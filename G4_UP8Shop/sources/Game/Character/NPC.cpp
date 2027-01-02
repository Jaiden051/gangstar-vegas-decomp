#include "Core/Utils/DecompTypes.h"
#include "GlitchCoreLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "Game/Character/NPC.h"
#include "Game/Character/WantedLevelManager.h"

#include <cmath>
#include <cstring>

extern "C" {
uint32_t *g4w3d2_9e54b0(void *g4p_a1);
}

namespace {

constexpr float kNpcNearPlayerRadiusSqCm = 1000000.0f; // 10 meters squared
constexpr float kNpcDeathFadeRatePerMs = 0.0005f;      // 2000 ms fade-out
constexpr float kNpcSpawnFadeRatePerMs = 0.001f;       // 1000 ms fade-in

bool IsCharacterOutsideActiveVehicle(const Character *character)
{
    if (character->getVehicle() == nullptr)
        return true;

    const uint32_t stateLo = character->m_charStateFlagsLo;
    const uint32_t stateHi = character->m_charStateFlagsHi;
    return (stateLo & 0x100u) == 0 || static_cast<int32_t>(stateLo) < 0 || (stateHi & 1u) != 0 || (stateHi & 4u) != 0;
}

float DistanceSquared3D(const G4Vec3f &a, const G4Vec3f &b)
{
    const float dx = a.x - b.x;
    const float dy = a.y - b.y;
    const float dz = a.z - b.z;
    return dx * dx + dy * dy + dz * dz;
}

} // namespace

void NPC::VerifyLayout()
{
    static_assert(sizeof(NPC) == 0x1410, "NPC size mismatch");
    static_assert(alignof(NPC) == 4, "NPC align mismatch");
    static_assert(offsetof(NPC, m_field1374) == 0x1374, "NPC::m_field1374");
    static_assert(offsetof(NPC, m_palettes) == 0x13d4, "NPC::m_palettes");
    static_assert(offsetof(NPC, m_paletteProbability) == 0x13d8, "NPC::m_paletteProbability");
    static_assert(offsetof(NPC, m_npcFlags) == 0x13dc, "NPC::m_npcFlags");
    static_assert(offsetof(NPC, m_initialBehavior) == 0x13e0, "NPC::m_initialBehavior");
    static_assert(offsetof(NPC, m_flag13E4) == 0x13e4, "NPC::m_flag13E4");
    static_assert(offsetof(NPC, m_field13E8) == 0x13e8, "NPC::m_field13E8");
    static_assert(offsetof(NPC, m_driveRecklessly) == 0x13ec, "NPC::m_driveRecklessly");
    static_assert(offsetof(NPC, m_fadeOnDeath) == 0x13ed, "NPC::m_fadeOnDeath");
    static_assert(offsetof(NPC, m_npcVoiceEmitter) == 0x13f0, "NPC::m_npcVoiceEmitter");
    static_assert(offsetof(NPC, m_field13FC) == 0x13fc, "NPC::m_field13FC");
}

// Binary VA: 0x8edcf0 (exact own-field init from g4r_8edcf0)
NPC::NPC(const char *className)
    : Character(className)
    , m_field1374{}
    , m_palettes{ reinterpret_cast<char *>(&dword_213B814) }
    , m_paletteProbability{ reinterpret_cast<char *>(&dword_213B814) }
    , m_npcFlags(0)
    , m_initialBehavior{ reinterpret_cast<char *>(&dword_213B814) }
    , m_flag13E4(false)
    , m_field13E8(-1)
    , m_driveRecklessly(false)
    , m_fadeOnDeath(false)
    , m_npcVoiceEmitter{ &off_208D8A8, -1, -1 }
    , m_field13FC{}
{
    const uintptr_t cfgBase = static_cast<uintptr_t>(dword_20D90F0) + 540u * static_cast<uint32_t>(dword_20BAD70);
    const uint8_t cfgByte = *reinterpret_cast<const uint8_t *>(cfgBase + 353u);
    reinterpret_cast<uint8_t *>(this)[3793] = cfgByte;
    reinterpret_cast<uint8_t *>(this)[2357] = cfgByte;

    if (m_inventory == nullptr)
    {
        uint32_t *inv = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_4EBBF0(0x54u, 1)));
        std::memset(inv, 0, 0x54u);
        void **invSlots = reinterpret_cast<void **>(inv);
        invSlots[10] = inv + 8;
        invSlots[11] = inv + 8;
        inv[15] = static_cast<uint32_t>(-1);
        invSlots[18] = &dword_213B814;
        inv[19] = static_cast<uint32_t>(-1);
        inv[20] = static_cast<uint32_t>(-1);
        invSlots[0] = &off_2064408;
        m_inventory = reinterpret_cast<Inventory *>(inv);
        G4_VCALL<void>(inv, 8);
    }
}

// [0] Binary VA: 0x919ba0
void NPC::DeclareProperties()
{
    sub_919BA0(this);
}

// [1] Binary VA: 0x902ca0
void NPC::PostLoadProperties()
{
    sub_902CA0(this);
}

