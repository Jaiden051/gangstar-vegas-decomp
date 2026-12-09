# Gangstar Vegas Decompilation (v1.8.2f)

Decompilation of **Gangstar Vegas v1.8.2f** (`libGangstar4.so`, `libgenerator.so`, and Android Java/JNI layers), targeting `armeabi-v7a` Android builds.

## Status

Live progress tracker: https://jaiden051.github.io/gangstar-vegas-decomp/

- **Build**: All 1,567 translation units compile with zero errors and link cleanly (`--no-undefined`) into 16 KB–aligned `libGangstar4.so` and `libgenerator.so`.
- **On-Device Bring-Up (`armeabi-v7a`)**: Boots on hardware, completes all 32 loading steps (OBB mount, CRM/XML parsing, GLES2 shaders, textures, FreeType fonts, `gameswf::initialize`, Havok `.hkx` binary tagfile & physics, Vox soundpack/ambience/reverb data), saves profile data, and runs the ActionScript menu flow (`toMainMenu`) without crashing. The first GameSWF UI shapes now draw on screen; current work is getting menu text and contents to render.
- **Remaining Code**: ~110 stubbed functions/templates (zero shadowing real definitions) and an ongoing clean C++14 refactor pass.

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

Lines tagged `// G4_PTR32` narrow a pointer to `int`. They are valid on the 32-bit target and mark known points to update for any future 64-bit port.
