# Gangstar Vegas Decompilation (v1.8.2f)

Decompilation of **Gangstar Vegas v1.8.2f** (`libGangstar4.so`, `libgenerator.so`, and Android Java/JNI layers), currently targeting `armeabi-v7a` Android builds.

## Goal

The end goal is **clean, readable C++ source** that can be used to modify the game and port it to many platforms (64-bit Android, desktop, iOS, Switch, and others).

The first step is a working ARM32 Android build. The port still depends on the original 32-bit memory layout, so ARM32 is the one target where the decompiled code can run today. Once ARM32 runs, it is the reference build: each cleanup step is checked by confirming the game still boots and plays the same.

## Roadmap

| Phase | Status | Goal | Done when |
|---|---|---|---|
| **1. ARM32 port** | Done | Compile, link and run on an `armeabi-v7a` phone | Boots, menus work, loads into gameplay (drive, shoot, save) and runs without crashing |
| **2. Type recovery** | Done | Replace raw offsets (`*((uint32_t *)self + 33)`) and opaque `Self` structs with real C++ classes, named fields and native `_ZTV*` vtables | `3,103 / 3,103` user polymorphic classes recovered across `103` hardware-verified slices |
| **3. Remove the x86 data images** | Done | Turn the `.incbin`'d x86 `.rodata`/RW images, `dword_XXXX` globals, `VtableRegistry` and `RelocatedDataInit` relocations into real C++ definitions | `0 B` `.rodata`/RW binary blobs, `0` startup relocations, `0` `g4r_data()`/`g4r_fn()` lookups, `0` naked asm thunks (Phone Test 528 PASS) |
| **4. Clean C++** | In progress *(96%)* | Remove zero-filling argument shims (`0 / 1,428` — **100% cleared**, incl. 17 nested-template shims & 5 dangerous bit-pun overloads), emulated stack frames (`_g4_sf[]`, `6,201` core + `149` JNI unwrapped = `-84.1%` core / `100%` JNI, **1,169 core left** [`1,119` compiled + `50` uncompiled `.inl`], **18 entire libraries/subsystems @ 0** [`17 / 21` libs incl. `gameswf` & `glitch` + `androidPort/jni`] + `vox`/`boost`/`Core` at only `6` total), `// G4_PTR32` narrowing (**`9` left, -99.6%**, `0` `g4_u32()`/`g4_ptr32()` left), Priority 1 ABI/split-struct/overload-collapse/`g4_pack64` bugs (`0` live left, permanent `= delete` signed-`int` `Json::Value::opIndex` guards), dead/redundant `g4_arg_cast` wrappers (`3,245` pruned, `-8,831` cast slots, `-20,142` `const_cast` + `101` residual `const`-mismatch funcs + `~27,100` XmlData/Grapher/T43 call-site coercions + `331` `g4_can_pass` upgrades cleared), and legacy headers (`GlobalSymbols.h` `-73.8%`, `DFD` & `*LegacyDecls.h` `-7,467` lines) | Code reads as normal C++ and makes no 32-bit assumptions |
| **5. Stage 1: Make it readable** | Planned | On `main` (still v1.8.2f): write `docs/STYLE.md` & `docs/names.csv`, replace `sub_`/`v1`/`a1`/`dword_` with evidence-backed names, convert `Self*` functions to real methods, replace raw offsets/magic numbers/gotos & safe inlined STL, prune dead `g4_arg_cast`/legacy headers, split giant `TUxx` files by system and migrate `sources/Recovered/` into proper C++ | No `sub_`/`v1`/`a1`/raw-offset gameplay code left (beyond written exceptions), `ARCHITECTURE.md` updated, 20-function blind-reader check + Missions 1–2/free roam/driving/shooting/save/menus/audio pass on phone, tagged `v1.8.2f-readable` |
| **6. Stage 2: Upgrade to 2.8.0j** | Planned | On a new `2.8.0j` branch cut from `v1.8.2f-readable` (never merged into `main`): map all v2.8.0j x86 functions (`same`/`changed`/`new`/`removed`, using v2.1.0q as a stepping stone where needed), diff layouts/vtables/formats into `docs/UPGRADE_2.8.0j.md`, and upgrade engine, gameplay, UI, JNI, and shaders | Every 2.8.0j function accounted for, boots/plays/saves with real 2.8.0j data, zero missing-function logs, readable to `docs/STYLE.md`, branch docs updated to 2.8.0j |

