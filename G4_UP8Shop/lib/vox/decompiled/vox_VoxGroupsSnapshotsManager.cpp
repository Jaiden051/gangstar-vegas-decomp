#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_VoxGroupsSnapshotsManager.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

constexpr size_t      kGroupSizeBytes          = sizeof(vox::Group);
constexpr size_t      kSnapshotSizeBytes       = 44;
constexpr size_t      kJsonAllocatorBlockSize  = 0x400;
constexpr uint32_t    kMaxVoxStringLength      = 0x3FFFFFFCu;
constexpr uint32_t    kCowPageThresholdBytes   = 0x1000u;
constexpr uint32_t    kCowHeaderOverheadBytes  = 29u; // 12B rep + 1B NUL + 16B malloc header
constexpr int         kFileOpenModeReadBinary  = 6;
constexpr int         kFileSeekSet             = 0;
constexpr int         kFileSeekEnd             = 2;
constexpr const char *kVoxMemoryHeader         = "../../../../../lib/vox/include/vox_memory.h";
constexpr const char *kInternalNewFunc         = "internal_new";
constexpr int         kInternalNewLine         = 181;

enum JsonValueType : uint32_t {
    kJsonObject = 1,
    kJsonArray  = 2,
    kJsonString = 3,
    kJsonInt    = 4,
    kJsonFloat  = 5,
    kJsonBool   = 6,
};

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
static_assert(offsetof(JsonValueLayout, intValue) == 0x14, "value offset");
static_assert(offsetof(JsonValueLayout, type) == 0x18, "type offset");

struct CowStringRep {
    uint32_t length;
    uint32_t capacity;
    int32_t  refCount;
};
static_assert(sizeof(CowStringRep) == 12, "CowStringRep size");

struct GroupInfoNode {
    GroupInfoNode *next;              // +0x00
    GroupInfoNode *prev;              // +0x04
    char          *label;             // +0x08 (std::string COW)
    int32_t        groupId;           // +0x0c
    float          volume;            // +0x10
    float          transitionTimeSec; // +0x14
};
static_assert(sizeof(GroupInfoNode) == 24, "GroupInfoNode size");

struct VoxGroupsSnapshotStorage {
    char          *label;               // +0x00 (vox::string COW)
    uint32_t       transitionType;      // +0x04
    bool           freezeGameplayTimer; // +0x08
    uint8_t        pad09[3];            // +0x09..+0x0b
    float          cooldownSec;         // +0x0c
    float          durationSec;         // +0x10
    uint32_t       timerType;           // +0x14
    float          lastTriggerTimeSec;  // +0x18
    float          currentTimeSec;      // +0x1c
    int32_t        activeRefCount;      // +0x20
    GroupInfoNode *groupsNext;          // +0x24
    GroupInfoNode *groupsPrev;          // +0x28

    vox::VoxGroupsSnapshot::Self *AsSelf()
    {
        return reinterpret_cast<vox::VoxGroupsSnapshot::Self *>(this);
    }
};
static_assert(sizeof(VoxGroupsSnapshotStorage) == kSnapshotSizeBytes, "VoxGroupsSnapshotStorage size");

struct SnapshotListNode {
    SnapshotListNode        *next;     // +0x00
    SnapshotListNode        *prev;     // +0x04
    VoxGroupsSnapshotStorage snapshot; // +0x08..+0x33
};
static_assert(offsetof(SnapshotListNode, snapshot) == 0x08, "SnapshotListNode::snapshot offset");
static_assert(sizeof(SnapshotListNode) == 52, "SnapshotListNode size");

struct GroupConfigLayout {
    char   *label;    // +0x00 (std::string COW)
    char   *parent;   // +0x04 (std::string COW)
    bool    enabled;  // +0x08
    uint8_t pad09[3]; // +0x09..+0x0b
    float   volume;   // +0x0c
};
static_assert(offsetof(GroupConfigLayout, label) == 0x00, "GroupConfigLayout::label offset");
static_assert(offsetof(GroupConfigLayout, parent) == 0x04, "GroupConfigLayout::parent offset");
static_assert(offsetof(GroupConfigLayout, enabled) == 0x08, "GroupConfigLayout::enabled offset");
static_assert(offsetof(GroupConfigLayout, volume) == 0x0c, "GroupConfigLayout::volume offset");
static_assert(sizeof(GroupConfigLayout) == 16, "GroupConfigLayout size");

struct GroupConfigNode {
    GroupConfigNode  *next;   // +0x00
    GroupConfigNode  *prev;   // +0x04
    GroupConfigLayout config; // +0x08..+0x17
};
static_assert(offsetof(GroupConfigNode, config) == 0x08, "GroupConfigNode::config offset");
static_assert(sizeof(GroupConfigNode) == 24, "GroupConfigNode size");

struct SnapshotListHead {
    SnapshotListNode *next;
    SnapshotListNode *prev;

    SnapshotListNode *Sentinel() { return reinterpret_cast<SnapshotListNode *>(this); }
    const SnapshotListNode *Sentinel() const { return reinterpret_cast<const SnapshotListNode *>(this); }
    bool Empty() const { return next == Sentinel(); }
};

struct GroupConfigListHead {
    GroupConfigNode *next;
    GroupConfigNode *prev;

    GroupConfigNode *Sentinel() { return reinterpret_cast<GroupConfigNode *>(this); }
    const GroupConfigNode *Sentinel() const { return reinterpret_cast<const GroupConfigNode *>(this); }
};

// Binary layout of vox::VoxGroupsSnapshotsManager (32 bytes).
struct SnapshotsManagerLayout {
    SnapshotListHead    snapshots;                // +0x00..+0x07
    GroupConfigListHead groupConfigs;             // +0x08..+0x0f
    int32_t             freezeGameplayTimerCount; // +0x10
    float               globalTimeSec;            // +0x14
    float               gameplayTimeSec;          // +0x18
    char               *forcedSnapshotName;       // +0x1c (vox::string COW)
};

