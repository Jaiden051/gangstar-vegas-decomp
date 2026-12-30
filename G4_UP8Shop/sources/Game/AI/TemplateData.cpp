#include "Core/Utils/DecompTypes.h"
#include "Game/AI/TemplateData.h"

#include <cstddef>
#include <cstdint>

namespace {

inline int g4_ptr32(const void *p)
{
    return static_cast<int>(reinterpret_cast<uintptr_t>(p)); // G4_PTR32
}

inline void initEmptyRbTree(G4RbTreeRaw &tree)
{
    tree.m_keyComparePad = 0u;
    tree.m_headerColor = 0u;
    tree.m_parent = nullptr;
    tree.m_left = &tree.m_headerColor;
    tree.m_right = &tree.m_headerColor;
    tree.m_nodeCount = 0u;
}

} // namespace

// ============================================================================
// 1. TemplateData (TU18, off_2067B68, sizeof=176)
// ============================================================================

// Binary VA: 0xa3e3d0
TemplateData::TemplateData()
    : XmlMap("TemplateData"),
      m_templateId(-1),
      m_field10(0u),
      m_isVehicle(false),
      m_isCop(false),
      m_type(0u),
      m_typeFlagLo(0u),
      m_typeFlagHi(0u),
      m_weaponInfoId(-1),
      m_projectileInfoId(-1),
      m_gender(0),
      m_isAggressive(false),
      m_faction(0),
      m_cachedStats38{0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u},
      m_propsPopulated(false),
      m_parentTemplate(nullptr)
{
    m_valueMap.m_vptr = &off_204A6A0;
    initEmptyRbTree(m_valueMap.m_map04);
    initEmptyRbTree(m_valueMap.m_map1C);
}

// Binary VA: 0xa8d8e0 (D1) / 0xa8d9c0 (D0)
TemplateData::~TemplateData()
{
    m_valueMap.m_vptr = &off_204A6A0;
    g4_std::Rb_tree_int_pair_int_const_Value_ad49a0::M_erase(
        g4_ptr32(&m_valueMap.m_map1C),
        static_cast<uint32_t *>(m_valueMap.m_map1C.m_parent));
    g4_std::Rb_tree_int_pair_int_const_Value_ad49a0::M_erase(
        g4_ptr32(&m_valueMap.m_map04),
        static_cast<uint32_t *>(m_valueMap.m_map04.m_parent));
}

void TemplateData::DeclareProperties() { sub_A7AB20(g4_ptr32(this)); }
void TemplateData::PostLoadProperties() {}
const char *TemplateData::GetName() const { return GetMetaValue("id", false); }
const char *TemplateData::GetParentName() const { return GetMetaValue("parent-id", false); }
const char *TemplateData::GetCppClassName() const { return GetMetaValue("cpp-class", true); }
uint32_t TemplateData::GetType() const { return m_type; }

// Binary VA: 0xa860b0
int64_t TemplateData::GetTypeFlag() const
{
    return static_cast<int64_t>(
        static_cast<uint64_t>(m_typeFlagLo) | (static_cast<uint64_t>(m_typeFlagHi) << 32));
}

bool TemplateData::IsVehicle() const { return m_isVehicle; }
bool TemplateData::IsCop() const { return m_isCop; }
int32_t TemplateData::GetGender() const { return m_gender; }
bool TemplateData::GetIsAggressive() const { return m_isAggressive; }
int32_t TemplateData::GetFaction() const { return m_faction; }
int32_t TemplateData::GetWeaponInfoID() const { return m_weaponInfoId; }

// Binary VA: 0xa86120
void TemplateData::SetTypeFlag(uint32_t typeFlagLo, uint32_t typeFlagHi)
{
    m_typeFlagLo = typeFlagLo;
    m_typeFlagHi = typeFlagHi;
}

VehicleStats *TemplateData::GetVehicleStats()
{
    return reinterpret_cast<VehicleStats *>(static_cast<uintptr_t>(sub_A39BF0(g4_ptr32(this)))); // G4_PTR32
}

MeleeStats *TemplateData::GetMeleeStats()
{
    return reinterpret_cast<MeleeStats *>(sub_A39A20(reinterpret_cast<int *>(this)));
}

ProjectileStats *TemplateData::GetProjectileStats()
{
    return reinterpret_cast<ProjectileStats *>(sub_A39E90(reinterpret_cast<uint32_t *>(this)));
}

void TemplateData::DebugPrint() const { sub_A23B90(g4_ptr32(this)); }
bool TemplateData::IsValid() const { return true; }
void TemplateData::InitParent() { sub_A3A4C0(reinterpret_cast<uint32_t *>(this)); }
bool TemplateData::IsXML() const { return false; }

