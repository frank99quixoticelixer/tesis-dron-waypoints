# Lazo de control y retroalimentación

Este documento describe cómo se cierra el lazo de control en `CONTROL_F3.slx`: de dónde sale el error, cómo lo procesa el controlador en cascada y cómo regresan al controlador los estados del 6DOF. Las ganancias y conexiones corresponden al modelo de [`modelo/CONTROL_F3.slx`](../modelo/CONTROL_F3.slx). La dinámica del bloque *Mi propio 6DOF* está en [dinamica_6dof.md](dinamica_6dof.md).

![Lazo completo en Simulink](imagenes/lazo_completo.png)

Los diagramas completos exportados desde Simulink están en [`diagramas/`](diagramas): [`sistema_completo.pdf`](diagramas/sistema_completo.pdf), [`controladores.pdf`](diagramas/controladores.pdf) y [`controlador.pdf`](diagramas/controlador.pdf).

## Vista general

```mermaid
flowchart LR
    REF["Referencia XYZ<br/>(waypoint, UDP 9090)"] --> SUM(("+ / −"))
    SUM -->|"error XYZ"| CTRL["Controller1<br/>(control en cascada)"]
    CTRL -->|"Thrust"| FE["Force and Environment1"]
    CTRL -->|"M (body)"| DOF["Mi propio 6DOF"]
    FE -->|"F (body)"| DOF
    DOF -->|"X_e (posición)"| SUM
    DOF -->|"V_e (velocidad)"| CTRL
    DOF -->|"ángulos de Euler"| CTRL
    DOF -->|"ángulos de Euler"| FE
    DOF -->|"ψ (error de guiñada)"| CTRL
    DOF -->|"t, X_e, Euler"| TEL["Telemetría<br/>(UDP, puerto 5005)"]
```

El lazo es de **retroalimentación negativa sobre la posición**, con tres señales adicionales que el 6DOF devuelve al controlador.

## Señales retroalimentadas

| Señal del 6DOF | Hacia dónde regresa | Para qué se usa |
|---|---|---|
| `X_e` (posición inercial) | Sumador `Sum4` (entrada −) | Genera el **error de posición** `XYZ error = referencia − X_e`. |
| `V_e` (velocidad inercial) | Entrada `VXYZ` del controlador | Lazo de velocidad en Z y, rotada al cuerpo, en X y Y. |
| `Euler angles` (φ, θ, ψ) | Entrada `EulerAngles` del controlador | Lazos de actitud (φ en Y, θ en X), rotación de errores y velocidades. |
| `Euler angles` (ψ) | Entrada `yaw error` del controlador | Lazo de guiñada. La referencia de guiñada es 0, por lo que se retroalimenta ψ directamente y las ganancias del PD son negativas. |
| `Euler angles` | `Force and Environment1` | Rotar la gravedad al marco del cuerpo. |

Las salidas del controlador (`Thrust` y `M (body)`) entran al 6DOF a través de `Force and Environment1` (fuerza) y directamente (momentos), cerrando el lazo.

## Referencia

La referencia de posición llega por UDP al bloque *UDP Receive* (puerto local 9090, big-endian, `Ts = 0.01 s`). Un bloque *Byte Unpack* la convierte en tres `double` (x, y, z), que se restan de la posición `X_e` del 6DOF en `Sum4`. La telemetría (`t`, `X_e`, ángulos de Euler) sale por un bloque *UDP Send* al puerto 5005.

## Controlador en cascada

El subsistema `Controller1` recibe `XYZ error`, `VXYZ`, `EulerAngles` y `yaw error`, y entrega `Thrust` y `M (body)` = [M_p; M_q; M_r].

![Interior del controlador](imagenes/controlador_interno.png)

### Preparación de las señales

Antes de entrar a los lazos de X e Y, se pasan al marco del vehículo:

1. **Error de posición en el marco de rumbo.** Se rota el error horizontal por la guiñada ψ:

   $$
   \begin{bmatrix} x_b \\ y_b \end{bmatrix} =
   \begin{bmatrix} \cos\psi & \sin\psi \\ -\sin\psi & \cos\psi \end{bmatrix}
   \begin{bmatrix} X_e \\ Y_e \end{bmatrix}
   $$

   El resultado `xb`, `yb` es el error de posición en el eje de avance y lateral del dron. El error en Z se usa sin rotar.

2. **Velocidad en el cuerpo.** Se construye la matriz inercial → cuerpo como producto de los cambios de marco en guiñada, cabeceo y alabeo (en ese orden) y se multiplica por `V_e`:

   $$
   \mathbf{R}_{b\leftarrow i} = \mathbf{R}_x(\varphi)\,\mathbf{R}_y(\theta)\,\mathbf{R}_z(\psi), \qquad
   \mathbf{V}_b = \mathbf{R}_{b\leftarrow i}\,\mathbf{V}_e
   $$

   De `V_b` se toman `vb_x` y `vb_y` para los lazos de velocidad de X e Y.

El ángulo `atan2(yb, xb)` se envía a un *scope* (`xb yb angle`) como apoyo de depuración.

### Estructura de cada eje

Cada eje horizontal tiene tres lazos anidados (posición → velocidad → actitud). La altitud tiene dos (posición → velocidad), y la guiñada uno.

