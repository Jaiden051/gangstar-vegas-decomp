// Active weapon projectile entity: physics, homing guidance, fuse countdown, and detonation.

#include "Core/Utils/DecompTypes.h"
#include "Core/Utils/G4SecureInt32.h"
#include "Core/Utils/G4VtableBind.h"
#include "Game/Weapon/Projectile.h"
#include "Game/Weapon/ProjectileManager.h"
#include "Game/Weapon/Weapon.h"
#include "Game/Weapon/WeaponBehaviors.h"
#include "Game/Weapon/WeaponryManager.h"
#include "Game/Weapon/TU03_ProjectilesAndInput.h"
#include "Game/Audio/SoundEmitter.h"
#include "Game/Camera/CameraManager.h"
#include "Game/Character/Character.h"
#include "Game/Character/NPC.h"
#include "Game/Character/Player.h"
#include "Game/Character/WantedLevelManager.h"
#include "Game/CoreStates/CoreAppBridges.h"
#include "Game/CoreStates/EventSystem.h"
#include "Game/CoreStates/GlfTaskRunnables.h"
#include "Game/CoreStates/IOAndInputDevices.h"
#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "Game/CoreStates/Wave24GameManagerDecls.h"
#include "Game/Entity/GameObject.h"
#include "Game/Entity/GameObjectList.h"
#include "Game/Entity/LevelObject.h"
#include "Game/Entity/Path.h"
#include "Game/Menu/GamepadAndButtonMapping.h"
#include "Game/Online/GameplaySingletonManagers.h"
#include "Game/Online/SmallSingletons.h"
#include "Game/Physics/PhysicsBodyCharacter.h"
#include "Game/Rendering/GameColladaFactories.h"
#include "Game/Rendering/Wave30SceneAndStreaming.h"
#include "Game/Rendering/WorldAndRenderManagers.h"
#include "Game/Vehicle/AirVehicles.h"
#include "Game/Vehicle/GroundAndWaterVehicles.h"
#include "Game/Vehicle/Vehicle.h"
#include "GlitchColladaLegacyDecls.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "TinyXmlLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "gaia/GaiaLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

// Defined in TU17_CharacterAndAnimation.cpp (0x993010); attaches a held scene node to a character bone.
extern glitch::scene::ISceneNode::Self *sub_993010(
    int character,
    glitch::scene::ISceneNode::Self **boneNode,
    glitch::scene::ISceneNode::Self **childNode);

namespace {

constexpr size_t   kProjectileInfoStrideBytes = 132;
constexpr float    kMinSpeedEpsilon           = 1.0e-6f;
constexpr float    kWithin100mDistSqCm        = 100000000.0f; // (100 m = 10,000 cm)^2
constexpr float    kDegToRad                  = 0.017453292f;
constexpr float    kNegativePi                = -3.1415927f;
constexpr float    kMsToSeconds               = 0.001f;
constexpr float    kDudCooldownMs             = 500.0f;       // 0x43fa0000
constexpr float    kDudMaxSpeed               = 0.1f;
constexpr float    kExplosionNoiseZOffsetCm   = 10.0f;
constexpr uint32_t kExplosionNoiseRangeBits   = 0x466A6000u;  // 15000.0f
constexpr int32_t  kSoundVolume005Bits        = 0x3D4CCCCD;   // 0.05f
constexpr int32_t  kExplosionConeDegrees      = 360;
constexpr int32_t  kDirectHitDamageFilter     = 7;
constexpr int32_t  kDirectHitDamageInfo       = 0x2002;
constexpr int32_t  kMultiKillStatThreshold    = 4;
constexpr int32_t  kMultiKillStatId           = 23;
constexpr int32_t  kProjectileCollisionLayer  = 12;
constexpr float    kDefaultBoxHalfExtentCm    = 50.0f;
constexpr float    kUnsetPhysicsFloat         = 12345679.0f;  // 0x4b3c614f ("Oa<K")
constexpr uint32_t kMaxVec32Elements          = 0x3FFFFFFFu;
constexpr uint32_t kMaxPooledVecElements      = 0x15555555u;  // 357913941 (sizeof == 12)
constexpr uint32_t kMaxCowStringLen           = 0x3FFFFFFCu;

enum ProjectileState : int32_t {
    kStateAttached      = 0,
    kStateFlying        = 1,
    kStateDudCooldown   = 2,
    kStateDisabled      = 3,
    kStateUninitialized = 4,
};

// 20-byte countdown timer owned by Projectile::m_ownedBuf250 (impact/dud) and m_ownedBuf254 (lifetime).
struct ProjectileTimer {
    float remainingMs;     // +0x00
    float prevRemainingMs; // +0x04
    float initialMs;       // +0x08
    float adjustRate;      // +0x0c
    float adjustRemaining; // +0x10
};
static_assert(sizeof(ProjectileTimer) == 0x14, "ProjectileTimer size mismatch");

// 116-byte PhysicsBox descriptor passed inside PhysicsBodyCInfoData::boxes.
struct PhysicsBoxData {
    void        *vptr;         // +0x00 (&off_204A200)
    uint32_t     field04;      // +0x04
    G4Vec3f      minExtent;    // +0x08..+0x13
    G4Vec3f      maxExtent;    // +0x14..+0x1f
    uint32_t     fields20[4];  // +0x20..+0x2f
    G4VectorRaw  vec30;        // +0x30..+0x3b
    uint32_t     fields3C[14]; // +0x3c..+0x73
};
static_assert(sizeof(PhysicsBoxData) == 0x74, "PhysicsBoxData size mismatch");

// 148-byte PhysicsBodyCInfo descriptor passed to PhysicsWorld::CreateBody (vslot +0x5c).
struct PhysicsBodyCInfoData {
    void            *vptr;                // +0x00 (&off_204A1F0)
    void            *owner;               // +0x04
    G4CowStringSlot  name;                // +0x08
    G4CowStringSlot  physicsFile;         // +0x0c
    G4VectorRaw      boxes;               // +0x10..+0x1b (vector<PhysicsBoxData>)
    float            waterVolumeFactor;   // +0x1c
    float            waterDensity;        // +0x20
    float            waterDrag;           // +0x24
    float            waterFriction;       // +0x28
    bool             waterEnableBuoyancy; // +0x2c
    bool             waterEnableDrag;     // +0x2d
    uint8_t          pad2E[2];            // +0x2e..+0x2f
    float            waterDeepWaterDepth; // +0x30
    bool             flag34;              // +0x34
    bool             flag35;              // +0x35
    uint8_t          pad36[2];            // +0x36..+0x37
    int32_t          collisionLayer;      // +0x38
    float            float3C;             // +0x3c
    float            float40;             // +0x40
    G4Vec3f          position;            // +0x44..+0x4f
    G4Quatf          rotation;            // +0x50..+0x5f
    float            mass;                // +0x60
    float            restitution;         // +0x64
    float            friction;            // +0x68
    G4Vec3f          vec6C;               // +0x6c..+0x77
    G4Vec3f          scale;               // +0x78..+0x83
    float            float84;             // +0x84
    G4Vec3f          vec88;               // +0x88..+0x93
};
static_assert(sizeof(PhysicsBodyCInfoData) == 0x94, "PhysicsBodyCInfoData size mismatch");

// 12-byte ObjectPool<T>::PooledObject element stored in Cannonball / TrajectoryPoint pools.
struct PooledObjectSlot {
    void    *obj;     // +0x00
    uint32_t field04; // +0x04 (low byte is active flag)
    uint32_t field08; // +0x08
};
static_assert(sizeof(PooledObjectSlot) == 12, "PooledObjectSlot size mismatch");

// 40-byte name-init wrapper passed to sub_AB7AC0 / sub_C16270 in Projectile::CreateFactory.
struct FactoryNameWrapper {
    int32_t         header[2];
    G4CowStringSlot name;
    uint8_t         tail[28];
};
static_assert(sizeof(FactoryNameWrapper) == 40, "FactoryNameWrapper size mismatch");

// Raw view over 132-byte xmldata::structures::ProjectileInfo entries at dword_20D93F0.
struct ProjectileInfoView {
    const uint8_t *base;

    int32_t  Field24() const              { return *reinterpret_cast<const int32_t *>(base + 0x18); }
    float    InitialSpeedOrFuse() const   { return *reinterpret_cast<const float *>(base + 0x2c); }
    int32_t  HomingRampTimeMs() const     { return *reinterpret_cast<const int32_t *>(base + 0x38); }
    float    HomingMinDistanceCm() const  { return *reinterpret_cast<const float *>(base + 0x3c); }
    float    HomingTurnRateDegSec() const { return *reinterpret_cast<const float *>(base + 0x40); }
    float    ImpactFuseDelayMs() const    { return *reinterpret_cast<const float *>(base + 0x48); }
    int32_t  Damage() const               { return *reinterpret_cast<const int32_t *>(base + 0x4c); }
    float    ArmingDistanceCm() const     { return *reinterpret_cast<const float *>(base + 0x50); }
    bool     DirectImpactDamage() const   { return *(base + 0x54) != 0; }
    float    InnerRadius() const          { return *reinterpret_cast<const float *>(base + 0x58); }
    float    OuterRadius() const          { return *reinterpret_cast<const float *>(base + 0x5c); }
    int32_t  ExplosionVfxId() const       { return *reinterpret_cast<const int32_t *>(base + 0x60); }
    glf::Self *ExplosionSound() const     { return *reinterpret_cast<glf::Self *const *>(base + 0x64); }
    uint32_t *ImpactBounceSound() const   { return *reinterpret_cast<uint32_t *const *>(base + 0x68); }
    uint32_t NoiseParam0() const          { return *reinterpret_cast<const uint32_t *>(base + 0x70); }
    uint32_t NoiseParam1() const          { return *reinterpret_cast<const uint32_t *>(base + 0x74); }
    uint32_t NoiseParam2() const          { return *reinterpret_cast<const uint32_t *>(base + 0x78); }
    int32_t  KillStatCounterId() const    { return *reinterpret_cast<const int32_t *>(base + 0x7c); }
    bool     ExplodeOnImpact() const      { return *(base + 0x80) != 0; }
};

inline bool IsValidProjectileOID(int32_t oid)
{
    return oid >= 0 && static_cast<uint32_t>(oid) < static_cast<uint32_t>(dword_20D9400);
}

inline ProjectileInfoView GetProjectileInfo(int32_t oid)
{
    return ProjectileInfoView{
        reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(dword_20D93F0)) +
        kProjectileInfoStrideBytes * static_cast<size_t>(oid)
    };
}

