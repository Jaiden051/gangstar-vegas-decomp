#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/Grapher/GrapherHelpers.h"
#include "grapher_ActorSwitchRandom.h"

#include <cstdlib>

namespace {

constexpr const char *kActorSwitchSourcePath = "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorSwitch.cpp";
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

int GetIntInput(grapher::ActorBase *actor, int propIndex, grapher::ActorContext *ctx) {
    grapher::ActorVariable *var = actor->GetVariable(propIndex);
    return static_cast<int>(reinterpret_cast<intptr_t>(sub_837200(
        static_cast<int>(reinterpret_cast<uintptr_t>(actor)),
        reinterpret_cast<grapher::ActorVariable::Self *>(var),
        reinterpret_cast<grapher::ActorContext::Self *>(ctx),
        0, 0, 0, 0, 0, 0, 0, 0, nullptr)));
}

void WriteIntProperty(grapher::ActorBase *actor, int propIndex, int value, grapher::ActorContext *ctx) {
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
            auto *holder = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::HolderT<int>), kAnyHeaderPath, 102))))
                grapher::HolderT<int>();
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
// Function: grapher::ActorSwitchRandom::Init
// Binary VA: 0x13b3190
// ----------------------------------------------------------------------------
void grapher::ActorSwitchRandom::Init()
{
    static constexpr const char *kOutputPinNames[10] = {
        "1", "2", "3", "4", "5", "6", "7", "8", "9", "10"
    };

    this->SetArraySize(11, 2);
    this->SetDisplayName(ScopedCowString("Switch Random").ptr());
    this->AddPin(0, ScopedCowString("In").ptr(), true, -1);
    for (int i = 0; i < 10; ++i)
        this->AddPin(i + 1, ScopedCowString(kOutputPinNames[i]).ptr(), false, -1);

    {
        ScopedCowString comment("Index");
        ScopedCowString varName("Result Index");
        auto *defaultVar = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::ActorVariable), kActorSwitchSourcePath, 40))))
            grapher::ActorVariable(varName.ptr(), grapher::ActorVariable::VAR_INT, 0);
        this->AddProperty(0, ScopedCowString("Result Index").ptr(), defaultVar, true, true, comment.ptr(), PropertyHint_Write);
    }
    {
        ScopedCowString comment("Index");
        ScopedCowString varName("Max");
        auto *defaultVar = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::ActorVariable), kActorSwitchSourcePath, 41))))
            grapher::ActorVariable(varName.ptr(), grapher::ActorVariable::VAR_INT, 10);
        this->AddProperty(1, ScopedCowString("Max").ptr(), defaultVar, true, true, comment.ptr(), PropertyHint_Write);
    }
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorSwitchRandom::Event
// Binary VA: 0x13b3ce0
// ----------------------------------------------------------------------------
void grapher::ActorSwitchRandom::Event(int pinIndex, grapher::ActorContext *ctx)
{
    if (pinIndex != 0)
        return;

    const int maxCount = GetIntInput(this, 1, ctx);
    const int chosenIndex = static_cast<int>(lrand48() % maxCount + 1);
    WriteIntProperty(this, 0, chosenIndex, ctx);
    this->FireEvent(chosenIndex, ctx);
}
