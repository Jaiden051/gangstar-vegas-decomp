#include "Core/Utils/DecompTypes.h"
#include "GlitchCoreLegacyDecls.h"
#include "Game/Character/Player.h"

#include <cstring>

extern "C" {
int32_t   g4r_8e3720(int32_t *g4p_a1);
void      g4r_938580(int32_t *g4p_a1, int32_t g4p_a2);
int32_t   g4r_925410(uint32_t *g4p_a1);
int32_t   g4r_925030(int32_t g4p_arg0);
int32_t   g4r_8df580(int32_t g4p_a1, int32_t g4p_a2);
char      g4r_9073c0(char *g4p_arg0, int32_t g4p_a2, int32_t g4p_a3);
void      g4r_95a8e0(int32_t g4p_a1);
int32_t   g4r_9593c0(int32_t g4p_a1, int32_t g4p_a2);
uint32_t *g4r_959870(int32_t g4p_a1, int32_t g4p_a2);
}

namespace {

inline int32_t FloatBits(float f)
{
    int32_t bits = 0;
    std::memcpy(&bits, &f, sizeof(bits));
    return bits;
}

} // namespace

void Player::VerifyLayout()
{
    static_assert(sizeof(Player) == 0x168c, "Player size mismatch");
    static_assert(alignof(Player) == 4, "Player align mismatch");
    static_assert(offsetof(Player, m_field1374) == 0x1374, "Player::m_field1374");
    static_assert(offsetof(Player, m_handle1380) == 0x1380, "Player::m_handle1380");
    static_assert(offsetof(Player, m_handle138C) == 0x138c, "Player::m_handle138C");
    static_assert(offsetof(Player, m_lowHealthSound) == 0x150c, "Player::m_lowHealthSound");
    static_assert(offsetof(Player, m_unlimitedParachutes) == 0x1556, "Player::m_unlimitedParachutes");
    static_assert(offsetof(Player, m_accelerationLean) == 0x15dc, "Player::m_accelerationLean");
    static_assert(offsetof(Player, m_spawnInputsPresetNPC) == 0x15ec, "Player::m_spawnInputsPresetNPC");
    static_assert(offsetof(Player, m_modularMeshDirty) == 0x1615, "Player::m_modularMeshDirty");
    static_assert(offsetof(Player, m_prevWeaponSlot) == 0x1684, "Player::m_prevWeaponSlot");
    static_assert(offsetof(Player, m_field1688) == 0x1688, "Player::m_field1688");
}

// Binary VA: 0x932090
Player::Player(const char *className)
    : Character(className)
{
    g4_Player_InitOwnFields(this);
}

