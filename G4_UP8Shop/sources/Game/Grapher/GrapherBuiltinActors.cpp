#include "Core/Utils/DecompTypes.h"
#include "Game/Grapher/GrapherBuiltinActors.h"

#include <cstddef>
#include <cstdint>

extern uint32_t dword_213B808[16];

namespace g4_std {
namespace string {
namespace Rep {
void M_destroy(void *a1);
} // namespace Rep
uint32_t *construct_from_cstr(uint32_t *a1, char *s);
} // namespace string
} // namespace g4_std

extern "C" {
void g4r_139fd80(void);
void g4r_13a15f0(void);
void g4r_13a1720(void);
void g4r_13a1880(void);
void g4r_13a32e0(void);
void g4r_13a3650(void);
void g4r_13a3840(void);
void g4r_13a3a40(void);
void g4r_13a5160(void);
void g4r_13a6000(void);
void g4r_13a6ca0(void);
void g4r_13a70b0(void);
void g4r_13ac420(void);
void g4r_13ac6e0(void);
void g4r_13aca90(void);
void g4r_13ace40(void);
void g4r_13ad390(void);
void g4r_13ad740(void);
void g4r_13adb00(void);
void g4r_13adec0(void);
void g4r_13ae280(void);
void g4r_13ae8b0(void);
void g4r_13ae990(void);
void g4r_13af4f0(void);
void g4r_13af720(void);
void g4r_13afeb0(void);
void g4r_13b16a0(void);
void g4r_13b1890(void);
void g4r_13b1a80(void);
void g4r_13b1cf0(void);
void g4r_13b1da0(void);
void g4r_13b3c60(void);
void g4r_13b3ce0(void);
}

namespace {
template <typename T> struct TailProbe : T { uint8_t tail; };

static void SetActorCategory(grapher::ActorBase *actor, const char *category) {
    uint32_t strData = 0;
    g4_std::string::construct_from_cstr(&strData, const_cast<char *>(category));
    actor->SetCategoryName(&strData);
    void *rep = reinterpret_cast<void *>(static_cast<uintptr_t>(strData - 12));
    if (reinterpret_cast<uint32_t *>(rep) != dword_213B808
        && __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(strData - 4)), -1) <= 0) {
        g4_std::string::Rep::M_destroy(rep);
    }
}
} // namespace

namespace grapher {

ActorAdd::ActorAdd(uint32_t uniqueId) : ActorBase(uniqueId) { SetActorCategory(this, "Math"); }
ActorAdd::~ActorAdd() = default;

ActorCompare::ActorCompare(uint32_t uniqueId) : ActorBase(uniqueId) { SetActorCategory(this, "Comparison"); }
ActorCompare::~ActorCompare() = default;

ActorConvertor::ActorConvertor(uint32_t uniqueId) : ActorBase(uniqueId) { SetActorCategory(this, "Convertors"); }
ActorConvertor::~ActorConvertor() = default;

ActorDivide::ActorDivide(uint32_t uniqueId) : ActorBase(uniqueId) { SetActorCategory(this, "Math"); }
ActorDivide::~ActorDivide() = default;

ActorMultiply::ActorMultiply(uint32_t uniqueId) : ActorBase(uniqueId) { SetActorCategory(this, "Math"); }
ActorMultiply::~ActorMultiply() = default;

ActorSequence::ActorSequence(uint32_t uniqueId) : ActorBase(uniqueId) { SetActorCategory(this, "Sequences"); }
ActorSequence::~ActorSequence() = default;
void ActorSequence::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13af720)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorSetter::ActorSetter(uint32_t uniqueId) : ActorBase(uniqueId) { SetActorCategory(this, "Set Variable"); }
ActorSetter::~ActorSetter() = default;

ActorSubstract::ActorSubstract(uint32_t uniqueId) : ActorBase(uniqueId) { SetActorCategory(this, "Math"); }
ActorSubstract::~ActorSubstract() = default;

ActorSwitch::ActorSwitch(uint32_t uniqueId) : ActorBase(uniqueId) { SetActorCategory(this, "Switch"); }
ActorSwitch::~ActorSwitch() = default;

