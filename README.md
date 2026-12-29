# Gangstar Vegas Decompilation (v1.8.2f)

Decompilation of **Gangstar Vegas v1.8.2f** (`libGangstar4.so`, `libgenerator.so`, and Android Java/JNI layers), currently targeting `armeabi-v7a` Android builds.

## Goal

The end goal is **clean, readable C++ source** that can be used to modify the game and port it to many platforms (64-bit Android, desktop, iOS, Switch, and others).

The first step is a working ARM32 Android build. The port still depends on the original 32-bit memory layout, so ARM32 is the one target where the decompiled code can run today. Once ARM32 runs, it is the reference build: each cleanup step is checked by confirming the game still boots and plays the same.

## Roadmap

| Phase | Goal | Done when |
|---|---|---|
| **1. ARM32 port** *(done)* | Compile, link and run on an `armeabi-v7a` phone | Boots, menus work, loads into gameplay (drive, shoot, save) and runs for several minutes without crashing |
| **2. Type recovery** *(current)* | Replace raw offsets (`*((uint32_t *)self + 33)`) and opaque `Self` structs with real classes and named fields | Major subsystems use real structs; vtables are C++ virtual classes or C++-defined function tables |
| **3. Remove the x86 data images** | Turn the `.incbin`'d x86 `.rodata`/RW images, `dword_XXXX` globals and `RelocatedDataInit` relocations into real C++ definitions | The build no longer needs `g4_rodata_image.bin` / `g4_rwdata_init.bin` or x86 virtual addresses |
| **4. Clean C++** | Remove emulated stack frames (`_g4_sf[]`), zero-filling argument shims and `// G4_PTR32` narrowing | Code reads as normal C++ and makes no 32-bit assumptions |

Phases 2–4 are done on ARM32, one subsystem at a time, so every change can be tested on a device. Phase 1 doesn't need to be perfect before phase 2 starts: once gameplay is reachable, cleanup and crash fixing overlap.

**Why 64-bit has to wait:** on 64-bit, pointers grow from 4 to 8 bytes, so every struct that contains a pointer changes layout. The x86 data images, raw offsets and relocation tables can't survive that change. They have to be replaced first (phases 2–3).

## Status

Live progress tracker: https://jaiden051.github.io/gangstar-vegas-decomp/

