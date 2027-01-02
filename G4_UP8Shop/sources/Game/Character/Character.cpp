// Core Character lifecycle, physics, combat, vehicle interaction, and property accessors.
#include "Core/Utils/DecompTypes.h"
#include "Core/Utils/G4SecureInt32.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchColladaLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "GlfLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "Game/Character/Character.h"
#include "Game/Character/TU17_CharacterAndAnimation.h"
#include "Game/Character/WantedLevelManager.h"

#include <algorithm>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>

class AnimationSetManager;
int32_t AnimationSetManager_ApplyBaseAndDefaultOverlayAnimSets(const AnimationSetManager *mgr, void *character);
bool    LevelObject_HasOptimizationFlag(const LevelObject *self, uint32_t flagBit);
int32_t LevelObject_ResetHealthToMax(LevelObject *self);
int     sub_4EBE40(int a1);

extern "C" uint8_t unk_20D1867;

// External unmigrated TU16 cover helpers (same as Player.cpp; TU16 is outside Wave 3D-2).
extern "C" {
int32_t g4r_958be0(int32_t g4p_a1, int32_t g4p__80);
int32_t g4r_959bb0(int32_t g4p_a1, int32_t g4p_a2);
}

// Sibling Wave 3D-2 worker exports (Option B / g4r-only callees).
extern "C" {
int32_t g4w3d2_96d3d0(int32_t g4p_a1, int32_t g4p_edx, int32_t g4p_a2);
void    g4w3d2_9d5250(int32_t g4p_a1);
char    g4w3d2_9d5c90(uint32_t *g4p_a1, int32_t g4p_a2, int32_t g4p_a3);
void    g4w3d2_9fa1a0(int32_t *g4p_eax0, int32_t g4p_a2, int32_t g4p_a3);
int32_t g4w3d2_a00190(int32_t g4p_eax0, int32_t g4p__114);
}

namespace {

template <typename OutPtr, typename ObjPtr, typename... Args>
inline void VCallSret(OutPtr out, ObjPtr obj, size_t byteOffset, Args... args)
{
    const auto vtableAddr = *reinterpret_cast<const uintptr_t *>(obj);
    const auto fnAddr = *reinterpret_cast<const uintptr_t *>(vtableAddr + byteOffset);
    reinterpret_cast<void (*)(OutPtr, ObjPtr, Args...)>(fnAddr)(out, obj, args...);
}

template <typename Base>
struct TailProbe : public Base {
    uint8_t m_probe;
};

constexpr int32_t  kLevelObjectTypePlayer            = 22;
constexpr uint32_t kModularSkinnedMeshNodeFourCC     = 1298489700u; // 'MSMN'
constexpr float    kRadToDeg                         = 57.2957763671875f;
constexpr float    kHalfPi                           = 1.5707964f;
constexpr float    kQuarterPi                        = 0.7853982f;
constexpr float    kPi                               = 3.1415927f;
constexpr float    kWaypointTurnPenaltyScale         = 254647.9f;
constexpr float    kWaypointTurnPenaltyMax           = 400000.0f;
constexpr float    kMoveRotationStepThresholdRad     = 0.049087387f; // pi / 64
constexpr float    kMoveSlerpSpeed                   = 6.6666665f;
constexpr float    kVoiceFadeStopDurationSec         = 0.05f;
constexpr float    kDefaultNpcInertia                = 0.00005f;  // 0x3851b717 (944879383)
constexpr float    kDefaultPlayerInertia             = 0.0001f;   // 0x38d1b717 (953267991)
constexpr float    kExitVehicleTimeoutMs             = 5000.0f;   // 0x459c4000 (1167867904)
constexpr float    kRagdollImpulseDefaultDurationMs  = 200.0f;    // 0x43480000 (1128792064)
constexpr float    kRagdollImpulsePlayerDurationMs   = 500.0f;    // 0x43fa0000 (1140457472)
constexpr float    kExplosionVerticalImpulse         = 60.0f;     // 0x42700000 (1114636288)
constexpr float    kExplosionHorizontalImpulseScale  = 20.0f;
constexpr float    kExplosionMinImpulseThreshold     = 100.0f;
constexpr float    kExplosionMaxMassThreshold        = 1000000.0f;
constexpr float    kFriendlyAlertRadiusSqOnFootCm    = 1000000.0f;
constexpr float    kFriendlyAlertRadiusSqVehicleCm   = 4000000.0f;
constexpr float    kFallProbeThresholdCm             = 130.0f;
constexpr float    kFallStepTimerDefaultSec          = 0.2f;      // 0x3e4ccccd (1045220557)
constexpr float    kCoverCylinderRadiusCm            = 80.0f;     // 0x42a00000 (1117782016)
constexpr float    kCoverCylinderOffsetCm            = 35.0f;     // 0x420c0000 (1108082688)
constexpr float    kCoverCylinderHeightCm            = 300.0f;    // 0x43960000 (1133903872)
constexpr uint32_t kFastSqrtFallbackBits             = 0x5D5E0B6Bu;
constexpr int32_t  kFastSqrtBias                     = 0x1FC00000;
constexpr int32_t  kHudElementIdDamageIndicator      = 39;

struct CharCoreVoxFadeStopParams {
    uint32_t pad00[3];
    float    fadeOutTime;
    float    volume1;
    float    volume2;
    uint16_t flags18;
    uint16_t pad1A;
    uint32_t field1C;
    uint8_t  flag20;
    uint8_t  pad21[3];
    uint32_t field24;
};
static_assert(sizeof(CharCoreVoxFadeStopParams) == 0x28, "CharCoreVoxFadeStopParams size mismatch");

// 116-byte PhysicsBox element stored in Character::m_physicsBoxes (+0x9fc..+0xa04).
struct CharCorePhysicsBox116 {
    void    *vptr;
    void    *field04;
    float    minX;
    float    minY;
    float    minZ;
    float    maxX;
    float    maxY;
    float    maxZ;
    void    *field20[4];
    void    *vecStart;
    void    *vecFinish;
    void    *vecEndOfStorage;
    void    *field3C[14];
};
static_assert(sizeof(CharCorePhysicsBox116) == 116, "CharCorePhysicsBox116 size mismatch");

struct CharCoreMeleeDamageEntry {
    int32_t damage;
    int32_t flags;
};
static_assert(sizeof(CharCoreMeleeDamageEntry) == 8, "CharCoreMeleeDamageEntry size mismatch");

struct CharCorePhysicsStepInput {
    float    velX;
    float    velY;
    float    velZ;
    float    deltaTimeSec;
    uint32_t transform[16];
    uint8_t  isPlayer;
    uint8_t  pad51[3];
    uint32_t field54;
    uint32_t field58;
    uint32_t flags5C;
};
static_assert(sizeof(CharCorePhysicsStepInput) == 0x60, "CharCorePhysicsStepInput size mismatch");

struct CharCorePhysicsStepOutput {
    float    fields00[8];
    uint8_t  flag20;
    uint8_t  pad21[3];
    uint32_t field24;
    uint32_t field28;
    uint32_t field2C;
    uint32_t field30;
    int32_t  groundState;
};
static_assert(sizeof(CharCorePhysicsStepOutput) == 0x38, "CharCorePhysicsStepOutput size mismatch");

struct CharCoreCoverProbeInput {
    float       dirX;
    float       dirY;
    float       dirZ;
    float       unused0C;
    const char *shapeName;
    float       radius;
    float       minOffset;
    float       height;
    float       maxDistance;
};
static_assert(sizeof(CharCoreCoverProbeInput) == 0x24, "CharCoreCoverProbeInput size mismatch");

struct CharCoreDebugLine {
    G4Vec3f start;
    G4Vec3f end;
    int32_t color;
};
static_assert(sizeof(CharCoreDebugLine) == 28, "CharCoreDebugLine size mismatch");

inline int32_t FloatBits(float f)
{
    int32_t bits = 0;
    std::memcpy(&bits, &f, sizeof(bits));
    return bits;
}

inline float BitsToFloat(uint32_t bits)
{
    float f = 0.0f;
    std::memcpy(&f, &bits, sizeof(f));
    return f;
}

inline uint8_t *AsBytes(void *ptr)
{
    return static_cast<uint8_t *>(ptr);
}

inline const uint8_t *AsBytes(const void *ptr)
{
    return static_cast<const uint8_t *>(ptr);
}

template <typename T>
inline T &FieldAt(void *base, size_t byteOffset)
{
    return *reinterpret_cast<T *>(AsBytes(base) + byteOffset);
}

template <typename T>
inline const T &FieldAt(const void *base, size_t byteOffset)
{
    return *reinterpret_cast<const T *>(AsBytes(base) + byteOffset);
}

inline void *ResolveVirtualBaseSubobject(void *obj, int32_t vbaseOffsetSlot)
{
    const auto *vptr = *reinterpret_cast<const uint8_t *const *>(obj);
    const int32_t offset = *reinterpret_cast<const int32_t *>(vptr + vbaseOffsetSlot);
    return AsBytes(obj) + offset;
}

inline float DistanceSquared3D(const G4Vec3f &a, const G4Vec3f &b)
{
    const float dx = a.x - b.x;
    const float dy = a.y - b.y;
    const float dz = a.z - b.z;
    return (dy * dy + dx * dx) + dz * dz;
}

inline Character *GetPlayerCharacter()
{
    return reinterpret_cast<Character *>(static_cast<uintptr_t>(sub_8F0680()));
}

inline uint32_t GetGameTimeMs()
{
    return dword_20DDD80;
}

inline bool IsRttiDerivedFrom(const void *rttiNode, const void *targetRtti)
{
    const auto *cur = static_cast<const uint32_t *>(rttiNode);
    while (cur != nullptr)
    {
        if (cur == targetRtti)
            return true;
        cur = reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(cur[1]));
    }
    return false;
}

inline void *GetIdentityMatrix4x4()
{
    if (byte_20D4920 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4920)) != 0)
    {
        std::memset(&dword_20D4940, 0, 0x40u);
        dword_20D4940 = 0x3F800000u;
        dword_20D4954 = 0x3F800000u;
        dword_20D4968 = 0x3F800000u;
        dword_20D497C = 0x3F800000u;
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4920));
    }
    return &dword_20D4940;
}

inline uint32_t *GetFactionManager()
{
    if (byte_20D5DE0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5DE0)) != 0)
    {
        sub_787620(static_cast<int>(reinterpret_cast<uintptr_t>(unk_20D5E00)));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5DE0));
        __cxa_atexit(
            reinterpret_cast<void (*)(void *)>(&sub_7BEFE0),
            unk_20D5E00,
            unk_20D1280);
    }
    return (byte_20D5E04 == 0) ? reinterpret_cast<uint32_t *>(unk_20D5E00) : nullptr;
}

inline void *GetVehicleLockManager()
{
    if (byte_20D3C30 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3C30)) != 0)
    {
        sub_630BF0(&dword_20D3C40);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3C30));
        __cxa_atexit(
            reinterpret_cast<void (*)(void *)>(&sub_6467F0),
            &dword_20D3C40,
            unk_20D1280);
    }
    return (byte_20D3C44 == 0) ? static_cast<void *>(&dword_20D3C40) : nullptr;
}

inline void *GetParticleEffectManager()
{
    if (byte_20D4B60 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4B60)) != 0)
    {
        sub_7B3590(&dword_20D4B80, nullptr);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4B60));
        __cxa_atexit(
            reinterpret_cast<void (*)(void *)>(&sub_7B7D00),
            &dword_20D4B80,
            unk_20D1280);
    }
    return (byte_20D4B84 == 0) ? static_cast<void *>(&dword_20D4B80) : nullptr;
}

inline void *GetAbilityManagerRaw()
{
    if (byte_20D4D00 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D00)) != 0)
    {
        sub_8155A0(unk_20D4D20);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D00));
        __cxa_atexit(
            reinterpret_cast<void (*)(void *)>(&sub_7F9D00),
            unk_20D4D20,
            unk_20D1280);
    }
    return (byte_20D4D24 == 0) ? static_cast<void *>(unk_20D4D20) : nullptr;
}

inline void *GetHudManagerRaw()
{
    if (byte_20D4980 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980)) != 0)
    {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980));
        __cxa_atexit(
            reinterpret_cast<void (*)(void *)>(&sub_835490),
            &dword_20D49A0,
            unk_20D1280);
    }
    return (byte_20D49A8 == 0) ? static_cast<void *>(&dword_20D49A0) : nullptr;
}

inline uint32_t *GetOnlineTrackerRaw()
{
    if (byte_20D2450 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2450)) != 0)
    {
        sub_557B70(static_cast<int>(reinterpret_cast<uintptr_t>(unk_20D2460)));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2450));
        __cxa_atexit(
            reinterpret_cast<void (*)(void *)>(&sub_550A70),
            unk_20D2460,
            unk_20D1280);
    }
    return (byte_20D2464 == 0) ? reinterpret_cast<uint32_t *>(unk_20D2460) : nullptr;
}

inline void *GetWeaponryManagerRaw()
{
    if (byte_20D34B0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D34B0)) != 0)
    {
        sub_5B54D0(&dword_20D34C0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D34B0));
        __cxa_atexit(
            reinterpret_cast<void (*)(void *)>(&sub_5D43D0),
            &dword_20D34C0,
            unk_20D1280);
    }
    return (byte_20D34C4 == 0) ? static_cast<void *>(&dword_20D34C0) : nullptr;
}

inline void *GetGraphicsSettingsManagerRaw()
{
    if (byte_20D5030 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5030)) != 0)
    {
        sub_804900(unk_20D5038);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5030));
        __cxa_atexit(
            reinterpret_cast<void (*)(void *)>(&sub_8136E0),
            unk_20D5038,
            unk_20D1280);
    }
    return (byte_20D503C == 0) ? static_cast<void *>(unk_20D5038) : nullptr;
}

inline void EnsureWeaponSystemInitialized()
{
    if (byte_20D4A50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50)) != 0)
    {
        sub_5B3AF0(&dword_20D4A60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50));
        __cxa_atexit(
            reinterpret_cast<void (*)(void *)>(&sub_5ABAF0),
            &dword_20D4A60,
            unk_20D1280);
    }
}

inline void SetCombatTargetWithLockOffset(Character *character, LevelObject *target)
{
    const int handleArg = (target != nullptr)
        ? static_cast<int>(reinterpret_cast<uintptr_t>(AsBytes(target) + 12))
        : 0;
    sub_5F76C0(reinterpret_cast<uint32_t *>(&character->m_combatTarget), handleArg);
    if (character->m_combatTarget != nullptr)
    {
        FieldAt<float>(character, 0x904) = static_cast<float>(
            G4_VCALL<double>(character->m_combatTarget, 228));
        FieldAt<uint32_t>(character, 0x8fc) = 0;
        FieldAt<uint32_t>(character, 0x900) = 0;
    }
}

inline int32_t GetVehicleSeatDoorIndex(Vehicle *vehicle, int32_t seatIndex)
{
    if (!sub_86BDE0(static_cast<int>(reinterpret_cast<uintptr_t>(vehicle)), seatIndex))
        return -1;
    const auto *seatTable = reinterpret_cast<const uint8_t *>(
        static_cast<uintptr_t>(FieldAt<uint32_t>(vehicle, 0x450)));
    return *reinterpret_cast<const int32_t *>(seatTable + 20 * seatIndex + 8);
}

inline void ResetAnimRequest(CharacterAnimRequest &req)
{
    req.m_flag00 = false;
    req.m_flag01 = false;
    req.m_flag02 = false;
    req.m_field04 = 0;
    req.m_slot = -1;
    req.m_animId = -1;
    req.m_blendTimeMs = 125;
    req.m_playbackSpeed = 1.0f;
    req.m_actionId = -1;
    req.m_sourceActionId = -1;
    req.m_field20 = 0;
    req.m_blendOutTimeMs = 0;
    req.m_flag28 = false;
}

// Resets the embedded cover-system state block at Character+0x7b0..+0x858 (used by init & clean).
inline void ResetCoverState(Character *self)
{
    sub_67E990(reinterpret_cast<uint32_t *>(&self->m_nearbyCover), 0);

    FieldAt<uint32_t>(self, 0x7ec) = 0;
    FieldAt<uint32_t>(self, 0x7f0) = 0;
    FieldAt<uint32_t>(self, 0x7f4) = 0;
    FieldAt<int32_t>(self, 0x7f8) = -1;
    FieldAt<int32_t>(self, 0x7fc) = 3;
    FieldAt<uint32_t>(self, 0x800) = 0;
    FieldAt<int32_t>(self, 0x804) = -1;

    sub_67E990(&FieldAt<uint32_t>(self, 0x808), 0);
    std::memset(AsBytes(self) + 0x80c, 0, 0x858 - 0x80c);
    FieldAt<int32_t>(self, 0x830) = -1;
    FieldAt<int32_t>(self, 0x834) = -1;
    FieldAt<uint8_t>(self, 0x858) = 0;

    self->m_isInCover = false;
    FieldAt<uint8_t>(self, 0x7b1) = 0;
    FieldAt<uint8_t>(self, 0x7b2) = 0;
    FieldAt<uint8_t>(self, 0x7b3) = 1;
    FieldAt<int32_t>(self, 0x7b4) = 4;
}

inline void ClearNavigationRuntimeState(Character *self)
{
    FieldAt<uint32_t>(self, 0x710) = FieldAt<uint32_t>(self, 0x70c);
    FieldAt<uint32_t>(self, 0x71c) = FieldAt<uint32_t>(self, 0x718);
    FieldAt<uint32_t>(self, 0x10b8) = 0;
    FieldAt<uint32_t>(self, 0x10bc) = 0;
    FieldAt<uint32_t>(self, 0x10c0) = 0;
    FieldAt<uint8_t>(self, 0x10c4) = 0;
    FieldAt<uint8_t>(self, 0x10c5) = 0;
    FieldAt<uint8_t>(self, 0x10c6) = 0;
    FieldAt<uint8_t>(self, 0x10c7) = 0;
    FieldAt<uint32_t>(self, 0x10c8) = 0;
    FieldAt<int32_t>(self, 0x10cc) = -1;
    FieldAt<uint32_t>(self, 0x10d0) = 0;
    FieldAt<uint32_t>(self, 0x10d4) = 0;
    FieldAt<uint32_t>(self, 0x10dc) = 0;
    FieldAt<uint32_t>(self, 0x10e0) = 0;
    FieldAt<uint32_t>(self, 0x10e4) = 0;
    FieldAt<uint32_t>(self, 0x10e8) = 0;
    FieldAt<uint32_t>(self, 0x10ec) = 0;
    FieldAt<uint32_t>(self, 0x10f0) = 0;
    FieldAt<uint32_t>(self, 0x10f4) = 0;
    FieldAt<uint32_t>(self, 0x10f8) = 0;
    FieldAt<uint32_t>(self, 0x10fc) = 0;
    FieldAt<uint8_t>(self, 0x79a) = 0;
    FieldAt<uint8_t>(self, 0xc85) = 0;
}

inline uint32_t *FindModularSkinnedMeshSceneNode(Character *self)
{
    auto *sceneNode = static_cast<uint32_t *>(self->GetGlitchSceneNode());
    G4VectorRaw matchedNodes{};
    auto *sceneMgr = *reinterpret_cast<void **>(sub_B97E00() + 16);

    uint32_t *rootNodeHandle = sceneNode;
    if (rootNodeHandle != nullptr)
    {
        const int32_t refBaseOffset = *reinterpret_cast<const int32_t *>(
            *reinterpret_cast<const uint8_t *const *>(rootNodeHandle) - 16);
        __sync_add_and_fetch(
            reinterpret_cast<uint32_t *>(AsBytes(rootNodeHandle) + refBaseOffset + 4),
            1u);
    }

    G4_VCALL<void>(
        sceneMgr,
        36,
        static_cast<int32_t>(kModularSkinnedMeshNodeFourCC),
        &matchedNodes,
        &rootNodeHandle);

    sub_5EDFE0(&rootNodeHandle);

    uint32_t *resultNode = nullptr;
    auto **begin = reinterpret_cast<uint32_t **>(matchedNodes.m_start);
    auto **end = reinterpret_cast<uint32_t **>(matchedNodes.m_finish);
    if (begin != end)
    {
        resultNode = *begin;
        for (uint32_t **it = begin; it != end; ++it)
            sub_5EDFE0(it);
    }
    if (begin != nullptr)
        sub_4EBE40(static_cast<int>(reinterpret_cast<uintptr_t>(begin)));

    return resultNode;
}

inline bool IsActivePhysicsGroundedState(const Character *self)
{
    if (FieldAt<int32_t>(self, 0xe54) != 1 || self->m_physicsCharacterBody == nullptr)
        return false;
    void *physBase = ResolveVirtualBaseSubobject(self->m_physicsCharacterBody, -12);
    return G4_VCALL<uint8_t>(physBase, 56) != 0;
}

// ============================================================================
// Migrated Character core helpers (shared by virtual methods, TU17 bridges,
// and mandatory g4w3d2_* exports where non-void return ABI is preserved)
// ============================================================================

// Binary VA: 0x98d1d0
uint16_t *DrawCharacterDebugImpl(Character *self)
{
    const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));

    if (self->m_type == kLevelObjectTypePlayer)
    {
        if (byte_20D75C0 != 0)
        {
            const struct { float radius; int32_t color; } playerRings[6] = {
                { static_cast<float>(static_cast<int32_t>(off_20C16E0)),    static_cast<int32_t>(0xFF0000C8u) },
                { static_cast<float>(static_cast<int32_t>(off_20C16D0[0])), static_cast<int32_t>(0xFF0000FFu) },
                { static_cast<float>(static_cast<int32_t>(off_20C16A0[0])), static_cast<int32_t>(0xFF00C800u) },
                { static_cast<float>(static_cast<int32_t>(off_20C1690)),    static_cast<int32_t>(0xFF00FF00u) },
                { static_cast<float>(static_cast<int32_t>(off_20C16C0[0])), static_cast<int32_t>(0xFFC80000u) },
                { static_cast<float>(static_cast<int32_t>(off_20C16B0[0])), static_cast<int32_t>(0xFFFF0000u) },
            };
            for (const auto &ring : playerRings)
            {
                G4Vec3f ringPos = self->GetPosition();
                ringPos.z += 50.0f;
                int32_t color = ring.color;
                sub_62B340(static_cast<int>(reinterpret_cast<uintptr_t>(&ringPos)), ring.radius, 0x168u, &color);
            }
        }
    }
    else if (byte_20D75C0 != 0)
    {
        G4Vec3f anchorPos{
            FieldAt<float>(self, 0x1024),
            FieldAt<float>(self, 0x1028),
            FieldAt<float>(self, 0x102c) + 50.0f
        };
        int32_t white = -1;
        sub_62B340(static_cast<int>(reinterpret_cast<uintptr_t>(&anchorPos)), 25.0f, 0x168u, &white);
    }

    if (FieldAt<uint8_t>(self, 0xdcc) != 0)
    {
        const G4Vec3f rightDir = self->GetRight();
        const G4Vec3f frontDir = self->GetFront();

        auto *sceneTransform = static_cast<const float *>(GetIdentityMatrix4x4());
        if (self->GetGlitchSceneNode() != nullptr)
        {
            void *node = self->GetGlitchSceneNode();
            sceneTransform = G4_VCALL<const float *>(node, 72);
        }
        const float forwardX = sceneTransform[8];
        const float forwardY = sceneTransform[9];
        const float forwardZ = sceneTransform[10];

        G4Vec3f origin{};
        sub_C126E0(&origin.x, reinterpret_cast<float *>(self));
        origin.z += 100.0f;

        G4Vec3f endPoint{ origin.x + rightDir.x * 300.0f, origin.y + rightDir.y * 300.0f, origin.z };
        sub_62AB50(reinterpret_cast<int *>(&origin), reinterpret_cast<int *>(&endPoint), static_cast<int32_t>(0xFF0000FFu));

        endPoint = { origin.x + frontDir.x * 300.0f, origin.y + frontDir.y * 300.0f, origin.z };
        sub_62AB50(reinterpret_cast<int *>(&origin), reinterpret_cast<int *>(&endPoint), static_cast<int32_t>(0xFF00FF00u));

        endPoint = { origin.x + forwardX * 300.0f, origin.y + forwardY * 300.0f, origin.z + forwardZ * 300.0f };
        sub_62AB50(reinterpret_cast<int *>(&origin), reinterpret_cast<int *>(&endPoint), static_cast<int32_t>(0xFFFF0000u));

        auto *linkTargetA = FieldAt<LevelObject *>(self, 0x1094);
        if (linkTargetA != nullptr)
        {
            G4Vec3f fromPos = self->GetPosition();
            fromPos.z += 50.0f;
            G4Vec3f toPos = linkTargetA->GetPosition();
            toPos.z += 50.0f;
            sub_62AB50(reinterpret_cast<int *>(&fromPos), reinterpret_cast<int *>(&toPos), -1);
        }

        auto *linkTargetB = FieldAt<LevelObject *>(self, 0x488);
        if (linkTargetB != nullptr)
        {
            G4Vec3f fromPos = self->GetPosition();
            fromPos.z += 50.0f;
            G4Vec3f toPos = linkTargetB->GetPosition();
            toPos.z += 50.0f;
            sub_62AB50(reinterpret_cast<int *>(&fromPos), reinterpret_cast<int *>(&toPos), -1);
        }

        G4Vec3f markerA{ FieldAt<float>(self, 0x3ec), FieldAt<float>(self, 0x3f0), FieldAt<float>(self, 0x3f4) + 50.0f };
        int32_t whiteA = -1;
        sub_62B340(static_cast<int>(reinterpret_cast<uintptr_t>(&markerA)), 50.0f, 0x168u, &whiteA);

        G4Vec3f markerB{ FieldAt<float>(self, 0xdb4), FieldAt<float>(self, 0xdb8), FieldAt<float>(self, 0xdbc) + 50.0f };
        int32_t whiteB = -1;
        sub_62B340(static_cast<int>(reinterpret_cast<uintptr_t>(&markerB)), 50.0f, 0x168u, &whiteB);

        if (FieldAt<uint32_t>(self, 0x978) != 0)
        {
            const int weapon = static_cast<int>(reinterpret_cast<uintptr_t>(self->getWeapon()));
            if (!sub_5B1A50(weapon))
            {
                G4Vec3f aimOrigin = self->GetPosition();
                aimOrigin.z += 50.0f;
                const G4Vec3f aimBaseA = self->GetPosition();
                G4Vec3f aimEndA{
                    aimBaseA.x + FieldAt<float>(self, 0x940) * 1000.0f,
                    aimBaseA.y + FieldAt<float>(self, 0x944) * 1000.0f,
                    (aimBaseA.z + 50.0f) + FieldAt<float>(self, 0x948) * 1000.0f
                };
                sub_62AB50(reinterpret_cast<int *>(&aimOrigin), reinterpret_cast<int *>(&aimEndA), -1);

                aimOrigin = self->GetPosition();
                aimOrigin.z += 50.0f;
                const G4Vec3f aimBaseB = self->GetPosition();
                G4Vec3f aimEndB{
                    aimBaseB.x + FieldAt<float>(self, 0x94c) * 1000.0f,
                    aimBaseB.y + FieldAt<float>(self, 0x950) * 1000.0f,
                    (aimBaseB.z + 50.0f) + FieldAt<float>(self, 0x954) * 1000.0f
                };
                sub_62AB50(reinterpret_cast<int *>(&aimOrigin), reinterpret_cast<int *>(&aimEndB), -1);
            }
        }
    }

    auto &debugLinesVec = FieldAt<G4VectorRaw>(self, 0xdc0);
    if (FieldAt<uint8_t>(self, 0xdd7) != 0)
    {
        auto *lines = reinterpret_cast<CharCoreDebugLine *>(debugLinesVec.m_start);
        auto *linesEnd = reinterpret_cast<CharCoreDebugLine *>(debugLinesVec.m_finish);
        for (size_t idx = 0; idx < static_cast<size_t>(linesEnd - lines); ++idx)
        {
            sub_62AB50(
                reinterpret_cast<int *>(&lines[idx].start),
                reinterpret_cast<int *>(&lines[idx].end),
                lines[idx].color);
            lines = reinterpret_cast<CharCoreDebugLine *>(debugLinesVec.m_start);
            linesEnd = reinterpret_cast<CharCoreDebugLine *>(debugLinesVec.m_finish);
        }
    }
    else
    {
        debugLinesVec.m_finish = debugLinesVec.m_start;
    }

    if (FieldAt<uint8_t>(self, 0xdd8) != 0)
        sub_9850B0(reinterpret_cast<float *>(self));
    if (FieldAt<uint8_t>(self, 0xdd9) != 0)
        sub_97F450(reinterpret_cast<int *>(self));
    if (FieldAt<uint8_t>(self, 0xdda) != 0)
        sub_98CBA0(selfAddr);
    if (FieldAt<uint8_t>(self, 0xddb) != 0)
        sub_9868E0(reinterpret_cast<int *>(self));

    if (FieldAt<uint8_t>(self, 0xddc) != 0 || byte_20D7644 != 0)
    {
        const int navPath = FieldAt<int32_t>(self, 0x10b8);
        if (navPath != 0)
        {
            const int32_t nodeCount = static_cast<int32_t>(
                (FieldAt<int32_t>(reinterpret_cast<void *>(static_cast<uintptr_t>(navPath)), 0x214) -
                 FieldAt<int32_t>(reinterpret_cast<void *>(static_cast<uintptr_t>(navPath)), 0x210)) / 20);
            if (nodeCount > 0)
            {
                const int32_t nodeColors[4] = {
                    static_cast<int32_t>(0xFFFF0000u),
                    static_cast<int32_t>(0xFF0000FFu),
                    static_cast<int32_t>(0xFF00FF00u),
                    0
                };
                const int32_t lastIdx = nodeCount - 1;
                for (int32_t i = 0; i < lastIdx; ++i)
                {
                    const int curPath = FieldAt<int32_t>(self, 0x10b8);
                    const auto *nodeA = reinterpret_cast<const float *>(sub_8EFEB0(curPath, i));
                    const auto *nodeB = reinterpret_cast<const float *>(sub_8EFEB0(curPath, i + 1));

                    G4Vec3f posA{ nodeA[0], nodeA[1], nodeA[2] + 15.0f };
                    G4Vec3f posB{ nodeB[0], nodeB[1], nodeB[2] + 15.0f };
                    int32_t segColor = -1;

                    if (i == FieldAt<int32_t>(self, 0x10cc))
                    {
                        segColor = static_cast<int32_t>(0xFF64FF64u);
                        float heightOffset = 0.0f;
                        if (self->getVehicle() != nullptr)
                        {
                            const int activePath = FieldAt<int32_t>(self, 0x10b8);
                            if (activePath == 0 ||
                                FieldAt<uint8_t>(reinterpret_cast<void *>(static_cast<uintptr_t>(activePath)), 0x228) != 0)
                            {
                                const int vehAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self->getVehicle()));
                                const int vehTypeIdx = sub_86F9D0(vehAddr);
                                heightOffset = static_cast<float>(
                                    *reinterpret_cast<const int32_t *>(
                                        static_cast<uintptr_t>(dword_20D9570) + 184 * vehTypeIdx + 40));
                            }
                        }
                        posB.x += FieldAt<float>(self, 0x10f8);
                        posB.y += FieldAt<float>(self, 0x10fc);
                        posB.z += heightOffset;
                    }

                    sub_62AB50(reinterpret_cast<int *>(&posA), reinterpret_cast<int *>(&posB), segColor);

                    const int pathForColor = FieldAt<int32_t>(self, 0x10b8);
                    const uint8_t rawFlag = FieldAt<uint8_t>(sub_8EFEB0(pathForColor, i), 16);
                    const int32_t colorIdx = static_cast<int32_t>(static_cast<int8_t>(static_cast<uint8_t>(rawFlag << 6)) >> 6);
                    const auto *cylNode = reinterpret_cast<const float *>(sub_8EFEB0(pathForColor, i));
                    G4Vec3f cylPos{ cylNode[0], cylNode[1], cylNode[2] };
                    sub_62DC90(&cylPos.x, 15.0f, 10.0f, nodeColors[colorIdx]);
                }

                const int pathEnd = FieldAt<int32_t>(self, 0x10b8);
                const uint8_t lastFlag = FieldAt<uint8_t>(sub_8EFEB0(pathEnd, lastIdx), 16);
                const int32_t lastColorIdx = static_cast<int32_t>(static_cast<int8_t>(static_cast<uint8_t>(lastFlag << 6)) >> 6);
                const auto *lastNode = reinterpret_cast<const float *>(sub_8EFEB0(pathEnd, lastIdx));
                G4Vec3f lastPos{ lastNode[0], lastNode[1], lastNode[2] };
                sub_62DC90(&lastPos.x, 15.0f, 10.0f, nodeColors[lastColorIdx]);

                const auto *firstNode = reinterpret_cast<const float *>(sub_8EFEB0(pathEnd, 0));
                G4Vec3f firstPos{ firstNode[0], firstNode[1], firstNode[2] };
                sub_62DC90(&firstPos.x, 15.0f, 40.0f, static_cast<int32_t>(0xFF9600FFu));

                auto **wpBegin = FieldAt<void **>(self, 0x4a8);
                auto **wpEnd = FieldAt<void **>(self, 0x4ac);
                for (size_t idx = 0; idx < static_cast<size_t>(wpEnd - wpBegin); ++idx)
                {
                    const auto *wpPos = G4_VCALL<const float *>(wpBegin[idx], 8);
                    G4Vec3f markerPos{ wpPos[0], wpPos[1], wpPos[2] };
                    sub_62DC90(&markerPos.x, 15.0f, 10.0f, nodeColors[0]);
                    wpBegin = FieldAt<void **>(self, 0x4a8);
                    wpEnd = FieldAt<void **>(self, 0x4ac);
                }
            }
        }

        const void *navEdge = FieldAt<const void *>(self, 0xe94);
        if (navEdge != nullptr)
        {
            const auto *p0 = FieldAt<const float *>(navEdge, 28);
            const auto *p1 = FieldAt<const float *>(navEdge, 32);
            const float dx = p1[0] - p0[0];
            const float dy = p1[1] - p0[1];
            G4Vec3f edgeStart{ p0[0], p0[1], p0[2] + 15.0f };
            G4Vec3f edgeEnd{ p1[0], p1[1], p1[2] + 15.0f };

            G4Vec3f arrowDir{ -dx, -dy, 0.0f };
            float *normDir = sub_5ED3D0(&arrowDir.x);
            normDir[0] *= 200.0f;
            normDir[1] *= 200.0f;
            normDir[2] *= 200.0f;

            G4Vec3f arrowBase{
                (edgeStart.x - arrowDir.x) + dx * 0.5f,
                (edgeStart.y - arrowDir.y) + dy * 0.5f,
                (edgeStart.z - arrowDir.z) + (edgeEnd.z - edgeStart.z) * 0.5f
            };
            const float halfY = arrowDir.y * 0.5f;
            arrowDir.y = arrowDir.y * 0.8660254f + arrowDir.x * 0.5f;
            arrowDir.x = arrowDir.x * 0.8660254f - halfY;
            G4Vec3f arrowTip{ arrowBase.x + arrowDir.x, arrowBase.y + arrowDir.y, arrowBase.z + arrowDir.z };

            sub_62AB50(reinterpret_cast<int *>(&edgeStart), reinterpret_cast<int *>(&edgeEnd), static_cast<int32_t>(0x802000FFu));
            sub_62AB50(reinterpret_cast<int *>(&arrowBase), reinterpret_cast<int *>(&arrowTip), static_cast<int32_t>(0x8000C8FFu));
        }

        G4Vec3f steerPosA{ FieldAt<float>(self, 0xe7c), FieldAt<float>(self, 0xe80), FieldAt<float>(self, 0xe84) };
        sub_62DC90(&steerPosA.x, 0.0f, 50.0f, static_cast<int32_t>(0xFFFF8080u));
        G4Vec3f steerPosB{ FieldAt<float>(self, 0xe88), FieldAt<float>(self, 0xe8c), FieldAt<float>(self, 0xe90) };
        sub_62DC90(&steerPosB.x, 0.0f, 50.0f, static_cast<int32_t>(0xFFFF8080u));

        int32_t openColor = static_cast<int32_t>(0xFFFFC800u);
        int32_t closedColor = static_cast<int32_t>(0xFF003208u);
        int32_t wpCircleColor = static_cast<int32_t>(0xFF64FF64u);
        G4Vec3f zLift{ 0.0f, 0.0f, 15.0f };

        const int openTree = FieldAt<int32_t>(self, 0xe98);
        if (openTree != 0)
        {
            int node = FieldAt<int32_t>(reinterpret_cast<void *>(static_cast<uintptr_t>(openTree)), 12);
            while (node != FieldAt<int32_t>(self, 0xe98) + 4)
            {
                sub_6E2020(FieldAt<int32_t>(reinterpret_cast<void *>(static_cast<uintptr_t>(node)), 16), &zLift.x, &openColor);
                node = sub_19048E0(node);
            }
        }

        const int closedTree = FieldAt<int32_t>(self, 0xe9c);
        if (closedTree != 0)
        {
            int node = FieldAt<int32_t>(reinterpret_cast<void *>(static_cast<uintptr_t>(closedTree)), 12);
            while (node != FieldAt<int32_t>(self, 0xe9c) + 4)
            {
                sub_6E2020(FieldAt<int32_t>(reinterpret_cast<void *>(static_cast<uintptr_t>(node)), 16), &zLift.x, &closedColor);
                node = sub_19048E0(node);
            }
        }

        auto *navNodeBegin = FieldAt<int32_t *>(self, 0x4a8);
        auto *navNodeEnd = FieldAt<int32_t *>(self, 0x4ac);
        for (size_t idx = 0; idx < static_cast<size_t>(navNodeEnd - navNodeBegin); ++idx)
        {
            const auto *nodePos = reinterpret_cast<const float *>(static_cast<uintptr_t>(sub_6E0BB0(navNodeBegin[idx])));
            G4Vec3f circlePos{ zLift.x + nodePos[0], zLift.y + nodePos[1], zLift.z + nodePos[2] };
            sub_62B340(static_cast<int>(reinterpret_cast<uintptr_t>(&circlePos)), 10.0f, 6u, &wpCircleColor);
            navNodeBegin = FieldAt<int32_t *>(self, 0x4a8);
            navNodeEnd = FieldAt<int32_t *>(self, 0x4ac);
        }
    }

    if (FieldAt<uint8_t>(self, 0xdd2) != 0 ||
        FieldAt<uint8_t>(self, 0xdd3) != 0 ||
        FieldAt<uint8_t>(self, 0xdd4) != 0)
    {
        sub_97F820(selfAddr);
    }

    uint16_t *result = reinterpret_cast<uint16_t *>(self->getWeapon());
    if (result != nullptr)
    {
        void *weapon = self->getWeapon();
        result = G4_VCALL<uint16_t *>(weapon, 28);
    }

    if (FieldAt<uint8_t>(self, 0xdce) != 0)
    {
        result = reinterpret_cast<uint16_t *>(self->m_combatTarget);
        if (result != nullptr)
        {
            const int32_t colorMask = -(FieldAt<uint8_t>(self, 0x441) == 0);
            G4Vec3f targetPos = self->m_combatTarget->GetPosition();
            targetPos.z += 100.0f;
            G4Vec3f selfPos = self->GetPosition();
            selfPos.z += 100.0f;
            result = sub_62AD70(
                static_cast<int>(reinterpret_cast<uintptr_t>(&selfPos)),
                static_cast<int>(reinterpret_cast<uintptr_t>(&targetPos)),
                0.0f,
                (colorMask & static_cast<int32_t>(0xFF000100u)) - 1);
            if (FieldAt<uint8_t>(self, 0xdb0) != 0)
            {
                int32_t white = -1;
                return reinterpret_cast<uint16_t *>(static_cast<uintptr_t>(
                    sub_62B340(static_cast<int>(reinterpret_cast<uintptr_t>(AsBytes(self) + 0xdb4)), 25.0f, 0x168u, &white)));
            }
        }
    }

    return result;
}

