#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_Group.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

constexpr int32_t kInvalidGroupId   = -1;
constexpr float   kMinGroupParam    = 0.0f;
constexpr float   kMaxGroupParam    = 2.0f;
constexpr size_t  kMaxNameCopyChars = 31;

enum GroupSerializeFlag : uint64_t {
    kSerializeGainCurrent    = 0x01,
    kSerializeGainTarget     = 0x02,
    kSerializeGainEffective  = 0x04,
    kSerializePitchCurrent   = 0x08,
    kSerializePitchTarget    = 0x10,
    kSerializePitchEffective = 0x20,
};

struct LinearFader {
    float   startValue;  // +0x00
    float   targetValue; // +0x04
    float   elapsedSec;  // +0x08
    float   durationSec; // +0x0c
    bool    isFinished;  // +0x10
    uint8_t pad11[3];    // +0x11..+0x13

    void Reset(float value)
    {
        startValue  = value;
        targetValue = value;
        elapsedSec  = 0.0f;
        durationSec = 0.0f;
        isFinished  = false;
    }

    float Evaluate() const
    {
        if (durationSec <= elapsedSec)
            return targetValue;
        if (durationSec <= 0.0f)
            return startValue;
        return ((targetValue - startValue) * elapsedSec) / durationSec + startValue;
    }

    void StartFade(float newTarget, float fadeDurationSec)
    {
        startValue  = Evaluate();
        targetValue = newTarget;
        elapsedSec  = 0.0f;
        durationSec = fadeDurationSec;
        isFinished  = false;
    }

    void Update(float deltaSec)
    {
        if (elapsedSec >= durationSec)
            isFinished = true;
        else
            elapsedSec += deltaSec;
    }
};

static_assert(sizeof(LinearFader) == 20, "LinearFader size");

struct GroupLayout {
    void       *vptr;               // +0x00
    int32_t     id;                 // +0x04
    float       volume;             // +0x08
    int32_t     parentId;           // +0x0c
    char        name[32];           // +0x10..+0x2f
    bool        enabled;            // +0x30
    bool        snapshotControlled; // +0x31
    uint8_t     pad32[2];           // +0x32..+0x33
    LinearFader volumeFader;        // +0x34..+0x47
    float       pitch;              // +0x48
    LinearFader pitchFader;         // +0x4c..+0x5f
    float       effectiveVolume;    // +0x60
    float       effectivePitch;     // +0x64
};

static_assert(offsetof(GroupLayout, id) == 0x04, "GroupLayout::id offset");
static_assert(offsetof(GroupLayout, volume) == 0x08, "GroupLayout::volume offset");
static_assert(offsetof(GroupLayout, parentId) == 0x0c, "GroupLayout::parentId offset");
static_assert(offsetof(GroupLayout, name) == 0x10, "GroupLayout::name offset");
static_assert(offsetof(GroupLayout, enabled) == 0x30, "GroupLayout::enabled offset");
static_assert(offsetof(GroupLayout, snapshotControlled) == 0x31, "GroupLayout::snapshotControlled offset");
static_assert(offsetof(GroupLayout, volumeFader) == 0x34, "GroupLayout::volumeFader offset");
static_assert(offsetof(GroupLayout, pitch) == 0x48, "GroupLayout::pitch offset");
static_assert(offsetof(GroupLayout, pitchFader) == 0x4c, "GroupLayout::pitchFader offset");
static_assert(offsetof(GroupLayout, effectiveVolume) == 0x60, "GroupLayout::effectiveVolume offset");
static_assert(offsetof(GroupLayout, effectivePitch) == 0x64, "GroupLayout::effectivePitch offset");
static_assert(sizeof(GroupLayout) == sizeof(vox::Group), "GroupLayout size mismatch");

// Minimal layout of vox::VoxJsonLinearSerializer used during JSON serialization.
struct BoolListNode {
    BoolListNode *next;  // +0x00
    BoolListNode *prev;  // +0x04
    uint8_t       value; // +0x08
    uint8_t       pad09[3];
};
static_assert(sizeof(BoolListNode) == 12, "BoolListNode size");

struct BoolListHead {
    BoolListNode *next; // +0x00
    BoolListNode *prev; // +0x04

    bool Empty() const { return next == reinterpret_cast<const BoolListNode *>(this); }
};

