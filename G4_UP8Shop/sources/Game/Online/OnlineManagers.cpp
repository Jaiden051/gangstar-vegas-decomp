#include "Game/Online/OnlineManagers.h"

#include "Core/Utils/DecompTypes.h"
#include "iap/IapLegacyDecls.h"

#include <new>

extern "C" void *g4r_529ee0(void *g4p_a1);

namespace {

template <typename Base>
struct TailProbe : public Base {
    uint8_t m_probe;
};

} // namespace

// ============================================================================
// 1. online::inapp::InAppManager
// ============================================================================

namespace online {

namespace inapp {

void InAppManager::VerifyLayout()
{
    static_assert(sizeof(IServerTimerListener) == 0x04, "IServerTimerListener size mismatch");
    static_assert(sizeof(G4ServerTimerRaw) == 0x4c, "G4ServerTimerRaw size mismatch");
    static_assert(sizeof(G4StoreItemLegacyArrayRaw) == 0x14, "G4StoreItemLegacyArrayRaw size mismatch");
    static_assert(sizeof(G4PromotionLegacyRaw) == 0x48, "G4PromotionLegacyRaw size mismatch");
    static_assert(sizeof(InAppManager) == 0x10c, "InAppManager size mismatch");
    static_assert(alignof(InAppManager) == 4, "InAppManager align mismatch");
    static_assert(offsetof(InAppManager, m_field04) == 0x04, "InAppManager::m_field04");
    static_assert(offsetof(InAppManager, m_buf14) == 0x14, "InAppManager::m_buf14");
    static_assert(offsetof(InAppManager, m_storeItems) == 0x28, "InAppManager::m_storeItems");
    static_assert(offsetof(InAppManager, m_promotion) == 0x3c, "InAppManager::m_promotion");
    static_assert(offsetof(InAppManager, m_map84) == 0x84, "InAppManager::m_map84");
    static_assert(offsetof(InAppManager, m_inAppTimer) == 0xa4, "InAppManager::m_inAppTimer");
    static_assert(offsetof(InAppManager, m_mutexF8) == 0xf8, "InAppManager::m_mutexF8");
    static_assert(offsetof(InAppManager, m_str108) == 0x108, "InAppManager::m_str108");
}

// Binary VA: 0x56ab30
InAppManager::InAppManager(const char *a2, const char *a3, const char *a4, const char *a5)
{
    g4_InAppManager_InitOwnFields(this, a2, a3, a4, a5);
}

// Binary VA: 0x565950
void InAppManager::OnServerTimerExpired()
{
    sub_565950(this);
}

// Binary VA: 0x555100
void InAppManager::OnServerTimerUpdated()
{
    sub_555100(this);
}

// Binary VA: 0x575200 (D1) / 0x5762a0 (D0)
InAppManager::~InAppManager()
{
    m_field04 = 0;
    g4_std::string::Destroy(&m_str108);
    g4_std::string::Destroy(&m_str104);
    glf::Mutex::Destroy(reinterpret_cast<glf::Mutex::Self *>(&m_mutexF8));
    g4_std::string::Destroy(&m_strF4);
    sub_A3C1F0(&m_inAppTimer);
    g4_std::Rb_tree_string_pair_string_const_6e8774::M_erase(
        &m_map84,
        static_cast<uint32_t *>(m_map84.m_parent));
    iap::PromotionLegacy::Destroy(reinterpret_cast<iap::PromotionLegacy::Self *>(&m_promotion));
    iap::StoreItemLegacyArray::Destroy(reinterpret_cast<iap::StoreItemLegacyArray::Self *>(&m_storeItems));
}

} // namespace inapp

// ============================================================================
// 2. online::OnlineServiceManager
// ============================================================================

void OnlineServiceManager::VerifyLayout()
{
    static_assert(sizeof(OnlineServiceManager) == 0xfc, "OnlineServiceManager size mismatch");
    static_assert(alignof(OnlineServiceManager) == 4, "OnlineServiceManager align mismatch");
    static_assert(offsetof(OnlineServiceManager, m_flag0C) == 0x0c, "OnlineServiceManager::m_flag0C");
    static_assert(offsetof(OnlineServiceManager, m_strings20) == 0x20, "OnlineServiceManager::m_strings20");
    static_assert(offsetof(OnlineServiceManager, m_flags38) == 0x38, "OnlineServiceManager::m_flags38");
    static_assert(offsetof(OnlineServiceManager, m_hestiaExpiryTimer) == 0x44, "OnlineServiceManager::m_hestiaExpiryTimer");
    static_assert(offsetof(OnlineServiceManager, m_inAppManager) == 0xa0, "OnlineServiceManager::m_inAppManager");
    static_assert(offsetof(OnlineServiceManager, m_language) == 0xc4, "OnlineServiceManager::m_language");
    static_assert(offsetof(OnlineServiceManager, m_arrayPtrD8) == 0xd8, "OnlineServiceManager::m_arrayPtrD8");
    static_assert(offsetof(OnlineServiceManager, m_flagF8) == 0xf8, "OnlineServiceManager::m_flagF8");
    static_assert(offsetof(TailProbe<OnlineServiceManager>, m_probe) == 0xf9, "OnlineServiceManager dsize must be 249");
}

OnlineServiceManager *OnlineServiceManager::GetInstance()
{
    if (byte_20D2450 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2450)) != 0)
    {
        new (&unk_20D2460) OnlineServiceManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2450));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_550A70), &unk_20D2460, &unk_20D1280);
    }
    return byte_20D2464 == 0 ? reinterpret_cast<OnlineServiceManager *>(&unk_20D2460) : nullptr;
}

