#pragma once

#include "Game/CoreStates/EngineInterfaces.h"
#include "Game/CoreStates/EventInterfaces.h"
#include "Game/Entity/GameObjectInterface.h"
#include "Game/Persistence/Persistence.h"
#include "Game/Spawn/SpawnManagers.h"

#include <cstddef>
#include <cstdint>

// Exact match to DecompForwardDecls.h line 13255 (`struct IServerTimerListener;`).
// MUST use `struct` tag. Abstract 2-slot interface with NO virtual destructor
// (sizeof == 4, dsize == 4, align == 4).
struct IServerTimerListener {
    virtual void OnServerTimerExpired() = 0; // +0x00
    virtual void OnServerTimerUpdated() = 0; // +0x04
};

// Raw embedded ServerTimer subobject (76 bytes, align 4; vtables off_2067C68 [+0] / off_2067C7C [+8]).
struct G4ServerTimerRaw {
    void    *m_vptr00;   // +0x00 (off_2067C68)
    uint8_t  m_data[72]; // +0x04..+0x4b
};

// Raw iap::StoreItemLegacyArray (20 bytes, align 4).
struct G4StoreItemLegacyArrayRaw {
    uint32_t m_words[5]; // +0x00..+0x13
};

// Raw iap::PromotionLegacy (72 bytes, align 4; vtable off_2096100).
struct G4PromotionLegacyRaw {
    void    *m_vptr;     // +0x00 (off_2096100)
    uint8_t  m_data[68]; // +0x04..+0x47
};

// Raw ClanEventsManager embedded subobject (28 bytes, align 4; vtable off_2049410).
struct G4ClanEventSubObjRaw {
    void            *m_vptr;    // +0x00 (off_2049410)
    bool             m_flag04;  // +0x04 (+3 pad)
    G4CowStringSlot  m_str08;   // +0x08
    G4CowStringSlot  m_str0C;   // +0x0c
    G4VectorRaw      m_entries; // +0x10..+0x1b (76-byte entries)
};

// ============================================================================
// Wave 18 (Slice #36): Online, Social, InApp & Clan Events Managers
// ============================================================================

namespace online {

namespace inapp {

// 1. online::inapp::InAppManager (TU02, heap 268 B in g4r_584f40,
//    vtable off_20493C8 [4 slots], sizeof == 268, dsize == 268, align == 4).
//    Primary base IServerTimerListener has NO virtual dtor -> virtual dtor at slots [2]/[3]!
class InAppManager : public IServerTimerListener {
public:
    InAppManager(const char *a2, const char *a3, const char *a4, const char *a5); // C1: 0x56ab30

    void OnServerTimerExpired() override;        // +0x00 (0x565950)
    void OnServerTimerUpdated() override;        // +0x04 (0x555100)
    virtual ~InAppManager();                     // +0x08 D1 (0x575200), +0x0c D0 (0x5762a0)

    static void VerifyLayout();

