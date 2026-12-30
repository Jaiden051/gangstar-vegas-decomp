#!/usr/bin/env python3
"""Local web page for the game's files: a WebGL viewer for G4_UP8Shop/sources/Shaders, and tools/archive.py
(browse, preview, find, extract, create, extract shaders) on its Archives tab.

  python tools/shader_viewer.py [--port 8770] [--no-open]
  python tools/shader_viewer.py --selftest

Serves tools/shader_viewer.html on this computer only. Shaders are read from G4_UP8Shop/sources/Shaders and
textures from the .obb files in the repo's "* OBB" folders when the page asks for them.
Relative paths typed on the Archives tab start at the repo folder.
"""
import argparse
import glob
import json
import os
import subprocess
import sys
import tempfile
import threading
import time
import urllib.error
import urllib.request
import webbrowser
import zipfile
from http.server import BaseHTTPRequestHandler, ThreadingHTTPServer
from urllib.parse import parse_qs, urlsplit

import archive as ar
from archive_gui import extract_items, preview

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SRC = os.path.join(ROOT, "G4_UP8Shop", "sources", "Shaders")
PAGE = os.path.join(os.path.dirname(os.path.abspath(__file__)), "shader_viewer.html")


def shader_index():
    """{version: {variant: [file, ...]}}"""
    out = {}
    for path in glob.glob(os.path.join(SRC, "*", "*", "**", "*"), recursive=True):
        if os.path.isfile(path):
            version, variant, name = os.path.relpath(path, SRC).replace(os.sep, "/").split("/", 2)
            out.setdefault(version, {}).setdefault(variant, []).append(name)
    return out


def texture_index():
    """{"<obb relative to the repo>": [inner path, ...]}"""
    out = {}
    for path in glob.glob(os.path.join(glob.escape(ROOT), "* OBB", "**", "*.obb"), recursive=True):
        try:
            names = [n for n, _, _ in ar.walk(ar.open_archive(ar.open_path(path), path), True) if n.lower().endswith(".tga")]
        except (ar.ArchiveError, zipfile.BadZipFile, OSError) as e:
            print("skipping %s: %s" % (path, e))
            continue
        out[os.path.relpath(path, ROOT).replace(os.sep, "/")] = sorted(names)
    return out


def archive_index():
    """Archives in the usual places, offered as suggestions."""
    found = glob.glob(os.path.join(glob.escape(ROOT), "* OBB", "**", "*.obb"), recursive=True)
    found += glob.glob(os.path.join(glob.escape(ROOT), "*.apk"))
    return [os.path.relpath(p, ROOT).replace(os.sep, "/") for p in found]


def full(path):
    path = path.strip().strip('"')  # Explorer's "Copy as path" adds quotes
    if not path:
        raise ar.ArchiveError("enter a path first")
    return os.path.normpath(os.path.join(ROOT, path)).replace(os.sep, "/")


def pattern(find):
    return find if any(c in find for c in "*?[") else "*%s*" % find


def list_files(q):
    path = full(q["path"])
    arc = ar.open_archive(ar.open_path(path), path)
    if not q.get("find"):
        return {"path": path, "files": arc.sizes}
    want = pattern(q["find"]).lower()
    return {"path": path, "files": {n: s for n, s, _ in ar.walk(arc, True) if ar.fnmatch.fnmatch(n.lower(), want)}}


def preview_file(q):
    return {"text": preview(full(q["path"]), q["size"])}


def pick(q):
    """Show the system's file dialog. Tk needs a main thread, so it runs in its own process."""
    dialog = {"open": "askopenfilename()", "folder": "askdirectory()",
              "save": "asksaveasfilename(confirmoverwrite=False)"}[q["kind"]]
    code = ("import sys, tkinter as tk; from tkinter.filedialog import *; r = tk.Tk(); r.withdraw(); "
            "r.attributes('-topmost', True); sys.stdout.buffer.write(%s.encode())" % dialog.replace("(", "(parent=r, ", 1))
    return {"path": subprocess.run([sys.executable, "-c", code], stdout=subprocess.PIPE, check=True).stdout.decode()}