// [0] Binary VA: 0x8e5560
void Player::DeclareProperties()
{
    sub_8E5560(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [1] Binary VA: 0x8e3720 (g4r_8e3720)
void Player::PostLoadProperties()
{
    g4r_8e3720(reinterpret_cast<int32_t *>(this));
}

// [2..3] Binary VA: 0x939c70 (D1) / 0x939fc0 (D0), -12 thunks (0x939c60 / 0x939fb0)
Player::~Player()
{
    g4_Player_DestroyOwnFields(this);
}

// [4] Binary VA: 0x95ec10
const void *Player::GetRttiStatic()
{
    return &dword_20D707C;
}

const void *Player::GetRtti() const
{
    return GetRttiStatic();
}

// [6] Binary VA: 0x938580 (g4r_938580)
void Player::Update(int32_t dt)
{
    g4r_938580(reinterpret_cast<int32_t *>(this), dt);
}

// [7] Binary VA: 0x8dd620
void Player::DBG_Draw()
{
    sub_8DD620(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [19] Binary VA: 0x8e0210
void Player::Stop()
{
    sub_8E0210(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [20] Binary VA: 0x902820
void Player::grabSceneNode(bool load)
{
    sub_902820(reinterpret_cast<uint32_t *>(this), load ? 1 : 0);
}

// [21] Binary VA: 0x902790
void Player::dropSceneNode()
{
    sub_902790(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [25] Binary VA: 0x8ddd30
void Player::enable()
{
    sub_8DDD30(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [26] Binary VA: 0x90c170
void Player::disable()
{
    sub_90C170(reinterpret_cast<glitch::os::Timer::Self *>(this));
}

// [27] Binary VA: 0x8dc370
void Player::hide(bool flag)
{
    sub_8DC370(static_cast<int>(reinterpret_cast<uintptr_t>(this)), flag ? 1 : 0); // G4_PTR32
}

// [28] Binary VA: 0x8dc3a0
void Player::show(bool flag)
{
    sub_8DC3A0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), flag ? 1 : 0); // G4_PTR32
}

// [29] Binary VA: 0x8dded0
int32_t Player::getProperty(int32_t propId) const
{
    return sub_8DDED0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), propId); // G4_PTR32
}

// [30] Binary VA: 0x8dc3d0
void Player::setProperty(int32_t propId, int32_t value)
{
    sub_8DC3D0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), propId, value); // G4_PTR32
}

// [34] Binary VA: 0x927aa0
void Player::notifyDespawned(LevelObject *obj)
{
    sub_927AA0(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(obj))); // G4_PTR32
}

// [35] Binary VA: 0x913b50
int32_t Player::applyDamage(int32_t dmg, int32_t filter, int32_t info, Character *src)
{
    return sub_913B50(
        reinterpret_cast<g4_cxa_guard_t *>(this),
        dmg,
        filter,
        static_cast<g4_cxa_guard_t>(info),
        reinterpret_cast<g4_cxa_guard_t *>(src));
}

// [65] Binary VA: 0x95ec70 (nop)
void Player::setInvulnerable(bool invuln)
{
    (void)invuln;
}

// [69] Binary VA: 0x8e7260
uint8_t Player::addHealth(int32_t delta, bool clamp)
{
    return static_cast<uint8_t>(
        sub_8E7260(static_cast<int>(reinterpret_cast<uintptr_t>(this)), delta, clamp ? 1 : 0)); // G4_PTR32
}

// [77] Binary VA: 0x95f380
void Player::SetPosition(const G4Vec3f &pos)
{
    sub_95F380(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(&pos))); // G4_PTR32
}

// [81] Binary VA: 0x911830
void Player::moveTo(GameObjectInterface *target)
{
    sub_911830(
        reinterpret_cast<glitch::os::Timer::Self *>(this),
        static_cast<int>(reinterpret_cast<uintptr_t>(target))); // G4_PTR32
}

// [91] Binary VA: 0x906da0
void Player::onSetWeapon(int32_t weaponSlot)
{
    sub_906DA0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), weaponSlot); // G4_PTR32
}

// [97] Binary VA: 0x8dc430
void Player::vslot97_v182_attachModularMesh(const char *a, const char *b)
{
    sub_8DC430(static_cast<int>(reinterpret_cast<uintptr_t>(this)), const_cast<char *>(a), const_cast<char *>(b)); // G4_PTR32
}

// [104] Binary VA: 0x925410 (g4r_925410)
void Player::snapToTarget()
{
    g4r_925410(reinterpret_cast<uint32_t *>(this));
}

// [105] Binary VA: 0x8e7540
void Player::die(bool ragdoll, bool force)
{
    sub_8E7540(reinterpret_cast<uint32_t *>(this), ragdoll ? 1u : 0u, force ? 1u : 0u);
}

// [106] Binary VA: 0x9062b0
bool Player::setWeapon(int32_t weaponSlot)
{
    return sub_9062B0(reinterpret_cast<int *>(this), weaponSlot) != 0;
}

// [112] Binary VA: 0x8e1c90
void Player::updateState()
{
    sub_8E1C90(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [113] Binary VA: 0x9276f0
void Player::setVehicle(Vehicle *veh)
{
    sub_9276F0(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(veh))); // G4_PTR32
}

// [114] Binary VA: 0x8e1350
Vehicle *Player::getVehicle() const
{
    return reinterpret_cast<Vehicle *>(
        static_cast<uintptr_t>(sub_8E1350(static_cast<int>(reinterpret_cast<uintptr_t>(this))))); // G4_PTR32
}

// [116] Binary VA: 0x8e77b0
void Player::leaveCombat(bool force)
{
    sub_8E77B0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), force ? 1 : 0); // G4_PTR32
}

// [117] Binary VA: 0x90a270
void Player::vslot117_v182_added()
{
    sub_90A270(reinterpret_cast<uint32_t *>(this));
}

// [118] Binary VA: 0x90a0f0
void Player::vslot118_v182_added()
{
    sub_90A0F0(reinterpret_cast<uint32_t *>(this));
}

// [121] Binary VA: 0x8dd570 (softfp double)
double Player::GetReloadFactor() const
{
    return static_cast<double>(sub_8DD570(const_cast<float *>(reinterpret_cast<const float *>(this))));
}