inline G4Vec3f LoadDirection(const Projectile *proj)
{
    G4Vec3f dir{};
    std::memcpy(&dir.x, &proj->m_field240, sizeof(float));
    std::memcpy(&dir.y, &proj->m_field244, sizeof(float));
    std::memcpy(&dir.z, &proj->m_field248, sizeof(float));
    return dir;
}

inline void StoreDirection(Projectile *proj, const G4Vec3f &dir)
{
    std::memcpy(&proj->m_field240, &dir.x, sizeof(float));
    std::memcpy(&proj->m_field244, &dir.y, sizeof(float));
    std::memcpy(&proj->m_field248, &dir.z, sizeof(float));
}

inline G4Vec3f LoadTargetOffset(const Projectile *proj)
{
    G4Vec3f off{};
    std::memcpy(&off.x, &proj->m_field260, sizeof(float));
    std::memcpy(&off.y, &proj->m_field264, sizeof(float));
    std::memcpy(&off.z, &proj->m_field268, sizeof(float));
    return off;
}

inline G4Vec3f LoadLaunchOrigin(const Projectile *proj)
{
    G4Vec3f origin{};
    std::memcpy(&origin.x, &proj->m_field26C, sizeof(float));
    std::memcpy(&origin.y, &proj->m_field270, sizeof(float));
    std::memcpy(&origin.z, &proj->m_field274, sizeof(float));
    return origin;
}

inline float DistanceSq3D(const G4Vec3f &a, const G4Vec3f &b)
{
    const float dx = a.x - b.x;
    const float dy = a.y - b.y;
    const float dz = a.z - b.z;
    return dx * dx + dy * dy + dz * dz;
}

// Preserves the original x86 rsqrtss + 1 Newton-Raphson refinement step.
inline G4Vec3f NormalizeVec3(const G4Vec3f &v)
{
    const float lenSq = v.x * v.x + v.y * v.y + v.z * v.z;
    if (lenSq == 0.0f)
        return v;
    const float invLen = 1.0f / std::sqrt(lenSq);
    const float refined = (lenSq * invLen * invLen - 3.0f) * (invLen * -0.5f);
    return G4Vec3f{ v.x * refined, v.y * refined, v.z * refined };
}

inline bool MatchesRtti(const void *rtti, const void *targetRtti)
{
    const auto *cur = static_cast<const void *const *>(rtti);
    while (cur != nullptr)
    {
        if (cur == static_cast<const void *const *>(targetRtti))
            return true;
        cur = static_cast<const void *const *>(cur[1]);
    }
    return false;
}

inline void RetainSceneNode(uint32_t *node)
{
    if (node != nullptr)
    {
        const int32_t baseOff = *reinterpret_cast<const int32_t *>(*node - 16);
        __sync_add_and_fetch(
            reinterpret_cast<volatile uint32_t *>(reinterpret_cast<char *>(node) + baseOff + 4),
            1u);
    }
}

template <typename T>
inline void ReleaseHandle(G4Handle<T> &handle, size_t handleableVecOffset)
{
    if (handle.ptr != nullptr)
    {
        sub_5459F0(&handle, reinterpret_cast<uint8_t *>(handle.ptr) + handleableVecOffset);
        handle.ptr = nullptr;
    }
}

// Assigns a Gangstar::Handle<T> targeting a LevelObject-derived entity (Handleable at +0x0c, vector at +0x10).
template <typename T>
void AssignEntityHandle(G4Handle<T> &handle, T *target)
{
    if (handle.ptr != nullptr)
        sub_5459F0(&handle, reinterpret_cast<uint8_t *>(handle.ptr) + 16);

    if (target == nullptr)
    {
        handle.ptr = nullptr;
        return;
    }

    handle.ptr = target;
    auto *vec = reinterpret_cast<G4VectorRaw *>(reinterpret_cast<uint8_t *>(target) + 16);
    auto **finish = static_cast<void **>(vec->m_finish);
    auto **endCap = static_cast<void **>(vec->m_endOfStorage);
    if (finish == endCap)
    {
        int handleAddr = static_cast<int>(reinterpret_cast<uintptr_t>(&handle));
        g4_std::vector_Gangstar_Handleable_a745f6::M_insert_aux(
            vec, reinterpret_cast<char *>(finish), &handleAddr);
    }
    else
    {
        if (finish != nullptr)
            *finish = &handle;
        vec->m_finish = finish + 1;
    }
}

inline bool ContainsProjectile(const G4VectorRaw &vec, const Projectile *target)
{
    auto *const *begin = static_cast<Projectile *const *>(vec.m_start);
    auto *const *end = static_cast<Projectile *const *>(vec.m_finish);
    for (auto *const *it = begin; it != end; ++it)
    {
        if (*it == target)
            return true;
    }
    return false;
}

inline void *GetVfxManagerSingleton()
{
    if (byte_20D4B60 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4B60)) != 0)
    {
        sub_7B3590(&unk_20D4B80, nullptr);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4B60));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_7B7D00), &unk_20D4B80, &unk_20D1280);
    }
    return (byte_20D4B84 == 0) ? static_cast<void *>(&unk_20D4B80) : nullptr;
}

inline const void *GetAbilityConfigSingleton()
{
    if (byte_20D4D00 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D00)) != 0)
    {
        sub_8155A0(&unk_20D4D20);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D00));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_7F9D00), &unk_20D4D20, &unk_20D1280);
    }
    return (byte_20D4D24 == 0) ? static_cast<const void *>(&unk_20D4D20) : nullptr;
}

inline int GetExplosionManagerSingleton()
{
    if (byte_20D4D58 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D58)) != 0)
    {
        sub_8082D0(static_cast<int>(reinterpret_cast<uintptr_t>(&unk_20D4D60)));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D58));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_7F4170), &unk_20D4D60, &unk_20D1280);
    }
    return (byte_20D4D64 == 0) ? static_cast<int>(reinterpret_cast<uintptr_t>(&unk_20D4D60)) : 0;
}

inline const uint8_t *GetStockManagerSingleton()
{
    if (byte_20D34B0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D34B0)) != 0)
    {
        sub_5AC2E0();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D34B0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5D43D0), &dword_20D34C0, &unk_20D1280);
    }
    return (byte_20D34C4 == 0) ? reinterpret_cast<const uint8_t *>(&dword_20D34C0) : nullptr;
}

inline void *GetTargetingSingleton()
{
    if (byte_20D4E40 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4E40)) != 0)
    {
        sub_9C9CC0(&unk_20D4E60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4E40));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_992750), &unk_20D4E60, &unk_20D1280);
    }
    return (byte_20D4E64 == 0) ? static_cast<void *>(&unk_20D4E60) : nullptr;
}

char *CreateGlitchCowString(const char *str)
{
    if (str == nullptr)
        sub_18FFFD0("basic_string::_S_construct NULL not valid");

    const size_t len = std::strlen(str);
    if (len == 0)
        return reinterpret_cast<char *>(&unk_20D3E78);

    if (len > kMaxCowStringLen)
        sub_1900180(const_cast<char *>("basic_string::_S_create"));

    size_t capacity = len;
    if (len + 29u > 4096u)
    {
        capacity = len + 4096u - ((len + 29u) & 0xFFFu);
        if (capacity > kMaxCowStringLen)
            capacity = kMaxCowStringLen;
    }

    auto *rep = reinterpret_cast<uint32_t *>(
        static_cast<uintptr_t>(sub_4EBDC0(capacity + 13u)));
    rep[1] = static_cast<uint32_t>(capacity);
    rep[2] = 0u;

    char *data = reinterpret_cast<char *>(rep + 3);
    if (len == 1u)
        data[0] = str[0];
    else
        std::memcpy(data, str, len);

    if (reinterpret_cast<void *>(rep) != static_cast<void *>(&unk_20D3E6C))
    {
        rep[0] = static_cast<uint32_t>(len);
        rep[2] = 0u;
        data[len] = '\0';
    }
    return data;
}

void DestroyGlitchCowString(char *data)
{
    char *rep = data - 12;
    if (rep != reinterpret_cast<char *>(&unk_20D3E6C) &&
        __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(data - 4), -1) <= 0)
    {
        gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(rep)));
    }
}

