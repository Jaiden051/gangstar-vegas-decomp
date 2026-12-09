"""Turn recover_extract.py JSON into a C file for the armv7 build.

  py recover_emit.py <in.json> <out.c> [--name-prefix g4r_]

Conventions of the generated code (see sources/Recovered/g4r_runtime.h):
  * every stack local lives in one byte frame laid out at its x86 stack offset
    (code often passes &local and the callee walks neighbouring locals);
  * every callee is called through g4r_fn(<x86 VA>), which resolves through the
    same table the relocated vtables use (recovered bodies win over kFnMap);
  * every global is reached through g4r_data(<x86 VA>) -> rodata/rwdata images;
  * imports call the real libc / libc++abi symbol via an asm label.
"""
import json
import re
import sys

C_KEYWORDS = {"auto", "break", "case", "char", "const", "continue", "default", "do", "double", "else",
              "enum", "extern", "float", "for", "goto", "if", "inline", "int", "long", "register",
              "restrict", "return", "short", "signed", "sizeof", "static", "struct", "switch",
              "typedef", "union", "unsigned", "void", "volatile", "while", "bool"}
KEEP_TYPES = {"_BYTE", "_WORD", "_DWORD", "_QWORD", "_OWORD", "_BOOL1", "_BOOL2", "_BOOL4", "_BOOL8",
              "__int8", "__int16", "__int32", "__int64", "size_t", "ssize_t", "uint8_t", "uint16_t",
              "uint32_t", "uint64_t", "int8_t", "int16_t", "int32_t", "int64_t", "wchar_t", "__m128",
              "__m128i", "__m128d", "__m64", "va_list", "FILE", "time_t", "off_t", "uint", "ushort",
              "uchar", "ulong", "_UNKNOWN", "gcc_va_list", "__va_list_tag"}


def split_decl(ct):
    """'uint8_t[8]' -> ('uint8_t', '[8]')"""
    i = ct.find("[")
    if i < 0:
        return ct, ""
    return ct[:i].rstrip(), ct[i:]


def proto_str(p, fallback_ret="int32_t"):
    if not p:
        return "%s (*)()" % fallback_ret
    params = ", ".join(split_decl(x)[0] + (" *" if split_decl(x)[1] else "") for x in p["params"])
    if p.get("vararg"):
        params = (params + ", ...") if params else "..."
    if not params:
        params = "void"
    ret = p["ret"]
    if split_decl(ret)[1]:
        ret = "void *"
    return "%s (*)(%s)" % (ret, params)


def data_macro(o, ident):
    ct = o.get("etype") or o.get("ctype")
    et = (o.get("etype") or "").strip()
    gs = (o.get("guess") or "").strip()
    if not o.get("ctype") and gs and et.endswith("*") and et[:-1].strip() in (gs, split_decl(gs)[0].strip()):
        # untyped item whose expression type is pointer-to-item: Hex-Rays decayed
        # it like an array (e.g. a vtable slot address), so its value is the address
        return "#define %s ((%s)g4r_data(0x%xu))" % (ident, et, o["ea"])
    if o.get("ctype") and split_decl(o["ctype"])[1]:
        # a real array object: emit it as the array (indexing must not deref word 0)
        ct = o["ctype"]
    size = o.get("size") or 0
    if (o.get("text") or "").startswith(('"', 'L"', "u\"", "U\"")):
        # string literal: the object's value is its address
        return "#define %s ((%s)g4r_data(0x%xu))" % (ident, ct if ct and ct.endswith("*") else "char *", o["ea"])
    if not ct or ct.startswith("g4r_blob"):
        ct = {1: "uint8_t", 2: "uint16_t", 4: "uint32_t", 8: "uint64_t", 16: "_OWORD"}.get(size, "uint8_t[%d]" % max(size, 1))
    base, arr = split_decl(ct)
    if arr:
        return "#define %s (*(%s (*)%s)g4r_data(0x%xu))" % (ident, base, arr, o["ea"])
    return "#define %s (*(%s *)g4r_data(0x%xu))" % (ident, base, o["ea"])


