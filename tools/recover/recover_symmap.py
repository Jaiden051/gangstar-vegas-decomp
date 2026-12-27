"""Map x86 callee VAs used by recovered functions to ARM symbols of the port.

kFnMap in RelocatedDataInit.cpp only knows VAs that data relocations point at,
so plain direct callees (sub_8B1B00, operator new, glitch methods...) would hit
the ret-0 stub. This matches each callee's IDA name against the symbols of the
built libGangstar4.so by demangled qualified name (ignoring the port's ::Self
wrapper types), using the call-site argument count to pick between overloads.

usage: recover_symmap.py <extract.json> <libGangstar4.so> <out.json>
"""
import json
import os
import re
import subprocess
import sys

TOOLS = os.environ.get("G4_LLVM_BIN") or os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", "..", "..",
                     "toolchains", "android-ndk-r27c", "toolchains", "llvm", "prebuilt",
                     "windows-x86_64", "bin")

# x86 names with no port symbol of the same name, mapped to an equivalent one.
# port versions adapted to the target (open flags differ between x86 and ARM; TLS)
KEEP_PORT = {0xcc0970, 0x195fcc0}
# these do read their leading SSE parameter (a scalar in its low lane): no padding
REAL_SSE = {0x1623530, 0x16544a0, 0x17ce870}
ALIASES = {
    # constructEffect(int, int) in the port is only a zero-filling shim
    "_ZNK6glitch7collada16CColladaDatabase15constructEffectEPNS_5video12IVideoDriverEPKcRKN5boost13intrusive_ptrINS0_14CRootSceneNodeEEE":
        "_ZN6glitch7collada16CColladaDatabase21constructEffectByNameEiPNS1_4SelfEiPcPj",
    "_ZNK6glitch7collada16CColladaDatabase15constructEffectEPNS_5video12IVideoDriverEPNS0_7SEffectERKN5boost13intrusive_ptrINS0_14CRootSceneNodeEEE":
        "_ZN6glitch7collada16CColladaDatabase19constructEffectBaseEiPNS1_4SelfEiiPj",
    # 0xd9bd40 drawQuads(rect<int>, rect<float>, SColor*) was mislabelled getStringsInternal_ead9bd40 in port
    "_ZN6glitch5video19CCommonGLDriverBase9drawQuadsERKNS_4core4rectIiEERKNS3_IfEEPKNS0_6SColorE":
        "g4_drawQuads_recti_d9bd40",
    # x86 global new/delete override to the game's tracked slab-pool allocator (opNew/opDelete)
    "_Znwj": "_Z5opNewj",
    "_Znaj": "_Z10opNewArrayj",
    "_ZdlPv": "_Z8opDeletePv",
    "_ZdaPv": "_Z13opDeleteArrayPv",
    "_ZnwjN6glitch6memory13E_MEMORY_HINTE": "_Z5opNewj",
    "_ZnajN6glitch6memory13E_MEMORY_HINTE": "_Z10opNewArrayj",
    "_ZdlPvN6glitch6memory13E_MEMORY_HINTE": "_Z8opDeletePv",
    "_ZdaPvN6glitch6memory13E_MEMORY_HINTE": "_Z13opDeleteArrayPv",
}


def tool(name):
    return os.path.join(TOOLS, name + ".exe")


def demangle(names):
    if not names:
        return []
    r = subprocess.run([tool("llvm-cxxfilt")], input="\n".join(names) + "\n",
                       capture_output=True, text=True, check=True)
    out = r.stdout.split("\n")
    return out[:len(names)]


