#!/usr/bin/env python3
"""Adapt calls in generated C whose argument layout differs from the function they reach.

  recover_fixcalls.py libGangstar4.so RelocatedDataInit.cpp recovered_*.c

x86 packs every argument into 4-byte stack slots, so Hex-Rays can model one callee as
(long double@<st0>, a, b), (int64, x) or (float, int, x) and the x86 code still works. On ARM a
phantom leading argument shifts the rest and a 64-bit one is aligned to an even register.
Mismatched call macros go through a g4fix_ thunk that repacks the words. A call whose target was
also regenerated links to g4r_<va> directly, not to a port function with an older signature.
Files are edited in place; running it again changes nothing. Needs G4_LLVM_BIN.
"""
import os
import re
import subprocess
import sys

# Callees with register arguments (@<reg> in the x86 prototype) that their C definition does not
# take, or takes in another place: va -> (number of arguments at the call, arguments to pass on).
# None passes 0 for a register argument Hex-Rays left out of the call.
KEEP = {
    0x1A4B5E0: (4, [2, 3]), 0x10C5610: (5, [4]),
    0x1354D70: (4, [2, 3]), 0xC7E6D0: (5, [4]),
    0x17B9A00: (13, [4, 5, 6, 7, 8, 9, 10, 11, 12]), 0x1A994D0: (6, [4, 5]),
    0x16F6F80: (10, [4, 5, 6, 7, 8]), 0x11B08F0: (5, [1, 2]), 0x134EB60: (5, [3, 4]),
    0x13679F0: (4, [0, 1, 3]), 0x1281C10: (4, [0, 1, 3]),
    0x1908070: (1, [None, None, 0]), 0x1A2F570: (4, [2, 3]),
    0x1482E30: (11, list(range(1, 11))), 0x1A5CA10: (4, [0, 1, 3]),
    0x10D1FB0: (3, [2]), 0x12847D0: (6, [2, 3, 4, 5]),
    0x1AB54D0: (8, [4, 5, 6, 7]), 0x1B08C30: (7, [2, 3, 4, 5, 6]), 0x1B09C00: (7, [2, 3, 4, 5, 6]),
    0x1AB7C30: (10, [4, 5, 6, 7, 8, 9]), 0x1AB6390: (10, [4, 5, 6, 7, 8, 9]), 0x1244E20: (4, [2, 3]),
}
# Global functions (reached by symbol or through a pointer, so plain cdecl) whose definition starts
# with registers Hex-Rays mistook for parameters: va -> (parameters in the definition, how many to drop).
PHANTOM = {0x1559020: (5, 1), 0x136E560: (4, 2), 0x1A2F570: (4, 2), 0x1A4B670: (6, 2), 0x135C030: (2, 1),
           0xD312D0: (6, 4), 0x136E360: (3, 2), 0x1715310: (3, 1), 0x1727440: (3, 1),
           0x1A32430: (6, 2), 0x1A46DA0: (8, 2)}
CTYPE = {"W": "uint32_t", "D": "uint64_t"}


def split(a):
    out, d, c = [], 0, ""
    for ch in a:
        d += (ch in "(<[") - (ch in ")>]")
        if ch == "," and d == 0:
            out.append(c.strip())
            c = ""
        else:
            c += ch
    return out + [c.strip()] if c.strip() not in ("", "void") else out


def cls(p):
    q = re.sub(r"\b(const|volatile)\b", "", p).strip()
    if "..." in q:
        return "~"
    if re.search(r"[*&(\[]", q) and "__vector" not in q:
        return "W"
    if re.search(r"__m128|_OWORD|xmmword|__vector", q):
        return "V"
    m = re.search(r"g4r_blob(\d+)", q)
    if m:
        return "B" + m.group(1)
    if re.match(r"(long )?double\b|(u?int64_t|unsigned long long|long long|(unsigned )?__int64)\b", q):
        return "D"
    return "W"


def shape(args):
    return [cls(x) for x in split(args)]


def words(c):
    return {"W": 1, "D": 2, "V": 4}.get(c) or int(c[1:]) // 4


def params(d):
    """Parameter list of a demangled function name, else None."""
    if ")" not in d:
        return None
    d, depth = d[:d.rindex(")")], 0
    for i in range(len(d) - 1, -1, -1):
        if d[i] in ")>]":
            depth += 1
        elif d[i] in "(<[":
            if depth == 0:
                return d[i + 1:]
            depth -= 1
    return None


