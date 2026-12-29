#pragma once

#include "Game/CoreStates/EngineInterfaces.h"
#include "Game/CoreStates/EventInterfaces.h"
#include "Game/Spawn/SpawnManagers.h"

#include <cstddef>
#include <cstdint>

class StatCounters;

namespace menu {
namespace menuEventMgr {
class MenuEventHandler;
}
} // namespace menu

// ----------------------------------------------------------------------------
// AOEManager (TU11, vtable off_205B618 [2 slots])
// .bss instance: unk_20D4D60, guard: byte_20D4D58.
// sizeof == 8 (0x08), dsize == 5 (0x05 -- NO trailing pad), align == 4.
// ----------------------------------------------------------------------------
class AOEManager : public glf::Singleton<AOEManager> {
public:
    AOEManager();           // C1: 0x8082d0
    ~AOEManager() override; // [0..1] D1: 0x7f4170, D0: 0x7f41c0

    static AOEManager *GetInstance();
    static void VerifyLayout();
};

// ----------------------------------------------------------------------------
// AchievementManager (TU11, vtable off_205B540 [2 slots])
// + Nested Classes:
//   - AchievementManager::Achievements (off_205B568 [9 slots], sizeof=24, dsize=21)
//   - AchievementManager::Trophies     (off_205B5A8 [9 slots], sizeof=24, dsize=21)
//   - AchievementManager::Tattoos      (off_205B5E8 [9 slots], sizeof=24, dsize=21)
// .bss instance: unk_20D5DC8, guard: byte_20D5DC0.
// sizeof == 20 (0x14), dsize == 20, align == 4.
// ----------------------------------------------------------------------------
class AchievementManager : public glf::Singleton<AchievementManager> {
public:
    class Achievements {
    public:
        explicit Achievements(int count); // C1: 0x807f70
        virtual ~Achievements();          // [0..1] D1: 0x7f41f0, D0: 0x7f5c60
        virtual int  GetCount() const;                                             // [2] 0x8188d0
        virtual int  GetTotalUnlocked();                                           // [3] 0x7f4030
        virtual void Load();                                                       // [4] 0x7f4000 (NOP)
        virtual void Reset();                                                      // [5] 0x7f4010 (NOP)
        virtual void TestCounterUnlock(const StatCounters &counters);              // [6] 0x7f4020 (NOP)
        virtual bool IsUnlockedOnLoading(int index, const StatCounters &counters); // [7] 0x8188e0
        virtual void Unlock(int index, bool showNotification);                     // [8] 0x8188f0 (NOP)

        static void VerifyLayout();

        int32_t  *m_unlockedCounts;    // +0x04 (new int[count])
        int32_t   m_count;             // +0x08
        G4ListRaw m_pendingList;       // +0x0c..+0x13 (std::list<int>, 8 B)
        bool      m_isUnlockingPaused; // +0x14 (dsize == 21, NO explicit pad)
    };

    class Trophies : public Achievements {
    public:
        Trophies();           // C1: 0x8081d0
        ~Trophies() override; // [0..1] D1: 0x7f5cc0, D0: 0x7f5d10
        void Load() override;                                                       // [4] 0x7f44c0 (g4r_7f44c0)
        void Reset() override;                                                      // [5] 0x7f4440 (g4r_7f4440)
        void TestCounterUnlock(const StatCounters &counters) override;              // [6] 0x7f4710
        bool IsUnlockedOnLoading(int index, const StatCounters &counters) override; // [7] 0x7f4640
        void Unlock(int index, bool showNotification) override;                     // [8] 0x814400

        static void VerifyLayout();
    };

    class Tattoos : public Achievements {
    public:
        Tattoos();           // C1: 0x808250
        ~Tattoos() override; // [0..1] D1: 0x7f5c10, D0: 0x7f5d70
        int  GetCount() const override;                                             // [2] 0x7f4110
        int  GetTotalUnlocked() override;                                           // [3] 0x7f4060
        void Load() override;                                                       // [4] 0x7f4390 (g4r_7f4390)
        void Reset() override;                                                      // [5] 0x7f42d0 (g4r_7f42d0)
        void TestCounterUnlock(const StatCounters &counters) override;              // [6] 0x7f5950
        void Unlock(int index, bool showNotification) override;                     // [8] 0x813890

        static void VerifyLayout();
    };

    AchievementManager();           // C1: 0x8078f0
    ~AchievementManager() override; // [0..1] D1: 0x7f62a0, D0: 0x7f6350

    static AchievementManager *GetInstance();
    static void VerifyLayout();

    Trophies *m_trophies; // +0x08 (24 B heap alloc in C1)
    Tattoos  *m_tattoos;  // +0x0c (24 B heap alloc in C1)
    uint32_t  m_field10;  // +0x10
};

