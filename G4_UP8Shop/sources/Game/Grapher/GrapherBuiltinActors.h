#pragma once

// Phase 2 Slice #63 (Wave 24C-1): Built-in `namespace grapher` actors.
// 1 empty enum base (`ActorMathEnum`) + 9 intermediate bases + 31 concrete actors (40 vtables).
// Zero-PCH header. Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).
//
// ARM32 ABI & linker invariants preserved:
//   1. 8 abstract intermediate bases (`ActorAdd`, `ActorCompare`, `ActorConvertor`, `ActorDivide`,
//      `ActorMultiply`, `ActorSetter`, `ActorSubstract`, `ActorSwitch`) keep `pure_slots == [2, 9]`;
//      `ActorAdd`/`ActorDivide`/`ActorMultiply`/`ActorSubstract` inherit `private ActorMathEnum` (EBO @ +0).
//   2. `ActorSequence` overrides `Init()` and `Event()` (`pure_slots == []`).
//   3. All 30 concrete actors except `ActorDelay` rename legacy same-name ctor to `static Construct`
//      for C++ callers AND emit explicit `extern "C"` `__asm__` bridges in `grapher_Actor*.cpp`
//      (`_ZN7grapher<N><Cls><N><Cls>EPNS0_4SelfEj`) for `Recovered/recovered_bulk.c`.
//   4. `ActorStart::IsStart()` (`0x13b2730`) overrides `bool IsStart() const` (`_ZNK7grapher10ActorStart7IsStartEv`)
//      and emits an `__asm__("_ZN7grapher10ActorStart7IsStartEv")` bridge for `RelocatedDataInit.cpp:11470`.
//   5. `ActorTrigger::Loaded()` (`0x13b3f60`) overrides `void Loaded()` directly (emits exact
//      `_ZN7grapher12ActorTrigger6LoadedEv` for `RelocatedDataInit.cpp:11494`, NO conflicting `static`).
//   6. `ActorDelay` preserves exact `sizeof == 64, dsize == 61` (3-byte Itanium tail padding).
//   7. `ActorCompareInt::Event` (`0x13a15f0`) MUST delegate directly to `g4r_13a15f0` (shielded broken C++).
//   8. Global `namespace Actor*` factory wrappers in `GameActorLegacyDecls.h` remain untouched.

#include "Game/Grapher/GrapherCore.h"

namespace grapher {

// Empty base for arithmetic actor enums (RTTI: _ZTIN7grapher13ActorMathEnumE @ 0x2094640, EBO @ +0x00).
struct ActorMathEnum {};

// ActorAdd (_ZTV 0x2094748, 11 slots, pure=[2, 9], sizeof == 52, align == 4)
class ActorAdd : public ActorBase, private ActorMathEnum {
public:
    struct Self { uint8_t opaque[256]; };

    ActorAdd() = default;
    explicit ActorAdd(uint32_t uniqueId);
    ~ActorAdd() override; // [0] D1 0x13ae640, [1] D0 0x13ae7f0
    void Event(int pinIndex, ActorContext *ctx) override = 0; // [9] pure (0x1952680)

    static void Destroy(grapher::ActorAdd::Self *self);
    static void Destroy_ea13ae7f0(grapher::ActorAdd::Self *self);
};

// ActorCompare (_ZTV 0x20940e8, 11 slots, pure=[2, 9], sizeof == 52, align == 4)
class ActorCompare : public ActorBase {
public:
    struct Self { uint8_t opaque[256]; };

    ActorCompare() = default;
    explicit ActorCompare(uint32_t uniqueId);
    ~ActorCompare() override; // [0] D1 0x13a1940, [1] D0 0x13a1970
    void Event(int pinIndex, ActorContext *ctx) override = 0; // [9] pure (0x1952680)

    static void Destroy(grapher::ActorCompare::Self *self);
    static void Destroy_ea13a1970(grapher::ActorCompare::Self *self);
};

// ActorConvertor (_ZTV 0x2094268, 11 slots, pure=[2, 9], sizeof == 52, align == 4)
class ActorConvertor : public ActorBase {
public:
    struct Self { uint8_t opaque[256]; };

    ActorConvertor() = default;
    explicit ActorConvertor(uint32_t uniqueId);
    ~ActorConvertor() override; // [0] D1 0x13a3c30, [1] D0 0x13a3c60
    void Event(int pinIndex, ActorContext *ctx) override = 0; // [9] pure (0x1952680)

    static void Destroy(grapher::ActorConvertor::Self *self);
    static void Destroy_ea13a3c60(grapher::ActorConvertor::Self *self);
};

// ActorDivide (_ZTV 0x20946c8, 11 slots, pure=[2, 9], sizeof == 52, align == 4)
class ActorDivide : public ActorBase, private ActorMathEnum {
public:
    struct Self { uint8_t opaque[256]; };

    ActorDivide() = default;
    explicit ActorDivide(uint32_t uniqueId);
    ~ActorDivide() override; // [0] D1 0x13ae6a0, [1] D0 0x13ae750
    void Event(int pinIndex, ActorContext *ctx) override = 0; // [9] pure (0x1952680)

    static void Destroy(grapher::ActorDivide::Self *self);
    static void Destroy_ea13ae750(grapher::ActorDivide::Self *self);
};

// ActorMultiply (_ZTV 0x20945e8, 11 slots, pure=[2, 9], sizeof == 52, align == 4)
class ActorMultiply : public ActorBase, private ActorMathEnum {
public:
    struct Self { uint8_t opaque[256]; };

