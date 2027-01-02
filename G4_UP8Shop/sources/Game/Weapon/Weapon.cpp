#include "Core/Utils/DecompTypes.h"
#include <new>
#include "Core/Utils/G4SecureInt32.h"
#include "Game/Weapon/Weapon.h"

#include <cstring>

extern "C" {
int32_t g4r_5ac530(void *g4p_this, int32_t g4p_dt);
int32_t g4r_5be440(void *g4p_a1, void *g4p_a2, int32_t g4p_a3);
}

namespace {

inline Weapon *ResolveLevelObjectOwner(Weapon *self)
{
    const void *const *rtti = reinterpret_cast<const void *const *>(self->GetRtti());
    while (rtti != nullptr)
    {
        if (rtti == reinterpret_cast<const void *const *>(&dword_20DE814))
            return self;
        rtti = static_cast<const void *const *>(rtti[1]);
    }
    return nullptr;
}

} // namespace

void Weapon::VerifyLayout()
{
    static_assert(sizeof(WeaponVFXData) == 24, "WeaponVFXData size mismatch");
    static_assert(sizeof(WeaponSoundData) == 36, "WeaponSoundData size mismatch");
    static_assert(sizeof(WeaponShootData) == 20, "WeaponShootData size mismatch");
    static_assert(sizeof(WeaponAimData) == 112, "WeaponAimData size mismatch");
    static_assert(alignof(WeaponAimData) == 4, "WeaponAimData align mismatch");
    static_assert(offsetof(WeaponAimData, m_scale) == 0x6c, "WeaponAimData::m_scale offset mismatch");
    static_assert(sizeof(Weapon) == 0x3d8, "Weapon size mismatch");
    static_assert(alignof(Weapon) == 4, "Weapon align mismatch");
    static_assert(offsetof(Weapon, m_femaleAnimationSet) == 0x1cc, "Weapon::m_femaleAnimationSet offset mismatch");
    static_assert(offsetof(Weapon, m_weaponSlotIndex) == 0x1ec, "Weapon::m_weaponSlotIndex offset mismatch");
    static_assert(offsetof(Weapon, m_clipSize) == 0x1f8, "Weapon::m_clipSize offset mismatch");
    static_assert(offsetof(Weapon, m_maxAmmo) == 0x20c, "Weapon::m_maxAmmo offset mismatch");
    static_assert(offsetof(Weapon, m_clip) == 0x21c, "Weapon::m_clip offset mismatch");
    static_assert(offsetof(Weapon, m_invConeZoomTime) == 0x22c, "Weapon::m_invConeZoomTime offset mismatch");
    static_assert(offsetof(Weapon, m_damagePerPellet) == 0x238, "Weapon::m_damagePerPellet offset mismatch");
    static_assert(offsetof(Weapon, m_npcDamagePerPellet) == 0x23c, "Weapon::m_npcDamagePerPellet offset mismatch");
    static_assert(offsetof(Weapon, m_lastShootTimeMs) == 0x28c, "Weapon::m_lastShootTimeMs offset mismatch");
    static_assert(offsetof(Weapon, m_holder) == 0x298, "Weapon::m_holder offset mismatch");
    static_assert(offsetof(Weapon, m_mountedType) == 0x2ac, "Weapon::m_mountedType offset mismatch");
    static_assert(offsetof(Weapon, m_vfxBehavior) == 0x308, "Weapon::m_vfxBehavior offset mismatch");
    static_assert(offsetof(Weapon, m_vfxData) == 0x30c, "Weapon::m_vfxData offset mismatch");
    static_assert(offsetof(Weapon, m_soundBehavior) == 0x324, "Weapon::m_soundBehavior offset mismatch");
    static_assert(offsetof(Weapon, m_soundData) == 0x328, "Weapon::m_soundData offset mismatch");
    static_assert(offsetof(Weapon, m_shootBehavior) == 0x34c, "Weapon::m_shootBehavior offset mismatch");
    static_assert(offsetof(Weapon, m_shootData) == 0x350, "Weapon::m_shootData offset mismatch");
    static_assert(offsetof(Weapon, m_aimBehavior) == 0x364, "Weapon::m_aimBehavior offset mismatch");
    static_assert(offsetof(Weapon, m_aimData) == 0x368, "Weapon::m_aimData offset mismatch");
}

// ============================================================================
// Construction / Destruction
// ============================================================================

// Binary VA: 0x5ce670
Weapon::Weapon(const char *className)
    : LevelObject(className)
{
    m_femaleAnimationSet = 0;
    m_maleAnimationSet = 0;
    m_copAnimationSet = 0;
    m_coverAnimationSet = 0;
    m_flinchesAnimationSet = 0;
    m_blocksAnimationSet = 0;
    m_playerAnimationSet = 0;
    m_playerCoverAnimationSet = 0;
    m_weaponSlotIndex = -1;
    m_weaponInfoID = 0;
    m_weaponCategory = 0;

    (new (((void *)(uintptr_t)(&m_clipSize))) G4SecureInt32(0));
    (new (((void *)(uintptr_t)(&m_maxNumClip))) G4SecureInt32(0));
    m_field208 = 0;
    (new (((void *)(uintptr_t)(&m_maxAmmo))) G4SecureInt32(0));
    m_field214 = 0;
    m_angle = 0;
    (new (((void *)(uintptr_t)(&m_clip))) G4SecureInt32(0));
    m_radius = 0;
    m_field228 = 0;
    m_invConeZoomTime = 0.0f;
    m_coneZoomTime = 0.0f;
    m_pellets = 0;
    m_damagePerPellet = 0;
    m_npcDamagePerPellet = 0;
    m_damage = 0;
    m_npcDamage = 0;
    m_collisionVelocityModifier = 0.0f;
    m_shootFrequency = 0;
    m_ammoType = -1;
    m_damageFilterFlags = 0;
    m_weaponFlags = 0;
    m_damageFilterFlagsMelee = 0;
    m_damageInfoID = 0;
    m_field264 = 0;
    m_meleeDamageInfoID = 0;
    m_meleeDamage = 0;
    m_meleeFierceDamage = 0;
    m_npcMeleeDamage = 0;
    m_npcMeleeFierceDamage = 0;
    m_field27C = 0;
    m_meleeRange = 0;
    m_targetingRange = 0.0f;
    m_threatFactor = 0;
    m_lastShootTimeMs = 0;
    m_weaponReloadTime = 0;
    m_field294 = 0;
    m_holder.ptr = nullptr;
    m_shootSoundIsVXN = false;
    m_statCounterKillWeapon = -1;
    m_ragdollImpulseStrength = 0.0f;
    m_ragdollImpulseDuration = 0.0f;
    m_mountedType = 0;
    m_yawLimit = 0.0f;
    m_pitchLimitUp = 0.0f;
    m_pitchLimitDown = 0.0f;
    m_rotationSpeed = 0.0f;
    m_pitchSpeed = 0.0f;
    std::memset(m_field2C4, 0, sizeof(m_field2C4));
    m_inVehicleAimingMaxPitch = 0.0f;
    m_inVehicleAimingMinPitch = 0.0f;
    m_flag304 = true;

    m_vfxBehavior = nullptr;
    m_vfxData.m_owner = ResolveLevelObjectOwner(this);
    m_vfxData.m_muzzleFlashVFX = -1;
    m_vfxData.m_trailVFXScaleToTarget = false;
    m_vfxData.m_trailVFXDefaultLength = 10.0f;
    m_vfxData.m_trailVFX = -1;
    m_vfxData.m_fireVFX = -1;

    m_soundBehavior = nullptr;
    m_soundData.m_owner = ResolveLevelObjectOwner(this);
    m_soundData.m_shootSound.data = reinterpret_cast<char *>(&dword_213B814);
    m_soundData.m_tailSound.data = reinterpret_cast<char *>(&dword_213B814);
    m_soundData.m_reloadSound.data = reinterpret_cast<char *>(&dword_213B814);
    m_soundData.m_npcReloadSound.data = reinterpret_cast<char *>(&dword_213B814);
    m_soundData.m_npcShootSound.data = reinterpret_cast<char *>(&dword_213B814);
    g4_std::string::construct_from_cstr(
        reinterpret_cast<uint32_t *>(&m_soundData.m_drySound),
        const_cast<char *>("sfx_weapon_dry"));
    m_soundData.m_npcTailSound.data = reinterpret_cast<char *>(&dword_213B814);
    m_soundData.m_continuousShoot = false;

    m_shootBehavior = nullptr;
    m_shootData.m_owner = ResolveLevelObjectOwner(this);
    m_shootData.m_projectilePrimitive.data = reinterpret_cast<char *>(&dword_213B814);
    m_shootData.m_projectilePoolSize = 0;
    m_shootData.m_projectileMaxLifeTime = 0;
    m_shootData.m_mountedWeaponID = -1;

    m_aimBehavior = nullptr;
    m_aimData.m_owner = ResolveLevelObjectOwner(this);
    m_aimData.m_minCone = 0.0f;
    m_aimData.m_maxCone = 0.0f;
    m_aimData.m_bulletForce = 0;
    m_aimData.m_bulletTraceWidth = 0;
    m_aimData.m_bulletTraceImpactVFX = -1;
    m_aimData.m_bulletTraceHeadColor = 0xFF000000u;
    m_aimData.m_bulletTraceTailColor = 0xFF000000u;
    m_aimData.m_shotConeGain = 0.0f;
}

// Binary VA: 0x5ce4c0 (D1) / 0x5ce630 (D0) + -12 thunks (0x5ce4b0 / 0x5ce620)
Weapon::~Weapon()
{
    LevelObject::dropSceneNode();
    if (m_shootBehavior != nullptr)
    {
        G4_VCALL<void>(m_shootBehavior, 16);
        G4_VCALL<void>(m_shootBehavior, 4);
    }
    m_shootBehavior = nullptr;

    if (m_soundBehavior != nullptr)
        opDelete(m_soundBehavior);
    m_soundBehavior = nullptr;

    if (m_vfxBehavior != nullptr)
        G4_VCALL<void>(m_vfxBehavior, 4);
    m_vfxBehavior = nullptr;

    if (m_aimBehavior != nullptr)
        G4_VCALL<void>(m_aimBehavior, 4);
    m_aimBehavior = nullptr;

    g4_std::string::Destroy(&m_shootData.m_projectilePrimitive);
    g4_std::string::Destroy(&m_soundData.m_npcTailSound);
    g4_std::string::Destroy(&m_soundData.m_drySound);
    g4_std::string::Destroy(&m_soundData.m_npcShootSound);
    g4_std::string::Destroy(&m_soundData.m_npcReloadSound);
    g4_std::string::Destroy(&m_soundData.m_reloadSound);
    g4_std::string::Destroy(&m_soundData.m_tailSound);
    g4_std::string::Destroy(&m_soundData.m_shootSound);

    if (m_holder.ptr != nullptr)
    {
        sub_5459F0(&m_holder,
                   reinterpret_cast<uint8_t *>(m_holder.ptr) + 16);
    }
    m_holder.ptr = nullptr;
    // Base ~LevelObject() runs automatically.
}

const void *Weapon::GetRttiStatic()
{
    return &dword_20D4404;
}

// ============================================================================
// Virtual Overrides & Weapon Virtuals
// ============================================================================

// [0] Binary VA: 0x5c23f0 (kept intact in TU03)
void Weapon::DeclareProperties()
{
    sub_5C23F0(this);
}

// [1] Binary VA: 0x5b2500 (kept intact in TU03)
void Weapon::PostLoadProperties()
{
    sub_5B2500(this);
}

// [4] Binary VA: 0x5e6740
const void *Weapon::GetRtti() const
{
    return &dword_20D4404;
}

