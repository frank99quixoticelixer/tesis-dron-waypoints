@echo off
setlocal
title DroneSim Builder
cd /d "%~dp0"

echo.
echo ==============================================
echo   DroneSim  --  PyInstaller Build
echo ==============================================
echo.

:: Prerequisites
if not exist "modelo_simu.exe" ( echo [ERROR] modelo_simu.exe not found. & pause & exit /B 1 )
if not exist "Drone_gui.py"          ( echo [ERROR] gui.py not found.          & pause & exit /B 1 )
if not exist "main.py"         ( echo [ERROR] main.py not found.         & pause & exit /B 1 )

set PYTHON=.venv\Scripts\python.exe
if not exist "%PYTHON%" ( echo [ERROR] .venv not found. Run: python -m venv .venv & pause & exit /B 1 )
echo [OK] Python: %PYTHON%

:: Install build tools
echo.
echo [1/5] Installing build tools...
"%PYTHON%" -m pip install --quiet --upgrade pip pyinstaller matplotlib numpy
if errorlevel 1 ( echo [ERROR] pip failed. & pause & exit /B 1 )

:: Clean
echo [2/5] Cleaning previous build...
if exist "build"         rmdir /s /q "build"
if exist "dist"          rmdir /s /q "dist"
if exist "DroneSim.spec" del /q "DroneSim.spec"

:: Build the GUI exe
echo [3/5] Building DroneSim.exe  (may take ~90 s)...
"%PYTHON%" -m PyInstaller ^
    --onefile ^
    --windowed ^
    --name "DroneSim" ^
    --add-binary "modelo_simu.exe;." ^
    Drone_gui.py

if errorlevel 1 ( echo. & echo [ERROR] PyInstaller failed. & pause & exit /B 1 )

:: Copy runtime assets into dist\
echo [4/5] Copying runtime assets...
if exist "main.py"           copy /Y "main.py"       "dist\main.py"       >nul
if exist "config.json"       copy /Y "config.json"   "dist\config.json"   >nul
if exist "requirements.txt"  copy /Y "requirements.txt" "dist\requirements.txt" >nul
if exist "data"     xcopy /E /I /Y "data"     "dist\data"     >nul
if exist "frontend" xcopy /E /I /Y "frontend" "dist\frontend" >nul
if exist "backend"  xcopy /E /I /Y "backend"  "dist\backend"  >nul

:: Write a first-run setup script for the target machine
echo [5/5] Writing setup_target.bat for the other machine...
(
echo @echo off
echo cd /d "%%~dp0"
echo echo [DroneSim] Setting up Python environment...
echo.
echo :: Check Python is installed
echo python --version ^>nul 2^>^&1
echo if errorlevel 1 ^(
echo     echo [ERROR] Python is not installed.
echo     echo Download from https://www.python.org/downloads/
echo     echo Make sure to tick "Add Python to PATH" during install.
echo     pause ^& exit /B 1
echo ^)
echo.
echo :: Create local venv
echo if not exist ".venv" ^(
echo     echo Creating virtual environment...
echo     python -m venv .venv
echo ^)
echo.
echo :: Install Flask and dependencies
echo echo Installing dependencies...
echo .venv\Scripts\pip install --quiet -r requirements.txt
echo if errorlevel 1 ^( echo [ERROR] pip failed. ^& pause ^& exit /B 1 ^)
echo.
echo echo.
echo echo [OK] Setup complete^^! You can now run DroneSim.exe
echo pause
) > "dist\setup_target.bat"

echo.
echo ==============================================
echo   Build complete^^!
echo.
echo   dist\
echo   ---- DroneSim.exe     ^<-- double-click to run
echo   ---- main.py          ^<-- Flask server
echo   ---- backend\         ^<-- Flask app package
echo   ---- frontend\        ^<-- web UI assets
echo   ---- data\            ^<-- mission CSV goes here
echo   ---- config.json
echo   ---- requirements.txt
echo   ---- setup_target.bat ^<-- run ONCE on another machine
echo.
echo   To distribute: copy the entire dist\ folder.
echo   On the other machine: run setup_target.bat first,
echo   then double-click DroneSim.exe.
echo ==============================================
echo.
pause
endlocal