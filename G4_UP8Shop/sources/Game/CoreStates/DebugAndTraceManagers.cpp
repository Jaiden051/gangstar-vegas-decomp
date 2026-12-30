#include "Game/CoreStates/DebugAndTraceManagers.h"
#include "Game/CoreStates/PropertyAndPhysicsQuery.h"

#include "Core/Utils/DecompTypes.h"

#include <new>

extern "C" int32_t g4r_bc18b0(int32_t g4p_a1);
extern "C" int32_t g4r_af4730(int32_t g4p_a1);

namespace {

template <typename Base>
struct TailProbe : public Base {
    uint8_t m_probe;
};

static void RegisterBoolXmlProperty(XmlMap *xmlMap, const char *propName, uint32_t fieldOffsetFromXmlMap)
{
    const char *label = xmlMap->m_alwaysNeedSymbols ? propName : "NonEmptyString";
    auto *prop = ::new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(SimpleTypeProperty<bool>)))))
        SimpleTypeProperty<bool>(fieldOffsetFromXmlMap, label, false);
    sub_A7A910(
        static_cast<int>(reinterpret_cast<uintptr_t>(xmlMap)), // G4_PTR32
        const_cast<char *>(propName),
        static_cast<int>(reinterpret_cast<uintptr_t>(prop))); // G4_PTR32
}

} // namespace

// ============================================================================
// DebugSwitches::SwitchData
// ============================================================================

void DebugSwitches::SwitchData::VerifyLayout()
{
    static_assert(sizeof(SwitchData) == 0x18, "DebugSwitches::SwitchData size mismatch");
    static_assert(alignof(SwitchData) == 4, "DebugSwitches::SwitchData align mismatch");
    static_assert(offsetof(SwitchData, m_name) == 0x10, "DebugSwitches::SwitchData::m_name");
    static_assert(offsetof(SwitchData, m_isOn) == 0x14, "DebugSwitches::SwitchData::m_isOn");
    static_assert(offsetof(SwitchData, m_isDevOnly) == 0x15, "DebugSwitches::SwitchData::m_isDevOnly");
    static_assert(offsetof(SwitchData, m_flag16) == 0x16, "DebugSwitches::SwitchData::m_flag16");
    static_assert(offsetof(TailProbe<SwitchData>, m_probe) == 0x17, "DebugSwitches::SwitchData dsize must be 23");
}

DebugSwitches::SwitchData::SwitchData()
    : XmlMap("DebugSwitchData")
    , m_name{nullptr}
    , m_isOn(false)
    , m_isDevOnly(true)
    , m_flag16(false)
{
    uint32_t allocTag = 0;
    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_name)), // G4_PTR32
        reinterpret_cast<char *>(&unk_1B15112),
        static_cast<int>(reinterpret_cast<uintptr_t>(&allocTag))); // G4_PTR32
    sub_A6A9B0(static_cast<int>(reinterpret_cast<uintptr_t>(static_cast<XmlMap *>(this))), 1); // G4_PTR32
    SwitchData::DeclareProperties();
}

// Binary VA: 0xbc18b0 -> g4r_bc18b0
const char *DebugSwitches::SwitchData::GetTweakerRangeName() const
{
    return reinterpret_cast<const char *>(static_cast<uintptr_t>(
        static_cast<uint32_t>(g4r_bc18b0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)))))); // G4_PTR32
}

// Binary VA: 0xbc1b10 (D1) / 0xbcfd50 (D0); Thn4: 0xbc1b00 / 0xbcfd40
DebugSwitches::SwitchData::~SwitchData()
{
    g4_std::string::Destroy(&m_name);
}

// Binary VA: 0xb6b600; Thn4: 0xb6b5f0
void DebugSwitches::SwitchData::DeclareProperties()
{
    sub_B6B600(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0xbc1870 (NOP); Thn4: 0xbc1860 (NOP)
void DebugSwitches::SwitchData::PostLoadProperties()
{
}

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

    SwitchData tmp;
    (void)tmp;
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
// Trace::ScopeData
// ============================================================================

void Trace::ScopeData::VerifyLayout()
{
    static_assert(sizeof(ScopeData) == 0x28, "Trace::ScopeData size mismatch");
    static_assert(alignof(ScopeData) == 4, "Trace::ScopeData align mismatch");
    static_assert(offsetof(ScopeData, m_field10) == 0x10, "Trace::ScopeData::m_field10");
    static_assert(offsetof(ScopeData, m_scope) == 0x14, "Trace::ScopeData::m_scope");
    static_assert(offsetof(ScopeData, m_isInConsole) == 0x18, "Trace::ScopeData::m_isInConsole");
    static_assert(offsetof(ScopeData, m_isOnScreen) == 0x19, "Trace::ScopeData::m_isOnScreen");
    static_assert(offsetof(ScopeData, m_dbgTabName) == 0x1c, "Trace::ScopeData::m_dbgTabName");
    static_assert(offsetof(ScopeData, m_filename) == 0x20, "Trace::ScopeData::m_filename");
    static_assert(offsetof(ScopeData, m_field24) == 0x24, "Trace::ScopeData::m_field24");
}

Trace::ScopeData::ScopeData()
    : XmlMap("TraceScopeData")
    , m_field10(0)
    , m_scope{reinterpret_cast<char *>(&dword_213B814)}
    , m_isInConsole(false)
    , m_isOnScreen(false)
    , m_dbgTabName{reinterpret_cast<char *>(&dword_213B814)}
    , m_filename{reinterpret_cast<char *>(&dword_213B814)}
    , m_field24(0)
{
}

// Binary VA: 0xaf4730 -> g4r_af4730
const char *Trace::ScopeData::GetTweakerRangeName() const
{
    return reinterpret_cast<const char *>(static_cast<uintptr_t>(
        static_cast<uint32_t>(g4r_af4730(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)))))); // G4_PTR32
}

// Binary VA: 0xa988b0; Thn4: 0xa988a0
void Trace::ScopeData::DeclareProperties()
{
    sub_A988B0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0xaf4720 (NOP); Thn4: 0xaf4710 (NOP)
void Trace::ScopeData::PostLoadProperties()
{
}

// Binary VA: 0xaf56e0 (D1) / 0xafa370 (D0); Thn4: 0xaf56d0 / 0xafa360
Trace::ScopeData::~ScopeData()
{
    g4_std::string::Destroy(&m_filename);
    g4_std::string::Destroy(&m_dbgTabName);
    g4_std::string::Destroy(&m_scope);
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

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2069368, _ZTVN5Trace9ScopeDataE, 8); // [ZTV] 0x2069368
G4_BIND_VTABLE(off_2069388, _ZTVN5Trace9ScopeDataE, 40); // [ZTV] 0x2069388
G4_BIND_VTABLE(off_20693A8, _ZTV5Trace, 8); // [ZTV] 0x20693a8
G4_BIND_VTABLE(off_20693C0, _ZTV5Trace, 32); // [ZTV] 0x20693c0
G4_BIND_VTABLE(off_206ACE8, _ZTVN13DebugSwitches10SwitchDataE, 8); // [ZTV] 0x206ace8
G4_BIND_VTABLE(off_206AD08, _ZTVN13DebugSwitches10SwitchDataE, 40); // [ZTV] 0x206ad08
G4_BIND_VTABLE(off_206AD28, _ZTV13DebugSwitches, 8); // [ZTV] 0x206ad28
G4_BIND_VTABLE(off_206AD40, _ZTV13DebugSwitches, 32); // [ZTV] 0x206ad40
// Bound 8 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
