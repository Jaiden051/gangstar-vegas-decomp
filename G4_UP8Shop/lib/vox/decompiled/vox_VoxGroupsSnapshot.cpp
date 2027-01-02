#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_VoxGroupsSnapshot.h"

#include <cfloat>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

constexpr int32_t     kInvalidGroupId  = -1;
constexpr size_t      kGroupSizeBytes  = sizeof(vox::Group);
constexpr const char *kVoxMemoryHeader = "../../../../../lib/vox/include/vox_memory.h";
constexpr const char *kInternalNewFunc = "internal_new";
constexpr int         kInternalNewLine = 181;

enum SnapshotTransitionType : uint32_t {
    kTransitionTime  = 0,
    kTransitionEvent = 1,
};

enum SnapshotTimerType : uint32_t {
    kTimerGameplay = 0,
    kTimerGlobal   = 1,
};

enum JsonValueType : uint32_t {
    kJsonObject = 1,
    kJsonArray  = 2,
    kJsonString = 3,
    kJsonInt    = 4,
    kJsonFloat  = 5,
    kJsonBool   = 6,
};

// vjson node layout used by vox::JsonObject / vox::JsonArray.
struct JsonValueLayout {
    JsonValueLayout *parent;      // +0x00
    JsonValueLayout *nextSibling; // +0x04
    JsonValueLayout *firstChild;  // +0x08
    JsonValueLayout *lastChild;   // +0x0c
    const char      *name;        // +0x10
    union {
        char    *stringValue;
        int32_t  intValue;
        float    floatValue;
        uint32_t boolValue;
    };                            // +0x14
    uint32_t         type;        // +0x18
};

static_assert(offsetof(JsonValueLayout, nextSibling) == 0x04, "nextSibling offset");
static_assert(offsetof(JsonValueLayout, firstChild) == 0x08, "firstChild offset");
static_assert(offsetof(JsonValueLayout, name) == 0x10, "name offset");
static_assert(offsetof(JsonValueLayout, intValue) == 0x14, "value offset");
static_assert(offsetof(JsonValueLayout, type) == 0x18, "type offset");

// GNU libstdc++ COW string representation header immediately preceding char data (-12 bytes).
struct CowStringRep {
    uint32_t length;
    uint32_t capacity;
    int32_t  refCount;
};
static_assert(sizeof(CowStringRep) == 12, "CowStringRep size");

struct GroupInfoLayout {
    char   *label;             // +0x00 (std::string COW data pointer)
    int32_t groupId;           // +0x04
    float   volume;            // +0x08
    float   transitionTimeSec; // +0x0c
};

static_assert(offsetof(GroupInfoLayout, label) == 0x00, "GroupInfoLayout::label offset");
static_assert(offsetof(GroupInfoLayout, groupId) == 0x04, "GroupInfoLayout::groupId offset");
static_assert(offsetof(GroupInfoLayout, volume) == 0x08, "GroupInfoLayout::volume offset");
static_assert(offsetof(GroupInfoLayout, transitionTimeSec) == 0x0c, "GroupInfoLayout::transitionTimeSec offset");
static_assert(sizeof(GroupInfoLayout) == 16, "GroupInfoLayout size");

struct GroupInfoNode {
    GroupInfoNode  *next; // +0x00
    GroupInfoNode  *prev; // +0x04
    GroupInfoLayout info; // +0x08..+0x17
};

static_assert(offsetof(GroupInfoNode, info) == 0x08, "GroupInfoNode::info offset");
static_assert(sizeof(GroupInfoNode) == 24, "GroupInfoNode size");

struct GroupInfoListHead {
    GroupInfoNode *next; // +0x00
    GroupInfoNode *prev; // +0x04

    GroupInfoNode *Sentinel() { return reinterpret_cast<GroupInfoNode *>(this); }
    const GroupInfoNode *Sentinel() const { return reinterpret_cast<const GroupInfoNode *>(this); }
};

// Binary layout of vox::VoxGroupsSnapshot (44 bytes).
struct VoxGroupsSnapshotLayout {
    char             *label;               // +0x00 (vox::string COW data pointer)
    uint32_t          transitionType;      // +0x04 (SnapshotTransitionType)
    bool              freezeGameplayTimer; // +0x08
    uint8_t           pad09[3];            // +0x09..+0x0b
    float             cooldownSec;         // +0x0c
    float             durationSec;         // +0x10
    uint32_t          timerType;           // +0x14 (SnapshotTimerType)
    float             lastTriggerTimeSec;  // +0x18
    float             currentTimeSec;      // +0x1c
    int32_t           activeRefCount;      // +0x20
    GroupInfoListHead groups;              // +0x24..+0x2b
};