Phases 2–4 happen on ARM32, one subsystem at a time, so every change can be tested on a device.

**Why 64-bit waited until Phase 4:** on 64-bit, pointers grow from 4 to 8 bytes, so every struct that contains a pointer changes layout. Phases 2 and 3 have now removed the x86 data images, vtable registries, and startup VA relocation tables; Phase 4 cleans up the remaining raw offsets, `_g4_sf[]` stack frames, zero-filling shims, and `G4_PTR32` narrowing casts.

## Status

Live progress tracker: https://jaiden051.github.io/gangstar-vegas-decomp/

- **Build (`armeabi-v7a`)**: All **1,748** compiled core translation units (**1,769** total including Android JNI and `libgenerator` TUs) compile with zero errors and link cleanly (`--no-undefined`) into 16 KB–aligned `libGangstar4.so` (**33.22 MiB** stripped / `34,828,752 B`) and `libgenerator.so` — with **zero** `.incbin` binary blobs required.
- **On-Device Bring-Up & Gameplay Verified**: Tested on hardware (Sony Xperia 1 III, Android 17 — **657** on-device test runs, **0 crashes**, **0 unmapped call targets**). Completes all 32 loading steps (OBB mount, CRM/XML parsing, GLES2 shaders, textures, FreeType fonts, `gameswf::initialize`, Havok `.hkx` tagfiles & physics, Vox soundpack/ambience/reverb data) and runs at a stable 30 FPS. Mission 1 (`DOWN IN THE FOURTH`) and Mission 2 (`C1M02 — BUSTING THROUGH`) run end-to-end, `profile0.gs4` and `gangstar4.preferences` persist across restarts, and `CONTINUE` loads straight into live Free-Roam Las Vegas with full 3D rendering, Havok physics/vehicles, clean OpenSL ES / Vox audio, un-stretched 1:1 GameSWF UI/HUD on 21:9 displays, and crisp Ogg/Theora menu video (verified interactively on every build: Main Menu -> `CONTINUE` -> Fremont Street 3D Free-Roam -> movement/combat -> Pause -> Resume -> save persistence).
- **Recovery & ABI Audits**: **14,779** functions are recovered from the x86 binary under `G4_UP8Shop/sources/Recovered/` via `tools/recover` with **0** `g4r_data()` / `g4r_fn()` runtime lookups and **0** naked ARM32 asm thunks remaining (`1,021 / 1,021` thunks retired). All Phase 1 and Phase 4 Priority 1 codebase-wide ABI audits are closed (`0` live split-struct bugs, `0` live dropped-`movlps` SSE bugs, `0` live merged-64-bit ABI bugs).
- **Phase 2 Type Recovery — 100.0% Complete**: All **3,103 / 3,103** user polymorphic C++ classes (`3,705` sub-vtables, `46,858` primary virtual slots, `467` multiple-inheritance classes, `126` virtual-inheritance/VTT classes) have been recovered across **103** hardware-verified vertical slices (`0` byte-size mismatches against x86 `libGangstar4.so`), and `DecompForwardDecls.h` was split in half (`101,072` -> `44,098` lines after Phase 4 pruning) into 31 modular legacy headers.
- **Phase 3 x86 Data Image Removal — 100.0% Complete (Phone Test 528 PASS)**:
  - **Phase 3A (Vtables & Thunks)**: All **3,020** user/engine native C++ vtables (`5,359` redirects, `406` `HIDDEN()` weak aliases) migrated and all **1,021** ARM32 naked asm thunks retired (`4a8c5a11`).
  - **Phase 3B (`.rodata` Image)**: `100%` of `g4_rodata_image.bin` (`2.14 MiB`) migrated into native `RoData*.cpp` TUs (`59619234`, `0` `g4_rodata_image` symbols in ELF).
  - **Phase 3C (RW Image, `libstdc++` & Runtime Split)**: `100%` of `g4_rwdata_init.bin` (`640.9 KiB`, `5,116` clusters / `691,697 B`), `121` native `libstdc++`/`__cxxabiv1` classes (`197` sub-vtables) + `146` live GNU `_ZTI` RTTI objects (`9b39a90c`), `376` Havok reflection ctors (`HavokReflectionInit.cpp`, `623819b6`), and `157` permanent static subsystem ctors (`G4_InitStaticSubsystems.cpp`, `AndroidJniBootstrap.cpp`, `Arm32CompatShims.cpp`, `IdaAbsConstAliases.cpp`, `7924fb56`) migrated to native C++. `GlobalSymbols.cpp`, `VtableRegistry.cpp`, `RelocatedDataInit.cpp`, and `recovered_thunks.c` are retired from `CMakeLists.txt` (`0` runtime relocations, `0` `g4_rwdata_image` symbols, `119/119` JNI exports).
