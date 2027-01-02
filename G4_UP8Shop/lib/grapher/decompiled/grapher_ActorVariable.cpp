#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorVariable.h"

namespace {

constexpr uint32_t kStringBackedVarTypeMask =
    (1u << grapher::ActorVariable::VAR_STRING) |
    (1u << grapher::ActorVariable::VAR_STRINGLIST) |
    (1u << grapher::ActorVariable::VAR_UNDEFINE) |
    (1u << grapher::ActorVariable::VAR_CONSTANT) |
    (1u << grapher::ActorVariable::VAR_IRANDOM); // 0x1C30

grapher::ActorVariable::DebugInfos *AllocateEmptyVarDebugInfos(int sourceLine)
{
  auto *debugInfos = reinterpret_cast<grapher::ActorVariable::DebugInfos *>(
      gll_operator_new(sizeof(grapher::ActorVariable::DebugInfos),
                       "F:/G4/G4_UP8Shop/lib/grapher/src/Core/ActorVariable.cpp",
                       sourceLine));
  char *emptyRep = reinterpret_cast<char *>(&dword_213B814);
  debugInfos->m_name.data = emptyRep;
  debugInfos->m_aliasName.data = emptyRep;
  debugInfos->m_typeName.data = emptyRep;
  debugInfos->m_graphName.data = emptyRep;
  debugInfos->m_actorName.data = emptyRep;
  return debugInfos;
}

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

void ReadStreamString(int stream, G4CowStringSlot &outStr)
{
  outStr.data = reinterpret_cast<char *>(&dword_213B814);
  size_t length = 0;
  G4_VCALL<void>(stream, 12, &length, 4);
  sub_1939D80(static_cast<int>(reinterpret_cast<uintptr_t>(&outStr)), length, 0);

  uint32_t currentLen = *(reinterpret_cast<uint32_t *>(outStr.data) - 3);
  if ( currentLen != 0 )
  {
    if ( *(reinterpret_cast<int32_t *>(outStr.data) - 1) >= 0 )
    {
      sub_19397C0(&outStr);
      currentLen = *(reinterpret_cast<uint32_t *>(outStr.data) - 3);
    }
    G4_VCALL<void>(stream, 12, outStr.data, static_cast<int>(currentLen));
  }
}

void WriteStreamString(int stream, grapher::Holder *holder)
{
  G4CowStringSlot text;
  text.data = reinterpret_cast<char *>(&dword_213B814);
  if ( holder != nullptr )
    G4_VCALL<void>(holder, 32, &text);

  uint32_t length = *(reinterpret_cast<uint32_t *>(text.data) - 3);
  sub_192C9E0(stream, &length, 4);
  sub_192C9E0(stream, text.data, length);
  g4_std::string::Destroy(&text);
}

void FormatHolderOrDefault(G4StdStringSret &out, grapher::Holder *holder, const char *defaultText)
{
  G4CowStringSlot fallback;
  g4_std::string::construct_from_cstr(&fallback, defaultText);
  if ( holder != nullptr )
  {
    G4CowStringSlot converted;
    converted.data = reinterpret_cast<char *>(&dword_213B814);
    G4_VCALL<void>(holder, 32, &converted);
    g4_std::string::construct_copy(&out, &converted);
    g4_std::string::Destroy(&converted);
  }
  else
  {
    g4_std::string::construct_copy(&out, &fallback);
  }
  g4_std::string::Destroy(&fallback);
}

} // namespace

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::SetNewFileId
// Binary VA: 0x13cd1b0
// ----------------------------------------------------------------------------
int grapher::ActorVariable::SetNewFileId(int fileId)
{
  grapher::g_variableUniqueId = static_cast<uint32_t>(fileId) << 20;
  return static_cast<int>(grapher::g_variableUniqueId);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::operator=
// Binary VA: 0x13cd1f0
// ----------------------------------------------------------------------------
grapher::ActorVariable & grapher::ActorVariable::operator=(const ActorVariable &other)
{
  if ( this != &other )
  {
    m_uniqueId = other.m_uniqueId;

    Holder *clonedHolder = nullptr;
    if ( other.m_value.m_holder != nullptr )
      clonedHolder = reinterpret_cast<Holder *>(
          static_cast<uintptr_t>(G4_VCALL<int>(other.m_value.m_holder, 48)));

    Holder *oldHolder = m_value.m_holder;
    m_value.m_holder = clonedHolder;
    if ( oldHolder != nullptr )
      G4_VCALL<void>(oldHolder, 44);

    m_type = other.m_type;
    if ( m_debugInfos != nullptr )
    {
      const DebugInfos *src = other.m_debugInfos;
      g4_std::string::assign_str(&m_debugInfos->m_name, &src->m_name);
      g4_std::string::assign_str(&m_debugInfos->m_aliasName, &src->m_aliasName);
      g4_std::string::assign_str(&m_debugInfos->m_typeName, &src->m_typeName);
      g4_std::string::assign_str(&m_debugInfos->m_graphName, &src->m_graphName);
      g4_std::string::assign_str(&m_debugInfos->m_actorName, &src->m_actorName);
      m_debugInfos->m_dirty = src->m_dirty;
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
  ActorManager *mgr = ActorManager::GetInstance();
  if ( (mgr->m_grapherMode & 0x20u) != 0 )
    m_debugInfos = AllocateEmptyVarDebugInfos(81);
  *this = other;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::ActorVariable
// Binary VA: 0x13cd3d0
// ----------------------------------------------------------------------------
grapher::ActorVariable::ActorVariable()
  : m_uniqueId(0)
  , m_value()
  , m_type(VAR_INVALID)
  , m_debugInfos(nullptr)
{
  ActorManager *mgr = ActorManager::GetInstance();
  if ( (mgr->m_grapherMode & 0x20u) != 0 )
    m_debugInfos = AllocateEmptyVarDebugInfos(181);
  if ( (mgr->m_grapherMode & 5u) != 5u )
  {
    m_type = VAR_INVALID;
    m_uniqueId = static_cast<uint32_t>(grapher::NewVariableUniqueId());
  }
  if ( m_debugInfos != nullptr )
    m_debugInfos->m_dirty = true;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::~ActorVariable
// Binary VA: 0x13cd540
// ----------------------------------------------------------------------------
grapher::ActorVariable::~ActorVariable()
{
  ActorContext::UnRegisterAVar(this);
  if ( m_debugInfos != nullptr )
  {
    g4_std::string::Destroy(&m_debugInfos->m_actorName);
    g4_std::string::Destroy(&m_debugInfos->m_graphName);
    g4_std::string::Destroy(&m_debugInfos->m_typeName);
    g4_std::string::Destroy(&m_debugInfos->m_aliasName);
    g4_std::string::Destroy(&m_debugInfos->m_name);
    opDelete(m_debugInfos);
  }
  // m_value.~Any() automatically destroys m_value.m_holder (vtable +44).
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::UpdateDisplay
// Binary VA: 0x13cd690
// ----------------------------------------------------------------------------
int grapher::ActorVariable::UpdateDisplay()
{
  if ( m_debugInfos != nullptr && !m_debugInfos->m_dirty )
    m_debugInfos->m_dirty = true;
  return static_cast<int>(reinterpret_cast<uintptr_t>(m_debugInfos));
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::ConvertType
// Binary VA: 0x13cd6b0
// ----------------------------------------------------------------------------
int * grapher::ActorVariable::ConvertType(VARIABLE_TYPE type)
{
  for ( int idx = 0; idx < 14; ++idx )
  {
    if ( static_cast<int>(grapher::variableTypeTable[2 * idx]) == static_cast<int>(type) )
      return reinterpret_cast<int *>(&grapher::variableTypeTable[2 * idx + 1]);
  }
  return reinterpret_cast<int *>(&dword_2119730);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::Init
// Binary VA: 0x13cd6f0
// ----------------------------------------------------------------------------
int grapher::ActorVariable::Init(const void *name, VARIABLE_TYPE type, uint32_t *anyHolder)
{
  ActorManager *mgr = ActorManager::GetInstance();
  if ( (mgr->m_grapherMode & 5u) != 5u )
  {
    if ( m_debugInfos != nullptr )
    {
      int *typeNameSlot = ConvertType(type);
      g4_std::string::assign_str(&m_debugInfos->m_typeName, typeNameSlot);
      g4_std::string::assign_str(&m_debugInfos->m_name, name);
    }
    m_type = type;

    Holder *clonedHolder = nullptr;
    if ( *anyHolder != 0 )
      clonedHolder = reinterpret_cast<Holder *>(
          static_cast<uintptr_t>(G4_VCALL<int>(*anyHolder, 48)));

    Holder *oldHolder = m_value.m_holder;
    m_value.m_holder = clonedHolder;
    if ( oldHolder != nullptr )
      G4_VCALL<void>(oldHolder, 44);

    m_uniqueId = static_cast<uint32_t>(grapher::NewVariableUniqueId());
  }

  if ( m_debugInfos != nullptr )
    m_debugInfos->m_dirty = true;
  return static_cast<int>(reinterpret_cast<uintptr_t>(m_debugInfos));
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::ActorVariable
// Binary VA: 0x13cd810
// ----------------------------------------------------------------------------
grapher::ActorVariable::ActorVariable(const void *name, VARIABLE_TYPE type, const void *anyVal)
  : m_uniqueId(0)
  , m_value()
  , m_type(VAR_INVALID)
  , m_debugInfos(nullptr)
{
  ActorManager *mgr = ActorManager::GetInstance();
  if ( (mgr->m_grapherMode & 0x20u) != 0 )
    m_debugInfos = AllocateEmptyVarDebugInfos(148);

  const uint32_t srcHolder = *reinterpret_cast<const uint32_t *>(anyVal);
  uint32_t clonedHolder = 0;
  if ( srcHolder != 0 )
    clonedHolder = static_cast<uint32_t>(G4_VCALL<int>(srcHolder, 48));

  Init(name, type, &clonedHolder);
  if ( clonedHolder != 0 )
    G4_VCALL<void>(clonedHolder, 44);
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
  double valCopy = val;
  ActorManager *mgr = ActorManager::GetInstance();
  if ( (mgr->m_grapherMode & 0x20u) != 0 )
    m_debugInfos = AllocateEmptyVarDebugInfos(140);

  auto *holder = reinterpret_cast<grapher::HolderT<double> *>(
      gll_operator_new(0xCu, "../../../../../lib/grapher/inc/grapher/Core/Any.h", 102));
  *reinterpret_cast<uint32_t *>(holder) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205C488));
  grapher::HolderT_double_id_90764b::From(holder, &valCopy);

  uint32_t tempHolder = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(holder));
  Init(name, type, &tempHolder);
  if ( tempHolder != 0 )
    G4_VCALL<void>(tempHolder, 44);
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
  ActorManager *mgr = ActorManager::GetInstance();
  if ( (mgr->m_grapherMode & 0x20u) != 0 )
    m_debugInfos = AllocateEmptyVarDebugInfos(132);

  auto *holder = reinterpret_cast<grapher::HolderT<float> *>(
      gll_operator_new(8u, "../../../../../lib/grapher/inc/grapher/Core/Any.h", 102));
  *reinterpret_cast<uint32_t *>(holder) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205C4C8));
  grapher::HolderT_float_id_458ea9::From(holder, &val);

  uint32_t tempHolder = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(holder));
  Init(name, type, &tempHolder);
  if ( tempHolder != 0 )
    G4_VCALL<void>(tempHolder, 44);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::ActorVariable
// Binary VA: 0x13cdc40
// ----------------------------------------------------------------------------
grapher::ActorVariable::ActorVariable(const void *name, VARIABLE_TYPE type, int val)
  : m_uniqueId(0)
  , m_value()
  , m_type(VAR_INVALID)
  , m_debugInfos(nullptr)
{
  ActorManager *mgr = ActorManager::GetInstance();
  if ( (mgr->m_grapherMode & 0x20u) != 0 )
    m_debugInfos = AllocateEmptyVarDebugInfos(104);

  if ( (mgr->m_grapherMode & 5u) != 5u )
  {
    const uint32_t typeIdx = static_cast<uint32_t>(type);
    if ( typeIdx <= static_cast<uint32_t>(VAR_IRANDOM)
      && ((1u << typeIdx) & kStringBackedVarTypeMask) != 0 )
    {
      G4CowStringSlot emptyStr;
      g4_std::string::construct_from_cstr(&emptyStr, "");

      auto *holder = reinterpret_cast<uint32_t *>(
          gll_operator_new(8u, "../../../../../lib/grapher/inc/grapher/Core/Any.h", 104));
      holder[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205C408));
      holder[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dword_213B814));
      grapher::HolderT_string_e830be::From(holder, &emptyStr);

      uint32_t tempHolder = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(holder));
      Init(name, type, &tempHolder);
      if ( tempHolder != 0 )
        G4_VCALL<void>(tempHolder, 44);
      g4_std::string::Destroy(&emptyStr);
    }
    else
    {
      auto *holder = reinterpret_cast<grapher::HolderT<int> *>(
          gll_operator_new(8u, "../../../../../lib/grapher/inc/grapher/Core/Any.h", 102));
      *reinterpret_cast<uint32_t *>(holder) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205C508));
      grapher::HolderT_int_id_fe4c74::From(holder, &val);

      uint32_t tempHolder = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(holder));
      Init(name, type, &tempHolder);
      if ( tempHolder != 0 )
        G4_VCALL<void>(tempHolder, 44);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::ConvertType
// Binary VA: 0x13cdf10
// ----------------------------------------------------------------------------
int grapher::ActorVariable::ConvertType(const void *typeName)
{
  G4CowStringSlot lowerName;
  g4_std::string::construct_copy(&lowerName, typeName);
  GLFUtils::ToLowerCase(&lowerName, 0, -1);

  const char *queryData = lowerName.data;
  const size_t queryLen = *(reinterpret_cast<const uint32_t *>(queryData) - 3);
  int matchedType = VAR_INVALID;
  for ( int idx = 0; idx < 14; ++idx )
  {
    const void *entryData = reinterpret_cast<const void *>(grapher::variableTypeTable[2 * idx + 1]);
    const size_t entryLen = *(reinterpret_cast<const uint32_t *>(entryData) - 3);
    if ( queryLen == entryLen && std::memcmp(entryData, queryData, queryLen) == 0 )
    {
      matchedType = static_cast<int>(grapher::variableTypeTable[2 * idx]);
      break;
    }
  }

  g4_std::string::Destroy(&lowerName);
  return matchedType;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::FromString
// Binary VA: 0x13cdfe0
// ----------------------------------------------------------------------------
char * grapher::ActorVariable::FromString(const char **str)
{
  char *result = nullptr;
  Holder *newHolder = nullptr;

  switch ( m_type )
  {
    case VAR_BOOL:
    {
      GLFUtils::ToLowerCase(str, 0, -1);
      bool parsedBool =
          g4_std::string::compare(static_cast<int>(reinterpret_cast<uintptr_t>(str)), "true") == 0
          || g4_std::string::compare(static_cast<int>(reinterpret_cast<uintptr_t>(str)), "1") == 0;
      auto *holder = reinterpret_cast<grapher::HolderT<bool> *>(
          gll_operator_new(8u, "../../../../../lib/grapher/inc/grapher/Core/Any.h", 102));
      *reinterpret_cast<uint32_t *>(holder) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205C448));
      result = reinterpret_cast<char *>(grapher::HolderT_bool_id_87484c::From(holder, &parsedBool));
      newHolder = reinterpret_cast<Holder *>(holder);
      break;
    }
    case VAR_INT:
    {
      int parsedInt = std::atoi(*str);
      auto *holder = reinterpret_cast<grapher::HolderT<int> *>(
          gll_operator_new(8u, "../../../../../lib/grapher/inc/grapher/Core/Any.h", 102));
      *reinterpret_cast<uint32_t *>(holder) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205C508));
      grapher::HolderT_int_id_fe4c74::From(holder, &parsedInt);
      newHolder = reinterpret_cast<Holder *>(holder);
      break;
    }
    case VAR_FLOAT:
    {
      float parsedFloat = static_cast<float>(std::strtod(*str, nullptr));
      auto *holder = reinterpret_cast<grapher::HolderT<float> *>(
          gll_operator_new(8u, "../../../../../lib/grapher/inc/grapher/Core/Any.h", 102));
      *reinterpret_cast<uint32_t *>(holder) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205C4C8));
      grapher::HolderT_float_id_458ea9::From(holder, &parsedFloat);
      newHolder = reinterpret_cast<Holder *>(holder);
      break;
    }
    case VAR_DOUBLE:
    {
      double parsedDouble = std::strtod(*str, nullptr);
      auto *holder = reinterpret_cast<grapher::HolderT<double> *>(
          gll_operator_new(0xCu, "../../../../../lib/grapher/inc/grapher/Core/Any.h", 102));
      *reinterpret_cast<uint32_t *>(holder) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205C488));
      grapher::HolderT_double_id_90764b::From(holder, &parsedDouble);
      newHolder = reinterpret_cast<Holder *>(holder);
      break;
    }
    case VAR_STRING:
    case VAR_GAMEOBJECT:
    case VAR_UNDEFINE:
    case VAR_CONSTANT:
    case VAR_IRANDOM:
    {
      auto *holder = reinterpret_cast<uint32_t *>(
          gll_operator_new(8u, "../../../../../lib/grapher/inc/grapher/Core/Any.h", 104));
      holder[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205C408));
      holder[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dword_213B814));
      grapher::HolderT_string_e830be::From(holder, str);
      newHolder = reinterpret_cast<Holder *>(holder);
      break;
    }
    case VAR_STRINGLIST:
    case VAR_VECTOR2D:
    case VAR_VECTOR3D:
    case VAR_COLOR:
    default:
      return nullptr;
  }

  Holder *oldHolder = m_value.m_holder;
  m_value.m_holder = newHolder;
  if ( oldHolder != nullptr )
    return reinterpret_cast<char *>(static_cast<uintptr_t>(G4_VCALL<int>(oldHolder, 44)));
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::ParseAttributes
// Binary VA: 0x13ce2b0
// ----------------------------------------------------------------------------
int grapher::ActorVariable::ParseAttributes(int xmlNode)
{
  ActorManager *mgr = ActorManager::GetInstance();
  int result = static_cast<int>(mgr->m_grapherMode & 5u);
  if ( result == 5 )
    return result;

  int attr = 0;
  uint32_t tmpAttr[1];
  sub_B7C550(&attr);

  if ( m_debugInfos != nullptr )
  {
    pugi::xml_node::attribute(tmpAttr, static_cast<int>(reinterpret_cast<uintptr_t>(&xmlNode)), (glf::Self *)"name");
    attr = static_cast<int>(tmpAttr[0]);
    if ( pugi::xml_attribute::as_int(&attr) != -1 )
    {
      const char *nameStr = reinterpret_cast<const char *>(
          pugi::xml_attribute::value(static_cast<int>(reinterpret_cast<uintptr_t>(&attr))));
      g4_std_compat::string_assign(&m_debugInfos->m_name, nameStr, std::strlen(nameStr));
    }

    pugi::xml_node::attribute(tmpAttr, static_cast<int>(reinterpret_cast<uintptr_t>(&xmlNode)), (glf::Self *)"type");
    attr = static_cast<int>(tmpAttr[0]);
    if ( pugi::xml_attribute::as_int(&attr) != -1 )
    {
      const char *typeStr = reinterpret_cast<const char *>(
          pugi::xml_attribute::value(static_cast<int>(reinterpret_cast<uintptr_t>(&attr))));
      G4CowStringSlot typeNameSlot;
      g4_std::string::construct_from_cstr(&typeNameSlot, typeStr);
      m_type = static_cast<VARIABLE_TYPE>(ConvertType(&typeNameSlot));
      g4_std::string::Destroy(&typeNameSlot);

      int *canonicalTypeName = ConvertType(m_type);
      g4_std::string::assign_str(&m_debugInfos->m_typeName, canonicalTypeName);
    }

    pugi::xml_node::attribute(tmpAttr, static_cast<int>(reinterpret_cast<uintptr_t>(&xmlNode)), (glf::Self *)"aliasof");
    attr = static_cast<int>(tmpAttr[0]);
    if ( pugi::xml_attribute::as_int(&attr) != -1 )
    {
      const char *aliasStr = reinterpret_cast<const char *>(
          pugi::xml_attribute::value(static_cast<int>(reinterpret_cast<uintptr_t>(&attr))));
      g4_std_compat::string_assign(&m_debugInfos->m_aliasName, aliasStr, std::strlen(aliasStr));
    }
  }

  pugi::xml_node::attribute(tmpAttr, static_cast<int>(reinterpret_cast<uintptr_t>(&xmlNode)), (glf::Self *)"value");
  attr = static_cast<int>(tmpAttr[0]);
  result = pugi::xml_attribute::as_int(&attr);
  if ( result != -1 )
  {
    int valAttr = 0;
    pugi::xml_node::attribute(&valAttr, static_cast<int>(reinterpret_cast<uintptr_t>(&xmlNode)), (glf::Self *)"value");
    const char *valStr = reinterpret_cast<const char *>(
        pugi::xml_attribute::value(static_cast<int>(reinterpret_cast<uintptr_t>(&valAttr))));
    G4CowStringSlot valSlot;
    g4_std::string::construct_from_cstr(&valSlot, valStr);
    FromString(reinterpret_cast<const char **>(&valSlot));
    result = static_cast<int>(reinterpret_cast<uintptr_t>(valSlot.data));
    g4_std::string::Destroy(&valSlot);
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
  ActorManager *mgr = ActorManager::GetInstance();
  if ( (mgr->m_grapherMode & 0x20u) != 0 )
    m_debugInfos = AllocateEmptyVarDebugInfos(197);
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
  ActorManager *mgr = ActorManager::GetInstance();
  if ( (mgr->m_grapherMode & 0x20u) != 0 )
    m_debugInfos = AllocateEmptyVarDebugInfos(157);
  if ( (mgr->m_grapherMode & 5u) != 5u )
  {
    if ( m_debugInfos != nullptr )
    {
      int *typeNameSlot = ConvertType(type);
      g4_std::string::assign_str(&m_debugInfos->m_typeName, typeNameSlot);
      g4_std::string::assign_str(&m_debugInfos->m_name, name);
    }
    m_type = type;

    G4CowStringSlot valueCopy;
    g4_std::string::construct_copy(&valueCopy, alias);
    FromString(reinterpret_cast<const char **>(&valueCopy));
    g4_std::string::Destroy(&valueCopy);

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
  switch ( m_type )
  {
    case VAR_BOOL:
    {
      uint8_t boolVal = 0;
      const char *text = "false";
      if ( m_value.m_holder != nullptr )
      {
        G4_VCALL<void>(m_value.m_holder, 24, &boolVal);
        if ( boolVal != 0 )
          text = "true";
      }
      g4_std::string::construct_from_cstr(&out, text);
      return out;
    }
    case VAR_INT:
      FormatHolderOrDefault(out, m_value.m_holder, reinterpret_cast<const char *>(&a0[2]));
      return out;
    case VAR_FLOAT:
    case VAR_DOUBLE:
      FormatHolderOrDefault(out, m_value.m_holder, "0.0");
      return out;
    case VAR_STRING:
    case VAR_STRINGLIST:
    case VAR_GAMEOBJECT:
    case VAR_UNDEFINE:
    case VAR_CONSTANT:
    case VAR_IRANDOM:
      out.m_data = reinterpret_cast<char *>(&dword_213B814);
      if ( m_value.m_holder != nullptr )
        G4_VCALL<void>(m_value.m_holder, 32, &out);
      return out;
    case VAR_VECTOR2D:
    case VAR_VECTOR3D:
    case VAR_COLOR:
    default:
      g4_std::string::construct_from_cstr(&out, "");
      return out;
  }
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::Serialize
// Binary VA: 0x13cecd0
// ----------------------------------------------------------------------------
int grapher::ActorVariable::Serialize(int stream)
{
  uint64_t ioBuf = 0;
  LODWORD(ioBuf) = m_uniqueId;
  sub_192C9E0(stream, &ioBuf, 4);
  LODWORD(ioBuf) = static_cast<uint32_t>(m_type);
  sub_192C9E0(stream, &ioBuf, 4);

  G4CowStringSlot scratchStr;
  g4_std::string::construct_from_cstr(&scratchStr, "");

  switch ( m_type )
  {
    case VAR_BOOL:
    {
      uint8_t boolVal = 0;
      if ( m_value.m_holder != nullptr )
      {
        G4_VCALL<void>(m_value.m_holder, 24, &ioBuf);
        boolVal = LOBYTE(ioBuf);
      }
      LOBYTE(ioBuf) = boolVal;
      sub_192C9E0(stream, &ioBuf, 1);
      break;
    }
    case VAR_INT:
    {
      uint32_t intVal = 0;
      if ( m_value.m_holder != nullptr )
      {
        G4_VCALL<void>(m_value.m_holder, 0, &ioBuf);
        intVal = LODWORD(ioBuf);
      }
      LODWORD(ioBuf) = intVal;
      sub_192C9E0(stream, &ioBuf, 4);
      break;
    }
    case VAR_FLOAT:
    {
      uint32_t floatBits = 0;
      if ( m_value.m_holder != nullptr )
      {
        G4_VCALL<void>(m_value.m_holder, 8, &ioBuf);
        floatBits = LODWORD(ioBuf);
      }
      LODWORD(ioBuf) = floatBits;
      sub_192C9E0(stream, &ioBuf, 4);
      break;
    }
    case VAR_DOUBLE:
    {
      uint64_t doubleBits = 0;
      if ( m_value.m_holder != nullptr )
      {
        G4_VCALL<void>(m_value.m_holder, 16, &ioBuf);
        doubleBits = ioBuf;
      }
      ioBuf = doubleBits;
      sub_192C9E0(stream, &ioBuf, 8);
      break;
    }
    case VAR_STRING:
    case VAR_GAMEOBJECT:
    case VAR_UNDEFINE:
    case VAR_IRANDOM:
      WriteStreamString(stream, m_value.m_holder);
      break;
    case VAR_CONSTANT:
    {
      G4CowStringSlot fullConstName;
      fullConstName.data = reinterpret_cast<char *>(&dword_213B814);
      if ( m_value.m_holder != nullptr )
        G4_VCALL<void>(m_value.m_holder, 32, &fullConstName);

      const int dotPos = sub_1938090(static_cast<int>(reinterpret_cast<uintptr_t>(&fullConstName)), ".", 0, 1u);

      G4CowStringSlot copyForScratch;
      copyForScratch.data = reinterpret_cast<char *>(&dword_213B814);
      if ( m_value.m_holder != nullptr )
        G4_VCALL<void>(m_value.m_holder, 32, &copyForScratch);
      g4_std::string::assign_str(&scratchStr, &copyForScratch);
      g4_std::string::Destroy(&copyForScratch);
      sub_1938090(static_cast<int>(reinterpret_cast<uintptr_t>(&scratchStr)), ".", 0, 1u);

      if ( dotPos == -1 )
      {
        uint32_t intVal = 0;
        if ( m_value.m_holder != nullptr )
        {
          G4_VCALL<void>(m_value.m_holder, 0, &ioBuf);
          intVal = LODWORD(ioBuf);
        }
        LODWORD(ioBuf) = intVal;
        sub_192C9E0(stream, &ioBuf, 4);
      }
      else
      {
        G4CowStringSlot section;
        G4CowStringSlot constName;
        sub_193A6F0(&section, &fullConstName, 0, dotPos);
        const uint32_t totalLen = *(reinterpret_cast<uint32_t *>(fullConstName.data) - 3);
        if ( static_cast<uint32_t>(dotPos + 1) > totalLen )
          sub_1900210("basic_string::substr");
        sub_193A6F0(&constName, &fullConstName, dotPos + 1, totalLen);

        DebugConstants *dbgConsts = GetDebugConstantsInstance();
        const int constantValue = dbgConsts->GetConstant(
            reinterpret_cast<const char **>(&section),
            reinterpret_cast<const char **>(&constName));
        dbgConsts->HasConstant(
            reinterpret_cast<const char **>(&section),
            reinterpret_cast<const char **>(&constName));

        LODWORD(ioBuf) = static_cast<uint32_t>(constantValue);
        sub_192C9E0(stream, &ioBuf, 4);
        g4_std::string::Destroy(&constName);
        g4_std::string::Destroy(&section);
      }
      g4_std::string::Destroy(&fullConstName);
      break;
    }
    default:
      break;
  }

  const int result = static_cast<int>(reinterpret_cast<uintptr_t>(scratchStr.data));
  g4_std::string::Destroy(&scratchStr);
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::UnSerialize
// Binary VA: 0x13cf340
// ----------------------------------------------------------------------------
int grapher::ActorVariable::UnSerialize(int stream)
{
  G4_VCALL<void>(stream, 12, &m_uniqueId, 4);
  G4_VCALL<void>(stream, 12, &m_type, 4);

  Holder *newHolder = nullptr;
  alignas(8) uint8_t rawBuf[8] = {};

  switch ( m_type )
  {
    case VAR_BOOL:
    {
      G4_VCALL<void>(stream, 12, rawBuf, 1);
      bool boolVal = (rawBuf[0] != 0);
      auto *holder = reinterpret_cast<grapher::HolderT<bool> *>(
          gll_operator_new(8u, "../../../../../lib/grapher/inc/grapher/Core/Any.h", 102));
      *reinterpret_cast<uint32_t *>(holder) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205C448));
      grapher::HolderT_bool_id_87484c::From(holder, &boolVal);
      newHolder = reinterpret_cast<Holder *>(holder);
      break;
    }
    case VAR_CONSTANT:
      m_type = VAR_INT;
      // fallthrough
    case VAR_INT:
    {
      G4_VCALL<void>(stream, 12, rawBuf, 4);
      int intVal = 0;
      std::memcpy(&intVal, rawBuf, sizeof(intVal));
      auto *holder = reinterpret_cast<grapher::HolderT<int> *>(
          gll_operator_new(8u, "../../../../../lib/grapher/inc/grapher/Core/Any.h", 102));
      *reinterpret_cast<uint32_t *>(holder) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205C508));
      grapher::HolderT_int_id_fe4c74::From(holder, &intVal);
      newHolder = reinterpret_cast<Holder *>(holder);
      break;
    }
    case VAR_FLOAT:
    {
      G4_VCALL<void>(stream, 12, rawBuf, 4);
      float floatVal = 0.0f;
      std::memcpy(&floatVal, rawBuf, sizeof(floatVal));
      auto *holder = reinterpret_cast<grapher::HolderT<float> *>(
          gll_operator_new(8u, "../../../../../lib/grapher/inc/grapher/Core/Any.h", 102));
      *reinterpret_cast<uint32_t *>(holder) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205C4C8));
      grapher::HolderT_float_id_458ea9::From(holder, &floatVal);
      newHolder = reinterpret_cast<Holder *>(holder);
      break;
    }
    case VAR_DOUBLE:
    {
      G4_VCALL<void>(stream, 12, rawBuf, 8);
      double doubleVal = 0.0;
      std::memcpy(&doubleVal, rawBuf, sizeof(doubleVal));
      auto *holder = reinterpret_cast<grapher::HolderT<double> *>(
          gll_operator_new(0xCu, "../../../../../lib/grapher/inc/grapher/Core/Any.h", 102));
      *reinterpret_cast<uint32_t *>(holder) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205C488));
      grapher::HolderT_double_id_90764b::From(holder, &doubleVal);
      newHolder = reinterpret_cast<Holder *>(holder);
      break;
    }
    case VAR_STRING:
    case VAR_GAMEOBJECT:
    case VAR_UNDEFINE:
    case VAR_IRANDOM:
    {
      G4CowStringSlot text;
      ReadStreamString(stream, text);
      auto *holder = reinterpret_cast<uint32_t *>(
          gll_operator_new(8u, "../../../../../lib/grapher/inc/grapher/Core/Any.h", 104));
      holder[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205C408));
      holder[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dword_213B814));
      grapher::HolderT_string_e830be::From(holder, &text);
      newHolder = reinterpret_cast<Holder *>(holder);
      g4_std::string::Destroy(&text);
      break;
    }
    default:
      break;
  }

  if ( newHolder != nullptr )
  {
    Holder *oldHolder = m_value.m_holder;
    m_value.m_holder = newHolder;
    if ( oldHolder != nullptr )
      G4_VCALL<void>(oldHolder, 44);
  }

  G4StdStringSret str = ToString();
  const int result = static_cast<int>(reinterpret_cast<uintptr_t>(str.m_data));
  g4_std::string::Destroy(&str);
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::GetName
// Binary VA: 0x13cf800
// ----------------------------------------------------------------------------
int * grapher::ActorVariable::GetName()
{
  if ( m_debugInfos != nullptr )
  {
    ActorManager *mgr = ActorManager::GetInstance();
    if ( (mgr->m_grapherMode & 5u) != 5u )
      return reinterpret_cast<int *>(&m_debugInfos->m_name);
  }
  return reinterpret_cast<int *>(&dword_2119730);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::GetAliasName
// Binary VA: 0x13cf8b0
// ----------------------------------------------------------------------------
int * grapher::ActorVariable::GetAliasName()
{
  if ( m_debugInfos != nullptr )
    return reinterpret_cast<int *>(&m_debugInfos->m_aliasName);
  return reinterpret_cast<int *>(&dword_2119730);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::GetTypeName
// Binary VA: 0x13cf8e0
// ----------------------------------------------------------------------------
int * grapher::ActorVariable::GetTypeName()
{
  if ( m_debugInfos != nullptr )
  {
    ActorManager *mgr = ActorManager::GetInstance();
    if ( (mgr->m_grapherMode & 5u) != 5u )
      return reinterpret_cast<int *>(&m_debugInfos->m_typeName);
  }
  return reinterpret_cast<int *>(&dword_2119730);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::SetGraphName
// Binary VA: 0x13cf990
// ----------------------------------------------------------------------------
int grapher::ActorVariable::SetGraphName(const void *name)
{
  if ( m_debugInfos != nullptr )
    return static_cast<int>(reinterpret_cast<uintptr_t>(g4_std::string::assign_str(&m_debugInfos->m_graphName, name)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorVariable::SetActorName
// Binary VA: 0x13cf9d0
// ----------------------------------------------------------------------------
int grapher::ActorVariable::SetActorName(const void *name)
{
  if ( m_debugInfos != nullptr )
    return static_cast<int>(reinterpret_cast<uintptr_t>(g4_std::string::assign_str(&m_debugInfos->m_actorName, name)));
  return 0;
}
