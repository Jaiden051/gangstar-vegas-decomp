# Engineering Decisions (`docs/DECISIONS.md`)

Log of non-obvious autonomous engineering decisions made during Stage 1 (Make It Readable) and Stage 2 (Upgrade to 2.8.0j): what was chosen, why, and how to undo it cleanly.

---

## D-01 — Retire Dead Static Constructors `sub_C21BC0` & `sub_C22820` (`TU36`/`TU37`)
- **Date / Stage**: 2027-01-02 · Stage 1 Wave 1A (`S1-04`)
- **What**: Removed the static constructor calls `g4_ctor_c21bc0()` (`.init_array[41]`, `TU36_AnimationDescriptor.cpp`) and `g4_ctor_c22820()` (`.init_array[42]`, `TU37_VIPSettingStorage.cpp`) from `G4_UP8Shop/androidPort/GameSpecific/jni/G4_InitStaticSubsystems.cpp` when dissolving `TU36` and `TU37`.
- **Why**: Full v1.8.2f x86 binary analysis (`build_work/agents/s1_w1a_x86/spec.md`) proved both functions only initialize 7 TU-local globals each (`0x20de9c4..0x20de9dc` and `0x20de9e0..0x20de9f8`) that have **0 reads** anywhere in `.text`. Removing them allows `TU36_AnimationDescriptor.{h,cpp}` and `TU37_VIPSettingStorage.{h,cpp}` to be dissolved completely (all 16 `FileStream` and 9 `Stream` methods already live natively in `Game/IO/FileStream.cpp` and `Game/IO/Stream.cpp`).
- **How to undo**: Restore the two `extern` declarations and calls in `G4_InitStaticSubsystems.cpp` and the two function definitions from git commit `3b796c65`.

## D-02 — Keep Temporary 1-Line Inline Caller Bridges in `GrapherCore.h` Until Wave 4B
- **Date / Stage**: 2027-01-02 · Stage 1 Wave 1B (`S1-05b`)
- **What**: Convert all 459 `lib/grapher` functions to real C++ member functions with **0 `Self*` definitions** and **0 legacy `Self*` ELF symbols**, while retaining ~12 explicit 1-line `static inline` forwarding bridges tagged `// Stage 1 temporary caller bridge (remove in Wave 4B)` on `ActorBase`, `ActorVariable`, and `HolderT` in `G4_UP8Shop/sources/Game/Grapher/GrapherCore.h` (`AddPin`, `AddProperty`, `SetTemplateName`, `ParseAttributes`, `SetArraySize`, `SetDisplayName`, `SetCategoryName`, `Destroy`, `Construct`, `Cancel`, `GetVariable`, `FireEvent`, `ActorVariable::Construct`, `HolderT_string_e830be::From`). All `99` external `sources/Recovered/*.c` Grapher targets are updated directly via Option A (`__asm__`).
- **Why**: Those ~12 methods are called 4,900+ times across 238 uncleaned `sources/Game/Grapher/Actors/*.cpp` and `TU12/13/14/20/39/40/41` files that are already scheduled for full Stage 1 cleanup in Wave 4B (`S1-15`). Pure inline 1-line forwarders emit zero extra symbols in `libGangstar4.so`, keep Wave 1B's diff clean and reviewable, and avoid churning 238 files twice. Likewise, the 5 thin `lib/grapher/decompiled/grapher_HolderT_*.cpp` files (5-line forwarders to the already-native `HolderT<T>::From` virtuals in `Game/Grapher/GrapherHelpers.{h,cpp}`) stay until Wave 4B because `HolderT<T>` is incomplete in PCH `DecompForwardDecls.h`.
- **How to undo / complete**: Update callers across `sources/Game/Grapher/Actors/*.cpp` and `TU12..14/20/39..41` to direct member calls during Wave 4B (`S1-15`), delete every `// Stage 1 temporary caller bridge (remove in Wave 4B)` line from `GrapherCore.h` and `GrapherBuiltinActors.h`, and retire the 5 `grapher_HolderT_*.cpp` bridge files.

## D-03 — Isolate `TU02::sub_581BD0` Phantom `long double` Parameter Behind a File-Local Boundary Helper
- **Date / Stage**: 2027-01-02 · Stage 1 Wave 1A (`S1-04`)
- **What**: When migrating `g4r_5254f0` into `online::socialNetwork::SocialNetworkManager::Unknown_5254F0` (`G4_UP8Shop/sources/Game/Online/SocialNetworkManager.cpp`), wrap the call to `sub_581BD0` in a file-local helper `CallGaiaAction581BD0(void *gaia)` that passes `(0.0L, ...)` instead of editing `TU02_StateBaseAndClanEvents.cpp` out of scope.
- **Why**: In v1.8.2f x86 (`0x525560`), `0x5254f0` passes 1 argument (`gaia`) to `0x581bd0`, whereas `TU02_StateBaseAndClanEvents.cpp:21143` currently defines `void sub_581BD0(long double a1, int a2)` with a phantom first parameter. Keeping the boundary helper preserves exact ARM32 ABI compatibility while keeping Wave 1A cleanly scoped per `docs/STYLE.md §7.5`.
- **How to undo / complete**: Fix `sub_581BD0`'s signature in `TU02_StateBaseAndClanEvents.cpp` (and its callers/`Recovered/*.c` locksteps) during Wave 4A (`S1-14`), then replace `CallGaiaAction581BD0` with the direct member call.

## D-04 — Retire 11 Dead/Redundant Static Constructors (`TU22..TU35, TU38`) in Wave 2B
- **Date / Stage**: 2027-01-02 · Stage 1 Wave 2B (`S1-07`)
- **What**: Removed 11 static constructor calls from `G4_UP8Shop/androidPort/GameSpecific/jni/G4_InitStaticSubsystems.cpp` when dissolving `TU22..TU35` and `TU38`: `[27]` `0xbdf5f0`, `[28]` `0xbe0250`, `[29]` `0xbf9ec0`, `[30]` `0xbfa560`, `[31]` `0xbfef90`, `[32]` `0xc00e90`, `[34]` `0xc05710`, `[35]` `0xc0c730`, `[39]` `0xc205f0`, `[40]` `0xc211b0`, and `[43]` `0xc22af0`. Kept the 4 live constructors (`[33]` `0xc044e0`, `[36]` `0xc0f2b0`, `[37]` `0xc10c70`, `[38]` `0xc1c5f0`) moved into their true owning TUs (`AnimationSetManager.cpp`, `GSInGameMenu.cpp`, `GSMain.cpp`, `LevelObject.cpp`).
- **Why**: Full v1.8.2f x86 disassembly & global-reference verification (`build_work/agents/s1_w2b_x86/spec.md §1.2`) proved 9 of the 11 initialize only identical header boilerplate (`ios_base::Init`, `"UNKNOWN"`/`"IMEI"`/`"HDIDFV"`, 3×`0.5f` with 0 reads), `[35]` (`0xc0c730`) duplicates only `sp_typeid_<void>` already initialized by 9 earlier live ctors, and `[39]` (`0xc205f0`) initializes 8 empty COW strings + 16-byte buffer (`0x20de984..0x20de9a4`) with 0 readers anywhere in the repo.
- **How to undo**: Restore the 11 declarations/calls in `G4_InitStaticSubsystems.cpp` and their definitions from git commit `d6cc713c`.