def split_sig(d):
    """'a::b<c>::f(int, x<y,z>) const' -> ('a::b<c>::f', argcount)"""
    depth = 0
    for i, ch in enumerate(d):
        if ch in "<":
            depth += 1
        elif ch == ">":
            depth -= 1
        elif ch == "(" and depth == 0 and not d.startswith("operator()", i - 8 if i >= 8 else 0):
            base = d[:i]
            params = d[i + 1:]
            # cut at matching ')'
            pd, end = 0, len(params)
            for j, c in enumerate(params):
                if c in "(<":
                    pd += 1
                elif c in ")>":
                    if pd == 0 and c == ")":
                        end = j
                        break
                    pd -= 1
            p = params[:end].strip()
            if p in ("", "void"):
                return base, []
            out, pd, cur = [], 0, ""
            for c in p:
                if c in "(<":
                    pd += 1
                elif c in ")>":
                    pd -= 1
                if c == "," and pd == 0:
                    out.append(cur.strip())
                    cur = ""
                else:
                    cur += c
            out.append(cur.strip())
            return base, out
    return d, None


def norm(base):
    base = base.replace("::Self", "")
    m = re.match(r"^(.*::)?(~?)([^:<]+)(<.*>)?::(~?)\3$", base)
    if m:  # X::X / X::~X -> the port's X::Construct / X::Destroy
        return "%s%s%s::%s" % (m.group(1) or "", m.group(3), m.group(4) or "", "Destroy" if m.group(5) else "Construct")
    return base


STDINT = {"int8_t": "signed char", "uint8_t": "unsigned char", "int16_t": "short", "uint16_t": "unsigned short",
          "int32_t": "int", "uint32_t": "unsigned int", "int64_t": "long long", "uint64_t": "unsigned long long",
          "size_t": "unsigned int"}


def ptype(t):
    # source spelling and demangled spelling of one type have to compare equal
    t = re.sub(r"\b(?:const|volatile)\b", "", t.replace("::Self", ""))
    t = re.sub(r"\bu?int(?:8|16|32|64)_t\b|\bsize_t\b", lambda m: STDINT[m.group(0)], t)
    return re.sub(r"\s+", "", t).replace("&", "*")


def score(cparams, iparams):
    """trailing parameter types that agree (the port adds explicit this/sret in front)"""
    n = 0
    for a, b in zip(reversed(cparams), reversed(iparams)):
        if ptype(a) != ptype(b):
            break
        n += 1
    return n


SRC_ROOT = os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", "..", "G4_UP8Shop")
ADDR_RE = re.compile(r"^// Address:\s+0x([0-9a-fA-F]+).*\n(?://.*\n)*", re.M)
HEADER_RE = re.compile(r"^// Function: (\S+)\s+\(binary VA: 0x([0-9a-fA-F]+)\)", re.M)


def strip_pname(t):
    """'glitch::video::Self **a1' -> 'glitch::video::Self **'"""
    t = t.strip()
    m = re.match(r"^(.*[*&])\s*([A-Za-z_]\w*)$", t) or re.match(r"^(.*\S)\s+([A-Za-z_]\w*)$", t)
    keywords = ("int", "char", "short", "long", "double", "float", "bool", "unsigned", "signed", "const", "void")
    if m and m.group(2) not in keywords and m.group(1).strip() not in ("unsigned", "signed", "const", "struct"):
        return m.group(1).strip()
    return t


def phantom_pad(params):
    """Port functions with a leading phantom SSE param (lift bug): (pad bytes, rest).
    None if an SSE param sits anywhere else."""
    if not params:
        return 0, params
    sse = [i for i, t in enumerate(params) if ("__m128" in t or "__m64" in t) and not t.rstrip().endswith(("*", "&"))]
    if not sse:
        if params[0].startswith("long double"):
            return 8, params[1:]  # phantom st0 input; a real x87 arg never leads
        return 0, params
    if sse == [0]:
        return (8 if "__m64" in params[0] else 16), params[1:]
    return None, params


