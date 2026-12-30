# Gangstar Vegas Decompilation (v1.8.2f)

Decompilation of **Gangstar Vegas v1.8.2f** (`libGangstar4.so`, `libgenerator.so`, and Android Java/JNI layers), currently targeting `armeabi-v7a` Android builds.

## Goal

The end goal is **clean, readable C++ source** that can be used to modify the game and port it to many platforms (64-bit Android, desktop, iOS, Switch, and others).

The first step is a working ARM32 Android build. The port still depends on the original 32-bit memory layout, so ARM32 is the one target where the decompiled code can run today. Once ARM32 runs, it is the reference build: each cleanup step is checked by confirming the game still boots and plays the same.

## Roadmap

| Phase | Status | Goal | Done when |
|---|---|---|---|
| **1. ARM32 port** | Done | Compile, link and run on an `armeabi-v7a` phone | Boots, menus work, loads into gameplay (drive, shoot, save) and runs without crashing |
| **2. Type recovery** | Done *(cleanup pass next)* | Replace raw offsets (`*((uint32_t *)self + 33)`) and opaque `Self` structs with real C++ classes, named fields and native `_ZTV*` vtables | `3,103 / 3,103` user polymorphic classes recovered across `103` hardware-verified slices (minor legacy stub cleanup remains) |
| **3. Remove the x86 data images** | Up next | Turn the `.incbin`'d x86 `.rodata`/RW images, `dword_XXXX` globals, `VtableRegistry` and `RelocatedDataInit` relocations into real C++ definitions | The build no longer needs `g4_rodata_image.bin`, `g4_rwdata_init.bin` or x86 virtual addresses |
| **4. Clean C++** | Planned | Remove emulated stack frames (`_g4_sf[]`), zero-filling argument shims and `// G4_PTR32` narrowing | Code reads as normal C++ and makes no 32-bit assumptions |

Phases 2–4 happen on ARM32, one subsystem at a time, so every change can be tested on a device.

**Why 64-bit has to wait:** on 64-bit, pointers grow from 4 to 8 bytes, so every struct that contains a pointer changes layout. The x86 data images, raw offsets and relocation tables can't survive that change. They have to be replaced first (Phases 2–3).

## Status

Live progress tracker: https://jaiden051.github.io/gangstar-vegas-decomp/

- **Build (`armeabi-v7a`)**: All **1,734** core translation units (**1,753** total including 17 Android JNI TUs and 2 `libgenerator` TUs) compile with zero errors and link cleanly (`--no-undefined`) into 16 KB–aligned `libGangstar4.so` and `libgenerator.so`.
- **On-Device Bring-Up & Gameplay Verified**: Tested on hardware (Sony Xperia 1 III, Android 17 — **499** on-device test runs, **0 crashes**, **0 unmapped call targets**). Completes all 32 loading steps (OBB mount, CRM/XML parsing, GLES2 shaders, textures, FreeType fonts, `gameswf::initialize`, Havok `.hkx` tagfiles & physics, Vox soundpack/ambience/reverb data) and runs at a stable 30 FPS. Mission 1 (`DOWN IN THE FOURTH`) and Mission 2 (`C1M02 — BUSTING THROUGH`) run end-to-end, `profile0.gs4` and `gangstar4.preferences` persist across restarts, and `CONTINUE` loads straight into live Free-Roam Las Vegas with full 3D rendering, Havok physics/vehicles, clean OpenSL ES / Vox audio, un-stretched 1:1 GameSWF UI/HUD on 21:9 displays, and crisp Ogg/Theora menu video.
- **Recovery & ABI Audits**: **14,779** functions and **1,021** ARM32 vtable thunks are recovered from the x86 binary under `G4_UP8Shop/sources/Recovered/` via `tools/recover`. All Phase 1 codebase-wide ABI audits (dropped/shifted arguments, `sret`, AAPCS64 64-bit register alignment, signed-`char` narrow parameters, SIMD alignment, `GlobalSymbols` array-decay, and vtable slot coverage) are closed.
- **Phase 2 Type Recovery — 100.0% Complete**: All **3,103 / 3,103** user polymorphic C++ classes (`3,705` sub-vtables, `46,858` primary virtual slots, `467` multiple-inheritance classes, `126` virtual-inheritance/VTT classes) have been recovered across **103** hardware-verified vertical slices (Phone Test 499 PASS, `0` byte-size mismatches against x86 `libGangstar4.so`; `121` static `libgnustl_static` / `__cxxabiv1` C++ runtime vtables excluded). `DecompForwardDecls.h` was also cut in half (`101,072` -> `49,289` lines) into 31 modular legacy headers, allowing all 27 post-eviction slices before the final class (`glf::IOSGameController`) to land with zero PCH rebuilds.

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

### Phase 3 & 4 Remaining Footprint

Snapshot of the legacy x86-layout and decompiler artifacts targeted for removal in Phases 3 and 4 (auto-tracked by `tools/status_stats.py`):