// [2..3] Binary VA: 0x8df810 (D1) / 0x8e1130 (D0), -12 thunks (0x8df800 / 0x8e1120)
NPC::~NPC()
{
    g4w3d2_9e54b0(this);
    m_npcFlags = 0;
    vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(&m_npcVoiceEmitter));
    g4_std::string::Destroy(&m_initialBehavior);
    g4_std::string::Destroy(&m_paletteProbability);
    g4_std::string::Destroy(&m_palettes);
}

// [4] Binary VA: 0x95ec80
const void *NPC::GetRttiStatic()
{
    return &dword_20D70C4;
}

const void *NPC::GetRtti() const
{
    return GetRttiStatic();
}

// [5] Binary VA: 0x8dc2b0
void NPC::WarmUp()
{
    sub_8DC2B0(this);
}

// [6] Binary VA: 0x910b50
void NPC::Update(int32_t dt)
{
    auto *selfBytes = reinterpret_cast<uint8_t *>(this);
    const uintptr_t cfgBase =
        static_cast<uintptr_t>(dword_20D90F0) + 540u * static_cast<uint32_t>(dword_20BAD70);
    const bool cfgFlag = *reinterpret_cast<const uint8_t *>(cfgBase + 353u) != 0;
    m_flagED1 = cfgFlag;
    m_isAnimLockedOrRagdoll = cfgFlag;

    // Fade out and despawn dead NPCs when m_fadeOnDeath is enabled.
    if ((m_charStateFlagsLo & 0x2000u) != 0 && (m_charStateFlagsLo & 0x1000u) == 0 && m_fadeOnDeath)
    {
        auto &fadeElapsedMs = *reinterpret_cast<int32_t *>(selfBytes + 0x444);
        fadeElapsedMs += dt;
        const float alpha = std::fminf(std::fmaxf(1.0f - static_cast<float>(fadeElapsedMs) * kNpcDeathFadeRatePerMs, 0.0f), 1.0f);
        sub_8EE120(static_cast<int>(reinterpret_cast<uintptr_t>(this)), 1, alpha, 0);
        if (alpha == 0.0f)
        {
            G4_VCALL<void>(this, 40, 1024, 1);
            return;
        }
    }

    if (!isDead())
    {
        auto *player = reinterpret_cast<Character *>(static_cast<uintptr_t>(dword_20D7070));
        bool isNearPlayer = false;
        if (IsCharacterOutsideActiveVehicle(player))
            isNearPlayer = DistanceSquared3D(GetPosition(), player->GetPosition()) <= kNpcNearPlayerRadiusSqCm;
        selfBytes[0x8d8] = isNearPlayer ? 1u : 0u;

        if ((static_cast<uint32_t>(sub_987F30(reinterpret_cast<uint32_t *>(this))) & 0xFFu) != 0)
            sub_985930(static_cast<int>(reinterpret_cast<uintptr_t>(this)));

        if (selfBytes[0x79d] != 0)
            sub_8FAE20(reinterpret_cast<uint32_t *>(this));

        WantedLevelManager *wantedMgr = WantedLevelManager::GetInstance();
        if (wantedMgr->GetWantedLevel() != 0
            && selfBytes[0xbd] != 0
            && ((static_cast<uint32_t>(sub_C16830(static_cast<int>(reinterpret_cast<uintptr_t>(this)))) & 0xFFu) == 0
                || selfBytes[0x7ac] != 0)
            && selfBytes[0x441] != 0)
        {
            wantedMgr->NotifyPlayerSpotted(this);
        }

        updateState();

        if (m_physicsCharacterBody != nullptr)
        {
            const uint8_t wasEnabled = static_cast<uint8_t>(G4_VCALL<int32_t>(m_physicsCharacterBody, 32));
            bool shouldEnable = true;
            if (static_cast<int8_t>(sub_987D40(reinterpret_cast<int *>(this))) == 0
                && selfBytes[0x429] == 0
                && !m_flagC7B)
            {
                const int animatorAddr = static_cast<int>(reinterpret_cast<uintptr_t>(this)) + 0x1cc;
                shouldEnable = sub_9882C0(animatorAddr, 83) || sub_9882C0(animatorAddr, 84);
            }
            if ((shouldEnable ? 1u : 0u) != wasEnabled)
                G4_VCALL<void>(m_physicsCharacterBody, 28, shouldEnable ? 1 : 0);
        }
    }

    if ((static_cast<uint32_t>(sub_986060(static_cast<int>(reinterpret_cast<uintptr_t>(this)))) & 0xFFu) == 0)
    {
        sub_987430(static_cast<int>(reinterpret_cast<uintptr_t>(this)));
        m_flagC82 = false;
        m_isCrouching = false;
    }

    Character::Update(dt);

    if (m_field13E8 >= 0)
    {
        const int soundMgr = static_cast<int>(reinterpret_cast<uintptr_t>(sub_5F28E0()));
        auto *emitter = reinterpret_cast<vox::EmitterHandle::Self *>(&m_npcVoiceEmitter);
        if (sub_AB0E80(soundMgr, emitter))
        {
            G4Vec3f pos = GetPosition();
            const int soundMgrNow = static_cast<int>(reinterpret_cast<uintptr_t>(sub_5F28E0()));
            sub_AB1ED0(soundMgrNow, emitter, &pos.x);
        }
        else
        {
            m_field13E8 = -1;
        }
    }

    if (selfBytes[0x44c] != 0)
    {
        auto &fadeInRemainingMs = *reinterpret_cast<int32_t *>(selfBytes + 0x448);
        if ((static_cast<uint32_t>(sub_C16830(static_cast<int>(reinterpret_cast<uintptr_t>(this)))) & 0xFFu) != 0)
        {
            selfBytes[0x44c] = 0;
            sub_8EE120(static_cast<int>(reinterpret_cast<uintptr_t>(this)), 0, 1.0f, 0);
        }
        else
        {
            fadeInRemainingMs -= dt;
            if (fadeInRemainingMs <= 0)
            {
                selfBytes[0x44c] = 0;
                sub_8EE120(static_cast<int>(reinterpret_cast<uintptr_t>(this)), 0, 1.0f, 0);
            }
            else
            {
                sub_8EE120(
                    static_cast<int>(reinterpret_cast<uintptr_t>(this)),
                    1,
                    1.0f - static_cast<float>(fadeInRemainingMs) * kNpcSpawnFadeRatePerMs,
                    0);
            }
        }
    }
}

