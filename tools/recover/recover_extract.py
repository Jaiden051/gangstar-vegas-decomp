"""Extract Hex-Rays output for x86 functions that the original lift missed.

Run with idalib (close any IDA MCP session on the same database first):
  PYTHONPATH="C:/Program Files/IDA Professional 9.5/idalib/python" \
    py -u recover_extract.py <db.i64> <out.json> <va> [<va> ...]
  (or: ... recover_extract.py <db.i64> <out.json> @listfile   one hex VA per line)

For every function it:
  * zeroes the bogus stack-pointer delta IDA records after the first call in
    stack-realigning functions (and esp,0FFFFFFF0h), so Hex-Rays succeeds;
  * retypes struct/class-typed locals to plain scalars/byte arrays so member
    accesses come out as raw offsets;
  * dumps pseudocode (with mangled names, so every callee is a C identifier),
    locals with their x86 stack offsets, referenced objects, and callee
    prototypes translated to C.
The emitter (recover_emit.py) turns the JSON into a C file.
"""
import subprocess
import os
import json
import re
import sys

import idapro

idapro.open_database(sys.argv[1], False)

import ida_auto  # noqa: E402
import ida_bytes  # noqa: E402
import ida_frame  # noqa: E402
import ida_funcs  # noqa: E402
import ida_gdl  # noqa: E402
import ida_hexrays  # noqa: E402
import ida_idaapi  # noqa: E402
import ida_idp  # noqa: E402
import ida_ida  # noqa: E402
import ida_lines  # noqa: E402
import ida_name  # noqa: E402
import ida_nalt  # noqa: E402
import ida_segment  # noqa: E402
import ida_typeinf  # noqa: E402
import ida_ua  # noqa: E402
import idautils  # noqa: E402
import idc  # noqa: E402

ida_hexrays.init_hexrays_plugin()
# Print raw (mangled) names: every callee/global becomes a valid C identifier.
ida_ida.inf_set_demnames(ida_ida.DEMNAM_NONE if hasattr(ida_ida, "DEMNAM_NONE") else 2)
ida_ida.inf_set_short_demnames(0) if hasattr(ida_ida, "inf_set_short_demnames") else None


TEXT_START = 0x4bc6ac  # first byte after the ELF headers and dynamic tables


def scalar(size, signed):
    m = {1: "int8_t", 2: "int16_t", 4: "int32_t", 8: "int64_t"}
    t = m.get(size)
    if t is None:
        return None
    return t if signed else "u" + t


def ctype(tif, depth=0):
    """Return (prefix, suffix) C declarator pieces for tif."""
    if tif is None or tif.empty():
        return ("int32_t", "")
    if depth > 6:
        return ("void *", "")
    if tif.is_void():
        return ("void", "")
    if tif.is_ptr():
        tgt = tif.get_pointed_object()
        if tgt.is_func():
            fp = functype(tgt)
            if not fp:
                return ("void *", "")
            ps = ", ".join(x if "[" not in x else "void *" for x in fp["params"])
            if fp["vararg"]:
                ps = ps + ", ..." if ps else "..."
            r = fp["ret"] if "[" not in fp["ret"] else "void *"
            return ("__typeof__(%s (*)(%s))" % (r, ps or "void"), "")
        if tgt.is_udt() or tgt.is_enum() and False or tgt.empty():
            return ("void *", "")
        p, s = ctype(tgt, depth + 1)
        if s:  # pointer to array -> keep it simple
            return ("void *", "")
        return (p + " *", "")
    if tif.is_array():
        el = tif.get_array_element()
        n = tif.get_array_nelems()
        p, s = ctype(el, depth + 1)
        return (p, "[%d]%s" % (max(n, 1), s))
    if tif.is_floating():
        sz = tif.get_size()
        return ("float" if sz == 4 else "double", "")
    if tif.is_bool():
        return ("uint8_t" if tif.get_size() == 1 else "int32_t", "")
    if tif.is_enum():
        return (scalar(tif.get_size(), False) or "uint32_t", "")
    if tif.is_udt():
        sz = tif.get_size()
        return ("g4r_blob%d" % sz, "") if sz not in (1, 2, 4, 8) else (scalar(sz, False), "")
    if tif.is_func():
        return ("void *", "")
    sz = tif.get_size()
    if sz == 1 and tif.is_char():
        return ("char", "")
    if sz in (1, 2, 4, 8):
        return (scalar(sz, tif.is_signed()), "")
    if sz == 16:
        return ("g4r_blob16", "")
    if sz and sz != ida_typeinf.BADSIZE if hasattr(ida_typeinf, "BADSIZE") else sz:
        return ("g4r_blob%d" % sz, "")
    return ("int32_t", "")


def cstr(tif):
    p, s = ctype(tif)
    return p + s


def functype(tif):
    """C prototype pieces for a function tinfo: (ret, [params], vararg)."""
    if tif is None or tif.empty():
        return None
    if tif.is_ptr():
        tif = tif.get_pointed_object()
    if not tif.is_func():
        return None
    fd = ida_typeinf.func_type_data_t()
    if not tif.get_func_details(fd):
        return None
    ret = cstr(fd.rettype)
    params = [cstr(a.type) for a in fd]
    return {"ret": ret, "params": params, "vararg": bool(tif.is_vararg_cc())}


def basic(t):
    return t.is_integral() or t.is_floating() or t.is_void() or t.is_bool()


def needs_retype(tif):
    t = tif
    while t.is_ptr() or t.is_array():
        t = t.get_pointed_object() if t.is_ptr() else t.get_array_element()
    return not basic(t) and not t.is_func()


def retype_lvars(ea, cfunc):
    changed = False
    for lv in cfunc.lvars:
        t = lv.type()
        if not needs_retype(t):
            continue
        nt = ida_typeinf.tinfo_t()
        if t.is_ptr():
            # pointer to struct -> pointer to dword (raw offsets in output)
            ida_typeinf.parse_decl(nt, None, "unsigned int *;", ida_typeinf.PT_SIL)
        elif t.is_array() and needs_retype(t):
            ida_typeinf.parse_decl(nt, None, "unsigned char[%d];" % max(t.get_size(), 1), ida_typeinf.PT_SIL)
        elif t.is_enum():
            ida_typeinf.parse_decl(nt, None, "unsigned int;" if t.get_size() == 4 else
                                   "unsigned char;", ida_typeinf.PT_SIL)
        else:
            sz = t.get_size()
            ida_typeinf.parse_decl(nt, None, "unsigned char[%d];" % max(sz, 1), ida_typeinf.PT_SIL)
        info = ida_hexrays.lvar_saved_info_t()
        info.ll = lv
        info.type = nt
        if ida_hexrays.modify_user_lvar_info(ea, ida_hexrays.MLI_TYPE, info):
            changed = True
    return changed


def lost_writes(ea, cfunc):
    """[offset of the store, offset of the local] for the stores Hex-Rays dropped as dead although
    they lie behind a local whose address is passed on: the callee reads them as struct fields."""
    f = ida_funcs.get_func(ea)
    shared = set()

    class V(ida_hexrays.ctree_visitor_t):
        def visit_expr(self, e):
            if e.op == ida_hexrays.cot_ref and e.x.op == ida_hexrays.cot_var:
                shared.add(e.x.v.idx)
            elif e.op == ida_hexrays.cot_var and cfunc.lvars[e.v.idx].type().is_array():
                shared.add(e.v.idx)
            return 0
    V(ida_hexrays.CV_FAST).apply_to(cfunc.body, None)
    known, starts, top = set(), [], 1 << 30
    for i, lv in enumerate(cfunc.lvars):
        if not lv.is_stk_var():
            continue
        o = lv.location.stkoff()
        if lv.is_arg_var:
            top = min(top, o)
        elif lv.name:
            known.update(range(o, o + max(lv.width, 1)))
            if i in shared:
                starts.append(o)
    if not starts:
        return []
    stores, skip, written = {}, set(), set()
    for h in idautils.FuncItems(ea):
        mnem = idc.print_insn_mnem(h)
        for n in (0, 1):
            op = idc.print_operand(h, n)
            if idc.get_operand_type(h, n) != idc.o_displ and idc.get_operand_type(h, n) != idc.o_phrase:
                continue
            m = re.search(r"\[(e[sb]p)", op)
            if not m or "*" in op or re.search(r"\+e[a-ds][xi]\b", op):
                continue
            if m[1] == "ebp" and not f.flags & ida_funcs.FUNC_FRAME:
                continue
            d = idc.get_operand_value(h, n) & 0xFFFFFFFF
            d -= (d >> 31) << 32
            d += idc.get_spd(h) + f.frsize + f.frregs if m[1] == "esp" else f.frsize - f.fpd
            o = cfunc.mba.stkoff_ida2vd(d)
            src = idc.print_operand(h, 1)
            if n == 0 and mnem.startswith(("mov", "fst")):
                if src in ("ebx", "esi", "edi", "ebp") and src not in written:
                    skip.add(o)  # saved register
                elif not (idc.get_operand_type(h, 1) == idc.o_imm and idc.get_operand_value(h, 1) == 0):
                    stores.setdefault(o, h)  # a zero is already there: the emitted frame starts cleared
            else:
                skip.add(o)
        if idc.get_operand_type(h, 0) == idc.o_reg and mnem not in ("push", "cmp", "test"):
            written.add(idc.print_operand(h, 0))
    out = []
    for o in sorted(set(stores) - skip - known):
        below = [b for b in starts if b < o]
        if below and o < top and o - max(below) <= 0x400:
            out.append((o, max(below)))
    return out


