#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorFile.h"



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
grapher::ActorBase::Self * grapher::ActorFile::FindActor(int a1, const void **a2)
{
  grapher::ActorBase::Self *result;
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
        return *v3;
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
grapher::ActorBase::Self * grapher::ActorFile::ConnectActorToActor(int a1, const void **a2, void **a3, const void **a4, void **a5)
{
  grapher::ActorBase::Self *Actor;
  grapher::ActorBase::Self *result;
  grapher::ActorBase::Self *v7;
  int PinIndex;
  int v9;

  Actor = grapher::ActorFile::FindActor(a1, a2);
  result = grapher::ActorFile::FindActor(a1, a4);
  v7 = result;
  if ( result != nullptr && Actor != nullptr )
  {
    PinIndex = grapher::ActorBase::GetPinIndex((int)(uintptr_t)(Actor), a3, 0);
    v9 = grapher::ActorBase::GetPinIndex((int)(uintptr_t)(v7), a5, 1);
    return grapher::ActorBase::AddOutputPinConnection(Actor, PinIndex, v7, v9);
  }
  return result;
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

  Actor = grapher::ActorFile::FindActor(a1, a2);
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
  int v2;
  uint8_t *v3;
  uint8_t *v4;
  unsigned int v5;
  void *v6;
  void *v7;
  char *v8;
  int v9;
  uint32_t *v10;
  int v11;
  char v12;
  int v13;
  grapher::ActorBase::Self **v14;
  grapher::ActorBase::Self *v15;
  grapher::ActorVariable::Self *Variable;
  const char *v17;
  int v18;
  size_t v19;
  unsigned int v20;
  char *v21;
  int v22;
  char *v23;
  grapher::ActorBase::Self **v24;
  grapher::ActorBase::Self *v25;
  uint32_t *TemplateName;
  int *v27;
  int v28;
  uint32_t **i;
  uint32_t *v30;
  int result;
  void *v32;
  int v33;
  unsigned int v34;
  int v35;
  int v36;
  int v37;
  int v38;
  unsigned int v39;
  int v40;
  unsigned int v41;
  uint32_t *v42;
  int v43;
  char v44;
  int v45;
  void *v46;
  size_t v47;
  unsigned int v48;
  int v49;
  size_t v50;
  grapher::ActorBase::Self **v51;
  grapher::ActorBase::Self **v52;
  grapher::ActorBase::Self **v53;
  typedef int _g4_t_v54;
  typedef int _g4_t_v55;
  typedef int _g4_t_v56;
  typedef uint8_t *_g4_t_v57;
  typedef size_t _g4_t_v58;
  typedef int _g4_t_v59;
  typedef int _g4_t_v60;
  typedef grapher::ActorBase::Self **_g4_t_v61;
  typedef unsigned int _g4_t_v62;
  typedef int _g4_t_v63;
  typedef grapher::ActorBase::Self **_g4_t_v64;
  typedef grapher::ActorBase::Self **_g4_t_v65;
  typedef unsigned int _g4_t_v66;
  typedef int _g4_t_v67;
  typedef size_t _g4_t_v68;
  typedef unsigned int _g4_t_v69;
  typedef int _g4_t_v70;
  typedef uint32_t _g4_t_v71[4];
  typedef uint32_t _g4_t_v72[4];
  typedef int _g4_t_v73[3];
  typedef int _g4_t_v74;
  typedef int _g4_t_v75;
  typedef char *_g4_t_v76;
  typedef int _g4_t_v77;
  typedef int (**_g4_t_v78)(int);
  typedef int _g4_t_v79[7];
  typedef uint8_t _g4_t_v80[8];
  typedef uint8_t _g4_t_v81[68];
  typedef uint32_t _g4_t_v82[29];
  typedef int16_t _g4_t_v83;
  typedef int _g4_t_v84;
  typedef int _g4_t_v85;
  typedef int _g4_t_v86;
  typedef int _g4_t_v87;
  enum : size_t {
    _g4_s0 = 432u,
    _g4_s1 = (0u + sizeof(_g4_t_v54)) > _g4_s0 ? (0u + sizeof(_g4_t_v54)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v55)) > _g4_s1 ? (0u + sizeof(_g4_t_v55)) : _g4_s1,
    _g4_s3 = (0u + sizeof(_g4_t_v56)) > _g4_s2 ? (0u + sizeof(_g4_t_v56)) : _g4_s2,
    _g4_s4 = (4u + sizeof(_g4_t_v57)) > _g4_s3 ? (4u + sizeof(_g4_t_v57)) : _g4_s3,
    _g4_s5 = (4u + sizeof(_g4_t_v58)) > _g4_s4 ? (4u + sizeof(_g4_t_v58)) : _g4_s4,
    _g4_s6 = (8u + sizeof(_g4_t_v59)) > _g4_s5 ? (8u + sizeof(_g4_t_v59)) : _g4_s5,
    _g4_s7 = (12u + sizeof(_g4_t_v60)) > _g4_s6 ? (12u + sizeof(_g4_t_v60)) : _g4_s6,
    _g4_s8 = (16u + sizeof(_g4_t_v61)) > _g4_s7 ? (16u + sizeof(_g4_t_v61)) : _g4_s7,
    _g4_s9 = (16u + sizeof(_g4_t_v62)) > _g4_s8 ? (16u + sizeof(_g4_t_v62)) : _g4_s8,
    _g4_s10 = (20u + sizeof(_g4_t_v63)) > _g4_s9 ? (20u + sizeof(_g4_t_v63)) : _g4_s9,
    _g4_s11 = (24u + sizeof(_g4_t_v64)) > _g4_s10 ? (24u + sizeof(_g4_t_v64)) : _g4_s10,
    _g4_s12 = (28u + sizeof(_g4_t_v65)) > _g4_s11 ? (28u + sizeof(_g4_t_v65)) : _g4_s11,
    _g4_s13 = (28u + sizeof(_g4_t_v66)) > _g4_s12 ? (28u + sizeof(_g4_t_v66)) : _g4_s12,
    _g4_s14 = (32u + sizeof(_g4_t_v67)) > _g4_s13 ? (32u + sizeof(_g4_t_v67)) : _g4_s13,
    _g4_s15 = (32u + sizeof(_g4_t_v68)) > _g4_s14 ? (32u + sizeof(_g4_t_v68)) : _g4_s14,
    _g4_s16 = (32u + sizeof(_g4_t_v69)) > _g4_s15 ? (32u + sizeof(_g4_t_v69)) : _g4_s15,
    _g4_s17 = (48u + sizeof(_g4_t_v70)) > _g4_s16 ? (48u + sizeof(_g4_t_v70)) : _g4_s16,
    _g4_s18 = (52u + sizeof(_g4_t_v71)) > _g4_s17 ? (52u + sizeof(_g4_t_v71)) : _g4_s17,
    _g4_s19 = (68u + sizeof(_g4_t_v72)) > _g4_s18 ? (68u + sizeof(_g4_t_v72)) : _g4_s18,
    _g4_s20 = (84u + sizeof(_g4_t_v73)) > _g4_s19 ? (84u + sizeof(_g4_t_v73)) : _g4_s19,
    _g4_s21 = (96u + sizeof(_g4_t_v74)) > _g4_s20 ? (96u + sizeof(_g4_t_v74)) : _g4_s20,
    _g4_s22 = (100u + sizeof(_g4_t_v75)) > _g4_s21 ? (100u + sizeof(_g4_t_v75)) : _g4_s21,
    _g4_s23 = (104u + sizeof(_g4_t_v76)) > _g4_s22 ? (104u + sizeof(_g4_t_v76)) : _g4_s22,
    _g4_s24 = (108u + sizeof(_g4_t_v77)) > _g4_s23 ? (108u + sizeof(_g4_t_v77)) : _g4_s23,
    _g4_s25 = (112u + sizeof(_g4_t_v78)) > _g4_s24 ? (112u + sizeof(_g4_t_v78)) : _g4_s24,
    _g4_s26 = (116u + sizeof(_g4_t_v79)) > _g4_s25 ? (116u + sizeof(_g4_t_v79)) : _g4_s25,
    _g4_s27 = (144u + sizeof(_g4_t_v80)) > _g4_s26 ? (144u + sizeof(_g4_t_v80)) : _g4_s26,
    _g4_s28 = (152u + sizeof(_g4_t_v81)) > _g4_s27 ? (152u + sizeof(_g4_t_v81)) : _g4_s27,
    _g4_s29 = (220u + sizeof(_g4_t_v82)) > _g4_s28 ? (220u + sizeof(_g4_t_v82)) : _g4_s28,
    _g4_s30 = (336u + sizeof(_g4_t_v83)) > _g4_s29 ? (336u + sizeof(_g4_t_v83)) : _g4_s29,
    _g4_s31 = (340u + sizeof(_g4_t_v84)) > _g4_s30 ? (340u + sizeof(_g4_t_v84)) : _g4_s30,
    _g4_s32 = (344u + sizeof(_g4_t_v85)) > _g4_s31 ? (344u + sizeof(_g4_t_v85)) : _g4_s31,
    _g4_s33 = (348u + sizeof(_g4_t_v86)) > _g4_s32 ? (348u + sizeof(_g4_t_v86)) : _g4_s32,
    _g4_s34 = (352u + sizeof(_g4_t_v87)) > _g4_s33 ? (352u + sizeof(_g4_t_v87)) : _g4_s33
  };
  alignas(16) uint8_t _g4_sf[_g4_s34];
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 0u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 0u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 0u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 4u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 4u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 8u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 12u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 16u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 16u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 20u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 24u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 28u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 28u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 32u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 32u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 32u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 48u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 52u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 68u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 84u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 96u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 100u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 104u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 108u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 112u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 116u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 144u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 152u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 220u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 336u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 340u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 344u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 348u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 352u);

  v2 = (int)(uintptr_t)(a1 + 2);
  v3 = (uint8_t *)a1[2];
  if ( *((int *)v3 - 1) < 0 )
  {
    v4 = &v3[*((uint32_t *)v3 - 3)];
  }
  else
  {
    sub_19397C0(a1 + 2);
    v3 = (uint8_t *)a1[2];
    v4 = &v3[*((uint32_t *)v3 - 3)];
    if ( *((int *)v3 - 1) >= 0 )
    {
      v57 = &v3[*((uint32_t *)v3 - 3)];
      sub_19397C0(v2);
      v4 = v57;
      v3 = (uint8_t *)a1[2];
    }
  }
  for ( ; v3 != v4; ++v3 )
  {
    while ( *v3 != 92 )
    {
      if ( ++v3 == v4 )
        goto LABEL_9;
    }
    *v3 = 47;
  }