ActorCancel::ActorCancel(uint32_t uniqueId) : ActorBase(uniqueId) {}
ActorCancel::~ActorCancel() = default;
void ActorCancel::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_139fd80)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorCompareInt::ActorCompareInt(uint32_t uniqueId) : ActorCompare(uniqueId) {}
ActorCompareInt::~ActorCompareInt() = default;
void ActorCompareInt::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13a15f0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorCompareFloat::ActorCompareFloat(uint32_t uniqueId) : ActorCompare(uniqueId) {}
ActorCompareFloat::~ActorCompareFloat() = default;
void ActorCompareFloat::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13a1720)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorCompareBool::ActorCompareBool(uint32_t uniqueId) : ActorCompare(uniqueId) {}
ActorCompareBool::~ActorCompareBool() = default;
void ActorCompareBool::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13a1880)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorConvertorIntFloat::ActorConvertorIntFloat(uint32_t uniqueId) : ActorConvertor(uniqueId) {}
ActorConvertorIntFloat::~ActorConvertorIntFloat() = default;
void ActorConvertorIntFloat::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13a32e0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorConvertorFloatDouble::ActorConvertorFloatDouble(uint32_t uniqueId) : ActorConvertor(uniqueId) {}
ActorConvertorFloatDouble::~ActorConvertorFloatDouble() = default;
void ActorConvertorFloatDouble::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13a3840)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorConvertorFloatInt::ActorConvertorFloatInt(uint32_t uniqueId) : ActorConvertor(uniqueId) {}
ActorConvertorFloatInt::~ActorConvertorFloatInt() = default;
void ActorConvertorFloatInt::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13a3650)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorConvertorDoubleInt::ActorConvertorDoubleInt(uint32_t uniqueId) : ActorConvertor(uniqueId) {}
ActorConvertorDoubleInt::~ActorConvertorDoubleInt() = default;
void ActorConvertorDoubleInt::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13a3a40)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

// ActorDelay::ActorDelay(uint32_t) (0x13a5a90) registers 3 default-context CVars and lives in
// G4_UP8Shop/lib/grapher/decompiled/grapher_ActorDelay.cpp.
ActorDelay::~ActorDelay() = default;
int ActorDelay::Update(int dt, ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, int, uint32_t)>(&g4r_13a5160)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), dt, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
void ActorDelay::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13a6000)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorEnd::ActorEnd(uint32_t uniqueId) : ActorBase(uniqueId) {}
ActorEnd::~ActorEnd() = default;
void ActorEnd::Init() { reinterpret_cast<void (*)(uint32_t)>(&g4r_13a6ca0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this))); }
void ActorEnd::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13a70b0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorMultiplyInt::ActorMultiplyInt(uint32_t uniqueId) : ActorMultiply(uniqueId) {}
ActorMultiplyInt::~ActorMultiplyInt() = default;
void ActorMultiplyInt::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13ad390)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorMultiplyFloat::ActorMultiplyFloat(uint32_t uniqueId) : ActorMultiply(uniqueId) {}
ActorMultiplyFloat::~ActorMultiplyFloat() = default;
void ActorMultiplyFloat::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13ad740)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorDivideInt::ActorDivideInt(uint32_t uniqueId) : ActorDivide(uniqueId) {}
ActorDivideInt::~ActorDivideInt() = default;
void ActorDivideInt::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13ace40)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorDivideFloat::ActorDivideFloat(uint32_t uniqueId) : ActorDivide(uniqueId) {}
ActorDivideFloat::~ActorDivideFloat() = default;
void ActorDivideFloat::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13ae280)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorSubstractInt::ActorSubstractInt(uint32_t uniqueId) : ActorSubstract(uniqueId) {}
ActorSubstractInt::~ActorSubstractInt() = default;
void ActorSubstractInt::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13aca90)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorSubstractFloat::ActorSubstractFloat(uint32_t uniqueId) : ActorSubstract(uniqueId) {}
ActorSubstractFloat::~ActorSubstractFloat() = default;
void ActorSubstractFloat::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13adec0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorAddInt::ActorAddInt(uint32_t uniqueId) : ActorAdd(uniqueId) {}
ActorAddInt::~ActorAddInt() = default;
void ActorAddInt::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13ac6e0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorAddFloat::ActorAddFloat(uint32_t uniqueId) : ActorAdd(uniqueId) {}
ActorAddFloat::~ActorAddFloat() = default;
void ActorAddFloat::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13adb00)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorIncrement::ActorIncrement(uint32_t uniqueId) : ActorBase(uniqueId) {}
ActorIncrement::~ActorIncrement() = default;
void ActorIncrement::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13ac420)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorPrint::ActorPrint(uint32_t uniqueId) : ActorBase(uniqueId) {}
ActorPrint::~ActorPrint() = default;
void ActorPrint::Init() { reinterpret_cast<void (*)(uint32_t)>(&g4r_13ae990)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this))); }
void ActorPrint::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13ae8b0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorRandomNumber::ActorRandomNumber(uint32_t uniqueId) : ActorBase(uniqueId) {}
ActorRandomNumber::~ActorRandomNumber() = default;
void ActorRandomNumber::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13af4f0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorSequenceIn::ActorSequenceIn(uint32_t uniqueId) : ActorSequence(uniqueId) {}
ActorSequenceIn::~ActorSequenceIn() = default;

