#include "Core/Utils/DecompTypes.h"
#include "Core/Utils/G4SecureUInt32.h"
#include "GrapherLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "savemanager/SaveManagerTypes.h"
#include "Game/CoreStates/Wave24GameManagers.h"
#include "Game/AI/TemplateManagers.h"
#include "Game/CoreStates/DebugAndTraceManagers.h"
#include "Game/CoreStates/TweakerSystem.h"
#include "Game/CoreStates/Wave30WorldStreamsAndPhysics.h"
#include "Game/CoreStates/Wave30GlfSubclasses.h"
#include "Core/XmlData/DataManagerReflection.h"
#include "Game/Online/LargeCoreManagers.h"
#include "Game/Online/SmallSingletons.h"
#include "Game/Online/SystemSingletons.h"
#include "VoxLegacyDecls.h"
#include "Game/Audio/SoundEmitter.h"
#include "Game/Audio/SoundManager.h"

#include <algorithm>
#include <cmath>
#include <cstdarg>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <new>

// Defined in Core/Utils/G4SecureUInt32.cpp (0xbdf910), not yet declared in G4SecureUInt32.h.
bool G4SecureUInt32_EqualsUInt(const G4SecureUInt32 &lhs, uint32_t rhs);

// Forward declarations for clean external entry points targeted by Recovered/*.c Option A bridges.
void SoundManager_UpdateAmbienceEmitters(void *worldState, void *emitterList);
int SoundManager_StartOrResumeRadio(SoundManager *self);
char *SoundManager_SwitchRadioStation(SoundManager *self, int stationIndex);
int SoundManager_ControlPausedGroup(SoundManager *self, int command, float fadeSec);

namespace {

template <typename Base>
struct TailProbe : public Base {
    uint8_t probe;
};

static void DestroySoundManagerAtExit(void *p)
{
    static_cast<SoundManager *>(p)->~SoundManager();
}

// ============================================================================
// Constants & Internal Layout Types
// ============================================================================

constexpr float kDefaultFadeSec = 0.05f;
constexpr float kAmbienceFadeSec = 4.0f;
constexpr int kMaxSecondaryAmbienceEmitters = 4;
constexpr int kVoxStatusPaused = 2;
constexpr int kVoxStateDestroyed = 4;
constexpr uint32_t kRadioStatePlaying = 0;
constexpr uint32_t kRadioStateStopped = 1;
constexpr int kHudEventRadioChanged = 38;
constexpr int kStatRadioStationsHeard = 109;
constexpr int kStatAllRadioStationsHeard = 110;
constexpr uint32_t kHashGoldenRatio = 0x9e3779b9u; // -1640531527
constexpr int32_t kDeviceProfileStride = 540;
constexpr int32_t kDeviceProfileReverbMaskOff = 336;
constexpr int32_t kDeviceProfileReverbEnabledOff = 337;
constexpr int32_t kDeviceProfileDopplerEnabledOff = 338;
constexpr int32_t kDeviceProfileAuxSendEnabledOff = 344;
constexpr int32_t kDeviceProfileBankTableIdxOff = 348;

enum SoundActionFlag : int {
    kSoundActionPlay = 0x001,
    kSoundActionStop = 0x002,
    kSoundActionPause = 0x004,
    kSoundActionResume = 0x008,
    kSoundActionSetPosition = 0x010,
    kSoundActionSetPitch = 0x020,
    kSoundActionSetGain = 0x040,
    kSoundActionSetLoop = 0x080,
    kSoundActionSetMusicState = 0x100,
    kSoundActionSetPlayCursor = 0x200,
};

struct SoundPlayParams {
    G4Vec3f     position;        // +0x00..+0x0b
    float       fadeDurationSec; // +0x0c
    float       pitch;           // +0x10
    float       gain;            // +0x14
    uint8_t     loop;            // +0x18
    uint8_t     autoPlay;        // +0x19
    uint8_t     pad1A[2];        // +0x1a..+0x1b
    const char *musicState;      // +0x1c
    uint8_t     is2D;            // +0x20
    uint8_t     pad21[3];        // +0x21..+0x23
    float       startCursorSec;  // +0x24
};
static_assert(sizeof(SoundPlayParams) == 40, "SoundPlayParams size mismatch");

struct VoxBankConfig {
    char   *name;                   // +0x00
    int32_t uid;                    // +0x04
    int32_t activeProfileIndex;     // +0x08
    int32_t maxVoicesPerProfile[5]; // +0x0c..+0x1f
    int32_t unk20;                  // +0x20
    int32_t unk24;                  // +0x24
    uint8_t unk28;                  // +0x28
    uint8_t pad29[3];               // +0x29..+0x2b
    int32_t unk2C;                  // +0x2c
};
static_assert(sizeof(VoxBankConfig) == 48, "VoxBankConfig size mismatch");

struct RadioStationSlot {
    G4VoxEmitterHandleFull m_emitter;         // +0x00..+0x1f
    float                  m_remainingMs;     // +0x20
    float                  m_pausedTimeMs;    // +0x24
    uint8_t                m_hasBeenListened; // +0x28
    uint8_t                m_pad29[3];        // +0x29..+0x2b
};
static_assert(sizeof(RadioStationSlot) == 44, "RadioStationSlot size mismatch");

struct SoundPackNode {
    uint32_t       color;      // +0x00
    SoundPackNode *parent;     // +0x04
    SoundPackNode *left;       // +0x08
    SoundPackNode *right;      // +0x0c
    int32_t        uid;        // +0x10
    uint32_t       dataHandle[8]; // +0x14..+0x33 (vox::DataHandle, 32 B)
};
static_assert(offsetof(SoundPackNode, uid) == 0x10, "SoundPackNode::uid");
static_assert(offsetof(SoundPackNode, dataHandle) == 0x14, "SoundPackNode::dataHandle");

struct AmbienceEmitterNode {
    AmbienceEmitterNode   *next;    // +0x00
    AmbienceEmitterNode   *prev;    // +0x04
    G4VoxEmitterHandleFull emitter; // +0x08..+0x27
};
static_assert(sizeof(AmbienceEmitterNode) == 0x28, "AmbienceEmitterNode size mismatch");

struct AmbienceGroup {
    vox::Ambience::Self *ambience; // +0x00
    AmbienceEmitterNode *headNext; // +0x04 (std::list sentinel)
    AmbienceEmitterNode *headPrev; // +0x08
};
static_assert(sizeof(AmbienceGroup) == 12, "AmbienceGroup size mismatch");

struct AmbienceGroupNode {
    uint32_t           color;  // +0x00
    AmbienceGroupNode *parent; // +0x04
    AmbienceGroupNode *left;   // +0x08
    AmbienceGroupNode *right;  // +0x0c
    uint32_t           hash;   // +0x10
    AmbienceGroup     *group;  // +0x14
};
static_assert(offsetof(AmbienceGroupNode, hash) == 0x10, "AmbienceGroupNode::hash");
static_assert(offsetof(AmbienceGroupNode, group) == 0x14, "AmbienceGroupNode::group");

// Heap-allocated world emitter & ambience registry stored at SoundManager::m_field4C (+0x4c).
struct WorldSoundState {
    uint8_t       m_acceptingRegistrations; // +0x00
    uint8_t       m_pad01[3];               // +0x01..+0x03
    uint32_t      m_ambienceUpdateLocked;   // +0x04
    uint8_t       m_isActive;               // +0x08
    uint8_t       m_pad09[3];               // +0x09..+0x0b
    G4VectorRaw   m_unk0C;                  // +0x0c..+0x17
    SoundEmitter *m_activeAmbienceEmitter;  // +0x18
    SoundEmitter *m_pendingAmbienceEmitter; // +0x1c
    G4VectorRaw   m_soundEmitters;          // +0x20..+0x2b (std::vector<SoundEmitter *>)
    G4VectorRaw   m_ambienceEmitters;       // +0x2c..+0x37 (std::vector<SoundEmitter *>)
    G4RbTreeRaw   m_ambienceGroups;         // +0x38..+0x4f (std::map<uint32_t, AmbienceGroup *>)
    G4VectorRaw   m_ambienceZones;          // +0x50..+0x5b (std::vector<VoxAmbienceZone *>)
};
static_assert(sizeof(WorldSoundState) == 0x5c, "WorldSoundState size mismatch");
static_assert(offsetof(WorldSoundState, m_activeAmbienceEmitter) == 0x18, "WorldSoundState::m_activeAmbienceEmitter");
static_assert(offsetof(WorldSoundState, m_soundEmitters) == 0x20, "WorldSoundState::m_soundEmitters");
static_assert(offsetof(WorldSoundState, m_ambienceEmitters) == 0x2c, "WorldSoundState::m_ambienceEmitters");
static_assert(offsetof(WorldSoundState, m_ambienceGroups) == 0x38, "WorldSoundState::m_ambienceGroups");
static_assert(offsetof(WorldSoundState, m_ambienceZones) == 0x50, "WorldSoundState::m_ambienceZones");

struct SoundEmitterVector {
    SoundEmitter **start;
    SoundEmitter **finish;
    SoundEmitter **endOfStorage;
};

struct RawEmitterCreationSettings {
    uint32_t words[43]; // sizeof(vox::emitter::CreationSettings) == 172 bytes
};
static_assert(sizeof(RawEmitterCreationSettings) == 172, "RawEmitterCreationSettings size mismatch");

// ============================================================================
// Typed Accessors & Low-Level Helpers
// ============================================================================

inline SoundManager *AsSoundManager(int raw)
{
    return reinterpret_cast<SoundManager *>(static_cast<uintptr_t>(raw));
}

inline SoundManager *AsSoundManager(const void *raw)
{
    return const_cast<SoundManager *>(static_cast<const SoundManager *>(raw));
}

inline int ToRawPtr(const void *p)
{
    return static_cast<int>(reinterpret_cast<uintptr_t>(p)); // G4_PTR32
}

inline vox::VoxEngine::Self *GetVoxEngine(const SoundManager *self)
{
    return reinterpret_cast<vox::VoxEngine::Self *>(static_cast<uintptr_t>(self->m_field08));
}

inline void SetVoxEngine(SoundManager *self, vox::VoxEngine::Self *engine)
{
    self->m_field08 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(engine)); // G4_PTR32
}

inline vox::VoxSoundPackXML::Self *GetSoundPackXml(SoundManager *self)
{
    return reinterpret_cast<vox::VoxSoundPackXML::Self *>(&self->m_soundPackXml);
}

inline WorldSoundState *GetWorldSoundState(const SoundManager *self)
{
    return reinterpret_cast<WorldSoundState *>(static_cast<uintptr_t>(self->m_field4C));
}

inline void SetWorldSoundState(SoundManager *self, WorldSoundState *state)
{
    self->m_field4C = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(state)); // G4_PTR32
}

// Byte +0x49 sits in the padding after SoundManager::m_isInitialized (+0x48);
// tracks whether AUX1/AUX2 ReverbHQ DSPs are attached.
inline bool &AreReverbsAttached(SoundManager *self)
{
    return *(reinterpret_cast<bool *>(&self->m_isInitialized) + 1);
}

inline RadioStationSlot *GetRadioStations(const SoundManager *self)
{
    return static_cast<RadioStationSlot *>(self->m_emitters.m_start);
}

inline vox::EmitterHandle::Self *AsEmitterHandle(G4VoxEmitterHandleFull &handle)
{
    return reinterpret_cast<vox::EmitterHandle::Self *>(&handle);
}

inline const vox::EmitterHandle::Self *AsEmitterHandle(const G4VoxEmitterHandleFull &handle)
{
    return reinterpret_cast<const vox::EmitterHandle::Self *>(&handle);
}

inline void InitInvalidEmitterHandle(vox::EmitterHandle::Self *handle)
{
    uint32_t *words = reinterpret_cast<uint32_t *>(handle);
    words[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D8A8)); // G4_PTR32
    words[1] = 0xffffffffu;
    words[2] = 0xffffffffu;
    std::memset(&words[3], 0, 20);
}

inline void InitInvalidDataHandle(uint32_t (&words)[8])
{
    words[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D888)); // G4_PTR32
    words[1] = 0xffffffffu;
    words[2] = 0xffffffffu;
    std::memset(&words[3], 0, 20);
}

inline void ResetEmitterHandleToInvalid(vox::EmitterHandle::Self *handle)
{
    G4VoxEmitterHandleFull invalid;
    InitInvalidEmitterHandle(AsEmitterHandle(invalid));
    vox::EmitterHandle::opAssign(handle, AsEmitterHandle(invalid));
    vox::EmitterHandle::Destroy(AsEmitterHandle(invalid));
}

inline void DestroyEmitterHandle(G4VoxEmitterHandleFull &handle)
{
    vox::EmitterHandle::Destroy(AsEmitterHandle(handle));
}

inline SoundPlayParams MakeDefaultPlayParams(float fadeDurationSec = kDefaultFadeSec)
{
    SoundPlayParams params{};
    params.fadeDurationSec = fadeDurationSec;
    params.pitch = 1.0f;
    params.gain = 1.0f;
    return params;
}

inline void InitDefaultBankConfig(VoxBankConfig &cfg)
{
    cfg.name = nullptr;
    cfg.uid = static_cast<int32_t>(0x80000001u); // -2147483647
    cfg.activeProfileIndex = 4;
    std::memset(cfg.maxVoicesPerProfile, 0xff, sizeof(cfg.maxVoicesPerProfile));
    cfg.unk20 = 4;
    cfg.unk24 = 0;
    cfg.unk28 = 0;
    cfg.unk2C = 0;
}

inline uint8_t *GetCurrentDeviceProfile()
{
    return reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(dword_20D90F0)) +
           kDeviceProfileStride * dword_20BAD70;
}

inline float BitCastToFloat(int32_t bits)
{
    float value = 0.0f;
    std::memcpy(&value, &bits, sizeof(value));
    return value;
}

inline float GetEngineTimeMsFloat()
{
    uint8_t *engine = sub_B97E00();
    void *clockObj = *reinterpret_cast<void **>(engine + 20);
    const uint64_t ticksMs = static_cast<uint64_t>(G4_VCALL<int64_t>(clockObj, 12));
    return static_cast<float>(ticksMs);
}

inline void *GetHudManagerInstance()
{
    if (byte_20D4980 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980)) != 0)
    {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_835490), &dword_20D49A0, &unk_20D1280);
    }
    return (byte_20D49A8 == 0) ? static_cast<void *>(&dword_20D49A0) : nullptr;
}

inline int GetCurrentRadioStationIndex(const SoundManager *self)
{
    return sub_5BC010(ToRawPtr(&self->m_sub54));
}

inline void SetCurrentRadioStationIndex(SoundManager *self, int stationIdx)
{
    sub_5BC030(ToRawPtr(&self->m_sub54), stationIdx);
}

inline const char *GetNextRadioTrackEventName(SoundManager *self)
{
    return static_cast<const char *>(sub_5BBCD0(reinterpret_cast<int *>(&self->m_sub54)));
}

// Preserves x86 movsx (-fsigned-char) sign extension of each character in Boost-style hash combine.
uint32_t HashAmbienceGroupName(const char *name)
{
    const size_t len = std::strlen(name);
    uint32_t hash = 0;
    for (size_t i = 0; i < len; ++i)
    {
        const int32_t ch = static_cast<signed char>(name[i]);
        hash ^= (hash << 6) + (hash >> 2) - kHashGoldenRatio + static_cast<uint32_t>(ch);
    }
    return hash;
}

AmbienceGroupNode *FindAmbienceGroupNode(WorldSoundState *world, uint32_t hash)
{
    AmbienceGroupNode *header = reinterpret_cast<AmbienceGroupNode *>(&world->m_ambienceGroups.m_headerColor);
    AmbienceGroupNode *cur = static_cast<AmbienceGroupNode *>(world->m_ambienceGroups.m_parent);
    if (cur == nullptr)
        return nullptr;

    AmbienceGroupNode *candidate = header;
    while (cur != nullptr)
    {
        if (hash <= cur->hash)
        {
            candidate = cur;
            cur = cur->left;
        }
        else
        {
            cur = cur->right;
        }
    }
    if (candidate != header && hash >= candidate->hash)
        return candidate;
    return nullptr;
}

SoundPackNode *FindSoundPackLowerBound(SoundManager *self, int soundUid)
{
    SoundPackNode *header = reinterpret_cast<SoundPackNode *>(&self->m_soundPacks.m_headerColor);
    SoundPackNode *cur = static_cast<SoundPackNode *>(self->m_soundPacks.m_parent);
    SoundPackNode *candidate = header;
    while (cur != nullptr)
    {
        if (soundUid <= cur->uid)
        {
            candidate = cur;
            cur = cur->left;
        }
        else
        {
            cur = cur->right;
        }
    }
    return candidate;
}

