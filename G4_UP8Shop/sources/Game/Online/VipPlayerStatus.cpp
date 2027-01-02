#include "Game/Online/VipPlayerStatus.h"
#include "Core/Utils/DecompTypes.h"
#include "Core/Utils/G4SecureUInt32.h"
#include "Game/Online/OnlineClanAndVip.h"
#include "gaia/GaiaLegacyDecls.h"

#include <cstddef>
#include <cstdint>
#include <new>

// Clean cross-TU helpers defined in OnlineClanAndVip.cpp.
int32_t VipCrmManager_GetLevelForPoints(const VipCrmManager *self, uint32_t points);
int32_t VipCrmManager_GetSkillPointsReward(const VipCrmManager *self, int32_t level);

namespace {

constexpr int32_t kMaxVipLevel              = 3;
constexpr int32_t kSecondsPerYear           = 31536000; // 365 days
constexpr int32_t kLegacyPurchaseWindowSec  = 7776000;  // 90 days
constexpr int32_t kGaiaProfileFieldNotFound = -27;

// Verified layout overlay for VipPlayerStatus (VipPlayerStatus.h has no data members yet).
struct VipPlayerStatusData {
    uint8_t        m_isSubscriptionActive;    // +0x00 (1 while subscription timer has not expired)
    uint8_t        pad01[3];
    G4SecureUInt32 m_vipLevel;                // +0x04
    G4SecureUInt32 m_vipPoints;               // +0x0c
    uint8_t        m_hasPendingLevelUpReward; // +0x14
    uint8_t        pad15[3];
    G4SecureUInt32 m_pendingSkillPoints;      // +0x18
    uint8_t        m_isVipEnabled;            // +0x20
    uint8_t        pad21[3];
    uint32_t       m_subscriptionTimer[1];    // +0x24 (embedded countdown timer)
};
static_assert(offsetof(VipPlayerStatusData, m_isSubscriptionActive) == 0x00, "m_isSubscriptionActive");
static_assert(offsetof(VipPlayerStatusData, m_vipLevel) == 0x04, "m_vipLevel");
static_assert(offsetof(VipPlayerStatusData, m_vipPoints) == 0x0c, "m_vipPoints");
static_assert(offsetof(VipPlayerStatusData, m_hasPendingLevelUpReward) == 0x14, "m_hasPendingLevelUpReward");
static_assert(offsetof(VipPlayerStatusData, m_pendingSkillPoints) == 0x18, "m_pendingSkillPoints");
static_assert(offsetof(VipPlayerStatusData, m_isVipEnabled) == 0x20, "m_isVipEnabled");
static_assert(offsetof(VipPlayerStatusData, m_subscriptionTimer) == 0x24, "m_subscriptionTimer");

VipPlayerStatusData &Layout(VipPlayerStatus *self)
{
    return *reinterpret_cast<VipPlayerStatusData *>(self);
}

const VipPlayerStatusData &Layout(const VipPlayerStatus *self)
{
    return *reinterpret_cast<const VipPlayerStatusData *>(self);
}

int TimerAddr(VipPlayerStatusData &data)
{
    return static_cast<int>(reinterpret_cast<uintptr_t>(data.m_subscriptionTimer));
}

int32_t ClampVipLevel(int32_t level)
{
    return (level <= kMaxVipLevel) ? level : kMaxVipLevel;
}

// Boundary helpers for uncleaned singletons & subsystems.
uint32_t *GetOnlineTrackingService()
{
    if (byte_20D2450 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2450)) != 0)
    {
        sub_557B70(&unk_20D2460);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2450));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_550A70), &unk_20D2460, &unk_20D1280);
    }
    return (byte_20D2464 == 0) ? reinterpret_cast<uint32_t *>(&unk_20D2460) : nullptr;
}

int GetOnlineTrackerHandle()
{
    uint32_t *service = GetOnlineTrackingService();
    return sub_557AC0(1) ? static_cast<int>(service[42]) : 0;
}

int GetSkillPointManagerAddr()
{
    if (byte_20D34B0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D34B0)) != 0)
    {
        sub_5B54D0(&dword_20D34C0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D34B0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5D43D0), &dword_20D34C0, &unk_20D1280);
    }
    return (byte_20D34C4 == 0)
               ? static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D34C0))
               : 0;
}

