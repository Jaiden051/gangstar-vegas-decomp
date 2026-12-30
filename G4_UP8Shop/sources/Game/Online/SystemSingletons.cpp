#include "Game/Online/SystemSingletons.h"

#include "Core/Utils/DecompTypes.h"
#include "glwebtools/GlWebToolsLegacyDecls.h"

#include <cstdio>
#include <cstring>
#include <ctime>
#include <new>
#include <sys/mman.h>

extern "C" int32_t g4r_53c740(int32_t g4p_a1);
extern "C" uint32_t *g4r_902f90(uint32_t *g4p_a1);

namespace {

template <typename Base>
struct TailProbe : public Base {
    uint8_t m_probe;
};

} // namespace

// ============================================================================
// 1. DebugConsole
// ============================================================================

void DebugConsole::VerifyLayout()
{
    static_assert(sizeof(DebugConsole) == 0x18, "DebugConsole size mismatch");
    static_assert(alignof(DebugConsole) == 4, "DebugConsole align mismatch");
    static_assert(offsetof(DebugConsole, m_profiles) == 0x08, "DebugConsole::m_profiles");
    static_assert(offsetof(DebugConsole, m_activeProfile) == 0x14, "DebugConsole::m_activeProfile");
}

DebugConsole *DebugConsole::GetInstance()
{
    if (byte_20D7750 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D7750)) != 0)
    {
        new (&dword_20D7758) DebugConsole();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D7750));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_A23BD0), &dword_20D7758, &unk_20D1280);
    }
    return byte_20D775C == 0 ? reinterpret_cast<DebugConsole *>(&dword_20D7758) : nullptr;
}

// Binary VA: 0xa726a0
DebugConsole::DebugConsole()
    : m_profiles{nullptr, nullptr, nullptr}
    , m_activeProfile(0)
{
    g4_DebugConsole_InitOwnFields(this);
}

// Binary VA: 0xa23bd0 (D1) / 0xa38a60 (D0)
DebugConsole::~DebugConsole()
{
    if (m_profiles.m_start != nullptr)
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(m_profiles.m_start))); // G4_PTR32
}

// ============================================================================
// 2. BanManager
// ============================================================================

void BanManager::VerifyLayout()
{
    static_assert(sizeof(BanManager) == 0x30, "BanManager size mismatch");
    static_assert(alignof(BanManager) == 4, "BanManager align mismatch");
    static_assert(offsetof(BanManager, m_banVersion) == 0x08, "BanManager::m_banVersion");
    static_assert(offsetof(BanManager, m_banStates) == 0x10, "BanManager::m_banStates");
    static_assert(offsetof(BanManager, m_banMessage) == 0x28, "BanManager::m_banMessage");
    static_assert(offsetof(BanManager, m_field2C) == 0x2c, "BanManager::m_field2C");
}

BanManager *BanManager::GetInstance()
{
    if (byte_20D3290 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3290)) != 0)
    {
        new (&dword_20D32A0) BanManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3290));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_574C60), &dword_20D32A0, &unk_20D1280);
    }
    return byte_20D32A4 == 0 ? reinterpret_cast<BanManager *>(&dword_20D32A0) : nullptr;
}

// Binary VA: 0x564440
BanManager::BanManager()
    : m_banVersion{0, 0}
    , m_banStates{0, 0, nullptr, &m_banStates.m_headerColor, &m_banStates.m_headerColor, 0}
    , m_banMessage{reinterpret_cast<char *>(&unk_213B814)}
    , m_field2C(0)
{
    sub_BDECE0(static_cast<int>(reinterpret_cast<uintptr_t>(&m_banVersion)), 0); // G4_PTR32
    sub_564040(reinterpret_cast<uint32_t *>(this));
}

// Binary VA: 0x574c60 (D1) / 0x574cc0 (D0)
BanManager::~BanManager()
{
    g4_std::string::Destroy(&m_banMessage);
    g4_std::Rb_tree_BanManager_BanType_pair_0e0e8e::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_banStates)), // G4_PTR32
        m_banStates.m_parent);
}

// ============================================================================
// 3. TimeBasedManager
// ============================================================================

