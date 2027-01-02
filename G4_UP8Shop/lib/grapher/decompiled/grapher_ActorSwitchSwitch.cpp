#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorSwitchSwitch.h"

namespace {

constexpr const char *kActorSwitchSourcePath = "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorSwitch.cpp";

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
// Function: grapher::ActorSwitchSwitch::Init
// Binary VA: 0x13b2820
// ----------------------------------------------------------------------------
void grapher::ActorSwitchSwitch::Init()
{
    static constexpr const char *kOutputPinNames[10] = {
        "1", "2", "3", "4", "5", "6", "7", "8", "9", "10"
    };

    this->SetArraySize(11, 2);
    this->SetDisplayName(ScopedCowString("Switch").ptr());
    this->AddPin(0, ScopedCowString("In").ptr(), true, -1);
    for (int i = 0; i < 10; ++i)
        this->AddPin(i + 1, ScopedCowString(kOutputPinNames[i]).ptr(), false, -1);

    {
        ScopedCowString comment("");
        ScopedCowString varName("Index");
        auto *defaultVar = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::ActorVariable), kActorSwitchSourcePath, 84))))
            grapher::ActorVariable(varName.ptr(), grapher::ActorVariable::VAR_INT, 1);
        this->AddProperty(0, ScopedCowString("Index").ptr(), defaultVar, true, true, comment.ptr(), PropertyHint_Read);
    }
    {
        ScopedCowString comment("");
        ScopedCowString varName("Max");
        auto *defaultVar = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::ActorVariable), kActorSwitchSourcePath, 85))))
            grapher::ActorVariable(varName.ptr(), grapher::ActorVariable::VAR_INT, 11);
        this->AddProperty(1, ScopedCowString("Max").ptr(), defaultVar, false, false, comment.ptr(), PropertyHint_Read);
    }
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorSwitchSwitch::Event
// Binary VA: 0x13b3c60
// ----------------------------------------------------------------------------
void grapher::ActorSwitchSwitch::Event(int pinIndex, grapher::ActorContext *ctx)
{
    if (pinIndex != 0)
        return;

    const int index = GetIntInput(this, 0, ctx);
    if (static_cast<unsigned int>(index - 1) <= 9u)
        this->FireEvent(index, ctx);
}