- **Phase 4 Clean C++ — In Progress (Live Gameplay Phone Tests 529–657 verified)**:
  - **Phase 4A (Zero-Fill Argument Shims & Priority 1 ABI Sweeps — 100.0% Complete)**: All **1,428 / 1,428** zero-filling `g4_arg_cast<...>(0)` shims (including 17 hidden nested-template shims caught by the upgraded O(n) balanced-angle-bracket scanner in `tools/status_stats.py`) and 5 dangerous bit-punning `g4_arg_cast` overloads in `DecompTypes.h` are eliminated (`031c3005`), fixing **150+** real dropped-argument, ABI, narrowing, split-struct, `alloca`, `g4_pack64`, `movlps`, and overload-collapse bugs across Gaia (`strptime`/`gmtimeMx`, `InitializeCRM` callback), Vox (64-bit `Serialize`), Havok (`14` `warpTime`, `2` `pickObject`, `queryObb`, `hkRotationd::setAxisAngle`, `edgeOnPlane`, `hkOstream::opShl`, `hkpStorageExtendedMeshShape::Construct`), Glitch (`ISkinnedMesh::releaseProcessBuffer`, `CColladaDatabase::constructEffectByName` `"ShadowProjection"` NULL-deref, `CMaterialRenderer::getParameterID` dropped 2nd arg, `CBinaryAttributesReader::readStringImpl_wchar_t` 9 phantom args, 4 Collada `movlps`-dropped vector/quaternion bugs, 8 Collada call-arg bugs, 13 `&st_ss*.v*[-1]` UB sites), GameSwf (`SpriteInstance::advance`/`display` aliasing & uninit `memset32`, `getBounds` dropped `target_char`, `createMovie` 37->2-arg vcall, 7 phantom args), glwebtools (`Console::_Print`, `Json::Value::opIndex`/`isMember`, `JsonReader::opIndex(0)`, `JobRunner::Start`/`Thread::Start` dropped `Priority`), JsonCpp (`Json::Value::opIndex`/`isMember`/`Construct` + 6 permanent `= delete` signed-`int` `opIndex` guards trapping 43 callers / 15 silent `int`-as-`std::string*` bugs verified 100% against x86), OpenSSL (`5` SMIME/ASN1/PEM `flags`, `BN_div`/`BN_nnmod`/`DES_ede3_cfb64_encrypt` `g4_pack64` ABI splits), Boost/STL (11 `wistream::_M_extract` 8-of-9 dropped args, 16 broken `alloca()`, 2 variadic `double` ABI fixes, `clone_impl` merge, 9 extra-arg calls), HarfBuzz, FreeType, IAP, GLF, pugixml, Android JNI (`uI64ToChar` + 5x `InAppBilling::nativeSendData` `alloca`, `sub_4C8FC0`, `DataSharing`), Core (`TU01` `sub_531D40` RB-tree `s2`, `TU19` `sub_ABA370` `v29`), and Game TUs (`PhysicsVehicleBody` `0.002f` fix, `TU08` `sub_6E0320` recursion truncation, 43 `GrapherCore` `type=2` float literals, and 8 Phase 2 Game subsystems converted to named struct fields in `T33`).
  - **Phase 4B (`_g4_sf[]` Emulated Stack Frames — 84.1% Core / 100% JNI Cleared, 6,201 Core + 149 JNI Unwrapped, 1,169 Core Left [`1,119` Compiled]!)**: **18 entire libraries/subsystems** are now completely cleared to **0 `_g4_sf[]` frames** (`17 / 21` compiled libraries — `savemanager`, `tinyxml`, `oi`, `jsoncpp`, `grapher`, `sociallib`, `popuplib`, `glf`, `Glotv3`, `ChatLibv2`, `glwebtools` [51], `iap` [53], `harfbuzz` [57], `freetype` [39], `gaia` [67], `gameswf` [175], `glitch` [255] — plus `androidPort/GameSpecific/jni` [73], while `lib/vox` has only `1`, `sources/Core` has `2` `KEEP_SF`, and `lib/boost` has `3` SHA-1 `KEEP_SF` — `-1,249` frames across Waves 1–7 `96819ca5..a90a56ee`, verified via x86 disassembly + independent diff review + live phone tests `p4_orch_b1b..w7`), bringing core `_g4_sf[]` down from `7,370` to **`1,169`** (`-84.1%`, of which `1,119` are compiled across `sources/Game` [588], `lib/openssl` [285], `lib/havok` [240], and `6` residual; `50` are in uncompiled `havok_missing_init_array.inl`) and JNI `_g4_sf[]` to **`0`** (`100%`).
  - **Phase 4C (Header, Dead-Wrapper, `const_cast` & `G4_PTR32` Cleanup — 99.6% `G4_PTR32` Cleared, Only 9 Left!)**: Shrank `GlobalSymbols.h` by **73.85%** (`60,157 -> 15,732` lines), pruned `DecompForwardDecls.h` (`48,328 -> 44,098`) and 31 `*LegacyDecls.h` headers (`24,394 -> 21,157` — **`-7,467`** legacy header lines total), pruned **3,245** dead/retired `g4_arg_cast` wrappers (`g4_arg_cast<` occurrences **`23,655 -> 14,824`**, `-8,831` slots!), eliminated **20,142** `const_cast` coercions (`4333e965`), cleared **~18,978** `XmlData` `sub_AFC4B0`/`sub_AFC3F0` calls + **933** `GrapherCore` `ActorBase::AddProperty` calls across 181 files + **6** `g4_pack64` ABI splits (`e2075547`) + **10** top-30 quick wins (`~3,100+` redundant casts removed across `ERR_put_error`, `gll_operator_new`, `vector_string_86c307::push_back`, etc.) + **101** residual `const`-mismatch functions + **331** `std::is_same -> g4_can_pass` header upgrades across 378 files (`bfe1b49d`), trimmed `DecompStaticVars.cpp` by **50.9%** (`926 -> 455` lines), removed all **26** dead `g4_sub_*_vthunk` functions and 6 dead `warpTime` thunks in `AbiThunks.cpp`, achieved **100% extinction** of all **43** `g4_ptr32`/`g4_u32` helpers and all **6** `g4_ptr32_i32` helpers repo-wide, and reduced `G4_PTR32` by **99.6%** (`2,444 -> 9`, `-10` in Build 6B `e2075547`).