    uint32_t                  m_field04;         // +0x04
    int32_t                   m_field08;         // +0x08 (-1)
    bool                      m_flags0C[5];      // +0x0c..+0x10 (+3 pad)
    uint16_t                 *m_buf14;           // +0x14 (2-byte alloc)
    uint32_t                  m_fields18[4];     // +0x18..+0x27
    G4StoreItemLegacyArrayRaw m_storeItems;      // +0x28..+0x3b (20 B)
    G4PromotionLegacyRaw      m_promotion;       // +0x3c..+0x83 (72 B, vptr off_2096100)
    G4RbTreeRaw               m_map84;           // +0x84..+0x9b (24 B)
    uint32_t                  m_field9C;         // +0x9c
    bool                      m_flagA0;          // +0xa0 (+3 pad)
    G4ServerTimerRaw          m_inAppTimer;      // +0xa4..+0xef (76 B, "InAppTimer")
    uint32_t                  m_fieldF0;         // +0xf0
    G4CowStringSlot           m_strF4;           // +0xf4
    G4MutexRaw                m_mutexF8;         // +0xf8
    int32_t                   m_fieldFC;         // +0xfc (0x80000000)
    int32_t                   m_field100;        // +0x100 (0x80000000)
    G4CowStringSlot           m_str104;          // +0x104
    G4CowStringSlot           m_str108;          // +0x108
};

} // namespace inapp

// 2. online::OnlineServiceManager (TU02, .bss unk_20D2460, guard byte_20D2450,
//    vtables off_20493E8 [4 slots, top 0] / off_2049400 [2 slots, top -8],
//    sizeof == 252, dsize == 249 [TAIL PAD TRAP], align == 4).
class OnlineServiceManager : public glf::Singleton<OnlineServiceManager>,
                             public IServerTimerListener {
public:
    OnlineServiceManager();                      // C1: 0x557b70
    ~OnlineServiceManager() override;            // +0x00 D1 (0x550a70), +0x04 D0 (0x551e20)
    void OnServerTimerExpired() override;        // +0x08 (0x54eef0); thn-8: 0x54eee0
    void OnServerTimerUpdated() override;        // +0x0c (0x54ef10 [NOP]); thn-8: 0x54ef00 [NOP]

    static OnlineServiceManager *GetInstance();
    static void VerifyLayout();

    bool                 m_flag0C;               // +0x0c (+3 pad)
    void                *m_urlConn10;            // +0x10 (glwebtools::UrlConnection*)
    void                *m_urlConn14;            // +0x14 (glwebtools::UrlConnection*)
    bool                 m_flag18;               // +0x18 (+3 pad)
    uint32_t             m_field1C;              // +0x1c
    G4CowStringSlot      m_strings20[6];         // +0x20..+0x37
    bool                 m_flags38[10];          // +0x38..+0x41 (+2 pad; [8]=+0x40 set in OnServerTimerExpired)
    G4ServerTimerRaw     m_hestiaExpiryTimer;    // +0x44..+0x8f (76 B, "HestiaConfigExpiry")
    uint32_t             m_fields90[4];          // +0x90..+0x9f
    inapp::InAppManager *m_inAppManager;         // +0xa0 (heap 268 B allocated in g4r_584f40)
    uint32_t             m_fieldsA4[6];          // +0xa4..+0xbb
    bool                 m_flagBC;               // +0xbc
    bool                 m_flagBD;               // +0xbd (+2 pad)
    int32_t              m_fieldC0;              // +0xc0 (19)
    G4CowStringSlot      m_language;             // +0xc4 ("en")
    uint32_t             m_fieldsC8[4];          // +0xc8..+0xd7
    void                *m_arrayPtrD8;           // +0xd8 (opDeleteArray in D1)
    uint32_t             m_fieldDC;              // +0xdc
    G4CowStringSlot      m_strE0;                // +0xe0
    bool                 m_flagE4;               // +0xe4
    bool                 m_flagE5;               // +0xe5 (+2 pad)
    uint32_t             m_fieldE8;              // +0xe8
    G4CowStringSlot      m_strEC;                // +0xec
    G4CowStringSlot      m_strF0;                // +0xf0
    uint32_t             m_fieldF4;              // +0xf4
    bool                 m_flagF8;               // +0xf8 (dsize == 249, NO explicit pad)
};

namespace socialNetwork {

// 28-byte entry in SocialNetworkManager::m_snsLinks (proven by 0x525050..0x525d70).
struct SNLink {
    bool            m_isLoggedIn;   // +0x00
    uint8_t         m_pad01[3];     // +0x01..+0x03
    int32_t         m_snsTypeFlag;  // +0x04 (2, 4=Facebook, 8, 16, 64; 0x40000000=none)
    uint8_t         m_field08;      // +0x08
    bool            m_isPrimary;    // +0x09
    bool            m_isSecondary;  // +0x0a
    uint8_t         m_pad0B;        // +0x0b
    G4CowStringSlot m_userId;       // +0x0c
    G4CowStringSlot m_accessToken;  // +0x10
    uint32_t        m_fields14[2];  // +0x14..+0x1b
};

// 3. online::socialNetwork::SocialNetworkManager (TU01, .bss unk_20D13C0, guard byte_20D13A8,
//    vtable off_2048440 [2 slots], sizeof == 544, dsize == 544, align == 4).
//    D1 delegates directly to g4r_529ee0 (recovered_havok.c).
class SocialNetworkManager : public glf::Singleton<SocialNetworkManager> {
public:
    SocialNetworkManager();                      // C1: 0x52a480
    ~SocialNetworkManager() override;            // +0x00 D1 (0x529ee0 -> g4r_529ee0), +0x04 D0 (0x52a440)

