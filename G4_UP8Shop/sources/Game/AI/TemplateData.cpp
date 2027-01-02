#include "Game/CoreStates/Wave24GameManagerDecls.h"
#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "gaia/GaiaLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Core/Utils/StreamBase.h"
#include "Game/CoreStates/Wave30WorldStreamsAndPhysics.h"
#include "Game/CoreStates/Wave30GlfSubclasses.h"
#include "Game/AI/TU18_TemplateLoaderAndAICamera.h"
#include "Game/AI/TemplateManagers.h"
#include "Game/AI/TemplateData.h"
#include "Game/CoreStates/CoreUtilDebugTweaker.h"
#include "Game/CoreStates/DebugTabsAndTweaks.h"
#include "Game/CoreStates/EventSystem.h"
#include "Game/Entity/XmlMap.h"
#include "Game/Online/SystemSingletons.h"
#include "Game/Rendering/SceneUserDataAndGameplayMisc.h"
#include <new>

#include "Core/Utils/DecompTypes.h"
#include "Game/AI/TemplateData.h"

#include <cstddef>
#include <cstdint>

namespace {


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
        &m_valueMap.m_map1C,
        static_cast<uint32_t *>(m_valueMap.m_map1C.m_parent));
    g4_std::Rb_tree_int_pair_int_const_Value_ad49a0::M_erase(
        &m_valueMap.m_map04,
        static_cast<uint32_t *>(m_valueMap.m_map04.m_parent));
}

void TemplateData::DeclareProperties() { sub_A7AB20(this); }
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
    return static_cast<VehicleStats *>(sub_A39BF0(this));
}

MeleeStats *TemplateData::GetMeleeStats()
{
    return reinterpret_cast<MeleeStats *>(sub_A39A20(reinterpret_cast<int *>(this)));
}

ProjectileStats *TemplateData::GetProjectileStats()
{
    return reinterpret_cast<ProjectileStats *>(sub_A39E90(reinterpret_cast<uint32_t *>(this)));
}

void TemplateData::DebugPrint() const { sub_A23B90(this); }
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
        inherit ? 1 : 0)));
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
    return static_cast<uint8_t>(sub_A86710(this)) != 0;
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

// ============================================================================
// Extracted from TU18_TemplateLoaderAndAICamera.cpp (Wave 3D-1 Pure Move)
// ============================================================================

extern "C" void g4r_a37690(void);
extern "C" void g4r_a3b2f0(void);
extern "C" void g4r_a3e010(void);
extern "C" void g4r_a3e880(void);
extern "C" void g4r_a72fd0(void);
extern "C" void g4r_a7bc00(void);
extern "C" void g4r_a7cc40(void);
extern "C" void g4r_a7e480(void);

// ----------------------------------------------------------------------------
// Function: sub_A18800  (binary VA: 0xa18800)
// Original: sub_A18800
// ----------------------------------------------------------------------------
int sub_A18800(int a1)
{
  return G4_VCALL<int>(a1, 96, "id", 0);
}

// ----------------------------------------------------------------------------
// Function: sub_A18840  (binary VA: 0xa18840)
// Original: sub_A18840
// ----------------------------------------------------------------------------
int sub_A18840(int a1)
{
  return G4_VCALL<int>(a1, 96, "parent-id", 0);
}

// ----------------------------------------------------------------------------
// Function: sub_A18880  (binary VA: 0xa18880)
// Original: sub_A18880
// ----------------------------------------------------------------------------
int sub_A18880(int a1)
{
  return G4_VCALL<int>(a1, 96, "cpp-class", 1);
}



// ----------------------------------------------------------------------------
// Function: sub_A23B90  (binary VA: 0xa23b90)
// Original: sub_A23B90
// ----------------------------------------------------------------------------
int sub_A23B90(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int result;

  for ( result = *(uint32_t *)(a1 + 132); result != a1 + 124; result = sub_19048E0(result) )
    ;
  return result;
}



// ----------------------------------------------------------------------------
// Function: sub_A37690  (binary VA: 0xa37690)
// Original: sub_A37690
// ----------------------------------------------------------------------------
int sub_A37690(int a1, char *a2, char *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_a37690)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_A385D0  (binary VA: 0xa385d0)
// Original: sub_A385D0
// ----------------------------------------------------------------------------
int * sub_A385D0(int *a1, int a2, int a3, int a4, int *a5)
{
  int v7;
  int v8;
  int v9;
  int v11;
  char v12;
  int v13;

  v7 = a2 + 4;
  v12 = 1;
  v11 = v7;
  if ( a3 == 0 && a4 != v7 )
    v12 = *a5 < (int32_t)*(int *)(a4 + 16);
  v8 = opNew(0x18u);
  if ( v8 != -16 )
  {
    v9 = *a5;
    *(uint32_t *)(v8 + 20) = a5[1];
    *(uint32_t *)(v8 + 16) = v9;
  }
  v13 = v8;
  sub_1904970(v12, v8, a4, v11);
  ++*(uint32_t *)(a2 + 20);
  *a1 = v13;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A39A20  (binary VA: 0xa39a20)
// Original: sub_A39A20
// ----------------------------------------------------------------------------
int * sub_A39A20(int *a1)
{
  void *v1;
  bool v2;
  float v3; // xmm0_4
  void *v4;
  float v6;
  float v7;
  float v8;

  v8 = (float)a1[21];
  if ( byte_20D4D00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D00) != 0 )
  {
    sub_8155A0(&unk_20D4D20);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D00);
    __cxa_atexit((void (*)(void *))sub_7F9D00, &unk_20D4D20, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D4D24 == 0 )
    v1 = &unk_20D4D20;
  v6 = sub_8182E0((int)(uintptr_t)(v1), "Melee_WeakStriking", 0);
  v2 = byte_20D4D00 == 0;
  v3 = (float)a1[22];
  a1[23] = (int)((float)(v6 * v8) + 0.5);
  if ( v2 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D00) != 0 )
  {
    sub_8155A0(&unk_20D4D20);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D00);
    __cxa_atexit((void (*)(void *))sub_7F9D00, &unk_20D4D20, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D4D24 == 0 )
    v4 = &unk_20D4D20;
  v7 = sub_8182E0((int)(uintptr_t)(v4), "Melee_StrongStriking", 0);
  a1[24] = (int)((float)(v7 * v3) + 0.5);
  return a1 + 21;
}

// ----------------------------------------------------------------------------
// Function: sub_A39BF0  (binary VA: 0xa39bf0)
// Original: sub_A39BF0
// ----------------------------------------------------------------------------
void *sub_A39BF0(void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  void *v1;
  bool v2;
  float v3; // xmm0_4
  void *v4;
  void *v5;
  void *v6;
  float v8;
  float v9;
  float v10;
  float v11;
  float v12;
  float v13;
  float v14;

  v12 = (float)*(int *)(a1 + 56);
  if ( byte_20D4D00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D00) != 0 )
  {
    sub_8155A0(&unk_20D4D20);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D00);
    __cxa_atexit((void (*)(void *))sub_7F9D00, &unk_20D4D20, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D4D24 == 0 )
    v1 = &unk_20D4D20;
  v8 = sub_8184F0((int)(uintptr_t)(v1), a1);
  v2 = byte_20D4D00 == 0;
  v3 = *(float *)(a1 + 60);
  *(uint32_t *)(a1 + 68) = (int)((float)(v8 * v12) + 0.5);
  if ( v2 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D00) != 0 )
  {
    sub_8155A0(&unk_20D4D20);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D00);
    __cxa_atexit((void (*)(void *))sub_7F9D00, &unk_20D4D20, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D4D24 == 0 )
    v4 = &unk_20D4D20;
  v9 = sub_818410((int)(uintptr_t)(v4), a1);
  v2 = byte_20D4D00 == 0;
  *(float *)(a1 + 72) = v9 * v3;
  v13 = *(float *)(a1 + 60);
  if ( v2 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D00) != 0 )
  {
    sub_8155A0(&unk_20D4D20);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D00);
    __cxa_atexit((void (*)(void *))sub_7F9D00, &unk_20D4D20, &unk_20D1280);
  }
  v5 = nullptr;
  if ( byte_20D4D24 == 0 )
    v5 = &unk_20D4D20;
  v10 = sub_818410((int)(uintptr_t)(v5), a1);
  v2 = byte_20D4D00 == 0;
  *(float *)(a1 + 76) = v13 / v10;
  v14 = (float)*(int *)(a1 + 64);
  if ( v2 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D00) != 0 )
  {
    sub_8155A0(&unk_20D4D20);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D00);
    __cxa_atexit((void (*)(void *))sub_7F9D00, &unk_20D4D20, &unk_20D1280);
  }
  v6 = nullptr;
  if ( byte_20D4D24 == 0 )
    v6 = &unk_20D4D20;
  v11 = sub_8185D0((int)(uintptr_t)(v6), a1);
  *(uint32_t *)(a1 + 80) = (int)((float)(v11 * v14) + 0.5);
  return static_cast<uint8_t *>(a1_ptr) + 56;
}

// ----------------------------------------------------------------------------
// Function: sub_A39E90  (binary VA: 0xa39e90)
// Original: sub_A39E90
// ----------------------------------------------------------------------------
uint32_t * sub_A39E90(uint32_t *a1)
{
  int v1;
  void *v3;
  void *v4;
  void *v5;
  float v6;
  float v7;
  float v8;
  float v9;
  float v10;
  float v11;

  v1 = a1[10];
  if ( v1 >= 0 && dword_20D9400 != 0 )
  {
    v9 = (float)*(int *)(dword_20D93F0 + 132 * v1 + 76);
    if ( byte_20D4D00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D00) != 0 )
    {
      sub_8155A0(&unk_20D4D20);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D00);
      __cxa_atexit((void (*)(void *))sub_7F9D00, &unk_20D4D20, &unk_20D1280);
    }
    v3 = nullptr;
    if ( byte_20D4D24 == 0 )
      v3 = &unk_20D4D20;
    v6 = sub_8182E0((int)(uintptr_t)(v3), "Thrown_Damage", 0);
    a1[25] = (int)((float)(v6 * v9) + 0.5);
    v10 = (float)(int)*(float *)(dword_20D93F0 + 132 * a1[10] + 92);
    if ( byte_20D4D00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D00) != 0 )
    {
      sub_8155A0(&unk_20D4D20);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D00);
      __cxa_atexit((void (*)(void *))sub_7F9D00, &unk_20D4D20, &unk_20D1280);
    }
    v4 = nullptr;
    if ( byte_20D4D24 == 0 )
      v4 = &unk_20D4D20;
    v7 = sub_8182E0((int)(uintptr_t)(v4), "Thrown_Range", 0);
    a1[26] = (int)((float)(v7 * v10) + 0.5);
    v11 = (float)*(int *)(dword_20D93F0 + 132 * a1[10] + 12);
    if ( byte_20D4D00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D00) != 0 )
    {
      sub_8155A0(&unk_20D4D20);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D00);
      __cxa_atexit((void (*)(void *))sub_7F9D00, &unk_20D4D20, &unk_20D1280);
    }
    v5 = nullptr;
    if ( byte_20D4D24 == 0 )
      v5 = &unk_20D4D20;
    v8 = sub_8182E0((int)(uintptr_t)(v5), "Thrown_TotalHeld", 0);
    a1[27] = (int)((float)(v8 * v11) + 0.5);
    a1[28] = (int)*(float *)(dword_20D93F0 + 132 * a1[10] + 8);
  }
  return a1 + 25;
}

// ----------------------------------------------------------------------------
// Function: sub_A3A150  (binary VA: 0xa3a150)
// Original: sub_A3A150
// ----------------------------------------------------------------------------
int sub_A3A150(uint32_t *a1, int *a2, char a3, float *a4)
{
  float *v4;
  int v5;
  float *v6;
  float v7; // xmm0_4
  uint8_t *v8;
  int result;
  int v10;

  *(uint32_t *)a4 = 3;
  a4[1] = -1.0;
  a4[2] = 0.0;
  v4 = (float *)a1[32];
  if ( v4 == nullptr )
    goto LABEL_14;
  v5 = *a2;
  v6 = (float *)(a1 + 31);
  do
  {
    while ( (int32_t)(*((uint32_t *)v4 + 4)) >= v5 )
    {
      v6 = v4;
      v4 = *((float **)v4 + 2);
      if ( v4 == nullptr )
        goto LABEL_6;
    }
    v4 = *((float **)v4 + 3);
  }
  while ( v4 != nullptr );
LABEL_6:
  if ( a1 + 31 == (uint32_t *)v6 || (int32_t)(*((uint32_t *)v6 + 4)) > v5 )
  {
LABEL_14:
    result = 0;
    if ( a3 != 0 )
    {
      v10 = a1[43];
      result = 0;
      if ( v10 != 0 )
        return G4_VCALL<int>(v10, 92, a2, 1, a4);
    }
  }
  else
  {
    v7 = v6[5];
    if ( v7 == 3.4028235e38f )
    {
      v8 = *((uint8_t **)v6 + 6);
      result = 1;
      if ( *((uint32_t *)v8 - 3) != 0 && *v8 != 0 )
      {
        *(uint32_t *)a4 = 2;
        *((uint32_t *)a4 + 2) = (uint32_t)(uintptr_t)(v8);
      }
    }
    else
    {
      *(uint32_t *)a4 = 1;
      a4[1] = v7;
      return 1;
    }
  }
  return result;
}



