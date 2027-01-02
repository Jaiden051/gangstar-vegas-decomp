// Componentized weapon shoot, aim, and VFX behaviors (v1.8.2f).
// Covers all 21 behavior classes plus their associated turret, projectile pool,
// BFG shockwave/impulse, and Arrow/Cannonball support helpers.

#include "Core/Utils/DecompTypes.h"
#include "Game/Weapon/WeaponBehaviors.h"

#include "Core/Utils/G4SecureInt32.h"
#include "Core/Utils/G4VtableBind.h"
#include "Game/Character/Character.h"
#include "Game/Combat/WorldCombatEntities.h"
#include "Game/Entity/LevelObject.h"
#include "Game/Vehicle/TU04_VehicleCollisionEffects.h"
#include "Game/Vehicle/Vehicle.h"
#include "Game/Weapon/TU03_ProjectilesAndInput.h"
#include "Game/Weapon/Weapon.h"
#include "Game/Weapon/WeaponryManager.h"
#include "GlitchColladaLegacyDecls.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"

#include <algorithm>
#include <cfloat>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <new>

// Native RW globals exported by NativeRwData_3C*.cpp (not yet listed in GlobalSymbols.h).
extern "C" {
extern uint8_t byte_20D3E60;
extern uint32_t dword_20D3E68;
extern uint8_t byte_20D5E20;
extern uint32_t dword_20D5E28;
extern const char *off_20308D4[];
}

// Defined in Game/Entity/LevelObject.cpp (binary VA: 0xc19080).
extern const G4CowStringSlot *LevelObject_GetActiveBdaePath(const LevelObject *self);

namespace {

constexpr float kDegToRad = 0.017453292f;
constexpr float kHalfDegToRad = 0.008726646f;
constexpr float kPi = 3.1415927f;
constexpr float kMetersToCentimeters = 100.0f;
constexpr uint16_t kInvalidShaderParamId = 0xFFFFu;
constexpr int32_t kTrajectoryPointCount = 30;
constexpr int32_t kArrowBoneCount = 16;

template <typename T>
struct PooledObjectSlot {
    T       *object;   // +0x00
    uint8_t  isActive; // +0x04 (+3 pad)
    int32_t  age;      // +0x08
};

template <typename T>
struct ObjectPoolRaw {
    int32_t              activeCount; // +0x00
    PooledObjectSlot<T> *begin;       // +0x04
    PooledObjectSlot<T> *end;         // +0x08
    PooledObjectSlot<T> *cap;         // +0x0c

    size_t Size() const { return static_cast<size_t>(end - begin); }
    size_t Capacity() const { return static_cast<size_t>(cap - begin); }
};

template <typename T>
struct PoolIterator {
    uint32_t          index; // +0x00
    ObjectPoolRaw<T> *pool;  // +0x04
};

struct TrajectoryPoint {
    uint32_t *sceneNode; // +0x00 (intrusive_ptr<ISceneNode>)
};

struct AuxiliaryTurret {
    uint32_t *barrelNode;       // +0x00 (pitch scene node, optional)
    uint32_t *turretNode;       // +0x04 (yaw scene node)
    uint32_t *attachParentNode; // +0x08 (vehicle/mount parent node)
    float     yawSpeedRad;      // +0x0c
    float     pitchSpeedRad;    // +0x10
};

struct TurretRecenterTimer {
    float remainingSec;     // +0x00
    float prevRemainingSec; // +0x04
    float durationSec;      // +0x08
    float stepDelta;        // +0x0c
    float accumulatedDelta; // +0x10
};

struct RaycastQueryDesc {
    void    *vptr;         // +0x00 (&off_204B138)
    uint32_t flags04;      // +0x04
    uint32_t filterMask;   // +0x08
    uint8_t  flag0C;       // +0x0c (+3 pad)
    uint32_t reserved10;   // +0x10
    G4Vec3f  startPos;     // +0x14..+0x1f
    G4Vec3f  endPos;       // +0x20..+0x2b
};

struct RaycastHitResult {
    int32_t  hitType;        // +0x00 (-1)
    uint32_t physicsHandle;  // +0x04 (Gangstar::Handle<PhysicsBody>)
    uint32_t reserved08[9];  // +0x08..+0x2b
    int32_t  materialId;     // +0x2c (-1)
    int32_t  subShapeId;     // +0x30 (-1)
    G4Vec3f  hitNormal;      // +0x34..+0x3f
    G4Vec3f  hitPos;         // +0x40..+0x4b
    int32_t  extra4C;        // +0x4c
    int32_t  extra50;        // +0x50
};

template <typename BehaviorT>
Weapon *GetOwnerWeapon(BehaviorT *behavior)
{
    return reinterpret_cast<Weapon *>(
        reinterpret_cast<uint8_t *>(&behavior->m_ownerRelOffset) - behavior->m_ownerRelOffset);
}

inline int AsLegacyPtr(const void *ptr)
{
    return static_cast<int>(reinterpret_cast<uintptr_t>(ptr)); // G4_PTR32
}

template <typename T = void>
inline T *AllocRaw(size_t bytes)
{
    return reinterpret_cast<T *>(static_cast<uintptr_t>(static_cast<uint32_t>(opNew(bytes)))); // G4_PTR32
}

inline void AddSceneNodeRef(uint32_t *node)
{
    if (node != nullptr)
    {
        auto *refCount = reinterpret_cast<volatile int32_t *>(
            reinterpret_cast<char *>(node)
            + *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*node - 16))
            + 4);
        __sync_add_and_fetch(refCount, 1u);
    }
}

inline void ReleaseSceneNodeRef(uint32_t *&node)
{
    sub_5EDFE0(&node);
}

inline void AssignSceneNodeRef(uint32_t *&slot, uint32_t *next)
{
    uint32_t *temp = next;
    AddSceneNodeRef(temp);
    uint32_t *prev = slot;
    slot = temp;
    temp = prev;
    sub_5EDFE0(&temp);
}

inline uint32_t *ResetSceneNodeRef(uint32_t *&slot)
{
    uint32_t *temp = nullptr;
    sub_621930(reinterpret_cast<uint32_t *>(&temp), nullptr);
    uint32_t *prev = slot;
    slot = temp;
    temp = prev;
    return sub_5EDFE0(&temp);
}

inline uint32_t *CloneSceneNode(uint32_t *node)
{
    uint32_t *cloned = nullptr;
    // ISceneNode::clone() returns intrusive_ptr<ISceneNode> via hidden sret (r0 = &cloned, r1 = node).
    (*(void (**)(uint32_t **, uint32_t *))(*node + 224))(&cloned, node);
    return cloned;
}

inline uint32_t *FindChildSceneNode(uint32_t *parentNode, const char *uidName)
{
    uint32_t *searchRoot = nullptr;
    uint32_t *found = nullptr;
    sub_621930(reinterpret_cast<uint32_t *>(&searchRoot), parentNode);
    sub_520B60(
        reinterpret_cast<uint32_t *>(&found),
        reinterpret_cast<const char **>(static_cast<void *>(&searchRoot)),
        AsLegacyPtr(uidName));
    ReleaseSceneNodeRef(searchRoot);
    return found;
}

inline void SetSceneNodeVisible(uint32_t *node, bool visible)
{
    G4_VCALL<void>(node, 76, visible ? 1 : 0);
}

inline float *GetSceneNodeWorldMatrix(uint32_t *node)
{
    return G4_VCALL<float *>(node, 72);
}

inline const G4Quatf *GetSceneNodeLocalRotation(uint32_t *node)
{
    return G4_VCALL<const G4Quatf *>(node, 172);
}

inline void SetSceneNodeLocalRotation(uint32_t *node, const G4Quatf &rot)
{
    G4_VCALL<void>(node, 176, &rot);
}

inline const G4Vec3f *GetSceneNodeLocalPosition(uint32_t *node)
{
    return G4_VCALL<const G4Vec3f *>(node, 180);
}

inline G4Vec3f GetSceneNodeWorldPosition(uint32_t *node)
{
    G4Vec3f pos{};
    sub_5EBF20(&pos.x, reinterpret_cast<int *>(node));
    return pos;
}

inline void AttachSceneNodeToWorldRoot(uint32_t *node)
{
    const int worldMgr = sub_655B90();
    const int rootSceneNode = sub_5B9810(reinterpret_cast<const void *>(static_cast<uintptr_t>(worldMgr)));
    uint32_t *nodeRef = nullptr;
    sub_621930(reinterpret_cast<uint32_t *>(&nodeRef), node);
    G4_VCALL<void>(rootSceneNode, 104, &nodeRef);
    ReleaseSceneNodeRef(nodeRef);
}

inline void NormalizeVec3Fast(G4Vec3f &vec)
{
    const float lenSq = vec.y * vec.y + vec.x * vec.x + vec.z * vec.z;
    if (lenSq != 0.0f)
    {
        const float inv = 1.0f / std::sqrt(lenSq);
        const float refined = (lenSq * inv * inv - 3.0f) * (-0.5f * inv);
        vec.x *= refined;
        vec.y *= refined;
        vec.z *= refined;
    }
}

inline G4Vec3f TransformVec3ByMat3Rows(const float *mat, const G4Vec3f &v)
{
    return G4Vec3f{
        mat[0] * v.x + mat[1] * v.y + mat[2] * v.z,
        mat[4] * v.x + mat[5] * v.y + mat[6] * v.z,
        mat[8] * v.x + mat[9] * v.y + mat[10] * v.z
    };
}

inline bool HasRttiType(const void *obj, const void *targetRtti)
{
    const auto *rtti = G4_VCALL<const void *const *>(obj, 16);
    while (rtti != nullptr)
    {
        if (rtti == targetRtti)
            return true;
        rtti = static_cast<const void *const *>(rtti[1]);
    }
    return false;
}

inline const uint8_t *GetMountedWeaponEntry(int32_t mountedWeaponId)
{
    return reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(dword_20D9430))
         + 60 * mountedWeaponId;
}

inline int GetVfxManager()
{
    // Calls VFXManager::GetInstance() (0x655b00) without modifying the shared singleton.
    return sub_655B00();
}

inline uint32_t *GetCameraManager()
{
    if (byte_20D4E40 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4E40)) != 0)
    {
        sub_9C9CC0(&unk_20D4E60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4E40));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_992750), &unk_20D4E60, &unk_20D1280);
    }
    return (byte_20D4E64 == 0) ? reinterpret_cast<uint32_t *>(&unk_20D4E60) : nullptr;
}

inline uint32_t **GetWorldSceneManager()
{
    if (byte_20D4D70 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D70)) != 0)
    {
        sub_5BEF40(&unk_20D4D80);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D70));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5BEE10), &unk_20D4D80, &unk_20D1280);
    }
    return (byte_20D4D84 == 0) ? reinterpret_cast<uint32_t **>(&unk_20D4D80) : nullptr;
}

inline uint32_t *GetFactionManager()
{
    if (byte_20D5DE0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5DE0)) != 0)
    {
        sub_787620(AsLegacyPtr(&unk_20D5E00));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5DE0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_7BEFE0), &unk_20D5E00, &unk_20D1280);
    }
    return (byte_20D5E04 == 0) ? reinterpret_cast<uint32_t *>(&unk_20D5E00) : nullptr;
}

inline void *GetExplosionManager()
{
    if (byte_20D4D58 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D58)) != 0)
    {
        sub_8082D0(AsLegacyPtr(&unk_20D4D60));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D58));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_7F4170), &unk_20D4D60, &unk_20D1280);
    }
    return (byte_20D4D64 == 0) ? static_cast<void *>(&unk_20D4D60) : nullptr;
}

inline uint32_t *SpawnOneShotVfx(int32_t vfxId, G4Vec3f pos, void *ownerObj, uint32_t *attachNode)
{
    uint32_t *attachRef = nullptr;
    sub_621930(reinterpret_cast<uint32_t *>(&attachRef), attachNode);
    uint32_t vfxHandle = 0;
    sub_7B30D0(
        &vfxHandle,
        GetVfxManager(),
        vfxId,
        reinterpret_cast<uint32_t *>(&pos.x),
        AsLegacyPtr(ownerObj),
        &attachRef,
        0);
    sub_5F7820(&vfxHandle, 0);
    return sub_5EDFE0(&attachRef);
}

inline void RegisterHandleRef(void *handleSlot, uint8_t *targetHandleable)
{
    auto *vecEnd = *reinterpret_cast<char **>(targetHandleable + 8);
    auto *vecCap = *reinterpret_cast<char **>(targetHandleable + 12);
    int slotVal = AsLegacyPtr(handleSlot);
    if (vecEnd == vecCap)
    {
        g4_std::vector_Gangstar_Handleable_a745f6::M_insert_aux(
            targetHandleable + 4,
            vecEnd,
            &slotVal);
    }
    else
    {
        if (vecEnd != nullptr)
        {
            *reinterpret_cast<int *>(vecEnd) = slotVal;
            vecEnd = *reinterpret_cast<char **>(targetHandleable + 8);
        }
        *reinterpret_cast<char **>(targetHandleable + 8) = vecEnd + 4;
    }
}

inline void AddCharacterRagdollVelocity(uint8_t *character, const G4Vec3f &deltaVel)
{
    // Mirrors x86 0x97fec0 (Character::AddRagdollLinearVelocity); TU17's uncleaned
    // sub_97FEC0(int) dropped the second parameter.
    for (int i = 0; i != 15; ++i)
    {
        if (*reinterpret_cast<uint32_t *>(character + 4884 + 4 * i) == 0)
            continue;
        uint8_t *ragdollList = *reinterpret_cast<uint8_t **>(character + 4880);
        uint32_t *body = *reinterpret_cast<uint32_t **>(ragdollList + 4 + 4 * i);
        if (body == nullptr)
            continue;

        G4Vec3f vel = G4_VCALL<G4Vec3f>(body, 100);
        vel.x += deltaVel.x;
        vel.y += deltaVel.y;
        vel.z += deltaVel.z;
        ragdollList = *reinterpret_cast<uint8_t **>(character + 4880);
        body = *reinterpret_cast<uint32_t **>(ragdollList + 4 + 4 * i);
        G4_VCALL<void>(body, 96, &vel);
    }
}

inline void ClearAuxiliaryTurretEntries(WeaponShootBehaviorFlag4 *self)
{
    for (void **it = self->m_flag4VecBegin; it != self->m_flag4VecEnd; ++it)
    {
        auto *turret = static_cast<AuxiliaryTurret *>(*it);
        if (turret->attachParentNode != nullptr)
        {
            if (turret->turretNode != nullptr)
            {
                G4_VCALL<void>(turret->attachParentNode, 116, &turret->turretNode);
                ResetSceneNodeRef(turret->attachParentNode);
                ResetSceneNodeRef(turret->turretNode);
            }
        }
        else if (turret->turretNode != nullptr)
        {
            ResetSceneNodeRef(turret->turretNode);
        }
        if (turret->barrelNode != nullptr)
            ResetSceneNodeRef(turret->barrelNode);
    }
    self->m_flag4VecEnd = self->m_flag4VecBegin;
}

inline void DestroyTrajectoryPoint(TrajectoryPoint *&point)
{
    if (point == nullptr)
        return;
    if (point->sceneNode != nullptr)
    {
        G4_VCALL<void>(point->sceneNode, 132);
        uint32_t *prev = point->sceneNode;
        point->sceneNode = nullptr;
        ReleaseSceneNodeRef(prev);
    }
    ReleaseSceneNodeRef(point->sceneNode);
    opDelete(point);
    point = nullptr;
}

inline bool IsSkippedArrowBone(int32_t boneIndex)
{
    return boneIndex == 6 || boneIndex == 8 || boneIndex == 10
        || boneIndex == 11 || boneIndex == 13 || boneIndex == 14;
}

inline void InitDefaultAimCone(WeaponAimBehaviorDefault *self)
{
    Weapon *owner = GetOwnerWeapon(self);
    self->m_shootBehavior = static_cast<IWeaponShootBehavior *>(owner->m_shootBehavior);

    auto *aimData = static_cast<WeaponAimData *>(self->m_aimData);
    std::memcpy(&owner->m_field228, &aimData->m_minCone, sizeof(float));

    const float minCone = aimData->m_minCone;
    const float maxCone = aimData->m_maxCone;
    if (minCone > maxCone)
    {
        aimData->m_maxCone = minCone;
        aimData->m_coneRange = 0.0f;
    }
    else
    {
        aimData->m_coneRange = maxCone - minCone;
    }

    aimData = static_cast<WeaponAimData *>(self->m_aimData);
    self->m_coneStepPerShot = (aimData->m_coneRange == 0.0f)
        ? 0.0f
        : (aimData->m_shotConeGain / aimData->m_coneRange);
}

inline void UpdateDefaultAimConeAndAnim(WeaponAimBehaviorDefault *self, int32_t deltaMs)
{
    Weapon *owner = GetOwnerWeapon(self);
    const bool wasFired = self->m_wasFiredThisFrame;
    self->m_timeSinceLastAimMs += static_cast<float>(deltaMs);

    float timeSinceAimMs = 0.0f;
    if (wasFired)
    {
        const float nextCone = self->m_coneStepPerShot + self->m_coneNormalized;
        self->m_timeSinceLastAimMs = 0.0f;
        self->m_coneNormalized = (nextCone >= 1.0f) ? 1.0f : nextCone;
        timeSinceAimMs = 0.0f;
    }
    else
    {
        const float decayRate = static_cast<float>(sub_5B1940(AsLegacyPtr(owner)));
        const float nextCone = self->m_coneNormalized - (decayRate * static_cast<float>(deltaMs));
        self->m_coneNormalized = (nextCone < 0.0f) ? 0.0f : nextCone;
        timeSinceAimMs = self->m_timeSinceLastAimMs;
    }

    self->m_wasFiredThisFrame = false;
    auto *aimData = static_cast<WeaponAimData *>(self->m_aimData);
    if (timeSinceAimMs > aimData->m_animationSwitchDelayMax && self->m_shootBehavior->vslot12_isAnimState(3))
    {
        owner = GetOwnerWeapon(self);
        if (owner->m_clip == 0)
            self->m_shootBehavior->vslot11_setAnimState(0, 0);
        else
            self->m_shootBehavior->vslot11_setAnimState(2, 0);
    }
}

inline void HideWeaponAndPosChild(uint32_t *rootNode)
{
    SetSceneNodeVisible(rootNode, true);
    uint32_t *rawPos = nullptr;
    uint32_t *posNode = nullptr;
    glitch::scene::ISceneNode::getSceneNodeFromName(
        reinterpret_cast<glitch::scene::ISceneNode::Self *>(&rawPos),
        reinterpret_cast<glitch::scene::ISceneNode::Self *>(rootNode),
        AsLegacyPtr("pos"));
    sub_621930(reinterpret_cast<uint32_t *>(&posNode), rawPos);
    ReleaseSceneNodeRef(rawPos);
    if (posNode != nullptr)
        SetSceneNodeVisible(posNode, false);
    ReleaseSceneNodeRef(posNode);
}

inline int FindShaderParameterId(void *paramMgr, const char *name)
{
    using ParamCollection = glitch::core::detail::SIDedCollection<
        glitch::video::SShaderParameterDef::Self,
        unsigned short,
        false,
        glitch::video::detail::globalmaterialparametermanager::SPropeties::Self,
        glitch::video::detail::globalmaterialparametermanager::SValueTraits,
        1>;
    return glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::getId(
        reinterpret_cast<ParamCollection *>(paramMgr),
        const_cast<char *>(name));
}

inline void SetGlobalShaderFloat(void *paramMgr, uint16_t paramId, float value)
{
    uint32_t rawBits = 0;
    std::memcpy(&rawBits, &value, sizeof(rawBits));
    glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_float_id_ca1afb(
        reinterpret_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(paramMgr),
        paramId,
        0u,
        &rawBits);
}

inline void SetGlobalShaderVec2(void *paramMgr, uint16_t paramId, float x, float y)
{
    uint32_t rawBits[2] = {};
    std::memcpy(&rawBits[0], &x, sizeof(float));
    std::memcpy(&rawBits[1], &y, sizeof(float));
    glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_vector2d_float_3d6e87(
        reinterpret_cast<glitch::video::CGlobalMaterialParameterManager::Self *>(paramMgr),
        paramId,
        0u,
        rawBits);
}

} // namespace

// ============================================================================
// 1. Shoot Behaviors
// ============================================================================

void IWeaponShootBehavior::VerifyLayout()
{
    static_assert(sizeof(IWeaponShootBehavior) == 0x0c, "IWeaponShootBehavior size mismatch");
    static_assert(alignof(IWeaponShootBehavior) == 4, "IWeaponShootBehavior align mismatch");
    static_assert(offsetof(IWeaponShootBehavior, m_ownerRelOffset) == 0x04, "m_ownerRelOffset offset mismatch");
    static_assert(offsetof(IWeaponShootBehavior, m_shootData) == 0x08, "m_shootData offset mismatch");
}

IWeaponShootBehavior::IWeaponShootBehavior(void *weapon)
    : m_ownerRelOffset(static_cast<int32_t>(
          reinterpret_cast<intptr_t>(&m_ownerRelOffset) - reinterpret_cast<intptr_t>(weapon))),
      m_shootData(nullptr)
{
}

// Function: IWeaponShootBehavior::~IWeaponShootBehavior  (binary VA: 0x5e6790 / 0x5e75d0)
IWeaponShootBehavior::~IWeaponShootBehavior() = default;

void WeaponShootBehaviorDefault::VerifyLayout()
{
    static_assert(sizeof(WeaponShootBehaviorDefault) == 0x24, "WeaponShootBehaviorDefault size mismatch");
    static_assert(alignof(WeaponShootBehaviorDefault) == 4, "WeaponShootBehaviorDefault align mismatch");
    static_assert(offsetof(WeaponShootBehaviorDefault, m_animTarget) == 0x10, "m_animTarget offset mismatch");
    static_assert(offsetof(WeaponShootBehaviorDefault, m_weaponSceneNode) == 0x18, "m_weaponSceneNode offset mismatch");
    static_assert(offsetof(WeaponShootBehaviorDefault, m_secondarySceneNode) == 0x1c, "m_secondarySceneNode offset mismatch");
    static_assert(offsetof(WeaponShootBehaviorDefault, m_muzzleFlashNode) == 0x20, "m_muzzleFlashNode offset mismatch");
}

// Function: WeaponShootBehaviorDefault::WeaponShootBehaviorDefault  (binary VA: 0x637270)
WeaponShootBehaviorDefault::WeaponShootBehaviorDefault(void *weapon)
    : IWeaponShootBehavior(weapon),
      m_animTarget(nullptr),
      m_weaponSceneNode(nullptr),
      m_secondarySceneNode(nullptr),
      m_muzzleFlashNode(nullptr)
{
}

// Function: WeaponShootBehaviorDefault::~WeaponShootBehaviorDefault  (binary VA: 0x654850 / 0x654990)
WeaponShootBehaviorDefault::~WeaponShootBehaviorDefault()
{
    ReleaseSceneNodeRef(m_muzzleFlashNode);
    ReleaseSceneNodeRef(m_secondarySceneNode);
    ReleaseSceneNodeRef(m_weaponSceneNode);
}

// Function: WeaponShootBehaviorDefault::vslot2_init  (binary VA: 0x61f770)
int32_t WeaponShootBehaviorDefault::vslot2_init(uint8_t flag)
{
    Weapon *owner = GetOwnerWeapon(this);
    owner->LevelObject::grabSceneNode(flag != 0);
    auto *sceneNode = owner->GetGlitchSceneNode();
    m_field0C = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sceneNode)); // G4_PTR32
    return static_cast<int32_t>(m_field0C);
}

// Function: WeaponShootBehaviorDefault::vslot3_fire  (binary VA: 0x625970)
uint32_t *WeaponShootBehaviorDefault::vslot3_fire()
{
    Weapon *owner = GetOwnerWeapon(this);
    auto *rootNode = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(m_field0C));

    // Preserved query from original x86 (0x6259a9).
    (void)sub_5B1B10(AsLegacyPtr(owner));

    uint32_t *handDummy = FindChildSceneNode(rootNode, "hand_dummy-node");
    AssignSceneNodeRef(m_weaponSceneNode, handDummy);
    ReleaseSceneNodeRef(handDummy);

    uint32_t *rocketDummy = FindChildSceneNode(rootNode, "rocket_dummy_gun-node");
    AssignSceneNodeRef(m_secondarySceneNode, rocketDummy);
    ReleaseSceneNodeRef(rocketDummy);

    (void)sub_5B1B10(AsLegacyPtr(owner));
    uint32_t *flashDummy = FindChildSceneNode(rootNode, "flash_dummy_gun-node");
    AssignSceneNodeRef(m_muzzleFlashNode, flashDummy);
    ReleaseSceneNodeRef(flashDummy);

    auto *animatorsHead = reinterpret_cast<uint32_t *>(
        glitch::scene::ISceneNode::getAnimators(
            reinterpret_cast<glitch::scene::ISceneNode::Self *>(rootNode)));

    uint32_t localListHead[2] = {
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(localListHead)),
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(localListHead))
    };

    auto *srcNode = reinterpret_cast<uint32_t *>(*animatorsHead);
    if (srcNode == animatorsHead)
        return animatorsHead;

    do
    {
        const int listNodeAddr = sub_4EBDC0(0xCu);
        if (listNodeAddr != -8)
        {
            auto *animator = reinterpret_cast<uint32_t *>(srcNode[2]);
            *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(listNodeAddr + 8)) =
                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(animator)); // G4_PTR32
            if (animator != nullptr)
            {
                auto *refCount = reinterpret_cast<volatile int32_t *>(
                    reinterpret_cast<char *>(animator)
                    + *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*animator - 12))
                    + 4);
                __sync_add_and_fetch(refCount, 1u);
            }
        }
        sub_1901920(listNodeAddr, localListHead);
        srcNode = reinterpret_cast<uint32_t *>(*srcNode);
    }
    while (srcNode != animatorsHead);

    uint32_t *result = animatorsHead;
    auto *firstEntry = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(localListHead[0]));
    if (firstEntry != localListHead)
    {
        auto *firstAnimator = reinterpret_cast<void *>(static_cast<uintptr_t>(firstEntry[2]));
        m_animTarget = firstAnimator;
        auto *animCtrlPtr = G4_VCALL<uint32_t **>(firstAnimator, 68);
        G4_VCALL<void>(*animCtrlPtr, 72, 1);
        vslot11_setAnimState(2, 0);

        uint32_t *cur = firstEntry;
        while (cur != localListHead)
        {
            auto *next = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*cur));
            auto *animator = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(cur[2]));
            if (animator != nullptr)
            {
                sub_5459C0(reinterpret_cast<uint32_t *>(
                    reinterpret_cast<char *>(animator)
                    + *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*animator - 12))));
            }
            result = reinterpret_cast<uint32_t *>(
                static_cast<uintptr_t>(static_cast<uint32_t>(gll_operator_delete_arr(AsLegacyPtr(cur)))));
            cur = next;
        }
    }
    return result;
}

// Function: WeaponShootBehaviorDefault::vslot4_update  (binary VA: 0x625330)
uint32_t *WeaponShootBehaviorDefault::vslot4_update()
{
    Weapon *owner = GetOwnerWeapon(this);
    sub_C15D00(owner);
    ResetSceneNodeRef(m_weaponSceneNode);
    ResetSceneNodeRef(m_secondarySceneNode);
    return ResetSceneNodeRef(m_muzzleFlashNode);
}

// Function: WeaponShootBehaviorDefault::vslot5_stop  (binary VA: 0x625130)
uint32_t *WeaponShootBehaviorDefault::vslot5_stop()
{
    auto *rootNode = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(m_field0C));
    HideWeaponAndPosChild(rootNode);
    return nullptr;
}

// Function: WeaponShootBehaviorDefault::vslot6_canShoot  (binary VA: 0x61f720)
int32_t WeaponShootBehaviorDefault::vslot6_canShoot()
{
    Weapon *owner = GetOwnerWeapon(this);
    sub_5B2F90(AsLegacyPtr(owner));
    auto *rootNode = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(m_field0C));
    return G4_VCALL<int32_t>(rootNode, 76, 0);
}

// Function: WeaponShootBehaviorDefault::vslot7_getMuzzlePos  (binary VA: 0x61f450)
G4Vec3f WeaponShootBehaviorDefault::vslot7_getMuzzlePos()
{
    uint32_t *node = nullptr;
    if (m_muzzleFlashNode != nullptr)
    {
        glitch::scene::ISceneNode::updateAbsolutePosition(
            reinterpret_cast<glitch::scene::ISceneNode::Self *>(m_muzzleFlashNode), false);
        node = m_muzzleFlashNode;
    }
    else if (m_weaponSceneNode != nullptr)
    {
        glitch::scene::ISceneNode::updateAbsolutePosition(
            reinterpret_cast<glitch::scene::ISceneNode::Self *>(m_weaponSceneNode), false);
        node = m_weaponSceneNode;
    }
    else
    {
        return GetOwnerWeapon(this)->GetFront();
    }

    const float *worldMat = GetSceneNodeWorldMatrix(node);
    return G4Vec3f{ -worldMat[4], -worldMat[5], -worldMat[6] };
}

// Function: WeaponShootBehaviorDefault::vslot8_getMuzzleDir  (binary VA: 0x626120)
G4Vec3f WeaponShootBehaviorDefault::vslot8_getMuzzleDir()
{
    auto *muzzleNode = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(vslot9_getState()));
    if (muzzleNode != nullptr)
        return GetSceneNodeWorldPosition(muzzleNode);
    return GetOwnerWeapon(this)->GetPosition();
}

