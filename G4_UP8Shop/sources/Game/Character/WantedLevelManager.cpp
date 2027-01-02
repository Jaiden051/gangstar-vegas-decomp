#include "Core/Utils/DecompTypes.h"
#include "Core/Utils/G4SecureInt32.h"
#include "Game/Character/WantedLevelManager.h"
#include "Game/Character/Character.h"
#include "Game/CoreStates/Wave24GameManagers.h"
#include "Game/HUD/CHudManager.h"
#include "Game/Online/OnlineManagers.h"
#include "Game/Rendering/WorldAndRenderManagers.h"
#include "Game/Spawn/SpawnManagers.h"
#include "Core/XmlData/XmlDataSchemas.h"

#include <algorithm>
#include <cmath>
#include <new>

namespace {

constexpr float    kMetersToCentimeters              = 100.0f;
constexpr float    kCentimetersToMeters              = 0.01f;
constexpr float    kDefaultDecayTimeoutMs            = 30000.0f;
constexpr int32_t  kStuckCopDespawnTimeoutMs         = 15000;
constexpr float    kStuckCopMoveThresholdSqCm        = 25.0f;
constexpr uint32_t kRecentCrimeAlertDurationMs       = 10000u;
constexpr float    kRecentCrimeAlertRadiusSqCm       = 25000000.0f; // (50 m * 100 cm/m)^2
constexpr int32_t  kHudElementIdWantedMeter          = 37;
constexpr int32_t  kStatCounterMaxWantedLevelReached = 116;
constexpr int32_t  kOnlineFeatureTracking            = 1;

// ----------------------------------------------------------------------------
// Boundary helpers isolating external subsystems not yet cleaned in Stage 1.
// ----------------------------------------------------------------------------

Character *GetPlayerCharacter()
{
    return reinterpret_cast<Character *>(static_cast<uintptr_t>(sub_8F0680()));
}

void InitSecureInt32(G4SecureInt32 &slot, int32_t value)
{
    (new (((void *)(uintptr_t)(reinterpret_cast<uint32_t *>(&slot)))) G4SecureInt32(value));
}

int32_t ReadSecureInt32(const G4SecureInt32 &slot)
{
    return ((const G4SecureInt32 *)(uintptr_t)(const_cast<G4SecureInt32 *>(&slot)))->GetRawValue();
}

void WriteSecureInt32(G4SecureInt32 &slot, int32_t value)
{
    (&(((G4SecureInt32 *)(uintptr_t)(&slot))->operator=(value)));
}

void PokeHudElement(CHudManager *hudManager, int32_t elementId)
{
    sub_82A560(static_cast<int>(reinterpret_cast<uintptr_t>(hudManager)), elementId);
}

void AddPlayerStatCounter(Character *player, int32_t statCounterId, int32_t delta)
{
    sub_8F3C20(static_cast<int>(reinterpret_cast<uintptr_t>(player)), statCounterId, delta);
}

void ReportOnlinePeakWantedLevel(int32_t starLevel)
{
    online::OnlineServiceManager *onlineMgr = online::OnlineServiceManager::GetInstance();
    // OnlineServiceManager::m_fieldsA4[1] (+0xa8) holds OnlineTrackingPayload*.
    if (sub_557AC0(kOnlineFeatureTracking) != 0 && onlineMgr->m_fieldsA4[1] != 0)
    {
        const uint32_t trackingPayload = onlineMgr->m_fieldsA4[1];
        // sub_515770 takes (OnlineTrackingPayload*, int32_t starLevel, bool) packed in a 64-bit pair by Hex-Rays.
        sub_515770(__SPAIR64__(static_cast<uint32_t>(starLevel), trackingPayload), 0);
    }
}

bool IsMissionOrAliasedObject(const LevelObject *actor)
{
    return sub_C16830(static_cast<int>(reinterpret_cast<uintptr_t>(actor))) != 0;
}

float GetAbilityModifier(AbilityManager *abilityMgr, const char *modifierName)
{
    return static_cast<float>(sub_8182E0(
        static_cast<int>(reinterpret_cast<uintptr_t>(abilityMgr)),
        const_cast<char *>(modifierName),
        0));
}

void *PickWeightedSpawnEntry(SpawnGroupManager *groupMgr, const G4CowStringRaw &groupName)
{
    return sub_8F7270(
        static_cast<int>(reinterpret_cast<uintptr_t>(groupMgr)),
        const_cast<G4CowStringRaw *>(&groupName));
}

// spawn_groups.xml.bin array (dword_20D8F70): xmldata::structures::SpawnGroupName (+0x08 = const char *Name).
const char *LookupSpawnGroupName(int32_t spawnGroupNameId)
{
    const auto *entries = reinterpret_cast<const xmldata::structures::SpawnGroupName *>(
        static_cast<uintptr_t>(dword_20D8F70));
    return reinterpret_cast<const char *>(static_cast<uintptr_t>(entries[spawnGroupNameId].m_fields08[0]));
}

uint32_t GetGameTimeMs()
{
    return static_cast<uint32_t>(dword_20DDD80);
}

// ----------------------------------------------------------------------------
// Math & table helpers
// ----------------------------------------------------------------------------

float DistanceSquared3D(const G4Vec3f &a, const G4Vec3f &b)
{
    const float dx = a.x - b.x;
    const float dy = a.y - b.y;
    const float dz = a.z - b.z;
    return (dy * dy + dx * dx) + dz * dz;
}

float Distance3D(const G4Vec3f &a, const G4Vec3f &b)
{
    return std::sqrt(DistanceSquared3D(a, b));
}

float ClampUnitFloat(float value)
{
    return std::min(std::max(value, 0.0f), 1.0f);
}

int32_t ClampToValidWantedIndex(int32_t level)
{
    const uint32_t count = xmldata::WantedLevelTable::Count();
    if (level >= 0 && static_cast<uint32_t>(level) < count)
        return level;
    return 0;
}

} // namespace