// ----------------------------------------------------------------------------
// Function: sub_A3A390  (binary VA: 0xa3a390)
// Original: TemplateManagerXMLLoader::~TemplateManagerXMLLoader() [D0]
// ----------------------------------------------------------------------------
void sub_A3A390(void **a1)
{
  auto *self = reinterpret_cast<TemplateManagerXMLLoader *>(a1);
  self->TemplateManagerXMLLoader::~TemplateManagerXMLLoader();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_A3A4C0  (binary VA: 0xa3a4c0)
// Original: sub_A3A4C0
// ----------------------------------------------------------------------------
int sub_A3A4C0(uint32_t *a1)
{
  char *v1;
  int result;
  int *v3;

  v1 = (char *)G4_VCALL<int>(a1, 96, "parent-id", 0);
  result = 1;
  if ( v1 != nullptr && *v1 != 0 )
  {
    if ( byte_20D5060 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5060) != 0 )
    {
      sub_AB7A60((int)(uintptr_t)(&dword_20D5080));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5060);
      __cxa_atexit((void (*)(void *))sub_ADAF40, &dword_20D5080, &unk_20D1280);
    }
    v3 = nullptr;
    if ( byte_20D5084 == 0 )
      v3 = (int *)(&dword_20D5080);
    a1[43] = sub_AB7DE0((int)(uintptr_t)(v3), v1);
    return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A3AE90  (binary VA: 0xa3ae90)
// Original: sub_A3AE90
// ----------------------------------------------------------------------------
int sub_A3AE90(int a1, uint32_t *a2, int *a3)
{
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  uint32_t *v7;
  char v8; // bp
  int v9;
  char v11; // bp
  int v12;
  int v13;
  int v14;
  uint32_t *v16;
  uint32_t *v17;
  int v18[8];

  v4 = (uint32_t *)a2[2];
  v5 = a2 + 1;
  v17 = v5;
  if ( v4 == nullptr )
  {
    v4 = v5;
    goto LABEL_12;
  }
  v6 = *a3;
  while ( 1 )
  {
    v9 = v4[4];
    if ( v9 <= v6 )
      break;
    v7 = (uint32_t *)v4[2];
    v8 = 1;
    if ( v7 == nullptr )
      goto LABEL_7;
LABEL_4:
    v4 = v7;
  }
  v7 = (uint32_t *)v4[3];
  v8 = 0;
  if ( v7 != nullptr )
    goto LABEL_4;
LABEL_7:
  v16 = v4;
  if ( v8 == 0 )
  {
    if ( v9 >= v6 )
      goto LABEL_9;
LABEL_14:
    v11 = 1;
    if ( v17 != v16 )
      v11 = (int)v16[4] > v6;
    v12 = opNew(0x18u);
    if ( v12 != -16 )
    {
      v13 = *a3;
      *(uint32_t *)(v12 + 20) = a3[1];
      *(uint32_t *)(v12 + 16) = v13;
    }
    sub_1904970(v11, v12, v16, v17);
    *(uint32_t *)a1 = v12;
    *(uint8_t *)(a1 + 4) = 1;
    ++a2[5];
    return a1;
  }
LABEL_12:
  if ( (uint32_t *)a2[3] == v4 )
  {
    sub_A385D0(v18, (int)(uintptr_t)(a2), 0, (int)(uintptr_t)(v4), a3);
    v14 = v18[0];
    *(uint8_t *)(a1 + 4) = 1;
    *(uint32_t *)a1 = v14;
  }
  else
  {
    v16 = v4;
    v4 = (uint32_t *)sub_19048F0(v4);
    v6 = *a3;
    if ( (int)v4[4] < *a3 )
      goto LABEL_14;
LABEL_9:
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v4);
    *(uint8_t *)(a1 + 4) = 0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A3B2F0  (binary VA: 0xa3b2f0)
// Original: sub_A3B2F0
// ----------------------------------------------------------------------------
uint32_t * sub_A3B2F0(uint32_t *a1, int a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_a3b2f0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A3D6F0  (binary VA: 0xa3d6f0)
// Original: sub_A3D6F0
// ----------------------------------------------------------------------------
int * sub_A3D6F0(int *result, uint32_t *a2, int a3, int *a4)
{
  uint32_t *v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  char v15;
  union { uint32_t *v16; uint32_t *v17; };
  union { int v18; int v19; int v20; };
  int *v21;
  union { uint32_t *v22; int v23; int v24; int v25; };
  alignas(8) int v26[5];

  v21 = result;
  if ( (uint32_t *)a3 == a2 + 1 )
  {
    if ( a2[5] == 0 )
      goto LABEL_19;
    v10 = a2[4];
    v25 = v10;
    if ( (int32_t)*(uint32_t *)(v10 + 16) >= *a4 )
      goto LABEL_19;
    v15 = a3 == v10;
    v11 = opNew(0x18u);
    if ( v11 != -16 )
    {
      v12 = *a4;
      *(uint32_t *)(v11 + 20) = a4[1];
      *(uint32_t *)(v11 + 16) = v12;
    }
    v20 = v11;
    sub_1904970(v15, v11, v25, a3);
    ++a2[5];
    *v21 = v20;
    return v21;
  }
  else
  {
    if ( *a4 < (int32_t)*(uint32_t *)(a3 + 16) )
    {
      if ( a3 == a2[3] )
      {
        sub_A385D0(result, (int)(uintptr_t)(a2), a3, a3, a4);
        return v21;
      }
      v18 = *a4;
      v16 = a2 + 1;
      v5 = (uint32_t *)sub_1904940(a3);
      v22 = v5;
      if ( v18 > (int32_t)v5[4] )
      {
        if ( v5[3] != 0 )
        {
          v6 = opNew(0x18u);
          v23 = v6;
          if ( v6 != -16 )
          {
            v7 = a4[1];
            *(uint32_t *)(v6 + 16) = *a4;
            *(uint32_t *)(v6 + 20) = v7;
          }
          sub_1904970(1, v6, a3, v16);
          ++a2[5];
          *v21 = v23;
          return v21;
        }
        else
        {
          v13 = opNew(0x18u);
          if ( v13 != -16 )
          {
            v14 = *a4;
            *(uint32_t *)(v13 + 20) = a4[1];
            *(uint32_t *)(v13 + 16) = v14;
          }
          sub_1904970(v16 == v22, v13, v22, v16);
          ++a2[5];
          *v21 = v13;
          return v21;
        }
      }
LABEL_19:
      sub_A3AE90((int)(uintptr_t)(v26), a2, a4);
      *v21 = v26[0];
      return v21;
    }
    if ( *a4 <= (int32_t)*(uint32_t *)(a3 + 16) )
    {
      *result = a3;
      return result;
    }
    if ( a3 == a2[4] )
      goto LABEL_27;
    v19 = *a4;
    v17 = a2 + 1;
    v24 = sub_19048E0(a3);
    if ( v19 >= (int32_t)*(uint32_t *)(v24 + 16) )
      goto LABEL_19;
    if ( *(uint32_t *)(a3 + 12) == 0 )
    {
LABEL_27:
      sub_A385D0(v21, (int)(uintptr_t)(a2), 0, a3, a4);
      return v21;
    }
    v8 = opNew(0x18u);
    if ( v8 != -16 )
    {
      v9 = *a4;
      *(uint32_t *)(v8 + 20) = a4[1];
      *(uint32_t *)(v8 + 16) = v9;
    }
    sub_1904970(1, v8, v24, v17);
    ++a2[5];
    *v21 = v8;
    return v21;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A3DC80  (binary VA: 0xa3dc80)
// Original: sub_A3DC80
// ----------------------------------------------------------------------------
int sub_A3DC80(uint32_t *a1, char *a2, char a3)
{
  int result;
  const char *v4;
  size_t v5;
  unsigned int v6;
  const char *i;
  int v8;
  uint32_t *v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;
  signed int v13;
  uint32_t *v14;
  uint32_t *v15;
  int v16;
  int v17;
  int v18;
  const char *s[8];

  result = 0;
  if ( a2 != nullptr )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(s), a2, (int)(uintptr_t)(&v18));
    GLFUtils::ToLowerCase(s, 0, -1);
    v4 = s[0];
    v5 = strlen(s[0]);
    v6 = 0;
    for ( i = &v4[v5]; v4 != i; v6 ^= (v6 << 6) + ((unsigned int)(v6) >> 2) - 1640531527 + v8 )
      v8 = *v4++;
    v17 = v6;
    g4_std::string::Destroy(s);
    v9 = (uint32_t *)a1[38];
    if ( v9 == nullptr )
      goto LABEL_21;
    v10 = a1 + 37;
    v11 = a1 + 37;
    do
    {
      while ( (int32_t)v9[4] >= v17 )
      {
        v11 = v9;
        v9 = (uint32_t *)v9[2];
        if ( v9 == nullptr )
          goto LABEL_9;
      }
      v9 = (uint32_t *)v9[3];
    }
    while ( v9 != nullptr );
LABEL_9:
    if ( v10 == v11 || (int32_t)v11[4] > v17 )
    {
LABEL_21:
      result = 0;
      if ( a3 != 0 )
      {
        result = 0;
        v16 = a1[43];
        if ( v16 != 0 )
          return G4_VCALL<int>(v16, 96, a2, 1);
      }
    }
    else
    {
      v12 = &dword_20DA2AC;
      v13 = sub_5EC400(a2);
      v14 = (uint32_t *)a1[38];
      if ( v14 != nullptr )
      {
        v15 = a1 + 37;
        do
        {
          while ( v13 <= (int32_t)v14[4] )
          {
            v15 = v14;
            v14 = (uint32_t *)v14[2];
            if ( v14 == nullptr )
              goto LABEL_16;
          }
          v14 = (uint32_t *)v14[3];
        }
        while ( v14 != nullptr );
LABEL_16:
        if ( v10 == v15 )
          return dword_20DA2AC;
        v12 = v15 + 6;
        if ( v13 < (int32_t)v15[4] )
          v12 = &dword_20DA2AC;
      }
      return *v12;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A3DE10  (binary VA: 0xa3de10)
// Original: sub_A3DE10
// ----------------------------------------------------------------------------
int sub_A3DE10(int a1)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) TemplateDataFromXML();
  return a1 + 176;
}

// ----------------------------------------------------------------------------
// Function: sub_A3E010  (binary VA: 0xa3e010)
// Original: sub_A3E010
// ----------------------------------------------------------------------------
int sub_A3E010(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a3e010)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A3E880  (binary VA: 0xa3e880)
// Original: sub_A3E880
// ----------------------------------------------------------------------------
int * sub_A3E880(int a1)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a3e880)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A3F5C0  (binary VA: 0xa3f5c0)
// Original: sub_A3F5C0
// ----------------------------------------------------------------------------
int sub_A3F5C0(int a1, char *a2)
{
  int *v2;
  int v3;
  int v4;

  if ( byte_20D5060 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5060) != 0 )
  {
    sub_AB7A60((int)(uintptr_t)(&dword_20D5080));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5060);
    __cxa_atexit((void (*)(void *))sub_ADAF40, &dword_20D5080, &unk_20D1280);
  }
  v2 = (int *)(&dword_20D5080);
  if ( byte_20D5084 != 0 )
    v2 = nullptr;
  v3 = sub_AB7E90((int)(uintptr_t)(v2), a2);
  v4 = v3;
  if ( v3 != 0 && G4_VCALL<uint8_t>(v3, 88) == 0 )
    return 0;
  return v4;
}

// ----------------------------------------------------------------------------
// Function: sub_A3F680  (binary VA: 0xa3f680)
// Original: sub_A3F680
// ----------------------------------------------------------------------------
int sub_A3F680(int a1, char *a2, int a3, int a4, int a5)
{
  int *v5;
  int v6;
  const char *s;
  char *v8;
  size_t v9;
  int result;
  alignas(8) uint8_t v11[4];
  alignas(4) uint8_t v12[32];

  while ( a2 != nullptr && a3 != 0 )
  {
    if ( byte_20D5060 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5060) != 0 )
    {
      sub_AB7A60((int)(uintptr_t)(&dword_20D5080));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5060);
      __cxa_atexit((void (*)(void *))sub_ADAF40, &dword_20D5080, &unk_20D1280);
    }
    v5 = nullptr;
    if ( byte_20D5084 == 0 )
      v5 = (int *)(&dword_20D5080);
    v6 = sub_AB7E90((int)(uintptr_t)(v5), a2);
    if ( v6 == 0 || G4_VCALL<uint8_t>(v6, 88) == 0 )
      break;
    pugi::xml_node::attribute((uint32_t *)(uintptr_t)(v12), v6 + 176, (glf::Self *)(uintptr_t)(a3));
    if ( pugi::xml_attribute::as_int(v12) != -1 && (s = (const char *)pugi::xml_attribute::value(v12)) != nullptr
      || (sub_B7E810((uint32_t *)(uintptr_t)(v11), v6 + 176, (glf::Self *)(uintptr_t)("property"), (glf::Self *)(uintptr_t)("name"), (glf::Self *)(uintptr_t)(a3)), pugi::xml_node::child(v11) != -1)
      && (pugi::xml_node::attribute((uint32_t *)(uintptr_t)(v12), (int)(uintptr_t)(v11), (glf::Self *)(uintptr_t)(a5)), pugi::xml_attribute::as_int(v12) != -1)
      && (s = (const char *)pugi::xml_attribute::value(v12)) != nullptr )
    {
      v8 = (char *)s;
      v9 = strlen(s);
      g4_std_compat::string_assign(a4, v8, v9);
      return 1;
    }
    pugi::xml_node::attribute((uint32_t *)(uintptr_t)(v12), v6 + 176, (glf::Self *)(uintptr_t)("parent-id"));
    if ( pugi::xml_attribute::as_int(v12) == -1 )
      break;
    result = (int)(uintptr_t)(pugi::xml_attribute::value(v12));
    if ( result == 0 )
      return result;
    a2 = (char *)result;
  }
  return 0;
}

int sub_A3F680(int a1, char *a2, int a3, int a4)
{
  return sub_A3F680(a1, a2, a3, a4, (int)(uintptr_t)("value"));
}

// ----------------------------------------------------------------------------
// Function: sub_A6FBD0  (binary VA: 0xa6fbd0)
// Original: sub_A6FBD0
// ----------------------------------------------------------------------------
int sub_A6FBD0(int a1)
{
  uint32_t *v1;
  uint32_t *v2;
  int v3;
  uint32_t *v4;
  union {
    alignas(8) uint8_t _g4_raw[40];
    uint32_t _m0[2];
    struct { uint8_t _p[8]; uint32_t *_m; } _s1;
    struct { uint8_t _p[12]; uint32_t *_m; } _s2;
    struct { uint8_t _p[16]; uint32_t *_m; } _s3;
    struct { uint8_t _p[20]; uint32_t *_m; } _s4;
    struct { uint8_t _p[24]; int _m; } _s5;
    struct { uint8_t _p[28]; int _m; } _s6;
    struct { uint8_t _p[32]; int _m; } _s7;
    struct { uint8_t _p[36]; uint32_t *_m; } _s8;
  } _g4_u0;
  uint32_t (&v6)[2] = _g4_u0._m0;
  uint32_t *&v7 = _g4_u0._s1._m;
  uint32_t *&v8 = _g4_u0._s2._m;
  uint32_t *&v9 = _g4_u0._s3._m;
  uint32_t *&v10 = _g4_u0._s4._m;
  int &v11 = _g4_u0._s5._m;
  int &v12 = _g4_u0._s6._m;
  int &v13 = _g4_u0._s7._m;
  uint32_t *&v14 = _g4_u0._s8._m;

  v7 = nullptr;
  v8 = nullptr;
  v9 = nullptr;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = nullptr;
  v6[1] = 8;
  v6[0] = opNew(0x20u);
  v1 = (uint32_t *)(v6[0] + 12);
  *(uint32_t *)(v6[0] + 12) = opNew(0x1D4u);
  v10 = v1;
  v2 = (uint32_t *)*v1;
  v14 = v1;
  v8 = v2;
  v9 = v2 + 117;
  v3 = *v1;
  v7 = v2;
  v12 = v3;
  v11 = v3;
  v13 = v3 + 468;
  if ( ((unsigned int)(uintptr_t)(v1) - v6[0]) >> 2 == 0 )
  {
    sub_A38860((int)(uintptr_t)(v6), 1);
    v1 = v10;
  }
  *(v1 - 1) = opNew(0x1D4u);
  v4 = (uint32_t *)*--v10;
  v8 = v4;
  v9 = v4 + 117;
  v7 = v4 + 104;
  if ( v4 != (uint32_t *)-416 )
  {
    v4[106] = 0;
    v4[107] = 0;
    v4[110] = 0;
    v4[112] = 0;
    v4[113] = 0;
    v4[116] = 0;
    v4[104] = (uint32_t)(uintptr_t)(&off_204A6A0);
    v4[108] = (uint32_t)(uintptr_t)(v4 + 106);
    v4[109] = (uint32_t)(uintptr_t)(v4 + 106);
    v4[114] = (uint32_t)(uintptr_t)(v4 + 112);
    v4[115] = (uint32_t)(uintptr_t)(v4 + 112);
    sub_A69E70(v4 + 104, a1);
  }
  g4_std::deque_ValueMap_81846b::Destroy((std::deque<ValueMap> *)v6);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A70DD0  (binary VA: 0xa70dd0)
// Original: sub_A70DD0
// ----------------------------------------------------------------------------
int sub_A70DD0(char *a1)
{
  int v2;
  int v4;
  int *v5;
  char *v6;
  char *v7;
  uint32_t *v8;
  int *v9;
  int *v10;
  int v11;
  int v12;
  char v13;
  int v14;
  int v15;
  char *obj;
  char *v17;
  char *v18;
  char *v19;
  int v20;
  char v21_alloc1;
  char v21_alloc2;
  int v22;
  alignas(4) uint8_t v23[4];
  int v24;
  int v25;
  alignas(4) uint8_t v26[4];
  uint32_t v27[3];
  alignas(4) uint8_t v28[24];
  alignas(4) uint8_t v29[24];
  alignas(16) uint8_t v30[228];

  sub_B7F7C0(v30);
  obj = a1;
  v2 = 0;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v22), obj, (int)(uintptr_t)(&v21_alloc1));
  GLFUtils::ToLowerCase(&v22, 0, -1);
  sub_B80100((uint32_t *)(uintptr_t)(v27), (uint32_t **)(uintptr_t)(v30), (int)(uintptr_t)(*(char **)&v22), 0, 116u, 0);
  if ( v27[0] == 0 )
  {
    sub_B7D2D0((uint32_t *)(uintptr_t)(v23), (int *)(uintptr_t)(v30));
    sub_B811F0(v28);
    sub_BAF000((int *)(uintptr_t)(v29), (int *)(uintptr_t)(v23), (uint32_t *)(uintptr_t)("primitives/primitive"));
    sub_B81600(v28, v29);
    sub_B81220(v29);
    v20 = sub_B81260(v28);
    if ( v20 == 0 )
    {
LABEL_18:
      v2 = 1;
      sub_B81220(v28);
      goto LABEL_2;
    }
    v4 = 0;
    while ( 1 )
    {
      sub_B810E0((uint32_t *)(uintptr_t)(&v24), (uint32_t *)(uintptr_t)(sub_B81290((int)(uintptr_t)(v28), v4)));
      if ( byte_20D50F0 == 0
        && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D50F0) != 0 )
      {
        dword_20D5100 = 0;
        dword_20D50F8 = (int)(uintptr_t)(&off_2067BD8);
        dword_20D5104 = 0;
        dword_20D5108 = 0;
        byte_20D510C = 0;
        byte_20D50FC = 0;
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D50F0);
        __cxa_atexit((void (*)(void *))((int (** (*)(int a1))(int))sub_A3A260), &dword_20D50F8, &unk_20D1280);
      }
      v5 = nullptr;
      if ( byte_20D50FC == 0 )
        v5 = (int *)(&dword_20D50F8);
      if ( (uint8_t)pugi::xml_node::empty(&v24) != 0 )
        goto LABEL_5;
      pugi::xml_node::attribute(v26, (int)(uintptr_t)(&v24), (glf::Self *)(uintptr_t)("id"));
      v6 = (char *)pugi::xml_attribute::value(v26);
      v7 = v6;
      if ( v6 == nullptr || *v6 == 0 )
        goto LABEL_5;
      if ( *((uint8_t *)v5 + 20) == 0 )
        goto LABEL_13;
      if ( byte_20D5060 == 0 )
      {
        v19 = v6;
        v15 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5060);
        v7 = v19;
        if ( v15 != 0 )
        {
          sub_AB7A60((int)(uintptr_t)(&dword_20D5080));
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5060);
          __cxa_atexit((void (*)(void *))sub_ADAF40, &dword_20D5080, &unk_20D1280);
          v7 = v19;
        }
      }
      v10 = nullptr;
      if ( byte_20D5084 == 0 )
        v10 = (int *)(&dword_20D5080);
      v18 = v7;
      v11 = sub_AB7E90((int)(uintptr_t)(v10), v7);
      v12 = v11;
      v7 = v18;
      if ( v11 != 0 && (v13 = G4_VCALL<int>(v11, 88), v7 = v18, v13 != 0) )
      {
        v14 = v24;
        *(uint8_t *)(v12 + 168) = 0;
        *(uint32_t *)(v12 + 176) = v14;
        g4_std::Rb_tree_int_pair_int_const_Value_ad49a0::M_erase(
          v12 + 120,
          *(uint32_t **)(v12 + 128));
        *(uint32_t *)(v12 + 128) = 0;
        *(uint32_t *)(v12 + 132) = v12 + 124;
        *(uint32_t *)(v12 + 136) = v12 + 124;
        *(uint32_t *)(v12 + 140) = 0;
        g4_std::Rb_tree_int_pair_int_const_Value_ad49a0::M_erase(
          v12 + 144,
          *(uint32_t **)(v12 + 152));
        *(uint32_t *)(v12 + 152) = 0;
        *(uint32_t *)(v12 + 156) = v12 + 148;
        *(uint32_t *)(v12 + 160) = v12 + 148;
        *(uint32_t *)(v12 + 164) = 0;
LABEL_5:
        if ( ++v4 == v20 )
          goto LABEL_18;
      }
      else
      {
LABEL_13:
        v17 = v7;
        v8 = (uint32_t *)sub_4EBBF0(0xB4u, 1);
        new (v8) TemplateDataFromXML();
        v8[44] = v24;
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v25), v17, (int)(uintptr_t)(&v21_alloc2));
        if ( byte_20D5060 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5060) != 0 )
        {
          sub_AB7A60((int)(uintptr_t)(&dword_20D5080));
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5060);
          __cxa_atexit((void (*)(void *))sub_ADAF40, &dword_20D5080, &unk_20D1280);
        }
        v9 = nullptr;
        if ( byte_20D5084 == 0 )
          v9 = (int *)(&dword_20D5080);
        sub_AB7FF0((int)(uintptr_t)(v9), (const char **)&v25, (int)(uintptr_t)(v8));
        g4_std::string::Destroy(&v25);
        if ( byte_20D74C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D74C0) != 0 )
        {
          sub_AA5F80((glf::debugger::Tweakable::Self *)dword_20D74E0);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D74C0);
          __cxa_atexit((void (*)(void *))sub_A9B0F0, dword_20D74E0, &unk_20D1280);
        }
        ++v4;
        sub_AA60C0();
        if ( v4 == v20 )
          goto LABEL_18;
      }
    }
  }
LABEL_2:
  g4_std::string::Destroy(&v22);
  sub_B7F610(v30);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_A72FD0  (binary VA: 0xa72fd0)
// Original: sub_A72FD0
// ----------------------------------------------------------------------------
int sub_A72FD0(int a1, char *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_a72fd0)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}



