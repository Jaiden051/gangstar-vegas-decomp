#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_PriorityBank.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

constexpr int32_t     kDefaultMinPriorityThreshold = -2147483647;
constexpr uint32_t    kMaxBankPlaybackLimit        = 32;
constexpr float       kStealStopFadeDurationSec    = 0.05f;
constexpr int         kEmitterStatePaused          = 2;
constexpr const char *kVoxMemoryHeader             = "../../../../../lib/vox/include/vox_memory.h";
constexpr const char *kInternalNewFunc             = "internal_new";
constexpr int         kInternalNewLine             = 181;
constexpr const char *kPriorityBankSrcFile         = "F:/G4/G4_UP8Shop/lib/vox/src/vox_priority_bank.cpp";
constexpr const char *kPriorityBankCtorFunc        = "PriorityBank";
constexpr int         kPriorityBankAllocLine       = 44;

enum PriorityBankBehaviour : int32_t {
    kStealOldest              = 0,
    kStealLowestPriority      = 1,
    kStealLowestPriorityOldest = 2,
    kStealQuietest            = 3,
    kDoNothing                = 4,
};

enum PriorityBankSerializeFlag : uint64_t {
    kSerializeThreshold             = 0x01,
    kSerializeMaxPlayback           = 0x02,
    kSerializeBehaviour             = 0x04,
    kSerializePriority              = 0x08,
    kSerializePriorityChildOverride = 0x10,
    kSerializeBankElement           = 0x20,
    kSerializeBankChildElement      = 0x40,
};

struct PriorityBankElement {
    vox::EmitterObj::Self   *emitter;   // +0x00
    vox::PriorityBank::Self *childBank; // +0x04 (null if owned directly by this bank)
    int32_t                  priority;  // +0x08
};

static_assert(offsetof(PriorityBankElement, emitter) == 0x00, "emitter offset");
static_assert(offsetof(PriorityBankElement, childBank) == 0x04, "childBank offset");
static_assert(offsetof(PriorityBankElement, priority) == 0x08, "priority offset");
static_assert(sizeof(PriorityBankElement) == 12, "PriorityBankElement size");