ActorSequenceOut::ActorSequenceOut(uint32_t uniqueId) : ActorSequence(uniqueId) {}
ActorSequenceOut::~ActorSequenceOut() = default;

ActorSetterInt::ActorSetterInt(uint32_t uniqueId) : ActorSetter(uniqueId) {}
ActorSetterInt::~ActorSetterInt() = default;
void ActorSetterInt::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13b16a0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorSetterCst::ActorSetterCst(uint32_t uniqueId) : ActorSetter(uniqueId) {}
ActorSetterCst::~ActorSetterCst() = default;
void ActorSetterCst::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13afeb0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorSetterFloat::ActorSetterFloat(uint32_t uniqueId) : ActorSetter(uniqueId) {}
ActorSetterFloat::~ActorSetterFloat() = default;
void ActorSetterFloat::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13b1890)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorSetterBool::ActorSetterBool(uint32_t uniqueId) : ActorSetter(uniqueId) {}
ActorSetterBool::~ActorSetterBool() = default;
void ActorSetterBool::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13b1a80)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorStart::ActorStart(uint32_t uniqueId) : ActorBase(uniqueId) {}
ActorStart::~ActorStart() = default;
void ActorStart::Init() { reinterpret_cast<void (*)(uint32_t)>(&g4r_13b1da0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this))); }
// Binary VA: 0x13b2730
bool ActorStart::IsStart() const { return true; }
void ActorStart::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13b1cf0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorSwitchSwitch::ActorSwitchSwitch(uint32_t uniqueId) : ActorSwitch(uniqueId) {}
ActorSwitchSwitch::~ActorSwitchSwitch() = default;
void ActorSwitchSwitch::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13b3c60)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorSwitchRandom::ActorSwitchRandom(uint32_t uniqueId) : ActorSwitch(uniqueId) {}
ActorSwitchRandom::~ActorSwitchRandom() = default;
void ActorSwitchRandom::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13b3ce0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorTrigger::ActorTrigger(uint32_t uniqueId) : ActorBase(uniqueId) {}
ActorTrigger::~ActorTrigger() = default;
// Binary VA: 0x13b3f70
int ActorTrigger::Update(int, ActorContext *) { return 0; }

