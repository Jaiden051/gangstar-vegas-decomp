"""Make x86 behaviour that C leaves undefined explicit in decompiled source.

  * Shift counts: x86 takes them modulo 32 (64-bit helpers modulo 64), ARM gives 0 for
    larger ones. Every variable count is masked.
  * LOBYTE(v) = f(...) with v read whole later: a call sets all of eax, so v = f(...).

  py -3 x86_semantics.py FILE...    rewrite source files in place
"""
import bisect
import re
import sys

END = re.compile(r"<<|>>|<=|>=|==|!=|&&|\|\||[<>&^|?:,;={}]")
CONST = re.compile(r"^[\s()]*(?:\(\w[\w ]*\)\s*)?(?:0[xX][0-9a-fA-F]+|\d+)[uUlL]*[\s()]*$")
MASKED = re.compile(r"^\(.*& (?:0[xX][0-9a-fA-F]+|\d+)u?\)$", re.S)
WIDE = re.compile(r"int64|QWORD|long long|LL\b|PAIR64")
WIDE_DECL = r"\b(?:u?int64_t|(?:unsigned |signed )?__int64|_QWORD|(?:unsigned )?long long)\s[^;*\n]*\b%s\b"


def right_end(s, i):
    """End of the additive expression that starts at i."""
    depth = 0
    while i < len(s):
        c = s[i]
        if c in "([":
            depth += 1
        elif c in ")]":
            if depth == 0:
                break
            depth -= 1
        elif c in "'\"":
            return None  # a stream, not a shift
        elif depth == 0:
            if s.startswith("->", i):
                i += 2
                continue
            if END.match(s, i):
                break
        i += 1
    return i


def left_operand(s, i):
    depth, j = 0, i
    while j > 0:
        c = s[j - 1]
        if c in ")]":
            depth += 1
        elif c in "([":
            if depth == 0:
                break
            depth -= 1
        elif depth == 0 and c in ",;{}?:=&|^<>" and s[j - 2:j] != "->":
            break
        j -= 1
    return s[j:i]


def mask_shifts(s):
    """Return (text, number of masks added)."""
    bodies = [m.start() for m in re.finditer(r"(?m)^\{", s)]
    ins = []
    for m in re.finditer(r" (?:<<|>>)=? ", s):
        i = m.end()
        j = right_end(s, i)
        line = s.rfind("\n", 0, m.start()) + 1
        if j is None or "//" in s[line:m.start()] or s[line:m.start()].lstrip()[:1] == "#":
            continue
        r = s[i:j].rstrip()
        if CONST.match(r) or MASKED.match(r) or not re.search(r"[A-Za-z_]", r):
            continue
        if m.group().endswith("= ") and s[j:j + 1] == "?":
            continue
        left = left_operand(s, m.start())
        if re.search(r"cout|cerr|stream\b", left):
            continue
        p = bisect.bisect(bodies, m.start())
        body = s[bodies[p - 1] if p else 0:m.start()]
        # the type of *(T *)(p + v) or a[v] does not depend on v
        names = set(re.findall(r"\b[A-Za-z_]\w*\b", re.sub(r"\[[^\]]*\]|\*\([^()]*\*\)\([^()]*\)", "", left)))
        wide = WIDE.search(left) or any(re.search(WIDE_DECL % re.escape(n), body) for n in names)
        ins += [(i, 1, "(("), (i + len(r), 0, ") & %d)" % (63 if wide else 31))]
    for pos, _, text in sorted(ins, reverse=True):
        s = s[:pos] + text + s[pos:]
    return s, len(ins) // 2


PART_CALL = re.compile(r"\b(?:LOBYTE|LOWORD)\((v\d+)\) = (?=(?:\(\w[\w ]*\))?(?:[A-Za-z_][\w:]*(?:<[^;()]*>)?\(|\(\*?\())")
NOT_CALL = re.compile(r"(?:\(\w[\w ]*\))*(?:LOBYTE|HIBYTE|BYTE|LOWORD|HIWORD|_mm|__|\*?\(\*?\(?(?:const )?_?u?(?:BYTE|WORD|DWORD|int|char))")


