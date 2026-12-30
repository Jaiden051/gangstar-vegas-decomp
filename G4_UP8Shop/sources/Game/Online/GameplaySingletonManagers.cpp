#include "Game/Online/GameplaySingletonManagers.h"

#include "Core/Utils/DecompTypes.h"
#include "glwebtools/GlWebToolsLegacyDecls.h"

#include <cstring>
#include <new>

extern "C" int32_t g4r_7f44c0(uint32_t *g4p_a1);
extern "C" int32_t g4r_7f4440(uint32_t *g4p_a1);
extern "C" int32_t g4r_7f4390(int32_t g4p_a1);
extern "C" int32_t g4r_7f42d0(int32_t g4p_arg0);

namespace {

template <typename Base>
struct TailProbe : public Base {
    uint8_t m_probe;
};

template <typename Bucket>
static void DestroyAchievementBucket(Bucket *&slot)
{
    if (slot != nullptr)
    {
        if (slot->m_unlockedCounts != nullptr)
            opDeleteArray(slot->m_unlockedCounts);
        slot->m_unlockedCounts = nullptr;
        G4_VCALL<void>(slot, 4); // D0 deleting destructor
    }
    slot = nullptr;
}

} // namespace

// ============================================================================
// AOEManager
// ============================================================================

void AOEManager::VerifyLayout()
{
    static_assert(sizeof(AOEManager) == 0x08, "AOEManager size mismatch");
    static_assert(alignof(AOEManager) == 4, "AOEManager align mismatch");
    static_assert(offsetof(TailProbe<AOEManager>, m_probe) == 0x05, "AOEManager dsize must be 5");
}

AOEManager *AOEManager::GetInstance()
{
    if (byte_20D4D58 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D58)) != 0)
    {
        new (&unk_20D4D60) AOEManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D58));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_7F4170), &unk_20D4D60, &unk_20D1280);
    }
    return byte_20D4D64 == 0 ? reinterpret_cast<AOEManager *>(&unk_20D4D60) : nullptr;
}

// Binary VA: 0x8082d0
AOEManager::AOEManager()
{
}

// Binary VA: 0x7f4170 (D1) / 0x7f41c0 (D0)
AOEManager::~AOEManager()
{
}

// ============================================================================
// AchievementManager
// ============================================================================

void AchievementManager::VerifyLayout()
{
    static_assert(sizeof(AchievementManager) == 0x14, "AchievementManager size mismatch");
    static_assert(alignof(AchievementManager) == 4, "AchievementManager align mismatch");
    static_assert(offsetof(AchievementManager, m_trophies) == 0x08, "AchievementManager::m_trophies");
    static_assert(offsetof(AchievementManager, m_tattoos) == 0x0c, "AchievementManager::m_tattoos");
    static_assert(offsetof(AchievementManager, m_field10) == 0x10, "AchievementManager::m_field10");
}

AchievementManager *AchievementManager::GetInstance()
{
    if (byte_20D5DC0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5DC0)) != 0)
    {
        new (&unk_20D5DC8) AchievementManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5DC0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_7F62A0), &unk_20D5DC8, &unk_20D1280);
    }
    return byte_20D5DCC == 0 ? reinterpret_cast<AchievementManager *>(&unk_20D5DC8) : nullptr;
}

// Binary VA: 0x807f70
AchievementManager::Achievements::Achievements(int count)
    : m_unlockedCounts(nullptr)
    , m_count(count)
    , m_pendingList()
    , m_isUnlockingPaused(false)
{
    void *arr = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBC30(4u * static_cast<uint32_t>(count), 1)));
    m_unlockedCounts = static_cast<int32_t *>(arr);
    std::memset(arr, 0, 4u * static_cast<size_t>(m_count));
}

