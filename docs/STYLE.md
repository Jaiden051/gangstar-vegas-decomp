# Gangstar Vegas Decompilation — C++ Style & Stage 1 Readability Guide

> **Status**: Active Stage 1 guide on `main` (v1.8.2f). Will be refined after the **Wanted Level
> System** pilot's phone test and blind-reader check, then applied across Gameplay and Gameloft
> Engine code.

---

## 1. Core Goal & Golden Rules

**Goal:** Someone who has never seen this project can open any gameplay or Gameloft engine file,
understand what it does on first read, and safely modify it.

1. **Behaviour must never change.** Stage 1 is a semantic-preserving readability pass on v1.8.2f
   (`main`). Never "fix" original game quirks, change float/int truncation, or alter evaluation
   order unless the x86 binary proves the current decompilation has an ABI/lifted bug.
2. **x86 `libGangstar4.so` disassembly is ground truth.** Before renaming a symbol, replacing a
   raw offset, or rewriting control flow, confirm the behaviour against the v1.8.2f x86 binary
   (`build_work/lib/x86/libGangstar4.so` / `.i64`), not Hex-Rays pseudocode alone.
3. **ARM32 phone build is the regression oracle.** Every subsystem slice must compile cleanly
   for `armeabi-v7a` (`--no-undefined`, 16 KB aligned) and pass on-device verification for the
   affected gameplay/UI/audio/save paths before merging.
4. **Evidence over invention.** Every renamed symbol must be backed by RTTI, strings, XML schemas,
   vtable slots, or unambiguous call-graph semantics, and logged in `docs/names.csv`.

---

## 2. Scope Boundaries

| In Scope for Stage 1 (Beautify Fully) | Out of Scope (Do NOT Beautify) |
|---|---|
| `G4_UP8Shop/sources/Game/` (all 21 subsystems, `TU02..TU18`, `TU20..TU41`) | Third-party libs: `havok`, `openssl`, `zlib`, `libpng`, `freetype`, `harfbuzz`, `boost`, `jsoncpp`, `tinyxml`, `pugixml`, `rapidjson`, `libtheora`/`libogg`, `libcurl`, `libjpeg` |
| Gameloft Engine: `sources/Core/`, `lib/glitch`, `lib/glf`, `lib/vox`, `lib/gameswf`, `lib/grapher`, `lib/savemanager` | Third-party functions in `sources/Recovered/*.c` (`7,734` live functions — leave untouched/isolated) |
| Game & Gameloft Engine functions in `sources/Recovered/*.c` (`5,464` live functions) | Gameloft Online/Service middleware (`gaia`, `iap`, `ChatLibv2`, `Glotv3`, `glwebtools`, `oi`, `popuplib`, `sociallib`) — deferred until after core engine unless directly needed by gameplay |

---

## 3. Naming Conventions

### 3.1 Classes, Structs, and Namespaces
- Use **`PascalCase`** for classes and structs, matching the original Gameloft RTTI name verbatim
  whenever proven (e.g., `WantedLevelManager`, `WantedMeter`, `MiniMap`, `PhysicsVehicleBody`,
  `SwfHud`). Preserve original Gameloft spellings when RTTI-proven (e.g., `ActorSubstractInt` in
  Grapher actor registration if bound to serialized names).
- Preserve original engine namespaces (`glf`, `glitch`, `vox`, `gameswf`, `grapher`, `xmldata`,
  `Persistence`, `SaveGame`).

### 3.2 Methods and Free Functions
- **Match the class's proven RTTI/virtual style**:
  - Most Game managers, HUD widgets, and Persistence classes use **`PascalCase`** (`GetInstance()`,
    `GetWantedLevel()`, `SetWantedLevel()`, `Poke()`, `CheckShowOnHUDChange()`).
  - Engine/interface overrides proven as `camelCase` keep **`camelCase`** (`IUpdatable::update()`,
    `Camera::getPosition()`, `glitch::scene::ISceneNode::setPosition()`).
- Use clear **VerbNoun** names for actions (`ForceWantedLevel`, `DecreaseWantedLevel`,
  `NotifyPlayerSpotted`, `RefreshPoliceConnectionsModifier`) and **`Is`/`Has`/`Can`/`Does`**
  prefixes for boolean queries (`IsValidLevel`, `IsMaxLevel`, `IsEscapeTimerActive`,
  `DoesCurrentLevelRamTarget`).
