#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_PriorityBankManager.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

constexpr int32_t     kInvalidBankId               = -1;
constexpr uint32_t    kInitialBankReserveCount     = 32;
constexpr uint32_t    kMaxBankPlaybackLimit        = 32;
constexpr int32_t     kDefaultMinPriorityThreshold = -2147483647;
constexpr uint32_t    kDefaultPlatformIndex        = 4;
constexpr int32_t     kBehaviourDoNothing          = 4;
constexpr uint32_t    kMaxPtrVectorCapacity        = 0x3FFFFFFFu;
constexpr const char *kVoxMemoryHeader             = "../../../../../lib/vox/include/vox_memory.h";
constexpr const char *kInternalNewFunc             = "internal_new";
constexpr int         kInternalNewLine             = 181;
constexpr const char *kPriorityBankSrcFile         = "F:/G4/G4_UP8Shop/lib/vox/src/vox_priority_bank.cpp";
constexpr int         kManagerCtorAllocLine        = 661;
constexpr int         kAddBankAllocLine            = 697;
constexpr int         kSetBankNameAllocLine        = 762;

struct PriorityBankElement {
    vox::EmitterObj::Self   *emitter;   // +0x00
    vox::PriorityBank::Self *childBank; // +0x04
    int32_t                  priority;  // +0x08
};
static_assert(sizeof(PriorityBankElement) == 12, "PriorityBankElement size");

struct PriorityBankLayout {
    char                *name;                  // +0x00
    int32_t              threshold;             // +0x04
    uint32_t             maxPlayback;           // +0x08
    int32_t              behaviour;             // +0x0c
    PriorityBankLayout  *parent;                // +0x10
    bool                 priorityChildOverride; // +0x14
    uint8_t              pad15[3];              // +0x15..+0x17
    int32_t              overridePriority;      // +0x18
    PriorityBankElement *elementsBegin;         // +0x1c
    PriorityBankElement *elementsEnd;           // +0x20
    PriorityBankElement *elementsCapEnd;        // +0x24

    uint32_t ElementCount() const { return static_cast<uint32_t>(elementsEnd - elementsBegin); }
    uint32_t ElementCapacity() const { return static_cast<uint32_t>(elementsCapEnd - elementsBegin); }
    vox::PriorityBank::Self *AsSelf() { return reinterpret_cast<vox::PriorityBank::Self *>(this); }
};

static_assert(sizeof(PriorityBankLayout) == 40, "PriorityBankLayout size");

struct PriorityBankConfig {
    const char *name;                      // +0x00
    int32_t     threshold;                 // +0x04
    uint32_t    platformIndex;             // +0x08
    uint32_t    maxPlaybackPerPlatform[5]; // +0x0c..+0x1f
    int32_t     behaviour;                 // +0x20
    uint32_t    parentBankId;              // +0x24
    bool        priorityChildOverride;     // +0x28
    uint8_t     pad29[3];                  // +0x29..+0x2b
    int32_t     overridePriority;          // +0x2c
};
static_assert(sizeof(PriorityBankConfig) == 48, "PriorityBankConfig size");

struct PriorityBankManagerLayout {
    PriorityBankLayout **banksBegin;  // +0x00 (std::vector<PriorityBank *, vox::SAllocator>)
    PriorityBankLayout **banksEnd;    // +0x04
    PriorityBankLayout **banksCapEnd; // +0x08
    pthread_mutex_t     *mutex;       // +0x0c (vox::Mutex)

    uint32_t BankCount() const { return static_cast<uint32_t>(banksEnd - banksBegin); }
    uint32_t BankCapacity() const { return static_cast<uint32_t>(banksCapEnd - banksBegin); }
};

static_assert(offsetof(PriorityBankManagerLayout, banksBegin) == 0x00, "banksBegin offset");
static_assert(offsetof(PriorityBankManagerLayout, banksEnd) == 0x04, "banksEnd offset");
static_assert(offsetof(PriorityBankManagerLayout, banksCapEnd) == 0x08, "banksCapEnd offset");
static_assert(offsetof(PriorityBankManagerLayout, mutex) == 0x0c, "mutex offset");
static_assert(sizeof(PriorityBankManagerLayout) == 16, "PriorityBankManagerLayout size");

