#pragma once

#include "Game/Camera/Camera.h"
#include "Game/CoreStates/EngineInterfaces.h"
#include "Game/CoreStates/EventInterfaces.h"
#include "Game/Persistence/Persistence.h"
#include "Game/Spawn/SpawnManagers.h"

#include <cstddef>
#include <cstdint>

class ResourceManager;

// ============================================================================
// Wave 17 (Slice #33): Gameplay & System Singletons (11 zero-PCH classes)
// 10 glf::Singleton<T> / glf::SingletonWithDep singletons + DayTime (IUpdatable)
// ============================================================================

// 1. DebugConsole (TU18, vtable off_2068C90 [2 slots], .bss dword_20D7758, guard byte_20D7750)
// sizeof == 24 (0x18), dsize == 24, align == 4.
class DebugConsole : public glf::Singleton<DebugConsole> {
public:
    DebugConsole();           // C1: 0xa726a0
    ~DebugConsole() override; // [0..1] D1: 0xa23bd0, D0: 0xa38a60

    static DebugConsole *GetInstance();
    static void VerifyLayout();

    G4VectorRaw m_profiles;      // +0x08..+0x13 (std::vector<DebugConsoleProfile*>)
    int32_t     m_activeProfile; // +0x14 (init 0)
};

// 2. BanManager (TU02, vtable off_2049390 [2 slots], .bss dword_20D32A0, guard byte_20D3290)
// sizeof == 48 (0x30), dsize == 48, align == 4.
class BanManager : public glf::Singleton<BanManager> {
public:
    BanManager();           // C1: 0x564440
    ~BanManager() override; // [0..1] D1: 0x574c60, D0: 0x574cc0

    static BanManager *GetInstance();
    static void VerifyLayout();

    G4SecureInt32   m_banVersion; // +0x08..+0x0f (8 B obfuscated int32, sub_BDECE0)
    G4RbTreeRaw     m_banStates;  // +0x10..+0x27 (std::map<BanType, BanState*>, 24 B)
    G4CowStringSlot m_banMessage; // +0x28 (empty std::string rep; destroyed in D1)
    uint32_t        m_field2C;    // +0x2c (init 0)
};

// 3. TimeBasedManager (TU18, vtable off_2067BE8 [2 slots], .bss dword_20D1300, guard byte_20D12E0)
// sizeof == 100 (0x64), dsize == 98 (0x62 -- TAIL PAD TRAP), align == 4.
// Dual C1 clones: 0xa3f880 (1-arg this) & 0xa38770 (0-arg .bss).
class TimeBasedManager : public glf::Singleton<TimeBasedManager> {
public:
    TimeBasedManager();           // C1: 0xa3f880 (1-arg) / 0xa38770 (0-arg)
    ~TimeBasedManager() override; // [0..1] D1: 0xa731a0, D0: 0xa73200

    static TimeBasedManager *GetInstance();
    static void VerifyLayout();

    int32_t     m_debugTimespecSec;  // +0x08 (32-bit timespec.tv_sec, align 4)
    int32_t     m_debugTimespecNsec; // +0x0c (32-bit timespec.tv_nsec)
    bool        m_isDeviceRooted;    // +0x10 (init from getDeviceRooted() != 0)
    bool        m_useDebugTime;      // +0x11 (init false)
    G4RbTreeRaw m_listeners;         // +0x14..+0x2b (std::map<uint32_t, ITimeBasedEventListener*>)
    G4RbTreeRaw m_events;            // +0x2c..+0x43 (std::map<uint32_t, TimeBasedEvent*>)
    int32_t     m_startTime;         // +0x44 (init time(nullptr))
    int32_t     m_lastTime;          // +0x48 (init time(nullptr))
    uint32_t    m_field4C;           // +0x4c (init 0)
    int32_t     m_serverTimeSec;     // +0x50 (init 0)
    uint32_t    m_field54;           // +0x54 (init 0)
    uint32_t    m_field58;           // +0x58 (init 0)
    uint32_t    m_field5C;           // +0x5c (init 0)
    bool        m_flag60;            // +0x60 (init false)
    bool        m_serverTimeSynced;  // +0x61 (dsize == 98, NO explicit trailing pad)
};

