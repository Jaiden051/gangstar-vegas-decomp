#!/usr/bin/env python3
"""Generate docs/stats.js (source-tree & Phase 3/4 burn-down statistics).

Run from the repository root:   python tools/status_stats.py
Optional flags:
  --root <dir>   Override repository root (defaults to parent of tools/)
  --out  <file>  Override output JS path (defaults to <root>/docs/stats.js)

Numbers are computed directly from the live tree, not hand-written:
  files / lines   - source files per module
  functions       - approximate: count of function bodies (a '{' at column 0)
  fix commits     - git commits that touched the module
  burndown        - exact live Phase 3 & Phase 4 artifact sizes/line counts/markers
"""
import argparse
import collections
import datetime
import json
import os
import re
import subprocess

DEFAULT_ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
EXTS = (".c", ".cc", ".cpp")
SCAN_EXTS = (".c", ".cc", ".cpp", ".h", ".hpp", ".inl")
SF_DECL_RE = re.compile(r"\buint8_t\s+_g4_sf\s*\[")
ZERO_SHIM_ARG_RE = re.compile(r"\s*\(\s*(?:0[uUlL]*|nullptr)\s*\)")


def has_zero_fill_shim(line):
    """Return True if line contains g4_arg_cast<...>(0|nullptr) with arbitrary nested <...>."""
    idx = 0
    while True:
        pos = line.find("g4_arg_cast<", idx)
        if pos == -1:
            return False
        i = pos + 12  # len("g4_arg_cast<")
        depth = 1
        while i < len(line) and depth > 0:
            c = line[i]
            if c == "<":
                depth += 1
            elif c == ">":
                depth -= 1
            i += 1
        if depth == 0 and ZERO_SHIM_ARG_RE.match(line, i):
            return True
        idx = pos + 12


def modules(root):
    """(group, name, relative dir) for every module we report on."""
    lib = os.path.join(root, "G4_UP8Shop", "lib")
    if os.path.isdir(lib):
        for n in sorted(os.listdir(lib)):
            if os.path.isdir(os.path.join(lib, n)):
                yield "Libraries", n, "G4_UP8Shop/lib/" + n
    src = os.path.join(root, "G4_UP8Shop", "sources")
    if os.path.isdir(os.path.join(src, "Core")):
        yield "Game code", "Core", "G4_UP8Shop/sources/Core"
    game = os.path.join(src, "Game")
    if os.path.isdir(game):
        for n in sorted(os.listdir(game)):
            if os.path.isdir(os.path.join(game, n)):
                yield "Game code", n, "G4_UP8Shop/sources/Game/" + n
    if os.path.isdir(os.path.join(src, "Recovered")):
        yield "Game code", "Recovered", "G4_UP8Shop/sources/Recovered"


def cmake_excluded_files(root):
    """Return set of normalized relative paths excluded via list(REMOVE_ITEM ...) in CMakeLists.txt."""
    cm = os.path.join(root, "CMakeLists.txt")
    excluded = set()
    if not os.path.isfile(cm):
        return excluded
    with open(cm, "r", encoding="utf-8", errors="ignore") as f:
        text = f.read()
    for block in re.findall(r"list\s*\(\s*REMOVE_ITEM\b([^)]*)\)", text, re.S):
        for rel in re.findall(r'"\$\{CMAKE_CURRENT_SOURCE_DIR\}/([^"]+)"', block):
            excluded.add(rel.replace("\\", "/"))
    return excluded


def scan(root, rel, excluded=()):
    files = lines = funcs = 0
    for dp, _, fns in os.walk(os.path.join(root, rel)):
        for fn in fns:
            if not fn.endswith(EXTS):
                continue
            p = os.path.join(dp, fn)
            rel_p = os.path.relpath(p, root).replace("\\", "/")
            if rel_p in excluded:
                continue
            files += 1
            with open(p, "r", encoding="utf-8", errors="ignore") as f:
                for line in f:
                    lines += 1
                    if line.startswith("{"):
                        funcs += 1
    return files, lines, funcs


def commits_per_module(root, mods):
    out = subprocess.run(
        ["git", "log", "--name-only", "--pretty=format:@@%H"],
        cwd=root, capture_output=True, text=True, errors="ignore"
    ).stdout
    counts = collections.Counter()
    seen = set()
    sha = None
    for line in out.splitlines():
        if line.startswith("@@"):
            sha, seen = line[2:], set()
        elif line.strip():
            p = line.replace("\\", "/")
            for _, _, rel in mods:
                if p.startswith(rel + "/") and (sha, rel) not in seen:
                    seen.add((sha, rel))
                    counts[rel] += 1
    return counts


