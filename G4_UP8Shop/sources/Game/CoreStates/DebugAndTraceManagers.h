#pragma once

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
    Trace();                            // C1: 0xaa6390
    ~Trace() override;                  // [0..1] D1: 0xad4410, D0: 0xad44c0; Thn8: 0xad4400/0xad44b0
    void DeclareProperties() override;  // [2]    0xa96c90; Thn8: 0xa96c80
    void PostLoadProperties() override; // [3]    0xaf4750 (NOP); Thn8: 0xaf4740 (NOP)

    static Trace *GetInstance();
    static void VerifyLayout();

    G4RbTreeRaw m_scopes; // +0x14..+0x2b (std::map<std::string, ScopeData>)
    bool        m_flag2C; // +0x2c (dsize == 45, NO trailing pad)
};