// Binary VA: 0x997090
int32_t EjectFromMotoImpl(Character *self, const G4Vec3f &vel)
{
    const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));
    auto *selfU32 = reinterpret_cast<uint32_t *>(self);

    Vehicle *vehicle = self->getVehicle();
    sub_992A00(selfAddr, 1);
    self->resetCollisions();
    sub_995C20(selfU32);

    G4Vec3f raisedPos = self->GetPosition();
    raisedPos.z += 100.0f;
    self->SetPosition(raisedPos);

    auto *sceneNode = reinterpret_cast<glitch::scene::ISceneNode::Self *>(self->GetGlitchSceneNode());
    glitch::scene::ISceneNode::updateAbsolutePosition(sceneNode, true);

    if (vehicle != nullptr)
    {
        G4_VCALL<void>(vehicle, 420);
        sub_86D5E0(static_cast<int>(reinterpret_cast<uintptr_t>(vehicle)));
        G4_VCALL<void>(vehicle, 768);
    }

    self->initializeExitVehicle(true);
    self->applyDamage(500, 13, 0x80000, nullptr);
    sub_995690(selfU32);

    FieldAt<uint32_t>(self, 0x136c) = 1;
    void *physBase = ResolveVirtualBaseSubobject(self->m_physicsCharacterBody, -12);
    G4Vec3f ignoredPhysPos{};
    VCallSret(&ignoredPhysPos, physBase, 100);

    self->m_explosionImpulse = vel;
    const float impulseDuration = (self->m_type == kLevelObjectTypePlayer)
        ? kRagdollImpulsePlayerDurationMs
        : kRagdollImpulseDefaultDurationMs;
    self->m_ragdollImpulseDuration = impulseDuration;
    self->m_ragdollImpulseTimer = impulseDuration;

    self->restoreLastOnFootWeapon();
    self->finalizeExitVehicle(true);
    return 0;
}

// Binary VA: 0x997f30
int32_t GetModularMeshModuleNameImpl(Character *self, const char *categoryName)
{
    uint32_t *meshNode = FindModularSkinnedMeshSceneNode(self);
    if (meshNode == nullptr)
        return 0;

    auto **meshSelf = reinterpret_cast<glitch::collada::CModularSkinnedMesh::Self **>(meshNode);
    const int32_t categoryId = glitch::collada::CModularSkinnedMeshSceneNode::getCategoryId(
        meshSelf,
        const_cast<char *>(categoryName));
    if (categoryId < 0)
        return 0;

    return glitch::collada::CModularSkinnedMeshSceneNode::getCurrentModuleName(meshSelf, categoryId);
}

// Binary VA: 0x998030
int32_t AttachModularMeshImpl(Character *self, const char *categoryName, const char *moduleName)
{
    uint32_t *meshNode = FindModularSkinnedMeshSceneNode(self);
    if (meshNode != nullptr)
    {
        auto **meshSelf = reinterpret_cast<glitch::collada::CModularSkinnedMesh::Self **>(meshNode);
        const int32_t categoryId = glitch::collada::CModularSkinnedMeshSceneNode::getCategoryId(
            meshSelf,
            const_cast<char *>(categoryName));
        const int32_t moduleId = glitch::collada::CModularSkinnedMeshSceneNode::getModuleId(
            meshSelf,
            const_cast<char *>(moduleName));
        glitch::collada::CModularSkinnedMeshSceneNode::setCategoryModule(meshSelf, categoryId, moduleId, true);

        if (self == GetPlayerCharacter())
        {
            G4CowStringSlot moduleShortName{};
            g4_std::string::construct_from_cstr(&moduleShortName.data, const_cast<char *>(moduleName + 1));
            char *dashPos = sub_1937EB0(reinterpret_cast<int *>(&moduleShortName.data), '-', 0u);
            const uint32_t length = *(reinterpret_cast<const uint32_t *>(moduleShortName.data) - 3);
            const uint32_t dashIdx = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(dashPos));
            if (dashIdx > length)
                sub_1900210("basic_string::erase");
            g4_std::string::clear(&moduleShortName.data, dashIdx, static_cast<int>(length - dashIdx), 0);
            sub_95D850(static_cast<int>(reinterpret_cast<uintptr_t>(self)), categoryId, moduleShortName.data);
            g4_std::string::Destroy(&moduleShortName.data);
        }
    }

    return sub_C1BB90(reinterpret_cast<uint32_t *>(self));
}

// Binary VA: 0x9ace60
int32_t TriggerExitVehicleImpl(Character *self, bool closeDoor, bool ejectFast)
{
    const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));
    Vehicle *vehicle = self->getVehicle();
    if (vehicle == nullptr)
    {
        self->clearVehicleInteractions(false);
        return 0;
    }

    const int vehAddr = static_cast<int>(reinterpret_cast<uintptr_t>(vehicle));

    bool canExit = (FieldAt<uint8_t>(self, 0x796) != 0);
    if (!canExit && self->m_type == kLevelObjectTypePlayer)
        canExit = !sub_631070(GetVehicleLockManager());

    if (!canExit)
    {
        const uint8_t vehAlive = G4_VCALL<uint8_t>(vehicle, 212);
        if (vehAlive == 0)
        {
            // Note: LevelObject.h field names are swapped: m_maxHealthSecure (+0x120) is current HP.
            self->m_maxHealthSecure = 0;
            return static_cast<int32_t>(reinterpret_cast<uintptr_t>(&self->m_maxHealthSecure));
        }
        return static_cast<int32_t>(vehAlive);
    }

    auto *exitTimeoutBlock = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_4EBBF0(0x14u, 1)));
    const uint32_t timeoutBits = static_cast<uint32_t>(FloatBits(kExitVehicleTimeoutMs));
    exitTimeoutBlock[0] = timeoutBits;
    exitTimeoutBlock[1] = timeoutBits;
    exitTimeoutBlock[2] = timeoutBits;
    exitTimeoutBlock[3] = 0;
    exitTimeoutBlock[4] = 0;
    self->m_enterVehicleTask = exitTimeoutBlock;

    if ((self->m_charStateFlagsLo & 0x40000000u) == 0)
        sub_9859D0(reinterpret_cast<int *>(self));

    sub_6567A0(&self->m_targetVehicleHandle, AsBytes(vehicle) + 12);

    const float vehSpeed = static_cast<float>(G4_VCALL<double>(vehicle, 216));
    bool airborneTooHigh = false;
    if (G4_VCALL<uint8_t>(vehicle, 428) != 0)
    {
        const uint32_t wheelBegin = FieldAt<uint32_t>(vehicle, 0x9c8);
        const uint32_t wheelEnd = FieldAt<uint32_t>(vehicle, 0x9cc);
        airborneTooHigh = (wheelBegin == wheelEnd) ||
            (FieldAt<float>(reinterpret_cast<const void *>(static_cast<uintptr_t>(wheelBegin)), 76) > 100.0f);
    }
    const bool bikeOrSpecialExit =
        (FieldAt<uint8_t>(vehicle, 0x46f) == 0 && (static_cast<uint32_t>(sub_86EBF0(vehAddr)) & 0xFFu) != 0);

    if ((ejectFast || vehSpeed > 18.0f || airborneTooHigh || bikeOrSpecialExit) && !sub_870740(vehAddr))
    {
        self->m_vehicleInteractFlags |= 8u;
    }
    else
    {
        self->m_vehicleInteractFlags |= 4u;
        if (closeDoor && FieldAt<uint8_t>(vehicle, 0x3f2) != 0 && (static_cast<uint32_t>(sub_86EBF0(vehAddr)) & 0xFFu) == 0)
            self->m_charStateFlagsHi |= 8u;
        FieldAt<uint8_t>(self, 0xc7e) = 1;
    }

    self->m_charStateFlagsLo &= 0xFF7FFFFFu;
    self->m_charStateFlagsHi |= 1u;
    return static_cast<int32_t>(self->m_charStateFlagsHi);
}

// Binary VA: 0x9e54b0
uint32_t *CleanCharacterImpl(Character *self)
{
    const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));
    auto *selfU32 = reinterpret_cast<uint32_t *>(self);

    if (self->getWeapon() != nullptr)
        EnsureWeaponSystemInitialized();

    CharCoreVoxFadeStopParams stopParams{};
    stopParams.fadeOutTime = kVoiceFadeStopDurationSec;
    stopParams.volume1 = 1.0f;
    stopParams.volume2 = 1.0f;
    sub_AB1FF0(
        static_cast<int>(reinterpret_cast<uintptr_t>(sub_5F28E0())),
        2,
        reinterpret_cast<vox::EmitterHandle::Self *>(&self->m_voiceEmitter),
        static_cast<int>(reinterpret_cast<uintptr_t>(&stopParams)));

    if (self->m_vehicle != nullptr)
    {
        sub_892760(reinterpret_cast<int *>(self->m_vehicle), selfAddr);
        self->m_charStateFlagsLo &= ~0x100u;
    }

    if (self->m_animGraphController != nullptr)
    {
        const int animCtrlAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self->m_animGraphController));
        uint32_t *blendNodeA = sub_97C4D0(animCtrlAddr, 6);
        sub_A04A90(blendNodeA + 10, 0, FloatBits(1.0f));
        uint32_t *blendNodeB = sub_97C4D0(animCtrlAddr, 6);
        sub_A04A90(blendNodeB + 10, 1, 0);
    }

    sub_A6DB30(reinterpret_cast<uint32_t *>(self->getAIController()));

    if (self->m_vec04.m_finish != self->m_vec04.m_start)
        sub_9D4450(selfAddr, 156, FloatBits(1.0f), 125, 0, 1);

    self->m_floatC94 = (self == GetPlayerCharacter()) ? kDefaultPlayerInertia : kDefaultNpcInertia;
    self->m_flagC90 = true;

    const uint32_t savedFlags = self->m_flags;
    FieldAt<uint8_t>(self, 0xea7) = 0;
    FieldAt<uint8_t>(self, 0xea6) = 0;
    FieldAt<uint8_t>(self, 0xea8) = 0;
    self->m_lockedAnimActionId = -1;
    self->m_animLockActive = false;
    self->m_animLockInterruptible = true;
    self->m_flags = 0;
    self->SetFlag(4, (savedFlags & 4u) != 0);
    self->SetFlag(64, (savedFlags & 0x40u) != 0);
    self->SetFlag(1, (savedFlags & 1u) != 0);

    const bool hadActionState = (FieldAt<uint8_t>(self, 0xb30) != 0);
    self->m_fieldB44 = 0;
    if (hadActionState)
        sub_9DA470(selfAddr, 1);

    self->cleanPhysic();
    self->clearVehicleInteractions(false);
    SetCombatTargetWithLockOffset(self, nullptr);

    FieldAt<uint32_t>(self, 0x420) = 0;
    sub_9B73A0(selfU32, nullptr);
    SetCombatTargetWithLockOffset(self, nullptr);

    ClearNavigationRuntimeState(self);

    const int boundVehicle = FieldAt<int32_t>(self, 0x474);
    if (boundVehicle != 0)
        sub_891590(boundVehicle, 0);
    sub_6567A0(AsBytes(self) + 0x474, 0);
    const int reboundVehicle = FieldAt<int32_t>(self, 0x474);
    if (reboundVehicle != 0)
        sub_891590(reboundVehicle, selfAddr);
    sub_6567A0(AsBytes(self) + 0x470, 0);

    const bool isSpecialLayer = (self->m_activeLayerIdx == 2);
    self->m_flag44F = false;
    self->m_flagD4C = false;
    self->m_vehicleInteractFlags = 0;

    ResetAnimRequest(self->m_currentAnimRequest);
    ResetAnimRequest(self->m_nextAnimRequest);

    if (!isSpecialLayer)
    {
        auto *animSetMgr = reinterpret_cast<const AnimationSetManager *>(static_cast<uintptr_t>(sub_A04BF0()));
        AnimationSetManager_ApplyBaseAndDefaultOverlayAnimSets(animSetMgr, self);
    }

    sub_9D6900(selfAddr, 0);

    self->m_pendingAnimRequest.m_slot = -1;
    self->m_pendingAnimRequest.m_animId = -1;
    self->m_pendingAnimRequest.m_playbackSpeed = 1.0f;
    self->m_pendingAnimRequest.m_flag00 = false;
    self->m_pendingAnimRequest.m_field04 = 0;
    self->m_pendingAnimRequest.m_flag01 = false;
    self->m_pendingAnimRequest.m_flag02 = false;
    self->m_pendingAnimRequest.m_blendTimeMs = 0;
    self->m_pendingAnimRequest.m_field20 = 0;
    self->m_currentAnimRequest.m_actionId = -1;
    self->m_currentAnimRequest.m_slot = -1;

    const int32_t layerIdx = self->m_activeLayerIdx;
    if (sub_C019B0(-1))
        self->m_auxAnimRequest4.m_slot = -1;
    else
        self->m_auxAnimRequest3.m_slot = -1;

    if (self->m_animBlendState88 != nullptr && self->m_pendingAnimRequest.m_slot != -1)
    {
        uint32_t *layerEntry = &dword_20D7620 + 3 * layerIdx;
        if (sub_C019B0(self->m_pendingAnimRequest.m_animId))
        {
            sub_9D3DA0(
                static_cast<int>(reinterpret_cast<uintptr_t>(AsBytes(self) + 0x1cc)),
                static_cast<int>(reinterpret_cast<uintptr_t>(&self->m_pendingAnimRequest)),
                layerEntry,
                0);
        }
        else if ((static_cast<uint32_t>(sub_9D40B0(
                      static_cast<int>(reinterpret_cast<uintptr_t>(AsBytes(self) + 0x1cc)),
                      reinterpret_cast<uint32_t *>(&self->m_pendingAnimRequest),
                      layerEntry,
                      0)) & 0xFFu) != 0)
        {
            sub_9D6530(static_cast<int>(reinterpret_cast<uintptr_t>(self->m_ownerHandleA.ptr)));
        }
    }

    sub_9D4450(selfAddr, 156, FloatBits(1.0f), 125, 0, 0);

    self->m_flag880 = false;
    self->m_doorIndex = -1;
    self->m_fieldB48 = 0;
    self->m_isInsideVehicleDoor = false;
    sub_982E60(selfAddr, 0, 0);

    ResetCoverState(self);

    sub_8E8C70(selfAddr, 0);
    sub_923A70(selfU32);
    self->m_postureOrWaterState = 0;
    g4_std::string::assign(&self->m_scriptedBehaviorScript.data, "", 0u);

    const int32_t savedWeaponId = FieldAt<int32_t>(self, 0x458);
    FieldAt<uint8_t>(self, 0xc7f) = 1;
    FieldAt<uint8_t>(self, 0xc80) = 1;
    if (savedWeaponId >= 0)
        self->m_field9CC = static_cast<uint32_t>(savedWeaponId);
    FieldAt<int32_t>(self, 0x458) = -1;

    self->m_charStateFlagsLo = 0;
    self->m_charStateFlagsHi = 0;
    self->m_inCombatFlag = false;
    sub_6567A0(&self->m_interactionTargetHandle, 0);

    const int fireVfxHandle = FieldAt<int32_t>(self, 0xf64);
    FieldAt<uint8_t>(self, 0x8c8) = 0;
    if (fireVfxHandle != 0)
        sub_7AFE20(fireVfxHandle);
    sub_5F7770(&FieldAt<uint32_t>(self, 0x468), 0);

    FieldAt<int32_t>(self, 0x8d4) = 10;
    FieldAt<int32_t>(self, 0xd60) = -1;
    FieldAt<int32_t>(self, 0xd64) = -1;
    FieldAt<int32_t>(self, 0xd68) = -1;
    self->removeFromDebugger();

    auto *sceneNode = static_cast<uint32_t *>(self->GetGlitchSceneNode());
    uint32_t *result = sceneNode;
    if (sceneNode != nullptr)
    {
        auto *meshData = *reinterpret_cast<uint32_t **>(
            *reinterpret_cast<uintptr_t *>(static_cast<uintptr_t>(sceneNode[72]) + 16) + 32);
        result = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(meshData[31]));
        if (static_cast<int32_t>(meshData[31]) > 0)
        {
            for (int32_t matIdx = 0; ; ++matIdx)
            {
                uint32_t materialHandle[3] = { 0, 0, 0 };
                VCallSret(materialHandle, sceneNode, 156, matIdx);
                auto *material = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(materialHandle[0]));
                if (material != nullptr)
                {
                    auto *renderer = reinterpret_cast<glitch::video::CMaterialRenderer::Self *>(
                        static_cast<uintptr_t>(material[1]));
                    const uint16_t alphaParamId = static_cast<uint16_t>(
                        glitch::video::CMaterialRenderer::getParameterID(
                            renderer,
                            reinterpret_cast<glitch::core::detail::SSharedStringHeapEntry::SData::Self *>(
                                const_cast<char *>("Object_Alpha")),
                            0u));
                    if (alphaParamId != 0xFFFFu)
                    {
                        float fullAlpha = 1.0f;
                        glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::
                            setParameter_float_id_ca1afb(material, alphaParamId, 0u, &fullAlpha);
                    }

                    auto *alphaTechKey = reinterpret_cast<uint32_t *>(
                        glitch::core::detail::SSharedStringHeapEntry::SData::get(
                            reinterpret_cast<glitch::core::detail::SSharedStringHeapEntry::SData::Self *>(
                                const_cast<char *>("L1_----_Al_----_----_----_Dm")),
                            nullptr));
                    const uint8_t alphaTechId = static_cast<uint8_t>(
                        glitch::video::CMaterialRenderer::getTechniqueID(
                            renderer,
                            reinterpret_cast<const glitch::core::SSharedString::Self *>(&alphaTechKey)));
                    if (alphaTechKey != nullptr &&
                        __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(alphaTechKey), -1) == 1)
                    {
                        glitch::core::detail::SSharedStringHeapEntry::SData::release(
                            reinterpret_cast<const char **>(alphaTechKey));
                    }

                    if (alphaTechId != 255u && FieldAt<uint8_t>(material, 8) == alphaTechId)
                    {
                        auto *opaqueTechKey = reinterpret_cast<int32_t *>(
                            glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                reinterpret_cast<glitch::core::detail::SSharedStringHeapEntry::SData::Self *>(
                                    const_cast<char *>("L1_----_----_----_----_----_----")),
                                nullptr));
                        const uint8_t opaqueTechId = static_cast<uint8_t>(
                            glitch::video::CMaterialRenderer::getTechniqueID(
                                renderer,
                                reinterpret_cast<const glitch::core::SSharedString::Self *>(&opaqueTechKey)));
                        if (opaqueTechKey != nullptr &&
                            __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(opaqueTechKey), -1) == 1)
                        {
                            glitch::core::detail::SSharedStringHeapEntry::SData::release(
                                reinterpret_cast<const char **>(opaqueTechKey));
                        }
                        FieldAt<uint8_t>(material, 8) = opaqueTechId;

                        const char renderFlag = static_cast<char>(sub_804A50(GetGraphicsSettingsManagerRaw()));
                        sub_C18150(selfAddr, renderFlag);
                    }

                    const bool isLastExternalRef = (*material == 2u);
                    __sync_synchronize();
                    if (isLastExternalRef)
                    {
                        glitch::video::CMaterial::removeFromRootSceneNode(
                            reinterpret_cast<glitch::video::CMaterial::Self *>(material));
                    }
                    if (__sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(material), -1) == 1)
                    {
                        glitch::video::CMaterial::Destroy(
                            reinterpret_cast<glitch::video::CMaterial::Self *>(material));
                        sub_4EBE40(static_cast<int>(reinterpret_cast<uintptr_t>(material)));
                    }
                }

                meshData = *reinterpret_cast<uint32_t **>(
                    *reinterpret_cast<uintptr_t *>(static_cast<uintptr_t>(sceneNode[72]) + 16) + 32);
                result = meshData;
                if (matIdx + 1 >= static_cast<int32_t>(meshData[31]))
                    break;
            }
        }
    }

    return result;
}