void WantedLevelManager::DestroyAtExit(void *p)
{
    static_cast<WantedLevelManager *>(p)->~WantedLevelManager();
}

void WantedLevelManager::VerifyLayout()
{
    static_assert(sizeof(WantedLevelManager) == 0x70, "WantedLevelManager size mismatch");
    static_assert(alignof(WantedLevelManager) == 4, "WantedLevelManager align mismatch");
    static_assert(offsetof(WantedLevelManager, m_currentStarLevel) == 0x0c, "WantedLevelManager::m_currentStarLevel");
    static_assert(offsetof(WantedLevelManager, m_secureStarLevel) == 0x10, "WantedLevelManager::m_secureStarLevel");
    static_assert(offsetof(WantedLevelManager, m_previousStarLevel) == 0x18, "WantedLevelManager::m_previousStarLevel");
    static_assert(offsetof(WantedLevelManager, m_activePursuerCount) == 0x1c, "WantedLevelManager::m_activePursuerCount");
    static_assert(offsetof(WantedLevelManager, m_escalationTimerMs) == 0x20, "WantedLevelManager::m_escalationTimerMs");
    static_assert(offsetof(WantedLevelManager, m_timeScale) == 0x24, "WantedLevelManager::m_timeScale");
    static_assert(offsetof(WantedLevelManager, m_mayhemGainReductionPct) == 0x28, "WantedLevelManager::m_mayhemGainReductionPct");
    static_assert(offsetof(WantedLevelManager, m_crimeHeat) == 0x2c, "WantedLevelManager::m_crimeHeat");
    static_assert(offsetof(WantedLevelManager, m_savedCrimeHeat) == 0x30, "WantedLevelManager::m_savedCrimeHeat");
    static_assert(offsetof(WantedLevelManager, m_lockTimerMs) == 0x34, "WantedLevelManager::m_lockTimerMs");
    static_assert(offsetof(WantedLevelManager, m_decayTimeoutMs) == 0x38, "WantedLevelManager::m_decayTimeoutMs");
    static_assert(offsetof(WantedLevelManager, m_decayTimerMs) == 0x3c, "WantedLevelManager::m_decayTimerMs");
    static_assert(offsetof(WantedLevelManager, m_evasionTimerMs) == 0x40, "WantedLevelManager::m_evasionTimerMs");
    static_assert(offsetof(WantedLevelManager, m_unknown44) == 0x44, "WantedLevelManager::m_unknown44");
    static_assert(offsetof(WantedLevelManager, m_isEvading) == 0x45, "WantedLevelManager::m_isEvading");
    static_assert(offsetof(WantedLevelManager, m_isLevelLocked) == 0x46, "WantedLevelManager::m_isLevelLocked");
    static_assert(offsetof(WantedLevelManager, m_needsAnchorPos) == 0x47, "WantedLevelManager::m_needsAnchorPos");
    static_assert(offsetof(WantedLevelManager, m_hasActiveAlert) == 0x48, "WantedLevelManager::m_hasActiveAlert");
    static_assert(offsetof(WantedLevelManager, m_allowMissionActorsCrime) == 0x49, "WantedLevelManager::m_allowMissionActorsCrime");
    static_assert(offsetof(WantedLevelManager, m_policeConnectionsMod) == 0x4c, "WantedLevelManager::m_policeConnectionsMod");
    static_assert(offsetof(WantedLevelManager, m_lastKnownPlayerPos) == 0x50, "WantedLevelManager::m_lastKnownPlayerPos");
    static_assert(offsetof(WantedLevelManager, m_vehicleCopRatioBias) == 0x5c, "WantedLevelManager::m_vehicleCopRatioBias");
    static_assert(offsetof(WantedLevelManager, m_crimeAlertPos) == 0x60, "WantedLevelManager::m_crimeAlertPos");
    static_assert(offsetof(WantedLevelManager, m_crimeAlertTimestampMs) == 0x6c, "WantedLevelManager::m_crimeAlertTimestampMs");
}

