#include "Core/Utils/DecompTypes.h"
#include "Core/Utils/G4SecureInt32.h"
#include "GlitchCoreLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Game/Character/Player.h"
#include "Game/Character/WantedLevelManager.h"
#include "Game/CoreStates/Wave24GameManagers.h"
#include "Game/HUD/CHudManager.h"
#include "Game/Online/DialogAndGPSManagers.h"
#include "Game/Online/LargeCoreManagers.h"

#include <cmath>
#include <cstdlib>
#include <cstring>

int32_t LevelObject_ResetHealthToMax(LevelObject *self);

extern "C" {
int32_t g4r_958be0(int32_t g4p_a1, int32_t g4p__80);
int32_t g4r_959bb0(int32_t g4p_a1, int32_t g4p_a2);
}

namespace {

constexpr float kParachuteInputCurveExp      = 1.6180000305175781f;
constexpr float kParachuteSteerScale         = 128.0f;
constexpr float kParachuteSpringStiffness    = 150.0f;
constexpr float kKmhToMetersPerSec           = 0.2777778f;
constexpr float kSkydivingMinAltitudeCm      = 3000.0f;
constexpr float kSkydivingGroundCheckStartZ  = 100.0f;
constexpr float kSkydivingGroundCheckDepthCm = 3000.0f;
constexpr float kAnimBlendEpsilon            = 0.00000011920929f;
constexpr float kMeleeSnapMaxDistSqCm        = 32400.0f; // 180 cm squared
constexpr float kMeleeSnapIdealDistSqCm      = 10000.0f; // 100 cm squared
constexpr float kMeleeSnapToleranceSqCm      = 400.0f;
constexpr float kMeleeSnapOffsetCm           = 100.0f;
constexpr float kMeleeSnapRayHeightCm        = 50.0f;
constexpr float kLowHealthSoundFadeSec       = 0.05f;

struct PhysicsRayCastInput {
    void    *vptr;
    uint32_t field04;
    uint32_t filterMask;
    uint8_t  flag0C;
    uint8_t  pad0D[3];
    uint32_t field10;
    G4Vec3f  start;
    G4Vec3f  end;
};
static_assert(sizeof(PhysicsRayCastInput) == 0x2c, "PhysicsRayCastInput size mismatch");

struct PhysicsRayCastResult {
    int32_t  hitStatus;
    void    *hitBody;
    uint32_t fields08[9];
    int32_t  field2C;
    int32_t  field30;
    uint32_t fields34[8];
};
static_assert(sizeof(PhysicsRayCastResult) == 0x54, "PhysicsRayCastResult size mismatch");

struct VoxFadeStopParams {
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
static_assert(sizeof(VoxFadeStopParams) == 0x28, "VoxFadeStopParams size mismatch");

inline int32_t FloatBits(float f)
{
    int32_t bits = 0;
    std::memcpy(&bits, &f, sizeof(bits));
    return bits;
}

float GetAbilityModifier(const char *modifierName)
{
    AbilityManager *abilityMgr = AbilityManager::GetInstance();
    return static_cast<float>(sub_8182E0(abilityMgr, modifierName, 0));
}

bool IsCharacterOutsideActiveVehicle(const Character *character)
{
    if (character->getVehicle() == nullptr)
        return true;

    const uint32_t stateLo = character->m_charStateFlagsLo;
    const uint32_t stateHi = character->m_charStateFlagsHi;
    return (stateLo & 0x100u) == 0 || static_cast<int32_t>(stateLo) < 0 || (stateHi & 1u) != 0 || (stateHi & 4u) != 0;
}

bool IsRttiDerivedFrom(const void *rttiNode, const void *targetRtti)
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

int32_t *GetDriveByWeaponValidator()
{
    if (byte_20D5130 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5130)) != 0)
    {
        dword_20D5140 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A6C0));
        byte_20D5144 = 0;
        dword_20D5148 = 0;
        dword_20D514C = 0;
        dword_20D5150 = 0;
        dword_20D5154 = 0;
        dword_20D5158 = 0;
        dword_20D515C = 0;
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5130));
        __cxa_atexit(
            reinterpret_cast<void (*)(void *)>(&sub_5E79C0),
            &dword_20D5140,
            unk_20D1280);
    }
    return (byte_20D5144 == 0) ? reinterpret_cast<int32_t *>(&dword_20D5140) : nullptr;
}

void StopLowHealthSound(vox::EmitterHandle::Self *emitter)
{
    VoxFadeStopParams stopParams{};
    stopParams.fadeOutTime = kLowHealthSoundFadeSec;
    stopParams.volume1 = 1.0f;
    stopParams.volume2 = 1.0f;
    const int soundMgr = static_cast<int>(reinterpret_cast<uintptr_t>(sub_5F28E0()));
    sub_AB1FF0(soundMgr, 2, emitter, static_cast<int>(reinterpret_cast<uintptr_t>(&stopParams)));
}

void UpdateAnimBlendChannelWeight(uint32_t *blendNode, int32_t weightIndex, float newWeight)
{
    auto *weights = reinterpret_cast<float *>(static_cast<uintptr_t>(blendNode[10]));
    blendNode[19] -= (weights[weightIndex] > kAnimBlendEpsilon) ? 1u : 0u;
    weights[weightIndex] = newWeight;
    blendNode[19] += (weights[weightIndex] > kAnimBlendEpsilon) ? 1u : 0u;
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
    sub_8E5560(this);
}