// ----------------------------------------------------------------------------
// Function: sub_A79970  (binary VA: 0xa79970)
// Original: sub_A79970
// ----------------------------------------------------------------------------
int sub_A79970(std::deque<ValueMap> *a1, int a2)
{
  int v3;
  uint32_t *v5;
  int *v6;
  int result;

  v3 = *((uint32_t *)a1 + 9);
  if ( (unsigned int)(*((uint32_t *)a1 + 1) - (((int32_t)(v3 - *(uint32_t *)a1)) >> 2)) <= 1 )
  {
    g4_std::deque_ValueMap_81846b::M_reallocate_map(a1, 1u, false);
    v3 = *((uint32_t *)a1 + 9);
  }
  *(uint32_t *)(v3 + 4) = opNew(0x1D4u);
  v5 = *((uint32_t **)a1 + 6);
  if ( v5 != nullptr )
  {
    v5[2] = 0;
    *v5 = (uint32_t)(uintptr_t)(&off_204A6A0);
    v5[3] = 0;
    v5[6] = 0;
    v5[4] = (uint32_t)(uintptr_t)(v5 + 2);
    v5[5] = (uint32_t)(uintptr_t)(v5 + 2);
    v5[8] = 0;
    v5[9] = 0;
    v5[12] = 0;
    v5[10] = (uint32_t)(uintptr_t)(v5 + 8);
    v5[11] = (uint32_t)(uintptr_t)(v5 + 8);
    sub_A69E70(v5, a2);
  }
  v6 = (int *)(*((uint32_t *)a1 + 9) + 4);
  *((uint32_t *)a1 + 9) = (uint32_t)(uintptr_t)(v6);
  result = *v6;
  *((uint32_t *)a1 + 7) = *v6;
  *((uint32_t *)a1 + 6) = result;
  *((uint32_t *)a1 + 8) = result + 468;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A79A70  (binary VA: 0xa79a70)
// Original: sub_A79A70
// ----------------------------------------------------------------------------
int sub_A79A70(std::deque<ValueMap> *a1, int a2, int a3)
{
  char v3;
  int i;
  char v5;
  char *v6;
  int v7;
  int v8;
  char *v9;
  uint32_t *v10;
  int v11;
  int v12;
  int v14;
  char *v15;
  char *v16;
  unsigned int v17;
  char *v18;
  int v19;
  char *v20;
  int v21;
  uint32_t *v22;
  int v23;
  uint32_t *v24;
  int *j;
  uint32_t *v26;
  int *k;
  char *v28;
  struct alignas(4) ValueMapBuf {
    int (**vtbl)(int);
    int m1_pad;
    int m1_hdr;
    uint32_t *m1_root;
    int *m1_left;
    int *m1_right;
    int m1_cnt;
    int m2_pad;
    int m2_hdr;
    uint32_t *m2_root;
    int *m2_left;
    int *m2_right;
    int m2_cnt;
  };
  char v29;
  int v30;
  char v31;
  int v32;
  char v33;
  char v34;
  char *v35;
  char v36_alloc;
  char *v37[4];
  char *v38;
  int v39;
  int v40;
  int v41;
  ValueMapBuf vm42;
  ValueMapBuf vm55;

  if ( byte_20DA6E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20DA6E0) != 0 )
  {
    dword_20DA6E8 = 1;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20DA6E0);
  }
  vm42.m1_hdr = 0;
  vm42.m1_root = nullptr;
  vm42.m1_cnt = 0;
  vm42.m2_hdr = 0;
  vm42.m2_root = nullptr;
  vm42.m2_cnt = 0;
  vm42.vtbl = (int (**)(int))(uintptr_t)(&off_204A6A0);
  v37[0] = (char *)&dword_213B814;
  v38 = (char *)&dword_213B814;
  vm42.m2_left = &vm42.m2_hdr;
  vm42.m2_right = &vm42.m2_hdr;
  vm42.m1_left = &vm42.m1_hdr;
  vm42.m1_right = &vm42.m1_hdr;
  if ( a3 == 0 )
  {
LABEL_71:
    v12 = 1;
    if ( vm42.m2_cnt != 0 )
      goto LABEL_20;
    goto LABEL_24;
  }
  v34 = 0;
  v3 = 1;
  v33 = 0;
  for ( i = 0; i != a3; ++i )
  {
    v5 = *(uint8_t *)(a2 + i);
    if ( v3 != 0 )
    {
      if ( v5 == 32 || v5 == 10 || v5 == 9 )
        continue;
      if ( v5 == 30 )
      {
        if ( vm42.m1_cnt != 0 || vm42.m2_cnt != 0 )
        {
          v22 = *((uint32_t **)a1 + 6);
          if ( v22 == (uint32_t *)(*((uint32_t *)a1 + 8) - 52) )
          {
            sub_A79970(a1, (int)(uintptr_t)(&vm42));
          }
          else
          {
            v23 = 0;
            if ( v22 != nullptr )
            {
              *v22 = (uint32_t)(uintptr_t)(&off_204A6A0);
              v22[4] = (uint32_t)(uintptr_t)(v22 + 2);
              v22[5] = (uint32_t)(uintptr_t)(v22 + 2);
              v22[2] = 0;
              v22[3] = 0;
              v22[10] = (uint32_t)(uintptr_t)(v22 + 8);
              v22[11] = (uint32_t)(uintptr_t)(v22 + 8);
              v22[6] = 0;
              v22[8] = 0;
              v22[9] = 0;
              v22[12] = 0;
              sub_A69E70(v22, (int)(uintptr_t)(&vm42));
              v23 = *((uint32_t *)a1 + 6);
            }
            *((uint32_t *)a1 + 6) = v23 + 52;
          }
        }
        vm55.vtbl = (int (**)(int))(uintptr_t)(&off_204A6A0);
        vm55.m1_left = &vm55.m1_hdr;
        vm55.m1_right = &vm55.m1_hdr;
        vm55.m2_left = &vm55.m2_hdr;
        vm55.m2_right = &vm55.m2_hdr;
        vm55.m1_hdr = 0;
        vm55.m1_root = nullptr;
        vm55.m1_cnt = 0;
        vm55.m2_hdr = 0;
        vm55.m2_root = nullptr;
        vm55.m2_cnt = 0;
        g4_std::Rb_tree_int_pair_int_const_Value_ad49a0::M_erase(
          &vm42.m1_pad,
          vm42.m1_root);
        vm42.m1_left = &vm42.m1_hdr;
        vm42.m1_root = nullptr;
        vm42.m1_right = &vm42.m1_hdr;
        vm42.m1_cnt = 0;
        if ( vm55.m1_root != nullptr )
        {
          v24 = sub_A3B2F0(vm55.m1_root, (int)(uintptr_t)(&vm42.m1_hdr));
          vm42.m1_root = v24;
          for ( j = (int *)(v24); j[2] != 0; j = (int *)j[2] )
            ;
          vm42.m1_left = j;
          while ( v24[3] != 0 )
            v24 = (uint32_t *)v24[3];
          vm42.m1_right = (int *)(v24);
          vm42.m1_cnt = vm55.m1_cnt;
        }
        g4_std::Rb_tree_int_pair_int_const_Value_ad49a0::M_erase(
          &vm42.m2_pad,
          vm42.m2_root);
        vm42.m2_left = &vm42.m2_hdr;
        vm42.m2_root = nullptr;
        vm42.m2_right = &vm42.m2_hdr;
        vm42.m2_cnt = 0;
        if ( vm55.m2_root != nullptr )
        {
          v26 = sub_A3B2F0(vm55.m2_root, (int)(uintptr_t)(&vm42.m2_hdr));
          vm42.m2_root = v26;
          for ( k = (int *)(v26); k[2] != 0; k = (int *)k[2] )
            ;
          vm42.m2_left = k;
          while ( v26[3] != 0 )
            v26 = (uint32_t *)v26[3];
          vm42.m2_right = (int *)(v26);
          vm42.m2_cnt = vm55.m2_cnt;
        }
        vm55.vtbl = (int (**)(int))(uintptr_t)(&off_204A6A0);
        g4_std::Rb_tree_int_pair_int_const_Value_ad49a0::M_erase(
          &vm55.m2_pad,
          vm55.m2_root);
        g4_std::Rb_tree_int_pair_int_const_Value_ad49a0::M_erase(
          &vm55.m1_pad,
          vm55.m1_root);
        g4_std::string::clear(v37, 0, *((uint32_t *)v37[0] - 3), 0);
        g4_std::string::clear(&v38, 0, *((uint32_t *)v38 - 3), 0);
        v34 = 0;
        v3 = 0;
        continue;
      }
      v3 = 0;
      v33 = 1;
      if ( v5 == 96 )
        continue;
      v33 = 0;
    }
    else if ( v5 == 10 )
    {
      v14 = *((uint32_t *)v37[0] - 3);
      if ( v14 != 0 )
      {
        if ( v34 == 0 )
        {
          v12 = 0;
          goto LABEL_24;
        }
        if ( v33 != 0 )
        {
          v35 = v38;
          g4_std::string::construct_from_cstr((int)(uintptr_t)(&v40), v37[0], (int)(uintptr_t)(&v36_alloc));
          GLFUtils::ToLowerCase(&v40, 0, -1);
          v15 = (char *)v40;
          v16 = &v15[strlen((const char *)v40)];
          v17 = 0;
          if ( v15 != v16 )
          {
            v32 = i;
            v18 = v16;
            do
            {
              v19 = *v15++;
              v17 ^= (v17 << 6) + ((unsigned int)(v17) >> 2) - 1640531527 + v19;
            }
            while ( v15 != v18 );
            i = v32;
          }
          v30 = v17;
          g4_std::string::Destroy(&v40);
          v39 = v30;
          sub_A69590(&vm42.m2_pad, &v39, v35);
          v14 = *((uint32_t *)v37[0] - 3);
        }
        else
        {
          v28 = v38;
          if ( *v37[0] != 96 )
          {
            v41 = sub_5EC400(v37[0]);
            sub_A69590(&vm42.m1_pad, &v41, v28);
            v14 = *((uint32_t *)v37[0] - 3);
          }
        }
      }
      g4_std::string::clear(v37, 0, v14, 0);
      g4_std::string::clear(&v38, 0, *((uint32_t *)v38 - 3), 0);
      v34 = 0;
      v3 = 1;
      continue;
    }
    if ( v5 != 61 )
    {
      if ( v34 != 0 )
      {
LABEL_35:
        v20 = v38;
        v21 = *((uint32_t *)v38 - 3);
        v8 = v21 + 1;
        if ( (unsigned int)(v21 + 1) > *((uint32_t *)v38 - 2) || *((int *)v38 - 1) > 0 )
        {
          v31 = *(uint8_t *)(a2 + i);
          sub_1939B80(&v38, v8);
          v20 = v38;
          v5 = v31;
          v21 = *((uint32_t *)v38 - 3);
        }
        v20[v21] = v5;
        v9 = v38;
        if ( v38 - 12 == (char *)dword_213B808 )
        {
LABEL_17:
          v3 = 0;
          continue;
        }
      }
      else
      {
        v6 = v37[0];
        v7 = *((uint32_t *)v37[0] - 3);
        v8 = v7 + 1;
        if ( (unsigned int)(v7 + 1) > *((uint32_t *)v37[0] - 2) || *((int *)v37[0] - 1) > 0 )
        {
          v29 = *(uint8_t *)(a2 + i);
          sub_1939B80(v37, v8);
          v6 = v37[0];
          v5 = v29;
          v7 = *((uint32_t *)v37[0] - 3);
        }
        v6[v7] = v5;
        v9 = v37[0];
        if ( (uint32_t *)v37[0] - 3 == dword_213B808 )
          goto LABEL_17;
      }
      *((uint32_t *)v9 - 1) = 0;
      *((uint32_t *)v9 - 3) = v8;
      v3 = 0;
      v9[v8] = 0;
      continue;
    }
    if ( v34 != 0 )
      goto LABEL_35;
    v34 = 1;
    v3 = 0;
  }
  if ( vm42.m1_cnt == 0 )
    goto LABEL_71;
LABEL_20:
  v10 = *((uint32_t **)a1 + 6);
  if ( v10 == (uint32_t *)(*((uint32_t *)a1 + 8) - 52) )
  {
    sub_A79970(a1, (int)(uintptr_t)(&vm42));
    v12 = 1;
  }
  else
  {
    v11 = 0;
    if ( v10 != nullptr )
    {
      *v10 = (uint32_t)(uintptr_t)(&off_204A6A0);
      v10[4] = (uint32_t)(uintptr_t)(v10 + 2);
      v10[5] = (uint32_t)(uintptr_t)(v10 + 2);
      v10[2] = 0;
      v10[3] = 0;
      v10[10] = (uint32_t)(uintptr_t)(v10 + 8);
      v10[11] = (uint32_t)(uintptr_t)(v10 + 8);
      v10[6] = 0;
      v10[8] = 0;
      v10[9] = 0;
      v10[12] = 0;
      sub_A69E70(v10, (int)(uintptr_t)(&vm42));
      v11 = *((uint32_t *)a1 + 6);
    }
    v12 = 1;
    *((uint32_t *)a1 + 6) = v11 + 52;
  }
LABEL_24:
  vm42.vtbl = (int (**)(int))(uintptr_t)(&off_204A6A0);
  g4_std::Rb_tree_int_pair_int_const_Value_ad49a0::M_erase(
    &vm42.m2_pad,
    vm42.m2_root);
  g4_std::Rb_tree_int_pair_int_const_Value_ad49a0::M_erase(
    &vm42.m1_pad,
    vm42.m1_root);
  g4_std::string::Destroy(&v38);
  g4_std::string::Destroy(v37);
  return v12;
}

// ----------------------------------------------------------------------------
// Function: sub_A7A580  (binary VA: 0xa7a580)
// Original: sub_A7A580
// ----------------------------------------------------------------------------
uint32_t * sub_A7A580(uint32_t *a1, int a2, int a3, int a4, int *a5)
{
  uint32_t *v6;
  int v7;
  int v8;
  int v9;
  int i;
  int v13;
  char v14;

  v14 = 1;
  v13 = a2 + 4;
  if ( a3 == 0 && a4 != a2 + 4 )
    v14 = *a5 < (int32_t)*(int *)(a4 + 16);
  v6 = (uint32_t *)opNew(0x2Cu);
  if ( v6 != (uint32_t *)-16 )
  {
    v7 = *a5;
    v6[6] = 0;
    v6[4] = v7;
    v6[7] = 0;
    v6[10] = 0;
    v6[8] = (uint32_t)(uintptr_t)(v6 + 6);
    v6[9] = (uint32_t)(uintptr_t)(v6 + 6);
    v8 = a5[3];
    if ( v8 != 0 )
    {
      v9 = (int)(uintptr_t)(g4_std::Rb_tree_int_pair_int_const_Prope_ffb951::M_copy(
             v6 + 5,
             v8,
             v6 + 6));
      v6[7] = v9;
      for ( i = v9; *(uint32_t *)(i + 8) != 0; i = *(uint32_t *)(i + 8) )
        ;
      v6[8] = i;
      while ( *(uint32_t *)(v9 + 12) != 0 )
        v9 = *(uint32_t *)(v9 + 12);
      v6[9] = v9;
      v6[10] = a5[6];
    }
  }
  sub_1904970(v14, v6, a4, v13);
  ++*(uint32_t *)(a2 + 20);
  *a1 = (uint32_t)(uintptr_t)(v6);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A7A690  (binary VA: 0xa7a690)
// Original: sub_A7A690
// ----------------------------------------------------------------------------
int sub_A7A690(int a1, int a2, int *a3)
{
  uint32_t *v4;
  int v5;
  uint32_t *v6;
  char v7; // bp
  int v8;
  int v10;
  int v12;
  uint32_t v13[8];

  v4 = *(uint32_t **)(a2 + 8);
  if ( v4 == nullptr )
  {
    v4 = (uint32_t *)(a2 + 4);
    goto LABEL_11;
  }
  v5 = *a3;
  while ( 1 )
  {
    v8 = v4[4];
    if ( v8 <= v5 )
      break;
    v6 = (uint32_t *)v4[2];
    v7 = 1;
    if ( v6 == nullptr )
      goto LABEL_7;
LABEL_4:
    v4 = v6;
  }
  v6 = (uint32_t *)v4[3];
  v7 = 0;
  if ( v6 != nullptr )
    goto LABEL_4;
LABEL_7:
  v12 = (int)(uintptr_t)(v4);
  if ( v7 == 0 )
  {
    if ( v5 <= v8 )
      goto LABEL_9;
LABEL_13:
    sub_A7A580(v13, a2, 0, v12, a3);
LABEL_14:
    v10 = v13[0];
    *(uint8_t *)(a1 + 4) = 1;
    *(uint32_t *)a1 = v10;
    return a1;
  }
LABEL_11:
  if ( *(uint32_t **)(a2 + 12) == v4 )
  {
    sub_A7A580(v13, a2, 0, (int)(uintptr_t)(v4), a3);
    goto LABEL_14;
  }
  v12 = (int)(uintptr_t)(v4);
  v4 = (uint32_t *)sub_19048F0(v4);
  if ( *a3 > (int)v4[4] )
    goto LABEL_13;
LABEL_9:
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v4);
  *(uint8_t *)(a1 + 4) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A7A770  (binary VA: 0xa7a770)
// Original: sub_A7A770
// ----------------------------------------------------------------------------
int sub_A7A770(int a1)
{
  int v2[4];

  v2[0] = *(uint32_t *)(a1 + 8);
  if ( byte_20DCB00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20DCB00) != 0 )
  {
    dword_20DCB14 = 0;
    dword_20DCB18 = 0;
    dword_20DCB24 = 0;
    dword_20DCB1C = (int)(uintptr_t)(&dword_20DCB14);
    dword_20DCB20 = (int)(uintptr_t)(&dword_20DCB14);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20DCB00);
    __cxa_atexit((void (*)(void *))g4_std::map_int_map_int_Property_0f3ef7::Destroy, &dword_20DCB14 - 1, &unk_20D1280);
  }
  return (int)(uintptr_t)(g4_std::map_int_map_int_Property_0f3ef7::opIndex((std::map<int,std::map<int,Property *>> *)&unk_20DCB10, v2));
}

