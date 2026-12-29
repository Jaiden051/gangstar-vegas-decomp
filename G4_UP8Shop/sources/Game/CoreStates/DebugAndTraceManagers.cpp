#include "Game/CoreStates/DebugAndTraceManagers.h"

#include "Core/Utils/DecompTypes.h"

#include <new>

namespace {

template <typename Base>
struct TailProbe : public Base {
    uint8_t m_probe;
};

// Local layout of temporary DebugSwitchData constructed in DebugSwitches::DebugSwitches()
// to register its XmlMap reflection schema before discarding the temporary.
struct DebugSwitchDataTemp {
    uint32_t        m_primaryVptr;       // +0x00
    uint32_t        m_xmlMapVptr;        // +0x04
    bool            m_alwaysNeedSymbols; // +0x08
    uint32_t        m_classNameHash;     // +0x0c
    G4CowStringSlot m_name;              // +0x10
    uint8_t         m_flag14;            // +0x14
    uint8_t         m_flag15;            // +0x15
    uint8_t         m_flag16;            // +0x16
};

static_assert(offsetof(DebugSwitchDataTemp, m_xmlMapVptr) == 0x04, "DebugSwitchDataTemp::m_xmlMapVptr");
static_assert(offsetof(DebugSwitchDataTemp, m_name) == 0x10, "DebugSwitchDataTemp::m_name");
static_assert(offsetof(DebugSwitchDataTemp, m_flag14) == 0x14, "DebugSwitchDataTemp::m_flag14");
static_assert(offsetof(DebugSwitchDataTemp, m_flag15) == 0x15, "DebugSwitchDataTemp::m_flag15");
static_assert(offsetof(DebugSwitchDataTemp, m_flag16) == 0x16, "DebugSwitchDataTemp::m_flag16");

static void RegisterBoolXmlProperty(XmlMap *xmlMap, const char *propName, uint32_t fieldOffsetFromXmlMap)
{
    uint32_t *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x10u)));
    *prop = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8)); // G4_PTR32
    const char *label = xmlMap->m_alwaysNeedSymbols ? propName : "NonEmptyString";
    uint32_t allocTag = 0;
    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(prop + 2)), // G4_PTR32
        const_cast<char *>(label),
        static_cast<int>(reinterpret_cast<uintptr_t>(&allocTag))); // G4_PTR32
    prop[1] = fieldOffsetFromXmlMap;
    *reinterpret_cast<uint8_t *>(prop + 3) = 0;
    *prop = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A448)); // G4_PTR32
    sub_A7A910(
        static_cast<int>(reinterpret_cast<uintptr_t>(xmlMap)), // G4_PTR32
        const_cast<char *>(propName),
        static_cast<int>(reinterpret_cast<uintptr_t>(prop))); // G4_PTR32
}

} // namespace

// ============================================================================
// DebugSwitches
// ============================================================================

void DebugSwitches::VerifyLayout()
{
    static_assert(sizeof(DebugSwitches) == 0x30, "DebugSwitches size mismatch");
    static_assert(alignof(DebugSwitches) == 4, "DebugSwitches align mismatch");
    static_assert(offsetof(DebugSwitches, m_isEnabled) == 0x14, "DebugSwitches::m_isEnabled");
    static_assert(offsetof(DebugSwitches, m_switches) == 0x18, "DebugSwitches::m_switches");
}

DebugSwitches *DebugSwitches::GetInstance()
{
    if (byte_20D65A0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D65A0)) != 0)
    {
        new (&dword_20D65C0) DebugSwitches();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D65A0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_BBE680), &dword_20D65C0, &unk_20D1280);
    }
    return byte_20D65C4 == 0 ? reinterpret_cast<DebugSwitches *>(&dword_20D65C0) : nullptr;
}

