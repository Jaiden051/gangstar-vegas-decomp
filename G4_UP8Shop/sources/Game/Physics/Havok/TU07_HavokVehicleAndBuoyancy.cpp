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
// Function: sub_6BA320  (binary VA: 0x6ba320)
// Original: sub_6BA320
// ----------------------------------------------------------------------------
int sub_6BA320()
{
  return 13;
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
// Function: sub_6BA350  (binary VA: 0x6ba350)
// Original: sub_6BA350
// ----------------------------------------------------------------------------
int sub_6BA350()
{
  return 12;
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
// Function: sub_6BA600  (binary VA: 0x6ba600)
// Original: sub_6BA600
// ----------------------------------------------------------------------------
int sub_6BA600()
{
  return 15;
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
// Function: sub_6BAA10  (binary VA: 0x6baa10)
// Original: sub_6BAA10
// ----------------------------------------------------------------------------
int sub_6BAA10(uint32_t *a1)
{
  return sub_6BAA20((char *)a1 + *(uint32_t *)(*a1 - 28));
}

// ----------------------------------------------------------------------------
// Function: sub_6BAA20  (binary VA: 0x6baa20)
// Original: sub_6BAA20
// ----------------------------------------------------------------------------
int sub_6BAA20(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;

  result = *(uint32_t *)(a1 + 8);
  if ( result != 0 )
    result = (*(int (**)(uint32_t))(*(uint32_t *)result + 4))(*(uint32_t *)(a1 + 8));
  *(uint32_t *)(a1 + 8) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BAA50  (binary VA: 0x6baa50)
// ----------------------------------------------------------------------------
extern "C" int32_t g4r_688820(int32_t *);
extern "C" int32_t g4_sub_6baa50(uint8_t *a1)
{
  if ( *(uint32_t *)(a1 + 84) != 0 )
    return g4r_688820((int32_t *)(a1 + 80));
  return 0;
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
// Function: sub_6BAB00  (binary VA: 0x6bab00)
// Original: sub_6BAB00
// ----------------------------------------------------------------------------
void sub_6BAB00(uint32_t *a1)
{
  reinterpret_cast<PhysicsState *>(a1)->PhysicsState::~PhysicsState();
  opDelete(a1);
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
// Function: sub_6BAB60  (binary VA: 0x6bab60)
// Original: sub_6BAB60
// ----------------------------------------------------------------------------
void sub_6BAB60(uint32_t *a1)
{
  reinterpret_cast<PhysicsContext *>(a1)->PhysicsContext::~PhysicsContext();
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
// Function: sub_6BABF0  (binary VA: 0x6babf0)
// Original: sub_6BABF0
// ----------------------------------------------------------------------------
void sub_6BABF0(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterContext *>(a1)->PhysicsCharacterContext::~PhysicsCharacterContext();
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
// Function: sub_6BAC70  (binary VA: 0x6bac70)
// Original: sub_6BAC70
// ----------------------------------------------------------------------------
int sub_6BAC70(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;

  result = 0;
  if ( *(uint32_t *)(a1 + 8) != 0 )
    return sub_691380(*(uint32_t *)(a1 + 8));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BACA0  (binary VA: 0x6baca0)
// Original: sub_6BACA0
// ----------------------------------------------------------------------------
uint32_t * sub_6BACA0(uint32_t *a1, const void *a2_raw, int a3)
{
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  int v3;

  v3 = *(uint32_t *)(a2 + 8);
  if ( v3 != 0 )
  {
    sub_691300(a1, v3, a3);
  }
  else
  {
    *a1 = 0;
    a1[1] = 0;
    a1[2] = 0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6BAD10  (binary VA: 0x6bad10)
// Original: sub_6BAD10
// ----------------------------------------------------------------------------
void *sub_6BAD10(void *a1_raw, const void *a2_raw, int a3)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  int v3;

  v3 = *(uint32_t *)(a2 + 8);
  if ( v3 != 0 )
  {
    sub_691210((float *)a1, v3, a3);
  }
  else
  {
    *(uint32_t *)a1 = 0;
    *(uint32_t *)(a1 + 4) = 0;
    *(uint32_t *)(a1 + 8) = 0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6BAD80  (binary VA: 0x6bad80)
// Original: sub_6BAD80
// ----------------------------------------------------------------------------
int sub_6BAD80(const void *a1_raw, int a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;

  result = 0;
  if ( *(uint32_t *)(a1 + 8) != 0 )
    return sub_6911C0(*(uint32_t *)(a1 + 8), a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BADC0  (binary VA: 0x6badc0)
// Original: sub_6BADC0
// ----------------------------------------------------------------------------
int * sub_6BADC0(int *a1, const void *a2_raw)
{
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  int *result;
  int v3;

  result = a1;
  v3 = *(uint32_t *)(a2 + 8);
  if ( v3 != 0 )
  {
    sub_692850(a1, v3);
    return a1;
  }
  else
  {
    *a1 = 0;
    a1[1] = 0;
    a1[2] = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BAE20  (binary VA: 0x6bae20)
// Original: sub_6BAE20
// ----------------------------------------------------------------------------
int sub_6BAE20(uint32_t *a1)
{
  return ((sub_6BAE40((char *)a1 + *(uint32_t *)(*a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6BAE30  (binary VA: 0x6bae30)
// Original: sub_6BAE30
// ----------------------------------------------------------------------------
int sub_6BAE30(int a1)
{
  return ((sub_6BAE40(a1 - 4)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6BAE40  (binary VA: 0x6bae40)
// Original: sub_6BAE40
// ----------------------------------------------------------------------------
void sub_6BAE40(int *a1)
{
  reinterpret_cast<PhysicsHavokCarBody *>(a1)->PhysicsHavokCarBody::~PhysicsHavokCarBody();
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
// Function: sub_6BBB10  (binary VA: 0x6bbb10)
// Original: sub_6BBB10
// ----------------------------------------------------------------------------
int sub_6BBB10(uint32_t *a1, int a2)
{
  return sub_6BBB20((uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 20)), (const void *)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6BBB20  (binary VA: 0x6bbb20)
// Original: sub_6BBB20
// ----------------------------------------------------------------------------
int sub_6BBB20(uint32_t *a2, const void *a3_ptr)
{
  int a3 = (int)(uintptr_t)a3_ptr;
  int v3;
  int address;
  uint32_t *v6;
  int v7;

  v3 = 0;
  if ( a2[2] == 0
    && (**(int (***)(int))a3)(a3) == 8
    && (uint8_t)sub_683390((int)(uintptr_t)(a2) + *(uint32_t *)(*a2 - 12), a3) != 0 )
  {
    address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    v6 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                     *(uint32_t *)(*(uint32_t *)address + 44),
                     224);
    sub_690B00(v6);
    a2[2] = (uint32_t)(uintptr_t)(v6);
    a2[3] = *(uint32_t *)(a3 + 1984);
    a2[4] = *(uint32_t *)(a3 + 1988);
    if ( (uint8_t)sub_692CB0(0.0L, v6, a3, a2) != 0 )
    {
      return sub_6833D0((uint32_t *)((char *)a2 + *(uint32_t *)(*a2 - 12)), a3);
    }
    else
    {
      v7 = a2[2];
      if ( v7 != 0 )
        (*(void (**)(uint32_t))(*(uint32_t *)v7 + 4))(a2[2]);
      a2[2] = 0;
      return 0;
    }
  }
  return v3;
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
// Function: sub_6BBED0  (binary VA: 0x6bbed0)
// Original: sub_6BBED0
// ----------------------------------------------------------------------------
int sub_6BBED0(uint32_t *a1)
{
  return sub_6BBEF0((char *)a1 + *(uint32_t *)(*a1 - 12));
}

// ----------------------------------------------------------------------------
// Function: sub_6BBEE0  (binary VA: 0x6bbee0)
// Original: sub_6BBEE0
// ----------------------------------------------------------------------------
int sub_6BBEE0(int a1)
{
  return sub_6BBEF0(a1 - 4);
}

// ----------------------------------------------------------------------------
// Function: sub_6BBEF0  (binary VA: 0x6bbef0)
// Original: sub_6BBEF0
// ----------------------------------------------------------------------------
int sub_6BBEF0(int *a1)
{
  reinterpret_cast<PhysicsHavokCarBody *>(a1)->PhysicsHavokCarBody::~PhysicsHavokCarBody();
  PhysicsHavokCarBody::operator delete(a1);
  return 0;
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
// Function: sub_6BC160  (binary VA: 0x6bc160)
// Original: sub_6BC160
// ----------------------------------------------------------------------------
int sub_6BC160(float *a1, float a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int64_t a30, float a31, float a32, float a33, int a34, float a35, float a36, float a37, int a38, float a39, float a40, float a41, float a42, float a43, float a44, float a45, float a46)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, float)>(&g4r_6bc160)((uint32_t)(uintptr_t)a1, a2);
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
// Function: sub_6BCFA0  (binary VA: 0x6bcfa0)
// Original: sub_6BCFA0
// ----------------------------------------------------------------------------
int sub_6BCFA0(uint32_t *a1)
{
  return sub_6BCFB0((char *)a1 + *(uint32_t *)(*a1 - 28));
}

// ----------------------------------------------------------------------------
// Function: sub_6BCFB0  (binary VA: 0x6bcfb0)
// Original: sub_6BCFB0
// ----------------------------------------------------------------------------
int sub_6BCFB0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  int v2;
  int32_t v3;
  int v4;
  int32_t v5;
  int32_t v6; // ett

  result = *(uint32_t *)(a1 + 84);
  if ( result != 0 )
  {
    (*(void (**)(uint32_t))(*(uint32_t *)result + 56))(*(uint32_t *)(a1 + 84));
    result = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 84) + 48))(*(uint32_t *)(a1 + 84));
    v2 = *(uint32_t *)(a1 + 84);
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
    *(uint32_t *)(a1 + 84) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BD030  (binary VA: 0x6bd030)
// Original: sub_6BD030
// ----------------------------------------------------------------------------
int sub_6BD030(uint32_t *a1)
{
  return sub_6BD040((char *)a1 + *(uint32_t *)(*a1 - 28));
}

// ----------------------------------------------------------------------------
// Function: sub_6BD040  (binary VA: 0x6bd040)
// Original: sub_6BD040
// ----------------------------------------------------------------------------
int sub_6BD040(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  int v2;
  int32_t v3;
  int v4;
  int32_t v5;
  int32_t v6; // ett

  result = *(uint32_t *)(a1 + 128);
  if ( result != 0 )
  {
    (*(void (**)(uint32_t))(*(uint32_t *)result + 56))(*(uint32_t *)(a1 + 128));
    result = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 128) + 48))(*(uint32_t *)(a1 + 128));
    v2 = *(uint32_t *)(a1 + 128);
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
    *(uint32_t *)(a1 + 128) = 0;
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
// Function: sub_6BD280  (binary VA: 0x6bd280)
// Original: sub_6BD280
// ----------------------------------------------------------------------------
int sub_6BD280(uint32_t *a1)
{
  return ((sub_6BD2A0((char *)a1 + *(uint32_t *)(*a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6BD290  (binary VA: 0x6bd290)
// Original: sub_6BD290
// ----------------------------------------------------------------------------
int sub_6BD290(int a1)
{
  return ((sub_6BD2A0(a1 - 124)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6BD2A0  (binary VA: 0x6bd2a0)
// Original: sub_6BD2A0
// ----------------------------------------------------------------------------
void sub_6BD2A0(int *a1)
{
  reinterpret_cast<PhysicsHavokAirplaneBody *>(a1)->PhysicsHavokAirplaneBody::~PhysicsHavokAirplaneBody();
}

// ----------------------------------------------------------------------------
// Function: sub_6BD380  (binary VA: 0x6bd380)
// Original: sub_6BD380
// ----------------------------------------------------------------------------
int sub_6BD380(uint32_t *a1)
{
  return sub_6BD3A0((char *)a1 + *(uint32_t *)(*a1 - 12));
}

// ----------------------------------------------------------------------------
// Function: sub_6BD390  (binary VA: 0x6bd390)
// Original: sub_6BD390
// ----------------------------------------------------------------------------
int sub_6BD390(int a1)
{
  return sub_6BD3A0(a1 - 124);
}

// ----------------------------------------------------------------------------
// Function: sub_6BD3A0  (binary VA: 0x6bd3a0)
// Original: sub_6BD3A0
// ----------------------------------------------------------------------------
int sub_6BD3A0(int *a1)
{
  reinterpret_cast<PhysicsHavokAirplaneBody *>(a1)->PhysicsHavokAirplaneBody::~PhysicsHavokAirplaneBody();
  PhysicsHavokAirplaneBody::operator delete(a1);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6BD4B0  (binary VA: 0x6bd4b0)
// Original: sub_6BD4B0
// ----------------------------------------------------------------------------
int sub_6BD4B0(uint32_t *a1)
{
  return ((sub_6BD4D0((char *)a1 + *(uint32_t *)(*a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6BD4C0  (binary VA: 0x6bd4c0)
// Original: sub_6BD4C0
// ----------------------------------------------------------------------------
int sub_6BD4C0(int a1)
{
  return ((sub_6BD4D0(a1 - 80)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6BD4D0  (binary VA: 0x6bd4d0)
// Original: sub_6BD4D0
// ----------------------------------------------------------------------------
void sub_6BD4D0(int *a1)
{
  reinterpret_cast<PhysicsHavokBoatBody *>(a1)->PhysicsHavokBoatBody::~PhysicsHavokBoatBody();
}

// ----------------------------------------------------------------------------
// Function: sub_6BD5A0  (binary VA: 0x6bd5a0)
// Original: sub_6BD5A0
// ----------------------------------------------------------------------------
int sub_6BD5A0(uint32_t *a1)
{
  return sub_6BD5C0((char *)a1 + *(uint32_t *)(*a1 - 12));
}

// ----------------------------------------------------------------------------
// Function: sub_6BD5B0  (binary VA: 0x6bd5b0)
// Original: sub_6BD5B0
// ----------------------------------------------------------------------------
int sub_6BD5B0(int a1)
{
  return sub_6BD5C0(a1 - 80);
}

// ----------------------------------------------------------------------------
// Function: sub_6BD5C0  (binary VA: 0x6bd5c0)
// Original: sub_6BD5C0
// ----------------------------------------------------------------------------
int sub_6BD5C0(int *a1)
{
  reinterpret_cast<PhysicsHavokBoatBody *>(a1)->PhysicsHavokBoatBody::~PhysicsHavokBoatBody();
  PhysicsHavokBoatBody::operator delete(a1);
  return 0;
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
// Function: sub_6BEA80  (binary VA: 0x6bea80)
// Original: sub_6BEA80
// ----------------------------------------------------------------------------
int sub_6BEA80(uint32_t *a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_6bea80)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// ----------------------------------------------------------------------------
// Function: sub_6C10F0  (binary VA: 0x6c10f0)
// Original: sub_6C10F0
// ----------------------------------------------------------------------------
int sub_6C10F0(uint32_t *a1, int a2)
{
  return sub_6C1100((char *)a1 + *(uint32_t *)(*a1 - 20), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6C1100  (binary VA: 0x6c1100)
// Original: sub_6C1100
// ----------------------------------------------------------------------------
int sub_6C1100(uint32_t *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6c1100)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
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
// Function: sub_6C45B0  (binary VA: 0x6c45b0)
// Original: sub_6C45B0
// ----------------------------------------------------------------------------
uint32_t * sub_6C45B0(uint32_t *a1)
{
  new (a1) PhysicsJetpackStateFalling();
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
// Function: sub_6CADE0  (binary VA: 0x6cade0)
// Original: sub_6CADE0
// ----------------------------------------------------------------------------
int sub_6CADE0(int *a1, int *a2, int a3)
{
  int v3;
  int result;

  sub_69EBD0((int)(uintptr_t)(a1), a2 + 1, a3);
  sub_690A00(a1 + 31, a2 + 5);
  v3 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v3 - 12)) = a2[7];
  result = a2[8];
  a1[31] = result;
  a1[32] = 0;
  return result;
}



// ============================================================================
// Address:   0x6cae70 (size: 160 bytes)
// Symbol:    sub_6CAE70
// Demangled: sub_6CAE70
// ============================================================================
int (**sub_6CAE70(uint32_t *a1, int *a2))(int)
{
  new (a1) PhysicsHavokAirplaneBody(a2);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_2056258));
}
// ----------------------------------------------------------------------------
// Function: sub_6CAF10  (binary VA: 0x6caf10)
// Original: sub_6CAF10
// ----------------------------------------------------------------------------
int * sub_6CAF10(int *a1, int *a2)
{
  int v2;
  int v3;
  int v4;
  int32_t v5;
  int v6;
  int32_t v7;

  v2 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[7];
  a1[31] = a2[8];
  v3 = a1[32];
  if ( v3 != 0 )
  {
    (*(void (**)(int))(*(uint32_t *)v3 + 56))(a1[32]);
    G4_VCALL<void>(a1[32], 48);
    v4 = a1[32];
    if ( *(uint16_t *)(v4 + 6) != 0 )
    {
      do
      {
        v5 = *(uint32_t *)(v4 + 4);
        HIWORD(v6) = HIWORD(v5);
        LOWORD(v6) = 0;
        v7 = v6 | (uint16_t)(v5 - 1);
      }
      while ( v5 != __sync_val_compare_and_swap((volatile int32_t *)(v4 + 4), v5, v7) );
      if ( (uint16_t)v7 == 0 )
        G4_VCALL<void>(v4, 16);
    }
    a1[32] = 0;
  }
  sub_690AE0(a1 + 31, a2 + 5);
  return sub_69F150(a1, a2 + 1);
}

// ----------------------------------------------------------------------------
// Function: sub_6CAFE0  (binary VA: 0x6cafe0)
// Original: sub_6CAFE0
// ----------------------------------------------------------------------------
int sub_6CAFE0(int *a1, int *a2, int a3)
{
  int v3;
  int result;

  sub_69F320((int)(uintptr_t)(a1), a2 + 1, a3);
  sub_690A00(a1 + 20, a2 + 5);
  v3 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v3 - 12)) = a2[7];
  result = a2[8];
  a1[20] = result;
  a1[21] = 0;
  return result;
}



// ============================================================================
// Address:   0x6cb070 (size: 151 bytes)
// Symbol:    sub_6CB070
// Demangled: sub_6CB070
// ============================================================================
int (**sub_6CB070(uint32_t *a1, int *a2))(int)
{
  new (a1) PhysicsHavokBoatBody(a2);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_2056EB0));
}
// ----------------------------------------------------------------------------
// Function: sub_6CB110  (binary VA: 0x6cb110)
// Original: sub_6CB110
// ----------------------------------------------------------------------------
int * sub_6CB110(int *a1, int *a2)
{
  int v2;
  int v3;
  int v4;
  int32_t v5;
  int v6;
  int32_t v7;

  v2 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[7];
  a1[20] = a2[8];
  v3 = a1[21];
  if ( v3 != 0 )
  {
    (*(void (**)(int))(*(uint32_t *)v3 + 56))(a1[21]);
    G4_VCALL<void>(a1[21], 48);
    v4 = a1[21];
    if ( *(uint16_t *)(v4 + 6) != 0 )
    {
      do
      {
        v5 = *(uint32_t *)(v4 + 4);
        HIWORD(v6) = HIWORD(v5);
        LOWORD(v6) = 0;
        v7 = v6 | (uint16_t)(v5 - 1);
      }
      while ( v5 != __sync_val_compare_and_swap((volatile int32_t *)(v4 + 4), v5, v7) );
      if ( (uint16_t)v7 == 0 )
        G4_VCALL<void>(v4, 16);
    }
    a1[21] = 0;
  }
  sub_690AE0(a1 + 20, a2 + 5);
  return sub_69F860(a1, a2 + 1);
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
// Function: sub_6CB430  (binary VA: 0x6cb430)
// Original: sub_6CB430
// ----------------------------------------------------------------------------
int sub_6CB430(hkpUnaryAction::Self *a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  hkGeometryUtils::Self *v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  float v18; // xmm5_4
  float v19; // xmm4_4
  float v20; // xmm0_4
  float v21; // xmm3_4
  float v22; // xmm2_4
  float v23; // xmm1_4
  hkpUnaryAction::Self *v24;
  int v25;
  uint32_t *v26;
  int v27;
  int v28;
  float *v29;
  float v30; // xmm1_4
  float v31; // xmm6_4
  float v32; // xmm4_4
  float v33; // xmm0_4
  float v34; // xmm3_4
  float v35; // xmm5_4
  float v36; // xmm6_4
  float v37; // xmm3_4
  __m128i v38;
  float v39; // xmm1_4
  __m128i v40;
  int v41;
  int result;
  float v43;
  hkGeometryUtils::Self *v44;
  float v45;
  void *v46;
  int v47;
  int v48;
  int v49;
  int v50;
  int v51;
  int v52;
  hkpUnaryAction::Self *v53;
  int v54;
  float *v55;
  alignas(4) uint8_t v56[16];
  alignas(4) char v57[4];
  struct alignas(4) HkArrayGeom {
    int data;
    int size;
    int cap;
  } geom_arr;
  uint32_t v61[10];

  v3 = a3;
  v4 = a2;
  v53 = a1;
  hkpUnaryAction::Construct(a1, nullptr, 0);
  *(uint32_t *)v53 = ((uint32_t)(uintptr_t)&off_20578A8);
  *((uint32_t *)v53 + 7) = ((uint32_t)(uintptr_t)&off_20578E0);
  *((uint32_t *)v53 + 8) = v4;
  *((uint32_t *)v53 + 10) = 0;
  *((uint32_t *)v53 + 11) = 0;
  *((uint32_t *)v53 + 12) = 0x80000000;
  *((uint32_t *)v53 + 13) = 0;
  *((uint32_t *)v53 + 14) = 0;
  *((uint32_t *)v53 + 15) = 0x80000000;
  hkpEntity::addEntityListener(v3, (char *)v53 + 28);
  v5 = *((uint32_t *)v53 + 8);
  *((uint32_t *)v53 + 6) = v3;
  *((uint32_t *)v53 + 9) = *(uint32_t *)(v5 + 4);
  hkpShapeDisplayBuilder::hkpShapeDisplayBuilderEnvironment::Construct((hkpShapeDisplayBuilder::hkpShapeDisplayBuilderEnvironment::Self *)v57);
  hkpShapeDisplayBuilder::Construct(
    (hkpShapeDisplayBuilder::Self *)v61,
    (const hkpShapeDisplayBuilder::hkpShapeDisplayBuilderEnvironment::Self *)v57);
  v6 = *(uint32_t *)(v3 + 16);
  geom_arr.data = 0;
  geom_arr.size = 0;
  geom_arr.cap = 0x80000000;
  hkpShapeDisplayBuilder::buildDisplayGeometries(v61, v6, &geom_arr);
  if ( geom_arr.size > 0 )
  {
    v47 = 0;
    v46 = (char *)v53 + 52;
    do
    {
      (*(void (**)(uint32_t))(**(uint32_t **)(geom_arr.data + 4 * v47) + 20))(*(uint32_t *)(geom_arr.data + 4 * v47));
      v48 = *(uint32_t *)(geom_arr.data + 4 * v47);
      v7 = *(hkGeometryUtils::Self **)(v48 + 8);
      hkGeometryUtils::weldVertices(v7, (hkGeometry::Self *)0x3A83126F);
      v8 = *((uint32_t *)v7 + 2);
      v51 = *((uint32_t *)v7 + 3);
      v49 = *((uint32_t *)v53 + 11);
      v54 = v51 + v49;
      v9 = *((uint32_t *)v53 + 12) & 0x3FFFFFFF;
      v10 = v49;
      if ( v51 + v49 > v9 )
      {
        v11 = 2 * v9;
        if ( v54 >= v11 )
          v11 = v51 + v49;
        hkArrayUtil::reserve(
          (hkArrayUtil::Self *)v56,
          (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
          (char *)v53 + 40,
          v11,
          16);
        v10 = *((uint32_t *)v53 + 11);
      }
      v12 = *((uint32_t *)v53 + 10) + 16 * v10;
      if ( v51 > 0 )
      {
        v13 = 0;
        v14 = 0;
        do
        {
          ++v14;
          *(uint32_t *)(v12 + v13) = *(uint32_t *)(v8 + v13);
          *(uint32_t *)(v12 + v13 + 4) = *(uint32_t *)(v8 + v13 + 4);
          *(uint32_t *)(v12 + v13 + 8) = *(uint32_t *)(v8 + v13 + 8);
          *(uint32_t *)(v12 + v13 + 12) = *(uint32_t *)(v8 + v13 + 12);
          v13 += 16;
        }
        while ( v14 != v51 );
      }
      *((uint32_t *)v53 + 11) = v54;
      v15 = *((uint32_t *)v7 + 6);
      v16 = *((uint32_t *)v53 + 14) + v15 + 1;
      if ( v16 > ((int32_t)(*((uint32_t *)v53 + 15) & 0x3FFFFFFF)) )
      {
        hkArrayUtil::reserve((hkArrayUtil::Self *)v56, (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc, v46, v16, 32);
        v15 = *((uint32_t *)v7 + 6);
      }
      if ( v15 > 0 )
      {
        v52 = 0;
        v44 = v7;
        do
        {
          v24 = v53;
          v25 = *((uint32_t *)v53 + 14);
          if ( v25 == (*((uint32_t *)v53 + 15) & 0x3FFFFFFF) )
          {
            hkArrayUtil::reserveMore(
              (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
              (hkMemoryAllocator::Self *)v46,
              32,
              0);
            v24 = v53;
            v25 = *((uint32_t *)v53 + 14);
          }
          *((uint32_t *)v24 + 14) = v25 + 1;
          v26 = (uint32_t *)(*((uint32_t *)v44 + 5) + 16 * v52);
          v27 = *((uint32_t *)v44 + 2);
          v28 = *((uint32_t *)v24 + 13) + 32 * v25;
          v29 = (float *)(v27 + 16 * *v26);
          v50 = v27 + 16 * v26[1];
          v55 = (float *)(v27 + 16 * v26[2]);
          *(uint32_t *)(v28 + 16) = *v26 + v49;
          *(uint32_t *)(v28 + 20) = *(uint32_t *)(*((uint32_t *)v44 + 5) + 16 * v52 + 4) + v49;
          *(uint32_t *)(v28 + 24) = *(uint32_t *)(*((uint32_t *)v44 + 5) + 16 * v52 + 8) + v49;
          v30 = *(float *)v50 - *v29;
          v31 = v29[1];
          v32 = *v55 - *v29;
          v33 = *(float *)(v50 + 4) - v31;
          v34 = v29[2];
          v35 = v55[1] - v31;
g4_m128_raw(v38) = *(unsigned int *)(v50 + 8);
          v36 = v55[2] - v34;
          *(float *)g4_m128_ptr<int32_t>(v38) = *(float *)g4_m128_ptr<int32_t>(v38) - v34;
          v37 = (float)(v36 * v33) - (float)(v35 * *(float *)g4_m128_ptr<int32_t>(v38));
          *(float *)g4_m128_ptr<int32_t>(v38) = (float)(*(float *)g4_m128_ptr<int32_t>(v38) * v32) - (float)(v36 * v30);
          v39 = (float)(v30 * v35) - (float)(v33 * v32);
          v40 = v38;
          *(float *)v28 = v37;
          *(uint32_t *)(v28 + 12) = 0;
          *(uint32_t *)(v28 + 4) =g4_m128_lane<int32_t>(v38, 0);
          *(float *)(v28 + 8) = v39;
          *(float *)g4_m128_ptr<int32_t>(v40) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v38) * *(float *)g4_m128_ptr<int32_t>(v38))
                                          + (float)(v37 * v37))
                                  + (float)(v39 * v39);
          if ( *(float *)g4_m128_ptr<int32_t>(v40) > 0.0 )
          {
            v17 = ((_mm_cvtsi128_si32(v40) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v40) >> 1));
            v18 = (float)(1.5
                        - (float)((float)(*(float *)&v17 * *(float *)&v17) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v40))))
                * *(float *)&v17;
            v19 = (float)(1.5 - (float)((float)(v18 * v18) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v40)))) * v18;
            v20 = (float)(1.5 - (float)((float)(v19 * v19) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v40)))) * v19;
            v21 = v37 * v20;
            v22 = *(float *)g4_m128_ptr<int32_t>(v38) * v20;
            v23 = v39 * v20;
            *(float *)v28 = v21;
            *(float *)(v28 + 4) = v22;
            *(float *)(v28 + 8) = v23;
            v45 = -(float)((float)((float)(v22 * v29[1]) + (float)(v21 * *v29)) + (float)(v23 * v29[2]));
            hkVector4f::setRotatedDir((hkVector4f::Self *)v28, (const hkMatrix3f::Self *)(v48 + 16), (const hkVector4f::Self *)v28);
            *(float *)(v28 + 12) = v45;
          }
          else
          {
            --*((uint32_t *)v53 + 14);
          }
          ++v52;
        }
        while ( (int32_t)(*((uint32_t *)v44 + 6)) > v52 );
      }
      v41 = *(uint32_t *)(geom_arr.data + 4 * v47);
      if ( v41 != 0 )
        (*(void (**)(uint32_t))(*(uint32_t *)v41 + 4))(*(uint32_t *)(geom_arr.data + 4 * v47));
      ++v47;
    }
    while ( geom_arr.size > v47 );
  }
  result = geom_arr.cap;
  geom_arr.size = 0;
  if ( geom_arr.cap >= 0 )
    return (*(int (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
             (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
             geom_arr.data,
             4 * geom_arr.cap);
  return result;
}



// ============================================================================
// Address:   0x6cb970 (size: 64 bytes)
// Symbol:    sub_6CB970
// Demangled: sub_6CB970
// ============================================================================
int (**sub_6CB970(uint32_t *a1, int *a2))(int)
{
  sub_6A08F0((int)(uintptr_t)(a1), a2);
  *a1 = (uint32_t)(uintptr_t)(&off_2057908);
  return (int (**)(int))(uintptr_t)(&off_2057908);
}
// ----------------------------------------------------------------------------
// Function: sub_6CB9B0  (binary VA: 0x6cb9b0)
// Original: sub_6CB9B0
// ----------------------------------------------------------------------------
int sub_6CB9B0(int *a1, int *a2)
{
  int v2;
  int result;

  sub_6A09A0(a1, a2 + 1, 0);
  sub_690A00(a1 + 1, a2 + 5);
  v2 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[7];
  result = a2[8];
  a1[1] = result;
  a1[2] = 0;
  a1[3] = 1056964608;
  a1[4] = 1065353216;
  return result;
}



// ============================================================================
// Address:   0x6cba50 (size: 165 bytes)
// Symbol:    sub_6CBA50
// Demangled: sub_6CBA50
// ============================================================================
int (**sub_6CBA50(int *a1, int *a2))(int)
{
  new (a1) PhysicsHavokCarBody(a2);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_2058354));
}
// ----------------------------------------------------------------------------
// Function: sub_6CBB00  (binary VA: 0x6cbb00)
// Original: sub_6CBB00
// ----------------------------------------------------------------------------
int * sub_6CBB00(int *a1, int *a2)
{
  int v2;
  int v3;

  v2 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[7];
  a1[1] = a2[8];
  v3 = a1[2];
  if ( v3 != 0 )
    (*(void (**)(int))(*(uint32_t *)v3 + 4))(a1[2]);
  a1[2] = 0;
  sub_690AE0(a1 + 1, a2 + 5);
  return sub_6A0AF0(a1, a2 + 1);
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
// Function: sub_6D2480  (binary VA: 0x6d2480)
// Original: sub_6D2480
// ----------------------------------------------------------------------------
uint32_t * sub_6D2480(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D24A0  (binary VA: 0x6d24a0)
// Original: sub_6D24A0
// ----------------------------------------------------------------------------
int sub_6D24A0(uint32_t *a1)
{
  return sub_6D24C0((char *)a1 + *(uint32_t *)(*a1 - 272));
}

// ----------------------------------------------------------------------------
// Function: sub_6D24C0  (binary VA: 0x6d24c0)
// Original: sub_6D24C0
// ----------------------------------------------------------------------------
int sub_6D24C0(int a1)
{
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D24D0  (binary VA: 0x6d24d0)
// Original: sub_6D24D0
// ----------------------------------------------------------------------------
int sub_6D24D0(uint32_t *a1)
{
  return sub_6D2500((char *)a1 + *(uint32_t *)(*a1 - 240));
}

// ----------------------------------------------------------------------------
// Function: sub_6D24F0  (binary VA: 0x6d24f0)
// Original: sub_6D24F0
// ----------------------------------------------------------------------------
int sub_6D24F0(int a1)
{
  return sub_6D2500(a1 - 124);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2500  (binary VA: 0x6d2500)
// Original: sub_6D2500
// ----------------------------------------------------------------------------
int sub_6D2500()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2510  (binary VA: 0x6d2510)
// Original: sub_6D2510
// ----------------------------------------------------------------------------
int sub_6D2510(int a1)
{
  return sub_6D2520(a1 - 124);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2520  (binary VA: 0x6d2520)
// Original: sub_6D2520
// ----------------------------------------------------------------------------
int sub_6D2520(int a1)
{
  return *(uint32_t *)(*(uint32_t *)(a1 + 128) + 24);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2530  (binary VA: 0x6d2530)
// Original: sub_6D2530
// ----------------------------------------------------------------------------
int sub_6D2530(uint32_t *a1)
{
  return sub_6D2550((char *)a1 + *(uint32_t *)(*a1 - 272));
}

// ----------------------------------------------------------------------------
// Function: sub_6D2550  (binary VA: 0x6d2550)
// Original: sub_6D2550
// ----------------------------------------------------------------------------
int sub_6D2550(int a1)
{
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2560  (binary VA: 0x6d2560)
// Original: sub_6D2560
// ----------------------------------------------------------------------------
int sub_6D2560(uint32_t *a1)
{
  return sub_6D2590((char *)a1 + *(uint32_t *)(*a1 - 240));
}

// ----------------------------------------------------------------------------
// Function: sub_6D2580  (binary VA: 0x6d2580)
// Original: sub_6D2580
// ----------------------------------------------------------------------------
int sub_6D2580(int a1)
{
  return sub_6D2590(a1 - 80);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2590  (binary VA: 0x6d2590)
// Original: sub_6D2590
// ----------------------------------------------------------------------------
int sub_6D2590()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D25A0  (binary VA: 0x6d25a0)
// Original: sub_6D25A0
// ----------------------------------------------------------------------------
int sub_6D25A0(int a1)
{
  return sub_6D25B0(a1 - 80);
}

// ----------------------------------------------------------------------------
// Function: sub_6D25B0  (binary VA: 0x6d25b0)
// Original: sub_6D25B0
// ----------------------------------------------------------------------------
int sub_6D25B0(int a1)
{
  return *(uint32_t *)(*(uint32_t *)(a1 + 84) + 24);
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
// Function: sub_6D2600  (binary VA: 0x6d2600)
// Original: sub_6D2600
// ----------------------------------------------------------------------------
int sub_6D2600(uint32_t *a1)
{
  return sub_6D2620((char *)a1 + *(uint32_t *)(*a1 - 272));
}

// ----------------------------------------------------------------------------
// Function: sub_6D2620  (binary VA: 0x6d2620)
// Original: sub_6D2620
// ----------------------------------------------------------------------------
int sub_6D2620(int a1)
{
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2630  (binary VA: 0x6d2630)
// Original: sub_6D2630
// ----------------------------------------------------------------------------
int sub_6D2630(uint32_t *a1)
{
  return sub_6D2660((char *)a1 + *(uint32_t *)(*a1 - 240));
}

// ----------------------------------------------------------------------------
// Function: sub_6D2650  (binary VA: 0x6d2650)
// Original: sub_6D2650
// ----------------------------------------------------------------------------
int sub_6D2650(int a1)
{
  return sub_6D2660(a1 - 4);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2660  (binary VA: 0x6d2660)
// Original: sub_6D2660
// ----------------------------------------------------------------------------
int sub_6D2660()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2670  (binary VA: 0x6d2670)
// Original: sub_6D2670
// ----------------------------------------------------------------------------
int sub_6D2670(int a1)
{
  return sub_6D2680(a1 - 4);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2680  (binary VA: 0x6d2680)
// Original: sub_6D2680
// ----------------------------------------------------------------------------
int sub_6D2680(int a1)
{
  int v1;
  int v2;
  int result;

  v1 = *(uint32_t *)(a1 + 8);
  if ( v1 == 0 )
    return 0;
  v2 = *(uint32_t *)(v1 + 24);
  result = 0;
  if ( v2 != 0 )
    return *(uint32_t *)(v2 + 24);
  return result;
}



// ============================================================================
// Address:   0x6d26b0 (size: 115 bytes)
// Symbol:    sub_6D26B0
// Demangled: sub_6D26B0
// ============================================================================
int (**sub_6D26B0(uint32_t *a1))(int)
{
  reinterpret_cast<PhysicsVehicleBrake *>(a1)->PhysicsVehicleBrake::~PhysicsVehicleBrake();
  return (int (**)(int))(uintptr_t)(*a1);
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
// Function: sub_6D2E70  (binary VA: 0x6d2e70)
// Original: sub_6D2E70
// ----------------------------------------------------------------------------
void sub_6D2E70(uint32_t *a1)
{
  reinterpret_cast<PhysicsVTOLContextInput *>(a1)->PhysicsVTOLContextInput::~PhysicsVTOLContextInput();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2EB0  (binary VA: 0x6d2eb0)
// Original: sub_6D2EB0
// ----------------------------------------------------------------------------
char * sub_6D2EB0(long double a1, void *a2_raw, int a3)
{
  uint8_t *a2 = static_cast<uint8_t *>(a2_raw);
  char *result;

  result = nullptr;
  if ( *(uint32_t *)(a2 + 8) != 0 )
    return sub_694010(a1, *(uint32_t **)(a2 + 8), a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2EF0  (binary VA: 0x6d2ef0)
// Original: sub_6D2EF0
// ----------------------------------------------------------------------------
int sub_6D2EF0(const void *a1_raw, unsigned int a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;

  result = 0;
  if ( *(uint32_t *)(a1 + 8) != 0 )
    return sub_693CE0(*(uint32_t *)(a1 + 8), a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2F30  (binary VA: 0x6d2f30)
// Original: sub_6D2F30
// ----------------------------------------------------------------------------
int sub_6D2F30(uint32_t *a1, char a2)
{
  return sub_6D2F50((char *)a1 + *(uint32_t *)(*a1 - 60), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2F40  (binary VA: 0x6d2f40)
// Original: sub_6D2F40
// ----------------------------------------------------------------------------
int sub_6D2F40(int a1, char a2)
{
  return sub_6D2F50(a1 - 4, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2F50  (binary VA: 0x6d2f50)
// Original: sub_6D2F50
// ----------------------------------------------------------------------------
int sub_6D2F50(const void *a1_raw, char a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;

  result = *(uint32_t *)(a1 + 8);
  if ( result != 0 )
    return sub_692B70(*(uint32_t *)(a1 + 8), a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2F90  (binary VA: 0x6d2f90)
// Original: sub_6D2F90
// ----------------------------------------------------------------------------
int sub_6D2F90(long double a1, void *a2_raw, char a3, const void *a4_ptr)
{
  int a4 = (int)(uintptr_t)a4_ptr;
  uint8_t *a2 = static_cast<uint8_t *>(a2_raw);
  int result;

  result = *(uint32_t *)(a2 + 8);
  if ( result != 0 )
    return sub_693B50(a1, *(uint32_t *)(a2 + 8), a3, a4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2FD0  (binary VA: 0x6d2fd0)
// Original: sub_6D2FD0
// ----------------------------------------------------------------------------
int sub_6D2FD0(const void *a1_raw, int a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;

  result = 0;
  if ( *(uint32_t *)(a1 + 8) != 0 )
    return sub_691080(*(uint32_t *)(a1 + 8), a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D3010  (binary VA: 0x6d3010)
// Original: sub_6D3010
// ----------------------------------------------------------------------------
int sub_6D3010(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;

  result = 0;
  if ( *(uint32_t *)(a1 + 8) != 0 )
    return sub_6910E0(*(uint32_t *)(a1 + 8));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D3040  (binary VA: 0x6d3040)
// Original: sub_6D3040
// ----------------------------------------------------------------------------
int sub_6D3040(uint32_t *a1)
{
  return sub_6D3060((char *)a1 + *(uint32_t *)(*a1 - 228));
}

// ----------------------------------------------------------------------------
// Function: sub_6D3060  (binary VA: 0x6d3060)
// Original: sub_6D3060
// ----------------------------------------------------------------------------
int sub_6D3060(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;

  result = 0;
  if ( *(uint32_t *)(a1 + 8) != 0 )
    return sub_692A90(*(uint32_t *)(a1 + 8));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D3090  (binary VA: 0x6d3090)
// Original: sub_6D3090
// ----------------------------------------------------------------------------
int sub_6D3090(uint32_t *a1, int a2, char a3)
{
  return sub_6D30C0((int)(uintptr_t)((char *)a1 + *(uint32_t *)(*a1 - 152)), (float *)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6D30B0  (binary VA: 0x6d30b0)
// Original: sub_6D30B0
// ----------------------------------------------------------------------------
int sub_6D30B0(int a1, int a2, char a3)
{
  return sub_6D30C0(a1 - 4, (float *)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6D30C0  (binary VA: 0x6d30c0)
// Original: sub_6D30C0
// ----------------------------------------------------------------------------
int sub_6D30C0(int a1, float *a2)
{
  int result;

  result = *(uint32_t *)(a1 + 8);
  if ( result != 0 )
    return sub_693A80((const void *)(uintptr_t)(*(uint32_t *)(a1 + 8)), a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D3100  (binary VA: 0x6d3100)
// Original: sub_6D3100
// ----------------------------------------------------------------------------
int sub_6D3100(void *a1_raw, int a2, const void *a3_ptr)
{
  int a3 = (int)(uintptr_t)a3_ptr;
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;

  result = 0;
  if ( *(uint32_t *)(a1 + 8) != 0 )
    return sub_6AB890(*(uint32_t *)(a1 + 8), a2, a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D3140  (binary VA: 0x6d3140)
// Original: sub_6D3140
// ----------------------------------------------------------------------------
void *sub_6D3140(void *a1_raw, const void *a2_raw, int a3)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  void *result;
  int v4;

  result = a1;
  v4 = *(uint32_t *)(a2 + 8);
  if ( v4 != 0 )
  {
    sub_6926B0((float *)a1, v4, a3);
    return a1;
  }
  else
  {
    *(uint32_t *)a1 = 0;
    *(uint32_t *)(a1 + 4) = 0;
    *(uint32_t *)(a1 + 8) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D31B0  (binary VA: 0x6d31b0)
// Original: sub_6D31B0
// ----------------------------------------------------------------------------
int sub_6D31B0(void *a1_raw, const void *a2_ptr)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;

  result = *(uint32_t *)(a1 + 8);
  if ( result != 0 )
    return sub_691400(*(uint32_t *)(a1 + 8), a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D31F0  (binary VA: 0x6d31f0)
// Original: sub_6D31F0
// ----------------------------------------------------------------------------
int sub_6D31F0(void *a1_raw, const void *a2_ptr, float a3)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;

  result = *(uint32_t *)(a1 + 8);
  if ( result != 0 )
    return sub_690D40(*(uint32_t *)(a1 + 8), a2, a3);
  return result;
}

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// ----------------------------------------------------------------------------
// Function: sub_6D32E0  (binary VA: 0x6d32e0)
// Original: sub_6D32E0
// ----------------------------------------------------------------------------
double * sub_6D32E0(double *a1, const void *a2_raw, int a3)
{
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  double *result;
  int v4;

  result = a1;
  v4 = *(uint32_t *)(a2 + 8);
  if ( v4 != 0 )
  {
    sub_692770(a1, v4, a3);
    return a1;
  }
  else
  {
    _mm_storel_ps(a1, g4_m128_from<__m128>(0LL));
    _mm_storeh_ps(a1 + 1, G4_BITCAST<__m128>(xmmword_1C7C230));
  }
  return result;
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
// Function: sub_6D34A0  (binary VA: 0x6d34a0)
// Original: sub_6D34A0
// ----------------------------------------------------------------------------
void sub_6D34A0(hkpUnaryAction::Self *a1)
{
  reinterpret_cast<PhysicsHavokBuoyancyAction *>(a1)->PhysicsHavokBuoyancyAction::~PhysicsHavokBuoyancyAction();
}



// ============================================================================
// Address:   0x6d3550 (size: 156 bytes)
// Symbol:    sub_6D3550
// Demangled: sub_6D3550
// ============================================================================
int (**sub_6D3550(uint32_t *a1))(int)
{
  int v1;
  int v2;

  *a1 = ((uint32_t)(uintptr_t)&off_20586B8);
  v1 = a1[7];
  a1[6] = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      a1[5],
      16 * v1);
  v2 = a1[4];
  a1[5] = 0;
  a1[7] = 0x80000000;
  a1[3] = 0;
  if ( v2 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      a1[2],
      16 * v2);
  a1[2] = 0;
  a1[4] = 0x80000000;
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_2054CB8));
}
// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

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

// ----------------------------------------------------------------------------
// Function: sub_6D37D0  (binary VA: 0x6d37d0)
// Original: sub_6D37D0
// ----------------------------------------------------------------------------
int sub_6D37D0(const void *a1_ptr, const void *a2_raw, int a3)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  int v3;
  uint16_t *v5;
  unsigned int v6;
  uint16_t *v7;

  v3 = *(uint32_t *)(a2 + 8);
  if ( v3 != 0 )
  {
    sub_691DC0((float *)a1, v3, a3);
  }
  else
  {
    v5 = (uint16_t *)a1;
    v6 = 64;
    if ( (a1 & 1) != 0 )
    {
      *(uint8_t *)a1 = 0;
      v5 = (uint16_t *)(a1 + 1);
      LOBYTE(v6) = 63;
    }
    if ( ((uint8_t)(uintptr_t)(v5) & 2) != 0 )
    {
      *v5 = 0;
      v6 -= 2;
      ++v5;
    }
    memset(v5, 0, 4 * (v6 >> 2));
    v7 = &v5[2 * (v6 >> 2)];
    if ( (v6 & 2) != 0 )
      *v7++ = 0;
    if ( (v6 & 1) != 0 )
      *(uint8_t *)v7 = 0;
    *(uint32_t *)a1 = 1065353216;
    *(uint32_t *)(a1 + 20) = 1065353216;
    *(uint32_t *)(a1 + 40) = 1065353216;
    *(uint32_t *)(a1 + 60) = 1065353216;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D38A0  (binary VA: 0x6d38a0)
// Original: sub_6D38A0
// ----------------------------------------------------------------------------
int sub_6D38A0(const void *a1_ptr, const void *a2_raw, int a3)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  int v3;
  uint16_t *v5;
  unsigned int v6;
  uint16_t *v7;

  v3 = *(uint32_t *)(a2 + 8);
  if ( v3 != 0 )
  {
    sub_6922C0((float *)a1, v3, a3);
  }
  else
  {
    v5 = (uint16_t *)a1;
    v6 = 64;
    if ( (a1 & 1) != 0 )
    {
      *(uint8_t *)a1 = 0;
      v5 = (uint16_t *)(a1 + 1);
      LOBYTE(v6) = 63;
    }
    if ( ((uint8_t)(uintptr_t)(v5) & 2) != 0 )
    {
      *v5 = 0;
      v6 -= 2;
      ++v5;
    }
    memset(v5, 0, 4 * (v6 >> 2));
    v7 = &v5[2 * (v6 >> 2)];
    if ( (v6 & 2) != 0 )
      *v7++ = 0;
    if ( (v6 & 1) != 0 )
      *(uint8_t *)v7 = 0;
    *(uint32_t *)a1 = 1065353216;
    *(uint32_t *)(a1 + 20) = 1065353216;
    *(uint32_t *)(a1 + 40) = 1065353216;
    *(uint32_t *)(a1 + 60) = 1065353216;
  }
  return a1;
}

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