void TimeBasedManager::VerifyLayout()
{
    static_assert(sizeof(TimeBasedManager) == 0x64, "TimeBasedManager size mismatch");
    static_assert(alignof(TimeBasedManager) == 4, "TimeBasedManager align mismatch");
    static_assert(offsetof(TimeBasedManager, m_debugTimespecSec) == 0x08, "TimeBasedManager::m_debugTimespecSec");
    static_assert(offsetof(TimeBasedManager, m_debugTimespecNsec) == 0x0c, "TimeBasedManager::m_debugTimespecNsec");
    static_assert(offsetof(TimeBasedManager, m_isDeviceRooted) == 0x10, "TimeBasedManager::m_isDeviceRooted");
    static_assert(offsetof(TimeBasedManager, m_useDebugTime) == 0x11, "TimeBasedManager::m_useDebugTime");
    static_assert(offsetof(TimeBasedManager, m_listeners) == 0x14, "TimeBasedManager::m_listeners");
    static_assert(offsetof(TimeBasedManager, m_events) == 0x2c, "TimeBasedManager::m_events");
    static_assert(offsetof(TimeBasedManager, m_startTime) == 0x44, "TimeBasedManager::m_startTime");
    static_assert(offsetof(TimeBasedManager, m_lastTime) == 0x48, "TimeBasedManager::m_lastTime");
    static_assert(offsetof(TimeBasedManager, m_field4C) == 0x4c, "TimeBasedManager::m_field4C");
    static_assert(offsetof(TimeBasedManager, m_serverTimeSec) == 0x50, "TimeBasedManager::m_serverTimeSec");
    static_assert(offsetof(TimeBasedManager, m_field54) == 0x54, "TimeBasedManager::m_field54");
    static_assert(offsetof(TimeBasedManager, m_field58) == 0x58, "TimeBasedManager::m_field58");
    static_assert(offsetof(TimeBasedManager, m_field5C) == 0x5c, "TimeBasedManager::m_field5C");
    static_assert(offsetof(TimeBasedManager, m_flag60) == 0x60, "TimeBasedManager::m_flag60");
    static_assert(offsetof(TimeBasedManager, m_serverTimeSynced) == 0x61, "TimeBasedManager::m_serverTimeSynced");
    static_assert(offsetof(TailProbe<TimeBasedManager>, m_probe) == 0x62, "TimeBasedManager dsize must be 98");
}

TimeBasedManager *TimeBasedManager::GetInstance()
{
    if (byte_20D12E0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D12E0)) != 0)
    {
        new (&dword_20D1300) TimeBasedManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D12E0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_A731A0), &dword_20D1300, &unk_20D1280);
    }
    return byte_20D1304 == 0 ? reinterpret_cast<TimeBasedManager *>(&dword_20D1300) : nullptr;
}

// Binary VA: 0xa3f880 (1-arg) / 0xa38770 (0-arg)
TimeBasedManager::TimeBasedManager()
    : m_isDeviceRooted(false)
    , m_useDebugTime(false)
    , m_listeners{0, 0, nullptr, &m_listeners.m_headerColor, &m_listeners.m_headerColor, 0}
    , m_events{0, 0, nullptr, &m_events.m_headerColor, &m_events.m_headerColor, 0}
    , m_startTime(0)
    , m_lastTime(0)
    , m_field4C(0)
    , m_serverTimeSec(0)
    , m_field54(0)
    , m_field58(0)
    , m_field5C(0)
    , m_flag60(false)
{
    time_t now = time(nullptr);
    m_startTime = static_cast<int32_t>(now);
    m_lastTime = static_cast<int32_t>(now);
    m_isDeviceRooted = (getDeviceRooted() != 0);
}

// Binary VA: 0xa731a0 (D1) / 0xa73200 (D0)
TimeBasedManager::~TimeBasedManager()
{
    g4_std::Rb_tree_int_pair_int_const_TimeB_9ad689::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_events)), // G4_PTR32
        m_events.m_parent);
    g4_std::Rb_tree_ITimeBasedEventListener_4be3a2::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_listeners)), // G4_PTR32
        m_listeners.m_parent);
}

// ============================================================================
// 4. ::DataManager
// ============================================================================

void DataManager::VerifyLayout()
{
    using DataManagerBase = glf::SingletonWithDep<DataManager, ResourceManager>;
    static_assert(sizeof(DataManagerBase) == 0x08, "SingletonWithDep size");
    static_assert(offsetof(TailProbe<DataManagerBase>, m_probe) == 0x05, "SingletonWithDep dsize");
    static_assert(sizeof(DataManager) == 0x84, "DataManager size mismatch");
    static_assert(alignof(DataManager) == 4, "DataManager align mismatch");
    static_assert(offsetof(DataManager, m_map08) == 0x08, "DataManager::m_map08");
    static_assert(offsetof(DataManager, m_map20) == 0x20, "DataManager::m_map20");
    static_assert(offsetof(DataManager, m_map38) == 0x38, "DataManager::m_map38");
    static_assert(offsetof(DataManager, m_map50) == 0x50, "DataManager::m_map50");
    static_assert(offsetof(DataManager, m_fields68) == 0x68, "DataManager::m_fields68");
}