    ActorMultiply() = default;
    explicit ActorMultiply(uint32_t uniqueId);
    ~ActorMultiply() override; // [0] D1 0x13ae6d0, [1] D0 0x13ae700
    void Event(int pinIndex, ActorContext *ctx) override = 0; // [9] pure (0x1952680)

    static void Destroy(grapher::ActorMultiply::Self *self);
    static void Destroy_ea13ae700(grapher::ActorMultiply::Self *self);
};

// ActorSequence (_ZTV 0x2094828, 11 slots, pure=[], sizeof == 52, align == 4)
class ActorSequence : public ActorBase {
public:
    struct Self { uint8_t opaque[256]; };

    ActorSequence() = default;
    explicit ActorSequence(uint32_t uniqueId);
    ~ActorSequence() override; // [0] D1 0x13afbf0, [1] D0 0x13afca0
    void Init() override; // [2] 0x13af840 (RDI)
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13af720 (G4R)

    static int Event(grapher::ActorSequence::Self *self, int a2, grapher::ActorContext::Self *a3);
    static int Init(grapher::ActorSequence::Self *self);
    static void Destroy(grapher::ActorSequence::Self *self);
    static void Destroy_ea13afca0(grapher::ActorSequence::Self *self);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, grapher::ActorSequence::Self *>::value && std::is_same<A2, int>::value && std::is_same<A3, grapher::ActorContext::Self *>::value), int>::type = 0> static inline int Event(A1 a1, A2 a2, A3 a3) { return grapher::ActorSequence::Event(g4_arg_cast<grapher::ActorSequence::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<grapher::ActorContext::Self *>(a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorSequence::Self *>::value)), int>::type = 0> static inline int Init(A1 a1) { return grapher::ActorSequence::Init(g4_arg_cast<grapher::ActorSequence::Self *>(a1)); }
};

// ActorSetter (_ZTV 0x2094a28, 11 slots, pure=[2, 9], sizeof == 52, align == 4)
class ActorSetter : public ActorBase {
public:
    struct Self { uint8_t opaque[256]; };

    ActorSetter() = default;
    explicit ActorSetter(uint32_t uniqueId);
    ~ActorSetter() override; // [0] D1 0x13b1c70, [1] D0 0x13b1ca0
    void Event(int pinIndex, ActorContext *ctx) override = 0; // [9] pure (0x1952680)

    static void Destroy(grapher::ActorSetter::Self *self);
    static void Destroy_ea13b1ca0(grapher::ActorSetter::Self *self);
};

// ActorSubstract (_ZTV 0x2094708, 11 slots, pure=[2, 9], sizeof == 52, align == 4)
class ActorSubstract : public ActorBase, private ActorMathEnum {
public:
    struct Self { uint8_t opaque[256]; };

    ActorSubstract() = default;
    explicit ActorSubstract(uint32_t uniqueId);
    ~ActorSubstract() override; // [0] D1 0x13ae670, [1] D0 0x13ae7a0
    void Event(int pinIndex, ActorContext *ctx) override = 0; // [9] pure (0x1952680)

    static void Destroy(grapher::ActorSubstract::Self *self);
    static void Destroy_ea13ae7a0(grapher::ActorSubstract::Self *self);
};

// ActorSwitch (_ZTV 0x2094b48, 11 slots, pure=[2, 9], sizeof == 52, align == 4)
class ActorSwitch : public ActorBase {
public:
    struct Self { uint8_t opaque[256]; };

    ActorSwitch() = default;
    explicit ActorSwitch(uint32_t uniqueId);
    ~ActorSwitch() override; // [0] D1 0x13b3ee0, [1] D0 0x13b3f10
    void Event(int pinIndex, ActorContext *ctx) override = 0; // [9] pure (0x1952680)

    static void Destroy(grapher::ActorSwitch::Self *self);
    static void Destroy_ea13b3f10(grapher::ActorSwitch::Self *self);
};

// ActorCancel (_ZTV 0x2093f88, 11 slots, sizeof == 52, align == 4)
class ActorCancel : public ActorBase {
public:
    struct Self { uint8_t opaque[256]; };

    ActorCancel() = default;
    explicit ActorCancel(uint32_t uniqueId); // 0x139fd30
    ~ActorCancel() override; // [0] D1 0x139f8d0, [1] D0 0x139f900
    void Init() override; // [2] 0x139f940 (RDI)
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x139fd80 (G4R)

    static void Destroy(grapher::ActorCancel::Self *self);
    static void Destroy_ea139f900(grapher::ActorCancel::Self *self);
    static int Init(grapher::ActorCancel::Self *self);
    static int Event(grapher::ActorCancel::Self *self, int a2, grapher::ActorContext::Self *a3);
    static void (**Construct(::grapher::ActorCancel::Self *self, unsigned int a2))(::grapher::ActorCancel::Self *);
};

// ActorCompareInt (_ZTV 0x2094028, 11 slots, sizeof == 52, align == 4)
class ActorCompareInt : public ActorCompare {
public:
    struct Self { uint8_t opaque[256]; };