// [7] Binary VA: 0x5a7c20
void Weapon::DBG_Draw()
{
}

// [20] Binary VA: 0x5beaf0 (kept intact in TU03)
void Weapon::grabSceneNode(bool load)
{
    sub_5BEAF0(reinterpret_cast<int *>(this), load ? 1u : 0u);
}

// [21] Binary VA: 0x5a8b80
void Weapon::dropSceneNode()
{
    LevelObject::dropSceneNode();
    if (m_shootBehavior != nullptr)
        G4_VCALL<void>(m_shootBehavior, 16);
}

// [83] Binary VA: 0x5a7c60
void *Weapon::GetSecondaryNodePointer()
{
    if (m_mountedType >= 0)
        return *reinterpret_cast<void **>(static_cast<uint8_t *>(m_shootBehavior) + 40);
    return nullptr;
}

// [91] Binary VA: 0x5cf420 (kept intact in TU03)
void Weapon::vslot91_updateAim(float *params)
{
    sub_5CF420(reinterpret_cast<int *>(this), params);
}

// [92] Binary VA: 0x5ac530 (g4r-backed; ARM32 AAPCS passes (r0=this, r1=dt) matching int64_t pair)
void Weapon::update(int32_t dt)
{
    g4r_5ac530(this, dt);
}

// [93] Binary VA: 0x5e6760
bool Weapon::hasMesh() const
{
    return *reinterpret_cast<uint32_t *>(m_bdae.data - 12) != 0;
}

// [94] Binary VA: 0x5e6780
void Weapon::release()
{
}

// [95] Binary VA: 0x5be440 (g4r-backed)
bool Weapon::shoot(Character *shooter, bool flag)
{
    return g4r_5be440(this,
                      shooter,
                      flag ? 1 : 0) != 0;
}

// [96] Binary VA: 0x5a7c30 (sret)
G4Vec3f Weapon::getWeaponShootStart() const
{
    G4Vec3f out;
    (*reinterpret_cast<void (**)(G4Vec3f *, void *)>(
        *reinterpret_cast<uint8_t **>(m_shootBehavior) + 28u))(&out, m_shootBehavior);
    return out;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "Game/CoreStates/Wave24GameManagerDecls.h"
#include "Game/Character/WantedLevelManager.h"
#include "GlitchColladaLegacyDecls.h"
#include "Game/Rendering/GameColladaFactories.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "Game/Rendering/Wave30SceneAndStreaming.h"
#include "GlitchVideoLegacyDecls.h"
#include "TinyXmlLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "gaia/GaiaLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "TU03_ProjectilesAndInput.h"
#include "Game/Audio/SoundEmitter.h"
#include "Game/Camera/CameraManager.h"
#include "Game/Character/Character.h"
#include "Game/Character/NPC.h"
#include "Game/Character/Player.h"
#include "Game/CoreStates/CoreAppBridges.h"
#include "Game/CoreStates/EventSystem.h"
#include "Game/CoreStates/GlfTaskRunnables.h"
#include "Game/CoreStates/IOAndInputDevices.h"
#include "Game/Entity/GameObject.h"
#include "Game/Entity/GameObjectList.h"
#include "Game/Entity/LevelObject.h"
#include "Game/Entity/Path.h"
#include "Game/Online/GameplaySingletonManagers.h"
#include "Game/Online/SmallSingletons.h"
#include "Game/Physics/PhysicsBodyCharacter.h"
#include "Game/Rendering/WorldAndRenderManagers.h"
#include "Game/Vehicle/AirVehicles.h"
#include "Game/Vehicle/GroundAndWaterVehicles.h"
#include "Game/Vehicle/Vehicle.h"
#include "Game/Weapon/Projectile.h"
#include "Game/Weapon/ProjectileManager.h"
#include "Game/Weapon/WeaponBehaviors.h"
#include "Game/Weapon/WeaponryManager.h"
#include "Game/Menu/GamepadAndButtonMapping.h"
#include "GrapherLegacyDecls.h"
#include "GlfLegacyDecls.h"
#include "Game/Vehicle/TU04_VehicleCollisionEffects.h"
#include "Game/Combat/WorldCombatEntities.h"
#include "Game/CoreStates/CoreSubManagers.h"
#include "Game/CoreStates/CoreUtilDebugTweaker.h"
#include "Game/CoreStates/GameStates.h"
#include "Game/CoreStates/StateBase.h"
#include "Game/Online/LargeCoreManagers.h"
#include <cstddef>
extern "C" void g4r_5b1880(void);
extern "C" void g4r_636c50(void);
G4_BIND_VTABLE(off_20498E8, _ZTV6Weapon, 8); // [ZTV] 0x20498e8
G4_BIND_VTABLE(off_2049A74, _ZTV6Weapon, 404); // [ZTV] 0x2049a74
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===

// ============================================================================
// Extracted from TU03, TU04 (Stage 1 Wave 3A Commit 3A-1 Pure Move)
// ============================================================================

// ----------------------------------------------------------------------------
// Function: nullsub_33  (binary VA: 0x5a7c28)
// Original: nullsub_33
// ----------------------------------------------------------------------------
void nullsub_33()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_5A7C30  (binary VA: 0x5a7c30)
// Original: sub_5A7C30
// ----------------------------------------------------------------------------
int sub_5A7C30(int a1, int a2)
{
  *reinterpret_cast<G4Vec3f *>(static_cast<uintptr_t>(a1)) =
      reinterpret_cast<const Weapon *>(static_cast<uintptr_t>(a2))->Weapon::getWeaponShootStart();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_5A7C60  (binary VA: 0x5a7c60)
// Original: sub_5A7C60
// ----------------------------------------------------------------------------
int sub_5A7C60(void *a1)
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      reinterpret_cast<Weapon *>(a1)->Weapon::GetSecondaryNodePointer()));
}