int TriggerSaveGame()
{
    if (byte_20D2CF0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2CF0)) != 0)
    {
        sub_6E55D0(&dword_20D2D00);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2CF0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_6D4BF0), &dword_20D2D00, &unk_20D1280);
    }
    const int saveMgrAddr = (byte_20D2D0C == 0)
                                ? static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D2D00))
                                : 0;
    return sub_6E5770(saveMgrAddr, 0);
}

int GetMissionManagerAddr()
{
    if (byte_20D3C30 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3C30)) != 0)
    {
        sub_630BF0(&dword_20D3C40);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3C30));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_6467F0), &dword_20D3C40, &unk_20D1280);
    }
    return (byte_20D3C44 == 0)
               ? static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D3C40))
               : 0;
}

int32_t *GetOnlineSessionManager()
{
    if (byte_20D2800 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2800)) != 0)
    {
        sub_AABC00(&dword_20D2820);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2800));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_542BE0), &dword_20D2820, &unk_20D1280);
    }
    return (byte_20D2824 == 0) ? reinterpret_cast<int32_t *>(&dword_20D2820) : nullptr;
}

int GetServerTimeManagerAddr()
{
    if (byte_20D12E0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D12E0)) != 0)
    {
        sub_A3F880(static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D1300)));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D12E0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_A731A0), &dword_20D1300, &unk_20D1280);
    }
    return (byte_20D1304 == 0)
               ? static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D1300))
               : 0;
}

uint8_t *GetPlayerCharacterBytes()
{
    return reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(sub_8F0680()));
}

int GetPlayerCharacterAddr()
{
    return sub_8F0680();
}

G4SecureUInt32 *SetVipLevelChecked(VipPlayerStatus *self, int32_t level, bool onlyIfHigher)
{
    VipPlayerStatusData &data = Layout(self);
    if (onlyIfHigher)
    {
        const int32_t currentLevel = static_cast<int32_t>(data.m_vipLevel.GetValue());
        if (level < currentLevel)
            return reinterpret_cast<G4SecureUInt32 *>(static_cast<uintptr_t>(static_cast<uint32_t>(currentLevel)));
    }
    data.m_vipLevel = static_cast<uint32_t>(ClampVipLevel(level));
    return &data.m_vipLevel;
}

} // namespace

// Binary VA: 0xc04650
int32_t VipPlayerStatus_Construct(VipPlayerStatus *self)
{
    VipPlayerStatusData &data = Layout(self);
    data.m_isSubscriptionActive = 0;
    new (&data.m_vipLevel) G4SecureUInt32(0u);
    new (&data.m_vipPoints) G4SecureUInt32(0u);
    data.m_hasPendingLevelUpReward = 0;
    new (&data.m_pendingSkillPoints) G4SecureUInt32(0u);
    return sub_AA7A50(TimerAddr(data));
}

// Binary VA: 0xc046d0
void VipPlayerStatus_Destroy()
{
}

// Binary VA: 0xc046e0
VipPlayerStatus *VipPlayerStatus_SetSubscriptionActive(VipPlayerStatus *self, bool active)
{
    Layout(self).m_isSubscriptionActive = active ? 1 : 0;
    return self;
}

// Binary VA: 0xc046f0
bool VipPlayerStatus_IsSubscriptionActive(const VipPlayerStatus *self)
{
    return Layout(self).m_isSubscriptionActive != 0;
}

// Binary VA: 0xc04700
void VipPlayerStatus::SetVipLevel(uint32_t level)
{
    (void)SetVipLevelChecked(this, static_cast<int32_t>(level), false);
}

// Binary VA: 0xc04770
uint32_t VipPlayerStatus::GetVipLevel() const
{
    return Layout(this).m_vipLevel.GetValue();
}