DataManager *DataManager::GetInstance()
{
    if (byte_20DD5E0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20DD5E0)) != 0)
    {
        new (&dword_20DD600) DataManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20DD5E0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_AD4BF0), &dword_20DD600, &unk_20D1280);
    }
    return byte_20DD604 == 0 ? reinterpret_cast<DataManager *>(&dword_20DD600) : nullptr;
}

// Binary VA: 0xaa8ef0
DataManager::DataManager()
    : m_map08{0, 0, nullptr, &m_map08.m_headerColor, &m_map08.m_headerColor, 0}
    , m_map20{0, 0, nullptr, &m_map20.m_headerColor, &m_map20.m_headerColor, 0}
    , m_map38{0, 0, nullptr, &m_map38.m_headerColor, &m_map38.m_headerColor, 0}
    , m_map50{0, 0, nullptr, &m_map50.m_headerColor, &m_map50.m_headerColor, 0}
    , m_fields68{0, 0, 0, 0, 0, 0, 0}
{
    g4_DataManager_InitDep();
}

// Binary VA: 0xad4bf0 (D1) / 0xad5320 (D0)
DataManager::~DataManager()
{
    g4_std::Rb_tree_string_pair_string_const_cb7c22::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_map50)), // G4_PTR32
        m_map50.m_parent);
    g4_std::Rb_tree_string_pair_string_const_ddb099::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_map38)), // G4_PTR32
        m_map38.m_parent);
    g4_std::Rb_tree_string_pair_string_const_5429c4::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_map20)), // G4_PTR32
        m_map20.m_parent);
    g4_std::Rb_tree_string_pair_string_const_fa826b::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_map08)), // G4_PTR32
        m_map08.m_parent);
}

// ============================================================================
// 5. GameDataFilesMgr
// ============================================================================

void GameDataFilesMgr::VerifyLayout()
{
    static_assert(sizeof(GameDataFilesMgr) == 0x18, "GameDataFilesMgr size mismatch");
    static_assert(alignof(GameDataFilesMgr) == 4, "GameDataFilesMgr align mismatch");
    static_assert(offsetof(GameDataFilesMgr, m_flag05) == 0x05, "GameDataFilesMgr::m_flag05 (+0x05 tail pad reuse)");
    static_assert(offsetof(GameDataFilesMgr, m_files) == 0x08, "GameDataFilesMgr::m_files");
    static_assert(offsetof(GameDataFilesMgr, m_notEnoughDiskSpace) == 0x14, "GameDataFilesMgr::m_notEnoughDiskSpace");
    static_assert(offsetof(TailProbe<GameDataFilesMgr>, m_probe) == 0x15, "GameDataFilesMgr dsize must be 21");
}

GameDataFilesMgr *GameDataFilesMgr::GetInstance()
{
    if (byte_20D2BC0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2BC0)) != 0)
    {
        new (&unk_20D2BC8) GameDataFilesMgr();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2BC0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_4EFD40), &unk_20D2BC8, &unk_20D1280);
    }
    return byte_20D2BCC == 0 ? reinterpret_cast<GameDataFilesMgr *>(&unk_20D2BC8) : nullptr;
}

// Binary VA: 0x53c740 -> g4r_53c740 (writes legacy vptr once at entry, never reads *this)
GameDataFilesMgr::GameDataFilesMgr()
{
    void *cppVptr = nullptr;
    std::memcpy(&cppVptr, this, sizeof(cppVptr));
    g4r_53c740(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
    std::memcpy(this, &cppVptr, sizeof(cppVptr));
}

// Binary VA: 0x4efd40 (D1) / 0x4f58a0 (D0)
GameDataFilesMgr::~GameDataFilesMgr()
{
    uint8_t *cur = static_cast<uint8_t *>(m_files.m_start);
    uint8_t *end = static_cast<uint8_t *>(m_files.m_finish);
    if (cur != end)
    {
        do
        {
            uint32_t handle = *reinterpret_cast<uint32_t *>(cur + 16);
            if (handle != 0)
            {
                uint8_t *obj = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(handle));
                if (*reinterpret_cast<uint32_t *>(obj + 20) != 0)
                {
                    munmap(*reinterpret_cast<void **>(obj + 8), *reinterpret_cast<uint32_t *>(obj + 12));
                    fclose(*reinterpret_cast<FILE **>(obj + 20));
                    *reinterpret_cast<uint32_t *>(obj + 20) = 0;
                }
                opDelete(obj);
                end = static_cast<uint8_t *>(m_files.m_finish);
            }
            cur += 20;
        }
        while (cur != end);

        cur = static_cast<uint8_t *>(m_files.m_start);
        if (end != cur)
        {
            do
            {
                void *strSlot = cur + 4;
                cur += 20;
                g4_std::string::Destroy(strSlot);
            }
            while (cur != end);
            cur = static_cast<uint8_t *>(m_files.m_start);
        }
    }
    if (cur != nullptr)
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(cur))); // G4_PTR32
}