// [1] Binary VA: 0x8e3720
void Player::PostLoadProperties()
{
    Character::PostLoadProperties();

    const uint32_t presetCount = dword_20D9600;
    auto clampPreset = [presetCount](int32_t &preset) {
        if (preset < 0 || static_cast<uint32_t>(preset) >= presetCount)
            preset = 0;
    };
    clampPreset(m_spawnInputsPresetNPC);
    clampPreset(m_spawnInputsPresetVehicle);
    clampPreset(m_spawnInputsPresetParkedVehicle);
    clampPreset(m_spawnInputsPresetCopNPC);
    clampPreset(m_spawnInputsPresetCopCar);
    clampPreset(m_spawnInputsPresetRoadBlock);

    m_field480 = dword_20D76E0;

    WantedLevelManager::GetInstance()->ResetWantedLevel();

    if (m_animGraphController != nullptr)
        sub_97CFD0(static_cast<int>(reinterpret_cast<uintptr_t>(m_animGraphController)));

    const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(this));
    sub_9D4450(selfAddr, 156, FloatBits(1.0f), 0, 0, 0);
    resetCollisions();
    init();
    removeCollisions(false);
    sub_C1BB90(reinterpret_cast<uint32_t *>(this));

    // Apply player skill/ability modifiers to max health, max armor, and stamina timers.
    const int32_t maxHp = static_cast<int32_t>(GetAbilityModifier("Health_MaxHP") * 3000.0f);
    m_maxHealth = maxHp;
    // Note: LevelObject::m_health (+0x118) stores secure max HP; m_maxHealthSecure (+0x120) stores current HP.
    m_health = maxHp;

    auto *selfBytes = reinterpret_cast<uint8_t *>(this);
    auto *curArmorSecure = reinterpret_cast<G4SecureInt32 *>(selfBytes + 0x73c);
    auto *maxArmorSecure = reinterpret_cast<G4SecureInt32 *>(selfBytes + 0x744);
    const int32_t prevMaxArmor = maxArmorSecure->GetValue();
    *maxArmorSecure = static_cast<int32_t>(GetAbilityModifier("Armor_MaxAP") * 2000.0f);
    if (prevMaxArmor != maxArmorSecure->GetValue())
        std::memcpy(curArmorSecure, maxArmorSecure, sizeof(G4SecureInt32));

    *reinterpret_cast<uint32_t *>(selfBytes + 0xb64) =
        static_cast<uint32_t>(GetAbilityModifier("Sprint_Length") * 10000.0f);
    *reinterpret_cast<uint32_t *>(selfBytes + 0xb68) =
        static_cast<uint32_t>(GetAbilityModifier("Swim_Length") * 10000.0f);
    *reinterpret_cast<uint32_t *>(selfBytes + 0xb70) =
        static_cast<uint32_t>(GetAbilityModifier("Sprint_Recovery") * 5000.0f);
    *reinterpret_cast<uint32_t *>(selfBytes + 0xb74) =
        static_cast<uint32_t>(GetAbilityModifier("Swim_Recovery") * 5000.0f);

    WantedLevelManager::GetInstance()->RefreshPoliceConnectionsModifier();

    Vehicle *veh = getVehicle();
    if (veh != nullptr)
        G4_VCALL<void>(veh, 800, 0);

    LevelObject_ResetHealthToMax(this);
    *reinterpret_cast<int32_t *>(selfBytes + 0x984) = 0;
    m_threatProfileIndex = 0;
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