// Binary VA: 0x557b70
OnlineServiceManager::OnlineServiceManager()
    : m_flag0C(false)
    , m_urlConn10(nullptr)
    , m_urlConn14(nullptr)
    , m_flag18(false)
    , m_field1C(0)
    , m_strings20{
          {reinterpret_cast<char *>(&unk_213B814)},
          {reinterpret_cast<char *>(&unk_213B814)},
          {reinterpret_cast<char *>(&unk_213B814)},
          {reinterpret_cast<char *>(&unk_213B814)},
          {reinterpret_cast<char *>(&unk_213B814)},
          {reinterpret_cast<char *>(&unk_213B814)},
      }
    , m_flags38{false, false, false, true, false, false, false, false, false, false}
    , m_fields90{0, 0, 0, 0}
    , m_inAppManager(nullptr)
    , m_fieldsA4{0, 0, 0, 0, 0, 0}
    , m_flagBC(false)
    , m_flagBD(false)
    , m_fieldC0(19)
    , m_language{reinterpret_cast<char *>(&unk_213B814)}
    , m_fieldsC8{0, 0, 0, 0}
    , m_arrayPtrD8(nullptr)
    , m_fieldDC(0)
    , m_strE0{reinterpret_cast<char *>(&unk_213B814)}
    , m_flagE4(false)
    , m_flagE5(false)
    , m_fieldE8(0)
    , m_strEC{reinterpret_cast<char *>(&unk_213B814)}
    , m_strF0{reinterpret_cast<char *>(&unk_213B814)}
    , m_fieldF4(0)
    , m_flagF8(false)
{
    sub_A77410(
        reinterpret_cast<uint32_t *>(&m_hestiaExpiryTimer),
        0,
        0,
        const_cast<char *>("HestiaConfigExpiry"));
    g4_std_compat::string_assign(
        &m_language,
        "en",
        2u);
    if (dword_20DDDC0 != 0)
        m_flags38[2] = (sub_B97EF0(dword_20DDDC0) != 0);
}

