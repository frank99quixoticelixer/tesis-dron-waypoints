"""
drone_gui.py  —  UDP Drone Simulation GUI
==========================================
* Auto-launches modelo_simu.exe (no second terminal needed)
* Sends waypoints via UDP port 5005
* Receives state via UDP port 5006
* Live 3D trajectory, XYZ and Euler strip charts, data table
* Auto-saves CSV after every run; manual Save button available
* Loop mode: repeats the run continuously until Stop is pressed
* PyInstaller-compatible: works as a frozen .exe

Requirements (dev only):
    pip install matplotlib numpy pyinstaller

Build (run build.bat, or see bottom of this file):
    pyinstaller --onefile --windowed --name DroneSim
                --add-binary "modelo_simu.exe;." drone_gui.py
"""

import csv
import math
import os
import queue
import socket
import subprocess
import sys
import threading
import tkinter as tk
from datetime import datetime
from tkinter import filedialog, messagebox, ttk

import matplotlib
matplotlib.use("TkAgg")
import matplotlib.pyplot as plt
from matplotlib.backends.backend_tkagg import FigureCanvasTkAgg
from mpl_toolkits.mplot3d import Axes3D  # noqa: F401

# ── Network ──────────────────────────────────────────────────────────────────
C_IP        = "127.0.0.1"
SEND_PORT   = 5005
RECV_PORT   = 5006
STEP_SIZE_S = 0.001

# ── Windows: hide subprocess console window ───────────────────────────────────
CREATE_NO_WINDOW = 0x08000000

# ── Colour palette ────────────────────────────────────────────────────────────
BG       = "#1e1e2e"
SURFACE  = "#181825"
OVERLAY  = "#313244"
MUTED    = "#6c7086"
TEXT     = "#cdd6f4"
SUBTEXT  = "#a6adc8"
BLUE     = "#89b4fa"
GREEN    = "#a6e3a1"
RED      = "#f38ba8"
YELLOW   = "#f9e2af"
TEAL     = "#89dceb"
LAVENDER = "#b4befe"
PEACH    = "#fab387"


# ── Helpers ───────────────────────────────────────────────────────────────────

def _find_sim_exe() -> str:
    """
    Locate modelo_simu.exe whether running as a script or as a
    PyInstaller --onefile bundle (where resources live in sys._MEIPASS).
    """
    candidates = []

    if getattr(sys, "frozen", False):
        # PyInstaller extracts bundled files here at runtime
        candidates.append(os.path.join(sys._MEIPASS, "modelo_simu.exe"))
        # Also look next to the frozen exe itself
        candidates.append(os.path.join(os.path.dirname(sys.executable), "modelo_simu.exe"))
    else:
        here = os.path.dirname(os.path.abspath(__file__))
        candidates += [
            os.path.join(here, "modelo_simu.exe"),
            os.path.join(os.path.dirname(here), "modelo_simu.exe"),
            os.path.join(here, "MODELO_exp", "modelo_simu.exe"),
        ]

    for p in candidates:
        if os.path.isfile(p):
            return p

    return candidates[0]   # return first guess so the error message is useful


def _default_csv_dir() -> str:
    """Save CSVs next to the exe / script so they're easy to find."""
    if getattr(sys, "frozen", False):
        return os.path.dirname(sys.executable)
    return os.path.dirname(os.path.abspath(__file__))


# ═════════════════════════════════════════════════════════════════════════════
#  Main GUI class
# ═════════════════════════════════════════════════════════════════════════════


def _get_python(base_dir: str) -> str | None:
    """
    Return a usable Python interpreter.
    Prefers the local .venv, then PATH. Works when frozen too.
    """
    if not getattr(sys, "frozen", False):
        return sys.executable   # same interpreter running this script

    # Frozen: sys.executable is DroneSim.exe, not Python
    candidates = [
        os.path.join(base_dir, ".venv", "Scripts", "python.exe"),
        "python",
        "python3",
        r"C:\Python312\python.exe",
        r"C:\Python311\python.exe",
        r"C:\Python310\python.exe",
    ]
    for p in candidates:
        try:
            r = subprocess.run([p, "--version"], capture_output=True, timeout=3)
            if r.returncode == 0:
                return p
        except (FileNotFoundError, subprocess.TimeoutExpired, OSError):
            continue
    return None