// Binary VA: 0x971d40
WantedLevelManager::WantedLevelManager()
    : glf::Singleton<WantedLevelManager>()
    , IUpdatable()
    , m_currentStarLevel(0)
    , m_secureStarLevel()
    , m_previousStarLevel(0)
    , m_activePursuerCount(0)
    , m_escalationTimerMs(0)
    , m_timeScale(1.0f)
    , m_mayhemGainReductionPct(0)
    , m_crimeHeat(0)
    , m_savedCrimeHeat(0)
    , m_lockTimerMs(-1)
    , m_decayTimeoutMs(kDefaultDecayTimeoutMs)
    , m_decayTimerMs(0.0f)
    , m_evasionTimerMs(0.0f)
    , m_unknown44(false)
    , m_isEvading(false)
    , m_isLevelLocked(false)
    , m_needsAnchorPos(false)
    , m_hasActiveAlert(false)
    , m_allowMissionActorsCrime(false)
    , m_policeConnectionsMod(1.0f)
    , m_lastKnownPlayerPos{0.0f, 0.0f, 0.0f}
    , m_vehicleCopRatioBias(0.0f)
    , m_crimeAlertPos{0.0f, 0.0f, 0.0f}
    , m_crimeAlertTimestampMs(0)
{
    InitSecureInt32(m_secureStarLevel, 0);
    RefreshPoliceConnectionsModifier();
}

// Binary VA: 0x968680
void WantedLevelManager::ConstructSingleton()
{
    new (reinterpret_cast<WantedLevelManager *>(&dword_20D3BC0)) WantedLevelManager();
}

// Binary VA: 0x964d30 (D1) / 0x9657b0 (D0), thunks -8: 0x964d20 / 0x9657a0
WantedLevelManager::~WantedLevelManager()
{
}

WantedLevelManager *WantedLevelManager::GetInstance()
{
    if (byte_20D3BA0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3BA0)) != 0)
    {
        new (&dword_20D3BC0) WantedLevelManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3BA0));
        __cxa_atexit(&WantedLevelManager::DestroyAtExit, &dword_20D3BC0, &unk_20D1280);
    }
    // byte_20D3BC4 is glf::Singleton<WantedLevelManager>::m_isDestroyed (+0x04 inside dword_20D3BC0).
    return (byte_20D3BC4 == 0) ? reinterpret_cast<WantedLevelManager *>(&dword_20D3BC0) : nullptr;
}

