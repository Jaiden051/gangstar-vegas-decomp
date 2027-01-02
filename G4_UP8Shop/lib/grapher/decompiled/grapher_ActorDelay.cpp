#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/Grapher/GrapherHelpers.h"
#include "grapher_ActorDelay.h"

namespace {

constexpr const char *kActorDelaySourcePath = "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorDelay.cpp";
constexpr const char *kActorContextHeaderPath = "../../../../../lib/grapher/inc/grapher/Core/ActorContext.h";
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

struct CustomVarNode {
    uint32_t m_color;
    CustomVarNode *m_parent;
    CustomVarNode *m_left;
    CustomVarNode *m_right;
    uintptr_t m_key;
    grapher::ActorContext::ICVar *m_value;
};

void DestroyDefaultActorContext(void *ctx) {
    reinterpret_cast<grapher::ActorContext *>(ctx)->~ActorContext();
}

grapher::ActorContext *GetDefaultActorContext() {
    if (byte_20D6700 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D6700)) != 0) {
        new (&unk_20D6720) grapher::ActorContext("default");
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D6700));
        __cxa_atexit(&DestroyDefaultActorContext, &unk_20D6720, &unk_20D1280);
    }
    return reinterpret_cast<grapher::ActorContext *>(&unk_20D6720);
}

CustomVarNode *LowerBoundCustomVar(grapher::ActorContext *ctx, uintptr_t key, CustomVarNode **outHeader) {
    auto *header = reinterpret_cast<CustomVarNode *>(&ctx->m_customVars.m_headerColor);
    *outHeader = header;
    auto *node = static_cast<CustomVarNode *>(ctx->m_customVars.m_parent);
    CustomVarNode *best = header;
    while (node != nullptr) {
        if (key <= node->m_key) {
            best = node;
            node = node->m_left;
        } else {
            node = node->m_right;
        }
    }
    return best;
}

CustomVarNode *FindOrInsertCustomVarNode(grapher::ActorContext *ctx, uintptr_t key) {
    CustomVarNode *header = nullptr;
    CustomVarNode *node = LowerBoundCustomVar(ctx, key, &header);
    if (node == header || key < node->m_key) {
        int iterOut[3];
        unsigned int keyValuePair[2] = { static_cast<unsigned int>(key), 0u };
        grapher::ActorDelay_InsertCustomVarNode(
            iterOut,
            reinterpret_cast<uint32_t *>(&ctx->m_customVars),
            reinterpret_cast<uint32_t *>(node),
            keyValuePair);
        node = reinterpret_cast<CustomVarNode *>(static_cast<uintptr_t>(iterOut[0]));
    }
    return node;
}

template <typename T>
void RegisterDefaultCustomVar(T *fieldPtr, T initialValue) {
    grapher::ActorContext *defaultCtx = GetDefaultActorContext();
    const uintptr_t key = reinterpret_cast<uintptr_t>(fieldPtr);

    CustomVarNode *header = nullptr;
    CustomVarNode *existing = LowerBoundCustomVar(defaultCtx, key, &header);
    auto *entry = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::ActorContext::TCVar<T>), kActorContextHeaderPath, 141))))
        grapher::ActorContext::TCVar<T>(initialValue);
    if (existing != header && key >= existing->m_key && existing->m_value != nullptr) {
        G4_VCALL<void>(existing->m_value, 4);
    }

    CustomVarNode *target = FindOrInsertCustomVarNode(defaultCtx, key);
    target->m_value = entry;
    *fieldPtr = initialValue;
}