void TickProjectileTimer(ProjectileTimer *timer, int32_t dtMs)
{
    timer->prevRemainingMs = timer->remainingMs;
    float remaining = timer->remainingMs - static_cast<float>(dtMs);
    if (remaining < 0.0f)
        remaining = 0.0f;
    timer->remainingMs = remaining;

    const float rate = timer->adjustRate;
    if (rate != 0.0f)
    {
        timer->remainingMs = remaining + rate;
        const float adjRem = timer->adjustRemaining;
        if ((adjRem >= 0.0f) == (rate >= 0.0f))
        {
            timer->adjustRemaining = adjRem - rate;
        }
        else
        {
            timer->adjustRate = 0.0f;
            timer->adjustRemaining = 0.0f;
        }
    }
}

// Evaluates the first physics collision contact of a projectile, ignoring its owner,
// source weapon, and the owner's current vehicle. Writes *outContactPos whenever any
// contact exists (even if filtered out as self/owner/vehicle), matching x86 0x5b0d6f / 0x5ce137.
bool CheckProjectileContact(
    Projectile   *proj,
    bool         *outIsWater,
    G4Vec3f      *outContactPos,
    LevelObject **outHitObject,
    bool         *outHasContact = nullptr)
{
    *outIsWater = false;
    *outHitObject = nullptr;
    if (outHasContact != nullptr)
        *outHasContact = false;

    if (proj->m_owner.ptr == nullptr || proj->m_physicsBody == nullptr)
        return false;

    void *collision = proj->m_physicsBody->GetCollision();
    if (collision == nullptr)
        return false;

    auto *const *contactsBegin = *reinterpret_cast<uint8_t *const *const *>(static_cast<uint8_t *>(collision) + 4);
    auto *const *contactsEnd = *reinterpret_cast<uint8_t *const *const *>(static_cast<uint8_t *>(collision) + 8);
    if (contactsBegin == contactsEnd)
        return false;

    if (outHasContact != nullptr)
        *outHasContact = true;

    const uint8_t *firstContact = contactsBegin[0];
    auto *otherBody = *reinterpret_cast<PhysicsBody *const *>(firstContact + 0x3c);

    bool validHit = true;
    bool isWater = false;
    if (otherBody != nullptr)
    {
        auto *otherObj = static_cast<LevelObject *>(otherBody->getUserData());
        if (otherObj != nullptr)
        {
            Character *owner = proj->m_owner.ptr;
            const bool isIgnoredSelf =
                (otherObj == proj->m_handle27C.ptr) ||
                (otherObj == static_cast<LevelObject *>(owner)) ||
                (sub_5EC9B0(reinterpret_cast<uint32_t *>(owner)) != 0 &&
                 reinterpret_cast<LevelObject *>(owner->getVehicle()) == otherObj);
            if (isIgnoredSelf)
            {
                validHit = false;
            }
            else
            {
                *outHitObject = otherObj;
                validHit = true;
            }
        }
        isWater = otherBody->isWater();
    }

    *outIsWater = isWater;
    std::memcpy(outContactPos, firstContact + 0x0c, sizeof(G4Vec3f));
    return validHit;
}

void AlertNearbyNpcsOfProjectile(Projectile *proj)
{
    if (proj->m_objManager == nullptr)
        return;

    uint8_t *listMgr = *reinterpret_cast<uint8_t **>(static_cast<uint8_t *>(proj->m_objManager) + 0x20);
    auto *obj = *reinterpret_cast<uint8_t **>(listMgr + 0x08);
    while (obj != nullptr)
    {
        const void *rtti = G4_VCALL<const void *>(obj, 16);
        if (MatchesRtti(rtti, &dword_20D70C4) && obj[0x79e] != 0)
            sub_8FAB10(static_cast<int>(reinterpret_cast<uintptr_t>(obj)),
                       reinterpret_cast<uint32_t *>(proj));
        obj = *reinterpret_cast<uint8_t **>(obj + 0x30);
    }
}

void UpdateProjectilePhysics(Projectile *proj, int32_t dtMs)
{
    // Original v1.8.2f: m_fuseTime (+0x258) stores linear propulsion speed for rockets/missiles.
    float speed = proj->m_fuseTime;
    if (speed < kMinSpeedEpsilon)
        return;

    if (proj->m_handle280.ptr != nullptr && proj->m_ownedBuf254 != nullptr)
    {
        // Preserves original virtual call on physics body before homing calculation.
        (void)proj->m_physicsBody->getAngularVelocity();

        const G4Vec3f targetBasePos = proj->m_handle280.ptr->GetPosition();
        const G4Vec3f targetOffset = LoadTargetOffset(proj);
        const G4Vec3f aimPos{
            targetBasePos.x + targetOffset.x,
            targetBasePos.y + targetOffset.y,
            targetBasePos.z + targetOffset.z
        };

        const ProjectileInfoView info = GetProjectileInfo(proj->m_projectileOID);
        const float turnRateDegSec = info.HomingTurnRateDegSec();
        const int32_t homingRampMs = info.HomingRampTimeMs();
        const float minHomingDist = info.HomingMinDistanceCm();

        const auto *flightTimer = static_cast<const ProjectileTimer *>(proj->m_ownedBuf254);
        const float elapsedMs = flightTimer->initialMs - flightTimer->remainingMs;

        const G4Vec3f curPos = proj->GetPosition();
        if (DistanceSq3D(aimPos, curPos) > minHomingDist * minHomingDist)
        {
            G4Vec3f forward = NormalizeVec3(proj->GetFront());
            const G4Vec3f pos2 = proj->GetPosition();
            G4Vec3f toTarget = NormalizeVec3(G4Vec3f{
                aimPos.x - pos2.x,
                aimPos.y - pos2.y,
                aimPos.z - pos2.z
            });

            G4Quatf rotQuat{ 0.0f, 0.0f, 0.0f, 1.0f };
            sub_5EB5D0(static_cast<int>(reinterpret_cast<uintptr_t>(&rotQuat)),
                       &forward.x, &toTarget.x);

            const float sinHalf = std::sqrt(
                rotQuat.x * rotQuat.x + rotQuat.y * rotQuat.y + rotQuat.z * rotQuat.z);
            float angleRad = 0.0f;
            G4Vec3f axis{ 0.0f, 1.0f, 0.0f };
            if (std::fabs(sinHalf) > kMinSpeedEpsilon && rotQuat.w <= 1.0f && rotQuat.w >= -1.0f)
            {
                angleRad = 2.0f * std::acos(rotQuat.w);
                const float invSin = 1.0f / sinHalf;
                axis.x = rotQuat.x * invSin;
                axis.y = rotQuat.y * invSin;
                axis.z = rotQuat.z * invSin;
            }

            const float dtSec = static_cast<float>(dtMs) * kMsToSeconds;
            const float ramp = std::fmin(
                std::fmax(elapsedMs / static_cast<float>(homingRampMs), 0.0f), 1.0f);
            const float maxTurnRad = (turnRateDegSec * kDegToRad) * dtSec * ramp;

            sub_662870(&angleRad, kNegativePi);
            if (maxTurnRad >= angleRad)
                angleRad = std::fmax(-maxTurnRad, angleRad);
            else
                angleRad = maxTurnRad;

            if (dtSec != 0.0f)
            {
                const float invDt = 1.0f / dtSec;
                const G4Vec3f angVel{
                    (axis.x * invDt) * angleRad,
                    (axis.y * invDt) * angleRad,
                    (axis.z * invDt) * angleRad
                };
                proj->m_physicsBody->setAngularVelocity(angVel);
            }

            // Recompute flight direction from negated body Y-axis column (transform.m[4..6]).
            const G4Mat4f transform = proj->m_physicsBody->getTransform();
            const G4Vec3f basisY = NormalizeVec3(G4Vec3f{
                transform.m[4], transform.m[5], transform.m[6]
            });
            StoreDirection(proj, G4Vec3f{ -basisY.x, -basisY.y, -basisY.z });
            speed = proj->m_fuseTime;
        }
    }

    const G4Vec3f dir = LoadDirection(proj);
    const G4Vec3f linVel{ dir.x * speed, dir.y * speed, dir.z * speed };
    proj->m_physicsBody->setLinearVelocity(linVel);
}