def file_size(root, rel):
    p = os.path.join(root, rel)
    return os.path.getsize(p) if os.path.isfile(p) else 0


def file_lines(root, rel):
    p = os.path.join(root, rel)
    if not os.path.isfile(p):
        return 0
    with open(p, "rb") as f:
        return sum(1 for _ in f)


def count_files_with_exts(root, rel, exts, recursive=True, excluded=()):
    base = os.path.join(root, rel)
    if not os.path.isdir(base):
        return 0
    if not recursive:
        total = 0
        for fn in os.listdir(base):
            p = os.path.join(base, fn)
            if fn.endswith(exts) and os.path.isfile(p):
                if os.path.relpath(p, root).replace("\\", "/") not in excluded:
                    total += 1
        return total
    total = 0
    for dp, _, fns in os.walk(base):
        for fn in fns:
            if fn.endswith(exts):
                p = os.path.join(dp, fn)
                if os.path.relpath(p, root).replace("\\", "/") not in excluded:
                    total += 1
    return total


def compute_burndown(root, excluded=()):
    """Compute exact live Phase 3 & Phase 4 decompilation burn-down metrics."""
    gs_rel = "G4_UP8Shop/sources/Core/Data/GlobalSymbols.cpp"
    vr_rel = "G4_UP8Shop/sources/Core/Data/VtableRegistry.cpp"
    rdi_rel = "G4_UP8Shop/androidPort/GameSpecific/jni/RelocatedDataInit.cpp"

    global_symbols_lines = 0 if gs_rel in excluded else file_lines(root, gs_rel)
    global_symbols_hdr_lines = file_lines(root, "G4_UP8Shop/sources/Core/Data/GlobalSymbols.h")
    vtable_registry_lines = 0 if vr_rel in excluded else file_lines(root, vr_rel)
    relocated_data_init_lines = 0 if rdi_rel in excluded else file_lines(root, rdi_rel)

    # Report .incbin blob bytes only while GlobalSymbols.cpp is actively compiled & references them
    gs_active_txt = ""
    if global_symbols_lines > 0 and os.path.isfile(os.path.join(root, gs_rel)):
        with open(os.path.join(root, gs_rel), "r", encoding="utf-8", errors="ignore") as f:
            gs_active_txt = re.sub(r"//[^\n]*", "", f.read())
    rodata_bytes = (
        file_size(root, "G4_UP8Shop/sources/Core/Data/g4_rodata_image.bin")
        if "g4_rodata_image.bin" in gs_active_txt else 0
    )
    rwdata_bytes = (
        file_size(root, "G4_UP8Shop/sources/Core/Data/g4_rwdata_init.bin")
        if "g4_rwdata_init.bin" in gs_active_txt else 0
    )
    dfd_rel = "G4_UP8Shop/sources/Core/Decls/DecompForwardDecls.h"
    dfd_lines = file_lines(root, dfd_rel)
    static_vars_lines = file_lines(root, "G4_UP8Shop/sources/Core/Data/DecompStaticVars.cpp")

    # Exact compiled TU counts matching CMakeLists.txt
    core_tus = (
        count_files_with_exts(root, "G4_UP8Shop/sources/Core", (".cpp",), recursive=True, excluded=excluded)
        + count_files_with_exts(root, "G4_UP8Shop/sources/Game", (".cpp",), recursive=True, excluded=excluded)
        + count_files_with_exts(root, "G4_UP8Shop/lib", (".cpp", ".c"), recursive=True, excluded=excluded)
        + count_files_with_exts(root, "G4_UP8Shop/sources/Recovered", (".c",), recursive=False, excluded=excluded)
    )
    extra_tus = (
        count_files_with_exts(root, "G4_UP8Shop/androidPort/GameSpecific/jni", (".cpp",), recursive=True, excluded=excluded)
        + count_files_with_exts(root, "GLLegacy_HDIDFV/jni", (".cpp",), recursive=True, excluded=excluded)
    )
    total_tus = core_tus + extra_tus

    # Legacy pre-Phase-2 XmlData stubs
    legacy_xml_stubs = count_files_with_exts(root, "G4_UP8Shop/sources/Core/XmlData", (".xml.cpp",), recursive=False)

    # Scan G4_UP8Shop/ once for _g4_sf[], G4_PTR32, zero-fill shims, and LegacyDecls headers
    emulated_stack_frames = 0
    ptr32_markers = 0
    zero_fill_shims = 0
    dfd_zero_fill_shims = 0
    legacy_decls_files = 0
    legacy_decls_lines = 0

    g4_root = os.path.join(root, "G4_UP8Shop")
    src_prefix = os.path.join(g4_root, "sources") + os.sep
    lib_prefix = os.path.join(g4_root, "lib") + os.sep
    dfd_abs = os.path.normcase(os.path.normpath(os.path.join(root, dfd_rel)))

    if os.path.isdir(g4_root):
        for dp, _, fns in os.walk(g4_root):
            in_src_or_lib = (
                dp == os.path.join(g4_root, "sources")
                or dp == os.path.join(g4_root, "lib")
                or dp.startswith(src_prefix)
                or dp.startswith(lib_prefix)
            )
            for fn in fns:
                if not fn.endswith(SCAN_EXTS):
                    continue
                p = os.path.join(dp, fn)
                if os.path.relpath(p, root).replace("\\", "/") in excluded:
                    continue
                is_header = fn.endswith((".h", ".hpp"))
                is_legacy_hdr = is_header and "LegacyDecls" in fn
                is_dfd = os.path.normcase(os.path.normpath(p)) == dfd_abs

                with open(p, "r", encoding="utf-8", errors="ignore") as f:
                    text = f.read()

                if "G4_PTR32" in text:
                    ptr32_markers += text.count("G4_PTR32")
                if in_src_or_lib and "_g4_sf[" in text:
                    emulated_stack_frames += len(SF_DECL_RE.findall(text))
                if is_header and "g4_arg_cast<" in text:
                    hits = sum(1 for line in text.splitlines() if has_zero_fill_shim(line))
                    zero_fill_shims += hits
                    if is_dfd:
                        dfd_zero_fill_shims += hits
                if is_legacy_hdr:
                    legacy_decls_files += 1
                    legacy_decls_lines += text.count("\n") + (1 if text and not text.endswith("\n") else 0)

    return {
        "rodataImageBytes": rodata_bytes,
        "rwdataImageBytes": rwdata_bytes,
        "globalSymbolsLines": global_symbols_lines,
        "globalSymbolsHeaderLines": global_symbols_hdr_lines,
        "vtableRegistryLines": vtable_registry_lines,
        "relocatedDataInitLines": relocated_data_init_lines,
        "decompForwardDeclsLines": dfd_lines,
        "legacyDeclsFiles": legacy_decls_files,
        "legacyDeclsLines": legacy_decls_lines,
        "decompStaticVarsLines": static_vars_lines,
        "zeroFillShims": zero_fill_shims,
        "dfdZeroFillShims": dfd_zero_fill_shims,
        "legacyXmlStubs": legacy_xml_stubs,
        "emulatedStackFrames": emulated_stack_frames,
        "ptr32Markers": ptr32_markers,
        "coreTranslationUnits": core_tus,
        "totalTranslationUnits": total_tus,
    }