SoundPackNode *FindSoundPackNode(SoundManager *self, int soundUid)
{
    if (!self->m_isInitialized || soundUid == -1 || self->m_soundPacks.m_parent == nullptr)
        return nullptr;

    SoundPackNode *header = reinterpret_cast<SoundPackNode *>(&self->m_soundPacks.m_headerColor);
    SoundPackNode *node = FindSoundPackLowerBound(self, soundUid);
    if (node != header && soundUid >= node->uid)
        return node;
    return nullptr;
}

// Normalizes event name to lowercase and prepends "ev_" if absent, then resolves its Vox sound UID.
uint8_t ResolveEventSoundUid(SoundManager *self, const char *eventName, int *outUid)
{
    G4CowStringRaw nameStr{};
    g4_std::string::construct_from_cstr(&nameStr, const_cast<char *>(eventName));
    GLFUtils::ToLowerCase(&nameStr, 0, -1);

    if (g4_std_compat::string_find(&nameStr, "ev_", 0, 3) == -1)
    {
        G4CowStringRaw prefixed{reinterpret_cast<char *>(&dword_213B814)};
        const uint32_t origLen = *reinterpret_cast<const uint32_t *>(nameStr.m_data - 12);
        sub_1939B80(&prefixed, origLen + 3);
        g4_std::string::append(ToRawPtr(&prefixed), "ev_", 3u);
        g4_std::string::append_str(&prefixed, &nameStr);
        g4_std::string::assign_str(&nameStr, &prefixed);
        g4_std::string::Destroy(&prefixed);
    }

    const uint8_t found = static_cast<uint8_t>(vox::VoxSoundPackXML::GetEventSoundUid(
        reinterpret_cast<vox::VoxSoundPackXMLInternalData::Self **>(&self->m_soundPackXml),
        nameStr.m_data,
        outUid));
    g4_std::string::Destroy(&nameStr);
    return found;
}

G4Vec3f NormalizeWithNewtonStep(const G4Vec3f &v)
{
    const float lenSq = (v.y * v.y + v.x * v.x) + v.z * v.z;
    if (lenSq == 0.0f)
        return v;
    const float invLen = 1.0f / std::sqrt(lenSq);
    const float refined = ((lenSq * invLen) * invLen + -3.0f) * (invLen * -0.5f);
    return {v.x * refined, v.y * refined, v.z * refined};
}

void CopyConstructRadioSlot(RadioStationSlot *dst, const RadioStationSlot *src)
{
    if (dst == nullptr)
        return;
    vox::EmitterHandle::Construct(AsEmitterHandle(dst->m_emitter), AsEmitterHandle(src->m_emitter));
    dst->m_remainingMs = src->m_remainingMs;
    dst->m_pausedTimeMs = src->m_pausedTimeMs;
    dst->m_hasBeenListened = src->m_hasBeenListened;
}

void AssignRadioSlot(RadioStationSlot *dst, const RadioStationSlot *src)
{
    vox::EmitterHandle::opAssign(AsEmitterHandle(dst->m_emitter), AsEmitterHandle(src->m_emitter));
    dst->m_remainingMs = src->m_remainingMs;
    dst->m_pausedTimeMs = src->m_pausedTimeMs;
    dst->m_hasBeenListened = src->m_hasBeenListened;
}

void ClearSoundPacksTree(SoundManager *self)
{
    g4_std::Rb_tree_int_pair_int_const_vox_D_4823e3::M_erase(&self->m_soundPacks, self->m_soundPacks.m_parent);
    void *header = &self->m_soundPacks.m_headerColor;
    self->m_soundPacks.m_parent = nullptr;
    self->m_soundPacks.m_left = header;
    self->m_soundPacks.m_right = header;
    self->m_soundPacks.m_nodeCount = 0;
}

// ============================================================================
// Core SoundManager Logic Helpers
// ============================================================================

// Forward declarations for internal cross-calls.
int ApplyEmitterAction(SoundManager *self, int actionFlags, vox::EmitterHandle::Self *emitter,
                       const SoundPlayParams *params);
void ResetAllRadioStations(SoundManager *self);
void SaveCurrentRadioProgress(SoundManager *self);
void StopRadio(SoundManager *self);
int ReconfigurePriorityBanks(SoundManager *self);

// Binary VA: 0xa9e890
void FillInsertSingletonRadioSlots(RadioStationSlot *insertPos, unsigned int count, const RadioStationSlot *fillValue)
{
    if (count == 0)
        return;

    SoundManager *singleton = reinterpret_cast<SoundManager *>(&dword_20D4AC0);
    RadioStationSlot *start = static_cast<RadioStationSlot *>(singleton->m_emitters.m_start);
    RadioStationSlot *finish = static_cast<RadioStationSlot *>(singleton->m_emitters.m_finish);
    RadioStationSlot *endOfStorage = static_cast<RadioStationSlot *>(singleton->m_emitters.m_endOfStorage);

    const size_t freeSlots = static_cast<size_t>(endOfStorage - finish);
    if (count > freeSlots)
    {
        const size_t oldSize = static_cast<size_t>(finish - start);
        constexpr size_t kMaxSlots = 0x5d1745du; // floor(0xffffffff / 44)
        if (count > kMaxSlots - oldSize)
            sub_1900180(const_cast<char *>("vector::_M_fill_insert"));

        const size_t growBy = (oldSize >= count) ? oldSize : count;
        const size_t newCap = oldSize + growBy;
        const size_t allocBytes = (newCap < oldSize || newCap > kMaxSlots)
                                      ? 0xfffffffcu
                                      : (newCap == 0 ? 0u : sizeof(RadioStationSlot) * newCap);
        const size_t insertIdx = static_cast<size_t>(insertPos - start);

        RadioStationSlot *newBuf = (allocBytes != 0)
                                       ? reinterpret_cast<RadioStationSlot *>(static_cast<uintptr_t>(opNew(allocBytes)))
                                       : nullptr;

        for (unsigned int i = 0; i < count; ++i)
            CopyConstructRadioSlot(newBuf + insertIdx + i, fillValue);

        RadioStationSlot *dst = newBuf;
        for (RadioStationSlot *cur = start; cur != insertPos; ++cur, ++dst)
            CopyConstructRadioSlot(dst, cur);

        dst += count;
        for (RadioStationSlot *cur = insertPos; cur != finish; ++cur, ++dst)
            CopyConstructRadioSlot(dst, cur);

        for (RadioStationSlot *cur = start; cur != finish; ++cur)
            DestroyEmitterHandle(cur->m_emitter);
        if (start != nullptr)
            opDelete(start);

        singleton->m_emitters.m_start = newBuf;
        singleton->m_emitters.m_finish = dst;
        singleton->m_emitters.m_endOfStorage = reinterpret_cast<uint8_t *>(newBuf) + allocBytes;
        return;
    }

    RadioStationSlot valueCopy;
    CopyConstructRadioSlot(&valueCopy, fillValue);

    const size_t elemsAfter = static_cast<size_t>(finish - insertPos);
    if (count < elemsAfter)
    {
        RadioStationSlot *tailStart = finish - count;
        sub_A96C20(ToRawPtr(tailStart), ToRawPtr(finish), AsEmitterHandle(finish->m_emitter));
        singleton->m_emitters.m_finish = finish + count;

        RadioStationSlot *moveDst = finish;
        RadioStationSlot *moveSrc = tailStart;
        while (moveSrc != insertPos)
        {
            --moveDst;
            --moveSrc;
            AssignRadioSlot(moveDst, moveSrc);
        }

        for (unsigned int i = 0; i < count; ++i)
            AssignRadioSlot(insertPos + i, &valueCopy);
    }
    else
    {
        const size_t extraFill = count - elemsAfter;
        for (size_t i = 0; i < extraFill; ++i)
            CopyConstructRadioSlot(finish + i, &valueCopy);
        RadioStationSlot *midFinish = finish + extraFill;
        singleton->m_emitters.m_finish = midFinish;

        if (insertPos == finish)
        {
            singleton->m_emitters.m_finish = midFinish + elemsAfter;
        }
        else
        {
            RadioStationSlot *dst = midFinish;
            for (RadioStationSlot *src = insertPos; src != finish; ++src, ++dst)
                CopyConstructRadioSlot(dst, src);
            singleton->m_emitters.m_finish = dst;

            for (RadioStationSlot *cur = insertPos; cur != finish; ++cur)
                AssignRadioSlot(cur, &valueCopy);
        }
    }

    DestroyEmitterHandle(valueCopy.m_emitter);
}

// Binary VA: 0xab06c0
int ReconfigurePriorityBanks(SoundManager *self)
{
    const uint32_t tableBase = dword_20D9110;
    const uint32_t profileIdx = *reinterpret_cast<const uint32_t *>(
        GetCurrentDeviceProfile() + kDeviceProfileBankTableIdxOff);
    const uint8_t *entry = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(tableBase)) + 24 * profileIdx;

    const int bankCount = *reinterpret_cast<const int *>(entry + 12);
    if (bankCount <= 0)
        return static_cast<int>(tableBase);

    vox::VoxSoundPackXML::Self *xml = GetSoundPackXml(self);
    for (int i = 0; i < bankCount; ++i)
    {
        const uint8_t *curEntry =
            reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(dword_20D9110)) + 24 * profileIdx;
        char *const *bankNames = *reinterpret_cast<char *const *const *>(curEntry + 8);
        const int32_t *bankCaps = *reinterpret_cast<const int32_t *const *>(curEntry + 16);

        G4CowStringRaw bankName{};
        g4_std::string::construct_from_cstr(&bankName, bankNames[i]);
        const int32_t maxVoicesCap = bankCaps[i];

        VoxBankConfig bankCfg;
        InitDefaultBankConfig(bankCfg);
        vox::VoxSoundPackXML::GetBankUid(xml, bankName.m_data);
        vox::VoxSoundPackXML::GetBankInfo(xml, bankName.m_data, ToRawPtr(&bankCfg));

        if (maxVoicesCap < bankCfg.maxVoicesPerProfile[bankCfg.activeProfileIndex])
        {
            bankCfg.maxVoicesPerProfile[bankCfg.activeProfileIndex] = maxVoicesCap;
            const int bankId = vox::VoxEngine::GetPriorityBankIdFromName(GetVoxEngine(self), bankCfg.name);
            vox::VoxEngine::ReconfigurePriorityBank(self->m_field08, static_cast<unsigned int>(bankId),
                                                    ToRawPtr(&bankCfg));
        }

        g4_std::string::Destroy(&bankName);
    }

    return static_cast<int>(dword_20D9110);
}

// Binary VA: 0xab10a0 (migrated from g4r_ab10a0)
int UpdateDuckingVolume(SoundManager *self)
{
    if (self->m_flag96)
    {
        const float targetVol = self->m_masterVolume;
        if (targetVol >= 0.0f)
        {
            if (self->m_isInitialized)
            {
                vox::VoxEngine::SetGroupVolume(
                    GetVoxEngine(self), const_cast<char *>("paused"), targetVol, kDefaultFadeSec);
            }
            self->m_masterVolume = -1.0f;
        }
    }
    else if (self->m_masterVolume < 1.0f)
    {
        self->m_masterVolume = 1.0f;
        if (self->m_isInitialized)
        {
            vox::VoxEngine::SetGroupVolume(
                GetVoxEngine(self), const_cast<char *>("paused"), 1.0f, kDefaultFadeSec);
        }
    }
    return 0;
}

// Binary VA: 0xab11c0 (migrated from g4r_ab11c0)
void StopGroupWithOptionalFade(SoundManager *self, char *groupName, float fadeSec)
{
    if (!self->m_isInitialized)
        return;

    if (fadeSec < 0.0f)
        vox::VoxEngine::StopGroup(GetVoxEngine(self), groupName);
    else
        vox::VoxEngine::StopGroup(GetVoxEngine(self), groupName, fadeSec);
}

// Binary VA: 0xab1730 (migrated from g4r_ab1730)
vox::EmitterHandle::Self *CreateSoundEmitter(vox::EmitterHandle::Self *outHandle, SoundManager *self,
                                             int soundUid, const SoundPlayParams *params)
{
    if (!self->m_isInitialized)
    {
        InitInvalidEmitterHandle(outHandle);
        return outHandle;
    }

    RawEmitterCreationSettings settings{};
    vox::emitter::CreationSettings::Construct(reinterpret_cast<vox::emitter::CreationSettings::Self *>(&settings));
    if (self->m_isInitialized)
    {
        vox::VoxSoundPackXML::GetEmitterInfo(
            GetSoundPackXml(self), soundUid, reinterpret_cast<vox::emitter::CreationSettings::Self *>(&settings));
    }

    // Offset +0x30 (byte 48): 3D spatialization flag.
    if (params->is2D != 0)
        reinterpret_cast<uint8_t *>(&settings)[0x30] = 0;

    // Offsets +0x14, +0x18, +0x1c: reverb/aux send parameters disabled on low-tier device profiles.
    if (GetCurrentDeviceProfile()[kDeviceProfileAuxSendEnabledOff] == 0)
    {
        settings.words[5] = 0;
        settings.words[6] = 0;
        reinterpret_cast<uint8_t *>(&settings)[0x1c] = 0;
    }

    SoundPackNode *header = reinterpret_cast<SoundPackNode *>(&self->m_soundPacks.m_headerColor);
    SoundPackNode *node = FindSoundPackLowerBound(self, soundUid);
    if (node == header || node->uid > soundUid)
    {
        struct KeyValuePair {
            int32_t  key;
            uint32_t dataHandle[8];
        } entry{};
        uint32_t defaultDataHandle[8];
        InitInvalidDataHandle(defaultDataHandle);
        entry.key = soundUid;
        vox::DataHandle::Construct(
            reinterpret_cast<vox::DataHandle::Self *>(entry.dataHandle),
            reinterpret_cast<const vox::DataHandle::Self *>(defaultDataHandle));

        int insertOut[4];
        sub_AA3240(insertOut, reinterpret_cast<uint32_t *>(&self->m_soundPacks), ToRawPtr(node), &entry.key);
        node = reinterpret_cast<SoundPackNode *>(static_cast<uintptr_t>(insertOut[0]));

        vox::DataHandle::Destroy(reinterpret_cast<vox::DataHandle::Self *>(entry.dataHandle));
        vox::DataHandle::Destroy(reinterpret_cast<vox::DataHandle::Self *>(defaultDataHandle));
    }

    G4VoxEmitterHandleFull tmpHandle{};
    vox::VoxEngine::CreateEmitterAsync(
        reinterpret_cast<vox::VoxEngine::Self *>(&tmpHandle),
        GetVoxEngine(self),
        reinterpret_cast<vox::DataHandle::Self *>(node->dataHandle),
        reinterpret_cast<const vox::emitter::CreationSettings::Self *>(&settings));

    if (params->gain != 1.0f && self->m_isInitialized)
        vox::VoxEngine::SetGain(GetVoxEngine(self), AsEmitterHandle(tmpHandle), params->gain, 0.0f);
    if (params->pitch != 1.0f && self->m_isInitialized)
        vox::VoxEngine::SetPitch(GetVoxEngine(self), AsEmitterHandle(tmpHandle), params->pitch);
    if (params->loop != 0 && self->m_isInitialized)
        vox::VoxEngine::SetLoop(GetVoxEngine(self), AsEmitterHandle(tmpHandle), true);

    vox::EmitterHandle::Construct(outHandle, AsEmitterHandle(tmpHandle));
    DestroyEmitterHandle(tmpHandle);
    return outHandle;
}

// Binary VA: 0xab1ac0
float *TransformWorldToListenerSpace(float *outLocalPos, SoundManager *self, const float *worldPos)
{
    if (!self->m_isInitialized)
    {
        outLocalPos[0] = 0.0f;
        outLocalPos[1] = 0.0f;
        outLocalPos[2] = 0.0f;
        return outLocalPos;
    }

    G4Vec3f rawFwd{};
    G4Vec3f rawUp{};
    vox::VoxEngine::Get3DListenerOrientation(
        GetVoxEngine(self), &rawFwd.x, &rawFwd.y, &rawFwd.z, &rawUp.x, &rawUp.y, &rawUp.z);

    const G4Vec3f fwd = NormalizeWithNewtonStep(rawFwd);
    const G4Vec3f rawRight{
        rawUp.z * fwd.y - rawUp.y * fwd.z,
        rawUp.x * fwd.z - fwd.x * rawUp.z,
        fwd.x * rawUp.y - fwd.y * rawUp.x,
    };
    const G4Vec3f right = NormalizeWithNewtonStep(rawRight);
    const G4Vec3f rawOrthoUp{
        right.y * fwd.z - right.z * fwd.y,
        right.z * fwd.x - right.x * fwd.z,
        right.x * fwd.y - right.y * fwd.x,
    };
    const G4Vec3f orthoUp = NormalizeWithNewtonStep(rawOrthoUp);

    G4Vec3f listenerPos{};
    vox::VoxEngine::Get3DListenerPosition(GetVoxEngine(self), &listenerPos.x, &listenerPos.y, &listenerPos.z);

    const float dx = worldPos[0] - listenerPos.x;
    const float dy = worldPos[1] - listenerPos.y;
    const float dz = worldPos[2] - listenerPos.z;

    outLocalPos[0] = (right.y * dy + right.x * dx) + right.z * dz;
    outLocalPos[1] = (orthoUp.y * dy + orthoUp.x * dx) + orthoUp.z * dz;
    outLocalPos[2] = (fwd.y * dy + fwd.x * dx) + fwd.z * dz;
    return outLocalPos;
}

