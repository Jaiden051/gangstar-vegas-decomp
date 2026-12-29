#pragma once

#include "Game/CoreStates/CoreUtilDebugTweaker.h"
#include "Game/CoreStates/EngineInterfaces.h"
#include "Game/CoreStates/EventInterfaces.h"
#include "Game/Entity/XmlMap.h"
#include "Game/Spawn/SpawnManagers.h"

#include <cstddef>
#include <cstdint>

// ----------------------------------------------------------------------------
// DebugSwitches (TU20)
// MI bases: glf::Singleton<DebugSwitches> (+0x00, 8 B), XmlMap (+0x08, 12 B).
// Vtables: off_206AD28 [+0, 4 slots] / off_206AD40 [+8, 4 slots, top -8].
// .bss instance: dword_20D65C0, guard: byte_20D65A0.
// sizeof == 48 (0x30), dsize == 48, align == 4.
// ----------------------------------------------------------------------------
class DebugSwitches
    : public glf::Singleton<DebugSwitches>
    , public XmlMap {
public:
    // Nested DebugSwitches::SwitchData (TU20, MI: TweakerRangeType [+0], XmlMap [+4])
    // Vtables: off_206ACE8 [6 slots, top 0] / off_206AD08 [4 slots, top -4].
    // CRITICAL ITANIUM ABI ORDER: ~SwitchData() MUST precede DeclareProperties()!
    // sizeof == 24 (0x18), dsize == 23 (0x17 -- TAIL PAD TRAP), align == 4.
    class SwitchData
        : public TweakerRangeType
        , public XmlMap {
    public:
        SwitchData();
        const char *GetTweakerRangeName() const override; // [0]    0xbc18b0 [g4r_bc18b0]
        ~SwitchData() override;                           // [2..3] D1: 0xbc1b10, D0: 0xbcfd50; Thn4: 0xbc1b00/0xbcfd40
        void DeclareProperties() override;                // [4]    0xb6b600; Thn4: 0xb6b5f0
        void PostLoadProperties() override;               // [5]    0xbc1870 (NOP); Thn4: 0xbc1860 (NOP)

        static void VerifyLayout();

        G4CowStringSlot m_name;      // +0x10 (XML "name")
        bool            m_isOn;      // +0x14 (XML "isOn")
        bool            m_isDevOnly; // +0x15 (XML "IsDevOnly")
        bool            m_flag16;    // +0x16 (dsize == 23, NO trailing pad)
    };

    DebugSwitches();                    // C1: 0xb6b890 (0-arg) / 0xba3920 (1-arg)
    ~DebugSwitches() override;          // [0..1] D1: 0xbbe680, D0: 0xbbe6f0; Thn8: 0xbbe670/0xbbe6e0
    void DeclareProperties() override;  // [2]    0xb6ba60; Thn8: 0xb6ba50
    void PostLoadProperties() override; // [3]    0xbc18d0 (NOP); Thn8: 0xbc18c0 (NOP)

    static DebugSwitches *GetInstance();
    static void VerifyLayout();

    bool        m_isEnabled; // +0x14
    G4RbTreeRaw m_switches;  // +0x18..+0x2f (std::map<std::string, SwitchData>)
};

// ----------------------------------------------------------------------------
// Trace (TU19 / Core/XmlData/DataManager.cpp)
// MI bases: glf::Singleton<Trace> (+0x00, 8 B), XmlMap (+0x08, 12 B).
// Vtables: off_20693A8 [+0, 4 slots] / off_20693C0 [+8, 4 slots, top -8].
// .bss instance: dword_20DCB40, guard: byte_20DCB30.
// sizeof == 48 (0x30), dsize == 45 (0x2d -- NO trailing pad), align == 4.
// ----------------------------------------------------------------------------
class Trace
    : public glf::Singleton<Trace>
    , public XmlMap {
public:
    // Nested Trace::ScopeData (TU19, MI: TweakerRangeType [+0], XmlMap [+4])
    // Vtables: off_2069368 [6 slots, top 0] / off_2069388 [4 slots, top -4].
    // sizeof == 40 (0x28), dsize == 40, align == 4.
    class ScopeData
        : public TweakerRangeType
        , public XmlMap {
    public:
        ScopeData();
        const char *GetTweakerRangeName() const override; // [0]    0xaf4730 [g4r_af4730]
        void DeclareProperties() override;                // [2]    0xa988b0; Thn4: 0xa988a0
        void PostLoadProperties() override;               // [3]    0xaf4720 (NOP); Thn4: 0xaf4710 (NOP)
        ~ScopeData() override;                            // [4..5] D1: 0xaf56e0, D0: 0xafa370; Thn4: 0xaf56d0/0xafa360

        static void VerifyLayout();

        uint32_t        m_field10;     // +0x10
        G4CowStringSlot m_scope;       // +0x14 (XML "scope")
        bool            m_isInConsole; // +0x18 (XML "is_in_console")
        bool            m_isOnScreen;  // +0x19 (XML "is_on_screen"; +2 pad)
        G4CowStringSlot m_dbgTabName;  // +0x1c (XML "dbgtabname")
        G4CowStringSlot m_filename;    // +0x20 (XML "filename")
        uint32_t        m_field24;     // +0x24
    };

    Trace();                            // C1: 0xaa6390
    ~Trace() override;                  // [0..1] D1: 0xad4410, D0: 0xad44c0; Thn8: 0xad4400/0xad44b0
    void DeclareProperties() override;  // [2]    0xa96c90; Thn8: 0xa96c80
    void PostLoadProperties() override; // [3]    0xaf4750 (NOP); Thn8: 0xaf4740 (NOP)

    static Trace *GetInstance();
    static void VerifyLayout();

    G4RbTreeRaw m_scopes; // +0x14..+0x2b (std::map<std::string, ScopeData>)
    bool        m_flag2C; // +0x2c (dsize == 45, NO trailing pad)
};