    ActorCompareInt() = default;
    explicit ActorCompareInt(uint32_t uniqueId); // 0x13a13e0
    ~ActorCompareInt() override; // [0] D1 0x139ff60, [1] D0 0x139ff90
    void Init() override; // [2] 0x13a0520 (RDI)
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13a15f0 (G4R [SHIELDED-G4R])

    static void Destroy(grapher::ActorCompareInt::Self *self);
    static void Destroy_ea139ff90(grapher::ActorCompareInt::Self *self);
    static int Init(grapher::ActorCompareInt::Self *self);
    static int Event(grapher::ActorContext::Self *a1, grapher::ActorCompareInt::Self *self, int a3, grapher::ActorContext::Self *a4);
    static void (**Construct(::grapher::ActorCompareInt::Self *self, unsigned int a2))(::grapher::ActorCompareInt::Self *);
};

// ActorCompareFloat (_ZTV 0x2094068, 11 slots, sizeof == 52, align == 4)
class ActorCompareFloat : public ActorCompare {
public:
    struct Self { uint8_t opaque[256]; };

    ActorCompareFloat() = default;
    explicit ActorCompareFloat(uint32_t uniqueId); // 0x13a1490
    ~ActorCompareFloat() override; // [0] D1 0x139fef0, [1] D0 0x139ff20
    void Init() override; // [2] 0x13a0c80 (RDI)
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13a1720 (G4R)

    static void Destroy(grapher::ActorCompareFloat::Self *self);
    static void Destroy_ea139ff20(grapher::ActorCompareFloat::Self *self);
    static int Init(grapher::ActorCompareFloat::Self *self);
    static void Event(grapher::ActorCompareFloat::Self *self, int a2, grapher::ActorContext::Self *a3);
    static void (**Construct(::grapher::ActorCompareFloat::Self *self, unsigned int a2))(::grapher::ActorCompareFloat::Self *);
};

// ActorCompareBool (_ZTV 0x20940a8, 11 slots, sizeof == 52, align == 4)
class ActorCompareBool : public ActorCompare {
public:
    struct Self { uint8_t opaque[256]; };

    ActorCompareBool() = default;
    explicit ActorCompareBool(uint32_t uniqueId); // 0x13a1540
    ~ActorCompareBool() override; // [0] D1 0x139fe80, [1] D0 0x139feb0
    void Init() override; // [2] 0x139ffd0 (RDI)
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13a1880 (G4R)

    static void Destroy(grapher::ActorCompareBool::Self *self);
    static void Destroy_ea139feb0(grapher::ActorCompareBool::Self *self);
    static int Init(grapher::ActorCompareBool::Self *self);
    static void Event(grapher::ActorCompareBool::Self *self, int a5, grapher::ActorContext::Self *a6);
    static void (**Construct(::grapher::ActorCompareBool::Self *self, unsigned int a2))(::grapher::ActorCompareBool::Self *);
};

// ActorConvertorIntFloat (_ZTV 0x2094168, 11 slots, sizeof == 52, align == 4)
class ActorConvertorIntFloat : public ActorConvertor {
public:
    struct Self { uint8_t opaque[256]; };

    ActorConvertorIntFloat() = default;
    explicit ActorConvertorIntFloat(uint32_t uniqueId); // 0x13a3020
    ~ActorConvertorIntFloat() override; // [0] D1 0x13a1b10, [1] D0 0x13a1b40
    void Init() override; // [2] 0x13a29c0 (RDI)
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13a32e0 (G4R)

    static void Destroy(grapher::ActorConvertorIntFloat::Self *self);
    static void Destroy_ea13a1b40(grapher::ActorConvertorIntFloat::Self *self);
    static int Init(grapher::ActorConvertorIntFloat::Self *self);
    static int Event(grapher::ActorConvertorIntFloat::Self *self, int a2, grapher::ActorContext::Self *a3);
    static void (**Construct(::grapher::ActorConvertorIntFloat::Self *self, unsigned int a2))(::grapher::ActorConvertorIntFloat::Self *);
};

// ActorConvertorFloatDouble (_ZTV 0x20941a8, 11 slots, sizeof == 52, align == 4)
class ActorConvertorFloatDouble : public ActorConvertor {
public:
    struct Self { uint8_t opaque[256]; };

    ActorConvertorFloatDouble() = default;
    explicit ActorConvertorFloatDouble(uint32_t uniqueId); // 0x13a30d0
    ~ActorConvertorFloatDouble() override; // [0] D1 0x13a1aa0, [1] D0 0x13a1ad0
    void Init() override; // [2] 0x13a2500 (RDI)
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13a3840 (G4R)

    static void Destroy(grapher::ActorConvertorFloatDouble::Self *self);
    static void Destroy_ea13a1ad0(grapher::ActorConvertorFloatDouble::Self *self);
    static int Init(grapher::ActorConvertorFloatDouble::Self *self);
    static void Event(grapher::ActorConvertorFloatDouble::Self *self, int a2, grapher::ActorContext::Self *a3);
    static void (**Construct(::grapher::ActorConvertorFloatDouble::Self *self, unsigned int a2))(::grapher::ActorConvertorFloatDouble::Self *);
};

// ActorConvertorFloatInt (_ZTV 0x20941e8, 11 slots, sizeof == 52, align == 4)
class ActorConvertorFloatInt : public ActorConvertor {
public:
    struct Self { uint8_t opaque[256]; };

