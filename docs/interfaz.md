# Interfaz de usuario: DroneSim y visor web

El sistema tiene dos interfaces que trabajan en secuencia:

1. **DroneSim**, la aplicación de escritorio en Python (Tkinter + Matplotlib) con la que se define la misión, se ejecuta la simulación y se monitorea el vuelo.
2. **Visor web**, una aplicación Flask + Three.js que reproduce el vuelo sobre un mapa satelital, a partir del CSV que genera DroneSim.

El código está en [`interfaz/`](../interfaz). Las capturas provienen de la tesis y de la presentación del proyecto.

![Arquitectura general del proyecto](imagenes/interfaz/arquitectura_general.png)

## DroneSim (escritorio)

`Drone_gui.py` lanza por sí mismo `modelo_simu.exe` (el código C generado desde Simulink), envía los waypoints por UDP al puerto 5005, recibe el estado por el puerto 5006 y lo grafica en vivo. La ventana tiene un panel de control a la izquierda y cuatro pestañas a la derecha.

### Panel de control

| Elemento | Función |
|---|---|
| **Model parameters** | Masa del vehículo (kg) y segundos por waypoint. Con el paso de simulación de 0.001 s, los segundos se convierten en pasos por waypoint. |
| **New waypoint** | Coordenadas X, Y, Z de referencia (m) y botón *Add Waypoint*. |
| **Waypoints** | Lista de waypoints de la misión (WP01, WP02, …), con *Remove* y *Clear*. |
| **Run Simulation / Stop** | Inicia la misión enviando los waypoints al ejecutable, o la detiene con el comando `STOP`. |
| **Loop continuously** | Repite la misión de forma continua hasta pulsar *Stop*. |
| **Save CSV** | Guarda la corrida. Además, cada simulación se guarda sola como `sim_AAAAMMDD_HHMMSS.csv`. |

### Pestaña 3D Trajectory

Trayectoria tridimensional que se reconstruye en tiempo real. Las estrellas son los waypoints de la misión, la línea punteada es la ruta de referencia, la curva azul es la trayectoria seguida y el punto rosa es la posición actual del dron.

![Pestaña 3D Trajectory](imagenes/interfaz/gui_trayectoria_3d.jpg)

### Pestaña XYZ Position

Posición en X, Y y Z contra el tiempo. Se ven los escalones de cada cambio de waypoint (cada 5 s en esta misión) y la convergencia a la referencia.

![Pestaña XYZ Position](imagenes/interfaz/gui_posicion_xyz.jpg)

### Pestaña Euler Angles

Alabeo (roll), cabeceo (pitch) y guiñada (yaw) en grados. Las variaciones transitorias aparecen al inicio de cada tramo, cuando el controlador inclina el vehículo para acelerar hacia el siguiente waypoint, y se amortiguan después.

![Pestaña Euler Angles](imagenes/interfaz/gui_angulos_euler.jpg)

### Pestaña Live Data

Tabla con los datos de telemetría que llegan del ejecutable en tiempo de ejecución: `t`, `x`, `y`, `z`, `roll`, `pitch` y `yaw`.

![Pestaña Live Data](imagenes/interfaz/gui_datos_en_vivo.jpg)

## Del CSV al navegador

Al cerrar DroneSim, un proceso en segundo plano copia la última corrida a `data/mission.csv`, inicia el servidor y abre el navegador en `http://127.0.0.1:8000`.

![Flujo de despliegue local](imagenes/interfaz/flujo_despliegue.png)

El módulo web usa Python y Flask como servidor, HTML/CSS/JavaScript para la interfaz y Three.js para la escena 3D.

![Tecnologías y organización del módulo web](imagenes/interfaz/web_tecnologias.png)

## Visor web

Al abrir el visor se ve un globo terráqueo. Con **Usar mi ubicación** el navegador pide la ubicación actual y la toma como punto inicial del vuelo; si no se concede, se usa el origen de [`config.json`](../interfaz/config.json).

![Vista inicial del visor web](imagenes/interfaz/web_inicio_globo.jpg)

### Controles y datos

| Elemento | Función |
|---|---|
| **Play / Pausa / Reset** | Controlan la reproducción de la misión. |
| **Usar mi ubicación** | Fija el origen geográfico del vuelo. |
| **Follow** | Hace que la cámara siga al dron. |
| **Vista 3D / Vista 2D** | Cambia entre la escena tridimensional y el mapa cenital. |
| **Mapa / Terreno visual** | Selecciona OpenStreetMap, Satélite Esri o Carto claro. |
| **Velocidad de reproducción** | De 0.1x a 5x. |
| **Indicadores** | Tiempo, altitud, latitud, longitud, roll, pitch, yaw y número de puntos reproducidos. |

Las posiciones locales (x, y, z) del CSV se convierten a coordenadas geográficas (latitud, longitud, altitud) para ubicar el vuelo sobre el mapa.

### Vista 3D

Render del cuadricóptero con hélices que giran y su trayectoria sobre el terreno. La línea cian es la trayectoria completa de la misión y la ámbar, la parte ya recorrida; el punto verde marca el inicio y el rojo el final.

![Vista 3D del visor web](imagenes/interfaz/web_vista_3d.jpg)

### Vista 2D

Mapa cenital satelital con la trayectoria de la misión (cian la completa, ámbar la ya recorrida). El punto verde es el inicio, el rojo el final, y el ícono del dron indica su posición actual.

![Vista 2D del visor web](imagenes/interfaz/web_vista_2d.jpg)

## Origen de las figuras

| Imagen | Figura en la tesis |
|---|---|
| `flujo_despliegue.png` | Figura 4.27 |
| `web_tecnologias.png` | Figura 4.28 |
| `gui_posicion_xyz.jpg` | Figura 5.13 |
| `gui_angulos_euler.jpg` | Figura 5.14 |
| `gui_trayectoria_3d.jpg` | Figura 5.15 |
| `gui_datos_en_vivo.jpg` | Figura 5.16 |
| `web_inicio_globo.jpg` | Figura 5.17 |
| `web_vista_2d.jpg` | Figura 5.18 |
| `web_vista_3d.jpg` | Figura 5.19 |
| `arquitectura_general.png` | Presentación, diapositiva 9 |
