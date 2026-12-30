#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "Game/Online/SmallSingletons.h"

#include "Core/Utils/DecompTypes.h"
#include "TinyXmlLegacyDecls.h"
#include "glwebtools/GlWebToolsLegacyDecls.h"

#include <new>

namespace {

template <typename Base>
struct TailProbe : public Base {
    uint8_t m_probe;
};

static void RegisterIntXmlProperty(XmlMap *xmlMap, const char *propName, uint32_t fieldOffsetFromXmlMap, int32_t defaultVal)
{
    const char *label = xmlMap->m_alwaysNeedSymbols ? propName : "NonEmptyString";
    auto *prop = ::new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(SimpleTypeProperty<int32_t>)))))
        SimpleTypeProperty<int32_t>(fieldOffsetFromXmlMap, label, defaultVal);
    sub_A7A910(
        static_cast<int>(reinterpret_cast<uintptr_t>(xmlMap)), // G4_PTR32
        const_cast<char *>(propName),
        static_cast<int>(reinterpret_cast<uintptr_t>(prop))); // G4_PTR32
}

static void DestroyStringVector(G4VectorRaw &vec)
{
    char *end = static_cast<char *>(vec.m_finish);
    char *cur = static_cast<char *>(vec.m_start);
    if (end != cur)
    {
        do
        {
            void *slot = cur;
            cur += 4;
            g4_std::string::Destroy(slot);
        }
        while (end != cur);
        cur = static_cast<char *>(vec.m_start);
    }
    if (cur != nullptr)
        opDelete(cur);
}

} // namespace

// ============================================================================
// 1. ConfigFile
// ============================================================================

void ConfigFile::VerifyLayout()
{
    static_assert(sizeof(ConfigFile) == 0x1c, "ConfigFile size mismatch");
    static_assert(alignof(ConfigFile) == 4, "ConfigFile align mismatch");
    static_assert(offsetof(ConfigFile, m_windowsPosX) == 0x14, "ConfigFile::m_windowsPosX");
    static_assert(offsetof(ConfigFile, m_windowsPosY) == 0x18, "ConfigFile::m_windowsPosY");
}

ConfigFile *ConfigFile::GetInstance()
{
    if (byte_20DE3F0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20DE3F0)) != 0)
    {
        new (&dword_20DE3F8) ConfigFile();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20DE3F0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_B66390), &dword_20DE3F8, &unk_20D1280);
    }
    return byte_20DE3FC == 0 ? reinterpret_cast<ConfigFile *>(&dword_20DE3F8) : nullptr;
}

// Binary VA: 0xba32a0
ConfigFile::ConfigFile()
    : XmlMap("ConfigFile")
    , m_windowsPosX(100)
    , m_windowsPosY(100)
{
    sub_A6A9B0(static_cast<int>(reinterpret_cast<uintptr_t>(static_cast<XmlMap *>(this))), 1); // G4_PTR32
    ConfigFile::DeclareProperties();
}

// Binary VA: 0xb66390 (D1) / 0xb66a70 (D0)
ConfigFile::~ConfigFile()
{
}

// Binary VA: 0xb6bd10
void ConfigFile::DeclareProperties()
{
    RegisterIntXmlProperty(static_cast<XmlMap *>(this), "windows_pos_x", 12u, 100);
    RegisterIntXmlProperty(static_cast<XmlMap *>(this), "windows_pos_y", 16u, 100);
}

// Binary VA: 0xb663d0 (NOP)
void ConfigFile::PostLoadProperties()
{
}

// ============================================================================
// 2. AdsCRMConfig
// ============================================================================

