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
import os
import subprocess
import re
import sys

import x86_semantics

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


NARROW = ("char", "signed char", "unsigned char", "int8_t", "uint8_t", "short", "unsigned short", "int16_t", "uint16_t")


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


# data the port defines itself instead of aliasing into the x86 image
PORT_DATA = {
    0x20C6D48: "g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE",
    0x20C7054: "g4_emutls_v_hkMonitorStream__m_instance",
    0x2116684: "_ZN5boost4asio6detail12service_baseINS0_2ip16resolver_serviceINS3_3tcpEEEE2idE",
}


def data_macro(o, ident):
    if o["ea"] in PORT_DATA:
        return "extern uint32_t g4sym_%x[4] __asm__(\"%s\");\n#define %s g4sym_%x" % (o["ea"], PORT_DATA[o["ea"]], ident, o["ea"])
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


def data_ident(macros, o):
    """Macro for a global; functions that see it with another type get their own."""
    n = 1
    while True:
        dm = "G4D_%x" % o["ea"] + ("_%d" % n if n > 1 else "")
        text = data_macro(o, dm)
        if macros.setdefault(dm, text) == text:
            return dm
        n += 1


SITE_PROTOS = {}
SITE_RETS = {}
FLOAT_RETS = ("float", "double", "long double")
SYMMAP = {}
RECOVERED = set()
UDT_SIZES = {}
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


def skip_group(s, i):
    d = 0
    while i < len(s):
        if s[i] in "([":
            d += 1
        elif s[i] in ")]":
            d -= 1
            if d == 0:
                return i + 1
        i += 1
    return i


def unary_end(s, i):
    """End of the C unary expression that starts at s[i] (the operand of a cast)."""
    while i < len(s) and s[i] in " \n":
        i += 1
    while i < len(s) and s[i] in "*&-~!":
        i += 1
    if s[i:i + 1] == "(":
        e = skip_group(s, i)
        # a cast binds to the unary expression after it
        if re.match(r"\((?:const |unsigned |signed )*[A-Za-z_]\w*(?: \*+)?\)$", s[i:e]) and re.match(r"[\w(*&~-]", s[e:e + 1] or " "):
            return unary_end(s, e)
        i = e
    else:
        m = re.match(r"[\w.]+", s[i:])
        i += m.end() if m else 0
    while i < len(s):
        if s[i] in "([":
            i = skip_group(s, i)
            continue
        m = re.match(r"(?:\.|->)\w+", s[i:])
        if not m:
            break
        i += m.end()
    return i


def convert_sse_casts(t):
    """(__m128)x / (__m128i)x -> g4r_to128(x) / g4r_to128i(x): takes the bits of any
    operand and zero-extends narrower ones (movss/movd loads), which a C cast cannot."""
    out, i = [], 0
    for m in re.finditer(r"(?<![\w*])\((__m128i?)\)(?=[\w(*&-])", t):
        if m.start() < i:
            continue
        e = unary_end(t, m.end())
        out.append(t[i:m.start()])
        out.append("g4r_to%s(%s)" % (m.group(1)[3:], convert_sse_casts(t[m.end():e])))
        i = e
    out.append(t[i:])
    return "".join(out)


ARGNAME_RE = re.compile(r"(?m)(\(|,\s|^\s+)([A-Za-z_]\w*): (?=[^\s:])")


def clean_text(t, types, enums, protect):
    """clean_code() on everything outside string literals (GLSL source has words like Vertex)."""
    strs = []

    def stash(m):
        strs.append(m.group(0))
        return '"\x01%d\x02"' % (len(strs) - 1)
    t = clean_code(re.sub(r'"(?:[^"\\\n]|\\.)*"', stash, t), types, enums, protect)
    return re.sub('"\x01(\\d+)\x02"', lambda m: strs[int(m.group(1))], t)


def clean_code(t, types, enums, protect):
    t = re.sub(r"(\*\(_OWORD \*\)[^=;,]+ = )0u?(?=[;,])", r"\1(_OWORD){0}", t)  # _OWORD is a struct in C
    t = ARGNAME_RE.sub(lambda m: m.group(1), t)
    t = re.sub(r"#\d+", "void", t)
    t = re.sub(r"\$[0-9A-Fa-f]{32}", "void", t)
    t = re.sub(r"@<[\w:]+>", "", t)
    t = strip_templates(t)
    t = TYPE_QUAL_RE.sub("void", t)
    t = re.sub(r"\w+(?:::\$)+::\w+", "void", t)  # anonymous-namespace types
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
    t = re.sub(r"\((__m128[di]?|_OWORD)\)\s*(G4D_[0-9a-f_]+)", r"(*(\1 *)&\2)", t)
    # (__m128)<32-bit value>: movss load, upper lanes zero
    w32 = r"(\*\(unsigned int \*\)(?:\w+|\([^()]*\))|\*\(\(unsigned int \*\)\w+ \+ \d+\)|LODWORD\(\w+\)|0x[0-9A-F]+u)"
    t = t.replace("(__m128i)-1LL", "g4r_mk128i_ones()")
    t = re.sub(r"(\*\(_OWORD \*\)\w+) = " + w32 + ",", r"G4R_SET16(\1, \2),", t)
    # p + q - r with explicit char * casts: p + (q - r)
    cp = r"(\(char \*\)&?\w+(?:\[\w+\])?)"
    t = re.sub(cp + r" \+ " + cp + " - " + cp, r"\1 + (\2 - \3)", t)
    # *(_OWORD *)p = 0;  (_OWORD is a struct in C)
    t = re.sub(r"(?m)^(\s*)(\*\(\(?(?:_OWORD|__m128[di]?) \*\)[^;=\n]+?) = 0;", r"\1__builtin_memset(&(\2), 0, 16);", t)
    # fprem loops on an FPU flag Hex-Rays leaves undefined; fmod needs one pass
    t = re.sub(r"(?m)^(.*\b__FPREM__\(.*;\n\s*while) \( \w+ != 0 \);", r"\1 ( 0 );", t)
    # x86 marks a virtual pointer to member by bit 0, which Thumb code addresses have too
    t = re.sub(r"\bif \( \([^\n]* & 1\) != 0 \)(\n\s*(v\d+) = \*\([^;]*- 1\);)", r"if ( G4R_PMF_IS_VIRTUAL(\2) )\1", t)
    # a float passed as a wrongly typed pointer
    t = re.sub(r"\bCOERCE_HKP\w+_\(", "(int32_t *)COERCE_INT(", t)
    t = re.sub(r"\bfor \( (\*\(_OWORD \*\)\w+) = 0;", r"for ( __builtin_memset(&(\1), 0, 16);", t)
    return t