// ----------------------------------------------------------------------------
// Function: sub_A7A840  (binary VA: 0xa7a840)
// Original: sub_A7A840
// ----------------------------------------------------------------------------
int sub_A7A840(int a1)
{
  int v2[4];

  v2[0] = *(uint32_t *)(a1 + 8);
  if ( byte_20DCB00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20DCB00) != 0 )
  {
    dword_20DCB14 = 0;
    dword_20DCB18 = 0;
    dword_20DCB24 = 0;
    dword_20DCB1C = (int)(uintptr_t)(&dword_20DCB14);
    dword_20DCB20 = (int)(uintptr_t)(&dword_20DCB14);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20DCB00);
    __cxa_atexit((void (*)(void *))g4_std::map_int_map_int_Property_0f3ef7::Destroy, &dword_20DCB14 - 1, &unk_20D1280);
  }
  return (int)(uintptr_t)(g4_std::map_int_map_int_Property_0f3ef7::opIndex((std::map<int,std::map<int,Property *>> *)&unk_20DCB10, v2));
}

// ----------------------------------------------------------------------------
// Function: sub_A7A910  (binary VA: 0xa7a910)
// Original: sub_A7A910
// ----------------------------------------------------------------------------
int sub_A7A910(const void *a1_raw, const char *a2, const void *a3_ptr)
{
  int a3 = (int)(uintptr_t)a3_ptr;
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  char *v3;
  size_t v4;
  unsigned int v5;
  char *i;
  int v7;
  uint32_t *v8;
  int v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;
  int v13;
  int v15;
  int v16;
  uint32_t *v17;
  int v18;
  uint8_t v19[5];
  int v20;
  alignas(8) int v21[5];

  *(uint32_t *)&v19[1] = *(uint32_t *)(a1 + 8);
  if ( byte_20DCB00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20DCB00) != 0 )
  {
    dword_20DCB14 = 0;
    dword_20DCB18 = 0;
    dword_20DCB24 = 0;
    dword_20DCB1C = (int)(uintptr_t)(&dword_20DCB14);
    dword_20DCB20 = (int)(uintptr_t)(&dword_20DCB14);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20DCB00);
    __cxa_atexit((void (*)(void *))g4_std::map_int_map_int_Property_0f3ef7::Destroy, &dword_20DCB14 - 1, &unk_20D1280);
  }
  v17 = (uint32_t *)g4_std::map_int_map_int_Property_0f3ef7::opIndex(
                    (std::map<int,std::map<int,Property *>> *)&unk_20DCB10,
                    (const int *)&v19[1]);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v20), a2, (int)(uintptr_t)(v19));
  GLFUtils::ToLowerCase(&v20, 0, -1);
  v3 = (char *)v20;
  v4 = strlen((const char *)v20);
  v5 = 0;
  for ( i = &v3[v4]; v3 != i; v5 ^= (v5 << 6) + ((unsigned int)(v5) >> 2) - 1640531527 + v7 )
    v7 = *v3++;
  v16 = v5;
  g4_std::string::Destroy(&v20);
  v8 = v17 + 1;
  v9 = v16;
  v10 = (uint32_t *)v17[2];
  if ( v10 != nullptr )
  {
    v11 = v17 + 1;
    v12 = (uint32_t *)v17[2];
    do
    {
      while ( (int)v12[4] >= v16 )
      {
        v11 = v12;
        v12 = (uint32_t *)v12[2];
        if ( v12 == nullptr )
          goto LABEL_9;
      }
      v12 = (uint32_t *)v12[3];
    }
    while ( v12 != nullptr );
LABEL_9:
    if ( v8 == v11
      || (int)v11[4] > v16
      || (v15 = v11[5]) == 0
      || ((*(void (**)(uint32_t))(*(uint32_t *)v15 + 4))(v11[5]), v9 = v16, (v10 = (uint32_t *)v17[2]) != nullptr) )
    {
      v13 = (int)(uintptr_t)(v17 + 1);
      do
      {
        while ( (int)v10[4] >= v9 )
        {
          v13 = (int)(uintptr_t)(v10);
          v10 = (uint32_t *)v10[2];
          if ( v10 == nullptr )
            goto LABEL_15;
        }
        v10 = (uint32_t *)v10[3];
      }
      while ( v10 != nullptr );
LABEL_15:
      if ( v8 == (uint32_t *)v13 || (int32_t)*(int *)(v13 + 16) > v9 )
        goto LABEL_17;
LABEL_18:
      *(uint32_t *)(v13 + 20) = a3;
      return a3;
    }
  }
  v13 = (int)(uintptr_t)(v17 + 1);
LABEL_17:
  v21[0] = v9;
  v21[1] = 0;
  sub_A3D6F0(&v18, v17, v13, v21);
  v13 = v18;
  goto LABEL_18;
}

// ----------------------------------------------------------------------------
// Function: sub_A7AB20  (binary VA: 0xa7ab20)
// Original: sub_A7AB20
// ----------------------------------------------------------------------------
int sub_A7AB20(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  uint32_t *v1;
  bool v2;
  char *v3;
  uint32_t *v4;
  char *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v9;
  char *v10;
  uint32_t *v11;
  uint32_t *v12;
  char *v13;
  uint32_t *v14;
  uint32_t *v15;
  char *v16;
  uint32_t *v17;
  uint32_t *v18;
  char *v19;
  uint32_t *v20;
  uint32_t *v21;
  char *v22;
  uint32_t *v23;
  uint32_t *v24;
  char *v25;
  uint32_t *v26;
  uint32_t *v27;
  char *v28;
  uint32_t *v29;
  uint32_t *v30;
  char *v31;
  uint32_t *v32;
  uint32_t *v33;
  char *v34;
  uint32_t *v35;
  uint32_t *v36;
  char *v37;
  union { char *v39; char *v40; };
  union { int v41; int v42; int v43; };
  int v44;
  int v45;
  alignas(8) int v46;
  int v47;

  v1 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  *v1 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v3 = "NonEmptyString";
  else
    v3 = "type";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v1 + 2), v3, (int)(uintptr_t)(&v44) + 1);
  v1[1] = 24;
  v1[3] = 0;
  *v1 = (uint32_t)(uintptr_t)(&off_204A188);
  sub_A7A910(a1, "type", (int)(uintptr_t)(v1));
  v4 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  *v4 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v5 = "NonEmptyString";
  else
    v5 = "isCop";
  v41 = (int)(uintptr_t)(v4);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v4 + 2), v5, (int)(uintptr_t)(&v45));
  *(uint32_t *)(v41 + 4) = 21;
  *(uint8_t *)(v41 + 12) = 0;
  *(uint32_t *)v41 = (uint32_t)(uintptr_t)(&off_204A448);
  sub_A7A910(a1, "isCop", v41);
  v6 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  *v6 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v39 = "NonEmptyString";
  else
    v39 = "isVehicle";
  v42 = (int)(uintptr_t)(v6);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v6 + 2), v39, (int)(uintptr_t)(&v45) + 1);
  *(uint32_t *)(v42 + 4) = 20;
  *(uint8_t *)(v42 + 12) = 0;
  *(uint32_t *)v42 = (uint32_t)(uintptr_t)(&off_204A448);
  sub_A7A910(a1, "isVehicle", v42);
  v7 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  *v7 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v40 = "NonEmptyString";
  else
    v40 = "aggressive";
  v43 = (int)(uintptr_t)(v7);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v7 + 2), v40, (int)(uintptr_t)(&v45) + 2);
  *(uint32_t *)v43 = (uint32_t)(uintptr_t)(&off_204A448);
  *(uint32_t *)(v43 + 4) = 48;
  *(uint8_t *)(v43 + 12) = 0;
  sub_A7A910(a1, "aggressive", v43);
  v8 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v9 = v8;
  *v8 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v10 = "NonEmptyString";
  else
    v10 = "gender";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v8 + 2), v10, (int)(uintptr_t)(&v45) + 3);
  v9[1] = 44;
  *v9 = (uint32_t)(uintptr_t)(&off_204A188);
  v9[3] = 0;
  sub_A7A910(a1, "gender", (int)(uintptr_t)(v9));
  v11 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v12 = v11;
  *v11 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v13 = "NonEmptyString";
  else
    v13 = "faction";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v11 + 2), v13, (int)(uintptr_t)(&v46));
  v12[1] = 52;
  *v12 = (uint32_t)(uintptr_t)(&off_204A188);
  v12[3] = 0;
  sub_A7A910(a1, "faction", (int)(uintptr_t)(v12));
  v14 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v15 = v14;
  *v14 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v16 = "NonEmptyString";
  else
    v16 = "weaponInfoID";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v14 + 2), v16, (int)(uintptr_t)(&v46) + 1);
  v15[1] = 36;
  *v15 = (uint32_t)(uintptr_t)(&off_204A188);
  v15[3] = 0;
  sub_A7A910(a1, "weaponInfoID", (int)(uintptr_t)(v15));
  v17 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v18 = v17;
  *v17 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v19 = "NonEmptyString";
  else
    v19 = "projectileOID";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v17 + 2), v19, (int)(uintptr_t)(&v46) + 2);
  v18[1] = 40;
  *v18 = (uint32_t)(uintptr_t)(&off_204A188);
  v18[3] = 0;
  sub_A7A910(a1, "projectileOID", (int)(uintptr_t)(v18));
  v20 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v21 = v20;
  *v20 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v22 = "NonEmptyString";
  else
    v22 = "spawn_info";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v20 + 2), v22, (int)(uintptr_t)(&v46) + 3);
  v21[1] = 12;
  *v21 = (uint32_t)(uintptr_t)(&off_204A188);
  v21[3] = -1;
  sub_A7A910(a1, "spawn_info", (int)(uintptr_t)(v21));
  v23 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v24 = v23;
  *v23 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v25 = "NonEmptyString";
  else
    v25 = "vehicleTopSpeed";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v23 + 2), v25, (int)(uintptr_t)(&v47));
  v24[1] = 56;
  *v24 = (uint32_t)(uintptr_t)(&off_204A188);
  v24[3] = 0;
  sub_A7A910(a1, "vehicleTopSpeed", (int)(uintptr_t)(v24));
  v26 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v27 = v26;
  *v26 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v28 = "NonEmptyString";
  else
    v28 = "acceleration";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v26 + 2), v28, (int)(uintptr_t)(&v44));
  v27[1] = 60;
  v27[3] = 0;
  *v27 = (uint32_t)(uintptr_t)(&off_204A308);
  sub_A7A910(a1, "acceleration", (int)(uintptr_t)(v27));
  v29 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v30 = v29;
  *v29 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v31 = "NonEmptyString";
  else
    v31 = "maxHealth";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v29 + 2), v31, (int)(uintptr_t)(&v47) + 1);
  v30[1] = 64;
  *v30 = (uint32_t)(uintptr_t)(&off_204A188);
  v30[3] = 0;
  sub_A7A910(a1, "maxHealth", (int)(uintptr_t)(v30));
  v32 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v33 = v32;
  *v32 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v34 = "NonEmptyString";
  else
    v34 = "meleeDamage";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v32 + 2), v34, (int)(uintptr_t)(&v47) + 2);
  v33[1] = 84;
  *v33 = (uint32_t)(uintptr_t)(&off_204A188);
  v33[3] = 0;
  sub_A7A910(a1, "meleeDamage", (int)(uintptr_t)(v33));
  v35 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v36 = v35;
  *v35 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v37 = "NonEmptyString";
  else
    v37 = "meleeFierceDamage";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v36 + 2), v37, (int)(uintptr_t)(&v47) + 3);
  v36[1] = 88;
  v36[3] = 0;
  *v36 = (uint32_t)(uintptr_t)(&off_204A188);
  return sub_A7A910(a1, "meleeFierceDamage", (int)(uintptr_t)(v36));
}

// ----------------------------------------------------------------------------
// Function: sub_A7B200  (binary VA: 0xa7b200)
// Original: sub_A7B200
// ----------------------------------------------------------------------------
bool sub_A7B200(int a1, char *a2)
{
  signed int v2;
  char *v3;
  char *i;
  int v5;
  int v6;
  int v7;
  uint32_t *v8;
  uint32_t *v9;
  uint32_t *v10;
  uint8_t s[5];
  alignas(8) int v13;
  int v14[8];

  v2 = 0;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&s[1]), a2, (int)(uintptr_t)(s));
  GLFUtils::ToLowerCase(&s[1], 0, -1);
  v3 = *(char **)&s[1];
  for ( i = &v3[strlen(*(const char **)&s[1])]; v3 != i; v2 ^= (v2 << 6) + ((unsigned int)v2 >> 2) - 1640531527 + v5 )
    v5 = *v3++;
  g4_std::string::Destroy(&s[1]);
  v13 = *(uint32_t *)(a1 + 8);
  if ( byte_20DCB00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20DCB00) != 0 )
  {
    dword_20DCB14 = 0;
    dword_20DCB18 = 0;
    dword_20DCB24 = 0;
    dword_20DCB1C = (int)(uintptr_t)(&dword_20DCB14);
    dword_20DCB20 = (int)(uintptr_t)(&dword_20DCB14);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20DCB00);
    __cxa_atexit((void (*)(void *))g4_std::map_int_map_int_Property_0f3ef7::Destroy, &dword_20DCB14 - 1, &unk_20D1280);
  }
  v6 = (int)(uintptr_t)(g4_std::map_int_map_int_Property_0f3ef7::opIndex((std::map<int,std::map<int,Property *>> *)&unk_20DCB10, &v13)
     + 4);
  v14[0] = *(uint32_t *)(a1 + 8);
  if ( byte_20DCB00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20DCB00) != 0 )
  {
    dword_20DCB14 = 0;
    dword_20DCB1C = (int)(uintptr_t)(&dword_20DCB14);
    dword_20DCB20 = (int)(uintptr_t)(&dword_20DCB14);
    dword_20DCB18 = 0;
    dword_20DCB24 = 0;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20DCB00);
    __cxa_atexit((void (*)(void *))g4_std::map_int_map_int_Property_0f3ef7::Destroy, &unk_20DCB10, &unk_20D1280);
  }
  v7 = (int)(uintptr_t)(g4_std::map_int_map_int_Property_0f3ef7::opIndex((std::map<int,std::map<int,Property *>> *)&unk_20DCB10, v14));
  v8 = (uint32_t *)(v7 + 4);
  v9 = *(uint32_t **)(v7 + 8);
  if ( v9 != nullptr )
  {
    v10 = v8;
    do
    {
      while ( (int)v9[4] >= v2 )
      {
        v10 = v9;
        v9 = (uint32_t *)v9[2];
        if ( v9 == nullptr )
          goto LABEL_10;
      }
      v9 = (uint32_t *)v9[3];
    }
    while ( v9 != nullptr );
LABEL_10:
    if ( v8 != v10 && (int)v10[4] <= v2 )
      v8 = v10;
  }
  return v6 != (uint32_t)(uintptr_t)(v8);
}

// ----------------------------------------------------------------------------
// Function: sub_A7B570  (binary VA: 0xa7b570)
// Original: sub_A7B570
// ----------------------------------------------------------------------------
int sub_A7B570(int a1, int a2, char a3)
{
  int (***v3)(int);
  int v4;
  int v5;
  int (**v6)(int);
  int v7;
  int (***v8)(int);
  float v9; // xmm0_4
  int (**v10)(int);
  int v11;
  int (**v13)(int);
  int v14;
  int (***v15)(int);
  char *v16;
  char *v17;
  unsigned int i;
  int v19;
  char **v20;
  uint32_t *v21;
  uint32_t *v22;
  char *v23;
  int *v24;
  struct alignas(4) ValueMapBuf {
    int (**vtbl)(int);
    int m1_pad;
    int m1_hdr;
    uint32_t *m1_root;
    int *m1_left;
    int *m1_right;
    int m1_cnt;
    int m2_pad;
    int m2_hdr;
    uint32_t *m2_root;
    int *m2_left;
    int *m2_right;
    int m2_cnt;
  };
  int v25;
  int v26;
  int v27;
  char v28_alloc;
  int v28_key;
  unsigned int v29;
  int v30;
  uint32_t v31[4];
  ValueMapBuf vm32;

  vm32.m1_left = &vm32.m1_hdr;
  vm32.m1_right = &vm32.m1_hdr;
  vm32.vtbl = (int (**)(int))(uintptr_t)(&off_204A6A0);
  vm32.m1_hdr = 0;
  vm32.m1_root = nullptr;
  vm32.m1_cnt = 0;
  vm32.m2_hdr = 0;
  vm32.m2_root = nullptr;
  vm32.m2_cnt = 0;
  vm32.m2_left = &vm32.m2_hdr;
  vm32.m2_right = &vm32.m2_hdr;
  v3 = (int (***)(int))a2;
  if ( a3 != 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v30), "parent-id", (int)(uintptr_t)(&v28_alloc));
    GLFUtils::ToLowerCase(&v30, 0, -1);
    v16 = (char *)v30;
    v17 = &v16[strlen((const char *)v30)];
    for ( i = 0; v16 != v17; i ^= (i << 6) + ((unsigned int)(i) >> 2) - 1640531527 + v19 )
      v19 = *v16++;
    v26 = i;
    v20 = (char **)&dword_20DA2AC;
    g4_std::string::Destroy(&v30);
    v21 = *(uint32_t **)(a2 + 36);
    if ( v21 != nullptr )
    {
      v22 = (uint32_t *)(a2 + 32);
      do
      {
        while ( (int32_t)v21[4] >= (int32_t)v26 )
        {
          v22 = v21;
          v21 = (uint32_t *)v21[2];
          if ( v21 == nullptr )
            goto LABEL_40;
        }
        v21 = (uint32_t *)v21[3];
      }
      while ( v21 != nullptr );
LABEL_40:
      v20 = (char **)&dword_20DA2AC;
      if ( (uint32_t *)(a2 + 32) != v22 && (int32_t)v22[4] <= (int32_t)v26 )
        v20 = (char **)(v22 + 6);
    }
    v23 = *v20;
    if ( *v20 != nullptr
      || (v29 = sub_5EC400("cpp-class"), (v23 = (char *)*sub_A69470(a2 + 28, (int *)&v29)) != nullptr) )
    {
      if ( byte_20D5060 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5060) != 0 )
      {
        sub_AB7A60((int)(uintptr_t)(&dword_20D5080));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5060);
        __cxa_atexit((void (*)(void *))sub_ADAF40, &dword_20D5080, &unk_20D1280);
      }
      v24 = nullptr;
      v3 = &vm32.vtbl;
      if ( byte_20D5084 == 0 )
        v24 = (int *)(&dword_20D5080);
      sub_ABC570((int)(uintptr_t)(v24), v23, (int)(uintptr_t)(&vm32));
    }
    else
    {
      v3 = &vm32.vtbl;
    }
    sub_A69E70(&vm32, a2);
  }
  v31[0] = 3;
  v31[1] = -1082130432;
  v31[2] = 0;
  v28_key = *(uint32_t *)(a1 + 8);
  if ( byte_20DCB00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20DCB00) != 0 )
  {
    dword_20DCB14 = 0;
    dword_20DCB1C = (int)(uintptr_t)(&dword_20DCB14);
    dword_20DCB20 = (int)(uintptr_t)(&dword_20DCB14);
    dword_20DCB18 = 0;
    dword_20DCB24 = 0;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20DCB00);
    __cxa_atexit((void (*)(void *))g4_std::map_int_map_int_Property_0f3ef7::Destroy, &dword_20DCB14 - 1, &unk_20D1280);
  }
  v4 = (int)(uintptr_t)(g4_std::map_int_map_int_Property_0f3ef7::opIndex(
         (std::map<int,std::map<int,Property *>> *)&unk_20DCB10,
         &v28_key));
  v5 = *(uint32_t *)(v4 + 12);
  v27 = v4 + 4;
  if ( v5 != v4 + 4 )
  {
    while ( 1 )
    {
      v6 = v3[3];
      v31[0] = 3;
      v31[1] = -1082130432;
      v31[2] = 0;
      if ( v6 != nullptr )
      {
        v7 = *(uint32_t *)(v5 + 16);
        v8 = v3 + 2;
        do
        {
          while ( (int32_t)(uintptr_t)(v6[4]) >= v7 )
          {
            v8 = (int (***)(int))v6;
            v6 = (int (**)(int))v6[2];
            if ( v6 == nullptr )
              goto LABEL_9;
          }
          v6 = (int (**)(int))v6[3];
        }
        while ( v6 != nullptr );
LABEL_9:
        if ( v3 + 2 != v8 && (int32_t)(uintptr_t)(v8[4]) <= v7 )
        {
          v9 = *((float *)v8 + 5);
          if ( v9 != 3.4028235e38f )
            goto LABEL_30;
          v10 = v8[6];
          if ( *(v10 - 3) != nullptr && *(uint8_t *)v10 != 0 )
            break;
        }
      }
      v13 = v3[9];
      v31[0] = 3;
      v31[1] = -1082130432;
      v31[2] = 0;
      if ( v13 == nullptr )
        goto LABEL_17;
      v14 = *(uint32_t *)(v5 + 16);
      v15 = v3 + 8;
      do
      {
        while ( (int32_t)(uintptr_t)(v13[4]) >= v14 )
        {
          v15 = (int (***)(int))v13;
          v13 = (int (**)(int))v13[2];
          if ( v13 == nullptr )
            goto LABEL_24;
        }
        v13 = (int (**)(int))v13[3];
      }
      while ( v13 != nullptr );
LABEL_24:
      if ( v3 + 8 != v15 && (int32_t)(uintptr_t)(v15[4]) <= v14 )
      {
        v9 = *((float *)v15 + 5);
        if ( v9 != 3.4028235e38f )
        {
LABEL_30:
          v31[0] = 1;
          *(float *)&v31[1] = v9;
LABEL_15:
          v11 = *(uint32_t *)(v5 + 20);
          if ( v11 != 0 )
          {
            v25 = v5;
            G4_VCALL<void>(v11, 16, a1, v31);
            v5 = v25;
          }
          goto LABEL_17;
        }
        v10 = v15[6];
        if ( *(v10 - 3) != nullptr && *(uint8_t *)v10 != 0 )
          break;
      }
LABEL_17:
      v5 = sub_1904890(v5);
      if ( v5 == v27 )
        goto LABEL_18;
    }
    v31[0] = 2;
    v31[2] = (uint32_t)(uintptr_t)(v10);
    goto LABEL_15;
  }