// Binary VA: 0xab1ed0
int SetEmitterPosition(SoundManager *self, vox::EmitterHandle::Self *emitter, const float *worldPos)
{
    if (!self->m_isInitialized)
        return 0;

    int coordMode = -1;
    vox::VoxEngine::Get3DEmitterParameteri(GetVoxEngine(self), emitter, 0, &coordMode);
    if (coordMode == 0)
    {
        vox::VoxEngine::Set3DEmitterPosition(GetVoxEngine(self), emitter, worldPos[0], worldPos[1], worldPos[2]);
        return 1;
    }

    if (coordMode > 0)
    {
        float localPos[3];
        TransformWorldToListenerSpace(localPos, self, worldPos);
        vox::VoxEngine::Set3DEmitterPosition(GetVoxEngine(self), emitter, localPos[0], localPos[1], localPos[2]);
    }
    return 1;
}

// Binary VA: 0xab1ff0
int ApplyEmitterAction(SoundManager *self, int actionFlags, vox::EmitterHandle::Self *emitter,
                       const SoundPlayParams *params)
{
    if (!self->m_isInitialized || actionFlags == 0)
        return 0;

    if ((actionFlags & kSoundActionSetPosition) != 0)
        SetEmitterPosition(self, emitter, &params->position.x);
    if ((actionFlags & kSoundActionSetPitch) != 0 && self->m_isInitialized)
        vox::VoxEngine::SetPitch(GetVoxEngine(self), emitter, params->pitch);
    if ((actionFlags & kSoundActionSetGain) != 0 && self->m_isInitialized)
        vox::VoxEngine::SetGain(GetVoxEngine(self), emitter, params->gain, 0.0f);
    if ((actionFlags & kSoundActionSetMusicState) != 0 && params->musicState != nullptr && self->m_isInitialized)
        vox::VoxEngine::SetInteractiveMusicState(GetVoxEngine(self), emitter, params->musicState);
    if ((actionFlags & kSoundActionSetLoop) != 0 && self->m_isInitialized)
        vox::VoxEngine::SetLoop(GetVoxEngine(self), emitter, params->loop != 0);
    if ((actionFlags & kSoundActionSetPlayCursor) != 0 && params->startCursorSec != 0.0f && self->m_isInitialized)
        vox::VoxEngine::SetPlayCursor(GetVoxEngine(self), emitter, params->startCursorSec);

    if ((actionFlags & kSoundActionPlay) != 0)
        vox::VoxEngine::Play(GetVoxEngine(self), emitter, params->fadeDurationSec);
    if ((actionFlags & kSoundActionResume) != 0)
        vox::VoxEngine::Resume(GetVoxEngine(self), emitter, params->fadeDurationSec);
    if ((actionFlags & kSoundActionPause) != 0)
        vox::VoxEngine::Pause(GetVoxEngine(self), emitter, params->fadeDurationSec);
    if ((actionFlags & kSoundActionStop) != 0)
        vox::VoxEngine::Stop(GetVoxEngine(self), emitter, params->fadeDurationSec);

    return 1;
}

// Binary VA: 0xab2320
void ResetAllRadioStations(SoundManager *self)
{
    const int stationCount = static_cast<int>(self->m_field8C);
    for (int i = 0; i < stationCount; ++i)
    {
        RadioStationSlot &slot = GetRadioStations(self)[i];
        slot.m_pausedTimeMs = 0.0f;
        slot.m_remainingMs = 0.0f;

        const SoundPlayParams stopParams = MakeDefaultPlayParams(kDefaultFadeSec);
        ApplyEmitterAction(self, kSoundActionStop, AsEmitterHandle(slot.m_emitter), &stopParams);
        ResetEmitterHandleToInvalid(AsEmitterHandle(GetRadioStations(self)[i].m_emitter));
    }
}

// Binary VA: 0xab25d0
void StopAndDestroyAmbienceGroup(AmbienceGroup *group)
{
    if (group == nullptr)
        return;

    AmbienceEmitterNode *sentinel = reinterpret_cast<AmbienceEmitterNode *>(&group->headNext);
    for (AmbienceEmitterNode *node = group->headNext; node != sentinel; node = node->next)
    {
        SoundManager *sm = SoundManager::GetInstance();
        const SoundPlayParams stopParams = MakeDefaultPlayParams(1.0f);
        ApplyEmitterAction(sm, kSoundActionStop, AsEmitterHandle(node->emitter), &stopParams);
        ResetEmitterHandleToInvalid(AsEmitterHandle(node->emitter));
    }

    AmbienceEmitterNode *node = group->headNext;
    while (node != sentinel)
    {
        AmbienceEmitterNode *next = node->next;
        G4_VCALL<void>(&node->emitter, 0);
        opDelete(node);
        node = next;
    }

    group->headNext = sentinel;
    group->headPrev = sentinel;

    vox::Ambience::Stop(group->ambience);
    if (group->ambience != nullptr)
    {
        vox::Ambience::Destroy(group->ambience);
        opDelete(group->ambience);
    }
}

// Binary VA: 0xab29a0
void RemoveAmbienceGroupByName(WorldSoundState *world, const char *groupName)
{
    const uint32_t hash = HashAmbienceGroupName(groupName);
    AmbienceGroupNode *node = FindAmbienceGroupNode(world, hash);
    if (node == nullptr)
        return;

    StopAndDestroyAmbienceGroup(node->group);

    AmbienceGroup *group = node->group;
    if (group != nullptr)
    {
        AmbienceEmitterNode *sentinel = reinterpret_cast<AmbienceEmitterNode *>(&group->headNext);
        AmbienceEmitterNode *cur = group->headNext;
        while (cur != sentinel)
        {
            AmbienceEmitterNode *next = cur->next;
            G4_VCALL<void>(&cur->emitter, 0);
            opDelete(cur);
            cur = next;
        }
        opDelete(group);
    }

    void *header = &world->m_ambienceGroups.m_headerColor;
    void *unlinked = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_1904AE0(node, header)));
    opDelete(unlinked);
    --world->m_ambienceGroups.m_nodeCount;
}

// Binary VA: 0xab2ac0
vox::EmitterHandle::Self *CreateAndOptionallyPlaySound(vox::EmitterHandle::Self *outHandle, SoundManager *self,
                                                       int soundUid, const SoundPlayParams *params)
{
    if (FindSoundPackNode(self, soundUid) == nullptr)
    {
        InitInvalidEmitterHandle(outHandle);
        return outHandle;
    }

    G4VoxEmitterHandleFull created{};
    const SoundPlayParams createParams = *params;
    CreateSoundEmitter(AsEmitterHandle(created), self, soundUid, &createParams);

    if (params->autoPlay != 0)
    {
        SoundPlayParams playParams = *params;
        playParams.autoPlay = 1;
        const int actionFlags = (params->is2D != 0) ? kSoundActionPlay : (kSoundActionPlay | kSoundActionSetPosition);
        ApplyEmitterAction(self, actionFlags, AsEmitterHandle(created), &playParams);
    }

    vox::EmitterHandle::Construct(outHandle, AsEmitterHandle(created));
    DestroyEmitterHandle(created);
    return outHandle;
}

// Binary VA: 0xab46b0 (migrated from g4r_ab46b0)
void PlayOrResumeEmitter(SoundManager *self, vox::EmitterHandle::Self *emitter, float fadeSec, bool randomizeStart)
{
    if (!self->m_isInitialized)
        return;

    if (vox::VoxEngine::GetStatus(GetVoxEngine(self), emitter) == kVoxStatusPaused)
    {
        const SoundPlayParams resumeParams = MakeDefaultPlayParams(fadeSec);
        ApplyEmitterAction(self, kSoundActionResume, emitter, &resumeParams);
        return;
    }

    if (!self->m_isInitialized ||
        (static_cast<uint8_t>(vox::VoxEngine::IsPlaying(GetVoxEngine(self), emitter)) == 0 &&
         vox::VoxEngine::GetStatus(GetVoxEngine(self), emitter) != kVoxStatusPaused))
    {
        const SoundPlayParams playParams = MakeDefaultPlayParams(fadeSec);
        ApplyEmitterAction(self, kSoundActionPlay, emitter, &playParams);
        if (randomizeStart && self->m_isInitialized)
            sub_A98250(ToRawPtr(self), emitter, 0.0L, 1.0f);
    }
}

// Binary VA: 0xab4a50 (migrated from g4r_ab4a50)
int IsSoundDataReady(SoundManager *self, int soundUid)
{
    SoundPackNode *node = FindSoundPackNode(self, soundUid);
    if (node == nullptr)
        return 0;

    return vox::VoxEngine::IsReady(GetVoxEngine(self), reinterpret_cast<vox::DataHandle::Self *>(node->dataHandle));
}

void UnloadWorldEmittersAndZones(WorldSoundState *world)
{
    auto unloadVector = [](G4VectorRaw &vec) {
        size_t count = static_cast<size_t>(
            static_cast<SoundEmitter **>(vec.m_finish) - static_cast<SoundEmitter **>(vec.m_start));
        for (size_t i = 0; i < count; ++i)
        {
            static_cast<SoundEmitter **>(vec.m_start)[i]->Unload();
            count = static_cast<size_t>(
                static_cast<SoundEmitter **>(vec.m_finish) - static_cast<SoundEmitter **>(vec.m_start));
        }
    };

    unloadVector(world->m_soundEmitters);
    unloadVector(world->m_ambienceEmitters);

    size_t zoneCount = static_cast<size_t>(
        static_cast<VoxAmbienceZone **>(world->m_ambienceZones.m_finish) -
        static_cast<VoxAmbienceZone **>(world->m_ambienceZones.m_start));
    for (size_t i = 0; i < zoneCount; ++i)
    {
        static_cast<VoxAmbienceZone **>(world->m_ambienceZones.m_start)[i]->Unload();
        zoneCount = static_cast<size_t>(
            static_cast<VoxAmbienceZone **>(world->m_ambienceZones.m_finish) -
            static_cast<VoxAmbienceZone **>(world->m_ambienceZones.m_start));
    }

    world->m_isActive = 0;
}

// Binary VA: 0xab5220
void SaveCurrentRadioProgress(SoundManager *self)
{
    const int stationIdx = GetCurrentRadioStationIndex(self);
    if (stationIdx < 0 || stationIdx >= static_cast<int>(self->m_field8C))
        return;

    RadioStationSlot &slot = GetRadioStations(self)[stationIdx];
    G4VoxEmitterHandleFull emitterCopy{};
    vox::EmitterHandle::Construct(AsEmitterHandle(emitterCopy), AsEmitterHandle(slot.m_emitter));

    float durationSec = 0.0f;
    if (self->m_isInitialized)
    {
        uint32_t dataHandle[8];
        vox::VoxEngine::GetData(
            reinterpret_cast<vox::VoxEngine::Self *>(dataHandle),
            reinterpret_cast<vox::EmitterHandle::Self *>(GetVoxEngine(self)),
            ToRawPtr(&emitterCopy));
        durationSec = static_cast<float>(vox::VoxEngine::GetDuration(
            GetVoxEngine(self), reinterpret_cast<vox::DataHandle::Self *>(dataHandle)));
        vox::DataHandle::Destroy(reinterpret_cast<vox::DataHandle::Self *>(dataHandle));
    }

    const float cursorSec = static_cast<float>(
        vox::VoxEngine::GetPlayCursor(GetVoxEngine(self), AsEmitterHandle(emitterCopy)));
    slot.m_pausedTimeMs = GetEngineTimeMsFloat();
    slot.m_remainingMs = (durationSec - cursorSec) * 1000.0f;

    DestroyEmitterHandle(emitterCopy);
}

// Binary VA: 0xab5090
void StopRadio(SoundManager *self)
{
    if (!self->m_isInitialized)
        return;

    SaveCurrentRadioProgress(self);
    if (self->m_isInitialized)
        ResetAllRadioStations(self);
    self->m_field50 = kRadioStateStopped;
}

// Binary VA: 0xac2db0
int ExecuteEventEmittersAction(SoundManager *self, int actionFlags, const char *eventName,
                               const SoundPlayParams *params)
{
    if (!self->m_isInitialized || actionFlags == 0)
        return 0;

    RawEmitterCreationSettings settings{};
    vox::emitter::CreationSettings::Construct(reinterpret_cast<vox::emitter::CreationSettings::Self *>(&settings));

    VoxBankConfig bankCfg;
    InitDefaultBankConfig(bankCfg);

    int soundUid = -1;
    if (self->m_isInitialized)
        ResolveEventSoundUid(self, eventName, &soundUid);

    if (vox::VoxSoundPackXML::GetEmitterInfo(
            GetSoundPackXml(self), soundUid,
            reinterpret_cast<vox::emitter::CreationSettings::Self *>(&settings)) == 0)
    {
        return 0;
    }

    if (vox::VoxSoundPackXML::GetBankInfo(
            reinterpret_cast<int *>(GetSoundPackXml(self)), settings.words[10], ToRawPtr(&bankCfg)) == 0)
    {
        return 0;
    }

    const int maxVoices = bankCfg.maxVoicesPerProfile[bankCfg.activeProfileIndex];
    if (maxVoices == 0 || FindSoundPackNode(self, soundUid) == nullptr)
        return 1;

    uint32_t *rawAlloc = reinterpret_cast<uint32_t *>(
        static_cast<uintptr_t>(sub_4EBC30(32u * static_cast<size_t>(maxVoices) + 4u, 1)));
    *rawAlloc = static_cast<uint32_t>(maxVoices);

    G4VoxEmitterHandleFull *handles = reinterpret_cast<G4VoxEmitterHandleFull *>(rawAlloc + 1);
    for (int i = 0; i < maxVoices; ++i)
        InitInvalidEmitterHandle(AsEmitterHandle(handles[i]));

    vox::DataHandle::Self *dataHandle = reinterpret_cast<vox::DataHandle::Self *>(
        g4_std::map_int_vox_DataHandle_694eff::opIndex(
            reinterpret_cast<std::map<int, vox::DataHandle::Self> *>(&self->m_soundPacks), &soundUid));
    const int activeCount = vox::VoxEngine::GetEmitterHandles(
        GetVoxEngine(self), dataHandle, AsEmitterHandle(handles[0]), maxVoices);

    for (int i = 0; i < activeCount; ++i)
    {
        const SoundPlayParams actionParams = *params;
        ApplyEmitterAction(self, actionFlags, AsEmitterHandle(handles[i]), &actionParams);
    }

    for (int i = static_cast<int>(*rawAlloc) - 1; i >= 0; --i)
        G4_VCALL<void>(&handles[i], 0);
    opDeleteArray(rawAlloc);
    return 1;
}

// Binary VA: 0xada580 (migrated from g4r_ada580)
int ShutdownSoundManager(SoundManager *self)
{
    WorldSoundState *world = GetWorldSoundState(self);
    if (world != nullptr)
    {
        auto destroyEmitterList = [](G4VectorRaw &vec) {
            SoundEmitter **begin = static_cast<SoundEmitter **>(vec.m_start);
            SoundEmitter **end = static_cast<SoundEmitter **>(vec.m_finish);
            for (SoundEmitter **it = begin; it != end; ++it)
            {
                if (*it != nullptr)
                    delete *it;
            }
            vec.m_finish = vec.m_start;
        };

        destroyEmitterList(world->m_soundEmitters);
        destroyEmitterList(world->m_ambienceEmitters);

        world = GetWorldSoundState(self);
        if (world->m_ambienceGroups.m_nodeCount != 0)
        {
            sub_AD4950(ToRawPtr(world));
            world = GetWorldSoundState(self);
        }

        if (world != nullptr)
        {
            if (world->m_ambienceZones.m_start != nullptr)
                opDelete(world->m_ambienceZones.m_start);
            g4_std::Rb_tree_unsigned_int_pair_unsign_4d8310::M_erase(
                ToRawPtr(&world->m_ambienceGroups),
                static_cast<uint32_t *>(world->m_ambienceGroups.m_parent));
            if (world->m_ambienceEmitters.m_start != nullptr)
                opDelete(world->m_ambienceEmitters.m_start);
            if (world->m_soundEmitters.m_start != nullptr)
                opDelete(world->m_soundEmitters.m_start);
            if (world->m_unk0C.m_start != nullptr)
                opDelete(world->m_unk0C.m_start);
            opDelete(world);
        }
        SetWorldSoundState(self, nullptr);
    }

    ClearSoundPacksTree(self);

    int result = ToRawPtr(&self->m_soundPacks.m_headerColor);
    if (GetVoxEngine(self) != nullptr)
    {
        result = vox::VoxEngine::DestroyVoxEngine();
        SetVoxEngine(self, nullptr);
    }
    self->m_isInitialized = false;
    return result;
}