SITE_PROTOS = {}
SYMMAP = {}
RECOVERED = set()
TYPE_QUAL_RE = re.compile(r"\b(?:[A-Za-z_]\w*::)+~?[A-Za-z_]\w*")


def strip_templates(s):
    """Remove balanced <...> that directly follow an identifier (C++ template args)."""
    out = []
    i = 0
    n = len(s)
    while i < n:
        c = s[i]
        if c == "<" and out and (out[-1].isalnum() or out[-1] == "_"):
            # look ahead for balanced close on the same logical construct
            depth = 0
            j = i
            ok = False
            while j < n:
                if s[j] == "<":
                    depth += 1
                elif s[j] == ">":
                    depth -= 1
                    if depth == 0:
                        ok = True
                        break
                elif s[j] in ";{}\n" or (s[j] == "=" and s[j + 1:j + 2] != "="):
                    break
                j += 1
            seg = s[i:j + 1] if ok else ""
            # only treat as template if it contains no spaces around comparison-like use
            if ok and "::" in s[max(0, i - 80):i] + seg:
                i = j + 1
                continue
        out.append(c)
        i += 1
    return "".join(out)


ARGNAME_RE = re.compile(r"(?m)(\(|,\s|^\s+)([A-Za-z_]\w*): (?=[^\s:])")


def clean_text(t, types, enums, protect):
    t = ARGNAME_RE.sub(lambda m: m.group(1), t)
    t = re.sub(r"#\d+", "void", t)
    t = re.sub(r"\$[0-9A-Fa-f]{32}", "void", t)
    t = re.sub(r"@<[\w:]+>", "", t)
    t = strip_templates(t)
    t = TYPE_QUAL_RE.sub("void", t)
    # local type names -> C replacement
    def tyrep(m):
        w = m.group(0)
        if w in protect or w in KEEP_TYPES or w in C_KEYWORDS:
            return w
        if w in types:
            return types[w]
        if w in enums:
            return str(enums[w])
        return w
    t = re.sub(r"\b[A-Za-z_]\w*\b", tyrep, t)
    t = t.replace("__readgsdword(0x14u)", "0").replace("__readgsdword(0x14)", "0")
    t = re.sub(r"\((__m128[di]?)\)\s*(0x[0-9A-Fa-f]+|\d+)(u?L{0,2}L?)",
               lambda m: "g4r_mk%s(%suLL)" % (m.group(1)[len("__m"):], m.group(2)), t)
    # (__m128d)G4D_x : reinterpret the 16 bytes of a global
    t = re.sub(r"\((__m128[di]?|_OWORD)\)\s*(G4D_[0-9a-f]+)", r"(*(\1 *)&\2)", t)
    # *(_OWORD *)p = 0;  (_OWORD is a struct in C)
    t = re.sub(r"(?m)^(\s*)(\*\((?:_OWORD|__m128[di]?) \*\)[^;=\n]+?) = 0;", r"\1__builtin_memset(&(\2), 0, 16);", t)
    return t