// [6] Binary VA: 0x938580
void Player::Update(int32_t dt)
{
    if (!TestSnapToFloor())
        return;

    auto *selfBytes = reinterpret_cast<uint8_t *>(this);
    const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(this));
    auto &idleVoiceLastMs = *reinterpret_cast<uint32_t *>(selfBytes + 0x1530);
    auto &idleVoiceDelayMs = *reinterpret_cast<uint32_t *>(selfBytes + 0x1534);

    if (selfBytes[0x1505] != 0)
    {
        void *weapon = getWeapon();
        if (weapon != nullptr)
            sub_5B2FC0(static_cast<int>(reinterpret_cast<uintptr_t>(weapon)));
        selfBytes[0x1505] = 0;
        idleVoiceLastMs = dword_20DDD80;
        idleVoiceDelayMs = static_cast<uint32_t>(lrand48() % 5000 + 10000);
        return;
    }

    if (IsCharacterOutsideActiveVehicle(this) && (static_cast<uint32_t>(sub_9878E0(selfAddr)) & 0xFFu) == 0)
        sub_994620(reinterpret_cast<int *>(this), 1);

    if (!sub_97FD50(selfAddr))
    {
        sub_9F8C90(selfAddr + 0x1cc, dt);
        sub_9380E0(reinterpret_cast<uint32_t *>(this));
        sub_9085A0(selfAddr + 0x1604);
        return;
    }

    if (m_flag880 && IsCharacterOutsideActiveVehicle(this))
        pollForCover();
    else
        sub_9A1C30(selfAddr + 0x7b0);

    const int32_t cameraCtx =
        *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(dword_20DDDC0) + 868u);
    const bool wasCamFlagActive = static_cast<int8_t>(sub_9784C0(cameraCtx)) != 0;
    const bool shouldSuppressCam =
        static_cast<const uint8_t *>(sub_5F2A60())[74] == 0
        && (!IsCharacterOutsideActiveVehicle(this)
            || (static_cast<uint32_t>(sub_9878E0(selfAddr)) & 0xFFu) != 0
            || selfBytes[0x1506] != 0);
    if (shouldSuppressCam)
    {
        if (wasCamFlagActive)
            sub_9784B0(cameraCtx);
    }
    else if (!wasCamFlagActive)
    {
        sub_9784A0(cameraCtx);
    }

    Character::Update(dt);
    sub_924350(reinterpret_cast<uint32_t *>(this));

    const float focusRadius = static_cast<float>(*reinterpret_cast<const int32_t *>(
        static_cast<uintptr_t>(dword_20D90F0) + 540u * static_cast<uint32_t>(dword_20BAD70) + 64u));
    G4Vec3f focusPos = GetPosition();
    const int physWorld = sub_6645E0();
    sub_665920(
        *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(physWorld) + 12u),
        0,
        &focusPos.x,
        focusRadius);

    auto *lowHealthEmitter = reinterpret_cast<vox::EmitterHandle::Self *>(selfBytes + 0x1510);
    if ((static_cast<uint32_t>(sub_62F450(0)) & 0xFFu) != 0)
    {
        if (!sub_978260(cameraCtx))
            sub_8F07C0(selfAddr);

        // m_maxHealthSecure (+0x120) holds current HP; m_health (+0x118) holds max HP.
        const float healthPct =
            (static_cast<float>(m_maxHealthSecure.GetRawValue()) * 100.0f)
            / static_cast<float>(m_health.GetRawValue());
        if (healthPct <= 100.0f && (healthPct < 0.0f || static_cast<int32_t>(healthPct) <= 24))
        {
            const int soundMgr = static_cast<int>(reinterpret_cast<uintptr_t>(sub_5F28E0()));
            if (!sub_AB0E80(soundMgr, lowHealthEmitter))
            {
                G4VoxEmitterHandle tmpEmitter{};
                sub_AC4FE0(
                    reinterpret_cast<vox::EmitterHandle::Self *>(&tmpEmitter),
                    sub_5F28E0(),
                    reinterpret_cast<glf::Self *>(m_lowHealthSound.data),
                    FloatBits(kLowHealthSoundFadeSec));
                vox::EmitterHandle::opAssign(
                    lowHealthEmitter,
                    reinterpret_cast<const vox::EmitterHandle::Self *>(&tmpEmitter));
                vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(&tmpEmitter));
            }
        }
        else
        {
            StopLowHealthSound(lowHealthEmitter);
        }
    }
    else
    {
        StopLowHealthSound(lowHealthEmitter);
    }

    if (isInSnipingHUD() || byte_20D7648 != 0)
    {
        sub_985930(selfAddr);
    }
    else if ((m_charStateFlagsLo & 0x1000u) == 0
             && static_cast<int32_t>(m_charStateFlagsLo) >= 0
             && (m_charStateFlagsHi & 1u) == 0
             && (m_charStateFlagsHi & 4u) == 0
             && (static_cast<uint32_t>(sub_97EBD0(selfAddr)) & 0xFFu) == 0
             && !sub_978260(cameraCtx))
    {
        sub_92C2E0(selfAddr, dt);
    }

    if ((static_cast<uint32_t>(sub_9784C0(cameraCtx)) & 0xFFu) == 0
        && selfBytes[0xf41] == 0
        && m_isInCombatPose)
    {
        sub_984000(selfAddr);
    }

    updateState();

    const bool useOnFootListener =
        IsCharacterOutsideActiveVehicle(this)
        || (m_vehicle != nullptr
            && (*reinterpret_cast<const uint8_t *>(
                    static_cast<uintptr_t>(dword_20D90F0) + 540u * static_cast<uint32_t>(dword_20BAD70) + 339u) != 0
                || reinterpret_cast<const uint8_t *>(m_vehicle)[2072] != 0));
    if (useOnFootListener)
    {
        G4Vec3f listenerPos = GetPosition();
        const int soundMgr = static_cast<int>(reinterpret_cast<uintptr_t>(sub_5F28E0()));
        sub_ACCAC0(0.0L, soundMgr, reinterpret_cast<uint32_t *>(&listenerPos));
    }
    else
    {
        sub_AB4CD0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sub_5F28E0())));
    }

    sub_AC3A10(static_cast<int>(reinterpret_cast<uintptr_t>(sub_5F28E0())));
    sub_8F2700(selfAddr, dt);

    const bool isPassengerOrDriverInVeh =
        !IsCharacterOutsideActiveVehicle(this)
        && (static_cast<uint32_t>(sub_9871C0(reinterpret_cast<uint32_t *>(this))) & 0xFFu) == 0;
    bool hasDisallowedDriveByWeapon = false;
    if (getWeapon() != nullptr && m_inventory != nullptr)
    {
        const auto *invWords = reinterpret_cast<const uint32_t *>(m_inventory);
        if (invWords[13] != 0)
        {
            const int weaponAddr = static_cast<int>(reinterpret_cast<uintptr_t>(getWeapon()));
            const int validatorAddr = static_cast<int>(reinterpret_cast<uintptr_t>(GetDriveByWeaponValidator()));
            hasDisallowedDriveByWeapon = !sub_78D190(validatorAddr, selfAddr, weaponAddr);
        }
    }
    if (isPassengerOrDriverInVeh && hasDisallowedDriveByWeapon)
    {
        const uintptr_t invCfg = G4_VCALL<uintptr_t>(m_inventory, 32);
        const int32_t fallbackSlot = *reinterpret_cast<const int32_t *>(invCfg + 492u);
        sub_906A30(reinterpret_cast<uint32_t *>(this), fallbackSlot);
    }

    const G4Vec3f cachedPos = GetPosition();
    std::memcpy(selfBytes + 0x1578, &cachedPos, sizeof(cachedPos));

    if ((static_cast<uint32_t>(sub_62F450(0)) & 0xFFu) != 0)
    {
        if ((static_cast<uint32_t>(sub_9878A0(reinterpret_cast<uint32_t *>(this))) & 0xFFu) != 0)
        {
            if (dword_20DDD80 >= idleVoiceLastMs + idleVoiceDelayMs)
            {
                // Legacy sub_913030 expects float -1.0f bit pattern (0xBF800000) in its 4th parameter slot.
                sub_913030(selfAddr, 22, 0, reinterpret_cast<int *>(static_cast<uintptr_t>(0xBF800000u)));
                idleVoiceDelayMs = static_cast<uint32_t>(lrand48() % 2000 + 1000);
                idleVoiceLastMs = dword_20DDD80;
            }
        }
        else
        {
            idleVoiceDelayMs = static_cast<uint32_t>(lrand48() % 2000 + 3000);
            idleVoiceLastMs = dword_20DDD80;
        }
    }
    else
    {
        idleVoiceDelayMs = static_cast<uint32_t>(lrand48() % 5000 + 10000);
        idleVoiceLastMs = dword_20DDD80;
    }

    sub_9380E0(reinterpret_cast<uint32_t *>(this));
    sub_9085A0(selfAddr + 0x1604);
}

