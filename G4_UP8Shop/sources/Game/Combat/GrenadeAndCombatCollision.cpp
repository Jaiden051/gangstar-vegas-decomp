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
void g4r_924350(void);
void g4r_961140(void);
}

// ----------------------------------------------------------------------------
// Function: sub_922740  (binary VA: 0x922740)
// Original: sub_922740
// ----------------------------------------------------------------------------
int sub_922740(uint32_t *a1, int a2)
{
  int result;
  uint32_t *v3;
  uint32_t *v4;

  result = 0;
  v3 = (uint32_t *)a1[9];
  if ( v3 != nullptr )
  {
    v4 = a1 + 8;
    do
    {
      while ( a2 <= (int32_t)v3[4] )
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
    result = 0;
    if ( a1 + 8 != v4 && a2 >= (int32_t)v4[4] )
      return *(uint8_t *)(g4_std::map_int_GrenadeDefinition_e33f47::opIndex(
                                    (std::map<int,GrenadeDefinition> *)(a1 + 7),
                                    &a2)
                                + 8);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9227C0  (binary VA: 0x9227c0)
// Original: sub_9227C0
// ----------------------------------------------------------------------------
uint32_t * sub_9227C0(uint32_t *a1, int a2, char a3)
{
  uint32_t *result;
  uint32_t *v4;
  char v5;

  result = (uint32_t *)a1[9];
  if ( result != nullptr )
  {
    v4 = a1 + 8;
    do
    {
      while ( a2 <= (int32_t)result[4] )
      {
        v4 = result;
        result = (uint32_t *)result[2];
        if ( result == nullptr )
          goto LABEL_6;
      }
      result = (uint32_t *)result[3];
    }
    while ( result != nullptr );
LABEL_6:
    if ( a1 + 8 != v4 && a2 >= (int32_t)v4[4] )
    {
      v5 = a3;
      result = (uint32_t *)g4_std::map_int_GrenadeDefinition_e33f47::opIndex((std::map<int,GrenadeDefinition> *)(a1 + 7), &a2);
      *((uint8_t *)result + 8) = v5;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_922840  (binary VA: 0x922840)
// Original: sub_922840
// ----------------------------------------------------------------------------
int sub_922840(uint32_t *a1, int a2)
{
  int result;
  uint32_t *v3;
  uint32_t *v4;
  int v5;
  int v6;

  result = 0;
  v3 = (uint32_t *)a1[9];
  if ( v3 != nullptr )
  {
    v4 = a1 + 8;
    do
    {
      while ( a2 <= (int32_t)v3[4] )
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
    result = 0;
    if ( a1 + 8 != v4 && a2 >= (int32_t)v4[4] )
    {
      v5 = (int)(uintptr_t)(g4_std::map_int_GrenadeDefinition_e33f47::opIndex((std::map<int,GrenadeDefinition> *)(a1 + 7), &a2));
      result = 1;
      if ( *(uint8_t *)(v5 + 8) == 0 )
      {
        v6 = (int)(uintptr_t)(g4_std::map_int_GrenadeDefinition_e33f47::opIndex((std::map<int,GrenadeDefinition> *)(a1 + 7), &a2));
        return (((const G4SecureInt32 *)(uintptr_t)(v6))->operator>(0));
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9228F0  (binary VA: 0x9228f0)
// Original: sub_9228F0
// ----------------------------------------------------------------------------
int sub_9228F0(uint32_t *a1, int a2)
{
  int result;
  uint32_t *v3;
  uint32_t *v4;
  int v5;

  result = 0;
  v3 = (uint32_t *)a1[9];
  if ( v3 != nullptr )
  {
    v4 = a1 + 8;
    do
    {
      while ( a2 <= (int32_t)v3[4] )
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
    result = 0;
    if ( a1 + 8 != v4 && a2 >= (int32_t)v4[4] )
    {
      v5 = (int)(uintptr_t)(g4_std::map_int_GrenadeDefinition_e33f47::opIndex((std::map<int,GrenadeDefinition> *)(a1 + 7), &a2));
      return ((const G4SecureInt32 *)(uintptr_t)(v5))->GetValue();
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_922A70  (binary VA: 0x922a70)
// Original: sub_922A70
// ----------------------------------------------------------------------------
int sub_922A70(uint32_t *a1, int a2, int a3, int a4)
{
  int v4;
  int result;
  uint32_t *v6;
  uint32_t *v7;
  int v8;
  int v9;

  v4 = a3;
  result = a2;
  v6 = (uint32_t *)a1[9];
  if ( v6 != nullptr )
  {
    v7 = a1 + 8;
    do
    {
      while ( a2 <= (int32_t)v6[4] )
      {
        v7 = v6;
        v6 = (uint32_t *)v6[2];
        if ( v6 == nullptr )
          goto LABEL_6;
      }
      v6 = (uint32_t *)v6[3];
    }
    while ( v6 != nullptr );
LABEL_6:
    if ( a1 + 8 != v7 && a2 >= (int32_t)v7[4] )
    {
      result = (int)(uintptr_t)(g4_std::map_int_GrenadeDefinition_e33f47::opIndex((std::map<int,GrenadeDefinition> *)(a1 + 7), &a2));
      if ( *(uint8_t *)(result + 8) == 0 )
      {
        v9 = result;
        v8 = ((const G4SecureInt32 *)(uintptr_t)(result))->GetValue();
        if ( v4 <= 0 )
        {
          if ( v4 != 0 )
          {
            v8 = (((const G4SecureInt32 *)(uintptr_t)(v9))->operator+(v4));
            if ( v8 < 0 )
              v8 = (int)(uintptr_t)(v6);
          }
        }
        else
        {
          v8 = (((const G4SecureInt32 *)(uintptr_t)(v9))->operator+(v4));
          if ( v8 > a4 )
            v8 = a4;
        }
        return G4_VCALL<int>(a1, 40, a2, v8);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_922B40  (binary VA: 0x922b40)
// Original: sub_922B40
// ----------------------------------------------------------------------------
int sub_922B40(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int v1;
  uint32_t *v2;
  int result;
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  int v7[8];

  v1 = *(uint32_t *)(a1 + 4);
  v7[0] = v1;
  v2 = *(uint32_t **)(dword_20D7070 + 1132);
  result = 0;
  v4 = (uint32_t *)v2[9];
  if ( v4 != nullptr )
  {
    v5 = v2 + 8;
    do
    {
      while ( v1 <= (int32_t)v4[4] )
      {
        v5 = v4;
        v4 = (uint32_t *)v4[2];
        if ( v4 == nullptr )
          goto LABEL_6;
      }
      v4 = (uint32_t *)v4[3];
    }
    while ( v4 != nullptr );
LABEL_6:
    result = 0;
    if ( v2 + 8 != v5 && v1 >= (int32_t)v5[4] )
    {
      v6 = (int)(uintptr_t)(g4_std::map_int_GrenadeDefinition_e33f47::opIndex((std::map<int,GrenadeDefinition> *)(v2 + 7), v7));
      return ((const G4SecureInt32 *)(uintptr_t)(v6))->GetValue();
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9242C0  (binary VA: 0x9242c0)
// Original: sub_9242C0
// ----------------------------------------------------------------------------
void sub_9242C0(void **a1)
{
  char *v1;
  char *v2;
  char *v3;
  int v4;
  int v5;
  uint8_t *v6;
  char *v7;

  v7 = (char *)a1[1];
  v1 = (char *)*a1;
  v6 = (uint8_t *)(v1);
  if ( v7 != v1 )
  {
    v2 = v1;
    v3 = v1 + 4;
    do
    {
      v4 = v2 - (char *)(v6);
      v5 = *(uint32_t *)&v3[v2 - (char *)(v6)];
      if ( v5 != 0 )
        sub_5459F0((int)(uintptr_t)(v2 + 4), v5 + 4);
      v2 += 84;
      *(uint32_t *)&v3[v4] = 0;
    }
    while ( v7 != v2 );
    v6 = (uint8_t *)(*a1);
  }
  if ( v6 != nullptr )
    opDelete(v6);
}

// ----------------------------------------------------------------------------
// Function: sub_924350  (binary VA: 0x924350)
// Original: sub_924350
// ----------------------------------------------------------------------------
void sub_924350(uint32_t *a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_924350)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_PhysicsCollisionInput_0c5c6a::Construct  (binary VA: 0x961140)
// Original: std::vector<PhysicsCollisionInput *>::vector
// ----------------------------------------------------------------------------
void * g4_std::vector_PhysicsCollisionInput_0c5c6a::Construct(std::vector<PhysicsCollisionInput *> *self, const std::vector<PhysicsCollisionInput *> *a2)
{
  return (void *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_961140)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: g4_std::map_int_GrenadeDefinition_e33f47::opIndex  (binary VA: 0x9614c0)
// Original: std::map<int,GrenadeDefinition>::operator[]
// ----------------------------------------------------------------------------
uint32_t * g4_std::map_int_GrenadeDefinition_e33f47::opIndex(std::map<int,GrenadeDefinition> *self, int *a2)
{
  uint32_t *v2;
  int v3;
  uint32_t *v4;
  int v5;
  bool v6; // cc
  int v7;
  uint32_t *v8;
  int v10;
  int v11;
  int v12;
  union { int v13; int v14; };
  uint32_t *v15;
  union { alignas(16) uint32_t *v16; uint8_t _g4_pad_v16[8]; };
  uint32_t v17[2];
  union {
    alignas(4) uint8_t _g4_raw[8];
    int _m0;
    struct { uint8_t _p[4]; int _m; } _s1;
  } _g4_u0;
  int &v18 = _g4_u0._m0;
  int &v19 = _g4_u0._s1._m;
  int v20;
  union {
    alignas(16) uint8_t _g4_raw[16];
    int _m0;
    struct { uint8_t _p[4]; int _m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
    struct { uint8_t _p[12]; int _m; } _s3;
  } _g4_u1;
  int &v21 = _g4_u1._m0;
  int &v22 = _g4_u1._s1._m;
  int &v23 = _g4_u1._s2._m;
  int &v24 = _g4_u1._s3._m;

  v2 = *((uint32_t **)self + 2);
  if ( v2 != nullptr )
  {
    v3 = *a2;
    v4 = (uint32_t *)((char *)self + 4);
    do
    {
      while ( (int32_t)v2[4] >= v3 )
      {
        v4 = v2;
        v2 = (uint32_t *)v2[2];
        if ( v2 == nullptr )
          goto LABEL_6;
      }
      v2 = (uint32_t *)v2[3];
    }
    while ( v2 != nullptr );
LABEL_6:
    v15 = v4;
    if ( (uint32_t *)((char *)self + 4) != v4 )
    {
      if ( (int32_t)v4[4] <= v3 )
        return v4 + 5;
      (new (((void *)(uintptr_t)(&v18))) G4SecureInt32(0));
      v22 = v18;
      v23 = v19;
      LOBYTE(v20) = 0;
      v5 = *a2;
      v24 = v20;
      v6 = v5 < (int32_t)v4[4];
      v21 = v5;
      if ( !v6 )
      {
        if ( v4 == *((uint32_t **)self + 4) )
        {
LABEL_27:
          sub_8DEAD0(v17, (int)(uintptr_t)(self), 0, (int)(uintptr_t)(v4), &v21);
          goto LABEL_23;
        }
        v14 = v5;
        v10 = sub_19048E0(v4);
        if ( v14 < (int32_t)*(uint32_t *)(v10 + 16) )
        {
          if ( v4[3] != 0 )
          {
            sub_8DEAD0(v17, (int)(uintptr_t)(self), v10, v10, &v21);
            v4 = (uint32_t *)v17[0];
            return v4 + 5;
          }
          goto LABEL_27;
        }
LABEL_24:
        sub_8E5410((int)(uintptr_t)(&v16), self, &v21);
        v4 = v16;
        return v4 + 5;
      }
      if ( v4 == *((uint32_t **)self + 3) )
      {
        sub_8DEAD0(v17, (int)(uintptr_t)(self), (int)(uintptr_t)(v4), (int)(uintptr_t)(v4), &v21);
        v4 = (uint32_t *)v17[0];
        return v4 + 5;
      }
      v13 = v5;
      v7 = sub_1904940(v4);
      if ( v13 <= (int32_t)*(uint32_t *)(v7 + 16) )
        goto LABEL_24;
      if ( *(uint32_t *)(v7 + 12) == 0 )
      {
        sub_8DEAD0(v17, (int)(uintptr_t)(self), 0, v7, &v21);
        goto LABEL_23;
      }
      v8 = (uint32_t *)opNew(0x20u);
      v4 = v8;
      if ( v8 != (uint32_t *)-16 )
      {
        v8[4] = v21;
        v8[5] = v22;
        v8[6] = v23;
        v8[7] = v24;
      }
      sub_1904970(1, v8, v15, (char *)self + 4);
      ++*((uint32_t *)self + 5);
      return v4 + 5;
    }
  }
  (new (((void *)(uintptr_t)(&v18))) G4SecureInt32(0));
  LOBYTE(v20) = 0;
  v11 = *a2;
  v22 = v18;
  v23 = v19;
  v24 = v20;
  v12 = *((uint32_t *)self + 5);
  v21 = v11;
  if ( v12 != 0 && (int32_t)(*(uint32_t *)(*((uint32_t *)self + 4) + 16)) < v11 )
  {
    sub_8DEAD0(v17, (int)(uintptr_t)(self), 0, *((uint32_t *)self + 4), &v21);
LABEL_23:
    v4 = (uint32_t *)v17[0];
    return v4 + 5;
  }
  goto LABEL_24;
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_int_pair_int_const_Grena_9fd8e2::M_erase  (binary VA: 0x961e50)
// Original: std::_Rb_tree<int,std::pair<int const,GrenadeDefinition>,std::_Select1st<std::pair<int const,GrenadeDefinition>>,std::less<int>,std::allocator<std::pair<int const,GrenadeDefinition>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_int_pair_int_const_Grena_9fd8e2::M_erase(int a1, uint32_t *a2)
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
                                      g4_std::Rb_tree_int_pair_int_const_Grena_9fd8e2::M_erase(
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