def adapt(call, real, keep=None):
    """C argument list that passes the words of `call` as `real`, or None if no thunk is needed."""
    if "~" in call or "~" in real or not call or not real:
        return None
    if keep:
        return ", ".join("0" if k is None else "a%d" % k for k in keep)
    # phantom SSE/x87 value, then the real arguments
    drop = int(call[0][0] in "DB" and call[1:len(real) + 1] == real and call[:len(real)] != real)
    if not drop:
        n = min(len(call), len(real))
        if [words(c) for c in call[:n]] == [words(c) for c in real[:n]]:
            return None
    if any(c[0] in "BV" for c in call[drop:] + real):
        return None
    w = []
    for i, c in enumerate(call):
        if i >= drop:
            w += ["a%d" % i] if c == "W" else ["(uint32_t)a%d" % i, "(uint32_t)(a%d >> 32)" % i]
    out, k = [], 0
    for c in real:
        if c == "W":
            out.append(w[k] if k < len(w) else "0")
        else:
            lo, hi = (w[k:k + 2] + ["0", "0"])[:2]
            out.append("((uint64_t)%s << 32 | %s)" % (hi, lo))
        k += words(c)

    def slots(s):  # AAPCS slot of every word
        r, n = [], 0
        for c in s:
            n += n & 1 if c == "D" else 0
            r += [n, n + 1][:words(c)]
            n += words(c)
        return r
    if not drop and slots(real)[:len(slots(call))] == slots(call)[:len(slots(real))]:
        return None
    return ", ".join(out)


def drop_phantoms(t):
    """Turn the PHANTOM parameters of definitions into zeroed locals."""
    def fix(m):
        n, k = PHANTOM.get(int(m.group(2), 16), (0, 0))
        a = split(m.group(3))
        if len(a) != n:
            return m.group(0)
        body = m.group(4)
        if body != ";":
            body += "".join("  %s = 0;\n" % x for x in a[:k])
        return "%s(%s)%s" % (m.group(1), ", ".join(a[k:]), body)
    return re.sub(r"(?m)^((?!#|extern|//)\w[^\n;=]*?\bg4r_([0-9a-f]+))\((.*)\)(;|\r?\n\{\r?\n)", fix, t)


def call_args(t, i):
    """(arguments, end) of the call whose "(" is at t[i]."""
    d, start, out = 0, i + 1, []
    for j in range(i, len(t)):
        d += (t[j] in "([{") - (t[j] in ")]}")
        if d == 0 or (d == 1 and t[j] == ","):
            out.append(t[start:j].strip())
            start = j + 1
        if d == 0:
            return out, j + 1
    raise ValueError("unbalanced call")


def keep_calls(t):
    """Drop the register arguments of KEEP callees at calls no thunk covers: a file that calls one
    function with several argument counts declares it (*)(), and vectors do not fit a word thunk."""
    macros = {}
    for m in re.finditer(r"(?m)^#define G4C_([0-9a-f]+) \(\((.*?)\(\*\)\((.*)\)\)(\(\(void \*\)\w+\)|g4r_fn\(0x\w+\))\)\r?$", t):
        if int(m.group(1), 16) in KEEP and not re.search("g4fix_|g4pad_", m.group(4)):
            macros[m.group(1)] = m
    made, out, pos = {}, [], 0
    for m in re.finditer(r"\bG4C_([0-9a-f]+)(?=\()", t):
        if m.group(1) not in macros or m.start() < pos:
            continue
        argc, keep = KEEP[int(m.group(1), 16)]
        a, end = call_args(t, m.end())
        # 0x10D1FB0 is also called with its caller's whole frame appended
        if len(a) != argc and not (m.group(1) == "10d1fb0" and len(a) > argc):
            continue
        d = macros[m.group(1)]
        p = split(d.group(3))
        p = ["uint32_t" if k is None else p[k] for k in keep] if len(p) == argc else ["uint32_t"] * len(keep)
        cast = "" if len(split(d.group(3))) == argc else "(uint32_t)"
        made[m.group(1)] = "#define G4K_%s ((%s(*)(%s))%s)\n" % (m.group(1), d.group(2), ", ".join(p), d.group(4))
        out.append(t[pos:m.start()] + "G4K_%s(%s)" % (m.group(1), ", ".join("0" if k is None else cast + "(%s)" % a[k] if cast else a[k] for k in keep)))
        pos = end
    t = "".join(out) + t[pos:]
    for va, line in made.items():
        d = re.search(r"(?m)^#define G4C_%s .*\n" % va, t)
        if line not in t:
            t = t[:d.end()] + line + t[d.end():]
    return t