    void SetRunningState(int32_t state);                                // 0x524da0
    void RestoreRunningState();                                         // 0x524e90
    void OnPermissionStatusRetrieved(const void *event);                // 0x524eb0
    void RequestRelinkAccount();                                        // 0x525050
    void RequestLinkAccount();                                          // 0x525190
    void Unknown_5252D0();                                              // 0x5252d0
    void FetchFriends(int32_t snsFlags);                                // 0x5253b0
    void Unknown_5254F0();                                              // 0x5254f0
    void RequestLinkSecondaryNetwork(int32_t targetSnsFlags);           // 0x5255d0
    void RequestUid(int32_t snsFlags);                                  // 0x525870
    void OnSnsLoggedIn(int32_t snsFlags);                               // 0x525aa0
    void LoginGaiaWithPrimarySns();                                     // 0x525d70
    // Keeps unused 2nd param matching v1.8.2f x86 caller 0x539d8e (recovered_bulk.c:G4C_525fd0).
    void OnUidRetrievedForPrimaryLogin(int32_t unusedArg = 0);          // 0x525fd0

    static SocialNetworkManager *GetInstance();
    static void VerifyLayout();

    G4CowStringSlot m_fbAnswersFilename;         // +0x08 ("fbanswers_v2.save")
    uint8_t         m_uninit0C[2];               // +0x0c..+0x0d
    bool            m_flag0E;                    // +0x0e (+1 pad)
    G4VectorRaw     m_snsLinks;                  // +0x10..+0x1b (28-byte SNLink entries)
    G4RbTreeRaw     m_map1C;                     // +0x1c..+0x33
    G4VectorRaw     m_strVec34;                  // +0x34..+0x3f
    G4VectorRaw     m_vec40;                     // +0x40..+0x4b
    G4VectorRaw     m_strVec4C;                  // +0x4c..+0x57
    G4VectorRaw     m_vec58;                     // +0x58..+0x63
    G4VectorRaw     m_vec64;                     // +0x64..+0x6f
    G4DequeRaw      m_deque70;                   // +0x70..+0x97 (40 B)
    int32_t         m_instanceSeqId;             // +0x98
    uint32_t        m_field9C;                   // +0x9c
    int32_t         m_fieldA0;                   // +0xa0 (0x80000000)
    bool            m_snsInitialized;            // +0xa4
    bool            m_flagA5;                    // +0xa5 (+2 pad)
    int32_t         m_runningState;              // +0xa8
    G4MutexRaw      m_mutexAC;                   // +0xac
    G4MutexRaw      m_mutexB0;                   // +0xb0
    G4CowStringSlot m_stringsB4[3];              // +0xb4..+0xbf
    uint32_t        m_fieldC0;                   // +0xc0 (0x40000000)
    bool            m_fbFirstLoginNotified;      // +0xc4
    bool            m_flagC5;                    // +0xc5
    bool            m_flagC6;                    // +0xc6 (1, +1 pad)
    uint32_t        m_fieldC8;                   // +0xc8
    uint32_t        m_pendingSnsType;            // +0xcc (0x40000000)
    G4CowStringSlot m_pendingLoginStrings[4];    // +0xd0..+0xdf
    bool            m_isPrimaryLogin;            // +0xe0
    bool            m_flagE1;                    // +0xe1 (+2 pad)
    void           *m_urlConnE4;                 // +0xe4 (glwebtools::UrlConnection*)
    G4CowStringSlot m_strE8;                     // +0xe8
    int32_t         m_relinkSnsType;             // +0xec (0x80000000)
    uint32_t        m_fieldF0;                   // +0xf0
    G4CowStringSlot m_strF4;                     // +0xf4
    G4CowStringSlot m_strF8;                     // +0xf8
    uint32_t        m_uninitFC[2];               // +0xfc..+0x103
    G4CowStringSlot m_str104;                    // +0x104
    bool            m_flag108;                   // +0x108
    bool            m_flag109;                   // +0x109 (+2 pad)
    uint32_t        m_field10C;                  // +0x10c
    uint32_t        m_field110;                  // +0x110
    G4CowStringSlot m_publicDataKey;             // +0x114 ("PublicData_ReadOnly")
    bool            m_flag118;                   // +0x118 (+3 pad)
    G4RbTreeRaw     m_map11C;                    // +0x11c..+0x133
    uint32_t        m_field134;                  // +0x134
    uint32_t        m_field138;                  // +0x138
    bool            m_flag13C;                   // +0x13c (+3 pad)
    G4DequeRaw      m_stateHistoryDeque;         // +0x140..+0x167 (40 B, std::deque<RunningState>)
    G4VectorRaw     m_gaiaResponses;             // +0x168..+0x173
    bool            m_hasPublishPermission;      // +0x174 (1, +3 pad)
    G4RbTreeRaw     m_userMap178;                // +0x178..+0x18f
    bool            m_flag190;                   // +0x190 (+3 pad)
    int32_t         m_publishPermissionStatus;   // +0x194 (-1)
    int32_t         m_readPermissionStatus;      // +0x198
    G4RbTreeRaw     m_avatarMap19C;              // +0x19c..+0x1b3
    uint32_t        m_field1B4;                  // +0x1b4
    uint32_t        m_field1B8;                  // +0x1b8
    G4DequeRaw      m_avatarDeque1BC;            // +0x1bc..+0x1e3 (40 B)
    G4RbTreeRaw     m_avatarMap1E4;              // +0x1e4..+0x1fb
    G4CowStringSlot m_avatarsPath;               // +0x1fc (SaveFolder + "/avatars")
    G4MutexRaw      m_avatarMutex;               // +0x200
    int32_t         m_savedRunningState;         // +0x204
    G4RbTreeRaw     m_avatarMap208;              // +0x208..+0x21f
};

} // namespace socialNetwork

} // namespace online