def cover_lost_writes(ea, cfunc):
    """Type a local as an array long enough to hold the dropped stores behind it (lost_writes)."""
    end = {}
    for o, b in lost_writes(ea, cfunc):
        end[b] = max(end.get(b, 0), o + 4)
    merged = []
    for b in sorted(end):
        if merged and b < merged[-1][1]:
            merged[-1][1] = max(merged[-1][1], end[b])
        else:
            merged.append([b, end[b]])
    changed = False
    for b, e in merged:
        for lv in cfunc.lvars:
            if lv.is_stk_var() and not lv.is_arg_var and lv.location.stkoff() == b and lv.name:
                size = max(e - b, lv.width)
                nt = ida_typeinf.tinfo_t()
                ida_typeinf.parse_decl(nt, None, "unsigned int[%d];" % ((size + 3) // 4), ida_typeinf.PT_SIL)
                info = ida_hexrays.lvar_saved_info_t()
                info.ll = lv
                info.type = nt
                changed |= ida_hexrays.modify_user_lvar_info(ea, ida_hexrays.MLI_TYPE, info)
                break
    return changed


def retype_callee_at(call_ea):
    """'call analysis failed': give the callee the type its own decompilation infers,
    or drop its type so Hex-Rays guesses from the call site."""
    tgt = idc.get_operand_value(call_ea, 0)
    if tgt in PC_THUNKS or not ida_funcs.get_func(tgt):
        return False
    try:
        cc = ida_hexrays.decompile(tgt)
    except Exception:
        cc = None
    if cc:
        nt = ida_typeinf.tinfo_t()
        cc.get_func_type(nt)
        # callees that realign esp get dozens of phantom stack args: keep the ones this call passes
        fd = ida_typeinf.func_type_data_t()
        words = outgoing_arg_words(call_ea)
        if words and nt.get_func_details(fd):
            keep = words + sum(1 for i in range(fd.size()) if fd[i].argloc.is_reg())
            if fd.size() > max(keep, 8):
                while fd.size() > keep:
                    fd.pop_back()
                if fd.get_cc() == ida_typeinf.CM_CC_SPECIALE:
                    fd.set_cc(ida_typeinf.CM_CC_SPECIAL)
                nt = ida_typeinf.tinfo_t()
                nt.create_func(fd)
        cur = ida_typeinf.tinfo_t()
        if ida_nalt.get_tinfo(cur, tgt) and cur.dstr() == nt.dstr():
            ida_nalt.del_tinfo(tgt)
            return True
        return bool(ida_typeinf.apply_tinfo(tgt, nt, ida_typeinf.TINFO_DEFINITE))
    cur = ida_typeinf.tinfo_t()
    if ida_nalt.get_tinfo(cur, tgt):
        ida_nalt.del_tinfo(tgt)
        return True
    return False


def callee_pops(h, nxt, end):
    """Bytes the callee of the call at h removes from the stack (struct returns: 4)."""
    # the caller takes the space back right after the call: sub esp,4 / lea esp,[esp-4]
    x = nxt
    while x < end:
        m = idc.print_insn_mnem(x)
        o0 = idc.print_operand(x, 0)
        if o0 == "esp" and m in ("sub", "lea"):
            if m == "sub":
                return 4 if idc.get_operand_value(x, 1) == 4 else 0
            raw = ida_bytes.get_bytes(x, 4)
            return 4 if raw == bytes((0x8D, 0x64, 0x24, 0xFC)) else 0
        if m in ("call", "push", "pop", "leave") or m.startswith(("j", "ret")):
            break
        x = idc.next_head(x, end)
    if idc.get_operand_type(h, 0) == ida_ua.o_near:
        f = ida_funcs.get_func(idc.get_operand_value(h, 0))
        if f and 0 < f.argsize <= 12:
            return f.argsize
    return 0


def flow_sp(ea):
    """The stack pointer before every instruction, worked out from the control flow.
    None if the function moves esp in a way this does not follow (alloca) or if the
    result is not 0 at every return."""
    f = ida_funcs.get_func(ea)
    if not f:
        return None
    items = list(idautils.FuncItems(ea))
    inset = set(items)
    sp, bp, cp, work = {f.start_ea: 0}, {f.start_ea: None}, {f.start_ea: None}, [f.start_ea]
    while work:
        h = work.pop()
        cur, ebp, ecx = sp[h], bp[h], cp[h]
        m, o0, o1 = idc.print_insn_mnem(h), idc.print_operand(h, 0), idc.print_operand(h, 1)
        nxt = idc.next_head(h, f.end_ea)
        new = cur
        if m == "push":
            new = cur - 4
        elif m == "pop":
            new = cur + 4
            if o0 == "ebp":
                ebp = None
        elif m == "leave":
            if ebp is None:
                return None
            new, ebp = ebp + 4, None
        elif m == "mov" and o0 == "ebp" and o1 == "esp":
            ebp = cur
        elif m in ("sub", "add") and o0 == "esp":
            if idc.get_operand_type(h, 1) != ida_ua.o_imm:
                return None  # alloca
            v = idc.get_operand_value(h, 1) & 0xFFFFFFFF
            v = v - (1 << 32) if v >> 31 else v
            new = cur + (v if m == "add" else -v)
        elif m in ("lea", "mov") and o0 == "esp":
            insn = ida_ua.insn_t()
            ida_ua.decode_insn(insn, h)
            raw = ida_bytes.get_bytes(h, insn.size)
            disp = 0
            if m == "lea":
                mod, rm = raw[1] >> 6, raw[1] & 7
                base = raw[2] & 7 if rm == 4 else rm
                if rm == 4 and (raw[2] >> 3) & 7 != 4:
                    return None  # indexed: alloca
                disp = int.from_bytes(raw[-1:], "little", signed=True) if mod == 1 else \
                    int.from_bytes(raw[-4:], "little", signed=True) if mod == 2 else 0
                # `lea ecx,[esp+4]` frames end with `lea esp,[ecx-4]`
                basev = cur if base == 4 else ebp if base == 5 else 4 if base == 1 and ecx else None
            else:
                basev = ebp if o1 == "ebp" else None
            if basev is None:
                return None
            new = basev + disp
        elif m == "lea" and o0 == "ecx" and h == f.start_ea:
            ecx = True
        elif m == "call" and nxt in inset:
            new = cur + callee_pops(h, nxt, f.end_ea)
        elif m.startswith("ret") and cur != 0:
            return None
        succ = [x for x in idautils.CodeRefsFrom(h, 1) if x in inset] if m != "call" else [nxt] if nxt in inset else []
        for x in succ:
            if x not in sp:
                sp[x], bp[x], cp[x] = new, ebp, ecx
                work.append(x)
            elif sp[x] != new:
                return None
    # landing pads are only reached by the unwinder: they run with the body's sp
    body = min(sp.values())
    prev = None
    for h in items:
        if h not in sp:
            m = idc.print_insn_mnem(prev) if prev is not None else ""
            if m == "call" and prev in sp:
                sp[h] = sp[prev] + callee_pops(prev, h, f.end_ea)
            else:
                sp[h] = body if prev not in sp or m == "jmp" or m.startswith("ret") else sp[prev]
        prev = h
    return sp


def sp_errors(ea, sp):
    """[(address, delta it should have)] where IDA's stack tracking is wrong."""
    out, prev = [], None
    for h in idautils.FuncItems(ea):
        if prev is not None:
            d = sp[h] - sp[prev]
            if (idc.get_sp_delta(h) or 0) != d:
                out.append((h, d))
        prev = h
    return out


def repair_sp(ea):
    """In `push ebp; mov ebp,esp; ...; and esp,-16; lea esp,[esp-N]` functions IDA
    often puts a bogus +N correction after the first call. Every later [esp+x] local
    then lands above the return address and shows up as a fake incoming argument
    (a3..a57) next to the local it really is. Calls that return a struct (the callee
    pops 4 bytes) go wrong the same way, 4 bytes at a time. Override IDA wherever it
    disagrees with the control flow. Returns the number of corrected points."""
    sp = flow_sp(ea)
    errs = sp_errors(ea, sp) if sp else []
    f = ida_funcs.get_func(ea)
    for h, d in errs:
        ida_frame.add_user_stkpnt(h, d)
    if errs:
        # the stored type was derived from the broken frame
        if not ida_name.get_name(ea).startswith("_Z"):
            ida_nalt.del_tinfo(ea)
        ida_hexrays.mark_cfunc_dirty(f.start_ea)
    return len(errs)


def fix_sp(ea):
    fixes = []
    tried_calls = set()
    for _ in range(40):
        hf = ida_hexrays.hexrays_failure_t()
        c = None
        try:
            c = ida_hexrays.decompile_func(ida_funcs.get_func(ea), hf, ida_hexrays.DECOMP_NO_CACHE)
        except Exception:
            pass
        if c and not any("bad sp value" in ida_lines.tag_remove(l.line)
                         for l in list(c.get_pseudocode())[:3]):
            return c, fixes
        # failed, or "succeeded" with a bad sp warning (args/locals then come out wrong)
        f = ida_funcs.get_func(ea)
        prev = None
        done = False
        for h in idautils.FuncItems(ea):
            d = ida_frame.get_sp_delta(f, h)
            if prev is not None and d > 8 and idc.print_insn_mnem(prev) == "call" and                     idc.print_insn_mnem(h) not in ("pop", "retn", "leave"):
                ida_frame.add_user_stkpnt(h, 0)
                fixes.append(h)
                done = True
                break
            prev = h
        if not done and hf.errea != ida_idaapi.BADADDR and idc.print_insn_mnem(hf.errea) == "call"                 and hf.errea not in tried_calls:
            tried_calls.add(hf.errea)
            if retype_callee_at(hf.errea):
                fixes.append(hf.errea)
                done = True
        if not done:
            return c, fixes  # nothing left to fix: keep what decompiled, if anything
    return None, fixes


_read_slots = {}


def store_operand(h):
    """Index of the operand a plain store writes, else None (x87 stores name st first)."""
    if re.match(r"fstp?$|fistt?p?$", idc.print_insn_mnem(h)):
        return 1 if idc.print_operand(h, 0) in ("", "st") else 0
    return 0 if re.match(r"mov|set", idc.print_insn_mnem(h)) else None


def read_slots(f):
    """Frame words the function loads or takes the address of. An outgoing arg slot is
    never read back, so these are locals even when they sit right above the args."""
    if f.start_ea in _read_slots:
        return _read_slots[f.start_ea]
    out = _read_slots[f.start_ea] = set()
    insn = ida_ua.insn_t()
    for h in idautils.FuncItems(f.start_ea):
        # "lea esp, [esp-N]" is how this compiler allocates the frame, not a read
        if not ida_ua.decode_insn(insn, h) or idc.print_operand(h, 0) == "esp":
            continue
        store_only = store_operand(h)
        for k in range(3):
            op = insn.ops[k]
            if op.type not in (ida_ua.o_phrase, ida_ua.o_displ) or k == store_only:
                continue
            off = frame_off(f, h, k, op)
            if off is not None:
                size = max(ida_ua.get_dtype_size(op.dtype), 1)
                out.update(range(off // 4, (off + size + 3) // 4))
    return out


_out_words = {}


def outgoing_words(f):
    """Size in words of the outgoing arg area, from the prototypes of the direct callees.
    The compiler also uses its slots as scratch (fstp [esp]; movss xmm0, [esp]), so a
    slot in here may be read back and still be an arg."""
    if f.start_ea in _out_words:
        return _out_words[f.start_ea]
    n = 1
    for h in idautils.FuncItems(f.start_ea):
        if idc.print_insn_mnem(h) != "call" or idc.get_operand_type(h, 0) != ida_ua.o_near:
            continue
        callee, t, ftd = idc.get_operand_value(h, 0), ida_typeinf.tinfo_t(), ida_typeinf.func_type_data_t()
        if (ida_nalt.get_tinfo(t, callee) or ida_typeinf.guess_tinfo(t, callee)) and t.get_func_details(ftd):
            for a in ftd:
                if a.argloc.is_stkoff():
                    n = max(n, min((a.argloc.stkoff() + a.type.get_size() + 3) // 4, 8))
    _out_words[f.start_ea] = n
    return n


def frame_off(f, h, k, op):
    """Offset of a stack operand from the bottom of the frame, else None."""
    if not re.match(r"(?:\w+ ptr )?\[e[sb]p", idc.print_operand(h, k)):
        return None
    disp = op.addr if op.type == ida_ua.o_displ else 0
    disp = disp - (1 << 32) if disp >= 1 << 31 else disp
    if "[esp" in idc.print_operand(h, k):
        return disp + idc.get_spd(h) + f.frsize + f.frregs
    return disp + f.frsize - f.fpd if f.flags & ida_funcs.FUNC_FRAME else None


_first_local = {}


def first_local(f):
    """Frame offset of the lowest local whose address is taken (lea r, [esp+n]). Outgoing args
    never reach it: stores from there on fill a local struct, often one passed by address."""
    if f.start_ea not in _first_local:
        items, start, best = list(idautils.FuncItems(f.start_ea)), 0, 1 << 30
        for i, h in enumerate(items[:40]):
            if idc.print_insn_mnem(h) in ("sub", "and") and idc.print_operand(h, 0) == "esp":
                start = i + 1  # skip the prologue's lea ecx, [esp+4]
        for i in range(start, len(items)):
            h, insn = items[i], ida_ua.insn_t()
            if idc.print_insn_mnem(h) != "lea" or idc.print_operand(h, 0) == "esp" or not ida_ua.decode_insn(insn, h):
                continue
            o = idc.print_operand(h, 1)
            if not re.match(r"\[esp[+\]]", o) or "*" in o or re.search(r"esp\+e[a-ds]", o):
                continue
            ahead = [idc.GetDisasm(x) for x in items[i + 1:i + 9]]
            if any(d.startswith("rep ") for d in ahead):
                continue  # a struct copied into the arg area
            if ahead and re.match(r"and +esp", ahead[0]):
                continue  # prologue of a function IDA joined to this one
            off = frame_off(f, h, 1, insn.ops[1])
            if off is not None:
                best = min(best, off)
        _first_local[f.start_ea] = best
    return _first_local[f.start_ea]


# calls whose argument slots double as scratch elsewhere in a function without direct callees
ARG_WORDS = {0x1718E57: 4}


def outgoing_arg_words(call_ea):
    """Count the stack words written as outgoing args for the call at call_ea:
    'mov [esp+disp], x' since the previous call, rebased to the sp at the call.
    Stores made before a branch reach the call too, so walk the control flow
    backwards; where paths merge, only words written on every path count.
    Only words written contiguously from [esp] count: esp-based locals further up
    are not args."""
    if call_ea in ARG_WORDS:
        return ARG_WORDS[call_ea]
    f = ida_funcs.get_func(call_ea)
    sp_call = idc.get_spd(call_ea)
    budget = [400]

    def preds(h):
        # preds of h that flow into it, without call edges
        return [x for x in idautils.CodeRefsTo(h, 1)
                if ida_funcs.func_contains(f, x) and not (idc.print_insn_mnem(x) == "call" and idc.next_head(x) != h)]

    def walk(h, seen):
        """Words stored on every path that ends just before h."""
        written = set()
        while True:
            ps = [x for x in preds(h) if x not in seen]
            if not ps or budget[0] <= 0:
                return written
            if len(ps) > 1:
                sets = [store(x) | walk(x, seen | {x}) if not stops(x) else set() for x in ps]
                return written | set.intersection(*sets)
            h = ps[0]
            budget[0] -= 1
            seen = seen | {h}
            if stops(h):
                return written
            written |= store(h)

    def stops(h):
        return idc.print_insn_mnem(h) in ("call", "retn", "leave")

    def store(h):
        insn = ida_ua.insn_t()
        k = store_operand(h)
        if k is None or not ida_ua.decode_insn(insn, h):
            return set()
        op = insn.ops[k]
        if op.type not in (ida_ua.o_phrase, ida_ua.o_displ) or not re.match(r"(?:\w+ ptr )?\[esp", idc.print_operand(h, k)):
            return set()
        disp = (op.addr if op.type == ida_ua.o_displ else 0) + (idc.get_spd(h) - sp_call)
        size = max(ida_ua.get_dtype_size(op.dtype), 1)
        return set(range(disp // 4, (disp + size + 3) // 4)) if 0 <= disp < 0x40 else set()

    written = walk(call_ea, {call_ea})
    base = (sp_call + f.frsize + f.frregs) // 4
    reads = read_slots(f)
    area = outgoing_words(f) if any(base + w in reads for w in range(len(written))) else 0
    limit = first_local(f) // 4 - base
    words = 0
    while words < limit and words in written and (words < area or base + words not in reads):
        words += 1
    return words


_demangled = {}


def demangle(name):
    """IDA's demangler returns nothing on this database, so ask llvm-cxxfilt for every name at once."""
    if not _demangled:
        names = sorted({n for _, n in idautils.Names() if n.startswith("_Z")})
        out = subprocess.run([os.path.join(os.environ["G4_LLVM_BIN"], "llvm-cxxfilt")], input="\n".join(names),
                             capture_output=True, text=True, check=True).stdout.split("\n")
        _demangled.update(zip(names, out))
    return _demangled.get(name, "")


def mangled_words(ea):
    """Most stack words the mangled name of ea allows, or None if it does not say (a class passed
    by value, a C name). A callee that realigns its stack decompiles with phantom trailing params;
    passing them would swallow the caller's saved values."""
    name = ida_name.get_name(ea)
    if not name.startswith("_Z") or name.startswith("_ZT"):
        return None
    d = demangle(name)
    d = re.sub(r"(?: const| volatile)+$", "", d)
    if not d.endswith(")") or "..." in d:
        return None
    depth, i = 0, len(d) - 1
    while i >= 0:
        depth += (d[i] == ")") - (d[i] == "(")
        if depth == 0:
            break
        i -= 1
    params, cur, depth = [], "", 0
    for ch in d[i + 1:-1]:
        depth += (ch in "(<[") - (ch in ")>]")
        if ch == "," and depth == 0:
            params.append(cur)
            cur = ""
        else:
            cur += ch
    params = [x.strip() for x in params + [cur] if x.strip() not in ("", "void")]
    words = 0
    for x in params:
        x = re.sub(r"\b(?:const|volatile)\b", "", x).strip()
        if x.endswith(("*", "&", ")")):
            words += 1
        elif re.fullmatch(r"(?:unsigned |signed )?(?:char|short|int|long)|bool|float|wchar_t|(?:unsigned|signed)", x):
            words += 1
        elif re.fullmatch(r"(?:unsigned |signed )?(?:long long|__int64)|double", x):
            words += 2
        elif re.match(r"(?:boost::(?:intrusive|shared)_ptr|std::(?:__\w+::)?basic_string)<", x) or x == "std::string":
            words += 1  # not trivially copyable: passed by hidden reference
        elif re.search(r"(?:^|::)(?:E_\w+|\w*Enum)$", x):
            words += 1
        else:
            return None
    path = d[:i]
    while re.search(r"<[^<>]*>", path):  # innermost first: A<1>::f<2> must stay A::f
        path = re.sub(r"<[^<>]*>", "", path)
    path = path.split(" ")[-1].split("::")
    if len(path) < 2:
        f = ida_funcs.get_func(ea)
        return words + bool(f and f.argsize)  # a hidden struct return is popped by the callee
    ctor = path[-1].lstrip("~") == path[-2]
    # this, and maybe a hidden struct return, or the VTT of a base-object constructor or destructor
    return words + (1 if ctor and not re.search(r"[CD]2E", name) else 2)


def saved_word(call_ea):
    """Lowest word stored at [esp+4*n] before the call and loaded again after it, else None. The callee
    owns its args, so that word is a value the caller saved and no arg reaches it. A mangled name does
    not say whether a method is static, and IDA counts a "this" for the static ones too."""
    f, sp = ida_funcs.get_func(call_ea), idc.get_spd(call_ea)
    if not f:
        return None

    def word(h, k):
        insn = ida_ua.insn_t()
        if not re.match(r"(?:\w+ ptr )?\[esp", idc.print_operand(h, k)) or not ida_ua.decode_insn(insn, h):
            return None
        op = insn.ops[k]
        disp = op.addr if op.type == ida_ua.o_displ else 0
        return ((disp - (1 << 32) if disp >= 1 << 31 else disp) + idc.get_spd(h) - sp) // 4

    live, h = set(), call_ea
    for _ in range(40):
        h = idc.prev_head(h, f.start_ea)
        if h == ida_idaapi.BADADDR or idc.print_insn_mnem(h) in ("call", "retn", "jmp"):
            break
        k = store_operand(h)
        w = word(h, k) if k is not None else None
        if w is not None and w >= 0:
            live.add(w)
    out, h, seen = set(), idc.next_head(call_ea), set()
    for _ in range(60):
        if not live or not ida_funcs.func_contains(f, h) or h in seen:
            break
        seen.add(h)
        m, store = idc.print_insn_mnem(h), store_operand(h)
        for k in range(3):
            w = word(h, k)
            if w in live:
                live.discard(w)
                if k != store and m != "lea":
                    out.add(w)
        if m in ("call", "retn"):
            break
        h = idc.get_operand_value(h, 0) if m == "jmp" else idc.next_head(h)
    return min(out) if out else None


def fix_call_arity(cfunc):
    """Calls whose Hex-Rays prototype covers fewer stack words than the caller wrote
    (indirect calls with a guessed type, direct calls to functions IDA typed with too
    few params): Hex-Rays turns the extra outgoing stores into dead locals. Extend the
    prototype with int args and set it as the call type (operand type of the call
    insn) so the args are passed."""
    found = []

    class V(ida_hexrays.ctree_visitor_t):
        def __init__(self):
            ida_hexrays.ctree_visitor_t.__init__(self, ida_hexrays.CV_FAST)

        def visit_expr(self, e):
            # helper calls (casts) share the address of the real call
            if e.op == ida_hexrays.cot_call and e.x.op != ida_hexrays.cot_helper:
                t = ida_typeinf.tinfo_t(e.x.type)
                if t.is_ptr():
                    t = t.get_pointed_object()
                found.append((e.ea, t))
            return 0
    V().apply_to(cfunc.body, None)
    changed = False
    trimmed = set()
    int_t = ida_typeinf.tinfo_t(ida_typeinf.BT_INT32)
    for ea, t in found:
        if ea == ida_idaapi.BADADDR or idc.print_insn_mnem(ea) != "call":
            continue
        ftd = ida_typeinf.func_type_data_t()
        if not t.is_func() or not t.get_func_details(ftd) or t.is_vararg_cc():
            continue
        if any(not a.argloc.is_stkoff() for a in ftd if a.argloc.atype() != ida_typeinf.ALOC_NONE):
            continue  # register (usercall) args: leave alone
        words = sum((max(a.type.get_size(), 1) + 3) // 4 for a in ftd)
        n = outgoing_arg_words(ea)
        near = idc.get_operand_type(ea, 0) == ida_ua.o_near
        most = mangled_words(idc.get_operand_value(ea, 0)) if near else None
        if most is not None:
            n = min(n, most)
            while words > most and ftd.size():
                words -= (max(ftd[ftd.size() - 1].type.get_size(), 1) + 3) // 4
                ftd.pop_back()
                trimmed.add(ea)
            n = max(n, words)
        saved = saved_word(ea)
        if saved is not None and saved < words:
            while words > saved and ftd.size():
                words -= (max(ftd[ftd.size() - 1].type.get_size(), 1) + 3) // 4
                ftd.pop_back()
                trimmed.add(ea)
            n = words
        if n <= words and ea not in trimmed:
            continue
        for i in range(n - words):
            fa = ida_typeinf.funcarg_t()
            fa.type = int_t
            fa.name = "g4x%d" % i
            ftd.push_back(fa)
        if ftd.get_cc() in (ida_typeinf.CM_CC_SPECIAL, ida_typeinf.CM_CC_SPECIALP, ida_typeinf.CM_CC_SPECIALE):
            # stack-only __usercall/__userpurge (e.g. sret callees that 'retn 4'): the
            # appended args have no argloc, so create_func fails. Rebuild it as
            # __cdecl and let IDA lay the args out again.
            ftd.set_cc(ida_typeinf.CM_CC_CDECL)
            for a in ftd:
                a.argloc = ida_typeinf.argloc_t()
            ftd.retloc = ida_typeinf.argloc_t()
        nt = ida_typeinf.tinfo_t()
        if not nt.create_func(ftd):
            continue
        callee = idc.get_operand_value(ea, 0) if idc.get_operand_type(ea, 0) == ida_ua.o_near else ida_idaapi.BADADDR
        if callee in PC_THUNKS:
            continue
        if callee != ida_idaapi.BADADDR and ida_funcs.get_func(callee):
            # direct call: Hex-Rays prefers the callee's own type to the call type
            if ida_typeinf.apply_tinfo(callee, nt, ida_typeinf.TINFO_DEFINITE):
                changed = True
        elif ida_nalt.set_op_tinfo(ea, 0, nt):
            changed = True
    return changed


def result_reg(call_ea, end):
    """Which return register the caller reads after a call: "eax", "st0" or None."""
    h = idc.next_head(call_ea)
    while h < end:
        m, a, b = idc.print_insn_mnem(h), idc.print_operand(h, 0), idc.print_operand(h, 1)
        if m.startswith("fst"):
            return None if a == "st" else "st0"
        if not m or m in ("call", "leave") or m[0] in "jrf" or (m == "xor" and a == b):
            return None
        rd = "eax" in b or b in ("al", "ax") or ("[" in a and "eax" in a)
        if rd or m == "cdq":
            return "eax"
        if "eax" in a or a in ("al", "ax"):
            return None if m in ("mov", "lea", "movzx", "movsx", "pop") or m.startswith("set") else "eax"
        h = idc.next_head(h)
    return None


def fix_call_returns(ea):
    """Direct callees whose saved return type isn't the register the caller reads
    (int typed as float, float typed as int/void): Hex-Rays drops the result."""
    changed = False
    for h in idautils.FuncItems(ea):
        callee = idc.get_operand_value(h, 0)
        if idc.print_insn_mnem(h) != "call" or idc.get_operand_type(h, 0) != ida_ua.o_near:
            continue
        t, ftd = ida_typeinf.tinfo_t(), ida_typeinf.func_type_data_t()
        used = result_reg(h, idc.get_fchunk_attr(h, idc.FUNCATTR_END))
        if not used or callee in PC_THUNKS:
            continue  # result unused, or the get-pc thunk
        if not ida_nalt.get_tinfo(t, callee) or not t.get_func_details(ftd):
            continue
        if any(a.argloc.is_reg1() for a in ftd):
            continue  # register args: leave alone
        if not ftd.rettype.is_void() and ftd.rettype.is_floating() == (used == "st0"):
            continue
        ftd.rettype = ida_typeinf.tinfo_t(ida_typeinf.BTF_DOUBLE if used == "st0" else ida_typeinf.BT_INT32)
        ftd.retloc = ida_typeinf.argloc_t()
        if ftd.get_cc() != ida_typeinf.CM_CC_ELLIPSIS:
            ftd.set_cc(ida_typeinf.CM_CC_CDECL)
        for a in ftd:
            a.argloc = ida_typeinf.argloc_t()
        nt = ida_typeinf.tinfo_t()
        if nt.create_func(ftd) and ida_typeinf.apply_tinfo(callee, nt, ida_typeinf.TINFO_DEFINITE):
            print("return type %x: %s" % (callee, used), flush=True)
            changed = True
    return changed


def fix_vcall_returns(cfunc):
    """Same for calls through a pointer (vtable getters returning float): the type is
    on the call site, so start from what Hex-Rays made of it and set the return."""
    n = [0]

    class V(ida_hexrays.ctree_visitor_t):
        def __init__(self):
            super().__init__(ida_hexrays.CV_FAST)

        def visit_expr(self, e):
            if e.op != ida_hexrays.cot_call or idc.print_insn_mnem(e.ea) != "call" or \
                    idc.get_operand_type(e.ea, 0) == ida_ua.o_near:
                return 0
            t, ftd = ida_typeinf.tinfo_t(e.x.type), ida_typeinf.func_type_data_t()
            if t.is_ptr():
                t = t.get_pointed_object()
            if result_reg(e.ea, idc.get_fchunk_attr(e.ea, idc.FUNCATTR_END)) != "st0" or \
                    not t.get_func_details(ftd) or ftd.rettype.is_floating() or \
                    any(x.argloc.is_reg1() for x in ftd):
                return 0
            ftd.rettype = ida_typeinf.tinfo_t(ida_typeinf.BTF_DOUBLE)
            ftd.retloc = ida_typeinf.argloc_t()
            ftd.set_cc(ida_typeinf.CM_CC_CDECL)
            for x in ftd:
                x.argloc = ida_typeinf.argloc_t()
            nt = ida_typeinf.tinfo_t()
            if nt.create_func(ftd) and ida_nalt.set_op_tinfo(e.ea, 0, nt):
                n[0] += 1
            return 0
    V().apply_to(cfunc.body, None)
    if n[0]:
        print("vcall returns %x: %d" % (cfunc.entry_ea, n[0]), flush=True)
    return n[0]


def fix_ptr_sub(cfunc):
    """C rejects p - q when the pointee types differ (char* vs _BYTE*); MSVC-style
    Hex-Rays output does it all the time. Cast the right operand to the left type."""
    n = [0]

    class V(ida_hexrays.ctree_visitor_t):
        def __init__(self):
            super().__init__(ida_hexrays.CV_FAST)

        def visit_expr(self, e):
            if e.op == ida_hexrays.cot_sub and e.x.type.is_ptr() and e.y.type.is_ptr() and \
                    e.x.type.dstr() != e.y.type.dstr():
                y = ida_hexrays.cexpr_t(e.y)
                cast = ida_hexrays.cexpr_t(ida_hexrays.cot_cast, y)
                cast.type = ida_typeinf.tinfo_t(e.x.type)
                e.y.swap(cast)
                n[0] += 1
            return 0
    V().apply_to(cfunc.body, None)
    return n[0]


def explicit_signs(cfunc):
    """Hex-Rays prints `*(_DWORD *)p - 1 >= 0` for a signed test, but _DWORD is unsigned
    in C, so the test would always hold. Cast the operand wherever C would pick an
    unsigned operation (or float conversion) and the ctree has a signed one."""
    H = ida_hexrays
    signed_ops = {H.cot_sge, H.cot_sle, H.cot_sgt, H.cot_slt, H.cot_sdiv, H.cot_smod, H.cot_sshr}
    arith = {H.cot_add, H.cot_sub, H.cot_mul, H.cot_band, H.cot_bor, H.cot_xor,
             H.cot_sdiv, H.cot_udiv, H.cot_smod, H.cot_umod}
    n = [0]

    def untyped(t):
        return t.dstr() in ("_DWORD", "_QWORD")

    def c_unsigned(e):
        if e.op == H.cot_num or e.type.get_size() not in (4, 8) or e.type.is_ptr() or e.type.is_floating():
            return False
        if e.op in arith:
            return c_unsigned(e.x) or c_unsigned(e.y)
        if e.op in (H.cot_neg, H.cot_bnot, H.cot_shl, H.cot_sshr, H.cot_ushr):
            return c_unsigned(e.x)
        if e.op == H.cot_tern:
            return c_unsigned(e.y) or c_unsigned(e.z)
        if e.op == H.cot_comma:
            return c_unsigned(e.y)
        return untyped(e.type) or e.type.is_unsigned()

    def to_signed(e):
        c = H.cexpr_t(H.cot_cast, H.cexpr_t(e))
        c.type = ida_typeinf.tinfo_t(ida_typeinf.BT_INT64 if e.type.get_size() == 8 else ida_typeinf.BT_INT32)
        c.ea = e.ea
        e.swap(c)
        n[0] += 1

    class V(H.ctree_visitor_t):
        def __init__(self):
            super().__init__(H.CV_FAST | H.CV_POST)

        def visit_expr(self, e):
            return 0

        def leave_expr(self, e):
            if e.op in signed_ops:
                for o in (e.x,) if e.op == H.cot_sshr else (e.x, e.y):
                    if c_unsigned(o):
                        to_signed(o)
            elif e.op == H.cot_cast and c_unsigned(e.x) and (untyped(e.x.type) or not e.x.type.is_unsigned()) and \
                    (e.type.is_floating() or e.type.get_size() == 8 > e.x.type.get_size() and not untyped(e.x.type)):
                to_signed(e.x)
            return 0
    V().apply_to(cfunc.body, None)
    return n[0]


# i386 gcc passes register args only in eax/edx/ecx; ebx/esi/edi/ebp "args" are just
# callee-saved pushes that Hex-Rays took for inputs (`lea ecx,[esp+4]` frames)
GP_REGS = {"eax", "ecx", "edx", "ax", "cx", "dx", "al", "cl", "dl", "ah", "ch", "dh"}


def loc_desc(a):
    loc = a.argloc
    t = loc.atype()
    if loc.is_reg1() or loc.is_reg2() or t in (ida_typeinf.ALOC_REG1, ida_typeinf.ALOC_REG2):
        names = [ida_idp.get_reg_name(loc.reg1(), 4) or "", ida_idp.get_reg_name(loc.reg1(), 16) or "",
                 ida_idp.get_reg_name(loc.reg1(), 8) or ""]
        return "reg:" + "/".join(n for n in names if n)
    if t == ida_typeinf.ALOC_STACK:
        return "stk"
    return "aloc%d" % t


PC_THUNK = 0x4bf512
PC_THUNKS = {0x4bf512, 0x4c8b92}
_ZERO_IDIOM = {"xorps", "pxor", "xorpd", "pcmpeqb", "pcmpeqw", "pcmpeqd"}
_xmm_live = {}


def xmm_inputs(ea):
    """Numbers of the xmm registers a function reads before writing them. GCC passes
    floats to local (static) functions in xmm registers, so these are real arguments;
    any other xmm "argument" is a Hex-Rays artifact."""
    if ea in _xmm_live:
        return _xmm_live[ea]
    live = set()
    f = ida_funcs.get_func(ea)
    if f and f.start_ea == ea and not ida_name.get_name(ea).startswith("_Z"):
        seen = {}
        blocks = {b.start_ea: b for b in ida_gdl.FlowChart(f)}
        work = [(ea, frozenset())]
        while work:
            start, d = work.pop()
            if start not in blocks:
                continue
            b, old = blocks[start], seen.get(start)
            d = d if old is None else old & d
            if d == old:
                continue
            seen[start], done, q = d, set(d), start
            while q < b.end_ea and q != idc.BADADDR:
                mn = idc.print_insn_mnem(q)
                if mn == "call":
                    if idc.get_operand_value(q, 0) not in PC_THUNKS:  # it leaves xmm registers alone
                        done |= set(range(8))
                else:
                    o = [idc.print_operand(q, i) for i in (0, 1)]
                    r = [int(x[3:]) if re.fullmatch(r"xmm\d", x) else None for x in o]
                    if r[0] is not None and o[0] == o[1] and mn in _ZERO_IDIOM:
                        done.add(r[0])
                    else:
                        if r[1] is not None and r[1] not in done:
                            live.add(r[1])
                        if r[0] is not None:
                            full = re.match(r"mov|cvt|sqrt|rcp|rsqrt|pshufd|lddqu", mn) and \
                                not re.match(r"mov(hps|lps|hlps|lhps)", mn)
                            if not full and r[0] not in done:
                                live.add(r[0])
                            done.add(r[0])
                q = idc.next_head(q, b.end_ea)
            work += [(x.start_ea, frozenset(done)) for x in b.succs()]
    _xmm_live[ea] = live
    return live


def is_phantom_loc(a, live=()):
    d = loc_desc(a)
    if not d.startswith("reg:"):
        return False
    names = d[4:].split("/")
    if any(n == "xmm%d" % i for n in names for i in live):
        return False
    return not any(n in GP_REGS for n in names)


def strip_fpreg_args(tif, live=()):
    """Return a copy of a function type without phantom args in xmm/st registers
    (`live`: the xmm registers the function really reads), or None if unchanged."""
    if tif is None or tif.empty() or not tif.is_func():
        return None
    fd = ida_typeinf.func_type_data_t()
    if not tif.get_func_details(fd):
        return None
    keep = ida_typeinf.func_type_data_t()
    if not tif.get_func_details(keep):
        return None
    keep.clear()
    dropped = False
    for a in fd:
        if is_phantom_loc(a, live):
            dropped = True
            continue
        if live and loc_desc(a).startswith("reg:xmm") and a.type.get_size() != 4:
            a.type = ida_typeinf.tinfo_t(ida_typeinf.BTF_FLOAT)  # scalar inputs only
            dropped = True
        keep.push_back(a)
    have = " ".join(loc_desc(a) for a in keep)
    for n in sorted(live):  # an input Hex-Rays shows as an uninitialized local
        if "xmm%d" % n not in have:
            arg = ida_typeinf.funcarg_t()
            arg.type = ida_typeinf.tinfo_t(ida_typeinf.BTF_FLOAT)
            arg.name = "xmm%d_in" % n
            arg.argloc.set_reg1(ida_idp.str2reg("xmm%d" % n))
            at = sum(loc_desc(a).startswith("reg:") for a in keep)
            rest = [ida_typeinf.funcarg_t(a) for a in keep][at:]
            keep.resize(at)
            for a in [arg] + rest:
                keep.push_back(a)
            dropped = True
    if not dropped:
        return None
    nt = ida_typeinf.tinfo_t()
    if not nt.create_func(keep):
        return None
    return nt


def drop_phantom(ea):
    cur = ida_typeinf.tinfo_t()
    if not ida_nalt.get_tinfo(cur, ea):
        try:
            cc = ida_hexrays.decompile(ea)
        except Exception:
            cc = None
        if not cc:
            return False
        cc.get_func_type(cur)
    nt = strip_fpreg_args(cur, xmm_inputs(ea))
    if nt is not None:
        return bool(ida_typeinf.apply_tinfo(ea, nt, ida_typeinf.TINFO_DEFINITE))
    return False


_callee_done = set()


def nparams(tif):
    fd = ida_typeinf.func_type_data_t()
    return fd.size() if tif.get_func_details(fd) else -1


def fix_callee_types(cfunc):
    """Bug class 27: give direct callees the signature their own decompilation infers
    (register args of __usercall helpers are otherwise dropped at call sites)."""
    changed = False
    calls = []

    class V(ida_hexrays.ctree_visitor_t):
        def __init__(self):
            super().__init__(ida_hexrays.CV_FAST)

        def visit_expr(self, e):
            if e.op == ida_hexrays.cot_call and e.x.op == ida_hexrays.cot_obj:
                calls.append(e.x.obj_ea)
            return 0
    V().apply_to(cfunc.body, None)
    for ea in set(calls):
        if ea in PC_THUNKS or ea in _callee_done or seg_kind(ea) != "code" or not ida_funcs.get_func(ea):
            continue
        cur = ida_typeinf.tinfo_t()
        has = ida_nalt.get_tinfo(cur, ea)
        if ida_name.get_name(ea).startswith("_Z"):
            # the mangled name gives the real (cdecl) parameter list; decompiling a
            # callee that realigns the stack would replace it with a wrong one
            _callee_done.add(ea)
            continue
        # fix_sp: a callee that realigns the stack otherwise decompiles with
        # wrong args, and that signature would then truncate this call
        repair_sp(ea)
        cc, _ = fix_sp(ea)
        if cc:
            # only once it decompiled: a failure here (e.g. while another caller's
            # decompilation is in a bad state) must not hide the callee for good
            _callee_done.add(ea)
        if not cc:
            continue
        nt = ida_typeinf.tinfo_t()
        cc.get_func_type(nt)
        n_new = nparams(nt)
        n_cur = nparams(cur) if has else -1
        txt = nt.dstr()
        if n_new > n_cur or ("__usercall" in txt or "__userpurge" in txt) and txt != (cur.dstr() if has else ""):
            if ida_typeinf.apply_tinfo(ea, nt, ida_typeinf.TINFO_DEFINITE):
                changed = True
        if drop_phantom(ea):
            changed = True
    return changed


def seg_kind(ea):
    s = ida_segment.getseg(ea)
    if not s:
        return "none"
    n = ida_segment.get_segm_name(s)
    if s.type == ida_segment.SEG_XTRN or n in ("extern", ".extern"):
        return "extern"
    if n in (".plt", ".plt.got"):
        return "plt"
    if s.perm & ida_segment.SEGPERM_EXEC or s.type == ida_segment.SEG_CODE:
        return "code"
    return "data"


class Refs(ida_hexrays.ctree_visitor_t):
    def __init__(self):
        super().__init__(ida_hexrays.CV_PARENTS)
        self.objs = {}
        self.calls = []

    def visit_expr(self, e):
        if e.op == ida_hexrays.cot_num:
            # immediates formatted as offsets print as symbol names (&off_X / unk_X)
            txt = ida_lines.tag_remove(e.print1(None)).strip()
            name = txt.lstrip("&(").strip()
            if name and (name[0].isalpha() or name[0] == "_") and not name.startswith(("0x", "sizeof")):
                ea = e.numval()
                m = re.match(r"^[A-Za-z_][\w.$@?]*", name)
                if m and ida_bytes.is_loaded(ea):
                    self.objs.setdefault(ea, {"ea": ea, "text": m.group(0), "kind": seg_kind(ea),
                                              "called": False, "used_as_value": True,
                                              "etype": None})
            return 0
        if e.op == ida_hexrays.cot_obj:
            ea = e.obj_ea
            txt = ida_lines.tag_remove(e.print1(None))
            if not txt or txt == "(null)":
                txt = ida_name.get_name(ea) or ""
            par = self.parent_expr()
            is_call = par is not None and par.op == ida_hexrays.cot_call and par.x.obj_id == e.obj_id
            o = self.objs.setdefault(ea, {"ea": ea, "text": txt, "kind": seg_kind(ea),
                                          "called": False, "used_as_value": False,
                                          "etype": cstr(e.type)})
            if is_call:
                o["called"] = True
                self.calls.append((ea, par.a.size()))
                sp = functype(e.type)
                if sp is not None:
                    # argument count as printed at this site wins over the declared type
                    if len(sp["params"]) != par.a.size() and not sp["vararg"]:
                        sp = {"ret": sp["ret"], "params": [cstr(par.a[i].type) for i in range(par.a.size())],
                              "vararg": False}
                prev = o.get("site_proto", "unset")
                if prev == "unset":
                    o["site_proto"] = sp
                elif prev != sp:
                    o["site_proto"] = "KR"  # sites disagree -> K&R call
                o["site_ret"] = cstr(par.type)
            else:
                o["used_as_value"] = True
        return 0


def absolute_reads(ea):
    """Absolute addresses the function really loads from or stores to."""
    return {idc.get_operand_value(h, k) for h in idautils.FuncItems(ea) for k in range(2)
            if idc.get_operand_type(h, k) == idc.o_mem}


def low_addr(e):
    """Address of an lvalue rooted at a global object, else None."""
    if e.op == ida_hexrays.cot_obj:
        return e.obj_ea
    if e.op == ida_hexrays.cot_idx and e.y.op == ida_hexrays.cot_num:
        a = low_addr(e.x)
        return None if a is None else a + e.y.numval() * e.type.get_size()
    if e.op == ida_hexrays.cot_memref:
        a = low_addr(e.x)
        return None if a is None else a + e.m
    return None


class FoldLow(ida_hexrays.ctree_visitor_t):
    """Turn `&byte_9[2]` back into the number 11: the code is position-independent,
    so an absolute address inside the ELF headers is always a plain constant."""

    def __init__(self, ea):
        super().__init__(ida_hexrays.CV_FAST)
        self.n = 0
        self.ea = ea
        self.imms = {idc.get_operand_value(h, k) & 0xffffffff for h in idautils.FuncItems(ea) for k in range(3)
                     if idc.get_operand_type(h, k) == idc.o_imm}

    def visit_expr(self, e):
        a = None
        if e.op == ida_hexrays.cot_add and e.y.op == ida_hexrays.cot_num:
            # `&dword_0 + 3` is byte address 3 here, not 12: Hex-Rays does not scale it
            x = e.x.x if e.x.op == ida_hexrays.cot_cast else e.x
            is_addr = x.op == ida_hexrays.cot_ref or x.type.is_array()
            a = low_addr(x.x if x.op == ida_hexrays.cot_ref else x) if is_addr else None
            if a is not None:
                a, t = a + e.y.numval(), e.type
        if a is not None:
            pass
        elif e.op == ida_hexrays.cot_ref:
            a, t = low_addr(e.x), e.type
        elif e.op in (ida_hexrays.cot_obj, ida_hexrays.cot_idx, ida_hexrays.cot_memref) and e.type.is_array():
            a, t = low_addr(e), ida_typeinf.tinfo_t()
            t.create_ptr(e.type.get_array_element())
        if a is None or a >= TEXT_START and a not in self.imms:  # PIC loads real addresses GOT-relative
            return 0
        if a and a not in self.imms:
            print("LOWCONST %x: %#x is not an immediate of the function" % (self.ea, a))
        c = ida_hexrays.cexpr_t(ida_hexrays.cot_cast, ida_hexrays.make_num(a))
        c.type = ida_typeinf.tinfo_t(t)
        c.ea = e.ea
        e.swap(c)
        self.n += 1
        return 0


def absolute_immediates(ea):
    """Immediates of non-branch instructions. The library is position-independent, so
    one that equals an image address is a plain number IDA displays as an offset."""
    out = set()
    for h in idautils.FuncItems(ea):
        m = idc.print_insn_mnem(h)
        if m == "call" or m.startswith("j"):
            continue
        for k in range(3):
            if idc.get_operand_type(h, k) == idc.o_imm:
                v = idc.get_operand_value(h, k) & 0xffffffff
                if v.to_bytes(4, "little") in idc.get_bytes(h, idc.get_item_size(h)):
                    out.add(v)
    return out


def obj_info(o):
    ea = o["ea"]
    tif = ida_typeinf.tinfo_t()
    has = ida_nalt.get_tinfo(tif, ea)
    if not has and o["kind"] in ("code", "plt", "extern"):
        has = ida_typeinf.guess_tinfo(tif, ea) == ida_typeinf.GUESS_FUNC_OK
    o["name"] = ida_name.get_name(ea)
    if o["called"] or o["kind"] in ("code", "plt", "extern") and has and tif.is_func():
        o["proto"] = functype(tif) if has else None
    if o["kind"] == "data":
        o["ctype"] = cstr(tif) if has else None
        o["size"] = ida_bytes.get_item_size(ea)
        if not has:
            g = ida_typeinf.tinfo_t()
            if ida_typeinf.guess_tinfo(g, ea) not in (ida_typeinf.GUESS_FUNC_FAILED,):
                o["guess"] = cstr(g)
    # resolve PLT/extern to the imported name
    if o["kind"] == "plt":
        tgt = None
        for x in idautils.CodeRefsFrom(ea, 0):
            tgt = x
        f = ida_funcs.get_func(ea)
        o["import"] = ida_name.get_name(ea).lstrip(".").replace("_ptr", "")
    if o["kind"] == "extern":
        o["import"] = ida_name.get_name(ea)
    return o


def lvar_info(cfunc):
    out = []
    for lv in cfunc.lvars:
        d = {"name": lv.name, "ctype": cstr(lv.type()), "width": lv.width,
             "is_arg": lv.is_arg_var, "used": lv.used}
        if lv.location.is_stkoff():
            d["stk"] = lv.location.stkoff()
        out.append(d)
    return out


def sig_info(ea, cfunc):
    tif = ida_typeinf.tinfo_t()
    cfunc.get_func_type(tif)
    fd = ida_typeinf.func_type_data_t()
    tif.get_func_details(fd)
    args = []
    locs = []
    for i, a in enumerate(fd):
        args.append(cstr(a.type))
        locs.append(loc_desc(a))
    return {"ret": cstr(fd.rettype), "args": args, "locs": locs, "decl": tif.dstr()}


def local_types():
    out = {}
    til = ida_typeinf.get_idati()
    n = ida_typeinf.get_ordinal_limit(til) if hasattr(ida_typeinf, "get_ordinal_limit") else \
        ida_typeinf.get_ordinal_qty(til) + 1
    for i in range(1, n):
        t = ida_typeinf.tinfo_t()
        if not t.get_numbered_type(til, i):
            continue
        nm = t.get_type_name()
        if not nm:
            continue
        if t.is_udt() or t.is_func():
            out[nm] = "void"
        elif t.is_enum():
            out[nm] = scalar(t.get_size(), False) or "uint32_t"
        else:
            out[nm] = cstr(t)
    return out


def udt_sizes():
    """Sizes of the IDB's structs, for pointer arithmetic on casts to them."""
    out = {}
    til = ida_typeinf.get_idati()
    for i in range(1, ida_typeinf.get_ordinal_limit(til)):
        t = ida_typeinf.tinfo_t()
        if t.get_numbered_type(til, i) and t.get_type_name() and t.is_udt() and t.get_size() != ida_idaapi.BADADDR:
            out[t.get_type_name()] = t.get_size()
    return out


def enum_members():
    out = {}
    til = ida_typeinf.get_idati()
    n = ida_typeinf.get_ordinal_limit(til) if hasattr(ida_typeinf, "get_ordinal_limit") else \
        ida_typeinf.get_ordinal_qty(til) + 1
    for i in range(1, n):
        t = ida_typeinf.tinfo_t()
        if not t.get_numbered_type(til, i) or not t.is_enum():
            continue
        ed = ida_typeinf.enum_type_data_t()
        if t.get_enum_details(ed):
            for m in ed:
                out[m.name] = int(m.value)
    return out


def fix_indirect_calls(ea):
    """Indirect calls (call [reg+off]) have no prototype, so Hex-Rays drops their
    stack args into stray locals. Give each one a call type with as many int args
    as the x86 code stores before it."""
    changed = False
    for h in idautils.FuncItems(ea):
        if idc.print_insn_mnem(h) != "call" or idc.get_operand_type(h, 0) not in (
                ida_ua.o_phrase, ida_ua.o_displ, ida_ua.o_reg):
            continue
        cur = ida_typeinf.tinfo_t()
        if ida_nalt.get_op_tinfo(cur, h, 0):
            continue  # keep a call type someone already set
        w = outgoing_arg_words(h)
        tif = ida_typeinf.tinfo_t()
        decl = "int __cdecl g4_indirect(%s);" % (", ".join(["int"] * w) or "void")
        if ida_typeinf.parse_decl(tif, None, decl, ida_typeinf.PT_SIL) is None:
            continue
        # Hex-Rays reads the operand type; the sp analysis needs the cdecl
        # type too, or it assumes the callee pops its args (__stdcall).
        ida_nalt.set_tinfo(h, tif)
        if ida_nalt.set_op_tinfo(h, 0, tif):
            changed = True
    if changed:
        f = ida_funcs.get_func(ea)
        ida_auto.plan_and_wait(f.start_ea, f.end_ea)
        ida_funcs.reanalyze_function(f)
        ida_auto.auto_wait()
    return changed


def ensure_func(ea):
    """Vtable-only leaf functions are often left as loc_/byte_ items: make them functions."""
    if ida_bytes.get_bytes(ea, 9) == b"\x90" * 8 + b"\xc3":
        # empty function: IDA leaves its nops as data and Hex-Rays then prints JUMPOUT
        ida_funcs.del_func(ea)
        ida_bytes.del_items(ea, ida_bytes.DELIT_SIMPLE, 9)
        ida_auto.auto_make_code(ea)
        ida_auto.auto_wait()
    f = ida_funcs.get_func(ea)
    if f and f.start_ea != ea:
        # Detach any tail chunks at or past ea first (e.g., body of ea absorbed as tails of preceding func)
        for a, _ in list(idautils.Chunks(f.start_ea)):
            if a != f.start_ea and a >= ea:
                ida_funcs.remove_func_tail(f, a)
        f = ida_funcs.get_func(ea)
    if f and f.start_ea != ea:
        # ea is inside f's main chunk (e.g. merged with preceding function or non-virtual thunk).
        # Delete the enclosing function so add_func(ea) claims ea cleanly without IDA re-merging across a thunk jmp.
        ida_funcs.del_func(f.start_ea)
        f = None
    if not f or f.start_ea != ea:
        make_func(ea)
    split_tail_callees(ea)
    take_chunks(ea)


def split_tail_callees(ea):
    """A function reached only by tail jumps ends up as chunks of its callers, which then lose
    their args. Its stack-realigning entry (lea ecx, [esp+4]; and esp, -16) gives it away."""
    entry = lambda a: idc.print_operand(a, 0) == "ecx" and re.match(r"and +esp", idc.GetDisasm(idc.next_head(a)))
    for lo in sorted((a for a, _ in idautils.Chunks(ea) if a != ea or ida_funcs.get_func(a).tailqty), reverse=True):
        if not entry(lo):
            continue
        end = ida_funcs.get_next_func(lo)
        end = end.start_ea if end else ida_idaapi.BADADDR
        hi = lo
        # one body without gaps: IDA tracks the stack separately in every chunk
        chunks = [ida_funcs.get_fchunk(a) for a in idautils.Heads(lo, end)]
        for a, b in sorted({(c.start_ea, c.end_ea) for c in chunks if c and lo <= c.start_ea < end}):
            if a != lo and entry(a):
                break
            hi = max(hi, b)
            if ida_funcs.get_func(a) and ida_funcs.get_func(a).start_ea != a:
                while ida_funcs.get_func(a) and ida_funcs.remove_func_tail(ida_funcs.get_func(a), a):
                    pass
        if ida_funcs.get_func(lo):
            ida_funcs.del_func(lo)
        ida_funcs.add_func(lo, hi)
        ida_auto.auto_wait()


def take_chunks(ea):
    """Attach the chunks reached by jumps from ea that IDA gave to another function:
    Hex-Rays prints a jump out of the function as JUMPOUT and drops the code."""
    f = ida_funcs.get_func(ea)
    todo = list(idautils.FuncItems(ea)) if f else []
    while todo:
        h = todo.pop()
        if idc.print_insn_mnem(h) == "call":
            continue
        for x in idautils.CodeRefsFrom(h, 0):
            c = ida_funcs.get_fchunk(x)
            if not c or not c.flags & ida_funcs.FUNC_TAIL or ida_funcs.func_contains(f, x):
                continue
            lo, hi, owner = c.start_ea, c.end_ea, ida_funcs.get_func(x)
            if owner:
                ida_funcs.remove_func_tail(owner, x)
            if ida_funcs.append_func_tail(f, lo, hi):
                todo += idautils.Heads(lo, hi)
    ida_auto.auto_wait()


def make_func(ea):
    if not ida_bytes.is_code(ida_bytes.get_flags(ea)):
        ida_bytes.del_items(ea, ida_bytes.DELIT_SIMPLE, 1)
        ida_ua.create_insn(ea)
    ida_funcs.add_func(ea)
    ida_auto.auto_wait()


def strip_added_args():
    """Drop the "g4xN" parameters fix_call_arity left in the database: every caller
    that needs them adds them again."""
    n = 0
    for ea in idautils.Functions():
        t = ida_typeinf.tinfo_t()
        ftd = ida_typeinf.func_type_data_t()
        if not ida_nalt.get_tinfo(t, ea) or not t.get_func_details(ftd):
            continue
        keep = len(ftd)
        while keep and re.match(r"g4x\d+$", ftd[keep - 1].name):
            keep -= 1
        if keep == len(ftd):
            continue
        ftd.resize(keep)
        nt = ida_typeinf.tinfo_t()
        n += bool(nt.create_func(ftd) and ida_typeinf.apply_tinfo(ea, nt, ida_typeinf.TINFO_DEFINITE))
    print("stripped added args from", n, "functions", flush=True)


_typed = set()


def restore_regparms(ea):
    """The database can hold a stack-only type for a local function that also takes
    eax/edx/ecx (typical when it calls itself), and Hex-Rays then drops those arguments
    at every call. Let Hex-Rays guess the types of ea and its local callees afresh."""
    fs = {ea} | {x for h in idautils.FuncItems(ea) if idc.print_insn_mnem(h) == "call"
                 for x in idautils.CodeRefsFrom(h, 0)}
    for f in fs - _typed:
        _typed.add(f)
        old, new = ida_typeinf.tinfo_t(), ida_typeinf.tinfo_t()
        if f in PC_THUNKS or not ida_name.get_name(f).startswith("sub_") or \
                not ida_nalt.get_tinfo(old, f) or "@<" in str(old).split(">", 1)[-1]:
            continue
        ida_nalt.del_tinfo(f)
        try:
            c = ida_hexrays.decompile(f, flags=ida_hexrays.DECOMP_NO_CACHE)
            regs = [c.lvars[i] for i in c.argidx if c.lvars[i].is_reg_var() and c.lvars[i].used]
            regs = [v for v in regs if ida_hexrays.get_mreg_name(v.get_reg1(), 4) in ("eax", "edx", "ecx")]
        except Exception:
            regs = []
        if regs and c.get_func_type(new):
            ida_typeinf.apply_tinfo(f, new, ida_typeinf.TINFO_DEFINITE)
            print("regparms %x: %s -> %s" % (f, old, new), flush=True)
        else:
            ida_typeinf.apply_tinfo(f, old, ida_typeinf.TINFO_DEFINITE)


def widen_narrow_args():
    """Give 1/2-byte stack parameters that the body reads as a whole dword (or takes the address of) type int.

    IDA guesses char for unused or passed-through arguments, which cuts pointers to one byte at every call."""
    n = 0
    for ea in idautils.Functions():
        tif = ida_typeinf.tinfo_t()
        ftd = ida_typeinf.func_type_data_t()
        if not ida_nalt.get_tinfo(tif, ea) or not tif.get_func_details(ftd):
            continue
        slots = {ftd[i].argloc.stkoff() & ~3: i for i in range(ftd.size())
                 if ftd[i].argloc.is_stkoff() and ftd[i].type.get_size() in (1, 2)}
        pfn = ida_funcs.get_func(ea)
        if not slots or not pfn:
            continue
        words = mangled_words(ea)
        if words is not None and ftd.size() > words:
            continue  # phantom parameters: do not make them definite
        base = ida_frame.frame_off_args(pfn)
        wide, narrow = set(), set()
        for x in idautils.FuncItems(ea):
            insn = ida_ua.insn_t()
            if not ida_ua.decode_insn(insn, x):
                continue
            for k in (0, 1):
                op = insn.ops[k]
                if op.type not in (ida_ua.o_displ, ida_ua.o_phrase):
                    continue
                off = ida_frame.calc_stkvar_struc_offset(pfn, insn, k)
                i = slots.get(off - base) if off != ida_idaapi.BADADDR and off >= base else None
                if i is not None:
                    full = insn.get_canon_mnem() == "lea" or ida_ua.get_dtype_size(op.dtype) >= 4
                    (wide if full else narrow).add(i)
        if not wide - narrow:
            continue
        for i in wide - narrow:
            ftd[i].type = ida_typeinf.tinfo_t(ida_typeinf.BT_INT32)
        nt = ida_typeinf.tinfo_t()
        n += bool(nt.create_func(ftd) and ida_typeinf.apply_tinfo(ea, nt, ida_typeinf.TINFO_DEFINITE))
    print("widened %d prototypes" % n, flush=True)


def widen_narrow_returns():
    """Hex-Rays types a function that writes only al/ax on its return paths as char/short, which
    cuts values its callers read from the whole of eax (atomSizeRoundUp: 512 became 0)."""
    n = 0
    for line in open(os.path.join(os.path.dirname(os.path.abspath(__file__)), "wide_returns.txt")):
        ea = int(line.split()[0], 16)
        tif, ftd = ida_typeinf.tinfo_t(), ida_typeinf.func_type_data_t()
        if not ida_nalt.get_tinfo(tif, ea):
            c = ida_hexrays.decompile(ea)
            if not c or not c.get_func_type(tif):
                continue
        if tif.get_func_details(ftd) and ftd.rettype.get_size() in (1, 2):
            ftd.rettype = ida_typeinf.tinfo_t(ida_typeinf.BT_INT32)
            nt = ida_typeinf.tinfo_t()
            n += bool(nt.create_func(ftd) and ida_typeinf.apply_tinfo(ea, nt, ida_typeinf.TINFO_DEFINITE))
    print("widened %d return types" % n, flush=True)


def main():
    out_path = sys.argv[2]
    strip_added_args()
    widen_narrow_args()
    widen_narrow_returns()
    vas = []
    for a in sys.argv[3:]:
        if a.startswith("@"):
            for line in open(a[1:]):
                line = line.strip().split()
                if line:
                    vas.append(int(line[0], 16))
        else:
            vas.append(int(a, 16))
    res = {"funcs": [], "types": local_types(), "udt_sizes": udt_sizes(), "enums": enum_members()}
    for ea in vas:
        ensure_func(ea)
        rec = {"ea": ea, "name": ida_name.get_name(ea)}
        restore_regparms(ea)
        repair_sp(ea)
        c, fixes = fix_sp(ea)
        rec["sp_fixes"] = fixes
        if fix_indirect_calls(ea):
            repair_sp(ea)  # call types change the sp analysis
            c, more = fix_sp(ea)
            rec["sp_fixes"] = fixes + more
        good = c  # fall back to this if a later refinement breaks the decompile
        if c and drop_phantom(ea):
            try:
                c = ida_hexrays.decompile(ea, flags=ida_hexrays.DECOMP_NO_CACHE)
            except Exception:
                c = None
        good = c or good
        if c and fix_callee_types(c):
            try:
                c = ida_hexrays.decompile(ea, flags=ida_hexrays.DECOMP_NO_CACHE)
            except Exception:
                c = None
        good = c or good
        if c and fix_call_returns(ea) + fix_vcall_returns(c):
            try:
                c = ida_hexrays.decompile(ea, flags=ida_hexrays.DECOMP_NO_CACHE)
            except Exception:
                c = None
        good = c or good
        if c and fix_call_arity(c):
            try:
                c = ida_hexrays.decompile(ea, flags=ida_hexrays.DECOMP_NO_CACHE)
            except Exception:
                c = None
        good = c or good
        if c and retype_lvars(ea, c):
            try:
                c = ida_hexrays.decompile(ea, flags=ida_hexrays.DECOMP_NO_CACHE)
            except Exception:
                c = None
        good = c or good
        if c and cover_lost_writes(ea, c):
            try:
                c = ida_hexrays.decompile(ea, flags=ida_hexrays.DECOMP_NO_CACHE)
            except Exception:
                c = None
            print("lost writes %x %s" % (ea, "covered" if c else "NOT COVERED"), flush=True)
        c = c or good
        if not c:
            rec["error"] = "decompile failed"
            res["funcs"].append(rec)
            print("FAIL %x" % ea, flush=True)
            continue
        if c.entry_ea != ea:
            rec["error"] = "entry_ea mismatch: got 0x%x for 0x%x" % (c.entry_ea, ea)
            res["funcs"].append(rec)
            print("MISMATCH %x -> %x" % (ea, c.entry_ea), flush=True)
            continue
        low = FoldLow(ea)
        low.apply_to(c.body, None)
        if fix_ptr_sub(c) + explicit_signs(c) + low.n:
            c.refresh_func_ctext()
        r = Refs()
        r.apply_to(c.body, None)
        rec["text"] = "\n".join(ida_lines.tag_remove(l.line) for l in c.get_pseudocode())
        if "sub_%X(" % PC_THUNK in rec["text"]:  # ebx unresolved: every global address would be wrong
            print("THUNK %x" % ea, flush=True)
        rec["lvars"] = lvar_info(c)
        rec["frame"] = max(-min(idc.get_spd(h) or 0 for h in idautils.FuncItems(ea)), 0)  # deepest esp, pushes included
        rec["warn"] = sorted({w.id for w in c.get_warnings()})
        rec["sig"] = sig_info(ea, c)
        rec["objs"] = [obj_info(o) for o in r.objs.values()]
        nums = absolute_immediates(ea)
        for o in rec["objs"]:
            if o["ea"] in nums and not o["called"]:
                o["const"] = True
            elif o["ea"] < TEXT_START and o["ea"] in absolute_reads(ea):
                o["mem"] = True
        rec["calls"] = r.calls
        res["funcs"].append(rec)
        print("ok %x lines=%d" % (ea, rec["text"].count("\n")), flush=True)
    json.dump(res, open(out_path, "w"), indent=1)


if __name__ == "__main__":
    main()
    idapro.close_database(False)
