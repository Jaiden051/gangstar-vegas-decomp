#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorCancel.h"

namespace {

constexpr const char *kActorCancelSourcePath = "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorCancel.cpp";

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
// Function: grapher::ActorCancel::Init
// Binary VA: 0x139f940
// ----------------------------------------------------------------------------
void grapher::ActorCancel::Init()
{
    this->SetArraySize(3, 1);
    this->SetDisplayName(ScopedCowString("CANCEL").ptr());
    this->SetCategoryName(ScopedCowString("").ptr());
    this->AddPin(0, ScopedCowString("In").ptr(), true, -1);
    this->AddPin(1, ScopedCowString("Out").ptr(), false, -1);
    this->AddPin(2, ScopedCowString("CANCEL").ptr(), false, -1);

    ScopedCowString comment("Is the cancel command will spread to all the box of the branch it is link");
    ScopedCowString varName("Recurse");
    auto *defaultVar = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::ActorVariable), kActorCancelSourcePath, 36))))
        grapher::ActorVariable(varName.ptr(), grapher::ActorVariable::VAR_BOOL, 0);
    this->AddProperty(0, ScopedCowString("Recurse").ptr(), defaultVar, false, false, comment.ptr(), PropertyHint_ReadWrite);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorCancel::Event
// Binary VA: 0x139fd80
// ----------------------------------------------------------------------------
void grapher::ActorCancel::Event(int pinIndex, grapher::ActorContext *ctx)
{
    (void)pinIndex;
    const bool recursive = GetBoolInput(this, 0, ctx);
    grapher::ActorManager::GetInstance()->Cancel(this, ctx, recursive, 2);
    this->FireEvent(1, ctx);
}
