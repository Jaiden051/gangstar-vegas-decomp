#pragma once

// Phase 2 Wave 23 Slice D (Part 2): Online, Clan, Social & VIP CRM Classes
// 12 classes, 12 sub-vtables, 28 slots, zero PCH collisions.
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86; TU01, TU02, TU08, TU09, TU29).
//
// CRITICAL SAFETY NOTES:
//   1. Every empty GNU COW string slot (`G4CowStringSlot`) MUST initialize to `&dword_213B814`
//      (never `nullptr`), or `g4_std::string::Destroy` crashes dereferencing `m_data - 12`.
//   2. `OfflineStoreManager` and `SocialClanEvent` place D1/D0 at vtable slots [2..3].
//   3. `SocialClanEvent` embeds `ClanEventHeader m_header` (+0x04) and `ClanMetaIds m_metaIds`
//      (+0x4c); C++ runs their ctors/dtors automatically (no manual double-free!).
//   4. `OnlinePlayerProfile` inherits `OnlineProfileBase`, and `VipCrmManager` inherits
//      `Persistence`; C++ chains base destructors automatically.

#include "Game/Persistence/Persistence.h"

#include <cstddef>
#include <cstdint>

namespace online {
namespace socialNetwork {

// FormattedShareMessage (TU02, off_2049498 [2 slots], C1: 0x55f560, sizeof == 0x20 [32 B])
class FormattedShareMessage {
public:
    FormattedShareMessage(int32_t a2, int32_t a3, void **a4);               // C1: 0x55f560
    virtual ~FormattedShareMessage();                                       // [0..1] D1: 0x54ef90, D0: 0x5509e0

    static void VerifyLayout();

    G4CowStringRaw m_strings[7];                                            // +0x04..+0x1f
};

} // namespace socialNetwork
} // namespace online

// OfflineStoreManager (TU02, off_20493A0 [4 slots, D1/D0 at 2..3], C1: 0x553f70, sizeof == 0x1a0 [416 B])
class OfflineStoreManager {
public:
    OfflineStoreManager();                                                  // C1: 0x553f70
    virtual uint8_t *vslot0_onTimer();                                      // [0]    0x565620
    virtual void     vslot1_nop();                                          // [1]    0x54eed0 (nop)
    virtual ~OfflineStoreManager();                                         // [2..3] D1: 0x574d30, D0: 0x574e60

    static void VerifyLayout();

    uint32_t m_fields04[103];                                               // +0x04..+0x19f
};

// ClanDataEntry (TU02/TU08, off_2049420 [2 slots], C1: 0x55a4a0 / copy: 0x70afe0, sizeof == 0x150 [336 B])
class ClanDataEntry {
public:
    ClanDataEntry();                                                        // C1: 0x55a120
    ClanDataEntry(const char **a2, const char **a3, const char **a4,
                  const char **a5, const char **a6, char a7,
                  int32_t a8, int32_t a9);                                  // C1: 0x55a4a0
    ClanDataEntry(const ClanDataEntry &other);                              // copy: 0x70afe0
    virtual ~ClanDataEntry();                                               // [0..1] D1: 0x54ef20, D0: 0x54f1a0

    static void VerifyLayout();

    char    m_fields[5][64];                                                // +0x04..+0x143
    bool    m_flag144;                                                      // +0x144 (+3 pad)
    int32_t m_value148;                                                     // +0x148
    int32_t m_value14C;                                                     // +0x14c
};

// ClanMetaIds (TU02, off_2049430 [2 slots], C1: 0x55a580 / 3-arg: 0x55a5b0, sizeof == 0x10 [16 B])
class ClanMetaIds {
public:
    ClanMetaIds();                                                          // C1: 0x55a580
    ClanMetaIds(int32_t a2, int32_t a3, int32_t a4);                        // C1: 0x55a5b0
    virtual ~ClanMetaIds();                                                 // [0..1] D1: 0x54ef40, D0: 0x54f170

    static void VerifyLayout();

    int32_t m_ids[3];                                                       // +0x04..+0x0f
};

// ClanNodeData / RewardInfo (TU02, off_2049440 [2 slots], C1: 0x55a5e0, sizeof == 0x14 [20 B])
class ClanNodeData {
public:
    ClanNodeData();                                                         // C1: 0x55a5e0
    ClanNodeData(int32_t v0, int32_t v1, int32_t v2, int32_t v3);
    ClanNodeData(const ClanNodeData &) = default;
    virtual ~ClanNodeData();                                                // [0..1] D1: 0x54ef60, D0: 0x54f140

    static void VerifyLayout();

