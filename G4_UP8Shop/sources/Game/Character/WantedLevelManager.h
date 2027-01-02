#pragma once

#include "Game/Camera/Camera.h"
#include "Game/CoreStates/EngineInterfaces.h"
#include "Game/Entity/GameObjectInterface.h"

#include <cstddef>
#include <cstdint>

// Police wanted-level & pursuit decay manager singleton
// (original: WantedLevelManager / TU17,
// vtables off_2066928 [+0, 3 slots] / off_206693C [+8, 3 slots],
// .bss instance dword_20D3BC0, guard byte_20D3BA0, sizeof == 0x70).
class WantedLevelManager : public glf::Singleton<WantedLevelManager>, public IUpdatable {
public:
    WantedLevelManager();                // 0x968680
    ~WantedLevelManager() override;      // +0x00 D1 (0x964d30), +0x04 D0 (0x9657b0), thunks -8 (0x964d20/0x9657a0)
    void update(int dt) override;        // +0x08 (0x972300), thunk -8 (0x9722f0)

    static WantedLevelManager *GetInstance();
    static void VerifyLayout();

    int32_t       m_currentStarLevel;    // +0x0c (init 0)
    G4SecureInt32 m_wantedPoints;        // +0x10..+0x17 (sub_BDECE0(&m_wantedPoints, 0))
    int32_t       m_field18;             // +0x18 (init 0)
    int32_t       m_activePursuerCount;  // +0x1c (init 0)
    int32_t       m_escalationTimerMs;   // +0x20 (init 0)
    float         m_timeScale;           // +0x24 (init 1.0f)
    int32_t       m_field28;             // +0x28 (init 0)
    int32_t       m_crimeHeat;           // +0x2c (init 0)
    int32_t       m_field30;             // +0x30 (init 0)
    int32_t       m_cooldownTimer;       // +0x34 (init -1)
    float         m_decayTimeoutMs;      // +0x38 (init 30000.0f = 0x46ea6000 ms)
    float         m_decayTimerMs;        // +0x3c (init 0.0f)
    float         m_evasionTimerMs;      // +0x40 (init 0.0f)
    bool          m_flag44;              // +0x44 (init false)
    bool          m_isEvading;           // +0x45 (init false)
    bool          m_isCoolingDown;       // +0x46 (init false)
    bool          m_needsAnchorPos;      // +0x47 (init false)
    bool          m_hasActiveAlert;      // +0x48 (init false)
    bool          m_flag49;              // +0x49 (init false)
    float         m_policeConnectionsMod;// +0x4c (init 1.0f -> "Wanted_PoliceConnections")
    G4Vec3f       m_lastKnownPlayerPos;  // +0x50..+0x5b (init 0,0,0)
    uint32_t      m_field5C[5];          // +0x5c..+0x6f (init 0)
};