// Binary VA: 0x971ee0
bool WantedLevelManager::IsValidLevel(int32_t level) const
{
    return level >= 0 && static_cast<uint32_t>(level) < xmldata::WantedLevelTable::Count();
}

// Binary VA: 0x971f10
bool WantedLevelManager::IsMaxLevel(int32_t level) const
{
    return level == static_cast<int32_t>(xmldata::WantedLevelTable::Count()) - 1;
}

// Binary VA: 0x971f30
int32_t WantedLevelManager::GetWantedLevel() const
{
    // Original v1.8.2f behavior: decodes G4SecureInt32 a second time after bounds validation.
    const int32_t storedLevel = ReadSecureInt32(m_secureStarLevel);
    if (IsValidLevel(storedLevel))
        return ReadSecureInt32(m_secureStarLevel);
    return 0;
}

// Binary VA: 0x971f80
void WantedLevelManager::SetWantedLevel(int32_t targetLevel)
{
    const int32_t targetMinMayhem = GetMinMayhemPointsForLevel(targetLevel);
    const int32_t currentLevel = GetWantedLevel();

    // Keep m_crimeHeat within the threshold floor/ceiling of the new star tier.
    if (targetLevel > currentLevel)
    {
        if (m_crimeHeat < targetMinMayhem)
            m_crimeHeat = targetMinMayhem;
    }
    else if (targetLevel < currentLevel)
    {
        if (m_crimeHeat > targetMinMayhem)
            m_crimeHeat = targetMinMayhem;
    }

    // Original v1.8.2f behavior: validates m_currentStarLevel (not targetLevel) before applying.
    if (!IsValidLevel(m_currentStarLevel))
        return;

    // Anchor the police search radius at the player's current position when first becoming wanted.
    if (targetLevel > 0 && m_currentStarLevel == 0)
        m_lastKnownPlayerPos = GetPlayerCharacter()->GetPosition();

    if (targetLevel == m_currentStarLevel)
        return;

    WriteSecureInt32(m_secureStarLevel, targetLevel);
    m_currentStarLevel = targetLevel;
    m_escalationTimerMs = 0;

    PokeHudElement(CHudManager::GetInstance(), kHudElementIdWantedMeter);

    if (IsMaxLevel(targetLevel))
        AddPlayerStatCounter(GetPlayerCharacter(), kStatCounterMaxWantedLevelReached, 1);

    ReportOnlinePeakWantedLevel(m_currentStarLevel);
}