// [123] Binary VA: 0x8db8e0
void Player::GenerateWaypointCostFactors()
{
    sub_8DB8E0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [127] Binary VA: 0x8e7340
int32_t Player::damageArmor(int32_t dmg)
{
    return sub_8E7340(static_cast<int>(reinterpret_cast<uintptr_t>(this)), dmg); // G4_PTR32
}

// [128] Binary VA: 0x8e0370
void Player::initPhysic()
{
    sub_8E0370(reinterpret_cast<float *>(this));
}

// [130] Binary VA: 0x92bdb0
void Player::onCombat()
{
    sub_92BDB0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [132] Binary VA: 0x925030 (g4r_925030)
void Player::SetFallingState()
{
    g4r_925030(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [134] Binary VA: 0x92a570
void Player::DeployParachute()
{
    sub_92A570(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [135] Binary VA: 0x901910
void Player::DropParachute()
{
    sub_901910(reinterpret_cast<uint32_t *>(this));
}

// [136] Binary VA: 0x92beb0
void Player::UpdateParachute(int32_t dt)
{
    sub_92BEB0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), dt); // G4_PTR32
}

// [137] Binary VA: 0x8df580 (g4r_8df580)
void Player::vslot137_v182_parachuteAction(int32_t a)
{
    g4r_8df580(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), a); // G4_PTR32
}

// [139] Binary VA: 0x900830
void Player::SetParachuteTransparency(bool enable, float a)
{
    sub_900830(static_cast<int>(reinterpret_cast<uintptr_t>(this)), enable ? 1 : 0, FloatBits(a)); // G4_PTR32
}

// [141] Binary VA: 0x8e1c00
bool Player::hasGun() const
{
    return sub_8E1C00(static_cast<int>(reinterpret_cast<uintptr_t>(this))) != 0; // G4_PTR32
}

// [142] Binary VA: 0x8e7420
bool Player::isInSnipingHUD() const
{
    return sub_8E7420();
}

// [143] Binary VA: 0x90b960
void Player::move(float speed, float angle)
{
    sub_90B960(static_cast<int>(reinterpret_cast<uintptr_t>(this)), speed, angle); // G4_PTR32
}

// [144] Binary VA: 0x8e7a60
bool Player::canDetect(LevelObject *obj)
{
    return sub_8E7A60(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(obj)) != 0;
}

// [145] Binary VA: 0x8e5ad0 (softfp double)
double Player::getThreatFactor(LevelObject *obj)
{
    return static_cast<double>(sub_8E5AD0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(obj)));
}

// [146] Binary VA: 0x8dd9f0
void Player::restoreLastOnFootWeapon()
{
    sub_8DD9F0(reinterpret_cast<uint32_t *>(this));
}

// [149] Binary VA: 0x8e78f0
void Player::setBusted(bool busted)
{
    sub_8E78F0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), busted ? 1 : 0); // G4_PTR32
}

// [150] Binary VA: 0x8dd390
void Player::onVehicleDespawn()
{
    sub_8DD390(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [151] Binary VA: 0x8e6d80
void Player::clearVehicleInteractions(bool flag)
{
    sub_8E6D80(reinterpret_cast<uint32_t *>(this), flag ? 1 : 0);
}

// [152] Binary VA: 0x8e6760
bool Player::checkVehicleInteractionAndDistance(Vehicle *v, float &outDist) const
{
    return sub_8E6760(
        const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)),
        reinterpret_cast<int *>(v),
        &outDist) != 0;
}

// [156] Binary VA: 0x8e6b20
bool Player::triggerEnterVehicle(bool a, Vehicle *v, bool b)
{
    return sub_8E6B20(
        reinterpret_cast<uint32_t *>(this),
        a ? 1 : 0,
        static_cast<int>(reinterpret_cast<uintptr_t>(v)), // G4_PTR32
        b ? 1 : 0) != 0;
}