struct JsonSerializerLayout {
    uint8_t      pad00[12];          // +0x00..+0x0b
    uint8_t      ostreamStorage[180];// +0x0c..+0xbf
    BoolListHead firstElementStack;  // +0xc0..+0xc7
    BoolListHead isArrayStack;       // +0xc8..+0xcf

    void *Stream() { return ostreamStorage; }
};

static_assert(offsetof(JsonSerializerLayout, ostreamStorage) == 12, "ostreamStorage offset");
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

inline void WriteStreamUInt(JsonSerializerLayout *serializer, uint32_t value)
{
    sub_192D8B0(serializer->Stream(), value);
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

inline bool BeginJsonObject(JsonSerializerLayout *serializer)
{
    if (!serializer->isArrayStack.Empty() && serializer->isArrayStack.next->value != 0)
    {
        if (!ConsumeCommaPrefix(serializer))
            return false;
    }

    PushBoolFront(&serializer->firstElementStack, true);
    PushBoolFront(&serializer->isArrayStack, false);
    WriteStreamBytes(serializer, "{", 1);
    return true;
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

inline void WriteJsonUIntField(JsonSerializerLayout *serializer, const char *key, size_t keyLen, uint32_t value)
{
    if (WriteJsonKey(serializer, key, keyLen))
        WriteStreamUInt(serializer, value);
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

inline void WriteJsonFloatField(JsonSerializerLayout *serializer, const char *key, size_t keyLen, float value)
{
    if (WriteJsonKey(serializer, key, keyLen))
        WriteStreamFloat(serializer, value);
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::Group::Destroy  (binary VA: 0x10578c0)
// Original: vox::Group::~Group
// ----------------------------------------------------------------------------
void vox::Group::Destroy(vox::Group::Self *self)
{
    auto *group = reinterpret_cast<GroupLayout *>(self);
    group->vptr = &off_208DC40;
}

// ----------------------------------------------------------------------------
// Function: vox::Group::Destroy_ea10578e0  (binary VA: 0x10578e0)
// Original: vox::Group::~Group
// ----------------------------------------------------------------------------
void vox::Group::Destroy_ea10578e0(vox::Group::Self *self)
{
    vox::Group::Destroy(self);
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::Group::Construct  (binary VA: 0x1057920)
// Original: vox::Group::Group
// ----------------------------------------------------------------------------
vox::Group::Self * vox::Group::Construct(vox::Group::Self *self)
{
    auto *group = reinterpret_cast<GroupLayout *>(self);
    group->vptr               = &off_208DC40;
    group->id                 = kInvalidGroupId;
    group->volume             = 1.0f;
    group->parentId           = kInvalidGroupId;
    group->enabled            = true;
    group->snapshotControlled = false;
    group->volumeFader.Reset(1.0f);
    group->pitch              = 1.0f;
    group->pitchFader.Reset(1.0f);
    group->effectiveVolume    = 1.0f;
    group->effectivePitch     = 1.0f;
    group->name[0]            = '\0';
    return self;
}

// ----------------------------------------------------------------------------
// Function: vox::Group::Construct  (binary VA: 0x1057990)
// Original: vox::Group::Group
// ----------------------------------------------------------------------------
vox::Group::Self * vox::Group::Construct(vox::Group::Self *self, unsigned int groupId, char *name, unsigned int parentId)
{
    auto *group = reinterpret_cast<GroupLayout *>(self);
    group->vptr               = &off_208DC40;
    group->id                 = static_cast<int32_t>(groupId);
    group->parentId           = static_cast<int32_t>(parentId);
    group->volume             = 1.0f;
    group->enabled            = true;
    group->snapshotControlled = false;
    group->volumeFader.Reset(1.0f);
    group->pitch              = 1.0f;
    group->pitchFader.Reset(1.0f);
    group->effectiveVolume    = 1.0f;
    group->effectivePitch     = 1.0f;
    return reinterpret_cast<vox::Group::Self *>(std::strncpy(group->name, name, kMaxNameCopyChars));
}

// ----------------------------------------------------------------------------
// Function: vox::Group::Update  (binary VA: 0x1057a20)
// Original: vox::Group::Update
// ----------------------------------------------------------------------------
vox::Group::Self * vox::Group::Update(vox::Group::Self *self, float deltaSec)
{
    auto *group = reinterpret_cast<GroupLayout *>(self);
    group->volumeFader.Update(deltaSec);
    group->pitchFader.Update(deltaSec);
    return self;
}

// ----------------------------------------------------------------------------
// Function: vox::Group::GetId  (binary VA: 0x1057a70)
// Original: vox::Group::GetId
// ----------------------------------------------------------------------------
int vox::Group::GetId(vox::Group::Self *self)
{
    const auto *group = reinterpret_cast<const GroupLayout *>(self);
    return group->id;
}

// ----------------------------------------------------------------------------
// Function: vox::Group::GetName  (binary VA: 0x1057a80)
// Original: vox::Group::GetName
// ----------------------------------------------------------------------------
char * vox::Group::GetName(vox::Group::Self *self)
{
    auto *group = reinterpret_cast<GroupLayout *>(self);
    return group->name;
}

// ----------------------------------------------------------------------------
// Function: vox::Group::GetParent  (binary VA: 0x1057a90)
// Original: vox::Group::GetParent
// ----------------------------------------------------------------------------
int vox::Group::GetParent(vox::Group::Self *self)
{
    const auto *group = reinterpret_cast<const GroupLayout *>(self);
    return group->parentId;
}

// ----------------------------------------------------------------------------
// Function: vox::Group::GetVolume  (binary VA: 0x1057aa0)
// Original: vox::Group::GetVolume
// ----------------------------------------------------------------------------
long double vox::Group::GetVolume(vox::Group::Self *self)
{
    const auto *group = reinterpret_cast<const GroupLayout *>(self);
    return group->volume;
}

// ----------------------------------------------------------------------------
// Function: vox::Group::GetFaderVolume  (binary VA: 0x1057ab0)
// Original: vox::Group::GetFaderVolume
// ----------------------------------------------------------------------------
long double vox::Group::GetFaderVolume(vox::Group::Self *self)
{
    const auto *group = reinterpret_cast<const GroupLayout *>(self);
    return group->volumeFader.Evaluate();
}

// ----------------------------------------------------------------------------
// Function: vox::Group::GetEnable  (binary VA: 0x1057b40)
// Original: vox::Group::GetEnable
// ----------------------------------------------------------------------------
int vox::Group::GetEnable(vox::Group::Self *self)
{
    const auto *group = reinterpret_cast<const GroupLayout *>(self);
    return group->enabled ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: vox::Group::GetPitch  (binary VA: 0x1057b50)
// Original: vox::Group::GetPitch
// ----------------------------------------------------------------------------
long double vox::Group::GetPitch(vox::Group::Self *self)
{
    const auto *group = reinterpret_cast<const GroupLayout *>(self);
    return group->pitch;
}

// ----------------------------------------------------------------------------
// Function: vox::Group::GetFaderPitch  (binary VA: 0x1057b60)
// Original: vox::Group::GetFaderPitch
// ----------------------------------------------------------------------------
long double vox::Group::GetFaderPitch(vox::Group::Self *self)
{
    const auto *group = reinterpret_cast<const GroupLayout *>(self);
    return group->pitchFader.Evaluate();
}

// ----------------------------------------------------------------------------
// Function: vox::Group::SetEnable  (binary VA: 0x1057bf0)
// Original: vox::Group::SetEnable
// ----------------------------------------------------------------------------
vox::Group::Self * vox::Group::SetEnable(vox::Group::Self *self, bool enable, float fadeDurationSec)
{
    auto *group = reinterpret_cast<GroupLayout *>(self);
    if (group->enabled != enable)
    {
        const float targetVolume = enable ? group->volume : 0.0f;
        group->volumeFader.StartFade(targetVolume, fadeDurationSec);
    }
    group->enabled = enable;
    return self;
}

// ----------------------------------------------------------------------------
// Function: vox::Group::SetVolume  (binary VA: 0x1057d60)
// Original: vox::Group::SetVolume
// ----------------------------------------------------------------------------
int vox::Group::SetVolume(vox::Group::Self *self, float volume, float fadeDurationSec)
{
    auto *group = reinterpret_cast<GroupLayout *>(self);
    const float clampedVolume = fmaxf(fminf(volume, kMaxGroupParam), kMinGroupParam);
    group->volume = clampedVolume;

    const float targetVolume = group->enabled ? clampedVolume : 0.0f;
    group->volumeFader.StartFade(targetVolume, fadeDurationSec);
    return G4_BITCAST<int>(fadeDurationSec);
}

// ----------------------------------------------------------------------------
// Function: vox::Group::SetName  (binary VA: 0x1057e90)
// Original: vox::Group::SetName
// ----------------------------------------------------------------------------
char * vox::Group::SetName(vox::Group::Self *self, char *name)
{
    auto *group = reinterpret_cast<GroupLayout *>(self);
    return std::strncpy(group->name, name, kMaxNameCopyChars);
}

// ----------------------------------------------------------------------------
// Function: vox::Group::SetPitch  (binary VA: 0x1057ed0)
// Original: vox::Group::SetPitch
// ----------------------------------------------------------------------------
int vox::Group::SetPitch(vox::Group::Self *self, float pitch, float fadeDurationSec)
{
    auto *group = reinterpret_cast<GroupLayout *>(self);
    const float clampedPitch = fmaxf(fminf(pitch, kMaxGroupParam), kMinGroupParam);
    group->pitch = clampedPitch;

    group->pitchFader.StartFade(clampedPitch, fadeDurationSec);
    return G4_BITCAST<int>(fadeDurationSec);
}

// ----------------------------------------------------------------------------
// Function: vox::Group::SetParent  (binary VA: 0x1057f80)
// Original: vox::Group::SetParent
// ----------------------------------------------------------------------------
vox::Group::Self * vox::Group::SetParent(vox::Group::Self *self, unsigned int parentId)
{
    auto *group = reinterpret_cast<GroupLayout *>(self);
    group->parentId = static_cast<int32_t>(parentId);
    return self;
}

// ----------------------------------------------------------------------------
// Function: vox::Group::SetSnapshotControlled  (binary VA: 0x1057f90)
// Original: vox::Group::SetSnapshotControlled
// ----------------------------------------------------------------------------
vox::Group::Self * vox::Group::SetSnapshotControlled(vox::Group::Self *self, bool controlled)
{
    auto *group = reinterpret_cast<GroupLayout *>(self);
    group->snapshotControlled = controlled;
    return self;
}

// ----------------------------------------------------------------------------
// Function: vox::Group::IsSnapshotControlled  (binary VA: 0x1057fa0)
// Original: vox::Group::IsSnapshotControlled
// ----------------------------------------------------------------------------
int vox::Group::IsSnapshotControlled(vox::Group::Self *self)
{
    const auto *group = reinterpret_cast<const GroupLayout *>(self);
    return group->snapshotControlled ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: vox::Group::Serialize  (binary VA: 0x1057fb0)
// Original: vox::Group::Serialize
// ----------------------------------------------------------------------------
int vox::Group::Serialize(int selfRaw, int serializerRaw, uint64_t fieldMask)
{
    const auto *group = reinterpret_cast<const GroupLayout *>(static_cast<uintptr_t>(selfRaw));
    auto *serializer  = reinterpret_cast<JsonSerializerLayout *>(static_cast<uintptr_t>(serializerRaw));

    if (BeginJsonObject(serializer))
    {
        WriteJsonUIntField(serializer, "id", 2, static_cast<uint32_t>(group->id));
        WriteJsonStringField(serializer, "name", 4, group->name);
        WriteJsonUIntField(serializer, "parent_id", 9, static_cast<uint32_t>(group->parentId));
    }

    if ((fieldMask & kSerializeGainCurrent) != 0)
        WriteJsonFloatField(serializer, "gain_current", 12, group->volumeFader.Evaluate());
    if ((fieldMask & kSerializeGainTarget) != 0)
        WriteJsonFloatField(serializer, "gain_target", 11, group->volumeFader.targetValue);
    if ((fieldMask & kSerializeGainEffective) != 0)
        WriteJsonFloatField(serializer, "gain_effective", 14, group->effectiveVolume);
    if ((fieldMask & kSerializePitchCurrent) != 0)
        WriteJsonFloatField(serializer, "pitch_current", 13, group->pitchFader.Evaluate());
    if ((fieldMask & kSerializePitchTarget) != 0)
        WriteJsonFloatField(serializer, "pitch_target", 12, group->pitchFader.targetValue);
    if ((fieldMask & kSerializePitchEffective) != 0)
        WriteJsonFloatField(serializer, "pitch_effective", 15, group->effectivePitch);

    EndJsonObject(serializer);
    return 0;
}