    ActorConvertorFloatInt() = default;
    explicit ActorConvertorFloatInt(uint32_t uniqueId); // 0x13a3180
    ~ActorConvertorFloatInt() override; // [0] D1 0x13a1a30, [1] D0 0x13a1a60
    void Init() override; // [2] 0x13a2040 (RDI)
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13a3650 (G4R)

    static void Destroy(grapher::ActorConvertorFloatInt::Self *self);
    static void Destroy_ea13a1a60(grapher::ActorConvertorFloatInt::Self *self);
    static int Init(grapher::ActorConvertorFloatInt::Self *self);
    static void Event(grapher::ActorConvertorFloatInt::Self *self, int a2, grapher::ActorContext::Self *a3);
    static void (**Construct(::grapher::ActorConvertorFloatInt::Self *self, unsigned int a2))(::grapher::ActorConvertorFloatInt::Self *);
};

// ActorConvertorDoubleInt (_ZTV 0x2094228, 11 slots, sizeof == 52, align == 4)
class ActorConvertorDoubleInt : public ActorConvertor {
public:
    struct Self { uint8_t opaque[256]; };

    ActorConvertorDoubleInt() = default;
    explicit ActorConvertorDoubleInt(uint32_t uniqueId); // 0x13a3230
    ~ActorConvertorDoubleInt() override; // [0] D1 0x13a19c0, [1] D0 0x13a19f0
    void Init() override; // [2] 0x13a1b80 (RDI)
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13a3a40 (G4R)

    static void Destroy(grapher::ActorConvertorDoubleInt::Self *self);
    static void Destroy_ea13a19f0(grapher::ActorConvertorDoubleInt::Self *self);
    static int Init(grapher::ActorConvertorDoubleInt::Self *self);
    static void Event(grapher::ActorConvertorDoubleInt::Self *self, int a2, grapher::ActorContext::Self *a3);
    static void (**Construct(::grapher::ActorConvertorDoubleInt::Self *self, unsigned int a2))(::grapher::ActorConvertorDoubleInt::Self *);
};

// ActorDelay (_ZTV 0x20942a8, 11 slots, sizeof == 64, dsize == 61 [TAIL PAD], align == 4)
class ActorDelay : public ActorBase {
public:
    struct Self { uint8_t opaque[256]; };

    ActorDelay() = default;
    explicit ActorDelay(uint32_t uniqueId); // 0x13a5a90
    ~ActorDelay() override; // [0] D1 0x13a4340, [1] D0 0x13a4370
    void Init() override; // [2] 0x13a43b0 (RDI)
    int Update(int dt, ActorContext *ctx) override; // [6] 0x13a5160 (G4R)
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13a6000 (G4R)

    int32_t m_field34; // +0x34 (CVar int)
    int32_t m_field38; // +0x38 (CVar int)
    bool    m_field3C; // +0x3c (CVar bool; TAIL PAD: sizeof == 64, dsize == 61)

    static void Destroy(grapher::ActorDelay::Self *self);
    static void Destroy_ea13a4370(grapher::ActorDelay::Self *self);
    static int Init(grapher::ActorDelay::Self *self);
    static int * Update(grapher::ActorDelay::Self *self, int a2, grapher::ActorContext::Self *a3);
    static grapher::ActorDelay::Self * Construct(grapher::ActorDelay::Self *self, unsigned int a2);
    static int * Event(grapher::ActorDelay::Self *self, int *a2, grapher::ActorContext::Self *a3);
};

// ActorEnd (_ZTV 0x2094308, 11 slots, sizeof == 52, align == 4)
class ActorEnd : public ActorBase {
public:
    struct Self { uint8_t opaque[256]; };

    ActorEnd() = default;
    explicit ActorEnd(uint32_t uniqueId); // 0x13a7060
    ~ActorEnd() override; // [0] D1 0x13a6c30, [1] D0 0x13a6c60
    void Init() override; // [2] 0x13a6ca0 (G4R)
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13a70b0 (G4R)

    static void Destroy(grapher::ActorEnd::Self *self);
    static void Destroy_ea13a6c60(grapher::ActorEnd::Self *self);
    static int Init(grapher::ActorEnd::Self *self);
    static char * Event(grapher::ActorEnd::Self *self, int a2, grapher::ActorContext::Self *a3);
    static void (**Construct(::grapher::ActorEnd::Self *self, unsigned int a2))(::grapher::ActorEnd::Self *);
};

// ActorMultiplyInt (_ZTV 0x20943a8, 11 slots, sizeof == 52, align == 4)
class ActorMultiplyInt : public ActorMultiply {
public:
    struct Self { uint8_t opaque[256]; };

    ActorMultiplyInt() = default;
    explicit ActorMultiplyInt(uint32_t uniqueId); // 0x13abe50
    ~ActorMultiplyInt() override; // [0] D1 0x13a7360, [1] D0 0x13a7390
    void Init() override; // [2] 0x13aadd0 (RDI)
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13ad390 (G4R)

    static void Destroy(grapher::ActorMultiplyInt::Self *self);
    static void Destroy_ea13a7390(grapher::ActorMultiplyInt::Self *self);
    static int Init(grapher::ActorMultiplyInt::Self *self);
    static int Event(grapher::ActorMultiplyInt::Self *self, int a2, grapher::ActorContext::Self *a3);
    static void (**Construct(::grapher::ActorMultiplyInt::Self *self, unsigned int a2))(::grapher::ActorMultiplyInt::Self *);
};

// ActorMultiplyFloat (_ZTV 0x20943e8, 11 slots, sizeof == 52, align == 4)
class ActorMultiplyFloat : public ActorMultiply {
public:
    struct Self { uint8_t opaque[256]; };

