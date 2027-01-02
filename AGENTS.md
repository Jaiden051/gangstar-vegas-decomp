# AGENTS.md

Guide for AI coding agents (Claude Code, Codex, Gemini/Antigravity, Cursor, Copilot, ...) and
humans working in this repository. Read [README.md](README.md) for the project overview and
[ARCHITECTURE.md](ARCHITECTURE.md) for the binary memory map, translation-unit table and
library list.

## Goal

A decompilation of Gangstar Vegas v1.8.2f (`libGangstar4.so`, `libgenerator.so`, Java/JNI
layers). The end goal is **clean, readable C++ source** that can be used to modify the game
and port it to many platforms.

The current phase is **Stage 1: Make it readable (on `main`, v1.8.2f)**: Phases 1–4 are complete (the ARM32 build boots, persists saves, completes Missions 1–2, and runs live 3D Free-Roam; all `3,103 / 3,103` user polymorphic classes are recovered with native `_ZTV*` vtables; all x86 `.rodata`/RW binary blobs, `GlobalSymbols.cpp`, `VtableRegistry.cpp`, `RelocatedDataInit.cpp`, and `recovered_thunks.c` are retired; and Phase 4 cleared `0 / 1,428` zero-fill shims, `0` `_g4_sf[]` in `sources/Game/` & JNI [`20` libs/subsystems @ `0`, only `7` compiled `KEEP_SF`], `9` structural `G4_PTR32`, `3,452+` dead/retired `g4_arg_cast` wrappers, and Priority 6 core gameplay naming through Phone Test 664). The full phase list is in the [README roadmap](README.md#roadmap):

1. **ARM32 port** *(done)*: compiles, links (`--no-undefined`, 16 KB aligned), boots on a phone, saves, and runs live 3D gameplay.
2. **Type recovery** *(done)*: `3,103 / 3,103` user polymorphic C++ classes recovered with real fields and native `_ZTV*` vtables.
3. **Remove the x86 data images** *(done)*: `.incbin` `.rodata`/RW blobs, `GlobalSymbols.cpp`, `VtableRegistry.cpp`, `RelocatedDataInit.cpp`, `recovered_thunks.c`, and all startup VA relocations are retired (`0` runtime relocations).
4. **Clean C++** *(done)*: zero-filling argument shims cleared (`0 / 1,428`), `0` `_g4_sf[]` in `sources/Game/` & JNI (`7` compiled `KEEP_SF` left), `G4_PTR32` closed at `9` structural markers, `3,452+` dead/retired `g4_arg_cast` wrappers pruned, and Priority 6 core gameplay naming verified on hardware (Phone Test 664 PASS).
5. **Stage 1: Make it readable** *(current, on `main`, v1.8.2f)*: define `docs/STYLE.md` and `docs/names.csv`, pilot the Wanted Level System, replace `sub_`/`v1`/`a1`/`dword_` with evidence-backed names, turn `Self*` helpers into real member functions, replace raw offsets/magic numbers/gotos and safe inlined STL, split giant `TUxx` files by system and move `sources/Recovered/` into proper C++, verify with a 20-function blind-reader check and full gameplay phone pass, and tag `v1.8.2f-readable`.
6. **Stage 2: Upgrade to 2.8.0j** *(planned, on branch `2.8.0j` from `v1.8.2f-readable` — never merged into `main`)*: map all v2.8.0j x86 functions (`same`/`changed`/`new`/`removed`, using v2.1.0q as a stepping stone when needed), document layout/system diffs in `docs/UPGRADE_2.8.0j.md`, and upgrade engine, data layouts, gameplay, UI, JNI, and v2.8.0j shaders until the game boots, plays, and saves cleanly with real 2.8.0j data.

Stage 1 happens on ARM32, one subsystem at a time, with the device build (testing the changed gameplay/audio/menu/save paths) as the regression test. Don't start the 64-bit port itself yet; do leave code cleaner and free of 32-bit layout assumptions (see Portability below).

## Hard rules

- **No proprietary assets in git.** No APKs, OBBs, `.so`/`.dex` from the game, extracted
  `.bin` data blobs, textures, audio or SWFs. `.gitignore` already blocks most of them,
  so check `git status` before committing.
  The one exception on `main` is the v1.8.2f shaders in `G4_UP8Shop/sources/Shaders/1.8.2f/`,
  which are committed on purpose. Don't remove them, and don't add other versions on `main`.
  (The `2.8.0j` branch will update `.gitignore` and this section on that branch to also allow
  v2.8.0j shaders in `G4_UP8Shop/sources/Shaders/2.8.0j/`.)
- **No debug probes in commits.** Temporary `__android_log_print(... "G4_...")` lines are
  fine while debugging on device, but stage only your real fixes (`git add <file>` or
  `git add -p`), never `git add -A`.
- **The x86 build is ground truth.** Before changing a function's behaviour, compare it
  with the branch's ground-truth x86 `libGangstar4.so` using its disassembly and not only
  Hex-Rays:
  - On `main` (v1.8.2f): v1.8.2f x86 `libGangstar4.so` (`build_work/lib/x86/libGangstar4.so` /
    IDA database `build_work/lib/x86/libGangstar4.so.i64`).
  - On branch `2.8.0j` (v2.8.0j): v2.8.0j x86 `libGangstar4.so`
    (`build_work/lib/x86_2.8.0j/libGangstar4.so` / its own IDA database in `build_work/`),
    keeping the v1.8.2f database alongside it for comparison and always stating which version
    an address belongs to.
  Every function header names its x86 address:
  `// Function: name  (binary VA: 0x...)`.
- Do not hand-edit generated tables (`VtableRegistry.cpp`, `GlobalSymbols.cpp`,
  `RelocatedDataInit.cpp`, `DecompForwardDecls.h`) in bulk. Make targeted edits only, such as
  fixing one signature or mangled name.
- Build output, logs and scratch scripts go in `build_work/` (git-ignored), not the repo root.

## Layout

```
CMakeLists.txt                     targets: Gangstar4Core, Gangstar4 (libGangstar4.so), generator
G4_UP8Shop/sources/Core/           allocator, DecompTypes.h, Data/ (GlobalSymbols.h, RoData*.cpp,
                                   NativeRwData_3C*.cpp, NativeLibstdcxxVtables.cpp,
                                   DecompStaticVars.cpp, IdaAbsConstAliases.cpp),
                                   Decls/DecompForwardDecls.h, XmlData schemas
G4_UP8Shop/sources/Game/           TU01..TU41 gameplay translation units + Phase 2 class headers/sources
G4_UP8Shop/sources/Recovered/      C regenerated by tools/recover for functions the first lift broke
G4_UP8Shop/lib/<lib>/decompiled/   engine/middleware: glf, glitch, gameswf, havok, vox, ...
                                   (plus Phase 2 *Types.{h,cpp} & *LegacyDecls.h per library)
G4_UP8Shop/androidPort/GameSpecific/jni/  JNI bridges (AndroidJniBootstrap.cpp, PlatformMisc.cpp,
                                          Device.cpp, ...), G4_InitStaticSubsystems.cpp,
                                          Arm32CompatShims.cpp
GLLegacy_HDIDFV/                   libgenerator.so
tools/                             archive.py (list/view/extract/create APK, OBB, .pak, .g4), archive_gui.py (window for it), shader_viewer.py (web page: shader viewer plus the archive tools), extract_data_blobs.py, deploy_arm32.sh, recover/, status_stats.py
G4_UP8Shop/sources/Shaders/<version>/  extracted GLSL, git-ignored except 1.8.2f: base/ + per-GPU overrides (tools/archive.py shaders)
docs/                              status page (docs/status.js and docs/stats.js drive it)
```

## How the port works (read before editing)

- **Native C++ data & vtables.** All `.rodata` and RW globals live in native C++ translation
  units (`RoData*.cpp`, `NativeRwData_3C*.cpp`, `DecompStaticVars.cpp`). All `3,103` user and
  `121` runtime polymorphic classes emit native `_ZTV*` vtables (with `g4_vtable_aliases.ld`
  for hidden aliases). `G4_InitStaticSubsystems.cpp` runs the 157 static subsystem ctors plus
  `HavokReflectionInit.cpp` at startup with **0 runtime relocations** and no `.incbin` blobs.
- **Legacy `Self` methods & raw offsets.** Many decompiled functions are still free functions
  taking `Self *self` and indexing fields via raw 32-bit offsets (`*((uint32_t *)self + 33)`),
  which ARM32 shares with x86. Replace raw offsets with real fields from the recovered Phase 2
  class headers wherever x86 confirms the layout.
- **Emulated stack frames.** Remaining uncleaned functions keep Hex-Rays locals in
  `alignas(16) uint8_t _g4_sf[]`, with references at x86 stack offsets, because some code relies
  on overlapping locals or pointers spanning adjacent slots. Only unwrap a frame when full x86
  disassembly proves the size, overlap, lifetime, and callee read/write bounds of every local;
  never hide the same layout trick in a raw byte union or macro.
- **Virtual calls** use `G4_VCALL<Ret>(obj, byteOffset, args...)` (`Core/Utils/DecompTypes.h`)
  or raw `(*(T (**)(...))(*(uint32_t *)obj + off))(...)` casts.
- **Same-arity `g4_arg_cast<T>` wrappers.** Phase 4A removed all 1,411 zero-filling shims, but
  `DecompForwardDecls.h` and modular `*LegacyDecls.h` / `*Types.h` headers still contain
  same-arity `g4_arg_cast<T>` coercion templates (including `int <-> T*` and float bit-punning)
  that can hide real type mismatches and 32-bit assumptions.
- **`// G4_PTR32`** marks remaining pointer-to-`int` narrowing sites (valid on 32-bit targets,
  must be eliminated for clean portable C++).

## Portability (future target)

The cleaned-up source is meant to be ported later to other platforms: desktop x86_64, 64-bit
Android, iOS, Nintendo Switch, and others. 64-bit can't work until phases 2–3 are done, because
8-byte pointers change every struct layout that the x86 images and raw offsets rely on. The
porting itself is **out of scope for now**. Don't start it, but don't make it harder either:

- Prefer real types over 32-bit tricks: pointers instead of `int`/`uint32_t` casts, and `float`
  parameters instead of float bit patterns passed as integers.
- Where a struct is understood, replace raw offsets (`*((uint32_t *)self + 33)`) with named fields.
- Keep Android, JNI and `__android_log_print` code in `androidPort/`, not in game or engine code.
- Mark any remaining 32-bit assumption with `// G4_PTR32`.
- Don't add new dependencies on the x86 data images or x86 VAs beyond what the current port needs.

## The most common bug: dropped or shifted arguments

Most on-device crashes so far come from calls whose arguments Hex-Rays got wrong:

1. **Dropped stack arguments.** Hex-Rays sometimes turns stores to outgoing stack slots into
   stray local assignments just before a call, e.g. `v13 = v18; foo(a, b);`. The real call is
   `foo(a, b, v18)`. Check the x86: the `mov [esp+N], reg` stores before the `call` give the
   true arguments.
2. **Coercion wrappers hide type mismatches.** All 1,411 zero-filling shims (`g4_arg_cast<T>(0)`)
   were removed in Phase 4A, but same-arity `g4_arg_cast<T>` templates in `DecompForwardDecls.h`
   and `*LegacyDecls.h` still coerce `int <-> T*`, `float <-> int`, and unrelated pointer types.
   Always check whether a wrapper is hiding a wrong type, width, or subobject pointer.
3. **Phantom register parameters.** `__usercall`/`__userpurge` functions can gain a fake first
   parameter (garbage `ecx`/`edx`), which shifts every real argument by one. With a hidden
   `sret`, the x86 order is `(sret, this, args...)`.
4. **Missing `this`** on vtable calls, e.g. `(*(void (**)(void))(*obj + 148))()`.

When you fix a signature, update all of these: the definition, the declaration in
`DecompForwardDecls.h` / `*LegacyDecls.h` / class headers, any `g4_arg_cast` wrapper or native
vtable override, and any `__asm__` mangled reference in `G4_UP8Shop/sources/Recovered/*.c`.

## Build

Prerequisites: Android NDK r26d/r27c, CMake + Ninja, and Python 3 (no extracted x86 data blobs
are needed anymore). The usual local setup keeps toolchains under `build_work/toolchains/` and
the ARM32 build directory at `build_work/build_android_arm32/`.

```sh
cmake -S . -B build_work/build_android_arm32 -G Ninja \
  -DCMAKE_TOOLCHAIN_FILE=$ANDROID_NDK/build/cmake/android.toolchain.cmake \
  -DANDROID_ABI=armeabi-v7a -DANDROID_PLATFORM=android-21 -DCMAKE_BUILD_TYPE=Release
cmake --build build_work/build_android_arm32 -j16
```

A full rebuild takes a long time. After a first build, rebuild incrementally.

## Test on a device

With a phone connected over ADB and an installed copy of the game:

```sh
bash tools/deploy_arm32.sh <tag> [seconds]   # build, repack, sign, install, run, save logcat + screenshot
```

The script prints a one-liner that symbolizes crash frames against the unstripped
`libGangstar4.so` with `llvm-symbolizer`. Useful logcat tags: `G4_SWF_ERR` (gameswf errors),
`Gangstar4Native` (boot and relocation), `G4Recovered` (unmapped call targets), `DEBUG` (tombstones).

Known log noise: `call_method(): method 'StaticInit' is not a function` is expected.
`abc_def::clearUnusedMethods` drops trivial class initializers, exactly as the original does.

## Commits

- Imperative subject saying what was fixed and where, e.g.
  `Fix dropped args in sub_732C30 call in sub_6E5F70`. Add a body explaining the
  symptom and root cause when it isn't obvious.
- Group related fixes. Commit and push regularly, not after every one-line change.
- Don't add AI attribution trailers or session links to commits or PRs.
- Before you commit, make sure the ARM32 build still compiles.

## Status page

`docs/status.js` drives the progress page. Update the numbers there (see `tools/status_stats.py`)
when a milestone changes, such as a new boot stage reached or a stub count drop.