// Binary VA: 0x7f41f0 (D1) / 0x7f5c60 (D0)
AchievementManager::Achievements::~Achievements()
{
    void **node = static_cast<void **>(m_pendingList.m_next);
    void **head = reinterpret_cast<void **>(&m_pendingList);
    while (node != head)
    {
        void **next = static_cast<void **>(*node);
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(node))); // G4_PTR32
        node = next;
    }
}

void AchievementManager::Achievements::VerifyLayout()
{
    static_assert(sizeof(Achievements) == 0x18, "AchievementManager::Achievements size mismatch");
    static_assert(alignof(Achievements) == 4, "AchievementManager::Achievements align mismatch");
    static_assert(offsetof(Achievements, m_unlockedCounts) == 0x04, "Achievements::m_unlockedCounts");
    static_assert(offsetof(Achievements, m_count) == 0x08, "Achievements::m_count");
    static_assert(offsetof(Achievements, m_pendingList) == 0x0c, "Achievements::m_pendingList");
    static_assert(offsetof(Achievements, m_isUnlockingPaused) == 0x14, "Achievements::m_isUnlockingPaused");
    static_assert(offsetof(TailProbe<Achievements>, m_probe) == 0x15, "Achievements dsize must be 21");
}

// Binary VA: 0x8188d0
int AchievementManager::Achievements::GetCount() const
{
    return m_count;
}

// Binary VA: 0x7f4030
int AchievementManager::Achievements::GetTotalUnlocked()
{
    int total = 0;
    for (int i = 0; i < m_count; ++i)
    {
        if (m_unlockedCounts[i] > 0)
            ++total;
    }
    return total;
}

// Binary VA: 0x7f4000 (NOP)
void AchievementManager::Achievements::Load()
{
}

// Binary VA: 0x7f4010 (NOP)
void AchievementManager::Achievements::Reset()
{
}

// Binary VA: 0x7f4020 (NOP)
void AchievementManager::Achievements::TestCounterUnlock(const StatCounters &)
{
}

// Binary VA: 0x8188e0
bool AchievementManager::Achievements::IsUnlockedOnLoading(int, const StatCounters &)
{
    return false;
}

// Binary VA: 0x8188f0 (NOP)
void AchievementManager::Achievements::Unlock(int, bool)
{
}

void AchievementManager::Trophies::VerifyLayout()
{
    static_assert(sizeof(Trophies) == 0x18, "AchievementManager::Trophies size mismatch");
    static_assert(alignof(Trophies) == 4, "AchievementManager::Trophies align mismatch");
    static_assert(offsetof(TailProbe<Trophies>, m_probe) == 0x15, "Trophies dsize must be 21");
}

// Binary VA: 0x8081d0
AchievementManager::Trophies::Trophies()
    : Achievements(static_cast<int>(dword_20D9540))
{
}

// Binary VA: 0x7f5cc0 (D1) / 0x7f5d10 (D0)
AchievementManager::Trophies::~Trophies()
{
}

// Binary VA: 0x7f44c0 -> g4r_7f44c0
void AchievementManager::Trophies::Load()
{
    g4r_7f44c0(reinterpret_cast<uint32_t *>(this));
}

// Binary VA: 0x7f4440 -> g4r_7f4440
void AchievementManager::Trophies::Reset()
{
    g4r_7f4440(reinterpret_cast<uint32_t *>(this));
}

// Binary VA: 0x7f4710
void AchievementManager::Trophies::TestCounterUnlock(const StatCounters &counters)
{
    sub_7F4710(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(&counters))); // G4_PTR32
}

// Binary VA: 0x7f4640
bool AchievementManager::Trophies::IsUnlockedOnLoading(int index, const StatCounters &counters)
{
    return sub_7F4640(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        index,
        static_cast<int>(reinterpret_cast<uintptr_t>(&counters))) != 0; // G4_PTR32
}

// Binary VA: 0x814400 (x86 never reads `this`; keep DFD int16_t sig for zero PCH rebuild)
void AchievementManager::Trophies::Unlock(int index, bool showNotification)
{
    sub_814400(
        static_cast<int16_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        index,
        showNotification ? 1 : 0);
}