// 4. ::DataManager (TU19, vtable off_2069448 [2 slots], .bss dword_20DD600, guard byte_20DD5E0)
// Distinct from xmldata::DataManager.
// sizeof == 132 (0x84), dsize == 132, align == 4.
class DataManager : public glf::SingletonWithDep<DataManager, ResourceManager> {
public:
    class ParentFile;
    class File;
    class Data;
    class Array;
    class Constant;
    class Structure;

    DataManager();           // C1: 0xaa8ef0
    ~DataManager() override; // [0..1] D1: 0xad4bf0, D0: 0xad5320

    static DataManager *GetInstance();
    static void VerifyLayout();

    G4RbTreeRaw m_map08;       // +0x08..+0x1f (24 B)
    G4RbTreeRaw m_map20;       // +0x20..+0x37 (24 B)
    G4RbTreeRaw m_map38;       // +0x38..+0x4f (24 B)
    G4RbTreeRaw m_map50;       // +0x50..+0x67 (24 B)
    uint32_t    m_fields68[7]; // +0x68..+0x83 (7x uint32_t, zeroed in C1)
};

// 5. GameDataFilesMgr (TU01, vtable off_2048910 [2 slots], .bss unk_20D2BC8, guard byte_20D2BC0)
// sizeof == 24 (0x18), dsize == 21 (0x15 -- TAIL PAD TRAP), align == 4.
// Reuses glf::Singleton<T> tail pad at +0x05; C1 delegates to g4r_53c740 w/ vptr preservation.
class GameDataFilesMgr : public glf::Singleton<GameDataFilesMgr> {
public:
    GameDataFilesMgr();           // C1: 0x53c740 -> g4r_53c740
    ~GameDataFilesMgr() override; // [0..1] D1: 0x4efd40, D0: 0x4f58a0

    static GameDataFilesMgr *GetInstance();
    static void VerifyLayout();

    bool        m_flag05;             // +0x05 (reuses glf::Singleton tail pad; init false)
    G4VectorRaw m_files;              // +0x08..+0x13 (std::vector<FileInfo>, 20 B stride)
    bool        m_notEnoughDiskSpace; // +0x14 (init false; dsize == 21, NO explicit pad)
};

// 6. LNService (TU02/TU10, vtable off_2049580 [2 slots], .bss dword_20D41E0, guard byte_20D41C8)
// sizeof == 44 (0x2c), dsize == 44, align == 4.
// Dual C1 clones: 0x7b32e0 (1-arg this) & 0x77f060 (0-arg .bss).
class LNService : public glf::Singleton<LNService> {
public:
    LNService();           // C1: 0x7b32e0 (1-arg) / 0x77f060 (0-arg)
    ~LNService() override; // [0..1] D1: 0x59c730, D0: 0x59cdb0

    static LNService *GetInstance();
    static void VerifyLayout();

    G4VectorRaw m_notifications; // +0x08..+0x13 (52 B elem stride, COW strings at +20/+28)
    G4VectorRaw m_vec14;         // +0x14..+0x1f
    bool        m_initialized;   // +0x20 (init false)
    G4MutexRaw  m_mutex;         // +0x24 (glf::Mutex)
    bool        m_flags28[4];    // +0x28..+0x2b (4x bool, init true)
};

// 7. OpenGraphPoster (TU02, vtable off_20494C8 [2 slots], .bss dword_20D4220, guard byte_20D4218)
// sizeof == 36 (0x24), dsize == 36, align == 4.
class OpenGraphPoster : public glf::Singleton<OpenGraphPoster> {
public:
    OpenGraphPoster();           // C1: 0x561950
    ~OpenGraphPoster() override; // [0..1] D1: 0x552870, D0: 0x552710

    static OpenGraphPoster *GetInstance();
    static void VerifyLayout();

    uint32_t        m_field08;     // +0x08 (init 0)
    G4VectorRaw     m_connections; // +0x0c..+0x17 (std::vector<glwebtools::UrlConnection*>)
    G4MutexRaw      m_mutex;       // +0x18 (glf::Mutex)
    bool            m_gaiaLoaded;  // +0x1c (init false)
    G4CowStringSlot m_url;         // +0x20 (empty std::string rep; destroyed in D1)
};

