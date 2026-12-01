from backend.server import crear_app, cargar_config

if __name__ == "__main__":
    config = cargar_config("config.json")
    app = crear_app(config)
    host = config.get("server_host", "127.0.0.1")
    port = int(config.get("server_port", 8000))
    print("\nGroundControl3D listo")
    print(f"Abre: http://{host}:{port}")
    print("El navegador pedira permiso para usar tu ubicacion actual como punto inicial.\n")
    app.run(host=host, port=port, debug=False)
