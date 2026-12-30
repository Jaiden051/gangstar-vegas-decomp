#include "Game/Gameplay/SideMissions.h"

#include "Core/Utils/DecompTypes.h"

extern "C" uint32_t *g4r_65b960(int32_t g4p_a1, void **g4p_a2, int32_t g4p_a3, uint32_t *g4p_a4, uint32_t *g4p_a5);
extern "C" int32_t g4r_65c380(int32_t g4p_a1, float *g4p_a2);
extern "C" uint32_t *g4r_65bdf0(int32_t g4p_a1, void **g4p_a2, int32_t g4p_a3, uint32_t *g4p_a4, uint32_t *g4p_a5);
extern "C" char *g4r_66d9d0(int32_t g4p_a1, int32_t g4p_a2);

// ============================================================================
// 1. SideMission
// ============================================================================

void SideMission::VerifyLayout()
{
    static_assert(sizeof(SideMission) == 0x28, "SideMission size mismatch");
    static_assert(alignof(SideMission) == 4, "SideMission align mismatch");
    static_assert(offsetof(SideMission, m_state) == 0x04, "SideMission::m_state");
    static_assert(offsetof(SideMission, m_level) == 0x08, "SideMission::m_level");
    static_assert(offsetof(SideMission, m_timerMs) == 0x0c, "SideMission::m_timerMs");
    static_assert(offsetof(SideMission, m_moneyAcc) == 0x10, "SideMission::m_moneyAcc");
    static_assert(offsetof(SideMission, m_endReason) == 0x14, "SideMission::m_endReason");
    static_assert(offsetof(SideMission, m_vehicle) == 0x18, "SideMission::m_vehicle");
    static_assert(offsetof(SideMission, m_isActive) == 0x1c, "SideMission::m_isActive");
    static_assert(offsetof(SideMission, m_subStep) == 0x20, "SideMission::m_subStep");
    static_assert(offsetof(SideMission, m_goalText) == 0x24, "SideMission::m_goalText");
}

SideMission::SideMission()
    : m_state(0)
    , m_level(1)
    , m_timerMs(-9999)
    , m_moneyAcc(0.0f)
    , m_endReason(0)
    , m_vehicle{nullptr}
    , m_isActive(false)
    , m_subStep(0)
    , m_goalText{reinterpret_cast<char *>(&dword_213B814)}
{
    sub_671130(reinterpret_cast<int *>(&m_vehicle));
}

// Binary VA: 0x671340
SideMission::~SideMission()
{
    g4_std::string::Destroy(&m_goalText);
    sub_671130(reinterpret_cast<int *>(&m_vehicle));
}

// Binary VA: 0x66d9d0 -> g4r_66d9d0
void SideMission::update(int32_t dtMs)
{
    g4r_66d9d0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), dtMs); // G4_PTR32
}

// ============================================================================
// 2. TaxiSideMission
// ============================================================================

void TaxiSideMission::VerifyLayout()
{
    static_assert(sizeof(TaxiSideMission) == 0x2c, "TaxiSideMission size mismatch");
    static_assert(alignof(TaxiSideMission) == 4, "TaxiSideMission align mismatch");
    static_assert(offsetof(TaxiSideMission, m_targetZone) == 0x28, "TaxiSideMission::m_targetZone");
}

// Binary VA: 0x671470
TaxiSideMission::TaxiSideMission()
    : m_targetZone(nullptr)
{
}

TaxiSideMission::~TaxiSideMission() = default;

void TaxiSideMission::begin(const G4Vec3f &pos, int32_t level, int32_t &outTimeMs, float &outMoney)
{
    g4r_65b960(
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        reinterpret_cast<void **>(const_cast<G4Vec3f *>(&pos)),
        level,
        reinterpret_cast<uint32_t *>(&outTimeMs),
        reinterpret_cast<uint32_t *>(&outMoney));
}