void AdsCRMConfig::VerifyLayout()
{
    static_assert(sizeof(AdsCRMConfig) == 0xa8, "AdsCRMConfig size mismatch");
    static_assert(alignof(AdsCRMConfig) == 4, "AdsCRMConfig align mismatch");
    static_assert(offsetof(AdsCRMConfig, m_configFilename) == 0x08, "AdsCRMConfig::m_configFilename");
    static_assert(offsetof(AdsCRMConfig, m_vec0C) == 0x0c, "AdsCRMConfig::m_vec0C");
    static_assert(offsetof(AdsCRMConfig, m_field18) == 0x18, "AdsCRMConfig::m_field18");
    static_assert(offsetof(AdsCRMConfig, m_str1C) == 0x1c, "AdsCRMConfig::m_str1C");
    static_assert(offsetof(AdsCRMConfig, m_map2C) == 0x2c, "AdsCRMConfig::m_map2C");
    static_assert(offsetof(AdsCRMConfig, m_adultAge) == 0x44, "AdsCRMConfig::m_adultAge");
    static_assert(offsetof(AdsCRMConfig, m_secInt5C) == 0x5c, "AdsCRMConfig::m_secInt5C");
    static_assert(offsetof(AdsCRMConfig, m_strVec6C) == 0x6c, "AdsCRMConfig::m_strVec6C");
    static_assert(offsetof(AdsCRMConfig, m_strVec78) == 0x78, "AdsCRMConfig::m_strVec78");
    static_assert(offsetof(AdsCRMConfig, m_strVec84) == 0x84, "AdsCRMConfig::m_strVec84");
    static_assert(offsetof(AdsCRMConfig, m_secInt98) == 0x98, "AdsCRMConfig::m_secInt98");
    static_assert(offsetof(AdsCRMConfig, m_secIntA0) == 0xa0, "AdsCRMConfig::m_secIntA0");
}

AdsCRMConfig *AdsCRMConfig::GetInstance()
{
    if (byte_20D31D0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D31D0)) != 0)
    {
        new (&dword_20D31E0) AdsCRMConfig();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D31D0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_549580), &dword_20D31E0, &unk_20D1280);
    }
    return byte_20D31E4 == 0 ? reinterpret_cast<AdsCRMConfig *>(&dword_20D31E0) : nullptr;
}

// Binary VA: 0x548620 (inlined C1)
AdsCRMConfig::AdsCRMConfig()
    : m_configFilename{nullptr}
    , m_vec0C{nullptr, nullptr, nullptr}
    , m_field18(-1)
    , m_str1C{nullptr}
    , m_field20(0)
    , m_field24(0)
    , m_field28(0)
    , m_map2C{0, 0, nullptr, &m_map2C.m_headerColor, &m_map2C.m_headerColor, 0}
    , m_adultAge(13)
    , m_field48(1)
    , m_flag4C(false)
    , m_field50(0)
    , m_flag54(false)
    , m_flag55(false)
    , m_flag56(false)
    , m_flag57(false)
    , m_flag58(false)
    , m_secInt5C{0, 0}
    , m_secInt64{0, 0}
    , m_strVec6C{nullptr, nullptr, nullptr}
    , m_strVec78{nullptr, nullptr, nullptr}
    , m_strVec84{nullptr, nullptr, nullptr}
    , m_flag90(false)
    , m_field94(0)
    , m_secInt98{0, 0}
    , m_secIntA0{0, 0}
{
    uint8_t allocTag[2] = {};
    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_configFilename)), // G4_PTR32
        "crmGameConfig.json",
        static_cast<int>(reinterpret_cast<uintptr_t>(&allocTag[1]))); // G4_PTR32
    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_str1C)), // G4_PTR32
        reinterpret_cast<char *>(&unk_1B15112),
        static_cast<int>(reinterpret_cast<uintptr_t>(&allocTag[0]))); // G4_PTR32
    sub_BDECE0(static_cast<int>(reinterpret_cast<uintptr_t>(&m_secInt5C)), 0); // G4_PTR32
    sub_BDECE0(static_cast<int>(reinterpret_cast<uintptr_t>(&m_secInt64)), 0); // G4_PTR32
    uint8_t flagVal = *reinterpret_cast<uint8_t *>(dword_20D90F0 + 540 * dword_20BAD70 + 157) ^ 1u;
    sub_BDECE0(static_cast<int>(reinterpret_cast<uintptr_t>(&m_secInt98)), flagVal); // G4_PTR32
    sub_BDECE0(static_cast<int>(reinterpret_cast<uintptr_t>(&m_secIntA0)), 1); // G4_PTR32
    sub_5DE820(reinterpret_cast<char *>(this));
    sub_5BD9C0(reinterpret_cast<char *>(this));
    sub_5DA910(reinterpret_cast<char *>(this));
}

// Binary VA: 0x549580 (D1) / 0x5496a0 (D0)
AdsCRMConfig::~AdsCRMConfig()
{
    DestroyStringVector(m_strVec84);
    DestroyStringVector(m_strVec78);
    DestroyStringVector(m_strVec6C);
    g4_std::Rb_tree_string_pair_string_const_5e0db3::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_map2C)), // G4_PTR32
        static_cast<uint32_t *>(m_map2C.m_parent));
    g4_std::string::Destroy(&m_str1C);
    char *end = static_cast<char *>(m_vec0C.m_finish);
    char *cur = static_cast<char *>(m_vec0C.m_start);
    if (end != cur)
    {
        do
        {
            char *strSlot = cur + 4;
            cur += 16;
            g4_std::string::Destroy(strSlot);
        }
        while (end != cur);
        cur = static_cast<char *>(m_vec0C.m_start);
    }
    if (cur != nullptr)
        opDelete(cur);
    g4_std::string::Destroy(&m_configFilename);
}

