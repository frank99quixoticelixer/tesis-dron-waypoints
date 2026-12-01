# Diseño de un sistema de control y trayectoria para un dron cuadricóptero mediante waypoints

Código y material de soporte del proyecto profesional presentado en la Universidad Aeronáutica en Querétaro (UNAQ) para obtener el título de Ingeniería en Electrónica y Control de Sistemas de Aeronaves.

**Autores:** Alexis Galicia Escalante, Antonio Hernández David, Francisco Hernández Suárez
**Asesor técnico:** Marycruz Blas Hernández
**Profesora UNAQ:** Angélica María Benítez Castro

## Resumen

El proyecto integra un modelo dinámico no lineal de seis grados de libertad (6DOF) de un cuadricóptero, una arquitectura de control en cascada (posición, velocidad y actitud) con lazos P y PD, y un gestor de misión que recorre una lista de waypoints. El modelo se implementa en MATLAB/Simulink y de él se genera código C (Simulink Coder, objetivo GRT) que se compila como ejecutable independiente de MATLAB. Ese ejecutable se comunica por UDP con una interfaz en Python que define la misión, grafica el vuelo en vivo y lo reproduce sobre un mapa 3D en el navegador.

![Lazo completo en Simulink](docs/imagenes/lazo_completo.png)

## Arquitectura

```
┌────────────────────┐   UDP 5005: waypoints, masa, pasos/wp   ┌─────────────────────┐
│  Interfaz de       │ ───────────────────────────────────────▶ │  modelo_simu.exe    │
│  escritorio        │                                          │  (C generado desde  │
│  (Drone_gui.py)    │ ◀─────────────────────────────────────── │   Simulink + main.c │
└─────────┬──────────┘   UDP 5006: t,x,y,z,roll,pitch,yaw       │   con sockets UDP)  │
          │                                                      └─────────────────────┘
          │ al cerrar: guarda CSV → data/mission.csv
          ▼
┌────────────────────┐
│  Visor web 3D      │  Flask + frontend JS, trayectoria sobre mapa real
│  (main.py)         │
└────────────────────┘
```

## Interfaz

DroneSim (escritorio) para definir la misión y monitorear el vuelo en vivo, y un visor web que reproduce el vuelo sobre un mapa satelital. Todas las vistas, con capturas, están en [docs/interfaz.md](docs/interfaz.md).

| DroneSim | Visor web |
|---|---|
| ![DroneSim](docs/imagenes/interfaz/gui_trayectoria_3d.jpg) | ![Visor web](docs/imagenes/interfaz/web_vista_3d.jpg) |

## Estructura del repositorio

| Carpeta | Contenido |
|---|---|
| [`modelo/`](modelo) | Modelos de Simulink: `CONTROL_F3.slx` (modelo completo: dinámica 6DOF, control en cascada y gestor de misión) y `modelo_simu.slx` (versión usada para generar el ejecutable con comunicación UDP). En [`6dof_propio/`](modelo/6dof_propio) está el bloque de dinámica 6DOF construido desde cero. |
| [`codigo_c/`](codigo_c) | Código C generado por Simulink Coder (GRT). `control_f3_grt/` corresponde a `CONTROL_F3`; `modelo_simu_grt/` a `modelo_simu`, e incluye el `main.c` modificado con los sockets UDP. |
| [`interfaz/`](interfaz) | Interfaz de escritorio en Python (Tkinter), visor web 3D (Flask + JavaScript) y scripts para empaquetar con PyInstaller. |
| [`validacion/`](validacion) | Modelo y scripts de MATLAB que comparan el 6DOF propio contra el bloque *6DOF (Euler Angles)* del Aerospace Toolbox, con resultados en CSV y gráficas. |
| [`docs/`](docs) | [Modelo 6DOF](docs/dinamica_6dof.md) (ecuaciones y código), [lazo de control y retroalimentación](docs/lazo_de_control.md) (cascada por eje, ganancias, señales de retorno), [interfaz y visor web](docs/interfaz.md) (capturas de cada vista), capturas de Simulink y diagramas del sistema. |

