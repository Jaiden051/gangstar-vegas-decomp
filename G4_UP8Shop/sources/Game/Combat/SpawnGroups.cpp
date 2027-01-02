#include "Core/Utils/G4VtableBind.h"
#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "Core/Utils/G4SecureInt32.h"
#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/Character/WantedLevelManager.h"
#include "GlfLegacyDecls.h"
#include "GlitchColladaLegacyDecls.h"
#include "Game/Rendering/GameColladaFactories.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "Game/Combat/TU16_CollisionGrenadesAndSpawn.h"
#include "Game/Combat/WorldCombatEntities.h"
#include "Game/Character/Character.h"
#include "Game/Character/NPC.h"
#include "Game/Character/Player.h"
#include "Game/CoreStates/CoreSubManagers.h"
#include "Game/CoreStates/Wave30MiscAndFunctors.h"
#include "Game/Entity/GameObject.h"
#include "Game/Entity/LevelObject.h"
#include "Game/Online/StockItem.h"
#include "Game/Physics/PhysicsBodyCharacter.h"
#include "Game/Spawn/SpawnManagers.h"
#include "Game/Vehicle/AirVehicles.h"
#include "Game/Vehicle/GroundAndWaterVehicles.h"
#include "Game/Vehicle/Vehicle.h"
#include "Game/Weapon/Inventory.h"

#include <cfloat>
#include <cmath>
#include <cstddef>
#include <cstring>
#include <new>

extern "C" {
void g4r_8de270(void);
void g4r_93a000(void);
void g4r_961310(void);
void g4r_9626e0(void);
}

// ----------------------------------------------------------------------------
// Function: sub_8DE270  (binary VA: 0x8de270)
// Original: sub_8DE270
// ----------------------------------------------------------------------------
int sub_8DE270(int *a1, int *a2, int a3)
{
  int v3;
  int v6;
  int result;
  unsigned int v8;
  int v9;
  int i;
  int v11;

  v3 = 0;
  v6 = a2[1] - *a2;
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  result = 0;
  v8 = v6 >> 2;
  if ( v8 != 0 )
  {
    if ( v8 > 0x3FFFFFFF )
      sub_18FFEE0(a3, v8);
    v3 = 4 * v8;
    result = opNew(4 * v8);
  }
  *a1 = result;
  a1[1] = result;
  a1[2] = result + v3;
  v9 = a2[1];
  for ( i = *a2; v9 != i; result += 4 )
  {
    if ( result != 0 )
    {
      v11 = result;
      g4_std::string::construct_copy(result, i);
      result = v11;
    }
    i += 4;
  }
  a1[1] = result;
  return result;
}