LABEL_18:
  vm32.vtbl = (int (**)(int))(uintptr_t)(&off_204A6A0);
  g4_std::Rb_tree_int_pair_int_const_Value_ad49a0::M_erase(
    &vm32.m2_pad,
    vm32.m2_root);
  g4_std::Rb_tree_int_pair_int_const_Value_ad49a0::M_erase(
    &vm32.m1_pad,
    vm32.m1_root);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_A7BA20  (binary VA: 0xa7ba20)
// Original: sub_A7BA20
// ----------------------------------------------------------------------------
int sub_A7BA20(int a1)
{
  int v1;
  int result;
  int i;
  int v4[7];

  v4[0] = *(uint32_t *)(a1 + 8);
  if ( byte_20DCB00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20DCB00) != 0 )
  {
    dword_20DCB14 = 0;
    dword_20DCB18 = 0;
    dword_20DCB24 = 0;
    dword_20DCB1C = (int)(uintptr_t)(&dword_20DCB14);
    dword_20DCB20 = (int)(uintptr_t)(&dword_20DCB14);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20DCB00);
    __cxa_atexit((void (*)(void *))g4_std::map_int_map_int_Property_0f3ef7::Destroy, &dword_20DCB14 - 1, &unk_20D1280);
  }
  v1 = (int)(uintptr_t)(g4_std::map_int_map_int_Property_0f3ef7::opIndex((std::map<int,std::map<int,Property *>> *)&unk_20DCB10, v4));
  result = *(uint32_t *)(v1 + 12);
  for ( i = v1 + 4; result != i; result = sub_1904890(result) )
    ;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A7BB00  (binary VA: 0xa7bb00)
// Original: sub_A7BB00
// ----------------------------------------------------------------------------
int sub_A7BB00(int a1)
{
  int v1;
  int result;
  int i;
  int v4;
  int v5;
  alignas(16) int v6[7];

  v6[0] = *(uint32_t *)(a1 + 8);
  if ( byte_20DCB00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20DCB00) != 0 )
  {
    dword_20DCB14 = 0;
    dword_20DCB1C = (int)(uintptr_t)(&dword_20DCB14);
    dword_20DCB20 = (int)(uintptr_t)(&dword_20DCB14);
    dword_20DCB18 = 0;
    dword_20DCB24 = 0;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20DCB00);
    __cxa_atexit((void (*)(void *))g4_std::map_int_map_int_Property_0f3ef7::Destroy, &dword_20DCB14 - 1, &unk_20D1280);
  }
  v1 = (int)(uintptr_t)(g4_std::map_int_map_int_Property_0f3ef7::opIndex((std::map<int,std::map<int,Property *>> *)&unk_20DCB10, v6));
  result = *(uint32_t *)(v1 + 12);
  for ( i = v1 + 4; result != i; result = sub_1904890(result) )
  {
    v4 = *(uint32_t *)(result + 20);
    if ( v4 != 0 )
    {
      v5 = result;
      G4_VCALL<void>(v4, 24, a1);
      result = v5;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A7BC00  (binary VA: 0xa7bc00)
// Original: sub_A7BC00
// ----------------------------------------------------------------------------
int sub_A7BC00(int a1, int *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_a7bc00)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_A7BD90  (binary VA: 0xa7bd90)
// Original: sub_A7BD90
// ----------------------------------------------------------------------------
int sub_A7BD90(int a1, char *a2)
{
  int v2;
  char *v3;
  char *i;
  int v5;
  uint32_t *v6;
  uint32_t *v7;
  int v8;
  int v10[4];
  uint8_t s[5];
  int v12;
  alignas(8) int v13[9];

  v2 = 0;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&s[1]), a2, (int)(uintptr_t)(s));
  GLFUtils::ToLowerCase(&s[1], 0, -1);
  v3 = *(char **)&s[1];
  for ( i = &v3[strlen(*(const char **)&s[1])]; v3 != i; v2 ^= (v2 << 6) + ((unsigned int)v2 >> 2) - 1640531527 + v5 )
    v5 = *v3++;
  g4_std::string::Destroy(&s[1]);
  v12 = *(uint32_t *)(a1 + 8);
  if ( byte_20DCB00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20DCB00) != 0 )
  {
    dword_20DCB14 = 0;
    dword_20DCB18 = 0;
    dword_20DCB24 = 0;
    dword_20DCB1C = (int)(uintptr_t)(&dword_20DCB14);
    dword_20DCB20 = (int)(uintptr_t)(&dword_20DCB14);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20DCB00);
    __cxa_atexit((void (*)(void *))g4_std::map_int_map_int_Property_0f3ef7::Destroy, &dword_20DCB14 - 1, &unk_20D1280);
  }
  v6 = (uint32_t *)g4_std::map_int_map_int_Property_0f3ef7::opIndex(
                   (std::map<int,std::map<int,Property *>> *)&unk_20DCB10,
                   &v12);
  v7 = (uint32_t *)v6[2];
  v8 = (int)(uintptr_t)(v6 + 1);
  if ( v7 == nullptr )
    goto LABEL_11;
  do
  {
    while ( v2 <= (int)v7[4] )
    {
      v8 = (int)(uintptr_t)(v7);
      v7 = (uint32_t *)v7[2];
      if ( v7 == nullptr )
        goto LABEL_9;
    }
    v7 = (uint32_t *)v7[3];
  }
  while ( v7 != nullptr );
LABEL_9:
  if ( v6 + 1 == (uint32_t *)v8 || v2 < (int32_t)*(int *)(v8 + 16) )
  {
LABEL_11:
    v13[0] = v2;
    v13[1] = 0;
    sub_A3D6F0(v10, v6, v8, v13);
    v8 = v10[0];
  }
  return *(uint32_t *)(v8 + 20);
}

// ----------------------------------------------------------------------------
// Function: sub_A7BF20  (binary VA: 0xa7bf20)
// Original: sub_A7BF20
// ----------------------------------------------------------------------------
uint32_t * sub_A7BF20(uint32_t *a1, int a2, int *a3)
{
  uint32_t *v3;
  uint32_t *v4;
  int v5;
  int v6;
  int v8;
  alignas(16) int v9;
  alignas(8) int v10[5];

  v9 = *(uint32_t *)(a2 + 8);
  if ( byte_20DCB00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20DCB00) != 0 )
  {
    dword_20DCB14 = 0;
    dword_20DCB1C = (int)(uintptr_t)(&dword_20DCB14);
    dword_20DCB20 = (int)(uintptr_t)(&dword_20DCB14);
    dword_20DCB18 = 0;
    dword_20DCB24 = 0;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20DCB00);
    __cxa_atexit((void (*)(void *))g4_std::map_int_map_int_Property_0f3ef7::Destroy, &dword_20DCB14 - 1, &unk_20D1280);
  }
  v3 = (uint32_t *)g4_std::map_int_map_int_Property_0f3ef7::opIndex(
                   (std::map<int,std::map<int,Property *>> *)&unk_20DCB10,
                   &v9);
  v4 = (uint32_t *)v3[2];
  v5 = *a3;
  v6 = (int)(uintptr_t)(v3 + 1);
  if ( v4 == nullptr )
    goto LABEL_9;
  do
  {
    while ( (int)v4[4] >= v5 )
    {
      v6 = (int)(uintptr_t)(v4);
      v4 = (uint32_t *)v4[2];
      if ( v4 == nullptr )
        goto LABEL_7;
    }
    v4 = (uint32_t *)v4[3];
  }
  while ( v4 != nullptr );
LABEL_7:
  if ( v3 + 1 == (uint32_t *)v6 || (int32_t)*(int *)(v6 + 16) > v5 )
  {
LABEL_9:
    v10[0] = *a3;
    v10[1] = 0;
    sub_A3D6F0(&v8, v3, v6, v10);
    v6 = v8;
  }
  *a1 = *(uint32_t *)(v6 + 20);
  a1[1] = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A7C060  (binary VA: 0xa7c060)
// Original: sub_A7C060
// ----------------------------------------------------------------------------
uint32_t * sub_A7C060(uint32_t *a1, int a2, char *a3)
{
  int v3;
  char *v4;
  char *i;
  int v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  int v11[4];
  uint8_t s[5];
  int v13;
  alignas(8) int v14[9];

  v3 = 0;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&s[1]), a3, (int)(uintptr_t)(s));
  GLFUtils::ToLowerCase(&s[1], 0, -1);
  v4 = *(char **)&s[1];
  for ( i = &v4[strlen(*(const char **)&s[1])]; v4 != i; v3 ^= (v3 << 6) + ((unsigned int)v3 >> 2) - 1640531527 + v6 )
    v6 = *v4++;
  g4_std::string::Destroy(&s[1]);
  v13 = *(uint32_t *)(a2 + 8);
  if ( byte_20DCB00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20DCB00) != 0 )
  {
    dword_20DCB14 = 0;
    dword_20DCB18 = 0;
    dword_20DCB24 = 0;
    dword_20DCB1C = (int)(uintptr_t)(&dword_20DCB14);
    dword_20DCB20 = (int)(uintptr_t)(&dword_20DCB14);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20DCB00);
    __cxa_atexit((void (*)(void *))g4_std::map_int_map_int_Property_0f3ef7::Destroy, &dword_20DCB14 - 1, &unk_20D1280);
  }
  v7 = (uint32_t *)g4_std::map_int_map_int_Property_0f3ef7::opIndex(
                   (std::map<int,std::map<int,Property *>> *)&unk_20DCB10,
                   &v13);
  v8 = (uint32_t *)v7[2];
  v9 = (int)(uintptr_t)(v7 + 1);
  if ( v8 == nullptr )
    goto LABEL_11;
  do
  {
    while ( (int)v8[4] >= v3 )
    {
      v9 = (int)(uintptr_t)(v8);
      v8 = (uint32_t *)v8[2];
      if ( v8 == nullptr )
        goto LABEL_9;
    }
    v8 = (uint32_t *)v8[3];
  }
  while ( v8 != nullptr );
LABEL_9:
  if ( v7 + 1 == (uint32_t *)v9 || (int32_t)*(int *)(v9 + 16) > v3 )
  {
LABEL_11:
    v14[0] = v3;
    v14[1] = 0;
    sub_A3D6F0(v11, v7, v9, v14);
    v9 = v11[0];
  }
  *a1 = *(uint32_t *)(v9 + 20);
  a1[1] = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A7C210  (binary VA: 0xa7c210)
// Original: sub_A7C210
// ----------------------------------------------------------------------------
int sub_A7C210(int a1, char *a2, int a3)
{
  int v3;
  char *v4;
  char *i;
  int v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  int result;
  int v11[4];
  uint8_t s[5];
  int v13;
  alignas(8) int v14[9];

  v3 = 0;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&s[1]), a2, (int)(uintptr_t)(s));
  GLFUtils::ToLowerCase(&s[1], 0, -1);
  v4 = *(char **)&s[1];
  for ( i = &v4[strlen(*(const char **)&s[1])]; v4 != i; v3 ^= (v3 << 6) + ((unsigned int)v3 >> 2) - 1640531527 + v6 )
    v6 = *v4++;
  g4_std::string::Destroy(&s[1]);
  v13 = *(uint32_t *)(a1 + 8);
  if ( byte_20DCB00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20DCB00) != 0 )
  {
    dword_20DCB14 = 0;
    dword_20DCB18 = 0;
    dword_20DCB24 = 0;
    dword_20DCB1C = (int)(uintptr_t)(&dword_20DCB14);
    dword_20DCB20 = (int)(uintptr_t)(&dword_20DCB14);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20DCB00);
    __cxa_atexit((void (*)(void *))g4_std::map_int_map_int_Property_0f3ef7::Destroy, &dword_20DCB14 - 1, &unk_20D1280);
  }
  v7 = (uint32_t *)g4_std::map_int_map_int_Property_0f3ef7::opIndex(
                   (std::map<int,std::map<int,Property *>> *)&unk_20DCB10,
                   &v13);
  v8 = (uint32_t *)v7[2];
  v9 = (int)(uintptr_t)(v7 + 1);
  if ( v8 != nullptr )
  {
    do
    {
      while ( v3 <= (int)v8[4] )
      {
        v9 = (int)(uintptr_t)(v8);
        v8 = (uint32_t *)v8[2];
        if ( v8 == nullptr )
          goto LABEL_9;
      }
      v8 = (uint32_t *)v8[3];
    }
    while ( v8 != nullptr );
LABEL_9:
    if ( (uint32_t *)v9 != v7 + 1 && v3 >= (int32_t)*(int *)(v9 + 16) )
    {
      result = *(uint32_t *)(v9 + 20);
      if ( a3 != 0 )
        goto LABEL_12;
LABEL_18:
      if ( result != 0 )
        return G4_VCALL<int>(result, 24, a1);
      return result;
    }
  }
  v14[0] = v3;
  v14[1] = 0;
  sub_A3D6F0(v11, v7, v9, v14);
  result = *(uint32_t *)(v11[0] + 20);
  if ( a3 == 0 )
    goto LABEL_18;
