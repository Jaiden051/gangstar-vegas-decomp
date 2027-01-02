#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_GroupManager.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

constexpr int32_t      kInvalidGroupId    = -1;
constexpr uint32_t     kMasterGroupId     = 0;
constexpr uint32_t     kMaxGroupId        = 500;
constexpr size_t       kMaxGroupNameChars = 31;
constexpr float        kMaxEffectiveParam = 2.0f;
constexpr size_t       kSnapshotsMgrSize  = 0x20;
constexpr const char  *kVoxMemoryHeader   = "../../../../../lib/vox/include/vox_memory.h";
constexpr const char  *kInternalNewFunc   = "internal_new";
constexpr int          kInternalNewLine   = 181;
constexpr const char  *kVoxGroupSrcFile   = "F:/G4/G4_UP8Shop/lib/vox/src/vox_group.cpp";
constexpr const char  *kGroupMgrCtorFunc  = "GroupManager";
constexpr int          kGroupMgrAllocLine = 214;

// Binary layout of vox::Group (104 bytes), matching vox_Group.cpp and VoxTypes.h.
struct GroupStorage {
    void    *vptr;            // +0x00
    uint8_t  payload[92];     // +0x04..+0x5f
    float    effectiveVolume; // +0x60
    float    effectivePitch;  // +0x64

    vox::Group::Self *AsSelf() { return reinterpret_cast<vox::Group::Self *>(this); }
};

static_assert(offsetof(GroupStorage, effectiveVolume) == 0x60, "effectiveVolume offset");
static_assert(offsetof(GroupStorage, effectivePitch) == 0x64, "effectivePitch offset");
static_assert(sizeof(GroupStorage) == sizeof(vox::Group), "GroupStorage size mismatch");

// Binary layout of vox::GroupManager (16 bytes).
struct GroupManagerLayout {
    GroupStorage                          *groupsBegin;      // +0x00 (std::vector<vox::Group, SAllocator>)
    GroupStorage                          *groupsEnd;        // +0x04
    GroupStorage                          *groupsCapEnd;     // +0x08
    vox::VoxGroupsSnapshotsManager::Self  *snapshotsManager; // +0x0c

    uint32_t GroupCount() const { return static_cast<uint32_t>(groupsEnd - groupsBegin); }
};

static_assert(offsetof(GroupManagerLayout, groupsBegin) == 0x00, "groupsBegin offset");
static_assert(offsetof(GroupManagerLayout, groupsEnd) == 0x04, "groupsEnd offset");
static_assert(offsetof(GroupManagerLayout, groupsCapEnd) == 0x08, "groupsCapEnd offset");
static_assert(offsetof(GroupManagerLayout, snapshotsManager) == 0x0c, "snapshotsManager offset");
static_assert(sizeof(GroupManagerLayout) == 16, "GroupManagerLayout size");

// Configuration parameters passed to AddGroup / ReconfigureGroup.
struct GroupConfigParams {
    char    *name;     // +0x00
    uint32_t parentId; // +0x04
    float    volume;   // +0x08
    float    pitch;    // +0x0c
    bool     enabled;  // +0x10
};

static_assert(offsetof(GroupConfigParams, name) == 0x00, "name offset");
static_assert(offsetof(GroupConfigParams, parentId) == 0x04, "parentId offset");
static_assert(offsetof(GroupConfigParams, volume) == 0x08, "volume offset");
static_assert(offsetof(GroupConfigParams, pitch) == 0x0c, "pitch offset");
static_assert(offsetof(GroupConfigParams, enabled) == 0x10, "enabled offset");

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

// Copies all non-vptr fields of vox::Group (matching compiler-generated Group::operator=).
inline void AssignGroupFields(GroupStorage *dst, const GroupStorage *src)
{
    std::memcpy(dst->payload, src->payload, sizeof(GroupStorage) - offsetof(GroupStorage, payload));
}

