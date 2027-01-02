#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorCompareInt.h"

namespace {

constexpr const char *kActorCompareSourcePath = "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorCompare.cpp";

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

int GetIntInput(grapher::ActorBase *actor, int propIndex, grapher::ActorContext *ctx) {
    grapher::ActorVariable *var = actor->GetVariable(propIndex);
    return static_cast<int>(reinterpret_cast<intptr_t>(sub_837200(
        static_cast<int>(reinterpret_cast<uintptr_t>(actor)),
        reinterpret_cast<grapher::ActorVariable::Self *>(var),
        reinterpret_cast<grapher::ActorContext::Self *>(ctx),
        0, 0, 0, 0, 0, 0, 0, 0, nullptr)));
}

} // namespace

// ----------------------------------------------------------------------------
// Function: grapher::ActorCompareInt::Init
// Binary VA: 0x13a0520
// ----------------------------------------------------------------------------
void grapher::ActorCompareInt::Init()
{
    this->SetArraySize(7, 2);
    this->SetDisplayName(ScopedCowString("Compare Int").ptr());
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
        auto *defaultVar = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::ActorVariable), kActorCompareSourcePath, 40))))
            grapher::ActorVariable(varName.ptr(), grapher::ActorVariable::VAR_INT, 0);
        this->AddProperty(0, ScopedCowString("A").ptr(), defaultVar, true, true, comment.ptr(), PropertyHint_Read);
    }
    {
        ScopedCowString comment("");
        ScopedCowString varName("B");
        auto *defaultVar = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::ActorVariable), kActorCompareSourcePath, 41))))
            grapher::ActorVariable(varName.ptr(), grapher::ActorVariable::VAR_INT, 0);
        this->AddProperty(1, ScopedCowString("B").ptr(), defaultVar, true, true, comment.ptr(), PropertyHint_Read);
    }
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorCompareInt::Event
// Binary VA: 0x13a15f0
// ----------------------------------------------------------------------------
void grapher::ActorCompareInt::Event(int pinIndex, grapher::ActorContext *ctx)
{
    if (pinIndex != 0)
        return;

    const int valueA = GetIntInput(this, 0, ctx);
    const int valueB = GetIntInput(this, 1, ctx);

    if (valueA == valueB) {
        this->FireEvent(1, ctx); // A==B
        this->FireEvent(2, ctx); // A<=B
        this->FireEvent(6, ctx); // A>=B
        return;
    }

    this->FireEvent(4, ctx); // A!=B
    if (valueA >= valueB) {
        this->FireEvent(3, ctx); // A>B
        this->FireEvent(6, ctx); // A>=B
    } else {
        this->FireEvent(5, ctx); // A<B
        this->FireEvent(2, ctx); // A<=B
    }
}