static_assert(offsetof(VoxGroupsSnapshotLayout, label) == 0x00, "label offset");
static_assert(offsetof(VoxGroupsSnapshotLayout, transitionType) == 0x04, "transitionType offset");
static_assert(offsetof(VoxGroupsSnapshotLayout, freezeGameplayTimer) == 0x08, "freezeGameplayTimer offset");
static_assert(offsetof(VoxGroupsSnapshotLayout, cooldownSec) == 0x0c, "cooldownSec offset");
static_assert(offsetof(VoxGroupsSnapshotLayout, durationSec) == 0x10, "durationSec offset");
static_assert(offsetof(VoxGroupsSnapshotLayout, timerType) == 0x14, "timerType offset");
static_assert(offsetof(VoxGroupsSnapshotLayout, lastTriggerTimeSec) == 0x18, "lastTriggerTimeSec offset");
static_assert(offsetof(VoxGroupsSnapshotLayout, currentTimeSec) == 0x1c, "currentTimeSec offset");
static_assert(offsetof(VoxGroupsSnapshotLayout, activeRefCount) == 0x20, "activeRefCount offset");
static_assert(offsetof(VoxGroupsSnapshotLayout, groups) == 0x24, "groups offset");
static_assert(sizeof(VoxGroupsSnapshotLayout) == 44, "VoxGroupsSnapshotLayout size");

// Minimal layout of vox::VoxJsonLinearSerializer for object/array serialization.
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

inline CowStringRep *GetCowRep(char *dataPtr)
{
    return reinterpret_cast<CowStringRep *>(dataPtr - sizeof(CowStringRep));
}

inline void ReleaseStdCowString(char *dataPtr)
{
    CowStringRep *rep = GetCowRep(dataPtr);
    if (reinterpret_cast<uint32_t *>(rep) != dword_213B808 &&
        __sync_fetch_and_add(&rep->refCount, -1) <= 0)
    {
        g4_std::string::Rep::M_destroy(rep);
    }
}

inline void ReleaseVoxCowString(char *dataPtr)
{
    CowStringRep *rep = GetCowRep(dataPtr);
    if (reinterpret_cast<uint8_t *>(rep) != g4_empty_rep_vox &&
        __sync_fetch_and_add(&rep->refCount, -1) <= 0)
    {
        VoxFreeInternal(rep);
    }
}

inline void AssignVoxString(char **dstString, const char *src, size_t len)
{
    g4_std::basic_string_char_char_traits_char_vo_fb0ee3::assign(
        reinterpret_cast<void **>(dstString), src, len);
}

inline const JsonValueLayout *LookupJsonFieldConst(const vox::JsonObject::Self *obj, const char *key)
{
    return reinterpret_cast<const JsonValueLayout *>(static_cast<uintptr_t>(
        vox::JsonObject::opIndex_ea1040ea0(
            const_cast<vox::JsonObject::Self *>(obj), const_cast<char *>(key))));
}

inline const JsonValueLayout *LookupJsonField(const JsonValueLayout *obj, const char *key)
{
    return reinterpret_cast<const JsonValueLayout *>(static_cast<uintptr_t>(
        vox::JsonObject::opIndex(
            reinterpret_cast<vox::JsonObject::Self *>(const_cast<JsonValueLayout *>(obj)), key)));
}

inline bool IsJsonNumber(const JsonValueLayout *val)
{
    return val != nullptr && (val->type == kJsonInt || val->type == kJsonFloat);
}

inline float ReadJsonNumberAsFloat(const JsonValueLayout *val)
{
    return (val->type == kJsonFloat) ? val->floatValue : static_cast<float>(val->intValue);
}

inline void ListHookNode(void *node, void *position)
{
    sub_1901920(node, position);
}

inline void ListUnhookNode(void *node)
{
    sub_1901940(node);
}

inline void ClearGroupInfoList(VoxGroupsSnapshotLayout *snapshot)
{
    GroupInfoNode *sentinel = snapshot->groups.Sentinel();
    GroupInfoNode *node = snapshot->groups.next;
    while (node != sentinel)
    {
        GroupInfoNode *nextNode = node->next;
        ReleaseStdCowString(node->info.label);
        VoxFreeInternal(node);
        node = nextNode;
    }
    snapshot->groups.next = sentinel;
    snapshot->groups.prev = sentinel;
}