// Binary VA: 0x972300, thunk -8: 0x9722f0
void WantedLevelManager::update(int deltaMs)
{
    // Timed wanted-level lock pauses all pursuit timers using unscaled deltaMs until expiry.
    if (m_lockTimerMs > 0)
    {
        m_lockTimerMs -= deltaMs;
        if (m_lockTimerMs > 0)
            return;
        m_isLevelLocked = false;
    }

    if (m_needsAnchorPos)
    {
        m_lastKnownPlayerPos = GetPlayerCharacter()->GetPosition();
        m_needsAnchorPos = false;
    }

    const G4Vec3f playerPos = GetPlayerCharacter()->GetPosition();
    const float distanceFromAnchorCm = Distance3D(playerPos, m_lastKnownPlayerPos);

    // XML Radius is authored in meters; world coordinates are in centimeters.
    const int32_t activeIndex = ClampToValidWantedIndex(GetWantedLevel());
    const float searchRadiusCm =
        static_cast<float>(xmldata::WantedLevelTable::Get(activeIndex).Radius) * kMetersToCentimeters;
    const float scaledDeltaMs = static_cast<float>(deltaMs) * m_timeScale;

    if (distanceFromAnchorCm <= searchRadiusCm)
    {
        // Still inside the police search radius: reset evasion and idle decay timers.
        m_isEvading = false;
        m_decayTimerMs = 0.0f;
        m_evasionTimerMs = 0.0f;
    }
    else
    {
        // Original v1.8.2f behavior: an indefinite lock (m_isLevelLocked with m_lockTimerMs <= 0)
        // skips evasion/decay and auto-escalation once outside the search radius.
        if (m_isLevelLocked)
            return;

        if (m_isEvading)
        {
            // Evasion active: once EscapeTimeout (scaled by Police Connections) elapses,
            // credit the escape stat counter and clear the wanted level.
            const float escapeTimeoutMs = static_cast<float>(GetEscapeTimeoutMs(m_currentStarLevel));
            if (m_evasionTimerMs >= escapeTimeoutMs)
            {
                const int32_t escapedLevel = GetWantedLevel();
                if (escapedLevel > 0)
                {
                    const int32_t statId = xmldata::WantedLevelTable::Get(escapedLevel).StatCounter_Escape;
                    AddPlayerStatCounter(GetPlayerCharacter(), statId, 1);
                }
                m_crimeHeat = 0;
                SetWantedLevel(0);
                m_isEvading = false;
                m_hasActiveAlert = false;
                m_evasionTimerMs = 0.0f;
            }
            else
            {
                m_evasionTimerMs += scaledDeltaMs;
            }
        }
        else if (m_currentStarLevel > 0 && m_activePursuerCount == 0)
        {
            // Left search radius with no active pursuers: enter evasion mode.
            m_isEvading = true;
            m_evasionTimerMs = 0.0f;
        }
        else
        {
            // Pursuers still active (or star level 0): decay heat after m_decayTimeoutMs (30 s).
            if (m_decayTimerMs >= m_decayTimeoutMs)
            {
                m_crimeHeat = 0;
                SetWantedLevel(0);
                m_decayTimerMs = 0.0f;
            }
            else
            {
                m_decayTimerMs += scaledDeltaMs;
            }
        }
    }

    // Original v1.8.2f behavior: auto-escalation keeps advancing while wanted (including during evasion).
    if (m_currentStarLevel <= 0)
    {
        m_escalationTimerMs = 0;
    }
    else
    {
        m_escalationTimerMs = static_cast<int32_t>(scaledDeltaMs + static_cast<float>(m_escalationTimerMs));
        if (m_escalationTimerMs < 0)
            m_escalationTimerMs = 0;
    }

    // Original v1.8.2f behavior: indexes WantedLevelTable directly with m_currentStarLevel.
    const int32_t autoIncreaseMs = xmldata::WantedLevelTable::Get(m_currentStarLevel).AutoIncreaseTimer;
    if (autoIncreaseMs != 0 && m_escalationTimerMs >= autoIncreaseMs)
        SetWantedLevel(m_currentStarLevel + 1);
}

// Binary VA: 0x972630
void WantedLevelManager::ForceWantedLevel(int32_t level)
{
    if (!IsValidLevel(level))
        return;

    m_isEvading = false;
    m_crimeHeat = xmldata::WantedLevelTable::Get(level).MayhemPoints;
    SetWantedLevel(level);
}

// Binary VA: 0x9726a0
void WantedLevelManager::DecreaseWantedLevel(int32_t levelsToDrop)
{
    const int32_t targetLevel = m_currentStarLevel - levelsToDrop;
    if (!IsValidLevel(targetLevel))
        return;

    const float prevTimeoutMs = static_cast<float>(GetEscapeTimeoutMs(m_currentStarLevel));
    m_crimeHeat = xmldata::WantedLevelTable::Get(targetLevel).MayhemPoints;
    SetWantedLevel(targetLevel);

    // Original v1.8.2f behavior: subtracts timeout delta without clamping m_evasionTimerMs at 0.0f.
    const float nextTimeoutMs = static_cast<float>(GetEscapeTimeoutMs(m_currentStarLevel));
    m_evasionTimerMs -= std::fmax(prevTimeoutMs - nextTimeoutMs, 0.0f);
}

// Binary VA: 0x9727c0
void WantedLevelManager::ResetWantedLevel()
{
    // Original v1.8.2f behavior: clears m_isLevelLocked but leaves m_lockTimerMs untouched.
    m_isLevelLocked = false;
    SetWantedLevel(0);
    m_previousStarLevel = 0;
    m_activePursuerCount = 0;
    m_escalationTimerMs = 0;
    m_crimeHeat = 0;
    m_hasActiveAlert = false;
}