// ============================================================================
// 3. FederationFriendSync
// ============================================================================

void FederationFriendSync::VerifyLayout()
{
    static_assert(sizeof(FederationFriendSync) == 0x1c, "FederationFriendSync size mismatch");
    static_assert(alignof(FederationFriendSync) == 4, "FederationFriendSync align mismatch");
    static_assert(offsetof(FederationFriendSync, m_isSyncing) == 0x05, "FederationFriendSync::m_isSyncing");
    static_assert(offsetof(FederationFriendSync, m_hasFederationResponse) == 0x06, "FederationFriendSync::m_hasFederationResponse");
    static_assert(offsetof(FederationFriendSync, m_federationFailed) == 0x07, "FederationFriendSync::m_federationFailed");
    static_assert(offsetof(FederationFriendSync, m_snsType) == 0x08, "FederationFriendSync::m_snsType");
    static_assert(offsetof(FederationFriendSync, m_friendIds) == 0x0c, "FederationFriendSync::m_friendIds");
    static_assert(offsetof(FederationFriendSync, m_currentIt) == 0x18, "FederationFriendSync::m_currentIt");
}

FederationFriendSync *FederationFriendSync::GetInstance()
{
    if (byte_20D32D0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D32D0)) != 0)
    {
        new (&dword_20D32D8) FederationFriendSync();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D32D0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_542FF0), &dword_20D32D8, &unk_20D1280);
    }
    return byte_20D32DC == 0 ? reinterpret_cast<FederationFriendSync *>(&dword_20D32D8) : nullptr;
}

FederationFriendSync::FederationFriendSync()
    : m_isSyncing(false)
    , m_hasFederationResponse(false)
    , m_federationFailed(false)
    , m_snsType(0)
    , m_friendIds{nullptr, nullptr, nullptr}
    , m_currentIt(nullptr)
{
}

// Binary VA: 0x542ff0 (D1) / 0x543060 (D0)
FederationFriendSync::~FederationFriendSync()
{
    DestroyStringVector(m_friendIds);
}

// ============================================================================
// 4. ForumNewsManager
// ============================================================================

void ForumNewsManager::VerifyLayout()
{
    static_assert(sizeof(ForumNewsManager) == 0x10, "ForumNewsManager size mismatch");
    static_assert(alignof(ForumNewsManager) == 4, "ForumNewsManager align mismatch");
    static_assert(offsetof(ForumNewsManager, m_newsCount) == 0x08, "ForumNewsManager::m_newsCount");
    static_assert(offsetof(ForumNewsManager, m_isUpdated) == 0x0c, "ForumNewsManager::m_isUpdated");
    static_assert(offsetof(TailProbe<ForumNewsManager>, m_probe) == 0x0d, "ForumNewsManager dsize must be 13");
}

ForumNewsManager *ForumNewsManager::GetInstance()
{
    if (byte_20D4160 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4160)) != 0)
    {
        new (&dword_20D4168) ForumNewsManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4160));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_59C4E0), &dword_20D4168, &unk_20D1280);
    }
    return byte_20D416C == 0 ? reinterpret_cast<ForumNewsManager *>(&dword_20D4168) : nullptr;
}

// Binary VA: 0x554890
ForumNewsManager::ForumNewsManager()
    : m_newsCount(-1)
    , m_isUpdated(false)
{
}

// Binary VA: 0x59c4e0 (D1) / 0x59c580 (D0)
ForumNewsManager::~ForumNewsManager()
{
}

// ============================================================================
// 5. EnergyCRMManager
// ============================================================================

