#pragma once

// Stage 1 Wave 1B: Built-in `namespace grapher` actors (1 empty enum base + 9 intermediate bases
// + 31 concrete actors = 40 vtables). Zero-PCH header.
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).
//
// ARM32 ABI & vtable invariants preserved:
//   1. 8 abstract intermediate bases (`ActorAdd`, `ActorCompare`, `ActorConvertor`, `ActorDivide`,
//      `ActorMultiply`, `ActorSetter`, `ActorSubstract`, `ActorSwitch`) keep `pure_slots == [2, 9]`;
//      `ActorAdd`/`ActorDivide`/`ActorMultiply`/`ActorSubstract` inherit `private ActorMathEnum` (EBO @ +0).
//   2. `ActorSequence` overrides `Init()` and `Event()` (`pure_slots == []`).
//   3. `ActorDelay` preserves exact `sizeof == 64, dsize == 61` (3-byte Itanium tail padding).
//   4. Temporary 1-line `static inline` `Construct`/`Destroy` caller bridges (Decision D-02) emit
//      ZERO extra ELF symbols while serving uncleaned Wave 4B `Game/Grapher/Actors/` callers.

#include "Game/Grapher/GrapherCore.h"
#include <new>

namespace grapher {

// Empty base for arithmetic actor enums (RTTI: _ZTIN7grapher13ActorMathEnumE @ 0x2094640, EBO @ +0x00).
struct ActorMathEnum {};

// ============================================================================
// 9 Intermediate Built-in Actor Bases
// ============================================================================

// ActorAdd (_ZTV 0x2094748, 11 slots, pure=[2, 9], sizeof == 52, align == 4)
class ActorAdd : public ActorBase, private ActorMathEnum {
public:
    struct Self { uint8_t opaque[256]; };

    ActorAdd() = default;
    explicit ActorAdd(uint32_t uniqueId);
    ~ActorAdd() override; // [0] D1 0x13ae640, [1] D0 0x13ae7f0
    void Event(int pinIndex, ActorContext *ctx) override = 0; // [9] pure (0x1952680)
};

// ActorCompare (_ZTV 0x20940e8, 11 slots, pure=[2, 9], sizeof == 52, align == 4)
class ActorCompare : public ActorBase {
public:
    struct Self { uint8_t opaque[256]; };

    ActorCompare() = default;
    explicit ActorCompare(uint32_t uniqueId);
    ~ActorCompare() override; // [0] D1 0x13a1940, [1] D0 0x13a1970
    void Event(int pinIndex, ActorContext *ctx) override = 0; // [9] pure (0x1952680)
};

// ActorConvertor (_ZTV 0x2094268, 11 slots, pure=[2, 9], sizeof == 52, align == 4)
class ActorConvertor : public ActorBase {
public:
    struct Self { uint8_t opaque[256]; };

    ActorConvertor() = default;
    explicit ActorConvertor(uint32_t uniqueId);
    ~ActorConvertor() override; // [0] D1 0x13a3c30, [1] D0 0x13a3c60
    void Event(int pinIndex, ActorContext *ctx) override = 0; // [9] pure (0x1952680)
};

// ActorDivide (_ZTV 0x20946c8, 11 slots, pure=[2, 9], sizeof == 52, align == 4)
class ActorDivide : public ActorBase, private ActorMathEnum {
public:
    struct Self { uint8_t opaque[256]; };

    ActorDivide() = default;
    explicit ActorDivide(uint32_t uniqueId);
    ~ActorDivide() override; // [0] D1 0x13ae6a0, [1] D0 0x13ae750
    void Event(int pinIndex, ActorContext *ctx) override = 0; // [9] pure (0x1952680)
};

// ActorMultiply (_ZTV 0x20945e8, 11 slots, pure=[2, 9], sizeof == 52, align == 4)
class ActorMultiply : public ActorBase, private ActorMathEnum {
public:
    struct Self { uint8_t opaque[256]; };

    ActorMultiply() = default;
    explicit ActorMultiply(uint32_t uniqueId);
    ~ActorMultiply() override; // [0] D1 0x13ae6d0, [1] D0 0x13ae700
    void Event(int pinIndex, ActorContext *ctx) override = 0; // [9] pure (0x1952680)
};

// ActorSequence (_ZTV 0x2094828, 11 slots, pure=[], sizeof == 52, align == 4)
class ActorSequence : public ActorBase {
public:
    struct Self { uint8_t opaque[256]; };