void TickProjectileFuseAndDetonate(Projectile *proj, int32_t dtMs)
{
    G4Vec3f contactPos = proj->GetPosition();
    bool isWater = false;
    LevelObject *hitObj = nullptr;
    const bool validContact = CheckProjectileContact(proj, &isWater, &contactPos, &hitObj);
    bool shouldDetonate = isWater;

    if (!validContact)
    {
        proj->m_flag230 = true;
    }
    else
    {
        if (proj->m_ownedBuf250 == nullptr)
        {
            const bool snapImmediate = isWater;
            float delayMs = 0.0f;
            if (!isWater)
                delayMs = GetProjectileInfo(proj->m_projectileOID).ImpactFuseDelayMs();

            auto *impactTimer = reinterpret_cast<ProjectileTimer *>(
                static_cast<uintptr_t>(sub_4EBBF0(sizeof(ProjectileTimer), 1)));
            impactTimer->remainingMs = delayMs;
            impactTimer->prevRemainingMs = delayMs;
            impactTimer->initialMs = delayMs;
            impactTimer->adjustRate = 0.0f;
            impactTimer->adjustRemaining = 0.0f;
            proj->m_ownedBuf250 = impactTimer;

            if (snapImmediate || delayMs < kMinSpeedEpsilon)
            {
                proj->SetPosition(contactPos);
                auto *sceneNode = reinterpret_cast<glitch::scene::ISceneNode::Self *>(
                    proj->GetGlitchSceneNode());
                glitch::scene::ISceneNode::updateAbsolutePosition(sceneNode, true);
            }
            AlertNearbyNpcsOfProjectile(proj);
        }

        if (proj->m_flag230)
        {
            uint32_t *bounceSound = GetProjectileInfo(proj->m_projectileOID).ImpactBounceSound();
            const int soundMgr = static_cast<int>(reinterpret_cast<uintptr_t>(sub_5F28E0()));
            uint32_t emitter[8] = { 0 };
            sub_AC50D0(reinterpret_cast<vox::EmitterHandle::Self *>(emitter),
                       soundMgr,
                       reinterpret_cast<glf::Self *>(bounceSound),
                       reinterpret_cast<int *>(&contactPos),
                       kSoundVolume005Bits);
            vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(emitter));
            proj->m_flag230 = false;
        }
    }

    if (proj->m_ownedBuf250 != nullptr)
    {
        auto *impactTimer = static_cast<ProjectileTimer *>(proj->m_ownedBuf250);
        TickProjectileTimer(impactTimer, dtMs);
        shouldDetonate = (impactTimer->remainingMs <= 0.0f) || isWater;
    }

    if (proj->m_ownedBuf254 != nullptr)
    {
        auto *flightTimer = static_cast<ProjectileTimer *>(proj->m_ownedBuf254);
        TickProjectileTimer(flightTimer, dtMs);
        if (flightTimer->remainingMs <= 0.0f)
            shouldDetonate = true;
    }

    if (!shouldDetonate)
        return;

    if (proj->m_state24C == kStateDudCooldown)
    {
        auto *dudTimer = static_cast<ProjectileTimer *>(proj->m_ownedBuf250);
        if (dudTimer->remainingMs <= 0.0f)
            proj->disable();
        return;
    }

    const ProjectileInfoView info = GetProjectileInfo(proj->m_projectileOID);
    const float armingDist = info.ArmingDistanceCm();
    const G4Vec3f launchOrigin = LoadLaunchOrigin(proj);
    if (DistanceSq3D(contactPos, launchOrigin) > armingDist * armingDist)
    {
        sub_5CD2F0(static_cast<int>(reinterpret_cast<uintptr_t>(proj)));
        return;
    }

    // Impact occurred inside minimum arming distance: transition to dud cooldown (500 ms).
    proj->m_state24C = kStateDudCooldown;
    proj->m_fuseTime = std::fmin(proj->m_fuseTime, kDudMaxSpeed);
    if (proj->m_ownedBuf250 != nullptr)
        opDelete(proj->m_ownedBuf250);
    proj->m_ownedBuf250 = nullptr;

    auto *dudTimer = reinterpret_cast<ProjectileTimer *>(opNew(sizeof(ProjectileTimer)));
    dudTimer->remainingMs = kDudCooldownMs;
    dudTimer->prevRemainingMs = kDudCooldownMs;
    dudTimer->initialMs = kDudCooldownMs;
    dudTimer->adjustRate = 0.0f;
    dudTimer->adjustRemaining = 0.0f;
    proj->m_ownedBuf250 = dudTimer;

    if (hitObj != nullptr &&
        MatchesRtti(hitObj->GetRtti(), &dword_20D75F0) &&
        static_cast<LevelObject *>(proj->m_owner.ptr) != hitObj &&
        info.DirectImpactDamage())
    {
        hitObj->applyDamage(info.Damage(), kDirectHitDamageFilter, kDirectHitDamageInfo, proj->m_owner.ptr);
    }
}

int InitSpawnedProjectile(Projectile *proj, Character *owner, LevelObject *weaponObj)
{
    auto *sceneNode = static_cast<uint32_t *>(proj->GetGlitchSceneNode());
    if (sceneNode != nullptr)
    {
        void *parentNode = *reinterpret_cast<void **>(reinterpret_cast<uint8_t *>(sceneNode) + 0xd0);
        if (parentNode != nullptr)
        {
            uint32_t *nodeRef = sceneNode;
            RetainSceneNode(nodeRef);
            G4_VCALL<void>(parentNode, 116, &nodeRef);
            sub_5EDFE0(&nodeRef);
        }
    }

    AssignEntityHandle(proj->m_owner, owner);
    AssignEntityHandle(proj->m_handle27C, weaponObj);

    if (proj->m_owner.ptr == nullptr)
        return 0;

    proj->m_physicsBody->enableCollision(false);

    if (proj->m_handle27C.ptr != nullptr)
    {
        auto *projNode = static_cast<uint32_t *>(proj->GetGlitchSceneNode());
        auto *weapon = reinterpret_cast<Weapon *>(proj->m_handle27C.ptr);
        void *attachNode = G4_VCALL<void *>(weapon->m_shootBehavior, 36);
        if (attachNode != nullptr && projNode != nullptr)
        {
            uint32_t *nodeRef = projNode;
            RetainSceneNode(nodeRef);
            G4_VCALL<void>(attachNode, 104, &nodeRef);
            sub_5EDFE0(&nodeRef);
        }
        glitch::scene::ISceneNode::updateAbsolutePosition(
            reinterpret_cast<glitch::scene::ISceneNode::Self *>(sceneNode), true);
    }
    else
    {
        auto *projNode = static_cast<uint32_t *>(proj->GetGlitchSceneNode());
        uint32_t *projNodeRef = projNode;
        RetainSceneNode(projNodeRef);

        uint32_t *handNodeRef = nullptr;
        sub_8E8DB0(reinterpret_cast<uint32_t *>(&handNodeRef),
                   static_cast<int>(reinterpret_cast<uintptr_t>(proj->m_owner.ptr)));
        sub_993010(static_cast<int>(reinterpret_cast<uintptr_t>(proj->m_owner.ptr)),
                   reinterpret_cast<glitch::scene::ISceneNode::Self **>(&handNodeRef),
                   reinterpret_cast<glitch::scene::ISceneNode::Self **>(&projNodeRef));
        sub_5EDFE0(&handNodeRef);
        sub_5EDFE0(&projNodeRef);
    }

    const int res = G4_VCALL<int>(sceneNode, 76, 1);
    proj->m_state24C = kStateAttached;
    return res;
}

inline void DestroyCannonballSlot(PooledObjectSlot &slot)
{
    if (slot.obj != nullptr)
    {
        G4_VCALL<void>(slot.obj, 12);
        slot.obj = nullptr;
    }
}

inline void DestroyTrajectoryPointSlot(PooledObjectSlot &slot)
{
    if (slot.obj == nullptr)
        return;

    auto **nodeSlot = static_cast<uint32_t **>(slot.obj);
    if (*nodeSlot != nullptr)
    {
        G4_VCALL<void>(*nodeSlot, 132);
        uint32_t *detached = *nodeSlot;
        *nodeSlot = nullptr;
        sub_5EDFE0(&detached);
    }
    sub_5EDFE0(nodeSlot);
    opDelete(nodeSlot);
    slot.obj = nullptr;
}

template <typename DestroyFn>
void FillInsertPooledObjects(
    G4VectorRaw            *vec,
    PooledObjectSlot       *pos,
    unsigned int            insertCount,
    const PooledObjectSlot *value,
    DestroyFn               destroySlot)
{
    if (insertCount == 0)
        return;

    auto *start = static_cast<PooledObjectSlot *>(vec->m_start);
    auto *finish = static_cast<PooledObjectSlot *>(vec->m_finish);
    auto *endCap = static_cast<PooledObjectSlot *>(vec->m_endOfStorage);
    const size_t spare = static_cast<size_t>(endCap - finish);

    if (insertCount > spare)
    {
        const size_t oldSize = static_cast<size_t>(finish - start);
        if (insertCount > kMaxPooledVecElements - oldSize)
            sub_1900180(const_cast<char *>("vector::_M_fill_insert"));

        const size_t growth = (oldSize >= insertCount) ? oldSize : insertCount;
        const size_t newCap = oldSize + growth;
        const size_t insertOffset = static_cast<size_t>(pos - start);

        size_t allocBytes = 0;
        if (newCap < oldSize || newCap > kMaxPooledVecElements)
            allocBytes = static_cast<size_t>(-4);
        else
            allocBytes = newCap * sizeof(PooledObjectSlot);

        auto *newBuf = (allocBytes != 0)
                           ? reinterpret_cast<PooledObjectSlot *>(opNew(allocBytes))
                           : nullptr;

        for (unsigned int i = 0; i < insertCount; ++i)
            newBuf[insertOffset + i] = *value;

        for (size_t i = 0; i < insertOffset; ++i)
            newBuf[i] = start[i];

        const size_t suffixCount = static_cast<size_t>(finish - pos);
        for (size_t i = 0; i < suffixCount; ++i)
            newBuf[insertOffset + insertCount + i] = pos[i];

        for (PooledObjectSlot *it = start; it != finish; ++it)
            destroySlot(*it);

        if (start != nullptr)
            opDelete(start);

        vec->m_start = newBuf;
        vec->m_finish = newBuf + oldSize + insertCount;
        vec->m_endOfStorage = reinterpret_cast<uint8_t *>(newBuf) + allocBytes;
        return;
    }

    PooledObjectSlot valueCopy = *value;
    const size_t elemsAfter = static_cast<size_t>(finish - pos);
    if (insertCount < elemsAfter)
    {
        PooledObjectSlot *oldFinish = finish;
        PooledObjectSlot *tailSrc = finish - insertCount;
        for (size_t i = 0; i < insertCount; ++i)
            oldFinish[i] = tailSrc[i];
        vec->m_finish = oldFinish + insertCount;

        // Shift remaining suffix backward to make room for insertCount elements.
        const size_t moveCount = static_cast<size_t>(tailSrc - pos);
        PooledObjectSlot *dst = oldFinish;
        PooledObjectSlot *src = tailSrc;
        for (size_t i = 0; i < moveCount; ++i)
            *(--dst) = *(--src);

        for (unsigned int i = 0; i < insertCount; ++i)
            pos[i] = valueCopy;
    }
    else
    {
        const size_t extraCount = insertCount - elemsAfter;
        for (size_t i = 0; i < extraCount; ++i)
            finish[i] = valueCopy;
        PooledObjectSlot *midFinish = finish + extraCount;
        vec->m_finish = midFinish;

        for (size_t i = 0; i < elemsAfter; ++i)
            midFinish[i] = pos[i];
        vec->m_finish = midFinish + elemsAfter;

        for (size_t i = 0; i < elemsAfter; ++i)
            pos[i] = valueCopy;
    }

    destroySlot(valueCopy);
}

} // namespace