- Free helper functions in an anonymous namespace inside a `.cpp` use `camelCase` or `PascalCase`
  consistently within that file.

### 3.3 Fields, Parameters, Locals, Globals, and Constants
- **Member fields**: `m_camelCase` (matching Phase 2 recovered class headers:
  `m_currentStarLevel`, `m_crimeHeat`, `m_evasionTimerMs`, `m_policeConnectionsMod`).
  - **Verify inherited Phase 2 field names against actual usage.** Never keep a misleading Phase 2
    name (e.g., `m_wantedPoints` when the field stores an obfuscated star level -> `m_secureStarLevel`,
    or `m_maxWantedLevel` when it stores `Count()` instead of `Count() - 1` -> `m_wantedLevelCount`).
  - Include units in the field name when non-obvious: `*Ms` (milliseconds), `*Sec` (seconds),
    `*Cm` (centimeters — Gangstar Vegas world units), `*Meters`, `*Rad`, `*Deg`.
  - Unknown fields whose type/size is proven but purpose is not yet confirmed keep
    `m_unknownXX` (uppercase hex offset, e.g., `m_unknown44`), replacing Phase 2's `m_fieldXX`
    only when either named with evidence or standardized during that class's Stage 1 pass.
- **XML schema structs** (`xmldata::*`): Match the exact field names registered in
  `DataManager.cpp` (`MayhemPoints`, `Radius`, `AutoIncreaseTimer`, `EscapeTimeout`,
  `WantsToRamTarget`, `StatCounter_Escape`).
- **Parameters and locals**: `camelCase`, descriptive domain names (`deltaMs`, `playerPos`,
  `distanceCm`, `searchRadiusCm`, `targetLevel`). **Never leave `a1`, `a2`, `v1`, `v2`, `result`,
  or `i` (for non-index pointers) in a cleaned function.**
- **Globals**: Replace `dword_XXXXXX` / `byte_XXXXXX` / `unk_XXXXXX` with typed globals using
  `g_camelCase` (e.g., `g_wantedLevels`, `g_wantedLevelCount`) or proper `Class::GetInstance()`
  singletons / typed table accessors.
- **Constants & Enums**:
  - Replace magic numbers and float bit-patterns (`1065353216` -> `1.0f`, `1189765120` -> `30000.0f`)
    with named `constexpr` constants (`kDefaultDecayTimeoutMs = 30000.0f`,
    `kMetersToCentimeters = 100.0f`) or scoped enums (`enum class GrapherEventId : int32_t`).
  - Never invent enum member names without evidence (XML strings, switch strings, or caller proof).

### 3.4 The `sub_XXXXXX` Unknown-Purpose Rule
- **Never guess a name.** If after checking x86 disassembly, strings, callers, and callees a
  function's purpose is still genuinely unclear:
  - If its owning class is **not** proven: keep `sub_XXXXXX` and add a short `// TODO(va:0x...):`
    comment summarizing what is known so far.
  - If its owning class **is** proven (e.g., vtable slot or typed `this` pointer): name it
    `ClassName::Unknown_XXXXXX(...)` and log `confidence=low` / `TODO`.
  - Any remaining `sub_XXXXXX` or `Unknown_XXXXXX` in cleaned gameplay code is an explicit
    exception that must be documented rather than hidden behind a speculative name.

---

## 4. File & Folder Layout and Header/Source Rules

### 4.1 Directory Structure
- **Gameplay (`G4_UP8Shop/sources/Game/<Subsystem>/`)**: Organize by gameplay system (`AI`,
  `Animation`, `Audio`, `Camera`, `Character`, `Combat`, `CoreStates`, `Entity`, `Gameplay`,
  `Grapher`, `HUD`, `IO`, `Menu`, `Navigation`, `Online`, `Persistence`, `Physics`, `Rendering`,
  `Spawn`, `Vehicle`, `Weapon`).
- **One primary class (or tightly coupled small family) per `.h`/`.cpp` pair**, e.g.:
  - `Game/Character/WantedLevelManager.h` + `WantedLevelManager.cpp`
  - `Game/HUD/WantedMeter.h` + `WantedMeter.cpp` (or `HudWidgets.{h,cpp}` for small HUD siblings)
- **Dissolving `TU01..TU41`**: As functions are cleaned, move them out of `TUxx_*.cpp` into their
  owning class `.cpp` (or a domain `.cpp` split). Delete each `TUxx_*.cpp` and its `.h` once empty.