// Function: WeaponShootBehaviorDefault::vslot9_getState  (binary VA: 0x61fb80)
int32_t WeaponShootBehaviorDefault::vslot9_getState()
{
    uint32_t *node = m_muzzleFlashNode;
    if (node == nullptr)
    {
        node = m_secondarySceneNode;
        if (node == nullptr)
            node = m_weaponSceneNode;
    }
    return AsLegacyPtr(node);
}

// Function: WeaponShootBehaviorDefault::vslot10_getSubState  (binary VA: 0x61ed40)
int32_t WeaponShootBehaviorDefault::vslot10_getSubState()
{
    return AsLegacyPtr(m_weaponSceneNode);
}

// Function: WeaponShootBehaviorDefault::vslot11_setAnimState  (binary VA: 0x61f9c0)
void WeaponShootBehaviorDefault::vslot11_setAnimState(int32_t state, char force)
{
    if (m_animTarget != nullptr && (!vslot12_isAnimState(state) || force != 0))
    {
        auto *animName = reinterpret_cast<char *>(static_cast<uintptr_t>(off_2030898[state]));
        G4_VCALL<void>(m_animTarget, 56, animName);
        m_animState = state;
    }
}

// Function: WeaponShootBehaviorDefault::vslot12_isAnimState  (binary VA: 0x61ed50)
bool WeaponShootBehaviorDefault::vslot12_isAnimState(int32_t state)
{
    return m_animState == state;
}

// Function: WeaponShootBehaviorDefault::vslot13_onReload  (binary VA: 0x5e67d0)
int32_t WeaponShootBehaviorDefault::vslot13_onReload()
{
    return 0;
}

// Function: WeaponShootBehaviorDefault::vslot14_onToggle  (binary VA: 0x5e67e0)
int32_t WeaponShootBehaviorDefault::vslot14_onToggle(int32_t /*arg*/)
{
    return 0;
}

// Function: WeaponShootBehaviorDefault::vslot15_getChargeRatio  (binary VA: 0x5e67f0)
double WeaponShootBehaviorDefault::vslot15_getChargeRatio()
{
    return 0.0;
}

// Function: WeaponShootBehaviorDefault::vslot16_getExtraCount  (binary VA: 0x5e6800)
int32_t WeaponShootBehaviorDefault::vslot16_getExtraCount()
{
    return 0;
}

// Function: WeaponShootBehaviorDefault::vslot17_updateExtra  (binary VA: 0x5e6810)
int32_t WeaponShootBehaviorDefault::vslot17_updateExtra(uint32_t * /*arg*/)
{
    return 0;
}

void WeaponShootBehaviorBeam::VerifyLayout()
{
    static_assert(sizeof(WeaponShootBehaviorBeam) == 0x70, "WeaponShootBehaviorBeam size mismatch");
    static_assert(alignof(WeaponShootBehaviorBeam) == 4, "WeaponShootBehaviorBeam align mismatch");
    static_assert(offsetof(WeaponShootBehaviorBeam, m_beamVec28Begin) == 0x28, "m_beamVec28Begin offset mismatch");
    static_assert(offsetof(WeaponShootBehaviorBeam, m_beamVec38Begin) == 0x38, "m_beamVec38Begin offset mismatch");
    static_assert(offsetof(WeaponShootBehaviorBeam, m_beamRef44) == 0x44, "m_beamRef44 offset mismatch");
    static_assert(offsetof(WeaponShootBehaviorBeam, m_beamScale5C) == 0x5c, "m_beamScale5C offset mismatch");
    static_assert(offsetof(WeaponShootBehaviorBeam, m_beamScale6C) == 0x6c, "m_beamScale6C offset mismatch");
}

// Function: WeaponShootBehaviorBeam::WeaponShootBehaviorBeam  (binary VA: 0x5b15c0)
WeaponShootBehaviorBeam::WeaponShootBehaviorBeam(void *weapon)
    : WeaponShootBehaviorDefault(weapon),
      m_beamField24(0),
      m_beamVec28Begin(nullptr),
      m_beamVec28End(nullptr),
      m_beamVec28Cap(nullptr),
      m_beamField34(0),
      m_beamVec38Begin(nullptr),
      m_beamVec38End(nullptr),
      m_beamVec38Cap(nullptr),
      m_beamRef44(nullptr),
      m_beamRef48(nullptr),
      m_beamRef4C(nullptr),
      m_beamFields50{ 0, 0, 0 },
      m_beamScale5C(1.0f),
      m_beamFields60{ 0, 0, 0 },
      m_beamScale6C(1.0f)
{
}

// Function: WeaponShootBehaviorBeam::~WeaponShootBehaviorBeam  (binary VA: 0x5ee570 / 0x5ee6b0)
WeaponShootBehaviorBeam::~WeaponShootBehaviorBeam()
{
    ReleaseSceneNodeRef(m_beamRef4C);
    ReleaseSceneNodeRef(m_beamRef48);
    ReleaseSceneNodeRef(m_beamRef44);

    auto *cannonPool = reinterpret_cast<ObjectPoolRaw<Cannonball> *>(&m_beamField34);
    for (auto *slot = cannonPool->begin; slot != cannonPool->end; ++slot)
    {
        if (slot->object != nullptr)
        {
            G4_VCALL<void>(slot->object, 12);
            slot->object = nullptr;
        }
    }
    if (cannonPool->begin != nullptr)
        opDelete(cannonPool->begin);

    auto *trajPool = reinterpret_cast<ObjectPoolRaw<TrajectoryPoint> *>(&m_beamField24);
    for (auto *slot = trajPool->begin; slot != trajPool->end; ++slot)
        DestroyTrajectoryPoint(slot->object);
    if (trajPool->begin != nullptr)
        opDelete(trajPool->begin);
}

// Function: WeaponShootBehaviorBeam::vslot3_fire  (binary VA: 0x5dae10)
uint32_t *WeaponShootBehaviorBeam::vslot3_fire()
{
    // Initializes the Cannonball + 30-dot trajectory preview pools and tower/body turret nodes.
    WeaponShootBehaviorDefault::vslot3_fire();

    if (m_animTarget != nullptr)
    {
        auto *animCtrlPtr = G4_VCALL<uint32_t **>(m_animTarget, 68);
        G4_VCALL<void>(*animCtrlPtr, 72, 0);
    }

    Weapon *owner = GetOwnerWeapon(this);
    auto *ownerSceneNode = static_cast<uint32_t *>(owner->GetGlitchSceneNode());

    uint32_t *cannonNode = FindChildSceneNode(ownerSceneNode, "cannonball-node");
    AssignSceneNodeRef(m_beamRef44, cannonNode);
    ReleaseSceneNodeRef(cannonNode);

    Cannonball templateBall("Cannonball");
    auto *templateSceneSlot = reinterpret_cast<uint32_t **>(&templateBall.m_sceneNode);
    AssignSceneNodeRef(*templateSceneSlot, m_beamRef44);
    SetSceneNodeVisible(m_beamRef44, true);

    auto *shootData = static_cast<WeaponShootData *>(m_shootData);
    G4CowStringSlot primitiveCopy{};
    g4_std::string::construct_copy(&primitiveCopy, &shootData->m_projectilePrimitive);
    sub_637420(AsLegacyPtr(&templateBall), reinterpret_cast<glf::Self **>(&primitiveCopy));
    g4_std::string::Destroy(&primitiveCopy);

    // Clear and resize ObjectPool<Cannonball> to m_projectilePoolSize.
    auto *cannonPool = reinterpret_cast<ObjectPoolRaw<Cannonball> *>(&m_beamField34);
    const size_t desiredCannonCount = static_cast<size_t>(shootData->m_projectilePoolSize);
    for (auto *slot = cannonPool->begin; slot != cannonPool->end; ++slot)
    {
        if (slot->object != nullptr)
        {
            G4_VCALL<void>(slot->object, 12);
            slot->object = nullptr;
        }
    }
    cannonPool->end = cannonPool->begin;

    const size_t curCannonCount = cannonPool->Size();
    if (curCannonCount < desiredCannonCount)
    {
        PooledObjectSlot<Cannonball> emptySlot{ nullptr, 0, 0 };
        g4_std::vector_ObjectPool_Cannonball_Po_10ea14::M_fill_insert(
            reinterpret_cast<int *>(&cannonPool->begin),
            reinterpret_cast<char *>(cannonPool->end),
            static_cast<unsigned int>(desiredCannonCount - curCannonCount),
            reinterpret_cast<uint32_t *>(&emptySlot));
        if (emptySlot.object != nullptr)
        {
            G4_VCALL<void>(emptySlot.object, 12);
            emptySlot.object = nullptr;
        }
    }
    else if (curCannonCount > desiredCannonCount)
    {
        for (auto *slot = cannonPool->begin + desiredCannonCount; slot != cannonPool->end; ++slot)
        {
            if (slot->object != nullptr)
            {
                G4_VCALL<void>(slot->object, 12);
                slot->object = nullptr;
            }
        }
        cannonPool->end = cannonPool->begin + desiredCannonCount;
    }

    cannonPool->activeCount = 0;
    for (int32_t i = 0; i < shootData->m_projectilePoolSize; ++i)
    {
        if (cannonPool->begin[i].object == nullptr)
        {
            void *mem = AllocRaw(sizeof(Cannonball));
            sub_64BF50(AsLegacyPtr(mem), AsLegacyPtr(&templateBall));
            cannonPool->begin[i].object = static_cast<Cannonball *>(mem);
        }
    }

    // Release templateBall's borrowed reference to m_beamRef44 before building trajectory dots.
    uint32_t *prevTemplateNode = *templateSceneSlot;
    *templateSceneSlot = nullptr;
    ReleaseSceneNodeRef(prevTemplateNode);

    ownerSceneNode = static_cast<uint32_t *>(GetOwnerWeapon(this)->GetGlitchSceneNode());
    uint32_t *trajTemplateNode = FindChildSceneNode(ownerSceneNode, "trajectoryPoint-node");
    uint32_t *trajNodeRef = nullptr;
    AssignSceneNodeRef(trajNodeRef, trajTemplateNode);
    ReleaseSceneNodeRef(trajTemplateNode);

    // Clear and resize ObjectPool<TrajectoryPoint> to 30 preview dots.
    auto *trajPool = reinterpret_cast<ObjectPoolRaw<TrajectoryPoint> *>(&m_beamField24);
    for (auto *slot = trajPool->begin; slot != trajPool->end; ++slot)
        DestroyTrajectoryPoint(slot->object);
    trajPool->end = trajPool->begin;

    const size_t curTrajCount = trajPool->Size();
    if (curTrajCount < static_cast<size_t>(kTrajectoryPointCount))
    {
        PooledObjectSlot<TrajectoryPoint> emptyPoint{ nullptr, 0, 0 };
        g4_std::vector_ObjectPool_TrajectoryPoi_893db8::M_fill_insert(
            reinterpret_cast<int *>(&trajPool->begin),
            reinterpret_cast<char *>(trajPool->end),
            static_cast<unsigned int>(kTrajectoryPointCount - curTrajCount),
            reinterpret_cast<uint32_t *>(&emptyPoint));
        DestroyTrajectoryPoint(emptyPoint.object);
    }
    else if (curTrajCount > static_cast<size_t>(kTrajectoryPointCount))
    {
        for (auto *slot = trajPool->begin + kTrajectoryPointCount; slot != trajPool->end; ++slot)
            DestroyTrajectoryPoint(slot->object);
        trajPool->end = trajPool->begin + kTrajectoryPointCount;
    }

    trajPool->activeCount = 0;
    for (int32_t i = 0; i < kTrajectoryPointCount; ++i)
    {
        if (trajPool->begin[i].object != nullptr)
            continue;

        auto *point = AllocRaw<TrajectoryPoint>(sizeof(TrajectoryPoint));
        point->sceneNode = nullptr;
        uint32_t *clonedNode = CloneSceneNode(trajNodeRef);
        AssignSceneNodeRef(point->sceneNode, clonedNode);
        if (clonedNode != nullptr)
        {
            sub_5459C0(reinterpret_cast<uint32_t *>(
                reinterpret_cast<char *>(clonedNode)
                + *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*clonedNode - 16))));
        }

        uint32_t **worldMgr = GetWorldSceneManager();
        G4_VCALL<void>(worldMgr[44], 104, point);
        trajPool->begin[i].object = point;
    }

    SetSceneNodeVisible(trajNodeRef, false);
    for (int32_t i = 0; i < kTrajectoryPointCount; ++i)
        sub_5F2AF0(reinterpret_cast<unsigned int *>(trajPool));

    ownerSceneNode = static_cast<uint32_t *>(GetOwnerWeapon(this)->GetGlitchSceneNode());
    uint32_t *towerNode = FindChildSceneNode(ownerSceneNode, "tower-node");
    AssignSceneNodeRef(m_beamRef48, towerNode);
    ReleaseSceneNodeRef(towerNode);

    ownerSceneNode = static_cast<uint32_t *>(GetOwnerWeapon(this)->GetGlitchSceneNode());
    uint32_t *bodyNode = FindChildSceneNode(ownerSceneNode, "body-node");
    AssignSceneNodeRef(m_beamRef4C, bodyNode);
    ReleaseSceneNodeRef(bodyNode);

    std::memcpy(m_beamFields50, GetSceneNodeLocalRotation(m_beamRef48), sizeof(G4Quatf));
    std::memcpy(m_beamFields60, GetSceneNodeLocalRotation(m_beamRef4C), sizeof(G4Quatf));

    if (trajNodeRef != nullptr)
    {
        G4_VCALL<void>(trajNodeRef, 132);
        uint32_t *prev = trajNodeRef;
        trajNodeRef = nullptr;
        ReleaseSceneNodeRef(prev);
    }
    ReleaseSceneNodeRef(trajNodeRef);
    return nullptr;
}

void WeaponShootBehaviorType5::VerifyLayout()
{
    static_assert(sizeof(WeaponShootBehaviorType5) == 0x54, "WeaponShootBehaviorType5 size mismatch");
    static_assert(alignof(WeaponShootBehaviorType5) == 4, "WeaponShootBehaviorType5 align mismatch");
    static_assert(offsetof(WeaponShootBehaviorType5, m_type5Ref24) == 0x24, "m_type5Ref24 offset mismatch");
    static_assert(offsetof(WeaponShootBehaviorType5, m_type5VecBegin) == 0x2c, "m_type5VecBegin offset mismatch");
    static_assert(offsetof(WeaponShootBehaviorType5, m_type5Scale50) == 0x50, "m_type5Scale50 offset mismatch");
}

// Function: WeaponShootBehaviorType5::WeaponShootBehaviorType5  (binary VA: 0x636bc0)
WeaponShootBehaviorType5::WeaponShootBehaviorType5(void *weapon)
    : WeaponShootBehaviorDefault(weapon),
      m_type5Ref24(nullptr),
      m_type5Field28(0),
      m_type5VecBegin(nullptr),
      m_type5VecEnd(nullptr),
      m_type5VecCap(nullptr),
      m_type5Fields38{ 0, 0, 0, 0, 0, 0 },
      m_type5Scale50(1.0f)
{
}

// Function: WeaponShootBehaviorType5::~WeaponShootBehaviorType5  (binary VA: 0x654a00 / 0x654ab0)
WeaponShootBehaviorType5::~WeaponShootBehaviorType5()
{
    auto *arrowPool = reinterpret_cast<ObjectPoolRaw<Arrow> *>(&m_type5Field28);
    for (auto *slot = arrowPool->begin; slot != arrowPool->end; ++slot)
    {
        if (slot->object != nullptr)
        {
            G4_VCALL<void>(slot->object, 12);
            slot->object = nullptr;
        }
    }
    if (arrowPool->begin != nullptr)
        opDelete(arrowPool->begin);
    ReleaseSceneNodeRef(m_type5Ref24);
}

// Function: WeaponShootBehaviorType5::vslot3_fire  (binary VA: 0x639620)
uint32_t *WeaponShootBehaviorType5::vslot3_fire()
{
    // Initializes the Bow/Crossbow Arrow pool, arrow dimensions, and character hitbox AABBs.
    WeaponShootBehaviorDefault::vslot3_fire();

    if (m_animTarget != nullptr)
    {
        auto *animCtrlPtr = G4_VCALL<uint32_t **>(m_animTarget, 68);
        G4_VCALL<void>(*animCtrlPtr, 72, 0);
    }

    Weapon *owner = GetOwnerWeapon(this);
    auto *ownerSceneNode = static_cast<uint32_t *>(owner->GetGlitchSceneNode());

    uint32_t *gunArrowNode = FindChildSceneNode(ownerSceneNode, "gun_arrow-node");
    AssignSceneNodeRef(m_type5Ref24, gunArrowNode);
    ReleaseSceneNodeRef(gunArrowNode);

    Arrow templateArrow("Arrow");
    auto *templateSceneSlot = reinterpret_cast<uint32_t **>(&templateArrow.m_sceneNode);
    AssignSceneNodeRef(*templateSceneSlot, m_type5Ref24);
    SetSceneNodeVisible(m_type5Ref24, true);

    auto *shootData = static_cast<WeaponShootData *>(m_shootData);
    G4CowStringSlot primitiveCopy{};
    g4_std::string::construct_copy(&primitiveCopy, &shootData->m_projectilePrimitive);

    struct TemplateIdRaw {
        uint32_t      vptr;
        int32_t       hash;
        G4CowStringSlot name;
    } templateId{};
    sub_AB7AC0(&templateId, reinterpret_cast<glf::Self *>(primitiveCopy.data));
    sub_C16270(AsLegacyPtr(&templateArrow), AsLegacyPtr(&templateId));
    sub_A6AA10(AsLegacyPtr(&templateArrow));
    sub_A7BB00(AsLegacyPtr(&templateArrow));
    sub_A7C410(AsLegacyPtr(&templateArrow), templateId.hash);
    g4_std::string::Destroy(&templateId.name);
    g4_std::string::Destroy(&primitiveCopy);

    owner = GetOwnerWeapon(this);
    templateArrow.m_field2D4 = static_cast<uint32_t>(owner->m_damageInfoID);
    const float bulletForce = static_cast<float>(sub_5B3150(AsLegacyPtr(owner)));
    std::memcpy(&templateArrow.m_field2DC[0], &bulletForce, sizeof(float));
    templateArrow.m_field2DC[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(owner)); // G4_PTR32

    const G4Vec3f *arrowLocalPos = GetSceneNodeLocalPosition(m_type5Ref24);
    std::memcpy(&m_type5Fields38[0], arrowLocalPos, sizeof(G4Vec3f));
    const G4Quatf *arrowLocalRot = GetSceneNodeLocalRotation(m_type5Ref24);
    std::memcpy(&m_type5Fields38[3], arrowLocalRot, sizeof(G4Quatf));

    ownerSceneNode = static_cast<uint32_t *>(owner->GetGlitchSceneNode());
    uint32_t *arrowMeshNode = FindChildSceneNode(ownerSceneNode, "gun_arrow-mesh");
    const float *meshBBox = G4_VCALL<const float *>(arrowMeshNode, 60);
    const float meshMinY = meshBBox[1];
    const float meshMaxY = meshBBox[4];
    ReleaseSceneNodeRef(arrowMeshNode);

    const G4Vec3f *muzzleLocalPos = GetSceneNodeLocalPosition(m_muzzleFlashNode);
    G4Vec3f arrowBasePos{};
    std::memcpy(&arrowBasePos, &m_type5Fields38[0], sizeof(G4Vec3f));
    const float relX = muzzleLocalPos->x - arrowBasePos.x;
    const float relY = muzzleLocalPos->y - arrowBasePos.y;
    const float relZ = muzzleLocalPos->z - arrowBasePos.z;
    const float arrowLen = meshMaxY - meshMinY;
    const float tailY = relY + arrowLen;
    const float comY = (1.0f - templateArrow.m_centerOfMassPosCoeff) * relY
                     + templateArrow.m_centerOfMassPosCoeff * tailY;

    auto *arrowGeom = reinterpret_cast<float *>(templateArrow.m_field1CC);
    arrowGeom[0] = relX;
    arrowGeom[1] = relY;
    arrowGeom[2] = relZ;
    arrowGeom[3] = relX;
    arrowGeom[4] = tailY;
    arrowGeom[5] = relZ;
    arrowGeom[6] = relX;
    arrowGeom[7] = comY;
    arrowGeom[8] = relZ;
    arrowGeom[9] = arrowLen;

    // Load the character bone bounding-box BDAE and sample each active hitbox bone AABB.
    if (byte_20D3E60 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3E60)) != 0)
    {
        dword_20D3E68 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2048F68)); // G4_PTR32
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3E60));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5429B0), &dword_20D3E68, &unk_20D1280);
    }

    uint32_t *bboxRootNode = nullptr;
    sub_87F170(
        reinterpret_cast<glitch::scene::ISceneNode::Self **>(&bboxRootNode),
        reinterpret_cast<glf::Self *>(templateArrow.m_boundingBoxesBdaePath.data),
        reinterpret_cast<glitch::collada::CColladaFactory::Self *>(&dword_20D3E68),
        1,
        1);

    for (int32_t boneIdx = 1; boneIdx < kArrowBoneCount; ++boneIdx)
    {
        if (IsSkippedArrowBone(boneIdx))
            continue;

        const char *boneName = off_20308D4[3 * (boneIdx - 1)];
        uint32_t *boneNode = FindChildSceneNode(bboxRootNode, boneName);
        G4Vec3f dummyWorldPos{};
        sub_5EBF20(&dummyWorldPos.x, reinterpret_cast<int *>(boneNode));
        const auto *boneBBox = G4_VCALL<const G4AABBox3Df *>(boneNode, 60);
        templateArrow.m_boundingBoxes[boneIdx] = *boneBBox;
        ReleaseSceneNodeRef(boneNode);
    }
    ReleaseSceneNodeRef(bboxRootNode);

    // Clear and resize ObjectPool<Arrow> to m_projectilePoolSize.
    auto *arrowPool = reinterpret_cast<ObjectPoolRaw<Arrow> *>(&m_type5Field28);
    const size_t desiredCount = static_cast<size_t>(shootData->m_projectilePoolSize);
    for (auto *slot = arrowPool->begin; slot != arrowPool->end; ++slot)
    {
        if (slot->object != nullptr)
        {
            G4_VCALL<void>(slot->object, 12);
            slot->object = nullptr;
        }
    }
    arrowPool->end = arrowPool->begin;

    const size_t curCount = arrowPool->Size();
    if (desiredCount > curCount)
    {
        const size_t growBy = desiredCount - curCount;
        const size_t freeTail = static_cast<size_t>(arrowPool->cap - arrowPool->end);
        if (growBy <= freeTail)
        {
            for (size_t i = 0; i < growBy; ++i)
            {
                arrowPool->end[i].object = nullptr;
                arrowPool->end[i].isActive = 0;
                arrowPool->end[i].age = 0;
            }
            arrowPool->end += growBy;
        }
        else
        {
            constexpr size_t kMaxArrowPoolSize = 0x15555555u;
            if (growBy > kMaxArrowPoolSize - curCount)
                sub_1900180(const_cast<char *>("vector::_M_fill_insert"));

            const size_t newCap = curCount + std::max(curCount, growBy);
            const size_t allocBytes = (newCap > kMaxArrowPoolSize) ? 0xFFFFFFFCu : (newCap * sizeof(PooledObjectSlot<Arrow>));
            auto *newBuf = (newCap == 0)
                ? nullptr
                : AllocRaw<PooledObjectSlot<Arrow>>(allocBytes);

            for (size_t i = 0; i < growBy; ++i)
            {
                newBuf[curCount + i].object = nullptr;
                newBuf[curCount + i].isActive = 0;
                newBuf[curCount + i].age = 0;
            }
            for (size_t i = 0; i < curCount; ++i)
                newBuf[i] = arrowPool->begin[i];

            if (arrowPool->begin != nullptr)
                opDelete(arrowPool->begin);

            arrowPool->begin = newBuf;
            arrowPool->end = newBuf + desiredCount;
            arrowPool->cap = reinterpret_cast<PooledObjectSlot<Arrow> *>(
                reinterpret_cast<uint8_t *>(newBuf) + allocBytes);
        }
    }
    else if (desiredCount < curCount)
    {
        for (auto *slot = arrowPool->begin + desiredCount; slot != arrowPool->end; ++slot)
        {
            if (slot->object != nullptr)
            {
                G4_VCALL<void>(slot->object, 12);
                slot->object = nullptr;
            }
        }
        arrowPool->end = arrowPool->begin + desiredCount;
    }

    arrowPool->activeCount = 0;
    for (int32_t i = 0; i < shootData->m_projectilePoolSize; ++i)
    {
        if (arrowPool->begin[i].object == nullptr)
        {
            void *mem = AllocRaw(sizeof(Arrow));
            sub_638FA0(AsLegacyPtr(mem), AsLegacyPtr(&templateArrow));
            arrowPool->begin[i].object = static_cast<Arrow *>(mem);
        }
    }

    ResetSceneNodeRef(*templateSceneSlot);
    return nullptr;
}

// Function: WeaponShootBehaviorType5::vslot5_stop  (binary VA: 0x625580)
uint32_t *WeaponShootBehaviorType5::vslot5_stop()
{
    auto *rootNode = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(m_field0C));
    HideWeaponAndPosChild(rootNode);

    auto *arrowPool = reinterpret_cast<ObjectPoolRaw<Arrow> *>(&m_type5Field28);
    PoolIterator<Arrow> iter{ 0u, arrowPool };
    if (arrowPool->Size() != 0 && arrowPool->begin[0].isActive == 0)
        sub_61FDE0(reinterpret_cast<unsigned int *>(&iter));

    while (iter.index < arrowPool->Size())
    {
        arrowPool->begin[iter.index].object->show(false);
        const size_t count = arrowPool->Size();
        if (iter.index < count)
        {
            uint32_t nextIdx = iter.index + 1;
            while (nextIdx < count && arrowPool->begin[nextIdx].isActive == 0)
                ++nextIdx;
            iter.index = nextIdx;
        }
    }
    return reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(iter.index));
}

// Function: WeaponShootBehaviorType5::vslot6_canShoot  (binary VA: 0x621960)
int32_t WeaponShootBehaviorType5::vslot6_canShoot()
{
    Weapon *owner = GetOwnerWeapon(this);
    sub_5B2F90(AsLegacyPtr(owner));
    auto *rootNode = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(m_field0C));
    SetSceneNodeVisible(rootNode, false);

    auto *arrowPool = reinterpret_cast<ObjectPoolRaw<Arrow> *>(&m_type5Field28);
    PoolIterator<Arrow> iter{ 0u, arrowPool };
    if (arrowPool->Size() != 0 && arrowPool->begin[0].isActive == 0)
        sub_61FDE0(reinterpret_cast<unsigned int *>(&iter));

    while (iter.index < arrowPool->Size())
    {
        arrowPool->begin[iter.index].object->hide(false);
        const size_t count = arrowPool->Size();
        if (iter.index < count)
        {
            uint32_t nextIdx = iter.index + 1;
            while (nextIdx < count && arrowPool->begin[nextIdx].isActive == 0)
                ++nextIdx;
            iter.index = nextIdx;
        }
    }
    return static_cast<int32_t>(iter.index);
}

// Function: WeaponShootBehaviorType5::vslot14_onToggle  (binary VA: 0x61fb00)
int32_t WeaponShootBehaviorType5::vslot14_onToggle(int32_t arg)
{
    if (arg == 0)
    {
        SetSceneNodeVisible(m_type5Ref24, false);
        vslot11_setAnimState(0, 0);
        return 0;
    }
    return arg;
}

void WeaponShootBehaviorProjectile::VerifyLayout()
{
    static_assert(sizeof(WeaponShootBehaviorProjectile) == 0x34, "WeaponShootBehaviorProjectile size mismatch");
    static_assert(alignof(WeaponShootBehaviorProjectile) == 4, "WeaponShootBehaviorProjectile align mismatch");
    static_assert(offsetof(WeaponShootBehaviorProjectile, m_projectileRootNode) == 0x28, "m_projectileRootNode offset mismatch");
    static_assert(offsetof(WeaponShootBehaviorProjectile, m_handDummyNode) == 0x2c, "m_handDummyNode offset mismatch");
    static_assert(offsetof(WeaponShootBehaviorProjectile, m_flashDummyGunNode) == 0x30, "m_flashDummyGunNode offset mismatch");
}

// Function: WeaponShootBehaviorProjectile::WeaponShootBehaviorProjectile  (binary VA: 0x637560)
WeaponShootBehaviorProjectile::WeaponShootBehaviorProjectile(void *weapon)
    : WeaponShootBehaviorDefault(weapon),
      m_projectileRootNode(nullptr)
{
}

// Function: WeaponShootBehaviorProjectile::~WeaponShootBehaviorProjectile  (binary VA: 0x654920 / 0x6548b0)
WeaponShootBehaviorProjectile::~WeaponShootBehaviorProjectile()
{
    ReleaseSceneNodeRef(m_projectileRootNode);
}

// Function: WeaponShootBehaviorProjectile::vslot2_init  (binary VA: 0x625220)
int32_t WeaponShootBehaviorProjectile::vslot2_init(uint8_t flag)
{
    Weapon *owner = GetOwnerWeapon(this);
    const G4CowStringSlot *bdaePath = LevelObject_GetActiveBdaePath(owner);
    int *colladaFactory = sub_51E020(bdaePath->data);

    bdaePath = LevelObject_GetActiveBdaePath(owner);
    uint32_t *loadedNode = nullptr;
    sub_87F170(
        reinterpret_cast<glitch::scene::ISceneNode::Self **>(&loadedNode),
        reinterpret_cast<glf::Self *>(bdaePath->data),
        reinterpret_cast<glitch::collada::CColladaFactory::Self *>(colladaFactory),
        1,
        0);
    AssignSceneNodeRef(m_projectileRootNode, loadedNode);
    ReleaseSceneNodeRef(loadedNode);
    SetSceneNodeVisible(m_projectileRootNode, true);

    owner->LevelObject::grabSceneNode(flag != 0);
    auto *sceneNode = owner->GetGlitchSceneNode();
    m_field0C = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sceneNode)); // G4_PTR32
    return static_cast<int32_t>(m_field0C);
}