// Binary VA: 0x972810
void WantedLevelManager::RestoreSavedCrimeHeat()
{
    m_crimeHeat = m_savedCrimeHeat;
    UpdateLevelFromCrimeHeat();
}

// Binary VA: 0x9728a0
void WantedLevelManager::UpdateLevelFromCrimeHeat()
{
    if (m_crimeHeat <= 0)
        SetWantedLevel(0);

    const int32_t maxLevel = static_cast<int32_t>(xmldata::WantedLevelTable::Count()) - 1;
    for (int32_t level = maxLevel; level >= 0; --level)
    {
        if (m_crimeHeat >= xmldata::WantedLevelTable::Get(level).MayhemPoints)
        {
            SetWantedLevel(level);
            return;
        }
    }
}

// Binary VA: 0x972930
void WantedLevelManager::ForceAndLockWantedLevel(int32_t level, int32_t lockDurationMs)
{
    if (!IsValidLevel(level))
        return;

    m_previousStarLevel = m_currentStarLevel;
    m_isEvading = false;
    m_crimeHeat = xmldata::WantedLevelTable::Get(level).MayhemPoints;
    SetWantedLevel(level);
    m_isLevelLocked = true;
    m_lockTimerMs = lockDurationMs;
}

// Binary VA: 0x9729a0
void WantedLevelManager::UnlockWantedLevel()
{
    // Original v1.8.2f behavior: clears m_isLevelLocked without resetting m_lockTimerMs.
    m_isLevelLocked = false;
}

// Binary VA: 0x9729b0
bool WantedLevelManager::CanActorTriggerWanted(const LevelObject *actor) const
{
    if (m_allowMissionActorsCrime)
        return true;
    return !IsMissionOrAliasedObject(actor);
}

// Binary VA: 0x972a00
int32_t WantedLevelManager::GetCurrentEscapeTimeoutMs() const
{
    if (xmldata::WantedLevelTable::Count() == 0)
        return 0;
    return GetEscapeTimeoutMs(GetWantedLevel());
}

// Binary VA: 0x972ab0
bool WantedLevelManager::IsEscapeTimerActive() const
{
    if (xmldata::WantedLevelTable::Count() == 0)
        return false;
    // Original v1.8.2f behavior: truncates float ms to int before comparison (drives WantedMeter "frozen").
    return static_cast<int32_t>(m_evasionTimerMs) > 0;
}

// Binary VA: 0x972b50
int32_t WantedLevelManager::GetEscapeTimeoutMs(int32_t level) const
{
    if (!IsValidLevel(level))
        return 0;
    const float baseTimeoutMs = static_cast<float>(xmldata::WantedLevelTable::Get(level).EscapeTimeout);
    return static_cast<int32_t>(baseTimeoutMs * m_policeConnectionsMod);
}

// Binary VA: 0x972b90
bool WantedLevelManager::DoesCurrentLevelRamTarget() const
{
    if (xmldata::WantedLevelTable::Count() == 0)
        return false;
    return DoesLevelRamTarget(GetWantedLevel());
}

// Binary VA: 0x972c30
bool WantedLevelManager::DoesLevelRamTarget(int32_t level) const
{
    if (!IsValidLevel(level))
        return false;
    return xmldata::WantedLevelTable::Get(level).WantsToRamTarget;
}

// Binary VA: 0x972c70
void WantedLevelManager::RefreshPoliceConnectionsModifier()
{
    m_policeConnectionsMod = GetAbilityModifier(AbilityManager::GetInstance(), "Wanted_PoliceConnections");
}

// Binary VA: 0x972d30
void WantedLevelManager::NotifyPlayerSpotted(const Character *spotter)
{
    (void)spotter;
    m_needsAnchorPos = true;
    m_hasActiveAlert = true;
}

// Binary VA: 0x972d40
// TODO(va:0x972d40): 0-caller SysV sret stub initializing an empty COW string (unk_1B15112 is "").
void WantedLevelManager::Unknown_972D40(void *outString) const
{
    g4_std::string::construct_from_cstr(
        reinterpret_cast<uint32_t *>(outString),
        const_cast<char *>(""));
}