LABEL_9:
  v71[0] = (uint32_t)(uintptr_t)(&dword_213B814);
  if ( (uint8_t)grapher::isFile(a2) != 0 || (uint8_t)grapher::isDir() == 0 )
  {
    g4_std::string::assign_str(v71, a2);
    goto LABEL_15;
  }
  v5 = sub_1937F30(v2, "/", -1, 1u);
  if ( v5 == -1 )
  {
    g4_std::string::construct_copy(&v75, a2);
    g4_std::string::append_str(&v75, v2);
    g4_std::string::assign_str(v71, &v75);
    v7 = (void *)(v75 - 12);
    if ( (uint32_t *)(v75 - 12) == dword_213B808
      || __sync_fetch_and_add((volatile int32_t *)(v75 - 4), 0xFFFFFFFF) > 0 )
    {
      goto LABEL_15;
    }
    goto LABEL_98;
  }
  if ( v5 > *(uint32_t *)(a1[2] - 12) )
    sub_1900210("basic_string::substr");
  sub_193A6F0(v72, v2, v5, -1);
  g4_std::string::construct_copy(&v74, a2);
  g4_std::string::append_str(&v74, v72);
  g4_std::string::assign_str(v71, &v74);
  v6 = (void *)(v74 - 12);
  if ( (uint32_t *)(v74 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v74 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v6);
  }
  v7 = (void *)(v72[0] - 12);
  if ( (uint32_t *)(v72[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v72[0] - 4), 0xFFFFFFFF) <= 0 )
  {
LABEL_98:
    g4_std::string::Rep::M_destroy(v7);
  }