class DroneSimGUI:
    def __init__(self, root: tk.Tk):
        self.root = root
        self.root.title("DroneSim  —  UDP Waypoint Planner")
        self.root.configure(bg=BG)
        self.root.geometry("1340x780")
        self.root.minsize(960, 620)
        self.root.protocol("WM_DELETE_WINDOW", self._on_close)

        # State
        self.waypoints: list[tuple] = []
        self.mass_var   = tk.StringVar(value="0.2")
        self.dur_var    = tk.StringVar(value="5.0")
        self.wp_x_var   = tk.StringVar(value="0.0")
        self.wp_y_var   = tk.StringVar(value="0.0")
        self.wp_z_var   = tk.StringVar(value="1.0")
        self.status_var = tk.StringVar(value="Starting simulation engine…")
        self.loop_var   = tk.BooleanVar(value=False)
        self.running    = False
        self._loop_mass = 0.2
        self._loop_dur  = 5.0
        self._run_count = 0

        self.data_queue: queue.Queue = queue.Queue()
        self.sim_proc: subprocess.Popen | None = None
        self._last_csv_path: str | None = None

        # Trajectory buffers (accumulated across loop runs when looping)
        self.buf = {k: [] for k in ("t", "x", "y", "z", "roll", "pitch", "yaw")}

        self._build_ui()
        self._start_udp_receiver()
        self._launch_sim_exe()

    # ═══════════════════════════════════════════════════
    #  Simulation executable management
    # ═══════════════════════════════════════════════════

    def _launch_sim_exe(self):
        exe = _find_sim_exe()
        if not os.path.isfile(exe):
            messagebox.showerror(
                "Missing file",
                f"Cannot find modelo_simu.exe\n\nLooked for:\n  {exe}\n\n"
                "Place modelo_simu.exe in the same folder as this application.")
            self.status_var.set("❌ modelo_simu.exe not found.")
            return

        # Kill any previous instance before spawning a new one
        if self.sim_proc and self.sim_proc.poll() is None:
            try:
                self.sim_proc.terminate()
                self.sim_proc.wait(timeout=3)
            except OSError:
                pass

        # cwd MUST be the folder that contains modelo_simu.exe so that
        # it writes modelo_simu.mat there and finds its runtime dependencies.
        exe_dir = os.path.dirname(os.path.abspath(exe))

        try:
            self.sim_proc = subprocess.Popen(
                [exe],
                cwd=exe_dir,                  # run from MODELO_exp
                creationflags=CREATE_NO_WINDOW,
                stdout=subprocess.DEVNULL,
                stderr=subprocess.DEVNULL,
            )
            self.status_var.set(
                f"✅ Engine ready ({os.path.basename(exe_dir)}) — add waypoints and click Run.")
        except OSError as e:
            messagebox.showerror("Launch failed", str(e))
            self.status_var.set(f"❌ Launch error: {e}")

    def _on_close(self):
        """Send STOP, kill C exe, destroy window, then run post-close pipeline."""
        self.running = False
        if self.sim_proc and self.sim_proc.poll() is None:
            try:
                sock = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
                sock.sendto(b"STOP", (C_IP, SEND_PORT))
                sock.close()
            except OSError:
                pass
            try:
                self.sim_proc.wait(timeout=2)
            except subprocess.TimeoutExpired:
                self.sim_proc.kill()
                self.sim_proc.wait()
        self.root.destroy()
        # Capture path NOW — __file__ becomes undefined once mainloop exits
        _base = (os.path.dirname(sys.executable)
                 if getattr(sys, "frozen", False)
                 else os.path.dirname(os.path.abspath(__file__)))
        threading.Thread(
            target=self._post_close_pipeline,
            args=(_base,),
            daemon=False).start()

    def _post_close_pipeline(self, here: str):
        """
        After GUI closes:
          1. Copy last sim_*.csv  ->  data/mission.csv
          2. Launch main.py server (hidden)
          3. Open Edge at http://127.0.0.1:8000
        `here` is passed from _on_close before __file__ is cleared.
        """
        import glob, shutil, time, webbrowser
        # `here` is already set via argument

        log_path = os.path.join(here, "pipeline.log")
        def log(msg):
            line = f"[{datetime.now().strftime('%H:%M:%S')}] {msg}"
            print(line)
            try:
                with open(log_path, "a", encoding="utf-8") as _f:
                    _f.write(line + "\n")
            except OSError:
                pass

        log("=== pipeline start ===")
        log(f"here = {here}")

        # Step 1 -- CSV copy
        csv_src = self._last_csv_path
        if not csv_src or not os.path.isfile(csv_src):
            pattern    = os.path.join(here, "sim_*.csv")
            candidates = sorted(glob.glob(pattern))
            csv_src    = candidates[-1] if candidates else None

        if csv_src and os.path.isfile(csv_src):
            data_dir = os.path.join(here, "data")
            os.makedirs(data_dir, exist_ok=True)
            dst = os.path.join(data_dir, "mission.csv")
            shutil.copy2(csv_src, dst)
            log(f"CSV copied: {os.path.basename(csv_src)} -> data/mission.csv")
        else:
            log("No sim CSV found -- skipping copy.")

        # Step 2 -- launch main.py
        main_py = os.path.join(here, "main.py")
        if os.path.isfile(main_py):
            python = _get_python(here)
            if python:
                subprocess.Popen(
                    [python, main_py],
                    cwd=here,
                    creationflags=CREATE_NO_WINDOW,
                    stdout=subprocess.DEVNULL,
                    stderr=subprocess.DEVNULL,
                )
                log(f"main.py started with: {python}")
            else:
                log("Python not found -- main.py NOT started")
        else:
            log(f"main.py not found at {main_py}")

        # Step 3 -- open Edge
        time.sleep(2)
        url = "http://127.0.0.1:8000"
        try:
            subprocess.Popen(["cmd", "/c", "start", "msedge", url],
                             creationflags=CREATE_NO_WINDOW)
        except OSError:
            import webbrowser; webbrowser.open(url)
        log(f"Browser opened at {url}")
        log("=== pipeline done ===")

    # ═══════════════════════════════════════════════════
    #  UI construction
    # ═══════════════════════════════════════════════════

    def _build_ui(self):
        sidebar = tk.Frame(self.root, bg=SURFACE, width=300)
        sidebar.pack(side=tk.LEFT, fill=tk.Y, padx=(8, 0), pady=8)
        sidebar.pack_propagate(False)
        self._build_sidebar(sidebar)

        content = tk.Frame(self.root, bg=BG)
        content.pack(side=tk.RIGHT, fill=tk.BOTH, expand=True, padx=8, pady=8)
        self._build_content(content)

    # ── Sidebar ──────────────────────────────────────────────────────────────

    def _build_sidebar(self, S):
        tk.Label(S, text="🚁  DroneSim", font=("Segoe UI", 15, "bold"),
                 bg=SURFACE, fg=TEXT).pack(pady=(18, 2))
        tk.Label(S, text="UDP Waypoint Planner", font=("Segoe UI", 9),
                 bg=SURFACE, fg=MUTED).pack(pady=(0, 6))
        self._divider(S)

        self._section_label(S, "Model Parameters")
        self._entry_row(S, "Mass (kg)",           self.mass_var)
        self._entry_row(S, "Seconds / waypoint",  self.dur_var)
        self._divider(S)

        self._section_label(S, "New Waypoint")
        self._entry_row(S, "X ref (m)", self.wp_x_var)
        self._entry_row(S, "Y ref (m)", self.wp_y_var)
        self._entry_row(S, "Z ref (m)", self.wp_z_var)
        tk.Button(S, text="＋  Add Waypoint", command=self._add_wp,
                  bg=BLUE, fg=SURFACE, font=("Segoe UI", 10, "bold"),
                  relief=tk.FLAT, cursor="hand2", pady=7
                  ).pack(fill=tk.X, padx=10, pady=(6, 2))
        self._divider(S)

        self._section_label(S, "Waypoints")
        lf = tk.Frame(S, bg=SURFACE)
        lf.pack(fill=tk.BOTH, expand=True, padx=10, pady=(0, 4))
        vsb = tk.Scrollbar(lf, bg=OVERLAY, troughcolor=SURFACE)
        vsb.pack(side=tk.RIGHT, fill=tk.Y)
        self.lbox = tk.Listbox(lf, bg=OVERLAY, fg=TEXT,
                               selectbackground=BLUE, selectforeground=SURFACE,
                               font=("Consolas", 9), relief=tk.FLAT,
                               bd=0, highlightthickness=0,
                               yscrollcommand=vsb.set)
        self.lbox.pack(side=tk.LEFT, fill=tk.BOTH, expand=True)
        vsb.config(command=self.lbox.yview)
        self.lbox.bind("<Double-Button-1>", lambda _e: self._remove_wp())

        br = tk.Frame(S, bg=SURFACE)
        br.pack(fill=tk.X, padx=10, pady=(0, 2))
        tk.Button(br, text="✕ Remove", command=self._remove_wp,
                  bg=RED, fg=SURFACE, font=("Segoe UI", 9, "bold"),
                  relief=tk.FLAT, cursor="hand2"
                  ).pack(side=tk.LEFT, fill=tk.X, expand=True, padx=(0, 3))
        tk.Button(br, text="Clear", command=self._clear_wps,
                  bg=OVERLAY, fg=SUBTEXT, font=("Segoe UI", 9),
                  relief=tk.FLAT, cursor="hand2"
                  ).pack(side=tk.LEFT, fill=tk.X, expand=True)
        self._divider(S)

        # Run / Stop
        self.run_btn = tk.Button(S, text="▶  Run Simulation",
                                  command=self._run,
                                  bg=GREEN, fg=SURFACE,
                                  font=("Segoe UI", 11, "bold"),
                                  relief=tk.FLAT, cursor="hand2", pady=8)
        self.run_btn.pack(fill=tk.X, padx=10, pady=(6, 3))

        self.stop_btn = tk.Button(S, text="■  Stop",
                                   command=self._stop,
                                   bg=RED, fg=SURFACE,
                                   font=("Segoe UI", 11, "bold"),
                                   relief=tk.FLAT, cursor="hand2", pady=8,
                                   state=tk.DISABLED)
        self.stop_btn.pack(fill=tk.X, padx=10, pady=(0, 4))

        # Loop checkbox
        lrow = tk.Frame(S, bg=SURFACE)
        lrow.pack(fill=tk.X, padx=10, pady=(0, 2))
        tk.Checkbutton(lrow, text="🔁  Loop continuously",
                       variable=self.loop_var,
                       bg=SURFACE, fg=YELLOW, selectcolor=OVERLAY,
                       activebackground=SURFACE, activeforeground=YELLOW,
                       font=("Segoe UI", 9, "bold"), relief=tk.FLAT
                       ).pack(side=tk.LEFT)

        # Save CSV button
        tk.Button(S, text="💾  Save CSV", command=self._manual_save_csv,
                  bg=PEACH, fg=SURFACE, font=("Segoe UI", 9, "bold"),
                  relief=tk.FLAT, cursor="hand2", pady=5
                  ).pack(fill=tk.X, padx=10, pady=(2, 4))
        self._divider(S)

        tk.Label(S, textvariable=self.status_var,
                 bg=SURFACE, fg=GREEN, font=("Segoe UI", 8),
                 wraplength=270, justify=tk.LEFT
                 ).pack(padx=10, pady=4)

    def _section_label(self, parent, text):
        tk.Label(parent, text=text.upper(),
                 font=("Segoe UI", 8, "bold"),
                 bg=SURFACE, fg=LAVENDER
                 ).pack(anchor=tk.W, padx=12, pady=(8, 2))

    def _divider(self, parent):
        tk.Frame(parent, bg=OVERLAY, height=1).pack(fill=tk.X, padx=10, pady=2)

    def _entry_row(self, parent, label, var):
        row = tk.Frame(parent, bg=SURFACE)
        row.pack(fill=tk.X, padx=10, pady=2)
        tk.Label(row, text=label, width=17, anchor=tk.W,
                 bg=SURFACE, fg=SUBTEXT, font=("Segoe UI", 9)
                 ).pack(side=tk.LEFT)
        tk.Entry(row, textvariable=var, bg=OVERLAY, fg=TEXT,
                 insertbackground=TEXT, relief=tk.FLAT,
                 font=("Consolas", 10), width=8
                 ).pack(side=tk.LEFT, fill=tk.X, expand=True)

    # ── Content notebook ──────────────────────────────────────────────────────

    def _build_content(self, parent):
        style = ttk.Style()
        style.theme_use("clam")
        style.configure("TNotebook",        background=BG, borderwidth=0)
        style.configure("TNotebook.Tab",    background=OVERLAY, foreground=SUBTEXT,
                        padding=[12, 5],    font=("Segoe UI", 10))
        style.map("TNotebook.Tab",
                  background=[("selected", BG)],
                  foreground=[("selected", TEXT)])
        style.configure("Treeview",         background=OVERLAY, foreground=TEXT,
                        fieldbackground=OVERLAY, rowheight=22, font=("Consolas", 9))
        style.configure("Treeview.Heading", background=SURFACE,
                        foreground=LAVENDER, font=("Segoe UI", 9, "bold"))
        style.map("Treeview", background=[("selected", BLUE)],
                  foreground=[("selected", SURFACE)])

        nb = ttk.Notebook(parent)
        nb.pack(fill=tk.BOTH, expand=True)

        for name, builder in [
            ("  3D Trajectory  ", self._build_3d_tab),
            ("  XYZ Position   ", self._build_xyz_tab),
            ("  Euler Angles   ", self._build_euler_tab),
            ("  Live Data      ", self._build_data_tab),
        ]:
            tab = tk.Frame(nb, bg=BG)
            nb.add(tab, text=name)
            builder(tab)

    # ── 3D tab ────────────────────────────────────────────────────────────────

    def _build_3d_tab(self, parent):
        self.fig3d = plt.Figure(facecolor=BG)
        self.ax3d  = self.fig3d.add_subplot(111, projection="3d")
        self._style_3d_ax()
        cv = FigureCanvasTkAgg(self.fig3d, master=parent)
        cv.get_tk_widget().pack(fill=tk.BOTH, expand=True)
        cv.draw()
        self.cv3d = cv
        self.line_traj, = self.ax3d.plot([], [], [], color=TEAL,
                                          linewidth=1.8, label="Trajectory")
        self.pt_drone,  = self.ax3d.plot([], [], [], "o", color=RED,
                                          markersize=11, label="Drone", zorder=6)
        self.wp_scat = None
        self.ax3d.legend(facecolor=OVERLAY, labelcolor=TEXT, fontsize=9, loc="upper left")

    def _style_3d_ax(self):
        ax = self.ax3d
        ax.set_facecolor(SURFACE)
        ax.tick_params(colors=MUTED, labelsize=8)
        for axis in [ax.xaxis, ax.yaxis, ax.zaxis]:
            axis.label.set_color(SUBTEXT)
            axis.pane.fill = False
            axis.pane.set_edgecolor(OVERLAY)
        ax.set_xlabel("X (m)", labelpad=6)
        ax.set_ylabel("Y (m)", labelpad=6)
        ax.set_zlabel("Z (m)", labelpad=6)
        ax.set_title("Drone Trajectory", color=TEXT, fontsize=12, pad=12)
        ax.grid(True, color=OVERLAY, linewidth=0.5)

    # ── XYZ position tab ──────────────────────────────────────────────────────

    def _build_xyz_tab(self, parent):
        self.fig_xyz = plt.Figure(facecolor=BG)
        self.fig_xyz.subplots_adjust(hspace=0.5)
        cfg = [(311, "X", TEAL), (312, "Y", LAVENDER), (313, "Z", YELLOW)]
        self.xyz_axes  = {}
        self.xyz_lines = {}
        for pos, name, color in cfg:
            ax = self.fig_xyz.add_subplot(pos)
            ax.set_facecolor(SURFACE)
            ax.tick_params(colors=MUTED, labelsize=8)
            ax.set_ylabel(f"{name} (m)", color=color, fontsize=9)
            ax.set_xlabel("t (s)", color=SUBTEXT, fontsize=8)
            ax.grid(True, color=OVERLAY, linewidth=0.4)
            line, = ax.plot([], [], color=color, linewidth=1.5)
            self.xyz_axes[name]  = ax
            self.xyz_lines[name] = line
        cv = FigureCanvasTkAgg(self.fig_xyz, master=parent)
        cv.get_tk_widget().pack(fill=tk.BOTH, expand=True)
        cv.draw()
        self.cv_xyz = cv

    # ── Euler angles tab ──────────────────────────────────────────────────────

    def _build_euler_tab(self, parent):
        self.fig_eu = plt.Figure(facecolor=BG)
        self.fig_eu.subplots_adjust(hspace=0.5)
        cfg = [(311, "Roll", RED), (312, "Pitch", GREEN), (313, "Yaw", BLUE)]
        self.eu_axes  = {}
        self.eu_lines = {}
        for pos, name, color in cfg:
            ax = self.fig_eu.add_subplot(pos)
            ax.set_facecolor(SURFACE)
            ax.tick_params(colors=MUTED, labelsize=8)
            ax.set_ylabel(f"{name} (°)", color=color, fontsize=9)
            ax.set_xlabel("t (s)", color=SUBTEXT, fontsize=8)
            ax.grid(True, color=OVERLAY, linewidth=0.4)
            line, = ax.plot([], [], color=color, linewidth=1.5)
            self.eu_axes[name]  = ax
            self.eu_lines[name] = line
        cv = FigureCanvasTkAgg(self.fig_eu, master=parent)
        cv.get_tk_widget().pack(fill=tk.BOTH, expand=True)
        cv.draw()
        self.cv_eu = cv

    # ── Data table tab ────────────────────────────────────────────────────────

    def _build_data_tab(self, parent):
        cols = ("t (s)", "x (m)", "y (m)", "z (m)", "roll °", "pitch °", "yaw °")
        self.tree = ttk.Treeview(parent, columns=cols, show="headings")
        for c in cols:
            self.tree.heading(c, text=c)
            self.tree.column(c, width=110, anchor=tk.CENTER)
        vsb = ttk.Scrollbar(parent, orient="vertical", command=self.tree.yview)
        self.tree.configure(yscrollcommand=vsb.set)
        vsb.pack(side=tk.RIGHT, fill=tk.Y)
        self.tree.pack(fill=tk.BOTH, expand=True)

    # ═══════════════════════════════════════════════════
    #  Waypoint management
    # ═══════════════════════════════════════════════════

    def _add_wp(self):
        try:
            x, y, z = float(self.wp_x_var.get()), float(self.wp_y_var.get()), float(self.wp_z_var.get())
        except ValueError:
            messagebox.showerror("Bad input", "X, Y, Z must be numbers.")
            return
        self.waypoints.append((x, y, z))
        self.lbox.insert(tk.END, f"WP{len(self.waypoints):02d}  ({x:+.2f}, {y:+.2f}, {z:+.2f})")
        self._redraw_wp_markers()

    def _remove_wp(self):
        sel = self.lbox.curselection()
        if not sel:
            return
        self.waypoints.pop(sel[0])
        self.lbox.delete(0, tk.END)
        for i, (x, y, z) in enumerate(self.waypoints):
            self.lbox.insert(tk.END, f"WP{i+1:02d}  ({x:+.2f}, {y:+.2f}, {z:+.2f})")
        self._redraw_wp_markers()

    def _clear_wps(self):
        self.waypoints.clear()
        self.lbox.delete(0, tk.END)
        self._redraw_wp_markers()

    def _redraw_wp_markers(self):
        if self.wp_scat:
            self.wp_scat.remove()
            self.wp_scat = None
        if self.waypoints:
            xs, ys, zs = zip(*self.waypoints)
            self.wp_scat = self.ax3d.scatter(xs, ys, zs, c=YELLOW, s=130, marker="*", zorder=7)
            if len(self.waypoints) > 1:
                self.ax3d.plot(xs, ys, zs, "--", color=YELLOW, alpha=0.35, linewidth=1)
        self.cv3d.draw_idle()

    # ═══════════════════════════════════════════════════
    #  Simulation control
    # ═══════════════════════════════════════════════════

    def _run(self):
        if not self.waypoints:
            messagebox.showwarning("No waypoints", "Add at least one waypoint first.")
            return
        try:
            mass = float(self.mass_var.get())
            dur  = float(self.dur_var.get())
        except ValueError:
            messagebox.showerror("Bad input", "Mass and Duration must be numbers.")
            return

        self._loop_mass = mass
        self._loop_dur  = dur
        self._run_count = 0
        self._clear_buffers()

        self.running = True
        self.run_btn.config(state=tk.DISABLED)
        self.stop_btn.config(state=tk.NORMAL)
        self.status_var.set("⏳ Sending waypoints…")

        threading.Thread(target=self._send_waypoints, args=(mass, dur), daemon=True).start()
        self.root.after(40, self._poll)

    def _clear_buffers(self):
        for v in self.buf.values():
            v.clear()
        self.line_traj.set_data([], [])
        self.line_traj.set_3d_properties([])
        self.pt_drone.set_data([], [])
        self.pt_drone.set_3d_properties([])
        for item in self.tree.get_children():
            self.tree.delete(item)
        for line in {**self.xyz_lines, **self.eu_lines}.values():
            line.set_data([], [])
        self.cv3d.draw_idle()
        self.cv_xyz.draw_idle()
        self.cv_eu.draw_idle()

    def _send_waypoints(self, mass: float, dur: float):
        steps_per_wp = int(dur / STEP_SIZE_S)
        n = len(self.waypoints)
        lines = [f"{n} {mass:.6f} {steps_per_wp}"]
        for x, y, z in self.waypoints:
            lines.append(f"{x:.6f} {y:.6f} {z:.6f}")
        payload = "\n".join(lines).encode()
        try:
            sock = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
            sock.sendto(payload, (C_IP, SEND_PORT))
            sock.close()
            self.status_var.set(f"▶ Running  |  {n} WPs  |  mass={mass} kg  |  {dur}s/wp")
        except OSError as e:
            self.data_queue.put(f"ERROR: {e}")

    def _stop(self):
        self.running = False
        try:
            sock = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
            sock.sendto(b"STOP", (C_IP, SEND_PORT))
            sock.close()
        except OSError:
            pass
        # Relaunch the exe so it's ready for next run
        self._launch_sim_exe()
        self._on_done(stopped_manually=True)

    # ═══════════════════════════════════════════════════
    #  UDP receiver thread
    # ═══════════════════════════════════════════════════

    def _start_udp_receiver(self):
        self._rx_sock = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
        self._rx_sock.setsockopt(socket.SOL_SOCKET, socket.SO_REUSEADDR, 1)
        self._rx_sock.bind(("0.0.0.0", RECV_PORT))
        self._rx_sock.settimeout(0.5)
        threading.Thread(target=self._recv_loop, daemon=True).start()

    def _recv_loop(self):
        while True:
            try:
                data, _ = self._rx_sock.recvfrom(512)
                msg = data.decode(errors="ignore").strip()
                if msg == "DONE":
                    self.data_queue.put("DONE")
                else:
                    parts = msg.split(",")
                    if len(parts) == 7:
                        self.data_queue.put([float(v) for v in parts])
            except socket.timeout:
                pass
            except OSError:
                break

    # ═══════════════════════════════════════════════════
    #  Queue polling & live plot
    # ═══════════════════════════════════════════════════

    def _poll(self):
        updated = 0
        try:
            while updated < 80:
                item = self.data_queue.get_nowait()
                if item == "DONE":
                    self._on_done()
                    return
                elif isinstance(item, str):
                    self.status_var.set(item)
                    self._on_done(stopped_manually=True)
                    return
                else:
                    t, x, y, z, roll, pitch, yaw = item
                    self.buf["t"].append(t)
                    self.buf["x"].append(x);   self.buf["y"].append(y)
                    self.buf["z"].append(z)
                    self.buf["roll"].append(math.degrees(roll))
                    self.buf["pitch"].append(math.degrees(pitch))
                    self.buf["yaw"].append(math.degrees(yaw))
                    if len(self.buf["t"]) % 5 == 0:
                        self.tree.insert("", tk.END, values=(
                            f"{t:.3f}",
                            f"{x:.3f}", f"{y:.3f}", f"{z:.3f}",
                            f"{math.degrees(roll):.2f}",
                            f"{math.degrees(pitch):.2f}",
                            f"{math.degrees(yaw):.2f}"))
                        self.tree.yview_moveto(1)
                    updated += 1
        except queue.Empty:
            pass

        if updated:
            self._update_plots()

        if self.running:
            self.root.after(40, self._poll)

    def _update_plots(self):
        xs, ys, zs, ts = self.buf["x"], self.buf["y"], self.buf["z"], self.buf["t"]
        if len(xs) >= 2:
            self.line_traj.set_data(xs, ys)
            self.line_traj.set_3d_properties(zs)
            self.pt_drone.set_data([xs[-1]], [ys[-1]])
            self.pt_drone.set_3d_properties([zs[-1]])
            m = 0.5
            self.ax3d.set_xlim(min(xs) - m, max(xs) + m)
            self.ax3d.set_ylim(min(ys) - m, max(ys) + m)
            self.ax3d.set_zlim(min(0.0, min(zs)) - m, max(zs) + m)
            self.cv3d.draw_idle()

        for name, key in (("X", "x"), ("Y", "y"), ("Z", "z")):
            d = self.buf[key]
            if len(d) >= 2:
                self.xyz_lines[name].set_data(ts, d)
                ax = self.xyz_axes[name]
                ax.set_xlim(ts[0], ts[-1] + 0.1)
                lo, hi = min(d), max(d)
                pad = max(0.1, (hi - lo) * 0.1)
                ax.set_ylim(lo - pad, hi + pad)
        self.cv_xyz.draw_idle()

        for name, key in (("Roll", "roll"), ("Pitch", "pitch"), ("Yaw", "yaw")):
            d = self.buf[key]
            if len(d) >= 2:
                self.eu_lines[name].set_data(ts, d)
                ax = self.eu_axes[name]
                ax.set_xlim(ts[0], ts[-1] + 0.1)
                lo, hi = min(d), max(d)
                pad = max(1.0, (hi - lo) * 0.1)
                ax.set_ylim(lo - pad, hi + pad)
        self.cv_eu.draw_idle()

    def _on_done(self, stopped_manually: bool = False):
        n = len(self.buf["t"])
        self._update_plots()
        self._run_count += 1

        # Auto-save CSV
        if n > 0:
            path = self._save_csv(auto=True)
            saved_msg = f"  💾 {os.path.basename(path)}" if path else ""
        else:
            saved_msg = ""

        # Loop mode
        if self.loop_var.get() and self.running and not stopped_manually:
            self.status_var.set(
                f"🔁 Loop #{self._run_count} done  ({n} pts){saved_msg}  — restarting…")
            self._clear_buffers()
            threading.Thread(target=self._send_waypoints,
                             args=(self._loop_mass, self._loop_dur),
                             daemon=True).start()
            return   # keep polling

        self.running = False
        self.run_btn.config(state=tk.NORMAL)
        self.stop_btn.config(state=tk.DISABLED)
        label = "Stopped" if stopped_manually else "Done"
        self.status_var.set(f"✅ {label}  |  {n} pts{saved_msg}")

    # ═══════════════════════════════════════════════════
    #  CSV export
    # ═══════════════════════════════════════════════════

    def _save_csv(self, auto: bool = False) -> str | None:
        if not self.buf["t"]:
            if not auto:
                messagebox.showinfo("Nothing to save", "Run a simulation first.")
            return None

        if auto:
            ts  = datetime.now().strftime("%Y%m%d_%H%M%S")
            path = os.path.join(_default_csv_dir(), f"sim_{ts}.csv")
        else:
            path = filedialog.asksaveasfilename(
                defaultextension=".csv",
                filetypes=[("CSV files", "*.csv"), ("All files", "*.*")],
                initialfile=f"sim_{datetime.now().strftime('%Y%m%d_%H%M%S')}.csv",
                initialdir=_default_csv_dir(),
                title="Save simulation data")
            if not path:
                return None

        try:
            with open(path, "w", newline="") as f:
                w = csv.writer(f)
                w.writerow(["t_s", "x_m", "y_m", "z_m",
                             "roll_deg", "pitch_deg", "yaw_deg"])
                for i in range(len(self.buf["t"])):
                    w.writerow([
                        f"{self.buf['t'][i]:.4f}",
                        f"{self.buf['x'][i]:.6f}",
                        f"{self.buf['y'][i]:.6f}",
                        f"{self.buf['z'][i]:.6f}",
                        f"{self.buf['roll'][i]:.4f}",
                        f"{self.buf['pitch'][i]:.4f}",
                        f"{self.buf['yaw'][i]:.4f}",
                    ])
            self._last_csv_path = path
            if not auto:
                self.status_var.set(f"💾 Saved → {path}")
            return path
        except OSError as e:
            messagebox.showerror("Save failed", str(e))
            return None

    def _manual_save_csv(self):
        self._save_csv(auto=False)


# ═════════════════════════════════════════════════════════════════════════════
#  Entry point
# ═════════════════════════════════════════════════════════════════════════════

if __name__ == "__main__":
    root = tk.Tk()
    app  = DroneSimGUI(root)
    root.mainloop()