struct PriorityBankLayout {
    char                *name;                  // +0x00
    int32_t              threshold;             // +0x04
    uint32_t             maxPlayback;           // +0x08
    int32_t              behaviour;             // +0x0c (PriorityBankBehaviour)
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

static_assert(offsetof(PriorityBankLayout, name) == 0x00, "name offset");
static_assert(offsetof(PriorityBankLayout, threshold) == 0x04, "threshold offset");
static_assert(offsetof(PriorityBankLayout, maxPlayback) == 0x08, "maxPlayback offset");
static_assert(offsetof(PriorityBankLayout, behaviour) == 0x0c, "behaviour offset");
static_assert(offsetof(PriorityBankLayout, parent) == 0x10, "parent offset");
static_assert(offsetof(PriorityBankLayout, priorityChildOverride) == 0x14, "priorityChildOverride offset");
static_assert(offsetof(PriorityBankLayout, overridePriority) == 0x18, "overridePriority offset");
static_assert(offsetof(PriorityBankLayout, elementsBegin) == 0x1c, "elementsBegin offset");
static_assert(offsetof(PriorityBankLayout, elementsEnd) == 0x20, "elementsEnd offset");
static_assert(offsetof(PriorityBankLayout, elementsCapEnd) == 0x24, "elementsCapEnd offset");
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

static_assert(offsetof(PriorityBankConfig, maxPlaybackPerPlatform) == 0x0c, "maxPlaybackPerPlatform offset");
static_assert(offsetof(PriorityBankConfig, behaviour) == 0x20, "behaviour offset");
static_assert(offsetof(PriorityBankConfig, priorityChildOverride) == 0x28, "priorityChildOverride offset");
static_assert(offsetof(PriorityBankConfig, overridePriority) == 0x2c, "overridePriority offset");
static_assert(sizeof(PriorityBankConfig) == 48, "PriorityBankConfig size");

struct EmitterObjPriorityView {
    uint8_t pad00[48];
    uint8_t inPriorityBank; // +0x30
};
static_assert(offsetof(EmitterObjPriorityView, inPriorityBank) == 48, "inPriorityBank offset");

// Minimal layout of vox::VoxJsonLinearSerializer for object serialization.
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

inline void ListHookNode(BoolListNode *node, BoolListNode *position)
{
    sub_1901920(node, position);
}

inline void ListUnhookNode(BoolListNode *node)
{
    sub_1901940(node);
}

inline void WriteStreamBytes(JsonSerializerLayout *serializer, const char *text, size_t len)
{
    g4_std_compat::ostream_write(serializer->Stream(), text, len);
}

inline void WriteStreamInt(JsonSerializerLayout *serializer, int32_t value)
{
    g4_std::ostream::op_shl_int(serializer->Stream(), value);
}

inline void WriteStreamUInt(JsonSerializerLayout *serializer, uint32_t value)
{
    sub_192D8B0(serializer->Stream(), value);
}

inline void SetOstreamBadBit(uint32_t *serializerRaw)
{
    uint32_t *stream = serializerRaw + 3;
    const int32_t iosOffset = *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(serializerRaw[3] - 12));
    char *iosBase = reinterpret_cast<char *>(stream) + iosOffset;
    const uint32_t curState = *reinterpret_cast<uint32_t *>(iosBase + 20);
    sub_1911530(iosBase, curState | 1u);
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

inline bool ConsumeCommaPrefix(JsonSerializerLayout *serializer)
{
    if (serializer->firstElementStack.Empty())
        return false;

    if (serializer->firstElementStack.next->value != 0)
        serializer->firstElementStack.next->value = 0;
    else
        WriteStreamBytes(serializer, ",", 1);
    return true;
}

inline void BeginJsonObject(JsonSerializerLayout *serializer)
{
    if (!serializer->isArrayStack.Empty() && serializer->isArrayStack.next->value != 0)
    {
        if (!ConsumeCommaPrefix(serializer))
            return;
    }

    PushBoolFront(&serializer->firstElementStack, true);
    PushBoolFront(&serializer->isArrayStack, false);
    WriteStreamBytes(serializer, "{", 1);
}

inline void EndJsonObject(JsonSerializerLayout *serializer)
{
    if (!serializer->firstElementStack.Empty() && !serializer->isArrayStack.Empty())
    {
        PopBoolFront(&serializer->firstElementStack);
        PopBoolFront(&serializer->isArrayStack);
        WriteStreamBytes(serializer, "}", 1);
    }
}

inline bool WriteJsonKey(JsonSerializerLayout *serializer, const char *key, size_t keyLen)
{
    if (!ConsumeCommaPrefix(serializer))
        return false;

    WriteStreamBytes(serializer, "\"", 1);
    WriteStreamBytes(serializer, key, keyLen);
    WriteStreamBytes(serializer, "\":", 2);
    return true;
}

inline void WriteJsonStringField(JsonSerializerLayout *serializer, const char *key, size_t keyLen, const char *value)
{
    if (!ConsumeCommaPrefix(serializer))
        return;

    WriteStreamBytes(serializer, "\"", 1);
    WriteStreamBytes(serializer, key, keyLen);
    WriteStreamBytes(serializer, "\":\"", 3);
    WriteStreamBytes(serializer, value, std::strlen(value));
    WriteStreamBytes(serializer, "\"", 1);
}

// Boundary wrapper for vector<PriorityBankElement, vox::SAllocator>::_M_insert_aux.
inline void PushElement(
    PriorityBankLayout *bank,
    vox::EmitterObj::Self *emitter,
    vox::PriorityBank::Self *childBank,
    int32_t priority)
{
    PriorityBankElement elem = { emitter, childBank, priority };
    if (bank->elementsEnd == bank->elementsCapEnd)
    {
        sub_10384A0(
            static_cast<int>(reinterpret_cast<uintptr_t>(&bank->elementsBegin)),
            reinterpret_cast<char *>(bank->elementsEnd),
            reinterpret_cast<int *>(&elem));
        return;
    }

    if (bank->elementsEnd != nullptr)
        *bank->elementsEnd = elem;
    ++bank->elementsEnd;
}

// Finds the index of the lowest-priority candidate to steal, or -1 if none qualifies.
// If allowEqualPriority is false, strictly lower than newPriority is required (kStealLowestPriority).
// If allowEqualPriority is true, <= newPriority qualifies (kStealLowestPriorityOldest).
inline int FindLowestPriorityCandidate(const PriorityBankLayout *bank, int32_t newPriority, bool allowEqualPriority)
{
    const uint32_t count = bank->ElementCount();
    int32_t bestPriority = allowEqualPriority ? (newPriority + 1) : newPriority;
    int bestIndex = -1;

    for (uint32_t i = 0; i < count; ++i)
    {
        const int32_t candidatePriority = bank->elementsBegin[i].priority;
        if (candidatePriority < bestPriority)
        {
            bestPriority = candidatePriority;
            bestIndex = static_cast<int>(i);
        }
    }
    return bestIndex;
}

// Finds the index of the quietest (lowest attenuation) emitter to steal, or -1 if none qualifies.
// Original v1.8.2f behavior: non-root banks use <= comparison, root banks use < comparison.
inline int FindQuietestCandidate(
    const PriorityBankLayout *bank,
    float candidateAttenuation,
    bool allowEqualAttenuation)
{
    const uint32_t count = bank->ElementCount();
    float lowestAttenuation = candidateAttenuation;
    int bestIndex = -1;

    for (uint32_t i = 0; i < count; ++i)
    {
        const float existingAttenuation =
            static_cast<float>(vox::EmitterObj::GetAttenuation(0.0L, bank->elementsBegin[i].emitter));
        const bool isQuieter = allowEqualAttenuation
            ? (lowestAttenuation >= existingAttenuation)
            : (lowestAttenuation > existingAttenuation);
        if (isQuieter)
        {
            lowestAttenuation = existingAttenuation;
            bestIndex = static_cast<int>(i);
        }
    }
    return bestIndex;
}

// Selects an element index to evict when a full bank attempts to add an emitter.
// Returns -1 if the bank refuses eviction or has no eligible victim.
inline int FindEvictionCandidate(
    const PriorityBankLayout *bank,
    int32_t newPriority,
    float newAttenuation,
    bool hasParent)
{
    const uint32_t count = bank->ElementCount();
    switch (bank->behaviour)
    {
        case kStealOldest:
            return 0;
        case kStealLowestPriority:
            return (count != 0) ? FindLowestPriorityCandidate(bank, newPriority, false) : -1;
        case kStealLowestPriorityOldest:
            return (count != 0) ? FindLowestPriorityCandidate(bank, newPriority, true) : -1;
        case kStealQuietest:
            return (count != 0) ? FindQuietestCandidate(bank, newAttenuation, hasParent) : -1;
        case kDoNothing:
        default:
            return -1;
    }
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::PriorityBank::Construct  (binary VA: 0x1038700)
// Original: vox::PriorityBank::PriorityBank
// ----------------------------------------------------------------------------
struct vox::PriorityBank::Self *vox::PriorityBank::Construct(vox::PriorityBank::Self *self)
{
    auto *bank = reinterpret_cast<PriorityBankLayout *>(self);
    bank->name                  = nullptr;
    bank->threshold             = kDefaultMinPriorityThreshold;
    bank->maxPlayback           = 0xFFFFFFFFu;
    bank->behaviour             = kDoNothing;
    bank->parent                = nullptr;
    bank->priorityChildOverride = false;
    bank->overridePriority      = 0;
    bank->elementsBegin         = nullptr;
    bank->elementsEnd           = nullptr;
    bank->elementsCapEnd        = nullptr;
    return self;
}

// ----------------------------------------------------------------------------
// Function: vox::PriorityBank::Construct  (binary VA: 0x1038750)
// Original: vox::PriorityBank::PriorityBank
// ----------------------------------------------------------------------------
unsigned int vox::PriorityBank::Construct(int selfRaw, int configRaw, int parentRaw)
{
    auto *bank = reinterpret_cast<PriorityBankLayout *>(static_cast<uintptr_t>(selfRaw));
    const auto *config = reinterpret_cast<const PriorityBankConfig *>(static_cast<uintptr_t>(configRaw));
    auto *parent = reinterpret_cast<PriorityBankLayout *>(static_cast<uintptr_t>(parentRaw));

    uint32_t maxPlayback = config->maxPlaybackPerPlatform[config->platformIndex];
    bank->name                  = nullptr;
    bank->threshold             = config->threshold;
    bank->maxPlayback           = maxPlayback;
    bank->behaviour             = config->behaviour;
    bank->parent                = parent;
    bank->priorityChildOverride = config->priorityChildOverride;
    bank->overridePriority      = config->overridePriority;
    bank->elementsBegin         = nullptr;
    bank->elementsEnd           = nullptr;
    bank->elementsCapEnd        = nullptr;

    if (config->name != nullptr)
    {
        const size_t nameLen = std::strlen(config->name);
        auto *nameCopy = reinterpret_cast<char *>(static_cast<uintptr_t>(VoxAllocInternal(
            nameLen + 1,
            0,
            static_cast<int>(reinterpret_cast<uintptr_t>(kPriorityBankSrcFile)),
            static_cast<int>(reinterpret_cast<uintptr_t>(kPriorityBankCtorFunc)),
            kPriorityBankAllocLine)));
        bank->name = nameCopy;
        if (nameCopy != nullptr)
            std::strcpy(nameCopy, config->name);
        maxPlayback = bank->maxPlayback;
    }

    if (maxPlayback > kMaxBankPlaybackLimit)
    {
        maxPlayback = kMaxBankPlaybackLimit;
        bank->maxPlayback = kMaxBankPlaybackLimit;
    }

    const uint32_t currentCapacity = bank->ElementCapacity();
    if (currentCapacity < maxPlayback)
    {
        const uint32_t existingCount = bank->ElementCount();
        PriorityBankElement *newStorage = nullptr;
        if (maxPlayback != 0)
        {
            newStorage = reinterpret_cast<PriorityBankElement *>(static_cast<uintptr_t>(VoxAllocInternal(
                sizeof(PriorityBankElement) * maxPlayback,
                0,
                static_cast<int>(reinterpret_cast<uintptr_t>(kVoxMemoryHeader)),
                static_cast<int>(reinterpret_cast<uintptr_t>(kInternalNewFunc)),
                kInternalNewLine)));
        }

        if (bank->elementsBegin != bank->elementsEnd && newStorage != nullptr)
            std::memcpy(newStorage, bank->elementsBegin, sizeof(PriorityBankElement) * existingCount);

        if (bank->elementsBegin != nullptr)
            VoxFreeInternal(bank->elementsBegin);

        bank->elementsBegin  = newStorage;
        bank->elementsEnd    = newStorage + existingCount;
        bank->elementsCapEnd = newStorage + maxPlayback;
        return static_cast<unsigned int>(reinterpret_cast<uintptr_t>(bank->elementsCapEnd));
    }

    return currentCapacity;
}

// ----------------------------------------------------------------------------
// Function: vox::PriorityBank::CanAddEmitter  (binary VA: 0x10388f0)
// Original: vox::PriorityBank::CanAddEmitter
// ----------------------------------------------------------------------------
char vox::PriorityBank::CanAddEmitter(
    long double /*unusedAttenuationPad*/,
    vox::PriorityBank::Self *self,
    vox::PriorityBank::Self * /*unusedChildBank*/,
    int priority,
    float attenuation)
{
    auto *bank = reinterpret_cast<PriorityBankLayout *>(self);

    // Walk up the priority bank hierarchy, verifying that every bank up to the root
    // either has free capacity or an eligible emitter to steal.
    while (bank != nullptr)
    {
        if (bank->threshold > priority)
            return 0;

        const bool hasParent = (bank->parent != nullptr);
        if (bank->ElementCount() >= bank->maxPlayback)
        {
            if (FindEvictionCandidate(bank, priority, attenuation, hasParent) < 0)
                return 0;
        }

        if (!hasParent)
            return 1;

        if (bank->priorityChildOverride)
            priority = bank->overridePriority;
        bank = bank->parent;
    }

    return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::PriorityBank::RemoveEmitter  (binary VA: 0x1038c20)
// Original: vox::PriorityBank::RemoveEmitter
// ----------------------------------------------------------------------------
int vox::PriorityBank::RemoveEmitter(
    vox::PriorityBank::Self *self,
    vox::EmitterObj::Self *emitter,
    bool stopEmitter,
    bool propagateUp,
    bool propagateDown)
{
    if (emitter == nullptr)
        return 0;

    auto *bank = reinterpret_cast<PriorityBankLayout *>(self);
    PriorityBankElement *found = nullptr;
    for (PriorityBankElement *it = bank->elementsBegin; it != bank->elementsEnd; ++it)
    {
        if (it->emitter == emitter)
        {
            found = it;
            break;
        }
    }

    if (found == nullptr)
        return 0;

    if (propagateUp && bank->parent != nullptr)
        vox::PriorityBank::RemoveEmitter(bank->parent->AsSelf(), emitter, false, true, false);

    if (propagateDown)
    {
        if (found->childBank != nullptr)
        {
            vox::PriorityBank::RemoveEmitter(found->childBank, emitter, stopEmitter, false, true);
        }
        else
        {
            reinterpret_cast<EmitterObjPriorityView *>(found->emitter)->inPriorityBank = 0;
            if (stopEmitter)
                vox::EmitterObj::Stop(reinterpret_cast<pthread_mutex_t **>(found->emitter), kStealStopFadeDurationSec);
        }
    }

    // Shift subsequent elements left by one slot to erase `found`.
    for (PriorityBankElement *dst = found; dst + 1 < bank->elementsEnd; ++dst)
        *dst = *(dst + 1);
    --bank->elementsEnd;
    return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::PriorityBank::AddEmitter  (binary VA: 0x1038d60)
// Original: vox::PriorityBank::AddEmitter
// ----------------------------------------------------------------------------
int vox::PriorityBank::AddEmitter(
    vox::PriorityBank::Self *self,
    vox::EmitterObj::Self *emitter,
    vox::PriorityBank::Self *childBank,
    int priority)
{
    auto *bank = reinterpret_cast<PriorityBankLayout *>(self);
    if (emitter == nullptr || bank->threshold > priority)
        return 0;

    const bool hasParent = (bank->parent != nullptr);
    if (bank->ElementCount() >= bank->maxPlayback)
    {
        float newAttenuation = 0.0f;
        if (bank->behaviour == kStealQuietest)
            newAttenuation = static_cast<float>(vox::EmitterObj::GetAttenuation(0.0L, emitter));

        const int victimIndex = FindEvictionCandidate(bank, priority, newAttenuation, hasParent);
        if (victimIndex < 0)
            return 0;

        vox::PriorityBank::RemoveEmitter(self, bank->elementsBegin[victimIndex].emitter, true, true, true);
    }

    if (hasParent)
    {
        const int parentPriority = bank->priorityChildOverride ? bank->overridePriority : priority;
        if (static_cast<uint8_t>(vox::PriorityBank::AddEmitter(
                bank->parent->AsSelf(), emitter, self, parentPriority)) == 0)
        {
            return 0;
        }
    }

    PushElement(bank, emitter, childBank, priority);
    return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::PriorityBank::Update  (binary VA: 0x1039780)
// Original: vox::PriorityBank::Update
// ----------------------------------------------------------------------------
unsigned int vox::PriorityBank::Update(vox::PriorityBank::Self *self)
{
    auto *bank = reinterpret_cast<PriorityBankLayout *>(self);
    uint32_t index = 0;

    while (index < bank->ElementCount())
    {
        const PriorityBankElement &elem = bank->elementsBegin[index];
        if (elem.childBank != nullptr)
        {
            ++index;
            continue;
        }

        auto *emitterPtr = reinterpret_cast<pthread_mutex_t **>(elem.emitter);
        const bool isPlaying = (static_cast<uint8_t>(vox::EmitterObj::IsPlaying(emitterPtr)) != 0);
        const bool isPaused  = (!isPlaying && vox::EmitterObj::GetState(emitterPtr) == kEmitterStatePaused);
        if (isPlaying || isPaused)
            ++index;
        else
            vox::PriorityBank::RemoveEmitter(self, elem.emitter, false, true, true);
    }

    return bank->ElementCount();
}

// ----------------------------------------------------------------------------
// Function: vox::PriorityBank::Serialize  (binary VA: 0x1039890)
// Original: vox::PriorityBank::Serialize
// ----------------------------------------------------------------------------
int vox::PriorityBank::Serialize(int selfRaw, uint32_t *serializerRaw, uint64_t fieldMask)
{
    const auto *bank = reinterpret_cast<const PriorityBankLayout *>(static_cast<uintptr_t>(selfRaw));
    auto *serializer = reinterpret_cast<JsonSerializerLayout *>(serializerRaw);

    BeginJsonObject(serializer);

    const char *bankName = (bank->name != nullptr) ? bank->name : "Unnamed";
    WriteJsonStringField(serializer, "name", 4, bankName);

    if (bank->parent != nullptr)
    {
        const char *parentName = (bank->parent->name != nullptr) ? bank->parent->name : "Unnamed";
        WriteJsonStringField(serializer, "parent_name", 11, parentName);
    }

    if ((fieldMask & kSerializeThreshold) != 0 && WriteJsonKey(serializer, "threshold", 9))
        WriteStreamInt(serializer, bank->threshold);

    if ((fieldMask & kSerializeMaxPlayback) != 0 && WriteJsonKey(serializer, "max_playback", 12))
        WriteStreamUInt(serializer, bank->maxPlayback);

    if ((fieldMask & kSerializeBehaviour) != 0)
    {
        const char *behaviourStr = vox::BehaviourToString(bank->behaviour);
        if (ConsumeCommaPrefix(serializer))
        {
            WriteStreamBytes(serializer, "\"", 1);
            WriteStreamBytes(serializer, "behaviour", 9);
            WriteStreamBytes(serializer, "\":\"", 3);
            if (behaviourStr != nullptr)
                WriteStreamBytes(serializer, behaviourStr, std::strlen(behaviourStr));
            else
                SetOstreamBadBit(serializerRaw);
            WriteStreamBytes(serializer, "\"", 1);
        }
    }

    if ((fieldMask & kSerializePriority) != 0 && WriteJsonKey(serializer, "priority", 8))
        WriteStreamInt(serializer, bank->overridePriority);

    if ((fieldMask & kSerializePriorityChildOverride) != 0 &&
        WriteJsonKey(serializer, "priority_child_override", 23))
    {
        const char *boolStr = bank->priorityChildOverride ? "true" : "false";
        WriteStreamBytes(serializer, boolStr, std::strlen(boolStr));
    }

    const uint32_t totalElementCount = bank->ElementCount();
    if ((fieldMask & kSerializeBankElement) != 0)
    {
        uint32_t directElementCount = 0;
        for (uint32_t i = 0; i < totalElementCount; ++i)
        {
            if (bank->elementsBegin[i].childBank == nullptr)
                ++directElementCount;
        }
        if (WriteJsonKey(serializer, "bank_element", 12))
            WriteStreamUInt(serializer, directElementCount);
    }

    if ((fieldMask & kSerializeBankChildElement) != 0)
    {
        if (!WriteJsonKey(serializer, "bank_child_element", 18))
            return 0;
        WriteStreamUInt(serializer, totalElementCount);
    }

    EndJsonObject(serializer);
    return 0;
}