// ----------------------------------------------------------------------------
// Function: sub_5A8B80  (binary VA: 0x5a8b80)
// Original: sub_5A8B80
// ----------------------------------------------------------------------------
int sub_5A8B80(int a1)
{
  reinterpret_cast<Weapon *>(static_cast<uintptr_t>(a1))->Weapon::dropSceneNode();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_5B17F0  (binary VA: 0x5b17f0)
// Original: sub_5B17F0
// ----------------------------------------------------------------------------
bool sub_5B17F0(int a1)
{
  int v1;
  bool result;

  v1 = *(uint32_t *)(a1 + 496);
  result = false;
  if ( v1 >= 0 )
    return v1 < (unsigned int)dword_20D7DA0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_5B1820  (binary VA: 0x5b1820)
// Original: sub_5B1820
// ----------------------------------------------------------------------------
int sub_5B1820(int a1)
{
  return *(uint32_t *)(a1 + 496);
}

// ----------------------------------------------------------------------------
// Function: sub_5B1840  (binary VA: 0x5b1840)
// Original: sub_5B1840
// ----------------------------------------------------------------------------
int sub_5B1840(int a1)
{
  return *(uint32_t *)(a1 + 520);
}

// ----------------------------------------------------------------------------
// Function: sub_5B1850  (binary VA: 0x5b1850)
// Original: sub_5B1850
// ----------------------------------------------------------------------------
int sub_5B1850(int a1)
{
  int v1;
  int result;

  v1 = *(uint32_t *)(a1 + 520);
  result = 34;
  if ( v1 != 4 )
    return 3 * (v1 == 5) + 32;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_5B1880  (binary VA: 0x5b1880)
// Original: sub_5B1880
// ----------------------------------------------------------------------------
int sub_5B1880(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_5b1880)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_5B18B0  (binary VA: 0x5b18b0)
// Original: sub_5B18B0
// ----------------------------------------------------------------------------
int sub_5B18B0(int a1)
{
  return *(uint32_t *)(a1 + 592);
}

// ----------------------------------------------------------------------------
// Function: sub_5B18C0  (binary VA: 0x5b18c0)
// Original: sub_5B18C0
// ----------------------------------------------------------------------------
int sub_5B18C0(int a1)
{
  return *(uint32_t *)(a1 + 536);
}

// ----------------------------------------------------------------------------
// Function: sub_5B18D0  (binary VA: 0x5b18d0)
// Original: sub_5B18D0
// ----------------------------------------------------------------------------
int sub_5B18D0(int a1)
{
  return ((((const G4SecureInt32 *)(uintptr_t)(a1 + 540))->VerifyAndRepair()), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_5B1900  (binary VA: 0x5b1900)
// Original: sub_5B1900
// ----------------------------------------------------------------------------
int sub_5B1900(int a1)
{
  return ((const G4SecureInt32 *)(uintptr_t)(a1 + 540))->GetRawValue();
}

// ----------------------------------------------------------------------------
// Function: sub_5B1940  (binary VA: 0x5b1940)
// Original: sub_5B1940
// ----------------------------------------------------------------------------
long double sub_5B1940(int a1)
{
  return *(float *)(a1 + 556);
}

// ----------------------------------------------------------------------------
// Function: sub_5B1960  (binary VA: 0x5b1960)
// Original: sub_5B1960
// ----------------------------------------------------------------------------
int sub_5B1960(int a1, int a2)
{
  int (*v2)(uint32_t, int);
  int v3;

  (&(((G4SecureInt32 *)(uintptr_t)(a1 + 540))->operator=(a2)));
  v2 = *(int (**)(uint32_t, int))(**(uint32_t **)(a1 + 844) + 56);
  v3 = ((const G4SecureInt32 *)(uintptr_t)(a1 + 540))->GetValue();
  return v2(*(uint32_t *)(a1 + 844), v3);
}

// ----------------------------------------------------------------------------
// Function: sub_5B19D0  (binary VA: 0x5b19d0)
// Original: sub_5B19D0
// ----------------------------------------------------------------------------
bool sub_5B19D0(int a1)
{
  return (int32_t)*(uint32_t *)(a1 + 684) >= 0;
}

// ----------------------------------------------------------------------------
// Function: sub_5B1A00  (binary VA: 0x5b1a00)
// Original: sub_5B1A00
// ----------------------------------------------------------------------------
int sub_5B1A00(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  return *(uint8_t *)(dword_20D7D90 + (*(uint32_t *)(a1 + 496) << 6) + 28);
}

// ----------------------------------------------------------------------------
// Function: sub_5B1A50  (binary VA: 0x5b1a50)
// Original: sub_5B1A50
// ----------------------------------------------------------------------------
bool sub_5B1A50(int a1)
{
  bool result;

  result = true;
  if ( *(uint32_t *)(a1 + 500) != 1 )
    return *(uint32_t *)(a1 + 492) == 126;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_5B1A70  (binary VA: 0x5b1a70)
// Original: sub_5B1A70
// ----------------------------------------------------------------------------
bool sub_5B1A70(int a1)
{
  return *(uint32_t *)(a1 + 492) == 126;
}

// ----------------------------------------------------------------------------
// Function: sub_5B1AB0  (binary VA: 0x5b1ab0)
// Original: sub_5B1AB0
// ----------------------------------------------------------------------------
int sub_5B1AB0(int a1)
{
  return *(uint8_t *)(dword_20D7D90 + (*(uint32_t *)(a1 + 496) << 6) + 37);
}

// ----------------------------------------------------------------------------
// Function: sub_5B1AE0  (binary VA: 0x5b1ae0)
// Original: sub_5B1AE0
// ----------------------------------------------------------------------------
int sub_5B1AE0(int a1)
{
  return *(uint8_t *)(dword_20D7D90 + (*(uint32_t *)(a1 + 496) << 6) + 36);
}

// ----------------------------------------------------------------------------
// Function: sub_5B1B10  (binary VA: 0x5b1b10)
// Original: sub_5B1B10
// ----------------------------------------------------------------------------
bool sub_5B1B10(int a1)
{
  return (*(uint8_t *)(a1 + 600) & 4) != 0;
}

// ----------------------------------------------------------------------------
// Function: sub_5B1B30  (binary VA: 0x5b1b30)
// Original: sub_5B1B30
// ----------------------------------------------------------------------------
bool sub_5B1B30(int a1)
{
  return (*(uint8_t *)(a1 + 600) & 8) != 0;
}

// ----------------------------------------------------------------------------
// Function: sub_5B1B70  (binary VA: 0x5b1b70)
// Original: sub_5B1B70
// ----------------------------------------------------------------------------
bool sub_5B1B70(int a1)
{
  return (*(uint8_t *)(a1 + 601) & 4) != 0;
}

// ----------------------------------------------------------------------------
// Function: sub_5B1B90  (binary VA: 0x5b1b90)
// Original: sub_5B1B90
// ----------------------------------------------------------------------------
bool sub_5B1B90(int a1)
{
  return (*(uint8_t *)(a1 + 601) & 0x20) != 0;
}

// ----------------------------------------------------------------------------
// Function: sub_5B1BB0  (binary VA: 0x5b1bb0)
// Original: sub_5B1BB0
// ----------------------------------------------------------------------------
bool sub_5B1BB0(int a1)
{
  return *(uint32_t *)(dword_20D7D90 + (*(uint32_t *)(a1 + 496) << 6) + 16) == 10;
}

// ----------------------------------------------------------------------------
// Function: sub_5B1BE0  (binary VA: 0x5b1be0)
// Original: sub_5B1BE0
// ----------------------------------------------------------------------------
bool sub_5B1BE0(int a1)
{
  return *(uint32_t *)(dword_20D7D90 + (*(uint32_t *)(a1 + 496) << 6) + 16) == 5;
}

// ----------------------------------------------------------------------------
// Function: sub_5B1C10  (binary VA: 0x5b1c10)
// Original: sub_5B1C10
// ----------------------------------------------------------------------------
bool sub_5B1C10(int a1)
{
  return *(uint32_t *)(dword_20D7D90 + (*(uint32_t *)(a1 + 496) << 6) + 16) == 9;
}

// ----------------------------------------------------------------------------
// Function: sub_5B1C40  (binary VA: 0x5b1c40)
// Original: sub_5B1C40
// ----------------------------------------------------------------------------
int sub_5B1C40(int a1)
{
  return *(uint8_t *)(a1 + 668);
}

// ----------------------------------------------------------------------------
// Function: sub_5B1C50  (binary VA: 0x5b1c50)
// Original: sub_5B1C50
// ----------------------------------------------------------------------------
bool sub_5B1C50(int a1)
{
  return (*(uint8_t *)(a1 + 601) & 8) != 0;
}

// ----------------------------------------------------------------------------
// Function: sub_5B1C70  (binary VA: 0x5b1c70)
// Original: sub_5B1C70
// ----------------------------------------------------------------------------
int sub_5B1C70(int a1)
{
  *(uint32_t *)(a1 + 652) = dword_20DDD80;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_5B1C90  (binary VA: 0x5b1c90)
// Original: sub_5B1C90
// ----------------------------------------------------------------------------
long double sub_5B1C90(int a1, int a2)
{
  long double result; // fst7
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  char v8;
  void *v9;
  long double v10; // fst7
  int v11;
  float v12;
  char v13;
  int v14[7];

  result = 1.0;
  if ( (*(uint8_t *)(a1 + 600) & 4) == 0 )
  {
    v3 = *(uint32_t *)(a1 + 500);
    v13 = *(uint8_t *)(a1 + 772) ^ 1;
    if ( v3 != 1 && *(uint32_t *)(a1 + 492) != 126 )
    {
      if ( *(uint8_t *)(dword_20D7D90 + (*(uint32_t *)(a1 + 496) << 6) + 28) == 0 )
        return result;
      v4 = *(uint32_t *)(a1 + 500);
      v14[0] = (int)(uintptr_t)(&dword_213B814);
      if ( (int32_t)dword_20D9460 > 0 )
      {
        v5 = 0;
        v6 = dword_20D9450;
        do
        {
          while ( *(uint32_t *)(v6 + 8) != v3 )
          {
            ++v5;
            v6 += 16;
            if ( dword_20D9460 == v5 )
              goto LABEL_10;
          }
          ++v5;
          v4 = *(uint32_t *)(v6 + 12);
          v6 += 16;
        }
        while ( dword_20D9460 != v5 );
      }
LABEL_10:
      switch ( v4 )
      {
        case 2:
          g4_std_compat::string_assign((int)(uintptr_t)(v14), "Handgun_", 8u);
          goto LABEL_29;
        case 3:
          g4_std_compat::string_assign((int)(uintptr_t)(v14), "SMG_", 4u);
          goto LABEL_29;
        case 4:
          g4_std_compat::string_assign((int)(uintptr_t)(v14), "Shotgun_", 8u);
          goto LABEL_29;
        case 6:
          g4_std_compat::string_assign((int)(uintptr_t)(v14), "Rifle_", 6u);
          goto LABEL_29;
        case 8:
          g4_std_compat::string_assign((int)(uintptr_t)(v14), "Heavy_", 6u);
          goto LABEL_29;
        case 10:
          g4_std_compat::string_assign((int)(uintptr_t)(v14), "Sniper_", 7u);
LABEL_29:
          switch ( a2 )
          {
            case 2:
              g4_std::string::append((int)(uintptr_t)(v14), "Damage", 6u);
              goto LABEL_14;
            case 3:
              g4_std::string::append((int)(uintptr_t)(v14), "ReloadTime", 0xAu);
              goto LABEL_14;
            case 4:
              g4_std::string::append((int)(uintptr_t)(v14), "ClipSize", 8u);
              goto LABEL_14;
            case 5:
              g4_std::string::append((int)(uintptr_t)(v14), "TotalAmmo", 9u);
              goto LABEL_14;
            case 6:
              g4_std::string::append((int)(uintptr_t)(v14), "RateOfFire", 0xAu);
              goto LABEL_14;
            default:
              goto LABEL_24;
          }
        default:
          goto LABEL_21;
      }
    }
    v14[0] = (int)(uintptr_t)(&dword_213B814);
    if ( v3 != 0 )
    {
      if ( v3 != 1 )
      {
LABEL_21:
        v10 = 1.0;
LABEL_18:
        v12 = v10;
        g4_std::string::Destroy(v14);
        return v12;
      }
      g4_std_compat::string_assign((int)(uintptr_t)(v14), "Melee_", 6u);
      if ( a2 == 0 )
        goto LABEL_13;
    }
    else
    {
      g4_std_compat::string_assign((int)(uintptr_t)(v14), "Fists_", 6u);
      if ( a2 == 0 )
      {
LABEL_13:
        g4_std::string::append((int)(uintptr_t)(v14), "WeakStriking", 0xCu);
        goto LABEL_14;
      }
    }
    if ( a2 != 1 )
    {
LABEL_24:
      v10 = 1.0;
      goto LABEL_18;
    }
    g4_std::string::append((int)(uintptr_t)(v14), "StrongStriking", 0xEu);
LABEL_14:
    v7 = v14[0];
    v8 = v13;
    if ( byte_20D4D00 == 0 )
    {
      v11 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D00);
      v8 = v13;
      if ( v11 != 0 )
      {
        sub_8155A0(&unk_20D4D20);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D00);
        __cxa_atexit((void (*)(void *))sub_7F9D00, &unk_20D4D20, &unk_20D1280);
        v8 = v13;
      }
    }
    v9 = nullptr;
    if ( byte_20D4D24 == 0 )
      v9 = &unk_20D4D20;
    v10 = sub_8182E0(v9, v7, v8);
    goto LABEL_18;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_5B2060  (binary VA: 0x5b2060)
// Original: sub_5B2060
// ----------------------------------------------------------------------------
int sub_5B2060(int a1)
{
  float v2;
  float v3;

  v3 = (float)*(int *)(a1 + 588);
  v2 = sub_5B1C90(a1, 6);
  return (int)((float)(v2 * v3) + 0.5);
}

// ----------------------------------------------------------------------------
// Function: sub_5B20C0  (binary VA: 0x5b20c0)
// Original: sub_5B20C0
// ----------------------------------------------------------------------------
int sub_5B20C0(int *a1, char a2, char a3)
{
  float v3; // xmm1_4
  float v4; // xmm2_4
  float v6;
  float v7;

  if ( a3 != 0 )
  {
    v6 = sub_5B1C90((int)(uintptr_t)(a1), 1);
    v3 = v6;
    if ( a2 != 0 )
      v4 = (float)a1[156];
    else
      v4 = (float)a1[158];
  }
  else
  {
    v7 = sub_5B1C90((int)(uintptr_t)(a1), 0);
    v3 = v7;
    if ( a2 != 0 )
      v4 = (float)a1[155];
    else
      v4 = (float)a1[157];
  }
  return (int)((float)((float)((float)a1[159] + v4) * v3) + 0.5);
}

// ----------------------------------------------------------------------------
// Function: sub_5B21A0  (binary VA: 0x5b21a0)
// Original: sub_5B21A0
// ----------------------------------------------------------------------------
int sub_5B21A0(int a1)
{
  float v2;
  float v3;

  v3 = (float)(int32_t)((*(uint32_t *)(a1 + 612) + *(uint32_t *)(a1 + 576)));
  v2 = sub_5B1C90(a1, 2);
  return (int)((float)(v2 * v3) + 0.5);
}

// ----------------------------------------------------------------------------
// Function: sub_5B2200  (binary VA: 0x5b2200)
// Original: sub_5B2200
// ----------------------------------------------------------------------------
int sub_5B2200(int a1)
{
  float v2;
  float v3;

  v3 = (float)(int32_t)((*(uint32_t *)(a1 + 612) + *(uint32_t *)(a1 + 568)));
  v2 = sub_5B1C90(a1, 2);
  return (int)((float)(v2 * v3) + 0.5);
}

// ----------------------------------------------------------------------------
// Function: sub_5B2260  (binary VA: 0x5b2260)
// Original: sub_5B2260
// ----------------------------------------------------------------------------
int sub_5B2260(int a1)
{
  float v2;
  float v3;

  v3 = (float)*(int *)(a1 + 548);
  v2 = sub_5B1C90(a1, 7);
  return (int)((float)(v2 * v3) + 0.5);
}

// ----------------------------------------------------------------------------
// Function: sub_5B22C0  (binary VA: 0x5b22c0)
// Original: sub_5B22C0
// ----------------------------------------------------------------------------
int sub_5B22C0(int a1)
{
  int v1;
  float v3;

  v1 = ((const G4SecureInt32 *)(uintptr_t)(a1 + 524))->GetRawValue();
  v3 = sub_5B1C90(a1, 5);
  return (int)((float)((float)v1 * v3) + 0.5);
}

// ----------------------------------------------------------------------------
// Function: sub_5B2340  (binary VA: 0x5b2340)
// Original: sub_5B2340
// ----------------------------------------------------------------------------
int sub_5B2340(int a1)
{
  int v2;
  float v3;

  if ( *(uint32_t *)(a1 + 496) == 0 )
    return ((const G4SecureInt32 *)(uintptr_t)(a1 + 504))->GetRawValue();
  v2 = ((const G4SecureInt32 *)(uintptr_t)(a1 + 504))->GetRawValue();
  v3 = sub_5B1C90(a1, 4);
  return (int)((float)((float)v2 * v3) + 0.5);
}

// ----------------------------------------------------------------------------
// Function: sub_5B23D0  (binary VA: 0x5b23d0)
// Original: sub_5B23D0
// ----------------------------------------------------------------------------
bool sub_5B23D0(int a1, float a2, char a3)
{
  float v3; // xmm1_4
  int v4;
  bool result;
  char v6;
  float v7;
  float v8;

  if ( (*(uint8_t *)(a1 + 600) & 2) != 0 )
    a2 = 1.0;
  if ( a3 == 0
    || G4_VCALL<int>(a1, 168) != 0
    && (*(uint32_t *)((*(int (**)(int))(*(uint32_t *)a1 + 168))(a1) + 244) & 0x18) == 0x18
    || (v6 = G4_VCALL<int>(a1, 372), result = false, v6 == 0) )
  {
    v8 = (float)*(int *)(a1 + 588);
    v7 = sub_5B1C90(a1, 6);
    v3 = 0.0;
    v4 = (int)((float)(v7 * v8) + 0.5);
    if ( v4 != 0 && a2 != 0.0 )
      v3 = 60000.0 / (float)((float)v4 * a2);
    return (float)((float)((float)((unsigned int)(dword_20DDD80 - *(uint32_t *)(a1 + 652)) >> 16) * 65536.0)
                 + (float)(uint16_t)(dword_20DDD80 - *(uint16_t *)(a1 + 652))) >= v3;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_5B2500  (binary VA: 0x5b2500)
// Original: Weapon::PostLoadProperties
// ----------------------------------------------------------------------------
int sub_5B2500(const void *a1_ptr)
{
  auto *weapon = const_cast<Weapon *>(reinterpret_cast<const Weapon *>(a1_ptr));
  const uint32_t *weaponInfo = reinterpret_cast<const uint32_t *>(
      static_cast<uintptr_t>(dword_20D7D90) + (static_cast<uint32_t>(weapon->m_weaponInfoID) << 6));
  weapon->m_weaponFlags = weaponInfo[3];
  weapon->m_weaponCategory = static_cast<int32_t>(weaponInfo[4]);
  weapon->m_field208 = static_cast<int32_t>(weaponInfo[6]);
  const int32_t mountedType = static_cast<int32_t>(weaponInfo[8]);
  weapon->m_mountedType = mountedType;

  IWeaponVFXBehavior *vfxBehavior = nullptr;
  if ( mountedType < 0 )
  {
    if ( weaponInfo[4] == 9 )
      vfxBehavior = new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(WeaponVFXBehaviorType9))))) WeaponVFXBehaviorType9(weapon);
    else
      vfxBehavior = new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(WeaponVFXBehaviorDefault))))) WeaponVFXBehaviorDefault(weapon);
  }
  else
  {
    vfxBehavior = new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(WeaponVFXBehaviorProjectile))))) WeaponVFXBehaviorProjectile(weapon);
  }
  weapon->m_vfxBehavior = vfxBehavior;
  vfxBehavior->m_vfxData = &weapon->m_vfxData;

  auto *soundBehavior = reinterpret_cast<WeaponSoundBehavior *>(
      static_cast<uintptr_t>(opNew(sizeof(WeaponSoundBehavior))));
  soundBehavior->m_enabled = true;
  soundBehavior->m_isContinuousPlaying = false;
  soundBehavior->m_ownerRelOffset = static_cast<int32_t>(
      reinterpret_cast<intptr_t>(soundBehavior) - reinterpret_cast<intptr_t>(weapon));
  weapon->m_soundBehavior = soundBehavior;
  soundBehavior->m_soundData = &weapon->m_soundData;

  IWeaponShootBehavior *shootBehavior = nullptr;
  if ( weapon->m_mountedType < 0 )
  {
    const uint32_t shootCategory = *reinterpret_cast<const uint32_t *>(
        static_cast<uintptr_t>(dword_20D7D90) + (static_cast<uint32_t>(weapon->m_weaponInfoID) << 6) + 16);
    if ( shootCategory == 5 )
    {
      shootBehavior = new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(WeaponShootBehaviorType5))))) WeaponShootBehaviorType5(weapon);
    }
    else
    {
      const uint32_t weaponFlags = weapon->m_weaponFlags;
      if ( (weaponFlags & 0x4000u) != 0 )
        shootBehavior = new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(WeaponShootBehaviorBeam))))) WeaponShootBehaviorBeam(weapon);
      else if ( (weaponFlags & 8u) != 0 )
        shootBehavior = new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(WeaponShootBehaviorFlag8))))) WeaponShootBehaviorFlag8(weapon);
      else if ( (weaponFlags & 4u) != 0 )
        shootBehavior = new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(WeaponShootBehaviorFlag4))))) WeaponShootBehaviorFlag4(weapon);
      else
        shootBehavior = new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(WeaponShootBehaviorDefault))))) WeaponShootBehaviorDefault(weapon);
    }
  }
  else
  {
    shootBehavior = new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(WeaponShootBehaviorProjectile))))) WeaponShootBehaviorProjectile(weapon);
  }
  weapon->m_shootBehavior = shootBehavior;
  shootBehavior->m_shootData = &weapon->m_shootData;

  const uint8_t *weaponInfoForAim = reinterpret_cast<const uint8_t *>(
      static_cast<uintptr_t>(dword_20D7D90) + (static_cast<uint32_t>(weapon->m_weaponInfoID) << 6));
  const uint32_t category = *reinterpret_cast<const uint32_t *>(weaponInfoForAim + 16);
  IWeaponAimBehavior *aimBehavior = nullptr;
  if ( category == 5 )
  {
    aimBehavior = new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(WeaponAimBehaviorType5))))) WeaponAimBehaviorType5(weapon);
  }
  else if ( weaponInfoForAim[37] != 0 )
  {
    aimBehavior = new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(WeaponAimBehaviorPreset37))))) WeaponAimBehaviorPreset37(weapon);
  }
  else if ( category == 9 )
  {
    aimBehavior = new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(WeaponAimBehaviorType9))))) WeaponAimBehaviorType9(weapon);
  }
  else
  {
    const uint32_t weaponFlags = weapon->m_weaponFlags;
    if ( (weaponFlags & 0x4000u) != 0 )
      aimBehavior = new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(WeaponAimBehaviorFlag4000))))) WeaponAimBehaviorFlag4000(weapon);
    else if ( (weaponFlags & 8u) != 0 )
      aimBehavior = new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(WeaponAimBehaviorFlag8))))) WeaponAimBehaviorFlag8(weapon);
    else if ( (weaponFlags & 4u) != 0 )
      aimBehavior = new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(WeaponAimBehaviorFlag4))))) WeaponAimBehaviorFlag4(weapon);
    else if ( weaponInfoForAim[36] != 0 )
      aimBehavior = new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(WeaponAimBehaviorPreset36))))) WeaponAimBehaviorPreset36(weapon);
    else
      aimBehavior = new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(WeaponAimBehaviorDefault))))) WeaponAimBehaviorDefault(weapon);
  }
  weapon->m_aimBehavior = aimBehavior;
  aimBehavior->m_aimData = &weapon->m_aimData;
  aimBehavior->vslot2_init();

  sub_C166A0(weapon);
  G4SecureInt32 *clipSizePtr = &weapon->m_clipSize;
  int32_t scaledClipSize;
  if ( weapon->m_weaponInfoID != 0 )
  {
    const int32_t baseClipSize = ((const G4SecureInt32 *)(uintptr_t)(clipSizePtr))->GetRawValue();
    const float clipSizeScale = static_cast<float>(
        sub_5B1C90(static_cast<int>(reinterpret_cast<uintptr_t>(weapon)), 4));
    scaledClipSize = static_cast<int32_t>(static_cast<float>(baseClipSize) * clipSizeScale + 0.5);
  }
  else
  {
    scaledClipSize = ((const G4SecureInt32 *)(uintptr_t)(clipSizePtr))->GetRawValue();
  }
  (&(((G4SecureInt32 *)(uintptr_t)(&weapon->m_clip))->operator=(scaledClipSize)));
  if ( (((const G4SecureInt32 *)(uintptr_t)(&weapon->m_maxNumClip))->operator>(0)) )
  {
    const int32_t totalMaxAmmo = (((const G4SecureInt32 *)(uintptr_t)(&weapon->m_clip))->operator*(*((const G4SecureInt32 *)(uintptr_t)(&weapon->m_maxNumClip))));
    (&(((G4SecureInt32 *)(uintptr_t)(&weapon->m_maxAmmo))->operator=(totalMaxAmmo)));
  }
  const int32_t pellets = weapon->m_pellets;
  const float coneZoomTime = weapon->m_coneZoomTime;
  float invConeZoomTime = 0.0f;
  weapon->m_damagePerPellet = weapon->m_damage / pellets;
  const int32_t npcDamagePerPellet = weapon->m_npcDamage / pellets;
  weapon->m_npcDamagePerPellet = npcDamagePerPellet;
  if ( coneZoomTime != 0.0f )
    invConeZoomTime = 1.0f / coneZoomTime;
  weapon->m_invConeZoomTime = invConeZoomTime;
  const float minPitchDeg = weapon->m_inVehicleAimingMinPitch;
  weapon->m_targetingRange = weapon->m_targetingRange * weapon->m_targetingRange;
  const float maxPitchRad = 0.017453292f * weapon->m_inVehicleAimingMaxPitch;
  weapon->m_inVehicleAimingMinPitch = minPitchDeg * 0.017453292f;
  weapon->m_inVehicleAimingMaxPitch = maxPitchRad;
  return npcDamagePerPellet;
}