// Binary VA: 0x9e7c40
int32_t UpdateCharacterPhysicsImpl(Character *self, int32_t deltaMs)
{
    const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));
    auto *selfU32 = reinterpret_cast<uint32_t *>(self);

    bool skipMainStep = false;
    if (self->m_physicsCharacterBody == nullptr)
    {
        skipMainStep = true;
    }
    else
    {
        void *physBase = ResolveVirtualBaseSubobject(self->m_physicsCharacterBody, -12);
        const int32_t coverPosture = FieldAt<int32_t>(self, 0x884);
        if (G4_VCALL<uint8_t>(physBase, 56) == 0 || coverPosture == 4 || coverPosture == 5)
            skipMainStep = true;
    }

    if (skipMainStep)
    {
        if (self->m_ragdollInstance != nullptr)
            self->SetFallingState();
    }
    else
    {
        if (FieldAt<uint8_t>(self, 0xd2f) == 0)
        {
            CharCorePhysicsStepInput stepInput{};
            FieldAt<uint8_t>(self, 0xd2e) = 1;
            stepInput.transform[0] = 0x3F800000u;
            stepInput.transform[5] = 0x3F800000u;
            stepInput.transform[10] = 0x3F800000u;
            stepInput.transform[15] = 0x3F800000u;
            stepInput.flags5C = 3;

            const auto *sceneTransform = static_cast<const uint32_t *>(GetIdentityMatrix4x4());
            if (self->GetGlitchSceneNode() != nullptr)
                sceneTransform = G4_VCALL<const uint32_t *>(self->GetGlitchSceneNode(), 72);
            std::memcpy(stepInput.transform, sceneTransform, sizeof(stepInput.transform));
            stepInput.flags5C = 7;

            const float moveScale = FieldAt<float>(self, 0x350);
            const float desiredMoveSpeed = FieldAt<float>(self, 0xf44);
            const G4Vec3f frontDir = self->GetFront();

            Character *ownerChar = self->m_ownerHandleA.ptr;
            stepInput.velX = (1000.0f * frontDir.x) * moveScale * desiredMoveSpeed;
            stepInput.velY = (frontDir.y * 1000.0f) * moveScale * desiredMoveSpeed;
            stepInput.velZ = 100.0f * FieldAt<float>(self, 0x8f4);
            stepInput.deltaTimeSec = static_cast<float>(deltaMs) * 0.001f;
            stepInput.isPlayer = (ownerChar == GetPlayerCharacter()) ? 1u : 0u;

            CharCorePhysicsStepOutput stepOutput{};
            stepOutput.fields00[0] = BitsToFloat(2u);
            stepOutput.fields00[3] = 1.0f;
            stepOutput.groundState = 3;

            G4_VCALL<void>(ownerChar->m_physicsCharacterBody, 16, &stepInput, &stepOutput);
            ownerChar->m_postureOrWaterState = stepOutput.groundState;
            FieldAt<uint32_t>(self, 0x8f4) = 0;
        }

        void *physBase = ResolveVirtualBaseSubobject(self->m_physicsCharacterBody, -12);
        G4Vec3f physPos{};
        VCallSret(&physPos, physBase, 140);
        G4Vec3f syncedPos{
            physPos.x + FieldAt<float>(self, 0xcb0),
            physPos.y + FieldAt<float>(self, 0xcb4),
            physPos.z - 5.0f
        };
        sub_C115D0(selfU32, reinterpret_cast<uint32_t *>(&syncedPos));
        sub_9E7900(selfAddr);

        if (FieldAt<uint8_t>(self, 0xd2f) != 0)
        {
            // Check climb/vault trigger while moving forward.
            if (FieldAt<float>(self, 0xf44) > 0.0f)
            {
                bool allowClimbCheck = false;
                if (self == GetPlayerCharacter())
                {
                    allowClimbCheck = self->m_isInCombatPose;
                }
                else if (FieldAt<uint8_t>(self, 0x881) == 0)
                {
                    if (FieldAt<uint8_t>(self, 0x79a) != 0 ||
                        IsActivePhysicsGroundedState(self) ||
                        (FieldAt<uint8_t>(self, 0x799) != 0 &&
                         ((self->m_charStateFlagsLo & 0x100000u) != 0 ||
                          (static_cast<uint32_t>(sub_987F30(selfU32)) & 0xFFu) != 0)))
                    {
                        allowClimbCheck = true;
                    }
                }

                if (allowClimbCheck &&
                    FieldAt<uint32_t>(self, 0xc98) == 0 &&
                    !self->m_isCrouching &&
                    self->m_postureOrWaterState == 0)
                {
                    const G4Vec3f frontDir = self->GetFront();
                    CharCoreCoverProbeInput probeInput{};
                    probeInput.dirX = frontDir.x;
                    probeInput.dirY = frontDir.y;
                    probeInput.dirZ = frontDir.z;
                    probeInput.shapeName = "PLAYER_COVER_CYLINDER";
                    probeInput.radius = kCoverCylinderRadiusCm;
                    probeInput.minOffset = kCoverCylinderOffsetCm;
                    probeInput.height = kCoverCylinderHeightCm;
                    probeInput.maxDistance = kRagdollImpulseDefaultDurationMs;

                    float probeHeight = 0.0f;
                    G4_VCALL<void>(self->m_physicsCharacterBody, 60, &probeInput, &probeHeight);

                    bool canClimb = self->m_isInCombatPose;
                    if (!canClimb && self != GetPlayerCharacter() && (self->m_charStateFlagsLo & 0x100000u) != 0)
                    {
                        const uint32_t navState = FieldAt<uint32_t>(self, 0x10c8);
                        const void *navPath = FieldAt<const void *>(self, 0x10b8);
                        if (navState - 2u > 2u && navPath != nullptr &&
                            (FieldAt<int32_t>(navPath, 0x214) - FieldAt<int32_t>(navPath, 0x210)) > 19)
                        {
                            canClimb = true;
                        }
                    }

                    if (probeHeight > 0.0f && canClimb && self->m_movementState == 0)
                    {
                        sub_9D4450(selfAddr, 111, FloatBits(1.0f), 125, 0, 0);
                        self->m_movementState = 1;
                        self->m_crouchStateC98 = 0;
                        sub_6567A0(AsBytes(self) + 0xca0, 0);
                        FieldAt<uint8_t>(self, 0x79a) = 0;
                        FieldAt<uint8_t>(self, 0xd2e) = 1;
                    }
                }
            }

            if (FieldAt<uint8_t>(self, 0xd2f) != 0)
            {
                const G4Vec3f frontDir = self->GetFront();
                CharCoreCoverProbeInput dropProbe{};
                dropProbe.dirX = frontDir.x;
                dropProbe.dirY = frontDir.y;
                dropProbe.dirZ = frontDir.z;
                dropProbe.shapeName = "PLAYER_COVER_CYLINDER";
                dropProbe.radius = kCoverCylinderRadiusCm;
                dropProbe.minOffset = 0.0f;
                dropProbe.height = kCoverCylinderHeightCm;
                dropProbe.maxDistance = kRagdollImpulseDefaultDurationMs;

                float dropDist = 0.0f;
                uint8_t hitWaterOrLethal = 0;
                if (!LevelObject_HasOptimizationFlag(self, 2u) || self->m_movementState == 10)
                    G4_VCALL<void>(self->m_physicsCharacterBody, 68, &dropProbe, &dropDist, &hitWaterOrLethal);

                sub_5EC9B0(selfU32);

                const int32_t posture = self->m_postureOrWaterState;
                const bool highDropUnanchored =
                    (dropDist > kFallProbeThresholdCm) &&
                    !(posture == 1 && IsActivePhysicsGroundedState(self));

                float fallTimer = FieldAt<float>(self, 0xeb0);
                float fallTimerStep = FieldAt<float>(self, 0xebc);

                if (!highDropUnanchored)
                {
                    switch (self->m_movementState)
                    {
                        case 3:
                            sub_9DCB80(selfAddr);
                            self->m_movementState = 0;
                            break;
                        case 10:
                            self->applyFallDamage(hitWaterOrLethal != 0);
                            self->m_crouchStateC98 = 0;
                            sub_6567A0(AsBytes(self) + 0xca0, 0);
                            FieldAt<uint8_t>(self, 0x79a) = 0;
                            FieldAt<uint8_t>(self, 0xd2e) = 0;
                            break;
                        case 11:
                            self->applyFallDamage(hitWaterOrLethal != 0);
                            sub_9D4450(selfAddr, 172, FloatBits(1.0f), 125, 0, 0);
                            self->m_movementState = 2;
                            self->m_crouchStateC98 = 0;
                            sub_6567A0(AsBytes(self) + 0xca0, 0);
                            FieldAt<uint8_t>(self, 0x79a) = 0;
                            FieldAt<uint8_t>(self, 0xd2e) = 0;
                            break;
                        case 12:
                            self->applyFallDamage(hitWaterOrLethal != 0);
                            sub_9D4450(selfAddr, 119, FloatBits(1.0f), 125, 0, 0);
                            self->m_movementState = 17;
                            self->m_crouchStateC98 = 0;
                            sub_6567A0(AsBytes(self) + 0xca0, 0);
                            FieldAt<uint8_t>(self, 0x79a) = 0;
                            FieldAt<uint8_t>(self, 0xd2e) = 0;
                            break;
                        case 13:
                            self->DropParachute();
                            sub_9D4450(selfAddr, 188, FloatBits(1.0f), 125, 0, 0);
                            self->m_movementState = 14;
                            self->m_crouchStateC98 = 0;
                            sub_6567A0(AsBytes(self) + 0xca0, 0);
                            FieldAt<uint8_t>(self, 0x79a) = 0;
                            FieldAt<uint8_t>(self, 0xd2e) = 0;
                            break;
                        default:
                            if (self->m_movementState == 0)
                                self->m_fallDuration = 0.0f;
                            break;
                    }
                    fallTimer = FieldAt<float>(self, 0xeb0);
                    fallTimerStep = FieldAt<float>(self, 0xebc);
                }
                else
                {
                    if (posture == 0 && self->m_movementState == 12)
                    {
                        const G4Vec3f forward = self->GetFront();
                        const G4Vec3f curPos = self->GetPosition();
                        G4Vec3f nudgedPos{
                            curPos.x + forward.x * 10.0f,
                            curPos.y + forward.y * 10.0f,
                            curPos.z + forward.z * 10.0f
                        };
                        self->SetPosition(nudgedPos);
                        fallTimer = FieldAt<float>(self, 0xeb0);
                        fallTimerStep = FieldAt<float>(self, 0xebc);
                    }
                    else if ((self->m_movementState == 0 || self->m_movementState == 8) &&
                             self->m_crouchStateC98 == 0 &&
                             !self->m_isCrouching &&
                             posture == 3)
                    {
                        fallTimer = FieldAt<float>(self, 0xeb0);
                        if (fallTimer <= 0.0f)
                        {
                            self->SetFallingState();
                            fallTimer = self->m_isInCombatPose ? 0.75f : 0.5f;
                            FieldAt<float>(self, 0xebc) = 0.0f;
                            FieldAt<float>(self, 0xeb8) = fallTimer;
                            FieldAt<float>(self, 0xec0) = 0.0f;
                            fallTimerStep = 0.0f;
                        }
                        else
                        {
                            fallTimerStep = FieldAt<float>(self, 0xebc);
                        }
                    }
                    else if (self->m_movementState == 10 || self->m_movementState == 11)
                    {
                        fallTimer = FieldAt<float>(self, 0xeb0);
                        self->m_fallDuration += self->m_field138;
                        fallTimerStep = FieldAt<float>(self, 0xebc);
                    }
                    else
                    {
                        FieldAt<float>(self, 0xeb8) = kFallStepTimerDefaultSec;
                        FieldAt<float>(self, 0xeb4) = kFallStepTimerDefaultSec;
                        FieldAt<float>(self, 0xeb0) = kFallStepTimerDefaultSec;
                        FieldAt<float>(self, 0xebc) = 0.0f;
                        FieldAt<float>(self, 0xec0) = 0.0f;
                        fallTimer = kFallStepTimerDefaultSec;
                        fallTimerStep = 0.0f;
                        if (self->m_movementState == 12)
                            self->m_fallDuration += self->m_field138;
                    }
                }

                FieldAt<float>(self, 0xeb4) = fallTimer;
                float remainingTimer = fallTimer - (static_cast<float>(deltaMs) * 0.001f);
                FieldAt<float>(self, 0xeb0) = remainingTimer;
                if (remainingTimer < 0.0f)
                {
                    FieldAt<float>(self, 0xeb0) = 0.0f;
                    remainingTimer = 0.0f;
                }
                if (fallTimerStep != 0.0f)
                {
                    FieldAt<float>(self, 0xeb0) = remainingTimer + fallTimerStep;
                    const float accum = FieldAt<float>(self, 0xec0);
                    if ((fallTimerStep >= 0.0f) == (accum >= 0.0f))
                    {
                        FieldAt<float>(self, 0xec0) = accum - fallTimerStep;
                    }
                    else
                    {
                        FieldAt<float>(self, 0xebc) = 0.0f;
                        FieldAt<float>(self, 0xec0) = 0.0f;
                    }
                }

                const int32_t curMoveState = self->m_movementState;
                if (curMoveState == 10 || curMoveState == 11 || curMoveState == 13)
                {
                    const int32_t curPosture = self->m_postureOrWaterState;
                    if (curPosture == 0 || (curPosture == 1 && IsActivePhysicsGroundedState(self)))
                    {
                        self->applyFallDamage(hitWaterOrLethal != 0);
                        self->m_crouchStateC98 = 0;
                        sub_6567A0(AsBytes(self) + 0xca0, 0);
                        FieldAt<uint8_t>(self, 0x79a) = 0;
                        FieldAt<uint8_t>(self, 0xd2e) = 0;
                    }
                }
            }
        }
    }

    int32_t inWaterFlag = 0;
    if (IsActivePhysicsGroundedState(self))
    {
        void *physBase = ResolveVirtualBaseSubobject(self->m_physicsCharacterBody, -12);
        if (G4_VCALL<int32_t>(physBase, 68, 1, 0) != 0 && FieldAt<uint8_t>(self, 0xe58) == 0)
            sub_913030(selfAddr, 56, 0, reinterpret_cast<int *>(static_cast<uintptr_t>(0xBF800000u)));

        if (IsActivePhysicsGroundedState(self))
        {
            void *physBaseCheck = ResolveVirtualBaseSubobject(self->m_physicsCharacterBody, -12);
            if (G4_VCALL<int32_t>(physBaseCheck, 68, 1, 0) != 0)
                inWaterFlag = 1;
        }
    }

    FieldAt<uint8_t>(self, 0xe58) = static_cast<uint8_t>(inWaterFlag);
    return inWaterFlag;
}

// Binary VA: 0x9ea830
int32_t StartPushOutOfVehicleImpl(Character *self)
{
    const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));
    Vehicle *vehicle = self->getVehicle();
    if (vehicle == nullptr)
    {
        self->clearVehicleInteractions(false);
        return 0;
    }

    if ((self->m_charStateFlagsLo & 0x40000000u) != 0)
        return static_cast<int32_t>(self->m_charStateFlagsLo);

    const int vehAddr = static_cast<int>(reinterpret_cast<uintptr_t>(vehicle));
    const int32_t mySeatIdx = self->m_seatIndex;
    self->m_charStateFlagsHi |= 4u;

    const int32_t myDoorIdx = GetVehicleSeatDoorIndex(vehicle, mySeatIdx);
    const int32_t otherSeatIdx = sub_86F2D0(vehAddr, myDoorIdx);
    const int32_t otherDoorIdx = GetVehicleSeatDoorIndex(vehicle, otherSeatIdx);

    if (!sub_86C7D0(vehAddr, otherDoorIdx))
        sub_884AC0(vehAddr, otherDoorIdx);

    auto *occupant = reinterpret_cast<Character *>(static_cast<uintptr_t>(sub_86C160(vehAddr, otherSeatIdx)));
    if ((occupant->m_charStateFlagsLo & 0x40000000u) == 0)
    {
        const int occAddr = static_cast<int>(reinterpret_cast<uintptr_t>(occupant));
        const int32_t occDoorIdx = occupant->m_doorIndex;
        if (!sub_86F5C0(vehAddr, occDoorIdx) ||
            occAddr != sub_86F590(vehAddr, occDoorIdx) ||
            (static_cast<uint32_t>(sub_86F610(reinterpret_cast<uint32_t *>(vehicle), occAddr, occDoorIdx)) & 0xFFu) == 0)
        {
            occupant->m_doorIndex = otherDoorIdx;
            sub_891CC0(reinterpret_cast<uint32_t *>(vehicle), occAddr, &occupant->m_doorIndex);
        }

        if (occupant != GetPlayerCharacter())
        {
            sub_982E60(occAddr, selfAddr, 1);
            SetCombatTargetWithLockOffset(occupant, self);
            if (self == GetPlayerCharacter())
                sub_8F1790(static_cast<int>(reinterpret_cast<uintptr_t>(GetPlayerCharacter())), AsBytes(occupant));
        }

        occupant->m_charStateFlagsLo = (occupant->m_charStateFlagsLo & 0xBD7FFFFFu) | 0x42000000u;
        occupant->m_charStateFlagsHi |= 1u;
    }

    int32_t pushAnimId = sub_86DB00(vehAddr, static_cast<uint32_t>(myDoorIdx));
    int32_t result = pushAnimId;
    if (pushAnimId == -1 ||
        (result = sub_C01FB0(sub_A04BF0(), reinterpret_cast<uint32_t *>(&self->m_vec04), pushAnimId)) < 0 ||
        ((result = sub_86EBF0(vehAddr)) & 0xFF) != 0)
    {
        self->m_lockedAnimActionId = -1;
        self->m_animLockActive = false;
        self->m_animLockInterruptible = true;
    }
    else
    {
        sub_C01270(
            sub_A04BF0(),
            reinterpret_cast<uint32_t *>(&self->m_vec04),
            42,
            reinterpret_cast<uint32_t *>(&self->m_vec04),
            pushAnimId);
        result = sub_9D4450(selfAddr, 42, FloatBits(1.0f), 125, 0, 0);
        self->m_lockedAnimActionId = 42;
        self->m_animLockActive = false;
        self->m_animLockInterruptible = false;
    }

    return result;
}

// Binary VA: 0xa01190
int32_t StartThrownOutVehicleImpl(Character *self)
{
    const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));
    Vehicle *vehicle = self->getVehicle();
    const int32_t seatIdx = self->m_seatIndex;
    const int32_t doorIdx = self->m_doorIndex;
    self->m_charStateFlagsHi |= 2u;

    if (self->m_combatTarget != nullptr)
    {
        sub_982E60(selfAddr, static_cast<int>(reinterpret_cast<uintptr_t>(self->m_combatTarget)), 1);
        SetCombatTargetWithLockOffset(self, self->m_combatTarget);
    }

    int32_t thrownAnimId = 0;
    if (vehicle != nullptr)
    {
        const int vehAddr = static_cast<int>(reinterpret_cast<uintptr_t>(vehicle));
        if ((self->m_charStateFlagsLo & 0x02000000u) != 0)
            thrownAnimId = sub_86DAD0(vehAddr, static_cast<uint32_t>(seatIdx));
        else
            thrownAnimId = sub_86DA70(vehAddr, doorIdx);
    }

    bool playedAnim = false;
    bool instantDrop = true;
    if (thrownAnimId != -1 &&
        sub_C01FB0(sub_A04BF0(), reinterpret_cast<uint32_t *>(&self->m_vec04), thrownAnimId) >= 0 &&
        vehicle != nullptr &&
        (static_cast<uint32_t>(sub_86EBF0(static_cast<int>(reinterpret_cast<uintptr_t>(vehicle)))) & 0xFFu) == 0)
    {
        sub_C01270(
            sub_A04BF0(),
            reinterpret_cast<uint32_t *>(&self->m_vec04),
            40,
            reinterpret_cast<uint32_t *>(&self->m_vec04),
            thrownAnimId);
        sub_9D4450(selfAddr, 40, FloatBits(1.0f), 125, 0, 0);
        self->m_lockedAnimActionId = 40;
        self->m_animLockActive = false;
        self->m_animLockInterruptible = false;
        self->m_movementState = 9;
        playedAnim = true;
        instantDrop = false;
    }
    else
    {
        self->m_lockedAnimActionId = -1;
        self->m_animLockActive = false;
        self->m_animLockInterruptible = true;
    }

    if (FieldAt<uint8_t>(self, 0xea6) == 0 &&
        FieldAt<uint8_t>(self, 0xea7) == 0 &&
        FieldAt<uint8_t>(self, 0xea8) == 0)
    {
        g4w3d2_96d3d0(selfAddr, 0, 1);
    }

    g4w3d2_9d5c90(reinterpret_cast<uint32_t *>(self), instantDrop ? 1 : 0, instantDrop ? 1 : 0);

    if (playedAnim && self->GetGlitchSceneNode() != nullptr && self->m_animGraphController != nullptr)
    {
        const auto *graphCtrl = self->m_animGraphController;
        uint32_t *animNode = nullptr;
        glitch::collada::CAnimationGraph::getAnimatorNode(
            reinterpret_cast<glitch::collada::CAnimationGraph::Self *>(&animNode),
            FieldAt<uint32_t>(graphCtrl, 100),
            FieldAt<int32_t>(graphCtrl, 56));
        if (animNode != nullptr)
        {
            sub_5459C0(ResolveVirtualBaseSubobject(animNode, -12));
            if ((static_cast<uint32_t>(sub_520300(&self->m_animSlots[1][0])) & 0xFFu) != 0 &&
                self->m_animSlots[1][2] != 0 &&
                self->getVehicle() != nullptr)
            {
                g4w3d2_a00190(selfAddr, 0);
            }
        }
    }

    sub_C1B2D0(selfAddr, reinterpret_cast<uint32_t *>(self));
    if (vehicle != nullptr)
        return sub_892660(static_cast<int>(reinterpret_cast<uintptr_t>(vehicle)), self->m_seatIndex);
    return 0;
}

// Binary VA: 0xa02540
uint32_t *InitCharacterImpl(Character *self)
{
    const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));
    auto *selfU32 = reinterpret_cast<uint32_t *>(self);

    FieldAt<uint16_t>(self, 0x3e4) = 0;
    FieldAt<uint8_t>(self, 0x3e6) = 0;
    FieldAt<uint32_t>(self, 0x3e8) = 0;

    if (g4_std::string::compare(&self->m_pathName.data, "") == 0)
        ClearNavigationRuntimeState(self);

    FieldAt<uint8_t>(self, 0x9e4) = 0;
    self->m_lockedAnimActionId = -1;
    self->m_animLockActive = false;
    self->m_animLockInterruptible = true;

    self->m_pendingAnimRequest.m_slot = -1;
    self->m_pendingAnimRequest.m_animId = -1;
    self->m_pendingAnimRequest.m_playbackSpeed = 1.0f;
    self->m_pendingAnimRequest.m_flag00 = false;
    self->m_pendingAnimRequest.m_field04 = 0;
    self->m_pendingAnimRequest.m_flag01 = false;
    self->m_pendingAnimRequest.m_flag02 = false;
    self->m_pendingAnimRequest.m_blendTimeMs = 0;
    self->m_pendingAnimRequest.m_field20 = 0;
    self->m_currentAnimRequest.m_actionId = -1;
    self->m_currentAnimRequest.m_slot = -1;

    const int32_t layerIdx = self->m_activeLayerIdx;
    if (sub_C019B0(-1))
        self->m_auxAnimRequest4.m_slot = -1;
    else
        self->m_auxAnimRequest3.m_slot = -1;

    if (self->m_animBlendState88 != nullptr && self->m_pendingAnimRequest.m_slot != -1)
    {
        uint32_t *layerEntry = &dword_20D7620 + 3 * layerIdx;
        if (sub_C019B0(self->m_pendingAnimRequest.m_animId))
        {
            if (self->m_pendingAnimRequest.m_actionId == self->m_nextAnimRequest.m_actionId)
            {
                const float speed = self->m_pendingAnimRequest.m_playbackSpeed;
                self->m_nextAnimRequest.m_playbackSpeed = speed;
                uint32_t *blendNode = sub_97BF40(static_cast<int>(reinterpret_cast<uintptr_t>(self->m_animGraphController)), 1);
                auto *timeline = G4_VCALL<void **>(blendNode, 68);
                G4_VCALL<void>(*timeline, 80, FloatBits(speed));
            }
            else
            {
                self->m_currentAnimRequest.m_blendOutTimeMs = 0;
                Character *owner = self->m_ownerHandleA.ptr;
                const int ownerAddr = static_cast<int>(reinterpret_cast<uintptr_t>(owner));
                const int animCtrlAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self->m_animGraphController));
                if (self->m_pendingAnimRequest.m_slot == -2 && self->m_currentAnimRequest.m_slot != -1)
                {
                    sub_9D30B0(
                        reinterpret_cast<uint32_t *>(self->m_animGraphController),
                        ownerAddr,
                        owner->m_activeLayerIdx,
                        1u,
                        reinterpret_cast<uint8_t *>(&self->m_currentAnimRequest),
                        nullptr,
                        layerEntry,
                        owner->m_isAnimLockedOrRagdoll ? 1 : 0);
                    self->m_nextAnimRequest.m_slot = -2;
                }
                else if (self->m_pendingAnimRequest.m_slot != -2 && self->m_currentAnimRequest.m_slot == -1)
                {
                    self->m_currentAnimRequest = self->m_pendingAnimRequest;
                    if (sub_C019B0(self->m_pendingAnimRequest.m_animId))
                        self->m_nextAnimRequest = self->m_pendingAnimRequest;
                    const uint32_t blendMode = sub_C01B50(
                        ownerAddr,
                        static_cast<int>(reinterpret_cast<uintptr_t>(&self->m_currentAnimRequest)),
                        static_cast<int>(reinterpret_cast<uintptr_t>(&self->m_nextAnimRequest))) ? 1u : 0u;
                    sub_9D30B0(
                        reinterpret_cast<uint32_t *>(self->m_animGraphController),
                        ownerAddr,
                        owner->m_activeLayerIdx,
                        blendMode,
                        reinterpret_cast<uint8_t *>(&self->m_currentAnimRequest),
                        nullptr,
                        layerEntry,
                        owner->m_isAnimLockedOrRagdoll ? 1 : 0);
                }
                else
                {
                    self->m_nextAnimRequest = self->m_pendingAnimRequest;
                    const uint32_t blendMode = sub_C01B50(
                        ownerAddr,
                        static_cast<int>(reinterpret_cast<uintptr_t>(&self->m_currentAnimRequest)),
                        static_cast<int>(reinterpret_cast<uintptr_t>(&self->m_nextAnimRequest))) ? 1u : 0u;
                    sub_9D30B0(
                        reinterpret_cast<uint32_t *>(self->m_animGraphController),
                        ownerAddr,
                        owner->m_activeLayerIdx,
                        blendMode,
                        reinterpret_cast<uint8_t *>(&self->m_currentAnimRequest),
                        reinterpret_cast<uint8_t *>(&self->m_nextAnimRequest),
                        layerEntry,
                        owner->m_isAnimLockedOrRagdoll ? 1 : 0);
                }
                (void)animCtrlAddr;
            }
        }
        else if ((static_cast<uint32_t>(sub_9D40B0(
                      static_cast<int>(reinterpret_cast<uintptr_t>(AsBytes(self) + 0x1cc)),
                      reinterpret_cast<uint32_t *>(&self->m_pendingAnimRequest),
                      layerEntry,
                      0)) & 0xFFu) != 0)
        {
            sub_9D6530(static_cast<int>(reinterpret_cast<uintptr_t>(self->m_ownerHandleA.ptr)));
        }
    }

    // Clear squad / combat-group weak handle references (+0xfbc..+0x1008).
    const uint32_t groupLeaderA = FieldAt<uint32_t>(self, 0xfbc);
    if (groupLeaderA != 0)
        sub_5F7770(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(groupLeaderA) + 4100), 0);
    sub_5F7770(&FieldAt<uint32_t>(self, 0xfbc), 0);
    FieldAt<uint32_t>(self, 0xfc0) = 0;

    auto &groupVecA = FieldAt<G4VectorRaw>(self, 0xfd0);
    for (auto *it = reinterpret_cast<uint32_t *>(groupVecA.m_start);
         it != reinterpret_cast<uint32_t *>(groupVecA.m_finish); ++it)
    {
        sub_5F7770(it, 0);
    }
    groupVecA.m_finish = groupVecA.m_start;

    const uint32_t groupLeaderB = FieldAt<uint32_t>(self, 0xfe0);
    if (groupLeaderB != 0)
    {
        sub_5F7770(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(groupLeaderB) + 4104), 0);
        sub_5F7770(&FieldAt<uint32_t>(self, 0xfe0), 0);
        FieldAt<uint32_t>(self, 0xfe4) = 0;
    }

    auto &groupVecB = FieldAt<G4VectorRaw>(self, 0xfe8);
    for (auto *it = reinterpret_cast<uint32_t *>(groupVecB.m_start);
         it != reinterpret_cast<uint32_t *>(groupVecB.m_finish); ++it)
    {
        sub_5F7770(it, 0);
    }
    groupVecB.m_finish = groupVecB.m_start;

    auto &groupVecC = FieldAt<G4VectorRaw>(self, 0xff4);
    for (auto *it = reinterpret_cast<uint32_t *>(groupVecC.m_start);
         it != reinterpret_cast<uint32_t *>(groupVecC.m_finish); ++it)
    {
        sub_5F7770(it, 0);
    }
    groupVecC.m_finish = groupVecC.m_start;

    sub_5F7770(&FieldAt<uint32_t>(self, 0x1004), 0);
    sub_5F7770(&FieldAt<uint32_t>(self, 0x1008), 0);

    FieldAt<G4SecureInt32>(self, 0x744) = 2000;
    FieldAt<uint8_t>(self, 0xc83) = 0;
    FieldAt<uint32_t>(self, 0xc88) = 0;
    FieldAt<uint32_t>(self, 0xc8c) = 0;
    FieldAt<uint32_t>(self, 0xb54) = 0;
    LevelObject_ResetHealthToMax(self);

    self->m_charStateFlagsLo = 0;
    self->m_charStateFlagsHi = 0;
    FieldAt<uint16_t>(self, 0x778) = 0;
    sub_982E60(selfAddr, 0, 0);
    FieldAt<uint8_t>(self, 0xd31) = 1;
    FieldAt<uint8_t>(self, 0xea7) = 0;
    FieldAt<uint16_t>(self, 0xc7a) = 0;
    sub_5F76C0(&FieldAt<uint32_t>(self, 0x10a0), 0);
    FieldAt<uint32_t>(self, 0x10b0) = 0;
    FieldAt<uint8_t>(self, 0xc7c) = 0;
    FieldAt<uint8_t>(self, 0xd74) = 0;

    if (self->m_canLeaveCombat)
    {
        FieldAt<uint8_t>(self, 0x934) = 0;
        FieldAt<uint32_t>(self, 0x978) = 0;
        FieldAt<uint8_t>(self, 0xb41) = 0;
    }

    self->m_combatTimer97C = 0;
    FieldAt<uint32_t>(self, 0x8ac) = 0;
    FieldAt<uint32_t>(self, 0xf3c) = 0;
    FieldAt<uint32_t>(self, 0xf34) = 0;
    FieldAt<uint8_t>(self, 0x969) = 0;
    FieldAt<uint16_t>(self, 0x77a) = 0;
    FieldAt<uint16_t>(self, 0x1030) = 0;
    FieldAt<uint8_t>(self, 0xd30) = 0;
    FieldAt<int32_t>(self, 0x1034) = -1;
    FieldAt<uint8_t>(self, 0xeac) = 0;
    FieldAt<uint32_t>(self, 0x43c) = 0;
    FieldAt<uint32_t>(self, 0x434) = 2;
    sub_9B73A0(selfU32, nullptr);

    const int32_t aiScriptId = FieldAt<int32_t>(self, 0x480);
    self->m_movementState = 0;
    self->m_field42C = 0;
    FieldAt<uint16_t>(self, 0x440) = 0;
    FieldAt<uint8_t>(self, 0xdf4) = 0;
    FieldAt<uint8_t>(self, 0x443) = 0;
    FieldAt<int32_t>(self, 0x444) = -5000;
    FieldAt<int32_t>(self, 0x448) = 1000;
    FieldAt<uint16_t>(self, 0x44c) = 0;
    self->m_vehicleInteractFlags = 0;
    sub_A6DB00(static_cast<int>(reinterpret_cast<uintptr_t>(self->m_aiController)), aiScriptId);
    sub_A6DB30(reinterpret_cast<uint32_t *>(self->m_aiController));

    self->m_fieldB48 = 0;
    self->m_flag1371 = false;
    self->m_isInsideVehicleDoor = false;
    ResetCoverState(self);

    FieldAt<uint8_t>(self, 0xb52) = 0;
    FieldAt<uint8_t>(self, 0x428) = 0;
    self->m_flagC84 = false;
    FieldAt<uint8_t>(self, 0xc7f) = 1;
    FieldAt<uint8_t>(self, 0xc80) = 1;
    FieldAt<uint8_t>(self, 0xd54) = 0;
    FieldAt<uint16_t>(self, 0x77c) = 0;
    self->m_flag44E = false;
    FieldAt<uint8_t>(self, 0x7ac) = 0;
    FieldAt<uint32_t>(self, 0x738) = 0;

    ResetAnimRequest(self->m_currentAnimRequest);
    ResetAnimRequest(self->m_nextAnimRequest);
    if (self->m_activeLayerIdx != 2)
    {
        auto *animSetMgr = reinterpret_cast<const AnimationSetManager *>(static_cast<uintptr_t>(sub_A04BF0()));
        AnimationSetManager_ApplyBaseAndDefaultOverlayAnimSets(animSetMgr, self);
    }

    self->setBusted(false);
    if (self == GetPlayerCharacter())
    {
        auto *camMgr = static_cast<uint32_t *>(sub_5F2A60());
        sub_BFB650(static_cast<int>(camMgr[6]), 0);
    }

    self->m_flagC82 = false;
    if (sub_520290(&self->m_animSlots[1][0]) != nullptr)
    {
        void *slotObj = sub_520290(&self->m_animSlots[1][0]);
        G4Vec3f zeroVec{ 0.0f, 0.0f, 0.0f };
        G4_VCALL<void>(slotObj, 184, &zeroVec);
    }

    if (self->m_ragdollInstance != nullptr)
    {
        G4_VCALL<void>(self->m_ragdollInstance, 20);
        if (self->m_ragdollInstance != nullptr)
            G4_VCALL<void>(self->m_ragdollInstance, 4);
        self->m_ragdollInstance = nullptr;
    }

    void *sceneNode = self->GetGlitchSceneNode();
    G4_VCALL<void>(sceneNode, 244, 1);

    if (self->m_animGraphController != nullptr)
    {
        const int animCtrlAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self->m_animGraphController));
        sub_97CFD0(animCtrlAddr);
        FieldAt<uint32_t>(self->m_animGraphController, 4) = 0;
        FieldAt<uint32_t>(self->m_animGraphController, 8) = 0;
        uint32_t *blendNodeA = sub_97C4D0(animCtrlAddr, 6);
        sub_A04A90(blendNodeA + 10, 0, FloatBits(1.0f));
        uint32_t *blendNodeB = sub_97C4D0(animCtrlAddr, 6);
        sub_A04A90(blendNodeB + 10, 1, 0);
    }

    sub_9E1DB0(reinterpret_cast<glitch::os::Timer::Self *>(self), 156);

    void *scaleNode = self->GetGlitchSceneNode();
    G4Vec3f scaleCopy = self->m_bdaeScale;
    G4_VCALL<void>(scaleNode, 168, &scaleCopy);

    const bool wasCrouching = self->m_isCrouching;
    FieldAt<uint8_t>(self, 0x130e) = 0;
    self->m_fieldF44 = 0;
    FieldAt<uint8_t>(self, 0x344) = 1;
    self->m_forceDefaultBlendTime = true;
    self->m_movementState = 0;
    FieldAt<uint8_t>(self, 0xd2e) = 0;
    FieldAt<uint8_t>(self, 0xd21) = 0;
    FieldAt<uint32_t>(self, 0xd24) = 0;
    FieldAt<uint32_t>(self, 0xd28) = 0;
    std::memset(AsBytes(self) + 0xcb0, 0, 14 * sizeof(uint32_t));
    self->m_field42C = 0;
    FieldAt<uint32_t>(self, 0xc9c) = 0;
    FieldAt<uint32_t>(self, 0xca8) = 0;

    if (wasCrouching || self->m_crouchStateC98 != 0)
    {
        if (self->m_physicsCharacterBody != nullptr)
            G4_VCALL<void>(self->m_physicsCharacterBody, 28, 0);
    }

    FieldAt<uint32_t>(self, 0x12e8) = FieldAt<uint32_t>(self, 0x1300);
    self->m_crouchStateC98 = 0;
    self->m_isCrouching = false;

    const auto *aiPropEntry = reinterpret_cast<const uint8_t *>(
        static_cast<uintptr_t>(dword_20D9EF0) + 104 * self->m_aiProperties);
    FieldAt<uint8_t>(self, 0x78c) = 1;
    FieldAt<uint8_t>(self, 0x78d) = 1;
    FieldAt<uint8_t>(self, 0x791) = 1;
    FieldAt<uint8_t>(self, 0x792) = 1;
    FieldAt<uint8_t>(self, 0x793) = 1;
    FieldAt<uint8_t>(self, 0x8a5) = 1;
    FieldAt<uint8_t>(self, 0xd30) = 1;
    FieldAt<uint8_t>(self, 0x78e) = 1;
    FieldAt<uint8_t>(self, 0x78f) = 1;
    FieldAt<uint8_t>(self, 0x790) = 1;
    FieldAt<uint32_t>(self, 0x798) = 1;
    FieldAt<uint8_t>(self, 0x79c) = 1;
    FieldAt<uint8_t>(self, 0x79d) = 1;
    FieldAt<uint8_t>(self, 0x79e) = 1;
    self->m_canLeaveCombat = true;
    self->m_inCombatFlag = false;
    FieldAt<uint8_t>(self, 0xea6) = 0;
    self->m_pendingActionId = -1;
    FieldAt<int32_t>(self, 0x8e0) = -1;
    FieldAt<int32_t>(self, 0x98) = 100;
    self->m_seatIndex = -1;
    self->m_doorIndex = -1;
    FieldAt<float>(self, 0x12ec) = static_cast<float>(*reinterpret_cast<const int32_t *>(aiPropEntry + 68));
    FieldAt<uint32_t>(self, 0x12f0) = FieldAt<uint32_t>(self, 0x1304);
    FieldAt<uint32_t>(self, 0x12f4) = FieldAt<uint32_t>(self, 0x1308);

    G4Vec3f initialPos = self->m_position;
    G4Quatf initialRot = self->m_rotation;
    sub_8DB9C0(&FieldAt<uint32_t>(self, 0x1100), reinterpret_cast<uint32_t *>(&initialPos));
    uint32_t *result = sub_8DB9F0(&FieldAt<uint32_t>(self, 0x1100), reinterpret_cast<uint32_t *>(&initialRot));

    self->m_postureOrWaterState = 0;
    if ((self->m_flags & 0x21u) != 0)
    {
        self->initPhysic();
        result = nullptr;
    }

    FieldAt<uint32_t>(self, 0xee4) = 0;
    FieldAt<uint32_t>(self, 0xeec) = 0;
    FieldAt<uint32_t>(self, 0xee8) = 0;
    FieldAt<uint32_t>(self, 0xef4) = 0;
    FieldAt<uint32_t>(self, 0xef8) = 1;
    FieldAt<uint32_t>(self, 0xf00) = 0;
    FieldAt<uint8_t>(self, 0xefc) = 1;
    FieldAt<uint32_t>(self, 0xef0) = 0;
    FieldAt<uint32_t>(self, 0xf04) = 0;
    FieldAt<float>(self, 0xf08) = 1.0f;

    return result;
}

} // namespace