### Phase 2 Subsystem Breakdown (`3,103 / 3,103` Classes)

| Subsystem | Classes | Sub-vtables | Primary Slots | MI | VTT | Scope / Waves |
|---|---:|---:|---:|---:|---:|---|
| **Game** | 1,379 | 1,631 | 19,638 | 186 | 38 | Entities, vehicles, HUD, states, managers, persistence, Grapher actors, XML schemas, TU20 (`GLAds`/`pugixml`/`vox::vs`) & Game engine/Havok subclasses (Waves 1–24, 30, 32E) |
| **Havok** | 638 | 803 | 8,761 | 88 | 0 | `hkBase`, `hkSerialize`/`hkData`, `hkx` SceneData, `hkcd`/`hkgp` Geom, `hkpCollide`, `hkpDynamics`, `hkpVehicle`, `hkVisualDebugger` & Display Viewers (Waves 29A/B, 31B, 32C/D) |
| **Glitch** | 480 | 635 | 11,544 | 164 | 77 | 3D engine: Core, IO, Streaming, Particles, Video/GLES2, Scene Graph & Collada/Animation (Waves 26, 28) |
| **Middleware (Wave 27)** | 179 | 180 | 1,602 | 2 | 0 | 10 libraries: Gaia, IAP, ChatLibv2, Glotv3, glwebtools, SocialLib, TinyXML, OI, JsonCpp, SaveManager & PopUpsLib (Wave 27) |
| **Boost & Streams** | 141 | 167 | 819 | 18 | 10 | `boost::detail::sp_counted_*`, `asio`, `exception`, `thread`, `system`, `date_time` & GNU-ABI custom C++ streams (Wave 33) |
| **GameSwf** | 113 | 116 | 3,064 | 2 | 1 | Flash / ActionScript 3 VM, display tree, styles, renderer bridge & `gameswf::SceneNode` (Wave 28A / 29) |
| **GLF** | 101 | 101 | 737 | 7 | 0 | Platform layer, filesystem, task runnables, threading & gamepad base hierarchy (Waves 25A/B) |
| **VOX** | 72 | 72 | 693 | 0 | 0 | Audio engine, OpenSL ES driver, DSP/reverb, emitters & decoders (Wave 25B) |
| **Total (User Target)** | **3,103** | **3,705** | **46,858** | **467** | **126** | **100.0% recovered across 103 hardware-verified slices** *(121 static C++ runtime vtables excluded)* |