    ActorSequence() = default;
    explicit ActorSequence(uint32_t uniqueId);
    ~ActorSequence() override; // [0] D1 0x13afbf0, [1] D0 0x13afca0
    void Init() override; // [2] 0x13af840
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13af720
};

// ActorSetter (_ZTV 0x2094a28, 11 slots, pure=[2, 9], sizeof == 52, align == 4)
class ActorSetter : public ActorBase {
public:
    struct Self { uint8_t opaque[256]; };

    ActorSetter() = default;
    explicit ActorSetter(uint32_t uniqueId);
    ~ActorSetter() override; // [0] D1 0x13b1c70, [1] D0 0x13b1ca0
    void Event(int pinIndex, ActorContext *ctx) override = 0; // [9] pure (0x1952680)
};

// ActorSubstract (_ZTV 0x2094708, 11 slots, pure=[2, 9], sizeof == 52, align == 4)
class ActorSubstract : public ActorBase, private ActorMathEnum {
public:
    struct Self { uint8_t opaque[256]; };

    ActorSubstract() = default;
    explicit ActorSubstract(uint32_t uniqueId);
    ~ActorSubstract() override; // [0] D1 0x13ae670, [1] D0 0x13ae7a0
    void Event(int pinIndex, ActorContext *ctx) override = 0; // [9] pure (0x1952680)
};

// ActorSwitch (_ZTV 0x2094b48, 11 slots, pure=[2, 9], sizeof == 52, align == 4)
class ActorSwitch : public ActorBase {
public:
    struct Self { uint8_t opaque[256]; };

    ActorSwitch() = default;
    explicit ActorSwitch(uint32_t uniqueId);
    ~ActorSwitch() override; // [0] D1 0x13b3ee0, [1] D0 0x13b3f10
    void Event(int pinIndex, ActorContext *ctx) override = 0; // [9] pure (0x1952680)
};

// ============================================================================
// 31 Concrete Built-in Actors
// ============================================================================

#define G4_BUILTIN_ACTOR_BRIDGE(Cls)                                                          \
    /* Stage 1 temporary caller bridge (remove in Wave 4B) */                                 \
    static inline Cls::Self *Construct(void *self, uint32_t uniqueId) {                       \
        return reinterpret_cast<Cls::Self *>(new (self) Cls(uniqueId));                       \
    }                                                                                         \
    /* Stage 1 temporary caller bridge (remove in Wave 4B) */                                 \
    static inline void Destroy(void *self) { reinterpret_cast<Cls *>(self)->~Cls(); }

// ActorCancel (_ZTV 0x2093f88, 11 slots, sizeof == 52, align == 4)
class ActorCancel : public ActorBase {
public:
    struct Self { uint8_t opaque[256]; };

    ActorCancel() = default;
    explicit ActorCancel(uint32_t uniqueId); // 0x139fd30
    ~ActorCancel() override; // [0] D1 0x139f8d0, [1] D0 0x139f900
    void Init() override; // [2] 0x139f940
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x139fd80
    G4_BUILTIN_ACTOR_BRIDGE(ActorCancel)
};

// ActorCompareInt (_ZTV 0x2094028, 11 slots, sizeof == 52, align == 4)
class ActorCompareInt : public ActorCompare {
public:
    struct Self { uint8_t opaque[256]; };

    ActorCompareInt() = default;
    explicit ActorCompareInt(uint32_t uniqueId); // 0x13a13e0
    ~ActorCompareInt() override; // [0] D1 0x139ff60, [1] D0 0x139ff90
    void Init() override; // [2] 0x13a0520
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13a15f0
    G4_BUILTIN_ACTOR_BRIDGE(ActorCompareInt)
};

// ActorCompareFloat (_ZTV 0x2094068, 11 slots, sizeof == 52, align == 4)
class ActorCompareFloat : public ActorCompare {
public:
    struct Self { uint8_t opaque[256]; };

    ActorCompareFloat() = default;
    explicit ActorCompareFloat(uint32_t uniqueId); // 0x13a1490
    ~ActorCompareFloat() override; // [0] D1 0x139fef0, [1] D0 0x139ff20
    void Init() override; // [2] 0x13a0c80
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13a1720
    G4_BUILTIN_ACTOR_BRIDGE(ActorCompareFloat)
};

// ActorCompareBool (_ZTV 0x20940a8, 11 slots, sizeof == 52, align == 4)
class ActorCompareBool : public ActorCompare {
public:
    struct Self { uint8_t opaque[256]; };