// ============================================================================
// CharacterAnimator
// ============================================================================

void CharacterAnimator::VerifyLayout()
{
    static_assert(sizeof(CharacterAnimator) == 0x1f8, "CharacterAnimator size mismatch");
    static_assert(alignof(CharacterAnimator) == 4, "CharacterAnimator align mismatch");
    static_assert(offsetof(TailProbe<CharacterAnimator>, m_probe) == 0x1f5, "CharacterAnimator dsize != 0x1f5");
    static_assert(offsetof(CharacterAnimator, m_enabled) == 0x000, "CharacterAnimator::m_enabled");
    static_assert(offsetof(CharacterAnimator, m_vec04) == 0x004, "CharacterAnimator::m_vec04");
    static_assert(offsetof(CharacterAnimator, m_animationSet) == 0x010, "CharacterAnimator::m_animationSet");
    static_assert(offsetof(CharacterAnimator, m_ownerHandleA) == 0x014, "CharacterAnimator::m_ownerHandleA");
    static_assert(offsetof(CharacterAnimator, m_animEventVptr) == 0x018, "CharacterAnimator::m_animEventVptr");
    static_assert(offsetof(CharacterAnimator, m_ownerHandleB) == 0x020, "CharacterAnimator::m_ownerHandleB");
    static_assert(sizeof(CharacterAnimRequest) == 0x2c, "CharacterAnimRequest size mismatch");
    static_assert(alignof(CharacterAnimRequest) == 4, "CharacterAnimRequest align mismatch");
    static_assert(offsetof(CharacterAnimRequest, m_actionId) == 0x18, "CharacterAnimRequest::m_actionId");
    static_assert(offsetof(CharacterAnimRequest, m_flag28) == 0x28, "CharacterAnimRequest::m_flag28");
    static_assert(offsetof(CharacterAnimator, m_animSlots) == 0x024, "CharacterAnimator::m_animSlots");
    static_assert(offsetof(CharacterAnimator, m_animBlendState88) == 0x088, "CharacterAnimator::m_animBlendState88");
    static_assert(offsetof(CharacterAnimator, m_animGraphController) == 0x08c, "CharacterAnimator::m_animGraphController");
    static_assert(offsetof(CharacterAnimator, m_activeLayerIdx) == 0x090, "CharacterAnimator::m_activeLayerIdx");
    static_assert(offsetof(CharacterAnimator, m_pendingAnimRequest) == 0x094, "CharacterAnimator::m_pendingAnimRequest");
    static_assert(offsetof(CharacterAnimator, m_currentAnimRequest) == 0x0c0, "CharacterAnimator::m_currentAnimRequest");
    static_assert(offsetof(CharacterAnimator, m_nextAnimRequest) == 0x0ec, "CharacterAnimator::m_nextAnimRequest");
    static_assert(offsetof(CharacterAnimator, m_auxAnimRequest3) == 0x118, "CharacterAnimator::m_auxAnimRequest3");
    static_assert(offsetof(CharacterAnimator, m_auxAnimRequest4) == 0x144, "CharacterAnimator::m_auxAnimRequest4");
    static_assert(offsetof(CharacterAnimator, m_layerTail170) == 0x170, "CharacterAnimator::m_layerTail170");
    static_assert(offsetof(CharacterAnimator, m_forceDefaultBlendTime) == 0x179, "CharacterAnimator::m_forceDefaultBlendTime");
    static_assert(offsetof(CharacterAnimator, m_animSpeedMultiplier) == 0x17c, "CharacterAnimator::m_animSpeedMultiplier");
    static_assert(offsetof(CharacterAnimator, m_defaultBlendTimeMs) == 0x188, "CharacterAnimator::m_defaultBlendTimeMs");
    static_assert(offsetof(CharacterAnimator, m_savedScenePos) == 0x1d4, "CharacterAnimator::m_savedScenePos");
    static_assert(offsetof(CharacterAnimator, m_flag1F4) == 0x1f4, "CharacterAnimator::m_flag1F4");
}

// Binary VA: 0x9a16b0
CharacterAnimator::CharacterAnimator(Character *owner)
{
    sub_9A16B0(this, owner);
}

// Extracted from Character::~Character (TU17 sub_9B1240)
CharacterAnimator::~CharacterAnimator()
{
    m_animEventVptr = &off_2067AB0;
    for (int i = 7; i >= 0; --i)
        sub_4EE520(m_animSlots[i]);
    if (m_ownerHandleB.ptr != nullptr)
        sub_5459F0(&m_ownerHandleB, reinterpret_cast<uint8_t *>(m_ownerHandleB.ptr) + 28);
    m_animEventVptr = &off_2048990;
    m_ownerHandleB.ptr = nullptr;
    if (m_ownerHandleA.ptr != nullptr)
        sub_5459F0(&m_ownerHandleA, reinterpret_cast<uint8_t *>(m_ownerHandleA.ptr) + 28);
    m_ownerHandleA.ptr = nullptr;
    if (m_vec04.m_start != nullptr)
        opDelete(m_vec04.m_start);
}

// ============================================================================
// Character
// ============================================================================

void Character::VerifyLayout()
{
    static_assert(sizeof(PhysicsExplosionListener) == 4 && alignof(PhysicsExplosionListener) == 4,
                  "PhysicsExplosionListener");
    static_assert(sizeof(LevelObject) == 0x1cc, "LevelObject base offset");
    static_assert(sizeof(Character) == 0x1374, "Character size mismatch");
    static_assert(alignof(Character) == 4, "Character align mismatch");
    static_assert(offsetof(TailProbe<Character>, m_probe) == 0x1373, "Character dsize != 0x1373");
    static_assert(offsetof(Character, m_inCombatFlag) == 0x3c8, "Character own-fields start (proves +0x1cc & +0x3c4 MI bases)");
    static_assert(offsetof(Character, m_field42C) == 0x42c, "Character::m_field42C");
    static_assert(offsetof(Character, m_flag44F) == 0x44f, "Character::m_flag44F");
    static_assert(offsetof(Character, m_navMeshCostFactors) == 0x4b8, "Character::m_navMeshCostFactors");
    static_assert(offsetof(Character, m_navMeshCostCount) == 0x4f8, "Character::m_navMeshCostCount");
    static_assert(offsetof(Character, m_canUseWeaponInMelee) == 0x77f, "Character::m_canUseWeaponInMelee");
    static_assert(offsetof(Character, m_canLeaveCombat) == 0x79f, "Character::m_canLeaveCombat");
    static_assert(offsetof(Character, m_coverTimer) == 0x8a8, "Character::m_coverTimer");
    static_assert(offsetof(Character, m_combatTarget) == 0x8f8, "Character::m_combatTarget");
    static_assert(offsetof(Character, m_threatProfileIndex) == 0x988, "Character::m_threatProfileIndex");
    static_assert(offsetof(Character, m_stanceBlend) == 0xb78, "Character::m_stanceBlend");
    static_assert(offsetof(Character, m_scriptedBehaviorScript) == 0xc60, "Character::m_scriptedBehaviorScript");
    static_assert(offsetof(Character, m_isInsideVehicleDoor) == 0xc7d, "Character::m_isInsideVehicleDoor");
    static_assert(offsetof(Character, m_level) == 0xd3c, "Character::m_level");
    static_assert(offsetof(Character, m_postureOrWaterState) == 0xe54, "Character::m_postureOrWaterState");
    static_assert(offsetof(Character, m_minBurstLength) == 0xf14, "Character::m_minBurstLength");
    static_assert(offsetof(Character, m_voiceEmitter) == 0xf9c, "Character::m_voiceEmitter");
    static_assert(offsetof(Character, m_navMeshProfile) == 0x10c8, "Character::m_navMeshProfile");
    static_assert(offsetof(Character, m_guardZoneRadius) == 0x1300, "Character::m_guardZoneRadius");
    static_assert(offsetof(Character, m_attackHostileOnSight) == 0x130d, "Character::m_attackHostileOnSight");
    static_assert(offsetof(Character, m_inventory) == 0x46c, "Character::m_inventory");
    static_assert(offsetof(Character, m_aiController) == 0x47c, "Character::m_aiController");
    static_assert(offsetof(Character, m_pathName) == 0x484, "Character::m_pathName");
    static_assert(offsetof(Character, m_embeddedPathStorage) == 0x4fc, "Character::m_embeddedPathStorage");
    static_assert(sizeof(Character::m_embeddedPathStorage) == 0x230, "Character::m_embeddedPathStorage size");
    static_assert(offsetof(Character, m_physicsCharacterBody) == 0x72c, "Character::m_physicsCharacterBody");
    static_assert(offsetof(Character, m_vehicle) == 0x730, "Character::m_vehicle");
    static_assert(offsetof(Character, m_interactionTargetHandle) == 0x734, "Character::m_interactionTargetHandle");
    static_assert(offsetof(Character, m_charStateFlagsLo) == 0x750, "Character::m_charStateFlagsLo");
    static_assert(offsetof(Character, m_isInCover) == 0x7b0, "Character::m_isInCover");
    static_assert(offsetof(Character, m_nearbyCover) == 0x7e8, "Character::m_nearbyCover");
    static_assert(offsetof(Character, m_coverInaccuracy) == 0x8c4, "Character::m_coverInaccuracy");
    static_assert(offsetof(Character, m_spawnType) == 0x918, "Character::m_spawnType");
    static_assert(offsetof(Character, m_isInCombatPose) == 0x920, "Character::m_isInCombatPose");
    static_assert(offsetof(Character, m_isAnimLockedOrRagdoll) == 0x935, "Character::m_isAnimLockedOrRagdoll");
    static_assert(offsetof(Character, m_onDeathVFX) == 0x970, "Character::m_onDeathVFX");
    static_assert(offsetof(Character, m_meleeStrikes) == 0x9c8, "Character::m_meleeStrikes");
    static_assert(offsetof(Character, m_inAirDragAirResistCoef) == 0xacc, "Character::m_inAirDragAirResistCoef");
    static_assert(offsetof(Character, m_inWaterMinDepth) == 0xad4, "Character::m_inWaterMinDepth");
    static_assert(offsetof(Character, m_skydivingGlidingAcceleration) == 0xadc, "Character::m_skydivingGlidingAcceleration");
    static_assert(offsetof(Character, m_skydivingDragInverse) == 0xb04, "Character::m_skydivingDragInverse");
    static_assert(offsetof(Character, m_parachuteObj) == 0xb20, "Character::m_parachuteObj");
    static_assert(offsetof(Character, m_statCounterKill) == 0xb2c, "Character::m_statCounterKill");
    static_assert(offsetof(Character, m_sunOcclusion) == 0xc38, "Character::m_sunOcclusion");
    static_assert(offsetof(Character, m_speed) == 0xc64, "Character::m_speed");
    static_assert(offsetof(Character, m_desiredSpeed) == 0xc68, "Character::m_desiredSpeed");
    static_assert(offsetof(Character, m_desiredVelocity) == 0xc6c, "Character::m_desiredVelocity");
    static_assert(offsetof(Character, m_isCrouching) == 0xc81, "Character::m_isCrouching");
    static_assert(offsetof(Character, m_portrait) == 0xd38, "Character::m_portrait");
    static_assert(offsetof(Character, m_wasAttackedThisFrame) == 0xd55, "Character::m_wasAttackedThisFrame");
    static_assert(offsetof(Character, m_lastDamageFilter) == 0xd58, "Character::m_lastDamageFilter");
    static_assert(offsetof(Character, m_doorIndex) == 0xe64, "Character::m_doorIndex");
    static_assert(offsetof(Character, m_seatIndex) == 0xe68, "Character::m_seatIndex");
    static_assert(offsetof(Character, m_lockedAnimActionId) == 0xea0, "Character::m_lockedAnimActionId");
    static_assert(offsetof(Character, m_animLockActive) == 0xea4, "Character::m_animLockActive");
    static_assert(offsetof(Character, m_animLockInterruptible) == 0xea5, "Character::m_animLockInterruptible");
    static_assert(offsetof(Character, m_fallDuration) == 0xec4, "Character::m_fallDuration");
    static_assert(offsetof(Character, m_alwaysVisibleInVehicle) == 0xed8, "Character::m_alwaysVisibleInVehicle");
    static_assert(offsetof(Character, m_movementState) == 0xedc, "Character::m_movementState");
    static_assert(offsetof(Character, m_enterVehicleTask) == 0xf78, "Character::m_enterVehicleTask");
    static_assert(offsetof(Character, m_enterVehicleTimeout) == 0xf7c, "Character::m_enterVehicleTimeout");
    static_assert(offsetof(Character, m_isAttacked) == 0x1040, "Character::m_isAttacked");
    static_assert(offsetof(Character, m_targetVehicleHandle) == 0x1098, "Character::m_targetVehicleHandle");
    static_assert(offsetof(Character, m_vehicleInteractFlags) == 0x109c, "Character::m_vehicleInteractFlags");
    static_assert(offsetof(Character, m_ragdollInstance) == 0x1310, "Character::m_ragdollInstance");
    static_assert(offsetof(Character, m_ragdollImpulseDuration) == 0x1360, "Character::m_ragdollImpulseDuration");
    static_assert(offsetof(Character, m_ragdollImpulseTimer) == 0x1364, "Character::m_ragdollImpulseTimer");
    static_assert(offsetof(Character, m_flag1372) == 0x1372, "Character::m_flag1372");
}

// Binary VA: 0x9ad590
Character::Character(const char *className)
    : LevelObject(className)
    , CharacterAnimator(this)
    , PhysicsExplosionListener()
{
    g4_Character_InitOwnFields(this);
}

// [0] Binary VA: 0x99d0e0
void Character::DeclareProperties()
{
    sub_99D0E0(this);
}

// [1] Binary VA: 0x96d020
void Character::PostLoadProperties()
{
    sub_96D020(this);
}

// [2..3] Binary VA: 0x9b1240 (D1) / 0x9b1b70 (D0), -12 thunks (0x9b1230 / 0x9b1b60)
Character::~Character()
{
    g4_Character_DestroyOwnFields(this);
}

// [4] Binary VA: 0xa03750
const void *Character::GetRttiStatic()
{
    return &dword_20D75F0;
}

// Binary VA: 0xa03750
const void *Character::GetRtti() const
{
    return GetRttiStatic();
}

// [6] Binary VA: 0x9fc930
void Character::Update(int32_t dt)
{
    if (TestSnapToFloor())
        g4w3d2_9fa1a0(reinterpret_cast<int32_t *>(this), dt, static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)));
}

// [7] Binary VA: 0x98d1d0
void Character::DBG_Draw()
{
    DrawCharacterDebugImpl(this);
}

// [13] Binary VA: 0x96d790 (sret)
G4Vec3f Character::GetPosition() const
{
    G4Vec3f out;
    sub_96D790(reinterpret_cast<uint32_t *>(&out), this);
    return out;
}

// [15] Binary VA: 0x965d00
void Character::loadSceneNode(bool async)
{
    sub_965D00(this, async ? 1u : 0u);
}

// [16] Binary VA: 0xa02540
void Character::init()
{
    InitCharacterImpl(this);
}

// [17] Binary VA: 0x9e54b0
void Character::clean()
{
    CleanCharacterImpl(this);
}

// [19] Binary VA: 0x96d860
void Character::Stop()
{
    sub_96D860(reinterpret_cast<uint32_t *>(this));
}

// [20] Binary VA: 0x994260
void Character::grabSceneNode(bool load)
{
    sub_994260(this, load ? 1u : 0u);
}

// [21] Binary VA: 0x9973d0
void Character::dropSceneNode()
{
    sub_9973D0(reinterpret_cast<uint32_t *>(this));
}

// [22] Binary VA: 0x9d73d0
void Character::DoOnSpawn(bool flag)
{
    sub_9D73D0(reinterpret_cast<uint32_t *>(this), flag ? 1u : 0u);
}

// [24] Binary VA: 0x965640
void Character::OnDespawn()
{
    sub_965640(this);
}

// [25] Binary VA: 0x9d7500
void Character::enable()
{
    sub_9D7500(this);
}

// [26] Binary VA: 0x992d70
void Character::disable()
{
    sub_992D70(this);
}

// [27] Binary VA: 0x965e30
void Character::hide(bool flag)
{
    sub_965E30(reinterpret_cast<uint32_t *>(this), flag ? 1 : 0);
}

// [28] Binary VA: 0x965e60
void Character::show(bool flag)
{
    sub_965E60(reinterpret_cast<uint32_t *>(this), flag ? 1 : 0);
}