// Function: WeaponShootBehaviorProjectile::vslot3_fire  (binary VA: 0x625c20)
uint32_t *WeaponShootBehaviorProjectile::vslot3_fire()
{
    WeaponShootBehaviorDefault::vslot3_fire();

    uint32_t *rootNode = m_projectileRootNode;
    if (rootNode == nullptr)
        return nullptr;

    glitch::scene::ISceneNode::updateAbsolutePosition(
        reinterpret_cast<glitch::scene::ISceneNode::Self *>(rootNode), false);

    uint8_t allocDummy = 0;
    G4CowStringSlot uidStr{};
    g4_std::string::construct_from_cstr(&uidStr, const_cast<char *>("muzzle_flash-mesh"), &allocDummy);

    uint32_t *rootNodeRef = m_projectileRootNode;
    AddSceneNodeRef(rootNodeRef);
    const char *rootNodeArg = reinterpret_cast<const char *>(rootNodeRef);

    uint32_t *muzzleNodeRef = nullptr;
    glitch::scene::ISceneNode::getSceneNodeFromUID(
        reinterpret_cast<glitch::scene::ISceneNode::Self *>(&muzzleNodeRef),
        rootNodeArg,
        "muzzle_flash-mesh");
    uint32_t *muzzleNode = muzzleNodeRef;
    ReleaseSceneNodeRef(muzzleNodeRef);

    if (muzzleNode != nullptr)
    {
        glitch::video::CMaterial::Self *material = nullptr;
        (*(void (**)(glitch::video::CMaterial::Self **, int, int))(*muzzleNode + 156))(
            &material,
            AsLegacyPtr(muzzleNode),
            0);
        if (material != nullptr)
        {
            const bool shouldRemoveFromRoot = (*reinterpret_cast<uint32_t *>(material) == 2u);
            _mm_mfence();
            if (shouldRemoveFromRoot)
                glitch::video::CMaterial::removeFromRootSceneNode(material);
            if (__sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(material), -1) == 1)
            {
                glitch::video::CMaterial::Destroy(material);
                gll_operator_delete_arr(AsLegacyPtr(material));
            }

            auto *renderer = reinterpret_cast<glitch::video::CMaterialRenderer::Self **>(material)[1];
            auto *techNameData = reinterpret_cast<glitch::core::detail::SSharedStringHeapEntry::SData::Self *>(
                glitch::core::detail::SSharedStringHeapEntry::SData::get(
                    reinterpret_cast<glitch::core::detail::SSharedStringHeapEntry::SData::Self *>(const_cast<char *>("default")),
                    nullptr));
            const char techniqueId = glitch::video::CMaterialRenderer::getTechniqueID(
                renderer,
                reinterpret_cast<const glitch::core::SSharedString::Self *>(&techNameData));
            if (techNameData != nullptr
                && __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(techNameData), -1) == 1)
            {
                glitch::core::detail::SSharedStringHeapEntry::SData::release(
                    reinterpret_cast<const char **>(techNameData));
            }
            if (techniqueId != -1)
                reinterpret_cast<uint8_t *>(material)[8] = static_cast<uint8_t>(techniqueId);
        }
    }
    ReleaseSceneNodeRef(rootNodeRef);
    g4_std::string::Destroy(&uidStr);

    uint32_t *handDummy = FindChildSceneNode(m_projectileRootNode, "hand_dummy-node");
    m_handDummyNode = handDummy;
    ReleaseSceneNodeRef(handDummy);

    uint32_t *flashDummy = FindChildSceneNode(m_projectileRootNode, "flash_dummy_gun-node");
    m_flashDummyGunNode = flashDummy;
    ReleaseSceneNodeRef(flashDummy);
    return nullptr;
}

// Function: WeaponShootBehaviorProjectile::vslot4_update  (binary VA: 0x6253e0)
uint32_t *WeaponShootBehaviorProjectile::vslot4_update()
{
    Weapon *owner = GetOwnerWeapon(this);
    sub_C15D00(owner);

    ResetSceneNodeRef(m_weaponSceneNode);
    ResetSceneNodeRef(m_secondarySceneNode);
    ResetSceneNodeRef(m_muzzleFlashNode);

    uint32_t *result = m_projectileRootNode;
    if (result != nullptr)
    {
        G4_VCALL<void>(result, 132);
        result = ResetSceneNodeRef(m_projectileRootNode);
    }
    m_handDummyNode = nullptr;
    m_flashDummyGunNode = nullptr;
    return result;
}

// Function: WeaponShootBehaviorProjectile::vslot5_stop  (binary VA: 0x6254c0)
uint32_t *WeaponShootBehaviorProjectile::vslot5_stop()
{
    auto *rootNode = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(m_field0C));
    HideWeaponAndPosChild(rootNode);
    SetSceneNodeVisible(m_projectileRootNode, true);
    return nullptr;
}

// Function: WeaponShootBehaviorProjectile::vslot6_canShoot  (binary VA: 0x6212e0)
int32_t WeaponShootBehaviorProjectile::vslot6_canShoot()
{
    Weapon *owner = GetOwnerWeapon(this);
    sub_5B2F90(AsLegacyPtr(owner));
    auto *rootNode = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(m_field0C));
    SetSceneNodeVisible(rootNode, false);
    return G4_VCALL<int32_t>(m_projectileRootNode, 76, 0);
}

// Function: WeaponShootBehaviorProjectile::vslot8_getMuzzleDir  (binary VA: 0x6260c0)
G4Vec3f WeaponShootBehaviorProjectile::vslot8_getMuzzleDir()
{
    auto *muzzleNode = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(vslot9_getState()));
    if (muzzleNode != nullptr)
        return GetSceneNodeWorldPosition(muzzleNode);
    return GetOwnerWeapon(this)->GetPosition();
}

// Function: WeaponShootBehaviorProjectile::vslot9_getState  (binary VA: 0x61fb50)
int32_t WeaponShootBehaviorProjectile::vslot9_getState()
{
    const bool useSecondaryHand = (static_cast<uint8_t>(m_projField24) != 0);
    if (useSecondaryHand)
        return AsLegacyPtr((m_flashDummyGunNode != nullptr) ? m_flashDummyGunNode : m_handDummyNode);
    return AsLegacyPtr((m_muzzleFlashNode != nullptr) ? m_muzzleFlashNode : m_weaponSceneNode);
}

// Function: WeaponShootBehaviorProjectile::vslot10_getSubState  (binary VA: 0x61ee40)
int32_t WeaponShootBehaviorProjectile::vslot10_getSubState()
{
    return AsLegacyPtr(m_weaponSceneNode);
}

// Function: WeaponShootBehaviorProjectile::vslot13_onReload  (binary VA: 0x653390)
int32_t WeaponShootBehaviorProjectile::vslot13_onReload()
{
    *reinterpret_cast<uint8_t *>(&m_projField24) ^= 1u;
    return AsLegacyPtr(this);
}

void WeaponShootBehaviorFlag8::VerifyLayout()
{
    static_assert(sizeof(WeaponShootBehaviorFlag8) == 0x38, "WeaponShootBehaviorFlag8 size mismatch");
    static_assert(alignof(WeaponShootBehaviorFlag8) == 4, "WeaponShootBehaviorFlag8 align mismatch");
    static_assert(offsetof(WeaponShootBehaviorFlag8, m_ownerObject) == 0x24, "m_ownerObject offset mismatch");
    static_assert(offsetof(WeaponShootBehaviorFlag8, m_muzzleNodesBegin) == 0x28, "m_muzzleNodesBegin offset mismatch");
    static_assert(offsetof(WeaponShootBehaviorFlag8, m_currentMuzzleIndex) == 0x34, "m_currentMuzzleIndex offset mismatch");
}

// Function: WeaponShootBehaviorFlag8::WeaponShootBehaviorFlag8  (binary VA: 0x643680)
WeaponShootBehaviorFlag8::WeaponShootBehaviorFlag8(void *weapon)
    : WeaponShootBehaviorDefault(weapon),
      m_ownerObject(0),
      m_muzzleNodesBegin(nullptr),
      m_muzzleNodesEnd(nullptr),
      m_muzzleNodesCap(nullptr),
      m_currentMuzzleIndex(-1)
{
    sub_6567A0(&m_ownerObject, 0);
}

// Function: WeaponShootBehaviorFlag8::~WeaponShootBehaviorFlag8  (binary VA: 0x643a40 / 0x643b20)
WeaponShootBehaviorFlag8::~WeaponShootBehaviorFlag8()
{
    for (uint32_t **it = m_muzzleNodesBegin; it != m_muzzleNodesEnd; ++it)
        ReleaseSceneNodeRef(*it);
    m_muzzleNodesEnd = m_muzzleNodesBegin;
    sub_6567A0(&m_ownerObject, 0);
    m_currentMuzzleIndex = 0;

    if (m_muzzleNodesBegin != nullptr)
        opDelete(m_muzzleNodesBegin);
    sub_6567A0(&m_ownerObject, 0);
}

// Function: WeaponShootBehaviorFlag8::vslot3_fire  (binary VA: 0x61ee50)
uint32_t *WeaponShootBehaviorFlag8::vslot3_fire()
{
    auto *shootData = static_cast<WeaponShootData *>(m_shootData);
    const int32_t mountedId = shootData->m_mountedWeaponID;
    if (mountedId < 0 || static_cast<uint32_t>(mountedId) >= dword_20D9440)
        shootData->m_mountedWeaponID = -1;
    return reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(mountedId));
}

// Function: WeaponShootBehaviorFlag8::vslot7_getMuzzlePos  (binary VA: 0x61eea0)
G4Vec3f WeaponShootBehaviorFlag8::vslot7_getMuzzlePos()
{
    uint32_t *muzzleNode = m_muzzleNodesBegin[m_currentMuzzleIndex];
    const float *worldMat = GetSceneNodeWorldMatrix(muzzleNode);
    return G4Vec3f{ -worldMat[4], -worldMat[5], -worldMat[6] };
}

// Function: WeaponShootBehaviorFlag8::vslot9_getState  (binary VA: 0x61ee90)
int32_t WeaponShootBehaviorFlag8::vslot9_getState()
{
    return AsLegacyPtr(m_muzzleNodesBegin[m_currentMuzzleIndex]);
}

// Function: WeaponShootBehaviorFlag8::vslot16_getExtraCount  (binary VA: 0x6533a0)
int32_t WeaponShootBehaviorFlag8::vslot16_getExtraCount()
{
    return static_cast<int32_t>(m_ownerObject);
}

// Function: WeaponShootBehaviorFlag8::vslot17_updateExtra  (binary VA: 0x643720)
int32_t WeaponShootBehaviorFlag8::vslot17_updateExtra(uint32_t *arg)
{
    auto *shootData = static_cast<WeaponShootData *>(m_shootData);
    if (shootData->m_mountedWeaponID == -1)
        return AsLegacyPtr(shootData);

    uint8_t *ownerHandleable = (arg != nullptr) ? (reinterpret_cast<uint8_t *>(arg) + 12) : nullptr;
    sub_6567A0(&m_ownerObject, ownerHandleable);

    auto *ownerObj = reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(m_ownerObject));
    bool hasMuzzles = false;
    if (ownerObj != nullptr)
    {
        auto *ownerSceneNode = static_cast<uint32_t *>(ownerObj->GetGlitchSceneNode());
        int32_t mountedWeaponId = static_cast<WeaponShootData *>(m_shootData)->m_mountedWeaponID;
        const int32_t muzzleCount = *reinterpret_cast<const int32_t *>(GetMountedWeaponEntry(mountedWeaponId) + 12);
        hasMuzzles = (muzzleCount > 0);

        if (ownerSceneNode != nullptr)
        {
            if (!hasMuzzles)
            {
                m_currentMuzzleIndex = -1;
                return -1;
            }

            for (int32_t muzzleIdx = 0; muzzleIdx < muzzleCount; ++muzzleIdx)
            {
                mountedWeaponId = static_cast<WeaponShootData *>(m_shootData)->m_mountedWeaponID;
                const auto *muzzleNames = *reinterpret_cast<const char *const *const *>(
                    GetMountedWeaponEntry(mountedWeaponId) + 8);
                uint32_t *foundMuzzleNode = FindChildSceneNode(ownerSceneNode, muzzleNames[muzzleIdx]);

                if (m_muzzleNodesEnd == m_muzzleNodesCap)
                {
                    const size_t oldCount = static_cast<size_t>(m_muzzleNodesEnd - m_muzzleNodesBegin);
                    size_t newCapacity = 1;
                    if (oldCount != 0)
                    {
                        const size_t doubled = 2 * oldCount;
                        newCapacity = (doubled < oldCount || doubled > 0x3FFFFFFFu) ? 0x3FFFFFFFu : doubled;
                    }
                    auto **newBegin = AllocRaw<uint32_t *>(newCapacity * sizeof(uint32_t *));

                    newBegin[oldCount] = foundMuzzleNode;
                    AddSceneNodeRef(foundMuzzleNode);

                    uint32_t **dst = newBegin;
                    for (uint32_t **src = m_muzzleNodesBegin; src != m_muzzleNodesEnd; ++src, ++dst)
                    {
                        *dst = *src;
                        AddSceneNodeRef(*src);
                    }
                    uint32_t **newEnd = dst + 1;

                    for (uint32_t **it = m_muzzleNodesBegin; it != m_muzzleNodesEnd; ++it)
                        ReleaseSceneNodeRef(*it);
                    if (m_muzzleNodesBegin != nullptr)
                        opDelete(m_muzzleNodesBegin);

                    m_muzzleNodesBegin = newBegin;
                    m_muzzleNodesEnd = newEnd;
                    m_muzzleNodesCap = newBegin + newCapacity;
                }
                else
                {
                    *m_muzzleNodesEnd = foundMuzzleNode;
                    AddSceneNodeRef(foundMuzzleNode);
                    ++m_muzzleNodesEnd;
                }

                ReleaseSceneNodeRef(foundMuzzleNode);
            }
            m_currentMuzzleIndex = 0;
            return 0;
        }
    }
    else
    {
        const int32_t mountedWeaponId = static_cast<WeaponShootData *>(m_shootData)->m_mountedWeaponID;
        hasMuzzles = (*reinterpret_cast<const int32_t *>(GetMountedWeaponEntry(mountedWeaponId) + 12) > 0);
    }

    const int32_t initialIndex = hasMuzzles ? 0 : -1;
    m_currentMuzzleIndex = initialIndex;
    return initialIndex;
}

void WeaponShootBehaviorFlag4::VerifyLayout()
{
    static_assert(sizeof(WeaponShootBehaviorFlag4) == 0x48, "WeaponShootBehaviorFlag4 size mismatch");
    static_assert(alignof(WeaponShootBehaviorFlag4) == 4, "WeaponShootBehaviorFlag4 align mismatch");
    static_assert(offsetof(WeaponShootBehaviorFlag4, m_flag4VecBegin) == 0x24, "m_flag4VecBegin offset mismatch");
    static_assert(offsetof(WeaponShootBehaviorFlag4, m_flag4Byte3C) == 0x3c, "m_flag4Byte3C offset mismatch");
    static_assert(offsetof(WeaponShootBehaviorFlag4, m_flag4Field40) == 0x40, "m_flag4Field40 offset mismatch");
    static_assert(offsetof(WeaponShootBehaviorFlag4, m_flag4Field44) == 0x44, "m_flag4Field44 offset mismatch");
}

// Function: WeaponShootBehaviorFlag4::WeaponShootBehaviorFlag4  (binary VA: 0x637630)
WeaponShootBehaviorFlag4::WeaponShootBehaviorFlag4(void *weapon)
    : WeaponShootBehaviorDefault(weapon),
      m_flag4VecBegin(nullptr),
      m_flag4VecEnd(nullptr),
      m_flag4VecCap(nullptr),
      m_flag4Fields30{ 0, 0, 0 },
      m_flag4Byte3C(0),
      m_flag4Field40(0),
      m_flag4Field44(0)
{
}

// Function: WeaponShootBehaviorFlag4::~WeaponShootBehaviorFlag4  (binary VA: 0x6256e0 / 0x625820)
WeaponShootBehaviorFlag4::~WeaponShootBehaviorFlag4()
{
    ClearAuxiliaryTurretEntries(this);
    m_flag4Field40 = 0;
    if (m_flag4VecBegin != nullptr)
        opDelete(m_flag4VecBegin);
}

// Function: WeaponShootBehaviorFlag4::vslot3_fire  (binary VA: 0x61f080)
uint32_t *WeaponShootBehaviorFlag4::vslot3_fire()
{
    auto *shootData = static_cast<WeaponShootData *>(m_shootData);
    const int32_t mountedId = shootData->m_mountedWeaponID;
    if (mountedId < 0 || static_cast<uint32_t>(mountedId) >= dword_20D9440)
        shootData->m_mountedWeaponID = -1;
    return reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(mountedId));
}

// Function: WeaponShootBehaviorFlag4::vslot7_getMuzzlePos  (binary VA: 0x61f010)
G4Vec3f WeaponShootBehaviorFlag4::vslot7_getMuzzlePos()
{
    auto *muzzleNode = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(vslot9_getState()));
    const float *worldMat = GetSceneNodeWorldMatrix(muzzleNode);
    return G4Vec3f{ -worldMat[4], -worldMat[5], -worldMat[6] };
}

// Function: WeaponShootBehaviorFlag4::vslot9_getState  (binary VA: 0x61efd0)
int32_t WeaponShootBehaviorFlag4::vslot9_getState()
{
    auto *turret = static_cast<AuxiliaryTurret *>(m_flag4VecBegin[m_flag4Field44]);
    if (turret == nullptr)
        return 0;
    return AsLegacyPtr((turret->barrelNode != nullptr) ? turret->barrelNode : turret->turretNode);
}

// Function: WeaponShootBehaviorFlag4::vslot16_getExtraCount  (binary VA: 0x6533f0)
int32_t WeaponShootBehaviorFlag4::vslot16_getExtraCount()
{
    return static_cast<int32_t>(m_flag4Field40);
}

// Function: WeaponShootBehaviorFlag4::vslot17_updateExtra  (binary VA: 0x64c270)
int32_t WeaponShootBehaviorFlag4::vslot17_updateExtra(uint32_t *arg)
{
    auto *shootData = static_cast<WeaponShootData *>(m_shootData);
    if (shootData->m_mountedWeaponID == -1 || arg == nullptr)
        return AsLegacyPtr(shootData);

    auto *mountOwner = reinterpret_cast<LevelObject *>(arg);
    auto *mountSceneNode = static_cast<uint32_t *>(mountOwner->GetGlitchSceneNode());
    if (mountSceneNode == nullptr)
        return 0;

    ClearAuxiliaryTurretEntries(this);
    m_flag4Field40 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg)); // G4_PTR32

    mountSceneNode = static_cast<uint32_t *>(mountOwner->GetGlitchSceneNode());
    const int32_t turretCount = *reinterpret_cast<const int32_t *>(
        GetMountedWeaponEntry(shootData->m_mountedWeaponID) + 12);
    if (turretCount <= 0)
        return turretCount;

    Weapon *owner = GetOwnerWeapon(this);
    for (int32_t idx = 0; idx < turretCount; ++idx)
    {
        uint32_t *turretModelNode = nullptr;
        if (idx == 0)
        {
            sub_621930(
                reinterpret_cast<uint32_t *>(&turretModelNode),
                static_cast<uint32_t *>(owner->GetGlitchSceneNode()));
        }
        else
        {
            if (byte_20D5E20 == 0
                && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5E20)) != 0)
            {
                dword_20D5E28 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204C408)); // G4_PTR32
                _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5E20));
                __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_6538F0), &dword_20D5E28, &unk_20D1280);
            }
            const G4CowStringSlot *bdaePath = LevelObject_GetActiveBdaePath(owner);
            sub_87F170(
                reinterpret_cast<glitch::scene::ISceneNode::Self **>(&turretModelNode),
                reinterpret_cast<glf::Self *>(bdaePath->data),
                reinterpret_cast<glitch::collada::CColladaFactory::Self *>(&dword_20D5E28),
                1,
                0);
        }

        uint32_t *attachParentNode = nullptr;
        if (mountSceneNode != nullptr)
        {
            const uint8_t *mountedEntry = GetMountedWeaponEntry(
                static_cast<WeaponShootData *>(m_shootData)->m_mountedWeaponID);
            const auto *mountNames = *reinterpret_cast<const char *const *const *>(mountedEntry + 8);
            attachParentNode = FindChildSceneNode(mountSceneNode, mountNames[idx]);
        }
        else
        {
            sub_621930(reinterpret_cast<uint32_t *>(&attachParentNode), nullptr);
        }

        if (attachParentNode != nullptr && turretModelNode != nullptr)
        {
            auto *turret = AllocRaw<AuxiliaryTurret>(sizeof(AuxiliaryTurret));
            sub_621930(reinterpret_cast<uint32_t *>(&turret->barrelNode), nullptr);
            sub_621930(reinterpret_cast<uint32_t *>(&turret->turretNode), nullptr);
            sub_621930(reinterpret_cast<uint32_t *>(&turret->attachParentNode), nullptr);
            turret->yawSpeedRad = 0.0f;
            turret->pitchSpeedRad = 0.0f;

            AssignSceneNodeRef(turret->turretNode, turretModelNode);
            AssignSceneNodeRef(turret->attachParentNode, attachParentNode);

            const uint8_t *mountedEntry = GetMountedWeaponEntry(
                static_cast<WeaponShootData *>(m_shootData)->m_mountedWeaponID);
            const auto *barrelNodeName = *reinterpret_cast<const char *const *>(mountedEntry + 16);
            uint32_t *barrelNode = FindChildSceneNode(turretModelNode, barrelNodeName);
            AssignSceneNodeRef(turret->barrelNode, barrelNode);
            ReleaseSceneNodeRef(barrelNode);

            G4_VCALL<void>(turret->attachParentNode, 104, &turret->turretNode);
            glitch::scene::ISceneNode::updateAbsolutePosition(
                reinterpret_cast<glitch::scene::ISceneNode::Self *>(turret->turretNode), false);
            SetSceneNodeVisible(turret->attachParentNode, true);
            SetSceneNodeVisible(turret->turretNode, true);

            if (m_flag4VecEnd == m_flag4VecCap)
            {
                int turretPtrVal = AsLegacyPtr(turret);
                g4_std::vector_MountedWeaponScene_auxil_63d3a3::M_insert_aux(
                    AsLegacyPtr(&m_flag4VecBegin),
                    reinterpret_cast<char *>(m_flag4VecEnd),
                    &turretPtrVal);
            }
            else
            {
                *m_flag4VecEnd = turret;
                ++m_flag4VecEnd;
            }
        }

        ReleaseSceneNodeRef(attachParentNode);
        ReleaseSceneNodeRef(turretModelNode);
    }
    return turretCount;
}

// Function: WeaponShootBehaviorFlag4::vslot18_getExtraTime  (binary VA: 0x6533c0)
double WeaponShootBehaviorFlag4::vslot18_getExtraTime()
{
    if (m_flag4VecEnd == m_flag4VecBegin)
        return 0.0;
    const auto *firstTurret = static_cast<const AuxiliaryTurret *>(*m_flag4VecBegin);
    return static_cast<double>(firstTurret->pitchSpeedRad + firstTurret->yawSpeedRad);
}

// ============================================================================
// 2. Aim Behaviors
// ============================================================================

void IWeaponAimBehavior::VerifyLayout()
{
    static_assert(sizeof(IWeaponAimBehavior) == 0x0c, "IWeaponAimBehavior size mismatch");
    static_assert(alignof(IWeaponAimBehavior) == 4, "IWeaponAimBehavior align mismatch");
    static_assert(offsetof(IWeaponAimBehavior, m_ownerRelOffset) == 0x04, "m_ownerRelOffset offset mismatch");
    static_assert(offsetof(IWeaponAimBehavior, m_aimData) == 0x08, "m_aimData offset mismatch");
}

IWeaponAimBehavior::IWeaponAimBehavior(void *weapon)
    : m_ownerRelOffset(static_cast<int32_t>(
          reinterpret_cast<intptr_t>(&m_ownerRelOffset) - reinterpret_cast<intptr_t>(weapon))),
      m_aimData(nullptr)
{
}

// Function: IWeaponAimBehavior::~IWeaponAimBehavior  (binary VA: 0x5e67b0 / 0x5e75a0)
IWeaponAimBehavior::~IWeaponAimBehavior() = default;

void WeaponAimBehaviorFlag4::VerifyLayout()
{
    static_assert(sizeof(WeaponAimBehaviorFlag4) == 0x18, "WeaponAimBehaviorFlag4 size mismatch");
    static_assert(alignof(WeaponAimBehaviorFlag4) == 4, "WeaponAimBehaviorFlag4 align mismatch");
    static_assert(offsetof(WeaponAimBehaviorFlag4, m_subAim) == 0x0c, "m_subAim offset mismatch");
    static_assert(offsetof(WeaponAimBehaviorFlag4, m_subObj10) == 0x10, "m_subObj10 offset mismatch");
    static_assert(offsetof(WeaponAimBehaviorFlag4, m_field14) == 0x14, "m_field14 offset mismatch");
}

// Function: WeaponAimBehaviorFlag4::WeaponAimBehaviorFlag4  (binary VA: 0x5b02a0)
WeaponAimBehaviorFlag4::WeaponAimBehaviorFlag4(void *weapon)
    : IWeaponAimBehavior(weapon),
      m_subObj10(nullptr)
{
    auto *timer = reinterpret_cast<TurretRecenterTimer *>(
        static_cast<uintptr_t>(static_cast<uint32_t>(sub_4EBBF0(sizeof(TurretRecenterTimer), 1))));
    timer->remainingSec = 0.0f;
    timer->prevRemainingSec = 0.0f;
    timer->durationSec = 0.0f;
    timer->stepDelta = 0.0f;
    timer->accumulatedDelta = 0.0f;
    m_subObj10 = timer;
}

// Function: WeaponAimBehaviorFlag4::~WeaponAimBehaviorFlag4  (binary VA: 0x5a88e0 / 0x5ac060)
WeaponAimBehaviorFlag4::~WeaponAimBehaviorFlag4()
{
    if (m_subAim != nullptr)
        G4_VCALL<void>(m_subAim, 4);
    m_subAim = nullptr;
    if (m_subObj10 != nullptr)
        opDelete(m_subObj10);
    m_subObj10 = nullptr;
}

// Function: WeaponAimBehaviorFlag4::vslot2_init  (binary VA: 0x5a8bc0)
int32_t WeaponAimBehaviorFlag4::vslot2_init()
{
    Weapon *owner = GetOwnerWeapon(this);
    m_field14 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(owner->m_shootBehavior)); // G4_PTR32

    const bool usePreset36 =
        (*reinterpret_cast<const uint8_t *>(
             static_cast<uintptr_t>(dword_20D7D90) + (static_cast<size_t>(owner->m_weaponInfoID) << 6) + 36)
         != 0);

    IWeaponAimBehavior *subAim = nullptr;
    if (usePreset36)
    {
        void *mem = AllocRaw(sizeof(WeaponAimBehaviorPreset36));
        subAim = new (mem) WeaponAimBehaviorPreset36(owner);
    }
    else
    {
        void *mem = AllocRaw(sizeof(WeaponAimBehaviorDefault));
        subAim = new (mem) WeaponAimBehaviorDefault(owner);
    }
    m_subAim = subAim;
    subAim->m_aimData = &GetOwnerWeapon(this)->m_aimData;
    return subAim->vslot2_init();
}