    ActorMultiplyFloat() = default;
    explicit ActorMultiplyFloat(uint32_t uniqueId); // 0x13abf00
    ~ActorMultiplyFloat() override; // [0] D1 0x13a72f0, [1] D0 0x13a7320
    void Init() override; // [2] 0x13aa620 (RDI)
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13ad740 (G4R)

    static void Destroy(grapher::ActorMultiplyFloat::Self *self);
    static void Destroy_ea13a7320(grapher::ActorMultiplyFloat::Self *self);
    static int Init(grapher::ActorMultiplyFloat::Self *self);
    static int Event(grapher::ActorMultiplyFloat::Self *self, int a2, grapher::ActorContext::Self *a3);
    static void (**Construct(::grapher::ActorMultiplyFloat::Self *self, unsigned int a2))(::grapher::ActorMultiplyFloat::Self *);
};

// ActorDivideInt (_ZTV 0x2094428, 11 slots, sizeof == 52, align == 4)
class ActorDivideInt : public ActorDivide {
public:
    struct Self { uint8_t opaque[256]; };

    ActorDivideInt() = default;
    explicit ActorDivideInt(uint32_t uniqueId); // 0x13abfb0
    ~ActorDivideInt() override; // [0] D1 0x13a7440, [1] D0 0x13a7470
    void Init() override; // [2] 0x13a9ce0 (RDI)
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13ace40 (G4R)

    static void Destroy(grapher::ActorDivideInt::Self *self);
    static void Destroy_ea13a7470(grapher::ActorDivideInt::Self *self);
    static int Init(grapher::ActorDivideInt::Self *self);
    static void Event(grapher::ActorDivideInt::Self *self, int a2, grapher::ActorContext::Self *a3);
    static void (**Construct(::grapher::ActorDivideInt::Self *self, unsigned int a2))(::grapher::ActorDivideInt::Self *);
};

// ActorDivideFloat (_ZTV 0x2094468, 11 slots, sizeof == 52, align == 4)
class ActorDivideFloat : public ActorDivide {
public:
    struct Self { uint8_t opaque[256]; };

    ActorDivideFloat() = default;
    explicit ActorDivideFloat(uint32_t uniqueId); // 0x13ac060
    ~ActorDivideFloat() override; // [0] D1 0x13a73d0, [1] D0 0x13a7400
    void Init() override; // [2] 0x13a9530 (RDI)
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13ae280 (G4R)

    static void Destroy(grapher::ActorDivideFloat::Self *self);
    static void Destroy_ea13a7400(grapher::ActorDivideFloat::Self *self);
    static int Init(grapher::ActorDivideFloat::Self *self);
    static int Event(grapher::ActorDivideFloat::Self *self, int a2, grapher::ActorContext::Self *a3);
    static void (**Construct(::grapher::ActorDivideFloat::Self *self, unsigned int a2))(::grapher::ActorDivideFloat::Self *);
};

// ActorSubstractInt (_ZTV 0x20944a8, 11 slots, sizeof == 52, align == 4)
class ActorSubstractInt : public ActorSubstract {
public:
    struct Self { uint8_t opaque[256]; };

    ActorSubstractInt() = default;
    explicit ActorSubstractInt(uint32_t uniqueId); // 0x13ac110
    ~ActorSubstractInt() override; // [0] D1 0x13a7520, [1] D0 0x13a7550
    void Init() override; // [2] 0x13a8d80 (RDI)
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13aca90 (G4R)

    static void Destroy(grapher::ActorSubstractInt::Self *self);
    static void Destroy_ea13a7550(grapher::ActorSubstractInt::Self *self);
    static int Init(grapher::ActorSubstractInt::Self *self);
    static void Event(grapher::ActorSubstractInt::Self *self, int a2, grapher::ActorContext::Self *a3);
    static void (**Construct(::grapher::ActorSubstractInt::Self *self, unsigned int a2))(::grapher::ActorSubstractInt::Self *);
};

// ActorSubstractFloat (_ZTV 0x20944e8, 11 slots, sizeof == 52, align == 4)
class ActorSubstractFloat : public ActorSubstract {
public:
    struct Self { uint8_t opaque[256]; };

    ActorSubstractFloat() = default;
    explicit ActorSubstractFloat(uint32_t uniqueId); // 0x13ac1c0
    ~ActorSubstractFloat() override; // [0] D1 0x13a74b0, [1] D0 0x13a74e0
    void Init() override; // [2] 0x13a85d0 (RDI)
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13adec0 (G4R)

    static void Destroy(grapher::ActorSubstractFloat::Self *self);
    static void Destroy_ea13a74e0(grapher::ActorSubstractFloat::Self *self);
    static int Init(grapher::ActorSubstractFloat::Self *self);
    static int Event(grapher::ActorSubstractFloat::Self *self, int a2, grapher::ActorContext::Self *a3);
    static void (**Construct(::grapher::ActorSubstractFloat::Self *self, unsigned int a2))(::grapher::ActorSubstractFloat::Self *);
};

// ActorAddInt (_ZTV 0x2094528, 11 slots, sizeof == 52, align == 4)
class ActorAddInt : public ActorAdd {
public:
    struct Self { uint8_t opaque[256]; };