### Phase 3 & 4 Burn-Down Status

Live snapshot of Phase 3 (100% cleared) and Phase 4 decompilation artifacts (auto-tracked by `tools/status_stats.py`):

| Artifact / Metric | Current Value | Target Phase | Role |
|---|---:|---|---|
| `g4_rodata_image.bin` | **0 B (Removed)** | Phase 3 | Replaced by native `RoData*.cpp` TUs (`0` `g4_rodata_image` symbols) |
| `g4_rwdata_init.bin` | **0 B (Removed)** | Phase 3 | Replaced by native `NativeRwData_3C*.cpp` & `NativeLibstdcxxVtables.cpp` (`0` `g4_rwdata_image` symbols) |
| `GlobalSymbols.cpp` | **0 lines (Removed)** | Phase 3 | Retired from build (`GlobalSymbols.h` pruned **-73.8%** to `15,732` lines) |
| `VtableRegistry.cpp` | **0 lines (Removed)** | Phase 3 | Replaced by native `_ZTV*` vtables & `g4_vtable_aliases.ld` (`406` hidden aliases) |
| `RelocatedDataInit.cpp` | **0 lines (Removed)** | Phase 3 | Replaced by `G4_InitStaticSubsystems.cpp`, `AndroidJniBootstrap.cpp`, `Arm32CompatShims.cpp` (`0` runtime relocs) |
| `Zero-fill argument shims` | **0 / 1,428 (Cleared)** | Phase 4A | All `g4_arg_cast<...>(0)` shims (incl. 17 nested-template shims) & 5 dangerous bit-pun overloads removed |
| `DecompStaticVars.cpp` | 455 lines *(-51%)* | Phase 4 | Remaining live decompiler-extracted static variables (`0` x86 image refs, `4` dead vars pruned) |
| `DecompForwardDecls.h` + 31 `*LegacyDecls.h` | 44,098 + 21,157 lines | Phase 4 | Remaining legacy forward declarations (`0` zero-fill shims; `-7,467` dead lines & `3,245` dead/retired `g4_arg_cast` wrappers pruned) |
| `_g4_sf[]` emulated stack frames | 1,169 core (`1,119` compiled) / 0 JNI *(-6,201)* | Phase 4B | Byte-array Hex-Rays local stack frames (`6,201` core + `149` JNI unwrapped = `-84.1%` core / `100%` JNI; **18 entire libraries/subsystems @ 0**; `50` in uncompiled `.inl`) |
| `// G4_PTR32` markers | 9 occurrences *(-2,435)* | Phase 4C | 32-bit pointer-to-integer narrowing sites (**-99.6%** cleared, `0` `g4_ptr32()`/`g4_u32()`/`g4_ptr32_i32()` left) |

## Why decompile the x86 binary?

The APK ships `libGangstar4.so` for both x86 and ARM32. The source here was decompiled from the **x86** build, even though the build target is ARM32:

- **Cleaner decompiler output.** IDA's x86 Hex-Rays decompiler is its most mature. 32-bit ARM output is noisier: Thumb-2 code, literal pools, ARM/Thumb switching and register-based arguments.
- **Arguments are easy to verify.** 32-bit x86 passes arguments on the stack, so the `mov [esp+N], reg` stores before each `call` show the true arguments. This is the main way dropped or shifted arguments get fixed (see [AGENTS.md](AGENTS.md)). On ARM the first four arguments go in `r0`–`r3`, which is harder to read when registers are reused.
- **Same data layout.** Both builds are 32-bit little-endian with 4-byte pointers, so struct offsets and vtable layouts carry over unchanged — which let Phase 1 bring up the ARM32 build quickly before Phases 2–3 migrated every class, vtable, and data segment into native C++.
- **The output is source, not a patched binary.** The C++ is recompiled for ARM32, so which CPU the original binary ran on matters less than how cleanly it decompiles.