// [158] Binary VA: 0x8dc480
void Player::startThrowOutOfVehicle()
{
    sub_8DC480(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [159] Binary VA: 0x8dc4b0
void Player::endThrowOutOfVehicle()
{
    sub_8DC4B0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [160] Binary VA: 0x8e17b0
void Player::initializeEnterVehicle(bool flag)
{
    (void)flag;
    sub_8E17B0(reinterpret_cast<uint32_t *>(this));
}

// [161] Binary VA: 0x9589f0
void Player::startEnterVehicle()
{
    sub_9589F0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [162] Binary VA: 0x8df0f0
void Player::endEnterVehicle()
{
    sub_8DF0F0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [165] Binary VA: 0x9073c0 (g4r_9073c0)
void Player::finalizeEnterVehicle(bool a, bool b)
{
    g4r_9073c0(reinterpret_cast<char *>(this), a ? 1 : 0, b ? 1 : 0);
}

// [166] Binary VA: 0x8dc4e0
void Player::moveToVehicle(Vehicle *v, bool flag)
{
    sub_8DC4E0(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(v)),    // G4_PTR32
        flag ? 1 : 0);
}

// [167] Binary VA: 0x90b500
bool Player::triggerExitVehicle(bool a, bool b)
{
    return sub_90B500(static_cast<int>(reinterpret_cast<uintptr_t>(this)), a ? 1 : 0, b ? 1 : 0) != 0; // G4_PTR32
}

// [168] Binary VA: 0x9127f0 (sub_9127F0 has phantom leading long double in TU16; pass 0.0L -> 0 PCH churn)
void Player::initializeExitVehicle(bool flag)
{
    sub_9127F0(0.0L, reinterpret_cast<uint32_t *>(this), flag ? 1 : 0);
}

// [169] Binary VA: 0x8dd4a0
void Player::startExitVehicle()
{
    sub_8DD4A0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [170] Binary VA: 0x8dc570
void Player::endExitVehicle()
{
    sub_8DC570(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [171] Binary VA: 0x8dd4d0
void Player::startEjectVehicle()
{
    sub_8DD4D0(reinterpret_cast<uint8_t *>(this));
}

// [172] Binary VA: 0x8dc5a0
void Player::endEjectVehicle()
{
    sub_8DC5A0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [173] Binary VA: 0x8dd470
void Player::startThrownOutVehicle()
{
    sub_8DD470(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [174] Binary VA: 0x8dc5d0
void Player::endThrownOutVehicle()
{
    sub_8DC5D0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [175] Binary VA: 0x8e24b0
void Player::finalizeExitVehicle(bool flag)
{
    (void)flag;
    sub_8E24B0(reinterpret_cast<uint32_t *>(this));
}

// [178] Binary VA: 0x95a8e0 (g4r_95a8e0)
void Player::pollForCover()
{
    g4r_95a8e0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [179] Binary VA: 0x9593c0 (g4r_9593c0)
void Player::takeCover(bool flag)
{
    g4r_9593c0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), flag ? 1 : 0); // G4_PTR32
}

// [180] Binary VA: 0x959870 (g4r_959870)
void Player::leaveCover(bool flag)
{
    g4r_959870(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), flag ? 1 : 0); // G4_PTR32
}

// [181] Binary VA: 0x8dc600
bool Player::isCovered() const
{
    return sub_8DC600(static_cast<int>(reinterpret_cast<uintptr_t>(this))) != 0; // G4_PTR32
}

// [182] Binary VA: 0x8db8a0
void Player::setAccelerationLean(float lean)
{
    sub_8DB8A0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), lean); // G4_PTR32
}

// [184] Binary VA: 0x90ee00
void Player::PlayFootstep(G4CowStringSlot &label)
{
    sub_90EE00(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)),   // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(&label))); // G4_PTR32
}

// [185] Binary VA: 0x95ec50
bool Player::HasUnlimitedParachutes() const
{
    return sub_95EC50(static_cast<int>(reinterpret_cast<uintptr_t>(this))) != 0; // G4_PTR32
}

// [186] Binary VA: 0x95ec30
void Player::SetUnlimitedParachutes(bool flag)
{
    sub_95EC30(static_cast<int>(reinterpret_cast<uintptr_t>(this)), flag ? 1 : 0); // G4_PTR32
}

// [187] Binary VA: 0x8e6950
void Player::toggleInCover()
{
    sub_8E6950(reinterpret_cast<uint32_t *>(this));
}

// [188] Binary VA: 0x8db890
bool Player::inCoverRange() const
{
    return sub_8DB890(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [189] Binary VA: 0x95ec60
bool Player::isTargetable()
{
    return sub_95EC60() != 0;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2064948, _ZTV6Player, 8); // [ZTV] 0x2064948
G4_BIND_VTABLE(off_2064C48, _ZTV6Player, 776); // [ZTV] 0x2064c48
G4_BIND_VTABLE(off_2064C58, _ZTV6Player, 792); // [ZTV] 0x2064c58
// Bound 3 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