    ActorAddInt() = default;
    explicit ActorAddInt(uint32_t uniqueId); // 0x13ac270
    ~ActorAddInt() override; // [0] D1 0x13a7600, [1] D0 0x13a7630
    void Init() override; // [2] 0x13a7e20 (RDI)
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13ac6e0 (G4R)

    static void Destroy(grapher::ActorAddInt::Self *self);
    static void Destroy_ea13a7630(grapher::ActorAddInt::Self *self);
    static int Init(grapher::ActorAddInt::Self *self);
    static void Event(grapher::ActorAddInt::Self *self, int a2, grapher::ActorContext::Self *a3);
    static void (**Construct(::grapher::ActorAddInt::Self *self, unsigned int a2))(::grapher::ActorAddInt::Self *);
};

// ActorAddFloat (_ZTV 0x2094568, 11 slots, sizeof == 52, align == 4)
class ActorAddFloat : public ActorAdd {
public:
    struct Self { uint8_t opaque[256]; };

    ActorAddFloat() = default;
    explicit ActorAddFloat(uint32_t uniqueId); // 0x13ac320
    ~ActorAddFloat() override; // [0] D1 0x13a7590, [1] D0 0x13a75c0
    void Init() override; // [2] 0x13a7670 (RDI)
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13adb00 (G4R)

    static void Destroy(grapher::ActorAddFloat::Self *self);
    static void Destroy_ea13a75c0(grapher::ActorAddFloat::Self *self);
    static int Init(grapher::ActorAddFloat::Self *self);
    static int Event(grapher::ActorAddFloat::Self *self, int a2, grapher::ActorContext::Self *a3);
    static void (**Construct(::grapher::ActorAddFloat::Self *self, unsigned int a2))(::grapher::ActorAddFloat::Self *);
};

// ActorIncrement (_ZTV 0x20945a8, 11 slots, sizeof == 52, align == 4)
class ActorIncrement : public ActorBase {
public:
    struct Self { uint8_t opaque[256]; };

    ActorIncrement() = default;
    explicit ActorIncrement(uint32_t uniqueId); // 0x13ac3d0
    ~ActorIncrement() override; // [0] D1 0x13a7280, [1] D0 0x13a72b0
    void Init() override; // [2] 0x13ab580 (RDI)
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13ac420 (G4R)

    static void Destroy(grapher::ActorIncrement::Self *self);
    static void Destroy_ea13a72b0(grapher::ActorIncrement::Self *self);
    static int Init(grapher::ActorIncrement::Self *self);
    static grapher::ActorContext::Self * Event(grapher::ActorIncrement::Self *self, int a2, grapher::ActorContext::Self *a3);
    static void (**Construct(::grapher::ActorIncrement::Self *self, unsigned int a2))(::grapher::ActorIncrement::Self *);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorIncrement::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, grapher::ActorContext::Self *>::value)), int>::type = 0> static inline grapher::ActorContext::Self * Event(A1 a1, A2 a2, A3 a3) { return grapher::ActorIncrement::Event(g4_arg_cast<grapher::ActorIncrement::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<grapher::ActorContext::Self *>(a3)); }
};

// ActorPrint (_ZTV 0x2094788, 11 slots, sizeof == 52, align == 4)
class ActorPrint : public ActorBase {
public:
    struct Self { uint8_t opaque[256]; };

    ActorPrint() = default;
    explicit ActorPrint(uint32_t uniqueId); // 0x13aed20
    ~ActorPrint() override; // [0] D1 0x13ae840, [1] D0 0x13ae870
    void Init() override; // [2] 0x13ae990 (G4R)
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13ae8b0 (G4R)

    static void Destroy(grapher::ActorPrint::Self *self);
    static void Destroy_ea13ae870(grapher::ActorPrint::Self *self);
    static int Event(grapher::ActorPrint::Self *self, int a2, grapher::ActorContext::Self *a3);
    static int Init(grapher::ActorPrint::Self *self);
    static void (**Construct(::grapher::ActorPrint::Self *self, unsigned int a2))(::grapher::ActorPrint::Self *);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorPrint::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { grapher::ActorPrint::Destroy(g4_arg_cast<grapher::ActorPrint::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, grapher::ActorPrint::Self *>::value)), int>::type = 0> static inline void Destroy_ea13ae870(A1 a1) { grapher::ActorPrint::Destroy_ea13ae870(g4_arg_cast<grapher::ActorPrint::Self *>(a1)); }
};

// ActorRandomNumber (_ZTV 0x20947c8, 11 slots, sizeof == 52, align == 4)
class ActorRandomNumber : public ActorBase {
public:
    struct Self { uint8_t opaque[256]; };

    ActorRandomNumber() = default;
    explicit ActorRandomNumber(uint32_t uniqueId); // 0x13af4a0
    ~ActorRandomNumber() override; // [0] D1 0x13aed70, [1] D0 0x13aeda0
    void Init() override; // [2] 0x13aede0 (RDI)
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13af4f0 (G4R)