// Binary VA: 0xc047a0
void VipPlayerStatus::AddVipPoints(uint32_t points)
{
    VipPlayerStatusData &data = Layout(this);
    data.m_vipPoints += points;

    const uint32_t totalPoints = data.m_vipPoints.GetValue();
    VipCrmManager *crm = VipCrmManager::GetInstance();
    const int32_t newLevel = VipCrmManager_GetLevelForPoints(crm, totalPoints);

    if (static_cast<uint32_t>(newLevel) > data.m_vipLevel.GetValue())
    {
        data.m_hasPendingLevelUpReward = 1;
        for (uint32_t tier = data.m_vipLevel.GetValue() + 1u;
             static_cast<uint32_t>(newLevel) >= tier;
             ++tier)
        {
            const int32_t reward = VipCrmManager_GetSkillPointsReward(
                VipCrmManager::GetInstance(),
                static_cast<int32_t>(tier));
            data.m_pendingSkillPoints += static_cast<uint32_t>(reward);
        }
    }

    if (newLevel >= static_cast<int32_t>(data.m_vipLevel.GetValue()))
        data.m_vipLevel = static_cast<uint32_t>(ClampVipLevel(newLevel));

    uint32_t *trackingService = GetOnlineTrackingService();
    if (sub_557AC0(1) && trackingService[42] != 0 && static_cast<int32_t>(points) > 0)
    {
        const int trackerHandle = GetOnlineTrackerHandle();
        sub_5157E0(trackerHandle, static_cast<int>(points));
    }
}

// Binary VA: 0xc049b0 (migrated from g4r_c049b0)
G4SecureUInt32 *VipPlayerStatus_SetVipPoints(VipPlayerStatus *self, uint32_t points)
{
    VipPlayerStatusData &data = Layout(self);
    data.m_vipPoints = points;

    const uint32_t currentPoints = data.m_vipPoints.GetValue();
    const int32_t targetLevel = VipCrmManager_GetLevelForPoints(
        VipCrmManager::GetInstance(),
        currentPoints);
    const int32_t currentLevel = static_cast<int32_t>(data.m_vipLevel.GetValue());
    if (targetLevel >= currentLevel)
    {
        data.m_vipLevel = static_cast<uint32_t>(ClampVipLevel(targetLevel));
        return &data.m_vipLevel;
    }
    return reinterpret_cast<G4SecureUInt32 *>(static_cast<uintptr_t>(static_cast<uint32_t>(currentLevel)));
}

// Binary VA: 0xc04a40
uint32_t VipPlayerStatus::GetVipPoints() const
{
    return Layout(this).m_vipPoints.GetValue();
}

// Binary VA: 0xc04a70
bool VipPlayerStatus::HasPendingLevelUpReward() const
{
    return Layout(this).m_hasPendingLevelUpReward != 0;
}

// Binary VA: 0xc04a80
void VipPlayerStatus::SetPendingLevelUpReward(bool pending)
{
    Layout(this).m_hasPendingLevelUpReward = pending ? 1 : 0;
}

// Binary VA: 0xc04a90
void VipPlayerStatus::ClaimPendingLevelUpReward()
{
    VipPlayerStatusData &data = Layout(this);
    if (data.m_hasPendingLevelUpReward == 0)
        return;

    const uint32_t skillPoints = data.m_pendingSkillPoints.GetValue();
    sub_5B80A0(GetSkillPointManagerAddr(), 1, static_cast<int>(skillPoints));

    const uint32_t trackedSkillPoints = data.m_pendingSkillPoints.GetValue();
    sub_5040D0(GetOnlineTrackerHandle(), 0, static_cast<int>(trackedSkillPoints), 0, 0);

    data.m_pendingSkillPoints = 0u;
    data.m_hasPendingLevelUpReward = 0;
    TriggerSaveGame();
}

// Binary VA: 0xc04cd0 (migrated from g4r_c04cd0)
int32_t VipPlayerStatus_GetSkillPointsRewardForLevel(const VipPlayerStatus * /*self*/, int32_t level)
{
    return VipCrmManager_GetSkillPointsReward(VipCrmManager::GetInstance(), level);
}

// Binary VA: 0xc04d00
bool VipPlayerStatus::IsVipActiveAndUnlocked() const
{
    if (Layout(this).m_isVipEnabled == 0)
        return false;

    G4CowStringRaw missionU3M01Unlock;
    G4CowStringRaw missionU3M01;
    G4CowStringRaw missionU3M02Unlock;
    g4_std::string::construct_from_cstr(
        reinterpret_cast<uint32_t *>(&missionU3M01Unlock),
        const_cast<char *>("u3m01_cellunlock"));
    g4_std::string::construct_from_cstr(
        reinterpret_cast<uint32_t *>(&missionU3M01),
        const_cast<char *>("u3m01"));
    g4_std::string::construct_from_cstr(
        reinterpret_cast<uint32_t *>(&missionU3M02Unlock),
        const_cast<char *>("u3m02_cellunlock"));

    bool unlocked = false;
    if (sub_64F550(GetMissionManagerAddr(), &missionU3M01Unlock.m_data)
        && sub_64F550(GetMissionManagerAddr(), &missionU3M01.m_data))
    {
        unlocked = sub_64F550(GetMissionManagerAddr(), &missionU3M02Unlock.m_data);
    }

    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&missionU3M02Unlock));
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&missionU3M01));
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&missionU3M01Unlock));
    return unlocked;
}

