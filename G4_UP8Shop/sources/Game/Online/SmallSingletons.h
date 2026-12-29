#pragma once

#include "Game/CoreStates/EngineInterfaces.h"
#include "Game/CoreStates/EventInterfaces.h"
#include "Game/Entity/GameObjectInterface.h"
#include "Game/Entity/XmlMap.h"
#include "Game/Persistence/Persistence.h"
#include "Game/Spawn/SpawnManagers.h"

#include <cstddef>
#include <cstdint>

// Raw TiXmlDocument (72 bytes, align 4; vtable off_208DD88).
// Avoids DFD `namespace TiXmlDocument` collision.
struct G4TiXmlDocumentRaw {
    void    *m_vptr;      // +0x00 (off_208DD88)
    uint8_t  m_data[68];  // +0x04..+0x47
};

// ============================================================================
// Wave 18 (Slice #35): 9 Zero-PCH Small Gameplay & CRM Singletons
// ============================================================================

// 1. ConfigFile (TU20, .bss dword_20DE3F8, guard byte_20DE3F0,
//    vtables off_206ACA8 [4 slots, top 0] / off_206ACC0 [4 slots, top -8],
//    sizeof == 28, dsize == 28, align == 4).
class ConfigFile : public glf::Singleton<ConfigFile>, public XmlMap {
public:
    ConfigFile();                        // C1: 0xba32a0
    ~ConfigFile() override;              // +0x00 D1 (0xb66390), +0x04 D0 (0xb66a70); thn-8: 0xb66380 / 0xb66a60
    void DeclareProperties() override;   // +0x08 (0xb6bd10); thn-8: 0xb6bd00
    void PostLoadProperties() override;  // +0x0c (0xb663d0 [NOP]); thn-8: 0xb663c0 [NOP]

    static ConfigFile *GetInstance();
    static void VerifyLayout();

    int32_t m_windowsPosX;               // +0x14 (default 100)
    int32_t m_windowsPosY;               // +0x18 (default 100)
};

// 2. AdsCRMConfig (TU01, .bss dword_20D31E0, guard byte_20D31D0,
//    vtable off_2048CF0 [2 slots], sizeof == 168, dsize == 168, align == 4).
class AdsCRMConfig : public glf::Singleton<AdsCRMConfig> {
public:
    AdsCRMConfig();                      // GetInst+C1: 0x548620
    ~AdsCRMConfig() override;            // +0x00 D1 (0x549580), +0x04 D0 (0x5496a0)

    static AdsCRMConfig *GetInstance();
    static void VerifyLayout();

    G4CowStringSlot m_configFilename;    // +0x08 ("crmGameConfig.json")
    G4VectorRaw     m_vec0C;             // +0x0c..+0x17 (16-byte elements w/ string at +4)
    int32_t         m_field18;           // +0x18 (-1)
    G4CowStringSlot m_str1C;             // +0x1c ("")
    uint32_t        m_field20;           // +0x20
    uint32_t        m_field24;           // +0x24
    uint32_t        m_field28;           // +0x28
    G4RbTreeRaw     m_map2C;             // +0x2c..+0x43 (std::map<std::string, ...>)
    int32_t         m_adultAge;          // +0x44 (default 13)
    int32_t         m_field48;           // +0x48 (default 1)
    bool            m_flag4C;            // +0x4c (+3 pad)
    uint32_t        m_field50;           // +0x50
    bool            m_flag54;            // +0x54
    bool            m_flag55;            // +0x55
    bool            m_flag56;            // +0x56
    bool            m_flag57;            // +0x57
    bool            m_flag58;            // +0x58 (+3 pad)
    G4SecureInt32   m_secInt5C;          // +0x5c..+0x63
    G4SecureInt32   m_secInt64;          // +0x64..+0x6b
    G4VectorRaw     m_strVec6C;          // +0x6c..+0x77 (std::vector<std::string>)
    G4VectorRaw     m_strVec78;          // +0x78..+0x83 (std::vector<std::string>)
    G4VectorRaw     m_strVec84;          // +0x84..+0x8f (std::vector<std::string>)
    bool            m_flag90;            // +0x90 (+3 pad)
    uint32_t        m_field94;           // +0x94
    G4SecureInt32   m_secInt98;          // +0x98..+0x9f
    G4SecureInt32   m_secIntA0;          // +0xa0..+0xa7
};

// 3. FederationFriendSync (TU01, .bss dword_20D32D8, guard byte_20D32D0,
//    vtable off_2048D10 [2 slots], sizeof == 28, dsize == 28, align == 4).
//    TRIPLE +0x05/+0x06/+0x07 tail-pad reuse into glf::Singleton<T>.
class FederationFriendSync : public glf::Singleton<FederationFriendSync> {
public:
    FederationFriendSync();
    ~FederationFriendSync() override;    // +0x00 D1 (0x542ff0), +0x04 D0 (0x543060)

    static FederationFriendSync *GetInstance();
    static void VerifyLayout();

    bool        m_isSyncing;             // +0x05 (reuses Singleton tail pad)
    bool        m_hasFederationResponse; // +0x06 (reuses Singleton tail pad)
    bool        m_federationFailed;      // +0x07 (reuses Singleton tail pad)
    uint32_t    m_snsType;               // +0x08
    G4VectorRaw m_friendIds;             // +0x0c..+0x17 (std::vector<std::string>)
    void       *m_currentIt;             // +0x18
};

