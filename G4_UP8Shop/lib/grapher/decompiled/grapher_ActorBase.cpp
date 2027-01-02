#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorBase.h"

extern "C" void g4r_13b5380(void);
extern "C" void g4r_13b5590(void);
extern "C" void g4r_13b5640(void);
extern "C" void g4r_13b56f0(void);
extern "C" void g4r_13b5760(void);
extern "C" void g4r_13b57d0(void);
extern "C" void g4r_13b6170(void);
extern "C" void g4r_13b6420(void);
extern "C" void g4r_13b8340(void);
extern "C" void g4r_13b9720(void);

namespace {

void DestroyDefaultActorContext(void *p)
{
  reinterpret_cast<grapher::ActorContext *>(p)->ActorContext::~ActorContext();
}

grapher::ActorContext *GetDefaultActorContext()
{
  if ( byte_20D6700 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6700) != 0 )
  {
    new (&unk_20D6720) grapher::ActorContext("default");
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6700);
    __cxa_atexit(&DestroyDefaultActorContext, &unk_20D6720, &unk_20D1280);
  }
  return reinterpret_cast<grapher::ActorContext *>(&unk_20D6720);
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

} // namespace

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::Cancel
// Binary VA: 0x13b4390
// ----------------------------------------------------------------------------
int grapher::ActorBase::Cancel(ActorContext *ctx)
{
  ActorManager::GetInstance()->RemoveFromUpdateList(this, ctx);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::Update
// Binary VA: 0x13b4430
// ----------------------------------------------------------------------------
int grapher::ActorBase::Update(int dt, ActorContext *ctx)
{
  (void)dt;
  ActorManager::GetInstance()->RemoveFromUpdateList(this, ctx);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::SetNewFileId
// Binary VA: 0x13b50a0
// ----------------------------------------------------------------------------
int grapher::ActorBase::SetNewFileId()
{
  grapher::g_actorUniqueId = (uint32_t)(uintptr_t)(this) << 20;
  return (uint32_t)(uintptr_t)(this) << 20;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::ActorBase
// Binary VA: 0x13b5380
// ----------------------------------------------------------------------------
grapher::ActorBase::ActorBase()
{
  reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_13b5380)((uint32_t)(uintptr_t)this);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::Release
// Binary VA: 0x13b54f0
// ----------------------------------------------------------------------------
grapher::ActorProperty ** grapher::ActorBase::Release()
{
  ActorProperty **v1;
  ActorProperty **result;
  ActorProperty *v3;

  v1 = reinterpret_cast<ActorProperty **>(m_properties.m_start);
  result = reinterpret_cast<ActorProperty **>(m_properties.m_finish);
  if ( v1 != result )
  {
    do
    {
      v3 = *v1;
      if ( *v1 != nullptr )
      {
        v3->~ActorProperty();
        opDelete(v3);
        result = reinterpret_cast<ActorProperty **>(m_properties.m_finish);
      }
      ++v1;
    }
    while ( v1 != result );
    v1 = reinterpret_cast<ActorProperty **>(m_properties.m_start);
  }
  m_properties.m_finish = v1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::SetPinInLogType
// Binary VA: 0x13b5550
// ----------------------------------------------------------------------------
int grapher::ActorBase::SetPinInLogType(int logType)
{
  int result;

  result = (int)(uintptr_t)(m_debugInfos);
  if ( result != 0 )
    *(uint32_t *)(result + 100) = logType;
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::SetPinOutLogType
// Binary VA: 0x13b5570
// ----------------------------------------------------------------------------
int grapher::ActorBase::SetPinOutLogType(int logType)
{
  int result;

  result = (int)(uintptr_t)(m_debugInfos);
  if ( result != 0 )
    *(uint32_t *)(result + 104) = logType;
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::GetName
// Binary VA: 0x13b5590
// ----------------------------------------------------------------------------
int grapher::ActorBase::GetName()
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_13b5590)((uint32_t)(uintptr_t)this);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::GetTemplateName
// Binary VA: 0x13b5640
// ----------------------------------------------------------------------------
int grapher::ActorBase::GetTemplateName()
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_13b5640)((uint32_t)(uintptr_t)this);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::SetTemplateName
// Binary VA: 0x13b56f0
// ----------------------------------------------------------------------------
int grapher::ActorBase::SetTemplateName(const void *name)
{
  return g4_recovered_call<int, 2>(&g4r_13b56f0, this, name);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::SetDisplayName
// Binary VA: 0x13b5760
// ----------------------------------------------------------------------------
int grapher::ActorBase::SetDisplayName(const void *name)
{
  return g4_recovered_call<int, 2>(&g4r_13b5760, this, name);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::SetCategoryName
// Binary VA: 0x13b57d0
// ----------------------------------------------------------------------------
void grapher::ActorBase::SetCategoryName(const void *name)
{
  g4_recovered_call<void, 2>(&g4r_13b57d0, this, name);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::ActorBase
// Binary VA: 0x13b5840
// ----------------------------------------------------------------------------
grapher::ActorBase::ActorBase(uint32_t uniqueId)
{
  void *v2;
  uint32_t *v4;
  int v6;
  uint32_t v7[4];

  m_uniqueId = uniqueId;
  *((uint32_t *)this + 3) = 0;
  *((uint32_t *)this + 4) = 0;
  *((uint32_t *)this + 7) = 0;
  *((uint32_t *)this + 5) = (uint32_t)(uintptr_t)((char *)this + 12);
  *((uint32_t *)this + 6) = (uint32_t)(uintptr_t)((char *)this + 12);
  m_properties.m_start = nullptr;
  m_properties.m_finish = nullptr;
  m_properties.m_endOfStorage = nullptr;
  m_isLoaded = false;
  m_debugInfos = nullptr;
  if ( grapher::IsGrapherModeOn(0x20u) )
  {
    v4 = (uint32_t *)gll_operator_new(0x9Cu, "F:/G4/G4_UP8Shop/lib/grapher/src/Core/ActorBase.cpp", 118);
    v4[1] = 0;
    v4[3] = (uint32_t)(uintptr_t)(v4 + 1);
    v4[4] = (uint32_t)(uintptr_t)(v4 + 1);
    v4[2] = 0;
    v4[5] = 0;
    v4[9] = (uint32_t)(uintptr_t)(v4 + 7);
    v4[10] = (uint32_t)(uintptr_t)(v4 + 7);
    v4[7] = 0;
    v4[8] = 0;
    v4[15] = (uint32_t)(uintptr_t)(v4 + 13);
    v4[16] = (uint32_t)(uintptr_t)(v4 + 13);
    v4[11] = 0;
    v4[13] = 0;
    v4[18] = (uint32_t)(uintptr_t)(&dword_213B814);
    v4[19] = (uint32_t)(uintptr_t)(&dword_213B814);
    v4[20] = (uint32_t)(uintptr_t)(&dword_213B814);
    v4[21] = (uint32_t)(uintptr_t)(&dword_213B814);
    v4[22] = (uint32_t)(uintptr_t)(&dword_213B814);
    v4[23] = (uint32_t)(uintptr_t)(&dword_213B814);
    v4[24] = (uint32_t)(uintptr_t)(&dword_213B814);
    v4[14] = 0;
    v4[17] = 0;
    v4[30] = (uint32_t)(uintptr_t)(v4 + 28);
    v4[31] = (uint32_t)(uintptr_t)(v4 + 28);
    v4[28] = 0;
    v4[29] = 0;
    v4[32] = 0;
    v4[34] = 0;
    v4[35] = 0;
    v4[38] = 0;
    v4[36] = (uint32_t)(uintptr_t)(v4 + 34);
    v4[37] = (uint32_t)(uintptr_t)(v4 + 34);
    m_debugInfos = reinterpret_cast<DebugInfos *>(v4);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v7), (char *)&unk_1B15112, (int)(uintptr_t)(&v6));
  SetCategoryName(v7);
  v2 = (void *)(v7[0] - 12);
  if ( (uint32_t *)(v7[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v7[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  SetPinInLogType(3);
  SetPinOutLogType(2);
  if ( m_uniqueId == static_cast<uint32_t>(-1) )
    m_uniqueId = static_cast<uint32_t>(grapher::NewActorUniqueId());
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::GetActorInputEventList
// Binary VA: 0x13b5a70
// ----------------------------------------------------------------------------
uint32_t * grapher::ActorBase::GetActorInputEventList(int pinIndex)
{
  uint32_t *result;
  uint32_t *v3;
  uint32_t *v4;

  result = nullptr;
  v3 = *((uint32_t **)this + 4);
  if ( v3 != nullptr )
  {
    v4 = (uint32_t *)((char *)this + 12);
    do
    {
      while ( (int32_t)v3[4] >= pinIndex )
      {
        v4 = v3;
        v3 = (uint32_t *)v3[2];
        if ( v3 == nullptr )
          goto LABEL_6;
      }
      v3 = (uint32_t *)v3[3];
    }
    while ( v3 != nullptr );
LABEL_6:
    result = nullptr;
    if ( (uint32_t *)((char *)this + 12) != v4 && (int32_t)v4[4] <= pinIndex )
      return v4 + 5;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::GetPinIndex
// Binary VA: 0x13b5ac0
// ----------------------------------------------------------------------------
int grapher::ActorBase::GetPinIndex(void **pinName, bool isInput)
{
  int v3;
  int v4;
  int v5;
  size_t v6;
  size_t v7;
  size_t n;
  int v9;
  int v10;
  size_t v11;
  size_t v12;
  int v13;
  int v14;
  void *s2;
  int v17;
  int v18;

  v3 = (int)(uintptr_t)(m_debugInfos);
  if ( v3 == 0 )
    return -1;
  v4 = v3 + 24;
  if ( isInput )
    v4 = v3;
  v5 = *(uint32_t *)(v4 + 8);
  if ( v5 == 0 )
    return -1;
  v18 = v4 + 4;
  v17 = v4 + 4;
  s2 = *pinName;
  v6 = *((uint32_t *)*pinName - 3);
  do
  {
    while ( 1 )
    {
      v7 = *(uint32_t *)(*(uint32_t *)(v5 + 16) - 12);
      n = v7;
      if ( v6 <= v7 )
        n = v6;
      v9 = v7 - v6;
      v10 = memcmp(*(const void **)(v5 + 16), s2, n);
      if ( v10 != 0 )
        v9 = v10;
      if ( v9 < 0 )
        break;
      v17 = v5;
      v5 = *(uint32_t *)(v5 + 8);
      if ( v5 == 0 )
        goto LABEL_13;
    }
    v5 = *(uint32_t *)(v5 + 12);
  }
  while ( v5 != 0 );
LABEL_13:
  if ( v18 == v17 )
    return -1;
  v11 = *(uint32_t *)(*(uint32_t *)(v17 + 16) - 12);
  v12 = v11;
  if ( v6 <= v11 )
    v12 = v6;
  v13 = v6 - v11;
  v14 = memcmp(s2, *(const void **)(v17 + 16), v12);
  if ( v14 == 0 )
    v14 = v13;
  if ( v14 >= 0 )
    return *(uint32_t *)(v17 + 20);
  else
    return -1;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::FindPinInfo
// Binary VA: 0x13b5bd0
// ----------------------------------------------------------------------------
grapher::PinInfo * grapher::ActorBase::FindPinInfo(int pinIndex, bool isInput)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  v3 = (int)(uintptr_t)(m_debugInfos);
  if ( v3 == 0 )
    return nullptr;
  v4 = v3 + 24;
  if ( isInput )
    v4 = v3;
  v5 = 0;
  v6 = *(uint32_t *)(v4 + 12);
  v7 = v4 + 4;
  if ( v6 != v7 )
  {
    v5 = v6 + 20;
    if ( *(uint32_t *)(v6 + 20) != pinIndex )
    {
      while ( 1 )
      {
        v6 = sub_1904890(v6);
        if ( v7 == v6 )
          break;
        v5 = v6 + 20;
        if ( *(uint32_t *)(v6 + 20) == pinIndex )
          return reinterpret_cast<PinInfo *>(static_cast<uintptr_t>(v5));
      }
      return nullptr;
    }
  }
  return reinterpret_cast<PinInfo *>(static_cast<uintptr_t>(v5));
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::GetPropertyIndex
// Binary VA: 0x13b5c40
// ----------------------------------------------------------------------------
int grapher::ActorBase::GetPropertyIndex(void **propName)
{
  int v2;
  int v3;
  size_t v4;
  size_t n;
  size_t v6;
  int v7;
  int v8;
  size_t v9;
  size_t v10;
  int v11;
  int v12;
  void *s2;
  int v15;
  int v16;

  v2 = (int)(uintptr_t)(m_debugInfos);
  if ( v2 == 0 )
    return -1;
  v3 = *(uint32_t *)(v2 + 56);
  if ( v3 == 0 )
    return -1;
  v16 = v2 + 52;
  v15 = v2 + 52;
  s2 = *propName;
  v4 = *((uint32_t *)*propName - 3);
  do
  {
    while ( 1 )
    {
      n = v4;
      v6 = *(uint32_t *)(*(uint32_t *)(v3 + 16) - 12);
      if ( v6 <= v4 )
        n = *(uint32_t *)(*(uint32_t *)(v3 + 16) - 12);
      v7 = v6 - v4;
      v8 = memcmp(*(const void **)(v3 + 16), s2, n);
      if ( v8 != 0 )
        v7 = v8;
      if ( v7 < 0 )
        break;
      v15 = v3;
      v3 = *(uint32_t *)(v3 + 8);
      if ( v3 == 0 )
        goto LABEL_11;
    }
    v3 = *(uint32_t *)(v3 + 12);
  }
  while ( v3 != 0 );
LABEL_11:
  if ( v16 == v15 )
    return -1;
  v9 = v4;
  v10 = *(uint32_t *)(*(uint32_t *)(v15 + 16) - 12);
  if ( v10 <= v4 )
    v9 = *(uint32_t *)(*(uint32_t *)(v15 + 16) - 12);
  v11 = v4 - v10;
  v12 = memcmp(s2, *(const void **)(v15 + 16), v9);
  if ( v12 == 0 )
    v12 = v11;
  if ( v12 >= 0 )
    return *(uint32_t *)(v15 + 20);
  else
    return -1;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::GetNumProperties
// Binary VA: 0x13b5d40
// ----------------------------------------------------------------------------
int grapher::ActorBase::GetNumProperties()
{
  return ((int32_t)((int)(uintptr_t)(m_properties.m_finish) - (int)(uintptr_t)(m_properties.m_start))) >> 2;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::GetProperty
// Binary VA: 0x13b5d50
// ----------------------------------------------------------------------------
grapher::ActorProperty * grapher::ActorBase::GetProperty(int propIndex)
{
  int v3;

  if ( propIndex >= 0 )
  {
    v3 = (int)(uintptr_t)(m_properties.m_start);
    if ( propIndex < (int32_t)(((int)(uintptr_t)(m_properties.m_finish) - v3) >> 2) )
      return *reinterpret_cast<ActorProperty **>(v3 + 4 * propIndex);
  }
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::AddVariable
// Binary VA: 0x13b5d80
// ----------------------------------------------------------------------------
grapher::ActorProperty * grapher::ActorBase::AddVariable(int propIndex, ActorVariable *var)
{
  ActorProperty *result;

  result = GetProperty(propIndex);
  if ( result != nullptr )
    return reinterpret_cast<ActorProperty *>(result->AddVariable(var));
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::GetVariable
// Binary VA: 0x13b5dc0
// ----------------------------------------------------------------------------
grapher::ActorVariable * grapher::ActorBase::GetVariable(int propIndex)
{
  ActorProperty *Property;
  ActorVariable **v4;

  Property = GetProperty(propIndex);
  if ( Property == nullptr )
    return nullptr;
  v4 = reinterpret_cast<ActorVariable **>(Property->m_variables.m_start);
  if ( Property->m_variables.m_finish != v4 )
    return *v4;
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::ParseAttributes
// Binary VA: 0x13b5e10
// ----------------------------------------------------------------------------
void grapher::ActorBase::ParseAttributes(int xmlNode)
{
  char *v2;
  size_t v3;
  char *v4;
  size_t v5;
  size_t v6;
  int PropertyIndex;
  ActorVariable *Variable;
  void *v9;
  void *v10;
  void *v11;
  char *v13;
  char *v14;
  uint32_t v17[1];
  int v18[1];
  int v19;
  int v20;
  int v21;
  uint32_t v22[1];

  if ( m_debugInfos != nullptr && !grapher::IsGrapherModeOn(5u) )
  {
    sub_B7C550(&v20);
    pugi::xml_node::attribute(v17, (int)(uintptr_t)(&xmlNode), (glf::Self *)"name");
    v20 = v17[0];
    if ( pugi::xml_attribute::as_int(&v20) != -1 )
    {
      v2 = (char *)pugi::xml_attribute::value((int)(uintptr_t)(&v20));
      v3 = strlen(v2);
      g4_std_compat::string_assign((int)(uintptr_t)(m_debugInfos) + 72, v2, v3);
    }
    pugi::xml_node::attribute(v17, (int)(uintptr_t)(&xmlNode), (glf::Self *)"actortemplate");
    v20 = v17[0];
    if ( pugi::xml_attribute::as_int(&v20) != -1 )
    {
      v4 = (char *)pugi::xml_attribute::value((int)(uintptr_t)(&v20));
      g4_std::string::compare((int)(uintptr_t)(m_debugInfos) + 76, v4);
    }
    v18[0] = (int)(uintptr_t)(&dword_213B814);
    v19 = (int)(uintptr_t)(&dword_213B814);
    pugi::xml_node::first_child(&v21, (int)(uintptr_t)(&xmlNode));
    while ( pugi::xml_node::child(&v21) != -1 )
    {
      pugi::xml_node::attribute(v17, (int)(uintptr_t)(&v21), (glf::Self *)"name");
      v20 = v17[0];
      if ( pugi::xml_attribute::as_int(&v20) != -1 )
      {
        v13 = (char *)pugi::xml_attribute::value((int)(uintptr_t)(&v20));
        v5 = strlen(v13);
        g4_std_compat::string_assign((int)(uintptr_t)(v18), v13, v5);
        pugi::xml_node::attribute(v17, (int)(uintptr_t)(&v21), (glf::Self *)"value");
        v20 = v17[0];
        if ( pugi::xml_attribute::as_int(&v20) != -1 )
        {
          v14 = (char *)pugi::xml_attribute::value((int)(uintptr_t)(&v20));
          v6 = strlen(v14);
          g4_std_compat::string_assign((int)(uintptr_t)(&v19), v14, v6);
          PropertyIndex = GetPropertyIndex(reinterpret_cast<void **>(v18));
          Variable = GetVariable(PropertyIndex);
          if ( Variable != nullptr )
          {
            g4_std::string::construct_copy(v22, &v19);
            Variable->FromString(reinterpret_cast<const char **>(v22));
            v9 = (void *)(v22[0] - 12);
            if ( (uint32_t *)(v22[0] - 12) != dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)(v22[0] - 4), 0xFFFFFFFF) <= 0 )
            {
              g4_std::string::Rep::M_destroy(v9);
            }
          }
          else if ( g4_std::string::compare((int)(uintptr_t)(v18), "Comment") != 0 )
          {
            g4_std::string::compare((int)(uintptr_t)(v18), "PinName");
          }
        }
      }
      pugi::xml_node::next_sibling(v17, (int)(uintptr_t)(&v21));
      v21 = v17[0];
    }
    v10 = (void *)(v19 - 12);
    if ( (uint32_t *)(v19 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v19 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v10);
    }
    v11 = (void *)(v18[0] - 12);
    if ( (uint32_t *)(v18[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v18[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v11);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::GetVariables
// Binary VA: 0x13b6170
// ----------------------------------------------------------------------------
G4VectorRaw grapher::ActorBase::GetVariables(int propIndex)
{
  G4VectorRaw out{};
  reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_13b6170)(
      (uint32_t)(uintptr_t)&out,
      (uint32_t)(uintptr_t)this,
      (uint32_t)propIndex);
  return out;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::GetVariables
// Binary VA: 0x13b6270
// ----------------------------------------------------------------------------
void grapher::ActorBase::GetVariables(int propIndex, void *outVars)
{
  int a3 = (int)(uintptr_t)(outVars);
  ActorProperty *PropertyObj;
  int Property;
  void *v4;
  void *v5;
  const void *src;
  unsigned int v7;
  int v8;
  char *v9;
  char *v10;
  size_t n;
  size_t v12;
  char *v13;
  char *dest;

  PropertyObj = GetProperty(propIndex);
  Property = (int)(uintptr_t)(PropertyObj);
  v4 = *(void **)a3;
  v5 = *(void **)a3;
  *(uint32_t *)(a3 + 4) = *(uint32_t *)a3;
  if ( Property != 0 && a3 != Property + 4 )
  {
    src = *(const void **)(Property + 4);
    v7 = ((int32_t)(*(uint32_t *)(Property + 8) - (int)(uintptr_t)(src))) >> 2;
    if ( v7 <= ((int32_t)(*(uint32_t *)(a3 + 8) - (int)(uintptr_t)(v4))) >> 2 )
    {
      if ( v7 != 0 )
      {
        n = 4 * v7;
        memmove(v4, src, n);
        v5 = (void *)(n + *(uint32_t *)a3);
      }
      *(uint32_t *)(a3 + 4) = (uint32_t)(uintptr_t)(v5);
    }
    else
    {
      v8 = 0;
      v9 = nullptr;
      if ( v7 != 0 )
      {
        if ( v7 > 0x3FFFFFFF )
          sub_18FFEE0(0, 0);
        dest = (char *)opNew(4 * v7);
        memmove(dest, src, 4 * v7);
        v4 = *(void **)a3;
        v8 = 4 * v7;
        v9 = dest;
      }
      if ( v4 != nullptr )
      {
        v13 = v9;
        v12 = v8;
        opDelete(v4);
        v8 = v12;
        v9 = v13;
      }
      *(uint32_t *)a3 = (uint32_t)(uintptr_t)(v9);
      v10 = &v9[v8];
      *(uint32_t *)(a3 + 8) = (uint32_t)(uintptr_t)(v10);
      *(uint32_t *)(a3 + 4) = (uint32_t)(uintptr_t)(v10);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::GetPropertyName
// Binary VA: 0x13b6390
// ----------------------------------------------------------------------------
G4StdStringSret grapher::ActorBase::GetPropertyName(int propIndex)
{
  G4StdStringSret out;
  int v3;
  int v4;
  int v5;
  int v7[7];

  v3 = (int)(uintptr_t)(m_debugInfos);
  if ( v3 != 0 && (v4 = *(uint32_t *)(v3 + 60), (v5 = v3 + 52) != v4) )
  {
    while ( *(uint32_t *)(v4 + 20) != propIndex )
    {
      v4 = sub_19048E0(v4);
      if ( v5 == v4 )
        goto LABEL_7;
    }
    g4_std::string::construct_copy(&out, v4 + 16);
    return out;
  }
  else
  {
LABEL_7:
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&out), (char *)&unk_1B15112, (int)(uintptr_t)(v7));
    return out;
  }
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::GenerateXMLTemplate
// Binary VA: 0x13b6420
// ----------------------------------------------------------------------------
G4StdStringSret grapher::ActorBase::GenerateXMLTemplate()
{
  G4StdStringSret out;
  reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_13b6420)(
      (uint32_t)(uintptr_t)&out,
      (uint32_t)(uintptr_t)this);
  return out;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::SerializeConnections
// Binary VA: 0x13b7810
// ----------------------------------------------------------------------------
int grapher::ActorBase::SerializeConnections(int stream)
{
  uint32_t *a1 = reinterpret_cast<uint32_t *>(this);
  int a2 = stream;
  int v2;
  uint32_t *v3;
  int v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v9;
  uint32_t *v10;
  int v11;
  int v12;
  int v13;
  uint32_t *v14;
  int v15;
  void (***v16)(uint32_t);
  void (***v17)(uint32_t);
  void (**v18)(uint32_t);
  int v19;
  int v20;
  int v21;
  int result;
  int v23;
  uint32_t *v24;
  char v25; // si
  int v26;
  bool v27;
  uint32_t *v28;
  uint32_t *v29;
  void (***v30)(uint32_t);
  int v31;
  int v32;
  uint32_t *v33;
  uint32_t *v34;
  char v35; // si
  uint32_t *v36;
  int v37;
  int v38;
  void (***v39)(uint32_t);
  int v40;
  uint32_t *v41;
  uint32_t *v42;
  int v43;
  struct PinConnectionsPair {
    int key;
    int vec_begin;
    void (***vec_end)(uint32_t);
    int vec_cap;
  };
  char v44;
  void (***v45)(uint32_t);
  int v46;
  uint32_t *v47;
  int v48;
  uint32_t *v49;
  uint32_t *v50;
  uint32_t *v51;
  uint32_t *v52;
  uint32_t *v53;
  uint32_t *v54;
  uint32_t *v55;
  uint32_t *v56;
  uint32_t *v57;
  uint32_t *v58;
  uint32_t *v59;
  uint32_t *v60;
  int v61;
  bool v62;
  int v63;
  int v64;
  int v65;
  int v66;
  void (***v67)(uint32_t);
  uint32_t *v68;
  void (***v69)(uint32_t);
  uint32_t *v70;
  uint32_t *v71;
  int v72;
  int v73;
  int v74;
  void (***v75)(uint32_t);
  uint32_t *v76;
  uint32_t *v77;
  uint32_t *v78;
  int v79;
  int v80;
  uint32_t *v81;
  int v82;
  int v83;
  int v84;
  uint32_t *v85;
  void (***v86)(uint32_t);
  uint32_t *v87;
  int v88;
  int v89;
  int v90;
  int v91;
  int v92;
  uint32_t v93[1];
  int v94;
  PinConnectionsPair pin_pair;

  v2 = a2;
  v94 = a1[1];
  sub_192C9E0(a2, &v94, 4);
  v94 = a1[7];
  sub_192C9E0(a2, &v94, 4);
  v77 = (uint32_t *)a1[5];
  v76 = a1 + 3;
  if ( v77 == a1 + 3 )
    goto LABEL_38;
  do
  {
    v3 = (uint32_t *)a1[4];
    v4 = v77[4];
    if ( v3 == nullptr )
      goto LABEL_42;
    v5 = a1 + 3;
    v6 = (uint32_t *)a1[4];
    do
    {
      while ( v4 <= (int32_t)v6[4] )
      {
        v5 = v6;
        v6 = (uint32_t *)v6[2];
        if ( v6 == nullptr )
          goto LABEL_7;
      }
      v6 = (uint32_t *)v6[3];
    }
    while ( v6 != nullptr );
LABEL_7:
    v85 = v5;
    if ( v5 == v76 )
    {
LABEL_42:
      pin_pair.key = v77[4];
      pin_pair.vec_begin = 0;
      pin_pair.vec_cap = 0;
      pin_pair.vec_end = nullptr;
      if ( a1[7] == 0 || (v28 = (uint32_t *)a1[6], v68 = v28, v4 <= (int32_t)v28[4]) )
      {
        v82 = (int)(uintptr_t)(a1 + 2);
        v5 = v3;
        if ( v3 == nullptr )
        {
          v5 = a1 + 3;
          goto LABEL_89;
        }
        v89 = v2;
        while ( 1 )
        {
          v26 = v5[4];
          if ( v4 < v26 )
          {
            v24 = (uint32_t *)v5[2];
            v25 = 1;
            if ( v24 == nullptr )
              goto LABEL_49;
          }
          else
          {
            v24 = (uint32_t *)v5[3];
            v25 = 0;
            if ( v24 == nullptr )
            {
LABEL_49:
              v74 = (int)(uintptr_t)(v5);
              v27 = v25 == 0;
              v2 = v89;
              if ( v27 )
              {
                v15 = 0;
                v86 = nullptr;
                if ( v4 <= v26 )
                  goto LABEL_24;
                goto LABEL_51;
              }
LABEL_89:
              if ( (uint32_t *)a1[5] != v5 )
              {
                v57 = v5;
                v42 = (uint32_t *)sub_19048F0(v5);
                v43 = v42[4];
                v74 = (int)(uintptr_t)(v57);
                v5 = v42;
                v15 = 0;
                v86 = nullptr;
                if ( v4 <= v43 )
                  goto LABEL_24;
LABEL_51:
                grapher::ActorBase_InsertConnectionNode(v93, v82, 0, v74, reinterpret_cast<uint32_t *>(&pin_pair));
LABEL_73:
                v5 = (uint32_t *)v93[0];
                v86 = pin_pair.vec_end;
                v15 = pin_pair.vec_begin;
                goto LABEL_24;
              }
              grapher::ActorBase_InsertConnectionNode(v93, v82, 0, (int)(uintptr_t)(v5), reinterpret_cast<uint32_t *>(&pin_pair));
LABEL_93:
              v5 = (uint32_t *)v93[0];
              v86 = pin_pair.vec_end;
              v15 = pin_pair.vec_begin;
              goto LABEL_24;
            }
          }
          v5 = v24;
        }
      }
      v62 = v28 == v76;
      v29 = (uint32_t *)gll_operator_new(0x20u, "../../../../../lib/grapher/inc/grapher/../config.h", 146);
      v10 = v29;
      if ( v29 != (uint32_t *)-16 )
      {
        v30 = pin_pair.vec_end;
        v29[4] = pin_pair.key;
        v75 = v30;
        v31 = ((int)(uintptr_t)(v30) - pin_pair.vec_begin) >> 2;
        v83 = pin_pair.vec_begin;
        v29[5] = 0;
        v29[6] = 0;
        v29[7] = 0;
        v64 = 0;
        v90 = 0;
        if ( -1431655765 * v31 != 0 )
        {
          v58 = v29;
          v64 = 4 * v31;
          v90 = gll_operator_new(4 * v31, "../../../../../lib/grapher/inc/grapher/../config.h", 146);
          v83 = pin_pair.vec_begin;
          v75 = pin_pair.vec_end;
          v10 = v58;
        }
        v10[5] = v90;
        v10[6] = v90;
        v10[7] = v64 + v90;
        if ( (void (***)(uint32_t))v83 != v75 )
        {
          v60 = v10;
          v32 = v83;
          v33 = (uint32_t *)v90;
          do
          {
            if ( v33 != nullptr )
            {
              *v33 = (uint32_t)(uintptr_t)(&off_20678D0);
              v33[1] = *(uint32_t *)(v32 + 4);
              v33[2] = *(uint32_t *)(v32 + 8);
            }
            v32 += 12;
            v33 += 3;
          }
          while ( (void (***)(uint32_t))v32 != v75 );
          v10 = v60;
          v90 += 4 * ((unsigned int)(v32 - (v83 + 12)) >> 2) + 12;
        }
        v10[6] = v90;
      }
      v47 = v10;
      v50 = a1 + 3;
      v49 = v68;
      v44 = v62;
LABEL_23:
      v52 = v10;
      sub_1904970(v44, v47, v49, v50);
      v86 = pin_pair.vec_end;
      v15 = pin_pair.vec_begin;
      ++a1[7];
      v5 = v52;
      goto LABEL_24;
    }
    if ( v4 >= (int32_t)v5[4] )
      goto LABEL_30;
    pin_pair.key = v77[4];
    pin_pair.vec_begin = 0;
    v66 = (int)(uintptr_t)(a1 + 2);
    pin_pair.vec_cap = 0;
    pin_pair.vec_end = nullptr;
    v78 = (uint32_t *)a1[5];
    if ( v5 == v78 )
    {
      grapher::ActorBase_InsertConnectionNode(v93, v66, (int)(uintptr_t)(v5), (int)(uintptr_t)(v5), reinterpret_cast<uint32_t *>(&pin_pair));
      goto LABEL_93;
    }
    v51 = v3;
    v7 = (uint32_t *)sub_1904940(v5);
    v71 = v7;
    v8 = v51;
    if ( v4 > (int32_t)v7[4] )
    {
      if ( v7[3] != 0 )
      {
        v9 = (uint32_t *)gll_operator_new(0x20u, "../../../../../lib/grapher/inc/grapher/../config.h", 146);
        v10 = v9;
        if ( v9 != (uint32_t *)-16 )
        {
          v11 = pin_pair.vec_begin;
          v9[4] = pin_pair.key;
          v72 = v11;
          v67 = pin_pair.vec_end;
          v12 = ((int)(uintptr_t)(pin_pair.vec_end) - v11) >> 2;
          v9[5] = 0;
          v9[6] = 0;
          v9[7] = 0;
          v61 = 0;
          v79 = 0;
          if ( -1431655765 * v12 != 0 )
          {
            v55 = v9;
            v61 = 4 * v12;
            v79 = gll_operator_new(4 * v12, "../../../../../lib/grapher/inc/grapher/../config.h", 146);
            v72 = pin_pair.vec_begin;
            v67 = pin_pair.vec_end;
            v10 = v55;
          }
          v10[5] = v79;
          v10[6] = v79;
          v10[7] = v61 + v79;
          if ( (void (***)(uint32_t))v72 != v67 )
          {
            v13 = v72;
            v14 = (uint32_t *)v79;
            do
            {
              if ( v14 != nullptr )
              {
                *v14 = (uint32_t)(uintptr_t)(&off_20678D0);
                v14[1] = *(uint32_t *)(v13 + 4);
                v14[2] = *(uint32_t *)(v13 + 8);
              }
              v13 += 12;
              v14 += 3;
            }
            while ( (void (***)(uint32_t))v13 != v67 );
            v79 += 4 * ((unsigned int)(v13 - (v72 + 12)) >> 2) + 12;
          }
          v10[6] = v79;
        }
        v47 = v10;
        v50 = a1 + 3;
        v49 = v85;
        v44 = 1;
      }
      else
      {
        v36 = (uint32_t *)gll_operator_new(0x20u, "../../../../../lib/grapher/inc/grapher/../config.h", 146);
        v10 = v36;
        if ( v36 != (uint32_t *)-16 )
        {
          v37 = pin_pair.vec_begin;
          v36[4] = pin_pair.key;
          v84 = v37;
          v69 = pin_pair.vec_end;
          v38 = ((int)(uintptr_t)(pin_pair.vec_end) - v37) >> 2;
          v36[5] = 0;
          v36[6] = 0;
          v36[7] = 0;
          v65 = 0;
          v92 = 0;
          if ( -1431655765 * v38 != 0 )
          {
            v59 = v36;
            v65 = 4 * v38;
            v92 = gll_operator_new(4 * v38, "../../../../../lib/grapher/inc/grapher/../config.h", 146);
            v84 = pin_pair.vec_begin;
            v69 = pin_pair.vec_end;
            v10 = v59;
          }
          v10[5] = v92;
          v10[6] = v92;
          v10[7] = v65 + v92;
          if ( (void (***)(uint32_t))v84 != v69 )
          {
            v63 = v4;
            v39 = v69;
            v40 = v84;
            v70 = v10;
            v41 = (uint32_t *)v92;
            do
            {
              if ( v41 != nullptr )
              {
                *v41 = (uint32_t)(uintptr_t)(&off_20678D0);
                v41[1] = *(uint32_t *)(v40 + 4);
                v41[2] = *(uint32_t *)(v40 + 8);
              }
              v40 += 12;
              v41 += 3;
            }
            while ( (void (***)(uint32_t))v40 != v39 );
            v4 = v63;
            v10 = v70;
            v92 += 4 * ((unsigned int)(v40 - (v84 + 12)) >> 2) + 12;
          }
          v10[6] = v92;
        }
        v49 = v71;
        v50 = a1 + 3;
        v47 = v10;
        v44 = v71 == v76;
      }
      goto LABEL_23;
    }
    v91 = v2;
    while ( v4 < (int32_t)v8[4] )
    {
      v34 = (uint32_t *)v8[2];
      v35 = 1;
      if ( v34 == nullptr )
        goto LABEL_69;
LABEL_66:
      v8 = v34;
    }
    v34 = (uint32_t *)v8[3];
    v35 = 0;
    if ( v34 != nullptr )
      goto LABEL_66;
LABEL_69:
    v27 = v35 == 0;
    v2 = v91;
    v5 = v8;
    if ( !v27 )
    {
      if ( v78 == v8 )
      {
        v48 = (int)(uintptr_t)(v8);
      }
      else
      {
        v56 = v8;
        v5 = (uint32_t *)sub_19048F0(v8);
        v15 = 0;
        v8 = v56;
        v86 = nullptr;
        if ( v4 <= (int32_t)v5[4] )
          goto LABEL_24;
LABEL_71:
        v48 = (int)(uintptr_t)(v8);
      }
      grapher::ActorBase_InsertConnectionNode(v93, v66, 0, v48, reinterpret_cast<uint32_t *>(&pin_pair));
      goto LABEL_73;
    }
    v15 = 0;
    v86 = nullptr;
    if ( v4 > (int32_t)v8[4] )
      goto LABEL_71;
LABEL_24:
    if ( v86 != (void (***)(uint32_t))v15 )
    {
      v80 = v4;
      v73 = v2;
      v16 = v86;
      v17 = (void (***)(uint32_t))v15;
      v87 = v5;
      do
      {
        v18 = *v17;
        v45 = v17;
        v17 += 3;
        (*v18)((uint32_t)(uintptr_t)(v45));
      }
      while ( v16 != v17 );
      v4 = v80;
      v5 = v87;
      v2 = v73;
      v15 = pin_pair.vec_begin;
    }
    if ( v15 != 0 )
    {
      v53 = v5;
      sub_4EB800(v15);
      v5 = v53;
    }
LABEL_30:
    v94 = v4;
    v81 = v5 + 5;
    v54 = v5;
    sub_192C9E0(v2, &v94, 4);
    v94 = -1431655765 * (((int32_t)(v54[6] - v54[5])) >> 2);
    sub_192C9E0(v2, &v94, 4);
    v19 = v54[5];
    if ( v19 != v54[6] )
    {
      v88 = v2;
      do
      {
        v20 = *(uint32_t *)(*(uint32_t *)(v19 + 4) + 4);
        ActorManager::GetInstance()->FindActor(v20);
        v94 = v20;
        sub_192C9E0(v88, &v94, 4);
        v94 = *(uint32_t *)(v19 + 8);
        v19 += 12;
        sub_192C9E0(v88, &v94, 4);
      }
      while ( v81[1] != v19 );
      v2 = v88;
    }
    v77 = (uint32_t *)sub_19048E0(v77);
  }
  while ( v77 != v76 );
LABEL_38:
  v94 = ((int32_t)(a1[9] - a1[8])) >> 2;
  sub_192C9E0(v2, &v94, 4);
  v21 = a1[8];
  result = a1[9] - v21;
  if ( result > 3 )
  {
    v23 = 0;
    do
    {
      v46 = *(uint32_t *)(v21 + 4 * v23++);
      reinterpret_cast<ActorProperty *>(static_cast<uintptr_t>(v46))->Serialize(v2);
      v21 = a1[8];
      result = ((int32_t)(a1[9] - v21)) >> 2;
    }
    while ( v23 < result );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::ClearBreakpoints
// Binary VA: 0x13b8200
// ----------------------------------------------------------------------------
void grapher::ActorBase::ClearBreakpoints()
{
  int v1;
  int v2;

  v1 = (int)(uintptr_t)(m_debugInfos);
  if ( v1 != 0 )
  {
    v2 = *(uint32_t *)(v1 + 120);
    if ( v2 != v1 + 112 )
    {
      do
      {
        *(uint8_t *)(v2 + 20) = 0;
        v2 = sub_1904890(v2);
      }
      while ( v2 != (int)(uintptr_t)(m_debugInfos) + 112 );
    }
  }
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::HasBreakpoint
// Binary VA: 0x13b8250
// ----------------------------------------------------------------------------
int grapher::ActorBase::HasBreakpoint()
{
  int v1;
  int v2;
  int v3;
  int v4;

  v1 = 0;
  v2 = (int)(uintptr_t)(m_debugInfos);
  if ( v2 == 0 )
    return v1;
  v3 = *(uint32_t *)(v2 + 120);
  v4 = v2 + 112;
  if ( v4 == v3 )
    return v1;
  v1 = 1;
  if ( *(uint8_t *)(v3 + 20) != 0 )
    return v1;
  do
  {
    v3 = sub_19048E0(v3);
    if ( v4 == v3 )
      return 0;
  }
  while ( *(uint8_t *)(v3 + 20) == 0 );
  return 1;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::HasBreakpoint
// Binary VA: 0x13b82c0
// ----------------------------------------------------------------------------
int grapher::ActorBase::HasBreakpoint(int pinId)
{
  int v2;
  int result;
  uint32_t *v4;
  int v5;
  int v6[3];
  union {
    alignas(8) uint8_t _g4_raw[8];
    int _m0;
    struct { uint8_t _p[4]; char _m; } _s1;
  } _g4_u0;
  int &v7 = _g4_u0._m0;
  char &v8 = _g4_u0._s1._m;

  v2 = (int)(uintptr_t)(m_debugInfos);
  result = 0;
  if ( v2 != 0 )
  {
    v4 = *(uint32_t **)(v2 + 116);
    v5 = v2 + 112;
    if ( v4 == nullptr )
      goto LABEL_9;
    do
    {
      while ( (int32_t)v4[4] >= pinId )
      {
        v5 = (int)(uintptr_t)(v4);
        v4 = (uint32_t *)v4[2];
        if ( v4 == nullptr )
          goto LABEL_7;
      }
      v4 = (uint32_t *)v4[3];
    }
    while ( v4 != nullptr );
LABEL_7:
    if ( v2 + 112 == v5 || (int32_t)*(uint32_t *)(v5 + 16) > pinId )
    {
LABEL_9:
      v7 = pinId;
      v8 = 0;
      grapher::ActorBase_InsertBreakpointHinted(v6, (uint32_t *)(v2 + 108), (uint32_t *)v5, &v7);
      v5 = v6[0];
    }
    return *(uint8_t *)(v5 + 20);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::InitProperties
// Binary VA: 0x13b8340
// ----------------------------------------------------------------------------
void grapher::ActorBase::InitProperties()
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_13b8340)((uint32_t)(uintptr_t)this);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::UpdateDisplay
// Binary VA: 0x13b83a0
// ----------------------------------------------------------------------------
void grapher::ActorBase::UpdateDisplay()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::SetGraphName
// Binary VA: 0x13b83b0
// ----------------------------------------------------------------------------
int grapher::ActorBase::SetGraphName(const void *graphName)
{
  int result;

  result = (int)(uintptr_t)(m_debugInfos);
  if ( result != 0 )
    return (int)(uintptr_t)(g4_std::string::assign_str(result + 92, graphName));
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::GetGraphName
// Binary VA: 0x13b83f0
// ----------------------------------------------------------------------------
int * grapher::ActorBase::GetGraphName()
{
  int v1;
  int *v2;

  v1 = (int)(uintptr_t)(m_debugInfos);
  if ( v1 != 0 )
    return (int *)(v1 + 92);
  v2 = (int *)(&dword_2119270);
  if ( byte_2119260 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_2119260) != 0 )
  {
    dword_2119270 = (int)(uintptr_t)(&dword_213B814);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_2119260);
    __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_2119270, &unk_20D1280);
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::GetDebugName
// Binary VA: 0x13b8490
// ----------------------------------------------------------------------------
int grapher::ActorBase::GetDebugName()
{
  int v1;
  int *GraphName;
  int v4;
  unsigned int v5;
  void *v6;
  void *v7;
  void *v8;
  void *v9;
  void *v10;
  int Name;
  uint32_t v12[4];
  int v13[4];
  int v14[2];
  int v15;
  int v16;

  v1 = (int)(uintptr_t)(m_debugInfos);
  if ( v1 == 0 )
    return GetName();
  if ( *(uint32_t *)(*(uint32_t *)(v1 + 96) - 12) == 0 )
  {
    GraphName = GetGraphName();
    Name = GetName();
    v4 = sub_1938190((int)(uintptr_t)(GraphName), "\\/", -1, 2u);
    if ( v4 == -1 )
    {
      g4_std::string::construct_copy(v14, GraphName);
      g4_std::string::append((int)(uintptr_t)(v14), "::", 2u);
      g4_std::string::construct_copy(&v16, v14);
      g4_std::string::append_str(&v16, Name);
      g4_std::string::assign_str((int)(uintptr_t)(m_debugInfos) + 96, &v16);
      v9 = (void *)(v16 - 12);
      if ( (uint32_t *)(v16 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v16 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v9);
      }
      v10 = (void *)(v14[0] - 12);
      if ( (uint32_t *)(v14[0] - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v14[0] - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v10);
      }
    }
    else
    {
      v5 = v4 + 1;
      if ( v5 > *(uint32_t *)(*GraphName - 12) )
        sub_1900210("basic_string::substr");
      sub_193A6F0(v12, GraphName, v5, -1);
      g4_std::string::construct_copy(v13, v12);
      g4_std::string::append((int)(uintptr_t)(v13), "::", 2u);
      g4_std::string::construct_copy(&v15, v13);
      g4_std::string::append_str(&v15, Name);
      g4_std::string::assign_str((int)(uintptr_t)(m_debugInfos) + 96, &v15);
      v6 = (void *)(v15 - 12);
      if ( (uint32_t *)(v15 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v15 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v6);
      }
      v7 = (void *)(v13[0] - 12);
      if ( (uint32_t *)(v13[0] - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v13[0] - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v7);
      }
      v8 = (void *)(v12[0] - 12);
      if ( (uint32_t *)(v12[0] - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v12[0] - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v8);
        v1 = (int)(uintptr_t)(m_debugInfos);
        return v1 + 96;
      }
    }
    v1 = (int)(uintptr_t)(m_debugInfos);
  }
  return v1 + 96;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::VerifyPin
// Binary VA: 0x13b8750
// ----------------------------------------------------------------------------
int grapher::ActorBase::VerifyPin(const PinInfo *pin)
{
  int v2;
  int v3;
  int *Name;
  void *v6;
  int v7;

  v2 = 0;
  if ( m_debugInfos != nullptr )
  {
    v3 = (int)(uintptr_t)(pin->m_debugInfos);
    if ( v3 == 0 || (v2 = *(uint32_t *)(v3 + 12), *(uint32_t *)(v3 + 8) != -1) && v2 <= 0 )
    {
      Name = const_cast<PinInfo *>(pin)->GetName();
      g4_std::string::construct_copy(&v7, Name);
      GetName();
      GetGraphName();
      v6 = (void *)(v7 - 12);
      if ( (uint32_t *)(v7 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v7 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v6);
      }
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::VerifyPins
// Binary VA: 0x13b8800
// ----------------------------------------------------------------------------
int grapher::ActorBase::VerifyPins(int pinMap)
{
  int v2;
  int i;

  v2 = 0;
  if ( m_debugInfos != nullptr )
  {
    for ( i = *(uint32_t *)(pinMap + 12); pinMap + 4 != i; i = sub_19048E0(i) )
      v2 += VerifyPin(reinterpret_cast<const PinInfo *>(static_cast<uintptr_t>(i + 20)));
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::Verify
// Binary VA: 0x13b8870
// ----------------------------------------------------------------------------
int * grapher::ActorBase::Verify()
{
  int *result;
  int v2;
  int v3;
  int v4;

  result = reinterpret_cast<int *>(m_debugInfos);
  if ( result != nullptr )
  {
    v2 = VerifyPins((int)(uintptr_t)(m_debugInfos));
    v3 = (int)(uintptr_t)(m_debugInfos);
    if ( v2 == 0 && *(uint32_t *)(v3 + 100) != -1 && *(uint32_t *)(v3 + 20) != 0 )
    {
      GetName();
      GetGraphName();
      v3 = (int)(uintptr_t)(m_debugInfos);
    }
    result = (int *)VerifyPins(v3 + 24);
    v4 = (int)(uintptr_t)(m_debugInfos);
    if ( result == nullptr && *(uint32_t *)(v4 + 104) != -1 && *(uint32_t *)(v4 + 44) != 0 )
    {
      GetName();
      return GetGraphName();
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::DBG_IncrementPinConnectionCount
// Binary VA: 0x13b8910
// ----------------------------------------------------------------------------
grapher::ActorBase * grapher::ActorBase::DBG_IncrementPinConnectionCount(int pinId, bool isInput)
{
  ActorBase *result;

  result = this;
  if ( m_debugInfos != nullptr )
  {
    PinInfo *pin = FindPinInfo(pinId, isInput);
    result = reinterpret_cast<ActorBase *>(pin);
    if ( pin != nullptr )
    {
      result = reinterpret_cast<ActorBase *>(pin->m_debugInfos);
      if ( pin->m_debugInfos != nullptr )
        ++pin->m_debugInfos->m_connectionCount;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::GetRawValue
// Binary VA: 0x13b89c0
// ----------------------------------------------------------------------------
grapher::Any grapher::ActorBase::GetRawValue(int propIndex, ActorContext *ctx)
{
  ActorContext *v4;
  ActorVariable *Variable;

  v4 = ctx;
  Variable = GetVariable(propIndex);
  if ( ctx == nullptr )
    v4 = GetDefaultActorContext();
  v4->LoadAVar(Variable);
  return Variable->m_value;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::DBG_Print
// Binary VA: 0x13b8aa0
// ----------------------------------------------------------------------------
unsigned int grapher::ActorBase::DBG_Print(uint32_t *stream)
{
  ActorBase *a1 = this;
  uint32_t *a2 = stream;
  uint32_t *Name;
  uint32_t *v3;
  uint32_t *v4;
  int v5;
  uint8_t *v6;
  char v7;
  int v8;
  int v9;
  unsigned int result;
  int v11;
  unsigned int v12;
  const void *v13;
  uint8_t *v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  grapher::HolderT<int> *v24;
  char *v25;
  char *v26;
  void *v27;
  int v28;
  uint32_t *v29;
  int v30;
  char v31;
  int v32;
  void *v33;
  ActorVariable *Variable;
  int v35;
  int v36;
  grapher::HolderT<int> *v37;
  int v38;
  uint8_t *v39;
  char v40;
  int v41;
  int v42;
  int v43;
  uint32_t *v44;
  char *v45;
  int v46;
  uint32_t *v47;
  int v48;
  int v49;
  int v50;
  int v51;
  int v52;
  int v53;
  uint32_t *v54;
  int v55;
  unsigned int v56;
  uint8_t *v57;
  uint32_t v58[1];
  int v59[1];
  const char *v60;
  const char *v61[1];
  int v62;
  int v63[1];

  Name = (uint32_t *)GetName();
  g4_std_compat::ostream_write(a2, "ACTOR :", 7);
  v4 = (uint32_t *)g4_std_compat::ostream_write(a2, *Name, *(uint32_t *)(*Name - 12));
  v5 = *(uint32_t *)(*v4 - 12);
  v6 = *(uint8_t **)((char *)v4 + v5 + 124);
  if ( v6 == nullptr )
    goto LABEL_56;
  if ( v6[28] != 0 )
  {
    v7 = v6[39];
  }
  else
  {
    sub_18FFC70(*(uint32_t *)((char *)v4 + v5 + 124));
    v7 = G4_VCALL<int>(v6, 24, 10);
  }
  v8 = (int)(uintptr_t)(g4_std::ostream::put(v4, v7));
  g4_std_compat::ostream_flush(v8);
  v9 = *((uint32_t *)a1 + 8);
  result = (unsigned int)(*((uint32_t *)a1 + 9) - v9) >> 2;
  if ( result != 0 )
  {
    v56 = 0;
    while ( 1 )
    {
      v11 = *(uint32_t *)(v9 + 4 * v56);
      v12 = ((int32_t)(*(uint32_t *)(v11 + 8) - *(uint32_t *)(v11 + 4))) >> 2;
      if ( v12 == 0 )
        break;
      if ( v12 > 0x3FFFFFFF )
        sub_18FFEE0(v56, v9);
      v57 = (uint8_t *)opNew(4 * v12);
      v13 = *(const void **)(v11 + 4);
      v14 = v57;
      v16 = ((int32_t)(*(uint32_t *)(v11 + 8) - (int)(uintptr_t)(v13))) >> 2;
      v15 = v16;
      if ( v16 == 0 )
        goto LABEL_9;
      v17 = 4 * v16;
      memmove(v57, v13, 4 * v15);
LABEL_10:
      v55 = (&v57[v17] - v14) >> 2;
      if ( v55 != 0 )
      {
        v18 = 0;
        while ( 1 )
        {
          Variable = GetVariable(v56);
          GetDefaultActorContext()->LoadAVar(Variable);
          if ( Variable->m_type == ActorVariable::VAR_IRANDOM )
          {
            v59[0] = (int)(uintptr_t)(&dword_213B814);
            v19 = (int)(uintptr_t)(Variable->m_value.m_holder);
            if ( v19 != 0 )
              G4_VCALL<void>(v19, 32, v59);
            v20 = sub_1938090((int)(uintptr_t)(v59), "..", 0, 2u);
            if ( v20 == -1 )
            {
              v62 = 0;
              v37 = (grapher::HolderT<int> *)gll_operator_new(
                                               8u,
                                               "../../../../../lib/grapher/inc/grapher/Core/Any.h",
                                               102);
              *(uint32_t *)v37 = (uint32_t)(uintptr_t)(&off_205C508);
              grapher::HolderT_int_id_fe4c74::From(v37, &v62);
              v58[0] = (uint32_t)(uintptr_t)(&dword_213B814);
              G4_VCALL<void>(v37, 32, v58);
              G4_VCALL<void>(v37, 44);
            }
            else
            {
              v50 = v20;
              sub_193A6F0(&v60, v59, 0, v20);
              if ( (unsigned int)(v50 + 2) > *(uint32_t *)(v59[0] - 12) )
                sub_1900210("basic_string::substr");
              sub_193A6F0(v61, v59, v50 + 2, -1);
              v21 = atoi(v60);
              v22 = atoi(v61[0]);
              v23 = v22;
              if ( v21 > v22 )
              {
                v23 = v21;
                v21 = v22;
              }
              v63[0] = lrand48() % (v23 - v21 + 1) + v21;
              v24 = (grapher::HolderT<int> *)gll_operator_new(
                                               8u,
                                               "../../../../../lib/grapher/inc/grapher/Core/Any.h",
                                               102);
              *(uint32_t *)v24 = (uint32_t)(uintptr_t)(&off_205C508);
              grapher::HolderT_int_id_fe4c74::From(v24, v63);
              v58[0] = (uint32_t)(uintptr_t)(&dword_213B814);
              G4_VCALL<void>(v24, 32, v58);
              G4_VCALL<void>(v24, 44);
              v25 = (char *)(v61[0] - 12);
              if ( (uint32_t *)v61[0] - 3 != dword_213B808
                && __sync_fetch_and_add((volatile int32_t *)v61[0] - 1, 0xFFFFFFFF) <= 0 )
              {
                g4_std::string::Rep::M_destroy(v25);
              }
              v26 = (char *)(v60 - 12);
              if ( v60 - 12 != (const char *)dword_213B808
                && __sync_fetch_and_add((volatile int32_t *)v60 - 1, 0xFFFFFFFF) <= 0 )
              {
                g4_std::string::Rep::M_destroy(v26);
              }
            }
            v27 = (void *)(v59[0] - 12);
            if ( (uint32_t *)(v59[0] - 12) != dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)(v59[0] - 4), 0xFFFFFFFF) <= 0 )
            {
              g4_std::string::Rep::M_destroy(v27);
            }
          }
          else if ( !grapher::IsGrapherModeOn(5u)
                 && Variable->m_type == ActorVariable::VAR_CONSTANT )
          {
            v42 = (int)(uintptr_t)(Variable->m_value.m_holder);
            v43 = 0;
            if ( v42 != 0 )
              v43 = G4_VCALL<int>(v42, 48);
            v61[0] = (const char *)&dword_213B814;
            if ( v43 != 0 )
            {
              v53 = v43;
              G4_VCALL<void>(v43, 32, v61);
              G4_VCALL<void>(v53, 44);
            }
            v44 = (uint32_t *)gll_operator_new(8u, "../../../../../lib/grapher/inc/grapher/Core/Any.h", 104);
            *v44 = (uint32_t)(uintptr_t)(&off_205C408);
            v44[1] = (uint32_t)(uintptr_t)(&dword_213B814);
            v54 = v44;
            grapher::HolderT_string_e830be::From(v44, v61);
            v58[0] = (uint32_t)(uintptr_t)(&dword_213B814);
            G4_VCALL<void>(v54, 32, v58);
            G4_VCALL<void>(v54, 44);
            v45 = (char *)(v61[0] - 12);
            if ( (uint32_t *)v61[0] - 3 != dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)v61[0] - 1, 0xFFFFFFFF) <= 0 )
            {
              g4_std::string::Rep::M_destroy(v45);
            }
          }
          else
          {
            v35 = (int)(uintptr_t)(Variable->m_value.m_holder);
            v36 = 0;
            if ( v35 != 0 )
              v36 = G4_VCALL<int>(v35, 48);
            v58[0] = (uint32_t)(uintptr_t)(&dword_213B814);
            if ( v36 != 0 )
            {
              G4_VCALL<void>(v36, 32, v58);
              G4_VCALL<void>(v36, 44);
            }
          }
          v51 = **(uint32_t **)&v57[4 * v18];
          v47 = (uint32_t *)(*reinterpret_cast<ActorVariable **>(&v57[4 * v18]))->GetName();
          g4_std_compat::ostream_write(a2, "\tAV ", 4);
          v28 = (int)(uintptr_t)(sub_192D8B0(a2, v18));
          g4_std_compat::ostream_write(v28, " : ", 3);
          v48 = (int)(uintptr_t)(g4_std_compat::ostream_write(v28, *v47, *(uint32_t *)(*v47 - 12)));
          g4_std_compat::ostream_write(v48, " ", 1);
          v49 = (int)(uintptr_t)(sub_192D8B0(v48, v51));
          g4_std_compat::ostream_write(v49, " ", 1);
          v29 = (uint32_t *)g4_std_compat::ostream_write(v49, v58[0], *(uint32_t *)(v58[0] - 12));
          v30 = *(uint32_t *)((char *)v29 + *(uint32_t *)(*v29 - 12) + 124);
          if ( v30 == 0 )
            break;
          if ( *(uint8_t *)(v30 + 28) != 0 )
          {
            v31 = *(uint8_t *)(v30 + 39);
          }
          else
          {
            v52 = *(uint32_t *)((char *)v29 + *(uint32_t *)(*v29 - 12) + 124);
            sub_18FFC70(v30);
            v31 = G4_VCALL<int>(v52, 24, 10);
          }
          v32 = (int)(uintptr_t)(g4_std::ostream::put(v29, v31));
          g4_std_compat::ostream_flush(v32);
          v33 = (void *)(v58[0] - 12);
          if ( (uint32_t *)(v58[0] - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v58[0] - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy(v33);
          }
          if ( ++v18 == v55 )
            goto LABEL_38;
        }
LABEL_56:
        sub_18FFF30(v3);
      }
LABEL_38:
      v3 = a2;
      v38 = *(uint32_t *)(*a2 - 12);
      v39 = *(uint8_t **)((char *)a2 + v38 + 124);
      if ( v39 == nullptr )
        goto LABEL_56;
      if ( v39[28] != 0 )
      {
        v40 = v39[39];
      }
      else
      {
        sub_18FFC70(*(uint32_t *)((char *)a2 + v38 + 124));
        v40 = G4_VCALL<int>(v39, 24, 10);
      }
      v41 = (int)(uintptr_t)(g4_std::ostream::put(a2, v40));
      g4_std_compat::ostream_flush(v41);
      if ( v57 != nullptr )
        opDelete(v57);
      ++v56;
      v9 = *((uint32_t *)a1 + 8);
      result = ((int32_t)(*((uint32_t *)a1 + 9) - v9)) >> 2;
      if ( v56 >= result )
        return result;
    }
    v14 = nullptr;
    v16 = 0;
    v57 = nullptr;
LABEL_9:
    v17 = 4 * v16;
    goto LABEL_10;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::OnEvent
// Binary VA: 0x13b92a0
// ----------------------------------------------------------------------------
int * grapher::ActorBase::OnEvent(int pinIndex)
{
  int *result;
  int v3;
  int v4;
  int v5;
  void *v6;
  void *v7;
  int *v8;
  int v10;
  alignas(16) uint32_t v11[4];
  alignas(16) int *v12;
  int v13;
  alignas(8) int v14[2];

  result = reinterpret_cast<int *>(m_debugInfos);
  if ( result != nullptr )
  {
    result = reinterpret_cast<int *>(static_cast<uintptr_t>(grapher::IsGrapherModeOn(5u) ? 1 : 0));
    if ( result == nullptr )
    {
      v3 = (int)(uintptr_t)(m_debugInfos);
      result = *(int **)(v3 + 116);
      v4 = v3 + 112;
      if ( result == nullptr )
        goto LABEL_11;
      do
      {
        while ( result[4] >= pinIndex )
        {
          v4 = (int)(uintptr_t)(result);
          result = (int *)result[2];
          if ( result == nullptr )
            goto LABEL_9;
        }
        result = (int *)result[3];
      }
      while ( result != nullptr );
LABEL_9:
      if ( v3 + 112 == v4 || pinIndex < (int32_t)*(uint32_t *)(v4 + 16) )
      {
LABEL_11:
        v14[0] = pinIndex;
        LOBYTE(v14[1]) = 0;
        result = grapher::ActorBase_InsertBreakpointHinted(&v10, (uint32_t *)(v3 + 108), (uint32_t *)v4, v14);
        v4 = v10;
      }
      if ( *(uint8_t *)(v4 + 20) != 0 )
      {
        v5 = g4_std::map_int_string_less_int_grap_ac50db::opIndex(
               (std::map<int, std::string, std::less<int>, grapher::allocator<std::pair<int const, std::string>>> *)((int)(uintptr_t)(m_debugInfos) + 132),
               &pinIndex);
        g4_std::string::construct_copy(&v12, v5);
        g4_std::string::construct_copy(v11, (int)(uintptr_t)(m_debugInfos) + 72);
        g4_std::string::construct_copy(&v13, (int)(uintptr_t)(m_debugInfos) + 92);
        ActorManager::GetInstance()->m_debugController->Break(
            reinterpret_cast<ActorBase *>(&v13),
            (int)(uintptr_t)(v11),
            reinterpret_cast<ActorContext *>(&v12));
        v6 = (void *)(v13 - 12);
        if ( (uint32_t *)(v13 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v13 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v6);
        }
        v7 = (void *)(v11[0] - 12);
        if ( (uint32_t *)(v11[0] - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v11[0] - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v7);
        }
        result = v12;
        v8 = v12 - 3;
        if ( v12 - 3 != (int *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add(v12 - 1, 0xFFFFFFFF) <= 0 )
          return (g4_std::string::Rep::M_destroy(v8), (int *)0);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::_FireEvent
// Binary VA: 0x13b9540
// ----------------------------------------------------------------------------
grapher::ActorBase ** grapher::ActorBase::_FireEvent(int pinIndex, ActorContext *ctx)
{
  ActorBase **result;
  ActorInputEvent *v4;
  ActorInputEvent *v5;
  ActorInputEvent *v6;

  result = reinterpret_cast<ActorBase **>(static_cast<uintptr_t>(pinIndex));
  if ( pinIndex >= 0 )
  {
    result = reinterpret_cast<ActorBase **>(GetActorInputEventList(pinIndex));
    if ( result != nullptr )
    {
      v4 = reinterpret_cast<ActorInputEvent *>(*result);
      v5 = reinterpret_cast<ActorInputEvent *>(result[1]);
      if ( v4 != v5 )
      {
        do
        {
          v6 = v4;
          ++v4;
          result = reinterpret_cast<ActorBase **>(static_cast<uintptr_t>(v6->Event(ctx)));
        }
        while ( v5 != v4 );
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::FireEvent
// Binary VA: 0x13b95b0
// ----------------------------------------------------------------------------
grapher::ActorBase ** grapher::ActorBase::FireEvent(int pinIndex, ActorContext *ctx)
{
  ActorManager *mgr = ActorManager::GetInstance();
  if ( !mgr->m_queueEvents || mgr->m_immediateFireDepth > 0 )
    return _FireEvent(pinIndex, ctx);
  return mgr->QueueEvent(this, pinIndex, ctx);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::FlushStringTables
// Binary VA: 0x13b9720
// ----------------------------------------------------------------------------
uint32_t * grapher::ActorBase::FlushStringTables()
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_13b9720)((uint32_t)(uintptr_t)this);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::~ActorBase
// Binary VA: 0x13b97e0
// ----------------------------------------------------------------------------
grapher::ActorBase::~ActorBase()
{
  uint32_t *v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;

  ActorManager::GetInstance()->UnloadActor(this);
  Release();
  v1 = reinterpret_cast<uint32_t *>(m_debugInfos);
  if ( v1 != nullptr )
  {
    g4_std::Rb_tree_int_pair_int_const_strin_7f7a4b::M_erase(
      v1 + 33,
      v1[35]);
    g4_std::Rb_tree_int_pair_int_const_bool_19bdda::M_erase(
      v1 + 27,
      v1[29]);
    v2 = v1[24];
    if ( (uint32_t *)(v2 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v2 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy((void *)(v2 - 12));
    }
    v3 = v1[23];
    if ( (uint32_t *)(v3 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v3 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy((void *)(v3 - 12));
    }
    v4 = v1[22];
    if ( (uint32_t *)(v4 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v4 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy((void *)(v4 - 12));
    }
    v5 = v1[21];
    if ( (uint32_t *)(v5 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v5 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy((void *)(v5 - 12));
    }
    v6 = v1[20];
    if ( (uint32_t *)(v6 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v6 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy((void *)(v6 - 12));
    }
    v7 = v1[19];
    if ( (uint32_t *)(v7 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v7 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy((void *)(v7 - 12));
    }
    v8 = v1[18];
    if ( (uint32_t *)(v8 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v8 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy((void *)(v8 - 12));
    }
    g4_std::Rb_tree_string_pair_string_const_b7b5a6::M_erase(
      v1 + 12,
      v1[14]);
    g4_std::Rb_tree_string_pair_string_const_72637e::M_erase(
      v1 + 6,
      v1[8]);
    g4_std::Rb_tree_string_pair_string_const_72637e::M_erase(
      v1,
      v1[2]);
    opDelete(v1);
  }
  if ( m_properties.m_start != nullptr )
    sub_4EB800((int)(uintptr_t)(m_properties.m_start));
  g4_std::Rb_tree_int_pair_int_const_vecto_f0ed70::M_erase(
    (char *)this + 8,
    *((uint32_t *)this + 4));
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::AddOutputPinConnection
// Binary VA: 0x13b9ac0
// ----------------------------------------------------------------------------
grapher::ActorBase * grapher::ActorBase::AddOutputPinConnection(int outPin, ActorBase *dstActor, int dstPin)
{
  int v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  int v8;
  int v10;
  uint32_t *v11;
  char *v12;
  int v13;
  int v14;
  int v15;
  uint32_t *v16;
  void (***v17)(uint32_t);
  int v18;
  void (***v19)(uint32_t);
  void (***v20)(uint32_t);
  void (**v21)(uint32_t);
  struct PinConnectionsPair {
    int key;
    int vec_begin;
    void (***vec_end)(uint32_t);
    int vec_cap;
  };
  struct InsertUniqueResult {
    uint32_t *node;
    bool inserted;
  };
  void (***v22)(uint32_t);
  void (***v23)(uint32_t);
  int v24;
  int v25;
  int v26;
  uint32_t *v27;
  uint32_t *v28;
  int v29;
  InsertUniqueResult v30;
  uint32_t *v31;
  PinConnectionsPair pin_pair;

  v4 = outPin;
  ActorInputEvent inputEvent(dstActor, dstPin);
  v5 = *((uint32_t **)this + 4);
  if ( v5 == nullptr )
    goto LABEL_33;
  v6 = (uint32_t *)((char *)this + 12);
  do
  {
    while ( (int32_t)v5[4] >= outPin )
    {
      v6 = v5;
      v5 = (uint32_t *)v5[2];
      if ( v5 == nullptr )
        goto LABEL_6;
    }
    v5 = (uint32_t *)v5[3];
  }
  while ( v5 != nullptr );
LABEL_6:
  v27 = v6;
  if ( (uint32_t *)((char *)this + 12) == v6 )
  {
LABEL_33:
    v11 = (uint32_t *)((char *)this + 8);
    pin_pair.key = outPin;
    pin_pair.vec_begin = 0;
    pin_pair.vec_cap = 0;
    pin_pair.vec_end = nullptr;
    if ( *((uint32_t *)this + 7) != 0 )
    {
      v10 = *((uint32_t *)this + 6);
      if ( (int32_t)*(uint32_t *)(v10 + 16) < outPin )
      {
LABEL_37:
        grapher::ActorBase_InsertConnectionNode(reinterpret_cast<uint32_t *>(&v31), (int)(uintptr_t)(v11), 0, v10, reinterpret_cast<uint32_t *>(&pin_pair));
LABEL_38:
        v6 = v31;
        v17 = pin_pair.vec_end;
        v18 = pin_pair.vec_begin;
        goto LABEL_27;
      }
    }
  }
  else
  {
    if ( (int32_t)v6[4] <= outPin )
      goto LABEL_8;
    pin_pair.key = outPin;
    pin_pair.vec_begin = 0;
    pin_pair.vec_cap = 0;
    pin_pair.vec_end = nullptr;
    if ( *((uint32_t **)this + 5) == v6 )
    {
      grapher::ActorBase_InsertConnectionNode(reinterpret_cast<uint32_t *>(&v31), (int)(uintptr_t)(this) + 8, (int)(uintptr_t)(v6), (int)(uintptr_t)(v6), reinterpret_cast<uint32_t *>(&pin_pair));
      goto LABEL_38;
    }
    v10 = sub_1904940(v6);
    v11 = (uint32_t *)((char *)this + 8);
    if ( (int32_t)*(uint32_t *)(v10 + 16) < outPin )
    {
      if ( *(uint32_t *)(v10 + 12) != 0 )
      {
        v6 = (uint32_t *)gll_operator_new(0x20u, "../../../../../lib/grapher/inc/grapher/../config.h", 146);
        v12 = (char *)this + 12;
        if ( v6 != (uint32_t *)-16 )
        {
          v13 = pin_pair.vec_begin;
          v6[4] = pin_pair.key;
          v24 = v13;
          v23 = pin_pair.vec_end;
          v14 = ((int)(uintptr_t)(pin_pair.vec_end) - v13) >> 2;
          v6[5] = 0;
          v6[6] = 0;
          v6[7] = 0;
          v29 = 0;
          v25 = 0;
          if ( -1431655765 * v14 != 0 )
          {
            v29 = 4 * v14;
            v25 = gll_operator_new(4 * v14, "../../../../../lib/grapher/inc/grapher/../config.h", 146);
            v24 = pin_pair.vec_begin;
            v23 = pin_pair.vec_end;
            v12 = (char *)this + 12;
          }
          v6[5] = v25;
          v6[6] = v25;
          v6[7] = v29 + v25;
          if ( v23 != (void (***)(uint32_t))v24 )
          {
            v15 = v24;
            v16 = (uint32_t *)v25;
            do
            {
              if ( v16 != nullptr )
              {
                *v16 = (uint32_t)(uintptr_t)(&off_20678D0);
                v16[1] = *(uint32_t *)(v15 + 4);
                v16[2] = *(uint32_t *)(v15 + 8);
              }
              v15 += 12;
              v16 += 3;
            }
            while ( (void (***)(uint32_t))v15 != v23 );
            v4 = outPin;
            v25 += 4 * ((unsigned int)(v15 - (v24 + 12)) >> 2) + 12;
          }
          v6[6] = v25;
        }
        sub_1904970(1, v6, v27, v12);
        v17 = pin_pair.vec_end;
        v18 = pin_pair.vec_begin;
        ++*((uint32_t *)this + 7);
        goto LABEL_27;
      }
      goto LABEL_37;
    }
  }
  grapher::ActorBase_InsertConnectionUnique((int)(uintptr_t)(&v30), v11, reinterpret_cast<int *>(&pin_pair));
  v6 = v30.node;
  v17 = pin_pair.vec_end;
  v18 = pin_pair.vec_begin;
LABEL_27:
  if ( (void (***)(uint32_t))v18 != v17 )
  {
    v28 = v6;
    v26 = v4;
    v19 = v17;
    v20 = (void (***)(uint32_t))v18;
    do
    {
      v21 = *v20;
      v22 = v20;
      v20 += 3;
      (*v21)((uint32_t)(uintptr_t)(v22));
    }
    while ( v20 != v19 );
    v6 = v28;
    v4 = v26;
    v18 = pin_pair.vec_begin;
  }
  if ( v18 != 0 )
    sub_4EB800(v18);
LABEL_8:
  v7 = (uint32_t *)v6[6];
  if ( v7 == (uint32_t *)v6[7] )
  {
    g4_std::vector_grapher_ActorInputEvent_bd5a31::M_insert_aux(v6 + 5, v7, reinterpret_cast<uint32_t *>(&inputEvent));
  }
  else
  {
    v8 = 0;
    if ( v7 != nullptr )
    {
      *v7 = (uint32_t)(uintptr_t)(&off_20678D0);
      v7[1] = (uint32_t)(uintptr_t)(inputEvent.m_actor);
      v7[2] = (uint32_t)(inputEvent.m_pinIndex);
      v8 = v6[6];
    }
    v6[6] = v8 + 12;
  }
  return DBG_IncrementPinConnectionCount(v4, false);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::operator=
// Binary VA: 0x13b9eb0
// ----------------------------------------------------------------------------
grapher::ActorBase & grapher::ActorBase::operator=(const ActorBase &other)
{
  if ( this != &other && m_debugInfos != nullptr )
    *m_debugInfos = *other.m_debugInfos;
  return *this;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::SetArraySize
// Binary VA: 0x13b9f00
// ----------------------------------------------------------------------------
unsigned int grapher::ActorBase::SetArraySize(int propIndex, int size)
{
  (void)propIndex;
  void *v3;
  int v4;
  unsigned int result;
  int v6[4];

  v3 = m_properties.m_finish;
  v4 = (int)(uintptr_t)(m_properties.m_start);
  result = ((int)(uintptr_t)(v3) - v4) >> 2;
  if ( size >= (int)result )
  {
    v6[0] = 0;
    if ( static_cast<unsigned int>(size) > result )
    {
      return ((g4_std::vector_grapher_ActorProperty_gr_41e2c5::M_fill_insert(
               (int)(uintptr_t)(this) + 32,
               v3,
               static_cast<unsigned int>(size) - result,
               (int)(uintptr_t)(v6))), (unsigned int)0);
    }
    else if ( static_cast<unsigned int>(size) < result )
    {
      result = v4 + 4 * static_cast<unsigned int>(size);
      m_properties.m_finish = reinterpret_cast<void *>(static_cast<uintptr_t>(result));
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::UnSerializeConnections
// Binary VA: 0x13b9f90
// ----------------------------------------------------------------------------
unsigned int grapher::ActorBase::UnSerializeConnections(int stream, ActorFile *file)
{
  unsigned int result;
  int v4;
  int v5;
  ActorBase *Actor;
  int v7;
  uint8_t *v8;
  unsigned int v9;
  int j;
  ActorProperty *v11;
  int v13;
  ActorProperty *v14;
  int v15;
  unsigned int v16;
  int v17;
  int i;
  int v19;
  int v20[1];

  result = grapher::IsGrapherModeOn(5u) ? 1u : 0u;
  if ( (uint8_t)result != 0 )
  {
    G4_VCALL<void>(stream, 12, v20, 4);
    v19 = v20[0];
    GetName();
    if ( v19 != 0 )
    {
      for ( i = 0; i != v19; ++i )
      {
        G4_VCALL<void>(stream, 12, v20, 4);
        v17 = v20[0];
        G4_VCALL<void>(stream, 12, v20, 4);
        v15 = v20[0];
        if ( v20[0] != 0 )
        {
          v4 = 0;
          do
          {
            ++v4;
            G4_VCALL<void>(stream, 12, v20, 4);
            v5 = v20[0];
            G4_VCALL<void>(stream, 12, v20, 4);
            v13 = v20[0];
            Actor = file->GetActor(v5);
            Actor->GetName();
            AddOutputPinConnection(v17, Actor, v13);
          }
          while ( v4 != v15 );
        }
      }
    }
    G4_VCALL<void>(stream, 12, v20, 4);
    v7 = v20[0];
    v20[0] = 0;
    v16 = v7;
    v8 = reinterpret_cast<uint8_t *>(m_properties.m_start);
    v9 = (reinterpret_cast<uint8_t *>(m_properties.m_finish) - v8) >> 2;
    if ( v16 > v9 )
    {
      g4_std::vector_grapher_ActorProperty_gr_41e2c5::M_fill_insert(
        (int)(uintptr_t)(&m_properties),
        m_properties.m_finish,
        v16 - v9,
        (int)(uintptr_t)(v20));
    }
    else if ( v16 < v9 )
    {
      m_properties.m_finish = &v8[4 * v16];
    }
    GetName();
    result = v16;
    if ( v16 != 0 )
    {
      for ( j = 0; j != v16; ++j )
      {
        v14 = (ActorProperty *)gll_operator_new(
                                 0x18u,
                                 "F:/G4/G4_UP8Shop/lib/grapher/src/Core/ActorBase.cpp",
                                 702);
        new (v14) ActorProperty();
        reinterpret_cast<ActorProperty **>(m_properties.m_start)[j] = v14;
        v14->m_owner = this;
        v11 = reinterpret_cast<ActorProperty **>(m_properties.m_start)[j];
        result = (unsigned int)(uintptr_t)(v11->UnSerialize(stream, file));
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::HasBreakpoint
// Binary VA: 0x13ba1f0
// ----------------------------------------------------------------------------
int grapher::ActorBase::HasBreakpoint(const void *pinName)
{
  int result;
  int *v3;

  result = 0;
  if ( m_debugInfos != nullptr )
  {
    v3 = (int *)g4_std::map_string_grapher_PinInfo_l_f79ad6::opIndex(
                  (int)(uintptr_t)(m_debugInfos),
                  pinName);
    return HasBreakpoint(*v3);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::SwapBreakpoint
// Binary VA: 0x13ba240
// ----------------------------------------------------------------------------
int grapher::ActorBase::SwapBreakpoint(int pinId)
{
  int result;
  int v3;
  int v4;
  uint32_t *v5;
  int v6;
  int v7;
  uint32_t *v8;
  int v9;
  int v10;
  union {
    alignas(16) uint8_t _g4_raw[8];
    int _m0;
    struct { uint8_t _p[4]; char _m; } _s1;
  } _g4_u0;
  int &v11 = _g4_u0._m0;
  char &v12 = _g4_u0._s1._m;
  union {
    alignas(8) uint8_t _g4_raw[8];
    int _m0;
    struct { uint8_t _p[4]; char _m; } _s1;
  } _g4_u1;
  int &v13 = _g4_u1._m0;
  char &v14 = _g4_u1._s1._m;

  result = (int)(uintptr_t)(m_debugInfos);
  if ( result != 0 )
  {
    v3 = *(uint32_t *)g4_std::map_string_grapher_PinInfo_l_f79ad6::opIndex(
                      (int)(uintptr_t)(m_debugInfos),
                      pinId);
    v4 = (int)(uintptr_t)(m_debugInfos);
    v5 = *(uint32_t **)(v4 + 116);
    v6 = v4 + 112;
    v7 = v4 + 112;
    if ( v5 != nullptr )
    {
      v8 = *(uint32_t **)(v4 + 116);
      do
      {
        while ( v3 <= (int32_t)v8[4] )
        {
          v7 = (int)(uintptr_t)(v8);
          v8 = (uint32_t *)v8[2];
          if ( v8 == nullptr )
            goto LABEL_7;
        }
        v8 = (uint32_t *)v8[3];
      }
      while ( v8 != nullptr );
LABEL_7:
      if ( v6 != v7 && v3 >= (int32_t)*(uint32_t *)(v7 + 16) )
        goto LABEL_9;
    }
    v11 = v3;
    v12 = 0;
    grapher::ActorBase_InsertBreakpointHinted(&v10, (uint32_t *)(v4 + 108), (uint32_t *)v7, &v11);
    v7 = v10;
    v4 = (int)(uintptr_t)(m_debugInfos);
    v5 = *(uint32_t **)(v4 + 116);
    v6 = v4 + 112;
    if ( v5 != nullptr )
    {
LABEL_9:
      v9 = v6;
      do
      {
        while ( v3 <= (int32_t)v5[4] )
        {
          v9 = (int)(uintptr_t)(v5);
          v5 = (uint32_t *)v5[2];
          if ( v5 == nullptr )
            goto LABEL_13;
        }
        v5 = (uint32_t *)v5[3];
      }
      while ( v5 != nullptr );
LABEL_13:
      if ( v6 != v9 && v3 >= (int32_t)*(uint32_t *)(v9 + 16) )
        goto LABEL_16;
    }
    else
    {
      v9 = v4 + 112;
    }
    v13 = v3;
    v14 = 0;
    grapher::ActorBase_InsertBreakpointHinted(&v10, (uint32_t *)(v4 + 108), (uint32_t *)v9, &v13);
    v9 = v10;
LABEL_16:
    result = *(uint8_t *)(v9 + 20) ^ 1;
    *(uint8_t *)(v7 + 20) = result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::AddPin
// Binary VA: 0x13ba360
// ----------------------------------------------------------------------------
int grapher::ActorBase::AddPin(int pinId, const void *name, bool isInput, int minConns)
{
  void *a3 = const_cast<void *>(name);
  int v5;
  PinInfo *v7;
  int v8;
  uint32_t *v9;
  int v10;
  int v11;
  PinInfo *v12;
  void *v13;
  uint32_t *v14;
  int v17;
  alignas(8) int v19[2];

  v5 = 0;
  if ( m_debugInfos == nullptr || grapher::IsGrapherModeOn(5u) )
    return v5;
  PinInfo pinInfo(name, pinId, isInput, minConns);
  if ( isInput )
  {
    v7 = (PinInfo *)g4_std::map_string_grapher_PinInfo_l_f79ad6::opIndex(
                      (int)(uintptr_t)(m_debugInfos),
                      a3);
    *v7 = pinInfo;
    v8 = (int)(uintptr_t)(m_debugInfos);
    v9 = *(uint32_t **)(v8 + 116);
    v10 = v8 + 112;
    if ( v9 == nullptr )
      goto LABEL_12;
    do
    {
      while ( (int32_t)v9[4] >= pinId )
      {
        v10 = (int)(uintptr_t)(v9);
        v9 = (uint32_t *)v9[2];
        if ( v9 == nullptr )
          goto LABEL_10;
      }
      v9 = (uint32_t *)v9[3];
    }
    while ( v9 != nullptr );
LABEL_10:
    if ( v8 + 112 == v10 || (int32_t)*(uint32_t *)(v10 + 16) > pinId )
    {
LABEL_12:
      v19[0] = pinId;
      LOBYTE(v19[1]) = 0;
      grapher::ActorBase_InsertBreakpointHinted(&v17, (uint32_t *)(v8 + 108), (uint32_t *)v10, v19);
      v10 = v17;
    }
    *(uint8_t *)(v10 + 20) = 0;
    v11 = g4_std::map_int_string_less_int_grap_ac50db::opIndex(
            (std::map<int, std::string, std::less<int>, grapher::allocator<std::pair<int const, std::string>>> *)((int)(uintptr_t)(m_debugInfos) + 132),
            &pinId);
    g4_std::string::assign_str(v11, a3);
  }
  else
  {
    v12 = (PinInfo *)g4_std::map_string_grapher_PinInfo_l_f79ad6::opIndex(
                       (int)(uintptr_t)(m_debugInfos) + 24,
                       a3);
    *v12 = pinInfo;
  }
  v13 = pinInfo.m_debugInfos;
  v5 = pinId;
  if ( v13 == nullptr )
    return v5;
  v14 = (uint32_t *)(*(uint32_t *)v13 - 12);
  if ( v14 != dword_213B808 && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)v13 - 4), 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v14);
  opDelete(v13);
  return v5;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::AddProperty
// Binary VA: 0x13ba510
// ----------------------------------------------------------------------------
void grapher::ActorBase::AddProperty(int propId, const void *name, ActorVariable *defaultVar, bool showPin, bool canShowPin, const void *comment, int hint)
{
  void *const *a3 = static_cast<void *const *>(name);
  int v8;
  int v9;
  size_t v10;
  size_t v11;
  size_t n;
  int v13;
  int v14;
  size_t v15;
  size_t v16;
  int v17;
  int v18;
  void *v19;
  ActorProperty *v20;
  void *s1;
  int v23;
  int v24;
  int v25;
  alignas(8) uint32_t v26[9];

  if ( grapher::IsGrapherModeOn(5u) )
  {
    if ( defaultVar != nullptr )
    {
      defaultVar->~ActorVariable();
      opDelete(defaultVar);
    }
  }
  else
  {
    v8 = (int)(uintptr_t)(m_debugInfos);
    if ( v8 != 0 )
    {
      v24 = v8 + 52;
      v23 = v8 + 52;
      v9 = *(uint32_t *)(v8 + 56);
      if ( v9 == 0 )
        goto LABEL_18;
      s1 = *a3;
      v10 = *((uint32_t *)*a3 - 3);
      v23 = v8 + 52;
      do
      {
        while ( 1 )
        {
          v11 = *(uint32_t *)(*(uint32_t *)(v9 + 16) - 12);
          n = v11;
          if ( v10 <= v11 )
            n = v10;
          v13 = v11 - v10;
          v14 = memcmp(*(const void **)(v9 + 16), s1, n);
          if ( v14 == 0 )
            v14 = v13;
          if ( v14 < 0 )
            break;
          v23 = v9;
          v9 = *(uint32_t *)(v9 + 8);
          if ( v9 == 0 )
            goto LABEL_12;
        }
        v9 = *(uint32_t *)(v9 + 12);
      }
      while ( v9 != 0 );
LABEL_12:
      if ( v24 == v23 )
        goto LABEL_18;
      v15 = *(uint32_t *)(*(uint32_t *)(v23 + 16) - 12);
      v16 = v15;
      if ( v10 <= v15 )
        v16 = v10;
      v17 = v10 - v15;
      v18 = memcmp(s1, *(const void **)(v23 + 16), v16);
      if ( v18 == 0 )
        v18 = v17;
      if ( v18 < 0 )
      {
LABEL_18:
        g4_std::string::construct_copy(v26, a3);
        v26[1] = 0;
        g4_std::Rb_tree_string_pair_string_const_b7b5a6::M_insert_unique((int *)&v25, (uint32_t *)(uintptr_t)(v8 + 48), (int)v23, (int)(uintptr_t)v26);
        v23 = v25;
        v19 = (void *)(v26[0] - 12);
        if ( (uint32_t *)(v26[0] - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v26[0] - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v19);
        }
      }
      *(uint32_t *)(v23 + 20) = propId;
    }
    v20 = (ActorProperty *)gll_operator_new(0x18u, "F:/G4/G4_UP8Shop/lib/grapher/src/Core/ActorBase.cpp", 403);
    new (v20) ActorProperty(showPin, canShowPin, comment, static_cast<PropertyHint>(hint));
    v20->m_owner = this;
    v20->AddVariable(defaultVar);
    reinterpret_cast<ActorProperty **>(m_properties.m_start)[propId] = v20;
    ActorManager::GetInstance()->AddActorVariable(defaultVar);
  }
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::DebugInfos::operator=
// Binary VA: 0x13be480
// ----------------------------------------------------------------------------
grapher::ActorBase::DebugInfos & grapher::ActorBase::DebugInfos::operator=(const DebugInfos &other)
{
  const DebugInfos *a2 = &other;
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *i;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *j;
  uint32_t *v8;
  uint32_t *v9;
  uint32_t *k;
  int *v11;
  uint32_t *v12;
  uint32_t *m;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *n;

  if ( a2 != this )
  {
    g4_std::Rb_tree_string_pair_string_const_72637e::M_erase(
      (int)(uintptr_t)(this),
      *((uint32_t *)this + 2));
    *((uint32_t *)this + 2) = 0;
    *((uint32_t *)this + 3) = (uint32_t)(uintptr_t)((char *)this + 4);
    *((uint32_t *)this + 4) = (uint32_t)(uintptr_t)((char *)this + 4);
    *((uint32_t *)this + 5) = 0;
    v2 = *((uint32_t **)a2 + 2);
    if ( v2 != nullptr )
    {
      v3 = g4_std::Rb_tree_string_pair_string_const_72637e::M_copy(
             (int)(uintptr_t)(this),
             v2,
             (int)(uintptr_t)(this) + 4);
      *((uint32_t *)this + 2) = (uint32_t)(uintptr_t)(v3);
      for ( i = v3; i[2] != 0; i = (uint32_t *)i[2] )
        ;
      *((uint32_t *)this + 3) = (uint32_t)(uintptr_t)(i);
      while ( v3[3] != 0 )
        v3 = (uint32_t *)v3[3];
      *((uint32_t *)this + 4) = (uint32_t)(uintptr_t)(v3);
      *((uint32_t *)this + 5) = *((uint32_t *)a2 + 5);
    }
  }
  if ( (char *)this + 24 != (char *)a2 + 24 )
  {
    g4_std::Rb_tree_string_pair_string_const_72637e::M_erase(
      (int)(uintptr_t)(this) + 24,
      *((uint32_t *)this + 8));
    *((uint32_t *)this + 8) = 0;
    *((uint32_t *)this + 9) = (uint32_t)(uintptr_t)((char *)this + 28);
    *((uint32_t *)this + 10) = (uint32_t)(uintptr_t)((char *)this + 28);
    *((uint32_t *)this + 11) = 0;
    v5 = *((uint32_t **)a2 + 8);
    if ( v5 != nullptr )
    {
      v6 = g4_std::Rb_tree_string_pair_string_const_72637e::M_copy(
             (int)(uintptr_t)(this) + 24,
             v5,
             (int)(uintptr_t)(this) + 28);
      *((uint32_t *)this + 8) = (uint32_t)(uintptr_t)(v6);
      for ( j = v6; j[2] != 0; j = (uint32_t *)j[2] )
        ;
      *((uint32_t *)this + 9) = (uint32_t)(uintptr_t)(j);
      while ( v6[3] != 0 )
        v6 = (uint32_t *)v6[3];
      *((uint32_t *)this + 10) = (uint32_t)(uintptr_t)(v6);
      *((uint32_t *)this + 11) = *((uint32_t *)a2 + 11);
    }
  }
  if ( (char *)this + 48 != (char *)a2 + 48 )
  {
    g4_std::Rb_tree_string_pair_string_const_b7b5a6::M_erase(
      (int)(uintptr_t)(this) + 48,
      *((uint32_t *)this + 14));
    *((uint32_t *)this + 14) = 0;
    *((uint32_t *)this + 15) = (uint32_t)(uintptr_t)((char *)this + 52);
    *((uint32_t *)this + 16) = (uint32_t)(uintptr_t)((char *)this + 52);
    *((uint32_t *)this + 17) = 0;
    v8 = *((uint32_t **)a2 + 14);
    if ( v8 != nullptr )
    {
      v9 = g4_std::Rb_tree_string_pair_string_const_b7b5a6::M_copy(
             (int)(uintptr_t)(this) + 48,
             v8,
             (int)(uintptr_t)(this) + 52);
      *((uint32_t *)this + 14) = (uint32_t)(uintptr_t)(v9);
      for ( k = v9; k[2] != 0; k = (uint32_t *)k[2] )
        ;
      *((uint32_t *)this + 15) = (uint32_t)(uintptr_t)(k);
      while ( v9[3] != 0 )
        v9 = (uint32_t *)v9[3];
      *((uint32_t *)this + 16) = (uint32_t)(uintptr_t)(v9);
      *((uint32_t *)this + 17) = *((uint32_t *)a2 + 17);
    }
  }
  g4_std::string::assign_str((char *)this + 72, (char *)a2 + 72);
  g4_std::string::assign_str((char *)this + 76, (char *)a2 + 76);
  g4_std::string::assign_str((char *)this + 80, (char *)a2 + 80);
  g4_std::string::assign_str((char *)this + 84, (char *)a2 + 84);
  g4_std::string::assign_str((char *)this + 88, (char *)a2 + 88);
  g4_std::string::assign_str((char *)this + 92, (char *)a2 + 92);
  g4_std::string::assign_str((char *)this + 96, (char *)a2 + 96);
  *((uint32_t *)this + 25) = *((uint32_t *)a2 + 25);
  *((uint32_t *)this + 26) = *((uint32_t *)a2 + 26);
  if ( (char *)this + 108 != (char *)a2 + 108 )
  {
    g4_std::Rb_tree_int_pair_int_const_bool_19bdda::M_erase(
      (int)(uintptr_t)(this) + 108,
      *((uint32_t *)this + 29));
    *((uint32_t *)this + 29) = 0;
    *((uint32_t *)this + 30) = (uint32_t)(uintptr_t)((char *)this + 112);
    *((uint32_t *)this + 31) = (uint32_t)(uintptr_t)((char *)this + 112);
    *((uint32_t *)this + 32) = 0;
    v11 = *((int **)a2 + 29);
    if ( v11 != nullptr )
    {
      v12 = g4_std::Rb_tree_int_pair_int_const_bool_19bdda::M_copy(
              (int)(uintptr_t)(this) + 108,
              v11,
              (int)(uintptr_t)(this) + 112);
      *((uint32_t *)this + 29) = (uint32_t)(uintptr_t)(v12);
      for ( m = v12; m[2] != 0; m = (uint32_t *)m[2] )
        ;
      *((uint32_t *)this + 30) = (uint32_t)(uintptr_t)(m);
      while ( v12[3] != 0 )
        v12 = (uint32_t *)v12[3];
      *((uint32_t *)this + 31) = (uint32_t)(uintptr_t)(v12);
      *((uint32_t *)this + 32) = *((uint32_t *)a2 + 32);
    }
  }
  if ( (char *)this + 132 != (char *)a2 + 132 )
  {
    g4_std::Rb_tree_int_pair_int_const_strin_7f7a4b::M_erase(
      (int)(uintptr_t)(this) + 132,
      *((uint32_t *)this + 35));
    *((uint32_t *)this + 35) = 0;
    *((uint32_t *)this + 36) = (uint32_t)(uintptr_t)((char *)this + 136);
    *((uint32_t *)this + 37) = (uint32_t)(uintptr_t)((char *)this + 136);
    *((uint32_t *)this + 38) = 0;
    v14 = *((uint32_t **)a2 + 35);
    if ( v14 != nullptr )
    {
      v15 = g4_std::Rb_tree_int_pair_int_const_strin_7f7a4b::M_copy(
              (int)(uintptr_t)(this) + 132,
              v14,
              (int)(uintptr_t)(this) + 136);
      *((uint32_t *)this + 35) = (uint32_t)(uintptr_t)(v15);
      for ( n = v15; n[2] != 0; n = (uint32_t *)n[2] )
        ;
      *((uint32_t *)this + 36) = (uint32_t)(uintptr_t)(n);
      while ( v15[3] != 0 )
        v15 = (uint32_t *)v15[3];
      *((uint32_t *)this + 37) = (uint32_t)(uintptr_t)(v15);
      *((uint32_t *)this + 38) = *((uint32_t *)a2 + 38);
    }
  }
  return *this;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorBase::_GetFromVar_double
// Binary VA: 0x13a3cb0
// ----------------------------------------------------------------------------
double grapher::ActorBase::_GetFromVar_double(ActorVariable *var, const ActorContext *ctx)
{
  ActorContext *v3;
  int v4;
  int v5;
  int v6;
  double result = 0.0;
  int v8;
  int v9;
  int v10;
  grapher::HolderT<int> *v11;
  void *v12;
  void *v13;
  void *v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  grapher::HolderT<int> *v20;
  void *v21;
  char *v22;
  grapher::HolderT<int> *v23;
  grapher::HolderT<int> *v24;
  double v26;
  double v27;
  double v28;
  double v29;
  double v30;
  int v31;
  int v32;
  int v33[1];
  const char *v34;
  int v35[1];
  uint32_t v36[1];
  uint32_t v37[1];
  int v38;
  int v39;
  int v40;
  int Constant;
  double v42[1] = { 0.0 };

  v3 = const_cast<ActorContext *>(ctx);
  if ( ctx == nullptr )
    v3 = GetDefaultActorContext();
  v3->LoadAVar(var);
  if ( var->m_type == ActorVariable::VAR_IRANDOM )
  {
    v33[0] = (int)(uintptr_t)(&dword_213B814);
    v15 = (int)(uintptr_t)(var->m_value.m_holder);
    if ( v15 != 0 )
      G4_VCALL<void>(v15, 32, v33);
    v16 = sub_1938090((int)(uintptr_t)(v33), "..", 0, 2u);
    if ( v16 == -1 )
    {
      v38 = 0;
      v23 = (grapher::HolderT<int> *)gll_operator_new(8u, "../../../../../lib/grapher/inc/grapher/Core/Any.h", 102);
      *(uint32_t *)v23 = (uint32_t)(uintptr_t)(&off_205C508);
      grapher::HolderT_int_id_fe4c74::From(v23, &v38);
      G4_VCALL<void>(v23, 16, v42);
      v29 = v42[0];
      G4_VCALL<void>(v23, 44);
      result = v29;
    }
    else
    {
      v32 = v16;
      sub_193A6F0(&v34, v33, 0, v16);
      if ( (unsigned int)(v32 + 2) > *(uint32_t *)(v33[0] - 12) )
        goto LABEL_43;
      sub_193A6F0(v35, v33, v32 + 2, -1);
      v17 = atoi(v34);
      v18 = atoi((const char *)v35[0]);
      v19 = v18;
      if ( v17 > v18 )
      {
        v19 = v17;
        v17 = v18;
      }
      v39 = lrand48() % (v19 - v17 + 1) + v17;
      v20 = (grapher::HolderT<int> *)gll_operator_new(8u, "../../../../../lib/grapher/inc/grapher/Core/Any.h", 102);
      *(uint32_t *)v20 = (uint32_t)(uintptr_t)(&off_205C508);
      grapher::HolderT_int_id_fe4c74::From(v20, &v39);
      G4_VCALL<void>(v20, 16, v42);
      v28 = v42[0];
      G4_VCALL<void>(v20, 44);
      result = v28;
      v21 = (void *)(v35[0] - 12);
      if ( (uint32_t *)(v35[0] - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v35[0] - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v21);
        result = v28;
      }
      v22 = (char *)(v34 - 12);
      if ( v34 - 12 != (const char *)dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)v34 - 1, 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v22);
      }
    }
    v14 = (void *)(v33[0] - 12);
    if ( (uint32_t *)(v33[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v33[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      goto LABEL_31;
    }
    return result;
  }
  if ( grapher::IsGrapherModeOn(5u) || var->m_type != ActorVariable::VAR_CONSTANT )
  {
    v4 = (int)(uintptr_t)(var->m_value.m_holder);
    if ( v4 == 0 )
      return v42[0];
    v5 = G4_VCALL<int>(v4, 48);
    v6 = v5;
    if ( v5 == 0 )
      return v42[0];
    G4_VCALL<void>(v5, 16, v42);
    v26 = v42[0];
    G4_VCALL<void>(v6, 44);
    return v26;
  }
  v8 = (int)(uintptr_t)(var->m_value.m_holder);
  v9 = 0;
  if ( v8 != 0 )
    v9 = G4_VCALL<int>(v8, 48);
  v35[0] = (int)(uintptr_t)(&dword_213B814);
  if ( v9 != 0 )
  {
    G4_VCALL<void>(v9, 32, v35);
    G4_VCALL<void>(v9, 44);
  }
  v10 = sub_1938090((int)(uintptr_t)(v35), ".", 0, 1u);
  if ( v10 == -1 )
  {
    v40 = -1;
    v24 = (grapher::HolderT<int> *)gll_operator_new(8u, "../../../../../lib/grapher/inc/grapher/Core/Any.h", 102);
    *(uint32_t *)v24 = (uint32_t)(uintptr_t)(&off_205C508);
    grapher::HolderT_int_id_fe4c74::From(v24, &v40);
    G4_VCALL<void>(v24, 16, v42);
    v30 = v42[0];
    G4_VCALL<void>(v24, 44);
    result = v30;
    goto LABEL_18;
  }
  if ( *(uint32_t *)(v35[0] - 12) < (unsigned int)(v10 + 1) )
LABEL_43:
    sub_1900210("basic_string::substr");
  v31 = v10;
  sub_193A6F0(v36, v35, v10 + 1, *(uint32_t *)(v35[0] - 12));
  sub_193A6F0(v37, v35, 0, v31);
  Constant = GetDebugConstantsInstance()->GetConstant(
      reinterpret_cast<const char **>(v37),
      reinterpret_cast<const char **>(v36));
  v11 = (grapher::HolderT<int> *)gll_operator_new(8u, "../../../../../lib/grapher/inc/grapher/Core/Any.h", 102);
  *(uint32_t *)v11 = (uint32_t)(uintptr_t)(&off_205C508);
  grapher::HolderT_int_id_fe4c74::From(v11, &Constant);
  G4_VCALL<void>(v11, 16, v42);
  v27 = v42[0];
  G4_VCALL<void>(v11, 44);
  result = v27;
  v12 = (void *)(v37[0] - 12);
  if ( (uint32_t *)(v37[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v37[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v12);
    result = v27;
  }
  v13 = (void *)(v36[0] - 12);
  if ( (uint32_t *)(v36[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v36[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v13);
  }
LABEL_18:
  v14 = (void *)(v35[0] - 12);
  if ( (uint32_t *)(v35[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v35[0] - 4), 0xFFFFFFFF) <= 0 )
  {
LABEL_31:
    g4_std::string::Rep::M_destroy(v14);
    return result;
  }
  return result;
}


