# Gangstar Vegas v1.8.2f (`G4_UP8Shop`) — Codebase Architecture

Decompiled codebase layout, runtime architecture, binary memory map, and Stage 1 subsystem index for **Gangstar Vegas v1.8.2f** (`libGangstar4.so`, `classes.dex`) and its companion **HDIDFV** library (`libgenerator.so`).

Related documentation:
- Coding conventions & rename policy: [docs/STYLE.md](docs/STYLE.md)
- Evidence-backed rename registry: [docs/names.csv](docs/names.csv)
- Complete 89-schema `Core/XmlData` table: [docs/XMLDATA_INDEX.md](docs/XMLDATA_INDEX.md)
- Complete 207-actor Grapher table: [docs/GRAPHER_ACTORS.md](docs/GRAPHER_ACTORS.md)

---

## 1. Overview, Original Repository Paths & Build Targets

### Proven Original Developer Paths

Embedded `__FILE__` assertions, custom memory allocator tracking strings (`operator new` at `0x4eb7c0` -> `sub_523EB0(size, file, line, is_array)`), and the in-binary `DataManager` C++ code generator (`0xaa93f0..0xaa99c0`) prove the original Gameloft build layout:

- **Main Repository Root (`F:\G4\G4_UP8Shop\`)** -> [G4_UP8Shop/](G4_UP8Shop/)
  - `F:/G4/G4_UP8Shop/lib/glf/...` (`0x1b15a94`, `0x1b9d72c`)
  - `../../../../../lib/grapher/inc/grapher/Core/ActorManager.h` (`0x1b14c3c`, proving Android NDK build directory was 5 levels deep at `G4_UP8Shop/androidPort/GameSpecific/build/ndk/jni/`)
  - `..\..\project_vs\..\sources\Core/Utils/StreamBase.h` (`0xbdcb50`) -> [StreamBase.h](G4_UP8Shop/sources/Core/Utils/StreamBase.h)
  - `..\..\project_vs\..\sources\Game/Physics/Havok/PhysicsHavokBuoyancyAction.h` (`0x6d3230`) -> [PhysicsHavokBuoyancyAction.h](G4_UP8Shop/sources/Game/Physics/Havok/PhysicsHavokBuoyancyAction.h)
  - `..\..\project_vs\..\sources\Game\Physics\Havok\Derived\hkpStaticGeometryUtil.cpp` (`0x6c6f30`) -> [hkpStaticGeometryUtil.cpp](G4_UP8Shop/sources/Game/Physics/Havok/Derived/hkpStaticGeometryUtil.cpp)
  - `../../sources/Core/XmlData/%s.hpp` & `.cpp` (`0xaa93f0`, `0xaa9620`, `0xaa99c0`) -> [DataManager.h](G4_UP8Shop/sources/Core/XmlData/DataManager.h), [DataManager.cpp](G4_UP8Shop/sources/Core/XmlData/DataManager.cpp)
- **Companion HDIDFV Repository (`C:\GLLegacy_HDIDFV\`)** -> [GLLegacy_HDIDFV/](GLLegacy_HDIDFV/)
  - `C:\GLLegacy_HDIDFV\jni\com_gameloft_android_hdidfv_HDIDFV.cpp` -> [com_gameloft_android_hdidfv_HDIDFV.cpp](GLLegacy_HDIDFV/jni/com_gameloft_android_hdidfv_HDIDFV.cpp)

### CMake Targets & Runtime Architecture (`CMakeLists.txt`)

- **`Gangstar4Core`** (static library, `1,748` compiled C/C++ translation units): `sources/Core/`, `sources/Game/`, `lib/*` (21 compiled libraries), and `sources/Recovered/` (19 C files; Game/Engine entries migrating into C++ during Stage 1).
- **`Gangstar4`** (`libGangstar4.so`, `armeabi-v7a`, 16 KB page-aligned, `--no-undefined`, version script `g4_exports.map`, vtable alias script `g4_vtable_aliases.ld`): links `Gangstar4Core` with the 20 Android JNI/bootstrap `.cpp` files under `G4_UP8Shop/androidPort/GameSpecific/jni/`.
- **`generator`** (`libgenerator.so`): built from `GLLegacy_HDIDFV/jni/*.cpp`.

**Post-Phase 3/4 Native Architecture:**
- **Zero `.incbin` binary blobs, zero runtime VA relocations, zero naked asm thunks.** `g4_rodata_image.bin`, `g4_rwdata_init.bin`, `GlobalSymbols.cpp`, `VtableRegistry.cpp`, `RelocatedDataInit.cpp`, and `recovered_thunks.c` are all retired.
- **Native C++ vtables & RTTI:** All `3,103 / 3,103` user polymorphic classes (`3,705` sub-vtables) and `121` static `libstdc++`/`__cxxabiv1` classes (`197` sub-vtables, `146` live GNU `_ZTI` objects) emit native `_ZTV*` vtables, with `406` hidden weak aliases linked via `g4_vtable_aliases.ld`.
- **Native static data:** `.rodata` lives in `RoData*.cpp` (7 TUs) and RW globals live in `NativeRwData_3C*.cpp` (7 TUs) + `DecompStaticVars.cpp` (`455` lines) + `IdaAbsConstAliases.cpp`.
- **Clean Phase 4 baseline:** `0 / 1,428` zero-fill argument shims; `0` `_g4_sf[]` emulated stack frames in all of `sources/Game/`, `androidPort/GameSpecific/jni/`, and 18/21 compiled libraries (`7` x86-proven `KEEP_SF` across all `1,769` compiled TUs); `9` structural `// G4_PTR32` markers.
- **Startup sequence:** `JNI_OnLoad` (`AndroidJniBootstrap.cpp`) -> `G4_InitStaticSubsystems.cpp` (`157` static subsystem ctors) + `HavokReflectionInit.cpp` (`376` Havok reflection ctors) -> `GL2JNILib` / `glf::App`.

---

## 2. Ground-Truth Binary Memory Map (`x86 libGangstar4.so` v1.8.2f — 36,920,396 bytes)

| Segment | Start EA | End EA | Size | Description |
| :--- | :--- | :--- | :--- | :--- |
| `.plt` | `0x004b4df0` | `0x004bde90` | 36 KB | Procedure Linkage Table |
| `.text` (`androidPort/GameSpecific`) | `0x004bde90` | `0x004ee360` | 193 KB | Unstripped Android NDK/JNI layer (760 functions) |
| `.text` (`sources/Core` & `sources/Game`) | `0x004ee360` | `0x00c6c3a0` | 7,672 KB | 41 Game & Core Translation Units (`TU01`..`TU41`) |
| `.text` (`lib/*` static libraries) | `0x00c6c3a0` | `0x01b14c3a` | 15,010 KB | 21 Compiled Engine & Middleware Libraries (+ 9 embedded 3rd-party codecs/libs) |
| `.rodata` | `0x01b14c3c` | `0x0203a7f8` | 5,271 KB | Read-only strings, `__FILE__` paths, shader sources, ActionScript/XML constants |
| `.data.rel.ro` | `0x020438a0` | `0x0212ec00` | 941 KB | C++ Vtables (`off_205*`), RTTI, function tables |
| `.init_array` | `0x0212ec00` | `0x0212efe8` | 1 KB | 250 Global C++ Static Constructors (51 in Game/Core region) |
| `.data` | `0x02130040` | `0x02334ad4` | 2,066 KB | Initialized global variables |
| `.bss` | `0x02334b00` | `0x025d2779` | 2,679 KB | Uninitialized static singletons (`DataManager`, `ActorManager`, TLS allocator pools) |

### Complete `.text` Sub-Range Map (`0x004bde90 .. 0x01b14c3a`)

| Address Range (v1.8.2f x86) | Module / Library | Category |
| :--- | :--- | :--- |
| `0x004bde90 .. 0x004ee360` | `androidPort/GameSpecific/jni/` | Android Platform & JNI |
| `0x004ee360 .. 0x00c6c3a0` | `sources/Core/` & `sources/Game/` (`TU01`..`TU41`, incl. embedded `pugixml` in `TU20`) | Core & Gameplay |
| `0x00c6c3a0 .. 0x00cd0250` | `lib/glf` (Gameloft Framework) | Gameloft Engine |
| `0x00cd0250 .. 0x00f82f30` | `lib/glitch` (Glitch 3D Engine: Core, IO, Collada, Scene, Video/GLES2, Streaming) | Gameloft Engine |
| `0x00f82f30 .. 0x00f9c3a0` | `libjpeg` *(embedded in `lib/glitch/decompiled/`)* | Third-Party |
| `0x00f9c3a0 .. 0x00fb7e20` | `libpng` *(embedded in `lib/glitch/decompiled/`)* | Third-Party |
| `0x00fb9260 .. 0x01046a00` & `0x010554d0 .. 0x0105ea50` | `lib/vox` (Vox Audio Engine + embedded `stb_vorbis` & `libmpcdec`) | Gameloft Engine / 3rd-Party |
| `0x01046a00 .. 0x010660b0` | `lib/tinyxml` *(interleaved with Vox tail)* | Third-Party |
| `0x010660b0 .. 0x01192e50` | `lib/gameswf` (GameSWF Flash/AS2/AS3 AVM2 UI + Glitch bridge `0x010c7ae0..0x010d11f0`) | Gameloft Engine |
| `0x01192e50 .. 0x011aa240` | `lib/jsoncpp` | Third-Party |
| `0x011aa240 .. 0x012062f0` | `lib/freetype` (FreeType 2) | Third-Party |
| `0x012062f0 .. 0x012858a0` | `lib/ChatLibv2` (+ Boost.Asio templates) | Gameloft Online |
| `0x012858a0 .. 0x012e6b00` | `lib/harfbuzz` (+ embedded `marisa-trie` at `0x0128cc00..0x012a2f10`) | Third-Party |
| `0x012e6b00 .. 0x0130f000` | OpenSSL `libssl` *(TLS protocol layer)* | Third-Party |
| `0x0130f000 .. 0x0131a320` | `zlib` *(embedded in `lib/harfbuzz/decompiled/harfbuzz_internal.cpp`)* | Third-Party |
| `0x0131a320 .. 0x0137d730` | `lib/Glotv3` (Gameloft Online Tracking v3) | Gameloft Online |
| `0x0137d730 .. 0x01388270` | `lib/savemanager` (Gameloft SaveManager core) | Gameloft Engine |
| `0x01388270 .. 0x0139f840` | `libtheora` + `libogg` *(currently inside `savemanager_internal.cpp`)* | Third-Party |
| `0x0139f840 .. 0x013d52a0` | `lib/grapher` (Grapher Visual Scripting Runtime) | Gameloft Engine |
| `0x013d52a0 .. 0x014089d0` | `lib/glwebtools` (HTTP / JSON / Threading) | Gameloft Online |
| `0x014089d0 .. 0x01442000` | `lib/sociallib` | Gameloft Online |
| `0x01442000 .. 0x014f0d20` | `lib/gaia` (Gaia Online RPC: Osiris, Janus, Seshat, Iris, Hermes, Hestia, etc.) | Gameloft Online |
| `0x014f0d20 .. 0x01528000` | `lib/iap` | Gameloft Online |
| `0x01528000 .. 0x01545700` | `lib/oi` (+ `iap`/`oi` helpers) | Gameloft Online |
| `0x01545700 .. 0x018f38b0` | `lib/havok` (Havok Physics & Animation SDK, Block 1) | Third-Party |
| `0x018f38b0 .. 0x0194e320` | `libstdc++` / GNU C++ STL & Streams runtime (`lib/boost/decompiled/cxx_stl_runtime_part01..04.cpp`) | Third-Party |
| `0x0194e320 .. 0x01a49590` | `lib/openssl` (`libcrypto` + embedded `PopUpsLib` at `0x01960bd0..0x01970080`) | Third-Party / Gameloft |
| `0x01a49590 .. 0x01a72d40` | `libcurl` (`lib/openssl/decompiled/libcurl_net.cpp`) | Third-Party |
| `0x01a72d40 .. 0x01b14c3a` | `lib/havok` (Block 2: `hkJobQueue`, multithreading, vehicle, + CRT/compiler-rt tail) | Third-Party |

---

## 3. Core Infrastructure (`G4_UP8Shop/sources/Core/`)

| Subdirectory | Role & Key Files |
| :--- | :--- |
| `Core/Application/` | Application lifecycle, `BITracker`, online tracking, social/profile integration (`TU01_CoreAppAndOnlineTracking.cpp`, slated to split in Stage 1 Wave 4). |
| `Core/Memory/` | `GameAllocator` (`0x523eb0`), TLS allocation pools, custom memory helpers (`GameAllocator.{h,cpp}` — Stage 1 Wave 1A). |
| `Core/Utils/` | `DecompTypes.h` (precompiled header), `DecompSimd.h`, `StreamBase.h`, common math/container primitives. |
| `Core/XmlData/` | `DataManager.{h,cpp}` (`0xa9fdc0..0xaf0fc0`), `XmlDataSchemas.{h,cpp}` (Phase 2 / Stage 1 schema structs such as `xmldata::structures::WantedLevel` and `xmldata::WantedLevelTable`), `TU19_VFXAndXmlDataSchemas.cpp` (VFX slated to move to `Game/Rendering/`), and 89 generated `.xml.{hpp,cpp}` stubs — see [docs/XMLDATA_INDEX.md](docs/XMLDATA_INDEX.md). |
| `Core/Data/` | Native static data replacing Phase 1 binary blobs: `RoData*.cpp` (7 TUs), `NativeRwData_3C*.cpp` (7 TUs), `NativeLibstdcxxVtables.cpp`, `DecompStaticVars.cpp` (`455` lines), `IdaAbsConstAliases.cpp`, `AbiThunks.cpp`, `GlobalSymbols.h` (`15,732` lines, `-73.8%` pruned). |
| `Core/Decls/` | `DecompForwardDecls.h` (`43,955` lines, `0` zero-fill shims), paired with 31 modular `*LegacyDecls.h` headers (`21,024` lines) under `sources/Game/` and `lib/`. Progressively retired during Stage 1. |

---

## 4. Gameplay Subsystems (`G4_UP8Shop/sources/Game/`)

`sources/Game/` is organized into **21 domain directories** containing Phase 2 recovered C++ classes (`1,379` Game classes total) alongside the remaining `TU01`..`TU41` monoliths slated for system-level splitting in Stage 1.

**Stage 1 Pilot (Complete & Hardware-Verified):** The Wanted Level System (`WantedLevelManager.{h,cpp}`, `WantedMeter` in `HudWidgets.{h,cpp}`, `xmldata::structures::WantedLevel` & `xmldata::WantedLevelTable` in `XmlDataSchemas.{h,cpp}`) was moved out of `TU17`/`TU18`, converted to real member functions, stripped of raw offsets/gotos/magic numbers, migrated off `g4r_a21680`/`g4r_a54de0`, verified by an independent blind-reader review, and passed Phone Tests 665/665b.

### Domain Directory & Stage 1 Split Map

| Subsystem Directory | Current `TUxx` Monoliths | Native Phase 2 / Stage 1 Modules & Target Splits | Live `g4r_*` to Migrate |
| :--- | :--- | :--- |---:|
| `Game/CoreStates/` | `TU02` (`0x54e890..0x5a7380`) | `GameStateMachine`, `StateBase`, `StateFrontEnd`, `StateInGame`, `StateLoading`, `ClanSocialEvents` (24 `.cpp`) | 131 |
| `Game/Weapon/` | `TU03` (`0x5a7380..0x61e7d0`) | `Weapon`, `WeaponBehaviors`, `WeaponryManager`, `Projectile`, `Arrow`, `WeaponInput`, `ValueMap` (7 `.cpp`) | 183 |
| `Game/Vehicle/` | `TU04` (`0x61e7d0..0x657390`) | `Vehicle`, `GroundAndWaterVehicles`, `AirVehicles`, `VehicleDamage`, `VehicleDoorsAndSeats`, `VehicleCollisionEffects` (4 `.cpp`) | 117 *(incl. TU07)* |
| `Game/Physics/` | `TU05` (`0x657390..0x681e40`), `TU06` (`0x681e40..0x6b9e80`), `TU07` (`0x6b9e80..0x6d3c20`) | `PhysicsWorld`, `PhysicsBody`, `PhysicsVehicleBody`, `PhysicsCollisionAndListeners`, `PhysicsStates`, `PhysicsSuspension`, `PhysicsExplosion`, `Havok/PhysicsVehicleInstance`, `Havok/PhysicsHavokBuoyancyAction`, `Havok/Derived/hkpStaticGeometryUtil` (11 `.cpp`) | 134 |
| `Game/Navigation/` | `TU08` (`0x6d3c20..0x7148e0`) | `NavMeshAndPathFinding`, `WaypointGraph` *(split PlayerProfile -> `Online/`, SaveGame -> `Persistence/`)* (3 `.cpp`) | 44 *(AI/Nav)* |
| `Game/Persistence/` | *(no TU — native C++)* | `Persistence`, `SaveGame`, `Preferences` (3 `.cpp`) | 0 |
| `Game/Spawn/` | `TU09` (`0x7148e0..0x779ee0`) | `SpawnZone`, `SpawnManager`, `Pickupable`, `TrafficAndRoadBlockSpawners` *(split SwfManager -> `HUD/`)* (4 `.cpp`) | 149 |
| `Game/Online/` | `TU10` (`0x779ee0..0x7f36b0`), `TU37` (`0xc22820..0xc22af0`) | `DistrictManager`, `InboxManager`, `VIPSettingStorage`, `StockItem`/`StockManager`, `BanManager`, `OnlinePlayerProfile`, `LoyaltyRewards` (13 `.cpp`) | 141 |
| `Game/HUD/` | `TU11` (`0x7f36b0..0x81e660`) | `HudWidgets` (`WantedMeter` cleaned in Pilot), `SwfHud`, `SwfMinimapHud`, `HudElement`, `SwfManager` (16 `.cpp`) | 79 *(HUD/Menu)* |
| `Game/Menu/` | `TU21`..`TU35` (`0xbde430..0xc21bc0`), `TU38` (`0xc22af0..0xc2aba0`) | `MenuController`, `GSInGameMenu`, `VirtualButtonManager`, `CasinoMinigames`, `RadioSelector` (17 `.cpp`) | 63 *(HUD/Menu)* |
| `Game/Rendering/` | `TU15` (`0x85b0d0..0x8da7a0`) | `CustomSceneManager`, `ShadowAndLighting`, `Tweakers`, `VFXAndRenderEffects` *(merge VFX from `TU19`)*, `ColladaFactories` (11 `.cpp`) | 236 *(incl. Audio/VFX)* |
| `Game/Audio/` | *(no TU — extract audio from `TU15`)* | `GameAudioManager`, `VehicleAudio`, `RadioAudio` (2 `.cpp`) | *(in Rendering/Audio)* |
| `Game/Camera/` | *(no TU — native C++)* | `Camera`, `CameraManager`, `CinematicCamera` *(from `TU18`)*, `VehicleCamera`, `FPSCamera`, `TurretCamera` (5 `.cpp`) | *(in AI/Rendering)* |
| `Game/Combat/` | `TU16` (`0x8da7a0..0x963a10`) | `CombatCollision`, `GrenadeDefinition`, `DamageSystem`, `SpawnGroups` *(Police/Gang/Traffic)* (2 `.cpp`) | 122 *(Char/Combat)* |
| `Game/Character/` | `TU17` (`0x963a10..0xa184f0`) | `WantedLevelManager` *(Pilot — DONE)*, `Character`, `Player`, `NPC`, `CharacterLocomotion`, `CharacterRagdoll`, `CharacterBehavior` (7 `.cpp`) | 174 *(Char/Combat)* |
| `Game/Animation/` | `TU36` (`0xc21bc0..0xc22820`) | `AnimationDescriptor`, `AnimationBlending` (1 `.cpp` — Stage 1 Wave 1A) | 0 |
| `Game/AI/` | `TU18` (`0xa184f0..0xa94830`) | `AIController`, `TemplateManagerXMLLoader`, `TimeBasedManager` (3 `.cpp`) | 374 *(AI/Nav)* |
| `Game/Grapher/` | `TU12`..`TU14` (`0x81e660..0x85b0d0`), `TU20` (`0xb657c0..0xbde430`), `TU39`..`TU41` (`0xc2aba0..0xc6c3a0`) | `RegisterGameActors`, `StringManager`, `GLAdsBridge` *(keep embedded `pugixml` untouched)*, and 207 native actor classes under `Actors/` — see [docs/GRAPHER_ACTORS.md](docs/GRAPHER_ACTORS.md) (226 `.cpp`) | 431 |
| `Game/Entity/`, `Game/Gameplay/`, `Game/IO/` | *(no TU — native C++)* | `Entity`/`Handleable`/`LevelObject`, `World`/`SideMissions`, `IOAndInputDevices`, `LevelDesignXMLFileDB` (15 `.cpp`) | 0 |

---

## 5. Gameloft Proprietary Engine & Middleware Libraries (`14` Libraries in `G4_UP8Shop/lib/`)

All 14 Gameloft proprietary libraries are in scope for Stage 1 readability cleanup and **all 14 / 14 are already at `0` `_g4_sf[]` emulated stack frames**:

| Library | x86 `.text` Range | Files (`.cpp`/`.c`) | Phase 2 Classes | Role |
| :--- | :--- |---:|---:| :--- |
| [lib/glf/](G4_UP8Shop/lib/glf/LIBRARY_INFO.md) | `0x00c6c3a0..0x00cd0250` | 107 | 101 | Gameloft Framework: app loop, streams, filesystem, threads, runnables, gamepad base |
| [lib/glitch/](G4_UP8Shop/lib/glitch/LIBRARY_INFO.md) | `0x00cd0250..0x00f82f30` | 86 | 480 | Glitch 3D Engine: GLES2 renderer, materials, shaders, Collada, scene graph, particles, streaming *(excl. embedded `libjpeg`/`libpng`)* |
| [lib/vox/](G4_UP8Shop/lib/vox/LIBRARY_INFO.md) | `0x00fb9260..0x01046a00` & `0x010554d0..0x0105ea50` | 155 | 72 | Vox Audio Engine: OpenSL ES driver, mixer, DSP/reverb, 3D emitters, soundpacks *(excl. embedded `stb_vorbis`/`libmpcdec`)* |
| [lib/gameswf/](G4_UP8Shop/lib/gameswf/LIBRARY_INFO.md) | `0x010660b0..0x01192e50` | 217 | 113 | GameSWF Flash UI Runtime: display tree, Glitch render bridge, ActionScript 2 & AS3 AVM2 (`AS3Engine`) |
| [lib/grapher/](G4_UP8Shop/lib/grapher/inc/grapher/Core/ActorManager.h) | `0x0139f840..0x013d52a0` | 77 | *(in Middleware)* | Gameloft Grapher visual scripting runtime (`ActorManager`, `ActorBase`, pins, links) |
| [lib/savemanager/](G4_UP8Shop/lib/savemanager/LIBRARY_INFO.md) | `0x0137d730..0x01388270` | 3 | *(in Middleware)* | Local & cloud save serialization (`profile0.gs4`, integrity checks; *excl. embedded `libtheora`/`libogg`*) |
| [lib/gaia/](G4_UP8Shop/lib/gaia/LIBRARY_INFO.md) | `0x01442000..0x014f0d20` | 58 | *(in Middleware)* | Gaia Online RPC client (Osiris, Janus, Seshat, Iris, Hermes, Hestia, clans, cloud) |
| [lib/glwebtools/](G4_UP8Shop/lib/glwebtools/LIBRARY_INFO.md) | `0x013d52a0..0x014089d0` | 58 | *(in Middleware)* | HTTP requests, JSON reader/writer, job runner & worker threads |
| [lib/iap/](G4_UP8Shop/lib/iap/LIBRARY_INFO.md) | `0x014f0d20..0x01528000` | 38 | *(in Middleware)* | In-App Billing & store/receipt management |
| [lib/Glotv3/](G4_UP8Shop/lib/Glotv3/LIBRARY_INFO.md) | `0x0131a320..0x0137d730` | 34 | *(in Middleware)* | Gameloft Online Tracking v3 telemetry & BI events |
| [lib/ChatLibv2/](G4_UP8Shop/lib/ChatLibv2/LIBRARY_INFO.md) | `0x012062f0..0x012858a0` | 33 | *(in Middleware)* | Real-time in-game & clan chat client |
| [lib/sociallib/](G4_UP8Shop/lib/sociallib/LIBRARY_INFO.md) | `0x014089d0..0x01442000` | 23 | *(in Middleware)* | Friends, leaderboards & social login |
| [lib/oi/](G4_UP8Shop/lib/oi/LIBRARY_INFO.md) | `0x01528000..0x01545700` | 3 | *(in Middleware)* | Gameloft Online Interface coordination |
| [lib/popuplib/](G4_UP8Shop/lib/popuplib/LIBRARY_INFO.md) | `0x01960bd0..0x01970080` *(embedded in OpenSSL range)* | 3 | *(in Middleware)* | Dynamic in-game interstitial popups |

---

## 6. Third-Party Libraries (`7` Compiled + `1` Header-Only + Embedded Codecs)

Per Stage 1 Rule 8, third-party libraries are **left untouched during Stage 1** except for ABI/correctness fixes:

- **Dedicated directories in `G4_UP8Shop/lib/`:**
  - [lib/havok/](G4_UP8Shop/lib/havok/LIBRARY_INFO.md) (`309` `.cpp`, `638` Phase 2 classes, `1` compiled `KEEP_SF` + `50` uncompiled `.inl` frames) — Havok Physics & Animation SDK (`hkpWorld`, rigid bodies, vehicles, ragdoll, tagfiles).
  - [lib/openssl/](G4_UP8Shop/lib/openssl/LIBRARY_INFO.md) (`14` `.cpp`, `1` `KEEP_SF` [`sha512_block_data_order`]) — OpenSSL `libssl`/`libcrypto` (+ embedded `libcurl` in `libcurl_net.cpp`).
  - `lib/boost/` (`8` `.cpp`, `141` Phase 2 classes, `3` `KEEP_SF` SHA-1 frames) — Boost (`shared_ptr`, `asio`, `thread`, `system`, `date_time`) + GNU `libstdc++` STL/streams runtime (`cxx_stl_runtime_part01..04.cpp`).
  - [lib/freetype/](G4_UP8Shop/lib/freetype/LIBRARY_INFO.md) (`2` `.cpp`, `0` `_g4_sf[]`) — FreeType 2 font rasterizer.
  - [lib/harfbuzz/](G4_UP8Shop/lib/harfbuzz/LIBRARY_INFO.md) (`10` `.cpp`, `0` `_g4_sf[]`) — HarfBuzz text shaper (+ embedded `marisa-trie` & `zlib` in `harfbuzz_internal.cpp`).
  - [lib/jsoncpp/](G4_UP8Shop/lib/jsoncpp/LIBRARY_INFO.md) (`6` `.cpp`, `0` `_g4_sf[]`) — JsonCpp parser & writer.
  - [lib/tinyxml/](G4_UP8Shop/lib/tinyxml/LIBRARY_INFO.md) (`5` `.cpp`, `0` `_g4_sf[]`) — TinyXML DOM parser.
  - `lib/rapidjson/` *(header-only, 6 headers)* — RapidJSON headers.
- **Embedded third-party code inside other folders** *(skip during Stage 1 beautification)*:
  - `pugixml` inside `TU20_GLAdsPugixmlAndActorRegistry.cpp`
  - `libtheora` + `libogg` inside `lib/savemanager/decompiled/savemanager_internal.cpp` (`0x01388270..0x0139f840`)
  - `libjpeg` + `libpng` inside `lib/glitch/decompiled/` (`0x00f82f30..0x00fb7e20`)
  - `stb_vorbis` + `libmpcdec` inside `lib/vox/src/`
  - `zlib` inside `lib/harfbuzz/decompiled/harfbuzz_internal.cpp` (`0x0130f000..0x0131a320`)
  - `libcurl` inside `lib/openssl/decompiled/libcurl_net.cpp` (`0x01a49590..0x01a72d40`)

---

## 7. Android Platform, JNI, Java & `libgenerator.so`

- **`G4_UP8Shop/androidPort/GameSpecific/jni/` (`20` compiled `.cpp` files, `0` `_g4_sf[]` frames, `119/119` JNI exports):**
  - Core runtime & bootstrap: `AndroidJniBootstrap.cpp`, `G4_InitStaticSubsystems.cpp` (`157` static subsystem ctors), `Arm32CompatShims.cpp`, `GL2JNILib.cpp`, `MemoryOperators.cpp`, `JNI_ExternalBridges.cpp`, `LinkerSymbolBridge.inl`.
  - Platform services & Android bridges: `PlatformMisc.cpp`, `AndroidOS.cpp`, `Device.cpp`, `GameUtils.cpp`, `InAppBilling.cpp`, `DataSharing.cpp`, `ABundle.cpp`, `HidController.cpp`, `PushNotification.cpp`, `GameInstaller.cpp`, `GDRMPolicy.cpp`, `SendInfo.cpp`, `SplashScreenActivity.cpp`.
  - Linker scripts: `g4_exports.map`, `g4_vtable_aliases.ld`. *(Retired: `RelocatedDataInit.cpp`.)*
- **`G4_UP8Shop/androidPort/GameSpecific/src/`:** `4,636` decompiled `.java` source files reconstructed from `classes.dex`.
- **`GLLegacy_HDIDFV/`:** Companion C++14 `libgenerator.so` target (`4` `.cpp` files under `GLLegacy_HDIDFV/jni/`).

---

## 8. Shaders, `sources/Recovered/` Tail & Tooling

- **v1.8.2f Shaders (`G4_UP8Shop/sources/Shaders/1.8.2f/`):** `158` extracted GLSL shader files (`base/` + per-GPU overrides) — the sole committed game assets on `main`.
- **Recovered C Tail (`G4_UP8Shop/sources/Recovered/`):** `19` compiled `.c` files containing **`13,112` live `g4r_*` functions** + `3` live `g4_weakptr_pool_*` helpers (`13,115` C bodies, `0` dead switch tables; `1,479` dead `g4r_*`, `19` dead `#if 0` switch tables, and retired `recovered_thunks.c` pruned in Stage 1 Wave 0; `2` Wanted Level `g4r_*` migrated in Stage 1 Pilot).
  - Remaining Stage 1 target: migrate the **`5,462` live Game + Gameloft Engine `g4r_*`** functions into readable C++ modules, leaving only the live third-party tail (`~7,650` functions) untouched per Stage 1 Rule 8.
- **Tooling (`tools/`):**
  - `archive.py`, `archive_gui.py`, `shader_viewer.py` — inspect/extract/create APKs, OBBs, `.pak`, `.g4`, and browse GLSL shaders.
  - `deploy_arm32.sh`, `repack_apk.py` — ARM32 build, repack, sign, ADB install, and on-device capture.
  - `status_stats.py` — regenerates `docs/stats.js` (line counts, TU counts, burn-down metrics, git commit count).
  - `recover/` — x86-to-C recovery tooling.
- **Docs (`docs/`):** [STYLE.md](docs/STYLE.md), [names.csv](docs/names.csv), [XMLDATA_INDEX.md](docs/XMLDATA_INDEX.md), [GRAPHER_ACTORS.md](docs/GRAPHER_ACTORS.md), and the live status site (`index.html`, `status.js`, `stats.js`).