// ----------------------------------------------------------------------------
// NotificationManager (TU10, vtable off_205A488 [2 slots])
// .bss instance: dword_20D6598, guard: byte_20D6590.
// sizeof == 8 (0x08), dsize == 6 (0x06 -- NO trailing pad), align == 4.
// m_flag05 at +0x05 reuses glf::Singleton<T>'s tail padding.
// ----------------------------------------------------------------------------
class NotificationManager : public glf::Singleton<NotificationManager> {
public:
    NotificationManager();           // C1: 0x78b450
    ~NotificationManager() override; // [0..1] D1: 0x7e4990, D0: 0x7e5160

    static NotificationManager *GetInstance();
    static void VerifyLayout();

    bool m_flag05; // +0x05 (reuses glf::Singleton tail pad; dsize == 6)
};

// ----------------------------------------------------------------------------
// RNService (TU10, vtable off_205A250 [2 slots])
// .bss instance: dword_20D12C0, guard: byte_20D12B0.
// sizeof == 32 (0x20), dsize == 29 (0x1d -- NO trailing pad), align == 4.
// m_flag05 at +0x05 reuses glf::Singleton<T>'s tail padding.
// ----------------------------------------------------------------------------
class RNService : public glf::Singleton<RNService> {
public:
    RNService();           // C1: 0x78ba10
    ~RNService() override; // [0..1] D1: 0x77ceb0, D0: 0x77dae0

    static RNService *GetInstance();
    static void VerifyLayout();

    bool            m_flag05;        // +0x05 (reuses glf::Singleton tail pad)
    G4CowStringSlot m_str08;         // +0x08
    bool            m_flag0C;        // +0x0c
    bool            m_flag0D;        // +0x0d
    G4CowStringSlot m_str10;         // +0x10
    bool            m_flag14;        // +0x14
    void           *m_urlConnection; // +0x18 (glwebtools::UrlConnection*)
    bool            m_flag1C;        // +0x1c (dsize == 29, NO trailing pad)
};

// ----------------------------------------------------------------------------
// menu::menuEventMgr::MenuEventManager (TU10, vtable off_205A360 [2 slots])
// .bss instance: unk_20D2B98, guard: byte_20D2B90.
// sizeof == 28 (0x1c), dsize == 28, align == 4.
// ----------------------------------------------------------------------------
namespace menu {
namespace menuEventMgr {

class MenuEventManager : public glf::Singleton<MenuEventManager> {
public:
    MenuEventManager();           // C1: 0x793360
    ~MenuEventManager() override; // [0..1] D1: 0x77d630, D0: 0x77e440

    static MenuEventManager *GetInstance();
    static void VerifyLayout();

    MenuEventHandler *m_handler;       // +0x08
    G4MutexRaw        m_mutex;         // +0x0c (glf::Mutex(0))
    G4VectorRaw       m_pendingEvents; // +0x10..+0x1b (20 B stride)
};

} // namespace menuEventMgr
} // namespace menu

// ----------------------------------------------------------------------------
// DynamicPriceManager (TU10, vtable off_205A190 [2 slots])
// .bss instance: dword_20D41A0, guard: byte_20D4180.
// sizeof == 40 (0x28), dsize == 40, align == 4.
// ----------------------------------------------------------------------------
class DynamicPriceManager : public glf::Singleton<DynamicPriceManager> {
public:
    DynamicPriceManager();           // C1: 0x7852b0
    ~DynamicPriceManager() override; // [0..1] D1: 0x77db60, D0: 0x77dc10

    static DynamicPriceManager *GetInstance();
    static void VerifyLayout();

    G4VectorRaw     m_items;          // +0x08..+0x13 (48 B elements)
    G4VectorRaw     m_promos;         // +0x14..+0x1f
    bool            m_isOnlineActive; // +0x20
    G4CowStringSlot m_xmlPath;        // +0x24
};

// ----------------------------------------------------------------------------
// StockManager (TU03, vtable off_2049B10 [2 slots])
// .bss instance: dword_20D34C0, guard: byte_20D34B0.
// sizeof == 108 (0x6c), dsize == 108, align == 4.
// ----------------------------------------------------------------------------
class StockManager : public glf::Singleton<StockManager> {
public:
    StockManager();           // C1: 0x5ac2e0 (0-arg) / 0x5b54d0 (1-arg)
    ~StockManager() override; // [0..1] D1: 0x5d43d0, D0: 0x5d4450

    static StockManager *GetInstance();
    static void VerifyLayout();

    void       *m_field08;        // +0x08
    int32_t     m_activeShopType; // +0x0c (init -1)
    G4VectorRaw m_items;          // +0x10..+0x1b (std::vector<StockItem*>)
    void       *m_sections;       // +0x1c (heap array of 24 B Section structs)
    int32_t     m_sectionCount;   // +0x20
    bool        m_flag24;         // +0x24
    uint32_t    m_field28;        // +0x28
    void       *m_currencies;     // +0x2c (48 B heap array)
    bool        m_flag30;         // +0x30
    G4VectorRaw m_vec34;          // +0x34..+0x3f
    G4VectorRaw m_vec40;          // +0x40..+0x4b
    uint32_t    m_field4C;        // +0x4c
    uint32_t    m_field50;        // +0x50
    G4RbTreeRaw m_hashToOidMap;   // +0x54..+0x6b (std::map<int, int>)
};
