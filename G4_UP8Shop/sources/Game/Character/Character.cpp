#include "Core/Utils/DecompTypes.h"
#include "GlitchCoreLegacyDecls.h"
#include "Game/Character/Character.h"
#include "GlitchColladaLegacyDecls.h"
#include "Game/Character/TU17_CharacterAndAnimation.h"

#include <cstring>

extern "C" {
uint32_t *g4r_9fc930(uint32_t *g4p_var8, int32_t g4p_var174_1);
uint16_t *g4r_98d1d0(float *g4p_a1);
uint32_t *g4r_a02540(uint32_t *g4p_a1);
uint32_t *g4r_9e54b0(void *g4p_a1);
int32_t   g4r_99e870(const void *g4p_a1, int32_t g4p_a2);
void      g4r_9b7d50(void *g4p_a1, int32_t g4p_a2, int32_t g4p_a3);
int32_t   g4r_9e28d0(int32_t *g4p_a1, int32_t g4p_a2, int32_t g4p_arg8, int32_t g4p_a4, int32_t *g4p_a5);
void      g4r_9652b0(uint32_t *g4p_a1);
double    g4r_96d740(const void *g4p_a1);
void      g4r_9affd0(uint32_t *g4p_a5, int32_t g4p_a2, int32_t g4p_a3, uint32_t *g4p_argC);
int32_t   g4r_998030(char *g4p_a1, char *g4p_a2, char *g4p_a3);
int32_t   g4r_997f30(void *g4p_a1, char *g4p_a2);
int32_t   g4r_9e7c40(int32_t *g4p_a1, int32_t g4p_a2);
int32_t   g4r_997260(const void *g4p_a1, const void *g4p_a2, float *g4p_a3, const void *g4p_a4, float g4p_a5);
double    g4r_9659f0(void *g4p_a1, void *g4p_a2, int32_t g4p_a3, float g4p_a4);
void      g4r_9b1bb0(void **g4p_a1);
void      g4r_9a8b80(void *g4p_a1, void *g4p_a2);
void      g4r_9dcd00(void *g4p_a1, int32_t g4p_a2_lo, uint32_t g4p_a2_hi);
void      g4r_9e99d0(void *g4p_a1);
int32_t   g4r_9ea830(void *g4p_a1);
void      g4r_9d5700(uint8_t *g4p_a1, uint32_t *g4p_a2, int32_t g4p_a3);
int32_t   g4r_9ace60(void *g4p_a1, int32_t g4p_a2, int32_t g4p_a3);
int32_t   g4r_a01190(int32_t *g4p_a1);
int32_t   g4r_997090(uint32_t *g4p_a1, uint32_t *g4p_a2);
void      g4r_95a810(void *g4p_a1);
int32_t   g4r_959350(void *g4p_a1, int32_t g4p_a2);
}