def job_extract(q):
    out = full(q["out"])
    if q.get("find"):
        count = ar.extract(full(q["path"]), out, [pattern(q["find"])], True)
    else:
        count = extract_items(q["items"], out, q["nested"])
    return "Extracted %d files to %s" % (count, out)


def job_create(q):
    out = full(q["out"])
    ar.create(out, [full(d) for d in q["dirs"]], q["vox"])
    return "Created " + out


def job_shaders(q):
    version = q["version"].strip()
    if "/" in version or "\\" in version:
        raise ar.ArchiveError("the version is a name, not a path")
    out = ar.safe_join(SRC, version)
    try:
        ar.shaders(full(q["path"]), out)
    finally:
        Handler.shaders = shader_index()
    return "Extracted the shaders to " + out


class Job:
    """The one long task that may run at a time. The page polls it."""
    kinds = {"extract": job_extract, "create": job_create, "shaders": job_shaders}
    lock = threading.Lock()
    state = {"busy": False, "text": "", "error": False}

    @classmethod
    def start(cls, q):
        task = cls.kinds[q["kind"]]
        with cls.lock:
            if cls.state["busy"]:
                raise ar.ArchiveError("another task is still running")
            cls.state = {"busy": True, "text": "Working…", "error": False}

        def work():
            try:
                cls.state = {"busy": False, "text": task(q), "error": False}
            except Exception as e:  # shown on the page
                cls.state = {"busy": False, "text": str(e) or repr(e), "error": True}
        threading.Thread(target=work, daemon=True).start()
        return cls.state


class Handler(BaseHTTPRequestHandler):
    shaders, textures = {}, {}
    actions = {"/list": list_files, "/preview": preview_file, "/pick": pick, "/job": Job.start,
               "/status": lambda q: Job.state}

    def send(self, data, kind="application/octet-stream", code=200):
        self.send_response(code)
        self.send_header("Content-Type", kind)
        self.send_header("Content-Length", str(len(data)))
        self.send_header("Cache-Control", "no-store")
        self.end_headers()
        self.wfile.write(data)

    def local(self):
        # other websites must not be able to read this server through a rebound host name
        return self.headers.get("Host", "").rsplit(":", 1)[0] in ("127.0.0.1", "localhost")

    def do_POST(self):
        # these read and write any path, so only this server's own page may call them
        if not self.local() or self.headers.get("Origin") != "http://" + self.headers["Host"]:
            self.send(b"forbidden", "text/plain", 403)
            return
        try:
            q = json.loads(self.rfile.read(int(self.headers.get("Content-Length", 0))))
            action = self.actions.get(self.path)
            if action:
                self.send(json.dumps(action(q)).encode(), "application/json")
            else:
                self.send(b"not found", "text/plain", 404)
        except ConnectionError:
            pass  # the page was closed
        except Exception as e:  # shown on the page
            self.send((str(e) or repr(e)).encode(), "text/plain; charset=utf-8", 500)

    def do_GET(self):
        if not self.local():
            self.send(b"forbidden", "text/plain", 403)
            return
        url = urlsplit(self.path)
        q = {k: v[0] for k, v in parse_qs(url.query).items()}
        try:
            if url.path == "/":
                with open(PAGE, "rb") as f:
                    self.send(f.read(), "text/html; charset=utf-8")
            elif url.path == "/index":
                self.send(json.dumps({"shaders": self.shaders, "textures": self.textures, "archives": archive_index()}).encode(), "application/json")
            elif url.path == "/shader" and q.get("name") in self.shaders.get(q.get("version"), {}).get(q.get("variant"), ()):
                with open(os.path.join(SRC, q["version"], q["variant"], q["name"]), "rb") as f:
                    self.send(f.read(), "text/plain; charset=latin-1")
            elif url.path == "/texture" and q.get("name") in self.textures.get(q.get("obb"), ()):
                data = ar.open_path(os.path.join(ROOT, q["obb"]) + "/" + q["name"]).read()
                if data[:4] == b"PK\3\4":  # rgb.ktx + alpha.ktx + SPLIT
                    data = ar.open_archive(ar.io.BytesIO(data), q["name"]).open(q.get("part", "rgb") + ".ktx").read()
                elif q.get("part") == "alpha":
                    data = b""
                self.send(data)
            else:
                self.send(b"not found", "text/plain", 404)
        except (ar.ArchiveError, zipfile.BadZipFile, OSError, KeyError) as e:
            self.send(str(e).encode(), "text/plain; charset=utf-8", 500)

    def log_message(self, *args):
        pass