// Function: WeaponAimBehaviorFlag4::vslot3_update  (binary VA: 0x5c0290)
int32_t WeaponAimBehaviorFlag4::vslot3_update(int32_t deltaMs)
{
    auto *subAim = static_cast<IWeaponAimBehavior *>(m_subAim);
    subAim->vslot3_update(deltaMs);

    auto *shootBehavior = reinterpret_cast<WeaponShootBehaviorFlag4 *>(static_cast<uintptr_t>(m_field14));
    auto *vehicle = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(shootBehavior->vslot16_getExtraCount()));
    if (vehicle == nullptr || vehicle[1484] != 0)
        return AsLegacyPtr(vehicle);

    if (static_cast<uint8_t>(sub_637910()) == 0)
        return 0;

    const int32_t mountedWeaponId = static_cast<WeaponShootData *>(shootBehavior->m_shootData)->m_mountedWeaponID;
    if (byte_20D4920 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4920)) != 0)
    {
        std::memset(&dword_20D4940, 0, 0x40u);
        const float one = 1.0f;
        std::memcpy(&dword_20D4940, &one, sizeof(float));
        std::memcpy(&dword_20D4954, &one, sizeof(float));
        std::memcpy(&dword_20D4968, &one, sizeof(float));
        std::memcpy(&dword_20D497C, &one, sizeof(float));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4920));
    }

    const float *vehicleWorldMat = reinterpret_cast<const float *>(&dword_20D4940);
    auto *vehicleLevelObj = reinterpret_cast<LevelObject *>(vehicle);
    if (vehicleLevelObj->GetGlitchSceneNode() != nullptr)
        vehicleWorldMat = GetSceneNodeWorldMatrix(static_cast<uint32_t *>(vehicleLevelObj->GetGlitchSceneNode()));

    // Query vehicle physics velocities (virtual-base-adjusted PhysicsBody) and transform into local space.
    auto *physBody = *reinterpret_cast<uint32_t **>(vehicle + 780);
    void *physBase = reinterpret_cast<uint8_t *>(physBody)
                   + *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*physBody - 12));
    const G4Vec3f worldAngVel = G4_VCALL<G4Vec3f>(physBase, 108);
    (void)TransformVec3ByMat3Rows(vehicleWorldMat, worldAngVel);

    physBody = *reinterpret_cast<uint32_t **>(vehicle + 780);
    physBase = reinterpret_cast<uint8_t *>(physBody)
             + *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*physBody - 12));
    const G4Vec3f localLinVel = TransformVec3ByMat3Rows(vehicleWorldMat, G4_VCALL<G4Vec3f>(physBase, 100));

    float dtSec = static_cast<float>(deltaMs) * 0.001f;
    const int32_t occupantCount = *reinterpret_cast<const int32_t *>(vehicle + 1096);
    bool hasDriver = false;
    bool trackDriverTarget = false;
    uint8_t keepAimActive = shootBehavior->m_flag4Byte3C;
    const uint8_t prevAimActive = keepAimActive;

    if (occupantCount > 0)
    {
        uint8_t *driver = **reinterpret_cast<uint8_t ***>(vehicle + 1104);
        hasDriver = (driver != nullptr);
        if (driver != nullptr && *reinterpret_cast<uint32_t *>(driver + 2296) != 0)
        {
            if (sub_8F0680() == AsLegacyPtr(driver))
            {
                const bool isCameraMode2 = (sub_82B880(AsLegacyPtr(sub_5EE750())) == 2);
                if (!isCameraMode2)
                {
                    keepAimActive = 0;
                    trackDriverTarget = true;
                }
            }
            else
            {
                keepAimActive = 0;
                trackDriverTarget = true;
            }
        }
    }

    bool shouldTrackTarget = (prevAimActive != 0) ? true : trackDriverTarget;
    shootBehavior->m_flag4Byte3C = keepAimActive;

    if (hasDriver)
    {
        const uint8_t *mountedEntry = GetMountedWeaponEntry(mountedWeaponId);
        const float recenterSpeedCm = *reinterpret_cast<const float *>(mountedEntry + 52) * kMetersToCentimeters;
        auto *timer = static_cast<TurretRecenterTimer *>(m_subObj10);

        if (shouldTrackTarget || (recenterSpeedCm + localLinVel.y) >= 1.0e-6f)
        {
            const float resetDuration = *reinterpret_cast<const float *>(mountedEntry + 48);
            timer->remainingSec = resetDuration;
            timer->prevRemainingSec = resetDuration;
            timer->durationSec = resetDuration;
            timer->stepDelta = 0.0f;
            timer->accumulatedDelta = 0.0f;
        }
        else if (timer->remainingSec <= 0.0f)
        {
            const G4Vec3f forward = vehicleLevelObj->GetFront();
            std::memcpy(shootBehavior->m_flag4Fields30, &forward, sizeof(G4Vec3f));
            shouldTrackTarget = true;
        }
        else
        {
            timer->prevRemainingSec = timer->remainingSec;
            const float nextRemaining = timer->remainingSec - dtSec;
            timer->remainingSec = (nextRemaining >= 0.0f) ? nextRemaining : 0.0f;
            if (timer->stepDelta != 0.0f)
            {
                timer->remainingSec += timer->stepDelta;
                if ((timer->accumulatedDelta >= 0.0f) == (timer->stepDelta >= 0.0f))
                {
                    timer->accumulatedDelta -= timer->stepDelta;
                }
                else
                {
                    timer->stepDelta = 0.0f;
                    timer->accumulatedDelta = 0.0f;
                }
            }
        }
    }

    for (void **it = shootBehavior->m_flag4VecBegin; it != shootBehavior->m_flag4VecEnd; ++it)
    {
        auto *turret = static_cast<AuxiliaryTurret *>(*it);
        uint32_t *turretNode = turret->turretNode;
        AddSceneNodeRef(turretNode);
        uint32_t *barrelNode = turret->barrelNode;
        AddSceneNodeRef(barrelNode);

        G4Quatf barrelQuat = (barrelNode != nullptr)
            ? *GetSceneNodeLocalRotation(barrelNode)
            : G4Quatf{ 0.0f, 0.0f, 0.0f, 1.0f };
        const G4Quatf *turretQuat = GetSceneNodeLocalRotation(turretNode);

        G4Vec3f eulerDeg{ 0.0f, 0.0f, 0.0f };
        sub_5EB270(&barrelQuat.x, &eulerDeg.x);
        float currentPitchRad = eulerDeg.x * kDegToRad;
        sub_662870(&currentPitchRad, -kPi);

        sub_5EB270(const_cast<float *>(&turretQuat->x), &eulerDeg.x);
        float currentYawRad = eulerDeg.z * kDegToRad;
        sub_662870(&currentYawRad, -kPi);

        G4Vec3f aimDir{};
        if (trackDriverTarget)
        {
            uint8_t *driver = (occupantCount > 0) ? **reinterpret_cast<uint8_t ***>(vehicle + 1104) : nullptr;
            G4Vec3f targetPos{};
            sub_986D80(AsLegacyPtr(&targetPos), reinterpret_cast<int *>(driver + 2296));

            uint32_t *pivotNode = (barrelNode != nullptr) ? barrelNode : turretNode;
            G4Vec3f pivotPos{};
            if ((reinterpret_cast<const uint8_t *>(pivotNode)[245] & 8u) == 0)
            {
                const float *pivotMat = GetSceneNodeWorldMatrix(pivotNode);
                pivotPos = G4Vec3f{ pivotMat[12], pivotMat[13], pivotMat[14] };
            }
            else
            {
                const float *bbox = G4_VCALL<const float *>(pivotNode, 64);
                pivotPos = G4Vec3f{
                    (bbox[3] + bbox[0]) * 0.5f,
                    (bbox[4] + bbox[1]) * 0.5f,
                    (bbox[5] + bbox[2]) * 0.5f
                };
            }

            aimDir = G4Vec3f{
                targetPos.x - pivotPos.x,
                targetPos.y - pivotPos.y,
                targetPos.z - pivotPos.z
            };
            NormalizeVec3Fast(aimDir);
        }
        else
        {
            std::memcpy(&aimDir, shootBehavior->m_flag4Fields30, sizeof(G4Vec3f));
        }

        const G4Vec3f localDir = TransformVec3ByMat3Rows(vehicleWorldMat, aimDir);
        const uint8_t *mountedEntry = GetMountedWeaponEntry(mountedWeaponId);

        if (barrelNode != nullptr)
        {
            const float pitchAccelRad = *reinterpret_cast<const float *>(mountedEntry + 28) * kDegToRad;
            const float pitchMaxSpeedRad = *reinterpret_cast<const float *>(mountedEntry + 32) * kDegToRad;
            const float pitchMaxLimitRad = -(*reinterpret_cast<const float *>(mountedEntry + 36) * kDegToRad);
            const float pitchMinLimitRad = -(*reinterpret_cast<const float *>(mountedEntry + 40) * kDegToRad);
            const float pitchAimBiasDeg = *reinterpret_cast<const float *>(mountedEntry + 44);

            float controllerState[4] = {
                turret->pitchSpeedRad,
                pitchMaxSpeedRad,
                pitchAccelRad,
                pitchAccelRad
            };

            float targetPitchRad = std::asin(-localDir.z);
            if (shootBehavior->m_flag4Byte3C != 0)
                targetPitchRad += -(pitchAimBiasDeg * kDegToRad);
            const float clampedPitchRad = (pitchMaxLimitRad < targetPitchRad)
                ? pitchMaxLimitRad
                : std::max(pitchMinLimitRad, targetPitchRad);
            float deltaPitchRad = clampedPitchRad - currentPitchRad;

            bool applyPitch = false;
            if (shouldTrackTarget && std::fabs(deltaPitchRad) >= 0.01f)
            {
                sub_6629D0(
                    &dtSec,
                    reinterpret_cast<unsigned int *>(&deltaPitchRad),
                    controllerState,
                    &turret->pitchSpeedRad,
                    1);
                applyPitch = true;
            }
            else if (std::fabs(turret->pitchSpeedRad) >= 0.01f)
            {
                uint32_t zeroTarget = 0;
                sub_662C30(&dtSec, &zeroTarget, controllerState, &turret->pitchSpeedRad);
                applyPitch = true;
            }
            else
            {
                turret->pitchSpeedRad = 0.0f;
            }

            if (applyPitch)
            {
                const float halfStep = 0.5f * dtSec * turret->pitchSpeedRad;
                const float s = std::sin(halfStep);
                const float c = std::cos(halfStep);
                const G4Quatf nextBarrelQuat{
                    barrelQuat.x * c + barrelQuat.w * s,
                    barrelQuat.z * s + barrelQuat.y * c,
                    barrelQuat.z * c - barrelQuat.y * s,
                    barrelQuat.w * c - barrelQuat.x * s
                };
                SetSceneNodeLocalRotation(barrelNode, nextBarrelQuat);
            }
        }

        // Update yaw rotation on turretNode (Z-axis rotation).
        mountedEntry = GetMountedWeaponEntry(mountedWeaponId);
        const float yawAccelRad = *reinterpret_cast<const float *>(mountedEntry + 20) * kDegToRad;
        const float yawMaxSpeedRad = *reinterpret_cast<const float *>(mountedEntry + 24) * kDegToRad;
        float yawState[4] = {
            turret->yawSpeedRad,
            yawMaxSpeedRad,
            yawAccelRad,
            yawAccelRad
        };

        float planarX = localDir.x;
        float planarY = localDir.y;
        const float planarLenSq = planarY * planarY + planarX * planarX;
        if (planarLenSq != 0.0f)
        {
            const float inv = 1.0f / std::sqrt(planarLenSq);
            const float refined = (planarLenSq * inv * inv - 3.0f) * (-0.5f * inv);
            planarX *= refined;
            planarY *= refined;
        }
        const float yawAngle = std::acos(-planarY) * ((planarX < 0.0f) ? -1.0f : 1.0f);
        float deltaYawRad = yawAngle - currentYawRad;
        sub_662870(&deltaYawRad, -kPi);

        bool applyYaw = false;
        if (shouldTrackTarget && std::fabs(deltaYawRad) >= 0.02f)
        {
            sub_6629D0(
                &dtSec,
                reinterpret_cast<unsigned int *>(&deltaYawRad),
                yawState,
                &turret->yawSpeedRad,
                1);
            applyYaw = true;
        }
        else if (std::fabs(turret->yawSpeedRad) >= 0.02f)
        {
            uint32_t zeroTarget = 0;
            sub_662C30(&dtSec, &zeroTarget, yawState, &turret->yawSpeedRad);
            applyYaw = true;
        }
        else
        {
            turret->yawSpeedRad = 0.0f;
        }

        if (applyYaw)
        {
            const float halfStep = 0.5f * dtSec * turret->yawSpeedRad;
            const float s = std::sin(halfStep);
            const float c = std::cos(halfStep);
            const G4Quatf nextTurretQuat{
                turretQuat->y * s + turretQuat->x * c,
                turretQuat->y * c - turretQuat->x * s,
                turretQuat->z * c + turretQuat->w * s,
                turretQuat->w * c - turretQuat->z * s
            };
            SetSceneNodeLocalRotation(turretNode, nextTurretQuat);
        }

        ReleaseSceneNodeRef(barrelNode);
        ReleaseSceneNodeRef(turretNode);
    }

    shootBehavior->m_flag4Byte3C = 0;
    return AsLegacyPtr(shootBehavior);
}

// Function: WeaponAimBehaviorFlag4::vslot4_aim  (binary VA: 0x5a8d60)
uint32_t WeaponAimBehaviorFlag4::vslot4_aim(int *arg)
{
    const uint32_t ready = static_cast<uint32_t>(sub_637910());
    if (static_cast<uint8_t>(ready) == 0)
        return ready;

    auto *subAim = static_cast<IWeaponAimBehavior *>(m_subAim);
    subAim->vslot4_aim(arg);

    auto *shootBehavior = reinterpret_cast<WeaponShootBehaviorFlag4 *>(static_cast<uintptr_t>(m_field14));
    ++shootBehavior->m_flag4Field44;
    const uint32_t turretCount = static_cast<uint32_t>(
        shootBehavior->m_flag4VecEnd - shootBehavior->m_flag4VecBegin);
    if (shootBehavior->m_flag4Field44 >= turretCount)
        shootBehavior->m_flag4Field44 = 0;
    return turretCount;
}

// Function: WeaponAimBehaviorFlag4::vslot5_isReady  (binary VA: 0x5e6830)
int32_t WeaponAimBehaviorFlag4::vslot5_isReady()
{
    return 1;
}

void WeaponAimBehaviorFlag4000::VerifyLayout()
{
    static_assert(sizeof(WeaponAimBehaviorFlag4000) == 0x24, "WeaponAimBehaviorFlag4000 size mismatch");
    static_assert(alignof(WeaponAimBehaviorFlag4000) == 4, "WeaponAimBehaviorFlag4000 align mismatch");
}

// Function: WeaponAimBehaviorFlag4000::WeaponAimBehaviorFlag4000  (binary VA: 0x5b1700)
WeaponAimBehaviorFlag4000::WeaponAimBehaviorFlag4000(void *weapon)
    : IWeaponAimBehavior(weapon)
{
}

// Function: WeaponAimBehaviorFlag4000::~WeaponAimBehaviorFlag4000  (binary VA: 0x5a7be0 / 0x5a8850)
WeaponAimBehaviorFlag4000::~WeaponAimBehaviorFlag4000() = default;

// Function: WeaponAimBehaviorFlag4000::vslot2_init  (binary VA: 0x5a7c00)
int32_t WeaponAimBehaviorFlag4000::vslot2_init()
{
    Weapon *owner = GetOwnerWeapon(this);
    auto *shootBehavior = static_cast<WeaponShootBehaviorBeam *>(owner->m_shootBehavior);
    m_fields0C[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(shootBehavior));                 // G4_PTR32
    m_fields0C[4] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&shootBehavior->m_beamField34)); // G4_PTR32
    m_fields0C[5] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&shootBehavior->m_beamField24)); // G4_PTR32
    return AsLegacyPtr(this);
}

// Function: WeaponAimBehaviorFlag4000::vslot3_update  (binary VA: 0x5d2d90)
int32_t WeaponAimBehaviorFlag4000::vslot3_update(int32_t deltaMs)
{
    sub_5D2930(AsLegacyPtr(this));

    auto *shootBehavior = reinterpret_cast<WeaponShootBehaviorBeam *>(static_cast<uintptr_t>(m_fields0C[2]));
    uint32_t *towerNode = shootBehavior->m_beamRef48;
    AddSceneNodeRef(towerNode);
    (void)GetSceneNodeLocalRotation(towerNode);
    ReleaseSceneNodeRef(towerNode);

    uint32_t *camMgr = GetCameraManager();
    if (camMgr[4] != 7u)
        return AsLegacyPtr(camMgr);

    const int activeCam = static_cast<int>(camMgr[5]);
    float yawDeg = 0.0f;
    float pitchDeg = 0.0f;
    std::memcpy(&yawDeg, &m_fields0C[0], sizeof(float));
    std::memcpy(&pitchDeg, &m_fields0C[1], sizeof(float));

    const float targetYawDeg = static_cast<float>(sub_975E90(activeCam));
    if (static_cast<float>(std::abs(static_cast<int>(targetYawDeg - yawDeg))) < 2.0f)
        yawDeg = static_cast<float>(sub_975E90(activeCam));
    else
        yawDeg += ((targetYawDeg - yawDeg) <= 0.0f) ? -2.0f : 2.0f;
    std::memcpy(&m_fields0C[0], &yawDeg, sizeof(float));

    const float targetPitchDeg = static_cast<float>(sub_975EA0(activeCam));
    if (static_cast<float>(std::abs(static_cast<int>(targetPitchDeg - pitchDeg))) < 2.0f)
        pitchDeg = static_cast<float>(sub_975EA0(activeCam));
    else
        pitchDeg += ((targetPitchDeg - pitchDeg) <= 0.0f) ? -2.0f : 2.0f;
    std::memcpy(&m_fields0C[1], &pitchDeg, sizeof(float));

    auto makeZQuatNormalized = [](float angleDeg) -> G4Quatf {
        const float halfRad = angleDeg * kHalfDegToRad;
        G4Quatf q{ 0.0f, 0.0f, std::sin(halfRad), std::cos(halfRad) };
        const float lenSq = q.w * q.w + q.z * q.z;
        if (lenSq != 0.0f)
        {
            const float inv = 1.0f / std::sqrt(lenSq);
            const float refined = (lenSq * inv * inv - 3.0f) * (-0.5f * inv);
            q.x *= refined;
            q.y *= refined;
            q.z *= refined;
            q.w *= refined;
        }
        return q;
    };

    const G4Quatf yawQuat = makeZQuatNormalized(yawDeg);
    const G4Quatf pitchQuat = makeZQuatNormalized(pitchDeg);

    auto mulQuat = [](const G4Quatf &a, const G4Quatf &b) -> G4Quatf {
        return G4Quatf{
            (a.x * b.w + b.x * a.w + a.y * b.z) - a.z * b.y,
            (a.y * b.w + b.y * a.w + a.z * b.x) - a.x * b.z,
            (a.z * b.w + b.z * a.w + a.x * b.y) - a.y * b.x,
            ((a.w * b.w - b.x * a.x) - b.y * a.y) - b.z * a.z
        };
    };

    G4Quatf towerBaseRot{};
    std::memcpy(&towerBaseRot, shootBehavior->m_beamFields50, sizeof(G4Quatf));
    towerNode = shootBehavior->m_beamRef48;
    AddSceneNodeRef(towerNode);
    SetSceneNodeLocalRotation(towerNode, mulQuat(yawQuat, towerBaseRot));
    ReleaseSceneNodeRef(towerNode);

    G4Quatf bodyBaseRot{};
    std::memcpy(&bodyBaseRot, shootBehavior->m_beamFields60, sizeof(G4Quatf));
    uint32_t *bodyNode = shootBehavior->m_beamRef4C;
    AddSceneNodeRef(bodyNode);
    SetSceneNodeLocalRotation(bodyNode, mulQuat(pitchQuat, bodyBaseRot));
    ReleaseSceneNodeRef(bodyNode);

    sub_5CC960(AsLegacyPtr(this));

    auto *cannonPool = reinterpret_cast<ObjectPoolRaw<Cannonball> *>(static_cast<uintptr_t>(m_fields0C[4]));
    PoolIterator<Cannonball> iter{ 0u, cannonPool };
    if (cannonPool->Size() != 0 && cannonPool->begin[0].isActive == 0)
        sub_5AA230(reinterpret_cast<unsigned int *>(&iter));

    while (iter.index < cannonPool->Size())
    {
        cannonPool->begin[iter.index].object->Update(deltaMs);

        const size_t updatedCount = cannonPool->Size();
        auto *shootData = static_cast<WeaponShootData *>(shootBehavior->m_shootData);
        if (static_cast<uint32_t>(sub_637510()) > shootData->m_projectileMaxLifeTime)
        {
            Cannonball *expired = (iter.index < updatedCount) ? cannonPool->begin[iter.index].object : nullptr;
            expired->hide(false);

            auto &slot = cannonPool->begin[iter.index];
            slot.isActive = 0;
            slot.age = 0;

            for (int32_t scan = cannonPool->activeCount - 1; scan >= 0; --scan)
            {
                if (cannonPool->begin[scan].isActive == 0)
                {
                    auto &tail = cannonPool->begin[cannonPool->activeCount - 1];
                    const auto saved = cannonPool->begin[scan];
                    cannonPool->begin[scan] = tail;
                    tail = saved;
                    tail.isActive = 0;
                    --cannonPool->activeCount;
                }
            }
        }

        const size_t postCount = cannonPool->Size();
        if (iter.index < postCount)
        {
            uint32_t nextIdx = iter.index + 1;
            while (nextIdx < postCount && cannonPool->begin[nextIdx].isActive == 0)
                ++nextIdx;
            iter.index = nextIdx;
        }
    }
    return static_cast<int32_t>(iter.index);
}

// Function: WeaponAimBehaviorFlag4000::vslot4_aim  (binary VA: 0x5c84f0)
uint32_t WeaponAimBehaviorFlag4000::vslot4_aim(int *arg)
{
    m_fields0C[3] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg)); // G4_PTR32

    auto *shootBehavior = reinterpret_cast<WeaponShootBehaviorBeam *>(static_cast<uintptr_t>(m_fields0C[2]));
    shootBehavior->vslot11_setAnimState(3, 1);

    uint32_t *bodyNode = shootBehavior->m_beamRef4C;
    AddSceneNodeRef(bodyNode);
    G4Mat4f bodyWorldMat{};
    sub_5C8490(
        reinterpret_cast<uint32_t *>(bodyWorldMat.m),
        reinterpret_cast<uint32_t *>(GetSceneNodeWorldMatrix(bodyNode)));
    ReleaseSceneNodeRef(bodyNode);

    G4Mat4f spawnMat{};
    sub_5C8490(
        reinterpret_cast<uint32_t *>(spawnMat.m),
        reinterpret_cast<uint32_t *>(GetSceneNodeWorldMatrix(shootBehavior->m_beamRef44)));

    auto *cannonPool = reinterpret_cast<unsigned int *>(static_cast<uintptr_t>(m_fields0C[4]));
    auto *cannonball = reinterpret_cast<Cannonball *>(static_cast<uintptr_t>(sub_5F2D20(cannonPool)));
    sub_638D80(
        reinterpret_cast<uint32_t *>(cannonball),
        reinterpret_cast<glitch::core::CMatrix4<float> *>(spawnMat.m));

    auto *aimData = static_cast<WeaponAimData *>(m_aimData);
    const float speed = aimData->m_cannonBallSpeed;
    G4Vec3f launchVel{
        -bodyWorldMat.m[0] * speed,
        -bodyWorldMat.m[1] * speed,
        -bodyWorldMat.m[2] * speed
    };
    sub_6374A0(AsLegacyPtr(cannonball), AsLegacyPtr(&launchVel));
    cannonball->m_field1E0 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg)); // G4_PTR32
    sub_6374D0(reinterpret_cast<uint32_t **>(cannonball));

    uint32_t *camMgr = GetCameraManager();
    G4_VCALL<void>(camMgr[5], 64);

    const uint32_t nowMs = dword_20DDD80;
    GetOwnerWeapon(this)->m_lastShootTimeMs = nowMs;
    cannonball->m_field238 = static_cast<int32_t>(nowMs);
    return nowMs;
}

// Function: WeaponAimBehaviorFlag4000::vslot5_isReady  (binary VA: 0x5e6880)
int32_t WeaponAimBehaviorFlag4000::vslot5_isReady()
{
    return 1;
}

void WeaponAimBehaviorFlag8::VerifyLayout()
{
    static_assert(sizeof(WeaponAimBehaviorFlag8) == 0x14, "WeaponAimBehaviorFlag8 size mismatch");
    static_assert(alignof(WeaponAimBehaviorFlag8) == 4, "WeaponAimBehaviorFlag8 align mismatch");
    static_assert(offsetof(WeaponAimBehaviorFlag8, m_subAim) == 0x0c, "m_subAim offset mismatch");
    static_assert(offsetof(WeaponAimBehaviorFlag8, m_shootBehavior) == 0x10, "m_shootBehavior offset mismatch");
}

// Function: WeaponAimBehaviorFlag8::WeaponAimBehaviorFlag8  (binary VA: 0x637600)
WeaponAimBehaviorFlag8::WeaponAimBehaviorFlag8(void *weapon)
    : IWeaponAimBehavior(weapon)
{
}

// Function: WeaponAimBehaviorFlag8::~WeaponAimBehaviorFlag8  (binary VA: 0x61ef80 / 0x61f1c0)
WeaponAimBehaviorFlag8::~WeaponAimBehaviorFlag8()
{
    if (m_subAim != nullptr)
        G4_VCALL<void>(m_subAim, 4);
    m_subAim = nullptr;
}

// Function: WeaponAimBehaviorFlag8::vslot2_init  (binary VA: 0x61f530)
int32_t WeaponAimBehaviorFlag8::vslot2_init()
{
    Weapon *owner = GetOwnerWeapon(this);
    m_shootBehavior = owner->m_shootBehavior;

    const bool usePreset36 = (static_cast<uint8_t>(sub_5B1AE0(AsLegacyPtr(owner))) != 0);
    owner = GetOwnerWeapon(this);

    IWeaponAimBehavior *subAim = nullptr;
    if (usePreset36)
    {
        void *mem = AllocRaw(sizeof(WeaponAimBehaviorPreset36));
        subAim = new (mem) WeaponAimBehaviorPreset36(owner);
    }
    else
    {
        void *mem = AllocRaw(sizeof(WeaponAimBehaviorDefault));
        subAim = new (mem) WeaponAimBehaviorDefault(owner);
    }
    m_subAim = subAim;
    subAim->m_aimData = &GetOwnerWeapon(this)->m_aimData;
    return subAim->vslot2_init();
}

// Function: WeaponAimBehaviorFlag8::vslot3_update  (binary VA: 0x61ef10)
int32_t WeaponAimBehaviorFlag8::vslot3_update(int32_t deltaMs)
{
    return static_cast<IWeaponAimBehavior *>(m_subAim)->vslot3_update(deltaMs);
}

// Function: WeaponAimBehaviorFlag8::vslot4_aim  (binary VA: 0x61ef30)
uint32_t WeaponAimBehaviorFlag8::vslot4_aim(int *arg)
{
    static_cast<IWeaponAimBehavior *>(m_subAim)->vslot4_aim(arg);

    auto *shootBehavior = static_cast<WeaponShootBehaviorFlag8 *>(m_shootBehavior);
    ++shootBehavior->m_currentMuzzleIndex;

    const uint32_t muzzleCount = static_cast<uint32_t>(
        shootBehavior->m_muzzleNodesEnd - shootBehavior->m_muzzleNodesBegin);
    if (static_cast<uint32_t>(shootBehavior->m_currentMuzzleIndex) >= muzzleCount)
        shootBehavior->m_currentMuzzleIndex = 0;
    return muzzleCount;
}

// Function: WeaponAimBehaviorFlag8::vslot5_isReady  (binary VA: 0x6533b0)
int32_t WeaponAimBehaviorFlag8::vslot5_isReady()
{
    return 1;
}

void WeaponAimBehaviorDefault::VerifyLayout()
{
    static_assert(sizeof(WeaponAimBehaviorDefault) == 0x24, "WeaponAimBehaviorDefault size mismatch");
    static_assert(alignof(WeaponAimBehaviorDefault) == 4, "WeaponAimBehaviorDefault align mismatch");
    static_assert(offsetof(WeaponAimBehaviorDefault, m_timeSinceLastAimMs) == 0x10, "m_timeSinceLastAimMs offset mismatch");
    static_assert(offsetof(WeaponAimBehaviorDefault, m_wasFiredThisFrame) == 0x18, "m_wasFiredThisFrame offset mismatch");
    static_assert(offsetof(WeaponAimBehaviorDefault, m_coneNormalized) == 0x1c, "m_coneNormalized offset mismatch");
    static_assert(offsetof(WeaponAimBehaviorDefault, m_isAimComplete) == 0x21, "m_isAimComplete offset mismatch");
    static_assert(offsetof(WeaponAimBehaviorDefault, m_isAimActive) == 0x22, "m_isAimActive offset mismatch");
}

// Function: WeaponAimBehaviorDefault::WeaponAimBehaviorDefault  (binary VA: 0x6372c0)
WeaponAimBehaviorDefault::WeaponAimBehaviorDefault(void *weapon)
    : IWeaponAimBehavior(weapon),
      m_timeSinceLastAimMs(0.0f),
      m_coneStepPerShot(0.0f),
      m_wasFiredThisFrame(false),
      m_coneNormalized(0.0f)
{
}

// Function: WeaponAimBehaviorDefault::~WeaponAimBehaviorDefault  (binary VA: 0x653320 / 0x653570)
WeaponAimBehaviorDefault::~WeaponAimBehaviorDefault() = default;

// Function: WeaponAimBehaviorDefault::vslot2_init  (binary VA: 0x61ed60)
int32_t WeaponAimBehaviorDefault::vslot2_init()
{
    InitDefaultAimCone(this);
    return AsLegacyPtr(this);
}

// Function: WeaponAimBehaviorDefault::vslot3_update  (binary VA: 0x61fc70)
int32_t WeaponAimBehaviorDefault::vslot3_update(int32_t deltaMs)
{
    UpdateDefaultAimConeAndAnim(this, deltaMs);
    return 0;
}