### 4.2 Header & Source Conventions
- Use `#pragma once` in all headers.
- Include order:
  1. Matching header (or `Core/Utils/DecompTypes.h` while legacy types are still required, then
     the matching header)
  2. Project headers (`Game/...`, `Core/...`, `lib/...`)
  3. C++ standard library headers (`<cmath>`, `<cstdint>`, `<cstring>`)
- Prefer forward declarations in `.h` files over pulling heavy headers.
- **Keep `ClassName::VerifyLayout()` `static_assert`s intact** throughout Stage 1 (and Stage 2
  until a 64-bit port intentionally changes layouts). They are our compile-time guard against
  accidental struct layout drift on ARM32.
- **Keep `G4_BIND_VTABLE(...)` blocks** at the bottom of `.cpp` files until every remaining
  legacy `off_XXXX` reference to that class's vtable is eliminated.
- **Keep Android/JNI code out of `sources/Game/` and `lib/`.** All `__android_log_print` and JNI
  bridges stay in `G4_UP8Shop/androidPort/`.

### 4.3 Moving Functions Out of `sources/Recovered/*.c` & ABI Bridges
- Migrate `g4r_<va>` functions out of `sources/Recovered/*.c` **alongside the subsystem being
  cleaned** (never as isolated C-file sweeps, except Wave 0 dead-code pruning).
- Delete the `g4r_<va>` definition, its `extern "C"` declaration, and any C++ forwarding stub in
  the same commit.
- **Handling `Recovered/*.c` callers of newly renamed C++ methods:** Many C functions in
  `sources/Recovered/*.c` call Game/Engine functions via `extern char g4sym_971f30[] __asm__("_Z10sub_971F30i");`.
  When converting `sub_971F30(int a1)` into `WantedLevelManager::GetWantedLevel()`:
  - **Option A (preferred when ARM32 AAPCS parameter registers and return register match 100%):**
    Update the `__asm__` mangled symbol directly in `Recovered/*.c` so no legacy `sub_XXXXXX`
    symbol remains. Always verify both parameter registers and return type (especially `float`
    vs `double` on ARM32 softfp and whether any `Recovered/*.c` caller inspects the return value).
  - **Option B (temporary bridge when ABI differs or many unmigrated callers remain):**
    Keep a 1-line forwarding wrapper in the owning `.cpp` marked:
    ```cpp
    // Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (remove once migrated).
    int sub_971F30(int self) { return reinterpret_cast<WantedLevelManager *>(self)->GetWantedLevel(); }
    ```
    Track all temporary bridges with that exact comment prefix so they are trivially greppable and
    deleted before tagging `v1.8.2f-readable`.

### 4.4 Commit Separation & Compiled-Code Verification
- **Keep file moves, renames/member conversions, and logic/control-flow cleanups in separate commits.**
  - **Commit A (Pure Move):** Move verbatim function bodies into their target `.cpp` without
    renaming symbols or altering control flow.
  - **Commit B (Pure Rename / Member Conversion):** Rename functions/fields/globals, convert
    `Self*` free functions to member methods, update callers and `docs/names.csv`, without
    changing control flow.
  - **Commit C (Logic & Readability Cleanup / `Recovered/*.c` Migration):** Eliminate `goto`,
    raw offsets, magic constants, and Hex-Rays idioms; migrate subsystem `g4r_*` bodies; verify
    on hardware.
- **Compiled code check on pure moves and pure renames:** Before and after any pure move or pure
  rename commit, compare the compiled ARM32 disassembly (`llvm-objdump -d --no-show-raw-insn`) of
  the affected functions in `libGangstar4.so` (normalized for PC-relative target addresses and
  symbol names). Instructions should match; any difference (such as cross-TU inlining of a trivial
  getter or literal-pool placement) must be verified as semantically equivalent and noted in the
  commit message.
- **Shared headers & repo-wide renames:** Apply shared header edits and repo-wide renames in
  isolation while no parallel agent is editing source files.

---

## 5. x86 VA Comment Convention

Every non-trivial function definition **must** retain its v1.8.2f x86 virtual address immediately
above the signature so Stage 2 (`2.8.0j` binary diffing) and crash symbolization always map back
to the ground-truth binary:

```cpp
// Binary VA: 0x972300
void WantedLevelManager::update(int deltaMs)
```

For constructors/destructors with multiple Itanium ABI entry points or non-virtual thunks, list
all corresponding x86 VAs on the same line:

