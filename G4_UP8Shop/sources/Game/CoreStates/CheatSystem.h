#pragma once

#include "Game/Camera/Camera.h"
#include "Game/HUD/HudElement.h"

#include <cstddef>
#include <cstdint>

// ============================================================================
// Phase 2 Slice #41 (Wave 20B): Cheat System Family (TU20)
// 10 zero-PCH vtable classes + Cheat::CheatItemInfo (10 sub-vtables).
// Matches DFD:13108 `struct Cheat;` tag; all 8 concrete subclasses + CheatMenu
// have 0 DFD entries. Note CheatAchievement (off_206AAA8) is NEW in v1.8.2f.
// ============================================================================

class CheatMenu;

// 1. struct Cheat (TU20, DFD:13108 `struct` tag, abstract, off_206AA68 [7 slots; pure 2,3,6])
// sizeof == 28 (0x1c), dsize == 28, align == 4.
struct Cheat {
    // Non-virtual entry stored via pointer in Cheat::m_items (stride 12 B).
    struct CheatItemInfo {
        G4CowStringSlot m_name; // +0x00
        int32_t         m_id;   // +0x04
        void          (*m_cb)(); // +0x08
    };

    Cheat(const char *name, bool sorted);
    virtual ~Cheat();                                              // [0..1] D1: 0xb6e510, D0: 0xb71870
    virtual int32_t GetListCapacity() const = 0;                   // [2] pure
    virtual void OnItemSelected(int32_t idx) = 0;                  // [3] pure
    virtual void Sort();                                           // [4] 0xbd23c0
    virtual int32_t GetSubItemValue(const char *s, int32_t i);     // [5] 0xbc1a50 (returns -1)
    virtual void DoLoadItemsName() = 0;                            // [6] pure

    static void VerifyLayout();

    G4CowStringSlot m_name;   // +0x04 (destroyed in D1)
    bool            m_sorted; // +0x08 (+3 B pad)
    G4VectorRaw     m_items;  // +0x0c..+0x17 (std::vector<CheatItemInfo*>)
    G4CowStringSlot m_filter; // +0x18 (destroyed in D1)
};

// 2. CheatAchievement (TU20, NEW in v1.8.2f, off_206AAA8 [7 slots])
// sizeof == 28 (0x1c), dsize == 28, align == 4.
class CheatAchievement : public Cheat {
public:
    explicit CheatAchievement(const char *name);
    ~CheatAchievement() override;                // [0..1] D1: 0xb716d0, D0: 0xb71c20
    int32_t GetListCapacity() const override;    // [2] 0xb66300
    void OnItemSelected(int32_t idx) override;   // [3] 0xb68000
    void DoLoadItemsName() override;             // [6] 0xba0d20

    static void VerifyLayout();
};

// 3. CheatCommand (TU20, off_206AAE8 [7 slots])
// sizeof == 368 (0x170), dsize == 368, align == 4. (alloc sub_4EBBF0(0x170, 1))
class CheatCommand : public Cheat {
public:
    explicit CheatCommand(const char *name);
    ~CheatCommand() override;                    // [0..1] D1: 0xb71ba0, D0: 0xb71d40
    int32_t GetListCapacity() const override;    // [2] 0xb66320 (returns 85)
    void OnItemSelected(int32_t idx) override;   // [3] 0xb66330
    void DoLoadItemsName() override;             // [6] 0xba1020

    static void VerifyLayout();

    uint32_t m_cmdFlags[85]; // +0x1c..+0x16f (85 * 4 = 340 B; NOT zeroed in ctor)
};

// 4. CheatDebugSwitch (TU20, off_206AB28 [7 slots])
// sizeof == 28 (0x1c), dsize == 28, align == 4.
class CheatDebugSwitch : public Cheat {
public:
    explicit CheatDebugSwitch(const char *name);
    ~CheatDebugSwitch() override;                // [0..1] D1: 0xb71b20, D0: 0xb71f80
    int32_t GetListCapacity() const override;    // [2] 0xb6ec90
    void OnItemSelected(int32_t idx) override;   // [3] 0xba4360
    void DoLoadItemsName() override;             // [6] 0xba0e00

    static void VerifyLayout();
};

