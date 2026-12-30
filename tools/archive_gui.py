#!/usr/bin/env python3
"""Window for tools/archive.py: browse, preview, extract and create game archives.

  python tools/archive_gui.py [ARCHIVE]
  python tools/archive_gui.py --selftest
"""
import io
import os
import queue
import sys
import tempfile
import threading
import time
import tkinter as tk
import zipfile
from tkinter import filedialog, messagebox, ttk

import archive as ar

PREVIEW_MAX = 4 << 20
ARCHIVES = [("Game archives", "*.apk *.obb *.zip *.pak *.g4"), ("All files", "*.*")]


def size_text(n):
    for unit in ("B", "KB", "MB"):
        if n < 1024:
            return "%d B" % n if unit == "B" else "%.1f %s" % (n, unit)
        n /= 1024
    return "%.2f GB" % n


def preview(path, size):
    if size > PREVIEW_MAX:
        return "Too large to preview (%s). Extract it to view it." % size_text(size)
    d = ar.open_path(path).read()
    if b"\0" not in d[:4096]:
        return d.decode("utf-8", "replace").replace("\r\n", "\n")
    rows = ["Binary file, first 4 KB:", ""]
    for i in range(0, min(len(d), 4096), 16):
        row = d[i:i + 16]
        rows.append("%04x  %-47s  %s" % (i, row.hex(" "), "".join(chr(c) if 32 <= c < 127 else "." for c in row)))
    return "\n".join(rows)


def extract_items(items, out, nested):
    """items: (kind, archive path, inner name). Returns the number of files written."""
    count = 0
    for kind, arc, inner in items:
        if kind == "file" or kind == "archive" and not nested:
            ar.write_file(ar.safe_join(out, inner.rsplit("/", 1)[-1]), ar.open_path(arc + "/" + inner))
            count += 1
            continue
        if kind == "archive":  # start inside it, so its siblings are not scanned
            top, prefix, cut = arc + "/" + inner, "", 0
            out_dir = ar.safe_join(out, inner.rsplit("/", 1)[-1])
        else:
            top, prefix, cut = arc, inner + "/" if inner else "", inner.rfind("/") + 1
            out_dir = out
        for name, _, opener in ar.walk(ar.open_archive(ar.open_path(top), top), nested):
            if name.startswith(prefix):
                ar.write_file(ar.safe_join(out_dir, name[cut:]), opener())
                count += 1
    return count


