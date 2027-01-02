#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/Grapher/GrapherHelpers.h"
#include "grapher_ActorSetterBool.h"

namespace {

constexpr const char *kActorSetterSourcePath = "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorSetter.cpp";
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

grapher::ActorContext *GetDefaultActorContext() {
    if (byte_20D6700 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D6700)) != 0) {
        new (&unk_20D6720) grapher::ActorContext("default");
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D6700));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(grapher::ActorContext::Destroy), &unk_20D6720, &unk_20D1280);
    }
    return reinterpret_cast<grapher::ActorContext *>(&unk_20D6720);
}

bool GetBoolInput(grapher::ActorBase *actor, int propIndex, grapher::ActorContext *ctx) {
    grapher::ActorVariable *var = actor->GetVariable(propIndex);
    return static_cast<uint8_t>(sub_837730(
        actor,
        reinterpret_cast<grapher::ActorVariable::Self *>(var),
        reinterpret_cast<grapher::ActorContext::Self *>(ctx))) != 0;
}

void WriteBoolProperty(grapher::ActorBase *actor, int propIndex, bool value, grapher::ActorContext *ctx) {
    grapher::ActorContext *targetContext = ctx ? ctx : GetDefaultActorContext();
    G4VectorRaw vars = { nullptr, nullptr, nullptr };
    actor->GetVariables(propIndex, &vars);
    auto **begin = static_cast<grapher::ActorVariable **>(vars.m_start);
    auto **end = static_cast<grapher::ActorVariable **>(vars.m_finish);
    for (auto **it = begin; it != end; ++it) {
        grapher::ActorVariable *var = *it;
        if (var == nullptr)
            continue;
        {
            grapher::Any temp;
            auto *holder = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::HolderT<bool>), kAnyHeaderPath, 102))))
                grapher::HolderT<bool>();
            holder->From(value);
            temp.m_holder = holder;
            if (var->m_debugInfos != nullptr)
                var->m_debugInfos->m_dirty = false;
            var->m_value = temp;
        }
        targetContext->SaveAVar(var);
    }
    if (vars.m_start != nullptr)
        opDelete(vars.m_start);
}

} // namespace

// ----------------------------------------------------------------------------
// Function: grapher::ActorSetterBool::Init
// Binary VA: 0x13b00e0
// ----------------------------------------------------------------------------
void grapher::ActorSetterBool::Init()
{
    this->SetArraySize(2, 2);
    this->SetDisplayName(ScopedCowString("Set Bool").ptr());
    this->AddPin(0, ScopedCowString("In").ptr(), true, -1);
    this->AddPin(1, ScopedCowString("Out").ptr(), false, -1);

    {
        ScopedCowString comment("");
        ScopedCowString varName("Value");
        auto *defaultVar = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::ActorVariable), kActorSetterSourcePath, 134))))
            grapher::ActorVariable(varName.ptr(), grapher::ActorVariable::VAR_BOOL, 0);
        this->AddProperty(0, ScopedCowString("Value").ptr(), defaultVar, true, true, comment.ptr(), PropertyHint_ReadWrite);
    }
    {
        ScopedCowString comment("Variable to set");
        ScopedCowString varName("Target");
        auto *defaultVar = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::ActorVariable), kActorSetterSourcePath, 135))))
            grapher::ActorVariable(varName.ptr(), grapher::ActorVariable::VAR_BOOL, 0);
        this->AddProperty(1, ScopedCowString("Target").ptr(), defaultVar, true, true, comment.ptr(), PropertyHint_Write);
    }
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorSetterBool::Event
// Binary VA: 0x13b1a80
// ----------------------------------------------------------------------------
void grapher::ActorSetterBool::Event(int pinIndex, grapher::ActorContext *ctx)
{
    if (pinIndex != 0)
        return;

    const bool value = GetBoolInput(this, 0, ctx);
    WriteBoolProperty(this, 1, value, ctx);
    this->FireEvent(1, ctx);
}
