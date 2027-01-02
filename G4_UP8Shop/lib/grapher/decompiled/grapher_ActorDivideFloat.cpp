#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/Grapher/GrapherHelpers.h"
#include "grapher_ActorDivideFloat.h"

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

float GetFloatInput(grapher::ActorBase *actor, int propIndex, grapher::ActorContext *ctx) {
    grapher::ActorVariable *var = actor->GetVariable(propIndex);
    return static_cast<float>(sub_838060(
        static_cast<int>(reinterpret_cast<uintptr_t>(actor)),
        reinterpret_cast<grapher::ActorVariable::Self *>(var),
        reinterpret_cast<grapher::ActorContext::Self *>(ctx),
        0, 0, 0, 0, 0, 0, 0, 0, nullptr));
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
// Function: grapher::ActorDivideFloat::Init
// Binary VA: 0x13a9530
// ----------------------------------------------------------------------------
void grapher::ActorDivideFloat::Init()
{
    this->SetArraySize(2, 4);
    this->SetDisplayName(ScopedCowString("Divide Float").ptr());
    this->AddPin(0, ScopedCowString("In").ptr(), true, -1);
    this->AddPin(1, ScopedCowString("Out").ptr(), false, -1);

    {
        ScopedCowString comment("");
        ScopedCowString varName("A");
        auto *defaultVar = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::ActorVariable), kActorMathSourcePath, 152))))
            grapher::ActorVariable(varName.ptr(), grapher::ActorVariable::VAR_FLOAT, 0.0f);
        this->AddProperty(0, ScopedCowString("A").ptr(), defaultVar, true, true, comment.ptr(), PropertyHint_Read);
    }
    {
        ScopedCowString comment("");
        ScopedCowString varName("B");
        auto *defaultVar = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::ActorVariable), kActorMathSourcePath, 153))))
            grapher::ActorVariable(varName.ptr(), grapher::ActorVariable::VAR_FLOAT, 0.0f);
        this->AddProperty(1, ScopedCowString("B").ptr(), defaultVar, true, true, comment.ptr(), PropertyHint_Read);
    }
    {
        ScopedCowString comment("Result in FLOAT");
        ScopedCowString varName("Float Result");
        auto *defaultVar = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::ActorVariable), kActorMathSourcePath, 154))))
            grapher::ActorVariable(varName.ptr(), grapher::ActorVariable::VAR_FLOAT, 0.0f);
        this->AddProperty(2, ScopedCowString("Float Result").ptr(), defaultVar, true, true, comment.ptr(), PropertyHint_Write);
    }
    {
        ScopedCowString comment("Result in INT");
        ScopedCowString varName("Int Result");
        auto *defaultVar = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::ActorVariable), kActorMathSourcePath, 155))))
            grapher::ActorVariable(varName.ptr(), grapher::ActorVariable::VAR_INT, 0);
        this->AddProperty(3, ScopedCowString("Int Result").ptr(), defaultVar, true, false, comment.ptr(), PropertyHint_Write);
    }
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorDivideFloat::Event
// Binary VA: 0x13ae280
// ----------------------------------------------------------------------------
void grapher::ActorDivideFloat::Event(int pinIndex, grapher::ActorContext *ctx)
{
    if (pinIndex != 0)
        return;

    const float dividend = GetFloatInput(this, 0, ctx);
    const float divisor = GetFloatInput(this, 1, ctx);
    // Original v1.8.2f behavior (x86 0x13ae317 divss): no divide-by-zero guard.
    const float quotient = dividend / divisor;
    WriteProperty<float>(this, 2, quotient, ctx);
    WriteProperty<int>(this, 3, static_cast<int>(quotient), ctx);
    this->FireEvent(1, ctx);
}