// Binary VA: 0x972da0
int32_t WantedLevelManager::GetCurrentMaxCops() const
{
    return xmldata::WantedLevelTable::Get(ClampToValidWantedIndex(GetWantedLevel())).NumCops;
}

// Binary VA: 0x972e10
float WantedLevelManager::GetCurrentVehicleCopRatio() const
{
    // Indoors (World::m_flagB8 == !Location::isInterior == false) disables vehicle cop spawns.
    World *world = World::GetInstance();
    Character *player = GetPlayerCharacter();
    if (!world->m_flagB8 || player == nullptr)
        return 0.0f;

    const auto &cfg = xmldata::WantedLevelTable::Get(ClampToValidWantedIndex(GetWantedLevel()));
    const float baseRatio = (player->getVehicle() != nullptr)
        ? cfg.RatioInVehicleIfInVehicle
        : cfg.RatioInVehicleIfOnFoot;
    return ClampUnitFloat(baseRatio + m_vehicleCopRatioBias);
}

// Binary VA: 0x972f80
float WantedLevelManager::GetCurrentOnFootCopRatio() const
{
    return 1.0f - GetCurrentVehicleCopRatio();
}

// Binary VA: 0x973100
int32_t WantedLevelManager::GetTargetOnFootCopCount() const
{
    const int32_t maxCops = GetCurrentMaxCops();
    const float onFootRatio = GetCurrentOnFootCopRatio();
    const int32_t desiredOnFoot = static_cast<int32_t>(static_cast<float>(maxCops) * onFootRatio + 0.5f);

    // Clamp against PerfProfile maxSpawnCivilians (SpawnManager::m_taskQueuesB[0] at +0x38).
    SpawnManager *spawnMgr = SpawnManager::GetInstance();
    const int32_t maxCivilians = static_cast<int32_t>(spawnMgr->m_taskQueuesB[0]);
    return std::min(desiredOnFoot, maxCivilians);
}

// Binary VA: 0x973370
int32_t WantedLevelManager::GetTargetVehicleCopCount() const
{
    const int32_t maxCops = GetCurrentMaxCops();
    const float vehicleRatio = GetCurrentVehicleCopRatio();
    const int32_t desiredVehicles = (vehicleRatio > 0.0f)
        ? static_cast<int32_t>(vehicleRatio * static_cast<float>(maxCops) + 0.5f)
        : 0;

    // Clamp against both PerfProfile maxSpawnVehicles (+0x3c) and maxSpawnCivilians (+0x38).
    SpawnManager *spawnMgr = SpawnManager::GetInstance();
    const int32_t maxVehicles = static_cast<int32_t>(spawnMgr->m_taskQueuesB[1]);
    const int32_t maxCivilians = static_cast<int32_t>(spawnMgr->m_taskQueuesB[0]);
    return std::min(std::min(desiredVehicles, maxVehicles), maxCivilians);
}

// Binary VA: 0x973650
int32_t WantedLevelManager::GetMinMayhemPointsForLevel(int32_t level) const
{
    if (!IsValidLevel(level))
        return 0;
    return xmldata::WantedLevelTable::Get(level).MayhemPoints;
}

// Binary VA: 0x973680
int32_t WantedLevelManager::GetMinMayhemPoints() const
{
    if (xmldata::WantedLevelTable::Count() == 0)
        return 0;
    return xmldata::WantedLevelTable::Get(0).MayhemPoints;
}

// Binary VA: 0x9736b0
int32_t WantedLevelManager::GetMaxMayhemPoints() const
{
    const int32_t maxLevel = GetMaxWantedLevel();
    if (!IsValidLevel(maxLevel))
        return 0;
    return xmldata::WantedLevelTable::Get(maxLevel).MayhemPoints;
}

// Binary VA: 0x973700
int32_t WantedLevelManager::GetMaxWantedLevel() const
{
    return static_cast<int32_t>(xmldata::WantedLevelTable::Count()) - 1;
}