    ActorCompareBool() = default;
    explicit ActorCompareBool(uint32_t uniqueId); // 0x13a1540
    ~ActorCompareBool() override; // [0] D1 0x139fe80, [1] D0 0x139feb0
    void Init() override; // [2] 0x139ffd0
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13a1880
    G4_BUILTIN_ACTOR_BRIDGE(ActorCompareBool)
};

// ActorConvertorIntFloat (_ZTV 0x2094168, 11 slots, sizeof == 52, align == 4)
class ActorConvertorIntFloat : public ActorConvertor {
public:
    struct Self { uint8_t opaque[256]; };

    ActorConvertorIntFloat() = default;
    explicit ActorConvertorIntFloat(uint32_t uniqueId); // 0x13a3020
    ~ActorConvertorIntFloat() override; // [0] D1 0x13a1b10, [1] D0 0x13a1b40
    void Init() override; // [2] 0x13a29c0
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13a32e0
    G4_BUILTIN_ACTOR_BRIDGE(ActorConvertorIntFloat)
};

// ActorConvertorFloatDouble (_ZTV 0x20941a8, 11 slots, sizeof == 52, align == 4)
class ActorConvertorFloatDouble : public ActorConvertor {
public:
    struct Self { uint8_t opaque[256]; };

    ActorConvertorFloatDouble() = default;
    explicit ActorConvertorFloatDouble(uint32_t uniqueId); // 0x13a30d0
    ~ActorConvertorFloatDouble() override; // [0] D1 0x13a1aa0, [1] D0 0x13a1ad0
    void Init() override; // [2] 0x13a2500
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13a3840
    G4_BUILTIN_ACTOR_BRIDGE(ActorConvertorFloatDouble)
};

// ActorConvertorFloatInt (_ZTV 0x20941e8, 11 slots, sizeof == 52, align == 4)
class ActorConvertorFloatInt : public ActorConvertor {
public:
    struct Self { uint8_t opaque[256]; };

    ActorConvertorFloatInt() = default;
    explicit ActorConvertorFloatInt(uint32_t uniqueId); // 0x13a3180
    ~ActorConvertorFloatInt() override; // [0] D1 0x13a1a30, [1] D0 0x13a1a60
    void Init() override; // [2] 0x13a2040
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13a3650
    G4_BUILTIN_ACTOR_BRIDGE(ActorConvertorFloatInt)
};

// ActorConvertorDoubleInt (_ZTV 0x2094228, 11 slots, sizeof == 52, align == 4)
class ActorConvertorDoubleInt : public ActorConvertor {
public:
    struct Self { uint8_t opaque[256]; };

    ActorConvertorDoubleInt() = default;
    explicit ActorConvertorDoubleInt(uint32_t uniqueId); // 0x13a3230
    ~ActorConvertorDoubleInt() override; // [0] D1 0x13a19c0, [1] D0 0x13a19f0
    void Init() override; // [2] 0x13a1b80
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13a3a40
    G4_BUILTIN_ACTOR_BRIDGE(ActorConvertorDoubleInt)
};

// ActorDelay (_ZTV 0x20942a8, 11 slots, sizeof == 64, dsize == 61 [TAIL PAD], align == 4)
class ActorDelay : public ActorBase {
public:
    struct Self { uint8_t opaque[256]; };

    ActorDelay() = default;
    explicit ActorDelay(uint32_t uniqueId); // 0x13a5a90
    ~ActorDelay() override; // [0] D1 0x13a4340, [1] D0 0x13a4370
    void Init() override; // [2] 0x13a43b0
    int Update(int dt, ActorContext *ctx) override; // [6] 0x13a5160
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13a6000

    int32_t m_field34; // +0x34 (CVar int)
    int32_t m_field38; // +0x38 (CVar int)
    bool    m_field3C; // +0x3c (CVar bool; TAIL PAD: sizeof == 64, dsize == 61)
    G4_BUILTIN_ACTOR_BRIDGE(ActorDelay)
};

// ActorEnd (_ZTV 0x2094308, 11 slots, sizeof == 52, align == 4)
class ActorEnd : public ActorBase {
public:
    struct Self { uint8_t opaque[256]; };

