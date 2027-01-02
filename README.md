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
| **4. Clean C++** | Done | Remove zero-filling argument shims (`0 / 1,428` — **100% cleared**, incl. 17 nested-template shims & 5 dangerous bit-pun overloads), emulated stack frames (`_g4_sf[]`, **100% cleared across all gameplay & JNI**: `7,313` core + `149` JNI unwrapped = `-99.9%` compiled core, **0 in `sources/Game/`**, **0 in `androidPort/jni/`**, **20 libraries/subsystems @ 0**, only **`7` x86-proven `KEEP_SF`** across 1,769 compiled TUs + `50` in uncompiled `.inl` = `57` scanned), `// G4_PTR32` narrowing (**closed at `9` structural markers, -99.6%**, deferred to Stage 1; `0` `g4_u32()`/`g4_ptr32()`), Priority 1 ABI/overload-collapse/`g4_pack64` bugs (`0` live left), dead/retired `g4_arg_cast` wrappers (`3,452+` pruned, `23,655 -> 14,298` = **`-9,357` cast slots**, `-20,142` `const_cast` + `101` residual `const` funcs + `~27,100` XmlData/Grapher/T43 coercions + `331` `g4_can_pass` upgrades + `T46`–`T48` Build 6D), legacy headers (`GlobalSymbols.h` `-73.8%`, `DFD` & `*LegacyDecls.h` `-7,674` lines), and Priority 6 core gameplay naming (`115` functions across 7 core TUs + 8 Phase 2 subsystems + 14 Phase 2 headers) | Phase 4A/4B/4C, Priority 5 (`T46`–`T48`), and Priority 6 (`T33`–`T36`, `T33B`) complete & verified on hardware (Phone Test 664 PASS) |
| **5. Stage 1: Make it readable** | In progress | On `main` (still v1.8.2f): `docs/STYLE.md` & `docs/names.csv` (**`2,742`** verified entries) published, Wanted Level pilot cleaned + blind-reader verified (Tests 665/665b PASS), Wave 0 pruned `1,479` dead `g4r_*` + `19` switch tables (`-81,604` lines, Test 666 PASS), `ARCHITECTURE.md` rewritten, **Wave 1A & 1B complete** (Tests 667–669 PASS, `-76` `g4r_*`, `TU21`/`TU36`/`TU37` & `SaveManagerLegacyDecls.h` retired), **Wave 2 (2A HUD + 2B Menus + 2C Game Audio & Gameloft `lib/vox`) 100% COMPLETE** (Tests 670b–673 PASS, `-746` `g4r_*`, all `15` `Game/Menu/TU22..38` dissolved, `sub_AB3030` unwrapped `7 -> 6` `KEEP_SF`), and **Wave 3 (3A Weapons + 3B Vehicles + 3C Combat/SpawnGroups + 3D Character/AI/Camera + 3E Physics/Nav/Zones/Spawn) 100% COMPLETE** (Tests 674–679 PASS, **`-455`** more `g4r_*` migrated across Weapons [`43`], Vehicles [`94`], Combat/SpawnGroups [`9`, table-driven 129-group `SpawnGroupManager_LoadSpawnGroups`], Character/AI/Camera [`181` across `3D-1`/`3D-2` + 89 `VCallSret` & 14 `Character::` fixes], and Physics/Nav/Zones/Spawn [`128`, first-try PASS!], `33,852,312 B` / `32.28 MiB` stripped!). Next: **Wave 4A-1** (`Core/XmlData`, `120` `g4r_*`) through Wave 5 (`~4,185` live Game+Engine `g4r_*` remaining; all x86 specs complete through Wave 5!) | No `sub_`/`v1`/`a1`/raw-offset gameplay code left (beyond written exceptions), `ARCHITECTURE.md` updated, 20-function blind-reader check + Missions 1–2/free roam/driving/shooting/save/menus/audio pass on phone, tagged `v1.8.2f-readable` |
| **6. Stage 2: Upgrade to 2.8.0j** | Planned | On a new `2.8.0j` branch cut from `v1.8.2f-readable` (never merged into `main`): map all v2.8.0j x86 functions (`same`/`changed`/`new`/`removed`, using v2.1.0q as a stepping stone where needed), diff layouts/vtables/formats into `docs/UPGRADE_2.8.0j.md`, and upgrade engine, gameplay, UI, JNI, and shaders | Every 2.8.0j function accounted for, boots/plays/saves with real 2.8.0j data, zero missing-function logs, readable to `docs/STYLE.md`, branch docs updated to 2.8.0j |