void Projectile::VerifyLayout()
{
    static_assert(sizeof(Projectile) == 0x288, "Projectile size mismatch");
    static_assert(alignof(Projectile) == 4, "Projectile align mismatch");
    static_assert(offsetof(Projectile, m_flag230) == 0x230, "Projectile::m_flag230 offset mismatch");
    static_assert(offsetof(Projectile, m_projectileOID) == 0x234, "Projectile::m_projectileOID offset mismatch");
    static_assert(offsetof(Projectile, m_damageFilterFlags) == 0x238, "Projectile::m_damageFilterFlags offset mismatch");
    static_assert(offsetof(Projectile, m_weaponSlot) == 0x23c, "Projectile::m_weaponSlot offset mismatch");
    static_assert(offsetof(Projectile, m_state24C) == 0x24c, "Projectile::m_state24C offset mismatch");
    static_assert(offsetof(Projectile, m_ownedBuf250) == 0x250, "Projectile::m_ownedBuf250 offset mismatch");
    static_assert(offsetof(Projectile, m_ownedBuf254) == 0x254, "Projectile::m_ownedBuf254 offset mismatch");
    static_assert(offsetof(Projectile, m_fuseTime) == 0x258, "Projectile::m_fuseTime offset mismatch");
    static_assert(offsetof(Projectile, m_explodeOnImpact) == 0x25c, "Projectile::m_explodeOnImpact offset mismatch");
    static_assert(offsetof(Projectile, m_field260) == 0x260, "Projectile::m_field260 offset mismatch");
    static_assert(offsetof(Projectile, m_owner) == 0x278, "Projectile::m_owner offset mismatch");
    static_assert(offsetof(Projectile, m_vfxHandle) == 0x284, "Projectile::m_vfxHandle offset mismatch");
}

// ============================================================================
// Construction / Destruction
// ============================================================================

// Binary VA: 0x5cf320
Projectile::Projectile(const char *className)
    : GameObject(className)
    , m_flag230(false)
    , m_projectileOID(-1)
    , m_damageFilterFlags(0)
    , m_weaponSlot(-1)
    , m_field240(0)
    , m_field244(0)
    , m_field248(0)
    , m_state24C(kStateUninitialized)
    , m_ownedBuf250(nullptr)
    , m_ownedBuf254(nullptr)
    , m_fuseTime(0.0f)
    , m_explodeOnImpact(false)
    , m_field260(0)
    , m_field264(0)
    , m_field268(0)
    , m_field26C(0)
    , m_field270(0)
    , m_field274(0)
    , m_owner{ nullptr }
    , m_handle27C{ nullptr }
    , m_handle280{ nullptr }
    , m_vfxHandle{ nullptr }
{
    LevelObject::SetFlag(32, false);
}

// Binary VA: 0x5cf0b0 (D1) / 0x5cf2e0 (D0) + -12 thunks (0x5cf0a0 / 0x5cf2d0)
Projectile::~Projectile()
{
    if (ProjectileManager *pm = ProjectileManager::GetInstance())
    {
        if (!pm->m_isClearing)
        {
            auto **it = static_cast<Projectile **>(pm->m_activeProjectiles.m_start);
            auto **end = static_cast<Projectile **>(pm->m_activeProjectiles.m_finish);
            while (it != end)
            {
                if (*it == this)
                {
                    auto **next = it + 1;
                    if (next != end)
                    {
                        std::memmove(it, next, static_cast<size_t>(end - next) * sizeof(Projectile *));
                        end = static_cast<Projectile **>(pm->m_activeProjectiles.m_finish);
                    }
                    pm->m_activeProjectiles.m_finish = --end;
                }
                else
                {
                    ++it;
                }
            }
        }
    }

    if (m_vfxHandle.ptr != nullptr)
    {
        auto *vfxBytes = reinterpret_cast<uint8_t *>(m_vfxHandle.ptr);
        vfxBytes[0xe4] = 1;
        *reinterpret_cast<uint32_t *>(vfxBytes + 0x5c) = 1;
        sub_7B02E0(reinterpret_cast<uint32_t *>(m_vfxHandle.ptr));
    }

    if (m_ownedBuf250 != nullptr)
        opDelete(m_ownedBuf250);
    m_ownedBuf250 = nullptr;

    if (m_ownedBuf254 != nullptr)
        opDelete(m_ownedBuf254);
    m_ownedBuf254 = nullptr;

    ReleaseHandle(m_vfxHandle, 4);
    ReleaseHandle(m_handle280, 16);
    ReleaseHandle(m_handle27C, 16);
    ReleaseHandle(m_owner, 16);
}

const void *Projectile::GetRttiStatic()
{
    return &dword_20D4410;
}

// ============================================================================
// Virtual Overrides
// ============================================================================

// [0] Binary VA: 0x5c2070
void Projectile::DeclareProperties()
{
    sub_91B080(this);
    const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(this));
    sub_5F1C10(selfAddr, "projectileOID", selfAddr + static_cast<int>(offsetof(Projectile, m_projectileOID)), 0);
    sub_5F1C10(selfAddr, "damageFilterFlags", selfAddr + static_cast<int>(offsetof(Projectile, m_damageFilterFlags)), 0);
}

// [1] Binary VA: 0x5a8cd0
void Projectile::PostLoadProperties()
{
    sub_8DD950(static_cast<int>(reinterpret_cast<uintptr_t>(this)));
    if (IsValidProjectileOID(m_projectileOID))
    {
        const ProjectileInfoView info = GetProjectileInfo(m_projectileOID);
        m_fuseTime = info.InitialSpeedOrFuse();
        m_explodeOnImpact = info.ExplodeOnImpact();
    }
    else
    {
        m_projectileOID = -1;
    }
}

// [4] Binary VA: 0x5e6700
const void *Projectile::GetRtti() const
{
    return &dword_20D4410;
}

// [6] Binary VA: 0x5ce3e0
void Projectile::Update(int32_t dt)
{
    sub_C16F50(this, dt);
    if (GetGlitchSceneNode() != nullptr && m_physicsBody != nullptr && m_physicsBody->IsCollisionEnabled())
    {
        const G4Mat4f transform = m_physicsBody->getTransform();
        auto *sceneNode = reinterpret_cast<glitch::scene::ISceneNode::Self *>(GetGlitchSceneNode());
        glitch::scene::ISceneNode::setAbsoluteTransformation(
            sceneNode, reinterpret_cast<const glitch::core::CMatrix4<float> *>(&transform));
    }

    if (m_state24C == kStateFlying || m_state24C == kStateDudCooldown)
    {
        UpdateProjectilePhysics(this, dt);
        TickProjectileFuseAndDetonate(this, dt);
    }
}

// [25] Binary VA: 0x5d2610
void Projectile::enable()
{
    SetFlag(1024, false);
    sub_C10F90(static_cast<int>(reinterpret_cast<uintptr_t>(this)), 512, 0);
    if (sub_C170A0(this) == 0)
        sub_C10F90(static_cast<int>(reinterpret_cast<uintptr_t>(this)), 3, 1);

    if (GetGlitchSceneNode() == nullptr)
        grabSceneNode(true);

    if (ProjectileManager *pm = ProjectileManager::GetInstance())
    {
        if (!ContainsProjectile(pm->m_activeProjectiles, this))
        {
            sub_5D1F80(reinterpret_cast<uint32_t *>(pm),
                       static_cast<int>(reinterpret_cast<uintptr_t>(this)));
        }
    }

    if (m_physicsBody == nullptr)
        CreateBody();

    void *sceneNode = GetGlitchSceneNode();
    if (sceneNode != nullptr)
    {
        void *parentNode = *reinterpret_cast<void **>(static_cast<uint8_t *>(sceneNode) + 0xd0);
        if (parentNode == nullptr)
            G4_VCALL<void>(sceneNode, 76, (m_flags & 3u) == 3u ? 1 : 0);
    }
}

// [26] Binary VA: 0x5d2170
void Projectile::disable()
{
    SetFlag(1024, true);
    if (sub_C170A0(this) != 0)
    {
        notifyLevelObjectOfDespawn();
        SetFlag(515, false);
        void *sceneNode = GetGlitchSceneNode();
        if (sceneNode != nullptr)
        {
            G4_VCALL<void>(sceneNode, 76, 0);
            G4_VCALL<void>(sceneNode, 132);
            dropSceneNode();
        }
    }

    // Ensure the disabled projectile is queued in ProjectileManager so Update deletes it.
    if (ProjectileManager *pm = ProjectileManager::GetInstance())
    {
        if (!ContainsProjectile(pm->m_activeProjectiles, this) &&
            !ContainsProjectile(pm->m_vec08, this))
        {
            sub_5D1F80(reinterpret_cast<uint32_t *>(pm),
                       static_cast<int>(reinterpret_cast<uintptr_t>(this)));
        }
    }

    SetFlag(1024, true);
    m_state24C = kStateDisabled;
}

