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
```

## What each step fixes

- `recover_extract.py`
  - zeroes the bogus +sp delta after calls in realigned functions
  - retypes callees on "call analysis failed"
  - drops phantom xmm/st args
  - sets a call type wherever the caller writes more outgoing stack words than
    the prototype covers (Hex-Rays otherwise turns the extra args into dead
    locals)
  - casts mismatched pointer subtractions
- `recover_symmap.py` links callees directly to the port's implementation. It
  tries, in order:
  - the IDA name (with the port's `::Self` and `X::Construct` / `X::Destroy`
    naming)
  - `_ea<va>` symbol suffixes
  - the `// Function:` / `// Address:` headers in the sources

  Overloads are picked by argument count and param types. Port functions that
  carry a phantom leading `__m128d` param get a padding thunk.
- `recover_emit.py`
  - frame overlay: every stack variable lives at its x86 offset in `_g4sf`
  - `G4D_<va>` data macros into the rodata/rwdata images
  - `G4C_<va>` call macros
  - emits `g4_recovered_fn_target()`, which `RelocatedDataInit.cpp` checks
    before kFnMap so vtable slots get the recovered bodies

Callees that still have no symbol go through `g4r_fn(va)` → kFnMap. If kFnMap
has no entry either, the call hits a ret-0 stub and logs `G4Recovered:
unmapped call target` once per call site.

Define `G4R_TRACE` and provide `g4r_trace_enter(uint32_t va)` to log every
recovered function's entry.