LABEL_15:
  v8 = (char *)v71[0];
  sub_1900810(v82);
  v82[28] = 0;
  v83 = 0;
  v84 = 0;
  v85 = 0;
  v86 = 0;
  v87 = 0;
  v78 = (int (**)(int))(uintptr_t)(&off_20A9E6C);
  v82[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  *(int *)((char *)&v79[-1] + (uint32_t)*(&off_20A9E6C - 3)) = (int)(uintptr_t)(&off_20A9E80);
  sub_19119D0((char *)&v79[-1] + (uint32_t)(uintptr_t)(*(v78 - 3)), 0);
  v78 = (int (**)(int))(uintptr_t)(&off_20A9EAC);
  v82[0] = (uint32_t)(uintptr_t)(&off_20A9EC0);
  sub_190A6D0(v79);
  sub_19119D0(v82, v79);
  if ( sub_190AE40((int)(uintptr_t)(v79), v8, 20) != 0 )
    sub_1911530((char *)&v79[-1] + (uint32_t)(uintptr_t)(*(v78 - 3)), 0);
  else
    sub_1911530((char *)&v79[-1] + (uint32_t)(uintptr_t)(*(v78 - 3)), *(int *)((char *)&v79[4] + (uint32_t)(uintptr_t)(*(v78 - 3))) | 4);
  if ( (uint8_t)sub_1907FD0(v81) == 0 )
  {
    g4_std_compat::ostream_write(dword_213A780, "Grapher could not open save file: ", 34);
    v42 = (uint32_t *)g4_std_compat::ostream_write(dword_213A780, v71[0], *(uint32_t *)(v71[0] - 12));
    v43 = *(uint32_t *)((char *)v42 + *(uint32_t *)(*v42 - 12) + 124);
    if ( v43 != 0 )
    {
      if ( *(uint8_t *)(v43 + 28) != 0 )
      {
        v44 = *(uint8_t *)(v43 + 39);
      }
      else
      {
        v56 = *(uint32_t *)((char *)v42 + *(uint32_t *)(*v42 - 12) + 124);
        sub_18FFC70(v43);
        v44 = G4_VCALL<int>(v56, 24, 10);
      }
      v45 = (int)(uintptr_t)(g4_std::ostream::put(v42, v44));
      g4_std_compat::ostream_flush(v45);
      v78 = (int (**)(int))(uintptr_t)(&off_20A9EAC);
      v82[0] = (uint32_t)(uintptr_t)(&off_20A9EC0);
      v79[0] = (int)(uintptr_t)(&off_20A9DA8);
      sub_190AC60(v79);
      sub_1908070(v81);
      v79[0] = (int)(uintptr_t)(&off_20AB2C8);
      sub_1902180(v80);
      v78 = (int (**)(int))(uintptr_t)(&off_20A9E6C);
      *(int *)((char *)&v79[-1] + (uint32_t)*(&off_20A9E6C - 3)) = (int)(uintptr_t)(&off_20A9E80);
      v82[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
      sub_1900B90(v82);
      result = v71[0];
      v46 = (void *)(v71[0] - 12);
      if ( (uint32_t *)(v71[0] - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v71[0] - 4), 0xFFFFFFFF) <= 0 )
      {
        return ((g4_std::string::Rep::M_destroy(v46)), (int)0);
      }
      return result;
    }
LABEL_110:
    sub_18FFF30(v9);
  }
  g4_std_compat::ostream_write(dword_213A780, "Grapher saving file : ", 22);
  v10 = (uint32_t *)g4_std_compat::ostream_write(dword_213A780, v71[0], *(uint32_t *)(v71[0] - 12));
  v11 = *(uint32_t *)((char *)v10 + *(uint32_t *)(*v10 - 12) + 124);
  if ( v11 == 0 )
    goto LABEL_110;
  if ( *(uint8_t *)(v11 + 28) != 0 )
  {
    v12 = *(uint8_t *)(v11 + 39);
  }
  else
  {
    v55 = *(uint32_t *)((char *)v10 + *(uint32_t *)(*v10 - 12) + 124);
    sub_18FFC70(v11);
    v12 = G4_VCALL<int>(v55, 24, 10);
  }
  v13 = (int)(uintptr_t)(g4_std::ostream::put(v10, v12));
  g4_std_compat::ostream_flush(v13);
  v14 = (grapher::ActorBase::Self **)a1[6];
  if ( v14 == (grapher::ActorBase::Self **)a1[7] )
  {
    v77 = 0;
    sub_192C9E0(&v78, &v77, 4);
    v63 = 0;
    goto LABEL_40;
  }
  v65 = nullptr;
  v64 = nullptr;
  v63 = 0;
  do
  {
    while ( 1 )
    {
      v15 = *v14;
      if ( G4_VCALL<uint8_t>(*v14, 20) != 0 )
        break;
      v67 = v63;
LABEL_24:
      if ( ++v14 == (grapher::ActorBase::Self **)a1[7] )
        goto LABEL_30;
    }
    if ( v65 == v64 )
    {
      v47 = 4;
      v66 = ((int)(uintptr_t)(v64) - v63) >> 2;
      if ( v66 != 0 )
      {
        v48 = 2 * (((int)(uintptr_t)(v64) - v63) >> 2);
        v47 = 0xFFFFFFFC;
        if ( v66 <= v48 && v48 <= 0x3FFFFFFF )
          v47 = 8 * v66;
      }
      v58 = v47;
      v49 = gll_operator_new(v47, (int)(uintptr_t)("../../../../../lib/grapher/inc/grapher/../config.h"), 146);
      v62 = v49 + 4;
      v67 = v49;
      v50 = v58;
      v51 = (grapher::ActorBase::Self **)(v49 + 4 * v66);
      if ( v51 != nullptr )
        *v51 = v15;
      v52 = (grapher::ActorBase::Self **)v63;
      if ( v64 != (grapher::ActorBase::Self **)v63 )
      {
        v53 = (grapher::ActorBase::Self **)v49;
        do
        {
          if ( v53 != nullptr )
            *v53 = *v52;
          ++v52;
          ++v53;
        }
        while ( v52 != v64 );
        v62 = v49 + 4 * (((unsigned int)(uintptr_t)(v52) - v63 - 4) >> 2) + 8;
      }
      if ( v63 != 0 )
      {
        v54 = v49;
        sub_4EB800(v63);
        v50 = v58;
        v49 = v54;
      }
      v63 = v49;
      v65 = (grapher::ActorBase::Self **)(v49 + v50);
      v64 = (grapher::ActorBase::Self **)v62;
      goto LABEL_24;
    }
    if ( v64 != nullptr )
      *v64 = v15;
    ++v64;
    ++v14;
    v67 = v63;
  }
  while ( v14 != (grapher::ActorBase::Self **)a1[7] );
LABEL_30:
  v77 = ((int)(uintptr_t)(v64) - v67) >> 2;
  sub_192C9E0(&v78, &v77, 4);
  if ( (grapher::ActorBase::Self **)v63 != v64 )
  {
    v61 = (grapher::ActorBase::Self **)v63;
    do
    {
      Variable = (grapher::ActorVariable::Self *)grapher::ActorBase::GetVariable(*v61, 0);
      sub_13C1580(&v76, Variable);
      g4_std::string::construct_from_cstr((int)(uintptr_t)(v73), v76, (int)(uintptr_t)(&v70));
      GLFUtils::ToLowerCase(v73, 0, -1);
      v17 = (const char *)v73[0];
      v59 = v73[0];
      v60 = v73[0];
      if ( LOBYTE(g4_guard_5c4b7d5421[0]) == 0 )
      {
        if ( _cxa_guard_acquire(g4_guard_5c4b7d5421) != 0 )
        {
          v33 = 0;
          v69 = 0;
          memset(g4_fnstatic_9e962ebe99, 0, sizeof(g4_fnstatic_9e962ebe99));
          v34 = 0;
          while ( 1 )
          {
            if ( (v34 & 2) != 0 )
              v33 |= 0x40u;
            if ( (v34 & 4) != 0 )
              v33 |= 0x20u;
            if ( (v34 & 8) != 0 )
              v33 |= 0x10u;
            if ( (v34 & 0x10) != 0 )
              v33 |= 8u;
            if ( (v34 & 0x20) != 0 )
              v33 |= 4u;
            if ( (v34 & 0x40) != 0 )
              v33 |= 2u;
            if ( v34 >> 7 != 0 )
              v33 |= 1u;
            v35 = (2 * ((v33 << 25) ^ ((char)v33 >> 7) & 0x4C11DB7))
                ^ (((v33 << 25) ^ ((char)v33 >> 7) & 0x4C11DB7) >> 31)
                & 0x4C11DB7;
            v36 = 31;
            v37 = (2 * ((2 * v35) ^ (v35 >> 31) & 0x4C11DB7))
                ^ (((2 * v35) ^ (v35 >> 31) & 0x4C11DB7) >> 31)
                & 0x4C11DB7;
            v38 = (2 * ((2 * v37) ^ (v37 >> 31) & 0x4C11DB7))
                ^ (((2 * v37) ^ (v37 >> 31) & 0x4C11DB7) >> 31)
                & 0x4C11DB7;
            v39 = (2 * ((2 * v38) ^ (v38 >> 31) & 0x4C11DB7))
                ^ (((2 * v38) ^ (v38 >> 31) & 0x4C11DB7) >> 31)
                & 0x4C11DB7;
            v40 = 0;
            do
            {
              if ( (v39 & 1) != 0 )
                v40 |= 1 << ((v36) & 31);
              --v36;
              v39 >>= 1;
            }
            while ( v36 != -1 );
            g4_fnstatic_9e962ebe99[v69] = v40;
            v41 = v69 + 1;
            v69 = v41;
            if ( v41 == 256 )
              break;
            v34 = v41;
            v33 = -(v41 & 1) & 0x80;
          }
          _cxa_guard_release(g4_guard_5c4b7d5421);
        }
        v60 = v73[0];
        v17 = (const char *)v59;
      }
      v18 = 0;
      v19 = strlen(v17);
      if ( v19 != 0 )
      {
        v20 = 0xFFFFFFFF;
        v68 = v19;
        v21 = (char *)v59;
        do
        {
          v22 = *v21++;
          v20 = (v20 >> 8) ^ g4_fnstatic_9e962ebe99[(uint8_t)v20 ^ v22];
          --v68;
        }
        while ( v68 != 0 );
        v18 = ~v20;
      }
      if ( (uint32_t *)(v60 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v60 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std_compat::string_rep_destroy((void *)(v60 - 12));
      }
      v77 = v18;
      sub_192C9E0(&v78, &v77, 4);
      v23 = v76 - 12;
      if ( v76 - 12 != (char *)dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)v76 - 1, 0xFFFFFFFF) <= 0 )
      {
        g4_std_compat::string_rep_destroy(v23);
      }
      ++v61;
    }
    while ( v64 != v61 );
  }
