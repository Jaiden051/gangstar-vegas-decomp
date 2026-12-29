#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorFile.h"
extern "C" void g4r_13c2020(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_13c2d40(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_13c33e0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_13c33e0(void);

// ----------------------------------------------------------------------------
// Function: grapher::ActorFile::Construct  (binary VA: 0x13c1a00)
// Original: grapher::ActorFile::ActorFile
// ----------------------------------------------------------------------------
int grapher::ActorFile::Construct(uint32_t *a1, int a2, int a3, int a4)
{
  int result;

  *a1 = a2;
  a1[1] = a3;
  result = (int)(uintptr_t)(g4_std::string::construct_copy(a1 + 2, a4));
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
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorFile::FindActor  (binary VA: 0x13c1a90)
// Original: grapher::ActorFile::FindActor
// ----------------------------------------------------------------------------
grapher::ActorBase * grapher::ActorFile::FindActor(int a1, const void **a2)
{
  grapher::ActorBase *result;
  grapher::ActorBase::Self **v3;
  uint32_t *s1;

  result = nullptr;
  v3 = *(grapher::ActorBase::Self ***)(a1 + 24);
  if ( v3 != *(grapher::ActorBase::Self ***)(a1 + 28) )
  {
    do
    {
      s1 = *(uint32_t **)grapher::ActorBase::GetName(*v3);
      if ( *(s1 - 3) == *((uint32_t *)*a2 - 3) && memcmp(s1, *a2, *(s1 - 3)) == 0 )
        return reinterpret_cast<grapher::ActorBase *>(*v3);
      ++v3;
    }
    while ( *(grapher::ActorBase::Self ***)(a1 + 28) != v3 );
    return nullptr;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorFile::FindVariable  (binary VA: 0x13c1b10)
// Original: grapher::ActorFile::FindVariable
// ----------------------------------------------------------------------------
uint32_t * grapher::ActorFile::FindVariable(grapher::ActorFile::Self *self, int a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *result;

  v2 = *((uint32_t **)self + 3);
  v3 = *((uint32_t **)self + 4);
  result = nullptr;
  if ( v2 != v3 )
  {
    while ( 1 )
    {
      result = (uint32_t *)*v2;
      if ( (a2 & 0xFFFFF) == (*(uint32_t *)*v2 & 0xFFFFF) )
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
grapher::ActorVariable::Self * grapher::ActorFile::FindVariable(int a1, const void **a2, uint8_t *a3)
{
  grapher::ActorVariable::Self *v3;
  grapher::ActorVariable::Self **v4;
  uint32_t *s1;
  uint32_t *AliasName;
  grapher::ActorVariable::Self *result;
  uint8_t v8[29];

  v3 = nullptr;
  *a3 = 0;
  v4 = *(grapher::ActorVariable::Self ***)(a1 + 12);
  if ( v4 == *(grapher::ActorVariable::Self ***)(a1 + 16) )
    return v3;
  while ( 1 )
  {
    v3 = *v4;
    s1 = *(uint32_t **)grapher::ActorVariable::GetName(*v4);
    if ( *(s1 - 3) == *((uint32_t *)*a2 - 3) && memcmp(s1, *a2, *(s1 - 3)) == 0 )
      break;
    if ( *(grapher::ActorVariable::Self ***)(a1 + 16) == ++v4 )
      return nullptr;
  }
  AliasName = (uint32_t *)grapher::ActorVariable::GetAliasName(v3);
  if ( *(uint32_t *)(*AliasName - 12) == 0 )
    return v3;
  result = (grapher::ActorVariable::Self *)grapher::ActorFile::FindVariable(a1, AliasName, v8);
  *a3 = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorFile::ConnectActorToActor  (binary VA: 0x13c1c20)
// Original: grapher::ActorFile::ConnectActorToActor
// ----------------------------------------------------------------------------
grapher::ActorBase * grapher::ActorFile::ConnectActorToActor(int a1, const void **a2, void **a3, const void **a4, void **a5)
{
  grapher::ActorBase::Self *Actor;
  grapher::ActorBase::Self *result;
  grapher::ActorBase::Self *v7;
  int PinIndex;
  int v9;

  Actor = reinterpret_cast<grapher::ActorBase::Self *>(grapher::ActorFile::FindActor(a1, a2));
  result = reinterpret_cast<grapher::ActorBase::Self *>(grapher::ActorFile::FindActor(a1, a4));
  v7 = result;
  if ( result != nullptr && Actor != nullptr )
  {
    PinIndex = grapher::ActorBase::GetPinIndex((int)(uintptr_t)(Actor), a3, 0);
    v9 = grapher::ActorBase::GetPinIndex((int)(uintptr_t)(v7), a5, 1);
    return reinterpret_cast<grapher::ActorBase *>(grapher::ActorBase::AddOutputPinConnection(Actor, PinIndex, v7, v9));
  }
  return reinterpret_cast<grapher::ActorBase *>(result);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorFile::ConnectActorToVariable  (binary VA: 0x13c1cd0)
// Original: grapher::ActorFile::ConnectActorToVariable
// ----------------------------------------------------------------------------
grapher::ActorVariable::Self * grapher::ActorFile::ConnectActorToVariable(int a1, const void **a2, void **a3, const void **a4)
{
  grapher::ActorBase::Self *Actor;
  grapher::ActorVariable::Self *result;
  grapher::ActorVariable::Self *v6;
  int PropertyIndex;
  typedef char _g4_t_v8;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v8)) > _g4_s0 ? (12u + sizeof(_g4_t_v8)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);

  Actor = reinterpret_cast<grapher::ActorBase::Self *>(grapher::ActorFile::FindActor(a1, a2));
  v8 = 0;
  result = grapher::ActorFile::FindVariable(a1, a4, &v8);
  v6 = result;
  if ( result != nullptr && Actor != nullptr )
  {
    PropertyIndex = grapher::ActorBase::GetPropertyIndex((int)(uintptr_t)(Actor), a3);
    return (grapher::ActorVariable::Self *)(grapher::ActorBase::AddVariable(Actor, PropertyIndex, v6));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorFile::HasStartScript  (binary VA: 0x13c1d60)
// Original: grapher::ActorFile::HasStartScript
// ----------------------------------------------------------------------------
int grapher::ActorFile::HasStartScript(grapher::ActorFile::Self *self, unsigned int a2)
{
  uint32_t *v2;
  uint32_t *v3;
  int result;

  v2 = *((uint32_t **)self + 12);
  v3 = *((uint32_t **)self + 13);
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
int grapher::ActorFile::Unload(grapher::ActorFile::Self *self, grapher::ActorContext::Self *a2)
{
  grapher::ActorContext::Self *v2;
  int v3;
  int i;
  grapher::ActorBase::Self *v5;
  int v6;
  int result;
  int j;
  void *v9;

  v2 = a2;
  if ( a2 == nullptr )
  {
    v2 = (grapher::ActorContext::Self *)&unk_20D6720;
    if ( byte_20D6700 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6700) != 0 )
    {
      grapher::ActorContext::Construct((grapher::ActorContext::Self *)&unk_20D6720, "default");
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6700);
      __cxa_atexit((void (*)(void *))grapher::ActorContext::Destroy, &unk_20D6720, &unk_20D1280);
    }
  }
  v3 = *((uint32_t *)self + 7);
  for ( i = *((uint32_t *)self + 6); v3 != i; *((uint32_t *)self + 7) = v3 )
  {
    v5 = *(grapher::ActorBase::Self **)(v3 - 4);
    G4_VCALL<void>(v5, 16, v2);
    grapher::ActorManager::UnloadActor(*(grapher::ActorManager::Self **)self, v5);
    G4_VCALL<void>(v5, 4);
    i = *((uint32_t *)self + 6);
    v3 = *((uint32_t *)self + 7) - 4;
  }
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 8) = 0;
  if ( i != 0 )
    sub_4EB800(i);
  v6 = *((uint32_t *)self + 9);
  *((uint32_t *)self + 10) = 0;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 11) = 0;
  if ( v6 != 0 )
    sub_4EB800(v6);
  result = *((uint32_t *)self + 4);
  for ( j = *((uint32_t *)self + 3); result != j; *((uint32_t *)self + 4) = result )
  {
    v9 = *(void **)(result - 4);
    if ( v9 != nullptr )
    {
      grapher::ActorVariable::Destroy(*(grapher::ActorVariable::Self **)(result - 4));
      opDelete(v9);
      result = *((uint32_t *)self + 4);
      j = *((uint32_t *)self + 3);
    }
    result -= 4;
  }
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  if ( j != 0 )
    return sub_4EB800(j);
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorFile::GetActor  (binary VA: 0x13c1f10)
// Original: grapher::ActorFile::GetActor
// ----------------------------------------------------------------------------
int grapher::ActorFile::GetActor(grapher::ActorFile::Self *self, int a2)
{
  return *(uint32_t *)(*((uint32_t *)self + 6) + 4 * (a2 & 0xFFFFF));
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorFile::RemoveActorVariable  (binary VA: 0x13c1f30)
// Original: grapher::ActorFile::RemoveActorVariable
// ----------------------------------------------------------------------------
void grapher::ActorFile::RemoveActorVariable(grapher::ActorFile::Self *self, unsigned int a2)
{
  grapher::ActorVariable::Self **dest;
  grapher::ActorVariable::Self **i;
  grapher::ActorVariable::Self **v4;
  grapher::ActorVariable::Self **v5;
  grapher::ActorVariable::Self *v6;

  dest = *((grapher::ActorVariable::Self ***)self + 3);
  for ( i = *((grapher::ActorVariable::Self ***)self + 4); i != dest; *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(i) )
  {
    while ( *(uint32_t *)*dest != a2 )
    {
      if ( i == ++dest )
        return;
    }
    v6 = *dest;
    grapher::ActorVariable::Destroy(*dest);
    opDelete(v6);
    v4 = *((grapher::ActorVariable::Self ***)self + 4);
    v5 = dest + 1;
    if ( v4 != dest + 1 && v4 - v5 != 0 )
    {
      memmove(dest, dest + 1, 4 * (v4 - v5));
      v4 = *((grapher::ActorVariable::Self ***)self + 4);
    }
    i = v4 - 1;
  }
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorFile::Save  (binary VA: 0x13c2020)
// Original: grapher::ActorFile::Save
// ----------------------------------------------------------------------------
int grapher::ActorFile::Save(uint32_t *a1, const char **a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_13c2020)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}


// ============================================================================
// Address:   0x13c2d40 (size: 1689 bytes)
// Symbol:    _ZN7grapher9ActorFile13LoadingFinishEv
// Demangled: grapher::ActorFile::LoadingFinish(void)
// ============================================================================
void grapher::ActorFile::LoadingFinish(grapher::ActorFile::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_13c2d40)((uint32_t)(uintptr_t)self);
}
// ----------------------------------------------------------------------------
// Function: grapher::ActorFile::Load  (binary VA: 0x13c33e0)
// Original: grapher::ActorFile::Load
// ----------------------------------------------------------------------------
int grapher::ActorFile::Load(grapher::ActorFile::Self *self, bool a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_13c33e0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorFile::Reload  (binary VA: 0x13c5590)
// Original: grapher::ActorFile::Reload
// ----------------------------------------------------------------------------
int grapher::ActorFile::Reload(grapher::ActorFile::Self *self)
{
  grapher::ActorFile::Unload(self, nullptr);
  return grapher::ActorFile::Load(self, false);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorFile::SetAutoReload  (binary VA: 0x13c55e0)
// Original: grapher::ActorFile::SetAutoReload
// ----------------------------------------------------------------------------
void grapher::ActorFile::SetAutoReload()
{
  ;
}