// [29] Binary VA: 0x99e870
int32_t Character::getProperty(int32_t propId) const
{
    auto *self = const_cast<Character *>(this);
    const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));
    auto *selfU32 = reinterpret_cast<uint32_t *>(self);

    switch (propId)
    {
        case 0:
            return m_type;
        case 1:
            return FieldAt<int32_t>(this, 0x75c);
        case 2:
            return FieldAt<int32_t>(this, 0x760);
        case 4:
            return FieldAt<int32_t>(this, 0x10d8);
        case 5:
            return static_cast<int32_t>(1000.0f * FieldAt<float>(this, 0x994));
        case 6:
            return FieldAt<int32_t>(this, 0x9a8) - static_cast<int32_t>(GetGameTimeMs());
        case 8:
            return isAttacked() ? 1 : 0;
        case 9:
            return FieldAt<uint32_t>(this, 0x460) != 0 ? 1 : 0;
        case 10:
            return m_ignoreNavMeshCost ? 1 : 0;
        case 12:
        {
            Vehicle *veh = getVehicle();
            return (veh != nullptr) ? (sub_960020(static_cast<int>(reinterpret_cast<uintptr_t>(veh))) ? 1 : 0) : 0;
        }
        case 13:
            return (static_cast<uint32_t>(sub_8ED150(static_cast<int>(reinterpret_cast<uintptr_t>(m_inventory)))) & 0xFFu) ^ 1u;
        case 14:
        {
            const int weapon = static_cast<int>(reinterpret_cast<uintptr_t>(getWeapon()));
            if (sub_5B1A50(weapon))
                return 0;
            return (self == GetPlayerCharacter()) ? 1 : FieldAt<uint8_t>(this, 0x9e4);
        }
        case 15:
        {
            const int weapon = static_cast<int>(reinterpret_cast<uintptr_t>(getWeapon()));
            if (weapon == 0)
                return -1;
            if (sub_8ED2E0(static_cast<int>(reinterpret_cast<uintptr_t>(m_inventory))))
                return 0;
            if (sub_5B1A50(weapon))
                return static_cast<uint8_t>(sub_654C40(weapon));
            if (m_canUseWeaponInMelee && sub_5B1B70(weapon))
                return static_cast<uint8_t>(sub_654C40(weapon));
            return 0;
        }
        case 16:
        {
            const int weapon = static_cast<int>(reinterpret_cast<uintptr_t>(getWeapon()));
            if (weapon == 0)
                return 0;
            if ((static_cast<uint32_t>(sub_5B1A00(reinterpret_cast<const void *>(static_cast<uintptr_t>(weapon)))) & 0xFFu) == 0 &&
                (static_cast<uint32_t>(sub_5B1AE0(weapon)) & 0xFFu) == 0)
            {
                return 0;
            }
            if (sub_5B1B10(weapon))
                return 0;
            return sub_5B1900(weapon) <= 0 ? 1 : 0;
        }
        case 17:
        {
            const int weapon = static_cast<int>(reinterpret_cast<uintptr_t>(getWeapon()));
            return static_cast<uint8_t>(sub_8ED5F0(static_cast<int>(reinterpret_cast<uintptr_t>(m_inventory)), weapon));
        }
        case 18:
            return static_cast<uint8_t>(sub_981B20(reinterpret_cast<float *>(self)));
        case 19:
            return (m_combatTarget != nullptr)
                ? (sub_980540(selfAddr, static_cast<int>(reinterpret_cast<uintptr_t>(m_combatTarget))) ? 1 : 0)
                : 0;
        case 20:
        {
            if (m_combatTarget == nullptr)
                return 0;
            const float distSq = DistanceSquared3D(GetPosition(), m_combatTarget->GetPosition());
            const int32_t rangeOverride = FieldAt<int32_t>(this, 0xb4c);
            if (rangeOverride > 0)
                return static_cast<float>(rangeOverride * rangeOverride) > distSq ? 1 : 0;
            const float minRangeA = static_cast<float>(sub_983E90(selfAddr));
            const float minRangeB = static_cast<float>(sub_983E90(selfAddr));
            return (minRangeB * minRangeA > distSq) ? (FieldAt<uint8_t>(this, 0x7a8) ^ 1u) : 0;
        }
        case 21:
        {
            if (m_combatTarget == nullptr)
                return 0;
            const float distSq = DistanceSquared3D(GetPosition(), m_combatTarget->GetPosition());
            const float maxRangeA = static_cast<float>(sub_983F20(selfAddr));
            const float maxRangeB = static_cast<float>(sub_983F20(selfAddr));
            return (distSq > maxRangeB * maxRangeA) ? (FieldAt<uint8_t>(this, 0x7a8) ^ 1u) : 0;
        }
        case 22:
            return FieldAt<uint8_t>(this, 0x441);
        case 24:
        {
            const int leader = FieldAt<int32_t>(this, 0x488);
            if (leader == 0 || !sub_5ECA00(leader))
                return 0;
            return static_cast<uint8_t>(sub_5EC9B0(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(leader))));
        }
        case 26:
        {
            auto *leader = FieldAt<LevelObject *>(this, 0x488);
            if (leader == nullptr)
                return 0;
            const float distSq = DistanceSquared3D(GetPosition(), leader->GetPosition());
            const bool leaderInVeh = (static_cast<uint32_t>(sub_85A670(static_cast<int>(reinterpret_cast<uintptr_t>(leader)))) & 0xFFu) != 0;
            float thresholdSq = leaderInVeh ? 25000000.0f : 160000.0f;
            if ((m_vehicleInteractFlags & 0x10u) != 0)
                thresholdSq = leaderInVeh ? 75000000.0f : 480000.0f;
            return distSq > thresholdSq ? 1 : 0;
        }
        case 27:
        {
            auto *leader = FieldAt<LevelObject *>(this, 0x488);
            if (leader == nullptr)
                return 0;
            const float distSq = DistanceSquared3D(GetPosition(), leader->GetPosition());
            const float thresholdSq =
                ((static_cast<uint32_t>(sub_85A670(static_cast<int>(reinterpret_cast<uintptr_t>(leader)))) & 0xFFu) != 0)
                    ? 1000000.0f
                    : 22500.0f;
            return thresholdSq >= distSq ? 1 : 0;
        }
        case 29:
        {
            auto *leader = FieldAt<LevelObject *>(this, 0x488);
            if (leader == nullptr || m_combatTarget == nullptr)
                return 0;
            const float distSq = DistanceSquared3D(m_combatTarget->GetPosition(), leader->GetPosition());
            const float thresholdSq =
                ((static_cast<uint32_t>(sub_85A670(static_cast<int>(reinterpret_cast<uintptr_t>(leader)))) & 0xFFu) != 0)
                    ? 225000000.0f
                    : 1440000.0f;
            return thresholdSq >= distSq ? 1 : 0;
        }
        case 30:
        {
            const auto *leader = FieldAt<const Character *>(this, 0x488);
            return ((leader->m_charStateFlagsLo & 0x100000u) != 0 || (leader->m_charStateFlagsLo & 0x400000u) != 0) ? 1 : 0;
        }
        case 32:
        {
            Vehicle *targetVeh = m_targetVehicleHandle.ptr;
            const int targetVehAddr = static_cast<int>(reinterpret_cast<uintptr_t>(targetVeh));
            const int seatIdx = G4_VCALL<int32_t>(targetVeh, 748, m_doorIndex);
            auto *occupant = reinterpret_cast<Character *>(static_cast<uintptr_t>(sub_86C160(targetVehAddr, seatIdx)));
            if (occupant != nullptr && FieldAt<uint8_t>(occupant, 0xc80) != 0)
            {
                auto *factionMgr = static_cast<uint32_t *>(sub_A0A6B0());
                if (occupant->m_faction != m_faction)
                    return sub_7CD120(factionMgr, m_faction, occupant->m_faction) > 0 ? 1 : 0;
            }
            return 1;
        }
        case 33:
        {
            Vehicle *targetVeh = m_targetVehicleHandle.ptr;
            const int targetVehAddr = static_cast<int>(reinterpret_cast<uintptr_t>(targetVeh));
            int32_t seatDoorIdx = -1;
            if (sub_86BDE0(targetVehAddr, m_seatIndex))
            {
                const auto *seatTable = reinterpret_cast<const uint8_t *>(
                    static_cast<uintptr_t>(FieldAt<uint32_t>(targetVeh, 0x450)));
                seatDoorIdx = *reinterpret_cast<const int32_t *>(seatTable + 20 * m_seatIndex + 12);
            }
            const int otherSeatIdx = G4_VCALL<int32_t>(targetVeh, 748, seatDoorIdx);
            auto *occupant = reinterpret_cast<Character *>(static_cast<uintptr_t>(sub_86C160(targetVehAddr, otherSeatIdx)));
            if (occupant != nullptr && FieldAt<uint8_t>(occupant, 0xc80) != 0)
            {
                auto *factionMgr = static_cast<uint32_t *>(sub_A0A6B0());
                if (occupant->m_faction != m_faction)
                    return sub_7CD120(factionMgr, m_faction, occupant->m_faction) > 0 ? 1 : 0;
            }
            return 1;
        }
        case 35:
            return DistanceSquared3D(GetPosition(), m_combatTarget->GetPosition()) <= 2250000.0f ? 1 : 0;
        case 37:
        {
            if (m_combatTarget == nullptr || !sub_5ECA00(static_cast<int>(reinterpret_cast<uintptr_t>(m_combatTarget))))
                return 0;
            if ((static_cast<uint32_t>(sub_5EC9B0(reinterpret_cast<uint32_t *>(m_combatTarget))) & 0xFFu) != 0)
            {
                Vehicle *targetVeh = m_combatTarget->getVehicle();
                return static_cast<float>(G4_VCALL<double>(targetVeh, 216)) <= 1.0f ? 1 : 0;
            }
            const G4Vec3f targetPos = m_combatTarget->GetPosition();
            const G4Vec3f myPos = GetPosition();
            const G4Vec3f targetVel = m_combatTarget->getLinearVelocity();
            const float dot =
                (myPos.y - targetPos.y) * targetVel.y +
                (myPos.x - targetPos.x) * targetVel.x +
                (myPos.z - targetPos.z) * targetVel.z;
            if (dot >= 0.0f)
                return 1;
            const float targetSpeed = static_cast<float>(m_combatTarget->getSpeed());
            const float mySpeed = static_cast<float>(getSpeed());
            return (targetSpeed - mySpeed) <= 5.0f ? 1 : 0;
        }
        case 38:
        {
            if (m_combatTarget == nullptr || !sub_5ECA00(static_cast<int>(reinterpret_cast<uintptr_t>(m_combatTarget))))
                return 0;
            if ((static_cast<uint32_t>(sub_97EBD0(static_cast<int>(reinterpret_cast<uintptr_t>(m_combatTarget)))) & 0xFFu) != 0)
                return 1;
            if ((static_cast<uint32_t>(sub_5EC9B0(reinterpret_cast<uint32_t *>(m_combatTarget))) & 0xFFu) == 0)
                return 0;
            Vehicle *targetVeh = m_combatTarget->getVehicle();
            if (G4_VCALL<uint8_t>(targetVeh, 432) == 0)
                return 1;
            return static_cast<uint8_t>(sub_86EBF0(static_cast<int>(reinterpret_cast<uintptr_t>(targetVeh))));
        }
        case 39:
            return sub_A04D90(selfAddr) ? 1 : 0;
        case 40:
            return static_cast<uint8_t>(sub_5EC9B0(selfU32));
        case 41:
            return (m_charStateFlagsLo & 0x40000000u) != 0 ? 1 : 0;
        case 43:
            return (m_isInsideVehicleDoor || (m_vehicleInteractFlags & 0x102u) != 0) ? 1 : 0;
        case 44:
            return m_flag77A ? 1 : 0;
        case 45:
            return m_flag77B ? 1 : 0;
        case 46:
            return FieldAt<uint8_t>(this, 0x77c);
        case 47:
            return FieldAt<uint8_t>(this, 0x77d);
        case 48:
            return FieldAt<uint8_t>(this, 0xea6);
        case 49:
            return m_flagEA7 ? 1 : 0;
        case 50:
            return m_isInCombatAlert ? 1 : 0;
        case 51:
            return m_isSpecialDeathMode ? 1 : 0;
        case 52:
            return m_flagEAA ? 1 : 0;
        case 53:
        {
            if (m_combatTarget == nullptr || !sub_5ECA00(static_cast<int>(reinterpret_cast<uintptr_t>(m_combatTarget))))
                return 0;
            return m_combatTarget->m_isInCombatAlert ? 1 : 0;
        }
        case 54:
        {
            if (m_combatTarget == nullptr || !sub_5ECA00(static_cast<int>(reinterpret_cast<uintptr_t>(m_combatTarget))))
                return 0;
            return FieldAt<uint8_t>(m_combatTarget, 0xea6);
        }
        case 55:
        case 84:
            return 0;
        case 56:
            return FieldAt<uint8_t>(this, 0x8c8);
        case 57:
            return sub_97EB90(selfAddr) ? 1 : 0;
        case 58:
            return static_cast<uint8_t>(sub_97EBD0(selfAddr));
        case 59:
            return static_cast<int32_t>(m_charStateFlagsLo & 1u);
        case 60:
            return m_isCrouching ? 1 : 0;
        case 61:
            return m_crouchStateC98 != 0 ? 1 : 0;
        case 62:
            return FieldAt<uint8_t>(this, 0xc83);
        case 64:
            return (FieldAt<uint8_t>(this, 0x967) != 0 || FieldAt<uint8_t>(this, 0x968) != 0) ? 1 : 0;
        case 65:
            return m_flag44F ? 1 : 0;
        case 66:
            return m_flagD4C ? 1 : 0;
        case 67:
            return sub_988110(AsBytes(self)) ? 1 : 0;
        case 68:
            return m_flag44E ? 1 : 0;
        case 69:
            return static_cast<uint8_t>(sub_987EE0(selfU32));
        case 70:
            return (m_canLeaveCombat && GetGameTimeMs() >= FieldAt<uint32_t>(this, 0x978) + 1500u) ? 1 : 0;
        case 71:
            return (m_vehicle != nullptr) ? G4_VCALL<int32_t>(m_vehicle, 116, 71) : 0;
        case 72:
        {
            if (m_combatTarget != nullptr &&
                sub_5ECA00(static_cast<int>(reinterpret_cast<uintptr_t>(m_combatTarget))) &&
                (static_cast<uint32_t>(sub_5EC9B0(reinterpret_cast<uint32_t *>(m_combatTarget))) & 0xFFu) != 0)
            {
                return 0;
            }
            if (m_isInCover)
                return 0;
            return sub_5B1A50(static_cast<int>(reinterpret_cast<uintptr_t>(getWeapon()))) ? 1 : 0;
        }
        case 73:
            return sub_97E9D0(selfAddr, nullptr) ? 1 : 0;
        case 74:
            return DistanceSquared3D(GetPosition(), m_combatTarget->GetPosition()) <= 90000.0f ? 1 : 0;
        case 75:
            return (m_combatTarget != nullptr) ? (sub_97E9D0(selfAddr, AsBytes(m_combatTarget)) ? 1 : 0) : 0;
        case 76:
        {
            const float distSq = DistanceSquared3D(GetPosition(), m_combatTarget->GetPosition());
            float thresholdSq = 22500.0f;
            if (self == GetPlayerCharacter())
            {
                const float weaponRange = static_cast<float>(FieldAt<int32_t>(getWeapon(), 0x280));
                thresholdSq = (weaponRange * weaponRange) * 2.25f;
            }
            return thresholdSq >= distSq ? 1 : 0;
        }
        case 77:
        {
            // Original v1.8.2f behavior: IEEE-754 bit-hack approximate sqrt ((bits >> 1) + 0x1fc00000).
            uint32_t distSqBits = kFastSqrtFallbackBits;
            if (m_combatTarget != nullptr)
            {
                const float distSq = DistanceSquared3D(GetPosition(), m_combatTarget->GetPosition());
                distSqBits = static_cast<uint32_t>(FloatBits(distSq));
            }
            else if (m_type == kLevelObjectTypePlayer && FieldAt<uint32_t>(this, 0x908) != 0)
            {
                auto *lockTarget = reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(sub_9871A0(selfU32)));
                const float distSqTrunc = static_cast<float>(
                    static_cast<int32_t>(DistanceSquared3D(GetPosition(), lockTarget->GetPosition())));
                distSqBits = static_cast<uint32_t>(FloatBits(distSqTrunc));
            }
            const float approxDist = BitsToFloat(
                static_cast<uint32_t>((static_cast<int32_t>(distSqBits) >> 1) + kFastSqrtBias));
            return static_cast<int32_t>(approxDist);
        }
        case 78:
        {
            if (self == GetPlayerCharacter() || (static_cast<uint32_t>(sub_5EC9B0(selfU32)) & 0xFFu) != 0)
                return 1;
            return static_cast<uint8_t>(sub_9857D0(selfAddr));
        }
        case 79:
            return (self == GetPlayerCharacter()) ? 1 : static_cast<uint8_t>(sub_988C10(selfAddr));
        case 80:
        {
            if (self == GetPlayerCharacter())
                return 1;
            const void *squadObj = FieldAt<const void *>(this, 0x1008);
            return (squadObj != nullptr && FieldAt<const Character *>(squadObj, 0xfe0) == this) ? 1 : 0;
        }
        case 81:
            return (FieldAt<uint8_t>(this, 0xd31) != 0 && FieldAt<uint32_t>(this, 0x990) + 10000u <= GetGameTimeMs()) ? 1 : 0;
        case 83:
            return FieldAt<uint8_t>(this, 0x3e4);
        case 85:
        {
            if (getVehicle() != nullptr && sub_95FF50(selfU32) != 0)
                return (FieldAt<uint8_t>(getVehicle(), 0x3fa) & 8u) != 0 ? 1 : 0;
            return FieldAt<uint8_t>(this, 0x7ad);
        }
        case 86:
            return (FieldAt<uint32_t>(m_vehicle, 0x318) != 0 && FieldAt<uint32_t>(m_vehicle, 0x2d4) != 0) ? 1 : 0;
        case 87:
            return (self != GetPlayerCharacter() && (m_charStateFlagsHi & 0x10u) != 0) ? 1 : 0;
        case 88:
            return sub_9767E0(static_cast<int>(reinterpret_cast<uintptr_t>(sub_5F5550()))) ? 1 : 0;
        case 89:
            return FieldAt<float>(this, 0x12e8) > 0.0f ? 1 : 0;
        case 90:
            return self == GetPlayerCharacter() ? 1 : 0;
        case 91:
        {
            const uint32_t navState = FieldAt<uint32_t>(this, 0x10c8);
            const void *navPath = FieldAt<const void *>(this, 0x10b8);
            if (navState - 2u > 2u && navPath != nullptr &&
                (FieldAt<int32_t>(navPath, 0x214) - FieldAt<int32_t>(navPath, 0x210)) > 19)
            {
                return 1;
            }
            return FieldAt<uint32_t>(this, 0x10bc) != 0 ? 1 : 0;
        }
        case 92:
        {
            const uint32_t navState = FieldAt<uint32_t>(this, 0x10c8);
            const void *navPath = FieldAt<const void *>(this, 0x10b8);
            if ((navState - 2u > 2u && navPath != nullptr &&
                 (FieldAt<int32_t>(navPath, 0x214) - FieldAt<int32_t>(navPath, 0x210)) > 19) ||
                FieldAt<uint32_t>(this, 0x10bc) != 0)
            {
                return FieldAt<uint8_t>(this, 0x10c5);
            }
            return 0;
        }
        case 93:
            return (FieldAt<uint32_t>(this, 0x10b8) != 0 && FieldAt<int32_t>(this, 0x10c8) == 1) ? 1 : 0;
        case 94:
            return (m_charStateFlagsLo & 0x200u) != 0 ? 1 : 0;
        case 95:
        {
            const int32_t mood = FieldAt<int32_t>(this, 0x43c);
            return (mood == 5 || mood == 6) ? 1 : 0;
        }
        case 96:
        {
            const int32_t mood = FieldAt<int32_t>(this, 0x43c);
            return (mood == 1 || mood == 2) ? 1 : 0;
        }
        case 97:
            return FieldAt<int32_t>(this, 0x43c) == 8 ? 1 : 0;
        case 98:
            return FieldAt<int32_t>(this, 0x43c) == 4 ? 1 : 0;
        case 99:
            return FieldAt<int32_t>(this, 0x43c) == 7 ? 1 : 0;
        case 100:
            return FieldAt<int32_t>(this, 0x43c) == 9 ? 1 : 0;
        case 101:
            return (m_charStateFlagsLo & 0x40u) != 0 ? 1 : 0;
        case 103:
            return (m_combatTarget != nullptr) ? (!m_combatTarget->isDead() ? 1 : 0) : 0;
        case 104:
        {
            if (m_combatTarget == nullptr || !sub_5ECA00(static_cast<int>(reinterpret_cast<uintptr_t>(m_combatTarget))))
                return 0;
            return static_cast<uint8_t>(sub_5EC9B0(reinterpret_cast<uint32_t *>(m_combatTarget)));
        }
        case 105:
            return m_targetVehicleHandle.ptr != nullptr ? 1 : 0;
        case 106:
            return (m_type != kLevelObjectTypePlayer) ? FieldAt<uint8_t>(this, 0xc7e) : 0;
        case 107:
            return m_flag880 ? 1 : 0;
        case 108:
            return static_cast<uint8_t>(sub_9878F0(selfAddr));
        case 109:
            return (m_type == kLevelObjectTypePlayer) ? (m_isInCover ? 1 : 0) : FieldAt<uint8_t>(this, 0x881);
        case 110:
            return isCovered() ? 1 : 0;
        case 111:
            return static_cast<uint8_t>(sub_987AA0(selfAddr));
        case 112:
            return FieldAt<int32_t>(this, 0x738) == 7 ? 1 : 0;
        case 113:
            return FieldAt<uint8_t>(this, 0xeab);
        case 114:
            return FieldAt<uint8_t>(this, 0x778);
        case 115:
            return FieldAt<uint8_t>(this, 0x779);
        case 116:
            return m_gender == 0 ? 1 : 0;
        case 117:
            return m_gender == 1 ? 1 : 0;
        case 118:
            return (self != GetPlayerCharacter() && FieldAt<uint8_t>(this, 0x78d) != 0)
                ? (sub_985950(selfAddr) ? 1 : 0)
                : 0;
        case 119:
            return (FieldAt<uint8_t>(this, 0x792) != 0 ||
                    (FieldAt<uint8_t>(this, 0x881) == 0 && FieldAt<uint8_t>(this, 0x441) == 0))
                ? 1
                : 0;
        case 120:
            return m_canFallback ? 1 : 0;
        case 121:
            return m_canApproach ? 1 : 0;
        case 122:
        {
            const auto *aiProp = reinterpret_cast<const uint8_t *>(
                static_cast<uintptr_t>(dword_20D9EF0) + 104 * m_aiProperties);
            return (aiProp[60] != 0 || aiProp[61] != 0) ? 1 : 0;
        }
        case 123:
            return m_canUseCover ? 1 : 0;
        case 124:
            return m_canMoveAndShoot ? 1 : 0;
        case 125:
            return (FieldAt<uint8_t>(this, 0xc7c) != 0 || FieldAt<uint8_t>(this, 0x793) != 0) ? 1 : 0;
        case 126:
            return FieldAt<uint8_t>(this, 0x791);
        case 127:
            return m_animLockInterruptible ? 1 : 0;
        case 128:
        {
            Vehicle *targetVeh = m_targetVehicleHandle.ptr;
            const int vehAddr = static_cast<int>(reinterpret_cast<uintptr_t>(targetVeh));
            if ((static_cast<uint32_t>(sub_985E30(selfAddr, reinterpret_cast<uint32_t *>(targetVeh))) & 0xFFu) != 0)
                return static_cast<uint8_t>(sub_86C780(vehAddr, m_doorIndex));
            if (m_isInsideVehicleDoor)
                return static_cast<uint8_t>(sub_86C780(vehAddr, GetVehicleSeatDoorIndex(targetVeh, m_seatIndex)));
            return 0;
        }
        case 129:
        {
            Vehicle *targetVeh = m_targetVehicleHandle.ptr;
            const int vehAddr = static_cast<int>(reinterpret_cast<uintptr_t>(targetVeh));
            if ((static_cast<uint32_t>(sub_985E30(selfAddr, reinterpret_cast<uint32_t *>(targetVeh))) & 0xFFu) != 0)
                return sub_86C7D0(vehAddr, m_doorIndex) ? 1 : 0;
            if (m_isInsideVehicleDoor)
                return sub_86C7D0(vehAddr, GetVehicleSeatDoorIndex(targetVeh, m_seatIndex)) ? 1 : 0;
            return 0;
        }
        case 130:
        {
            Vehicle *targetVeh = m_targetVehicleHandle.ptr;
            if ((static_cast<uint32_t>(sub_985E30(selfAddr, reinterpret_cast<uint32_t *>(targetVeh))) & 0xFFu) == 0 ||
                FieldAt<int32_t>(targetVeh, 0x448) <= 0)
            {
                return 0;
            }
            auto *driver = *reinterpret_cast<Character **>(
                static_cast<uintptr_t>(FieldAt<uint32_t>(targetVeh, 0x450)));
            if (driver == nullptr)
                return 0;
            auto *factionMgr = static_cast<uint32_t *>(sub_A0A6B0());
            const bool hostileDriver = (driver->m_faction != m_faction &&
                                        sub_7CD120(factionMgr, m_faction, driver->m_faction) < 0);
            if ((hostileDriver || m_isCop) && FieldAt<uint8_t>(targetVeh, 0x3f2) != 0)
                return FieldAt<uint8_t>(targetVeh, 0x3f3);
            return 0;
        }
        case 131:
        {
            Vehicle *targetVeh = m_targetVehicleHandle.ptr;
            const int vehAddr = static_cast<int>(reinterpret_cast<uintptr_t>(targetVeh));
            if ((static_cast<uint32_t>(sub_985E30(selfAddr, reinterpret_cast<uint32_t *>(targetVeh))) & 0xFFu) != 0)
                return sub_86C860(vehAddr, m_doorIndex) ? 1 : 0;
            if (m_isInsideVehicleDoor)
                return sub_86C860(vehAddr, GetVehicleSeatDoorIndex(targetVeh, m_seatIndex)) ? 1 : 0;
            return 0;
        }
        case 132:
        {
            Vehicle *targetVeh = m_targetVehicleHandle.ptr;
            if (targetVeh == nullptr ||
                (static_cast<uint32_t>(sub_985E30(selfAddr, reinterpret_cast<uint32_t *>(targetVeh))) & 0xFFu) == 0)
            {
                return 0;
            }
            const G4Vec3f myPos = GetPosition();
            G4Vec3f doorPos{};
            sub_86F080(
                static_cast<int>(reinterpret_cast<uintptr_t>(&doorPos)),
                static_cast<int>(reinterpret_cast<uintptr_t>(targetVeh)),
                m_doorIndex);
            const float dzSq = ((static_cast<uint32_t>(sub_97EBD0(selfAddr)) & 0xFFu) == 0)
                ? (myPos.z - doorPos.z) * (myPos.z - doorPos.z)
                : 0.0f;
            const float distSq =
                (myPos.y - doorPos.y) * (myPos.y - doorPos.y) +
                (myPos.x - doorPos.x) * (myPos.x - doorPos.x) +
                dzSq;
            const float interactRadius = FieldAt<float>(targetVeh, 0x42c);
            return (interactRadius * interactRadius) >= distSq ? 1 : 0;
        }
        case 133:
        {
            Vehicle *targetVeh = m_targetVehicleHandle.ptr;
            if (targetVeh == nullptr || (FieldAt<uint8_t>(targetVeh, 0x3f9) & 8u) == 0)
                return 0;
            G4Vec3f myPos = GetPosition();
            G4Vec3f pickupPos{};
            VCallSret(&pickupPos, targetVeh, 772, self);
            if ((static_cast<uint32_t>(sub_97EBD0(selfAddr)) & 0xFFu) != 0)
            {
                myPos.z = 0.0f;
                pickupPos.z = 0.0f;
            }
            const float interactRadius = FieldAt<float>(targetVeh, 0x42c);
            return (interactRadius * interactRadius) >= DistanceSquared3D(myPos, pickupPos) ? 1 : 0;
        }
        case 134:
            return m_isInsideVehicleDoor ? 1 : 0;
        case 136:
            return (FieldAt<uint8_t>(this, 0x7a9) != 0 || FieldAt<uint8_t>(this, 0xb50) != 0) ? 1 : 0;
        case 137:
            return isDead() ? 1 : 0;
        case 138:
        {
            if (FieldAt<uint32_t>(this, 0x8bc) == 0 && FieldAt<uint32_t>(this, 0x8c0) == 0)
                return 1;
            return FieldAt<uint32_t>(this, 0x8b8) <= GetGameTimeMs() ? 1 : 0;
        }
        case 139:
        {
            if ((FieldAt<uint8_t>(this, 0x797) != 0 && FieldAt<uint8_t>(this, 0x9e5) != 0) ||
                FieldAt<uint8_t>(this, 0x9e7) != 0)
            {
                return 1;
            }
            return (self == GetPlayerCharacter()) ? unk_20D1867 : 0;
        }
        case 140:
            return FieldAt<uint8_t>(this, 0x9e6);
        case 141:
        {
            if (m_combatTarget == nullptr || !sub_5ECA00(static_cast<int>(reinterpret_cast<uintptr_t>(m_combatTarget))))
                return 0;
            return (FieldAt<uint8_t>(m_combatTarget, 0x797) != 0) ? FieldAt<uint8_t>(m_combatTarget, 0x9e5) : 0;
        }
        case 142:
        {
            if (m_combatTarget == nullptr || !sub_5ECA00(static_cast<int>(reinterpret_cast<uintptr_t>(m_combatTarget))))
                return 0;
            return FieldAt<uint8_t>(m_combatTarget, 0x9e6);
        }
        case 143:
        {
            if ((static_cast<uint32_t>(sub_62F450(0)) & 0xFFu) == 0)
                return 0;
            const int32_t actionId = m_currentAnimRequest.m_actionId;
            if ((actionId == 94 || actionId == 95 || actionId == 548 || actionId == 549 || actionId == 550) &&
                !m_currentAnimRequest.m_flag02)
            {
                return 0;
            }
            if (m_flagB30 || FieldAt<uint8_t>(this, 0x967) != 0 || FieldAt<uint8_t>(this, 0x968) != 0)
                return 0;
            if ((static_cast<uint32_t>(sub_987EE0(selfU32)) & 0xFFu) != 0)
                return 0;
            if (FieldAt<uint8_t>(this, 0x7a9) != 0 ||
                m_movementState != 0 ||
                m_crouchStateC98 != 0 ||
                m_fieldCA8 != 0 ||
                m_isCrouching)
            {
                return 0;
            }
            if ((static_cast<uint32_t>(sub_97EBD0(selfAddr)) & 0xFFu) != 0 || (m_charStateFlagsLo & 1u) != 0)
                return 0;
            if (getWeapon() == nullptr)
                return 1;
            if (!sub_8ED2E0(static_cast<int>(reinterpret_cast<uintptr_t>(m_inventory))))
                return 0;
            return m_currentAnimRequest.m_actionId != 205 ? 1 : 0;
        }
        case 144:
            return FieldAt<uint8_t>(this, 0x8d8);
        case 145:
            return m_flagC78 ? 1 : 0;
        case 146:
            return m_flagC79 ? 1 : 0;
        case 147:
            return FieldAt<uint8_t>(this, 0xc85);
        case 148:
        case 149:
        case 150:
        case 151:
        case 152:
        case 153:
        case 154:
            return *reinterpret_cast<const int32_t *>(
                static_cast<uintptr_t>(dword_20D9EF0) + 104 * m_aiProperties + 28 + 4 * (propId - 148));
        case 155:
        {
            const auto *squad = FieldAt<const uint32_t *>(this, 0x1008);
            if (squad == nullptr)
                return 0;
            return (squad[1019] == squad[1018] || squad[1017] > 999u) ? 1 : 0;
        }
        case 156:
            return m_flagC7B ? 1 : 0;
        case 157:
        {
            if (FieldAt<uint32_t>(this, 0x10a0) == 0 && FieldAt<int32_t>(this, 0x10b0) <= 0)
                return 0;
            const uint32_t navState = FieldAt<uint32_t>(this, 0x10c8);
            const void *navPath = FieldAt<const void *>(this, 0x10b8);
            if (navState - 2u > 2u && navPath != nullptr &&
                (FieldAt<int32_t>(navPath, 0x214) - FieldAt<int32_t>(navPath, 0x210)) > 19 &&
                FieldAt<uint8_t>(this, 0xc85) == 0)
            {
                return 0;
            }
            return sub_9863F0(selfAddr) ? 1 : 0;
        }
        case 158:
        {
            if (FieldAt<uint32_t>(this, 0x10a0) == 0 && FieldAt<int32_t>(this, 0x10b0) <= 0)
                return 0;
            return sub_986810(selfAddr) ? 1 : 0;
        }
        case 159:
            return FieldAt<uint8_t>(this, 0xc7c);
        case 160:
            return m_flag1030 ? 1 : 0;
        case 161:
            return m_flag1031 ? 1 : 0;
        case 163:
        {
            if (m_combatTarget == nullptr || !sub_5ECA00(static_cast<int>(reinterpret_cast<uintptr_t>(m_combatTarget))))
                return 0;
            return static_cast<uint8_t>(sub_5EC9B0(reinterpret_cast<uint32_t *>(m_combatTarget)));
        }
        case 164:
            return (m_charStateFlagsLo & 0x10000000u) != 0 ? 1 : 0;
        case 165:
            return m_flagC84 ? 1 : 0;
        case 166:
            return FieldAt<uint8_t>(this, 0x78c);
        case 167:
            return FieldAt<uint8_t>(reinterpret_cast<const void *>(static_cast<uintptr_t>(sub_655B90())), 184) ^ 1u;
        case 168:
            return FieldAt<uint8_t>(this, 0x78f);
        case 169:
            return FieldAt<uint8_t>(this, 0x790);
        case 170:
            return (m_charStateFlagsLo & 0x04000000u) != 0 ? 1 : 0;
        case 171:
            return FieldAt<uint8_t>(this, 0x3e6);
        case 172:
        {
            if (static_cast<uint32_t>(m_seatIndex) < 2u)
                return 1;
            return static_cast<uint8_t>(sub_985760(selfU32));
        }
        case 173:
        {
            if (m_combatTarget == nullptr)
                return 0;
            const int32_t radius = *reinterpret_cast<const int32_t *>(
                static_cast<uintptr_t>(dword_20D9EF0) + 104 * m_aiProperties + 64);
            return static_cast<float>(radius * radius) >= DistanceSquared3D(GetPosition(), m_combatTarget->GetPosition()) ? 1 : 0;
        }
        case 175:
            return m_movementState != 0 ? 1 : 0;
        case 176:
        {
            if (m_movementState != 1 || m_isInCombatPose)
                return 0;
            return (self == GetPlayerCharacter()) ? 1 : ((m_charStateFlagsLo & 0x100000u) == 0 ? 1 : 0);
        }
        case 177:
        {
            if (m_movementState != 1)
                return 0;
            if (m_isInCombatPose)
                return 1;
            return (self != GetPlayerCharacter() && (m_charStateFlagsLo & 0x100000u) != 0) ? 1 : 0;
        }
        case 178:
            return m_movementState == 10 ? 1 : 0;
        case 179:
            return m_movementState == 2 ? 1 : 0;
        case 180:
            return m_movementState == 16 ? 1 : 0;
        case 181:
            return m_movementState == 17 ? 1 : 0;
        case 182:
            return (m_vehicleInteractFlags & 2u) != 0 ? 1 : 0;
        case 183:
            return (m_vehicleInteractFlags & 4u) != 0 ? 1 : 0;
        case 184:
            return (m_vehicleInteractFlags & 0x100u) != 0 ? 1 : 0;
        case 185:
            return (m_vehicleInteractFlags & 8u) != 0 ? 1 : 0;
        case 186:
            return (m_charStateFlagsHi & 8u) != 0 ? 1 : 0;
        case 187:
        {
            if (self != GetPlayerCharacter() &&
                (static_cast<uint32_t>(sub_5EC9B0(selfU32)) & 0xFFu) != 0 &&
                m_seatIndex > 0 &&
                (static_cast<uint32_t>(sub_9871C0(selfU32)) & 0xFFu) != 0)
            {
                return 0;
            }
            if ((m_vehicleInteractFlags & 0x10u) != 0 && (m_vehicleInteractFlags & 0x200u) != 0)
                return hasGun() ? 1 : 0;
            return 0;
        }
        case 188:
            return (m_vehicleInteractFlags & 0x200u) != 0 ? 1 : 0;
        case 189:
            return (m_vehicleInteractFlags & 0x10u) != 0 ? 1 : 0;
        case 190:
            return ((m_vehicleInteractFlags & 0x20u) != 0)
                ? (sub_C02000(m_currentAnimRequest.m_actionId, m_currentAnimRequest.m_animId,
                              static_cast<int>(reinterpret_cast<uintptr_t>(&m_vec04))) ? 1 : 0)
                : 0;
        case 191:
            return FieldAt<uint8_t>(this, 0x429);
        case 192:
            return FieldAt<int32_t>(this, 0x424) == 1 ? 1 : 0;
        case 193:
            return FieldAt<int32_t>(this, 0x424) == 2 ? 1 : 0;
        case 194:
            return (m_vehicleInteractFlags & 0x80u) != 0 ? 1 : 0;
        case 195:
            return m_isCop ? 1 : 0;
        case 196:
            return ((m_vehicleInteractFlags & 0x40u) != 0)
                ? (sub_C02000(m_currentAnimRequest.m_actionId, m_currentAnimRequest.m_animId,
                              static_cast<int>(reinterpret_cast<uintptr_t>(&m_vec04))) ? 1 : 0)
                : 0;
        case 197:
            return (m_charStateFlagsLo & 0x100000u) != 0 ? 1 : 0;
        case 199:
            return (m_charStateFlagsLo & 0x800000u) != 0 ? 1 : 0;
        case 200:
            return static_cast<uint8_t>(sub_97EBD0(selfAddr));
        case 201:
            return (m_charStateFlagsLo & 0x400000u) != 0 ? 1 : 0;
        case 202:
            return (m_charStateFlagsLo & 0x200000u) != 0 ? 1 : 0;
        case 203:
            return ((m_charStateFlagsLo & 0x01000000u) != 0 && FieldAt<uint32_t>(this, 0x488) != 0) ? 1 : 0;
        case 204:
            return (m_charStateFlagsLo & 0x20000000u) != 0 ? 1 : 0;
        case 205:
            return (m_vehicleInteractFlags & 0x400u) != 0 ? 1 : 0;
        case 206:
            return (m_vehicleInteractFlags & 0x1000u) != 0 ? 1 : 0;
        case 207:
            return (m_vehicleInteractFlags & 0x2000u) != 0 ? 1 : 0;
        case 208:
            return (m_vehicleInteractFlags & 0x4000u) != 0 ? 1 : 0;
        case 209:
            return (m_vehicleInteractFlags & 0x8000u) != 0 ? 1 : 0;
        case 210:
            return (m_vehicleInteractFlags & 0x10000u) != 0 ? 1 : 0;
        case 211:
            return (m_vehicleInteractFlags & 0x20000u) != 0 ? 1 : 0;
        case 222:
            return m_fieldCA8 == 2u ? 1 : 0;
        case 224:
            return m_combatTarget != nullptr ? 1 : 0;
        case 225:
        case 226:
        case 227:
            return sub_989010(selfAddr, propId) ? 1 : 0;
        default:
            return -1;
    }
}

