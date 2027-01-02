#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorPrint.h"

#include <cstdio>

namespace {

constexpr const char *kActorPrintSourcePath = "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorPrint.cpp";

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
// Function: grapher::ActorPrint::Event
// Binary VA: 0x13ae8b0
// ----------------------------------------------------------------------------
void grapher::ActorPrint::Event(int pinIndex, grapher::ActorContext *ctx)
{
    if (pinIndex != 0)
        return;

    grapher::ActorVariable *textVar = this->GetVariable(0);
    ctx->LoadAVar(textVar);
    if (textVar != nullptr) {
        G4StdStringSret text = textVar->ToString();
        std::printf("GRAPHER(Context=%p) : %s\n", ctx, text.m_data);
        g4_std::string::Destroy(&text.m_data);
    }
    this->FireEvent(1, ctx);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorPrint::Init
// Binary VA: 0x13ae990
// ----------------------------------------------------------------------------
void grapher::ActorPrint::Init()
{
    this->SetArraySize(2, 1);
    this->SetDisplayName(ScopedCowString("Print Console").ptr());
    this->SetCategoryName(ScopedCowString("DEBUG").ptr());
    this->AddPin(0, ScopedCowString("In").ptr(), true, -1);
    this->AddPin(1, ScopedCowString("Out").ptr(), false, -1);

    ScopedCowString comment("");
    ScopedCowString varName("Text");
    grapher::Any emptyValue;
    auto *defaultVar = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::ActorVariable), kActorPrintSourcePath, 31))))
        grapher::ActorVariable(varName.ptr(), grapher::ActorVariable::VAR_UNDEFINE, &emptyValue);
    this->AddProperty(0, ScopedCowString("Text").ptr(), defaultVar, true, true, comment.ptr(), PropertyHint_Read);
}
