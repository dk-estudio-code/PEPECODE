import os
import re
import subprocess
import sys
import tkinter as tk
from tkinter import filedialog, messagebox, ttk

# Nombre del ejecutable compilado en C (ajustalo si se llama distinto)
EJECUTABLE = "pepecode.exe" if sys.platform.startswith("win") else "./pepecode"

# Estas palabras tienen que coincidir con las de flex.l
PALABRAS_CLAVE = r"\b(otra_ronda|clutch|hasta_que_me_kickeen|gg|defuse)\b"
TIPOS = r"\b(ohdude|rocketman)\b"
NUMEROS = r"\b\d+(\.\d+)?\b"
OPERADORES = r"(==|!=|<=|>=|\+\+|--|\+=|-=|&&|\|\||[=<>!+\-*/])"

EJEMPLO_INICIAL = """ohdude total = 0;
ohdude intentos = 3;

otra_ronda (ohdude i = 0; i < 5; i++) {
    total += i;
}

clutch (intentos > 0 && total < 20) {
    total += 2;
    intentos--;
}

hasta_que_me_kickeen (total < 15) {
    total++;
}
"""


class PepecodeIDE:
    def __init__(self, root):
        self.root = root
        self.root.title("Pepecode IDE - Sin título")
        self.root.geometry("1050x680")
        self.archivo_actual = None

        self._crear_menu()
        self._crear_barra_herramientas()
        self._crear_area_principal()
        self._crear_barra_estado()
        self._configurar_atajos()

        self.editor.insert("1.0", EJEMPLO_INICIAL)
        self._actualizar_editor()

    def _crear_menu(self):
        barra_menu = tk.Menu(self.root)

        menu_archivo = tk.Menu(barra_menu, tearoff=0)
        menu_archivo.add_command(label="Nuevo", accelerator="Ctrl+N", command=self.nuevo_archivo)
        menu_archivo.add_command(label="Abrir...", accelerator="Ctrl+O", command=self.abrir_archivo)
        menu_archivo.add_command(label="Guardar", accelerator="Ctrl+S", command=self.guardar_archivo)
        menu_archivo.add_command(label="Guardar como...", command=self.guardar_como)
        menu_archivo.add_separator()
        menu_archivo.add_command(label="Salir", command=self.root.quit)
        barra_menu.add_cascade(label="Archivo", menu=menu_archivo)

        menu_ejecutar = tk.Menu(barra_menu, tearoff=0)
        menu_ejecutar.add_command(label="Ejecutar", accelerator="F9", command=self.ejecutar_codigo)
        menu_ejecutar.add_command(label="Limpiar consola", command=self.limpiar_consola)
        barra_menu.add_cascade(label="Ejecución", menu=menu_ejecutar)

        self.root.config(menu=barra_menu)

    def _crear_barra_herramientas(self):
        toolbar = ttk.Frame(self.root, padding=(6, 4))
        toolbar.pack(side=tk.TOP, fill=tk.X)

        ttk.Button(toolbar, text="Nuevo", command=self.nuevo_archivo).pack(side=tk.LEFT, padx=2)
        ttk.Button(toolbar, text="Abrir", command=self.abrir_archivo).pack(side=tk.LEFT, padx=2)
        ttk.Button(toolbar, text="Guardar", command=self.guardar_archivo).pack(side=tk.LEFT, padx=2)

        ttk.Separator(toolbar, orient=tk.VERTICAL).pack(side=tk.LEFT, fill=tk.Y, padx=8)

        btn_run = tk.Button(
            toolbar,
            text="▶ Ejecutar (F9)",
            bg="#2e7d32",
            fg="white",
            activebackground="#1b5e20",
            activeforeground="white",
            relief=tk.FLAT,
            padx=12,
            pady=3,
            font=("Segoe UI", 9, "bold"),
            command=self.ejecutar_codigo,
        )
        btn_run.pack(side=tk.LEFT, padx=2)

        ttk.Button(toolbar, text="Limpiar consola", command=self.limpiar_consola).pack(side=tk.LEFT, padx=6)

    def _crear_area_principal(self):
        # División vertical: arriba (editor + variables), abajo (consola)
        panel_vertical = ttk.PanedWindow(self.root, orient=tk.VERTICAL)
        panel_vertical.pack(fill=tk.BOTH, expand=True, padx=4, pady=2)

        # División horizontal superior: izquierda (editor), derecha (tabla de variables)
        panel_superior = ttk.PanedWindow(panel_vertical, orient=tk.HORIZONTAL)
        panel_vertical.add(panel_superior, weight=3)

        # --- Editor con números de línea ---
        frame_editor = ttk.Frame(panel_superior)
        panel_superior.add(frame_editor, weight=4)

        self.lineas = tk.Text(
            frame_editor,
            width=4,
            padx=6,
            pady=6,
            takefocus=0,
            border=0,
            background="#eceff1",
            foreground="#607d8b",
            state="disabled",
            font=("Consolas", 11),
        )
        self.lineas.pack(side=tk.LEFT, fill=tk.Y)

        scroll_editor = ttk.Scrollbar(frame_editor, orient=tk.VERTICAL)
        scroll_editor.pack(side=tk.RIGHT, fill=tk.Y)

        self.editor = tk.Text(
            frame_editor,
            wrap=tk.NONE,
            undo=True,
            padx=6,
            pady=6,
            font=("Consolas", 11),
            background="#ffffff",
            foreground="#212121",
            insertbackground="#000000",
            yscrollcommand=self._sincronizar_scroll_desde_editor,
        )
        self.editor.pack(side=tk.LEFT, fill=tk.BOTH, expand=True)
        scroll_editor.config(command=self._sincronizar_scroll_desde_barra)
        self.scroll_editor = scroll_editor

        # Estilos de resaltado de sintaxis
        self.editor.tag_configure("keyword", foreground="#0d47a1", font=("Consolas", 11, "bold"))
        self.editor.tag_configure("tipo", foreground="#6a1b9a", font=("Consolas", 11, "bold"))
        self.editor.tag_configure("numero", foreground="#e65100")
        self.editor.tag_configure("operador", foreground="#00695c")

        self.editor.bind("<KeyRelease>", self._actualizar_editor)
        self.editor.bind("<ButtonRelease>", self._actualizar_cursor)
        self.editor.bind("<MouseWheel>", self._actualizar_numeros_linea)

        # --- Panel lateral de variables ---
        frame_vars = ttk.LabelFrame(panel_superior, text="Variables finales", padding=4)
        panel_superior.add(frame_vars, weight=1)

        self.tabla_vars = ttk.Treeview(
            frame_vars,
            columns=("variable", "valor"),
            show="headings",
            height=12,
        )
        self.tabla_vars.heading("variable", text="Variable")
        self.tabla_vars.heading("valor", text="Valor")
        self.tabla_vars.column("variable", width=110, anchor=tk.W)
        self.tabla_vars.column("valor", width=90, anchor=tk.E)
        self.tabla_vars.pack(fill=tk.BOTH, expand=True)

        # --- Consola inferior ---
        frame_consola = ttk.LabelFrame(panel_vertical, text="Salida / Errores", padding=4)
        panel_vertical.add(frame_consola, weight=1)

        scroll_consola = ttk.Scrollbar(frame_consola, orient=tk.VERTICAL)
        scroll_consola.pack(side=tk.RIGHT, fill=tk.Y)

        self.consola = tk.Text(
            frame_consola,
            height=10,
            font=("Consolas", 10),
            background="#1e1e1e",
            foreground="#e0e0e0",
            state="disabled",
            yscrollcommand=scroll_consola.set,
        )
        self.consola.pack(fill=tk.BOTH, expand=True)
        scroll_consola.config(command=self.consola.yview)

        self.consola.tag_configure("error", foreground="#ff5252")
        self.consola.tag_configure("ok", foreground="#69f0ae")
        self.consola.tag_configure("info", foreground="#80d8ff")

    def _crear_barra_estado(self):
        self.estado = ttk.Label(self.root, text="Listo | Línea 1, Columna 1", relief=tk.SUNKEN, anchor=tk.W, padding=(6, 2))
        self.estado.pack(side=tk.BOTTOM, fill=tk.X)

    def _configurar_atajos(self):
        self.root.bind("<F9>", lambda e: self.ejecutar_codigo())
        self.root.bind("<Control-n>", lambda e: self.nuevo_archivo())
        self.root.bind("<Control-o>", lambda e: self.abrir_archivo())
        self.root.bind("<Control-s>", lambda e: self.guardar_archivo())

    # --- Sincronización de scroll y números de línea ---
    def _sincronizar_scroll_desde_editor(self, *args):
        self.scroll_editor.set(*args)
        self.lineas.yview_moveto(args[0])

    def _sincronizar_scroll_desde_barra(self, *args):
        self.editor.yview(*args)
        self.lineas.yview(*args)

    def _actualizar_editor(self, event=None):
        self._actualizar_numeros_linea()
        self._resaltar_sintaxis()
        self._actualizar_cursor()

    def _actualizar_numeros_linea(self, event=None):
        total_lineas = int(self.editor.index("end-1c").split(".")[0])
        numeros = "\n".join(str(i) for i in range(1, total_lineas + 1))

        self.lineas.config(state="normal")
        self.lineas.delete("1.0", tk.END)
        self.lineas.insert("1.0", numeros)
        self.lineas.yview_moveto(self.editor.yview()[0])
        self.lineas.config(state="disabled")

    def _actualizar_cursor(self, event=None):
        linea, col = self.editor.index(tk.INSERT).split(".")
        self.estado.config(text=f"Línea {linea}, Columna {int(col) + 1}")

    def _resaltar_sintaxis(self):
        texto = self.editor.get("1.0", tk.END)
        for tag in ("keyword", "tipo", "numero", "operador"):
            self.editor.tag_remove(tag, "1.0", tk.END)

        reglas = [
            (PALABRAS_CLAVE, "keyword"),
            (TIPOS, "tipo"),
            (NUMEROS, "numero"),
            (OPERADORES, "operador"),
        ]

        for patron, tag in reglas:
            for match in re.finditer(patron, texto):
                inicio = f"1.0+{match.start()}c"
                fin = f"1.0+{match.end()}c"
                self.editor.tag_add(tag, inicio, fin)

    # --- Operaciones de archivo ---
    def nuevo_archivo(self):
        self.archivo_actual = None
        self.editor.delete("1.0", tk.END)
        self.root.title("Pepecode IDE - Sin título")
        self._actualizar_editor()

    def abrir_archivo(self):
        ruta = filedialog.askopenfilename(
            title="Abrir archivo Pepecode",
            filetypes=[("Archivos Pepecode", "*.pepe"), ("Todos los archivos", "*.*")],
        )
        if not ruta:
            return
        with open(ruta, "r", encoding="utf-8") as f:
            contenido = f.read()
        self.editor.delete("1.0", tk.END)
        self.editor.insert("1.0", contenido)
        self.archivo_actual = ruta
        self.root.title(f"Pepecode IDE - {os.path.basename(ruta)}")
        self._actualizar_editor()

    def guardar_archivo(self):
        if not self.archivo_actual:
            self.guardar_como()
            return
        with open(self.archivo_actual, "w", encoding="utf-8") as f:
            f.write(self.editor.get("1.0", "end-1c"))
        self.estado.config(text=f"Guardado: {self.archivo_actual}")

    def guardar_como(self):
        ruta = filedialog.asksaveasfilename(
            title="Guardar archivo Pepecode",
            defaultextension=".pepe",
            filetypes=[("Archivos Pepecode", "*.pepe"), ("Todos los archivos", "*.*")],
        )
        if not ruta:
            return
        self.archivo_actual = ruta
        self.guardar_archivo()
        self.root.title(f"Pepecode IDE - {os.path.basename(ruta)}")

    # --- Consola y ejecución ---
    def limpiar_consola(self):
        self.consola.config(state="normal")
        self.consola.delete("1.0", tk.END)
        self.consola.config(state="disabled")
        for item in self.tabla_vars.get_children():
            self.tabla_vars.delete(item)

    def _escribir_consola(self, texto, tag=None):
        self.consola.config(state="normal")
        if tag:
            self.consola.insert(tk.END, texto, tag)
        else:
            self.consola.insert(tk.END, texto)
        self.consola.see(tk.END)
        self.consola.config(state="disabled")

    def _cargar_variables_en_tabla(self, salida):
        for item in self.tabla_vars.get_children():
            self.tabla_vars.delete(item)

        leyendo = False
        for linea in salida.splitlines():
            if "Valores finales de las variables:" in linea:
                leyendo = True
                continue
            if leyendo:
                if "=" in linea:
                    nombre, valor = linea.split("=", 1)
                    self.tabla_vars.insert("", tk.END, values=(nombre.strip(), valor.strip()))
                elif linea.strip() == "":
                    leyendo = False

    def ejecutar_codigo(self):
        self.limpiar_consola()
        codigo = self.editor.get("1.0", "end-1c")

        ruta_exe = os.path.join(os.path.dirname(os.path.abspath(__file__)), EJECUTABLE)
        if not os.path.exists(ruta_exe):
            self._escribir_consola(
                f"No se encontró el ejecutable '{EJECUTABLE}' en la carpeta del IDE.\n"
                "Compilá primero tu intérprete en C con el nombre 'pepecode'.\n",
                "error",
            )
            return

        self._escribir_consola(">>> Ejecutando Pepecode...\n", "info")

        try:
            proceso = subprocess.run(
                [ruta_exe],
                input=codigo,
                text=True,
                capture_output=True,
                timeout=5,
            )
        except subprocess.TimeoutExpired:
            self._escribir_consola("Error: tiempo de ejecución agotado.\n", "error")
            return
        except Exception as exc:
            self._escribir_consola(f"Error al ejecutar el intérprete: {exc}\n", "error")
            return

        if proceso.stdout:
            self._escribir_consola(proceso.stdout)
            self._cargar_variables_en_tabla(proceso.stdout)

        if proceso.stderr:
            self._escribir_consola("\n" + proceso.stderr, "error")

        if proceso.returncode == 0:
            self._escribir_consola("\n>>> Finalizado sin errores.\n", "ok")
            self.estado.config(text="Ejecución exitosa")
        else:
            self._escribir_consola(f"\n>>> Finalizado con error (código {proceso.returncode}).\n", "error")
            self.estado.config(text="Error en la ejecución")


if __name__ == "__main__":
    root = tk.Tk()
    app = PepecodeIDE(root)
    root.mainloop()
