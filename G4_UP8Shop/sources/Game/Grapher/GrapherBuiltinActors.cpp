#include "Core/Utils/DecompTypes.h"
#include "Game/Grapher/GrapherBuiltinActors.h"

#include <cstddef>
#include <cstdint>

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
} // namespace

namespace grapher {

ActorAdd::ActorAdd(uint32_t uniqueId) : ActorBase(uniqueId) {}
ActorAdd::~ActorAdd() = default;

ActorCompare::ActorCompare(uint32_t uniqueId) : ActorBase(uniqueId) {}
ActorCompare::~ActorCompare() = default;

ActorConvertor::ActorConvertor(uint32_t uniqueId) : ActorBase(uniqueId) {}
ActorConvertor::~ActorConvertor() = default;

ActorDivide::ActorDivide(uint32_t uniqueId) : ActorBase(uniqueId) {}
ActorDivide::~ActorDivide() = default;

ActorMultiply::ActorMultiply(uint32_t uniqueId) : ActorBase(uniqueId) {}
ActorMultiply::~ActorMultiply() = default;

ActorSequence::ActorSequence(uint32_t uniqueId) : ActorBase(uniqueId) {}
ActorSequence::~ActorSequence() = default;
void ActorSequence::Init() { ActorSequence::Init(reinterpret_cast<ActorSequence::Self *>(this)); }
void ActorSequence::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13af720)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorSetter::ActorSetter(uint32_t uniqueId) : ActorBase(uniqueId) {}
ActorSetter::~ActorSetter() = default;

ActorSubstract::ActorSubstract(uint32_t uniqueId) : ActorBase(uniqueId) {}
ActorSubstract::~ActorSubstract() = default;

ActorSwitch::ActorSwitch(uint32_t uniqueId) : ActorBase(uniqueId) {}
ActorSwitch::~ActorSwitch() = default;