    ActorEnd() = default;
    explicit ActorEnd(uint32_t uniqueId); // 0x13a7060
    ~ActorEnd() override; // [0] D1 0x13a6c30, [1] D0 0x13a6c60
    void Init() override; // [2] 0x13a6ca0
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13a70b0
    G4_BUILTIN_ACTOR_BRIDGE(ActorEnd)
};

// ActorMultiplyInt (_ZTV 0x20943a8, 11 slots, sizeof == 52, align == 4)
class ActorMultiplyInt : public ActorMultiply {
public:
    struct Self { uint8_t opaque[256]; };

    ActorMultiplyInt() = default;
    explicit ActorMultiplyInt(uint32_t uniqueId); // 0x13abe50
    ~ActorMultiplyInt() override; // [0] D1 0x13a7360, [1] D0 0x13a7390
    void Init() override; // [2] 0x13aadd0
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13ad390
    G4_BUILTIN_ACTOR_BRIDGE(ActorMultiplyInt)
};

// ActorMultiplyFloat (_ZTV 0x20943e8, 11 slots, sizeof == 52, align == 4)
class ActorMultiplyFloat : public ActorMultiply {
public:
    struct Self { uint8_t opaque[256]; };

    ActorMultiplyFloat() = default;
    explicit ActorMultiplyFloat(uint32_t uniqueId); // 0x13abf00
    ~ActorMultiplyFloat() override; // [0] D1 0x13a72f0, [1] D0 0x13a7320
    void Init() override; // [2] 0x13aa620
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13ad740
    G4_BUILTIN_ACTOR_BRIDGE(ActorMultiplyFloat)
};

// ActorDivideInt (_ZTV 0x2094428, 11 slots, sizeof == 52, align == 4)
class ActorDivideInt : public ActorDivide {
public:
    struct Self { uint8_t opaque[256]; };

    ActorDivideInt() = default;
    explicit ActorDivideInt(uint32_t uniqueId); // 0x13abfb0
    ~ActorDivideInt() override; // [0] D1 0x13a7440, [1] D0 0x13a7470
    void Init() override; // [2] 0x13a9ce0
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13ace40
    G4_BUILTIN_ACTOR_BRIDGE(ActorDivideInt)
};

// ActorDivideFloat (_ZTV 0x2094468, 11 slots, sizeof == 52, align == 4)
class ActorDivideFloat : public ActorDivide {
public:
    struct Self { uint8_t opaque[256]; };

    ActorDivideFloat() = default;
    explicit ActorDivideFloat(uint32_t uniqueId); // 0x13ac060
    ~ActorDivideFloat() override; // [0] D1 0x13a73d0, [1] D0 0x13a7400
    void Init() override; // [2] 0x13a9530
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13ae280
    G4_BUILTIN_ACTOR_BRIDGE(ActorDivideFloat)
};

// ActorSubstractInt (_ZTV 0x20944a8, 11 slots, sizeof == 52, align == 4)
class ActorSubstractInt : public ActorSubstract {
public:
    struct Self { uint8_t opaque[256]; };

    ActorSubstractInt() = default;
    explicit ActorSubstractInt(uint32_t uniqueId); // 0x13ac110
    ~ActorSubstractInt() override; // [0] D1 0x13a7520, [1] D0 0x13a7550
    void Init() override; // [2] 0x13a8d80
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13aca90
    G4_BUILTIN_ACTOR_BRIDGE(ActorSubstractInt)
};

// ActorSubstractFloat (_ZTV 0x20944e8, 11 slots, sizeof == 52, align == 4)
class ActorSubstractFloat : public ActorSubstract {
public:
    struct Self { uint8_t opaque[256]; };

    ActorSubstractFloat() = default;
    explicit ActorSubstractFloat(uint32_t uniqueId); // 0x13ac1c0
    ~ActorSubstractFloat() override; // [0] D1 0x13a74b0, [1] D0 0x13a74e0
    void Init() override; // [2] 0x13a85d0
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13adec0
    G4_BUILTIN_ACTOR_BRIDGE(ActorSubstractFloat)
};

// ActorAddInt (_ZTV 0x2094528, 11 slots, sizeof == 52, align == 4)
class ActorAddInt : public ActorAdd {
public:
    struct Self { uint8_t opaque[256]; };