void AchievementManager::Tattoos::VerifyLayout()
{
    static_assert(sizeof(Tattoos) == 0x18, "AchievementManager::Tattoos size mismatch");
    static_assert(alignof(Tattoos) == 4, "AchievementManager::Tattoos align mismatch");
    static_assert(offsetof(TailProbe<Tattoos>, m_probe) == 0x15, "Tattoos dsize must be 21");
}

// Binary VA: 0x808250
AchievementManager::Tattoos::Tattoos()
    : Achievements(static_cast<int>(dword_20D9560))
{
}

// Binary VA: 0x7f5c10 (D1) / 0x7f5d70 (D0)
AchievementManager::Tattoos::~Tattoos()
{
}

// Binary VA: 0x7f4110
int AchievementManager::Tattoos::GetCount() const
{
    return sub_7F4110();
}

// Binary VA: 0x7f4060
int AchievementManager::Tattoos::GetTotalUnlocked()
{
    return sub_7F4060(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x7f4390 -> g4r_7f4390
void AchievementManager::Tattoos::Load()
{
    g4r_7f4390(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x7f42d0 -> g4r_7f42d0
void AchievementManager::Tattoos::Reset()
{
    g4r_7f42d0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x7f5950
void AchievementManager::Tattoos::TestCounterUnlock(const StatCounters &counters)
{
    sub_7F5950(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(&counters))); // G4_PTR32
}

// Binary VA: 0x813890
void AchievementManager::Tattoos::Unlock(int index, bool showNotification)
{
    sub_813890(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        index,
        showNotification ? 1 : 0);
}

// Binary VA: 0x8078f0
AchievementManager::AchievementManager()
    : m_trophies(nullptr)
    , m_tattoos(nullptr)
    , m_field10(0)
{
    m_trophies = new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(Trophies), 1)))) Trophies();
    m_tattoos = new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(Tattoos), 1)))) Tattoos();
}

// Binary VA: 0x7f62a0 (D1) / 0x7f6350 (D0)
AchievementManager::~AchievementManager()
{
    DestroyAchievementBucket(m_trophies);
    DestroyAchievementBucket(m_tattoos);
}

// ============================================================================
// NotificationManager
// ============================================================================

void NotificationManager::VerifyLayout()
{
    static_assert(sizeof(NotificationManager) == 0x08, "NotificationManager size mismatch");
    static_assert(alignof(NotificationManager) == 4, "NotificationManager align mismatch");
    static_assert(offsetof(NotificationManager, m_flag05) == 0x05, "NotificationManager::m_flag05 (+0x05 tail pad reuse)");
    static_assert(offsetof(TailProbe<NotificationManager>, m_probe) == 0x06, "NotificationManager dsize must be 6");
}

NotificationManager *NotificationManager::GetInstance()
{
    if (byte_20D6590 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D6590)) != 0)
    {
        new (&dword_20D6598) NotificationManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D6590));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_7E4990), &dword_20D6598, &unk_20D1280);
    }
    return byte_20D659C == 0 ? reinterpret_cast<NotificationManager *>(&dword_20D6598) : nullptr;
}

// Binary VA: 0x78b450
NotificationManager::NotificationManager()
    : m_flag05(false)
{
}

// Binary VA: 0x7e4990 (D1) / 0x7e5160 (D0)
NotificationManager::~NotificationManager()
{
}

// ============================================================================
// RNService
// ============================================================================

