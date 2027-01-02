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
#include "TU07_HavokVehicleAndBuoyancy.h"

#include <new>
extern "C" void g4r_6baf00(void);
extern "C" void g4r_6bea80(void);












// recovered bodies (sources/Recovered)
extern "C" void g4r_6cfea0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_6c1100(void);
extern "C" void g4r_6c6960(void);
extern "C" void g4r_6c6f30(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_6c1100(void);
extern "C" void g4r_6c6960(void);
extern "C" void g4r_6c6f30(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_6bc160(void);
}

// ----------------------------------------------------------------------------
// Function: sub_6B9E80  (binary VA: 0x6b9e80)
// Original: sub_6B9E80
// ----------------------------------------------------------------------------
int sub_6B9E80()
{
  uint8_t v1;
  uint8_t v2[23];
  alignas(8) uint32_t v3[46];

  sub_1900D70(&unk_20D6024);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_20D6024, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D6028), "UNKNOWN", (int)(uintptr_t)(&v2[2]));
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D6028, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D602C), "IMEI", (int)(uintptr_t)(&v2[1]));
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D602C, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D6030), "HDIDFV", (int)(uintptr_t)(v2));
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D6030, &unk_20D1280);
  dword_20D6034 = 1056964608;
  dword_20D6038 = 1056964608;
  dword_20D603C = 1056964608;
  hkClass::Construct(
    (hkClass::Self *)&unk_20D5FE0,
    "PhysicsVehicleInstance",
    (const hkClass::Self *)&hkpVehicleInstanceClass,
    180,
    nullptr,
    0,
    nullptr,
    0,
    (const hkClassMember::Self *)&off_2030980,
    2,
    nullptr,
    nullptr,
    0,
    0);
  *(uint32_t *)&v2[3] = ((uint32_t)(uintptr_t)&off_20553A8);
  hkStringPtr::Construct(); /* 0x15633b0 hkFinishLoadedObjectFlag ctor is a no-op */
  dword_20D5FC4 = (int)(uintptr_t)("PhysicsVehicleInstance");
  v3[32] = ((uint32_t)(uintptr_t)&off_2054E7C);
  *(uint32_t *)&v2[3] = ((uint32_t)(uintptr_t)&off_2054E28);
  v3[36] = 0;
  v3[39] = 0;
  v3[33] = 0;
  v3[34] = 0;
  dword_20D5FC8 = (int)(uintptr_t)("!PhysicsVehicleInstance");
  v3[35] = 0x80000000;
  LOBYTE(v3[37]) = 0;
  dword_20D5FCC = (int)(uintptr_t)(sub_688E40);
  v3[38] = 0;
  dword_20D5FD4 = (int)((uint32_t)(uintptr_t)&off_2054E28);
  dword_20D5FD0 = (int)(uintptr_t)(sub_682D20);
  dword_20D5FD8 = 180;
  dword_20D6040 = hkColor::rgbFromChars((hkColor::Self *)((char *)off_FC + 3), 255, 255, 112);
  hkMemorySystem::FrameInfo::Construct((hkMemorySystem::FrameInfo::Self *)&unk_20D6020, 0x80000);
  dword_20D6014 = 16;
  dword_20D6010 = (int)((uint32_t)(uintptr_t)&off_2096CE8);
  dword_20D6018 = 0;
  dword_20D601C = 0;
  return __cxa_atexit((void (*)(void *))sub_6B1E30, &dword_20D6010, &unk_20D1280);
}

// ----------------------------------------------------------------------------
// Function: sub_6BA150  (binary VA: 0x6ba150)
// Original: sub_6BA150
// ----------------------------------------------------------------------------
int sub_6BA150()
{
  return 2;
}