    static void Destroy(grapher::ActorRandomNumber::Self *self);
    static void Destroy_ea13aeda0(grapher::ActorRandomNumber::Self *self);
    static int Init(grapher::ActorRandomNumber::Self *self);
    static int Event(grapher::ActorRandomNumber::Self *self, int a2, grapher::ActorContext::Self *a3);
    static void (**Construct(::grapher::ActorRandomNumber::Self *self, unsigned int a2))(::grapher::ActorRandomNumber::Self *);
};

// ActorSequenceIn (_ZTV 0x2094868, 11 slots, sizeof == 52, align == 4)
class ActorSequenceIn : public ActorSequence {
public:
    struct Self { uint8_t opaque[256]; };

    ActorSequenceIn() = default;
    explicit ActorSequenceIn(uint32_t uniqueId); // 0x13afa90
    ~ActorSequenceIn() override; // [0] D1 0x13af7d0, [1] D0 0x13af800
    void Init() override; // [2] 0x13afa00 (RDI)
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13afc60 (RDI)

    static void Destroy(grapher::ActorSequenceIn::Self *self);
    static void Destroy_ea13af800(grapher::ActorSequenceIn::Self *self);
    static int Init(grapher::ActorSequenceIn::Self *self);
    static int Event(grapher::ActorSequenceIn::Self *self, int a2, grapher::ActorContext::Self *a3);
    static void (**Construct(::grapher::ActorSequenceIn::Self *self, unsigned int a2))(::grapher::ActorSequenceIn::Self *);
};

// ActorSequenceOut (_ZTV 0x20948a8, 11 slots, sizeof == 52, align == 4)
class ActorSequenceOut : public ActorSequence {
public:
    struct Self { uint8_t opaque[256]; };

    ActorSequenceOut() = default;
    explicit ActorSequenceOut(uint32_t uniqueId); // 0x13afb40
    ~ActorSequenceOut() override; // [0] D1 0x13af760, [1] D0 0x13af790
    void Init() override; // [2] 0x13af970 (RDI)
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13afc20 (RDI)

    static void Destroy(grapher::ActorSequenceOut::Self *self);
    static void Destroy_ea13af790(grapher::ActorSequenceOut::Self *self);
    static int Init(grapher::ActorSequenceOut::Self *self);
    static int Event(grapher::ActorSequenceOut::Self *self, int a2, grapher::ActorContext::Self *a3);
    static void (**Construct(::grapher::ActorSequenceOut::Self *self, unsigned int a2))(::grapher::ActorSequenceOut::Self *);
};

// ActorSetterInt (_ZTV 0x2094928, 11 slots, sizeof == 52, align == 4)
class ActorSetterInt : public ActorSetter {
public:
    struct Self { uint8_t opaque[256]; };

    ActorSetterInt() = default;
    explicit ActorSetterInt(uint32_t uniqueId); // 0x13b13e0
    ~ActorSetterInt() override; // [0] D1 0x13afe40, [1] D0 0x13afe70
    void Init() override; // [2] 0x13b0a60 (RDI)
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13b16a0 (G4R)

    static void Destroy(grapher::ActorSetterInt::Self *self);
    static void Destroy_ea13afe70(grapher::ActorSetterInt::Self *self);
    static int Init(grapher::ActorSetterInt::Self *self);
    static void Event(grapher::ActorSetterInt::Self *self, int a2, grapher::ActorContext::Self *a3);
    static void (**Construct(::grapher::ActorSetterInt::Self *self, unsigned int a2))(::grapher::ActorSetterInt::Self *);
};

// ActorSetterCst (_ZTV 0x2094968, 11 slots, sizeof == 52, align == 4)
class ActorSetterCst : public ActorSetter {
public:
    struct Self { uint8_t opaque[256]; };

    ActorSetterCst() = default;
    explicit ActorSetterCst(uint32_t uniqueId); // 0x13b1490
    ~ActorSetterCst() override; // [0] D1 0x13afcf0, [1] D0 0x13afd20
    void Init() override; // [2] 0x13b05a0 (RDI)
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13afeb0 (G4R)

    static void Destroy(grapher::ActorSetterCst::Self *self);
    static void Destroy_ea13afd20(grapher::ActorSetterCst::Self *self);
    static int Event(grapher::ActorSetterCst::Self *self, int a2, grapher::ActorContext::Self *a3);
    static int Init(grapher::ActorSetterCst::Self *self);
    static void (**Construct(::grapher::ActorSetterCst::Self *self, unsigned int a2))(::grapher::ActorSetterCst::Self *);
};

// ActorSetterFloat (_ZTV 0x20949a8, 11 slots, sizeof == 52, align == 4)
class ActorSetterFloat : public ActorSetter {
public:
    struct Self { uint8_t opaque[256]; };

    ActorSetterFloat() = default;
    explicit ActorSetterFloat(uint32_t uniqueId); // 0x13b1540
    ~ActorSetterFloat() override; // [0] D1 0x13afdd0, [1] D0 0x13afe00
    void Init() override; // [2] 0x13b0f20 (RDI)
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13b1890 (G4R)

    static void Destroy(grapher::ActorSetterFloat::Self *self);
    static void Destroy_ea13afe00(grapher::ActorSetterFloat::Self *self);
    static int Init(grapher::ActorSetterFloat::Self *self);
    static void Event(grapher::ActorSetterFloat::Self *self, int a2, grapher::ActorContext::Self *a3);
    static void (**Construct(::grapher::ActorSetterFloat::Self *self, unsigned int a2))(::grapher::ActorSetterFloat::Self *);
};