void RNService::VerifyLayout()
{
    static_assert(sizeof(RNService) == 0x20, "RNService size mismatch");
    static_assert(alignof(RNService) == 4, "RNService align mismatch");
    static_assert(offsetof(RNService, m_flag05) == 0x05, "RNService::m_flag05 (+0x05 tail pad reuse)");
    static_assert(offsetof(RNService, m_str08) == 0x08, "RNService::m_str08");
    static_assert(offsetof(RNService, m_flag0C) == 0x0c, "RNService::m_flag0C");
    static_assert(offsetof(RNService, m_flag0D) == 0x0d, "RNService::m_flag0D");
    static_assert(offsetof(RNService, m_str10) == 0x10, "RNService::m_str10");
    static_assert(offsetof(RNService, m_flag14) == 0x14, "RNService::m_flag14");
    static_assert(offsetof(RNService, m_urlConnection) == 0x18, "RNService::m_urlConnection");
    static_assert(offsetof(RNService, m_flag1C) == 0x1c, "RNService::m_flag1C");
    static_assert(offsetof(TailProbe<RNService>, m_probe) == 0x1d, "RNService dsize must be 29");
}

RNService *RNService::GetInstance()
{
    if (byte_20D12B0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D12B0)) != 0)
    {
        new (&dword_20D12C0) RNService();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D12B0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_77CEB0), &dword_20D12C0, &unk_20D1280);
    }
    return byte_20D12C4 == 0 ? reinterpret_cast<RNService *>(&dword_20D12C0) : nullptr;
}

// Binary VA: 0x78ba10
RNService::RNService()
    : m_flag05(false)
    , m_str08{reinterpret_cast<char *>(&dword_213B814)}
    , m_flag0C(false)
    , m_flag0D(false)
    , m_str10{reinterpret_cast<char *>(&dword_213B814)}
    , m_flag14(false)
    , m_urlConnection(nullptr)
    , m_flag1C(false)
{
}

// Binary VA: 0x77ceb0 (D1) / 0x77dae0 (D0)
RNService::~RNService()
{
    if (m_urlConnection != nullptr)
    {
        sub_A70AD0(reinterpret_cast<glwebtools::UrlConnection::Self *>(m_urlConnection));
        opDelete(m_urlConnection);
    }
    m_urlConnection = nullptr;
    g4_std::string::Destroy(&m_str10);
    g4_std::string::Destroy(&m_str08);
}

// ============================================================================
// menu::menuEventMgr::MenuEventManager
// ============================================================================

namespace menu {
namespace menuEventMgr {

void MenuEventManager::VerifyLayout()
{
    static_assert(sizeof(MenuEventManager) == 0x1c, "MenuEventManager size mismatch");
    static_assert(alignof(MenuEventManager) == 4, "MenuEventManager align mismatch");
    static_assert(offsetof(MenuEventManager, m_handler) == 0x08, "MenuEventManager::m_handler");
    static_assert(offsetof(MenuEventManager, m_mutex) == 0x0c, "MenuEventManager::m_mutex");
    static_assert(offsetof(MenuEventManager, m_pendingEvents) == 0x10, "MenuEventManager::m_pendingEvents");
}

MenuEventManager *MenuEventManager::GetInstance()
{
    if (byte_20D2B90 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2B90)) != 0)
    {
        new (&unk_20D2B98) MenuEventManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2B90));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_77D630), &unk_20D2B98, &unk_20D1280);
    }
    return byte_20D2B9C == 0 ? reinterpret_cast<MenuEventManager *>(&unk_20D2B98) : nullptr;
}

// Binary VA: 0x793360
MenuEventManager::MenuEventManager()
    : m_handler(nullptr)
    , m_mutex{nullptr}
    , m_pendingEvents{nullptr, nullptr, nullptr}
{
    glf::Mutex::Construct(static_cast<int>(reinterpret_cast<uintptr_t>(&m_mutex)), 0); // G4_PTR32
}