template <typename T>
void LoadCustomVar(grapher::ActorContext *ctx, T *fieldPtr) {
    const uintptr_t key = reinterpret_cast<uintptr_t>(fieldPtr);
    CustomVarNode *header = nullptr;
    CustomVarNode *node = LowerBoundCustomVar(ctx, key, &header);
    if (node != header && key >= node->m_key) {
        *fieldPtr = static_cast<grapher::ActorContext::TCVar<T> *>(node->m_value)->m_value;
        return;
    }

    grapher::ActorContext *defaultCtx = GetDefaultActorContext();
    CustomVarNode *defHeader = nullptr;
    CustomVarNode *defNode = LowerBoundCustomVar(defaultCtx, key, &defHeader);
    if (defNode != defHeader && key < defNode->m_key) {
        defNode = defHeader;
    }
    *fieldPtr = static_cast<grapher::ActorContext::TCVar<T> *>(defNode->m_value)->m_value;

    auto *entry = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::ActorContext::TCVar<T>), kActorContextHeaderPath, 177))))
        grapher::ActorContext::TCVar<T>(*fieldPtr);
    CustomVarNode *target = FindOrInsertCustomVarNode(ctx, key);
    target->m_value = entry;
}

template <typename T>
void SaveCustomVar(grapher::ActorContext *ctx, T *fieldPtr) {
    const uintptr_t key = reinterpret_cast<uintptr_t>(fieldPtr);
    CustomVarNode *header = nullptr;
    CustomVarNode *node = LowerBoundCustomVar(ctx, key, &header);
    if (node != header && key >= node->m_key) {
        static_cast<grapher::ActorContext::TCVar<T> *>(node->m_value)->m_value = *fieldPtr;
        return;
    }

    auto *entry = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::ActorContext::TCVar<T>), kActorContextHeaderPath, 193))))
        grapher::ActorContext::TCVar<T>(*fieldPtr);
    CustomVarNode *target = FindOrInsertCustomVarNode(ctx, key);
    target->m_value = entry;
}

int GetIntInput(grapher::ActorBase *actor, int propIndex, grapher::ActorContext *ctx) {
    grapher::ActorVariable *var = actor->GetVariable(propIndex);
    return static_cast<int>(reinterpret_cast<intptr_t>(sub_837200(
        static_cast<int>(reinterpret_cast<uintptr_t>(actor)),
        reinterpret_cast<grapher::ActorVariable::Self *>(var),
        reinterpret_cast<grapher::ActorContext::Self *>(ctx),
        0, 0, 0, 0, 0, 0, 0, 0, nullptr)));
}

bool GetBoolInput(grapher::ActorBase *actor, int propIndex, grapher::ActorContext *ctx) {
    grapher::ActorVariable *var = actor->GetVariable(propIndex);
    return static_cast<uint8_t>(sub_837730(
        actor,
        reinterpret_cast<grapher::ActorVariable::Self *>(var),
        reinterpret_cast<grapher::ActorContext::Self *>(ctx))) != 0;
}

void WriteIntProperty(grapher::ActorBase *actor, int propIndex, int value, grapher::ActorContext *ctx) {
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
        ctx->SaveAVar(var);
    }
    if (vars.m_start != nullptr)
        opDelete(vars.m_start);
}

} // namespace