// Binary VA: 0xada6c0 (migrated from g4r_ada6c0)
void LoadSoundPackXml(SoundManager *self, const char *xmlPath)
{
    if (self->m_flag9C)
        return;

    if (self->m_isInitialized)
    {
        vox::VoxEngine::StopGroup(GetVoxEngine(self), const_cast<char *>("paused"), 0.0f);
        StopRadio(self);
        ClearSoundPacksTree(self);

        WorldSoundState *world = GetWorldSoundState(self);
        if (world != nullptr && world->m_ambienceGroups.m_nodeCount != 0)
            sub_AD4950(ToRawPtr(world));
    }

    auto *xmlData = reinterpret_cast<vox::VoxSoundPackXMLInternalData::Self **>(&self->m_soundPackXml);
    if (static_cast<uint8_t>(vox::VoxSoundPackXML::LoadXML(xmlData, xmlPath)) != 0)
    {
        vox::VoxSoundPackXML::AutoSetupBanks(GetSoundPackXml(self));
        ReconfigurePriorityBanks(self);
        vox::VoxSoundPackXML::AutoSetupGroups(GetSoundPackXml(self));
    }

    vox::Ambience::LoadAmbiences(
        reinterpret_cast<vox::Ambience::Self *>(const_cast<char *>("gangstar_4.vxa")));
    self->m_isInitialized = (vox::VoxSoundPackXML::GetSoundCount(GetSoundPackXml(self)) > 0);
}

// Binary VA: 0xada7f0 (migrated from g4r_ada7f0)
void InitializeSoundManager(SoundManager *self)
{
    if (self->m_flag9C)
    {
        self->m_isInitialized = false;
        SetVoxEngine(self, nullptr);
        return;
    }

    if (self->m_isInitialized)
        return;

    vox::VoxEngine::Self *engine = vox::VoxEngine::GetVoxEngine();
    SetVoxEngine(self, engine);
    vox::VoxEngine::Initialize(engine);
    if (GetVoxEngine(self) != nullptr)
        vox::VoxEngine::Set3DGeneralParameteri(GetVoxEngine(self), 2, 2);

    // Register Vox log callback in global slot 0x20e2070.
    *reinterpret_cast<void **>(unk_20E2070) = reinterpret_cast<void *>(&sub_ABDEE0);

    LoadSoundPackXml(self, "sdd_gangstar_vegas.xml");

    WorldSoundState *world = reinterpret_cast<WorldSoundState *>(
        static_cast<uintptr_t>(sub_4EBBF0(sizeof(WorldSoundState), 1)));
    std::memset(world, 0, sizeof(WorldSoundState));
    void *rbHeader = &world->m_ambienceGroups.m_headerColor;
    world->m_ambienceGroups.m_left = rbHeader;
    world->m_ambienceGroups.m_right = rbHeader;
    world->m_acceptingRegistrations = 1;
    SetWorldSoundState(self, world);

    if (self->m_isInitialized)
        ResetAllRadioStations(self);

    if (GetVoxEngine(self) == nullptr)
        return;

    const uint8_t *profile = GetCurrentDeviceProfile();
    vox::VoxEngine::Set3DGeneralParameteri(GetVoxEngine(self), 3, profile[kDeviceProfileReverbMaskOff]);

    if (GetVoxEngine(self) == nullptr)
        return;

    if (profile[kDeviceProfileReverbEnabledOff] != 0)
    {
        if (static_cast<uint8_t>(vox::ReverbHQ::LoadParameterBank(
                reinterpret_cast<void ***>(&self->m_reverbs[0]), "gangstar_reverb_presets.fxb")) != 0)
        {
            vox::ReverbHQ::LoadParameterBank(
                reinterpret_cast<void ***>(&self->m_reverbs[1]), "gangstar_reverb_presets.fxb");
        }
    }

    if (GetVoxEngine(self) != nullptr)
    {
        const uint8_t dopplerEnabled = GetCurrentDeviceProfile()[kDeviceProfileDopplerEnabledOff];
        vox::VoxEngine::Set3DGeneralParameterf(GetVoxEngine(self), 0, dopplerEnabled != 0 ? 1.0f : 0.0f);
    }
}

} // namespace

// ============================================================================
// SoundManager Layout Verification, Lifecycle, and Singleton
// ============================================================================

void SoundManager::VerifyLayout()
{
    static_assert(sizeof(G4VoxSoundPackXMLRaw) == 4, "G4VoxSoundPackXMLRaw size mismatch");
    static_assert(sizeof(G4VoxReverbHQRaw) == 16, "G4VoxReverbHQRaw size mismatch");
    static_assert(sizeof(G4SoundManagerSub54Raw) == 44, "G4SoundManagerSub54Raw size mismatch");
    static_assert(sizeof(SoundManager) == 0xa0, "SoundManager size mismatch");
    static_assert(alignof(SoundManager) == 4, "SoundManager align mismatch");
    static_assert(offsetof(TailProbe<SoundManager>, probe) == 0x9d, "SoundManager dsize mismatch (must be 0x9d)");
    static_assert(offsetof(SoundManager, m_field08) == 0x08, "SoundManager::m_field08");
    static_assert(offsetof(SoundManager, m_soundPackXml) == 0x0c, "SoundManager::m_soundPackXml");
    static_assert(offsetof(SoundManager, m_soundPacks) == 0x10, "SoundManager::m_soundPacks");
    static_assert(offsetof(SoundManager, m_reverbs) == 0x28, "SoundManager::m_reverbs");
    static_assert(offsetof(SoundManager, m_isInitialized) == 0x48, "SoundManager::m_isInitialized");
    static_assert(offsetof(SoundManager, m_field4C) == 0x4c, "SoundManager::m_field4C");
    static_assert(offsetof(SoundManager, m_field50) == 0x50, "SoundManager::m_field50");
    static_assert(offsetof(SoundManager, m_sub54) == 0x54, "SoundManager::m_sub54");
    static_assert(offsetof(SoundManager, m_emitters) == 0x80, "SoundManager::m_emitters");
    static_assert(offsetof(SoundManager, m_field8C) == 0x8c, "SoundManager::m_field8C");
    static_assert(offsetof(SoundManager, m_str90) == 0x90, "SoundManager::m_str90");
    static_assert(offsetof(SoundManager, m_flag94) == 0x94, "SoundManager::m_flag94");
    static_assert(offsetof(SoundManager, m_flag95) == 0x95, "SoundManager::m_flag95");
    static_assert(offsetof(SoundManager, m_flag96) == 0x96, "SoundManager::m_flag96");
    static_assert(offsetof(SoundManager, m_masterVolume) == 0x98, "SoundManager::m_masterVolume");
    static_assert(offsetof(SoundManager, m_flag9C) == 0x9c, "SoundManager::m_flag9C");
}

// Binary VA: 0xa9ed00
SoundManager::SoundManager()
    : glf::Singleton<SoundManager>()
    , m_field08(0)
    , m_soundPackXml{0}
    , m_soundPacks{0, 0, nullptr, &m_soundPacks.m_headerColor, &m_soundPacks.m_headerColor, 0}
    , m_isInitialized(false)
    , m_field4C(0)
    , m_field50(kRadioStateStopped)
    , m_emitters{nullptr, nullptr, nullptr}
    , m_field8C(0)
    , m_str90{reinterpret_cast<char *>(&dword_213B814)}
    , m_flag94(false)
    , m_flag95(true)
    , m_flag96(false)
    , m_masterVolume(1.0f)
    , m_flag9C(false)
{
    vox::VoxSoundPackXML::Construct(GetSoundPackXml(this));
    vox::ReverbHQ::Construct(reinterpret_cast<vox::ReverbHQ::Self *>(&m_reverbs[0]));
    vox::ReverbHQ::Construct(reinterpret_cast<vox::ReverbHQ::Self *>(&m_reverbs[1]));
    sub_5E4550(reinterpret_cast<int *>(&m_sub54));

    const uint32_t stationCount = dword_20D9780;
    m_field8C = stationCount;

    RadioStationSlot emptySlot{};
    InitInvalidEmitterHandle(AsEmitterHandle(emptySlot.m_emitter));
    if (stationCount != 0)
        FillInsertSingletonRadioSlots(nullptr, stationCount, &emptySlot);
    DestroyEmitterHandle(emptySlot.m_emitter);
}

// Binary VA: 0xada1e0 (D1) / 0xadab10 (D0)
SoundManager::~SoundManager()
{
    g4_std::string::Destroy(&m_str90);

    RadioStationSlot *start = static_cast<RadioStationSlot *>(m_emitters.m_start);
    RadioStationSlot *end = static_cast<RadioStationSlot *>(m_emitters.m_finish);
    for (RadioStationSlot *cur = start; cur != end; ++cur)
        DestroyEmitterHandle(cur->m_emitter);
    if (start != nullptr)
        opDelete(start);

    sub_5BB690(reinterpret_cast<void ****>(&m_sub54));

    for (int i = 1; i >= 0; --i)
        G4_VCALL<void>(&m_reverbs[i], 0);

    g4_std::Rb_tree_int_pair_int_const_vox_D_4823e3::M_erase(&m_soundPacks, m_soundPacks.m_parent);
    vox::VoxSoundPackXML::Destroy(GetSoundPackXml(this));
}

SoundManager *SoundManager::GetInstance()
{
    if (byte_20D4AB0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4AB0)) != 0)
    {
        new (&dword_20D4AC0) SoundManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4AB0));
        __cxa_atexit(&DestroySoundManagerAtExit, &dword_20D4AC0, &unk_20D1280);
    }
    return (byte_20D4AC4 == 0) ? reinterpret_cast<SoundManager *>(&dword_20D4AC0) : nullptr;
}

// ============================================================================
// Clean External Entry Points for Multi-ABI / Recovered/*.c Option A Targets
// ============================================================================

// Binary VA: 0xab3030 (migrated from g4r_ab3030; replaces broken KEEP_SF lift)
void SoundManager_UpdateAmbienceEmitters(void *worldStateRaw, void *emitterListRaw)
{
    WorldSoundState *world = static_cast<WorldSoundState *>(worldStateRaw);
    SoundEmitterVector *emitters = static_cast<SoundEmitterVector *>(emitterListRaw);

    if (emitters->start == emitters->finish)
        return;

    size_t count = static_cast<size_t>(emitters->finish - emitters->start);
    if (count == 1 || world->m_activeAmbienceEmitter == nullptr)
    {
        world->m_activeAmbienceEmitter = emitters->start[0];
        if (!world->m_activeAmbienceEmitter->IsLoaded())
        {
            world->m_activeAmbienceEmitter->Load();
            G4VoxEmitterHandleFull handle = world->m_activeAmbienceEmitter->GetEmitter();
            SoundManager *sm = SoundManager::GetInstance();
            if (sm->m_isInitialized)
            {
                const SoundPlayParams playParams = MakeDefaultPlayParams(1.0f);
                ApplyEmitterAction(sm, kSoundActionPlay, AsEmitterHandle(handle), &playParams);
            }
            DestroyEmitterHandle(handle);
        }

        G4VoxEmitterHandleFull handle = world->m_activeAmbienceEmitter->GetEmitter();
        SoundManager *sm = SoundManager::GetInstance();
        if (!sm->m_isInitialized ||
            static_cast<float>(vox::VoxEngine::GetGain(GetVoxEngine(sm), AsEmitterHandle(handle))) < 1.0f)
        {
            SoundManager *smGain = SoundManager::GetInstance();
            if (smGain->m_isInitialized)
                vox::VoxEngine::SetGain(GetVoxEngine(smGain), AsEmitterHandle(handle), 1.0f, kAmbienceFadeSec);
        }
        DestroyEmitterHandle(handle);

        count = static_cast<size_t>(emitters->finish - emitters->start);
    }

    if (count <= 1)
        return;

    std::sort(emitters->start, emitters->finish, [](SoundEmitter *lhs, SoundEmitter *rhs) {
        return lhs->m_priority > rhs->m_priority;
    });

    const float activeDist = static_cast<float>(world->m_activeAmbienceEmitter->GetDistance());
    const float activeMaxDist = static_cast<float>(world->m_activeAmbienceEmitter->GetMaxDistance());
    if (activeDist > activeMaxDist)
    {
        const size_t n = static_cast<size_t>(emitters->finish - emitters->start);
        for (size_t i = 0; i < n; ++i)
        {
            SoundEmitter *candidate = emitters->start[i];
            if (candidate != world->m_activeAmbienceEmitter)
                world->m_pendingAmbienceEmitter = candidate;
        }

        SoundEmitter *next = world->m_pendingAmbienceEmitter;
        if (next->IsLoaded())
        {
            G4VoxEmitterHandleFull handle = next->GetEmitter();
            SoundManager *sm = SoundManager::GetInstance();
            if (sm->m_isInitialized)
            {
                const SoundPlayParams resumeParams = MakeDefaultPlayParams(1.0f);
                ApplyEmitterAction(sm, kSoundActionResume, AsEmitterHandle(handle), &resumeParams);
            }
            DestroyEmitterHandle(handle);
        }
        else
        {
            next->Load();
            G4VoxEmitterHandleFull handle = next->GetEmitter();
            SoundManager *sm = SoundManager::GetInstance();
            if (sm->m_isInitialized)
            {
                const SoundPlayParams playParams = MakeDefaultPlayParams(1.0f);
                ApplyEmitterAction(sm, kSoundActionPlay, AsEmitterHandle(handle), &playParams);
            }
            DestroyEmitterHandle(handle);
        }

        G4VoxEmitterHandleFull handle = world->m_pendingAmbienceEmitter->GetEmitter();
        SoundManager *sm = SoundManager::GetInstance();
        if (!sm->m_isInitialized ||
            static_cast<float>(vox::VoxEngine::GetGain(GetVoxEngine(sm), AsEmitterHandle(handle))) < 1.0f)
        {
            SoundManager *smGain = SoundManager::GetInstance();
            if (smGain->m_isInitialized)
                vox::VoxEngine::SetGain(GetVoxEngine(smGain), AsEmitterHandle(handle), 1.0f, kAmbienceFadeSec);
        }

        world->m_activeAmbienceEmitter->Unload();
        world->m_activeAmbienceEmitter = world->m_pendingAmbienceEmitter;
        world->m_pendingAmbienceEmitter = nullptr;
        DestroyEmitterHandle(handle);
        return;
    }

    SoundEmitter *primary = emitters->start[0];
    world->m_activeAmbienceEmitter = primary;
    if (static_cast<float>(primary->GetDistance()) > static_cast<float>(primary->GetMaxDistance()))
    {
        primary = emitters->start[1];
        world->m_activeAmbienceEmitter = primary;
    }

    if (!primary->IsLoaded())
        world->m_activeAmbienceEmitter->Load();

    const float primaryDist = static_cast<float>(world->m_activeAmbienceEmitter->GetDistance());
    G4VoxEmitterHandleFull primaryHandle = world->m_activeAmbienceEmitter->GetEmitter();
    const float primaryMinDist = static_cast<float>(world->m_activeAmbienceEmitter->GetMinDistance());

    if (primaryMinDist > primaryDist)
    {
        SoundManager *sm = SoundManager::GetInstance();
        if (sm->m_isInitialized)
            vox::VoxEngine::SetGain(GetVoxEngine(sm), AsEmitterHandle(primaryHandle), 1.0f, 0.0f);

        const size_t n = static_cast<size_t>(emitters->finish - emitters->start);
        for (size_t i = 0; i < n; ++i)
        {
            if (emitters->start[i] != world->m_activeAmbienceEmitter)
                emitters->start[i]->Unload();
        }
    }
    else if (static_cast<float>(world->m_activeAmbienceEmitter->GetMaxDistance()) > primaryDist)
    {
        const float minDist = static_cast<float>(world->m_activeAmbienceEmitter->GetMinDistance());
        const float maxDist = static_cast<float>(world->m_activeAmbienceEmitter->GetMaxDistance());
        const float primaryGain = ((minDist - primaryDist) + (maxDist - minDist)) / (maxDist - minDist);

        SoundManager *sm = SoundManager::GetInstance();
        if (sm->m_isInitialized)
            vox::VoxEngine::SetGain(GetVoxEngine(sm), AsEmitterHandle(primaryHandle), primaryGain, 0.0f);

        const float remainingGain = 1.0f - primaryGain;
        const size_t n = static_cast<size_t>(emitters->finish - emitters->start);
        int activeSecondaryCount = 0;

        for (size_t i = 0; i < n; ++i)
        {
            SoundEmitter *other = emitters->start[i];
            if (other == world->m_activeAmbienceEmitter)
                continue;

            G4VoxEmitterHandleFull curPrimaryHandle = world->m_activeAmbienceEmitter->GetEmitter();
            G4VoxEmitterHandleFull otherHandle = other->GetEmitter();
            const uint8_t isSameHandle = static_cast<uint8_t>(vox::Handle::opEq(
                reinterpret_cast<vox::Handle::Self *>(&otherHandle),
                reinterpret_cast<const vox::Handle::Self *>(&curPrimaryHandle)));
            DestroyEmitterHandle(otherHandle);
            DestroyEmitterHandle(curPrimaryHandle);
            if (isSameHandle != 0)
                continue;

            ++activeSecondaryCount;
            if (activeSecondaryCount <= kMaxSecondaryAmbienceEmitters)
            {
                const float otherDist = static_cast<float>(other->GetDistance());
                const float otherMin = static_cast<float>(other->GetMinDistance());
                const float otherMax = static_cast<float>(other->GetMaxDistance());

                float otherGain = 1.0f;
                if (otherMin < otherDist)
                    otherGain = (((otherMax - otherMin) - otherDist) + otherMin) / (otherMax - otherMin);

                if (!other->IsLoaded())
                {
                    other->Load();
                    G4VoxEmitterHandleFull h = other->GetEmitter();
                    SoundManager *smPlay = SoundManager::GetInstance();
                    if (smPlay->m_isInitialized)
                    {
                        const SoundPlayParams playParams = MakeDefaultPlayParams(1.0f);
                        ApplyEmitterAction(smPlay, kSoundActionPlay, AsEmitterHandle(h), &playParams);
                    }
                    DestroyEmitterHandle(h);
                }
                else
                {
                    G4VoxEmitterHandleFull h = other->GetEmitter();
                    SoundManager *smResume = SoundManager::GetInstance();
                    if (smResume->m_isInitialized)
                    {
                        const SoundPlayParams resumeParams = MakeDefaultPlayParams(1.0f);
                        ApplyEmitterAction(smResume, kSoundActionResume, AsEmitterHandle(h), &resumeParams);
                    }
                    DestroyEmitterHandle(h);
                }

                G4VoxEmitterHandleFull gainHandle = other->GetEmitter();
                SoundManager *smGain = SoundManager::GetInstance();
                if (smGain->m_isInitialized)
                {
                    vox::VoxEngine::SetGain(
                        GetVoxEngine(smGain), AsEmitterHandle(gainHandle), std::fmin(otherGain, remainingGain), 0.0f);
                }
                DestroyEmitterHandle(gainHandle);
            }
            else if (other->IsLoaded())
            {
                other->Unload();
            }
        }
    }

    // Ensure the primary ambience emitter is actively playing (or resumed if paused).
    G4VoxEmitterHandleFull finalHandle = world->m_activeAmbienceEmitter->GetEmitter();
    SoundManager *sm = SoundManager::GetInstance();
    if (sm->m_isInitialized)
    {
        if (vox::VoxEngine::GetStatus(GetVoxEngine(sm), AsEmitterHandle(finalHandle)) == kVoxStatusPaused)
        {
            const SoundPlayParams resumeParams = MakeDefaultPlayParams(1.0f);
            ApplyEmitterAction(sm, kSoundActionResume, AsEmitterHandle(finalHandle), &resumeParams);
        }
        else if (static_cast<uint8_t>(vox::VoxEngine::IsPlaying(GetVoxEngine(sm), AsEmitterHandle(finalHandle))) == 0 &&
                 vox::VoxEngine::GetStatus(GetVoxEngine(sm), AsEmitterHandle(finalHandle)) != kVoxStatusPaused)
        {
            const SoundPlayParams playParams = MakeDefaultPlayParams(1.0f);
            ApplyEmitterAction(sm, kSoundActionPlay, AsEmitterHandle(finalHandle), &playParams);
            if (sm->m_isInitialized)
                sub_A98250(ToRawPtr(sm), AsEmitterHandle(finalHandle), 0.0L, 1.0f);
        }
    }
    DestroyEmitterHandle(finalHandle);
    DestroyEmitterHandle(primaryHandle);
}