class App(tk.Tk):
    def __init__(self):
        super().__init__()
        self.title("Gangstar Vegas archives")
        self.geometry("1100x700")
        self.path, self.nodes, self.busy, self.results = None, {}, False, queue.Queue()
        self.nested, self.status, self.find = tk.BooleanVar(), tk.StringVar(value="Open an archive to start."), tk.StringVar()

        bar = ttk.Frame(self, padding=6)
        bar.pack(fill="x")
        self.buttons = [ttk.Button(bar, text=t, command=c) for t, c in (
            ("Open…", self.ask_open), ("Extract selected…", self.extract_selected),
            ("Extract all…", self.extract_all), ("Create…", self.create_dialog))]
        for b in self.buttons:
            b.pack(side="left", padx=(0, 6))
        ttk.Checkbutton(bar, text="Unpack nested archives", variable=self.nested).pack(side="left", padx=6)
        entry = ttk.Entry(bar, textvariable=self.find, width=28)
        entry.pack(side="right")
        entry.bind("<Return>", lambda e: self.search())
        ttk.Label(bar, text="Find (Enter):").pack(side="right", padx=4)

        ttk.Label(self, textvariable=self.status, padding=6, anchor="w").pack(side="bottom", fill="x")
        panes = ttk.PanedWindow(self, orient="horizontal")
        panes.pack(fill="both", expand=True, padx=6)
        left, right = ttk.Frame(panes), ttk.Frame(panes)
        panes.add(left, weight=1)
        panes.add(right, weight=1)
        self.tree = ttk.Treeview(left, columns="size", selectmode="extended")
        self.tree.heading("#0", text="Name", anchor="w")
        self.tree.heading("size", text="Size", anchor="e")
        self.tree.column("#0", width=300)
        self.tree.column("size", width=90, anchor="e", stretch=False)
        self.text = tk.Text(right, wrap="none", font="TkFixedFont", state="disabled")
        for box, w in ((left, self.tree), (right, self.text)):
            y = ttk.Scrollbar(box, command=w.yview)
            x = ttk.Scrollbar(box, command=w.xview, orient="horizontal")
            w.configure(yscrollcommand=y.set, xscrollcommand=x.set)
            y.pack(side="right", fill="y")
            x.pack(side="bottom", fill="x")
            w.pack(fill="both", expand=True)
        self.tree.bind("<<TreeviewOpen>>", lambda e: self.expand(self.tree.focus()))
        self.tree.bind("<<TreeviewSelect>>", lambda e: self.show())
        self.protocol("WM_DELETE_WINDOW", self.close)

    # background jobs: only the main thread touches tkinter
    def run(self, label, job, done):
        if self.busy:
            return
        self.busy = True
        self.status.set(label)
        for b in self.buttons:
            b.state(["disabled"])

        def work():
            try:
                self.results.put((done, job(), None))
            except Exception as e:  # shown to the user by poll()
                self.results.put((done, None, e))
        threading.Thread(target=work, daemon=True).start()
        self.after(100, self.poll)

    def poll(self):
        try:
            done, value, error = self.results.get_nowait()
        except queue.Empty:
            self.after(100, self.poll)
            return
        self.busy = False
        for b in self.buttons:
            b.state(["!disabled"])
        if error:
            self.fail(error)
        else:
            done(value)

    def fail(self, error):
        self.status.set("Failed: %s" % error)
        messagebox.showerror("Archive error", str(error) or repr(error), parent=self)

    def close(self):
        if self.busy:
            messagebox.showinfo("Still working", "Wait for the current job to finish.", parent=self)
        else:
            self.destroy()

    # browsing
    def ask_open(self):
        path = filedialog.askopenfilename(parent=self, filetypes=ARCHIVES)
        if path:
            self.open(path)

    def open(self, path):
        try:
            arc = ar.open_archive(ar.open_path(path), path)
        except (ar.ArchiveError, zipfile.BadZipFile, OSError) as e:
            self.fail(e)
            return
        self.path = path
        self.find.set("")
        self.title("%s - Gangstar Vegas archives" % os.path.basename(path))
        self.clear()
        self.fill("", path, arc.sizes)
        self.status.set("%s: %d files" % (path, len(arc.sizes)))

    def clear(self):
        self.tree.delete(*self.tree.get_children())
        self.nodes = {}
        self.set_text("")

    def add(self, parent, label, kind, arc, inner, size=None):
        node = self.tree.insert(parent, "end", text=label, values=("" if size is None else size_text(size),))
        self.nodes[node] = (kind, arc, inner, size or 0)
        if kind == "archive":
            self.tree.insert(node, "end")  # placeholder, replaced by expand()
        return node

    def fill(self, parent, arc, sizes):
        folders = {"": parent}
        for name in sorted(sizes, key=lambda n: (n.count("/") == 0, n.lower())):  # folders first
            parts = name.split("/")
            for i in range(1, len(parts)):
                folder = "/".join(parts[:i])
                if folder not in folders:
                    folders[folder] = self.add(folders["/".join(parts[:i - 1])], parts[i - 1], "folder", arc, folder)
            kind = "archive" if name.lower().endswith(ar.NESTED) else "file"
            self.add(folders["/".join(parts[:-1])], parts[-1], kind, arc, name, sizes[name])

    def expand(self, node):
        kids = self.tree.get_children(node)
        if node not in self.nodes or self.nodes[node][0] != "archive" or not kids or kids[0] in self.nodes:
            return
        _, arc, inner, _ = self.nodes[node]
        path = arc + "/" + inner
        self.tree.delete(*kids)
        try:
            self.fill(node, path, ar.open_archive(ar.open_path(path), path).sizes)
        except (ar.ArchiveError, zipfile.BadZipFile, OSError) as e:
            self.fail(e)

    def search(self):
        text = self.find.get().strip()
        if not self.path:
            return
        if not text:
            self.open(self.path)
            return
        path = self.path
        pattern = text if any(c in text for c in "*?[") else "*%s*" % text

        def job():
            return [(n, s) for n, s, _ in ar.walk(ar.open_archive(ar.open_path(path), path), True)
                    if ar.fnmatch.fnmatch(n.lower(), pattern.lower())]

        def done(found):
            self.clear()
            for name, size in found:
                self.add("", name, "file", path, name, size)
            self.status.set("%d files match %s. Clear the box and press Enter to go back." % (len(found), pattern))
        self.run("Searching…", job, done)

    def set_text(self, text):
        self.text.configure(state="normal")
        self.text.delete("1.0", "end")
        self.text.insert("1.0", text)
        self.text.configure(state="disabled")

    def show(self):
        picked = self.tree.selection()
        if len(picked) != 1 or picked[0] not in self.nodes:
            return
        kind, arc, inner, size = self.nodes[picked[0]]
        if kind != "file":
            self.set_text("")
            return
        try:
            self.set_text(preview(arc + "/" + inner, size))
        except (ar.ArchiveError, zipfile.BadZipFile, OSError) as e:
            self.set_text("Can't preview: %s" % e)

    # extracting and creating
    def extract_selected(self):
        picked = set(self.tree.selection()) & self.nodes.keys()
        items = []
        for node in self.tree.selection():
            parent = self.tree.parent(node)
            while parent and parent not in picked:
                parent = self.tree.parent(parent)
            if node in picked and not parent:  # a selected parent already includes it
                items.append(self.nodes[node][:3])
        if items:
            self.extract(items)
        else:
            self.status.set("Select files or folders first.")

    def extract_all(self):
        if self.path:
            self.extract([("folder", self.path, "")])

    def extract(self, items):
        out = filedialog.askdirectory(parent=self, title="Extract to")
        if out:
            nested = self.nested.get()
            self.run("Extracting…", lambda: extract_items(items, out, nested),
                     lambda n: self.status.set("Extracted %d files to %s" % (n, out)))

    def create_dialog(self):
        win = tk.Toplevel(self)
        win.title("Create archive")
        win.transient(self)
        ttk.Label(win, text="Folders to pack. Files in lower folders replace the same files above them,\n"
                            "so for a GPU shader pak add base first, then the GPU folder.",
                  padding=8).pack(anchor="w")
        box = tk.Listbox(win, width=80, height=6)
        box.pack(fill="both", expand=True, padx=8)
        vox = tk.BooleanVar(win)
        ttk.Radiobutton(win, text="Zip (1.8.2f .obb, .zip and all .pak)", variable=vox, value=False).pack(anchor="w", padx=8, pady=(8, 0))
        ttk.Radiobutton(win, text="Voxarch2 (2.8.x .obb and .g4)", variable=vox, value=True).pack(anchor="w", padx=8)

        def add():
            d = filedialog.askdirectory(parent=win, title="Folder to pack")
            if d:
                box.insert("end", d)

        def create():
            dirs, is_vox = box.get(0, "end"), vox.get()
            if not dirs:
                messagebox.showinfo("Create archive", "Add at least one folder.", parent=win)
                return
            out = filedialog.asksaveasfilename(parent=win, title="Save archive as", confirmoverwrite=False)
            if out:
                win.destroy()
                self.run("Creating %s…" % out, lambda: ar.create(out, dirs, is_vox),
                         lambda _: self.status.set("Created " + out))
        row = ttk.Frame(win, padding=8)
        row.pack(fill="x")
        ttk.Button(row, text="Add folder…", command=add).pack(side="left")
        ttk.Button(row, text="Remove", command=lambda: [box.delete(i) for i in reversed(box.curselection())]).pack(side="left", padx=6)
        ttk.Button(row, text="Create…", command=create).pack(side="right")
        win.grab_set()