// Function: WeaponAimBehaviorDefault::vslot4_aim  (binary VA: 0x622ab0)
uint32_t WeaponAimBehaviorDefault::vslot4_aim(int *arg)
{
    auto *shooter = reinterpret_cast<uint8_t *>(arg);
    G4Vec3f muzzlePos = m_shootBehavior->vslot8_getMuzzleDir();
    G4Vec3f muzzleDir = m_shootBehavior->vslot7_getMuzzlePos();
    m_shootBehavior->vslot13_onReload();
    NormalizeVec3Fast(muzzleDir);

    if (G4_VCALL<int>(shooter, 456) != 0)
    {
        const int32_t flags0 = *reinterpret_cast<const int32_t *>(shooter + 1872);
        const int32_t flags1 = *reinterpret_cast<const int32_t *>(shooter + 1876);
        if ((flags0 & 0x100) != 0 && flags0 >= 0 && (flags1 & 1) == 0 && (flags1 & 4) == 0)
        {
            const int vehicle = G4_VCALL<int>(shooter, 456);
            sub_8707F0(vehicle);
        }
    }

    m_shootBehavior->vslot11_setAnimState(3, 0);

    Weapon *owner = GetOwnerWeapon(this);
    if (owner->m_pellets > 0)
    {
        for (int32_t pelletIdx = 0; pelletIdx < GetOwnerWeapon(this)->m_pellets; ++pelletIdx)
        {
            G4Vec3f shotOrigin = muzzlePos;
            G4Vec3f shotDir{};
            G4Vec3f baseDir = muzzleDir;

            if (G4_VCALL<uint8_t>(shooter, 568) != 0)
            {
                G4Vec3f camOrigin{};
                sub_974130(AsLegacyPtr(&camOrigin), AsLegacyPtr(GetCameraManager()));
                muzzlePos = camOrigin;
                shotOrigin = camOrigin;

                G4Vec3f camTarget{};
                sub_974210(reinterpret_cast<uint32_t *>(&camTarget.x), AsLegacyPtr(GetCameraManager()));
                shotDir = G4Vec3f{
                    camTarget.x - muzzlePos.x,
                    camTarget.y - muzzlePos.y,
                    camTarget.z - muzzlePos.z
                };
                baseDir = muzzleDir;
            }
            else
            {
                if (*reinterpret_cast<uint32_t *>(shooter + 2296) != 0)
                {
                    G4Vec3f targetPos{};
                    sub_986D80(AsLegacyPtr(&targetPos), reinterpret_cast<int *>(shooter + 2296));
                    G4Vec3f toTarget{
                        targetPos.x - muzzlePos.x,
                        targetPos.y - muzzlePos.y,
                        targetPos.z - muzzlePos.z
                    };
                    NormalizeVec3Fast(toTarget);

                    const bool isVehicleMounted = sub_5B1B10(AsLegacyPtr(GetOwnerWeapon(this)));
                    const float cosAngle =
                        muzzleDir.x * toTarget.x + muzzleDir.y * toTarget.y + muzzleDir.z * toTarget.z;
                    // Vehicle-mounted weapons only snap to the target within ~2 degrees (cos(2 deg)).
                    if (!isVehicleMounted || cosAngle > 0.9993908270285325)
                        muzzleDir = toTarget;
                }
                else if (static_cast<uint8_t>(sub_9878E0(AsLegacyPtr(shooter))) != 0
                         && !sub_5B1B10(AsLegacyPtr(GetOwnerWeapon(this))))
                {
                    G4Vec3f aimAxis{};
                    sub_8E9360(AsLegacyPtr(&aimAxis), AsLegacyPtr(shooter), 0);
                    muzzleDir = G4Vec3f{ -aimAxis.x, -aimAxis.y, -aimAxis.z };
                }

                auto *aimData = static_cast<WeaponAimData *>(m_aimData);
                const float minCone = aimData->m_minCone;
                const float maxCone = aimData->m_maxCone;
                baseDir = muzzleDir;
                if (minCone == 0.0f && maxCone == 0.0f)
                {
                    shotDir = muzzleDir;
                }
                else
                {
                    const float accuracyMod = (G4_VCALL<uint8_t>(shooter, 724) != 0)
                        ? *reinterpret_cast<const float *>(shooter + 2244)
                        : *reinterpret_cast<const float *>(shooter + 2516);
                    const float spreadDeg =
                        (((maxCone - minCone) * m_coneNormalized) + minCone)
                        * *reinterpret_cast<const float *>(shooter + 2520)
                        * accuracyMod;
                    std::memcpy(&GetOwnerWeapon(this)->m_field228, &spreadDeg, sizeof(float));

                    const int randPitch = static_cast<int>(lrand48());
                    const int randRoll = static_cast<int>(lrand48());
                    const float halfSpreadRad = (spreadDeg * 0.00004363323f) * static_cast<float>(randPitch % 201 - 100);
                    const float sinSpread = std::sin(halfSpreadRad);
                    const float cosSpread = std::cos(halfSpreadRad);
                    const float rollRad = static_cast<float>(randRoll % 201 - 100) * 0.015707964f;
                    const float sinRoll = std::sin(rollRad);
                    const float cosRoll = std::cos(rollRad);

                    const float qx = muzzleDir.z * sinRoll * cosSpread + sinSpread * cosRoll;
                    const float qy = muzzleDir.y * sinRoll * cosSpread - sinSpread * (sinRoll * muzzleDir.x);
                    const float qz = muzzleDir.y * sinRoll * sinSpread + (sinRoll * muzzleDir.x) * cosSpread;
                    const float tw = 2.0f * (cosRoll * cosSpread - sinSpread * (muzzleDir.z * sinRoll));

                    const float cx = muzzleDir.z * qy - muzzleDir.y * qx;
                    const float cy = muzzleDir.x * qx - muzzleDir.z * qz;
                    const float cz = muzzleDir.y * qz - muzzleDir.x * qy;

                    shotDir.x = (cx * tw + muzzleDir.x) + 2.0f * (cz * qy - cy * qx);
                    shotDir.y = (cy * tw + muzzleDir.y) + 2.0f * (qx * cx - cz * qz);
                    shotDir.z = (tw * cz + muzzleDir.z) + 2.0f * (qz * cy - qy * cx);
                }

                m_wasFiredThisFrame = true;
                shotOrigin = muzzlePos;
            }

            NormalizeVec3Fast(shotDir);
            vslot6_applyAim(arg, &shotOrigin, &shotDir, &baseDir);
        }
    }

    if (sub_97FD30(AsLegacyPtr(shooter)))
    {
        uint32_t *camMgr = GetCameraManager();
        G4_VCALL<void>(camMgr[5], 64);
    }

    uint32_t result = static_cast<uint32_t>(sub_5B1C70(AsLegacyPtr(GetOwnerWeapon(this))));
    if (shooter[3543] != 0 && sub_97FD30(AsLegacyPtr(shooter)))
    {
        ++dword_20D7090;
        result = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dword_20D7090)); // G4_PTR32
    }
    return result & 0xFFu;
}

// Function: WeaponAimBehaviorDefault::vslot5_isReady  (binary VA: 0x5e6820)
int32_t WeaponAimBehaviorDefault::vslot5_isReady()
{
    return 1;
}

// Function: WeaponAimBehaviorDefault::vslot6_applyAim  (binary VA: 0x645150)
int32_t WeaponAimBehaviorDefault::vslot6_applyAim(int32_t *a2, void *a3, void *a4, void * /*a5*/)
{
    auto *shooter = reinterpret_cast<uint8_t *>(a2);
    auto *origin = static_cast<G4Vec3f *>(a3);
    auto *dirInOut = static_cast<G4Vec3f *>(a4);

    uint32_t rayFilter = 0x8000u;
    if (sub_97FD30(AsLegacyPtr(shooter)))
    {
        rayFilter = 32776u;
        if (G4_VCALL<int>(shooter, 456) != 0)
        {
            const int32_t flags0 = *reinterpret_cast<const int32_t *>(shooter + 1872);
            const int32_t flags1 = *reinterpret_cast<const int32_t *>(shooter + 1876);
            if ((flags0 & 0x100) != 0 && flags0 >= 0 && (flags1 & 1) == 0)
                rayFilter = ((flags1 & 4) == 4) ? 32776u : 32783u;
        }
    }

    G4Vec3f offsetVec{ 0.0f, 0.0f, 0.0f };
    if (G4_VCALL<uint8_t>(shooter, 568) == 0)
    {
        const float rayOffset = static_cast<WeaponAimData *>(m_aimData)->m_raycastOffset;
        offsetVec = G4Vec3f{ dirInOut->x * rayOffset, dirInOut->y * rayOffset, dirInOut->z * rayOffset };
    }

    Weapon *owner = GetOwnerWeapon(this);
    const float rangeCm = static_cast<float>(sub_5B2260(AsLegacyPtr(owner)));

    RaycastHitResult hitResult{};
    hitResult.hitType = -1;
    hitResult.materialId = -1;
    hitResult.subShapeId = -1;

    RaycastQueryDesc query{};
    query.vptr = &off_204B138;
    query.flags04 = 0;
    query.filterMask = rayFilter;
    query.flag0C = 1;
    query.reserved10 = 0;
    query.startPos = G4Vec3f{
        origin->x - offsetVec.x,
        origin->y - offsetVec.y,
        origin->z - offsetVec.z
    };
    query.endPos = G4Vec3f{
        origin->x + dirInOut->x * rangeCm,
        origin->y + dirInOut->y * rangeCm,
        origin->z + dirInOut->z * rangeCm
    };

    const int physicsWorld = sub_6645E0();
    const bool didHit = (G4_VCALL<uint8_t>(physicsWorld, 48, &query, &hitResult) != 0);

    void *hitObject = nullptr;
    if (hitResult.physicsHandle != 0)
    {
        void *bodyOwner = G4_VCALL<void *>(hitResult.physicsHandle, 256);
        if (bodyOwner != nullptr
            && bodyOwner != static_cast<void *>(shooter)
            && bodyOwner != G4_VCALL<void *>(shooter, 456))
        {
            hitObject = bodyOwner;
        }
    }

    if (didHit)
    {
        *dirInOut = hitResult.hitPos;
    }
    else
    {
        const float missRangeCm = static_cast<float>(sub_5B2260(AsLegacyPtr(GetOwnerWeapon(this))));
        dirInOut->x = origin->x + dirInOut->x * missRangeCm;
        dirInOut->y = origin->y + dirInOut->y * missRangeCm;
        dirInOut->z = origin->z + dirInOut->z * missRangeCm;
    }

    if (hitObject != nullptr)
    {
        owner = GetOwnerWeapon(this);
        const bool damageApplied = (sub_5E3BB0(
            reinterpret_cast<uint32_t *>(owner),
            AsLegacyPtr(shooter),
            reinterpret_cast<int *>(hitObject),
            AsLegacyPtr(&hitResult),
            1.0f) != 0);
        const int32_t damageInfoId = owner->m_damageInfoID;

        if (damageApplied)
        {
            if (HasRttiType(hitObject, &dword_20D75F0))
            {
                if (damageInfoId >= 0 && static_cast<uint32_t>(damageInfoId) < dword_20D9EA0)
                {
                    const auto *dmgEntry =
                        reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(dword_20D9E90))
                        + 24 * damageInfoId;
                    int32_t hitVfxId = *reinterpret_cast<const int32_t *>(dmgEntry + 12);
                    if (sub_97FD30(AsLegacyPtr(hitObject)) && sub_8F4E30(AsLegacyPtr(hitObject)))
                        hitVfxId = *reinterpret_cast<const int32_t *>(dmgEntry + 16);

                    if (sub_78CBA0(GetVfxManager(), hitVfxId))
                        SpawnOneShotVfx(hitVfxId, hitResult.hitPos, nullptr, nullptr);
                }
                // -1.0f bit-pattern passed as int* in legacy sub_913030 ABI.
                sub_913030(
                    AsLegacyPtr(hitObject),
                    23,
                    0,
                    reinterpret_cast<int *>(static_cast<uintptr_t>(0xBF800000u)));
            }
            else if (HasRttiType(hitObject, &dword_20D68D0))
            {
                auto *hitVehicle = static_cast<uint32_t *>(hitObject);
                if (hitVehicle[195] != 0)
                {
                    G4Vec3f delta{
                        dirInOut->x - origin->x,
                        dirInOut->y - origin->y,
                        dirInOut->z - origin->z
                    };
                    const float *normDir = sub_5ED3D0(&delta.x);
                    if (static_cast<uint8_t>(sub_655470(AsLegacyPtr(hitVehicle))) == 0)
                    {
                        auto *physBody = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(hitVehicle[195]));
                        void *physBase = reinterpret_cast<uint8_t *>(physBody)
                                       + *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*physBody - 12));
                        const float bulletForce =
                            static_cast<float>(static_cast<WeaponAimData *>(m_aimData)->m_bulletForce);
                        G4Vec3f impulse{
                            normDir[0] * bulletForce,
                            normDir[1] * bulletForce,
                            normDir[2] * bulletForce
                        };
                        G4_VCALL<void>(physBase, 84, &impulse, &hitResult.hitPos);
                    }

                    if (damageInfoId >= 0 && static_cast<uint32_t>(damageInfoId) < dword_20D9EA0)
                    {
                        const auto *dmgEntry =
                            reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(dword_20D9E90))
                            + 24 * damageInfoId;
                        const int32_t vehicleVfxId = *reinterpret_cast<const int32_t *>(dmgEntry + 16);
                        if (sub_78CBA0(GetVfxManager(), vehicleVfxId))
                            SpawnOneShotVfx(vehicleVfxId, hitResult.hitPos, nullptr, nullptr);
                    }
                }
            }
        }
    }
    else if (didHit)
    {
        const int32_t damageInfoId = GetOwnerWeapon(this)->m_damageInfoID;
        const auto *dmgEntry =
            reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(dword_20D9E90))
            + 24 * damageInfoId;
        const int32_t worldVfxId = *reinterpret_cast<const int32_t *>(dmgEntry + 20);
        if (sub_78CBA0(GetVfxManager(), worldVfxId))
            SpawnOneShotVfx(worldVfxId, hitResult.hitPos, nullptr, nullptr);
    }

    const float dx = origin->x - dirInOut->x;
    const float dy = origin->y - dirInOut->y;
    const float dz = origin->z - dirInOut->z;
    // Only spawn bullet trace / impact beam when shot travels farther than 50 cm (2500 cm^2).
    if (dx * dx + dy * dy + dz * dz > 2500.0f)
    {
        auto *aimData = static_cast<WeaponAimData *>(m_aimData);
        if (aimData->m_bulletTraceWidth > 0)
        {
            const float widthFloat = static_cast<float>(aimData->m_bulletTraceWidth);
            int widthBits = 0;
            std::memcpy(&widthBits, &widthFloat, sizeof(int));
            sub_97DED0(
                reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(dword_20D5900)),
                &origin->x,
                &dirInOut->x,
                didHit ? 1 : 0,
                reinterpret_cast<uint32_t *>(&hitResult.hitNormal.x),
                widthBits,
                aimData->m_bulletTraceImpactVFX,
                &aimData->m_bulletTraceHeadColor,
                &aimData->m_bulletTraceTailColor);
        }
        else
        {
            auto *vfxBehavior = static_cast<IWeaponVFXBehavior *>(GetOwnerWeapon(this)->m_vfxBehavior);
            G4Vec3f startCopy = *origin;
            G4Vec3f endCopy = *dirInOut;
            vfxBehavior->vslot5_spawnImpact(AsLegacyPtr(shooter), &startCopy.x, &endCopy.x);
        }
    }

    if (shooter[3543] != 0)
    {
        G4Vec3f startCopy = *origin;
        G4Vec3f endCopy = *dirInOut;
        sub_9BA510(
            AsLegacyPtr(shooter),
            reinterpret_cast<int *>(&startCopy.x),
            reinterpret_cast<int *>(&endCopy.x),
            AsLegacyPtr(hitObject));
    }

    if (hitResult.physicsHandle != 0)
    {
        return sub_5459F0(
            &hitResult.physicsHandle,
            reinterpret_cast<void *>(static_cast<uintptr_t>(hitResult.physicsHandle + 4)));
    }
    return 0;
}

void WeaponAimBehaviorPreset36::VerifyLayout()
{
    static_assert(sizeof(WeaponAimBehaviorPreset36) == 0x24, "WeaponAimBehaviorPreset36 size mismatch");
    static_assert(alignof(WeaponAimBehaviorPreset36) == 4, "WeaponAimBehaviorPreset36 align mismatch");
}

WeaponAimBehaviorPreset36::WeaponAimBehaviorPreset36(void *weapon)
    : WeaponAimBehaviorDefault(weapon)
{
}

// Function: WeaponAimBehaviorPreset36::~WeaponAimBehaviorPreset36  (binary VA: 0x5e6e10 / 0x5e7990)
WeaponAimBehaviorPreset36::~WeaponAimBehaviorPreset36() = default;

// Function: WeaponAimBehaviorPreset36::vslot6_applyAim  (binary VA: 0x5d10b0)
int32_t WeaponAimBehaviorPreset36::vslot6_applyAim(int32_t *a2, void *a3, void *a4, void * /*a5*/)
{
    auto *shooter = reinterpret_cast<uint8_t *>(a2);
    auto *origin = static_cast<G4Vec3f *>(a3);
    auto *dir = static_cast<G4Vec3f *>(a4);

    auto *shootData = static_cast<WeaponShootData *>(m_shootBehavior->m_shootData);
    struct TemplateIdRaw {
        uint32_t        vptr;
        int32_t         hash;
        G4CowStringSlot name;
    } templateId{};
    sub_AB7AC0(&templateId, reinterpret_cast<glf::Self *>(shootData->m_projectilePrimitive.data));

    uint8_t *spawnedProjectile = nullptr;
    uint32_t localProjHandle = 0;
    const uint32_t nameLen = *reinterpret_cast<const uint32_t *>(templateId.name.data - 12);

    if (nameLen != 0)
    {
        if (byte_20D4A50 == 0
            && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50)) != 0)
        {
            sub_5AB200();
            _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50));
            __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5ABAF0), &dword_20D4A60, &unk_20D1280);
        }

        void *gameObjMgr = (byte_20D4A64 == 0) ? static_cast<void *>(&dword_20D4A60) : nullptr;
        const int templateEntry =
            (*reinterpret_cast<const uint32_t *>(templateId.name.data - 12) != 0)
                ? sub_5C87B0(AsLegacyPtr(gameObjMgr), templateId.name.data)
                : 0;
        uint8_t *candidate = sub_5EE7E0(reinterpret_cast<void *>(static_cast<uintptr_t>(templateEntry)));

        if (candidate != nullptr && HasRttiType(candidate, &dword_20D4410))
        {
            auto *projObj = reinterpret_cast<LevelObject *>(candidate);
            projObj->enable();
            projObj->init();
            sub_C17CB0(AsLegacyPtr(candidate));
            sub_5CEC00(
                reinterpret_cast<int *>(candidate),
                AsLegacyPtr(a2),
                AsLegacyPtr(GetOwnerWeapon(this)));

            const float fuseTime = *reinterpret_cast<const float *>(candidate + 600);
            const uint8_t explodeOnImpact = candidate[604];
            if (std::fabs(fuseTime) < 1.0e-6f && explodeOnImpact == 0 && a2 != nullptr)
            {
                const uint32_t targetPtr = static_cast<uint32_t>(a2[283]);
                if (targetPtr != 0)
                    *reinterpret_cast<uint32_t *>(candidate + 572) =
                        *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(targetPtr + 60));
            }

            localProjHandle = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(candidate)); // G4_PTR32
            RegisterHandleRef(&localProjHandle, candidate + 12);
            spawnedProjectile = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(localProjHandle));
        }
    }

    // Bind weapon's intrusive handle at +0x298 (m_holder) to the spawned projectile (or null).
    Weapon *owner = GetOwnerWeapon(this);
    auto *ownerHandleSlot = reinterpret_cast<uint32_t *>(&owner->m_holder);
    if (*ownerHandleSlot != 0)
    {
        sub_5459F0(
            ownerHandleSlot,
            reinterpret_cast<void *>(static_cast<uintptr_t>(*ownerHandleSlot + 16)));
    }
    if (spawnedProjectile != nullptr)
    {
        *ownerHandleSlot = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(spawnedProjectile)); // G4_PTR32
        RegisterHandleRef(ownerHandleSlot, spawnedProjectile + 12);
    }
    else
    {
        *ownerHandleSlot = 0;
    }

    if (*reinterpret_cast<uint32_t *>(&GetOwnerWeapon(this)->m_holder) != 0)
    {
        auto *proj = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(localProjHandle));
        if (*reinterpret_cast<const float *>(proj + 600) >= 1.0e-6f)
        {
            const float dirLen = std::sqrt(dir->x * dir->x + dir->y * dir->y + dir->z * dir->z);
            if (std::fabs(dirLen) >= 1.0e-6f)
            {
                G4Vec3f normDir = *dir;
                NormalizeVec3Fast(normDir);
                std::memcpy(proj + 576, &normDir, sizeof(G4Vec3f));
            }
        }

        sub_5CF850(reinterpret_cast<float *>(proj));
        if (localProjHandle != 0)
        {
            sub_5459F0(
                &localProjHandle,
                reinterpret_cast<void *>(static_cast<uintptr_t>(localProjHandle + 16)));
        }
        localProjHandle = 0;

        if (G4_VCALL<int>(shooter, 456) != 0)
        {
            const int32_t flags0 = a2[468];
            const int32_t flags1 = a2[469];
            if ((flags0 & 0x100) != 0 && flags0 >= 0 && (flags1 & 1) == 0 && (flags1 & 4) == 0)
            {
                const int vehicle = G4_VCALL<int>(shooter, 456);
                if (static_cast<uint8_t>(sub_8707F0(vehicle)) != 0)
                    sub_870960(G4_VCALL<int>(shooter, 456));
            }
        }
    }

    if (shooter[3543] != 0)
    {
        owner = GetOwnerWeapon(this);
        const float rangeMod = static_cast<float>(sub_5B1C90(AsLegacyPtr(owner), 7));
        const float effectiveRange = static_cast<float>(
            static_cast<int>(rangeMod * static_cast<float>(owner->m_radius) + 0.5f));
        G4Vec3f startPos = *origin;
        G4Vec3f endPos{
            startPos.x + dir->x * effectiveRange,
            startPos.y + dir->y * effectiveRange,
            startPos.z + dir->z * effectiveRange
        };
        sub_9BA510(
            AsLegacyPtr(shooter),
            reinterpret_cast<int *>(&startPos.x),
            reinterpret_cast<int *>(&endPos.x),
            0);
    }

    if (localProjHandle != 0)
    {
        sub_5459F0(
            &localProjHandle,
            reinterpret_cast<void *>(static_cast<uintptr_t>(localProjHandle + 16)));
    }
    localProjHandle = 0;
    g4_std::string::Destroy(&templateId.name);
    return 0;
}

void WeaponAimBehaviorPreset37::VerifyLayout()
{
    static_assert(sizeof(WeaponAimBehaviorPreset37) == 0x24, "WeaponAimBehaviorPreset37 size mismatch");
    static_assert(alignof(WeaponAimBehaviorPreset37) == 4, "WeaponAimBehaviorPreset37 align mismatch");
}

WeaponAimBehaviorPreset37::WeaponAimBehaviorPreset37(void *weapon)
    : WeaponAimBehaviorDefault(weapon)
{
}

// Function: WeaponAimBehaviorPreset37::~WeaponAimBehaviorPreset37  (binary VA: 0x653460 / 0x653480)
WeaponAimBehaviorPreset37::~WeaponAimBehaviorPreset37() = default;

// Function: WeaponAimBehaviorPreset37::vslot6_applyAim  (binary VA: 0x61f7c0)
int32_t WeaponAimBehaviorPreset37::vslot6_applyAim(int32_t *a2, void * /*a3*/, void * /*a4*/, void * /*a5*/)
{
    Weapon *owner = GetOwnerWeapon(this);
    const uint32_t damageFilterFlags = owner->m_damageFilterFlags;
    const int angle = sub_5B18C0(AsLegacyPtr(owner));
    const float radius = static_cast<float>(sub_5B2260(AsLegacyPtr(owner)));
    const float damagePerPellet = static_cast<float>(sub_5B2200(AsLegacyPtr(owner)));
    G4Vec3f weaponPos = owner->GetPosition();

    sub_808430(
        AsLegacyPtr(GetExplosionManager()),
        &weaponPos.x,
        damagePerPellet,
        0.0f,
        radius,
        reinterpret_cast<uint32_t *>(a2),
        angle,
        1,
        static_cast<int>(damageFilterFlags),
        nullptr);
    return 0;
}

void WeaponAimBehaviorType5::VerifyLayout()
{
    static_assert(sizeof(WeaponAimBehaviorType5) == 0x2c, "WeaponAimBehaviorType5 size mismatch");
    static_assert(alignof(WeaponAimBehaviorType5) == 4, "WeaponAimBehaviorType5 align mismatch");
}

// Function: WeaponAimBehaviorType5::WeaponAimBehaviorType5  (binary VA: 0x637230)
WeaponAimBehaviorType5::WeaponAimBehaviorType5(void *weapon)
    : WeaponAimBehaviorDefault(weapon)
{
}

// Function: WeaponAimBehaviorType5::~WeaponAimBehaviorType5  (binary VA: 0x653440 / 0x6534b0)
WeaponAimBehaviorType5::~WeaponAimBehaviorType5() = default;

// Function: WeaponAimBehaviorType5::vslot2_init  (binary VA: 0x621880)
int32_t WeaponAimBehaviorType5::vslot2_init()
{
    InitDefaultAimCone(this);
    auto *typedShoot = static_cast<WeaponShootBehaviorType5 *>(GetOwnerWeapon(this)->m_shootBehavior);
    m_typedShootBehavior = typedShoot;
    m_shootProjectileList = &typedShoot->m_type5Field28;
    return AsLegacyPtr(this);
}

// Function: WeaponAimBehaviorType5::vslot3_update  (binary VA: 0x621f90)
int32_t WeaponAimBehaviorType5::vslot3_update(int32_t deltaMs)
{
    UpdateDefaultAimConeAndAnim(this, deltaMs);

    auto *arrowPool = static_cast<ObjectPoolRaw<Arrow> *>(m_shootProjectileList);
    PoolIterator<Arrow> iter{ 0u, arrowPool };
    if (arrowPool->Size() != 0 && arrowPool->begin[0].isActive == 0)
        sub_61FDE0(reinterpret_cast<unsigned int *>(&iter));

    uint32_t entryCount = 0;
    while (true)
    {
        entryCount = static_cast<uint32_t>(arrowPool->Size());
        if (iter.index >= entryCount)
            break;

        arrowPool->begin[iter.index].object->Update(deltaMs);

        const uint32_t updatedCount = static_cast<uint32_t>(arrowPool->Size());
        Arrow *arrow = (iter.index < updatedCount) ? arrowPool->begin[iter.index].object : nullptr;
        uint32_t lifeSeconds = 0xFFFFFFFFu;
        if (arrow->m_state != nullptr)
            lifeSeconds = *reinterpret_cast<const uint32_t *>(static_cast<const uint8_t *>(arrow->m_state) + 8) / 1000u;

        auto *shootData = static_cast<WeaponShootData *>(m_typedShootBehavior->m_shootData);
        if (shootData->m_projectileMaxLifeTime < lifeSeconds)
        {
            Arrow *expiredArrow = (iter.index < updatedCount) ? arrowPool->begin[iter.index].object : nullptr;
            expiredArrow->hide(false);

            auto &expiredSlot = arrowPool->begin[iter.index];
            expiredSlot.isActive = 0;
            expiredSlot.age = 0;

            for (int32_t scanIdx = arrowPool->activeCount - 1; scanIdx >= 0; --scanIdx)
            {
                if (arrowPool->begin[scanIdx].isActive == 0)
                {
                    auto &tailSlot = arrowPool->begin[arrowPool->activeCount - 1];
                    const auto saved = arrowPool->begin[scanIdx];
                    arrowPool->begin[scanIdx] = tailSlot;
                    tailSlot = saved;
                    tailSlot.isActive = 0;
                    --arrowPool->activeCount;
                }
            }
        }

        const uint32_t postCount = static_cast<uint32_t>(arrowPool->Size());
        if (iter.index < postCount)
        {
            uint32_t nextIdx = iter.index + 1;
            while (nextIdx < postCount && arrowPool->begin[nextIdx].isActive == 0)
                ++nextIdx;
            iter.index = nextIdx;
        }
    }
    return static_cast<int32_t>(entryCount);
}

// Function: WeaponAimBehaviorType5::vslot4_aim  (binary VA: 0x6235c0 -> 0x622ab0)
uint32_t WeaponAimBehaviorType5::vslot4_aim(int *arg)
{
    return WeaponAimBehaviorDefault::vslot4_aim(arg);
}