// [7] Binary VA: 0x8dd620
void Player::DBG_Draw()
{
    sub_8DD620(this);
}

// [19] Binary VA: 0x8e0210
void Player::Stop()
{
    sub_8E0210(this);
}

// [20] Binary VA: 0x902820
void Player::grabSceneNode(bool load)
{
    sub_902820(reinterpret_cast<uint32_t *>(this), load ? 1 : 0);
}

// [21] Binary VA: 0x902790
void Player::dropSceneNode()
{
    sub_902790(this);
}

// [25] Binary VA: 0x8ddd30
void Player::enable()
{
    sub_8DDD30(this);
}

// [26] Binary VA: 0x90c170
void Player::disable()
{
    sub_90C170(reinterpret_cast<glitch::os::Timer::Self *>(this));
}

// [27] Binary VA: 0x8dc370
void Player::hide(bool flag)
{
    sub_8DC370(this, flag ? 1 : 0);
}

// [28] Binary VA: 0x8dc3a0
void Player::show(bool flag)
{
    sub_8DC3A0(this, flag ? 1 : 0);
}

// [29] Binary VA: 0x8dded0
int32_t Player::getProperty(int32_t propId) const
{
    return sub_8DDED0(this, propId);
}

// [30] Binary VA: 0x8dc3d0
void Player::setProperty(int32_t propId, int32_t value)
{
    sub_8DC3D0(this, propId, value);
}

// [34] Binary VA: 0x927aa0
void Player::notifyDespawned(LevelObject *obj)
{
    sub_927AA0(
        this,
        obj);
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
        sub_8E7260(this, delta, clamp ? 1 : 0));
}

// [77] Binary VA: 0x95f380
void Player::SetPosition(const G4Vec3f &pos)
{
    sub_95F380(
        this,
        &pos);
}

// [81] Binary VA: 0x911830
void Player::moveTo(GameObjectInterface *target)
{
    sub_911830(
        reinterpret_cast<glitch::os::Timer::Self *>(this),
        target);
}

// [91] Binary VA: 0x906da0
void Player::onSetWeapon(int32_t weaponSlot)
{
    sub_906DA0(this, weaponSlot);
}

// [97] Binary VA: 0x8dc430
void Player::vslot97_v182_attachModularMesh(const char *a, const char *b)
{
    sub_8DC430(this, const_cast<char *>(a), const_cast<char *>(b));
}

// [104] Binary VA: 0x925410
void Player::snapToTarget()
{
    Character *target = m_combatTarget;
    if (target == nullptr)
        return;

    const auto *targetBytes = reinterpret_cast<const uint8_t *>(target);
    const uintptr_t targetNameData = *reinterpret_cast<const uintptr_t *>(targetBytes + 408u);
    if (*reinterpret_cast<const uint32_t *>(targetNameData - 12u) == 0)
        return;

    void *targetSubObj = *reinterpret_cast<void *const *>(targetBytes + 404u);
    if (targetSubObj == nullptr)
        return;

    if ((G4_VCALL<int32_t>(targetSubObj, 32) & 2) == 0)
        return;

    const G4Vec3f selfPos = GetPosition();
    const G4Vec3f targetPos = target->GetPosition();
    const float dx = selfPos.x - targetPos.x;
    const float dy = selfPos.y - targetPos.y;
    const float dz = selfPos.z - targetPos.z;
    const float distSq = dy * dy + dx * dx + dz * dz;
    if (distSq > kMeleeSnapMaxDistSqCm || std::fabs(distSq - kMeleeSnapIdealDistSqCm) <= kMeleeSnapToleranceSqCm)
        return;

    if (!target->m_isInCombatAlert || target->m_isSpecialDeathMode)
    {
        auto *globalPlayer = reinterpret_cast<Character *>(static_cast<uintptr_t>(dword_20D7070));
        const G4Vec3f curTargetPos = target->GetPosition();
        const G4Vec3f playerPos = globalPlayer->GetPosition();
        float dirToPlayer[3] = {
            playerPos.x - curTargetPos.x,
            playerPos.y - curTargetPos.y,
            playerPos.z - curTargetPos.z
        };
        const float *unitDir = sub_5ED3D0(dirToPlayer);
        float faceDir[3] = { unitDir[0], unitDir[1], unitDir[2] };
        sub_98EFF0(
            static_cast<int>(reinterpret_cast<uintptr_t>(target)),
            static_cast<int>(reinterpret_cast<uintptr_t>(faceDir)),
            1);
    }

    if (target->m_combatTarget != this)
    {
        sub_9A5670(
            reinterpret_cast<float *>(&target->m_combatTarget),
            static_cast<int>(reinterpret_cast<uintptr_t>(this)));
        sub_9AB7E0(static_cast<int>(reinterpret_cast<uintptr_t>(target)), 1);
    }

    float deltaToSelf[3] = { dx, dy, dz };
    const float *unitToSelf = sub_5ED3D0(deltaToSelf);
    const G4Vec3f snapPos{
        selfPos.x - unitToSelf[0] * kMeleeSnapOffsetCm,
        selfPos.y - unitToSelf[1] * kMeleeSnapOffsetCm,
        selfPos.z - unitToSelf[2] * kMeleeSnapOffsetCm
    };

    PhysicsRayCastInput rayIn{};
    rayIn.vptr = &off_204B138;
    rayIn.start = G4Vec3f{ targetPos.x, targetPos.y, targetPos.z + kMeleeSnapRayHeightCm };
    rayIn.end = G4Vec3f{ snapPos.x, snapPos.y, snapPos.z + kMeleeSnapRayHeightCm };

    PhysicsRayCastResult rayOut{};
    rayOut.hitStatus = -1;
    rayOut.field2C = -1;
    rayOut.field30 = -1;

    const int physWorld = sub_6645E0();
    const int8_t hitSomething = G4_VCALL<int8_t>(
        reinterpret_cast<void *>(static_cast<uintptr_t>(physWorld)),
        48,
        &rayIn,
        &rayOut);

    uintptr_t hitOwner = 0;
    if (rayOut.hitBody != nullptr)
        hitOwner = G4_VCALL<uintptr_t>(rayOut.hitBody, 256);

    if (hitSomething == 0 || hitOwner == static_cast<uintptr_t>(dword_20D7070))
        target->SetPosition(snapPos);

    if (rayOut.hitBody != nullptr)
        sub_5459F0(&rayOut.hitBody, reinterpret_cast<uint8_t *>(rayOut.hitBody) + 4);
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
    sub_8E1C90(this);
}

