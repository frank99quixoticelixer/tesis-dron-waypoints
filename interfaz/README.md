# GroundControl3D

Interfaz Python + navegador para visualizar una trayectoria CSV como un dron 3D sobre un mapa real.

## Instalación en Windows con Python 3.12

```powershell
py -3.12 -m venv venv
venv\Scripts\activate
python -m pip install --upgrade pip
pip install -r requirements.txt
python main.py
```

Abre:

```text
http://127.0.0.1:8000
```

El navegador pedirá permiso de ubicación. Si aceptas, esa ubicación será el punto inicial real del vuelo. Si no aceptas, usa el origen de `config.json`.

## CSV

El CSV incluido está en:

```text
data/mission.csv
```

Columnas esperadas, con autodetección:

- `t`: tiempo
- `x`, `y`, `z`: posición local en metros
- `Outport3`, `Outport4`, `Outport5`: roll, pitch, yaw

## Qué se corrigió

- El dron ahora sí está dibujado como cuadricóptero.
- Las hélices giran durante la animación.
- El dron despega desde suelo antes de seguir el CSV.
- El punto inicial puede ser la ubicación actual del navegador.
- El terreno usa tiles reales de OpenStreetMap, Esri satélite o Carto.
- La cámara sigue al dron y no aparece solo al final.
- La altura visual se escala para que se note el vuelo.

## Ajustes importantes

En `config.json` puedes modificar:

```json
"visual": {
  "altitude_scale": 10.0,
  "drone_scale": 2.2,
  "map_zoom": 17,
  "map_tiles_radius": 2,
  "add_ground_takeoff": true,
  "takeoff_seconds": 2.0
}
```

Si el dron se ve muy alto, baja `altitude_scale`.
Si se ve pequeño, sube `drone_scale`.