def is_call(r):
    """r is one call expression: its last parenthesis group spans to the end."""
    if NOT_CALL.match(r):
        return False
    depth = 0
    for k, c in enumerate(r):
        depth += (c == "(") - (c == ")")
        if depth == 0 and c == ")" and r[k + 1:k + 2] != "(":
            return not r[k + 1:].strip()
    return False


def whole_returns(s):
    """Return (text, number of assignments widened)."""
    n = 0

    def body(m):
        nonlocal n
        t, cut = m.group(), []
        for c in PART_CALL.finditer(t):
            v = c.group(1)
            # a stack local really is stored one byte at a time
            if not is_call(t[c.end():t.find(";", c.end())]) or \
                    re.search(r"&%s = |#define %s |\b%s\[" % (v, v, v), t):
                continue
            rest = re.sub(r"\b(?:LOBYTE|LOWORD|BYTE1|HIBYTE|HIWORD)\(%s\)" % v, "", t)
            rest = re.sub(r"(?m)^ *[\w: ]+[ *]%s;$" % v, "", rest)
            if re.search(r"\b%s\b(?! = )" % v, rest):
                cut.append((c.start(), c.end(), v))
        for a, b, v in reversed(cut):
            if re.search(r"(?m)^ *[\w: ]+\*+ *%s;$" % v, t):  # C++ needs a cast to a pointer
                e = t.index(";", b)
                t = t[:a] + "%s = (__typeof__(%s))(uintptr_t)(%s)" % (v, v, t[b:e]) + t[e:]
            else:
                t = t[:a] + v + " = " + t[b:]
        n += len(cut)
        return t
    return re.sub(r"(?ms)^\{.*?^\}", body, s), n


def fix(s):
    s, a = mask_shifts(s)
    s, b = whole_returns(s)
    return s, a + b


def selftest():
    def w(a, b):
        assert whole_returns(a)[0] == b, whole_returns(a)[0]
    w("{\n  LOBYTE(v5) = f(a, 4);\n  v3 = v5;\n}", "{\n  v5 = f(a, 4);\n  v3 = v5;\n}")
    w("{\n  LOBYTE(v5) = f(a) + 1;\n  v3 = v5;\n}", "{\n  LOBYTE(v5) = f(a) + 1;\n  v3 = v5;\n}")
    w("{\n  int *v5;\n  LOBYTE(v5) = f(a);\n  v3 = v5;\n}",
      "{\n  int *v5;\n  v5 = (__typeof__(v5))(uintptr_t)(f(a));\n  v3 = v5;\n}")
    w("{\n  int v5;\n  LOBYTE(v5) = f(a);\n}", "{\n  int v5;\n  LOBYTE(v5) = f(a);\n}")

    def t(a, b):
        assert mask_shifts(a)[0] == b, mask_shifts(a)[0]
    t("x = 1 << a2;", "x = 1 << ((a2) & 31);")
    t("x = y >> 5;", "x = y >> 5;")
    t("x = 1 << (a & 7);", "x = 1 << (a & 7);")
    t("x |= (a << (b >> c)) | d;", "x |= (a << (((b >> ((c) & 31))) & 31)) | d;")
    t("{\n  uint64_t v;\n  x = v >> n;", "{\n  uint64_t v;\n  x = v >> ((n) & 63);")
    t("x <<= p->n - 1;", "x <<= ((p->n - 1) & 31);")


if __name__ == "__main__":
    selftest()
    total = 0
    for path in sys.argv[1:]:
        with open(path, encoding="utf-8", errors="surrogateescape", newline="") as f:
            old = f.read()
        new, n = fix(old)
        if n:
            with open(path, "w", encoding="utf-8", errors="surrogateescape", newline="") as f:
                f.write(new)
            total += n
    print("fixed", total)
