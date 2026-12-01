@echo off
setlocal
title DroneSim Launcher

:: ── Always run from the folder that contains this .bat ───────────────────────
cd /d "%~dp0"

:: ── Resolve Python from local venv ───────────────────────────────────────────
set PYTHON=.venv\Scripts\python.exe
if not exist "%PYTHON%" (
    echo [ERROR] .venv not found in %CD%
    echo.
    echo Run these commands first:
    echo     python -m venv .venv
    echo     .venv\Scripts\pip install -r requirements.txt
    echo.
    pause & exit /B 1
)

:: ── Check dependencies ────────────────────────────────────────────────────────
"%PYTHON%" -c "import matplotlib, numpy" 2>nul
if errorlevel 1 (
    echo [INFO] Installing dependencies...
    "%PYTHON%" -m pip install -r requirements.txt --quiet
)

:: ── Launch GUI  (gui.py auto-starts modelo_simu.exe, then on close:
::                copies CSV → data\mission.csv, starts main.py, opens Edge) ──
echo [DroneSim] Starting...
"%PYTHON%" Drone_gui.py

:: gui.py blocks here until the window is closed.
:: The post-close pipeline (CSV copy, main.py, Edge) runs in a thread
:: inside Python, so this script can exit cleanly.
echo [DroneSim] GUI closed. Pipeline running in background.
endlocal