// 5. CheatGrapher (TU20, off_206AB68 [7 slots])
// sizeof == 28 (0x1c), dsize == 28, align == 4.
class CheatGrapher : public Cheat {
public:
    explicit CheatGrapher(const char *name);
    ~CheatGrapher() override;                    // [0..1] D1: 0xb71aa0, D0: 0xb71cb0
    int32_t GetListCapacity() const override;    // [2] 0xb92620
    void OnItemSelected(int32_t idx) override;   // [3] 0xb925c0
    void DoLoadItemsName() override;             // [6] 0xba0c90 [g4r_ba0c90]

    static void VerifyLayout();
};

// 6. CheatScript (TU20, off_206ABA8 [7 slots])
// sizeof == 28 (0x1c), dsize == 28, align == 4.
class CheatScript : public Cheat {
public:
    explicit CheatScript(const char *name);
    ~CheatScript() override;                     // [0..1] D1: 0xb71750, D0: 0xb71ef0
    int32_t GetListCapacity() const override;    // [2] 0xb66360
    void OnItemSelected(int32_t idx) override;   // [3] 0xbc10a0 [g4r_bc10a0]
    void DoLoadItemsName() override;             // [6] 0xbc0fc0 [g4r_bc0fc0]

    static void VerifyLayout();
};

// 7. CheatSpawn (TU20, off_206ABE8 [7 slots])
// sizeof == 32 (0x20), dsize == 32, align == 4.
class CheatSpawn : public Cheat {
public:
    CheatSpawn(const char *category, const char *name);
    ~CheatSpawn() override;                      // [0..1] D1: 0xb71a00, D0: 0xb717d0
    int32_t GetListCapacity() const override;    // [2] 0xb6abe0
    void OnItemSelected(int32_t idx) override;   // [3] 0xb73510
    void DoLoadItemsName() override;             // [6] 0xba0b50

    static void VerifyLayout();

    G4CowStringSlot m_category; // +0x1c (init from category, destroyed in D1)
};

// 8. CheatStat (TU20, off_206AC28 [7 slots])
// sizeof == 28 (0x1c), dsize == 28, align == 4.
class CheatStat : public Cheat {
public:
    explicit CheatStat(const char *name);
    ~CheatStat() override;                       // [0..1] D1: 0xb71980, D0: 0xb71dd0
    int32_t GetListCapacity() const override;    // [2] 0xb6ee70
    void OnItemSelected(int32_t idx) override;   // [3] 0xb6ed20
    void DoLoadItemsName() override;             // [6] 0xba0a40

    static void VerifyLayout();
};

// 9. CheatTrace (TU20, off_206AC68 [7 slots])
// sizeof == 28 (0x1c), dsize == 28, align == 4.
class CheatTrace : public Cheat {
public:
    explicit CheatTrace(const char *name);
    ~CheatTrace() override;                                        // [0..1] D1: 0xb71900, D0: 0xb71e60
    int32_t GetListCapacity() const override;                      // [2] 0xb6f930
    void OnItemSelected(int32_t idx) override;                     // [3] 0xb6f7d0
    int32_t GetSubItemValue(const char *s, int32_t i) override;    // [5] 0xb6f280
    void DoLoadItemsName() override;                               // [6] 0xba0970

    static void VerifyLayout();
};

// 10. CheatMenu (TU20, off_206AB90 [2 slots])
// TAIL PAD TRAP: sizeof == 40 (0x28), dsize == 37 (0x25 -- NO trailing pad), align == 4.
class CheatMenu {
public:
    CheatMenu();          // C1: 0xbbfe40
    virtual ~CheatMenu(); // [0..1] D1: 0xb72270, D0: 0xb721b0

    static void VerifyLayout();

    G4VectorRaw     m_cheats;       // +0x04..+0x0f (std::vector<Cheat*>, 8 entries)
    G4VectorRaw     m_scriptCheats; // +0x10..+0x1b (std::vector<Cheat*>, 1 entry)
    bool            m_field1C;      // +0x1c (+3 B pad)
    G4CowStringSlot m_filter;       // +0x20 (destroyed in D1)
    bool            m_isOpen;       // +0x24 (dsize == 37, NO trailing pad)
};