// Binary VA: 0x550a70 (D1) / 0x551e20 (D0)
OnlineServiceManager::~OnlineServiceManager()
{
    if (m_arrayPtrD8 != nullptr)
        opDeleteArray(m_arrayPtrD8);
    m_arrayPtrD8 = nullptr;

    if (m_urlConn10 != nullptr)
    {
        auto *conn = static_cast<glwebtools::UrlConnection::Self *>(m_urlConn10);
        sub_A70AD0(conn);
        opDelete(conn);
    }
    m_urlConn10 = nullptr;

    if (m_urlConn14 != nullptr)
    {
        auto *conn = static_cast<glwebtools::UrlConnection::Self *>(m_urlConn14);
        sub_A70AD0(conn);
        opDelete(conn);
    }
    m_urlConn14 = nullptr;

    g4_std::string::Destroy(&m_strF0);
    g4_std::string::Destroy(&m_strEC);
    g4_std::string::Destroy(&m_strE0);
    g4_std::string::Destroy(&m_language);
    sub_A3C1F0(&m_hestiaExpiryTimer);
    for (int i = 5; i >= 0; --i)
        g4_std::string::Destroy(&m_strings20[i]);
}

// Binary VA: 0x54eef0 (thn-8: 0x54eee0)
void OnlineServiceManager::OnServerTimerExpired()
{
    m_flags38[8] = true; // +0x40
}

// Binary VA: 0x54ef10 (NOP; thn-8: 0x54ef00)
void OnlineServiceManager::OnServerTimerUpdated()
{
}

// ============================================================================
// 3. online::socialNetwork::SocialNetworkManager
// ============================================================================

namespace socialNetwork {

void SocialNetworkManager::VerifyLayout()
{
    static_assert(sizeof(SNLink) == 0x1c, "SNLink size mismatch");
    static_assert(alignof(SNLink) == 4, "SNLink align mismatch");
    static_assert(offsetof(SNLink, m_snsTypeFlag) == 0x04, "SNLink::m_snsTypeFlag");
    static_assert(offsetof(SNLink, m_isPrimary) == 0x09, "SNLink::m_isPrimary");
    static_assert(offsetof(SNLink, m_isSecondary) == 0x0a, "SNLink::m_isSecondary");
    static_assert(offsetof(SNLink, m_userId) == 0x0c, "SNLink::m_userId");
    static_assert(offsetof(SNLink, m_accessToken) == 0x10, "SNLink::m_accessToken");
    static_assert(sizeof(SocialNetworkManager) == 0x220, "SocialNetworkManager size mismatch");
    static_assert(alignof(SocialNetworkManager) == 4, "SocialNetworkManager align mismatch");
    static_assert(offsetof(SocialNetworkManager, m_fbAnswersFilename) == 0x08, "SocialNetworkManager::m_fbAnswersFilename");
    static_assert(offsetof(SocialNetworkManager, m_snsLinks) == 0x10, "SocialNetworkManager::m_snsLinks");
    static_assert(offsetof(SocialNetworkManager, m_deque70) == 0x70, "SocialNetworkManager::m_deque70");
    static_assert(offsetof(SocialNetworkManager, m_runningState) == 0xa8, "SocialNetworkManager::m_runningState");
    static_assert(offsetof(SocialNetworkManager, m_mutexAC) == 0xac, "SocialNetworkManager::m_mutexAC");
    static_assert(offsetof(SocialNetworkManager, m_fbFirstLoginNotified) == 0xc4, "SocialNetworkManager::m_fbFirstLoginNotified");
    static_assert(offsetof(SocialNetworkManager, m_relinkSnsType) == 0xec, "SocialNetworkManager::m_relinkSnsType");
    static_assert(offsetof(SocialNetworkManager, m_publicDataKey) == 0x114, "SocialNetworkManager::m_publicDataKey");
    static_assert(offsetof(SocialNetworkManager, m_stateHistoryDeque) == 0x140, "SocialNetworkManager::m_stateHistoryDeque");
    static_assert(offsetof(SocialNetworkManager, m_hasPublishPermission) == 0x174, "SocialNetworkManager::m_hasPublishPermission");
    static_assert(offsetof(SocialNetworkManager, m_publishPermissionStatus) == 0x194, "SocialNetworkManager::m_publishPermissionStatus");
    static_assert(offsetof(SocialNetworkManager, m_readPermissionStatus) == 0x198, "SocialNetworkManager::m_readPermissionStatus");
    static_assert(offsetof(SocialNetworkManager, m_avatarMap19C) == 0x19c, "SocialNetworkManager::m_avatarMap19C");
    static_assert(offsetof(SocialNetworkManager, m_savedRunningState) == 0x204, "SocialNetworkManager::m_savedRunningState");
    static_assert(offsetof(SocialNetworkManager, m_avatarMap208) == 0x208, "SocialNetworkManager::m_avatarMap208");
}

SocialNetworkManager *SocialNetworkManager::GetInstance()
{
    if (byte_20D13A8 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D13A8)) != 0)
    {
        new (&unk_20D13C0) SocialNetworkManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D13A8));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_529EE0), &unk_20D13C0, &unk_20D1280);
    }
    return byte_20D13C4 == 0 ? reinterpret_cast<SocialNetworkManager *>(&unk_20D13C0) : nullptr;
}