The cost is that uncleaned functions still keep x86 address comments (`VA: 0x...`) and x86-specific constructs (such as `setjmp` buffers and `__usercall` register arguments) had to be adapted by hand.

## Repository Layout

```text
CMakeLists.txt                   # CMake + Ninja build config (Gangstar4Core, Gangstar4, generator)
ARCHITECTURE.md                  # Binary segment map, TU table, XmlData & Actor index
AGENTS.md                        # Contributor & AI-agent guide (port internals, hard rules, ABI pitfalls)
G4_UP8Shop/
├── sources/
│   ├── Core/                    # Allocator, DecompTypes, native RoData*.cpp / NativeRwData_3C*.cpp / NativeLibstdcxxVtables.cpp, DecompForwardDecls
│   ├── Game/                    # 21 gameplay subsystem folders (TU01..TU41, Phase 2 C++ classes, Grapher actors)
│   └── Recovered/               # 19 C files: 14,779 x86-recovered functions (0 g4r_data/g4r_fn, 0 asm thunks)
├── lib/                         # 21 compiled engine & middleware libraries + rapidjson headers (havok, glitch, gameswf, glf, vox, ...)
└── androidPort/GameSpecific/    # Android JNI bridges (AndroidJniBootstrap, G4_InitStaticSubsystems, Arm32CompatShims) & decompiled Java classes
GLLegacy_HDIDFV/                 # Companion libgenerator.so C++14 implementation
tools/                           # archive.py (list, view, extract, create game archives), archive_gui.py (window for it), shader_viewer.py (web page: shader viewer plus the archive tools), deploy_arm32.sh, recover/, status_stats.py, audit scripts
docs/                            # Static status page (index.html, status.js, stats.js)
```

## Assets & Binaries

Apart from the game's v1.8.2f GLSL shaders in `G4_UP8Shop/sources/Shaders/1.8.2f/`, zero proprietary Gameloft assets, APKs, OBBs, UI resources, audio, or binary blobs are stored in this repository. As of Phase 3 completion, **compiling `libGangstar4.so` and `libgenerator.so` requires zero extracted binary data blobs** — you only need your own legally obtained copy of Gangstar Vegas v1.8.2f for the game's runtime OBB/APK assets on the device.

## Building (`armeabi-v7a`)

Configure and build directly with the Android NDK (tested with r26d / r27c):

```sh
cmake -S . -B build-armv7 -G Ninja \
  -DCMAKE_TOOLCHAIN_FILE=$ANDROID_NDK/build/cmake/android.toolchain.cmake \
  -DANDROID_ABI=armeabi-v7a -DANDROID_PLATFORM=android-21 -DCMAKE_BUILD_TYPE=Release
cmake --build build-armv7
```

Outputs: `build-armv7/libGangstar4.so` and `build-armv7/libgenerator.so`.

Lines tagged `// G4_PTR32` narrow a pointer to `int`. They are valid on the 32-bit target and mark known points to update for the 64-bit port (see [Roadmap](#roadmap)).

## Testing on a Device

With an `armeabi-v7a`-capable Android phone connected over ADB and an installed copy of the game:

```sh
# Build, repack, sign, install, launch, and capture logcat + screenshots
bash tools/deploy_arm32.sh <tag> [seconds]
```

Useful logcat tags: `Gangstar4Native` (boot and relocations), `G4Recovered` (unmapped call targets), `G4_SWF_ERR` (GameSWF diagnostics), and `DEBUG` (native tombstones).

To refresh the auto-computed source-tree and Phase 3/4 burn-down metrics for the status page (`docs/stats.js`):

```sh
python tools/status_stats.py
```

## Contributing

Read [AGENTS.md](AGENTS.md) and [ARCHITECTURE.md](ARCHITECTURE.md) before making changes:

- **Keep the repo asset-free.** Never commit APKs, OBBs, `.so`/`.dex` binaries, extracted `.bin` blobs, textures, audio, or SWFs.
- **Verify against x86 ground truth.** Before changing a function's signature or behaviour, check the x86 `libGangstar4.so` disassembly (not only Hex-Rays output).
- **Keep ARM32 green.** Every change must compile cleanly for `armeabi-v7a` and avoid introducing regressions on hardware.