Phases 2–4 happen on ARM32, one subsystem at a time, so every change can be tested on a device.

**Why 64-bit waited until Phase 4:** on 64-bit, pointers grow from 4 to 8 bytes, so every struct that contains a pointer changes layout. Phases 2 and 3 have now removed the x86 data images, vtable registries, and startup VA relocation tables; Phase 4 cleans up the remaining raw offsets, `_g4_sf[]` stack frames, zero-filling shims, and `G4_PTR32` narrowing casts.

## Status

Live progress tracker: https://jaiden051.github.io/gangstar-vegas-decomp/

- **Build (`armeabi-v7a`)**: All **1,758** compiled core translation units (**1,779** total including Android JNI and `libgenerator` TUs) compile with zero errors and link cleanly (`--no-undefined`) into 16 KB–aligned `libGangstar4.so` (**32.28 MiB** stripped / `33,852,312 B`) and `libgenerator.so` — with **zero** `.incbin` binary blobs required.
- **On-Device Bring-Up & Gameplay Verified**: Tested on hardware (Sony Xperia 1 III, Android 17 — **679** on-device test runs, **0 crashes**, **0 unmapped call targets**). Completes all 32 loading steps (OBB mount, CRM/XML parsing, GLES2 shaders, textures, FreeType fonts, `gameswf::initialize`, Havok `.hkx` tagfiles & physics, Vox soundpack/ambience/reverb data) and runs at a stable 30 FPS. Mission 1 (`DOWN IN THE FOURTH`) and Mission 2 (`C1M02 — BUSTING THROUGH`) run end-to-end, `profile0.gs4` and `gangstar4.preferences` persist across restarts, and `CONTINUE` loads straight into live Free-Roam Las Vegas with full 3D rendering, Havok physics/vehicles, clean OpenSL ES / Vox audio, un-stretched 1:1 GameSWF UI/HUD on 21:9 displays, and crisp Ogg/Theora menu video (verified interactively on every build: Main Menu -> `CONTINUE` -> Fremont Street 3D Free-Roam -> movement/combat -> Pause -> Resume -> save persistence).
- **Recovery & ABI Audits**: **11,836** live `g4r_*` functions (`0` dead switch tables after Stage 1 Wave 0 pruned `1,479` dead `g4r_*` + `19` switch tables, Wave 1 migrated/retired `76`, Wave 2A–2C migrated `746`, and **Wave 3A–3E migrated `455` more** across Weapons, Vehicles, Combat/SpawnGroups, Character/AI/Camera, and Physics/Nav/Zones/Spawn!) remain under `G4_UP8Shop/sources/Recovered/` (`~4,185` live Game+Engine slated to migrate in Stage 1 Waves 4–5; `~7,650` live third-party untouched per Stage 1 Rule 8) with **0** `g4r_data()` / `g4r_fn()` runtime lookups and **0** naked ARM32 asm thunks remaining (`1,021 / 1,021` thunks retired). All Phase 1 and Phase 4 Priority 1 codebase-wide ABI audits are closed (`0` live split-struct bugs, `0` live dropped-`movlps` SSE bugs, `0` live merged-64-bit ABI bugs).
- **Phase 2 Type Recovery — 100.0% Complete**: All **3,103 / 3,103** user polymorphic C++ classes (`3,705` sub-vtables, `46,858` primary virtual slots, `467` multiple-inheritance classes, `126` virtual-inheritance/VTT classes) have been recovered across **103** hardware-verified vertical slices (`0` byte-size mismatches against x86 `libGangstar4.so`), and `DecompForwardDecls.h` was split in half (`101,072` -> `43,530` lines after Phase 4 & Stage 1 Wave 1–2 pruning) into 30 remaining modular legacy headers (`SaveManagerLegacyDecls.h` retired in Wave 1B).
- **Phase 3 x86 Data Image Removal — 100.0% Complete (Phone Test 528 PASS)**:
  - **Phase 3A (Vtables & Thunks)**: All **3,020** user/engine native C++ vtables (`5,359` redirects, `406` `HIDDEN()` weak aliases) migrated and all **1,021** ARM32 naked asm thunks retired (`4a8c5a11`).
  - **Phase 3B (`.rodata` Image)**: `100%` of `g4_rodata_image.bin` (`2.14 MiB`) migrated into native `RoData*.cpp` TUs (`59619234`, `0` `g4_rodata_image` symbols in ELF).
  - **Phase 3C (RW Image, `libstdc++` & Runtime Split)**: `100%` of `g4_rwdata_init.bin` (`640.9 KiB`, `5,116` clusters / `691,697 B`), `121` native `libstdc++`/`__cxxabiv1` classes (`197` sub-vtables) + `146` live GNU `_ZTI` RTTI objects (`9b39a90c`), `376` Havok reflection ctors (`HavokReflectionInit.cpp`, `623819b6`), and `157` permanent static subsystem ctors (`G4_InitStaticSubsystems.cpp`, `AndroidJniBootstrap.cpp`, `Arm32CompatShims.cpp`, `IdaAbsConstAliases.cpp`, `7924fb56`) migrated to native C++. `GlobalSymbols.cpp`, `VtableRegistry.cpp`, `RelocatedDataInit.cpp`, and `recovered_thunks.c` are retired from `CMakeLists.txt` (`0` runtime relocations, `0` `g4_rwdata_image` symbols, `119/119` JNI exports).
