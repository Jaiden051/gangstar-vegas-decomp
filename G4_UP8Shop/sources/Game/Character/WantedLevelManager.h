#pragma once

#include "Game/Camera/Camera.h"
#include "Game/CoreStates/EngineInterfaces.h"
#include "Game/Entity/GameObjectInterface.h"

#include <cstddef>
#include <cstdint>

class Character;
class LevelObject;

// Police wanted-level & pursuit decay manager singleton
// (original: WantedLevelManager / TU17,
// vtables off_2066928 [+0, 3 slots] / off_206693C [+8, 3 slots],
// .bss instance dword_20D3BC0, guard byte_20D3BA0, sizeof == 0x70).
class WantedLevelManager : public glf::Singleton<WantedLevelManager>, public IUpdatable {
public:
    WantedLevelManager();                                                    // 0x971d40
    ~WantedLevelManager() override;                                          // +0x00 D1 (0x964d30), +0x04 D0 (0x9657b0), thunks -8 (0x964d20/0x9657a0)
    void update(int deltaMs) override;                                       // +0x08 (0x972300), thunk -8 (0x9722f0)

    static WantedLevelManager *GetInstance();
    static void ConstructSingleton();                                        // 0x968680
    static void DestroyAtExit(void *p);
    static void VerifyLayout();

    bool IsValidLevel(int32_t level) const;                                  // 0x971ee0
    bool IsMaxLevel(int32_t level) const;                                    // 0x971f10
    int32_t GetWantedLevel() const;                                          // 0x971f30
    void SetWantedLevel(int32_t level);                                      // 0x971f80
    void ForceWantedLevel(int32_t level);                                    // 0x972630
    void DecreaseWantedLevel(int32_t levelsToDrop);                          // 0x9726a0
    void ResetWantedLevel();                                                 // 0x9727c0
    void RestoreSavedCrimeHeat();                                            // 0x972810
    void UpdateLevelFromCrimeHeat();                                         // 0x9728a0
    void ForceAndLockWantedLevel(int32_t level, int32_t lockDurationMs);     // 0x972930
    void UnlockWantedLevel();                                                // 0x9729a0
    bool CanActorTriggerWanted(const LevelObject *actor) const;              // 0x9729b0
    int32_t GetCurrentEscapeTimeoutMs() const;                               // 0x972a00
    bool IsEscapeTimerActive() const;                                        // 0x972ab0
    int32_t GetEscapeTimeoutMs(int32_t level) const;                         // 0x972b50
    bool DoesCurrentLevelRamTarget() const;                                  // 0x972b90
    bool DoesLevelRamTarget(int32_t level) const;                            // 0x972c30
    void RefreshPoliceConnectionsModifier();                                 // 0x972c70
    void NotifyPlayerSpotted(const Character *spotter);                      // 0x972d30
    void Unknown_972D40(void *outString) const;                              // 0x972d40
    int32_t GetCurrentMaxCops() const;                                       // 0x972da0
    float GetCurrentVehicleCopRatio() const;                                 // 0x972e10
    float GetCurrentOnFootCopRatio() const;                                  // 0x972f80
    int32_t GetTargetOnFootCopCount() const;                                 // 0x973100
    int32_t GetTargetVehicleCopCount() const;                                // 0x973370
    int32_t GetMinMayhemPointsForLevel(int32_t level) const;                 // 0x973650
    int32_t GetMinMayhemPoints() const;                                      // 0x973680
    int32_t GetMaxMayhemPoints() const;                                      // 0x9736b0
    int32_t GetMaxWantedLevel() const;                                       // 0x973700
    void *PickRandomSpawnFromGroupId(int32_t spawnGroupNameId) const;        // 0x973720
    void *PickRandomOnFootCopSpawn() const;                                  // 0x973810
    void *PickRandomVehicleCopSpawn() const;                                 // 0x973930
    const char *GetSpawnGroupName(int32_t spawnGroupNameId) const;           // 0x973a50
    float GetCurrentSearchRadiusMeters() const;                              // 0x973a80
    int32_t GetStuckDespawnTimeoutMs() const;                                // 0x973af0
    float GetStuckDespawnMoveThresholdSqCm() const;                          // 0x973b00
    float GetCurrentStuckDespawnRadiusSqCm() const;                          // 0x973b20
    bool ShouldCurrentLevelSpawnRoadBlocks() const;                          // 0x973ba0
    static float MetersToSquaredCentimeters(float meters);                   // 0x973c10
    static float SquaredCentimetersToMeters(float distSqCm);                 // 0x973c40
    void RecordCrimeAlert();                                                 // 0x973c70
    void ClearCrimeAlert();                                                  // 0x973ce0
    bool IsWithinRecentCrimeAlert(const GameObjectInterface *entity) const;  // 0x973cf0

    int32_t       m_currentStarLevel;        // +0x0c (init 0)
    G4SecureInt32 m_secureStarLevel;         // +0x10..+0x17 (obfuscated mirror of star level 0..Count()-1)
    int32_t       m_previousStarLevel;       // +0x18 (init 0)
    int32_t       m_activePursuerCount;      // +0x1c (init 0)
    int32_t       m_escalationTimerMs;       // +0x20 (init 0)
    float         m_timeScale;               // +0x24 (init 1.0f)
    int32_t       m_mayhemGainReductionPct;  // +0x28 (init 0)
    int32_t       m_crimeHeat;               // +0x2c (init 0)
    int32_t       m_savedCrimeHeat;          // +0x30 (init 0)
    int32_t       m_lockTimerMs;             // +0x34 (init -1)
    float         m_decayTimeoutMs;          // +0x38 (init 30000.0f ms)
    float         m_decayTimerMs;            // +0x3c (init 0.0f)
    float         m_evasionTimerMs;          // +0x40 (init 0.0f)
    bool          m_unknown44;               // +0x44 (init false; no xrefs in v1.8.2f)
    bool          m_isEvading;               // +0x45 (init false)
    bool          m_isLevelLocked;           // +0x46 (init false)
    bool          m_needsAnchorPos;          // +0x47 (init false; next update() snaps m_lastKnownPlayerPos)
    bool          m_hasActiveAlert;          // +0x48 (init false; police-spotted flag read by map UI, distinct from RecordCrimeAlert)
    bool          m_allowMissionActorsCrime; // +0x49 (init false)
    float         m_policeConnectionsMod;    // +0x4c (init 1.0f -> "Wanted_PoliceConnections")
    G4Vec3f       m_lastKnownPlayerPos;      // +0x50..+0x5b (init 0,0,0)
    float         m_vehicleCopRatioBias;     // +0x5c (init 0.0f)
    G4Vec3f       m_crimeAlertPos;           // +0x60..+0x6b (init 0,0,0)
    uint32_t      m_crimeAlertTimestampMs;   // +0x6c (init 0)
};