// [113] Binary VA: 0x9276f0
void Player::setVehicle(Vehicle *veh)
{
    sub_9276F0(
        this,
        veh);
}

// [114] Binary VA: 0x8e1350
Vehicle *Player::getVehicle() const
{
    return static_cast<Vehicle *>(sub_8E1350(this));
}

// [116] Binary VA: 0x8e77b0
void Player::leaveCombat(bool force)
{
    sub_8E77B0(this, force ? 1 : 0);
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
    sub_8DB8E0(this);
}

// [127] Binary VA: 0x8e7340
int32_t Player::damageArmor(int32_t dmg)
{
    return sub_8E7340(this, dmg);
}

// [128] Binary VA: 0x8e0370
void Player::initPhysic()
{
    sub_8E0370(reinterpret_cast<float *>(this));
}

// [130] Binary VA: 0x92bdb0
void Player::onCombat()
{
    sub_92BDB0(this);
}

// [132] Binary VA: 0x925030
void Player::SetFallingState()
{
    bool fallbackToNormalFall = false;

    Vehicle *veh = getVehicle();
    if (veh != nullptr && G4_VCALL<uint8_t>(veh, 564) != 0)
        fallbackToNormalFall = true;

    if (!fallbackToNormalFall && GetPosition().z <= kSkydivingMinAltitudeCm)
        fallbackToNormalFall = true;

    if (!fallbackToNormalFall && (m_charStateFlagsLo & 0x2000u) != 0)
        fallbackToNormalFall = true;

    if (!fallbackToNormalFall)
    {
        const G4Vec3f pos = GetPosition();
        PhysicsRayCastInput rayIn{};
        rayIn.vptr = &off_204B138;
        rayIn.filterMask = 18;
        rayIn.flag0C = 1;
        rayIn.start = G4Vec3f{ pos.x, pos.y, pos.z + kSkydivingGroundCheckStartZ };
        rayIn.end = G4Vec3f{ pos.x, pos.y, (pos.z + kSkydivingGroundCheckStartZ) - kSkydivingGroundCheckDepthCm };

        G4VectorRaw hits{};
        const auto *bodyWords = reinterpret_cast<const uintptr_t *>(m_physicsCharacterBody);
        const intptr_t vbaseOff = *reinterpret_cast<const intptr_t *>(bodyWords[0] - 12u);
        void *queryWorld = *reinterpret_cast<void *const *>(
            reinterpret_cast<const uint8_t *>(m_physicsCharacterBody) + vbaseOff + 28);
        G4_VCALL<void>(queryWorld, 52, &rayIn, &hits);

        const bool hitGround = (hits.m_finish != hits.m_start);
        sub_9242C0(&hits.m_start);
        if (hitGround)
            fallbackToNormalFall = true;
    }

    if (fallbackToNormalFall)
    {
        if (m_ragdollInstance == nullptr)
            Character::SetFallingState();
        return;
    }

    const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(this));
    if (m_ragdollInstance != nullptr)
    {
        if (getLinearVelocity().z > -1.0f)
            return;

        sub_9E5400(reinterpret_cast<uint32_t *>(this));
        m_flagEA7 = false;
        sub_9AD330(selfAddr);
        sub_97E8F0(selfAddr);
        sub_9D6900(selfAddr, 125);
        sub_9D6780(selfAddr, 125);

        reinterpret_cast<uint32_t *>(m_animGraphController)[1] = 0;
        const int graphAddr = static_cast<int>(reinterpret_cast<uintptr_t>(m_animGraphController));
        UpdateAnimBlendChannelWeight(sub_97C4D0(graphAddr, 6), 0, 1.0f);
        UpdateAnimBlendChannelWeight(sub_97C4D0(graphAddr, 6), 1, 0.0f);
        sub_9D4450(selfAddr, 183, FloatBits(1.0f), 125, 0, 0);
    }

    m_fallDuration = 0.0f;
    sub_987390(selfAddr, 12);
    sub_9862D0(selfAddr);
    sub_9D4450(selfAddr, 183, FloatBits(1.0f), 125, 0, 0);
    std::memset(reinterpret_cast<uint8_t *>(this) + 0x15a4, 0, 56u);
}

// [134] Binary VA: 0x92a570
void Player::DeployParachute()
{
    sub_92A570(this);
}

// [135] Binary VA: 0x901910
void Player::DropParachute()
{
    sub_901910(reinterpret_cast<uint32_t *>(this));
}