// ============================================================================
// 6. LNService
// ============================================================================

void LNService::VerifyLayout()
{
    static_assert(sizeof(LNService) == 0x2c, "LNService size mismatch");
    static_assert(alignof(LNService) == 4, "LNService align mismatch");
    static_assert(offsetof(LNService, m_notifications) == 0x08, "LNService::m_notifications");
    static_assert(offsetof(LNService, m_vec14) == 0x14, "LNService::m_vec14");
    static_assert(offsetof(LNService, m_initialized) == 0x20, "LNService::m_initialized");
    static_assert(offsetof(LNService, m_mutex) == 0x24, "LNService::m_mutex");
    static_assert(offsetof(LNService, m_flags28) == 0x28, "LNService::m_flags28");
}

LNService *LNService::GetInstance()
{
    if (byte_20D41C8 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D41C8)) != 0)
    {
        new (&dword_20D41E0) LNService();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D41C8));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_59C730), &dword_20D41E0, &unk_20D1280);
    }
    return byte_20D41E4 == 0 ? reinterpret_cast<LNService *>(&dword_20D41E0) : nullptr;
}

// Binary VA: 0x7b32e0 (1-arg) / 0x77f060 (0-arg)
LNService::LNService()
    : m_notifications{nullptr, nullptr, nullptr}
    , m_vec14{nullptr, nullptr, nullptr}
    , m_initialized(false)
    , m_mutex{nullptr}
    , m_flags28{true, true, true, true}
{
    glf::Mutex::Construct(static_cast<int>(reinterpret_cast<uintptr_t>(&m_mutex)), 0); // G4_PTR32
    g4_LNService_InitOwnFields(this);
}

// Binary VA: 0x59c730 (D1) / 0x59cdb0 (D0)
LNService::~LNService()
{
    glf::Mutex::Destroy(reinterpret_cast<glf::Mutex::Self *>(&m_mutex));
    if (m_vec14.m_start != nullptr)
        opDelete(m_vec14.m_start);
    char *end = static_cast<char *>(m_notifications.m_finish);
    char *cur = static_cast<char *>(m_notifications.m_start);
    if (end != cur)
    {
        do
        {
            g4_std::string::Destroy(cur + 28);
            char *str20 = cur + 20;
            cur += 52;
            g4_std::string::Destroy(str20);
        }
        while (end != cur);
        cur = static_cast<char *>(m_notifications.m_start);
    }
    if (cur != nullptr)
        opDelete(cur);
}

// ============================================================================
// 7. OpenGraphPoster
// ============================================================================

void OpenGraphPoster::VerifyLayout()
{
    static_assert(sizeof(OpenGraphPoster) == 0x24, "OpenGraphPoster size mismatch");
    static_assert(alignof(OpenGraphPoster) == 4, "OpenGraphPoster align mismatch");
    static_assert(offsetof(OpenGraphPoster, m_field08) == 0x08, "OpenGraphPoster::m_field08");
    static_assert(offsetof(OpenGraphPoster, m_connections) == 0x0c, "OpenGraphPoster::m_connections");
    static_assert(offsetof(OpenGraphPoster, m_mutex) == 0x18, "OpenGraphPoster::m_mutex");
    static_assert(offsetof(OpenGraphPoster, m_gaiaLoaded) == 0x1c, "OpenGraphPoster::m_gaiaLoaded");
    static_assert(offsetof(OpenGraphPoster, m_url) == 0x20, "OpenGraphPoster::m_url");
}

OpenGraphPoster *OpenGraphPoster::GetInstance()
{
    if (byte_20D4218 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4218)) != 0)
    {
        new (&dword_20D4220) OpenGraphPoster();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4218));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_552870), &dword_20D4220, &unk_20D1280);
    }
    return byte_20D4224 == 0 ? reinterpret_cast<OpenGraphPoster *>(&dword_20D4220) : nullptr;
}

