#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "Game/CoreStates/Wave30WorldStreamsAndPhysics.h"
#include "Core/Utils/DecompTypes.h"
#include "havok/HavokGamePhysicsLegacyDecls.h"
#include "havok/HavokVdbLegacyDecls.h"
#include "Game/CoreStates/CoreSubManagers.h"
#include "Game/Physics/PhysicsBodyCharacter.h"
#include "Game/Physics/PhysicsContextAndStateInfo.h"
#include "Game/Physics/PhysicsStates.h"
#include "Game/Physics/PhysicsVehicleBody.h"
#include "Game/Physics/Havok/TU07_HavokVehicleAndBuoyancy.h"

#include <new>

extern "C" void g4r_6baf00(void);
extern "C" void g4r_6bea80(void);
extern "C" void g4r_6cfea0(void);

// ----------------------------------------------------------------------------
// Function: sub_6BA320  (binary VA: 0x6ba320)
// Original: sub_6BA320
// ----------------------------------------------------------------------------
int sub_6BA320()
{
  return 13;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA350  (binary VA: 0x6ba350)
// Original: sub_6BA350
// ----------------------------------------------------------------------------
int sub_6BA350()
{
  return 12;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA380  (binary VA: 0x6ba380)
// Original: sub_6BA380
// ----------------------------------------------------------------------------
float * sub_6BA380(float *a1)
{
  float v2; // xmm0_4
  float v3; // xmm0_4

  a1[1] = a1[1] * 100.0;
  a1[2] = a1[2] * 100.0;
  a1[3] = 27.777779f * a1[3];
  a1[4] = a1[4] * 100.0;
  a1[6] = a1[6] * 100.0;
  a1[5] = a1[5] * 100.0;
  a1[7] = a1[7] * 100.0;
  v2 = 100.0 * a1[11];
  a1[10] = a1[10] * 100.0;
  a1[11] = v2;
  a1[18] = a1[18] * 0.017453292f;
  a1[20] = a1[20] * 0.017453292f;
  a1[21] = a1[21] * 0.017453292f;
  a1[22] = a1[22] * 0.017453292f;
  a1[23] = a1[23] * 0.017453292f;
  a1[24] = a1[24] * 0.017453292f;
  a1[25] = a1[25] * 0.017453292f;
  a1[26] = a1[26] * 0.017453292f;
  a1[27] = a1[27] * 0.017453292f;
  a1[28] = a1[28] * 0.017453292f;
  a1[29] = a1[29] * 0.017453292f;
  a1[30] = a1[30] * 0.017453292f;
  v3 = 0.017453292f * a1[34];
  a1[31] = a1[31] * 0.017453292f;
  a1[34] = v3;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA4F0  (binary VA: 0x6ba4f0)
// Original: sub_6BA4F0
// ----------------------------------------------------------------------------
bool sub_6BA4F0(int a1)
{
  return G4_VCALL<int>(a1, 16) == 12;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA510  (binary VA: 0x6ba510)
// Original: sub_6BA510
// ----------------------------------------------------------------------------
int sub_6BA510()
{
  return 11;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA540  (binary VA: 0x6ba540)
// Original: sub_6BA540
// ----------------------------------------------------------------------------
float * sub_6BA540(float *a1)
{
  float v2; // xmm0_4

  a1[1] = a1[1] * 100.0;
  v2 = 100.0 * a1[3];
  a1[2] = a1[2] * 100.0;
  a1[3] = v2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA580  (binary VA: 0x6ba580)
// Original: sub_6BA580
// ----------------------------------------------------------------------------
bool sub_6BA580(int a1)
{
  return G4_VCALL<int>(a1, 16) == 11;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA5A0  (binary VA: 0x6ba5a0)
// Original: sub_6BA5A0
// ----------------------------------------------------------------------------
uint32_t * sub_6BA5A0(uint32_t *a1)
{
  reinterpret_cast<PhysicsHelicopterContext *>(a1)->PhysicsHelicopterContext::~PhysicsHelicopterContext();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA5C0  (binary VA: 0x6ba5c0)
// Original: sub_6BA5C0
// ----------------------------------------------------------------------------
int sub_6BA5C0()
{
  return 16;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA600  (binary VA: 0x6ba600)
// Original: sub_6BA600
// ----------------------------------------------------------------------------
int sub_6BA600()
{
  return 15;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA630  (binary VA: 0x6ba630)
// Original: sub_6BA630
// ----------------------------------------------------------------------------
float * sub_6BA630(float *a1)
{
  float v2; // xmm0_4
  float v3; // xmm0_4

  a1[1] = a1[1] * 100.0;
  a1[2] = a1[2] * 100.0;
  a1[3] = 27.777779f * a1[3];
  a1[4] = a1[4] * 100.0;
  a1[6] = a1[6] * 100.0;
  a1[5] = a1[5] * 100.0;
  a1[7] = a1[7] * 100.0;
  v2 = 100.0 * a1[9];
  a1[8] = a1[8] * 100.0;
  a1[9] = v2;
  a1[16] = a1[16] * 0.017453292f;
  a1[17] = a1[17] * 0.017453292f;
  a1[19] = a1[19] * 0.017453292f;
  a1[20] = a1[20] * 0.017453292f;
  a1[18] = a1[18] * 0.017453292f;
  a1[21] = a1[21] * 0.017453292f;
  a1[22] = a1[22] * 0.017453292f;
  a1[23] = a1[23] * 0.017453292f;
  a1[24] = a1[24] * 0.017453292f;
  a1[25] = a1[25] * 0.017453292f;
  a1[26] = a1[26] * 0.017453292f;
  a1[27] = a1[27] * 0.017453292f;
  v3 = 0.017453292f * a1[31];
  a1[28] = a1[28] * 0.017453292f;
  a1[31] = v3;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA790  (binary VA: 0x6ba790)
// Original: sub_6BA790
// ----------------------------------------------------------------------------
bool sub_6BA790(int a1)
{
  return G4_VCALL<int>(a1, 16) == 15;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA7B0  (binary VA: 0x6ba7b0)
// Original: sub_6BA7B0
// ----------------------------------------------------------------------------
int sub_6BA7B0()
{
  return 14;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA7E0  (binary VA: 0x6ba7e0)
// Original: sub_6BA7E0
// ----------------------------------------------------------------------------
float * sub_6BA7E0(float *a1)
{
  float v2; // xmm0_4

  a1[1] = a1[1] * 100.0;
  v2 = 100.0 * a1[3];
  a1[2] = a1[2] * 100.0;
  a1[3] = v2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA820  (binary VA: 0x6ba820)
// Original: sub_6BA820
// ----------------------------------------------------------------------------
bool sub_6BA820(int a1)
{
  return G4_VCALL<int>(a1, 16) == 14;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA840  (binary VA: 0x6ba840)
// Original: sub_6BA840
// ----------------------------------------------------------------------------
uint32_t * sub_6BA840(uint32_t *a1)
{
  reinterpret_cast<PhysicsJetpackContext *>(a1)->PhysicsJetpackContext::~PhysicsJetpackContext();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA980  (binary VA: 0x6ba980)
// Original: sub_6BA980
// ----------------------------------------------------------------------------
uint32_t * sub_6BA980(uint32_t *a1)
{
  reinterpret_cast<PhysicsVTOLContext *>(a1)->PhysicsVTOLContext::~PhysicsVTOLContext();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA9A0  (binary VA: 0x6ba9a0)
// Original: sub_6BA9A0
// ----------------------------------------------------------------------------
int sub_6BA9A0(uint32_t *a1)
{
  return G4_VCALL<int>(a1, 20, a1[2]);
}

// ----------------------------------------------------------------------------
// Function: sub_6BA9C0  (binary VA: 0x6ba9c0)
// Original: sub_6BA9C0
// ----------------------------------------------------------------------------
int sub_6BA9C0(int a1, int a2)
{
  int result;

  result = 0;
  if ( (unsigned int)(a2 - 8) > 2 )
    return 2 - ((unsigned int)(a2 - 11) < 3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA9E0  (binary VA: 0x6ba9e0)
// Original: sub_6BA9E0
// ----------------------------------------------------------------------------
int sub_6BA9E0(int a1, int a2)
{
  int result;

  result = *(uint32_t *)(a1 + 32);
  if ( result != 0 )
    return (*(int (**)(uint32_t, uint32_t))(*(uint32_t *)result + 28))(*(uint32_t *)(a1 + 32), *(uint32_t *)(a2 + 8));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BAAC0  (binary VA: 0x6baac0)
// Original: sub_6BAAC0
// ----------------------------------------------------------------------------
int sub_6BAAC0(int a1, hkpEntity::Self *a2)
{
  return sub_6BAAD0((hkpUnaryAction::Self *)(a1 - 28), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6BAAD0  (binary VA: 0x6baad0)
// Original: sub_6BAAD0
// ----------------------------------------------------------------------------
int sub_6BAAD0(hkpUnaryAction::Self *a1, hkpEntity::Self *a2)
{
  return (int)(uintptr_t)(hkpUnaryAction::entityRemovedCallback(a1));
}

// ----------------------------------------------------------------------------
// Function: sub_6BAB30  (binary VA: 0x6bab30)
// Original: sub_6BAB30
// ----------------------------------------------------------------------------
void sub_6BAB30(uint32_t *a1)
{
  reinterpret_cast<PhysicsVTOLContext *>(a1)->PhysicsVTOLContext::~PhysicsVTOLContext();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6BAB90  (binary VA: 0x6bab90)
// Original: sub_6BAB90
// ----------------------------------------------------------------------------
void sub_6BAB90(uint32_t *a1)
{
  reinterpret_cast<PhysicsJetpackContext *>(a1)->PhysicsJetpackContext::~PhysicsJetpackContext();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6BABC0  (binary VA: 0x6babc0)
// Original: sub_6BABC0
// ----------------------------------------------------------------------------
void sub_6BABC0(uint32_t *a1)
{
  reinterpret_cast<PhysicsHelicopterContext *>(a1)->PhysicsHelicopterContext::~PhysicsHelicopterContext();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6BAC20  (binary VA: 0x6bac20)
// Original: sub_6BAC20
// ----------------------------------------------------------------------------
int sub_6BAC20(int a1)
{
  { sub_6BAC30((hkpUnaryAction::Self *)(a1 - 28)); return 0; }
}

// ----------------------------------------------------------------------------
// Function: sub_6BAC30  (binary VA: 0x6bac30)
// Original: sub_6BAC30
// ----------------------------------------------------------------------------
void sub_6BAC30(hkpUnaryAction::Self *a1)
{
  reinterpret_cast<PhysicsHavokBodyAction *>(a1)->PhysicsHavokBodyAction::~PhysicsHavokBodyAction();
}

// ----------------------------------------------------------------------------
// Function: sub_6BAF00  (binary VA: 0x6baf00)
// Original: sub_6BAF00
// ----------------------------------------------------------------------------
int sub_6BAF00(hkpAction::Self *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_6baf00)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6BAF60  (binary VA: 0x6baf60)
// Original: sub_6BAF60
// ----------------------------------------------------------------------------
int sub_6BAF60(const void *a1, void *a2, const void *a3_raw, void *a4)
{
  const uint8_t *a3 = static_cast<const uint8_t *>(a3_raw);
  int result;

  result = *(uint32_t *)(a3 + 4);
  switch ( result )
  {
    case 11:
      return G4_VCALL<int>(a2, 8, 11, a3, a4);
    case 12:
      if ( *(uint8_t *)(a3 + 165) != 0 )
        return G4_VCALL<int>(a2, 8, 12, a3, a4);
      break;
    case 10:
      return G4_VCALL<int>(a2, 8, 10, a3, a4);
    default:
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BB000  (binary VA: 0x6bb000)
// Original: sub_6BB000
// ----------------------------------------------------------------------------
int sub_6BB000(const void *a1, void *a2, const void *a3_raw, void *a4)
{
  const uint8_t *a3 = static_cast<const uint8_t *>(a3_raw);
  int result;

  result = *(uint32_t *)(a3 + 4);
  switch ( result )
  {
    case 11:
      if ( *(uint8_t *)(a3 + 164) != 0 )
        return G4_VCALL<int>(a2, 8, 11, a3, a4);
      break;
    case 13:
      return G4_VCALL<int>(a2, 8, 13, a3, a4);
    case 9:
      return G4_VCALL<int>(a2, 8, 9, a3, a4);
    default:
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BB0A0  (binary VA: 0x6bb0a0)
// Original: sub_6BB0A0
// ----------------------------------------------------------------------------
int sub_6BB0A0(const void *a1, void *a2, const void *a3_raw, void *a4)
{
  const uint8_t *a3 = static_cast<const uint8_t *>(a3_raw);
  int result;

  result = *(uint32_t *)(a3 + 4);
  switch ( result )
  {
    case 12:
      if ( *(uint8_t *)(a3 + 164) == 0 )
        return G4_VCALL<int>(a2, 8, 12, a3, a4);
      break;
    case 13:
      return G4_VCALL<int>(a2, 8, 13, a3, a4);
    case 8:
      return G4_VCALL<int>(a2, 8, 8, a3, a4);
    default:
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BB140  (binary VA: 0x6bb140)
// Original: sub_6BB140
// ----------------------------------------------------------------------------
int sub_6BB140(const void *a1, void *a2, const void *a3_raw, void *a4)
{
  const uint8_t *a3 = static_cast<const uint8_t *>(a3_raw);
  int result;

  result = *(uint32_t *)(a3 + 4);
  switch ( result )
  {
    case 14:
      return G4_VCALL<int>(a2, 8, 14, a3, a4);
    case 15:
      if ( *(uint8_t *)(a3 + 165) != 0 )
        return G4_VCALL<int>(a2, 8, 15, a3, a4);
      break;
    case 10:
      return G4_VCALL<int>(a2, 8, 10, a3, a4);
    default:
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BB1E0  (binary VA: 0x6bb1e0)
// Original: sub_6BB1E0
// ----------------------------------------------------------------------------
int sub_6BB1E0(const void *a1, void *a2, const void *a3_raw, void *a4)
{
  const uint8_t *a3 = static_cast<const uint8_t *>(a3_raw);
  int result;

  result = *(uint32_t *)(a3 + 4);
  switch ( result )
  {
    case 14:
      if ( *(uint8_t *)(a3 + 164) != 0 )
        return G4_VCALL<int>(a2, 8, 14, a3, a4);
      break;
    case 16:
      return G4_VCALL<int>(a2, 8, 16, a3, a4);
    case 9:
      return G4_VCALL<int>(a2, 8, 9, a3, a4);
    default:
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BB280  (binary VA: 0x6bb280)
// Original: sub_6BB280
// ----------------------------------------------------------------------------
int sub_6BB280(void *a1, void *a2, const void *a3_raw, void *a4)
{
  const uint8_t *a3 = static_cast<const uint8_t *>(a3_raw);
  int result;

  result = *(uint32_t *)(a3 + 4);
  switch ( result )
  {
    case 15:
      if ( *(uint8_t *)(a3 + 164) == 0 )
        return G4_VCALL<int>(a2, 8, 15, a3, a4);
      break;
    case 16:
      return G4_VCALL<int>(a2, 8, 16, a3, a4);
    case 8:
      return G4_VCALL<int>(a2, 8, 8, a3, a4);
    default:
      break;
  }
  return result;
}

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// ----------------------------------------------------------------------------
// Function: sub_6BB380  (binary VA: 0x6bb380)
// Original: sub_6BB380
// ----------------------------------------------------------------------------
int sub_6BB380(int a1, int a2)
{
  return (int)(uintptr_t)(sub_6BB390((hkpAction::Self *)(a1 - 28), a2));
}

// ----------------------------------------------------------------------------
// Function: sub_6BB390  (binary VA: 0x6bb390)
// Original: sub_6BB390
// ----------------------------------------------------------------------------
hkpAction::Self * sub_6BB390(hkpAction::Self *a1, int a2)
{
  hkpAction::Self *result;

  result = a1;
  if ( *((uint32_t *)a1 + 2) == 0 )
    return (hkpAction::Self *)hkpWorld::addAction(*(hkpWorld::Self **)(a2 + 8), a1);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BB700  (binary VA: 0x6bb700)
// Original: sub_6BB700
// ----------------------------------------------------------------------------
int sub_6BB700(hkpAction::Self *a1)
{
  int result;
  hkpWorld::Self *v2;

  result = *((uint32_t *)a1 + 6);
  if ( result != 0 )
  {
    v2 = *(hkpWorld::Self **)(result + 8);
    if ( v2 != nullptr && *((uint32_t *)a1 + 2) == 0 )
    {
      hkpWorld::lock(*(hkpWorld::Self **)(result + 8));
      hkpWorld::addAction(v2, a1);
      return hkpWorld::unlock(v2);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BB770  (binary VA: 0x6bb770)
// Original: sub_6BB770
// ----------------------------------------------------------------------------
hkpEntity::Self * sub_6BB770(int a1)
{
  hkpEntity::Self *result;
  uint8_t v2[13];

  result = *(hkpEntity::Self **)(*(uint32_t *)(a1 + 24) + 8);
  if ( result != nullptr )
    return (hkpEntity::Self *)hkpWorld::removeEntity((hkpWorld::Self *)v2, result, *(hkpWorld::Self **)(a1 + 24));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BB7B0  (binary VA: 0x6bb7b0)
// Original: sub_6BB7B0
// ----------------------------------------------------------------------------
hkpEntity::Self * sub_6BB7B0(int a1, hkpWorld::Self *a2)
{
  hkpEntity::Self *result;

  result = *(hkpEntity::Self **)(a1 + 24);
  if ( *((uint32_t *)result + 2) == 0 )
    return (hkpEntity::Self *)hkpWorld::addEntity(a2, result, 1);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BBC60  (binary VA: 0x6bbc60)
// Original: sub_6BBC60
// ----------------------------------------------------------------------------
int sub_6BBC60(int a1)
{
  return sub_6BBC70((hkpUnaryAction::Self *)(a1 - 28));
}

// ----------------------------------------------------------------------------
// Function: sub_6BBC70  (binary VA: 0x6bbc70)
// Original: sub_6BBC70
// ----------------------------------------------------------------------------
int sub_6BBC70(hkpUnaryAction::Self *a1)
{
  reinterpret_cast<PhysicsHavokBodyAction *>(a1)->PhysicsHavokBodyAction::~PhysicsHavokBodyAction();
  PhysicsHavokBodyAction::operator delete(a1, sizeof(PhysicsHavokBodyAction));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6BBCF0  (binary VA: 0x6bbcf0)
// Original: sub_6BBCF0
// ----------------------------------------------------------------------------
int sub_6BBCF0(int a1)
{
  if ( (uint8_t)sub_6D5970(a1 + 140) != 0 && (unsigned int)(*(uint32_t *)(a1 + 376) - 11) <= 2 )
    return sub_6BB7F0((uint32_t *)(a1 + 372));
  else
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6BBD60  (binary VA: 0x6bbd60)
// Original: sub_6BBD60
// ----------------------------------------------------------------------------
hkpUnaryAction::Self * sub_6BBD60(int a1, hkpEntity::Self ***a2)
{
  hkpEntity::Self *v2;
  int address;
  hkpUnaryAction::Self *v4;
  int v5;

  v2 = **a2;
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v4 = (hkpUnaryAction::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                           *(uint32_t *)(*(uint32_t *)address + 44),
                           36);
  v5 = *(uint32_t *)(a1 + 32);
  hkpUnaryAction::Construct(v4, v2, 0);
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2057828);
  *((uint32_t *)v4 + 7) = ((uint32_t)(uintptr_t)&off_205786C);
  *((uint32_t *)v4 + 8) = v5;
  if ( v2 != nullptr )
    hkpEntity::addEntityListener(v2, (char *)v4 + 28);
  return v4;
}

// ----------------------------------------------------------------------------
// Function: sub_6BCA10  (binary VA: 0x6bca10)
// Original: sub_6BCA10
// ----------------------------------------------------------------------------
int sub_6BCA10(int a1, float a2, uint32_t *a3, int a4, int a5)
{
  float v5; // xmm1_4
  int v6;
  __m128i v7;
  int v8;
  float v9; // xmm3_4
  float v10; // xmm2_4
  int result;
  int v12;
  char v13;
  float *v14;
  float *v15;
  float v16; // xmm2_4
  float v17; // xmm0_4
  bool v18;
  float v19; // xmm0_4
  int v20;
  int v21;
  float v22;
  bool v23;
  char v24;
  int v25;
  int v26;
  int v27;

  v5 = *(float *)(a4 + 4);
  v22 = 0.0;
  v6 = a3[6];
g4_m128_raw(v7) = *(unsigned int *)(v6 + 436);
  *(float *)g4_m128_ptr<int32_t>(v7) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v7) * *(float *)g4_m128_ptr<int32_t>(v7))
                                 + (float)(*(float *)(v6 + 432) * *(float *)(v6 + 432)))
                         + (float)(*(float *)(v6 + 440) * *(float *)(v6 + 440));
  if ( *(float *)g4_m128_ptr<int32_t>(v7) > 0.0 )
  {
    v8 = ((_mm_cvtsi128_si32(v7) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v7) >> 1));
    v9 = (float)(1.5 - (float)((float)(*(float *)&v8 * *(float *)&v8) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v7))))
       * *(float *)&v8;
    v10 = (float)(1.5 - (float)((float)(v9 * v9) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v7)))) * v9;
    v22 = *(float *)g4_m128_ptr<int32_t>(v7)
        * (float)(v10 * (float)(1.5 - (float)((float)(v10 * v10) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v7)))));
  }
  result = a3[7];
  if ( *(char *)(result + 32) <= 0 )
    goto LABEL_19;
  v25 = 0;
  v23 = *(uint8_t *)(a4 + 12) != 0;
  v26 = 0;
  v27 = 0;
  v24 = 0;
  v21 = 0;
  do
  {
    *(uint8_t *)(*(uint32_t *)(a5 + 140) + v21) = v23 && *(uint8_t *)(*(uint32_t *)(a1 + 8) + v27 + 8) != 0;
    v13 = 1;
    v14 = (float *)(*(uint32_t *)(a1 + 8) + v27);
    if ( v5 <= v14[1] )
      v13 = v24;
    v24 = v13;
    v15 = (float *)(v25 + *(uint32_t *)(a3[7] + 140));
    v16 = *v14 * v5;
    v17 = (float)((float)(v15[1] * *v15) * (float)-(float)(*v15 * *(float *)(a3[19] + v26 + 192))) * (float)(1.0 / a2);
    if ( fabs(v17) > v16 )
    {
      v18 = v17 > 0.0;
      v17 = *v14 * v5;
      if ( !v18 )
        v17 = -v16;
    }
    *(float *)(*(uint32_t *)a5 + 4 * v21) = v17;
    v27 += 12;
    v26 += 224;
    v25 += 40;
    ++v21;
    result = *(uint8_t *)(a3[7] + 32);
    v12 = (char)result;
  }
  while ( (char)result > v21 );
  if ( v24 != 0 )
  {
    v19 = *(float *)(a5 + 184);
    if ( v19 >= *(float *)(a1 + 20) || v22 < *(float *)(a1 + 24) )
    {
      if ( (char)result > 0 )
      {
        result = 0;
        v20 = 0;
        do
        {
          if ( v5 > *(float *)(*(uint32_t *)(a1 + 8) + v20 + 4) )
          {
            *(uint8_t *)(*(uint32_t *)(a5 + 140) + result) = 1;
            v12 = *(char *)(a3[7] + 32);
          }
          ++result;
          v20 += 12;
        }
        while ( v12 > result );
      }
    }
    else
    {
      *(float *)(a5 + 184) = v19 + a2;
    }
  }
  else
  {
LABEL_19:
    *(uint32_t *)(a5 + 184) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BCCF0  (binary VA: 0x6bccf0)
// Original: sub_6BCCF0
// ----------------------------------------------------------------------------
int sub_6BCCF0(uint32_t *a1)
{
  int v1;
  int v3;

  v1 = 0;
  if ( (unsigned int)(a1[1] - 14) <= 2 )
  {
    v3 = a1[33];
    if ( v3 == 0 || (*(uint8_t (**)(uint32_t))(*(uint32_t *)v3 + 12))(a1[33]) != 0 )
    {
      v1 = 1;
      if ( a1[34] != 0 )
        return sub_663A80();
    }
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_6BCD60  (binary VA: 0x6bcd60)
// Original: sub_6BCD60
// ----------------------------------------------------------------------------
int sub_6BCD60(uint32_t *a1)
{
  int v1;
  int v3;

  v1 = 0;
  if ( (unsigned int)(a1[1] - 11) <= 2 )
  {
    v3 = a1[33];
    if ( v3 == 0 || (*(uint8_t (**)(uint32_t))(*(uint32_t *)v3 + 12))(a1[33]) != 0 )
    {
      v1 = 1;
      if ( a1[34] != 0 )
        return sub_663A80();
    }
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_6BD6B0  (binary VA: 0x6bd6b0)
// Original: sub_6BD6B0
// ----------------------------------------------------------------------------
int sub_6BD6B0(int result, float *a2)
{
  float v2; // xmm2_4
  float v3; // xmm1_4
  float v4; // xmm0_4
  float v5; // xmm4_4
  float v6; // xmm5_4
  float v7; // xmm6_4
  float v8; // xmm5_4
  float v9; // xmm3_4
  float v10; // xmm5_4

  v2 = a2[2];
  v3 = -v2;
  v4 = a2[1];
  v5 = v3 * v3;
  v6 = v4 * v4;
  if ( fabs((float)(v3 * v3) + (float)(v4 * v4)) > 0.000001f )
  {
    v7 = 0.0;
    v2 = 0.0;
  }
  else
  {
    v4 = -*a2;
    v7 = v2 * v2;
    v6 = v4 * v4;
    v5 = 0.0;
    v3 = 0.0;
  }
  v8 = (float)(v6 + v7) + v5;
  if ( v8 != 0.0 )
  {
    v9 = 1.0 / fsqrt(v8);
    v10 = (float)((float)((float)(v8 * v9) * v9) + -3.0) * (float)(v9 * -0.5);
    v2 = v2 * v10;
    v3 = v3 * v10;
    v4 = v4 * v10;
  }
  *(float *)result = v2;
  *(uint32_t *)(result + 12) = -1287930578;
  *(float *)(result + 4) = v3;
  *(float *)(result + 8) = v4;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BD790  (binary VA: 0x6bd790)
// Original: sub_6BD790
// ----------------------------------------------------------------------------
int sub_6BD790(const void *a1, const void *a2, const void *a3_raw, float *a4)
{
  const uint8_t *a3 = static_cast<const uint8_t *>(a3_raw);
  int result;
  float v5; // xmm0_4
  float v6; // xmm1_4
  float v7; // xmm2_4
  float v8; // xmm3_4
  float v9; // xmm5_4
  float v10; // xmm3_4
  float v11; // xmm2_4
  float v12; // xmm1_4
  float v13; // xmm0_4
  float v14; // xmm3_4
  float v15; // xmm4_4
  float v16; // xmm3_4
  float v17; // xmm1_4
  float v18; // xmm4_4
  float v19; // xmm0_4
  float v20; // xmm0_4
  float v21; // xmm2_4
  float v22; // xmm0_4
  float v23; // xmm3_4
  float v24; // xmm1_4
  float v25; // xmm3_4
  float v26; // xmm0_4
  float v27; // xmm2_4
  float v28; // xmm1_4
  float v29; // xmm2_4
  float v30; // xmm3_4
  float v31; // xmm1_4
  float v32; // xmm6_4
  float v33; // xmm5_4
  float v34; // xmm4_4
  float v35; // xmm0_4
  float v36; // xmm7_4
  float v37; // xmm0_4
  float v38; // xmm0_4
  float v39; // xmm7_4
  float v40; // xmm0_4
  float v41; // xmm0_4
  float v42; // xmm7_4
  float v43; // xmm0_4
  float v44; // xmm0_4
  float v45; // xmm1_4
  float v46; // xmm0_4
  float v47; // xmm0_4
  float v48;
  float v49;
  float v50;
  float v51;
  float v52;
  float v53;
  float v54;
  float v55;
  float v56;
  float v57;
  float v58;
  float v59;
  float v60;
  float v61;
  float v62;
  float v63;
  float v64;
  float v65[3];
  float v68[3];
  float v71[4];
  alignas(16) float v75[4];
  alignas(16) float v76[4];
  alignas(16) uint32_t v77[55];

  result = sub_6634F0((int)(uintptr_t)(v77), (float *)(a3 + 48), (float *)(a3 + 64), (float *)(a3 + 8), (float *)(a3 + 20));
  if ( *(uint8_t *)(a3 + 166) != 0 )
  {
    if ( *(uint8_t *)(a3 + 164) != 0 )
    {
      v20 = 0.5 * *(float *)(a3 + 32);
      v59 = (float)-*(float *)(a3 + 8) * v20;
      v60 = (float)-*(float *)(a3 + 12) * v20;
      v61 = v20 * (float)-*(float *)(a3 + 16);
    }
    else
    {
      v61 = 0.0;
      v60 = 0.0;
      v59 = 0.0;
    }
    v65[0] = *(float *)&v77[16];
    v65[1] = *(float *)&v77[17];
    v65[2] = *(float *)&v77[18];
    sub_6645E0();
    v5 = v65[0];
    v68[0] = 0.0;
    v6 = v65[1];
    v68[1] = 0.0;
    v68[2] = 1.0;
    v71[0] = 0.0;
    v7 = v65[2];
    v71[1] = 0.0;
    v71[2] = 0.0;
    v71[3] = 1.0;
    v8 = (float)((float)(v6 * v6) + (float)(v5 * v5)) + (float)(v7 * v7);
    if ( v8 != 0.0 )
    {
      v9 = 1.0 / fsqrt(v8);
      v10 = (float)((float)((float)(v8 * v9) * v9) + -3.0) * (float)(v9 * -0.5);
      v5 = v65[0] * v10;
      v6 = v65[1] * v10;
      v7 = v65[2] * v10;
    }
    if ( v7 >= 0.999999f )
      goto LABEL_17;
    if ( v7 <= -0.999999f )
    {
      sub_6BD6B0((int)(uintptr_t)(v71), v65);
      v12 = v71[0];
      v13 = v71[1];
      v14 = v71[2];
      v15 = fsqrt((float)((float)(v13 * v13) + (float)(v12 * v12)) + (float)(v14 * v14));
    }
    else
    {
      v11 = fsqrt((float)(v7 + 1.0) + (float)(v7 + 1.0));
      v71[3] = v11 * 0.5;
      v12 = v6 * (float)(1.0 / v11);
      v13 = (float)-v5 * (float)(1.0 / v11);
      v14 = 0.0;
      v71[0] = v12;
      v71[1] = v13;
      v15 = fsqrt((float)(v13 * v13) + (float)(v12 * v12));
    }
    if ( fabs(v15) <= 0.000001f || v71[3] > 1.0 || v71[3] < -1.0 )
    {
LABEL_17:
      v17 = 0.0;
      v63 = 0.0;
      v16 = 0.0;
      v62 = *(float *)(a3 + 24);
      v53 = 0.0;
      v54 = 0.0;
      v58 = 1.0;
      v19 = 1.3962634f;
    }
    else
    {
      v48 = acosf(v71[3]);
      v63 = v48 + v48;
      v58 = v13 * (float)(1.0 / v15);
      v16 = v14 * (float)(1.0 / v15);
      v17 = v12 * (float)(1.0 / v15);
      v18 = fminf(fmaxf(fabs(v48 + v48) * 0.95492965f, 0.0), 1.0);
      v19 = (float)((float)(1.0 - v18) * 1.3962634f) + (float)(v18 * 1.7453293f);
      v62 = (float)((float)(*(float *)(a3 + 20) * v17) + (float)(*(float *)(a3 + 28) * v16))
          + (float)(v58 * *(float *)(a3 + 24));
      v54 = v62 * v17;
      v53 = v62 * v16;
      if ( fabs(v19) < 0.000001f )
        v19 = 0.87266463f;
    }
    v76[0] = v62;
    v76[1] = v19;
    v49 = v16;
    v76[2] = 1.7453293f;
    v76[3] = 1.7453293f;
    v64 = 0.0;
    sub_6629D0((float *)(a3 + 32), (unsigned int *)&v63, v76, &v64, 0);
    memset(v75, 0, 12);
    v75[3] = 1.0;
    v29 = v68[0];
    v30 = v68[2];
    v52 = v17 * (float)(v64 - v62);
    v31 = v68[1];
    v51 = v58 * (float)(v64 - v62);
    v50 = (float)(v64 - v62) * v49;
    v32 = v65[0];
    v33 = v65[1];
    v34 = v65[2];
    v35 = (float)((float)(v31 * v31) + (float)(v29 * v29)) + (float)(v30 * v30);
    if ( v35 != 0.0 )
    {
      v36 = 1.0 / fsqrt(v35);
      v37 = (float)((float)((float)(v35 * v36) * v36) + -3.0) * (float)(v36 * -0.5);
      v29 = v68[0] * v37;
      v31 = v68[1] * v37;
      v30 = v68[2] * v37;
    }
    v38 = (float)((float)(v65[1] * v65[1]) + (float)(v65[0] * v65[0])) + (float)(v65[2] * v65[2]);
    if ( v38 == 0.0 )
    {
      v55 = v65[2];
      v41 = v65[1];
      v56 = v65[1];
      v42 = v65[0];
      v57 = v65[0];
    }
    else
    {
      v39 = fsqrt(v38);
      v40 = (float)((float)((float)(v38 * (float)(1.0 / v39)) * (float)(1.0 / v39)) + -3.0)
          * (float)((float)(1.0 / v39) * -0.5);
      v57 = v65[0] * v40;
      v56 = v65[1] * v40;
      v55 = v40 * v65[2];
      v41 = v65[1] * v40;
      v42 = v57;
    }
    v43 = (float)((float)(v41 * v31) + (float)(v42 * v29)) + (float)(v55 * v30);
    if ( v43 < 0.999999f )
    {
      if ( v43 > -0.999999f )
      {
        v47 = fsqrt((float)(v43 + 1.0) + (float)(v43 + 1.0));
        v75[0] = (float)((float)(v55 * v31) - (float)(v56 * v30)) * (float)(1.0 / v47);
        v75[3] = v47 * 0.5;
        v75[1] = (float)((float)(v30 * v57) - (float)(v55 * v29)) * (float)(1.0 / v47);
        v75[2] = (float)((float)(v29 * v56) - (float)(v31 * v57)) * (float)(1.0 / v47);
      }
      else
      {
        sub_6BD6B0((int)(uintptr_t)(v75), v68);
        v32 = v65[0];
        v33 = v65[1];
        v34 = v65[2];
      }
    }
    result = v77[43];
    v44 = fminf(fmaxf(fabs(v63) * 1.9098593f, 0.0), 1.0);
    v45 = (float)((float)(1.0 - v44) * 0.2f) + (float)(v44 * 0.02f);
    v23 = (float)((float)(v54 - (float)(*(float *)(a3 + 20) - (float)(v32 * *(float *)v77[43]))) * v45) + v52;
    v46 = (float)((float)(v62 * v58) - (float)(*(float *)(a3 + 24) - (float)(v33 * *(float *)v77[43]))) * v45;
    v21 = (float)((float)(v53 - (float)(*(float *)(a3 + 28) - (float)(v34 * *(float *)v77[43]))) * v45) + v50;
    v24 = v59;
    v22 = v46 + v51;
  }
  else
  {
    v21 = 0.0;
    v22 = 0.0;
    v23 = 0.0;
    v61 = 0.0;
    v24 = 0.0;
    v60 = 0.0;
  }
  v25 = v23 + a4[4];
  v26 = v22 + a4[5];
  v27 = v21 + a4[6];
  a4[1] = v24 + a4[1];
  v28 = v60 + a4[2];
  a4[4] = v25;
  a4[5] = v26;
  a4[6] = v27;
  a4[2] = v28;
  a4[3] = v61 + a4[3];
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BE1D0  (binary VA: 0x6be1d0)
// Original: sub_6BE1D0
// ----------------------------------------------------------------------------
int sub_6BE1D0(const void *a1, const void *a2, const void *a3_raw, float *a4)
{
  const uint8_t *a3 = static_cast<const uint8_t *>(a3_raw);
  int result;
  float *v5;
  float v6; // xmm2_4
  float v7; // xmm1_4
  float v8; // xmm3_4
  float v9; // xmm2_4
  float v10; // xmm3_4
  float v11; // xmm6_4
  float v12; // xmm2_4
  __m128 v13;
  float v14; // xmm1_4
  float v15; // xmm5_4
  float v16; // xmm1_4
  float v17; // xmm0_4
  float v18; // xmm5_4
  float v19; // xmm3_4
  float v20; // xmm4_4
  float v21; // xmm3_4
  float v22; // xmm2_4
  float v23; // xmm3_4
  float v24; // xmm4_4
  float v25; // xmm1_4
  float v26; // xmm3_4
  float v27;
  float v28;
  float v29;
  float v30;
  float v31;
  float v32;
  float v33;
  float v34;
  float v35;
  float v36;
  union { alignas(8) int v37; uint8_t _g4_pad_v37[200]; };

  result = sub_6634F0((int)(uintptr_t)(&v37), (float *)(a3 + 48), (float *)(a3 + 64), (float *)(a3 + 8), (float *)(a3 + 20));
  v5 = *(float **)(a3 + 132);
  if ( v5 != nullptr )
  {
    result = (*(int (**)(uint32_t))(*(uint32_t *)v5 + 12))(*(uint32_t *)(a3 + 132));
    if ( (uint8_t)result != 0 )
    {
      v6 = *(float *)(*(uint32_t *)(a3 + 136) + 16);
      v7 = *(float *)(a3 + 32);
      v8 = v7 * v6;
      if ( v6 >= 0.000001f )
        v9 = v5[1];
      else
        v9 = v5[2];
      v10 = v8 * v9;
      v11 = *(float *)(a3 + 16);
      if ( fabs(v10) >= 0.000001f )
      {
        v12 = (float)(fsqrt(
                        (float)((float)(*(float *)(a3 + 144) * *(float *)(a3 + 144))
                              + (float)(*(float *)(a3 + 140) * *(float *)(a3 + 140)))
                      + (float)(*(float *)(a3 + 148) * *(float *)(a3 + 148)))
                    * v7)
            + v10;
      }
      else
      {
        v12 = fabs(v11);
g4_m128_raw(v13) = *(unsigned int *)(a3 + 16);
g4_m128_lane<int32_t>(v13, 0) = -(v11 < 0.0);
        v14 = (float)(v7 * v5[3])
            * COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v13, g4_m128_from<__m128>(0xBF800000)), 0) |g4_m128_lane<int32_t>(v13, 0) & 0x3F800000);
        if ( v12 >= v14 )
          v12 = fmaxf(-v12, v14);
      }
      v36 = *(float *)(a3 + 8);
      v35 = *(float *)(a3 + 64);
      v15 = -*(float *)(a3 + 12);
      v33 = *(float *)(a3 + 72);
      v34 = *(float *)(a3 + 68);
      v32 = *(float *)(a3 + 80);
      v30 = *(float *)(a3 + 88);
      v16 = (float)((float)(v34 * v15) + (float)(v35 * (float)-v36)) + (float)(v33 * (float)-v11);
      v31 = *(float *)(a3 + 84);
      v17 = (float)((float)(v31 * v15) + (float)(v32 * (float)-v36)) + (float)(v30 * (float)-v11);
      v29 = *(float *)(a3 + 96);
      v28 = *(float *)(a3 + 100);
      v27 = *(float *)(a3 + 104);
      v18 = (float)((float)(v15 * v28) + (float)((float)-v36 * v29)) + (float)((float)-v11 * v27);
      v19 = (float)((float)(v17 * v17) + (float)(v16 * v16)) + (float)(v18 * v18);
      if ( v19 != 0.0 )
      {
        v20 = 1.0 / fsqrt(v19);
        v21 = (float)((float)((float)(v19 * v20) * v20) + -3.0) * (float)(v20 * -0.5);
        v16 = v16 * v21;
        v17 = v17 * v21;
        v18 = v18 * v21;
      }
      v22 = v12 + a4[3];
      v23 = (float)((float)((float)((float)(*(float *)(a3 + 12) * 0.01f) * (float)(*(float *)(a3 + 12) * 0.01f))
                          + (float)((float)(v36 * 0.01f) * (float)(v36 * 0.01f)))
                  + (float)((float)(v11 * 0.01f) * (float)(v11 * 0.01f)))
          * v5[4];
      v24 = (float)(v5[5] * v23) * v16;
      v25 = (float)(v5[6] * v23) * v17;
      v26 = (float)(v23 * v5[7]) * v18;
      a4[1] = (float)((float)((float)(v35 * v24) + (float)(v32 * v25)) + a4[1]) + (float)(v29 * v26);
      a4[2] = (float)((float)((float)(v34 * v24) + (float)(v31 * v25)) + a4[2]) + (float)(v28 * v26);
      a4[3] = (float)((float)(v22 + (float)(v24 * v33)) + (float)(v25 * v30)) + (float)(v26 * v27);
      return (int)(uintptr_t)(a4);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BE560  (binary VA: 0x6be560)
// Original: sub_6BE560
// ----------------------------------------------------------------------------
int sub_6BE560(const void *a1, const void *a2, const void *a3_raw, float *a4)
{
  const uint8_t *a3 = static_cast<const uint8_t *>(a3_raw);
  int result;
  float *v5;
  float v6; // xmm2_4
  float v7; // xmm1_4
  float v8; // xmm3_4
  float v9; // xmm2_4
  float v10; // xmm3_4
  float v11; // xmm6_4
  float v12; // xmm2_4
  __m128 v13;
  float v14; // xmm1_4
  float v15; // xmm5_4
  float v16; // xmm1_4
  float v17; // xmm0_4
  float v18; // xmm5_4
  float v19; // xmm3_4
  float v20; // xmm4_4
  float v21; // xmm3_4
  float v22; // xmm2_4
  float v23; // xmm3_4
  float v24; // xmm4_4
  float v25; // xmm1_4
  float v26; // xmm3_4
  float v27;
  float v28;
  float v29;
  float v30;
  float v31;
  float v32;
  float v33;
  float v34;
  float v35;
  float v36;
  union { alignas(8) int v37; uint8_t _g4_pad_v37[200]; };

  result = sub_6634F0((int)(uintptr_t)(&v37), (float *)(a3 + 48), (float *)(a3 + 64), (float *)(a3 + 8), (float *)(a3 + 20));
  v5 = *(float **)(a3 + 132);
  if ( v5 != nullptr )
  {
    result = (*(int (**)(uint32_t))(*(uint32_t *)v5 + 12))(*(uint32_t *)(a3 + 132));
    if ( (uint8_t)result != 0 )
    {
      v6 = *(float *)(*(uint32_t *)(a3 + 136) + 16);
      v7 = *(float *)(a3 + 32);
      v8 = v7 * v6;
      if ( v6 >= 0.000001f )
        v9 = v5[1];
      else
        v9 = v5[2];
      v10 = v8 * v9;
      v11 = *(float *)(a3 + 16);
      if ( fabs(v10) >= 0.000001f )
      {
        v12 = (float)(fsqrt(
                        (float)((float)(*(float *)(a3 + 144) * *(float *)(a3 + 144))
                              + (float)(*(float *)(a3 + 140) * *(float *)(a3 + 140)))
                      + (float)(*(float *)(a3 + 148) * *(float *)(a3 + 148)))
                    * v7)
            + v10;
      }
      else
      {
        v12 = fabs(v11);
g4_m128_raw(v13) = *(unsigned int *)(a3 + 16);
g4_m128_lane<int32_t>(v13, 0) = -(v11 < 0.0);
        v14 = (float)(v7 * v5[3])
            * COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v13, g4_m128_from<__m128>(0xBF800000)), 0) |g4_m128_lane<int32_t>(v13, 0) & 0x3F800000);
        if ( v12 >= v14 )
          v12 = fmaxf(-v12, v14);
      }
      v36 = *(float *)(a3 + 8);
      v35 = *(float *)(a3 + 64);
      v15 = -*(float *)(a3 + 12);
      v33 = *(float *)(a3 + 72);
      v34 = *(float *)(a3 + 68);
      v32 = *(float *)(a3 + 80);
      v30 = *(float *)(a3 + 88);
      v16 = (float)((float)(v34 * v15) + (float)(v35 * (float)-v36)) + (float)(v33 * (float)-v11);
      v31 = *(float *)(a3 + 84);
      v17 = (float)((float)(v31 * v15) + (float)(v32 * (float)-v36)) + (float)(v30 * (float)-v11);
      v29 = *(float *)(a3 + 96);
      v28 = *(float *)(a3 + 100);
      v27 = *(float *)(a3 + 104);
      v18 = (float)((float)(v15 * v28) + (float)((float)-v36 * v29)) + (float)((float)-v11 * v27);
      v19 = (float)((float)(v17 * v17) + (float)(v16 * v16)) + (float)(v18 * v18);
      if ( v19 != 0.0 )
      {
        v20 = 1.0 / fsqrt(v19);
        v21 = (float)((float)((float)(v19 * v20) * v20) + -3.0) * (float)(v20 * -0.5);
        v16 = v16 * v21;
        v17 = v17 * v21;
        v18 = v18 * v21;
      }
      v22 = v12 + a4[3];
      v23 = (float)((float)((float)((float)(*(float *)(a3 + 12) * 0.01f) * (float)(*(float *)(a3 + 12) * 0.01f))
                          + (float)((float)(v36 * 0.01f) * (float)(v36 * 0.01f)))
                  + (float)((float)(v11 * 0.01f) * (float)(v11 * 0.01f)))
          * v5[4];
      v24 = (float)(v5[5] * v23) * v16;
      v25 = (float)(v5[6] * v23) * v17;
      v26 = (float)(v23 * v5[7]) * v18;
      a4[1] = (float)((float)((float)(v35 * v24) + (float)(v32 * v25)) + a4[1]) + (float)(v29 * v26);
      a4[2] = (float)((float)((float)(v34 * v24) + (float)(v31 * v25)) + a4[2]) + (float)(v28 * v26);
      a4[3] = (float)((float)(v22 + (float)(v24 * v33)) + (float)(v25 * v30)) + (float)(v26 * v27);
      return (int)(uintptr_t)(a4);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BEA80  (binary VA: 0x6bea80)
// Original: sub_6BEA80
// ----------------------------------------------------------------------------
int sub_6BEA80(uint32_t *a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_6bea80)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// ----------------------------------------------------------------------------
// Function: sub_6C4140  (binary VA: 0x6c4140)
// Original: sub_6C4140
// ----------------------------------------------------------------------------
uint32_t * sub_6C4140(uint32_t *a1)
{
  new (a1) PhysicsHelicopterStateFalling();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6C4160  (binary VA: 0x6c4160)
// Original: sub_6C4160
// ----------------------------------------------------------------------------
uint32_t * sub_6C4160(uint32_t *a1)
{
  new (a1) PhysicsHelicopterStateFlying();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6C4180  (binary VA: 0x6c4180)
// Original: sub_6C4180
// ----------------------------------------------------------------------------
int sub_6C4180(int a1, int a2)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2055630);
  *(uint32_t *)(a1 + 4) = *(uint32_t *)(a2 + 4);
  *(uint32_t *)(a1 + 8) = *(uint32_t *)(a2 + 8);
  *(uint32_t *)(a1 + 12) = *(uint32_t *)(a2 + 12);
  *(uint32_t *)(a1 + 16) = *(uint32_t *)(a2 + 16);
  *(uint32_t *)(a1 + 20) = *(uint32_t *)(a2 + 20);
  *(uint32_t *)(a1 + 24) = *(uint32_t *)(a2 + 24);
  *(uint32_t *)(a1 + 28) = *(uint32_t *)(a2 + 28);
  *(uint8_t *)(a1 + 32) = *(uint8_t *)(a2 + 32);
  *(uint32_t *)(a1 + 36) = *(uint32_t *)(a2 + 36);
  *(uint32_t *)(a1 + 40) = *(uint32_t *)(a2 + 40);
  *(uint32_t *)(a1 + 44) = *(uint32_t *)(a2 + 44);
  *(uint32_t *)(a1 + 48) = *(uint32_t *)(a2 + 48);
  *(uint32_t *)(a1 + 52) = *(uint32_t *)(a2 + 52);
  *(uint32_t *)(a1 + 56) = *(uint32_t *)(a2 + 56);
  *(uint32_t *)(a1 + 60) = *(uint32_t *)(a2 + 60);
  *(uint32_t *)(a1 + 64) = *(uint32_t *)(a2 + 64);
  *(uint32_t *)(a1 + 68) = *(uint32_t *)(a2 + 68);
  *(uint32_t *)(a1 + 72) = *(uint32_t *)(a2 + 72);
  *(uint8_t *)(a1 + 76) = *(uint8_t *)(a2 + 76);
  *(uint32_t *)(a1 + 80) = *(uint32_t *)(a2 + 80);
  *(uint32_t *)(a1 + 84) = *(uint32_t *)(a2 + 84);
  *(uint32_t *)(a1 + 88) = *(uint32_t *)(a2 + 88);
  *(uint32_t *)(a1 + 92) = *(uint32_t *)(a2 + 92);
  *(uint32_t *)(a1 + 96) = *(uint32_t *)(a2 + 96);
  *(uint32_t *)(a1 + 100) = *(uint32_t *)(a2 + 100);
  *(uint32_t *)(a1 + 104) = *(uint32_t *)(a2 + 104);
  *(uint32_t *)(a1 + 108) = *(uint32_t *)(a2 + 108);
  *(uint32_t *)(a1 + 112) = *(uint32_t *)(a2 + 112);
  *(uint32_t *)(a1 + 116) = *(uint32_t *)(a2 + 116);
  *(uint32_t *)(a1 + 120) = *(uint32_t *)(a2 + 120);
  *(uint32_t *)(a1 + 124) = *(uint32_t *)(a2 + 124);
  *(uint32_t *)(a1 + 128) = *(uint32_t *)(a2 + 128);
  *(uint32_t *)(a1 + 132) = *(uint32_t *)(a2 + 132);
  *(uint32_t *)(a1 + 136) = *(uint32_t *)(a2 + 136);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6C4280  (binary VA: 0x6c4280)
// Original: sub_6C4280
// ----------------------------------------------------------------------------
uint32_t * sub_6C4280(uint32_t *a1)
{
  new (a1) PhysicsHelicopterStateOnGround();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6C42A0  (binary VA: 0x6c42a0)
// Original: sub_6C42A0
// ----------------------------------------------------------------------------
uint32_t * sub_6C42A0(uint32_t *a1, uint32_t *a2)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2055690);
  a1[1] = a2[1];
  a1[2] = a2[2];
  a1[3] = a2[3];
  a1[4] = a2[4];
  a1[5] = a2[5];
  a1[6] = a2[6];
  a1[7] = a2[7];
  a1[8] = a2[8];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6C42F0  (binary VA: 0x6c42f0)
// Original: sub_6C42F0
// ----------------------------------------------------------------------------
uint32_t * sub_6C42F0(uint32_t *a1, uint32_t *a2)
{
  uint32_t *result;

  result = a2;
  if ( a2 != nullptr )
  {
    a1[1] = a2[5];
    a1[2] = a2[6];
    a1[3] = a2[7];
    a1[4] = a2[13];
    a1[5] = a2[14];
    a1[6] = a2[16];
    a1[7] = a2[15];
    result = (uint32_t *)a2[17];
    a1[8] = (uint32_t)(uintptr_t)(result);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6C4330  (binary VA: 0x6c4330)
// Original: sub_6C4330
// ----------------------------------------------------------------------------
uint32_t * sub_6C4330(uint32_t *a1, int a2, int a3)
{
  new (a1) PhysicsHelicopterContext(
      reinterpret_cast<PhysicsStateManager *>(static_cast<uintptr_t>(a2)),
      static_cast<PhysicsStateType>(a3));
  return a1;
}



// ============================================================================
// Address:   0x6c4360 (size: 392 bytes)
// Symbol:    sub_6C4360
// Demangled: sub_6C4360
// ============================================================================
int (**sub_6C4360(int a1))(int)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) PhysicsHelicopterContextInput();
  return (int (**)(int))(uintptr_t)(&off_20556C8);
}
// ----------------------------------------------------------------------------
// Function: sub_6C4530  (binary VA: 0x6c4530)
// Original: sub_6C4530
// ----------------------------------------------------------------------------
uint32_t * sub_6C4530(uint32_t *a1)
{
  new (a1) PhysicsHelicopterContextOutput();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6C45B0  (binary VA: 0x6c45b0)
// Original: sub_6C45B0
// ----------------------------------------------------------------------------
uint32_t * sub_6C45B0(uint32_t *a1)
{
  new (a1) PhysicsJetpackStateFalling();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6C4600  (binary VA: 0x6c4600)
// Original: sub_6C4600
// ----------------------------------------------------------------------------
int64_t sub_6C4600(int64_t a1, float a2)
{
  int64_t result; // rax

  result = a1;
  if ( *(uint8_t *)a1 != 0 )
  {
    *(float *)(HIDWORD(a1) + 8) = (float)((float)(1.0 - a2) * *(float *)(HIDWORD(a1) + 8))
                                + (float)((float)(*(float *)(HIDWORD(a1) + 8) - *(float *)(a1 + 4)) * a2);
    *(uint32_t *)(a1 + 4) = 0;
    *(uint8_t *)a1 = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6C4650  (binary VA: 0x6c4650)
// Original: sub_6C4650
// ----------------------------------------------------------------------------
int sub_6C4650(int a1, char a2, float a3, int a4, float a5)
{
  int result;
  float v6; // xmm3_4
  float v7; // xmm1_4

  result = a1;
  if ( a2 != 0 )
  {
    v6 = *(float *)(a4 + 8);
    v7 = a3 - v6;
    if ( (float)(a3 - v6) > 0.0 )
    {
      if ( *(uint8_t *)a1 != 0 )
      {
        *(float *)(a4 + 8) = v6 - *(float *)(a1 + 4);
        *(uint8_t *)a1 = 0;
        *(uint32_t *)(a1 + 4) = 0;
        v7 = a3 - *(float *)(a4 + 8);
      }
      *(float *)(a1 + 4) = v7;
      *(float *)(a4 + 8) = a3;
      *(uint8_t *)a1 = 1;
    }
  }
  else if ( *(uint8_t *)a1 != 0 )
  {
    *(float *)(a4 + 8) = (float)((float)(1.0 - a5) * *(float *)(a4 + 8))
                       + (float)((float)(*(float *)(a4 + 8) - *(float *)(a1 + 4)) * a5);
    *(uint32_t *)(a1 + 4) = 0;
    *(uint8_t *)a1 = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6C46F0  (binary VA: 0x6c46f0)
// Original: sub_6C46F0
// ----------------------------------------------------------------------------
uint32_t * sub_6C46F0(uint32_t *a1, uint32_t *a2)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2055750);
  a1[1] = a2[1];
  a1[2] = a2[2];
  a1[3] = a2[3];
  a1[4] = a2[4];
  a1[5] = a2[5];
  a1[6] = a2[6];
  a1[7] = a2[7];
  a1[8] = a2[8];
  a1[9] = a2[9];
  a1[10] = a2[10];
  a1[11] = a2[11];
  a1[12] = a2[12];
  a1[13] = a2[13];
  a1[14] = a2[14];
  a1[15] = a2[15];
  a1[16] = a2[16];
  a1[17] = a2[17];
  a1[18] = a2[18];
  a1[19] = a2[19];
  a1[20] = a2[20];
  a1[21] = a2[21];
  a1[22] = a2[22];
  a1[23] = a2[23];
  a1[24] = a2[24];
  a1[25] = a2[25];
  a1[26] = a2[26];
  a1[27] = a2[27];
  a1[28] = a2[28];
  a1[29] = a2[29];
  a1[30] = a2[30];
  a1[31] = a2[31];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6C47D0  (binary VA: 0x6c47d0)
// Original: sub_6C47D0
// ----------------------------------------------------------------------------
uint32_t * sub_6C47D0(uint32_t *a1)
{
  new (a1) PhysicsJetpackStateOnGround();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6C47F0  (binary VA: 0x6c47f0)
// Original: sub_6C47F0
// ----------------------------------------------------------------------------
uint32_t * sub_6C47F0(uint32_t *a1, uint32_t *a2)
{
  *a1 = (uint32_t)(uintptr_t)(&off_20557B0);
  a1[1] = a2[1];
  a1[2] = a2[2];
  a1[3] = a2[3];
  a1[4] = a2[4];
  a1[5] = a2[5];
  a1[6] = a2[6];
  a1[7] = a2[7];
  a1[8] = a2[8];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6C4880  (binary VA: 0x6c4880)
// Original: sub_6C4880
// ----------------------------------------------------------------------------
uint32_t * sub_6C4880(uint32_t *a1, int a2, int a3)
{
  new (a1) PhysicsJetpackContext(
      reinterpret_cast<PhysicsStateManager *>(static_cast<uintptr_t>(a2)),
      static_cast<PhysicsStateType>(a3));
  return a1;
}



// ============================================================================
// Address:   0x6c48b0 (size: 416 bytes)
// Symbol:    sub_6C48B0
// Demangled: sub_6C48B0
// ============================================================================
int (**sub_6C48B0(int a1))(int)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) PhysicsJetpackContextInput();
  return (int (**)(int))(uintptr_t)(&off_20557E8);
}
// ----------------------------------------------------------------------------
// Function: sub_6C4AB0  (binary VA: 0x6c4ab0)
// Original: sub_6C4AB0
// ----------------------------------------------------------------------------
uint32_t * sub_6C4AB0(uint32_t *a1)
{
  new (a1) PhysicsJetpackContextOutput();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6C4EA0  (binary VA: 0x6c4ea0)
// Original: sub_6C4EA0
// ----------------------------------------------------------------------------
uint32_t * sub_6C4EA0(uint32_t *a1, int a2, int a3)
{
  new (a1) PhysicsVTOLContext(
      reinterpret_cast<PhysicsStateManager *>(static_cast<uintptr_t>(a2)),
      static_cast<PhysicsStateType>(a3));
  return a1;
}



// ============================================================================
// Address:   0x6c4ed0 (size: 768 bytes)
// Symbol:    sub_6C4ED0
// Demangled: sub_6C4ED0
// ============================================================================
int (**sub_6C4ED0(int a1))(int)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) PhysicsVTOLContextInput();
  return (int (**)(int))(uintptr_t)(&off_20556C8);
}
// ----------------------------------------------------------------------------
// Function: sub_6C51D0  (binary VA: 0x6c51d0)
// Original: sub_6C51D0
// ----------------------------------------------------------------------------
uint32_t * sub_6C51D0(uint32_t *a1)
{
  new (a1) PhysicsVTOLContextOutput();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6CADA0  (binary VA: 0x6cada0)
// Original: sub_6CADA0
// ----------------------------------------------------------------------------
uint32_t * sub_6CADA0(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_20558E8);
  a1[1] = -65535;
  a1[2] = 0;
  a1[3] = 0;
  a1[4] = 0x80000000;
  a1[6] = 0;
  a1[5] = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6CB360  (binary VA: 0x6cb360)
// Original: sub_6CB360
// ----------------------------------------------------------------------------
int sub_6CB360(hkpUnaryAction::Self *a1, hkpEntity::Self *a2, int a3)
{
  int result;

  hkpUnaryAction::Construct(a1, a2, 0);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2057828);
  *((uint32_t *)a1 + 7) = ((uint32_t)(uintptr_t)&off_205786C);
  result = a3;
  *((uint32_t *)a1 + 8) = a3;
  if ( a2 != nullptr )
    return hkpEntity::addEntityListener(a2, (char *)a1 + 28);
  return result;
}



// ============================================================================
// Address:   0x6cb3d0 (size: 88 bytes)
// Symbol:    sub_6CB3D0
// Demangled: sub_6CB3D0
// ============================================================================
int (**sub_6CB3D0(uint32_t *a1, int a2))(int)
{
  *a1 = ((uint32_t)(uintptr_t)&off_20553A8);
  hkStringPtr::Construct(); /* 0x15633b0 hkFinishLoadedObjectFlag ctor is a no-op */
  *a1 = ((uint32_t)(uintptr_t)&off_2057828);
  a1[8] = 0;
  a1[7] = ((uint32_t)(uintptr_t)&off_205786C);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_205786C));
}
// ----------------------------------------------------------------------------
// Function: sub_6CD2A0  (binary VA: 0x6cd2a0)
// Original: sub_6CD2A0
// ----------------------------------------------------------------------------
int * sub_6CD2A0(const void *a1_raw, const void *a2, const void *a3_ptr, float *a4)
{
  int a3 = (int)(uintptr_t)a3_ptr;
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int v4;
  int *result;
  int v6;
  float v7; // xmm1_4
  float v8; // xmm1_4
  float v9; // xmm0_4
  float v10; // xmm1_4
  float v11; // xmm3_4
  float v12; // xmm0_4
  float v13; // xmm2_4
  float v14; // xmm0_4
  float v15; // xmm0_4
  float v16; // xmm2_4
  float v17; // xmm4_4
  float v18; // xmm5_4
  float v19; // xmm4_4
  float v20; // xmm7_4
  long double v21; // fst7
  float v22; // xmm5_4
  float v23; // xmm3_4
  float v24; // xmm1_4
  float v25; // xmm5_4
  int v26;
  float v27; // xmm7_4
  float v28; // xmm4_4
  float v29; // xmm4_4
  char v30; // di
  float v31; // xmm0_4
  float v32; // xmm1_4
  float v33; // xmm0_4
  float v34; // xmm1_4
  float v35; // xmm0_4
  float v36; // xmm1_4
  float v37; // xmm0_4
  long double v38; // fst7
  float v39; // xmm3_4
  float v40; // xmm2_4
  float v41; // xmm0_4
  int64_t v42; // xmm1_8
  float v43; // xmm3_4
  int v44;
  __m128 v45;
  __m128 v46;
  __m128 v47;
  float v48; // xmm0_4
  __m128 v49;
  float v50; // xmm0_4
  float v51; // xmm1_4
  float v52; // xmm2_4
  char v53;
  float v54; // xmm2_4
  float v55; // xmm0_4
  float v56; // xmm0_4
  __m128 v57;
  float v58; // xmm1_4
  float *v59;
  float v60; // xmm1_4
  float v61; // xmm0_4
  float v62; // xmm1_4
  float v63; // xmm0_4
  float v64; // xmm4_4
  float v65; // xmm3_4
  float v66; // xmm2_4
  float v67; // xmm1_4
  float v68; // xmm6_4
  float v69; // xmm0_4
  float v70; // xmm5_4
  float v71; // xmm0_4
  float v72; // xmm0_4
  float v73; // xmm5_4
  float v74; // xmm7_4
  float v75; // xmm0_4
  float v76; // xmm2_4
  float v77; // xmm1_4
  float v78; // xmm4_4
  float v79; // xmm0_4
  float v80; // xmm3_4
  float v81; // xmm2_4
  float v82; // xmm6_4
  float v83; // xmm2_4
  float v84; // xmm6_4
  float v85; // xmm4_4
  float v86; // xmm5_4
  float v87; // xmm6_4
  float v88; // xmm2_4
  float v89; // xmm2_4
  float v90; // xmm7_4
  float v91; // xmm2_4
  float v92; // xmm3_4
  float v93; // xmm1_4
  float v94; // xmm0_4
  float v95; // xmm0_4
  float v96; // xmm2_4
  float v97; // xmm0_4
  __m128 v98;
  float v99; // xmm3_4
  __m128 v100;
  __m128 v101;
  int v102;
  __m128 v103;
  float v104; // xmm2_4
  __m128 v105;
  float v106; // xmm2_4
  float v107; // xmm0_4
  float v108; // xmm1_4
  float v109;
  float v110; // xmm2_4
  float v111; // xmm6_4
  float v112; // xmm3_4
  float v113; // xmm0_4
  float v114; // xmm5_4
  float v115; // xmm4_4
  float v116; // xmm3_4
  float v117; // xmm1_4
  float v118; // xmm5_4
  float v119; // xmm0_4
  float v120; // xmm2_4
  float v121; // xmm0_4
  float v122; // xmm1_4
  float v123; // xmm2_4
  float v124; // xmm5_4
  float v125; // xmm2_4
  float v126; // xmm0_4
  float v127; // xmm1_4
  float v128; // xmm0_4
  float v129; // xmm3_4
  float v130; // xmm5_4
  float v131; // xmm4_4
  float v132; // xmm0_4
  float v133; // xmm6_4
  float v134; // xmm7_4
  float v135; // xmm2_4
  float v136; // xmm1_4
  float v137; // xmm2_4
  float v138; // xmm1_4
  float v139; // xmm2_4
  float v140; // xmm1_4
  float v141; // xmm1_4
  float v142; // xmm1_4
  float v143; // xmm2_4
  float v144; // xmm4_4
  float v145; // xmm4_4
  __m128 v146;
  __m128 v147;
  __m128 v148;
  __m128 v149;
  __m128 v150;
  __m128 v151;
  float v152; // xmm6_4
  float v153; // xmm6_4
  float v154; // xmm4_4
  float v155; // xmm3_4
  float v156; // xmm5_4
  float v157; // xmm0_4
  float v158; // xmm1_4
  float v159; // xmm0_4
  float v160; // xmm2_4
  float v161; // xmm5_4
  float v162; // xmm4_4
  float v163; // xmm0_4
  float v164; // xmm1_4
  float v165; // xmm0_4
  float v166; // xmm1_4
  float v167; // xmm6_4
  float v168; // xmm2_4
  float v169; // xmm1_4
  float v170; // xmm6_4
  float v171; // xmm3_4
  float v172; // xmm6_4
  float v173; // xmm7_4
  float v174; // xmm6_4
  float v175; // xmm6_4
  float v176; // xmm0_4
  float v177; // xmm0_4
  float v178; // xmm0_4
  float v179; // xmm7_4
  float v180; // xmm0_4
  float v181; // xmm3_4
  float v182; // xmm2_4
  float v183; // xmm1_4
  int v184;
  float v185; // xmm2_4
  int v186; // xmm5_4
  int v187;
  int v188;
  float i;
  int v190;
  int v191;
  int v192;
  float v193; // xmm1_4
  float v194; // xmm2_4
  float v195; // xmm1_4
  char v196; // di
  char v197;
  float v198; // xmm1_4
  char v199;
  float v200; // xmm3_4
  float v201; // xmm2_4
  float v202; // xmm2_4
  int v203;
  uint32_t *v204;
  uint32_t *v205;
  int v206;
  int v207;
  int v208;
  int v209;
  uint32_t *v210;
  uint32_t *v211;
  float v212; // xmm1_4
  uint32_t *v213;
  __m128 v214;
  __m128 v215;
  __m128 v216;
  __m128 v217;
  float v218;
  float v219;
  float v220;
  float v221;
  float v222;
  alignas(8) double v223;
  float v224;
  alignas(8) double v225;
  float v226;
  float v227;
  float v228;
  float v229;
  float v230;
  float v231;
  float v232;
  float v233;
  float v234;
  int v235;
  float v236;
  float v237;
  float v238;
  float v239;
  float v240;
  float v241;
  float v242;
  float v243;
  float v244;
  float v245;
  float v246;
  float v247;
  float v248;
  int v249;
  float v250;
  float v251;
  float v252;
  bool v253;
  float v254;
  float v255;
  float v256;
  char v257;
  int v258;
  float v259;
  float v260;
  float v261;
  float v262;
  float v263;
  float v264;
  float v265;
  float v266;
  float v267;
  float v268;
  float v269;
  float v270;
  float v271;
  float v272;
  float v273;
  float v274;
  float v275;
  float v276;
  int v277;
  float v278;
  float v279;
  float v280;
  float v281;
  float v282;
  float v283;
  float v284;
  alignas(8) double v285;
  float v286;
  float v287;
  float v288;
  float v289;
  char v290;
  float v291;
  int v292;
  float v293;
  float v294;
  float v295;
  float v296;
  float v297;
  uint32_t *v298;
  float v299;
  float v300;
  float v301;
  float v302;
  int v303;
  int v304;
  float v305;
  float v306;
  float v307;
  float v308;
  float v309;
  int v310;
  float v311;
  float v312;
  float v313;
  float v314;
  float v315;
  float v316;
  float v317[3];
  float v320[3];
  float v323[3];
  alignas(16) g4_int128_t v326;
  float v327[4];
  alignas(16) g4_int128_t v331;
  struct alignas(4) VecOrParams {
    float f0;
    float f1;
    int i2;
    int i3;
  } v332;
  struct alignas(4) QueryCollideRayBuf {
    float v336;
    float v337;
    float v338;
    int v339;
    int v340;
    int v341;
    int v342;
    float v343;
    int v344;
    int v345;
    float v346;
  } ray;
  alignas(16) float v347[55];

  v4 = a3;
  result = (int *)sub_6634F0(v347, a3 + 48, a3 + 64, a3 + 8, a3 + 20);
  v6 = *(uint32_t *)(a3 + 132);
  v304 = v6;
  if ( v6 == 0 )
    return result;
  result = (int *)G4_VCALL<int>(v6, 12);
  if ( (uint8_t)(uintptr_t)(result) == 0 )
    return result;
  v7 = *(float *)(*(uint32_t *)(a3 + 136) + 12);
  v277 = *(uint32_t *)(a3 + 136);
  v285 = -1.0;
  if ( v7 >= 0.0 )
    v285 = 1.0;
  v253 = true;
  v8 = fabs(v7);
  v9 = pow(v8, 1.6180000305175781) * v285;
  v281 = v9;
  if ( fabs(*(float *)(v277 + 16)) < 0.000001f )
    v253 = v8 >= 0.000001f;
  v317[0] = v347[16];
  v317[1] = v347[17];
  v317[2] = v347[18];
  sub_6645E0();
  v10 = *(float *)(a3 + 152);
  v320[0] = 0.0;
  v11 = *(float *)(a3 + 156);
  v320[1] = 0.0;
  v320[2] = 1.0;
  v12 = (float)(v11 * v11) + (float)(v10 * v10);
  if ( v12 != 0.0 )
  {
    v13 = 1.0 / fsqrt(v12);
    v14 = (float)((float)((float)(v12 * v13) * v13) + -3.0) * (float)(v13 * -0.5);
    v10 = v10 * v14;
    v11 = v11 * v14;
  }
  v15 = *(float *)(a3 + 8);
  v16 = *(float *)(a3 + 12);
  v267 = *(float *)(a3 + 16);
  v17 = (float)(v16 * v16) + (float)(v15 * v15);
  if ( v17 != 0.0 )
  {
    v18 = 1.0 / fsqrt(v17);
    v19 = (float)((float)((float)(v17 * v18) * v18) + -3.0) * (float)(v18 * -0.5);
    v15 = v15 * v19;
    v16 = v16 * v19;
  }
  v305 = v317[2];
  if ( v317[2] <= -0.000001f )
  {
    v15 = -v15;
    v16 = -v16;
  }
  v228 = 0.5 * *(float *)(*(uint32_t *)(a3 + 136) + 8);
  v218 = sinf(v228);
  v232 = v218;
  v219 = cosf(v228);
  v20 = -(float)(v232 * v11);
  v286 = (float)((float)-(float)((float)(v232 * v10) * v232) - (float)((float)(v232 * v10) * v232))
       + (float)(v10 + (float)(v20 * (float)(v219 + v219)));
  v229 = (float)((float)((float)(v219 + v219) * (float)(v232 * v10)) + v11) + (float)((float)(v232 + v232) * v20);
  v21 = cos(*(float *)(v304 + 72));
  v23 = (float)(v286 * v15) + (float)(v229 * v16);
  v24 = 1.0;
  if ( v23 <= 1.0 )
  {
    v26 = v304;
    v22 = v21;
    v24 = (float)(fmaxf(v23, v22) - v22) / (float)(1.0 - v22);
    v25 = (float)(1.0 - v24) * *(float *)(v304 + 68);
  }
  else
  {
    v25 = 0.0;
    v26 = v304;
  }
  v266 = *(float *)(v26 + 64);
  v233 = (float)(v266 * v24) + v25;
  v27 = sin((float)(v281 * v233));
  v287 = v286 * v27;
  v279 = v27 * v229;
  v28 = cos((float)(v281 * v233));
  v276 = v28;
  v29 = (float)(v16 * v16) + (float)(v15 * v15);
  if ( v23 >= 0.0 || (v30 = 1, v29 <= 25.0) )
    v30 = 0;
  v288 = v317[1];
  v293 = v317[0];
  v262 = v317[1];
  v264 = v317[0];
  v31 = (float)(v317[0] * v317[0]) + (float)(v288 * v288);
  v299 = v31;
  if ( v31 != 0.0 )
  {
    v32 = 1.0 / fsqrt(v31);
    v33 = (float)((float)((float)(v31 * v32) * v32) + -3.0) * (float)(v32 * -0.5);
    v264 = v317[0] * v33;
    v262 = v33 * v317[1];
  }
  v34 = v287;
  v271 = (float)(v287 * v287) + (float)(v279 * v279);
  v35 = v27 * v229;
  if ( v271 != 0.0 )
  {
    v36 = fsqrt(v271);
    v37 = (float)((float)((float)(v271 * (float)(1.0 / v36)) * (float)(1.0 / v36)) + -3.0)
        * (float)((float)(1.0 / v36) * -0.5);
    v34 = v287 * v37;
    v35 = v37 * v279;
  }
  v38 = acos(fminf(fmaxf(-1.0, v317[2]), 1.0));
  v40 = v266;
  if ( v30 != 0 )
    v40 = v233;
  v41 = fmaxf((float)(v35 * v262) + (float)(v34 * v264), 0.0);
  *(double *)&v42 = -1.0;
  v39 = v38;
  v43 = (float)((float)(v39 / v40) + (float)(fminf(v41, 1.0) * v281)) * 0.5;
  if ( v43 >= 0.0 )
    *(double *)&v42 = 1.0;
  v225 = *(double *)&v42;
  v223 = pow(fabs(v43), 1.6180000305175781);
  v44 = v304;
g4_m128_lane<int32_t>(v45, 0) = *(uint32_t *)(v304 + 12);
g4_m128_raw(v46) =g4_m128_lane<uint32_t>(v45, 0);
g4_m128_lane<float>(v46, 0) =g4_m128_lane<float>(v45, 0) - fsqrt(v29);
g4_m128_raw(v47) = 0;
  v48 = v223 * v225;
g4_m128_lane<float>(v47, 0) = fmaxf(0.0,g4_m128_lane<float>(v46, 0));
  v49 = _mm_cmpgt_ss(v46, v45);
  v50 = v48 * *(float *)(v304 + 16);
g4_m128_lane<int32_t>(v49, 0) =g4_m128_lane<uint32_t>(_mm_andnot_ps(v49, v47), 0) |g4_m128_lane<int32_t>(v45, 0) &g4_m128_lane<int32_t>(v49, 0);
  v51 = *(float *)(a3 + 32);
  v52 =g4_m128_lane<float>(v49, 0) / v51;
  if ( v52 >= v50 )
  {
    v44 = v304;
    v52 = fmaxf(-v52, v50);
  }
  v53 = *(uint8_t *)(v44 + 140);
  v265 = (float)(v264 * v51) * v52;
  v263 = v52 * (float)(v262 * v51);
  v54 = 0.0;
  if ( v53 == 0 )
    v54 = *(float *)(v44 + 20);
  v55 = *(float *)(v277 + 16);
  if ( v55 < 0.000001f )
    v54 = *(float *)(v304 + 24);
  if ( v53 != 0 )
    v56 = *(float *)(v304 + 24) * 0.5 * (float)-v51;
  else
    v56 = (float)(v55 * v51) * v54;
  if ( fabs(v56) < 0.000001f
    && (v57 = _mm_cmplt_ss(g4_m128_from<__m128>(LODWORD(v267)), g4_m128_from<__m128>(0LL)),
        v58 = (float)(v51 * *(float *)(v304 + 28))
            * COERCE_FLOAT(COERCE_UNSIGNED_INT(g4_m128_lane<float>(_mm_andnot_ps(v57, g4_m128_from<__m128>(0xBF800000)), 0)) |g4_m128_lane<int32_t>(v57, 0) & 0x3F800000),
        (v56 = fabs(v267)) >= v58) )
  {
    v56 = fmaxf(-v56, v58);
    v59 = (float *)v304;
    if ( *(uint8_t *)(a3 + 165) == 0 )
      goto LABEL_36;
  }
  else
  {
    v59 = (float *)v304;
    if ( *(uint8_t *)(a3 + 165) == 0 )
    {
LABEL_36:
      v60 = v59[33];
      v237 = 0.0;
      v238 = 0.0;
      goto LABEL_37;
    }
  }
  v296 = v59[34];
  v248 = v59[10];
  v256 = v59[9];
  v252 = v59[8];
  sub_6645E0();
  v184 = *(uint32_t *)(a3 + 36);
  v235 = *(uint32_t *)(a3 + 40);
  v226 = *(float *)(a3 + 44) - v256;
  sub_6645E0();
  v185 = v296 + *(float *)(a3 + 44);
  v186 = *(uint32_t *)(a3 + 40);
  ray.v341 = *(uint32_t *)(a3 + 36);
  ray.v345 = v235;
  ray.v342 = v186;
  ray.v337 = 0.0;
  ray.v343 = v185;
  ray.v338 = 0.0;
  ray.v346 = v226;
  LOBYTE(ray.v339) = 0;
  ::new (&ray) PhysicsWorld::QueryCollideRay;
  ray.v340 = 0;
  ray.v344 = v184;
  v332.f0 = 0.0;
  v332.f1 = 0.0;
  v332.i2 = 0;
  v187 = sub_6645E0();
  if ( G4_VCALL<uint8_t>(v187, 52, &ray, &v332) == 0 )
  {
LABEL_151:
    v198 = 0.0;
    v275 = v332.f1;
    v284 = v332.f0;
    v257 = 0;
    v201 = 0.0;
    goto LABEL_152;
  }
  v284 = v332.f0;
  v275 = v332.f1;
  v310 = 1022611261 * (((int32_t)(LODWORD(v332.f1) - LODWORD(v332.f0))) >> 2);
  if ( v310 <= 0 )
  {
    v198 = 0.0;
    v257 = 0;
    v201 = 0.0;
    goto LABEL_152;
  }
  v188 = 0;
  v301 = 1000000.0;
  v290 = 0;
  for ( i = v332.f0; ; i = v332.f0 )
  {
    v190 = 84 * v188;
    v191 = *(uint32_t *)(LODWORD(i) + 84 * v188 + 4);
    if ( v191 != 0 )
    {
      v192 = G4_VCALL<int>(v191, 8);
      v193 = *(float *)(LODWORD(v332.f0) + v190 + 76);
      if ( v301 > v193 && (v192 & 0x100) == 0 )
      {
        if ( v296 <= v193 )
        {
          v258 = LODWORD(v332.f0) + v190;
          v301 = *(float *)(LODWORD(v332.f0) + v190 + 76);
LABEL_136:
          v290 = 1;
          goto LABEL_137;
        }
        if ( (*(uint8_t (**)(uint32_t))(**(uint32_t **)(LODWORD(v332.f0) + v190 + 4) + 228))(*(uint32_t *)(LODWORD(v332.f0) + v190 + 4)) != 0 )
        {
          v258 = LODWORD(v332.f0) + v190;
          v301 = *(float *)(LODWORD(v332.f0) + v190 + 76);
          goto LABEL_136;
        }
      }
    }
LABEL_137:
    if ( ++v188 == v310 )
      break;
  }
  v4 = a3;
  if ( v290 == 0 )
    goto LABEL_151;
  v194 = (float)(v296 + v256) - *(float *)(v258 + 76);
  v195 = (float)(v296 + v256) - v252;
  v302 = *(float *)(a3 + 44);
  v297 = *(float *)(v304 + 128);
  v311 = *(float *)(v258 + 72);
  v224 = fminf(fmaxf(v194 / v195, 0.0), 1.0) * v248;
  v227 = (float)(*(float *)(a3 + 32) * *(float *)(v304 + 24)) * v224;
  sub_6645E0();
  v291 = *(float *)(v258 + 60);
  v196 = (*(int (**)(uint32_t))(**(uint32_t **)(v258 + 4) + 228))(*(uint32_t *)(v258 + 4));
  v197 = (*(int (**)(uint32_t))(**(uint32_t **)(v258 + 4) + 224))(*(uint32_t *)(v258 + 4));
  v198 = v227;
  v199 = *(uint8_t *)(v304 + 140);
  if ( v199 != 0 && v196 != 0 )
    v198 = (float)(*(float *)(a3 + 32) * *(float *)(v304 + 24)) * v224;
  if ( *(uint8_t *)(*(uint32_t *)(a3 + 136) + 37) != 0 && v291 > 0.5 )
  {
    v200 = *(float *)(a3 + 32);
    v201 = 0.0;
    if ( v200 == 0.0 )
    {
      v275 = v332.f1;
      v284 = v332.f0;
      v257 = 0;
      goto LABEL_152;
    }
    v202 = (float)(v297 - v302) + v311;
    if ( v202 <= 0.0 )
    {
      v275 = v332.f1;
      v284 = v332.f0;
      v257 = 0;
      v201 = 0.0;
      goto LABEL_152;
    }
    if ( v196 != 0 || v197 != 0 )
    {
      v201 = v202 / v200;
      if ( v199 != 0 )
      {
        v198 = v198 + v198;
        v275 = v332.f1;
        v284 = v332.f0;
      }
      else
      {
        v275 = v332.f1;
        v284 = v332.f0;
        v198 = 0.0;
      }
      v257 = 1;
LABEL_152:
      v261 = fmaxf(v198, v56);
      if ( *(float *)(v277 + 16) <= 0.1f )
        v261 = v198 + v56;
      if ( LODWORD(v275) != LODWORD(v284) )
      {
        v312 = v284;
        v249 = v4;
        while ( 2 )
        {
          v292 = LODWORD(v312) - LODWORD(v284);
          v203 = *(uint32_t *)(LODWORD(v312) + 4);
          v303 = v203;
          if ( v203 == 0 )
            goto LABEL_172;
          v204 = *(uint32_t **)(v203 + 8);
          v205 = *(uint32_t **)(v203 + 4);
          v298 = v204;
          v206 = (char *)v204 - (char *)v205;
          v207 = LODWORD(v312) + 4;
          v208 = v206 >> 4;
          v209 = v206 >> 2;
          if ( v208 > 0 )
          {
            if ( v207 != *v205 )
            {
              if ( v207 == v205[1] )
              {
                ++v205;
              }
              else if ( v207 == v205[2] )
              {
                v205 += 2;
              }
              else if ( v207 == v205[3] )
              {
                v205 += 3;
              }
              else
              {
                do
                {
                  --v208;
                  v211 = v205 + 4;
                  v205 += 4;
                  if ( v208 == 0 )
                  {
                    v209 = v298 - v205;
                    goto LABEL_169;
                  }
                  if ( v207 == *v211 )
                    goto LABEL_181;
                  v210 = v205 + 1;
                  if ( v207 == v211[1] )
                    break;
                  v210 = v205 + 2;
                  if ( v207 == v211[2] )
                    break;
                  v210 = v205 + 3;
                }
                while ( v207 != v211[3] );
                v205 = v210;
              }
            }
LABEL_181:
            if ( v298 != v205 )
            {
              v213 = v205 + 1;
              if ( v298 != v205 + 1 && v298 - v213 != 0 )
              {
                memmove(v205, v205 + 1, 4 * (v298 - v213));
                v298 = *(uint32_t **)(v303 + 8);
              }
              *(uint32_t *)(v303 + 8) = (uint32_t)(uintptr_t)(v298 - 1);
            }
            goto LABEL_172;
          }
LABEL_169:
          if ( v209 != 2 )
          {
            if ( v209 != 3 )
            {
              if ( v209 == 1 )
              {
LABEL_192:
                if ( v207 == *v205 )
                  goto LABEL_181;
              }
LABEL_172:
              LODWORD(v312) += 84;
              *(uint32_t *)(v292 + LODWORD(v284) + 4) = 0;
              if ( LODWORD(v312) == LODWORD(v275) )
              {
                v4 = v249;
                v284 = v332.f0;
                goto LABEL_174;
              }
              continue;
            }
            if ( v207 == *v205 )
              goto LABEL_181;
            ++v205;
          }
          break;
        }
        if ( v207 == *v205 )
          goto LABEL_181;
        ++v205;
        goto LABEL_192;
      }
LABEL_174:
      if ( v284 != 0.0 )
        opDelete((void *)LODWORD(v284));
      v288 = v317[1];
      v238 = v261 * v320[0];
      v293 = v317[0];
      v237 = v261 * v320[1];
      v305 = v317[2];
      v299 = (float)(v317[0] * v317[0]) + (float)(v288 * v288);
      v56 = v320[2] * v261;
      v60 = *(float *)(v304 + 132);
      if ( v257 != 0 )
      {
        v212 = v201 - v56;
        if ( (float)(v201 - v56) <= 0.0 )
        {
          v278 = v320[2] * v261;
        }
        else
        {
          if ( *(uint8_t *)(a1 + 4) != 0 )
            v212 = v201 - (float)(v56 - *(float *)(a1 + 8));
          *(float *)(a1 + 8) = v212;
          v278 = v201;
          *(uint8_t *)(a1 + 4) = 1;
        }
        goto LABEL_39;
      }
LABEL_37:
      v278 = v56;
      if ( *(uint8_t *)(a1 + 4) != 0 )
      {
        v61 = v56 - *(float *)(a1 + 8);
        *(uint32_t *)(a1 + 8) = 0;
        *(uint8_t *)(a1 + 4) = 0;
        v278 = (float)(v61 * v60) + (float)(v278 * (float)(1.0 - v60));
      }
LABEL_39:
      v62 = *(float *)(v304 + 4);
      v63 = *(float *)(v4 + 44) - v62;
      if ( v63 >= 0.000001f )
      {
        if ( *(uint8_t *)(*(uint32_t *)(v4 + 136) + 37) != 0 )
        {
          v121 = fminf(v63 / (float)(*(float *)(v304 + 8) - v62), 1.0);
          if ( v278 >= 0.000001f )
            v278 = (float)(1.0 - v121) * v278;
          v122 = *(float *)(v4 + 16);
          v273 = v122;
          if ( v122 >= 0.000001f )
          {
g4_m128_raw(v214) = *(unsigned int *)(v4 + 16);
g4_m128_lane<float>(v214, 0) = v122 * v121;
            v64 = *(float *)(v4 + 32);
            v123 = *(float *)(v304 + 24);
g4_m128_lane<float>(v215, 0) = v64 * v123;
g4_m128_raw(v216) = 0;
g4_m128_lane<float>(v216, 0) = fmaxf(0.0,g4_m128_lane<float>(v214, 0));
            v217 = _mm_cmpgt_ss(v214, v215);
            v124 = v278
                 - COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v217, v216), 0) | COERCE_UNSIGNED_INT(v64 * v123)
                                                                      &g4_m128_lane<int32_t>(v217, 0));
          }
          else
          {
            v123 = *(float *)(v304 + 24);
            v64 = *(float *)(v4 + 32);
            v124 = v278;
          }
          v278 = v124 - (float)((float)(v121 * 0.1f) * v123);
        }
        else
        {
          v273 = *(float *)(v4 + 16);
          v64 = *(float *)(v4 + 32);
        }
      }
      else
      {
        v273 = *(float *)(v4 + 16);
        v64 = *(float *)(v4 + 32);
      }
      v65 = -v347[44];
      v66 = -v347[45];
      v67 = -v347[46];
      v68 = *(float *)(v304 + 60);
      v69 = (float)((float)(v66 * v66) + (float)(v65 * v65)) + (float)(v67 * v67);
      if ( v69 == 0.0 )
      {
        v246 = -v347[46];
        v282 = -v347[45];
        v250 = -v347[44];
      }
      else
      {
        v70 = fsqrt(v69);
        v71 = (float)((float)((float)(v69 * (float)(1.0 / v70)) * (float)(1.0 / v70)) + -3.0)
            * (float)((float)(1.0 / v70) * -0.5);
        v250 = v65 * v71;
        v282 = v66 * v71;
        v246 = v71 * v67;
      }
      v269 = *(float *)(v304 + 52);
      v259 = *(float *)(v304 + 56);
      v72 = (float)((float)((float)((float)(*(float *)(v4 + 12) * 0.01f) * (float)(*(float *)(v4 + 12) * 0.01f))
                          + (float)((float)(*(float *)(v4 + 8) * 0.01f) * (float)(*(float *)(v4 + 8) * 0.01f)))
                  + (float)((float)(0.01f * v273) * (float)(0.01f * v273)))
          * *(float *)(v304 + 44);
      v73 = v282 * v72;
      v74 = v250 * v72;
      v75 = v72 * v246;
      if ( !v253 )
        v68 = 2.0;
      ray.v336 = (float)(*(float *)(v304 + 48) * v64) * (float)((float)(v65 * v68) + v74);
      ray.v337 = (float)(v259 * v64) * (float)((float)(v66 * v68) + v73);
      ray.v338 = (float)(v269 * v64) * (float)((float)(v67 * v68) + v75);
      if ( fabs(ray.v336) > fabs(v347[44]) )
        ray.v336 = (float)-v347[44] * 0.95f;
      if ( fabs(ray.v337) > fabs(v347[45]) )
        ray.v337 = (float)-v347[45] * 0.95f;
      if ( fabs(ray.v338) > fabs(v347[46]) )
        ray.v338 = (float)-v347[46] * 0.95f;
      v247 = *(float *)(v4 + 80) * ray.v337;
      v251 = *(float *)(v4 + 64) * ray.v336;
      v241 = ray.v336 * *(float *)(v4 + 72);
      v239 = ray.v338 * *(float *)(v4 + 104);
      v243 = *(float *)(v4 + 84) * ray.v337;
      v240 = ray.v337 * *(float *)(v4 + 88);
      v245 = *(float *)(v4 + 96) * ray.v338;
      v244 = *(float *)(v4 + 68) * ray.v336;
      v242 = *(float *)(v4 + 100) * ray.v338;
      v76 = (float)(v305 * v305) + v299;
      v77 = v293;
      v78 = v64
          * fsqrt(
              (float)((float)(*(float *)(v4 + 144) * *(float *)(v4 + 144))
                    + (float)(*(float *)(v4 + 140) * *(float *)(v4 + 140)))
            + (float)(*(float *)(v4 + 148) * *(float *)(v4 + 148)));
      v326 = xmmword_1C7C230;
      v79 = v288;
      v283 = v78;
      if ( v76 != 0.0 )
      {
        v80 = 1.0 / fsqrt(v76);
        v81 = (float)((float)((float)(v76 * v80) * v80) + -3.0) * (float)(v80 * -0.5);
        v77 = v293 * v81;
        v79 = v288 * v81;
        v305 = v81 * v305;
      }
      v82 = (float)((float)(v287 * v287) + (float)(v279 * v279)) + (float)(v276 * v276);
      if ( v82 == 0.0 )
      {
        v87 = v276;
        v86 = v279;
        v85 = v287;
      }
      else
      {
        v83 = 1.0 / fsqrt(v82);
        v84 = (float)((float)((float)(v82 * v83) * v83) + -3.0) * (float)(v83 * -0.5);
        v85 = v287 * v84;
        v86 = v279 * v84;
        v87 = v84 * v276;
      }
      v88 = (float)((float)(v86 * v79) + (float)(v85 * v77)) + (float)(v305 * v87);
      if ( v88 >= 0.999999f )
        goto LABEL_80;
      if ( v88 <= -0.999999f )
      {
        sub_6BD6B0((int)(uintptr_t)(&v326), v317);
        v91 = *(float *)&v326;
        v92 = *((float *)&v326 + 1);
        v93 = *((float *)&v326 + 2);
      }
      else
      {
        v89 = fsqrt((float)(v88 + 1.0) + (float)(v88 + 1.0));
        v90 = 1.0 / v89;
        *((float *)&v326 + 3) = 0.5 * v89;
        v91 = (float)((float)(v87 * v79) - (float)(v305 * v86)) * (float)(1.0 / v89);
        v92 = (float)((float)(v305 * v85) - (float)(v87 * v77)) * v90;
        v93 = (float)((float)(v77 * v86) - (float)(v79 * v85)) * v90;
        *(float *)&v326 = v91;
        *((float *)&v326 + 1) = v92;
        *((float *)&v326 + 2) = v93;
      }
      v94 = fsqrt((float)((float)(v92 * v92) + (float)(v91 * v91)) + (float)(v93 * v93));
      if ( fabs(v94) <= 0.000001f || *((float *)&v326 + 3) > 1.0 || *((float *)&v326 + 3) < -1.0 )
      {
LABEL_80:
        v95 = 0.0;
        v313 = 0.0;
        v274 = 1.0;
        v270 = 0.0;
        v254 = 0.0;
      }
      else
      {
        v230 = 1.0 / v94;
        v220 = acosf(*((float *)&v326 + 3));
        v313 = v220 + v220;
        v95 = fabs(v220 + v220);
        v270 = v93 * v230;
        v274 = v92 * v230;
        v254 = v230 * v91;
      }
      v125 = *(float *)(v304 + 80);
      v126 = fminf(fmaxf(v95 / *(float *)(v304 + 72), 0.0), 1.0);
      v127 = (float)((float)(1.0 - v126) * *(float *)(v304 + 76)) + (float)(v126 * v125);
      if ( fabs(v127) < 0.000001f )
        v127 = 0.5 * v125;
      v128 = v274 * *(float *)(v4 + 24);
      v332.f1 = v127;
      v315 = 0.0;
      v332.f0 = (float)((float)(v254 * *(float *)(v4 + 20)) + v128) + (float)(v270 * *(float *)(v4 + 28));
      v332.i2 = *(uint32_t *)(v304 + 88);
      v332.i3 = *(uint32_t *)(v304 + 92);
      v300 = v332.f0;
      sub_6629D0(v4 + 32, &v313, &v332, &v315, 0);
      v327[0] = 0.0;
      v327[1] = 0.0;
      v327[2] = 0.0;
      v129 = v320[0];
      v327[3] = 1.0;
      v130 = v320[2];
      v131 = v317[0];
      v268 = v254 * (float)(v315 - v300);
      v260 = v274 * (float)(v315 - v300);
      v255 = (float)(v315 - v300) * v270;
      v132 = v320[1];
      v133 = v317[1];
      v134 = v317[2];
      v135 = (float)((float)(v132 * v132) + (float)(v129 * v129)) + (float)(v130 * v130);
      if ( v135 == 0.0 )
      {
        v289 = v320[2];
        v294 = v320[1];
        v306 = v320[0];
      }
      else
      {
        v136 = fsqrt(v135);
        v137 = (float)((float)((float)(v135 * (float)(1.0 / v136)) * (float)(1.0 / v136)) + -3.0)
             * (float)((float)(1.0 / v136) * -0.5);
        v306 = v320[0] * v137;
        v294 = v320[1] * v137;
        v289 = v137 * v320[2];
      }
      v138 = (float)((float)(v317[1] * v317[1]) + (float)(v317[0] * v317[0])) + (float)(v317[2] * v317[2]);
      if ( v138 != 0.0 )
      {
        v139 = 1.0 / fsqrt(v138);
        v140 = (float)((float)((float)(v138 * v139) * v139) + -3.0) * (float)(v139 * -0.5);
        v131 = v317[0] * v140;
        v133 = v317[1] * v140;
        v134 = v317[2] * v140;
      }
      v141 = (float)((float)(v294 * v133) + (float)(v306 * v131)) + (float)(v289 * v134);
      if ( v141 >= 0.999999f )
        goto LABEL_94;
      if ( v141 <= -0.999999f )
      {
        sub_6BD6B0((int)(uintptr_t)(v327), v320);
        v142 = v327[0];
        v143 = v327[1];
        v307 = v327[2];
        v132 = v320[1];
        v129 = v320[0];
        v130 = v320[2];
      }
      else
      {
        v236 = fsqrt((float)(v141 + 1.0) + (float)(v141 + 1.0));
        v142 = (float)((float)(v294 * v134) - (float)(v289 * v133)) * (float)(1.0 / v236);
        v143 = (float)((float)(v289 * v131) - (float)(v134 * v306)) * (float)(1.0 / v236);
        v327[0] = v142;
        v327[1] = v143;
        v307 = (float)(1.0 / v236) * (float)((float)(v133 * v306) - (float)(v131 * v294));
        v327[2] = v307;
        v327[3] = 0.5 * v236;
      }
      v144 = fsqrt((float)((float)(v143 * v143) + (float)(v142 * v142)) + (float)(v307 * v307));
      if ( fabs(v144) <= 0.000001f || v327[3] > 1.0 || v327[3] < -1.0 )
      {
LABEL_94:
        v295 = 1.0;
        v308 = 0.0;
        v272 = 0.0;
        v145 = 0.0;
      }
      else
      {
        v234 = 1.0 / v144;
        v221 = acosf(v327[3]);
        v145 = v221 + v221;
        v308 = v307 * v234;
        v295 = v143 * v234;
        v272 = v142 * v234;
      }
      if ( (float)(v145 - v266) >= 0.000001f )
      {
g4_m128_raw(v146) = LODWORD(v266);
g4_m128_lane<float>(v146, 0) = v266 - v145;
g4_m128_raw(v148) = LODWORD(v295);
        v147 = v146;
g4_m128_lane<float>(v147, 0) =g4_m128_lane<float>(v146, 0) / *(float *)(v4 + 32);
g4_m128_lane<float>(v148, 0) = (float)((float)(v295 * v260) + (float)(v268 * v272)) + (float)(v308 * v255);
g4_m128_lane<int32_t>(v149, 0) = 0;
        v150 = _mm_cmplt_ss(v148, v149);
g4_m128_lane<int32_t>(v146, 0) = 0;
        v151 = _mm_cmplt_ss(v147, v146);
        if ( COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v150, g4_m128_u32(0x3F800000u)), 0) |g4_m128_lane<int32_t>(v150, 0) & 0xBF800000) == COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v151, g4_m128_u32(0x3F800000u)), 0) |g4_m128_lane<int32_t>(v151, 0) & 0xBF800000) )
          v152 = *(float *)(v304 + 76);
        else
          v152 = *(float *)(v304 + 80);
        if ( v152 >=g4_m128_lane<float>(v147, 0) )
          v152 = fmaxf(-v152,g4_m128_lane<float>(v147, 0));
        v153 = v152 -g4_m128_lane<float>(v148, 0);
        v268 = (float)(v272 * v153) + v268;
        v260 = (float)(v295 * v153) + v260;
        v255 = (float)(v153 * v308) + v255;
      }
      v154 = (float)(v287 * v132) - (float)(v279 * v129);
      v155 = (float)(v129 * v276) - (float)(v287 * v130);
      v156 = (float)(v130 * v279) - (float)(v132 * v276);
      v157 = (float)((float)(v155 * v155) + (float)(v156 * v156)) + (float)(v154 * v154);
      if ( v157 != 0.0 )
      {
        v158 = 1.0 / fsqrt(v157);
        v159 = (float)((float)((float)(v157 * v158) * v158) + -3.0) * (float)(v158 * -0.5);
        v156 = v156 * v159;
        v155 = v155 * v159;
        v154 = v154 * v159;
      }
      v160 = (float)(v287 * v155) - (float)(v279 * v156);
      v161 = (float)(v156 * v276) - (float)(v287 * v154);
      v309 = v160;
      v162 = (float)(v154 * v279) - (float)(v155 * v276);
      v163 = (float)((float)(v161 * v161) + (float)(v162 * v162)) + (float)(v160 * v160);
      if ( v163 != 0.0 )
      {
        v164 = fsqrt(v163);
        v165 = (float)((float)((float)(v163 * (float)(1.0 / v164)) * (float)(1.0 / v164)) + -3.0)
             * (float)((float)(1.0 / v164) * -0.5);
        v162 = v162 * v165;
        v161 = v161 * v165;
        v309 = v165 * v160;
        v163 = (float)((float)(v161 * v161) + (float)(v162 * v162)) + (float)(v309 * v309);
      }
      v331 = xmmword_1C7C230;
      v280 = (float)(*((float *)&v326 + 1) * v347[22]) - (float)(v347[21] * *((float *)&v326 + 2));
      v166 = (float)((float)((float)(*(float *)&v326 * v347[21]) - (float)(*((float *)&v326 + 1) * v347[20]))
                   * *((float *)&v326 + 1))
           - (float)((float)((float)(*((float *)&v326 + 2) * v347[20]) - (float)(*(float *)&v326 * v347[22]))
                   * *((float *)&v326 + 2));
      v167 = (float)(v280 * *((float *)&v326 + 2))
           - (float)((float)((float)(*(float *)&v326 * v347[21]) - (float)(*((float *)&v326 + 1) * v347[20]))
                   * *(float *)&v326);
      v168 = (float)(v166 + v166)
           + (float)((float)(v280 * (float)(*((float *)&v326 + 3) + *((float *)&v326 + 3))) + v347[20]);
      v323[0] = v168;
      v169 = (float)((float)((float)((float)(*((float *)&v326 + 2) * v347[20]) - (float)(*(float *)&v326 * v347[22]))
                           * (float)(*((float *)&v326 + 3) + *((float *)&v326 + 3)))
                   + v347[21])
           + (float)(v167 + v167);
      v170 = (float)((float)((float)(*((float *)&v326 + 2) * v347[20]) - (float)(*(float *)&v326 * v347[22]))
                   * *(float *)&v326)
           - (float)(v280 * *((float *)&v326 + 1));
      v323[1] = v169;
      v171 = (float)(v170 + v170)
           + (float)((float)((float)(*((float *)&v326 + 3) + *((float *)&v326 + 3))
                           * (float)((float)(*(float *)&v326 * v347[21]) - (float)(*((float *)&v326 + 1) * v347[20])))
                   + v347[22]);
      v323[2] = v171;
      v172 = (float)((float)(v169 * v169) + (float)(v168 * v168)) + (float)(v171 * v171);
      if ( v172 != 0.0 )
      {
        v173 = 1.0 / fsqrt(v172);
        v174 = (float)((float)((float)(v172 * v173) * v173) + -3.0) * (float)(v173 * -0.5);
        v168 = v168 * v174;
        v169 = v169 * v174;
        v171 = v171 * v174;
      }
      if ( v163 != 0.0 )
      {
        v175 = 1.0 / fsqrt(v163);
        v176 = (float)((float)((float)(v163 * v175) * v175) + -3.0) * (float)(v175 * -0.5);
        v162 = v162 * v176;
        v161 = v161 * v176;
        v309 = v176 * v309;
      }
      v177 = (float)((float)(v161 * v169) + (float)(v162 * v168)) + (float)(v309 * v171);
      if ( v177 >= 0.999999f )
        goto LABEL_62;
      if ( v177 <= -0.999999f )
      {
        sub_6BD6B0((int)(uintptr_t)(&v331), v323);
        LODWORD(v180) = (uint32_t)(uintptr_t)(v331);
        v181 = *((float *)&v331 + 1);
        v182 = *((float *)&v331 + 2);
      }
      else
      {
        v178 = fsqrt((float)(v177 + 1.0) + (float)(v177 + 1.0));
        v179 = 1.0 / v178;
        *((float *)&v331 + 3) = 0.5 * v178;
        v180 = (float)((float)(v309 * v169) - (float)(v161 * v171)) * (float)(1.0 / v178);
        v181 = (float)((float)(v171 * v162) - (float)(v309 * v168)) * v179;
        v182 = (float)((float)(v168 * v161) - (float)(v169 * v162)) * v179;
        *(uint64_t *)&v331 = __PAIR64__(LODWORD(v181), LODWORD(v180));
        *((float *)&v331 + 2) = v182;
      }
      v183 = fsqrt((float)((float)(v181 * v181) + (float)(v180 * v180)) + (float)(v182 * v182));
      if ( fabs(v183) <= 0.000001f || *((float *)&v331 + 3) > 1.0 || *((float *)&v331 + 3) < -1.0 )
      {
LABEL_62:
        v96 = 0.0;
        v314 = 0.0;
        v97 = 0.0;
g4_m128_raw(v98) = 0;
        v99 = 1.0;
      }
      else
      {
        v231 = 1.0 / v183;
        v222 = acosf(*((float *)&v331 + 3));
g4_m128_raw(v98) = LODWORD(v222);
g4_m128_lane<float>(v98, 0) =g4_m128_lane<float>(v98, 0) +g4_m128_lane<float>(v98, 0);
        v314 =g4_m128_lane<float>(v98, 0);
        v99 = v181 * v231;
        v97 = (float)(v180 * v317[0]) * v231;
        v96 = (float)(v182 * v317[2]) * v231;
      }
      if ( (float)((float)(v97 + v96) + (float)(v99 * v317[1])) <= -0.000001f )
      {
        v98 = _mm_xor_ps(v98, g4_m128_from<__m128>(0x80000000));
        v314 =g4_m128_lane<float>(v98, 0);
      }
      if ( *(uint8_t *)(v4 + 166) != 0 )
      {
g4_m128_raw(v100) = *(unsigned int *)(v4 + 168);
g4_m128_lane<float>(v100, 0) = fmaxf(g4_m128_lane<float>(v100, 0),g4_m128_lane<float>(v98, 0));
g4_m128_lane<int32_t>(v101, 0) = *(uint32_t *)(v4 + 172);
        v98 = _mm_cmpgt_ss(v98, v101);
g4_m128_lane<int32_t>(v98, 0) =g4_m128_lane<uint32_t>(_mm_andnot_ps(v98, v100), 0) |g4_m128_lane<int32_t>(v101, 0) &g4_m128_lane<int32_t>(v98, 0);
      }
      v102 = *(uint32_t *)(v4 + 136);
g4_m128_raw(v103) = *(unsigned int *)(v102 + 8);
      v104 = fabs(*(float *)(v102 + 8));
      if ( v104 >= 1.5707973f )
      {
g4_m128_lane<int32_t>(v105, 0) = 0;
        v103 = _mm_cmplt_ss(v103, v105);
g4_m128_lane<float>(v103, 0) = COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v103, g4_m128_u32(0x3F800000u)), 0) |g4_m128_lane<int32_t>(v103, 0)
                                                                                             & 0xBF800000)
                         * (float)(3.1415927f - v104);
      }
      v106 = *(float *)(v304 + 100);
      v314 = (float)((float)(0.7853982f * *(float *)(v102 + 12))
                   * fminf(fmaxf((float)-g4_m128_lane<float>(v103, 0) * 1.2732395f, -1.0), 1.0))
           +g4_m128_lane<float>(v98, 0);
      v107 = fminf(fmaxf(fabs(v314) / *(float *)(v304 + 104), 0.0), 1.0);
      v108 = (float)((float)(1.0 - v107) * *(float *)(v304 + 96)) + (float)(v107 * v106);
      if ( fabs(v108) < 0.000001f )
        v108 = 0.5 * v106;
      v109 = *(float *)LODWORD(v347[43]);
      v316 = 0.0;
      ray.v337 = v108;
      ray.v336 = v109;
      ray.v338 = *(float *)(v304 + 108);
      ray.v339 = *(uint32_t *)(v304 + 112);
      sub_6629D0(v4 + 32, &v314, &ray, &v316, 0);
      result = (int *)(&dword_1C7B598);
      v110 = v316 - *(float *)LODWORD(v347[43]);
      v111 = v317[0] * v110;
      v112 = fminf(fmaxf(fabs(v313) / *(float *)(v304 + 124), 0.0), 1.0);
      v113 = (float)((float)(1.0 - v112) * *(float *)(v304 + 116)) + (float)(v112 * *(float *)(v304 + 120));
      v114 = v317[1] * v110;
      v115 = (float)((float)(v300 * v254) - (float)(*(float *)(v4 + 20) - (float)(*(float *)LODWORD(v347[43]) * v317[0])))
           * v113;
      v116 = (float)((float)(v300 * v274) - (float)(*(float *)(v4 + 24) - (float)(*(float *)LODWORD(v347[43]) * v317[1])))
           * v113;
      v117 = (float)((float)(v300 * v270) - (float)(*(float *)(v4 + 28) - (float)(*(float *)LODWORD(v347[43]) * v317[2])))
           * v113;
      a4[1] = (float)((float)((float)((float)(v251 + v247) + a4[1]) + v245) + v265) + v238;
      a4[2] = (float)((float)((float)((float)(v244 + v243) + a4[2]) + v242) + v263) + v237;
      v118 = (float)((float)(v114 + a4[5]) + v116) + v260;
      v119 = (float)((float)((float)(v241 + v240) + a4[3]) + v239) + v278;
      v120 = (float)((float)((float)(v110 * v317[2]) + a4[6]) + v117) + v255;
      a4[4] = (float)((float)(v111 + a4[4]) + v115) + v268;
      a4[5] = v118;
      a4[6] = v120;
      a4[3] = v119 + v283;
      return result;
    }
  }
  v275 = v332.f1;
  v284 = v332.f0;
  v257 = 0;
  v201 = 0.0;
  goto LABEL_152;
}

// ----------------------------------------------------------------------------
// Function: sub_6CFEA0  (binary VA: 0x6cfea0)
// Original: sub_6CFEA0
// ----------------------------------------------------------------------------
int * sub_6CFEA0(int a1, int a2, int a3, float *a4)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_6cfea0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_6D23A0  (binary VA: 0x6d23a0)
// Original: sub_6D23A0
// ----------------------------------------------------------------------------
int sub_6D23A0()
{
  return 11;
}

// ----------------------------------------------------------------------------
// Function: sub_6D23B0  (binary VA: 0x6d23b0)
// Original: sub_6D23B0
// ----------------------------------------------------------------------------
int sub_6D23B0()
{
  return 12;
}

// ----------------------------------------------------------------------------
// Function: sub_6D23C0  (binary VA: 0x6d23c0)
// Original: sub_6D23C0
// ----------------------------------------------------------------------------
uint32_t * sub_6D23C0(uint32_t *a1)
{
  reinterpret_cast<PhysicsHelicopterStateFlyingInfo *>(a1)->PhysicsHelicopterStateFlyingInfo::~PhysicsHelicopterStateFlyingInfo();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D23E0  (binary VA: 0x6d23e0)
// Original: sub_6D23E0
// ----------------------------------------------------------------------------
uint32_t * sub_6D23E0(uint32_t *a1)
{
  reinterpret_cast<PhysicsHelicopterStateOnGroundInfo *>(a1)->PhysicsHelicopterStateOnGroundInfo::~PhysicsHelicopterStateOnGroundInfo();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2400  (binary VA: 0x6d2400)
// Original: sub_6D2400
// ----------------------------------------------------------------------------
int sub_6D2400()
{
  return 14;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2410  (binary VA: 0x6d2410)
// Original: sub_6D2410
// ----------------------------------------------------------------------------
int sub_6D2410()
{
  return 15;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2420  (binary VA: 0x6d2420)
// Original: sub_6D2420
// ----------------------------------------------------------------------------
uint32_t * sub_6D2420(uint32_t *a1)
{
  reinterpret_cast<PhysicsJetpackStateFlyingInfo *>(a1)->PhysicsJetpackStateFlyingInfo::~PhysicsJetpackStateFlyingInfo();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2440  (binary VA: 0x6d2440)
// Original: sub_6D2440
// ----------------------------------------------------------------------------
uint32_t * sub_6D2440(uint32_t *a1)
{
  reinterpret_cast<PhysicsJetpackStateOnGroundInfo *>(a1)->PhysicsJetpackStateOnGroundInfo::~PhysicsJetpackStateOnGroundInfo();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2460  (binary VA: 0x6d2460)
// Original: sub_6D2460
// ----------------------------------------------------------------------------
uint32_t * sub_6D2460(uint32_t *a1)
{
  reinterpret_cast<PhysicsHelicopterContextInput *>(a1)->PhysicsHelicopterContextInput::~PhysicsHelicopterContextInput();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2730  (binary VA: 0x6d2730)
// Original: sub_6D2730
// ----------------------------------------------------------------------------
uint32_t * sub_6D2730(uint32_t *a1)
{
  reinterpret_cast<PhysicsVTOLContextInput *>(a1)->PhysicsVTOLContextInput::~PhysicsVTOLContextInput();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2760  (binary VA: 0x6d2760)
// Original: sub_6D2760
// ----------------------------------------------------------------------------
uint32_t * sub_6D2760(uint32_t *a1)
{
  reinterpret_cast<PhysicsVTOLContextOutput *>(a1)->PhysicsVTOLContextOutput::~PhysicsVTOLContextOutput();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2780  (binary VA: 0x6d2780)
// Original: sub_6D2780
// ----------------------------------------------------------------------------
uint32_t * sub_6D2780(uint32_t *a1)
{
  reinterpret_cast<PhysicsJetpackContextInput *>(a1)->PhysicsJetpackContextInput::~PhysicsJetpackContextInput();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D27A0  (binary VA: 0x6d27a0)
// Original: sub_6D27A0
// ----------------------------------------------------------------------------
uint32_t * sub_6D27A0(uint32_t *a1)
{
  reinterpret_cast<PhysicsJetpackStateOnGround *>(a1)->PhysicsJetpackStateOnGround::~PhysicsJetpackStateOnGround();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D27C0  (binary VA: 0x6d27c0)
// Original: sub_6D27C0
// ----------------------------------------------------------------------------
uint32_t * sub_6D27C0(uint32_t *a1)
{
  reinterpret_cast<PhysicsJetpackStateFlying *>(a1)->PhysicsJetpackStateFlying::~PhysicsJetpackStateFlying();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D27E0  (binary VA: 0x6d27e0)
// Original: sub_6D27E0
// ----------------------------------------------------------------------------
uint32_t * sub_6D27E0(uint32_t *a1)
{
  reinterpret_cast<PhysicsJetpackStateFalling *>(a1)->PhysicsJetpackStateFalling::~PhysicsJetpackStateFalling();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2800  (binary VA: 0x6d2800)
// Original: sub_6D2800
// ----------------------------------------------------------------------------
uint32_t * sub_6D2800(uint32_t *a1)
{
  reinterpret_cast<PhysicsJetpackContextOutput *>(a1)->PhysicsJetpackContextOutput::~PhysicsJetpackContextOutput();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2820  (binary VA: 0x6d2820)
// Original: sub_6D2820
// ----------------------------------------------------------------------------
uint32_t * sub_6D2820(uint32_t *a1)
{
  reinterpret_cast<PhysicsHelicopterStateOnGround *>(a1)->PhysicsHelicopterStateOnGround::~PhysicsHelicopterStateOnGround();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2840  (binary VA: 0x6d2840)
// Original: sub_6D2840
// ----------------------------------------------------------------------------
uint32_t * sub_6D2840(uint32_t *a1)
{
  reinterpret_cast<PhysicsHelicopterStateFlying *>(a1)->PhysicsHelicopterStateFlying::~PhysicsHelicopterStateFlying();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2860  (binary VA: 0x6d2860)
// Original: sub_6D2860
// ----------------------------------------------------------------------------
uint32_t * sub_6D2860(uint32_t *a1)
{
  reinterpret_cast<PhysicsHelicopterStateFalling *>(a1)->PhysicsHelicopterStateFalling::~PhysicsHelicopterStateFalling();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D29C0  (binary VA: 0x6d29c0)
// Original: sub_6D29C0
// ----------------------------------------------------------------------------
void sub_6D29C0(uint32_t *a1)
{
  reinterpret_cast<PhysicsJetpackContextOutput *>(a1)->PhysicsJetpackContextOutput::~PhysicsJetpackContextOutput();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D29F0  (binary VA: 0x6d29f0)
// Original: sub_6D29F0
// ----------------------------------------------------------------------------
void sub_6D29F0(uint32_t *a1)
{
  reinterpret_cast<PhysicsJetpackContextInput *>(a1)->PhysicsJetpackContextInput::~PhysicsJetpackContextInput();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2A20  (binary VA: 0x6d2a20)
// Original: sub_6D2A20
// ----------------------------------------------------------------------------
void sub_6D2A20(uint32_t *a1)
{
  reinterpret_cast<PhysicsVTOLContextOutput *>(a1)->PhysicsVTOLContextOutput::~PhysicsVTOLContextOutput();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2A50  (binary VA: 0x6d2a50)
// Original: sub_6D2A50
// ----------------------------------------------------------------------------
void sub_6D2A50(uint32_t *a1)
{
  reinterpret_cast<PhysicsHelicopterContextInput *>(a1)->PhysicsHelicopterContextInput::~PhysicsHelicopterContextInput();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2B70  (binary VA: 0x6d2b70)
// Original: sub_6D2B70
// ----------------------------------------------------------------------------
void sub_6D2B70(uint32_t *a1)
{
  reinterpret_cast<PhysicsHelicopterStateFalling *>(a1)->PhysicsHelicopterStateFalling::~PhysicsHelicopterStateFalling();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2BA0  (binary VA: 0x6d2ba0)
// Original: sub_6D2BA0
// ----------------------------------------------------------------------------
void sub_6D2BA0(uint32_t *a1)
{
  reinterpret_cast<PhysicsHelicopterStateFlying *>(a1)->PhysicsHelicopterStateFlying::~PhysicsHelicopterStateFlying();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2BD0  (binary VA: 0x6d2bd0)
// Original: sub_6D2BD0
// ----------------------------------------------------------------------------
void sub_6D2BD0(uint32_t *a1)
{
  reinterpret_cast<PhysicsHelicopterStateOnGround *>(a1)->PhysicsHelicopterStateOnGround::~PhysicsHelicopterStateOnGround();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2C00  (binary VA: 0x6d2c00)
// Original: sub_6D2C00
// ----------------------------------------------------------------------------
void sub_6D2C00(uint32_t *a1)
{
  reinterpret_cast<PhysicsJetpackStateFalling *>(a1)->PhysicsJetpackStateFalling::~PhysicsJetpackStateFalling();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2C30  (binary VA: 0x6d2c30)
// Original: sub_6D2C30
// ----------------------------------------------------------------------------
void sub_6D2C30(uint32_t *a1)
{
  reinterpret_cast<PhysicsJetpackStateFlying *>(a1)->PhysicsJetpackStateFlying::~PhysicsJetpackStateFlying();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2C60  (binary VA: 0x6d2c60)
// Original: sub_6D2C60
// ----------------------------------------------------------------------------
void sub_6D2C60(uint32_t *a1)
{
  reinterpret_cast<PhysicsJetpackStateOnGround *>(a1)->PhysicsJetpackStateOnGround::~PhysicsJetpackStateOnGround();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2C90  (binary VA: 0x6d2c90)
// Original: sub_6D2C90
// ----------------------------------------------------------------------------
void sub_6D2C90(uint32_t *a1)
{
  reinterpret_cast<PhysicsJetpackStateOnGroundInfo *>(a1)->PhysicsJetpackStateOnGroundInfo::~PhysicsJetpackStateOnGroundInfo();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2CC0  (binary VA: 0x6d2cc0)
// Original: sub_6D2CC0
// ----------------------------------------------------------------------------
void sub_6D2CC0(uint32_t *a1)
{
  reinterpret_cast<PhysicsJetpackStateFlyingInfo *>(a1)->PhysicsJetpackStateFlyingInfo::~PhysicsJetpackStateFlyingInfo();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2CF0  (binary VA: 0x6d2cf0)
// Original: sub_6D2CF0
// ----------------------------------------------------------------------------
void sub_6D2CF0(uint32_t *a1)
{
  reinterpret_cast<PhysicsHelicopterStateOnGroundInfo *>(a1)->PhysicsHelicopterStateOnGroundInfo::~PhysicsHelicopterStateOnGroundInfo();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2D20  (binary VA: 0x6d2d20)
// Original: sub_6D2D20
// ----------------------------------------------------------------------------
void sub_6D2D20(uint32_t *a1)
{
  reinterpret_cast<PhysicsHelicopterStateFlyingInfo *>(a1)->PhysicsHelicopterStateFlyingInfo::~PhysicsHelicopterStateFlyingInfo();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2E70  (binary VA: 0x6d2e70)
// Original: sub_6D2E70
// ----------------------------------------------------------------------------
void sub_6D2E70(uint32_t *a1)
{
  reinterpret_cast<PhysicsVTOLContextInput *>(a1)->PhysicsVTOLContextInput::~PhysicsVTOLContextInput();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D33D0  (binary VA: 0x6d33d0)
// Original: sub_6D33D0
// ----------------------------------------------------------------------------
int sub_6D33D0(int a1)
{
  reinterpret_cast<PhysicsVehicleBrake *>(a1)->PhysicsVehicleBrake::~PhysicsVehicleBrake();
  PhysicsVehicleBrake::operator delete(reinterpret_cast<void *>(a1), sizeof(PhysicsVehicleBrake));
  return 0;
}

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// ----------------------------------------------------------------------------
// Function: sub_6D3970  (binary VA: 0x6d3970)
// Original: sub_6D3970
// ----------------------------------------------------------------------------
float * sub_6D3970(float *a1, float *a2, float *a3)
{
  float v4; // xmm6_4
  float v5; // xmm5_4
  float v6; // xmm4_4
  float v7; // xmm3_4
  float v8; // xmm2_4
  float v9; // xmm1_4
  float v10; // xmm0_4
  float v11; // xmm0_4
  float v12; // xmm5_4
  float v13; // xmm5_4
  float v14; // xmm6_4
  float v15; // xmm3_4
  float v16; // xmm4_4
  float v17; // xmm2_4
  float v18; // xmm1_4
  float v19;
  float v20;
  float v21;
  float v22;
  float v23;
  float v24;

  v21 = a3[2];
  v4 = a2[4];
  v5 = a3[1];
  v19 = *a3;
  v6 = a2[7];
  v24 = a2[6];
  v7 = (float)(v6 * v6) - 0.5;
  v23 = a2[5];
  v8 = (float)((float)(v23 * v5) + (float)(*a3 * v4)) + (float)(v24 * v21);
  v9 = (float)(a3[3] * v7) + (float)(v6 * v8);
  v10 = (float)((float)((float)((float)(v23 * v21) - (float)(v24 * v5)) * v6) + (float)(v8 * v4)) + (float)(*a3 * v7);
  *a1 = (float)(v10 + v10) + *a2;
  v11 = (float)((float)((float)(v24 * v19) - (float)(v21 * v4)) * v6) + (float)(v23 * v8);
  a1[1] = (float)((float)(v11 + (float)(v7 * v5)) + (float)(v11 + (float)(v7 * v5))) + a2[1];
  v12 = (float)((float)((float)((float)(v5 * v4) - (float)(v23 * v19)) * v6) + (float)(v8 * v24)) + (float)(v7 * v21);
  a1[2] = (float)(v12 + v12) + a2[2];
  a1[3] = (float)(v9 + v9) + a2[3];
  v13 = a3[6];
  v14 = a2[6];
  v22 = a3[5];
  v15 = a3[4];
  v16 = a2[4];
  v17 = a3[7];
  v20 = a2[5];
  v18 = a2[7];
  a1[4] = (float)((float)((float)(v17 * v16) + (float)(v15 * v18)) + (float)(v20 * v13)) - (float)(v22 * v14);
  a1[5] = (float)((float)((float)(v20 * v17) + (float)(v22 * v18)) + (float)(v15 * v14)) - (float)(v13 * v16);
  a1[6] = (float)((float)((float)(v14 * v17) + (float)(v13 * v18)) + (float)(v16 * v22)) - (float)(v15 * v20);
  a1[7] = (float)((float)(v18 * v17) - (float)((float)(v15 * v16) + (float)(v13 * v14))) - (float)(v22 * v20);
  a1[8] = a3[8] * a2[8];
  a1[9] = a3[9] * a2[9];
  a1[10] = a3[10] * a2[10];
  a1[11] = a3[11] * a2[11];
  return a2;
}