// [27] Binary VA: 0x5ac0d0
void Projectile::hide(bool /*flag*/)
{
    if (void *sceneNode = GetGlitchSceneNode())
        G4_VCALL<void>(sceneNode, 76, 0);
}

// [28] Binary VA: 0x5ac110
void Projectile::show(bool /*flag*/)
{
    if (void *sceneNode = GetGlitchSceneNode())
        G4_VCALL<void>(sceneNode, 76, 1);
}

// [91] Binary VA: 0x5d1f50 (tail-calls 0x5d1660)
void Projectile::CreateBody()
{
    const char *rawPhysFile = m_physicsFile.data;
    if (m_physicsBody != nullptr || rawPhysFile == nullptr ||
        *reinterpret_cast<const uint32_t *>(rawPhysFile - 12) == 0)
    {
        return;
    }

    PhysicsBodyCInfoData cinfo{};
    cinfo.vptr = &off_204A1F0;
    cinfo.owner = nullptr;
    cinfo.name.data = reinterpret_cast<char *>(&dword_213B814);
    cinfo.physicsFile.data = reinterpret_cast<char *>(&dword_213B814);
    cinfo.boxes = G4VectorRaw{ nullptr, nullptr, nullptr };
    cinfo.waterVolumeFactor = 1.0f;
    cinfo.waterDensity = 1000.0f;
    cinfo.waterDrag = 1000.0f;
    cinfo.waterFriction = 1.0f;
    cinfo.waterEnableBuoyancy = false;
    cinfo.waterEnableDrag = false;
    cinfo.waterDeepWaterDepth = 0.0f;
    cinfo.flag34 = false;
    cinfo.flag35 = true;
    cinfo.collisionLayer = 0;
    cinfo.float3C = 1.0f;
    cinfo.float40 = 0.0f;
    cinfo.position = G4Vec3f{ kUnsetPhysicsFloat, kUnsetPhysicsFloat, kUnsetPhysicsFloat };
    cinfo.rotation = G4Quatf{ 0.0f, 0.0f, 0.0f, 1.0f };
    cinfo.mass = -1.0f;
    cinfo.restitution = -1.0f;
    cinfo.friction = -1.0f;
    cinfo.vec6C = G4Vec3f{ 0.0f, 0.0f, 0.0f };
    cinfo.scale = G4Vec3f{ 1.0f, 1.0f, 1.0f };
    cinfo.float84 = 1.0f;
    cinfo.vec88 = G4Vec3f{ kUnsetPhysicsFloat, kUnsetPhysicsFloat, kUnsetPhysicsFloat };

    cinfo.position = GetPosition();
    cinfo.rotation = GetRotation();

    // Resolve physics file path via the Glitch file manager (SAllocator COW strings).
    char *inputGlitchStr = CreateGlitchCowString(m_physicsFile.data);
    void *engineCtx = *reinterpret_cast<void **>(static_cast<uintptr_t>(dword_20DDDC0) + 0x340);
    void *fileMgr = *reinterpret_cast<void **>(static_cast<uint8_t *>(engineCtx) + 0x20);
    G4StdStringSret resolvedGlitchStr = G4_VCALL<G4StdStringSret>(fileMgr, 56, &inputGlitchStr);

    G4CowStringSlot resolvedStdStr{};
    g4_std::string::construct_from_cstr(&resolvedStdStr, resolvedGlitchStr.m_data);
    g4_std::string::assign_str(&cinfo.physicsFile, &resolvedStdStr);
    g4_std::string::Destroy(&resolvedStdStr);
    DestroyGlitchCowString(resolvedGlitchStr.m_data);
    DestroyGlitchCowString(inputGlitchStr);

    cinfo.owner = this;
    cinfo.restitution = m_restitution;
    cinfo.friction = m_friction;
    cinfo.waterVolumeFactor = m_waterVolumeFactor;
    cinfo.waterDensity = m_waterDensity;
    cinfo.waterDrag = m_waterDrag;
    cinfo.waterFriction = m_waterFriction;
    cinfo.waterEnableBuoyancy = m_waterEnableBuoyancy;
    cinfo.waterEnableDrag = m_waterEnableDrag;
    cinfo.waterDeepWaterDepth = m_waterDeepWaterDepth;
    cinfo.collisionLayer = kProjectileCollisionLayer;

    const char *objName = GetName();
    g4_std::string::assign(&cinfo.name, const_cast<char *>(objName), std::strlen(objName));

    PhysicsBoxData defaultBox{};
    defaultBox.vptr = &off_204A200;
    defaultBox.minExtent = G4Vec3f{ -kDefaultBoxHalfExtentCm, -kDefaultBoxHalfExtentCm, -kDefaultBoxHalfExtentCm };
    defaultBox.maxExtent = G4Vec3f{ kDefaultBoxHalfExtentCm, kDefaultBoxHalfExtentCm, kDefaultBoxHalfExtentCm };

    g4_std::vector_PhysicsBox_543af4::M_insert_aux(
        reinterpret_cast<int *>(&cinfo.boxes),
        static_cast<void **>(cinfo.boxes.m_finish),
        reinterpret_cast<uint32_t *>(&defaultBox));

    if (defaultBox.vec30.m_start != nullptr)
        opDelete(defaultBox.vec30.m_start);

    void *physicsMgr = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_6645E0()));
    m_physicsBody = G4_VCALL<PhysicsBody *>(physicsMgr, 92, &cinfo);

    auto *boxIt = static_cast<PhysicsBoxData *>(cinfo.boxes.m_start);
    auto *boxEnd = static_cast<PhysicsBoxData *>(cinfo.boxes.m_finish);
    for (; boxIt != boxEnd; ++boxIt)
    {
        boxIt->vptr = &off_204A200;
        if (boxIt->vec30.m_start != nullptr)
            opDelete(boxIt->vec30.m_start);
    }
    if (cinfo.boxes.m_start != nullptr)
        opDelete(cinfo.boxes.m_start);

    g4_std::string::Destroy(&cinfo.physicsFile);
    g4_std::string::Destroy(&cinfo.name);
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
G4_BIND_VTABLE(off_2049668, _ZTV10Projectile, 8);   // [ZTV] 0x2049668
G4_BIND_VTABLE(off_2049808, _ZTV10Projectile, 424); // [ZTV] 0x2049808
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===

// ============================================================================
// Projectile Helpers & Legacy ABI Bridges (TU03)
// ============================================================================

// Function: sub_5A8CD0  (binary VA: 0x5a8cd0)
// Original: Projectile::PostLoadProperties
int sub_5A8CD0(const void *projPtr)
{
    auto *proj = const_cast<Projectile *>(reinterpret_cast<const Projectile *>(projPtr));
    proj->Projectile::PostLoadProperties();
    return proj->m_explodeOnImpact ? 1 : 0;
}

// Function: sub_5AC0D0  (binary VA: 0x5ac0d0)
// Original: Projectile::hide
int sub_5AC0D0(int projRaw)
{
    reinterpret_cast<Projectile *>(static_cast<uintptr_t>(projRaw))->Projectile::hide(false);
    return 0;
}

// Function: sub_5AC110  (binary VA: 0x5ac110)
// Original: Projectile::show
int sub_5AC110(int projRaw)
{
    reinterpret_cast<Projectile *>(static_cast<uintptr_t>(projRaw))->Projectile::show(false);
    return 0;
}

// Function: sub_5B0310  (binary VA: 0x5b0310)
// Projectile::HasValidOID
bool sub_5B0310(int projRaw)
{
    const auto *proj = reinterpret_cast<const Projectile *>(static_cast<uintptr_t>(projRaw));
    return IsValidProjectileOID(proj->m_projectileOID);
}

// Function: sub_5B0340  (binary VA: 0x5b0340)
// Projectile::SyncSceneNodeFromPhysicsBody
int sub_5B0340(uint32_t *projRaw)
{
    auto *proj = reinterpret_cast<Projectile *>(projRaw);
    void *sceneNode = proj->GetGlitchSceneNode();
    if (sceneNode == nullptr)
        return 0;

    PhysicsBody *body = proj->m_physicsBody;
    if (body == nullptr || !body->IsCollisionEnabled())
        return 0;

    const G4Mat4f transform = body->getTransform();
    return static_cast<int>(reinterpret_cast<uintptr_t>(
        glitch::scene::ISceneNode::setAbsoluteTransformation(
            reinterpret_cast<glitch::scene::ISceneNode::Self *>(sceneNode),
            reinterpret_cast<const glitch::core::CMatrix4<float> *>(&transform))));
}

// Function: sub_5B03D0  (binary VA: 0x5b03d0)
// Projectile::UpdatePhysics
int sub_5B03D0(float *projRaw, int dtMs)
{
    UpdateProjectilePhysics(reinterpret_cast<Projectile *>(projRaw), dtMs);
    return 0;
}