def emit_func(f, prefix, types, enums, out, glob_macros):
    ea = f["ea"]
    fname = "%s%x" % (prefix, ea)
    text = f["text"]
    # a cast to a struct pointer keeps the size of the struct: (T *)p + 1
    text = re.sub(r"\(((?:[\w$]|::)+) \*\)", lambda m: "(g4r_blob%d *)" % UDT_SIZES[m.group(1)]
                  if UDT_SIZES.get(m.group(1)) and not m.group(1).startswith("__m") else m.group(0), text)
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
    elif "" in (st := [l.strip() for l in lines[body_start:]]) and (n := st.index("")) and all(
            re.search(r";\s*// (\[|[a-z][a-z0-9]{1,4}(?:_\d+)?\b)", l) for l in st[:n]):
        # every line carries a register/stack comment: a declaration block with
        # a type the pattern above does not know
        j = body_start + n + 1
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
            # a small immediate. Hex-Rays prints it as a number, as dword_C8 (handled in
            # main), or under the name of whatever sits at that file offset (p, nullsub_1)
            tx = o["text"] or ""
            if o.get("mem") and tx.startswith("loc_"):  # absolute low-memory access
                btxt = re.sub(r"(?<![\w&])%s\b" % tx, "(*(uint32_t *)0x%xu)" % o["ea"], btxt)
            if re.match(r"(?!true$|false$)[A-Za-z_]\w*$", tx) and not re.match(r"(byte|word|dword|qword|off|unk|stru|flt|dbl|loc)_[0-9A-F]+$", tx):
                btxt = re.sub(r"&%s\b" % re.escape(tx), "((uint8_t *)0x%xul)" % o["ea"], btxt)
                btxt = re.sub(r"(?<![\w.>])%s\b(?!\s*\()" % re.escape(tx),
                              "((uint8_t *)0x%xul)" % o["ea"], btxt)
            continue
        mem = "MEMORY[0x%X]" % o["ea"]
        if mem in btxt:  # unnamed item
            dm = data_ident(glob_macros, dict(o, ctype=o.get("ctype") or o.get("guess")))
            btxt = btxt.replace(mem, dm)
        tx = o["text"] if o["text"] and o["text"] != "(null)" else (o.get("name") or "")
        if not tx:
            continue
        h = "%x" % o["ea"]
        is_str_lit = tx.startswith(('"', 'L"', 'u"', 'U"'))
        names = {tx} if is_str_lit else {tx, o.get("name") or tx}
        names.discard("(null)")
        if not names:
            continue
        alts = set()
        for nm in names:
            alts |= {nm, nm.lstrip("._"), nm.lstrip("."), nm[1:] if nm.startswith("_") else nm}
        alts -= protect
        alts.discard("")
        if not alts:
            continue
        esc = "(?:" + "|".join(re.escape(a) for a in sorted(alts, key=len, reverse=True)) + ")"
        kind = o["kind"]
        if o.get("const"):  # a plain number that happens to equal an image address
            btxt = re.sub(r"&?\s*(?<![\w.])" + esc + r"(?![\w])", " 0x%su" % h, btxt)
            continue
        if kind in ("code", "plt", "extern") and (o["called"] or o["used_as_value"]):
            if kind in ("plt", "extern"):
                imp = (o.get("import") or o["name"]).lstrip(".")
                cident = "g4imp_" + re.sub(r"\W", "_", imp)
                glob_macros.setdefault("imp_" + cident, "extern char %s[] __asm__(\"%s\");" % (
                    cident, "g4r_longjmp" if imp == "longjmp" else imp))  # game data holds x86-sized jmp_bufs
                # struct epoll_event is packed on x86 only: g4r_runtime.h converts it
                ptr = "((void *)%s)" % ("g4r_epoll_ctl" if imp == "epoll_ctl" else cident)
                if imp in ("_ctype_", "_tolower_tab_", "_toupper_tab_"):  # pointer variables, not functions
                    ptr = "(*(char **)%s)" % cident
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
                f_ret = SITE_RETS.get(o["ea"])
                pr = proto_str(None if ps == "KR" else (ps or o.get("proto")), f_ret or o.get("site_ret") or "int32_t")
                if f_ret:
                    pr = re.sub(r"^(?:void|int32_t|uint32_t) \(\*\)", "%s (*)" % f_ret, pr)
                # other functions in the file may use the result of a callee that
                # looks void here; reading r0 of a void call is harmless
                pr = re.sub(r"^void \(\*\)", "int32_t (*)", pr)
                if "g4rx_" in ptr:  # a recovered body takes narrow arguments as whole words
                    k = pr.index("(*)") + 3
                    pr = pr[:k] + re.sub(r"(?<=[(,])(\s*)(?:%s)(?=\s*[,)])" % "|".join(NARROW), r"\1int32_t", pr[k:])
                elif "g4sym_" in ptr and h in SYMMAP:  # C++ port callee expects AAPCS signext/zeroext on narrow params
                    pr = sync_sym_narrow_params(pr, SYMMAP[h].partition("|pad")[0])
                if re.search(r"\(\*\)\((g4r_blob\d*|__m128\w*)\s*[,)]", pr):  # already passes the SSE param
                    ptr = ptr.replace("g4pad_", "g4sym_")
                glob_macros.setdefault(cm, "#define %s ((%s)%s)" % (cm, pr, ptr))
                btxt = re.sub(r"(?<![\w.])" + esc + r"(?=\s*\()", cm, btxt)
            vm = "G4V_%s" % h
            glob_macros.setdefault(vm, "#define %s %s" % (vm, ptr))
            btxt = re.sub(r"&\s*" + esc + r"(?![\w])", vm, btxt)
            btxt = re.sub(r"(?<![\w.])" + esc + r"(?![\w])", vm, btxt)
        elif kind == "data" or kind == "none":
            dm = data_ident(glob_macros, o)
            btxt = re.sub(r"(?<![\w.])" + esc + r"(?![\w])", dm, btxt)
        else:
            dm = data_ident(glob_macros, o)
            btxt = re.sub(r"(?<![\w.])" + esc + r"(?![\w])", dm, btxt)
    btxt = clean_text(btxt, types, enums, protect | {k for k in glob_macros})

    # 16-byte values accessed through the SSE union members
    for lv in f["lvars"]:
        if lv["name"] and lv["ctype"] == "g4r_blob16" and re.search(r"(?<![\w.>])%s\.m128(i?)_" % re.escape(lv["name"]), btxt):
            lv["ctype"] = "__m128i" if re.search(r"(?<![\w.>])%s\.m128i_" % re.escape(lv["name"]), btxt) else "__m128"
    for cm in set(re.findall(r"(G4C_\w+)\([^;\n]*\)\.m128_", btxt)):
        glob_macros[cm] = glob_macros[cm].replace("((g4r_blob16 (*)", "((__m128 (*)")

    # incoming stack arguments Hex-Rays left as locals: words right above the last parameter, read but never written
    end = max((lv["stk"] for lv in f["lvars"] if lv["is_arg"] and "stk" in lv), default=None)
    for lv in sorted((x for x in f["lvars"] if "stk" in x and not x["is_arg"] and x["name"]), key=lambda x: x["stk"]):
        n = re.escape(lv["name"])
        if end is None or len(f["sig"]["args"]) != sum(x["is_arg"] for x in f["lvars"]):
            break
        if lv["stk"] == end + 4 and lv["width"] == 4 and re.search(r"\b%s\b" % n, btxt) \
                and not re.search(r"&%s\b|\b%s(\[[^\]]*\])? *([-+*/|&^]|<<|>>)?=(?!=)|(\+\+|--)%s\b|\b%s(\+\+|--)" % (n, n, n, n), btxt):
            lv["is_arg"] = True
            f["lvars"].remove(lv)
            f["lvars"].insert(sum(x["is_arg"] for x in f["lvars"]), lv)
            f["sig"]["args"].append(lv["ctype"])
            end += 4

    # ---- frame + declarations ----
    stk = [lv for lv in f["lvars"] if "stk" in lv]
    lo = min((lv["stk"] for lv in stk), default=0) & ~15  # keep x86 stack alignment of every local
    hi = max((lv["stk"] + max(lv["width"], 4 if lv["is_arg"] else 1) for lv in stk), default=0)
    if stk:
        hi = max(hi, f.get("frame", 0))  # a callee may fill more of &local than Hex-Rays shows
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
        if base in ("__int64", "unsigned __int64", "int64_t", "uint64_t") and not has_64bit_param(f["name"]):
            # Hex-Rays merged two pointers: callers pass two words, and ARM would
            # move a 64-bit argument to an even register
            params += ["uint32_t %s_lo" % pname, "uint32_t %s_hi" % pname]
            pname = "((%s)(((uint64_t)%s_hi << 32) | %s_lo))" % (base, pname, pname)
        else:
            params.append("%s %s" % ("int32_t" if base in NARROW else base, pname))
        if "stk" in lv and base in NARROW and lv["stk"] % 4 == 0:
            entry.append("  *(int32_t *)&%s = %s;" % (lv["name"], pname))  # x86 pushes a word: a callee given &arg may read it all
        elif "stk" in lv:
            entry.append("  %s = %s;" % (lv["name"], pname))
        else:
            decl.append("  %s %s = %s;" % (base, lv["name"], pname))
    arg_ranges = [
        (lv["stk"], lv["stk"] + max(lv["width"], 4))
        for lv in f["lvars"]
        if lv["is_arg"] and "stk" in lv and lv["name"]
    ]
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
            l0, l1 = lv["stk"], lv["stk"] + max(lv["width"], 1)
            is_ptr = lv["ctype"].rstrip().endswith("*") and not arr
            addr_pat = r"(?<![&\w\)\]])&\s*" + re.escape(lv["name"]) + (r"(?!\s*\[)\b" if is_ptr else r"\b")
            overlaps_arg = any(not (l1 <= a0 or l0 >= a1) for a0, a1 in arg_ranges)
            if overlaps_arg and not arr and not re.search(addr_pat, btxt):
                decl.append("  %s %s = 0;" % (base, lv["name"]))
            elif arr:
                decl.append("#define %s (*(%s (*)%s)(_g4sf + %d))" % (lv["name"], base, arr, lv["stk"] - lo))
                undef.append(lv["name"])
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
    bs = re.sub(r"(\(char \*\)\w+(?:\+\+)?) \+ (\(char \*\)\w+) - (\(char \*\)\w+)\b", r"\1 + (\2 - \3)", bs)
    bs = re.sub(r"(\(char \*\)\w+) \+ (\w+) - (\(char \*\)\w+)\b",
                lambda m: "%s + (%s - %s)" % m.groups() if m.group(2) in ptrs else m.group(0), bs)
    bs = re.sub(r"\(char \*\)(\w+) \+ (\w+) - (\w+)\b",
                lambda m: "(char *)%s + (%s - %s)" % m.groups() if m.group(2) in ptrs and m.group(3) in ptrs else m.group(0), bs)
    blobs = {lv["name"] for lv in f["lvars"] if lv["name"] and lv["ctype"].startswith("g4r_blob")}
    # struct-sized locals (g4r_blobN) that Hex-Rays reads as a scalar: take the
    # low word/dword through the macros, which work on any lvalue
    for lv in f["lvars"]:
        if lv["name"] and lv["ctype"].startswith("g4r_blob") and "[" not in lv["ctype"] and "stk" in lv:
            n = re.escape(lv["name"])
            bs = re.sub(r"\((?:unsigned )?__int16\)%s\b" % n, "LOWORD(%s)" % lv["name"], bs)
            bs = re.sub(r"(?<!OWORD \*\))(?<!\w)(\w+)((?:\[\d+\])? = )%s;" % n, lambda m: m.group(0) if m.group(1) in blobs
                        else "%s%sLODWORD(%s);" % (m.group(1), m.group(2), lv["name"]), bs)
            bs = re.sub(r"\(((?:unsigned )?int)\)%s\b" % n, r"(\1)LODWORD(%s)" % lv["name"], bs)
            bs = re.sub(r"(= )\(((?:unsigned )?\w+ \*)\)%s;" % n, r"\1(\2)LODWORD(%s);" % lv["name"], bs)
            bs = re.sub(r"(?<![\w&(])%s(?= [&|^] )" % n, "LODWORD(%s)" % lv["name"], bs)
            bs = re.sub(r"(?<= [-+] )%s\b(?![.\[])" % n, "LODWORD(%s)" % lv["name"], bs)
            bs = re.sub(r"(LODWORD\([^()]*\) = )%s," % n, r"\g<1>LODWORD(%s)," % lv["name"], bs)
            bs = re.sub(r"(\*\(+_DWORD \*\)[^=;\n]+ = )%s;" % n, r"\g<1>LODWORD(%s);" % lv["name"], bs)
            bs = re.sub(r"\(_DWORD\)%s\b" % n, "LODWORD(%s)" % lv["name"], bs)
            bs = re.sub(r"(__PAIR64__\([^;\n]*, )%s\)" % n, r"\g<1>LODWORD(%s))" % lv["name"], bs)
            bs = re.sub(r"(abs\()%s\)" % n, r"\g<1>(int)LODWORD(%s))" % lv["name"], bs)
            bs = re.sub(r"\((\w+ \*)\)%s\b(?![.\[])" % n, r"(\1)LODWORD(%s)" % lv["name"], bs)
            bs = re.sub(r"(= |\()%s(?= [-+] \d+[;)])" % n, r"\g<1>LODWORD(%s)" % lv["name"], bs)
    # `p != ""` is a scan up to the address of a string's terminator, not a literal
    bs = re.sub(r'\b(\w+) ([!=]=) ""', r"*\1 \2 0", bs)
    # setjmp/longjmp through the x86 PLT stubs: call the real ones on a native jmp_buf
    bs = bs.replace("G4C_4bcdbc(", "G4R_SETJMP(").replace("G4C_4bcdac(", "G4R_LONGJMP(")
    bs = re.sub(r"(= )(\w+)( - \(const wchar_t \*\))", r"\1(const wchar_t *)\2\3", bs)
    bs = re.sub(r"COERCE_(?:_\w*|CONST_\w+_|UNSIGNED_INT_)\(", "COERCE_UNSIGNED_INT(", bs)
    for lv in f["lvars"]:
        if lv["name"] and lv["ctype"] == "void *":
            bs = re.sub(r"(?<![\w.>])%s->m128" % re.escape(lv["name"]), "((__m128i *)%s)->m128" % lv["name"], bs)
            # ELF symbol fields IDA picked for a plain array of words
            for fld, off in (("st_name", 0), ("st_value", 4), ("st_size", 8)):
                bs = re.sub(r"(?<![\w.>])%s->%s\b" % (re.escape(lv["name"]), fld), "*((uint32_t *)%s + %d)" % (lv["name"], off // 4), bs)
    bs = re.sub(r"&(G4D_\w+)->st_name\b", r"\1", bs)
    bs = re.sub(r"&(G4D_\w+)\b(?![\[.])", lambda m: m.group(1) if glob_macros.get(m.group(1), "").endswith("((char *)g4r_data(0x%su))" % m.group(1)[4:]) else m.group(0), bs)
    bs = bs.replace("__high *", "*")
    # a double passed as two words
    bs = re.sub(r"HIDWORD\(COERCE_UNSIGNED_INT64\(((?:[^()\n]|\((?:[^()\n]|\([^()\n]*\))*\))*)\)\)", r"(uint32_t)(g4r_d2u(\1) >> 32)", bs)
    bs = re.sub(r"COERCE_UNSIGNED_INT64\(((?:[^()\n]|\((?:[^()\n]|\([^()\n]*\))*\))*)\)(?=,\s*\(uint32_t\)\(g4r_d2u)", r"(uint32_t)g4r_d2u(\1)", bs)
    # p + q - r on pointers: group the difference
    bs = re.sub(r"(\((?:_BYTE|char) \*\)\w+) \+ (\(char \*\)\w+) - ((?:\(char \*\))?\w+)", r"\1 + (\2 - \3)", bs)
    bs = convert_sse_casts(bs)
    # casts to C++ template types: only the pointer matters
    bs = re.sub(r"\((?:const )?(?:\w|::)+<[^;\n]*?> ?\*\)|\(const String \*\)", "(void *)", bs)
    bs = re.sub(r"\((?:const )?hk\w+<[^;\n]*>::\w+ \*\)|\(`[^`\n]*` ?\*\)", "(void *)", bs)
    bs = re.sub(r"\((?:const )?(?:struct )?(?:hk\w+|DIR) (\*+)\)", r"(void \1)", bs)
    # member-function pointers: a Thumb code address has bit 0 set like a virtual one
    bs = re.sub(r"if \( \((?:\(unsigned __int8\))?([^&|\n]+?) & 1\) != 0 \)(?=\n[^\n]*\(__cdecl \*\*\)[^\n]* - 1\))", r"if ( G4R_PMF_VIRTUAL(\1) )", bs)
    bs = re.sub(r"\bstruct void\b", "void", bs).replace("__int128", "_OWORD")
    # a 16-byte struct passed by value that Hex-Rays loads through an SSE register
    if "_mm_" not in bs:
        bs = re.sub(r"(?m)^(\s*\*\()__m128[di]?( \*\)\w+[,)])", r"\1_OWORD\2", bs)
    bs = re.sub(r"\(\*\(_OWORD \*\)(\w+) = (\(unsigned int\)[^,;\n]+), ", r"(__builtin_memset(\1, 0, 16), *(_DWORD *)\1 = \2, ", bs)
    # 16-byte stores of a narrower value (movd/movq zero-extend)
    b16 = [re.escape(lv["name"]) for lv in f["lvars"] if lv["name"] and split_decl(lv["ctype"])[0] in ("g4r_blob16", "_OWORD", "g4r_blob16 *", "_OWORD *")]
    lhs = r"\*\(_OWORD \*\)(?:\w+|\((?:[^()\n]|\([^()\n]*\))*\))"
    # movd of an array element inside a condition
    bs = re.sub(r"\((\*\(_OWORD \*\)\w+) = (\w+\[\w+\]),", r"(G4R_SET16(\1, \2),", bs)
    if b16:
        # float sign flips use the low lane of a 16-byte mask
        val16 = [re.escape(lv["name"]) for lv in f["lvars"] if lv["name"] and split_decl(lv["ctype"])[0] in ("g4r_blob16", "_OWORD")]
        if val16:
            bs = re.sub(r"(\^=? )(%s)\b(?!\[)" % "|".join(val16), r"\1LODWORD(\2)", bs)
        nm = "(?:%s)" % "|".join(b16)
        lhs += r"|\*%s|\*\(%s [-+] \w+\)|%s(?:\[\w+\])?" % (nm, nm, nm)
        ptr16 = {lv["name"] for lv in f["lvars"] if lv["ctype"].endswith(" *")}
    else:
        ptr16 = set()
    bs = re.sub(r"(?m)^(\s*)(%s) = ([^;=\n]+);$" % lhs,
                lambda m: m.group(0) if m.group(2) in ptr16 else "%sG4R_SET16(%s, %s);" % m.groups(), bs)
    # Hex-Rays drops *(float *)/COERCE_* on cot_helper (fsqrt/fabs/fminf/fmaxf) into
    # _DWORD/_QWORD or scalar/array int32_t/uint32_t locals, causing implicit float-to-int truncation.
    i32_vars = {lv["name"] for lv in f["lvars"] if lv["name"] and lv["ctype"] in ("int32_t", "int")}
    u32_vars = {lv["name"] for lv in f["lvars"] if lv["name"] and lv["ctype"] in ("uint32_t", "unsigned int")}
    int_arr_vars = {
        lv["name"] for lv in f["lvars"]
        if lv["name"] and split_decl(lv["ctype"])[1]
        and split_decl(lv["ctype"])[0] in ("int32_t", "int", "uint32_t", "unsigned int")
    }
    bs = fix_float_helper_stores(bs, i32_vars, u32_vars, int_arr_vars)
    # Hex-Rays emits `(unsigned int)farr[k]`, `(_DWORD)farr[k]`, `(_BYTE)farr[k]` for raw
    # bit copies/bit-tests on float*/float[] elements (movl/testl/testb, no cvttss2si).
    float_ptr_vars = [
        re.escape(lv["name"]) for lv in f["lvars"]
        if lv["name"] and (
            split_decl(lv["ctype"])[0] in ("float *", "const float *")
            or (split_decl(lv["ctype"])[0] in ("float", "const float") and split_decl(lv["ctype"])[1])
        )
    ]
    if float_ptr_vars:
        fp_nm = "(?:%s)" % "|".join(float_ptr_vars)
        bs = re.sub(r"\((?:unsigned int|_DWORD)\)(%s\[[^\n\]]+\])" % fp_nm, r"LODWORD(\1)", bs)
        bs = re.sub(r"\(_BYTE\)(%s\[[^\n\]]+\])" % fp_nm, r"LOBYTE(\1)", bs)
    # Hex-Rays emits unsigned `idx / 0xFFFFFFFC` for negative 4-byte stride subtraction (`ptr - idx`).
    bs = re.sub(r"\b(\w+)\s*/\s*0xFFFFFFFC\b", r"-(int32_t)((\1) >> 2)", bs)
    out.extend(bs.split("\n"))
    out.append("}")
    for u in undef:
        out.append("#undef %s" % u)
    out.append("")
    return fname


def _balanced_call_end(s, open_paren):
    """Return index right after matching ')' if followed by ';', else -1."""
    d, i, n = 0, open_paren, len(s)
    while i < n:
        c = s[i]
        if c == "(":
            d += 1
        elif c == ")":
            d -= 1
            if d == 0:
                j = i + 1
                while j < n and s[j] in " \t\r\n":
                    j += 1
                return i + 1 if j < n and s[j] == ";" else -1
        i += 1
    return -1


def fix_float_helper_stores(bs, i32_vars, u32_vars, int_arr_vars=None):
    """Rewrite uncast fsqrt/fabs/fminf/fmaxf stores into _DWORD/_QWORD or int32/uint32 locals/arrays."""
    def _rewrite_deref(text, pat, dst_cast):
        out, pos = [], 0
        for m in pat.finditer(text):
            if m.start() < pos:
                continue
            if _balanced_call_end(text, m.end() - 1) < 0:
                continue
            out.append(text[pos:m.start()])
            out.append("%s%s%s = %s(" % (m.group(1), dst_cast, m.group(2), m.group(3)))
            pos = m.end()
        out.append(text[pos:])
        return "".join(out)

    bs = _rewrite_deref(bs, re.compile(r"(?m)^([ \t]*)\*\(_DWORD \*\)([^\n=]+?) = (fsqrt|fabs|fminf|fmaxf)\("), "*(float *)")
    bs = _rewrite_deref(bs, re.compile(r"(?m)^([ \t]*)\*\(_QWORD \*\)([^\n=]+?) = (fabs|fmin|fmax|fsqrt)\("), "*(double *)")

    if int_arr_vars:
        arr_re = re.compile(r"(?m)^([ \t]*)(\w+)\[([^\n\]]+)\] = (fsqrt|fabs|fminf|fmaxf)\(")
        out, pos = [], 0
        for m in arr_re.finditer(bs):
            if m.start() < pos:
                continue
            if m.group(2) not in int_arr_vars:
                continue
            if _balanced_call_end(bs, m.end() - 1) < 0:
                continue
            out.append(bs[pos:m.start()])
            out.append("%s*(float *)&%s[%s] = %s(" % m.groups())
            pos = m.end()
        out.append(bs[pos:])
        bs = "".join(out)

    if i32_vars or u32_vars:
        sc_re = re.compile(r"(?m)^([ \t]*)(\w+) = (fsqrt|fabs|fminf|fmaxf)\(")
        out, pos = [], 0
        for m in sc_re.finditer(bs):
            if m.start() < pos:
                continue
            var = m.group(2)
            if var not in i32_vars and var not in u32_vars:
                continue
            end = _balanced_call_end(bs, m.end() - 1)
            if end < 0:
                continue
            coerce = "COERCE_UNSIGNED_INT" if var in u32_vars else "COERCE_INT"
            expr = bs[m.start(3):end]
            out.append(bs[pos:m.start()])
            out.append("%s%s = %s((float)%s)" % (m.group(1), var, coerce, expr))
            pos = end
        out.append(bs[pos:])
        bs = "".join(out)
    return bs


_DEMANGLE_CACHE = {}
_NARROW_CPP_TYPES = {"char", "signed char", "unsigned char", "short", "unsigned short", "bool"}


def _demangle(name):
    if name in _DEMANGLE_CACHE:
        return _DEMANGLE_CACHE[name]
    if not name.startswith("_Z"):
        _DEMANGLE_CACHE[name] = ""
        return ""
    exe = os.path.join(os.environ.get("G4_LLVM_BIN", ""), "llvm-cxxfilt")
    try:
        out = subprocess.run([exe, name], capture_output=True, text=True, check=True).stdout.strip()
    except Exception:
        out = ""
    _DEMANGLE_CACHE[name] = out
    return out


def _split_top_level_args(s):
    parts, cur, depth = [], [], 0
    for ch in s:
        if ch in "([<":
            depth += 1
            cur.append(ch)
        elif ch in ")]>":
            depth -= 1
            cur.append(ch)
        elif ch == "," and depth == 0:
            parts.append("".join(cur).strip())
            cur = []
        else:
            cur.append(ch)
    tail = "".join(cur).strip()
    if tail:
        parts.append(tail)
    return parts


def sync_sym_narrow_params(pr, sym):
    """Ensure C++ port targets (g4sym_*) receive exact AAPCS narrow types
    (char/signed char/unsigned char/short/unsigned short/bool) so Clang emits
    signext/zeroext instead of passing an unextended int32_t."""
    dem = _demangle(sym)
    if not dem or not dem.endswith(")"):
        return pr
    # find matching '(' for the final ')'
    depth, open_i = 0, -1
    for i in range(len(dem) - 1, -1, -1):
        if dem[i] == ")":
            depth += 1
        elif dem[i] == "(":
            depth -= 1
            if depth == 0:
                open_i = i
                break
    if open_i < 0:
        return pr
    cpp_params = _split_top_level_args(dem[open_i + 1:-1])
    if not cpp_params or cpp_params == ["void"]:
        return pr
    k = pr.find("(*)(")
    if k < 0 or not pr.endswith(")"):
        return pr
    c_params = _split_top_level_args(pr[k + 4:-1])
    if len(c_params) != len(cpp_params):
        return pr
    changed = False
    for idx, (ct, cppt) in enumerate(zip(c_params, cpp_params)):
        if cppt in _NARROW_CPP_TYPES and ct in ("int32_t", "uint32_t", "int", "unsigned int", "char", "signed char", "unsigned char", "int8_t", "uint8_t", "short", "unsigned short", "int16_t", "uint16_t", "bool"):
            if ct != cppt:
                c_params[idx] = cppt
                changed = True
    if not changed:
        return pr
    return pr[:k + 4] + ", ".join(c_params) + ")"


def has_64bit_param(name):
    """True if the mangled signature really has a 64-bit parameter, or can't tell."""
    if not name.startswith("_Z"):
        return True
    exe = os.path.join(os.environ.get("G4_LLVM_BIN", ""), "llvm-cxxfilt")
    d = subprocess.run([exe, name], capture_output=True, text=True, check=True).stdout
    return "long long" in d or "double" in d


NARROW_ADDR = re.compile(r"\((?:char|bool|_BOOL1|_BYTE|unsigned char|(?:unsigned |signed )?__int(?:8|16)|_WORD|short)\)(?=&)")


def widen_address_args(text, glob):
    """`f((char)&v40)`: the prototype stored in the IDB has a narrow type where the
    caller really passes an address. Pass it whole and widen that parameter of the
    callee's macro."""
    out, last = [], 0
    for m in NARROW_ADDR.finditer(text):
        # enclosing open paren and argument index
        i, depth, idx = m.start() - 1, 0, 0
        while i >= 0 and text[i] not in ";{}":
            c = text[i]
            if c in ")]":
                depth += 1
            elif c in "([":
                if depth == 0:
                    break
                depth -= 1
            elif c == "," and depth == 0:
                idx += 1
            i -= 1
        callee = re.search(r"(G4C_[0-9a-f]+)$", text[max(0, i - 24):i]) if i >= 0 and text[i] == "(" else None
        if callee and callee.group(1) in glob:
            d = glob[callee.group(1)]
            k = d.index("(*)(") + 4
            e, depth = k, 1
            while depth:
                depth += {"(": 1, ")": -1}.get(d[e], 0)
                e += 1
            ps, depth, cur = [], 0, ""
            for c in d[k:e - 1]:
                depth += {"(": 1, ")": -1}.get(c, 0)
                if c == "," and depth == 0:
                    ps.append(cur)
                    cur = ""
                else:
                    cur += c
            ps = [x.strip() for x in ps + [cur] if x.strip()]
            if idx < len(ps):
                ps[idx] = "uint32_t"
                glob[callee.group(1)] = d[:k] + ", ".join(ps) + d[e - 1:]
        out.append(text[last:m.start()] + "(int)")
        last = m.end()
    out.append(text[last:])
    return "".join(out)


def main():
    src, dst = sys.argv[1], sys.argv[2]
    if len(sys.argv) > 3:
        SYMMAP.update(json.load(open(sys.argv[3])))
    prefix = "g4r_"
    d = json.load(open(src))
    if len(sys.argv) > 5:  # file with VAs whose output does not compile
        skip = {int(x, 16) for x in open(sys.argv[5]).read().split()}
        d["funcs"] = [f for f in d["funcs"] if f["ea"] not in skip]
    # Never emit variadic functions that take &varargs / va_start: fixed-arity
    # recovered C cannot emulate x86 stack varargs on ARM32.
    def _is_broken_vararg(f):
        decl = f.get("sig", {}).get("decl", "")
        text = "\n".join(f.get("text", [])) if isinstance(f.get("text"), list) else str(f.get("text", ""))
        return "..." in decl and ("&__varargs" in text or "va_start" in text or (f.get("name", "").startswith("_Z") and f.get("name", "").endswith("z")))
    d["funcs"] = [f for f in d["funcs"] if not _is_broken_vararg(f)]
    types = d.get("types", {})
    UDT_SIZES.update(d.get("udt_sizes", {}))
    enums = d.get("enums", {})
    glob = {}
    body = []
    done = []
    # one call macro per callee for the whole file: if functions disagree on the
    # prototype at their call sites, call it K&R style (args passed as written).
    RECOVERED.update(f["ea"] for f in d["funcs"] if "text" in f)
    ret_prio = {}
    def _note_float_ret(ea, r, prio):
        if r in FLOAT_RETS and prio > ret_prio.get(ea, 0):
            SITE_RETS[ea] = r
            ret_prio[ea] = prio
    for f in d["funcs"]:
        if "text" in f:
            _note_float_ret(f["ea"], (f.get("sig") or {}).get("ret"), 3)
    for f in d["funcs"]:
        for o in f.get("objs", []):
            if not o.get("called"):
                continue
            ea = o["ea"]
            sp = o.get("site_proto")
            prev = SITE_PROTOS.get(ea, "unset")
            if prev == "unset":
                SITE_PROTOS[ea] = sp
            elif prev != sp:
                SITE_PROTOS[ea] = "KR"
            _note_float_ret(ea, (o.get("proto") or {}).get("ret"), 2)
            _note_float_ret(ea, sp.get("ret") if isinstance(sp, dict) else None, 1)
            _note_float_ret(ea, o.get("site_ret"), 1)
    for f in d["funcs"]:
        if "text" not in f:
            continue
        done.append((f["ea"], emit_func(f, prefix, types, enums, body, glob)))
    body = widen_address_args("\n".join(body), glob).split("\n")
    o = ["// Generated by tools/recover/recover_emit.py from x86 Hex-Rays output. Do not edit by hand;",
         "// fix the extractor/emitter or add an override and regenerate.",
         '#include "g4r_runtime.h"', "#ifndef qmemcpy", "#define qmemcpy __builtin_memcpy", "#endif", ""]
    alltext = "\n".join(body) + "\n" + "\n".join(glob.values())
    blobs = sorted({int(x) for x in re.findall(r"g4r_blob(\d+)", alltext)})
    # 16-byte blobs are the same type as _OWORD, so struct copies between them compile
    o.extend("typedef _OWORD g4r_blob16;" if b == 16 else "typedef struct { unsigned char b[%d]; } g4r_blob%d;" % (b, b) for b in blobs)
    o.extend(v for k, v in sorted(glob.items()) if k.startswith("imp_"))
    o.extend(v for k, v in sorted(glob.items()) if not k.startswith("imp_"))
    # small immediates Hex-Rays printed as symbols (dword_C8 is just address 0xC8)
    elf = {"st_name": (0, "uint32_t"), "st_value": (4, "uint32_t"), "st_size": (8, "uint32_t"),
           "st_info": (12, "uint8_t"), "st_other": (13, "uint8_t"), "st_shndx": (14, "uint16_t")}
    # nothing is mapped down there, so with or without & the name means its address
    body = [re.sub(r"&((?:byte|word|dword|qword|off|unk|stru|flt|dbl|loc)_[0-9A-F]{1,6}\b)",
                   lambda m: m.group(1) if int(m.group(1).split("_")[1], 16) < 0x400000 else m.group(0),
                   re.sub(r"(?<![\w.>])stru_([0-9A-F]{1,5})\.(st_\w+)",
                          lambda m: "(*(%s *)0x%xul)" % (elf[m.group(2)][1], int(m.group(1), 16) + elf[m.group(2)][0]), l))
            for l in body]
    low = {}
    for m in re.finditer(r"(?<![\w.>])(byte|word|dword|qword|off|unk|stru|flt|dbl|loc)_([0-9A-F]{1,6})\b", "\n".join(body)):
        if int(m.group(2), 16) < 0x400000:
            low[m.group(0)] = m
    for nm, m in sorted(low.items()):
        t = "uint8_t"  # only ever an integer: `&dword_0 + 1` is 1
        o.append("#define %s ((%s *)0x%sul)" % (nm, t, m.group(2)))
    o.append("")
    sigs = {}
    for l in body:
        m = re.match(r"^\S.*? (g4r_[0-9a-f]+)\(", l)
        if m:
            sigs.setdefault(m.group(1), l)
    for ea, fn in done:
        o.append("%s;" % sigs[fn])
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
    open(dst, "w", newline="\n").write(x86_semantics.fix("\n".join(o) + "\n")[0])
    print("emitted %d functions -> %s" % (len(done), dst))


main()