def emit_func(f, prefix, types, enums, out, glob_macros):
    ea = f["ea"]
    fname = "%s%x" % (prefix, ea)
    text = f["text"]
    lines = text.split("\n")
    # locate signature / decl block / body
    sig_end = 0
    while sig_end < len(lines) and lines[sig_end].strip() != "{":
        sig_end += 1
    body_start = sig_end + 1
    j = body_start
    while j < len(lines) and lines[j].strip() != "" and lines[j].rstrip().endswith(tuple("0123456789abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ_]);")) \
            and ("//" in lines[j] or lines[j].strip().endswith(";")) and not lines[j].strip().startswith(("if", "while", "for", "return", "goto")) \
            and re.match(r"^\s+[\w#].*\s\**\(?[\w]+(\[\d+\])*\)?(\([^)]*\))?;(\s*//.*)?$", lines[j]):
        j += 1
    if j < len(lines) and lines[j].strip() == "":
        j += 1
    elif j > body_start:
        # Hex-Rays ends a declaration block with a blank line. Without one the
        # function has no locals and those "declarations" are statements
        # (e.g. a lone call `f(a, b[1]);`), so keep them.
        j = body_start
    body = lines[j:]
    # strip Hex-Rays' argument labels on __usercall calls: f(a1: x, a2: y)
    body = [re.sub(r"(?<=[(,] )a\d+: |(?<=\()a\d+: ", "", l) for l in body]
    # names to protect from type replacement: lvars and objects
    protect = {lv["name"] for lv in f["lvars"]}

    # ---- object replacement (on raw body text) ----
    btxt = "\n".join(body)
    objs = sorted(f["objs"], key=lambda o: -len(o["text"]))
    for o in objs:
        if o["ea"] < 0x400000:
            continue  # literal numbers (0, 1, true) Hex-Rays printed as objects
        tx = o["text"] if o["text"] and o["text"] != "(null)" else (o.get("name") or "")
        if not tx:
            continue
        h = "%x" % o["ea"]
        names = {tx, o.get("name") or tx}
        names.discard("(null)")
        if not names:
            continue
        alts = set()
        for nm in names:
            alts |= {nm, nm.lstrip("._"), nm.lstrip("."), nm[1:] if nm.startswith("_") else nm}
        alts.discard("")
        esc = "(?:" + "|".join(re.escape(a) for a in sorted(alts, key=len, reverse=True)) + ")"
        kind = o["kind"]
        if kind in ("code", "plt", "extern") and (o["called"] or o["used_as_value"]):
            if kind in ("plt", "extern"):
                imp = (o.get("import") or o["name"]).lstrip(".")
                cident = "g4imp_" + re.sub(r"\W", "_", imp)
                glob_macros.setdefault("imp_" + cident, "extern char %s[] __asm__(\"%s\");" % (cident, imp))
                ptr = "((void *)%s)" % cident
            elif h in SYMMAP and o["ea"] not in RECOVERED:
                # direct link to the port's implementation (tools/recover/recover_symmap.py)
                cident = "g4sym_" + h
                sym, _, pad = SYMMAP[h].partition("|pad")
                glob_macros.setdefault("imp_" + cident, "extern char %s[] __asm__(\"%s\");" % (cident, sym))
                ptr = "((void *)%s)" % cident
                if pad:
                    # the port's function has a phantom leading SSE param: forward
                    # through a thunk that passes a dummy one first
                    th = "g4pad_" + h
                    glob_macros.setdefault("imp_zz_" + th, (
                        "static uint32_t %s(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)"
                        " { g4r_blob%s z = {{0}}; return ((uint32_t (*)(g4r_blob%s, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(void *)%s)"
                        "(z, a0, a1, a2, a3, a4, a5, a6, a7); }") % (th, pad, pad, cident))
                    ptr = "((void *)%s)" % th
            else:
                ptr = "g4r_fn(0x%su)" % h
            if o["called"]:
                ps = SITE_PROTOS.get(o["ea"], o.get("site_proto"))
                cm = "G4C_%s" % h
                glob_macros.setdefault(cm, "#define %s ((%s)%s)" % (cm, proto_str(None if ps == "KR" else (ps or o.get("proto")), o.get("site_ret") or "int32_t"), ptr))
                btxt = re.sub(r"(?<![\w.])" + esc + r"(?=\s*\()", cm, btxt)
            vm = "G4V_%s" % h
            glob_macros.setdefault(vm, "#define %s %s" % (vm, ptr))
            btxt = re.sub(r"&\s*" + esc + r"(?![\w])", vm, btxt)
            btxt = re.sub(r"(?<![\w.])" + esc + r"(?![\w])", vm, btxt)
        elif kind == "data" or kind == "none":
            dm = "G4D_%s" % h
            glob_macros.setdefault(dm, data_macro(o, dm))
            btxt = re.sub(r"(?<![\w.])" + esc + r"(?![\w])", dm, btxt)
        else:
            dm = "G4D_%s" % h
            glob_macros.setdefault(dm, data_macro(o, dm))
            btxt = re.sub(r"(?<![\w.])" + esc + r"(?![\w])", dm, btxt)
    btxt = clean_text(btxt, types, enums, protect | {k for k in glob_macros})

    # ---- frame + declarations ----
    stk = [lv for lv in f["lvars"] if "stk" in lv]
    lo = min((lv["stk"] for lv in stk), default=0) & ~15  # keep x86 stack alignment of every local
    hi = max((lv["stk"] + max(lv["width"], 1) for lv in stk), default=0)
    fsize = (hi - lo + 15) & ~15
    decl = []
    undef = []
    args = [lv for lv in f["lvars"] if lv["is_arg"]]
    sig_types = f["sig"]["args"]
    params = []
    entry = []
    for i, ty in enumerate(sig_types):
        lv = args[i] if i < len(args) else {"name": "a%d" % (i + 1), "ctype": ty}
        base, arr = split_decl(ty)
        if arr:
            base, arr = "void *", ""
        pname = "g4p_" + lv["name"]
        params.append("%s %s" % (base, pname))
        if "stk" in lv:
            entry.append("  %s = %s;" % (lv["name"], pname))
        else:
            decl.append("  %s %s = %s;" % (base, lv["name"], pname))
    for lv in f["lvars"]:
        if not lv["name"]:
            continue
        if lv["is_arg"]:
            if "stk" in lv:
                base, arr = split_decl(lv["ctype"])
                if arr:
                    decl.append("#define %s (*(%s (*)%s)(_g4sf + %d))" % (lv["name"], base, arr, lv["stk"] - lo))
                else:
                    decl.append("#define %s (*(%s *)(_g4sf + %d))" % (lv["name"], base, lv["stk"] - lo))
                undef.append(lv["name"])
            continue
        base, arr = split_decl(lv["ctype"])
        if "stk" in lv:
            if arr:
                decl.append("#define %s (*(%s (*)%s)(_g4sf + %d))" % (lv["name"], base, arr, lv["stk"] - lo))
            else:
                decl.append("#define %s (*(%s *)(_g4sf + %d))" % (lv["name"], base, lv["stk"] - lo))
            undef.append(lv["name"])
        else:
            decl.append("  %s %s%s;" % (base, lv["name"], arr))
    ret = f["sig"]["ret"]
    if split_decl(ret)[1]:
        ret = "void *"
    out.append("// x86 VA 0x%x  %s  (sp fixes: %s)" % (ea, f["name"], ", ".join("0x%x" % x for x in f.get("sp_fixes", []))))
    out.append("%s %s(%s)" % (ret, fname, ", ".join(params) or "void"))
    out.append("{")
    out.append("  unsigned char _g4sf[%d] __attribute__((aligned(16)));" % max(fsize, 16))
    out.append("  __builtin_memset(_g4sf, 0, sizeof(_g4sf));")
    out.append("  G4R_ENTER(0x%xu);" % f["ea"])
    out.extend(decl)
    out.extend(entry)
    # body: drop the final closing brace from Hex-Rays, we add our own after undefs
    bl = btxt.rstrip().split("\n")
    if bl and bl[-1].strip() == "}":
        bl = bl[:-1]
    bs = "\n".join(bl)
    # (char *)p + q - r with q, r both pointers: Hex-Rays means p + (q - r)
    ptrs = {lv["name"] for lv in f["lvars"] if lv["name"] and lv["ctype"].rstrip().endswith("*")}
    bs = re.sub(r"\(char \*\)(\w+) \+ (\w+) - (\w+)\b",
                lambda m: "(char *)%s + (%s - %s)" % m.groups() if m.group(2) in ptrs and m.group(3) in ptrs else m.group(0), bs)
    # return (T)voidcall(...);  ->  { voidcall(...); return 0; }
    voids = set(re.findall(r"#define (G4C_\w+) \(\(void \(\*\)", "\n".join(glob_macros.values())))
    bs = re.sub(r"return \([^()]*\)\s*((G4C_\w+)\([^;]*\));",
                lambda m: "{ %s; return 0; }" % m.group(1) if m.group(2) in voids else m.group(0), bs)
    # struct-sized locals (g4r_blobN) that Hex-Rays reads as a scalar: take the
    # low word/dword through the macros, which work on any lvalue
    for lv in f["lvars"]:
        if lv["name"] and lv["ctype"].startswith("g4r_blob") and "stk" in lv:
            n = re.escape(lv["name"])
            bs = re.sub(r"\((?:unsigned )?__int16\)%s\b" % n, "LOWORD(%s)" % lv["name"], bs)
            bs = re.sub(r"(\w+(?:\[\d+\])? = )%s;" % n, r"\g<1>LODWORD(%s);" % lv["name"], bs)
            bs = re.sub(r"\(((?:unsigned )?int)\)%s\b" % n, r"(\1)LODWORD(%s)" % lv["name"], bs)
            bs = re.sub(r"(?<![\w&(])%s(?= [&|^] )" % n, "LODWORD(%s)" % lv["name"], bs)
            bs = re.sub(r"(abs\()%s\)" % n, r"\g<1>(int)LODWORD(%s))" % lv["name"], bs)
    # setjmp/longjmp through the x86 PLT stubs: call the real ones on a native jmp_buf
    bs = bs.replace("G4C_4bcdbc(", "G4R_SETJMP(").replace("G4C_4bcdac(", "G4R_LONGJMP(")
    bs = bs.replace("(struct void *)", "(void *)").replace("__int128", "_OWORD")
    out.extend(bs.split("\n"))
    out.append("}")
    for u in undef:
        out.append("#undef %s" % u)
    out.append("")
    return fname