namespace {

template <typename Base>
struct TailProbe : public Base {
    uint8_t m_probe;
};

inline int32_t FloatBits(float f)
{
    int32_t bits = 0;
    std::memcpy(&bits, &f, sizeof(bits));
    return bits;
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
    sub_9A16B0(
        this,
        owner);
}

// Extracted from Character::~Character (TU17 sub_9B1240 lines 34368..34388)
CharacterAnimator::~CharacterAnimator()
{
    m_animEventVptr = &off_2067AB0;
    for (int i = 7; i >= 0; --i)
        sub_4EE520(m_animSlots[i]);
    if (m_ownerHandleB.ptr != nullptr)
    {
        sub_5459F0(
            &m_ownerHandleB,
            reinterpret_cast<uint8_t *>(m_ownerHandleB.ptr) + 28);
    }
    m_animEventVptr = &off_2048990;
    m_ownerHandleB.ptr = nullptr;
    if (m_ownerHandleA.ptr != nullptr)
    {
        sub_5459F0(
            &m_ownerHandleA,
            reinterpret_cast<uint8_t *>(m_ownerHandleA.ptr) + 28);
    }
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

const void *Character::GetRtti() const
{
    return GetRttiStatic();
}

// [6] Binary VA: 0x9fc930 (g4r_9fc930)
void Character::Update(int32_t dt)
{
    g4r_9fc930(reinterpret_cast<uint32_t *>(this), dt);
}

// [7] Binary VA: 0x98d1d0 (g4r_98d1d0)
void Character::DBG_Draw()
{
    g4r_98d1d0(reinterpret_cast<float *>(this));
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

// [16] Binary VA: 0xa02540 (g4r_a02540)
void Character::init()
{
    g4r_a02540(reinterpret_cast<uint32_t *>(this));
}

// [17] Binary VA: 0x9e54b0 (g4r_9e54b0)
void Character::clean()
{
    g4r_9e54b0(this);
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

// [29] Binary VA: 0x99e870 (g4r_99e870)
int32_t Character::getProperty(int32_t propId) const
{
    return g4r_99e870(this, propId);
}

// [30] Binary VA: 0x9b7d50 (g4r_9b7d50)
void Character::setProperty(int32_t propId, int32_t value)
{
    g4r_9b7d50(this, propId, value);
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

// [35] Binary VA: 0x9e28d0 (g4r_9e28d0)
int32_t Character::applyDamage(int32_t dmg, int32_t filter, int32_t info, Character *src)
{
    return g4r_9e28d0(
        reinterpret_cast<int32_t *>(this),
        dmg,
        filter,
        info,
        reinterpret_cast<int32_t *>(src));
}

// [38] Binary VA: 0x9652b0 (g4r_9652b0)
void Character::resetCollisions()
{
    g4r_9652b0(reinterpret_cast<uint32_t *>(this));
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

// [54] Binary VA: 0x96d740 (softfp double, g4r_96d740)
double Character::getSpeed() const
{
    return g4r_96d740(this);
}

// [55] Binary VA: 0x96d6d0 (sret)
G4Vec3f Character::getLinearVelocity() const
{
    G4Vec3f out;
    sub_96D6D0(
        &out,
        const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)));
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
    sub_9FFC40(
        this,
        &pos,
        &rot);
}

// [81] Binary VA: 0x9e9c10
void Character::moveTo(GameObjectInterface *target)
{
    sub_9E9C10(
        this,
        target);
}

// [82] Binary VA: 0x95ea80
PhysicsBody *Character::GetPhysicsBody() const
{
    return reinterpret_cast<PhysicsBody *>(
        sub_95EA80(this));
}

// [84] Binary VA: 0x9affd0 (g4r_9affd0)
void Character::vslot84_v182_added(int32_t a2, int32_t a3, uint32_t *a4)
{
    g4r_9affd0(reinterpret_cast<uint32_t *>(this), a2, a3, a4);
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

// [97] Binary VA: 0x998030 (g4r_998030)
void Character::vslot97_v182_attachModularMesh(const char *a, const char *b)
{
    g4r_998030(reinterpret_cast<char *>(this), const_cast<char *>(a), const_cast<char *>(b));
}

// [98] Binary VA: 0x997f30 (g4r_997f30)
void Character::vslot98_v182_detachModularMesh(const char *a)
{
    g4r_997f30(this, const_cast<char *>(a));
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

// [108] Binary VA: 0x9e7c40 (g4r_9e7c40)
void Character::updatePhysic(int32_t dt)
{
    g4r_9e7c40(reinterpret_cast<int32_t *>(this), dt);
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

// [115] Binary VA: 0x997260 (g4r_997260), thunk -964 (0x997250)
bool Character::PhysicsExplosionCallback(
    const PhysicsExplosionCInfo &info,
    const G4Vec3f &impulse,
    const G4Vec3f &pos,
    float factor)
{
    return g4r_997260(
        this, &info,
        const_cast<float *>(&impulse.x),
        &pos,
        factor) != 0;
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
    return static_cast<double>(sub_9654D0(
        this,
        node,
        a,
        cost));
}

// [125] Binary VA: 0x9659f0 (softfp double, g4r_9659f0)
double Character::GetWaypointCostToNeighbor(WaypointPathFindingEdge *edge, int32_t a, float cost, int32_t b)
{
    (void)b;
    return g4r_9659f0(
        this, edge,
        a,
        cost);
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

// [128] Binary VA: 0x9b1bb0 (g4r_9b1bb0)
void Character::initPhysic()
{
    g4r_9b1bb0(reinterpret_cast<void **>(this));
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

// [131] Binary VA: 0x9a8b80 (g4r_9a8b80)
void Character::notifyAttacked(LevelObject *attacker)
{
    g4r_9a8b80(
        this,      attacker);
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

// [143] Binary VA: 0x9dcd00 (g4r_9dcd00)
void Character::move(float speed, float angle)
{
    g4r_9dcd00(
        this,
        FloatBits(speed),
        static_cast<uint32_t>(FloatBits(angle)));
}

// [144] Binary VA: 0x99e420
bool Character::canDetect(LevelObject *obj)
{
    return static_cast<uint8_t>(sub_99E420(
        this,
        obj)) != 0;
}

// [145] Binary VA: 0x971990 (softfp double)
double Character::getThreatFactor(LevelObject *obj)
{
    return static_cast<double>(sub_971990(
        this,
        obj));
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
    sub_9EA080(
        this,
        v);
}

// [155] Binary VA: 0x9e1220
void Character::forceVehicleDoor(Vehicle *v, int32_t door)
{
    sub_9E1220(
        reinterpret_cast<uint32_t *>(this),
        v,
        door);
}

// [156] Binary VA: 0x9acd20
bool Character::triggerEnterVehicle(bool a, Vehicle *v, bool b)
{
    (void)b;
    return sub_9ACD20(
        this,
        a ? 1u : 0u,
        reinterpret_cast<uint8_t *>(v)) != 0;
}

// [157] Binary VA: 0x966380
void Character::pickUpVehicle(bool flag)
{
    sub_966380(reinterpret_cast<uint32_t *>(this), flag ? 1u : 0u);
}

// [158] Binary VA: 0x9e99d0 (g4r_9e99d0)
void Character::startThrowOutOfVehicle()
{
    g4r_9e99d0(this);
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

// [163] Binary VA: 0x9ea830 (g4r_9ea830)
void Character::startPushOutOfVehicle()
{
    g4r_9ea830(this);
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

// [166] Binary VA: 0x9d5700 (g4r_9d5700)
void Character::moveToVehicle(Vehicle *v, bool flag)
{
    g4r_9d5700(reinterpret_cast<uint8_t *>(this), reinterpret_cast<uint32_t *>(v), flag ? 1 : 0);
}

// [167] Binary VA: 0x9ace60 (g4r_9ace60)
bool Character::triggerExitVehicle(bool a, bool b)
{
    return g4r_9ace60(
        this,
        a ? 1 : 0,
        b ? 1 : 0) != 0;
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

// [173] Binary VA: 0xa01190 (g4r_a01190)
void Character::startThrownOutVehicle()
{
    g4r_a01190(reinterpret_cast<int32_t *>(this));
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

// [176] Binary VA: 0x997090 (g4r_997090)
void Character::ejectFromMoto(const G4Vec3f &vel)
{
    g4r_997090(
        reinterpret_cast<uint32_t *>(this),
        const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(&vel)));
}

// [177] Binary VA: 0x9e24d0
void Character::moveOutOfVehicle()
{
    sub_9E24D0(reinterpret_cast<glitch::os::Timer::Self *>(this));
}

// [178] Binary VA: 0x95a810 (g4r_95a810)
void Character::pollForCover()
{
    g4r_95a810(this);
}

// [179] Binary VA: 0x959350 (g4r_959350)
void Character::takeCover(bool flag)
{
    g4r_959350(this, flag ? 1 : 0);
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
    {
        sub_5459F0(
            &m_ownerHandle,
            reinterpret_cast<uint8_t *>(m_ownerHandle) + 28);
    }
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
// ============================================================================

// ----------------------------------------------------------------------------
// Function: sub_9652B0  (binary VA: 0x9652b0)
// Original: sub_9652B0
// ----------------------------------------------------------------------------
void sub_9652B0(uint32_t *a1)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  reinterpret_cast<void (*)(uint32_t)>(&g4r_9652b0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9659F0  (binary VA: 0x9659f0)
// Original: sub_9659F0
// ----------------------------------------------------------------------------
long double sub_9659F0(int a1, int a2, int a3, float a4)
{
  return reinterpret_cast<double (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_9659f0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, COERCE_UNSIGNED_INT(a4));
}

// ----------------------------------------------------------------------------
// Function: sub_98D1D0  (binary VA: 0x98d1d0)
// Original: sub_98D1D0
// ----------------------------------------------------------------------------
uint16_t * sub_98D1D0(int a1)
{
  return (uint16_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_98d1d0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_997090  (binary VA: 0x997090)
// Original: sub_997090
// ----------------------------------------------------------------------------
int sub_997090(uint32_t *a1, uint32_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_997090)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_997260  (binary VA: 0x997260)
// Original: sub_997260
// ----------------------------------------------------------------------------
int sub_997260(int a1, int a2, float *a3, int a4, float a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_997260)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, COERCE_UNSIGNED_INT(a5));
}

// ----------------------------------------------------------------------------
// Function: sub_997F30  (binary VA: 0x997f30)
// Original: sub_997F30
// ----------------------------------------------------------------------------
int sub_997F30(int a1, char *a2, int a3, int a4, int a5, int a6, uint32_t *a7, glitch::collada::CModularSkinnedMeshSceneNode::Self **a8, glitch::collada::CModularSkinnedMeshSceneNode::Self **a9, int a10)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_997f30)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_998030  (binary VA: 0x998030)
// Original: sub_998030
// ----------------------------------------------------------------------------
int sub_998030(char *a1, char *a2, char *a3, int a4, int a5, int a6, uint32_t *a7, int a8, int a9, int a10)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_998030)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_99E870  (binary VA: 0x99e870)
// Original: sub_99E870
// ----------------------------------------------------------------------------
int sub_99E870(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_99e870)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_9A8B80  (binary VA: 0x9a8b80)
// Original: sub_9A8B80
// ----------------------------------------------------------------------------
void sub_9A8B80(int a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_9a8b80)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_9ACE60  (binary VA: 0x9ace60)
// Original: sub_9ACE60
// ----------------------------------------------------------------------------
int sub_9ACE60(int a1, char a2, char a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_9ace60)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_9AFFD0  (binary VA: 0x9affd0)
// Original: sub_9AFFD0
// ----------------------------------------------------------------------------
void sub_9AFFD0(uint32_t *a1, int a2, int a3, uint32_t *a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_9affd0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_9B1BB0  (binary VA: 0x9b1bb0)
// Original: sub_9B1BB0
// ----------------------------------------------------------------------------
void sub_9B1BB0(int *a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_9b1bb0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9B7D50  (binary VA: 0x9b7d50)
// Original: sub_9B7D50
// ----------------------------------------------------------------------------
void sub_9B7D50(int a1, int a2, int a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_9b7d50)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_9D5700  (binary VA: 0x9d5700)
// Original: sub_9D5700
// ----------------------------------------------------------------------------
void sub_9D5700(uint8_t *a1, uint32_t *a2, uint8_t a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_9d5700)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_9DCD00  (binary VA: 0x9dcd00)
// Original: sub_9DCD00
// ----------------------------------------------------------------------------
void sub_9DCD00(int a1, int a2_lo, uint32_t a2_hi)
{
  reinterpret_cast<void (*)(int32_t, int32_t, uint32_t)>(&g4r_9dcd00)(a1, a2_lo, a2_hi);
}

// ----------------------------------------------------------------------------
// Function: sub_9E28D0  (binary VA: 0x9e28d0)
// Original: sub_9E28D0
// ----------------------------------------------------------------------------
int sub_9E28D0(g4_cxa_guard_t *a1, int a2, int a3, g4_cxa_guard_t a4, g4_cxa_guard_t *a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_9e28d0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: sub_9E7C40  (binary VA: 0x9e7c40)
// Original: sub_9E7C40
// ----------------------------------------------------------------------------
int sub_9E7C40(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_9e7c40)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_9E99D0  (binary VA: 0x9e99d0)
// Original: sub_9E99D0
// ----------------------------------------------------------------------------
void sub_9E99D0(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_9e99d0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9EA830  (binary VA: 0x9ea830)
// Original: sub_9EA830
// ----------------------------------------------------------------------------
int sub_9EA830(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_9ea830)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9FC930  (binary VA: 0x9fc930)
// Original: sub_9FC930
// ----------------------------------------------------------------------------
void sub_9FC930(int a1, int a2, int a3, int a4)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_9fc930)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A01190  (binary VA: 0xa01190)
// Original: sub_A01190
// ----------------------------------------------------------------------------
int sub_A01190(int *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a01190)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A02540  (binary VA: 0xa02540)
// Original: sub_A02540
// ----------------------------------------------------------------------------
uint32_t * sub_A02540(glitch::os::Timer::Self *a1)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a02540)((uint32_t)(uintptr_t)a1);
}

