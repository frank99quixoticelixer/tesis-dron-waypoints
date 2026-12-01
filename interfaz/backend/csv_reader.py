from __future__ import annotations
import math
import numpy as np
import pandas as pd
from .gps_converter import local_to_gps


def _buscar_columna(columnas, candidatos):
    cols_lower = {c.lower().strip(): c for c in columnas}
    for cand in candidatos:
        if cand.lower() in cols_lower:
            return cols_lower[cand.lower()]
    for c in columnas:
        cl = c.lower().strip()
        for cand in candidatos:
            if cand.lower() in cl:
                return c
    return None


def detectar_columnas(df: pd.DataFrame, config: dict) -> dict:
    columnas = list(df.columns)
    cfg_cols = config.get("columns", {})
    out = {}
    mapas = {
        "time": ["t", "time", "tiempo", "timestamp"],
        "x": ["x", "x_e", "xe", "pos_x", "east", "e"],
        "y": ["y", "y_e", "ye", "pos_y", "north", "n"],
        "z": ["z", "z_e", "ze", "pos_z", "up", "alt", "height"],
        "roll": ["roll", "phi", "outport3"],
        "pitch": ["pitch", "theta", "outport4"],
        "yaw": ["yaw", "psi", "outport5"],
    }
    for key, candidatos in mapas.items():
        valor = cfg_cols.get(key, "auto")
        if valor and valor != "auto" and valor in columnas:
            out[key] = valor
        else:
            out[key] = _buscar_columna(columnas, candidatos)
    faltan = [k for k in ["time", "x", "y", "z"] if out.get(k) is None]
    if faltan:
        raise ValueError(f"Faltan columnas necesarias: {faltan}. Columnas detectadas: {columnas}")
    return out


def _normalizar_euler(df, cols, units="auto"):
    eulers = {}
    for key in ["roll", "pitch", "yaw"]:
        col = cols.get(key)
        if col is None:
            eulers[key] = np.zeros(len(df))
        else:
            vals = pd.to_numeric(df[col], errors="coerce").fillna(0).to_numpy(dtype=float)
            eulers[key] = vals
    if units == "auto":
        max_abs = max(float(np.nanmax(np.abs(v))) if len(v) else 0 for v in eulers.values())
        # Si el maximo es pequeno, asumimos radianes y convertimos a grados.
        if max_abs <= 6.5:
            for k in eulers:
                eulers[k] = np.degrees(eulers[k])
    elif units.lower().startswith("rad"):
        for k in eulers:
            eulers[k] = np.degrees(eulers[k])
    return eulers


def cargar_telemetria(config: dict, origin: dict | None = None) -> dict:
    csv_path = config.get("csv_path", "data/mission.csv")
    df = pd.read_csv(csv_path)
    df = df.dropna(how="all").reset_index(drop=True)
    cols = detectar_columnas(df, config)

    max_points = int(config.get("max_points", 10000))
    if len(df) > max_points:
        idx = np.linspace(0, len(df) - 1, max_points).astype(int)
        df = df.iloc[idx].reset_index(drop=True)

    t = pd.to_numeric(df[cols["time"]], errors="coerce").fillna(0).to_numpy(dtype=float)
    x = pd.to_numeric(df[cols["x"]], errors="coerce").fillna(0).to_numpy(dtype=float)
    y = pd.to_numeric(df[cols["y"]], errors="coerce").fillna(0).to_numpy(dtype=float)
    z_raw = pd.to_numeric(df[cols["z"]], errors="coerce").fillna(0).to_numpy(dtype=float)

    # Para que el dron SIEMPRE despegue desde suelo: altura visual relativa al primer dato.
    z = z_raw - float(z_raw[0])
    z = np.maximum(z, 0.0)

    # Inserta un tramo artificial de despegue desde el suelo hasta el primer punto si el CSV inicia ya en el aire.
    visual_cfg = config.get("visual", {})
    if bool(visual_cfg.get("add_ground_takeoff", True)):
        takeoff_seconds = float(visual_cfg.get("takeoff_seconds", 2.0))
        n_take = 80
        tt = np.linspace(float(t[0]) - takeoff_seconds, float(t[0]) - 0.001, n_take)
        if float(t[0]) == 0:
            tt = np.linspace(0, takeoff_seconds, n_take)
            t = t + takeoff_seconds
        xx = np.full(n_take, x[0])
        yy = np.full(n_take, y[0])
        zz = np.linspace(0, max(0.15, z[0]), n_take)
        # si z[0] es 0, crea mini elevacion para mostrar salida de suelo
        if z[0] == 0:
            zz = np.linspace(0, 0.15, n_take)
            z = z + 0.15
        x = np.concatenate([xx, x])
        y = np.concatenate([yy, y])
        z = np.concatenate([zz, z])
        t = np.concatenate([tt, t])

    # Tiempo normalizado para que la animacion empiece en 0.
    t = t - float(t[0])
    eulers = _normalizar_euler(df, cols, config.get("euler_units", "auto"))
    if len(eulers["roll"]) != len(t):
        for k in eulers:
            eulers[k] = np.concatenate([np.full(len(t)-len(eulers[k]), eulers[k][0] if len(eulers[k]) else 0), eulers[k]])
    else:
        # Si no se insertó tramo, no pasa nada.
        pass
    if len(eulers["roll"]) < len(t):
        extra = len(t) - len(eulers["roll"])
        for k in eulers:
            eulers[k] = np.concatenate([np.full(extra, eulers[k][0] if len(eulers[k]) else 0), eulers[k]])

    origin = origin or config.get("fallback_origin", {})
    lat0 = float(origin.get("latitude", config.get("fallback_origin", {}).get("latitude", 20.5888)))
    lon0 = float(origin.get("longitude", config.get("fallback_origin", {}).get("longitude", -100.3899)))
    alt0 = float(origin.get("altitude_m", config.get("fallback_origin", {}).get("altitude_m", 1900.0)))

    frame = str(config.get("coordinate_frame", "ENU")).upper()
    puntos = []
    for i in range(len(t)):
        if frame == "NED":
            east, north, up = float(y[i]), float(x[i]), float(-z[i])
        else:
            east, north, up = float(x[i]), float(y[i]), float(z[i])
        lat, lon, alt = local_to_gps(lat0, lon0, alt0, east, north, up)
        puntos.append({
            "i": i,
            "t": float(t[i]),
            "x": float(x[i]),
            "y": float(y[i]),
            "z": float(z[i]),
            "lat": lat,
            "lon": lon,
            "alt": alt,
            "roll": float(eulers["roll"][min(i, len(eulers["roll"])-1)]),
            "pitch": float(eulers["pitch"][min(i, len(eulers["pitch"])-1)]),
            "yaw": float(eulers["yaw"][min(i, len(eulers["yaw"])-1)]),
        })

    return {
        "origin": {"latitude": lat0, "longitude": lon0, "altitude_m": alt0},
        "columns": cols,
        "frame": frame,
        "count": len(puntos),
        "duration": float(puntos[-1]["t"] if puntos else 0),
        "visual": config.get("visual", {}),
        "points": puntos,
    }