static_assert(offsetof(SnapshotsManagerLayout, snapshots) == 0x00, "snapshots offset");
static_assert(offsetof(SnapshotsManagerLayout, groupConfigs) == 0x08, "groupConfigs offset");
static_assert(offsetof(SnapshotsManagerLayout, freezeGameplayTimerCount) == 0x10, "freezeGameplayTimerCount offset");
static_assert(offsetof(SnapshotsManagerLayout, globalTimeSec) == 0x14, "globalTimeSec offset");
static_assert(offsetof(SnapshotsManagerLayout, gameplayTimeSec) == 0x18, "gameplayTimeSec offset");
static_assert(offsetof(SnapshotsManagerLayout, forcedSnapshotName) == 0x1c, "forcedSnapshotName offset");
static_assert(sizeof(SnapshotsManagerLayout) == 32, "SnapshotsManagerLayout size");

// Minimal layout of vox::VoxJsonLinearSerializer for JSON serialization.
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

using GroupVectorPtr = std::vector<vox::Group::Self, vox::SAllocator<vox::Group::Self, (vox::VoxMemHint)0>> *;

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

inline void *VoxAllocNode(size_t bytes)
{
    return reinterpret_cast<void *>(static_cast<uintptr_t>(VoxAllocInternal(
        bytes,
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>(kVoxMemoryHeader)),
        static_cast<int>(reinterpret_cast<uintptr_t>(kInternalNewFunc)),
        kInternalNewLine)));
}

inline void ListHookNode(void *node, void *position)
{
    sub_1901920(node, position);
}

inline void ListUnhookNode(void *node)
{
    sub_1901940(node);
}

inline void ThrowStdLengthError(const char *msg)
{
    sub_1900180(const_cast<char *>(msg));
}

inline void ResizeStdString(char **str, size_t size, char fill)
{
    sub_1939D80(str, size, fill);
}

inline char *EnsureUniqueStdStringBuffer(char **str)
{
    if (GetCowRep(*str)->refCount >= 0)
        sub_19397C0(str);
    return *str;
}

inline const JsonValueLayout *LookupJsonFieldConst(const vox::JsonObject::Self *obj, const char *key)
{
    return reinterpret_cast<const JsonValueLayout *>(static_cast<uintptr_t>(
        vox::JsonObject::opIndex_ea1040ea0(
            const_cast<vox::JsonObject::Self *>(obj), const_cast<char *>(key))));
}

inline char *CloneOrRetainVoxString(char *srcData)
{
    CowStringRep *srcRep = GetCowRep(srcData);
    if (srcRep->refCount >= 0)
    {
        if (reinterpret_cast<uint8_t *>(srcRep) != g4_empty_rep_vox)
            __sync_add_and_fetch(&srcRep->refCount, 1);
        return srcData;
    }

    uint32_t capacity = srcRep->length;
    const uint32_t oldCap = srcRep->capacity;
    if (capacity > kMaxVoxStringLength)
        ThrowStdLengthError("basic_string::_S_create");
    if (capacity > oldCap && capacity < 2u * oldCap)
        capacity = 2u * oldCap;
    if (capacity + kCowHeaderOverheadBytes > kCowPageThresholdBytes && oldCap < capacity)
    {
        const uint32_t rounded = capacity + kCowPageThresholdBytes - ((capacity + kCowHeaderOverheadBytes) & 0xFFFu);
        capacity = (rounded <= kMaxVoxStringLength) ? rounded : kMaxVoxStringLength;
    }

    auto *newRep = reinterpret_cast<CowStringRep *>(VoxAllocNode(capacity + sizeof(CowStringRep) + 1));
    newRep->capacity = capacity;
    newRep->refCount = 0;

    char *dstData = reinterpret_cast<char *>(newRep + 1);
    const size_t len = srcRep->length;
    if (len == 1)
        dstData[0] = srcData[0];
    else if (len > 1)
        std::memcpy(dstData, srcData, len);

    if (reinterpret_cast<uint8_t *>(newRep) != g4_empty_rep_vox)
    {
        newRep->refCount = 0;
        newRep->length   = static_cast<uint32_t>(len);
        dstData[len]     = '\0';
    }
    return dstData;
}

inline void ClearSnapshotsList(SnapshotsManagerLayout *mgr)
{
    SnapshotListNode *sentinel = mgr->snapshots.Sentinel();
    SnapshotListNode *node = mgr->snapshots.next;
    while (node != sentinel)
    {
        SnapshotListNode *nextNode = node->next;
        vox::VoxGroupsSnapshot::Destroy(node->snapshot.AsSelf());
        VoxFreeInternal(node);
        node = nextNode;
    }
    mgr->snapshots.next = sentinel;
    mgr->snapshots.prev = sentinel;
}

inline void ClearGroupConfigsList(SnapshotsManagerLayout *mgr)
{
    GroupConfigNode *sentinel = mgr->groupConfigs.Sentinel();
    GroupConfigNode *node = mgr->groupConfigs.next;
    while (node != sentinel)
    {
        GroupConfigNode *nextNode = node->next;
        ReleaseStdCowString(node->config.parent);
        ReleaseStdCowString(node->config.label);
        VoxFreeInternal(node);
        node = nextNode;
    }
    mgr->groupConfigs.next = sentinel;
    mgr->groupConfigs.prev = sentinel;
}