    ActorAddInt() = default;
    explicit ActorAddInt(uint32_t uniqueId); // 0x13ac270
    ~ActorAddInt() override; // [0] D1 0x13a7600, [1] D0 0x13a7630
    void Init() override; // [2] 0x13a7e20
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13ac6e0
    G4_BUILTIN_ACTOR_BRIDGE(ActorAddInt)
};

// ActorAddFloat (_ZTV 0x2094568, 11 slots, sizeof == 52, align == 4)
class ActorAddFloat : public ActorAdd {
public:
    struct Self { uint8_t opaque[256]; };

    ActorAddFloat() = default;
    explicit ActorAddFloat(uint32_t uniqueId); // 0x13ac320
    ~ActorAddFloat() override; // [0] D1 0x13a7590, [1] D0 0x13a75c0
    void Init() override; // [2] 0x13a7670
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13adb00
    G4_BUILTIN_ACTOR_BRIDGE(ActorAddFloat)
};

// ActorIncrement (_ZTV 0x20945a8, 11 slots, sizeof == 52, align == 4)
class ActorIncrement : public ActorBase {
public:
    struct Self { uint8_t opaque[256]; };

    ActorIncrement() = default;
    explicit ActorIncrement(uint32_t uniqueId); // 0x13ac3d0
    ~ActorIncrement() override; // [0] D1 0x13a7280, [1] D0 0x13a72b0
    void Init() override; // [2] 0x13ab580
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13ac420
    G4_BUILTIN_ACTOR_BRIDGE(ActorIncrement)
};

// ActorPrint (_ZTV 0x2094788, 11 slots, sizeof == 52, align == 4)
class ActorPrint : public ActorBase {
public:
    struct Self { uint8_t opaque[256]; };

    ActorPrint() = default;
    explicit ActorPrint(uint32_t uniqueId); // 0x13aed20
    ~ActorPrint() override; // [0] D1 0x13ae840, [1] D0 0x13ae870
    void Init() override; // [2] 0x13ae990
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13ae8b0
    G4_BUILTIN_ACTOR_BRIDGE(ActorPrint)
};

// ActorRandomNumber (_ZTV 0x20947c8, 11 slots, sizeof == 52, align == 4)
class ActorRandomNumber : public ActorBase {
public:
    struct Self { uint8_t opaque[256]; };

    ActorRandomNumber() = default;
    explicit ActorRandomNumber(uint32_t uniqueId); // 0x13af4a0
    ~ActorRandomNumber() override; // [0] D1 0x13aed70, [1] D0 0x13aeda0
    void Init() override; // [2] 0x13aede0
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13af4f0
    G4_BUILTIN_ACTOR_BRIDGE(ActorRandomNumber)
};

// ActorSequenceIn (_ZTV 0x2094868, 11 slots, sizeof == 52, align == 4)
class ActorSequenceIn : public ActorSequence {
public:
    struct Self { uint8_t opaque[256]; };

    ActorSequenceIn() = default;
    explicit ActorSequenceIn(uint32_t uniqueId); // 0x13afa90
    ~ActorSequenceIn() override; // [0] D1 0x13af7d0, [1] D0 0x13af800
    void Init() override; // [2] 0x13afa00
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13afc60
    G4_BUILTIN_ACTOR_BRIDGE(ActorSequenceIn)
};

// ActorSequenceOut (_ZTV 0x20948a8, 11 slots, sizeof == 52, align == 4)
class ActorSequenceOut : public ActorSequence {
public:
    struct Self { uint8_t opaque[256]; };

    ActorSequenceOut() = default;
    explicit ActorSequenceOut(uint32_t uniqueId); // 0x13afb40
    ~ActorSequenceOut() override; // [0] D1 0x13af760, [1] D0 0x13af790
    void Init() override; // [2] 0x13af970
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13afc20
    G4_BUILTIN_ACTOR_BRIDGE(ActorSequenceOut)
};

// ActorSetterInt (_ZTV 0x2094928, 11 slots, sizeof == 52, align == 4)
class ActorSetterInt : public ActorSetter {
public:
    struct Self { uint8_t opaque[256]; };

    ActorSetterInt() = default;
    explicit ActorSetterInt(uint32_t uniqueId); // 0x13b13e0
    ~ActorSetterInt() override; // [0] D1 0x13afe40, [1] D0 0x13afe70
    void Init() override; // [2] 0x13b0a60
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13b16a0
    G4_BUILTIN_ACTOR_BRIDGE(ActorSetterInt)
};

// ActorSetterCst (_ZTV 0x2094968, 11 slots, sizeof == 52, align == 4)
class ActorSetterCst : public ActorSetter {
public:
    struct Self { uint8_t opaque[256]; };