// Binary VA: 0xc04f80
bool VipPlayerStatus::IsVipActiveRaw() const
{
    return Layout(this).m_isVipEnabled != 0;
}

// Binary VA: 0xc04f90
int32_t *VipPlayerStatus_SetVipEnabled(VipPlayerStatus *self, bool enabled)
{
    Layout(self).m_isVipEnabled = enabled ? 1 : 0;
    int32_t *sessionMgr = GetOnlineSessionManager();
    if (sessionMgr[124] == 0)
        return reinterpret_cast<int32_t *>(static_cast<uintptr_t>(TriggerSaveGame()));
    return sessionMgr;
}

// Binary VA: 0xc050c0
uint32_t VipPlayerStatus::GetPendingSkillPoints() const
{
    return Layout(this).m_pendingSkillPoints.GetValue();
}

// Binary VA: 0xc050f0
void VipPlayerStatus::SetPendingSkillPoints(uint32_t pts)
{
    Layout(this).m_pendingSkillPoints = pts;
}

// Binary VA: 0xc05120 (migrated from g4r_c05120)
G4SecureUInt32 *VipPlayerStatus_SyncVipLevelFromPoints(VipPlayerStatus *self, bool onlyIfHigher)
{
    VipPlayerStatusData &data = Layout(self);
    const uint32_t points = data.m_vipPoints.GetValue();
    const int32_t targetLevel = VipCrmManager_GetLevelForPoints(
        VipCrmManager::GetInstance(),
        points);
    return SetVipLevelChecked(self, targetLevel, onlyIfHigher);
}

// Binary VA: 0xc051b0
int32_t VipPlayerStatus_SetTimerDuration(VipPlayerStatus *self, int32_t durationSec)
{
    sub_AA7BB0(TimerAddr(Layout(self)), durationSec);
    return TriggerSaveGame();
}

// Binary VA: 0xc05270 (migrated from g4r_c05270)
bool VipPlayerStatus_UpdateSubscriptionTimer(VipPlayerStatus *self)
{
    VipPlayerStatusData &data = Layout(self);
    const int timerAddr = TimerAddr(data);

    if (static_cast<uint8_t>(sub_8F61C0(GetPlayerCharacterAddr())) == 0)
    {
        int32_t *sessionMgr = GetOnlineSessionManager();
        if (sessionMgr[124] == 0 && GetPlayerCharacterBytes()[5465] != 0)
        {
            if (GetPlayerCharacterBytes()[5464] != 0)
            {
                sub_AA7BB0(timerAddr, kSecondsPerYear);
                TriggerSaveGame();
                sub_8F61D0(GetPlayerCharacterAddr(), 1);
            }
            else if (static_cast<uint8_t>(sub_A41690(GetServerTimeManagerAddr())) != 0)
            {
                alignas(8) uint8_t jsonValBuf[28];
                Json::Value::Construct(reinterpret_cast<Json::Value::Self *>(jsonValBuf), 0u);

                G4CowStringRaw fieldName;
                g4_std::string::construct_from_cstr(
                    reinterpret_cast<uint32_t *>(&fieldName),
                    const_cast<char *>("last_purchase"));

                gaia::UserProfile::Self *profile = gaia::UserProfile::GetInstance();
                const int32_t queryStatus = static_cast<int32_t>(
                    gaia::UserProfile::GetProfileField(
                        static_cast<int>(reinterpret_cast<uintptr_t>(profile)),
                        &fieldName.m_data,
                        reinterpret_cast<Json::Value::Self *>(jsonValBuf)));
                g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&fieldName));

                if (queryStatus == kGaiaProfileFieldNotFound)
                {
                    sub_8F61D0(GetPlayerCharacterAddr(), 1);
                }
                else if (queryStatus == 0)
                {
                    int32_t purchaseTimestampSec = 0;
                    G4CowStringRaw isoTimestampStr;
                    Json::Value::asString(
                        reinterpret_cast<Json::Value::Self *>(&isoTimestampStr),
                        static_cast<int>(reinterpret_cast<uintptr_t>(jsonValBuf)));
                    glwebtools::Time::ConvertISOTimeUTCToTimestamp(
                        reinterpret_cast<glwebtools::Time::Self *>(isoTimestampStr.m_data),
                        reinterpret_cast<char *>(&purchaseTimestampSec));

                    const int32_t serverNowSec = sub_A41350(GetServerTimeManagerAddr());
                    const int32_t remainingSec = kLegacyPurchaseWindowSec - (serverNowSec - purchaseTimestampSec);
                    sub_8F61D0(GetPlayerCharacterAddr(), 1);
                    VipPlayerStatus_SetTimerDuration(self, (remainingSec >= 0) ? remainingSec : 0);
                    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&isoTimestampStr));
                }

                Json::Value::Destroy(reinterpret_cast<Json::Value::Self *>(jsonValBuf));
            }
        }
    }

    sub_AA7BF0(timerAddr);
    const bool active = !sub_AA7BC0(timerAddr);
    data.m_isSubscriptionActive = active ? 1 : 0;
    return active;
}

