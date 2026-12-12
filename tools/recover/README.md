# tools/recover

Recovers x86 functions the original lift got wrong, mostly functions that
realign the stack (`and esp, 0FFFFFFF0h`), where IDA lost the stack pointer.
Their Hex-Rays output is re-extracted from the x86 IDB with fixes applied, then
turned into C that keeps x86 data layout (like the rest of the decomp), and
compiled into the port from `G4_UP8Shop/sources/Recovered/`.

## Pipeline

Set `G4_LLVM_BIN` to the NDK's `llvm/prebuilt/<host>/bin` directory if it is not at the default path.

```
# 1. extract (idalib; close any IDA/MCP session on the DB first)
PYTHONPATH="C:/Program Files/IDA Professional 9.5/idalib/python" \
  py -u recover_extract.py <libGangstar4.so.i64> out.json 0x8be200 0x8b5870 ...   # or @list.txt

# 2. map callees to the port's symbols (needs a built libGangstar4.so)
py recover_symmap.py out.json ../../../build-armv7/libGangstar4.so symmap.json

# 3. emit C
py recover_emit.py out.json ../../G4_UP8Shop/sources/Recovered/recovered_funcs.c symmap.json
# a separate file (e.g. recovered_freetype.c) needs its own lookup name:
# py recover_emit.py ft.json ../../G4_UP8Shop/sources/Recovered/recovered_freetype.c symmap.json g4_recovered_fn_target_freetype
# optional last argument: a file of VAs to leave out (functions whose C does not compile)

# this-adjusting vtable thunks (`sub [esp+4], n; jmp f`)
PYTHONPATH=... py -u recover_thunks.py <libGangstar4.so.i64> ../../G4_UP8Shop/sources/Recovered/recovered_thunks.c @thunks.txt
```

`recovered_vslots.c` (lookup name `g4_recovered_fn_target_vslots`) holds functions
that are only reachable through vtables and had no body in the port, functions
whose `// Function:` header carries another function's body (the lift failed and
exported the neighbour), and functions whose frame the lift got wrong. For the
last group the port's own definition forwards to the recovered body.
`recovered_thunks.c` holds the thunks. They win over kFnMap, because the lift
dropped the struct-return pointer from some thunks and adjusted that instead of
`this`.

Don't forward a port function just because its frame was wrong. Some bodies were
rewritten by hand and share a layout with their neighbours
(`CZipReader::scanHeaders`), and a recovered copy of one of them corrupts memory.
Forward in small groups and check that the menu still loads after each.

## What each step fixes

- `recover_extract.py`
  - works the stack pointer out from the control flow wherever IDA has it wrong
    (realigned frames, and calls whose callee pops the struct-return pointer). IDA
    adds a bogus +N after the first call there, and every later `[esp+x]` local
    then shows up as a fake incoming argument (`sub_68C2C0` had 57 instead of 2)
  - drops callee-saved registers that Hex-Rays took for leading arguments
  - retypes callees on "call analysis failed"
  - drops phantom xmm/st args
  - sets a call type wherever the caller writes more outgoing stack words than
    the prototype covers (Hex-Rays otherwise turns the extra args into dead
    locals), following the stores back across branches
  - casts mismatched pointer subtractions
- `recover_symmap.py` links callees directly to the port's implementation. It
  tries, in order:
  - the IDA name (with the port's `::Self` and `X::Construct` / `X::Destroy`
    naming)
  - `_ea<va>` symbol suffixes
  - the `// Function:` / `// Address:` headers in the sources

  Overloads are picked by argument count and param types. Port functions that
  carry a phantom leading `__m128d` param get a padding thunk.
  A port function called `sub_X` under a header with a different VA is a
  neighbour's body, so it is never used; the callee is reported as missing.
  Port functions with phantom params (more than the IDB's callers pass) are left
  out too and listed in `<out>_phantom.json`, so that they get recovered.
- `recover_emit.py`
  - frame overlay: every stack variable lives at its x86 offset in `_g4sf`
  - `G4D_<va>` data macros into the rodata/rwdata images
  - `G4C_<va>` call macros
  - keeps struct sizes in pointer arithmetic (`(pthread_mutex_t *)p + 1`) and
    widens addresses that a narrow prototype would truncate (`f((char)&v)`)
  - emits `g4_recovered_fn_target()`, which `RelocatedDataInit.cpp` checks
    before kFnMap so vtable slots get the recovered bodies

Callees that still have no symbol go through `g4r_fn(va)` → kFnMap. If kFnMap
has no entry either, the call hits a ret-0 stub and logs `G4Recovered:
unmapped call target` once per call site.

Define `G4R_TRACE` and provide `g4r_trace_enter(uint32_t va)` to log every
recovered function's entry.