- **Phase 4 Clean C++ — 100.0% Complete (Live Gameplay Phone Tests 529–664 PASS)**:
  - **Phase 4A (Zero-Fill Argument Shims & Priority 1 ABI Sweeps — 100.0% Complete)**: All **1,428 / 1,428** zero-filling `g4_arg_cast<...>(0)` shims (including 17 hidden nested-template shims caught by the upgraded O(n) balanced-angle-bracket scanner in `tools/status_stats.py`) and 5 dangerous bit-punning `g4_arg_cast` overloads in `DecompTypes.h` are eliminated (`031c3005`), fixing **200+** real dropped-argument, ABI, narrowing, split-struct, `alloca`, `g4_pack64`, `movlps`, and overload-collapse bugs across Gaia, Vox, Havok, Glitch, GameSwf, glwebtools, JsonCpp (6 permanent `= delete` signed-`int` `opIndex` guards), OpenSSL, Boost/STL, HarfBuzz, FreeType, IAP, GLF, pugixml, Android JNI, Core, and Game TUs (plus 25 cross-file Wave 6–9 signature fixes in `T48` `8204efbf`, `glwebtools::JsonReader::Iterator::Construct` 5B copy-ctor fix in `T46` `d57e4274`, and 6 Phase 2 header bugs + 10+ UB fixes in Priority 6 `a77c858d`).
  - **Phase 4B (`_g4_sf[]` Emulated Stack Frames — 100.0% Complete Across All Gameplay & JNI, 7,313 Core + 149 JNI Unwrapped, Only 7 Compiled `KEEP_SF` Left!)**: **20 entire libraries/subsystems** are completely cleared to **0 `_g4_sf[]` frames** (`18 / 21` compiled libraries — `savemanager`, `tinyxml`, `oi`, `jsoncpp`, `grapher`, `sociallib`, `popuplib`, `glf`, `Glotv3`, `ChatLibv2`, `glwebtools`, `iap`, `harfbuzz`, `freetype`, `gaia`, `gameswf`, `glitch`, `vox` — plus **ALL of `sources/Game/`** [`588 -> 0` across 30 gameplay TUs in Wave 9] and **ALL of `androidPort/GameSpecific/jni/`** [`73 -> 0`]), while Wave 8 cleared compiled `lib/havok` (`240 -> 1 KEEP_SF [0x1af7880]`) and `lib/openssl` (`285 -> 1 KEEP_SF [0x19d98a0]`). Only **7 x86-proven `KEEP_SF`** frames remain across all 1,769 compiled TUs (`3` Boost SHA-1 + `2` Core + `1` Havok + `1` OpenSSL, `-99.9%` compiled core; plus `50` in uncompiled `havok_missing_init_array.inl` = **`57`** total scanned, `-99.2%`).
  - **Phase 4C (Headers, Dead/Retired `g4_arg_cast` Wrappers, `G4_PTR32` & Priority 6 Gameplay Naming — 100.0% Complete)**: Shrank `GlobalSymbols.h` by **73.85%** (`60,157 -> 15,732` lines), pruned `DecompForwardDecls.h` (`48,328 -> 43,955`) and 31 `*LegacyDecls.h` headers (`24,394 -> 21,024` — **`-7,743`** legacy header lines total), pruned **3,465+** dead/retired `g4_arg_cast` wrappers (`g4_arg_cast<` occurrences **`23,655 -> 14,298`**, **`-9,357` cast slots!**) across Builds 4B–6D-2C (`T38`–`T48`), trimmed `DecompStaticVars.cpp` by **50.9%** (`926 -> 455` lines), retired all `g4_ptr32`/`g4_u32`/`g4_ptr32_i32` helpers and closed `G4_PTR32` at **`9`** structural markers (`-99.6%`), and completed Priority 6 (`T33` + `a77c858d` Phone Test 664 PASS: **115 core gameplay functions** across `TU03`/`TU04`/`TU05`/`TU06`/`TU09`/`TU16`/`TU17` + 8 Phase 2 subsystems + 14 Phase 2 headers cleaned, `-6,050` net lines).