```cpp
// Binary VA: 0x964d30 (D1) / 0x9657b0 (D0), thunks -8: 0x964d20 / 0x9657a0
WantedLevelManager::~WantedLevelManager()
```

Header declarations may include a trailing `// 0x972300` comment for quick lookup.

---

## 6. `docs/names.csv` Schema

Every rename actually applied in the repository during Stage 1 is recorded in `docs/names.csv`
(one row per renamed x86 function or global symbol, sorted by `x86_va` ascending). Never add
speculative or unapplied proposals to `docs/names.csv`; every row must correspond to a live symbol
in the repository so Stage 2 binary matching can trust it directly.

```csv
x86_va,old_name,new_name,evidence,confidence
0x971ee0,sub_971EE0,WantedLevelManager::IsValidLevel,"Checks 0 <= level < WantedLevelCount (giv_wanted_level.xml.bin)",high
0x971f10,sub_971F10,WantedLevelManager::IsMaxLevel,"Checks level == WantedLevelCount - 1",high
0x971f30,sub_971F30,WantedLevelManager::GetWantedLevel,"Reads m_wantedPoints G4SecureInt32 with bounds check; called by WantedMeter::update/Poke",high
0x971f80,sub_971F80,WantedLevelManager::SetWantedLevel,"Updates m_currentStarLevel/m_wantedPoints/anchor pos, notifies CHudManager event 37, records max-level stat 116",high
0x972300,sub_972300,WantedLevelManager::update,"IUpdatable::update vtable slot +0x08 (off_2066928 / off_206693C)",high
0x972b90,sub_972B90,WantedLevelManager::DoesCurrentLevelRamTarget,"Reads xmldata::structures::WantedLevel::WantsToRamTarget (+0x34) proven by DataManager.cpp:9592",high
0x972c70,sub_972C70,WantedLevelManager::RefreshPoliceConnectionsModifier,"Loads Wanted_PoliceConnections ability modifier into m_policeConnectionsMod",high
```

**Confidence levels (strictly `high`, `medium`, or `low`):**
- `high` — Proven by RTTI/symbol name, vtable slot, XML schema string, debug/assert string, or unambiguous x86 disassembly + typed fields + callers/callees.
- `medium` — Strong behavioral match, minor nuance in exact original name possible (must note what remains to verify).
- `low` — Reserved for `Unknown_XXXXXX` / provisional notes only; never assign a speculative domain name at `low` confidence.

---

## 7. Refactoring Rules

### 7.1 Converting `Self *self` Free Functions to Member Methods
- When a class header already defines the real C++ type (all `3,103` polymorphic classes + typed
  non-polymorphic structs), move `Foo::Bar(Foo::Self *self, ...)` to `Foo::Bar(...)` as a real
  non-static member function.
- Update all C++ callers, remove the `Foo::Self` declaration and any `g4_arg_cast` coercion
  wrapper from `*LegacyDecls.h` / `DecompForwardDecls.h`, and apply Section 4.3 for any
  `Recovered/*.c` callers.
- **Exception:** Keep static free functions for genuine C-style callbacks (`__cxa_atexit`,
  OpenSL/JNI/pthread callbacks) or non-member operators.

### 7.2 Replacing Raw Offsets (`*(uint32_t *)(a1 + N)` / `a1[N]`)
- Replace every raw offset access with a named struct field **only after verifying the offset and
  type against x86 disassembly and `VerifyLayout()`**.
- Never hide a raw offset behind a clever macro or cast helper (`FIELD_AT(a1, 0x34)` is forbidden).
- Watch for **subobject pointers** (multiple inheritance `this - 8` thunks like `IUpdatable`) and
  **packed/unaligned fields** (`bool` flags at `+0x44..+0x49`).
- Keep `// G4_PTR32` on any remaining 32-bit pointer-width assumption (Stage 1 must not add new
  ones).

### 7.3 Replacing `goto LABEL_*`
- Eliminate Hex-Rays `goto` spaghetti by refactoring into early `return`, structured `if`/`else`,
  `for`/`while` loops, `switch`, or small private helper methods.
- Verify every exit path (especially cleanup calls, refcount decrements, and mutex unlocks)
  matches the original control-flow graph.
- **Allowed exceptions:** A single forward `goto cleanup;` in C-style resource teardown or an
  irreducible loop where duplicating a large block would hurt readability more than one clearly
  named label.