// Function: WeaponAimBehaviorType5::vslot6_applyAim  (binary VA: 0x64ab70)
int32_t WeaponAimBehaviorType5::vslot6_applyAim(int32_t *a2, void * /*a3*/, void *a4, void * /*a5*/)
{
    auto *aimDir = static_cast<float *>(a4);

    G4Mat4f gunArrowMat{};
    sub_622320(
        reinterpret_cast<uint32_t *>(gunArrowMat.m),
        reinterpret_cast<uint32_t *>(GetSceneNodeWorldMatrix(m_typedShootBehavior->m_type5Ref24)));

    auto *arrow = reinterpret_cast<Arrow *>(
        static_cast<uintptr_t>(sub_656550(static_cast<uint32_t *>(m_shootProjectileList))));
    if (arrow->m_state != nullptr)
        opDelete(arrow->m_state);

    // Attach ArrowFlightState functor (off_204B828, sizeof == 16).
    struct ArrowStateRaw {
        void    *vptr;
        uint8_t  stuckFlag;
        uint8_t  pad[3];
        uint32_t elapsedMs;
        Arrow   *owner;
    };
    auto *flightState = AllocRaw<ArrowStateRaw>(sizeof(ArrowStateRaw));
    flightState->vptr = &off_204B828;
    flightState->stuckFlag = 0;
    flightState->elapsedMs = 0;
    flightState->owner = arrow;
    arrow->m_state = flightState;

    if (arrow->GetGlitchSceneNode() != nullptr)
        AttachSceneNodeToWorldRoot(static_cast<uint32_t *>(arrow->GetGlitchSceneNode()));

    arrow->m_mat21C = gunArrowMat;
    arrow->m_isPooled = false;

    // Transform arrow center-of-mass local offset (m_field1CC[6..8]) into world space.
    G4Mat4f comTranslate{};
    comTranslate.m[0] = 1.0f;
    comTranslate.m[5] = 1.0f;
    comTranslate.m[10] = 1.0f;
    comTranslate.m[15] = 1.0f;
    std::memcpy(&comTranslate.m[12], &arrow->m_field1CC[6], sizeof(G4Vec3f));

    G4Mat4f comWorldMat{};
    sub_5F87C0(comWorldMat.m, arrow->m_mat21C.m, comTranslate.m);
    arrow->m_currentPos = G4Vec3f{ comWorldMat.m[12], comWorldMat.m[13], comWorldMat.m[14] };

    sub_6544F0(AsLegacyPtr(&arrow->m_quat20C), AsLegacyPtr(&arrow->m_mat21C));
    sub_6469C0(reinterpret_cast<float *>(arrow));

    G4Vec3f localDown{ 0.0f, -1.0f, 0.0f };
    sub_5EB5D0(AsLegacyPtr(&arrow->m_quat20C), &localDown.x, aimDir);

    // Local launch velocity (0, -10, 0) rotated into world space and stored at Arrow +0x2a8.
    G4Vec3f localLaunchVel{ 0.0f, -10.0f, 0.0f };
    G4Vec3f worldLaunchVel{};
    sub_654730(
        reinterpret_cast<uint32_t *>(&worldLaunchVel.x),
        AsLegacyPtr(&arrow->m_quat20C),
        reinterpret_cast<uint32_t *>(&localLaunchVel.x));
    std::memcpy(reinterpret_cast<uint8_t *>(arrow) + 680, &worldLaunchVel, sizeof(G4Vec3f));
    *reinterpret_cast<int32_t **>(reinterpret_cast<uint8_t *>(arrow) + 740) = a2;

    arrow->show(true);
    return G4_VCALL<int32_t>(m_typedShootBehavior->m_type5Ref24, 76, 0);
}

void WeaponAimBehaviorType9::VerifyLayout()
{
    static_assert(sizeof(WeaponAimBehaviorType9) == 0x48, "WeaponAimBehaviorType9 size mismatch");
    static_assert(alignof(WeaponAimBehaviorType9) == 4, "WeaponAimBehaviorType9 align mismatch");
    static_assert(offsetof(WeaponAimBehaviorType9, m_aimTarget) == 0x24, "m_aimTarget offset mismatch");
    static_assert(offsetof(WeaponAimBehaviorType9, m_aimStartPos) == 0x28, "m_aimStartPos offset mismatch");
    static_assert(offsetof(WeaponAimBehaviorType9, m_aimEndPos) == 0x34, "m_aimEndPos offset mismatch");
    static_assert(offsetof(WeaponAimBehaviorType9, m_elapsedTimeMs) == 0x40, "m_elapsedTimeMs offset mismatch");
    static_assert(offsetof(WeaponAimBehaviorType9, m_type9Short44) == 0x44, "m_type9Short44 offset mismatch");
    static_assert(offsetof(WeaponAimBehaviorType9, m_type9Short46) == 0x46, "m_type9Short46 offset mismatch");
}

// Function: WeaponAimBehaviorType9::WeaponAimBehaviorType9  (binary VA: 0x637300)
WeaponAimBehaviorType9::WeaponAimBehaviorType9(void *weapon)
    : WeaponAimBehaviorDefault(weapon),
      m_aimStartPos{ 0.0f, 0.0f, 0.0f },
      m_aimEndPos{ 0.0f, 0.0f, 0.0f },
      m_type9Short44(kInvalidShaderParamId),
      m_type9Short46(kInvalidShaderParamId)
{
    m_isAimComplete = false;
    m_isAimActive = false;
}

// Function: WeaponAimBehaviorType9::~WeaponAimBehaviorType9  (binary VA: 0x653420 / 0x6534e0)
WeaponAimBehaviorType9::~WeaponAimBehaviorType9() = default;

// Function: WeaponAimBehaviorType9::vslot3_update  (binary VA: 0x6425e0)
int32_t WeaponAimBehaviorType9::vslot3_update(int32_t deltaMs)
{
    UpdateDefaultAimConeAndAnim(this, deltaMs);

    if (!m_isAimComplete && !m_isAimActive)
        return 0;

    if (m_type9Short44 == kInvalidShaderParamId || m_type9Short46 == kInvalidShaderParamId)
    {
        void *paramMgr = *reinterpret_cast<void **>(static_cast<uintptr_t>(sub_B97E20() + 464));
        m_type9Short44 = static_cast<uint16_t>(FindShaderParameterId(paramMgr, "ShockWavePosition"));
        paramMgr = *reinterpret_cast<void **>(static_cast<uintptr_t>(sub_B97E20() + 464));
        m_type9Short46 = static_cast<uint16_t>(FindShaderParameterId(paramMgr, "ShockWaveMagnitude"));
    }

    const int activeCam = sub_974E20(GetCameraManager());
    G4Mat4f viewMat{};
    sub_622320(
        reinterpret_cast<uint32_t *>(viewMat.m),
        G4_VCALL<uint32_t *>(activeCam, 288));
    const float *proj = G4_VCALL<const float *>(activeCam, 292);

    // Compute viewProj = proj * view (column-major 4x4).
    G4Mat4f viewProj{};
    for (int col = 0; col < 4; ++col)
    {
        const float *p = &proj[col * 4];
        for (int row = 0; row < 4; ++row)
        {
            viewProj.m[col * 4 + row] =
                viewMat.m[0 * 4 + row] * p[0]
              + viewMat.m[1 * 4 + row] * p[1]
              + viewMat.m[2 * 4 + row] * p[2]
              + viewMat.m[3 * 4 + row] * p[3];
        }
    }

    auto *muzzleNode = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(m_shootBehavior->vslot9_getState()));
    const G4Vec3f muzzlePos = GetSceneNodeWorldPosition(muzzleNode);

    if (m_type9Short44 != kInvalidShaderParamId)
    {
        const float clipW =
            viewProj.m[2] * muzzlePos.x
          + viewProj.m[6] * muzzlePos.y
          + viewProj.m[10] * muzzlePos.z
          + viewProj.m[14];
        const float clipX =
            viewProj.m[0] * muzzlePos.x
          + viewProj.m[4] * muzzlePos.y
          + viewProj.m[8] * muzzlePos.z
          + viewProj.m[12];
        const float clipY =
            viewProj.m[1] * muzzlePos.x
          + viewProj.m[5] * muzzlePos.y
          + viewProj.m[9] * muzzlePos.z
          + viewProj.m[13];

        const float uvX = (clipX / clipW) * 0.5f + 0.5f;
        const float uvY = (-clipY / clipW) * 0.5f + 0.5f;
        void *paramMgr = *reinterpret_cast<void **>(static_cast<uintptr_t>(sub_B97E20() + 464));
        SetGlobalShaderVec2(paramMgr, m_type9Short44, uvX, uvY);
    }

    auto *aimData = static_cast<WeaponAimData *>(m_aimData);
    if (m_isAimComplete)
    {
        int32_t remainingMs = static_cast<int32_t>(m_elapsedTimeMs) - deltaMs;
        m_elapsedTimeMs = static_cast<uint32_t>(remainingMs);

        const float elapsedDecayMs = static_cast<float>(aimData->m_bfgChargeTime - remainingMs);
        const float osc = std::cos(aimData->m_bfgEffectOscillationFrequency * elapsedDecayMs);
        const float atten = std::exp(-elapsedDecayMs / aimData->m_bfgEffectOscillationTime);

        if (m_type9Short46 != kInvalidShaderParamId)
        {
            const float magnitude = atten * osc * aimData->m_bfgAmplitude;
            void *paramMgr = *reinterpret_cast<void **>(static_cast<uintptr_t>(sub_B97E20() + 464));
            SetGlobalShaderFloat(paramMgr, m_type9Short46, magnitude);
            remainingMs = static_cast<int32_t>(m_elapsedTimeMs);
        }

        if (remainingMs < 0)
        {
            Weapon *owner = GetOwnerWeapon(this);
            if (m_aimTarget != nullptr
                && static_cast<uint8_t>(sub_8ED5F0(m_aimTarget[283], AsLegacyPtr(owner))) == 0
                && static_cast<uint8_t>(sub_9878E0(AsLegacyPtr(m_aimTarget))) != 0)
            {
                sub_929C50(AsLegacyPtr(m_aimTarget), (owner != nullptr) ? 1 : 0);
            }
            if (m_type9Short44 != kInvalidShaderParamId)
            {
                // Original v1.8.2f behavior: passes m_type9Short44 (ShockWavePosition ID)
                // to the float parameter setter when clearing the shockwave effect.
                void *paramMgr = *reinterpret_cast<void **>(static_cast<uintptr_t>(sub_B97E20() + 464));
                SetGlobalShaderFloat(paramMgr, m_type9Short44, 0.0f);
            }

            m_elapsedTimeMs = 0;
            m_isAimActive = false;
            m_isAimComplete = false;
            static_cast<IWeaponVFXBehavior *>(owner->m_vfxBehavior)->vslot6_reset();
        }
        return static_cast<int32_t>(m_elapsedTimeMs);
    }

    int32_t elapsedMs = static_cast<int32_t>(m_elapsedTimeMs) + deltaMs;
    m_elapsedTimeMs = static_cast<uint32_t>(elapsedMs);
    int32_t chargeTimeMs = aimData->m_bfgChargeTime;

    if (m_type9Short46 != kInvalidShaderParamId)
    {
        const float ratio = static_cast<float>(elapsedMs) / static_cast<float>(chargeTimeMs);
        const float magnitude = ratio * ratio * aimData->m_bfgAmplitude;
        void *paramMgr = *reinterpret_cast<void **>(static_cast<uintptr_t>(sub_B97E20() + 464));
        SetGlobalShaderFloat(paramMgr, m_type9Short46, magnitude);
        elapsedMs = static_cast<int32_t>(m_elapsedTimeMs);
        chargeTimeMs = static_cast<WeaponAimData *>(m_aimData)->m_bfgChargeTime;
    }

    if (elapsedMs > chargeTimeMs)
    {
        m_isAimActive = false;
        m_isAimComplete = true;
        G4Vec3f startCopy = m_aimStartPos;
        G4Vec3f endCopy = m_aimEndPos;
        sub_6423B0(AsLegacyPtr(this), AsLegacyPtr(m_aimTarget), &startCopy.x, &endCopy.x);
        auto *vfxBehavior = static_cast<IWeaponVFXBehavior *>(GetOwnerWeapon(this)->m_vfxBehavior);
        return AsLegacyPtr(vfxBehavior->vslot4_triggerAlt());
    }
    return elapsedMs;
}

// Function: WeaponAimBehaviorType9::vslot5_isReady  (binary VA: 0x61fc50)
int32_t WeaponAimBehaviorType9::vslot5_isReady()
{
    if (m_isAimActive)
        return 0;
    const auto *aimData = static_cast<const WeaponAimData *>(m_aimData);
    return (static_cast<int32_t>(m_elapsedTimeMs) < aimData->m_bfgChargeMin) ? 1 : 0;
}

// Function: WeaponAimBehaviorType9::vslot6_applyAim  (binary VA: 0x61edf0)
int32_t WeaponAimBehaviorType9::vslot6_applyAim(int32_t *a2, void *a3, void * /*a4*/, void *a5)
{
    m_isAimActive = true;
    m_isAimComplete = false;
    m_elapsedTimeMs = 0;
    m_aimTarget = a2;
    std::memcpy(&m_aimStartPos, a3, sizeof(m_aimStartPos));
    std::memcpy(&m_aimEndPos, a5, sizeof(m_aimEndPos));
    return AsLegacyPtr(this);
}

void WeaponAimBehaviorVariant::VerifyLayout()
{
    static_assert(sizeof(WeaponAimBehaviorVariant) == 0x24, "WeaponAimBehaviorVariant size mismatch");
    static_assert(alignof(WeaponAimBehaviorVariant) == 4, "WeaponAimBehaviorVariant align mismatch");
}

// Function: WeaponAimBehaviorVariant::WeaponAimBehaviorVariant  (binary VA: 0x6375b0)
WeaponAimBehaviorVariant::WeaponAimBehaviorVariant(void *weapon)
    : WeaponAimBehaviorDefault(weapon)
{
}

// Function: WeaponAimBehaviorVariant::~WeaponAimBehaviorVariant  (binary VA: 0x653400 / 0x653510)
WeaponAimBehaviorVariant::~WeaponAimBehaviorVariant() = default;

// Function: WeaponAimBehaviorVariant::vslot4_aim  (binary VA: 0x623540)
uint32_t WeaponAimBehaviorVariant::vslot4_aim(int *arg)
{
    WeaponAimBehaviorDefault::vslot4_aim(arg);
    m_shootBehavior->vslot13_onReload();

    Weapon *owner = GetOwnerWeapon(this);
    const bool alternatingDualWield = sub_5B1C50(AsLegacyPtr(owner));
    if (!alternatingDualWield)
    {
        WeaponAimBehaviorDefault::vslot4_aim(arg);
        return static_cast<uint32_t>(m_shootBehavior->vslot13_onReload()) & 0xFFu;
    }
    return 1u;
}

// ============================================================================
// 3. VFX Behaviors
// ============================================================================

void IWeaponVFXBehavior::VerifyLayout()
{
    static_assert(sizeof(IWeaponVFXBehavior) == 0x0c, "IWeaponVFXBehavior size mismatch");
    static_assert(alignof(IWeaponVFXBehavior) == 4, "IWeaponVFXBehavior align mismatch");
    static_assert(offsetof(IWeaponVFXBehavior, m_ownerRelOffset) == 0x04, "m_ownerRelOffset offset mismatch");
    static_assert(offsetof(IWeaponVFXBehavior, m_vfxData) == 0x08, "m_vfxData offset mismatch");
}

IWeaponVFXBehavior::IWeaponVFXBehavior(void *weapon)
    : m_ownerRelOffset(static_cast<int32_t>(
          reinterpret_cast<intptr_t>(&m_ownerRelOffset) - reinterpret_cast<intptr_t>(weapon))),
      m_vfxData(nullptr)
{
}

// Function: IWeaponVFXBehavior::~IWeaponVFXBehavior  (binary VA: 0x653340 / 0x653540)
IWeaponVFXBehavior::~IWeaponVFXBehavior() = default;

void WeaponVFXBehaviorDefault::VerifyLayout()
{
    static_assert(sizeof(WeaponVFXBehaviorDefault) == 0x10, "WeaponVFXBehaviorDefault size mismatch");
    static_assert(alignof(WeaponVFXBehaviorDefault) == 4, "WeaponVFXBehaviorDefault align mismatch");
    static_assert(offsetof(WeaponVFXBehaviorDefault, m_vfxHandle) == 0x0c, "m_vfxHandle offset mismatch");
}

// Function: WeaponVFXBehaviorDefault::WeaponVFXBehaviorDefault  (binary VA: 0x643b60)
WeaponVFXBehaviorDefault::WeaponVFXBehaviorDefault(void *weapon)
    : IWeaponVFXBehavior(weapon),
      m_vfxHandle(0)
{
    sub_5F7820(&m_vfxHandle, 0);
}

// Function: WeaponVFXBehaviorDefault::~WeaponVFXBehaviorDefault  (binary VA: 0x644a10 / 0x644a60)
WeaponVFXBehaviorDefault::~WeaponVFXBehaviorDefault()
{
    sub_5F7820(&m_vfxHandle, 0);
}

// Function: WeaponVFXBehaviorDefault::vslot2_update  (binary VA: 0x644ed0)
void WeaponVFXBehaviorDefault::vslot2_update(int32_t state)
{
    if (state == 4)
    {
        if (m_vfxHandle != 0)
        {
            sub_7B1980(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(m_vfxHandle)));
            sub_5F7820(&m_vfxHandle, 0);
        }
        return;
    }

    Weapon *owner = GetOwnerWeapon(this);
    if (m_vfxHandle == 0)
    {
        const int32_t fireVfxId = static_cast<WeaponVFXData *>(m_vfxData)->m_fireVFX;
        if (fireVfxId < 0 || static_cast<uint32_t>(fireVfxId) >= dword_20D94C0)
            return;

        uint32_t *attachRef = nullptr;
        sub_621930(
            reinterpret_cast<uint32_t *>(&attachRef),
            static_cast<uint32_t *>(owner->GetGlitchSceneNode()));
        G4Vec3f weaponPos = owner->GetPosition();
        uint32_t spawnedHandle = 0;
        sub_7B30D0(
            &spawnedHandle,
            GetVfxManager(),
            fireVfxId,
            reinterpret_cast<uint32_t *>(&weaponPos.x),
            AsLegacyPtr(owner),
            &attachRef,
            0);
        sub_5F7820(&m_vfxHandle, static_cast<int>(spawnedHandle));
        sub_5F7820(&spawnedHandle, 0);
        ReleaseSceneNodeRef(attachRef);

        if (m_vfxHandle == 0)
            return;
    }

    auto setVfxState = [this](const char *stateName, int32_t loopMode) {
        sub_7AFD70(static_cast<int>(m_vfxHandle), const_cast<char *>(stateName));
        *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(m_vfxHandle + 92)) = loopMode;
    };

    if (sub_5B1900(AsLegacyPtr(owner)) <= 0)
    {
        setVfxState("end", 1);
        return;
    }

    switch (state)
    {
    case 0:
        setVfxState("idle", -1);
        break;
    case 1:
        setVfxState("start", 1);
        break;
    case 2:
        setVfxState("fire", -1);
        break;
    case 3:
        setVfxState("end", 1);
        break;
    default:
        break;
    }
}

// Function: WeaponVFXBehaviorDefault::vslot3_trigger  (binary VA: 0x6448a0)
uint32_t *WeaponVFXBehaviorDefault::vslot3_trigger()
{
    const int32_t muzzleVfxId = static_cast<WeaponVFXData *>(m_vfxData)->m_muzzleFlashVFX;
    if (muzzleVfxId < 0 || static_cast<uint32_t>(muzzleVfxId) >= dword_20D94C0)
        return reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(muzzleVfxId));

    Weapon *owner = GetOwnerWeapon(this);
    auto *sceneNode = static_cast<uint32_t *>(owner->GetGlitchSceneNode());
    return SpawnOneShotVfx(muzzleVfxId, owner->GetPosition(), owner, sceneNode);
}

// Function: WeaponVFXBehaviorDefault::vslot4_triggerAlt  (binary VA: 0x653360)
uint32_t *WeaponVFXBehaviorDefault::vslot4_triggerAlt()
{
    return nullptr;
}

// Function: WeaponVFXBehaviorDefault::vslot5_spawnImpact  (binary VA: 0x6446b0)
void WeaponVFXBehaviorDefault::vslot5_spawnImpact(int32_t shooterAddr, float *startPos, float *endPos)
{
    auto *vfxData = static_cast<WeaponVFXData *>(m_vfxData);
    const int32_t trailVfxId = vfxData->m_trailVFX;
    if (trailVfxId < 0 || static_cast<uint32_t>(trailVfxId) >= dword_20D94C0)
        return;

    uint32_t *nullAttach = nullptr;
    sub_621930(reinterpret_cast<uint32_t *>(&nullAttach), nullptr);
    uint32_t vfxHandle = 0;
    sub_7B30D0(
        &vfxHandle,
        GetVfxManager(),
        trailVfxId,
        reinterpret_cast<uint32_t *>(startPos),
        shooterAddr,
        &nullAttach,
        0);
    ReleaseSceneNodeRef(nullAttach);

    if (vfxHandle != 0)
    {
        sub_7B0070(static_cast<int>(vfxHandle), endPos);
        vfxData = static_cast<WeaponVFXData *>(m_vfxData);
        if (vfxData->m_trailVFXScaleToTarget)
        {
            const float dx = endPos[0] - startPos[0];
            const float dy = endPos[1] - startPos[1];
            const float dz = endPos[2] - startPos[2];
            const float dist = std::sqrt(dx * dx + dy * dy + dz * dz);
            const float denom = std::fmax(vfxData->m_trailVFXDefaultLength, 0.0f);
            float scaleVec[3] = {
                1.0f,
                std::fmin(std::fmax(dist / denom, 0.0f), 100.0f),
                1.0f
            };
            sub_7AFC20(
                reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(vfxHandle)),
                reinterpret_cast<uint32_t *>(scaleVec));
        }
    }
    sub_5F7820(&vfxHandle, 0);
}

// Function: WeaponVFXBehaviorDefault::vslot6_reset  (binary VA: 0x653370)
void WeaponVFXBehaviorDefault::vslot6_reset()
{
}

void WeaponVFXBehaviorType9::VerifyLayout()
{
    static_assert(sizeof(WeaponVFXBehaviorType9) == 0x10, "WeaponVFXBehaviorType9 size mismatch");
    static_assert(alignof(WeaponVFXBehaviorType9) == 4, "WeaponVFXBehaviorType9 align mismatch");
}

// Function: WeaponVFXBehaviorType9::WeaponVFXBehaviorType9  (binary VA: 0x644460)
WeaponVFXBehaviorType9::WeaponVFXBehaviorType9(void *weapon)
    : WeaponVFXBehaviorDefault(weapon)
{
}

// Function: WeaponVFXBehaviorType9::~WeaponVFXBehaviorType9  (binary VA: 0x6568b0 / 0x6569b0)
WeaponVFXBehaviorType9::~WeaponVFXBehaviorType9() = default;

// Function: WeaponVFXBehaviorType9::vslot3_trigger  (binary VA: 0x653380)
uint32_t *WeaponVFXBehaviorType9::vslot3_trigger()
{
    return nullptr;
}

// Function: WeaponVFXBehaviorType9::vslot4_triggerAlt  (binary VA: 0x644540)
uint32_t *WeaponVFXBehaviorType9::vslot4_triggerAlt()
{
    const int32_t muzzleVfxId = static_cast<WeaponVFXData *>(m_vfxData)->m_muzzleFlashVFX;
    if (muzzleVfxId < 0 || static_cast<uint32_t>(muzzleVfxId) >= dword_20D94C0)
        return reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(muzzleVfxId));

    Weapon *owner = GetOwnerWeapon(this);
    auto *sceneNode = static_cast<uint32_t *>(owner->GetGlitchSceneNode());
    return SpawnOneShotVfx(muzzleVfxId, owner->GetPosition(), owner, sceneNode);
}

// Function: WeaponVFXBehaviorType9::vslot6_reset  (binary VA: 0x61ede0)
void WeaponVFXBehaviorType9::vslot6_reset()
{
}

void WeaponVFXBehaviorProjectile::VerifyLayout()
{
    static_assert(sizeof(WeaponVFXBehaviorProjectile) == 0x14, "WeaponVFXBehaviorProjectile size mismatch");
    static_assert(alignof(WeaponVFXBehaviorProjectile) == 4, "WeaponVFXBehaviorProjectile align mismatch");
    static_assert(offsetof(WeaponVFXBehaviorProjectile, m_projVfxFlag) == 0x10, "m_projVfxFlag offset mismatch");
}

// Function: WeaponVFXBehaviorProjectile::WeaponVFXBehaviorProjectile  (binary VA: 0x6444d0)
WeaponVFXBehaviorProjectile::WeaponVFXBehaviorProjectile(void *weapon)
    : WeaponVFXBehaviorDefault(weapon),
      m_projVfxFlag(0)
{
}

// Function: WeaponVFXBehaviorProjectile::~WeaponVFXBehaviorProjectile  (binary VA: 0x656960 / 0x656900)
WeaponVFXBehaviorProjectile::~WeaponVFXBehaviorProjectile() = default;

// Function: WeaponVFXBehaviorProjectile::vslot3_trigger  (binary VA: 0x644ac0)
uint32_t *WeaponVFXBehaviorProjectile::vslot3_trigger()
{
    const int32_t muzzleVfxId = static_cast<WeaponVFXData *>(m_vfxData)->m_muzzleFlashVFX;
    if (muzzleVfxId < 0 || static_cast<uint32_t>(muzzleVfxId) >= dword_20D94C0)
        return reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(muzzleVfxId));

    Weapon *owner = GetOwnerWeapon(this);
    if (sub_5B1C50(AsLegacyPtr(owner)))
    {
        auto *attachNode = static_cast<uint32_t *>(
            (m_projVfxFlag != 0) ? owner->GetGlitchSceneNode() : owner->GetSecondaryNodePointer());
        uint32_t *result = SpawnOneShotVfx(muzzleVfxId, owner->GetPosition(), owner, attachNode);
        m_projVfxFlag ^= 1u;
        return result;
    }

    auto *primaryNode = static_cast<uint32_t *>(owner->GetGlitchSceneNode());
    SpawnOneShotVfx(muzzleVfxId, owner->GetPosition(), owner, primaryNode);

    auto *secondaryNode = static_cast<uint32_t *>(owner->GetSecondaryNodePointer());
    return SpawnOneShotVfx(muzzleVfxId, owner->GetPosition(), owner, secondaryNode);
}

// ============================================================================
// 4. Domain Helpers & Legacy sub_* ABI Bridges
// ============================================================================
// Every sub_* symbol below preserves its exact external header / LinkerSymbolBridge.inl
// signature while forwarding to the cleaned C++ methods above (or implementing
// standalone domain helpers directly).

// Function: sub_5A7BE0  (binary VA: 0x5a7be0)
uint32_t * sub_5A7BE0(uint32_t *a1)
{
    reinterpret_cast<WeaponAimBehaviorFlag4000 *>(a1)->WeaponAimBehaviorFlag4000::~WeaponAimBehaviorFlag4000();
    return a1;
}

// Function: sub_5A7C00  (binary VA: 0x5a7c00)
uint32_t * sub_5A7C00(uint32_t *a1)
{
    reinterpret_cast<WeaponAimBehaviorFlag4000 *>(a1)->vslot2_init();
    return a1;
}

// Function: sub_5A8850  (binary VA: 0x5a8850)
void sub_5A8850(uint32_t *a1)
{
    reinterpret_cast<WeaponAimBehaviorFlag4000 *>(a1)->WeaponAimBehaviorFlag4000::~WeaponAimBehaviorFlag4000();
    opDelete(a1);
}

// Function: sub_5A8BC0  (binary VA: 0x5a8bc0)
int sub_5A8BC0(uint32_t *a1)
{
    return reinterpret_cast<WeaponAimBehaviorFlag4 *>(a1)->vslot2_init();
}

// Function: sub_5A8D60  (binary VA: 0x5a8d60)
unsigned int sub_5A8D60(const void *a1_raw, int *a2)
{
    return reinterpret_cast<WeaponAimBehaviorFlag4 *>(const_cast<void *>(a1_raw))->vslot4_aim(a2);
}

// Function: sub_5AC060  (binary VA: 0x5ac060)
void sub_5AC060(uint32_t *a1)
{
    reinterpret_cast<WeaponAimBehaviorFlag4 *>(a1)->WeaponAimBehaviorFlag4::~WeaponAimBehaviorFlag4();
    opDelete(a1);
}

// Function: sub_5B15C0  (binary VA: 0x5b15c0)
int sub_5B15C0(uint32_t *a1, int a2)
{
    new (a1) WeaponShootBehaviorBeam(reinterpret_cast<void *>(static_cast<uintptr_t>(a2)));
    return 0;
}

// Function: sub_5B1700  (binary VA: 0x5b1700)
uint32_t * sub_5B1700(uint32_t *a1, int a2)
{
    new (a1) WeaponAimBehaviorFlag4000(reinterpret_cast<void *>(static_cast<uintptr_t>(a2)));
    return a1;
}

// Function: sub_5B1730  (binary VA: 0x5b1730)
// WeaponAimBehaviorFlag4000::StepTrajectory: integrates ballistic position and velocity.
float * sub_5B1730(int a1, float *a2, float *a3, float a4)
{
    auto *self = reinterpret_cast<WeaponAimBehaviorFlag4000 *>(static_cast<uintptr_t>(a1));
    const auto *aimData = static_cast<const WeaponAimData *>(self->m_aimData);
    const float accelCmPerSec2 = aimData->m_trajectoryAcceleration * kMetersToCentimeters;
    const int32_t substepCount = aimData->m_substepCount;

    if (substepCount > 0)
    {
        const float invSubsteps = 1.0f / static_cast<float>(substepCount);
        const float subDt = a4 * invSubsteps;
        const float deltaVz = accelCmPerSec2 * subDt;
        for (int32_t step = 0; step < substepCount; ++step)
        {
            const float nextVz = a3[2] + deltaVz;
            a3[2] = nextVz;
            a2[0] += a3[0] * subDt;
            a2[1] += a3[1] * subDt;
            a2[2] += nextVz * subDt;
        }
    }
    return a2;
}

// Function: sub_5C0290  (binary VA: 0x5c0290)
int sub_5C0290(int a1, int32_t a2)
{
    return reinterpret_cast<WeaponAimBehaviorFlag4 *>(static_cast<uintptr_t>(a1))->vslot3_update(a2);
}