// Binary VA: 0xac3c50 (migrated from g4r_ac3c50)
int SoundManager_StartOrResumeRadio(SoundManager *self)
{
    const float nowMs = GetEngineTimeMsFloat();
    const int stationIdx = GetCurrentRadioStationIndex(self);
    RadioStationSlot &slot = GetRadioStations(self)[stationIdx];
    const float savedPausedTimeMs = slot.m_pausedTimeMs;
    const float savedRemainingMs = slot.m_remainingMs;

    bool resumedExisting = false;
    if (self->m_isInitialized &&
        static_cast<uint8_t>(vox::VoxEngine::IsValid(GetVoxEngine(self), AsEmitterHandle(slot.m_emitter))) != 0 &&
        savedRemainingMs > 0.0f)
    {
        const float elapsedMs = nowMs - savedPausedTimeMs;
        if (savedRemainingMs > elapsedMs)
        {
            float durationMs = 0.0f;
            if (self->m_isInitialized)
            {
                uint32_t dataHandle[8];
                vox::VoxEngine::GetData(
                    reinterpret_cast<vox::VoxEngine::Self *>(dataHandle),
                    reinterpret_cast<vox::EmitterHandle::Self *>(GetVoxEngine(self)),
                    ToRawPtr(&slot.m_emitter));
                const float durationSec = static_cast<float>(vox::VoxEngine::GetDuration(
                    GetVoxEngine(self), reinterpret_cast<vox::DataHandle::Self *>(dataHandle)));
                vox::DataHandle::Destroy(reinterpret_cast<vox::DataHandle::Self *>(dataHandle));
                durationMs = durationSec * 1000.0f;

                if (self->m_isInitialized)
                {
                    const SoundPlayParams playParams = MakeDefaultPlayParams(kDefaultFadeSec);
                    ApplyEmitterAction(self, kSoundActionPlay, AsEmitterHandle(slot.m_emitter), &playParams);
                }
            }

            self->m_field50 = kRadioStatePlaying;
            const float resumeCursorSec = ((elapsedMs - savedRemainingMs) + durationMs) * 0.001f;
            vox::VoxEngine::SetPlayCursor(GetVoxEngine(self), AsEmitterHandle(slot.m_emitter), resumeCursorSec);
            resumedExisting = true;
        }
    }

    if (!resumedExisting)
    {
        const char *trackName = GetNextRadioTrackEventName(self);
        g4_std_compat::string_assign(&self->m_str90, const_cast<char *>(trackName), std::strlen(trackName));

        SoundPlayParams playParams = MakeDefaultPlayParams(kDefaultFadeSec);
        G4VoxEmitterHandleFull newEmitter{};
        sub_AC3450(
            AsEmitterHandle(newEmitter),
            ToRawPtr(self),
            2,
            reinterpret_cast<glf::Self *>(self->m_str90.data),
            reinterpret_cast<int *>(&playParams));
        vox::EmitterHandle::opAssign(AsEmitterHandle(slot.m_emitter), AsEmitterHandle(newEmitter));
        DestroyEmitterHandle(newEmitter);

        self->m_field50 = kRadioStatePlaying;
        if (self->m_isInitialized)
        {
            uint32_t dataHandle[8];
            vox::VoxEngine::GetData(
                reinterpret_cast<vox::VoxEngine::Self *>(dataHandle),
                reinterpret_cast<vox::EmitterHandle::Self *>(GetVoxEngine(self)),
                ToRawPtr(&slot.m_emitter));
            const float durationSec = static_cast<float>(vox::VoxEngine::GetDuration(
                GetVoxEngine(self), reinterpret_cast<vox::DataHandle::Self *>(dataHandle)));
            vox::DataHandle::Destroy(reinterpret_cast<vox::DataHandle::Self *>(dataHandle));

            const int halfDurationSec = static_cast<int>(durationSec * 0.5f);
            if (halfDurationSec > 0)
            {
                const float randomStartSec = static_cast<float>(lrand48() % halfDurationSec);
                vox::VoxEngine::SetPlayCursor(GetVoxEngine(self), AsEmitterHandle(slot.m_emitter), randomStartSec);
            }
        }

        slot.m_remainingMs = 0.0f;
        slot.m_pausedTimeMs = 0.0f;
    }

    // Track first-time station discovery stats (109 = stations heard, 110 = all stations heard).
    const bool validIndex = (stationIdx >= 0 && self->m_isInitialized &&
                             stationIdx < static_cast<int>(self->m_field8C));
    if (!validIndex || GetRadioStations(self)[stationIdx].m_hasBeenListened == 0)
    {
        sub_8F3C20(sub_8F0680(), kStatRadioStationsHeard, 1);
        uint32_t *playerStats = sub_8F3CE0(sub_8F0680());
        if (playerStats != nullptr)
        {
            const uint32_t totalStations = self->m_isInitialized ? self->m_field8C : 0u;
            G4SecureUInt32 heardCount{};
            sub_732C30(reinterpret_cast<uint32_t *>(&heardCount), ToRawPtr(playerStats), kStatRadioStationsHeard);
            if (G4SecureUInt32_EqualsUInt(heardCount, totalStations))
                sub_8F3C20(sub_8F0680(), kStatAllRadioStationsHeard, 1);
        }

        if (stationIdx >= 0 && self->m_isInitialized && stationIdx < static_cast<int>(self->m_field8C))
        {
            GetRadioStations(self)[stationIdx].m_hasBeenListened = 1;
            return ToRawPtr(GetRadioStations(self));
        }
        return stationIdx;
    }

    return ToRawPtr(GetRadioStations(self));
}

// Binary VA: 0xac41a0 / 0xac4560 (migrated from g4r_ac4560)
char *SoundManager_SwitchRadioStation(SoundManager *self, int stationIndex)
{
    if (byte_20C15B0 == 0)
        return reinterpret_cast<char *>(&byte_20C15B0);

    int targetStation = (stationIndex < 0) ? GetCurrentRadioStationIndex(self) : stationIndex;
    if (GetCurrentRadioStationIndex(self) != targetStation && self->m_field50 == kRadioStatePlaying)
    {
        SaveCurrentRadioProgress(self);

        G4VoxEmitterHandleFull activeEmitter{};
        if (self->m_isInitialized)
        {
            const int prevIdx = GetCurrentRadioStationIndex(self);
            vox::EmitterHandle::Construct(
                AsEmitterHandle(activeEmitter), AsEmitterHandle(GetRadioStations(self)[prevIdx].m_emitter));
            if (self->m_isInitialized)
            {
                const SoundPlayParams stopParams = MakeDefaultPlayParams(kDefaultFadeSec);
                ApplyEmitterAction(self, kSoundActionStop, AsEmitterHandle(activeEmitter), &stopParams);
            }
        }
        else
        {
            InitInvalidEmitterHandle(AsEmitterHandle(activeEmitter));
        }

        self->m_field50 = kRadioStateStopped;
        DestroyEmitterHandle(activeEmitter);
    }

    if (self->m_field50 == kRadioStatePlaying)
        return nullptr;

    if (targetStation >= 0 && self->m_isInitialized && targetStation < static_cast<int>(self->m_field8C))
    {
        SetCurrentRadioStationIndex(self, targetStation);
        SoundManager_StartOrResumeRadio(self);
        return reinterpret_cast<char *>(
            static_cast<uintptr_t>(sub_82A560(GetHudManagerInstance(), kHudEventRadioChanged)));
    }

    return reinterpret_cast<char *>(static_cast<uintptr_t>(targetStation));
}

// Binary VA: 0xac4910 (migrated from g4r_ac4910)
int SoundManager_ControlPausedGroup(SoundManager *self, int command, float fadeSec)
{
    if (!self->m_isInitialized || command == 0)
        return 0;

    switch (command)
    {
    case kSoundActionPlay:
        vox::VoxEngine::PlayGroup(GetVoxEngine(self), const_cast<char *>("paused"), fadeSec);
        SoundManager_SwitchRadioStation(self, -1);
        return 1;

    case kSoundActionStop:
        vox::VoxEngine::StopGroup(GetVoxEngine(self), const_cast<char *>("paused"), fadeSec);
        StopRadio(self);
        return 1;

    case kSoundActionPause:
        vox::VoxEngine::PauseGroup(GetVoxEngine(self), const_cast<char *>("paused"), fadeSec);
        if (sub_8F0680() != 0)
        {
            const int vehicle = G4_VCALL<int>(sub_8F0680(), 456);
            if (vehicle != 0)
                sub_86EEF0(vehicle);
        }
        return 1;

    case kSoundActionResume:
        vox::VoxEngine::ResumeGroup(GetVoxEngine(self), const_cast<char *>("paused"), fadeSec);
        if (sub_8F0680() != 0)
        {
            const int vehicle = G4_VCALL<int>(sub_8F0680(), 456);
            if (vehicle != 0)
                sub_86EF40(vehicle);
        }
        return 1;

    default:
        return 0;
    }
}

// ============================================================================
// Stage 1 Temporary ABI Bridges & Remaining TU19 SoundManager Functions
// ============================================================================

// Binary VA: 0xa9e890
// Stage 1 temporary ABI bridge for unmigrated external callers.
void sub_A9E890(vox::EmitterHandle::Self *a1, unsigned int a2, vox::EmitterHandle::Self *a3)
{
    FillInsertSingletonRadioSlots(
        reinterpret_cast<RadioStationSlot *>(a1), a2, reinterpret_cast<const RadioStationSlot *>(a3));
}

// Binary VA: 0xa9ed00
// Stage 1 temporary ABI bridge for unmigrated external callers.
void sub_A9ED00()
{
    new (reinterpret_cast<SoundManager *>(&dword_20D4AC0)) SoundManager();
}

// Binary VA: 0xa9eeb0
void sub_A9EEB0(vox::EmitterHandle::Self *emitter, char *groupName, int newState)
{
    if (newState != kVoxStateDestroyed)
        return;

    SoundManager *sm = SoundManager::GetInstance();
    WorldSoundState *world = GetWorldSoundState(sm);

    G4VoxEmitterHandleFull emitterCopy{};
    vox::EmitterHandle::Construct(AsEmitterHandle(emitterCopy), emitter);

    AmbienceGroupNode *groupNode = FindAmbienceGroupNode(world, HashAmbienceGroupName(groupName));
    if (groupNode != nullptr)
    {
        AmbienceGroup *group = groupNode->group;
        AmbienceEmitterNode *sentinel = reinterpret_cast<AmbienceEmitterNode *>(&group->headNext);
        for (AmbienceEmitterNode *node = group->headNext; node != sentinel; node = node->next)
        {
            if (static_cast<uint8_t>(vox::Handle::opEq(
                    reinterpret_cast<vox::Handle::Self *>(&node->emitter),
                    reinterpret_cast<const vox::Handle::Self *>(&emitterCopy))) != 0)
            {
                sub_1901940(node);
                G4_VCALL<void>(&node->emitter, 0);
                opDelete(node);
                break;
            }
        }
    }

    DestroyEmitterHandle(emitterCopy);
}

// Binary VA: 0xab0610
// Non-SoundManager resource registry debug dump (moved from TU19).
int sub_AB0610(int resMgr)
{
    auto *mutex = reinterpret_cast<glf::Mutex::Self *>(static_cast<uintptr_t>(resMgr + 80));
    glf::Mutex::Lock(mutex);

    const uintptr_t header = static_cast<uintptr_t>(resMgr + 24);
    for (uintptr_t node = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(resMgr + 32));
         node != header;
         node = static_cast<uintptr_t>(sub_19048E0(static_cast<int>(node))))
    {
        const uintptr_t res = *reinterpret_cast<uint32_t *>(node + 16);
        const char *path = *reinterpret_cast<const char *const *>(res + 4);
        std::printf("Res 0x%p : Path=%s\n", reinterpret_cast<void *>(res), path);
    }

    return glf::Mutex::Unlock(mutex);
}

// Binary VA: 0xab0690
int sub_AB0690()
{
    return 0;
}

// Binary VA: 0xab06a0
void sub_AB06A0()
{
}

// Binary VA: 0xab06b0
void sub_AB06B0()
{
}

// Binary VA: 0xab06c0
// Stage 1 temporary ABI bridge for unmigrated external callers.
int sub_AB06C0(int a1)
{
    return ReconfigurePriorityBanks(AsSoundManager(a1));
}

// Binary VA: 0xab0860
bool sub_AB0860(void *a1_raw, int command, char *groupName, float fadeSec)
{
    SoundManager *self = AsSoundManager(a1_raw);
    if (!self->m_isInitialized || command == 0)
        return false;

    switch (command)
    {
    case kSoundActionPlay:
        vox::VoxEngine::PlayGroup(GetVoxEngine(self), groupName, fadeSec);
        break;
    case kSoundActionStop:
        vox::VoxEngine::StopGroup(GetVoxEngine(self), groupName, fadeSec);
        break;
    case kSoundActionPause:
        vox::VoxEngine::PauseGroup(GetVoxEngine(self), groupName, fadeSec);
        break;
    case kSoundActionResume:
        vox::VoxEngine::ResumeGroup(GetVoxEngine(self), groupName, fadeSec);
        break;
    default:
        return false;
    }

    if (self->m_isInitialized)
        return vox::VoxSoundPackXML::GetGroupUid(GetSoundPackXml(self), groupName) != -1;
    return true;
}