// Binary VA: 0x561950
OpenGraphPoster::OpenGraphPoster()
    : m_field08(0)
    , m_connections{nullptr, nullptr, nullptr}
    , m_mutex{nullptr}
    , m_gaiaLoaded(false)
    , m_url{nullptr}
{
    int allocDummy = 0;
    glf::Mutex::Construct(static_cast<int>(reinterpret_cast<uintptr_t>(&m_mutex)), 0); // G4_PTR32
    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_url)), // G4_PTR32
        reinterpret_cast<char *>(&unk_1B15112),
        static_cast<int>(reinterpret_cast<uintptr_t>(&allocDummy))); // G4_PTR32
}

// Binary VA: 0x552870 (D1) / 0x552710 (D0)
OpenGraphPoster::~OpenGraphPoster()
{
    glf::Mutex::Self *mtx = reinterpret_cast<glf::Mutex::Self *>(&m_mutex);
    glf::Mutex::Lock(mtx);
    for (auto **it = static_cast<glwebtools::UrlConnection::Self **>(m_connections.m_start);
         it != static_cast<glwebtools::UrlConnection::Self **>(m_connections.m_finish);
         ++it)
    {
        while (sub_A47710(*it) != 0)
        {
            if (++it == static_cast<glwebtools::UrlConnection::Self **>(m_connections.m_finish))
                goto done_cancel;
        }
        sub_A476E0(*it);
    }
done_cancel:
    int idx = 0;
    glf::Mutex::Unlock(mtx);
    glf::Mutex::Lock(mtx);
    auto **dest = static_cast<glwebtools::UrlConnection::Self **>(m_connections.m_start);
    auto **end = static_cast<glwebtools::UrlConnection::Self **>(m_connections.m_finish);
    while (dest != end)
    {
        while (static_cast<unsigned int>(sub_A47710(*dest) - 1) > 1u)
        {
            ++dest;
            ++idx;
            if (dest == static_cast<glwebtools::UrlConnection::Self **>(m_connections.m_finish))
                goto done_erase;
        }
        if (*dest != nullptr)
        {
            auto *conn = *dest;
            sub_A70AD0(conn);
            opDelete(conn);
        }
        *dest = nullptr;
        auto **next = dest + 1;
        auto **curEnd = static_cast<glwebtools::UrlConnection::Self **>(m_connections.m_finish);
        if (curEnd != next && curEnd - next != 0)
        {
            std::memmove(dest, next, 4u * static_cast<size_t>(curEnd - next));
            curEnd = static_cast<glwebtools::UrlConnection::Self **>(m_connections.m_finish);
        }
        end = curEnd - 1;
        m_connections.m_finish = end;
        dest = static_cast<glwebtools::UrlConnection::Self **>(m_connections.m_start) + idx;
    }
done_erase:
    glf::Mutex::Unlock(mtx);
    g4_std::string::Destroy(&m_url);
    glf::Mutex::Destroy(mtx);
    if (m_connections.m_start != nullptr)
        opDelete(m_connections.m_start);
}

// ============================================================================
// 8. VersionUpdater
// ============================================================================

void VersionUpdater::VerifyLayout()
{
    static_assert(sizeof(VersionUpdater) == 0x38, "VersionUpdater size mismatch");
    static_assert(alignof(VersionUpdater) == 4, "VersionUpdater align mismatch");
    static_assert(offsetof(VersionUpdater, m_status) == 0x08, "VersionUpdater::m_status");
    static_assert(offsetof(VersionUpdater, m_flag0C) == 0x0c, "VersionUpdater::m_flag0C");
    static_assert(offsetof(VersionUpdater, m_field10) == 0x10, "VersionUpdater::m_field10");
    static_assert(offsetof(VersionUpdater, m_urlConnection) == 0x14, "VersionUpdater::m_urlConnection");
    static_assert(offsetof(VersionUpdater, m_flags18) == 0x18, "VersionUpdater::m_flags18");
    static_assert(offsetof(VersionUpdater, m_strings) == 0x1c, "VersionUpdater::m_strings");
    static_assert(offsetof(VersionUpdater, m_flag34) == 0x34, "VersionUpdater::m_flag34");
    static_assert(offsetof(TailProbe<VersionUpdater>, m_probe) == 0x35, "VersionUpdater dsize must be 53");
}

VersionUpdater *VersionUpdater::GetInstance()
{
    if (byte_20D2BE0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2BE0)) != 0)
    {
        new (&unk_20D2C00) VersionUpdater();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2BE0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_A70B50), &unk_20D2C00, &unk_20D1280);
    }
    return byte_20D2C04 == 0 ? reinterpret_cast<VersionUpdater *>(&unk_20D2C00) : nullptr;
}

