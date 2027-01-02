#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorVariable.h"

extern "C" void g4r_13cd3d0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_13cd540(void);
extern "C" void g4r_13cd810(void);
extern "C" void g4r_13cdc40(void);

namespace {

void DestroyDebugConstants(void *p)
{
  reinterpret_cast<grapher::DebugConstants *>(p)->DebugConstants::~DebugConstants();
}

grapher::DebugConstants *GetDebugConstantsInstance()
{
  if ( byte_20D6758 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6758) != 0 )
  {
    new (&unk_20D6760) grapher::DebugConstants();
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6758);
    __cxa_atexit(&DestroyDebugConstants, &unk_20D6760, &unk_20D1280);
  }
  return reinterpret_cast<grapher::DebugConstants *>(&unk_20D6760);
}

} // namespace

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::SetNewFileId
// Binary VA: 0x13cd1b0
// ----------------------------------------------------------------------------
int grapher::ActorVariable::SetNewFileId()
{
  grapher::g_variableUniqueId = (uint32_t)(uintptr_t)(this) << 20;
  return (uint32_t)(uintptr_t)(this) << 20;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::operator=
// Binary VA: 0x13cd1f0
// ----------------------------------------------------------------------------
grapher::ActorVariable & grapher::ActorVariable::operator=(const ActorVariable &other)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;

  if ( this != &other )
  {
    m_uniqueId = other.m_uniqueId;
    v2 = (int)(uintptr_t)(other.m_value.m_holder);
    v3 = 0;
    if ( v2 != 0 )
      v3 = G4_VCALL<int>(v2, 48);
    v4 = (int)(uintptr_t)(m_value.m_holder);
    m_value.m_holder = reinterpret_cast<Holder *>(static_cast<uintptr_t>(v3));
    if ( v4 != 0 )
      G4_VCALL<void>(v4, 44);
    v5 = (int)(uintptr_t)(m_debugInfos);
    m_type = other.m_type;
    if ( v5 != 0 )
    {
      v6 = (int)(uintptr_t)(other.m_debugInfos);
      g4_std::string::assign_str(v5, v6);
      g4_std::string::assign_str(v5 + 4, v6 + 4);
      g4_std::string::assign_str(v5 + 8, v6 + 8);
      g4_std::string::assign_str(v5 + 12, v6 + 12);
      g4_std::string::assign_str(v5 + 16, v6 + 16);
      *(uint8_t *)(v5 + 20) = *(uint8_t *)(v6 + 20);
    }
  }
  return *this;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::ActorVariable
// Binary VA: 0x13cd2d0
// ----------------------------------------------------------------------------
grapher::ActorVariable::ActorVariable(const ActorVariable &other)
  : m_uniqueId(0)
  , m_value()
  , m_type(VAR_INVALID)
  , m_debugInfos(nullptr)
{
  uint32_t *v4;

  ActorManager *mgr = ActorManager::GetInstance();
  if ( (mgr->m_grapherMode & 0x20u) != 0 )
  {
    v4 = (uint32_t *)gll_operator_new(0x18u, "F:/G4/G4_UP8Shop/lib/grapher/src/Core/ActorVariable.cpp", 81);
    *v4 = (uint32_t)(uintptr_t)(&dword_213B814);
    v4[1] = (uint32_t)(uintptr_t)(&dword_213B814);
    v4[2] = (uint32_t)(uintptr_t)(&dword_213B814);
    v4[3] = (uint32_t)(uintptr_t)(&dword_213B814);
    v4[4] = (uint32_t)(uintptr_t)(&dword_213B814);
    m_debugInfos = reinterpret_cast<DebugInfos *>(v4);
  }
  *this = other;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::ActorVariable
// Binary VA: 0x13cd3d0
// ----------------------------------------------------------------------------
grapher::ActorVariable::ActorVariable()
{
  reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_13cd3d0)((uint32_t)(uintptr_t)this);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::~ActorVariable
// Binary VA: 0x13cd540
// ----------------------------------------------------------------------------
grapher::ActorVariable::~ActorVariable()
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_13cd540)((uint32_t)(uintptr_t)this);
  // Prevent double-free when automatic ~Any() runs at the end of ~ActorVariable().
  m_value.m_holder = nullptr;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::UpdateDisplay
// Binary VA: 0x13cd690
// ----------------------------------------------------------------------------
int grapher::ActorVariable::UpdateDisplay()
{
  int result;

  result = (int)(uintptr_t)(m_debugInfos);
  if ( result != 0 && *(uint8_t *)(result + 20) == 0 )
    *(uint8_t *)(result + 20) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::ConvertType
// Binary VA: 0x13cd6b0
// ----------------------------------------------------------------------------
int * grapher::ActorVariable::ConvertType(VARIABLE_TYPE type)
{
  int v2;

  if ( (int)grapher::variableTypeTable[0] == static_cast<int>(type) )
  {
    v2 = 0;
  }
  else
  {
    v2 = 1;
    while ( (int)grapher::variableTypeTable[2 * v2] != static_cast<int>(type) )
    {
      if ( ++v2 == 14 )
        return (int *)(&dword_2119730);
    }
  }
  return (int *)(&grapher::variableTypeTable[2 * v2 + 1]);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::Init
// Binary VA: 0x13cd6f0
// ----------------------------------------------------------------------------
int grapher::ActorVariable::Init(const void *name, VARIABLE_TYPE type, uint32_t *anyHolder)
{
  int *v4;
  int v5;
  int v6;
  int result;

  ActorManager *mgr = ActorManager::GetInstance();
  if ( (mgr->m_grapherMode & 5u) != 5u )
  {
    if ( m_debugInfos != nullptr )
    {
      v4 = ConvertType(type);
      g4_std::string::assign_str((int)(uintptr_t)(m_debugInfos) + 8, v4);
      g4_std::string::assign_str((int)(uintptr_t)(m_debugInfos), name);
    }
    m_type = type;
    v5 = 0;
    if ( *anyHolder != 0 )
      v5 = G4_VCALL<int>(*anyHolder, 48);
    v6 = (int)(uintptr_t)(m_value.m_holder);
    m_value.m_holder = reinterpret_cast<Holder *>(static_cast<uintptr_t>(v5));
    if ( v6 != 0 )
      G4_VCALL<void>(v6, 44);
    m_uniqueId = static_cast<uint32_t>(grapher::NewVariableUniqueId());
  }
  result = (int)(uintptr_t)(m_debugInfos);
  if ( result != 0 )
    *(uint8_t *)(result + 20) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::ActorVariable
// Binary VA: 0x13cd810
// ----------------------------------------------------------------------------
grapher::ActorVariable::ActorVariable(const void *name, VARIABLE_TYPE type, const void *anyVal)
{
  g4_recovered_call<int, 4>(&g4r_13cd810, this, name, static_cast<int>(type), anyVal);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::ActorVariable
// Binary VA: 0x13cd950
// ----------------------------------------------------------------------------
grapher::ActorVariable::ActorVariable(const void *name, VARIABLE_TYPE type, double val)
  : m_uniqueId(0)
  , m_value()
  , m_type(VAR_INVALID)
  , m_debugInfos(nullptr)
{
  grapher::HolderT<double> *v5;
  uint32_t *v7;
  double v8[2];
  grapher::HolderT<double> *v9;

  v8[0] = val;
  ActorManager *mgr = ActorManager::GetInstance();
  if ( (mgr->m_grapherMode & 0x20u) != 0 )
  {
    v7 = (uint32_t *)gll_operator_new(0x18u, "F:/G4/G4_UP8Shop/lib/grapher/src/Core/ActorVariable.cpp", 140);
    *v7 = (uint32_t)(uintptr_t)(&dword_213B814);
    v7[1] = (uint32_t)(uintptr_t)(&dword_213B814);
    v7[2] = (uint32_t)(uintptr_t)(&dword_213B814);
    v7[3] = (uint32_t)(uintptr_t)(&dword_213B814);
    v7[4] = (uint32_t)(uintptr_t)(&dword_213B814);
    m_debugInfos = reinterpret_cast<DebugInfos *>(v7);
  }
  v5 = (grapher::HolderT<double> *)gll_operator_new(0xCu, "../../../../../lib/grapher/inc/grapher/Core/Any.h", 102);
  *(uint32_t *)v5 = (uint32_t)(uintptr_t)(&off_205C488);
  grapher::HolderT_double_id_90764b::From(v5, v8);
  v9 = v5;
  Init(name, type, reinterpret_cast<uint32_t *>(&v9));
  if ( v9 != nullptr )
    G4_VCALL<void>(v9, 44);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::ActorVariable
// Binary VA: 0x13cdad0
// ----------------------------------------------------------------------------
grapher::ActorVariable::ActorVariable(const void *name, VARIABLE_TYPE type, float val)
  : m_uniqueId(0)
  , m_value()
  , m_type(VAR_INVALID)
  , m_debugInfos(nullptr)
{
  grapher::HolderT<float> *v5;
  uint32_t *v7;
  uint32_t v8[4];

  ActorManager *mgr = ActorManager::GetInstance();
  if ( (mgr->m_grapherMode & 0x20u) != 0 )
  {
    v7 = (uint32_t *)gll_operator_new(0x18u, "F:/G4/G4_UP8Shop/lib/grapher/src/Core/ActorVariable.cpp", 132);
    *v7 = (uint32_t)(uintptr_t)(&dword_213B814);
    v7[1] = (uint32_t)(uintptr_t)(&dword_213B814);
    v7[2] = (uint32_t)(uintptr_t)(&dword_213B814);
    v7[3] = (uint32_t)(uintptr_t)(&dword_213B814);
    v7[4] = (uint32_t)(uintptr_t)(&dword_213B814);
    m_debugInfos = reinterpret_cast<DebugInfos *>(v7);
  }
  v5 = (grapher::HolderT<float> *)gll_operator_new(8u, "../../../../../lib/grapher/inc/grapher/Core/Any.h", 102);
  *(uint32_t *)v5 = (uint32_t)(uintptr_t)(&off_205C4C8);
  grapher::HolderT_float_id_458ea9::From(v5, &val);
  v8[0] = (uint32_t)(uintptr_t)(v5);
  Init(name, type, v8);
  if ( v8[0] != 0 )
    G4_VCALL<void>(v8[0], 44);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::ActorVariable
// Binary VA: 0x13cdc40
// ----------------------------------------------------------------------------
grapher::ActorVariable::ActorVariable(const void *name, VARIABLE_TYPE type, int val)
{
  g4_recovered_call<int, 4>(&g4r_13cdc40, this, name, static_cast<int>(type), val);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::ConvertType
// Binary VA: 0x13cdf10
// ----------------------------------------------------------------------------
int grapher::ActorVariable::ConvertType(const void *typeName)
{
  int v2;
  char *s2;
  size_t n;
  const void *s1;
  int v6;
  int result;
  union { char *v8; int v9; };
  void *v10[8];

  g4_std::string::construct_copy(v10, typeName);
  v2 = 0;
  GLFUtils::ToLowerCase(v10, 0, -1);
  s2 = (char *)v10[0];
  n = *((uint32_t *)v10[0] - 3);
  do
  {
    s1 = (const void *)grapher::variableTypeTable[2 * v2 + 1];
    if ( n == *((uint32_t *)s1 - 3) )
    {
      v8 = s2;
      v6 = memcmp(s1, s2, n);
      s2 = v8;
      if ( v6 == 0 )
      {
        result = grapher::variableTypeTable[2 * v2];
        goto LABEL_6;
      }
    }
    ++v2;
  }
  while ( v2 != 14 );
  result = -1;
LABEL_6:
  if ( s2 - 12 != (char *)dword_213B808 && __sync_fetch_and_add((volatile int32_t *)s2 - 1, 0xFFFFFFFF) <= 0 )
  {
    v9 = result;
    g4_std::string::Rep::M_destroy(s2 - 12);
    return v9;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::FromString
// Binary VA: 0x13cdfe0
// ----------------------------------------------------------------------------
char * grapher::ActorVariable::FromString(const char **str)
{
  char *result = nullptr;
  uint32_t *v5;
  grapher::HolderT<double> *v6;
  grapher::HolderT<bool> *v7;
  bool *v8;
  int v9;
  grapher::HolderT<int> *v10;
  float v11; // xmm0_4
  grapher::HolderT<float> *v12;
  bool v13;
  bool v14;
  int v15;
  float v16;
  double v17;

  switch ( m_type )
  {
    case VAR_BOOL:
      GLFUtils::ToLowerCase(str, 0, -1);
      if ( g4_std::string::compare((int)(uintptr_t)(str), "true") != 0 && g4_std::string::compare((int)(uintptr_t)(str), "1") != 0 )
      {
        v13 = false;
        v7 = (grapher::HolderT<bool> *)gll_operator_new(8u, "../../../../../lib/grapher/inc/grapher/Core/Any.h", 102);
        *(uint32_t *)v7 = (uint32_t)(uintptr_t)(&off_205C448);
        v8 = &v13;
      }
      else
      {
        v14 = true;
        v7 = (grapher::HolderT<bool> *)gll_operator_new(8u, "../../../../../lib/grapher/inc/grapher/Core/Any.h", 102);
        *(uint32_t *)v7 = (uint32_t)(uintptr_t)(&off_205C448);
        v8 = &v14;
      }
      result = (char *)grapher::HolderT_bool_id_87484c::From(v7, v8);
      v9 = (int)(uintptr_t)(m_value.m_holder);
      m_value.m_holder = reinterpret_cast<Holder *>(v7);
      if ( v9 != 0 )
        result = (char *)G4_VCALL<int>(v9, 44);
      break;
    case VAR_INT:
      v15 = atoi(*str);
      v10 = (grapher::HolderT<int> *)gll_operator_new(8u, "../../../../../lib/grapher/inc/grapher/Core/Any.h", 102);
      *(uint32_t *)v10 = (uint32_t)(uintptr_t)(&off_205C508);
      grapher::HolderT_int_id_fe4c74::From(v10, &v15);
      result = reinterpret_cast<char *>(m_value.m_holder);
      m_value.m_holder = reinterpret_cast<Holder *>(v10);
      if ( result != nullptr )
        goto LABEL_4;
      break;
    case VAR_FLOAT:
      v11 = strtod(*str, nullptr);
      v16 = v11;
      v12 = (grapher::HolderT<float> *)gll_operator_new(8u, "../../../../../lib/grapher/inc/grapher/Core/Any.h", 102);
      *(uint32_t *)v12 = (uint32_t)(uintptr_t)(&off_205C4C8);
      grapher::HolderT_float_id_458ea9::From(v12, &v16);
      result = reinterpret_cast<char *>(m_value.m_holder);
      m_value.m_holder = reinterpret_cast<Holder *>(v12);
      if ( result != nullptr )
        goto LABEL_4;
      break;
    case VAR_DOUBLE:
      v17 = strtod(*str, nullptr);
      v6 = (grapher::HolderT<double> *)gll_operator_new(0xCu, "../../../../../lib/grapher/inc/grapher/Core/Any.h", 102);
      *(uint32_t *)v6 = (uint32_t)(uintptr_t)(&off_205C488);
      grapher::HolderT_double_id_90764b::From(v6, &v17);
      result = reinterpret_cast<char *>(m_value.m_holder);
      m_value.m_holder = reinterpret_cast<Holder *>(v6);
      if ( result != nullptr )
        goto LABEL_4;
      break;
    case VAR_STRING:
    case VAR_GAMEOBJECT:
    case VAR_UNDEFINE:
    case VAR_CONSTANT:
    case VAR_IRANDOM:
      v5 = (uint32_t *)gll_operator_new(8u, "../../../../../lib/grapher/inc/grapher/Core/Any.h", 104);
      *v5 = (uint32_t)(uintptr_t)(&off_205C408);
      v5[1] = (uint32_t)(uintptr_t)(&dword_213B814);
      grapher::HolderT_string_e830be::From(v5, str);
      result = reinterpret_cast<char *>(m_value.m_holder);
      m_value.m_holder = reinterpret_cast<Holder *>(v5);
      if ( result != nullptr )
LABEL_4:
        result = (char *)G4_VCALL<int>(result, 44);
      break;
    case VAR_STRINGLIST:
    case VAR_VECTOR2D:
    case VAR_VECTOR3D:
    case VAR_COLOR:
      return result;
    default:
      result = nullptr;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::ParseAttributes
// Binary VA: 0x13ce2b0
// ----------------------------------------------------------------------------
int grapher::ActorVariable::ParseAttributes(int xmlNode)
{
  int result;
  size_t v2;
  char *v3;
  int v4;
  int v5;
  int *v6;
  size_t v7;
  char *v8;
  void *v10;
  char *s;
  char *v12;
  uint32_t v13[1];
  char alloc_type;
  char alloc_val;
  int v15;
  int v16;
  int v17;
  int v18[1];

  ActorManager *mgr = ActorManager::GetInstance();
  result = static_cast<int>(mgr->m_grapherMode & 5u);
  if ( result != 5 )
  {
    sub_B7C550(&v15);
    if ( m_debugInfos != nullptr )
    {
      pugi::xml_node::attribute(v13, (int)(uintptr_t)&xmlNode, (glf::Self *)"name");
      v15 = v13[0];
      if ( pugi::xml_attribute::as_int(&v15) != -1 )
      {
        s = (char *)pugi::xml_attribute::value((int)(uintptr_t)(&v15));
        v2 = strlen(s);
        g4_std_compat::string_assign((int)(uintptr_t)(m_debugInfos), s, v2);
      }
      pugi::xml_node::attribute(v13, (int)(uintptr_t)&xmlNode, (glf::Self *)"type");
      v15 = v13[0];
      if ( pugi::xml_attribute::as_int(&v15) != -1 )
      {
        v3 = (char *)pugi::xml_attribute::value((int)(uintptr_t)(&v15));
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v16), v3, (int)(uintptr_t)(&alloc_type));
        v4 = ConvertType(static_cast<const void *>(&v16));
        v5 = v16;
        m_type = static_cast<VARIABLE_TYPE>(v4);
        if ( (uint32_t *)(v5 - 12) != dword_213B808 )
        {
          if ( __sync_fetch_and_add((volatile int32_t *)(v5 - 4), 0xFFFFFFFF) <= 0 )
            g4_std::string::Rep::M_destroy((void *)(v5 - 12));
          v4 = static_cast<int>(m_type);
        }
        v6 = ConvertType(static_cast<VARIABLE_TYPE>(v4));
        g4_std::string::assign_str((int)(uintptr_t)(m_debugInfos) + 8, v6);
      }
      pugi::xml_node::attribute(v13, (int)(uintptr_t)&xmlNode, (glf::Self *)"aliasof");
      v15 = v13[0];
      if ( pugi::xml_attribute::as_int(&v15) != -1 )
      {
        v12 = (char *)pugi::xml_attribute::value((int)(uintptr_t)(&v15));
        v7 = strlen(v12);
        g4_std_compat::string_assign((int)(uintptr_t)(m_debugInfos) + 4, v12, v7);
      }
    }
    pugi::xml_node::attribute(v13, (int)(uintptr_t)&xmlNode, (glf::Self *)"value");
    v15 = v13[0];
    result = pugi::xml_attribute::as_int(&v15);
    if ( result != -1 )
    {
      pugi::xml_node::attribute(&v17, (int)(uintptr_t)&xmlNode, (glf::Self *)"value");
      v8 = (char *)pugi::xml_attribute::value((int)(uintptr_t)(&v17));
      g4_std::string::construct_from_cstr((int)(uintptr_t)(v18), v8, (int)(uintptr_t)(&alloc_val));
      FromString(reinterpret_cast<const char **>(v18));
      result = v18[0];
      v10 = (void *)(v18[0] - 12);
      if ( (uint32_t *)(v18[0] - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v18[0] - 4), 0xFFFFFFFF) <= 0 )
      {
        return ((g4_std::string::Rep::M_destroy(v10)), (int)0);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::ActorVariable
// Binary VA: 0x13ce590
// ----------------------------------------------------------------------------
grapher::ActorVariable::ActorVariable(int xmlNode)
  : m_uniqueId(0)
  , m_value()
  , m_type(VAR_INVALID)
  , m_debugInfos(nullptr)
{
  uint32_t *v4;

  ActorManager *mgr = ActorManager::GetInstance();
  if ( (mgr->m_grapherMode & 0x20u) != 0 )
  {
    v4 = (uint32_t *)gll_operator_new(0x18u, "F:/G4/G4_UP8Shop/lib/grapher/src/Core/ActorVariable.cpp", 197);
    *v4 = (uint32_t)(uintptr_t)(&dword_213B814);
    v4[1] = (uint32_t)(uintptr_t)(&dword_213B814);
    v4[2] = (uint32_t)(uintptr_t)(&dword_213B814);
    v4[3] = (uint32_t)(uintptr_t)(&dword_213B814);
    v4[4] = (uint32_t)(uintptr_t)(&dword_213B814);
    m_debugInfos = reinterpret_cast<DebugInfos *>(v4);
  }
  if ( (mgr->m_grapherMode & 5u) != 5u )
  {
    m_type = VAR_INVALID;
    ParseAttributes(xmlNode);
    m_uniqueId = static_cast<uint32_t>(grapher::NewVariableUniqueId());
  }
  if ( m_debugInfos != nullptr )
    m_debugInfos->m_dirty = true;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::ActorVariable
// Binary VA: 0x13ce710
// ----------------------------------------------------------------------------
grapher::ActorVariable::ActorVariable(const void *name, const void *alias, VARIABLE_TYPE type)
  : m_uniqueId(0)
  , m_value()
  , m_type(VAR_INVALID)
  , m_debugInfos(nullptr)
{
  int *v5;
  char *v7;
  uint32_t *v9;
  const char *v10[4];

  ActorManager *mgr = ActorManager::GetInstance();
  if ( (mgr->m_grapherMode & 0x20u) != 0 )
  {
    v9 = (uint32_t *)gll_operator_new(0x18u, "F:/G4/G4_UP8Shop/lib/grapher/src/Core/ActorVariable.cpp", 157);
    *v9 = (uint32_t)(uintptr_t)(&dword_213B814);
    v9[1] = (uint32_t)(uintptr_t)(&dword_213B814);
    v9[2] = (uint32_t)(uintptr_t)(&dword_213B814);
    v9[3] = (uint32_t)(uintptr_t)(&dword_213B814);
    v9[4] = (uint32_t)(uintptr_t)(&dword_213B814);
    m_debugInfos = reinterpret_cast<DebugInfos *>(v9);
  }
  if ( (mgr->m_grapherMode & 5u) != 5u )
  {
    if ( m_debugInfos != nullptr )
    {
      v5 = ConvertType(type);
      g4_std::string::assign_str((int)(uintptr_t)(m_debugInfos) + 8, v5);
      g4_std::string::assign_str((int)(uintptr_t)(m_debugInfos), name);
    }
    m_type = type;
    g4_std::string::construct_copy(v10, alias);
    FromString(v10);
    v7 = (char *)(v10[0] - 12);
    if ( (uint32_t *)v10[0] - 3 != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)v10[0] - 1, 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v7);
    }
    m_uniqueId = static_cast<uint32_t>(grapher::NewVariableUniqueId());
  }
  if ( m_debugInfos != nullptr )
    m_debugInfos->m_dirty = true;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::ToString
// Binary VA: 0x13ce920
// ----------------------------------------------------------------------------
G4StdStringSret grapher::ActorVariable::ToString()
{
  G4StdStringSret out;
  int v3;
  int v4;
  char *v5;
  int v6;
  void *v7;
  void *v8;
  int v9;
  void *v10;
  void *v11;
  int v12;
  void *v13;
  void *v14;
  char *v15;
  char alloc_dummy;
  uint8_t bool_val;
  int v19[1];
  int v20[1];
  int v21[1];
  uint32_t v22[1];

  switch ( m_type )
  {
    case VAR_BOOL:
      v4 = (int)(uintptr_t)(m_value.m_holder);
      if ( v4 == 0
        || (G4_VCALL<void>(v4, 24, &bool_val),
            v5 = (char *)"true",
            bool_val == 0) )
      {
        v5 = (char *)"false";
      }
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&out), v5, (int)(uintptr_t)(&alloc_dummy));
      return out;
    case VAR_INT:
      g4_std::string::construct_from_cstr((int)(uintptr_t)(v19), (char *)&a0[2], (int)(uintptr_t)(&alloc_dummy));
      v6 = (int)(uintptr_t)(m_value.m_holder);
      if ( v6 != 0 )
      {
        v22[0] = (uint32_t)(uintptr_t)(&dword_213B814);
        G4_VCALL<void>(v6, 32, v22);
        g4_std::string::construct_copy(&out, v22);
        v7 = (void *)(v22[0] - 12);
        if ( (uint32_t *)(v22[0] - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v22[0] - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v7);
        }
      }
      else
      {
        g4_std::string::construct_copy(&out, v19);
      }
      v8 = (void *)(v19[0] - 12);
      if ( (uint32_t *)(v19[0] - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v19[0] - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v8);
      }
      return out;
    case VAR_FLOAT:
      g4_std::string::construct_from_cstr((int)(uintptr_t)(v20), "0.0", (int)(uintptr_t)(&alloc_dummy));
      v9 = (int)(uintptr_t)(m_value.m_holder);
      if ( v9 != 0 )
      {
        v22[0] = (uint32_t)(uintptr_t)(&dword_213B814);
        G4_VCALL<void>(v9, 32, v22);
        g4_std::string::construct_copy(&out, v22);
        v10 = (void *)(v22[0] - 12);
        if ( (uint32_t *)(v22[0] - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v22[0] - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v10);
        }
      }
      else
      {
        g4_std::string::construct_copy(&out, v20);
      }
      v11 = (void *)(v20[0] - 12);
      if ( (uint32_t *)(v20[0] - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v20[0] - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v11);
      }
      return out;
    case VAR_DOUBLE:
      g4_std::string::construct_from_cstr((int)(uintptr_t)(v21), "0.0", (int)(uintptr_t)(&alloc_dummy));
      v12 = (int)(uintptr_t)(m_value.m_holder);
      if ( v12 != 0 )
      {
        v22[0] = (uint32_t)(uintptr_t)(&dword_213B814);
        G4_VCALL<void>(v12, 32, v22);
        g4_std::string::construct_copy(&out, v22);
        v13 = (void *)(v22[0] - 12);
        if ( (uint32_t *)(v22[0] - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v22[0] - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v13);
        }
      }
      else
      {
        g4_std::string::construct_copy(&out, v21);
      }
      v14 = (void *)(v21[0] - 12);
      if ( (uint32_t *)(v21[0] - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v21[0] - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v14);
      }
      return out;
    case VAR_STRING:
    case VAR_STRINGLIST:
    case VAR_GAMEOBJECT:
    case VAR_UNDEFINE:
    case VAR_CONSTANT:
    case VAR_IRANDOM:
      out.m_data = reinterpret_cast<char *>(&dword_213B814);
      v3 = (int)(uintptr_t)(m_value.m_holder);
      if ( v3 != 0 )
        G4_VCALL<void>(v3, 32, &out);
      return out;
    case VAR_VECTOR2D:
    case VAR_VECTOR3D:
    case VAR_COLOR:
    default:
      v15 = &alloc_dummy;
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&out), (char *)&unk_1B15112, (int)(uintptr_t)(v15));
      return out;
  }
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::Serialize
// Binary VA: 0x13cecd0
// ----------------------------------------------------------------------------
int grapher::ActorVariable::Serialize(int stream)
{
  int v2;
  int64_t v3; // xmm0_8
  int result;
  void *v5;
  void (***v6)(uint32_t, uint64_t *);
  int v7;
  int v8;
  uint32_t *v9;
  void *v10;
  int v11;
  char v12;
  int v13;
  int v14;
  uint32_t *v15;
  int v16;
  int v17;
  int v18;
  uint32_t *v19;
  void *v20;
  void *v21;
  void (***v22)(uint32_t, uint64_t *);
  int v23;
  int v24;
  int Constant;
  char v26;
  int v27[1];
  int v28[1];
  uint32_t v29[1];
  uint32_t *v30;
  uint32_t v31[1];
  uint64_t v32[1];

  LODWORD(v32[0]) = m_uniqueId;
  sub_192C9E0(stream, v32, 4);
  LODWORD(v32[0]) = static_cast<uint32_t>(m_type);
  sub_192C9E0(stream, v32, 4);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v27), (char *)&unk_1B15112, (int)(uintptr_t)(&v26));
  switch ( m_type )
  {
    case VAR_BOOL:
      v11 = (int)(uintptr_t)(m_value.m_holder);
      v12 = 0;
      if ( v11 != 0 )
      {
        G4_VCALL<void>(v11, 24, v32);
        v12 = v32[0];
      }
      LOBYTE(v32[0]) = v12;
      sub_192C9E0(stream, v32, 1);
      break;
    case VAR_INT:
      v6 = (void (***)(uint32_t, uint64_t *))m_value.m_holder;
      v7 = 0;
      if ( v6 != nullptr )
      {
        (**v6)((uint32_t)(uintptr_t)(v6), v32);
        v7 = v32[0];
      }
      LODWORD(v32[0]) = v7;
      goto LABEL_10;
    case VAR_FLOAT:
      v13 = (int)(uintptr_t)(m_value.m_holder);
      v14 = 0;
      if ( v13 != 0 )
      {
        G4_VCALL<void>(v13, 8, v32);
        v14 = v32[0];
      }
      LODWORD(v32[0]) = v14;
LABEL_10:
      sub_192C9E0(stream, v32, 4);
      break;
    case VAR_DOUBLE:
      v2 = (int)(uintptr_t)(m_value.m_holder);
      v3 = 0;
      if ( v2 != 0 )
      {
        G4_VCALL<void>(v2, 16, v32);
        v3 = v32[0];
      }
      v32[0] = v3;
      sub_192C9E0(stream, v32, 8);
      break;
    case VAR_STRING:
    case VAR_UNDEFINE:
    case VAR_IRANDOM:
      v15 = &dword_213B814;
      v16 = (int)(uintptr_t)(m_value.m_holder);
      v31[0] = (uint32_t)(uintptr_t)(&dword_213B814);
      if ( v16 != 0 )
      {
        G4_VCALL<void>(v16, 32, v31);
        v15 = (uint32_t *)v31[0];
      }
      LODWORD(v32[0]) = *(v15 - 3);
      sub_192C9E0(stream, v32, 4);
      sub_192C9E0(stream, v31[0], *(uint32_t *)(v31[0] - 12));
      v10 = (void *)(v31[0] - 12);
      if ( (uint32_t *)(v31[0] - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v31[0] - 4), 0xFFFFFFFF) <= 0 )
      {
        goto LABEL_40;
      }
      break;
    case VAR_GAMEOBJECT:
      v8 = (int)(uintptr_t)(m_value.m_holder);
      v9 = &dword_213B814;
      v31[0] = (uint32_t)(uintptr_t)(&dword_213B814);
      if ( v8 != 0 )
      {
        G4_VCALL<void>(v8, 32, v31);
        v9 = (uint32_t *)v31[0];
      }
      LODWORD(v32[0]) = *(v9 - 3);
      sub_192C9E0(stream, v32, 4);
      sub_192C9E0(stream, v31[0], *(uint32_t *)(v31[0] - 12));
      v10 = (void *)(v31[0] - 12);
      if ( (uint32_t *)(v31[0] - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v31[0] - 4), 0xFFFFFFFF) <= 0 )
      {
        goto LABEL_40;
      }
      break;
    case VAR_CONSTANT:
      v28[0] = (int)(uintptr_t)(&dword_213B814);
      v17 = (int)(uintptr_t)(m_value.m_holder);
      if ( v17 != 0 )
        G4_VCALL<void>(v17, 32, v28);
      v24 = sub_1938090((int)(uintptr_t)(v28), ".", 0, 1u);
      v30 = &dword_213B814;
      v18 = (int)(uintptr_t)(m_value.m_holder);
      if ( v18 != 0 )
        G4_VCALL<void>(v18, 32, &v30);
      g4_std::string::assign_str(v27, &v30);
      v19 = v30 - 3;
      if ( v30 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v30 - 1, 0xFFFFFFFF) <= 0 )
        g4_std::string::Rep::M_destroy(v19);
      sub_1938090((int)(uintptr_t)(v27), ".", 0, 1u);
      if ( v24 == -1 )
      {
        v22 = (void (***)(uint32_t, uint64_t *))m_value.m_holder;
        v23 = 0;
        if ( v22 != nullptr )
        {
          (**v22)((uint32_t)(uintptr_t)(v22), v32);
          v23 = v32[0];
        }
        LODWORD(v32[0]) = v23;
        sub_192C9E0(stream, v32, 4);
      }
      else
      {
        sub_193A6F0(v29, v28, 0, v24);
        if ( (unsigned int)(v24 + 1) > *(uint32_t *)(v28[0] - 12) )
          sub_1900210("basic_string::substr");
        sub_193A6F0(v31, v28, v24 + 1, *(uint32_t *)(v28[0] - 12));
        DebugConstants *dbgConsts = GetDebugConstantsInstance();
        Constant = dbgConsts->GetConstant(
            reinterpret_cast<const char **>(v29),
            reinterpret_cast<const char **>(v31));
        dbgConsts->HasConstant(
            reinterpret_cast<const char **>(v29),
            reinterpret_cast<const char **>(v31));
        LODWORD(v32[0]) = Constant;
        sub_192C9E0(stream, v32, 4);
        v20 = (void *)(v31[0] - 12);
        if ( (uint32_t *)(v31[0] - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v31[0] - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v20);
        }
        v21 = (void *)(v29[0] - 12);
        if ( (uint32_t *)(v29[0] - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v29[0] - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v21);
        }
      }
      v10 = (void *)(v28[0] - 12);
      if ( (uint32_t *)(v28[0] - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v28[0] - 4), 0xFFFFFFFF) <= 0 )
      {
LABEL_40:
        g4_std::string::Rep::M_destroy(v10);
      }
      break;
    default:
      break;
  }
  result = v27[0];
  v5 = (void *)(v27[0] - 12);
  if ( (uint32_t *)(v27[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v27[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    return ((g4_std::string::Rep::M_destroy(v5)), (int)0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::UnSerialize
// Binary VA: 0x13cf340
// ----------------------------------------------------------------------------
int grapher::ActorVariable::UnSerialize(int stream)
{
  int v2;
  grapher::HolderT<bool> *v4;
  int v5;
  int result;
  void *v7;
  int v8;
  int v9;
  uint32_t *v10;
  int v11;
  void *v12;
  int v13;
  int v14;
  uint32_t *v15;
  int v16;
  void (*v17)(int, int, int);
  void (*v18)(int, int, int);
  void (*v19)(int, int, int);
  void (*v20)(int, int, int);
  int v21;
  int v22;
  bool v23;
  int v24;
  int v25;
  float v26;
  double v28;
  alignas(8) size_t v29[2];

  v2 = stream;
  G4_VCALL<void>(stream, 12, &m_uniqueId, 4);
  G4_VCALL<void>(v2, 12, &m_type, 4);
  switch ( m_type )
  {
    case VAR_BOOL:
      G4_VCALL<void>(v2, 12, v29, 1);
      v23 = (*(uint8_t *)v29) != 0;
      v4 = (grapher::HolderT<bool> *)gll_operator_new(8u, "../../../../../lib/grapher/inc/grapher/Core/Any.h", 102);
      *(uint32_t *)v4 = (uint32_t)(uintptr_t)(&off_205C448);
      grapher::HolderT_bool_id_87484c::From(v4, &v23);
      goto LABEL_4;
    case VAR_INT:
      goto LABEL_3;
    case VAR_FLOAT:
      G4_VCALL<void>(v2, 12, v29, 4);
      v26 = *(float *)v29;
      v4 = (grapher::HolderT<bool> *)gll_operator_new(8u, "../../../../../lib/grapher/inc/grapher/Core/Any.h", 102);
      *(uint32_t *)v4 = (uint32_t)(uintptr_t)(&off_205C4C8);
      grapher::HolderT_float_id_458ea9::From(v4, &v26);
      goto LABEL_4;
    case VAR_DOUBLE:
      G4_VCALL<void>(v2, 12, v29, 8);
      v28 = *(double *)v29;
      v4 = (grapher::HolderT<bool> *)gll_operator_new(0xCu, "../../../../../lib/grapher/inc/grapher/Core/Any.h", 102);
      *(uint32_t *)v4 = (uint32_t)(uintptr_t)(&off_205C488);
      grapher::HolderT_double_id_90764b::From(v4, &v28);
      goto LABEL_4;
    case VAR_STRING:
    case VAR_UNDEFINE:
    case VAR_IRANDOM:
      v24 = (int)(uintptr_t)(&dword_213B814);
      G4_VCALL<void>(v2, 12, v29, 4);
      sub_1939D80((int)(uintptr_t)(&v24), v29[0], 0);
      v8 = v24;
      v9 = *(uint32_t *)(v24 - 12);
      if ( v9 != 0 )
      {
        v18 = *(void (**)(int, int, int))(*(uint32_t *)v2 + 12);
        if ( *(int *)(v24 - 4) >= 0 )
        {
          v20 = *(void (**)(int, int, int))(*(uint32_t *)v2 + 12);
          v22 = *(uint32_t *)(v24 - 12);
          sub_19397C0(&v24);
          v8 = v24;
          v9 = v22;
          v18 = v20;
        }
        v18(v2, v8, v9);
      }
      v10 = (uint32_t *)gll_operator_new(8u, "../../../../../lib/grapher/inc/grapher/Core/Any.h", 104);
      *v10 = (uint32_t)(uintptr_t)(&off_205C408);
      v10[1] = (uint32_t)(uintptr_t)(&dword_213B814);
      grapher::HolderT_string_e830be::From(v10, &v24);
      v11 = (int)(uintptr_t)(m_value.m_holder);
      m_value.m_holder = reinterpret_cast<Holder *>(v10);
      if ( v11 != 0 )
        G4_VCALL<void>(v11, 44);
      v12 = (void *)(v24 - 12);
      if ( (uint32_t *)(v24 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v24 - 4), 0xFFFFFFFF) <= 0 )
      {
        goto LABEL_16;
      }
      break;
    case VAR_GAMEOBJECT:
      v24 = (int)(uintptr_t)(&dword_213B814);
      G4_VCALL<void>(v2, 12, v29, 4);
      sub_1939D80((int)(uintptr_t)(&v24), v29[0], 0);
      v13 = v24;
      v14 = *(uint32_t *)(v24 - 12);
      if ( v14 != 0 )
      {
        v17 = *(void (**)(int, int, int))(*(uint32_t *)v2 + 12);
        if ( *(int *)(v24 - 4) >= 0 )
        {
          v19 = *(void (**)(int, int, int))(*(uint32_t *)v2 + 12);
          v21 = *(uint32_t *)(v24 - 12);
          sub_19397C0(&v24);
          v13 = v24;
          v14 = v21;
          v17 = v19;
        }
        v17(v2, v13, v14);
      }
      v15 = (uint32_t *)gll_operator_new(8u, "../../../../../lib/grapher/inc/grapher/Core/Any.h", 104);
      *v15 = (uint32_t)(uintptr_t)(&off_205C408);
      v15[1] = (uint32_t)(uintptr_t)(&dword_213B814);
      grapher::HolderT_string_e830be::From(v15, &v24);
      v16 = (int)(uintptr_t)(m_value.m_holder);
      m_value.m_holder = reinterpret_cast<Holder *>(v15);
      if ( v16 != 0 )
        G4_VCALL<void>(v16, 44);
      v12 = (void *)(v24 - 12);
      if ( (uint32_t *)(v24 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v24 - 4), 0xFFFFFFFF) <= 0 )
      {
LABEL_16:
        g4_std::string::Rep::M_destroy(v12);
      }
      break;
    case VAR_CONSTANT:
      m_type = VAR_INT;
LABEL_3:
      G4_VCALL<void>(v2, 12, v29, 4);
      v25 = v29[0];
      v4 = (grapher::HolderT<bool> *)gll_operator_new(8u, "../../../../../lib/grapher/inc/grapher/Core/Any.h", 102);
      *(uint32_t *)v4 = (uint32_t)(uintptr_t)(&off_205C508);
      grapher::HolderT_int_id_fe4c74::From(v4, &v25);
LABEL_4:
      v5 = (int)(uintptr_t)(m_value.m_holder);
      m_value.m_holder = reinterpret_cast<Holder *>(v4);
      if ( v5 != 0 )
        G4_VCALL<void>(v5, 44);
      break;
    default:
      break;
  }
  G4StdStringSret str = ToString();
  result = (int)(uintptr_t)(str.m_data);
  v7 = (void *)(str.m_data - 12);
  if ( (uint32_t *)(str.m_data - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(str.m_data - 4), 0xFFFFFFFF) <= 0 )
  {
    return ((g4_std::string::Rep::M_destroy(v7)), (int)0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::GetName
// Binary VA: 0x13cf800
// ----------------------------------------------------------------------------
int * grapher::ActorVariable::GetName()
{
  int *result;

  result = (int *)(&dword_2119730);
  if ( m_debugInfos != nullptr )
  {
    ActorManager *mgr = ActorManager::GetInstance();
    result = (int *)(&dword_2119730);
    if ( (mgr->m_grapherMode & 5u) != 5u )
      return reinterpret_cast<int *>(m_debugInfos);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::GetAliasName
// Binary VA: 0x13cf8b0
// ----------------------------------------------------------------------------
int * grapher::ActorVariable::GetAliasName()
{
  int v1;
  int *result;

  v1 = (int)(uintptr_t)(m_debugInfos);
  result = (int *)(v1 + 4);
  if ( v1 == 0 )
    return (int *)(&dword_2119730);
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::GetTypeName
// Binary VA: 0x13cf8e0
// ----------------------------------------------------------------------------
int * grapher::ActorVariable::GetTypeName()
{
  int *result;

  result = (int *)(&dword_2119730);
  if ( m_debugInfos != nullptr )
  {
    ActorManager *mgr = ActorManager::GetInstance();
    result = (int *)(&dword_2119730);
    if ( (mgr->m_grapherMode & 5u) != 5u )
      return reinterpret_cast<int *>(reinterpret_cast<char *>(m_debugInfos) + 8);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::SetGraphName
// Binary VA: 0x13cf990
// ----------------------------------------------------------------------------
int grapher::ActorVariable::SetGraphName(const void *name)
{
  int result;

  result = (int)(uintptr_t)(m_debugInfos);
  if ( result != 0 )
    return (int)(uintptr_t)(g4_std::string::assign_str(result + 12, name));
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::SetActorName
// Binary VA: 0x13cf9d0
// ----------------------------------------------------------------------------
int grapher::ActorVariable::SetActorName(const void *name)
{
  int result;

  result = (int)(uintptr_t)(m_debugInfos);
  if ( result != 0 )
    return (int)(uintptr_t)(g4_std::string::assign_str(result + 16, name));
  return result;
}