| Artifact / Metric | Current Value | Target Phase | Role |
|---|---:|---|---|
| `g4_rodata_image.bin` | 2,241,276 B (2.14 MiB) | Phase 3 | Extracted x86 `.rodata` image `.incbin`'d by `GlobalSymbols.cpp` |
| `g4_rwdata_init.bin` | 656,236 B (640.9 KiB) | Phase 3 | Extracted x86 RW data image `.incbin`'d by `GlobalSymbols.cpp` |
| `GlobalSymbols.cpp` / `.h` | 61,955 / 60,157 lines | Phase 3 | x86 `dword_XXXX` / `off_XXXX` global definitions and extern declarations |
| `VtableRegistry.cpp` | 122,329 lines | Phase 3 | x86 vtable layout & slot relocation tables |
| `RelocatedDataInit.cpp` | 53,949 lines | Phase 3 | Startup x86 VA -> ARM32 pointer and function-pointer fixups |
| `DecompStaticVars.cpp` | 2,818 lines | Phase 3 | Decompiler-extracted static variables |
| `DecompForwardDecls.h` + 31 `*LegacyDecls.h` | 49,289 + 24,982 lines | Phase 3–4 | Legacy forward declarations & `1,411` zero-filling `g4_arg_cast<...>(0)` shim lines (`695` in DFD) |
| `Core/XmlData/*.xml.cpp` | 89 files | Cleanup | Pre-Phase-2 generated XML stubs superseded by `XmlDataSchemas.cpp` |
| `_g4_sf[]` emulated stack frames | 7,297 declarations | Phase 4 | Byte-array Hex-Rays local stack frames across `sources/` and `lib/` |
| `// G4_PTR32` markers | 2,436 occurrences | Phase 4 | 32-bit pointer-to-integer narrowing sites across `G4_UP8Shop/` |

## Why decompile the x86 binary?

The APK ships `libGangstar4.so` for both x86 and ARM32. The source here was decompiled from the **x86** build, even though the build target is ARM32:

- **Cleaner decompiler output.** IDA's x86 Hex-Rays decompiler is its most mature. 32-bit ARM output is noisier: Thumb-2 code, literal pools, ARM/Thumb switching and register-based arguments.
- **Arguments are easy to verify.** 32-bit x86 passes arguments on the stack, so the `mov [esp+N], reg` stores before each `call` show the true arguments. This is the main way dropped or shifted arguments get fixed (see [AGENTS.md](AGENTS.md)). On ARM the first four arguments go in `r0`–`r3`, which is harder to read when registers are reused.
- **Same data layout.** Both builds are 32-bit little-endian with 4-byte pointers, so struct offsets, vtable layouts and the `.rodata`/data images carry over unchanged. That is why the port can `.incbin` the x86 data segments and keep using x86 addresses.
- **The output is source, not a patched binary.** The C++ is recompiled for ARM32, so which CPU the original binary ran on matters less than how cleanly it decompiles.

The cost is that the port still refers to code by x86 addresses (`kFnMap`, `lookup_fn_target`, relocation fixups). x86-specific behaviour, such as `setjmp` buffers and `__usercall` register arguments, has to be adapted by hand.

## Repository Layout

```text
CMakeLists.txt                   # CMake + Ninja build config (Gangstar4Core, Gangstar4, generator)
ARCHITECTURE.md                  # Binary segment map, TU table, XmlData & Actor index
AGENTS.md                        # Contributor & AI-agent guide (port internals, hard rules, ABI pitfalls)
G4_UP8Shop/
├── sources/
│   ├── Core/                    # Allocator, DecompTypes, GlobalSymbols, VtableRegistry, DecompForwardDecls, legacy XmlData
│   ├── Game/                    # 21 gameplay subsystem folders (TU01..TU41, Phase 2 C++ classes, Grapher actors)
│   └── Recovered/               # 20 C files: 14,779 x86-recovered functions & 1,021 ARM32 vtable thunks
├── lib/                         # 21 compiled engine & middleware libraries + rapidjson headers (havok, glitch, gameswf, glf, vox, ...)
└── androidPort/GameSpecific/    # Android JNI bridges, RelocatedDataInit.cpp & decompiled Java classes
GLLegacy_HDIDFV/                 # Companion libgenerator.so C++14 implementation
tools/                           # extract_data_blobs.py, deploy_arm32.sh, recover/, status_stats.py, audit scripts
docs/                            # Static status page (index.html, status.js, stats.js)
```

## Assets & Binaries

Zero proprietary Gameloft assets, APKs, OBBs, UI resources, shaders, audio, or raw `.rodata`/`.data` binary blobs are stored in this repository. You must extract required runtime assets and binary sections from your own legally obtained copy of Gangstar Vegas v1.8.2f.

## Building (`armeabi-v7a`)

The decompiled sources address the original game's data by its virtual address in the **x86** build of `libGangstar4.so` (`.rodata` at `0x1b14c40`, RW segment at `0x20307e0`), even when targeting ARM32. `GlobalSymbols.cpp` `.incbin`s those two regions, so extract them first from your own APK:

```sh
# 1. Pull the x86 library out of your APK and extract the data blobs
unzip -j Gangstar_Vegas_v1.8.2f.apk lib/x86/libGangstar4.so -d bin/x86
python tools/extract_data_blobs.py bin/x86/libGangstar4.so
#    -> G4_UP8Shop/sources/Core/Data/g4_rodata_image.bin, g4_rwdata_init.bin (git-ignored)

# 2. Configure and build with the Android NDK (tested with r26d / r27c)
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