// Binary VA: 0xa47850
VersionUpdater::VersionUpdater()
    : m_status(0)
    , m_flag0C(false)
    , m_field10(nullptr)
    , m_urlConnection(nullptr)
    , m_flags18{false, false, false, false}
    , m_strings{
          {reinterpret_cast<char *>(&dword_213B814)},
          {reinterpret_cast<char *>(&dword_213B814)},
          {reinterpret_cast<char *>(&dword_213B814)},
          {reinterpret_cast<char *>(&dword_213B814)},
          {reinterpret_cast<char *>(&dword_213B814)},
          {reinterpret_cast<char *>(&dword_213B814)},
      }
    , m_flag34(true)
{
    g4_VersionUpdater_InitOwnFields(this);
}

// Binary VA: 0xa70b50 (D1) / 0xa70c40 (D0)
VersionUpdater::~VersionUpdater()
{
    void **conn = static_cast<void **>(m_urlConnection);
    if (conn != nullptr)
    {
        glwebtools::GlWebTools::Destroy(reinterpret_cast<glwebtools::GlWebTools::Self *>(conn + 21));
        if (conn[18] != nullptr)
            opDelete(conn[18]);
        std::_Rb_tree<std::string, std::pair<std::string const, std::string>,
                      std::_Select1st<std::pair<std::string const, std::string>>,
                      std::less<std::string>,
                      std::allocator<std::pair<std::string const, std::string>>>::_M_erase(
            static_cast<int>(reinterpret_cast<uintptr_t>(conn + 12)), // G4_PTR32
            conn[14]);
        g4_std::string::Destroy(conn + 7);
        g4_std::string::Destroy(conn + 6);
        glwebtools::UrlRequest::Destroy(reinterpret_cast<glwebtools::UrlRequest::Self *>(conn + 2));
        glwebtools::UrlConnection::Destroy(reinterpret_cast<glwebtools::UrlConnection::Self *>(conn));
        opDelete(conn);
    }
    if (m_field10 != nullptr)
        G4_VCALL<void>(m_field10, 4); // deleting destructor
    for (int i = 5; i >= 0; --i)
        g4_std::string::Destroy(&m_strings[i]);
}

// ============================================================================
// 9. ExecLog
// ============================================================================

void ExecLog::VerifyLayout()
{
    static_assert(sizeof(ExecLog) == 0x60, "ExecLog size mismatch");
    static_assert(alignof(ExecLog) == 4, "ExecLog align mismatch");
    static_assert(offsetof(ExecLog, m_flag05) == 0x05, "ExecLog::m_flag05 (+0x05 tail pad reuse)");
    static_assert(offsetof(ExecLog, m_reserved08) == 0x08, "ExecLog::m_reserved08");
    static_assert(offsetof(ExecLog, m_str10) == 0x10, "ExecLog::m_str10");
    static_assert(offsetof(ExecLog, m_flag14) == 0x14, "ExecLog::m_flag14");
    static_assert(offsetof(ExecLog, m_str18) == 0x18, "ExecLog::m_str18");
    static_assert(offsetof(ExecLog, m_str1C) == 0x1c, "ExecLog::m_str1C");
    static_assert(offsetof(ExecLog, m_maxEntries) == 0x20, "ExecLog::m_maxEntries");
    static_assert(offsetof(ExecLog, m_vec24) == 0x24, "ExecLog::m_vec24");
    static_assert(offsetof(ExecLog, m_field30) == 0x30, "ExecLog::m_field30");
    static_assert(offsetof(ExecLog, m_flag34) == 0x34, "ExecLog::m_flag34");
    static_assert(offsetof(ExecLog, m_logStats) == 0x38, "ExecLog::m_logStats");
    static_assert(offsetof(ExecLog, m_callstack) == 0x50, "ExecLog::m_callstack");
    static_assert(offsetof(ExecLog, m_reserved5C) == 0x5c, "ExecLog::m_reserved5C");
}

ExecLog *ExecLog::GetInstance()
{
    if (byte_20D3E80 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3E80)) != 0)
    {
        new (&dword_20D3EA0) ExecLog();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3E80));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_53C5A0), &dword_20D3EA0, &unk_20D1280);
    }
    return byte_20D3EA4 == 0 ? reinterpret_cast<ExecLog *>(&dword_20D3EA0) : nullptr;
}