LABEL_40:
  v77 = (a1[7] - a1[6]) >> 2;
  sub_192C9E0(&v78, &v77, 4);
  v24 = (grapher::ActorBase::Self **)a1[6];
  if ( (grapher::ActorBase::Self **)a1[7] != v24 )
  {
    do
    {
      v25 = *v24++;
      v77 = *((uint32_t *)v25 + 1);
      sub_192C9E0(&v78, &v77, 4);
      TemplateName = (uint32_t *)grapher::ActorBase::GetTemplateName(v25);
      v77 = *(uint32_t *)(*TemplateName - 12);
      sub_192C9E0(&v78, &v77, 4);
      sub_192C9E0(&v78, *TemplateName, *(uint32_t *)(*TemplateName - 12));
    }
    while ( v24 != (grapher::ActorBase::Self **)a1[7] );
  }
  v77 = (a1[4] - a1[3]) >> 2;
  sub_192C9E0(&v78, &v77, 4);
  v27 = (int *)a1[3];
  if ( (int *)a1[4] != v27 )
  {
    do
    {
      v28 = *v27++;
      grapher::ActorVariable::Serialize(v28, &v78);
    }
    while ( v27 != (int *)a1[4] );
  }
  v77 = (a1[7] - a1[6]) >> 2;
  sub_192C9E0(&v78, &v77, 4);
  for ( i = (uint32_t **)a1[6]; i != (uint32_t **)a1[7]; ++i )
  {
    v30 = *i;
    grapher::ActorBase::SerializeConnections(v30, (int)(uintptr_t)(&v78));
  }
  if ( v63 != 0 )
    sub_4EB800(v63);
  v78 = (int (**)(int))(uintptr_t)(&off_20A9EAC);
  v82[0] = (uint32_t)(uintptr_t)(&off_20A9EC0);
  v79[0] = (int)(uintptr_t)(&off_20A9DA8);
  sub_190AC60(v79);
  sub_1908070(v81);
  v79[0] = (int)(uintptr_t)(&off_20AB2C8);
  sub_1902180(v80);
  v78 = (int (**)(int))(uintptr_t)(&off_20A9E6C);
  *(int *)((char *)&v79[-1] + (uint32_t)*(&off_20A9E6C - 3)) = (int)(uintptr_t)(&off_20A9E80);
  v82[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90(v82);
  result = v71[0];
  v32 = (void *)(v71[0] - 12);
  if ( (uint32_t *)(v71[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v71[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    return g4_std_compat::string_rep_destroy(v32);
  }
  return result;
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