ActorCancel::ActorCancel(uint32_t uniqueId) : ActorBase(uniqueId) {}
ActorCancel::~ActorCancel() = default;
void ActorCancel::Init() { ActorCancel::Init(reinterpret_cast<ActorCancel::Self *>(this)); }
void ActorCancel::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_139fd80)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorCompareInt::ActorCompareInt(uint32_t uniqueId) : ActorCompare(uniqueId) {}
ActorCompareInt::~ActorCompareInt() = default;
void ActorCompareInt::Init() { ActorCompareInt::Init(reinterpret_cast<ActorCompareInt::Self *>(this)); }
void ActorCompareInt::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13a15f0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorCompareFloat::ActorCompareFloat(uint32_t uniqueId) : ActorCompare(uniqueId) {}
ActorCompareFloat::~ActorCompareFloat() = default;
void ActorCompareFloat::Init() { ActorCompareFloat::Init(reinterpret_cast<ActorCompareFloat::Self *>(this)); }
void ActorCompareFloat::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13a1720)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorCompareBool::ActorCompareBool(uint32_t uniqueId) : ActorCompare(uniqueId) {}
ActorCompareBool::~ActorCompareBool() = default;
void ActorCompareBool::Init() { ActorCompareBool::Init(reinterpret_cast<ActorCompareBool::Self *>(this)); }
void ActorCompareBool::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13a1880)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorConvertorIntFloat::ActorConvertorIntFloat(uint32_t uniqueId) : ActorConvertor(uniqueId) {}
ActorConvertorIntFloat::~ActorConvertorIntFloat() = default;
void ActorConvertorIntFloat::Init() { ActorConvertorIntFloat::Init(reinterpret_cast<ActorConvertorIntFloat::Self *>(this)); }
void ActorConvertorIntFloat::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13a32e0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorConvertorFloatDouble::ActorConvertorFloatDouble(uint32_t uniqueId) : ActorConvertor(uniqueId) {}
ActorConvertorFloatDouble::~ActorConvertorFloatDouble() = default;
void ActorConvertorFloatDouble::Init() { ActorConvertorFloatDouble::Init(reinterpret_cast<ActorConvertorFloatDouble::Self *>(this)); }
void ActorConvertorFloatDouble::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13a3840)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorConvertorFloatInt::ActorConvertorFloatInt(uint32_t uniqueId) : ActorConvertor(uniqueId) {}
ActorConvertorFloatInt::~ActorConvertorFloatInt() = default;
void ActorConvertorFloatInt::Init() { ActorConvertorFloatInt::Init(reinterpret_cast<ActorConvertorFloatInt::Self *>(this)); }
void ActorConvertorFloatInt::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13a3650)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorConvertorDoubleInt::ActorConvertorDoubleInt(uint32_t uniqueId) : ActorConvertor(uniqueId) {}
ActorConvertorDoubleInt::~ActorConvertorDoubleInt() = default;
void ActorConvertorDoubleInt::Init() { ActorConvertorDoubleInt::Init(reinterpret_cast<ActorConvertorDoubleInt::Self *>(this)); }
void ActorConvertorDoubleInt::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13a3a40)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorDelay::ActorDelay(uint32_t uniqueId) : ActorBase(uniqueId), m_field34(0), m_field38(0), m_field3C(false) {}
ActorDelay::~ActorDelay() = default;
void ActorDelay::Init() { ActorDelay::Init(reinterpret_cast<ActorDelay::Self *>(this)); }
int ActorDelay::Update(int dt, ActorContext *ctx) { return reinterpret_cast<int (*)(uint32_t, int, uint32_t)>(&g4r_13a5160)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), dt, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }
void ActorDelay::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13a6000)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorEnd::ActorEnd(uint32_t uniqueId) : ActorBase(uniqueId) {}
ActorEnd::~ActorEnd() = default;
void ActorEnd::Init() { reinterpret_cast<void (*)(uint32_t)>(&g4r_13a6ca0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this))); }
void ActorEnd::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13a70b0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorMultiplyInt::ActorMultiplyInt(uint32_t uniqueId) : ActorMultiply(uniqueId) {}
ActorMultiplyInt::~ActorMultiplyInt() = default;
void ActorMultiplyInt::Init() { ActorMultiplyInt::Init(reinterpret_cast<ActorMultiplyInt::Self *>(this)); }
void ActorMultiplyInt::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13ad390)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorMultiplyFloat::ActorMultiplyFloat(uint32_t uniqueId) : ActorMultiply(uniqueId) {}
ActorMultiplyFloat::~ActorMultiplyFloat() = default;
void ActorMultiplyFloat::Init() { ActorMultiplyFloat::Init(reinterpret_cast<ActorMultiplyFloat::Self *>(this)); }
void ActorMultiplyFloat::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13ad740)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorDivideInt::ActorDivideInt(uint32_t uniqueId) : ActorDivide(uniqueId) {}
ActorDivideInt::~ActorDivideInt() = default;
void ActorDivideInt::Init() { ActorDivideInt::Init(reinterpret_cast<ActorDivideInt::Self *>(this)); }
void ActorDivideInt::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13ace40)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorDivideFloat::ActorDivideFloat(uint32_t uniqueId) : ActorDivide(uniqueId) {}
ActorDivideFloat::~ActorDivideFloat() = default;
void ActorDivideFloat::Init() { ActorDivideFloat::Init(reinterpret_cast<ActorDivideFloat::Self *>(this)); }
void ActorDivideFloat::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13ae280)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorSubstractInt::ActorSubstractInt(uint32_t uniqueId) : ActorSubstract(uniqueId) {}
ActorSubstractInt::~ActorSubstractInt() = default;
void ActorSubstractInt::Init() { ActorSubstractInt::Init(reinterpret_cast<ActorSubstractInt::Self *>(this)); }
void ActorSubstractInt::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13aca90)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorSubstractFloat::ActorSubstractFloat(uint32_t uniqueId) : ActorSubstract(uniqueId) {}
ActorSubstractFloat::~ActorSubstractFloat() = default;
void ActorSubstractFloat::Init() { ActorSubstractFloat::Init(reinterpret_cast<ActorSubstractFloat::Self *>(this)); }
void ActorSubstractFloat::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13adec0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorAddInt::ActorAddInt(uint32_t uniqueId) : ActorAdd(uniqueId) {}
ActorAddInt::~ActorAddInt() = default;
void ActorAddInt::Init() { ActorAddInt::Init(reinterpret_cast<ActorAddInt::Self *>(this)); }
void ActorAddInt::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13ac6e0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorAddFloat::ActorAddFloat(uint32_t uniqueId) : ActorAdd(uniqueId) {}
ActorAddFloat::~ActorAddFloat() = default;
void ActorAddFloat::Init() { ActorAddFloat::Init(reinterpret_cast<ActorAddFloat::Self *>(this)); }
void ActorAddFloat::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13adb00)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorIncrement::ActorIncrement(uint32_t uniqueId) : ActorBase(uniqueId) {}
ActorIncrement::~ActorIncrement() = default;
void ActorIncrement::Init() { ActorIncrement::Init(reinterpret_cast<ActorIncrement::Self *>(this)); }
void ActorIncrement::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13ac420)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorPrint::ActorPrint(uint32_t uniqueId) : ActorBase(uniqueId) {}
ActorPrint::~ActorPrint() = default;
void ActorPrint::Init() { reinterpret_cast<void (*)(uint32_t)>(&g4r_13ae990)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this))); }
void ActorPrint::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13ae8b0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorRandomNumber::ActorRandomNumber(uint32_t uniqueId) : ActorBase(uniqueId) {}
ActorRandomNumber::~ActorRandomNumber() = default;
void ActorRandomNumber::Init() { ActorRandomNumber::Init(reinterpret_cast<ActorRandomNumber::Self *>(this)); }
void ActorRandomNumber::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13af4f0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorSequenceIn::ActorSequenceIn(uint32_t uniqueId) : ActorSequence(uniqueId) {}
ActorSequenceIn::~ActorSequenceIn() = default;
void ActorSequenceIn::Init() { ActorSequenceIn::Init(reinterpret_cast<ActorSequenceIn::Self *>(this)); }
void ActorSequenceIn::Event(int pinIndex, ActorContext *ctx) { ActorSequenceIn::Event(reinterpret_cast<ActorSequenceIn::Self *>(this), pinIndex, reinterpret_cast<ActorContext::Self *>(ctx)); }