// Binary VA: 0x51f480
ExecLog::ExecLog()
    : m_flag05(true)
    , m_str10{nullptr}
    , m_flag14(false)
    , m_str18{nullptr}
    , m_str1C{nullptr}
    , m_maxEntries(100)
    , m_vec24{nullptr, nullptr, nullptr}
    , m_field30(0)
    , m_flag34(false)
    , m_logStats{0, 0, nullptr, &m_logStats.m_headerColor, &m_logStats.m_headerColor, 0}
    , m_callstack{nullptr, nullptr, nullptr}
{
    uint8_t allocDummy[4] = {};
    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_str10)), // G4_PTR32
        "na",
        static_cast<int>(reinterpret_cast<uintptr_t>(&allocDummy[0]))); // G4_PTR32
    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_str18)), // G4_PTR32
        "na",
        static_cast<int>(reinterpret_cast<uintptr_t>(&allocDummy[1]))); // G4_PTR32
    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_str1C)), // G4_PTR32
        "na",
        static_cast<int>(reinterpret_cast<uintptr_t>(&allocDummy[2]))); // G4_PTR32
}

// Binary VA: 0x53c5a0 (D1) / 0x53c700 (D0)
ExecLog::~ExecLog()
{
    g4_ExecLog_DestroyOwnFields(this);
}

// ============================================================================
// 10. DayTime
// ============================================================================

void DayTime::VerifyLayout()
{
    static_assert(sizeof(DayTime) == 0xf4, "DayTime size mismatch");
    static_assert(alignof(DayTime) == 4, "DayTime align mismatch (ARM32 8-byte align trap)");
    static_assert(offsetof(DayTime, m_field04) == 0x04, "DayTime::m_field04");
    static_assert(offsetof(DayTime, m_phase) == 0x08, "DayTime::m_phase");
    static_assert(offsetof(DayTime, m_currentTimeMs) == 0x0c, "DayTime::m_currentTimeMs");
    static_assert(offsetof(DayTime, m_previousTimeMs) == 0x14, "DayTime::m_previousTimeMs");
    static_assert(offsetof(DayTime, m_timeMs1C) == 0x1c, "DayTime::m_timeMs1C");
    static_assert(offsetof(DayTime, m_timeMs24) == 0x24, "DayTime::m_timeMs24");
    static_assert(offsetof(DayTime, m_timeScale) == 0x2c, "DayTime::m_timeScale");
    static_assert(offsetof(DayTime, m_flag30) == 0x30, "DayTime::m_flag30");
    static_assert(offsetof(DayTime, m_needLightUpdate) == 0x31, "DayTime::m_needLightUpdate");
    static_assert(offsetof(DayTime, m_skyParams5C) == 0x5c, "DayTime::m_skyParams5C");
    static_assert(offsetof(DayTime, m_sceneNodes) == 0xac, "DayTime::m_sceneNodes");
    static_assert(offsetof(DayTime, m_strD0) == 0xd0, "DayTime::m_strD0");
    static_assert(offsetof(DayTime, m_nodeD4) == 0xd4, "DayTime::m_nodeD4");
    static_assert(offsetof(DayTime, m_isInitialized) == 0xdd, "DayTime::m_isInitialized");
    static_assert(offsetof(DayTime, m_fieldEC) == 0xec, "DayTime::m_fieldEC");
    static_assert(offsetof(DayTime, m_fieldF0) == 0xf0, "DayTime::m_fieldF0");
}

DayTime *DayTime::Get()
{
    if (byte_20D5530 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5530)) != 0)
    {
        new (&dword_20D5540) DayTime();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5530));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_901820), &dword_20D5540, &unk_20D1280);
    }
    return reinterpret_cast<DayTime *>(&dword_20D5540);
}

// Binary VA: 0x902f90 -> g4r_902f90 (writes legacy vptr once at entry, never reads *this)
DayTime::DayTime()
{
    void *cppVptr = nullptr;
    std::memcpy(&cppVptr, this, sizeof(cppVptr));
    g4r_902f90(reinterpret_cast<uint32_t *>(this));
    std::memcpy(this, &cppVptr, sizeof(cppVptr));
}

// Binary VA: 0x901820 (D1) / 0x905d10 (D0)
DayTime::~DayTime()
{
    sub_5EDFE0(reinterpret_cast<uint32_t **>(&m_nodeD4));
    g4_std::string::Destroy(&m_strD0);
    auto releaseDirect = [](void *nodePtr) {
        uint32_t *p = static_cast<uint32_t *>(nodePtr);
        if (p != nullptr)
            sub_5459C0(reinterpret_cast<uint32_t *>(
                reinterpret_cast<char *>(p) + *reinterpret_cast<int32_t *>(*p - 16)));
    };
    releaseDirect(m_sceneNodes[7]); // +0xc8 (200)
    releaseDirect(m_sceneNodes[6]); // +0xc4 (196)
    releaseDirect(m_sceneNodes[5]); // +0xc0 (192)
    releaseDirect(m_sceneNodes[4]); // +0xbc (188)
    sub_5EDFE0(reinterpret_cast<uint32_t **>(&m_sceneNodes[3])); // +0xb8 (184)
    releaseDirect(m_sceneNodes[2]); // +0xb4 (180)
    sub_5EDFE0(reinterpret_cast<uint32_t **>(&m_sceneNodes[1])); // +0xb0 (176)
    sub_5EDFE0(reinterpret_cast<uint32_t **>(&m_sceneNodes[0])); // +0xac (172)
}