inline void DestroyGroupVirtual(GroupStorage *group)
{
    G4_VCALL<void>(group, 0); // vox::Group::~Group() (D1)
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::Construct  (binary VA: 0x10588c0)
// Original: vox::GroupManager::GroupManager
// ----------------------------------------------------------------------------
void vox::GroupManager::Construct(vox::GroupManager::Self *self)
{
    auto *mgr = reinterpret_cast<GroupManagerLayout *>(self);

    GroupStorage defaultGroup;
    vox::Group::Construct(defaultGroup.AsSelf());

    mgr->groupsBegin  = nullptr;
    mgr->groupsEnd    = nullptr;
    mgr->groupsCapEnd = nullptr;

    auto *storage = reinterpret_cast<GroupStorage *>(static_cast<uintptr_t>(VoxAllocInternal(
        sizeof(GroupStorage),
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>(kVoxMemoryHeader)),
        static_cast<int>(reinterpret_cast<uintptr_t>(kInternalNewFunc)),
        kInternalNewLine)));

    mgr->groupsBegin  = storage;
    mgr->groupsEnd    = storage;
    mgr->groupsCapEnd = storage + 1;
    if (storage != nullptr)
    {
        storage->vptr = &off_208DC40;
        AssignGroupFields(storage, &defaultGroup);
    }
    mgr->groupsEnd = mgr->groupsCapEnd;
    vox::Group::Destroy(defaultGroup.AsSelf());

    GroupStorage masterGroup;
    vox::Group::Construct(masterGroup.AsSelf(), kMasterGroupId, const_cast<char *>("master"),
                          static_cast<unsigned int>(kInvalidGroupId));
    AssignGroupFields(&mgr->groupsBegin[kMasterGroupId], &masterGroup);

    auto *snapshotsMgr = reinterpret_cast<vox::VoxGroupsSnapshotsManager::Self *>(static_cast<uintptr_t>(
        VoxAllocInternal(
            kSnapshotsMgrSize,
            0,
            static_cast<int>(reinterpret_cast<uintptr_t>(kVoxGroupSrcFile)),
            static_cast<int>(reinterpret_cast<uintptr_t>(kGroupMgrCtorFunc)),
            kGroupMgrAllocLine)));
    vox::VoxGroupsSnapshotsManager::VoxGroupsSnapshotsManager(snapshotsMgr);
    mgr->snapshotsManager = snapshotsMgr;

    vox::Group::Destroy(masterGroup.AsSelf());
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::Destroy  (binary VA: 0x1058ba0)
// Original: vox::GroupManager::~GroupManager
// ----------------------------------------------------------------------------
void vox::GroupManager::Destroy(vox::VoxGroupsSnapshotsManager::Self **self)
{
    auto *mgr = reinterpret_cast<GroupManagerLayout *>(self);
    if (mgr->snapshotsManager != nullptr)
    {
        vox::VoxGroupsSnapshotsManager::Destroy(mgr->snapshotsManager);
        VoxFreeInternal(mgr->snapshotsManager);
    }
    mgr->snapshotsManager = nullptr;

    for (GroupStorage *it = mgr->groupsBegin; it != mgr->groupsEnd; ++it)
        DestroyGroupVirtual(it);

    if (mgr->groupsBegin != nullptr)
        VoxFreeInternal(mgr->groupsBegin);
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::GetGroupId  (binary VA: 0x1058c10)
// Original: vox::GroupManager::GetGroupId
// ----------------------------------------------------------------------------
int vox::GroupManager::GetGroupId(vox::GroupManager::Self *self, char *groupName)
{
    if (groupName == nullptr)
        return kInvalidGroupId;

    auto *mgr = reinterpret_cast<GroupManagerLayout *>(self);
    const uint32_t count = mgr->GroupCount();
    for (uint32_t index = 0; index < count; ++index)
    {
        GroupStorage *group = &mgr->groupsBegin[index];
        if (vox::Group::GetId(group->AsSelf()) != kInvalidGroupId)
        {
            const char *candidateName = vox::Group::GetName(group->AsSelf());
            if (strncasecmp(groupName, candidateName, kMaxGroupNameChars) == 0)
                return static_cast<int>(index);
        }
    }
    return kInvalidGroupId;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::GetGroupName  (binary VA: 0x1058cc0)
// Original: vox::GroupManager::GetGroupName
// ----------------------------------------------------------------------------
int vox::GroupManager::GetGroupName(vox::GroupManager::Self *self, unsigned int groupId, char *outName, size_t maxLen)
{
    auto *mgr = reinterpret_cast<GroupManagerLayout *>(self);
    if (groupId >= mgr->GroupCount())
        return 0;

    GroupStorage *group = &mgr->groupsBegin[groupId];
    if (vox::Group::GetId(group->AsSelf()) == kInvalidGroupId)
        return 0;

    const char *name = vox::Group::GetName(group->AsSelf());
    if (std::strlen(name) + 1 > maxLen)
        return 0;

    std::strncpy(outName, name, maxLen);
    return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::IsChild  (binary VA: 0x1058d80)
// Original: vox::GroupManager::IsChild
// ----------------------------------------------------------------------------
int vox::GroupManager::IsChild(vox::GroupManager::Self *self, unsigned int groupId, unsigned int ancestorId)
{
    auto *mgr = reinterpret_cast<GroupManagerLayout *>(self);
    if (groupId >= mgr->GroupCount())
        return 0;
    if (groupId == ancestorId)
        return 1;

    int32_t parentId = vox::Group::GetParent(mgr->groupsBegin[groupId].AsSelf());
    while (parentId != kInvalidGroupId)
    {
        if (static_cast<unsigned int>(parentId) == ancestorId)
            return 1;
        parentId = vox::Group::GetParent(mgr->groupsBegin[parentId].AsSelf());
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::IsGroupValid  (binary VA: 0x1058e30)
// Original: vox::GroupManager::IsGroupValid
// ----------------------------------------------------------------------------
bool vox::GroupManager::IsGroupValid(vox::GroupManager::Self *self, unsigned int groupId)
{
    auto *mgr = reinterpret_cast<GroupManagerLayout *>(self);
    if (groupId >= mgr->GroupCount())
        return false;
    return vox::Group::GetId(mgr->groupsBegin[groupId].AsSelf()) != kInvalidGroupId;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::ReconfigureGroup  (binary VA: 0x1058e90)
// Original: vox::GroupManager::ReconfigureGroup
// ----------------------------------------------------------------------------
int vox::GroupManager::ReconfigureGroup(vox::GroupManager::Self *self, unsigned int groupId, int configRaw)
{
    auto *mgr = reinterpret_cast<GroupManagerLayout *>(self);
    const auto *config = reinterpret_cast<const GroupConfigParams *>(static_cast<uintptr_t>(configRaw));
    if (groupId >= mgr->GroupCount())
        return 0;

    GroupStorage *group = &mgr->groupsBegin[groupId];
    if (vox::Group::GetId(group->AsSelf()) == kInvalidGroupId || config->name == nullptr)
        return 0;

    vox::Group::SetEnable(group->AsSelf(), config->enabled, 0.0f);
    vox::Group::SetVolume(group->AsSelf(), config->volume, 0.0f);
    vox::Group::SetName(group->AsSelf(), config->name);
    vox::Group::SetPitch(group->AsSelf(), config->pitch, 0.0f);

    const uint32_t newParentId = config->parentId;
    if (newParentId != static_cast<uint32_t>(vox::Group::GetParent(group->AsSelf())))
    {
        if (groupId == kMasterGroupId)
        {
            // Original v1.8.2f behavior: master group rejects non-zero parent; parent 0 succeeds as no-op.
            if (newParentId != kMasterGroupId)
                return 0;
        }
        else
        {
            if (newParentId >= mgr->GroupCount() || newParentId == groupId)
                return 0;
            if (static_cast<uint8_t>(vox::GroupManager::IsChild(self, newParentId, groupId)) != 0)
                return 0;
            vox::Group::SetParent(group->AsSelf(), newParentId);
        }
    }
    return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::GetEnable  (binary VA: 0x1059020)
// Original: vox::GroupManager::GetEnable
// ----------------------------------------------------------------------------
int vox::GroupManager::GetEnable(vox::GroupManager::Self *self, unsigned int groupId)
{
    auto *mgr = reinterpret_cast<GroupManagerLayout *>(self);
    if (groupId >= mgr->GroupCount())
        return 0;

    GroupStorage *group = &mgr->groupsBegin[groupId];
    if (vox::Group::GetId(group->AsSelf()) == kInvalidGroupId)
        return 0;
    return vox::Group::GetEnable(group->AsSelf());
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::SetEnable  (binary VA: 0x10590a0)
// Original: vox::GroupManager::SetEnable
// ----------------------------------------------------------------------------
int vox::GroupManager::SetEnable(vox::GroupManager::Self *self, unsigned int groupId, bool enable, float fadeDurationSec)
{
    auto *mgr = reinterpret_cast<GroupManagerLayout *>(self);
    if (groupId >= mgr->GroupCount())
        return 0;

    GroupStorage *group = &mgr->groupsBegin[groupId];
    if (vox::Group::GetId(group->AsSelf()) == kInvalidGroupId)
        return 0;

    vox::Group::SetEnable(group->AsSelf(), enable, fadeDurationSec);
    return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::GetVolume  (binary VA: 0x1059140)
// Original: vox::GroupManager::GetVolume
// ----------------------------------------------------------------------------
long double vox::GroupManager::GetVolume(vox::GroupManager::Self *self, unsigned int groupId)
{
    auto *mgr = reinterpret_cast<GroupManagerLayout *>(self);
    if (groupId >= mgr->GroupCount())
        return 0.0;

    GroupStorage *group = &mgr->groupsBegin[groupId];
    if (vox::Group::GetId(group->AsSelf()) == kInvalidGroupId)
        return 0.0;
    return vox::Group::GetVolume(group->AsSelf());
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::SetVolume  (binary VA: 0x10591c0)
// Original: vox::GroupManager::SetVolume
// ----------------------------------------------------------------------------
int vox::GroupManager::SetVolume(vox::GroupManager::Self *self, unsigned int groupId, float volume, float fadeDurationSec)
{
    auto *mgr = reinterpret_cast<GroupManagerLayout *>(self);
    if (groupId >= mgr->GroupCount())
        return 0;

    GroupStorage *group = &mgr->groupsBegin[groupId];
    if (vox::Group::GetId(group->AsSelf()) == kInvalidGroupId)
        return 0;
    if (static_cast<uint8_t>(vox::Group::IsSnapshotControlled(group->AsSelf())) != 0)
        return 0;

    vox::Group::SetVolume(group->AsSelf(), volume, fadeDurationSec);
    return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::GetPitch  (binary VA: 0x1059260)
// Original: vox::GroupManager::GetPitch
// ----------------------------------------------------------------------------
long double vox::GroupManager::GetPitch(vox::GroupManager::Self *self, unsigned int groupId)
{
    auto *mgr = reinterpret_cast<GroupManagerLayout *>(self);
    if (groupId >= mgr->GroupCount())
        return 0.0;

    GroupStorage *group = &mgr->groupsBegin[groupId];
    if (vox::Group::GetId(group->AsSelf()) == kInvalidGroupId)
        return 0.0;
    return vox::Group::GetPitch(group->AsSelf());
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::SetPitch  (binary VA: 0x10592e0)
// Original: vox::GroupManager::SetPitch
// ----------------------------------------------------------------------------
int vox::GroupManager::SetPitch(vox::GroupManager::Self *self, unsigned int groupId, float pitch, float fadeDurationSec)
{
    auto *mgr = reinterpret_cast<GroupManagerLayout *>(self);
    if (groupId >= mgr->GroupCount())
        return 0;

    GroupStorage *group = &mgr->groupsBegin[groupId];
    if (vox::Group::GetId(group->AsSelf()) == kInvalidGroupId)
        return 0;

    vox::Group::SetPitch(group->AsSelf(), pitch, fadeDurationSec);
    return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::GetEffectiveVolume  (binary VA: 0x1059370)
// Original: vox::GroupManager::GetEffectiveVolume
// ----------------------------------------------------------------------------
long double vox::GroupManager::GetEffectiveVolume(vox::GroupManager::Self *self, unsigned int groupId)
{
    auto *mgr = reinterpret_cast<GroupManagerLayout *>(self);
    if (groupId >= mgr->GroupCount())
        return 1.0f;

    int32_t parentId = vox::Group::GetParent(mgr->groupsBegin[groupId].AsSelf());
    float effectiveVolume = static_cast<float>(vox::Group::GetFaderVolume(mgr->groupsBegin[groupId].AsSelf()));
    while (parentId != kInvalidGroupId)
    {
        GroupStorage *parent = &mgr->groupsBegin[parentId];
        effectiveVolume *= static_cast<float>(vox::Group::GetFaderVolume(parent->AsSelf()));
        parentId = vox::Group::GetParent(parent->AsSelf());
    }
    return fminf(effectiveVolume, kMaxEffectiveParam);
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::GetEffectivePitch  (binary VA: 0x1059430)
// Original: vox::GroupManager::GetEffectivePitch
// ----------------------------------------------------------------------------
long double vox::GroupManager::GetEffectivePitch(vox::GroupManager::Self *self, unsigned int groupId)
{
    auto *mgr = reinterpret_cast<GroupManagerLayout *>(self);
    if (groupId >= mgr->GroupCount())
        return 1.0f;

    int32_t parentId = vox::Group::GetParent(mgr->groupsBegin[groupId].AsSelf());
    float effectivePitch = static_cast<float>(vox::Group::GetFaderPitch(mgr->groupsBegin[groupId].AsSelf()));
    while (parentId != kInvalidGroupId)
    {
        GroupStorage *parent = &mgr->groupsBegin[parentId];
        effectivePitch *= static_cast<float>(vox::Group::GetFaderPitch(parent->AsSelf()));
        parentId = vox::Group::GetParent(parent->AsSelf());
    }
    return fminf(effectivePitch, kMaxEffectiveParam);
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::Update  (binary VA: 0x10594f0)
// Original: vox::GroupManager::Update
// ----------------------------------------------------------------------------
int vox::GroupManager::Update(vox::GroupManager::Self *self, float deltaSec)
{
    auto *mgr = reinterpret_cast<GroupManagerLayout *>(self);
    if (mgr->snapshotsManager != nullptr)
        vox::VoxGroupsSnapshotsManager::Update(mgr->snapshotsManager, deltaSec, self);

    for (uint32_t index = 0; index < mgr->GroupCount(); ++index)
    {
        GroupStorage *group = &mgr->groupsBegin[index];
        if (vox::Group::GetId(group->AsSelf()) != kInvalidGroupId)
            vox::Group::Update(group->AsSelf(), deltaSec);
    }

    for (uint32_t index = 0; index < mgr->GroupCount(); ++index)
    {
        GroupStorage *group = &mgr->groupsBegin[index];
        if (vox::Group::GetId(group->AsSelf()) != kInvalidGroupId)
        {
            group->effectiveVolume = static_cast<float>(vox::GroupManager::GetEffectiveVolume(self, index));
            group->effectivePitch  = static_cast<float>(vox::GroupManager::GetEffectivePitch(self, index));
        }
    }

    return static_cast<int>(reinterpret_cast<uintptr_t>(mgr->groupsBegin));
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::Serialize  (binary VA: 0x10595f0)
// Original: vox::GroupManager::Serialize
// ----------------------------------------------------------------------------
int vox::GroupManager::Serialize(int *selfRaw, int serializerRaw, uint64_t fieldMask)
{
    auto *mgr = reinterpret_cast<GroupManagerLayout *>(selfRaw);
    auto *serializer = reinterpret_cast<JsonSerializerLayout *>(static_cast<uintptr_t>(serializerRaw));

    BeginJsonArray(serializer);
    const uint32_t count = mgr->GroupCount();
    for (uint32_t index = 0; index < count; ++index)
    {
        vox::Group::Serialize(
            static_cast<int>(reinterpret_cast<uintptr_t>(&mgr->groupsBegin[index])),
            serializerRaw,
            fieldMask);
    }
    EndJsonArray(serializer);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::GetGroupName  (binary VA: 0x10597c0)
// Original: vox::GroupManager::GetGroupName
// ----------------------------------------------------------------------------
char * vox::GroupManager::GetGroupName(vox::GroupManager::Self *self, unsigned int groupId)
{
    auto *mgr = reinterpret_cast<GroupManagerLayout *>(self);
    if (groupId >= mgr->GroupCount())
        return nullptr;
    return vox::Group::GetName(mgr->groupsBegin[groupId].AsSelf());
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::LoadSnapshotConfiguration  (binary VA: 0x1059810)
// Original: vox::GroupManager::LoadSnapshotConfiguration
// ----------------------------------------------------------------------------
int vox::GroupManager::LoadSnapshotConfiguration(vox::GroupManager::Self *self, const char *configPath)
{
    auto *mgr = reinterpret_cast<GroupManagerLayout *>(self);
    if (mgr->snapshotsManager != nullptr)
        return vox::VoxGroupsSnapshotsManager::LoadSnapshotConfiguration(mgr->snapshotsManager, configPath, self);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::PushGroupSnapshot  (binary VA: 0x1059850)
// Original: vox::GroupManager::PushGroupSnapshot
// ----------------------------------------------------------------------------
int vox::GroupManager::PushGroupSnapshot(vox::GroupManager::Self *self, char *snapshotName)
{
    auto *mgr = reinterpret_cast<GroupManagerLayout *>(self);
    if (mgr->snapshotsManager != nullptr)
    {
        return vox::VoxGroupsSnapshotsManager::PushGroupSnapshot(
            reinterpret_cast<uint32_t *>(mgr->snapshotsManager),
            snapshotName,
            reinterpret_cast<std::vector<vox::Group::Self, vox::SAllocator<vox::Group::Self, (vox::VoxMemHint)0>> *>(self));
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::PopGroupSnapshot  (binary VA: 0x1059890)
// Original: vox::GroupManager::PopGroupSnapshot
// ----------------------------------------------------------------------------
int vox::GroupManager::PopGroupSnapshot(vox::GroupManager::Self *self, char *snapshotName)
{
    auto *mgr = reinterpret_cast<GroupManagerLayout *>(self);
    if (mgr->snapshotsManager != nullptr)
    {
        return vox::VoxGroupsSnapshotsManager::PopGroupSnapshot(
            reinterpret_cast<uint32_t *>(mgr->snapshotsManager),
            snapshotName,
            reinterpret_cast<std::vector<vox::Group::Self, vox::SAllocator<vox::Group::Self, (vox::VoxMemHint)0>> *>(self));
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::ResetGroupSnapshot  (binary VA: 0x10598d0)
// Original: vox::GroupManager::ResetGroupSnapshot
// ----------------------------------------------------------------------------
vox::VoxGroupsSnapshotsManager::Self * vox::GroupManager::ResetGroupSnapshot(vox::GroupManager::Self *self)
{
    auto *mgr = reinterpret_cast<GroupManagerLayout *>(self);
    if (mgr->snapshotsManager != nullptr)
    {
        return reinterpret_cast<vox::VoxGroupsSnapshotsManager::Self *>(
            vox::VoxGroupsSnapshotsManager::Reset(
                mgr->snapshotsManager,
                reinterpret_cast<std::vector<vox::Group::Self, vox::SAllocator<vox::Group::Self, (vox::VoxMemHint)0>> *>(self)));
    }
    return nullptr;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::SetSnapshotControlled  (binary VA: 0x1059900)
// Original: vox::GroupManager::SetSnapshotControlled
// ----------------------------------------------------------------------------
unsigned int vox::GroupManager::SetSnapshotControlled(vox::GroupManager::Self *self, unsigned int groupId, bool controlled)
{
    auto *mgr = reinterpret_cast<GroupManagerLayout *>(self);
    const uint32_t count = mgr->GroupCount();
    if (groupId < count)
        return static_cast<unsigned int>(reinterpret_cast<uintptr_t>(
            vox::Group::SetSnapshotControlled(mgr->groupsBegin[groupId].AsSelf(), controlled)));
    return count;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::IsSnapshotControlled  (binary VA: 0x1059960)
// Original: vox::GroupManager::IsSnapshotControlled
// ----------------------------------------------------------------------------
int vox::GroupManager::IsSnapshotControlled(vox::GroupManager::Self *self, unsigned int groupId)
{
    auto *mgr = reinterpret_cast<GroupManagerLayout *>(self);
    if (groupId >= mgr->GroupCount())
        return 0;
    return vox::Group::IsSnapshotControlled(mgr->groupsBegin[groupId].AsSelf());
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::GetGroupArray  (binary VA: 0x10599b0)
// Original: vox::GroupManager::GetGroupArray
// ----------------------------------------------------------------------------
vox::GroupManager::Self * vox::GroupManager::GetGroupArray(vox::GroupManager::Self *self)
{
    return self;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::AddGroup  (binary VA: 0x10599c0)
// Original: vox::GroupManager::AddGroup
// ----------------------------------------------------------------------------
int vox::GroupManager::AddGroup(uint32_t *selfRaw, uint32_t *configRaw)
{
    auto *mgr = reinterpret_cast<GroupManagerLayout *>(selfRaw);
    const auto *config = reinterpret_cast<const GroupConfigParams *>(configRaw);

    if (config->name == nullptr)
        return kInvalidGroupId;

    const uint32_t parentId = config->parentId;
    if (parentId >= mgr->GroupCount() || vox::Group::GetId(mgr->groupsBegin[parentId].AsSelf()) == kInvalidGroupId)
        return kInvalidGroupId;

    // Find first free group slot (marked by id == -1), or append at the end.
    uint32_t slotIndex = 0;
    while (slotIndex < mgr->GroupCount() &&
           vox::Group::GetId(mgr->groupsBegin[slotIndex].AsSelf()) != kInvalidGroupId)
    {
        ++slotIndex;
    }

    if (slotIndex > kMaxGroupId)
        return kInvalidGroupId;

    if (slotIndex >= mgr->GroupCount())
    {
        GroupStorage defaultGroup;
        vox::Group::Construct(defaultGroup.AsSelf());

        const uint32_t targetSize = slotIndex + 1;
        const uint32_t currentSize = mgr->GroupCount();
        if (targetSize > currentSize)
        {
            g4_std::vector_vox_Group_vox_SAllocator_af16e1::M_fill_insert(
                selfRaw,
                mgr->groupsEnd,
                targetSize - currentSize,
                &defaultGroup);
        }
        else if (targetSize < currentSize)
        {
            GroupStorage *newEnd = mgr->groupsBegin + targetSize;
            for (GroupStorage *it = newEnd; it != mgr->groupsEnd; ++it)
                DestroyGroupVirtual(it);
            mgr->groupsEnd = newEnd;
        }
        vox::Group::Destroy(defaultGroup.AsSelf());
    }

    GroupStorage newGroup;
    vox::Group::Construct(newGroup.AsSelf(), slotIndex, config->name, parentId);
    GroupStorage *targetSlot = &mgr->groupsBegin[slotIndex];
    AssignGroupFields(targetSlot, &newGroup);
    vox::Group::Destroy(newGroup.AsSelf());

    vox::Group::SetVolume(targetSlot->AsSelf(), config->volume, 0.0f);
    vox::Group::SetEnable(targetSlot->AsSelf(), config->enabled, 0.0f);
    vox::Group::SetPitch(targetSlot->AsSelf(), config->pitch, 0.0f);

    if (mgr->snapshotsManager != nullptr)
    {
        vox::VoxGroupsSnapshotsManager::AddGroup(
            mgr->snapshotsManager,
            targetSlot->AsSelf(),
            mgr->groupsBegin[parentId].AsSelf());
    }

    return static_cast<int>(slotIndex);
}