// [136] Binary VA: 0x92beb0
void Player::UpdateParachute(int32_t dt)
{
    sub_92BEB0(this, dt);
}

// [137] Binary VA: 0x8df580
void Player::vslot137_v182_parachuteAction(int32_t a)
{
    const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(this));
    if ((sub_9873F0(selfAddr, 13) || sub_9873F0(selfAddr, 12)) && !sub_9882C0(selfAddr + 0x1cc, 184))
    {
        auto *selfBytes = reinterpret_cast<uint8_t *>(this);
        float inputMag = 0.0f;
        std::memcpy(&inputMag, &m_fieldF44, sizeof(inputMag));

        const double inputSign = (inputMag >= 0.0f) ? 1.0 : -1.0;
        const float curvedMag = static_cast<float>(
            std::pow(static_cast<double>(std::fabs(inputMag)), static_cast<double>(kParachuteInputCurveExp))
            * inputSign);

        const double headingRad = static_cast<double>(*reinterpret_cast<const float *>(selfBytes + 0xe5c));
        const float sinComp = std::fminf(
            std::fmaxf(static_cast<float>(std::sin(headingRad)) * curvedMag, -1.0f),
            1.0f);
        float cosComp = std::fminf(
            std::fmaxf(static_cast<float>(std::cos(headingRad)) * curvedMag, -1.0f),
            1.0f);
        if (sub_9873F0(selfAddr, 13))
            cosComp = -cosComp;

        auto *spring = reinterpret_cast<float *>(selfBytes + 0x15a4);
        spring[3] = spring[0];
        spring[4] = spring[1];
        spring[5] = spring[2];
        spring[6] = sinComp * kParachuteSteerScale;
        spring[7] = cosComp * kParachuteSteerScale;
        spring[8] = 0.0f;
        spring[9] = 0.0f;
        spring[10] = 0.0f;
        spring[11] = 0.0f;
        spring[12] = kParachuteSpringStiffness;
        spring[13] = kParachuteSpringStiffness;

        sub_522F70(selfAddr + 0x15a4, static_cast<float>(a), 0, 0, 0);
        sub_9E62B0(reinterpret_cast<float *>(this), spring[0], spring[1]);
    }

    UpdateParachute(a);
}

// [139] Binary VA: 0x900830
void Player::SetParachuteTransparency(bool enable, float a)
{
    sub_900830(this, enable ? 1 : 0, FloatBits(a));
}

// [141] Binary VA: 0x8e1c00
bool Player::hasGun() const
{
    return sub_8E1C00(this) != 0;
}

// [142] Binary VA: 0x8e7420
bool Player::isInSnipingHUD() const
{
    return sub_8E7420();
}

// [143] Binary VA: 0x90b960
void Player::move(float speed, float angle)
{
    sub_90B960(this, speed, angle);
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
    sub_8E78F0(this, busted ? 1 : 0);
}

// [150] Binary VA: 0x8dd390
void Player::onVehicleDespawn()
{
    sub_8DD390(this);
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
        v,
        b ? 1 : 0) != 0;
}

// [158] Binary VA: 0x8dc480
void Player::startThrowOutOfVehicle()
{
    sub_8DC480(this);
}

// [159] Binary VA: 0x8dc4b0
void Player::endThrowOutOfVehicle()
{
    sub_8DC4B0(this);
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
    sub_9589F0(this);
}

// [162] Binary VA: 0x8df0f0
void Player::endEnterVehicle()
{
    sub_8DF0F0(this);
}

