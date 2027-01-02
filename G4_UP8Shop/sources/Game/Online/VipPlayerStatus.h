#pragma once

#include <cstdint>

// VIP player tier, points, pending rewards & unlock state (TU28).
class VipPlayerStatus {
public:
    void     SetVipLevel(uint32_t level);           // 0xc04700
    uint32_t GetVipLevel() const;                   // 0xc04770
    void     AddVipPoints(uint32_t points);         // 0xc047a0
    uint32_t GetVipPoints() const;                  // 0xc04a40
    bool     HasPendingLevelUpReward() const;       // 0xc04a70
    void     SetPendingLevelUpReward(bool pending); // 0xc04a80
    void     ClaimPendingLevelUpReward();           // 0xc04a90
    bool     IsVipActiveAndUnlocked() const;        // 0xc04d00
    bool     IsVipActiveRaw() const;                // 0xc04f80
    uint32_t GetPendingSkillPoints() const;         // 0xc050c0
    void     SetPendingSkillPoints(uint32_t pts);   // 0xc050f0
};