// Binary VA: 0x77d630 (D1) / 0x77e440 (D0)
MenuEventManager::~MenuEventManager()
{
    int *cur = static_cast<int *>(m_pendingEvents.m_start);
    int *end = static_cast<int *>(m_pendingEvents.m_finish);
    while (cur != end)
    {
        if (cur[2] != 0)
            sub_4EB870(cur[2]);
        cur += 5; // 20 bytes per SaveEvtDispatchData
    }
    if (m_pendingEvents.m_start != nullptr)
        opDelete(m_pendingEvents.m_start);
    glf::Mutex::Destroy(reinterpret_cast<glf::Mutex::Self *>(&m_mutex));
}

} // namespace menuEventMgr
} // namespace menu

// ============================================================================
// DynamicPriceManager
// ============================================================================

void DynamicPriceManager::VerifyLayout()
{
    static_assert(sizeof(DynamicPriceManager) == 0x28, "DynamicPriceManager size mismatch");
    static_assert(alignof(DynamicPriceManager) == 4, "DynamicPriceManager align mismatch");
    static_assert(offsetof(DynamicPriceManager, m_items) == 0x08, "DynamicPriceManager::m_items");
    static_assert(offsetof(DynamicPriceManager, m_promos) == 0x14, "DynamicPriceManager::m_promos");
    static_assert(offsetof(DynamicPriceManager, m_isOnlineActive) == 0x20, "DynamicPriceManager::m_isOnlineActive");
    static_assert(offsetof(DynamicPriceManager, m_xmlPath) == 0x24, "DynamicPriceManager::m_xmlPath");
}

DynamicPriceManager *DynamicPriceManager::GetInstance()
{
    if (byte_20D4180 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4180)) != 0)
    {
        new (&dword_20D41A0) DynamicPriceManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4180));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_77DB60), &dword_20D41A0, &unk_20D1280);
    }
    return byte_20D41A4 == 0 ? reinterpret_cast<DynamicPriceManager *>(&dword_20D41A0) : nullptr;
}

// Binary VA: 0x7852b0
DynamicPriceManager::DynamicPriceManager()
    : m_items{nullptr, nullptr, nullptr}
    , m_promos{nullptr, nullptr, nullptr}
    , m_isOnlineActive(false)
    , m_xmlPath{reinterpret_cast<char *>(&dword_213B814)}
{
}

// Binary VA: 0x77db60 (D1) / 0x77dc10 (D0)
DynamicPriceManager::~DynamicPriceManager()
{
    g4_std::string::Destroy(&m_xmlPath);
    if (m_promos.m_start != nullptr)
        opDelete(m_promos.m_start);
    void **cur = static_cast<void **>(m_items.m_start);
    void **end = static_cast<void **>(m_items.m_finish);
    while (cur != end)
    {
        g4_std::string::Destroy(cur + 9);
        g4_std::string::Destroy(cur + 8);
        g4_std::string::Destroy(cur + 6);
        if (cur[3] != nullptr)
            opDelete(cur[3]);
        cur += 12; // 48 bytes per item
    }
    if (m_items.m_start != nullptr)
        opDelete(m_items.m_start);
}

// ============================================================================
// StockManager
// ============================================================================

void StockManager::VerifyLayout()
{
    static_assert(sizeof(StockManager) == 0x6c, "StockManager size mismatch");
    static_assert(alignof(StockManager) == 4, "StockManager align mismatch");
    static_assert(offsetof(StockManager, m_field08) == 0x08, "StockManager::m_field08");
    static_assert(offsetof(StockManager, m_activeShopType) == 0x0c, "StockManager::m_activeShopType");
    static_assert(offsetof(StockManager, m_items) == 0x10, "StockManager::m_items");
    static_assert(offsetof(StockManager, m_sections) == 0x1c, "StockManager::m_sections");
    static_assert(offsetof(StockManager, m_sectionCount) == 0x20, "StockManager::m_sectionCount");
    static_assert(offsetof(StockManager, m_flag24) == 0x24, "StockManager::m_flag24");
    static_assert(offsetof(StockManager, m_field28) == 0x28, "StockManager::m_field28");
    static_assert(offsetof(StockManager, m_currencies) == 0x2c, "StockManager::m_currencies");
    static_assert(offsetof(StockManager, m_flag30) == 0x30, "StockManager::m_flag30");
    static_assert(offsetof(StockManager, m_vec34) == 0x34, "StockManager::m_vec34");
    static_assert(offsetof(StockManager, m_vec40) == 0x40, "StockManager::m_vec40");
    static_assert(offsetof(StockManager, m_field4C) == 0x4c, "StockManager::m_field4C");
    static_assert(offsetof(StockManager, m_field50) == 0x50, "StockManager::m_field50");
    static_assert(offsetof(StockManager, m_hashToOidMap) == 0x54, "StockManager::m_hashToOidMap");
}