inline void AppendGroupConfigNode(SnapshotsManagerLayout *mgr, const GroupConfigLayout &config)
{
    auto *node = reinterpret_cast<GroupConfigNode *>(VoxAllocNode(sizeof(GroupConfigNode)));
    if (node != nullptr)
    {
        g4_std::string::construct_copy(&node->config.label, const_cast<char **>(&config.label));
        g4_std::string::construct_copy(&node->config.parent, const_cast<char **>(&config.parent));
        node->config.enabled = config.enabled;
        node->config.volume  = config.volume;
    }
    ListHookNode(node, mgr->groupConfigs.Sentinel());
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

inline void EndJsonContainer(JsonSerializerLayout *serializer, bool isArray)
{
    if (!serializer->firstElementStack.Empty() && !serializer->isArrayStack.Empty())
    {
        PopBoolFront(&serializer->firstElementStack);
        PopBoolFront(&serializer->isArrayStack);
        WriteStreamBytes(serializer, isArray ? "]" : "}", 1);
    }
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

// Applies the first active snapshot starting from `startNode`, or falls back to the last (default) snapshot.
inline int ApplyFirstActiveOrDefaultSnapshot(
    SnapshotsManagerLayout *mgr,
    SnapshotListNode *startNode,
    GroupVectorPtr groupArray)
{
    SnapshotListNode *sentinel = mgr->snapshots.Sentinel();
    for (SnapshotListNode *node = startNode; node != sentinel; node = node->next)
    {
        if (vox::VoxGroupsSnapshot::IsActive(node->snapshot.AsSelf()))
            return vox::VoxGroupsSnapshot::ApplySnapshot(node->snapshot.AsSelf(), groupArray, false);
    }
    return vox::VoxGroupsSnapshot::ApplySnapshot(mgr->snapshots.prev->snapshot.AsSelf(), groupArray, false);
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshotsManager::VoxGroupsSnapshotsManager  (binary VA: 0x105ca70)
// Original: vox::VoxGroupsSnapshotsManager::VoxGroupsSnapshotsManager
// ----------------------------------------------------------------------------
struct vox::VoxGroupsSnapshotsManager::Self *vox::VoxGroupsSnapshotsManager::VoxGroupsSnapshotsManager(
    vox::VoxGroupsSnapshotsManager::Self *self)
{
    auto *mgr = reinterpret_cast<SnapshotsManagerLayout *>(self);
    mgr->snapshots.next           = mgr->snapshots.Sentinel();
    mgr->snapshots.prev           = mgr->snapshots.Sentinel();
    mgr->groupConfigs.next        = mgr->groupConfigs.Sentinel();
    mgr->groupConfigs.prev        = mgr->groupConfigs.Sentinel();
    mgr->freezeGameplayTimerCount = 0;
    mgr->globalTimeSec            = 0.0f;
    mgr->gameplayTimeSec          = 0.0f;
    mgr->forcedSnapshotName       = reinterpret_cast<char *>(byte_20E1FB4);
    return self;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshotsManager::Destroy  (binary VA: 0x105cab0)
// Original: vox::VoxGroupsSnapshotsManager::~VoxGroupsSnapshotsManager
// ----------------------------------------------------------------------------
void vox::VoxGroupsSnapshotsManager::Destroy(vox::VoxGroupsSnapshotsManager::Self *self)
{
    auto *mgr = reinterpret_cast<SnapshotsManagerLayout *>(self);
    ReleaseVoxCowString(mgr->forcedSnapshotName);
    ClearGroupConfigsList(mgr);
    ClearSnapshotsList(mgr);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshotsManager::Clear  (binary VA: 0x105cbc0)
// Original: vox::VoxGroupsSnapshotsManager::Clear
// ----------------------------------------------------------------------------
char * vox::VoxGroupsSnapshotsManager::Clear(vox::VoxGroupsSnapshotsManager::Self *self)
{
    auto *mgr = reinterpret_cast<SnapshotsManagerLayout *>(self);
    mgr->freezeGameplayTimerCount = 0;
    ClearSnapshotsList(mgr);
    ClearGroupConfigsList(mgr);
    return reinterpret_cast<char *>(mgr->groupConfigs.Sentinel());
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshotsManager::PushGroupSnapshot  (binary VA: 0x105ccb0)
// Original: vox::VoxGroupsSnapshotsManager::PushGroupSnapshot
// ----------------------------------------------------------------------------
int vox::VoxGroupsSnapshotsManager::PushGroupSnapshot(
    uint32_t *selfRaw,
    char *snapshotName,
    std::vector<vox::Group::Self, vox::SAllocator<vox::Group::Self, (vox::VoxMemHint)0>> *groupArray)
{
    if (snapshotName == nullptr)
        return 0;

    auto *mgr = reinterpret_cast<SnapshotsManagerLayout *>(selfRaw);
    SnapshotListNode *sentinel = mgr->snapshots.Sentinel();
    bool hasHigherPriorityActive = false;

    for (SnapshotListNode *node = mgr->snapshots.next; node != sentinel; node = node->next)
    {
        if (vox::VoxGroupsSnapshot::IsActive(node->snapshot.AsSelf()))
            hasHigherPriorityActive = true;

        if (!vox::VoxGroupsSnapshot::IsName(node->snapshot.AsSelf(), snapshotName))
            continue;

        if (static_cast<uint8_t>(vox::VoxGroupsSnapshot::Trigger(node->snapshot.AsSelf(), true)) == 0)
            return 0;

        if (static_cast<uint8_t>(vox::VoxGroupsSnapshot::IsFreezeGameplayTimer(node->snapshot.AsSelf())) != 0)
            ++mgr->freezeGameplayTimerCount;

        if (!hasHigherPriorityActive && GetCowRep(mgr->forcedSnapshotName)->length == 0)
            return vox::VoxGroupsSnapshot::ApplySnapshot(node->snapshot.AsSelf(), groupArray, false);
        return 1;
    }

    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshotsManager::PopGroupSnapshot  (binary VA: 0x105cd90)
// Original: vox::VoxGroupsSnapshotsManager::PopGroupSnapshot
// ----------------------------------------------------------------------------
int vox::VoxGroupsSnapshotsManager::PopGroupSnapshot(
    uint32_t *selfRaw,
    char *snapshotName,
    std::vector<vox::Group::Self, vox::SAllocator<vox::Group::Self, (vox::VoxMemHint)0>> *groupArray)
{
    if (snapshotName == nullptr)
        return 0;

    auto *mgr = reinterpret_cast<SnapshotsManagerLayout *>(selfRaw);
    SnapshotListNode *sentinel = mgr->snapshots.Sentinel();
    bool hasHigherPriorityActive = false;

    for (SnapshotListNode *node = mgr->snapshots.next; node != sentinel; node = node->next)
    {
        const bool isActive = vox::VoxGroupsSnapshot::IsActive(node->snapshot.AsSelf());
        if (!vox::VoxGroupsSnapshot::IsName(node->snapshot.AsSelf(), snapshotName) || !isActive)
        {
            if (isActive)
                hasHigherPriorityActive = true;
            continue;
        }

        if (static_cast<uint8_t>(vox::VoxGroupsSnapshot::Trigger(node->snapshot.AsSelf(), false)) == 0)
            return 0;

        if (static_cast<uint8_t>(vox::VoxGroupsSnapshot::IsFreezeGameplayTimer(node->snapshot.AsSelf())) != 0)
            --mgr->freezeGameplayTimerCount;

        if (GetCowRep(mgr->forcedSnapshotName)->length == 0 &&
            !hasHigherPriorityActive &&
            !vox::VoxGroupsSnapshot::IsActive(node->snapshot.AsSelf()))
        {
            return ApplyFirstActiveOrDefaultSnapshot(mgr, node->next, groupArray);
        }
        return 1;
    }

    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshotsManager::ForceSnapshot  (binary VA: 0x105cee0)
// Original: vox::VoxGroupsSnapshotsManager::ForceSnapshot
// ----------------------------------------------------------------------------
void vox::VoxGroupsSnapshotsManager::ForceSnapshot()
{
    // Debug-only snapshot override stripped in release build.
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshotsManager::UpdateGroupSettings  (binary VA: 0x105cef0)
// Original: vox::VoxGroupsSnapshotsManager::UpdateGroupSettings
// ----------------------------------------------------------------------------
void vox::VoxGroupsSnapshotsManager::UpdateGroupSettings()
{
    // Debug-only live tuning handler stripped in release build.
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshotsManager::UpdateSnapshot  (binary VA: 0x105cf00)
// Original: vox::VoxGroupsSnapshotsManager::UpdateSnapshot
// ----------------------------------------------------------------------------
void vox::VoxGroupsSnapshotsManager::UpdateSnapshot()
{
    // Debug-only live tuning handler stripped in release build.
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshotsManager::AddSnapshot  (binary VA: 0x105cf10)
// Original: vox::VoxGroupsSnapshotsManager::AddSnapshot
// ----------------------------------------------------------------------------
void vox::VoxGroupsSnapshotsManager::AddSnapshot()
{
    // Debug-only live tuning handler stripped in release build.
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshotsManager::RemoveSnapshot  (binary VA: 0x105cf20)
// Original: vox::VoxGroupsSnapshotsManager::RemoveSnapshot
// ----------------------------------------------------------------------------
void vox::VoxGroupsSnapshotsManager::RemoveSnapshot()
{
    // Debug-only live tuning handler stripped in release build.
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshotsManager::ReorderSnapshot  (binary VA: 0x105cf30)
// Original: vox::VoxGroupsSnapshotsManager::ReorderSnapshot
// ----------------------------------------------------------------------------
void vox::VoxGroupsSnapshotsManager::ReorderSnapshot()
{
    // Debug-only live tuning handler stripped in release build.
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshotsManager::GetSnapshot  (binary VA: 0x105cf40)
// Original: vox::VoxGroupsSnapshotsManager::GetSnapshot
// ----------------------------------------------------------------------------
char * vox::VoxGroupsSnapshotsManager::GetSnapshot(vox::VoxGroupsSnapshotsManager::Self *self, char *snapshotName)
{
    if (snapshotName == nullptr)
        return nullptr;

    auto *mgr = reinterpret_cast<SnapshotsManagerLayout *>(self);
    SnapshotListNode *sentinel = mgr->snapshots.Sentinel();
    for (SnapshotListNode *node = mgr->snapshots.next; node != sentinel; node = node->next)
    {
        if (vox::VoxGroupsSnapshot::IsName(node->snapshot.AsSelf(), snapshotName))
            return reinterpret_cast<char *>(&node->snapshot);
    }
    return nullptr;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshotsManager::UpdateDebuggerModule  (binary VA: 0x105cfb0)
// Original: vox::VoxGroupsSnapshotsManager::UpdateDebuggerModule
// ----------------------------------------------------------------------------
void vox::VoxGroupsSnapshotsManager::UpdateDebuggerModule()
{
    // Debug-only hook stripped in release build.
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshotsManager::Update  (binary VA: 0x105cfc0)
// Original: vox::VoxGroupsSnapshotsManager::Update
// ----------------------------------------------------------------------------
int vox::VoxGroupsSnapshotsManager::Update(
    vox::VoxGroupsSnapshotsManager::Self *self,
    float deltaSec,
    vox::GroupManager::Self *groupManager)
{
    auto *mgr = reinterpret_cast<SnapshotsManagerLayout *>(self);
    vox::VoxGroupsSnapshotsManager::UpdateDebuggerModule();

    auto *groupArray = reinterpret_cast<GroupVectorPtr>(vox::GroupManager::GetGroupArray(groupManager));

    mgr->globalTimeSec += deltaSec;
    if (mgr->freezeGameplayTimerCount == 0)
        mgr->gameplayTimeSec += deltaSec;

    bool isFirstActive = true;
    bool highestActiveExpired = false;
    SnapshotListNode *sentinel = mgr->snapshots.Sentinel();

    for (SnapshotListNode *node = mgr->snapshots.next; node != sentinel; node = node->next)
    {
        const bool wasActive = vox::VoxGroupsSnapshot::IsActive(node->snapshot.AsSelf());
        const bool isStillActive = vox::VoxGroupsSnapshot::Update(
            node->snapshot.AsSelf(), mgr->globalTimeSec, mgr->gameplayTimeSec);

        if (wasActive)
        {
            if (!isStillActive && isFirstActive)
                highestActiveExpired = true;
            isFirstActive = false;
        }
    }

    const uint32_t forcedNameLen = GetCowRep(mgr->forcedSnapshotName)->length;
    if (forcedNameLen == 0 && highestActiveExpired && !mgr->snapshots.Empty())
        return ApplyFirstActiveOrDefaultSnapshot(mgr, mgr->snapshots.next, groupArray);

    return static_cast<int>(forcedNameLen);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshotsManager::SendSnapshotList  (binary VA: 0x105d110)
// Original: vox::VoxGroupsSnapshotsManager::SendSnapshotList
// ----------------------------------------------------------------------------
void vox::VoxGroupsSnapshotsManager::SendSnapshotList()
{
    // Debug-only hook stripped in release build.
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshotsManager::ProcessRequest  (binary VA: 0x105d120)
// Original: vox::VoxGroupsSnapshotsManager::ProcessRequest
// ----------------------------------------------------------------------------
void vox::VoxGroupsSnapshotsManager::ProcessRequest()
{
    // Debug-only hook stripped in release build.
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshotsManager::GetCurrentSnapshot  (binary VA: 0x105d130)
// Original: vox::VoxGroupsSnapshotsManager::GetCurrentSnapshot
// ----------------------------------------------------------------------------
int vox::VoxGroupsSnapshotsManager::GetCurrentSnapshot(vox::VoxGroupsSnapshotsManager::Self *self)
{
    auto *mgr = reinterpret_cast<SnapshotsManagerLayout *>(self);
    if (mgr->snapshots.Empty())
        return 0;

    SnapshotListNode *sentinel = mgr->snapshots.Sentinel();
    for (SnapshotListNode *node = mgr->snapshots.next; node != sentinel; node = node->next)
    {
        if (GetCowRep(mgr->forcedSnapshotName)->length != 0)
        {
            if (vox::VoxGroupsSnapshot::IsName(node->snapshot.AsSelf(), mgr->forcedSnapshotName))
                return static_cast<int>(reinterpret_cast<uintptr_t>(&node->snapshot));
        }
        else if (vox::VoxGroupsSnapshot::IsActive(node->snapshot.AsSelf()))
        {
            return static_cast<int>(reinterpret_cast<uintptr_t>(&node->snapshot));
        }
    }

    return static_cast<int>(reinterpret_cast<uintptr_t>(&mgr->snapshots.prev->snapshot));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshotsManager::Reset  (binary VA: 0x105d1b0)
// Original: vox::VoxGroupsSnapshotsManager::Reset
// ----------------------------------------------------------------------------
vox::VoxGroupsSnapshot::Self * vox::VoxGroupsSnapshotsManager::Reset(
    vox::VoxGroupsSnapshotsManager::Self *self,
    std::vector<vox::Group::Self, vox::SAllocator<vox::Group::Self, (vox::VoxMemHint)0>> *groupArray)
{
    auto *mgr = reinterpret_cast<SnapshotsManagerLayout *>(self);
    vox::VoxGroupsSnapshot::Self *result = nullptr;

    if (!mgr->snapshots.Empty())
    {
        SnapshotListNode *sentinel = mgr->snapshots.Sentinel();
        for (SnapshotListNode *node = mgr->snapshots.next; node != sentinel; node = node->next)
            result = vox::VoxGroupsSnapshot::Reset(node->snapshot.AsSelf());

        if (!mgr->snapshots.Empty() && GetCowRep(mgr->forcedSnapshotName)->length == 0)
        {
            result = reinterpret_cast<vox::VoxGroupsSnapshot::Self *>(static_cast<intptr_t>(
                vox::VoxGroupsSnapshot::ApplySnapshot(mgr->snapshots.prev->snapshot.AsSelf(), groupArray, false)));
        }
    }

    mgr->freezeGameplayTimerCount = 0;
    return result;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshotsManager::ExportPresetsConfiguration  (binary VA: 0x105d220)
// Original: vox::VoxGroupsSnapshotsManager::ExportPresetsConfiguration
// ----------------------------------------------------------------------------
int vox::VoxGroupsSnapshotsManager::ExportPresetsConfiguration(uint32_t **selfRaw, int serializerRaw)
{
    auto *mgr        = reinterpret_cast<SnapshotsManagerLayout *>(selfRaw);
    auto *serializer = reinterpret_cast<JsonSerializerLayout *>(static_cast<uintptr_t>(serializerRaw));

    BeginJsonContainer(serializer, true);
    SnapshotListNode *sentinel = mgr->snapshots.Sentinel();
    for (SnapshotListNode *node = mgr->snapshots.next; node != sentinel; node = node->next)
        vox::VoxGroupsSnapshot::Serialize(static_cast<int>(reinterpret_cast<uintptr_t>(&node->snapshot)), serializerRaw);

    EndJsonContainer(serializer, true);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshotsManager::GroupConfig::Construct  (binary VA: 0x105d3c0)
// Original: vox::VoxGroupsSnapshotsManager::GroupConfig::GroupConfig
// ----------------------------------------------------------------------------
int vox::VoxGroupsSnapshotsManager::GroupConfig::Construct(
    vox::VoxGroupsSnapshotsManager::GroupConfig::Self *self,
    char *label,
    char *parentName,
    bool enabled,
    struct vox::VoxGroupsSnapshotsManager::GroupConfig::Self *volumeBitsAsPtr)
{
    auto *config = reinterpret_cast<GroupConfigLayout *>(self);
    config->label   = reinterpret_cast<char *>(&dword_213B814);
    config->parent  = reinterpret_cast<char *>(&dword_213B814);
    config->enabled = enabled;

    // Header ABI passes the float volume parameter packed into a pointer-sized slot.
    const uint32_t volumeBits = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(volumeBitsAsPtr));
    std::memcpy(&config->volume, &volumeBits, sizeof(config->volume));

    int result = static_cast<int>(volumeBits);
    if (label != nullptr)
        result = g4_std_compat::string_assign(&config->label, label, std::strlen(label));
    if (parentName != nullptr)
        result = g4_std_compat::string_assign(&config->parent, parentName, std::strlen(parentName));
    return result;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshotsManager::AddGroup  (binary VA: 0x105d460)
// Original: vox::VoxGroupsSnapshotsManager::AddGroup
// ----------------------------------------------------------------------------
vox::VoxGroupsSnapshotsManager::Self * vox::VoxGroupsSnapshotsManager::AddGroup(
    char **selfRaw,
    char *label,
    char *parentName,
    char enabled)
{
    auto *self = reinterpret_cast<vox::VoxGroupsSnapshotsManager::Self *>(selfRaw);
    if (label == nullptr)
        return self;

    auto *mgr = reinterpret_cast<SnapshotsManagerLayout *>(selfRaw);
    GroupConfigNode *sentinel = mgr->groupConfigs.Sentinel();

    for (GroupConfigNode *node = mgr->groupConfigs.next; node != sentinel; node = node->next)
    {
        if (g4_std::string::compare(&node->config.label, label) == 0)
        {
            node->config.enabled = (enabled != 0);
            const char *srcParent = (parentName != nullptr) ? parentName : reinterpret_cast<const char *>(&unk_1B15112);
            const size_t parentLen = (parentName != nullptr) ? std::strlen(parentName) : 0;
            return reinterpret_cast<vox::VoxGroupsSnapshotsManager::Self *>(static_cast<intptr_t>(
                g4_std_compat::string_assign(&node->config.parent, srcParent, parentLen)));
        }
    }

    GroupConfigLayout newConfig;
    vox::VoxGroupsSnapshotsManager::GroupConfig::Construct(
        reinterpret_cast<vox::VoxGroupsSnapshotsManager::GroupConfig::Self *>(&newConfig),
        label,
        parentName,
        enabled != 0,
        nullptr);
    AppendGroupConfigNode(mgr, newConfig);
    ReleaseStdCowString(newConfig.parent);
    ReleaseStdCowString(newConfig.label);
    return reinterpret_cast<vox::VoxGroupsSnapshotsManager::Self *>(newConfig.label);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshotsManager::LoadGroupsConfiguration  (binary VA: 0x105d610)
// Original: vox::VoxGroupsSnapshotsManager::LoadGroupsConfiguration
// ----------------------------------------------------------------------------
int vox::VoxGroupsSnapshotsManager::LoadGroupsConfiguration(
    char **selfRaw,
    const vox::JsonArray::Self *groupsJson,
    vox::GroupManager::Self *groupManager)
{
    // Clear snapshot control on all existing groups before applying JSON configuration.
    auto **groupRange = reinterpret_cast<uint8_t **>(vox::GroupManager::GetGroupArray(groupManager));
    const size_t groupCount = static_cast<size_t>(groupRange[1] - groupRange[0]) / kGroupSizeBytes;
    for (size_t i = 0; i < groupCount; ++i)
    {
        auto *group = reinterpret_cast<vox::Group::Self *>(groupRange[0] + kGroupSizeBytes * i);
        vox::Group::SetSnapshotControlled(group, false);
    }

    const auto *arrayNode = reinterpret_cast<const JsonValueLayout *>(groupsJson);
    for (const JsonValueLayout *entry = arrayNode->firstChild; entry != nullptr; entry = entry->nextSibling)
    {
        if (entry->type != kJsonObject)
            continue;

        const auto *entryObj = reinterpret_cast<const vox::JsonObject::Self *>(entry);
        const JsonValueLayout *labelNode   = LookupJsonFieldConst(entryObj, "label");
        const JsonValueLayout *enabledNode = LookupJsonFieldConst(entryObj, "enabled");
        if (labelNode == nullptr || enabledNode == nullptr ||
            labelNode->type != kJsonString || enabledNode->type != kJsonBool)
        {
            continue;
        }

        const int groupId = vox::GroupManager::GetGroupId(groupManager, labelNode->stringValue);
        int parentId = -1;
        if (vox::GroupManager::IsGroupValid(groupManager, static_cast<unsigned int>(groupId)))
        {
            auto *groupsBegin = *reinterpret_cast<uint8_t **>(vox::GroupManager::GetGroupArray(groupManager));
            auto *group = reinterpret_cast<vox::Group::Self *>(
                groupsBegin + kGroupSizeBytes * static_cast<size_t>(groupId));
            parentId = vox::Group::GetParent(group);
        }

        const bool isEnabled = (enabledNode->boolValue != 0);
        vox::GroupManager::SetSnapshotControlled(groupManager, static_cast<unsigned int>(groupId), isEnabled);
        char *parentName = vox::GroupManager::GetGroupName(groupManager, static_cast<unsigned int>(parentId));
        vox::VoxGroupsSnapshotsManager::AddGroup(selfRaw, labelNode->stringValue, parentName, isEnabled ? 1 : 0);
    }

    return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshotsManager::AddGroup  (binary VA: 0x105d7b0)
// Original: vox::VoxGroupsSnapshotsManager::AddGroup
// ----------------------------------------------------------------------------
vox::Group::Self * vox::VoxGroupsSnapshotsManager::AddGroup(
    vox::VoxGroupsSnapshotsManager::Self *self,
    vox::Group::Self *group,
    vox::Group::Self *parentGroup)
{
    auto *mgr = reinterpret_cast<SnapshotsManagerLayout *>(self);
    GroupConfigNode *sentinel = mgr->groupConfigs.Sentinel();

    for (GroupConfigNode *node = mgr->groupConfigs.next; node != sentinel; node = node->next)
    {
        if (g4_std::string::compare(&node->config.label, vox::Group::GetName(group)) == 0)
        {
            auto *currentSnapshot = reinterpret_cast<vox::VoxGroupsSnapshot::Self *>(
                static_cast<uintptr_t>(vox::VoxGroupsSnapshotsManager::GetCurrentSnapshot(self)));
            if (currentSnapshot != nullptr)
                vox::VoxGroupsSnapshot::ApplySnapshot(currentSnapshot, group);

            node->config.volume = static_cast<float>(vox::Group::GetVolume(group));
            return vox::Group::SetSnapshotControlled(group, node->config.enabled);
        }
    }

    const float volume = static_cast<float>(vox::Group::GetVolume(group));
    const uint32_t volumeBits = G4_BITCAST<uint32_t>(volume);
    GroupConfigLayout newConfig;
    vox::VoxGroupsSnapshotsManager::GroupConfig::Construct(
        reinterpret_cast<vox::VoxGroupsSnapshotsManager::GroupConfig::Self *>(&newConfig),
        vox::Group::GetName(group),
        vox::Group::GetName(parentGroup),
        false,
        reinterpret_cast<vox::VoxGroupsSnapshotsManager::GroupConfig::Self *>(static_cast<uintptr_t>(volumeBits)));

    AppendGroupConfigNode(mgr, newConfig);
    ReleaseStdCowString(newConfig.parent);
    ReleaseStdCowString(newConfig.label);
    return reinterpret_cast<vox::Group::Self *>(newConfig.label);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshotsManager::GroupConfig::Serialize  (binary VA: 0x105d970)
// Original: vox::VoxGroupsSnapshotsManager::GroupConfig::Serialize
// ----------------------------------------------------------------------------
int vox::VoxGroupsSnapshotsManager::GroupConfig::Serialize(int selfRaw, int serializerRaw)
{
    const auto *config = reinterpret_cast<const GroupConfigLayout *>(static_cast<uintptr_t>(selfRaw));
    auto *serializer   = reinterpret_cast<JsonSerializerLayout *>(static_cast<uintptr_t>(serializerRaw));

    if (!BeginJsonContainer(serializer, false))
        return 0;

    WriteJsonCowStringField(serializer, "label", 5, config->label);
    WriteJsonCowStringField(serializer, "parent", 6, config->parent);
    WriteJsonBoolField(serializer, "enabled", 7, config->enabled);
    WriteJsonFloatField(serializer, "volume", 6, config->volume);
    EndJsonContainer(serializer, false);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshotsManager::ExportGroupsConfiguration  (binary VA: 0x105ddb0)
// Original: vox::VoxGroupsSnapshotsManager::ExportGroupsConfiguration
// ----------------------------------------------------------------------------
int vox::VoxGroupsSnapshotsManager::ExportGroupsConfiguration(int selfRaw, int serializerRaw)
{
    auto *mgr        = reinterpret_cast<SnapshotsManagerLayout *>(static_cast<uintptr_t>(selfRaw));
    auto *serializer = reinterpret_cast<JsonSerializerLayout *>(static_cast<uintptr_t>(serializerRaw));

    BeginJsonContainer(serializer, true);
    GroupConfigNode *sentinel = mgr->groupConfigs.Sentinel();
    for (GroupConfigNode *node = mgr->groupConfigs.next; node != sentinel; node = node->next)
        vox::VoxGroupsSnapshotsManager::GroupConfig::Serialize(
            static_cast<int>(reinterpret_cast<uintptr_t>(&node->config)), serializerRaw);

    EndJsonContainer(serializer, true);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshotsManager::Serialize  (binary VA: 0x105df30)
// Original: vox::VoxGroupsSnapshotsManager::Serialize
// ----------------------------------------------------------------------------
int vox::VoxGroupsSnapshotsManager::Serialize(uint32_t **selfRaw, int serializerRaw)
{
    auto *serializer = reinterpret_cast<JsonSerializerLayout *>(static_cast<uintptr_t>(serializerRaw));

    if (BeginJsonContainer(serializer, false))
        WriteJsonKeyOnly(serializer, "presets", 7);

    vox::VoxGroupsSnapshotsManager::ExportPresetsConfiguration(selfRaw, serializerRaw);
    WriteJsonKeyOnly(serializer, "groups", 6);
    vox::VoxGroupsSnapshotsManager::ExportGroupsConfiguration(
        static_cast<int>(reinterpret_cast<uintptr_t>(selfRaw)), serializerRaw);

    EndJsonContainer(serializer, false);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshotsManager::LoadPresetsConfiguration  (binary VA: 0x105e620)
// Original: vox::VoxGroupsSnapshotsManager::LoadPresetsConfiguration
// ----------------------------------------------------------------------------
int vox::VoxGroupsSnapshotsManager::LoadPresetsConfiguration(
    vox::VoxGroupsSnapshotsManager::Self *self,
    const vox::JsonArray::Self *presetsJson,
    vox::GroupManager::Self *groupManager)
{
    auto *mgr = reinterpret_cast<SnapshotsManagerLayout *>(self);
    ClearSnapshotsList(mgr);

    const auto *arrayNode = reinterpret_cast<const JsonValueLayout *>(presetsJson);
    for (const JsonValueLayout *entry = arrayNode->firstChild; entry != nullptr; entry = entry->nextSibling)
    {
        if (entry->type != kJsonObject)
            continue;

        VoxGroupsSnapshotStorage tempSnapshot;
        vox::VoxGroupsSnapshot::VoxGroupsSnapshot(tempSnapshot.AsSelf());

        if (static_cast<uint8_t>(vox::VoxGroupsSnapshot::SetSnapshotData(
                reinterpret_cast<char **>(&tempSnapshot),
                reinterpret_cast<const vox::JsonObject::Self *>(entry),
                groupManager)) != 0)
        {
            auto *node = reinterpret_cast<SnapshotListNode *>(VoxAllocNode(sizeof(SnapshotListNode)));
            if (node != nullptr)
            {
                node->snapshot.label               = CloneOrRetainVoxString(tempSnapshot.label);
                node->snapshot.transitionType      = tempSnapshot.transitionType;
                node->snapshot.freezeGameplayTimer = tempSnapshot.freezeGameplayTimer;
                node->snapshot.cooldownSec         = tempSnapshot.cooldownSec;
                node->snapshot.durationSec         = tempSnapshot.durationSec;
                node->snapshot.timerType           = tempSnapshot.timerType;
                node->snapshot.lastTriggerTimeSec  = tempSnapshot.lastTriggerTimeSec;
                node->snapshot.currentTimeSec      = tempSnapshot.currentTimeSec;
                node->snapshot.activeRefCount      = tempSnapshot.activeRefCount;

                auto *dstListHead = reinterpret_cast<GroupInfoNode *>(&node->snapshot.groupsNext);
                node->snapshot.groupsNext = dstListHead;
                node->snapshot.groupsPrev = dstListHead;

                auto *srcSentinel = reinterpret_cast<GroupInfoNode *>(&tempSnapshot.groupsNext);
                for (GroupInfoNode *srcNode = tempSnapshot.groupsNext; srcNode != srcSentinel; srcNode = srcNode->next)
                {
                    auto *copiedInfo = reinterpret_cast<GroupInfoNode *>(VoxAllocNode(sizeof(GroupInfoNode)));
                    if (copiedInfo != nullptr)
                    {
                        g4_std::string::construct_copy(&copiedInfo->label, &srcNode->label);
                        copiedInfo->groupId           = srcNode->groupId;
                        copiedInfo->volume            = srcNode->volume;
                        copiedInfo->transitionTimeSec = srcNode->transitionTimeSec;
                    }
                    ListHookNode(copiedInfo, dstListHead);
                }
            }
            ListHookNode(node, mgr->snapshots.Sentinel());
        }

        vox::VoxGroupsSnapshot::Destroy(tempSnapshot.AsSelf());
    }

    return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshotsManager::LoadSnapshotConfiguration  (binary VA: 0x105e960)
// Original: vox::VoxGroupsSnapshotsManager::LoadSnapshotConfiguration
// ----------------------------------------------------------------------------
int vox::VoxGroupsSnapshotsManager::LoadSnapshotConfiguration(
    vox::VoxGroupsSnapshotsManager::Self *self,
    const vox::JsonObject::Self *rootJson,
    vox::GroupManager::Self *groupManager)
{
    const JsonValueLayout *groupsNode = LookupJsonFieldConst(rootJson, "groups");
    if (groupsNode == nullptr || groupsNode->type != kJsonArray)
        return 0;

    if (static_cast<uint8_t>(vox::VoxGroupsSnapshotsManager::LoadGroupsConfiguration(
            reinterpret_cast<char **>(self),
            reinterpret_cast<const vox::JsonArray::Self *>(groupsNode),
            groupManager)) == 0)
    {
        return 0;
    }

    const JsonValueLayout *presetsNode = LookupJsonFieldConst(rootJson, "presets");
    if (presetsNode == nullptr || presetsNode->type != kJsonArray)
        return 0;

    if (static_cast<uint8_t>(vox::VoxGroupsSnapshotsManager::LoadPresetsConfiguration(
            self,
            reinterpret_cast<const vox::JsonArray::Self *>(presetsNode),
            groupManager)) == 0)
    {
        return 0;
    }

    auto *currentSnapshot = reinterpret_cast<vox::VoxGroupsSnapshot::Self *>(
        static_cast<uintptr_t>(vox::VoxGroupsSnapshotsManager::GetCurrentSnapshot(self)));
    if (currentSnapshot != nullptr)
    {
        auto *groupArray = reinterpret_cast<GroupVectorPtr>(vox::GroupManager::GetGroupArray(groupManager));
        vox::VoxGroupsSnapshot::ApplySnapshot(currentSnapshot, groupArray, false);
    }

    vox::VoxGroupsSnapshotsManager::SendSnapshotList();
    return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxGroupsSnapshotsManager::LoadSnapshotConfiguration  (binary VA: 0x105ea50)
// Original: vox::VoxGroupsSnapshotsManager::LoadSnapshotConfiguration
// ----------------------------------------------------------------------------
int vox::VoxGroupsSnapshotsManager::LoadSnapshotConfiguration(
    vox::VoxGroupsSnapshotsManager::Self *self,
    const char *configPath,
    vox::GroupManager::Self *groupManager)
{
    if (configPath == nullptr || groupManager == nullptr)
        return 0;

    auto *fileSystem = reinterpret_cast<vox::FileSystemStdio::Self *>(vox::FileSystemInterface::GetInstance());
    if (fileSystem == nullptr)
        return 0;

    void *fileHandle = reinterpret_cast<void *>(static_cast<uintptr_t>(
        G4_VCALL<int>(fileSystem, 8, configPath, kFileOpenModeReadBinary))); // FileSystemInterface::OpenFile
    if (fileHandle == nullptr)
        return 0;

    G4_VCALL<void>(fileHandle, 12, 0, kFileSeekEnd); // FileInterface::Seek
    const int fileSize = G4_VCALL<int>(fileHandle, 16); // FileInterface::Tell

    char *jsonBuffer = reinterpret_cast<char *>(&dword_213B814);
    ResizeStdString(&jsonBuffer, static_cast<size_t>(fileSize + 1), '\0');

    G4_VCALL<void>(fileHandle, 12, 0, kFileSeekSet); // FileInterface::Seek
    char *writableBuf = EnsureUniqueStdStringBuffer(&jsonBuffer);
    const int bytesRead = G4_VCALL<int>(fileHandle, 8, writableBuf, 1, fileSize); // FileInterface::Read
    G4_VCALL<void>(fileSystem, 12, fileHandle); // FileSystemInterface::CloseFile

    writableBuf = EnsureUniqueStdStringBuffer(&jsonBuffer);
    writableBuf[fileSize] = '\0';

    uint8_t succeeded = 0;
    if (bytesRead == fileSize)
    {
        int errorLine = 0;
        char *errorPos = nullptr;
        char *errorDesc = nullptr;
        alignas(4) uint8_t jsonAllocator[8];
        vox::block_allocator::block_allocator(
            reinterpret_cast<vox::block_allocator::Self *>(jsonAllocator), kJsonAllocatorBlockSize);

        char *parseBuf = EnsureUniqueStdStringBuffer(&jsonBuffer);
        const auto *parsedRoot = reinterpret_cast<const JsonValueLayout *>(
            vox::json_parse(
                reinterpret_cast<vox::Self *>(parseBuf),
                reinterpret_cast<char *>(&errorLine),
                &errorPos,
                &errorDesc,
                reinterpret_cast<vox::Self *>(jsonAllocator)));

        if (parsedRoot != nullptr && parsedRoot->type == kJsonObject)
        {
            succeeded = 1;
            if (static_cast<uint8_t>(vox::VoxGroupsSnapshotsManager::LoadSnapshotConfiguration(
                    self,
                    reinterpret_cast<const vox::JsonObject::Self *>(parsedRoot),
                    groupManager)) == 0)
            {
                vox::VoxGroupsSnapshotsManager::Clear(self);
                succeeded = 0;
            }
        }

        vox::block_allocator::Destroy(reinterpret_cast<vox::block_allocator::Self *>(jsonAllocator));
    }

    ReleaseStdCowString(jsonBuffer);
    return succeeded;
}