inline void WriteStreamBytes(JsonSerializerLayout *serializer, const char *text, size_t len)
{
    g4_std_compat::ostream_write(serializer->Stream(), text, len);
}

inline void WriteStreamFloat(JsonSerializerLayout *serializer, float value)
{
    g4_std::ostream::op_shl_double(serializer->Stream(), COERCE__INT64(value));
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

inline bool BeginJsonContainer(JsonSerializerLayout *serializer, bool isArray)
{
    if (!serializer->isArrayStack.Empty() && serializer->isArrayStack.next->value != 0)
    {
        if (!ConsumeCommaPrefix(serializer))
            return false;
    }

    PushBoolFront(&serializer->firstElementStack, true);
    PushBoolFront(&serializer->isArrayStack, isArray);
    WriteStreamBytes(serializer, isArray ? "[" : "{", 1);
    return true;
}

inline bool EndJsonContainer(JsonSerializerLayout *serializer, bool isArray)
{
    if (serializer->firstElementStack.Empty() || serializer->isArrayStack.Empty())
        return false;

    PopBoolFront(&serializer->firstElementStack);
    PopBoolFront(&serializer->isArrayStack);
    WriteStreamBytes(serializer, isArray ? "]" : "}", 1);
    return true;
}

inline void WriteJsonCowStringField(JsonSerializerLayout *serializer, const char *key, size_t keyLen, char *cowStr)
{
    if (!ConsumeCommaPrefix(serializer))
        return;

    WriteStreamBytes(serializer, "\"", 1);
    WriteStreamBytes(serializer, key, keyLen);
    WriteStreamBytes(serializer, "\":\"", 3);
    WriteStreamBytes(serializer, cowStr, GetCowRep(cowStr)->length);
    WriteStreamBytes(serializer, "\"", 1);
}

inline void WriteJsonCStrField(JsonSerializerLayout *serializer, const char *key, size_t keyLen, const char *value)
{
    if (!ConsumeCommaPrefix(serializer))
        return;

    WriteStreamBytes(serializer, "\"", 1);
    WriteStreamBytes(serializer, key, keyLen);
    WriteStreamBytes(serializer, "\":\"", 3);
    WriteStreamBytes(serializer, value, std::strlen(value));
    WriteStreamBytes(serializer, "\"", 1);
}

inline void WriteJsonBoolField(JsonSerializerLayout *serializer, const char *key, size_t keyLen, bool value)
{
    if (!ConsumeCommaPrefix(serializer))
        return;

    const char *text = value ? "true" : "false";
    WriteStreamBytes(serializer, "\"", 1);
    WriteStreamBytes(serializer, key, keyLen);
    WriteStreamBytes(serializer, "\":", 2);
    WriteStreamBytes(serializer, text, std::strlen(text));
}

inline void WriteJsonFloatField(JsonSerializerLayout *serializer, const char *key, size_t keyLen, float value)
{
    if (!ConsumeCommaPrefix(serializer))
        return;

    WriteStreamBytes(serializer, "\"", 1);
    WriteStreamBytes(serializer, key, keyLen);
    WriteStreamBytes(serializer, "\":", 2);
    WriteStreamFloat(serializer, value);
}

inline void WriteJsonKeyOnly(JsonSerializerLayout *serializer, const char *key, size_t keyLen)
{
    if (!ConsumeCommaPrefix(serializer))
        return;

    WriteStreamBytes(serializer, "\"", 1);
    WriteStreamBytes(serializer, key, keyLen);
    WriteStreamBytes(serializer, "\":", 2);
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshot::VoxGroupsSnapshot  (binary VA: 0x105b9b0)
// Original: vox::VoxGroupsSnapshot::VoxGroupsSnapshot
// ----------------------------------------------------------------------------
struct vox::VoxGroupsSnapshot::Self *vox::VoxGroupsSnapshot::VoxGroupsSnapshot(vox::VoxGroupsSnapshot::Self *self)
{
    auto *snapshot = reinterpret_cast<VoxGroupsSnapshotLayout *>(self);
    snapshot->label               = reinterpret_cast<char *>(byte_20E1FB4);
    snapshot->transitionType      = kTransitionTime;
    snapshot->freezeGameplayTimer = false;
    snapshot->cooldownSec         = 0.0f;
    snapshot->durationSec         = 0.0f;
    snapshot->timerType           = kTimerGameplay;
    snapshot->lastTriggerTimeSec  = -FLT_MAX;
    snapshot->currentTimeSec      = 0.0f;
    snapshot->activeRefCount      = 0;
    snapshot->groups.next         = snapshot->groups.Sentinel();
    snapshot->groups.prev         = snapshot->groups.Sentinel();
    return self;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshot::Destroy  (binary VA: 0x105ba00)
// Original: vox::VoxGroupsSnapshot::~VoxGroupsSnapshot
// ----------------------------------------------------------------------------
void vox::VoxGroupsSnapshot::Destroy(vox::VoxGroupsSnapshot::Self *self)
{
    auto *snapshot = reinterpret_cast<VoxGroupsSnapshotLayout *>(self);
    ClearGroupInfoList(snapshot);
    ReleaseVoxCowString(snapshot->label);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshot::IsActive  (binary VA: 0x105baa0)
// Original: vox::VoxGroupsSnapshot::IsActive
// ----------------------------------------------------------------------------
bool vox::VoxGroupsSnapshot::IsActive(vox::VoxGroupsSnapshot::Self *self)
{
    const auto *snapshot = reinterpret_cast<const VoxGroupsSnapshotLayout *>(self);
    if (snapshot->transitionType != kTransitionTime)
        return snapshot->activeRefCount > 0;
    return (snapshot->durationSec + snapshot->lastTriggerTimeSec) > snapshot->currentTimeSec;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshot::IsFreezeGameplayTimer  (binary VA: 0x105bad0)
// Original: vox::VoxGroupsSnapshot::IsFreezeGameplayTimer
// ----------------------------------------------------------------------------
int vox::VoxGroupsSnapshot::IsFreezeGameplayTimer(vox::VoxGroupsSnapshot::Self *self)
{
    const auto *snapshot = reinterpret_cast<const VoxGroupsSnapshotLayout *>(self);
    if (snapshot->transitionType != kTransitionTime || snapshot->timerType != kTimerGameplay)
        return snapshot->freezeGameplayTimer ? 1 : 0;
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshot::Update  (binary VA: 0x105baf0)
// Original: vox::VoxGroupsSnapshot::Update
// ----------------------------------------------------------------------------
bool vox::VoxGroupsSnapshot::Update(vox::VoxGroupsSnapshot::Self *self, float globalTimeSec, float gameplayTimeSec)
{
    auto *snapshot = reinterpret_cast<VoxGroupsSnapshotLayout *>(self);
    snapshot->currentTimeSec = (snapshot->timerType == kTimerGlobal) ? globalTimeSec : gameplayTimeSec;
    return vox::VoxGroupsSnapshot::IsActive(self);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshot::Trigger  (binary VA: 0x105bb30)
// Original: vox::VoxGroupsSnapshot::Trigger
// ----------------------------------------------------------------------------
int vox::VoxGroupsSnapshot::Trigger(vox::VoxGroupsSnapshot::Self *self, bool activate)
{
    auto *snapshot = reinterpret_cast<VoxGroupsSnapshotLayout *>(self);
    if (snapshot->transitionType != kTransitionTime)
    {
        if (activate)
        {
            ++snapshot->activeRefCount;
            return 1;
        }
        if (snapshot->activeRefCount > 0)
        {
            --snapshot->activeRefCount;
            return 1;
        }
        return 0;
    }

    if (activate &&
        (snapshot->currentTimeSec - snapshot->lastTriggerTimeSec) > snapshot->cooldownSec &&
        snapshot->durationSec > 0.0f)
    {
        snapshot->lastTriggerTimeSec = snapshot->currentTimeSec;
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshot::ApplySnapshot  (binary VA: 0x105bba0)
// Original: vox::VoxGroupsSnapshot::ApplySnapshot
// ----------------------------------------------------------------------------
int vox::VoxGroupsSnapshot::ApplySnapshot(
    vox::VoxGroupsSnapshot::Self *self,
    std::vector<vox::Group::Self, vox::SAllocator<vox::Group::Self, (vox::VoxMemHint)0>> *groupsVector,
    bool immediate)
{
    auto *snapshot = reinterpret_cast<VoxGroupsSnapshotLayout *>(self);
    auto *groupsBegin = *reinterpret_cast<uint8_t **>(groupsVector);
    const GroupInfoNode *sentinel = snapshot->groups.Sentinel();

    for (const GroupInfoNode *node = snapshot->groups.next; node != sentinel; node = node->next)
    {
        if (node->info.groupId == kInvalidGroupId)
            continue;

        auto *group = reinterpret_cast<vox::Group::Self *>(
            groupsBegin + kGroupSizeBytes * static_cast<size_t>(node->info.groupId));
        const float fadeDurationSec = immediate ? 0.0f : node->info.transitionTimeSec;
        vox::Group::SetVolume(group, node->info.volume, fadeDurationSec);
    }
    return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshot::ApplySnapshot  (binary VA: 0x105bc50)
// Original: vox::VoxGroupsSnapshot::ApplySnapshot
// ----------------------------------------------------------------------------
int vox::VoxGroupsSnapshot::ApplySnapshot(vox::VoxGroupsSnapshot::Self *self, vox::Group::Self *group)
{
    auto *snapshot = reinterpret_cast<VoxGroupsSnapshotLayout *>(self);
    const GroupInfoNode *sentinel = snapshot->groups.Sentinel();

    for (const GroupInfoNode *node = snapshot->groups.next; node != sentinel; node = node->next)
    {
        if (node->info.groupId == vox::Group::GetId(group))
        {
            vox::Group::SetVolume(group, node->info.volume, node->info.transitionTimeSec);
            break;
        }
    }
    return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshot::GetName  (binary VA: 0x105bcc0)
// Original: vox::VoxGroupsSnapshot::GetName
// ----------------------------------------------------------------------------
int vox::VoxGroupsSnapshot::GetName(vox::VoxGroupsSnapshot::Self *self)
{
    const auto *snapshot = reinterpret_cast<const VoxGroupsSnapshotLayout *>(self);
    return static_cast<int>(reinterpret_cast<uintptr_t>(snapshot->label));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshot::IsName  (binary VA: 0x105bcd0)
// Original: vox::VoxGroupsSnapshot::IsName
// ----------------------------------------------------------------------------
bool vox::VoxGroupsSnapshot::IsName(vox::VoxGroupsSnapshot::Self *self, char *name)
{
    if (name == nullptr)
        return false;

    const auto *snapshot = reinterpret_cast<const VoxGroupsSnapshotLayout *>(self);
    const size_t labelLen = GetCowRep(snapshot->label)->length;
    const size_t nameLen  = std::strlen(name);
    if (labelLen != nameLen)
        return false;
    return std::memcmp(snapshot->label, name, labelLen) == 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshot::UpdateGroupId  (binary VA: 0x105bd50)
// Original: vox::VoxGroupsSnapshot::UpdateGroupId
// ----------------------------------------------------------------------------
void vox::VoxGroupsSnapshot::UpdateGroupId(vox::VoxGroupsSnapshot::Self *self, char *groupLabel, unsigned int groupId)
{
    auto *snapshot = reinterpret_cast<VoxGroupsSnapshotLayout *>(self);
    GroupInfoNode *sentinel = snapshot->groups.Sentinel();

    for (GroupInfoNode *node = snapshot->groups.next; node != sentinel; node = node->next)
    {
        if (g4_std::string::compare(&node->info.label, groupLabel) == 0)
        {
            node->info.groupId = static_cast<int32_t>(groupId);
            return;
        }
    }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshot::UpdateGroupSettings  (binary VA: 0x105bdb0)
// Original: vox::VoxGroupsSnapshot::UpdateGroupSettings
// ----------------------------------------------------------------------------
int vox::VoxGroupsSnapshot::UpdateGroupSettings(
    vox::VoxGroupsSnapshot::Self *self,
    const vox::JsonObject::Self *settingsJson)
{
    const JsonValueLayout *labelNode = LookupJsonFieldConst(settingsJson, "label");
    if (labelNode == nullptr || labelNode->type != kJsonString)
        return static_cast<int>(reinterpret_cast<uintptr_t>(labelNode));

    const JsonValueLayout *volumeNode = LookupJsonFieldConst(settingsJson, "volume");
    if (!IsJsonNumber(volumeNode))
        return (volumeNode != nullptr) ? static_cast<int>(volumeNode->type - kJsonInt) : 0;

    const JsonValueLayout *transitionNode = LookupJsonFieldConst(settingsJson, "transition_time");
    if (transitionNode == nullptr)
        return -4;

    auto *snapshot = reinterpret_cast<VoxGroupsSnapshotLayout *>(self);
    GroupInfoNode *sentinel = snapshot->groups.Sentinel();
    for (GroupInfoNode *node = snapshot->groups.next; node != sentinel; node = node->next)
    {
        if (g4_std::string::compare(&node->info.label, labelNode->stringValue) == 0)
        {
            node->info.volume            = ReadJsonNumberAsFloat(volumeNode);
            node->info.transitionTimeSec = ReadJsonNumberAsFloat(transitionNode);
            return static_cast<int>(reinterpret_cast<uintptr_t>(transitionNode));
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshot::Reset  (binary VA: 0x105bed0)
// Original: vox::VoxGroupsSnapshot::Reset
// ----------------------------------------------------------------------------
vox::VoxGroupsSnapshot::Self * vox::VoxGroupsSnapshot::Reset(vox::VoxGroupsSnapshot::Self *self)
{
    auto *snapshot = reinterpret_cast<VoxGroupsSnapshotLayout *>(self);
    snapshot->lastTriggerTimeSec = -FLT_MAX;
    snapshot->activeRefCount     = 0;
    return self;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshot::GroupInfo::Serialize  (binary VA: 0x105bef0)
// Original: vox::VoxGroupsSnapshot::GroupInfo::Serialize
// ----------------------------------------------------------------------------
int vox::VoxGroupsSnapshot::GroupInfo::Serialize(int selfRaw, int serializerRaw)
{
    const auto *info = reinterpret_cast<const GroupInfoLayout *>(static_cast<uintptr_t>(selfRaw));
    auto *serializer = reinterpret_cast<JsonSerializerLayout *>(static_cast<uintptr_t>(serializerRaw));

    if (!BeginJsonContainer(serializer, false))
        return 0;

    WriteJsonCowStringField(serializer, "label", 5, info->label);
    WriteJsonFloatField(serializer, "volume", 6, info->volume);
    WriteJsonFloatField(serializer, "transition_time", 15, info->transitionTimeSec);
    EndJsonContainer(serializer, false);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshot::Serialize  (binary VA: 0x105c270)
// Original: vox::VoxGroupsSnapshot::Serialize
// ----------------------------------------------------------------------------
int vox::VoxGroupsSnapshot::Serialize(int selfRaw, int serializerRaw)
{
    const auto *snapshot = reinterpret_cast<const VoxGroupsSnapshotLayout *>(static_cast<uintptr_t>(selfRaw));
    auto *serializer     = reinterpret_cast<JsonSerializerLayout *>(static_cast<uintptr_t>(serializerRaw));

    if (BeginJsonContainer(serializer, false))
        WriteJsonCowStringField(serializer, "label", 5, snapshot->label);

    const char *transitionStr = (snapshot->transitionType == kTransitionEvent) ? "event" : "time";
    WriteJsonCStrField(serializer, "transition_type", 15, transitionStr);
    WriteJsonBoolField(serializer, "freeze_gameplay_timer", 21, snapshot->freezeGameplayTimer);
    WriteJsonFloatField(serializer, "cooldown", 8, snapshot->cooldownSec);
    WriteJsonFloatField(serializer, "duration", 8, snapshot->durationSec);

    const char *timerStr = (snapshot->timerType == kTimerGameplay) ? "gameplay" : "global";
    WriteJsonCStrField(serializer, "timer_type", 10, timerStr);
    WriteJsonKeyOnly(serializer, "groups", 6);

    BeginJsonContainer(serializer, true);
    const GroupInfoNode *sentinel = snapshot->groups.Sentinel();
    for (const GroupInfoNode *node = snapshot->groups.next; node != sentinel; node = node->next)
        vox::VoxGroupsSnapshot::GroupInfo::Serialize(static_cast<int>(reinterpret_cast<uintptr_t>(&node->info)), serializerRaw);

    if (EndJsonContainer(serializer, true))
        EndJsonContainer(serializer, false);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshot::SetSnapshotData  (binary VA: 0x105e1d0)
// Original: vox::VoxGroupsSnapshot::SetSnapshotData
// ----------------------------------------------------------------------------
int vox::VoxGroupsSnapshot::SetSnapshotData(
    char **selfRaw,
    const vox::JsonObject::Self *snapshotJson,
    vox::GroupManager::Self *groupManager)
{
    if (snapshotJson == nullptr)
        return 0;

    auto *self     = reinterpret_cast<vox::VoxGroupsSnapshot::Self *>(selfRaw);
    auto *snapshot = reinterpret_cast<VoxGroupsSnapshotLayout *>(selfRaw);

    vox::VoxGroupsSnapshot::Reset(self);
    ClearGroupInfoList(snapshot);

    const JsonValueLayout *labelNode = LookupJsonFieldConst(snapshotJson, "label");
    if (labelNode == nullptr || labelNode->type != kJsonString || labelNode->stringValue == nullptr)
        return 0;

    AssignVoxString(&snapshot->label, labelNode->stringValue, std::strlen(labelNode->stringValue));

    const JsonValueLayout *transitionNode = LookupJsonFieldConst(snapshotJson, "transition_type");
    if (transitionNode == nullptr || transitionNode->type != kJsonString || transitionNode->stringValue == nullptr)
        return 0;

    snapshot->transitionType =
        (std::strcmp(transitionNode->stringValue, "event") == 0) ? kTransitionEvent : kTransitionTime;

    const JsonValueLayout *freezeNode = LookupJsonFieldConst(snapshotJson, "freeze_gameplay_timer");
    if (freezeNode != nullptr && freezeNode->type == kJsonBool)
        snapshot->freezeGameplayTimer = (freezeNode->boolValue != 0);

    if (snapshot->transitionType == kTransitionTime)
    {
        const JsonValueLayout *cooldownNode = LookupJsonFieldConst(snapshotJson, "cooldown");
        if (!IsJsonNumber(cooldownNode))
            return 0;
        snapshot->cooldownSec = ReadJsonNumberAsFloat(cooldownNode);

        const JsonValueLayout *durationNode = LookupJsonFieldConst(snapshotJson, "duration");
        if (!IsJsonNumber(durationNode))
            return 0;
        snapshot->durationSec = ReadJsonNumberAsFloat(durationNode);

        const JsonValueLayout *timerTypeNode = LookupJsonFieldConst(snapshotJson, "timer_type");
        if (timerTypeNode == nullptr || timerTypeNode->type != kJsonString || timerTypeNode->stringValue == nullptr)
            return 0;
        snapshot->timerType =
            (std::strcmp(timerTypeNode->stringValue, "gameplay") != 0) ? kTimerGlobal : kTimerGameplay;
    }

    const JsonValueLayout *groupsArray = LookupJsonFieldConst(snapshotJson, "groups");
    if (groupsArray == nullptr || groupsArray->type != kJsonArray)
        return 0;

    GroupInfoNode *sentinel = snapshot->groups.Sentinel();
    for (const JsonValueLayout *entry = groupsArray->firstChild; entry != nullptr; entry = entry->nextSibling)
    {
        if (entry->type != kJsonObject)
            continue;

        char *groupLabelStr = reinterpret_cast<char *>(&dword_213B814);

        const JsonValueLayout *entryLabel = LookupJsonField(entry, "label");
        if (entryLabel != nullptr && entryLabel->type == kJsonString)
        {
            g4_std_compat::string_assign(&groupLabelStr, entryLabel->stringValue, std::strlen(entryLabel->stringValue));
            const int groupId = vox::GroupManager::GetGroupId(groupManager, entryLabel->stringValue);

            const JsonValueLayout *entryVolume = LookupJsonField(entry, "volume");
            const JsonValueLayout *entryTransition = LookupJsonField(entry, "transition_time");
            if (IsJsonNumber(entryVolume) && IsJsonNumber(entryTransition))
            {
                const float volume = ReadJsonNumberAsFloat(entryVolume);
                const float transitionSec = ReadJsonNumberAsFloat(entryTransition);

                auto *node = reinterpret_cast<GroupInfoNode *>(static_cast<uintptr_t>(VoxAllocInternal(
                    sizeof(GroupInfoNode),
                    0,
                    static_cast<int>(reinterpret_cast<uintptr_t>(kVoxMemoryHeader)),
                    static_cast<int>(reinterpret_cast<uintptr_t>(kInternalNewFunc)),
                    kInternalNewLine)));
                if (node != nullptr)
                {
                    g4_std::string::construct_copy(&node->info.label, &groupLabelStr);
                    node->info.groupId           = groupId;
                    node->info.volume            = volume;
                    node->info.transitionTimeSec = transitionSec;
                }
                ListHookNode(node, sentinel);
            }
        }

        g4_std::string::Destroy(&groupLabelStr);
    }

    return 1;
}