// ----------------------------------------------------------------------------
// Function: grapher::ActorDelay::Init
// Binary VA: 0x13a43b0
// ----------------------------------------------------------------------------
void grapher::ActorDelay::Init()
{
    this->SetArraySize(5, 3);
    this->SetDisplayName(ScopedCowString("Delay (%Delay) [C]").ptr());
    this->SetCategoryName(ScopedCowString("Timing").ptr());
    this->AddPin(0, ScopedCowString("Start").ptr(), true, -1);
    this->AddPin(1, ScopedCowString("Pause").ptr(), true, -1);
    this->AddPin(2, ScopedCowString("Stop").ptr(), true, -1);
    this->AddPin(3, ScopedCowString("Out").ptr(), false, -1);
    this->AddPin(4, ScopedCowString("Delay").ptr(), false, -1);

    {
        ScopedCowString comment("");
        ScopedCowString varName("Delay (ms)");
        auto *defaultVar = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::ActorVariable), kActorDelaySourcePath, 40))))
            grapher::ActorVariable(varName.ptr(), grapher::ActorVariable::VAR_INT, 0);
        this->AddProperty(0, ScopedCowString("Delay").ptr(), defaultVar, true, true, comment.ptr(), PropertyHint_Read);
    }
    {
        ScopedCowString comment("Elapsed time");
        ScopedCowString varName("Elapsed (ms)");
        auto *defaultVar = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::ActorVariable), kActorDelaySourcePath, 41))))
            grapher::ActorVariable(varName.ptr(), grapher::ActorVariable::VAR_INT, 0);
        this->AddProperty(1, ScopedCowString("Elapsed").ptr(), defaultVar, true, false, comment.ptr(), PropertyHint_Write);
    }
    {
        ScopedCowString comment("");
        ScopedCowString varName("Start will Restart");
        auto *defaultVar = new (reinterpret_cast<void *>(static_cast<uintptr_t>(gll_operator_new(sizeof(grapher::ActorVariable), kActorDelaySourcePath, 42))))
            grapher::ActorVariable(varName.ptr(), grapher::ActorVariable::VAR_BOOL, 0);
        this->AddProperty(2, ScopedCowString("Start will restart").ptr(), defaultVar, false, false, comment.ptr(), PropertyHint_Read);
    }
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorDelay::Update
// Binary VA: 0x13a5160
// ----------------------------------------------------------------------------
int grapher::ActorDelay::Update(int dt, grapher::ActorContext *ctx)
{
    LoadCustomVar(ctx, &this->m_field38);
    LoadCustomVar(ctx, &this->m_field34);
    LoadCustomVar(ctx, &this->m_field3C);

    if (!this->m_field3C)
        return 0;

    this->m_field34 -= dt;
    if (this->m_field34 <= 0) {
        this->m_field38 = 0;
        this->m_field34 = 0;
        this->Event(2, ctx);
        this->FireEvent(4, ctx);
        SaveCustomVar(ctx, &this->m_field38);
    }

    const int elapsedMs = this->m_field38 - this->m_field34;
    WriteIntProperty(this, 1, elapsedMs, ctx);
    SaveCustomVar(ctx, &this->m_field34);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorDelay::ActorDelay
// Binary VA: 0x13a5a90
// ----------------------------------------------------------------------------
grapher::ActorDelay::ActorDelay(uint32_t uniqueId)
    : ActorBase(uniqueId), m_field34(0), m_field38(0), m_field3C(false)
{
    RegisterDefaultCustomVar(&this->m_field38, 0);
    RegisterDefaultCustomVar(&this->m_field34, this->m_field34);
    RegisterDefaultCustomVar(&this->m_field3C, this->m_field3C);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorDelay::Event
// Binary VA: 0x13a6000
// ----------------------------------------------------------------------------
void grapher::ActorDelay::Event(int pinIndex, grapher::ActorContext *ctx)
{
    LoadCustomVar(ctx, &this->m_field38);
    LoadCustomVar(ctx, &this->m_field34);
    LoadCustomVar(ctx, &this->m_field3C);

    if (pinIndex == 0) {
        const bool startWillRestart = GetBoolInput(this, 2, ctx);
        if (startWillRestart || !this->m_field3C) {
            const int delayMs = GetIntInput(this, 0, ctx);
            this->m_field34 = delayMs;
            this->m_field38 = delayMs;
            this->m_field3C = true;
            SaveCustomVar(ctx, &this->m_field38);
            SaveCustomVar(ctx, &this->m_field34);
            SaveCustomVar(ctx, &this->m_field3C);
        }
        grapher::ActorManager::GetInstance()->AddIntoUpdateList(this, ctx);
    } else if (pinIndex == 1) {
        grapher::ActorManager::GetInstance()->RemoveFromUpdateList(this, ctx);
    } else if (pinIndex == 2) {
        grapher::ActorManager::GetInstance()->RemoveFromUpdateList(this, ctx);
        this->m_field3C = false;
        SaveCustomVar(ctx, &this->m_field3C);
    }

    if (this->m_field3C)
        this->FireEvent(3, ctx);
}