### 7.4 Replacing Safe Inlined STL
- **CRITICAL ABI WARNING — Do NOT blindly replace `g4_std::string` or `std::vector` layouts in
  binary-layout structs!** The original x86 binary used **GNU libstdc++ (GCC 4.x) COW
  `std::string`** (4-byte pointer with refcount header at `ptr - 12`, empty sentinel
  `&dword_213B814`), whereas Android NDK r26/r27 uses **libc++ SSO `std::string`** (12 bytes on
  ARM32). Replacing a 4-byte `G4CowStringRaw` field with `std::string` will corrupt struct sizes
  and crash!
- **Safe to simplify:**
  - Inlined `std::vector` iteration (`for (auto *it = begin; it != end; ++it)`) and element count
    calculations (replacing signed magic-constant division like `-991146299 * ((end - start) >> 2)`
    for `sizeof(T) == 52` with `static_cast<size_t>(end - start)` on a typed pointer `T *`!).
  - Inlined `std::min` / `std::max` / `std::clamp` / `std::abs` / `std::sqrt`.
  - Typed wrapper methods on `G4CowStringRaw` / `G4SecureInt32` / `G4Vector<T>` that preserve the
    exact 32-bit ABI and `GameAllocator` while reading like normal C++.
  - Local temporary buffers that never escape into binary-layout structs.

### 7.5 Removing Dead Code & Decompiler Artifacts
- Remove unused Hex-Rays locals, dead redundant assignments (`v3 = v17;`), redundant control-flow
  flags, redundant identical getter reloads left over from Hex-Rays inlining (e.g., repeatedly
  re-fetching `getIGraphicHud()` on every line when nothing can rebind it), useless self-casts,
  and synthetic Hex-Rays local unions (`_g4_u0` overlapping 3 floats -> `G4Vec3f`).
- **Isolate uncleaned external calls in file-local helpers.** When a cleaned subsystem must still
  call into an uncleaned `sub_*`, `dword_*`, or Hex-Rays packing macro (`__SPAIR64__`), wrap that
  boundary call in a small named helper inside `namespace { ... }` at the top of the `.cpp`
  (e.g., `GetPlayerCharacter()`, `PokeHudElement()`, `AddPlayerStatCounter()`, `GetGameTimeMs()`).
  Keep `__SPAIR64__` and legacy pointer-to-`int` narrowing casts strictly inside those boundary
  helpers (never inline in cleaned method bodies) so each method reads like pure C++ and future
  waves only touch one wrapper per dependency.
- **Standardize `g4_std::string` stack locals.** Always declare stack COW strings as
  `G4CowStringRaw` and construct/destroy them with the 2-arg `g4_std::string::construct_from_cstr`
  + `g4_std::string::Destroy` — never use raw `const char *buf[4]` arrays or uninitialized dummy
  `int allocatorTag` locals.
- **Standardize `glf::Singleton` `GetInstance()`.** When reading the singleton's `+0x04` destroyed
  flag, prefer accessing `instance->m_isDestroyed` (or commenting the backing `byte_XXXX` offset)
  rather than forcing readers to subtract hex addresses to tell what `byte_XXXX` checks.
- Replace `COERCE_FLOAT` / integer float bit-patterns (`1065353216` -> `1.0f`) with real `float`
  literals.
- Replace raw vtable pointer casts `(*(void (**)(...))(*(uint32_t *)obj + 52))(...)` with typed
  virtual method calls (`player->GetPosition()`) once the callee class is typed; otherwise use
  `G4_VCALL<Ret>(obj, byteOffset, ...)`.
- **Prove code is unused before removing it:** Check vtables, callbacks, function pointers,
  linker symbol tables, and script/Grapher bindings — not just direct calls.
- **Do NOT remove** seemingly redundant null checks, signed-char comparisons (`-fsigned-char`),
  or wraparound arithmetic (`-fwrapv`) without proving from x86 that they are truly dead.

---

## 8. Commenting Rules

- **Explain WHY, not WHAT.** Good comments state units, invariants, game-design rules, or
  preserved original quirks:
  - Good: `// XML Radius is authored in meters; world coordinates are in centimeters.`
  - Good: `// Original v1.8.2f behavior: validates m_currentStarLevel (not targetLevel) before updating.`
  - Bad: `// Multiply by 100.0f` or `// Increment m_currentStarLevel by 1`.