LABEL_12:
  if ( result != 0 )
    return G4_VCALL<int>(result, 12, a1, a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A7C410  (binary VA: 0xa7c410)
// Original: sub_A7C410
// ----------------------------------------------------------------------------
void sub_A7C410(int a1, int a2)
{
  int v2;
  int v3;
  int *v4;
  int v5;
  int v6;
  int v7[4];
  uint32_t v8[7];

  if ( a2 != 0 )
  {
    v8[0] = 3;
    v8[1] = -1082130432;
    v8[2] = 0;
    v7[0] = *(uint32_t *)(a1 + 8);
    if ( byte_20DCB00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20DCB00) != 0 )
    {
      dword_20DCB14 = 0;
      dword_20DCB1C = (int)(uintptr_t)(&dword_20DCB14);
      dword_20DCB20 = (int)(uintptr_t)(&dword_20DCB14);
      dword_20DCB18 = 0;
      dword_20DCB24 = 0;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20DCB00);
      __cxa_atexit((void (*)(void *))g4_std::map_int_map_int_Property_0f3ef7::Destroy, &dword_20DCB14 - 1, &unk_20D1280);
    }
    v2 = (int)(uintptr_t)(g4_std::map_int_map_int_Property_0f3ef7::opIndex((std::map<int,std::map<int,Property *>> *)&unk_20DCB10, v7));
    v3 = *(uint32_t *)(v2 + 12);
    v6 = v2 + 4;
    if ( v3 != v2 + 4 )
    {
      while ( 1 )
      {
        if ( G4_VCALL<uint8_t>(a2, 92, v3 + 16, 1, v8) == 0 )
          goto LABEL_5;
        v4 = *(int **)(v3 + 20);
        if ( v4 == nullptr )
          goto LABEL_5;
        v5 = *v4;
        if ( v8[0] == 3 )
        {
          (*(void (**)(int *, int))(v5 + 24))(v4, a1);
LABEL_5:
          v3 = sub_1904890(v3);
          if ( v3 == v6 )
            return;
        }
        else
        {
          (*(void (**)(int *, int, uint32_t *))(v5 + 16))(v4, a1, v8);
          v3 = sub_1904890(v3);
          if ( v3 == v6 )
            return;
        }
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A7C590  (binary VA: 0xa7c590)
// Original: sub_A7C590
// ----------------------------------------------------------------------------
int sub_A7C590(int a1, int a2)
{
  int result;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  alignas(16) int v9[8];

  result = G4_VCALL<int>(a2, 48);
  if ( (uint8_t)result != 0 )
  {
    result = G4_VCALL<int>(a2, 40);
    if ( (uint8_t)result != 0 )
    {
      strcpy((char *)(uintptr_t)&dword_20DA700, "***************************************\n");
      G4_VCALL<void>(a2, 20, &dword_20DA700, strlen((const char *)&dword_20DA700));
      v9[0] = *(uint32_t *)(a1 + 8);
      if ( byte_20DCB00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20DCB00) != 0 )
      {
        dword_20DCB14 = 0;
        dword_20DCB18 = 0;
        dword_20DCB24 = 0;
        dword_20DCB1C = (int)(uintptr_t)(&dword_20DCB14);
        dword_20DCB20 = (int)(uintptr_t)(&dword_20DCB14);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20DCB00);
        __cxa_atexit((void (*)(void *))g4_std::map_int_map_int_Property_0f3ef7::Destroy, &dword_20DCB14 - 1, &unk_20D1280);
      }
      v3 = (int)(uintptr_t)(g4_std::map_int_map_int_Property_0f3ef7::opIndex(
             (std::map<int,std::map<int,Property *>> *)&unk_20DCB10,
             v9));
      v4 = *(uint32_t *)(v3 + 12);
      result = v3 + 4;
      v7 = result;
      if ( result != v4 )
      {
        do
        {
          v5 = *(uint32_t *)(v4 + 20);
          if ( v5 != 0 )
          {
            v6 = *(uint32_t *)(v4 + 20);
            (*(void (**)(int *, int, int))(*(uint32_t *)v5 + 8))(&v8, (int)(uintptr_t)((uint32_t *)v5), (int)(uintptr_t)(a1));
            sprintf((char *)&dword_20DA700, "\t%s ==> %s\n", *(uint32_t *)(v6 + 8), v8);
            g4_std::string::Destroy(&v8);
            G4_VCALL<void>(a2, 20, &dword_20DA700, strlen((const char *)&dword_20DA700));
          }
          result = sub_19048E0(v4);
          v4 = result;
        }
        while ( v7 != result );
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A7C810  (binary VA: 0xa7c810)
// Original: sub_A7C810
// ----------------------------------------------------------------------------
int sub_A7C810(int *a1)
{
  int v1;
  int *v2;
  int *v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int result;
  int *v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17[4];
  int v18[4];
  uint32_t v19[7];

  if ( byte_20DCB00 != 0 )
  {
    v1 = a1[2];
  }
  else
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20DCB00) != 0 )
    {
      dword_20DCB14 = 0;
      dword_20DCB18 = 0;
      dword_20DCB24 = 0;
      dword_20DCB1C = (int)(uintptr_t)(&dword_20DCB14);
      dword_20DCB20 = (int)(uintptr_t)(&dword_20DCB14);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20DCB00);
      __cxa_atexit((void (*)(void *))g4_std::map_int_map_int_Property_0f3ef7::Destroy, &dword_20DCB14 - 1, &unk_20D1280);
    }
    v1 = a1[2];
    if ( byte_20DCB00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20DCB00) != 0 )
    {
      dword_20DCB14 = 0;
      dword_20DCB1C = (int)(uintptr_t)(&dword_20DCB14);
      dword_20DCB20 = (int)(uintptr_t)(&dword_20DCB14);
      dword_20DCB18 = 0;
      dword_20DCB24 = 0;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20DCB00);
      __cxa_atexit((void (*)(void *))g4_std::map_int_map_int_Property_0f3ef7::Destroy, &dword_20DCB14 - 1, &unk_20D1280);
    }
  }
  v2 = (int *)dword_20DCB18;
  if ( dword_20DCB18 == 0 )
    goto LABEL_31;
  v3 = (int *)(&dword_20DCB14);
  do
  {
    while ( (int)v2[4] >= v1 )
    {
      v3 = v2;
      v2 = (int *)v2[2];
      if ( v2 == nullptr )
        goto LABEL_8;
    }
    v2 = (int *)v2[3];
  }
  while ( v2 != nullptr );
LABEL_8:
  if ( v3 == (int *)(uintptr_t)(&dword_20DCB14) || (int)v3[4] > v1 )
  {
LABEL_31:
    G4_VCALL<void>(a1, 0);
    v17[0] = a1[2];
    if ( byte_20DCB00 != 0 )
      goto LABEL_11;
  }
  else
  {
    v17[0] = a1[2];
    if ( byte_20DCB00 != 0 )
      goto LABEL_11;
  }
  if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20DCB00) != 0 )
  {
    dword_20DCB14 = 0;
    dword_20DCB1C = (int)(uintptr_t)(&dword_20DCB14);
    dword_20DCB20 = (int)(uintptr_t)(&dword_20DCB14);
    dword_20DCB18 = 0;
    dword_20DCB24 = 0;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20DCB00);
    __cxa_atexit((void (*)(void *))g4_std::map_int_map_int_Property_0f3ef7::Destroy, &dword_20DCB14 - 1, &unk_20D1280);
  }
LABEL_11:
  v4 = (int)(uintptr_t)(g4_std::map_int_map_int_Property_0f3ef7::opIndex((std::map<int,std::map<int,Property *>> *)&unk_20DCB10, v17));
  v5 = *(uint32_t *)(v4 + 12);
  v6 = v4 + 4;
  if ( v6 != v5 )
  {
    if ( a1 != nullptr )
    {
      do
      {
        v7 = *(uint32_t *)(v5 + 20);
        if ( v7 != 0 )
        {
          v15 = v5;
          G4_VCALL<void>(v7, 24, a1);
          v5 = v15;
        }
        v5 = sub_1904890(v5);
      }
      while ( v6 != v5 );
    }
    else
    {
      do
      {
        v14 = sub_1904890(v5);
        if ( v6 == v14 )
          break;
        v5 = sub_1904890(v14);
      }
      while ( v6 != v5 );
    }
  }
  v8 = a1[2];
  v19[0] = 3;
  v19[1] = -1082130432;
  v19[2] = 0;
  v18[0] = v8;
  if ( byte_20DCB00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20DCB00) != 0 )
  {
    dword_20DCB14 = 0;
    dword_20DCB1C = (int)(uintptr_t)(&dword_20DCB14);
    dword_20DCB20 = (int)(uintptr_t)(&dword_20DCB14);
    dword_20DCB18 = 0;
    dword_20DCB24 = 0;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20DCB00);
    __cxa_atexit((void (*)(void *))g4_std::map_int_map_int_Property_0f3ef7::Destroy, &dword_20DCB14 - 1, &unk_20D1280);
  }
  v9 = (int)(uintptr_t)(g4_std::map_int_map_int_Property_0f3ef7::opIndex((std::map<int,std::map<int,Property *>> *)&unk_20DCB10, v18));
  v10 = *(uint32_t *)(v9 + 12);
  result = v9 + 4;
  v16 = result;
  if ( v10 != result )
  {
    if ( a1 == nullptr )
    {
      do
      {
        G4_MEM_CALL(0x464C45DB, 0, v10 + 16, 1, v19);
        result = sub_1904890(v10);
        v10 = result;
      }
      while ( result != v16 );
      return result;
    }
    while ( 1 )
    {
      if ( G4_VCALL<uint8_t>(a1, 92, v10 + 16, 1, v19) == 0 )
        goto LABEL_20;
      v12 = *(int **)(v10 + 20);
      if ( v12 == nullptr )
        goto LABEL_20;
      v13 = *v12;
      if ( v19[0] == 3 )
      {
        (*(void (**)(int *, int *))(v13 + 24))(v12, a1);
LABEL_20:
        result = sub_1904890(v10);
        v10 = result;
        if ( result == v16 )
          return result;
      }
      else
      {
        (*(void (**)(uint32_t, int *, uint32_t *))(v13 + 16))(*(uint32_t *)(v10 + 20), a1, v19);
        result = sub_1904890(v10);
        v10 = result;
        if ( result == v16 )
          return result;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A7CC40  (binary VA: 0xa7cc40)
// Original: sub_A7CC40
// ----------------------------------------------------------------------------
int sub_A7CC40(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_a7cc40)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_A7DF20  (binary VA: 0xa7df20)
// Original: sub_A7DF20
// ----------------------------------------------------------------------------
int sub_A7DF20(int a1, int a2, uint8_t a3)
{
  if ( (uint8_t)pugi::xml_node::empty(a2) == 0 )
    sub_A7CC40(a1, a2, a3);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_A7DF80  (binary VA: 0xa7df80)
// Original: sub_A7DF80
// ----------------------------------------------------------------------------
int sub_A7DF80(uint32_t *a1)
{
  uint32_t *v1;
  int result;
  char *v3;
  int v4;
  int *v5;
  int *v6;
  int v7;
  uint32_t *v8;
  uint32_t *v9;
  int v10;
  uint32_t *v11;
  int *v12;
  int v13;
  bool v14;
  int v15;
  char *v16;
  const char *v17;
  const char *v18;
  const char *v19;
  uint32_t *obj;
  char *v21;
  int v22;
  int v23;
  alignas(4) char v24[4];
  uint32_t v25[7];

  v1 = a1;
  v22 = (int)(uintptr_t)(a1 + 44);
  result = pugi::xml_node::child(a1 + 44);
  if ( result == -1 )
    return result;
  v17 = "parent-id";
  v16 = (char *)v22;
  pugi::xml_node::attribute(v25, (int)(uintptr_t)(v22), (glf::Self *)(uintptr_t)("parent-id"));
  if ( pugi::xml_attribute::as_int(v25) == -1 || (v3 = (char *)pugi::xml_attribute::value(v25)) == nullptr )
  {
    v19 = "parent-id";
    v18 = "name";
    v16 = (char *)v22;
    v17 = "property";
    sub_B7E810((uint32_t *)(uintptr_t)(v24), (int)(uintptr_t)(v22), (glf::Self *)(uintptr_t)("property"), (glf::Self *)(uintptr_t)("name"), (glf::Self *)(uintptr_t)("parent-id"));
    if ( pugi::xml_node::child(v24) == -1 )
      goto LABEL_5;
    v17 = "value";
    v16 = v24;
    pugi::xml_node::attribute(v25, (int)(uintptr_t)(v24), (glf::Self *)(uintptr_t)("value"));
    if ( pugi::xml_attribute::as_int(v25) == -1 )
      goto LABEL_5;
    v3 = (char *)pugi::xml_attribute::value(v25);
    if ( v3 == nullptr )
      goto LABEL_5;
  }
  if ( *v3 != 0 )
  {
    if ( byte_20D5060 == 0 )
    {
      v21 = v3;
      v15 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5060);
      v3 = v21;
      if ( v15 != 0 )
      {
        sub_AB7A60((int)(uintptr_t)(&dword_20D5080));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5060);
        __cxa_atexit((void (*)(void *))sub_ADAF40, &dword_20D5080, &unk_20D1280);
        v3 = v21;
      }
    }
    v12 = nullptr;
    if ( byte_20D5084 == 0 )
      v12 = (int *)(&dword_20D5080);
    v13 = sub_AB7DE0((int)(uintptr_t)(v12), v3);
    v14 = byte_20DCB00 == 0;
    v1[43] = v13;
    if ( !v14 )
      goto LABEL_6;
  }
  else
  {
LABEL_5:
    if ( byte_20DCB00 != 0 )
    {
LABEL_6:
      v4 = v1[2];
      goto LABEL_7;
    }
  }
  if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20DCB00) != 0 )
  {
    dword_20DCB14 = 0;
    dword_20DCB18 = 0;
    dword_20DCB24 = 0;
    dword_20DCB1C = (int)(uintptr_t)(&dword_20DCB14);
    dword_20DCB20 = (int)(uintptr_t)(&dword_20DCB14);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20DCB00);
    __cxa_atexit((void (*)(void *))g4_std::map_int_map_int_Property_0f3ef7::Destroy, &dword_20DCB14 - 1, &unk_20D1280);
  }
  v4 = v1[2];
  if ( byte_20DCB00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20DCB00) != 0 )
  {
    dword_20DCB1C = (int)(uintptr_t)(&dword_20DCB14);
    dword_20DCB20 = (int)(uintptr_t)(&dword_20DCB14);
    dword_20DCB14 = 0;
    dword_20DCB18 = 0;
    dword_20DCB24 = 0;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20DCB00);
    __cxa_atexit((void (*)(void *))g4_std::map_int_map_int_Property_0f3ef7::Destroy, &dword_20DCB14 - 1, &unk_20D1280);
  }
LABEL_7:
  v5 = (int *)dword_20DCB18;
  if ( dword_20DCB18 == 0 )
    goto LABEL_14;
  v6 = (int *)(&dword_20DCB14);
  do
  {
    while ( (int)v5[4] >= v4 )
    {
      v6 = v5;
      v5 = (int *)v5[2];
      if ( v5 == nullptr )
        goto LABEL_12;
    }
    v5 = (int *)v5[3];
  }
  while ( v5 != nullptr );
LABEL_12:
  if ( v6 == (int *)(uintptr_t)(&dword_20DCB14) || (int)v6[4] > v4 )
LABEL_14:
    G4_VCALL<void>(v1, 0, v16, v17, v18, v19);
  v23 = v1[2];
  if ( byte_20DCB00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20DCB00) != 0 )
  {
    dword_20DCB14 = 0;
    dword_20DCB1C = (int)(uintptr_t)(&dword_20DCB14);
    dword_20DCB20 = (int)(uintptr_t)(&dword_20DCB14);
    dword_20DCB18 = 0;
    dword_20DCB24 = 0;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20DCB00);
    __cxa_atexit((void (*)(void *))g4_std::map_int_map_int_Property_0f3ef7::Destroy, &dword_20DCB14 - 1, &unk_20D1280);
  }
  v7 = (int)(uintptr_t)(g4_std::map_int_map_int_Property_0f3ef7::opIndex((std::map<int,std::map<int,Property *>> *)&unk_20DCB10, &v23));
  v8 = *(uint32_t **)(v7 + 12);
  v9 = (uint32_t *)(v7 + 4);
  if ( v9 != v8 )
  {
    if ( v1 != nullptr )
    {
      do
      {
        v10 = v8[5];
        if ( v10 != 0 )
        {
          obj = v8;
          G4_VCALL<void>(v10, 24, v1);
          v8 = obj;
        }
        v8 = (uint32_t *)sub_1904890(v8);
      }
      while ( v9 != v8 );
    }
    else
    {
      do
      {
        v11 = (uint32_t *)sub_1904890(v8);
        if ( v9 == v11 )
          break;
        v8 = (uint32_t *)sub_1904890(v11);
      }
      while ( v9 != v8 );
    }
  }
  if ( (uint8_t)pugi::xml_node::empty(v22) == 0 )
    sub_A7CC40((int)(uintptr_t)(v1), v22, 1);
  return sub_A3E010(v1);
}