// 4. ClanEventsManager (TU02, .bss dword_20D33E0, guard byte_20D33C0,
//    vtable off_2049478 [2 slots], sizeof == 204, dsize == 204, align == 4).
class ClanEventsManager : public glf::Singleton<ClanEventsManager> {
public:
    ClanEventsManager();                         // C1: 0x55b1b0
    ~ClanEventsManager() override;               // +0x00 D1 (0x5785f0), +0x04 D0 (0x5787b0)

    static ClanEventsManager *GetInstance();
    static void VerifyLayout();

    uint32_t             m_field08;              // +0x08
    G4VectorRaw          m_vec0C;                // +0x0c..+0x17
    G4VectorRaw          m_vec18;                // +0x18..+0x23 (336-byte polymorphic elements)
    G4RbTreeRaw          m_map24;                // +0x24..+0x3b
    G4ClanEventSubObjRaw m_subObj3C;             // +0x3c..+0x57 (28 B, vptr off_2049410)
    uint32_t             m_field58;              // +0x58
    uint32_t             m_field5C;              // +0x5c
    uint32_t             m_field60;              // +0x60
    G4ListRaw            m_list64;               // +0x64..+0x6b
    G4VectorRaw          m_strVec6C;             // +0x6c..+0x77
    uint32_t             m_uninit78;             // +0x78
    void                *m_ownedObj7C;           // +0x7c
    G4RbTreeRaw          m_map80;                // +0x80..+0x97
    G4RbTreeRaw          m_map98;                // +0x98..+0xaf
    G4RbTreeRaw          m_mapB0;                // +0xb0..+0xc7
    bool                 m_flagsC8[4];           // +0xc8..+0xcb
};

// TU-local helpers for large recovered bodies
void g4_InAppManager_InitOwnFields(
    online::inapp::InAppManager *self,
    const char *a2,
    const char *a3,
    const char *a4,
    const char *a5);
void g4_SocialNetworkManager_InitOwnFields(online::socialNetwork::SocialNetworkManager *self);
void g4_ClanEventsManager_DestroyOwnFields(ClanEventsManager *self);