// Binary VA: 0x52a480
SocialNetworkManager::SocialNetworkManager()
{
    g4_SocialNetworkManager_InitOwnFields(this);
}

// Binary VA: 0x529ee0 -> g4r_529ee0 (recovered_havok.c; zero recursion)
SocialNetworkManager::~SocialNetworkManager()
{
    g4r_529ee0(this);
}

} // namespace socialNetwork

} // namespace online

// ============================================================================
// 4. ClanEventsManager
// ============================================================================

void ClanEventsManager::VerifyLayout()
{
    static_assert(sizeof(G4ClanEventSubObjRaw) == 0x1c, "G4ClanEventSubObjRaw size mismatch");
    static_assert(sizeof(ClanEventsManager) == 0xcc, "ClanEventsManager size mismatch");
    static_assert(alignof(ClanEventsManager) == 4, "ClanEventsManager align mismatch");
    static_assert(offsetof(ClanEventsManager, m_field08) == 0x08, "ClanEventsManager::m_field08");
    static_assert(offsetof(ClanEventsManager, m_vec0C) == 0x0c, "ClanEventsManager::m_vec0C");
    static_assert(offsetof(ClanEventsManager, m_vec18) == 0x18, "ClanEventsManager::m_vec18");
    static_assert(offsetof(ClanEventsManager, m_map24) == 0x24, "ClanEventsManager::m_map24");
    static_assert(offsetof(ClanEventsManager, m_subObj3C) == 0x3c, "ClanEventsManager::m_subObj3C");
    static_assert(offsetof(ClanEventsManager, m_list64) == 0x64, "ClanEventsManager::m_list64");
    static_assert(offsetof(ClanEventsManager, m_strVec6C) == 0x6c, "ClanEventsManager::m_strVec6C");
    static_assert(offsetof(ClanEventsManager, m_ownedObj7C) == 0x7c, "ClanEventsManager::m_ownedObj7C");
    static_assert(offsetof(ClanEventsManager, m_map80) == 0x80, "ClanEventsManager::m_map80");
    static_assert(offsetof(ClanEventsManager, m_map98) == 0x98, "ClanEventsManager::m_map98");
    static_assert(offsetof(ClanEventsManager, m_mapB0) == 0xb0, "ClanEventsManager::m_mapB0");
    static_assert(offsetof(ClanEventsManager, m_flagsC8) == 0xc8, "ClanEventsManager::m_flagsC8");
}

ClanEventsManager *ClanEventsManager::GetInstance()
{
    if (byte_20D33C0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D33C0)) != 0)
    {
        new (&dword_20D33E0) ClanEventsManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D33C0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_5785F0), &dword_20D33E0, &unk_20D1280);
    }
    return byte_20D33E4 == 0 ? reinterpret_cast<ClanEventsManager *>(&dword_20D33E0) : nullptr;
}