// Function: sub_5B0B40  (binary VA: 0x5b0b40)
// Projectile::CheckCollisionContact
int sub_5B0B40(uint32_t *projRaw, bool *outIsWater, uint32_t *outContactPos, int *outHitObject)
{
    G4Vec3f contactPos{};
    LevelObject *hitObj = nullptr;
    bool hasContact = false;
    const bool validHit = CheckProjectileContact(
        reinterpret_cast<Projectile *>(projRaw), outIsWater, &contactPos, &hitObj, &hasContact);
    if (outHitObject != nullptr)
        *outHitObject = static_cast<int>(reinterpret_cast<uintptr_t>(hitObj));
    if (hasContact)
        std::memcpy(outContactPos, &contactPos, sizeof(G4Vec3f));
    return validHit ? 1 : 0;
}

// Function: sub_5B0E20  (binary VA: 0x5b0e20)
// Projectile::GetInfoField24
int sub_5B0E20(int projRaw)
{
    const auto *proj = reinterpret_cast<const Projectile *>(static_cast<uintptr_t>(projRaw));
    if (proj->m_projectileOID < 0)
        return 0;
    return GetProjectileInfo(proj->m_projectileOID).Field24();
}

// Function: sub_5B0E50  (binary VA: 0x5b0e50)
// Projectile::IsWithin100mOf
bool sub_5B0E50(int projRaw, float *pointRaw)
{
    const auto *proj = reinterpret_cast<const Projectile *>(static_cast<uintptr_t>(projRaw));
    const G4Vec3f pos = proj->GetPosition();
    const G4Vec3f point{ pointRaw[0], pointRaw[1], pointRaw[2] };
    return DistanceSq3D(pos, point) < kWithin100mDistSqCm;
}

// Function: sub_5B0ED0  (binary VA: 0x5b0ed0)
// Projectile::HasFuseTime (checks propulsion speed >= 1e-6f)
bool sub_5B0ED0(int projRaw)
{
    const auto *proj = reinterpret_cast<const Projectile *>(static_cast<uintptr_t>(projRaw));
    return proj->m_fuseTime >= kMinSpeedEpsilon;
}

// Function: sub_5B0F00  (binary VA: 0x5b0f00)
// Projectile::IsNonFuseNonImpactDetonator
int sub_5B0F00(int projRaw)
{
    const auto *proj = reinterpret_cast<const Projectile *>(static_cast<uintptr_t>(projRaw));
    if (std::fabs(proj->m_fuseTime) >= kMinSpeedEpsilon)
        return 0;
    return proj->m_explodeOnImpact ? 0 : 1;
}

// Function: sub_5B0F50  (binary VA: 0x5b0f50)
// Projectile::SetDirectionNormalized
float *sub_5B0F50(float *projRaw, float *dirRaw)
{
    auto *proj = reinterpret_cast<Projectile *>(projRaw);
    const G4Vec3f input{ dirRaw[0], dirRaw[1], dirRaw[2] };
    const float len = std::sqrt(input.x * input.x + input.y * input.y + input.z * input.z);
    if (std::fabs(len) >= kMinSpeedEpsilon)
        StoreDirection(proj, NormalizeVec3(input));
    return dirRaw;
}

// Function: sub_5B1030  (binary VA: 0x5b1030)
// Projectile::GetKillStatCounterId
int sub_5B1030(int projRaw)
{
    const auto *proj = reinterpret_cast<const Projectile *>(static_cast<uintptr_t>(projRaw));
    if (!IsValidProjectileOID(proj->m_projectileOID))
        return -1;
    return GetProjectileInfo(proj->m_projectileOID).KillStatCounterId();
}

// Function: sub_5B1320  (binary VA: 0x5b1320)
// Preserves 0-arg SysV/ARM32 sret G4Vec3f ABI (r0 = outPos, returns outPos).
float *sub_5B1320(float *outPos)
{
    outPos[0] = 0.0f;
    outPos[1] = 0.0f;
    outPos[2] = 0.0f;

    if (sub_974E20(GetTargetingSingleton()) == 0)
        return outPos;

    auto *targetNode = reinterpret_cast<uint8_t *>(
        static_cast<uintptr_t>(sub_974E20(GetTargetingSingleton())));
    if ((targetNode[0xf5] & 8u) != 0)
    {
        const float *aabb = G4_VCALL<const float *>(targetNode, 64);
        outPos[0] = (aabb[3] + aabb[0]) * 0.5f;
        outPos[1] = (aabb[4] + aabb[1]) * 0.5f;
        outPos[2] = (aabb[5] + aabb[2]) * 0.5f;
    }
    else
    {
        const float *mat = G4_VCALL<const float *>(targetNode, 72);
        outPos[0] = mat[12];
        outPos[1] = mat[13];
        outPos[2] = mat[14];
    }
    return outPos;
}

// Function: sub_5C2070  (binary VA: 0x5c2070)
// Original: Projectile::DeclareProperties
int sub_5C2070(const void *projPtr)
{
    const_cast<Projectile *>(reinterpret_cast<const Projectile *>(projPtr))->Projectile::DeclareProperties();
    return 0;
}

// Function: sub_5CD2F0  (binary VA: 0x5cd2f0)
// Original: Projectile::Explode
// Thrown-weapon detonation: stops trail VFX, emits noise event, spawns explosion VFX & SFX,
// applies area damage (Thrown_Damage / Thrown_Range), records kill stats, then disables.
int sub_5CD2F0(int projRaw)
{
    auto *proj = reinterpret_cast<Projectile *>(static_cast<uintptr_t>(projRaw));
    if (proj->m_vfxHandle.ptr != nullptr)
    {
        auto *vfxBytes = reinterpret_cast<uint8_t *>(proj->m_vfxHandle.ptr);
        vfxBytes[0xe4] = 1;
        *reinterpret_cast<uint32_t *>(vfxBytes + 0x5c) = 1;
        sub_7B02E0(reinterpret_cast<uint32_t *>(proj->m_vfxHandle.ptr));
    }

    const ProjectileInfoView info = GetProjectileInfo(proj->m_projectileOID);

    // Emit physics noise / shockwave event slightly above ground.
    G4Vec3f noisePos = proj->GetPosition();
    noisePos.z += kExplosionNoiseZOffsetCm;
    uint32_t noiseEvent[8];
    std::memcpy(&noiseEvent[0], &noisePos.x, sizeof(float));
    std::memcpy(&noiseEvent[1], &noisePos.y, sizeof(float));
    std::memcpy(&noiseEvent[2], &noisePos.z, sizeof(float));
    noiseEvent[3] = info.NoiseParam0();
    noiseEvent[4] = kExplosionNoiseRangeBits;
    noiseEvent[5] = info.NoiseParam1();
    noiseEvent[6] = info.NoiseParam2();
    noiseEvent[7] = 1;
    G4_VCALL<void>(sub_6645E0(), 0x58, noiseEvent);

    // Spawn explosion VFX.
    uint32_t *sceneNodeRef = nullptr;
    G4Vec3f vfxPos = proj->GetPosition();
    uint32_t fxRet[4] = { 0, 0, 0, 0 };
    ::sub_7B30D0(fxRet,
                 static_cast<int>(reinterpret_cast<uintptr_t>(GetVfxManagerSingleton())),
                 info.ExplosionVfxId(),
                 reinterpret_cast<uint32_t *>(&vfxPos),
                 proj,
                 &sceneNodeRef,
                 0);
    if (fxRet[0] != 0)
        sub_5459F0(fxRet, reinterpret_cast<void *>(static_cast<uintptr_t>(fxRet[0]) + 4));
    fxRet[0] = 0;
    sub_5EDFE0(&sceneNodeRef);

    // Play 3D explosion sound.
    G4Vec3f soundPos = proj->GetPosition();
    const int soundMgr = static_cast<int>(reinterpret_cast<uintptr_t>(sub_5F28E0()));
    uint32_t emitter[8] = { 0 };
    sub_AC50D0(reinterpret_cast<vox::EmitterHandle::Self *>(emitter),
               soundMgr,
               info.ExplosionSound(),
               reinterpret_cast<int *>(&soundPos),
               kSoundVolume005Bits);
    vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(emitter));

    // Scale damage and blast radii by Thrown_Damage / Thrown_Range ability modifiers.
    const float baseDmg = static_cast<float>(info.Damage());
    const float baseInnerRadius = info.InnerRadius();
    const float baseOuterRadius = info.OuterRadius();
    const float dmgMult = static_cast<float>(sub_8182E0(GetAbilityConfigSingleton(), "Thrown_Damage", 0));
    const float innerMult = static_cast<float>(sub_8182E0(GetAbilityConfigSingleton(), "Thrown_Range", 0));
    const float outerMult = static_cast<float>(sub_8182E0(GetAbilityConfigSingleton(), "Thrown_Range", 0));
    const float scaledDamage = dmgMult * baseDmg;
    const float scaledInnerRadius = innerMult * baseInnerRadius;
    const float scaledOuterRadius = outerMult * baseOuterRadius;

    Character *owner = proj->m_owner.ptr;
    char ownerInVehicleFlag = 0;
    if (owner != nullptr && owner->getVehicle() != nullptr)
    {
        const int32_t flagsLo = static_cast<int32_t>(owner->m_charStateFlagsLo);
        const uint32_t flagsHi = owner->m_charStateFlagsHi;
        if ((flagsLo & 0x100) != 0 && flagsLo >= 0 && (flagsHi & 1u) == 0 && (flagsHi & 4u) == 0)
            ownerInVehicleFlag = 1;
    }

    G4Vec3f blastPos = proj->GetPosition();
    ::sub_808430(GetExplosionManagerSingleton(),
                 &blastPos.x,
                 scaledDamage,
                 scaledInnerRadius,
                 scaledOuterRadius,
                 reinterpret_cast<uint32_t *>(proj->m_owner.ptr),
                 kExplosionConeDegrees,
                 ownerInVehicleFlag,
                 static_cast<int>(proj->m_damageFilterFlags),
                 reinterpret_cast<uint32_t *>(proj));

    // Attribute player kill stats when owner is Player (RTTI dword_20D707C).
    owner = proj->m_owner.ptr;
    if (owner != nullptr && MatchesRtti(owner->GetRtti(), &dword_20D707C))
    {
        const int32_t kills = proj->m_pendingExplosionKills;
        const int32_t statId = IsValidProjectileOID(proj->m_projectileOID)
                                   ? GetProjectileInfo(proj->m_projectileOID).KillStatCounterId()
                                   : -1;
        sub_8F3C20(owner, statId, kills);

        int32_t weaponSlot = -1;
        bool hasSlot = true;
        if (std::fabs(proj->m_fuseTime) < kMinSpeedEpsilon && !proj->m_explodeOnImpact)
        {
            weaponSlot = proj->m_weaponSlot;
            if (kills > kMultiKillStatThreshold)
                sub_8F3C20(owner, kMultiKillStatId, kills);
        }
        else
        {
            auto *player = reinterpret_cast<Character *>(static_cast<uintptr_t>(sub_8F0680()));
            auto *equippedWeapon = reinterpret_cast<Weapon *>(player->getWeapon());
            if (equippedWeapon == nullptr)
                hasSlot = false;
            else
                weaponSlot = equippedWeapon->m_weaponSlotIndex;
        }

        if (hasSlot && weaponSlot >= 0 && static_cast<uint32_t>(weaponSlot) < static_cast<uint32_t>(dword_20D7EA0))
        {
            const uint8_t *stockMgr = GetStockManagerSingleton();
            int *const *beg = *reinterpret_cast<int *const *const *>(stockMgr + 0x10);
            int *const *end = *reinterpret_cast<int *const *const *>(stockMgr + 0x14);
            if (static_cast<uint32_t>(weaponSlot) < static_cast<uint32_t>(end - beg) && beg[weaponSlot] != nullptr)
                *reinterpret_cast<int32_t *>(reinterpret_cast<uint8_t *>(beg[weaponSlot]) + 0xB8) += kills;
        }
    }

    proj->m_pendingExplosionKills = 0;
    proj->disable();
    return 0;
}