// ----------------------------------------------------------------------------
// Function: sub_5B2B10  (binary VA: 0x5b2b10)
// Original: sub_5B2B10
// ----------------------------------------------------------------------------
int sub_5B2B10(int a1, int a2)
{
  int v2;
  int v3;
  int result;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  float v13;
  float v14;
  int v15;
  int v16;
  int v17;
  int v18;

  if ( a2 == 0 )
  {
    v11 = a1 + 504;
    if ( *(uint32_t *)(a1 + 496) == 0 )
      goto LABEL_8;
    goto LABEL_16;
  }
  v2 = a1 + 540;
  v3 = sub_8ED5B0(a2, *(uint32_t *)(a1 + 592));
  if ( *(uint8_t *)(dword_20D7D90 + (*(uint32_t *)(a1 + 496) << 6) + 28) == 0 )
    goto LABEL_3;
  v15 = v3;
  if ( (uint8_t)sub_8EDC30(a2, *(uint32_t *)(a1 + 592)) != 0 )
  {
    v11 = a1 + 504;
    if ( *(uint32_t *)(a1 + 496) == 0 )
    {
LABEL_8:
      v5 = ((const G4SecureInt32 *)(uintptr_t)(v11))->GetRawValue();
LABEL_9:
      v2 = a1 + 540;
      (&(((G4SecureInt32 *)(uintptr_t)(a1 + 540))->operator=(v5)));
      goto LABEL_3;
    }
LABEL_16:
    v10 = ((const G4SecureInt32 *)(uintptr_t)(v11))->GetRawValue();
    v13 = sub_5B1C90(a1, 4);
    v5 = (int)((float)((float)v10 * v13) + 0.5);
    goto LABEL_9;
  }
  v12 = a1 + 504;
  if ( *(uint32_t *)(a1 + 496) != 0 )
  {
    v18 = ((const G4SecureInt32 *)(uintptr_t)(v12))->GetRawValue();
    v14 = sub_5B1C90(a1, 4);
    v7 = v15;
    v6 = (int)((float)((float)v18 * v14) + 0.5);
  }
  else
  {
    v6 = ((const G4SecureInt32 *)(uintptr_t)(v12))->GetRawValue();
    v7 = v15;
  }
  v16 = v7;
  v8 = ((v6) - (*((const G4SecureInt32 *)(uintptr_t)(a1 + 540))));
  v9 = v16;
  if ( v8 <= v16 )
    v9 = v8;
  v17 = v9;
  (&(((G4SecureInt32 *)(uintptr_t)(a1 + 540))->operator+=(v9)));
  sub_8ED440(a2, a1, -v17);
LABEL_3:
  result = ((const G4SecureInt32 *)(uintptr_t)(v2))->GetValue();
  if ( result != 0 )
    return (*(int (**)(uint32_t, int, uint32_t))(**(uint32_t **)(a1 + 844) + 44))(*(uint32_t *)(a1 + 844), 2, 0);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_5B2D10  (binary VA: 0x5b2d10)
// Original: sub_5B2D10
// ----------------------------------------------------------------------------
int64_t sub_5B2D10(int64_t a1)
{
  int64_t result; // rax

  result = a1;
  if ( (*(uint8_t *)(a1 + 600) & 4) == 0 )
    *(uint8_t *)(a1 + 772) = BYTE4(a1);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_5B2D30  (binary VA: 0x5b2d30)
// Original: sub_5B2D30
// ----------------------------------------------------------------------------
int sub_5B2D30(int a1, unsigned int *a2, float *a3)
{
  int result;
  __m128 v4;
  __m128 v5;
  int v6;
  __m128 v7;
  __m128 v8;
  float v9; // xmm0_4
  float v10; // xmm1_4
  int v11;

  result = a1;
  if ( (*(uint8_t *)(a1 + 600) & 4) == 0 )
  {
g4_m128_raw(v4) = *a2;
g4_m128_raw(v5) = *(unsigned int *)(a1 + 768);
    v6 = *(uint32_t *)(a1 + 712);
g4_m128_lane<float>(v5, 0) = fmaxf(g4_m128_lane<float>(v5, 0),g4_m128_lane<float>(v4, 0));
g4_m128_lane<int32_t>(v7, 0) = *(uint32_t *)(a1 + 764);
    v8 = _mm_cmpgt_ss(v4, v7);
    v9 = -COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v8, v5), 0) |g4_m128_lane<int32_t>(v7, 0) &g4_m128_lane<int32_t>(v8, 0));
    v10 = *a3;
    v11 = *(uint32_t *)(a1 + 716);
    if ( *a3 == 0.0 )
    {
      *(float *)(a1 + 708) = v9;
      *(uint32_t *)(a1 + 712) = 0;
      *(uint32_t *)(a1 + 716) = 0;
      *(float *)(a1 + 720) = v9;
      *(uint32_t *)(a1 + 724) = 0;
      *(uint32_t *)(a1 + 728) = 0;
    }
    else
    {
      *(uint32_t *)(a1 + 720) = *(uint32_t *)(a1 + 708);
      *(uint32_t *)(a1 + 724) = v6;
      *(uint32_t *)(a1 + 728) = v11;
    }
    *(float *)(a1 + 732) = v9;
    *(uint32_t *)(a1 + 736) = 0;
    *(uint32_t *)(a1 + 740) = 0;
    *(uint32_t *)(a1 + 744) = 0;
    *(float *)(a1 + 756) = v10;
    *(uint32_t *)(a1 + 748) = 0;
    *(float *)(a1 + 760) = v10;
    *(uint32_t *)(a1 + 752) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_5B2E40  (binary VA: 0x5b2e40)
// Original: sub_5B2E40
// ----------------------------------------------------------------------------
int sub_5B2E40(int a1, int a2)
{
  int result;

  result = dword_20D7D90 + (*(uint32_t *)(a1 + 496) << 6);
  if ( *(uint32_t *)(result + 16) == 5 )
    return (int)(uintptr_t)(sub_636C50(*(uint32_t *)(a1 + 844), a2));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_5B2EA0  (binary VA: 0x5b2ea0)
// Original: sub_5B2EA0
// ----------------------------------------------------------------------------
int sub_5B2EA0(int a1, int a2)
{
  (void)a2;
  int result;

  result = dword_20D7D90 + (*(uint32_t *)(a1 + 496) << 6);
  if ( *(uint32_t *)(result + 16) == 5 )
    return sub_6371A0(*(uint32_t *)(a1 + 844));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_5B2F00  (binary VA: 0x5b2f00)
// Original: sub_5B2F00
// ----------------------------------------------------------------------------
int sub_5B2F00(int a1)
{
  int (*v1)(uint32_t, int);
  int v2;

  (&(((G4SecureInt32 *)(uintptr_t)(a1 + 540))->operator--(0)));
  v1 = *(int (**)(uint32_t, int))(**(uint32_t **)(a1 + 844) + 56);
  v2 = ((const G4SecureInt32 *)(uintptr_t)(a1 + 540))->GetValue();
  return v1(*(uint32_t *)(a1 + 844), v2);
}

// ----------------------------------------------------------------------------
// Function: sub_5B2F70  (binary VA: 0x5b2f70)
// Original: sub_5B2F70
// ----------------------------------------------------------------------------
int sub_5B2F70(int a1)
{
  return (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 776) + 24))(*(uint32_t *)(a1 + 776));
}

// ----------------------------------------------------------------------------
// Function: sub_5B2F90  (binary VA: 0x5b2f90)
// Original: sub_5B2F90
// ----------------------------------------------------------------------------
int sub_5B2F90(int a1)
{
  return (*(int (**)(uint32_t, int))(**(uint32_t **)(a1 + 776) + 8))(*(uint32_t *)(a1 + 776), 4);
}

// ----------------------------------------------------------------------------
// Function: sub_5B2FC0  (binary VA: 0x5b2fc0)
// Original: sub_5B2FC0
// ----------------------------------------------------------------------------
int sub_5B2FC0(int a1)
{
  return (*(int (**)(uint32_t, uint32_t))(**(uint32_t **)(a1 + 776) + 8))(*(uint32_t *)(a1 + 776), 0);
}

// ----------------------------------------------------------------------------
// Function: sub_5B2FF0  (binary VA: 0x5b2ff0)
// Original: sub_5B2FF0
// ----------------------------------------------------------------------------
int sub_5B2FF0(uint32_t **a1)
{
  int result;

  result = (*(int (**)(uint32_t *))(*a1[211] + 40))(a1[211]);
  if ( result == 0 )
    return ((int (*)(uint32_t **))(*a1)[42])(a1);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_5B3030  (binary VA: 0x5b3030)
// Original: sub_5B3030
// ----------------------------------------------------------------------------
int sub_5B3030(int a1)
{
  int result;

  result = 0;
  if ( *(int *)(a1 + 684) >= 0 )
    return *(uint32_t *)(*(uint32_t *)(a1 + 844) + 40);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_5B3050  (binary VA: 0x5b3050)
// Original: sub_5B3050
// ----------------------------------------------------------------------------
int sub_5B3050(int a1)
{
  int result;

  result = G4_VCALL<int>(a1, 168);
  if ( result != 0 )
  {
    result = dword_20D7D90 + (*(uint32_t *)(a1 + 496) << 6);
    if ( *(uint8_t *)(result + 28) != 0 || *(uint8_t *)(result + 36) != 0 || *(uint32_t *)(a1 + 500) == 1 )
      return (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 844) + 20))(*(uint32_t *)(a1 + 844));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_5B30D0  (binary VA: 0x5b30d0)
// Original: sub_5B30D0
// ----------------------------------------------------------------------------
int sub_5B30D0(int a1)
{
  int result;

  result = G4_VCALL<int>(a1, 168);
  if ( result != 0 )
  {
    result = dword_20D7D90 + (*(uint32_t *)(a1 + 496) << 6);
    if ( *(uint8_t *)(result + 28) != 0 || *(uint8_t *)(result + 36) != 0 || *(uint32_t *)(a1 + 500) == 1 )
      return (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 844) + 24))(*(uint32_t *)(a1 + 844));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_5B3150  (binary VA: 0x5b3150)
// Original: sub_5B3150
// ----------------------------------------------------------------------------
long double sub_5B3150(int a1)
{
  return (float)((float)((float)HIWORD(*(uint32_t *)(a1 + 892)) * 65536.0) + (float)(uint16_t)*(uint32_t *)(a1 + 892));
}

// ----------------------------------------------------------------------------
// Function: sub_5B3190  (binary VA: 0x5b3190)
// Original: sub_5B3190
// ----------------------------------------------------------------------------
int sub_5B3190(int a1)
{
  return (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 868) + 20))(*(uint32_t *)(a1 + 868));
}

// ----------------------------------------------------------------------------
// Function: sub_5B31B0  (binary VA: 0x5b31b0)
// Original: sub_5B31B0
// ----------------------------------------------------------------------------
int sub_5B31B0(int a1, char a2)
{
  int result;
  int v3;
  void *v4;
  char v5;

  sub_C18150(a1, a2);
  result = G4_VCALL<int>(a1, 332);
  v3 = result;
  if ( result != 0 )
  {
    if ( byte_20D5030 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5030) != 0 )
    {
      sub_804900(&unk_20D5038);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5030);
      __cxa_atexit((void (*)(void *))sub_8136E0, &unk_20D5038, &unk_20D1280);
    }
    v4 = nullptr;
    if ( byte_20D503C == 0 )
      v4 = &unk_20D5038;
    v5 = sub_804A50(v4);
    return sub_C182B0(v3, v5);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_5BE440  (binary VA: 0x5be440)
// Original: sub_5BE440
// ----------------------------------------------------------------------------
int sub_5BE440(int a1, int a2, char a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_5be440)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_5BE8F0  (binary VA: 0x5be8f0)
// Original: sub_5BE8F0
// ----------------------------------------------------------------------------
int sub_5BE8F0(int a1, int a2)
{
  uint32_t *v2;
  int *v3;
  int v5;
  void (*v6)(int *, uint32_t *);
  uint32_t v7[4];

  v2 = (uint32_t *)G4_VCALL<int>(a2, 168);
  v3 = (int *)(*(int (**)(uint32_t))(**(uint32_t **)(a1 + 844) + 36))(*(uint32_t *)(a1 + 844));
  if ( v3 == nullptr || v2 == nullptr )
    return 0;
  v5 = *v3;
  v7[0] = (uint32_t)(uintptr_t)(v2);
  v6 = *(void (**)(int *, uint32_t *))(v5 + 104);
  __sync_add_and_fetch((uint32_t *)((char *)v2 + *(uint32_t *)(*v2 - 16) + 4), 1u);
  v6(v3, v7);
  sub_5EDFE0(v7);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_5BEAF0  (binary VA: 0x5beaf0)
// Original: sub_5BEAF0
// ----------------------------------------------------------------------------
uint32_t * sub_5BEAF0(int *a1, uint8_t a2)
{
  uint32_t *v2;
  int v3;
  glitch::scene::ISceneNode::Self *v4;
  int v5;
  glitch::video::CMaterial::Self *v6;
  bool v7;
  char TechniqueID;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v9;
  void (*v10)(int *, int, void *);
  int v11;
  void *v12;
  char v13;
  int v14;
  void *v15;
  char v16;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *obj;
  union { glitch::video::CMaterialRenderer::Self *v19; void *v21; char v20; };
  alignas(2) char v22;
  union {
    alignas(16) uint8_t _g4_raw[20];
    struct { uint8_t _p[15]; uint8_t _m[5]; } _s0;
  } _g4_u0;
  uint8_t (&v23)[5] = _g4_u0._s0._m;
  int v24;
  alignas(8) glitch::video::CMaterial::Self *v25;
  int v26;
  alignas(16) glitch::core::detail::SSharedStringHeapEntry::SData::Self *v27;

  v2 = (uint32_t *)G4_VCALL<int>(a1[211], 8, a2);
  if ( v2 != nullptr )
  {
    G4_VCALL<void>(a1[211], 12);
    v3 = *a1;
    v22 = 1;
    v4 = (glitch::scene::ISceneNode::Self *)(*(int (**)(int *))(v3 + 168))(a1);
    glitch::scene::SSetAsShadowCasterTraversal::traverse((glitch::scene::SSetAsShadowCasterTraversal::Self *)&v22, v4);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v24), "muzzle_flash-mesh", (int)(uintptr_t)(v23));
    *(uint32_t *)&v23[1] = (uint32_t)(uintptr_t)(v2);
    __sync_add_and_fetch((uint32_t *)((char *)v2 + *(uint32_t *)(*v2 - 16) + 4), 1u);
    glitch::scene::ISceneNode::getSceneNodeFromUID((glitch::scene::ISceneNode::Self *)&v26, *(const char **)&v23[1], "muzzle_flash-mesh");
 // (sret, node, uid)
    v5 = v26;
    sub_5EDFE0(&v26);
    if ( v5 != 0 )
    {
      (*(void (**)(glitch::video::CMaterial::Self **, int, int))(*(uint32_t *)v5 + 156))(&v25, (int)(uintptr_t)((uint32_t *)v5), 0);
      v6 = v25;
      if ( v25 != nullptr )
      {
        v7 = *(uint32_t *)v25 == 2;
        _mm_mfence();
        if ( v7 )
          glitch::video::CMaterial::removeFromRootSceneNode(v6);
        if ( __sync_fetch_and_add((volatile int32_t *)v6, 0xFFFFFFFF) == 1 )
        {
          glitch::video::CMaterial::Destroy(v6);
          gll_operator_delete_arr((int)(uintptr_t)(v6));
        }
        v19 = *((glitch::video::CMaterialRenderer::Self **)v6 + 1);
        v27 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                       (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)"default",
                                                                       nullptr);
        TechniqueID = glitch::video::CMaterialRenderer::getTechniqueID(v19, (const glitch::core::SSharedString::Self *)&v27);
        v9 = v27;
        if ( v27 != nullptr && __sync_fetch_and_add((volatile int32_t *)v27, 0xFFFFFFFF) == 1 )
        {
          v20 = TechniqueID;
          glitch::core::detail::SSharedStringHeapEntry::SData::release((const char **)v9);
          TechniqueID = v20;
        }
        if ( TechniqueID != -1 )
          *((uint8_t *)v6 + 8) = TechniqueID;
      }
    }
    sub_5EDFE0(&v23[1]);
    g4_std::string::Destroy(&v24);
    v10 = *(void (**)(int *, int, void *))(*a1 + 380);
    v21 = (void *)*((uint8_t *)a1 + 388);
    v11 = G4_VCALL<int>(a1, 168);
    v10(a1, v11, v21);
    if ( byte_20D5030 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5030) != 0 )
    {
      sub_804900(&unk_20D5038);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5030);
      __cxa_atexit((void (*)(void *))sub_8136E0, &unk_20D5038, &unk_20D1280);
    }
    v12 = nullptr;
    if ( byte_20D503C == 0 )
      v12 = &unk_20D5038;
    v13 = sub_804A50(v12);
    sub_C18150(a1, v13);
    v14 = G4_VCALL<int>(a1, 332);
    if ( v14 != 0 )
    {
      if ( byte_20D5030 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5030) != 0 )
      {
        sub_804900(&unk_20D5038);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5030);
        __cxa_atexit((void (*)(void *))sub_8136E0, &unk_20D5038, &unk_20D1280);
      }
      v15 = nullptr;
      if ( byte_20D503C == 0 )
        v15 = &unk_20D5038;
      v16 = sub_804A50(v15);
      sub_C182B0(v14, v16);
    }
  }
  return v2;
}



