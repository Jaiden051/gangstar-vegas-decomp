#include "Core/Utils/DecompTypes.h"
#include "Game/Character/WantedLevelManager.h"

#include <new>

namespace {

static void DestroyWantedLevelManagerAtExit(void *p)
{
    static_cast<WantedLevelManager *>(p)->~WantedLevelManager();
}

} // namespace

void WantedLevelManager::VerifyLayout()
{
    static_assert(sizeof(WantedLevelManager) == 0x70, "WantedLevelManager size mismatch");
    static_assert(alignof(WantedLevelManager) == 4, "WantedLevelManager align mismatch");
    static_assert(offsetof(WantedLevelManager, m_currentStarLevel) == 0x0c, "WantedLevelManager::m_currentStarLevel");
    static_assert(offsetof(WantedLevelManager, m_wantedPoints) == 0x10, "WantedLevelManager::m_wantedPoints");
    static_assert(offsetof(WantedLevelManager, m_activePursuerCount) == 0x1c, "WantedLevelManager::m_activePursuerCount");
    static_assert(offsetof(WantedLevelManager, m_escalationTimerMs) == 0x20, "WantedLevelManager::m_escalationTimerMs");
    static_assert(offsetof(WantedLevelManager, m_timeScale) == 0x24, "WantedLevelManager::m_timeScale");
    static_assert(offsetof(WantedLevelManager, m_crimeHeat) == 0x2c, "WantedLevelManager::m_crimeHeat");
    static_assert(offsetof(WantedLevelManager, m_cooldownTimer) == 0x34, "WantedLevelManager::m_cooldownTimer");
    static_assert(offsetof(WantedLevelManager, m_decayTimeoutMs) == 0x38, "WantedLevelManager::m_decayTimeoutMs");
    static_assert(offsetof(WantedLevelManager, m_decayTimerMs) == 0x3c, "WantedLevelManager::m_decayTimerMs");
    static_assert(offsetof(WantedLevelManager, m_evasionTimerMs) == 0x40, "WantedLevelManager::m_evasionTimerMs");
    static_assert(offsetof(WantedLevelManager, m_flag44) == 0x44, "WantedLevelManager::m_flag44");
    static_assert(offsetof(WantedLevelManager, m_isEvading) == 0x45, "WantedLevelManager::m_isEvading");
    static_assert(offsetof(WantedLevelManager, m_isCoolingDown) == 0x46, "WantedLevelManager::m_isCoolingDown");
    static_assert(offsetof(WantedLevelManager, m_needsAnchorPos) == 0x47, "WantedLevelManager::m_needsAnchorPos");
    static_assert(offsetof(WantedLevelManager, m_hasActiveAlert) == 0x48, "WantedLevelManager::m_hasActiveAlert");
    static_assert(offsetof(WantedLevelManager, m_policeConnectionsMod) == 0x4c, "WantedLevelManager::m_policeConnectionsMod");
    static_assert(offsetof(WantedLevelManager, m_lastKnownPlayerPos) == 0x50, "WantedLevelManager::m_lastKnownPlayerPos");
    static_assert(offsetof(WantedLevelManager, m_field5C) == 0x5c, "WantedLevelManager::m_field5C");
}

// Binary VA: 0x968680
WantedLevelManager::WantedLevelManager()
    : glf::Singleton<WantedLevelManager>()
    , IUpdatable()
    , m_currentStarLevel(0)
    , m_wantedPoints{0, 0}
    , m_field18(0)
    , m_activePursuerCount(0)
    , m_escalationTimerMs(0)
    , m_timeScale(1.0f)
    , m_field28(0)
    , m_crimeHeat(0)
    , m_field30(0)
    , m_cooldownTimer(-1)
    , m_decayTimeoutMs(30000.0f)
    , m_decayTimerMs(0.0f)
    , m_evasionTimerMs(0.0f)
    , m_flag44(false)
    , m_isEvading(false)
    , m_isCoolingDown(false)
    , m_needsAnchorPos(false)
    , m_hasActiveAlert(false)
    , m_flag49(false)
    , m_policeConnectionsMod(1.0f)
    , m_lastKnownPlayerPos{0.0f, 0.0f, 0.0f}
    , m_field5C{0, 0, 0, 0, 0}
{
    sub_BDECE0(reinterpret_cast<uint32_t *>(&m_wantedPoints), 0);

    if (byte_20D4D00 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D00)) != 0)
    {
        sub_8155A0(&unk_20D4D20);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D00));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_7F9D00), &unk_20D4D20, &unk_20D1280);
    }
    void *tweakMgr = (byte_20D4D24 == 0) ? static_cast<void *>(&unk_20D4D20) : nullptr;
    m_policeConnectionsMod = static_cast<float>(sub_8182E0(
        tweakMgr,
        const_cast<char *>("Wanted_PoliceConnections"),
        0));
}

// Binary VA: 0x964d30 (D1) / 0x9657b0 (D0), thunks -8: 0x964d20 / 0x9657a0
WantedLevelManager::~WantedLevelManager()
{
}

// Binary VA: 0x972300, thunk -8: 0x9722f0
void WantedLevelManager::update(int dt)
{
    sub_972300(this, dt);
}

WantedLevelManager *WantedLevelManager::GetInstance()
{
    if (byte_20D3BA0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3BA0)) != 0)
    {
        new (&dword_20D3BC0) WantedLevelManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3BA0));
        __cxa_atexit(&DestroyWantedLevelManagerAtExit, &dword_20D3BC0, &unk_20D1280);
    }
    return (byte_20D3BC4 == 0) ? reinterpret_cast<WantedLevelManager *>(&dword_20D3BC0) : nullptr;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2066928, _ZTV18WantedLevelManager, 8); // [ZTV] 0x2066928
G4_BIND_VTABLE(off_206693C, _ZTV18WantedLevelManager, 28); // [ZTV] 0x206693c
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