// [165] Binary VA: 0x9073c0
void Player::finalizeEnterVehicle(bool a, bool b)
{
    Character::finalizeEnterVehicle(a, true);

    const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(this));
    if (!sub_97FD50(selfAddr))
        return;

    auto *selfBytes = reinterpret_cast<uint8_t *>(this);
    Vehicle *vehicle = getVehicle();
    const int hudMgr = static_cast<int>(reinterpret_cast<uintptr_t>(CHudManager::GetInstance()));

    // Enable aircraft/special GPS mode when entering vehicles derived from 0x20d6ef0 or 0x20d6920.
    bool enableSpecialGps = false;
    if (m_vehicle != nullptr)
    {
        const void *vehRtti = G4_VCALL<const void *>(m_vehicle, 16);
        if (IsRttiDerivedFrom(vehRtti, &dword_20D6EF0) || IsRttiDerivedFrom(vehRtti, &dword_20D6920))
            enableSpecialGps = MenuMgr::GetInstance()->m_flag32;
    }

    GPSManager *gpsMgr = GPSManager::GetInstance();
    const int gpsAddr = static_cast<int>(reinterpret_cast<uintptr_t>(gpsMgr));
    if (enableSpecialGps)
    {
        if (sub_787B40(gpsAddr, 1u))
            sub_787A70(reinterpret_cast<uint8_t *>(gpsMgr), 1u, 1u);
    }
    else
    {
        if (sub_787B40(gpsAddr, 0u))
            sub_787A70(reinterpret_cast<uint8_t *>(gpsMgr), 0u, 0u);
    }

    if (reinterpret_cast<uintptr_t>(vehicle) == *reinterpret_cast<const uintptr_t *>(selfBytes + 0x138c))
        sub_82DA30(hudMgr, 0);

    const uintptr_t camBase =
        *reinterpret_cast<const uintptr_t *>(static_cast<uintptr_t>(dword_20DDDC0) + 856u);
    const int32_t scaledSteer =
        static_cast<int32_t>(std::fabs(*reinterpret_cast<const float *>(camBase + 88u)) * 90.0f);
    uint32_t clampedSteer = 10u;
    if (scaledSteer > 9)
        clampedSteer = (scaledSteer <= 80) ? static_cast<uint32_t>(scaledSteer) : 80u;
    std::memcpy(unk_20C15B8, &clampedSteer, sizeof(clampedSteer));

    if (vehicle != nullptr)
    {
        const int vehAddr = static_cast<int>(reinterpret_cast<uintptr_t>(vehicle));
        auto *vehBytes = reinterpret_cast<uint8_t *>(vehicle);
        const bool isGameplay = (static_cast<uint32_t>(sub_62F450(0)) & 0xFFu) != 0;
        const bool showVehicleCamera = isGameplay && (G4_VCALL<uint8_t>(vehicle, 564) == 0);
        const int32_t cameraCtx =
            *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(dword_20DDDC0) + 868u);

        sub_977DC0(cameraCtx, selfAddr, vehAddr, showVehicleCamera ? 1 : 0, a ? 1 : 0);
        sub_82AFF0(hudMgr, vehAddr);
        sub_82A1F0(hudMgr, 0x10u, 0, 0);

        if ((static_cast<uint32_t>(sub_9871C0(reinterpret_cast<uint32_t *>(this))) & 0xFFu) == 0)
            sub_906A30(reinterpret_cast<uint32_t *>(this), *reinterpret_cast<const int32_t *>(selfBytes + 0x13a0));

        vehBytes[1011] = 1;
        sub_82ADA0(hudMgr, static_cast<int>(reinterpret_cast<uintptr_t>(getWeapon())), 1, 0);

        if (static_cast<int8_t>(selfBytes[0x752]) < 0)
        {
            *reinterpret_cast<uint32_t *>(vehBytes + 1016) &= ~0x20000000u;
            const float maxSpeedKmh = static_cast<float>(G4_VCALL<double>(vehicle, 668));
            sub_86F550(vehAddr, FloatBits(maxSpeedKmh * kKmhToMetersPerSec), 0);
            G4_VCALL<void>(vehicle, 416);
            G4_VCALL<void>(vehicle, 800, 0);
            sub_870CB0(reinterpret_cast<float *>(vehicle));
        }

        const int32_t vehTemplateId = *reinterpret_cast<const int32_t *>(vehBytes + 1320);
        if (vehTemplateId >= 0 && static_cast<uint32_t>(vehTemplateId) < dword_20D7EA0)
        {
            uint8_t *vehDesc = sub_5B5800(sub_59D770(), vehTemplateId);
            if (vehDesc != nullptr && IsRttiDerivedFrom(G4_VCALL<const void *>(vehDesc, 0), &dword_20D6F78))
            {
                if (isGameplay && b)
                {
                    G4ASValueRaw asVal{};
                    asVal.m_type = 2; // ASValue::NUMBER
                    asVal.m_flag = 0;
                    const double negOne = -1.0;
                    // ARM32 alignment-safe copy into 4-byte-aligned ASValue payload (+4).
                    std::memcpy(&asVal.m_payloadLo, &negOne, sizeof(negOne));

                    G4VectorRaw dialogResults{};
                    G4CowStringRaw strArgA{};
                    G4CowStringRaw strArgB{};
                    G4CowStringRaw vehNameStr{};
                    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&strArgA), const_cast<char *>(""));
                    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&strArgB), const_cast<char *>(""));
                    sub_8F7500(
                        reinterpret_cast<uint32_t *>(&vehNameStr),
                        static_cast<int>(reinterpret_cast<uintptr_t>(vehDesc)));

                    sub_7E2D40(
                        reinterpret_cast<int *>(DialogManager::GetInstance()),
                        const_cast<uint8_t *>(reinterpret_cast<const uint8_t *>("VehicleDialog")),
                        static_cast<int>(reinterpret_cast<uintptr_t>(&vehNameStr)),
                        static_cast<int>(reinterpret_cast<uintptr_t>(&strArgB)),
                        static_cast<int>(reinterpret_cast<uintptr_t>(&strArgA)),
                        0u,
                        reinterpret_cast<gameswf::ASValue::Self *>(&asVal),
                        static_cast<int>(reinterpret_cast<uintptr_t>(&dialogResults)),
                        0);

                    g4_std::string::Destroy(&vehNameStr);
                    g4_std::string::Destroy(&strArgB);
                    g4_std::string::Destroy(&strArgA);
                    gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&asVal));

                    auto *cur = static_cast<uint8_t *>(dialogResults.m_start);
                    auto *end = static_cast<uint8_t *>(dialogResults.m_finish);
                    while (cur != end)
                    {
                        gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(cur + 4));
                        g4_std::string::Destroy(cur);
                        cur += 16;
                    }
                    if (dialogResults.m_start != nullptr)
                        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(dialogResults.m_start)));
                }

                if (vehDesc[188] == 0)
                {
                    vehDesc[188] = 1;
                    if (dword_20D95C0 > 0x59u)
                    {
                        auto *&statTracker = *reinterpret_cast<uint32_t **>(selfBytes + 0x156c);
                        if (statTracker == nullptr)
                        {
                            statTracker = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_4EBBF0(0x10u, 1)));
                            sub_76C300(statTracker);
                        }
                        if (statTracker != nullptr)
                        {
                            uint32_t encodedDelta[2] = {};
                            sub_BDF7A0(encodedDelta, 1);
                            sub_732BC0(
                                static_cast<int>(reinterpret_cast<uintptr_t>(statTracker)),
                                89,
                                encodedDelta[0],
                                encodedDelta[1]);
                        }
                    }
                }
            }
        }

        sub_9071E0(static_cast<int>(dword_20D7070));
    }

    byte_20D76A5 = (static_cast<int8_t>(selfBytes[0x752]) >= 0) ? 1u : 0u;
}

// [166] Binary VA: 0x8dc4e0
void Player::moveToVehicle(Vehicle *v, bool flag)
{
    sub_8DC4E0(
        this,
        v,
        flag ? 1 : 0);
}