// ============================================================================
// Address:   0x5bee10 (size: 235 bytes)
// Symbol:    sub_5BEE10
// Demangled: sub_5BEE10
// ============================================================================
int (**sub_5BEE10(int a1))(int)
{
  reinterpret_cast<World *>(static_cast<uintptr_t>(a1))->World::~World();
  return (int (**)(int))(uintptr_t)(&off_2048CA0);
}
// ----------------------------------------------------------------------------
// Function: sub_5C23F0  (binary VA: 0x5c23f0)
// Original: Weapon::DeclareProperties
// ----------------------------------------------------------------------------
int sub_5C23F0(const void *a1_ptr)
{
  auto *weapon = const_cast<Weapon *>(reinterpret_cast<const Weapon *>(a1_ptr));

  auto registerFloatProp = [](XmlMap *owner, const char *name, const void *fieldPtr, float defaultVal) {
    auto *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x10u)));
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
    const char *label = owner->m_alwaysNeedSymbols ? name : "NonEmptyString";
    g4_std::string::construct_from_cstr(prop + 2, const_cast<char *>(label));
    prop[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(fieldPtr) - reinterpret_cast<uintptr_t>(owner));
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A308));
    std::memcpy(prop + 3, &defaultVal, sizeof(float));
    sub_A7A910(owner, name, prop);
  };

  auto registerUint32Prop = [](XmlMap *owner, const char *name, const void *fieldPtr, uint32_t defaultVal) {
    auto *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x10u)));
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
    const char *label = owner->m_alwaysNeedSymbols ? name : "NonEmptyString";
    g4_std::string::construct_from_cstr(prop + 2, const_cast<char *>(label));
    prop[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(fieldPtr) - reinterpret_cast<uintptr_t>(owner));
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A3C8));
    prop[3] = defaultVal;
    sub_A7A910(owner, name, prop);
  };

  auto registerBoolProp = [](XmlMap *owner, const char *name, const void *fieldPtr, bool defaultVal) {
    auto *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x10u)));
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
    const char *label = owner->m_alwaysNeedSymbols ? name : "NonEmptyString";
    g4_std::string::construct_from_cstr(prop + 2, const_cast<char *>(label));
    prop[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(fieldPtr) - reinterpret_cast<uintptr_t>(owner));
    *(reinterpret_cast<uint8_t *>(prop) + 12) = defaultVal ? 1u : 0u;
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A448));
    sub_A7A910(owner, name, prop);
  };

  auto registerStringProp = [](XmlMap *owner, const char *name, G4CowStringSlot *fieldPtr) {
    G4CowStringSlot emptyDefault{ reinterpret_cast<char *>(&dword_213B814) };
    sub_5A9A00(owner, const_cast<char *>(name), fieldPtr, &emptyDefault);
    g4_std::string::Destroy(&emptyDefault);
  };

  sub_C12D00(weapon);
  sub_5F1C10(weapon, "weaponInfoID", &weapon->m_weaponInfoID, 0);
  sub_5F1C10(weapon, "damageFilterFlags", &weapon->m_damageFilterFlags, 0);
  sub_5F1C10(weapon, "damageFilterFlagsMelee", &weapon->m_damageFilterFlagsMelee, 0);
  sub_5F1C10(weapon, "clipSize", &weapon->m_clipSize, 0);
  sub_5F1C10(weapon, "maxNumClip", &weapon->m_maxNumClip, 0);
  sub_5F1C10(weapon, "maxAmmo", &weapon->m_maxAmmo, 0);
  sub_5F1C10(weapon, "angle", &weapon->m_angle, 0);
  sub_5F1C10(weapon, "clip", &weapon->m_clip, 0);
  sub_5F1C10(weapon, "radius", &weapon->m_radius, 0);
  registerFloatProp(weapon, "coneZoomTime", &weapon->m_coneZoomTime, 0.0f);
  sub_5F1C10(weapon, "damage", &weapon->m_damage, 0);
  sub_5F1C10(weapon, "NPCDamage", &weapon->m_npcDamage, 0);
  registerFloatProp(weapon, "collisionVelocityModifier", &weapon->m_collisionVelocityModifier, 0.0f);
  sub_5F1C10(weapon, "pellets", &weapon->m_pellets, 0);
  sub_5F1C10(weapon, "shootfrequency", &weapon->m_shootFrequency, 0);
  sub_5F1C10(weapon, "flinchesAnimationSet", &weapon->m_flinchesAnimationSet, 0);
  sub_5F1C10(weapon, "blocksAnimationSet", &weapon->m_blocksAnimationSet, 0);
  sub_5F1C10(weapon, "maleAnimationSet", &weapon->m_maleAnimationSet, 0);
  sub_5F1C10(weapon, "femaleAnimationSet", &weapon->m_femaleAnimationSet, 0);
  sub_5F1C10(weapon, "copAnimationSet", &weapon->m_copAnimationSet, 0);
  sub_5F1C10(weapon, "coverAnimationSet", &weapon->m_coverAnimationSet, 0);
  sub_5F1C10(weapon, "playerAnimationSet", &weapon->m_playerAnimationSet, 0);
  sub_5F1C10(weapon, "playerCoverAnimationSet", &weapon->m_playerCoverAnimationSet, 0);
  registerUint32Prop(weapon, "weaponReloadTime", &weapon->m_weaponReloadTime, 0u);
  registerFloatProp(weapon, "yawLimit", &weapon->m_yawLimit, 0.0f);
  registerFloatProp(weapon, "pitchLimitDown", &weapon->m_pitchLimitDown, 0.0f);
  registerFloatProp(weapon, "pitchLimitUp", &weapon->m_pitchLimitUp, 0.0f);
  registerFloatProp(weapon, "pitchSpeed", &weapon->m_pitchSpeed, 0.0f);
  registerFloatProp(weapon, "rotationSpeed", &weapon->m_rotationSpeed, 0.0f);
  sub_5F1C10(weapon, "ammoType", &weapon->m_ammoType, 0);
  sub_5F1C10(weapon, "damageInfoID", &weapon->m_damageInfoID, 0);
  sub_5F1C10(weapon, "meleeDamage", &weapon->m_meleeDamage, 0);
  sub_5F1C10(weapon, "meleeFierceDamage", &weapon->m_meleeFierceDamage, 0);
  sub_5F1C10(weapon, "NPCMeleeDamage", &weapon->m_npcMeleeDamage, 0);
  sub_5F1C10(weapon, "NPCMeleeFierceDamage", &weapon->m_npcMeleeFierceDamage, 0);
  sub_5F1C10(weapon, "meleeDamageInfoID", &weapon->m_meleeDamageInfoID, 0);
  sub_5F1C10(weapon, "meleeRange", &weapon->m_meleeRange, 0);
  registerBoolProp(weapon, "shootSoundIsVXN", &weapon->m_shootSoundIsVXN, false);
  registerFloatProp(weapon, "targetingRange", &weapon->m_targetingRange, 0.0f);
  sub_5F1C10(weapon, "threatFactor", &weapon->m_threatFactor, 0);
  sub_5F1C10(weapon, "statCounter_KillWeapon", &weapon->m_statCounterKillWeapon, -1);
  registerFloatProp(weapon, "ragdollImpulseStrenght", &weapon->m_ragdollImpulseStrength, 20.0f);
  registerFloatProp(weapon, "ragdollImpulseDuration", &weapon->m_ragdollImpulseDuration, 200.0f);
  registerFloatProp(weapon, "InVehicleAimingMinPitch", &weapon->m_inVehicleAimingMinPitch, 0.0f);
  registerFloatProp(weapon, "InVehicleAimingMaxPitch", &weapon->m_inVehicleAimingMaxPitch, 0.0f);

  sub_5F1C10(weapon->m_vfxData.m_owner, "muzzleFlashVFX", &weapon->m_vfxData.m_muzzleFlashVFX, -1);
  sub_5F1C10(weapon->m_vfxData.m_owner, "trailVFX", &weapon->m_vfxData.m_trailVFX, -1);
  sub_5F1C10(weapon->m_vfxData.m_owner, "fireVFX", &weapon->m_vfxData.m_fireVFX, -1);
  registerBoolProp(weapon->m_vfxData.m_owner, "trailVFXScaleToTarget", &weapon->m_vfxData.m_trailVFXScaleToTarget, false);
  registerFloatProp(weapon->m_vfxData.m_owner, "trailVFXDefaultLength", &weapon->m_vfxData.m_trailVFXDefaultLength, 10.0f);

  registerStringProp(weapon->m_soundData.m_owner, "shootSound", &weapon->m_soundData.m_shootSound);
  registerStringProp(weapon->m_soundData.m_owner, "tailSound", &weapon->m_soundData.m_tailSound);
  registerStringProp(weapon->m_soundData.m_owner, "reloadSound", &weapon->m_soundData.m_reloadSound);
  registerStringProp(weapon->m_soundData.m_owner, "npcReloadSound", &weapon->m_soundData.m_npcReloadSound);
  registerStringProp(weapon->m_soundData.m_owner, "drySound", &weapon->m_soundData.m_drySound);
  registerStringProp(weapon->m_soundData.m_owner, "npcShootSound", &weapon->m_soundData.m_npcShootSound);
  registerStringProp(weapon->m_soundData.m_owner, "npcTailSound", &weapon->m_soundData.m_npcTailSound);
  registerBoolProp(weapon->m_soundData.m_owner, "continuousShoot", &weapon->m_soundData.m_continuousShoot, false);

  registerStringProp(weapon->m_shootData.m_owner, "projectilePrimitive", &weapon->m_shootData.m_projectilePrimitive);
  sub_5F1C10(weapon->m_shootData.m_owner, "projectilePoolSize", &weapon->m_shootData.m_projectilePoolSize, 100);
  registerUint32Prop(weapon->m_shootData.m_owner, "projectileMaxLifeTime", &weapon->m_shootData.m_projectileMaxLifeTime, 0u);
  sub_5F1C10(weapon->m_shootData.m_owner, "mountedWeaponID", &weapon->m_shootData.m_mountedWeaponID, 0);

  return sub_5F1CC0(&weapon->m_aimData);
}