// Binary VA: 0x55b1b0
ClanEventsManager::ClanEventsManager()
    : m_field08(0)
    , m_vec0C{nullptr, nullptr, nullptr}
    , m_vec18{nullptr, nullptr, nullptr}
    , m_map24{0, 0, nullptr, &m_map24.m_headerColor, &m_map24.m_headerColor, 0}
    , m_subObj3C{&off_2049410, false, {nullptr}, {nullptr}, {nullptr, nullptr, nullptr}}
    , m_field58(0)
    , m_field5C(0)
    , m_field60(0)
    , m_list64()
    , m_strVec6C{nullptr, nullptr, nullptr}
    , m_ownedObj7C(nullptr)
    , m_map80{0, 0, nullptr, &m_map80.m_headerColor, &m_map80.m_headerColor, 0}
    , m_map98{0, 0, nullptr, &m_map98.m_headerColor, &m_map98.m_headerColor, 0}
    , m_mapB0{0, 0, nullptr, &m_mapB0.m_headerColor, &m_mapB0.m_headerColor, 0}
    , m_flagsC8{false, false, false, false}
{
    g4_std::string::construct_from_cstr(
        reinterpret_cast<uint32_t *>(&m_subObj3C.m_str08),
        reinterpret_cast<char *>(&unk_1B15112));
    g4_std::string::construct_from_cstr(
        reinterpret_cast<uint32_t *>(&m_subObj3C.m_str0C),
        reinterpret_cast<char *>(&unk_1B15112));
}

// Binary VA: 0x5785f0 (D1) / 0x5787b0 (D0)
ClanEventsManager::~ClanEventsManager()
{
    g4_ClanEventsManager_DestroyOwnFields(this);
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2048440, _ZTVN6online13socialNetwork20SocialNetworkManagerE, 8); // [ZTV] 0x2048440
G4_BIND_VTABLE(off_20493C8, _ZTVN6online5inapp12InAppManagerE, 8); // [ZTV] 0x20493c8
G4_BIND_VTABLE(off_20493E8, _ZTVN6online20OnlineServiceManagerE, 8); // [ZTV] 0x20493e8
G4_BIND_VTABLE(off_2049400, _ZTVN6online20OnlineServiceManagerE, 32); // [ZTV] 0x2049400
G4_BIND_VTABLE(off_2049478, _ZTV17ClanEventsManager, 8); // [ZTV] 0x2049478
// Bound 5 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===

// === P3A14_TAIL_BEGIN (Slice 3A-14: G4ClanEventSubObj 0x2049410) ===
// 28-byte polymorphic ClanEventsManager sub-object (TU02, off_2049410 [2 slots: D1/D0], sizeof == 28, align == 4).
// Kept distinct from G4ClanEventSubObjRaw to preserve ClanEventsManager aggregate-init and avoid double-free
// with g4_ClanEventsManager_DestroyOwnFields().
class G4ClanEventSubObj {
public:
    virtual ~G4ClanEventSubObj(); // [0] +0x00 D1 (0x553030), [1] +0x04 D0 (0x5530e0)

    bool            m_flag04;  // +0x04 (+3 pad)
    G4CowStringSlot m_str08;   // +0x08
    G4CowStringSlot m_str0C;   // +0x0c
    G4VectorRaw     m_entries; // +0x10..+0x1b (76-byte entries)
};
static_assert(sizeof(G4ClanEventSubObj) == 0x1c && alignof(G4ClanEventSubObj) == 4, "G4ClanEventSubObj layout mismatch");
// Binary VA: 0x553030 (D1) / 0x5530e0 (D0, standard operator delete)
G4ClanEventSubObj::~G4ClanEventSubObj()
{
    sub_553030(reinterpret_cast<uint32_t *>(this));
}
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2049410, _ZTV17G4ClanEventSubObj, 8); // [ZTV_PRIMARY] 0x2049410
// === P3A14_TAIL_END ===
