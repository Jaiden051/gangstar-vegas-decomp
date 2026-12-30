#include "Core/Utils/DecompTypes.h"
#include "GlitchCoreLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "Game/Character/NPC.h"

#include <cstring>

extern "C" {
char      g4r_910b50(int32_t g4p_a1, int32_t g4p_a2);
uint32_t *g4r_9e54b0(int32_t g4p_a1);
}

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
        inv[10] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(inv + 8)); // G4_PTR32
        inv[11] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(inv + 8)); // G4_PTR32
        inv[15] = static_cast<uint32_t>(-1);
        inv[18] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dword_213B814)); // G4_PTR32
        inv[19] = static_cast<uint32_t>(-1);
        inv[20] = static_cast<uint32_t>(-1);
        inv[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2064408)); // G4_PTR32
        m_inventory = reinterpret_cast<Inventory *>(inv);
        G4_VCALL<void>(inv, 8);
    }
}

// [0] Binary VA: 0x919ba0
void NPC::DeclareProperties()
{
    sub_919BA0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [1] Binary VA: 0x902ca0
void NPC::PostLoadProperties()
{
    sub_902CA0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [2..3] Binary VA: 0x8df810 (D1) / 0x8e1130 (D0), -12 thunks (0x8df800 / 0x8e1120)
NPC::~NPC()
{
    g4r_9e54b0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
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
    sub_8DC2B0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [6] Binary VA: 0x910b50 (g4r_910b50)
void NPC::Update(int32_t dt)
{
    g4r_910b50(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), dt); // G4_PTR32
}

// [7] Binary VA: 0x8dd650
void NPC::DBG_Draw()
{
    sub_8DD650(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [8] Binary VA: 0x8e29c0
void NPC::PostLoad()
{
    sub_8E29C0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [16] Binary VA: 0x95da80
void NPC::init()
{
    sub_95DA80(reinterpret_cast<glitch::os::Timer::Self *>(this));
}

// [17] Binary VA: 0x8dc330
void NPC::clean()
{
    sub_8DC330(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [20] Binary VA: 0x902b40
void NPC::grabSceneNode(bool load)
{
    sub_902B40(static_cast<int>(reinterpret_cast<uintptr_t>(this)), load ? 1 : 0); // G4_PTR32
}

// [21] Binary VA: 0x8dd810
void NPC::dropSceneNode()
{
    sub_8DD810(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [22] Binary VA: 0x8ee8f0
void NPC::DoOnSpawn(bool flag)
{
    sub_8EE8F0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), flag ? 1 : 0); // G4_PTR32
}

// [24] Binary VA: 0x910ac0
void NPC::OnDespawn()
{
    sub_910AC0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [25] Binary VA: 0x8dd680
void NPC::enable()
{
    sub_8DD680(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [26] Binary VA: 0x8f2130
void NPC::disable()
{
    sub_8F2130(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [32] Binary VA: 0x927b20
void NPC::notifyTargeted(bool targeted, Character *by)
{
    sub_927B20(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        targeted ? 1 : 0,
        static_cast<int>(reinterpret_cast<uintptr_t>(by)));  // G4_PTR32
}

// [35] Binary VA: 0x913f10
int32_t NPC::applyDamage(int32_t dmg, int32_t filter, int32_t info, Character *src)
{
    return sub_913F10(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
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
    sub_8DD840(static_cast<int>(reinterpret_cast<uintptr_t>(this)), weaponSlot); // G4_PTR32
}

// [105] Binary VA: 0x8dfe50 (sub_8DFE50 has phantom leading long double in TU16; pass 0.0L -> 0 PCH churn)
void NPC::die(bool ragdoll, bool force)
{
    sub_8DFE50(0.0L, reinterpret_cast<uint8_t *>(this), ragdoll ? 1u : 0u, force ? 1u : 0u);
}

// [112] Binary VA: 0x92e8f0
void NPC::updateState()
{
    sub_92E8F0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [128] Binary VA: 0x8dd720
void NPC::initPhysic()
{
    sub_8DD720(reinterpret_cast<float *>(this));
}

// [148] Binary VA: 0x8dd3f0
void NPC::vslot148_v182_resetWeaponInventory(bool flag)
{
    sub_8DD3F0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), flag ? 1u : 0u); // G4_PTR32
}

// [187] Binary VA: 0x95eca0 (non-const!)
bool NPC::isTaggedForKill()
{
    return (static_cast<uint32_t>(sub_95ECA0(static_cast<int>(reinterpret_cast<uintptr_t>(this)))) & 0xFFu) != 0; // G4_PTR32
}

// [188] Binary VA: 0x95f6d0
bool NPC::isTargetable()
{
    return (static_cast<uint32_t>(sub_95F6D0(static_cast<int>(reinterpret_cast<uintptr_t>(this)))) & 0xFFu) != 0; // G4_PTR32
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2064488, _ZTV3NPC, 8); // [ZTV] 0x2064488
G4_BIND_VTABLE(off_2064784, _ZTV3NPC, 772); // [ZTV] 0x2064784
G4_BIND_VTABLE(off_2064794, _ZTV3NPC, 788); // [ZTV] 0x2064794
// Bound 3 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