// ----------------------------------------------------------------------------
// Function: sub_5CE4B0  (binary VA: 0x5ce4b0)
// Original: sub_5CE4B0
// ----------------------------------------------------------------------------
int sub_5CE4B0(int a1)
{
  reinterpret_cast<Weapon *>(static_cast<uintptr_t>(a1) - 12u)->Weapon::~Weapon();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_5CE4C0  (binary VA: 0x5ce4c0)
// Original: sub_5CE4C0
// ----------------------------------------------------------------------------
int sub_5CE4C0(int a1)
{
  reinterpret_cast<Weapon *>(static_cast<uintptr_t>(a1))->Weapon::~Weapon();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_5CE620  (binary VA: 0x5ce620)
// Original: sub_5CE620
// ----------------------------------------------------------------------------
int sub_5CE620(int a1)
{
  auto *self = reinterpret_cast<Weapon *>(static_cast<uintptr_t>(a1) - 12u);
  self->Weapon::~Weapon();
  opDelete(self);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_5CE630  (binary VA: 0x5ce630)
// Original: sub_5CE630
// ----------------------------------------------------------------------------
void sub_5CE630(void *a1)
{
  reinterpret_cast<Weapon *>(a1)->Weapon::~Weapon();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_5CE670  (binary VA: 0x5ce670)
// Original: sub_5CE670
// ----------------------------------------------------------------------------
int * sub_5CE670(int a1, int a2)
{
  ::new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) Weapon(
      reinterpret_cast<const char *>(static_cast<uintptr_t>(a2)));
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_5CF420  (binary VA: 0x5cf420)
// Original: Weapon::vslot91_updateAim (tryShoot)
// ----------------------------------------------------------------------------
int sub_5CF420(int *a1, float *a2)
{
  auto *weapon = reinterpret_cast<Weapon *>(a1);
  auto *shooter = reinterpret_cast<Character *>(a2);

  if ( shooter == nullptr )
    return 0;
  const bool isSniping = shooter->isInSnipingHUD();
  float firingRate = shooter->m_firingRate;
  if ( (weapon->m_weaponFlags & 2u) != 0 )
    firingRate = 1.0f;
  if ( !isSniping )
  {
    if ( weapon->GetGlitchSceneNode() == nullptr
      || (*reinterpret_cast<const uint32_t *>(
              static_cast<const uint8_t *>(weapon->GetGlitchSceneNode()) + 244) & 0x18u) != 0x18u )
    {
      if ( weapon->hasMesh() )
        return 0;
    }
  }
  const float baseFireRate = static_cast<float>(weapon->m_shootFrequency);
  const float fireRateMult = static_cast<float>(
      sub_5B1C90(static_cast<int>(reinterpret_cast<uintptr_t>(weapon)), 6));
  float minShotIntervalMs = 0.0f;
  const int32_t adjustedRpm = static_cast<int32_t>(fireRateMult * baseFireRate + 0.5);
  if ( adjustedRpm != 0 && firingRate != 0.0f )
    minShotIntervalMs = 60000.0f / (static_cast<float>(adjustedRpm) * firingRate);
  const uint32_t elapsedMs = static_cast<uint32_t>(dword_20DDD80) - weapon->m_lastShootTimeMs;
  const float elapsedMsFloat =
      static_cast<float>(elapsedMs >> 16) * 65536.0f + static_cast<float>(static_cast<uint16_t>(elapsedMs));
  if ( elapsedMsFloat < minShotIntervalMs )
    return 0;
  if ( (weapon->m_weaponFlags & 4u) == 0 )
  {
    G4SecureInt32 *clipSlot = &weapon->m_clip;
    if ( ((const G4SecureInt32 *)(uintptr_t)(clipSlot))->GetRawValue() <= 0 && sub_97FD30(shooter) )
    {
      weapon->m_lastShootTimeMs = static_cast<uint32_t>(dword_20DDD80);
      auto *soundBehavior = reinterpret_cast<WeaponSoundBehavior *>(weapon->m_soundBehavior);
      if ( soundBehavior->m_isContinuousPlaying )
        sub_5C3DC0(soundBehavior, shooter, 0);
      return 0;
    }
    if ( (weapon->m_weaponFlags & 4u) == 0 )
    {
      (&(((G4SecureInt32 *)(uintptr_t)(clipSlot))->operator--(0)));
      auto *shootBehavior = reinterpret_cast<IWeaponShootBehavior *>(weapon->m_shootBehavior);
      const int32_t clipValue = ((const G4SecureInt32 *)(uintptr_t)(clipSlot))->GetValue();
      shootBehavior->vslot14_onToggle(clipValue);
    }
  }
  auto *vfxBehavior = reinterpret_cast<IWeaponVFXBehavior *>(weapon->m_vfxBehavior);
  vfxBehavior->vslot3_trigger();
  vfxBehavior->vslot2_update(2);
  auto *aimBehavior = reinterpret_cast<IWeaponAimBehavior *>(weapon->m_aimBehavior);
  aimBehavior->vslot4_aim(reinterpret_cast<int *>(shooter));
  sub_5C4560(weapon->m_soundBehavior, shooter);
  if ( dword_20D75D0 != 0 )
    sub_5459F0(&dword_20D75D0, reinterpret_cast<void *>(static_cast<uintptr_t>(dword_20D75D0) + 16));
  auto *handleEnd = static_cast<uint32_t *>(shooter->m_strongHandles.m_finish);
  const bool isFull = (handleEnd == static_cast<uint32_t *>(shooter->m_strongHandles.m_endOfStorage));
  dword_20D75D0 = static_cast<int>(reinterpret_cast<uintptr_t>(shooter));
  int handlePtrSlot = static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D75D0));
  if ( isFull )
  {
    g4_std::vector_Gangstar_Handleable_a745f6::M_insert_aux(&shooter->m_strongHandles, handleEnd, &handlePtrSlot);
  }
  else
  {
    uintptr_t curEnd = 0;
    if ( handleEnd != nullptr )
    {
      *handleEnd = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dword_20D75D0));
      curEnd = reinterpret_cast<uintptr_t>(shooter->m_strongHandles.m_finish);
    }
    shooter->m_strongHandles.m_finish = reinterpret_cast<void *>(curEnd + 4);
  }
  if ( byte_20D4A50 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
    {
      sub_5AB200();
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
      __cxa_atexit((void (*)(void *))((int (** (*)(int a1))(int))sub_5ABAF0), &dword_20D4A60, &unk_20D1280);
    }
    if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
    {
      sub_5AB200();
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
      __cxa_atexit((void (*)(void *))((int (** (*)(int a1))(int))sub_5ABAF0), &dword_20D4A60, &unk_20D1280);
    }
  }
  int *gameObjMgr = nullptr;
  if ( byte_20D4A64 == 0 )
    gameObjMgr = reinterpret_cast<int *>(&dword_20D4A60);
  auto *curObj = *reinterpret_cast<LevelObject **>(static_cast<uintptr_t>(gameObjMgr[8]) + 16);
  while ( curObj != nullptr )
  {
    LevelObject *nextObj = curObj->m_loNext;
    if ( static_cast<uint8_t>(sub_985850(static_cast<int>(reinterpret_cast<uintptr_t>(curObj)))) != 0 )
      sub_9C2720(curObj);
    curObj = nextObj;
  }
  if ( byte_20D3BA0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3BA0) != 0 )
  {
    new (&dword_20D3BC0) WantedLevelManager();
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3BA0);
    __cxa_atexit(&WantedLevelManager::DestroyAtExit, &dword_20D3BC0, &unk_20D1280);
  }
  uint32_t *wantedMgr = nullptr;
  if ( byte_20D3BC4 == 0 )
    wantedMgr = reinterpret_cast<uint32_t *>(&dword_20D3BC0);
  reinterpret_cast<WantedLevelManager *>(wantedMgr)->RecordCrimeAlert();
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_5E6740  (binary VA: 0x5e6740)
// Original: sub_5E6740
// ----------------------------------------------------------------------------
int * sub_5E6740()
{
  return reinterpret_cast<int *>(const_cast<void *>(Weapon::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: sub_5E6760  (binary VA: 0x5e6760)
// Original: sub_5E6760
// ----------------------------------------------------------------------------
bool sub_5E6760(int a1)
{
  return reinterpret_cast<const Weapon *>(static_cast<uintptr_t>(a1))->Weapon::hasMesh();
}

// ----------------------------------------------------------------------------
// Function: nullsub_62  (binary VA: 0x5e6788)
// Original: nullsub_62
// ----------------------------------------------------------------------------
void nullsub_62()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_5F1CC0  (binary VA: 0x5f1cc0)
// Original: WeaponAimData::DeclareProperties
// ----------------------------------------------------------------------------
int sub_5F1CC0(int *a1)
{
  auto *aimData = reinterpret_cast<WeaponAimData *>(a1);

  auto registerFloatProp = [aimData](const char *name, const void *fieldPtr, float defaultVal) -> int {
    XmlMap *owner = aimData->m_owner;
    auto *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x10u)));
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
    const char *label = owner->m_alwaysNeedSymbols ? name : "NonEmptyString";
    g4_std::string::construct_from_cstr(prop + 2, const_cast<char *>(label));
    prop[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(fieldPtr) - reinterpret_cast<uintptr_t>(owner));
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A308));
    std::memcpy(prop + 3, &defaultVal, sizeof(float));
    return sub_A7A910(owner, name, prop);
  };

  auto registerUint32Prop = [aimData](const char *name, const void *fieldPtr, uint32_t defaultVal) {
    XmlMap *owner = aimData->m_owner;
    auto *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x10u)));
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
    const char *label = owner->m_alwaysNeedSymbols ? name : "NonEmptyString";
    g4_std::string::construct_from_cstr(prop + 2, const_cast<char *>(label));
    prop[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(fieldPtr) - reinterpret_cast<uintptr_t>(owner));
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A3C8));
    prop[3] = defaultVal;
    sub_A7A910(owner, name, prop);
  };

  auto registerColorProp = [aimData](const char *name, const void *fieldPtr, uint32_t argb) {
    XmlMap *owner = aimData->m_owner;
    auto *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x10u)));
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
    const char *label = owner->m_alwaysNeedSymbols ? name : "NonEmptyString";
    g4_std::string::construct_from_cstr(prop + 2, const_cast<char *>(label));
    prop[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(fieldPtr) - reinterpret_cast<uintptr_t>(owner));
    prop[3] = argb;
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A548));
    sub_A7A910(owner, name, prop);
  };

  registerFloatProp("AnimationSwitchDelayMax", &aimData->m_animationSwitchDelayMax, 500.0f);
  registerFloatProp("maxCone", &aimData->m_maxCone, 0.0f);
  registerFloatProp("minCone", &aimData->m_minCone, 0.0f);
  registerFloatProp("shotConeGain", &aimData->m_shotConeGain, 0.0f);
  registerFloatProp("RaycastOffset", &aimData->m_raycastOffset, 0.0f);
  registerUint32Prop("bulletForce", &aimData->m_bulletForce, 0u);
  sub_5F1C10(aimData->m_owner, "BulletTrace_Width", &aimData->m_bulletTraceWidth, 0);
  sub_5F1C10(aimData->m_owner, "BulletTrace_ImpactVFX", &aimData->m_bulletTraceImpactVFX, -1);
  registerColorProp("BulletTrace_HeadColor", &aimData->m_bulletTraceHeadColor, 0xFF000000u);
  registerColorProp("BulletTrace_TailColor", &aimData->m_bulletTraceTailColor, 0xFF000000u);
  sub_5F1C10(aimData->m_owner, "BfgChargeTime", &aimData->m_bfgChargeTime, 700);
  sub_5F1C10(aimData->m_owner, "BfgChargeMin", &aimData->m_bfgChargeMin, 100);
  registerFloatProp("BfgAlphaMax", &aimData->m_bfgAlphaMax, 0.8f);
  sub_5F1C10(aimData->m_owner, "BfgHalfAttenuationTime", &aimData->m_bfgHalfAttenuationTime, 100);
  registerFloatProp("BfgAmplitude", &aimData->m_bfgAmplitude, 0.3f);
  registerFloatProp("BfgRadius", &aimData->m_bfgRadius, 500.0f);
  registerFloatProp("BfgcharacterVelocity", &aimData->m_bfgCharacterVelocity, 2000.0f);
  registerFloatProp("BfgEffectFlatness", &aimData->m_bfgEffectFlatness, 2.0f);
  registerFloatProp("BfgEffectOscillationTime", &aimData->m_bfgEffectOscillationTime, 250.0f);
  registerFloatProp("BfgEffectOscillationFrequency", &aimData->m_bfgEffectOscillationFrequency, 0.017f);
  registerFloatProp("cannonBallSpeed", &aimData->m_cannonBallSpeed, 5000.0f);
  registerFloatProp("trajectoryAcceleration", &aimData->m_trajectoryAcceleration, -10.0f);
  sub_5F1C10(aimData->m_owner, "substepCount", &aimData->m_substepCount, 5);
  registerFloatProp("step0", &aimData->m_step0, 0.008f);
  registerFloatProp("stepInc", &aimData->m_stepInc, 0.008f);
  return registerFloatProp("scale", &aimData->m_scale, 0.5f);
}