static void VerifyGrapherBuiltinActorsLayout() {
    static_assert(sizeof(ActorAdd) == 52 && alignof(ActorAdd) == 4, "ActorAdd layout");
    static_assert(sizeof(ActorCompare) == 52 && alignof(ActorCompare) == 4, "ActorCompare layout");
    static_assert(sizeof(ActorConvertor) == 52 && alignof(ActorConvertor) == 4, "ActorConvertor layout");
    static_assert(sizeof(ActorDivide) == 52 && alignof(ActorDivide) == 4, "ActorDivide layout");
    static_assert(sizeof(ActorMultiply) == 52 && alignof(ActorMultiply) == 4, "ActorMultiply layout");
    static_assert(sizeof(ActorSequence) == 52 && alignof(ActorSequence) == 4, "ActorSequence layout");
    static_assert(sizeof(ActorSetter) == 52 && alignof(ActorSetter) == 4, "ActorSetter layout");
    static_assert(sizeof(ActorSubstract) == 52 && alignof(ActorSubstract) == 4, "ActorSubstract layout");
    static_assert(sizeof(ActorSwitch) == 52 && alignof(ActorSwitch) == 4, "ActorSwitch layout");
    static_assert(sizeof(ActorCancel) == 52 && alignof(ActorCancel) == 4, "ActorCancel layout");
    static_assert(sizeof(ActorCompareInt) == 52 && alignof(ActorCompareInt) == 4, "ActorCompareInt layout");
    static_assert(sizeof(ActorCompareFloat) == 52 && alignof(ActorCompareFloat) == 4, "ActorCompareFloat layout");
    static_assert(sizeof(ActorCompareBool) == 52 && alignof(ActorCompareBool) == 4, "ActorCompareBool layout");
    static_assert(sizeof(ActorConvertorIntFloat) == 52 && alignof(ActorConvertorIntFloat) == 4, "ActorConvertorIntFloat layout");
    static_assert(sizeof(ActorConvertorFloatDouble) == 52 && alignof(ActorConvertorFloatDouble) == 4, "ActorConvertorFloatDouble layout");
    static_assert(sizeof(ActorConvertorFloatInt) == 52 && alignof(ActorConvertorFloatInt) == 4, "ActorConvertorFloatInt layout");
    static_assert(sizeof(ActorConvertorDoubleInt) == 52 && alignof(ActorConvertorDoubleInt) == 4, "ActorConvertorDoubleInt layout");
    static_assert(sizeof(ActorDelay) == 64 && alignof(ActorDelay) == 4, "ActorDelay layout");
    static_assert(offsetof(TailProbe<ActorDelay>, tail) == 61, "ActorDelay dsize must be 61");
    static_assert(sizeof(ActorEnd) == 52 && alignof(ActorEnd) == 4, "ActorEnd layout");
    static_assert(sizeof(ActorMultiplyInt) == 52 && alignof(ActorMultiplyInt) == 4, "ActorMultiplyInt layout");
    static_assert(sizeof(ActorMultiplyFloat) == 52 && alignof(ActorMultiplyFloat) == 4, "ActorMultiplyFloat layout");
    static_assert(sizeof(ActorDivideInt) == 52 && alignof(ActorDivideInt) == 4, "ActorDivideInt layout");
    static_assert(sizeof(ActorDivideFloat) == 52 && alignof(ActorDivideFloat) == 4, "ActorDivideFloat layout");
    static_assert(sizeof(ActorSubstractInt) == 52 && alignof(ActorSubstractInt) == 4, "ActorSubstractInt layout");
    static_assert(sizeof(ActorSubstractFloat) == 52 && alignof(ActorSubstractFloat) == 4, "ActorSubstractFloat layout");
    static_assert(sizeof(ActorAddInt) == 52 && alignof(ActorAddInt) == 4, "ActorAddInt layout");
    static_assert(sizeof(ActorAddFloat) == 52 && alignof(ActorAddFloat) == 4, "ActorAddFloat layout");
    static_assert(sizeof(ActorIncrement) == 52 && alignof(ActorIncrement) == 4, "ActorIncrement layout");
    static_assert(sizeof(ActorPrint) == 52 && alignof(ActorPrint) == 4, "ActorPrint layout");
    static_assert(sizeof(ActorRandomNumber) == 52 && alignof(ActorRandomNumber) == 4, "ActorRandomNumber layout");
    static_assert(sizeof(ActorSequenceIn) == 52 && alignof(ActorSequenceIn) == 4, "ActorSequenceIn layout");
    static_assert(sizeof(ActorSequenceOut) == 52 && alignof(ActorSequenceOut) == 4, "ActorSequenceOut layout");
    static_assert(sizeof(ActorSetterInt) == 52 && alignof(ActorSetterInt) == 4, "ActorSetterInt layout");
    static_assert(sizeof(ActorSetterCst) == 52 && alignof(ActorSetterCst) == 4, "ActorSetterCst layout");
    static_assert(sizeof(ActorSetterFloat) == 52 && alignof(ActorSetterFloat) == 4, "ActorSetterFloat layout");
    static_assert(sizeof(ActorSetterBool) == 52 && alignof(ActorSetterBool) == 4, "ActorSetterBool layout");
    static_assert(sizeof(ActorStart) == 52 && alignof(ActorStart) == 4, "ActorStart layout");
    static_assert(sizeof(ActorSwitchSwitch) == 52 && alignof(ActorSwitchSwitch) == 4, "ActorSwitchSwitch layout");
    static_assert(sizeof(ActorSwitchRandom) == 52 && alignof(ActorSwitchRandom) == 4, "ActorSwitchRandom layout");
    static_assert(sizeof(ActorTrigger) == 52 && alignof(ActorTrigger) == 4, "ActorTrigger layout");
    (void)&VerifyGrapherBuiltinActorsLayout;
}

} // namespace grapher

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-7: Grapher & TU20 Middleware) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2093F88, _ZTVN7grapher11ActorCancelE, 8); // [ZTV_PRIMARY] 0x2093f88
G4_BIND_VTABLE(off_2094028, _ZTVN7grapher15ActorCompareIntE, 8); // [ZTV_PRIMARY] 0x2094028
G4_BIND_VTABLE(off_2094068, _ZTVN7grapher17ActorCompareFloatE, 8); // [ZTV_PRIMARY] 0x2094068
G4_BIND_VTABLE(off_20940A8, _ZTVN7grapher16ActorCompareBoolE, 8); // [ZTV_PRIMARY] 0x20940a8
G4_BIND_VTABLE(off_20940E8, _ZTVN7grapher12ActorCompareE, 8); // [ZTV_PRIMARY] 0x20940e8
G4_BIND_VTABLE(off_2094168, _ZTVN7grapher22ActorConvertorIntFloatE, 8); // [ZTV_PRIMARY] 0x2094168
G4_BIND_VTABLE(off_20941A8, _ZTVN7grapher25ActorConvertorFloatDoubleE, 8); // [ZTV_PRIMARY] 0x20941a8
G4_BIND_VTABLE(off_20941E8, _ZTVN7grapher22ActorConvertorFloatIntE, 8); // [ZTV_PRIMARY] 0x20941e8
G4_BIND_VTABLE(off_2094228, _ZTVN7grapher23ActorConvertorDoubleIntE, 8); // [ZTV_PRIMARY] 0x2094228
G4_BIND_VTABLE(off_2094268, _ZTVN7grapher14ActorConvertorE, 8); // [ZTV_PRIMARY] 0x2094268
G4_BIND_VTABLE(off_20942A8, _ZTVN7grapher10ActorDelayE, 8); // [ZTV_PRIMARY] 0x20942a8
G4_BIND_VTABLE(off_2094308, _ZTVN7grapher8ActorEndE, 8); // [ZTV_PRIMARY] 0x2094308
G4_BIND_VTABLE(off_20943A8, _ZTVN7grapher16ActorMultiplyIntE, 8); // [ZTV_PRIMARY] 0x20943a8
G4_BIND_VTABLE(off_20943E8, _ZTVN7grapher18ActorMultiplyFloatE, 8); // [ZTV_PRIMARY] 0x20943e8
G4_BIND_VTABLE(off_2094428, _ZTVN7grapher14ActorDivideIntE, 8); // [ZTV_PRIMARY] 0x2094428
G4_BIND_VTABLE(off_2094468, _ZTVN7grapher16ActorDivideFloatE, 8); // [ZTV_PRIMARY] 0x2094468
G4_BIND_VTABLE(off_20944A8, _ZTVN7grapher17ActorSubstractIntE, 8); // [ZTV_PRIMARY] 0x20944a8
G4_BIND_VTABLE(off_20944E8, _ZTVN7grapher19ActorSubstractFloatE, 8); // [ZTV_PRIMARY] 0x20944e8
G4_BIND_VTABLE(off_2094528, _ZTVN7grapher11ActorAddIntE, 8); // [ZTV_PRIMARY] 0x2094528
G4_BIND_VTABLE(off_2094568, _ZTVN7grapher13ActorAddFloatE, 8); // [ZTV_PRIMARY] 0x2094568
G4_BIND_VTABLE(off_20945A8, _ZTVN7grapher14ActorIncrementE, 8); // [ZTV_PRIMARY] 0x20945a8
G4_BIND_VTABLE(off_20945E8, _ZTVN7grapher13ActorMultiplyE, 8); // [ZTV_PRIMARY] 0x20945e8
G4_BIND_VTABLE(off_20946C8, _ZTVN7grapher11ActorDivideE, 8); // [ZTV_PRIMARY] 0x20946c8
G4_BIND_VTABLE(off_2094708, _ZTVN7grapher14ActorSubstractE, 8); // [ZTV_PRIMARY] 0x2094708
G4_BIND_VTABLE(off_2094748, _ZTVN7grapher8ActorAddE, 8); // [ZTV_PRIMARY] 0x2094748
G4_BIND_VTABLE(off_2094788, _ZTVN7grapher10ActorPrintE, 8); // [ZTV_PRIMARY] 0x2094788
G4_BIND_VTABLE(off_20947C8, _ZTVN7grapher17ActorRandomNumberE, 8); // [ZTV_PRIMARY] 0x20947c8
G4_BIND_VTABLE(off_2094828, _ZTVN7grapher13ActorSequenceE, 8); // [ZTV_PRIMARY] 0x2094828
G4_BIND_VTABLE(off_2094868, _ZTVN7grapher15ActorSequenceInE, 8); // [ZTV_PRIMARY] 0x2094868
G4_BIND_VTABLE(off_20948A8, _ZTVN7grapher16ActorSequenceOutE, 8); // [ZTV_PRIMARY] 0x20948a8
G4_BIND_VTABLE(off_2094928, _ZTVN7grapher14ActorSetterIntE, 8); // [ZTV_PRIMARY] 0x2094928
G4_BIND_VTABLE(off_2094968, _ZTVN7grapher14ActorSetterCstE, 8); // [ZTV_PRIMARY] 0x2094968
G4_BIND_VTABLE(off_20949A8, _ZTVN7grapher16ActorSetterFloatE, 8); // [ZTV_PRIMARY] 0x20949a8
G4_BIND_VTABLE(off_20949E8, _ZTVN7grapher15ActorSetterBoolE, 8); // [ZTV_PRIMARY] 0x20949e8
G4_BIND_VTABLE(off_2094A28, _ZTVN7grapher11ActorSetterE, 8); // [ZTV_PRIMARY] 0x2094a28
G4_BIND_VTABLE(off_2094A68, _ZTVN7grapher10ActorStartE, 8); // [ZTV_PRIMARY] 0x2094a68
G4_BIND_VTABLE(off_2094AC8, _ZTVN7grapher17ActorSwitchRandomE, 8); // [ZTV_PRIMARY] 0x2094ac8
G4_BIND_VTABLE(off_2094B08, _ZTVN7grapher17ActorSwitchSwitchE, 8); // [ZTV_PRIMARY] 0x2094b08
G4_BIND_VTABLE(off_2094B48, _ZTVN7grapher11ActorSwitchE, 8); // [ZTV_PRIMARY] 0x2094b48
G4_BIND_VTABLE(off_2094B88, _ZTVN7grapher12ActorTriggerE, 8); // [ZTV_PRIMARY] 0x2094b88
// Bound 40 strong GLOBAL GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