// 8. VersionUpdater (TU18, vtable off_2067D20 [2 slots], .bss unk_20D2C00, guard byte_20D2BE0)
// sizeof == 56 (0x38), dsize == 53 (0x35 -- TAIL PAD TRAP), align == 4.
class VersionUpdater : public glf::Singleton<VersionUpdater> {
public:
    VersionUpdater();           // C1: 0xa47850
    ~VersionUpdater() override; // [0..1] D1: 0xa70b50, D0: 0xa70c40

    static VersionUpdater *GetInstance();
    static void VerifyLayout();

    int32_t         m_status;        // +0x08 (init from keychain version parse)
    bool            m_flag0C;        // +0x0c (init false)
    void           *m_field10;       // +0x10 (deleted via vtable[1] in D1)
    void           *m_urlConnection; // +0x14 (glwebtools::UrlConnection*, deleted in D1)
    bool            m_flags18[4];    // +0x18..+0x1b (init false)
    G4CowStringSlot m_strings[6];    // +0x1c..+0x33 (6x std::string, destroyed in D1)
    bool            m_flag34;        // +0x34 (init true; dsize == 53, NO explicit pad)
};

// 9. ExecLog (TU01, vtable off_2048900 [2 slots], .bss dword_20D3EA0, guard byte_20D3E80)
// sizeof == 96 (0x60), dsize == 96, align == 4.
// Reuses glf::Singleton<T> tail pad at +0x05.
class ExecLog : public glf::Singleton<ExecLog> {
public:
    ExecLog();           // C1: 0x51f480
    ~ExecLog() override; // [0..1] D1: 0x53c5a0, D0: 0x53c700

    static ExecLog *GetInstance();
    static void VerifyLayout();

    bool            m_flag05;        // +0x05 (reuses glf::Singleton tail pad; init true)
    uint32_t        m_reserved08[2]; // +0x08..+0x0f
    G4CowStringSlot m_str10;         // +0x10 (init "na")
    bool            m_flag14;        // +0x14 (init false)
    G4CowStringSlot m_str18;         // +0x18 (init "na")
    G4CowStringSlot m_str1C;         // +0x1c (init "na")
    int32_t         m_maxEntries;    // +0x20 (init 100)
    G4VectorRaw     m_vec24;         // +0x24..+0x2f
    uint32_t        m_field30;       // +0x30 (init 0)
    bool            m_flag34;        // +0x34 (init false)
    G4RbTreeRaw     m_logStats;      // +0x38..+0x4f (24 B)
    G4VectorRaw     m_callstack;     // +0x50..+0x5b (12 B)
    uint32_t        m_reserved5C;    // +0x5c
};

// 10. DayTime (TU16, vtable off_2064150 [3 slots], .bss dword_20D5540, guard byte_20D5530)
// Base: IUpdatable ONLY (NOT glf::Singleton).
// sizeof == 244 (0xf4), dsize == 244, align == 4.
// +0x0c/+0x14/+0x1c/+0x24 MUST use G4UInt64Raw (align 4) to avoid ARM32 8-byte alignment bloat.
class DayTime : public IUpdatable {
public:
    DayTime();                    // C1: 0x902f90 -> g4r_902f90
    ~DayTime() override;          // [0..1] D1: 0x901820, D0: 0x905d10
    void update(int dt) override; // [2] 0x9274b0

    static DayTime *Get();
    static void VerifyLayout();

    uint32_t        m_field04;         // +0x04
    int32_t         m_phase;           // +0x08 (1=Day, 3=Night)
    G4UInt64Raw     m_currentTimeMs;   // +0x0c..+0x13 (init 27000000 ms)
    G4UInt64Raw     m_previousTimeMs;  // +0x14..+0x1b (init 26999999 ms)
    G4UInt64Raw     m_scaledDeltaTimeMs; // +0x1c..+0x23
    G4UInt64Raw     m_rawDeltaTimeMs;    // +0x24..+0x2b
    float           m_timeScale;         // +0x2c (init 1.0f)
    bool            m_isPaused;          // +0x30 (init false)
    bool            m_needLightUpdate;   // +0x31
    bool            m_flag32;            // +0x32 (init false)
    bool            m_useFixedHour;      // +0x33 (init false)
    float           m_fixedHour;         // +0x34 (init 0.0f)
    uint32_t        m_field38;         // +0x38
    uint32_t        m_field3C;         // +0x3c (init 0)
    bool            m_flag40;          // +0x40 (init false)
    float           m_field44;         // +0x44 (init 1.0f)
    uint32_t        m_field48;         // +0x48
    bool            m_flag4C;          // +0x4c (init false)
    uint32_t        m_field50;         // +0x50 (init 0)
    int32_t         m_field54;         // +0x54 (init 140)
    int32_t         m_field58;         // +0x58 (init 140)
    float           m_skyParams5C[19]; // +0x5c..+0xa7
    uint32_t        m_fieldA8;         // +0xa8 (init 0)
    void           *m_sceneNodes[8];   // +0xac..+0xcb (8x intrusive_ptr)
    uint32_t        m_fieldCC;         // +0xcc
    G4CowStringSlot m_strD0;           // +0xd0
    void           *m_nodeD4;          // +0xd4 (intrusive_ptr)
    uint32_t        m_fieldD8;         // +0xd8 (init 0)
    bool            m_flagDC;          // +0xdc (init false)
    bool            m_forceUpdateOnce;   // +0xdd
    uint32_t        m_fieldE0[3];      // +0xe0..+0xeb (init 0)
    int32_t         m_fieldEC;         // +0xec (init -1)
    int32_t         m_fieldF0;         // +0xf0 (init -1)
};