def _fn_paren(txt, pos):
    """Return (name_start, param_open_idx) for the first function definition after pos,
    skipping function-pointer return wrappers like 'void (**foo::bar(int a))(int)'."""
    i = txt.find("(", pos)
    if i < 0:
        return -1, -1
    if txt[i + 1:].lstrip().startswith("*"):
        j = txt.find("(", i + 1)
        if j >= 0:
            return i + 1, j
    return pos, i


def def_params(txt, pos):
    """Parameter list of the first function definition after pos."""
    _, i = _fn_paren(txt, pos)
    if i < 0:
        return None
    depth, j = 0, i
    while j < len(txt):
        c = txt[j]
        if c in "(<":
            depth += 1
        elif c in ")>":
            depth -= 1
            if depth == 0 and c == ")":
                break
        j += 1
    _, params = split_sig("f" + txt[i:j + 1])
    return params


def source_names():
    """VA -> {port function name: param count (phantom pad removed)} from the
    '// Function: X  (binary VA: 0x...)' headers and the definitions below them."""
    names = {}
    for root, _, files in os.walk(SRC_ROOT):
        for fn in files:
            if not fn.endswith((".cpp", ".inl", ".c")):
                continue
            try:
                txt = open(os.path.join(root, fn), encoding="utf-8", errors="replace").read()
            except OSError:
                continue
            for m in HEADER_RE.finditer(txt):
                params = def_params(txt, m.end())
                n = None
                if params is not None:
                    pad, rest = phantom_pad(params)
                    n = rest if pad is not None else None
                names.setdefault(int(m.group(2), 16), {})[m.group(1)] = n
            for m in ADDR_RE.finditer(txt):
                # '// Address: 0x...' blocks: the name comes from the definition below
                ns, i = _fn_paren(txt, m.end())
                if i < 0:
                    continue
                head = txt[ns:i]
                if "\n{" in head or ";" in head:
                    continue
                name = head.split()[-1].lstrip("*&") if head.split() else ""
                params = def_params(txt, m.end())
                n = None
                if params is not None:
                    pad, rest = phantom_pad(params)
                    n = rest if pad is not None else None
                if name:
                    names.setdefault(int(m.group(1), 16), {}).setdefault(name, n)
    return names


