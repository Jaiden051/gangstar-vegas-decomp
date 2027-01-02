#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorCompareFloat.h"

#include <cmath>

namespace {

constexpr const char *kActorCompareSourcePath = "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorCompare.cpp";
constexpr float kFloatCompareEpsilon = 1.0e-7f; // 0x33d6bf95 @ 0x1c7bd64

struct ScopedCowString {
    G4CowStringSlot slot;
    explicit ScopedCowString(const char *str) {
        g4_std::string::construct_from_cstr(&slot, const_cast<char *>(str));
    }
    ~ScopedCowString() {
        g4_std::string::Destroy(&slot);
    }
    const void *ptr() const { return &slot; }
};

float GetFloatInput(grapher::ActorBase *actor, int propIndex, grapher::ActorContext *ctx) {
    grapher::ActorVariable *var = actor->GetVariable(propIndex);
    return static_cast<float>(sub_838060(
        static_cast<int>(reinterpret_cast<uintptr_t>(actor)),
        reinterpret_cast<grapher::ActorVariable::Self *>(var),
        reinterpret_cast<grapher::ActorContext::Self *>(ctx),
        0, 0, 0, 0, 0, 0, 0, 0, nullptr));
}

} // namespace

// ----------------------------------------------------------------------------
// Function: grapher::ActorCompareFloat::Init
// Binary VA: 0x13a0c80
// ----------------------------------------------------------------------------
void grapher::ActorCompareFloat::Init()
{
    this->SetArraySize(7, 2);
    this->SetDisplayName(ScopedCowString("Compare Float").ptr());
    this->AddPin(0, ScopedCowString("In").ptr(), true, -1);
    this->AddPin(1, ScopedCowString("A==B").ptr(), false, -1);
    this->AddPin(2, ScopedCowString("A<=B").ptr(), false, -1);
    this->AddPin(3, ScopedCowString("A>B").ptr(), false, -1);
    this->AddPin(4, ScopedCowString("A!=B").ptr(), false, -1);
    this->AddPin(5, ScopedCowString("A<B").ptr(), false, -1);
    this->AddPin(6, ScopedCowString("A>=B").ptr(), false, -1);

    {
        ScopedCowString comment("");
        ScopedCowString varName("A");
        auto *defaultVar = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::ActorVariable), kActorCompareSourcePath, 99))))
            grapher::ActorVariable(varName.ptr(), grapher::ActorVariable::VAR_FLOAT, 0.0f);
        this->AddProperty(0, ScopedCowString("A").ptr(), defaultVar, true, true, comment.ptr(), PropertyHint_Read);
    }
    {
        ScopedCowString comment("");
        ScopedCowString varName("B");
        auto *defaultVar = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::ActorVariable), kActorCompareSourcePath, 100))))
            grapher::ActorVariable(varName.ptr(), grapher::ActorVariable::VAR_FLOAT, 0.0f);
        this->AddProperty(1, ScopedCowString("B").ptr(), defaultVar, true, true, comment.ptr(), PropertyHint_Read);
    }
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorCompareFloat::Event
// Binary VA: 0x13a1720
// ----------------------------------------------------------------------------
void grapher::ActorCompareFloat::Event(int pinIndex, grapher::ActorContext *ctx)
{
    if (pinIndex != 0)
        return;

    const float valueA = GetFloatInput(this, 0, ctx);
    const float valueB = GetFloatInput(this, 1, ctx);

    if (std::fabs(valueA - valueB) < kFloatCompareEpsilon) {
        this->FireEvent(1, ctx); // A==B
        this->FireEvent(2, ctx); // A<=B
        this->FireEvent(6, ctx); // A>=B
        return;
    }

    this->FireEvent(4, ctx); // A!=B
    // Original v1.8.2f behavior (x86 0x13a17f8 comiss xmm1, [esp+0x3c]; ja):
    // strictly ordered (valueB > valueA) fires A<B + A<=B; NaN falls into the else branch (A>B + A>=B).
    if (valueB > valueA) {
        this->FireEvent(5, ctx); // A<B
        this->FireEvent(2, ctx); // A<=B
    } else {
        this->FireEvent(3, ctx); // A>B
        this->FireEvent(6, ctx); // A>=B
    }
}