PLAIN = re.compile(r"""[&"]|\((?:const )?(?:unsigned |signed )?[\w ]+ \*+\)|\((?:_?u?int\d*(?:_t)?|unsigned int|_DWORD|char|bool)\)|-?(?:\d+|0x[0-9A-Fa-f]+)[uUlL]*$|G4R_WORD\(|\(float|\(double""")


def word_args(t, real):
    """Wrap the arguments of calls through an unprototyped (*)() in G4R_WORD: C promotes a float there to
    a double, but the callee takes one word. real(va, macro) gives the callee's parameter classes."""
    mac = {}
    for m in re.finditer(r"(?m)^#define G4C_(([0-9a-f]+)(?:_\d+)?) \(\([^\n]*\(\*\)\(\)\)(\(\(void \*\)\w+\)|g4r_fn\(0x\w+\))\)\r?$", t):
        r = real(int(m.group(2), 16), m.group(3))
        if r and "~" not in r:
            mac[m.group(1)] = r
    if not mac:
        return t
    def scan(i, end):
        out = []
        while True:
            m = re.compile(r"\bG4C_([0-9a-f]+(?:_\d+)?)(?=\()").search(t, i, end)
            if not m:
                return "".join(out) + t[i:end]
            if m.group(1) not in mac or t[t.rfind("\n", 0, m.start()) + 1:m.start()].startswith("#"):
                out.append(t[i:m.end()])
                i = m.end()
                continue
            out.append(t[i:m.end()] + "(")
            r, d, a0, k, j = mac[m.group(1)], 0, m.end() + 1, 0, m.end()
            while True:
                d += (t[j] in "([{") - (t[j] in ")]}")
                if d == 0 or (d == 1 and t[j] == ","):
                    x, y = scan(a0, j), t[a0:j].strip()
                    if k < len(r) and r[k] == "W" and y and not PLAIN.match(y):
                        lead = len(x) - len(x.lstrip())
                        x = x[:lead] + "G4R_WORD(" + x[lead:].rstrip() + ")"
                    out.append(x + t[j])
                    a0, k = j + 1, k + 1
                    if d == 0:
                        break
                j += 1
            i = j + 1
    return scan(0, len(t))