def main():
    ap = argparse.ArgumentParser(description="Generate docs/stats.js for the status page.")
    ap.add_argument("--root", default=DEFAULT_ROOT, help="Repository root directory")
    ap.add_argument("--out", default=None, help="Output path (defaults to <root>/docs/stats.js)")
    args = ap.parse_args()

    root = os.path.abspath(args.root)
    out_path = os.path.abspath(args.out) if args.out else os.path.join(root, "docs", "stats.js")

    excluded = cmake_excluded_files(root)
    mods = list(modules(root))
    commits = commits_per_module(root, mods)
    groups = collections.OrderedDict()
    for g, name, rel in mods:
        files, lines, funcs = scan(root, rel, excluded=excluded)
        if files == 0:
            continue
        groups.setdefault(g, []).append(
            {"name": name, "files": files, "lines": lines, "funcs": funcs, "commits": commits[rel]}
        )

    total_commits = subprocess.run(
        ["git", "rev-list", "--count", "HEAD"],
        cwd=root, capture_output=True, text=True
    ).stdout.strip()
    burndown = compute_burndown(root, excluded=excluded)

    data = {
        "generated": datetime.date.today().isoformat(),
        "totalCommits": int(total_commits or 0),
        "burndown": burndown,
        "groups": [{"group": g, "items": items} for g, items in groups.items()],
    }

    os.makedirs(os.path.dirname(out_path), exist_ok=True)
    with open(out_path, "w", encoding="utf-8", newline="\n") as f:
        f.write("// Generated by tools/status_stats.py - do not edit by hand.\n")
        f.write("window.STATS = " + json.dumps(data, indent=1) + ";\n")

    n = sum(len(i) for i in groups.values())
    print(
        f"wrote {out_path}: {n} modules, {total_commits} commits, "
        f"{burndown['coreTranslationUnits']} core TUs ({burndown['totalTranslationUnits']} total), "
        f"{burndown['emulatedStackFrames']} _g4_sf[], {burndown['ptr32Markers']} G4_PTR32"
    )


if __name__ == "__main__":
    main()