// 11. FederationService (TU02, vtable off_2049488 [2 slots], .bss unk_20D2580, guard byte_20D2560)
// sizeof == 520 (0x208), dsize == 520, align == 4.
// Triple tail-pad reuse of glf::Singleton<T> at +0x05, +0x06, +0x07.
class FederationService : public glf::Singleton<FederationService> {
public:
    FederationService();           // C1: 0x56e5d0
    ~FederationService() override; // [0..1] D1: 0x57a380, D0: 0x57aab0

    static FederationService *GetInstance();
    static void VerifyLayout();

    bool            m_flag05;            // +0x05 (reuses glf::Singleton tail pad; init false)
    bool            m_flag06;            // +0x06 (reuses glf::Singleton tail pad; init false)
    bool            m_flag07;            // +0x07 (reuses glf::Singleton tail pad; init false)
    uint32_t        m_field08;           // +0x08
    G4MutexRaw      m_mutex0C;           // +0x0c (glf::Mutex(1))
    G4MutexRaw      m_mutex10;           // +0x10 (glf::Mutex(0))
    G4MutexRaw      m_mutex14;           // +0x14 (glf::Mutex(1))
    G4MutexRaw      m_mutex18;           // +0x18 (glf::Mutex(1))
    int32_t         m_loginState;        // +0x1c (init 20)
    uint32_t        m_field20;           // +0x20
    G4CowStringSlot m_str24;             // +0x24
    bool            m_flags28[6];        // +0x28..+0x2d
    uint32_t        m_field30;           // +0x30 (init 0)
    G4CowStringSlot m_str34;             // +0x34
    bool            m_flags38[4];        // +0x38..+0x3b
    uint32_t        m_field3C;           // +0x3c (init 0)
    G4VectorRaw     m_vec40;             // +0x40..+0x4b
    G4VectorRaw     m_jsonResponses[26]; // +0x4c..+0x183
    G4VectorRaw     m_namedJsonValues;   // +0x184..+0x18f
    G4DequeRaw      m_jsonDeque;         // +0x190..+0x1b7
    G4RbTreeRaw     m_dequeMap;          // +0x1b8..+0x1cf
    uint32_t        m_field1D0;          // +0x1d0
    G4RbTreeRaw     m_callbackMap;       // +0x1d4..+0x1eb
    G4ListRaw       m_jsonList;          // +0x1ec..+0x1f3
    int32_t         m_field1F4;          // +0x1f4 (init 5)
    int32_t         m_field1F8;          // +0x1f8 (init 6)
    uint32_t        m_field1FC;          // +0x1fc (init 0)
    bool            m_flag200;           // +0x200 (init false)
    G4CowStringSlot m_str204;            // +0x204
};

// TU-local helpers for large recovered bodies
size_t g4_DebugConsole_InitOwnFields(DebugConsole *self);
int *g4_DataManager_InitDep();
void g4_LNService_InitOwnFields(LNService *self);
void g4_VersionUpdater_InitOwnFields(VersionUpdater *self);
void g4_ExecLog_DestroyOwnFields(ExecLog *self);
void g4_FederationService_InitOwnFields(FederationService *self);
void g4_FederationService_DestroyOwnFields(FederationService *self);