struct EmitterObjPriorityView {
    uint8_t pad00[40];
    int32_t priority;       // +0x28
    uint8_t pad2c[4];
    uint8_t inPriorityBank; // +0x30
};
static_assert(offsetof(EmitterObjPriorityView, priority) == 40, "priority offset");
static_assert(offsetof(EmitterObjPriorityView, inPriorityBank) == 48, "inPriorityBank offset");

// Minimal layout of vox::VoxJsonLinearSerializer for array serialization.
struct BoolListNode {
    BoolListNode *next;
    BoolListNode *prev;
    uint8_t       value;
    uint8_t       pad09[3];
};
static_assert(sizeof(BoolListNode) == 12, "BoolListNode size");

struct BoolListHead {
    BoolListNode *next;
    BoolListNode *prev;

    bool Empty() const { return next == reinterpret_cast<const BoolListNode *>(this); }
};

struct JsonSerializerLayout {
    uint8_t      pad00[12];
    uint8_t      ostreamStorage[180];
    BoolListHead firstElementStack; // +0xc0
    BoolListHead isArrayStack;      // +0xc8

    void *Stream() { return ostreamStorage; }
};

static_assert(offsetof(JsonSerializerLayout, firstElementStack) == 192, "firstElementStack offset");
static_assert(offsetof(JsonSerializerLayout, isArrayStack) == 200, "isArrayStack offset");

inline void ProfilerEnterScope()
{
    sub_BA06A0();
}

inline void ProfilerExitScope()
{
    sub_BA06B0();
}

inline void ListHookNode(BoolListNode *node, BoolListNode *position)
{
    sub_1901920(node, position);
}

inline void ListUnhookNode(BoolListNode *node)
{
    sub_1901940(node);
}

inline void PushBoolFront(BoolListHead *list, bool value)
{
    auto *node = reinterpret_cast<BoolListNode *>(static_cast<uintptr_t>(opNew(sizeof(BoolListNode))));
    if (node != nullptr)
        node->value = value ? 1 : 0;
    ListHookNode(node, list->next);
}

inline void PopBoolFront(BoolListHead *list)
{
    BoolListNode *front = list->next;
    ListUnhookNode(front);
    opDelete(front);
}

inline void BeginJsonArray(JsonSerializerLayout *serializer)
{
    if (!serializer->isArrayStack.Empty() && serializer->isArrayStack.next->value != 0)
    {
        if (serializer->firstElementStack.Empty())
            return;
        if (serializer->firstElementStack.next->value != 0)
            serializer->firstElementStack.next->value = 0;
        else
            g4_std_compat::ostream_write(serializer->Stream(), ",", 1);
    }

    PushBoolFront(&serializer->firstElementStack, true);
    PushBoolFront(&serializer->isArrayStack, true);
    g4_std_compat::ostream_write(serializer->Stream(), "[", 1);
}

inline void EndJsonArray(JsonSerializerLayout *serializer)
{
    if (!serializer->firstElementStack.Empty() && !serializer->isArrayStack.Empty())
    {
        PopBoolFront(&serializer->firstElementStack);
        PopBoolFront(&serializer->isArrayStack);
        g4_std_compat::ostream_write(serializer->Stream(), "]", 1);
    }
}

inline void *VoxAllocInternalTyped(size_t bytes, const char *file, const char *func, int line)
{
    return reinterpret_cast<void *>(static_cast<uintptr_t>(VoxAllocInternal(
        bytes,
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>(file)),
        static_cast<int>(reinterpret_cast<uintptr_t>(func)),
        line)));
}

inline void ReserveBankList(PriorityBankManagerLayout *mgr, uint32_t targetCapacity)
{
    if (mgr->BankCapacity() >= targetCapacity)
        return;

    const uint32_t count = mgr->BankCount();
    auto **newStorage = reinterpret_cast<PriorityBankLayout **>(
        VoxAllocInternalTyped(sizeof(PriorityBankLayout *) * targetCapacity,
                              kVoxMemoryHeader, kInternalNewFunc, kInternalNewLine));
    if (count != 0 && newStorage != nullptr)
        std::memcpy(newStorage, mgr->banksBegin, sizeof(PriorityBankLayout *) * count);
    if (mgr->banksBegin != nullptr)
        VoxFreeInternal(mgr->banksBegin);

    mgr->banksBegin  = newStorage;
    mgr->banksEnd    = newStorage + count;
    mgr->banksCapEnd = newStorage + targetCapacity;
}