// Binary VA: 0xb6b890 (0-arg) / 0xba3920 (1-arg)
DebugSwitches::DebugSwitches()
    : XmlMap("DebugSwitches")
    , m_isEnabled(false)
    , m_switches{0, 0, nullptr, &m_switches.m_headerColor, &m_switches.m_headerColor, 0}
{
    sub_A6A9B0(static_cast<int>(reinterpret_cast<uintptr_t>(static_cast<XmlMap *>(this))), 1); // G4_PTR32
    DebugSwitches::DeclareProperties();

    DebugSwitchDataTemp tmp = {};
    tmp.m_primaryVptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2063528)); // G4_PTR32
    sub_A6A8F0(static_cast<int>(reinterpret_cast<uintptr_t>(&tmp.m_xmlMapVptr)), const_cast<char *>("DebugSwitchData")); // G4_PTR32
    tmp.m_primaryVptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_206ACE8)); // G4_PTR32
    tmp.m_xmlMapVptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_206AD08)); // G4_PTR32
    uint32_t allocTag = 0;
    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(&tmp.m_name)), // G4_PTR32
        reinterpret_cast<char *>(&unk_1B15112),
        static_cast<int>(reinterpret_cast<uintptr_t>(&allocTag))); // G4_PTR32
    tmp.m_flag14 = 0;
    tmp.m_flag15 = 1;
    tmp.m_flag16 = 0;
    sub_A6A9B0(static_cast<int>(reinterpret_cast<uintptr_t>(&tmp.m_xmlMapVptr)), 1); // G4_PTR32
    sub_B6B600(static_cast<int>(reinterpret_cast<uintptr_t>(&tmp))); // G4_PTR32
    tmp.m_primaryVptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_206ACE8)); // G4_PTR32
    tmp.m_xmlMapVptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_206AD08)); // G4_PTR32
    g4_std::string::Destroy(&tmp.m_name);
}

// Binary VA: 0xbbe680 (D1) / 0xbbe6f0 (D0); Thn8: 0xbbe670 / 0xbbe6e0
DebugSwitches::~DebugSwitches()
{
    g4_std::Rb_tree_string_pair_string_const_682436::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_switches)), // G4_PTR32
        m_switches.m_parent);
}

// Binary VA: 0xb6ba60; Thn8: 0xb6ba50
void DebugSwitches::DeclareProperties()
{
    RegisterBoolXmlProperty(static_cast<XmlMap *>(this), "isEnable", 12u);
}

// Binary VA: 0xbc18d0 (NOP); Thn8: 0xbc18c0 (NOP)
void DebugSwitches::PostLoadProperties()
{
}

// ============================================================================
// Trace
// ============================================================================

void Trace::VerifyLayout()
{
    static_assert(sizeof(Trace) == 0x30, "Trace size mismatch");
    static_assert(alignof(Trace) == 4, "Trace align mismatch");
    static_assert(offsetof(Trace, m_scopes) == 0x14, "Trace::m_scopes");
    static_assert(offsetof(Trace, m_flag2C) == 0x2c, "Trace::m_flag2C");
    static_assert(offsetof(TailProbe<Trace>, m_probe) == 0x2d, "Trace dsize must be 45");
}

Trace *Trace::GetInstance()
{
    if (byte_20DCB30 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20DCB30)) != 0)
    {
        new (&dword_20DCB40) Trace();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20DCB30));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_AD4410), &dword_20DCB40, &unk_20D1280);
    }
    return byte_20DCB44 == 0 ? reinterpret_cast<Trace *>(&dword_20DCB40) : nullptr;
}

// Binary VA: 0xaa6390
Trace::Trace()
    : XmlMap("Trace")
    , m_scopes{0, 0, nullptr, &m_scopes.m_headerColor, &m_scopes.m_headerColor, 0}
    , m_flag2C(false)
{
    sub_A6A9B0(static_cast<int>(reinterpret_cast<uintptr_t>(static_cast<XmlMap *>(this))), 1); // G4_PTR32
}

// Binary VA: 0xad4410 (D1) / 0xad44c0 (D0); Thn8: 0xad4400 / 0xad44b0
Trace::~Trace()
{
    if (m_scopes.m_nodeCount != 0 && dword_20DCC30 != 0)
    {
        if (G4_VCALL<uint8_t>(dword_20DCC30, 48) != 0)
            G4_VCALL<void>(dword_20DCC30, 8);
        if (dword_20DCC30 != 0)
            G4_VCALL<void>(dword_20DCC30, 4);
        dword_20DCC30 = 0;
    }
    g4_std::Rb_tree_string_pair_string_const_aa16f5::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_scopes)), // G4_PTR32
        m_scopes.m_parent);
}

// Binary VA: 0xa96c90; Thn8: 0xa96c80
void Trace::DeclareProperties()
{
    RegisterBoolXmlProperty(static_cast<XmlMap *>(this), "is_enable", 36u);
}

// Binary VA: 0xaf4750 (NOP); Thn8: 0xaf4740 (NOP)
void Trace::PostLoadProperties()
{
}
