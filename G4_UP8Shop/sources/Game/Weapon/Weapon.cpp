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
G4_BIND_VTABLE(off_20498E8, _ZTV6Weapon, 8); // [ZTV] 0x20498e8
G4_BIND_VTABLE(off_2049A74, _ZTV6Weapon, 404); // [ZTV] 0x2049a74
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