// [167] Binary VA: 0x90b500
bool Player::triggerExitVehicle(bool a, bool b)
{
    return sub_90B500(this, a ? 1 : 0, b ? 1 : 0) != 0;
}

// [168] Binary VA: 0x9127f0 (sub_9127F0 has phantom leading long double in TU16; pass 0.0L -> 0 PCH churn)
void Player::initializeExitVehicle(bool flag)
{
    sub_9127F0(0.0L, reinterpret_cast<uint32_t *>(this), flag ? 1 : 0);
}

// [169] Binary VA: 0x8dd4a0
void Player::startExitVehicle()
{
    sub_8DD4A0(this);
}

// [170] Binary VA: 0x8dc570
void Player::endExitVehicle()
{
    sub_8DC570(this);
}

// [171] Binary VA: 0x8dd4d0
void Player::startEjectVehicle()
{
    sub_8DD4D0(reinterpret_cast<uint8_t *>(this));
}

// [172] Binary VA: 0x8dc5a0
void Player::endEjectVehicle()
{
    sub_8DC5A0(this);
}

// [173] Binary VA: 0x8dd470
void Player::startThrownOutVehicle()
{
    sub_8DD470(this);
}

// [174] Binary VA: 0x8dc5d0
void Player::endThrownOutVehicle()
{
    sub_8DC5D0(this);
}

// [175] Binary VA: 0x8e24b0
void Player::finalizeExitVehicle(bool flag)
{
    (void)flag;
    sub_8E24B0(reinterpret_cast<uint32_t *>(this));
}

// [178] Binary VA: 0x95a8e0
void Player::pollForCover()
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
    else
    {
        const int32_t coverState = *reinterpret_cast<const int32_t *>(reinterpret_cast<const uint8_t *>(this) + 0x884);
        if (static_cast<uint32_t>(coverState - 2) > 3u
            && sub_97FD30(selfAddr)
            && m_physicsCharacterBody != nullptr)
        {
            g4r_959bb0(selfAddr, selfAddr);
        }
    }
}

// [179] Binary VA: 0x9593c0
void Player::takeCover(bool flag)
{
    const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(this));
    if ((static_cast<uint32_t>(sub_9878E0(selfAddr)) & 0xFFu) == 0)
        g4r_958be0(selfAddr, flag ? 1 : 0);
}

// [180] Binary VA: 0x959870
void Player::leaveCover(bool flag)
{
    const int hudMgr = static_cast<int>(reinterpret_cast<uintptr_t>(CHudManager::GetInstance()));
    sub_82A1F0(hudMgr, 0xFu, 0, 0);
    sub_994620(reinterpret_cast<int *>(this), 1);

    if (m_animGraphController == nullptr)
        return;

    const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(this));
    if (sub_9882C0(selfAddr + 0x1cc, 443) || sub_9882C0(selfAddr + 0x1cc, 445))
        return;

    sub_97D320(reinterpret_cast<uint32_t *>(m_animGraphController), -1, 1u, 150, 1u);

    auto *selfBytes = reinterpret_cast<uint8_t *>(this);
    auto &coverState = *reinterpret_cast<int32_t *>(selfBytes + 0x884);
    const int32_t prevCoverState = coverState;
    m_fieldB48 = -1;
    m_fieldB44 = -1;
    *reinterpret_cast<int32_t *>(selfBytes + 0x1044) = 0;
    selfBytes[0xd21] = 0;

    if (prevCoverState != 0)
    {
        const bool isHighCover = selfBytes[0x8a4] != 0;
        const bool isFacingRight = selfBytes[0x108c] != 0;
        const int32_t exitAnimId = isHighCover ? (isFacingRight ? 416 : 396) : (isFacingRight ? 417 : 397);
        if (sub_97FD30(selfAddr))
        {
            sub_981750(selfAddr, 9, exitAnimId);
            sub_9D4450(selfAddr, 9, FloatBits(1.0f), 125, 0, 0);
        }
    }
    else
    {
        sub_9D4450(selfAddr, 156, FloatBits(1.0f), 125, 0, 0);
    }

    coverState = 0;

    if (flag)
    {
        m_isInCover = false;
        void *weapon = getWeapon();
        if (weapon != nullptr)
        {
            if (dword_20DE720 == 0)
            {
                const int mgrAddr = sub_4EBBF0(0x4Cu, 1);
                sub_C01030(mgrAddr);
                dword_20DE720 = static_cast<uint32_t>(mgrAddr);
                sub_C025A0(mgrAddr);
            }
            sub_C012C0(static_cast<int>(dword_20DE720), selfAddr, reinterpret_cast<uint32_t *>(weapon));
        }

        leaveCombat(false);
        sub_987350(selfAddr, 32);
        coverState = 0;
    }

    if (sub_97FD30(selfAddr))
        sub_959430();
}

// [181] Binary VA: 0x8dc600
bool Player::isCovered() const
{
    return sub_8DC600(this) != 0;
}

// [182] Binary VA: 0x8db8a0
void Player::setAccelerationLean(float lean)
{
    sub_8DB8A0(this, lean);
}

// [184] Binary VA: 0x90ee00
void Player::PlayFootstep(G4CowStringSlot &label)
{
    sub_90EE00(
        this,
        &label);
}

// [185] Binary VA: 0x95ec50
bool Player::HasUnlimitedParachutes() const
{
    return sub_95EC50(this) != 0;
}

// [186] Binary VA: 0x95ec30
void Player::SetUnlimitedParachutes(bool flag)
{
    sub_95EC30(this, flag ? 1 : 0);
}

// [187] Binary VA: 0x8e6950
void Player::toggleInCover()
{
    sub_8E6950(reinterpret_cast<uint32_t *>(this));
}

// [188] Binary VA: 0x8db890
bool Player::inCoverRange() const
{
    return sub_8DB890(this);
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
