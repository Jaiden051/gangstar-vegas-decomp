#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/Grapher/GrapherHelpers.h"
#include "grapher_ActorSubstractInt.h"

namespace {

constexpr const char *kActorMathSourcePath = "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorMath.cpp";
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

template <typename T>
void WriteProperty(grapher::ActorBase *actor, int propIndex, T value, grapher::ActorContext *ctx) {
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
            auto *holder = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::HolderT<T>), kAnyHeaderPath, 102))))
                grapher::HolderT<T>();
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
// Function: grapher::ActorSubstractInt::Init
// Binary VA: 0x13a8d80
// ----------------------------------------------------------------------------
void grapher::ActorSubstractInt::Init()
{
    this->SetArraySize(2, 4);
    this->SetDisplayName(ScopedCowString("Substract Int").ptr());
    this->AddPin(0, ScopedCowString("In").ptr(), true, -1);
    this->AddPin(1, ScopedCowString("Out").ptr(), false, -1);

    {
        ScopedCowString comment("");
        ScopedCowString varName("A");
        auto *defaultVar = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::ActorVariable), kActorMathSourcePath, 189))))
            grapher::ActorVariable(varName.ptr(), grapher::ActorVariable::VAR_INT, 0);
        this->AddProperty(0, ScopedCowString("A").ptr(), defaultVar, true, true, comment.ptr(), PropertyHint_Read);
    }
    {
        ScopedCowString comment("");
        ScopedCowString varName("B");
        auto *defaultVar = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::ActorVariable), kActorMathSourcePath, 190))))
            grapher::ActorVariable(varName.ptr(), grapher::ActorVariable::VAR_INT, 0);
        this->AddProperty(1, ScopedCowString("B").ptr(), defaultVar, true, true, comment.ptr(), PropertyHint_Read);
    }
    {
        ScopedCowString comment("Result in INT");
        ScopedCowString varName("Int Result");
        auto *defaultVar = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::ActorVariable), kActorMathSourcePath, 191))))
            grapher::ActorVariable(varName.ptr(), grapher::ActorVariable::VAR_INT, 0);
        this->AddProperty(2, ScopedCowString("Int Result").ptr(), defaultVar, true, true, comment.ptr(), PropertyHint_Write);
    }
    {
        ScopedCowString comment("Result in FLOAT");
        ScopedCowString varName("Float Result");
        auto *defaultVar = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::ActorVariable), kActorMathSourcePath, 192))))
            grapher::ActorVariable(varName.ptr(), grapher::ActorVariable::VAR_FLOAT, 0.0f);
        this->AddProperty(3, ScopedCowString("Float Result").ptr(), defaultVar, true, false, comment.ptr(), PropertyHint_Write);
    }
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorSubstractInt::Event
// Binary VA: 0x13aca90
// ----------------------------------------------------------------------------
void grapher::ActorSubstractInt::Event(int pinIndex, grapher::ActorContext *ctx)
{
    if (pinIndex != 0)
        return;

    const int valueA = GetIntInput(this, 0, ctx);
    const int valueB = GetIntInput(this, 1, ctx);
    const int diff = valueA - valueB;
    WriteProperty<int>(this, 2, diff, ctx);
    WriteProperty<float>(this, 3, static_cast<float>(diff), ctx);
    this->FireEvent(1, ctx);
}