StockManager *StockManager::GetInstance()
{
    if (byte_20D34B0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D34B0)) != 0)
    {
        new (&dword_20D34C0) StockManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D34B0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_5D43D0), &dword_20D34C0, &unk_20D1280);
    }
    return byte_20D34C4 == 0 ? reinterpret_cast<StockManager *>(&dword_20D34C0) : nullptr;
}

// Binary VA: 0x5ac2e0 (0-arg) / 0x5b54d0 (1-arg)
StockManager::StockManager()
    : m_field08(nullptr)
    , m_activeShopType(-1)
    , m_items{nullptr, nullptr, nullptr}
    , m_sections(nullptr)
    , m_sectionCount(0)
    , m_flag24(false)
    , m_field28(0)
    , m_currencies(nullptr)
    , m_flag30(false)
    , m_vec34{nullptr, nullptr, nullptr}
    , m_vec40{nullptr, nullptr, nullptr}
    , m_field4C(0)
    , m_field50(0)
    , m_hashToOidMap{0, 0, nullptr, &m_hashToOidMap.m_headerColor, &m_hashToOidMap.m_headerColor, 0}
{
    sub_5A8EB0(reinterpret_cast<uint32_t *>(this));
}

// Binary VA: 0x5d43d0 (D1) / 0x5d4450 (D0)
StockManager::~StockManager()
{
    sub_5B7020(reinterpret_cast<uint32_t *>(this));
    g4_std::Rb_tree_int_pair_int_const_int_S_bf339a::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_hashToOidMap)), // G4_PTR32
        m_hashToOidMap.m_parent);
    if (m_vec40.m_start != nullptr)
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(m_vec40.m_start))); // G4_PTR32
    if (m_vec34.m_start != nullptr)
        opDelete(m_vec34.m_start);
    if (m_items.m_start != nullptr)
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(m_items.m_start))); // G4_PTR32
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2049B10, _ZTV12StockManager, 8); // [ZTV] 0x2049b10
G4_BIND_VTABLE(off_205A190, _ZTV19DynamicPriceManager, 8); // [ZTV] 0x205a190
G4_BIND_VTABLE(off_205A250, _ZTV9RNService, 8); // [ZTV] 0x205a250
G4_BIND_VTABLE(off_205A360, _ZTVN4menu12menuEventMgr16MenuEventManagerE, 8); // [ZTV] 0x205a360
G4_BIND_VTABLE(off_205A488, _ZTV19NotificationManager, 8); // [ZTV] 0x205a488
G4_BIND_VTABLE(off_205B540, _ZTV18AchievementManager, 8); // [ZTV] 0x205b540
G4_BIND_VTABLE(off_205B568, _ZTVN18AchievementManager12AchievementsE, 8); // [ZTV] 0x205b568
G4_BIND_VTABLE(off_205B5A8, _ZTVN18AchievementManager8TrophiesE, 8); // [ZTV] 0x205b5a8
G4_BIND_VTABLE(off_205B5E8, _ZTVN18AchievementManager7TattoosE, 8); // [ZTV] 0x205b5e8
G4_BIND_VTABLE(off_205B618, _ZTV10AOEManager, 8); // [ZTV] 0x205b618
// Bound 10 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
