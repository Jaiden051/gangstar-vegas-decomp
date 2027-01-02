#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/Grapher/GrapherHelpers.h"
#include "grapher_ActorSetterCst.h"

namespace {

constexpr const char *kActorSetterSourcePath = "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorSetter.cpp";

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

grapher::ActorContext *GetDefaultActorContext() {
    if (byte_20D6700 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D6700)) != 0) {
        new (&unk_20D6720) grapher::ActorContext("default");
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D6700));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(grapher::ActorContext::Destroy), &unk_20D6720, &unk_20D1280);
    }
    return reinterpret_cast<grapher::ActorContext *>(&unk_20D6720);
}

} // namespace

// ----------------------------------------------------------------------------
// Function: grapher::ActorSetterCst::Event
// Binary VA: 0x13afeb0
// ----------------------------------------------------------------------------
void grapher::ActorSetterCst::Event(int pinIndex, grapher::ActorContext *ctx)
{
    if (pinIndex != 0)
        return;

    grapher::Any rawValue = this->GetRawValue(0, ctx);
    {
        grapher::Any clonedValue(rawValue);
        grapher::ActorContext *targetContext = ctx ? ctx : GetDefaultActorContext();
        G4VectorRaw vars = { nullptr, nullptr, nullptr };
        this->GetVariables(1, &vars);
        auto **begin = static_cast<grapher::ActorVariable **>(vars.m_start);
        auto **end = static_cast<grapher::ActorVariable **>(vars.m_finish);
        for (auto **it = begin; it != end; ++it) {
            grapher::ActorVariable *var = *it;
            if (var == nullptr)
                continue;
            if (var->m_debugInfos != nullptr)
                var->m_debugInfos->m_dirty = false;
            var->m_value = clonedValue;
            targetContext->SaveAVar(var);
        }
        if (vars.m_start != nullptr)
            opDelete(vars.m_start);
    }
    this->FireEvent(1, ctx);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorSetterCst::Init
// Binary VA: 0x13b05a0
// ----------------------------------------------------------------------------
void grapher::ActorSetterCst::Init()
{
    this->SetArraySize(2, 2);
    this->SetDisplayName(ScopedCowString("Set Cst").ptr());
    this->AddPin(0, ScopedCowString("In").ptr(), true, -1);
    this->AddPin(1, ScopedCowString("Out").ptr(), false, -1);

    {
        ScopedCowString comment("");
        ScopedCowString varName("Value");
        auto *defaultVar = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::ActorVariable), kActorSetterSourcePath, 67))))
            grapher::ActorVariable(varName.ptr(), grapher::ActorVariable::VAR_CONSTANT, 0);
        this->AddProperty(0, ScopedCowString("Value").ptr(), defaultVar, true, true, comment.ptr(), PropertyHint_Read);
    }
    {
        ScopedCowString comment("Variable to set");
        ScopedCowString varName("Target");
        auto *defaultVar = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::ActorVariable), kActorSetterSourcePath, 68))))
            grapher::ActorVariable(varName.ptr(), grapher::ActorVariable::VAR_CONSTANT, 0);
        this->AddProperty(1, ScopedCowString("Target").ptr(), defaultVar, true, true, comment.ptr(), PropertyHint_Write);
    }
}