    int32_t m_values[4];                                                    // +0x04..+0x13
};

// ClanEventHeader (TU02, off_2049450 [2 slots], C1: 0x55a610, sizeof == 0x48 [72 B])
class ClanEventHeader {
public:
    ClanEventHeader();                                                      // C1: 0x55a610
    virtual ~ClanEventHeader();                                             // [0..1] D1: 0x54f020, D0: 0x551280

    static void VerifyLayout();

    G4CowStringRaw m_strings[12];                                           // +0x04..+0x33
    int32_t        m_id34;                                                  // +0x34 (-1)
    bool           m_flags38[5];                                            // +0x38..+0x3c (+3 pad)
    int32_t        m_id40;                                                  // +0x40 (-1)
    int32_t        m_id44;                                                  // +0x44 (-1)
};

// SocialClanEvent (TU02, off_2049460 [4 slots, D1/D0 at 2..3], C1: 0x55a980, sizeof == 0xe0 [224 B])
class SocialClanEvent {
public:
    SocialClanEvent();                                                      // C1: 0x55a980
    virtual int32_t vslot0_onTimer();                                       // [0]    0x566610
    virtual void    vslot1_nop();                                           // [1]    0x54ef80 (nop)
    virtual ~SocialClanEvent();                                             // [2..3] D1: 0x5767c0, D0: 0x5768b0

    static void VerifyLayout();

    ClanEventHeader m_header;                                               // +0x04..+0x4b
    ClanMetaIds     m_metaIds;                                              // +0x4c..+0x5b
    uint32_t        m_fields5C[33];                                         // +0x5c..+0xdf
};

// AvatarCacheManager (TU02, off_20494A8 [2 slots], C1: 0x55f8e0, sizeof == 0xd0 [208 B])
class AvatarCacheManager {
public:
    AvatarCacheManager();                                                   // C1: 0x55f8e0
    virtual ~AvatarCacheManager();                                          // [0..1] D1: 0x574ee0, D0: 0x5751c0

    static void VerifyLayout();

    uint32_t m_fields04[51];                                                // +0x04..+0xcf
};

// ClanServiceManager (TU02, off_20494B8 [2 slots], C1: 0x560830, sizeof == 0x45c [1116 B])
class ClanServiceManager {
public:
    ClanServiceManager();                                                   // C1: 0x560830
    virtual ~ClanServiceManager();                                          // [0..1] D1: 0x573a50, D0: 0x573d90

    static void VerifyLayout();

    uint32_t m_fields04[278];                                               // +0x04..+0x45b
};

// OnlineProfileBase (TU01, off_2048980 [2 slots], sizeof == 0x0c [12 B])
class OnlineProfileBase {
public:
    OnlineProfileBase();
    virtual ~OnlineProfileBase();                                           // [0..1] D1: 0x541ba0, D0: 0x542b40

    static void VerifyLayout();

    G4CowStringRaw m_str04;                                                 // +0x04
    G4CowStringRaw m_str08;                                                 // +0x08
};

// OnlinePlayerProfile (TU02, off_2049628 [2 slots], C1: 0x59d330, sizeof == 0x74 [116 B])
class OnlinePlayerProfile : public OnlineProfileBase {
public:
    OnlinePlayerProfile();                                                  // C1: 0x59d330
    OnlinePlayerProfile(const OnlinePlayerProfile &other);                  // inlined copy ctor (0x574790 / 0x71a460)
    ~OnlinePlayerProfile() override;                                        // [0..1] D1: 0x59d130, D0: 0x59d1b0

    static void VerifyLayout();

    G4CowStringRaw m_str0C;                                                 // +0x0c
    G4CowStringRaw m_str10;                                                 // +0x10
    uint32_t       m_field14;                                               // +0x14
    G4CowStringRaw m_str18;                                                 // +0x18
    G4CowStringRaw m_str1C;                                                 // +0x1c
    uint32_t       m_fields20[21];                                          // +0x20..+0x73
};

// VipCrmManager (TU29, off_206B440 [2 slots], C1: 0xc0bbb0, sizeof == 0x15c [348 B])
class VipCrmManager : public Persistence {
public:
    VipCrmManager();                                                        // C1: 0xc0bbb0
    ~VipCrmManager() override;                                              // [0..1] D1: 0xc0a0a0, D0: 0xc0a260

    static VipCrmManager *GetInstance();                                    // 0xc0bdd0
    static void VerifyLayout();

    G4CowStringRaw m_configFile;                                            // +0x08
    G4CowStringRaw m_saveFile;                                              // +0x0c
    uint32_t       m_fields10[83];                                          // +0x10..+0x15b
};