// [7] Binary VA: 0x8dd650
void NPC::DBG_Draw()
{
    sub_8DD650(this);
}

// [8] Binary VA: 0x8e29c0
void NPC::PostLoad()
{
    sub_8E29C0(this);
}

// [16] Binary VA: 0x95da80
void NPC::init()
{
    sub_95DA80(reinterpret_cast<glitch::os::Timer::Self *>(this));
}

// [17] Binary VA: 0x8dc330
void NPC::clean()
{
    sub_8DC330(this);
}

// [20] Binary VA: 0x902b40
void NPC::grabSceneNode(bool load)
{
    sub_902B40(this, load ? 1 : 0);
}

// [21] Binary VA: 0x8dd810
void NPC::dropSceneNode()
{
    sub_8DD810(this);
}

// [22] Binary VA: 0x8ee8f0
void NPC::DoOnSpawn(bool flag)
{
    sub_8EE8F0(this, flag ? 1 : 0);
}

// [24] Binary VA: 0x910ac0
void NPC::OnDespawn()
{
    sub_910AC0(this);
}

// [25] Binary VA: 0x8dd680
void NPC::enable()
{
    sub_8DD680(this);
}

// [26] Binary VA: 0x8f2130
void NPC::disable()
{
    sub_8F2130(this);
}

// [32] Binary VA: 0x927b20
void NPC::notifyTargeted(bool targeted, Character *by)
{
    sub_927B20(
        this,
        targeted ? 1 : 0,
        by);
}

// [35] Binary VA: 0x913f10
int32_t NPC::applyDamage(int32_t dmg, int32_t filter, int32_t info, Character *src)
{
    return sub_913F10(
        this,
        dmg,
        filter,
        static_cast<g4_cxa_guard_t>(info),
        reinterpret_cast<g4_cxa_guard_t *>(src));
}

// [68] Binary VA: 0x8e28b0
void NPC::tagForKill(bool tag)
{
    sub_8E28B0(reinterpret_cast<int *>(this), tag ? 1 : 0);
}

// [91] Binary VA: 0x8dd840
void NPC::onSetWeapon(int32_t weaponSlot)
{
    sub_8DD840(this, weaponSlot);
}

// [105] Binary VA: 0x8dfe50 (sub_8DFE50 has phantom leading long double in TU16; pass 0.0L -> 0 PCH churn)
void NPC::die(bool ragdoll, bool force)
{
    sub_8DFE50(0.0L, reinterpret_cast<uint8_t *>(this), ragdoll ? 1u : 0u, force ? 1u : 0u);
}

// [112] Binary VA: 0x92e8f0
void NPC::updateState()
{
    sub_92E8F0(this);
}

// [128] Binary VA: 0x8dd720
void NPC::initPhysic()
{
    sub_8DD720(reinterpret_cast<float *>(this));
}

// [148] Binary VA: 0x8dd3f0
void NPC::vslot148_v182_resetWeaponInventory(bool flag)
{
    sub_8DD3F0(this, flag ? 1u : 0u);
}

// [187] Binary VA: 0x95eca0 (non-const!)
bool NPC::isTaggedForKill()
{
    return (static_cast<uint32_t>(sub_95ECA0(this)) & 0xFFu) != 0;
}

// [188] Binary VA: 0x95f6d0
bool NPC::isTargetable()
{
    return (static_cast<uint32_t>(sub_95F6D0(this)) & 0xFFu) != 0;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2064488, _ZTV3NPC, 8); // [ZTV] 0x2064488
G4_BIND_VTABLE(off_2064784, _ZTV3NPC, 772); // [ZTV] 0x2064784
G4_BIND_VTABLE(off_2064794, _ZTV3NPC, 788); // [ZTV] 0x2064794
// Bound 3 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