void EnergyCRMManager::VerifyLayout()
{
    static_assert(sizeof(EnergyCRMManager) == 0x34, "EnergyCRMManager size mismatch");
    static_assert(alignof(EnergyCRMManager) == 4, "EnergyCRMManager align mismatch");
    static_assert(offsetof(EnergyCRMManager, m_configFilename) == 0x08, "EnergyCRMManager::m_configFilename");
    static_assert(offsetof(EnergyCRMManager, m_field0C) == 0x0c, "EnergyCRMManager::m_field0C");
    static_assert(offsetof(EnergyCRMManager, m_flag10) == 0x10, "EnergyCRMManager::m_flag10");
    static_assert(offsetof(EnergyCRMManager, m_flag11) == 0x11, "EnergyCRMManager::m_flag11");
    static_assert(offsetof(EnergyCRMManager, m_refillCostInDiamonds) == 0x14, "EnergyCRMManager::m_refillCostInDiamonds");
    static_assert(offsetof(EnergyCRMManager, m_maxEnergy) == 0x20, "EnergyCRMManager::m_maxEnergy");
    static_assert(offsetof(EnergyCRMManager, m_energyInCube) == 0x24, "EnergyCRMManager::m_energyInCube");
    static_assert(offsetof(EnergyCRMManager, m_timeToRefillCube) == 0x28, "EnergyCRMManager::m_timeToRefillCube");
    static_assert(offsetof(EnergyCRMManager, m_energyToRunEvent) == 0x2c, "EnergyCRMManager::m_energyToRunEvent");
    static_assert(offsetof(EnergyCRMManager, m_field30) == 0x30, "EnergyCRMManager::m_field30");
}

EnergyCRMManager *EnergyCRMManager::GetInstance()
{
    if (byte_20D4250 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4250)) != 0)
    {
        new (&dword_20D4260) EnergyCRMManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4250));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_77D570), &dword_20D4260, &unk_20D1280);
    }
    return byte_20D4264 == 0 ? reinterpret_cast<EnergyCRMManager *>(&dword_20D4260) : nullptr;
}

// Binary VA: 0x787570
EnergyCRMManager::EnergyCRMManager()
    : m_configFilename{nullptr}
    , m_field0C(0)
    , m_flag10(false)
    , m_flag11(false)
    , m_refillCostInDiamonds{nullptr, nullptr, nullptr}
    , m_maxEnergy(0)
    , m_energyInCube(0)
    , m_timeToRefillCube(0)
    , m_energyToRunEvent(0)
    , m_field30(0)
{
    int allocTag[3] = {};
    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_configFilename)), // G4_PTR32
        "crmGameConfig.json",
        static_cast<int>(reinterpret_cast<uintptr_t>(allocTag))); // G4_PTR32
    sub_787280(reinterpret_cast<uint32_t *>(this));
}

// Binary VA: 0x77d570 (D1) / 0x77d5d0 (D0)
EnergyCRMManager::~EnergyCRMManager()
{
    if (m_refillCostInDiamonds.m_start != nullptr)
        opDelete(m_refillCostInDiamonds.m_start);
    g4_std::string::Destroy(&m_configFilename);
}

// ============================================================================
// 6. DeviceSpecificXmlConfig
// ============================================================================

void DeviceSpecificXmlConfig::VerifyLayout()
{
    static_assert(sizeof(G4TiXmlDocumentRaw) == 0x48, "G4TiXmlDocumentRaw size mismatch");
    static_assert(alignof(G4TiXmlDocumentRaw) == 4, "G4TiXmlDocumentRaw align mismatch");
    static_assert(sizeof(DeviceSpecificXmlConfig) == 0x54, "DeviceSpecificXmlConfig size mismatch");
    static_assert(alignof(DeviceSpecificXmlConfig) == 4, "DeviceSpecificXmlConfig align mismatch");
    static_assert(offsetof(DeviceSpecificXmlConfig, m_document) == 0x08, "DeviceSpecificXmlConfig::m_document");
    static_assert(offsetof(DeviceSpecificXmlConfig, m_deviceElement) == 0x50, "DeviceSpecificXmlConfig::m_deviceElement");
}

DeviceSpecificXmlConfig *DeviceSpecificXmlConfig::GetInstance()
{
    if (byte_20D5350 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5350)) != 0)
    {
        new (&dword_20D5360) DeviceSpecificXmlConfig();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5350));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_5E8920), &dword_20D5360, &unk_20D1280);
    }
    return byte_20D5364 == 0 ? reinterpret_cast<DeviceSpecificXmlConfig *>(&dword_20D5360) : nullptr;
}

DeviceSpecificXmlConfig::DeviceSpecificXmlConfig()
    : m_deviceElement(nullptr)
{
    TiXmlDocument::Construct(reinterpret_cast<TiXmlDocument::Self *>(&m_document), true);
}