// ----------------------------------------------------------------------------
// Function: sub_A7E3E0  (binary VA: 0xa7e3e0)
// Original: sub_A7E3E0
// ----------------------------------------------------------------------------
int sub_A7E3E0(int a1, int a2)
{
  if ( (uint8_t)pugi::xml_node::empty(a2) == 0 )
    sub_A7CC40(a1, a2, 1);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_A7E480  (binary VA: 0xa7e480)
// Original: sub_A7E480
// ----------------------------------------------------------------------------
int sub_A7E480(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_a7e480)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_A86710  (binary VA: 0xa86710)
// Original: sub_A86710
// ----------------------------------------------------------------------------
int sub_A86710(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int v1;
  int v2;

  v1 = pugi::xml_node::child(a1 + 176);
  v2 = 1;
  if ( v1 == -1 )
    return *(uint8_t *)(a1 + 168);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_A8D9C0  (binary VA: 0xa8d9c0)
// Original: sub_A8D9C0
// ----------------------------------------------------------------------------
void sub_A8D9C0(uint32_t *a1)
{
  reinterpret_cast<TemplateData *>(a1)->TemplateData::~TemplateData();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A8DA40  (binary VA: 0xa8da40)
// Original: sub_A8DA40
// ----------------------------------------------------------------------------
void sub_A8DA40(uint32_t *a1)
{
  reinterpret_cast<TemplateDataFromXML *>(a1)->TemplateDataFromXML::~TemplateDataFromXML();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_TemplateManagerXMLLoader_97bdd7::M_insert_aux  (binary VA: 0xa8dbe0)
// Original: std::vector<TemplateManagerXMLLoader::XMLFileData *>::_M_insert_aux
// ----------------------------------------------------------------------------
void g4_std::vector_TemplateManagerXMLLoader_97bdd7::M_insert_aux(int a1, char *src, int *a3)
{
  uint32_t *v3;
  int v4;
  int v5;
  int v6;
  uint8_t *v7;
  unsigned int v8;
  unsigned int v9;
  int v10;
  char *dest;
  char *v12;
  int v13;
  int v14;
  char *v15;
  int v16;
  int v17;
  char *v18;
  int v19;
  char *v20;
  char *v21;
  char *v22;
  int v23;
  char *v24;
  int v25;

  v3 = *(uint32_t **)(a1 + 4);
  if ( v3 != *(uint32_t **)(a1 + 8) )
  {
    v4 = 0;
    if ( v3 != nullptr )
    {
      *v3 = *(v3 - 1);
      v4 = *(uint32_t *)(a1 + 4);
    }
    *(uint32_t *)(a1 + 4) = v4 + 4;
    v5 = (v4 - 4 - (int)(uintptr_t)(src)) >> 2;
    v6 = *a3;
    if ( v5 != 0 )
      memmove((void *)(v4 - 4 * v5), src, 4 * v5);
    *(uint32_t *)src = v6;
    return;
  }
  v7 = *(uint8_t **)a1;
  v8 = ((int32_t)((int)(uintptr_t)(v3) - *(uint32_t *)a1)) >> 2;
  if ( v8 != 0 )
  {
    v9 = 2 * v8;
    if ( v8 > 2 * v8 || v9 > 0x3FFFFFFF )
    {
      v25 = -4;
      v10 = (src - (char *)(v7)) >> 2;
    }
    else
    {
      v25 = 8 * v8;
      v19 = src - (char *)(v7);
      dest = nullptr;
      v10 = v19 >> 2;
      if ( v9 == 0 )
        goto LABEL_11;
    }
  }
  else
  {
    v25 = 4;
    v10 = (src - (char *)(v7)) >> 2;
  }
  v23 = v10;
  dest = (char *)opNew(v25);
  v10 = v23;
LABEL_11:
  v12 = &dest[4 * v10];
  if ( v12 != nullptr )
    *(uint32_t *)v12 = *a3;
  v13 = 0;
  v14 = (int)(uintptr_t)(&src[-*(uint32_t *)a1]) >> 2;
  if ( v14 != 0 )
  {
    v13 = 4 * v14;
    v21 = dest;
    memmove(dest, *(const void **)a1, 4 * v14);
    dest = v21;
  }
  v15 = &dest[v13 + 4];
  v16 = 0;
  v17 = ((int32_t)(*(uint32_t *)(a1 + 4) - (int)(uintptr_t)(src))) >> 2;
  if ( v17 != 0 )
  {
    v16 = 4 * v17;
    v22 = dest;
    v24 = v15;
    memmove(v15, src, 4 * v17);
    v15 = v24;
    dest = v22;
  }
  v18 = &v15[v16];
  if ( *(uint32_t *)a1 != 0 )
  {
    v20 = dest;
    opDelete(*(void **)a1);
    dest = v20;
  }
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(dest);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v18);
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&dest[v25]);
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_int_pair_int_const_Prope_ffb951::M_erase  (binary VA: 0xa90390)
// Original: std::_Rb_tree<int,std::pair<int const,Property *>,std::_Select1st<std::pair<int const,Property *>>,std::less<int>,std::allocator<std::pair<int const,Property *>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_int_pair_int_const_Prope_ffb951::M_erase(int a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  int v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;

  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)a2[3];
      v21 = v2;
      if ( v2 != nullptr )
      {
        while ( 1 )
        {
          v3 = (uint32_t *)v2[3];
          v22 = v3;
          if ( v3 != nullptr )
          {
            while ( 1 )
            {
              v4 = (uint32_t *)v3[3];
              v23 = v4;
              if ( v4 != nullptr )
              {
                while ( 1 )
                {
                  v5 = (uint32_t *)v4[3];
                  v24 = v5;
                  if ( v5 != nullptr )
                  {
                    while ( 1 )
                    {
                      v6 = (uint32_t *)v5[3];
                      v25 = v6;
                      if ( v6 != nullptr )
                      {
                        while ( 1 )
                        {
                          v7 = (uint32_t *)v6[3];
                          v20 = v7;
                          if ( v7 != nullptr )
                          {
                            while ( 1 )
                            {
                              v8 = (uint32_t *)v7[3];
                              v19 = v8;
                              if ( v8 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v9 = v8[3];
                                  if ( v9 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_int_pair_int_const_Prope_ffb951::M_erase(
                                        a1,
                                        (uint32_t *)(*(void **)(v9 + 12)));
                                      v10 = *(uint32_t *)(v9 + 8);
                                      opDelete((void *)v9);
                                      if ( v10 == 0 )
                                        break;
                                      v9 = v10;
                                    }
                                  }
                                  v11 = (uint32_t *)v19[2];
                                  opDelete(v19);
                                  if ( v11 == nullptr )
                                    break;
                                  v19 = v11;
                                  v8 = v11;
                                }
                              }
                              v12 = (uint32_t *)v20[2];
                              opDelete(v20);
                              if ( v12 == nullptr )
                                break;
                              v20 = v12;
                              v7 = v12;
                            }
                          }
                          v13 = (uint32_t *)v25[2];
                          opDelete(v25);
                          if ( v13 == nullptr )
                            break;
                          v25 = v13;
                          v6 = v13;
                        }
                      }
                      v14 = (uint32_t *)v24[2];
                      opDelete(v24);
                      if ( v14 == nullptr )
                        break;
                      v24 = v14;
                      v5 = v14;
                    }
                  }
                  v15 = (uint32_t *)v23[2];
                  opDelete(v23);
                  if ( v15 == nullptr )
                    break;
                  v23 = v15;
                  v4 = v15;
                }
              }
              v16 = (uint32_t *)v22[2];
              opDelete(v22);
              if ( v16 == nullptr )
                break;
              v22 = v16;
              v3 = v16;
            }
          }
          v17 = (uint32_t *)v21[2];
          opDelete(v21);
          if ( v17 == nullptr )
            break;
          v21 = v17;
          v2 = v17;
        }
      }
      v18 = (uint32_t *)a2[2];
      opDelete(a2);
      if ( v18 == nullptr )
        break;
      a2 = v18;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_int_pair_int_const_map_i_ca407d::M_erase  (binary VA: 0xa90540)
// Original: std::_Rb_tree<int,std::pair<int const,std::map<int,Property *>>,std::_Select1st<std::pair<int const,std::map<int,Property *>>>,std::less<int>,std::allocator<std::pair<int const,std::map<int,Property *>>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_int_pair_int_const_map_i_ca407d::M_erase(int a1, char *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  uint32_t *v12;
  int v13;
  int v14;
  int v15;
  int v16;
  uint32_t *v17;
  int v18;
  int v19;
  int v20;
  uint32_t *v21;
  int v22;
  int v23;
  int v24;
  uint32_t *v25;
  int v26;
  int v27;
  int v28;
  uint32_t *v29;
  int v30;
  char *v31;
  int v32;
  char *v33;
  int v34;
  int v35;
  int v36;
  int v37;
  int v38;
  int v39;
  char *v40;
  uint32_t *v41;
  uint32_t *v42;
  uint32_t *v43;
  uint32_t *v44;
  uint32_t *v45;
  uint32_t *v46;
  uint32_t *v47;
  uint32_t *v48;
  uint32_t *v49;
  uint32_t *v50;
  uint32_t *v51;

  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v46 = *((uint32_t **)a2 + 3);
      if ( v46 != nullptr )
      {
        while ( 1 )
        {
          v47 = (uint32_t *)v46[3];
          if ( v47 != nullptr )
          {
            while ( 1 )
            {
              v48 = (uint32_t *)v47[3];
              if ( v48 != nullptr )
              {
                while ( 1 )
                {
                  v49 = (uint32_t *)v48[3];
                  if ( v49 != nullptr )
                  {
                    while ( 1 )
                    {
                      v50 = (uint32_t *)v49[3];
                      if ( v50 != nullptr )
                      {
                        while ( 1 )
                        {
                          v2 = (uint32_t *)v50[3];
                          v51 = v2;
                          if ( v2 != nullptr )
                          {
                            while ( 1 )
                            {
                              v3 = (uint32_t *)v2[3];
                              v45 = v3;
                              if ( v3 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v4 = (uint32_t *)v3[3];
                                  v41 = v4;
                                  if ( v4 != nullptr )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_int_pair_int_const_map_i_ca407d::M_erase(
                                        a1,
                                        (char *)((void *)v4[3]));
                                      v5 = v41[7];
                                      v44 = (uint32_t *)v41[2];
                                      if ( v5 != 0 )
                                      {
                                        while ( 1 )
                                        {
                                          g4_std::Rb_tree_int_pair_int_const_Prope_ffb951::M_erase(
                                            (int)(uintptr_t)(v41 + 5),
                                            *(uint32_t **)(v5 + 12));
                                          v6 = *(uint32_t *)(v5 + 8);
                                          opDelete((void *)v5);
                                          if ( v6 == 0 )
                                            break;
                                          v5 = v6;
                                        }
                                      }
                                      opDelete(v41);
                                      if ( v44 == nullptr )
                                        break;
                                      v41 = v44;
                                      v4 = v44;
                                    }
                                  }
                                  v7 = v45[7];
                                  v42 = (uint32_t *)v45[2];
                                  if ( v7 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_int_pair_int_const_Prope_ffb951::M_erase(
                                        (int)(uintptr_t)(v45 + 5),
                                        *(uint32_t **)(v7 + 12));
                                      v8 = *(uint32_t *)(v7 + 8);
                                      opDelete((void *)v7);
                                      if ( v8 == 0 )
                                        break;
                                      v7 = v8;
                                    }
                                  }
                                  opDelete(v45);
                                  if ( v42 == nullptr )
                                    break;
                                  v45 = v42;
                                  v3 = v42;
                                }
                              }
                              v9 = v51[7];
                              v43 = (uint32_t *)v51[2];
                              if ( v9 != 0 )
                              {
                                while ( 1 )
                                {
                                  g4_std::Rb_tree_int_pair_int_const_Prope_ffb951::M_erase(
                                    (int)(uintptr_t)(v51 + 5),
                                    *(uint32_t **)(v9 + 12));
                                  v10 = *(uint32_t *)(v9 + 8);
                                  opDelete((void *)v9);
                                  if ( v10 == 0 )
                                    break;
                                  v9 = v10;
                                }
                              }
                              opDelete(v51);
                              if ( v43 == nullptr )
                                break;
                              v51 = v43;
                              v2 = v43;
                            }
                          }
                          v11 = v50[7];
                          v12 = (uint32_t *)v50[2];
                          v13 = (int)(uintptr_t)(v50 + 5);
                          if ( v11 != 0 )
                          {
                            while ( 1 )
                            {
                              v35 = v13;
                              g4_std::Rb_tree_int_pair_int_const_Prope_ffb951::M_erase(
                                v13,
                                *(uint32_t **)(v11 + 12));
                              v14 = *(uint32_t *)(v11 + 8);
                              opDelete((void *)v11);
                              v13 = v35;
                              if ( v14 == 0 )
                                break;
                              v11 = v14;
                            }
                          }
                          opDelete(v50);
                          if ( v12 == nullptr )
                            break;
                          v50 = v12;
                        }
                      }
                      v15 = (int)(uintptr_t)(v49 + 5);
                      v16 = v49[7];
                      v17 = (uint32_t *)v49[2];
                      if ( v16 != 0 )
                      {
                        while ( 1 )
                        {
                          v36 = v15;
                          g4_std::Rb_tree_int_pair_int_const_Prope_ffb951::M_erase(
                            v15,
                            *(uint32_t **)(v16 + 12));
                          v18 = *(uint32_t *)(v16 + 8);
                          opDelete((void *)v16);
                          v15 = v36;
                          if ( v18 == 0 )
                            break;
                          v16 = v18;
                        }
                      }
                      opDelete(v49);
                      if ( v17 == nullptr )
                        break;
                      v49 = v17;
                    }
                  }
                  v19 = (int)(uintptr_t)(v48 + 5);
                  v20 = v48[7];
                  v21 = (uint32_t *)v48[2];
                  if ( v20 != 0 )
                  {
                    while ( 1 )
                    {
                      v37 = v19;
                      g4_std::Rb_tree_int_pair_int_const_Prope_ffb951::M_erase(
                        v19,
                        *(uint32_t **)(v20 + 12));
                      v22 = *(uint32_t *)(v20 + 8);
                      opDelete((void *)v20);
                      v19 = v37;
                      if ( v22 == 0 )
                        break;
                      v20 = v22;
                    }
                  }
                  opDelete(v48);
                  if ( v21 == nullptr )
                    break;
                  v48 = v21;
                }
              }
              v23 = (int)(uintptr_t)(v47 + 5);
              v24 = v47[7];
              v25 = (uint32_t *)v47[2];
              if ( v24 != 0 )
              {
                while ( 1 )
                {
                  v38 = v23;
                  g4_std::Rb_tree_int_pair_int_const_Prope_ffb951::M_erase(
                    v23,
                    *(uint32_t **)(v24 + 12));
                  v26 = *(uint32_t *)(v24 + 8);
                  opDelete((void *)v24);
                  v23 = v38;
                  if ( v26 == 0 )
                    break;
                  v24 = v26;
                }
              }
              opDelete(v47);
              if ( v25 == nullptr )
                break;
              v47 = v25;
            }
          }
          v27 = (int)(uintptr_t)(v46 + 5);
          v28 = v46[7];
          v29 = (uint32_t *)v46[2];
          if ( v28 != 0 )
          {
            while ( 1 )
            {
              v39 = v27;
              g4_std::Rb_tree_int_pair_int_const_Prope_ffb951::M_erase(
                v27,
                *(uint32_t **)(v28 + 12));
              v30 = *(uint32_t *)(v28 + 8);
              opDelete((void *)v28);
              v27 = v39;
              if ( v30 == 0 )
                break;
              v28 = v30;
            }
          }
          opDelete(v46);
          if ( v29 == nullptr )
            break;
          v46 = v29;
        }
      }
      v31 = a2 + 20;
      v32 = *((uint32_t *)a2 + 7);
      v33 = *((char **)a2 + 2);
      if ( v32 != 0 )
      {
        while ( 1 )
        {
          v40 = v31;
          g4_std::Rb_tree_int_pair_int_const_Prope_ffb951::M_erase(
            (int)(uintptr_t)(v31),
            *(uint32_t **)(v32 + 12));
          v34 = *(uint32_t *)(v32 + 8);
          opDelete((void *)v32);
          v31 = v40;
          if ( v34 == 0 )
            break;
          v32 = v34;
        }
      }
      opDelete(a2);
      if ( v33 == nullptr )
        break;
      a2 = v33;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::map_int_map_int_Property_0f3ef7::Destroy  (binary VA: 0xa90950)
// Original: std::map<int,std::map<int,Property *>>::~map
// ----------------------------------------------------------------------------
void g4_std::map_int_map_int_Property_0f3ef7::Destroy(char **self)
{
  g4_std::Rb_tree_int_pair_int_const_map_i_ca407d::M_erase(
    (int)(uintptr_t)(self),
    *(self + 2));
}

// ----------------------------------------------------------------------------
// Function: g4_std::deque_ValueMap_81846b::M_reallocate_map  (binary VA: 0xa910e0)
// Original: std::deque<ValueMap>::_M_reallocate_map
// ----------------------------------------------------------------------------
int g4_std::deque_ValueMap_81846b::M_reallocate_map(std::deque<ValueMap> *self, unsigned int a2, bool a3)
{
  int *src;
  unsigned int v4;
  int v5;
  int v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int v9;
  int *dest;
  int v11;
  int v12;
  unsigned int v13;
  unsigned int v14;
  int v15;
  unsigned int v16;
  const void *v17;
  int v18;
  int v19;
  int *v20;
  int v21;
  int result;
  int v23;
  int v24;
  int v25;
  int v26;
  unsigned int v27;

  src = *((int **)self + 5);
  v26 = *((uint32_t *)self + 9);
  v4 = *((uint32_t *)self + 1);
  v5 = ((v26 - (int)(uintptr_t)(src)) >> 2) + 1;
  v6 = v5 + a2;
  if ( v4 <= 2 * (v5 + a2) )
  {
    v13 = a2;
    if ( a2 < v4 )
      v13 = *((uint32_t *)self + 1);
    v14 = v4 + v13 + 2;
    v27 = v14;
    if ( v14 > 0x3FFFFFFF )
      sub_18FFEE0(v4, v6);
    v15 = opNew(4 * v14);
    v16 = 0;
    if ( a3 )
      v16 = 4 * a2;
    v17 = *((const void **)self + 5);
    dest = (int *)(v15 + v16 + 4 * ((v27 - (v5 + a2)) >> 1));
    v18 = ((int32_t)(*((uint32_t *)self + 9) + 4 - (int)(uintptr_t)(v17))) >> 2;
    if ( v18 != 0 )
    {
      v25 = v15;
      memmove(dest, v17, 4 * v18);
      v15 = v25;
    }
    v24 = v15;
    opDelete(*(void **)self);
    *(uint32_t *)self = v24;
    *((uint32_t *)self + 1) = v27;
  }
  else
  {
    v7 = v4 - v6;
    v8 = 0;
    v9 = v7 >> 1;
    if ( a3 )
      v8 = 4 * a2;
    dest = (int *)(*(uint32_t *)self + v8 + 4 * v9);
    v11 = v26 + 4 - (uint32_t)(uintptr_t)(src);
    if ( src <= dest )
    {
      v23 = v11 >> 2;
      if ( v23 != 0 )
        memmove(&dest[v5 - v23], src, 4 * v23);
    }
    else
    {
      v12 = v11 >> 2;
      if ( v12 != 0 )
        memmove(dest, src, 4 * v12);
    }
  }
  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)(dest);
  v19 = *dest;
  *((uint32_t *)self + 3) = *dest;
  *((uint32_t *)self + 4) = v19 + 468;
  v20 = &dest[v5 - 1];
  *((uint32_t *)self + 9) = (uint32_t)(uintptr_t)(v20);
  v21 = *v20;
  *((uint32_t *)self + 7) = v21;
  result = v21 + 468;
  *((uint32_t *)self + 8) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_int_pair_int_const_Prope_ffb951::M_copy  (binary VA: 0xa91280)