    ActorSetterCst() = default;
    explicit ActorSetterCst(uint32_t uniqueId); // 0x13b1490
    ~ActorSetterCst() override; // [0] D1 0x13afcf0, [1] D0 0x13afd20
    void Init() override; // [2] 0x13b05a0
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13afeb0
    G4_BUILTIN_ACTOR_BRIDGE(ActorSetterCst)
};

// ActorSetterFloat (_ZTV 0x20949a8, 11 slots, sizeof == 52, align == 4)
class ActorSetterFloat : public ActorSetter {
public:
    struct Self { uint8_t opaque[256]; };

    ActorSetterFloat() = default;
    explicit ActorSetterFloat(uint32_t uniqueId); // 0x13b1540
    ~ActorSetterFloat() override; // [0] D1 0x13afdd0, [1] D0 0x13afe00
    void Init() override; // [2] 0x13b0f20
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13b1890
    G4_BUILTIN_ACTOR_BRIDGE(ActorSetterFloat)
};

// ActorSetterBool (_ZTV 0x20949e8, 11 slots, sizeof == 52, align == 4)
class ActorSetterBool : public ActorSetter {
public:
    struct Self { uint8_t opaque[256]; };

    ActorSetterBool() = default;
    explicit ActorSetterBool(uint32_t uniqueId); // 0x13b15f0
    ~ActorSetterBool() override; // [0] D1 0x13afd60, [1] D0 0x13afd90
    void Init() override; // [2] 0x13b00e0
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13b1a80
    G4_BUILTIN_ACTOR_BRIDGE(ActorSetterBool)
};

// ActorStart (_ZTV 0x2094a68, 11 slots, sizeof == 52, align == 4)
class ActorStart : public ActorBase {
public:
    struct Self { uint8_t opaque[256]; };

    ActorStart() = default;
    explicit ActorStart(uint32_t uniqueId); // 0x13b26e0
    ~ActorStart() override; // [0] D1 0x13b1d30, [1] D0 0x13b1d60
    void Init() override; // [2] 0x13b1da0
    void Loaded() override; // [3] 0x13b2160
    bool IsStart() const override; // [5] 0x13b2730
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13b1cf0
    G4_BUILTIN_ACTOR_BRIDGE(ActorStart)
};

// ActorSwitchSwitch (_ZTV 0x2094b08, 11 slots, sizeof == 52, align == 4)
class ActorSwitchSwitch : public ActorSwitch {
public:
    struct Self { uint8_t opaque[256]; };

    ActorSwitchSwitch() = default;
    explicit ActorSwitchSwitch(uint32_t uniqueId); // 0x13b3bb0
    ~ActorSwitchSwitch() override; // [0] D1 0x13b2740, [1] D0 0x13b2770
    void Init() override; // [2] 0x13b2820
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13b3c60
    G4_BUILTIN_ACTOR_BRIDGE(ActorSwitchSwitch)
};

// ActorSwitchRandom (_ZTV 0x2094ac8, 11 slots, sizeof == 52, align == 4)
class ActorSwitchRandom : public ActorSwitch {
public:
    struct Self { uint8_t opaque[256]; };

    ActorSwitchRandom() = default;
    explicit ActorSwitchRandom(uint32_t uniqueId); // 0x13b3b00
    ~ActorSwitchRandom() override; // [0] D1 0x13b27b0, [1] D0 0x13b27e0
    void Init() override; // [2] 0x13b3190
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13b3ce0
    G4_BUILTIN_ACTOR_BRIDGE(ActorSwitchRandom)
};

// ActorTrigger (_ZTV 0x2094b88, 11 slots, sizeof == 52, align == 4)
class ActorTrigger : public ActorBase {
public:
    struct Self { uint8_t opaque[256]; };

    ActorTrigger() = default;
    explicit ActorTrigger(uint32_t uniqueId); // 0x13b4340
    ~ActorTrigger() override; // [0] D1 0x13b3f80, [1] D0 0x13b3fb0
    void Init() override; // [2] 0x13b3ff0
    void Loaded() override; // [3] 0x13b3f60
    int Update(int dt, ActorContext *ctx) override; // [6] 0x13b3f70
    G4_BUILTIN_ACTOR_BRIDGE(ActorTrigger)
};

#undef G4_BUILTIN_ACTOR_BRIDGE

} // namespace grapher
