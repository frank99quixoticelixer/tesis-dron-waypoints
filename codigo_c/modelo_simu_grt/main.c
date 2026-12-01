/*
 * main.c  —  UDP harness for modelo_simu (Simulink GRT codegen)
 *
 * Ports:
 *   LISTEN_PORT 5005  <- receives waypoint packets from Python
 *   PYTHON_PORT 5006  -> sends simulation state to Python
 *
 * Packet format  Python -> C  (text, single UDP datagram):
 *   "<n_wp> <mass> <steps_per_wp>\n<x1> <y1> <z1>\n<x2> <y2> <z2>\n..."
 *
 * Packet format  C -> Python  (text, one datagram per PRINT_EVERY steps):
 *   "t,x,y,z,roll,pitch,yaw"
 *
 * Special command  Python -> C:
 *   "STOP"   close sockets and exit the process
 *
 * ws2_32 is already linked by modelo_simu.mk (-lws2_32), no extra changes needed.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <winsock2.h>
#include "modelo_simu.h"
#include "rtwtypes.h"

#define LISTEN_PORT  5005
#define PYTHON_PORT  5006
#define LOCALHOST    "127.0.0.1"
#define STEP_SIZE_S  0.001
#define PRINT_EVERY  10
#define BUF_SIZE     8192
#define MAX_WP       128

int main(void)
{
    WSADATA            wsa;
    SOCKET             rx_sock, tx_sock;
    struct sockaddr_in rx_addr, tx_addr;
    char               rx_buf[BUF_SIZE];
    char               tx_buf[256];
    int                rx_len;
    double             wx[MAX_WP], wy[MAX_WP], wz[MAX_WP];
    int                n_wp, steps_per_wp, i, wp, step;
    double             mass, t;
    char              *tok;

    if (WSAStartup(MAKEWORD(2,2), &wsa) != 0) {
        fprintf(stderr, "[C] WSAStartup failed: %d\n", WSAGetLastError());
        return 1;
    }

    rx_sock = socket(AF_INET, SOCK_DGRAM, IPPROTO_UDP);
    memset(&rx_addr, 0, sizeof(rx_addr));
    rx_addr.sin_family      = AF_INET;
    rx_addr.sin_addr.s_addr = INADDR_ANY;
    rx_addr.sin_port        = htons(LISTEN_PORT);
    if (bind(rx_sock, (struct sockaddr*)&rx_addr, sizeof(rx_addr)) == SOCKET_ERROR) {
        fprintf(stderr, "[C] bind failed: %d\n", WSAGetLastError());
        WSACleanup(); return 1;
    }

    tx_sock = socket(AF_INET, SOCK_DGRAM, IPPROTO_UDP);
    memset(&tx_addr, 0, sizeof(tx_addr));
    tx_addr.sin_family      = AF_INET;
    tx_addr.sin_addr.s_addr = inet_addr(LOCALHOST);
    tx_addr.sin_port        = htons(PYTHON_PORT);

    printf("[C] UDP harness ready.\n");
    printf("[C] Listening on port %d  |  Sending to port %d\n", LISTEN_PORT, PYTHON_PORT);
    fflush(stdout);

    while (1)
    {
        rx_len = recvfrom(rx_sock, rx_buf, BUF_SIZE - 1, 0, NULL, NULL);
        if (rx_len <= 0) continue;
        rx_buf[rx_len] = '\0';

        if (strncmp(rx_buf, "STOP", 4) == 0) {
            printf("[C] STOP received, exiting.\n");
            break;
        }

        n_wp = 0; steps_per_wp = 5000; mass = 0.2; t = 0.0;

        tok = strtok(rx_buf, "\n");
        if (!tok) continue;
        if (sscanf(tok, "%d %lf %d", &n_wp, &mass, &steps_per_wp) != 3) {
            fprintf(stderr, "[C] Bad header\n"); continue;
        }
        if (n_wp <= 0 || n_wp > MAX_WP) {
            fprintf(stderr, "[C] n_wp=%d out of range\n", n_wp); continue;
        }

        for (i = 0; i < n_wp; i++) {
            tok = strtok(NULL, "\n");
            if (!tok || sscanf(tok, "%lf %lf %lf", &wx[i], &wy[i], &wz[i]) != 3) {
                n_wp = i; break;
            }
        }

        printf("[C] %d waypoints  mass=%.3f  %d steps/wp\n", n_wp, mass, steps_per_wp);
        fflush(stdout);

        modelo_simu_initialize();

        for (wp = 0; wp < n_wp; wp++) {
            for (step = 0; step < steps_per_wp; step++) {
                modelo_simu_U.x_ref = wx[wp];
                modelo_simu_U.y_ref = wy[wp];
                modelo_simu_U.z_ref = wz[wp];
                modelo_simu_U.m     = mass;
                modelo_simu_step();

                if (step % PRINT_EVERY == 0) {
                    snprintf(tx_buf, sizeof(tx_buf),
                             "%.4f,%.6f,%.6f,%.6f,%.6f,%.6f,%.6f",
                             t,
                             modelo_simu_Y.x,   modelo_simu_Y.y,   modelo_simu_Y.z,
                             modelo_simu_Y.Outport3,
                             modelo_simu_Y.Outport4,
                             modelo_simu_Y.Outport5);
                    sendto(tx_sock, tx_buf, (int)strlen(tx_buf), 0,
                           (struct sockaddr*)&tx_addr, sizeof(tx_addr));
                }
                t += STEP_SIZE_S;
            }
        }

        modelo_simu_terminate();
        sendto(tx_sock, "DONE", 4, 0, (struct sockaddr*)&tx_addr, sizeof(tx_addr));
        printf("[C] Done  t=%.2f s\n", t);
        fflush(stdout);
    }

    closesocket(rx_sock);
    closesocket(tx_sock);
    WSACleanup();
    return 0;
}