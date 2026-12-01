import json
from pathlib import Path
from flask import Flask, jsonify, request, send_from_directory
from .csv_reader import cargar_telemetria


def cargar_config(path="config.json"):
    with open(path, "r", encoding="utf-8") as f:
        return json.load(f)


def crear_app(config: dict):
    app = Flask(__name__, static_folder="../frontend", static_url_path="")

    @app.route("/")
    def index():
        return send_from_directory(app.static_folder, "index.html")

    @app.route("/api/config")
    def api_config():
        safe = dict(config)
        return jsonify(safe)

    @app.route("/api/telemetry")
    def api_telemetry():
        lat = request.args.get("lat", type=float)
        lon = request.args.get("lon", type=float)
        alt = request.args.get("alt", type=float)
        origin = None
        if lat is not None and lon is not None:
            origin = {"latitude": lat, "longitude": lon, "altitude_m": alt if alt is not None else config.get("fallback_origin", {}).get("altitude_m", 0)}
        return jsonify(cargar_telemetria(config, origin))

    return app