- **Build**: All 1,566 core translation units (1,585 total including Android JNI and `libgenerator`) compile with zero errors and link cleanly (`--no-undefined`) into 16 KB–aligned `libGangstar4.so` and `libgenerator.so`.
- **On-Device Bring-Up (`armeabi-v7a`)**: Boots cleanly on hardware (Sony Xperia 1 III) with 0 crashes and 0 unmapped call targets, completing all 32 loading steps (OBB mount, CRM/XML parsing, GLES2 shaders, textures, FreeType fonts, `gameswf::initialize`, Havok `.hkx` tagfiles & physics, Vox soundpack/ambience/reverb data) and running at a stable 30 FPS. 14,779 functions and 1,021 vtable thunks have been recovered from the x86 binary with `tools/recover`. On device, the game completes **Mission 1 (`DOWN IN THE FOURTH`)** and **Mission 2 (`C1M02` — `BUSTING THROUGH`)**, persists `profile0.gs4` and `gangstar4.preferences` across restarts (`CONTINUE` on the main menu), and **enters live Free-Roam Las Vegas** (Fremont Street canopy, Skill Shop tutorial, pedestrians, 0 crashes, 0 unmapped call targets). Batch 11Y (`3142343e`, Phone Test 371) fixed `1.75×` horizontal UI stretch via x86-recovered `g4r_10d26f0` + `g4r_10d1fb0` (`NO_BORDER` scaling), eliminated stuck vehicle steering arrows & overlapping HUD controls (`g4r_82fb50` `0x104002` + 11 HUD mode bitmasks), fixed the audio static root causes (`vox::s_tweakParameters`/`s_dopplerFactor` `float` types, `ReverbHQC::Update` unsigned shift, `VehicleSounds` `asr #14`, `AmbienceInternal::Update` `GetTime` — verified in ARM32 disassembly, pending ears-on listen), fixed all 25 `g4_int128_t` 64-to-32-bit truncations, and fixed `COERCE_*INT(double)`, `WaypointPathFindingGraph` quadtree `maxY`, and `CSceneManager::drawAll`. Batch 11Z (`ccad1cb0`, Phone Test 372c) fixed startup `gangstar4.preferences` loading (eliminating the repeating Gyro popup) by syncing ARM32 AAPCS narrow `char`/`short` parameter types across 203 `G4C_*` macros and `tools/recover/recover_emit.py`, fixed the Settings -> Controls tab `SIGBUS` in `sub_7402A0` (`getCameraSensitivity` phantom `__m128d`), fixed the Profile -> `BACK` `SIGSEGV` in `g4_std::map_gameswf_String_MenuModel_05b907::find` (`+4` header offset), fixed `glwebtools::Codec::EncodeBase64` and `g4r_6e7730`, and verified the repaired save (`PROFILE: 1%` -> Free-Roam) end-to-end on hardware. Batch 11X-2A (`96743cf2`, Phone Test 373, `+176/-3,154` lines) landed all 9 remaining `gaia::Gaia_Hermes`/`Gaia_Seshat` signed-`char` return fixes and queued PCH signature/forwarder fixes across `TU01`/`TU03`/`TU20` (`sub_B8A870`/`sub_B8DAB0`, `sub_BBF380`/`sub_BBFAD0`/`sub_BBFC80`, `sub_50FD00`, `sub_5C51F0`/`sub_5C5250`), `gameswf` (`preloadGlyphs`), `glitch` (`computeAnimationHandlingValues`, `loadAndCompare`), `glf` (`FileSystem::Index`), and `ChatLibv2` (`ReadStatusLine`), verified across Menu, Controls, Free-Roam walking, and In-Game Pause with 0 crashes and 0 unmapped call targets. Batch 11X-2B (`7286725a`, Phone Test 374, `+85/-1,838` lines) fixed 18 Havok PCH/recovered signatures, 3 varargs linker bridges, and 3 DFD stubs (verified through World Map & Resume), and `gameswf::Root::setDisplayBounds` (`943407b9`, Phone Tests 375/375b) clamps `NO_BORDER` scaling width to 16:9 on `>16:9` ultrawide displays so Main Menu, Settings/Controls, Profile, Free-Roam HUD, and World Map render with zero vertical clipping while preserving full 21:9 width and bit-identical `<=16:9` behavior. Batch 11X-2C (`4881a4ac`, Phone Test 376, 49 files) fixed a live Havok collision-agent bug in `g4r_16e2000` (`hkAgentNmMachine_Process` `case 2`/`case 4` 5-arg `processFunc` calls), 7 live zero-shim P0 SIGSEGVs (`reserve_for_insert` ×3, `FilePosix::OpenFileDesc`, `approximateEdgeDirectionFast`, `sub_F6B650`, `jinit_c_coef_controller`) + `collideEntitiesBroadPhaseDiscrete`, Group D `kFnMap` signatures (`sub_4F1300`/`sub_5E87B0`/`sub_775FD0`), Glitch `atlasTextures`/`atlasTextureArray`, and 26 Group E1–E3 indirect-`sret` wrappers across Glitch, Havok, GameSWF, and ChatLibv2. Batch 11X-2D (`5843117c`, Phone Test 377, 13 files) completed the codebase-wide zero-filling shim sweep across all remaining `lib/*`, `sources/Core/`, and `androidPort/` (165/165 sites x86-verified) and all 22,630 non-`sret` indirect calls in `Recovered/*.c` (0 remaining gameplay/engine/Havok bugs), fixing 8 shifting DFD shims (`Curl_inet_ntop`/`pton`, `Curl_socket_ready`, `Curl_str2addr`, `PEM_write_bio_ASN1_stream`, `CRYPTO_push_info`, `ActorVariable::FromString`, `WriteToLibSpy`), removing the dead 2-arg `GetJanusToken` shim, and restoring 22 live dropped-arg call sites (`Path::RemovePrefix` ×2, `boost::make_shared_ec64e5` ×2, `CustomAttributeList` `Rb_tree::find` ×3, `jcore::Format_std_string` ×3, `Gaia::GetJanusToken` ×11, `PEM_write_bio_PKCS8PrivateKey` ×1). Batch 11X-2E (`edd02217`, Phone Test 378, 27 files, `+230/-2,587` lines) restored `this` on `glwebtools::JsonReader::{begin,end}` (`0x13e0e60`/`0x13e0ed0` -> `g4r_*`) and `iap::PairedStringMapReader::read` (`0x1536bc0`) across all 42 live callers, fixed all 26 dropped args in `glotv3::SingletonMutexedProcessor::AsyncNetwork` + tightened `sub_134C470(int)`, forwarded all 21 shadowed Tier-2 XML/tracking bodies (`TU01`, `AsyncWriter`, `DataManager`, `TU19`) to `g4r_*`, and fixed a systemic `tools/recover/recover_emit.py` bug where IDA string-literal auto-names (`a1`=`"1"`, `a2`=`"2"`) clobbered local/param names across 8 `g4r_*` functions (`g4r_568140`, `g4r_a42df0`, `g4r_a96090`, `g4r_a9c370`, `g4r_adcdd0`, `g4r_120c940`, `g4r_1381800`, `g4r_1496820`). Batch 11X-2F (`4ac8e5c5`, Phone Test 379, 10 files) closed the remaining handoff sweep lists (`va_mismatch.json`, `_ovbad.json`, `UN.json`, high-impact `shims0.txt`) and the 0/1-arg `retl $4` `sret` audit across all 58,055 C++ definitions (0 live bugs remaining), fixing `CBoxDomain::Construct` (uninitialized box particle domains), forwarding all 4 remaining `_ovbad` functions (`sub_872FF0`, `sub_873060`, `COpenGLES2Driver::Construct` C2, `computeBarycentricCoords`) + deleting the dead 1-arg `getBarycentricCoordinates` shim, and fixing `sub_197C1D0` + its sole caller `sub_19684F0`. Batch 11X-2G (`6f7d6988`, Phone Test 380, 17 files, `+49/-142` lines) closed the `>= 2`-arg `retl $4` `sret` audit (2,086 reachable functions) and a codebase-wide `GlobalSymbols.h` `aN` dropped-parameter shadowing sweep (57,449 functions -> 0 remaining hits): fixed 3 live `in_rec=False` bugs (`CGlfFileSystem::createXMLReaderUTF8` `0xeefe40` passing `"3"` instead of filename across 2 vtables, `IVideoDriver::loadMaterialTechniqueMaps` `0xd9a740` passing `"2"`, and `TU23` `sub_BE7560` `0xbe7560` dereferencing `*(char**)"3"`), forwarded 5 shadowed `in_rec=True` Havok/Collada methods (`checkVersion`, `hasMember`, `setHeapSoftLimit`, `isCollisionEnabled`, `reserveContactPointsImpl`) to `g4r_*` with updated ARM32 manglings, added `int a4` hygiene on `CColladaDatabase::constructForce` (`0xdab0b0`), and deleted the 2 dead shifting 1-arg `__m128d` DFD shims (`sub_61DA30`, `sub_8D2A60`). Batch 11X-2H (`73c91177`, Phone Test 381, 6 files) closed the full 16,413-function `in_rec=False` non-`retl $4` `kFnMap` vtable/callback audit: fixed `ISceneNode::setAutomaticCulling` (`0xf49610`) across 131 vtables / 230 slots (`...Eii` -> `...Eiii`), restored dropped unused `this` on `TU03` `sub_5B0060`/`sub_5B0120`/`sub_5B01E0` (`off_2049F28` slots `+24`/`+28`/`+32`, previously passing `this` as `char *` into `fs->open`), exported `boost::asio::detail::reactive_socket_connect_op_base::do_perform` (`0x127c530`) replacing the no-op variadic stub across 3 live paths, fixed `CRYPTO_mem_leaks` `BIO_printf` + deleted its dangerous 4-arg shifting shim, and fixed VA comments on `SSL_library_init`/`ERR_load_SSL_strings`. Batch 11X-2I (`873c8012`, Phone Test 382, 11 files, `+48/-49` lines) closed all remaining `kFnMap`, manual-dispatch (`98/98` + `40/40`), ARM32 AAPCS64 (`96/96`), and OpenSSL `SSL_METHOD`/phantom-`__errno` audits: fixed 4 live ARM32 AAPCS64 bugs in `glf::io2::Device` (`ReadASync`/`WriteASync`/`ReadASyncWithOffset`/`WriteASyncWithOffset`, 4 vtables), fixed live JNI `jlong` alignment in `GDRMPolicy_setLongConst` (`0x4e3dd0`), fixed all 8 live phantom `__errno(a1, a2)` OpenSSL callbacks (`ssl3_read`/`write`/`peek`, `ssl23_read`/`peek`/`write`, `BIO_s_socket` `sock_read`/`sock_write` + sole `Recovered` `G4C_19936e0` caller) with updated ARM32 `RelocatedDataInit.cpp` manglings, deleted 2 dangerous shifting 1-arg OpenSSL DFD shims (`CRYPTO_THREADID_current`, `OPENSSL_DIR_end`), and removed redundant `HIDWORD(a3)` in `hkSimpleLocalFrame::getNearbyFrames`. The full 7,781-function `sources/{Game,Core}` non-`kFnMap` dropped-arg audit closed with 0 live bugs remaining, and the v1.0.0 `.symtab` master index reached 3,936 matched functions and 685 matched vtables (`49/49 = 100%` x86 spot-checks exact). **Phase 2 (Type & Symbol Recovery)** has started with **Vertical Slice #1** (`e2d6c95b`, Phone Test 383, 12 files, `+1,231/-1,280` lines): recovered the complete 4-class `Stream` / `BufferStream` / `DataStream` / `FileStream` C++14 hierarchy under `G4_UP8Shop/sources/Game/IO/` (exact x86-verified `sizeof`/`offsetof` `static_assert`s: `8B`/`32B`/`16B`/`64B`, real C++ `_ZTV*` vtables, zero `_g4_sf[]` frames or raw field offsets, with thin non-virtual ABI bridges in `TU34..TU37`), verified on Sony Xperia 1 III across Main Menu (`PROFILE: 1%`, no Gyro popup), Free-Roam Las Vegas, Combat/Walking, World Map, and Resume with 0 crashes and 0 unmapped call targets. Next up: collecting the final `G4_UP8Shop/lib/` non-`kFnMap` audit and continuing Phase 2 with Slice #2 (`FollowCamera`) and Slice #3 (`GSInGameMenu`).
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