## Requisitos

- MATLAB/Simulink R2025b con Simulink Coder y Aerospace Toolbox (para abrir los modelos y regenerar el código C).
- Compilador MinGW-w64 configurado en MATLAB (el ejecutable usa `ws2_32` para UDP en Windows).
- Python 3.12 con las dependencias de [`interfaz/requirements.txt`](interfaz/requirements.txt), más `matplotlib` para la interfaz de escritorio.

## Uso

### 1. Regenerar el ejecutable desde Simulink

1. Abrir `modelo/modelo_simu.slx` en MATLAB.
2. Generar código (Simulink Coder → *Build*, objetivo GRT). Se obtiene `modelo_simu.exe` y la carpeta `modelo_simu_grt_rtw/`.
3. Sustituir el `main.c` generado por [`codigo_c/modelo_simu_grt/main.c`](codigo_c/modelo_simu_grt/main.c), que añade la recepción de waypoints y el envío del estado por UDP, y recompilar.

### 2. Ejecutar la interfaz

Con `modelo_simu.exe` en la carpeta `interfaz/`:

```powershell
cd interfaz
py -3.12 -m venv .venv
.venv\Scripts\activate
pip install -r requirements.txt matplotlib
python Drone_gui.py
```

La interfaz lanza el ejecutable por sí misma, envía los waypoints por UDP y muestra el vuelo en vivo (trayectoria 3D, posición y ángulos de Euler). Al cerrarla copia la última corrida a `data/mission.csv`, inicia el visor web y abre `http://127.0.0.1:8000`. `run.bat` hace lo mismo en un solo paso.

El visor web también puede usarse solo con cualquier CSV compatible; ver [`interfaz/README.md`](interfaz/README.md).

### 3. Protocolo UDP

| Sentido | Puerto | Formato |
|---|---|---|
| Python → C | 5005 | `"<n_wp> <masa> <pasos_por_wp>\n<x1> <y1> <z1>\n<x2> <y2> <z2>\n..."` |
| Python → C | 5005 | `"STOP"` cierra los sockets y termina el proceso |
| C → Python | 5006 | `"t,x,y,z,roll,pitch,yaw"`, un datagrama cada `PRINT_EVERY` pasos |

### 4. Empaquetar como ejecutable

`interfaz/build.bat` genera `DroneSim.exe` con PyInstaller incluyendo `modelo_simu.exe`.

## Validación

La carpeta [`validacion/`](validacion) contiene el modelo `validacion.slx`, que alimenta con las mismas entradas el bloque 6DOF propio y el bloque del Aerospace Toolbox, y el script `validacion_test_compare.m`, que ejecuta 13 casos (reposo, empuje puro, momento puro, giros con empuje, condiciones iniciales combinadas, entradas senoidales, maniobra de viraje, ascenso con cabeceo e inercia alta) y calcula el RMSE y el error máximo por eje. Los parámetros se inicializan con `inicializa_var.m`.

Resultados: [`validacion_test_results.csv`](validacion/validacion_test_results.csv), [`validacion_resultados.csv`](validacion/validacion_resultados.csv) y las gráficas de [`validacion/graficas/`](validacion/graficas).

## Licencia

Distribuido bajo la licencia MIT. Ver [LICENSE](LICENSE). Se puede usar, modificar y distribuir el código conservando el aviso de derechos de autor.

## Notas

- Los archivos de `codigo_c/` son salida de Simulink Coder (R2025b). Para cambios en el control o la dinámica, editar el modelo y regenerar; el único archivo escrito a mano es `modelo_simu_grt/main.c`.
- No se versionan binarios compilados, entornos virtuales, carpetas `slprj/` ni corridas intermedias.