// ----------------------------------------------------------------------------
// Function: nullsub_134  (binary VA: 0x6ba168)
// Original: nullsub_134
// ----------------------------------------------------------------------------
void nullsub_134()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA170  (binary VA: 0x6ba170)
// Original: sub_6BA170
// ----------------------------------------------------------------------------
int sub_6BA170()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA180  (binary VA: 0x6ba180)
// Original: sub_6BA180
// ----------------------------------------------------------------------------
void *sub_6BA180(void *a1_raw, void *a2_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  uint8_t *a2 = static_cast<uint8_t *>(a2_raw);
  *(uint8_t *)(a1 + 4) = *(uint8_t *)(a2 + 40);
  *(uint8_t *)(a2 + 40) = 0;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA1A0  (binary VA: 0x6ba1a0)
// Original: sub_6BA1A0
// ----------------------------------------------------------------------------
void *sub_6BA1A0(void *a1_raw, void *a2_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  uint8_t *a2 = static_cast<uint8_t *>(a2_raw);
  *(uint8_t *)(a2 + 40) = *(uint8_t *)(a1 + 4);
  return a2;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA1B0  (binary VA: 0x6ba1b0)
// Original: sub_6BA1B0
// ----------------------------------------------------------------------------
int sub_6BA1B0()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_135  (binary VA: 0x6ba1c8)
// Original: nullsub_135
// ----------------------------------------------------------------------------
void nullsub_135()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_136  (binary VA: 0x6ba1d8)
// Original: nullsub_136
// ----------------------------------------------------------------------------
void nullsub_136()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA1E0  (binary VA: 0x6ba1e0)
// Original: sub_6BA1E0
// ----------------------------------------------------------------------------
int sub_6BA1E0(int a1)
{
  *(float *)(a1 + 4) = 100.0 * *(float *)(a1 + 4);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA210  (binary VA: 0x6ba210)
// Original: sub_6BA210
// ----------------------------------------------------------------------------
bool sub_6BA210(int a1)
{
  return G4_VCALL<int>(a1, 16) == 1;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA230  (binary VA: 0x6ba230)
// Original: sub_6BA230
// ----------------------------------------------------------------------------
int sub_6BA230()
{
  return 5;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA240  (binary VA: 0x6ba240)
// Original: sub_6BA240
// ----------------------------------------------------------------------------
void *sub_6BA240(void *a1, void *a2_raw)
{
  uint8_t *a2 = static_cast<uint8_t *>(a2_raw);
  *(uint8_t *)(a2 + 20) = 1;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: nullsub_137  (binary VA: 0x6ba258)
// Original: nullsub_137
// ----------------------------------------------------------------------------
void nullsub_137()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_138  (binary VA: 0x6ba268)
// Original: nullsub_138
// ----------------------------------------------------------------------------
void nullsub_138()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA270  (binary VA: 0x6ba270)
// Original: sub_6BA270
// ----------------------------------------------------------------------------
bool sub_6BA270(int a1)
{
  return G4_VCALL<int>(a1, 16) == 5;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA290  (binary VA: 0x6ba290)
// Original: sub_6BA290
// ----------------------------------------------------------------------------
uint32_t * sub_6BA290(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterContext *>(a1)->PhysicsCharacterContext::~PhysicsCharacterContext();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA2B0  (binary VA: 0x6ba2b0)
// Original: sub_6BA2B0
// ----------------------------------------------------------------------------
int sub_6BA2B0()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA2C0  (binary VA: 0x6ba2c0)
// Original: sub_6BA2C0
// ----------------------------------------------------------------------------
int sub_6BA2C0()
{
  return 4;
}

// ----------------------------------------------------------------------------
// Function: nullsub_139  (binary VA: 0x6ba2d8)
// Original: nullsub_139
// ----------------------------------------------------------------------------
void nullsub_139()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_140  (binary VA: 0x6ba2e8)
// Original: nullsub_140
// ----------------------------------------------------------------------------
void nullsub_140()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_141  (binary VA: 0x6ba2f8)
// Original: nullsub_141
// ----------------------------------------------------------------------------
void nullsub_141()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA300  (binary VA: 0x6ba300)
// Original: sub_6BA300
// ----------------------------------------------------------------------------
bool sub_6BA300(int a1)
{
  return G4_VCALL<int>(a1, 16) == 4;
}

// ----------------------------------------------------------------------------
// Function: nullsub_142  (binary VA: 0x6ba338)
// Original: nullsub_142
// ----------------------------------------------------------------------------
void nullsub_142()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_143  (binary VA: 0x6ba348)
// Original: nullsub_143
// ----------------------------------------------------------------------------
void nullsub_143()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_144  (binary VA: 0x6ba368)
// Original: nullsub_144
// ----------------------------------------------------------------------------
void nullsub_144()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_145  (binary VA: 0x6ba378)
// Original: nullsub_145
// ----------------------------------------------------------------------------
void nullsub_145()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_146  (binary VA: 0x6ba528)
// Original: nullsub_146
// ----------------------------------------------------------------------------
void nullsub_146()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_147  (binary VA: 0x6ba538)
// Original: nullsub_147
// ----------------------------------------------------------------------------
void nullsub_147()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_148  (binary VA: 0x6ba5d8)
// Original: nullsub_148
// ----------------------------------------------------------------------------
void nullsub_148()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_149  (binary VA: 0x6ba5e8)
// Original: nullsub_149
// ----------------------------------------------------------------------------
void nullsub_149()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_150  (binary VA: 0x6ba5f8)
// Original: nullsub_150
// ----------------------------------------------------------------------------
void nullsub_150()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_151  (binary VA: 0x6ba618)
// Original: nullsub_151
// ----------------------------------------------------------------------------
void nullsub_151()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_152  (binary VA: 0x6ba628)
// Original: nullsub_152
// ----------------------------------------------------------------------------
void nullsub_152()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_153  (binary VA: 0x6ba7c8)
// Original: nullsub_153
// ----------------------------------------------------------------------------
void nullsub_153()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_154  (binary VA: 0x6ba7d8)
// Original: nullsub_154
// ----------------------------------------------------------------------------
void nullsub_154()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA860  (binary VA: 0x6ba860)
// Original: sub_6BA860
// ----------------------------------------------------------------------------
uint32_t * sub_6BA860(uint32_t *a1)
{
  reinterpret_cast<PhysicsContext *>(a1)->PhysicsContext::~PhysicsContext();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA880  (binary VA: 0x6ba880)
// Original: sub_6BA880
// ----------------------------------------------------------------------------
int sub_6BA880(uint32_t *a1, int a2, const void *a3_ptr, void *a4_ptr)
{
  int a3 = (int)(uintptr_t)a3_ptr;
  int a4 = (int)(uintptr_t)a4_ptr;
  int v4;
  int v5;
  int v6;

  v4 = a1[2];
  v5 = a1[1];
  a1[4] = 0;
  (*(void (**)(uint32_t, uint32_t *, int, int, int))(**(uint32_t **)(v5 + 4 * v4) + 16))(
    *(uint32_t *)(v5 + 4 * v4),
    a1,
    a2,
    a3,
    a4);
  v6 = a1[1];
  a1[2] = a2;
  return (*(int (**)(uint32_t, uint32_t *, int, int, int))(**(uint32_t **)(v6 + 4 * a2) + 12))(
           *(uint32_t *)(v6 + 4 * a2),
           a1,
           v4,
           a3,
           a4);
}

// ----------------------------------------------------------------------------
// Function: sub_6BA910  (binary VA: 0x6ba910)
// Original: sub_6BA910
// ----------------------------------------------------------------------------
int sub_6BA910()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA920  (binary VA: 0x6ba920)
// Original: sub_6BA920
// ----------------------------------------------------------------------------
uint32_t * sub_6BA920(uint32_t *a1)
{
  reinterpret_cast<PhysicsState *>(a1)->PhysicsState::~PhysicsState();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_155  (binary VA: 0x6ba948)
// Original: nullsub_155
// ----------------------------------------------------------------------------
void nullsub_155()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_156  (binary VA: 0x6ba958)
// Original: nullsub_156
// ----------------------------------------------------------------------------
void nullsub_156()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_157  (binary VA: 0x6ba968)
// Original: nullsub_157
// ----------------------------------------------------------------------------
void nullsub_157()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA970  (binary VA: 0x6ba970)
// Original: sub_6BA970
// ----------------------------------------------------------------------------
int sub_6BA970()
{
  return 25;
}

// ----------------------------------------------------------------------------
// Function: sub_6BAB00  (binary VA: 0x6bab00)
// Original: sub_6BAB00
// ----------------------------------------------------------------------------
void sub_6BAB00(uint32_t *a1)
{
  reinterpret_cast<PhysicsState *>(a1)->PhysicsState::~PhysicsState();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6BAB60  (binary VA: 0x6bab60)
// Original: sub_6BAB60
// ----------------------------------------------------------------------------
void sub_6BAB60(uint32_t *a1)
{
  reinterpret_cast<PhysicsContext *>(a1)->PhysicsContext::~PhysicsContext();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6BABF0  (binary VA: 0x6babf0)
// Original: sub_6BABF0
// ----------------------------------------------------------------------------
void sub_6BABF0(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterContext *>(a1)->PhysicsCharacterContext::~PhysicsCharacterContext();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6BAED0  (binary VA: 0x6baed0)
// Original: sub_6BAED0
// ----------------------------------------------------------------------------
void sub_6BAED0(uint32_t *a1)
{
  reinterpret_cast<PhysicsHavokRigidBodyBase *>(a1)->PhysicsHavokRigidBodyBase::~PhysicsHavokRigidBodyBase();
}

// ----------------------------------------------------------------------------
// Function: sub_6BB3E0  (binary VA: 0x6bb3e0)
// Original: sub_6BB3E0
// ----------------------------------------------------------------------------
int sub_6BB3E0(const void *a1, void *a2, const void *a3_raw, void *a4)
{
  const uint8_t *a3 = static_cast<const uint8_t *>(a3_raw);
  int v4;
  int result;

  v4 = *(uint32_t *)(a3 + 4);
  switch ( v4 )
  {
    case 6:
      return G4_VCALL<int>(a2, 8, 6, a3, a4);
    case 7:
      return G4_VCALL<int>(a2, 8, 7, a3, a4);
    case 5:
      return G4_VCALL<int>(a2, 8, 5, a3, a4);
    case 3:
      return G4_VCALL<int>(a2, 8, 3, a3, a4);
    case 1:
      return G4_VCALL<int>(a2, 8, 1, a3, a4);
    default:
      break;
  }
  result = *(uint32_t *)(a3 + 152);
  if ( result != 0 )
    return G4_VCALL<int>(a2, 8, 0, a3, a4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BB4F0  (binary VA: 0x6bb4f0)
// Original: sub_6BB4F0
// ----------------------------------------------------------------------------
int sub_6BB4F0(const void *a1, void *a2, const void *a3_raw, void *a4)
{
  const uint8_t *a3 = static_cast<const uint8_t *>(a3_raw);
  int result;

  result = *(uint32_t *)(a3 + 4);
  switch ( result )
  {
    case 6:
      return G4_VCALL<int>(a2, 8, 6, a3, a4);
    case 7:
      return G4_VCALL<int>(a2, 8, 7, a3, a4);
    case 4:
      return G4_VCALL<int>(a2, 8, 4, a3, a4);
    case 3:
      return G4_VCALL<int>(a2, 8, 3, a3, a4);
    case 1:
      return G4_VCALL<int>(a2, 8, 1, a3, a4);
    default:
      break;
  }
  if ( *(uint32_t *)(a3 + 152) == 2 )
    return G4_VCALL<int>(a2, 8, 0, a3, a4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BB600  (binary VA: 0x6bb600)
// Original: sub_6BB600
// ----------------------------------------------------------------------------
int sub_6BB600(uint32_t *a1, int a2)
{
  return sub_6BB610((char *)a1 + *(uint32_t *)(*a1 - 20), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6BB610  (binary VA: 0x6bb610)
// Original: sub_6BB610
// ----------------------------------------------------------------------------
int sub_6BB610(uint32_t *a1, const void *a2_raw)
{
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  int v2;
  char v3;
  int v4;
  int v5;
  hkString::Self *v6;
  char v7;
  int v8;

  v2 = *(uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12) + 28);
  v3 = sub_683390((int)(uintptr_t)(a1) + *(uint32_t *)(*a1 - 12), a2);
  v4 = 0;
  if ( v3 != 0 )
  {
    v5 = a1[1];
    if ( v5 == 0 )
    {
      v5 = G4_VCALL<int>(v2, 160, *(uint32_t *)(a2 + 12), 0, 0, 1);
      a1[1] = v5;
      if ( v5 == 0 )
      {
        v8 = 0;
        goto LABEL_7;
      }
    }
    *(uint32_t *)(v5 + 12) = (uint32_t)(uintptr_t)((char *)a1 + *(uint32_t *)(*a1 - 12));
    v6 = *(hkString::Self **)(a2 + 8);
    if ( *((uint32_t *)v6 - 3) != 0 )
      hkStringPtr::opAssign((hkStringPtr::Self *)(a1[1] + 120), v6);
    v7 = sub_6833D0((uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 12)), a2);
    v4 = 0;
    if ( v7 != 0 )
    {
      v8 = a1[1];
LABEL_7:
      LOBYTE(v4) = v8 != 0;
    }
  }
  return v4;
}

// ----------------------------------------------------------------------------
// Function: sub_6BB7F0  (binary VA: 0x6bb7f0)
// Original: sub_6BB7F0
// ----------------------------------------------------------------------------
int sub_6BB7F0(uint32_t *a1)
{
  int v1;
  int v2;

  v1 = 0;
  if ( a1[1] <= 0x18u )
  {
    v2 = a1[33];
    if ( v2 == 0 || (*(uint8_t (**)(uint32_t))(*(uint32_t *)v2 + 12))(a1[33]) != 0 )
    {
      v1 = 1;
      if ( a1[34] != 0 )
        return sub_663A80();
    }
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_6BB860  (binary VA: 0x6bb860)
// Original: sub_6BB860
// ----------------------------------------------------------------------------
int sub_6BB860(void *a1_raw, void *a2, const void *a3_ptr, float *a4)
{
  int a3 = (int)(uintptr_t)a3_ptr;
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  int v5;
  float v6; // xmm1_4
  float v7; // xmm3_4
  float v8; // xmm2_4
  float v9; // xmm0_4

  result = a3;
  v5 = *(uint32_t *)(a3 + 4);
  switch ( v5 )
  {
    case 2:
      return G4_VCALL<int>(a2, 8, 2, a3, a4);
    case 6:
      return G4_VCALL<int>(a2, 8, 6, a3, a4);
    case 7:
      return G4_VCALL<int>(a2, 8, 7, a3, a4);
    case 1:
      return G4_VCALL<int>(a2, 8, 1, a3, a4);
    default:
      break;
  }
  if ( *(uint32_t *)(a3 + 152) == 0 )
  {
    if ( *(uint8_t *)(a1 + 20) != 0 )
    {
      v6 = *(float *)(a3 + 200);
      v7 = *(float *)(a3 + 204);
      v8 = *(float *)(a3 + 208);
      v9 = (float)((float)(*(float *)(a3 + 12) * v7) + (float)(*(float *)(a3 + 8) * v6))
         + (float)(*(float *)(a3 + 16) * v8);
      a4[1] = a4[1] - (float)(v9 * v6);
      a4[2] = a4[2] - (float)(v7 * v9);
      a4[3] = a4[3] - (float)(v9 * v8);
    }
    return G4_VCALL<int>(a2, 8, 3, a3, a4);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BB9D0  (binary VA: 0x6bb9d0)
// Original: sub_6BB9D0
// ----------------------------------------------------------------------------
void sub_6BB9D0(const void *a1, void *a2, const void *a3_raw, void *a4)
{
  const uint8_t *a3 = static_cast<const uint8_t *>(a3_raw);
  float *v4;
  int v5;

  v4 = *(float **)(a3 + 132);
  if ( v4 != nullptr && (*(uint8_t (**)(uint32_t))(*(uint32_t *)v4 + 12))(*(uint32_t *)(a3 + 132)) != 0 )
  {
    v5 = *(uint32_t *)(a3 + 4);
    if ( v5 == 6 )
    {
      G4_VCALL<void>(a2, 8, 6, a3, a4);
    }
    else if ( v5 == 7 )
    {
      G4_VCALL<void>(a2, 8, 7, a3, a4);
    }
    else if ( *(uint32_t *)(a3 + 152) == 2
           && (float)((float)((float)(0.01f * v4[1]) + *(float *)(a3 + 44)) - *(float *)(a3 + 220)) >= 0.1f )
    {
      G4_VCALL<void>(a2, 8, 0, a3, a4);
    }
    else if ( *(uint8_t *)(a3 + 129) == 0 )
    {
      G4_VCALL<void>(a2, 8, 3, a3, a4);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6BBC20  (binary VA: 0x6bbc20)
// Original: sub_6BBC20
// ----------------------------------------------------------------------------
void sub_6BBC20(uint32_t *a1)
{
  reinterpret_cast<PhysicsHavokRigidBodyBase *>(a1)->PhysicsHavokRigidBodyBase::~PhysicsHavokRigidBodyBase();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6BBE10  (binary VA: 0x6bbe10)
// Original: sub_6BBE10
// ----------------------------------------------------------------------------
int sub_6BBE10(uint32_t *a1, uint32_t *a2, uint32_t *a3)
{
  int result;
  int v4;
  int v5;

  a3[4] = a2[5];
  a3[5] = a2[6];
  a3[6] = a2[7];
  a3[1] = a2[2];
  a3[2] = a2[3];
  a3[3] = a2[4];
  result = G4_VCALL<int>(a2, 8);
  if ( (uint8_t)result != 0 )
  {
    (*(void (**)(uint32_t, uint32_t *, uint32_t *, uint32_t *))(**(uint32_t **)(a1[1] + 4 * a1[2]) + 24))(
      *(uint32_t *)(a1[1] + 4 * a1[2]),
      a1,
      a2,
      a3);
    v4 = a1[2];
    if ( v4 == a1[3] )
    {
      v5 = *(uint32_t *)(a1[1] + 4 * v4);
      G4_VCALL<void>(v5, 20, a1, a2, a3);
      v4 = a1[2];
    }
    a1[3] = v4;
    ++a1[4];
    return G4_VCALL<int>(a3, 8);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BBFB0  (binary VA: 0x6bbfb0)
// Original: sub_6BBFB0
// ----------------------------------------------------------------------------
int sub_6BBFB0(uint32_t *a1, int a2, int a3, int a4)
{
  int v4;
  int v5;
  int v6;

  v4 = a1[2];
  v5 = a1[1];
  a1[4] = 0;
  (*(void (**)(uint32_t, uint32_t *, int, int, int))(**(uint32_t **)(v5 + 4 * v4) + 16))(
    *(uint32_t *)(v5 + 4 * v4),
    a1,
    a2,
    a3,
    a4);
  v6 = a1[1];
  a1[2] = a2;
  return (*(int (**)(uint32_t, uint32_t *, int, int, int))(**(uint32_t **)(v6 + 4 * a2) + 12))(
           *(uint32_t *)(v6 + 4 * a2),
           a1,
           v4,
           a3,
           a4);
}

// ----------------------------------------------------------------------------
// Function: sub_6BC040  (binary VA: 0x6bc040)
// Original: sub_6BC040
// ----------------------------------------------------------------------------
int sub_6BC040(uint32_t *a1, int a2, int a3, int a4)
{
  int v4;
  int v5;
  int v6;

  v4 = a1[2];
  v5 = a1[1];
  a1[4] = 0;
  (*(void (**)(uint32_t, uint32_t *, int, int, int))(**(uint32_t **)(v5 + 4 * v4) + 16))(
    *(uint32_t *)(v5 + 4 * v4),
    a1,
    a2,
    a3,
    a4);
  v6 = a1[1];
  a1[2] = a2;
  return (*(int (**)(uint32_t, uint32_t *, int, int, int))(**(uint32_t **)(v6 + 4 * a2) + 12))(
           *(uint32_t *)(v6 + 4 * a2),
           a1,
           v4,
           a3,
           a4);
}

// ----------------------------------------------------------------------------
// Function: sub_6BC0D0  (binary VA: 0x6bc0d0)
// Original: sub_6BC0D0
// ----------------------------------------------------------------------------
int sub_6BC0D0(uint32_t *a1, int a2, int a3, int a4)
{
  int v4;
  int v5;
  int v6;

  v4 = a1[2];
  v5 = a1[1];
  a1[4] = 0;
  (*(void (**)(uint32_t, uint32_t *, int, int, int))(**(uint32_t **)(v5 + 4 * v4) + 16))(
    *(uint32_t *)(v5 + 4 * v4),
    a1,
    a2,
    a3,
    a4);
  v6 = a1[1];
  a1[2] = a2;
  return (*(int (**)(uint32_t, uint32_t *, int, int, int))(**(uint32_t **)(v6 + 4 * a2) + 12))(
           *(uint32_t *)(v6 + 4 * a2),
           a1,
           v4,
           a3,
           a4);
}

// ----------------------------------------------------------------------------
// Function: sub_6BC710  (binary VA: 0x6bc710)
// Original: sub_6BC710
// ----------------------------------------------------------------------------
int sub_6BC710(uint32_t *a1, uint32_t *a2, uint32_t *a3)
{
  int result;
  int v4;
  int v5;

  a3[4] = a2[5];
  a3[5] = a2[6];
  a3[6] = a2[7];
  a3[1] = a2[2];
  a3[2] = a2[3];
  a3[3] = a2[4];
  result = G4_VCALL<int>(a2, 8);
  if ( (uint8_t)result != 0 )
  {
    (*(void (**)(uint32_t, uint32_t *, uint32_t *, uint32_t *))(**(uint32_t **)(a1[1] + 4 * a1[2]) + 24))(
      *(uint32_t *)(a1[1] + 4 * a1[2]),
      a1,
      a2,
      a3);
    v4 = a1[2];
    if ( v4 == a1[3] )
    {
      v5 = *(uint32_t *)(a1[1] + 4 * v4);
      G4_VCALL<void>(v5, 20, a1, a2, a3);
      v4 = a1[2];
    }
    a1[3] = v4;
    ++a1[4];
    return G4_VCALL<int>(a3, 8);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BC7D0  (binary VA: 0x6bc7d0)
// Original: sub_6BC7D0
// ----------------------------------------------------------------------------
int sub_6BC7D0(uint32_t *a1, uint32_t *a2, uint32_t *a3)
{
  int result;
  int v4;
  int v5;

  a3[4] = a2[5];
  a3[5] = a2[6];
  a3[6] = a2[7];
  a3[1] = a2[2];
  a3[2] = a2[3];
  a3[3] = a2[4];
  result = G4_VCALL<int>(a2, 8);
  if ( (uint8_t)result != 0 )
  {
    (*(void (**)(uint32_t, uint32_t *, uint32_t *, uint32_t *))(**(uint32_t **)(a1[1] + 4 * a1[2]) + 24))(
      *(uint32_t *)(a1[1] + 4 * a1[2]),
      a1,
      a2,
      a3);
    v4 = a1[2];
    if ( v4 == a1[3] )
    {
      v5 = *(uint32_t *)(a1[1] + 4 * v4);
      G4_VCALL<void>(v5, 20, a1, a2, a3);
      v4 = a1[2];
    }
    a1[3] = v4;
    ++a1[4];
    return G4_VCALL<int>(a3, 8);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BC890  (binary VA: 0x6bc890)
// Original: sub_6BC890
// ----------------------------------------------------------------------------
int sub_6BC890(uint32_t *a1, uint32_t *a2, uint32_t *a3)
{
  int result;
  int v4;
  int v5;

  a3[4] = a2[5];
  a3[5] = a2[6];
  a3[6] = a2[7];
  a3[1] = a2[2];
  a3[2] = a2[3];
  a3[3] = a2[4];
  result = G4_VCALL<int>(a2, 8);
  if ( (uint8_t)result != 0 )
  {
    (*(void (**)(uint32_t, uint32_t *, uint32_t *, uint32_t *))(**(uint32_t **)(a1[1] + 4 * a1[2]) + 24))(
      *(uint32_t *)(a1[1] + 4 * a1[2]),
      a1,
      a2,
      a3);
    v4 = a1[2];
    if ( v4 == a1[3] )
    {
      v5 = *(uint32_t *)(a1[1] + 4 * v4);
      G4_VCALL<void>(v5, 20, a1, a2, a3);
      v4 = a1[2];
    }
    a1[3] = v4;
    ++a1[4];
    return G4_VCALL<int>(a3, 8);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BC950  (binary VA: 0x6bc950)
// Original: sub_6BC950
// ----------------------------------------------------------------------------
int sub_6BC950(uint32_t *a1, uint32_t *a2, uint32_t *a3)
{
  int result;
  int v4;
  int v5;

  a3[4] = a2[5];
  a3[5] = a2[6];
  a3[6] = a2[7];
  a3[1] = a2[2];
  a3[2] = a2[3];
  a3[3] = a2[4];
  result = G4_VCALL<int>(a2, 8);
  if ( (uint8_t)result != 0 )
  {
    (*(void (**)(uint32_t, uint32_t *, uint32_t *, uint32_t *))(**(uint32_t **)(a1[1] + 4 * a1[2]) + 24))(
      *(uint32_t *)(a1[1] + 4 * a1[2]),
      a1,
      a2,
      a3);
    v4 = a1[2];
    if ( v4 == a1[3] )
    {
      v5 = *(uint32_t *)(a1[1] + 4 * v4);
      G4_VCALL<void>(v5, 20, a1, a2, a3);
      v4 = a1[2];
    }
    a1[3] = v4;
    ++a1[4];
    return G4_VCALL<int>(a3, 8);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BCDD0  (binary VA: 0x6bcdd0)
// Original: sub_6BCDD0
// ----------------------------------------------------------------------------
int sub_6BCDD0(int a1)
{
  int v1;
  __m128 v2;
  __m128 result;
  if ( *(uint32_t *)(a1 + 4) <= 7u )
  {
    if ( *(uint32_t *)(a1 + 152) == 0
      || (g4_m128_raw(v2) = *(unsigned int *)(a1 + 156),
g4_m128_lane<float>(v2, 0) = (float)((float)((float)(g4_m128_lane<float>(v2, 0) *g4_m128_lane<float>(v2, 0))
                                         + (float)(*(float *)(a1 + 160) * *(float *)(a1 + 160)))
                                 + -1.0f)
                         + (float)(*(float *)(a1 + 164) * *(float *)(a1 + 164)),
          result = _mm_and_ps(v2, g4_m128_u32(0x7FFFFFFFu)),
g4_m128_lane<float>(result, 0) < 0.000001f) )
    {
      v1 = *(uint32_t *)(a1 + 132);
      if ( v1 == 0 || (*(uint8_t (**)(uint32_t))(*(uint32_t *)v1 + 12))(*(uint32_t *)(a1 + 132)) != 0 )
      {
        if ( *(uint32_t *)(a1 + 136) != 0 )
          return sub_663A80();
        return 1;
      }
    }
  }
  return 0;
}

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// ----------------------------------------------------------------------------
// Function: sub_6BCF10  (binary VA: 0x6bcf10)
// Original: sub_6BCF10
// ----------------------------------------------------------------------------
int sub_6BCF10(uint32_t *a1)
{
  return sub_6BCF20((char *)a1 + *(uint32_t *)(*a1 - 28));
}

// ----------------------------------------------------------------------------
// Function: sub_6BCF20  (binary VA: 0x6bcf20)
// Original: sub_6BCF20
// ----------------------------------------------------------------------------
int sub_6BCF20(uint32_t *a1)
{
  int result;
  int v2;
  int32_t v3;
  int v4;
  int32_t v5;
  int32_t v6; // ett

  if ( a1[1] != 0 )
  {
    G4_VCALL<void>(a1, 24, 0);
    result = a1[1];
    *(uint32_t *)(result + 12) = 0;
    v2 = a1[1];
    if ( *(uint16_t *)(v2 + 6) != 0 )
    {
      do
      {
        v3 = *(uint32_t *)(v2 + 4);
        HIWORD(v4) = HIWORD(v3);
        LOWORD(v4) = 0;
        v5 = v4 | (uint16_t)(v3 - 1);
        v6 = v3;
        result = __sync_val_compare_and_swap((volatile int32_t *)(v2 + 4), v3, v5);
      }
      while ( v6 != result );
      if ( (uint16_t)v5 == 0 )
        result = G4_VCALL<int>(v2, 16);
    }
    a1[1] = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BD0C0  (binary VA: 0x6bd0c0)
// Original: sub_6BD0C0
// ----------------------------------------------------------------------------
int sub_6BD0C0(uint32_t *a1)
{
  return ((sub_6BD0D0((char *)a1 + *(uint32_t *)(*a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6BD0D0  (binary VA: 0x6bd0d0)
// Original: sub_6BD0D0
// ----------------------------------------------------------------------------
void sub_6BD0D0(int *a1)
{
  reinterpret_cast<PhysicsHavokBody *>(a1)->PhysicsHavokBody::~PhysicsHavokBody();
}

// ----------------------------------------------------------------------------
// Function: sub_6BD190  (binary VA: 0x6bd190)
// Original: sub_6BD190
// ----------------------------------------------------------------------------
int sub_6BD190(uint32_t *a1)
{
  return sub_6BD1A0((char *)a1 + *(uint32_t *)(*a1 - 12));
}

// ----------------------------------------------------------------------------
// Function: sub_6BD1A0  (binary VA: 0x6bd1a0)
// Original: sub_6BD1A0
// ----------------------------------------------------------------------------
int sub_6BD1A0(int *a1)
{
  reinterpret_cast<PhysicsHavokBody *>(a1)->PhysicsHavokBody::~PhysicsHavokBody();
  PhysicsHavokBody::operator delete(a1);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6BE8F0  (binary VA: 0x6be8f0)
// Original: sub_6BE8F0
// ----------------------------------------------------------------------------
int sub_6BE8F0(void *a1_raw, uint32_t *a2, float *a3, float *a4)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  float v5; // xmm6_4
  float v6; // xmm3_4
  float v7; // xmm2_4
  float v8; // xmm5_4
  float v9; // xmm4_4
  float v10; // xmm0_4
  float v11; // xmm7_4
  float v12; // xmm1_4
  float v13; // xmm7_4
  float v14; // xmm3_4
  float v15; // xmm2_4
  float v16; // xmm7_4
  float v17; // xmm0_4
  float v18; // xmm7_4
  float v19;

  result = (int)(uintptr_t)(a3);
  if ( a2[4] != 1 )
    return G4_VCALL<int>(a2, 8, 3, a3, a4);
  v5 = a3[47];
  v6 = a3[48];
  v19 = a3[52];
  v7 = a3[49];
  v8 = a3[50];
  v9 = a3[51];
  v10 = (float)((float)(v6 * v6) + (float)(v5 * v5)) + (float)(v7 * v7);
  if ( v10 != 0.0 )
  {
    v11 = 1.0 / fsqrt(v10);
    v12 = (float)((float)((float)(v11 * v10) * v11) + -3.0) * (float)(v11 * -0.5);
    v10 = (float)((float)((float)(v6 * v12) * (float)(v6 * v12)) + (float)((float)(v12 * v7) * (float)(v12 * v7)))
        + (float)((float)(v5 * v12) * (float)(v5 * v12));
  }
  v13 = fabs(*(float *)(a1 + 4));
  v14 = a3[3];
  v15 = a3[4];
  v16 = fsqrt((float)(v13 + v13) * fsqrt(v10));
  v17 = (float)((float)((float)(v14 - a3[43]) * v9) + (float)((float)(a3[2] - a3[42]) * v8))
      + (float)((float)(v15 - a3[44]) * v19);
  if ( v16 > v17 )
  {
    v18 = v16 - v17;
    a4[1] = (float)(v8 * v18) + a3[2];
    a4[2] = (float)(v9 * v18) + v14;
    a4[3] = (float)(v18 * v19) + v15;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6C13A0  (binary VA: 0x6c13a0)
// Original: sub_6C13A0
// ----------------------------------------------------------------------------
int sub_6C13A0(uint32_t *a1, int a2)
{
  return sub_6C13B0((char *)a1 + *(uint32_t *)(*a1 - 20), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6C1580  (binary VA: 0x6c13b0)
// Original: sub_6C1580
// ----------------------------------------------------------------------------
uint32_t * sub_6C1580(uint32_t *a1)
{
  new (a1) PhysicsCharacterStateJumping();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6C15C0  (binary VA: 0x6c15c0)
// Original: sub_6C15C0
// ----------------------------------------------------------------------------
int sub_6C15C0(int a1)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) PhysicsCharacterStateOnGround();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6C16C0  (binary VA: 0x6c16c0)
// Original: sub_6C16C0
// ----------------------------------------------------------------------------
uint32_t * sub_6C16C0(uint32_t *a1)
{
  new (a1) PhysicsCharacterStateInWater();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6C1750  (binary VA: 0x6c1750)
// Original: sub_6C1750
// ----------------------------------------------------------------------------
uint32_t * sub_6C1750(uint32_t *a1, int a2)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2055490);
  a1[1] = *(uint32_t *)(a2 + 4);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6C1780  (binary VA: 0x6c1780)
// Original: sub_6C1780
// ----------------------------------------------------------------------------
uint32_t * sub_6C1780(uint32_t *a1)
{
  new (a1) PhysicsCharacterStateParachute();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6C1820  (binary VA: 0x6c1820)
// Original: sub_6C1820
// ----------------------------------------------------------------------------
uint32_t * sub_6C1820(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_20554F0);
  a1[1] = 0;
  a1[2] = 1065353216;
  a1[3] = 1065353216;
  a1[4] = 1065353216;
  a1[5] = 1065353216;
  a1[6] = 1065353216;
  a1[7] = 1065353216;
  a1[8] = 1065353216;
  a1[9] = 1065353216;
  a1[10] = 1065353216;
  a1[11] = 1065353216;
  a1[12] = 1065353216;
  a1[13] = 1065353216;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6C1870  (binary VA: 0x6c1870)
// Original: sub_6C1870
// ----------------------------------------------------------------------------
uint32_t * sub_6C1870(uint32_t *a1, uint32_t *a2)
{
  *a1 = (uint32_t)(uintptr_t)(&off_20554F0);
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
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6C18E0  (binary VA: 0x6c18e0)
// Original: sub_6C18E0
// ----------------------------------------------------------------------------
int sub_6C18E0(int a1, int a2, int a3)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) PhysicsCharacterContext(
      reinterpret_cast<PhysicsStateManager *>(static_cast<uintptr_t>(a2)),
      static_cast<PhysicsStateType>(a3));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6C1940  (binary VA: 0x6c1940)
// Original: sub_6C1940
// ----------------------------------------------------------------------------
int sub_6C1940(int a1, char a2)
{
  *(uint8_t *)(a1 + 40) = a2;
  return a1;
}



// ============================================================================
// Address:   0x6c1990 (size: 520 bytes)
// Symbol:    sub_6C1990
// Demangled: sub_6C1990
// ============================================================================
int (**sub_6C1990(int a1))(int)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) PhysicsCharacterContextInput();
  return (int (**)(int))(uintptr_t)(&off_2055528);
}
// ----------------------------------------------------------------------------
// Function: sub_6C1BF0  (binary VA: 0x6c1bf0)
// Original: sub_6C1BF0
// ----------------------------------------------------------------------------
uint32_t * sub_6C1BF0(uint32_t *a1)
{
  new (a1) PhysicsCharacterContextOutput();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6C1C30  (binary VA: 0x6c1c30)
// Original: sub_6C1C30
// ----------------------------------------------------------------------------
uint32_t * sub_6C1C30(uint32_t *a1, uint32_t *a2)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2055830);
  a1[1] = a2[1];
  a1[2] = a2[2];
  a1[3] = a2[3];
  a1[4] = a2[4];
  a1[5] = a2[5];
  a1[6] = a2[6];
  *a1 = (uint32_t)(uintptr_t)(&off_2055540);
  a1[7] = a2[7];
  a1[8] = a2[8];
  a1[9] = a2[9];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6C1C90  (binary VA: 0x6c1c90)
// Original: sub_6C1C90
// ----------------------------------------------------------------------------
uint32_t * sub_6C1C90(uint32_t *a1)
{
  new (a1) PhysicsCharacterStateSkydiving();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6C1D20  (binary VA: 0x6c1d20)
// Original: sub_6C1D20
// ----------------------------------------------------------------------------
uint32_t * sub_6C1D20(uint32_t *a1, uint32_t *a2)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2055590);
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
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6C1D80  (binary VA: 0x6c1d80)
// Original: sub_6C1D80
// ----------------------------------------------------------------------------
int64_t sub_6C1D80(int64_t a1)
{
  int64_t result; // rax
  float v2; // xmm0_4
  float v3; // xmm7_4
  float v4; // xmm5_4
  float v5; // xmm4_4
  float v6; // xmm6_4
  float v7; // xmm7_4
  float v8; // xmm4_4
  float v9; // xmm1_4
  float v10; // xmm6_4
  float v11; // xmm3_4
  float v12; // xmm2_4
  float v13; // xmm0_4
  float v14; // xmm1_4
  float v15; // xmm0_4
  float v16; // xmm0_4
  float v17; // xmm1_4
  float v18; // xmm2_4
  float v19; // xmm4_4
  float v20; // xmm6_4
  float v21; // xmm4_4
  float v22; // xmm4_4
  float v23; // xmm5_4
  float v24; // xmm4_4
  float v25; // xmm4_4
  float v26; // xmm6_4
  float v27; // xmm5_4
  float v28; // xmm7_4
  float v29; // xmm4_4
  float v30; // xmm5_4
  float v31; // xmm6_4
  float v32; // xmm7_4
  float v33; // xmm5_4
  float v34; // xmm6_4
  float v35; // xmm7_4
  float v36; // xmm4_4
  float v37; // xmm5_4
  float v38; // xmm2_4
  float v39; // xmm7_4
  float v40; // xmm6_4
  float v41; // xmm5_4
  float v42;
  float v43;
  float v44;
  float v45;
  float v46;
  float v47;
  float v48;
  float v49;
  float v50;
  float v51;
  float v52;
  float v53;

  result = a1;
  v42 = *(float *)(a1 + 28);
  v2 = *(float *)(a1 + 4);
  v3 = *(float *)(a1 + 12);
  v4 = *(float *)(a1 + 16);
  v43 = *(float *)(a1 + 32);
  v5 = v2 * v3;
  v6 = *(float *)(a1 + 8);
  v7 = v3 * v6;
  v8 = v5 - (float)(*(float *)a1 * v4);
  v9 = *(float *)(a1 + 20);
  v10 = (float)(v6 * v4) - (float)(v2 * v9);
  v11 = *(float *)(a1 + 24);
  v12 = (float)(*(float *)a1 * v9) - v7;
  v13 = (float)((float)(v12 * v12) + (float)(v10 * v10)) + (float)(v8 * v8);
  if ( v13 >= 0.00000001f )
  {
    if ( v13 != 0.0 )
    {
      v14 = 1.0 / fsqrt(v13);
      v15 = (float)((float)((float)(v13 * v14) * v14) + -3.0) * (float)(v14 * -0.5);
      v10 = v10 * v15;
      v12 = v12 * v15;
      v8 = v8 * v15;
    }
    v16 = (float)(v42 * v10) - (float)(v12 * v11);
    v17 = (float)(v8 * v11) - (float)(v10 * v43);
    v18 = (float)(v12 * v43) - (float)(v8 * v42);
    v19 = (float)((float)(v17 * v17) + (float)(v18 * v18)) + (float)(v16 * v16);
    if ( v19 != 0.0 )
    {
      v20 = 1.0 / fsqrt(v19);
      v21 = (float)((float)((float)(v19 * v20) * v20) + -3.0) * (float)(v20 * -0.5);
      v18 = v18 * v21;
      v17 = v17 * v21;
      v16 = v16 * v21;
    }
    v44 = (float)(v42 * v18) - (float)(v17 * v11);
    v45 = (float)(v16 * v11) - (float)(v43 * v18);
    v46 = (float)(v43 * v17) - (float)(v42 * v16);
    v22 = (float)((float)(v45 * v45) + (float)(v46 * v46)) + (float)(v44 * v44);
    if ( v22 != 0.0 )
    {
      v23 = fsqrt(v22);
      v24 = (float)((float)((float)(v22 * (float)(1.0 / v23)) * (float)(1.0 / v23)) + -3.0)
          * (float)((float)(1.0 / v23) * -0.5);
      v46 = v46 * v24;
      v45 = v45 * v24;
      v44 = v24 * v44;
    }
    v25 = *(float *)(a1 + 40) - *(float *)(a1 + 64);
    v26 = *(float *)(a1 + 36) - *(float *)(a1 + 60);
    v27 = *(float *)(a1 + 44) - *(float *)(a1 + 68);
    v47 = (float)((float)(v18 * v26) + (float)(v17 * v25)) + (float)(v16 * v27);
    v28 = (float)((float)(v46 * v26) + (float)(v45 * v25)) + (float)(v44 * v27);
    v29 = (float)((float)(v25 * v42) + (float)(v26 * v11)) + (float)(v27 * v43);
    v48 = v28;
    v49 = *(float *)(a1 + 48) - v47;
    v50 = *(float *)(a1 + 52) - v28;
    v51 = *(float *)(a1 + 56) - v29;
    v53 = *(float *)(a1 + 76);
    v30 = (float)((float)(v49 * v49) + (float)(v51 * v51)) + (float)(v50 * v50);
    v52 = *(float *)(a1 + 72);
    if ( (float)((float)(v52 * v52) * v30) > (float)(v53 * v53) )
    {
      v40 = fsqrt(v30);
      v41 = (float)((float)((float)((float)(v30 * (float)(1.0 / v40)) * (float)(1.0 / v40)) + -3.0)
                  * (float)((float)(1.0 / v40) * -0.5))
          * v53;
      v31 = v49 * v41;
      v32 = v50 * v41;
      v33 = v41 * v51;
    }
    else
    {
      v31 = v49 * v52;
      v32 = v50 * v52;
      v33 = v51 * v52;
    }
    v34 = v31 + v47;
    v35 = v32 + v48;
    v36 = v29 + v33;
    v37 = (float)((float)(v46 * v35) + (float)(v18 * v34)) + (float)(v11 * v36);
    v38 = (float)((float)(v45 * v35) + (float)(v17 * v34)) + (float)(v42 * v36);
    v39 = (float)((float)(v35 * v44) + (float)(v16 * v34)) + (float)(v36 * v43);
    *(float *)HIDWORD(a1) = v37;
    *(float *)(HIDWORD(a1) + 4) = v38;
    *(float *)(HIDWORD(a1) + 8) = v39;
    *(float *)HIDWORD(a1) = v37 + *(float *)(a1 + 60);
    *(float *)(HIDWORD(a1) + 4) = v38 + *(float *)(a1 + 64);
    *(float *)(HIDWORD(a1) + 8) = v39 + *(float *)(a1 + 68);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6C21D0  (binary VA: 0x6c21d0)
// Original: sub_6C21D0
// ----------------------------------------------------------------------------
void sub_6C21D0(const void *a1_raw, const void *a2, const void *a3_raw, float *a4)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  const uint8_t *a3 = static_cast<const uint8_t *>(a3_raw);
  int v4;
  float v5; // xmm0_4
  float v6; // xmm2_4
  float v7; // xmm7_4
  float v8; // xmm4_4
  float v9; // xmm6_4
  float v10; // xmm5_4
  float v11; // xmm1_4
  float v12; // xmm3_4
  float v13; // xmm2_4
  float v14; // xmm0_4
  float v15; // xmm7_4
  float v16; // xmm0_4
  float v17; // xmm7_4
  float v18; // xmm3_4
  float v19; // xmm0_4
  float v20; // xmm1_4
  float v21; // xmm0_4
  float v22; // xmm1_4
  float v23; // xmm0_4
  float v24; // xmm2_4
  float v25; // xmm7_4
  float v26; // xmm2_4
  float v27; // xmm2_4
  int v28;
  float v29; // xmm7_4
  int v30;
  float v31; // xmm3_4
  float v32; // xmm0_4
  float v33; // xmm2_4
  float v34; // xmm3_4
  float v35; // xmm1_4
  float v36; // xmm0_4
  float v37; // xmm2_4
  float v38; // xmm7_4
  float v39; // xmm0_4
  float v40; // xmm4_4
  float v41; // xmm1_4
  float v42; // xmm5_4
  float v43; // xmm3_4
  float v44; // xmm0_4
  float v45; // xmm5_4
  float v46; // xmm0_4
  float v47; // xmm0_4
  float v48; // xmm6_4
  alignas(8) int64_t v49;
  float v50;
  float v51;
  float v52;
  float v53;
  float v54;
  unsigned int v55;
  int v56;
  float v57[3];
  alignas(4) uint8_t v60[64];
  struct alignas(4) Sub6C1D80In {
    float v61;
    float v62;
    float v63;
    float v64;
    float v65;
    unsigned int v66;
    float v67;
    float v68;
    float v69;
    int v70;
    int v71;
    int v72;
    float v73;
    float v74;
    float v75;
    int v76;
    int v77;
    int v78;
    int v79;
    float v80;
  } s_in;

  v4 = *(uint32_t *)(a3 + 132);
  v56 = v4;
  if ( v4 != 0 && G4_VCALL<uint8_t>(v4, 12) != 0 )
  {
    memset(v60, 0, sizeof(v60));
    v5 = *(float *)(a3 + 88);
    v57[0] = 0.0;
    v57[1] = 0.0;
    v6 = -*(float *)(a3 + 84);
    v7 = -*(float *)(a3 + 80);
    *(float *)&v55 = -v5;
    v8 = *(float *)(a3 + 204);
    v57[2] = 0.0;
    v9 = *(float *)(a3 + 200);
    v10 = *(float *)(a3 + 208);
    v11 = (float)(v7 * v8) - (float)(v6 * v9);
    v54 = v6;
    v53 = v7;
    v12 = (float)((float)-v5 * v9) - (float)(v7 * v10);
    v13 = (float)(v6 * v10) - (float)((float)-v5 * v8);
    v14 = (float)((float)(v12 * v12) + (float)(v13 * v13)) + (float)(v11 * v11);
    if ( v14 >= 0.00000001f )
    {
      if ( v14 != 0.0 )
      {
        v15 = 1.0 / fsqrt(v14);
        v16 = (float)((float)((float)(v14 * v15) * v15) + -3.0) * (float)(v15 * -0.5);
        v13 = v13 * v16;
        v12 = v12 * v16;
        v11 = v11 * v16;
      }
      v17 = (float)(v13 * v8) - (float)(v12 * v9);
      v18 = (float)(v12 * v10) - (float)(v11 * v8);
      v52 = v17;
      v51 = (float)(v11 * v9) - (float)(v13 * v10);
      v19 = (float)((float)(v51 * v51) + (float)(v18 * v18)) + (float)(v17 * v17);
      if ( v19 != 0.0 )
      {
        v20 = 1.0 / fsqrt(v19);
        v21 = (float)((float)((float)(v19 * v20) * v20) + -3.0) * (float)(v20 * -0.5);
        v18 = v18 * v21;
        v51 = v51 * v21;
        v52 = v21 * v17;
      }
      v22 = (float)(v52 * v9) - (float)(v18 * v10);
      v50 = (float)(v18 * v8) - (float)(v51 * v9);
      v23 = (float)(v51 * v10) - (float)(v52 * v8);
      v24 = (float)((float)(v22 * v22) + (float)(v23 * v23)) + (float)(v50 * v50);
      if ( v24 != 0.0 )
      {
        v25 = 1.0 / fsqrt(v24);
        v26 = (float)((float)((float)(v24 * v25) * v25) + -3.0) * (float)(v25 * -0.5);
        v23 = v23 * v26;
        v22 = v22 * v26;
        v50 = v26 * v50;
      }
      s_in.v64 = v53;
      s_in.v76 = 0;
      s_in.v77 = 0;
      s_in.v66 = v55;
      s_in.v78 = 0;
      v27 = *(float *)(a3 + 32) * *(float *)(a1 + 12);
      s_in.v79 = *(uint32_t *)(a1 + 4);
      v28 = *(uint32_t *)(a3 + 8);
      s_in.v65 = v54;
      s_in.v70 = v28;
      v29 = *(float *)(a3 + 144);
      v30 = *(uint32_t *)(a3 + 12);
      s_in.v80 = v27;
      s_in.v71 = v30;
      s_in.v72 = *(uint32_t *)(a3 + 16);
      v31 = v18 * *(float *)(a3 + 140);
      v32 = v23 * *(float *)(a3 + 140);
      s_in.v61 = v9;
      v33 = (float)(v51 * v29) + v31;
      v34 = v52 * *(float *)(a3 + 148);
      v35 = (float)(v22 * v29) + v32;
      v36 = v50 * *(float *)(a3 + 148);
      s_in.v62 = v8;
      s_in.v63 = v10;
      s_in.v67 = v9;
      s_in.v68 = v8;
      s_in.v69 = v10;
      s_in.v73 = v33 + v34;
      s_in.v74 = v35 + v36;
      HIDWORD(v49) = (uint32_t)(uintptr_t)(v57);
      LODWORD(v49) = (uint32_t)(uintptr_t)(&s_in);
      s_in.v75 = (float)((float)(v8 * v29) + (float)(v9 * *(float *)(a3 + 140))) + (float)(v10 * *(float *)(a3 + 148));
      sub_6C1D80(v49);
      v37 = *(float *)(a3 + 32);
      v38 = *(float *)(a3 + 196) * v37;
      v39 = (float)((float)((float)(*(float *)(a3 + 12) - v57[1]) * s_in.v62) + (float)((float)(*(float *)(a3 + 8) - v57[0]) * s_in.v61))
          + (float)((float)(*(float *)(a3 + 16) - v57[2]) * s_in.v63);
      v40 = s_in.v62 * v39;
      v41 = (float)((float)(*(float *)(a3 + 188) * v37) + v57[0]) + (float)(s_in.v61 * v39);
      v42 = *(float *)(a3 + 192);
      v43 = (float)(v57[2] + v38) + (float)(v39 * s_in.v63);
      v44 = *(float *)(a3 + 220);
      v57[2] = v43;
      v45 = (float)((float)(v42 * v37) + v57[1]) + v40;
      v57[1] = v45;
      v46 = (float)(v44 - (float)(0.01f * *(float *)(v56 + 4))) - *(float *)(a3 + 44);
      if ( v46 < 3.000001f )
      {
        if ( (float)(v46 - -0.2f) >= 0.000001f )
        {
          v47 = v46 * 0.33333334f;
          v48 = 2.0;
          if ( v47 < 0.05f )
            v48 = 40.0 * v47;
          v43 = fminf(
                  fabs((float)((float)(20.0 * v37) * v47) - (float)(v38 * v48)),
                  (float)((float)(0.25 * v43) + (float)(15.0 * v37)) * v48);
        }
      }
      else
      {
        v43 = (float)((float)(v46 - 3.0) / v37) + 0.25;
      }
      a4[1] = v41;
      a4[2] = v45;
      a4[3] = v43;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6C2780  (binary VA: 0x6c2780)
// Original: sub_6C2780
// ----------------------------------------------------------------------------
int * sub_6C2780(const void *a1_raw, const void *a2, const void *a3_raw, float *a4)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  const uint8_t *a3 = static_cast<const uint8_t *>(a3_raw);
  int *result;
  float v5; // xmm7_4
  float v6; // xmm7_4
  float v7; // xmm5_4
  float v8; // xmm0_4
  float v9; // xmm2_4
  float v10; // xmm3_4
  float v11; // xmm6_4
  float v12; // xmm1_4
  float v13; // xmm4_4
  float v14; // xmm7_4
  float v15; // xmm3_4
  float v16; // xmm5_4
  float v17; // xmm3_4
  float v18; // xmm3_4
  float v19; // xmm5_4
  float v20; // xmm4_4
  float v21; // xmm6_4
  float v22; // xmm7_4
  float v23; // xmm6_4
  float v24; // xmm7_4
  float v25; // xmm7_4
  float v26; // xmm7_4
  float v27; // xmm7_4
  int v28;
  float v29; // xmm4_4
  float v30; // xmm6_4
  float v31; // xmm5_4
  float v32; // xmm3_4
  float v33; // xmm6_4
  float v34; // xmm3_4
  float v35; // xmm0_4
  float v36; // xmm2_4
  float v37; // xmm3_4
  float v38; // xmm5_4
  float v39; // xmm6_4
  float v40; // xmm0_4
  float v41; // xmm1_4
  float v42; // xmm0_4
  float v43; // xmm1_4
  float v44; // xmm7_4
  float v45; // xmm0_4
  float v46; // xmm5_4
  float v47; // xmm1_4
  float v48; // xmm0_4
  float v49; // xmm1_4
  float v50; // xmm3_4
  float v51; // xmm5_4
  float v52; // xmm4_4
  float v53; // xmm2_4
  float v54; // xmm0_4
  float v55; // xmm6_4
  float v56; // xmm0_4
  float v57; // xmm7_4
  float v58; // xmm0_4
  float v59; // xmm0_4
  float v60; // xmm1_4
  float v61; // xmm4_4
  float v62; // xmm0_4
  float v63; // xmm2_4
  float v64; // xmm3_4
  float v65; // xmm6_4
  float v66; // xmm5_4
  float v67; // xmm4_4
  float v68; // xmm7_4
  float v69; // xmm4_4
  int v70;
  float v71; // xmm4_4
  float v72; // xmm7_4
  float v73; // xmm7_4
  float v74; // xmm3_4
  float v75; // xmm3_4
  float v76;
  float v77;
  float v78;
  float v79;
  float v80;
  union { float v81; float v82; };
  float v83;
  float v84;
  union { float v85; float v86; };
  union { float v87; float v88; };
  union { float v89; float v90; float v91; float v92; };
  union { float v93; float v94; float v95; };
  union { float v96; float v97; float v98; float v99; };
  int v100;
  union { float v101; float v102; float v103; };
  union {
    alignas(16) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u0;
  float &v104 = _g4_u0._m0;
  float &v105 = _g4_u0._s1._m;
  float &v106 = _g4_u0._s2._m;
  alignas(16) uint32_t v107[16];
  union {
    alignas(16) uint8_t _g4_raw[80];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
    struct { uint8_t _p[12]; float _m; } _s3;
    struct { uint8_t _p[16]; float _m; } _s4;
    struct { uint8_t _p[20]; float _m; } _s5;
    struct { uint8_t _p[24]; float _m; } _s6;
    struct { uint8_t _p[28]; float _m; } _s7;
    struct { uint8_t _p[32]; float _m; } _s8;
    struct { uint8_t _p[36]; int _m; } _s9;
    struct { uint8_t _p[40]; float _m; } _s10;
    struct { uint8_t _p[44]; float _m; } _s11;
    struct { uint8_t _p[48]; float _m; } _s12;
    struct { uint8_t _p[52]; float _m; } _s13;
    struct { uint8_t _p[56]; float _m; } _s14;
    struct { uint8_t _p[60]; int _m; } _s15;
    struct { uint8_t _p[64]; int _m; } _s16;
    struct { uint8_t _p[68]; int _m; } _s17;
    struct { uint8_t _p[72]; int _m; } _s18;
    struct { uint8_t _p[76]; float _m; } _s19;
  } _g4_u1;
  float &v108 = _g4_u1._m0;
  float &v109 = _g4_u1._s1._m;
  float &v110 = _g4_u1._s2._m;
  float &v111 = _g4_u1._s3._m;
  float &v112 = _g4_u1._s4._m;
  float &v113 = _g4_u1._s5._m;
  float &v114 = _g4_u1._s6._m;
  float &v115 = _g4_u1._s7._m;
  float &v116 = _g4_u1._s8._m;
  int &v117 = _g4_u1._s9._m;
  float &v118 = _g4_u1._s10._m;
  float &v119 = _g4_u1._s11._m;
  float &v120 = _g4_u1._s12._m;
  float &v121 = _g4_u1._s13._m;
  float &v122 = _g4_u1._s14._m;
  int &v123 = _g4_u1._s15._m;
  int &v124 = _g4_u1._s16._m;
  int &v125 = _g4_u1._s17._m;
  int &v126 = _g4_u1._s18._m;
  float &v127 = _g4_u1._s19._m;
  alignas(16) float v128[55];

  v100 = *(uint32_t *)(a3 + 132);
  sub_6634F0(v128, a3 + 48, a3 + 64, a3 + 8, a3 + 20);
  result = (int *)v100;
  if ( v100 != 0 )
  {
    result = (int *)G4_VCALL<int>(v100, 12);
    if ( (uint8_t)(uintptr_t)(result) != 0 )
    {
      memset(v107, 0, sizeof(v107));
      result = (int *)(&dword_1C7C1B0);
      v104 = 0.0;
      v5 = *(float *)(a3 + 84);
      v105 = 0.0;
      v6 = -v5;
      v7 = -*(float *)(a3 + 80);
      v8 = *(float *)(a3 + 204);
      v9 = *(float *)(a3 + 200);
      v106 = 0.0;
      v123 = 0;
      v124 = 0;
      v10 = *(float *)(a3 + 88);
      v125 = 0;
      v107[15] = 1065353216;
      v11 = (float)(v7 * v8) - (float)(v6 * v9);
      v12 = *(float *)(a3 + 208);
      v111 = v7;
      v112 = v6;
      v113 = -v10;
      v13 = (float)((float)-v10 * v9) - (float)(v7 * v12);
      v14 = (float)(v6 * v12) - (float)((float)-v10 * v8);
      v15 = (float)((float)(v13 * v13) + (float)(v14 * v14)) + (float)(v11 * v11);
      if ( v15 >= 0.00000001f )
      {
        if ( v15 != 0.0 )
        {
          v16 = 1.0 / fsqrt(v15);
          v17 = (float)((float)((float)(v15 * v16) * v16) + -3.0) * (float)(v16 * -0.5);
          v14 = v14 * v17;
          v13 = v13 * v17;
          v11 = v11 * v17;
        }
        v18 = (float)(v14 * v8) - (float)(v13 * v9);
        v19 = (float)(v11 * v9) - (float)(v14 * v12);
        v20 = (float)(v13 * v12) - (float)(v11 * v8);
        v21 = (float)((float)(v19 * v19) + (float)(v20 * v20)) + (float)(v18 * v18);
        if ( v21 != 0.0 )
        {
          v22 = 1.0 / fsqrt(v21);
          v23 = (float)((float)((float)(v21 * v22) * v22) + -3.0) * (float)(v22 * -0.5);
          v20 = v20 * v23;
          v19 = v19 * v23;
          v18 = v18 * v23;
        }
        v93 = (float)(v20 * v8) - (float)(v19 * v9);
        v96 = (float)(v18 * v9) - (float)(v20 * v12);
        v89 = (float)(v19 * v12) - (float)(v18 * v8);
        v24 = (float)((float)(v89 * v89) + (float)(v96 * v96)) + (float)(v93 * v93);
        if ( v24 != 0.0 )
        {
          v25 = fsqrt(v24);
          v26 = (float)((float)(1.0 / v25) * -0.5)
              * (float)((float)((float)((float)((float)((float)(v89 * v89)
                                                      + (float)((float)((float)(v18 * v9) - (float)(v20 * v12))
                                                              * (float)((float)(v18 * v9) - (float)(v20 * v12))))
                                              + (float)(v93 * v93))
                                      * (float)(1.0 / v25))
                              * (float)(1.0 / v25))
                      + -3.0);
          v89 = v89 * v26;
          v96 = v96 * v26;
          v93 = v93 * v26;
        }
        *(float *)&v107[4] = v89;
        *(float *)&v107[6] = v93;
        v27 = *(float *)(a3 + 12);
        v28 = *(uint32_t *)(a1 + 4);
        *(float *)v107 = v20;
        v126 = v28;
        v29 = v20 * *(float *)(a3 + 8);
        *(float *)&v107[1] = v19;
        *(float *)&v107[5] = v96;
        v117 = *(uint32_t *)(a3 + 8);
        v30 = *(float *)(a3 + 16);
        *(float *)&v107[2] = v18;
        v119 = v30;
        v31 = (float)((float)(v19 * v27) + v29) + (float)(v18 * v30);
        v32 = v89 * *(float *)(a3 + 8);
        v118 = v27;
        *(float *)&v107[8] = v9;
        *(float *)&v107[9] = v8;
        v33 = (float)(v96 * v27) + v32;
        v34 = v93 * *(float *)(a3 + 16);
        v120 = v31;
        *(float *)&v107[10] = v12;
        v108 = v9;
        v109 = v8;
        v110 = v12;
        v114 = v9;
        v115 = v8;
        v116 = v12;
        v121 = v33 + v34;
        v122 = (float)((float)(v8 * v27) + (float)(v9 * *(float *)(a3 + 8))) + (float)(v12 * *(float *)(a3 + 16));
        v127 = *(float *)(a3 + 32) * *(float *)(a1 + 12);
        sub_6C1D80(&v108, &v104);
        v85 = v104;
        v84 = *(float *)(a3 + 12);
        v83 = *(float *)(a3 + 16);
        v87 = *(float *)(a3 + 8);
        v81 = *(float *)(a3 + 188);
        v35 = (float)((float)((float)(v84 - v105) * v109) + (float)((float)(v87 - v104) * v108))
            + (float)((float)(v83 - v106) * v110);
        v90 = v108 * v35;
        v94 = *(float *)(a3 + 32);
        v79 = *(float *)(a3 + 84);
        v36 = (float)((float)(*(float *)(a3 + 196) * v94) + v106) + (float)(v35 * v110);
        v37 = (float)((float)(v94 * *(float *)(a3 + 192)) + v105) + (float)(v109 * v35);
        v38 = *(float *)(a3 + 80);
        v80 = *(float *)(a3 + 88);
        v97 = -v80;
        v106 = v36;
        v105 = v37;
        v78 = v38;
        v101 = -v79;
        v39 = -v38;
        v40 = (float)((float)(v101 * v101) + (float)(v39 * v39)) + (float)((float)-v80 * (float)-v80);
        if ( v40 != 0.0 )
        {
          v41 = 1.0 / fsqrt(v40);
          v42 = (float)((float)((float)(v40 * v41) * v41) + -3.0) * (float)(v41 * -0.5);
          v39 = v39 * v42;
          v101 = v101 * v42;
          v97 = v42 * (float)-v80;
        }
        v43 = cos(*(float *)(a3 + 212)) * *(float *)(a3 + 216);
        v44 = fminf(fmaxf(0.0, v43), 1.0);
        v45 = (float)((float)((float)(*(float *)(v100 + 8) + -1.0) * v44) + 1.0) * *(float *)(v100 + 4);
        v91 = (float)(v90 + v85) + (float)((float)((float)(v39 * v45) + v81) * v94);
        v104 = v91;
        v102 = v37 + (float)((float)(v101 * v94) * v45);
        v105 = v102;
        v98 = v36 + (float)(v45 * (float)(v97 * v94));
        v46 = *(float *)(v100 + 24) + -1.0;
        v47 = fminf(fmaxf(-v43, 0.0), 1.0) * (float)(*(float *)(v100 + 20) + -1.0);
        v48 = *(float *)(v100 + 36);
        v106 = v98;
        v86 = v48;
        v49 = v47 + 1.0;
        v50 = -v128[45];
        v51 = (float)(v46 * v44) + 1.0;
        v52 = -v128[44];
        v82 = *(float *)(v100 + 40);
        v53 = -v128[46];
        v54 = (float)((float)(v50 * v50) + (float)(v52 * v52)) + (float)(v53 * v53);
        if ( v54 == 0.0 )
        {
          v77 = -v128[46];
          v57 = -v128[44];
          v76 = -v128[45];
        }
        else
        {
          v55 = fsqrt(v54);
          v56 = (float)((float)((float)(v54 * (float)(1.0 / v55)) * (float)(1.0 / v55)) + -3.0)
              * (float)((float)(1.0 / v55) * -0.5);
          v57 = v52 * v56;
          v76 = v50 * v56;
          v77 = v56 * v53;
        }
        v58 = (float)((float)(v84 * v84) + (float)(v87 * v87)) + (float)(v83 * v83);
        v88 = *(float *)(v100 + 44);
        v59 = v58 * *(float *)(v100 + 28);
        v108 = (float)(v94 * *(float *)(v100 + 32)) * (float)((float)(v57 * v59) + (float)(v52 * v88));
        v109 = (float)((float)(v82 * v94) * v49) * (float)((float)(v76 * v59) + (float)(v50 * v88));
        v110 = (float)((float)(v86 * v94) * v51) * (float)((float)(v59 * v77) + (float)(v53 * v88));
        if ( fabs(v108) > fabs(v128[44]) )
          v108 = (float)-v128[44] * 0.95f;
        if ( fabs(v109) > fabs(v128[45]) )
          v109 = (float)-v128[45] * 0.95f;
        if ( fabs(v110) > fabs(v128[46]) )
          v110 = (float)-v128[46] * 0.95f;
        v60 = (float)((float)((float)(v79 * v109) + (float)(*(float *)(a3 + 68) * v108))
                    + (float)(*(float *)(a3 + 100) * v110))
            + v102;
        v61 = *(float *)(a3 + 204) * v60;
        v95 = *(float *)(a3 + 204);
        v62 = (float)((float)((float)(v80 * v109) + (float)(*(float *)(a3 + 72) * v108))
                    + (float)(*(float *)(a3 + 104) * v110))
            + v98;
        v99 = *(float *)(a3 + 200);
        v63 = (float)((float)((float)(v109 * v78) + (float)(v108 * *(float *)(a3 + 64)))
                    + (float)(v110 * *(float *)(a3 + 96)))
            + v91;
        v92 = *(float *)(a3 + 208);
        v105 = v60;
        v106 = v62;
        v104 = v63;
        v64 = (float)((float)(v92 * v62) + v61) + (float)(v99 * v63);
        v65 = v63 - (float)(v99 * v64);
        v66 = v60 - (float)(v95 * v64);
        v103 = v62 - (float)(v92 * v64);
        v67 = (float)((float)(v66 * v66) + (float)(v65 * v65)) + (float)(v103 * v103);
        if ( v67 != 0.0 )
        {
          v68 = 1.0 / fsqrt(v67);
          v69 = (float)((float)((float)(v67 * v68) * v68) + -3.0) * (float)(v68 * -0.5);
          v65 = v65 * v69;
          v66 = v66 * v69;
          v103 = v69 * v103;
        }
        v70 = v100;
        result = (int *)(&dword_1C7C1B0);
        v71 = (float)((float)(v66 * v60) + (float)(v65 * v63)) + (float)(v103 * v62);
        v72 = -*(float *)(v100 + 16);
        if ( v72 > v64 )
        {
          v73 = v72 - v64;
          v70 = v100;
          v63 = v63 + (float)(v99 * v73);
          v60 = v60 + (float)(v95 * v73);
          v62 = v62 + (float)(v73 * v92);
        }
        v74 = *(float *)(v70 + 12);
        if ( v71 > v74 )
        {
          v75 = v74 - v71;
          v63 = v63 + (float)(v65 * v75);
          v60 = v60 + (float)(v66 * v75);
          v62 = v62 + (float)(v75 * v103);
        }
        a4[1] = v63;
        a4[2] = v60;
        a4[3] = v62;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6C3410  (binary VA: 0x6c3410)
// Original: sub_6C3410
// ----------------------------------------------------------------------------
int * sub_6C3410(void *a1_raw, void *a2_raw, const void *a3_raw, float *a4)
{
  const uint8_t *a3 = static_cast<const uint8_t *>(a3_raw);
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  uint8_t *a2 = static_cast<uint8_t *>(a2_raw);
  int *result;
  int v5;
  float v6; // xmm7_4
  float v7; // xmm7_4
  float v8; // xmm5_4
  float v9; // xmm2_4
  float v10; // xmm1_4
  float v11; // xmm3_4
  float v12; // xmm6_4
  float v13; // xmm0_4
  float v14; // xmm4_4
  float v15; // xmm7_4
  float v16; // xmm3_4
  float v17; // xmm5_4
  float v18; // xmm3_4
  float v19; // xmm3_4
  float v20; // xmm5_4
  float v21; // xmm4_4
  float v22; // xmm6_4
  float v23; // xmm7_4
  float v24; // xmm6_4
  float v25; // xmm7_4
  float v26; // xmm7_4
  float v27; // xmm7_4
  float v28; // xmm7_4
  int v29;
  float v30; // xmm4_4
  float v31; // xmm6_4
  float v32; // xmm5_4
  float v33; // xmm3_4
  float v34; // xmm6_4
  float v35; // xmm3_4
  float v36; // xmm2_4
  float v37; // xmm0_4
  float v38; // xmm0_4
  float v39; // xmm2_4
  float v40; // xmm1_4
  float v41; // xmm3_4
  float v42; // xmm7_4
  float v43; // xmm0_4
  float v44; // xmm2_4
  float v45; // xmm0_4
  float v46; // xmm0_4
  float v47; // xmm5_4
  __m128 v48;
  float v49; // xmm2_4
  float v50; // xmm6_4
  float v51; // xmm3_4
  float v52; // xmm5_4
  __m128 v53;
  __m128 v54;
  float v55; // xmm0_4
  float v56; // xmm4_4
  float v57; // xmm2_4
  float v58; // xmm0_4
  float v59; // xmm6_4
  float v60; // xmm0_4
  float v61; // xmm7_4
  float v62; // xmm0_4
  float v63; // xmm0_4
  float v64; // xmm1_4
  float v65; // xmm4_4
  float v66; // xmm0_4
  float v67; // xmm2_4
  float v68; // xmm3_4
  float v69; // xmm6_4
  float v70; // xmm5_4
  float v71; // xmm4_4
  float v72; // xmm7_4
  float v73; // xmm4_4
  float *v74;
  float v75; // xmm4_4
  float v76; // xmm7_4
  float v77; // xmm7_4
  float v78; // xmm3_4
  float v79; // xmm3_4
  float v80;
  float v81;
  float v82;
  float v83;
  union { float v84; float v85; };
  union { float v86; float v87; };
  float v88;
  float v89;
  union { float v90; float v91; };
  union { float v92; float v93; };
  union { float v94; float v95; };
  union { float v96; float v97; float v98; float v99; };
  union { float v100; float v101; float v102; float v103; };
  union { float v104; float v105; float v106; };
  union { float v107; float v108; float v109; };
  float *v110;
  union {
    alignas(16) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u0;
  float &v111 = _g4_u0._m0;
  float &v112 = _g4_u0._s1._m;
  float &v113 = _g4_u0._s2._m;
  alignas(16) uint32_t v114[16];
  union {
    alignas(16) uint8_t _g4_raw[80];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
    struct { uint8_t _p[12]; float _m; } _s3;
    struct { uint8_t _p[16]; float _m; } _s4;
    struct { uint8_t _p[20]; float _m; } _s5;
    struct { uint8_t _p[24]; float _m; } _s6;
    struct { uint8_t _p[28]; float _m; } _s7;
    struct { uint8_t _p[32]; float _m; } _s8;
    struct { uint8_t _p[36]; int _m; } _s9;
    struct { uint8_t _p[40]; float _m; } _s10;
    struct { uint8_t _p[44]; float _m; } _s11;
    struct { uint8_t _p[48]; float _m; } _s12;
    struct { uint8_t _p[52]; float _m; } _s13;
    struct { uint8_t _p[56]; float _m; } _s14;
    struct { uint8_t _p[60]; int _m; } _s15;
    struct { uint8_t _p[64]; int _m; } _s16;
    struct { uint8_t _p[68]; int _m; } _s17;
    struct { uint8_t _p[72]; int _m; } _s18;
    struct { uint8_t _p[76]; float _m; } _s19;
  } _g4_u1;
  float &v115 = _g4_u1._m0;
  float &v116 = _g4_u1._s1._m;
  float &v117 = _g4_u1._s2._m;
  float &v118 = _g4_u1._s3._m;
  float &v119 = _g4_u1._s4._m;
  float &v120 = _g4_u1._s5._m;
  float &v121 = _g4_u1._s6._m;
  float &v122 = _g4_u1._s7._m;
  float &v123 = _g4_u1._s8._m;
  int &v124 = _g4_u1._s9._m;
  float &v125 = _g4_u1._s10._m;
  float &v126 = _g4_u1._s11._m;
  float &v127 = _g4_u1._s12._m;
  float &v128 = _g4_u1._s13._m;
  float &v129 = _g4_u1._s14._m;
  int &v130 = _g4_u1._s15._m;
  int &v131 = _g4_u1._s16._m;
  int &v132 = _g4_u1._s17._m;
  int &v133 = _g4_u1._s18._m;
  float &v134 = _g4_u1._s19._m;
  alignas(16) float v135[55];

  v110 = *(float **)(a3 + 132);
  result = (int *)sub_6634F0(v135, a3 + 48, a3 + 64, a3 + 8, a3 + 20);
  if ( v110 != nullptr )
  {
    result = (int *)G4_VCALL<int>(v110, 12);
    if ( (uint8_t)(uintptr_t)(result) != 0 )
    {
      *(float *)(a3 + 212) = 3.1415927f - *(float *)(a3 + 212);
      sub_662870((float *)(a3 + 212), -3.1415927f);
      if ( *(uint8_t *)(a2 + 20) != 0 )
      {
        v5 = *(uint32_t *)(*(uint32_t *)(a3 + 132) + 4);
        *(uint32_t *)(a1 + 28) = 0;
        *(uint32_t *)(a1 + 24) = v5;
        *(uint32_t *)(a1 + 20) = v5;
        *(uint32_t *)(a1 + 16) = v5;
        *(uint32_t *)(a1 + 32) = 0;
        *(uint8_t *)(a2 + 20) = 0;
      }
      memset(v114, 0, sizeof(v114));
      result = (int *)(&dword_1C7C1B0);
      v111 = 0.0;
      v6 = *(float *)(a3 + 84);
      v112 = 0.0;
      v7 = -v6;
      v8 = -*(float *)(a3 + 80);
      v9 = *(float *)(a3 + 204);
      v10 = *(float *)(a3 + 200);
      v113 = 0.0;
      v130 = 0;
      v131 = 0;
      v11 = *(float *)(a3 + 88);
      v132 = 0;
      v114[15] = 1065353216;
      v12 = (float)(v8 * v9) - (float)(v7 * v10);
      v13 = *(float *)(a3 + 208);
      v118 = v8;
      v119 = v7;
      v120 = -v11;
      v14 = (float)((float)-v11 * v10) - (float)(v8 * v13);
      v15 = (float)(v7 * v13) - (float)((float)-v11 * v9);
      v16 = (float)((float)(v14 * v14) + (float)(v15 * v15)) + (float)(v12 * v12);
      if ( v16 >= 0.00000001f )
      {
        if ( v16 != 0.0 )
        {
          v17 = 1.0 / fsqrt(v16);
          v18 = (float)((float)((float)(v16 * v17) * v17) + -3.0) * (float)(v17 * -0.5);
          v15 = v15 * v18;
          v14 = v14 * v18;
          v12 = v12 * v18;
        }
        v19 = (float)(v15 * v9) - (float)(v14 * v10);
        v20 = (float)(v12 * v10) - (float)(v15 * v13);
        v21 = (float)(v14 * v13) - (float)(v12 * v9);
        v22 = (float)((float)(v20 * v20) + (float)(v21 * v21)) + (float)(v19 * v19);
        if ( v22 != 0.0 )
        {
          v23 = 1.0 / fsqrt(v22);
          v24 = (float)((float)((float)(v22 * v23) * v23) + -3.0) * (float)(v23 * -0.5);
          v21 = v21 * v24;
          v20 = v20 * v24;
          v19 = v19 * v24;
        }
        v96 = (float)(v21 * v9) - (float)(v20 * v10);
        v104 = (float)(v19 * v10) - (float)(v21 * v13);
        v100 = (float)(v20 * v13) - (float)(v19 * v9);
        v25 = (float)((float)(v100 * v100) + (float)(v104 * v104)) + (float)(v96 * v96);
        if ( v25 != 0.0 )
        {
          v26 = fsqrt(v25);
          v27 = (float)((float)(1.0 / v26) * -0.5)
              * (float)((float)((float)((float)((float)((float)(v100 * v100)
                                                      + (float)((float)((float)(v19 * v10) - (float)(v21 * v13))
                                                              * (float)((float)(v19 * v10) - (float)(v21 * v13))))
                                              + (float)(v96 * v96))
                                      * (float)(1.0 / v26))
                              * (float)(1.0 / v26))
                      + -3.0);
          v100 = v100 * v27;
          v104 = v104 * v27;
          v96 = v96 * v27;
        }
        *(float *)&v114[4] = v100;
        *(float *)&v114[6] = v96;
        v28 = *(float *)(a3 + 12);
        v29 = *(uint32_t *)(a1 + 4);
        *(float *)v114 = v21;
        v133 = v29;
        v30 = v21 * *(float *)(a3 + 8);
        *(float *)&v114[1] = v20;
        *(float *)&v114[5] = v104;
        v124 = *(uint32_t *)(a3 + 8);
        v31 = *(float *)(a3 + 16);
        *(float *)&v114[2] = v19;
        v126 = v31;
        v32 = (float)((float)(v20 * v28) + v30) + (float)(v19 * v31);
        v33 = v100 * *(float *)(a3 + 8);
        v125 = v28;
        *(float *)&v114[8] = v10;
        *(float *)&v114[9] = v9;
        v34 = (float)(v104 * v28) + v33;
        v35 = v96 * *(float *)(a3 + 16);
        v127 = v32;
        *(float *)&v114[10] = v13;
        v115 = v10;
        v116 = v9;
        v117 = v13;
        v121 = v10;
        v122 = v9;
        v123 = v13;
        v128 = v34 + v35;
        v36 = (float)((float)(v9 * v28) + (float)(v10 * *(float *)(a3 + 8))) + (float)(v13 * *(float *)(a3 + 16));
        v37 = *(float *)(a3 + 32) * *(float *)(a1 + 12);
        v129 = v36;
        v134 = v37;
        sub_6C1D80(&v115, &v111);
        v88 = *(float *)(a3 + 16);
        v92 = v111;
        v90 = v112;
        v89 = *(float *)(a3 + 12);
        v94 = *(float *)(a3 + 8);
        v84 = *(float *)(a3 + 192);
        v86 = *(float *)(a3 + 188);
        v38 = (float)((float)((float)(v89 - v112) * v116) + (float)((float)(v94 - v111) * v115))
            + (float)((float)(v88 - v113) * v117);
        v39 = *(float *)(a3 + 84);
        v107 = v115 * v38;
        v82 = v39;
        v97 = v116 * v38;
        v105 = *(float *)(a3 + 32);
        v81 = *(float *)(a3 + 80);
        v40 = (float)((float)(*(float *)(a3 + 196) * v105) + v113) + (float)(v38 * v117);
        v83 = *(float *)(a3 + 88);
        v113 = v40;
        v101 = -v83;
        v41 = -v39;
        v42 = -v81;
        v43 = (float)((float)(v41 * v41) + (float)(v42 * v42)) + (float)((float)-v83 * (float)-v83);
        if ( v43 != 0.0 )
        {
          v44 = 1.0 / fsqrt(v43);
          v45 = (float)((float)((float)(v43 * v44) * v44) + -3.0) * (float)(v44 * -0.5);
          v42 = v42 * v45;
          v41 = v41 * v45;
          v101 = v45 * (float)-v83;
        }
        v46 = cos(*(float *)(a3 + 212)) * *(float *)(a3 + 216);
        v47 = fminf(fmaxf(0.0, v46), 1.0);
g4_m128_lane<float>(v48, 0) = fminf(fmaxf(-v46, 0.0), 1.0);
        v49 = (float)((float)(v110[7] + -1.0) *g4_m128_lane<float>(v48, 0)) + 1.0;
        if ( v47 < 0.000001f )
          v50 = (float)((float)(v110[7] + -1.0) *g4_m128_lane<float>(v48, 0)) + 1.0;
        else
          v50 = (float)((float)(v110[3] + -1.0) * v47) + 1.0;
        v80 = v50 * v110[2];
        v108 = (float)(v107 + v92) + (float)((float)((float)(v42 * v80) + v86) * v105);
        v111 = v108;
        v98 = (float)(v97 + v90) + (float)((float)((float)(v41 * v80) + v84) * v105);
        v112 = v98;
        v51 = (float)((float)(v101 * v105) * v80) + v40;
g4_m128_raw(v53) = 0xBF800000;
g4_m128_lane<float>(v53, 0) = v110[8] + -1.0;
        v113 = v51;
g4_m128_lane<float>(v53, 0) =g4_m128_lane<float>(v53, 0) * v47;
        v52 = -v135[44];
g4_m128_lane<float>(v53, 0) =g4_m128_lane<float>(v53, 0) + 1.0;
        v54 = _mm_cmple_ss(g4_m128_u32(0x358637BDu), v48);
        LODWORD(v55) = COERCE_UNSIGNED_INT(g4_m128_lane<float>(_mm_andnot_ps(v54, v53), 0)) | LODWORD(v49) &g4_m128_lane<int32_t>(v54, 0);
        v56 = -v135[45];
        v102 = v55;
        v93 = v110[11];
        v91 = v110[12];
        v57 = -v135[46];
        v58 = (float)((float)(v56 * v56) + (float)(v52 * v52)) + (float)(v57 * v57);
        if ( v58 == 0.0 )
        {
          v85 = -v135[46];
          v61 = -v135[44];
          v87 = -v135[45];
        }
        else
        {
          v59 = fsqrt(v58);
          v60 = (float)((float)((float)(v58 * (float)(1.0 / v59)) * (float)(1.0 / v59)) + -3.0)
              * (float)((float)(1.0 / v59) * -0.5);
          v61 = v52 * v60;
          v87 = v56 * v60;
          v85 = v60 * v57;
        }
        v62 = (float)((float)(v89 * v89) + (float)(v94 * v94)) + (float)(v88 * v88);
        v95 = v110[13];
        v63 = v62 * v110[9];
        v115 = (float)(v105 * v110[10]) * (float)((float)(v61 * v63) + (float)(v52 * v95));
        v116 = (float)((float)(v91 * v105) *g4_m128_lane<float>(v53, 0)) * (float)((float)(v87 * v63) + (float)(v56 * v95));
        v117 = (float)((float)(v93 * v105) * v102) * (float)((float)(v63 * v85) + (float)(v57 * v95));
        if ( fabs(v115) > fabs(v135[44]) )
          v115 = (float)-v135[44] * 0.95f;
        if ( fabs(v116) > fabs(v135[45]) )
          v116 = (float)-v135[45] * 0.95f;
        if ( fabs(v117) > fabs(v135[46]) )
          v117 = (float)-v135[46] * 0.95f;
        v64 = (float)((float)((float)(v82 * v116) + (float)(*(float *)(a3 + 68) * v115))
                    + (float)(*(float *)(a3 + 100) * v117))
            + v98;
        v65 = *(float *)(a3 + 204);
        v103 = *(float *)(a3 + 208);
        v99 = v65;
        v66 = (float)((float)((float)(v83 * v116) + (float)(*(float *)(a3 + 72) * v115))
                    + (float)(*(float *)(a3 + 104) * v117))
            + v51;
        v67 = (float)((float)((float)(v116 * v81) + (float)(v115 * *(float *)(a3 + 64)))
                    + (float)(v117 * *(float *)(a3 + 96)))
            + v108;
        v109 = *(float *)(a3 + 200);
        v112 = v64;
        v111 = v67;
        v113 = v66;
        v68 = (float)((float)(v109 * v67) + (float)(v65 * v64)) + (float)(v103 * v66);
        v69 = v67 - (float)(v109 * v68);
        v70 = v64 - (float)(v65 * v68);
        v106 = v66 - (float)(v103 * v68);
        v71 = (float)((float)(v70 * v70) + (float)(v69 * v69)) + (float)(v106 * v106);
        if ( v71 != 0.0 )
        {
          v72 = 1.0 / fsqrt(v71);
          v73 = (float)((float)((float)(v71 * v72) * v72) + -3.0) * (float)(v72 * -0.5);
          v69 = v69 * v73;
          v70 = v70 * v73;
          v106 = v73 * v106;
        }
        v74 = v110;
        result = (int *)(&dword_1C7C1B0);
        v75 = (float)((float)(v70 * v64) + (float)(v69 * v67)) + (float)(v106 * v66);
        v76 = -v110[6];
        if ( v76 > v68 )
        {
          v77 = v76 - v68;
          v74 = v110;
          v67 = v67 + (float)(v109 * v77);
          v64 = v64 + (float)(v99 * v77);
          v66 = v66 + (float)(v77 * v103);
        }
        v78 = v74[5];
        if ( v75 > v78 )
        {
          v79 = v78 - v75;
          v67 = v67 + (float)(v69 * v79);
          v64 = v64 + (float)(v70 * v79);
          v66 = v66 + (float)(v79 * v106);
        }
        a4[1] = v67;
        a4[2] = v64;
        a4[3] = v66;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6C4560  (binary VA: 0x6c4560)
// Original: sub_6C4560
// ----------------------------------------------------------------------------
uint32_t * sub_6C4560(uint32_t *a1, uint32_t *a2)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2055830);
  a1[1] = a2[1];
  a1[2] = a2[2];
  a1[3] = a2[3];
  a1[4] = a2[4];
  a1[5] = a2[5];
  a1[6] = a2[6];
  *a1 = (uint32_t)(uintptr_t)(&off_204E060);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6C45D0  (binary VA: 0x6c45d0)
// Original: sub_6C45D0
// ----------------------------------------------------------------------------
int sub_6C45D0(int a1)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) PhysicsJetpackStateFlying();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6C4AE0  (binary VA: 0x6c4ae0)
// Original: sub_6C4AE0
// ----------------------------------------------------------------------------
uint32_t * sub_6C4AE0(uint32_t *a1, uint32_t *a2)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2055830);
  a1[1] = a2[1];
  a1[2] = a2[2];
  a1[3] = a2[3];
  a1[4] = a2[4];
  a1[5] = a2[5];
  a1[6] = a2[6];
  *a1 = (uint32_t)(uintptr_t)(&off_2058688);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6C4B30  (binary VA: 0x6c4b30)
// Original: sub_6C4B30
// ----------------------------------------------------------------------------
uint32_t * sub_6C4B30(uint32_t *a1, int a2, int a3)
{
  new (a1) PhysicsContext(
      reinterpret_cast<PhysicsStateManager *>(static_cast<uintptr_t>(a2)),
      static_cast<PhysicsStateType>(a3));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6C4B60  (binary VA: 0x6c4b60)
// Original: sub_6C4B60
// ----------------------------------------------------------------------------
int sub_6C4B60(int a1)
{
  return *(uint32_t *)(a1 + 8);
}

// ----------------------------------------------------------------------------
// Function: sub_6C4B80  (binary VA: 0x6c4b80)
// Original: sub_6C4B80
// ----------------------------------------------------------------------------
int sub_6C4B80(int a1)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) PhysicsContextInput();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6C4CB0  (binary VA: 0x6c4cb0)
// Original: sub_6C4CB0
// ----------------------------------------------------------------------------
uint32_t * sub_6C4CB0(uint32_t *a1)
{
  new (a1) PhysicsContextOutput();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6C4CE0  (binary VA: 0x6c4ce0)
// Original: sub_6C4CE0
// ----------------------------------------------------------------------------
uint32_t * sub_6C4CE0(uint32_t *a1, uint32_t *a2)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2055830);
  a1[1] = a2[1];
  a1[2] = a2[2];
  a1[3] = a2[3];
  a1[4] = a2[4];
  a1[5] = a2[5];
  a1[6] = a2[6];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6C4D30  (binary VA: 0x6c4d30)
// Original: sub_6C4D30
// ----------------------------------------------------------------------------
unsigned int sub_6C4D30(int a1)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) PhysicsStateManager();
  return static_cast<unsigned int>(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6C4E00  (binary VA: 0x6c4e00)
// Original: sub_6C4E00
// ----------------------------------------------------------------------------
int sub_6C4E00(int a1)
{
  reinterpret_cast<PhysicsStateManager *>(static_cast<uintptr_t>(a1))->PhysicsStateManager::~PhysicsStateManager();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6C4E40  (binary VA: 0x6c4e40)
// Original: sub_6C4E40
// ----------------------------------------------------------------------------
int sub_6C4E40(int a1, const void *a2_ptr)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  int result;
  int v3;
  int v4;

  result = G4_VCALL<int>(a2, 8);
  v3 = *(uint32_t *)(a1 + 4 * result);
  v4 = result;
  if ( v3 != 0 )
    result = G4_VCALL<int>(v3, 4);
  *(uint32_t *)(a1 + 4 * v4) = a2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6C5200  (binary VA: 0x6c5200)
// Original: sub_6C5200
// ----------------------------------------------------------------------------
uint32_t * sub_6C5200(uint32_t *a1, uint32_t *a2)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2055830);
  a1[1] = a2[1];
  a1[2] = a2[2];
  a1[3] = a2[3];
  a1[4] = a2[4];
  a1[5] = a2[5];
  a1[6] = a2[6];
  *a1 = (uint32_t)(uintptr_t)(&off_20586A0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6C5590  (binary VA: 0x6c5590)
// Original: sub_6C5590
// ----------------------------------------------------------------------------
int sub_6C5590(int a1, hkMemoryAllocator::Self *a2)
{
  int v2;
  int result;
  int i;
  int v5;
  int v6;
  int v7;

  v2 = *(uint32_t *)(a1 + 32);
  result = *(uint32_t *)(v2 + 80);
  if ( result > 0 )
  {
    for ( i = 0; i < result; ++i )
    {
      v5 = *(uint32_t *)(*(uint32_t *)(v2 + 76) + 4 * i);
      if ( v5 != 0 && v5 != *(uint32_t *)(a1 + 36) )
      {
        v6 = *((uint32_t *)a2 + 1);
        if ( v6 == (*((uint32_t *)a2 + 2) & 0x3FFFFFFF) )
        {
          v7 = v2;
          hkArrayUtil::reserveMore((hkArrayUtil::Self *)hkContainerTempAllocator::s_alloc, a2, 4, 0);
          v6 = *((uint32_t *)a2 + 1);
          v2 = v7;
        }
        *(uint32_t *)(*(uint32_t *)a2 + 4 * v6) = v5;
        ++*((uint32_t *)a2 + 1);
        result = *(uint32_t *)(v2 + 80);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6C5630  (binary VA: 0x6c5630)
// Original: sub_6C5630
// ----------------------------------------------------------------------------
int * sub_6C5630(int *a1, int a2, int a3, int a4)
{
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  uint32_t *v13;
  int v14;
  int v15;
  int v16;
  uint32_t *v17;
  int v18;
  int v19;
  void *v20;
  int v21;
  int v22;
  union { int v23; int v24; };
  int v25;
  alignas(4) uint8_t v26[32];

  v4 = a2;
  v5 = a2;
  if ( a3 < a2 )
    v4 = a3;
  else
    v5 = a3;
  v22 = v5;
  v6 = a1[1];
  if ( v6 <= 0 )
  {
LABEL_16:
    v14 = v6 + 1;
    v15 = a1[2] & 0x3FFFFFFF;
    if ( v6 + 1 > v15 )
    {
      v18 = 2 * v15;
      v21 = v6;
      if ( v18 < v14 )
        v18 = v6 + 1;
      hkArrayUtil::reserve((hkArrayUtil::Self *)v26, (hkMemoryAllocator::Self *)hkContainerTempAllocator::s_alloc, a1, v18, 12);
      v6 = v21;
    }
    v16 = 12 * v6;
    hkMemUtil::memMove((hkMemUtil::Self *)(*a1 + 12 * v14), (void *)(*a1 + 12 * v6), 0);
    v17 = (uint32_t *)(*a1 + v16);
    *v17 = v4;
    v17[1] = v22;
    v17[2] = a4;
    a1[1] = v14;
    return (int *)a4;
  }
  else
  {
    v7 = *a1;
    v8 = 0;
    v9 = 0;
    v23 = a1[1];
    while ( v4 > (int32_t)*(uint32_t *)(v7 + v8) || v4 == *(uint32_t *)(v7 + v8) && v22 > (int32_t)*(uint32_t *)(v7 + v8 + 4) )
    {
      ++v9;
      v8 += 12;
      if ( v9 == v23 )
      {
        v6 = a1[1];
        goto LABEL_16;
      }
    }
    v20 = (void *)(v7 + v8);
    v24 = v23 + 1;
    v25 = a1[1] - v9;
    v10 = a1[2] & 0x3FFFFFFF;
    if ( v24 > v10 )
    {
      v11 = 2 * v10;
      if ( 2 * v10 < v24 )
        v11 = v24;
      hkArrayUtil::reserve((hkArrayUtil::Self *)v26, (hkMemoryAllocator::Self *)hkContainerTempAllocator::s_alloc, a1, v11, 12);
      v7 = *a1;
      v20 = (void *)(*a1 + v8);
    }
    hkMemUtil::memMove((hkMemUtil::Self *)(v7 + 4 * (3 * v9 + 3)), v20, 12 * v25);
    v13 = (uint32_t *)(*a1 + v8);
    v13[1] = v22;
    *v13 = v4;
    v13[2] = a4;
    a1[1] = v24;
    return a1;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6C5820  (binary VA: 0x6c5820)
// Original: sub_6C5820
// ----------------------------------------------------------------------------
int sub_6C5820(int *a1, int a2, int a3)
{
  int v3;
  int v4;
  int result;
  int v6;
  int v7;
  int i;
  int v9;
  int v10;

  v3 = a2;
  v4 = a2;
  if ( a3 < a2 )
    v3 = a3;
  else
    v4 = a3;
  v10 = v4;
  result = -1;
  if ( a1[1] > 0 )
  {
    v6 = *a1;
    v7 = 0;
    for ( i = 0; ; i += 12 )
    {
      v9 = v6 + i;
      if ( v3 <= (int32_t)*(uint32_t *)(v6 + i) )
      {
        if ( v3 != *(uint32_t *)(v6 + i) )
          return -1;
        if ( v10 <= (int32_t)*(uint32_t *)(v9 + 4) )
          break;
      }
      if ( ++v7 == a1[1] )
        return -1;
    }
    if ( v10 != *(uint32_t *)(v9 + 4) )
      return -1;
    return *(uint32_t *)(v9 + 8);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6C6960  (binary VA: 0x6c6960)
// Original: sub_6C6960
// ----------------------------------------------------------------------------
int sub_6C6960(uint32_t *a1, hkGeometry::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6c6960)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticGeometryUtil::createCompressedMeshShape_ea6c6f30  (binary VA: 0x6c6f30)
// Original: hkpStaticGeometryUtil::createCompressedMeshShape
// ----------------------------------------------------------------------------
unsigned int hkpStaticGeometryUtil::createCompressedMeshShape_ea6c6f30(int a1, unsigned int a2, hkQsTransformf::Self *a3, float *a4, float *a5, uint32_t *a6, uint8_t *a7, int a8)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_6c6f30)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7, (uint32_t)a8);
}

// ----------------------------------------------------------------------------
// Function: sub_6C9EC0  (binary VA: 0x6c9ec0)
// Original: sub_6C9EC0
// ----------------------------------------------------------------------------
extern "C" void g4r_6c9ec0(void);
int sub_6C9EC0(uint32_t *a1, uint32_t *a2, __m128 a3, __m128 a4, float *a5, int a6)
{
  (void)a3; (void)a4;
  return reinterpret_cast<int32_t (*)(uint32_t *, int32_t *, float *, int32_t)>(&g4r_6c9ec0)(a1, reinterpret_cast<int32_t *>(a2), a5, a6);
}

// ----------------------------------------------------------------------------
// Function: sub_6CABA0  (binary VA: 0x6caba0)
// Original: sub_6CABA0
// ----------------------------------------------------------------------------
int sub_6CABA0(__m128 a1, __m128 a2, hkpWorld::Self *a3, float *a4, int a5)
{
  int v5;
  int v6;
  int i;
  hkpEntity::Self *v8;
  int v9;
  int v10;
  int v11;
  int32_t v12;
  int v13;
  int32_t v14;
  int result;
  int v16;
  int v17;
  struct alignas(4) HkArrayEnt {
    hkpEntity::Self *const *data;
    int size;
    int cap;
  } arr1;
  struct alignas(4) HkArrayRaw {
    int data;
    int size;
    int cap;
  } arr2;

  arr1.data = nullptr;
  arr1.size = 0;
  arr1.cap = 0x80000000;
  arr2.data = 0;
  arr2.size = 0;
  arr2.cap = 0x80000000;
  v5 = *((uint32_t *)a3 + 8);
  v6 = *(uint32_t *)(v5 + 80);
  if ( v6 > 0 )
  {
    for ( i = 0; i < v6; ++i )
    {
      v8 = *(hkpEntity::Self **)(*(uint32_t *)(v5 + 76) + 4 * i);
      if ( v8 != nullptr && v8 != *((hkpEntity::Self **)a3 + 9) )
      {
        v9 = arr1.size;
        if ( arr1.size == (arr1.cap & 0x3FFFFFFF) )
        {
          v16 = v5;
          hkArrayUtil::reserveMore((hkArrayUtil::Self *)hkContainerTempAllocator::s_alloc, (hkMemoryAllocator::Self *)&arr1, 4, 0);
          v9 = arr1.size;
          v5 = v16;
        }
        const_cast<hkpEntity::Self **>(arr1.data)[v9] = v8;
        ++arr1.size;
        v6 = *(uint32_t *)(v5 + 80);
      }
    }
  }
  sub_6C9EC0(&arr1, &arr2, a1, a2, a4, a5);
  hkpWorld::addEntityBatch(a3, arr2.data, arr2.size, 1);
  v10 = arr2.size;
  if ( arr2.size > 0 )
  {
    v17 = 0;
    do
    {
      v11 = *(uint32_t *)(arr2.data + 4 * v17);
      if ( *(uint16_t *)(v11 + 6) != 0 )
      {
        do
        {
          v12 = *(uint32_t *)(v11 + 4);
          HIWORD(v13) = HIWORD(v12);
          LOWORD(v13) = 0;
          v14 = v13 | (uint16_t)(v12 - 1);
        }
        while ( v12 != __sync_val_compare_and_swap((volatile int32_t *)(v11 + 4), v12, v14) );
        if ( (uint16_t)v14 == 0 )
          G4_VCALL<void>(v11, 16);
        v10 = arr2.size;
      }
      ++v17;
    }
    while ( v17 < v10 );
  }
  hkpWorld::removeEntityBatch(a3, arr1.data, arr1.size);
  arr2.size = 0;
  if ( arr2.cap >= 0 )
    (*(void (**)(uint32_t *, int, int))(hkContainerTempAllocator::s_alloc[0] + 20))(
      (uint32_t *)(hkContainerTempAllocator::s_alloc),
      arr2.data,
      4 * arr2.cap);
  result = arr1.cap;
  arr2.data = 0;
  arr2.cap = 0x80000000;
  arr1.size = 0;
  if ( arr1.cap >= 0 )
    return (*(int (**)(uint32_t *, hkpEntity::Self *const *, int))(hkContainerTempAllocator::s_alloc[0] + 20))(
             (uint32_t *)(hkContainerTempAllocator::s_alloc),
             arr1.data,
             4 * arr1.cap);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6CB1E0  (binary VA: 0x6cb1e0)
// Original: sub_6CB1E0
// ----------------------------------------------------------------------------
int sub_6CB1E0(int *a1, int *a2)
{
  int v2;
  int result;

  sub_690A00(a1, a2 + 1);
  v2 = *a2;
  *a1 = *a2;
  result = *(uint32_t *)(v2 - 12);
  *(int *)((char *)a1 + result) = a2[3];
  a1[1] = 0;
  return result;
}



// ============================================================================
// Address:   0x6cb240 (size: 112 bytes)
// Symbol:    sub_6CB240
// Demangled: sub_6CB240
// ============================================================================
int (**sub_6CB240(int *a1, int *a2))(int)
{
  new (a1) PhysicsHavokBody(a2);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_205770C));
}
// ----------------------------------------------------------------------------
// Function: sub_6CB2B0  (binary VA: 0x6cb2b0)
// Original: sub_6CB2B0
// ----------------------------------------------------------------------------
int * sub_6CB2B0(int *a1, int *a2)
{
  int v2;
  int v3;
  int32_t v4;
  int v5;
  int32_t v6;

  v2 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[3];
  if ( a1[1] != 0 )
  {
    G4_VCALL<void>(a1, 24, 0);
    *(uint32_t *)(a1[1] + 12) = 0;
    v3 = a1[1];
    if ( *(uint16_t *)(v3 + 6) != 0 )
    {
      do
      {
        v4 = *(uint32_t *)(v3 + 4);
        HIWORD(v5) = HIWORD(v4);
        LOWORD(v5) = 0;
        v6 = v5 | (uint16_t)(v4 - 1);
      }
      while ( v4 != __sync_val_compare_and_swap((volatile int32_t *)(v3 + 4), v4, v6) );
      if ( (uint16_t)v6 == 0 )
        G4_VCALL<void>(v3, 16);
    }
    a1[1] = 0;
  }
  return sub_690AE0(a1, a2 + 1);
}

// ----------------------------------------------------------------------------
// Function: sub_6CBB80  (binary VA: 0x6cbb80)
// Original: sub_6CBB80
// ----------------------------------------------------------------------------
int sub_6CBB80(const void *a1_raw, float *a2, float *a3, float *a4)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  float v4; // xmm2_4
  float v5; // xmm1_4
  float v6; // xmm0_4
  int result;
  float v8; // xmm2_4
  float v9; // xmm1_4
  float v10; // xmm0_4
  float v11; // xmm3_4
  float v12; // xmm7_4
  float v13; // xmm2_4
  float v14; // xmm1_4
  float v15; // xmm6_4
  float v16; // xmm0_4
  float v17; // xmm4_4
  float v18; // xmm7_4
  float v19; // xmm3_4
  float v20; // xmm5_4
  float v21; // xmm3_4
  float v22; // xmm3_4
  float v23; // xmm5_4
  float v24; // xmm4_4
  float v25; // xmm6_4
  float v26; // xmm7_4
  float v27; // xmm6_4
  float v28; // xmm7_4
  float v29; // xmm7_4
  float v30; // xmm7_4
  int v31;
  float v32; // xmm7_4
  int v33;
  float v34; // xmm4_4
  int v35;
  int v36;
  float v37; // xmm3_4
  float v38; // xmm3_4
  float v39; // xmm1_4
  float v40; // xmm0_4
  float v41; // xmm2_4
  float v42; // xmm0_4
  float v43; // xmm2_4
  float v44; // xmm7_4
  float v45; // xmm1_4
  float v46; // xmm3_4
  float v47; // xmm6_4
  float v48; // xmm4_4
  float v49; // xmm2_4
  float v50; // xmm1_4
  float v51; // xmm3_4
  float v52; // xmm0_4
  float v53; // xmm2_4
  float v54; // xmm1_4
  float v55; // xmm0_4
  float v56; // xmm5_4
  float v57; // xmm2_4
  float v58; // xmm1_4
  float v59; // xmm0_4
  float v60; // xmm4_4
  float v61; // xmm0_4
  float *v62;
  float v63; // xmm2_4
  float v64; // xmm1_4
  float v65; // xmm0_4
  float v66; // xmm3_4
  float v67; // xmm4_4
  float v68; // xmm1_4
  float v69; // xmm5_4
  float v70; // xmm0_4
  float v71; // xmm5_4
  float v72; // xmm2_4
  float v73; // xmm0_4
  float v74; // xmm7_4
  float v75; // xmm6_4
  float v76; // xmm2_4
  float v77; // xmm0_4
  float v78; // xmm4_4
  float v79; // xmm1_4
  float v80; // xmm6_4
  float v81; // xmm2_4
  float v82; // xmm3_4
  float v83; // xmm6_4
  float v84; // xmm7_4
  float v85; // xmm7_4
  float v86; // xmm6_4
  float v87; // xmm0_4
  float v88; // xmm7_4
  float v89; // xmm5_4
  float v90; // xmm4_4
  float v91; // xmm3_4
  float v92; // xmm6_4
  float v93; // xmm3_4
  float v94; // xmm4_4
  float v95; // xmm5_4
  float v96; // xmm1_4
  float v97; // xmm0_4
  float v98; // xmm4_4
  float v99;
  float v100;
  float v101;
  float v102;
  union { float v103; float v104; };
  union { float v105; float v106; };
  union { float v107; float v108; };
  alignas(16) uint32_t v109[16];
  union {
    alignas(16) uint8_t _g4_raw[80];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
    struct { uint8_t _p[12]; float _m; } _s3;
    struct { uint8_t _p[16]; float _m; } _s4;
    struct { uint8_t _p[20]; float _m; } _s5;
    struct { uint8_t _p[24]; int _m; } _s6;
    struct { uint8_t _p[28]; int _m; } _s7;
    struct { uint8_t _p[32]; int _m; } _s8;
    struct { uint8_t _p[36]; float _m; } _s9;
    struct { uint8_t _p[40]; float _m; } _s10;
    struct { uint8_t _p[44]; float _m; } _s11;
    struct { uint8_t _p[48]; float _m; } _s12;
    struct { uint8_t _p[52]; float _m; } _s13;
    struct { uint8_t _p[56]; float _m; } _s14;
    struct { uint8_t _p[60]; int _m; } _s15;
    struct { uint8_t _p[64]; int _m; } _s16;
    struct { uint8_t _p[68]; int _m; } _s17;
    struct { uint8_t _p[72]; int _m; } _s18;
    struct { uint8_t _p[76]; float _m; } _s19;
  } _g4_u0;
  float &v110 = _g4_u0._m0;
  float &v111 = _g4_u0._s1._m;
  float &v112 = _g4_u0._s2._m;
  float &v113 = _g4_u0._s3._m;
  float &v114 = _g4_u0._s4._m;
  float &v115 = _g4_u0._s5._m;
  int &v116 = _g4_u0._s6._m;
  int &v117 = _g4_u0._s7._m;
  int &v118 = _g4_u0._s8._m;
  float &v119 = _g4_u0._s9._m;
  float &v120 = _g4_u0._s10._m;
  float &v121 = _g4_u0._s11._m;
  float &v122 = _g4_u0._s12._m;
  float &v123 = _g4_u0._s13._m;
  float &v124 = _g4_u0._s14._m;
  int &v125 = _g4_u0._s15._m;
  int &v126 = _g4_u0._s16._m;
  int &v127 = _g4_u0._s17._m;
  int &v128 = _g4_u0._s18._m;
  float &v129 = _g4_u0._s19._m;

  v4 = a3[2] - a2[7];
  v5 = a3[3] - a2[8];
  v6 = a3[4] - a2[9];
  result = 0;
  a4[7] = v4;
  a4[8] = v5;
  a4[9] = v6;
  v8 = v4 + a3[42];
  a4[7] = v8;
  v9 = v5 + a3[43];
  v105 = v8;
  a4[8] = v9;
  v10 = v6 + a3[44];
  v101 = v9;
  a4[9] = v10;
  v100 = v10;
  v11 = -a3[22];
  v12 = -a3[21];
  v113 = -a3[20];
  v114 = v12;
  v115 = v11;
  memset(v109, 0, sizeof(v109));
  v13 = a3[51];
  v109[15] = 1065353216;
  v14 = a3[50];
  v15 = (float)(v113 * v13) - (float)(v12 * v14);
  v16 = a3[52];
  v17 = (float)(v11 * v14) - (float)(v113 * v16);
  v18 = (float)(v12 * v16) - (float)(v11 * v13);
  v19 = (float)((float)(v17 * v17) + (float)(v18 * v18)) + (float)(v15 * v15);
  if ( v19 >= 0.00000001f )
  {
    if ( v19 != 0.0 )
    {
      v20 = 1.0 / fsqrt(v19);
      v21 = (float)((float)((float)(v19 * v20) * v20) + -3.0) * (float)(v20 * -0.5);
      v18 = v18 * v21;
      v17 = v17 * v21;
      v15 = v15 * v21;
    }
    v22 = (float)(v18 * v13) - (float)(v17 * v14);
    v23 = (float)(v15 * v14) - (float)(v18 * v16);
    v24 = (float)(v17 * v16) - (float)(v15 * v13);
    v25 = (float)((float)(v23 * v23) + (float)(v24 * v24)) + (float)(v22 * v22);
    if ( v25 != 0.0 )
    {
      v26 = 1.0 / fsqrt(v25);
      v27 = (float)((float)((float)(v25 * v26) * v26) + -3.0) * (float)(v26 * -0.5);
      v24 = v24 * v27;
      v23 = v23 * v27;
      v22 = v22 * v27;
    }
    v103 = (float)(v24 * v13) - (float)(v23 * v14);
    v99 = (float)(v22 * v14) - (float)(v24 * v16);
    v102 = (float)(v23 * v16) - (float)(v22 * v13);
    v28 = (float)((float)(v102 * v102) + (float)(v99 * v99)) + (float)(v103 * v103);
    if ( v28 != 0.0 )
    {
      v29 = fsqrt(v28);
      v30 = (float)((float)(1.0 / v29) * -0.5)
          * (float)((float)((float)((float)((float)((float)(v102 * v102)
                                                  + (float)((float)((float)(v22 * v14) - (float)(v24 * v16))
                                                          * (float)((float)(v22 * v14) - (float)(v24 * v16))))
                                          + (float)(v103 * v103))
                                  * (float)(1.0 / v29))
                          * (float)(1.0 / v29))
                  + -3.0);
      v102 = v102 * v30;
      v99 = v99 * v30;
      v103 = v103 * v30;
    }
    *(float *)&v109[4] = v102;
    *(float *)&v109[6] = v103;
    v31 = *(uint32_t *)(a1 + 8);
    v120 = v101;
    v128 = v31;
    v32 = a3[36];
    v33 = *((uint32_t *)a3 + 39);
    *(float *)v109 = v24;
    v116 = v33;
    v34 = v24 * a3[35];
    v35 = *((uint32_t *)a3 + 40);
    *(float *)&v109[1] = v23;
    v117 = v35;
    v36 = *((uint32_t *)a3 + 41);
    *(float *)&v109[2] = v22;
    v118 = v36;
    v37 = v22 * a3[37];
    *(float *)&v109[5] = v99;
    v119 = v105;
    *(float *)&v109[8] = v14;
    *(float *)&v109[9] = v13;
    *(float *)&v109[10] = v16;
    v110 = v14;
    v111 = v13;
    v112 = v16;
    v121 = v100;
    v122 = (float)((float)(v23 * v32) + v34) + v37;
    v125 = *((uint32_t *)a3 + 42);
    v38 = v102 * a3[35];
    v39 = v14 * a3[35];
    v126 = *((uint32_t *)a3 + 43);
    v40 = v16 * a3[37];
    v127 = *((uint32_t *)a3 + 44);
    v41 = (float)((float)(v13 * v32) + v39) + v40;
    v42 = a3[8] * *(float *)(a1 + 16);
    v123 = (float)((float)(v99 * v32) + v38) + (float)(v103 * a3[37]);
    v124 = v41;
    v129 = v42;
    result = sub_6C1D80(&v110, a4 + 1);
    v43 = a3[50];
    v44 = a3[51];
    v45 = a3[39];
    v46 = a3[40];
    v47 = a3[52];
    v48 = a3[41];
    if ( (float)((float)((float)(v44 * v46) + (float)(v43 * v45)) + (float)(v47 * v48)) < 0.62f )
    {
      v71 = (float)(v44 * v45) - (float)(v46 * v43);
      v72 = (float)(v43 * v48) - (float)(v47 * v45);
      v73 = (float)(v47 * v46) - (float)(v44 * v48);
      v74 = v72 * v45;
      v75 = v73 * v48;
      v76 = v72 * v48;
      v77 = (float)(v73 * v46) - v74;
      v78 = a4[1];
      v79 = (float)(v45 * v71) - v75;
      v80 = a4[2];
      v81 = v76 - (float)(v46 * v71);
      v82 = a4[3];
      if ( (float)((float)((float)(v79 * v80) + (float)(v81 * v78)) + (float)(v77 * v82)) <= 0.0 )
      {
        v88 = (float)((float)(a3[3] * v79) + (float)(a3[2] * v81)) + (float)(a3[4] * v77);
        v89 = (float)(v88 * v81) + v78;
        v90 = (float)(v88 * v79) + v80;
        a4[1] = v89;
        v91 = v82 + (float)(v88 * v77);
        a4[2] = v90;
        a4[3] = v91;
        v108 = v91;
        v92 = a3[8];
        v93 = fsqrt((float)((float)(a3[48] * a3[48]) + (float)(a3[47] * a3[47])) + (float)(a3[49] * a3[49]));
        v94 = v90 - (float)((float)(v79 * v92) * v93);
        v95 = v89 - (float)((float)(v81 * v92) * v93);
        v96 = v108 - (float)((float)(v77 * v92) * v93);
        a4[2] = v94;
        a4[1] = v95;
        a4[3] = v96;
        if ( fsqrt((float)((float)(v94 * v94) + (float)(v95 * v95)) + (float)(v96 * v96)) > 12.0 )
        {
          result = (int)(uintptr_t)(sub_5ED3D0(a4 + 1));
          a4[1] = a4[1] * 12.0;
          v97 = 12.0 * a4[3];
          a4[2] = a4[2] * 12.0;
          a4[3] = v97;
        }
      }
      else
      {
        a4[1] = v78 * 0.25;
        a4[2] = v80 * 0.25;
        a4[3] = v82 * 0.25;
      }
    }
    if ( a3[45] > 1.0 )
    {
      v49 = a3[39];
      v50 = a3[40];
      v51 = a3[41];
      v52 = (float)((float)((float)(a3[48] * v50) + (float)(a3[47] * v49)) + (float)(a3[49] * v51)) * a3[8];
      v53 = (float)(v49 * v52) + a4[1];
      v54 = (float)(v50 * v52) + a4[2];
      v55 = (float)(v52 * v51) + a4[3];
      a4[1] = v53;
      a4[2] = v54;
      a4[3] = v55;
    }
    if ( *(uint8_t *)(a1 + 21) != 0 )
    {
      v56 = a4[2];
      v104 = a4[3];
      v57 = v111;
      v58 = v112;
      v59 = (float)((float)(v56 * v111) + (float)(a4[1] * v110)) + (float)(v104 * v112);
      if ( v59 < 0.0 )
      {
        v60 = (float)((float)((float)(a3[48] * v111) + (float)(a3[47] * v110)) + (float)(a3[49] * v112)) * a3[8];
        v61 = v59 - (float)((float)((float)(a3[4] * v112) + (float)(a3[3] * v111)) + (float)(a3[2] * v110));
        if ( v60 > v61 )
        {
          v98 = v60 - v61;
          a4[1] = (float)(v110 * v98) + a4[1];
          a4[2] = (float)(v57 * v98) + v56;
          a4[3] = (float)(v58 * v98) + v104;
        }
      }
    }
    if ( *(uint8_t *)(a1 + 22) == 0 )
    {
      v62 = a4;
      v63 = a4[1] - a3[42];
      v64 = a4[2];
      v65 = a4[3];
      v66 = v110;
      v67 = v111;
      a4[1] = v63;
      v68 = v64 - a3[43];
      v69 = v112;
      a4[2] = v68;
      v70 = v65 - a3[44];
      a4[3] = v70;
      if ( (float)((float)((float)(v68 * v67) + (float)(v63 * v66)) + (float)(v70 * v69)) > 0.001f )
      {
        v83 = (float)((float)(v68 * v68) + (float)(v63 * v63)) + (float)(v70 * v70);
        if ( v83 != 0.0 )
        {
          v84 = 1.0 / fsqrt(v83);
          v106 = (float)(-0.5 * v84) * (float)((float)((float)(v83 * v84) * v84) + -3.0);
          v83 = (float)((float)((float)(v106 * v63) * (float)(v106 * v63))
                      + (float)((float)(v106 * v70) * (float)(v106 * v70)))
              + (float)((float)(v106 * v68) * (float)(v106 * v68));
        }
        v62 = a4;
        v107 = fsqrt(v83) / (float)((float)((float)(a3[40] * v67) + (float)(a3[39] * v66)) + (float)(a3[41] * v69));
        v85 = (float)(a3[39] * v68) - (float)(a3[40] * v63);
        v86 = (float)(a3[41] * v63) - (float)(a3[39] * v70);
        v87 = (float)(v70 * a3[40]) - (float)(v68 * a3[41]);
        v63 = (float)((float)(v86 * v69) - (float)(v85 * v67)) * v107;
        a4[1] = v63;
        v68 = (float)((float)(v85 * v66) - (float)(v69 * v87)) * v107;
        v70 = (float)((float)(v87 * v67) - (float)(v66 * v86)) * v107;
        a4[2] = v68;
        a4[3] = v70;
      }
      v62[1] = v63 + a3[42];
      v62[2] = v68 + a3[43];
      v62[3] = v70 + a3[44];
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6CC680  (binary VA: 0x6cc680)
// Original: sub_6CC680
// ----------------------------------------------------------------------------
uint32_t * sub_6CC680(uint32_t *result, uint32_t *a2)
{
  *result = *a2;
  result[1] = a2[1];
  result[2] = a2[2];
  result[3] = a2[3];
  result[4] = a2[4];
  result[5] = a2[5];
  result[6] = a2[6];
  result[7] = a2[7];
  result[8] = a2[8];
  result[9] = a2[9];
  result[10] = a2[10];
  result[11] = a2[11];
  result[12] = a2[12];
  result[13] = a2[13];
  result[14] = a2[14];
  result[15] = a2[15];
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6CC6E0  (binary VA: 0x6cc6e0)
// Original: sub_6CC6E0
// ----------------------------------------------------------------------------
int sub_6CC6E0(int a1, int a2)
{
  int result;

  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2055818);
  *(uint32_t *)(a1 + 4) = *(uint32_t *)(a2 + 4);
  *(uint32_t *)(a1 + 8) = *(uint32_t *)(a2 + 8);
  *(uint32_t *)(a1 + 12) = *(uint32_t *)(a2 + 12);
  *(uint32_t *)(a1 + 16) = *(uint32_t *)(a2 + 16);
  *(uint32_t *)(a1 + 20) = *(uint32_t *)(a2 + 20);
  *(uint32_t *)(a1 + 24) = *(uint32_t *)(a2 + 24);
  *(uint32_t *)(a1 + 28) = *(uint32_t *)(a2 + 28);
  *(uint32_t *)(a1 + 32) = *(uint32_t *)(a2 + 32);
  *(uint32_t *)(a1 + 36) = *(uint32_t *)(a2 + 36);
  *(uint32_t *)(a1 + 40) = *(uint32_t *)(a2 + 40);
  *(uint32_t *)(a1 + 44) = *(uint32_t *)(a2 + 44);
  *(uint32_t *)(a1 + 48) = *(uint32_t *)(a2 + 48);
  *(uint32_t *)(a1 + 52) = *(uint32_t *)(a2 + 52);
  *(uint32_t *)(a1 + 56) = *(uint32_t *)(a2 + 56);
  *(uint32_t *)(a1 + 60) = *(uint32_t *)(a2 + 60);
  sub_6CC680((uint32_t *)(a1 + 64), (uint32_t *)(a2 + 64));
  *(uint8_t *)(a1 + 128) = *(uint8_t *)(a2 + 128);
  *(uint32_t *)(a1 + 132) = *(uint32_t *)(a2 + 132);
  result = *(uint32_t *)(a2 + 136);
  *(uint32_t *)(a1 + 136) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6CC790  (binary VA: 0x6cc790)
// Original: sub_6CC790
// ----------------------------------------------------------------------------
int sub_6CC790(int a1, int a2)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2055818);
  *(uint32_t *)(a1 + 4) = *(uint32_t *)(a2 + 4);
  *(uint32_t *)(a1 + 8) = *(uint32_t *)(a2 + 8);
  *(uint32_t *)(a1 + 12) = *(uint32_t *)(a2 + 12);
  *(uint32_t *)(a1 + 16) = *(uint32_t *)(a2 + 16);
  *(uint32_t *)(a1 + 20) = *(uint32_t *)(a2 + 20);
  *(uint32_t *)(a1 + 24) = *(uint32_t *)(a2 + 24);
  *(uint32_t *)(a1 + 28) = *(uint32_t *)(a2 + 28);
  *(uint32_t *)(a1 + 32) = *(uint32_t *)(a2 + 32);
  *(uint32_t *)(a1 + 36) = *(uint32_t *)(a2 + 36);
  *(uint32_t *)(a1 + 40) = *(uint32_t *)(a2 + 40);
  *(uint32_t *)(a1 + 44) = *(uint32_t *)(a2 + 44);
  *(uint32_t *)(a1 + 48) = *(uint32_t *)(a2 + 48);
  *(uint32_t *)(a1 + 52) = *(uint32_t *)(a2 + 52);
  *(uint32_t *)(a1 + 56) = *(uint32_t *)(a2 + 56);
  *(uint32_t *)(a1 + 60) = *(uint32_t *)(a2 + 60);
  sub_6CC680((uint32_t *)(a1 + 64), (uint32_t *)(a2 + 64));
  *(uint8_t *)(a1 + 128) = *(uint8_t *)(a2 + 128);
  *(uint32_t *)(a1 + 132) = *(uint32_t *)(a2 + 132);
  *(uint32_t *)(a1 + 136) = *(uint32_t *)(a2 + 136);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_20557E8);
  *(uint32_t *)(a1 + 140) = 0;
  *(uint32_t *)(a1 + 144) = 0;
  *(uint32_t *)(a1 + 148) = 0;
  *(uint32_t *)(a1 + 152) = 0;
  *(uint32_t *)(a1 + 156) = 0;
  *(uint32_t *)(a1 + 160) = 0;
  *(uint8_t *)(a1 + 164) = 0;
  *(uint8_t *)(a1 + 165) = 0;
  *(uint8_t *)(a1 + 166) = 0;
  *(uint32_t *)(a1 + 168) = -1078659925;
  *(uint32_t *)(a1 + 172) = 1061752795;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6CC8A0  (binary VA: 0x6cc8a0)
// Original: sub_6CC8A0
// ----------------------------------------------------------------------------
int sub_6CC8A0(int a1, int a2)
{
  int result;

  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2055818);
  *(uint32_t *)(a1 + 4) = *(uint32_t *)(a2 + 4);
  *(uint32_t *)(a1 + 8) = *(uint32_t *)(a2 + 8);
  *(uint32_t *)(a1 + 12) = *(uint32_t *)(a2 + 12);
  *(uint32_t *)(a1 + 16) = *(uint32_t *)(a2 + 16);
  *(uint32_t *)(a1 + 20) = *(uint32_t *)(a2 + 20);
  *(uint32_t *)(a1 + 24) = *(uint32_t *)(a2 + 24);
  *(uint32_t *)(a1 + 28) = *(uint32_t *)(a2 + 28);
  *(uint32_t *)(a1 + 32) = *(uint32_t *)(a2 + 32);
  *(uint32_t *)(a1 + 36) = *(uint32_t *)(a2 + 36);
  *(uint32_t *)(a1 + 40) = *(uint32_t *)(a2 + 40);
  *(uint32_t *)(a1 + 44) = *(uint32_t *)(a2 + 44);
  *(uint32_t *)(a1 + 48) = *(uint32_t *)(a2 + 48);
  *(uint32_t *)(a1 + 52) = *(uint32_t *)(a2 + 52);
  *(uint32_t *)(a1 + 56) = *(uint32_t *)(a2 + 56);
  *(uint32_t *)(a1 + 60) = *(uint32_t *)(a2 + 60);
  sub_6CC680((uint32_t *)(a1 + 64), (uint32_t *)(a2 + 64));
  *(uint8_t *)(a1 + 128) = *(uint8_t *)(a2 + 128);
  *(uint32_t *)(a1 + 132) = *(uint32_t *)(a2 + 132);
  *(uint32_t *)(a1 + 136) = *(uint32_t *)(a2 + 136);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_20557E8);
  *(uint32_t *)(a1 + 140) = *(uint32_t *)(a2 + 140);
  *(uint32_t *)(a1 + 144) = *(uint32_t *)(a2 + 144);
  *(uint32_t *)(a1 + 148) = *(uint32_t *)(a2 + 148);
  *(uint32_t *)(a1 + 152) = *(uint32_t *)(a2 + 152);
  *(uint32_t *)(a1 + 156) = *(uint32_t *)(a2 + 156);
  *(uint32_t *)(a1 + 160) = *(uint32_t *)(a2 + 160);
  *(uint8_t *)(a1 + 164) = *(uint8_t *)(a2 + 164);
  result = *(uint8_t *)(a2 + 165);
  *(uint8_t *)(a1 + 165) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6CC9C0  (binary VA: 0x6cc9c0)
// Original: sub_6CC9C0
// ----------------------------------------------------------------------------
int sub_6CC9C0(int a1, int a2)
{
  int result;

  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2055818);
  *(uint32_t *)(a1 + 4) = *(uint32_t *)(a2 + 4);
  *(uint32_t *)(a1 + 8) = *(uint32_t *)(a2 + 8);
  *(uint32_t *)(a1 + 12) = *(uint32_t *)(a2 + 12);
  *(uint32_t *)(a1 + 16) = *(uint32_t *)(a2 + 16);
  *(uint32_t *)(a1 + 20) = *(uint32_t *)(a2 + 20);
  *(uint32_t *)(a1 + 24) = *(uint32_t *)(a2 + 24);
  *(uint32_t *)(a1 + 28) = *(uint32_t *)(a2 + 28);
  *(uint32_t *)(a1 + 32) = *(uint32_t *)(a2 + 32);
  *(uint32_t *)(a1 + 36) = *(uint32_t *)(a2 + 36);
  *(uint32_t *)(a1 + 40) = *(uint32_t *)(a2 + 40);
  *(uint32_t *)(a1 + 44) = *(uint32_t *)(a2 + 44);
  *(uint32_t *)(a1 + 48) = *(uint32_t *)(a2 + 48);
  *(uint32_t *)(a1 + 52) = *(uint32_t *)(a2 + 52);
  *(uint32_t *)(a1 + 56) = *(uint32_t *)(a2 + 56);
  *(uint32_t *)(a1 + 60) = *(uint32_t *)(a2 + 60);
  sub_6CC680((uint32_t *)(a1 + 64), (uint32_t *)(a2 + 64));
  *(uint8_t *)(a1 + 128) = *(uint8_t *)(a2 + 128);
  *(uint32_t *)(a1 + 132) = *(uint32_t *)(a2 + 132);
  *(uint32_t *)(a1 + 136) = *(uint32_t *)(a2 + 136);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_20556C8);
  *(uint32_t *)(a1 + 140) = *(uint32_t *)(a2 + 140);
  *(uint32_t *)(a1 + 144) = *(uint32_t *)(a2 + 144);
  *(uint32_t *)(a1 + 148) = *(uint32_t *)(a2 + 148);
  *(uint32_t *)(a1 + 152) = *(uint32_t *)(a2 + 152);
  *(uint32_t *)(a1 + 156) = *(uint32_t *)(a2 + 156);
  *(uint32_t *)(a1 + 160) = *(uint32_t *)(a2 + 160);
  *(uint8_t *)(a1 + 164) = *(uint8_t *)(a2 + 164);
  *(uint8_t *)(a1 + 165) = *(uint8_t *)(a2 + 165);
  result = *(uint8_t *)(a2 + 166);
  *(uint8_t *)(a1 + 166) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6CCAF0  (binary VA: 0x6ccaf0)
// Original: sub_6CCAF0
// ----------------------------------------------------------------------------
int sub_6CCAF0(int a1, int a2)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2055818);
  *(uint32_t *)(a1 + 4) = *(uint32_t *)(a2 + 4);
  *(uint32_t *)(a1 + 8) = *(uint32_t *)(a2 + 8);
  *(uint32_t *)(a1 + 12) = *(uint32_t *)(a2 + 12);
  *(uint32_t *)(a1 + 16) = *(uint32_t *)(a2 + 16);
  *(uint32_t *)(a1 + 20) = *(uint32_t *)(a2 + 20);
  *(uint32_t *)(a1 + 24) = *(uint32_t *)(a2 + 24);
  *(uint32_t *)(a1 + 28) = *(uint32_t *)(a2 + 28);
  *(uint32_t *)(a1 + 32) = *(uint32_t *)(a2 + 32);
  *(uint32_t *)(a1 + 36) = *(uint32_t *)(a2 + 36);
  *(uint32_t *)(a1 + 40) = *(uint32_t *)(a2 + 40);
  *(uint32_t *)(a1 + 44) = *(uint32_t *)(a2 + 44);
  *(uint32_t *)(a1 + 48) = *(uint32_t *)(a2 + 48);
  *(uint32_t *)(a1 + 52) = *(uint32_t *)(a2 + 52);
  *(uint32_t *)(a1 + 56) = *(uint32_t *)(a2 + 56);
  *(uint32_t *)(a1 + 60) = *(uint32_t *)(a2 + 60);
  sub_6CC680((uint32_t *)(a1 + 64), (uint32_t *)(a2 + 64));
  *(uint8_t *)(a1 + 128) = *(uint8_t *)(a2 + 128);
  *(uint32_t *)(a1 + 132) = *(uint32_t *)(a2 + 132);
  *(uint32_t *)(a1 + 136) = *(uint32_t *)(a2 + 136);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_20556C8);
  *(uint32_t *)(a1 + 140) = 0;
  *(uint32_t *)(a1 + 144) = 0;
  *(uint32_t *)(a1 + 148) = 0;
  *(uint32_t *)(a1 + 152) = 0;
  *(uint32_t *)(a1 + 156) = 0;
  *(uint32_t *)(a1 + 160) = 0;
  *(uint8_t *)(a1 + 164) = 0;
  *(uint8_t *)(a1 + 165) = 0;
  *(uint8_t *)(a1 + 166) = 0;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6CCBE0  (binary VA: 0x6ccbe0)
// Original: sub_6CCBE0
// ----------------------------------------------------------------------------
int sub_6CCBE0(int a1, int a2)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2055818);
  *(uint32_t *)(a1 + 4) = *(uint32_t *)(a2 + 4);
  *(uint32_t *)(a1 + 8) = *(uint32_t *)(a2 + 8);
  *(uint32_t *)(a1 + 12) = *(uint32_t *)(a2 + 12);
  *(uint32_t *)(a1 + 16) = *(uint32_t *)(a2 + 16);
  *(uint32_t *)(a1 + 20) = *(uint32_t *)(a2 + 20);
  *(uint32_t *)(a1 + 24) = *(uint32_t *)(a2 + 24);
  *(uint32_t *)(a1 + 28) = *(uint32_t *)(a2 + 28);
  *(uint32_t *)(a1 + 32) = *(uint32_t *)(a2 + 32);
  *(uint32_t *)(a1 + 36) = *(uint32_t *)(a2 + 36);
  *(uint32_t *)(a1 + 40) = *(uint32_t *)(a2 + 40);
  *(uint32_t *)(a1 + 44) = *(uint32_t *)(a2 + 44);
  *(uint32_t *)(a1 + 48) = *(uint32_t *)(a2 + 48);
  *(uint32_t *)(a1 + 52) = *(uint32_t *)(a2 + 52);
  *(uint32_t *)(a1 + 56) = *(uint32_t *)(a2 + 56);
  *(uint32_t *)(a1 + 60) = *(uint32_t *)(a2 + 60);
  sub_6CC680((uint32_t *)(a1 + 64), (uint32_t *)(a2 + 64));
  *(uint8_t *)(a1 + 128) = *(uint8_t *)(a2 + 128);
  *(uint32_t *)(a1 + 132) = *(uint32_t *)(a2 + 132);
  *(uint32_t *)(a1 + 136) = *(uint32_t *)(a2 + 136);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_20558C8);
  sub_6EEBB0(a1 + 140, a2);
  *(uint32_t *)(a1 + 372) = (uint32_t)(uintptr_t)(&off_2055818);
  *(uint32_t *)(a1 + 376) = *(uint32_t *)(a2 + 4);
  *(uint32_t *)(a1 + 380) = *(uint32_t *)(a2 + 8);
  *(uint32_t *)(a1 + 384) = *(uint32_t *)(a2 + 12);
  *(uint32_t *)(a1 + 388) = *(uint32_t *)(a2 + 16);
  *(uint32_t *)(a1 + 392) = *(uint32_t *)(a2 + 20);
  *(uint32_t *)(a1 + 396) = *(uint32_t *)(a2 + 24);
  *(uint32_t *)(a1 + 400) = *(uint32_t *)(a2 + 28);
  *(uint32_t *)(a1 + 404) = *(uint32_t *)(a2 + 32);
  *(uint32_t *)(a1 + 408) = *(uint32_t *)(a2 + 36);
  *(uint32_t *)(a1 + 412) = *(uint32_t *)(a2 + 40);
  *(uint32_t *)(a1 + 416) = *(uint32_t *)(a2 + 44);
  *(uint32_t *)(a1 + 420) = *(uint32_t *)(a2 + 48);
  *(uint32_t *)(a1 + 424) = *(uint32_t *)(a2 + 52);
  *(uint32_t *)(a1 + 428) = *(uint32_t *)(a2 + 56);
  *(uint32_t *)(a1 + 432) = *(uint32_t *)(a2 + 60);
  sub_6CC680((uint32_t *)(a1 + 436), (uint32_t *)(a2 + 64));
  *(uint8_t *)(a1 + 500) = *(uint8_t *)(a2 + 128);
  *(uint32_t *)(a1 + 504) = *(uint32_t *)(a2 + 132);
  *(uint32_t *)(a1 + 508) = *(uint32_t *)(a2 + 136);
  *(uint32_t *)(a1 + 372) = (uint32_t)(uintptr_t)(&off_20556C8);
  *(uint32_t *)(a1 + 512) = 0;
  *(uint32_t *)(a1 + 516) = 0;
  *(uint32_t *)(a1 + 520) = 0;
  *(uint32_t *)(a1 + 524) = 0;
  *(uint32_t *)(a1 + 528) = 0;
  *(uint32_t *)(a1 + 532) = 0;
  *(uint8_t *)(a1 + 536) = 0;
  *(uint8_t *)(a1 + 537) = 0;
  *(uint8_t *)(a1 + 538) = 0;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6CCDC0  (binary VA: 0x6ccdc0)
// Original: sub_6CCDC0
// ----------------------------------------------------------------------------
int sub_6CCDC0(int a1, int a2)
{
  int result;

  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2055818);
  *(uint32_t *)(a1 + 4) = *(uint32_t *)(a2 + 4);
  *(uint32_t *)(a1 + 8) = *(uint32_t *)(a2 + 8);
  *(uint32_t *)(a1 + 12) = *(uint32_t *)(a2 + 12);
  *(uint32_t *)(a1 + 16) = *(uint32_t *)(a2 + 16);
  *(uint32_t *)(a1 + 20) = *(uint32_t *)(a2 + 20);
  *(uint32_t *)(a1 + 24) = *(uint32_t *)(a2 + 24);
  *(uint32_t *)(a1 + 28) = *(uint32_t *)(a2 + 28);
  *(uint32_t *)(a1 + 32) = *(uint32_t *)(a2 + 32);
  *(uint32_t *)(a1 + 36) = *(uint32_t *)(a2 + 36);
  *(uint32_t *)(a1 + 40) = *(uint32_t *)(a2 + 40);
  *(uint32_t *)(a1 + 44) = *(uint32_t *)(a2 + 44);
  *(uint32_t *)(a1 + 48) = *(uint32_t *)(a2 + 48);
  *(uint32_t *)(a1 + 52) = *(uint32_t *)(a2 + 52);
  *(uint32_t *)(a1 + 56) = *(uint32_t *)(a2 + 56);
  *(uint32_t *)(a1 + 60) = *(uint32_t *)(a2 + 60);
  sub_6CC680((uint32_t *)(a1 + 64), (uint32_t *)(a2 + 64));
  *(uint8_t *)(a1 + 128) = *(uint8_t *)(a2 + 128);
  *(uint32_t *)(a1 + 132) = *(uint32_t *)(a2 + 132);
  *(uint32_t *)(a1 + 136) = *(uint32_t *)(a2 + 136);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2055528);
  *(uint32_t *)(a1 + 140) = *(uint32_t *)(a2 + 140);
  *(uint32_t *)(a1 + 144) = *(uint32_t *)(a2 + 144);
  *(uint32_t *)(a1 + 148) = *(uint32_t *)(a2 + 148);
  *(uint32_t *)(a1 + 152) = *(uint32_t *)(a2 + 152);
  *(uint32_t *)(a1 + 156) = *(uint32_t *)(a2 + 156);
  *(uint32_t *)(a1 + 160) = *(uint32_t *)(a2 + 160);
  *(uint32_t *)(a1 + 164) = *(uint32_t *)(a2 + 164);
  *(uint32_t *)(a1 + 168) = *(uint32_t *)(a2 + 168);
  *(uint32_t *)(a1 + 172) = *(uint32_t *)(a2 + 172);
  *(uint32_t *)(a1 + 176) = *(uint32_t *)(a2 + 176);
  *(uint32_t *)(a1 + 180) = *(uint32_t *)(a2 + 180);
  *(uint8_t *)(a1 + 184) = *(uint8_t *)(a2 + 184);
  *(uint32_t *)(a1 + 188) = *(uint32_t *)(a2 + 188);
  *(uint32_t *)(a1 + 192) = *(uint32_t *)(a2 + 192);
  *(uint32_t *)(a1 + 196) = *(uint32_t *)(a2 + 196);
  *(uint32_t *)(a1 + 200) = *(uint32_t *)(a2 + 200);
  *(uint32_t *)(a1 + 204) = *(uint32_t *)(a2 + 204);
  *(uint32_t *)(a1 + 208) = *(uint32_t *)(a2 + 208);
  *(uint32_t *)(a1 + 212) = *(uint32_t *)(a2 + 212);
  *(uint32_t *)(a1 + 216) = *(uint32_t *)(a2 + 216);
  result = *(uint32_t *)(a2 + 220);
  *(uint32_t *)(a1 + 220) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6CCF80  (binary VA: 0x6ccf80)
// Original: sub_6CCF80
// ----------------------------------------------------------------------------
int sub_6CCF80(int a1, int a2)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2055818);
  *(uint32_t *)(a1 + 4) = *(uint32_t *)(a2 + 4);
  *(uint32_t *)(a1 + 8) = *(uint32_t *)(a2 + 8);
  *(uint32_t *)(a1 + 12) = *(uint32_t *)(a2 + 12);
  *(uint32_t *)(a1 + 16) = *(uint32_t *)(a2 + 16);
  *(uint32_t *)(a1 + 20) = *(uint32_t *)(a2 + 20);
  *(uint32_t *)(a1 + 24) = *(uint32_t *)(a2 + 24);
  *(uint32_t *)(a1 + 28) = *(uint32_t *)(a2 + 28);
  *(uint32_t *)(a1 + 32) = *(uint32_t *)(a2 + 32);
  *(uint32_t *)(a1 + 36) = *(uint32_t *)(a2 + 36);
  *(uint32_t *)(a1 + 40) = *(uint32_t *)(a2 + 40);
  *(uint32_t *)(a1 + 44) = *(uint32_t *)(a2 + 44);
  *(uint32_t *)(a1 + 48) = *(uint32_t *)(a2 + 48);
  *(uint32_t *)(a1 + 52) = *(uint32_t *)(a2 + 52);
  *(uint32_t *)(a1 + 56) = *(uint32_t *)(a2 + 56);
  *(uint32_t *)(a1 + 60) = *(uint32_t *)(a2 + 60);
  sub_6CC680((uint32_t *)(a1 + 64), (uint32_t *)(a2 + 64));
  *(uint8_t *)(a1 + 128) = *(uint8_t *)(a2 + 128);
  *(uint32_t *)(a1 + 132) = *(uint32_t *)(a2 + 132);
  *(uint32_t *)(a1 + 136) = *(uint32_t *)(a2 + 136);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2055528);
  *(uint32_t *)(a1 + 140) = 0;
  *(uint32_t *)(a1 + 144) = 0;
  *(uint32_t *)(a1 + 148) = 0;
  *(uint32_t *)(a1 + 156) = 0;
  *(uint32_t *)(a1 + 160) = 0;
  *(uint32_t *)(a1 + 168) = 0;
  *(uint32_t *)(a1 + 172) = 0;
  *(uint32_t *)(a1 + 176) = 0;
  *(uint32_t *)(a1 + 152) = 2;
  *(uint32_t *)(a1 + 164) = 1065353216;
  *(uint32_t *)(a1 + 180) = 0;
  *(uint8_t *)(a1 + 184) = 0;
  *(uint32_t *)(a1 + 188) = 0;
  *(uint32_t *)(a1 + 192) = 0;
  *(uint32_t *)(a1 + 196) = 0;
  *(uint32_t *)(a1 + 200) = 0;
  *(uint32_t *)(a1 + 204) = 0;
  *(uint32_t *)(a1 + 208) = 0;
  *(uint32_t *)(a1 + 212) = 0;
  *(uint32_t *)(a1 + 216) = 0;
  *(uint32_t *)(a1 + 220) = 0;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6CD0C0  (binary VA: 0x6cd0c0)
// Original: sub_6CD0C0
// ----------------------------------------------------------------------------
int sub_6CD0C0(int a1, int a2)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2055818);
  *(uint32_t *)(a1 + 4) = *(uint32_t *)(a2 + 4);
  *(uint32_t *)(a1 + 8) = *(uint32_t *)(a2 + 8);
  *(uint32_t *)(a1 + 12) = *(uint32_t *)(a2 + 12);
  *(uint32_t *)(a1 + 16) = *(uint32_t *)(a2 + 16);
  *(uint32_t *)(a1 + 20) = *(uint32_t *)(a2 + 20);
  *(uint32_t *)(a1 + 24) = *(uint32_t *)(a2 + 24);
  *(uint32_t *)(a1 + 28) = *(uint32_t *)(a2 + 28);
  *(uint32_t *)(a1 + 32) = *(uint32_t *)(a2 + 32);
  *(uint32_t *)(a1 + 36) = *(uint32_t *)(a2 + 36);
  *(uint32_t *)(a1 + 40) = *(uint32_t *)(a2 + 40);
  *(uint32_t *)(a1 + 44) = *(uint32_t *)(a2 + 44);
  *(uint32_t *)(a1 + 48) = *(uint32_t *)(a2 + 48);
  *(uint32_t *)(a1 + 52) = *(uint32_t *)(a2 + 52);
  *(uint32_t *)(a1 + 56) = *(uint32_t *)(a2 + 56);
  *(uint32_t *)(a1 + 60) = *(uint32_t *)(a2 + 60);
  sub_6CC680((uint32_t *)(a1 + 64), (uint32_t *)(a2 + 64));
  *(uint8_t *)(a1 + 128) = *(uint8_t *)(a2 + 128);
  *(uint32_t *)(a1 + 132) = *(uint32_t *)(a2 + 132);
  *(uint32_t *)(a1 + 136) = *(uint32_t *)(a2 + 136);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_20558C8);
  sub_6EEBB0(a1 + 140, a2);
  *(uint32_t *)(a1 + 372) = (uint32_t)(uintptr_t)(&off_2055818);
  *(uint32_t *)(a1 + 376) = *(uint32_t *)(a2 + 4);
  *(uint32_t *)(a1 + 380) = *(uint32_t *)(a2 + 8);
  *(uint32_t *)(a1 + 384) = *(uint32_t *)(a2 + 12);
  *(uint32_t *)(a1 + 388) = *(uint32_t *)(a2 + 16);
  *(uint32_t *)(a1 + 392) = *(uint32_t *)(a2 + 20);
  *(uint32_t *)(a1 + 396) = *(uint32_t *)(a2 + 24);
  *(uint32_t *)(a1 + 400) = *(uint32_t *)(a2 + 28);
  *(uint32_t *)(a1 + 404) = *(uint32_t *)(a2 + 32);
  *(uint32_t *)(a1 + 408) = *(uint32_t *)(a2 + 36);
  *(uint32_t *)(a1 + 412) = *(uint32_t *)(a2 + 40);
  *(uint32_t *)(a1 + 416) = *(uint32_t *)(a2 + 44);
  *(uint32_t *)(a1 + 420) = *(uint32_t *)(a2 + 48);
  *(uint32_t *)(a1 + 424) = *(uint32_t *)(a2 + 52);
  *(uint32_t *)(a1 + 428) = *(uint32_t *)(a2 + 56);
  *(uint32_t *)(a1 + 432) = *(uint32_t *)(a2 + 60);
  sub_6CC680((uint32_t *)(a1 + 436), (uint32_t *)(a2 + 64));
  *(uint8_t *)(a1 + 500) = *(uint8_t *)(a2 + 128);
  *(uint32_t *)(a1 + 504) = *(uint32_t *)(a2 + 132);
  *(uint32_t *)(a1 + 508) = *(uint32_t *)(a2 + 136);
  *(uint32_t *)(a1 + 372) = (uint32_t)(uintptr_t)(&off_20556C8);
  *(uint32_t *)(a1 + 512) = 0;
  *(uint32_t *)(a1 + 516) = 0;
  *(uint32_t *)(a1 + 520) = 0;
  *(uint32_t *)(a1 + 524) = 0;
  *(uint32_t *)(a1 + 528) = 0;
  *(uint32_t *)(a1 + 532) = 0;
  *(uint8_t *)(a1 + 536) = 0;
  *(uint8_t *)(a1 + 537) = 0;
  *(uint8_t *)(a1 + 538) = 0;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2290  (binary VA: 0x6d2290)
// Original: sub_6D2290
// ----------------------------------------------------------------------------
uint32_t * sub_6D2290(uint32_t *a1)
{
  reinterpret_cast<PhysicsContextInput *>(a1)->PhysicsContextInput::~PhysicsContextInput();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D22B0  (binary VA: 0x6d22b0)
// Original: sub_6D22B0
// ----------------------------------------------------------------------------
uint32_t * sub_6D22B0(uint32_t *a1)
{
  reinterpret_cast<PhysicsContextOutput *>(a1)->PhysicsContextOutput::~PhysicsContextOutput();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D22D0  (binary VA: 0x6d22d0)
// Original: sub_6D22D0
// ----------------------------------------------------------------------------
uint32_t * sub_6D22D0(uint32_t *a1)
{
  reinterpret_cast<PhysicsStateInfo *>(a1)->PhysicsStateInfo::~PhysicsStateInfo();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D22F0  (binary VA: 0x6d22f0)
// Original: sub_6D22F0
// ----------------------------------------------------------------------------
int sub_6D22F0()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_158  (binary VA: 0x6d2308)
// Original: nullsub_158
// ----------------------------------------------------------------------------
void nullsub_158()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2310  (binary VA: 0x6d2310)
// Original: sub_6D2310
// ----------------------------------------------------------------------------
int sub_6D2310()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2320  (binary VA: 0x6d2320)
// Original: sub_6D2320
// ----------------------------------------------------------------------------
int sub_6D2320()
{
  return 5;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2330  (binary VA: 0x6d2330)
// Original: sub_6D2330
// ----------------------------------------------------------------------------
int sub_6D2330()
{
  return 4;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2340  (binary VA: 0x6d2340)
// Original: sub_6D2340
// ----------------------------------------------------------------------------
uint32_t * sub_6D2340(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterStateParachuteInfo *>(a1)->PhysicsCharacterStateParachuteInfo::~PhysicsCharacterStateParachuteInfo();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2360  (binary VA: 0x6d2360)
// Original: sub_6D2360
// ----------------------------------------------------------------------------
uint32_t * sub_6D2360(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterStateInWaterInfo *>(a1)->PhysicsCharacterStateInWaterInfo::~PhysicsCharacterStateInWaterInfo();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2380  (binary VA: 0x6d2380)
// Original: sub_6D2380
// ----------------------------------------------------------------------------
uint32_t * sub_6D2380(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterStateSkydivingInfo *>(a1)->PhysicsCharacterStateSkydivingInfo::~PhysicsCharacterStateSkydivingInfo();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2480  (binary VA: 0x6d2480)
// Original: sub_6D2480
// ----------------------------------------------------------------------------
uint32_t * sub_6D2480(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D25C0  (binary VA: 0x6d25c0)
// Original: sub_6D25C0
// ----------------------------------------------------------------------------
int sub_6D25C0(uint32_t *a1)
{
  return sub_6D25E0((char *)a1 + *(uint32_t *)(*a1 - 272));
}

// ----------------------------------------------------------------------------
// Function: sub_6D25E0  (binary VA: 0x6d25e0)
// Original: sub_6D25E0
// ----------------------------------------------------------------------------
int sub_6D25E0(int a1)
{
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D25F0  (binary VA: 0x6d25f0)
// Original: sub_6D25F0
// ----------------------------------------------------------------------------
int sub_6D25F0(int a1)
{
  return *(uint32_t *)(a1 + 4);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2880  (binary VA: 0x6d2880)
// Original: sub_6D2880
// ----------------------------------------------------------------------------
uint32_t * sub_6D2880(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterStateSkydiving *>(a1)->PhysicsCharacterStateSkydiving::~PhysicsCharacterStateSkydiving();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D28A0  (binary VA: 0x6d28a0)
// Original: sub_6D28A0
// ----------------------------------------------------------------------------
uint32_t * sub_6D28A0(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterContextOutput *>(a1)->PhysicsCharacterContextOutput::~PhysicsCharacterContextOutput();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D28C0  (binary VA: 0x6d28c0)
// Original: sub_6D28C0
// ----------------------------------------------------------------------------
uint32_t * sub_6D28C0(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterContextInput *>(a1)->PhysicsCharacterContextInput::~PhysicsCharacterContextInput();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D28E0  (binary VA: 0x6d28e0)
// Original: sub_6D28E0
// ----------------------------------------------------------------------------
uint32_t * sub_6D28E0(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterStateParachute *>(a1)->PhysicsCharacterStateParachute::~PhysicsCharacterStateParachute();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2900  (binary VA: 0x6d2900)
// Original: sub_6D2900
// ----------------------------------------------------------------------------
uint32_t * sub_6D2900(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterStateInWater *>(a1)->PhysicsCharacterStateInWater::~PhysicsCharacterStateInWater();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2920  (binary VA: 0x6d2920)
// Original: sub_6D2920
// ----------------------------------------------------------------------------
uint32_t * sub_6D2920(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterStateOnGround *>(a1)->PhysicsCharacterStateOnGround::~PhysicsCharacterStateOnGround();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2940  (binary VA: 0x6d2940)
// Original: sub_6D2940
// ----------------------------------------------------------------------------
uint32_t * sub_6D2940(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterStateJumping *>(a1)->PhysicsCharacterStateJumping::~PhysicsCharacterStateJumping();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2960  (binary VA: 0x6d2960)
// Original: sub_6D2960
// ----------------------------------------------------------------------------
void sub_6D2960(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterContextInput *>(a1)->PhysicsCharacterContextInput::~PhysicsCharacterContextInput();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2990  (binary VA: 0x6d2990)
// Original: sub_6D2990
// ----------------------------------------------------------------------------
void sub_6D2990(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterContextOutput *>(a1)->PhysicsCharacterContextOutput::~PhysicsCharacterContextOutput();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2A80  (binary VA: 0x6d2a80)
// Original: sub_6D2A80
// ----------------------------------------------------------------------------
void sub_6D2A80(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterStateJumping *>(a1)->PhysicsCharacterStateJumping::~PhysicsCharacterStateJumping();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2AB0  (binary VA: 0x6d2ab0)
// Original: sub_6D2AB0
// ----------------------------------------------------------------------------
void sub_6D2AB0(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterStateOnGround *>(a1)->PhysicsCharacterStateOnGround::~PhysicsCharacterStateOnGround();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2AE0  (binary VA: 0x6d2ae0)
// Original: sub_6D2AE0
// ----------------------------------------------------------------------------
void sub_6D2AE0(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterStateInWater *>(a1)->PhysicsCharacterStateInWater::~PhysicsCharacterStateInWater();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2B10  (binary VA: 0x6d2b10)
// Original: sub_6D2B10
// ----------------------------------------------------------------------------
void sub_6D2B10(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterStateParachute *>(a1)->PhysicsCharacterStateParachute::~PhysicsCharacterStateParachute();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2B40  (binary VA: 0x6d2b40)
// Original: sub_6D2B40
// ----------------------------------------------------------------------------
void sub_6D2B40(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterStateSkydiving *>(a1)->PhysicsCharacterStateSkydiving::~PhysicsCharacterStateSkydiving();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2D50  (binary VA: 0x6d2d50)
// Original: sub_6D2D50
// ----------------------------------------------------------------------------
void sub_6D2D50(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterStateSkydivingInfo *>(a1)->PhysicsCharacterStateSkydivingInfo::~PhysicsCharacterStateSkydivingInfo();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2D80  (binary VA: 0x6d2d80)
// Original: sub_6D2D80
// ----------------------------------------------------------------------------
void sub_6D2D80(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterStateInWaterInfo *>(a1)->PhysicsCharacterStateInWaterInfo::~PhysicsCharacterStateInWaterInfo();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2DB0  (binary VA: 0x6d2db0)
// Original: sub_6D2DB0
// ----------------------------------------------------------------------------
void sub_6D2DB0(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterStateParachuteInfo *>(a1)->PhysicsCharacterStateParachuteInfo::~PhysicsCharacterStateParachuteInfo();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2DE0  (binary VA: 0x6d2de0)
// Original: sub_6D2DE0
// ----------------------------------------------------------------------------
void sub_6D2DE0(uint32_t *a1)
{
  reinterpret_cast<PhysicsStateInfo *>(a1)->PhysicsStateInfo::~PhysicsStateInfo();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2E10  (binary VA: 0x6d2e10)
// Original: sub_6D2E10
// ----------------------------------------------------------------------------
void sub_6D2E10(uint32_t *a1)
{
  reinterpret_cast<PhysicsContextOutput *>(a1)->PhysicsContextOutput::~PhysicsContextOutput();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2E40  (binary VA: 0x6d2e40)
// Original: sub_6D2E40
// ----------------------------------------------------------------------------
void sub_6D2E40(uint32_t *a1)
{
  reinterpret_cast<PhysicsContextInput *>(a1)->PhysicsContextInput::~PhysicsContextInput();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D3360  (binary VA: 0x6d3360)
// Original: sub_6D3360
// ----------------------------------------------------------------------------
int sub_6D3360(int a1)
{
  int v1;
  int v2;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 8;
  if ( *(uint16_t *)(a1 + 6) != 0xFFFF )
    v2 = *(uint16_t *)(a1 + 6);
  return G4_VCALL<int>(v1, 12, a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_6D36F0  (binary VA: 0x6d36f0)
// Original: sub_6D36F0
// ----------------------------------------------------------------------------
int sub_6D36F0(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20586B8);
  v1 = *(uint32_t *)(a1 + 28);
  *(uint32_t *)(a1 + 24) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *(uint32_t *)(a1 + 20),
      16 * v1);
  v2 = *(uint32_t *)(a1 + 16);
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 28) = 0x80000000;
  *(uint32_t *)(a1 + 12) = 0;
  if ( v2 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *(uint32_t *)(a1 + 8),
      16 * v2);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 16) = 0x80000000;
  v3 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v4 = 32;
  if ( *(uint16_t *)(a1 + 6) != 0xFFFF )
    v4 = *(uint16_t *)(a1 + 6);
  return G4_VCALL<int>(v3, 12, a1, v4);
}