inline void PushBackBank(PriorityBankManagerLayout *mgr, PriorityBankLayout *bank)
{
    if (mgr->banksEnd != mgr->banksCapEnd)
    {
        if (mgr->banksEnd != nullptr)
            *mgr->banksEnd = bank;
        ++mgr->banksEnd;
        return;
    }

    const uint32_t oldCount = mgr->BankCount();
    uint32_t newCap = 1;
    if (oldCount != 0)
    {
        if (oldCount > kMaxPtrVectorCapacity / 2)
            newCap = kMaxPtrVectorCapacity;
        else
            newCap = oldCount * 2;
    }

    auto **newStorage = reinterpret_cast<PriorityBankLayout **>(
        VoxAllocInternalTyped(sizeof(PriorityBankLayout *) * newCap,
                              kVoxMemoryHeader, kInternalNewFunc, kInternalNewLine));
    if (oldCount != 0 && newStorage != nullptr)
        std::memcpy(newStorage, mgr->banksBegin, sizeof(PriorityBankLayout *) * oldCount);
    if (newStorage != nullptr)
        newStorage[oldCount] = bank;
    if (mgr->banksBegin != nullptr)
        VoxFreeInternal(mgr->banksBegin);

    mgr->banksBegin  = newStorage;
    mgr->banksEnd    = newStorage + oldCount + 1;
    mgr->banksCapEnd = newStorage + newCap;
}