// Original: std::_Rb_tree<int,std::pair<int const,Property *>,std::_Select1st<std::pair<int const,Property *>>,std::less<int>,std::allocator<std::pair<int const,Property *>>>::_M_copy
// ----------------------------------------------------------------------------
uint32_t * g4_std::Rb_tree_int_pair_int_const_Prope_ffb951::M_copy(int a1, int *a2, int a3)
{
  int v3;
  int v4;
  int v5;
  uint32_t *v6;
  int v7;
  int *v8;
  uint32_t *v9;
  int v10;
  int v11;
  int v12;
  int *v13;
  uint32_t *v14;
  int v15;
  int v16;
  int v17;
  uint32_t *v18;
  int v19;
  int v20;
  uint32_t *v21;
  uint32_t *v22;
  int v23;
  int v24;
  int *v25;
  uint32_t *v26;
  uint32_t *v27;
  int v28;
  int v29;
  int v30;
  uint32_t *v31;
  int v32;
  int v33;
  int v34;
  int v35;
  uint32_t *v36;
  uint32_t *v37;
  int v38;
  int v39;
  int *v40;
  uint32_t *v41;
  uint32_t *v42;
  int v43;
  int v44;
  int v45;
  uint32_t *v46;
  int v47;
  int v48;
  int v49;
  int v50;
  uint32_t *v51;
  uint32_t *v52;
  int v53;
  int v54;
  int *v55;
  uint32_t *v56;
  uint32_t *v57;
  int v58;
  int v59;
  int v60;
  uint32_t *v61;
  int v62;
  int v63;
  uint32_t *v64;
  uint32_t *v65;
  int v66;
  int v67;
  int *v68;
  uint32_t *v69;
  uint32_t *v70;
  int v71;
  int v72;
  int v73;
  uint32_t *v75;
  uint32_t *v76;
  uint32_t *v77;
  uint32_t *v78;
  uint32_t *v79;
  uint32_t *v80;
  int *v81;
  int *v82;
  uint32_t *v83;
  uint32_t *v84;
  uint32_t *v85;
  int *v86;
  int *v87;
  uint32_t *v88;
  uint32_t *v89;
  int *v90;
  uint32_t *v91;
  int *v92;
  uint32_t *v93;
  uint32_t *v94;

  v93 = (uint32_t *)opNew(0x18u);
  if ( v93 != (uint32_t *)-16 )
  {
    v3 = a2[5];
    v93[4] = a2[4];
    v93[5] = v3;
  }
  v4 = *a2;
  v93[2] = 0;
  *v93 = v4;
  v93[3] = 0;
  v93[1] = a3;
  v79 = (uint32_t *)a2[3];
  if ( v79 != nullptr )
  {
    v75 = (uint32_t *)opNew(0x18u);
    if ( v75 != (uint32_t *)-16 )
    {
      v5 = v79[5];
      v75[4] = v79[4];
      v75[5] = v5;
    }
    v6 = v79;
    v7 = *v79;
    v75[2] = 0;
    *v75 = v7;
    v75[3] = 0;
    v75[1] = (uint32_t)(uintptr_t)(v93);
    v8 = (int *)v79[3];
    if ( v8 != nullptr )
    {
      v9 = (uint32_t *)opNew(0x18u);
      if ( v9 != (uint32_t *)-16 )
      {
        v10 = v8[4];
        v9[5] = v8[5];
        v9[4] = v10;
      }
      v11 = *v8;
      v9[2] = 0;
      *v9 = v11;
      v9[3] = 0;
      v9[1] = (uint32_t)(uintptr_t)(v75);
      v12 = v8[3];
      if ( v12 != 0 )
        v9[3] = (uint32_t)(uintptr_t)(g4_std::Rb_tree_int_pair_int_const_Prope_ffb951::M_copy(
                  a1,
                  (int *)(uintptr_t)(v12),
                  v9));
      v13 = (int *)v8[2];
      if ( v13 != nullptr )
      {
        v84 = v9;
        while ( 1 )
        {
          v14 = (uint32_t *)opNew(0x18u);
          if ( v14 != (uint32_t *)-16 )
          {
            v15 = v13[4];
            v14[5] = v13[5];
            v14[4] = v15;
          }
          v16 = *v13;
          v14[2] = 0;
          *v14 = v16;
          v14[3] = 0;
          v9[2] = (uint32_t)(uintptr_t)(v14);
          v14[1] = (uint32_t)(uintptr_t)(v9);
          v17 = v13[3];
          if ( v17 != 0 )
            v14[3] = (uint32_t)(uintptr_t)(g4_std::Rb_tree_int_pair_int_const_Prope_ffb951::M_copy(
                       a1,
                       (int *)(uintptr_t)(v17),
                       v14));
          v13 = (int *)v13[2];
          if ( v13 == nullptr )
            break;
          v9 = v14;
        }
        v9 = v84;
      }
      v6 = v79;
      v75[3] = (uint32_t)(uintptr_t)(v9);
    }
    v18 = v75;
    v87 = (int *)v6[2];
    if ( v87 != nullptr )
    {
      while ( 1 )
      {
        v80 = (uint32_t *)opNew(0x18u);
        if ( v80 != (uint32_t *)-16 )
        {
          v19 = v87[5];
          v80[4] = v87[4];
          v80[5] = v19;
        }
        v20 = *v87;
        v80[2] = 0;
        *v80 = v20;
        v80[3] = 0;
        v18[2] = (uint32_t)(uintptr_t)(v80);
        v80[1] = (uint32_t)(uintptr_t)(v18);
        v21 = (uint32_t *)v87[3];
        if ( v21 != nullptr )
        {
          v22 = (uint32_t *)opNew(0x18u);
          v85 = v22;
          if ( v22 != (uint32_t *)-16 )
          {
            v23 = v21[5];
            v22[4] = v21[4];
            v22[5] = v23;
          }
          *v22 = *v21;
          v22[2] = 0;
          v22[3] = 0;
          v22[1] = (uint32_t)(uintptr_t)(v80);
          v24 = v21[3];
          if ( v24 != 0 )
            v85[3] = (uint32_t)(uintptr_t)(g4_std::Rb_tree_int_pair_int_const_Prope_ffb951::M_copy(
                       a1,
                       (int *)(uintptr_t)(v24),
                       v85));
          v25 = (int *)v21[2];
          v26 = v85;
          if ( v25 != nullptr )
          {
            while ( 1 )
            {
              v27 = (uint32_t *)opNew(0x18u);
              if ( v27 != (uint32_t *)-16 )
              {
                v28 = v25[4];
                v27[5] = v25[5];
                v27[4] = v28;
              }
              v29 = *v25;
              v27[2] = 0;
              *v27 = v29;
              v27[3] = 0;
              v26[2] = (uint32_t)(uintptr_t)(v27);
              v27[1] = (uint32_t)(uintptr_t)(v26);
              v30 = v25[3];
              if ( v30 != 0 )
                v27[3] = (uint32_t)(uintptr_t)(g4_std::Rb_tree_int_pair_int_const_Prope_ffb951::M_copy(
                           a1,
                           (int *)(uintptr_t)(v30),
                           v27));
              v25 = (int *)v25[2];
              if ( v25 == nullptr )
                break;
              v26 = v27;
            }
          }
          v80[3] = (uint32_t)(uintptr_t)(v85);
        }
        v87 = (int *)v87[2];
        if ( v87 == nullptr )
          break;
        v18 = v80;
      }
    }
    v93[3] = (uint32_t)(uintptr_t)(v75);
  }
  v31 = v93;
  v92 = (int *)a2[2];
  if ( v92 != nullptr )
  {
    while ( 1 )
    {
      v91 = (uint32_t *)opNew(0x18u);
      if ( v91 != (uint32_t *)-16 )
      {
        v32 = v92[5];
        v91[4] = v92[4];
        v91[5] = v32;
      }
      v33 = *v92;
      v91[2] = 0;
      *v91 = v33;
      v91[3] = 0;
      v31[2] = (uint32_t)(uintptr_t)(v91);
      v91[1] = (uint32_t)(uintptr_t)(v31);
      v81 = (int *)v92[3];
      if ( v81 != nullptr )
      {
        v94 = (uint32_t *)opNew(0x18u);
        if ( v94 != (uint32_t *)-16 )
        {
          v34 = v81[5];
          v94[4] = v81[4];
          v94[5] = v34;
        }
        v35 = *v81;
        v94[2] = 0;
        *v94 = v35;
        v94[3] = 0;
        v94[1] = (uint32_t)(uintptr_t)(v91);
        v36 = (uint32_t *)v81[3];
        if ( v36 != nullptr )
        {
          v37 = (uint32_t *)opNew(0x18u);
          v76 = v37;
          if ( v37 != (uint32_t *)-16 )
          {
            v38 = v36[5];
            v37[4] = v36[4];
            v37[5] = v38;
          }
          *v37 = *v36;
          v37[2] = 0;
          v37[3] = 0;
          v37[1] = (uint32_t)(uintptr_t)(v94);
          v39 = v36[3];
          if ( v39 != 0 )
            v76[3] = (uint32_t)(uintptr_t)(g4_std::Rb_tree_int_pair_int_const_Prope_ffb951::M_copy(
                       a1,
                       (int *)(uintptr_t)(v39),
                       v76));
          v40 = (int *)v36[2];
          v41 = v76;
          if ( v40 != nullptr )
          {
            while ( 1 )
            {
              v42 = (uint32_t *)opNew(0x18u);
              if ( v42 != (uint32_t *)-16 )
              {
                v43 = v40[4];
                v42[5] = v40[5];
                v42[4] = v43;
              }
              v44 = *v40;
              v42[2] = 0;
              *v42 = v44;
              v42[3] = 0;
              v41[2] = (uint32_t)(uintptr_t)(v42);
              v42[1] = (uint32_t)(uintptr_t)(v41);
              v45 = v40[3];
              if ( v45 != 0 )
                v42[3] = (uint32_t)(uintptr_t)(g4_std::Rb_tree_int_pair_int_const_Prope_ffb951::M_copy(
                           a1,
                           (int *)(uintptr_t)(v45),
                           v42));
              v40 = (int *)v40[2];
              if ( v40 == nullptr )
                break;
              v41 = v42;
            }
          }
          v94[3] = (uint32_t)(uintptr_t)(v76);
        }
        v46 = v94;
        v90 = (int *)v81[2];
        if ( v90 != nullptr )
        {
          while ( 1 )
          {
            v88 = (uint32_t *)opNew(0x18u);
            if ( v88 != (uint32_t *)-16 )
            {
              v47 = v90[5];
              v88[4] = v90[4];
              v88[5] = v47;
            }
            v48 = *v90;
            v88[2] = 0;
            *v88 = v48;
            v88[3] = 0;
            v46[2] = (uint32_t)(uintptr_t)(v88);
            v88[1] = (uint32_t)(uintptr_t)(v46);
            v82 = (int *)v90[3];
            if ( v82 != nullptr )
            {
              v89 = (uint32_t *)opNew(0x18u);
              if ( v89 != (uint32_t *)-16 )
              {
                v49 = v82[5];
                v89[4] = v82[4];
                v89[5] = v49;
              }
              v50 = *v82;
              v89[2] = 0;
              *v89 = v50;
              v89[3] = 0;
              v89[1] = (uint32_t)(uintptr_t)(v88);
              v51 = (uint32_t *)v82[3];
              if ( v51 != nullptr )
              {
                v52 = (uint32_t *)opNew(0x18u);
                v77 = v52;
                if ( v52 != (uint32_t *)-16 )
                {
                  v53 = v51[5];
                  v52[4] = v51[4];
                  v52[5] = v53;
                }
                *v52 = *v51;
                v52[2] = 0;
                v52[3] = 0;
                v52[1] = (uint32_t)(uintptr_t)(v89);
                v54 = v51[3];
                if ( v54 != 0 )
                  v77[3] = (uint32_t)(uintptr_t)(g4_std::Rb_tree_int_pair_int_const_Prope_ffb951::M_copy(
                             a1,
                             (int *)(uintptr_t)(v54),
                             v77));
                v55 = (int *)v51[2];
                v56 = v77;
                if ( v55 != nullptr )
                {
                  while ( 1 )
                  {
                    v57 = (uint32_t *)opNew(0x18u);
                    if ( v57 != (uint32_t *)-16 )
                    {
                      v58 = v55[4];
                      v57[5] = v55[5];
                      v57[4] = v58;
                    }
                    v59 = *v55;
                    v57[2] = 0;
                    *v57 = v59;
                    v57[3] = 0;
                    v56[2] = (uint32_t)(uintptr_t)(v57);
                    v57[1] = (uint32_t)(uintptr_t)(v56);
                    v60 = v55[3];
                    if ( v60 != 0 )
                      v57[3] = (uint32_t)(uintptr_t)(g4_std::Rb_tree_int_pair_int_const_Prope_ffb951::M_copy(
                                 a1,
                                 (int *)(uintptr_t)(v60),
                                 v57));
                    v55 = (int *)v55[2];
                    if ( v55 == nullptr )
                      break;
                    v56 = v57;
                  }
                }
                v89[3] = (uint32_t)(uintptr_t)(v77);
              }
              v61 = v89;
              v86 = (int *)v82[2];
              if ( v86 != nullptr )
              {
                while ( 1 )
                {
                  v78 = (uint32_t *)opNew(0x18u);
                  if ( v78 != (uint32_t *)-16 )
                  {
                    v62 = v86[5];
                    v78[4] = v86[4];
                    v78[5] = v62;
                  }
                  v63 = *v86;
                  v78[2] = 0;
                  *v78 = v63;
                  v78[3] = 0;
                  v61[2] = (uint32_t)(uintptr_t)(v78);
                  v78[1] = (uint32_t)(uintptr_t)(v61);
                  v64 = (uint32_t *)v86[3];
                  if ( v64 != nullptr )
                  {
                    v65 = (uint32_t *)opNew(0x18u);
                    v83 = v65;
                    if ( v65 != (uint32_t *)-16 )
                    {
                      v66 = v64[5];
                      v65[4] = v64[4];
                      v65[5] = v66;
                    }
                    *v65 = *v64;
                    v65[2] = 0;
                    v65[3] = 0;
                    v65[1] = (uint32_t)(uintptr_t)(v78);
                    v67 = v64[3];
                    if ( v67 != 0 )
                      v83[3] = (uint32_t)(uintptr_t)(g4_std::Rb_tree_int_pair_int_const_Prope_ffb951::M_copy(
                                 a1,
                                 (int *)(uintptr_t)(v67),
                                 v83));
                    v68 = (int *)v64[2];
                    v69 = v83;
                    if ( v68 != nullptr )
                    {
                      while ( 1 )
                      {
                        v70 = (uint32_t *)opNew(0x18u);
                        if ( v70 != (uint32_t *)-16 )
                        {
                          v71 = v68[4];
                          v70[5] = v68[5];
                          v70[4] = v71;
                        }
                        v72 = *v68;
                        v70[2] = 0;
                        *v70 = v72;
                        v70[3] = 0;
                        v69[2] = (uint32_t)(uintptr_t)(v70);
                        v70[1] = (uint32_t)(uintptr_t)(v69);
                        v73 = v68[3];
                        if ( v73 != 0 )
                          v70[3] = (uint32_t)(uintptr_t)(g4_std::Rb_tree_int_pair_int_const_Prope_ffb951::M_copy(
                                     a1,
                                     (int *)(uintptr_t)(v73),
                                     v70));
                        v68 = (int *)v68[2];
                        if ( v68 == nullptr )
                          break;
                        v69 = v70;
                      }
                    }
                    v78[3] = (uint32_t)(uintptr_t)(v83);
                  }
                  v86 = (int *)v86[2];
                  if ( v86 == nullptr )
                    break;
                  v61 = v78;
                }
              }
              v88[3] = (uint32_t)(uintptr_t)(v89);
            }
            v90 = (int *)v90[2];
            if ( v90 == nullptr )
              break;
            v46 = v88;
          }
        }
        v91[3] = (uint32_t)(uintptr_t)(v94);
      }
      v92 = (int *)v92[2];
      if ( v92 == nullptr )
        break;
      v31 = v91;
    }
  }
  return v93;
}

// ----------------------------------------------------------------------------
// Function: g4_std::map_int_map_int_Property_0f3ef7::opIndex  (binary VA: 0xa91a80)
// Original: std::map<int,std::map<int,Property *>>::operator[]
// ----------------------------------------------------------------------------
uint32_t * g4_std::map_int_map_int_Property_0f3ef7::opIndex(std::map<int,std::map<int,Property *>> *self, int *a2)
{
  struct alignas(4) RbTree24 {
    int pad;
    int header;
    uint32_t *root;
    int *left;
    int *right;
    int count;
  };
  struct alignas(4) PairIntTree28 {
    int key;
    RbTree24 tree;
  };
  std::map<int,std::map<int,Property *>> *v2;
  uint32_t *v3;
  int v4;
  uint32_t *v5;
  bool v6; // cc
  int v7;
  uint32_t *v8;
  int v10;
  int v11;
  uint32_t *v12[2];
  uint32_t *v13;
  RbTree24 t14;
  PairIntTree28 p20;

  v2 = self;
  v3 = *((uint32_t **)self + 2);
  v4 = *a2;
  v5 = (uint32_t *)((char *)self + 4);
  if ( v3 != nullptr )
  {
    do
    {
      while ( (int)v3[4] >= v4 )
      {
        v5 = v3;
        v3 = (uint32_t *)v3[2];
        if ( v3 == nullptr )
          goto LABEL_6;
      }
      v3 = (uint32_t *)v3[3];
    }
    while ( v3 != nullptr );
LABEL_6:
    if ( (uint32_t *)((char *)self + 4) != v5 )
    {
      if ( (int)v5[4] > v4 )
      {
        t14.count = 0;
        t14.right = &t14.header;
        t14.left = &t14.header;
        p20.tree.count = 0;
        p20.tree.left = &p20.tree.header;
        p20.tree.right = &p20.tree.header;
        v6 = v4 < (int)v5[4];
        t14.header = 0;
        t14.root = nullptr;
        p20.key = v4;
        p20.tree.header = 0;
        p20.tree.root = nullptr;
        if ( !v6 )
        {
          if ( *((uint32_t **)self + 4) == v5 )
          {
LABEL_24:
            sub_A7A580(&v13, (int)(uintptr_t)(self), 0, (int)(uintptr_t)(v5), &p20.key);
            goto LABEL_22;
          }
          v7 = sub_19048E0(v5);
          v2 = self;
          if ( v4 < (int32_t)*(int *)(v7 + 16) )
          {
            if ( v5[3] != 0 )
            {
              sub_A7A580(&v13, (int)(uintptr_t)(self), v7, v7, &p20.key);
              v5 = v13;
              v8 = p20.tree.root;
LABEL_13:
              g4_std::Rb_tree_int_pair_int_const_Prope_ffb951::M_erase(
                (int)(uintptr_t)(&p20.tree.pad),
                v8);
              g4_std::Rb_tree_int_pair_int_const_Prope_ffb951::M_erase(
                (int)(uintptr_t)(&t14.pad),
                t14.root);
              return v5 + 5;
            }
            goto LABEL_24;
          }
LABEL_23:
          sub_A7A690((int)(uintptr_t)(v12), (int)(uintptr_t)(v2), &p20.key);
          v5 = v12[0];
          v8 = p20.tree.root;
          goto LABEL_13;
        }
        if ( *((uint32_t **)self + 3) != v5 )
        {
          v10 = sub_1904940(v5);
          v2 = self;
          if ( v4 <= (int32_t)*(int *)(v10 + 16) )
            goto LABEL_23;
          if ( *(uint32_t *)(v10 + 12) == 0 )
          {
LABEL_21:
            sub_A7A580(&v13, (int)(uintptr_t)(v2), 0, v10, &p20.key);
LABEL_22:
            v5 = v13;
            v8 = p20.tree.root;
            goto LABEL_13;
          }
        }
        sub_A7A580(&v13, (int)(uintptr_t)(v2), (int)(uintptr_t)(v5), (int)(uintptr_t)(v5), &p20.key);
        v5 = v13;
        v8 = p20.tree.root;
        goto LABEL_13;
      }
      return v5 + 5;
    }
  }
  v11 = *((uint32_t *)self + 5);
  t14.left = &t14.header;
  t14.right = &t14.header;
  t14.header = 0;
  t14.root = nullptr;
  t14.count = 0;
  p20.key = v4;
  p20.tree.header = 0;
  p20.tree.root = nullptr;
  p20.tree.count = 0;
  p20.tree.left = &p20.tree.header;
  p20.tree.right = &p20.tree.header;
  if ( v11 == 0 )
    goto LABEL_23;
  v10 = *((uint32_t *)self + 4);
  if ( v4 <= (int32_t)*(int *)(v10 + 16) )
    goto LABEL_23;
  goto LABEL_21;
}