// [30] Binary VA: 0x9b7d50
void Character::setProperty(int32_t propId, int32_t value)
{
    const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(this));
    auto *selfU32 = reinterpret_cast<uint32_t *>(this);
    const bool enabled = (value != 0);

    switch (propId)
    {
        case 1:
            FieldAt<int32_t>(this, 0x75c) = value;
            break;
        case 2:
            FieldAt<int32_t>(this, 0x760) = value;
            break;
        case 3:
            FieldAt<uint32_t>(this, 0x978) = GetGameTimeMs();
            break;
        case 5:
        {
            const float seconds = static_cast<float>(value) * 0.001f;
            FieldAt<uint32_t>(this, 0x9a0) = 0;
            FieldAt<uint32_t>(this, 0x9a4) = 0;
            FieldAt<float>(this, 0x99c) = seconds;
            FieldAt<float>(this, 0x998) = seconds;
            FieldAt<float>(this, 0x994) = seconds;
            break;
        }
        case 6:
            FieldAt<uint32_t>(this, 0x9a8) = GetGameTimeMs() + static_cast<uint32_t>(value);
            break;
        case 7:
            FieldAt<int32_t>(this, 0x434) = 2;
            break;
        case 10:
            m_ignoreNavMeshCost = enabled;
            break;
        case 44:
            m_flag77A = enabled;
            break;
        case 45:
            m_flag77B = enabled;
            break;
        case 46:
            FieldAt<uint8_t>(this, 0x77c) = enabled ? 1 : 0;
            break;
        case 47:
            FieldAt<uint8_t>(this, 0x77d) = enabled ? 1 : 0;
            break;
        case 48:
            FieldAt<uint8_t>(this, 0xea6) = enabled ? 1 : 0;
            break;
        case 49:
            m_flagEA7 = enabled;
            break;
        case 50:
            if (!m_isInCombatAlert && enabled)
            {
                FieldAt<uint32_t>(this, 0xb54) = 0;
                FieldAt<uint32_t>(this, 0xb58) = 0;
            }
            m_isInCombatAlert = enabled;
            break;
        case 52:
            m_flagEAA = enabled;
            break;
        case 59:
        {
            if (FieldAt<uint32_t>(this, 0x978) == 0 ||
                sub_5B1A50(static_cast<int>(reinterpret_cast<uintptr_t>(getWeapon()))))
            {
                if ((m_charStateFlagsLo & 0x600000u) == 0)
                    m_flag966 = true;
            }
            if (enabled)
                m_charStateFlagsLo |= 1u;
            else
                m_charStateFlagsLo &= ~1u;
            break;
        }
        case 60:
            m_isCrouching = enabled;
            break;
        case 61:
            if (!enabled)
            {
                m_crouchStateC98 = 0;
                m_flagC82 = false;
            }
            break;
        case 62:
            FieldAt<uint8_t>(this, 0xc83) = enabled ? 1 : 0;
            if (!enabled)
            {
                m_floatC94 = (this == GetPlayerCharacter()) ? kDefaultPlayerInertia : kDefaultNpcInertia;
                m_flagC90 = true;
            }
            break;
        case 65:
            m_flag44F = enabled;
            if (enabled)
                FieldAt<uint32_t>(this, 0x980) = GetGameTimeMs();
            break;
        case 66:
            m_flagD4C = enabled;
            break;
        case 67:
            m_flagD4C = enabled;
            m_flag44F = enabled;
            break;
        case 68:
            m_flag44E = enabled;
            break;
        case 71:
            if (m_vehicle != nullptr)
                G4_VCALL<void>(m_vehicle, 120, 71, value);
            break;
        case 81:
            FieldAt<uint8_t>(this, 0xd31) = enabled ? 1 : 0;
            break;
        case 83:
            FieldAt<uint8_t>(this, 0x3e4) = enabled ? 1 : 0;
            break;
        case 87:
            if (enabled)
                m_charStateFlagsHi |= 0x10u;
            else
                m_charStateFlagsHi &= ~0x10u;
            break;
        case 94:
            sub_9B7760(selfU32, enabled ? 1 : 0);
            break;
        case 95:
            if (enabled)
                FieldAt<int32_t>(this, 0x43c) = 6 - (glitch::os::Randomizer::rand() & 1);
            else if (FieldAt<int32_t>(this, 0x43c) == 5 || FieldAt<int32_t>(this, 0x43c) == 6)
                FieldAt<int32_t>(this, 0x43c) = 0;
            break;
        case 96:
            if (enabled)
                FieldAt<int32_t>(this, 0x43c) = 2 - (glitch::os::Randomizer::rand() & 1);
            else if (FieldAt<int32_t>(this, 0x43c) == 1 || FieldAt<int32_t>(this, 0x43c) == 2)
                FieldAt<int32_t>(this, 0x43c) = 0;
            break;
        case 97:
            if (enabled)
                FieldAt<int32_t>(this, 0x43c) = 8;
            else if (FieldAt<int32_t>(this, 0x43c) == 8)
                FieldAt<int32_t>(this, 0x43c) = 0;
            break;
        case 98:
            if (enabled)
                FieldAt<int32_t>(this, 0x43c) = 4;
            else if (FieldAt<int32_t>(this, 0x43c) == 4)
                FieldAt<int32_t>(this, 0x43c) = 0;
            break;
        case 99:
            if (enabled)
                FieldAt<int32_t>(this, 0x43c) = 7;
            else if (FieldAt<int32_t>(this, 0x43c) == 7)
                FieldAt<int32_t>(this, 0x43c) = 0;
            break;
        case 100:
            if (enabled)
                FieldAt<int32_t>(this, 0x43c) = 9;
            else if (FieldAt<int32_t>(this, 0x43c) == 9)
                FieldAt<int32_t>(this, 0x43c) = 0;
            break;
        case 103:
            if (!enabled)
                sub_9A5670(reinterpret_cast<float *>(&m_combatTarget), 0);
            break;
        case 106:
            FieldAt<uint8_t>(this, 0xc7e) = enabled ? 1 : 0;
            break;
        case 107:
            m_flag880 = enabled;
            break;
        case 109:
            FieldAt<uint8_t>(this, 0x881) = enabled ? 1 : 0;
            break;
        case 110:
            sub_8E8C70(selfAddr, enabled ? 1 : 0);
            break;
        case 112:
            FieldAt<int32_t>(this, 0x738) = enabled ? 7 : 0;
            break;
        case 114:
            FieldAt<uint8_t>(this, 0x778) = enabled ? 1 : 0;
            break;
        case 115:
            FieldAt<uint8_t>(this, 0x779) = enabled ? 1 : 0;
            break;
        case 118:
            FieldAt<uint8_t>(this, 0x78d) = enabled ? 1 : 0;
            break;
        case 119:
            FieldAt<uint8_t>(this, 0x792) = enabled ? 1 : 0;
            break;
        case 120:
            m_canFallback = enabled;
            break;
        case 121:
            m_canApproach = enabled;
            break;
        case 125:
            FieldAt<uint8_t>(this, 0x793) = enabled ? 1 : 0;
            break;
        case 126:
            FieldAt<uint8_t>(this, 0x791) = enabled ? 1 : 0;
            break;
        case 136:
            FieldAt<uint8_t>(this, 0x7a9) = enabled ? 1 : 0;
            if (!enabled)
                m_charStateFlagsLo &= ~0x20u;
            break;
        case 139:
            setBusted(enabled);
            break;
        case 140:
            FieldAt<uint8_t>(this, 0x9e6) = enabled ? 1 : 0;
            break;
        case 145:
            m_flagC78 = enabled;
            break;
        case 146:
            m_flagC79 = enabled;
            break;
        case 147:
            FieldAt<uint8_t>(this, 0xc85) = enabled ? 1 : 0;
            break;
        case 156:
            m_flagC7B = enabled;
            break;
        case 159:
            FieldAt<uint8_t>(this, 0xc7c) = enabled ? 1 : 0;
            break;
        case 160:
            m_flag1030 = enabled;
            break;
        case 161:
            m_flag1031 = enabled;
            break;
        case 162:
            if (enabled)
                m_charStateFlagsLo |= 0x08000000u;
            else
                m_charStateFlagsLo &= ~0x08000000u;
            break;
        case 164:
            if (enabled)
                m_charStateFlagsLo |= 0x10000000u;
            else
                m_charStateFlagsLo &= ~0x10000000u;
            break;
        case 165:
            m_flagC84 = enabled;
            if (!enabled)
            {
                m_flagC84 = false;
                const int heldTarget = static_cast<int>(reinterpret_cast<uintptr_t>(m_heldObjectOrTaskED4));
                if (heldTarget != 0)
                {
                    sub_982E60(selfAddr, heldTarget, 1);
                    m_heldObjectOrTaskED4 = nullptr;
                }
            }
            break;
        case 170:
            if (enabled)
                m_charStateFlagsLo |= 0x04000000u;
            else
                m_charStateFlagsLo &= ~0x04000000u;
            break;
        case 174:
            FieldAt<uint8_t>(this, 0xeac) = enabled ? 1 : 0;
            break;
        case 182:
            if (enabled)
            {
                m_vehicleInteractFlags |= 2u;
            }
            else
            {
                m_vehicleInteractFlags &= ~2u;
                m_doorIndex = -1;
                m_charStateFlagsHi &= ~8u;
            }
            break;
        case 183:
            if (enabled)
                triggerExitVehicle((m_charStateFlagsHi & 8u) != 0, false);
            else
                m_vehicleInteractFlags &= ~4u;
            break;
        case 184:
            if (enabled)
                m_vehicleInteractFlags |= 0x100u;
            else
                m_vehicleInteractFlags &= ~0x100u;
            break;
        case 185:
            if (enabled)
                m_vehicleInteractFlags |= 8u;
            else
                m_vehicleInteractFlags &= ~8u;
            break;
        case 186:
            if (enabled)
                m_charStateFlagsHi |= 8u;
            else
                m_charStateFlagsHi &= ~8u;
            break;
        case 188:
            if (enabled)
                m_vehicleInteractFlags |= 0x200u;
            else
                m_vehicleInteractFlags &= ~0x200u;
            break;
        case 189:
            if (enabled)
            {
                if (FieldAt<uint8_t>(this, 0x78d) != 0)
                {
                    m_vehicleInteractFlags |= 0x10u;
                    FieldAt<uint8_t>(this, 0xd30) = 1;
                }
            }
            else
            {
                m_vehicleInteractFlags &= ~0x10u;
                sub_982E60(selfAddr, 0, 0);
            }
            break;
        case 190:
            if (enabled)
                m_vehicleInteractFlags |= 0x20u;
            else
                m_vehicleInteractFlags &= ~0x20u;
            break;
        case 192:
            FieldAt<uint8_t>(this, 0x7b2) = 1;
            FieldAt<int32_t>(this, 0x424) = enabled ? 1 : 0;
            break;
        case 193:
            FieldAt<uint8_t>(this, 0x7b2) = 0;
            FieldAt<int32_t>(this, 0x424) = enabled ? 2 : 0;
            break;
        case 194:
            if (enabled)
                m_vehicleInteractFlags |= 0x80u;
            else
                m_vehicleInteractFlags &= ~0x80u;
            break;
        case 196:
            if (enabled)
                m_vehicleInteractFlags |= 0x40u;
            else
                m_vehicleInteractFlags &= ~0x40u;
            break;
        case 197:
            if (enabled)
                m_charStateFlagsLo = (m_charStateFlagsLo & 0xFF8FFFFFu) | 0x100000u;
            else
                m_charStateFlagsLo &= ~0x100000u;
            break;
        case 199:
            if (enabled)
                m_charStateFlagsLo |= 0x800000u;
            else
                m_charStateFlagsLo &= ~0x800000u;
            break;
        case 201:
            if (enabled)
                m_charStateFlagsLo = (m_charStateFlagsLo & 0xFF8FFFFFu) | 0x400000u;
            else
                m_charStateFlagsLo &= ~0x400000u;
            break;
        case 202:
            if (enabled)
                m_charStateFlagsLo = (m_charStateFlagsLo & 0xFF8FFFFFu) | 0x200000u;
            else
                m_charStateFlagsLo &= ~0x200000u;
            break;
        case 203:
            if (enabled)
                m_charStateFlagsLo |= 0x01000000u;
            else
                m_charStateFlagsLo &= ~0x01000000u;
            break;
        case 204:
            if (enabled)
                m_charStateFlagsLo |= 0x20000000u;
            else
                m_charStateFlagsLo &= ~0x20000000u;
            break;
        case 205:
            if (enabled)
                m_vehicleInteractFlags |= 0x400u;
            else
                m_vehicleInteractFlags &= ~0x400u;
            break;
        case 206:
            if (enabled)
                m_vehicleInteractFlags |= 0x1000u;
            else
                m_vehicleInteractFlags &= ~0x1000u;
            break;
        case 207:
            if (enabled)
                m_vehicleInteractFlags |= 0x2000u;
            else
                m_vehicleInteractFlags &= ~0x2000u;
            break;
        case 208:
            if (enabled && FieldAt<uint32_t>(this, 0x1008) != 0)
                m_vehicleInteractFlags |= 0x4000u;
            else
                m_vehicleInteractFlags &= ~0x4000u;
            break;
        case 209:
            if (enabled)
                m_vehicleInteractFlags |= 0x8000u;
            else
                m_vehicleInteractFlags &= ~0x8000u;
            break;
        case 210:
            if (enabled)
                m_vehicleInteractFlags |= 0x10000u;
            else
                m_vehicleInteractFlags &= ~0x10000u;
            break;
        case 211:
            if (enabled)
                m_vehicleInteractFlags |= 0x20000u;
            else
                m_vehicleInteractFlags &= ~0x20000u;
            break;
        case 215:
            if (m_targetVehicleHandle.ptr != nullptr)
                G4_VCALL<void>(m_targetVehicleHandle.ptr, 120, 215, value);
            break;
        default:
            break;
    }
}

// [33] Binary VA: 0x9656a0
void Character::onSetLod(uint8_t lod)
{
    sub_9656A0(this, lod);
}

// [34] Binary VA: 0x9abdf0
void Character::notifyDespawned(LevelObject *obj)
{
    sub_9ABDF0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(obj));
}

// [35] Binary VA: 0x9e28d0
int32_t Character::applyDamage(int32_t dmg, int32_t filter, int32_t info, Character *src)
{
    const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(this));
    auto *selfU32 = reinterpret_cast<uint32_t *>(this);
    const int srcAddr = static_cast<int>(reinterpret_cast<uintptr_t>(src));

    // Note: LevelObject.h names are swapped: m_maxHealthSecure (+0x120) is current HP, m_health (+0x118) is max HP.
    if (m_maxHealthSecure <= 0 || (info & m_excludedDamageFilter) != 0)
        return 0;

    Character *attackerChar = (src != nullptr && IsRttiDerivedFrom(src->GetRtti(), &dword_20D75F0))
        ? src
        : nullptr;
    setAttacker(attackerChar);

    sub_C01270(
        sub_A04BF0(),
        reinterpret_cast<uint32_t *>(&m_vec04),
        11,
        reinterpret_cast<uint32_t *>(&m_vec04),
        153);

    int32_t attackerWeaponId = -1;
    Character *currentAttacker = getAttacker();
    if (sub_5ECA00(static_cast<int>(reinterpret_cast<uintptr_t>(currentAttacker))))
    {
        Character *verifiedAttacker = getAttacker();
        if (verifiedAttacker != nullptr && verifiedAttacker->getWeapon() != nullptr)
            attackerWeaponId = sub_5B1820(static_cast<int>(reinterpret_cast<uintptr_t>(verifiedAttacker->getWeapon())));
    }
    FieldAt<int32_t>(this, 0xd5c) = attackerWeaponId;

    const uint32_t damageCategory = *reinterpret_cast<const uint32_t *>(
        static_cast<uintptr_t>(dword_20D9E90) + 24 * filter + 8);

    int32_t appliedDamage = dmg;
    int32_t vestAbsorbed = 0;
    int32_t clothesAbsorbed = 0;
    int32_t bodyAbsorbed = 0;

    if (damageCategory <= 1u)
    {
        byte_20D7710 = 1;
        const float rawDamageF = static_cast<float>(dmg);
        int32_t resistedDamage = dmg;
        if (m_type == kLevelObjectTypePlayer && damageCategory == 0u)
        {
            const float resistMult = static_cast<float>(sub_8182E0(GetAbilityManagerRaw(), "Bullet_Resistance", 0));
            resistedDamage = static_cast<int32_t>(resistMult * rawDamageF);
            if (sub_8F4E30(selfAddr))
                resistedDamage = static_cast<int32_t>(static_cast<float>(resistedDamage) * FieldAt<float>(reinterpret_cast<const void *>(static_cast<uintptr_t>(sub_8F4E40(selfAddr))), 120));
        }

        const G4Vec3f myPos = GetPosition();
        const G4Vec3f srcPos = src->GetPosition();
        G4Vec3f hitDir{ srcPos.x - myPos.x, srcPos.y - myPos.y, srcPos.z - myPos.z };
        float *normDir = sub_5ED3D0(&hitDir.x);
        const float dirX = normDir[0];
        const float dirY = normDir[1];
        const float dirZ = normDir[2];

        const G4Vec3f front = GetFront();
        const float frontAngle = std::acosf(std::fminf(std::fmaxf(dirY * front.y + dirX * front.x + dirZ * front.z, -1.0f), 1.0f));
        const G4Vec3f right = GetRight();
        const float rightAngle = std::acosf(std::fminf(std::fmaxf(dirY * right.y + dirX * right.x + dirZ * right.z, -1.0f), 1.0f));
        const G4Vec3f rightForLeft = GetRight();
        const float leftAngle = std::acosf(std::fminf(std::fmaxf((-rightForLeft.x * dirX - dirY * rightForLeft.y) - dirZ * rightForLeft.z, -1.0f), 1.0f));

        int32_t reactionAnim = 454;
        if (rightAngle >= kQuarterPi)
        {
            reactionAnim = 453;
            if (leftAngle >= kQuarterPi)
                reactionAnim = (frontAngle >= kHalfPi) ? 457 : ((rightAngle < kHalfPi) ? 456 : 455);
        }

        const int32_t afterVestDamage = damageArmor(resistedDamage);
        vestAbsorbed = dmg - afterVestDamage;
        clothesAbsorbed = static_cast<int32_t>((rawDamageF * FieldAt<float>(this, 0x103c)) * 0.01f);
        appliedDamage = afterVestDamage - clothesAbsorbed;

        sub_982E60(selfAddr, srcAddr, 1);

        if ((static_cast<uint32_t>(sub_5EC9B0(selfU32)) & 0xFFu) == 0 &&
            static_cast<int32_t>(m_charStateFlagsLo) >= 0 &&
            (m_charStateFlagsHi & 5u) == 0 &&
            FieldAt<uint8_t>(this, 0xea6) == 0 &&
            !m_isInCover &&
            (m_nextAnimRequest.m_flag02 || m_nextAnimRequest.m_slot == -2 || m_nextAnimRequest.m_actionId != 79) &&
            (m_currentAnimRequest.m_flag02 || (m_currentAnimRequest.m_actionId != 392 && m_currentAnimRequest.m_actionId != 393)) &&
            m_movementState != 13 &&
            m_movementState != 12 &&
            !m_flagC82 &&
            !m_isCrouching)
        {
            sub_C01270(
                sub_A04BF0(),
                reinterpret_cast<uint32_t *>(&m_vec04),
                5,
                reinterpret_cast<uint32_t *>(&m_vec04),
                reactionAnim);
            const int32_t blendMs = m_isAnimLockedOrRagdoll ? 125 : 200;
            const float animSpeed = m_isAnimLockedOrRagdoll ? 1.0f : 2.5f;
            sub_9D4450(selfAddr, 5, FloatBits(animSpeed), blendMs, 0, 0);
            sub_913030(selfAddr, 21, 0, reinterpret_cast<int *>(static_cast<uintptr_t>(0xBF800000u)));
            m_flag77A = (this != GetPlayerCharacter());
        }
    }
    else if (damageCategory - 2u <= 1u)
    {
        byte_20D7710 = 0;
        int32_t meleeBaseDamage = dmg;
        if (m_type == kLevelObjectTypePlayer || src->m_type == kLevelObjectTypePlayer)
        {
            int32_t scaledDamage = dmg;
            if (m_type == kLevelObjectTypePlayer && src->m_type != kLevelObjectTypePlayer)
            {
                if (sub_8F4E30(selfAddr))
                    scaledDamage = static_cast<int32_t>(static_cast<float>(dmg) * FieldAt<float>(reinterpret_cast<const void *>(static_cast<uintptr_t>(sub_8F4E40(selfAddr))), 132));
            }
            else if (sub_8F4E30(srcAddr))
            {
                scaledDamage = static_cast<int32_t>(static_cast<float>(dmg) * FieldAt<float>(reinterpret_cast<const void *>(static_cast<uintptr_t>(sub_8F4E40(srcAddr))), 140));
            }
            const float resistMult = static_cast<float>(sub_8182E0(GetAbilityManagerRaw(), "Melee_Resistance", 0));
            meleeBaseDamage = static_cast<int32_t>(resistMult * static_cast<float>(scaledDamage));
        }

        bodyAbsorbed = static_cast<int32_t>(static_cast<float>(meleeBaseDamage) * FieldAt<float>(this, 0x1038));
        appliedDamage = meleeBaseDamage - bodyAbsorbed;

        const int32_t blockChance = *reinterpret_cast<const int32_t *>(
            static_cast<uintptr_t>(dword_20D9EF0) + 104 * m_aiProperties + 24);
        bool blockedHit = false;
        bool shouldTriggerReaction = true;

        if (m_flag44F && m_flagD4C &&
            sub_5B1A50(static_cast<int>(reinterpret_cast<uintptr_t>(getWeapon()))) &&
            blockChance > (lrand48() % 100))
        {
            if (m_type == kLevelObjectTypePlayer)
            {
                if (FieldAt<uint8_t>(this, 0xf40) != 0 || m_flag44E || FieldAt<uint8_t>(this, 0x77c) != 0)
                {
                    FieldAt<uint8_t>(this, 0x77d) = 0;
                    m_flag44E = false;
                    m_vehicleInteractFlags &= 0xFFFE6BFFu;
                    m_flagC79 = false;
                    m_flagC78 = false;
                    m_flag1030 = false;
                    m_flag1031 = false;
                }
                else if (src == m_combatTarget)
                {
                    blockedHit = true;
                }
                else
                {
                    const G4Vec3f myPos = GetPosition();
                    const G4Vec3f srcPos = src->GetPosition();
                    G4Vec3f toAttacker{ srcPos.x - myPos.x, srcPos.y - myPos.y, srcPos.z - myPos.z };
                    float *normToAttacker = sub_5ED3D0(&toAttacker.x);
                    const G4Vec3f front = GetFront();
                    const float dot =
                        normToAttacker[1] * front.y +
                        normToAttacker[0] * front.x +
                        normToAttacker[2] * front.z;
                    if (dot > 0.0f && static_cast<float>(std::acos(static_cast<double>(dot)) * kRadToDeg) < 120.0f)
                        blockedHit = true;
                }
            }
            else if (src == m_combatTarget)
            {
                blockedHit = true;
            }
        }

        if (blockedHit)
        {
            appliedDamage = static_cast<int32_t>(static_cast<float>(appliedDamage) * 0.100000024f);
            Character *att = getAttacker();
            Character *verifiedAtt = sub_5ECA00(static_cast<int>(reinterpret_cast<uintptr_t>(att))) ? getAttacker() : nullptr;
            verifiedAtt->m_vehicleInteractFlags &= 0xFFFE6BFFu;
            verifiedAtt->m_flagC79 = false;
            verifiedAtt->m_flagC78 = false;
            verifiedAtt->m_flag1030 = false;
            verifiedAtt->m_flag1031 = false;
        }
        else if (m_type == kLevelObjectTypePlayer)
        {
            FieldAt<uint8_t>(this, 0x77d) = 0;
            m_flag44E = false;
            m_vehicleInteractFlags &= 0xFFFE6BFFu;
            m_flagC79 = false;
            m_flagC78 = false;
            m_flag1030 = false;
            m_flag1031 = false;
        }
        else
        {
            Character *player = GetPlayerCharacter();
            if (m_combatTarget == player &&
                FieldAt<uint32_t>(player, 0xfec) == FieldAt<uint32_t>(player, 0xfe8) &&
                m_flag44E)
            {
                shouldTriggerReaction = false;
            }
            else
            {
                m_vehicleInteractFlags &= 0xFFFE6BFFu;
                FieldAt<uint8_t>(this, 0x77d) = 0;
                m_flag44E = false;
                m_flagC79 = false;
                m_flagC78 = false;
                m_flag1030 = false;
                m_flag1031 = false;

                if (src->m_type == kLevelObjectTypePlayer)
                {
                    const bool isFinisherKill = (m_isInCombatAlert && !m_isSpecialDeathMode);
                    if (isFinisherKill)
                        appliedDamage = m_maxHealthSecure.GetValue();

                    if (isFinisherKill || m_currentAnimRequest.m_actionId == 7)
                    {
                        G4Vec3f impactPos = GetPosition();
                        G4CowStringSlot impactEventName{};
                        G4CowStringSlot resolvedEventName{};
                        g4_std::string::construct_from_cstr(&impactEventName.data, const_cast<char *>("ev_impact_npc_punch_high"));
                        sub_969F50(
                            static_cast<int>(reinterpret_cast<uintptr_t>(&resolvedEventName.data)),
                            selfAddr,
                            static_cast<int>(reinterpret_cast<uintptr_t>(&impactEventName.data)));
                        G4VoxEmitterHandleFull tempEmitter{};
                        sub_AC50D0(
                            reinterpret_cast<vox::EmitterHandle::Self *>(&tempEmitter),
                            static_cast<int>(reinterpret_cast<uintptr_t>(sub_5F28E0())),
                            reinterpret_cast<glf::Self *>(resolvedEventName.data),
                            reinterpret_cast<int *>(&impactPos),
                            FloatBits(kVoiceFadeStopDurationSec));
                        vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(&tempEmitter));
                        g4_std::string::Destroy(&resolvedEventName.data);
                        g4_std::string::Destroy(&impactEventName.data);
                    }
                }
            }
        }

        sub_982E60(selfAddr, srcAddr, 1);

        // Append melee hit record {appliedDamage, 0} to Character+0x8e8 vector.
        auto &meleeHitsVec = FieldAt<G4VectorRaw>(this, 0x8e8);
        auto *finish = reinterpret_cast<CharCoreMeleeDamageEntry *>(meleeHitsVec.m_finish);
        auto *endOfStorage = reinterpret_cast<CharCoreMeleeDamageEntry *>(meleeHitsVec.m_endOfStorage);
        if (finish == endOfStorage)
        {
            auto *start = reinterpret_cast<CharCoreMeleeDamageEntry *>(meleeHitsVec.m_start);
            const size_t oldSize = static_cast<size_t>(finish - start);
            size_t newCap = 1u;
            if (oldSize != 0u)
                newCap = (oldSize <= 2u * oldSize && 2u * oldSize <= 0x1FFFFFFFu) ? (2u * oldSize) : 0x1FFFFFFFu;
            auto *newBuf = reinterpret_cast<CharCoreMeleeDamageEntry *>(
                static_cast<uintptr_t>(opNew(newCap * sizeof(CharCoreMeleeDamageEntry))));
            newBuf[oldSize] = { appliedDamage, 0 };
            for (size_t i = 0; i < oldSize; ++i)
                newBuf[i] = start[i];
            if (start != nullptr)
                opDelete(start);
            meleeHitsVec.m_start = newBuf;
            meleeHitsVec.m_finish = newBuf + oldSize + 1u;
            meleeHitsVec.m_endOfStorage = newBuf + newCap;
        }
        else
        {
            if (finish != nullptr)
                *finish = { appliedDamage, 0 };
            meleeHitsVec.m_finish = finish + 1;
        }

        if (m_isInCover)
        {
            leaveCover(true);
            sub_9E1DB0(reinterpret_cast<glitch::os::Timer::Self *>(this), 156);
        }

        if ((static_cast<uint32_t>(sub_983170(selfAddr)) & 0xFFu) != 0)
        {
            if (blockedHit)
            {
                FieldAt<uint8_t>(this, 0x77d) = 1;
                m_flag44E = false;
                auto *attackerInfo = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_988160(selfAddr)));
                sub_988740(selfAddr, attackerInfo);
            }
            else if (shouldTriggerReaction)
            {
                m_flag77A = true;
                FieldAt<uint8_t>(this, 0x77c) = 1;
                m_animLockInterruptible = true;
                if (m_type == kLevelObjectTypePlayer && !m_flagD4C &&
                    sub_5B1A50(static_cast<int>(reinterpret_cast<uintptr_t>(getWeapon()))) &&
                    FieldAt<uint8_t>(this, 0x968) == 0)
                {
                    setProperty(65, 1);
                    m_flagD4C = true;
                    m_flag44F = true;
                    FieldAt<uint32_t>(this, 0x978) = GetGameTimeMs();
                }

                auto *attackerInfo = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_988160(selfAddr)));
                sub_989890(selfAddr, attackerInfo);

                const int32_t impactVfxId = *reinterpret_cast<const int32_t *>(
                    static_cast<uintptr_t>(dword_20D9E90) + 24 * filter + 12);
                const int vfxMgr = sub_655B00();
                if (sub_78CBA0(vfxMgr, impactVfxId))
                {
                    uint32_t *vfxOwnerPtr = nullptr;
                    sub_967F40(reinterpret_cast<uint32_t *>(&vfxOwnerPtr), nullptr);
                    G4Vec3f hitBonePos{};
                    sub_5EBF20(&hitBonePos.x, reinterpret_cast<int *>(sub_520290(&m_animSlots[5][0])));
                    uint32_t spawnedVfx = 0;
                    sub_7B30D0(
                        &spawnedVfx,
                        sub_655B00(),
                        impactVfxId,
                        reinterpret_cast<uint32_t *>(&hitBonePos),
                        0,
                        &vfxOwnerPtr,
                        0);
                    sub_5F7820(&spawnedVfx, 0);
                    sub_5EDFE0(&vfxOwnerPtr);
                }
            }
        }

        if (FieldAt<uint8_t>(this, 0xea6) == 0 && !m_isInCombatAlert && !m_flagEA7)
        {
            const int32_t roll = lrand48() % 4;
            int32_t hitAnimId = 300;
            int32_t knockAnimId = 296;
            if (roll == 0)
            {
                hitAnimId = 299;
                knockAnimId = 295;
            }
            else if (roll == 2)
            {
                hitAnimId = 297;
                knockAnimId = 290;
            }
            else if (roll == 3)
            {
                hitAnimId = 298;
                knockAnimId = 290;
            }
            sub_C01270(sub_A04BF0(), reinterpret_cast<uint32_t *>(&m_vec04), 6, reinterpret_cast<uint32_t *>(&m_vec04), hitAnimId);
            sub_C01270(sub_A04BF0(), reinterpret_cast<uint32_t *>(&m_vec04), 11, reinterpret_cast<uint32_t *>(&m_vec04), hitAnimId);
            sub_C01270(sub_A04BF0(), reinterpret_cast<uint32_t *>(&m_vec04), 103, reinterpret_cast<uint32_t *>(&m_vec04), knockAnimId);
        }
    }
    else
    {
        switch (damageCategory)
        {
            case 4u:
                byte_20D7710 = 1;
                bodyAbsorbed = static_cast<int32_t>(static_cast<float>(dmg) * FieldAt<float>(this, 0x1038));
                appliedDamage = dmg - bodyAbsorbed;
                break;
            case 5u:
                byte_20D7710 = 1;
                if (m_type == kLevelObjectTypePlayer)
                {
                    const float resistMult = static_cast<float>(sub_8182E0(sub_A09E60(), "Explosion_Resistance", 0));
                    appliedDamage = static_cast<int32_t>(resistMult * static_cast<float>(dmg));
                    if (sub_8F4E30(selfAddr))
                        appliedDamage = static_cast<int32_t>(static_cast<float>(appliedDamage) * FieldAt<float>(reinterpret_cast<const void *>(static_cast<uintptr_t>(sub_8F4E40(selfAddr))), 124));
                }
                damageArmor(appliedDamage);
                sub_982E60(selfAddr, srcAddr, 1);
                break;
            case 6u:
            {
                byte_20D7710 = 1;
                const int32_t maxHp = m_health.GetRawValue();
                appliedDamage = 0;
                if (GetGameTimeMs() >= FieldAt<uint32_t>(this, 0x74c) + 500u)
                {
                    appliedDamage = static_cast<int32_t>(static_cast<float>(maxHp) * 0.01f);
                    const uint32_t nowMs = GetGameTimeMs();
                    damageArmor(appliedDamage);
                    FieldAt<uint32_t>(this, 0x74c) = nowMs;
                }
                if (m_type == kLevelObjectTypePlayer)
                {
                    const float resistMult = static_cast<float>(sub_8182E0(sub_A09E60(), "Fire_Resistance", 0));
                    appliedDamage = static_cast<int32_t>(resistMult * static_cast<float>(appliedDamage));
                }
                break;
            }
            case 7u:
            {
                byte_20D7710 = 0;
                const uint32_t nowMs = GetGameTimeMs();
                if (nowMs >= FieldAt<uint32_t>(this, 0x74c) + 100u)
                {
                    FieldAt<uint32_t>(this, 0x74c) = nowMs;
                    if (nowMs >= FieldAt<uint32_t>(this, 0x98c) + 2000u)
                    {
                        sub_913030(selfAddr, 17, 0, reinterpret_cast<int *>(static_cast<uintptr_t>(0xBF800000u)));
                        FieldAt<uint32_t>(this, 0x98c) = nowMs;
                    }
                    appliedDamage = 1;
                }
                else
                {
                    appliedDamage = 0;
                }
                break;
            }
            case 8u:
                byte_20D7710 = 1;
                if (m_type == kLevelObjectTypePlayer)
                {
                    const float resistMult = static_cast<float>(sub_8182E0(sub_A09E60(), "Fall_Resistance", 0));
                    appliedDamage = static_cast<int32_t>(resistMult * static_cast<float>(dmg));
                    if (sub_8F4E30(selfAddr))
                        appliedDamage = static_cast<int32_t>(static_cast<float>(appliedDamage) * FieldAt<float>(reinterpret_cast<const void *>(static_cast<uintptr_t>(sub_8F4E40(selfAddr))), 136));
                }
                break;
            case 9u:
                byte_20D7710 = 1;
                if (GetGameTimeMs() >= FieldAt<uint32_t>(this, 0x74c) + 1000u)
                {
                    FieldAt<uint32_t>(this, 0x74c) = GetGameTimeMs();
                    appliedDamage = 10;
                }
                else
                {
                    appliedDamage = 0;
                }
                break;
            case 10u:
                byte_20D7710 = 1;
                if (m_type == kLevelObjectTypePlayer)
                {
                    const float resistMult = static_cast<float>(sub_8182E0(sub_A09E60(), "Collision_Resistance", 0));
                    appliedDamage = static_cast<int32_t>(resistMult * static_cast<float>(dmg));
                    if (sub_8F4E30(selfAddr))
                        appliedDamage = static_cast<int32_t>(static_cast<float>(appliedDamage) * FieldAt<float>(reinterpret_cast<const void *>(static_cast<uintptr_t>(sub_8F4E40(selfAddr))), 128));
                }
                sub_982E60(selfAddr, srcAddr, 1);
                if (m_isInCover)
                {
                    leaveCover(true);
                    sub_9E1DB0(reinterpret_cast<glitch::os::Timer::Self *>(this), 156);
                }
                if ((static_cast<uint32_t>(sub_983170(selfAddr)) & 0xFFu) != 0 && IsActivePhysicsGroundedState(this))
                {
                    if (this == GetPlayerCharacter())
                        sub_9D6E60(selfAddr, 5, 207, FloatBits(1.0f), 125.0f);
                    else
                        sub_C01270(sub_A04BF0(), reinterpret_cast<uint32_t *>(&m_vec04), 5, reinterpret_cast<uint32_t *>(&m_vec04), 207);
                    m_lockedAnimActionId = 5;
                    m_animLockActive = true;
                    m_animLockInterruptible = false;
                    m_flag77A = true;
                }
                break;
            case 11u:
                byte_20D7710 = 1;
                appliedDamage = m_maxHealthSecure.GetValue();
                break;
            case 12u:
                appliedDamage = m_maxHealthSecure.GetValue();
                break;
            case 13u:
                appliedDamage = static_cast<int32_t>(static_cast<float>(m_maxHealthSecure * dmg) * 0.01f);
                break;
            default:
                break;
        }
    }

    Character *attackerPlayer = nullptr;
    if (src != nullptr)
    {
        setAttacker(src);
        if (IsRttiDerivedFrom(src->GetRtti(), &dword_20D707C))
        {
            if (FieldAt<uint8_t>(this, 0x78e) != 0)
            {
                FieldAt<uint8_t>(this, 0x78d) = 1;
                sub_82A560(GetHudManagerRaw(), kHudElementIdDamageIndicator);
            }
            attackerPlayer = src;
        }
    }

    if (!m_invulnerable)
    {
        if (damageCategory == 5u)
            (void)m_maxHealthSecure.GetRawValue();
        if (appliedDamage >= 0)
            m_maxHealthSecure -= appliedDamage;
    }

    if (m_maxHealthSecure <= 0 && attackerPlayer != nullptr && m_type != kLevelObjectTypePlayer)
    {
        const int playerAddr = static_cast<int>(reinterpret_cast<uintptr_t>(attackerPlayer));
        sub_8F3C20(playerAddr, 0, 1);

        if (m_faction >= 0 && static_cast<uint32_t>(m_faction) < dword_20DA080)
        {
            const int32_t factionKillStat = *reinterpret_cast<const int32_t *>(
                static_cast<uintptr_t>(dword_20DA070) + 20 * m_faction + 16);
            sub_8F3C20(playerAddr, factionKillStat, 1);

            uint32_t *onlineMgr = GetOnlineTrackerRaw();
            if (sub_557AC0(1) && onlineMgr[42] != 0)
            {
                if (m_faction == 1)
                {
                    auto *tracker = static_cast<uint32_t *>(sub_548500());
                    const uintptr_t payload = sub_557AC0(1) ? static_cast<uintptr_t>(tracker[42]) : 0u;
                    ++FieldAt<int32_t>(reinterpret_cast<void *>(payload), 336);
                }
                else
                {
                    uint32_t *tracker = GetOnlineTrackerRaw();
                    const uintptr_t payload = sub_557AC0(1) ? static_cast<uintptr_t>(tracker[42]) : 0u;
                    ++FieldAt<int32_t>(reinterpret_cast<void *>(payload), 332);
                }
            }
        }

        sub_8F3C20(playerAddr, m_statCounterKill, 1);

        int32_t weaponDefId = -1;
        bool weaponIsMelee = false;
        bool checkWeaponKillStats = false;

        if (damageCategory <= 3u || damageCategory == 14u)
        {
            sub_8F3C20(playerAddr, 12, 1);
            void *weapon = attackerPlayer->getWeapon();
            weaponDefId = FieldAt<int32_t>(weapon, 492);
            const int32_t weaponKillStat = FieldAt<int32_t>(weapon, 672);
            weaponIsMelee = sub_5B1A70(static_cast<int>(reinterpret_cast<uintptr_t>(weapon)));
            if (weaponKillStat != -1)
                sub_8F3C20(playerAddr, weaponKillStat, 1);
            checkWeaponKillStats = true;
        }
        else if (damageCategory == 5u)
        {
            sub_8F3C20(playerAddr, 12, 1);
        }
        else if (damageCategory == 6u)
        {
            sub_8F3C20(playerAddr, 12, 1);
            sub_8F3C20(playerAddr, 10, 1);
            if ((info & 0x1000000) != 0)
            {
                char itemBuf[4] = {};
                sub_78D010(itemBuf, reinterpret_cast<void *>(static_cast<uintptr_t>(sub_655DD0())), FieldAt<int32_t>(this, 0xd60));
                const int32_t fireKillStat = sub_78D860(static_cast<int>(reinterpret_cast<uintptr_t>(itemBuf)));
                weaponDefId = sub_78D900(static_cast<int>(reinterpret_cast<uintptr_t>(itemBuf)));
                weaponIsMelee = sub_78D870(reinterpret_cast<int *>(itemBuf));
                if (fireKillStat != -1)
                    sub_8F3C20(playerAddr, fireKillStat, 1);
            }
            else if ((info & 0x2000000) != 0)
            {
                const int32_t explosionId = FieldAt<int32_t>(this, 0xd64);
                if (explosionId >= 0 && static_cast<uint32_t>(explosionId) < dword_20D9400)
                {
                    const int32_t expStat = *reinterpret_cast<const int32_t *>(
                        static_cast<uintptr_t>(dword_20D93F0) + 132 * explosionId + 124);
                    sub_8F3C20(playerAddr, expStat, 1);
                }
                weaponDefId = FieldAt<int32_t>(this, 0xd68);
            }
            checkWeaponKillStats = true;
        }
        else if (damageCategory == 10u)
        {
            Vehicle *killerVeh = attackerPlayer->getVehicle();
            if (killerVeh != nullptr)
            {
                sub_8F3C20(playerAddr, 8, 1);
                sub_8F3C20(playerAddr, FieldAt<int32_t>(killerVeh, 0x800), 1);
            }
        }

        if (checkWeaponKillStats)
        {
            if (damageCategory - 2u <= 1u && weaponIsMelee)
            {
                sub_8F3C20(playerAddr, 13, 1);
                if (hasGun())
                    sub_8F3C20(playerAddr, 11, 1);
            }
            if (weaponDefId >= 0 && static_cast<uint32_t>(weaponDefId) < dword_20D7EA0)
            {
                uint8_t *weaponEntry = sub_5B5800(GetWeaponryManagerRaw(), weaponDefId);
                if (weaponEntry != nullptr)
                    ++FieldAt<int32_t>(weaponEntry, 184);
            }
        }

        if (WantedLevelManager::GetInstance()->GetWantedLevel() == 0)
            sub_8F3C20(playerAddr, 7, 1);
    }

    m_lastDamageFilter = info;
    SetWasAttackedThisFrame(true);

    if (FieldAt<uint8_t>(this, 0xdd6) != 0)
    {
        static const char *const kDamageTypeNames[18] = {
            "Bullet",
            "BulletMediumBlood",
            "BulletBigBlood",
            "Projectile",
            "Melee",
            "Slashing",
            "Physical",
            "Explosion",
            "Fire",
            "Toxic",
            "Drowning",
            "Fall",
            "Crushing",
            "VehicleImpact",
            "Rotor",
            "Mortal",
            "Percent",
            "Tesla",
        };
        const char *damageTypeName = "";
        if (filter >= 0 && static_cast<uint32_t>(filter) < dword_20D9EA0)
            damageTypeName = (filter < 18) ? kDamageTypeNames[filter] : nullptr;

        const int32_t maxHp = m_health.GetRawValue();
        const int32_t curHp = m_maxHealthSecure.GetRawValue();
        const int32_t curArmor = FieldAt<G4SecureInt32>(this, 0x73c).GetValue();
        std::printf(
            "%s (%s) damage(total: %i) %i absorbed(vest: %i clothes: %i body: %i) %i armor: %i health: %i/%i ",
            GetName(),
            damageTypeName,
            dmg,
            appliedDamage,
            vestAbsorbed,
            clothesAbsorbed,
            bodyAbsorbed,
            bodyAbsorbed + clothesAbsorbed + vestAbsorbed,
            curArmor,
            curHp,
            maxHp);
    }

    return FieldAt<uint8_t>(this, 0xeac) ^ 1u;
}

