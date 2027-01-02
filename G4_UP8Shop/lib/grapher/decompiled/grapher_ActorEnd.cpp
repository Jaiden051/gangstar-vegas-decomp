#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/Grapher/GrapherHelpers.h"
#include "grapher_ActorEnd.h"

namespace {

constexpr const char *kActorEndSourcePath = "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorEnd.cpp";
constexpr const char *kAnyHeaderPath = "../../../../../lib/grapher/inc/grapher/Core/Any.h";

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
// Function: grapher::ActorEnd::Init
// Binary VA: 0x13a6ca0
// ----------------------------------------------------------------------------
void grapher::ActorEnd::Init()
{
    this->SetArraySize(1, 1);
    this->SetDisplayName(ScopedCowString("End").ptr());
    this->SetCategoryName(ScopedCowString("").ptr());
    this->AddPin(0, ScopedCowString("In").ptr(), true, -1);

    ScopedCowString comment("");
    ScopedCowString varName("Script Name");
    ScopedCowString emptyVal("");

    grapher::Any defaultValue;
    auto *holder = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::HolderT<std::string>), kAnyHeaderPath, 104))))
        grapher::HolderT<std::string>();
    holder->From(emptyVal.slot);
    defaultValue.m_holder = holder;

    auto *defaultVar = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::ActorVariable), kActorEndSourcePath, 27))))
        grapher::ActorVariable(varName.ptr(), grapher::ActorVariable::VAR_STRING, &defaultValue);
    this->AddProperty(0, ScopedCowString("Script Name").ptr(), defaultVar, true, false, comment.ptr(), PropertyHint_Read);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorEnd::Event
// Binary VA: 0x13a70b0
// ----------------------------------------------------------------------------
void grapher::ActorEnd::Event(int pinIndex, grapher::ActorContext *ctx)
{
    this->FireEvent(pinIndex, ctx);

    grapher::ActorVariable *scriptNameVar = this->GetVariable(0);
    G4CowStringSlot scriptName = { nullptr };
    sub_837C70(
        reinterpret_cast<uint32_t *>(&scriptName),
        static_cast<int>(reinterpret_cast<uintptr_t>(this)),
        reinterpret_cast<grapher::ActorVariable::Self *>(scriptNameVar),
        reinterpret_cast<grapher::ActorContext::Self *>(ctx));

    G4CowStringSlot prefix = { nullptr };
    g4_std::string::construct_from_cstr(&prefix, const_cast<char *>("END_"));

    G4CowStringSlot eventName = { nullptr };
    g4_std::string::construct_copy(&eventName, &prefix);
    g4_std::string::append_str(&eventName, &scriptName);
    g4_std::string::Destroy(&prefix);
    g4_std::string::Destroy(&scriptName);

    grapher::ActorManager::GetInstance()->FireManualEvent(eventName.data, ctx);
    g4_std::string::Destroy(&eventName);
}