// Function: sub_5CDBA0  (binary VA: 0x5cdba0)
// Projectile::TickFuseAndDetonate
int sub_5CDBA0(int projRaw, int dtMs)
{
    TickProjectileFuseAndDetonate(
        reinterpret_cast<Projectile *>(static_cast<uintptr_t>(projRaw)), dtMs);
    return 0;
}

// Function: sub_5CE3E0  (binary VA: 0x5ce3e0)
// Original: Projectile::Update
int sub_5CE3E0(float *projRaw, int dtMs)
{
    auto *proj = reinterpret_cast<Projectile *>(projRaw);
    proj->Projectile::Update(dtMs);
    return proj->m_state24C - 1;
}

// Function: sub_5CEC00  (binary VA: 0x5cec00)
// Projectile::InitSpawnedInstance (keep exact signature for DecompForwardDecls.h & G4C_5cec00)
int sub_5CEC00(int *projRaw, int ownerRaw, int weaponRaw)
{
    return InitSpawnedProjectile(
        reinterpret_cast<Projectile *>(projRaw),
        reinterpret_cast<Character *>(static_cast<uintptr_t>(ownerRaw)),
        reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(weaponRaw)));
}

// Function: sub_5CF0A0  (binary VA: 0x5cf0a0)
// Original: Projectile::~Projectile() non-virtual thunk -12 [D1]
int sub_5CF0A0(int handleableRaw)
{
    reinterpret_cast<Projectile *>(static_cast<uintptr_t>(handleableRaw) - 12u)->Projectile::~Projectile();
    return 0;
}

// Function: sub_5CF0B0  (binary VA: 0x5cf0b0)
// Original: Projectile::~Projectile() [D1]
int sub_5CF0B0(int projRaw)
{
    reinterpret_cast<Projectile *>(static_cast<uintptr_t>(projRaw))->Projectile::~Projectile();
    return 0;
}

// Function: sub_5CF2D0  (binary VA: 0x5cf2d0)
// Original: Projectile::~Projectile() non-virtual thunk -12 [D0]
int sub_5CF2D0(int handleableRaw)
{
    auto *self = reinterpret_cast<Projectile *>(static_cast<uintptr_t>(handleableRaw) - 12u);
    self->Projectile::~Projectile();
    opDelete(self);
    return 0;
}

// Function: sub_5CF2E0  (binary VA: 0x5cf2e0)
// Original: Projectile::~Projectile() [D0]
void sub_5CF2E0(void *projRaw)
{
    reinterpret_cast<Projectile *>(projRaw)->Projectile::~Projectile();
    opDelete(projRaw);
}

// Function: sub_5D2170  (binary VA: 0x5d2170)
// Original: Projectile::disable
int sub_5D2170(uint32_t *projRaw)
{
    reinterpret_cast<Projectile *>(projRaw)->Projectile::disable();
    return 0;
}

// Function: sub_5D2610  (binary VA: 0x5d2610)
// Original: Projectile::enable
int sub_5D2610(uint32_t *projRaw)
{
    reinterpret_cast<Projectile *>(projRaw)->Projectile::enable();
    return 0;
}

// Function: sub_5E6700  (binary VA: 0x5e6700)
// Original: Projectile::GetRtti
int *sub_5E6700()
{
    return reinterpret_cast<int *>(const_cast<void *>(Projectile::GetRttiStatic()));
}

// Function: sub_5EA610  (binary VA: 0x5ea610)
// Original: WeaponryManager::~WeaponryManager() [deleting]
void sub_5EA610(void **mgrRaw)
{
    reinterpret_cast<WeaponryManager *>(mgrRaw)->WeaponryManager::~WeaponryManager();
    opDelete(mgrRaw);
}

// Function: sub_5F72A0  (binary VA: 0x5f72a0)
// Projectile::CreateFactory
int sub_5F72A0(glf::Self *nameStr, uint32_t *xmlNode, uint8_t *outLodFiltered)
{
    if (nameStr == nullptr)
        return 0;

    void *rawMem = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(Projectile), 1)));
    Projectile *proj = ::new (rawMem) Projectile("Projectile");
    const int projAddr = static_cast<int>(reinterpret_cast<uintptr_t>(proj));

    if (uint8_t *cloned = sub_5EE7E0(proj))
    {
        glf::Self *resolvedName = nameStr;
        if (xmlNode[14] != 0)
            resolvedName = G4_VCALL<glf::Self *>(xmlNode[14], 16);

        FactoryNameWrapper nameBuf{};
        sub_AB7AC0(&nameBuf, resolvedName);
        sub_C16270(static_cast<int>(reinterpret_cast<uintptr_t>(cloned)),
                   static_cast<int>(reinterpret_cast<uintptr_t>(&nameBuf)));
        g4_std::string::Destroy(&nameBuf.name);
    }

    sub_A6AA10(projAddr);
    sub_A7BB00(projAddr);
    if (pugi::xml_node::child(xmlNode) == -1)
    {
        if (xmlNode[7] != 0 || xmlNode[13] != 0)
            sub_A7B570(projAddr, static_cast<int>(reinterpret_cast<uintptr_t>(xmlNode + 1)), 1);
        else if (xmlNode[14] != 0)
            sub_A7C410(projAddr, static_cast<int>(xmlNode[14]));
    }
    else
    {
        sub_A7E3E0(projAddr, static_cast<int>(reinterpret_cast<uintptr_t>(xmlNode)));
    }

    const int32_t maxScriptLod = *reinterpret_cast<const int32_t *>(
        static_cast<uintptr_t>(dword_20D90F0) + 540u * static_cast<uint32_t>(dword_20BAD70) + 12u);
    if (proj->GetScriptLOD() > maxScriptLod)
    {
        *outLodFiltered = 1;
        G4_VCALL<void>(proj, 12);
        return 0;
    }

    proj->PostLoadProperties();
    return projAddr;
}

// Function: g4_std::vector_ObjectPool_Cannonball_Po_10ea14::M_fill_insert  (binary VA: 0x603480)
// Original: std::vector<ObjectPool<Cannonball>::PooledObject>::_M_fill_insert
void g4_std::vector_ObjectPool_Cannonball_Po_10ea14::M_fill_insert(
    int *vecRaw, char *posRaw, unsigned int count, uint32_t *valRaw)
{
    FillInsertPooledObjects(
        reinterpret_cast<G4VectorRaw *>(vecRaw),
        reinterpret_cast<PooledObjectSlot *>(posRaw),
        count,
        reinterpret_cast<const PooledObjectSlot *>(valRaw),
        DestroyCannonballSlot);
}

// Function: g4_std::vector_ObjectPool_TrajectoryPoi_893db8::M_fill_insert  (binary VA: 0x603870)
// Original: std::vector<ObjectPool<TrajectoryPoint>::PooledObject>::_M_fill_insert
void g4_std::vector_ObjectPool_TrajectoryPoi_893db8::M_fill_insert(
    int *vecRaw, char *posRaw, unsigned int count, uint32_t *valRaw)
{
    FillInsertPooledObjects(
        reinterpret_cast<G4VectorRaw *>(vecRaw),
        reinterpret_cast<PooledObjectSlot *>(posRaw),
        count,
        reinterpret_cast<const PooledObjectSlot *>(valRaw),
        DestroyTrajectoryPointSlot);
}