// [38] Binary VA: 0x9652b0
void Character::resetCollisions()
{
    if (m_physicsCharacterBody == nullptr)
        return;

    int32_t enableCollision = 1;
    void *physBase = ResolveVirtualBaseSubobject(m_physicsCharacterBody, -12);
    if (m_ragdollInstance != nullptr)
    {
        const bool ragdollActive = G4_VCALL<uint8_t>(m_ragdollInstance, 24) != 0;
        physBase = ResolveVirtualBaseSubobject(m_physicsCharacterBody, -12);
        if (ragdollActive)
            enableCollision = 0;
    }
    G4_VCALL<void>(physBase, 52, enableCollision);

    void *physBasePos = ResolveVirtualBaseSubobject(m_physicsCharacterBody, -12);
    G4Vec3f pos = GetPosition();
    G4_VCALL<void>(physBasePos, 144, &pos, 0);
}

// [39] Binary VA: 0x965de0
bool Character::hasCollisions() const
{
    return sub_965DE0(this) != 0;
}

// [40] Binary VA: 0x95e9c0
int32_t Character::GetLastDamageFilter() const
{
    return sub_95E9C0(this);
}

// [44] Binary VA: 0x96d610
bool Character::ShouldSnapToFloor() const
{
    return sub_96D610(const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this))) != 0;
}

// [45] Binary VA: 0x96d660
bool Character::TestSnapToFloor()
{
    return sub_96D660(reinterpret_cast<uint32_t *>(this)) != 0;
}

// [47] Binary VA: 0x95e9b0
int32_t Character::getTargetingOffset() const
{
    return 100;
}

// [48] Binary VA: 0x95ea40
int32_t Character::getSpawnType()
{
    return sub_95EA40(this);
}

// [52] Binary VA: 0x95eac0
bool Character::isDead() const
{
    return sub_95EAC0(this);
}

// [53] Binary VA: 0x9656d0
bool Character::isAlive() const
{
    return sub_9656D0(this) != 0;
}

// [54] Binary VA: 0x96d740 (softfp double)
double Character::getSpeed() const
{
    if ((static_cast<uint32_t>(sub_5EC9B0(const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)))) & 0xFFu) == 0)
        return static_cast<double>(m_speed);

    Vehicle *vehicle = getVehicle();
    return G4_VCALL<double>(vehicle, 216);
}

// [55] Binary VA: 0x96d6d0 (sret)
G4Vec3f Character::getLinearVelocity() const
{
    G4Vec3f out;
    sub_96D6D0(&out, const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)));
    return out;
}

// [58] Binary VA: 0x95f540
void *Character::getSkinMesh()
{
    return sub_95F540(this);
}

// [59] Binary VA: 0x95eaa0
const G4AABBox3Df &Character::getBoundingBox()
{
    return *static_cast<const G4AABBox3Df *>(sub_95EAA0(this));
}

// [62] Binary VA: 0x95ebe0
bool Character::isAttacked() const
{
    return sub_95EBE0(this) != 0;
}

// [64] Binary VA: 0x95e9f0
bool Character::WasAttackedThisFrame() const
{
    return sub_95E9F0(this) != 0;
}

// [66] Binary VA: 0x95ea50
void Character::setSpawnType(int32_t spawnType)
{
    sub_95EA50(this, spawnType);
}

// [67] Binary VA: 0x9658c0
void Character::AwardRespect()
{
    sub_9658C0(this);
}

// [72] Binary VA: 0x965730
int32_t Character::vslot72_v182_added(int32_t a2, bool a3, int32_t a4)
{
    return sub_965730(this, a2, a3 ? 1u : 0u, a4);
}

// [77] Binary VA: 0x96d9b0
void Character::SetPosition(const G4Vec3f &pos)
{
    sub_96D9B0(reinterpret_cast<uint32_t *>(this), const_cast<float *>(&pos.x));
}

// [80] Binary VA: 0x9ffc40
void Character::moveTo(const G4Vec3f &pos, const G4Quatf &rot)
{
    sub_9FFC40(this, &pos, &rot);
}

// [81] Binary VA: 0x9e9c10
void Character::moveTo(GameObjectInterface *target)
{
    sub_9E9C10(this, target);
}

// [82] Binary VA: 0x95ea80
PhysicsBody *Character::GetPhysicsBody() const
{
    return reinterpret_cast<PhysicsBody *>(sub_95EA80(this));
}

// [84] Binary VA: 0x9affd0
void Character::vslot84_v182_added(int32_t a2, int32_t a3, uint32_t *a4)
{
    void *sceneNode = GetGlitchSceneNode();
    if (sceneNode == nullptr || (FieldAt<uint32_t>(sceneNode, 244) & 0x18u) != 0x18u)
        return;

    if (IsActivePhysicsGroundedState(this))
        return;

    const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(this));
    if (FieldAt<uint8_t>(this, 0x8c8) == 0)
    {
        uint32_t *vfxOwnerPtr = nullptr;
        G4Vec3f spawnPos = GetPosition();
        const int32_t vfxId = ((a3 & 0x10) != 0) ? 433 : 218;
        uint32_t spawnedVfx = 0;
        sub_7B30D0(
            &spawnedVfx,
            static_cast<int>(reinterpret_cast<uintptr_t>(GetParticleEffectManager())),
            vfxId,
            reinterpret_cast<uint32_t *>(&spawnPos),
            selfAddr,
            &vfxOwnerPtr,
            0);
        sub_5F7820(&FieldAt<uint32_t>(this, 0xf64), static_cast<int>(spawnedVfx));
        sub_5F7820(&spawnedVfx, 0);
        sub_5EDFE0(&vfxOwnerPtr);
    }

    FieldAt<uint8_t>(this, 0x8c8) = 1;
    FieldAt<int32_t>(this, 0x8d4) = a3;
    FieldAt<uint8_t>(this, 0x8c9) = 1;
    const uint32_t nowMs = GetGameTimeMs();
    FieldAt<uint32_t>(this, 0x8cc) = nowMs;
    FieldAt<uint32_t>(this, 0x8d0) = nowMs;

    if (!isDead() && nowMs >= FieldAt<uint32_t>(this, 0x98c) + 2000u)
    {
        sub_913030(selfAddr, 28, 0, reinterpret_cast<int *>(static_cast<uintptr_t>(0xBF800000u)));
        FieldAt<uint32_t>(this, 0x98c) = nowMs;
    }

    if ((a3 & 0x18) != 0)
    {
        if ((a3 & 0x1000000) != 0)
        {
            int32_t weaponDefId = -1;
            if (a2 != 0)
            {
                auto *sourceChar = reinterpret_cast<Character *>(static_cast<uintptr_t>(a2));
                if (sourceChar->getWeapon() != nullptr)
                    weaponDefId = FieldAt<int32_t>(sourceChar->getWeapon(), 492);
            }
            FieldAt<int32_t>(this, 0xd60) = weaponDefId;
        }
        else if ((a3 & 0x2000000) != 0 && a4 != nullptr)
        {
            const void *rtti = G4_VCALL<const void *>(a4, 16);
            if (IsRttiDerivedFrom(rtti, &dword_20D4410))
            {
                FieldAt<uint32_t>(this, 0xd64) = a4[141];
                FieldAt<uint32_t>(this, 0xd68) = a4[143];
            }
        }
    }

    const int sourceHandleArg = (a2 != 0) ? (a2 + 12) : 0;
    sub_5F7770(&FieldAt<uint32_t>(this, 0x468), sourceHandleArg);
}

// [87] Binary VA: 0x95e9a0
int32_t Character::getSunOcclusion()
{
    return sub_95E9A0(this);
}

// [88] Binary VA: 0x9927b0 (softfp double)
double Character::updateSunOcclusion()
{
    return static_cast<double>(sub_9927B0(reinterpret_cast<int *>(this)));
}

// [89] Binary VA: 0x9655e0 (nop)
void Character::addToDebugger()
{
}

// [90] Binary VA: 0x9655f0 (nop)
void Character::removeFromDebugger()
{
}

// [91] Binary VA: 0xa03800 (nop)
void Character::onSetWeapon(int32_t weaponSlot)
{
    (void)weaponSlot;
}

// [92] Binary VA: 0x95e9d0
void Character::ResetLastDamageFilter()
{
    sub_95E9D0(this);
}

// [93] Binary VA: 0x95ea00
void Character::SetWasAttackedThisFrame(bool flag)
{
    sub_95EA00(this, flag ? 1 : 0);
}

// [94] Binary VA: 0x95ea20 (softfp double)
double Character::getDesiredSpeed() const
{
    return static_cast<double>(m_desiredSpeed);
}

// [95] Binary VA: 0x95ea30
const G4Vec3f &Character::getDesiredVelocity() const
{
    return m_desiredVelocity;
}

// [96] Binary VA: 0x968570
void Character::setDesiredVelocity(const G4Vec3f &vel)
{
    sub_968570(reinterpret_cast<float *>(this), const_cast<float *>(&vel.x));
}

// [97] Binary VA: 0x998030
void Character::vslot97_v182_attachModularMesh(const char *categoryName, const char *moduleName)
{
    AttachModularMeshImpl(this, categoryName, moduleName);
}

// [98] Binary VA: 0x997f30
void Character::vslot98_v182_detachModularMesh(const char *categoryName)
{
    GetModularMeshModuleNameImpl(this, categoryName);
}

// [99] Binary VA: 0x965130
void Character::accelerate(float value)
{
    sub_965130(this, FloatBits(value));
}

// [100] Binary VA: 0x965160
void Character::brake(float value) const
{
    sub_965160(this, FloatBits(value));
}

// [101] Binary VA: 0x965190
void Character::turn(bool right, float value)
{
    sub_965190(this, right ? 1u : 0u, FloatBits(value));
}

// [102] Binary VA: 0x9651f0
void Character::lift(float value)
{
    sub_9651F0(this, FloatBits(value));
}

// [103] Binary VA: 0x965220
void Character::tilt(float pitch, float roll)
{
    sub_965220(this, FloatBits(pitch), FloatBits(roll));
}

// [104] Binary VA: 0x9a2440
void Character::snapToTarget()
{
    sub_9A2440(this);
}

// [105] Binary VA: 0x9e17e0
void Character::die(bool ragdoll, bool force)
{
    sub_9E17E0(this, ragdoll ? 1 : 0, force ? 1 : 0);
}

// [106] Binary VA: 0x965970
bool Character::setWeapon(int32_t weaponSlot)
{
    return sub_965970(reinterpret_cast<int *>(this), weaponSlot) != 0;
}

// [107] Binary VA: 0x96db20
void *Character::getWeapon() const
{
    return sub_96DB20(const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)));
}

// [108] Binary VA: 0x9e7c40
void Character::updatePhysic(int32_t dt)
{
    UpdateCharacterPhysicsImpl(this, dt);
}

// [109] Binary VA: 0x965260 (nop)
void Character::updateSceneNode(int32_t dt)
{
    (void)dt;
}

// [110] Binary VA: 0x9e2810
void Character::updateVisibility()
{
    sub_9E2810(reinterpret_cast<glitch::os::Timer::Self *>(this));
}

// [111] Binary VA: 0x965270 (nop)
void Character::render()
{
}

// [112] Binary VA: 0x965600 (nop)
void Character::updateState()
{
}

// [113] Binary VA: 0x9ac350
void Character::setVehicle(Vehicle *veh)
{
    sub_9AC350(reinterpret_cast<uint32_t *>(this), veh);
}

// [114] Binary VA: 0x95ea70
Vehicle *Character::getVehicle() const
{
    return static_cast<Vehicle *>(sub_95EA70(this));
}

// [115] Binary VA: 0x997260, thunk -964 (0x997250)
bool Character::PhysicsExplosionCallback(
    const PhysicsExplosionCInfo &info,
    const G4Vec3f &impulse,
    const G4Vec3f &pos,
    float factor)
{
    (void)info;
    (void)pos;

    if (m_physicsCharacterBody == nullptr)
        return false;

    void *physBase = ResolveVirtualBaseSubobject(m_physicsCharacterBody, -12);
    const float bodyMass = static_cast<float>(G4_VCALL<double>(physBase, 180));
    const float impulseLen = std::sqrt((impulse.y * impulse.y + impulse.x * impulse.x) + impulse.z * impulse.z);
    if (bodyMass >= kExplosionMaxMassThreshold ||
        FieldAt<uint8_t>(this, 0xeac) != 0 ||
        (factor * 0.01f) * impulseLen <= kExplosionMinImpulseThreshold)
    {
        return false;
    }

    if (m_ragdollInstance != nullptr && G4_VCALL<uint8_t>(m_ragdollInstance, 24) != 0)
        return true;

    sub_995690(reinterpret_cast<uint32_t *>(this));
    m_explosionImpulse = impulse;
    sub_5ED3D0(&m_explosionImpulse.x);
    m_explosionImpulse.x *= kExplosionHorizontalImpulseScale;
    m_explosionImpulse.y *= kExplosionHorizontalImpulseScale;
    m_explosionImpulse.z = kExplosionVerticalImpulse;
    m_ragdollImpulseDuration = kRagdollImpulseDefaultDurationMs;
    m_ragdollImpulseTimer = kRagdollImpulseDefaultDurationMs;
    return true;
}

// [116] Binary VA: 0x9eb340
void Character::leaveCombat(bool force)
{
    sub_9EB340(this, force ? 1 : 0);
}

// [117] Binary VA: 0x9e0890
void Character::vslot117_v182_added()
{
    sub_9E0890(this);
}

// [118] Binary VA: 0x9e0500
void Character::vslot118_v182_added()
{
    sub_9E0500(reinterpret_cast<uint32_t *>(this));
}

// [119] Binary VA: 0x9d75f0
void Character::fall()
{
    sub_9D75F0(this);
}

// [120] Binary VA: 0x9d75b0
void Character::land()
{
    sub_9D75B0(this);
}

// [121] Binary VA: 0x95eae0 (softfp double)
double Character::GetReloadFactor() const
{
    return static_cast<double>(sub_95EAE0());
}

// [122] Binary VA: 0x965e90
void Character::GenerateNavMeshCostFactors()
{
    sub_965E90(this);
}

// [123] Binary VA: 0x965380
void Character::GenerateWaypointCostFactors()
{
    sub_965380(this);
}

// [124] Binary VA: 0x9654d0 (softfp double)
double Character::GetNavMeshCostToNeighbor(NavMeshPathFindingNode *node, int32_t a, float cost, int32_t b)
{
    (void)b;
    return static_cast<double>(sub_9654D0(this, node, a, cost));
}

// [125] Binary VA: 0x9659f0 (softfp double)
double Character::GetWaypointCostToNeighbor(WaypointPathFindingEdge *edge, int32_t neighborIdx, float cost, int32_t unused)
{
    (void)unused;

    void *neighborNode = G4_VCALL<void *>(edge, 16, neighborIdx, 1);
    for (int32_t i = 0; i < m_navMeshCostCount; ++i)
    {
        if (G4_VCALL<uint8_t>(neighborNode, 36, m_navMeshCostFlags[i]) != 0)
            cost *= m_navMeshCostFactors[i];
    }

    const float turnAngle = static_cast<float>(
        sub_6E3E40(static_cast<int>(reinterpret_cast<uintptr_t>(edge)), neighborIdx));
    const float turnPenalty = std::fminf(
        std::fmaxf((std::fabs(turnAngle - kPi) - kHalfPi) * kWaypointTurnPenaltyScale, 0.0f),
        kWaypointTurnPenaltyMax);
    return static_cast<double>(static_cast<float>(turnPenalty + cost));
}

// [126] Binary VA: 0x965280
void Character::removeCollisions(bool flag)
{
    (void)flag;
    sub_965280(this);
}

// [127] Binary VA: 0x965c50
int32_t Character::damageArmor(int32_t dmg)
{
    return sub_965C50(this, dmg);
}

// [128] Binary VA: 0x9b1bb0
void Character::initPhysic()
{
    if (m_physicsCharacterBody != nullptr)
        G4_VCALL<void>(m_physicsCharacterBody, 4);
    m_physicsCharacterBody = nullptr;

    const G4Vec3f pos = GetPosition();
    FieldAt<G4Vec3f>(this, 0xa30) = pos;

    const G4Quatf &rot = GetRotation();
    FieldAt<G4Quatf>(this, 0xa3c) = rot;

    FieldAt<uint32_t>(this, 0xa84) = FieldAt<uint32_t>(this, 0x874);
    FieldAt<uint32_t>(this, 0xa88) = FieldAt<uint32_t>(this, 0x878);
    FieldAt<uint32_t>(this, 0xa8c) = FieldAt<uint32_t>(this, 0x87c);

    // Copy water parameters (LevelObject+0x144..+0x15b -> Character+0xa08..+0xa1f).
    std::memcpy(AsBytes(this) + 0xa08, AsBytes(this) + 0x144, 6 * sizeof(uint32_t));

    FieldAt<float>(this, 0xa4c) = kDefaultNpcInertia;
    FieldAt<int32_t>(this, 0xa80) = 1;
    FieldAt<Character *>(this, 0x9f0) = this;
    FieldAt<uint32_t>(this, 0xa24) = 6u;

    const char *objName = GetName();
    g4_std::string::assign(AsBytes(this) + 0x9f4, objName, std::strlen(objName));

    CharCorePhysicsBox116 defaultBox{};
    defaultBox.vptr = &off_204A200;
    defaultBox.minX = -100.0f;
    defaultBox.minY = -100.0f;
    defaultBox.minZ = -200.0f;
    defaultBox.maxX = 100.0f;
    defaultBox.maxY = 100.0f;
    defaultBox.maxZ = 200.0f;

    auto &boxesVec = FieldAt<G4VectorRaw>(this, 0x9fc);
    auto *finish = reinterpret_cast<CharCorePhysicsBox116 *>(boxesVec.m_finish);
    auto *endOfStorage = reinterpret_cast<CharCorePhysicsBox116 *>(boxesVec.m_endOfStorage);
    if (finish == endOfStorage)
    {
        g4_std::vector_PhysicsBox_543af4::M_insert_aux(
            reinterpret_cast<int *>(&boxesVec),
            reinterpret_cast<void **>(finish),
            reinterpret_cast<uint32_t *>(&defaultBox));
    }
    else
    {
        if (finish != nullptr)
            *finish = defaultBox;
        boxesVec.m_finish = finish + 1;
    }

    defaultBox.vptr = &off_204A200;
    if (defaultBox.vecStart != nullptr)
        opDelete(defaultBox.vecStart);
}

// [129] Binary VA: 0x965840
void Character::cleanPhysic()
{
    sub_965840(reinterpret_cast<uint32_t *>(this));
}

// [130] Binary VA: 0x965550
void Character::onCombat()
{
    sub_965550(this);
}

// [131] Binary VA: 0x9a8b80
void Character::notifyAttacked(LevelObject *attacker)
{
    if (attacker == nullptr)
        return;

    const int attackerAddr = static_cast<int>(reinterpret_cast<uintptr_t>(attacker));
    if (!sub_5ECA00(attackerAddr))
        return;

    auto *attackerChar = reinterpret_cast<Character *>(attacker);
    const int32_t attackerFaction = attackerChar->m_faction;
    const int32_t myFaction = m_faction;
    uint32_t *factionMgr = GetFactionManager();
    if (attackerFaction == myFaction || sub_7CD120(factionMgr, myFaction, attackerFaction) > 0)
        return;

    if (m_combatTarget == nullptr)
        SetCombatTargetWithLockOffset(this, attacker);

    if (FieldAt<uint8_t>(this, 0xdd0) != 0)
    {
        G4CowStringSlot unusedLabel{};
        sub_C180D0(reinterpret_cast<uint32_t *>(&unusedLabel.data));
        auto *repHeader = reinterpret_cast<int32_t *>(unusedLabel.data - 12);
        if (repHeader != reinterpret_cast<int32_t *>(unk_20D3E6C) &&
            __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(unusedLabel.data - 4), -1) <= 0)
        {
            sub_4EBE40(static_cast<int>(reinterpret_cast<uintptr_t>(repHeader)));
        }
    }

    const auto *listBucket = *reinterpret_cast<const void *const *>(AsBytes(m_objManager) + 32);
    auto *node = FieldAt<LevelObject *>(listBucket, 16);
    for (; node != nullptr; node = node->m_loNext)
    {
        if (node == this)
            continue;

        const int nodeAddr = static_cast<int>(reinterpret_cast<uintptr_t>(node));
        if (!sub_5ECA00(nodeAddr) || node->isAttacked())
            continue;

        auto *otherChar = reinterpret_cast<Character *>(node);
        if (otherChar->m_ignoreNavMeshCost)
            continue;

        const int32_t otherFaction = otherChar->m_faction;
        uint32_t *curFactionMgr = GetFactionManager();
        if (m_faction != otherFaction && sub_7CD120(curFactionMgr, otherFaction, m_faction) <= 0)
            continue;

        const float alertRadiusSq =
            ((static_cast<uint32_t>(sub_5EC9B0(reinterpret_cast<uint32_t *>(otherChar))) & 0xFFu) != 0)
                ? kFriendlyAlertRadiusSqVehicleCm
                : kFriendlyAlertRadiusSqOnFootCm;
        if (alertRadiusSq < DistanceSquared3D(GetPosition(), otherChar->GetPosition()))
            continue;

        const bool isActivePatrol =
            sub_A04D90(nodeAddr) &&
            FieldAt<uint32_t>(otherChar, 0x10b8) != 0 &&
            FieldAt<int32_t>(otherChar, 0x10c8) == 1;

        if (otherChar->m_aggressive || otherChar->m_isCop || isActivePatrol)
        {
            sub_982E60(nodeAddr, attackerAddr, 1);
            if ((attacker->m_flags & 4u) != 0 && otherChar->canDetect(attacker))
                SetCombatTargetWithLockOffset(otherChar, attacker);
        }
        else if (!otherChar->m_aggressive && FieldAt<uint8_t>(otherChar, 0x798) != 0)
        {
            otherChar->m_ignoreNavMeshCost = true;
        }
    }
}

// [132] Binary VA: 0x9d4f00
void Character::SetFallingState()
{
    sub_9D4F00(this);
}

// [133] Binary VA: 0x9d4c70
void Character::applyFallDamage(bool flag)
{
    sub_9D4C70(this, flag ? 1u : 0u);
}

