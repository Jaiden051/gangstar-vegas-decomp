# Gangstar Vegas Decompilation (v1.8.2f)

Decompilation of **Gangstar Vegas v1.8.2f** (`libGangstar4.so`, `libgenerator.so`, and Android Java/JNI layers), currently targeting `armeabi-v7a` Android builds.

## Goal

The end goal is **clean, readable C++ source** that can be used to modify the game and port it to many platforms (64-bit Android, desktop, iOS, Switch, and others).

The first step is a working ARM32 Android build. The port still depends on the original 32-bit memory layout, so ARM32 is the one target where the decompiled code can run today. Once ARM32 runs, it is the reference build: each cleanup step is checked by confirming the game still boots and plays the same.

## Roadmap

| Phase | Goal | Done when |
|---|---|---|
| **1. ARM32 port** *(current)* | Compile, link and run on an `armeabi-v7a` phone | Boots, menus work, loads into gameplay (drive, shoot, save) and runs for several minutes without crashing |
| **2. Type recovery** | Replace raw offsets (`*((uint32_t *)self + 33)`) and opaque `Self` structs with real classes and named fields | Major subsystems use real structs; vtables are C++ virtual classes or C++-defined function tables |
| **3. Remove the x86 data images** | Turn the `.incbin`'d x86 `.rodata`/RW images, `dword_XXXX` globals and `RelocatedDataInit` relocations into real C++ definitions | The build no longer needs `g4_rodata_image.bin` / `g4_rwdata_init.bin` or x86 virtual addresses |
| **4. Clean C++** | Remove emulated stack frames (`_g4_sf[]`), zero-filling argument shims and `// G4_PTR32` narrowing | Code reads as normal C++ and makes no 32-bit assumptions |

Phases 2–4 are done on ARM32, one subsystem at a time, so every change can be tested on a device. Phase 1 doesn't need to be perfect before phase 2 starts: once gameplay is reachable, cleanup and crash fixing overlap.

**Why 64-bit has to wait:** on 64-bit, pointers grow from 4 to 8 bytes, so every struct that contains a pointer changes layout. The x86 data images, raw offsets and relocation tables can't survive that change. They have to be replaced first (phases 2–3).

## Status

Live progress tracker: https://jaiden051.github.io/gangstar-vegas-decomp/

- **Build**: All 1,562 core translation units (1,581 total including Android JNI and `libgenerator`) compile with zero errors and link cleanly (`--no-undefined`) into 16 KB–aligned `libGangstar4.so` and `libgenerator.so`.
- **On-Device Bring-Up (`armeabi-v7a`)**: Boots cleanly on hardware (Sony Xperia 1 III) with 0 crashes and 0 unmapped call targets, completing all 32 loading steps (OBB mount, CRM/XML parsing, GLES2 shaders, textures, FreeType fonts, `gameswf::initialize`, Havok `.hkx` tagfiles & physics, Vox soundpack/ambience/reverb data) and running at a stable 30 FPS. 14,779 functions and 1,021 vtable thunks have been recovered from the x86 binary with `tools/recover`. On device, the game reaches the main menu, renders the Gyro popup with YES/NO labels, starts New Game, plays the full RGB 3D Las Vegas intro cutscene (`cinematic_drive_scene.bdae` with lighting, shadows, traffic, Fremont Street canopy, and helicopter) and aerial `GANGSTAR VEGAS` 3D title card, **completes the entire Mission 1 (`DOWN IN THE FOURTH`) start-to-finish** (~7 minutes continuous gameplay, 0 crashes, 0 unmapped call targets: MMA octagon fight, Open-World Las Vegas Strip painted-vehicle car-chase shootouts, `"Clear the Barricade"` rocket detonation + Havok convex-hull fracture physics, Desert Highway helicopter chase, Cutscene #4 `c1m01_jump`, **`MISSION COMPLETED`** with `65,000` XP & `Big Mistake` trophy), persists `profile0.gs4` across restarts (`CONTINUE` on the main menu), and **drives smoothly in Mission 2 (`C1M02` — `BUSTING THROUGH`)**: plays the `mini_vera` cutscene, spawns Jason on foot in Open-World Las Vegas beside the S.W.A.T. armored truck, enters the vehicle cleanly on a single Door tap (fixed `sub_86D8B0` signed-`char` animation-ID truncation), parks rock-solid idle, and drives smoothly through Checkpoints 1 & 2 down to `90 m` from Checkpoint 3 (`"Reach Vera's hideout"`) under live Metro Police pursuit (fixed `hkSolver::integrateVelocities<true>` NAN bitmask bound, 99 remaining Hex-Rays NAN bit-pattern constants, `g4r_1785180`/`g4r_16f52c0`/`g4r_16f6f80`, +111 vtable thunks, and Batch 11X-1 PCH fixes including `gameswf::MemBuf::capacity`, `Morph2CharacterDef::read`, `CTimelineController`, `hkpResponseModifier`, and `asReal` `double` returns). Audio OpenSL ES double-buffering, `ReverbHQC::Update` signed shifts, and VehicleSounds streaming (`sub_B84B70` / `sub_B65FC0`) are fixed in code (pending ears-on listen). Next up: steering past Checkpoint 3 to Vera's hideout to complete `C1M02` into unconstrained Free-Roam Las Vegas and landing remaining Batch 11X-2 PCH cleanups. Minor open notes: the main-menu `PROFILE` counter displays a negative integer (`-16341236%`), and the 3D `GANGSTAR VEGAS` aerial title logo renders vertically flipped on `"androidultra"` (original x86 Gameloft device-family check in `sub_64D8C0`).
- **Recovery & Cleanup**: 14,779 functions and 1,021 thunks recovered in `sources/Recovered/` with 0 unmapped call targets hit on device; removing remaining decompiler shims/stubs and refactoring to clean C++14 are planned for Phases 2–4.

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
G4_UP8Shop/
├── sources/
│   ├── Core/                    # Allocator, VtableRegistry, GlobalSymbols, 89 XmlData schemas
│   ├── Game/                    # TU01..TU41 gameplay modules + 207 Grapher visual-script actors
│   └── Recovered/               # Functions recovered directly from x86 Hex-Rays output
├── lib/                         # 21 decompiled engine & middleware libraries (glf, glitch, havok, gameswf, vox, ...)
└── androidPort/GameSpecific/    # Android JNI bridges & decompiled Java classes
GLLegacy_HDIDFV/                 # Companion libgenerator.so C++14 implementation
tools/                           # Data blob extraction & function recovery scripts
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