def main():
    src, dst = sys.argv[1], sys.argv[2]
    if len(sys.argv) > 3:
        SYMMAP.update(json.load(open(sys.argv[3])))
    prefix = "g4r_"
    d = json.load(open(src))
    types = d.get("types", {})
    enums = d.get("enums", {})
    glob = {}
    body = []
    done = []
    # one call macro per callee for the whole file: if functions disagree on the
    # prototype at their call sites, call it K&R style (args passed as written).
    RECOVERED.update(f["ea"] for f in d["funcs"] if "text" in f)
    for f in d["funcs"]:
        for o in f.get("objs", []):
            if not o.get("called"):
                continue
            sp = o.get("site_proto")
            prev = SITE_PROTOS.get(o["ea"], "unset")
            if prev == "unset":
                SITE_PROTOS[o["ea"]] = sp
            elif prev != sp:
                SITE_PROTOS[o["ea"]] = "KR"
    for f in d["funcs"]:
        if "text" not in f:
            continue
        done.append((f["ea"], emit_func(f, prefix, types, enums, body, glob)))
    o = ["// Generated by tools/recover/recover_emit.py from x86 Hex-Rays output. Do not edit by hand;",
         "// fix the extractor/emitter or add an override and regenerate.",
         '#include "g4r_runtime.h"', "#ifndef qmemcpy", "#define qmemcpy __builtin_memcpy", "#endif", ""]
    alltext = "\n".join(body) + "\n" + "\n".join(glob.values())
    blobs = sorted({int(x) for x in re.findall(r"g4r_blob(\d+)", alltext)})
    # 16-byte blobs are the same type as _OWORD, so struct copies between them compile
    o.extend("typedef _OWORD g4r_blob16;" if b == 16 else "typedef struct { unsigned char b[%d]; } g4r_blob%d;" % (b, b) for b in blobs)
    o.extend(v for k, v in sorted(glob.items()) if k.startswith("imp_"))
    o.extend(v for k, v in sorted(glob.items()) if not k.startswith("imp_"))
    o.append("")
    for ea, fn in done:
        o.append("%s;" % body[[i for i, l in enumerate(body) if re.match(r"^\S.* %s\(" % fn, l)][0]])
    o.append("")
    o.extend(body)
    # optional 4th arg: name of the lookup function, so a second recovered file
    # can be linked next to recovered_funcs.c
    target = sys.argv[4] if len(sys.argv) > 4 else "g4_recovered_fn_target"
    o.append("const void *%s(uint32_t va)" % target)
    o.append("{")
    o.append("  switch (va) {")
    for ea, fn in done:
        o.append("    case 0x%xu: return (const void *)&%s;" % (ea, fn))
    o.append("    default: return 0;")
    o.append("  }")
    o.append("}")
    open(dst, "w", newline="\n").write("\n".join(o) + "\n")
    print("emitted %d functions -> %s" % (len(done), dst))


main()
