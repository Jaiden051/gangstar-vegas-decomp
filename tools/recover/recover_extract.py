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
import json
import re
import sys

import idapro

idapro.open_database(sys.argv[1], False)

import ida_auto  # noqa: E402
import ida_bytes  # noqa: E402
import ida_frame  # noqa: E402
import ida_funcs  # noqa: E402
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


def retype_callee_at(call_ea):
    """'call analysis failed': give the callee the type its own decompilation infers,
    or drop its type so Hex-Rays guesses from the call site."""
    tgt = idc.get_operand_value(call_ea, 0)
    if not ida_funcs.get_func(tgt):
        return False
    try:
        cc = ida_hexrays.decompile(tgt)
    except Exception:
        cc = None
    if cc:
        nt = ida_typeinf.tinfo_t()
        cc.get_func_type(nt)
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


def outgoing_arg_words(call_ea):
    """Count the stack words written as outgoing args for the call at call_ea:
    'mov [esp+disp], x' since the previous call, rebased to the sp at the call.
    Only words written contiguously from [esp] count: esp-based locals further up
    are not args."""
    f = ida_funcs.get_func(call_ea)
    sp_call = idc.get_spd(call_ea)
    written = set()
    h = call_ea
    for _ in range(40):
        h = idc.prev_head(h, f.start_ea)
        if h == ida_idaapi.BADADDR or h < f.start_ea:
            break
        mn = idc.print_insn_mnem(h)
        if mn == "call" or mn == "jmp" or mn in ("retn", "leave"):
            break
        if mn.startswith("j"):
            continue  # conditional jump: the stores before it still reach the call
        insn = ida_ua.insn_t()
        if not ida_ua.decode_insn(insn, h) or not mn.startswith("mov"):
            continue
        op = insn.ops[0]
        if op.type not in (ida_ua.o_phrase, ida_ua.o_displ) or not idc.print_operand(h, 0).startswith(("[esp", "dword ptr [esp", "qword ptr [esp", "byte ptr [esp", "word ptr [esp")):
            continue
        disp = (op.addr if op.type == ida_ua.o_displ else 0) + (idc.get_spd(h) - sp_call)
        size = max(ida_ua.get_dtype_size(op.dtype), 1)
        if 0 <= disp < 0x40:
            written.update(range(disp // 4, (disp + size + 3) // 4))
        refs = list(idautils.CodeRefsTo(h, 1))
        if refs and refs != [idc.prev_head(h)]:
            # block start. Reached only by one conditional jump: its block's
            # stores still reach the call, so keep scanning before the jump.
            if len(refs) == 1 and idc.print_insn_mnem(refs[0]).startswith("j") and idc.print_insn_mnem(refs[0]) != "jmp":
                h = refs[0]
                continue
            break  # earlier stores may belong to another path
    words = 0
    while words in written:
        words += 1
    return words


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
            if e.op == ida_hexrays.cot_call:
                t = ida_typeinf.tinfo_t(e.x.type)
                if t.is_ptr():
                    t = t.get_pointed_object()
                found.append((e.ea, t))
            return 0
    V().apply_to(cfunc.body, None)
    changed = False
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
        if n <= words:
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
        if callee != ida_idaapi.BADADDR and ida_funcs.get_func(callee):
            # direct call: Hex-Rays prefers the callee's own type to the call type
            if ida_typeinf.apply_tinfo(callee, nt, ida_typeinf.TINFO_DEFINITE):
                changed = True
        elif ida_nalt.set_op_tinfo(ea, 0, nt):
            changed = True
    return changed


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


GP_REGS = {"eax", "ecx", "edx", "ebx", "esi", "edi", "ebp", "ax", "cx", "dx", "bx", "si", "di",
           "al", "cl", "dl", "bl", "ah", "ch", "dh", "bh"}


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


def is_phantom_loc(a):
    d = loc_desc(a)
    if not d.startswith("reg:"):
        return False
    names = d[4:].split("/")
    return not any(n in GP_REGS for n in names)


def strip_fpreg_args(tif):
    """Return a copy of a function type without args passed in xmm/st registers
    (phantom inputs: i386 Android never passes args there), or None if unchanged."""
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
        if is_phantom_loc(a):
            dropped = True
            continue
        keep.push_back(a)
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
    nt = strip_fpreg_args(cur)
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
        if ea in _callee_done or seg_kind(ea) != "code" or not ida_funcs.get_func(ea):
            continue
        cur = ida_typeinf.tinfo_t()
        has = ida_nalt.get_tinfo(cur, ea)
        try:
            cc = ida_hexrays.decompile(ea)
        except Exception:
            cc = None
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


def main():
    out_path = sys.argv[2]
    vas = []
    for a in sys.argv[3:]:
        if a.startswith("@"):
            for line in open(a[1:]):
                line = line.strip().split()
                if line:
                    vas.append(int(line[0], 16))
        else:
            vas.append(int(a, 16))
    res = {"funcs": [], "types": local_types(), "enums": enum_members()}
    for ea in vas:
        rec = {"ea": ea, "name": ida_name.get_name(ea)}
        c, fixes = fix_sp(ea)
        rec["sp_fixes"] = fixes
        if fix_indirect_calls(ea):
            c, more = fix_sp(ea)  # call types change the sp analysis
            rec["sp_fixes"] = fixes + more
        if c and drop_phantom(ea):
            try:
                c = ida_hexrays.decompile(ea, flags=ida_hexrays.DECOMP_NO_CACHE)
            except Exception:
                c = None
        if c and fix_callee_types(c):
            try:
                c = ida_hexrays.decompile(ea, flags=ida_hexrays.DECOMP_NO_CACHE)
            except Exception:
                c = None
        if c and fix_call_arity(c):
            try:
                c = ida_hexrays.decompile(ea, flags=ida_hexrays.DECOMP_NO_CACHE)
            except Exception:
                c = None
        if c and retype_lvars(ea, c):
            try:
                c = ida_hexrays.decompile(ea, flags=ida_hexrays.DECOMP_NO_CACHE)
            except Exception:
                c = None
        if not c:
            rec["error"] = "decompile failed"
            res["funcs"].append(rec)
            print("FAIL %x" % ea, flush=True)
            continue
        if fix_ptr_sub(c):
            c.refresh_func_ctext()
        r = Refs()
        r.apply_to(c.body, None)
        rec["text"] = "\n".join(ida_lines.tag_remove(l.line) for l in c.get_pseudocode())
        rec["lvars"] = lvar_info(c)
        rec["sig"] = sig_info(ea, c)
        rec["objs"] = [obj_info(o) for o in r.objs.values()]
        rec["calls"] = r.calls
        res["funcs"].append(rec)
        print("ok %x lines=%d" % (ea, rec["text"].count("\n")), flush=True)
    json.dump(res, open(out_path, "w"), indent=1)


main()
idapro.close_database(False)