- **Stage 1 Make It Readable — In Progress (Live Gameplay Phone Tests 665–679 PASS)**:
  - **Style Guide & Rename Registry (`2645da98`)**: Published [docs/STYLE.md](docs/STYLE.md) and [docs/names.csv](docs/names.csv) (now **`2,742`** verified rename entries).
  - **Wanted Level System Pilot (`b4e62ee7..032403f3`, Phone Tests 665/665b PASS)**: Moved, renamed, and cleaned `WantedLevelManager`, `WantedMeter`, `xmldata::structures::WantedLevel`, and `xmldata::WantedLevelTable` in separate Move / Rename / Logic commits with `llvm-objdump -d` parity verification, migrated `g4r_a21680` & `g4r_a54de0` out of `sources/Recovered/`, passed an independent blind-reader review, refined `docs/STYLE.md`, and verified on hardware (`-762` net lines).
  - **Wave 0 Dead `sources/Recovered/` Prune (`aba0724c`, Phone Test 666 PASS)**: Linker-verified (`llvm-nm` + `llvm-objdump -r` across all `1,769` `.o` files) pruning of **`1,479`** dead `g4r_*` functions + **`19`** dead `#if 0` switch tables + retired `recovered_thunks.c` (**`-81,604` net lines**, stripped `libGangstar4.so` down **-356,960 B**), plus updated [ARCHITECTURE.md](ARCHITECTURE.md), [docs/XMLDATA_INDEX.md](docs/XMLDATA_INDEX.md), and [docs/GRAPHER_ACTORS.md](docs/GRAPHER_ACTORS.md).
  - **Wave 1A & 1B Utilities, SaveManager & Grapher (`92c5c20d..7700d0e5`, Phone Tests 667–669 PASS)**: Cleaned `GameAllocator`, `MmapFile`, `SocialNetworkManager`, `G4SecureInt32` (`TU21`), `FileStream`/`Stream` (`TU36`/`TU37` dissolved), `lib/savemanager` core (`68` funcs -> `SaveGameManager.cpp`, retired `SaveManagerLegacyDecls.h`, left `libtheora`/`libogg` untouched), and `lib/grapher` (`459` funcs across `58` files), migrating/retiring **`76`** `g4r_*` (`-18,011` net lines).
  - **Wave 2A HUD & `SwfManager` (`a1b334ae..d6cc713c`, Phone Test 670b PASS)**: Retired `IdaAbsConstAliases.cpp` (fixing 8 IDA-symbolized immediate constants), split `SwfManager`, `GraphicHUD`, `SwfMinimapHud`, and `SwfHud` out of `TU11`/`TU09`, pruned `171` dead bridges, cleaned all `18` `Game/HUD/*.cpp` files, fixed `11` inverted `sret` `G4_VCALL<G4Vec3f>` calls (including a pre-existing latent bug in `FPSCamera::init`), and migrated all **`79/79`** live HUD/`SwfManager` `g4r_*` (`-9,080` net lines, `+339` `names.csv` rows).
  - **Wave 2B Menus, States, Controllers, VIP & `LevelObject` (`f3406456..c532422b`, Phone Test 671 PASS)**: Dissolved all **15** misnamed `Game/Menu/TU22..TU35, TU38` pairs (`30` files deleted) into their true owning subsystems (`G4SecureUInt32`, `MenuVirtualButtonController`, `VirtualButtonManager`, `FollowCamera`/`Camera::LookAt`, `FlyingControlHandler`, `AnimationSetManager`, `VipPlayerStatus`, `VipCrmManager`, `GSInGameMenu`, `GSMain`, `LevelObject`, `GamepadAndButtonMapping`, `BufferStream`, `DataStream`), retired `11` dead `.init_array` ctors (`155 -> 144`, Decision `D-04`) + `153` dead bridges + `g4pad_c0e430` + Wave 2A's `sub_800D50` bridge, and migrated all **`64/64`** live Wave 2B `g4r_*` (`-26,348` net lines, `+448` `names.csv` rows).
  - **Wave 2C Game Audio & Gameloft `lib/vox` (`789fcdc7..970e31f3`, Phone Tests 672–673 PASS)**: Wave 2C-1 (`164852c3`, Test 672) extracted `VehicleAudio`, `SoundManager`, `VehicleSoundsCore`, and `VehicleSoundsEvents` out of `TU15`/`TU19`/`TU20`, cleaned `SoundEmitter`, unwrapped `KEEP_SF` `_g4_sf[]` in `sub_AB3030` (`7 -> 6` compiled `KEEP_SF`!), pruned `124` dead bridges, and migrated all **`131/131`** Game Audio `g4r_*` (`-11,655` net lines, `+194` `names.csv` rows -> `1,231`). Wave 2C-2 (`74e6f139` + `970e31f3`, Test 673) cleaned ALL **`118`** Gameloft `lib/vox` `.cpp` units (`vox_VoxEngine`, `VoxEngineInternal`, `EmitterObj`, `MiniBus*`, `Groups`/`PriorityBank`, Native/MSWav/Raw/MPC8/StbVorbis decoders, `DriverAndroid` OpenSL ES, `FileSystem`/`CZipReader`/Streams/XML/JSON/ReverbHQ/Ambience/`vox_vs`, strictly leaving 3rd-party `libjpeg`/`libmpcdec`/`stb_vorbis` untouched), wired all **`126/126`** `VoxTypes.cpp` virtual call sites (`0` `g4r_*` in `VoxTypes.cpp`), deleted all **`472/472`** Gameloft `lib/vox` `g4r_*` (`12,764 -> 12,292` live `g4r_*`, **`-40,411` net lines**), and pruned `251` zero-ref Wave 2A–2C declarations + `g4r_fdab00`/`g4r_fdab30` from `DecompForwardDecls.h` (`0` strong ELF diff).
  - **Wave 3 Core Gameplay — 100% Complete (`ef6453d3..cc482dba`, Phone Tests 674–679 PASS, `-455` live `g4r_*`, stripped `.so` -> `33,852,312 B` / `32.28 MiB`!)**:
    - **Wave 3A Weapons & Projectiles (`ef6453d3`, Test 674)**: Split Weapons/Projectiles/Behaviors/Inventory out of `TU03`/`TU04` and migrated **`43`** `g4r_*`.
    - **Wave 3B Vehicles & Driving Physics (`094fd461`, Test 675)**: Cleaned `Vehicle`, `GroundAndWaterVehicles`, `AirVehicles`, `Trail`, `PhysicsVehicleBody`, `LandingGear`, and `PhysicsHavokBuoyancyAction` (+ `TU09` `sub_772FA0` stack buffer fix) and migrated **`94`** `g4r_*`.
    - **Wave 3C Combat & SpawnGroups (`53a39378`, Test 676)**: Extracted Combat/Cover/Exoskeleton/SpawnGroups out of `TU16`, collapsed 12,696-line `g4r_940d80` into table-driven 129-group `SpawnGroupManager_LoadSpawnGroups`, and migrated **`9`** `g4r_*` (`-14,179` net lines).
    - **Wave 3D-1 & 3D-2 Character, AI & Camera (`d0f95569..37fadf95`, Tests 677–678 PASS)**: Extracted `Camera`, `AI`/`TemplateLoader`, `Cinematic`/`Fade`, `Player`/`NPC`, `CharacterAnim`, and `651` `Character` functions from `TU17`/`TU18` into domain files, migrated **`181`** `g4r_*` (`55` in `3D-1` + `126` in `3D-2`, breaking below 12,000!), and fixed `14` unqualified `Character::` wrappers + `89` reversed SysV `sret` virtual calls (`VCallSret`).
    - **Wave 3E World Physics, Navigation, Entity Zones & Spawn (`a8dc55d7..cc482dba`, Test 679 FIRST-TRY PASS)**: Extracted `1,250` functions from `TU05`/`TU06`/`TU08`/`TU09` into 6 domain files (`PhysicsWorldAndCollisionImpl`, `PhysicsRigidAndCharBodyImpl`, `NavMeshAndPathFindingImpl`, `PhysicsStatesAndContextImpl`, `WorldZonesImpl`, `SpawnSystemImpl`), migrated all **`128/128`** live `g4r_*` (`11,964 -> 11,836`, `-16,530` net lines, `+495` `names.csv` rows -> `2,742`), bringing stripped `libGangstar4.so` down to **`33,852,312 B`** (`32.28 MiB`, `-924 KB` vs Phase 4!). Next: **Wave 4A-1** (`Core/XmlData`, `120` `g4r_*`)!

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
| `DecompForwardDecls.h` + 30 `*LegacyDecls.h` | 43,530 + 20,961 lines | Phase 4 / Stage 1 | Remaining legacy forward declarations (`0` zero-fill shims; `SaveManagerLegacyDecls.h` retired in Wave 1B; `251` Wave 2A–2C dead decls + `g4r_fdab00`/`g4r_fdab30` pruned in `970e31f3`) |
| `_g4_sf[]` emulated stack frames | **56** (`6` compiled `KEEP_SF` / **0 Game / 0 JNI**) *(-7,314)* | Phase 4B *(Done)* | Byte-array Hex-Rays local stack frames (`7,314` core + `149` JNI unwrapped = **-99.9% compiled / 100% `sources/Game/` & JNI**; `sub_AB3030` unwrapped in Wave 2C-1; `50` in uncompiled `.inl`) |
| `// G4_PTR32` markers | **9** structural *(-2,435)* | Phase 4C *(Done)* | 32-bit pointer-to-integer narrowing sites (**-99.6%** cleared, `0` `g4_ptr32()`/`g4_u32()`/`g4_ptr32_i32()` left; all 9 proven structural -> Stage 1) |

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
│   └── Recovered/               # 19 C files: 11,836 live g4r_* functions (0 dead switch tables, 0 g4r_data/g4r_fn, 0 asm thunks)
├── lib/                         # 21 compiled engine & middleware libraries + rapidjson headers (havok, glitch, gameswf, glf, vox, ...)
└── androidPort/GameSpecific/    # Android JNI bridges (AndroidJniBootstrap, G4_InitStaticSubsystems, Arm32CompatShims) & decompiled Java classes
GLLegacy_HDIDFV/                 # Companion libgenerator.so C++14 implementation
tools/                           # archive.py (list, view, extract, create game archives), archive_gui.py (window for it), shader_viewer.py (web page: shader viewer plus the archive tools), deploy_arm32.sh, recover/, status_stats.py, audit scripts
docs/                            # STYLE.md, names.csv, XMLDATA_INDEX.md, GRAPHER_ACTORS.md, and static status page (index.html, status.js, stats.js)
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