// Function: sub_5C84F0  (binary VA: 0x5c84f0)
// Legacy 36-arg Hex-Rays TU03 bridge forwarding the true 2 x86 args to vslot4_aim.
int sub_5C84F0(
    int a1, int a2, int /*a3*/, int /*a4*/, int /*a5*/, int /*a6*/, int /*a7*/, int /*a8*/,
    int /*a9*/, int /*a10*/, int /*a11*/, int /*a12*/, int /*a13*/, int /*a14*/, int /*a15*/,
    uint32_t * /*a16*/, float /*a17*/, float /*a18*/, float /*a19*/, float /*a20*/, float /*a21*/,
    float /*a22*/, int /*a23*/, int /*a24*/, int /*a25*/, int /*a26*/, int /*a27*/, int /*a28*/,
    int /*a29*/, int /*a30*/, int /*a31*/, int /*a32*/, int /*a33*/, int /*a34*/, int /*a35*/,
    int /*a36*/)
{
    return static_cast<int>(
        reinterpret_cast<WeaponAimBehaviorFlag4000 *>(static_cast<uintptr_t>(a1))->vslot4_aim(
            reinterpret_cast<int *>(static_cast<uintptr_t>(a2))));
}

// Function: sub_5D10B0  (binary VA: 0x5d10b0)
int sub_5D10B0(int a1, int a2, float *a3, float *a4)
{
    return reinterpret_cast<WeaponAimBehaviorPreset36 *>(static_cast<uintptr_t>(a1))->vslot6_applyAim(
        reinterpret_cast<int32_t *>(static_cast<uintptr_t>(a2)),
        a3,
        a4,
        nullptr);
}

// Function: sub_5D2930  (binary VA: 0x5d2930)
// WeaponAimBehaviorFlag4000::UpdateTrajectoryPreview: positions all active preview dots along arc.
unsigned int sub_5D2930(int a1)
{
    auto *self = reinterpret_cast<WeaponAimBehaviorFlag4000 *>(static_cast<uintptr_t>(a1));
    auto *shootBehavior = reinterpret_cast<WeaponShootBehaviorBeam *>(static_cast<uintptr_t>(self->m_fields0C[2]));

    uint32_t *bodyNode = shootBehavior->m_beamRef4C;
    AddSceneNodeRef(bodyNode);
    G4Mat4f dotMat{};
    sub_5C8490(
        reinterpret_cast<uint32_t *>(dotMat.m),
        reinterpret_cast<uint32_t *>(GetSceneNodeWorldMatrix(bodyNode)));
    ReleaseSceneNodeRef(bodyNode);

    const auto *aimData = static_cast<const WeaponAimData *>(self->m_aimData);
    const float speed = aimData->m_cannonBallSpeed;
    const float vx = -dotMat.m[0] * speed;
    const float vy = -dotMat.m[1] * speed;
    float vz = -dotMat.m[2] * speed;

    G4Vec3f curPos = shootBehavior->vslot8_getMuzzleDir();

    G4Mat4f scaleMat{};
    scaleMat.m[0] = aimData->m_scale;
    scaleMat.m[5] = aimData->m_scale;
    scaleMat.m[10] = aimData->m_scale;
    scaleMat.m[15] = 1.0f;

    float stepTime = aimData->m_step0;
    auto *trajPool = reinterpret_cast<ObjectPoolRaw<TrajectoryPoint> *>(
        static_cast<uintptr_t>(self->m_fields0C[5]));
    PoolIterator<TrajectoryPoint> iter{ 0u, trajPool };
    if (trajPool->Size() != 0 && trajPool->begin[0].isActive == 0)
        sub_5AA1E0(reinterpret_cast<unsigned int *>(&iter));

    while (iter.index < trajPool->Size())
    {
        TrajectoryPoint *point = trajPool->begin[iter.index].object;
        aimData = static_cast<const WeaponAimData *>(self->m_aimData);
        stepTime += aimData->m_stepInc;

        const int32_t substepCount = aimData->m_substepCount;
        if (substepCount > 0)
        {
            const float invSubsteps = 1.0f / static_cast<float>(substepCount);
            const float subDt = invSubsteps * stepTime;
            const float deltaVz = (aimData->m_trajectoryAcceleration * kMetersToCentimeters) * subDt;
            const float stepDx = vx * subDt;
            const float stepDy = vy * subDt;
            for (int32_t step = 0; step < substepCount; ++step)
            {
                vz += deltaVz;
                curPos.x += stepDx;
                curPos.y += stepDy;
                curPos.z += vz * subDt;
            }
        }

        dotMat.m[12] = curPos.x;
        dotMat.m[13] = curPos.y;
        dotMat.m[14] = curPos.z;

        G4Mat4f finalMat{};
        sub_5F87C0(finalMat.m, dotMat.m, scaleMat.m);

        uint32_t *dotSceneNode = point->sceneNode;
        AddSceneNodeRef(dotSceneNode);
        glitch::scene::ISceneNode::setAbsoluteTransformation(
            reinterpret_cast<glitch::scene::ISceneNode::Self *>(dotSceneNode),
            reinterpret_cast<const glitch::core::CMatrix4<float> *>(finalMat.m));
        ReleaseSceneNodeRef(dotSceneNode);

        const size_t count = trajPool->Size();
        if (iter.index < count)
        {
            uint32_t nextIdx = iter.index + 1;
            while (nextIdx < count && trajPool->begin[nextIdx].isActive == 0)
                ++nextIdx;
            iter.index = nextIdx;
        }
    }
    return iter.index;
}

// Function: sub_5D2D90  (binary VA: 0x5d2d90)
// Legacy 49-arg Hex-Rays TU03 bridge forwarding the true 2 x86 args to vslot3_update.
unsigned int sub_5D2D90(
    int a1, int a2, int /*a3*/, int /*a4*/, int /*a5*/, int /*a6*/, int /*a7*/, int /*a8*/,
    int /*a9*/, int /*a10*/, int /*a11*/, int /*a12*/, int /*a13*/, int /*a14*/, int /*a15*/,
    int /*a16*/, int /*a17*/, int /*a18*/, int /*a19*/, int /*a20*/, int /*a21*/, int /*a22*/,
    int /*a23*/, int /*a24*/, int /*a25*/, int /*a26*/, int /*a27*/, uint32_t * /*a28*/,
    int /*a29*/, int /*a30*/, uint32_t * /*a31*/, unsigned int /*a32*/, int /*a33*/, int /*a34*/,
    int /*a35*/, int /*a36*/, int /*a37*/, int /*a38*/, int /*a39*/, __m128 /*a40*/,
    __m128 /*a41*/, float /*a42*/, float /*a43*/, float /*a44*/, float /*a45*/, float /*a46*/,
    float /*a47*/, float /*a48*/, float /*a49*/)
{
    return static_cast<unsigned int>(
        reinterpret_cast<WeaponAimBehaviorFlag4000 *>(static_cast<uintptr_t>(a1))->vslot3_update(a2));
}

// Function: sub_5DAE10  (binary VA: 0x5dae10)
int sub_5DAE10(uint32_t *a1)
{
    return AsLegacyPtr(reinterpret_cast<WeaponShootBehaviorBeam *>(a1)->vslot3_fire());
}

// Function: sub_5E6790  (binary VA: 0x5e6790)
uint32_t * sub_5E6790(uint32_t *a1)
{
    reinterpret_cast<IWeaponShootBehavior *>(a1)->IWeaponShootBehavior::~IWeaponShootBehavior();
    return a1;
}

// Function: sub_5E67B0  (binary VA: 0x5e67b0)
uint32_t * sub_5E67B0(uint32_t *a1)
{
    reinterpret_cast<IWeaponAimBehavior *>(a1)->IWeaponAimBehavior::~IWeaponAimBehavior();
    return a1;
}

// Function: sub_5E67F0  (binary VA: 0x5e67f0)
long double sub_5E67F0()
{
    return 0.0;
}

// Function: sub_5E6800  (binary VA: 0x5e6800)
int sub_5E6800()
{
    return 0;
}

// Function: sub_5E6820  (binary VA: 0x5e6820)
int sub_5E6820()
{
    return 1;
}

// Function: sub_5E6830  (binary VA: 0x5e6830)
int sub_5E6830()
{
    return 1;
}

// Function: sub_5E6880  (binary VA: 0x5e6880)
int sub_5E6880()
{
    return 1;
}

// Function: sub_5E6E10  (binary VA: 0x5e6e10)
uint32_t * sub_5E6E10(uint32_t *a1)
{
    reinterpret_cast<WeaponAimBehaviorPreset36 *>(a1)->WeaponAimBehaviorPreset36::~WeaponAimBehaviorPreset36();
    return a1;
}

// Function: sub_5E75A0  (binary VA: 0x5e75a0)
void sub_5E75A0(uint32_t *a1)
{
    reinterpret_cast<IWeaponAimBehavior *>(a1)->IWeaponAimBehavior::~IWeaponAimBehavior();
    opDelete(a1);
}

// Function: sub_5E75D0  (binary VA: 0x5e75d0)
void sub_5E75D0(uint32_t *a1)
{
    reinterpret_cast<IWeaponShootBehavior *>(a1)->IWeaponShootBehavior::~IWeaponShootBehavior();
    opDelete(a1);
}

// Function: sub_5E7990  (binary VA: 0x5e7990)
void sub_5E7990(uint32_t *a1)
{
    reinterpret_cast<WeaponAimBehaviorPreset36 *>(a1)->WeaponAimBehaviorPreset36::~WeaponAimBehaviorPreset36();
    opDelete(a1);
}

// Function: sub_5E79C0  (binary VA: 0x5e79c0)
// WeaponryManager::~WeaponryManager() D1 bridge (LinkerSymbolBridge.inl:1151).
int (**sub_5E79C0(int a1))(int)
{
    reinterpret_cast<WeaponryManager *>(static_cast<uintptr_t>(a1))->WeaponryManager::~WeaponryManager();
    return reinterpret_cast<int (**)(int)>(&off_2048CA0);
}

// Function: sub_5EE6B0  (binary VA: 0x5ee6b0)
void sub_5EE6B0(void *a1)
{
    static_cast<WeaponShootBehaviorBeam *>(a1)->WeaponShootBehaviorBeam::~WeaponShootBehaviorBeam();
    opDelete(a1);
}

// Function: sub_61ED40  (binary VA: 0x61ed40)
int sub_61ED40(void *a1_raw)
{
    return static_cast<WeaponShootBehaviorDefault *>(a1_raw)->vslot10_getSubState();
}

// Function: sub_61ED50  (binary VA: 0x61ed50)
bool sub_61ED50(void *a1_raw, int a2)
{
    return static_cast<WeaponShootBehaviorDefault *>(a1_raw)->vslot12_isAnimState(a2);
}

// Function: sub_61ED60  (binary VA: 0x61ed60)
float * sub_61ED60(float *a1)
{
    reinterpret_cast<WeaponAimBehaviorDefault *>(a1)->vslot2_init();
    return a1;
}

// Function: sub_61EDF0  (binary VA: 0x61edf0)
int sub_61EDF0(const void *a1_ptr, int32_t *a2, uint32_t *a3, const void *a4, uint32_t *a5)
{
    return reinterpret_cast<WeaponAimBehaviorType9 *>(const_cast<void *>(a1_ptr))->vslot6_applyAim(
        a2, a3, const_cast<void *>(a4), a5);
}

// Function: sub_61EE40  (binary VA: 0x61ee40)
int sub_61EE40(void *a1_raw)
{
    return static_cast<WeaponShootBehaviorProjectile *>(a1_raw)->vslot10_getSubState();
}

// Function: sub_61EE50  (binary VA: 0x61ee50)
int sub_61EE50(void *a1_raw)
{
    return AsLegacyPtr(static_cast<WeaponShootBehaviorFlag8 *>(a1_raw)->vslot3_fire());
}

// Function: sub_61EE90  (binary VA: 0x61ee90)
int sub_61EE90(void *a1_raw)
{
    return static_cast<WeaponShootBehaviorFlag8 *>(a1_raw)->vslot9_getState();
}

// Function: sub_61EEA0  (binary VA: 0x61eea0)
float * sub_61EEA0(float *a1, void *a2_raw)
{
    const G4Vec3f muzzleDir = static_cast<WeaponShootBehaviorFlag8 *>(a2_raw)->vslot7_getMuzzlePos();
    a1[0] = muzzleDir.x;
    a1[1] = muzzleDir.y;
    a1[2] = muzzleDir.z;
    return a1;
}

// Function: sub_61EF10  (binary VA: 0x61ef10)
int sub_61EF10(void *a1_raw, int a2)
{
    return static_cast<WeaponAimBehaviorFlag8 *>(a1_raw)->vslot3_update(a2);
}

// Function: sub_61EF30  (binary VA: 0x61ef30)
unsigned int sub_61EF30(void *a1_raw, int *a2)
{
    return static_cast<WeaponAimBehaviorFlag8 *>(a1_raw)->vslot4_aim(a2);
}

// Function: sub_61EF80  (binary VA: 0x61ef80)
int (**sub_61EF80(uint32_t *a1))(int)
{
    reinterpret_cast<WeaponAimBehaviorFlag8 *>(a1)->WeaponAimBehaviorFlag8::~WeaponAimBehaviorFlag8();
    return reinterpret_cast<int (**)(int)>(&off_2049FE8);
}

// Function: sub_61EFD0  (binary VA: 0x61efd0)
int sub_61EFD0(void *a1_raw)
{
    return static_cast<WeaponShootBehaviorFlag4 *>(a1_raw)->vslot9_getState();
}

// Function: sub_61F010  (binary VA: 0x61f010)
float * sub_61F010(float *a1, void *a2)
{
    const G4Vec3f muzzleDir = static_cast<WeaponShootBehaviorFlag4 *>(a2)->vslot7_getMuzzlePos();
    a1[0] = muzzleDir.x;
    a1[1] = muzzleDir.y;
    a1[2] = muzzleDir.z;
    return a1;
}

// Function: sub_61F080  (binary VA: 0x61f080)
int sub_61F080(void *a1_raw)
{
    return AsLegacyPtr(static_cast<WeaponShootBehaviorFlag4 *>(a1_raw)->vslot3_fire());
}

// Function: sub_61F1C0  (binary VA: 0x61f1c0)
void sub_61F1C0(uint32_t *a1)
{
    reinterpret_cast<WeaponAimBehaviorFlag8 *>(a1)->WeaponAimBehaviorFlag8::~WeaponAimBehaviorFlag8();
    opDelete(a1);
}

// Function: sub_61F450  (binary VA: 0x61f450)
float * sub_61F450(float *a1, void *a2_raw)
{
    const G4Vec3f muzzleDir = static_cast<WeaponShootBehaviorDefault *>(a2_raw)->vslot7_getMuzzlePos();
    a1[0] = muzzleDir.x;
    a1[1] = muzzleDir.y;
    a1[2] = muzzleDir.z;
    return a1;
}

// Function: sub_61F530  (binary VA: 0x61f530)
int sub_61F530(uint32_t *a1)
{
    return reinterpret_cast<WeaponAimBehaviorFlag8 *>(a1)->vslot2_init();
}

// Function: sub_61F720  (binary VA: 0x61f720)
int sub_61F720(const void *a1_ptr)
{
    return reinterpret_cast<WeaponShootBehaviorDefault *>(const_cast<void *>(a1_ptr))->vslot6_canShoot();
}

// Function: sub_61F770  (binary VA: 0x61f770)
int sub_61F770(void *a1_raw, uint8_t a2)
{
    return static_cast<WeaponShootBehaviorDefault *>(a1_raw)->vslot2_init(a2);
}

// Function: sub_61F7C0  (binary VA: 0x61f7c0)
int sub_61F7C0(const void *a1_ptr, int32_t *a2)
{
    return reinterpret_cast<WeaponAimBehaviorPreset37 *>(const_cast<void *>(a1_ptr))->vslot6_applyAim(
        a2, nullptr, nullptr, nullptr);
}

// Function: sub_61F9C0  (binary VA: 0x61f9c0)
void sub_61F9C0(void *a1_raw, int a2, char a3)
{
    static_cast<WeaponShootBehaviorDefault *>(a1_raw)->vslot11_setAnimState(a2, a3);
}

// Function: sub_61FB00  (binary VA: 0x61fb00)
int sub_61FB00(uint32_t **a1, int a2)
{
    return reinterpret_cast<WeaponShootBehaviorType5 *>(a1)->vslot14_onToggle(a2);
}

// Function: sub_61FB50  (binary VA: 0x61fb50)
int sub_61FB50(void *a1_raw)
{
    return static_cast<WeaponShootBehaviorProjectile *>(a1_raw)->vslot9_getState();
}

// Function: sub_61FB80  (binary VA: 0x61fb80)
int sub_61FB80(uint32_t *a1)
{
    return reinterpret_cast<WeaponShootBehaviorDefault *>(a1)->vslot9_getState();
}

// Function: sub_61FC50  (binary VA: 0x61fc50)
bool sub_61FC50(void *a1_raw)
{
    return static_cast<WeaponAimBehaviorType9 *>(a1_raw)->vslot5_isReady() != 0;
}

// Function: sub_61FC70  (binary VA: 0x61fc70)
int sub_61FC70(const void *a1_ptr, int a2)
{
    return reinterpret_cast<WeaponAimBehaviorDefault *>(const_cast<void *>(a1_ptr))->vslot3_update(a2);
}

// Function: sub_61FDE0  (binary VA: 0x61fde0)
// ObjectPool<Arrow>::Iterator::AdvanceToNextActive (x86 regparm(eax), 6 G4C callers).
unsigned int * sub_61FDE0(unsigned int *result)
{
    auto *iter = reinterpret_cast<PoolIterator<Arrow> *>(result);
    ObjectPoolRaw<Arrow> *pool = iter->pool;
    uint32_t idx = iter->index + 1;
    while (true)
    {
        iter->index = idx;
        if (idx >= pool->Size())
            break;
        if (pool->begin[idx].isActive != 0)
            break;
        ++idx;
    }
    return result;
}

// Function: sub_6212E0  (binary VA: 0x6212e0)
int sub_6212E0(const void *a1_ptr)
{
    return reinterpret_cast<WeaponShootBehaviorProjectile *>(const_cast<void *>(a1_ptr))->vslot6_canShoot();
}

// Function: sub_621880  (binary VA: 0x621880)
uint32_t * sub_621880(uint32_t *a1)
{
    reinterpret_cast<WeaponAimBehaviorType5 *>(a1)->vslot2_init();
    return a1;
}

// Function: sub_621960  (binary VA: 0x621960)
// Legacy 5-arg Hex-Rays TU04 bridge forwarding the true 1 x86 arg to vslot6_canShoot.
unsigned int sub_621960(int a1, int /*a2*/, int /*a3*/, unsigned int /*a4*/, int /*a5*/)
{
    return static_cast<unsigned int>(
        reinterpret_cast<WeaponShootBehaviorType5 *>(static_cast<uintptr_t>(a1))->vslot6_canShoot());
}

// Function: sub_621F90  (binary VA: 0x621f90)
unsigned int sub_621F90(const void *a1_ptr, int a2)
{
    return static_cast<unsigned int>(
        reinterpret_cast<WeaponAimBehaviorType5 *>(const_cast<void *>(a1_ptr))->vslot3_update(a2));
}

// Function: sub_622AB0  (binary VA: 0x622ab0)
int * sub_622AB0(float *a1, int *a2)
{
    return reinterpret_cast<int *>(static_cast<uintptr_t>(
        reinterpret_cast<WeaponAimBehaviorDefault *>(a1)->vslot4_aim(a2)));
}

// Function: sub_623540  (binary VA: 0x623540)
char sub_623540(const void *a1_ptr, int *a2)
{
    return static_cast<char>(
        reinterpret_cast<WeaponAimBehaviorVariant *>(const_cast<void *>(a1_ptr))->vslot4_aim(a2));
}

// Function: sub_625130  (binary VA: 0x625130)
uint32_t * sub_625130(void *a1_raw)
{
    return static_cast<WeaponShootBehaviorDefault *>(a1_raw)->vslot5_stop();
}

// Function: sub_625220  (binary VA: 0x625220)
int sub_625220(uint32_t *a1, uint8_t a2)
{
    return reinterpret_cast<WeaponShootBehaviorProjectile *>(a1)->vslot2_init(a2);
}

// Function: sub_625330  (binary VA: 0x625330)
uint32_t * sub_625330(uint32_t *a1)
{
    return reinterpret_cast<WeaponShootBehaviorDefault *>(a1)->vslot4_update();
}

// Function: sub_6253E0  (binary VA: 0x6253e0)
uint32_t * sub_6253E0(uint32_t *a1)
{
    return reinterpret_cast<WeaponShootBehaviorProjectile *>(a1)->vslot4_update();
}

// Function: sub_6254C0  (binary VA: 0x6254c0)
int sub_6254C0(void *a1_raw)
{
    return AsLegacyPtr(static_cast<WeaponShootBehaviorProjectile *>(a1_raw)->vslot5_stop());
}

// Function: sub_625580  (binary VA: 0x625580)
unsigned int sub_625580(int a1)
{
    return static_cast<unsigned int>(reinterpret_cast<uintptr_t>(
        reinterpret_cast<WeaponShootBehaviorType5 *>(static_cast<uintptr_t>(a1))->vslot5_stop()));
}

// Function: sub_6256E0  (binary VA: 0x6256e0)
int (**sub_6256E0(int a1))(int)
{
    reinterpret_cast<WeaponShootBehaviorFlag4 *>(static_cast<uintptr_t>(a1))->WeaponShootBehaviorFlag4::~WeaponShootBehaviorFlag4();
    return reinterpret_cast<int (**)(int)>(&off_204A068);
}

// Function: sub_625820  (binary VA: 0x625820)
void sub_625820(uint32_t *a1)
{
    reinterpret_cast<WeaponShootBehaviorFlag4 *>(a1)->WeaponShootBehaviorFlag4::~WeaponShootBehaviorFlag4();
    opDelete(a1);
}

// Function: sub_625970  (binary VA: 0x625970)
uint32_t * sub_625970(const void *a1_ptr)
{
    return reinterpret_cast<WeaponShootBehaviorDefault *>(const_cast<void *>(a1_ptr))->vslot3_fire();
}

// Function: sub_625C20  (binary VA: 0x625c20)
uint32_t * sub_625C20(const void *a1_ptr)
{
    return reinterpret_cast<WeaponShootBehaviorProjectile *>(const_cast<void *>(a1_ptr))->vslot3_fire();
}

// Function: sub_6260C0  (binary VA: 0x6260c0)
float * sub_6260C0(float *a1, uint32_t *a2)
{
    const G4Vec3f pos = reinterpret_cast<WeaponShootBehaviorProjectile *>(a2)->vslot8_getMuzzleDir();
    a1[0] = pos.x;
    a1[1] = pos.y;
    a1[2] = pos.z;
    return a1;
}

// Function: sub_626120  (binary VA: 0x626120)
float * sub_626120(float *a1, uint32_t *a2)
{
    const G4Vec3f pos = reinterpret_cast<WeaponShootBehaviorDefault *>(a2)->vslot8_getMuzzleDir();
    a1[0] = pos.x;
    a1[1] = pos.y;
    a1[2] = pos.z;
    return a1;
}

// Function: sub_636BC0  (binary VA: 0x636bc0)
uint32_t * sub_636BC0(uint32_t *a1, int a2)
{
    new (a1) WeaponShootBehaviorType5(reinterpret_cast<void *>(static_cast<uintptr_t>(a2)));
    return a1;
}

// Function: sub_637230  (binary VA: 0x637230)
int sub_637230(int a1, int a2)
{
    new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1)))
        WeaponAimBehaviorType5(reinterpret_cast<void *>(static_cast<uintptr_t>(a2)));
    return a1;
}

// Function: sub_637270  (binary VA: 0x637270)
uint32_t * sub_637270(uint32_t *a1, int a2)
{
    new (a1) WeaponShootBehaviorDefault(reinterpret_cast<void *>(static_cast<uintptr_t>(a2)));
    return a1;
}

// Function: sub_6372C0  (binary VA: 0x6372c0)
int sub_6372C0(int a1, int a2)
{
    new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1)))
        WeaponAimBehaviorDefault(reinterpret_cast<void *>(static_cast<uintptr_t>(a2)));
    return a1;
}

// Function: sub_637300  (binary VA: 0x637300)
int sub_637300(int a1, int a2)
{
    new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1)))
        WeaponAimBehaviorType9(reinterpret_cast<void *>(static_cast<uintptr_t>(a2)));
    return a1;
}

// Function: sub_6374A0  (binary VA: 0x6374a0)
// Cannonball::SetLinearVelocity: sets linear velocity on Cannonball::m_physicsBody (+0x1cc).
int sub_6374A0(int a1, int a2)
{
    auto *cannonball = reinterpret_cast<Cannonball *>(static_cast<uintptr_t>(a1));
    return G4_VCALL<int>(cannonball->m_physicsBody, 96, a2);
}

// Function: sub_6374D0  (binary VA: 0x6374d0)
// Cannonball::ActivateAndShow: enables physics body and makes scene node visible.
int sub_6374D0(uint32_t **a1)
{
    auto *cannonball = reinterpret_cast<Cannonball *>(a1);
    G4_VCALL<void>(cannonball->m_physicsBody, 36, 1);
    auto *sceneNode = static_cast<uint32_t *>(cannonball->GetGlitchSceneNode());
    return G4_VCALL<int>(sceneNode, 76, 1);
}

// Function: sub_637510  (binary VA: 0x637510)
// Cannonball::GetAgeSeconds stub (always returns 0 in v1.8.2f).
int sub_637510()
{
    return 0;
}

// Function: sub_637560  (binary VA: 0x637560)
uint32_t * sub_637560(uint32_t *a1, int a2)
{
    new (a1) WeaponShootBehaviorProjectile(reinterpret_cast<void *>(static_cast<uintptr_t>(a2)));
    return a1;
}

// Function: sub_6375B0  (binary VA: 0x6375b0)
int sub_6375B0(int a1, int a2)
{
    new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1)))
        WeaponAimBehaviorVariant(reinterpret_cast<void *>(static_cast<uintptr_t>(a2)));
    return a1;
}

// Function: sub_637600  (binary VA: 0x637600)
uint32_t * sub_637600(uint32_t *a1, int a2)
{
    new (a1) WeaponAimBehaviorFlag8(reinterpret_cast<void *>(static_cast<uintptr_t>(a2)));
    return a1;
}

// Function: sub_637630  (binary VA: 0x637630)
int sub_637630(int a1, int a2)
{
    new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1)))
        WeaponShootBehaviorFlag4(reinterpret_cast<void *>(static_cast<uintptr_t>(a2)));
    return a1;
}

// Function: sub_6376B0  (binary VA: 0x6376b0)
// WeaponShootBehaviorFlag4::SetTargetDirection: records target aim vector and activates tracking.
int sub_6376B0(int a1, uint32_t *a2)
{
    auto *self = reinterpret_cast<WeaponShootBehaviorFlag4 *>(static_cast<uintptr_t>(a1));
    std::memcpy(self->m_flag4Fields30, a2, sizeof(G4Vec3f));
    self->m_flag4Byte3C = 1;
    return a1;
}

// Function: sub_6376D0  (binary VA: 0x6376d0)
// WeaponShootBehaviorFlag4::ClearAuxiliaryTurrets: detaches and releases all turret nodes.
int sub_6376D0(int a1)
{
    auto *self = reinterpret_cast<WeaponShootBehaviorFlag4 *>(static_cast<uintptr_t>(a1));
    ClearAuxiliaryTurretEntries(self);
    self->m_flag4Field40 = 0;
    return a1;
}

// Function: sub_637910  (binary VA: 0x637910)
// WeaponShootBehaviorFlag4::IsTurretReady stub (always returns 1 in v1.8.2f).
int sub_637910()
{
    return 1;
}

// Function: sub_637920  (binary VA: 0x637920)
// MountedWeaponScene::AuxiliaryTurret constructor.
int sub_637920(uint32_t *a1)
{
    auto *turret = reinterpret_cast<AuxiliaryTurret *>(a1);
    sub_621930(reinterpret_cast<uint32_t *>(&turret->barrelNode), nullptr);
    sub_621930(reinterpret_cast<uint32_t *>(&turret->turretNode), nullptr);
    sub_621930(reinterpret_cast<uint32_t *>(&turret->attachParentNode), nullptr);
    turret->yawSpeedRad = 0.0f;
    turret->pitchSpeedRad = 0.0f;
    return 0;
}

// Function: sub_637960  (binary VA: 0x637960)
// MountedWeaponScene::AuxiliaryTurret destructor.
uint32_t * sub_637960(uint32_t *a1)
{
    auto *turret = reinterpret_cast<AuxiliaryTurret *>(a1);
    if (turret->attachParentNode != nullptr)
    {
        if (turret->turretNode != nullptr)
        {
            G4_VCALL<void>(turret->attachParentNode, 116, &turret->turretNode);
            ResetSceneNodeRef(turret->attachParentNode);
            ResetSceneNodeRef(turret->turretNode);
        }
    }
    else if (turret->turretNode != nullptr)
    {
        ResetSceneNodeRef(turret->turretNode);
    }

    if (turret->barrelNode != nullptr)
        return ResetSceneNodeRef(turret->barrelNode);
    return nullptr;
}

// Function: sub_638D80  (binary VA: 0x638d80)
// Cannonball::AttachAndSetTransform: attaches scene node to world root and syncs physics/visual transform.
int sub_638D80(uint32_t *a1, glitch::core::CMatrix4<float> *a2)
{
    auto *cannonball = reinterpret_cast<Cannonball *>(a1);
    auto *sceneNode = static_cast<uint32_t *>(cannonball->GetGlitchSceneNode());
    AttachSceneNodeToWorldRoot(sceneNode);

    auto *visualNode = reinterpret_cast<glitch::scene::ISceneNode::Self *>(cannonball->GetGlitchSceneNode());
    G4_VCALL<void>(cannonball->m_physicsBody, 160, a2);
    glitch::scene::ISceneNode::setAbsoluteTransformation(visualNode, a2);
    return AsLegacyPtr(glitch::scene::ISceneNode::updateAbsolutePosition(visualNode, true));
}