// Binary VA: 0xab0960
int sub_AB0960(int a1, vox::EmitterHandle::Self *emitter, float pitch)
{
    SoundManager *self = AsSoundManager(a1);
    if (!self->m_isInitialized)
        return 0;
    vox::VoxEngine::SetPitch(GetVoxEngine(self), emitter, pitch);
    return 1;
}

// Binary VA: 0xab09b0
int sub_AB09B0(int a1, vox::EmitterHandle::Self *emitter, float gain, float fadeSec)
{
    SoundManager *self = AsSoundManager(a1);
    if (!self->m_isInitialized)
        return 0;
    vox::VoxEngine::SetGain(GetVoxEngine(self), emitter, gain, fadeSec);
    return 1;
}

// Binary VA: 0xab0b00
int sub_AB0B00(int a1, vox::EmitterHandle::Self *emitter, float maxDistance)
{
    SoundManager *self = AsSoundManager(a1);
    if (!self->m_isInitialized)
        return 0;
    vox::VoxEngine::Set3DEmitterParameterf(GetVoxEngine(self), emitter, 2, maxDistance);
    return 1;
}

// Binary VA: 0xab0b50
int sub_AB0B50(int a1, vox::EmitterHandle::Self *emitter, float minDistance)
{
    SoundManager *self = AsSoundManager(a1);
    if (!self->m_isInitialized)
        return 0;
    vox::VoxEngine::Set3DEmitterParameterf(GetVoxEngine(self), emitter, 1, minDistance);
    return 1;
}

// Binary VA: 0xab0ba0
float *sub_AB0BA0(float *outPos, int a2, vox::EmitterHandle::Self *emitter)
{
    SoundManager *self = AsSoundManager(a2);
    if (self->m_isInitialized)
    {
        float x = 0.0f;
        float y = 0.0f;
        float z = 0.0f;
        vox::VoxEngine::Get3DEmitterPosition(GetVoxEngine(self), emitter, &x, &y, &z);
        outPos[0] = x;
        outPos[1] = y;
        outPos[2] = z;
    }
    else
    {
        outPos[0] = 0.0f;
        outPos[1] = 0.0f;
        outPos[2] = 0.0f;
    }
    return outPos;
}

// Binary VA: 0xab0cd0
int sub_AB0CD0(int a1, vox::EmitterHandle::Self *emitter)
{
    SoundManager *self = AsSoundManager(a1);
    if (!self->m_isInitialized)
        return 0;
    return vox::VoxEngine::GetLoop(GetVoxEngine(self), emitter);
}

// Binary VA: 0xab0d10
long double sub_AB0D10(int a1, vox::EmitterHandle::Self *emitter)
{
    SoundManager *self = AsSoundManager(a1);
    if (!self->m_isInitialized)
        return 0.0;
    return vox::VoxEngine::GetPlayCursor(GetVoxEngine(self), emitter);
}

// Binary VA: 0xab0d50
long double sub_AB0D50(int a1, vox::EmitterHandle::Self *emitter)
{
    SoundManager *self = AsSoundManager(a1);
    if (!self->m_isInitialized)
        return 0.0;

    float minDistance = 0.0f;
    vox::VoxEngine::Get3DEmitterParameterf(GetVoxEngine(self), emitter, 1, &minDistance);
    return minDistance;
}

// Binary VA: 0xab0da0
int sub_AB0DA0(int a1, vox::EmitterHandle::Self *emitter)
{
    SoundManager *self = AsSoundManager(a1);
    if (!self->m_isInitialized)
        return 0;
    return vox::VoxEngine::IsValid(GetVoxEngine(self), emitter);
}

// Binary VA: 0xab0de0
int sub_AB0DE0(int a1, vox::EmitterHandle::Self *emitter, char *stateName)
{
    SoundManager *self = AsSoundManager(a1);
    if (!self->m_isInitialized)
        return 0;
    vox::VoxEngine::SetInteractiveMusicState(GetVoxEngine(self), emitter, stateName);
    return 1;
}

// Binary VA: 0xab0e80
bool sub_AB0E80(int a1, vox::EmitterHandle::Self *emitter)
{
    SoundManager *self = AsSoundManager(a1);
    if (!self->m_isInitialized)
        return false;
    if (static_cast<uint8_t>(vox::VoxEngine::IsPlaying(GetVoxEngine(self), emitter)) != 0)
        return true;
    return vox::VoxEngine::GetStatus(GetVoxEngine(self), emitter) == kVoxStatusPaused;
}

// Binary VA: 0xab0f00
bool sub_AB0F00(int a1, vox::EmitterHandle::Self *emitter)
{
    SoundManager *self = AsSoundManager(a1);
    if (!self->m_isInitialized)
        return false;
    return vox::VoxEngine::GetStatus(GetVoxEngine(self), emitter) == kVoxStatusPaused;
}

// Binary VA: 0xab0f40
int sub_AB0F40(int a1, float volume, char *groupName, float fadeSec)
{
    SoundManager *self = AsSoundManager(a1);
    if (!self->m_isInitialized)
        return 0;
    vox::VoxEngine::SetGroupVolume(GetVoxEngine(self), groupName, volume, fadeSec);
    return 1;
}

// Binary VA: 0xab0f90
int sub_AB0F90(int a1, float gain)
{
    SoundManager *self = AsSoundManager(a1);
    if (!self->m_isInitialized)
        return 0;
    vox::VoxEngine::SetMasterGain(GetVoxEngine(self), gain);
    return 1;
}

// Binary VA: 0xab0fd0
// Keep softfp long double return (13 G4C callers in Recovered/*.c expect double in r0:r1).
long double sub_AB0FD0(int a1, char *groupName)
{
    SoundManager *self = AsSoundManager(a1);
    if (!self->m_isInitialized)
        return 0.0;
    return vox::VoxEngine::GetGroupVolume(GetVoxEngine(self), groupName);
}

// Binary VA: 0xab1010
// Keep softfp long double return (4 G4C callers in Recovered/*.c expect double in r0:r1).
long double sub_AB1010(int a1)
{
    SoundManager *self = AsSoundManager(a1);
    if (!self->m_isInitialized)
        return 0.0;
    return vox::VoxEngine::GetMasterGain(GetVoxEngine(self));
}

// Binary VA: 0xab1040
int sub_AB1040(int a1, char duckingActive)
{
    AsSoundManager(a1)->m_flag96 = (duckingActive != 0);
    return a1;
}

// Binary VA: 0xab1060
int sub_AB1060(int a1, float targetVolume)
{
    SoundManager *self = AsSoundManager(a1);
    if (self->m_flag96)
    {
        if (self->m_masterVolume > targetVolume || self->m_masterVolume < 0.0f)
            self->m_masterVolume = targetVolume;
    }
    return a1;
}

// Binary VA: 0xab10a0
// Stage 1 temporary ABI bridge for unmigrated external/Recovered/*.c callers.
int sub_AB10A0(int a1)
{
    return UpdateDuckingVolume(AsSoundManager(a1));
}

// Binary VA: 0xab1180
int sub_AB1180(int a1, float pitch, char *groupName)
{
    SoundManager *self = AsSoundManager(a1);
    if (self->m_isInitialized)
    {
        vox::VoxEngine::SetGroupPitch(GetVoxEngine(self), groupName, pitch);
        return 0;
    }
    return a1;
}

// Binary VA: 0xab11c0
// Stage 1 temporary ABI bridge for unmigrated external callers.
int sub_AB11C0(int a1, char *a2, float a3)
{
    StopGroupWithOptionalFade(AsSoundManager(a1), a2, a3);
    return 0;
}

// Binary VA: 0xab1260
int sub_AB1260(int a1, float *pos, float *fwd, float *up)
{
    SoundManager *self = AsSoundManager(a1);
    if (!self->m_isInitialized)
        return 0;

    vox::VoxEngine::Set3DListenerPosition(GetVoxEngine(self), pos[0], pos[1], pos[2]);
    if (self->m_isInitialized)
        vox::VoxEngine::Set3DListenerOrientation(GetVoxEngine(self), fwd[0], fwd[1], fwd[2], up[0], up[1], up[2]);
    return 1;
}

// Binary VA: 0xab1340
int sub_AB1340(const void *a1_raw, float *pos)
{
    SoundManager *self = AsSoundManager(a1_raw);
    if (!self->m_isInitialized)
        return 0;
    vox::VoxEngine::Set3DListenerPosition(GetVoxEngine(self), pos[0], pos[1], pos[2]);
    return 1;
}

// Binary VA: 0xab1390
int sub_AB1390(const void *a1_raw, float *fwd, float *up)
{
    SoundManager *self = AsSoundManager(a1_raw);
    if (!self->m_isInitialized)
        return 0;
    vox::VoxEngine::Set3DListenerOrientation(GetVoxEngine(self), fwd[0], fwd[1], fwd[2], up[0], up[1], up[2]);
    return 1;
}

// Binary VA: 0xab1400
int sub_AB1400(int a1, float *outPos)
{
    SoundManager *self = AsSoundManager(a1);
    if (!self->m_isInitialized)
        return a1;

    float x = 0.0f;
    float y = 0.0f;
    float z = 0.0f;
    vox::VoxEngine::Get3DListenerPosition(GetVoxEngine(self), &x, &y, &z);
    outPos[0] = x;
    outPos[1] = y;
    outPos[2] = z;

    int zBits = 0;
    std::memcpy(&zBits, &z, sizeof(zBits));
    return zBits;
}

// Binary VA: 0xab1490
int sub_AB1490(int a1, float *outFwd, float *outUp)
{
    SoundManager *self = AsSoundManager(a1);
    if (!self->m_isInitialized)
        return a1;

    float fx = 0.0f, fy = 0.0f, fz = 0.0f;
    float ux = 0.0f, uy = 0.0f, uz = 0.0f;
    vox::VoxEngine::Get3DListenerOrientation(GetVoxEngine(self), &fx, &fy, &fz, &ux, &uy, &uz);
    outFwd[0] = fx;
    outFwd[1] = fy;
    outFwd[2] = fz;
    outUp[0] = ux;
    outUp[1] = uy;
    outUp[2] = uz;

    int uzBits = 0;
    std::memcpy(&uzBits, &uz, sizeof(uzBits));
    return uzBits;
}

// Binary VA: 0xab15b0
int sub_AB15B0(const void *a1_raw, const void *generator)
{
    SoundManager *self = AsSoundManager(a1_raw);
    if (self->m_field08 == 0)
        return 0;
    vox::VoxEngine::UnregisterExternalDataGenerator(self->m_field08, ToRawPtr(generator));
    return 0;
}

// Binary VA: 0xab16a0
vox::VoxEngine::Self *sub_AB16A0(int a1, char enabled)
{
    vox::VoxEngine::Self *engine = GetVoxEngine(AsSoundManager(a1));
    if (engine == nullptr)
        return nullptr;
    vox::VoxEngine::Set3DGeneralParameterf(engine, 0, enabled != 0 ? 1.0f : 0.0f);
    return nullptr;
}

// Binary VA: 0xab1730
// Stage 1 temporary ABI bridge for unmigrated external callers.
vox::EmitterHandle::Self *sub_AB1730(vox::EmitterHandle::Self *a1, int a2, int a3, int a4)
{
    return CreateSoundEmitter(
        a1, AsSoundManager(a2), a3, reinterpret_cast<const SoundPlayParams *>(static_cast<uintptr_t>(a4)));
}

// Binary VA: 0xab1ac0
// Stage 1 temporary ABI bridge for unmigrated external callers.
float *sub_AB1AC0(float *a1, int a2, float *a3)
{
    return TransformWorldToListenerSpace(a1, AsSoundManager(a2), a3);
}

// Binary VA: 0xab1ed0
// Stage 1 temporary ABI bridge for unmigrated external callers.
int sub_AB1ED0(int a1, vox::EmitterHandle::Self *a2, float *a3)
{
    return SetEmitterPosition(AsSoundManager(a1), a2, a3);
}

// Binary VA: 0xab1ff0
// Stage 1 temporary ABI bridge for unmigrated external callers.
int sub_AB1FF0(int a1, int a2, vox::EmitterHandle::Self *a3, int a4)
{
    return ApplyEmitterAction(
        AsSoundManager(a1), a2, a3, reinterpret_cast<const SoundPlayParams *>(static_cast<uintptr_t>(a4)));
}

// Binary VA: 0xab2320
// Stage 1 temporary ABI bridge for unmigrated external callers.
void sub_AB2320(int a1)
{
    ResetAllRadioStations(AsSoundManager(a1));
}

// Binary VA: 0xab2470
void sub_AB2470(int a1, vox::EmitterHandle::Self *emitter)
{
    SoundManager *self = AsSoundManager(a1);
    if (self->m_isInitialized &&
        (static_cast<uint8_t>(vox::VoxEngine::IsPlaying(GetVoxEngine(self), emitter)) != 0 ||
         vox::VoxEngine::GetStatus(GetVoxEngine(self), emitter) == kVoxStatusPaused) &&
        self->m_isInitialized &&
        static_cast<uint8_t>(vox::VoxEngine::GetLoop(GetVoxEngine(self), emitter)) != 0)
    {
        const SoundPlayParams stopParams = MakeDefaultPlayParams(kDefaultFadeSec);
        ApplyEmitterAction(self, kSoundActionStop, emitter, &stopParams);
    }
    ResetEmitterHandleToInvalid(emitter);
}

// Binary VA: 0xab25d0
// Stage 1 temporary ABI bridge for unmigrated external callers.
void sub_AB25D0(int /*unused*/, int groupRaw)
{
    StopAndDestroyAmbienceGroup(reinterpret_cast<AmbienceGroup *>(static_cast<uintptr_t>(groupRaw)));
}

// Binary VA: 0xab29a0
// Stage 1 temporary ABI bridge for unmigrated external callers.
void sub_AB29A0(uint32_t *a1, char *s)
{
    RemoveAmbienceGroupByName(reinterpret_cast<WorldSoundState *>(a1), s);
}

// Binary VA: 0xab2ac0
// Stage 1 temporary ABI bridge for unmigrated external callers.
vox::EmitterHandle::Self *sub_AB2AC0(vox::EmitterHandle::Self *a1, int a2, int a3, int a4)
{
    return CreateAndOptionallyPlaySound(
        a1, AsSoundManager(a2), a3, reinterpret_cast<const SoundPlayParams *>(static_cast<uintptr_t>(a4)));
}

// Binary VA: 0xab2d70
vox::EmitterHandle::Self *sub_AB2D70(vox::EmitterHandle::Self *outHandle, int a2, int soundUid, int paramsRaw)
{
    SoundManager *self = AsSoundManager(a2);
    if (!self->m_isInitialized)
    {
        InitInvalidEmitterHandle(outHandle);
        return outHandle;
    }

    SoundPlayParams *params = reinterpret_cast<SoundPlayParams *>(static_cast<uintptr_t>(paramsRaw));
    params->position = {0.0f, 0.0f, 0.0f};
    params->autoPlay = 1;
    params->is2D = 1;
    const SoundPlayParams copy = *params;
    return CreateAndOptionallyPlaySound(outHandle, self, soundUid, &copy);
}

// Binary VA: 0xab2e90
vox::EmitterHandle::Self *sub_AB2E90(vox::EmitterHandle::Self *outHandle, int a2, int soundUid, int *paramsRaw)
{
    SoundManager *self = AsSoundManager(a2);
    if (!self->m_isInitialized)
    {
        InitInvalidEmitterHandle(outHandle);
        return outHandle;
    }

    SoundPlayParams *params = reinterpret_cast<SoundPlayParams *>(paramsRaw);
    params->autoPlay = 1;
    const SoundPlayParams copy = *params;
    return CreateAndOptionallyPlaySound(outHandle, self, soundUid, &copy);
}

// Binary VA: 0xab2fa0
int sub_AB2FA0(int a1, int actionFlags, vox::EmitterHandle::Self *emitter, int fadeTimeBits)
{
    SoundManager *self = AsSoundManager(a1);
    if (!self->m_isInitialized)
        return 0;

    const SoundPlayParams params = MakeDefaultPlayParams(BitCastToFloat(fadeTimeBits));
    return ApplyEmitterAction(self, actionFlags, emitter, &params);
}

// Binary VA: 0xab3030
// Stage 1 temporary ABI bridge (Option B: phantom long double + extra args in DecompForwardDecls.h).
void sub_AB3030(long double /*phantom*/, int a2, int a3, int * /*unused4*/, int ** /*unused5*/)
{
    SoundManager_UpdateAmbienceEmitters(
        reinterpret_cast<void *>(static_cast<uintptr_t>(a2)),
        reinterpret_cast<void *>(static_cast<uintptr_t>(a3)));
}

