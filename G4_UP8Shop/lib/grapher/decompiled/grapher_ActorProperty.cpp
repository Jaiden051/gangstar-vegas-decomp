#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorProperty.h"
extern "C" void g4r_13cc6f0(void);
extern "C" void g4r_13cca80(void);

// ============================================================================
// G4_UP8Shop/lib/grapher/decompiled/grapher_ActorProperty.cpp
// Library: grapher | Module: grapher_ActorProperty
// Binary Address Span: 0x13cc5d0 .. 0x13cd010 (11 functions)
// ============================================================================

// ----------------------------------------------------------------------------
// Function: grapher::ActorProperty::ActorProperty
// Binary VA: 0x13cc5d0
// ----------------------------------------------------------------------------
grapher::ActorProperty::ActorProperty()
  : m_owner(nullptr)
  , m_variables{ nullptr, nullptr, nullptr }
  , m_hasDefaultVariable(false)
  , m_debugInfos(nullptr)
{
  int v2;

  if ( grapher::IsGrapherModeOn(0x20u) )
  {
    v2 = gll_operator_new(0xCu, "F:/G4/G4_UP8Shop/lib/grapher/src/Core/ActorProperty.cpp", 19);
    *(uint8_t *)v2 = 0;
    *(uint8_t *)(v2 + 1) = 0;
    *(uint32_t *)(v2 + 4) = (uint32_t)(uintptr_t)(&dword_213B814);
    *(uint32_t *)(v2 + 8) = 3;
    m_debugInfos = reinterpret_cast<DebugInfos *>(static_cast<uintptr_t>(v2));
  }
  ActorManager *mgr = ActorManager::GetInstance();
  if ( (mgr->m_grapherMode & 5u) != 5u && m_debugInfos != nullptr )
    m_debugInfos->m_showPin = false;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorProperty::ActorProperty
// Binary VA: 0x13cc6f0
// ----------------------------------------------------------------------------
grapher::ActorProperty::ActorProperty(bool showPin, bool canShowPin, const void *comment, PropertyHint hint)
{
  reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_13cc6f0)(
      (uint32_t)(uintptr_t)this,
      (uint32_t)(uint8_t)showPin,
      (uint32_t)(uint8_t)canShowPin,
      (uint32_t)(uintptr_t)comment,
      (uint32_t)hint);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorProperty::operator=
// Binary VA: 0x13cc850
// ----------------------------------------------------------------------------
grapher::ActorProperty & grapher::ActorProperty::operator=(const ActorProperty &other)
{
  char *dest;
  unsigned int v3;
  int v4;
  char *v5;
  void *v6;
  int v7;
  int v8;
  size_t n;
  int v11;
  unsigned int v12;
  size_t v13;
  char *v14;
  char *v15;
  char *src;
  uint8_t *v17;
  char *v18;

  if ( this != &other )
  {
    dest = reinterpret_cast<char *>(m_variables.m_start);
    m_hasDefaultVariable = other.m_hasDefaultVariable;
    v11 = (int)(uintptr_t)(other.m_variables.m_finish);
    v3 = ((int32_t)(v11 - (int)(uintptr_t)(other.m_variables.m_start))) >> 2;
    src = reinterpret_cast<char *>(other.m_variables.m_start);
    if ( v3 <= ((int32_t)((int)(uintptr_t)(m_variables.m_endOfStorage) - (int)(uintptr_t)(dest))) >> 2 )
    {
      v17 = reinterpret_cast<uint8_t *>(m_variables.m_finish);
      v12 = (v17 - reinterpret_cast<uint8_t *>(dest)) >> 2;
      if ( v3 <= v12 )
      {
        if ( v3 != 0 )
        {
          n = 4 * v3;
          memmove(dest, src, n);
          dest = reinterpret_cast<char *>(m_variables.m_start) + n;
        }
      }
      else
      {
        v18 = &src[4 * ((v17 - reinterpret_cast<uint8_t *>(dest)) >> 2)];
        if ( v12 != 0 )
        {
          memmove(dest, src, 4 * v12);
          dest = reinterpret_cast<char *>(m_variables.m_start);
          v17 = reinterpret_cast<uint8_t *>(m_variables.m_finish);
          v18 = reinterpret_cast<char *>(other.m_variables.m_start) + ((v17 - reinterpret_cast<uint8_t *>(dest)) & 0xFFFFFFFC);
          v11 = (int)(uintptr_t)(other.m_variables.m_finish);
        }
        if ( (v11 - (int)(uintptr_t)(v18)) >> 2 != 0 )
        {
          memmove(v17, v18, 4 * ((v11 - (int)(uintptr_t)(v18)) >> 2));
          dest = reinterpret_cast<char *>(m_variables.m_start) + 4 * v3;
        }
        else
        {
          dest += 4 * v3;
        }
      }
    }
    else
    {
      v4 = 0;
      v5 = nullptr;
      if ( v3 != 0 )
      {
        if ( v3 > 0x3FFFFFFF )
          sub_18FFEE0(0, 0);
        v15 = (char *)opNew(4 * v3);
        memmove(v15, src, 4 * v3);
        v4 = 4 * v3;
        v5 = v15;
      }
      v6 = m_variables.m_start;
      if ( v6 != nullptr )
      {
        v14 = v5;
        v13 = v4;
        opDelete(v6);
        v4 = v13;
        v5 = v14;
      }
      m_variables.m_start = v5;
      dest = &v5[v4];
      m_variables.m_endOfStorage = dest;
    }
    v7 = (int)(uintptr_t)(m_debugInfos);
    m_variables.m_finish = dest;
    m_owner = other.m_owner;
    if ( v7 != 0 )
    {
      v8 = (int)(uintptr_t)(other.m_debugInfos);
      *(uint8_t *)v7 = *(uint8_t *)v8;
      *(uint8_t *)(v7 + 1) = *(uint8_t *)(v8 + 1);
      g4_std::string::assign_str(v7 + 4, v8 + 4);
      *(uint32_t *)(v7 + 8) = *(uint32_t *)(v8 + 8);
    }
  }
  return *this;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorProperty::ActorProperty
// Binary VA: 0x13cca80
// ----------------------------------------------------------------------------
grapher::ActorProperty::ActorProperty(const ActorProperty &other)
{
  reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_13cca80)(
      (uint32_t)(uintptr_t)this,
      (uint32_t)(uintptr_t)&other);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorProperty::Set
// Binary VA: 0x13ccb20
// ----------------------------------------------------------------------------
uint8_t * grapher::ActorProperty::Set(bool showPin, bool canShowPin, const void *comment, PropertyHint hint)
{
  int v5;
  uint8_t *result;

  v5 = (int)(uintptr_t)(m_debugInfos);
  if ( v5 != 0 )
  {
    *(uint8_t *)(v5 + 1) = showPin;
    g4_std::string::assign_str((int)(uintptr_t)(m_debugInfos) + 4, comment);
    *(uint32_t *)((int)(uintptr_t)(m_debugInfos) + 8) = static_cast<uint32_t>(hint);
  }
  ActorManager *mgr = ActorManager::GetInstance();
  result = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(mgr->m_grapherMode & 5u));
  if ( (mgr->m_grapherMode & 5u) != 5u )
  {
    result = reinterpret_cast<uint8_t *>(m_debugInfos);
    if ( result != nullptr )
    {
      if ( result[1] == 0 )
        canShowPin = false;
      *result = canShowPin;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorProperty::DeleteDefaultVariable
// Binary VA: 0x13ccc20
// ----------------------------------------------------------------------------
void grapher::ActorProperty::DeleteDefaultVariable()
{
  unsigned int **v1;
  unsigned int v2;

  if ( m_hasDefaultVariable )
  {
    v1 = reinterpret_cast<unsigned int **>(m_variables.m_start);
    if ( ((int32_t)((int)(uintptr_t)(m_variables.m_finish) - (int)(uintptr_t)(v1))) >> 2 == 1 )
    {
      v2 = **v1;
      ActorManager::GetInstance()->DeleteActorVariable(v2);
      m_hasDefaultVariable = false;
      m_variables.m_finish = m_variables.m_start;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorProperty::~ActorProperty
// Binary VA: 0x13ccce0
// ----------------------------------------------------------------------------
grapher::ActorProperty::~ActorProperty()
{
  uint32_t *v1;
  int v2;

  DeleteDefaultVariable();
  v1 = reinterpret_cast<uint32_t *>(m_debugInfos);
  if ( v1 != nullptr )
  {
    v2 = v1[1];
    if ( (uint32_t *)(v2 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v2 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy((void *)(v2 - 12));
    }
    opDelete(v1);
  }
  if ( m_variables.m_start != nullptr )
    opDelete(m_variables.m_start);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorProperty::AddVariable
// Binary VA: 0x13ccd70
// ----------------------------------------------------------------------------
char * grapher::ActorProperty::AddVariable(ActorVariable *var)
{
  char *src;
  int v3;
  char *result;
  unsigned int v5;
  size_t v6;
  size_t v7;
  char *v8;
  int v9;
  int v10;
  char *v11;
  int v12;
  int v13;
  void *v14;
  char *v15;
  size_t v16;
  size_t v17;
  size_t v18;
  int v19;
  char *v20;
  char *dest;

  DeleteDefaultVariable();
  src = reinterpret_cast<char *>(m_variables.m_finish);
  if ( src == m_variables.m_endOfStorage )
  {
    v5 = (src - reinterpret_cast<char *>(m_variables.m_start)) >> 2;
    v6 = 4;
    if ( v5 != 0 )
    {
      v6 = 0xFFFFFFFC;
      if ( v5 <= 2 * v5 && 2 * v5 <= 0x3FFFFFFF )
        v6 = 8 * v5;
    }
    v16 = v6;
    v19 = (src - reinterpret_cast<char *>(m_variables.m_start)) >> 2;
    dest = (char *)opNew(v6);
    v7 = v16;
    v8 = &dest[4 * v19];
    if ( v8 != nullptr )
      *(uint32_t *)v8 = (uint32_t)(uintptr_t)(var);
    v9 = 0;
    v10 = (src - reinterpret_cast<char *>(m_variables.m_start)) >> 2;
    if ( v10 != 0 )
    {
      v9 = 4 * v10;
      memmove(dest, m_variables.m_start, 4 * v10);
      v7 = v16;
    }
    v11 = &dest[v9 + 4];
    v12 = 0;
    v13 = (reinterpret_cast<uint8_t *>(m_variables.m_finish) - reinterpret_cast<uint8_t *>(src)) >> 2;
    if ( v13 != 0 )
    {
      v12 = 4 * v13;
      v18 = v7;
      v20 = v11;
      memmove(v11, src, 4 * v13);
      v11 = v20;
      v7 = v18;
    }
    v14 = m_variables.m_start;
    v15 = &v11[v12];
    if ( v14 != nullptr )
    {
      v17 = v7;
      opDelete(v14);
      v7 = v17;
    }
    m_variables.m_finish = v15;
    m_variables.m_start = dest;
    m_variables.m_endOfStorage = &dest[v7];
    return dest;
  }
  else
  {
    v3 = 0;
    if ( src != nullptr )
    {
      *(uint32_t *)src = (uint32_t)(uintptr_t)(var);
      v3 = (int)(uintptr_t)(m_variables.m_finish);
    }
    result = (char *)(v3 + 4);
    m_variables.m_finish = result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorProperty::Serialize
// Binary VA: 0x13ccee0
// ----------------------------------------------------------------------------
int grapher::ActorProperty::Serialize(int stream)
{
  int v2;
  int result;
  int v4;
  uint32_t *v5;
  uint32_t v6[8];

  v6[0] = ((int32_t)((int)(uintptr_t)(m_variables.m_finish) - (int)(uintptr_t)(m_variables.m_start))) >> 2;
  sub_192C9E0(stream, v6, 4);
  v2 = (int)(uintptr_t)(m_variables.m_start);
  result = (int)(uintptr_t)(m_variables.m_finish) - v2;
  if ( result > 3 )
  {
    v4 = 0;
    do
    {
      v5 = *(uint32_t **)(v2 + 4 * v4++);
      v6[0] = *v5;
      sub_192C9E0(stream, v6, 4);
      v2 = (int)(uintptr_t)(m_variables.m_start);
      result = ((int32_t)((int)(uintptr_t)(m_variables.m_finish) - v2)) >> 2;
    }
    while ( v4 < result );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorProperty::UnSerialize
// Binary VA: 0x13ccf70
// ----------------------------------------------------------------------------
grapher::ActorVariable * grapher::ActorProperty::UnSerialize(int stream, ActorFile *file)
{
  ActorVariable *result;
  int v4;
  ActorVariable *v5;
  int v6;
  int v7;

  result = (ActorVariable *)G4_VCALL<int>(stream, 12, &v7, 4);
  v6 = v7;
  if ( v7 != 0 )
  {
    v4 = 0;
    do
    {
      G4_VCALL<void>(stream, 12, &v7, 4);
      result = file->FindVariable(v7);
      v5 = result;
      if ( result != nullptr )
      {
        result->GetName();
        result = reinterpret_cast<ActorVariable *>(AddVariable(v5));
      }
      ++v4;
    }
    while ( v4 != v6 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorProperty::SetActorName
// Binary VA: 0x13cd010
// ----------------------------------------------------------------------------
int grapher::ActorProperty::SetActorName(const void *actorName)
{
  int result;
  int i;
  void *v4;
  uint32_t v5[8];

  result = (int)(uintptr_t)(m_variables.m_finish) - (int)(uintptr_t)(m_variables.m_start);
  if ( result > 3 )
  {
    for ( i = 0; i < result; ++i )
    {
      g4_std::string::construct_copy(v5, actorName);
      reinterpret_cast<ActorVariable **>(m_variables.m_start)[i]->SetActorName(v5);
      v4 = (void *)(v5[0] - 12);
      if ( (uint32_t *)(v5[0] - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v5[0] - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v4);
      }
      result = ((int32_t)((int)(uintptr_t)(m_variables.m_finish) - (int)(uintptr_t)(m_variables.m_start))) >> 2;
    }
  }
  return result;
}