// Function: sub_638FA0  (binary VA: 0x638fa0)
// Arrow::Arrow(const Arrow &src): copy-constructs a pooled Arrow instance from a template Arrow.
int sub_638FA0(int a1, int a2)
{
    auto *dst = reinterpret_cast<Arrow *>(static_cast<uintptr_t>(a1));
    const auto *src = reinterpret_cast<const Arrow *>(static_cast<uintptr_t>(a2));

    new (dst) Arrow("LevelObject");

    dst->m_objManager = src->m_objManager;
    dst->m_occlusionInertia = src->m_occlusionInertia;
    dst->m_type = src->m_type;
    g4_std::string::assign_str(&dst->m_id, const_cast<G4CowStringSlot *>(&src->m_id));
    dst->m_flags = src->m_flags;

    std::memcpy(dst->m_field1CC, src->m_field1CC, sizeof(dst->m_field1CC));
    dst->m_field2D4 = src->m_field2D4;
    dst->m_isPooled = true;
    dst->m_field2DC[0] = src->m_field2DC[0];
    dst->m_field2DC[1] = src->m_field2DC[1];
    dst->m_centerOfMassPosCoeff = src->m_centerOfMassPosCoeff;
    dst->m_hitGroundOffset = src->m_hitGroundOffset;
    dst->m_hitVehicleOffset = src->m_hitVehicleOffset;
    dst->m_arrowCapsulePenetrating = src->m_arrowCapsulePenetrating;
    dst->m_arrowMinBodyPenetrating = src->m_arrowMinBodyPenetrating;
    dst->m_arrowVehiclePenetrating = src->m_arrowVehiclePenetrating;
    dst->m_bodyRelativeCorrection = src->m_bodyRelativeCorrection;
    dst->m_vehicleAbsoluteCorrection = src->m_vehicleAbsoluteCorrection;

    for (int i = 0; i < kArrowBoneCount; ++i)
        dst->m_boundingBoxes[i] = src->m_boundingBoxes[i];

    uint32_t *clonedNode = CloneSceneNode(static_cast<uint32_t *>(src->m_sceneNode));
    auto *dstSceneSlot = reinterpret_cast<uint32_t **>(&dst->m_sceneNode);
    AssignSceneNodeRef(*dstSceneSlot, clonedNode);
    ReleaseSceneNodeRef(clonedNode);

    AttachSceneNodeToWorldRoot(static_cast<uint32_t *>(dst->GetGlitchSceneNode()));
    const int flagResult = sub_C10F90(AsLegacyPtr(dst), 3, 1);
    dst->m_state = nullptr;
    return flagResult;
}

// Function: sub_639620  (binary VA: 0x639620)
int sub_639620(int a1)
{
    return AsLegacyPtr(reinterpret_cast<WeaponShootBehaviorType5 *>(static_cast<uintptr_t>(a1))->vslot3_fire());
}

// Function: sub_641C20  (binary VA: 0x641c20)
// WeaponAimBehaviorType9::ApplyBfgImpulse: applies directional BFG damage and vehicle/ragdoll impulse.
int sub_641C20(int a1, int *a2, int a3, float *a4, float *a5)
{
    auto *self = reinterpret_cast<WeaponAimBehaviorType9 *>(static_cast<uintptr_t>(a1));
    auto *targetObj = reinterpret_cast<LevelObject *>(a2);
    auto *shooter = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(a3));
    const auto *aimData = static_cast<const WeaponAimData *>(self->m_aimData);

    const G4Vec3f targetPos = targetObj->GetPosition();
    G4Vec3f dirToTarget{
        targetPos.x - a4[0],
        targetPos.y - a4[1],
        targetPos.z - a4[2]
    };
    const float distSq = dirToTarget.y * dirToTarget.y + dirToTarget.x * dirToTarget.x + dirToTarget.z * dirToTarget.z;
    const float invSqrt = 1.0f / std::sqrt(distSq);
    const float invDist = (distSq * invSqrt * invSqrt - 3.0f) * (-0.5f * invSqrt);
    const float radiusAtten = aimData->m_bfgRadius * invDist;
    if (distSq != 0.0f)
    {
        dirToTarget.x *= invDist;
        dirToTarget.y *= invDist;
        dirToTarget.z *= invDist;
    }

    G4Vec3f blastDir{ a5[0], a5[1], a5[2] };
    NormalizeVec3Fast(blastDir);
    a5[0] = blastDir.x;
    a5[1] = blastDir.y;
    a5[2] = blastDir.z;

    const float impulseFactor =
        (blastDir.y * dirToTarget.y + blastDir.x * dirToTarget.x + blastDir.z * dirToTarget.z) * radiusAtten;
    if (impulseFactor < 0.1f)
        return AsLegacyPtr(a5);

    RaycastHitResult hitResult{};
    hitResult.hitType = -1;
    hitResult.materialId = -1;
    hitResult.subShapeId = -1;
    hitResult.hitNormal = G4Vec3f{ -dirToTarget.x, -dirToTarget.y, -dirToTarget.z };

    Weapon *owner = GetOwnerWeapon(self);
    auto *targetWords = reinterpret_cast<uint32_t *>(a2);
    const uint32_t tagStrPtr = targetWords[102];
    const uint32_t tagStrLen = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(tagStrPtr - 12));
    const uint32_t metaObj = targetWords[101];

    if (tagStrLen != 0 && metaObj != 0 && G4_VCALL<uint8_t>(metaObj, 36) != 0)
    {
        auto *vehicleTarget = HasRttiType(a2, &dword_20D68D0) ? a2 : nullptr;
        sub_5E3BB0(
            reinterpret_cast<uint32_t *>(owner),
            a3,
            vehicleTarget,
            AsLegacyPtr(&hitResult),
            impulseFactor);

        auto *physBody = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(vehicleTarget[195]));
        if (physBody != nullptr)
        {
            void *physBase = reinterpret_cast<uint8_t *>(physBody)
                           + *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*physBody - 12));
            const float bulletForce = static_cast<float>(aimData->m_bulletForce);
            G4Vec3f impulse{
                -hitResult.hitNormal.x * bulletForce * impulseFactor,
                -hitResult.hitNormal.y * bulletForce * impulseFactor,
                -hitResult.hitNormal.z * bulletForce * impulseFactor
            };
            G4Vec3f applyPos = targetPos;
            G4_VCALL<void>(physBase, 84, &impulse, &applyPos);
        }
    }
    else if (tagStrLen != 0 && metaObj != 0 && (G4_VCALL<uint32_t>(metaObj, 32) & 2u) != 0)
    {
        auto *charTarget = HasRttiType(a2, &dword_20D75F0) ? a2 : nullptr;
        const bool damageApplied = (sub_5E3BB0(
            reinterpret_cast<uint32_t *>(owner),
            a3,
            charTarget,
            AsLegacyPtr(&hitResult),
            impulseFactor) != 0);

        bool allowRagdoll = true;
        if (static_cast<uint8_t>(sub_C16830(AsLegacyPtr(charTarget))) != 0)
        {
            const int32_t targetFaction = charTarget[473];
            const int32_t shooterFaction = *reinterpret_cast<const int32_t *>(shooter + 1892);
            if (targetFaction == shooterFaction
                || sub_7CD120(GetFactionManager(), shooterFaction, targetFaction) > 0)
            {
                allowRagdoll = false;
            }
        }

        if (allowRagdoll
            && a3 != charTarget[290]
            && !sub_97FD30(AsLegacyPtr(charTarget))
            && static_cast<uint8_t>(sub_5EC9B0(reinterpret_cast<uint32_t *>(charTarget))) == 0
            && damageApplied)
        {
            sub_995690(reinterpret_cast<uint32_t *>(charTarget));
            sub_9873B0(AsLegacyPtr(charTarget));
            const float launchSpeed = static_cast<const WeaponAimData *>(self->m_aimData)->m_bfgCharacterVelocity;
            const G4Vec3f launchVel{
                -hitResult.hitNormal.x * launchSpeed * impulseFactor,
                -hitResult.hitNormal.y * launchSpeed * impulseFactor,
                -hitResult.hitNormal.z * launchSpeed * impulseFactor
            };
            AddCharacterRagdollVelocity(reinterpret_cast<uint8_t *>(charTarget), launchVel);
        }
    }
    else
    {
        sub_5E3BB0(
            reinterpret_cast<uint32_t *>(owner),
            a3,
            a2,
            AsLegacyPtr(&hitResult),
            impulseFactor);
    }

    if (hitResult.physicsHandle != 0)
    {
        return sub_5459F0(
            &hitResult.physicsHandle,
            reinterpret_cast<void *>(static_cast<uintptr_t>(hitResult.physicsHandle + 4)));
    }
    return 0;
}

// Function: sub_642350  (binary VA: 0x642350)
// WeaponAimBehaviorType9::TryApplyBfgImpulse: applies BFG impulse to a single candidate object.
int sub_642350(int a1, int a2, int a3, float *a4, float *a5)
{
    if (a3 != 0 && a2 != 0 && a2 != a3
        && (*reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(a2 + 176)) & 4u) != 0)
    {
        return sub_641C20(a1, reinterpret_cast<int *>(static_cast<uintptr_t>(a2)), a3, a4, a5);
    }
    return a1;
}

// Function: sub_6423B0  (binary VA: 0x6423b0)
// WeaponAimBehaviorType9::ApplyBfgAreaBlast: applies BFG impulse to all active objects and player.
int sub_6423B0(int a1, int a2, float *a3, float *a4)
{
    if (byte_20D4A50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50)) != 0)
    {
        sub_5B3AF0(&dword_20D4A60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5ABAF0), &dword_20D4A60, &unk_20D1280);
    }

    auto *gameObjMgr = (byte_20D4A64 == 0) ? reinterpret_cast<int *>(&dword_20D4A60) : nullptr;
    uint32_t curObj = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(gameObjMgr[8] + 16));

    if (curObj != 0 && a2 != 0)
    {
        while (curObj != 0)
        {
            if (static_cast<int>(curObj) != a2
                && (*reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(curObj + 176)) & 4u) != 0)
            {
                G4Vec3f originCopy{ a3[0], a3[1], a3[2] };
                G4Vec3f dirCopy{ a4[0], a4[1], a4[2] };
                sub_641C20(a1, reinterpret_cast<int *>(static_cast<uintptr_t>(curObj)), a2, &originCopy.x, &dirCopy.x);
            }
            curObj = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(curObj + 444));
        }
    }

    G4Vec3f originCopy{ a3[0], a3[1], a3[2] };
    G4Vec3f dirCopy{ a4[0], a4[1], a4[2] };
    const int player = sub_8F0680();
    if (player != 0 && a2 != 0 && a2 != player
        && (*reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(player + 176)) & 4u) != 0)
    {
        return sub_641C20(a1, reinterpret_cast<int *>(static_cast<uintptr_t>(player)), a2, &originCopy.x, &dirCopy.x);
    }
    return player;
}

// Function: sub_6425E0  (binary VA: 0x6425e0)
int sub_6425E0(int a1, int a2)
{
    return reinterpret_cast<WeaponAimBehaviorType9 *>(static_cast<uintptr_t>(a1))->vslot3_update(a2);
}

// Function: sub_643620  (binary VA: 0x643620)
// WeaponShootBehaviorFlag8::ClearMuzzleNodes: releases muzzle node refs and clears owner handle.
int sub_643620(uint32_t *a1)
{
    auto *self = reinterpret_cast<WeaponShootBehaviorFlag8 *>(a1);
    for (uint32_t **it = self->m_muzzleNodesBegin; it != self->m_muzzleNodesEnd; ++it)
        ReleaseSceneNodeRef(*it);
    self->m_muzzleNodesEnd = self->m_muzzleNodesBegin;
    const int result = sub_6567A0(&self->m_ownerObject, 0);
    self->m_currentMuzzleIndex = 0;
    return result;
}

// Function: sub_643680  (binary VA: 0x643680)
int sub_643680(uint32_t *a1, int a2)
{
    new (a1) WeaponShootBehaviorFlag8(reinterpret_cast<void *>(static_cast<uintptr_t>(a2)));
    return AsLegacyPtr(a1);
}

// Function: sub_643720  (binary VA: 0x643720)
int sub_643720(uint32_t *a1, uint32_t *a2)
{
    return reinterpret_cast<WeaponShootBehaviorFlag8 *>(a1)->vslot17_updateExtra(a2);
}

// Function: sub_643A40  (binary VA: 0x643a40)
int (**sub_643A40(int a1))(int)
{
    reinterpret_cast<WeaponShootBehaviorFlag8 *>(static_cast<uintptr_t>(a1))->WeaponShootBehaviorFlag8::~WeaponShootBehaviorFlag8();
    return reinterpret_cast<int (**)(int)>(&off_204A068);
}

// Function: sub_643B20  (binary VA: 0x643b20)
void sub_643B20(void *a1)
{
    static_cast<WeaponShootBehaviorFlag8 *>(a1)->WeaponShootBehaviorFlag8::~WeaponShootBehaviorFlag8();
    opDelete(a1);
}

// Function: sub_643B60  (binary VA: 0x643b60)
void sub_643B60(uint32_t *a1, int a2)
{
    new (a1) WeaponVFXBehaviorDefault(reinterpret_cast<void *>(static_cast<uintptr_t>(a2)));
}

// Function: sub_644460  (binary VA: 0x644460)
// WeaponVFXBehaviorType9 C1 constructor bridge (LinkerSymbolBridge.inl:7799).
int (**sub_644460(uint32_t *a1, int a2))(int)
{
    new (a1) WeaponVFXBehaviorType9(reinterpret_cast<void *>(static_cast<uintptr_t>(a2)));
    return reinterpret_cast<int (**)(int)>(&off_204B9C8);
}

// Function: sub_6444D0  (binary VA: 0x6444d0)
// WeaponVFXBehaviorProjectile C1 constructor bridge (LinkerSymbolBridge.inl:7787).
int (**sub_6444D0(int a1, int a2))(int)
{
    new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1)))
        WeaponVFXBehaviorProjectile(reinterpret_cast<void *>(static_cast<uintptr_t>(a2)));
    return reinterpret_cast<int (**)(int)>(&off_204BBE8);
}

// Function: sub_644540  (binary VA: 0x644540)
uint32_t * sub_644540(int a1)
{
    return reinterpret_cast<WeaponVFXBehaviorType9 *>(static_cast<uintptr_t>(a1))->vslot4_triggerAlt();
}

// Function: sub_6446B0  (binary VA: 0x6446b0)
void sub_6446B0(int a1, int a2, float *a3, float *a4)
{
    reinterpret_cast<WeaponVFXBehaviorDefault *>(static_cast<uintptr_t>(a1))->vslot5_spawnImpact(a2, a3, a4);
}

// Function: sub_6448A0  (binary VA: 0x6448a0)
uint32_t * sub_6448A0(int a1)
{
    return reinterpret_cast<WeaponVFXBehaviorDefault *>(static_cast<uintptr_t>(a1))->vslot3_trigger();
}

// Function: sub_644A10  (binary VA: 0x644a10)
int (**sub_644A10(uint32_t *a1))(int)
{
    reinterpret_cast<WeaponVFXBehaviorDefault *>(a1)->WeaponVFXBehaviorDefault::~WeaponVFXBehaviorDefault();
    return reinterpret_cast<int (**)(int)>(&off_204BF08);
}

// Function: sub_644A60  (binary VA: 0x644a60)
void sub_644A60(uint32_t *a1)
{
    reinterpret_cast<WeaponVFXBehaviorDefault *>(a1)->WeaponVFXBehaviorDefault::~WeaponVFXBehaviorDefault();
    opDelete(a1);
}

// Function: sub_644AC0  (binary VA: 0x644ac0)
uint32_t * sub_644AC0(int a1)
{
    return reinterpret_cast<WeaponVFXBehaviorProjectile *>(static_cast<uintptr_t>(a1))->vslot3_trigger();
}

// Function: sub_644ED0  (binary VA: 0x644ed0)
void sub_644ED0(uint32_t *a1, int a2)
{
    reinterpret_cast<WeaponVFXBehaviorDefault *>(a1)->vslot2_update(a2);
}

// Function: sub_64AB70  (binary VA: 0x64ab70)
int sub_64AB70(const void *a1_raw, int32_t *a2, const void *a3, float *a4)
{
    return reinterpret_cast<WeaponAimBehaviorType5 *>(const_cast<void *>(a1_raw))->vslot6_applyAim(
        a2, const_cast<void *>(a3), a4, nullptr);
}

// Function: sub_64C270  (binary VA: 0x64c270)
int sub_64C270(int a1, int a2)
{
    return reinterpret_cast<WeaponShootBehaviorFlag4 *>(static_cast<uintptr_t>(a1))->vslot17_updateExtra(
        reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a2)));
}

// Function: sub_653320  (binary VA: 0x653320)
uint32_t * sub_653320(uint32_t *a1)
{
    reinterpret_cast<WeaponAimBehaviorDefault *>(a1)->WeaponAimBehaviorDefault::~WeaponAimBehaviorDefault();
    return a1;
}

// Function: sub_653340  (binary VA: 0x653340)
uint32_t * sub_653340(uint32_t *a1)
{
    reinterpret_cast<IWeaponVFXBehavior *>(a1)->IWeaponVFXBehavior::~IWeaponVFXBehavior();
    return a1;
}

// Function: sub_653390  (binary VA: 0x653390)
int sub_653390(const void *a1_ptr)
{
    return reinterpret_cast<WeaponShootBehaviorProjectile *>(const_cast<void *>(a1_ptr))->vslot13_onReload();
}

// Function: sub_6533A0  (binary VA: 0x6533a0)
int sub_6533A0(void *a1_raw)
{
    return static_cast<WeaponShootBehaviorFlag8 *>(a1_raw)->vslot16_getExtraCount();
}

// Function: sub_6533B0  (binary VA: 0x6533b0)
int sub_6533B0()
{
    return 1;
}

// Function: sub_6533C0  (binary VA: 0x6533c0)
long double sub_6533C0(void *a1_raw)
{
    return static_cast<WeaponShootBehaviorFlag4 *>(a1_raw)->vslot18_getExtraTime();
}

// Function: sub_6533F0  (binary VA: 0x6533f0)
int sub_6533F0(void *a1_raw)
{
    return static_cast<WeaponShootBehaviorFlag4 *>(a1_raw)->vslot16_getExtraCount();
}

// Function: sub_653400  (binary VA: 0x653400)
uint32_t * sub_653400(uint32_t *a1)
{
    reinterpret_cast<WeaponAimBehaviorVariant *>(a1)->WeaponAimBehaviorVariant::~WeaponAimBehaviorVariant();
    return a1;
}

// Function: sub_653420  (binary VA: 0x653420)
uint32_t * sub_653420(uint32_t *a1)
{
    reinterpret_cast<WeaponAimBehaviorType9 *>(a1)->WeaponAimBehaviorType9::~WeaponAimBehaviorType9();
    return a1;
}

// Function: sub_653440  (binary VA: 0x653440)
uint32_t * sub_653440(uint32_t *a1)
{
    reinterpret_cast<WeaponAimBehaviorType5 *>(a1)->WeaponAimBehaviorType5::~WeaponAimBehaviorType5();
    return a1;
}

// Function: sub_653460  (binary VA: 0x653460)
uint32_t * sub_653460(uint32_t *a1)
{
    reinterpret_cast<WeaponAimBehaviorPreset37 *>(a1)->WeaponAimBehaviorPreset37::~WeaponAimBehaviorPreset37();
    return a1;
}

// Function: sub_653480  (binary VA: 0x653480)
void sub_653480(uint32_t *a1)
{
    reinterpret_cast<WeaponAimBehaviorPreset37 *>(a1)->WeaponAimBehaviorPreset37::~WeaponAimBehaviorPreset37();
    opDelete(a1);
}

// Function: sub_6534B0  (binary VA: 0x6534b0)
void sub_6534B0(uint32_t *a1)
{
    reinterpret_cast<WeaponAimBehaviorType5 *>(a1)->WeaponAimBehaviorType5::~WeaponAimBehaviorType5();
    opDelete(a1);
}

// Function: sub_6534E0  (binary VA: 0x6534e0)
void sub_6534E0(uint32_t *a1)
{
    reinterpret_cast<WeaponAimBehaviorType9 *>(a1)->WeaponAimBehaviorType9::~WeaponAimBehaviorType9();
    opDelete(a1);
}

// Function: sub_653510  (binary VA: 0x653510)
void sub_653510(uint32_t *a1)
{
    reinterpret_cast<WeaponAimBehaviorVariant *>(a1)->WeaponAimBehaviorVariant::~WeaponAimBehaviorVariant();
    opDelete(a1);
}

// Function: sub_653540  (binary VA: 0x653540)
void sub_653540(uint32_t *a1)
{
    reinterpret_cast<IWeaponVFXBehavior *>(a1)->IWeaponVFXBehavior::~IWeaponVFXBehavior();
    opDelete(a1);
}

// Function: sub_653570  (binary VA: 0x653570)
void sub_653570(uint32_t *a1)
{
    reinterpret_cast<WeaponAimBehaviorDefault *>(a1)->WeaponAimBehaviorDefault::~WeaponAimBehaviorDefault();
    opDelete(a1);
}

// Function: sub_656550  (binary VA: 0x656550)
// ObjectPool<Arrow>::Acquire: ages active slots and returns either the next free slot
// or recycles the oldest active Arrow (matches LinkerSymbolBridge.inl:9236 _Z10sub_656550Pj).
int sub_656550(uint32_t *a1)
{
    auto *pool = reinterpret_cast<ObjectPoolRaw<Arrow> *>(a1);
    const size_t poolSize = pool->Size();

    // Age every currently active Arrow in the pool.
    PoolIterator<Arrow> iter{ 0u, pool };
    if (poolSize != 0 && pool->begin[0].isActive == 0)
        sub_61FDE0(reinterpret_cast<unsigned int *>(&iter));

    while (iter.index < pool->Size())
    {
        ++pool->begin[iter.index].age;
        const size_t count = pool->Size();
        if (iter.index < count)
        {
            uint32_t nextIdx = iter.index + 1;
            while (nextIdx < count && pool->begin[nextIdx].isActive == 0)
                ++nextIdx;
            iter.index = nextIdx;
        }
    }

    const uint32_t activeCount = static_cast<uint32_t>(pool->activeCount);
    const size_t totalCount = pool->Size();
    if (activeCount < totalCount)
    {
        pool->activeCount = static_cast<int32_t>(activeCount + 1);
        auto &slot = pool->begin[activeCount];
        slot.isActive = 0;
        slot.age = 0;
        Arrow *acquired = nullptr;
        if (slot.object != nullptr)
        {
            slot.object->OnReturnToPool();
            acquired = slot.object;
        }
        slot.isActive = 1;
        return AsLegacyPtr(acquired);
    }

    // Pool is full: find and recycle the oldest active Arrow.
    PoolIterator<Arrow> oldestIter{ 0u, pool };
    if (totalCount != 0 && pool->begin[0].isActive == 0)
        sub_61FDE0(reinterpret_cast<unsigned int *>(&oldestIter));

    uint32_t oldestIdx = oldestIter.index;
    uint32_t scanIdx = oldestIdx;
    const size_t scanCount = pool->Size();
    while (scanIdx < scanCount)
    {
        if (pool->begin[oldestIdx].age < pool->begin[scanIdx].age)
            oldestIdx = scanIdx;
        ++scanIdx;
        while (scanIdx < scanCount && pool->begin[scanIdx].isActive == 0)
            ++scanIdx;
    }

    auto &recycledSlot = pool->begin[oldestIdx];
    recycledSlot.isActive = 0;
    recycledSlot.age = 0;
    if (recycledSlot.object != nullptr)
        recycledSlot.object->OnReturnToPool();
    recycledSlot.isActive = 1;
    return AsLegacyPtr(pool->begin[oldestIdx].object);
}

// Function: g4_std::vector_MountedWeaponScene_auxil_63d3a3::M_insert_aux  (binary VA: 0x656e70)
// std::vector<MountedWeaponScene::auxiliaryTurret *>::_M_insert_aux
void g4_std::vector_MountedWeaponScene_auxil_63d3a3::M_insert_aux(int a1, char *src, int *a3)
{
    struct PtrVec {
        uint32_t *begin;
        uint32_t *end;
        uint32_t *cap;
    };

    auto *vec = reinterpret_cast<PtrVec *>(static_cast<uintptr_t>(a1));
    auto *insertPos = reinterpret_cast<uint32_t *>(src);

    if (vec->end != vec->cap)
    {
        if (vec->end != nullptr)
            *vec->end = *(vec->end - 1);
        ++vec->end;

        const size_t tailCount = static_cast<size_t>((vec->end - 1) - insertPos);
        const uint32_t value = static_cast<uint32_t>(*a3);
        if (tailCount != 0)
            std::memmove(insertPos + 1, insertPos, tailCount * sizeof(uint32_t));
        *insertPos = value;
        return;
    }

    const size_t oldCount = static_cast<size_t>(vec->end - vec->begin);
    const size_t insertOffset = static_cast<size_t>(insertPos - vec->begin);

    size_t newCapacity = 1;
    if (oldCount != 0)
    {
        const size_t doubled = 2 * oldCount;
        newCapacity = (doubled < oldCount || doubled > 0x3FFFFFFFu) ? 0x3FFFFFFFu : doubled;
    }
    const size_t allocBytes = (newCapacity == 0x3FFFFFFFu) ? 0xFFFFFFFCu : (newCapacity * sizeof(uint32_t));
    auto *newBegin = AllocRaw<uint32_t>(allocBytes);

    newBegin[insertOffset] = static_cast<uint32_t>(*a3);

    if (insertOffset != 0)
        std::memmove(newBegin, vec->begin, insertOffset * sizeof(uint32_t));

    const size_t tailCount = static_cast<size_t>(vec->end - insertPos);
    uint32_t *afterInserted = newBegin + insertOffset + 1;
    if (tailCount != 0)
        std::memmove(afterInserted, insertPos, tailCount * sizeof(uint32_t));

    uint32_t *newEnd = afterInserted + tailCount;
    if (vec->begin != nullptr)
        opDelete(vec->begin);

    vec->begin = newBegin;
    vec->end = newEnd;
    vec->cap = reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(newBegin) + allocBytes);
}

// ============================================================================
// 5. Native Vtable Bindings (21 Weapon Behavior Classes)
// ============================================================================
// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
G4_BIND_VTABLE(off_2049648, _ZTV22WeaponAimBehaviorFlag4, 8);       // [ZTV] 0x2049648
G4_BIND_VTABLE(off_2049828, _ZTV25WeaponAimBehaviorPreset36, 8);    // [ZTV] 0x2049828
G4_BIND_VTABLE(off_2049868, _ZTV23WeaponShootBehaviorBeam, 8);      // [ZTV] 0x2049868
G4_BIND_VTABLE(off_20498C8, _ZTV25WeaponAimBehaviorFlag4000, 8);    // [ZTV] 0x20498c8
G4_BIND_VTABLE(off_2049FE8, _ZTV18IWeaponAimBehavior, 8);           // [ZTV] 0x2049fe8
G4_BIND_VTABLE(off_204A068, _ZTV20IWeaponShootBehavior, 8);         // [ZTV] 0x204a068
G4_BIND_VTABLE(off_204B648, _ZTV25WeaponAimBehaviorPreset37, 8);    // [ZTV] 0x204b648
G4_BIND_VTABLE(off_204B848, _ZTV24WeaponShootBehaviorType5, 8);     // [ZTV] 0x204b848
G4_BIND_VTABLE(off_204B8A8, _ZTV22WeaponAimBehaviorType5, 8);       // [ZTV] 0x204b8a8
G4_BIND_VTABLE(off_204B8E8, _ZTV24WeaponVFXBehaviorDefault, 8);     // [ZTV] 0x204b8e8
G4_BIND_VTABLE(off_204B928, _ZTV26WeaponShootBehaviorDefault, 8);   // [ZTV] 0x204b928
G4_BIND_VTABLE(off_204B988, _ZTV24WeaponAimBehaviorDefault, 8);     // [ZTV] 0x204b988
G4_BIND_VTABLE(off_204B9C8, _ZTV22WeaponVFXBehaviorType9, 8);       // [ZTV] 0x204b9c8
G4_BIND_VTABLE(off_204BA08, _ZTV22WeaponAimBehaviorType9, 8);       // [ZTV] 0x204ba08
G4_BIND_VTABLE(off_204BBE8, _ZTV27WeaponVFXBehaviorProjectile, 8);  // [ZTV] 0x204bbe8
G4_BIND_VTABLE(off_204BC28, _ZTV29WeaponShootBehaviorProjectile, 8);// [ZTV] 0x204bc28
G4_BIND_VTABLE(off_204BC88, _ZTV24WeaponAimBehaviorVariant, 8);     // [ZTV] 0x204bc88
G4_BIND_VTABLE(off_204BCC8, _ZTV24WeaponShootBehaviorFlag8, 8);     // [ZTV] 0x204bcc8
G4_BIND_VTABLE(off_204BD28, _ZTV22WeaponAimBehaviorFlag8, 8);       // [ZTV] 0x204bd28
G4_BIND_VTABLE(off_204BD48, _ZTV24WeaponShootBehaviorFlag4, 8);     // [ZTV] 0x204bd48
G4_BIND_VTABLE(off_204BF08, _ZTV18IWeaponVFXBehavior, 8);           // [ZTV] 0x204bf08
// Bound 21 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