// ----------------------------------------------------------------------------
// Function: sub_5F6BC0  (binary VA: 0x5f6bc0)
// Original: Weapon::CreateFactory
// ----------------------------------------------------------------------------
int sub_5F6BC0(glf::Self *a1, uint32_t *a2, uint8_t *a3)
{
  glf::Self *templateName = a1;
  if ( templateName == nullptr )
    return 0;

  void *weaponMem = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(Weapon), 1)));
  Weapon *weapon = new (weaponMem) Weapon("Weapon");

  uint8_t *objInterface = sub_5EE7E0(weapon);
  if ( objInterface != nullptr )
  {
    const uint32_t xmlSource = a2[14];
    if ( xmlSource != 0 )
      templateName = reinterpret_cast<glf::Self *>(static_cast<uintptr_t>(G4_VCALL<int>(xmlSource, 16)));
    G4TemplateID templateId;
    sub_AB7AC0(&templateId, templateName);
    sub_C16270(objInterface, &templateId);
    g4_std::string::Destroy(&templateId.m_name);
  }

  sub_A6AA10(weapon);
  sub_A7BB00(weapon);
  if ( pugi::xml_node::child(a2) == -1 )
  {
    if ( a2[7] != 0 || a2[13] != 0 )
      sub_A7B570(weapon, a2 + 1, 1);
    else if ( a2[14] != 0 )
      sub_A7C410(weapon, a2[14]);
  }
  else
  {
    sub_A7E3E0(weapon, a2);
  }

  const int32_t maxScriptLod = *reinterpret_cast<const int32_t *>(
      static_cast<uintptr_t>(dword_20D90F0) + 540 * dword_20BAD70 + 12);
  if ( weapon->GetScriptLOD() > maxScriptLod )
  {
    *a3 = 1;
    G4_VCALL<void>(weapon, 12);
    return 0;
  }

  weapon->PostLoadProperties();
  return static_cast<int>(reinterpret_cast<uintptr_t>(weapon));
}