// ============================================================================
// Address:   0x8e88b0 (size: 100 bytes)
// Symbol:    sub_8E88B0
// Demangled: sub_8E88B0
// ============================================================================
int (**sub_8E88B0(int a1))(int)
{
  reinterpret_cast<SpawnGroupManager *>(static_cast<uintptr_t>(a1))->SpawnGroupManager::~SpawnGroupManager();
  return reinterpret_cast<int (**)(int)>(&off_2048CA0);
}
// ----------------------------------------------------------------------------
// Function: sub_8E8920  (binary VA: 0x8e8920)
// Original: sub_8E8920
// ----------------------------------------------------------------------------
void sub_8E8920(uint32_t *a1)
{
  auto *self = reinterpret_cast<SpawnGroupManager *>(a1);
  self->SpawnGroupManager::~SpawnGroupManager();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_8EFC10  (binary VA: 0x8efc10)
// Original: sub_8EFC10
// ----------------------------------------------------------------------------
int sub_8EFC10(int a1, int a2)
{
  dword_20D70C0 = a1;
  dword_20D70B0 = a2;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: sub_8F71A0  (binary VA: 0x8f71a0)
// Original: sub_8F71A0
// ----------------------------------------------------------------------------
int sub_8F71A0(int a1)
{
  new (reinterpret_cast<SpawnGroupManager *>(static_cast<uintptr_t>(a1))) SpawnGroupManager();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_8F71E0  (binary VA: 0x8f71e0)
// Original: sub_8F71E0
// ----------------------------------------------------------------------------
int sub_8F71E0(int a1, const char **a2)
{
  int result;
  unsigned int v4;
  unsigned int v5;
  int v6;
  int v7;
  const char *v8;
  const char **v9;

  result = *(uint32_t *)(a1 + 8);
  if ( -858993459 * (((int32_t)(*(uint32_t *)(a1 + 12) - result)) >> 2) != 0 )
  {
    v4 = 0;
    v5 = 0;
    while ( 1 )
    {
      v6 = 20 * v4;
      v9 = a2;
      v7 = glf::Stricmp(*(glf::Self **)(result + v6 + 4), *a2);
      a2 = v9;
      if ( v7 == 0 )
        break;
      result = *(uint32_t *)(a1 + 8);
      v4 = ++v5;
      if ( v5 >= -858993459 * (((int32_t)(*(uint32_t *)(a1 + 12) - result)) >> 2) )
        return result;
    }
    return v6 + *(uint32_t *)(a1 + 8);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_8F7270  (binary VA: 0x8f7270)
// Original: sub_8F7270
// ----------------------------------------------------------------------------
void * sub_8F7270(int a1, const char **a2)
{
  uint32_t *v3;
  unsigned int v4;
  unsigned int v5;
  int v6;
  int v7;
  int v8;
  void *result;
  int v10;
  int v11;
  int v12;
  int i;
  int v14;
  int v15;
  const char *v16;
  const char **v17;
  int v18;
  uint32_t *v19;
  int v20;

  v3 = *(uint32_t **)(a1 + 8);
  if ( -858993459 * (((int32_t)(*(uint32_t *)(a1 + 12) - (int)(uintptr_t)(v3))) >> 2) != 0 )
  {
    v4 = 0;
    v5 = 0;
    v6 = *(uint32_t *)(a1 + 8);
    do
    {
      v7 = 20 * v5;
      v17 = a2;
      v8 = glf::Stricmp(*(glf::Self **)(v6 + v7 + 4), *a2);
      a2 = v17;
      if ( v8 == 0 )
      {
        v3 = (uint32_t *)(*(uint32_t *)(a1 + 8) + v7);
        goto LABEL_6;
      }
      v6 = *(uint32_t *)(a1 + 8);
      v5 = ++v4;
    }
    while ( v4 < -858993459 * (((int32_t)(*(uint32_t *)(a1 + 12) - v6)) >> 2) );
    v3 = *(uint32_t **)(a1 + 8);
  }
LABEL_6:
  v18 = -858993459 * (((int32_t)(v3[3] - v3[2])) >> 3);
  result = &unk_20D6F9C;
  if ( v18 > 0 )
  {
    v20 = 0;
    v19 = v3;
    while ( 2 )
    {
      v10 = 0;
      v11 = lrand48() % (int32_t)(*v19);
      v12 = v19[2];
      for ( i = 0; i != v18; ++i )
      {
        v14 = v12 + v10;
        v15 = *(uint32_t *)(v12 + v10);
        if ( v15 > v11 )
        {
          if ( (unsigned int)(*(uint32_t *)(v14 + 20) - *(uint32_t *)(v14 + 16)) >> 2 != 0 )
          {
            dword_20D70C0 = v14 + 16;
            dword_20D70B0 = v14 + 28;
          }
          return (void *)(v14 + 4);
        }
        v11 -= v15;
        v10 += 40;
      }
      if ( ++v20 != i )
        continue;
      break;
    }
    return &unk_20D6F9C;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_91CE80  (binary VA: 0x91ce80)
// Original: sub_91CE80
// ----------------------------------------------------------------------------
int sub_91CE80(uint32_t *a1, uint32_t *a2)
{
  char *v2;
  uint32_t *v3;
  uint32_t *v4;
  int v5;
  int result;
  unsigned int v7;
  uint32_t *v8;
  char *v9;
  uint32_t *v10;
  uint32_t *v11;
  char *v12;
  char *v13;
  char *v14;
  char *v15;
  char *v16;
  char *v17;
  int v18;
  size_t v19;
  unsigned int v20;
  int v21;
  uint32_t *v22;
  char *v23;
  uint32_t *v24;
  uint32_t *v25;
  size_t v26;
  int v27;
  char *v28;
  uint32_t *v29;
  uint32_t *v30;

  v2 = (char *)a1[3];
  v3 = a1;
  v4 = a2;
  if ( v2 == (char *)a1[4] )
  {
    v26 = 40;
    v7 = -858993459 * ((int)(uintptr_t)(&v2[-a1[2]]) >> 3);
    if ( v7 != 0 )
    {
      v26 = 0xFFFFFFF0;
      if ( v7 <= 2 * v7 )
      {
        v18 = 16 * ((int)(uintptr_t)(&v2[-a1[2]]) >> 3);
        if ( 2 * v7 > 0x6666666 )
          v18 = -16;
        v26 = v18;
      }
    }
    v20 = v7;
    v27 = opNew(v26);
    v8 = (uint32_t *)(v27 + 40 * v20);
    if ( v8 != nullptr )
    {
      *v8 = *v4;
      v8[2] = v4[2];
      v21 = v27 + 40 * v20;
      g4_std::string::construct_copy(v8 + 3, v4 + 3);
      g4_std::vector_int_id_9b8903::Construct((std::vector<int> *)(v21 + 16), (const std::vector<int> *)(v4 + 4));
      g4_std::vector_int_id_9b8903::Construct((std::vector<int> *)(v21 + 28), (const std::vector<int> *)(v4 + 7));
    }
    v9 = (char *)v3[2];
    v10 = (uint32_t *)v27;
    if ( v2 != v9 )
    {
      v22 = v3;
      v24 = v4;
      v11 = (uint32_t *)v27;
      v12 = v2;
      v13 = v9;
      do
      {
        if ( v11 != nullptr )
        {
          *v11 = *(uint32_t *)v13;
          v11[2] = *((uint32_t *)v13 + 2);
          g4_std::string::construct_copy(v11 + 3, v13 + 12);
          g4_std::vector_int_id_9b8903::Construct((std::vector<int> *)(v11 + 4), (const std::vector<int> *)(v13 + 16));
          g4_std::vector_int_id_9b8903::Construct((std::vector<int> *)(v11 + 7), (const std::vector<int> *)(v13 + 28));
        }
        v13 += 40;
        v11 += 10;
      }
      while ( v12 != v13 );
      v2 = v12;
      v10 = v11;
      v4 = v24;
      v3 = v22;
    }
    v25 = v10 + 10;
    v23 = (char *)v3[3];
    v28 = (char *)(v10 + 10);
    if ( v2 != v23 )
    {
      v29 = v3;
      v30 = v4;
      v14 = (char *)(v10 + 10);
      v15 = (char *)v10;
      do
      {
        if ( v14 != nullptr )
        {
          *(uint32_t *)v14 = *(uint32_t *)v2;
          *(uint32_t *)((char *)v25  + ((uintptr_t)(v14) - (uintptr_t)(v15 ))- 32) = *((uint32_t *)v2 + 2);
          g4_std::string::construct_copy(v14 + 12, v2 + 12);
          g4_std::vector_int_id_9b8903::Construct((std::vector<int> *)(v14 + 16), (const std::vector<int> *)(v2 + 16));
          g4_std::vector_int_id_9b8903::Construct((std::vector<int> *)(v14 + 28), (const std::vector<int> *)(v2 + 28));
        }
        v2 += 40;
        v14 += 40;
      }
      while ( v23 != v2 );
      v28 = v14;
      v3 = v29;
      v4 = v30;
      v23 = (char *)v29[3];
    }
    v16 = (char *)v3[2];
    v17 = v16;
    if ( v23 != v16 )
    {
      do
      {
        v19 = (size_t)v17;
        v17 += 40;
        sub_9601A0(v19);
      }
      while ( v23 != v17 );
      v16 = (char *)v3[2];
    }
    if ( v16 != nullptr )
      opDelete(v16);
    v3[2] = v27;
    v3[3] = (uint32_t)(uintptr_t)(v28);
    v3[4] = v26 + v27;
  }
  else
  {
    v5 = 0;
    if ( v2 != nullptr )
    {
      *(uint32_t *)v2 = *a2;
      *((uint32_t *)v2 + 2) = a2[2];
      g4_std::string::construct_copy(v2 + 12, a2 + 3);
      g4_std::vector_int_id_9b8903::Construct((std::vector<int> *)(v2 + 16), (const std::vector<int> *)(v4 + 4));
      g4_std::vector_int_id_9b8903::Construct((std::vector<int> *)(v2 + 28), (const std::vector<int> *)(v4 + 7));
      v5 = v3[3];
    }
    v3[3] = v5 + 40;
  }
  result = *v4;
  *v3 += *v4;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_93A000  (binary VA: 0x93a000)
// Original: sub_93A000
// ----------------------------------------------------------------------------
int sub_93A000(int *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_93a000)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_940410  (binary VA: 0x940410)
// Original: sub_940410
// ----------------------------------------------------------------------------
int sub_940410(uint32_t *a1, glf::Self **a2, int a3, int *a4, glf::Self **a5)
{
  uint32_t *v5;
  glf::Self **v6;
  int result;
  int v8;
  int v9;
  std::vector<int> *v10;
  glf::Self *v11;
  std::vector<int> *v12;
  glf::Self *v13;
  int v14;
  alignas(16) int v15;
  union {
    alignas(4) uint8_t _g4_raw[40];
    int _m0[2];
    struct { uint8_t _p[8]; uint8_t _m[32]; } _s1;
  } _g4_u0;
  int (&v16)[2] = _g4_u0._m0;
  uint8_t (&v17)[32] = _g4_u0._s1._m;

  v5 = a1;
  v6 = a5;
  a1[3] = (uint32_t)(uintptr_t)(&dword_213B814);
  a1[2] = 0;
  a1[4] = 0;
  a1[5] = 0;
  a1[6] = 0;
  a1[7] = 0;
  a1[8] = 0;
  a1[9] = 0;
  sub_AB7AC0(v16, *a2);
  a1[2] = v16[1];
  g4_std::string::assign_str(a1 + 3, v17);
  g4_std::string::Destroy(v17);
  *a1 = a3;
  result = *a4;
  if ( (a4[1] - *a4) >> 2 > 0 )
  {
    v8 = 0;
    v9 = (a4[1] - *a4) >> 2;
    v10 = (std::vector<int> *)(a1 + 4);
    while ( 1 )
    {
      v14 = sub_5A5890(*(char **)(result + 4 * v8), 0x50F5740u);
      if ( v14 == -1 )
      {
        ++v8;
        v15 = -1;
        result = (int)(uintptr_t)(g4_std::vector_int_id_9b8903::push_back(v10, &v15));
        if ( v8 == v9 )
        {
LABEL_7:
          v5 = a1;
          v6 = a5;
          break;
        }
      }
      else
      {
        ++v8;
        result = (int)(uintptr_t)(g4_std::vector_int_id_9b8903::push_back(v10, &v14));
        if ( v8 == v9 )
          goto LABEL_7;
      }
      result = *a4;
    }
  }
  v11 = *v6;
  if ( *v6 != v6[1] )
  {
    v12 = (std::vector<int> *)(v5 + 7);
    do
    {
      v13 = v11;
      v11 = (glf::Self *)((char *)v11 + 4);
      result = (int)(uintptr_t)(g4_std::vector_int_id_9b8903::push_back(v12, (const int *)v13));
    }
    while ( v11 != v6[1] );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_940C30  (binary VA: 0x940c30)
// Original: sub_940C30
// ----------------------------------------------------------------------------
int sub_940C30(uint32_t *a1, glf::Self **a2, int a3, int *a4, glf::Self **a5)
{
  uint32_t *v5;
  glf::Self **v6;
  int result;
  std::vector<int> *v8;
  int v9;
  int v10;
  std::vector<int> *v11;
  glf::Self *v12;
  std::vector<int> *v13;
  glf::Self *v14;
  uint32_t *v15;
  int v16;
  alignas(16) int v17;
  union {
    alignas(4) uint8_t _g4_raw[40];
    int _m0[2];
    struct { uint8_t _p[8]; uint8_t _m[32]; } _s1;
  } _g4_u0;
  int (&v18)[2] = _g4_u0._m0;
  uint8_t (&v19)[32] = _g4_u0._s1._m;

  v5 = a1;
  a1[2] = 0;
  a1[4] = 0;
  a1[5] = 0;
  a1[3] = (uint32_t)(uintptr_t)(&dword_213B814);
  a1[6] = 0;
  a1[7] = 0;
  a1[8] = 0;
  a1[9] = 0;
  v6 = a5;
  sub_AB7AC0(v18, *a2);
  v5[2] = v18[1];
  g4_std::string::assign_str(v5 + 3, v19);
  g4_std::string::Destroy(v19);
  *v5 = a3;
  result = *a4;
  if ( (a4[1] - *a4) >> 2 > 0 )
  {
    v8 = (std::vector<int> *)(v5 + 4);
    v15 = v5;
    v9 = 0;
    v10 = (a4[1] - *a4) >> 2;
    v11 = v8;
    while ( 1 )
    {
      v16 = sub_5A5890(*(char **)(result + 4 * v9), 0x50F5740u);
      if ( v16 == -1 )
      {
        ++v9;
        v17 = -1;
        result = (int)(uintptr_t)(g4_std::vector_int_id_9b8903::push_back(v11, &v17));
        if ( v9 == v10 )
        {
LABEL_7:
          v5 = v15;
          v6 = a5;
          break;
        }
      }
      else
      {
        ++v9;
        result = (int)(uintptr_t)(g4_std::vector_int_id_9b8903::push_back(v11, &v16));
        if ( v9 == v10 )
          goto LABEL_7;
      }
      result = *a4;
    }
  }
  v12 = *v6;
  if ( *v6 != v6[1] )
  {
    v13 = (std::vector<int> *)(v5 + 7);
    do
    {
      v14 = v12;
      v12 = (glf::Self *)((char *)v12 + 4);
      result = (int)(uintptr_t)(g4_std::vector_int_id_9b8903::push_back(v13, (const int *)v14));
    }
    while ( v12 != v6[1] );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9601A0  (binary VA: 0x9601a0)
// Original: sub_9601A0
// ----------------------------------------------------------------------------
int sub_9601A0(int a1)
{
  if ( *(uint32_t *)(a1 + 28) != 0 )
    opDelete(*(void **)(a1 + 28));
  if ( *(uint32_t *)(a1 + 16) != 0 )
    opDelete(*(void **)(a1 + 16));
  return ((g4_std::string::Destroy(a1 + 12)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_960200  (binary VA: 0x960200)
// Original: sub_960200
// ----------------------------------------------------------------------------
int sub_960200(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  char *v1;
  char *v2;
  void *v4;

  v1 = *(char **)(a1 + 12);
  v2 = *(char **)(a1 + 8);
  if ( v1 != v2 )
  {
    do
    {
      v4 = v2;
      v2 += 40;
      sub_9601A0((int)(uintptr_t)(v4));
    }
    while ( v1 != v2 );
    v2 = *(char **)(a1 + 8);
  }
  if ( v2 != nullptr )
    opDelete(v2);
  return ((g4_std::string::Destroy(a1 + 4)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_int_id_9b8903::push_back  (binary VA: 0x960e40)
// Original: std::vector<int>::push_back
// ----------------------------------------------------------------------------
char * g4_std::vector_int_id_9b8903::push_back(std::vector<int> *self, const int *a2)
{
  uint32_t *src;
  int v3;
  char *result;
  unsigned int v5;
  size_t v6;
  char *dest;
  size_t v8;
  int v9;
  int v10;
  char *v11;
  int v12;
  int v13;
  char *v14;
  size_t v15;
  size_t v16;
  size_t v17;
  int v18;
  char *v19;
  char *v20;

  src = *((uint32_t **)self + 1);
  if ( src == *((uint32_t **)self + 2) )
  {
    v5 = ((int32_t)((int)(uintptr_t)(src) - *(uint32_t *)self)) >> 2;
    v6 = 4;
    if ( v5 != 0 )
    {
      v6 = 0xFFFFFFFC;
      if ( v5 <= 2 * v5 && 2 * v5 <= 0x3FFFFFFF )
        v6 = 8 * v5;
    }
    v15 = v6;
    v18 = ((int32_t)((int)(uintptr_t)(src) - *(uint32_t *)self)) >> 2;
    dest = (char *)opNew(v6);
    v20 = dest;
    v8 = v15;
    if ( &dest[4 * v18] != nullptr )
      *(uint32_t *)&dest[4 * v18] = *a2;
    v9 = 0;
    v10 = ((int32_t)((int)(uintptr_t)(src) - *(uint32_t *)self)) >> 2;
    if ( v10 != 0 )
    {
      v9 = 4 * v10;
      memmove(dest, *(const void **)self, 4 * v10);
      v8 = v15;
    }
    v11 = &v20[v9 + 4];
    v12 = 0;
    v13 = ((int32_t)(*((uint32_t *)self + 1) - (int)(uintptr_t)(src))) >> 2;
    if ( v13 != 0 )
    {
      v12 = 4 * v13;
      v16 = v8;
      v19 = v11;
      memmove(v11, src, 4 * v13);
      v11 = v19;
      v8 = v16;
    }
    v14 = &v11[v12];
    if ( *(uint32_t *)self != 0 )
    {
      v17 = v8;
      opDelete(*(void **)self);
      v8 = v17;
    }
    *((uint32_t *)self + 1) = (uint32_t)(uintptr_t)(v14);
    *(uint32_t *)self = (uint32_t)(uintptr_t)(v20);
    *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(&v20[v8]);
    return v20;
  }
  else
  {
    v3 = 0;
    if ( src != nullptr )
    {
      *src = *a2;
      v3 = *((uint32_t *)self + 1);
    }
    result = (char *)(v3 + 4);
    *((uint32_t *)self + 1) = (uint32_t)(uintptr_t)(result);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_int_id_9b8903::Construct  (binary VA: 0x961310)
// Original: std::vector<int>::vector
// ----------------------------------------------------------------------------
void * g4_std::vector_int_id_9b8903::Construct(std::vector<int> *self, const std::vector<int> *a2)
{
  return (void *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_961310)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_9626E0  (binary VA: 0x9626e0)
// Original: sub_9626E0
// ----------------------------------------------------------------------------
uint32_t * sub_9626E0(uint32_t *a1, uint32_t *a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_9626e0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_9627E0  (binary VA: 0x9627e0)
// Original: sub_9627E0
// ----------------------------------------------------------------------------
uint32_t * sub_9627E0(uint32_t *a1, uint32_t *a2)
{
  uint32_t *result;
  char *v3;
  unsigned int v4;
  unsigned int v5;
  int v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  unsigned int v10;
  unsigned int v11;
  int v12;
  unsigned int v13;
  char *v14;
  unsigned int v15;
  unsigned int v16;
  char *v17;
  uint32_t *v18;
  int v19;
  uint32_t *v20;
  uint32_t *v21;
  int v22;
  unsigned int v23;
  unsigned int v24;
  int v25;
  unsigned int v26;
  char *v27;
  unsigned int v28;
  char *v29;
  void *v30;
  char *v31;
  void *v32;
  char *v33;
  void *v34;
  char *v35;
  void *v36;
  char *v37;
  uint32_t *v38;
  char *v39;
  char *v40;
  void *dest;
  void *desta;
  unsigned int v43;
  unsigned int v44;
  unsigned int v45;
  unsigned int v46;
  void *v47;
  void *v48;
  char *v49;
  char *v50;
  char *v51;
  char *v52;
  int v53;
  int v54;
  int v55;
  int v56;
  char *v57;
  char *v58;
  char *v59;
  char *v60;
  char *v61;
  char *v62;
  char *v63;
  char *v64;
  unsigned int v65;
  unsigned int v66;
  unsigned int v67;
  unsigned int v68;
  int v69;
  int v70;
  int v71;
  int v72;
  int v73;
  int v74;
  int v75;
  int v76;
  int v77;
  char *v78;
  char *src;
  char *v80;
  char *v81;
  unsigned int v82;
  int v83;
  char *v84;
  uint8_t *v85;
  uint8_t *v86;
  char *v87;
  int v88;
  int n;
  int v90;
  int v91;
  int v92;
  uint8_t *v93;
  uint8_t *v94;
  void *v95;
  void *v96;
  int v97;
  char *v98;
  uint32_t *v99;
  char *v100;
  char *v101;
  unsigned int v102;
  int v103;

  *a1 = *a2;
  g4_std::string::assign_str(a1 + 1, a2 + 1);
  result = a1;
  if ( a2 != a1 )
  {
    v3 = (char *)a2[3];
    v98 = (char *)a2[2];
    v4 = (v3 - v98) >> 3;
    v103 = -858993459 * v4;
    v91 = -858993459 * v4;
    v5 = a1[2];
    v82 = v5;
    if ( -858993459 * v4 > -858993459 * ((int)(a1[4] - v5) >> 3) )
    {
      if ( v103 != 0 )
      {
        if ( (unsigned int)v103 > 0x6666666 )
LABEL_114:
          sub_18FFEE0(v5, v4);
        v77 = 8 * v4;
        v83 = opNew(8 * v4);
      }
      else
      {
        v77 = 0;
        v83 = 0;
      }
      if ( v98 != v3 )
      {
        v37 = v98;
        v38 = (uint32_t *)v83;
        do
        {
          if ( v38 != nullptr )
          {
            *v38 = *(uint32_t *)v37;
            v38[2] = *((uint32_t *)v37 + 2);
            g4_std::string::construct_copy(v38 + 3, v37 + 12);
            g4_std::vector_int_id_9b8903::Construct((std::vector<int> *)(v38 + 4), (const std::vector<int> *)(v37 + 16));
            g4_std::vector_int_id_9b8903::Construct((std::vector<int> *)(v38 + 7), (const std::vector<int> *)(v37 + 28));
          }
          v37 += 40;
          v38 += 10;
        }
        while ( v3 != v37 );
      }
      v39 = (char *)a1[3];
      v40 = (char *)a1[2];
      if ( v39 != v40 )
      {
        do
        {
          desta = v40;
          v40 += 40;
          sub_9601A0((int)(uintptr_t)(desta));
        }
        while ( v39 != v40 );
        v40 = (char *)a1[2];
      }
      if ( v40 != nullptr )
        opDelete(v40);
      result = a1;
      a1[2] = v83;
      v19 = v77 + v83;
      a1[4] = v77 + v83;
      goto LABEL_29;
    }
    v6 = (int)(a1[3] - v5) >> 3;
    v99 = (uint32_t *)a1[3];
    if ( v103 > (unsigned int)(-858993459 * v6) )
    {
      v16 = (unsigned int)(uintptr_t)(&v98[8 * v6]);
      v92 = -858993459 * v6;
      if ( -858993459 * v6 > 0 )
      {
        v20 = (uint32_t *)a1[2];
        v21 = (uint32_t *)a2[2];
        do
        {
          *v20 = *v21;
          v27 = (char *)v20 - v82;
          v20[2] = v21[2];
          g4_std::string::assign_str(v20 + 3, v21 + 3);
          if ( v20 != v21 )
          {
            v81 = (char *)v21[4];
            v96 = (void *)v20[4];
            v72 = v21[5];
            v4 = (v72 - (int)(uintptr_t)(v81)) >> 2;
            v5 = ((int32_t)(v20[6] - (int)(uintptr_t)(v96))) >> 2;
            if ( v4 > v5 )
            {
              if ( v4 != 0 )
              {
                if ( v4 > 0x3FFFFFFF )
                  goto LABEL_114;
                v88 = 4 * v4;
                v61 = (char *)opNew(4 * v4);
                memmove(v61, v81, v88);
                v33 = v61;
              }
              else
              {
                v88 = 0;
                v33 = nullptr;
              }
              v51 = (char *)(v82 + 16);
              v34 = (void *)v20[4];
              if ( v34 != nullptr )
              {
                v62 = v33;
                opDelete(v34);
                v33 = v62;
              }
              v22 = (int)(uintptr_t)(&v33[v88]);
              *(uint32_t *)&v51[(uint32_t)(uintptr_t)(v27)] = (uint32_t)(uintptr_t)(v33);
              *(uint32_t *)&v51[(uint32_t)(uintptr_t)(v27) + 8] = (uint32_t)(uintptr_t)(&v33[v88]);
              v23 = v82 + 16;
            }
            else
            {
              v28 = ((int32_t)(v20[5] - (int)(uintptr_t)(v96))) >> 2;
              v86 = (uint8_t *)v20[5];
              if ( v4 <= v28 )
              {
                if ( v4 != 0 )
                {
                  v74 = 4 * v4;
                  memmove(v96, v81, 4 * v4);
                  v22 = v20[4] + v74;
                }
                else
                {
                  v22 = v20[4];
                }
                v23 = v82 + 16;
              }
              else
              {
                v100 = &v81[4 * v28];
                v49 = (char *)(v82 + 16);
                if ( v28 != 0 )
                {
                  v54 = ((int32_t)(v21[5] - (int)(uintptr_t)(v81))) >> 2;
                  memmove(v96, v81, 4 * v28);
                  v96 = (void *)v20[4];
                  v4 = v54;
                  v86 = *(uint8_t **)&v49[(uint32_t)(uintptr_t)(v27) + 4];
                  v100 = (char *)(v21[4] + ((v86 - (uint8_t *)v96) & 0xFFFFFFFC));
                  v72 = v21[5];
                }
                if ( (v72 - (int)(uintptr_t)(v100)) >> 2 != 0 )
                {
                  v66 = v4;
                  memmove(v86, v100, 4 * ((v72 - (int)(uintptr_t)(v100)) >> 2));
                  v23 = v82 + 16;
                  v22 = *(uint32_t *)&v49[(uint32_t)(uintptr_t)(v27)] + 4 * v66;
                }
                else
                {
                  v22 = (int)(uintptr_t)(v96) + 4 * v4;
                  v23 = v82 + 16;
                }
              }
            }
            *(uint32_t *)&v27[v23 + 4] = v22;
            v80 = (char *)v21[7];
            v71 = v21[8];
            v4 = (v71 - (int)(uintptr_t)(v80)) >> 2;
            v95 = (void *)v20[7];
            v5 = ((int32_t)(v20[9] - (int)(uintptr_t)(v95))) >> 2;
            if ( v4 > v5 )
            {
              if ( v4 != 0 )
              {
                if ( v4 > 0x3FFFFFFF )
                  goto LABEL_114;
                v90 = 4 * v4;
                v63 = (char *)opNew(4 * v4);
                memmove(v63, v80, v90);
                v35 = v63;
              }
              else
              {
                v90 = 0;
                v35 = nullptr;
              }
              v52 = (char *)(v82 + 28);
              v36 = (void *)v20[7];
              if ( v36 != nullptr )
              {
                v64 = v35;
                opDelete(v36);
                v35 = v64;
              }
              v25 = (int)(uintptr_t)(&v35[v90]);
              *(uint32_t *)&v52[(uint32_t)(uintptr_t)(v27)] = (uint32_t)(uintptr_t)(v35);
              *(uint32_t *)&v52[(uint32_t)(uintptr_t)(v27) + 8] = (uint32_t)(uintptr_t)(&v35[v90]);
              v26 = v82 + 28;
            }
            else
            {
              v24 = ((int32_t)(v20[8] - (int)(uintptr_t)(v95))) >> 2;
              v85 = (uint8_t *)v20[8];
              if ( v4 > v24 )
              {
                v101 = &v80[4 * v24];
                v50 = (char *)(v82 + 28);
                if ( v24 != 0 )
                {
                  v56 = ((int32_t)(v21[8] - (int)(uintptr_t)(v80))) >> 2;
                  memmove(v95, v80, 4 * v24);
                  v95 = (void *)v20[7];
                  v4 = v56;
                  v85 = *(uint8_t **)&v50[(uint32_t)(uintptr_t)(v27) + 4];
                  v101 = (char *)(v21[7] + ((v85 - (uint8_t *)v95) & 0xFFFFFFFC));
                  v71 = v21[8];
                }
                if ( (v71 - (int)(uintptr_t)(v101)) >> 2 != 0 )
                {
                  v68 = v4;
                  memmove(v85, v101, 4 * ((v71 - (int)(uintptr_t)(v101)) >> 2));
                  v26 = v82 + 28;
                  v25 = *(uint32_t *)&v50[(uint32_t)(uintptr_t)(v27)] + 4 * v68;
                }
                else
                {
                  v25 = (int)(uintptr_t)(v95) + 4 * v4;
                  v26 = v82 + 28;
                }
              }
              else
              {
                if ( v4 != 0 )
                {
                  v76 = 4 * v4;
                  memmove(v95, v80, 4 * v4);
                  v25 = v20[7] + v76;
                }
                else
                {
                  v25 = v20[7];
                }
                v26 = v82 + 28;
              }
            }
            *(uint32_t *)&v27[v26 + 4] = v25;
          }
          v21 += 10;
          v20 += 10;
          --v92;
        }
        while ( v92 != 0 );
        v3 = (char *)a2[3];
        v99 = (uint32_t *)a1[3];
        v82 = a1[2];
        v16 = a2[2] + (((unsigned int)(uintptr_t)(v99) - v82) & 0xFFFFFFF8);
      }
      v17 = (char *)v16;
      v18 = v99;
      if ( v3 == (char *)v16 )
      {
        v19 = v82 + 40 * v103;
        result = a1;
        goto LABEL_29;
      }
      do
      {
        if ( v18 != nullptr )
        {
          *v18 = *(uint32_t *)v17;
          v18[2] = *((uint32_t *)v17 + 2);
          g4_std::string::construct_copy(v18 + 3, v17 + 12);
          g4_std::vector_int_id_9b8903::Construct((std::vector<int> *)(v18 + 4), (const std::vector<int> *)(v17 + 16));
          g4_std::vector_int_id_9b8903::Construct((std::vector<int> *)(v18 + 7), (const std::vector<int> *)(v17 + 28));
        }
        v17 += 40;
        v18 += 10;
      }
      while ( v17 != v3 );
    }
    else
    {
      if ( v103 > 0 )
      {
        v7 = (uint32_t *)a2[2];
        v8 = (uint32_t *)a1[2];
        v102 = v5 + 4;
        while ( 1 )
        {
          *v8 = *v7;
          v14 = (char *)v8 - v82;
          *(uint32_t *)((char *)v8 + v102 - v82 + 4) = v7[2];
          g4_std::string::assign_str(v8 + 3, v7 + 3);
          if ( v8 != v7 )
          {
            src = (char *)v7[4];
            v48 = (void *)v8[4];
            v70 = v7[5];
            v4 = (v70 - (int)(uintptr_t)(src)) >> 2;
            v5 = ((int32_t)(v8[6] - (int)(uintptr_t)(v48))) >> 2;
            if ( v4 > v5 )
            {
              if ( v4 != 0 )
              {
                if ( v4 > 0x3FFFFFFF )
                  goto LABEL_114;
                v97 = 4 * v4;
                v59 = (char *)opNew(4 * v4);
                memmove(v59, src, v97);
                v31 = v59;
              }
              else
              {
                v97 = 0;
                v31 = nullptr;
              }
              v46 = v82 + 16;
              v32 = (void *)v8[4];
              if ( v32 != nullptr )
              {
                v60 = v31;
                opDelete(v32);
                v31 = v60;
              }
              v9 = (int)(uintptr_t)(&v31[v97]);
              *(uint32_t *)&v14[v46] = (uint32_t)(uintptr_t)(v31);
              *(uint32_t *)&v14[v46 + 8] = (uint32_t)(uintptr_t)(&v31[v97]);
              v10 = v82 + 16;
            }
            else
            {
              v15 = ((int32_t)(v8[5] - (int)(uintptr_t)(v48))) >> 2;
              v94 = (uint8_t *)v8[5];
              if ( v4 <= v15 )
              {
                if ( v4 != 0 )
                {
                  v73 = 4 * v4;
                  memmove(v48, src, 4 * v4);
                  v9 = v8[4] + v73;
                }
                else
                {
                  v9 = v8[4];
                }
                v10 = v82 + 16;
              }
              else
              {
                v84 = &src[4 * v15];
                v43 = v82 + 16;
                if ( v15 != 0 )
                {
                  v53 = ((int32_t)(v7[5] - (int)(uintptr_t)(src))) >> 2;
                  memmove(v48, src, 4 * v15);
                  v48 = (void *)v8[4];
                  v4 = v53;
                  v94 = *(uint8_t **)&v14[v43 + 4];
                  v84 = (char *)(v7[4] + ((v94 - (uint8_t *)v48) & 0xFFFFFFFC));
                  v70 = v7[5];
                }
                if ( (v70 - (int)(uintptr_t)(v84)) >> 2 != 0 )
                {
                  v65 = v4;
                  memmove(v94, v84, 4 * ((v70 - (int)(uintptr_t)(v84)) >> 2));
                  v10 = v82 + 16;
                  v9 = *(uint32_t *)&v14[v43] + 4 * v65;
                }
                else
                {
                  v9 = (int)(uintptr_t)(v48) + 4 * v4;
                  v10 = v82 + 16;
                }
              }
            }
            *(uint32_t *)&v14[v10 + 4] = v9;
            v78 = (char *)v7[7];
            v69 = v7[8];
            v4 = (v69 - (int)(uintptr_t)(v78)) >> 2;
            v47 = (void *)v8[7];
            v5 = ((int32_t)(v8[9] - (int)(uintptr_t)(v47))) >> 2;
            if ( v4 > v5 )
            {
              if ( v4 != 0 )
              {
                if ( v4 > 0x3FFFFFFF )
                  goto LABEL_114;
                n = 4 * v4;
                v57 = (char *)opNew(4 * v4);
                memmove(v57, v78, n);
                v29 = v57;
              }
              else
              {
                n = 0;
                v29 = nullptr;
              }
              v45 = v82 + 28;
              v30 = (void *)v8[7];
              if ( v30 != nullptr )
              {
                v58 = v29;
                opDelete(v30);
                v29 = v58;
              }
              v12 = (int)(uintptr_t)(&v29[n]);
              *(uint32_t *)&v14[v45] = (uint32_t)(uintptr_t)(v29);
              *(uint32_t *)&v14[v45 + 8] = (uint32_t)(uintptr_t)(&v29[n]);
              v13 = v82 + 28;
            }
            else
            {
              v11 = ((int32_t)(v8[8] - (int)(uintptr_t)(v47))) >> 2;
              v93 = (uint8_t *)v8[8];
              if ( v4 > v11 )
              {
                v87 = &v78[4 * v11];
                v44 = v82 + 28;
                if ( v11 != 0 )
                {
                  v55 = ((int32_t)(v7[8] - (int)(uintptr_t)(v78))) >> 2;
                  memmove(v47, v78, 4 * v11);
                  v47 = (void *)v8[7];
                  v4 = v55;
                  v93 = *(uint8_t **)&v14[v44 + 4];
                  v87 = (char *)(v7[7] + ((v93 - (uint8_t *)v47) & 0xFFFFFFFC));
                  v69 = v7[8];
                }
                if ( (v69 - (int)(uintptr_t)(v87)) >> 2 != 0 )
                {
                  v67 = v4;
                  memmove(v93, v87, 4 * ((v69 - (int)(uintptr_t)(v87)) >> 2));
                  v13 = v82 + 28;
                  v12 = *(uint32_t *)&v14[v44] + 4 * v67;
                }
                else
                {
                  v12 = (int)(uintptr_t)(v47) + 4 * v4;
                  v13 = v82 + 28;
                }
              }
              else
              {
                if ( v4 != 0 )
                {
                  v75 = 4 * v4;
                  memmove(v47, v78, 4 * v4);
                  v12 = v8[7] + v75;
                }
                else
                {
                  v12 = v8[7];
                }
                v13 = v82 + 28;
              }
            }
            *(uint32_t *)&v14[v13 + 4] = v12;
          }
          v7 += 10;
          v8 += 10;
          if ( --v91 == 0 )
            goto LABEL_91;
        }
      }
      v8 = (uint32_t *)a1[2];
LABEL_91:
      while ( v99 != v8 )
      {
        dest = v8;
        v8 += 10;
        sub_9601A0((int)(uintptr_t)(dest));
      }
    }
    result = a1;
    v19 = a1[2] + 40 * v103;
LABEL_29:
    result[3] = v19;
  }
  return result;
}