def main():
    ext, so, out = sys.argv[1], sys.argv[2], sys.argv[3]
    by_src = source_names()
    nm = subprocess.run([tool("llvm-nm"), "--defined-only", so], capture_output=True,
                        text=True, check=True).stdout.split("\n")
    syms = []
    for line in nm:
        p = line.split()
        if len(p) == 3 and p[1] in "TtWw" and "Thunk" not in p[2]:
            syms.append((p[1], p[2]))
    symset = {s for _, s in syms}
    dem = demangle([s for _, s in syms])
    index, by_ea = {}, {}
    param_count = {}
    phantom = []
    for (kind, s), d in zip(syms, dem):
        if s.startswith("_ZL"):
            continue  # static: another object file can't link to it
        base, params = split_sig(d)
        if params is None or "..." in params:
            continue  # catch-all variadic stubs
        pad, params = phantom_pad(params)
        if pad is None:
            continue  # SSE params in odd places: can't call it from the recovered C
        # mapped by plain name there is no padding thunk: count the pad as a param
        param_count[s] = len(params) + (1 if pad else 0)
        m = re.search(r"_ea([0-9a-f]+)$", base)
        if m:
            # X_ea<va> is the port's name for one specific x86 function
            by_ea.setdefault(int(m.group(1), 16), []).append(s)
            continue
        index.setdefault(norm(base), []).append((kind, s, len(params), params, pad))

    d = json.load(open(ext))
    fewest = {}  # fewest args any call site passes
    callees = {}
    for f in d["funcs"]:
        for o in f.get("objs", []):
            if o.get("kind") != "code" or not (o.get("called") or o.get("used_as_value")) or o["ea"] < 0x400000:
                continue
            nm_ = o.get("name") or o.get("text") or ""
            sp = o.get("site_proto")
            argc = None if sp in (None, "KR") else len(sp["params"])
            if argc is not None and not sp.get("vararg"):
                fewest[o["ea"]] = min(argc, fewest.get(o["ea"], argc))
            prev = callees.get(o["ea"])
            if prev and prev[1] != argc:
                argc = None
            callees[o["ea"]] = (nm_, argc)

    names = [v[0] for v in callees.values()]
    idem = dict(zip(names, demangle(names)))
    res, miss = {}, []
    for ea, (name, argc) in sorted(callees.items()):
        if name in ALIASES:
            res["%x" % ea] = ALIASES[name]
            continue
        if name in symset:
            res["%x" % ea] = name
            continue
        if len(by_ea.get(ea, [])) == 1:
            res["%x" % ea] = by_ea[ea][0]
            continue
        base, iparams = split_sig(idem.get(name, name))
        cands = index.get(norm(base), [])
        src = by_src.get(ea, {})
        if len(src) == 1 and not cands:
            # fall back to the port's own name for this VA (its headers are sometimes
            # off by one function, so the IDA name is tried first)
            port = next(iter(src))
            m = re.match(r"sub_([0-9A-F]+)$", port)
            if m and int(m.group(1), 16) != ea:
                # the lift failed on this function and exported its neighbour here:
                # the port has no body for it, so it has to be recovered too
                miss.append("%x %s (port has %s there)" % (ea, name, port))
                continue
            sc = index.get(norm(port), [])
            if sc:
                cands = sc
        strong = [c for c in cands if c[0] in "Tt"] or cands
        if len(strong) > 1 and len(src) == 1:
            # the definition under the port's header for this VA tells the overload
            sname, sp = next(iter(src.items()))
            sn = len(sp) if sp is not None else None
            if sn is not None and norm(sname) in (norm(base), norm(sname)) and                     index.get(norm(sname)) is not None and strong[0] in index[norm(sname)]:
                strong = [c for c in strong if c[2] == sn] or strong
                if len(strong) > 1:
                    want = [ptype(strip_pname(t)) for t in sp]
                    exact = [c for c in strong if [ptype(t) for t in c[3]] == want]
                    if len(exact) == 1:
                        strong = exact
        if argc is not None and len(strong) > 1:
            strong = [c for c in strong if c[2] == argc] or strong
        if len(strong) > 1 and iparams:
            best = max(score(c[3], iparams) for c in strong)
            top = [c for c in strong if score(c[3], iparams) == best]
            if best > 0:
                strong = top
        pick = strong[0] if len(strong) == 1 else None
        if pick:
            if pick[2] > fewest.get(ea, pick[2]) and ea not in KEEP_PORT:
                # the port's version has params the x86 function does not (stack
                # or register leftovers the lift took for args), so a call with the
                # real args would fill the wrong ones: recover this one too
                phantom.append("%x" % ea)
                continue
            res["%x" % ea] = pick[1] + ("|pad%d" % pick[4] if pick[4] and ea not in REAL_SSE else "")
        else:
            miss.append("%x %s (%d candidates)" % (ea, name, len(strong)))
    # the port keeps its thread-local state behind its own copy of this function;
    # the compiler runtime's one (same name as in the x86 file) has a separate TLS key
    if "195fcc0" in res:
        res["195fcc0"] = "_Z19_emutls_get_addressPj"
    for k in [k for k in res if k not in phantom]:
        n = param_count.get(res[k])
        if n is not None and n > fewest.get(int(k, 16), n) and int(k, 16) not in KEEP_PORT:
            phantom.append(k)
            del res[k]
    json.dump(res, open(out, "w"), indent=1, sort_keys=True)
    json.dump(sorted(phantom), open(re.sub(r"(\.json)?$", "_phantom.json", out, count=1), "w"))
    print("mapped %d / %d callees" % (len(res), len(callees)))
    for m in miss:
        print("unmapped:", m)


if __name__ == "__main__":
    main()