// ----------------------------------------------------------------------------
// Function: sub_61FFB0  (binary VA: 0x61ffb0)
// Original: sub_61FFB0
// ----------------------------------------------------------------------------
int sub_61FFB0(float *a1, float *a2)
{
  float v3; // xmm6_4
  float v4; // xmm3_4
  float v5; // xmm7_4
  float v6; // xmm4_4
  float v7; // xmm2_4
  float v8; // xmm0_4
  float v9; // xmm5_4
  float v10; // xmm1_4
  float v11; // xmm7_4
  float v12; // xmm0_4
  float v13; // xmm3_4
  float v14; // xmm1_4
  float v15; // xmm5_4
  float v16; // xmm6_4
  float v17; // xmm7_4
  float v18; // xmm4_4
  float v19; // xmm5_4
  float v20; // xmm0_4
  float v21; // xmm6_4
  float v22; // xmm2_4
  float v23; // xmm3_4
  int result;
  float v25; // xmm4_4
  float v26; // xmm1_4
  float v27; // xmm3_4
  double v28; // xmm0_8
  int v29;
  float v30; // xmm3_4
  double v31; // xmm1_8
  float v32; // xmm0_4
  float v33;
  float v34;
  float v35;
  float v36;
  float v37;
  float v38;
  float v39;
  float v40;
  float v41;
  float v42;

  v3 = a1[15];
  v4 = a1[10];
  v5 = a1[14];
  v6 = a1[11];
  v7 = a1[7];
  v8 = a1[6];
  v42 = (float)(v3 * v4) - (float)(v5 * v6);
  v41 = (float)(v8 * v3) - (float)(v7 * v5);
  v9 = (float)(v8 * v6) - (float)(v7 * v4);
  v10 = a1[3];
  v11 = v5 * v10;
  v12 = v8 * v10;
  v13 = v4 * v10;
  v14 = a1[12];
  v40 = v9;
  v15 = a1[2];
  v16 = (float)(v3 * v15) - v11;
  v17 = a1[8];
  v18 = (float)(v6 * v15) - v13;
  v33 = a1[5];
  v19 = (float)(v15 * v7) - v12;
  v34 = a1[9];
  v39 = v16;
  v35 = a1[13];
  v38 = v18;
  v20 = a1[4];
  v37 = (float)(v35 * v17) - (float)(v34 * v14);
  v21 = a1[1];
  v36 = (float)(v35 * v20) - (float)(v33 * v14);
  v22 = (float)(v34 * v20) - (float)(v33 * v17);
  v23 = *a1;
  result = 0;
  v25 = (float)(v35 * v23) - (float)(v14 * v21);
  v26 = (float)(v34 * v23) - (float)(v17 * v21);
  v27 = (float)(v23 * v33) - (float)(v20 * v21);
  v28 = (double)v25 * v40
      + (double)v27 * v42
      + (double)v22 * v39
      + (double)v37 * v19
      - (double)v26 * v41
      - (double)v36 * v38;
  if ( fabs(v28) > 0.00000001 )
  {
    v29 = 0;
    *a2 = (float)((float)(v40 * v35) + (float)(v42 * v33)) - (float)(v41 * v34);
    a2[1] = (float)((float)(v39 * a1[9]) - (float)(v42 * a1[1])) - (float)(v38 * a1[13]);
    a2[2] = (float)((float)(a1[13] * v19) + (float)(v41 * a1[1])) - (float)(v39 * a1[5]);
    a2[3] = (float)((float)(v38 * a1[5]) - (float)(v40 * a1[1])) - (float)(a1[9] * v19);
    a2[4] = (float)((float)(v41 * a1[8]) - (float)(v42 * a1[4])) - (float)(v40 * a1[12]);
    a2[5] = (float)((float)(v38 * a1[12]) + (float)(v42 * *a1)) - (float)(v39 * a1[8]);
    a2[6] = (float)((float)(v39 * a1[4]) - (float)(v41 * *a1)) - (float)(a1[12] * v19);
    a2[7] = (float)((float)(v19 * a1[8]) + (float)(v40 * *a1)) - (float)(v38 * a1[4]);
    a2[8] = (float)((float)(a1[15] * v22) + (float)(v37 * a1[7])) - (float)(v36 * a1[11]);
    a2[9] = (float)((float)(a1[11] * v25) - (float)(v37 * a1[3])) - (float)(a1[15] * v26);
    a2[10] = (float)((float)(a1[15] * v27) + (float)(v36 * a1[3])) - (float)(a1[7] * v25);
    a2[11] = (float)((float)(a1[7] * v26) - (float)(a1[3] * v22)) - (float)(a1[11] * v27);
    a2[12] = (float)((float)(v36 * a1[10]) - (float)(v37 * a1[6])) - (float)(a1[14] * v22);
    a2[13] = (float)((float)(a1[14] * v26) + (float)(v37 * a1[2])) - (float)(a1[10] * v25);
    a2[14] = (float)((float)(v25 * a1[6]) - (float)(v36 * a1[2])) - (float)(a1[14] * v27);
    v30 = (float)((float)(v27 * a1[10]) + (float)(v22 * a1[2])) - (float)(v26 * a1[6]);
    v31 = 1.0 / v28;
    a2[15] = v30;
    do
    {
      v32 = a2[v29] * v31;
      a2[v29++] = v32;
    }
    while ( v29 != 16 );
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_636C50  (binary VA: 0x636c50)
// Original: sub_636C50
// ----------------------------------------------------------------------------
uint32_t * sub_636C50(int a1, int a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_636c50)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6371A0  (binary VA: 0x6371a0)
// Original: sub_6371A0
// ----------------------------------------------------------------------------
int sub_6371A0(int a1)
{
  int v2;

  v2 = G4_VCALL<int>(a1 + 4 - *(uint32_t *)(a1 + 4), 168);
  G4_VCALL<void>(v2, 104, a1 + 36);
  (*(void (**)(uint32_t, int))(**(uint32_t **)(a1 + 36) + 184))(*(uint32_t *)(a1 + 36), a1 + 56);
  (*(void (**)(uint32_t, int))(**(uint32_t **)(a1 + 36) + 176))(*(uint32_t *)(a1 + 36), a1 + 68);
  (*(void (**)(uint32_t, int))(**(uint32_t **)(a1 + 36) + 76))(*(uint32_t *)(a1 + 36), 1);
  return G4_VCALL<int>(a1, 44, 1, 0);
}