- **Flag every intentionally preserved quirk with `// Original v1.8.2f behavior:`** whenever the
  x86 binary does something surprising or asymmetric (such as truncating `float` to `int`,
  allowing negative timer values, validating the old value instead of the new one, or leaving a
  timer untouched on unlock) so a future reader never mistakes it for a decompilation bug.
- Document non-obvious constants, bitmasks, and cross-system event IDs (e.g., `CHudManager` event `37`).
- Keep file headers brief (1–3 lines describing the subsystem's role; no multi-paragraph boilerplate).

---

## 9. Real Before / After Example (From This Codebase)

Taken from the original Phase 3/4 lifted `sub_972300` (binary VA `0x972300` — `WantedLevelManager::update`)
in `G4_UP8Shop/sources/Game/Character/TU17_CharacterAndAnimation.cpp` prior to Priority 6 / Stage 1 cleanup.

### Before (`TU17_CharacterAndAnimation.cpp`, original lifted `sub_972300`)

```cpp
// ----------------------------------------------------------------------------
// Function: sub_972300  (binary VA: 0x972300)
// Original: sub_972300
// ----------------------------------------------------------------------------
char sub_972300(const void *a1_ptr, int a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  float v8; // xmm1_4
  float v9; // xmm1_4
  float v10; // xmm0_4
  int v11;
  int v12;
  int v13;
  int v14;
  union { int v16; int v17; };
  float v18;
  uint32_t v19[3];
  union {
    alignas(8) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u0;
  float &v20 = _g4_u0._m0;
  float &v21 = _g4_u0._s1._m;
  float &v22 = _g4_u0._s2._m;

  v2 = *(uint32_t *)(a1 + 52);
  if ( v2 > 0 )
  {
    v3 = v2 - a2;
    *(uint32_t *)(a1 + 52) = v3;
    if ( v3 > 0 )
      return v3;
    *(uint8_t *)(a1 + 70) = 0;
  }
  if ( *(uint8_t *)(a1 + 71) != 0 )
  {
    v17 = sub_8F0680();
    (*(void (**)(uint32_t *, uint32_t))(*(uint32_t *)v17 + 52))(v19, (uint32_t)(uintptr_t)(v17));
    *(uint8_t *)(a1 + 71) = 0;
    *(uint32_t *)(a1 + 80) = v19[0];
    *(uint32_t *)(a1 + 84) = v19[1];
    *(uint32_t *)(a1 + 88) = v19[2];
  }
  v16 = sub_8F0680();
  (*(void (**)(float *, uint32_t))(*(uint32_t *)v16 + 52))(&v20, (uint32_t)(uintptr_t)(v16));
  v4 = dword_20D9490;
  v18 = fsqrt(
          (float)((float)((float)(v21 - *(float *)(a1 + 84)) * (float)(v21 - *(float *)(a1 + 84)))
                + (float)((float)(v20 - *(float *)(a1 + 80)) * (float)(v20 - *(float *)(a1 + 80))))
        + (float)((float)(v22 - *(float *)(a1 + 88)) * (float)(v22 - *(float *)(a1 + 88))));
  v3 = sub_BDEDA0(a1 + 16);
  v5 = 0;
  if ( v3 >= 0 && v3 < (unsigned int)dword_20D94A0 )
  {
    v3 = sub_BDEDA0(a1 + 16);
    v5 = 60 * v3;
  }
  if ( (float)((float)*(int *)(v4 + v5 + 12) * 100.0) >= v18 )
  {
    *(uint8_t *)(a1 + 69) = 0;
    *(uint32_t *)(a1 + 60) = 0;
    *(uint32_t *)(a1 + 64) = 0;
    v6 = *(uint32_t *)(a1 + 12);
    goto LABEL_12;
  }
  if ( *(uint8_t *)(a1 + 70) != 0 )
    return v3;
  v6 = *(uint32_t *)(a1 + 12);
  if ( v6 > 0 )
  {
    if ( *(uint8_t *)(a1 + 69) == 0 )
    {
      if ( *(uint32_t *)(a1 + 28) == 0 )
      {
        *(uint8_t *)(a1 + 69) = 1;
        *(uint32_t *)(a1 + 64) = 0;
        goto LABEL_13;
      }
      goto LABEL_21;
    }
    v9 = *(float *)(a1 + 64);
LABEL_25:
    v10 = 0.0;
    if ( v6 < (unsigned int)dword_20D94A0 )
      v10 = (float)(int)(float)((float)*(int *)(dword_20D9490 + 60 * v6 + 24) * *(float *)(a1 + 76));
    goto LABEL_27;
  }
  if ( *(uint8_t *)(a1 + 69) == 0 )
  {
LABEL_21:
    v8 = *(float *)(a1 + 60);
    if ( v8 >= *(float *)(a1 + 56) )
    {
      *(uint32_t *)(a1 + 44) = 0;
      sub_971F80((uint32_t *)a1, 0);
      *(uint32_t *)(a1 + 60) = 0;
      v6 = *(uint32_t *)(a1 + 12);
    }
    else
    {
      *(float *)(a1 + 60) = (float)((float)a2 * *(float *)(a1 + 36)) + v8;
    }
    goto LABEL_12;
  }
  v9 = *(float *)(a1 + 64);
  v10 = 0.0;
  if ( v6 >= 0 )
    goto LABEL_25;
LABEL_27:
  if ( v9 >= v10 )
  {
    v11 = sub_BDEDA0(a1 + 16);
    if ( v11 >= 0 && v11 < (unsigned int)dword_20D94A0 )
    {
      v12 = sub_BDEDA0(a1 + 16);
      if ( v12 > 0 && v12 < (unsigned int)dword_20D94A0 )
      {
        v13 = *(uint32_t *)(dword_20D9490 + 60 * v12 + 56);
        v14 = sub_8F0680();
        sub_8F3C20(v14, v13, 1);
      }
    }
    *(uint32_t *)(a1 + 44) = 0;
    sub_971F80((uint32_t *)a1, 0);
    *(uint8_t *)(a1 + 69) = 0;
    *(uint8_t *)(a1 + 72) = 0;
    *(uint32_t *)(a1 + 64) = 0;
    v6 = *(uint32_t *)(a1 + 12);
  }
  else
  {
    *(float *)(a1 + 64) = (float)((float)a2 * *(float *)(a1 + 36)) + v9;
  }
LABEL_12:
  if ( v6 <= 0 )
  {
LABEL_23:
    *(uint32_t *)(a1 + 32) = 0;
    v7 = 0;
    goto LABEL_14;
  }
LABEL_13:
  v7 = (int)(float)((float)((float)a2 * *(float *)(a1 + 36)) + (float)*(int *)(a1 + 32));
  *(uint32_t *)(a1 + 32) = v7;
  if ( v7 < 0 )
    goto LABEL_23;
LABEL_14:
  v3 = *(uint32_t *)(dword_20D9490 + 60 * v6 + 20);
  if ( v3 != 0 && v7 >= v3 )
    v3 = sub_971F80((uint32_t *)a1, v6 + 1);
  return v3;
}
```

### After (`Game/Character/WantedLevelManager.cpp`)

```cpp
namespace {

constexpr float kMetersToCentimeters = 100.0f;

float Distance3D(const G4Vec3f &a, const G4Vec3f &b)
{
    const float dx = a.x - b.x;
    const float dy = a.y - b.y;
    const float dz = a.z - b.z;
    return std::sqrt(dx * dx + dy * dy + dz * dz);
}

} // namespace

// Binary VA: 0x972300, thunk -8: 0x9722f0
void WantedLevelManager::update(int deltaMs)
{
    // Count down any scripted wanted-level lock before normal pursuit logic runs.
    if (m_lockTimerMs > 0)
    {
        m_lockTimerMs -= deltaMs;
        if (m_lockTimerMs > 0)
            return;
        m_isLevelLocked = false;
    }

    Character *player = GetPlayerCharacter();
    if (m_needsAnchorPos)
    {
        m_lastKnownPlayerPos = player->GetPosition();
        m_needsAnchorPos = false;
    }

    const G4Vec3f playerPos = player->GetPosition();
    const float distanceFromLastSeenCm = Distance3D(playerPos, m_lastKnownPlayerPos);

    // XML Radius is authored in meters; world coordinates are in centimeters.
    const int currentLevel = GetWantedLevel();
    const float searchRadiusCm =
        static_cast<float>(xmldata::WantedLevelTable::Get(currentLevel).Radius) * kMetersToCentimeters;

    const float scaledDeltaMs = static_cast<float>(deltaMs) * m_timeScale;

    if (distanceFromLastSeenCm <= searchRadiusCm)
    {
        // Still inside the police search radius: reset evasion and idle decay timers.
        m_isEvading = false;
        m_decayTimerMs = 0.0f;
        m_evasionTimerMs = 0.0f;
    }
    else
    {
        if (m_isLevelLocked)
            return;

        if (m_isEvading)
        {
            // Evasion active: once the EscapeTimeout (modified by Police Connections skill)
            // elapses, award the escape stat counter and clear the wanted level.
            const float escapeTimeoutMs = static_cast<float>(GetEscapeTimeoutMs(m_currentStarLevel));
            if (m_evasionTimerMs >= escapeTimeoutMs)
            {
                const int escapedLevel = GetWantedLevel();
                if (escapedLevel > 0)
                    AddPlayerStatCounter(xmldata::WantedLevelTable::Get(escapedLevel).StatCounter_Escape, 1);

                m_crimeHeat = 0;
                SetWantedLevel(0);
                m_isEvading = false;
                m_hasActiveAlert = false;
                m_evasionTimerMs = 0.0f;
            }
            else
            {
                m_evasionTimerMs += scaledDeltaMs;
            }
        }
        else if (m_currentStarLevel > 0 && m_activePursuerCount == 0)
        {
            // Player escaped the search radius with no active pursuers remaining: start evasion timer.
            m_isEvading = true;
            m_evasionTimerMs = 0.0f;
        }
        else
        {
            // Pursuers still active (or star level 0): decay heat after m_decayTimeoutMs (default 30 s).
            if (m_decayTimerMs >= m_decayTimeoutMs)
            {
                m_crimeHeat = 0;
                SetWantedLevel(0);
                m_decayTimerMs = 0.0f;
            }
            else
            {
                m_decayTimerMs += scaledDeltaMs;
            }
        }
    }

    // Advance auto-escalation timer while wanted; promote star level if AutoIncreaseTimer is reached.
    if (m_currentStarLevel <= 0)
    {
        m_escalationTimerMs = 0;
    }
    else
    {
        m_escalationTimerMs = static_cast<int>(scaledDeltaMs + static_cast<float>(m_escalationTimerMs));
        if (m_escalationTimerMs < 0)
            m_escalationTimerMs = 0;
    }

    const int autoIncreaseMs = xmldata::WantedLevelTable::Get(m_currentStarLevel).AutoIncreaseTimer;
    if (autoIncreaseMs != 0 && m_escalationTimerMs >= autoIncreaseMs)
        SetWantedLevel(m_currentStarLevel + 1);
}
```

### What Changed (and Why Behavior Is 100% Preserved)
- **0 raw offsets** (down from 50): every `*(type *)(a1 + N)` and `dword_20D9490 + 60 * lvl + N` now uses verified `WantedLevelManager` and `xmldata::structures::WantedLevel` fields.
- **0 `goto` statements** (down from 8): `LABEL_12/13/14/21/23/25/27` collapse into a single readable pursuit state machine (`in-radius` vs `evading` vs `entering evasion` vs `decaying`), followed by auto-escalation.
- **0 Hex-Rays artifacts**: removed `_g4_u0` float union, `v1..v22`, `(int)(uintptr_t)a1_ptr`, and raw vtable slot `+52` cast.
- **Exact numeric fidelity preserved**: `GetEscapeTimeoutMs()` keeps the original `static_cast<int>(EscapeTimeout * m_policeConnectionsMod)` truncation, `m_escalationTimerMs` keeps float-to-int truncation and `< 0` clamp, and the `else if (m_currentStarLevel > 0 && m_activePursuerCount == 0)` path still falls straight into escalation timer increment just like `goto LABEL_13`.

---

## 10. Per-Slice Checklist (Before Marking Any Subsystem Done)

1. All `sub_*`, `v1`/`a1`, `Self*`, raw offsets, `dword_*`, and `goto` cleaned in the slice (exceptions explicitly documented with `TODO(va:0x...)`).
2. Every renamed symbol recorded in `docs/names.csv` with x86 VA, evidence, and confidence (`high`/`medium`/`low`).
3. Every function definition preserves `// Binary VA: 0x...`.
4. `VerifyLayout()` `static_assert`s still pass.
5. Moves, renames, and logic changes are kept in separate commits; pure moves/renames have compiled disassembly verified before vs after.
6. Any migrated `g4r_<va>` bodies removed from `sources/Recovered/*.c`; any remaining `Recovered/*.c` callers updated or explicitly bridged.
7. ARM32 build compiles cleanly (`--no-undefined`, 16 KB aligned) with zero debug probes left behind.
8. Live phone test passes for the touched subsystem.