bool TemplateData::GetResolvedValue(const int32_t &keyHash, bool inherit, ValueMapResult &outResult) const
{
    return static_cast<uint8_t>(sub_A3A150(
        reinterpret_cast<uint32_t *>(const_cast<TemplateData *>(this)),
        const_cast<int32_t *>(&keyHash),
        inherit ? 1 : 0,
        reinterpret_cast<float *>(&outResult))) != 0;
}

const char *TemplateData::GetMetaValue(const char *key, bool inherit) const
{
    return reinterpret_cast<const char *>(static_cast<uintptr_t>(sub_A3DC80(
        reinterpret_cast<uint32_t *>(const_cast<TemplateData *>(this)),
        const_cast<char *>(key),
        inherit ? 1 : 0))); // G4_PTR32
}

void TemplateData::PopulateProps() { sub_A7C810(reinterpret_cast<int *>(this)); }

void TemplateData::VerifyLayout()
{
    static_assert(sizeof(G4ValueMapRaw) == 52, "G4ValueMapRaw size mismatch");
    static_assert(alignof(G4ValueMapRaw) == 4, "G4ValueMapRaw align mismatch");
    static_assert(sizeof(G4PugiXmlNodeHandle) == 4, "G4PugiXmlNodeHandle size mismatch");
    static_assert(sizeof(TemplateData) == 176, "TemplateData size mismatch");
    static_assert(alignof(TemplateData) == 4, "TemplateData align mismatch");
    static_assert(offsetof(TemplateData, m_templateId) == 0x0c, "m_templateId offset mismatch");
    static_assert(offsetof(TemplateData, m_isVehicle) == 0x14, "m_isVehicle offset mismatch");
    static_assert(offsetof(TemplateData, m_isCop) == 0x15, "m_isCop offset mismatch");
    static_assert(offsetof(TemplateData, m_type) == 0x18, "m_type offset mismatch");
    static_assert(offsetof(TemplateData, m_typeFlagLo) == 0x1c, "m_typeFlagLo offset mismatch");
    static_assert(offsetof(TemplateData, m_typeFlagHi) == 0x20, "m_typeFlagHi offset mismatch");
    static_assert(offsetof(TemplateData, m_weaponInfoId) == 0x24, "m_weaponInfoId offset mismatch");
    static_assert(offsetof(TemplateData, m_projectileInfoId) == 0x28, "m_projectileInfoId offset mismatch");
    static_assert(offsetof(TemplateData, m_gender) == 0x2c, "m_gender offset mismatch");
    static_assert(offsetof(TemplateData, m_isAggressive) == 0x30, "m_isAggressive offset mismatch");
    static_assert(offsetof(TemplateData, m_faction) == 0x34, "m_faction offset mismatch");
    static_assert(offsetof(TemplateData, m_cachedStats38) == 0x38, "m_cachedStats38 offset mismatch");
    static_assert(offsetof(TemplateData, m_valueMap) == 0x74, "m_valueMap offset mismatch");
    static_assert(offsetof(TemplateData, m_propsPopulated) == 0xa8, "m_propsPopulated offset mismatch");
    static_assert(offsetof(TemplateData, m_parentTemplate) == 0xac, "m_parentTemplate offset mismatch");
}

// ============================================================================
// 2. TemplateDataFromXML (TU18, off_2067AE8, sizeof=180)
// ============================================================================

// Binary VA: 0xa3de10
TemplateDataFromXML::TemplateDataFromXML()
    : TemplateData(),
      m_xmlNode{nullptr}
{
    sub_B7CCD0(reinterpret_cast<uint32_t *>(&m_xmlNode));
}

TemplateDataFromXML::~TemplateDataFromXML() = default;

bool TemplateDataFromXML::IsValid() const
{
    return static_cast<uint8_t>(sub_A86710(g4_ptr32(this))) != 0;
}

bool TemplateDataFromXML::IsXML() const { return true; }

void TemplateDataFromXML::PopulateProps()
{
    sub_A7DF80(reinterpret_cast<uint32_t *>(this));
}

void TemplateDataFromXML::VerifyLayout()
{
    static_assert(sizeof(TemplateDataFromXML) == 180, "TemplateDataFromXML size mismatch");
    static_assert(alignof(TemplateDataFromXML) == 4, "TemplateDataFromXML align mismatch");
    static_assert(offsetof(TemplateDataFromXML, m_xmlNode) == 0xb0, "m_xmlNode offset mismatch");
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2067AE8, _ZTV19TemplateDataFromXML, 8); // [ZTV] 0x2067ae8
G4_BIND_VTABLE(off_2067B68, _ZTV12TemplateData, 8); // [ZTV] 0x2067b68
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
