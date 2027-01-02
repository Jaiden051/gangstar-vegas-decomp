#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorCompareBool.h"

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

bool GetBoolInput(grapher::ActorBase *actor, int propIndex, grapher::ActorContext *ctx) {
    grapher::ActorVariable *var = actor->GetVariable(propIndex);
    return static_cast<uint8_t>(sub_837730(
        actor,
        reinterpret_cast<grapher::ActorVariable::Self *>(var),
        reinterpret_cast<grapher::ActorContext::Self *>(ctx))) != 0;
}

} // namespace

// ----------------------------------------------------------------------------
// Function: grapher::ActorCompareBool::Init
// Binary VA: 0x139ffd0
// ----------------------------------------------------------------------------
void grapher::ActorCompareBool::Init()
{
    this->SetArraySize(3, 2);
    this->SetDisplayName(ScopedCowString("Compare Bool").ptr());
    this->AddPin(0, ScopedCowString("In").ptr(), true, -1);
    this->AddPin(1, ScopedCowString("True").ptr(), false, -1);
    this->AddPin(2, ScopedCowString("False").ptr(), false, -1);

    {
        ScopedCowString comment("");
        ScopedCowString varName("A");
        auto *defaultVar = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::ActorVariable), kActorCompareSourcePath, 156))))
            grapher::ActorVariable(varName.ptr(), grapher::ActorVariable::VAR_BOOL, 0);
        this->AddProperty(0, ScopedCowString("A").ptr(), defaultVar, true, true, comment.ptr(), PropertyHint_Read);
    }
    {
        ScopedCowString comment("");
        ScopedCowString varName("B");
        auto *defaultVar = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::ActorVariable), kActorCompareSourcePath, 157))))
            grapher::ActorVariable(varName.ptr(), grapher::ActorVariable::VAR_BOOL, 0);
        this->AddProperty(1, ScopedCowString("B").ptr(), defaultVar, true, true, comment.ptr(), PropertyHint_Read);
    }
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorCompareBool::Event
// Binary VA: 0x13a1880
// ----------------------------------------------------------------------------
void grapher::ActorCompareBool::Event(int pinIndex, grapher::ActorContext *ctx)
{
    if (pinIndex != 0)
        return;

    const bool valueA = GetBoolInput(this, 0, ctx);
    const bool valueB = GetBoolInput(this, 1, ctx);
    this->FireEvent(valueA == valueB ? 1 : 2, ctx);
}