// Binary VA: 0x973720
void *WantedLevelManager::PickRandomSpawnFromGroupId(int32_t spawnGroupNameId) const
{
    G4CowStringRaw groupName{};
    g4_std::string::construct_from_cstr(
        reinterpret_cast<uint32_t *>(&groupName),
        const_cast<char *>(LookupSpawnGroupName(spawnGroupNameId)));

    void *pickedSpawn = PickWeightedSpawnEntry(SpawnGroupManager::GetInstance(), groupName);
    g4_std::string::Destroy(&groupName);
    return pickedSpawn;
}

// Binary VA: 0x973810
void *WantedLevelManager::PickRandomOnFootCopSpawn() const
{
    const int32_t spawnGroupId =
        xmldata::WantedLevelTable::Get(ClampToValidWantedIndex(GetWantedLevel())).OnFootSpawns;
    return PickRandomSpawnFromGroupId(spawnGroupId);
}

// Binary VA: 0x973930
void *WantedLevelManager::PickRandomVehicleCopSpawn() const
{
    const int32_t spawnGroupId =
        xmldata::WantedLevelTable::Get(ClampToValidWantedIndex(GetWantedLevel())).VehicleSpawns;
    return PickRandomSpawnFromGroupId(spawnGroupId);
}

// Binary VA: 0x973a50
const char *WantedLevelManager::GetSpawnGroupName(int32_t spawnGroupNameId) const
{
    return LookupSpawnGroupName(spawnGroupNameId);
}

// Binary VA: 0x973a80
float WantedLevelManager::GetCurrentSearchRadiusMeters() const
{
    return static_cast<float>(
        xmldata::WantedLevelTable::Get(ClampToValidWantedIndex(GetWantedLevel())).Radius);
}

// Binary VA: 0x973af0
int32_t WantedLevelManager::GetStuckDespawnTimeoutMs() const
{
    return kStuckCopDespawnTimeoutMs;
}

// Binary VA: 0x973b00
float WantedLevelManager::GetStuckDespawnMoveThresholdSqCm() const
{
    return kStuckCopMoveThresholdSqCm;
}

// Binary VA: 0x973b20
float WantedLevelManager::GetCurrentStuckDespawnRadiusSqCm() const
{
    const float radiusMeters = static_cast<float>(
        xmldata::WantedLevelTable::Get(ClampToValidWantedIndex(GetWantedLevel())).StuckDespawnRadius);
    return MetersToSquaredCentimeters(radiusMeters);
}

// Binary VA: 0x973ba0
bool WantedLevelManager::ShouldCurrentLevelSpawnRoadBlocks() const
{
    return xmldata::WantedLevelTable::Get(ClampToValidWantedIndex(GetWantedLevel())).SpawnRoadBlocks;
}

// Binary VA: 0x973c10
float WantedLevelManager::MetersToSquaredCentimeters(float meters)
{
    const float cm = meters * kMetersToCentimeters;
    return cm * cm;
}

// Binary VA: 0x973c40
float WantedLevelManager::SquaredCentimetersToMeters(float distSqCm)
{
    return std::sqrt(distSqCm) * kCentimetersToMeters;
}

// Binary VA: 0x973c70
void WantedLevelManager::RecordCrimeAlert()
{
    m_crimeAlertPos = GetPlayerCharacter()->GetPosition();
    m_crimeAlertTimestampMs = GetGameTimeMs();
}

// Binary VA: 0x973ce0
void WantedLevelManager::ClearCrimeAlert()
{
    m_crimeAlertTimestampMs = 0;
}

// Binary VA: 0x973cf0
bool WantedLevelManager::IsWithinRecentCrimeAlert(const GameObjectInterface *entity) const
{
    if (m_crimeAlertTimestampMs == 0)
        return false;
    if (m_crimeAlertTimestampMs + kRecentCrimeAlertDurationMs <= GetGameTimeMs())
        return false;

    const G4Vec3f entityPos = const_cast<GameObjectInterface *>(entity)->GetPosition();
    return DistanceSquared3D(entityPos, m_crimeAlertPos) < kRecentCrimeAlertRadiusSqCm;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2066928, _ZTV18WantedLevelManager, 8); // [ZTV] 0x2066928
G4_BIND_VTABLE(off_206693C, _ZTV18WantedLevelManager, 28); // [ZTV] 0x206693c
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