bool TaxiSideMission::pickUp(const G4Vec3f &pos, int32_t &, float &, int32_t)
{
    return (static_cast<uint8_t>(sub_659FD0(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        reinterpret_cast<float *>(const_cast<G4Vec3f *>(&pos)))) != 0);
}

bool TaxiSideMission::dropOff(const G4Vec3f &pos, int32_t)
{
    return (static_cast<uint8_t>(g4r_65c380(
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        reinterpret_cast<float *>(const_cast<G4Vec3f *>(&pos)))) != 0);
}

void TaxiSideMission::end() {}

void TaxiSideMission::clean()
{
    sub_65C1F0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

int32_t TaxiSideMission::getMoneyReward() { return 3000; }
int32_t TaxiSideMission::getGoalMessage() { return 20932; }
int32_t TaxiSideMission::getStartMessage() { return 20931; }
int32_t TaxiSideMission::getEndMessage() { return 20944; }
int32_t TaxiSideMission::getObj1Message() { return 20933; }
int32_t TaxiSideMission::getObj2Message() { return 20934; }

// ============================================================================
// 3. DeliverySideMission
// ============================================================================

void DeliverySideMission::VerifyLayout()
{
    static_assert(sizeof(DeliverySideMission) == 0x38, "DeliverySideMission size mismatch");
    static_assert(alignof(DeliverySideMission) == 4, "DeliverySideMission align mismatch");
    static_assert(offsetof(DeliverySideMission, m_burgerCheckpoints) == 0x28, "DeliverySideMission::m_burgerCheckpoints");
    static_assert(offsetof(DeliverySideMission, m_targetZone) == 0x34, "DeliverySideMission::m_targetZone");
}

// Binary VA: 0x671510
DeliverySideMission::DeliverySideMission()
    : m_burgerCheckpoints{nullptr, nullptr, nullptr}
    , m_targetZone(nullptr)
{
    uint32_t cond[4] = {};
    sub_AB7AC0(
        static_cast<int>(reinterpret_cast<uintptr_t>(cond)), // G4_PTR32
        reinterpret_cast<glf::Self *>(const_cast<char *>("CheckpointBurger")));
    sub_65BB90(
        static_cast<int>(reinterpret_cast<uintptr_t>(cond)), // G4_PTR32
        reinterpret_cast<int *>(&m_burgerCheckpoints));
    g4_std::string::Destroy(&cond[2]);
}

// Binary VA: 0x6712e0
DeliverySideMission::~DeliverySideMission()
{
    m_burgerCheckpoints.m_finish = m_burgerCheckpoints.m_start;
    if (m_burgerCheckpoints.m_start != nullptr)
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(m_burgerCheckpoints.m_start))); // G4_PTR32
}

void DeliverySideMission::begin(const G4Vec3f &pos, int32_t level, int32_t &outTimeMs, float &outMoney)
{
    sub_66D380(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        reinterpret_cast<float *>(const_cast<G4Vec3f *>(&pos)),
        level,
        reinterpret_cast<uint32_t *>(&outTimeMs),
        reinterpret_cast<uint32_t *>(&outMoney));
}

bool DeliverySideMission::pickUp(const G4Vec3f &pos, int32_t &outTimeMs, float &outMoney, int32_t)
{
    return (static_cast<uint8_t>(sub_65C790(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(&pos)), // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(&outTimeMs)), // G4_PTR32
        &outMoney)) != 0);
}

bool DeliverySideMission::dropOff(const G4Vec3f &pos, int32_t)
{
    return (static_cast<uint8_t>(sub_65C620(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        reinterpret_cast<float *>(const_cast<G4Vec3f *>(&pos)))) != 0);
}

void DeliverySideMission::end() {}

void DeliverySideMission::clean()
{
    sub_65C070(reinterpret_cast<uint32_t *>(this));
}