// Binary VA: 0xab4310
// Stage 1 temporary ABI bridge (Option B: phantom long double in DecompForwardDecls.h).
void sub_AB4310(long double /*phantom*/, int a2, int a3, int * /*listenerPos*/)
{
    WorldSoundState *world = reinterpret_cast<WorldSoundState *>(static_cast<uintptr_t>(a2));
    if (world->m_ambienceUpdateLocked == 0)
        SoundManager_UpdateAmbienceEmitters(world, reinterpret_cast<void *>(static_cast<uintptr_t>(a3)));
}

// Binary VA: 0xab43a0
int sub_AB43A0(int a1, char *eventName, int *outUid)
{
    SoundManager *self = AsSoundManager(a1);
    if (!self->m_isInitialized)
        return 0;
    return ResolveEventSoundUid(self, eventName, outUid);
}

// Binary VA: 0xab44f0
int sub_AB44F0(int a1, char *eventName)
{
    SoundManager *self = AsSoundManager(a1);
    if (!self->m_isInitialized)
        return 0;
    int unusedUid = -1;
    return ResolveEventSoundUid(self, eventName, &unusedUid);
}

// Binary VA: 0xab4650
long double sub_AB4650(float minVal, float maxVal, float stepsPerUnit)
{
    const int stepCount = static_cast<int>((maxVal - minVal) * stepsPerUnit) + 1;
    return static_cast<float>((static_cast<float>(lrand48() % stepCount) / stepsPerUnit) + minVal);
}

// Binary VA: 0xab46b0
// Stage 1 temporary ABI bridge for unmigrated external/Recovered/*.c callers.
void sub_AB46B0(int a1, vox::EmitterHandle::Self *a2, int a3, char a4)
{
    PlayOrResumeEmitter(AsSoundManager(a1), a2, BitCastToFloat(a3), a4 != 0);
}

// Binary VA: 0xab48a0
long double sub_AB48A0(int a1, vox::EmitterHandle::Self *emitter)
{
    SoundManager *self = AsSoundManager(a1);
    if (!self->m_isInitialized)
        return 0.0;

    uint32_t dataHandle[8];
    vox::VoxEngine::GetData(
        reinterpret_cast<vox::VoxEngine::Self *>(dataHandle),
        reinterpret_cast<vox::EmitterHandle::Self *>(GetVoxEngine(self)),
        ToRawPtr(emitter));
    const float durationSec = static_cast<float>(vox::VoxEngine::GetDuration(
        GetVoxEngine(self), reinterpret_cast<vox::DataHandle::Self *>(dataHandle)));
    vox::DataHandle::Destroy(reinterpret_cast<vox::DataHandle::Self *>(dataHandle));
    return durationSec;
}

// Binary VA: 0xab4920
void sub_AB4920(int a2, vox::EmitterHandle::Self *emitter, int minFractionBits, int maxFractionBits)
{
    SoundManager *self = AsSoundManager(a2);
    if (!self->m_isInitialized)
        return;

    uint32_t dataHandle[8];
    vox::VoxEngine::GetData(
        reinterpret_cast<vox::VoxEngine::Self *>(dataHandle),
        reinterpret_cast<vox::EmitterHandle::Self *>(GetVoxEngine(self)),
        ToRawPtr(emitter));
    const float durationSec = static_cast<float>(vox::VoxEngine::GetDuration(
        GetVoxEngine(self), reinterpret_cast<vox::DataHandle::Self *>(dataHandle)));
    vox::DataHandle::Destroy(reinterpret_cast<vox::DataHandle::Self *>(dataHandle));

    const float minFraction = BitCastToFloat(minFractionBits);
    const float maxFraction = BitCastToFloat(maxFractionBits);
    const int rangeSec = static_cast<int>(std::fmin(maxFraction - minFraction, 1.0f) * durationSec);
    if (rangeSec > 0)
    {
        const float cursorSec = static_cast<float>(lrand48() % rangeSec) + (durationSec * minFraction);
        vox::VoxEngine::SetPlayCursor(GetVoxEngine(self), emitter, cursorSec);
    }
}

// Binary VA: 0xab4a00
bool sub_AB4A00(int a1, int soundUid)
{
    return FindSoundPackNode(AsSoundManager(a1), soundUid) != nullptr;
}

// Binary VA: 0xab4a50
// Stage 1 temporary ABI bridge for unmigrated external callers.
uint32_t *sub_AB4A50(int a1, int a2)
{
    return reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(IsSoundDataReady(AsSoundManager(a1), a2)));
}

// Binary VA: 0xab4bf0
void sub_AB4BF0(int a1)
{
    SoundManager *self = AsSoundManager(a1);
    if (self->m_isInitialized)
    {
        WorldSoundState *world = GetWorldSoundState(self);
        if (world != nullptr && world->m_isActive != 0)
            UnloadWorldEmittersAndZones(world);
    }
    self->m_flag94 = true;
}

// Binary VA: 0xab4cd0
unsigned int sub_AB4CD0(unsigned int a1)
{
    SoundManager *self = AsSoundManager(static_cast<int>(a1));
    if (!self->m_isInitialized)
        return a1;

    WorldSoundState *world = GetWorldSoundState(self);
    if (world != nullptr && world->m_isActive != 0)
    {
        UnloadWorldEmittersAndZones(world);
        return static_cast<unsigned int>(
            static_cast<VoxAmbienceZone **>(world->m_ambienceZones.m_finish) -
            static_cast<VoxAmbienceZone **>(world->m_ambienceZones.m_start));
    }
    return a1;
}

// Binary VA: 0xab4da0
unsigned int sub_AB4DA0(unsigned int a1)
{
    SoundManager *self = AsSoundManager(static_cast<int>(a1));
    if (!self->m_isInitialized)
        return a1;

    WorldSoundState *world = GetWorldSoundState(self);
    if (world == nullptr)
        return a1;

    auto resetVector = [](G4VectorRaw &vec) {
        size_t count = static_cast<size_t>(
            static_cast<SoundEmitter **>(vec.m_finish) - static_cast<SoundEmitter **>(vec.m_start));
        for (size_t i = 0; i < count; ++i)
        {
            static_cast<SoundEmitter **>(vec.m_start)[i]->Reset();
            count = static_cast<size_t>(
                static_cast<SoundEmitter **>(vec.m_finish) - static_cast<SoundEmitter **>(vec.m_start));
        }
    };

    resetVector(world->m_soundEmitters);
    resetVector(world->m_ambienceEmitters);

    size_t zoneCount = static_cast<size_t>(
        static_cast<VoxAmbienceZone **>(world->m_ambienceZones.m_finish) -
        static_cast<VoxAmbienceZone **>(world->m_ambienceZones.m_start));
    for (size_t i = 0; i < zoneCount; ++i)
    {
        VoxAmbienceZone *zone = static_cast<VoxAmbienceZone **>(world->m_ambienceZones.m_start)[i];
        static_cast<SoundEmitter *>(zone)->Reset();
        zoneCount = static_cast<size_t>(
            static_cast<VoxAmbienceZone **>(world->m_ambienceZones.m_finish) -
            static_cast<VoxAmbienceZone **>(world->m_ambienceZones.m_start));
    }

    world->m_isActive = 0;
    return static_cast<unsigned int>(zoneCount);
}

// Binary VA: 0xab4e60
int sub_AB4E60(int a1)
{
    AsSoundManager(a1)->m_flag94 = false;
    return a1;
}

// Binary VA: 0xab4e70
uint32_t *sub_AB4E70(int a1, int groupNameRaw)
{
    SoundManager *self = AsSoundManager(a1);
    if (!self->m_isInitialized || self->m_field4C == 0)
        return nullptr;

    const char *name = reinterpret_cast<const char *>(static_cast<uintptr_t>(groupNameRaw));
    return sub_AA73A0(static_cast<int>(self->m_field4C), &name);
}

// Binary VA: 0xab4ea0
void sub_AB4EA0(int a1, char *groupName)
{
    SoundManager *self = AsSoundManager(a1);
    if (!self->m_isInitialized)
        return;

    WorldSoundState *world = GetWorldSoundState(self);
    if (world != nullptr)
        RemoveAmbienceGroupByName(world, groupName);
}

// Binary VA: 0xab4ed0
void sub_AB4ED0(int a1, vox::EmitterHandle::Self *emitter, char *groupName)
{
    SoundManager *self = AsSoundManager(a1);
    WorldSoundState *world = GetWorldSoundState(self);
    if (!self->m_isInitialized || world == nullptr)
        return;

    G4VoxEmitterHandleFull emitterCopy{};
    vox::EmitterHandle::Construct(AsEmitterHandle(emitterCopy), emitter);

    AmbienceGroupNode *groupNode = FindAmbienceGroupNode(world, HashAmbienceGroupName(groupName));
    if (groupNode != nullptr)
    {
        AmbienceEmitterNode *node =
            reinterpret_cast<AmbienceEmitterNode *>(static_cast<uintptr_t>(opNew(sizeof(AmbienceEmitterNode))));
        if (node != nullptr)
            vox::EmitterHandle::Construct(AsEmitterHandle(node->emitter), AsEmitterHandle(emitterCopy));
        sub_1901920(node, &groupNode->group->headNext);
    }

    DestroyEmitterHandle(emitterCopy);
}

// Binary VA: 0xab4fd0
int sub_AB4FD0(int a1, int emitterRaw)
{
    SoundManager *self = AsSoundManager(a1);
    if (!self->m_isInitialized)
        return a1;

    WorldSoundState *world = GetWorldSoundState(self);
    if (world == nullptr || world->m_acceptingRegistrations == 0)
        return ToRawPtr(world);

    SoundEmitter *emitter = reinterpret_cast<SoundEmitter *>(static_cast<uintptr_t>(emitterRaw));
    G4VectorRaw &targetVec = (emitter->m_isAmbience != 0) ? world->m_ambienceEmitters : world->m_soundEmitters;

    uint32_t *finish = static_cast<uint32_t *>(targetVec.m_finish);
    if (finish == static_cast<uint32_t *>(targetVec.m_endOfStorage))
    {
        uint32_t val = static_cast<uint32_t>(emitterRaw);
        sub_A97E50(ToRawPtr(&targetVec), &val);
        return 0;
    }

    if (finish != nullptr)
        *finish = static_cast<uint32_t>(emitterRaw);
    targetVec.m_finish = finish + 1;
    return ToRawPtr(world);
}

// Binary VA: 0xab5060
int sub_AB5060(int a1)
{
    return GetCurrentRadioStationIndex(AsSoundManager(a1));
}

// Binary VA: 0xab5090
// Stage 1 temporary ABI bridge (Option B: phantom long double + 18 g4pad_* sites in Recovered/*.c).
void sub_AB5090(long double /*phantom*/, int a2)
{
    StopRadio(AsSoundManager(a2));
}

// Binary VA: 0xab5200
int sub_AB5200(int a1)
{
    SoundManager *self = AsSoundManager(a1);
    return self->m_isInitialized ? static_cast<int>(self->m_field8C) : 0;
}

// Binary VA: 0xab5220
// Stage 1 temporary ABI bridge (Option B: phantom long double + 6 g4pad_* sites in Recovered/*.c).
void sub_AB5220(long double /*phantom*/, int a2)
{
    SaveCurrentRadioProgress(AsSoundManager(a2));
}

// Binary VA: 0xab5370
void sub_AB5370(int a1)
{
    SoundManager *self = AsSoundManager(a1);
    if (self->m_isInitialized)
        ResetAllRadioStations(self);
}

// Binary VA: 0xab54d0
vox::EmitterHandle::Self *sub_AB54D0(vox::EmitterHandle::Self *outHandle, int a2)
{
    SoundManager *self = AsSoundManager(a2);
    if (self->m_isInitialized)
    {
        const int stationIdx = GetCurrentRadioStationIndex(self);
        vox::EmitterHandle::Construct(outHandle, AsEmitterHandle(GetRadioStations(self)[stationIdx].m_emitter));
    }
    else
    {
        InitInvalidEmitterHandle(outHandle);
    }
    return outHandle;
}

// Binary VA: 0xab5580
int sub_AB5580(int a1, int stationIdx)
{
    SoundManager *self = AsSoundManager(a1);
    if (stationIdx >= 0 && self->m_isInitialized && stationIdx < static_cast<int>(self->m_field8C))
        return GetRadioStations(self)[stationIdx].m_hasBeenListened;
    return 0;
}

// Binary VA: 0xab55b0
int sub_AB55B0(int a1, int stationIdx, char listened)
{
    SoundManager *self = AsSoundManager(a1);
    if (stationIdx >= 0 && self->m_isInitialized && stationIdx < static_cast<int>(self->m_field8C))
    {
        RadioStationSlot &slot = GetRadioStations(self)[stationIdx];
        slot.m_hasBeenListened = static_cast<uint8_t>(listened);
        return ToRawPtr(&slot);
    }
    return stationIdx;
}

// Binary VA: 0xab55e0
int sub_AB55E0(int a1, uint8_t enabled)
{
    SoundManager *self = AsSoundManager(a1);
    if (self->m_isInitialized)
    {
        vox::VoxEngine::SetGroupVolume(
            GetVoxEngine(self), const_cast<char *>("g_vo_one_liners"), enabled != 0 ? 1.0f : 0.0f, 1.0f);
    }
    self->m_flag95 = (enabled != 0);
    return enabled;
}

// Binary VA: 0xab5660
int sub_AB5660(int a1, char *presetName, unsigned int auxIndex, float transitionSec)
{
    SoundManager *self = AsSoundManager(a1);
    if (!self->m_isInitialized || !AreReverbsAttached(self) || auxIndex >= 2)
        return 0;

    return vox::ReverbHQ::SetBankPresetByName(
        reinterpret_cast<vox::ReverbHQ::Self *>(&self->m_reverbs[auxIndex]), presetName, transitionSec);
}

// Binary VA: 0xab56d0
void sub_AB56D0(int a1)
{
    SoundManager *self = AsSoundManager(a1);
    if (!self->m_isInitialized || AreReverbsAttached(self))
        return;

    const bool aux1Attached = static_cast<uint8_t>(vox::VoxEngine::AttachDSP(
                                  GetVoxEngine(self),
                                  const_cast<char *>("AUX1"),
                                  reinterpret_cast<vox::CustomDSP::Self *>(&self->m_reverbs[0]))) != 0;
    const bool aux2Attached = aux1Attached &&
                              static_cast<uint8_t>(vox::VoxEngine::AttachDSP(
                                  GetVoxEngine(self),
                                  const_cast<char *>("AUX2"),
                                  reinterpret_cast<vox::CustomDSP::Self *>(&self->m_reverbs[1]))) != 0;
    if (aux2Attached)
    {
        AreReverbsAttached(self) = true;
        vox::VoxEngine::SetRoutingVolume(self->m_field08, "AUX1", "AUX1", 2, 0, 1065353216);
        vox::VoxEngine::SetRoutingVolume(self->m_field08, "AUX2", "AUX2", 2, 0, 1065353216);
    }
    else
    {
        AreReverbsAttached(self) = false;
    }
}

// Binary VA: 0xab57c0
void sub_AB57C0(int a1)
{
    SoundManager *self = AsSoundManager(a1);
    if (!AreReverbsAttached(self))
        return;

    const bool detached1 =
        static_cast<uint8_t>(vox::VoxEngine::DetachDSP(GetVoxEngine(self), const_cast<char *>("AUX1"))) != 0;
    const bool detached2 =
        detached1 &&
        static_cast<uint8_t>(vox::VoxEngine::DetachDSP(GetVoxEngine(self), const_cast<char *>("AUX2"))) != 0;
    AreReverbsAttached(self) = !detached2;
}

// Binary VA: 0xac2db0
// Stage 1 temporary ABI bridge for unmigrated external callers.
int sub_AC2DB0(int a1, int a2, char *a3, int a4)
{
    return ExecuteEventEmittersAction(
        AsSoundManager(a1), a2, a3, reinterpret_cast<const SoundPlayParams *>(static_cast<uintptr_t>(a4)));
}

// Binary VA: 0xac3280
int sub_AC3280(int a1, int actionFlags, char *eventName, int fadeTimeBits)
{
    SoundManager *self = AsSoundManager(a1);
    if (!self->m_isInitialized)
        return 0;

    const SoundPlayParams params = MakeDefaultPlayParams(BitCastToFloat(fadeTimeBits));
    return ExecuteEventEmittersAction(self, actionFlags, eventName, &params);
}