ActorSequenceOut::ActorSequenceOut(uint32_t uniqueId) : ActorSequence(uniqueId) {}
ActorSequenceOut::~ActorSequenceOut() = default;
void ActorSequenceOut::Init() { ActorSequenceOut::Init(reinterpret_cast<ActorSequenceOut::Self *>(this)); }
void ActorSequenceOut::Event(int pinIndex, ActorContext *ctx) { ActorSequenceOut::Event(reinterpret_cast<ActorSequenceOut::Self *>(this), pinIndex, reinterpret_cast<ActorContext::Self *>(ctx)); }

ActorSetterInt::ActorSetterInt(uint32_t uniqueId) : ActorSetter(uniqueId) {}
ActorSetterInt::~ActorSetterInt() = default;
void ActorSetterInt::Init() { ActorSetterInt::Init(reinterpret_cast<ActorSetterInt::Self *>(this)); }
void ActorSetterInt::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13b16a0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorSetterCst::ActorSetterCst(uint32_t uniqueId) : ActorSetter(uniqueId) {}
ActorSetterCst::~ActorSetterCst() = default;
void ActorSetterCst::Init() { ActorSetterCst::Init(reinterpret_cast<ActorSetterCst::Self *>(this)); }
void ActorSetterCst::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13afeb0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorSetterFloat::ActorSetterFloat(uint32_t uniqueId) : ActorSetter(uniqueId) {}
ActorSetterFloat::~ActorSetterFloat() = default;
void ActorSetterFloat::Init() { ActorSetterFloat::Init(reinterpret_cast<ActorSetterFloat::Self *>(this)); }
void ActorSetterFloat::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13b1890)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorSetterBool::ActorSetterBool(uint32_t uniqueId) : ActorSetter(uniqueId) {}
ActorSetterBool::~ActorSetterBool() = default;
void ActorSetterBool::Init() { ActorSetterBool::Init(reinterpret_cast<ActorSetterBool::Self *>(this)); }
void ActorSetterBool::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13b1a80)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorStart::ActorStart(uint32_t uniqueId) : ActorBase(uniqueId) {}
ActorStart::~ActorStart() = default;
void ActorStart::Init() { reinterpret_cast<void (*)(uint32_t)>(&g4r_13b1da0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this))); }
void ActorStart::Loaded() { ActorStart::Loaded(reinterpret_cast<ActorStart::Self *>(this)); }
bool ActorStart::IsStart() const { return true; }
void ActorStart::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13b1cf0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorSwitchSwitch::ActorSwitchSwitch(uint32_t uniqueId) : ActorSwitch(uniqueId) {}
ActorSwitchSwitch::~ActorSwitchSwitch() = default;
void ActorSwitchSwitch::Init() { ActorSwitchSwitch::Init(reinterpret_cast<ActorSwitchSwitch::Self *>(this)); }
void ActorSwitchSwitch::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13b3c60)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorSwitchRandom::ActorSwitchRandom(uint32_t uniqueId) : ActorSwitch(uniqueId) {}
ActorSwitchRandom::~ActorSwitchRandom() = default;
void ActorSwitchRandom::Init() { ActorSwitchRandom::Init(reinterpret_cast<ActorSwitchRandom::Self *>(this)); }
void ActorSwitchRandom::Event(int pinIndex, ActorContext *ctx) { reinterpret_cast<void (*)(uint32_t, int, uint32_t)>(&g4r_13b3ce0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), pinIndex, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))); }