```mermaid
flowchart LR
    subgraph X["Eje X (cabeceo θ)"]
        direction LR
        ex["xb_error"] --> px["PID posición"] --> sx(("+ / −")) --> vx["PID velocidad"] --> lx["límite ±1.05 rad"] --> ax(("+ / −")) --> tx["PD actitud"] --> mx["límite ±2 N·m"] --> Mq["M_q"]
        vbx["vb_x"] --> sx
        th["θ"] --> ax
    end
```

```mermaid
flowchart LR
    subgraph Z["Eje Z (empuje)"]
        direction LR
        ez["Z error"] --> pz["PD posición"] --> sz(("+ / −")) --> vz["PID velocidad"] --> suz(("+ / +")) --> lz["límite ±30 N"] --> T["Thrust"]
        vzin["V_Z"] --> sz
        ff["Feedforward 0.2 · 9.8 N"] --> suz
    end
```

#### Eje X → momento de cabeceo `M_q`

| Lazo | Entrada | Controlador | Ganancias (Kp, Ki, Kd, N) |
|---|---|---|---|
| Posición | `xb_error` | PID | 0.6725, 0.0949, −0.2518, 2.634 |
| Velocidad | salida anterior − `vb_x` | PID | 2.370, 4.875, 0.2602, 128.8 |
| Límite de ángulo | θ deseado | Saturación ±1.05 rad (≈ 60°) | |
| Actitud | θ deseado − θ | PD | 17.69, —, 1.898, 170.2 |
| Límite de momento | | Saturación ±2 N·m | |

#### Eje Y → momento de alabeo `M_p`

El error lateral y la velocidad lateral entran con **signo invertido**: con empuje a lo largo de +z del cuerpo, un alabeo φ positivo inclina el empuje hacia −y, por lo que la corrección lateral requiere φ de signo contrario al de X.

| Lazo | Entrada | Controlador | Ganancias (Kp, Ki, Kd, N) |
|---|---|---|---|
| Posición | −`yb_error` | PD | 0.4790, —, 0.1841, 0.636 |
| Velocidad | salida anterior + `vb_y` | PID | 1.238, 0.1977, 0.3908, 183.4 |
| Límite de ángulo | φ deseado | Saturación ±1.05 rad | |
| Actitud | φ deseado − φ | PID | 7.974, 4.689, 1.540, 90.37 |
| Límite de momento | | Saturación ±2 N·m | |

#### Eje Z → empuje `Thrust`

| Lazo | Entrada | Controlador | Ganancias (Kp, Ki, Kd, N) |
|---|---|---|---|
| Posición | `Z error` | PD | 23.85, —, 3.382, 170.1 |
| Velocidad | salida anterior − `V_Z` | PID | 0.1444, 0.02488, 0.1661, 2.229 |
| Precompensación | | + 0.2 · 9.8 = 1.96 N (peso del vehículo) | |
| Límite de empuje | | Saturación ±30 N | |

La precompensación (*feedforward*) sostiene el vuelo estacionario, así que los PID solo corrigen la desviación respecto al peso.

#### Guiñada → momento `M_r`

| Entrada | Controlador | Ganancias (Kp, Ki, Kd, N) | Límite |
|---|---|---|---|
| `yaw error` (ψ) | PD | −0.9107, —, −0.7937, 170.2 | ±5 N·m |

#### Salida

`M_p`, `M_q` y `M_r` se agrupan con un *Bus Creator* en el vector `M (body)` = [M_p; M_q; M_r] y el empuje sale como `Thrust`.

### Discretización

Todos los controladores son de tiempo discreto, con `Ts = 0.01 s`, integración y filtro derivativo *Forward Euler*, sin límite interno de salida ni anti-windup. Las saturaciones se aplican con bloques *Saturation* externos. El coeficiente `N` es el del filtro de la derivada.

Los bloques PID marcados como PD en la tabla ignoran la ganancia integral. El valor `Ki = 1` que muestran algunos es el predeterminado del bloque y no interviene.

## Fuerza y entorno

`Force and Environment1` convierte el empuje en la fuerza `F (body)` que recibe el 6DOF:

$$
\mathbf{F}_b = \begin{bmatrix} 0 \\ 0 \\ T \end{bmatrix} + m\,\mathbf{R}_{b\leftarrow i}\begin{bmatrix} 0 \\ 0 \\ -9.81 \end{bmatrix}, \qquad m = 0.2\ \text{kg}
$$

El empuje actúa sobre el eje z del cuerpo y la gravedad se rota del marco inercial al del cuerpo con los ángulos de Euler retroalimentados.

![Fuerza y entorno](imagenes/bloque_fuerza_y_entorno.png)

## Parámetros del vehículo en el modelo

| Parámetro | Valor |
|---|---|
| Masa | 0.2 kg |
| Inercia | diag(0.1, 0.1, 0.08) kg·m² |
| Posición inicial | (0, 0, 1) m |
| Velocidades y ángulos iniciales | 0 |

## Bloques sin conectar

El subsistema del controlador conserva bloques de pruebas anteriores que **no** están en el lazo: el bloque *Active Disturbance Rejection Control* y varios PID de `X controller` (`PID Controller2`, `3`, `5` a `10`). Los lazos activos son los descritos arriba.