// Binary VA: 0x5e8920 (D1) / 0x5e8de0 (D0)
DeviceSpecificXmlConfig::~DeviceSpecificXmlConfig()
{
    TiXmlDocument::Destroy(reinterpret_cast<TiXmlDocument::Self *>(&m_document));
}

// ============================================================================
// 7. DoorClearCache
// ============================================================================

void DoorClearCache::VerifyLayout()
{
    static_assert(sizeof(DoorClearCache) == 0x18, "DoorClearCache size mismatch");
    static_assert(alignof(DoorClearCache) == 4, "DoorClearCache align mismatch");
    static_assert(offsetof(DoorClearCache, m_currentFrame) == 0x08, "DoorClearCache::m_currentFrame");
    static_assert(offsetof(DoorClearCache, m_cachedClearPtr) == 0x0c, "DoorClearCache::m_cachedClearPtr");
    static_assert(offsetof(DoorClearCache, m_expireFrame) == 0x10, "DoorClearCache::m_expireFrame");
    static_assert(offsetof(DoorClearCache, m_ownsPtr) == 0x14, "DoorClearCache::m_ownsPtr");
    static_assert(offsetof(TailProbe<DoorClearCache>, m_probe) == 0x15, "DoorClearCache dsize must be 21");
}

DoorClearCache *DoorClearCache::GetInstance()
{
    if (byte_20D5460 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5460)) != 0)
    {
        new (&dword_20D5468) DoorClearCache();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5460));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_5E8970), &dword_20D5468, &unk_20D1280);
    }
    return byte_20D546C == 0 ? reinterpret_cast<DoorClearCache *>(&dword_20D5468) : nullptr;
}

DoorClearCache::DoorClearCache()
    : m_currentFrame(0)
    , m_cachedClearPtr(nullptr)
    , m_expireFrame(0)
    , m_ownsPtr(false)
{
}

// Binary VA: 0x5e8970 (D1) / 0x5ea440 (D0)
DoorClearCache::~DoorClearCache()
{
    if (m_cachedClearPtr != nullptr && m_ownsPtr)
        sub_5240B0(reinterpret_cast<int *>(m_cachedClearPtr));
}

// ============================================================================
// 8. CountdownTimeManager
// ============================================================================

void CountdownTimeManager::VerifyLayout()
{
    static_assert(sizeof(CountdownTimeManager) == 0x20, "CountdownTimeManager size mismatch");
    static_assert(alignof(CountdownTimeManager) == 4, "CountdownTimeManager align mismatch");
    static_assert(offsetof(CountdownTimeManager, m_countdowns) == 0x08, "CountdownTimeManager::m_countdowns");
}

CountdownTimeManager *CountdownTimeManager::GetInstance()
{
    if (byte_20D60F0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D60F0)) != 0)
    {
        new (&unk_20D6100) CountdownTimeManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D60F0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_AD4B40), &unk_20D6100, &unk_20D1280);
    }
    return byte_20D6104 == 0 ? reinterpret_cast<CountdownTimeManager *>(&unk_20D6100) : nullptr;
}

// Binary VA: 0xaa7ed0
CountdownTimeManager::CountdownTimeManager()
    : m_countdowns{0, 0, nullptr, &m_countdowns.m_headerColor, &m_countdowns.m_headerColor, 0}
{
}

// Binary VA: 0xad4b40 (D1) / 0xad4b90 (D0)
CountdownTimeManager::~CountdownTimeManager()
{
    g4_std::Rb_tree_unsigned_int_const_pair_251852::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_countdowns)), // G4_PTR32
        m_countdowns.m_parent);
}

// ============================================================================
// 9. ConnectStatusLogger
// ============================================================================

void ConnectStatusLogger::VerifyLayout()
{
    static_assert(sizeof(ConnectStatusLogger) == 0x58, "ConnectStatusLogger size mismatch");
    static_assert(alignof(ConnectStatusLogger) == 4, "ConnectStatusLogger align mismatch");
    static_assert(offsetof(ConnectStatusLogger, m_connections) == 0x08, "ConnectStatusLogger::m_connections");
    static_assert(offsetof(ConnectStatusLogger, m_logEndpoint) == 0x10, "ConnectStatusLogger::m_logEndpoint");
    static_assert(offsetof(ConnectStatusLogger, m_str14) == 0x14, "ConnectStatusLogger::m_str14");
    static_assert(offsetof(ConnectStatusLogger, m_str18) == 0x18, "ConnectStatusLogger::m_str18");
    static_assert(offsetof(ConnectStatusLogger, m_str1C) == 0x1c, "ConnectStatusLogger::m_str1C");
    static_assert(offsetof(ConnectStatusLogger, m_flag20) == 0x20, "ConnectStatusLogger::m_flag20");
    static_assert(offsetof(ConnectStatusLogger, m_field24) == 0x24, "ConnectStatusLogger::m_field24");
    static_assert(offsetof(ConnectStatusLogger, m_vec28) == 0x28, "ConnectStatusLogger::m_vec28");
    static_assert(offsetof(ConnectStatusLogger, m_strVec34) == 0x34, "ConnectStatusLogger::m_strVec34");
    static_assert(offsetof(ConnectStatusLogger, m_strVec40) == 0x40, "ConnectStatusLogger::m_strVec40");
    static_assert(offsetof(ConnectStatusLogger, m_strVec4C) == 0x4c, "ConnectStatusLogger::m_strVec4C");
}