int32_t DeliverySideMission::getMoneyReward() { return 2000; }
int32_t DeliverySideMission::getGoalMessage() { return 20940; }
int32_t DeliverySideMission::getStartMessage() { return 20939; }
int32_t DeliverySideMission::getEndMessage() { return 20943; }
int32_t DeliverySideMission::getObj1Message() { return 20941; }
int32_t DeliverySideMission::getObj2Message() { return 20942; }

// ============================================================================
// 4. AmbulanceSideMission
// ============================================================================

void AmbulanceSideMission::VerifyLayout()
{
    static_assert(sizeof(AmbulanceSideMission) == 0x38, "AmbulanceSideMission size mismatch");
    static_assert(alignof(AmbulanceSideMission) == 4, "AmbulanceSideMission align mismatch");
    static_assert(offsetof(AmbulanceSideMission, m_targetZone) == 0x28, "AmbulanceSideMission::m_targetZone");
    static_assert(offsetof(AmbulanceSideMission, m_hospitalCheckpoints) == 0x2c, "AmbulanceSideMission::m_hospitalCheckpoints");
}

// Binary VA: 0x671390
AmbulanceSideMission::AmbulanceSideMission()
    : m_targetZone(nullptr)
    , m_hospitalCheckpoints{nullptr, nullptr, nullptr}
{
    uint32_t cond[4] = {};
    sub_AB7AC0(
        static_cast<int>(reinterpret_cast<uintptr_t>(cond)), // G4_PTR32
        reinterpret_cast<glf::Self *>(const_cast<char *>("CheckpointHosto")));
    sub_65BB90(
        static_cast<int>(reinterpret_cast<uintptr_t>(cond)), // G4_PTR32
        reinterpret_cast<int *>(&m_hospitalCheckpoints));
    g4_std::string::Destroy(&cond[2]);
}

// Binary VA: 0x671280
AmbulanceSideMission::~AmbulanceSideMission()
{
    if (m_hospitalCheckpoints.m_start != nullptr)
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(m_hospitalCheckpoints.m_start))); // G4_PTR32
}

void AmbulanceSideMission::begin(const G4Vec3f &pos, int32_t level, int32_t &outTimeMs, float &outMoney)
{
    g4r_65bdf0(
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        reinterpret_cast<void **>(const_cast<G4Vec3f *>(&pos)),
        level,
        reinterpret_cast<uint32_t *>(&outTimeMs),
        reinterpret_cast<uint32_t *>(&outMoney));
}

bool AmbulanceSideMission::pickUp(const G4Vec3f &, int32_t &, float &, int32_t)
{
    return (static_cast<uint8_t>(sub_65A930(static_cast<int>(reinterpret_cast<uintptr_t>(this)))) != 0); // G4_PTR32
}

bool AmbulanceSideMission::dropOff(const G4Vec3f &, int32_t)
{
    return (static_cast<uint8_t>(sub_65A0D0(static_cast<int>(reinterpret_cast<uintptr_t>(this)))) != 0); // G4_PTR32
}

void AmbulanceSideMission::end() {}

void AmbulanceSideMission::clean()
{
    sub_6715F0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

int32_t AmbulanceSideMission::getMoneyReward() { return 2000; }
int32_t AmbulanceSideMission::getGoalMessage() { return 20936; }
int32_t AmbulanceSideMission::getStartMessage() { return 20935; }
int32_t AmbulanceSideMission::getEndMessage() { return 20945; }
int32_t AmbulanceSideMission::getObj1Message() { return 20937; }
int32_t AmbulanceSideMission::getObj2Message() { return 20938; }

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_204DF48, _ZTV20AmbulanceSideMission, 8); // [ZTV] 0x204df48
G4_BIND_VTABLE(off_204DF88, _ZTV19DeliverySideMission, 8); // [ZTV] 0x204df88
G4_BIND_VTABLE(off_204DFC8, _ZTV15TaxiSideMission, 8); // [ZTV] 0x204dfc8
// Bound 3 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