inline void ReserveBankElements(PriorityBankLayout *bank, uint32_t targetCapacity)
{
    if (bank->ElementCapacity() >= targetCapacity)
        return;

    const uint32_t count = bank->ElementCount();
    PriorityBankElement *newStorage = nullptr;
    if (targetCapacity != 0)
    {
        newStorage = reinterpret_cast<PriorityBankElement *>(
            VoxAllocInternalTyped(sizeof(PriorityBankElement) * targetCapacity,
                                  kVoxMemoryHeader, kInternalNewFunc, kInternalNewLine));
    }

    if (count != 0 && newStorage != nullptr)
        std::memcpy(newStorage, bank->elementsBegin, sizeof(PriorityBankElement) * count);
    if (bank->elementsBegin != nullptr)
        VoxFreeInternal(bank->elementsBegin);

    bank->elementsBegin  = newStorage;
    bank->elementsEnd    = newStorage + count;
    bank->elementsCapEnd = newStorage + targetCapacity;
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::PriorityBankManager::Construct  (binary VA: 0x103a1f0)
// Original: vox::PriorityBankManager::PriorityBankManager
// ----------------------------------------------------------------------------
vox::PriorityBankManager::Self * vox::PriorityBankManager::Construct(vox::PriorityBankManager::Self *self)
{
    auto *mgr = reinterpret_cast<PriorityBankManagerLayout *>(self);
    mgr->banksBegin  = nullptr;
    mgr->banksEnd    = nullptr;
    mgr->banksCapEnd = nullptr;
    vox::Mutex::Construct(reinterpret_cast<vox::Mutex::Self *>(&mgr->mutex));

    ReserveBankList(mgr, kInitialBankReserveCount);

    PriorityBankConfig defaultConfig = {};
    defaultConfig.name                  = "default";
    defaultConfig.threshold             = kDefaultMinPriorityThreshold;
    defaultConfig.platformIndex         = kDefaultPlatformIndex;
    defaultConfig.behaviour             = kBehaviourDoNothing;
    defaultConfig.parentBankId          = 0;
    defaultConfig.priorityChildOverride = false;
    defaultConfig.overridePriority      = 0;
    std::memset(defaultConfig.maxPlaybackPerPlatform, 0xFF, sizeof(defaultConfig.maxPlaybackPerPlatform));

    auto *defaultBank = reinterpret_cast<PriorityBankLayout *>(
        VoxAllocInternalTyped(sizeof(PriorityBankLayout),
                              kPriorityBankSrcFile, "PriorityBankManager", kManagerCtorAllocLine));
    vox::PriorityBank::Construct(
        static_cast<int>(reinterpret_cast<uintptr_t>(defaultBank)),
        static_cast<int>(reinterpret_cast<uintptr_t>(&defaultConfig)),
        0);

    if (defaultBank != nullptr)
        PushBackBank(mgr, defaultBank);

    return reinterpret_cast<vox::PriorityBankManager::Self *>(mgr->banksEnd);
}

// ----------------------------------------------------------------------------
// Function: vox::PriorityBankManager::Destroy  (binary VA: 0x103a4c0)
// Original: vox::PriorityBankManager::~PriorityBankManager
// ----------------------------------------------------------------------------
void vox::PriorityBankManager::Destroy(pthread_mutex_t **self)
{
    auto *mgr = reinterpret_cast<PriorityBankManagerLayout *>(self);
    vox::Mutex::Lock(&mgr->mutex);

    for (uint32_t i = 0; i < mgr->BankCount(); ++i)
    {
        PriorityBankLayout *bank = mgr->banksBegin[i];
        if (bank == nullptr)
            continue;

        if (bank->name != nullptr)
            VoxFreeInternal(bank->name);
        bank->elementsEnd = bank->elementsBegin;
        if (bank->elementsBegin != nullptr)
            VoxFreeInternal(bank->elementsBegin);
        VoxFreeInternal(bank);
    }

    vox::Mutex::Unlock(&mgr->mutex);
    vox::Mutex::Destroy(&mgr->mutex);
    if (mgr->banksBegin != nullptr)
        VoxFreeInternal(mgr->banksBegin);
}

// ----------------------------------------------------------------------------
// Function: vox::PriorityBankManager::AddPriorityBank  (binary VA: 0x103a5a0)
// Original: vox::PriorityBankManager::AddPriorityBank
// ----------------------------------------------------------------------------
int vox::PriorityBankManager::AddPriorityBank(pthread_mutex_t **selfRaw, uint32_t *configRaw)
{
    auto *mgr = reinterpret_cast<PriorityBankManagerLayout *>(selfRaw);
    const auto *config = reinterpret_cast<const PriorityBankConfig *>(configRaw);

    int bankId = kInvalidBankId;
    vox::Mutex::Lock(&mgr->mutex);

    if (config->name != nullptr)
    {
        PriorityBankLayout *parentBank = mgr->banksBegin[config->parentBankId];
        auto *newBank = reinterpret_cast<PriorityBankLayout *>(
            VoxAllocInternalTyped(sizeof(PriorityBankLayout),
                                  kPriorityBankSrcFile, "AddPriorityBank", kAddBankAllocLine));
        vox::PriorityBank::Construct(
            static_cast<int>(reinterpret_cast<uintptr_t>(newBank)),
            static_cast<int>(reinterpret_cast<uintptr_t>(config)),
            static_cast<int>(reinterpret_cast<uintptr_t>(parentBank)));

        if (newBank != nullptr)
        {
            const uint32_t expectedIndex = mgr->BankCount();
            PushBackBank(mgr, newBank);
            const uint32_t insertedIndex = mgr->BankCount() - 1;
            bankId = (insertedIndex == expectedIndex) ? static_cast<int>(insertedIndex) : kInvalidBankId;
        }
    }

    vox::Mutex::Unlock(&mgr->mutex);
    return bankId;
}

// ----------------------------------------------------------------------------
// Function: vox::PriorityBankManager::IsChild  (binary VA: 0x103a800)
// Original: vox::PriorityBankManager::_IsChild
// ----------------------------------------------------------------------------
int vox::PriorityBankManager::IsChild(vox::PriorityBankManager::Self *self, unsigned int bankId, unsigned int ancestorId)
{
    const auto *mgr = reinterpret_cast<const PriorityBankManagerLayout *>(self);
    const uint32_t count = mgr->BankCount();
    if (bankId >= count || ancestorId >= count)
        return 0;
    if (bankId == ancestorId)
        return 1;

    const PriorityBankLayout *ancestor = mgr->banksBegin[ancestorId];
    for (const PriorityBankLayout *parent = mgr->banksBegin[bankId]->parent;
         parent != nullptr;
         parent = parent->parent)
    {
        if (parent == ancestor)
            return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::PriorityBankManager::SetPriorityBank  (binary VA: 0x103a850)
// Original: vox::PriorityBankManager::SetPriorityBank
// ----------------------------------------------------------------------------
int vox::PriorityBankManager::SetPriorityBank(pthread_mutex_t **selfRaw, unsigned int bankId, int configRaw)
{
    auto *mgr = reinterpret_cast<PriorityBankManagerLayout *>(selfRaw);
    const auto *config = reinterpret_cast<const PriorityBankConfig *>(static_cast<uintptr_t>(configRaw));

    ProfilerEnterScope();
    vox::Mutex::Lock(&mgr->mutex);

    uint8_t succeeded = 0;
    if (bankId < mgr->BankCount() && config->name != nullptr)
    {
        PriorityBankLayout *bank = mgr->banksBegin[bankId];
        if (strcasecmp(bank->name, config->name) != 0)
        {
            VoxFreeInternal(bank->name);
            bank->name = nullptr;

            const size_t nameLen = std::strlen(config->name);
            auto *nameCopy = reinterpret_cast<char *>(
                VoxAllocInternalTyped(nameLen + 1, kPriorityBankSrcFile, "SetPriorityBank", kSetBankNameAllocLine));
            bank->name = nameCopy;
            if (nameCopy != nullptr)
                std::strcpy(nameCopy, config->name);
        }

        const uint32_t newParentId = config->parentBankId;
        if (bankId != 0 &&
            newParentId < mgr->BankCount() &&
            newParentId != bankId &&
            bank->parent != mgr->banksBegin[newParentId])
        {
            if (static_cast<uint8_t>(vox::PriorityBankManager::IsChild(
                    reinterpret_cast<vox::PriorityBankManager::Self *>(mgr), newParentId, bankId)) == 0)
            {
                // Flush active emitters before re-parenting the bank.
                while (bank->ElementCount() != 0)
                {
                    vox::EmitterObj::Self *lastEmitter = bank->elementsBegin[bank->ElementCount() - 1].emitter;
                    vox::PriorityBank::RemoveEmitter(bank->AsSelf(), lastEmitter, true, true, true);
                }
                bank->parent = mgr->banksBegin[newParentId];
            }
        }

        const uint32_t maxPlayback = config->maxPlaybackPerPlatform[config->platformIndex];
        bank->threshold             = config->threshold;
        bank->maxPlayback           = maxPlayback;
        bank->behaviour             = config->behaviour;
        bank->overridePriority      = config->overridePriority;
        bank->priorityChildOverride = config->priorityChildOverride;

        const uint32_t reserveTarget = (maxPlayback <= kMaxBankPlaybackLimit) ? maxPlayback : kMaxBankPlaybackLimit;
        ReserveBankElements(bank, reserveTarget);
        succeeded = 1;
    }

    vox::Mutex::Unlock(&mgr->mutex);
    ProfilerExitScope();
    return succeeded;
}

// ----------------------------------------------------------------------------
// Function: vox::PriorityBankManager::GetPriorityBankId  (binary VA: 0x103abe0)
// Original: vox::PriorityBankManager::GetPriorityBankId
// ----------------------------------------------------------------------------
int vox::PriorityBankManager::GetPriorityBankId(pthread_mutex_t **self, char *bankName)
{
    auto *mgr = reinterpret_cast<PriorityBankManagerLayout *>(self);
    int foundId = kInvalidBankId;

    vox::Mutex::Lock(&mgr->mutex);
    if (bankName != nullptr)
    {
        const uint32_t count = mgr->BankCount();
        for (uint32_t i = 0; i < count; ++i)
        {
            const char *name = mgr->banksBegin[i]->name;
            if (name != nullptr && strcasecmp(bankName, name) == 0)
            {
                foundId = static_cast<int>(i);
                break;
            }
        }
    }
    vox::Mutex::Unlock(&mgr->mutex);
    return foundId;
}

// ----------------------------------------------------------------------------
// Function: vox::PriorityBankManager::AddEmitter  (binary VA: 0x103ac70)
// Original: vox::PriorityBankManager::AddEmitter
// ----------------------------------------------------------------------------
int vox::PriorityBankManager::AddEmitter(pthread_mutex_t **self, unsigned int bankId, vox::EmitterObj::Self *emitter)
{
    auto *mgr = reinterpret_cast<PriorityBankManagerLayout *>(self);

    ProfilerEnterScope();
    vox::Mutex::Lock(&mgr->mutex);

    uint8_t added = 0;
    if (emitter != nullptr && bankId < mgr->BankCount())
    {
        const auto *emitterView = reinterpret_cast<const EmitterObjPriorityView *>(emitter);
        if (emitterView->inPriorityBank == 0)
        {
            added = static_cast<uint8_t>(vox::PriorityBank::AddEmitter(
                mgr->banksBegin[bankId]->AsSelf(),
                emitter,
                nullptr,
                emitterView->priority));
        }
    }

    vox::Mutex::Unlock(&mgr->mutex);
    ProfilerExitScope();
    return added;
}

// ----------------------------------------------------------------------------
// Function: vox::PriorityBankManager::RemoveEmitter  (binary VA: 0x103ad40)
// Original: vox::PriorityBankManager::RemoveEmitter
// ----------------------------------------------------------------------------
int vox::PriorityBankManager::RemoveEmitter(pthread_mutex_t **self, unsigned int bankId, vox::EmitterObj::Self *emitter)
{
    auto *mgr = reinterpret_cast<PriorityBankManagerLayout *>(self);

    ProfilerEnterScope();
    vox::Mutex::Lock(&mgr->mutex);

    int removed = 0;
    if (bankId < mgr->BankCount() && emitter != nullptr)
    {
        const auto *emitterView = reinterpret_cast<const EmitterObjPriorityView *>(emitter);
        if (emitterView->inPriorityBank != 0)
            removed = vox::PriorityBank::RemoveEmitter(mgr->banksBegin[bankId]->AsSelf(), emitter, false, true, true);
    }

    vox::Mutex::Unlock(&mgr->mutex);
    ProfilerExitScope();
    return removed;
}

// ----------------------------------------------------------------------------
// Function: vox::PriorityBankManager::CanAddEmitter  (binary VA: 0x103ae10)
// Original: vox::PriorityBankManager::CanAddEmitter
// ----------------------------------------------------------------------------
int vox::PriorityBankManager::CanAddEmitter(pthread_mutex_t **self, unsigned int bankId, int priority, float attenuation)
{
    auto *mgr = reinterpret_cast<PriorityBankManagerLayout *>(self);

    ProfilerEnterScope();
    vox::Mutex::Lock(&mgr->mutex);

    int canAdd = 0;
    if (bankId < mgr->BankCount())
        canAdd = vox::PriorityBank::CanAddEmitter(0.0L, mgr->banksBegin[bankId]->AsSelf(), nullptr, priority, attenuation);

    vox::Mutex::Unlock(&mgr->mutex);
    ProfilerExitScope();
    return canAdd;
}

// ----------------------------------------------------------------------------
// Function: vox::PriorityBankManager::Update  (binary VA: 0x103aed0)
// Original: vox::PriorityBankManager::Update
// ----------------------------------------------------------------------------
void vox::PriorityBankManager::Update(pthread_mutex_t **self)
{
    auto *mgr = reinterpret_cast<PriorityBankManagerLayout *>(self);

    ProfilerEnterScope();
    vox::Mutex::Lock(&mgr->mutex);

    for (uint32_t i = 0; i < mgr->BankCount(); ++i)
        vox::PriorityBank::Update(mgr->banksBegin[i]->AsSelf());

    vox::Mutex::Unlock(&mgr->mutex);
    ProfilerExitScope();
}

// ----------------------------------------------------------------------------
// Function: vox::PriorityBankManager::Serialize  (binary VA: 0x103af70)
// Original: vox::PriorityBankManager::Serialize
// ----------------------------------------------------------------------------
int vox::PriorityBankManager::Serialize(int *selfRaw, uint32_t *serializerRaw, uint64_t fieldMask)
{
    const auto *mgr = reinterpret_cast<const PriorityBankManagerLayout *>(selfRaw);
    auto *serializer = reinterpret_cast<JsonSerializerLayout *>(serializerRaw);

    BeginJsonArray(serializer);
    const uint32_t count = mgr->BankCount();
    for (uint32_t i = 0; i < count; ++i)
    {
        vox::PriorityBank::Serialize(
            static_cast<int>(reinterpret_cast<uintptr_t>(mgr->banksBegin[i])),
            serializerRaw,
            fieldMask);
    }
    EndJsonArray(serializer);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::PriorityBankManager::GetBankName  (binary VA: 0x103b130)
// Original: vox::PriorityBankManager::GetBankName
// ----------------------------------------------------------------------------
int vox::PriorityBankManager::GetBankName(vox::PriorityBankManager::Self *self, unsigned int bankId)
{
    const auto *mgr = reinterpret_cast<const PriorityBankManagerLayout *>(self);
    if (bankId >= mgr->BankCount())
        return 0;
    return static_cast<int>(reinterpret_cast<uintptr_t>(mgr->banksBegin[bankId]->name));
}