ConnectStatusLogger *ConnectStatusLogger::GetInstance()
{
    if (byte_20D2790 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2790)) != 0)
    {
        new (&unk_20D27A0) ConnectStatusLogger();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2790));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_4F4720), &unk_20D27A0, &unk_20D1280);
    }
    return byte_20D27A4 == 0 ? reinterpret_cast<ConnectStatusLogger *>(&unk_20D27A0) : nullptr;
}

// Binary VA: 0x527c00
ConnectStatusLogger::ConnectStatusLogger()
{
    g4_ConnectStatusLogger_InitOwnFields(this);
}

// Binary VA: 0x4f4720 (D1) / 0x4f48b0 (D0)
ConnectStatusLogger::~ConnectStatusLogger()
{
    uint32_t *head = reinterpret_cast<uint32_t *>(&m_connections);
    uint32_t *node = static_cast<uint32_t *>(m_connections.m_next);
    if (head != node)
    {
        for (uint32_t *it = node; head != it; it = reinterpret_cast<uint32_t *>(*it))
        {
            if (it[2] != 0)
            {
                auto *conn = reinterpret_cast<glwebtools::UrlConnection::Self *>(static_cast<uintptr_t>(it[2]));
                sub_A70AD0(conn);
                opDelete(conn);
            }
            it[2] = 0;
        }
    }
    DestroyStringVector(m_strVec4C);
    DestroyStringVector(m_strVec40);
    DestroyStringVector(m_strVec34);
    char *end = static_cast<char *>(m_vec28.m_finish);
    char *cur = static_cast<char *>(m_vec28.m_start);
    if (end != cur)
    {
        do
        {
            void *slot = cur;
            cur += 8;
            g4_std::string::Destroy(slot);
        }
        while (end != cur);
        cur = static_cast<char *>(m_vec28.m_start);
    }
    if (cur != nullptr)
        opDelete(cur);
    g4_std::string::Destroy(&m_str1C);
    g4_std::string::Destroy(&m_str18);
    g4_std::string::Destroy(&m_str14);
    g4_std::string::Destroy(&m_logEndpoint);
    node = static_cast<uint32_t *>(m_connections.m_next);
    while (node != head)
    {
        uint32_t *next = reinterpret_cast<uint32_t *>(*node);
        opDelete(node);
        node = next;
    }
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2048460, _ZTV19ConnectStatusLogger, 8); // [ZTV] 0x2048460
G4_BIND_VTABLE(off_2048CF0, _ZTV12AdsCRMConfig, 8); // [ZTV] 0x2048cf0
G4_BIND_VTABLE(off_2048D10, _ZTV20FederationFriendSync, 8); // [ZTV] 0x2048d10
G4_BIND_VTABLE(off_2049508, _ZTV16ForumNewsManager, 8); // [ZTV] 0x2049508
G4_BIND_VTABLE(off_204A790, _ZTV23DeviceSpecificXmlConfig, 8); // [ZTV] 0x204a790
G4_BIND_VTABLE(off_204B158, _ZTV14DoorClearCache, 8); // [ZTV] 0x204b158
G4_BIND_VTABLE(off_205A1E8, _ZTV16EnergyCRMManager, 8); // [ZTV] 0x205a1e8
G4_BIND_VTABLE(off_2069438, _ZTV20CountdownTimeManager, 8); // [ZTV] 0x2069438
G4_BIND_VTABLE(off_206ACA8, _ZTV10ConfigFile, 8); // [ZTV] 0x206aca8
G4_BIND_VTABLE(off_206ACC0, _ZTV10ConfigFile, 32); // [ZTV] 0x206acc0
// Bound 10 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