def selftest():
    with tempfile.TemporaryDirectory() as t:
        def path(*p):
            return os.path.join(t, *p).replace("\\", "/")
        ar.write_file(path("in", "d", "a.glsl"), io.BytesIO(b"void main(){}"))
        ar.write_file(path("in", "b.bin"), io.BytesIO(b"\0\1"))
        ar.create(path("in", "n.pak"), [path("in")], False)
        ar.create(path("top.zip"), [path("in")], False)
        app = App()
        app.withdraw()
        app.open(path("top.zip"))
        top = {app.tree.item(n, "text"): n for n in app.tree.get_children()}
        assert list(top) == ["d", "b.bin", "n.pak"], top
        app.expand(top["n.pak"])
        assert [app.tree.item(n, "text") for n in app.tree.get_children(top["n.pak"])] == ["d", "b.bin"]
        app.tree.selection_set(app.tree.get_children(top["d"])[0])
        app.show()
        assert app.text.get("1.0", "end-1c") == "void main(){}"
        app.find.set("glsl")
        app.search()
        end = time.time() + 10
        while app.busy and time.time() < end:
            app.update()
            time.sleep(0.01)
        assert [app.tree.item(n, "text") for n in app.tree.get_children()] == ["d/a.glsl", "n.pak/d/a.glsl"]
        app.destroy()
        z = path("top.zip")
        assert extract_items([("folder", z, "d"), ("archive", z, "n.pak")], path("o1"), False) == 2
        assert os.path.isfile(path("o1", "d", "a.glsl")) and os.path.isfile(path("o1", "n.pak"))
        assert extract_items([("archive", z, "n.pak")], path("o2"), True) == 2
        assert os.path.isfile(path("o2", "n.pak", "d", "a.glsl"))
        assert extract_items([("folder", z, "")], path("o3"), True) == 4
        ar.gc.collect()  # Windows can't delete files that are still open
    print("gui selftest ok")


def main():
    if sys.argv[1:] == ["--selftest"]:
        selftest()
        return
    if sys.platform == "win32":
        import ctypes
        ctypes.windll.shcore.SetProcessDpiAwareness(1)  # otherwise Windows blurs the text
    app = App()
    if len(sys.argv) > 1:
        app.open(sys.argv[1])
    app.mainloop()


if __name__ == "__main__":
    main()
