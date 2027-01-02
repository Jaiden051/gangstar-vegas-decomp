#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorTrigger.h"

namespace {

constexpr const char *kActorTriggerSourcePath = "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorTrigger.cpp";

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

} // namespace

// ----------------------------------------------------------------------------
// Function: grapher::ActorTrigger::Loaded
// Binary VA: 0x13b3f60
// ----------------------------------------------------------------------------
void grapher::ActorTrigger::Loaded()
{
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorTrigger::Init
// Binary VA: 0x13b3ff0
// ----------------------------------------------------------------------------
void grapher::ActorTrigger::Init()
{
    this->SetArraySize(1, 1);
    this->SetDisplayName(ScopedCowString("Trigger").ptr());
    this->SetCategoryName(ScopedCowString("DEBUG").ptr());
    this->AddPin(0, ScopedCowString("Pressed").ptr(), false, -1);

    ScopedCowString comment("Key to use to toggle this box");
    ScopedCowString varName("Key");
    ScopedCowString defaultKey("t");
    auto *defaultVar = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::ActorVariable), kActorTriggerSourcePath, 32))))
        grapher::ActorVariable(varName.ptr(), defaultKey.ptr(), grapher::ActorVariable::VAR_STRING);
    this->AddProperty(0, ScopedCowString("Key").ptr(), defaultVar, true, true, comment.ptr(), PropertyHint_Read);
}