// Binary VA: 0xc05650
int32_t VipPlayerStatus_GetTimerRemainingSec(VipPlayerStatus *self)
{
    return sub_AA7BD0(TimerAddr(Layout(self)));
}

// Binary VA: 0xc05680
int32_t VipPlayerStatus_LoadTimerFromStream(VipPlayerStatus *self, uint32_t *stream)
{
    return sub_AA7DC0(TimerAddr(Layout(self)), stream);
}

// Binary VA: 0xc056b0
uint32_t *VipPlayerStatus_SaveTimerToStream(VipPlayerStatus *self, uint32_t *stream)
{
    return sub_AA7E40(Layout(self).m_subscriptionTimer, stream);
}

// Binary VA: 0xc056e0
int32_t VipPlayerStatus_IsTimerRunning(VipPlayerStatus *self)
{
    return sub_AA7BE0(TimerAddr(Layout(self)));
}

// ============================================================================
// Stage 1 temporary ABI bridges for unmigrated external C++ & high-fanout
// sources/Recovered/*.c callers (remove once callers are migrated).
// ============================================================================

// Stage 1 temporary ABI bridge for unmigrated TU16 caller.
int sub_C04650(int self)
{
    return VipPlayerStatus_Construct(
        reinterpret_cast<VipPlayerStatus *>(static_cast<uintptr_t>(self)));
}

// Stage 1 temporary ABI bridge for unmigrated TU16 & recovered_havok.c callers.
void sub_C046D0()
{
    VipPlayerStatus_Destroy();
}

// Stage 1 temporary ABI bridge for unmigrated TU20 & recovered_havok.c callers
// (Option B: 3-arg signature with onlyIfHigher flag; VipPlayerStatus.h declares 2-arg SetVipLevel).
uint32_t *sub_C04700(int self, int level, char onlyIfHigher)
{
    return reinterpret_cast<uint32_t *>(SetVipLevelChecked(
        reinterpret_cast<VipPlayerStatus *>(static_cast<uintptr_t>(self)),
        level,
        onlyIfHigher != 0));
}

// Stage 1 temporary ABI bridge for unmigrated high-fanout sources/Recovered/*.c callers.
int sub_C04770(int self)
{
    return static_cast<int>(
        reinterpret_cast<const VipPlayerStatus *>(static_cast<uintptr_t>(self))->GetVipLevel());
}

// Stage 1 temporary ABI bridge for unmigrated TU16/TU20 & sources/Recovered/*.c callers.
int sub_C047A0(int self, int points)
{
    reinterpret_cast<VipPlayerStatus *>(static_cast<uintptr_t>(self))
        ->AddVipPoints(static_cast<uint32_t>(points));
    return 0;
}

// Stage 1 temporary ABI bridge for unmigrated TU01/TU20 & sources/Recovered/*.c callers.
int sub_C04A40(int self)
{
    return static_cast<int>(
        reinterpret_cast<const VipPlayerStatus *>(static_cast<uintptr_t>(self))->GetVipPoints());
}