// ActorSetterBool (_ZTV 0x20949e8, 11 slots, sizeof == 52, align == 4)
class ActorSetterBool : public ActorSetter {
public:
    struct Self { uint8_t opaque[256]; };

    ActorSetterBool() = default;
    explicit ActorSetterBool(uint32_t uniqueId); // 0x13b15f0
    ~ActorSetterBool() override; // [0] D1 0x13afd60, [1] D0 0x13afd90
    void Init() override; // [2] 0x13b00e0 (RDI)
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13b1a80 (G4R)

    static void Destroy(grapher::ActorSetterBool::Self *self);
    static void Destroy_ea13afd90(grapher::ActorSetterBool::Self *self);
    static int Init(grapher::ActorSetterBool::Self *self);
    static void Event(grapher::ActorSetterBool::Self *self, int a2, grapher::ActorContext::Self *a3);
    static void (**Construct(::grapher::ActorSetterBool::Self *self, unsigned int a2))(::grapher::ActorSetterBool::Self *);
};

// ActorStart (_ZTV 0x2094a68, 11 slots, sizeof == 52, align == 4)
class ActorStart : public ActorBase {
public:
    struct Self { uint8_t opaque[256]; };

    ActorStart() = default;
    explicit ActorStart(uint32_t uniqueId); // 0x13b26e0
    ~ActorStart() override; // [0] D1 0x13b1d30, [1] D0 0x13b1d60
    void Init() override; // [2] 0x13b1da0 (G4R)
    void Loaded() override; // [3] 0x13b2160 (RDI)
    bool IsStart() const override; // [5] 0x13b2730 (RDI)
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13b1cf0 (G4R)

    static int Event(grapher::ActorStart::Self *self, int a2, grapher::ActorContext::Self *a3);
    static void Destroy(grapher::ActorStart::Self *self);
    static void Destroy_ea13b1d60(grapher::ActorStart::Self *self);
    static int Init(grapher::ActorStart::Self *self);
    static int Loaded(grapher::ActorStart::Self *self);
    static void (**Construct(::grapher::ActorStart::Self *self, unsigned int a2))(::grapher::ActorStart::Self *);
};

// ActorSwitchSwitch (_ZTV 0x2094b08, 11 slots, sizeof == 52, align == 4)
class ActorSwitchSwitch : public ActorSwitch {
public:
    struct Self { uint8_t opaque[256]; };

    ActorSwitchSwitch() = default;
    explicit ActorSwitchSwitch(uint32_t uniqueId); // 0x13b3bb0
    ~ActorSwitchSwitch() override; // [0] D1 0x13b2740, [1] D0 0x13b2770
    void Init() override; // [2] 0x13b2820 (RDI)
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13b3c60 (G4R)

    static void Destroy(grapher::ActorSwitchSwitch::Self *self);
    static void Destroy_ea13b2770(grapher::ActorSwitchSwitch::Self *self);
    static int Init(grapher::ActorSwitchSwitch::Self *self);
    static void (**Construct(::grapher::ActorSwitchSwitch::Self *self, unsigned int a2))(::grapher::ActorSwitchSwitch::Self *);
};

// ActorSwitchRandom (_ZTV 0x2094ac8, 11 slots, sizeof == 52, align == 4)
class ActorSwitchRandom : public ActorSwitch {
public:
    struct Self { uint8_t opaque[256]; };

    ActorSwitchRandom() = default;
    explicit ActorSwitchRandom(uint32_t uniqueId); // 0x13b3b00
    ~ActorSwitchRandom() override; // [0] D1 0x13b27b0, [1] D0 0x13b27e0
    void Init() override; // [2] 0x13b3190 (RDI)
    void Event(int pinIndex, ActorContext *ctx) override; // [9] 0x13b3ce0 (G4R)

    static void Destroy(grapher::ActorSwitchRandom::Self *self);
    static void Destroy_ea13b27e0(grapher::ActorSwitchRandom::Self *self);
    static int Init(grapher::ActorSwitchRandom::Self *self);
    static void Event(grapher::ActorSwitchRandom::Self *self, int a2, grapher::ActorContext::Self *a3);
    static void (**Construct(::grapher::ActorSwitchRandom::Self *self, unsigned int a2))(::grapher::ActorSwitchRandom::Self *);
};

// ActorTrigger (_ZTV 0x2094b88, 11 slots, sizeof == 52, align == 4)
class ActorTrigger : public ActorBase {
public:
    struct Self { uint8_t opaque[256]; };

    ActorTrigger() = default;
    explicit ActorTrigger(uint32_t uniqueId); // 0x13b4340
    ~ActorTrigger() override; // [0] D1 0x13b3f80, [1] D0 0x13b3fb0
    void Init() override; // [2] 0x13b3ff0 (RDI)
    void Loaded() override; // [3] 0x13b3f60 (RDI)
    int Update(int dt, ActorContext *ctx) override; // [6] 0x13b3f70 (RDI)

    static void Update();
    static void Destroy(grapher::ActorTrigger::Self *self);
    static void Destroy_ea13b3fb0(grapher::ActorTrigger::Self *self);
    static int Init(grapher::ActorTrigger::Self *self);
    static void (**Construct(::grapher::ActorTrigger::Self *self, unsigned int a2))(::grapher::ActorTrigger::Self *);
};

} // namespace grapher