// Binary VA: 0x9274b0
void DayTime::update(int dt)
{
    sub_9274B0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), dt); // G4_PTR32
}

// ============================================================================
// 11. FederationService
// ============================================================================

void FederationService::VerifyLayout()
{
    static_assert(sizeof(FederationService) == 0x208, "FederationService size mismatch");
    static_assert(alignof(FederationService) == 4, "FederationService align mismatch");
    static_assert(offsetof(FederationService, m_flag05) == 0x05, "FederationService::m_flag05");
    static_assert(offsetof(FederationService, m_flag06) == 0x06, "FederationService::m_flag06");
    static_assert(offsetof(FederationService, m_flag07) == 0x07, "FederationService::m_flag07");
    static_assert(offsetof(FederationService, m_mutex0C) == 0x0c, "FederationService::m_mutex0C");
    static_assert(offsetof(FederationService, m_loginState) == 0x1c, "FederationService::m_loginState");
    static_assert(offsetof(FederationService, m_str24) == 0x24, "FederationService::m_str24");
    static_assert(offsetof(FederationService, m_str34) == 0x34, "FederationService::m_str34");
    static_assert(offsetof(FederationService, m_vec40) == 0x40, "FederationService::m_vec40");
    static_assert(offsetof(FederationService, m_jsonResponses) == 0x4c, "FederationService::m_jsonResponses");
    static_assert(offsetof(FederationService, m_namedJsonValues) == 0x184, "FederationService::m_namedJsonValues");
    static_assert(offsetof(FederationService, m_jsonDeque) == 0x190, "FederationService::m_jsonDeque");
    static_assert(offsetof(FederationService, m_dequeMap) == 0x1b8, "FederationService::m_dequeMap");
    static_assert(offsetof(FederationService, m_callbackMap) == 0x1d4, "FederationService::m_callbackMap");
    static_assert(offsetof(FederationService, m_jsonList) == 0x1ec, "FederationService::m_jsonList");
    static_assert(offsetof(FederationService, m_field1F4) == 0x1f4, "FederationService::m_field1F4");
    static_assert(offsetof(FederationService, m_flag200) == 0x200, "FederationService::m_flag200");
    static_assert(offsetof(FederationService, m_str204) == 0x204, "FederationService::m_str204");
}

FederationService *FederationService::GetInstance()
{
    if (byte_20D2560 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2560)) != 0)
    {
        new (&unk_20D2580) FederationService();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2560));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_57A380), &unk_20D2580, &unk_20D1280);
    }
    return byte_20D2584 == 0 ? reinterpret_cast<FederationService *>(&unk_20D2580) : nullptr;
}

// Binary VA: 0x56e5d0
FederationService::FederationService()
{
    g4_FederationService_InitOwnFields(this);
}

// Binary VA: 0x57a380 (D1) / 0x57aab0 (D0)
FederationService::~FederationService()
{
    g4_FederationService_DestroyOwnFields(this);
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2048900, _ZTV7ExecLog, 8); // [ZTV] 0x2048900
G4_BIND_VTABLE(off_2048910, _ZTV16GameDataFilesMgr, 8); // [ZTV] 0x2048910
G4_BIND_VTABLE(off_2049390, _ZTV10BanManager, 8); // [ZTV] 0x2049390
G4_BIND_VTABLE(off_2049488, _ZTV17FederationService, 8); // [ZTV] 0x2049488
G4_BIND_VTABLE(off_20494C8, _ZTV15OpenGraphPoster, 8); // [ZTV] 0x20494c8
G4_BIND_VTABLE(off_2049580, _ZTV9LNService, 8); // [ZTV] 0x2049580
G4_BIND_VTABLE(off_2064150, _ZTV7DayTime, 8); // [ZTV] 0x2064150
G4_BIND_VTABLE(off_2067BE8, _ZTV16TimeBasedManager, 8); // [ZTV] 0x2067be8
G4_BIND_VTABLE(off_2067D20, _ZTV14VersionUpdater, 8); // [ZTV] 0x2067d20
G4_BIND_VTABLE(off_2068C90, _ZTV12DebugConsole, 8); // [ZTV] 0x2068c90
G4_BIND_VTABLE(off_2069448, _ZTV11DataManager, 8); // [ZTV] 0x2069448
// Bound 11 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