// 4. ForumNewsManager (TU02, .bss dword_20D4168, guard byte_20D4160,
//    vtable off_2049508 [2 slots], sizeof == 16, dsize == 13 [TAIL PAD TRAP], align == 4).
class ForumNewsManager : public glf::Singleton<ForumNewsManager> {
public:
    ForumNewsManager();                  // C1: 0x554890
    ~ForumNewsManager() override;        // +0x00 D1 (0x59c4e0), +0x04 D0 (0x59c580)

    static ForumNewsManager *GetInstance();
    static void VerifyLayout();

    int32_t m_newsCount;                 // +0x08 (default -1)
    bool    m_isUpdated;                 // +0x0c (dsize == 13, NO explicit pad)
};

// 5. EnergyCRMManager (TU10, .bss dword_20D4260, guard byte_20D4250,
//    vtable off_205A1E8 [2 slots], sizeof == 52, dsize == 52, align == 4).
class EnergyCRMManager : public glf::Singleton<EnergyCRMManager> {
public:
    EnergyCRMManager();                  // C1: 0x787570
    ~EnergyCRMManager() override;        // +0x00 D1 (0x77d570), +0x04 D0 (0x77d5d0)

    static EnergyCRMManager *GetInstance();
    static void VerifyLayout();

    G4CowStringSlot m_configFilename;       // +0x08 ("crmGameConfig.json")
    uint32_t        m_field0C;              // +0x0c
    bool            m_flag10;               // +0x10
    bool            m_flag11;               // +0x11 (+2 pad)
    G4VectorRaw     m_refillCostInDiamonds; // +0x14..+0x1f (std::vector<int>)
    int32_t         m_maxEnergy;            // +0x20
    int32_t         m_energyInCube;         // +0x24
    int32_t         m_timeToRefillCube;     // +0x28
    int32_t         m_energyToRunEvent;     // +0x2c
    uint32_t        m_field30;              // +0x30
};

// 6. DeviceSpecificXmlConfig (TU03/TU20, .bss dword_20D5360, guard byte_20D5350,
//    vtable off_204A790 [2 slots], sizeof == 84, dsize == 84, align == 4).
class DeviceSpecificXmlConfig : public glf::Singleton<DeviceSpecificXmlConfig> {
public:
    DeviceSpecificXmlConfig();
    ~DeviceSpecificXmlConfig() override; // +0x00 D1 (0x5e8920), +0x04 D0 (0x5e8de0)

    static DeviceSpecificXmlConfig *GetInstance();
    static void VerifyLayout();

    G4TiXmlDocumentRaw m_document;       // +0x08..+0x4f (72 B TiXmlDocument at unk_20D5368)
    void              *m_deviceElement;  // +0x50 (TiXmlElement*)
};

// 7. DoorClearCache (TU03/TU15, .bss dword_20D5468, guard byte_20D5460,
//    vtable off_204B158 [2 slots], sizeof == 24, dsize == 21 [TAIL PAD TRAP], align == 4).
class DoorClearCache : public glf::Singleton<DoorClearCache> {
public:
    DoorClearCache();
    ~DoorClearCache() override;          // +0x00 D1 (0x5e8970), +0x04 D0 (0x5ea440)

    static DoorClearCache *GetInstance();
    static void VerifyLayout();

    uint32_t  m_currentFrame;            // +0x08
    uint8_t  *m_cachedClearPtr;          // +0x0c
    uint32_t  m_expireFrame;             // +0x10
    bool      m_ownsPtr;                 // +0x14 (dsize == 21, NO explicit pad)
};

// 8. CountdownTimeManager (DataManager.cpp/TU19, .bss unk_20D6100, guard byte_20D60F0,
//    vtable off_2069438 [2 slots], sizeof == 32, dsize == 32, align == 4).
class CountdownTimeManager : public glf::Singleton<CountdownTimeManager> {
public:
    CountdownTimeManager();              // C1: 0xaa7ed0
    ~CountdownTimeManager() override;    // +0x00 D1 (0xad4b40), +0x04 D0 (0xad4b90)

    static CountdownTimeManager *GetInstance();
    static void VerifyLayout();

    G4RbTreeRaw m_countdowns;            // +0x08..+0x1f (std::map<unsigned int const, CountdownTime>)
};

// 9. ConnectStatusLogger (TU01, .bss unk_20D27A0, guard byte_20D2790,
//    vtable off_2048460 [2 slots], sizeof == 88, dsize == 88, align == 4).
class ConnectStatusLogger : public glf::Singleton<ConnectStatusLogger> {
public:
    ConnectStatusLogger();               // C1: 0x527c00
    ~ConnectStatusLogger() override;     // +0x00 D1 (0x4f4720), +0x04 D0 (0x4f48b0)

    static ConnectStatusLogger *GetInstance();
    static void VerifyLayout();

    G4ListRaw       m_connections;       // +0x08..+0x0f (std::list<glwebtools::UrlConnection*>)
    G4CowStringSlot m_logEndpoint;       // +0x10 ("logConnectStatus")
    G4CowStringSlot m_str14;             // +0x14
    G4CowStringSlot m_str18;             // +0x18
    G4CowStringSlot m_str1C;             // +0x1c
    bool            m_flag20;            // +0x20 (+3 pad)
    uint32_t        m_field24;           // +0x24
    G4VectorRaw     m_vec28;             // +0x28..+0x33 (8-byte elements w/ string at +0)
    G4VectorRaw     m_strVec34;          // +0x34..+0x3f (std::vector<std::string>)
    G4VectorRaw     m_strVec40;          // +0x40..+0x4b (std::vector<std::string>)
    G4VectorRaw     m_strVec4C;          // +0x4c..+0x57 (std::vector<std::string>)
};

// TU-local helper for large ConnectStatusLogger constructor
void g4_ConnectStatusLogger_InitOwnFields(ConnectStatusLogger *self);