def main():
    lib, reloc, files = sys.argv[1], sys.argv[2], sys.argv[3:]
    llvm = os.environ["G4_LLVM_BIN"]
    nm = subprocess.run([os.path.join(llvm, "llvm-nm"), "--defined-only", lib], capture_output=True, text=True).stdout
    names = [p[-1] for p in (l.split() for l in nm.split("\n")) if len(p) > 1 and p[-2] in "TtWw" and p[-1].startswith("_Z")]
    dem = subprocess.run([os.path.join(llvm, "llvm-cxxfilt")], input="\n".join(names), capture_output=True, text=True).stdout.split("\n")
    port = {n: shape(params(d)) for n, d in zip(names, dem) if params(d) is not None}
    s = open(reloc, encoding="utf-8").read()
    ids = dict(re.findall(r'void (g4_rel\w+)\(void\) __asm__\("(\w+)"\)', s))
    fnmap = {int(a, 16): ids.get(b) for a, b in re.findall(r"\{ 0x([0-9a-f]+)u, reinterpret_cast<const void \*>\(&(\w+)\) \}", s)}
    text = {f: drop_phantoms(open(f, encoding="utf-8", newline="").read()) for f in files}
    rec = {}
    for t in text.values():
        for m in re.finditer(r"(?m)^(?!#|extern|//)\w[^\n;=]*?\bg4r_([0-9a-f]+)\((.*)\)\r?$", t):
            rec[int(m.group(1), 16)] = [cls(re.sub(r"\s+g4p_\w+$", "", x)) for x in split(m.group(2))]
    for f, t in text.items():
        sym = dict(re.findall(r'(g4sym_\w+)\[\] __asm__\("(\w+)"\)', t))
        nfix = [0, 0]
        have = set(re.findall(r"^extern char (g4rx_\w+)\[\]", t, re.M))

        def line(m):
            va, tgt = int(m.group(3), 16), m.group(5)
            pre = ""
            if "g4pad_" in tgt and re.search(r"\(\*\)\((?:double|long double),", m.group(0)):
                # the caller passes the phantom first param itself: do not pad it again
                return m.group(0).replace("g4pad_", "g4sym_")
            if "g4fix_" in tgt or "g4pad_" in tgt:
                return m.group(0)
            if va in rec and re.fullmatch(r"\(\(void \*\)g4sym_\w+\)|g4r_fn\(0x\w+\)", tgt):
                x = "g4rx_%x" % va
                if x not in have:
                    have.add(x)
                    pre = 'extern char %s[] __asm__("g4r_%x");\n' % (x, va)
                tgt = "((void *)%s)" % x
                nfix[1] += 1
            if not m.group(4):
                return pre + m.group(1) + tgt
            if va in rec:
                real = rec[va]
            else:
                g = re.search(r"g4sym_\w+", tgt)
                real = port.get(sym.get(g.group(0)) if g else fnmap.get(va))
            call = shape(re.search(r"\(\*\)\((.*)\)$", m.group(4)[:-1]).group(1))
            argc, keep = KEEP.get(va, (0, None))
            if va in rec and va in PHANTOM and len(real) == PHANTOM[va][0] - PHANTOM[va][1]:
                argc, keep = PHANTOM[va][0], list(range(PHANTOM[va][1], PHANTOM[va][0]))  # callers still pass the dropped ones
            args = adapt(call, real, keep if argc == len(call) else None) if real else None
            if args is not None and keep and any(c not in CTYPE for c in call + real):
                args = None
            if args is None:
                return pre + m.group(1) + tgt
            nfix[0] += 1
            th = "g4fix_" + m.group(2)
            pre += "static inline uint64_t %s(%s) { return ((uint64_t (*)(%s))%s)(%s); }\n" % (
                th, ", ".join("%s a%d" % (CTYPE.get(c, "g4r_blob16"), i) for i, c in enumerate(call)),
                ", ".join(CTYPE[c] for c in real), tgt, args)
            return pre + m.group(1) + "((void *)%s)" % th
        t2 = re.sub(r"(?m)^(#define G4[CV]_((?:([0-9a-f]+))(?:_\d+)?) \(?((?:\(.*\(\*\)\(.*\)\))?))(\(\(void \*\)\w+\)|g4r_fn\(0x\w+\))(?=\)?\r?$)", line, t)
        t2 = keep_calls(t2)

        def real_of(va, tgt):
            g = re.search(r"g4sym_\w+", tgt)
            return None if "g4fix_" in tgt or "g4pad_" in tgt else rec[va] if va in rec else port.get(sym.get(g.group(0)) if g else fnmap.get(va))
        t2 = word_args(t2, real_of)
        with open(f, encoding="utf-8", newline="") as fp:
            cur_text = fp.read()
        if t2 != cur_text:
            tmp = f + ".tmp"
            with open(tmp, "w", encoding="utf-8", newline="") as fp:
                fp.write(t2)
            os.replace(tmp, f)
        print("%s: %d calls adapted, %d linked to a regenerated body" % (os.path.basename(f), *nfix))


def selftest():
    W, D = "W", "D"
    assert adapt([D, W, W, W], [W, W, W]) == "a1, a2, a3"
    assert adapt([W, D, W], [W, W, W, W]) == "a0, (uint32_t)a1, (uint32_t)(a1 >> 32), a2"
    assert adapt([W, W, W, W], [W, D, W]) == "a0, ((uint64_t)a2 << 32 | a1), a3"
    assert adapt([W, W], [D]) is None and adapt([W, W, W], [W, W]) is None
    assert adapt(["B16", W, W], [W, W]) == "a1, a2" and adapt(["B16", W], ["V", W]) is None
    assert adapt([W, W], [W, W, W], [None, 0, 1]) == "0, a0, a1"
    t = "#define G4C_11b08f0 ((int32_t (*)())((void *)g4rx_11b08f0))\nx = G4C_11b08f0((int)&g, f(a, 1), n, v4, v5);\ny = G4C_11b08f0(a, n);\n"
    r = keep_calls(t)
    assert "x = G4K_11b08f0((uint32_t)(f(a, 1)), (uint32_t)(n));" in r and "y = G4C_11b08f0(a, n);" in r and keep_calls(r) == r


    t = "#define G4C_1 ((int32_t (*)())((void *)g4rx_1))\nG4C_1((int *)p, 0.5f, G4C_1(q, v2), 3);\n"
    r = word_args(t, lambda va, tgt: [W, W, W, W])
    assert "G4C_1((int *)p, G4R_WORD(0.5f), G4R_WORD(G4C_1(G4R_WORD(q), G4R_WORD(v2))), 3);" in r and word_args(r, lambda va, tgt: [W, W, W, W]) == r


if __name__ == "__main__":
    selftest()
    main()