// [134] Binary VA: 0x95eaf0
void Character::DeployParachute()
{
    sub_95EAF0();
}

// [135] Binary VA: 0x95eb00 (nop)
void Character::DropParachute()
{
}

// [136] Binary VA: 0x95eb10 (nop)
void Character::UpdateParachute(int32_t dt)
{
    (void)dt;
}

// [137] Binary VA: 0x95eb20 (nop)
void Character::vslot137_v182_parachuteAction(int32_t a)
{
    (void)a;
}

// [138] Binary VA: 0x966060
void Character::UpdateFallSounds()
{
    sub_966060(reinterpret_cast<uint32_t *>(this));
}

// [139] Binary VA: 0x95eb30 (nop)
void Character::SetParachuteTransparency(bool enable, float a)
{
    (void)enable;
    (void)a;
}

// [140] Binary VA: 0x95eb40
AIController *Character::getAIController() const
{
    return static_cast<AIController *>(sub_95EB40(this));
}

// [141] Binary VA: 0x96dbb0
bool Character::hasGun() const
{
    return sub_96DBB0(const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this))) != 0;
}

// [142] Binary VA: 0x965540
bool Character::isInSnipingHUD() const
{
    return sub_965540() != 0;
}

// [143] Binary VA: 0x9dcd00
void Character::move(float speed, float angle)
{
    // Original x86 passes two floats packed in a 64-bit register/stack pair:
    // lo word = direction/heading (`speed` param in Character.h), hi word = move magnitude (`angle` param in Character.h).
    if (static_cast<int32_t>(m_charStateFlagsLo) < 0 || (m_charStateFlagsHi & 5u) != 0)
        return;

    const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(this));
    const uint32_t loBits = static_cast<uint32_t>(FloatBits(speed));
    const uint32_t hiBits = static_cast<uint32_t>(FloatBits(angle));
    const int64_t packedMove = static_cast<int64_t>(static_cast<uint64_t>(loBits) | (static_cast<uint64_t>(hiBits) << 32));

    if (m_isInCover)
    {
        if (isCovered())
            sub_9283F0(reinterpret_cast<uint32_t *>(this), packedMove, 0);
        return;
    }

    if (m_isCrouching || m_flagC82 || (m_movementState != 0 && m_movementState != 13 && m_movementState != 12))
    {
        if (angle == 0.0f)
        {
            m_charStateFlagsLo &= 0xFF87FFFEu;
            if (FieldAt<uint32_t>(this, 0x978) == 0 ||
                sub_5B1A50(static_cast<int>(reinterpret_cast<uintptr_t>(getWeapon()))))
            {
                m_flag966 = true;
            }
            if (m_isInCombatPose)
                sub_9685E0(selfAddr);
        }
        FieldAt<float>(this, 0xe5c) = speed;
        FieldAt<float>(this, 0xf44) = angle;
        return;
    }

    if (m_flag44E || FieldAt<uint8_t>(this, 0x77c) != 0 || FieldAt<uint8_t>(this, 0x77d) != 0)
        return;

    bool applyTurnAndSpeed = false;
    if (angle != 0.0f)
    {
        if (angle > 0.0f)
            m_charStateFlagsLo |= 1u;
        else
            m_charStateFlagsLo &= ~1u;
        applyTurnAndSpeed = true;
    }
    else
    {
        const bool meleeBlocking =
            (getWeapon() != nullptr &&
             sub_5B1A50(static_cast<int>(reinterpret_cast<uintptr_t>(getWeapon()))) &&
             m_flag44F);
        if (!meleeBlocking &&
            !m_combatFlag921 &&
            m_flagB30 &&
            m_fieldB44 == 0 &&
            (FieldAt<uint32_t>(this, 0x978) == 0 ||
             sub_5B1A50(static_cast<int>(reinterpret_cast<uintptr_t>(getWeapon())))) &&
            m_currentAnimRequest.m_actionId != 250 &&
            m_currentAnimRequest.m_actionId != 251)
        {
            m_charStateFlagsLo &= ~1u;
            applyTurnAndSpeed = true;
        }
    }

    if (applyTurnAndSpeed)
    {
        if (FieldAt<uint8_t>(this, 0x428) != 0)
            return;

        alignas(16) G4Quatf targetQuat{};
        sub_9C3A90(reinterpret_cast<__m128 *>(&targetQuat), reinterpret_cast<int *>(this), speed);
        FieldAt<float>(this, 0xe5c) = speed;

        if (m_movementState != 13 && m_movementState != 12)
        {
            bool needManualSlerp = true;
            if (GetGlitchSceneNode() != nullptr)
            {
                FieldAt<uint8_t>(this, 0x130e) = 1;
                if (!(m_maxHealthSecure <= 0) &&
                    (static_cast<uint32_t>(sub_9D78D0(
                         selfAddr,
                         reinterpret_cast<uint32_t *>(&targetQuat),
                         angle,
                         kMoveRotationStepThresholdRad,
                         0)) & 0xFFu) != 0)
                {
                    needManualSlerp = false;
                }
            }

            if (needManualSlerp)
            {
                void *sceneNode = GetGlitchSceneNode();
                auto *nodeMatrix = G4_VCALL<float *>(sceneNode, 72);
                G4Quatf curQuat{};
                sub_A041C0(&curQuat.x, nodeMatrix);

                const float slerpT = std::fminf(std::fmaxf(kMoveSlerpSpeed * m_field138, 0.0f), 1.0f);
                G4Quatf blendedQuat{ 0.0f, 0.0f, 0.0f, 1.0f };
                sub_A04410(
                    static_cast<int>(reinterpret_cast<uintptr_t>(&blendedQuat)),
                    curQuat.x, curQuat.y, curQuat.z, curQuat.w,
                    targetQuat.x, targetQuat.y, targetQuat.z, targetQuat.w,
                    slerpT);
                sub_C17B30(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(&blendedQuat));

                const bool strafeBackFlag = (m_type == kLevelObjectTypePlayer || FieldAt<uint8_t>(this, 0xed1) == 0 || m_fieldB44 < 0)
                    ? m_flag966
                    : (FieldAt<float>(this, 0x1064) < 0.0f);
                sub_9DA760(selfAddr, angle, strafeBackFlag ? 1 : 0);
            }
        }

        if (angle == 0.0f || angle > FieldAt<float>(this, 0xf44))
            FieldAt<float>(this, 0xf44) = angle;
        return;
    }

    const bool strafeBackFlag = (m_type == kLevelObjectTypePlayer || FieldAt<uint8_t>(this, 0xed1) == 0 || m_fieldB44 < 0)
        ? m_flag966
        : (FieldAt<float>(this, 0x1064) < 0.0f);
    sub_9DA760(selfAddr, angle, strafeBackFlag ? 1 : 0);

    m_charStateFlagsLo &= 0xFF87FFFEu;
    if (FieldAt<uint32_t>(this, 0x978) == 0 ||
        sub_5B1A50(static_cast<int>(reinterpret_cast<uintptr_t>(getWeapon()))))
    {
        m_flag966 = true;
    }
    FieldAt<float>(this, 0xe5c) = speed;
}

// [144] Binary VA: 0x99e420
bool Character::canDetect(LevelObject *obj)
{
    return static_cast<uint8_t>(sub_99E420(this, obj)) != 0;
}

// [145] Binary VA: 0x971990 (softfp double)
double Character::getThreatFactor(LevelObject *obj)
{
    return static_cast<double>(sub_971990(this, obj));
}

// [146] Binary VA: 0x95eb50 (nop)
void Character::restoreLastOnFootWeapon()
{
}

// [147] Binary VA: 0x95eb60 (nop)
void Character::removeWeapon()
{
}

// [148] Binary VA: 0x95eb70 (nop)
void Character::vslot148_v182_resetWeaponInventory(bool flag)
{
    (void)flag;
}

// [149] Binary VA: 0x95eb80
void Character::setBusted(bool busted)
{
    sub_95EB80(this, busted ? 1 : 0);
}

// [150] Binary VA: 0x992c50
void Character::onVehicleDespawn()
{
    sub_992C50(reinterpret_cast<uint32_t *>(this));
}

// [151] Binary VA: 0x9dbc20
void Character::clearVehicleInteractions(bool flag)
{
    (void)flag;
    sub_9DBC20(reinterpret_cast<uint32_t *>(this));
}

// [152] Binary VA: 0x9c1770
bool Character::checkVehicleInteractionAndDistance(Vehicle *v, float &outDist) const
{
    return sub_9C1770(
        const_cast<float *>(reinterpret_cast<const float *>(this)),
        reinterpret_cast<uint8_t *>(v),
        &outDist) != 0;
}

// [153] Binary VA: 0x9ea430
void Character::openVehicleDoor(Vehicle *v)
{
    sub_9EA430(this, reinterpret_cast<uint32_t *>(v));
}

// [154] Binary VA: 0x9ea080
void Character::closeVehicleDoor(Vehicle *v)
{
    sub_9EA080(this, v);
}

// [155] Binary VA: 0x9e1220
void Character::forceVehicleDoor(Vehicle *v, int32_t door)
{
    sub_9E1220(reinterpret_cast<uint32_t *>(this), v, door);
}

// [156] Binary VA: 0x9acd20
bool Character::triggerEnterVehicle(bool a, Vehicle *v, bool b)
{
    (void)b;
    return sub_9ACD20(this, a ? 1u : 0u, reinterpret_cast<uint8_t *>(v)) != 0;
}

// [157] Binary VA: 0x966380
void Character::pickUpVehicle(bool flag)
{
    sub_966380(reinterpret_cast<uint32_t *>(this), flag ? 1u : 0u);
}

// [158] Binary VA: 0x9e99d0
void Character::startThrowOutOfVehicle()
{
    Vehicle *targetVeh = m_targetVehicleHandle.ptr;
    if (targetVeh == nullptr)
    {
        clearVehicleInteractions(false);
        return;
    }

    const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(this));
    const int vehAddr = static_cast<int>(reinterpret_cast<uintptr_t>(targetVeh));
    const int32_t doorIdx = m_doorIndex;

    sub_86D610(vehAddr);
    m_charStateFlagsHi |= 4u;
    sub_C010A0(sub_A04BF0(), selfAddr, vehAddr);

    const int32_t throwAnimId = sub_86DAA0(vehAddr, doorIdx);
    if (throwAnimId == -1 ||
        sub_C01FB0(sub_A04BF0(), reinterpret_cast<uint32_t *>(&m_vec04), throwAnimId) < 0 ||
        (static_cast<uint32_t>(sub_86EBF0(vehAddr)) & 0xFFu) != 0)
    {
        m_lockedAnimActionId = -1;
        m_animLockActive = false;
        m_animLockInterruptible = true;
    }
    else
    {
        const int soundId = sub_86F260(vehAddr, doorIdx);
        if (soundId != 0)
            sub_96BD30(reinterpret_cast<int *>(this), soundId);
        sub_C01270(
            sub_A04BF0(),
            reinterpret_cast<uint32_t *>(&m_vec04),
            42,
            reinterpret_cast<uint32_t *>(&m_vec04),
            throwAnimId);
        sub_9D4450(selfAddr, 42, FloatBits(1.0f), 125, 0, 0);
        m_lockedAnimActionId = 42;
        m_animLockActive = false;
        m_animLockInterruptible = false;
    }

    const int32_t seatIdx = G4_VCALL<int32_t>(targetVeh, 748, doorIdx);
    auto *victim = reinterpret_cast<Character *>(static_cast<uintptr_t>(sub_86C160(vehAddr, seatIdx)));
    victim->m_charStateFlagsLo |= 0x40000000u;
    victim->m_charStateFlagsHi |= 1u;
    victim->m_doorIndex = doorIdx;

    if (victim != GetPlayerCharacter())
    {
        const int victimAddr = static_cast<int>(reinterpret_cast<uintptr_t>(victim));
        sub_982E60(victimAddr, selfAddr, 1);
        SetCombatTargetWithLockOffset(victim, this);
        if (this == GetPlayerCharacter())
            sub_8F1790(static_cast<int>(reinterpret_cast<uintptr_t>(GetPlayerCharacter())), AsBytes(victim));
    }
}

// [159] Binary VA: 0x9662f0
void Character::endThrowOutOfVehicle()
{
    sub_9662F0(reinterpret_cast<uint32_t *>(this));
}

// [160] Binary VA: 0x965560
void Character::initializeEnterVehicle(bool flag)
{
    (void)flag;
    sub_965560(reinterpret_cast<uint32_t *>(this));
}

// [161] Binary VA: 0xa014a0
void Character::startEnterVehicle()
{
    sub_A014A0(this);
}

// [162] Binary VA: 0x9d5630
void Character::endEnterVehicle()
{
    sub_9D5630(this);
}

// [163] Binary VA: 0x9ea830
void Character::startPushOutOfVehicle()
{
    StartPushOutOfVehicleImpl(this);
}

// [164] Binary VA: 0x9d5520
void Character::endPushOutOfVehicle()
{
    sub_9D5520(reinterpret_cast<uint32_t *>(this));
}

// [165] Binary VA: 0xa01de0
void Character::finalizeEnterVehicle(bool a, bool b)
{
    (void)a;
    (void)b;
    sub_A01DE0(this);
}

// [166] Binary VA: 0x9d5700
void Character::moveToVehicle(Vehicle *v, bool preferDriverSeat)
{
    if (v == nullptr || (static_cast<uint32_t>(sub_C170A0(v)) & 0xFFu) == 0)
        return;

    const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(this));
    const int vehAddr = static_cast<int>(reinterpret_cast<uintptr_t>(v));

    if ((FieldAt<uint8_t>(v, 0x3f9) & 8u) != 0)
        G4_VCALL<void>(v, 760, 0);

    bool alreadyInTarget = false;
    if ((static_cast<uint32_t>(sub_5EC9B0(reinterpret_cast<uint32_t *>(this))) & 0xFFu) == 0 && !m_isInsideVehicleDoor)
    {
        if (m_isInCover)
            leaveCover(true);
        setVehicle(nullptr);
        Stop();
        sub_C010A0(sub_A04BF0(), selfAddr, vehAddr);
    }
    else
    {
        Vehicle *curVeh = getVehicle();
        if (curVeh == v && !(getVehicle() != nullptr && (m_charStateFlagsLo & 0x800u) != 0))
        {
            alreadyInTarget = true;
        }
        else
        {
            initializeExitVehicle(true);
            finalizeExitVehicle(true);
        }
    }

    if (alreadyInTarget)
    {
        finalizeEnterVehicle(true, true);
        sub_884890(vehAddr, GetVehicleSeatDoorIndex(v, m_seatIndex));
        return;
    }

    const int32_t seatCount = FieldAt<int32_t>(v, 0x448);
    const auto *seatTable = reinterpret_cast<const uint32_t *>(
        static_cast<uintptr_t>(FieldAt<uint32_t>(v, 0x450)));

    int32_t chosenSeat = -1;
    bool useDriverFlag = preferDriverSeat;

    if (preferDriverSeat && (this == GetPlayerCharacter() || seatCount <= 0 || seatTable[0] == 0))
    {
        m_seatIndex = 0;
        chosenSeat = 0;
    }
    else
    {
        int32_t candidateSeat = m_seatIndex;
        if (this != GetPlayerCharacter() && (static_cast<uint32_t>(sub_C16830(selfAddr)) & 0xFFu) != 0)
        {
            if (candidateSeat == -1)
                candidateSeat = G4_VCALL<int32_t>(v, 748, m_doorIndex);

            const int existingOcc = sub_86BDE0(vehAddr, candidateSeat) ? sub_86C160(vehAddr, candidateSeat) : 0;
            const bool seatBlocked =
                !sub_86BDE0(vehAddr, candidateSeat) ||
                (existingOcc != 0 &&
                 (existingOcc == static_cast<int>(reinterpret_cast<uintptr_t>(GetPlayerCharacter())) ||
                  (static_cast<uint32_t>(sub_C16830(existingOcc)) & 0xFFu) != 0));

            if (seatBlocked)
            {
                m_seatIndex = -1;
                candidateSeat = -1;
                for (int32_t i = 1; i < seatCount; ++i)
                {
                    const int occ = sub_86C160(vehAddr, i);
                    if (occ == 0 ||
                        (occ != static_cast<int>(reinterpret_cast<uintptr_t>(GetPlayerCharacter())) &&
                         (static_cast<uint32_t>(sub_C16830(occ)) & 0xFFu) == 0))
                    {
                        candidateSeat = i;
                        break;
                    }
                }
            }
            m_seatIndex = candidateSeat;
        }

        if (candidateSeat != 0 && sub_86BDE0(vehAddr, candidateSeat) && m_seatIndex != -1)
        {
            chosenSeat = m_seatIndex;
        }
        else
        {
            m_seatIndex = -1;
            chosenSeat = sub_86C040(vehAddr, (seatCount != 1) ? 0 : -1);
            m_seatIndex = chosenSeat;
        }
        useDriverFlag = false;
    }

    if (sub_86BDE0(vehAddr, chosenSeat) && sub_8706D0(vehAddr, chosenSeat) != 0)
    {
        auto *occupant = reinterpret_cast<Character *>(static_cast<uintptr_t>(sub_86C160(vehAddr, chosenSeat)));
        if (occupant != nullptr)
        {
            uint32_t *factionMgr = GetFactionManager();
            const bool isFriendly =
                (m_faction == occupant->m_faction) ||
                (sub_7CD120(factionMgr, occupant->m_faction, m_faction) > 0);
            if (isFriendly)
            {
                if (occupant->m_type != kLevelObjectTypePlayer)
                    sub_893430(reinterpret_cast<uint32_t *>(v), chosenSeat, static_cast<char>(sub_C16830(selfAddr)));
            }
            else
            {
                occupant->moveOutOfVehicle();
            }
        }

        sub_6567A0(&m_targetVehicleHandle, AsBytes(v) + 12);
        initializeEnterVehicle(true);
        removeCollisions(false);
        m_isInsideVehicleDoor = true;
        g4w3d2_9d5250(selfAddr);
        finalizeEnterVehicle(true, true);
        sub_884890(vehAddr, GetVehicleSeatDoorIndex(v, chosenSeat));
    }
    else
    {
        clearVehicleInteractions(false);
        triggerEnterVehicle(true, v, useDriverFlag);
    }
}

// [167] Binary VA: 0x9ace60
bool Character::triggerExitVehicle(bool closeDoor, bool ejectFast)
{
    return TriggerExitVehicleImpl(this, closeDoor, ejectFast) != 0;
}

// [168] Binary VA: 0x985c70
void Character::initializeExitVehicle(bool flag)
{
    (void)flag;
    sub_985C70(this);
}

// [169] Binary VA: 0xa00f00
void Character::startExitVehicle()
{
    sub_A00F00(reinterpret_cast<uint32_t *>(this));
}

// [170] Binary VA: 0x9cd3f0
void Character::endExitVehicle()
{
    sub_9CD3F0(reinterpret_cast<uint32_t *>(this));
}

// [171] Binary VA: 0x9e9740
void Character::startEjectVehicle()
{
    sub_9E9740(this);
}

// [172] Binary VA: 0x9655a0
void Character::endEjectVehicle()
{
    sub_9655A0(reinterpret_cast<uint32_t *>(this));
}

// [173] Binary VA: 0xa01190
void Character::startThrownOutVehicle()
{
    StartThrownOutVehicleImpl(this);
}

// [174] Binary VA: 0x996010
void Character::endThrownOutVehicle()
{
    sub_996010(reinterpret_cast<uint32_t *>(this));
}

// [175] Binary VA: 0x965900
void Character::finalizeExitVehicle(bool flag)
{
    (void)flag;
    sub_965900(reinterpret_cast<uint8_t *>(this));
}

// [176] Binary VA: 0x997090
void Character::ejectFromMoto(const G4Vec3f &vel)
{
    EjectFromMotoImpl(this, vel);
}

// [177] Binary VA: 0x9e24d0
void Character::moveOutOfVehicle()
{
    sub_9E24D0(reinterpret_cast<glitch::os::Timer::Self *>(this));
}

// [178] Binary VA: 0x95a810
void Character::pollForCover()
{
    const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(this));
    if (sub_97EB90(selfAddr))
    {
        if (!m_isCrouching && m_physicsCharacterBody != nullptr)
            G4_VCALL<void>(m_physicsCharacterBody, 28, 0);

        if ((static_cast<uint32_t>(sub_9878E0(selfAddr)) & 0xFFu) != 0)
            leaveCover(true);

        sub_9A1C30(selfAddr + 0x7b0);
    }
    else if (static_cast<uint32_t>(FieldAt<int32_t>(this, 0x884) - 2) > 3u &&
             sub_97FD30(selfAddr) &&
             m_physicsCharacterBody != nullptr)
    {
        g4r_959bb0(selfAddr, selfAddr);
    }
}

// [179] Binary VA: 0x959350
void Character::takeCover(bool flag)
{
    const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(this));
    if ((static_cast<uint32_t>(sub_9878E0(selfAddr)) & 0xFFu) == 0)
        g4r_958be0(selfAddr, flag ? 1 : 0);
}

// [180] Binary VA: 0x9595c0
void Character::leaveCover(bool flag)
{
    sub_9595C0(this, flag ? 1 : 0);
}

// [181] Binary VA: 0x9660f0
bool Character::isCovered() const
{
    return sub_9660F0(this);
}

// [182] Binary VA: 0x95eba0 (nop)
void Character::setAccelerationLean(float lean)
{
    (void)lean;
}

// [183] Binary VA: 0x95ebb0 (softfp double)
double Character::getAccelerationLean()
{
    return static_cast<double>(sub_95EBB0());
}

// [184] Binary VA: 0x95ebd0 (nop)
void Character::PlayFootstep(G4CowStringSlot &label)
{
    (void)label;
}

// [185] Binary VA: 0x95ebf0
bool Character::HasUnlimitedParachutes() const
{
    return sub_95EBF0() != 0;
}

// [186] Binary VA: 0x95ec00 (nop)
void Character::SetUnlimitedParachutes(bool flag)
{
    (void)flag;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2067588, _ZTV9Character, 8); // [ZTV] 0x2067588
G4_BIND_VTABLE(off_206787C, _ZTV9Character, 764); // [ZTV] 0x206787c
G4_BIND_VTABLE(off_206788C, _ZTV9Character, 780); // [ZTV] 0x206788c
// Bound 3 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===

// === P3A14_TAIL_BEGIN (Slice 3A-14: CharacterAnimEventUserData 0x2067ab0) ===
#include "Game/Rendering/SceneUserDataAndGameplayMisc.h"

// 124-byte refcounted CharacterAnimator animation-event user-data sub-object
// (TU17, off_2067AB0 [4 slots], C++ base: glitch::IUserData [off_2048990], sizeof == 0x7c [124 B], align == 4).
class CharacterAnimEventUserData : public glitch::IUserData {
public:
    ~CharacterAnimEventUserData() override; // [0] +0x00 D1 (0xa14f50), [1] +0x04 D0 (0xa15000)
    void grab() override;                   // [2] +0x08 (0x542530)
    void drop() override;                   // [3] +0x0c (0x542670)

    int32_t  m_refCount;        // +0x04
    void    *m_ownerHandle;     // +0x08
    uint32_t m_animSlots[8][3]; // +0x0c..+0x6b (8x 12-B G4VehicleTimer12)
    uint32_t m_tail6C[4];       // +0x6c..+0x7b (init 0, 0, 0, -1 in sub_9A1500)
};
static_assert(sizeof(CharacterAnimEventUserData) == 0x7c && alignof(CharacterAnimEventUserData) == 4, "CharacterAnimEventUserData layout mismatch");

// Binary VA: 0xa14f50 (D1) / 0xa15000 (D0, standard operator delete); ~IUserData() chains automatically
CharacterAnimEventUserData::~CharacterAnimEventUserData()
{
    for (int i = 7; i >= 0; --i)
        sub_4EE520(m_animSlots[i]);
    if (m_ownerHandle != nullptr)
        sub_5459F0(&m_ownerHandle, reinterpret_cast<uint8_t *>(m_ownerHandle) + 28);
    m_ownerHandle = nullptr;
}

// Binary VA: 0x542530 (void; atomic inc refCount)
void CharacterAnimEventUserData::grab()
{
    sub_542530(this);
}

// Binary VA: 0x542670 (void; atomic dec refCount, vcall[1] D0 on 1->0)
void CharacterAnimEventUserData::drop()
{
    sub_542670(reinterpret_cast<volatile int32_t *>(this));
}

#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2067AB0, _ZTV26CharacterAnimEventUserData, 8); // [ZTV_PRIMARY] 0x2067ab0
// === P3A14_TAIL_END ===

// ============================================================================
// Extracted TU17 Character P2 Wrappers (22 functions)
// Stage 1 temporary ABI bridges preserving exact external C++ sub_* signatures.
// ============================================================================

// Binary VA: 0x9652b0
void sub_9652B0(uint32_t *a1)
{
    reinterpret_cast<Character *>(a1)->Character::resetCollisions();
}

// Binary VA: 0x9659f0
long double sub_9659F0(int a1, int a2, int a3, float a4)
{
    return reinterpret_cast<Character *>(static_cast<uintptr_t>(a1))->Character::GetWaypointCostToNeighbor(
        reinterpret_cast<WaypointPathFindingEdge *>(static_cast<uintptr_t>(a2)), a3, a4, 0);
}

// Binary VA: 0x98d1d0
uint16_t *sub_98D1D0(int a1)
{
    return DrawCharacterDebugImpl(reinterpret_cast<Character *>(static_cast<uintptr_t>(a1)));
}

// Binary VA: 0x997090
int sub_997090(uint32_t *a1, uint32_t *a2)
{
    return EjectFromMotoImpl(reinterpret_cast<Character *>(a1), *reinterpret_cast<const G4Vec3f *>(a2));
}

// Binary VA: 0x997260
int sub_997260(int a1, int a2, float *a3, int a4, float a5)
{
    return reinterpret_cast<Character *>(static_cast<uintptr_t>(a1))->Character::PhysicsExplosionCallback(
        *reinterpret_cast<const PhysicsExplosionCInfo *>(static_cast<uintptr_t>(a2)),
        *reinterpret_cast<const G4Vec3f *>(a3),
        *reinterpret_cast<const G4Vec3f *>(static_cast<uintptr_t>(a4)),
        a5) ? 1 : 0;
}

// Binary VA: 0x997f30
int sub_997F30(
    int a1,
    char *a2,
    int a3,
    int a4,
    int a5,
    int a6,
    uint32_t *a7,
    glitch::collada::CModularSkinnedMeshSceneNode::Self **a8,
    glitch::collada::CModularSkinnedMeshSceneNode::Self **a9,
    int a10)
{
    (void)a3; (void)a4; (void)a5; (void)a6; (void)a7; (void)a8; (void)a9; (void)a10;
    return GetModularMeshModuleNameImpl(reinterpret_cast<Character *>(static_cast<uintptr_t>(a1)), a2);
}

// Binary VA: 0x998030
int sub_998030(char *a1, char *a2, char *a3, int a4, int a5, int a6, uint32_t *a7, int a8, int a9, int a10)
{
    (void)a4; (void)a5; (void)a6; (void)a7; (void)a8; (void)a9; (void)a10;
    return AttachModularMeshImpl(reinterpret_cast<Character *>(a1), a2, a3);
}

// Binary VA: 0x99e870
int sub_99E870(int a1, int a2)
{
    return reinterpret_cast<const Character *>(static_cast<uintptr_t>(a1))->Character::getProperty(a2);
}

// Binary VA: 0x9a8b80
void sub_9A8B80(int a1, int a2)
{
    reinterpret_cast<Character *>(static_cast<uintptr_t>(a1))->Character::notifyAttacked(
        reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a2)));
}

// Binary VA: 0x9ace60
int sub_9ACE60(int a1, char a2, char a3)
{
    return TriggerExitVehicleImpl(reinterpret_cast<Character *>(static_cast<uintptr_t>(a1)), a2 != 0, a3 != 0);
}

// Binary VA: 0x9affd0
void sub_9AFFD0(uint32_t *a1, int a2, int a3, uint32_t *a4)
{
    reinterpret_cast<Character *>(a1)->Character::vslot84_v182_added(a2, a3, a4);
}

// Binary VA: 0x9b1bb0
void sub_9B1BB0(int *a1)
{
    reinterpret_cast<Character *>(a1)->Character::initPhysic();
}

// Binary VA: 0x9b7d50
void sub_9B7D50(int a1, int a2, int a3)
{
    reinterpret_cast<Character *>(static_cast<uintptr_t>(a1))->Character::setProperty(a2, a3);
}

// Binary VA: 0x9d5700
void sub_9D5700(uint8_t *a1, uint32_t *a2, uint8_t a3)
{
    reinterpret_cast<Character *>(a1)->Character::moveToVehicle(reinterpret_cast<Vehicle *>(a2), a3 != 0);
}

// Binary VA: 0x9dcd00
void sub_9DCD00(int a1, int a2_lo, uint32_t a2_hi)
{
    reinterpret_cast<Character *>(static_cast<uintptr_t>(a1))->Character::move(
        BitsToFloat(static_cast<uint32_t>(a2_lo)),
        BitsToFloat(a2_hi));
}

// Binary VA: 0x9e28d0
int sub_9E28D0(g4_cxa_guard_t *a1, int a2, int a3, g4_cxa_guard_t a4, g4_cxa_guard_t *a5)
{
    return reinterpret_cast<Character *>(a1)->Character::applyDamage(
        a2,
        a3,
        static_cast<int32_t>(a4),
        reinterpret_cast<Character *>(a5));
}

// Binary VA: 0x9e7c40
int sub_9E7C40(int a1, int a2)
{
    return UpdateCharacterPhysicsImpl(reinterpret_cast<Character *>(static_cast<uintptr_t>(a1)), a2);
}

// Binary VA: 0x9e99d0
void sub_9E99D0(int a1)
{
    reinterpret_cast<Character *>(static_cast<uintptr_t>(a1))->Character::startThrowOutOfVehicle();
}

// Binary VA: 0x9ea830
int sub_9EA830(int a1)
{
    return StartPushOutOfVehicleImpl(reinterpret_cast<Character *>(static_cast<uintptr_t>(a1)));
}

// Binary VA: 0x9fc930
void sub_9FC930(int a1, int a2, int a3, int a4)
{
    (void)a3; (void)a4;
    reinterpret_cast<Character *>(static_cast<uintptr_t>(a1))->Character::Update(a2);
}

// Binary VA: 0xa01190
int sub_A01190(int *a1)
{
    return StartThrownOutVehicleImpl(reinterpret_cast<Character *>(a1));
}

// Binary VA: 0xa02540
uint32_t *sub_A02540(glitch::os::Timer::Self *a1)
{
    return InitCharacterImpl(reinterpret_cast<Character *>(a1));
}

// ============================================================================
// Mandatory Wave 3D-2 extern "C" exports (manifest.json["mandatory_exports"])
// ============================================================================
extern "C" {

// Binary VA: 0x9e54b0 (Character::clean; used by NPC.cpp & LinkerSymbolBridge.inl:9308)
uint32_t *g4w3d2_9e54b0(void *g4p_a1)
{
    return CleanCharacterImpl(static_cast<Character *>(g4p_a1));
}

// Binary VA: 0x9fc930 (Character::Update)
void g4w3d2_9fc930(int32_t g4p_a1, int32_t g4p_a2)
{
    reinterpret_cast<Character *>(static_cast<uintptr_t>(g4p_a1))->Character::Update(g4p_a2);
}

// Binary VA: 0xa02540 (Character::init)
uint32_t *g4w3d2_a02540(uint32_t *g4p_a1)
{
    return InitCharacterImpl(reinterpret_cast<Character *>(g4p_a1));
}

} // extern "C"