def selftest():
    server = ThreadingHTTPServer(("127.0.0.1", 0), Handler)
    threading.Thread(target=server.serve_forever, daemon=True).start()
    url = "http://127.0.0.1:%d" % server.server_port

    def post(path, q, origin=url):
        r = urllib.request.Request(url + path, json.dumps(q).encode() if q else b"", {"Origin": origin})
        with urllib.request.urlopen(r) as f:
            return json.load(f)

    def job(**q):
        state = post("/job", q)
        while state["busy"]:
            time.sleep(0.02)
            state = post("/status", {"_": 0})
        return state

    with tempfile.TemporaryDirectory() as t:
        def path(*p):
            return os.path.join(t, *p).replace("\\", "/")
        ar.write_file(path("in", "d", "a.glsl"), ar.io.BytesIO(b"void main(){}"))
        ar.create(path("in", "n.pak"), [path("in")], False)
        z = path("top.zip")
        assert not job(kind="create", out=z, dirs=[path("in")], vox=False)["error"]
        assert set(post("/list", {"path": '"%s"' % z})["files"]) == {"d/a.glsl", "n.pak"}
        assert set(post("/list", {"path": z + "/n.pak"})["files"]) == {"d/a.glsl"}
        assert set(post("/list", {"path": z, "find": "A.GL"})["files"]) == {"d/a.glsl", "n.pak/d/a.glsl"}
        assert post("/preview", {"path": z + "/n.pak/d/a.glsl", "size": 13})["text"] == "void main(){}"
        extract = dict(kind="extract", path=z, out=path("o"), items=[["folder", z, "d"]], nested=False)
        assert not job(**extract)["error"] and os.path.isfile(path("o", "d", "a.glsl"))
        assert "not overwriting" in job(**extract)["text"]
        assert not job(**dict(extract, out=path("f"), find="a.gl"))["error"] and os.path.isfile(path("f", "n.pak", "d", "a.glsl"))
        assert job(**dict(extract, out=" "))["error"]
        assert job(kind="shaders", path=z, version="../x")["error"]
        for origin in ("http://example.com", "null"):
            try:
                post("/status", None, origin)
            except urllib.error.HTTPError as e:
                assert e.code == 403
            else:
                raise AssertionError(origin)
        ar.gc.collect()  # Windows can't delete files that are still open
    server.shutdown()
    print("web selftest ok")


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--port", type=int, default=8770)
    ap.add_argument("--no-open", action="store_true", help="don't open the browser")
    ap.add_argument("--selftest", action="store_true")
    a = ap.parse_args()
    if a.selftest:
        selftest()
        return
    Handler.shaders, Handler.textures = shader_index(), texture_index()
    server = ThreadingHTTPServer(("127.0.0.1", a.port), Handler)
    url = "http://127.0.0.1:%d/" % a.port
    print("game file tools at %s (Ctrl+C to stop)" % url, flush=True)
    if not a.no_open:
        webbrowser.open(url)
    try:
        server.serve_forever()
    except KeyboardInterrupt:
        pass


if __name__ == "__main__":
    main()
