#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/Grapher/GrapherHelpers.h"
#include "grapher_ActorIncrement.h"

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
// Function: grapher::ActorIncrement::Init
// Binary VA: 0x13ab580
// ----------------------------------------------------------------------------
void grapher::ActorIncrement::Init()
{
    this->SetArraySize(6, 3);
    this->SetDisplayName(ScopedCowString("Increment").ptr());
    this->SetCategoryName(ScopedCowString("Math").ptr());
    this->AddPin(0, ScopedCowString("Inc").ptr(), true, -1);
    this->AddPin(1, ScopedCowString("Dec").ptr(), true, -1);
    this->AddPin(2, ScopedCowString("Out").ptr(), false, -1);
    this->AddPin(3, ScopedCowString("Incremented").ptr(), false, -1);
    this->AddPin(4, ScopedCowString("Decremented").ptr(), false, -1);
    this->AddPin(5, ScopedCowString("Reached").ptr(), false, -1);

    {
        ScopedCowString comment("Limit to reach");
        ScopedCowString varName("Limit");
        auto *defaultVar = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::ActorVariable), kActorMathSourcePath, 363))))
            grapher::ActorVariable(varName.ptr(), grapher::ActorVariable::VAR_INT, 0);
        this->AddProperty(0, ScopedCowString("Limit").ptr(), defaultVar, true, true, comment.ptr(), PropertyHint_Read);
    }
    {
        ScopedCowString comment("Value of the increment");
        ScopedCowString varName("Step");
        auto *defaultVar = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::ActorVariable), kActorMathSourcePath, 364))))
            grapher::ActorVariable(varName.ptr(), grapher::ActorVariable::VAR_INT, 1);
        this->AddProperty(1, ScopedCowString("Step").ptr(), defaultVar, true, false, comment.ptr(), PropertyHint_Read);
    }
    {
        ScopedCowString comment("Initial Value");
        ScopedCowString varName("Counter");
        auto *defaultVar = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::ActorVariable), kActorMathSourcePath, 365))))
            grapher::ActorVariable(varName.ptr(), grapher::ActorVariable::VAR_INT, 0);
        this->AddProperty(2, ScopedCowString("Counter").ptr(), defaultVar, true, true, comment.ptr(), PropertyHint_ReadWrite);
    }
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorIncrement::Event
// Binary VA: 0x13ac420
// ----------------------------------------------------------------------------
void grapher::ActorIncrement::Event(int pinIndex, grapher::ActorContext *ctx)
{
    const int limit = GetIntInput(this, 0, ctx);
    const int step = GetIntInput(this, 1, ctx);
    const int currentCounter = GetIntInput(this, 2, ctx);

    int directionOutPin = 0;
    int updatedCounter = currentCounter;
    bool reachedBefore = false;
    bool reachedAfter = false;

    if (pinIndex == 0) {
        directionOutPin = 3; // Incremented
        reachedBefore = (limit <= currentCounter);
        updatedCounter = currentCounter + step;
        reachedAfter = (updatedCounter >= limit);
    } else if (pinIndex == 1) {
        directionOutPin = 4; // Decremented
        reachedBefore = (limit >= currentCounter);
        updatedCounter = currentCounter - step;
        reachedAfter = (updatedCounter <= limit);
    } else {
        return;
    }

    WriteIntProperty(this, 2, updatedCounter, ctx);
    this->FireEvent(directionOutPin, ctx);
    if (reachedBefore != reachedAfter)
        this->FireEvent(5, ctx); // Reached
    this->FireEvent(2, ctx);     // Out
}