// Binary VA: 0xac3a10
void sub_AC3A10(int a1)
{
    SoundManager *self = AsSoundManager(a1);
    if (!self->m_isInitialized || self->m_field50 == kRadioStateStopped)
        return;

    const int stationIdx = GetCurrentRadioStationIndex(self);
    RadioStationSlot &slot = GetRadioStations(self)[stationIdx];

    G4VoxEmitterHandleFull currentEmitter{};
    if (self->m_isInitialized)
    {
        const int curIdx = GetCurrentRadioStationIndex(self);
        vox::EmitterHandle::Construct(
            AsEmitterHandle(currentEmitter), AsEmitterHandle(GetRadioStations(self)[curIdx].m_emitter));
        if (self->m_isInitialized &&
            (static_cast<uint8_t>(vox::VoxEngine::IsPlaying(GetVoxEngine(self), AsEmitterHandle(currentEmitter))) != 0 ||
             vox::VoxEngine::GetStatus(GetVoxEngine(self), AsEmitterHandle(currentEmitter)) == kVoxStatusPaused))
        {
            DestroyEmitterHandle(currentEmitter);
            return;
        }
    }
    else
    {
        InitInvalidEmitterHandle(AsEmitterHandle(currentEmitter));
    }

    const char *trackName = GetNextRadioTrackEventName(self);
    g4_std_compat::string_assign(&self->m_str90, const_cast<char *>(trackName), std::strlen(trackName));

    SoundPlayParams playParams = MakeDefaultPlayParams(kDefaultFadeSec);
    G4VoxEmitterHandleFull nextEmitter{};
    sub_AC3450(
        AsEmitterHandle(nextEmitter),
        ToRawPtr(self),
        2,
        reinterpret_cast<glf::Self *>(self->m_str90.data),
        reinterpret_cast<int *>(&playParams));
    vox::EmitterHandle::opAssign(AsEmitterHandle(slot.m_emitter), AsEmitterHandle(nextEmitter));
    DestroyEmitterHandle(nextEmitter);

    slot.m_remainingMs = 0.0f;
    slot.m_pausedTimeMs = 0.0f;
    DestroyEmitterHandle(currentEmitter);
}

// Binary VA: 0xac3c50
// Stage 1 temporary ABI bridge (Option B: phantom long double + g4pad_ac3c50 in recovered_havok.c).
int sub_AC3C50(long double /*phantom*/, int a2)
{
    return SoundManager_StartOrResumeRadio(AsSoundManager(a2));
}

// Binary VA: 0xac41a0
// Stage 1 temporary ABI bridge (Option B: phantom long double + 6 g4pad_* sites in Recovered/*.c).
char *sub_AC41A0(long double /*phantom*/, int a2, int a3)
{
    return SoundManager_SwitchRadioStation(AsSoundManager(a2), a3);
}

// Binary VA: 0xac4560
// Stage 1 temporary ABI bridge (Option B: phantom long double in DecompForwardDecls.h).
char *sub_AC4560(int a1, int a2, long double /*phantom*/, int /*unused*/)
{
    return SoundManager_SwitchRadioStation(AsSoundManager(a1), a2);
}

// Binary VA: 0xac4910
// Stage 1 temporary ABI bridge (Option B: phantom long double + 12 g4pad_* sites in Recovered/*.c).
int sub_AC4910(long double /*phantom*/, int a2, int a3, float a4)
{
    return SoundManager_ControlPausedGroup(AsSoundManager(a2), a3, a4);
}

// Binary VA: 0xac4ad0
// Stage 1 temporary ABI bridge (Option B: phantom long double in DecompForwardDecls.h).
void sub_AC4AD0(long double /*phantom*/, int a2)
{
    SoundManager *self = AsSoundManager(a2);
    if (!self->m_isInitialized)
        return;

    int nextStation = GetCurrentRadioStationIndex(self) + 1;
    if (nextStation >= static_cast<int>(self->m_field8C))
        nextStation = 0;
    SoundManager_SwitchRadioStation(self, nextStation);
}

// Binary VA: 0xac4d50
// Stage 1 temporary ABI bridge (Option B: phantom long double in DecompForwardDecls.h).
void sub_AC4D50(long double /*phantom*/, int a2)
{
    SoundManager *self = AsSoundManager(a2);
    if (!self->m_isInitialized)
        return;

    int prevStation = GetCurrentRadioStationIndex(self) - 1;
    if (prevStation < 0)
        prevStation = static_cast<int>(self->m_field8C) - 1;
    SoundManager_SwitchRadioStation(self, prevStation);
}

// Binary VA: 0xac4fe0
vox::EmitterHandle::Self *sub_AC4FE0(vox::EmitterHandle::Self *outHandle, const void *a2_raw,
                                     glf::Self *eventName, int fadeTimeBits)
{
    SoundManager *self = AsSoundManager(a2_raw);
    if (!self->m_isInitialized)
    {
        InitInvalidEmitterHandle(outHandle);
        return outHandle;
    }

    SoundPlayParams params = MakeDefaultPlayParams(BitCastToFloat(fadeTimeBits));
    sub_AC3450(outHandle, ToRawPtr(self), 2, eventName, reinterpret_cast<int *>(&params));
    return outHandle;
}

// Binary VA: 0xac50d0
vox::EmitterHandle::Self *sub_AC50D0(vox::EmitterHandle::Self *outHandle, int a2, glf::Self *eventName,
                                     int *posRaw, int fadeTimeBits)
{
    SoundManager *self = AsSoundManager(a2);
    if (!self->m_isInitialized)
    {
        InitInvalidEmitterHandle(outHandle);
        return outHandle;
    }

    SoundPlayParams params = MakeDefaultPlayParams(BitCastToFloat(fadeTimeBits));
    std::memcpy(&params.position, posRaw, sizeof(G4Vec3f));
    sub_AC3450(outHandle, ToRawPtr(self), 0, eventName, reinterpret_cast<int *>(&params));
    return outHandle;
}

// Binary VA: 0xada1e0
// Stage 1 temporary ABI bridge (also targeted by LinkerSymbolBridge.inl:467 _Z10sub_ADA1E0z).
int (**sub_ADA1E0(int a1))(int)
{
    AsSoundManager(a1)->SoundManager::~SoundManager();
    return reinterpret_cast<int (**)(int)>(&off_2048CA0);
}

// Binary VA: 0xada2b0
uint32_t *sub_ADA2B0(int a1, char *eventName)
{
    SoundManager *self = AsSoundManager(a1);
    if (!self->m_isInitialized)
        return nullptr;

    int soundUid = -1;
    ResolveEventSoundUid(self, eventName, &soundUid);

    if (FindSoundPackNode(self, soundUid) == nullptr)
        return nullptr;

    // Equal-range lookup on std::map<int, vox::DataHandle> for soundUid.
    SoundPackNode *header = reinterpret_cast<SoundPackNode *>(&self->m_soundPacks.m_headerColor);
    SoundPackNode *cur = static_cast<SoundPackNode *>(self->m_soundPacks.m_parent);
    SoundPackNode *upper = header;
    SoundPackNode *lower = header;

    while (cur != nullptr)
    {
        if (soundUid > cur->uid)
        {
            cur = cur->right;
        }
        else if (soundUid < cur->uid)
        {
            upper = cur;
            cur = cur->left;
        }
        else
        {
            // Found exact match: refine upper_bound in right subtree and lower_bound in left subtree.
            SoundPackNode *rightWalk = cur->right;
            while (rightWalk != nullptr)
            {
                if (soundUid < rightWalk->uid)
                {
                    upper = rightWalk;
                    rightWalk = rightWalk->left;
                }
                else
                {
                    rightWalk = rightWalk->right;
                }
            }

            lower = cur;
            SoundPackNode *leftWalk = cur->left;
            while (leftWalk != nullptr)
            {
                if (soundUid <= leftWalk->uid)
                {
                    lower = leftWalk;
                    leftWalk = leftWalk->left;
                }
                else
                {
                    leftWalk = leftWalk->right;
                }
            }
            break;
        }
    }

    if (cur == nullptr)
        lower = upper;

    if (self->m_soundPacks.m_left == lower && upper == header)
    {
        ClearSoundPacksTree(self);
    }
    else
    {
        SoundPackNode *it = lower;
        while (it != upper)
        {
            SoundPackNode *next = reinterpret_cast<SoundPackNode *>(static_cast<uintptr_t>(sub_19048E0(it)));
            SoundPackNode *erased = reinterpret_cast<SoundPackNode *>(static_cast<uintptr_t>(sub_1904AE0(it, header)));
            vox::DataHandle::Destroy(reinterpret_cast<vox::DataHandle::Self *>(erased->dataHandle));
            opDelete(erased);
            --self->m_soundPacks.m_nodeCount;
            it = next;
        }
    }

    return &dword_0 + 1;
}

// Binary VA: 0xada580
// Stage 1 temporary ABI bridge for unmigrated external/Recovered/*.c callers.
int sub_ADA580(int a1)
{
    return ShutdownSoundManager(AsSoundManager(a1));
}

// Binary VA: 0xada6c0
// Stage 1 temporary ABI bridge (Option B: phantom long double in DecompForwardDecls.h).
void sub_ADA6C0(long double /*phantom*/, int a2, char *a3)
{
    LoadSoundPackXml(AsSoundManager(a2), a3);
}

// Binary VA: 0xada7f0
// Stage 1 temporary ABI bridge for unmigrated external/Recovered/*.c callers.
void sub_ADA7F0(int a1)
{
    InitializeSoundManager(AsSoundManager(a1));
}

// Binary VA: 0xadaf40
// TemplateManager::~TemplateManager() [D1] bridge (moved from TU19).
int (**sub_ADAF40(int a1))(int)
{
    reinterpret_cast<TemplateManager *>(static_cast<uintptr_t>(a1))->TemplateManager::~TemplateManager();
    return reinterpret_cast<int (**)(int)>(&off_2048CA0);
}

// Binary VA: 0xadb130
// MissionTweakers mission list builder (moved from TU19).
void sub_ADB130(uint32_t *tweaker, char **outEntries)
{
    struct StringVector {
        const void **start;
        char        *finish;
        char        *endOfStorage;
    } missionNames{nullptr, nullptr, nullptr};

    struct MissionEntry {
        void          **vtable;
        G4CowStringSlot name;
        int32_t         index;
    };
    static_assert(sizeof(MissionEntry) == 12, "MissionEntry size mismatch");

    const uint32_t totalMissions = dword_20D9980;
    if (static_cast<int32_t>(totalMissions) > 0)
    {
        for (uint32_t i = 0; i != totalMissions; ++i)
        {
            char *missionName = (i < dword_20D9980)
                                    ? reinterpret_cast<char *>(static_cast<uintptr_t>(sub_655550(i)))
                                    : reinterpret_cast<char *>(&unk_1B15112);

            G4CowStringRaw nameStr{};
            g4_std::string::construct_from_cstr(&nameStr, missionName);
            if (missionNames.finish == missionNames.endOfStorage)
            {
                g4_std::vector_string_86c307::M_insert_aux(
                    reinterpret_cast<int *>(&missionNames), missionNames.finish, ToRawPtr(&nameStr));
            }
            else
            {
                if (missionNames.finish != nullptr)
                    g4_std::string::construct_copy(missionNames.finish, &nameStr);
                missionNames.finish += 4;
            }
            g4_std::string::Destroy(&nameStr);
        }

        const void **begin = missionNames.start;
        const void **end = reinterpret_cast<const void **>(missionNames.finish);
        if (begin != end)
        {
            const ptrdiff_t byteSpan = missionNames.finish - reinterpret_cast<char *>(begin);
            unsigned int msbIdx = 0;
            _BitScanReverse(&msbIdx, static_cast<unsigned int>(byteSpan >> 2));
            g4_std::introsort_loop_gnu_cxx_normal_iterator_d26903(begin, end, 2 * (31 - (msbIdx ^ 0x1fu)));

            if (byteSpan > 67)
            {
                g4_std::insertion_sort_gnu_cxx_normal_iterator_370476(begin, begin + 16);
                for (const void **it = begin + 16; it != end; ++it)
                {
                    G4CowStringRaw pivot{};
                    g4_std::string::construct_copy(&pivot, it);

                    const void **hole = it;
                    const void **prev = it - 1;
                    while (std::op_char(reinterpret_cast<const void **>(&pivot), prev) != 0)
                    {
                        g4_std::string::assign_str(hole, prev);
                        hole = prev;
                        --prev;
                    }
                    g4_std::string::assign_str(hole, &pivot);
                    g4_std::string::Destroy(&pivot);
                }
            }
            else
            {
                g4_std::insertion_sort_gnu_cxx_normal_iterator_370476(begin, end);
            }

            int32_t displayIndex = 0;
            for (const void **it = missionNames.start; it != reinterpret_cast<const void **>(missionNames.finish); ++it)
            {
                G4CowStringRaw copiedName{};
                g4_std::string::construct_copy(&copiedName, it);
                ++displayIndex;

                MissionEntry entry{};
                entry.vtable = reinterpret_cast<void **>(&off_206A048);
                g4_std::string::construct_from_cstr(&entry.name, copiedName.m_data);
                entry.index = displayIndex;
                entry.vtable = reinterpret_cast<void **>(&off_20692C0);

                uint32_t *entryFinish = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(tweaker[29]));
                if (entryFinish == reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(tweaker[30])))
                {
                    g4_std::vector_MissionTweakers_MissionE_75e668::M_insert_aux(tweaker + 28, entryFinish, &entry);
                }
                else
                {
                    if (entryFinish != nullptr)
                    {
                        entryFinish[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_206A048)); // G4_PTR32
                        g4_std::string::construct_copy(entryFinish + 1, &entry.name);
                        entryFinish[2] = static_cast<uint32_t>(entry.index);
                        entryFinish[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20692C0)); // G4_PTR32
                    }
                    tweaker[29] += sizeof(MissionEntry);
                }

                entry.vtable = reinterpret_cast<void **>(&off_206A048);
                g4_std::string::Destroy(&entry.name);
                g4_std::string::Destroy(&copiedName);
            }
        }
    }

    char *outCur = outEntries[0];
    outEntries[1] = outCur;

    auto getEntryCount = [&]() -> size_t {
        return static_cast<size_t>((tweaker[29] - tweaker[28]) / sizeof(MissionEntry));
    };

    const size_t entryCount = getEntryCount();
    for (size_t idx = 0; idx < entryCount; ++idx)
    {
        uint32_t entryAddr = tweaker[28] + static_cast<uint32_t>(sizeof(MissionEntry) * idx);
        if (outEntries[2] == outCur)
        {
            g4_std::vector_TweakerRangeType_46e8a4::M_insert_aux(
                ToRawPtr(outEntries), outCur, reinterpret_cast<int *>(&entryAddr));
        }
        else
        {
            if (outCur != nullptr)
                *reinterpret_cast<uint32_t *>(outCur) = entryAddr;
            outEntries[1] = outCur + 4;
        }
        outCur = outEntries[1];
    }

    for (const void **it = missionNames.start; it != reinterpret_cast<const void **>(missionNames.finish); ++it)
        g4_std::string::Destroy(it);
    if (missionNames.start != nullptr)
        opDelete(missionNames.start);
}

// Binary VA: 0xadb4e0
void sub_ADB4E0(int a1)
{
    struct SoundManagerAccess : SoundManager {
        void SetDestroyed(bool destroyed) { m_isDestroyed = destroyed; }
    };
    SoundManager *self = AsSoundManager(a1);
    *reinterpret_cast<void **>(self) = &off_206A000;
    static_cast<SoundManagerAccess *>(self)->SetDestroyed(false);
    self->m_field08 = 0;
    vox::VoxSoundPackXML::Construct(GetSoundPackXml(self));

    void *rbHeader = &self->m_soundPacks.m_headerColor;
    self->m_soundPacks.m_headerColor = 0;
    self->m_soundPacks.m_parent = nullptr;
    self->m_soundPacks.m_left = rbHeader;
    self->m_soundPacks.m_right = rbHeader;
    self->m_soundPacks.m_nodeCount = 0;

    vox::ReverbHQ::Construct(reinterpret_cast<vox::ReverbHQ::Self *>(&self->m_reverbs[0]));
    vox::ReverbHQ::Construct(reinterpret_cast<vox::ReverbHQ::Self *>(&self->m_reverbs[1]));

    self->m_isInitialized = false;
    self->m_field4C = 0;
    self->m_field50 = kRadioStateStopped;
    sub_5E4550(reinterpret_cast<int *>(&self->m_sub54));

    self->m_str90.data = reinterpret_cast<char *>(&dword_213B814);
    self->m_emitters = {nullptr, nullptr, nullptr};
    self->m_flag94 = false;
    self->m_flag95 = true;
    self->m_flag96 = false;
    self->m_masterVolume = 1.0f;
    self->m_flag9C = false;

    const uint32_t stationCount = dword_20D9780;
    self->m_field8C = stationCount;

    RadioStationSlot emptySlot{};
    InitInvalidEmitterHandle(AsEmitterHandle(emptySlot.m_emitter));
    if (stationCount != 0)
    {
        g4_std::vector_SoundManager_RadioStatio_d3fb6a::M_fill_insert(
            reinterpret_cast<uint32_t *>(&self->m_emitters),
            0,
            stationCount,
            AsEmitterHandle(emptySlot.m_emitter));
    }
    DestroyEmitterHandle(emptySlot.m_emitter);
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_206A000, _ZTV12SoundManager, 8); // [ZTV] 0x206a000
// Bound 1 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