ActorTrigger::ActorTrigger(uint32_t uniqueId) : ActorBase(uniqueId) {}
ActorTrigger::~ActorTrigger() = default;
void ActorTrigger::Init() { ActorTrigger::Init(reinterpret_cast<ActorTrigger::Self *>(this)); }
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

// Legacy same-name ctor __asm__ bridges for Recovered/recovered_bulk.c (30 concrete 24C-1 actors)
extern "C" void *g4_legacy_ctor_ActorCancel(grapher::ActorCancel::Self *self, unsigned int id) __asm__("_ZN7grapher11ActorCancel11ActorCancelEPNS0_4SelfEj");
void *g4_legacy_ctor_ActorCancel(grapher::ActorCancel::Self *self, unsigned int id) { return reinterpret_cast<void *>(grapher::ActorCancel::Construct(self, id)); }
extern "C" void *g4_legacy_ctor_ActorCompareInt(grapher::ActorCompareInt::Self *self, unsigned int id) __asm__("_ZN7grapher15ActorCompareInt15ActorCompareIntEPNS0_4SelfEj");
void *g4_legacy_ctor_ActorCompareInt(grapher::ActorCompareInt::Self *self, unsigned int id) { return reinterpret_cast<void *>(grapher::ActorCompareInt::Construct(self, id)); }
extern "C" void *g4_legacy_ctor_ActorCompareFloat(grapher::ActorCompareFloat::Self *self, unsigned int id) __asm__("_ZN7grapher17ActorCompareFloat17ActorCompareFloatEPNS0_4SelfEj");
void *g4_legacy_ctor_ActorCompareFloat(grapher::ActorCompareFloat::Self *self, unsigned int id) { return reinterpret_cast<void *>(grapher::ActorCompareFloat::Construct(self, id)); }
extern "C" void *g4_legacy_ctor_ActorCompareBool(grapher::ActorCompareBool::Self *self, unsigned int id) __asm__("_ZN7grapher16ActorCompareBool16ActorCompareBoolEPNS0_4SelfEj");
void *g4_legacy_ctor_ActorCompareBool(grapher::ActorCompareBool::Self *self, unsigned int id) { return reinterpret_cast<void *>(grapher::ActorCompareBool::Construct(self, id)); }
extern "C" void *g4_legacy_ctor_ActorConvertorIntFloat(grapher::ActorConvertorIntFloat::Self *self, unsigned int id) __asm__("_ZN7grapher22ActorConvertorIntFloat22ActorConvertorIntFloatEPNS0_4SelfEj");
void *g4_legacy_ctor_ActorConvertorIntFloat(grapher::ActorConvertorIntFloat::Self *self, unsigned int id) { return reinterpret_cast<void *>(grapher::ActorConvertorIntFloat::Construct(self, id)); }
extern "C" void *g4_legacy_ctor_ActorConvertorFloatDouble(grapher::ActorConvertorFloatDouble::Self *self, unsigned int id) __asm__("_ZN7grapher25ActorConvertorFloatDouble25ActorConvertorFloatDoubleEPNS0_4SelfEj");
void *g4_legacy_ctor_ActorConvertorFloatDouble(grapher::ActorConvertorFloatDouble::Self *self, unsigned int id) { return reinterpret_cast<void *>(grapher::ActorConvertorFloatDouble::Construct(self, id)); }
extern "C" void *g4_legacy_ctor_ActorConvertorFloatInt(grapher::ActorConvertorFloatInt::Self *self, unsigned int id) __asm__("_ZN7grapher22ActorConvertorFloatInt22ActorConvertorFloatIntEPNS0_4SelfEj");
void *g4_legacy_ctor_ActorConvertorFloatInt(grapher::ActorConvertorFloatInt::Self *self, unsigned int id) { return reinterpret_cast<void *>(grapher::ActorConvertorFloatInt::Construct(self, id)); }
extern "C" void *g4_legacy_ctor_ActorConvertorDoubleInt(grapher::ActorConvertorDoubleInt::Self *self, unsigned int id) __asm__("_ZN7grapher23ActorConvertorDoubleInt23ActorConvertorDoubleIntEPNS0_4SelfEj");
void *g4_legacy_ctor_ActorConvertorDoubleInt(grapher::ActorConvertorDoubleInt::Self *self, unsigned int id) { return reinterpret_cast<void *>(grapher::ActorConvertorDoubleInt::Construct(self, id)); }
extern "C" void *g4_legacy_ctor_ActorEnd(grapher::ActorEnd::Self *self, unsigned int id) __asm__("_ZN7grapher8ActorEnd8ActorEndEPNS0_4SelfEj");
void *g4_legacy_ctor_ActorEnd(grapher::ActorEnd::Self *self, unsigned int id) { return reinterpret_cast<void *>(grapher::ActorEnd::Construct(self, id)); }
extern "C" void *g4_legacy_ctor_ActorMultiplyInt(grapher::ActorMultiplyInt::Self *self, unsigned int id) __asm__("_ZN7grapher16ActorMultiplyInt16ActorMultiplyIntEPNS0_4SelfEj");
void *g4_legacy_ctor_ActorMultiplyInt(grapher::ActorMultiplyInt::Self *self, unsigned int id) { return reinterpret_cast<void *>(grapher::ActorMultiplyInt::Construct(self, id)); }
extern "C" void *g4_legacy_ctor_ActorMultiplyFloat(grapher::ActorMultiplyFloat::Self *self, unsigned int id) __asm__("_ZN7grapher18ActorMultiplyFloat18ActorMultiplyFloatEPNS0_4SelfEj");
void *g4_legacy_ctor_ActorMultiplyFloat(grapher::ActorMultiplyFloat::Self *self, unsigned int id) { return reinterpret_cast<void *>(grapher::ActorMultiplyFloat::Construct(self, id)); }
extern "C" void *g4_legacy_ctor_ActorDivideInt(grapher::ActorDivideInt::Self *self, unsigned int id) __asm__("_ZN7grapher14ActorDivideInt14ActorDivideIntEPNS0_4SelfEj");
void *g4_legacy_ctor_ActorDivideInt(grapher::ActorDivideInt::Self *self, unsigned int id) { return reinterpret_cast<void *>(grapher::ActorDivideInt::Construct(self, id)); }
extern "C" void *g4_legacy_ctor_ActorDivideFloat(grapher::ActorDivideFloat::Self *self, unsigned int id) __asm__("_ZN7grapher16ActorDivideFloat16ActorDivideFloatEPNS0_4SelfEj");
void *g4_legacy_ctor_ActorDivideFloat(grapher::ActorDivideFloat::Self *self, unsigned int id) { return reinterpret_cast<void *>(grapher::ActorDivideFloat::Construct(self, id)); }
extern "C" void *g4_legacy_ctor_ActorSubstractInt(grapher::ActorSubstractInt::Self *self, unsigned int id) __asm__("_ZN7grapher17ActorSubstractInt17ActorSubstractIntEPNS0_4SelfEj");
void *g4_legacy_ctor_ActorSubstractInt(grapher::ActorSubstractInt::Self *self, unsigned int id) { return reinterpret_cast<void *>(grapher::ActorSubstractInt::Construct(self, id)); }
extern "C" void *g4_legacy_ctor_ActorSubstractFloat(grapher::ActorSubstractFloat::Self *self, unsigned int id) __asm__("_ZN7grapher19ActorSubstractFloat19ActorSubstractFloatEPNS0_4SelfEj");
void *g4_legacy_ctor_ActorSubstractFloat(grapher::ActorSubstractFloat::Self *self, unsigned int id) { return reinterpret_cast<void *>(grapher::ActorSubstractFloat::Construct(self, id)); }
extern "C" void *g4_legacy_ctor_ActorAddInt(grapher::ActorAddInt::Self *self, unsigned int id) __asm__("_ZN7grapher11ActorAddInt11ActorAddIntEPNS0_4SelfEj");
void *g4_legacy_ctor_ActorAddInt(grapher::ActorAddInt::Self *self, unsigned int id) { return reinterpret_cast<void *>(grapher::ActorAddInt::Construct(self, id)); }
extern "C" void *g4_legacy_ctor_ActorAddFloat(grapher::ActorAddFloat::Self *self, unsigned int id) __asm__("_ZN7grapher13ActorAddFloat13ActorAddFloatEPNS0_4SelfEj");
void *g4_legacy_ctor_ActorAddFloat(grapher::ActorAddFloat::Self *self, unsigned int id) { return reinterpret_cast<void *>(grapher::ActorAddFloat::Construct(self, id)); }
extern "C" void *g4_legacy_ctor_ActorIncrement(grapher::ActorIncrement::Self *self, unsigned int id) __asm__("_ZN7grapher14ActorIncrement14ActorIncrementEPNS0_4SelfEj");
void *g4_legacy_ctor_ActorIncrement(grapher::ActorIncrement::Self *self, unsigned int id) { return reinterpret_cast<void *>(grapher::ActorIncrement::Construct(self, id)); }
extern "C" void *g4_legacy_ctor_ActorPrint(grapher::ActorPrint::Self *self, unsigned int id) __asm__("_ZN7grapher10ActorPrint10ActorPrintEPNS0_4SelfEj");
void *g4_legacy_ctor_ActorPrint(grapher::ActorPrint::Self *self, unsigned int id) { return reinterpret_cast<void *>(grapher::ActorPrint::Construct(self, id)); }
extern "C" void *g4_legacy_ctor_ActorRandomNumber(grapher::ActorRandomNumber::Self *self, unsigned int id) __asm__("_ZN7grapher17ActorRandomNumber17ActorRandomNumberEPNS0_4SelfEj");
void *g4_legacy_ctor_ActorRandomNumber(grapher::ActorRandomNumber::Self *self, unsigned int id) { return reinterpret_cast<void *>(grapher::ActorRandomNumber::Construct(self, id)); }
extern "C" void *g4_legacy_ctor_ActorSequenceIn(grapher::ActorSequenceIn::Self *self, unsigned int id) __asm__("_ZN7grapher15ActorSequenceIn15ActorSequenceInEPNS0_4SelfEj");
void *g4_legacy_ctor_ActorSequenceIn(grapher::ActorSequenceIn::Self *self, unsigned int id) { return reinterpret_cast<void *>(grapher::ActorSequenceIn::Construct(self, id)); }
extern "C" void *g4_legacy_ctor_ActorSequenceOut(grapher::ActorSequenceOut::Self *self, unsigned int id) __asm__("_ZN7grapher16ActorSequenceOut16ActorSequenceOutEPNS0_4SelfEj");
void *g4_legacy_ctor_ActorSequenceOut(grapher::ActorSequenceOut::Self *self, unsigned int id) { return reinterpret_cast<void *>(grapher::ActorSequenceOut::Construct(self, id)); }
extern "C" void *g4_legacy_ctor_ActorSetterInt(grapher::ActorSetterInt::Self *self, unsigned int id) __asm__("_ZN7grapher14ActorSetterInt14ActorSetterIntEPNS0_4SelfEj");
void *g4_legacy_ctor_ActorSetterInt(grapher::ActorSetterInt::Self *self, unsigned int id) { return reinterpret_cast<void *>(grapher::ActorSetterInt::Construct(self, id)); }
extern "C" void *g4_legacy_ctor_ActorSetterCst(grapher::ActorSetterCst::Self *self, unsigned int id) __asm__("_ZN7grapher14ActorSetterCst14ActorSetterCstEPNS0_4SelfEj");
void *g4_legacy_ctor_ActorSetterCst(grapher::ActorSetterCst::Self *self, unsigned int id) { return reinterpret_cast<void *>(grapher::ActorSetterCst::Construct(self, id)); }
extern "C" void *g4_legacy_ctor_ActorSetterFloat(grapher::ActorSetterFloat::Self *self, unsigned int id) __asm__("_ZN7grapher16ActorSetterFloat16ActorSetterFloatEPNS0_4SelfEj");
void *g4_legacy_ctor_ActorSetterFloat(grapher::ActorSetterFloat::Self *self, unsigned int id) { return reinterpret_cast<void *>(grapher::ActorSetterFloat::Construct(self, id)); }
extern "C" void *g4_legacy_ctor_ActorSetterBool(grapher::ActorSetterBool::Self *self, unsigned int id) __asm__("_ZN7grapher15ActorSetterBool15ActorSetterBoolEPNS0_4SelfEj");
void *g4_legacy_ctor_ActorSetterBool(grapher::ActorSetterBool::Self *self, unsigned int id) { return reinterpret_cast<void *>(grapher::ActorSetterBool::Construct(self, id)); }
extern "C" void *g4_legacy_ctor_ActorStart(grapher::ActorStart::Self *self, unsigned int id) __asm__("_ZN7grapher10ActorStart10ActorStartEPNS0_4SelfEj");
void *g4_legacy_ctor_ActorStart(grapher::ActorStart::Self *self, unsigned int id) { return reinterpret_cast<void *>(grapher::ActorStart::Construct(self, id)); }
extern "C" void *g4_legacy_ctor_ActorSwitchSwitch(grapher::ActorSwitchSwitch::Self *self, unsigned int id) __asm__("_ZN7grapher17ActorSwitchSwitch17ActorSwitchSwitchEPNS0_4SelfEj");
void *g4_legacy_ctor_ActorSwitchSwitch(grapher::ActorSwitchSwitch::Self *self, unsigned int id) { return reinterpret_cast<void *>(grapher::ActorSwitchSwitch::Construct(self, id)); }
extern "C" void *g4_legacy_ctor_ActorSwitchRandom(grapher::ActorSwitchRandom::Self *self, unsigned int id) __asm__("_ZN7grapher17ActorSwitchRandom17ActorSwitchRandomEPNS0_4SelfEj");
void *g4_legacy_ctor_ActorSwitchRandom(grapher::ActorSwitchRandom::Self *self, unsigned int id) { return reinterpret_cast<void *>(grapher::ActorSwitchRandom::Construct(self, id)); }
extern "C" void *g4_legacy_ctor_ActorTrigger(grapher::ActorTrigger::Self *self, unsigned int id) __asm__("_ZN7grapher12ActorTrigger12ActorTriggerEPNS0_4SelfEj");
void *g4_legacy_ctor_ActorTrigger(grapher::ActorTrigger::Self *self, unsigned int id) { return reinterpret_cast<void *>(grapher::ActorTrigger::Construct(self, id)); }
