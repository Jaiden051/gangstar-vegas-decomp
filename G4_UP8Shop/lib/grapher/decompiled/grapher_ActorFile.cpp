#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorFile.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_13c2020(void);
extern "C" void g4r_13c2d40(void);
extern "C" void g4r_13c33e0(void);

// ----------------------------------------------------------------------------
// Function: grapher::ActorFile::ActorFile  (binary VA: 0x13c1a00)
// Original: grapher::ActorFile::ActorFile
// ----------------------------------------------------------------------------
grapher::ActorFile::ActorFile(grapher::ActorManager *manager, int32_t fileId, const void *fileName)
{
  uint32_t *a1 = reinterpret_cast<uint32_t *>(this);
  m_manager = manager;
  m_fileId = fileId;
  g4_std::string::construct_copy(&m_fileName, fileName);
  a1[3] = 0;
  a1[4] = 0;
  a1[5] = 0;
  a1[6] = 0;
  a1[7] = 0;
  a1[8] = 0;
  a1[9] = 0;
  a1[10] = 0;
  a1[11] = 0;
  a1[12] = 0;
  a1[13] = 0;
  a1[14] = 0;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorFile::FindActor  (binary VA: 0x13c1a90)
// Original: grapher::ActorFile::FindActor
// ----------------------------------------------------------------------------
grapher::ActorBase *grapher::ActorFile::FindActor(const void **a2)
{
  grapher::ActorBase *result;
  grapher::ActorBase **v3;
  uint32_t *s1;

  result = nullptr;
  v3 = reinterpret_cast<grapher::ActorBase **>(m_actors.m_start);
  if ( v3 != reinterpret_cast<grapher::ActorBase **>(m_actors.m_finish) )
  {
    do
    {
      s1 = *reinterpret_cast<uint32_t **>((*v3)->GetName());
      if ( *(s1 - 3) == *((uint32_t *)*a2 - 3) && memcmp(s1, *a2, *(s1 - 3)) == 0 )
        return *v3;
      ++v3;
    }
    while ( reinterpret_cast<grapher::ActorBase **>(m_actors.m_finish) != v3 );
    return nullptr;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorFile::FindVariable  (binary VA: 0x13c1b10)
// Original: grapher::ActorFile::FindVariable
// ----------------------------------------------------------------------------
grapher::ActorVariable *grapher::ActorFile::FindVariable(int32_t a2)
{
  grapher::ActorVariable **v2;
  grapher::ActorVariable **v3;
  grapher::ActorVariable *result;

  v2 = reinterpret_cast<grapher::ActorVariable **>(m_variables.m_start);
  v3 = reinterpret_cast<grapher::ActorVariable **>(m_variables.m_finish);
  result = nullptr;
  if ( v2 != v3 )
  {
    while ( 1 )
    {
      result = *v2;
      if ( (a2 & 0xFFFFF) == (result->m_uniqueId & 0xFFFFF) )
        break;
      if ( ++v2 == v3 )
        return nullptr;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorFile::FindVariable  (binary VA: 0x13c1b50)
// Original: grapher::ActorFile::FindVariable
// ----------------------------------------------------------------------------
grapher::ActorVariable *grapher::ActorFile::FindVariable(const void **a2, uint8_t *a3)
{
  grapher::ActorVariable *v3;
  grapher::ActorVariable **v4;
  uint32_t *s1;
  uint32_t *AliasName;
  grapher::ActorVariable *result;
  uint8_t v8[29];

  v3 = nullptr;
  *a3 = 0;
  v4 = reinterpret_cast<grapher::ActorVariable **>(m_variables.m_start);
  if ( v4 == reinterpret_cast<grapher::ActorVariable **>(m_variables.m_finish) )
    return v3;
  while ( 1 )
  {
    v3 = *v4;
    s1 = *reinterpret_cast<uint32_t **>(v3->GetName());
    if ( *(s1 - 3) == *((uint32_t *)*a2 - 3) && memcmp(s1, *a2, *(s1 - 3)) == 0 )
      break;
    if ( reinterpret_cast<grapher::ActorVariable **>(m_variables.m_finish) == ++v4 )
      return nullptr;
  }
  AliasName = reinterpret_cast<uint32_t *>(v3->GetAliasName());
  if ( *(uint32_t *)(*AliasName - 12) == 0 )
    return v3;
  result = this->FindVariable(reinterpret_cast<const void **>(AliasName), v8);
  *a3 = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorFile::ConnectActorToActor  (binary VA: 0x13c1c20)
// Original: grapher::ActorFile::ConnectActorToActor
// ----------------------------------------------------------------------------
grapher::ActorBase *grapher::ActorFile::ConnectActorToActor(const void **a2, void **a3, const void **a4, void **a5)
{
  grapher::ActorBase *Actor;
  grapher::ActorBase *result;
  grapher::ActorBase *v7;
  int PinIndex;
  int v9;

  Actor = this->FindActor(a2);
  result = this->FindActor(a4);
  v7 = result;
  if ( result != nullptr && Actor != nullptr )
  {
    PinIndex = Actor->GetPinIndex(a3, false);
    v9 = v7->GetPinIndex(a5, true);
    return Actor->AddOutputPinConnection(PinIndex, v7, v9);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorFile::ConnectActorToVariable  (binary VA: 0x13c1cd0)
// Original: grapher::ActorFile::ConnectActorToVariable
// ----------------------------------------------------------------------------
grapher::ActorVariable *grapher::ActorFile::ConnectActorToVariable(const void **a2, void **a3, const void **a4)
{
  grapher::ActorBase *Actor;
  grapher::ActorVariable *result;
  grapher::ActorVariable *v6;
  int PropertyIndex;
  alignas(4) uint8_t v8;

  Actor = this->FindActor(a2);
  v8 = 0;
  result = this->FindVariable(a4, &v8);
  v6 = result;
  if ( result != nullptr && Actor != nullptr )
  {
    PropertyIndex = Actor->GetPropertyIndex(a3);
    return reinterpret_cast<grapher::ActorVariable *>(Actor->AddVariable(PropertyIndex, v6));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorFile::HasStartScript  (binary VA: 0x13c1d60)
// Original: grapher::ActorFile::HasStartScript
// ----------------------------------------------------------------------------
int grapher::ActorFile::HasStartScript(uint32_t a2)
{
  uint32_t *v2;
  uint32_t *v3;
  int result;

  v2 = reinterpret_cast<uint32_t *>(m_startScriptHashes.m_start);
  v3 = reinterpret_cast<uint32_t *>(m_startScriptHashes.m_finish);
  result = 0;
  if ( v2 != v3 )
  {
    result = 1;
    if ( *v2 != a2 )
    {
      do
      {
        if ( ++v2 == v3 )
          return 0;
      }
      while ( *v2 != a2 );
      return 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorFile::Unload  (binary VA: 0x13c1da0)
// Original: grapher::ActorFile::Unload
// ----------------------------------------------------------------------------
int grapher::ActorFile::Unload(grapher::ActorContext *a2)
{
  grapher::ActorContext *v2;
  int v3;
  int i;
  grapher::ActorBase *v5;
  int v6;
  int result;
  int j;
  grapher::ActorVariable *v9;

  v2 = a2;
  if ( a2 == nullptr )
  {
    v2 = reinterpret_cast<grapher::ActorContext *>(&unk_20D6720);
    if ( byte_20D6700 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6700) != 0 )
    {
      new (&unk_20D6720) grapher::ActorContext("default");
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6700);
      __cxa_atexit(
        +[](void *p) { reinterpret_cast<grapher::ActorContext *>(p)->~ActorContext(); },
        &unk_20D6720,
        &unk_20D1280);
    }
  }
  v3 = *((uint32_t *)this + 7);
  for ( i = *((uint32_t *)this + 6); v3 != i; *((uint32_t *)this + 7) = v3 )
  {
    v5 = *(grapher::ActorBase **)(v3 - 4);
    G4_VCALL<void>(v5, 16, v2);
    m_manager->UnloadActor(v5);
    G4_VCALL<void>(v5, 4);
    i = *((uint32_t *)this + 6);
    v3 = *((uint32_t *)this + 7) - 4;
  }
  *((uint32_t *)this + 6) = 0;
  *((uint32_t *)this + 7) = 0;
  *((uint32_t *)this + 8) = 0;
  if ( i != 0 )
    sub_4EB800(i);
  v6 = *((uint32_t *)this + 9);
  *((uint32_t *)this + 10) = 0;
  *((uint32_t *)this + 9) = 0;
  *((uint32_t *)this + 11) = 0;
  if ( v6 != 0 )
    sub_4EB800(v6);
  result = *((uint32_t *)this + 4);
  for ( j = *((uint32_t *)this + 3); result != j; *((uint32_t *)this + 4) = result )
  {
    v9 = *(grapher::ActorVariable **)(result - 4);
    if ( v9 != nullptr )
    {
      v9->~ActorVariable();
      opDelete(v9);
      result = *((uint32_t *)this + 4);
      j = *((uint32_t *)this + 3);
    }
    result -= 4;
  }
  *((uint32_t *)this + 3) = 0;
  *((uint32_t *)this + 4) = 0;
  *((uint32_t *)this + 5) = 0;
  if ( j != 0 )
    return sub_4EB800(j);
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorFile::GetActor  (binary VA: 0x13c1f10)
// Original: grapher::ActorFile::GetActor
// ----------------------------------------------------------------------------
grapher::ActorBase *grapher::ActorFile::GetActor(int32_t a2)
{
  return reinterpret_cast<grapher::ActorBase **>(m_actors.m_start)[a2 & 0xFFFFF];
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorFile::RemoveActorVariable  (binary VA: 0x13c1f30)
// Original: grapher::ActorFile::RemoveActorVariable
// ----------------------------------------------------------------------------
void grapher::ActorFile::RemoveActorVariable(uint32_t a2)
{
  grapher::ActorVariable **dest;
  grapher::ActorVariable **i;
  grapher::ActorVariable **v4;
  grapher::ActorVariable **v5;
  grapher::ActorVariable *v6;

  dest = reinterpret_cast<grapher::ActorVariable **>(m_variables.m_start);
  for ( i = reinterpret_cast<grapher::ActorVariable **>(m_variables.m_finish);
        i != dest;
        m_variables.m_finish = i )
  {
    while ( (*dest)->m_uniqueId != a2 )
    {
      if ( i == ++dest )
        return;
    }
    v6 = *dest;
    v6->~ActorVariable();
    opDelete(v6);
    v4 = reinterpret_cast<grapher::ActorVariable **>(m_variables.m_finish);
    v5 = dest + 1;
    if ( v4 != dest + 1 && v4 - v5 != 0 )
    {
      memmove(dest, dest + 1, 4 * (v4 - v5));
      v4 = reinterpret_cast<grapher::ActorVariable **>(m_variables.m_finish);
    }
    i = v4 - 1;
  }
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorFile::Save  (binary VA: 0x13c2020)
// Original: grapher::ActorFile::Save
// ----------------------------------------------------------------------------
int grapher::ActorFile::Save(const char **a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_13c2020)((uint32_t)(uintptr_t)this, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorFile::LoadingFinish  (binary VA: 0x13c2d40)
// Original: grapher::ActorFile::LoadingFinish(void)
// ----------------------------------------------------------------------------
void grapher::ActorFile::LoadingFinish()
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_13c2d40)((uint32_t)(uintptr_t)this);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorFile::Load  (binary VA: 0x13c33e0)
// Original: grapher::ActorFile::Load
// ----------------------------------------------------------------------------
int grapher::ActorFile::Load(bool a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_13c33e0)((uint32_t)(uintptr_t)this, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorFile::Reload  (binary VA: 0x13c5590)
// Original: grapher::ActorFile::Reload
// ----------------------------------------------------------------------------
int grapher::ActorFile::Reload()
{
  this->Unload(nullptr);
  return this->Load(false);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorFile::SetAutoReload  (binary VA: 0x13c55e0)
// Original: grapher::ActorFile::SetAutoReload
// ----------------------------------------------------------------------------
void grapher::ActorFile::SetAutoReload()
{
}


