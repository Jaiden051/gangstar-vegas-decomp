#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/CoreStates/Wave30GlfSubclasses.h"
#include "GlitchColladaLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "gaia/GaiaLegacyDecls.h"
#include "savemanager/SaveManagerLegacyDecls.h"
#include "Game/Navigation/NavMeshManager.h"
#include "Game/Navigation/NavMeshAndPathFinding.h"
#include "Game/Online/OnlineClanAndVip.h"
#include "Game/Persistence/Persistence.h"
#include "Game/Persistence/Preferences.h"
#include "Game/Persistence/SaveGame.h"
#include "Game/Physics/PhysicsStates.h"
#include "Game/Physics/PhysicsContextAndStateInfo.h"
#include "TU08_NavMeshAndPlayerProfile.h"

#include <new>
extern "C" void g4r_6ec560(void);
extern "C" void g4r_6ec7e0(void);
extern "C" void g4r_6ece40(void);
extern "C" void g4r_6e5790(void);
extern "C" void g4r_6e5990(void);
extern "C" void g4r_6e5f20(void);
extern "C" void g4r_6e5f70(void);
extern "C" void g4r_6e6300(void);
extern "C" void g4r_6ef070(void);
extern "C" void g4r_6f31f0(void);
extern "C" void g4r_6f32a0(void);
extern "C" void g4r_6f8f80(void);
extern "C" void g4r_6fe1c0(void);
extern "C" void g4r_7028d0(void);
extern "C" void g4r_703630(void);
extern "C" void g4r_704420(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_70ed00(void);
extern "C" void g4r_711160(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_6dee80(void);










// recovered bodies (sources/Recovered)
extern "C" void g4r_6de720(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_6d6350(void);
extern "C" void g4r_6d9190(void);
extern "C" void g4r_6edd30(void);
extern "C" void g4r_6f1650(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_6e2450(void);
extern "C" void g4r_6e6ab0(void);
extern "C" void g4r_6f36b0(void);
extern "C" void g4r_6fabe0(void);
extern "C" void g4r_6fd5f0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_6f2800(void);
extern "C" void g4r_6fe300(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_6e29f0(void);
extern "C" void g4r_6e7730(void);
extern "C" void g4r_6fb870(void);
extern "C" void g4r_6ffc00(void);
extern "C" void g4r_704440(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_6f2800(void);
extern "C" void g4r_6fe300(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_6e29f0(void);
extern "C" void g4r_6e7730(void);
extern "C" void g4r_6fb870(void);
extern "C" void g4r_6ffc00(void);
extern "C" void g4r_704440(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_6e6780(void);
void g4r_6ed660(void);
void g4r_6edb30(void);
void g4r_6ede80(void);
void g4r_6f1120(void);
void g4r_6f1470(void);
void g4r_6f88b0(void);
void g4r_6f8e30(void);
void g4r_6fa330(void);
}

// ----------------------------------------------------------------------------
// Function: sub_6D3C20  (binary VA: 0x6d3c20)
// Original: sub_6D3C20
// ----------------------------------------------------------------------------
int sub_6D3C20()
{
  typedef int _g4_t_v1;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v1)) > _g4_s0 ? (12u + sizeof(_g4_t_v1)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 12u);

  sub_1900D70(&unk_20D6044);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_20D6044, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D6048), "UNKNOWN", (int)(uintptr_t)(&v1) + 2);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D6048, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D604C), "IMEI", (int)(uintptr_t)(&v1) + 1);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D604C, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D6050), "HDIDFV", (int)(uintptr_t)(&v1));
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D6050, &unk_20D1280);
  dword_20D6054 = 1056964608;
  dword_20D6058 = 1056964608;
  dword_20D605C = 1056964608;
  return 1056964608;
}

// ----------------------------------------------------------------------------
// Function: sub_6D3D20  (binary VA: 0x6d3d20)
// Original: sub_6D3D20
// ----------------------------------------------------------------------------
uint32_t * sub_6D3D20(uint32_t *a1)
{
  reinterpret_cast<NavMeshPathFindingNode *>(a1)->NavMeshPathFindingNode::~NavMeshPathFindingNode();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D3D40  (binary VA: 0x6d3d40)
// Original: sub_6D3D40
// ----------------------------------------------------------------------------
int sub_6D3D40(int a1)
{
  return a1 + 40;
}

// ----------------------------------------------------------------------------
// Function: sub_6D3D50  (binary VA: 0x6d3d50)
// Original: sub_6D3D50
// ----------------------------------------------------------------------------
int sub_6D3D50(int a1)
{
  return *(uint16_t *)(a1 + 34) & 0x7FFF;
}

// ----------------------------------------------------------------------------
// Function: sub_6D3D60  (binary VA: 0x6d3d60)
// Original: sub_6D3D60
// ----------------------------------------------------------------------------
bool sub_6D3D60(int a1, uint16_t a2)
{
  return (*(uint16_t *)(a1 + 34) & 0x7FFF & a2) != 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D3D80  (binary VA: 0x6d3d80)
// Original: sub_6D3D80
// ----------------------------------------------------------------------------
int sub_6D3D80(int a1, int16_t a2, char a3)
{
  int result;
  int16_t v4; // si
  int16_t v5;
  int16_t v6;
  int16_t v7;
  int16_t v8;

  result = a1;
  if ( a3 != 0 )
  {
    v7 = *(uint16_t *)(a1 + 34);
    v8 = v7 | a2;
    v5 = v7 & 0x8000;
    v6 = v8 & 0x7FFF;
  }
  else
  {
    v4 = *(uint16_t *)(a1 + 34);
    v5 = v4 & 0x8000;
    v6 = v4 & 0x7FFF & ~a2;
  }
  *(uint16_t *)(a1 + 34) = v6 | v5;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D3DD0  (binary VA: 0x6d3dd0)
// Original: sub_6D3DD0
// ----------------------------------------------------------------------------
int16_t sub_6D3DD0(int a1, int16_t a2, int16_t a3)
{
  int16_t result;

  result = *(uint16_t *)(a1 + 34) & 0x7FFF & ~a2 | a2 & a3 & 0x7FFF;
  *(uint16_t *)(a1 + 34) = result | *(uint16_t *)(a1 + 34) & 0x8000;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D3E20  (binary VA: 0x6d3e20)
// Original: sub_6D3E20
// ----------------------------------------------------------------------------
int sub_6D3E20(int a1)
{
  return *(uint8_t *)(a1 + 36);
}

// ----------------------------------------------------------------------------
// Function: sub_6D3E30  (binary VA: 0x6d3e30)
// Original: sub_6D3E30
// ----------------------------------------------------------------------------
int sub_6D3E30(int a1, int a2)
{
  return *(uint16_t *)(a1 + 2 * a2 + 16);
}

// ----------------------------------------------------------------------------
// Function: sub_6D3E40  (binary VA: 0x6d3e40)
// Original: sub_6D3E40
// ----------------------------------------------------------------------------
uint32_t * sub_6D3E40(uint32_t *a1)
{
  reinterpret_cast<PathFindingNode *>(a1)->PathFindingNode::~PathFindingNode();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D3E60  (binary VA: 0x6d3e60)
// Original: sub_6D3E60
// ----------------------------------------------------------------------------
double * sub_6D3E60(double *a1)
{
  _mm_storel_ps(a1, G4_BITCAST<__m128>(xmmword_1C7C280));
  _mm_storeh_ps(a1 + 1, G4_BITCAST<__m128>(xmmword_1C7C280));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_159  (binary VA: 0x6d3e98)
// Original: nullsub_159
// ----------------------------------------------------------------------------
void nullsub_159()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6D3EA0  (binary VA: 0x6d3ea0)
// Original: sub_6D3EA0
// ----------------------------------------------------------------------------
uint32_t * sub_6D3EA0(uint32_t *a1, int a2)
{
  int *v3;
  uint32_t *v4;
  int v5;
  int v6;
  int v7;

  v3 = *(int **)(a2 + 32);
  v4 = *(uint32_t **)(a2 + 28);
  v5 = v3[1];
  v6 = v4[1];
  v7 = *v3;
  *a1 = *v4;
  a1[1] = v6;
  a1[2] = v7;
  a1[3] = v5;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D3EE0  (binary VA: 0x6d3ee0)
// Original: sub_6D3EE0
// ----------------------------------------------------------------------------
int sub_6D3EE0(uint32_t *a1, int a2)
{
  int i;

  for ( i = 0; i < G4_VCALL<int>(a1, 12, 1); ++i )
  {
    if ( *(uint32_t *)(a1[4] + 8 * i) == a2 )
      return i;
  }
  return -1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D3F30  (binary VA: 0x6d3f30)
// Original: sub_6D3F30
// ----------------------------------------------------------------------------
int sub_6D3F30(int a1)
{
  return ((int32_t)(*(uint32_t *)(a1 + 20) - *(uint32_t *)(a1 + 16))) >> 3;
}

// ----------------------------------------------------------------------------
// Function: sub_6D3F40  (binary VA: 0x6d3f40)
// Original: sub_6D3F40
// ----------------------------------------------------------------------------
int sub_6D3F40(uint32_t *a1, int a2)
{
  int v2;

  v2 = 0;
  if ( a2 >= 0 && a2 < G4_VCALL<int>(a1, 12, 1) )
    return *(uint32_t *)(a1[4] + 8 * a2);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_6D3F90  (binary VA: 0x6d3f90)
// Original: sub_6D3F90
// ----------------------------------------------------------------------------
long double sub_6D3F90(int a1)
{
  float *v1;
  int v2;
  __m128i v3;
  v1 = (float *)dword_20D6094;
  v2 = G4_VCALL<int>(a1, 8);
g4_m128_raw(v3) = *(unsigned int *)(v2 + 4);
  *(float *)g4_m128_ptr<int32_t>(v3) = (float)((float)((float)(*(float *)g4_m128_ptr<int32_t>(v3) - v1[21])
                                         * (float)(*(float *)g4_m128_ptr<int32_t>(v3) - v1[21]))
                                 + (float)((float)(*(float *)v2 - v1[20]) * (float)(*(float *)v2 - v1[20])))
                         + (float)((float)(*(float *)(v2 + 8) - v1[22]) * (float)(*(float *)(v2 + 8) - v1[22]));
  return COERCE_FLOAT((_mm_cvtsi128_si32(v3) >> 1) + 532676608);
}

// ----------------------------------------------------------------------------
// Function: sub_6D4000  (binary VA: 0x6d4000)
// Original: sub_6D4000
// ----------------------------------------------------------------------------
long double sub_6D4000(int a1, int a2, int a3, int a4)
{
  long double result; // fst7
  float v5;

  result = *(float *)(G4_VCALL<int>(a1, 16, a3, 1) + 44);
  if ( a2 != 0 )
  {
    v5 = result;
    result = G4_VCALL<long double>(a2, 500, a1, a3, LODWORD(v5), a4);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4070  (binary VA: 0x6d4070)
// Original: Persistence::~Persistence() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_6D4070(uint32_t *a1)
{
  reinterpret_cast<Persistence *>(a1)->Persistence::~Persistence();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4090  (binary VA: 0x6d4090)
// Original: Persistence::Block::Size() const
// ----------------------------------------------------------------------------
int sub_6D4090()
{
  return 8;
}

// ----------------------------------------------------------------------------
// Function: sub_6D40A0  (binary VA: 0x6d40a0)
// Original: Persistence::BlockInt::Size() const
// ----------------------------------------------------------------------------
int sub_6D40A0()
{
  return 12;
}

// ----------------------------------------------------------------------------
// Function: sub_6D40B0  (binary VA: 0x6d40b0)
// Original: Persistence::BlockBool::Size() const
// ----------------------------------------------------------------------------
int sub_6D40B0()
{
  return 9;
}

// ----------------------------------------------------------------------------
// Function: sub_6D40C0  (binary VA: 0x6d40c0)
// Original: Persistence::BlockFloat::Size() const
// ----------------------------------------------------------------------------
int sub_6D40C0()
{
  return 12;
}

// ----------------------------------------------------------------------------
// Function: sub_6D40D0  (binary VA: 0x6d40d0)
// Original: Persistence::BlockIntPair::Size() const
// ----------------------------------------------------------------------------
int sub_6D40D0()
{
  return 16;
}

// ----------------------------------------------------------------------------
// Function: sub_6D40E0  (binary VA: 0x6d40e0)
// Original: Persistence::BlockString::Size() const
// ----------------------------------------------------------------------------
int sub_6D40E0(int a1)
{
  return reinterpret_cast<const Persistence::BlockString *>(static_cast<uintptr_t>(a1))->Persistence::BlockString::Size();
}

// ----------------------------------------------------------------------------
// Function: sub_6D40F0  (binary VA: 0x6d40f0)
// Original: Persistence::BlockRaw4::Size() const
// ----------------------------------------------------------------------------
int sub_6D40F0()
{
  return 12;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4100  (binary VA: 0x6d4100)
// Original: Persistence::BlockRaw16::Size() const
// ----------------------------------------------------------------------------
int sub_6D4100()
{
  return 24;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4110  (binary VA: 0x6d4110)
// Original: Persistence::BlockHashMap::Size() const
// ----------------------------------------------------------------------------
int sub_6D4110(int a1)
{
  return reinterpret_cast<const Persistence::BlockHashMap *>(static_cast<uintptr_t>(a1))->Persistence::BlockHashMap::Size();
}

// ----------------------------------------------------------------------------
// Function: sub_6D4130  (binary VA: 0x6d4130)
// Original: SaveGame::BlockData::Size() const
// ----------------------------------------------------------------------------
int sub_6D4130()
{
  return 16;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4140  (binary VA: 0x6d4140)
// Original: SaveGame::BlockStockItem2::Size() const
// ----------------------------------------------------------------------------
int sub_6D4140()
{
  return 60;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4150  (binary VA: 0x6d4150)
// Original: SaveGame::BlockStockItem::Size() const
// ----------------------------------------------------------------------------
int sub_6D4150()
{
  return 18;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4160  (binary VA: 0x6d4160)
// Original: SaveGame::BlockV3D::Size() const
// ----------------------------------------------------------------------------
int sub_6D4160()
{
  return 20;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4170  (binary VA: 0x6d4170)
// Original: SaveGame::BlockGift::Size() const
// ----------------------------------------------------------------------------
int sub_6D4170()
{
  return 220;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4180  (binary VA: 0x6d4180)
// Original: SaveGame::BlockGiftText::Size() const
// ----------------------------------------------------------------------------
int sub_6D4180()
{
  return 76;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4190  (binary VA: 0x6d4190)
// Original: SaveGame::BlockMission::Size() const
// ----------------------------------------------------------------------------
int sub_6D4190()
{
  return 20;
}

// ----------------------------------------------------------------------------
// Function: sub_6D41A0  (binary VA: 0x6d41a0)
// Original: SaveGame::BlockClanEvent::Size() const
// ----------------------------------------------------------------------------
int sub_6D41A0()
{
  return 84;
}

// ----------------------------------------------------------------------------
// Function: sub_6D41B0  (binary VA: 0x6d41b0)
// Original: SaveGame::BlockSocialEvent::Size() const
// ----------------------------------------------------------------------------
int sub_6D41B0()
{
  return 148;
}

// ----------------------------------------------------------------------------
// Function: sub_6D41C0  (binary VA: 0x6d41c0)
// Original: SaveGame::BlockWorldEvent::Size() const
// ----------------------------------------------------------------------------
int sub_6D41C0()
{
  return 344;
}

// ----------------------------------------------------------------------------
// Function: sub_6D41D0  (binary VA: 0x6d41d0)
// Original: sub_6D41D0
// ----------------------------------------------------------------------------
int sub_6D41D0()
{
  return 10;
}

// ----------------------------------------------------------------------------
// Function: nullsub_160  (binary VA: 0x6d41e8)
// Original: nullsub_160
// ----------------------------------------------------------------------------
void nullsub_160()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_161  (binary VA: 0x6d41f8)
// Original: nullsub_161
// ----------------------------------------------------------------------------
void nullsub_161()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4200  (binary VA: 0x6d4200)
// Original: sub_6D4200
// ----------------------------------------------------------------------------
int sub_6D4200()
{
  return 9;
}

// ----------------------------------------------------------------------------
// Function: nullsub_162  (binary VA: 0x6d4218)
// Original: nullsub_162
// ----------------------------------------------------------------------------
void nullsub_162()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_163  (binary VA: 0x6d4228)
// Original: nullsub_163
// ----------------------------------------------------------------------------
void nullsub_163()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4230  (binary VA: 0x6d4230)
// Original: sub_6D4230
// ----------------------------------------------------------------------------
float * sub_6D4230(float *a1)
{
  float v2; // xmm0_4

  a1[1] = a1[1] * 100.0;
  a1[2] = a1[2] * 100.0;
  a1[3] = 27.777779f * a1[3];
  a1[4] = a1[4] * 100.0;
  a1[6] = a1[6] * 100.0;
  v2 = 100.0 * a1[28];
  a1[27] = a1[27] * 100.0;
  a1[28] = v2;
  a1[9] = a1[9] * 0.017453292f;
  a1[11] = a1[11] * 0.017453292f;
  a1[13] = a1[13] * 0.017453292f;
  a1[14] = a1[14] * 0.017453292f;
  a1[15] = a1[15] * 0.017453292f;
  a1[16] = a1[16] * 0.017453292f;
  a1[17] = a1[17] * 0.017453292f;
  a1[18] = a1[18] * 0.017453292f;
  a1[19] = 0.017453292f * a1[19];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4330  (binary VA: 0x6d4330)
// Original: sub_6D4330
// ----------------------------------------------------------------------------
bool sub_6D4330(int a1)
{
  return G4_VCALL<int>(a1, 16) == 9;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4350  (binary VA: 0x6d4350)
// Original: sub_6D4350
// ----------------------------------------------------------------------------
int sub_6D4350()
{
  return 8;
}

// ----------------------------------------------------------------------------
// Function: nullsub_164  (binary VA: 0x6d4368)
// Original: nullsub_164
// ----------------------------------------------------------------------------
void nullsub_164()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_165  (binary VA: 0x6d4378)
// Original: nullsub_165
// ----------------------------------------------------------------------------
void nullsub_165()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4380  (binary VA: 0x6d4380)
// Original: sub_6D4380
// ----------------------------------------------------------------------------
float * sub_6D4380(float *a1)
{
  float v2; // xmm0_4

  a1[1] = a1[1] * 100.0;
  a1[2] = a1[2] * 100.0;
  a1[3] = a1[3] * 100.0;
  a1[4] = a1[4] * 100.0;
  v2 = 100.0 * a1[6];
  a1[5] = a1[5] * 100.0;
  a1[6] = v2;
  a1[10] = 0.017453292f * a1[10];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4400  (binary VA: 0x6d4400)
// Original: sub_6D4400
// ----------------------------------------------------------------------------
bool sub_6D4400(int a1)
{
  return G4_VCALL<int>(a1, 16) == 8;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4420  (binary VA: 0x6d4420)
// Original: sub_6D4420
// ----------------------------------------------------------------------------
int sub_6D4420()
{
  return 20;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4430  (binary VA: 0x6d4430)
// Original: sub_6D4430
// ----------------------------------------------------------------------------
int sub_6D4430(const void *a1, const void *a2, int a3, const void *a4, int a5)
{
  *(uint8_t *)(a5 + 52) = 1;
  return a5;
}

// ----------------------------------------------------------------------------
// Function: nullsub_166  (binary VA: 0x6d4448)
// Original: nullsub_166
// ----------------------------------------------------------------------------
void nullsub_166()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_167  (binary VA: 0x6d4458)
// Original: nullsub_167
// ----------------------------------------------------------------------------
void nullsub_167()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4460  (binary VA: 0x6d4460)
// Original: sub_6D4460
// ----------------------------------------------------------------------------
int sub_6D4460()
{
  return 19;
}

// ----------------------------------------------------------------------------
// Function: nullsub_168  (binary VA: 0x6d4478)
// Original: nullsub_168
// ----------------------------------------------------------------------------
void nullsub_168()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_169  (binary VA: 0x6d4488)
// Original: nullsub_169
// ----------------------------------------------------------------------------
void nullsub_169()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4490  (binary VA: 0x6d4490)
// Original: sub_6D4490
// ----------------------------------------------------------------------------
float * sub_6D4490(float *a1)
{
  float v2; // xmm0_4

  a1[1] = a1[1] * 0.017453292f;
  a1[2] = a1[2] * 0.017453292f;
  a1[3] = a1[3] * 0.017453292f;
  a1[4] = a1[4] * 0.017453292f;
  a1[5] = a1[5] * 0.017453292f;
  a1[6] = a1[6] * 0.017453292f;
  a1[7] = a1[7] * 0.017453292f;
  v2 = 0.017453292f * a1[9];
  a1[8] = a1[8] * 0.017453292f;
  a1[9] = v2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4530  (binary VA: 0x6d4530)
// Original: sub_6D4530
// ----------------------------------------------------------------------------
bool sub_6D4530(int a1)
{
  return G4_VCALL<int>(a1, 16) == 19;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4550  (binary VA: 0x6d4550)
// Original: sub_6D4550
// ----------------------------------------------------------------------------
int sub_6D4550()
{
  return 17;
}

// ----------------------------------------------------------------------------
// Function: nullsub_170  (binary VA: 0x6d4568)
// Original: nullsub_170
// ----------------------------------------------------------------------------
void nullsub_170()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_171  (binary VA: 0x6d4578)
// Original: nullsub_171
// ----------------------------------------------------------------------------
void nullsub_171()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4580  (binary VA: 0x6d4580)
// Original: sub_6D4580
// ----------------------------------------------------------------------------
float * sub_6D4580(float *a1)
{
  float v2; // xmm0_4
  float v3; // xmm0_4

  a1[1] = a1[1] * 100.0;
  a1[2] = a1[2] * 100.0;
  a1[5] = a1[5] * 100.0;
  a1[18] = a1[18] * 100.0;
  v2 = 100.0 * a1[10];
  a1[19] = a1[19] * 100.0;
  a1[10] = v2;
  a1[3] = a1[3] * 0.017453292f;
  a1[4] = a1[4] * 0.017453292f;
  a1[6] = a1[6] * 0.017453292f;
  a1[7] = a1[7] * 0.017453292f;
  a1[8] = a1[8] * 0.017453292f;
  a1[9] = a1[9] * 0.017453292f;
  a1[11] = a1[11] * 0.017453292f;
  a1[13] = a1[13] * 0.017453292f;
  a1[15] = a1[15] * 0.017453292f;
  a1[12] = a1[12] * 0.017453292f;
  v3 = 0.017453292f * a1[16];
  a1[14] = a1[14] * 0.017453292f;
  a1[16] = v3;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D46A0  (binary VA: 0x6d46a0)
// Original: sub_6D46A0
// ----------------------------------------------------------------------------
bool sub_6D46A0(int a1)
{
  return G4_VCALL<int>(a1, 16) == 17;
}

// ----------------------------------------------------------------------------
// Function: sub_6D46C0  (binary VA: 0x6d46c0)
// Original: sub_6D46C0
// ----------------------------------------------------------------------------
int sub_6D46C0()
{
  return 18;
}

// ----------------------------------------------------------------------------
// Function: nullsub_172  (binary VA: 0x6d46d8)
// Original: nullsub_172
// ----------------------------------------------------------------------------
void nullsub_172()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_173  (binary VA: 0x6d46e8)
// Original: nullsub_173
// ----------------------------------------------------------------------------
void nullsub_173()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6D46F0  (binary VA: 0x6d46f0)
// Original: sub_6D46F0
// ----------------------------------------------------------------------------
uint32_t * sub_6D46F0(const void *a1, const void *a2, const void *a3, uint32_t *a4)
{
  a4[4] = 0;
  a4[5] = 0;
  a4[6] = 0;
  return a4;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4700  (binary VA: 0x6d4700)
// Original: sub_6D4700
// ----------------------------------------------------------------------------
int sub_6D4700()
{
  return 24;
}

// ----------------------------------------------------------------------------
// Function: nullsub_174  (binary VA: 0x6d4718)
// Original: nullsub_174
// ----------------------------------------------------------------------------
void nullsub_174()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_175  (binary VA: 0x6d4728)
// Original: nullsub_175
// ----------------------------------------------------------------------------
void nullsub_175()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_176  (binary VA: 0x6d4738)
// Original: nullsub_176
// ----------------------------------------------------------------------------
void nullsub_176()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4740  (binary VA: 0x6d4740)
// Original: sub_6D4740
// ----------------------------------------------------------------------------
int sub_6D4740()
{
  return 23;
}

// ----------------------------------------------------------------------------
// Function: nullsub_177  (binary VA: 0x6d4758)
// Original: nullsub_177
// ----------------------------------------------------------------------------
void nullsub_177()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_178  (binary VA: 0x6d4768)
// Original: nullsub_178
// ----------------------------------------------------------------------------
void nullsub_178()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4770  (binary VA: 0x6d4770)
// Original: sub_6D4770
// ----------------------------------------------------------------------------
float * sub_6D4770(float *a1)
{
  float v2; // xmm0_4

  a1[1] = a1[1] * 0.017453292f;
  a1[3] = a1[3] * 0.017453292f;
  a1[4] = a1[4] * 0.017453292f;
  a1[5] = a1[5] * 0.017453292f;
  a1[2] = a1[2] * 0.017453292f;
  v2 = 0.017453292f * a1[7];
  a1[6] = a1[6] * 0.017453292f;
  a1[7] = v2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D47F0  (binary VA: 0x6d47f0)
// Original: sub_6D47F0
// ----------------------------------------------------------------------------
bool sub_6D47F0(int a1)
{
  return G4_VCALL<int>(a1, 16) == 23;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4810  (binary VA: 0x6d4810)
// Original: sub_6D4810
// ----------------------------------------------------------------------------
int sub_6D4810()
{
  return 21;
}

// ----------------------------------------------------------------------------
// Function: nullsub_179  (binary VA: 0x6d4828)
// Original: nullsub_179
// ----------------------------------------------------------------------------
void nullsub_179()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_180  (binary VA: 0x6d4838)
// Original: nullsub_180
// ----------------------------------------------------------------------------
void nullsub_180()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_181  (binary VA: 0x6d4848)
// Original: nullsub_181
// ----------------------------------------------------------------------------
void nullsub_181()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4850  (binary VA: 0x6d4850)
// Original: sub_6D4850
// ----------------------------------------------------------------------------
int sub_6D4850()
{
  return 22;
}

// ----------------------------------------------------------------------------
// Function: nullsub_182  (binary VA: 0x6d4868)
// Original: nullsub_182
// ----------------------------------------------------------------------------
void nullsub_182()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_183  (binary VA: 0x6d4878)
// Original: nullsub_183
// ----------------------------------------------------------------------------
void nullsub_183()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4880  (binary VA: 0x6d4880)
// Original: sub_6D4880
// ----------------------------------------------------------------------------
float * sub_6D4880(float *a1)
{
  float v2; // xmm0_4
  float v3; // xmm0_4

  a1[2] = a1[2] * 100.0;
  a1[3] = a1[3] * 100.0;
  a1[1] = 27.777779f * a1[1];
  v2 = 100.0 * a1[16];
  a1[6] = a1[6] * 100.0;
  a1[16] = v2;
  a1[4] = a1[4] * 0.017453292f;
  a1[5] = a1[5] * 0.017453292f;
  a1[7] = a1[7] * 0.017453292f;
  a1[8] = a1[8] * 0.017453292f;
  v3 = 0.017453292f * a1[10];
  a1[9] = a1[9] * 0.017453292f;
  a1[10] = v3;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4940  (binary VA: 0x6d4940)
// Original: sub_6D4940
// ----------------------------------------------------------------------------
bool sub_6D4940(int a1)
{
  return G4_VCALL<int>(a1, 16) == 22;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4960  (binary VA: 0x6d4960)
// Original: sub_6D4960
// ----------------------------------------------------------------------------
int sub_6D4960()
{
  return 6;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4970  (binary VA: 0x6d4970)
// Original: sub_6D4970
// ----------------------------------------------------------------------------
uint32_t * sub_6D4970(const void *a1, const void *a2, uint32_t *a3, uint32_t *a4)
{
  a4[7] = a3[2];
  a4[8] = a3[3];
  a4[9] = a3[4];
  a4[1] = a3[35];
  a4[2] = a3[36];
  a4[3] = a3[37];
  return a4;
}

// ----------------------------------------------------------------------------
// Function: sub_6D49B0  (binary VA: 0x6d49b0)
// Original: sub_6D49B0
// ----------------------------------------------------------------------------
int sub_6D49B0()
{
  return 7;
}

// ----------------------------------------------------------------------------
// Function: sub_6D49C0  (binary VA: 0x6d49c0)
// Original: sub_6D49C0
// ----------------------------------------------------------------------------
uint32_t * sub_6D49C0(const void *a1, const void *a2, uint32_t *a3, uint32_t *a4)
{
  a4[7] = a3[2];
  a4[8] = a3[3];
  a4[9] = a3[4];
  a4[1] = a3[35];
  a4[2] = a3[36];
  a4[3] = a3[37];
  return a4;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4A00  (binary VA: 0x6d4a00)
// Original: sub_6D4A00
// ----------------------------------------------------------------------------
int sub_6D4A00()
{
  return 3;
}

// ----------------------------------------------------------------------------
// Function: nullsub_184  (binary VA: 0x6d4a18)
// Original: nullsub_184
// ----------------------------------------------------------------------------
void nullsub_184()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_185  (binary VA: 0x6d4a28)
// Original: nullsub_185
// ----------------------------------------------------------------------------
void nullsub_185()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4A30  (binary VA: 0x6d4a30)
// Original: sub_6D4A30
// ----------------------------------------------------------------------------
void sub_6D4A30()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4A40  (binary VA: 0x6d4a40)
// Original: sub_6D4A40
// ----------------------------------------------------------------------------
bool sub_6D4A40(int a1)
{
  return G4_VCALL<int>(a1, 16) == 3;
}



// ============================================================================
// Address:   0x6d4a60 (size: 67 bytes)
// Symbol:    sub_6D4A60
// Demangled: Persistence::BlockString::~BlockString() [D1]
// ============================================================================
int (**sub_6D4A60(uint32_t *a1))(int)
{
  reinterpret_cast<Persistence::BlockString *>(a1)->Persistence::BlockString::~BlockString();
  return nullptr;
}
// ----------------------------------------------------------------------------
// Function: sub_6D4AB0  (binary VA: 0x6d4ab0)
// Original: Persistence::~Persistence() [D0]
// ----------------------------------------------------------------------------
void sub_6D4AB0(uint32_t *a1)
{
  reinterpret_cast<Persistence *>(a1)->Persistence::~Persistence();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D4AE0  (binary VA: 0x6d4ae0)
// Original: sub_6D4AE0
// ----------------------------------------------------------------------------
void sub_6D4AE0(uint32_t *a1)
{
  reinterpret_cast<PathFindingNode *>(a1)->PathFindingNode::~PathFindingNode();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D4B10  (binary VA: 0x6d4b10)
// Original: sub_6D4B10
// ----------------------------------------------------------------------------
void sub_6D4B10(uint32_t *a1)
{
  reinterpret_cast<NavMeshPathFindingNode *>(a1)->NavMeshPathFindingNode::~NavMeshPathFindingNode();
  opDelete(a1);
}



// ============================================================================
// Address:   0x6d4b40 (size: 71 bytes)
// Symbol:    sub_6D4B40
// Demangled: sub_6D4B40
// ============================================================================
int (**sub_6D4B40(int a1))(int)
{
  reinterpret_cast<WaypointPathFindingEdge *>(static_cast<uintptr_t>(a1))->WaypointPathFindingEdge::~WaypointPathFindingEdge();
  return (int (**)(int))(uintptr_t)(&off_20587A8);
}


// ============================================================================
// Address:   0x6d4b90 (size: 67 bytes)
// Symbol:    sub_6D4B90
// Demangled: Preferences::~Preferences() [D1]
// ============================================================================
int (**sub_6D4B90(uint32_t *a1))(int)
{
  reinterpret_cast<Preferences *>(a1)->Preferences::~Preferences();
  return nullptr;
}
// ----------------------------------------------------------------------------
// Function: sub_6D4BE0  (binary VA: 0x6d4be0)
// Original: non-virtual thunk to SaveGame::~SaveGame() [D1]
// ----------------------------------------------------------------------------
int sub_6D4BE0(int a1)
{
  reinterpret_cast<SaveGame *>(static_cast<uintptr_t>(a1) - 8u)->SaveGame::~SaveGame();
  return 0;
}



// ============================================================================
// Address:   0x6d4bf0 (size: 127 bytes)
// Symbol:    sub_6D4BF0
// Demangled: SaveGame::~SaveGame() [D1]
// ============================================================================
int (**sub_6D4BF0(int a1))(int)
{
  reinterpret_cast<SaveGame *>(static_cast<uintptr_t>(a1))->SaveGame::~SaveGame();
  return nullptr;
}
// ----------------------------------------------------------------------------
// Function: sub_6D4C70  (binary VA: 0x6d4c70)
// Original: sub_6D4C70
// ----------------------------------------------------------------------------
void sub_6D4C70(int a1)
{
  reinterpret_cast<NavMesh *>(static_cast<uintptr_t>(a1))->NavMesh::~NavMesh();
}

// ----------------------------------------------------------------------------
// Function: sub_6D4D00  (binary VA: 0x6d4d00)
// Original: sub_6D4D00
// ----------------------------------------------------------------------------
int sub_6D4D00(const void *a1_raw, int a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return sub_6C1940(a2, *(uint8_t *)(a1 + 4));
}

// ----------------------------------------------------------------------------
// Function: sub_6D4D30  (binary VA: 0x6d4d30)
// Original: sub_6D4D30
// ----------------------------------------------------------------------------
int sub_6D4D30(int a1, int a2)
{
  *(uint8_t *)(a1 + 4) = *(uint8_t *)(a2 + 40);
  return sub_6C1940(a2, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_6D4D70  (binary VA: 0x6d4d70)
// Original: sub_6D4D70
// ----------------------------------------------------------------------------
int sub_6D4D70()
{
  return sub_6BA910();
}

// ----------------------------------------------------------------------------
// Function: sub_6D4DA0  (binary VA: 0x6d4da0)
// Original: sub_6D4DA0
// ----------------------------------------------------------------------------
int sub_6D4DA0()
{
  return sub_6BA910();
}

// ----------------------------------------------------------------------------
// Function: sub_6D4DD0  (binary VA: 0x6d4dd0)
// Original: sub_6D4DD0
// ----------------------------------------------------------------------------
int sub_6D4DD0()
{
  return sub_6BA910();
}

// ----------------------------------------------------------------------------
// Function: sub_6D4E00  (binary VA: 0x6d4e00)
// Original: sub_6D4E00
// ----------------------------------------------------------------------------
int sub_6D4E00(uint32_t *a1, uint32_t *a2, uint32_t *a3)
{
  return sub_6BC890(a1, a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_6D4E40  (binary VA: 0x6d4e40)
// Original: sub_6D4E40
// ----------------------------------------------------------------------------
int sub_6D4E40(uint32_t *a1, uint32_t *a2, uint32_t *a3)
{
  return sub_6BC890(a1, a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_6D4E80  (binary VA: 0x6d4e80)
// Original: sub_6D4E80
// ----------------------------------------------------------------------------
int sub_6D4E80(uint32_t *a1, uint32_t *a2, uint32_t *a3)
{
  return sub_6BC890(a1, a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_6D4EC0  (binary VA: 0x6d4ec0)
// Original: sub_6D4EC0
// ----------------------------------------------------------------------------
int sub_6D4EC0(uint32_t *a1, int a2, int a3, int a4)
{
  return sub_6BA880(a1, a2, a3, a4);
}

// ----------------------------------------------------------------------------
// Function: sub_6D4F00  (binary VA: 0x6d4f00)
// Original: sub_6D4F00
// ----------------------------------------------------------------------------
uint32_t * sub_6D4F00(uint32_t *a1)
{
  reinterpret_cast<PhysicsBoatContext *>(a1)->PhysicsBoatContext::~PhysicsBoatContext();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4F30  (binary VA: 0x6d4f30)
// Original: sub_6D4F30
// ----------------------------------------------------------------------------
uint32_t * sub_6D4F30(uint32_t *a1)
{
  reinterpret_cast<PhysicsBikeContext *>(a1)->PhysicsBikeContext::~PhysicsBikeContext();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4F60  (binary VA: 0x6d4f60)
// Original: sub_6D4F60
// ----------------------------------------------------------------------------
uint32_t * sub_6D4F60(uint32_t *a1)
{
  reinterpret_cast<PhysicsAirplaneContext *>(a1)->PhysicsAirplaneContext::~PhysicsAirplaneContext();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4F90  (binary VA: 0x6d4f90)
// Original: sub_6D4F90
// ----------------------------------------------------------------------------
int sub_6D4F90(const void *a1, const void *a2, int a3, float *a4)
{
  int result;
  float v5[8];

  sub_6627B0(v5);
  result = sub_661830(*(uint32_t ***)(a3 + 140), (float *)(a3 + 32), a3 + 168, v5);
  if ( *(uint8_t *)(a3 + 129) == 0 )
  {
    a4[1] = a4[1] + v5[0];
    a4[2] = a4[2] + v5[1];
    a4[3] = a4[3] + v5[2];
    a4[4] = a4[4] + v5[3];
    a4[5] = a4[5] + v5[4];
    a4[6] = a4[6] + v5[5];
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D5070  (binary VA: 0x6d5070)
// Original: Persistence::Block::Write(DataStream*) const
// ----------------------------------------------------------------------------
int sub_6D5070(uint32_t *a1, int a2)
{
  reinterpret_cast<const Persistence::Block *>(a1)->Persistence::Block::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D50D0  (binary VA: 0x6d50d0)
// Original: Persistence::Block::Read(DataStream*)
// ----------------------------------------------------------------------------
int sub_6D50D0(int a1, int a2)
{
  auto *self = reinterpret_cast<Persistence::Block *>(static_cast<uintptr_t>(a1));
  self->Persistence::Block::Read(reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return self->m_size;
}

// ----------------------------------------------------------------------------
// Function: sub_6D5120  (binary VA: 0x6d5120)
// Original: sub_6D5120
// ----------------------------------------------------------------------------
int sub_6D5120(void *a1_raw, int16_t a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  uint8_t v3;

  result = 0;
  v3 = *(uint8_t *)(a1 + 36);
  if ( v3 <= 2u )
  {
    *(uint16_t *)(a1 + 2 * v3 + 16) = a2;
    *(uint8_t *)(a1 + 36) = v3 + 1;
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D5150  (binary VA: 0x6d5150)
// Original: sub_6D5150
// ----------------------------------------------------------------------------
int sub_6D5150(const void *a1, int a2, int a3, int a4)
{
  int result;

  result = *(uint32_t *)(a3 + 4);
  switch ( result )
  {
    case 8:
      return G4_VCALL<int>(a2, 8, 8, a3, a4);
    case 9:
      return G4_VCALL<int>(a2, 8, 9, a3, a4);
    case 13:
      return G4_VCALL<int>(a2, 8, 13, a3, a4);
    default:
      return result;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6D51E0  (binary VA: 0x6d51e0)
// Original: sub_6D51E0
// ----------------------------------------------------------------------------
int sub_6D51E0(const void *a1, int a2, int a3, int a4)
{
  int result;

  result = *(uint32_t *)(a3 + 4);
  switch ( result )
  {
    case 8:
      return G4_VCALL<int>(a2, 8, 8, a3, a4);
    case 10:
      return G4_VCALL<int>(a2, 8, 10, a3, a4);
    case 12:
      return G4_VCALL<int>(a2, 8, 12, a3, a4);
    default:
      return result;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6D5270  (binary VA: 0x6d5270)
// Original: sub_6D5270
// ----------------------------------------------------------------------------
int sub_6D5270(const void *a1, int a2, int a3, int a4)
{
  int result;

  result = *(uint32_t *)(a3 + 4);
  switch ( result )
  {
    case 9:
      return G4_VCALL<int>(a2, 8, 9, a3, a4);
    case 10:
      return G4_VCALL<int>(a2, 8, 10, a3, a4);
    case 11:
      return G4_VCALL<int>(a2, 8, 11, a3, a4);
    default:
      return result;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6D5300  (binary VA: 0x6d5300)
// Original: sub_6D5300
// ----------------------------------------------------------------------------
int sub_6D5300(const void *a1, int a2, int a3, int a4)
{
  int result;

  result = *(uint32_t *)(a3 + 4);
  switch ( result )
  {
    case 17:
      return G4_VCALL<int>(a2, 8, 17, a3, a4);
    case 18:
      return G4_VCALL<int>(a2, 8, 18, a3, a4);
    case 19:
      return G4_VCALL<int>(a2, 8, 19, a3, a4);
    default:
      return result;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6D5390  (binary VA: 0x6d5390)
// Original: sub_6D5390
// ----------------------------------------------------------------------------
int sub_6D5390(const void *a1, int a2, int a3, int a4)
{
  int result;

  result = *(uint32_t *)(a3 + 4);
  switch ( result )
  {
    case 17:
      return G4_VCALL<int>(a2, 8, 17, a3, a4);
    case 18:
      return G4_VCALL<int>(a2, 8, 18, a3, a4);
    case 20:
      return G4_VCALL<int>(a2, 8, 20, a3, a4);
    default:
      return result;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6D5420  (binary VA: 0x6d5420)
// Original: sub_6D5420
// ----------------------------------------------------------------------------
int sub_6D5420(const void *a1, int a2, int a3, int a4)
{
  int result;

  result = *(uint32_t *)(a3 + 4);
  switch ( result )
  {
    case 18:
      return G4_VCALL<int>(a2, 8, 18, a3, a4);
    case 19:
      return G4_VCALL<int>(a2, 8, 19, a3, a4);
    case 20:
      return G4_VCALL<int>(a2, 8, 20, a3, a4);
    default:
      return result;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6D54B0  (binary VA: 0x6d54b0)
// Original: sub_6D54B0
// ----------------------------------------------------------------------------
int sub_6D54B0(const void *a1, int a2, int a3, int a4)
{
  int result;

  result = *(uint32_t *)(a3 + 4);
  switch ( result )
  {
    case 17:
      return G4_VCALL<int>(a2, 8, 17, a3, a4);
    case 19:
      return G4_VCALL<int>(a2, 8, 19, a3, a4);
    case 20:
      return G4_VCALL<int>(a2, 8, 20, a3, a4);
    default:
      return result;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6D5540  (binary VA: 0x6d5540)
// Original: sub_6D5540
// ----------------------------------------------------------------------------
int sub_6D5540(const void *a1, int a2, int a3, int a4)
{
  int result;

  result = *(uint32_t *)(a3 + 4);
  switch ( result )
  {
    case 21:
      return G4_VCALL<int>(a2, 8, 21, a3, a4);
    case 22:
      return G4_VCALL<int>(a2, 8, 22, a3, a4);
    case 23:
      return G4_VCALL<int>(a2, 8, 23, a3, a4);
    default:
      return result;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6D55D0  (binary VA: 0x6d55d0)
// Original: sub_6D55D0
// ----------------------------------------------------------------------------
int sub_6D55D0(const void *a1, int a2, int a3, int a4)
{
  int result;

  result = *(uint32_t *)(a3 + 4);
  switch ( result )
  {
    case 21:
      return G4_VCALL<int>(a2, 8, 21, a3, a4);
    case 22:
      return G4_VCALL<int>(a2, 8, 22, a3, a4);
    case 24:
      return G4_VCALL<int>(a2, 8, 24, a3, a4);
    default:
      return result;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6D5660  (binary VA: 0x6d5660)
// Original: sub_6D5660
// ----------------------------------------------------------------------------
int sub_6D5660(const void *a1, int a2, int a3, int a4)
{
  int result;

  result = *(uint32_t *)(a3 + 4);
  switch ( result )
  {
    case 22:
      return G4_VCALL<int>(a2, 8, 22, a3, a4);
    case 23:
      return G4_VCALL<int>(a2, 8, 23, a3, a4);
    case 24:
      return G4_VCALL<int>(a2, 8, 24, a3, a4);
    default:
      return result;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6D56F0  (binary VA: 0x6d56f0)
// Original: sub_6D56F0
// ----------------------------------------------------------------------------
int sub_6D56F0(const void *a1, int a2, int a3, int a4)
{
  int result;

  result = *(uint32_t *)(a3 + 4);
  switch ( result )
  {
    case 21:
      return G4_VCALL<int>(a2, 8, 21, a3, a4);
    case 23:
      return G4_VCALL<int>(a2, 8, 23, a3, a4);
    case 24:
      return G4_VCALL<int>(a2, 8, 24, a3, a4);
    default:
      return result;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6D5780  (binary VA: 0x6d5780)
// Original: sub_6D5780
// ----------------------------------------------------------------------------
int sub_6D5780(const void *a1, int a2, int a3, int a4)
{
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
    case 4:
      return G4_VCALL<int>(a2, 8, 4, a3, a4);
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
// Function: sub_6D5890  (binary VA: 0x6d5890)
// Original: sub_6D5890
// ----------------------------------------------------------------------------
int sub_6D5890(const void *a1, int a2, int a3, int a4)
{
  int result;

  result = *(uint32_t *)(a3 + 4);
  switch ( result )
  {
    case 0:
      return G4_VCALL<int>(a2, 8, 0, a3, a4);
    case 1:
      return G4_VCALL<int>(a2, 8, 1, a3, a4);
    case 3:
      return G4_VCALL<int>(a2, 8, 3, a3, a4);
    case 4:
      return G4_VCALL<int>(a2, 8, 4, a3, a4);
    case 5:
      return G4_VCALL<int>(a2, 8, 5, a3, a4);
    default:
      return result;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6D5970  (binary VA: 0x6d5970)
// Original: sub_6D5970
// ----------------------------------------------------------------------------
int sub_6D5970(uint32_t *a1)
{
  int result;

  result = 0;
  if ( (unsigned int)(a1[1] - 8) <= 2 && a1[35] != 0 )
    return sub_6BB7F0(a1);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D59B0  (binary VA: 0x6d59b0)
// Original: sub_6D59B0
// ----------------------------------------------------------------------------
int sub_6D59B0(int a1)
{
  int result;

  result = 0;
  if ( (unsigned int)(*(uint32_t *)(a1 + 4) - 21) <= 3 && *(float *)(a1 + 140) >= 0.000001f )
    return sub_6BB7F0((uint32_t *)a1);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D5A00  (binary VA: 0x6d5a00)
// Original: sub_6D5A00
// ----------------------------------------------------------------------------
int sub_6D5A00(int a1)
{
  int v1;
  float v2; // xmm0_4
  float v3; // xmm0_4

  v1 = 0;
  if ( (unsigned int)(*(uint32_t *)(a1 + 4) - 17) <= 3 && *(float *)(a1 + 140) >= 0.000001f )
  {
    v2 = *(float *)(a1 + 144);
    if ( v2 > -0.000001f && v2 < 1.000001f )
    {
      v3 = *(float *)(a1 + 148);
      if ( v3 > -0.000001f
        && v3 < 1.000001f
        && ((int32_t)(*(uint32_t *)(a1 + 176) - *(uint32_t *)(a1 + 172))) >> 3 == 2
        && sub_663A50(*(float **)(a1 + 172))
        && sub_663A50((float *)(*(uint32_t *)(a1 + 172) + 8)) )
      {
        return sub_6BB7F0((uint32_t *)a1);
      }
    }
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D5AD0  (binary VA: 0x6d5ad0)
// Original: sub_6D5AD0
// ----------------------------------------------------------------------------
uint32_t * sub_6D5AD0(uint32_t *a1, int a2, const void *a3, int a4, uint32_t *a5)
{
  int v7;
  uint32_t *v8;
  int v9;
  char v11;
  int v12;
  uint32_t *v13;

  v11 = 1;
  v7 = a2 + 4;
  if ( a3 == 0 && a4 != v7 )
    v11 = *a5 < *(uint32_t *)(a4 + 16);
  v12 = v7;
  v8 = (uint32_t *)opNew(0x24u);
  v9 = v12;
  if ( v8 != (uint32_t *)-16 )
  {
    v8[4] = *a5;
    v8[5] = a5[1];
    v8[6] = a5[2];
    v8[7] = a5[3];
    v8[8] = a5[4];
  }
  v13 = v8;
  sub_1904970(v11, v8, a4, v9);
  ++*(uint32_t *)(a2 + 20);
  *a1 = (uint32_t)(uintptr_t)(v13);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D5BB0  (binary VA: 0x6d5bb0)
// Original: sub_6D5BB0
// ----------------------------------------------------------------------------
int sub_6D5BB0(int a1, char *a2, int *a3)
{
  int v4;
  uint32_t *v5;
  int v6;
  int v7;
  int v8;
  int result;
  int v10;
  int v11;
  int v12;
  char *v13;
  unsigned int v14;
  unsigned int v15;
  int v16;
  uint32_t *v17;
  int v18;
  char *v19;
  uint32_t *v20;
  int v21;
  int v22;
  char *v23;
  char *v24;
  uint32_t *v25;
  int v26;
  int v27;
  int v28;
  unsigned int v29;
  char *v30;
  int v31;
  int v32;
  int v33;
  int v34;

  v4 = a1;
  v5 = *(uint32_t **)(a1 + 4);
  if ( v5 != *(uint32_t **)(v4 + 8) )
  {
    v6 = 0;
    if ( v5 != nullptr )
    {
      v7 = *(v5 - 1);
      *v5 = *(v5 - 2);
      v5[1] = v7;
      v6 = *(uint32_t *)(v4 + 4);
    }
    *(uint32_t *)(v4 + 4) = v6 + 8;
    v8 = v6 - 8;
    v31 = *a3;
    result = (v6 - 8 - (int)(uintptr_t)(a2)) >> 3;
    v28 = a3[1];
    if ( result > 0 )
    {
      v10 = -8 * result + v6;
      v11 = v8 - 8 * result;
      do
      {
        v12 = *(uint32_t *)(v11 + 8 * result - 8);
        *(uint32_t *)(v10 + 8 * result - 4) = *(uint32_t *)(v11 + 8 * result - 4);
        *(uint32_t *)(v10 + 8 * result-- - 8) = v12;
      }
      while ( result != 0 );
    }
    *(uint32_t *)a2 = v31;
    *((uint32_t *)a2 + 1) = v28;
    return result;
  }
  v13 = *(char **)v4;
  v14 = ((int32_t)((int)(uintptr_t)(v5) - *(uint32_t *)v4)) >> 3;
  if ( v14 != 0 )
  {
    v15 = 2 * v14;
    if ( v14 > 2 * v14 || v15 > 0x1FFFFFFF )
    {
      v33 = -8;
      v16 = (a2 - v13) >> 3;
    }
    else
    {
      v33 = 16 * v14;
      v16 = (a2 - v13) >> 3;
      if ( v15 == 0 )
      {
        v29 = 8;
        v32 = 0;
        goto LABEL_12;
      }
    }
  }
  else
  {
    v33 = 8;
    v16 = (a2 - v13) >> 3;
  }
  v27 = v16;
  v32 = opNew(v33);
  v29 = v32 + 8;
  v16 = v27;
LABEL_12:
  v17 = (uint32_t *)(v32 + 8 * v16);
  if ( v17 != nullptr )
  {
    v18 = *a3;
    v17[1] = a3[1];
    *v17 = v18;
  }
  if ( a2 != *(char **)v4 )
  {
    v19 = *(char **)v4;
    v30 = *(char **)v4;
    v20 = (uint32_t *)v32;
    v21 = v4;
    do
    {
      if ( v20 != nullptr )
      {
        v22 = *(uint32_t *)v19;
        v20[1] = *((uint32_t *)v19 + 1);
        *v20 = v22;
      }
      v19 += 8;
      v20 += 2;
    }
    while ( a2 != v19 );
    v4 = v21;
    v29 = v32 + 8 * ((unsigned int)(a2 - (v30 + 8)) >> 3) + 16;
  }
  v23 = *(char **)(v4 + 4);
  if ( a2 != v23 )
  {
    v24 = a2;
    v25 = (uint32_t *)v29;
    v34 = v4;
    do
    {
      if ( v25 != nullptr )
      {
        v26 = *(uint32_t *)v24;
        v25[1] = *((uint32_t *)v24 + 1);
        *v25 = v26;
      }
      v24 += 8;
      v25 += 2;
    }
    while ( v23 != v24 );
    v4 = v34;
    v29 += 8 * ((unsigned int)(v23 - (a2 + 8)) >> 3) + 8;
  }
  if ( *(uint32_t *)v4 != 0 )
    opDelete(*(void **)v4);
  *(uint32_t *)v4 = v32;
  *(uint32_t *)(v4 + 4) = v29;
  *(uint32_t *)(v4 + 8) = v33 + v32;
  return v33 + v32;
}

// ----------------------------------------------------------------------------
// Function: sub_6D5DB0  (binary VA: 0x6d5db0)
// Original: sub_6D5DB0
// ----------------------------------------------------------------------------
void sub_6D5DB0(int a1, uint32_t *a2, int *a3)
{
  uint32_t *v4;
  int v6;
  int v7;
  int v8;
  uint8_t *v9;
  unsigned int v10;
  unsigned int v11;
  int v12;
  char *dest;
  char *v14;
  int v15;
  int v16;
  char *v17;
  int v18;
  int v19;
  char *v20;
  int v21;
  char *v22;
  char *v23;
  char *v24;
  int v25;
  char *v26;
  int v27;

  v4 = *(uint32_t **)(a1 + 4);
  if ( v4 != *(uint32_t **)(a1 + 8) )
  {
    v6 = 0;
    if ( v4 != nullptr )
    {
      *v4 = *(v4 - 1);
      v6 = *(uint32_t *)(a1 + 4);
    }
    *(uint32_t *)(a1 + 4) = v6 + 4;
    v7 = (v6 - 4 - (int)(uintptr_t)(a2)) >> 2;
    v8 = *a3;
    if ( v7 != 0 )
      memmove((void *)(v6 - 4 * v7), a2, 4 * v7);
    *a2 = v8;
    return;
  }
  v9 = *(uint8_t **)a1;
  v10 = ((int32_t)((int)(uintptr_t)(v4) - *(uint32_t *)a1)) >> 2;
  if ( v10 != 0 )
  {
    v11 = 2 * v10;
    if ( v10 > 2 * v10 || v11 > 0x3FFFFFFF )
    {
      v27 = -4;
      v12 = ((char *)a2 - (char *)(v9)) >> 2;
    }
    else
    {
      v27 = 8 * v10;
      v21 = (char *)a2 - (char *)(v9);
      dest = nullptr;
      v12 = v21 >> 2;
      if ( v11 == 0 )
        goto LABEL_11;
    }
  }
  else
  {
    v27 = 4;
    v12 = ((char *)a2 - (char *)(v9)) >> 2;
  }
  v25 = v12;
  dest = (char *)opNew(v27);
  v12 = v25;
LABEL_11:
  v14 = &dest[4 * v12];
  if ( v14 != nullptr )
    *(uint32_t *)v14 = *a3;
  v15 = 0;
  v16 = ((int32_t)((int)(uintptr_t)(a2) - *(uint32_t *)a1)) >> 2;
  if ( v16 != 0 )
  {
    v15 = 4 * v16;
    v23 = dest;
    memmove(dest, *(const void **)a1, 4 * v16);
    dest = v23;
  }
  v17 = &dest[v15 + 4];
  v18 = 0;
  v19 = ((int32_t)(*(uint32_t *)(a1 + 4) - (int)(uintptr_t)(a2))) >> 2;
  if ( v19 != 0 )
  {
    v18 = 4 * v19;
    v24 = dest;
    v26 = v17;
    memmove(v17, a2, 4 * v19);
    v17 = v26;
    dest = v24;
  }
  v20 = &v17[v18];
  if ( *(uint32_t *)a1 != 0 )
  {
    v22 = dest;
    opDelete(*(void **)a1);
    dest = v22;
  }
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(dest);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v20);
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&dest[v27]);
}

// ----------------------------------------------------------------------------
// Function: sub_6D5F60  (binary VA: 0x6d5f60)
// Original: sub_6D5F60
// ----------------------------------------------------------------------------
void sub_6D5F60(uint32_t *a1)
{
  reinterpret_cast<PhysicsAirplaneContext *>(a1)->PhysicsAirplaneContext::~PhysicsAirplaneContext();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D5FA0  (binary VA: 0x6d5fa0)
// Original: sub_6D5FA0
// ----------------------------------------------------------------------------
void sub_6D5FA0(uint32_t *a1)
{
  reinterpret_cast<PhysicsBoatContext *>(a1)->PhysicsBoatContext::~PhysicsBoatContext();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D5FE0  (binary VA: 0x6d5fe0)
// Original: sub_6D5FE0
// ----------------------------------------------------------------------------
void sub_6D5FE0(uint32_t *a1)
{
  reinterpret_cast<PhysicsBikeContext *>(a1)->PhysicsBikeContext::~PhysicsBikeContext();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D6020  (binary VA: 0x6d6020)
// Original: Preferences::~Preferences() [D0]
// ----------------------------------------------------------------------------
void sub_6D6020(uint32_t *a1)
{
  reinterpret_cast<Preferences *>(a1)->Preferences::~Preferences();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D6070  (binary VA: 0x6d6070)
// Original: sub_6D6070
// ----------------------------------------------------------------------------
void sub_6D6070(void **a1)
{
  reinterpret_cast<WaypointPathFindingEdge *>(a1)->WaypointPathFindingEdge::~WaypointPathFindingEdge();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D60C0  (binary VA: 0x6d60c0)
// Original: sub_6D60C0
// ----------------------------------------------------------------------------
char sub_6D60C0(void *a1_raw, int a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  float v2; // xmm3_4
  float v3; // xmm1_4
  float v4; // xmm2_4
  float v5; // xmm4_4
  unsigned int v6;
  int v7;
  unsigned int v8;
  unsigned int v9;

  v2 = *(float *)(a1 + 128);
  *(float *)(a1 + 132) = v2;
  v3 = v2 - (float)((float)a2 * 0.001f);
  *(float *)(a1 + 128) = v3;
  if ( v3 < 0.0 )
  {
    *(uint32_t *)(a1 + 128) = 0;
    v3 = 0.0;
  }
  v4 = *(float *)(a1 + 140);
  if ( v4 == 0.0 )
  {
LABEL_6:
    if ( v3 > 0.0 )
      return v6;
    goto LABEL_9;
  }
  v5 = *(float *)(a1 + 144);
  v3 = v3 + v4;
  LOBYTE(v6) = v4 >= 0.0;
  *(float *)(a1 + 128) = v3;
  if ( v5 >= 0.0 == v4 >= 0.0 )
  {
    *(float *)(a1 + 144) = v5 - v4;
    goto LABEL_6;
  }
  *(uint32_t *)(a1 + 140) = 0;
  *(uint32_t *)(a1 + 144) = 0;
  if ( v3 > 0.0 )
    return v6;
LABEL_9:
  if ( v2 > 0.0 )
  {
    v7 = *(uint32_t *)(a1 + 148);
    v6 = (unsigned int)(*(uint32_t *)(a1 + 152) - v7) >> 2;
    if ( v6 != 0 )
    {
      v8 = 0;
      v9 = 0;
      do
      {
        ++v9;
        (*(void (**)(uint32_t, int, uint32_t))(**(uint32_t **)(v7 + 4 * v8) + 40))(*(uint32_t *)(v7 + 4 * v8), 16, 0);
        v7 = *(uint32_t *)(a1 + 148);
        v8 = v9;
        v6 = ((int32_t)(*(uint32_t *)(a1 + 152) - v7)) >> 2;
      }
      while ( v9 < v6 );
    }
    *(uint32_t *)(a1 + 152) = v7;
  }
  return v6;
}

// ----------------------------------------------------------------------------
// Function: sub_6D61F0  (binary VA: 0x6d61f0)
// Original: Persistence::BlockString::~BlockString() [D0]
// ----------------------------------------------------------------------------
void sub_6D61F0(char *a1)
{
  reinterpret_cast<Persistence::BlockString *>(a1)->Persistence::BlockString::~BlockString();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D6240  (binary VA: 0x6d6240)
// Original: non-virtual thunk to SaveGame::~SaveGame() [D0]
// ----------------------------------------------------------------------------
int sub_6D6240(int a1)
{
  auto *self = reinterpret_cast<SaveGame *>(static_cast<uintptr_t>(a1) - 8u);
  self->SaveGame::~SaveGame();
  opDelete(self);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D6250  (binary VA: 0x6d6250)
// Original: SaveGame::~SaveGame() [D0]
// ----------------------------------------------------------------------------
void sub_6D6250(uint32_t *a1)
{
  reinterpret_cast<SaveGame *>(a1)->SaveGame::~SaveGame();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D62E0  (binary VA: 0x6d62e0)
// Original: SaveGame::BlockSocialEvent::Read(DataStream*)
// ----------------------------------------------------------------------------
int sub_6D62E0(int a1, int a2)
{
  reinterpret_cast<SaveGame::BlockSocialEvent *>(static_cast<uintptr_t>(a1))->SaveGame::BlockSocialEvent::Read(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D6350  (binary VA: 0x6d6350)
// Original: sub_6D6350
// ----------------------------------------------------------------------------
float * sub_6D6350(int a1, float *a2, float a3, int *a4, float *a5, int a6, int a7)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_6d6350)((uint32_t)a1, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3), (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: sub_6D68E0  (binary VA: 0x6d68e0)
// Original: sub_6D68E0
// ----------------------------------------------------------------------------
int sub_6D68E0(const void *a1, int a2, int a3, int a4)
{
  int result;

  result = a3;
  if ( *(uint32_t *)(a3 + 4) != 6 )
    return G4_VCALL<int>(a2, 8, 3, a3, a4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D6920  (binary VA: 0x6d6920)
// Original: sub_6D6920
// ----------------------------------------------------------------------------
int sub_6D6920(int a1, uint32_t *a2)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef int (**_g4_t_v14)(int);
  typedef uint32_t _g4_t_v15[7];
  typedef uint8_t _g4_t_v16[4];
  typedef int _g4_t_v17;
  typedef uint32_t *_g4_t_v18;
  typedef uint32_t _g4_t_v19[29];
  typedef char _g4_t_v20;
  typedef char _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  enum : size_t {
    _g4_s0 = 304u,
    _g4_s1 = (4u + sizeof(_g4_t_v11)) > _g4_s0 ? (4u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v12)) > _g4_s1 ? (8u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v13)) > _g4_s2 ? (12u + sizeof(_g4_t_v13)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v14)) > _g4_s3 ? (28u + sizeof(_g4_t_v14)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v15)) > _g4_s4 ? (32u + sizeof(_g4_t_v15)) : _g4_s4,
    _g4_s6 = (60u + sizeof(_g4_t_v16)) > _g4_s5 ? (60u + sizeof(_g4_t_v16)) : _g4_s5,
    _g4_s7 = (64u + sizeof(_g4_t_v17)) > _g4_s6 ? (64u + sizeof(_g4_t_v17)) : _g4_s6,
    _g4_s8 = (68u + sizeof(_g4_t_v18)) > _g4_s7 ? (68u + sizeof(_g4_t_v18)) : _g4_s7,
    _g4_s9 = (72u + sizeof(_g4_t_v19)) > _g4_s8 ? (72u + sizeof(_g4_t_v19)) : _g4_s8,
    _g4_s10 = (188u + sizeof(_g4_t_v20)) > _g4_s9 ? (188u + sizeof(_g4_t_v20)) : _g4_s9,
    _g4_s11 = (189u + sizeof(_g4_t_v21)) > _g4_s10 ? (189u + sizeof(_g4_t_v21)) : _g4_s10,
    _g4_s12 = (192u + sizeof(_g4_t_v22)) > _g4_s11 ? (192u + sizeof(_g4_t_v22)) : _g4_s11,
    _g4_s13 = (196u + sizeof(_g4_t_v23)) > _g4_s12 ? (196u + sizeof(_g4_t_v23)) : _g4_s12,
    _g4_s14 = (200u + sizeof(_g4_t_v24)) > _g4_s13 ? (200u + sizeof(_g4_t_v24)) : _g4_s13,
    _g4_s15 = (204u + sizeof(_g4_t_v25)) > _g4_s14 ? (204u + sizeof(_g4_t_v25)) : _g4_s14
  };
  alignas(16) uint8_t _g4_sf[_g4_s15];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 4u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 8u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 12u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 28u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 32u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 60u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 64u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 68u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 72u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 188u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 189u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 192u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 196u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 200u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 204u);

  sub_1900810(v19);
  v19[28] = 0;
  v20 = 0;
  v19[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v14 = (int (**)(int))(uintptr_t)(&off_20AAE6C);
  *(uint32_t *)((char *)&v15[-1] + (uint32_t)*(&off_20AAE6C - 3)) = (uint32_t)(uintptr_t)(&off_20AAE80);
  sub_19119D0((char *)&v15[-1] + (uint32_t)(uintptr_t)(*(v14 - 3)), 0);
  memset(&v15[1], 0, 24);
  v19[0] = (uint32_t)(uintptr_t)(&off_20AAEC0);
  v14 = (int (**)(int))(uintptr_t)(&off_20AAEAC);
  v15[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(v16);
  v17 = 16;
  v15[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v18 = &dword_213B814;
  sub_19119D0(v19, v15);
  v11 = a2[4];
  v12 = a2[3];
  v13 = a2[2];
  v3 = (int)(uintptr_t)(sub_192D8B0(&v14, a2[1]));
  v4 = (int)(uintptr_t)(sub_192D410(v3, " "));
  v5 = (int)(uintptr_t)(sub_192D8B0(v4, v13));
  v6 = (int)(uintptr_t)(sub_192D410(v5, " "));
  v7 = (int)(uintptr_t)(sub_192D8B0(v6, v12));
  v8 = (int)(uintptr_t)(sub_192D410(v7, " "));
  sub_192D8B0(v8, v11);
  sub_1931AF0((uint32_t *)(uintptr_t)a1, (int)(uintptr_t)v15);
  v14 = (int (**)(int))(uintptr_t)(&off_20AAEAC);
  v19[0] = (uint32_t)(uintptr_t)(&off_20AAEC0);
  v15[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  g4_std::string::Destroy(&v18);
  v15[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180(v16);
  v14 = (int (**)(int))(uintptr_t)(&off_20AAE6C);
  *(uint32_t *)((char *)&v15[-1] + (uint32_t)*(&off_20AAE6C - 3)) = (uint32_t)(uintptr_t)(&off_20AAE80);
  v19[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90(v19);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D6B80  (binary VA: 0x6d6b80)
// Original: sub_6D6B80
// ----------------------------------------------------------------------------
int sub_6D6B80(uint32_t *a1, int a2, float *a3, float *a4)
{
  int result;
  float v5; // xmm3_4
  float v6; // xmm0_4
  float v7; // xmm2_4

  result = sub_6BA880(a1, a2, (int)(uintptr_t)(a3), (int)(uintptr_t)(a4));
  v5 = a3[5];
  a4[13] = v5;
  v6 = a3[6];
  a4[14] = v6;
  v7 = a3[7];
  a4[15] = v7;
  a4[13] = (float)((float)(a3[17] * v6) + (float)(a3[16] * v5)) + (float)(a3[18] * v7);
  a4[14] = (float)((float)(a3[21] * v6) + (float)(a3[20] * v5)) + (float)(a3[22] * v7);
  a4[15] = (float)((float)(v6 * a3[25]) + (float)(v5 * a3[24])) + (float)(v7 * a3[26]);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D6C60  (binary VA: 0x6d6c60)
// Original: sub_6D6C60
// ----------------------------------------------------------------------------
int sub_6D6C60(uint32_t *a1, int a2, float *a3, float *a4)
{
  int result;
  float v5; // xmm3_4
  float v6; // xmm0_4
  float v7; // xmm2_4

  result = sub_6BA880(a1, a2, (int)(uintptr_t)(a3), (int)(uintptr_t)(a4));
  v5 = a3[5];
  a4[10] = v5;
  v6 = a3[6];
  a4[11] = v6;
  v7 = a3[7];
  a4[12] = v7;
  a4[10] = (float)((float)(a3[17] * v6) + (float)(a3[16] * v5)) + (float)(a3[18] * v7);
  a4[11] = (float)((float)(a3[21] * v6) + (float)(a3[20] * v5)) + (float)(a3[22] * v7);
  a4[12] = (float)((float)(v6 * a3[25]) + (float)(v5 * a3[24])) + (float)(v7 * a3[26]);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D6D40  (binary VA: 0x6d6d40)
// Original: SaveGame::BlockData::Read(DataStream*)
// ----------------------------------------------------------------------------
int sub_6D6D40(uint32_t *a1, int a2)
{
  auto *self = reinterpret_cast<SaveGame::BlockData *>(a1);
  self->SaveGame::BlockData::Read(reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return self->m_value;
}

// ----------------------------------------------------------------------------
// Function: sub_6D6DA0  (binary VA: 0x6d6da0)
// Original: SaveGame::BlockGiftText::Read(DataStream*)
// ----------------------------------------------------------------------------
int sub_6D6DA0(int a1, int a2)
{
  reinterpret_cast<SaveGame::BlockGiftText *>(static_cast<uintptr_t>(a1))->SaveGame::BlockGiftText::Read(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D6E10  (binary VA: 0x6d6e10)
// Original: SaveGame::BlockGift::Read(DataStream*)
// ----------------------------------------------------------------------------
int sub_6D6E10(int a1, int a2)
{
  reinterpret_cast<SaveGame::BlockGift *>(static_cast<uintptr_t>(a1))->SaveGame::BlockGift::Read(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D6E80  (binary VA: 0x6d6e80)
// Original: Persistence::BlockRaw16::Read(DataStream*)
// ----------------------------------------------------------------------------
int sub_6D6E80(int a1, int a2)
{
  reinterpret_cast<Persistence::BlockRaw16 *>(static_cast<uintptr_t>(a1))->Persistence::BlockRaw16::Read(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D6EF0  (binary VA: 0x6d6ef0)
// Original: Persistence::BlockRaw4::Read(DataStream*)
// ----------------------------------------------------------------------------
int sub_6D6EF0(int a1, int a2)
{
  reinterpret_cast<Persistence::BlockRaw4 *>(static_cast<uintptr_t>(a1))->Persistence::BlockRaw4::Read(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D6F60  (binary VA: 0x6d6f60)
// Original: SaveGame::BlockWorldEvent::Read(DataStream*)
// ----------------------------------------------------------------------------
int sub_6D6F60(int a1, int a2)
{
  reinterpret_cast<SaveGame::BlockWorldEvent *>(static_cast<uintptr_t>(a1))->SaveGame::BlockWorldEvent::Read(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D6FC0  (binary VA: 0x6d6fc0)
// Original: SaveGame::BlockClanEvent::Read(DataStream*)
// ----------------------------------------------------------------------------
int sub_6D6FC0(int a1, int a2)
{
  reinterpret_cast<SaveGame::BlockClanEvent *>(static_cast<uintptr_t>(a1))->SaveGame::BlockClanEvent::Read(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D7020  (binary VA: 0x6d7020)
// Original: SaveGame::BlockMission::Read(DataStream*)
// ----------------------------------------------------------------------------
int sub_6D7020(uint32_t *a1, int a2)
{
  auto *self = reinterpret_cast<SaveGame::BlockMission *>(a1);
  self->SaveGame::BlockMission::Read(reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return self->m_score;
}

// ----------------------------------------------------------------------------
// Function: sub_6D7090  (binary VA: 0x6d7090)
// Original: Persistence::BlockIntPair::Read(DataStream*)
// ----------------------------------------------------------------------------
int sub_6D7090(uint32_t *a1, int a2)
{
  auto *self = reinterpret_cast<Persistence::BlockIntPair *>(a1);
  self->Persistence::BlockIntPair::Read(reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return self->m_second;
}

// ----------------------------------------------------------------------------
// Function: sub_6D70F0  (binary VA: 0x6d70f0)
// Original: Persistence::BlockInt::Read(DataStream*)
// ----------------------------------------------------------------------------
int sub_6D70F0(uint32_t *a1, int a2)
{
  auto *self = reinterpret_cast<Persistence::BlockInt *>(a1);
  self->Persistence::BlockInt::Read(reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return self->m_value;
}

// ----------------------------------------------------------------------------
// Function: sub_6D7150  (binary VA: 0x6d7150)
// Original: SaveGame::BlockV3D::Read(DataStream*)
// ----------------------------------------------------------------------------
void sub_6D7150(int a1, int a2)
{
  reinterpret_cast<SaveGame::BlockV3D *>(static_cast<uintptr_t>(a1))->SaveGame::BlockV3D::Read(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
}

// ----------------------------------------------------------------------------
// Function: sub_6D71C0  (binary VA: 0x6d71c0)
// Original: Persistence::BlockFloat::Read(DataStream*)
// ----------------------------------------------------------------------------
void sub_6D71C0(int a1, int a2)
{
  reinterpret_cast<Persistence::BlockFloat *>(static_cast<uintptr_t>(a1))->Persistence::BlockFloat::Read(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
}

// ----------------------------------------------------------------------------
// Function: sub_6D7220  (binary VA: 0x6d7220)
// Original: Persistence::BlockBool::Read(DataStream*)
// ----------------------------------------------------------------------------
int sub_6D7220(int a1, int a2)
{
  auto *self = reinterpret_cast<Persistence::BlockBool *>(static_cast<uintptr_t>(a1));
  self->Persistence::BlockBool::Read(reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return self->m_value ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D7280  (binary VA: 0x6d7280)
// Original: SaveGame::BlockStockItem2::Read(DataStream*)
// ----------------------------------------------------------------------------
int sub_6D7280(int a1, int a2)
{
  auto *self = reinterpret_cast<SaveGame::BlockStockItem2 *>(static_cast<uintptr_t>(a1));
  self->SaveGame::BlockStockItem2::Read(reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return self->m_bool40 ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D7340  (binary VA: 0x6d7340)
// Original: SaveGame::BlockStockItem::Read(DataStream*)
// ----------------------------------------------------------------------------
int sub_6D7340(int a1, int a2)
{
  auto *self = reinterpret_cast<SaveGame::BlockStockItem *>(static_cast<uintptr_t>(a1));
  self->SaveGame::BlockStockItem::Read(reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return self->m_unlocked ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D73C0  (binary VA: 0x6d73c0)
// Original: Persistence::BlockString::Read(DataStream*)
// ----------------------------------------------------------------------------
void sub_6D73C0(int a1, int a2)
{
  reinterpret_cast<Persistence::BlockString *>(static_cast<uintptr_t>(a1))->Persistence::BlockString::Read(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
}

// ----------------------------------------------------------------------------
// Function: sub_6D7490  (binary VA: 0x6d7490)
// Original: Persistence::SeekBlock(int)
// ----------------------------------------------------------------------------
int sub_6D7490(int a1, int a2)
{
  return reinterpret_cast<Persistence *>(static_cast<uintptr_t>(a1))->Persistence::SeekBlock(a2) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D7590  (binary VA: 0x6d7590)
// Original: SaveGame::BlockData::Write(DataStream*) const
// ----------------------------------------------------------------------------
int sub_6D7590(uint32_t *a1, int a2)
{
  reinterpret_cast<const SaveGame::BlockData *>(a1)->SaveGame::BlockData::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D7610  (binary VA: 0x6d7610)
// Original: sub_6D7610
// ----------------------------------------------------------------------------
int sub_6D7610(const void *a1, const void *a2, int a3, float *a4)
{
  int result;
  float *v5;
  float v6; // xmm0_4
  double v7; // xmm4_8
  float v8; // xmm2_4
  float v9; // xmm0_4
  int64_t v10; // xmm2_8
  __m128 v11;
  float v12; // xmm1_4
  float v13; // xmm2_4
  float v14; // xmm4_4
  float v15; // xmm3_4
  float v16; // xmm6_4
  float v17; // xmm0_4
  double v18; // xmm5_8
  double v19; // xmm6_8
  float v20; // xmm5_4
  unsigned int v21; // xmm5_4
  float v22;
  float v23;
  float v24; // xmm2_4
  float v25; // xmm6_4
  float v26; // xmm5_4
  float v27; // xmm2_4
  float v28; // xmm7_4
  float v29; // xmm3_4
  float v30; // xmm0_4
  float v31; // xmm1_4
  float v32; // xmm2_4
  typedef double _g4_t_v33;
  typedef double _g4_t_v34;
  typedef float _g4_t_v35;
  typedef float _g4_t_v36;
  typedef double _g4_t_v37;
  typedef int _g4_t_v38;
  typedef float _g4_t_v39;
  typedef float _g4_t_v40;
  typedef unsigned int _g4_t_v41;
  typedef unsigned int _g4_t_v42;
  typedef float _g4_t_v43;
  typedef float _g4_t_v44[4];
  typedef float _g4_t_v45[55];
  enum : size_t {
    _g4_s0 = 432u,
    _g4_s1 = (8u + sizeof(_g4_t_v33)) > _g4_s0 ? (8u + sizeof(_g4_t_v33)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v34)) > _g4_s1 ? (8u + sizeof(_g4_t_v34)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v35)) > _g4_s2 ? (16u + sizeof(_g4_t_v35)) : _g4_s2,
    _g4_s4 = (64u + sizeof(_g4_t_v36)) > _g4_s3 ? (64u + sizeof(_g4_t_v36)) : _g4_s3,
    _g4_s5 = (80u + sizeof(_g4_t_v37)) > _g4_s4 ? (80u + sizeof(_g4_t_v37)) : _g4_s4,
    _g4_s6 = (100u + sizeof(_g4_t_v38)) > _g4_s5 ? (100u + sizeof(_g4_t_v38)) : _g4_s5,
    _g4_s7 = (104u + sizeof(_g4_t_v39)) > _g4_s6 ? (104u + sizeof(_g4_t_v39)) : _g4_s6,
    _g4_s8 = (108u + sizeof(_g4_t_v40)) > _g4_s7 ? (108u + sizeof(_g4_t_v40)) : _g4_s7,
    _g4_s9 = (112u + sizeof(_g4_t_v41)) > _g4_s8 ? (112u + sizeof(_g4_t_v41)) : _g4_s8,
    _g4_s10 = (120u + sizeof(_g4_t_v42)) > _g4_s9 ? (120u + sizeof(_g4_t_v42)) : _g4_s9,
    _g4_s11 = (124u + sizeof(_g4_t_v43)) > _g4_s10 ? (124u + sizeof(_g4_t_v43)) : _g4_s10,
    _g4_s12 = (128u + sizeof(_g4_t_v44)) > _g4_s11 ? (128u + sizeof(_g4_t_v44)) : _g4_s11,
    _g4_s13 = (144u + sizeof(_g4_t_v45)) > _g4_s12 ? (144u + sizeof(_g4_t_v45)) : _g4_s12
  };
  alignas(16) uint8_t _g4_sf[_g4_s13];
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 8u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 8u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 16u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 64u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 80u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 100u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 104u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 108u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 112u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 120u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 124u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 128u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 144u);

  result = sub_6634F0((int)(uintptr_t)(v45), (float *)(a3 + 48), (float *)(a3 + 64), (float *)(a3 + 8), (float *)(a3 + 20));
  v5 = *(float **)(a3 + 132);
  if ( v5 != nullptr )
  {
    result = (*(int (**)(uint32_t))(*(uint32_t *)v5 + 12))(*(uint32_t *)(a3 + 132));
    if ( (uint8_t)result != 0 )
    {
      v6 = **(float **)(a3 + 136);
      v7 = -1.0;
      if ( v6 >= 0.0 )
        v7 = 1.0;
      v38 = *(uint32_t *)(a3 + 136);
      v33 = pow(fabs(v6), 1.6180000305175781);
      v41 = *(uint32_t *)(v38 + 8);
      v8 = v33 * v7;
      v39 = v8;
      sub_662870((float *)&v41, -1.5707964f);
      v9 = *(float *)(*(uint32_t *)(a3 + 136) + 12);
      *(double *)&v10 = -1.0;
      if ( v9 >= 0.0 )
        *(double *)&v10 = 1.0;
      v37 = *(double *)&v10;
      v34 = pow(fabs(v9), 1.6180000305175781);
      v11 = _mm_cmple_ss(G4_BITCAST<__m128>(v41), g4_m128_u32(dword_1C7B854));
      v12 = v34 * v37;
      v13 = COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v11, g4_m128_from<__m128>(0xBF800000)), 0) |g4_m128_lane<int32_t>(v11, 0) & 0x3F800000) * v12;
      v14 = v45[38];
      v40 = v45[39];
      v15 = v45[40];
      if ( v13 <= -0.000001f )
        v16 = v5[6];
      else
        v16 = v5[7];
      v17 = *(float *)(a3 + 140);
      v35 = (float)((float)(*(float *)(a3 + 32) * v17) * v13) * v16;
      v36 = (float)((float)(v17 * v5[1]) * *(float *)(a3 + 32)) * (float)-v39;
      v18 = cos(*(float *)LODWORD(v45[35])) * (float)((float)-v39 * v5[2]);
      v19 = -1.0;
      if ( (float)((float)((float)(v45[1] * v45[17]) + (float)(v45[0] * v45[16])) + (float)(v45[2] * v45[18])) >= 0.0 )
        v19 = 1.0;
      v20 = v18 * v19;
      *(float *)&v21 = v20 - *(float *)LODWORD(v45[36]);
      v22 = *(float *)(a3 + 144);
      v43 = 0.0;
      v44[0] = v22;
      v44[1] = v5[3];
      v44[2] = v5[4];
      v23 = v5[5];
      v42 = v21;
      v44[3] = v23;
      sub_6629D0((float *)(a3 + 32), &v42, v44, &v43, 0);
      result = (int)(uintptr_t)(a4);
      v24 = (float)(v40 + v43) - *(float *)(a3 + 144);
      a4[13] = v14;
      a4[14] = v24;
      a4[15] = v15;
      v25 = (float)((float)(*(float *)(a3 + 84) * v24) + (float)(*(float *)(a3 + 68) * v14))
          + (float)(*(float *)(a3 + 100) * v15);
      v26 = (float)(*(float *)(a3 + 88) * v24) + (float)(*(float *)(a3 + 72) * v14);
      v27 = (float)(v24 * *(float *)(a3 + 80)) + (float)(v14 * *(float *)(a3 + 64));
      v28 = *(float *)(a3 + 104) * v15;
      v29 = v15 * *(float *)(a3 + 96);
      a4[5] = v25;
      a4[6] = v26 + v28;
      a4[4] = v27 + v29;
      v30 = v36 * *(float *)(a3 + 96);
      v31 = v35 * *(float *)(a3 + 64);
      v32 = (float)(*(float *)(a3 + 72) * v35) + (float)(*(float *)(a3 + 104) * v36);
      a4[11] = (float)(*(float *)(a3 + 68) * v35) + (float)(*(float *)(a3 + 100) * v36);
      a4[12] = v32;
      a4[10] = v31 + v30;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D7AA0  (binary VA: 0x6d7aa0)
// Original: sub_6D7AA0
// ----------------------------------------------------------------------------
int sub_6D7AA0(const void *a1, const void *a2, int a3, float *a4)
{
  int result;
  float *v5;
  float *v6;
  __m128 v7;
  __m128 v8;
  float v9; // xmm2_4
  __m128 v10;
  float v11; // xmm6_4
  __m128 v12;
  int v13;
  float v14; // xmm6_4
  float v15; // xmm5_4
  float v16; // xmm7_4
  __m128 v17;
  __m128 v18;
  __m128 v19;
  __m128 v20;
  float v21; // xmm6_4
  float v22; // xmm3_4
  float v23; // xmm5_4
  float v24; // xmm6_4
  float v25; // xmm7_4
  float v26; // xmm5_4
  __m128 v27;
  __m128 v28;
  float v29; // xmm6_4
  __m128 v30;
  __m128 v31;
  __m128 v32;
  __m128 v33;
  float v34; // xmm5_4
  bool v35;
  float v36; // xmm5_4
  float v37; // xmm0_4
  float v38; // xmm1_4
  float v39; // xmm4_4
  float v40; // xmm2_4
  float v41; // xmm0_4
  float v42; // xmm4_4
  float v43; // xmm5_4
  float v44; // xmm0_4
  float v45; // xmm2_4
  float v46; // xmm3_4
  float v47; // xmm1_4
  float v48; // xmm0_4
  float v49; // xmm2_4
  float v50; // xmm5_4
  float v51; // xmm5_4
  float v52; // xmm4_4
  __m128 v53;
  typedef double _g4_t_v54;
  typedef float _g4_t_v55;
  typedef float _g4_t_v56;
  typedef float *_g4_t_v57;
  typedef float _g4_t_v58;
  typedef uint32_t _g4_t_v59;
  typedef float _g4_t_v60;
  typedef int32_t _g4_t_v61;
  typedef float _g4_t_v62;
  typedef float _g4_t_v63;
  typedef float _g4_t_v64;
  typedef int _g4_t_v65;
  typedef float _g4_t_v66;
  typedef float _g4_t_v67;
  typedef float _g4_t_v68;
  typedef int _g4_t_v69;
  typedef int _g4_t_v70;
  typedef float _g4_t_v71;
  typedef char _g4_t_v72;
  typedef unsigned int _g4_t_v73;
  typedef float _g4_t_v74;
  typedef float _g4_t_v75;
  typedef float _g4_t_v76;
  typedef float _g4_t_v77;
  typedef int32_t _g4_t_v78;
  typedef float _g4_t_v79;
  typedef float _g4_t_v80[4];
  typedef float _g4_t_v81[55];
  enum : size_t {
    _g4_s0 = 512u,
    _g4_s1 = (8u + sizeof(_g4_t_v54)) > _g4_s0 ? (8u + sizeof(_g4_t_v54)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v55)) > _g4_s1 ? (16u + sizeof(_g4_t_v55)) : _g4_s1,
    _g4_s3 = (96u + sizeof(_g4_t_v56)) > _g4_s2 ? (96u + sizeof(_g4_t_v56)) : _g4_s2,
    _g4_s4 = (140u + sizeof(_g4_t_v57)) > _g4_s3 ? (140u + sizeof(_g4_t_v57)) : _g4_s3,
    _g4_s5 = (148u + sizeof(_g4_t_v58)) > _g4_s4 ? (148u + sizeof(_g4_t_v58)) : _g4_s4,
    _g4_s6 = (152u + sizeof(_g4_t_v59)) > _g4_s5 ? (152u + sizeof(_g4_t_v59)) : _g4_s5,
    _g4_s7 = (152u + sizeof(_g4_t_v60)) > _g4_s6 ? (152u + sizeof(_g4_t_v60)) : _g4_s6,
    _g4_s8 = (156u + sizeof(_g4_t_v61)) > _g4_s7 ? (156u + sizeof(_g4_t_v61)) : _g4_s7,
    _g4_s9 = (156u + sizeof(_g4_t_v62)) > _g4_s8 ? (156u + sizeof(_g4_t_v62)) : _g4_s8,
    _g4_s10 = (164u + sizeof(_g4_t_v63)) > _g4_s9 ? (164u + sizeof(_g4_t_v63)) : _g4_s9,
    _g4_s11 = (168u + sizeof(_g4_t_v64)) > _g4_s10 ? (168u + sizeof(_g4_t_v64)) : _g4_s10,
    _g4_s12 = (172u + sizeof(_g4_t_v65)) > _g4_s11 ? (172u + sizeof(_g4_t_v65)) : _g4_s11,
    _g4_s13 = (172u + sizeof(_g4_t_v66)) > _g4_s12 ? (172u + sizeof(_g4_t_v66)) : _g4_s12,
    _g4_s14 = (172u + sizeof(_g4_t_v67)) > _g4_s13 ? (172u + sizeof(_g4_t_v67)) : _g4_s13,
    _g4_s15 = (172u + sizeof(_g4_t_v68)) > _g4_s14 ? (172u + sizeof(_g4_t_v68)) : _g4_s14,
    _g4_s16 = (176u + sizeof(_g4_t_v69)) > _g4_s15 ? (176u + sizeof(_g4_t_v69)) : _g4_s15,
    _g4_s17 = (184u + sizeof(_g4_t_v70)) > _g4_s16 ? (184u + sizeof(_g4_t_v70)) : _g4_s16,
    _g4_s18 = (184u + sizeof(_g4_t_v71)) > _g4_s17 ? (184u + sizeof(_g4_t_v71)) : _g4_s17,
    _g4_s19 = (184u + sizeof(_g4_t_v72)) > _g4_s18 ? (184u + sizeof(_g4_t_v72)) : _g4_s18,
    _g4_s20 = (188u + sizeof(_g4_t_v73)) > _g4_s19 ? (188u + sizeof(_g4_t_v73)) : _g4_s19,
    _g4_s21 = (188u + sizeof(_g4_t_v74)) > _g4_s20 ? (188u + sizeof(_g4_t_v74)) : _g4_s20,
    _g4_s22 = (188u + sizeof(_g4_t_v75)) > _g4_s21 ? (188u + sizeof(_g4_t_v75)) : _g4_s21,
    _g4_s23 = (188u + sizeof(_g4_t_v76)) > _g4_s22 ? (188u + sizeof(_g4_t_v76)) : _g4_s22,
    _g4_s24 = (196u + sizeof(_g4_t_v77)) > _g4_s23 ? (196u + sizeof(_g4_t_v77)) : _g4_s23,
    _g4_s25 = (200u + sizeof(_g4_t_v78)) > _g4_s24 ? (200u + sizeof(_g4_t_v78)) : _g4_s24,
    _g4_s26 = (204u + sizeof(_g4_t_v79)) > _g4_s25 ? (204u + sizeof(_g4_t_v79)) : _g4_s25,
    _g4_s27 = (208u + sizeof(_g4_t_v80)) > _g4_s26 ? (208u + sizeof(_g4_t_v80)) : _g4_s26,
    _g4_s28 = (224u + sizeof(_g4_t_v81)) > _g4_s27 ? (224u + sizeof(_g4_t_v81)) : _g4_s27
  };
  alignas(16) uint8_t _g4_sf[_g4_s28];
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 8u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 16u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 96u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 140u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 148u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 152u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 152u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 156u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 156u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 164u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 168u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 172u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 172u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 172u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 172u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 176u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 184u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 184u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 184u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 188u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 188u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 188u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 188u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 196u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 200u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 204u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 208u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 224u);

  result = sub_6634F0((int)(uintptr_t)(v81), (float *)(a3 + 48), (float *)(a3 + 64), (float *)(a3 + 8), (float *)(a3 + 20));
  v5 = *(float **)(a3 + 132);
  if ( v5 == nullptr )
    return result;
  result = (*(int (**)(uint32_t))(*(uint32_t *)v5 + 12))(*(uint32_t *)(a3 + 132));
  if ( (uint8_t)result == 0 )
    return result;
  *(uint32_t *)LODWORD(v81[42]) = *(uint32_t *)(a3 + 160);
  v6 = *(float **)(a3 + 136);
  v58 = *v6;
  v77 = v6[2];
  sub_662870(&v77, -1.5707964f);
  v69 = *(uint32_t *)(a3 + 136);
  v54 = cos(v77);
g4_m128_raw(v8) = *(uint64_t *)&v54;
  *(double *)g4_m128_ptr<uint64_t>(v8) = v54 * *(float *)(v69 + 12);
g4_m128_lane<int32_t>(v7, 0) = 0;
  v64 = v81[38];
g4_m128_lane<float>(v8, 0) = *(double *)g4_m128_ptr<uint64_t>(v8);
  v9 = v81[39];
  v63 = v81[40];
  if (g4_m128_lane<float>(v8, 0) < 0.0 )
  {
    v11 = -1.0;
g4_m128_raw(v10) = 0x3F800000u;
  }
  else
  {
g4_m128_raw(v10) = 0x3F800000u;
    v11 = 1.0;
  }
  v12 = _mm_and_ps(v8, g4_m128_u32(0x7FFFFFFFu));
g4_m128_lane<float>(v12, 0) = (float)(fminf(fmaxf(g4_m128_lane<float>(v12, 0) - *(float *)(a3 + 148), 0.0),g4_m128_lane<float>(v10, 0)) * v11)
                  / (float)(g4_m128_lane<float>(v10, 0) - *(float *)(a3 + 148));
  if (g4_m128_lane<float>(v12, 0) <= -0.000001f )
  {
    v70 = 0;
    v73 = 0;
    v13 = 0;
LABEL_7:
    v14 = v5[v13 + 11];
    result = LODWORD(v81[47]);
    if ( (float)(*(float *)LODWORD(v81[47]) + v5[10]) < 0.000001f )
    {
      v50 = *(float *)(v69 + 4);
      if ( v13 == 0 )
        v50 = -v50;
      v15 = (float)((float)(fminf(fmaxf(v50, 0.0),g4_m128_lane<float>(v10, 0)) +g4_m128_lane<float>(v10, 0)) * 0.5) * v14;
    }
    else
    {
      v15 = 0.0;
      v65 = *(uint32_t *)(a3 + 172);
      if ( ((int32_t)(*(uint32_t *)(a3 + 176) - v65)) >> 3 > v73 )
      {
        v16 =g4_m128_lane<float>(v10, 0) - fminf(fmaxf(*(float *)(v70 + v65) / *(float *)(v70 + v65 + 4), 0.0),g4_m128_lane<float>(v10, 0));
        v15 = fminf(fmaxf(v16 + v16, 0.0),g4_m128_lane<float>(v10, 0)) * v14;
      }
    }
    v74 = fabs(*(float *)LODWORD(v81[35]));
    if ( v74 > v5[v13 + 13]
      && (v17 = _mm_cmplt_ss(v12, v7),
          v61 =g4_m128_lane<int32_t>(v17, 0),
          v59 =g4_m128_lane<uint32_t>(_mm_andnot_ps(v17, v10), 0),
          LODWORD(v66) = v59 |g4_m128_lane<int32_t>(v17, 0) & 0xBF800000,
          v18 = _mm_cmplt_ss(G4_BITCAST<__m128>((unsigned int)*(uint32_t *)LODWORD(v81[35])), v7),
          v66 == COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v18, v10), 0) |g4_m128_lane<int32_t>(v18, 0) & 0xBF800000)) )
    {
      v19 = _mm_cmplt_ss(G4_BITCAST<__m128>((unsigned int)*(uint32_t *)LODWORD(v81[41])), v7);
      v75 = fminf(fmaxf((float)(v74 - v5[v13 + 13]) / v5[v13 + 15], 0.0),g4_m128_lane<float>(v10, 0));
      v71 = *(float *)(a3 + 32);
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(g4_m128_lane<float>(_mm_andnot_ps(v19, v10), 0)) |g4_m128_lane<int32_t>(v19, 0) & 0xBF800000) == COERCE_FLOAT(v59 | v61 & 0xBF800000) )
        v67 = (float)(*(float *)LODWORD(v81[41]) / v71) * 0.8f;
      else
        v67 = 0.0;
      v20 = _mm_cmplt_ss(v12, v7);
      v15 = (float)(v15 * (float)(g4_m128_lane<float>(v10, 0) - v75))
          - (float)((float)((float)(COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v20, v10), 0) |g4_m128_lane<int32_t>(v20, 0) & 0xBF800000)
                                  * v67)
                          + (float)(0.1f * v15))
                  * v75);
    }
    else
    {
      v71 = *(float *)(a3 + 32);
    }
    v21 = *(float *)(a3 + 140);
    v76 = 0.0;
    v22 = (float)((float)(g4_m128_lane<float>(v12, 0) * v21) * v15) * v71;
    if ( v13 == 1 )
      v76 = (float)((float)-*(float *)LODWORD(v81[43]) * (float)(v21 * 10.0)) * v71;
    goto LABEL_19;
  }
  if (g4_m128_lane<float>(v12, 0) >= 0.000001f )
  {
    v70 = 8;
    v73 = 1;
    v13 = 1;
    goto LABEL_7;
  }
  result = LODWORD(v81[47]);
  v22 = 0.0;
  v76 = 0.0;
LABEL_19:
  if ( *(uint8_t *)(a3 + 168) != 0 || *(uint8_t *)(v69 + 36) == 0 )
  {
    v23 = *(float *)(a3 + 152) + -1.0;
    v24 = v5[8];
    v25 = v5[7];
    v80[0] = *(float *)LODWORD(v81[42]);
    v80[1] = v5[6];
    v68 = v24;
    v26 = (float)(v23 * fabs(v58)) +g4_m128_lane<float>(v10, 0);
    v62 = v5[4];
    v80[2] = v25 * v26;
    v80[3] = v26 * v24;
    v60 = v25 * v26;
    v57 = (float *)LODWORD(v81[42]);
    v55 = v81[39];
    v56 = fmaxf(fabs(*(float *)result) / v5[5], 0.0);
g4_m128_raw(v28) = LODWORD(v56);
g4_m128_lane<int32_t>(v27, 0) = 0;
    *(double *)g4_m128_ptr<uint64_t>(v28) = (float)((float)((float)(fminf(v56,g4_m128_lane<float>(v10, 0)) * (float)(v62 - v5[3])) + v5[3])
                                    * fminf(fmaxf((float)-v58 * *(float *)(a3 + 152), -1.0),g4_m128_lane<float>(v10, 0)))
                            * cos(*(float *)LODWORD(v81[35]));
g4_m128_lane<float>(v28, 0) = *(double *)g4_m128_ptr<uint64_t>(v28);
g4_m128_lane<float>(v28, 0) =g4_m128_lane<float>(v28, 0) - *(float *)LODWORD(v81[36]);
    v78 =g4_m128_lane<int32_t>(v28, 0);
    v29 = fabs(g4_m128_lane<float>(v28, 0));
    if ( fabs(*v57) < 0.08726646f
      || v29 < 0.13962634f
      || (v30 = _mm_cmplt_ss(v28, v27),
          v31 = _mm_cmplt_ss(g4_m128_u32(*(unsigned int *)v57), v27),
          COERCE_FLOAT(COERCE_UNSIGNED_INT(g4_m128_lane<float>(_mm_andnot_ps(v30,g4_m128_lane<uint32_t>(G4_BITCAST<__m128>(v10), 0)), 0)) |g4_m128_lane<int32_t>(v30, 0) & 0xBF800000) == COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v31,g4_m128_lane<uint32_t>(G4_BITCAST<__m128>(v10), 0)), 0) |g4_m128_lane<int32_t>(v31, 0) & 0xBF800000)) )
    {
      v72 = 0;
    }
    else
    {
      v72 = 1;
      v80[3] = v60;
    }
    if ( v29 >= 0.000001f
      && (float)(fabs(*(float *)LODWORD(v81[36])) - v5[3]) >= 0.000001f
      && (v32 = _mm_cmplt_ss(G4_BITCAST<__m128>((unsigned int)*(uint32_t *)LODWORD(v81[36])), v27),
          v33 = _mm_cmplt_ss(g4_m128_u32(*(unsigned int *)v57), v27),
          LODWORD(v34) =g4_m128_lane<uint32_t>(_mm_andnot_ps(v33,g4_m128_lane<uint32_t>(G4_BITCAST<__m128>(v10), 0)), 0) |g4_m128_lane<int32_t>(v33, 0) & 0xBF800000,
          COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v32,g4_m128_lane<uint32_t>(G4_BITCAST<__m128>(v10), 0)), 0) |g4_m128_lane<int32_t>(v32, 0) & 0xBF800000) == v34)
      && fabs(v58) >= 0.500001f )
    {
      v53 = _mm_cmplt_ss(g4_m128_from<__m128>(LODWORD(v58)), v27);
      v35 = COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v53,g4_m128_lane<uint32_t>(G4_BITCAST<__m128>(v10), 0)), 0) |g4_m128_lane<int32_t>(v53, 0) & 0xBF800000) == v34;
    }
    else
    {
      v35 = false;
    }
    if ( v72 == 0 && v35 )
    {
      v36 = fminf(fmaxf((float)(fabs(*(float *)LODWORD(v81[36])) - v5[3]) / (float)(v62 - v5[3]), 0.0),g4_m128_lane<float>(v10, 0));
      v80[3] = (float)((float)(g4_m128_lane<float>(v10, 0) - v36) * v68) + (float)(v36 * v5[9]);
    }
    v79 = 0.0;
    sub_6629D0((float *)(a3 + 32), (unsigned int *)&v78, v80, &v79, 0);
    v9 = (float)(v55 + (float)(0.99f * v79)) - *(float *)LODWORD(v81[42]);
    result = LODWORD(v81[47]);
  }
  v37 = v5[2];
  if ( (float)(*(float *)result - v37) >= 0.000001f )
  {
    v51 = v81[44];
    v52 = v81[46];
    a4[1] = (float)((float)(*(float *)(a3 + 80) * v37) + (float)(*(float *)(a3 + 64) * v81[44]))
          + (float)(*(float *)(a3 + 96) * v81[46]);
    a4[2] = (float)((float)(*(float *)(a3 + 84) * v37) + (float)(*(float *)(a3 + 68) * v51))
          + (float)(*(float *)(a3 + 100) * v52);
    a4[3] = (float)((float)(v37 * *(float *)(a3 + 88)) + (float)(v51 * *(float *)(a3 + 72)))
          + (float)(v52 * *(float *)(a3 + 104));
  }
  a4[12] = v63;
  a4[10] = v64;
  a4[11] = v9;
  v38 = (float)((float)(*(float *)(a3 + 100) * v63) + (float)(v64 * *(float *)(a3 + 68)))
      + (float)(*(float *)(a3 + 84) * v9);
  v39 = *(float *)(a3 + 88) * v9;
  v40 = v9 * *(float *)(a3 + 80);
  v41 = (float)((float)(*(float *)(a3 + 104) * v63) + (float)(v64 * *(float *)(a3 + 72))) + v39;
  v42 = *(float *)(a3 + 96) * v63;
  v43 = v64 * *(float *)(a3 + 64);
  a4[5] = v38;
  a4[6] = v41;
  a4[4] = (float)(v42 + v43) + v40;
  v44 = *(float *)(a3 + 68) * v22;
  v45 = *(float *)(a3 + 72) * v22;
  v46 = v22 * *(float *)(a3 + 64);
  v47 = (float)(v76 * *(float *)(a3 + 100)) + v44;
  v48 = (float)(v76 * *(float *)(a3 + 104)) + v45;
  v49 = v76 * *(float *)(a3 + 96);
  a4[8] = v47;
  a4[9] = v48;
  a4[7] = v49 + v46;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D8570  (binary VA: 0x6d8570)
// Original: SaveGame::BlockClanEvent::Write(DataStream*) const
// ----------------------------------------------------------------------------
int sub_6D8570(uint32_t *a1, int a2)
{
  reinterpret_cast<const SaveGame::BlockClanEvent *>(a1)->SaveGame::BlockClanEvent::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D85F0  (binary VA: 0x6d85f0)
// Original: SaveGame::BlockWorldEvent::Write(DataStream*) const
// ----------------------------------------------------------------------------
int sub_6D85F0(uint32_t *a1, int a2)
{
  reinterpret_cast<const SaveGame::BlockWorldEvent *>(a1)->SaveGame::BlockWorldEvent::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D8670  (binary VA: 0x6d8670)
// Original: SaveGame::BlockSocialEvent::Write(DataStream*) const
// ----------------------------------------------------------------------------
int sub_6D8670(uint32_t *a1, int a2)
{
  reinterpret_cast<const SaveGame::BlockSocialEvent *>(a1)->SaveGame::BlockSocialEvent::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D86F0  (binary VA: 0x6d86f0)
// Original: SaveGame::BlockGiftText::Write(DataStream*) const
// ----------------------------------------------------------------------------
int sub_6D86F0(uint32_t *a1, int a2)
{
  reinterpret_cast<const SaveGame::BlockGiftText *>(a1)->SaveGame::BlockGiftText::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D8770  (binary VA: 0x6d8770)
// Original: SaveGame::BlockGift::Write(DataStream*) const
// ----------------------------------------------------------------------------
int sub_6D8770(uint32_t *a1, int a2)
{
  reinterpret_cast<const SaveGame::BlockGift *>(a1)->SaveGame::BlockGift::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D87F0  (binary VA: 0x6d87f0)
// Original: Persistence::BlockRaw16::Write(DataStream*) const
// ----------------------------------------------------------------------------
int sub_6D87F0(uint32_t *a1, int a2)
{
  reinterpret_cast<const Persistence::BlockRaw16 *>(a1)->Persistence::BlockRaw16::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D8870  (binary VA: 0x6d8870)
// Original: Persistence::BlockRaw4::Write(DataStream*) const
// ----------------------------------------------------------------------------
int sub_6D8870(uint32_t *a1, int a2)
{
  reinterpret_cast<const Persistence::BlockRaw4 *>(a1)->Persistence::BlockRaw4::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D88F0  (binary VA: 0x6d88f0)
// Original: SaveGame::BlockMission::Write(DataStream*) const
// ----------------------------------------------------------------------------
int sub_6D88F0(uint32_t *a1, int a2)
{
  reinterpret_cast<const SaveGame::BlockMission *>(a1)->SaveGame::BlockMission::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D8980  (binary VA: 0x6d8980)
// Original: Persistence::BlockIntPair::Write(DataStream*) const
// ----------------------------------------------------------------------------
int sub_6D8980(uint32_t *a1, int a2)
{
  reinterpret_cast<const Persistence::BlockIntPair *>(a1)->Persistence::BlockIntPair::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D8A00  (binary VA: 0x6d8a00)
// Original: Persistence::BlockInt::Write(DataStream*) const
// ----------------------------------------------------------------------------
int sub_6D8A00(uint32_t *a1, int a2)
{
  reinterpret_cast<const Persistence::BlockInt *>(a1)->Persistence::BlockInt::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D8A70  (binary VA: 0x6d8a70)
// Original: Persistence::BlockHashMap::Write(DataStream*) const
// ----------------------------------------------------------------------------
uint32_t * sub_6D8A70(uint32_t *a1, int a2)
{
  reinterpret_cast<const Persistence::BlockHashMap *>(a1)->Persistence::BlockHashMap::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_6D8B20  (binary VA: 0x6d8b20)
// Original: SaveGame::BlockV3D::Write(DataStream*) const
// ----------------------------------------------------------------------------
int sub_6D8B20(uint32_t *a1, int a2)
{
  reinterpret_cast<const SaveGame::BlockV3D *>(a1)->SaveGame::BlockV3D::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D8BB0  (binary VA: 0x6d8bb0)
// Original: Persistence::BlockFloat::Write(DataStream*) const
// ----------------------------------------------------------------------------
int sub_6D8BB0(uint32_t *a1, int a2)
{
  reinterpret_cast<const Persistence::BlockFloat *>(a1)->Persistence::BlockFloat::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D8C20  (binary VA: 0x6d8c20)
// Original: Persistence::BlockBool::Write(DataStream*) const
// ----------------------------------------------------------------------------
int sub_6D8C20(int a1, int a2)
{
  reinterpret_cast<const Persistence::BlockBool *>(static_cast<uintptr_t>(a1))->Persistence::BlockBool::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D8C90  (binary VA: 0x6d8c90)
// Original: Persistence::BlockString::Write(DataStream*) const
// ----------------------------------------------------------------------------
int sub_6D8C90(uint32_t *a1, int a2)
{
  reinterpret_cast<const Persistence::BlockString *>(a1)->Persistence::BlockString::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D8D20  (binary VA: 0x6d8d20)
// Original: SaveGame::BlockStockItem2::Write(DataStream*) const
// ----------------------------------------------------------------------------
int sub_6D8D20(int a1, int a2)
{
  reinterpret_cast<const SaveGame::BlockStockItem2 *>(static_cast<uintptr_t>(a1))->SaveGame::BlockStockItem2::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D8E20  (binary VA: 0x6d8e20)
// Original: SaveGame::BlockStockItem::Write(DataStream*) const
// ----------------------------------------------------------------------------
int sub_6D8E20(int a1, int a2)
{
  reinterpret_cast<const SaveGame::BlockStockItem *>(static_cast<uintptr_t>(a1))->SaveGame::BlockStockItem::Write(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D8EC0  (binary VA: 0x6d8ec0)
// Original: sub_6D8EC0
// ----------------------------------------------------------------------------
int sub_6D8EC0(uint32_t *a1, const char **a2)
{
  unsigned int v2;
  const char *v4;
  const char *i;
  int v6;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v9;
  int *v10;
  uint32_t *v11;
  int v12;
  uint32_t *v13;
  void *v14;
  int *v15;
  int v17;
  uint32_t *v18;
  uint32_t *v19;
  g4_cxa_guard_t *v20;

  v2 = 0;
  v4 = *a2;
  for ( i = &v4[strlen(*a2)]; v4 != i; v2 ^= (v2 << 6) + ((unsigned int)(v2) >> 2) - 1640531527 + v6 )
    v6 = *v4++;
  if ( a1[8] == v2 )
    v2 = 0;
  v7 = (uint32_t *)a1[4];
  v8 = a1 + 3;
  v9 = a1 + 3;
  if ( v7 != nullptr )
  {
    do
    {
      while ( v7[4] >= v2 )
      {
        v9 = v7;
        v7 = (uint32_t *)v7[2];
        if ( v7 == nullptr )
          goto LABEL_10;
      }
      v7 = (uint32_t *)v7[3];
    }
    while ( v7 != nullptr );
LABEL_10:
    if ( v8 == v9 )
    {
      v9 = a1 + 3;
    }
    else if ( v2 < v9[4] )
    {
      v9 = a1 + 3;
    }
  }
  if ( byte_20D5C00 == 0 )
  {
    v17 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5C00);
    v8 = a1 + 3;
    if ( v17 != 0 )
    {
      sub_76C650(&dword_20D5C20);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5C00);
      __cxa_atexit((void (*)(void *))sub_76F420, &dword_20D5C20, &unk_20D1280);
      v8 = a1 + 3;
    }
  }
  v10 = nullptr;
  v18 = v8;
  if ( byte_20D5C24 == 0 )
    v10 = (int *)(&dword_20D5C20);
  glf::Mutex::Lock((glf::Mutex::Self *)(v10 + 3));
  v11 = v18;
  if ( v18 != v9 )
  {
    v12 = v9[5];
    v20 = (g4_cxa_guard_t *)v9[6];
    if ( v12 != 0 )
    {
      G4_VCALL<void>(v12, 4);
      v11 = v18;
    }
    if ( v20 != nullptr )
    {
      v19 = v11;
      G4_VCALL<void>(v20, 4);
      v11 = v19;
    }
    v13 = &a1[2 * (v2 != 0) + 8];
    v13[1] = 0;
    v13[2] = 0;
    v14 = (void *)sub_1904AE0(v9, v11);
    opDelete(v14);
    --a1[7];
  }
  if ( byte_20D5C00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5C00) != 0 )
  {
    sub_76C650(&dword_20D5C20);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5C00);
    __cxa_atexit((void (*)(void *))sub_76F420, &dword_20D5C20, &unk_20D1280);
  }
  v15 = nullptr;
  if ( byte_20D5C24 == 0 )
    v15 = (int *)(&dword_20D5C20);
  return glf::Mutex::Unlock((glf::Mutex::Self *)(v15 + 3));
}

// ----------------------------------------------------------------------------
// Function: sub_6D90F0  (binary VA: 0x6d90f0)
// Original: sub_6D90F0
// ----------------------------------------------------------------------------
void sub_6D90F0(void *a1)
{
  reinterpret_cast<NavMesh *>(a1)->NavMesh::~NavMesh();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D9190  (binary VA: 0x6d9190)
// Original: sub_6D9190
// ----------------------------------------------------------------------------
char sub_6D9190(int a1, float *a2, float a3, int *a4, float *a5, int a6, int a7)
{
  return (char)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_6d9190)((uint32_t)a1, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3), (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: sub_6DA790  (binary VA: 0x6da790)
// Original: sub_6DA790
// ----------------------------------------------------------------------------
int sub_6DA790(const void *a1, const void *a2, int a3, void *a4_raw)
{
  uint8_t *a4 = static_cast<uint8_t *>(a4_raw);
  int result;
  int v5;
  float v6; // xmm0_4
  float v7; // xmm3_4
  double v8; // xmm0_8
  float v9; // xmm3_4
  __m128 v10;
  float v11; // xmm3_4
  __m128 v12;
  float v13; // xmm2_4
  __m128 v14;
  float v15; // xmm1_4
  float v16; // xmm2_4
  float v17; // xmm3_4
  __m128 v18;
  __m128 v19;
  float v20; // xmm2_4
  float v21; // xmm3_4
  float v22; // xmm1_4
  float v23; // xmm4_4
  float v24; // xmm7_4
  float v25; // xmm4_4
  __m128 v26;
  __m128 v27;
  float v28; // xmm5_4
  float v29; // xmm6_4
  __m128 v30;
  __m128 v31;
  float v32; // xmm2_4
  __m128 v33;
  __m128 v34;
  __m128 v35;
  float v36; // xmm1_4
  float v37; // xmm4_4
  float v38; // xmm2_4
  float v39; // xmm7_4
  float v40; // xmm4_4
  float v41; // xmm3_4
  float v42; // xmm5_4
  float v43; // xmm2_4
  float v44; // xmm1_4
  float v45; // xmm6_4
  float v46; // xmm1_4
  float v47; // xmm1_4
  float v48; // xmm6_4
  float v49; // xmm7_4
  float v50; // xmm5_4
  float v51; // xmm2_4
  float v52; // xmm7_4
  float v53; // xmm1_4
  float v54; // xmm4_4
  __m128 v55;
  __m128 v56;
  float v57; // xmm0_4
  __m128d v58;
  __m128d v59;
  __m128 v60;
  __m128 v61;
  float v62; // xmm0_4
  float v63; // xmm2_4
  float v64; // xmm4_4
  float v65; // xmm5_4
  __m128 v66;
  __m128 v67;
  __m128 v68;
  __m128 v69;
  float v70; // xmm2_4
  __m128 v71;
  __m128 v72;
  float v73; // xmm5_4
  float v74; // xmm4_4
  float v75; // xmm0_4
  float v76; // xmm4_4
  float v77; // xmm0_4
  float v78; // xmm5_4
  float v79; // xmm2_4
  unsigned int v80; // xmm3_4
  bool v81;
  float v82; // xmm3_4
  float v83; // xmm3_4
  float v84; // xmm5_4
  float v85; // xmm7_4
  float v86; // xmm4_4
  float v87; // xmm3_4
  float v88; // xmm6_4
  float v89; // xmm5_4
  float v90; // xmm4_4
  float v91; // xmm7_4
  float v92; // xmm0_4
  float v93; // xmm0_4
  float v94; // xmm1_4
  float v95; // xmm2_4
  uint8_t v96;
  float v97; // xmm3_4
  typedef double _g4_t_v98;
  typedef double _g4_t_v99;
  typedef double _g4_t_v100;
  typedef float *_g4_t_v101;
  typedef float _g4_t_v102;
  typedef float _g4_t_v103;
  typedef float _g4_t_v104;
  typedef float _g4_t_v105;
  typedef float _g4_t_v106;
  typedef float _g4_t_v107;
  typedef float _g4_t_v108;
  typedef float _g4_t_v109;
  typedef float _g4_t_v110;
  typedef float _g4_t_v111;
  typedef float _g4_t_v112;
  typedef float _g4_t_v113;
  typedef float _g4_t_v114;
  typedef float _g4_t_v115;
  typedef float _g4_t_v116;
  typedef float _g4_t_v117;
  typedef bool _g4_t_v118;
  typedef char _g4_t_v119;
  typedef uint8_t _g4_t_v120;
  typedef float _g4_t_v121;
  typedef float _g4_t_v122;
  typedef float _g4_t_v123;
  typedef float _g4_t_v124;
  typedef float _g4_t_v125;
  typedef float _g4_t_v126;
  typedef float _g4_t_v127;
  typedef float _g4_t_v128;
  typedef float _g4_t_v129;
  typedef float _g4_t_v130;
  typedef float _g4_t_v131;
  typedef float _g4_t_v132;
  typedef double _g4_t_v133;
  typedef float _g4_t_v134;
  typedef double _g4_t_v135;
  typedef float _g4_t_v136;
  typedef float _g4_t_v137;
  typedef double _g4_t_v138;
  typedef float _g4_t_v139;
  typedef float _g4_t_v140;
  typedef float _g4_t_v141;
  typedef float _g4_t_v142;
  typedef float _g4_t_v143;
  typedef float _g4_t_v144;
  typedef float _g4_t_v145;
  typedef double _g4_t_v146;
  typedef double _g4_t_v147;
  typedef float *_g4_t_v148;
  typedef int _g4_t_v149;
  typedef float _g4_t_v150;
  typedef float _g4_t_v151;
  typedef float _g4_t_v152;
  typedef float _g4_t_v153;
  typedef float _g4_t_v154;
  typedef float _g4_t_v155;
  typedef float _g4_t_v156;
  typedef float _g4_t_v157;
  typedef float _g4_t_v158;
  typedef unsigned int _g4_t_v159;
  typedef float _g4_t_v160;
  typedef unsigned int _g4_t_v161[4];
  typedef float _g4_t_v162;
  typedef float _g4_t_v163;
  typedef float _g4_t_v164;
  typedef float _g4_t_v165;
  typedef float _g4_t_v166;
  typedef float _g4_t_v167;
  typedef float _g4_t_v168;
  typedef float _g4_t_v169;
  typedef float _g4_t_v170;
  typedef float _g4_t_v171;
  typedef float _g4_t_v172[55];
  enum : size_t {
    _g4_s0 = 592u,
    _g4_s1 = (0u + sizeof(_g4_t_v98)) > _g4_s0 ? (0u + sizeof(_g4_t_v98)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v99)) > _g4_s1 ? (0u + sizeof(_g4_t_v99)) : _g4_s1,
    _g4_s3 = (0u + sizeof(_g4_t_v100)) > _g4_s2 ? (0u + sizeof(_g4_t_v100)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v101)) > _g4_s3 ? (12u + sizeof(_g4_t_v101)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v102)) > _g4_s4 ? (12u + sizeof(_g4_t_v102)) : _g4_s4,
    _g4_s6 = (80u + sizeof(_g4_t_v103)) > _g4_s5 ? (80u + sizeof(_g4_t_v103)) : _g4_s5,
    _g4_s7 = (100u + sizeof(_g4_t_v104)) > _g4_s6 ? (100u + sizeof(_g4_t_v104)) : _g4_s6,
    _g4_s8 = (104u + sizeof(_g4_t_v105)) > _g4_s7 ? (104u + sizeof(_g4_t_v105)) : _g4_s7,
    _g4_s9 = (108u + sizeof(_g4_t_v106)) > _g4_s8 ? (108u + sizeof(_g4_t_v106)) : _g4_s8,
    _g4_s10 = (108u + sizeof(_g4_t_v107)) > _g4_s9 ? (108u + sizeof(_g4_t_v107)) : _g4_s9,
    _g4_s11 = (112u + sizeof(_g4_t_v108)) > _g4_s10 ? (112u + sizeof(_g4_t_v108)) : _g4_s10,
    _g4_s12 = (112u + sizeof(_g4_t_v109)) > _g4_s11 ? (112u + sizeof(_g4_t_v109)) : _g4_s11,
    _g4_s13 = (116u + sizeof(_g4_t_v110)) > _g4_s12 ? (116u + sizeof(_g4_t_v110)) : _g4_s12,
    _g4_s14 = (116u + sizeof(_g4_t_v111)) > _g4_s13 ? (116u + sizeof(_g4_t_v111)) : _g4_s13,
    _g4_s15 = (120u + sizeof(_g4_t_v112)) > _g4_s14 ? (120u + sizeof(_g4_t_v112)) : _g4_s14,
    _g4_s16 = (120u + sizeof(_g4_t_v113)) > _g4_s15 ? (120u + sizeof(_g4_t_v113)) : _g4_s15,
    _g4_s17 = (124u + sizeof(_g4_t_v114)) > _g4_s16 ? (124u + sizeof(_g4_t_v114)) : _g4_s16,
    _g4_s18 = (124u + sizeof(_g4_t_v115)) > _g4_s17 ? (124u + sizeof(_g4_t_v115)) : _g4_s17,
    _g4_s19 = (128u + sizeof(_g4_t_v116)) > _g4_s18 ? (128u + sizeof(_g4_t_v116)) : _g4_s18,
    _g4_s20 = (128u + sizeof(_g4_t_v117)) > _g4_s19 ? (128u + sizeof(_g4_t_v117)) : _g4_s19,
    _g4_s21 = (133u + sizeof(_g4_t_v118)) > _g4_s20 ? (133u + sizeof(_g4_t_v118)) : _g4_s20,
    _g4_s22 = (134u + sizeof(_g4_t_v119)) > _g4_s21 ? (134u + sizeof(_g4_t_v119)) : _g4_s21,
    _g4_s23 = (135u + sizeof(_g4_t_v120)) > _g4_s22 ? (135u + sizeof(_g4_t_v120)) : _g4_s22,
    _g4_s24 = (136u + sizeof(_g4_t_v121)) > _g4_s23 ? (136u + sizeof(_g4_t_v121)) : _g4_s23,
    _g4_s25 = (136u + sizeof(_g4_t_v122)) > _g4_s24 ? (136u + sizeof(_g4_t_v122)) : _g4_s24,
    _g4_s26 = (140u + sizeof(_g4_t_v123)) > _g4_s25 ? (140u + sizeof(_g4_t_v123)) : _g4_s25,
    _g4_s27 = (140u + sizeof(_g4_t_v124)) > _g4_s26 ? (140u + sizeof(_g4_t_v124)) : _g4_s26,
    _g4_s28 = (144u + sizeof(_g4_t_v125)) > _g4_s27 ? (144u + sizeof(_g4_t_v125)) : _g4_s27,
    _g4_s29 = (144u + sizeof(_g4_t_v126)) > _g4_s28 ? (144u + sizeof(_g4_t_v126)) : _g4_s28,
    _g4_s30 = (148u + sizeof(_g4_t_v127)) > _g4_s29 ? (148u + sizeof(_g4_t_v127)) : _g4_s29,
    _g4_s31 = (148u + sizeof(_g4_t_v128)) > _g4_s30 ? (148u + sizeof(_g4_t_v128)) : _g4_s30,
    _g4_s32 = (152u + sizeof(_g4_t_v129)) > _g4_s31 ? (152u + sizeof(_g4_t_v129)) : _g4_s31,
    _g4_s33 = (152u + sizeof(_g4_t_v130)) > _g4_s32 ? (152u + sizeof(_g4_t_v130)) : _g4_s32,
    _g4_s34 = (152u + sizeof(_g4_t_v131)) > _g4_s33 ? (152u + sizeof(_g4_t_v131)) : _g4_s33,
    _g4_s35 = (156u + sizeof(_g4_t_v132)) > _g4_s34 ? (156u + sizeof(_g4_t_v132)) : _g4_s34,
    _g4_s36 = (160u + sizeof(_g4_t_v133)) > _g4_s35 ? (160u + sizeof(_g4_t_v133)) : _g4_s35,
    _g4_s37 = (160u + sizeof(_g4_t_v134)) > _g4_s36 ? (160u + sizeof(_g4_t_v134)) : _g4_s36,
    _g4_s38 = (168u + sizeof(_g4_t_v135)) > _g4_s37 ? (168u + sizeof(_g4_t_v135)) : _g4_s37,
    _g4_s39 = (168u + sizeof(_g4_t_v136)) > _g4_s38 ? (168u + sizeof(_g4_t_v136)) : _g4_s38,
    _g4_s40 = (168u + sizeof(_g4_t_v137)) > _g4_s39 ? (168u + sizeof(_g4_t_v137)) : _g4_s39,
    _g4_s41 = (176u + sizeof(_g4_t_v138)) > _g4_s40 ? (176u + sizeof(_g4_t_v138)) : _g4_s40,
    _g4_s42 = (176u + sizeof(_g4_t_v139)) > _g4_s41 ? (176u + sizeof(_g4_t_v139)) : _g4_s41,
    _g4_s43 = (176u + sizeof(_g4_t_v140)) > _g4_s42 ? (176u + sizeof(_g4_t_v140)) : _g4_s42,
    _g4_s44 = (184u + sizeof(_g4_t_v141)) > _g4_s43 ? (184u + sizeof(_g4_t_v141)) : _g4_s43,
    _g4_s45 = (184u + sizeof(_g4_t_v142)) > _g4_s44 ? (184u + sizeof(_g4_t_v142)) : _g4_s44,
    _g4_s46 = (184u + sizeof(_g4_t_v143)) > _g4_s45 ? (184u + sizeof(_g4_t_v143)) : _g4_s45,
    _g4_s47 = (188u + sizeof(_g4_t_v144)) > _g4_s46 ? (188u + sizeof(_g4_t_v144)) : _g4_s46,
    _g4_s48 = (192u + sizeof(_g4_t_v145)) > _g4_s47 ? (192u + sizeof(_g4_t_v145)) : _g4_s47,
    _g4_s49 = (192u + sizeof(_g4_t_v146)) > _g4_s48 ? (192u + sizeof(_g4_t_v146)) : _g4_s48,
    _g4_s50 = (192u + sizeof(_g4_t_v147)) > _g4_s49 ? (192u + sizeof(_g4_t_v147)) : _g4_s49,
    _g4_s51 = (200u + sizeof(_g4_t_v148)) > _g4_s50 ? (200u + sizeof(_g4_t_v148)) : _g4_s50,
    _g4_s52 = (204u + sizeof(_g4_t_v149)) > _g4_s51 ? (204u + sizeof(_g4_t_v149)) : _g4_s51,
    _g4_s53 = (208u + sizeof(_g4_t_v150)) > _g4_s52 ? (208u + sizeof(_g4_t_v150)) : _g4_s52,
    _g4_s54 = (208u + sizeof(_g4_t_v151)) > _g4_s53 ? (208u + sizeof(_g4_t_v151)) : _g4_s53,
    _g4_s55 = (208u + sizeof(_g4_t_v152)) > _g4_s54 ? (208u + sizeof(_g4_t_v152)) : _g4_s54,
    _g4_s56 = (208u + sizeof(_g4_t_v153)) > _g4_s55 ? (208u + sizeof(_g4_t_v153)) : _g4_s55,
    _g4_s57 = (212u + sizeof(_g4_t_v154)) > _g4_s56 ? (212u + sizeof(_g4_t_v154)) : _g4_s56,
    _g4_s58 = (212u + sizeof(_g4_t_v155)) > _g4_s57 ? (212u + sizeof(_g4_t_v155)) : _g4_s57,
    _g4_s59 = (212u + sizeof(_g4_t_v156)) > _g4_s58 ? (212u + sizeof(_g4_t_v156)) : _g4_s58,
    _g4_s60 = (216u + sizeof(_g4_t_v157)) > _g4_s59 ? (216u + sizeof(_g4_t_v157)) : _g4_s59,
    _g4_s61 = (216u + sizeof(_g4_t_v158)) > _g4_s60 ? (216u + sizeof(_g4_t_v158)) : _g4_s60,
    _g4_s62 = (232u + sizeof(_g4_t_v159)) > _g4_s61 ? (232u + sizeof(_g4_t_v159)) : _g4_s61,
    _g4_s63 = (236u + sizeof(_g4_t_v160)) > _g4_s62 ? (236u + sizeof(_g4_t_v160)) : _g4_s62,
    _g4_s64 = (240u + sizeof(_g4_t_v161)) > _g4_s63 ? (240u + sizeof(_g4_t_v161)) : _g4_s63,
    _g4_s65 = (256u + sizeof(_g4_t_v162)) > _g4_s64 ? (256u + sizeof(_g4_t_v162)) : _g4_s64,
    _g4_s66 = (260u + sizeof(_g4_t_v163)) > _g4_s65 ? (260u + sizeof(_g4_t_v163)) : _g4_s65,
    _g4_s67 = (264u + sizeof(_g4_t_v164)) > _g4_s66 ? (264u + sizeof(_g4_t_v164)) : _g4_s66,
    _g4_s68 = (272u + sizeof(_g4_t_v165)) > _g4_s67 ? (272u + sizeof(_g4_t_v165)) : _g4_s67,
    _g4_s69 = (276u + sizeof(_g4_t_v166)) > _g4_s68 ? (276u + sizeof(_g4_t_v166)) : _g4_s68,
    _g4_s70 = (280u + sizeof(_g4_t_v167)) > _g4_s69 ? (280u + sizeof(_g4_t_v167)) : _g4_s69,
    _g4_s71 = (288u + sizeof(_g4_t_v168)) > _g4_s70 ? (288u + sizeof(_g4_t_v168)) : _g4_s70,
    _g4_s72 = (292u + sizeof(_g4_t_v169)) > _g4_s71 ? (292u + sizeof(_g4_t_v169)) : _g4_s71,
    _g4_s73 = (296u + sizeof(_g4_t_v170)) > _g4_s72 ? (296u + sizeof(_g4_t_v170)) : _g4_s72,
    _g4_s74 = (300u + sizeof(_g4_t_v171)) > _g4_s73 ? (300u + sizeof(_g4_t_v171)) : _g4_s73,
    _g4_s75 = (304u + sizeof(_g4_t_v172)) > _g4_s74 ? (304u + sizeof(_g4_t_v172)) : _g4_s74
  };
  alignas(16) uint8_t _g4_sf[_g4_s75];
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 0u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 0u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 0u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 12u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 12u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 80u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 100u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 104u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 108u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 108u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 112u);
  _g4_t_v109 &v109 = *reinterpret_cast<_g4_t_v109 *>(_g4_sf + 112u);
  _g4_t_v110 &v110 = *reinterpret_cast<_g4_t_v110 *>(_g4_sf + 116u);
  _g4_t_v111 &v111 = *reinterpret_cast<_g4_t_v111 *>(_g4_sf + 116u);
  _g4_t_v112 &v112 = *reinterpret_cast<_g4_t_v112 *>(_g4_sf + 120u);
  _g4_t_v113 &v113 = *reinterpret_cast<_g4_t_v113 *>(_g4_sf + 120u);
  _g4_t_v114 &v114 = *reinterpret_cast<_g4_t_v114 *>(_g4_sf + 124u);
  _g4_t_v115 &v115 = *reinterpret_cast<_g4_t_v115 *>(_g4_sf + 124u);
  _g4_t_v116 &v116 = *reinterpret_cast<_g4_t_v116 *>(_g4_sf + 128u);
  _g4_t_v117 &v117 = *reinterpret_cast<_g4_t_v117 *>(_g4_sf + 128u);
  _g4_t_v118 &v118 = *reinterpret_cast<_g4_t_v118 *>(_g4_sf + 133u);
  _g4_t_v119 &v119 = *reinterpret_cast<_g4_t_v119 *>(_g4_sf + 134u);
  _g4_t_v120 &v120 = *reinterpret_cast<_g4_t_v120 *>(_g4_sf + 135u);
  _g4_t_v121 &v121 = *reinterpret_cast<_g4_t_v121 *>(_g4_sf + 136u);
  _g4_t_v122 &v122 = *reinterpret_cast<_g4_t_v122 *>(_g4_sf + 136u);
  _g4_t_v123 &v123 = *reinterpret_cast<_g4_t_v123 *>(_g4_sf + 140u);
  _g4_t_v124 &v124 = *reinterpret_cast<_g4_t_v124 *>(_g4_sf + 140u);
  _g4_t_v125 &v125 = *reinterpret_cast<_g4_t_v125 *>(_g4_sf + 144u);
  _g4_t_v126 &v126 = *reinterpret_cast<_g4_t_v126 *>(_g4_sf + 144u);
  _g4_t_v127 &v127 = *reinterpret_cast<_g4_t_v127 *>(_g4_sf + 148u);
  _g4_t_v128 &v128 = *reinterpret_cast<_g4_t_v128 *>(_g4_sf + 148u);
  _g4_t_v129 &v129 = *reinterpret_cast<_g4_t_v129 *>(_g4_sf + 152u);
  _g4_t_v130 &v130 = *reinterpret_cast<_g4_t_v130 *>(_g4_sf + 152u);
  _g4_t_v131 &v131 = *reinterpret_cast<_g4_t_v131 *>(_g4_sf + 152u);
  _g4_t_v132 &v132 = *reinterpret_cast<_g4_t_v132 *>(_g4_sf + 156u);
  _g4_t_v133 &v133 = *reinterpret_cast<_g4_t_v133 *>(_g4_sf + 160u);
  _g4_t_v134 &v134 = *reinterpret_cast<_g4_t_v134 *>(_g4_sf + 160u);
  _g4_t_v135 &v135 = *reinterpret_cast<_g4_t_v135 *>(_g4_sf + 168u);
  _g4_t_v136 &v136 = *reinterpret_cast<_g4_t_v136 *>(_g4_sf + 168u);
  _g4_t_v137 &v137 = *reinterpret_cast<_g4_t_v137 *>(_g4_sf + 168u);
  _g4_t_v138 &v138 = *reinterpret_cast<_g4_t_v138 *>(_g4_sf + 176u);
  _g4_t_v139 &v139 = *reinterpret_cast<_g4_t_v139 *>(_g4_sf + 176u);
  _g4_t_v140 &v140 = *reinterpret_cast<_g4_t_v140 *>(_g4_sf + 176u);
  _g4_t_v141 &v141 = *reinterpret_cast<_g4_t_v141 *>(_g4_sf + 184u);
  _g4_t_v142 &v142 = *reinterpret_cast<_g4_t_v142 *>(_g4_sf + 184u);
  _g4_t_v143 &v143 = *reinterpret_cast<_g4_t_v143 *>(_g4_sf + 184u);
  _g4_t_v144 &v144 = *reinterpret_cast<_g4_t_v144 *>(_g4_sf + 188u);
  _g4_t_v145 &v145 = *reinterpret_cast<_g4_t_v145 *>(_g4_sf + 192u);
  _g4_t_v146 &v146 = *reinterpret_cast<_g4_t_v146 *>(_g4_sf + 192u);
  _g4_t_v147 &v147 = *reinterpret_cast<_g4_t_v147 *>(_g4_sf + 192u);
  _g4_t_v148 &v148 = *reinterpret_cast<_g4_t_v148 *>(_g4_sf + 200u);
  _g4_t_v149 &v149 = *reinterpret_cast<_g4_t_v149 *>(_g4_sf + 204u);
  _g4_t_v150 &v150 = *reinterpret_cast<_g4_t_v150 *>(_g4_sf + 208u);
  _g4_t_v151 &v151 = *reinterpret_cast<_g4_t_v151 *>(_g4_sf + 208u);
  _g4_t_v152 &v152 = *reinterpret_cast<_g4_t_v152 *>(_g4_sf + 208u);
  _g4_t_v153 &v153 = *reinterpret_cast<_g4_t_v153 *>(_g4_sf + 208u);
  _g4_t_v154 &v154 = *reinterpret_cast<_g4_t_v154 *>(_g4_sf + 212u);
  _g4_t_v155 &v155 = *reinterpret_cast<_g4_t_v155 *>(_g4_sf + 212u);
  _g4_t_v156 &v156 = *reinterpret_cast<_g4_t_v156 *>(_g4_sf + 212u);
  _g4_t_v157 &v157 = *reinterpret_cast<_g4_t_v157 *>(_g4_sf + 216u);
  _g4_t_v158 &v158 = *reinterpret_cast<_g4_t_v158 *>(_g4_sf + 216u);
  _g4_t_v159 &v159 = *reinterpret_cast<_g4_t_v159 *>(_g4_sf + 232u);
  _g4_t_v160 &v160 = *reinterpret_cast<_g4_t_v160 *>(_g4_sf + 236u);
  _g4_t_v161 &v161 = *reinterpret_cast<_g4_t_v161 *>(_g4_sf + 240u);
  _g4_t_v162 &v162 = *reinterpret_cast<_g4_t_v162 *>(_g4_sf + 256u);
  _g4_t_v163 &v163 = *reinterpret_cast<_g4_t_v163 *>(_g4_sf + 260u);
  _g4_t_v164 &v164 = *reinterpret_cast<_g4_t_v164 *>(_g4_sf + 264u);
  _g4_t_v165 &v165 = *reinterpret_cast<_g4_t_v165 *>(_g4_sf + 272u);
  _g4_t_v166 &v166 = *reinterpret_cast<_g4_t_v166 *>(_g4_sf + 276u);
  _g4_t_v167 &v167 = *reinterpret_cast<_g4_t_v167 *>(_g4_sf + 280u);
  _g4_t_v168 &v168 = *reinterpret_cast<_g4_t_v168 *>(_g4_sf + 288u);
  _g4_t_v169 &v169 = *reinterpret_cast<_g4_t_v169 *>(_g4_sf + 292u);
  _g4_t_v170 &v170 = *reinterpret_cast<_g4_t_v170 *>(_g4_sf + 296u);
  _g4_t_v171 &v171 = *reinterpret_cast<_g4_t_v171 *>(_g4_sf + 300u);
  _g4_t_v172 &v172 = *reinterpret_cast<_g4_t_v172 *>(_g4_sf + 304u);

  result = sub_6634F0((int)(uintptr_t)(v172), (float *)(a3 + 48), (float *)(a3 + 64), (float *)(a3 + 8), (float *)(a3 + 20));
  v5 = *(uint32_t *)(a3 + 132);
  if ( v5 == 0 )
    return result;
  result = (*(int (**)(uint32_t))(*(uint32_t *)v5 + 12))(*(uint32_t *)(a3 + 132));
  if ( (uint8_t)result == 0 )
    return result;
  v149 = *(uint32_t *)(a3 + 136);
  v6 = cos(*(float *)(v149 + 8)) * *(float *)(v149 + 12);
  if ( v6 < 0.0 )
    v138 = -1.0;
  else
    v138 = 1.0;
  v154 = fabs(v6);
  v98 = pow(v154, 1.6180000305175781);
  v145 = -*(float *)v149;
  v7 = v98 * v138;
  v8 = -1.0;
  v112 = v7;
  if ( v145 >= 0.0 )
    v8 = 1.0;
  v105 = fabs(v145);
  v99 = pow(v105, 1.6180000305175781);
  v118 = true;
  v108 = *(float *)(v149 + 4);
  v9 = v99 * v8;
g4_m128_raw(v10) = (unsigned int)*(uint32_t *)LODWORD(v172[41]);
  v110 = v9;
  v144 =g4_m128_lane<float>(v10, 0) - *(float *)(a3 + 164);
  if ( v154 < 0.000001f )
  {
g4_m128_raw(v10) = LODWORD(v105);
    v118 = v105 >= 0.000001f;
  }
  v116 = v172[35];
  v119 = *(uint8_t *)(a3 + 145);
  v120 = *(uint8_t *)(a3 + 144);
  v114 = v172[18];
  v133 = fabs(cos(*(float *)LODWORD(v172[35])));
  if ( *(uint8_t *)(v149 + 20) != 0 )
  {
    v11 = -*(float *)(v5 + 16);
    v129 = *(float *)LODWORD(v172[47]);
    if ( *(float *)LODWORD(v172[47]) >= 0.000001f )
      v11 = v11 * 0.2f;
  }
  else if ( (float)-v108 < 0.000001f )
  {
    v129 = *(float *)LODWORD(v172[47]);
    v11 = 0.0;
  }
  else
  {
    v11 = (float)-v108 * *(float *)(v5 + 16);
    v129 = *(float *)LODWORD(v172[47]);
  }
  v125 = *(float *)(a3 + 8);
g4_m128_raw(v12) = *(unsigned int *)(v5 + 12);
  v123 = *(float *)(a3 + 12);
  v121 = *(float *)(a3 + 16);
g4_m128_lane<float>(v10, 0) = v133;
g4_m128_lane<float>(v10, 0) = (float)(g4_m128_lane<float>(v10, 0) *g4_m128_lane<float>(v12, 0))
                  - fsqrt((float)((float)(v123 * v123) + (float)(v125 * v125)) + (float)(v121 * v121));
  v13 = fmaxf(0.0,g4_m128_lane<float>(v10, 0));
  v14 = _mm_cmple_ss(v10, v12);
  v15 = COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v14, v12), 0) | LODWORD(v13) &g4_m128_lane<int32_t>(v14, 0)) / *(float *)(a3 + 32);
  v155 = *(float *)(a3 + 32);
  if ( v15 >= v11 )
    v15 = fmaxf(-v15, v11);
  v16 = *(float *)(a3 + 28);
  v104 = v15 * v155;
  if ( v16 < 0.0 )
    v17 = 1.0;
  else
    v17 = -1.0;
g4_m128_lane<int32_t>(v18, 0) = 0;
  v19 = _mm_cmplt_ss(g4_m128_from<__m128>(LODWORD(v114)), v18);
g4_m128_lane<int32_t>(v19, 0) =g4_m128_lane<uint32_t>(_mm_andnot_ps(v19, g4_m128_u32(0x3F800000u)), 0) |g4_m128_lane<int32_t>(v19, 0) & 0xBF800000;
  v20 = (float)((float)(v16 * v16) * *(float *)(v5 + 112)) * v17;
  v21 =g4_m128_lane<float>(v19, 0) * v172[21];
  v22 = (float)-v172[20] *g4_m128_lane<float>(v19, 0);
  v23 = (float)(v22 * v22) + (float)(v21 * v21);
  if ( v23 != 0.0 )
  {
    v24 = 1.0 / fsqrt(v23);
    v25 = (float)((float)((float)(v23 * v24) * v24) + -3.0) * (float)(v24 * -0.5);
    v21 = v21 * v25;
    v22 = v22 * v25;
  }
  v150 = v21 * v20;
  v127 = v20 * v22;
g4_m128_lane<int32_t>(v26, 0) = 0;
  v27 = _mm_cmplt_ss(g4_m128_from<__m128>(LODWORD(v144)), v26);
  v28 = *(float *)(a3 + 152);
g4_m128_lane<float>(v26, 0) = (float)((float)(v144 * v144) * *(float *)(v5 + 108))
                  * COERCE_FLOAT(
                      COERCE_UNSIGNED_INT(g4_m128_lane<float>(_mm_andnot_ps(v27, g4_m128_from<__m128>(0xBF800000)), 0))
                    |g4_m128_lane<int32_t>(v27, 0) & 0x3F800000);
  v29 = *(float *)(a3 + 160);
g4_m128_lane<float>(v27, 0) = (float)(v172[22] * v21) *g4_m128_lane<float>(v26, 0);
  v139 = (float)(v22 * v172[22]) *g4_m128_lane<float>(v26, 0);
  v132 =g4_m128_lane<float>(v26, 0) * (float)((float)((float)(v21 * v172[21]) - (float)(v22 * v172[20])) * v155);
g4_m128_lane<int32_t>(v26, 0) = *(uint32_t *)(a3 + 156);
  v140 = (float)(v150 + v139) * v155;
  v141 = fsqrt((float)((float)(g4_m128_lane<float>(v26, 0) *g4_m128_lane<float>(v26, 0)) + (float)(v28 * v28)) + (float)(v29 * v29));
  v101 = (float *)LODWORD(v172[36]);
  v128 = (float)(v127 -g4_m128_lane<float>(v27, 0)) * v155;
  v151 = v141 * v155;
  v103 =g4_m128_lane<float>(v26, 0);
g4_m128_raw(v30) = LODWORD(v129);
  v135 = cos(*(float *)LODWORD(v172[36]));
g4_m128_raw(v31) = 0;
  v32 = (float)((float)(g4_m128_lane<float>(v26, 0) *g4_m128_lane<float>(v26, 0)) + (float)(v28 * v28)) + (float)(v29 * v29);
g4_m128_raw(v33) = LODWORD(v103);
  *(double *)g4_m128_ptr<uint64_t>(v30) = (float)(v129 / *(float *)(v5 + 24)) * (float)(v129 / *(float *)(v5 + 24));
g4_m128_lane<float>(v30, 0) = *(double *)g4_m128_ptr<uint64_t>(v30);
g4_m128_lane<float>(v34, 0) = 1.0 / v135;
g4_m128_lane<float>(v31, 0) = fmaxf(0.0,g4_m128_lane<float>(v30, 0));
  v35 = _mm_cmpgt_ss(v30, v34);
  LODWORD(v36) = COERCE_UNSIGNED_INT(g4_m128_lane<float>(_mm_andnot_ps(v35, v31), 0)) |g4_m128_lane<int32_t>(v34, 0) &g4_m128_lane<int32_t>(v35, 0);
  if ( *(float *)(a3 + 148) == 0.0 )
  {
    v157 = *(float *)(v5 + 32);
    v37 = (float)(v151 * v157) * v36;
    if ( v36 < 0.0 )
      v37 = v37 * (float)-*(float *)(v5 + 28);
  }
  else
  {
    v157 = *(float *)(v5 + 32);
    v37 = v151 * v157;
    v36 = 1.0;
  }
  if ( v120 != 0 )
    v37 = 0.0;
  if ( v32 != 0.0 )
  {
    v28 = v28 * (float)(1.0 / v141);
g4_m128_lane<float>(v33, 0) = v103 * (float)(1.0 / v141);
    v29 = v29 * (float)(1.0 / v141);
  }
  v38 = (float)((float)(v157 + -1.0) * v151) - v37;
  v39 = *(float *)(a3 + 84) *g4_m128_lane<float>(v33, 0);
  v40 = (float)((float)((float)(*(float *)(a3 + 68) *g4_m128_lane<float>(v33, 0)) + (float)(*(float *)(a3 + 64) * v28))
              + (float)(*(float *)(a3 + 72) * v29))
      * v38;
  v41 = (float)((float)((float)(g4_m128_lane<float>(v33, 0) * *(float *)(a3 + 100)) + (float)(v28 * *(float *)(a3 + 96)))
              + (float)(v29 * *(float *)(a3 + 104)))
      * v38;
  v152 = (float)((float)((float)(*(float *)(a3 + 80) * v28) + v39) + (float)(*(float *)(a3 + 88) * v29)) * v38;
  if ( v120 != 0 )
    goto LABEL_66;
  if ( v36 < 0.6f )
  {
    v120 = 1;
LABEL_66:
    v96 = v120;
    if ( v36 > 0.9f )
      v96 = 0;
    v120 = v96;
  }
  v42 = -v172[44];
  v43 = -v172[45];
  v158 = -v172[46];
  v44 = (float)((float)(v43 * v43) + (float)(v42 * v42)) + (float)((float)-v172[46] * (float)-v172[46]);
  if ( v44 != 0.0 )
  {
    v45 = 1.0 / fsqrt(v44);
    v46 = (float)((float)((float)(v44 * v45) * v45) + -3.0) * (float)(v45 * -0.5);
    v42 = v42 * v46;
    v43 = v43 * v46;
    v158 = v46 * (float)-v172[46];
  }
  v142 = *(float *)(v5 + 92);
  v136 = *(float *)(v5 + 88);
  v47 = (float)((float)((float)(v172[45] * 0.01f) * (float)(v172[45] * 0.01f))
              + (float)((float)(v172[44] * 0.01f) * (float)(v172[44] * 0.01f)))
      + (float)((float)(0.01f * v172[46]) * (float)(0.01f * v172[46]));
  v48 = *(float *)(v5 + 100);
  if ( v129 < 0.0 )
    v48 = (float)(fminf(fmaxf(v108 + 1.0, 0.0), 1.0) * (float)(*(float *)(v5 + 96) + -1.0)) + 1.0;
  v106 = *(float *)(v5 + 84) * v47;
  v130 = v106 * v42;
  v109 = v106 * v43;
  v107 = v106 * v158;
  if ( fabs(v47) < 0.000001f )
  {
    v52 = 0.0;
    v51 = 0.0;
    v50 = 0.0;
  }
  else
  {
    v49 = (float)(1.0 / v47) * *(float *)(v5 + 104);
    v50 = v42 * v49;
    v51 = v43 * v49;
    v52 = v49 * v158;
  }
  v163 = (float)(v48 * v155) * (float)(v51 + v109);
  v164 = (float)(v155 * v142) * (float)(v52 + v107);
  v162 = (float)(v155 * v136) * (float)(v50 + v130);
  if ( fabs(v162) > fabs(v172[44]) )
    v162 = (float)-v172[44] * 0.95f;
  if ( fabs(v163) > fabs(v172[45]) )
    v163 = (float)-v172[45] * 0.95f;
  if ( fabs(v164) > fabs(v172[46]) )
    v164 = (float)-v172[46] * 0.95f;
  v156 = v40 + v162;
g4_m128_lane<float>(v33, 0) = v41 + v164;
  v53 = (float)(v163 - v104) + v152;
  v153 =g4_m128_lane<float>(v33, 0);
  if ( v164 > 0.0 )
  {
    v54 = v164 * *(float *)(v5 + 20);
g4_m128_raw(v55) = 0;
    *(double *)g4_m128_ptr<uint64_t>(v33) =g4_m128_lane<float>(v12, 0) * v133
                            - fsqrt(
                                (float)((float)((float)(v123 + v53) * (float)(v123 + v53))
                                      + (float)((float)(v156 + v125) * (float)(v156 + v125)))
                              + (float)((float)(g4_m128_lane<float>(v33, 0) + v121) * (float)(g4_m128_lane<float>(v33, 0) + v121)));
g4_m128_lane<float>(v33, 0) = *(double *)g4_m128_ptr<uint64_t>(v33);
g4_m128_lane<float>(v55, 0) = fmaxf(0.0,g4_m128_lane<float>(v33, 0));
    v56 = _mm_cmpgt_ss(v33, v12);
    LODWORD(v57) =g4_m128_lane<uint32_t>(_mm_andnot_ps(v56, v55), 0) |g4_m128_lane<int32_t>(v12, 0) &g4_m128_lane<int32_t>(v56, 0);
    if ( v57 >= v54 )
      v57 = fmaxf(-v57, v54);
    v53 = v53 - v57;
  }
  v165 = 0.0;
  v166 = 0.0;
  v167 = 0.0;
  v58 = g4_m128_from<__m128d>(COERCE_UNSIGNED_INT64(cos(*(float *)LODWORD(v116))));
  g4_m128_lane_ref<double>(v58, 0) = g4_m128_lane_ref<double>(v58, 0) * *(float *)(v5 + 64);
  v59 = _mm_and_pd(v58, *(__m128d *)&qword_1C7C1D0);
  g4_m128_lane_ref<float>(v59, 0) = g4_m128_lane_ref<double>(v59, 0);
g4_m128_raw(v60) = *(unsigned int *)v101;
  if ( fabs(g4_m128_lane_ref<float>(v59, 0)) >= 0.000001f )
  {
    v62 = fminf(fmaxf(g4_m128_lane<float>(v60, 0) / g4_m128_lane_ref<float>(v59, 0), -1.0), 1.0);
  }
  else
  {
    v61 = _mm_cmplt_ss(v60, g4_m128_from<__m128>(0LL));
    LODWORD(v62) =g4_m128_lane<uint32_t>(_mm_andnot_ps(v61, g4_m128_u32(0x3F800000u)), 0) |g4_m128_lane<int32_t>(v61, 0) & 0xBF800000;
  }
  g4_m128_lane_ref<float>(v59, 0) = g4_m128_lane_ref<float>(v59, 0) * v110;
  v168 = *(float *)LODWORD(v172[42]);
  v169 = *(float *)(v5 + 68);
  v63 = (float)(fabs(v110) + 1.0) * 0.5;
  v64 = *(float *)(v5 + 76) * v63;
  v65 = *(float *)(v5 + 72) * v63;
  v66 = G4_BITCAST<__m128>(v59);
  v171 = v64;
  v170 = v65;
g4_m128_lane<float>(v66, 0) = g4_m128_lane_ref<float>(v59, 0) - *v101;
  v161[0] =g4_m128_lane<uint32_t>(v66, 0);
  if ( fabs(*(float *)LODWORD(v172[42])) >= 0.08726646f && fabs(g4_m128_lane<float>(v66, 0)) >= 0.13962634f )
  {
g4_m128_lane<int32_t>(v67, 0) = 0;
    v68 = _mm_cmplt_ss(v66, v67);
g4_m128_lane<int32_t>(v67, 0) = 0;
    v69 = _mm_cmplt_ss(G4_BITCAST<__m128>((unsigned int)*(uint32_t *)LODWORD(v172[42])), v67);
    if ( COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v68, g4_m128_u32(0x3F800000u)), 0) |g4_m128_lane<int32_t>(v68, 0) & 0xBF800000) != COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v69, g4_m128_u32(0x3F800000u)), 0) |g4_m128_lane<int32_t>(v69, 0) & 0xBF800000) )
      v171 = v65 * 3.3333333f;
  }
  v148 = (float *)(a3 + 32);
  if ( v114 > -0.000001f )
  {
    sub_6629D0((float *)(a3 + 32), v161, &v168, &v166, 0);
    v119 = 0;
    v74 = (float)((float)(v62 * *(float *)(v5 + 48)) + (float)((float)(1.0 - *(float *)(v5 + 48)) * v145))
        * *(float *)(v5 + 36);
  }
  else
  {
    if ( v119 != 0 )
    {
      if ( fabs(g4_m128_lane_ref<float>(v59, 0)) >= 0.000001f )
      {
        v70 = *v101;
        v73 = -3.1415927f;
        if ( g4_m128_lane_ref<float>(v59, 0) >= 0.0 )
          v73 = 3.1415927f;
      }
      else
      {
        v70 = *v101;
g4_m128_lane<int32_t>(v71, 0) = 0;
        v72 = _mm_cmplt_ss(g4_m128_u32(*(unsigned int *)v101), v71);
        LODWORD(v73) =g4_m128_lane<uint32_t>(_mm_andnot_ps(v72, g4_m128_u32(0x40490FDBu)), 0) |g4_m128_lane<int32_t>(v72, 0) & 0xC0490FDB;
      }
      *(float *)v161 = v70 - (float)(v73 - g4_m128_lane_ref<float>(v59, 0));
    }
    else
    {
      v97 = v105 - *(float *)(v5 + 80);
      *(float *)v161 = -g4_m128_lane<float>(v66, 0);
      v119 = v97 >= 0.000001f;
    }
    sub_6629D0(v148, v161, &v168, &v166, 0);
    v74 = (float)(0.4f * *(float *)(v5 + 36))
        * (float)((float)(v62 * *(float *)(v5 + 48)) + (float)(v145 * (float)(1.0 - *(float *)(v5 + 48))));
  }
  v102 = v172[36];
  v146 = cos(*(float *)LODWORD(v172[36]));
  v100 = cos(*(float *)LODWORD(v172[35]));
  v75 = v100 * v146 * v74 + v167;
  v167 = v75;
  v147 = sin(*(float *)LODWORD(v102));
  v168 = v144;
  v76 = (float)-v74 * v147 + v165;
  v77 = (float)(fabs(v112) + 1.0) * 0.5;
  v169 = *(float *)(v5 + 52);
  v78 = *(float *)(v5 + 56) * v77;
  v79 = *(float *)(v5 + 60) * v77;
  v165 = v76;
  v170 = v78;
  v171 = v79;
  *(float *)&v80 = v169 * v112;
  *(float *)(a4 + 28) = v76;
  v160 = 0.0;
  v159 = v80;
  sub_662C30(v148, &v159, &v168, &v160);
  v81 = *(uint8_t *)(a3 + 144) == 0;
  v82 = v160 + v165;
  v165 = v160 + v165;
  if ( !v81 && !v118 )
  {
    *(float *)v161 = (float)(1.2217305f - *(float *)LODWORD(v172[35])) + (float)(v82 * *(float *)(a3 + 32));
    sub_6629D0(v148, v161, &v168, &v165, 0);
    v82 = v165;
  }
  v83 = v82 - v172[38];
  v84 = *(float *)(a3 + 96);
  v134 = *(float *)(a3 + 64) * v83;
  v126 = *(float *)(a3 + 80) * (float)(v166 - v172[39]);
  v85 = v83;
  v124 = v84 * (float)(v167 - v172[40]);
  v86 = *(float *)(a3 + 68);
  v115 = v83 * *(float *)(a3 + 72);
  v87 = *(float *)(a3 + 104);
  v111 = *(float *)(a3 + 80) * v53;
  v122 = v85 * v86;
  v88 = *(float *)(a3 + 84) * v53;
  v131 = *(float *)(a3 + 84) * (float)(v166 - v172[39]);
  v117 = *(float *)(a3 + 100) * (float)(v167 - v172[40]);
  v137 = (float)(v167 - v172[40]) * v87;
  v143 = (float)(v166 - v172[39]) * *(float *)(a3 + 88);
  v89 = v84 * v153;
  v113 = *(float *)(a3 + 64) * v156;
  v90 = v86 * v156;
  v91 = v153 * *(float *)(a3 + 100);
  v92 = (float)((float)((float)(v156 * *(float *)(a3 + 72)) + (float)(v87 * v153)) + v132)
      + (float)(v53 * *(float *)(a3 + 88));
  if ( v92 > 0.0 )
    v92 = v92
        * fminf(
            fmaxf(
              (float)(*(float *)(v5 + 4) - *(float *)(a3 + 44)) / (float)(*(float *)(v5 + 8) - *(float *)(v5 + 4)),
              0.0),
            1.0);
  v93 = v92 + *(float *)(a4 + 12);
  v94 = v140 + *(float *)(a4 + 4);
  v95 = v128 + *(float *)(a4 + 8);
  result = v120;
  *(uint8_t *)(a4 + 33) = v119;
  *(uint8_t *)(a4 + 32) = v120;
  *(float *)(a4 + 12) = v93;
  *(float *)(a4 + 16) = (float)((float)(v126 + v124) + *(float *)(a4 + 16)) + v134;
  *(float *)(a4 + 4) = (float)((float)(v94 + v113) + v89) + v111;
  *(float *)(a4 + 8) = (float)((float)(v95 + v90) + v91) + v88;
  *(float *)(a4 + 20) = (float)((float)(v131 + v117) + *(float *)(a4 + 20)) + v122;
  *(float *)(a4 + 24) = (float)((float)(v143 + v137) + *(float *)(a4 + 24)) + v115;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6DBCF0  (binary VA: 0x6dbcf0)
// Original: sub_6DBCF0
// ----------------------------------------------------------------------------
int * sub_6DBCF0(const void *a1, const void *a2, int a3, float *a4)
{
  int *result;
  int v5;
  __m128 v6;
  float *v7;
  float v8; // xmm4_4
  __m128 v9;
  float v10; // xmm6_4
  float v11; // xmm5_4
  __m128 v12;
  __m128 v13;
  __m128 v14;
  float v15; // xmm0_4
  __m128 v16;
  float v17; // xmm0_4
  float v18; // xmm5_4
  __m128 v19;
  __m128 v20;
  __m128 v21;
  float v22; // xmm5_4
  float v23; // xmm3_4
  float v24; // xmm3_4
  float v25; // xmm5_4
  __m128 v26;
  __m128 v27;
  int64_t v28; // xmm2_8
  __m128 v29;
  __m128 v30;
  float v31; // xmm5_4
  __m128 v32;
  float v33; // xmm4_4
  float v34; // xmm2_4
  float v35; // xmm6_4
  float v36; // xmm6_4
  float v37; // xmm3_4
  float v38; // xmm7_4
  float v39; // xmm3_4
  float v40; // xmm3_4
  float v41; // xmm5_4
  float v42; // xmm2_4
  float v43; // xmm4_4
  float v44; // xmm3_4
  float v45; // xmm4_4
  float v46; // xmm2_4
  float v47; // xmm7_4
  float v48; // xmm2_4
  __m128 v49;
  float v50; // xmm6_4
  float v51; // xmm2_4
  float v52; // xmm4_4
  float v53; // xmm5_4
  float v54; // xmm3_4
  float v55; // xmm6_4
  float v56; // xmm2_4
  float v57; // xmm7_4
  float v58; // xmm4_4
  union { alignas(8) double v59; double v60; };
  double v61;
  int v62;
  float v63;
  float v64;
  union { float v65; float v66; };
  union { float v67; float v68; float v69; };
  float v70;
  float v71;
  union { float v72; float v73; };
  float v74;
  union { float v75; float v76; float v77; };
  union { alignas(8) double v78; float v79; float v80; float v81; };
  union { float v82; float v83; };
  union { float v84; float v85; float v86; };
  union { float v87; float v88; };
  union { float v89; float v90; float v91; };
  float v92;
  float v93;
  float v94;
  alignas(16) float v95[55];

  v89 = *(float *)(a3 + 8);
  v84 = *(float *)(a3 + 12);
  v75 = *(float *)(a3 + 16);
  v82 = *(float *)(a3 + 28);
  result = (int *)sub_6634F0((int)(uintptr_t)(v95), (float *)(a3 + 48), (float *)(a3 + 64), (float *)(a3 + 8), (float *)(a3 + 20));
  v5 = *(uint32_t *)(a3 + 132);
  if ( v5 != 0 )
  {
    result = (int *)(*(int (**)(uint32_t))(*(uint32_t *)v5 + 12))(*(uint32_t *)(a3 + 132));
    if ( (uint8_t)(uintptr_t)(result) != 0 )
    {
      v71 = *(float *)LODWORD(v95[47]);
g4_m128_lane<int32_t>(v6, 0) = *(uint32_t *)(v5 + 4);
      v7 = *(float **)(a3 + 136);
      v78 = -1.0;
      v87 = fminf(1.0, fmaxf((float)-*(float *)LODWORD(v95[47]) /g4_m128_lane<float>(v6, 0), 0.0));
      if ( *v7 >= 0.0 )
        v78 = 1.0;
      v62 = *(uint32_t *)(a3 + 136);
      v59 = pow(fabs(*v7), 1.6180000305175781);
      v8 = *(float *)(v62 + 4);
g4_m128_lane<int32_t>(v9, 0) = 0;
      if ( v8 < 0.0 )
        v11 = *(float *)(v5 + 8) * v8;
      else
        v11 = *(float *)(v5 + 12) * v8;
g4_m128_raw(v12) =g4_m128_lane<uint32_t>(v6, 0);
g4_m128_lane<float>(v12, 0) =g4_m128_lane<float>(v6, 0) - fsqrt((float)((float)(v84 * v84) + (float)(v89 * v89)) + (float)(v75 * v75));
      v13 = v12;
g4_m128_lane<float>(v13, 0) = fmaxf(g4_m128_lane<float>(v12, 0), 0.0);
      v14 = _mm_cmpgt_ss(v12, v6);
      v15 = COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v14, v13), 0) |g4_m128_lane<int32_t>(v6, 0) &g4_m128_lane<int32_t>(v14, 0)) / *(float *)(a3 + 32);
      v90 = *(float *)(a3 + 32);
      if ( v15 < v11 )
        v70 = v15;
      else
        v70 = fmaxf(v11, -v15);
      v76 = *(float *)(a3 + 140);
      v10 = v59 * v78;
      v67 = -v10;
      v85 = v90 * v76;
g4_m128_raw(v16) = LODWORD(v90);
g4_m128_lane<float>(v16, 0) = v90 * 34.906586f;
      v17 = (float)((float)((float)((float)((float)(*(float *)(v5 + 20) - *(float *)(v5 + 16)) * v87)
                                  + *(float *)(v5 + 16))
                          * (float)(v90 * v76))
                  * (float)(1.0 - fminf(fmaxf((float)(*(float *)(v5 + 24) - fabs(v71)) / *(float *)(v5 + 24), 0.0), 1.0)))
          * (float)-v10;
      v18 = (float)((float)(*(float *)(v5 + 32) - *(float *)(v5 + 28)) * v87) + *(float *)(v5 + 28);
      if ( (float)(v90 * 34.906586f) >= v18 )
      {
        v16 = _mm_xor_ps(v16, *(__m128 *)&dword_1C7C1B0);
g4_m128_lane<float>(v16, 0) = fmaxf(g4_m128_lane<float>(v16, 0), v18);
      }
      v74 = *(float *)LODWORD(v95[36]);
g4_m128_raw(v19) = LODWORD(v67);
      v79 = *(float *)(v5 + 36);
g4_m128_lane<float>(v19, 0) = (float)(v67 * v79) - *(float *)LODWORD(v95[36]);
      v20 = _mm_cmplt_ss(v19, v9);
      v21 = _mm_cmplt_ss(g4_m128_from<__m128>(LODWORD(v67)), v9);
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(g4_m128_lane<float>(_mm_andnot_ps(v20, g4_m128_u32(0x3F800000u)), 0)) |g4_m128_lane<int32_t>(v20, 0)
                                                                                                 & 0xBF800000) == COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v21, g4_m128_u32(0x3F800000u)), 0) |g4_m128_lane<int32_t>(v21, 0) & 0xBF800000) )
      {
        v22 =g4_m128_lane<float>(v19, 0) / v90;
        if (g4_m128_lane<float>(v16, 0) >= v22 )
        {
          v16 = _mm_xor_ps(v16, *(__m128 *)&dword_1C7C1B0);
g4_m128_lane<float>(v16, 0) = fmaxf(g4_m128_lane<float>(v16, 0), v22);
        }
      }
      else
      {
g4_m128_raw(v16) = 0u;
      }
      v23 = fabs(v74);
      if ( v23 > v79 )
      {
        v24 = v23 - v79;
        v25 = *(float *)(v5 + 40);
        if ( v25 >= v24 )
        {
          v80 = fmaxf(v24, 0.0) / v25;
          v68 = 1.0 - v80;
          v72 = (float)(1.0 - v80) *g4_m128_lane<float>(v16, 0);
        }
        else
        {
          v72 = 0.0;
          v80 = 1.0;
          v68 = 0.0;
        }
        v26 = _mm_cmplt_ss(v16, v9);
        v27 = _mm_cmplt_ss(g4_m128_from<__m128>(LODWORD(v74)), v9);
        LODWORD(v65) = COERCE_UNSIGNED_INT(g4_m128_lane<float>(_mm_andnot_ps(v27, g4_m128_from<__m128>(0xBF800000)), 0))
                     |g4_m128_lane<int32_t>(v27, 0) & 0x3F800000;
        if ( COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v26, g4_m128_u32(0x3F800000u)), 0) |g4_m128_lane<int32_t>(v26, 0) & 0xBF800000) == COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v27, g4_m128_u32(0x3F800000u)), 0) |g4_m128_lane<int32_t>(v27, 0) & 0xBF800000) )
          v72 = v72 * v68;
g4_m128_lane<float>(v16, 0) = (float)((float)((float)(0.5 * (float)(fabs(*(float *)LODWORD(v95[42])) / v90)) * v80) * v65)
                        + v72;
      }
      v81 =g4_m128_lane<float>(v16, 0) * v85;
      *(double *)&v28 = -1.0;
      if ( v8 >= 0.0 )
        *(double *)&v28 = 1.0;
      v61 = *(double *)&v28;
      v60 = pow(fabs(v8), 1.6180000305175781);
g4_m128_lane<int32_t>(v29, 0) = 0;
      v30 = _mm_cmplt_ss(g4_m128_from<__m128>(LODWORD(v82)), g4_m128_from<__m128>(0));
      LODWORD(v31) =g4_m128_lane<uint32_t>(_mm_andnot_ps(v30, g4_m128_from<__m128>(0xBF800000)), 0) |g4_m128_lane<int32_t>(v30, 0) & 0x3F800000;
      v32 = _mm_cmplt_ss(g4_m128_from<__m128>(LODWORD(v95[18])), g4_m128_from<__m128>(0));
g4_m128_lane<int32_t>(v32, 0) = COERCE_UNSIGNED_INT(g4_m128_lane<float>(_mm_andnot_ps(v32, g4_m128_u32(0x3F800000u)), 0))
                      |g4_m128_lane<int32_t>(v32, 0) & 0xBF800000;
      v33 = v95[21] *g4_m128_lane<float>(v32, 0);
      v34 = (float)-v95[20] *g4_m128_lane<float>(v32, 0);
      v35 = v60 * v61;
      v36 = -v35;
      v37 = (float)(v34 * v34) + (float)(v33 * v33);
      if ( v37 != 0.0 )
      {
        v38 = 1.0 / fsqrt(v37);
        v39 = (float)((float)((float)(v37 * v38) * v38) + -3.0) * (float)(v38 * -0.5);
        v33 = v33 * v39;
        v34 = v34 * v39;
      }
      v40 = (float)((float)((float)((float)((float)(v82 * v82) * *(float *)(v5 + 64)) * v85) * v87) * v36) * v31;
      v41 = -v95[44];
      v42 = v34 * v40;
      v43 = v33 * v40;
      v44 = -v95[46];
      v69 = v42;
      v73 = v43;
      v45 = -v95[45];
      v46 = (float)((float)(v45 * v45) + (float)(v41 * v41)) + (float)(v44 * v44);
      if ( v46 == 0.0 )
      {
        v66 = -v95[46];
        v64 = -v95[45];
        v63 = -v95[44];
      }
      else
      {
        v47 = fsqrt(v46);
        v48 = (float)((float)((float)(v46 * (float)(1.0 / v47)) * (float)(1.0 / v47)) + -3.0)
            * (float)((float)(1.0 / v47) * -0.5);
        v63 = v41 * v48;
        v64 = v45 * v48;
        v66 = v48 * v44;
      }
      v49 = _mm_cmpge_ss(g4_m128_from<__m128>(LODWORD(v71)), v29);
      v50 = *(float *)(v5 + 60);
      v51 = (float)((float)((float)((float)(v95[45] * 0.01f) * (float)(v95[45] * 0.01f))
                          + (float)((float)(v95[44] * 0.01f) * (float)(v95[44] * 0.01f)))
                  + (float)((float)(0.01f * v95[46]) * (float)(0.01f * v95[46])))
          * *(float *)(v5 + 44);
      v92 = (float)((float)(v63 * v51) + (float)(v41 * v50)) * *(float *)(v5 + 48);
      v93 = COERCE_FLOAT(
              COERCE_UNSIGNED_INT(g4_m128_lane<float>(_mm_andnot_ps(v49, g4_m128_u32(0x3F800000u)), 0))
            | *(uint32_t *)(v5 + 56) &g4_m128_lane<int32_t>(v49, 0))
          * (float)((float)(v64 * v51) + (float)(v45 * v50));
      v94 = (float)((float)(v51 * v66) + (float)(v44 * v50)) * *(float *)(v5 + 52);
      if ( fabs(v92) > fabs(v95[44]) )
        v92 = (float)-v95[44] * 0.95f;
      if ( fabs(v93) > fabs(v95[45]) )
        v93 = (float)-v95[45] * 0.95f;
      result = (int *)(&dword_1C7C1C0);
      if ( fabs(v94) > fabs(v95[46]) )
      {
        result = (int *)(&dword_1C7C1B0);
        v94 = (float)-v95[46] * 0.95f;
      }
      v52 = (float)(v76 * v92) * v90;
      v53 = (float)(v76 * v94) * v90;
      v88 = *(float *)(a3 + 96);
      v91 = *(float *)(a3 + 84);
      v83 = *(float *)(a3 + 88);
      v77 = *(float *)(a3 + 104);
      v54 = (float)(v70 + v93) * v85;
      v86 = *(float *)(a3 + 100);
      v55 = *(float *)(a3 + 80);
      v56 = (float)((float)(v77 * v53) + (float)(*(float *)(a3 + 72) * v52)) + (float)(v83 * v54);
      v57 = *(float *)(a3 + 68) * v52;
      v58 = v52 * *(float *)(a3 + 64);
      a4[9] = v56;
      a4[8] = (float)((float)((float)(v86 * v53) + v57) + (float)(v91 * v54)) + v69;
      a4[7] = (float)((float)((float)(v53 * v88) + v58) + (float)(v54 * v55)) + v73;
      a4[10] = (float)(v55 * v81) + (float)(v88 * v17);
      a4[11] = (float)(v81 * v91) + (float)(v86 * v17);
      a4[12] = (float)(v81 * v83) + (float)(v17 * v77);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6DC770  (binary VA: 0x6dc770)
// Original: sub_6DC770
// ----------------------------------------------------------------------------
void sub_6DC770(const void *a1, const void *a2, int a3, float *a4)
{
  int v4;
  float v5; // xmm0_4
  double v6; // xmm2_8
  float *v7;
  float v8; // xmm0_4
  float v9; // xmm0_4
  int v10;
  __m128 v11;
  __m128 v12;
  float v13; // xmm4_4
  __m128 v14;
  __m128 v15;
  __m128 v16;
  __m128 v17;
  float v18; // xmm5_4
  float v19; // xmm7_4
  float v20; // xmm2_4
  float v21; // xmm6_4
  float v22; // xmm0_4
  float v23; // xmm3_4
  float v24; // xmm0_4
  float v25; // xmm0_4
  float v26; // xmm1_4
  float v27; // xmm7_4
  float v28; // xmm6_4
  float v29; // xmm0_4
  float v30; // xmm2_4
  float v31; // xmm0_4
  float v32; // xmm1_4
  float v33;
  float v34; // xmm5_4
  float v35; // xmm1_4
  float v36; // xmm0_4
  float v37; // xmm2_4
  float v38; // xmm0_4
  float v39; // xmm2_4
  float v40; // xmm6_4
  float v41; // xmm2_4
  float v42; // xmm2_4
  float v43; // xmm6_4
  float v44; // xmm6_4
  float v45; // xmm7_4
  float v46; // xmm4_4
  float v47; // xmm2_4
  float v48; // xmm1_4
  float v49; // xmm2_4
  float v50; // xmm0_4
  float v51; // xmm2_4
  float v52; // xmm3_4
  float v53; // xmm1_4
  float v54; // xmm2_4
  float v55; // xmm0_4
  float v56; // xmm0_4
  float v57; // xmm0_4
  float v58; // xmm1_4
  typedef double _g4_t_v59;
  typedef int _g4_t_v60;
  typedef float _g4_t_v61;
  typedef int _g4_t_v62;
  typedef float *_g4_t_v63;
  typedef double _g4_t_v64;
  typedef double _g4_t_v65;
  typedef float _g4_t_v66;
  typedef double _g4_t_v67;
  typedef float _g4_t_v68;
  typedef float _g4_t_v69;
  typedef char _g4_t_v70;
  typedef float _g4_t_v71;
  typedef char _g4_t_v72;
  typedef float _g4_t_v73;
  typedef float _g4_t_v74;
  typedef float _g4_t_v75[6];
  typedef float _g4_t_v76[55];
  enum : size_t {
    _g4_s0 = 448u,
    _g4_s1 = (0u + sizeof(_g4_t_v59)) > _g4_s0 ? (0u + sizeof(_g4_t_v59)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v60)) > _g4_s1 ? (8u + sizeof(_g4_t_v60)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v61)) > _g4_s2 ? (12u + sizeof(_g4_t_v61)) : _g4_s2,
    _g4_s4 = (80u + sizeof(_g4_t_v62)) > _g4_s3 ? (80u + sizeof(_g4_t_v62)) : _g4_s3,
    _g4_s5 = (80u + sizeof(_g4_t_v63)) > _g4_s4 ? (80u + sizeof(_g4_t_v63)) : _g4_s4,
    _g4_s6 = (104u + sizeof(_g4_t_v64)) > _g4_s5 ? (104u + sizeof(_g4_t_v64)) : _g4_s5,
    _g4_s7 = (104u + sizeof(_g4_t_v65)) > _g4_s6 ? (104u + sizeof(_g4_t_v65)) : _g4_s6,
    _g4_s8 = (104u + sizeof(_g4_t_v66)) > _g4_s7 ? (104u + sizeof(_g4_t_v66)) : _g4_s7,
    _g4_s9 = (112u + sizeof(_g4_t_v67)) > _g4_s8 ? (112u + sizeof(_g4_t_v67)) : _g4_s8,
    _g4_s10 = (112u + sizeof(_g4_t_v68)) > _g4_s9 ? (112u + sizeof(_g4_t_v68)) : _g4_s9,
    _g4_s11 = (112u + sizeof(_g4_t_v69)) > _g4_s10 ? (112u + sizeof(_g4_t_v69)) : _g4_s10,
    _g4_s12 = (120u + sizeof(_g4_t_v70)) > _g4_s11 ? (120u + sizeof(_g4_t_v70)) : _g4_s11,
    _g4_s13 = (120u + sizeof(_g4_t_v71)) > _g4_s12 ? (120u + sizeof(_g4_t_v71)) : _g4_s12,
    _g4_s14 = (124u + sizeof(_g4_t_v72)) > _g4_s13 ? (124u + sizeof(_g4_t_v72)) : _g4_s13,
    _g4_s15 = (124u + sizeof(_g4_t_v73)) > _g4_s14 ? (124u + sizeof(_g4_t_v73)) : _g4_s14,
    _g4_s16 = (124u + sizeof(_g4_t_v74)) > _g4_s15 ? (124u + sizeof(_g4_t_v74)) : _g4_s15,
    _g4_s17 = (136u + sizeof(_g4_t_v75)) > _g4_s16 ? (136u + sizeof(_g4_t_v75)) : _g4_s16,
    _g4_s18 = (160u + sizeof(_g4_t_v76)) > _g4_s17 ? (160u + sizeof(_g4_t_v76)) : _g4_s17
  };
  alignas(16) uint8_t _g4_sf[_g4_s18];
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 0u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 8u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 12u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 80u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 80u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 104u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 104u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 104u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 112u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 112u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 112u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 120u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 120u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 124u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 124u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 124u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 136u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 160u);

  sub_6634F0((int)(uintptr_t)(v76), (float *)(a3 + 48), (float *)(a3 + 64), (float *)(a3 + 8), (float *)(a3 + 20));
  v4 = *(uint32_t *)(a3 + 132);
  if ( v4 == 0 )
    return;
  v60 = *(uint32_t *)(a3 + 132);
  if ( (*(uint8_t (**)(int))(*(uint32_t *)v4 + 12))(v60) == 0 )
    return;
  v5 = *(float *)(*(uint32_t *)(a3 + 136) + 4);
  v67 = -1.0;
  if ( v5 >= 0.0 )
    v67 = 1.0;
  v62 = *(uint32_t *)(a3 + 136);
  v64 = pow(fabs(v5), 1.6180000305175781);
  if ( v5 < 0.000001f )
    v70 = 0;
  else
    v70 = *(uint8_t *)(v62 + 21);
  v72 = *(uint8_t *)(v62 + 20);
  v6 = -1.0;
  if ( *(float *)v62 >= 0.0 )
    v6 = 1.0;
  v59 = pow(fabs(*(float *)v62), 1.6180000305175781);
  v7 = *(float **)(a3 + 140);
  v8 = v59 * v6;
  v9 = v8 * 0.6981317f;
  v7[485] = v9;
  v7[486] = v9;
  v7[487] = v9;
  v63 = v7;
  sub_6627B0(v75);
  sub_661830((uint32_t **)v63, (float *)(a3 + 32), a3 + 168, v75);
  v10 = v60;
  if ( v72 == 0 )
  {
    v56 = v64 * v67;
    if ( v70 != 0 || v56 >= 0.000001f )
    {
      v18 = *(float *)(v60 + 12) * v56;
      v73 = *(float *)LODWORD(v76[47]);
      v57 = (float)(v56 * *(float *)(v60 + 8)) - *(float *)LODWORD(v76[47]);
      if ( v18 >= v57 )
      {
        v18 = fmaxf(0.0, v57);
        v13 = *(float *)(a3 + 32);
        goto LABEL_11;
      }
    }
    else
    {
      if ( v56 > -0.05f )
      {
        v73 = *(float *)LODWORD(v76[47]);
        v13 = *(float *)(a3 + 32);
        v18 = 0.0;
        goto LABEL_11;
      }
      v73 = *(float *)LODWORD(v76[47]);
      v58 = (float)(*(float *)(v60 + 16) * v56) - *(float *)LODWORD(v76[47]);
      if ( v58 > 0.0 )
      {
        v13 = *(float *)(a3 + 32);
        v18 = 0.0;
        goto LABEL_11;
      }
      v18 = fmaxf(*(float *)(v60 + 20) * v56, v58);
    }
    v13 = *(float *)(a3 + 32);
    goto LABEL_11;
  }
g4_m128_lane<int32_t>(v11, 0) = 0;
  v73 = *(float *)LODWORD(v76[47]);
  v12 = _mm_cmplt_ss(G4_BITCAST<__m128>((unsigned int)*(uint32_t *)LODWORD(v76[47])), v11);
  v13 = *(float *)(a3 + 32);
g4_m128_lane<float>(v14, 0) = fabs(*(float *)LODWORD(v76[47])) / v13;
g4_m128_raw(v15) = *(unsigned int *)(v60 + 4);
g4_m128_raw(v16) = 0;
g4_m128_lane<float>(v16, 0) = fmaxf(0.0,g4_m128_lane<float>(v15, 0));
  v17 = _mm_cmpgt_ss(v15, v14);
  v18 = COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v17, v16), 0) |g4_m128_lane<int32_t>(v14, 0) &g4_m128_lane<int32_t>(v17, 0))
      * COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v12, g4_m128_from<__m128>(0xBF800000)), 0) |g4_m128_lane<int32_t>(v12, 0) & 0x3F800000);
LABEL_11:
  v19 = v76[45];
  v20 = v76[44];
  v21 = v76[46];
  v68 = fsqrt(
          (float)((float)(*(float *)(a3 + 12) * *(float *)(a3 + 12)) + (float)(*(float *)(a3 + 8) * *(float *)(a3 + 8)))
        + (float)(*(float *)(a3 + 16) * *(float *)(a3 + 16)));
  v22 = (float)((float)(v19 * v19) + (float)(v20 * v20)) + (float)(v21 * v21);
  if ( v22 != 0.0 )
  {
    v23 = 1.0 / fsqrt(v22);
    v24 = (float)((float)((float)(v22 * v23) * v23) + -3.0) * (float)(v23 * -0.5);
    v20 = v76[44] * v24;
    v19 = v76[45] * v24;
    v21 = v76[46] * v24;
  }
  v25 = (float)(100.0 * v13)
      * (float)-(float)((float)((float)(*(float *)(v60 + 28) * (float)(v68 * 0.01f)) + *(float *)(v60 + 32))
                      * (float)(v68 * 0.01f));
  v26 = v20 * v25;
  v27 = v19 * v25;
  v28 = v21 * v25;
  v29 = *(float *)(v60 + 36);
  if ( fabs(v26) >= 0.000001f )
    v29 = fminf(v29, fabs(*(float *)LODWORD(v76[48]) / v26));
  v30 = (float)-v73 / *(float *)(v60 + 24);
  v31 = v29 * v26;
  if ( v30 < 0.000001f )
  {
    v32 = 0.0;
    v30 = 0.0;
  }
  else
  {
    v32 = (float)-*(float *)(a3 + 156) * v30;
  }
  v33 = v76[43];
  v34 = (float)((float)(v18 + v32) * v13) + v27;
  v35 = (float)((float)((float)-*(float *)(a3 + 152) * v13) * v30) + v31;
  v36 = (float)((float)-*(float *)(a3 + 160) * v13) * v30;
  v37 = v63[485];
  v38 = v36 + v28;
  if ( fabs(v37) < 0.000001f )
  {
    v41 = 0.0;
  }
  else
  {
    v61 = v76[43];
    v65 = sin((float)-v37);
    v10 = v60;
    v33 = v61;
    v39 = 350.0 / v65;
    v40 = v68 / v39;
    v41 = v68 / v39;
    if ( v73 > 0.0 )
      v41 = -v40;
  }
  v42 = v41 - *(float *)LODWORD(v33);
  v43 = *(float *)(v10 + 40);
  if ( v43 >= v42 )
    v43 = fmaxf(-v43, v42);
  v44 = v43 * v13;
  v66 = *(float *)(a3 + 68) * v35;
  v74 = *(float *)(a3 + 100);
  v71 = *(float *)(a3 + 84) * v34;
  v45 = *(float *)(a3 + 96);
  v69 = *(float *)(a3 + 104);
  v46 = (float)((float)(a4[1] + v75[0]) + (float)(v35 * *(float *)(a3 + 64))) + (float)(v38 * v45);
  v47 = (float)(v75[2] + a4[3]) + (float)(*(float *)(a3 + 72) * v35);
  v48 = v74 * v38;
  v49 = v47 + (float)(v38 * v69);
  v50 = v75[5];
  v51 = v49 + (float)(*(float *)(a3 + 88) * v34);
  v52 = (float)((float)(v75[1] + a4[2]) + v66) + v48;
  v53 = v75[4];
  a4[1] = v46 + (float)(v34 * *(float *)(a3 + 80));
  a4[3] = v51;
  v54 = (float)(a4[4] + v75[3]) + (float)(v45 * v44);
  a4[2] = v52 + v71;
  a4[4] = v54;
  v55 = (float)(v50 + a4[6]) + (float)(v44 * v69);
  a4[5] = (float)(v53 + a4[5]) + (float)(v74 * v44);
  a4[6] = v55;
}

// ----------------------------------------------------------------------------
// Function: sub_6DCED0  (binary VA: 0x6dced0)
// Original: sub_6DCED0
// ----------------------------------------------------------------------------
int sub_6DCED0(const void *a1_raw, const void *a2, const void *a3_raw, float *a4)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  const uint8_t *a3 = static_cast<const uint8_t *>(a3_raw);
  int result;
  float v5; // xmm4_4
  float v6; // xmm6_4
  float v7; // xmm2_4
  float v8; // xmm5_4
  float v9; // xmm1_4
  float v10; // xmm3_4
  float v11; // xmm6_4
  float v12; // xmm4_4
  float v13; // xmm7_4
  float v14; // xmm4_4
  float v15; // xmm7_4
  float v16; // xmm4_4
  float v17; // xmm3_4
  float v18; // xmm5_4
  float v19; // xmm6_4
  float v20; // xmm5_4
  float v21; // xmm6_4
  float v22; // xmm5_4
  float v23; // xmm7_4
  float v24; // xmm7_4
  float v25; // xmm0_4
  float v26; // xmm7_4
  float v27; // xmm3_4
  int v28;
  float v29; // xmm5_4
  float v30; // xmm0_4
  int v31;
  float v32; // xmm2_4
  float v33; // xmm4_4
  float v34; // xmm0_4
  float v35; // xmm1_4
  float v36; // xmm6_4
  float v37; // xmm0_4
  float v38; // xmm6_4
  float v39; // xmm2_4
  float v40; // xmm1_4
  float v41; // xmm6_4
  float v42; // xmm0_4
  typedef int64_t _g4_t_v43;
  typedef float _g4_t_v44;
  typedef float _g4_t_v45;
  typedef float _g4_t_v46;
  typedef float _g4_t_v47;
  typedef float _g4_t_v48;
  typedef float _g4_t_v49;
  typedef uint8_t _g4_t_v50[64];
  typedef float _g4_t_v51;
  typedef float _g4_t_v52;
  typedef float _g4_t_v53;
  typedef float _g4_t_v54;
  typedef float _g4_t_v55;
  typedef float _g4_t_v56;
  typedef float _g4_t_v57;
  typedef float _g4_t_v58;
  typedef float _g4_t_v59;
  typedef int _g4_t_v60;
  typedef int _g4_t_v61;
  typedef int _g4_t_v62;
  typedef float _g4_t_v63;
  typedef float _g4_t_v64;
  typedef float _g4_t_v65;
  typedef int _g4_t_v66;
  typedef int _g4_t_v67;
  typedef int _g4_t_v68;
  typedef int _g4_t_v69;
  typedef float _g4_t_v70;
  enum : size_t {
    _g4_s0 = 272u,
    _g4_s1 = (0u + sizeof(_g4_t_v43)) > _g4_s0 ? (0u + sizeof(_g4_t_v43)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v44)) > _g4_s1 ? (16u + sizeof(_g4_t_v44)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v45)) > _g4_s2 ? (20u + sizeof(_g4_t_v45)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v46)) > _g4_s3 ? (28u + sizeof(_g4_t_v46)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v47)) > _g4_s4 ? (36u + sizeof(_g4_t_v47)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v48)) > _g4_s5 ? (40u + sizeof(_g4_t_v48)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v49)) > _g4_s6 ? (44u + sizeof(_g4_t_v49)) : _g4_s6,
    _g4_s8 = (48u + sizeof(_g4_t_v50)) > _g4_s7 ? (48u + sizeof(_g4_t_v50)) : _g4_s7,
    _g4_s9 = (112u + sizeof(_g4_t_v51)) > _g4_s8 ? (112u + sizeof(_g4_t_v51)) : _g4_s8,
    _g4_s10 = (116u + sizeof(_g4_t_v52)) > _g4_s9 ? (116u + sizeof(_g4_t_v52)) : _g4_s9,
    _g4_s11 = (120u + sizeof(_g4_t_v53)) > _g4_s10 ? (120u + sizeof(_g4_t_v53)) : _g4_s10,
    _g4_s12 = (124u + sizeof(_g4_t_v54)) > _g4_s11 ? (124u + sizeof(_g4_t_v54)) : _g4_s11,
    _g4_s13 = (128u + sizeof(_g4_t_v55)) > _g4_s12 ? (128u + sizeof(_g4_t_v55)) : _g4_s12,
    _g4_s14 = (132u + sizeof(_g4_t_v56)) > _g4_s13 ? (132u + sizeof(_g4_t_v56)) : _g4_s13,
    _g4_s15 = (136u + sizeof(_g4_t_v57)) > _g4_s14 ? (136u + sizeof(_g4_t_v57)) : _g4_s14,
    _g4_s16 = (140u + sizeof(_g4_t_v58)) > _g4_s15 ? (140u + sizeof(_g4_t_v58)) : _g4_s15,
    _g4_s17 = (144u + sizeof(_g4_t_v59)) > _g4_s16 ? (144u + sizeof(_g4_t_v59)) : _g4_s16,
    _g4_s18 = (148u + sizeof(_g4_t_v60)) > _g4_s17 ? (148u + sizeof(_g4_t_v60)) : _g4_s17,
    _g4_s19 = (152u + sizeof(_g4_t_v61)) > _g4_s18 ? (152u + sizeof(_g4_t_v61)) : _g4_s18,
    _g4_s20 = (156u + sizeof(_g4_t_v62)) > _g4_s19 ? (156u + sizeof(_g4_t_v62)) : _g4_s19,
    _g4_s21 = (160u + sizeof(_g4_t_v63)) > _g4_s20 ? (160u + sizeof(_g4_t_v63)) : _g4_s20,
    _g4_s22 = (164u + sizeof(_g4_t_v64)) > _g4_s21 ? (164u + sizeof(_g4_t_v64)) : _g4_s21,
    _g4_s23 = (168u + sizeof(_g4_t_v65)) > _g4_s22 ? (168u + sizeof(_g4_t_v65)) : _g4_s22,
    _g4_s24 = (172u + sizeof(_g4_t_v66)) > _g4_s23 ? (172u + sizeof(_g4_t_v66)) : _g4_s23,
    _g4_s25 = (176u + sizeof(_g4_t_v67)) > _g4_s24 ? (176u + sizeof(_g4_t_v67)) : _g4_s24,
    _g4_s26 = (180u + sizeof(_g4_t_v68)) > _g4_s25 ? (180u + sizeof(_g4_t_v68)) : _g4_s25,
    _g4_s27 = (184u + sizeof(_g4_t_v69)) > _g4_s26 ? (184u + sizeof(_g4_t_v69)) : _g4_s26,
    _g4_s28 = (188u + sizeof(_g4_t_v70)) > _g4_s27 ? (188u + sizeof(_g4_t_v70)) : _g4_s27
  };
  alignas(16) uint8_t _g4_sf[_g4_s28];
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 0u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 16u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 20u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 28u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 36u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 40u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 44u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 48u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 112u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 116u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 120u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 124u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 128u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 132u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 136u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 140u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 144u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 148u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 152u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 156u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 160u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 164u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 168u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 172u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 176u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 180u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 184u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 188u);

  result = *(uint32_t *)(a3 + 132);
  if ( result != 0 )
  {
    result = (*(int (**)(uint32_t))(*(uint32_t *)result + 12))(*(uint32_t *)(a3 + 132));
    if ( (uint8_t)result != 0 )
    {
      result = 0;
      memset(v50, 0, sizeof(v50));
      v5 = -*(float *)(a3 + 88);
      v6 = -*(float *)(a3 + 84);
      v46 = *(float *)(a3 + 204);
      v7 = *(float *)(a3 + 200);
      v54 = -*(float *)(a3 + 80);
      v55 = v6;
      v56 = v5;
      v8 = (float)(v46 * v54) - (float)(v6 * v7);
      v9 = *(float *)(a3 + 208);
      v47 = 0.0;
      v10 = (float)(v5 * v7) - (float)(v54 * v9);
      v48 = 0.0;
      v11 = (float)(v6 * v9) - (float)(v5 * v46);
      v49 = 0.0;
      v66 = 0;
      v67 = 0;
      v68 = 0;
      v12 = (float)((float)(v10 * v10) + (float)(v11 * v11)) + (float)(v8 * v8);
      if ( v12 >= 0.00000001f )
      {
        if ( v12 != 0.0 )
        {
          v13 = 1.0 / fsqrt(v12);
          v14 = (float)((float)((float)(v12 * v13) * v13) + -3.0) * (float)(v13 * -0.5);
          v11 = v11 * v14;
          v10 = v10 * v14;
          v8 = v8 * v14;
        }
        v15 = (float)(v46 * v11) - (float)(v10 * v7);
        v16 = (float)(v8 * v7) - (float)(v11 * v9);
        v45 = v15;
        v17 = (float)(v10 * v9) - (float)(v8 * v46);
        v18 = (float)((float)(v16 * v16) + (float)(v17 * v17)) + (float)(v15 * v15);
        if ( v18 != 0.0 )
        {
          v19 = 1.0 / fsqrt(v18);
          v20 = (float)((float)((float)(v18 * v19) * v19) + -3.0) * (float)(v19 * -0.5);
          v17 = v17 * v20;
          v16 = v16 * v20;
          v45 = v20 * v15;
          v15 = v20 * v15;
        }
        v44 = (float)(v46 * v17) - (float)(v16 * v7);
        v21 = (float)(v45 * v7) - (float)(v17 * v9);
        v22 = (float)(v16 * v9) - (float)(v15 * v46);
        v23 = (float)((float)(v22 * v22) + (float)(v21 * v21)) + (float)(v44 * v44);
        if ( v23 != 0.0 )
        {
          v24 = 1.0 / fsqrt(v23);
          v25 = (float)((float)((float)((float)((float)((float)(v22 * v22) + (float)(v21 * v21)) + (float)(v44 * v44))
                                      * v24)
                              * v24)
                      + -3.0)
              * (float)(v24 * -0.5);
          v22 = v22 * v25;
          v21 = v21 * v25;
          v44 = v25 * v44;
        }
        v26 = *(float *)(a3 + 144);
        v27 = v17 * *(float *)(a3 + 140);
        v52 = v46;
        v28 = *(uint32_t *)(a1 + 4);
        v58 = v46;
        v69 = v28;
        v29 = v22 * *(float *)(a3 + 140);
        v30 = v45 * *(float *)(a3 + 148);
        v60 = *(uint32_t *)(a3 + 8);
        v51 = v7;
        v31 = *(uint32_t *)(a3 + 12);
        v57 = v7;
        v61 = v31;
        v32 = v7 * *(float *)(a3 + 140);
        v33 = (float)((float)(v16 * v26) + v27) + v30;
        v62 = *(uint32_t *)(a3 + 16);
        v34 = v44 * *(float *)(a3 + 148);
        v53 = v9;
        v59 = v9;
        v35 = v9 * *(float *)(a3 + 148);
        v63 = v33;
        v36 = (float)((float)(v21 * v26) + v29) + v34;
        v37 = *(float *)(a3 + 32) * *(float *)(a1 + 12);
        HIDWORD(v43) = (uint32_t)(uintptr_t)(&v47);
        v64 = v36;
        v65 = (float)((float)(v26 * v46) + v32) + v35;
        v70 = v37;
        LODWORD(v43) = (uint32_t)(uintptr_t)(&v51);
        result = sub_6C1D80(v43);
        v38 = *(float *)(a3 + 32);
        v39 = (float)((float)(*(float *)(a3 + 188) * v38) + v47)
            + (float)((float)((float)((float)((float)(*(float *)(a3 + 12) - v48) * v52)
                                    + (float)((float)(*(float *)(a3 + 8) - v47) * v51))
                            + (float)((float)(*(float *)(a3 + 16) - v49) * v53))
                    * v51);
        v40 = (float)((float)(*(float *)(a3 + 192) * v38) + v48)
            + (float)((float)((float)((float)((float)(*(float *)(a3 + 12) - v48) * v52)
                                    + (float)((float)(*(float *)(a3 + 8) - v47) * v51))
                            + (float)((float)(*(float *)(a3 + 16) - v49) * v53))
                    * v52);
        v41 = (float)((float)(v38 * *(float *)(a3 + 196)) + v49)
            + (float)((float)((float)((float)((float)(*(float *)(a3 + 12) - v48) * v52)
                                    + (float)((float)(*(float *)(a3 + 8) - v47) * v51))
                            + (float)((float)(*(float *)(a3 + 16) - v49) * v53))
                    * v53);
        v42 = (float)((float)(v40 * v52) + (float)(v39 * v51)) + (float)(v41 * v53);
        if ( v42 < -50.0 )
        {
          v39 = v39 + (float)(v51 * (float)(-50.0 - v42));
          v40 = v40 + (float)(v52 * (float)(-50.0 - v42));
          v41 = v41 + (float)(v53 * (float)(-50.0 - v42));
        }
        a4[1] = v39;
        a4[2] = v40;
        a4[3] = v41;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6DD3A0  (binary VA: 0x6dd3a0)
// Original: sub_6DD3A0
// ----------------------------------------------------------------------------
int sub_6DD3A0(int a1, uint32_t *a2, unsigned int *a3)
{
  uint32_t *v4;
  uint32_t *v5;
  unsigned int v6;
  uint32_t *v7;
  char v8; // bp
  unsigned int v9;
  char v11; // bp
  uint32_t *v12;
  uint32_t *v13;
  int v14;
  uint32_t *v16;
  uint32_t *v17;
  int v18[8];

  v4 = (uint32_t *)a2[2];
  v5 = a2 + 1;
  v17 = v5;
  if ( v4 == nullptr )
  {
    v4 = v5;
    goto LABEL_12;
  }
  v6 = *a3;
  while ( 1 )
  {
    v9 = v4[4];
    if ( v9 <= v6 )
      break;
    v7 = (uint32_t *)v4[2];
    v8 = 1;
    if ( v7 == nullptr )
      goto LABEL_7;
LABEL_4:
    v4 = v7;
  }
  v7 = (uint32_t *)v4[3];
  v8 = 0;
  if ( v7 != nullptr )
    goto LABEL_4;
LABEL_7:
  v16 = v4;
  if ( v8 == 0 )
  {
    if ( v9 >= v6 )
      goto LABEL_9;
LABEL_14:
    v11 = 1;
    if ( v17 != v16 )
      v11 = v16[4] > v6;
    v12 = (uint32_t *)opNew(0x24u);
    v13 = v12;
    if ( v12 != (uint32_t *)-16 )
    {
      v12[4] = *a3;
      v12[5] = a3[1];
      v12[6] = a3[2];
      v12[7] = a3[3];
      v12[8] = a3[4];
    }
    sub_1904970(v11, v12, v16, v17);
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v13);
    *(uint8_t *)(a1 + 4) = 1;
    ++a2[5];
    return a1;
  }
LABEL_12:
  if ( (uint32_t *)a2[3] == v4 )
  {
    sub_6D5AD0(v18, (int)(uintptr_t)(a2), 0, (int)(uintptr_t)(v4), a3);
    v14 = v18[0];
    *(uint8_t *)(a1 + 4) = 1;
    *(uint32_t *)a1 = v14;
  }
  else
  {
    v16 = v4;
    v4 = (uint32_t *)sub_19048F0(v4);
    v6 = *a3;
    if ( v4[4] < *a3 )
      goto LABEL_14;
LABEL_9:
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v4);
    *(uint8_t *)(a1 + 4) = 0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6DD4F0  (binary VA: 0x6dd4f0)
// Original: sub_6DD4F0
// ----------------------------------------------------------------------------
void sub_6DD4F0(const void *a1, const void *a2, int a3, float *a4)
{
  float *v4;
  float *v5;
  float v6; // xmm3_4
  float v7; // xmm4_4
  float v8; // xmm2_4
  float v9; // xmm1_4
  double v10; // xmm1_8
  double v11; // xmm3_8
  __m128 v12;
  float v13; // xmm1_4
  __m128 v14;
  __m128 v15;
  float v16; // xmm4_4
  float v17; // xmm0_4
  float v18; // xmm1_4
  float v19; // xmm5_4
  __m128 v20;
  float v21; // xmm3_4
  float v22; // xmm2_4
  float v23; // xmm0_4
  float v24; // xmm5_4
  float v25; // xmm6_4
  float v26; // xmm4_4
  float v27; // xmm3_4
  float v28; // xmm2_4
  float v29; // xmm1_4
  float v30; // xmm2_4
  float v31; // xmm7_4
  float v32; // xmm7_4
  float v33; // xmm0_4
  float v34; // xmm7_4
  float v35; // xmm0_4
  float v36; // xmm3_4
  float v37; // xmm3_4
  __m128 v38;
  float v39; // xmm6_4
  float v40; // xmm3_4
  typedef double _g4_t_v41;
  typedef float _g4_t_v42;
  typedef float *_g4_t_v43;
  typedef int64_t _g4_t_v44;
  typedef float *_g4_t_v45;
  typedef float _g4_t_v46;
  typedef float _g4_t_v47;
  typedef float _g4_t_v48;
  typedef float _g4_t_v49;
  typedef float _g4_t_v50;
  typedef unsigned int _g4_t_v51[3];
  typedef float _g4_t_v52;
  typedef float _g4_t_v53;
  typedef float _g4_t_v54;
  typedef float _g4_t_v55;
  typedef float _g4_t_v56;
  typedef uint64_t _g4_t_v57[27];
  enum : size_t {
    _g4_s0 = 512u,
    _g4_s1 = (8u + sizeof(_g4_t_v41)) > _g4_s0 ? (8u + sizeof(_g4_t_v41)) : _g4_s0,
    _g4_s2 = (124u + sizeof(_g4_t_v42)) > _g4_s1 ? (124u + sizeof(_g4_t_v42)) : _g4_s1,
    _g4_s3 = (132u + sizeof(_g4_t_v43)) > _g4_s2 ? (132u + sizeof(_g4_t_v43)) : _g4_s2,
    _g4_s4 = (160u + sizeof(_g4_t_v44)) > _g4_s3 ? (160u + sizeof(_g4_t_v44)) : _g4_s3,
    _g4_s5 = (164u + sizeof(_g4_t_v45)) > _g4_s4 ? (164u + sizeof(_g4_t_v45)) : _g4_s4,
    _g4_s6 = (168u + sizeof(_g4_t_v46)) > _g4_s5 ? (168u + sizeof(_g4_t_v46)) : _g4_s5,
    _g4_s7 = (172u + sizeof(_g4_t_v47)) > _g4_s6 ? (172u + sizeof(_g4_t_v47)) : _g4_s6,
    _g4_s8 = (172u + sizeof(_g4_t_v48)) > _g4_s7 ? (172u + sizeof(_g4_t_v48)) : _g4_s7,
    _g4_s9 = (184u + sizeof(_g4_t_v49)) > _g4_s8 ? (184u + sizeof(_g4_t_v49)) : _g4_s8,
    _g4_s10 = (188u + sizeof(_g4_t_v50)) > _g4_s9 ? (188u + sizeof(_g4_t_v50)) : _g4_s9,
    _g4_s11 = (192u + sizeof(_g4_t_v51)) > _g4_s10 ? (192u + sizeof(_g4_t_v51)) : _g4_s10,
    _g4_s12 = (204u + sizeof(_g4_t_v52)) > _g4_s11 ? (204u + sizeof(_g4_t_v52)) : _g4_s11,
    _g4_s13 = (208u + sizeof(_g4_t_v53)) > _g4_s12 ? (208u + sizeof(_g4_t_v53)) : _g4_s12,
    _g4_s14 = (212u + sizeof(_g4_t_v54)) > _g4_s13 ? (212u + sizeof(_g4_t_v54)) : _g4_s13,
    _g4_s15 = (216u + sizeof(_g4_t_v55)) > _g4_s14 ? (216u + sizeof(_g4_t_v55)) : _g4_s14,
    _g4_s16 = (220u + sizeof(_g4_t_v56)) > _g4_s15 ? (220u + sizeof(_g4_t_v56)) : _g4_s15,
    _g4_s17 = (224u + sizeof(_g4_t_v57)) > _g4_s16 ? (224u + sizeof(_g4_t_v57)) : _g4_s16
  };
  alignas(16) uint8_t _g4_sf[_g4_s17];
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 8u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 124u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 132u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 160u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 164u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 168u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 172u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 172u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 184u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 188u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 192u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 204u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 208u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 212u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 216u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 220u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 224u);

  sub_6634F0((int)(uintptr_t)(v57), (float *)(a3 + 48), (float *)(a3 + 64), (float *)(a3 + 8), (float *)(a3 + 20));
  v4 = *(float **)(a3 + 132);
  if ( v4 != nullptr && (*(uint8_t (**)(uint32_t))(*(uint32_t *)v4 + 12))(*(uint32_t *)(a3 + 132)) != 0 )
  {
    *(uint32_t *)LODWORD(v57[21]) = *(uint32_t *)(a3 + 160);
    *(uint32_t *)HIDWORD(v57[20]) = *(uint32_t *)(a3 + 156);
    v45 = *(float **)(a3 + 136);
    v49 = v45[2];
    sub_662870(&v49, -3.1415927f);
    v41 = cos(v49);
    v5 = v4 + 7;
    v42 = *((float *)&v57[19] + 1);
    v6 = v41 * *(float *)(*(uint32_t *)(a3 + 136) + 12);
    if ( v6 <= -0.000001f )
      v5 = v4 + 6;
    v46 = *(float *)&v57[20];
    v43 = (float *)(a3 + 32);
    v7 = *(float *)(a3 + 144);
    v8 = *v5 * v7;
    v53 = *(float *)HIDWORD(v57[20]);
    v54 = v4[8];
    v55 = v8;
    v47 = *(float *)&v57[19];
    v9 = v4[9];
    v51[0] = 0;
    v56 = v9;
    v52 = (float)(v7 * v54) * v6;
    if ( fabs(v6) < 0.000001f )
    {
      v56 = v9 * 0.5;
      v54 = v54 * 0.5;
      v55 = v8 * 0.5;
      v50 = -*(float *)HIDWORD(v57[17]);
      sub_6629D0(v43, (unsigned int *)&v50, &v53, (float *)v51, 0);
    }
    else
    {
      sub_662C30(v43, (unsigned int *)&v52, &v53, (float *)v51);
    }
    v48 = (float)(v47 + *(float *)v51) - *(float *)HIDWORD(v57[20]);
    v10 = cos(*(float *)HIDWORD(v57[17])) * (float)((float)-*v45 * v4[2]);
    v11 = -1.0;
g4_m128_lane<int32_t>(v12, 0) = 0;
    if ( (float)((float)((float)(*((float *)v57 + 1) * *((float *)&v57[8] + 1))
                       + (float)(*(float *)v57 * *(float *)&v57[8]))
               + (float)(*(float *)&v57[1] * *(float *)&v57[9])) >= 0.0 )
      v11 = 1.0;
    v13 = v10 * v11;
    *(float *)v51 = v13 - *(float *)LODWORD(v57[18]);
    v53 = *(float *)LODWORD(v57[21]);
    v54 = v4[3];
    v55 = v4[4];
    v56 = v4[5];
    if ( fabs(*(float *)LODWORD(v57[18])) > v4[2] )
    {
      v14 = _mm_cmplt_ss(G4_BITCAST<__m128>((unsigned int)*(uint32_t *)LODWORD(v57[18])), v12);
      v15 = _mm_cmplt_ss(G4_BITCAST<__m128>((unsigned int)*(uint32_t *)LODWORD(v57[21])), v12);
      if ( COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v15, g4_m128_u32(0x3F800000u)), 0) |g4_m128_lane<int32_t>(v15, 0) & 0xBF800000) == COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v14, g4_m128_u32(0x3F800000u)), 0) |g4_m128_lane<int32_t>(v14, 0) & 0xBF800000) )
        v56 = fabs(*(float *)LODWORD(v57[21])) / *(float *)(a3 + 32);
    }
    v52 = 0.0;
    sub_6629D0(v43, v51, &v53, &v52, 0);
    v16 = v4[1];
    v17 = (float)-*v45 * v16;
    v18 = (float)(v42 + v52) - *(float *)LODWORD(v57[21]);
    if ( fabs(v17) < 0.000001f
      && (v19 = *(float *)(a3 + 8),
g4_m128_lane<int32_t>(v20, 0) = *(uint32_t *)(a3 + 12),
          (v21 = (float)(g4_m128_lane<float>(v20, 0) *g4_m128_lane<float>(v20, 0)) + (float)(v19 * v19)) > 10000.0) )
    {
      v44 = v57[10];
      v32 = (float)(*((float *)&v57[10] + 1) * *((float *)&v57[10] + 1)) + (float)(*(float *)&v44 * *(float *)&v44);
      if ( v32 != 0.0 )
      {
        v33 = fsqrt(v32);
        v34 = (float)((float)((float)(v32 * (float)(1.0 / v33)) * (float)(1.0 / v33)) + -3.0)
            * (float)((float)(1.0 / v33) * -0.5);
        *(float *)&v44 = *(float *)&v57[10] * v34;
        *((float *)&v44 + 1) = v34 * *((float *)&v57[10] + 1);
      }
      if ( v21 != 0.0 )
      {
        v35 = 1.0 / fsqrt(v21);
        v36 = (float)((float)((float)(v21 * v35) * v35) + -3.0) * (float)(v35 * -0.5);
        v19 = v19 * v36;
g4_m128_lane<float>(v20, 0) =g4_m128_lane<float>(v20, 0) * v36;
      }
g4_m128_raw(v20) =g4_m128_lane<uint32_t>(v20, 0);
      v37 = acos(fminf(fmaxf((float)(*((float *)&v44 + 1) *g4_m128_lane<float>(v20, 0)) + (float)(*(float *)&v44 * v19), -1.0), 1.0));
g4_m128_lane<float>(v20, 0) = (float)((float)(g4_m128_lane<float>(v20, 0) * *(float *)&v44) - (float)(v19 * *((float *)&v44 + 1)))
                      * *(float *)&v57[1];
      v38 = _mm_cmplt_ss(v20, v12);
      v22 = *(float *)(a3 + 32);
      v39 = COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v38, g4_m128_u32(0x3F800000u)), 0) |g4_m128_lane<int32_t>(v38, 0) & 0xBF800000) * v16;
      v40 = v37 / (float)(v22 * v22);
      v17 = v40;
      if ( v40 >= v39 )
        v17 = fmaxf(-v40, v39);
    }
    else
    {
      v22 = *(float *)(a3 + 32);
    }
    v23 = (float)(v17 * v22) * *(float *)(a3 + 140);
    a4[10] = v48;
    a4[11] = v18;
    a4[12] = v46;
    v24 = *(float *)(a3 + 100);
    v25 = *(float *)(a3 + 96);
    v26 = *(float *)(a3 + 104);
    v27 = (float)((float)(*(float *)(a3 + 84) * v18) + (float)(v48 * *(float *)(a3 + 68))) + (float)(v46 * v24);
    v28 = *(float *)(a3 + 88) * v18;
    v29 = v18 * *(float *)(a3 + 80);
    v30 = (float)(v28 + (float)(v48 * *(float *)(a3 + 72))) + (float)(v46 * v26);
    v31 = v48 * *(float *)(a3 + 64);
    a4[5] = v27;
    a4[8] = v24 * v23;
    a4[6] = v30;
    a4[7] = v25 * v23;
    a4[9] = v23 * v26;
    a4[4] = (float)(v29 + v31) + (float)(v46 * v25);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6DDC80  (binary VA: 0x6ddc80)
// Original: sub_6DDC80
// ----------------------------------------------------------------------------
long double sub_6DDC80(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int v1;
  int *v2;
  int v3;
  __m128i v4;
  float *v5;

  v1 = *(uint8_t *)(a1 + 35) >> 7;
  if ( byte_20D5160 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160) != 0 )
  {
    byte_20D5184 = 0;
    dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
    dword_20D518C = 0;
    dword_20D5190 = 0;
    dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
    dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
    dword_20D519C = 0;
    dword_20D51A0 = 0;
    dword_20D51A4 = 0;
    dword_20D51A8 = 0;
    dword_20D51AC = 0;
    dword_20D51B0 = 0;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
    __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D518C - 3, &unk_20D1280);
  }
  v2 = nullptr;
  v3 = v1 + 4;
  if ( byte_20D5184 == 0 )
    v2 = (int *)(&dword_20D5180);
g4_m128_raw(v4) = *(unsigned int *)(a1 + 56);
  v5 = (float *)v2[2 * v3 + 2];
  *(float *)g4_m128_ptr<int32_t>(v4) = (float)((float)((float)(*(float *)g4_m128_ptr<int32_t>(v4) - v5[30])
                                         * (float)(*(float *)g4_m128_ptr<int32_t>(v4) - v5[30]))
                                 + (float)((float)(*(float *)(a1 + 52) - v5[29]) * (float)(*(float *)(a1 + 52) - v5[29])))
                         + (float)((float)(*(float *)(a1 + 60) - v5[31]) * (float)(*(float *)(a1 + 60) - v5[31]));
  return COERCE_FLOAT((_mm_cvtsi128_si32(v4) >> 1) + 532676608);
}

// ----------------------------------------------------------------------------
// Function: sub_6DDDF0  (binary VA: 0x6dddf0)
// Original: sub_6DDDF0
// ----------------------------------------------------------------------------
int sub_6DDDF0(const void *a1_raw, int a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  uint16_t v2; // si
  int v3;
  int *v4;
  int v5;

  v2 = *(uint16_t *)(a1 + 2 * a2 + 16);
  v3 = *(uint8_t *)(a1 + 35) >> 7;
  if ( byte_20D5160 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160) != 0 )
  {
    byte_20D5184 = 0;
    dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
    dword_20D518C = 0;
    dword_20D5190 = 0;
    dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
    dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
    dword_20D519C = 0;
    dword_20D51A0 = 0;
    dword_20D51A4 = 0;
    dword_20D51A8 = 0;
    dword_20D51AC = 0;
    dword_20D51B0 = 0;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
    __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D518C - 3, &unk_20D1280);
  }
  v4 = nullptr;
  v5 = v3 + 4;
  if ( byte_20D5184 == 0 )
    v4 = (int *)(&dword_20D5180);
  return *(uint32_t *)(*(uint32_t *)(v4[2 * v5 + 2] + 112) + 20) + (v2 << 6);
}

// ----------------------------------------------------------------------------
// Function: sub_6DDF30  (binary VA: 0x6ddf30)
// Original: sub_6DDF30
// ----------------------------------------------------------------------------
uint16_t * sub_6DDF30(int a1, float *a2, int *a3)
{
  int v5;
  int *v6;
  int v7;
  float *v8;
  float v9; // xmm1_4
  float v10; // xmm0_4
  int v11;
  float v12; // xmm2_4
  float v13; // xmm1_4
  float *v14;
  float v15; // xmm4_4
  float v16; // xmm0_4
  float v17; // xmm5_4
  float v18; // xmm2_4
  float v19; // xmm3_4
  float v20; // xmm1_4
  int v21;
  float v22; // xmm2_4
  float v23; // xmm1_4
  float *v24;
  float v25; // xmm4_4
  float v26; // xmm5_4
  float v27; // xmm2_4
  float v28; // xmm3_4
  float v29; // xmm1_4
  int v30;
  float v31; // xmm2_4
  float *v32;
  float *v33;
  float v34; // xmm5_4
  float v35; // xmm4_4
  float v36; // xmm1_4
  float v37; // xmm2_4
  float v38; // xmm3_4
  float v39; // xmm1_4
  int v41;
  union { void *lpdso_handle; void *lpdso_handlea; };
  union { float *v44; float *v45; };
  union { int v46; int v47; };
  float v48[3];
  union {
    alignas(8) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u0;
  float &v49 = _g4_u0._m0;
  float &v50 = _g4_u0._s1._m;
  float &v51 = _g4_u0._s2._m;
  union {
    alignas(4) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u1;
  float &v52 = _g4_u1._m0;
  float &v53 = _g4_u1._s1._m;
  float &v54 = _g4_u1._s2._m;

  v5 = *(uint8_t *)(a1 + 35) >> 7;
  if ( byte_20D5160 == 0 )
  {
    v47 = *(uint8_t *)(a1 + 35) >> 7;
    v41 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160);
    v5 = v47;
    if ( v41 != 0 )
    {
      dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
      byte_20D5184 = 0;
      dword_20D518C = 0;
      dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D5190 = 0;
      dword_20D519C = 0;
      dword_20D51A0 = 0;
      dword_20D51A4 = 0;
      dword_20D51A8 = 0;
      dword_20D51AC = 0;
      dword_20D51B0 = 0;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
      __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D518C - 3, &unk_20D1280);
      v5 = v47;
    }
  }
  v6 = nullptr;
  v7 = v5 + 4;
  if ( byte_20D5184 == 0 )
    v6 = (int *)(&dword_20D5180);
  v46 = *(uint32_t *)(v6[2 * v7 + 2] + 112);
  v8 = (float *)G4_VCALL<int>(a1, 8);
  v9 = v8[1] + a2[1];
  v10 = v8[2] + a2[2];
  v48[0] = *a2 + *v8;
  v48[1] = v9;
  v48[2] = v10;
  sub_62B340((int)(uintptr_t)(v48), 25.0, 6u, a3);
  v49 = 0.0;
  v11 = *(uint16_t *)(a1 + 24);
  v50 = 0.0;
  v51 = 0.0;
  v52 = 1.0;
  v53 = 1.0;
  v54 = 1.0;
  v12 = a2[1];
  v44 = (float *)(*(uint32_t *)(v46 + 4) + 12 * v11);
  v13 = a2[2];
  v14 = (float *)(*(uint32_t *)(v46 + 4) + 12 * *(uint16_t *)(a1 + 22));
  v15 = v44[1] + v12;
  v16 = *a2 + *v14;
  v17 = *a2 + *v44;
  v18 = v12 + v14[1];
  v19 = v44[2] + v13;
  v20 = v13 + v14[2];
  v21 = *a3;
  v49 = v16;
  v50 = v18;
  v52 = v17;
  v51 = v20;
  v53 = v15;
  v54 = v19;
  sub_62AB50((int *)&v49, (int *)&v52, v21);
  v22 = a2[1];
  v23 = a2[2];
  v45 = (float *)(*(uint32_t *)(v46 + 4) + 12 * *(uint16_t *)(a1 + 26));
  v24 = (float *)(*(uint32_t *)(v46 + 4) + 12 * *(uint16_t *)(a1 + 24));
  v25 = v45[1] + v22;
  v26 = *a2 + *v45;
  v27 = v22 + v24[1];
  v28 = v45[2] + v23;
  v29 = v23 + v24[2];
  lpdso_handle = (void *)*a3;
  v49 = *a2 + *v24;
  v50 = v27;
  v52 = v26;
  v51 = v29;
  v53 = v25;
  v54 = v28;
  sub_62AB50((int *)&v49, (int *)&v52, (int)(uintptr_t)(lpdso_handle));
  v30 = *(uint32_t *)(v46 + 4);
  v31 = a2[1];
  v32 = (float *)(v30 + 12 * *(uint16_t *)(a1 + 22));
  v33 = (float *)(v30 + 12 * *(uint16_t *)(a1 + 26));
  v34 = *v32 + *a2;
  v35 = v32[1] + v31;
  v36 = a2[2];
  v37 = v31 + v33[1];
  v38 = v32[2] + v36;
  v39 = v36 + v33[2];
  lpdso_handlea = (void *)*a3;
  v49 = *a2 + *v33;
  v50 = v37;
  v51 = v39;
  v52 = v34;
  v53 = v35;
  v54 = v38;
  return sub_62AB50((int *)&v49, (int *)&v52, (int)(uintptr_t)(lpdso_handlea));
}

// ----------------------------------------------------------------------------
// Function: sub_6DE2B0  (binary VA: 0x6de2b0)
// Original: Persistence::BlockHashMap::Read(DataStream*)
// ----------------------------------------------------------------------------
int sub_6DE2B0(uint32_t *a1, int a2)
{
  reinterpret_cast<Persistence::BlockHashMap *>(a1)->Persistence::BlockHashMap::Read(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6DE720  (binary VA: 0x6de720)
// Original: sub_6DE720
// ----------------------------------------------------------------------------
int sub_6DE720(float *a1, char *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_6de720)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_6DEDD0  (binary VA: 0x6dedd0)
// Original: sub_6DEDD0
// ----------------------------------------------------------------------------
int sub_6DEDD0(int a1)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) NavMesh();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6DEE10  (binary VA: 0x6dee10)
// Original: sub_6DEE10
// ----------------------------------------------------------------------------
int sub_6DEE10(int a1)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) NavMesh();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6DEE80  (binary VA: 0x6dee80)
// Original: sub_6DEE80
// ----------------------------------------------------------------------------
int sub_6DEE80(int a1, uint32_t *a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_6dee80)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_6DF6D0  (binary VA: 0x6df6d0)
// Original: sub_6DF6D0
// ----------------------------------------------------------------------------
int sub_6DF6D0(int a1, int a2)
{
  int v3;
  int result;
  unsigned int v5;
  unsigned int v6;
  int v7;
  int v8;
  int16_t v9;
  int v10;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef char _g4_t_v15;
  typedef int16_t _g4_t_v16;
  typedef int16_t _g4_t_v17;
  typedef int16_t _g4_t_v18;
  typedef int16_t _g4_t_v19;
  typedef int16_t _g4_t_v20;
  typedef int16_t _g4_t_v21;
  typedef int16_t _g4_t_v22[7];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v11)) > _g4_s0 ? (0u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v12)) > _g4_s1 ? (4u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v13)) > _g4_s2 ? (8u + sizeof(_g4_t_v13)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v14)) > _g4_s3 ? (12u + sizeof(_g4_t_v14)) : _g4_s3,
    _g4_s5 = (17u + sizeof(_g4_t_v15)) > _g4_s4 ? (17u + sizeof(_g4_t_v15)) : _g4_s4,
    _g4_s6 = (18u + sizeof(_g4_t_v16)) > _g4_s5 ? (18u + sizeof(_g4_t_v16)) : _g4_s5,
    _g4_s7 = (20u + sizeof(_g4_t_v17)) > _g4_s6 ? (20u + sizeof(_g4_t_v17)) : _g4_s6,
    _g4_s8 = (22u + sizeof(_g4_t_v18)) > _g4_s7 ? (22u + sizeof(_g4_t_v18)) : _g4_s7,
    _g4_s9 = (24u + sizeof(_g4_t_v19)) > _g4_s8 ? (24u + sizeof(_g4_t_v19)) : _g4_s8,
    _g4_s10 = (26u + sizeof(_g4_t_v20)) > _g4_s9 ? (26u + sizeof(_g4_t_v20)) : _g4_s9,
    _g4_s11 = (28u + sizeof(_g4_t_v21)) > _g4_s10 ? (28u + sizeof(_g4_t_v21)) : _g4_s10,
    _g4_s12 = (30u + sizeof(_g4_t_v22)) > _g4_s11 ? (30u + sizeof(_g4_t_v22)) : _g4_s11
  };
  alignas(16) uint8_t _g4_sf[_g4_s12];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 0u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 4u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 8u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 12u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 17u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 18u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 20u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 22u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 24u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 26u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 28u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 30u);

  G4_VCALL<void>(a2, 20, a1 + 24, 2);
  G4_VCALL<void>(a2, 20, a1 + 26, 2);
  v16 = -21845 * (((int32_t)(*(uint32_t *)(a1 + 8) - *(uint32_t *)(a1 + 4))) >> 2);
  G4_VCALL<void>(a2, 20, &v16, 2);
  v3 = *(uint32_t *)(a1 + 4);
  result = -1431655765 * (((int32_t)(*(uint32_t *)(a1 + 8) - v3)) >> 2);
  if ( result != 0 )
  {
    v5 = 0;
    v6 = 0;
    do
    {
      ++v6;
      v12 = 12 * v5;
      G4_VCALL<void>(a2, 20, 12 * v5 + v3, 4);
      G4_VCALL<void>(a2, 20, *(uint32_t *)(a1 + 4) + v12 + 4, 4);
      G4_VCALL<void>(a2, 20, *(uint32_t *)(a1 + 4) + v12 + 8, 4);
      v3 = *(uint32_t *)(a1 + 4);
      v5 = v6;
      result = -1431655765 * (((int32_t)(*(uint32_t *)(a1 + 8) - v3)) >> 2);
    }
    while ( v6 < result );
  }
  if ( *(uint16_t *)(a1 + 26) != 0 )
  {
    v7 = 0;
    v8 = 0;
    do
    {
      v11 = v8;
      G4_VCALL<void>(a2, 20, v7 + *(uint32_t *)(a1 + 16) + 12, 2);
      G4_VCALL<void>(a2, 20, v7 + *(uint32_t *)(a1 + 16) + 14, 2);
      v17 = *(uint16_t *)(*(uint32_t *)(a1 + 16) + v7 + 16);
      G4_VCALL<void>(a2, 20, &v17, 2);
      v9 = *(uint16_t *)(*(uint32_t *)(a1 + 16) + v7 + 18);
      v7 += 20;
      v18 = v9;
      G4_VCALL<void>(a2, 20, &v18, 2);
      v8 = v11 + 1;
      result = *(uint16_t *)(a1 + 26);
    }
    while ( result > v11 + 1 );
  }
  if ( *(uint16_t *)(a1 + 24) != 0 )
  {
    v14 = 0;
    do
    {
      v13 = v14 << 6;
      v10 = 0;
      v19 = *(uint16_t *)(*(uint32_t *)(a1 + 20) + (v14 << 6) + 22);
      G4_VCALL<void>(a2, 20, &v19, 2);
      v19 = *(uint16_t *)(*(uint32_t *)(a1 + 20) + (v14 << 6) + 24);
      G4_VCALL<void>(a2, 20, &v19, 2);
      v19 = *(uint16_t *)(*(uint32_t *)(a1 + 20) + (v14 << 6) + 26);
      G4_VCALL<void>(a2, 20, &v19, 2);
      v20 = *(uint16_t *)(*(uint32_t *)(a1 + 20) + (v14 << 6) + 28);
      G4_VCALL<void>(a2, 20, &v20, 2);
      v20 = *(uint16_t *)(*(uint32_t *)(a1 + 20) + (v14 << 6) + 30);
      G4_VCALL<void>(a2, 20, &v20, 2);
      v20 = *(uint16_t *)(*(uint32_t *)(a1 + 20) + (v14 << 6) + 32);
      G4_VCALL<void>(a2, 20, &v20, 2);
      v21 = G4_VCALL<int>(*(uint32_t *)(a1 + 20) + v13, 32);
      G4_VCALL<void>(a2, 20, &v21, 2);
      v15 = G4_VCALL<int>(*(uint32_t *)(a1 + 20) + v13, 12, 1);
      G4_VCALL<void>(a2, 20, &v15, 1);
      if ( v15 > 0 )
      {
        do
        {
          v22[0] = (*(int (**)(int, int, int))(*(uint32_t *)(*(uint32_t *)(a1 + 20) + (v14 << 6)) + 56))(
                     *(uint32_t *)(a1 + 20) + (v14 << 6),
                     v10++,
                     1);
          G4_VCALL<void>(a2, 20, v22, 2);
        }
        while ( v15 > v10 );
      }
      ++v14;
      result = *(uint16_t *)(a1 + 24);
    }
    while ( result > v14 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: nullsub_186  (binary VA: 0x6dfa98)
// Original: nullsub_186
// ----------------------------------------------------------------------------
void nullsub_186()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6DFAA0  (binary VA: 0x6dfaa0)
// Original: sub_6DFAA0
// ----------------------------------------------------------------------------
int sub_6DFAA0(int a1)
{
  new (reinterpret_cast<NavMeshManager *>(static_cast<uintptr_t>(a1))) NavMeshManager();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6DFB00  (binary VA: 0x6dfb00)
// Original: sub_6DFB00
// ----------------------------------------------------------------------------
int sub_6DFB00(uint32_t *a1, const char **a2)
{
  const char *v2;
  int result;
  unsigned int v4;
  const char *i;
  int v6;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v9;
  int *v10;
  uint32_t *v11;
  int v12;
  uint32_t *v13;
  void *v14;
  int *v15;
  int v16;
  uint32_t *v17;
  uint32_t *v18;
  g4_cxa_guard_t *v19;

  v2 = *a2;
  result = *((uint32_t *)*a2 - 3);
  if ( result != 0 )
  {
    v4 = 0;
    for ( i = &v2[strlen(*a2)]; v2 != i; v4 ^= (v4 << 6) + ((unsigned int)(v4) >> 2) - 1640531527 + v6 )
      v6 = *v2++;
    if ( a1[8] == v4 )
      v4 = 0;
    v7 = (uint32_t *)a1[4];
    v8 = a1 + 3;
    v9 = a1 + 3;
    if ( v7 != nullptr )
    {
      do
      {
        while ( v7[4] >= v4 )
        {
          v9 = v7;
          v7 = (uint32_t *)v7[2];
          if ( v7 == nullptr )
            goto LABEL_11;
        }
        v7 = (uint32_t *)v7[3];
      }
      while ( v7 != nullptr );
LABEL_11:
      if ( v8 == v9 )
      {
        v9 = a1 + 3;
      }
      else if ( v4 < v9[4] )
      {
        v9 = a1 + 3;
      }
    }
    if ( byte_20D5C00 == 0 )
    {
      v16 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5C00);
      v8 = a1 + 3;
      if ( v16 != 0 )
      {
        sub_76C650(&dword_20D5C20);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5C00);
        __cxa_atexit((void (*)(void *))sub_76F420, &dword_20D5C20, &unk_20D1280);
        v8 = a1 + 3;
      }
    }
    v10 = nullptr;
    v17 = v8;
    if ( byte_20D5C24 == 0 )
      v10 = (int *)(&dword_20D5C20);
    glf::Mutex::Lock((glf::Mutex::Self *)(v10 + 3));
    v11 = v17;
    if ( v17 != v9 )
    {
      v12 = v9[5];
      v19 = (g4_cxa_guard_t *)v9[6];
      if ( v12 != 0 )
      {
        G4_VCALL<void>(v12, 4);
        v11 = v17;
      }
      if ( v19 != nullptr )
      {
        v18 = v11;
        G4_VCALL<void>(v19, 4);
        v11 = v18;
      }
      v13 = &a1[2 * (v4 != 0) + 8];
      v13[1] = 0;
      v13[2] = 0;
      v14 = (void *)sub_1904AE0(v9, v11);
      opDelete(v14);
      --a1[7];
    }
    if ( byte_20D5C00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5C00) != 0 )
    {
      sub_76C650(&dword_20D5C20);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5C00);
      __cxa_atexit((void (*)(void *))sub_76F420, &dword_20D5C20, &unk_20D1280);
    }
    v15 = nullptr;
    if ( byte_20D5C24 == 0 )
      v15 = (int *)(&dword_20D5C20);
    return glf::Mutex::Unlock((glf::Mutex::Self *)(v15 + 3));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6DFD30  (binary VA: 0x6dfd30)
// Original: sub_6DFD30
// ----------------------------------------------------------------------------
int sub_6DFD30(uint32_t *a1, int a2)
{
  typedef int _g4_t_v3;
  typedef const char *_g4_t_v4[4];
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v3)) > _g4_s0 ? (0u + sizeof(_g4_t_v3)) : _g4_s0,
    _g4_s2 = (1u + sizeof(_g4_t_v4)) > _g4_s1 ? (1u + sizeof(_g4_t_v4)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 0u);
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 1u);

  g4_std::string::construct_from_cstr((int)(uintptr_t)(v4), *(char **)(dword_20D9970 + 164 * a2 + 128), (int)(uintptr_t)(&v3));
  if ( *((uint32_t *)v4[0] - 3) != 0 )
    sub_6D8EC0(a1, v4);
  return ((g4_std::string::Destroy(v4)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6DFDB0  (binary VA: 0x6dfdb0)
// Original: sub_6DFDB0
// ----------------------------------------------------------------------------
int sub_6DFDB0(uint32_t *a1, int a2)
{
  typedef int _g4_t_v3;
  typedef const char *_g4_t_v4[4];
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v3)) > _g4_s0 ? (0u + sizeof(_g4_t_v3)) : _g4_s0,
    _g4_s2 = (1u + sizeof(_g4_t_v4)) > _g4_s1 ? (1u + sizeof(_g4_t_v4)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 0u);
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 1u);

  g4_std::string::construct_from_cstr((int)(uintptr_t)(v4), *(char **)(dword_20D9390 + 96 * a2 + 24), (int)(uintptr_t)(&v3));
  if ( *((uint32_t *)v4[0] - 3) != 0 )
    sub_6D8EC0(a1, v4);
  return ((g4_std::string::Destroy(v4)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6DFE30  (binary VA: 0x6dfe30)
// Original: sub_6DFE30
// ----------------------------------------------------------------------------
int sub_6DFE30(int a1, float *a2, float *a3)
{
  float v3; // xmm1_4
  bool v4; // di
  int v5;
  float *v6;
  float v7; // xmm4_4
  float v8; // xmm3_4
  float v9; // xmm6_4
  float v11; // xmm2_4
  float v12; // xmm3_4

  v3 = *a3;
  v4 = *a3 != 0.0 || a3[1] != 0.0 || a3[2] != 0.0;
  v5 = *(uint32_t *)(a1 + 48);
  if ( v5 != 0
    && (v6 = *(float **)(v5 + 4), *a2 >= *v6)
    && (v7 = v6[1], (v8 = -a2[1]) >= v7)
    && (v9 = v6[2]) >= *a2
    && (v11 = v6[3]) >= v8
    && (!v4 || v3 >= *v6 && (v12 = -a3[1]) >= v7 && v9 >= v3 && v11 >= v12) )
  {
    return a1 + 44;
  }
  else
  {
    return a1 + 36;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6DFF10  (binary VA: 0x6dff10)
// Original: sub_6DFF10
// ----------------------------------------------------------------------------
int sub_6DFF10(int a1, int a2)
{
  int v2;
  int result;

  v2 = *(uint32_t *)(a1 + 40);
  if ( v2 != 0 )
    G4_VCALL<void>(v2, 8, a2);
  result = *(uint32_t *)(a1 + 48);
  if ( result != 0 )
    return G4_VCALL<int>(result, 8, a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6DFF60  (binary VA: 0x6dff60)
// Original: sub_6DFF60
// ----------------------------------------------------------------------------
int sub_6DFF60(int a1)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) NavMeshPathFinding();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E0070  (binary VA: 0x6e0070)
// Original: sub_6E0070
// ----------------------------------------------------------------------------
unsigned int sub_6E0070(uint32_t *a1, int a2, char a3)
{
  int v3;
  unsigned int result;
  unsigned int v5;
  unsigned int v6;
  int v7;

  a1[28] = a2;
  G4_VCALL<void>(a1, 12);
  v3 = a1[2];
  result = (unsigned int)(a1[3] - v3) >> 2;
  if ( result != 0 )
  {
    v5 = 0;
    v6 = 0;
    do
    {
      v7 = *(uint32_t *)(v3 + 4 * v5);
      v5 = ++v6;
      *(uint8_t *)(v7 + 35) = (a3 << 7) | *(uint8_t *)(v7 + 35) & 0x7F;
      v3 = a1[2];
      result = ((int32_t)(a1[3] - v3)) >> 2;
    }
    while ( v6 < result );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6E00E0  (binary VA: 0x6e00e0)
// Original: sub_6E00E0
// ----------------------------------------------------------------------------
int sub_6E00E0(int a1, int a2, int a3)
{
  char v3;
  int v4;
  float v5; // xmm0_4
  union {
    alignas(16) uint8_t _g4_raw[12];
    uint32_t _m0[2];
    struct { uint8_t _p[8]; float _m; } _s1;
  } _g4_u0;
  uint32_t (&v7)[2] = _g4_u0._m0;
  float &v8 = _g4_u0._s1._m;
  uint32_t v9[5];

  v7[0] = 0;
  v7[1] = 0;
  v8 = 0.0;
  v9[0] = 0;
  v9[1] = 0;
  v9[2] = -1082130432;
  v3 = sub_70A700(a2, a3, v9, v7);
  v4 = 0;
  if ( v3 != 0 )
  {
    v5 = *(float *)(a3 + 8);
    v4 = (int)(float)(v5 - v8) >> 31;
    LOBYTE(v4) = (float)(int)__builtin_abs((int)(float)(v5 - v8)) < 100.0;
  }
  return v4;
}

// ----------------------------------------------------------------------------
// Function: sub_6E0180  (binary VA: 0x6e0180)
// Original: sub_6E0180
// ----------------------------------------------------------------------------
int sub_6E0180(int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v6;
  int v7;
  uint32_t v8[3];
  union {
    alignas(16) uint8_t _g4_raw[12];
    uint32_t _m0[2];
    struct { uint8_t _p[8]; float _m; } _s1;
  } _g4_u0;
  uint32_t (&v9)[2] = _g4_u0._m0;
  float &v10 = _g4_u0._s1._m;
  uint32_t v11[6];

  v3 = a2;
  if ( a2 == 0 )
    return v3;
  v9[0] = 0;
  v9[1] = 0;
  v10 = 0.0;
  v8[0] = 0;
  v8[1] = 0;
  v8[2] = -1082130432;
  if ( (uint8_t)sub_70A700(a2, a3, v8, v9) != 0
    && (float)(int)__builtin_abs((int)(float)(*(float *)(a3 + 8) - v10)) < 100.0 )
  {
    return a2;
  }
  v4 = 0;
  v7 = G4_VCALL<int>(a2, 12, 1);
  if ( v7 <= 0 )
    return 0;
  while ( 1 )
  {
    v6 = G4_VCALL<int>(a2, 16, v4, 1);
    v9[0] = 0;
    v9[1] = 0;
    v10 = 0.0;
    v11[0] = 0;
    v11[1] = 0;
    v11[2] = -1082130432;
    if ( (uint8_t)sub_70A700(v6, a3, v11, v9) != 0
      && (float)(int)__builtin_abs((int)(float)(*(float *)(a3 + 8) - v10)) < 100.0 )
    {
      break;
    }
    if ( ++v4 == v7 )
      return 0;
  }
  return v6;
}

// ----------------------------------------------------------------------------
// Function: sub_6E0320  (binary VA: 0x6e0320)
// Original: sub_6E0320
// ----------------------------------------------------------------------------
int sub_6E0320(int a1, int a2, uint8_t *a3, int a4, uint32_t *a5, uint32_t *a6, int *a7, float *a8, int64_t a9)
{
  int v9;
  uint16_t v10; // si
  int v11;
  int *v12;
  int v13;
  uint16_t *v14;
  uint16_t v15; // si
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  float *v21;
  float v22; // xmm1_4
  float v23; // xmm0_4
  float v24; // xmm5_4
  float *v25;
  float v26; // xmm3_4
  float v27; // xmm2_4
  float v28; // xmm7_4
  float v29; // xmm4_4
  float v30; // xmm6_4
  float v31; // xmm5_4
  float v32; // xmm4_4
  float v33; // xmm4_4
  int v34;
  uint16_t v36; // si
  int v37;
  int v38;
  char v39; // di
  float v40; // xmm7_4
  float v41; // xmm0_4
  float v42; // xmm2_4
  float v43; // xmm1_4
  float v44; // xmm3_4
  float v45; // xmm1_4
  float v46; // xmm0_4
  float v47; // xmm2_4
  float v48;
  int v49;
  float v50;
  float v51;
  unsigned int v52;
  alignas(8) unsigned int v53;
  float v54;
  uint8_t v55;
  float v56;
  int v57;
  float v58;
  uint8_t *v59;
  uint32_t v60[6];

  v55 = 0;
  v9 = *a7;
  v57 = *(uint32_t *)(a1 + 112);
  v59 = a3;
  a6[v9] = (uint32_t)(uintptr_t)(a3);
  *a7 = v9 + 1;
  v56 = *(float *)(a2 + 4);
  v54 = *(float *)a2;
  do
  {
    v10 = *((uint16_t *)v59 + 14);
    v11 = a3[35] >> 7;
    if ( byte_20D5160 == 0 )
    {
      v49 = a3[35] >> 7;
      v37 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160);
      v11 = v49;
      if ( v37 != 0 )
      {
        dword_20D518C = 0;
        dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
        dword_20D5190 = 0;
        dword_20D519C = 0;
        dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
        byte_20D5184 = 0;
        dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
        dword_20D51A0 = 0;
        dword_20D51A4 = 0;
        dword_20D51A8 = 0;
        dword_20D51AC = 0;
        dword_20D51B0 = 0;
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
        __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D518C - 3, &unk_20D1280);
        v11 = v49;
      }
    }
    v12 = nullptr;
    v13 = v11 + 4;
    if ( byte_20D5184 == 0 )
      v12 = (int *)(&dword_20D5180);
    v14 = (uint16_t *)(*(uint32_t *)(v12[2 * v13 + 1] + 16) + 20 * v10);
    v15 = v14[6];
    v16 = *(uint32_t *)(a1 + 112);
    if ( v15 == 0xFFFF || (v17 = *(uint32_t *)(v16 + 20) + (v15 << 6), a3 == (uint8_t *)v17) )
    {
      v36 = v14[7];
      if ( v36 == 0xFFFF )
      {
        v17 = 0;
      }
      else
      {
        v17 = *(uint32_t *)(v16 + 20) + (v36 << 6);
        if ( a3 == (uint8_t *)v17 )
          v17 = 0;
      }
    }
    v18 = *a7;
    if ( *a7 > 0 )
    {
      v19 = 0;
      if ( *a6 == v17 )
        goto LABEL_22;
      while ( ++v19 != v18 )
      {
        if ( a6[v19] == v17 )
          goto LABEL_22;
      }
    }
    v20 = *(uint32_t *)(v57 + 4);
    v21 = (float *)(v20 + 12 * (uint16_t)v14[8]);
    v22 = *v21;
    v23 = v21[1];
    v24 = *v21;
    v25 = (float *)(v20 + 12 * (uint16_t)v14[9]);
    v26 = v25[1];
    v27 = *v25;
    if ( (float)((float)((float)(v26 - v23) * (float)(v26 - v23)) + (float)((float)(v24 - v27) * (float)(v24 - v27))) < 1.0 )
    {
      a6[v18] = v17;
      *a7 = v18 + 1;
    }
    else
    {
      *(float *)&v52 = -v26;
      v28 = v27 - v22;
      *(float *)&v53 = -v23;
      v29 = v23 - v26;
      v30 = fsqrt((float)(v29 * v29) + (float)(v28 * v28));
      if ( v30 == 0.0 )
      {
        v31 = v54 - v27;
        v48 = -v26;
        v58 = *v25;
      }
      else
      {
        v31 = v54 - v22;
        v58 = v22;
        v51 = v29 / v30;
        v32 = (float)((float)(v23 - v56) * (float)(v29 / v30)) + (float)((float)(v28 / v30) * (float)(v54 - v22));
        v48 = -v23;
        if ( v32 >= 0.0 )
        {
          if ( v32 > v30 )
          {
            v31 = v54 - v27;
            v48 = -v26;
            v58 = *v25;
          }
          else
          {
            v58 = (float)((float)(v28 / v30) * v32) + v22;
            v31 = v54 - v58;
            v48 = (float)(v32 * v51) - v23;
          }
        }
      }
      v33 = fsqrt((float)((float)(v56 + v48) * (float)(v56 + v48)) + (float)(v31 * v31));
      if ( *(float *)&a9 > v33 )
      {
        if ( v17 == 0
          || (v39 = G4_VCALL<int>(v17, 32),
              G4_VCALL<uint8_t>(v17, 64) != 0)
          || (v50 = *(float *)(G4_VCALL<int>(v17, 8) + 8)) > *(float *)(G4_VCALL<int>(a3, 8) + 8)
          && (v39 & 3) != 0
          && (v39 & 3 & BYTE4(a9)) == 0 )
        {
          if ( (float)((float)((float)(v23 + v48) * (float)(v23 + v48))
                     + (float)((float)(v58 - v22) * (float)(v58 - v22))) < 0.01f )
          {
            v38 = a4 + 16 * (*a5)++;
            *(float *)v38 = v27;
            *(uint32_t *)(v38 + 4) = v52;
            *(float *)(v38 + 8) = v22;
            *(uint32_t *)(v38 + 12) = v53;
          }
          else if ( (float)((float)((float)(v26 + v48) * (float)(v26 + v48))
                          + (float)((float)(v58 - v27) * (float)(v58 - v27))) >= 0.01f )
          {
            v40 = v48 + *(float *)(a2 + 4);
            v41 = v58 - *(float *)a2;
            v42 = 100.0 - v33;
            v43 = (float)(v40 * v40) + (float)(v41 * v41);
            if ( v43 != 0.0 )
            {
              v44 = 1.0 / fsqrt(v43);
              v45 = (float)((float)((float)(v43 * v44) * v44) + -3.0) * (float)(v44 * -0.5);
              v41 = v41 * v45;
              v40 = v40 * v45;
            }
            v55 = 1;
            v46 = (float)(v41 * v42) + *a8;
            v47 = (float)(v42 * v40) + a8[2];
            *a8 = v46;
            a8[2] = v47;
          }
          else
          {
            v34 = a4 + 16 * (*a5)++;
            *(float *)v34 = v22;
            *(uint32_t *)(v34 + 4) = v53;
            *(float *)(v34 + 8) = v27;
            *(uint32_t *)(v34 + 12) = v52;
          }
        }
        else
        {
          v60[0] = *(uint32_t *)a2;
          v60[1] = *(uint32_t *)(a2 + 4);
          v60[2] = *(uint32_t *)(a2 + 8);
          v55 |= sub_6E0320(a1, v60, v17, a4, a5, a6, a7, a8, a9, HIDWORD(a9));
        }
      }
    }
LABEL_22:
    v59 += 2;
  }
  while ( v59 != a3 + 6 );
  return v55;
}

// ----------------------------------------------------------------------------
// Function: sub_6E0A50  (binary VA: 0x6e0a50)
// Original: sub_6E0A50
// ----------------------------------------------------------------------------
int sub_6E0A50(int a1, float *a2, float *a3, float *a4)
{
  int result;
  float v5; // xmm2_4

  result = 1;
  v5 = a2[1];
  if ( (float)((float)(*a4 * v5) - (float)(a4[1] * *a2)) >= 0.0 )
    return ((float)((float)(a3[1] * *a2) - (float)(v5 * *a3)) >= 0.0) - 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6E0AE0  (binary VA: 0x6e0ae0)
// Original: sub_6E0AE0
// ----------------------------------------------------------------------------
unsigned int sub_6E0AE0(int a1, char a2)
{
  int v2;
  unsigned int result;
  unsigned int v4;
  unsigned int v5;
  int v6;

  v2 = *(uint32_t *)(a1 + 8);
  result = (unsigned int)(*(uint32_t *)(a1 + 12) - v2) >> 2;
  if ( result != 0 )
  {
    v4 = 0;
    v5 = 0;
    do
    {
      v6 = *(uint32_t *)(v2 + 4 * v4);
      v4 = ++v5;
      *(uint8_t *)(v6 + 35) = (a2 << 7) | *(uint8_t *)(v6 + 35) & 0x7F;
      v2 = *(uint32_t *)(a1 + 8);
      result = ((int32_t)(*(uint32_t *)(a1 + 12) - v2)) >> 2;
    }
    while ( v5 < result );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6E0B30  (binary VA: 0x6e0b30)
// Original: sub_6E0B30
// ----------------------------------------------------------------------------
int sub_6E0B30(int a1)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) NavMeshPathFindingNode();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E0BB0  (binary VA: 0x6e0bb0)
// Original: sub_6E0BB0
// ----------------------------------------------------------------------------
int sub_6E0BB0(int a1)
{
  return a1 + 52;
}

// ----------------------------------------------------------------------------
// Function: sub_6E0BC0  (binary VA: 0x6e0bc0)
// Original: sub_6E0BC0
// ----------------------------------------------------------------------------
float * sub_6E0BC0(float *a1, int a2)
{
  int v2;
  float v3; // xmm1_4
  int v4;
  float v5; // xmm0_4
  char v6;
  float v7; // xmm3_4
  int *v8;
  int v9;
  int v10;
  float *v11;
  int v12;
  float v13; // xmm5_4
  float v14; // xmm4_4
  float v15; // xmm3_4
  int *v16;
  uint16_t v17; // si
  float *v18;
  float v19; // xmm6_4
  float v20; // xmm7_4
  float v21; // xmm0_4
  int *v22;
  float *v23;
  float v24; // xmm2_4
  float v25; // xmm7_4
  float v26; // xmm1_4
  float v28;
  char v29;
  uint16_t v30;
  uint16_t v31;
  int v32;

  v28 = (float)lrand48() * 4.656613e-10f;
  v2 = lrand48();
  v3 = v28;
  v30 = *(uint16_t *)(a2 + 26);
  v4 = *(uint8_t *)(a2 + 35) >> 7;
  v5 = (float)((float)v2 * 4.656613e-10f) * (float)(1.0 - v28);
  v32 = v4;
  v6 = byte_20D5160;
  v7 = (float)(1.0 - v28) - v5;
  if ( byte_20D5160 == 0 )
  {
    v3 = v28;
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160) != 0 )
    {
      dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
      dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
      byte_20D5184 = 0;
      dword_20D518C = 0;
      dword_20D5190 = 0;
      dword_20D519C = 0;
      dword_20D51A0 = 0;
      dword_20D51A4 = 0;
      dword_20D51A8 = 0;
      dword_20D51AC = 0;
      dword_20D51B0 = 0;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
      __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D518C - 3, &unk_20D1280);
      v32 = *(uint8_t *)(a2 + 35) >> 7;
      v6 = byte_20D5160;
      v3 = v28;
    }
    else
    {
      v32 = *(uint8_t *)(a2 + 35) >> 7;
      v6 = byte_20D5160;
    }
  }
  v29 = byte_20D5184;
  v8 = nullptr;
  v9 = v4 + 4;
  if ( byte_20D5184 == 0 )
    v8 = (int *)(&dword_20D5180);
  v10 = 3 * v30;
  v31 = *(uint16_t *)(a2 + 24);
  v11 = (float *)(*(uint32_t *)(v8[2 * v9 + 1] + 4) + 4 * v10);
  v12 = v32;
  v13 = *v11 * v7;
  v14 = v11[1] * v7;
  v15 = v7 * v11[2];
  if ( v6 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160) != 0 )
    {
      dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
      dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
      byte_20D5184 = 0;
      dword_20D518C = 0;
      dword_20D5190 = 0;
      dword_20D519C = 0;
      dword_20D51A0 = 0;
      dword_20D51A4 = 0;
      dword_20D51A8 = 0;
      dword_20D51AC = 0;
      dword_20D51B0 = 0;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
      __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D518C - 3, &unk_20D1280);
    }
    v12 = *(uint8_t *)(a2 + 35) >> 7;
    v29 = byte_20D5184;
    v6 = byte_20D5160;
  }
  v16 = nullptr;
  v17 = *(uint16_t *)(a2 + 22);
  if ( v29 == 0 )
    v16 = (int *)(&dword_20D5180);
  v18 = (float *)(*(uint32_t *)(v16[2 * v32 + 9] + 4) + 12 * v31);
  v19 = *v18 * v5;
  v20 = v18[1] * v5;
  v21 = v5 * v18[2];
  if ( v6 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160) != 0 )
    {
      dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
      dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
      byte_20D5184 = 0;
      dword_20D518C = 0;
      dword_20D5190 = 0;
      dword_20D519C = 0;
      dword_20D51A0 = 0;
      dword_20D51A4 = 0;
      dword_20D51A8 = 0;
      dword_20D51AC = 0;
      dword_20D51B0 = 0;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
      __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D518C - 3, &unk_20D1280);
    }
    v29 = byte_20D5184;
  }
  v22 = nullptr;
  if ( v29 == 0 )
    v22 = (int *)(&dword_20D5180);
  v23 = (float *)(*(uint32_t *)(v22[2 * v12 + 9] + 4) + 12 * v17);
  v24 = (float)(v23[1] * v3) + v20;
  v25 = v23[2] * v3;
  v26 = v3 * *v23;
  a1[1] = v24 + v14;
  a1[2] = (float)(v25 + v21) + v15;
  *a1 = (float)(v26 + v19) + v13;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E1210  (binary VA: 0x6e1210)
// Original: sub_6E1210
// ----------------------------------------------------------------------------
float * sub_6E1210(float *a1, int a2, int a3)
{
  uint8_t v3;
  int *v4;
  int v5;
  float v6; // xmm4_4
  __m128i v7;
  __m128i v8;
  float v9; // xmm5_4
  int v10;
  float v11; // xmm3_4
  int *v12;
  float *v13;
  float v14; // xmm3_4
  int v15;
  float v16; // xmm5_4
  __m128i v17;
  __m128i v18;
  float v19; // xmm6_4
  float v20; // xmm4_4
  int *v21;
  float *v22;
  float v23; // xmm5_4
  __m128i v24;
  __m128i v25;
  float v26; // xmm6_4
  float v27; // xmm4_4
  int v28;
  int *v29;
  int v30;
  float *v31;
  int v33;
  int v34;
  g4_cxa_guard_t *v35;
  g4_cxa_guard_t *v36;
  float v37;
  char v38;
  int v39;
  int v40;
  int v41;
  int v42;

  *a1 = 0.0;
  a1[1] = 0.0;
  a1[2] = 0.0;
  v3 = *(uint8_t *)(a2 + 35) >> 7;
  v40 = v3;
  v38 = byte_20D5160;
  if ( byte_20D5160 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160) != 0 )
    {
      dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
      byte_20D5184 = 0;
      dword_20D518C = 0;
      dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D5190 = 0;
      dword_20D519C = 0;
      dword_20D51A0 = 0;
      dword_20D51A4 = 0;
      dword_20D51A8 = 0;
      dword_20D51AC = 0;
      dword_20D51B0 = 0;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
      __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D518C - 3, &unk_20D1280);
    }
    v3 = *(uint8_t *)(a2 + 35) >> 7;
    v38 = byte_20D5160;
  }
  v4 = nullptr;
  if ( byte_20D5184 == 0 )
    v4 = (int *)(&dword_20D5180);
  v42 = v3;
  v41 = v4[2 * v40 + 9];
  v5 = *(uint32_t *)(v41 + 4) + 12 * *(uint16_t *)(a3 + 16);
  v6 = *(float *)v5;
g4_m128_raw(v7) = *(unsigned int *)(v5 + 4);
  v8 = v7;
  v9 = *(float *)(v5 + 8);
  *(float *)g4_m128_ptr<int32_t>(v8) = (float)((float)((float)(*(float *)g4_m128_ptr<int32_t>(v8) - *(float *)(a2 + 56))
                                         * (float)(*(float *)g4_m128_ptr<int32_t>(v8) - *(float *)(a2 + 56)))
                                 + (float)((float)(*(float *)v5 - *(float *)(a2 + 52))
                                         * (float)(*(float *)v5 - *(float *)(a2 + 52))))
                         + (float)((float)(v9 - *(float *)(a2 + 60)) * (float)(v9 - *(float *)(a2 + 60)));
  v10 = (_mm_cvtsi128_si32(v8) >> 1) + 532676608;
  v11 = *(float *)&v10;
  if ( v38 == 0 )
  {
    v36 = (g4_cxa_guard_t *)(*(uint32_t *)(v41 + 4) + 12 * *(uint16_t *)(a3 + 16));
    v37 = *(float *)&v10;
    v34 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160);
    v5 = (int)(uintptr_t)(v36);
    v11 = v37;
    if ( v34 != 0 )
    {
      dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
      byte_20D5184 = 0;
      dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D518C = 0;
      dword_20D5190 = 0;
      dword_20D519C = 0;
      dword_20D51A0 = 0;
      dword_20D51A4 = 0;
      dword_20D51A8 = 0;
      dword_20D51AC = 0;
      dword_20D51B0 = 0;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
      __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D518C - 3, &unk_20D1280);
      v5 = (int)(uintptr_t)(v36);
      v6 = *(float *)v36;
g4_m128_raw(v7) = (unsigned int)v36[1];
      v9 = *((float *)v36 + 2);
      v11 = v37;
    }
    else
    {
      v6 = *(float *)v36;
g4_m128_raw(v7) = (unsigned int)v36[1];
      v9 = *((float *)v36 + 2);
    }
  }
  v12 = nullptr;
  if ( byte_20D5184 == 0 )
    v12 = (int *)(&dword_20D5180);
  v13 = (float *)v12[2 * v42 + 10];
  *(float *)g4_m128_ptr<int32_t>(v7) = (float)((float)((float)(*(float *)g4_m128_ptr<int32_t>(v7) - v13[30])
                                         * (float)(*(float *)g4_m128_ptr<int32_t>(v7) - v13[30]))
                                 + (float)((float)(v6 - v13[29]) * (float)(v6 - v13[29])))
                         + (float)((float)(v9 - v13[31]) * (float)(v9 - v13[31]));
  v14 = v11 + COERCE_FLOAT((_mm_cvtsi128_si32(v7) >> 1) + 532676608);
  if ( v14 >= 9999999.0 )
  {
    v14 = 9999999.0;
  }
  else
  {
    *a1 = v6;
    a1[1] = *(float *)(v5 + 4);
    a1[2] = *(float *)(v5 + 8);
  }
  v15 = *(uint32_t *)(v41 + 4) + 12 * *(uint16_t *)(a3 + 18);
  v16 = *(float *)v15;
g4_m128_raw(v17) = *(unsigned int *)(v15 + 4);
  v18 = v17;
  v19 = *(float *)(v15 + 8);
  *(float *)g4_m128_ptr<int32_t>(v18) = (float)((float)((float)(*(float *)g4_m128_ptr<int32_t>(v18) - *(float *)(a2 + 56))
                                          * (float)(*(float *)g4_m128_ptr<int32_t>(v18) - *(float *)(a2 + 56)))
                                  + (float)((float)(*(float *)v15 - *(float *)(a2 + 52))
                                          * (float)(*(float *)v15 - *(float *)(a2 + 52))))
                          + (float)((float)(v19 - *(float *)(a2 + 60)) * (float)(v19 - *(float *)(a2 + 60)));
  LODWORD(v20) = (_mm_cvtsi128_si32(v18) >> 1) + 532676608;
  v39 = *(uint8_t *)(a2 + 35) >> 7;
  if ( byte_20D5160 == 0 )
  {
    v35 = (g4_cxa_guard_t *)(*(uint32_t *)(v41 + 4) + 12 * *(uint16_t *)(a3 + 18));
    v33 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160);
    v15 = (int)(uintptr_t)(v35);
    if ( v33 != 0 )
    {
      dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
      dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
      byte_20D5184 = 0;
      dword_20D518C = 0;
      dword_20D5190 = 0;
      dword_20D519C = 0;
      dword_20D51A0 = 0;
      dword_20D51A4 = 0;
      dword_20D51A8 = 0;
      dword_20D51AC = 0;
      dword_20D51B0 = 0;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
      __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D518C - 3, &unk_20D1280);
      v15 = (int)(uintptr_t)(v35);
    }
    v16 = *(float *)v35;
g4_m128_raw(v17) = (unsigned int)v35[1];
    v19 = *((float *)v35 + 2);
  }
  v21 = nullptr;
  if ( byte_20D5184 == 0 )
    v21 = (int *)(&dword_20D5180);
  v22 = (float *)v21[2 * v39 + 10];
  *(float *)g4_m128_ptr<int32_t>(v17) = (float)((float)((float)(*(float *)g4_m128_ptr<int32_t>(v17) - v22[30])
                                          * (float)(*(float *)g4_m128_ptr<int32_t>(v17) - v22[30]))
                                  + (float)((float)(v16 - v22[29]) * (float)(v16 - v22[29])))
                          + (float)((float)(v19 - v22[31]) * (float)(v19 - v22[31]));
  *(float *)g4_m128_ptr<int32_t>(v17) = COERCE_FLOAT((_mm_cvtsi128_si32(v17) >> 1) + 532676608) + v20;
  if ( v14 > *(float *)g4_m128_ptr<int32_t>(v17) )
  {
    *a1 = v16;
    a1[1] = *(float *)(v15 + 4);
    a1[2] = *(float *)(v15 + 8);
    v14 = *(float *)g4_m128_ptr<int32_t>(v17);
  }
  v23 = *(float *)a3;
g4_m128_raw(v24) = *(unsigned int *)(a3 + 4);
  v25 = v24;
  v26 = *(float *)(a3 + 8);
  *(float *)g4_m128_ptr<int32_t>(v25) = (float)((float)((float)(*(float *)g4_m128_ptr<int32_t>(v25) - *(float *)(a2 + 56))
                                          * (float)(*(float *)g4_m128_ptr<int32_t>(v25) - *(float *)(a2 + 56)))
                                  + (float)((float)(*(float *)a3 - *(float *)(a2 + 52))
                                          * (float)(*(float *)a3 - *(float *)(a2 + 52))))
                          + (float)((float)(v26 - *(float *)(a2 + 60)) * (float)(v26 - *(float *)(a2 + 60)));
  LODWORD(v27) = (_mm_cvtsi128_si32(v25) >> 1) + 532676608;
  v28 = *(uint8_t *)(a2 + 35) >> 7;
  if ( byte_20D5160 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160) != 0 )
    {
      dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
      byte_20D5184 = 0;
      dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D518C = 0;
      dword_20D5190 = 0;
      dword_20D519C = 0;
      dword_20D51A0 = 0;
      dword_20D51A4 = 0;
      dword_20D51A8 = 0;
      dword_20D51AC = 0;
      dword_20D51B0 = 0;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
      __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D518C - 3, &unk_20D1280);
    }
    v23 = *(float *)a3;
g4_m128_raw(v24) = *(unsigned int *)(a3 + 4);
    v26 = *(float *)(a3 + 8);
  }
  v29 = nullptr;
  v30 = v28 + 4;
  if ( byte_20D5184 == 0 )
    v29 = (int *)(&dword_20D5180);
  v31 = (float *)v29[2 * v30 + 2];
  *(float *)g4_m128_ptr<int32_t>(v24) = (float)((float)((float)(*(float *)g4_m128_ptr<int32_t>(v24) - v31[30])
                                          * (float)(*(float *)g4_m128_ptr<int32_t>(v24) - v31[30]))
                                  + (float)((float)(v23 - v31[29]) * (float)(v23 - v31[29])))
                          + (float)((float)(v26 - v31[31]) * (float)(v26 - v31[31]));
  if ( v14 > (float)(COERCE_FLOAT((_mm_cvtsi128_si32(v24) >> 1) + 532676608) + v27) )
  {
    *a1 = v23;
    a1[1] = *(float *)(a3 + 4);
    a1[2] = *(float *)(a3 + 8);
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E1980  (binary VA: 0x6e1980)
// Original: sub_6E1980
// ----------------------------------------------------------------------------
long double sub_6E1980(int a1, int a2, int a3, int a4)
{
  float *v4;
  int v5;
  int *v6;
  int v7;
  int v8;
  int v9;
  int v10;
  uint16_t v11;
  uint16_t v12;
  int v13;
  uint16_t v14;
  uint16_t v15;
  int v16;
  uint16_t v17;
  uint16_t v18;
  int v19;
  uint16_t v20; // bp
  int *v21;
  long double result; // fst7
  int v23;
  float v24; // xmm3_4
  float v25; // xmm4_4
  float v26; // xmm5_4
  float v27; // xmm2_4
  __m128i v28;
  float v29; // xmm1_4
  float v30;
  char v31;
  char v32;
  int v33;
  float v34[10];

  v4 = (float *)G4_VCALL<int>(a1, 16, a3, 1);
  v5 = *(uint8_t *)(a1 + 35) >> 7;
  v33 = v5;
  v31 = byte_20D5160;
  if ( byte_20D5160 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160) != 0 )
    {
      dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
      byte_20D5184 = 0;
      dword_20D518C = 0;
      dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D5190 = 0;
      dword_20D519C = 0;
      dword_20D51A0 = 0;
      dword_20D51A4 = 0;
      dword_20D51A8 = 0;
      dword_20D51AC = 0;
      dword_20D51B0 = 0;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
      __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D518C - 3, &unk_20D1280);
    }
    v33 = *(uint8_t *)(a1 + 35) >> 7;
    v31 = byte_20D5160;
  }
  v6 = nullptr;
  v32 = byte_20D5184;
  v7 = v5 + 4;
  if ( byte_20D5184 == 0 )
    v6 = (int *)(&dword_20D5180);
  v8 = *(uint32_t *)(v6[2 * v7 + 2] + 112);
  v9 = *(uint32_t *)(v8 + 16);
  v10 = v9 + 20 * *(uint16_t *)(a1 + 28);
  v11 = *(uint16_t *)(v10 + 12);
  if ( v11 != 0xFFFF && v4 == (float *)(*(uint32_t *)(v8 + 20) + (v11 << 6))
    || (v12 = *(uint16_t *)(v10 + 14)) != 0xFFFF && v4 == (float *)(*(uint32_t *)(v8 + 20) + (v12 << 6)) )
  {
    v19 = 0;
  }
  else
  {
    v13 = v9 + 20 * *(uint16_t *)(a1 + 30);
    v14 = *(uint16_t *)(v13 + 12);
    if ( v14 != 0xFFFF && v4 == (float *)(*(uint32_t *)(v8 + 20) + (v14 << 6))
      || (v15 = *(uint16_t *)(v13 + 14)) != 0xFFFF && v4 == (float *)(*(uint32_t *)(v8 + 20) + (v15 << 6)) )
    {
      v19 = 1;
    }
    else
    {
      v16 = v9 + 20 * *(uint16_t *)(a1 + 32);
      v17 = *(uint16_t *)(v16 + 12);
      if ( v17 != 0xFFFF && v4 == (float *)(*(uint32_t *)(v8 + 20) + (v17 << 6))
        || (v18 = *(uint16_t *)(v16 + 14), v19 = -1, v18 != 0xFFFF) && v4 == (float *)(*(uint32_t *)(v8 + 20) + (v18 << 6)) )
      {
        v19 = 2;
      }
    }
  }
  v20 = *(uint16_t *)(a1 + 2 * v19 + 28);
  if ( v31 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160) != 0 )
    {
      dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
      byte_20D5184 = 0;
      dword_20D518C = 0;
      dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D5190 = 0;
      dword_20D519C = 0;
      dword_20D51A0 = 0;
      dword_20D51A4 = 0;
      dword_20D51A8 = 0;
      dword_20D51AC = 0;
      dword_20D51B0 = 0;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
      __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D518C - 3, &unk_20D1280);
    }
    v32 = byte_20D5184;
  }
  v21 = nullptr;
  result = 100000000.0;
  if ( v32 == 0 )
    v21 = (int *)(&dword_20D5180);
  v23 = *(uint32_t *)(v21[2 * v33 + 9] + 16) + 20 * v20;
  if ( v23 != 0 )
  {
    sub_6E1210(v34, a1, v23);
    v24 = v34[0];
    v25 = v34[1];
    v26 = v34[2];
    v4[13] = v34[0];
    v4[14] = v25;
    v4[15] = v26;
    v27 = *(float *)(a1 + 52);
g4_m128_raw(v28) = *(unsigned int *)(a1 + 56);
    v29 = *(float *)(a1 + 60);
    if ( v24 != v27 || v25 != *(float *)g4_m128_ptr<int32_t>(v28) || (result = 0.0, v26 != v29) )
    {
      *(float *)g4_m128_ptr<int32_t>(v28) = (float)((float)((float)(*(float *)g4_m128_ptr<int32_t>(v28) - v25)
                                              * (float)(*(float *)g4_m128_ptr<int32_t>(v28) - v25))
                                      + (float)((float)(v27 - v24) * (float)(v27 - v24)))
                              + (float)((float)(v29 - v26) * (float)(v29 - v26));
      LODWORD(v30) = (_mm_cvtsi128_si32(v28) >> 1) + 532676608;
      result = v30;
      if ( a2 != 0 )
        result = G4_VCALL<long double>(a2, 496, a1, a3, COERCE_FLOAT(LODWORD(v30)), a4);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6E1E00  (binary VA: 0x6e1e00)
// Original: sub_6E1E00
// ----------------------------------------------------------------------------
int sub_6E1E00(int a1, int a2)
{
  int v2;
  int *v3;
  int v4;
  int v5;
  int v6;
  int v7;
  uint16_t v8;
  uint16_t v9;
  int v10;
  uint16_t v11;
  uint16_t v12;
  int v13;
  uint16_t v14;
  uint16_t v15;
  int result;

  v2 = *(uint8_t *)(a1 + 35) >> 7;
  if ( byte_20D5160 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160) != 0 )
  {
    dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
    byte_20D5184 = 0;
    dword_20D518C = 0;
    dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
    dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
    dword_20D5190 = 0;
    dword_20D519C = 0;
    dword_20D51A0 = 0;
    dword_20D51A4 = 0;
    dword_20D51A8 = 0;
    dword_20D51AC = 0;
    dword_20D51B0 = 0;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
    __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D518C - 3, &unk_20D1280);
  }
  v3 = nullptr;
  v4 = v2 + 4;
  if ( byte_20D5184 == 0 )
    v3 = (int *)(&dword_20D5180);
  v5 = *(uint32_t *)(v3[2 * v4 + 2] + 112);
  v6 = *(uint32_t *)(v5 + 16);
  v7 = v6 + 20 * *(uint16_t *)(a1 + 28);
  v8 = *(uint16_t *)(v7 + 12);
  if ( v8 != 0xFFFF && a2 == *(uint32_t *)(v5 + 20) + (v8 << 6) )
    return 0;
  v9 = *(uint16_t *)(v7 + 14);
  if ( v9 != 0xFFFF && a2 == *(uint32_t *)(v5 + 20) + (v9 << 6) )
    return 0;
  v10 = v6 + 20 * *(uint16_t *)(a1 + 30);
  v11 = *(uint16_t *)(v10 + 12);
  if ( v11 != 0xFFFF && a2 == *(uint32_t *)(v5 + 20) + (v11 << 6) )
    return 1;
  v12 = *(uint16_t *)(v10 + 14);
  if ( v12 != 0xFFFF && a2 == *(uint32_t *)(v5 + 20) + (v12 << 6) )
    return 1;
  v13 = v6 + 20 * *(uint16_t *)(a1 + 32);
  v14 = *(uint16_t *)(v13 + 12);
  if ( v14 != 0xFFFF && a2 == *(uint32_t *)(v5 + 20) + (v14 << 6) )
    return 2;
  v15 = *(uint16_t *)(v13 + 14);
  result = -1;
  if ( v15 != 0xFFFF && a2 == *(uint32_t *)(v5 + 20) + (v15 << 6) )
    return 2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6E2020  (binary VA: 0x6e2020)
// Original: sub_6E2020
// ----------------------------------------------------------------------------
uint16_t * sub_6E2020(int a1, float *a2, int *a3)
{
  int v3;
  int *v4;
  int v5;
  float *v6;
  float v7; // xmm1_4
  float v8; // xmm0_4
  int v9;
  float v10; // xmm2_4
  float v11; // xmm1_4
  float *v12;
  float v13; // xmm4_4
  float v14; // xmm0_4
  float v15; // xmm5_4
  float v16; // xmm2_4
  float v17; // xmm3_4
  float v18; // xmm1_4
  int v19;
  float v20; // xmm2_4
  float v21; // xmm1_4
  float *v22;
  float v23; // xmm4_4
  float v24; // xmm5_4
  float v25; // xmm2_4
  float v26; // xmm3_4
  float v27; // xmm1_4
  int v28;
  float v29; // xmm2_4
  float *v30;
  float *v31;
  float v32; // xmm5_4
  float v33; // xmm4_4
  float v34; // xmm1_4
  float v35; // xmm2_4
  float v36; // xmm3_4
  float v37; // xmm1_4
  int v39;
  union { void *lpdso_handle; void *lpdso_handlea; };
  union { float *v42; float *v43; };
  union { int v44; int v45; };
  float v46[3];
  union {
    alignas(8) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u0;
  float &v47 = _g4_u0._m0;
  float &v48 = _g4_u0._s1._m;
  float &v49 = _g4_u0._s2._m;
  union {
    alignas(4) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u1;
  float &v50 = _g4_u1._m0;
  float &v51 = _g4_u1._s1._m;
  float &v52 = _g4_u1._s2._m;

  v3 = *(uint8_t *)(a1 + 35) >> 7;
  if ( byte_20D5160 == 0 )
  {
    v45 = *(uint8_t *)(a1 + 35) >> 7;
    v39 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160);
    v3 = v45;
    if ( v39 != 0 )
    {
      dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
      byte_20D5184 = 0;
      dword_20D518C = 0;
      dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D5190 = 0;
      dword_20D519C = 0;
      dword_20D51A0 = 0;
      dword_20D51A4 = 0;
      dword_20D51A8 = 0;
      dword_20D51AC = 0;
      dword_20D51B0 = 0;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
      __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D518C - 3, &unk_20D1280);
      v3 = v45;
    }
  }
  v4 = nullptr;
  v5 = v3 + 4;
  if ( byte_20D5184 == 0 )
    v4 = (int *)(&dword_20D5180);
  v44 = *(uint32_t *)(v4[2 * v5 + 2] + 112);
  v6 = (float *)G4_VCALL<int>(a1, 8);
  v7 = v6[1] + a2[1];
  v8 = v6[2] + a2[2];
  v46[0] = *a2 + *v6;
  v46[1] = v7;
  v46[2] = v8;
  sub_62B340((int)(uintptr_t)(v46), 25.0, 6u, a3);
  v47 = 0.0;
  v9 = *(uint16_t *)(a1 + 24);
  v48 = 0.0;
  v49 = 0.0;
  v50 = 1.0;
  v51 = 1.0;
  v52 = 1.0;
  v10 = a2[1];
  v42 = (float *)(*(uint32_t *)(v44 + 4) + 12 * v9);
  v11 = a2[2];
  v12 = (float *)(*(uint32_t *)(v44 + 4) + 12 * *(uint16_t *)(a1 + 22));
  v13 = v42[1] + v10;
  v14 = *a2 + *v12;
  v15 = *a2 + *v42;
  v16 = v10 + v12[1];
  v17 = v42[2] + v11;
  v18 = v11 + v12[2];
  v19 = *a3;
  v47 = v14;
  v48 = v16;
  v50 = v15;
  v49 = v18;
  v51 = v13;
  v52 = v17;
  sub_62AB50((int *)&v47, (int *)&v50, v19);
  v20 = a2[1];
  v21 = a2[2];
  v43 = (float *)(*(uint32_t *)(v44 + 4) + 12 * *(uint16_t *)(a1 + 26));
  v22 = (float *)(*(uint32_t *)(v44 + 4) + 12 * *(uint16_t *)(a1 + 24));
  v23 = v43[1] + v20;
  v24 = *a2 + *v43;
  v25 = v20 + v22[1];
  v26 = v43[2] + v21;
  v27 = v21 + v22[2];
  lpdso_handle = (void *)*a3;
  v47 = *a2 + *v22;
  v48 = v25;
  v50 = v24;
  v49 = v27;
  v51 = v23;
  v52 = v26;
  sub_62AB50((int *)&v47, (int *)&v50, (int)(uintptr_t)(lpdso_handle));
  v28 = *(uint32_t *)(v44 + 4);
  v29 = a2[1];
  v30 = (float *)(v28 + 12 * *(uint16_t *)(a1 + 22));
  v31 = (float *)(v28 + 12 * *(uint16_t *)(a1 + 26));
  v32 = *v30 + *a2;
  v33 = v30[1] + v29;
  v34 = a2[2];
  v35 = v29 + v31[1];
  v36 = v30[2] + v34;
  v37 = v34 + v31[2];
  lpdso_handlea = (void *)*a3;
  v47 = *a2 + *v31;
  v48 = v35;
  v49 = v37;
  v50 = v32;
  v51 = v33;
  v52 = v36;
  return sub_62AB50((int *)&v47, (int *)&v50, (int)(uintptr_t)(lpdso_handlea));
}

// ----------------------------------------------------------------------------
// Function: sub_6E23B0  (binary VA: 0x6e23b0)
// Original: sub_6E23B0
// ----------------------------------------------------------------------------
uint32_t * sub_6E23B0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_20587A8);
  a1[1] = 0;
  a1[3] = -1082130432;
  a1[2] = -1082130432;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E23E0  (binary VA: 0x6e23e0)
// Original: sub_6E23E0
// ----------------------------------------------------------------------------
int sub_6E23E0(int a1)
{
  unsigned int v2;

  *(uint8_t *)(a1 + 12) = 17;
  v2 = *(uint32_t *)(a1 + 12) & 0xFFFE00FF;
  *(uint32_t *)a1 = 0;
  BYTE1(v2) |= 0x28u;
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 12) = v2;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint8_t *)(a1 + 15) = 7;
  *(uint8_t *)(a1 + 14) = -48;
  *(uint16_t *)(a1 + 16) = 0;
  *(uint16_t *)(a1 + 18) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E2420  (binary VA: 0x6e2420)
// Original: sub_6E2420
// ----------------------------------------------------------------------------
void sub_6E2420(void **a1)
{
  if ( *a1 != nullptr )
    opDelete(*a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6E2450  (binary VA: 0x6e2450)
// Original: sub_6E2450
// ----------------------------------------------------------------------------
int sub_6E2450(int a1, int **a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6e2450)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6E29F0  (binary VA: 0x6e29f0)
// Original: sub_6E29F0
// ----------------------------------------------------------------------------
int sub_6E29F0(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6e29f0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: nullsub_187  (binary VA: 0x6e2ed8)
// Original: nullsub_187
// ----------------------------------------------------------------------------
void nullsub_187()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6E2EE0  (binary VA: 0x6e2ee0)
// Original: sub_6E2EE0
// ----------------------------------------------------------------------------
uint32_t * sub_6E2EE0(uint32_t *a1)
{
  new (a1) WaypointPathFinding();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E2F70  (binary VA: 0x6e2f70)
// Original: sub_6E2F70
// ----------------------------------------------------------------------------
int sub_6E2F70(uint32_t *a1, int a2)
{
  dword_20D6094 = (int)(uintptr_t)(a1);
  a1[19] = a2;
  return G4_VCALL<int>(a1, 12);
}

// ----------------------------------------------------------------------------
// Function: sub_6E2FA0  (binary VA: 0x6e2fa0)
// Original: sub_6E2FA0
// ----------------------------------------------------------------------------
int sub_6E2FA0(int a1, float a2, float *a3)
{
  int result;
  unsigned int v4;
  float *v5;
  uint32_t *v6;
  float *v7;
  float *v8;
  float v9; // xmm6_4
  float v10; // xmm3_4
  float v11; // xmm7_4
  float v12; // xmm2_4
  float v13; // xmm4_4
  float v14; // xmm0_4
  float v15; // xmm1_4
  float v16; // xmm3_4
  float v17; // xmm4_4
  float v18; // xmm2_4
  float v19; // xmm5_4
  float v20; // xmm2_4
  float v21; // xmm3_4
  float v22; // xmm4_4
  int v23;
  uint8_t **v24;
  bool v25;
  uint8_t v26;
  int v27;
  int v28;
  float v29; // xmm0_4
  float *v30;
  float *v31;
  float v32; // xmm2_4
  float v33; // xmm1_4
  float v34; // xmm0_4
  float v35; // xmm3_4
  float v36; // xmm0_4
  int v37;
  uint16_t i;
  int v39;
  float v40; // xmm0_4
  float v41; // xmm1_4
  float v42; // xmm0_4
  int v43;
  float v44;
  int v45;
  typedef float _g4_t_v46;
  typedef uint32_t *_g4_t_v47;
  typedef int _g4_t_v48;
  typedef int _g4_t_v49;
  typedef float _g4_t_v50;
  typedef float _g4_t_v51;
  typedef float _g4_t_v52;
  typedef unsigned int _g4_t_v53;
  typedef float _g4_t_v54;
  typedef float _g4_t_v55;
  typedef float _g4_t_v56;
  typedef float _g4_t_v57;
  typedef float _g4_t_v58[3];
  typedef float _g4_t_v59;
  typedef float _g4_t_v60;
  typedef float _g4_t_v61;
  typedef float _g4_t_v62;
  typedef float _g4_t_v63;
  typedef float _g4_t_v64;
  typedef float _g4_t_v65[3];
  typedef float _g4_t_v66[3];
  typedef float _g4_t_v67[3];
  typedef float _g4_t_v68[6];
  enum : size_t {
    _g4_s0 = 240u,
    _g4_s1 = (0u + sizeof(_g4_t_v46)) > _g4_s0 ? (0u + sizeof(_g4_t_v46)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v47)) > _g4_s1 ? (0u + sizeof(_g4_t_v47)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v48)) > _g4_s2 ? (20u + sizeof(_g4_t_v48)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v49)) > _g4_s3 ? (28u + sizeof(_g4_t_v49)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v50)) > _g4_s4 ? (32u + sizeof(_g4_t_v50)) : _g4_s4,
    _g4_s6 = (36u + sizeof(_g4_t_v51)) > _g4_s5 ? (36u + sizeof(_g4_t_v51)) : _g4_s5,
    _g4_s7 = (40u + sizeof(_g4_t_v52)) > _g4_s6 ? (40u + sizeof(_g4_t_v52)) : _g4_s6,
    _g4_s8 = (44u + sizeof(_g4_t_v53)) > _g4_s7 ? (44u + sizeof(_g4_t_v53)) : _g4_s7,
    _g4_s9 = (48u + sizeof(_g4_t_v54)) > _g4_s8 ? (48u + sizeof(_g4_t_v54)) : _g4_s8,
    _g4_s10 = (52u + sizeof(_g4_t_v55)) > _g4_s9 ? (52u + sizeof(_g4_t_v55)) : _g4_s9,
    _g4_s11 = (56u + sizeof(_g4_t_v56)) > _g4_s10 ? (56u + sizeof(_g4_t_v56)) : _g4_s10,
    _g4_s12 = (60u + sizeof(_g4_t_v57)) > _g4_s11 ? (60u + sizeof(_g4_t_v57)) : _g4_s11,
    _g4_s13 = (76u + sizeof(_g4_t_v58)) > _g4_s12 ? (76u + sizeof(_g4_t_v58)) : _g4_s12,
    _g4_s14 = (88u + sizeof(_g4_t_v59)) > _g4_s13 ? (88u + sizeof(_g4_t_v59)) : _g4_s13,
    _g4_s15 = (92u + sizeof(_g4_t_v60)) > _g4_s14 ? (92u + sizeof(_g4_t_v60)) : _g4_s14,
    _g4_s16 = (96u + sizeof(_g4_t_v61)) > _g4_s15 ? (96u + sizeof(_g4_t_v61)) : _g4_s15,
    _g4_s17 = (100u + sizeof(_g4_t_v62)) > _g4_s16 ? (100u + sizeof(_g4_t_v62)) : _g4_s16,
    _g4_s18 = (104u + sizeof(_g4_t_v63)) > _g4_s17 ? (104u + sizeof(_g4_t_v63)) : _g4_s17,
    _g4_s19 = (108u + sizeof(_g4_t_v64)) > _g4_s18 ? (108u + sizeof(_g4_t_v64)) : _g4_s18,
    _g4_s20 = (112u + sizeof(_g4_t_v65)) > _g4_s19 ? (112u + sizeof(_g4_t_v65)) : _g4_s19,
    _g4_s21 = (124u + sizeof(_g4_t_v66)) > _g4_s20 ? (124u + sizeof(_g4_t_v66)) : _g4_s20,
    _g4_s22 = (136u + sizeof(_g4_t_v67)) > _g4_s21 ? (136u + sizeof(_g4_t_v67)) : _g4_s21,
    _g4_s23 = (148u + sizeof(_g4_t_v68)) > _g4_s22 ? (148u + sizeof(_g4_t_v68)) : _g4_s22
  };
  alignas(16) uint8_t _g4_sf[_g4_s23];
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 0u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 0u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 20u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 28u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 32u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 36u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 40u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 44u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 48u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 52u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 56u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 60u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 76u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 88u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 92u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 96u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 100u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 104u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 108u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 112u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 124u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 136u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 148u);

  result = *(uint32_t *)(a1 + 8);
  if ( (unsigned int)(*(uint32_t *)(a1 + 12) - result) >> 2 != 0 )
  {
    v4 = 0;
    v53 = 0;
    do
    {
      v48 = 4 * v4;
      v46 = *(float *)((*(int (**)(uint32_t))(**(uint32_t **)(result + 4 * v4) + 8))(*(uint32_t *)(result + 4 * v4))
                     + 4);
      v5 = (float *)(*(int (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 8) + 4 * v4) + 8))(*(uint32_t *)(*(uint32_t *)(a1 + 8) + 4 * v4));
      if ( (float)((float)((float)(v46 - a3[1]) * (float)(v46 - a3[1]))
                 + (float)((float)(*v5 - *a3) * (float)(*v5 - *a3))) <= 1600000000.0 )
      {
        v6 = (uint32_t *)(*(uint32_t *)(a1 + 8) + v48);
        v7 = *(float **)(*v6 + 28);
        v8 = *(float **)(*v6 + 32);
        v9 = v8[1];
        v10 = v7[1];
        v11 = *v8;
        v12 = a2 + v7[2];
        v13 = *v7;
        v64 = a2 + v8[2];
        v14 = (float)(0.5 * (float)(v9 - v10)) + v10;
        v59 = v13;
        v60 = v10;
        v15 = (float)(0.5 * (float)(v11 - v13)) + v13;
        v16 = -(float)(v9 - v10);
        v17 = -(float)(v11 - v13);
        v61 = v12;
        v62 = v11;
        v63 = v9;
        v57 = (float)(0.5 * (float)(v64 - v12)) + v12;
        v18 = (float)(v16 * v16) + (float)(v17 * v17);
        if ( v18 != 0.0 )
        {
          v19 = 1.0 / fsqrt(v18);
          v20 = (float)((float)((float)(v18 * v19) * v19) + -3.0) * (float)(v19 * -0.5);
          v17 = v17 * v20;
          v16 = v16 * v20;
        }
        v21 = v16 * 200.0;
        v22 = v17 * 200.0;
        v50 = v14 - v21;
        v51 = v15 - v22;
        v52 = (float)((float)(v15 - v22) - (float)(0.5 * v21)) + (float)(v22 * 0.8660254f);
        v54 = (float)((float)(v22 * 0.5) + (float)(v21 * 0.8660254f)) + (float)(v14 - v21);
        if ( G4_VCALL<uint8_t>(*v6, 36, 1) != 0 )
          v23 = -2147483448;
        else
          v23 = (*(uint8_t (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)(a1 + 8) + 4 * v4) + 36))(
                  *(uint32_t *)(*(uint32_t *)(a1 + 8) + 4 * v4),
                  2) == 0
              ? -2130746198
              : -2147439873;
        sub_62AB50((int *)&v59, (int *)&v62, v23);
        v24 = *(uint8_t ***)(*(uint32_t *)(a1 + 8) + 4 * v4);
        v25 = (*((uint8_t (**)(uint32_t, int))*v24 + 9))(*(uint32_t *)(*(uint32_t *)(a1 + 8) + v48), 32) == 0;
        v26 = *v24[10];
        if ( v25 )
          v49 = v26 & 0xF;
        else
          v49 = v26 >> 4;
        v27 = *(uint32_t *)(a1 + 8);
        v28 = *(uint32_t *)(v27 + v48);
        v29 = 1.0 / *(float *)(v28 + 44);
        v30 = *(float **)(v28 + 28);
        v31 = *(float **)(v28 + 32);
        v32 = *v31;
        v33 = v31[1];
        v55 = (float)(v33 - v30[1]) * v29;
        v56 = -(float)(v29 * (float)(*v31 - *v30));
        v34 = (float)(v56 * v56) + (float)(v55 * v55);
        if ( v34 != 0.0 )
        {
          v35 = 1.0 / fsqrt(v34);
          v36 = (float)((float)((float)(v34 * v35) * v35) + -3.0) * (float)(v35 * -0.5);
          v55 = v55 * v36;
          v56 = v36 * v56;
        }
        if ( v49 != 0 )
        {
          v37 = 0;
          for ( i = (*(uint16_t *)(*(uint32_t *)(v28 + 40) + 2) >> 2) & 0xFFF;
                ;
                i = (*(uint16_t *)(*(uint32_t *)(v28 + 40) + 2) >> 2) & 0xFFF )
          {
            v40 = *(float *)(v28 + 52) - (float)(v37 * i);
            v65[2] = v61;
            v66[2] = v64;
            v41 = v55 * v40;
            v42 = v40 * v56;
            v66[0] = v62 + v41;
            v66[1] = v63 + v42;
            v65[0] = v59 + v41;
            v65[1] = v60 + v42;
            v67[0] = v51 + v41;
            v68[0] = v41 + v52;
            v67[1] = v50 + v42;
            v67[2] = v57;
            v68[1] = v42 + v54;
            v68[2] = v57;
            v47 = *(uint32_t **)(v27 + v48);
            v25 = G4_VCALL<uint8_t>(v47, 36, 32) == 0;
            v43 = v47[10];
            v39 = v25
                ? ((int)*(uint16_t *)(v43 + 4) >> ((v37) & 31)) & 1
                : ((int)*(uint16_t *)(v43 + 6) >> ((v37) & 31)) & 1;
            ++v37;
            sub_62AB50((int *)v65, (int *)v66, (uint8_t)v39 == 0 ? 1347440780 : 1347456080);
            sub_62AB50((int *)v67, (int *)v68, -2130735928);
            if ( v37 == v49 )
              break;
            v27 = *(uint32_t *)(a1 + 8);
            v28 = *(uint32_t *)(v27 + v48);
          }
          v28 = *(uint32_t *)(*(uint32_t *)(a1 + 8) + v48);
          v31 = *(float **)(v28 + 32);
          v32 = *v31;
          v33 = v31[1];
        }
        v44 = v31[2];
        if ( G4_VCALL<uint8_t>(v28, 36, 1) != 0 )
          v45 = -2147483448;
        else
          v45 = (*(uint8_t (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)(a1 + 8) + v48) + 36))(
                  *(uint32_t *)(*(uint32_t *)(a1 + 8) + v48),
                  2) == 0
              ? -2139619073
              : -2147439873;
        v58[0] = v32;
        v58[1] = v33;
        v58[2] = v44;
        sub_62DC90(v58, a2, 10.0, v45);
      }
      result = *(uint32_t *)(a1 + 8);
      v4 = ++v53;
    }
    while ( v53 < ((int32_t)(*(uint32_t *)(a1 + 12) - result)) >> 2 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6E35F0  (binary VA: 0x6e35f0)
// Original: sub_6E35F0
// ----------------------------------------------------------------------------
uint32_t * sub_6E35F0(uint32_t *a1)
{
  new (a1) WaypointPathFindingEdge();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E3660  (binary VA: 0x6e3660)
// Original: sub_6E3660
// ----------------------------------------------------------------------------
int sub_6E3660(int a1, float *a2, float *a3, int a4, char a5, char a6)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) WaypointPathFindingEdge(
      reinterpret_cast<G4Vec3f *>(a2),
      reinterpret_cast<G4Vec3f *>(a3),
      reinterpret_cast<void *>(static_cast<uintptr_t>(a4)),
      a5 != 0,
      a6 != 0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E37C0  (binary VA: 0x6e37c0)
// Original: sub_6E37C0
// ----------------------------------------------------------------------------
int sub_6E37C0(uint8_t **a1)
{
  bool v1;
  uint8_t v2;

  v1 = (*((uint8_t (**)(uint8_t **, int))*a1 + 9))(a1, 32) == 0;
  v2 = *a1[10];
  if ( v1 )
    return v2 & 0xF;
  else
    return v2 >> 4;
}

// ----------------------------------------------------------------------------
// Function: sub_6E3800  (binary VA: 0x6e3800)
// Original: sub_6E3800
// ----------------------------------------------------------------------------
long double sub_6E3800(int a1, int a2)
{
  return (float)((float)((float)((int32_t)((**(uint32_t **)(a1 + 40) >> 8) & 0x1FF)) * 0.2777778f)
               * (float)((float)((float)(7 * a2) * 0.01f) + 1.0));
}

// ----------------------------------------------------------------------------
// Function: sub_6E3860  (binary VA: 0x6e3860)
// Original: sub_6E3860
// ----------------------------------------------------------------------------
int sub_6E3860(uint32_t *a1, char a2)
{
  bool v2;
  int v3;

  v2 = G4_VCALL<uint8_t>(a1, 36, 32) == 0;
  v3 = a1[10];
  if ( v2 )
    return ((int)*(uint16_t *)(v3 + 4) >> ((a2) & 31)) & 1;
  else
    return ((int)*(uint16_t *)(v3 + 6) >> ((a2) & 31)) & 1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E38B0  (binary VA: 0x6e38b0)
// Original: sub_6E38B0
// ----------------------------------------------------------------------------
float * sub_6E38B0(float *a1, int a2)
{
  float *v3;
  float *v4;
  float v5; // xmm2_4
  float v6; // xmm1_4
  float v7; // xmm0_4

  v3 = *(float **)(a2 + 28);
  v4 = *(float **)(a2 + 32);
  v5 = *v4;
  *a1 = *v4;
  v6 = v4[1];
  a1[1] = v6;
  v7 = v4[2];
  a1[2] = v7;
  *a1 = v5 - *v3;
  a1[1] = v6 - v3[1];
  a1[2] = v7 - v3[2];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E3900  (binary VA: 0x6e3900)
// Original: sub_6E3900
// ----------------------------------------------------------------------------
int sub_6E3900(int a1, int a2)
{
  float *v3;
  int v4;
  float v5; // xmm1_4
  float v6; // xmm0_4
  float v7; // xmm0_4

  v3 = *(float **)(a2 + 28);
  v4 = *(uint32_t *)(a2 + 32);
  v5 = *(float *)v4;
  *(uint32_t *)a1 = *(uint32_t *)v4;
  v6 = *(float *)(v4 + 4);
  *(float *)(a1 + 4) = v6;
  *(uint32_t *)(a1 + 8) = *(uint32_t *)(v4 + 8);
  *(float *)a1 = v5 - *v3;
  v7 = v6 - v3[1];
  *(uint32_t *)(a1 + 8) = 0;
  *(float *)(a1 + 4) = v7;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E3950  (binary VA: 0x6e3950)
// Original: sub_6E3950
// ----------------------------------------------------------------------------
float * sub_6E3950(float *a1, int a2)
{
  float v3; // xmm1_4
  float *v4;
  float *v5;
  float v6; // xmm3_4
  float v7; // xmm0_4

  v3 = 1.0 / *(float *)(a2 + 44);
  v4 = *(float **)(a2 + 28);
  v5 = *(float **)(a2 + 32);
  v6 = (float)(*v5 - *v4) * v3;
  v7 = (float)(v5[2] - v4[2]) * v3;
  a1[1] = (float)(v5[1] - v4[1]) * v3;
  *a1 = v6;
  a1[2] = v7;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E39D0  (binary VA: 0x6e39d0)
// Original: sub_6E39D0
// ----------------------------------------------------------------------------
int sub_6E39D0(int a1, int a2)
{
  float v3; // xmm2_4
  float *v4;
  float *v5;
  float v6; // xmm1_4
  float v7; // xmm0_4

  v3 = 1.0 / *(float *)(a2 + 48);
  v4 = *(float **)(a2 + 28);
  v5 = *(float **)(a2 + 32);
  v6 = *v5 - *v4;
  v7 = v5[1] - v4[1];
  *(uint32_t *)(a1 + 8) = 0;
  *(float *)a1 = v6 * v3;
  *(float *)(a1 + 4) = v7 * v3;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E3A30  (binary VA: 0x6e3a30)
// Original: sub_6E3A30
// ----------------------------------------------------------------------------
float * sub_6E3A30(float *a1, int a2, int a3, float *a4)
{
  float v4; // xmm0_4
  float *v5;
  float v6; // xmm5_4
  float *v7;
  float *v8;
  float v9; // xmm2_4
  float v10; // xmm3_4
  float *v11;
  float v12; // xmm2_4
  float v13; // xmm3_4
  float v14; // xmm1_4
  float v15; // xmm0_4
  float v16; // xmm5_4
  float v17; // xmm6_4
  float v18; // xmm4_4
  float v20; // xmm0_4
  float *v21;
  float v22; // xmm2_4
  float *v23;
  float v24; // xmm1_4
  float v25; // xmm0_4
  float v26; // xmm2_4
  float v27; // xmm3_4
  float v28; // xmm2_4
  float x;
  float v30;

  *a1 = 0.0;
  a1[1] = 0.0;
  a1[2] = 0.0;
  if ( a3 != 0 )
  {
    v4 = 1.0 / *(float *)(a3 + 44);
    v5 = *(float **)(a3 + 32);
    v6 = 1.0 / *(float *)(a2 + 44);
    v7 = *(float **)(a3 + 28);
    v8 = *(float **)(a2 + 28);
    v9 = *v5;
    v10 = v5[1];
    v11 = *(float **)(a2 + 32);
    v12 = (float)(v9 - *v7) * v4;
    v13 = (float)(v10 - v7[1]) * v4;
    v14 = (float)((float)(v11[1] - v8[1]) * v6) + v13;
    v15 = -(float)((float)((float)(*v11 - *v8) * v6) + v12);
    *a1 = v14;
    a1[1] = v15;
    v16 = (float)(v15 * v15) + (float)(v14 * v14);
    if ( v16 != 0.0 )
    {
      v17 = 1.0 / fsqrt(v16);
      v18 = (float)((float)((float)(v17 * v16) * v17) + -3.0) * (float)(v17 * -0.5);
      v14 = v14 * v18;
      v15 = v15 * v18;
      *a1 = v14;
      a1[1] = v15;
    }
    x = acosf((float)(v15 * v13) + (float)(v14 * v12));
    *a4 = x;
    if ( x > 1.5707964f )
      v30 = cosf(x - 1.5707964f);
    else
      v30 = sinf(x);
    *a1 = *a1 * (float)(1.0 / v30);
    v20 = (float)(1.0 / v30) * a1[2];
    a1[1] = a1[1] * (float)(1.0 / v30);
    a1[2] = v20;
    return a1;
  }
  else
  {
    v21 = *(float **)(a2 + 28);
    v22 = 1.0 / *(float *)(a2 + 44);
    v23 = *(float **)(a2 + 32);
    v24 = (float)(v23[1] - v21[1]) * v22;
    v25 = -(float)((float)(*v23 - *v21) * v22);
    *a1 = v24;
    a1[1] = v25;
    v26 = (float)(v25 * v25) + (float)(v24 * v24);
    if ( v26 != 0.0 )
    {
      v27 = 1.0 / fsqrt(v26);
      v28 = (float)((float)((float)(v26 * v27) * v27) + -3.0) * (float)(v27 * -0.5);
      *a1 = v24 * v28;
      a1[1] = v25 * v28;
    }
    *a4 = 1.5707964f;
    return a1;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6E3C90  (binary VA: 0x6e3c90)
// Original: sub_6E3C90
// ----------------------------------------------------------------------------
uint32_t * sub_6E3C90(uint32_t *a1, int a2)
{
  uint32_t *v3;
  uint32_t *v4;

  v3 = *(uint32_t **)(a2 + 32);
  v4 = *(uint32_t **)(a2 + 28);
  *a1 = *v4;
  a1[1] = v4[1];
  a1[2] = v4[2];
  a1[3] = *v3;
  a1[4] = v3[1];
  a1[5] = v3[2];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E3CD0  (binary VA: 0x6e3cd0)
// Original: sub_6E3CD0
// ----------------------------------------------------------------------------
long double sub_6E3CD0(int a1, int a2)
{
  return (float)(*(float *)(a1 + 52) - (float)(a2 * ((*(uint16_t *)(*(uint32_t *)(a1 + 40) + 2) >> 2) & 0xFFF)));
}

// ----------------------------------------------------------------------------
// Function: sub_6E3D10  (binary VA: 0x6e3d10)
// Original: sub_6E3D10
// ----------------------------------------------------------------------------
long double sub_6E3D10(int a1, int a2)
{
  float v2; // xmm0_4
  float v3; // xmm4_4
  float *v4;
  float *v5;
  float *v6;
  float *v7;
  float v8; // xmm2_4
  float v9; // xmm3_4
  float v10; // xmm1_4
  float v11; // xmm0_4
  float v12; // xmm4_4
  float v13; // xmm5_4
  float v14; // xmm4_4
  float v16;

  v2 = 1.0 / *(float *)(a2 + 48);
  v3 = 1.0 / *(float *)(a1 + 48);
  v4 = *(float **)(a1 + 28);
  v5 = *(float **)(a1 + 32);
  v6 = *(float **)(a2 + 28);
  v7 = *(float **)(a2 + 32);
  v8 = (float)(*v7 - *v6) * v2;
  v9 = (float)(v7[1] - v6[1]) * v2;
  v10 = (float)((float)(v5[1] - v4[1]) * v3) + v9;
  v11 = -(float)((float)((float)(*v5 - *v4) * v3) + v8);
  v12 = (float)(v11 * v11) + (float)(v10 * v10);
  if ( v12 != 0.0 )
  {
    v13 = 1.0 / fsqrt(v12);
    v14 = (float)((float)((float)(v12 * v13) * v13) + -3.0) * (float)(v13 * -0.5);
    v10 = v10 * v14;
    v11 = v11 * v14;
  }
  v16 = acosf((float)(v11 * v9) + (float)(v10 * v8));
  return (float)(v16 + v16);
}

// ----------------------------------------------------------------------------
// Function: sub_6E3E10  (binary VA: 0x6e3e10)
// Original: sub_6E3E10
// ----------------------------------------------------------------------------
long double sub_6E3E10(uint32_t *a1, int a2)
{
  return *(float *)(a1[4] + 8 * G4_VCALL<int>(a1, 48, a2) + 4);
}

// ----------------------------------------------------------------------------
// Function: sub_6E3E40  (binary VA: 0x6e3e40)
// Original: sub_6E3E40
// ----------------------------------------------------------------------------
long double sub_6E3E40(int a1, int a2)
{
  return *(float *)(*(uint32_t *)(a1 + 16) + 8 * a2 + 4);
}

// ----------------------------------------------------------------------------
// Function: sub_6E3E50  (binary VA: 0x6e3e50)
// Original: sub_6E3E50
// ----------------------------------------------------------------------------
int sub_6E3E50(int a1, int a2, int a3, int a4, int a5)
{
  float v5; // xmm0_4
  float *v6;
  float v7; // xmm4_4
  float *v8;
  float v9; // xmm3_4
  float v10; // xmm1_4
  float *v11;
  float v12; // xmm3_4
  float v13; // xmm1_4
  float *v14;
  int v15;
  float v17;
  float v18;
  float v19;
  float v20;
  float v21;

  v5 = 1.0 / *(float *)(a2 + 48);
  v6 = *(float **)(a2 + 28);
  v7 = 1.0 / *(float *)(a3 + 48);
  v8 = *(float **)(a2 + 32);
  v9 = *v8;
  v10 = v8[1];
  v11 = *(float **)(a3 + 32);
  v12 = v9 - *v6;
  v13 = v10 - v6[1];
  v14 = *(float **)(a3 + 28);
  v19 = (float)(*v11 - *v14) * v7;
  v18 = (float)(v11[1] - v14[1]) * v7;
  v15 = G4_VCALL<int>(a2, 48, a3);
  v20 = *(float *)(a3 + 52) - (float)(a5 * ((*(uint16_t *)(*(uint32_t *)(a3 + 40) + 2) >> 2) & 0xFFF));
  v21 = *(float *)(a2 + 52) - (float)(a4 * ((*(uint16_t *)(*(uint32_t *)(a2 + 40) + 2) >> 2) & 0xFFF));
  v17 = sinf(3.1415927f - *(float *)(*(uint32_t *)(a2 + 16) + 8 * v15 + 4));
  *(uint32_t *)(a1 + 8) = 0;
  *(float *)a1 = (float)((float)(v19 * v21) - (float)((float)(v12 * v5) * v20)) * (float)(1.0 / v17);
  *(float *)(a1 + 4) = (float)((float)(v18 * v21) - (float)((float)(v13 * v5) * v20)) * (float)(1.0 / v17);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E3FF0  (binary VA: 0x6e3ff0)
// Original: sub_6E3FF0
// ----------------------------------------------------------------------------
int sub_6E3FF0(uint8_t **a1)
{
  bool v1;
  uint8_t v2;
  int v3;
  int v4;
  uint8_t *v5;

  v1 = (*((uint8_t (**)(uint8_t **, int))*a1 + 9))(a1, 32) == 0;
  v2 = *a1[10];
  if ( v1 )
    v3 = v2 & 0xF;
  else
    v3 = v2 >> 4;
  v4 = 0;
  if ( v3 == 0 )
    return v4;
  do
  {
    v1 = (*((uint8_t (**)(uint8_t **, int))*a1 + 9))(a1, 32) == 0;
    v5 = a1[10];
    if ( v1 )
    {
      if ( (((int)*((uint16_t *)v5 + 2) >> ((v4) & 31)) & 1) != 0 )
        return v4;
    }
    else if ( (((int)*((uint16_t *)v5 + 3) >> ((v4) & 31)) & 1) != 0 )
    {
      return v4;
    }
    ++v4;
  }
  while ( v4 != v3 );
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6E4090  (binary VA: 0x6e4090)
// Original: sub_6E4090
// ----------------------------------------------------------------------------
int sub_6E4090(uint8_t **a1)
{
  bool v1;
  uint8_t v2;
  int v3;
  uint8_t *v4;

  v1 = (*((uint8_t (**)(uint8_t **, int))*a1 + 9))(a1, 32) == 0;
  v2 = *a1[10];
  if ( v1 )
    v3 = v2 & 0xF;
  else
    v3 = v2 >> 4;
  while ( --v3 != -1 )
  {
    v1 = (*((uint8_t (**)(uint8_t **, int))*a1 + 9))(a1, 32) == 0;
    v4 = a1[10];
    if ( v1 )
    {
      if ( (((int)*((uint16_t *)v4 + 2) >> ((v3) & 31)) & 1) != 0 )
        return v3;
    }
    else if ( (((int)*((uint16_t *)v4 + 3) >> ((v3) & 31)) & 1) != 0 )
    {
      return v3;
    }
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6E4130  (binary VA: 0x6e4130)
// Original: sub_6E4130
// ----------------------------------------------------------------------------
int sub_6E4130(float *a1, float *a2, char a3)
{
  bool v3;
  uint8_t *v4;
  uint8_t v5;
  int v6;
  int v7;
  float v8; // xmm0_4
  float v9; // xmm2_4
  int v10;
  float *v11;
  float v12; // xmm0_4
  int v13;
  int v14;
  unsigned int v15;
  float *v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  float v22; // xmm0_4
  float v24; // xmm3_4
  float v25; // xmm4_4
  float v26; // xmm5_4
  float v27; // xmm6_4
  float v28; // xmm1_4
  float v29; // xmm2_4
  float v30; // xmm5_4
  __m128 v31;
  __m128 v32;
  __m128 v33;
  __m128 v34;
  typedef int _g4_t_v35;
  typedef int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef int _g4_t_v38;
  typedef float _g4_t_v39;
  typedef unsigned int _g4_t_v40;
  typedef float *_g4_t_src;
  typedef float _g4_t_v42;
  typedef size_t _g4_t_v43;
  typedef int _g4_t_v44;
  typedef float _g4_t_v45;
  typedef char *_g4_t_dest;
  typedef float _g4_t_v47;
  typedef float _g4_t_v48;
  typedef float _g4_t_v49;
  typedef float _g4_t_v50;
  typedef float _g4_t_v51;
  typedef float _g4_t_v52;
  typedef float _g4_t_v53;
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (12u + sizeof(_g4_t_v35)) > _g4_s0 ? (12u + sizeof(_g4_t_v35)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v36)) > _g4_s1 ? (12u + sizeof(_g4_t_v36)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v37)) > _g4_s2 ? (12u + sizeof(_g4_t_v37)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v38)) > _g4_s3 ? (12u + sizeof(_g4_t_v38)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v39)) > _g4_s4 ? (16u + sizeof(_g4_t_v39)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v40)) > _g4_s5 ? (48u + sizeof(_g4_t_v40)) : _g4_s5,
    _g4_s7 = (56u + sizeof(_g4_t_src)) > _g4_s6 ? (56u + sizeof(_g4_t_src)) : _g4_s6,
    _g4_s8 = (60u + sizeof(_g4_t_v42)) > _g4_s7 ? (60u + sizeof(_g4_t_v42)) : _g4_s7,
    _g4_s9 = (60u + sizeof(_g4_t_v43)) > _g4_s8 ? (60u + sizeof(_g4_t_v43)) : _g4_s8,
    _g4_s10 = (60u + sizeof(_g4_t_v44)) > _g4_s9 ? (60u + sizeof(_g4_t_v44)) : _g4_s9,
    _g4_s11 = (64u + sizeof(_g4_t_v45)) > _g4_s10 ? (64u + sizeof(_g4_t_v45)) : _g4_s10,
    _g4_s12 = (68u + sizeof(_g4_t_dest)) > _g4_s11 ? (68u + sizeof(_g4_t_dest)) : _g4_s11,
    _g4_s13 = (68u + sizeof(_g4_t_v47)) > _g4_s12 ? (68u + sizeof(_g4_t_v47)) : _g4_s12,
    _g4_s14 = (72u + sizeof(_g4_t_v48)) > _g4_s13 ? (72u + sizeof(_g4_t_v48)) : _g4_s13,
    _g4_s15 = (76u + sizeof(_g4_t_v49)) > _g4_s14 ? (76u + sizeof(_g4_t_v49)) : _g4_s14,
    _g4_s16 = (80u + sizeof(_g4_t_v50)) > _g4_s15 ? (80u + sizeof(_g4_t_v50)) : _g4_s15,
    _g4_s17 = (84u + sizeof(_g4_t_v51)) > _g4_s16 ? (84u + sizeof(_g4_t_v51)) : _g4_s16,
    _g4_s18 = (88u + sizeof(_g4_t_v52)) > _g4_s17 ? (88u + sizeof(_g4_t_v52)) : _g4_s17,
    _g4_s19 = (92u + sizeof(_g4_t_v53)) > _g4_s18 ? (92u + sizeof(_g4_t_v53)) : _g4_s18
  };
  alignas(16) uint8_t _g4_sf[_g4_s19];
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 12u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 12u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 12u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 12u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 16u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 48u);
  _g4_t_src &src = *reinterpret_cast<_g4_t_src *>(_g4_sf + 56u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 60u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 60u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 60u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 64u);
  _g4_t_dest &dest = *reinterpret_cast<_g4_t_dest *>(_g4_sf + 68u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 68u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 72u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 76u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 80u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 84u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 88u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 92u);

  v3 = G4_VCALL<uint8_t>(a1, 36, 32) == 0;
  v4 = *((uint8_t **)a1 + 10);
  v5 = *v4;
  if ( v3 )
    v6 = v5 & 0xF;
  else
    v6 = v5 >> 4;
  v7 = v6 - 1;
  v8 = a1[13];
  v9 = v8 - (float)((v6 - 1) * ((*((uint16_t *)v4 + 1) >> 2) & 0xFFF));
  if ( v8 == v9 )
  {
    v45 = 0.0;
  }
  else
  {
    v38 = v6;
    v39 = a1[13];
    G4_VCALL<void>(a1, 8);
    (*(void (**)(float *, float *))(*(uint32_t *)a1 + 28))(&v51, a1);
    v6 = v38;
    v48 = a2[1];
    v24 = v53;
    v25 = v52;
    v26 = v53 - v51;
    v27 = v52 - v50;
    v47 = *a2;
    v28 = v9;
    v29 = fsqrt((float)(v26 * v26) + (float)(v27 * v27));
    if ( v29 != 0.0 )
    {
      v49 = v26 / v29;
      v30 = (float)((float)(v48 - v51) * (float)(v26 / v29)) + (float)((float)(v47 - v50) * (float)(v27 / v29));
      if ( v30 < 0.0 )
      {
        v24 = v51;
        v25 = v50;
      }
      else if ( v30 <= v29 )
      {
        v25 = (float)(v30 * (float)(v27 / v29)) + v50;
        v24 = (float)(v49 * v30) + v51;
      }
    }
g4_m128_raw(v31) = LODWORD(v8);
g4_m128_lane<float>(v32, 0) = (float)v7;
g4_m128_raw(v33) = 0;
g4_m128_lane<float>(v31, 0) = (float)((float)(v39
                                    - (float)(fsqrt(
                                                (float)((float)(v24 - v48) * (float)(v24 - v48))
                                              + (float)((float)(v25 - v47) * (float)(v25 - v47)))
                                            * v42))
                            / (float)(v39 - v28))
                    * (float)v7;
g4_m128_lane<float>(v33, 0) = fmaxf(0.0,g4_m128_lane<float>(v31, 0));
    v34 = _mm_cmpgt_ss(v31, v32);
    LODWORD(v45) =g4_m128_lane<uint32_t>(_mm_andnot_ps(v34, v33), 0) | COERCE_UNSIGNED_INT((float)v7) &g4_m128_lane<int32_t>(v34, 0);
  }
  v10 = 0;
  if ( v6 != 0 )
  {
    src = nullptr;
    v11 = nullptr;
    v43 = 0;
    while ( 1 )
    {
      while ( a3 == 0 )
      {
        v12 = (float)v10;
        if ( (float *)v43 != v11 )
          goto LABEL_8;
LABEL_17:
        v15 = (int)(v43 - (uint32_t)(uintptr_t)(src)) >> 2;
        v44 = 4;
        if ( v15 != 0 )
        {
          if ( v15 > 2 * v15 || 2 * v15 > 0x3FFFFFFF )
            v44 = -4;
          else
            v44 = 8 * v15;
        }
        v36 = v6;
        v40 = v15;
        dest = (char *)opNew(v44);
        v6 = v36;
        v16 = (float *)&dest[4 * v40];
        if ( v16 != nullptr )
          *v16 = v12;
        if ( v40 != 0 )
        {
          memmove(dest, src, 4 * v40);
          v6 = v36;
        }
        v11 = v16 + 1;
        if ( src != nullptr )
        {
          v37 = v6;
          opDelete(src);
          v6 = v37;
        }
        ++v10;
        v43 = (size_t)&dest[v44];
        src = (float *)dest;
        if ( v10 == v6 )
        {
LABEL_27:
          v10 = 0;
          if ( src != v11 )
          {
            v17 = 0;
            v18 = v11 - src;
            v19 = 1;
            if ( v18 > 0 )
            {
              v20 = 0;
              if ( v45 > *src )
              {
                while ( 1 )
                {
                  v19 = v20 + 1;
                  if ( v20 + 1 == v18 || v45 <= src[v19] )
                    break;
                  ++v20;
                }
                v17 = v20;
              }
            }
            v21 = v18 - 1;
            if ( v21 <= v17 )
            {
              v10 = (int)src[v21];
            }
            else
            {
              v22 = src[v17];
              v10 = (int)src[v19];
              if ( (float)(src[v19] - v45) > (float)(v45 - v22) )
                v10 = (int)v22;
            }
          }
          if ( src != nullptr )
            opDelete(src);
          return v10;
        }
      }
      v35 = v6;
      v3 = G4_VCALL<uint8_t>(a1, 36, 32) == 0;
      v6 = v35;
      v13 = *((uint32_t *)a1 + 10);
      if ( v3 )
        v14 = ((int)*(uint16_t *)(v13 + 4) >> ((v10) & 31)) & 1;
      else
        v14 = ((int)*(uint16_t *)(v13 + 6) >> ((v10) & 31)) & 1;
      if ( (uint8_t)v14 != 0 )
      {
        v12 = (float)v10;
        if ( (float *)v43 == v11 )
          goto LABEL_17;
LABEL_8:
        if ( v11 != nullptr )
          *v11 = v12;
        ++v11;
      }
      if ( ++v10 == v6 )
        goto LABEL_27;
    }
  }
  return v10;
}

// ----------------------------------------------------------------------------
// Function: sub_6E45E0  (binary VA: 0x6e45e0)
// Original: Persistence::Persistence()
// ----------------------------------------------------------------------------
uint32_t * sub_6E45E0(uint32_t *a1)
{
  new (a1) Persistence();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E4600  (binary VA: 0x6e4600)
// Original: Persistence::BlockString::BlockString()
// ----------------------------------------------------------------------------
uint32_t * sub_6E4600(uint32_t *a1)
{
  new (a1) Persistence::BlockString();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E4630  (binary VA: 0x6e4630)
// Original: Persistence::SetDataStream(DataStream*)
// ----------------------------------------------------------------------------
int sub_6E4630(int a1, int a2)
{
  reinterpret_cast<Persistence *>(static_cast<uintptr_t>(a1))->Persistence::SetDataStream(
      reinterpret_cast<DataStream *>(static_cast<uintptr_t>(a2)));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E4640  (binary VA: 0x6e4640)
// Original: Persistence::WriteBlock(const Persistence::Block&)
// ----------------------------------------------------------------------------
bool sub_6E4640(int a1, int a2)
{
  return reinterpret_cast<Persistence *>(static_cast<uintptr_t>(a1))->Persistence::WriteBlock(
      *reinterpret_cast<const Persistence::Block *>(static_cast<uintptr_t>(a2)));
}

// ----------------------------------------------------------------------------
// Function: sub_6E46B0  (binary VA: 0x6e46b0)
// Original: Persistence::PeekBlock(Persistence::Block&)
// ----------------------------------------------------------------------------
bool sub_6E46B0(int a1, int a2)
{
  return reinterpret_cast<Persistence *>(static_cast<uintptr_t>(a1))->Persistence::PeekBlock(
      *reinterpret_cast<Persistence::Block *>(static_cast<uintptr_t>(a2)));
}

// ----------------------------------------------------------------------------
// Function: sub_6E4750  (binary VA: 0x6e4750)
// Original: Persistence::ReadBlock(Persistence::Block&)
// ----------------------------------------------------------------------------
bool sub_6E4750(int a1, int a2)
{
  return reinterpret_cast<Persistence *>(static_cast<uintptr_t>(a1))->Persistence::ReadBlock(
      *reinterpret_cast<Persistence::Block *>(static_cast<uintptr_t>(a2)));
}

// ----------------------------------------------------------------------------
// Function: sub_6E47C0  (binary VA: 0x6e47c0)
// Original: sub_6E47C0
// ----------------------------------------------------------------------------
int sub_6E47C0(int a1, int a2)
{
  int *v3;
  unsigned int v4;
  char *v5;
  __m128i *v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int v9;
  char *v10;
  __m128i *v11;
  unsigned int v12;
  unsigned int v13;
  uint8_t *v14;
  __m128i *v15;
  unsigned int v16;
  unsigned int i;
  unsigned int v18;
  uint8_t *v19;
  int *v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef unsigned int _g4_t_v26;
  typedef unsigned int _g4_t_v27;
  typedef unsigned int _g4_t_v28;
  typedef unsigned int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef uint32_t _g4_t_v31[24];
  typedef uint32_t _g4_t_v32[3];
  typedef char _g4_t_v33;
  typedef uint8_t _g4_t_v34[63];
  typedef char _g4_t_v35;
  typedef uint8_t _g4_t_v36[63];
  typedef uint32_t _g4_t_v37[4];
  typedef char _g4_t_v38;
  typedef uint8_t _g4_t_v39[3];
  typedef int _g4_t_v40;
  typedef uint8_t _g4_t_v41[2];
  typedef uint8_t _g4_t_v42[3];
  typedef int _g4_t_v43;
  enum : size_t {
    _g4_s0 = 432u,
    _g4_s1 = (4u + sizeof(_g4_t_v22)) > _g4_s0 ? (4u + sizeof(_g4_t_v22)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v24)) > _g4_s1 ? (16u + sizeof(_g4_t_v24)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v25)) > _g4_s2 ? (16u + sizeof(_g4_t_v25)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v26)) > _g4_s3 ? (16u + sizeof(_g4_t_v26)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v27)) > _g4_s4 ? (20u + sizeof(_g4_t_v27)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v28)) > _g4_s5 ? (20u + sizeof(_g4_t_v28)) : _g4_s5,
    _g4_s7 = (20u + sizeof(_g4_t_v29)) > _g4_s6 ? (20u + sizeof(_g4_t_v29)) : _g4_s6,
    _g4_s8 = (20u + sizeof(_g4_t_v30)) > _g4_s7 ? (20u + sizeof(_g4_t_v30)) : _g4_s7,
    _g4_s9 = (32u + sizeof(_g4_t_v31)) > _g4_s8 ? (32u + sizeof(_g4_t_v31)) : _g4_s8,
    _g4_s10 = (128u + sizeof(_g4_t_v32)) > _g4_s9 ? (128u + sizeof(_g4_t_v32)) : _g4_s9,
    _g4_s11 = (140u + sizeof(_g4_t_v33)) > _g4_s10 ? (140u + sizeof(_g4_t_v33)) : _g4_s10,
    _g4_s12 = (141u + sizeof(_g4_t_v34)) > _g4_s11 ? (141u + sizeof(_g4_t_v34)) : _g4_s11,
    _g4_s13 = (204u + sizeof(_g4_t_v35)) > _g4_s12 ? (204u + sizeof(_g4_t_v35)) : _g4_s12,
    _g4_s14 = (205u + sizeof(_g4_t_v36)) > _g4_s13 ? (205u + sizeof(_g4_t_v36)) : _g4_s13,
    _g4_s15 = (268u + sizeof(_g4_t_v37)) > _g4_s14 ? (268u + sizeof(_g4_t_v37)) : _g4_s14,
    _g4_s16 = (284u + sizeof(_g4_t_v38)) > _g4_s15 ? (284u + sizeof(_g4_t_v38)) : _g4_s15,
    _g4_s17 = (285u + sizeof(_g4_t_v39)) > _g4_s16 ? (285u + sizeof(_g4_t_v39)) : _g4_s16,
    _g4_s18 = (288u + sizeof(_g4_t_v40)) > _g4_s17 ? (288u + sizeof(_g4_t_v40)) : _g4_s17,
    _g4_s19 = (347u + sizeof(_g4_t_v41)) > _g4_s18 ? (347u + sizeof(_g4_t_v41)) : _g4_s18,
    _g4_s20 = (349u + sizeof(_g4_t_v42)) > _g4_s19 ? (349u + sizeof(_g4_t_v42)) : _g4_s19,
    _g4_s21 = (352u + sizeof(_g4_t_v43)) > _g4_s20 ? (352u + sizeof(_g4_t_v43)) : _g4_s20
  };
  alignas(16) uint8_t _g4_sf[_g4_s21];
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 4u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 16u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 16u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 16u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 20u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 20u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 20u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 20u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 32u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 128u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 140u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 141u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 204u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 205u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 268u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 284u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 285u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 288u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 347u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 349u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 352u);

  sub_C21360(v31, a2, 0);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v31);
  if ( *(int *)(a2 + 16) <= 0 )
    goto LABEL_37;
  if ( byte_20D2C40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2C40) != 0 )
  {
    sub_7A0040(&dword_20D2C60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2C40);
    __cxa_atexit((void (*)(void *))sub_7AE4A0, &dword_20D2C60, &unk_20D1280);
  }
  v3 = nullptr;
  if ( byte_20D2C64 == 0 )
    v3 = (int *)(&dword_20D2C60);
  sub_788360(v3);
  v4 = 4;
  if ( (unsigned int)(v36 - v34) <= 4 )
    v4 = v36 - v34;
  v37[0] = -1;
  v32[0] = (uint32_t)(uintptr_t)(&off_2058A48);
  v37[1] = -1;
  v37[2] = 0;
  v37[3] = 0;
  v38 = 0;
  v5 = &v33;
  if ( v4 == 0 )
    goto LABEL_52;
  do
    *v5++ = 0;
  while ( (unsigned int)(uintptr_t)(uintptr_t)(&v5[212 - (uint32_t)(uintptr_t)(&v43)]) < v4 );
  if ( v36 - v34 != v4 )
  {
LABEL_52:
    v27 = &v35 - (char *)(v34) + 1 - v4;
    v24 = 16 * (v27 >> 4);
    if ( v24 == 0 )
      goto LABEL_53;
    v6 = (__m128i *)&v34[v4 - 1];
    v7 = 0;
    do
    {
      ++v7;
      *v6++ = g4_m128_from<__m128i>(0LL);
    }
    while ( v7 < v27 >> 4 );
    v5 += v24;
    if ( v27 != v24 )
    {
LABEL_53:
      do
        *v5++ = 0;
      while ( v5 != &v35 );
    }
  }
  v8 = 4;
  if ( (unsigned int)((char *)v37 + 1 - (char *)(v36)) <= 4 )
    v8 = (char *)v37 + 1 - (char *)(v36);
  if ( v8 == 0 )
  {
    v10 = &v35;
    goto LABEL_21;
  }
  v9 = 0;
  v10 = &v35;
  do
  {
    ++v9;
    *v10++ = 0;
  }
  while ( v8 > v9 );
  if ( (char *)v37 + 1 - (char *)(v36 != (uint8_t *)(intptr_t)(v8)) )
  {
LABEL_21:
    v28 = (char *)v37 - (char *)(v36) + 1 - v8;
    v25 = 16 * (v28 >> 4);
    if ( v25 == 0 )
      goto LABEL_54;
    v11 = (__m128i *)&v36[v8 - 1];
    v12 = 0;
    do
    {
      ++v12;
      *v11++ = g4_m128_from<__m128i>(0LL);
    }
    while ( v12 < v28 >> 4 );
    v10 += v25;
    if ( v28 != v25 )
    {
LABEL_54:
      do
        *v10++ = 0;
      while ( v10 != (char *)v37 );
    }
  }
  v13 = 0;
  v14 = v39;
  do
  {
    ++v13;
    *v14++ = 0;
  }
  while ( v13 < 3 );
  v29 = v41 - &v39[1];
  v26 = 16 * ((unsigned int)(v41 - &v39[1]) >> 4);
  if ( v26 == 0 )
    goto LABEL_55;
  v15 = (__m128i *)&v40;
  v16 = 0;
  do
  {
    ++v16;
    *v15++ = g4_m128_from<__m128i>(0LL);
  }
  while ( v16 < v29 >> 4 );
  v14 += v26;
  if ( v29 != v26 )
  {
LABEL_55:
    do
      *v14++ = 0;
    while ( v14 != v42 );
  }
  v31[4] = (uint32_t)(uintptr_t)(&off_2058A68);
  v31[7] = -1;
  for ( i = 0; i < 4; ++i )
  {
    v18 = i;
    *(__m128i *)&v31[4 * v18 + 8] = g4_m128_from<__m128i>(0LL);
  }
  while ( 1 )
  {
    v19 = *(uint8_t **)(a1 + 4);
    if ( v19 == nullptr )
      break;
    if ( v19[4] == 0 )
      break;
    v30 = (*(int (**)(uint32_t))(*(uint32_t *)v19 + 24))(*(uint32_t *)(a1 + 4));
    (*(void (**)(uint32_t *, uint32_t))(v32[0] + 8))(v32, *(uint32_t *)(a1 + 4));
    v22 = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 24))(*(uint32_t *)(a1 + 4));
    (*(void (**)(uint32_t, int, int))(**(uint32_t **)(a1 + 4) + 20))(*(uint32_t *)(a1 + 4), v30 - v22, 1);
    if ( (*(int (**)(uint32_t *))(v32[0] + 16))(v32) != v22 - v30 )
      break;
    if ( sub_6E4750(a1, (int)(uintptr_t)(v32)) && v32[1] == 1398163284 )
    {
      if ( byte_20D2C40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2C40) != 0 )
      {
        sub_7A0040(&dword_20D2C60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2C40);
        __cxa_atexit((void (*)(void *))sub_7AE4A0, &dword_20D2C60, &unk_20D1280);
      }
      v21 = nullptr;
      if ( byte_20D2C64 == 0 )
        v21 = (int *)(&dword_20D2C60);
      sub_789210((int)(uintptr_t)(v21), &v33);
    }
  }
LABEL_37:
  *(uint32_t *)(a1 + 4) = 0;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6E4C80  (binary VA: 0x6e4c80)
// Original: sub_6E4C80
// ----------------------------------------------------------------------------
int sub_6E4C80(int a1, int a2)
{
  uint8_t *v3;
  typedef int _g4_t_v6;
  typedef int _g4_t_v7;
  typedef uint8_t _g4_t_v8[16];
  typedef uint32_t _g4_t_v9[11];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v6)) > _g4_s0 ? (8u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v7)) > _g4_s1 ? (12u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v8)) > _g4_s2 ? (16u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v9)) > _g4_s3 ? (32u + sizeof(_g4_t_v9)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 8u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 12u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 16u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 32u);

  sub_C21360(v8, a2, 0);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v8);
  if ( *(int *)(a2 + 16) > 0 )
  {
    v9[0] = (uint32_t)(uintptr_t)(&off_20588E0);
    v3 = v8;
    while ( v3[4] != 0 )
    {
      v7 = G4_VCALL<int>(v3, 24);
      (*(void (**)(uint32_t *, uint32_t))(v9[0] + 8))(v9, *(uint32_t *)(a1 + 4));
      v6 = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 24))(*(uint32_t *)(a1 + 4));
      (*(void (**)(uint32_t, int, int))(**(uint32_t **)(a1 + 4) + 20))(*(uint32_t *)(a1 + 4), v7 - v6, 1);
      if ( (*(int (**)(uint32_t *))(v9[0] + 16))(v9) != v6 - v7 )
        break;
      sub_6E4750(a1, (int)(uintptr_t)(v9));
      v3 = *(uint8_t **)(a1 + 4);
      if ( v3 == nullptr )
        break;
    }
  }
  *(uint32_t *)(a1 + 4) = 0;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6E4D70  (binary VA: 0x6e4d70)
// Original: sub_6E4D70
// ----------------------------------------------------------------------------
int sub_6E4D70(int a1, int a2)
{
  uint8_t *v3;
  int v5;
  int v6;
  int *v7;
  int v8;
  typedef int _g4_t_v10;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef uint8_t _g4_t_v13[16];
  typedef uint32_t _g4_t_v14[4];
  typedef int _g4_t_v15;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (4u + sizeof(_g4_t_v10)) > _g4_s0 ? (4u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v11)) > _g4_s1 ? (4u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v12)) > _g4_s2 ? (12u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v13)) > _g4_s3 ? (16u + sizeof(_g4_t_v13)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v14)) > _g4_s4 ? (32u + sizeof(_g4_t_v14)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v15)) > _g4_s5 ? (48u + sizeof(_g4_t_v15)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 4u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 4u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 16u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 32u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 48u);

  sub_C21360(v13, a2, 0);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v13);
  if ( *(int *)(a2 + 16) > 0 )
  {
    v14[0] = (uint32_t)(uintptr_t)(&off_20588E0);
    v3 = v13;
    do
    {
      if ( v3[4] == 0 )
        break;
      v12 = G4_VCALL<int>(v3, 24);
      (*(void (**)(uint32_t *, uint32_t))(v14[0] + 8))(v14, *(uint32_t *)(a1 + 4));
      v10 = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 24))(*(uint32_t *)(a1 + 4));
      (*(void (**)(uint32_t, int, int))(**(uint32_t **)(a1 + 4) + 20))(*(uint32_t *)(a1 + 4), v12 - v10, 1);
      if ( (*(int (**)(uint32_t *))(v14[0] + 16))(v14) != v10 - v12 )
        break;
      if ( sub_6E4750(a1, (int)(uintptr_t)(v14)) && v14[1] == 1179800653 )
      {
        v5 = v15;
        v6 = v14[3];
        if ( byte_20D2C40 == 0 )
        {
          v11 = v15;
          v8 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2C40);
          v5 = v11;
          if ( v8 != 0 )
          {
            sub_7A0040(&dword_20D2C60);
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2C40);
            __cxa_atexit((void (*)(void *))sub_7AE4A0, &dword_20D2C60, &unk_20D1280);
            v5 = v11;
          }
        }
        v7 = nullptr;
        if ( byte_20D2C64 == 0 )
          v7 = (int *)(&dword_20D2C60);
        sub_7A8FD0(v7, v6, v5);
      }
      v3 = *(uint8_t **)(a1 + 4);
    }
    while ( v3 != nullptr );
  }
  *(uint32_t *)(a1 + 4) = 0;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6E4F10  (binary VA: 0x6e4f10)
// Original: sub_6E4F10
// ----------------------------------------------------------------------------
int sub_6E4F10(int a1, int a2)
{
  uint8_t *v3;
  unsigned int i;
  unsigned int v5;
  int *v7;
  typedef int _g4_t_v9;
  typedef int _g4_t_v10;
  typedef uint8_t _g4_t_v11[16];
  typedef uint32_t _g4_t_v12[3];
  typedef uint32_t _g4_t_v13[20];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (8u + sizeof(_g4_t_v9)) > _g4_s0 ? (8u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v10)) > _g4_s1 ? (12u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v11)) > _g4_s2 ? (16u + sizeof(_g4_t_v11)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v12)) > _g4_s3 ? (32u + sizeof(_g4_t_v12)) : _g4_s3,
    _g4_s5 = (44u + sizeof(_g4_t_v13)) > _g4_s4 ? (44u + sizeof(_g4_t_v13)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 8u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 12u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 16u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 32u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 44u);

  v3 = v11;
  sub_C21360(v11, a2, 0);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v11);
  if ( *(int *)(a2 + 16) > 0 )
  {
    v12[0] = (uint32_t)(uintptr_t)(&off_2058A68);
    v13[0] = -1;
    for ( i = 0; i < 4; ++i )
    {
      v5 = i;
      *(__m128i *)&v13[4 * v5 + 1] = g4_m128_from<__m128i>(0LL);
    }
    do
    {
      if ( v3[4] == 0 )
        break;
      v10 = G4_VCALL<int>(v3, 24);
      (*(void (**)(uint32_t *, uint32_t))(v12[0] + 8))(v12, *(uint32_t *)(a1 + 4));
      v9 = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 24))(*(uint32_t *)(a1 + 4));
      (*(void (**)(uint32_t, int, int))(**(uint32_t **)(a1 + 4) + 20))(*(uint32_t *)(a1 + 4), v10 - v9, 1);
      if ( (*(int (**)(uint32_t *))(v12[0] + 16))(v12) != v9 - v10 )
        break;
      if ( sub_6E4750(a1, (int)(uintptr_t)(v12)) && v12[1] == 1397183576 )
      {
        if ( byte_20D2C40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2C40) != 0 )
        {
          sub_7A0040(&dword_20D2C60);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2C40);
          __cxa_atexit((void (*)(void *))sub_7AE4A0, &dword_20D2C60, &unk_20D1280);
        }
        v7 = nullptr;
        if ( byte_20D2C64 == 0 )
          v7 = (int *)(&dword_20D2C60);
        sub_7894D0(v7, v13);
      }
      v3 = *(uint8_t **)(a1 + 4);
    }
    while ( v3 != nullptr );
  }
  *(uint32_t *)(a1 + 4) = 0;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6E5110  (binary VA: 0x6e5110)
// Original: sub_6E5110
// ----------------------------------------------------------------------------
int sub_6E5110(int a1, int a2)
{
  uint8_t *v4;
  int v5;
  int v7;
  int *v8;
  int v9;
  int *v10;
  int v11;
  int v12;
  typedef uint8_t _g4_t_v13;
  typedef int _g4_t_v14;
  typedef uint8_t _g4_t_v15;
  typedef char _g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int (**_g4_t_v22)(int);
  typedef int _g4_t_v23;
  typedef uint8_t _g4_t_v24[16];
  typedef uint32_t _g4_t_v25[3];
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (12u + sizeof(_g4_t_v13)) > _g4_s0 ? (12u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v14)) > _g4_s1 ? (12u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v15)) > _g4_s2 ? (12u + sizeof(_g4_t_v15)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v16)) > _g4_s3 ? (12u + sizeof(_g4_t_v16)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v17)) > _g4_s4 ? (20u + sizeof(_g4_t_v17)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v18)) > _g4_s5 ? (24u + sizeof(_g4_t_v18)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v19)) > _g4_s6 ? (28u + sizeof(_g4_t_v19)) : _g4_s6,
    _g4_s8 = (28u + sizeof(_g4_t_v20)) > _g4_s7 ? (28u + sizeof(_g4_t_v20)) : _g4_s7,
    _g4_s9 = (28u + sizeof(_g4_t_v21)) > _g4_s8 ? (28u + sizeof(_g4_t_v21)) : _g4_s8,
    _g4_s10 = (32u + sizeof(_g4_t_v22)) > _g4_s9 ? (32u + sizeof(_g4_t_v22)) : _g4_s9,
    _g4_s11 = (36u + sizeof(_g4_t_v23)) > _g4_s10 ? (36u + sizeof(_g4_t_v23)) : _g4_s10,
    _g4_s12 = (48u + sizeof(_g4_t_v24)) > _g4_s11 ? (48u + sizeof(_g4_t_v24)) : _g4_s11,
    _g4_s13 = (64u + sizeof(_g4_t_v25)) > _g4_s12 ? (64u + sizeof(_g4_t_v25)) : _g4_s12,
    _g4_s14 = (76u + sizeof(_g4_t_v26)) > _g4_s13 ? (76u + sizeof(_g4_t_v26)) : _g4_s13,
    _g4_s15 = (80u + sizeof(_g4_t_v27)) > _g4_s14 ? (80u + sizeof(_g4_t_v27)) : _g4_s14,
    _g4_s16 = (84u + sizeof(_g4_t_v28)) > _g4_s15 ? (84u + sizeof(_g4_t_v28)) : _g4_s15
  };
  alignas(16) uint8_t _g4_sf[_g4_s16];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 12u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 12u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 12u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 12u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 20u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 24u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 28u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 28u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 28u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 32u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 36u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 48u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 64u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 76u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 80u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 84u);

  sub_C21360(v24, a2, 0);
  v4 = v24;
  v5 = 0;
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v24);
  if ( *(int *)(a2 + 16) <= 0 )
    return v5;
  v5 = 1;
  v22 = (int (**)(int))(uintptr_t)(&off_2058860);
  if ( v24[4] == 0 )
    goto LABEL_3;
  while ( 1 )
  {
    v20 = G4_VCALL<int>(v4, 24);
    ((void (*)(int (***)(int), uint32_t))v22[2])(&v22, *(uint32_t *)(a1 + 4));
    v14 = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 24))(*(uint32_t *)(a1 + 4));
    (*(void (**)(uint32_t, int, int))(**(uint32_t **)(a1 + 4) + 20))(*(uint32_t *)(a1 + 4), v20 - v14, 1);
    if ( v22[4]((int)(uintptr_t)(&v22)) != v14 - v20 )
      break;
    if ( v23 != 1296649812 )
    {
      if ( v23 != 1381323587 )
      {
        LOBYTE(v5) = v23 == 1162757208;
        goto LABEL_3;
      }
      v25[0] = (uint32_t)(uintptr_t)(&off_2058A88);
      v7 = sub_6E4750(a1, (int)(uintptr_t)(v25));
      v5 = v7;
      if ( (uint8_t)v7 != 0 && byte_20DDDF7 != 0 )
      {
        v19 = v28;
        v18 = v27;
        v17 = v26;
        if ( byte_20D3C30 == 0 )
        {
          v16 = v7;
          v12 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3C30);
          LOBYTE(v5) = v16;
          if ( v12 != 0 )
          {
            sub_630BF0((int)(uintptr_t)(&dword_20D3C40));
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3C30);
            __cxa_atexit((void (*)(void *))sub_6467F0, &dword_20D3C40, &unk_20D1280);
            LOBYTE(v5) = v16;
          }
        }
        v8 = nullptr;
        v13 = v5;
        if ( byte_20D3C44 == 0 )
          v8 = (int *)(&dword_20D3C40);
        sub_641B10((int)(uintptr_t)(v8), v17, v18, v19);
        v5 = v13;
      }
LABEL_11:
      v25[0] = (uint32_t)(uintptr_t)(&off_2058860);
      if ( (uint8_t)v5 == 0 )
        goto LABEL_3;
      goto LABEL_12;
    }
    v25[0] = (uint32_t)(uintptr_t)(&off_20588E0);
    v9 = sub_6E4750(a1, (int)(uintptr_t)(v25));
    v5 = v9;
    if ( (uint8_t)v9 == 0 || byte_20DDDF7 == 0 || v26 != 0 )
      goto LABEL_11;
    v21 = v27;
    if ( byte_20D3C30 == 0 )
    {
      v15 = v9;
      v11 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3C30);
      v5 = v15;
      if ( v11 != 0 )
      {
        sub_630BF0((int)(uintptr_t)(&dword_20D3C40));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3C30);
        __cxa_atexit((void (*)(void *))sub_6467F0, &dword_20D3C40, &unk_20D1280);
        v5 = v15;
      }
    }
    v10 = nullptr;
    if ( byte_20D3C44 == 0 )
      v10 = (int *)(&dword_20D3C40);
    *(uint32_t *)v10[11] = v21;
    v25[0] = (uint32_t)(uintptr_t)(&off_2058860);
    if ( (uint8_t)v5 == 0 )
      goto LABEL_3;
LABEL_12:
    v4 = *(uint8_t **)(a1 + 4);
    if ( v4 == nullptr || v4[4] == 0 )
      goto LABEL_3;
  }
  v5 = 1;
LABEL_3:
  *(uint32_t *)(a1 + 4) = 0;
  return v5;
}

// ----------------------------------------------------------------------------
// Function: sub_6E5460  (binary VA: 0x6e5460)
// Original: Persistence::Reset()
// ----------------------------------------------------------------------------
int sub_6E5460(int a1)
{
  return reinterpret_cast<Persistence *>(static_cast<uintptr_t>(a1))->Persistence::Reset() ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6E54B0  (binary VA: 0x6e54b0)
// Original: Preferences::Preferences()
// ----------------------------------------------------------------------------
int sub_6E54B0(uint32_t *a1)
{
  new (a1) Preferences();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6E54F0  (binary VA: 0x6e54f0)
// Original: Preferences::GetDefaultFilename()
// ----------------------------------------------------------------------------
const char * sub_6E54F0()
{
  return Preferences::GetDefaultFilename();
}

// ----------------------------------------------------------------------------
// Function: sub_6E5510  (binary VA: 0x6e5510)
// Original: Preferences::Exist(const char*)
// ----------------------------------------------------------------------------
int sub_6E5510(int a1, char *a2)
{
  return reinterpret_cast<Preferences *>(static_cast<uintptr_t>(a1))->Preferences::Exist(a2) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6E5570  (binary VA: 0x6e5570)
// Original: Preferences::DeleteFile(const char*)
// ----------------------------------------------------------------------------
uint8_t * sub_6E5570(int a1, char *haystack)
{
  reinterpret_cast<Preferences *>(static_cast<uintptr_t>(a1))->Preferences::DeleteFile(haystack);
  return byte_20C1B44;
}

// ----------------------------------------------------------------------------
// Function: sub_6E55B0  (binary VA: 0x6e55b0)
// Original: sub_6E55B0
// ----------------------------------------------------------------------------
void sub_6E55B0()
{
  ++dword_20BAED0;
}

// ----------------------------------------------------------------------------
// Function: sub_6E55D0  (binary VA: 0x6e55d0)
// Original: SaveGame::SaveGame()
// ----------------------------------------------------------------------------
int sub_6E55D0(int a1)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) SaveGame();
  return 1239136768;
}

// ----------------------------------------------------------------------------
// Function: sub_6E5690  (binary VA: 0x6e5690)
// Original: sub_6E5690
// ----------------------------------------------------------------------------
void sub_6E5690(int a1)
{
  int *v1;

  if ( a1 == 2 && *(uint8_t *)(dword_20DDDC0 + 952) == 0 )
  {
    if ( byte_20D2CF0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2CF0) != 0 )
    {
      sub_6E55D0((int)(uintptr_t)(&dword_20D2D00));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2CF0);
      __cxa_atexit((void (*)(void *))((int (** (*)(int a1))(int))sub_6D4BF0), &dword_20D2D00, &unk_20D1280);
    }
    v1 = nullptr;
    if ( byte_20D2D0C == 0 )
      v1 = (int *)(&dword_20D2D00);
    *((uint8_t *)v1 + 16) = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6E5770  (binary VA: 0x6e5770)
// Original: SaveGame::RequestSave(uint8_t)
// ----------------------------------------------------------------------------
int sub_6E5770(int a1, char a2)
{
  return reinterpret_cast<SaveGame *>(static_cast<uintptr_t>(a1))->SaveGame::RequestSave(static_cast<uint8_t>(a2)) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6E5790  (binary VA: 0x6e5790)
// Original: sub_6E5790
// ----------------------------------------------------------------------------
bool sub_6E5790(int a1)
{
  return (bool)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_6e5790)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6E5800  (binary VA: 0x6e5800)
// Original: sub_6E5800
// ----------------------------------------------------------------------------
int sub_6E5800(int a1)
{
  int *v1;
  int i;
  int *v3;
  int v4;
  typedef int _g4_t_v6;
  typedef int _g4_t_v7;
  typedef uint32_t _g4_t_v8[11];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (4u + sizeof(_g4_t_v6)) > _g4_s0 ? (4u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v7)) > _g4_s1 ? (28u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v8)) > _g4_s2 ? (32u + sizeof(_g4_t_v8)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 4u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 28u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 32u);

  v8[0] = (uint32_t)(uintptr_t)(&off_20590E8);
  v8[1] = 1129665106;
  if ( byte_20D34B0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D34B0) != 0 )
  {
    sub_5B54D0((int)(uintptr_t)(&dword_20D34C0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D34B0);
    __cxa_atexit((void (*)(void *))sub_5D43D0, &dword_20D34C0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D34C4 == 0 )
    v1 = (int *)(&dword_20D34C0);
  v7 = sub_5B82A0((int)(uintptr_t)(v1));
  if ( v7 > 0 )
  {
    for ( i = 0; i != v7; ++i )
    {
      v8[4] = i;
      if ( byte_20D34B0 == 0
        && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D34B0) != 0 )
      {
        sub_5B54D0((int)(uintptr_t)(&dword_20D34C0));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D34B0);
        __cxa_atexit((void (*)(void *))sub_5D43D0, &dword_20D34C0, &unk_20D1280);
      }
      v3 = nullptr;
      v6 = i;
      if ( byte_20D34C4 == 0 )
        v3 = (int *)(&dword_20D34C0);
      v8[3] = sub_5B8020((int)(uintptr_t)(v3), v6);
      sub_6E4640(a1, (int)(uintptr_t)(v8));
    }
  }
  v4 = sub_C0BDD0();
  return sub_C08660(v4);
}

// ----------------------------------------------------------------------------
// Function: sub_6E5990  (binary VA: 0x6e5990)
// Original: sub_6E5990
// ----------------------------------------------------------------------------
int sub_6E5990(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_6e5990)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6E5B30  (binary VA: 0x6e5b30)
// Original: sub_6E5B30
// ----------------------------------------------------------------------------
char sub_6E5B30(int a1)
{
  int v1;
  int *v2;
  int v3;
  bool v4;
  bool v5;
  char result;
  int v7;
  int *v8;
  int v9;
  int v10;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef uint32_t _g4_t_v13[8];
  typedef uint32_t _g4_t_v14[11];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (12u + sizeof(_g4_t_v11)) > _g4_s0 ? (12u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v12)) > _g4_s1 ? (12u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v13)) > _g4_s2 ? (16u + sizeof(_g4_t_v13)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_v14)) > _g4_s3 ? (48u + sizeof(_g4_t_v14)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 16u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 48u);

  v13[0] = (uint32_t)(uintptr_t)(&off_20588E0);
  v13[1] = 1347571536;
  v11 = dword_20D9720;
  if ( (int32_t)dword_20D9720 > 0 )
  {
    v1 = 0;
    do
    {
      v5 = byte_20D6120 == 0;
      v13[3] = v1;
      if ( v5 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6120) != 0 )
      {
        sub_7BE4E0(&dword_20D6140);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6120);
        __cxa_atexit((void (*)(void *))sub_780640, &dword_20D6140, &unk_20D1280);
      }
      v2 = nullptr;
      if ( byte_20D6144 == 0 )
        v2 = (int *)(&dword_20D6140);
      v3 = sub_786240(v2, v1);
      v4 = false;
      if ( v3 != 0 )
        v4 = (uint8_t)sub_786C60(v3) != 0;
      v13[4] = v4;
      ++v1;
      sub_6E4640(a1, (int)(uintptr_t)(v13));
    }
    while ( v11 != v1 );
  }
  v14[0] = (uint32_t)(uintptr_t)(&off_20588E0);
  v14[1] = 1146241876;
  result = dword_20D9760;
  v12 = dword_20D9760;
  if ( (int32_t)dword_20D9760 > 0 )
  {
    v7 = 0;
    do
    {
      v5 = byte_20D6120 == 0;
      v14[3] = v7;
      if ( v5 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6120) != 0 )
      {
        sub_7BE4E0(&dword_20D6140);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6120);
        __cxa_atexit((void (*)(void *))sub_780640, &dword_20D6140, &unk_20D1280);
      }
      v8 = nullptr;
      if ( byte_20D6144 == 0 )
        v8 = (int *)(&dword_20D6140);
      v9 = sub_786100(v8, v7);
      v10 = 0;
      if ( v9 != 0 )
        v10 = sub_786580(v9);
      v14[4] = v10;
      ++v7;
      result = sub_6E4640(a1, (int)(uintptr_t)(v14));
    }
    while ( v12 != v7 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6E5D40  (binary VA: 0x6e5d40)
// Original: sub_6E5D40
// ----------------------------------------------------------------------------
char sub_6E5D40(int a1)
{
  uint32_t *v1;
  int v2;
  size_t v3;
  const char *v4;
  const char *v5;
  unsigned int i;
  int v7;
  void *v8;
  int v9;
  typedef int _g4_t_v11;
  typedef unsigned int _g4_t_v12;
  typedef uint32_t _g4_t_v13[11];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v11)) > _g4_s0 ? (8u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v12)) > _g4_s1 ? (12u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v13)) > _g4_s2 ? (16u + sizeof(_g4_t_v13)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 16u);

  v13[0] = (uint32_t)(uintptr_t)(&off_2059108);
  v13[1] = 1346454089;
  if ( byte_20D4D00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D00) != 0 )
  {
    sub_8155A0(&unk_20D4D20);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D00);
    __cxa_atexit((void (*)(void *))sub_7F9D00, &unk_20D4D20, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D4D24 == 0 )
    v1 = (uint32_t *)(&unk_20D4D20);
  v2 = v1[9];
  v11 = v2;
  if ( v2 > 0 )
  {
    v12 = 0;
    do
    {
      v3 = 0;
      v4 = (const char *)&unk_1B15112;
      if ( v12 < dword_20D9F60 )
      {
        v4 = (const char *)sub_70AD70(v12);
        v3 = strlen(v4);
      }
      v5 = &v4[v3];
      for ( i = 0; v4 != v5; i ^= (i << 6) + ((unsigned int)(i) >> 2) - 1640531527 + v7 )
        v7 = *v4++;
      v13[4] = i;
      v13[3] = 0;
      if ( byte_20D4D00 == 0
        && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D00) != 0 )
      {
        sub_8155A0(&unk_20D4D20);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D00);
        __cxa_atexit((void (*)(void *))sub_7F9D00, &unk_20D4D20, &unk_20D1280);
      }
      v8 = nullptr;
      if ( byte_20D4D24 == 0 )
        v8 = &unk_20D4D20;
      v9 = sub_8054B0(v8, v12);
      if ( v9 != 0 )
        v13[3] = *(uint32_t *)(v9 + 4);
      v2 = sub_6E4640(a1, (int)(uintptr_t)(v13));
      ++v12;
    }
    while ( v12 != v11 );
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_6E5F20  (binary VA: 0x6e5f20)
// Original: sub_6E5F20
// ----------------------------------------------------------------------------
bool sub_6E5F20(int a1)
{
  return (bool)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_6e5f20)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6E5F70  (binary VA: 0x6e5f70)
// Original: sub_6E5F70
// ----------------------------------------------------------------------------
int sub_6E5F70(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_6e5f70)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6E6000  (binary VA: 0x6e6000)
// Original: sub_6E6000
// ----------------------------------------------------------------------------
int * sub_6E6000(int a1)
{
  char v1;
  char v2;
  int *v3;
  bool v4;
  int *v5;
  int *v6;
  int *v7;
  int *result;
  typedef int *_g4_t_i;
  typedef uint32_t _g4_t_v10[3];
  typedef uint8_t _g4_t_v11[76];
  typedef uint32_t _g4_t_v12[3];
  typedef uint8_t _g4_t_v13[168];
  enum : size_t {
    _g4_s0 = 352u,
    _g4_s1 = (12u + sizeof(_g4_t_i)) > _g4_s0 ? (12u + sizeof(_g4_t_i)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v10)) > _g4_s1 ? (16u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v11)) > _g4_s2 ? (28u + sizeof(_g4_t_v11)) : _g4_s2,
    _g4_s4 = (104u + sizeof(_g4_t_v12)) > _g4_s3 ? (104u + sizeof(_g4_t_v12)) : _g4_s3,
    _g4_s5 = (116u + sizeof(_g4_t_v13)) > _g4_s4 ? (116u + sizeof(_g4_t_v13)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 12u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 16u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 28u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 104u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 116u);

  v10[0] = (uint32_t)(uintptr_t)(&off_2058AA8);
  sub_55A860((int)(uintptr_t)(v11));
  v12[0] = (uint32_t)(uintptr_t)(&off_2058AC8);
  sub_55A680((int)(uintptr_t)(v13));
  v1 = byte_20D33C0;
  v10[1] = 1396917590;
  v12[1] = 1129530710;
  if ( byte_20D33C0 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
    {
      sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
      __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
    }
    v1 = byte_20D33C0;
  }
  v2 = byte_20D33E4;
  v3 = nullptr;
  if ( byte_20D33E4 == 0 )
    v3 = (int *)(&dword_20D33E0);
  if ( v1 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
    {
      sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
      __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
    }
    v2 = byte_20D33E4;
  }
  v4 = v2 == 0;
  v5 = (int *)v3[41];
  v6 = (int *)(&dword_20D33E0);
  if ( !v4 )
    v6 = nullptr;
  for ( i = v6; v3 + 39 != v5; v5 = (int *)sub_19048E0(v5) )
  {
    std::memcpy(v11, v5 + 5, sizeof(v11));
    sub_6E4640(a1, (int)(uintptr_t)(v10));
  }
  v7 = (int *)i[47];
  result = i + 45;
  if ( v7 != i + 45 )
  {
    do
    {
      std::memcpy(v13, v7 + 5, 140);
      sub_6E4640(a1, (int)(uintptr_t)(v12));
      result = (int *)sub_19048E0(v7);
      v7 = result;
    }
    while ( i + 45 != result );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6E61F0  (binary VA: 0x6e61f0)
// Original: sub_6E61F0
// ----------------------------------------------------------------------------
uint32_t * sub_6E61F0(int a1)
{
  int *v1;
  char *v2;
  int v3;
  char *v4;
  typedef char *_g4_t_obj;
  typedef uint32_t _g4_t_v7[3];
  typedef uint32_t _g4_t_v8[91];
  enum : size_t {
    _g4_s0 = 480u,
    _g4_s1 = (4u + sizeof(_g4_t_obj)) > _g4_s0 ? (4u + sizeof(_g4_t_obj)) : _g4_s0,
    _g4_s2 = (36u + sizeof(_g4_t_v7)) > _g4_s1 ? (36u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (48u + sizeof(_g4_t_v8)) > _g4_s2 ? (48u + sizeof(_g4_t_v8)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_obj &obj = *reinterpret_cast<_g4_t_obj *>(_g4_sf + 4u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 36u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 48u);

  v7[0] = (uint32_t)(uintptr_t)(&off_2058AE8);
  sub_55A120((int)(uintptr_t)(v8));
  v7[1] = 1096238422;
  if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
  {
    sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
    __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D33E4 == 0 )
    v1 = (int *)(&dword_20D33E0);
  v2 = (char *)v1[6];
  v3 = v1[7];
  if ( v2 != (char *)v3 )
  {
    v4 = (char *)v3;
    do
    {
      obj = v2;
      v2 += 336;
      sub_59F340((int)(uintptr_t)(v8), (int)(uintptr_t)(obj));
      sub_6E4640(a1, (int)(uintptr_t)(v7));
    }
    while ( v4 != v2 );
  }
  v7[0] = (uint32_t)(uintptr_t)(&off_2058AE8);
  return sub_54EF20(v8);
}

// ----------------------------------------------------------------------------
// Function: sub_6E6300  (binary VA: 0x6e6300)
// Original: sub_6E6300
// ----------------------------------------------------------------------------
int sub_6E6300(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_6e6300)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6E6480  (binary VA: 0x6e6480)
// Original: sub_6E6480
// ----------------------------------------------------------------------------
int sub_6E6480(int a1, int a2)
{
  int v2;
  bool v3;
  int i;
  int *v5;
  uint32_t *v6;
  int *v7;
  typedef uint8_t _g4_t_v9[16];
  typedef uint32_t _g4_t_v10[8];
  typedef uint32_t _g4_t_v11[11];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (0u + sizeof(_g4_t_v9)) > _g4_s0 ? (0u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v10)) > _g4_s1 ? (16u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (48u + sizeof(_g4_t_v11)) > _g4_s2 ? (48u + sizeof(_g4_t_v11)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 0u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 16u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 48u);

  sub_C21360(v9, a2, 0);
  v2 = a1;
  v3 = byte_20DDDF7 == 0;
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v9);
  if ( !v3 )
  {
    v11[0] = (uint32_t)(uintptr_t)(&off_2058A88);
    v11[1] = 1381323587;
    for ( i = 0; ; ++i )
    {
      if ( byte_20D3C30 == 0
        && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3C30) != 0 )
      {
        sub_630BF0((int)(uintptr_t)(&dword_20D3C40));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3C30);
        __cxa_atexit((void (*)(void *))sub_6467F0, &dword_20D3C40, &unk_20D1280);
      }
      if ( i >= sub_6328E0() )
        break;
      v3 = byte_20D3C30 == 0;
      v11[3] = i;
      if ( v3 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3C30) != 0 )
      {
        sub_630BF0((int)(uintptr_t)(&dword_20D3C40));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3C30);
        __cxa_atexit((void (*)(void *))sub_6467F0, &dword_20D3C40, &unk_20D1280);
      }
      v5 = nullptr;
      if ( byte_20D3C44 == 0 )
        v5 = (int *)(&dword_20D3C40);
      v6 = (uint32_t *)sub_632900((int)(uintptr_t)(v5), i);
      if ( v6 != nullptr )
      {
        v11[4] = *v6;
        v11[5] = v6[1];
        sub_6E4640(a1, (int)(uintptr_t)(v11));
      }
    }
    v10[1] = 1296649812;
    v10[0] = (uint32_t)(uintptr_t)(&off_20588E0);
    v10[3] = 0;
    if ( byte_20D3C30 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3C30) != 0 )
    {
      sub_630BF0((int)(uintptr_t)(&dword_20D3C40));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3C30);
      __cxa_atexit((void (*)(void *))sub_6467F0, &dword_20D3C40, &unk_20D1280);
    }
    v7 = nullptr;
    if ( byte_20D3C44 == 0 )
      v7 = (int *)(&dword_20D3C40);
    v10[4] = *(uint32_t *)v7[11];
    sub_6E4640(a1, (int)(uintptr_t)(v10));
    v2 = a1;
    v10[0] = (uint32_t)(uintptr_t)(&off_2058860);
  }
  v11[0] = (uint32_t)(uintptr_t)(&off_2058880);
  v11[1] = 1162757208;
  v11[3] = -1;
  sub_6E4640(v2, (int)(uintptr_t)(v11));
  *(uint32_t *)(a1 + 4) = 0;
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E6720  (binary VA: 0x6e6720)
// Original: sub_6E6720
// ----------------------------------------------------------------------------
bool sub_6E6720(int a1)
{
  bool result;
  uint32_t v2[5];

  v2[0] = (uint32_t)(uintptr_t)(&off_2058880);
  v2[1] = 1162757208;
  v2[3] = -1;
  result = sub_6E4640(a1, (int)(uintptr_t)(v2));
  *(uint32_t *)(a1 + 4) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6E6780  (binary VA: 0x6e6780)
// Original: sub_6E6780
// ----------------------------------------------------------------------------
int sub_6E6780(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int (**a8)(int), int a9, int a10, int a11, int a12, int a13, int a14, int a15, int (**a16)(int), int a17, int a18, int a19, int a20, int a21)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6e6780)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6E6AB0  (binary VA: 0x6e6ab0)
// Original: sub_6E6AB0
// ----------------------------------------------------------------------------
char * sub_6E6AB0(long double a1)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)()>(&g4r_6e6ab0)();
}

// ----------------------------------------------------------------------------
// Function: sub_6E72A0  (binary VA: 0x6e72a0)
// Original: sub_6E72A0
// ----------------------------------------------------------------------------
int sub_6E72A0(int a1)
{
  if ( byte_20D2800 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2800) != 0 )
  {
    sub_AABC00((int)(uintptr_t)(&dword_20D2820));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2800);
    __cxa_atexit((void (*)(void *))sub_542BE0, &dword_20D2820, &unk_20D1280);
  }
  sub_AAC3D0(a1);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E7360  (binary VA: 0x6e7360)
// Original: sub_6E7360
// ----------------------------------------------------------------------------
int sub_6E7360(int a1, char *haystack)
{
  typedef int _g4_t_v3;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (8u + sizeof(_g4_t_v3)) > _g4_s0 ? (8u + sizeof(_g4_t_v3)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 8u);

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v3) + 1, haystack, (int)(uintptr_t)(&v3));
  sub_C225F0(haystack, 128);
  return ((g4_std::string::Destroy((char *)&v3 + 1)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6E74A0  (binary VA: 0x6e74a0)
// Original: sub_6E74A0
// ----------------------------------------------------------------------------
int sub_6E74A0()
{
  uint32_t *v1;

  v1 = &dword_213B814;
  return ((g4_std::string::Destroy(&v1)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6E74F0  (binary VA: 0x6e74f0)
// Original: sub_6E74F0
// ----------------------------------------------------------------------------
int sub_6E74F0(int a1)
{
  int *v1;
  int result;
  char *v3;
  int v4;
  char v5;
  char v6;
  char *v7;
  char v8[4];
  char v9[4];
  char v10[4];
  int v11;
  char v12;
  char v13;
  char v14;

  if ( byte_20D2800 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2800) != 0 )
  {
    sub_AABC00((int)(uintptr_t)(&dword_20D2820));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2800);
    __cxa_atexit((void (*)(void *))sub_542BE0, &dword_20D2820, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D2824 == 0 )
    v1 = (int *)(&dword_20D2820);
  result = v1[124];
  if ( result == 0 )
  {
    if ( byte_20D13A8 == 0 )
    {
      if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
      {
        sub_52A480((int)(uintptr_t)(&unk_20D13C0));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
        __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
      }
      if ( byte_20D13A8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
      {
        sub_52A480((int)(uintptr_t)(&unk_20D13C0));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
        __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
      }
    }
    v3 = nullptr;
    if ( byte_20D13C4 == 0 )
      v3 = (char *)&unk_20D13C0;
    v7 = v3;
    g4_std::string::construct_copy(v8, v3 + 180);
    g4_std::string::construct_copy(v9, v7 + 184);
    g4_std::string::construct_copy(v10, v7 + 188);
    v4 = *((uint32_t *)v7 + 48);
    v12 = v7[196];
    v11 = v4;
    v5 = v7[197];
    v6 = v7[198];
    *(uint32_t *)(a1 + 32) = v4;
    v14 = v6;
    v13 = v5;
    g4_std::string::assign_str(a1 + 20, v8);
    g4_std::string::assign_str(a1 + 24, v9);
    g4_std::string::Destroy(v10);
    g4_std::string::Destroy(v9);
    return ((g4_std::string::Destroy(v8)), (int)0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6E7730  (binary VA: 0x6e7730)
// Original: sub_6E7730
// ----------------------------------------------------------------------------
int sub_6E7730(int a1, char *a2, Json::Value::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_6e7730)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_6EB5F0  (binary VA: 0x6eb5f0)
// Original: sub_6EB5F0
// ----------------------------------------------------------------------------
int sub_6EB5F0(long double a1, int a2, Json::Value::Self *a3, int a4)
{
  Json::Value::Self *v5;
  Json::Value::Self *v6;
  Json::Value::Self *v7;
  Json::Value::Self *v8;
  Json::Value::Self *v9;
  Json::Value::Self *v10;
  Json::Value::Self *v11;
  Json::Value::Self *v12;
  Json::Value::Self *v13;
  Json::Value::Self *v14;
  Json::Value::Self *v15;
  Json::Value::Self *v16;
  Json::Value::Self *v17;
  Json::Value::Self *v18;
  Json::Value::Self *v19;
  Json::Value::Self *v20;
  Json::Value::Self *v21;
  Json::Value::Self *v22;
  Json::Value::Self *v23;
  Json::Value::Self *v24;
  Json::Value::Self *v25;
  Json::Value::Self *v26;
  Json::Value::Self *v27;
  Json::Value::Self *v28;
  Json::Value::Self *v29;
  Json::Value::Self *v30;
  Json::Value::Self *v31;
  Json::Value::Self *v32;
  Json::Value::Self *v33;
  Json::Value::Self *v34;
  Json::Value::Self *v35;
  Json::Value::Self *v36;
  Json::Value::Self *v37;
  Json::Value::Self *v38;
  Json::Value::Self *v39;
  Json::Value::Self *v40;
  Json::Value::Self *v41;
  Json::Value::Self *v42;
  Json::Value::Self *v43;
  Json::Value::Self *v44;
  Json::Value::Self *v45;
  Json::Value::Self *v46;
  Json::Value::Self *v47;
  Json::Value::Self *v48;
  Json::Value::Self *v49;
  Json::Value::Self *v50;
  Json::Value::Self *v51;
  Json::Value::Self *v52;
  Json::Value::Self *v53;
  Json::Value::Self *v54;
  Json::Value::Self *v55;
  Json::Value::Self *v56;
  Json::Value::Self *v57;
  Json::Value::Self *v58;
  Json::Value::Self *v59;
  Json::Value::Self *v60;
  Json::Value::Self *v61;
  Json::Value::Self *v62;
  Json::Value::Self *v63;
  Json::Value::Self *v64;
  Json::Value::Self *v65;
  Json::Value::Self *v66;
  Json::Value::Self *v67;
  Json::Value::Self *v68;
  Json::Value::Self *v69;
  alignas(4) uint8_t v70[4];
  alignas(8) uint8_t v71[4];
  alignas(4) uint8_t v72[4];
  alignas(16) uint8_t v73[4];
  alignas(4) uint8_t v74[4];
  alignas(8) uint8_t v75[4];
  alignas(4) uint8_t v76[32];

  if ( Json::Value::size(a3) != 0 )
  {
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAFF4[0]) != 0 )
    {
      v68 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFF4[0]);
      if ( Json::Value::type(v68) == 5 )
      {
        v69 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFF4[0]);
        *(uint8_t *)(a4 + 133) = Json::Value::asBool(v69);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAFFC[0]) != 0 )
    {
      v66 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFFC[0]);
      if ( Json::Value::type(v66) == 5 )
      {
        v67 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFFC[0]);
        *(uint8_t *)(a4 + 134) = Json::Value::asBool(v67);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BB004[0]) != 0 )
    {
      v64 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BB004[0]);
      if ( Json::Value::type(v64) == 5 )
      {
        v65 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BB004[0]);
        *(uint8_t *)(a4 + 135) = Json::Value::asBool(v65);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BB00C[0]) != 0 )
    {
      v62 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BB00C[0]);
      if ( Json::Value::type(v62) == 5 )
      {
        v63 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BB00C[0]);
        *(uint8_t *)(a4 + 136) = Json::Value::asBool(v63);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAEE4[0]) != 0 )
    {
      v60 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAEE4[0]);
      if ( Json::Value::type(v60) == 1 )
      {
        v61 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAEE4[0]);
        *(uint32_t *)(a4 + 12) = Json::Value::asInt(v61);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAEEC[0]) != 0 )
    {
      v59 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAEEC[0]);
      if ( Json::Value::type(v59) == 4 )
      {

        Json::Value::asString((Json::Value::Self *)v70, (int)(uintptr_t)(Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAEEC[0])));
        g4_std::string::assign_str(a4 + 4, v70);
        g4_std::string::Destroy(v70);
        if ( g4_std::string::compare(a4 + 4, "gs4_default") == 0 )
          g4_std_compat::string_assign(a4 + 4, &unk_1B15112, 0);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAEFC[0]) != 0 )
    {
      v57 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAEFC[0]);
      if ( Json::Value::type(v57) == 1 )
      {
        v58 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAEFC[0]);
        *(uint32_t *)(a4 + 16) = Json::Value::asInt(v58);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAFDC[0]) != 0 )
    {
      v55 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFDC[0]);
      if ( Json::Value::type(v55) == 1 )
      {
        v56 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFDC[0]);
        *(uint32_t *)(a4 + 124) = Json::Value::asInt(v56);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAFEC[0]) != 0 )
    {
      v53 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFEC[0]);
      if ( Json::Value::type(v53) == 5 )
      {
        v54 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFEC[0]);
        *(uint8_t *)(a4 + 132) = Json::Value::asBool(v54);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF04[0]) != 0 )
    {
      v51 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF04[0]);
      if ( Json::Value::type(v51) == 1 )
      {
        v52 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF04[0]);
        *(uint32_t *)(a4 + 20) = Json::Value::asInt(v52);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF0C[0]) != 0 )
    {
      v49 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF0C[0]);
      if ( Json::Value::type(v49) == 1 )
      {
        v50 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF0C[0]);
        *(uint32_t *)(a4 + 24) = Json::Value::asInt(v50);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF14[0]) != 0 )
    {
      v47 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF14[0]);
      if ( Json::Value::type(v47) == 1 )
      {
        v48 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF14[0]);
        *(uint32_t *)(a4 + 28) = Json::Value::asInt(v48);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF1C[0]) != 0 )
    {
      v45 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF1C[0]);
      if ( Json::Value::type(v45) == 1 )
      {
        v46 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF1C[0]);
        *(uint32_t *)(a4 + 32) = Json::Value::asInt(v46);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF24[0]) != 0 )
    {
      v43 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF24[0]);
      if ( Json::Value::type(v43) == 1 )
      {
        v44 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF24[0]);
        *(uint32_t *)(a4 + 36) = Json::Value::asInt(v44);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF34[0]) != 0 )
    {
      v41 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF34[0]);
      if ( Json::Value::type(v41) == 5 )
      {
        v42 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF34[0]);
        *(uint8_t *)(a4 + 60) = Json::Value::asBool(v42);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF3C[0]) != 0 )
    {
      v39 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF3C[0]);
      if ( Json::Value::type(v39) == 1 )
      {
        v40 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF3C[0]);
        *(uint32_t *)(a4 + 40) = Json::Value::asInt(v40);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF44[0]) != 0 )
    {
      v37 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF44[0]);
      if ( Json::Value::type(v37) == 3 )
      {
        v38 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF44[0]);
        *(double *)(a4 + 44) = Json::Value::asDouble(v38);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF2C[0]) != 0 )
    {
      v36 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF2C[0]);
      if ( Json::Value::type(v36) == 4 )
      {

        Json::Value::asString((Json::Value::Self *)v71, (int)(uintptr_t)(Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF2C[0])));
        g4_std::string::assign_str(a4 + 52, v71);
        g4_std::string::Destroy(v71);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF54[0]) != 0 )
    {
      v35 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF54[0]);
      if ( Json::Value::type(v35) == 4 )
      {

        Json::Value::asString((Json::Value::Self *)v72, (int)(uintptr_t)(Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF54[0])));
        g4_std::string::assign_str(a4 + 96, v72);
        g4_std::string::Destroy(v72);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF5C[0]) != 0 )
    {
      v34 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF5C[0]);
      if ( Json::Value::type(v34) == 4 )
      {

        Json::Value::asString((Json::Value::Self *)v73, (int)(uintptr_t)(Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF5C[0])));
        g4_std::string::assign_str(a4 + 100, v73);
        g4_std::string::Destroy(v73);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF64[0]) != 0 )
    {
      v32 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF64[0]);
      if ( Json::Value::type(v32) == 1 )
      {
        v33 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF64[0]);
        *(uint32_t *)(a4 + 64) = Json::Value::asInt(v33);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF6C[0]) != 0 )
    {
      v30 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF6C[0]);
      if ( Json::Value::type(v30) == 1 )
      {
        v31 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF6C[0]);
        *(uint32_t *)(a4 + 68) = Json::Value::asInt(v31);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF84[0]) != 0 )
    {
      v28 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF84[0]);
      if ( Json::Value::type(v28) == 5 )
      {
        v29 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF84[0]);
        *(uint8_t *)(a4 + 72) = Json::Value::asBool(v29);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF8C[0]) != 0 )
    {
      v26 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF8C[0]);
      if ( Json::Value::type(v26) == 2 )
      {
        v27 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF8C[0]);
        *(uint32_t *)(a4 + 76) = Json::Value::asUInt(v27);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF94[0]) != 0 )
    {
      v24 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF94[0]);
      if ( Json::Value::type(v24) == 2 )
      {
        v25 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF94[0]);
        *(uint32_t *)(a4 + 80) = Json::Value::asUInt(v25);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF9C[0]) != 0 )
    {
      v22 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF9C[0]);
      if ( Json::Value::type(v22) == 2 )
      {
        v23 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF9C[0]);
        *(uint8_t *)(a4 + 84) = Json::Value::asBool(v23);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAFA4[0]) != 0 )
    {
      v20 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFA4[0]);
      if ( Json::Value::type(v20) == 2 )
      {
        v21 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFA4[0]);
        *(uint8_t *)(a4 + 92) = Json::Value::asBool(v21);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAFAC[0]) != 0 )
    {
      v18 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFAC[0]);
      if ( Json::Value::type(v18) == 2 )
      {
        v19 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFAC[0]);
        *(uint32_t *)(a4 + 88) = (uint8_t)Json::Value::asBool(v19);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF74[0]) != 0 )
    {
      v16 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF74[0]);
      if ( Json::Value::type(v16) == 1 )
      {
        v17 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF74[0]);
        *(uint32_t *)(a4 + 16) = Json::Value::asInt(v17);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF7C[0]) != 0 )
    {
      v14 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF7C[0]);
      if ( Json::Value::type(v14) == 1 )
      {
        v15 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF7C[0]);
        *(uint32_t *)(a4 + 36) = Json::Value::asInt(v15);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAEF4[0]) != 0 )
    {
      v13 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAEF4[0]);
      if ( Json::Value::type(v13) == 4 )
      {

        Json::Value::asString((Json::Value::Self *)v74, (int)(uintptr_t)(Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAEF4[0])));
        glwebtools::Codec::DecodeUrl(v74, a4 + 8);
        g4_std::string::Destroy(v74);
        if ( g4_std::string::compare(a4 + 8, "Profile") == 0 )
          g4_std_compat::string_assign(a4 + 8, &unk_1B15112, 0);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAF4C[0]) != 0 )
    {
      v12 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF4C[0]);
      if ( Json::Value::type(v12) == 4 )
      {

        Json::Value::asString((Json::Value::Self *)v75, (int)(uintptr_t)(Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAF4C[0])));
        glwebtools::Codec::DecodeUrl(v75, a4 + 56);
        g4_std::string::Destroy(v75);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAFB4[0]) != 0 )
    {
      v10 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFB4[0]);
      if ( Json::Value::type(v10) == 1 )
      {
        v11 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFB4[0]);
        *(uint32_t *)(a4 + 104) = Json::Value::asInt(v11);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAFC4[0]) != 0 )
    {
      v8 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFC4[0]);
      if ( Json::Value::type(v8) == 1 )
      {
        v9 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFC4[0]);
        *(uint32_t *)(a4 + 112) = Json::Value::asInt(v9);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAFCC[0]) != 0 )
    {
      v7 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFCC[0]);
      if ( Json::Value::type(v7) == 4 )
      {

        Json::Value::asString((Json::Value::Self *)v76, (int)(uintptr_t)(Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFCC[0])));
        glwebtools::Codec::DecodeUrl(v76, a4 + 116);
        g4_std::string::Destroy(v76);
      }
    }
    if ( (uint8_t)Json::Value::isMember(a3, (char *)(uintptr_t)off_20BAFD4[0]) != 0 )
    {
      v5 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFD4[0]);
      if ( Json::Value::type(v5) == 1 )
      {
        v6 = (Json::Value::Self *)Json::Value::opIndex(a3, (const char *)(uintptr_t)off_20BAFD4[0]);
        *(uint32_t *)(a4 + 120) = Json::Value::asInt(v6);
      }
    }
  }
  else
  {
    *(uint8_t *)(a4 + 61) = 1;
  }
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_6EC560  (binary VA: 0x6ec560)
// Original: sub_6EC560
// ----------------------------------------------------------------------------
__time_t sub_6EC560(int a1, int a2)
{
  int v2;
  int v3;
  __time_t tv_sec;
  struct stat buf;
  typedef __time_t _g4_t_v6;
  typedef char _g4_t_DoesFileExist;
  typedef int _g4_t_v8;
  typedef int _g4_t_v9;
  typedef int _g4_t_v10;
  typedef int _g4_t_v11;
  typedef int (**_g4_t_v12)(int);
  typedef int _g4_t_v13;
  typedef int (**_g4_t_v14)(int);
  typedef char _g4_t_v15;
  typedef char _g4_t_v16;
  typedef char _g4_t_v17;
  typedef char _g4_t_v18;
  typedef char _g4_t_v19;
  typedef char _g4_t_v20;
  typedef uint32_t *_g4_t_v21;
  typedef uint32_t *_g4_t_v22;
  typedef uint32_t _g4_t_v23[8];
  typedef uint32_t _g4_t_v24[5];
  typedef char _g4_t_v26[524];
  enum : size_t {
    _g4_s0 = 800u,
    _g4_s1 = (0u + sizeof(_g4_t_v6)) > _g4_s0 ? (0u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_DoesFileExist)) > _g4_s1 ? (4u + sizeof(_g4_t_DoesFileExist)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v8)) > _g4_s2 ? (16u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v9)) > _g4_s3 ? (20u + sizeof(_g4_t_v9)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v10)) > _g4_s4 ? (24u + sizeof(_g4_t_v10)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v11)) > _g4_s5 ? (28u + sizeof(_g4_t_v11)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v12)) > _g4_s6 ? (32u + sizeof(_g4_t_v12)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v13)) > _g4_s7 ? (36u + sizeof(_g4_t_v13)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v14)) > _g4_s8 ? (40u + sizeof(_g4_t_v14)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v15)) > _g4_s9 ? (44u + sizeof(_g4_t_v15)) : _g4_s9,
    _g4_s11 = (45u + sizeof(_g4_t_v16)) > _g4_s10 ? (45u + sizeof(_g4_t_v16)) : _g4_s10,
    _g4_s12 = (46u + sizeof(_g4_t_v17)) > _g4_s11 ? (46u + sizeof(_g4_t_v17)) : _g4_s11,
    _g4_s13 = (47u + sizeof(_g4_t_v18)) > _g4_s12 ? (47u + sizeof(_g4_t_v18)) : _g4_s12,
    _g4_s14 = (48u + sizeof(_g4_t_v19)) > _g4_s13 ? (48u + sizeof(_g4_t_v19)) : _g4_s13,
    _g4_s15 = (49u + sizeof(_g4_t_v20)) > _g4_s14 ? (49u + sizeof(_g4_t_v20)) : _g4_s14,
    _g4_s16 = (52u + sizeof(_g4_t_v21)) > _g4_s15 ? (52u + sizeof(_g4_t_v21)) : _g4_s15,
    _g4_s17 = (56u + sizeof(_g4_t_v22)) > _g4_s16 ? (56u + sizeof(_g4_t_v22)) : _g4_s16,
    _g4_s18 = (60u + sizeof(_g4_t_v23)) > _g4_s17 ? (60u + sizeof(_g4_t_v23)) : _g4_s17,
    _g4_s19 = (92u + sizeof(_g4_t_v24)) > _g4_s18 ? (92u + sizeof(_g4_t_v24)) : _g4_s18,
    _g4_s20 = (208u + sizeof(_g4_t_v26)) > _g4_s19 ? (208u + sizeof(_g4_t_v26)) : _g4_s19
  };
  alignas(16) uint8_t _g4_sf[_g4_s20];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 0u);
  _g4_t_DoesFileExist &DoesFileExist = *reinterpret_cast<_g4_t_DoesFileExist *>(_g4_sf + 4u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 16u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 20u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 24u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 28u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 32u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 36u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 40u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 44u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 45u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 46u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 47u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 48u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 49u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 52u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 56u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 60u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 92u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 208u);

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v11), ".", (int)(uintptr_t)(&v8) + 1);
  glf::VJoinPath((glf::Self *)v26, 512u, 2u, v11, a2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v10), v26, (int)(uintptr_t)(&v8));
  g4_std::string::Destroy(&v11);
  DoesFileExist = glf::fs::DoesFileExist((char *)v10, (char *)&reinterpret_cast<G4Elf32Sym *>(stru_FF4)->st_info);
  g4_std::string::Destroy(&v10);
  v2 = 0;
  if ( DoesFileExist != 0 )
  {
    v14 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20589B8));
    v12 = (int (**)(int))(uintptr_t)(&off_20589A8);
    v21 = &dword_213B814;
    v22 = &dword_213B814;
    v23[0] = (uint32_t)(uintptr_t)(&dword_213B814);
    v13 = 0;
    v15 = 0;
    v16 = 1;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    v20 = 0;
    v23[1] = 0x40000000;
    memset(&v23[2], 0, 24);
    glf::Mutex::Construct(v24, 0);
    v24[1] = -1;
    v23[4] = 1239136768;
    v23[3] = 1239136768;
    v23[2] = 1239136768;
    v23[5] = 0;
    v23[6] = 0;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v11), ".", (int)(uintptr_t)(&v8) + 3);
    glf::VJoinPath((glf::Self *)v26, 512u, 2u, v11, a2);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v9), v26, (int)(uintptr_t)(&v8) + 2);
    g4_std::string::Destroy(&v11);
    v3 = stat((const char *)v9, &buf);
    tv_sec = 0;
    if ( v3 == 0 )
      tv_sec = buf.st_mtim.tv_sec;
    v6 = tv_sec;
    g4_std::string::Destroy(&v9);
    v12 = (int (**)(int))(uintptr_t)(&off_20589A8);
    v14 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20589B8));
    glf::Mutex::Destroy((glf::Mutex::Self *)v24);
    g4_std::string::Destroy(v23);
    g4_std::string::Destroy(&v22);
    g4_std::string::Destroy(&v21);
    return v6;
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_6EC7E0  (binary VA: 0x6ec7e0)
// Original: sub_6EC7E0
// ----------------------------------------------------------------------------
int sub_6EC7E0(int16_t a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6ec7e0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6EC990  (binary VA: 0x6ec990)
// Original: sub_6EC990
// ----------------------------------------------------------------------------
bool sub_6EC990(int a1, char *a2, uint32_t *a3)
{
  uint8_t *v4;
  bool v5; // cc
  typedef savemanager::SaveGameManager::Self *_g4_t_v6;
  typedef int _g4_t_v7;
  typedef bool _g4_t_v8;
  typedef savemanager::SaveGameManager::Self *_g4_t_Instance;
  typedef int _g4_t_v10;
  typedef void *_g4_t_v11;
  typedef int _g4_t_v12[3];
  typedef uint32_t _g4_t_v13[4];
  typedef uint32_t _g4_t_v14[8];
  typedef uint32_t _g4_t_v15[11];
  enum : size_t {
    _g4_s0 = 240u,
    _g4_s1 = (4u + sizeof(_g4_t_v6)) > _g4_s0 ? (4u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (36u + sizeof(_g4_t_v7)) > _g4_s1 ? (36u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (47u + sizeof(_g4_t_v8)) > _g4_s2 ? (47u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_Instance)) > _g4_s3 ? (48u + sizeof(_g4_t_Instance)) : _g4_s3,
    _g4_s5 = (63u + sizeof(_g4_t_v10)) > _g4_s4 ? (63u + sizeof(_g4_t_v10)) : _g4_s4,
    _g4_s6 = (68u + sizeof(_g4_t_v11)) > _g4_s5 ? (68u + sizeof(_g4_t_v11)) : _g4_s5,
    _g4_s7 = (72u + sizeof(_g4_t_v12)) > _g4_s6 ? (72u + sizeof(_g4_t_v12)) : _g4_s6,
    _g4_s8 = (84u + sizeof(_g4_t_v13)) > _g4_s7 ? (84u + sizeof(_g4_t_v13)) : _g4_s7,
    _g4_s9 = (100u + sizeof(_g4_t_v14)) > _g4_s8 ? (100u + sizeof(_g4_t_v14)) : _g4_s8,
    _g4_s10 = (132u + sizeof(_g4_t_v15)) > _g4_s9 ? (132u + sizeof(_g4_t_v15)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 4u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 36u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 47u);
  _g4_t_Instance &Instance = *reinterpret_cast<_g4_t_Instance *>(_g4_sf + 48u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 63u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 68u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 72u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 84u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 100u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 132u);

  if ( a1 != -60 )
    glf::Mutex::Lock((glf::Mutex::Self *)(a1 + 60));
  Instance = (savemanager::SaveGameManager::Self *)savemanager::SaveGameManager::GetInstance(v6);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v10) + 1, a2, (int)(uintptr_t)(&v10));
  v7 = savemanager::SaveGameManager::BeginLoad(Instance, (char *)&v10 + 1);
  g4_std::string::Destroy((char *)&v10 + 1);
  v8 = false;
  if ( v7 == 0 )
  {
    v11 = nullptr;
    v12[0] = 0;
    savemanager::SaveGameManager::LoadBuffer(Instance, &v11, v12);
    if ( v12[0] > 0 )
    {
      sub_C20DF0((int)(uintptr_t)(v15), 3, v12[0], (int)(uintptr_t)(v11), 0);
      sub_C21360(v13, v15, 0);
      v4 = (uint8_t *)(v13);
      v5 = (int32_t)v15[4] <= 0;
      *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v13);
      if ( !v5 )
      {
        while ( v4[4] != 0 && (uint8_t)sub_6D7490(a1, 1129665106) != 0 )
        {
          v14[0] = (uint32_t)(uintptr_t)(&off_20589C8);
          v8 = sub_6E4750(a1, (int)(uintptr_t)(v14));
          if ( !v8 )
            goto LABEL_18;
          if ( v14[4] == 0 )
          {
            *a3 = v14[3];
LABEL_18:
            v14[0] = (uint32_t)(uintptr_t)(&off_2058860);
            break;
          }
          v14[0] = (uint32_t)(uintptr_t)(&off_2058860);
          v4 = *(uint8_t **)(a1 + 4);
          if ( v4 == nullptr )
            break;
        }
      }
      *(uint32_t *)(a1 + 4) = 0;
      sub_C20870(v15);
      v13[0] = (uint32_t)(uintptr_t)(&off_206B7E8);
      sub_C20A00(v15);
    }
    savemanager::SaveGameManager::EndLoad(Instance);
    if ( v12[0] > 0 && v11 != nullptr )
      free(v11);
  }
  if ( a1 != -60 )
    glf::Mutex::Unlock((glf::Mutex::Self *)(a1 + 60));
  return v8;
}

// ----------------------------------------------------------------------------
// Function: sub_6ECBC0  (binary VA: 0x6ecbc0)
// Original: sub_6ECBC0
// ----------------------------------------------------------------------------
bool sub_6ECBC0(int a1, char *a2, uint32_t *a3)
{
  uint8_t *v4;
  bool v5; // cc
  typedef savemanager::SaveGameManager::Self *_g4_t_v6;
  typedef int _g4_t_v7;
  typedef bool _g4_t_v8;
  typedef savemanager::SaveGameManager::Self *_g4_t_Instance;
  typedef int _g4_t_v10;
  typedef void *_g4_t_v11;
  typedef int _g4_t_v12[3];
  typedef uint32_t _g4_t_v13[4];
  typedef uint32_t _g4_t_v14[8];
  typedef uint32_t _g4_t_v15[11];
  enum : size_t {
    _g4_s0 = 240u,
    _g4_s1 = (4u + sizeof(_g4_t_v6)) > _g4_s0 ? (4u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (36u + sizeof(_g4_t_v7)) > _g4_s1 ? (36u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (47u + sizeof(_g4_t_v8)) > _g4_s2 ? (47u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_Instance)) > _g4_s3 ? (48u + sizeof(_g4_t_Instance)) : _g4_s3,
    _g4_s5 = (63u + sizeof(_g4_t_v10)) > _g4_s4 ? (63u + sizeof(_g4_t_v10)) : _g4_s4,
    _g4_s6 = (68u + sizeof(_g4_t_v11)) > _g4_s5 ? (68u + sizeof(_g4_t_v11)) : _g4_s5,
    _g4_s7 = (72u + sizeof(_g4_t_v12)) > _g4_s6 ? (72u + sizeof(_g4_t_v12)) : _g4_s6,
    _g4_s8 = (84u + sizeof(_g4_t_v13)) > _g4_s7 ? (84u + sizeof(_g4_t_v13)) : _g4_s7,
    _g4_s9 = (100u + sizeof(_g4_t_v14)) > _g4_s8 ? (100u + sizeof(_g4_t_v14)) : _g4_s8,
    _g4_s10 = (132u + sizeof(_g4_t_v15)) > _g4_s9 ? (132u + sizeof(_g4_t_v15)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 4u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 36u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 47u);
  _g4_t_Instance &Instance = *reinterpret_cast<_g4_t_Instance *>(_g4_sf + 48u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 63u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 68u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 72u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 84u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 100u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 132u);

  if ( a1 != -60 )
    glf::Mutex::Lock((glf::Mutex::Self *)(a1 + 60));
  Instance = (savemanager::SaveGameManager::Self *)savemanager::SaveGameManager::GetInstance(v6);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v10) + 1, a2, (int)(uintptr_t)(&v10));
  v7 = savemanager::SaveGameManager::BeginLoad(Instance, (char *)&v10 + 1);
  g4_std::string::Destroy((char *)&v10 + 1);
  v8 = false;
  if ( v7 == 0 )
  {
    v11 = nullptr;
    v12[0] = 0;
    savemanager::SaveGameManager::LoadBuffer(Instance, &v11, v12);
    if ( v12[0] > 0 )
    {
      sub_C20DF0((int)(uintptr_t)(v15), 3, v12[0], (int)(uintptr_t)(v11), 0);
      sub_C21360(v13, v15, 0);
      v4 = (uint8_t *)(v13);
      v5 = (int32_t)v15[4] <= 0;
      *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v13);
      if ( !v5 )
      {
        while ( v4[4] != 0 && (uint8_t)sub_6D7490(a1, 1129665106) != 0 )
        {
          v14[0] = (uint32_t)(uintptr_t)(&off_20589C8);
          v8 = sub_6E4750(a1, (int)(uintptr_t)(v14));
          if ( !v8 )
            goto LABEL_20;
          if ( v14[4] == 3 )
          {
            *a3 = v14[3];
LABEL_20:
            v14[0] = (uint32_t)(uintptr_t)(&off_2058860);
            break;
          }
          v14[0] = (uint32_t)(uintptr_t)(&off_2058860);
          v4 = *(uint8_t **)(a1 + 4);
          if ( v4 == nullptr )
            break;
        }
      }
      *(uint32_t *)(a1 + 4) = 0;
      sub_C20870(v15);
      v13[0] = (uint32_t)(uintptr_t)(&off_206B7E8);
      sub_C20A00(v15);
    }
    savemanager::SaveGameManager::EndLoad(Instance);
    if ( v12[0] > 0 && v11 != nullptr )
      free(v11);
  }
  if ( a1 != -60 )
    glf::Mutex::Unlock((glf::Mutex::Self *)(a1 + 60));
  return v8;
}

// ----------------------------------------------------------------------------
// Function: sub_6ECDF0  (binary VA: 0x6ecdf0)
// Original: sub_6ECDF0
// ----------------------------------------------------------------------------
int sub_6ECDF0(int a1)
{
  int v2;

  g4_std::string::construct_from_cstr(a1, ".", (int)(uintptr_t)(&v2));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6ECE40  (binary VA: 0x6ece40)
// Original: sub_6ECE40
// ----------------------------------------------------------------------------
int sub_6ECE40(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_6ece40)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_6ECF10  (binary VA: 0x6ecf10)
// Original: sub_6ECF10
// ----------------------------------------------------------------------------
int sub_6ECF10(int a1, int a2)
{
  uint8_t DoesFileExist;
  char *v4[2];

  sub_6ECE40((int)(uintptr_t)(v4), a1, a2);
  DoesFileExist = glf::fs::DoesFileExist(v4[0], (char *)&reinterpret_cast<G4Elf32Sym *>(stru_FF4)->st_info);
  g4_std::string::Destroy(v4);
  return DoesFileExist;
}

// ----------------------------------------------------------------------------
// Function: sub_6ECF80  (binary VA: 0x6ecf80)
// Original: sub_6ECF80
// ----------------------------------------------------------------------------
int sub_6ECF80(int a1, int a2)
{
  unsigned int v2;
  uint8_t *v3;
  uint8_t *v4;
  __m128i *v5;
  unsigned int v6;
  unsigned int v7;
  unsigned int i;
  __m128i *v9;
  unsigned int v10;
  unsigned int v11;
  uint8_t *v12;
  __m128i *v13;
  unsigned int v14;
  char v15;
  int *v16;
  uint32_t *j;
  int *v18;
  uint32_t *v19;
  int v20;
  char v21;
  const char *v22;
  uint32_t *v23;
  typedef uint32_t *_g4_t_v25;
  typedef uint32_t *_g4_t_v26;
  typedef uint32_t *_g4_t_v27;
  typedef char _g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef unsigned int _g4_t_v31;
  typedef unsigned int _g4_t_v32;
  typedef unsigned int _g4_t_v33;
  typedef unsigned int _g4_t_v34;
  typedef uint8_t _g4_t_v35[16];
  typedef char _g4_t_dest[212];
  typedef uint32_t _g4_t_v37[3];
  typedef uint8_t _g4_t_v38[209];
  typedef uint8_t _g4_t_v39[3];
  typedef int _g4_t_v40;
  enum : size_t {
    _g4_s0 = 592u,
    _g4_s1 = (8u + sizeof(_g4_t_v25)) > _g4_s0 ? (8u + sizeof(_g4_t_v25)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v26)) > _g4_s1 ? (8u + sizeof(_g4_t_v26)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v27)) > _g4_s2 ? (8u + sizeof(_g4_t_v27)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v28)) > _g4_s3 ? (12u + sizeof(_g4_t_v28)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v29)) > _g4_s4 ? (20u + sizeof(_g4_t_v29)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v30)) > _g4_s5 ? (20u + sizeof(_g4_t_v30)) : _g4_s5,
    _g4_s7 = (20u + sizeof(_g4_t_v31)) > _g4_s6 ? (20u + sizeof(_g4_t_v31)) : _g4_s6,
    _g4_s8 = (24u + sizeof(_g4_t_v32)) > _g4_s7 ? (24u + sizeof(_g4_t_v32)) : _g4_s7,
    _g4_s9 = (24u + sizeof(_g4_t_v33)) > _g4_s8 ? (24u + sizeof(_g4_t_v33)) : _g4_s8,
    _g4_s10 = (24u + sizeof(_g4_t_v34)) > _g4_s9 ? (24u + sizeof(_g4_t_v34)) : _g4_s9,
    _g4_s11 = (48u + sizeof(_g4_t_v35)) > _g4_s10 ? (48u + sizeof(_g4_t_v35)) : _g4_s10,
    _g4_s12 = (64u + sizeof(_g4_t_dest)) > _g4_s11 ? (64u + sizeof(_g4_t_dest)) : _g4_s11,
    _g4_s13 = (276u + sizeof(_g4_t_v37)) > _g4_s12 ? (276u + sizeof(_g4_t_v37)) : _g4_s12,
    _g4_s14 = (288u + sizeof(_g4_t_v38)) > _g4_s13 ? (288u + sizeof(_g4_t_v38)) : _g4_s13,
    _g4_s15 = (497u + sizeof(_g4_t_v39)) > _g4_s14 ? (497u + sizeof(_g4_t_v39)) : _g4_s14,
    _g4_s16 = (500u + sizeof(_g4_t_v40)) > _g4_s15 ? (500u + sizeof(_g4_t_v40)) : _g4_s15
  };
  alignas(16) uint8_t _g4_sf[_g4_s16];
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 8u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 8u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 8u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 12u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 20u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 20u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 20u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 24u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 24u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 24u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 48u);
  _g4_t_dest &dest = *reinterpret_cast<_g4_t_dest *>(_g4_sf + 64u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 276u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 288u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 497u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 500u);

  sub_C21360(v35, a2, 0);
  v37[0] = (uint32_t)(uintptr_t)(&off_2058A48);
  *(uint32_t *)&v38[128] = -1;
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v35);
  v2 = 4;
  *(uint32_t *)&v38[132] = -1;
  if ( (unsigned int)(&v38[65] - &v38[1]) <= 4 )
    v2 = &v38[65] - &v38[1];
  memset(&v38[136], 0, 9);
  v3 = &v38[64];
  if ( v2 != 0 )
  {
    v4 = v38;
    do
      *v4++ = 0;
    while ( (unsigned int)(uintptr_t)(uintptr_t)(&v4[212 - (uint32_t)(uintptr_t)(&v40)]) < v2 );
    if ( &v38[65] - &v38[1] == v2 )
      goto LABEL_12;
  }
  else
  {
    v4 = v38;
  }
  v32 = &v38[64] - &v38[1] + 1 - v2;
  v29 = 16 * (v32 >> 4);
  if ( v29 == 0 )
    goto LABEL_52;
  v5 = (__m128i *)&v38[v2];
  v6 = 0;
  do
  {
    ++v6;
    *v5++ = g4_m128_from<__m128i>(0LL);
  }
  while ( v6 < v32 >> 4 );
  v4 += v29;
  if ( v32 != v29 )
  {
LABEL_52:
    do
      *v4++ = 0;
    while ( v4 != &v38[64] );
  }
LABEL_12:
  v7 = 4;
  if ( (unsigned int)(&v38[129] - &v38[65]) <= 4 )
    v7 = &v38[129] - &v38[65];
  if ( v7 == 0 )
    goto LABEL_53;
  for ( i = 0; i < v7; ++i )
    *v3++ = 0;
  if ( &v38[129] - &v38[65] != v7 )
  {
LABEL_53:
    v33 = &v38[128] - &v38[65] + 1 - v7;
    v30 = 16 * (v33 >> 4);
    if ( v30 == 0 )
      goto LABEL_54;
    v9 = (__m128i *)&v38[v7 + 64];
    v10 = 0;
    do
    {
      ++v10;
      *v9++ = g4_m128_from<__m128i>(0LL);
    }
    while ( v10 < v33 >> 4 );
    v3 += v30;
    if ( v33 != v30 )
    {
LABEL_54:
      do
        *v3++ = 0;
      while ( v3 != &v38[128] );
    }
  }
  v11 = 0;
  v12 = &v38[145];
  do
  {
    ++v11;
    *v12++ = 0;
  }
  while ( v11 < 3 );
  v34 = &v38[207] - &v38[146];
  v31 = 16 * ((unsigned int)(&v38[207] - &v38[146]) >> 4);
  if ( v31 == 0 )
    goto LABEL_55;
  v13 = (__m128i *)&v38[148];
  v14 = 0;
  do
  {
    ++v14;
    *v13++ = g4_m128_from<__m128i>(0LL);
  }
  while ( v34 >> 4 > v14 );
  v12 += v31;
  if ( v34 != v31 )
  {
LABEL_55:
    do
      *v12++ = 0;
    while ( v12 != v39 );
  }
  v15 = byte_20D2C40;
  v37[1] = 1398163284;
  if ( byte_20D2C40 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2C40) != 0 )
    {
      sub_7A0040(&dword_20D2C60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2C40);
      __cxa_atexit((void (*)(void *))sub_7AE4A0, &dword_20D2C60, &unk_20D1280);
    }
    v15 = byte_20D2C40;
  }
  v16 = nullptr;
  if ( byte_20D2C64 == 0 )
    v16 = (int *)(&dword_20D2C60);
  for ( j = (uint32_t *)v16[7]; ; ++j )
  {
    if ( v15 == 0 )
    {
      v25 = j;
      v20 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2C40);
      j = v25;
      if ( v20 != 0 )
      {
        sub_7A0040(&dword_20D2C60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2C40);
        __cxa_atexit((void (*)(void *))sub_7AE4A0, &dword_20D2C60, &unk_20D1280);
        j = v25;
      }
    }
    v18 = nullptr;
    if ( byte_20D2C64 == 0 )
      v18 = (int *)(&dword_20D2C60);
    if ( (uint32_t *)v18[8] == j )
      break;
    v19 = (uint32_t *)*j;
    if ( *(uint32_t *)*j == 1 )
    {
      *(uint32_t *)&dest[128] = v19[10];
      *(uint32_t *)&dest[132] = v19[9];
      *(uint32_t *)&dest[136] = v19[11];
      v21 = *((uint8_t *)v19 + 52);
      *(uint32_t *)&dest[140] = v19[12];
      v22 = (const char *)v19[5];
      dest[144] = v21;
      v26 = j;
      v28 = v21;
      strncpy(dest, v22, 0x40u);
      strncpy(&dest[64], (const char *)v19[6], 0x40u);
      v23 = v26;
      if ( v28 == 0 )
      {
        strncpy(&dest[145], (const char *)v19 + 53, 0x40u);
        v23 = v26;
      }
      std::memcpy(v38, dest, sizeof(v38));
      v27 = v23;
      sub_6E4640(a1, (int)(uintptr_t)(v37));
      j = v27;
    }
    v15 = byte_20D2C40;
  }
  *(uint32_t *)(a1 + 4) = 0;
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_6ED400  (binary VA: 0x6ed400)
// Original: sub_6ED400
// ----------------------------------------------------------------------------
int sub_6ED400(int a1, int a2)
{
  unsigned int i;
  unsigned int v3;
  char v4;
  int *v5;
  uint32_t *j;
  int *v7;
  uint32_t *v8;
  int v9;
  const char *v10;
  typedef uint32_t *_g4_t_v12;
  typedef uint32_t *_g4_t_v13;
  typedef uint8_t _g4_t_v14[16];
  typedef uint32_t _g4_t_v15[17];
  typedef uint32_t _g4_t_v16[20];
  enum : size_t {
    _g4_s0 = 272u,
    _g4_s1 = (8u + sizeof(_g4_t_v12)) > _g4_s0 ? (8u + sizeof(_g4_t_v12)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v13)) > _g4_s1 ? (8u + sizeof(_g4_t_v13)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v14)) > _g4_s2 ? (28u + sizeof(_g4_t_v14)) : _g4_s2,
    _g4_s4 = (44u + sizeof(_g4_t_v15)) > _g4_s3 ? (44u + sizeof(_g4_t_v15)) : _g4_s3,
    _g4_s5 = (112u + sizeof(_g4_t_v16)) > _g4_s4 ? (112u + sizeof(_g4_t_v16)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 8u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 8u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 28u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 44u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 112u);

  sub_C21360(v14, a2, 0);
  v16[3] = -1;
  v16[0] = (uint32_t)(uintptr_t)(&off_2058A68);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v14);
  for ( i = 0; i < 4; ++i )
  {
    v3 = i;
    *(__m128i *)&v16[4 * v3 + 4] = g4_m128_from<__m128i>(0LL);
  }
  v4 = byte_20D2C40;
  v16[1] = 1397183576;
  if ( byte_20D2C40 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2C40) != 0 )
    {
      sub_7A0040(&dword_20D2C60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2C40);
      __cxa_atexit((void (*)(void *))sub_7AE4A0, &dword_20D2C60, &unk_20D1280);
    }
    v4 = byte_20D2C40;
  }
  v5 = nullptr;
  if ( byte_20D2C64 == 0 )
    v5 = (int *)(&dword_20D2C60);
  for ( j = (uint32_t *)v5[7]; ; ++j )
  {
    if ( v4 == 0 )
    {
      v12 = j;
      v9 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2C40);
      j = v12;
      if ( v9 != 0 )
      {
        sub_7A0040(&dword_20D2C60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2C40);
        __cxa_atexit((void (*)(void *))sub_7AE4A0, &dword_20D2C60, &unk_20D1280);
        j = v12;
      }
    }
    v7 = nullptr;
    if ( byte_20D2C64 == 0 )
      v7 = (int *)(&dword_20D2C60);
    if ( (uint32_t *)v7[8] == j )
      break;
    v8 = (uint32_t *)*j;
    if ( *(uint32_t *)*j == 1 )
    {
      v10 = (const char *)v8[46];
      v15[0] = v8[1];
      v13 = j;
      strncpy((char *)&v15[1], v10, 0x40u);
      std::memcpy(&v16[3], v15, 68);
      sub_6E4640(a1, (int)(uintptr_t)(v16));
      j = v13;
    }
    v4 = byte_20D2C40;
  }
  *(uint32_t *)(a1 + 4) = 0;
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_6ED660  (binary VA: 0x6ed660)
// Original: sub_6ED660
// ----------------------------------------------------------------------------
int sub_6ED660(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int (**a32)(int), int a33, int a34, char a35, int a36, int a37, int a38, int a39, int a40, int a41, int a42, int a43, int a44, int a45, int a46, int a47, int a48, int a49, int a50, char a51)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6ed660)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6EDB30  (binary VA: 0x6edb30)
// Original: sub_6EDB30
// ----------------------------------------------------------------------------
int sub_6EDB30(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int (**a8)(int), int a9, int a10, int a11, int a12)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6edb30)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6EDD30  (binary VA: 0x6edd30)
// Original: sub_6EDD30
// ----------------------------------------------------------------------------
int sub_6EDD30(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int (**a8)(int))
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6edd30)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6EDE30  (binary VA: 0x6ede30)
// Original: sub_6EDE30
// ----------------------------------------------------------------------------
int sub_6EDE30(int a1, int a2)
{
  uint8_t v3[28];

  sub_C21360(v3, a2, 0);
  *(uint32_t *)(a1 + 4) = 0;
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_6EDE80  (binary VA: 0x6ede80)
// Original: sub_6EDE80
// ----------------------------------------------------------------------------
int sub_6EDE80(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int (**a8)(int), int a9, int a10, int a11, int a12)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6ede80)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6EE030  (binary VA: 0x6ee030)
// Original: sub_6EE030
// ----------------------------------------------------------------------------
int sub_6EE030(int a1, int a2)
{
  char v2;
  char v3;
  int *v4;
  g4_cxa_guard_t *v5;
  int *v6;
  int v7;
  int *v8;
  int v9;
  int v10;
  uint32_t v11;
  typedef g4_cxa_guard_t *_g4_t_i;
  typedef uint8_t _g4_t_v14[16];
  typedef uint32_t _g4_t_v15[12];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (0u + sizeof(_g4_t_i)) > _g4_s0 ? (0u + sizeof(_g4_t_i)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v14)) > _g4_s1 ? (28u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (44u + sizeof(_g4_t_v15)) > _g4_s2 ? (44u + sizeof(_g4_t_v15)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 0u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 28u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 44u);

  sub_C21360(v14, a2, 0);
  v2 = byte_20D2C40;
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v14);
  v15[0] = (uint32_t)(uintptr_t)(&off_20588E0);
  v15[1] = 1179800653;
  if ( v2 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2C40) != 0 )
    {
      sub_7A0040(&dword_20D2C60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2C40);
      __cxa_atexit((void (*)(void *))sub_7AE4A0, &dword_20D2C60, &unk_20D1280);
    }
    v2 = byte_20D2C40;
  }
  v3 = byte_20D2C64;
  v4 = nullptr;
  if ( byte_20D2C64 == 0 )
    v4 = (int *)(&dword_20D2C60);
  v5 = (g4_cxa_guard_t *)v4[13];
  if ( v2 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2C40) != 0 )
    {
      sub_7A0040(&dword_20D2C60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2C40);
      __cxa_atexit((void (*)(void *))sub_7AE4A0, &dword_20D2C60, &unk_20D1280);
    }
    v3 = byte_20D2C64;
  }
  v6 = nullptr;
  v7 = 1;
  if ( v3 == 0 )
    v6 = (int *)(&dword_20D2C60);
  for ( i = (g4_cxa_guard_t *)(v6 + 11); i != v5; v5 = (g4_cxa_guard_t *)sub_19048E0(v5) )
  {
    v10 = -1;
    v15[3] = v5[4];
    v11 = v5[5];
    if ( v11 != 0 )
      v10 = *(uint32_t *)(v11 + 8);
    if ( byte_20D12E0 == 0
      && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
    {
      sub_A3F880(&dword_20D1300);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
      __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
    }
    v8 = nullptr;
    if ( byte_20D1304 == 0 )
      v8 = (int *)(&dword_20D1300);
    v15[4] = sub_A40A80(v8, v10);
    v9 = sub_6E4640(a1, (int)(uintptr_t)(v15));
    v7 = v9;
    if ( (uint8_t)v9 == 0 )
      break;
  }
  *(uint32_t *)(a1 + 4) = 0;
  return v7;
}

// ----------------------------------------------------------------------------
// Function: sub_6EE280  (binary VA: 0x6ee280)
// Original: sub_6EE280
// ----------------------------------------------------------------------------
int sub_6EE280(uint32_t *a1)
{
  int result;

  g4_std::string::clear(a1 + 5, 0, *(uint32_t *)(a1[5] - 12), 0);
  g4_std::string::clear(a1 + 6, 0, *(uint32_t *)(a1[6] - 12), 0);
  result = (int)(uintptr_t)(g4_std::string::clear(a1 + 7, 0, *(uint32_t *)(a1[7] - 12), 0));
  a1[8] = 0x40000000;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6EE320  (binary VA: 0x6ee320)
// Original: sub_6EE320
// ----------------------------------------------------------------------------
int sub_6EE320(int a1, int a2)
{
  typedef uint8_t _g4_t_v3[16];
  typedef uint32_t _g4_t_v4[3];
  typedef int _g4_t_v5;
  typedef uint32_t _g4_t_v6[7];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (0u + sizeof(_g4_t_v3)) > _g4_s0 ? (0u + sizeof(_g4_t_v3)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v4)) > _g4_s1 ? (16u + sizeof(_g4_t_v4)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v5)) > _g4_s2 ? (28u + sizeof(_g4_t_v5)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v6)) > _g4_s3 ? (32u + sizeof(_g4_t_v6)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 0u);
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 16u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 28u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 32u);

  sub_C21360(v3, a2, 0);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v3);
  v4[0] = (uint32_t)(uintptr_t)(&off_2058900);
  v5 = (int)(uintptr_t)(&dword_213B814);
  v4[1] = 1297368148;
  g4_std_compat::string_assign((int)(uintptr_t)(&v5), &unk_1B15112, 0);
  sub_6E4640(a1, (int)(uintptr_t)(v4));
  v6[0] = (uint32_t)(uintptr_t)(&off_2058880);
  v6[1] = 1162757208;
  v6[3] = -1;
  sub_6E4640(a1, (int)(uintptr_t)(v6));
  *(uint32_t *)(a1 + 4) = 0;
  v4[0] = (uint32_t)(uintptr_t)(&off_2058900);
  return ((g4_std::string::Destroy(&v5)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6EE410  (binary VA: 0x6ee410)
// Original: sub_6EE410
// ----------------------------------------------------------------------------
int sub_6EE410(int a1, char **a2, int a3)
{
  savemanager::SaveGameManager::Self *Instance;
  int result;
  int v5;
  uint8_t *v6;
  int v7;
  typedef Json::Value::Self *_g4_t_v8;
  typedef int _g4_t_v9;
  typedef int _g4_t_v10;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef char _g4_t_v14[4];
  typedef int _g4_t_v15;
  typedef uint8_t _g4_t_v16[16];
  typedef uint8_t _g4_t_v17[16];
  typedef uint32_t _g4_t_v18[3];
  typedef int _g4_t_v19;
  typedef char *_g4_t_v20[4];
  typedef uint8_t _g4_t_v21[24];
  typedef int _g4_t_v22;
  enum : size_t {
    _g4_s0 = 256u,
    _g4_s1 = (0u + sizeof(_g4_t_v8)) > _g4_s0 ? (0u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (40u + sizeof(_g4_t_v9)) > _g4_s1 ? (40u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (40u + sizeof(_g4_t_v10)) > _g4_s2 ? (40u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (40u + sizeof(_g4_t_v11)) > _g4_s3 ? (40u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (49u + sizeof(_g4_t_v12)) > _g4_s4 ? (49u + sizeof(_g4_t_v12)) : _g4_s4,
    _g4_s6 = (52u + sizeof(_g4_t_v13)) > _g4_s5 ? (52u + sizeof(_g4_t_v13)) : _g4_s5,
    _g4_s7 = (56u + sizeof(_g4_t_v14)) > _g4_s6 ? (56u + sizeof(_g4_t_v14)) : _g4_s6,
    _g4_s8 = (60u + sizeof(_g4_t_v15)) > _g4_s7 ? (60u + sizeof(_g4_t_v15)) : _g4_s7,
    _g4_s9 = (64u + sizeof(_g4_t_v16)) > _g4_s8 ? (64u + sizeof(_g4_t_v16)) : _g4_s8,
    _g4_s10 = (80u + sizeof(_g4_t_v17)) > _g4_s9 ? (80u + sizeof(_g4_t_v17)) : _g4_s9,
    _g4_s11 = (96u + sizeof(_g4_t_v18)) > _g4_s10 ? (96u + sizeof(_g4_t_v18)) : _g4_s10,
    _g4_s12 = (108u + sizeof(_g4_t_v19)) > _g4_s11 ? (108u + sizeof(_g4_t_v19)) : _g4_s11,
    _g4_s13 = (112u + sizeof(_g4_t_v20)) > _g4_s12 ? (112u + sizeof(_g4_t_v20)) : _g4_s12,
    _g4_s14 = (128u + sizeof(_g4_t_v21)) > _g4_s13 ? (128u + sizeof(_g4_t_v21)) : _g4_s13,
    _g4_s15 = (152u + sizeof(_g4_t_v22)) > _g4_s14 ? (152u + sizeof(_g4_t_v22)) : _g4_s14
  };
  alignas(16) uint8_t _g4_sf[_g4_s15];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 0u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 40u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 40u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 40u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 49u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 52u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 56u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 60u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 64u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 80u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 96u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 108u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 112u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 128u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 152u);

  Instance = (savemanager::SaveGameManager::Self *)savemanager::SaveGameManager::GetInstance(v8);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v13), *a2, (int)(uintptr_t)(&v12));
  v9 = savemanager::SaveGameManager::BeginSave(Instance, &v13);
  g4_std::string::Destroy(&v13);
  result = v9;
  if ( v9 == 0 )
  {
    sub_C20EC0((int)(uintptr_t)(v21), 2, 0x2000, 0);
    sub_C21360(v17, v21, 0);
    *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v17);
    v18[0] = (uint32_t)(uintptr_t)(&off_2058900);
    v19 = (int)(uintptr_t)(&dword_213B814);
    v18[1] = 1297368148;
    g4_std_compat::string_assign((int)(uintptr_t)(&v19), &unk_1B15112, 0);
    sub_6E4640(a1, (int)(uintptr_t)(v18));
    v20[0] = (char *)&off_2058880;
    v20[1] = (char *)1162757208;
    v20[3] = (char *)-1;
    sub_6E4640(a1, (int)(uintptr_t)(v20));
    *(uint32_t *)(a1 + 4) = 0;
    v18[0] = (uint32_t)(uintptr_t)(&off_2058900);
    g4_std::string::Destroy(&v19);
    v5 = v22;
    v18[0] = (uint32_t)(uintptr_t)(&off_2058860);
    v6 = (uint8_t *)sub_C207F0(v21);
    v7 = savemanager::SaveGameManager::SaveBuffer(Instance, v6, v5);
    if ( v7 == 0 )
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(v20), (char *)&unk_1B15112, (int)(uintptr_t)(&v12) + 1);
      if ( a3 > 0 )
      {
        sub_A441F0((int)(uintptr_t)v14, (char *)"%d", a3);
        g4_std::string::assign_str(v20, v14);
        g4_std::string::Destroy(v14);
      }
      Json::Value::Construct(v16, 0);
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v15), v20[0], (int)(uintptr_t)(&v12) + 2);
      v11 = savemanager::SaveGameManager::EndSave(Instance, (int)(uintptr_t)(&v15), (Json::Value::Self *)v16, 0, 0, 0);
      g4_std::string::Destroy(&v15);
      Json::Value::Destroy((Json::Value::Self *)v16);
      g4_std::string::Destroy(v20);
      v7 = v11;
    }
    v10 = v7;
    sub_C20A00(v21);
    return v10;
  }
  return result;
}



// ============================================================================
// Address:   0x6ee6e0 (size: 157 bytes)
// Symbol:    sub_6EE6E0
// Demangled: sub_6EE6E0
// ============================================================================
int (**sub_6EE6E0())(int)
{
  typedef time_t _g4_t_v1;
  typedef int _g4_t_v2[17];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (12u + sizeof(_g4_t_v1)) > _g4_s0 ? (12u + sizeof(_g4_t_v1)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v2)) > _g4_s1 ? (16u + sizeof(_g4_t_v2)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 12u);
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 16u);

  sub_C223C0((int)(uintptr_t)(v2), "sv_ctrl.sav", 178);
  if ( (uint8_t)sub_C22150(v2) == 0 )
    return (int (**)(int))(uintptr_t)(sub_C21F30((int)(uintptr_t)(v2)));
  v1 = time(nullptr);
  sub_C21DF0((int)(uintptr_t)(v2), &v1, 4u);
  sub_C21EB0(v2);
  return (int (**)(int))(uintptr_t)(sub_C21F30((int)(uintptr_t)(v2)));
}


// ============================================================================
// Address:   0x6ee780 (size: 145 bytes)
// Symbol:    sub_6EE780
// Demangled: sub_6EE780
// ============================================================================
int (**sub_6EE780(int a1))(int)
{
  int v2[16];

  *(uint32_t *)(a1 + 56) = 0;
  sub_C223C0((int)(uintptr_t)(v2), "sv_ctrl.sav", 129);
  if ( (uint8_t)sub_C22150(v2) != 0 )
    sub_C21E40(v2, a1 + 56, 4u);
  return (int (**)(int))(uintptr_t)(sub_C21F30((int)(uintptr_t)(v2)));
}
// ----------------------------------------------------------------------------
// Function: sub_6EE820  (binary VA: 0x6ee820)
// Original: sub_6EE820
// ----------------------------------------------------------------------------
uint32_t * sub_6EE820(uint32_t *a1)
{
  new (a1) PhysicsAirplaneStateFalling();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6EE840  (binary VA: 0x6ee840)
// Original: sub_6EE840
// ----------------------------------------------------------------------------
uint32_t * sub_6EE840(uint32_t *a1)
{
  new (a1) PhysicsAirplaneStateFlying();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6EE860  (binary VA: 0x6ee860)
// Original: sub_6EE860
// ----------------------------------------------------------------------------
uint32_t * sub_6EE860(uint32_t *a1, uint32_t *a2)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2058B70);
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
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6EE930  (binary VA: 0x6ee930)
// Original: sub_6EE930
// ----------------------------------------------------------------------------
int sub_6EE930(int a1)
{
  _mm_storel_ps((double *)(a1 + 4), g4_m128_from<__m128>(0LL));
  _mm_storeh_ps((double *)(a1 + 12), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 20), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 28), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 36), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 44), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 52), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 60), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 68), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 76), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 84), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 92), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 100), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 108), g4_m128_from<__m128>(0LL));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6EE980  (binary VA: 0x6ee980)
// Original: sub_6EE980
// ----------------------------------------------------------------------------
uint32_t * sub_6EE980(uint32_t *a1)
{
  new (a1) PhysicsAirplaneStateOnGround();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6EE9A0  (binary VA: 0x6ee9a0)
// Original: sub_6EE9A0
// ----------------------------------------------------------------------------
uint32_t * sub_6EE9A0(uint32_t *a1, uint32_t *a2)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2058BD0);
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
  return a1;
}



// ============================================================================
// Address:   0x6eea00 (size: 72 bytes)
// Symbol:    sub_6EEA00
// Demangled: sub_6EEA00
// ============================================================================
int (**sub_6EEA00(uint32_t *a1, int a2, int a3))(int)
{
  new (a1) PhysicsAirplaneContext(
      reinterpret_cast<PhysicsStateManager *>(static_cast<uintptr_t>(a2)),
      static_cast<PhysicsStateType>(a3));
  return (int (**)(int))(uintptr_t)(&off_2058BF0);
}
// ----------------------------------------------------------------------------
// Function: sub_6EEA50  (binary VA: 0x6eea50)
// Original: sub_6EEA50
// ----------------------------------------------------------------------------
int sub_6EEA50(int a1)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) PhysicsAirplaneContextInput();
  return 16;
}

// ----------------------------------------------------------------------------
// Function: sub_6EEAF0  (binary VA: 0x6eeaf0)
// Original: sub_6EEAF0
// ----------------------------------------------------------------------------
int sub_6EEAF0(int a1, int a2)
{
  int result;

  sub_6CC6E0(a1, a2);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2058C08);
  *(uint32_t *)(a1 + 140) = *(uint32_t *)(a2 + 140);
  *(uint8_t *)(a1 + 144) = *(uint8_t *)(a2 + 144);
  *(uint8_t *)(a1 + 145) = *(uint8_t *)(a2 + 145);
  *(uint32_t *)(a1 + 148) = *(uint32_t *)(a2 + 148);
  *(uint32_t *)(a1 + 152) = *(uint32_t *)(a2 + 152);
  *(uint32_t *)(a1 + 156) = *(uint32_t *)(a2 + 156);
  *(uint32_t *)(a1 + 160) = *(uint32_t *)(a2 + 160);
  *(uint32_t *)(a1 + 164) = *(uint32_t *)(a2 + 164);
  for ( result = 0; result != 16; ++result )
    *(uint32_t *)(a1 + 4 * result + 168) = *(uint32_t *)(a2 + 4 * result + 168);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6EEBB0  (binary VA: 0x6eebb0)
// Original: sub_6EEBB0
// ----------------------------------------------------------------------------
int sub_6EEBB0(int a1, int a2)
{
  int result;

  sub_6CC6E0(a1, a2);
  *(uint32_t *)(a1 + 152) = 0;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2058C08);
  *(uint32_t *)(a1 + 156) = 0;
  *(uint32_t *)(a1 + 160) = 0;
  *(uint32_t *)(a1 + 140) = 0;
  *(uint8_t *)(a1 + 144) = 0;
  *(uint8_t *)(a1 + 145) = 0;
  *(uint32_t *)(a1 + 148) = 0;
  *(uint32_t *)(a1 + 164) = 0;
  for ( result = 0; result != 16; ++result )
    *(uint32_t *)(a1 + 4 * result + 168) = 0;
  return result;
}



// ============================================================================
// Address:   0x6eecc0 (size: 71 bytes)
// Symbol:    sub_6EECC0
// Demangled: sub_6EECC0
// ============================================================================
int (**sub_6EECC0(int a1))(int)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) PhysicsAirplaneContextOutput();
  return (int (**)(int))(uintptr_t)(&off_2058C20);
}
// ----------------------------------------------------------------------------
// Function: sub_6EED10  (binary VA: 0x6eed10)
// Original: sub_6EED10
// ----------------------------------------------------------------------------
int sub_6EED10(int a1, int a2)
{
  int result;

  sub_6C4CE0((uint32_t *)a1, (uint32_t *)a2);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2058C20);
  *(uint32_t *)(a1 + 28) = *(uint32_t *)(a2 + 28);
  *(uint8_t *)(a1 + 32) = *(uint8_t *)(a2 + 32);
  result = *(uint8_t *)(a2 + 33);
  *(uint8_t *)(a1 + 33) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6EED70  (binary VA: 0x6eed70)
// Original: sub_6EED70
// ----------------------------------------------------------------------------
uint32_t * sub_6EED70(uint32_t *a1)
{
  new (a1) PhysicsBikeStateFalling();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6EED90  (binary VA: 0x6eed90)
// Original: sub_6EED90
// ----------------------------------------------------------------------------
uint32_t * sub_6EED90(uint32_t *a1)
{
  new (a1) PhysicsBikeStateInAir();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6EEDB0  (binary VA: 0x6eedb0)
// Original: sub_6EEDB0
// ----------------------------------------------------------------------------
uint32_t * sub_6EEDB0(uint32_t *a1, uint32_t *a2)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2058CB0);
  a1[1] = a2[1];
  a1[2] = a2[2];
  a1[3] = a2[3];
  a1[4] = a2[4];
  a1[5] = a2[5];
  a1[6] = a2[6];
  a1[7] = a2[7];
  a1[8] = a2[8];
  a1[9] = a2[9];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6EEE10  (binary VA: 0x6eee10)
// Original: sub_6EEE10
// ----------------------------------------------------------------------------
uint32_t * sub_6EEE10(uint32_t *a1)
{
  new (a1) PhysicsBikeStateOnGround();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6EEE30  (binary VA: 0x6eee30)
// Original: sub_6EEE30
// ----------------------------------------------------------------------------
uint32_t * sub_6EEE30(uint32_t *a1, uint32_t *a2)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2058D10);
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
  a1[17] = a2[17];
  a1[18] = a2[18];
  a1[19] = a2[19];
  a1[11] = a2[11];
  a1[13] = a2[13];
  a1[15] = a2[15];
  a1[12] = a2[12];
  a1[14] = a2[14];
  a1[16] = a2[16];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6EEEC0  (binary VA: 0x6eeec0)
// Original: sub_6EEEC0
// ----------------------------------------------------------------------------
uint32_t * sub_6EEEC0(uint32_t *a1)
{
  new (a1) PhysicsBikeStateParked();
  return a1;
}



// ============================================================================
// Address:   0x6eeee0 (size: 72 bytes)
// Symbol:    sub_6EEEE0
// Demangled: sub_6EEEE0
// ============================================================================
int (**sub_6EEEE0(uint32_t *a1, int a2, int a3))(int)
{
  new (a1) PhysicsBikeContext(
      reinterpret_cast<PhysicsStateManager *>(static_cast<uintptr_t>(a2)),
      static_cast<PhysicsStateType>(a3));
  return (int (**)(int))(uintptr_t)(&off_2058D70);
}
// ----------------------------------------------------------------------------
// Function: sub_6EEF30  (binary VA: 0x6eef30)
// Original: sub_6EEF30
// ----------------------------------------------------------------------------
int sub_6EEF30(int a1)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) PhysicsBikeContextInput();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6EEFD0  (binary VA: 0x6eefd0)
// Original: sub_6EEFD0
// ----------------------------------------------------------------------------
int sub_6EEFD0(int a1, int a2)
{
  sub_6CC6E0(a1, a2);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2058D88);
  *(uint32_t *)(a1 + 156) = 0;
  *(uint32_t *)(a1 + 160) = 0;
  *(uint32_t *)(a1 + 164) = 0;
  *(uint32_t *)(a1 + 172) = 0;
  *(uint32_t *)(a1 + 176) = 0;
  *(uint32_t *)(a1 + 180) = 0;
  *(uint32_t *)(a1 + 140) = 1120403456;
  *(uint32_t *)(a1 + 144) = 1065353216;
  *(uint32_t *)(a1 + 148) = 0;
  *(uint32_t *)(a1 + 152) = 1065353216;
  *(uint8_t *)(a1 + 168) = 1;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6EF070  (binary VA: 0x6ef070)
// Original: sub_6EF070
// ----------------------------------------------------------------------------
uint32_t * sub_6EF070(int a1, int a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6ef070)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6EF1D0  (binary VA: 0x6ef1d0)
// Original: sub_6EF1D0
// ----------------------------------------------------------------------------
int sub_6EF1D0(int a1)
{
  int v2;

  *(uint32_t *)(a1 + 148) = 0;
  *(uint32_t *)(a1 + 156) = 0;
  *(uint32_t *)(a1 + 160) = 0;
  *(uint32_t *)(a1 + 164) = 0;
  v2 = *(uint32_t *)(a1 + 172);
  *(uint32_t *)(a1 + 140) = 1120403456;
  *(uint32_t *)(a1 + 144) = 1065353216;
  *(uint32_t *)(a1 + 152) = 1065353216;
  *(uint8_t *)(a1 + 168) = 1;
  *(uint32_t *)(a1 + 176) = v2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6EF220  (binary VA: 0x6ef220)
// Original: sub_6EF220
// ----------------------------------------------------------------------------
int sub_6EF220(int a1)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) PhysicsBikeContextOutput();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6EF270  (binary VA: 0x6ef270)
// Original: sub_6EF270
// ----------------------------------------------------------------------------
int sub_6EF270(int a1, int a2)
{
  int result;

  sub_6C4CE0((uint32_t *)a1, (uint32_t *)a2);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2058DA0);
  *(uint32_t *)(a1 + 28) = *(uint32_t *)(a2 + 28);
  *(uint32_t *)(a1 + 32) = *(uint32_t *)(a2 + 32);
  *(uint32_t *)(a1 + 36) = *(uint32_t *)(a2 + 36);
  *(uint32_t *)(a1 + 40) = *(uint32_t *)(a2 + 40);
  *(uint32_t *)(a1 + 44) = *(uint32_t *)(a2 + 44);
  *(uint32_t *)(a1 + 48) = *(uint32_t *)(a2 + 48);
  result = *(uint8_t *)(a2 + 52);
  *(uint8_t *)(a1 + 52) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6EF2F0  (binary VA: 0x6ef2f0)
// Original: sub_6EF2F0
// ----------------------------------------------------------------------------
uint32_t * sub_6EF2F0(uint32_t *a1)
{
  new (a1) PhysicsBoatStateFalling();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6EF310  (binary VA: 0x6ef310)
// Original: sub_6EF310
// ----------------------------------------------------------------------------
uint32_t * sub_6EF310(uint32_t *a1)
{
  new (a1) PhysicsBoatStateInAir();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6EF330  (binary VA: 0x6ef330)
// Original: sub_6EF330
// ----------------------------------------------------------------------------
uint32_t * sub_6EF330(uint32_t *a1, uint32_t *a2)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2058E30);
  a1[1] = a2[1];
  a1[2] = a2[2];
  a1[3] = a2[3];
  a1[4] = a2[4];
  a1[5] = a2[5];
  a1[6] = a2[6];
  a1[7] = a2[7];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6EF380  (binary VA: 0x6ef380)
// Original: sub_6EF380
// ----------------------------------------------------------------------------
uint32_t * sub_6EF380(uint32_t *a1)
{
  new (a1) PhysicsBoatStateOnGround();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6EF3A0  (binary VA: 0x6ef3a0)
// Original: sub_6EF3A0
// ----------------------------------------------------------------------------
uint32_t * sub_6EF3A0(uint32_t *a1)
{
  new (a1) PhysicsBoatStateOnWater();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6EF3C0  (binary VA: 0x6ef3c0)
// Original: sub_6EF3C0
// ----------------------------------------------------------------------------
uint32_t * sub_6EF3C0(uint32_t *a1, uint32_t *a2)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2058ED0);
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
  return a1;
}



// ============================================================================
// Address:   0x6ef440 (size: 72 bytes)
// Symbol:    sub_6EF440
// Demangled: sub_6EF440
// ============================================================================
int (**sub_6EF440(uint32_t *a1, int a2, int a3))(int)
{
  new (a1) PhysicsBoatContext(
      reinterpret_cast<PhysicsStateManager *>(static_cast<uintptr_t>(a2)),
      static_cast<PhysicsStateType>(a3));
  return (int (**)(int))(uintptr_t)(&off_2058EF0);
}


// ============================================================================
// Address:   0x6ef490 (size: 76 bytes)
// Symbol:    sub_6EF490
// Demangled: sub_6EF490
// ============================================================================
int (**sub_6EF490(uint32_t *a1))(int)
{
  new (a1) PhysicsBoatContextInput();
  return (int (**)(int))(uintptr_t)(&off_2058F08);
}


// ============================================================================
// Address:   0x6ef4e0 (size: 84 bytes)
// Symbol:    sub_6EF4E0
// Demangled: sub_6EF4E0
// ============================================================================
int (**sub_6EF4E0(uint32_t *a1, int a2))(int)
{
  sub_6CC6E0((int)(uintptr_t)(a1), a2);
  a1[35] = 1120403456;
  *a1 = (uint32_t)(uintptr_t)(&off_2058F08);
  a1[36] = 0;
  return (int (**)(int))(uintptr_t)(&off_2058F08);
}
// ----------------------------------------------------------------------------
// Function: sub_6EF540  (binary VA: 0x6ef540)
// Original: sub_6EF540
// ----------------------------------------------------------------------------
int sub_6EF540(uint32_t *a1, int a2)
{
  int result;

  sub_6CC6E0((int)(uintptr_t)(a1), a2);
  *a1 = (uint32_t)(uintptr_t)(&off_2058F08);
  a1[35] = *(uint32_t *)(a2 + 140);
  result = *(uint32_t *)(a2 + 144);
  a1[36] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6EF5C0  (binary VA: 0x6ef5c0)
// Original: sub_6EF5C0
// ----------------------------------------------------------------------------
int sub_6EF5C0(uint32_t *a1)
{
  new (a1) PhysicsBoatContextOutput();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6EF620  (binary VA: 0x6ef620)
// Original: sub_6EF620
// ----------------------------------------------------------------------------
int sub_6EF620(uint32_t *a1, uint32_t *a2)
{
  int result;

  sub_6C4CE0(a1, a2);
  *a1 = (uint32_t)(uintptr_t)(&off_2058F20);
  a1[7] = a2[7];
  a1[8] = a2[8];
  a1[9] = a2[9];
  a1[10] = a2[10];
  a1[11] = a2[11];
  a1[12] = a2[12];
  a1[13] = a2[13];
  a1[14] = a2[14];
  result = a2[15];
  a1[15] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6EF6A0  (binary VA: 0x6ef6a0)
// Original: sub_6EF6A0
// ----------------------------------------------------------------------------
uint32_t * sub_6EF6A0(uint32_t *a1)
{
  new (a1) PhysicsCharacterStateInAir();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6EF730  (binary VA: 0x6ef730)
// Original: sub_6EF730
// ----------------------------------------------------------------------------
uint32_t * sub_6EF730(uint32_t *a1, int a2)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2058FF0);
  a1[1] = *(uint32_t *)(a2 + 4);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6EF760  (binary VA: 0x6ef760)
// Original: sub_6EF760
// ----------------------------------------------------------------------------
int sub_6EF760(int a1, const char **a2, int a3)
{
  int v3;
  typedef char _g4_t_v5;
  typedef uint32_t _g4_t_v6[4];
  typedef uint32_t _g4_t_v7[4];
  typedef int _g4_t_v8[4];
  typedef uint32_t _g4_t_v9[4];
  typedef uint32_t _g4_t_v10[3];
  typedef int _g4_t_v11;
  typedef uint32_t *_g4_t_v12;
  typedef uint32_t _g4_t_v13[10];
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef int (**_g4_t_v16)(int);
  enum : size_t {
    _g4_s0 = 368u,
    _g4_s1 = (15u + sizeof(_g4_t_v5)) > _g4_s0 ? (15u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v6)) > _g4_s1 ? (16u + sizeof(_g4_t_v6)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v7)) > _g4_s2 ? (32u + sizeof(_g4_t_v7)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_v8)) > _g4_s3 ? (48u + sizeof(_g4_t_v8)) : _g4_s3,
    _g4_s5 = (64u + sizeof(_g4_t_v9)) > _g4_s4 ? (64u + sizeof(_g4_t_v9)) : _g4_s4,
    _g4_s6 = (80u + sizeof(_g4_t_v10)) > _g4_s5 ? (80u + sizeof(_g4_t_v10)) : _g4_s5,
    _g4_s7 = (92u + sizeof(_g4_t_v11)) > _g4_s6 ? (92u + sizeof(_g4_t_v11)) : _g4_s6,
    _g4_s8 = (96u + sizeof(_g4_t_v12)) > _g4_s7 ? (96u + sizeof(_g4_t_v12)) : _g4_s7,
    _g4_s9 = (100u + sizeof(_g4_t_v13)) > _g4_s8 ? (100u + sizeof(_g4_t_v13)) : _g4_s8,
    _g4_s10 = (140u + sizeof(_g4_t_v14)) > _g4_s9 ? (140u + sizeof(_g4_t_v14)) : _g4_s9,
    _g4_s11 = (148u + sizeof(_g4_t_v15)) > _g4_s10 ? (148u + sizeof(_g4_t_v15)) : _g4_s10,
    _g4_s12 = (152u + sizeof(_g4_t_v16)) > _g4_s11 ? (152u + sizeof(_g4_t_v16)) : _g4_s11
  };
  alignas(16) uint8_t _g4_sf[_g4_s12];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 15u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 16u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 32u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 48u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 64u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 80u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 92u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 96u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 100u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 140u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 148u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 152u);

  v3 = *((uint32_t *)*a2 - 3);
  if ( v3 == 0 )
  {
    *(uint8_t *)(a3 + 61) = 1;
    return 1;
  }
  if ( v3 == 1 )
  {
    atoi(*a2);
    *(uint8_t *)(a3 + 61) = 1;
    return 1;
  }
  v6[0] = (uint32_t)(uintptr_t)(&dword_213B814);
  v7[0] = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std::string::assign_str(v7, a2);
  while ( 1 )
  {
    while ( 1 )
    {
      v5 = sub_A44330(v7, 124, v6, v7);
      if ( v5 == 0 )
        g4_std::string::assign_str(v6, v7);
      if ( *(uint32_t *)(v6[0] - 12) != 0 )
      {
        v8[0] = (int)(uintptr_t)(&dword_213B814);
        v9[0] = (uint32_t)(uintptr_t)(&dword_213B814);
        sub_A44330(v6, 58, v8, v9);
        if ( *(uint32_t *)(v8[0] - 12) != 0 )
          break;
        g4_std::string::Destroy(v9);
        g4_std::string::Destroy(v8);
      }
      if ( v5 == 0 )
        goto LABEL_13;
    }
    sub_1933B30(v13, v9, 24);
    if ( g4_std::string::compare((int)(uintptr_t)(v8), off_20BAEE0[0]) != 0 )
      break;
    sub_1914710(v13, &v11);
    *(uint32_t *)(a3 + 12) = v11;
LABEL_12:
    v13[0] = (uint32_t)(uintptr_t)(&off_20AAFEC);
    v16 = (int (**)(int))(uintptr_t)(&off_20AB014);
    v13[2] = ((uint32_t)(uintptr_t)&off_20AB000);
    v13[3] = (uint32_t)(uintptr_t)(&off_20AADA8);
    g4_std::string::Destroy(&v15);
    v13[3] = (uint32_t)(uintptr_t)(&off_20AB2C8);
    sub_1902180(&v14);
    v13[0] = (uint32_t)(uintptr_t)(&off_20AAF6C);
    *(uint32_t *)((char *)v13 + (uint32_t)*(&off_20AAF6C - 3)) = (uint32_t)(uintptr_t)(&off_20AAF94);
    v13[2] = (uint32_t)(uintptr_t)(&off_20AAEEC);
    *(uint32_t *)((char *)&v13[2] + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
    v13[0] = (uint32_t)(uintptr_t)(&off_20AAF2C);
    *(uint32_t *)((char *)v13 + (uint32_t)*(&off_20AAF2C - 3)) = (uint32_t)(uintptr_t)(&off_20AAF40);
    v13[1] = 0;
    v16 = (int (**)(int))(uintptr_t)(&off_20AA2C0);
    sub_1900B90(&v16);
    g4_std::string::Destroy(v9);
    g4_std::string::Destroy(v8);
    if ( v5 == 0 )
      goto LABEL_13;
  }
  if ( g4_std::string::compare((int)(uintptr_t)(v8), off_20BAEE8[0]) == 0 )
  {
    sub_19056D0(v13, a3 + 4);
    if ( g4_std::string::compare(a3 + 4, "gs4_default") == 0 )
      g4_std_compat::string_assign(a3 + 4, &unk_1B15112, 0);
    goto LABEL_12;
  }
  if ( g4_std::string::compare((int)(uintptr_t)(v8), off_20BAEF0[0]) == 0 )
  {
    v10[0] = (uint32_t)(uintptr_t)(&dword_213B814);
    v12 = &dword_213B814;
    sub_19056D0(v13, v10);
    glwebtools::Codec::DecodeUrl(v10, &v12);
    g4_std::string::assign_str(a3 + 8, &v12);
    if ( g4_std::string::compare(a3 + 8, "Profile") == 0 )
      g4_std_compat::string_assign(a3 + 8, &unk_1B15112, 0);
    g4_std::string::Destroy(&v12);
    g4_std::string::Destroy(v10);
    goto LABEL_12;
  }
  if ( g4_std::string::compare((int)(uintptr_t)(v8), off_20BAF48[0]) == 0 )
  {
    v10[0] = (uint32_t)(uintptr_t)(&dword_213B814);
    v12 = &dword_213B814;
    sub_19056D0(v13, v10);
    glwebtools::Codec::DecodeUrl(v10, &v12);
    g4_std::string::assign_str(a3 + 56, &v12);
    g4_std::string::Destroy(&v12);
    g4_std::string::Destroy(v10);
    goto LABEL_12;
  }
  if ( g4_std::string::compare((int)(uintptr_t)(v8), off_20BAEF8[0]) == 0 )
  {
    sub_1914710(v13, a3 + 16);
    goto LABEL_12;
  }
  if ( g4_std::string::compare((int)(uintptr_t)(v8), off_20BAFD8[0]) == 0 )
  {
    sub_1914710(v13, a3 + 124);
    goto LABEL_12;
  }
  if ( g4_std::string::compare((int)(uintptr_t)(v8), off_20BAFE0[0]) == 0 )
  {
    sub_1914710(v13, a3 + 128);
    goto LABEL_12;
  }
  if ( g4_std::string::compare((int)(uintptr_t)(v8), off_20BB010[0]) == 0 )
  {
    sub_1915250(v13, a3 + 140);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFE8[0]) != 0 )
  {
    sub_19156A0(v13, a3 + 132);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF00[0]) != 0 )
  {
    sub_1914710(v13, a3 + 20);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF08[0]) != 0 )
  {
    sub_1914710(v13, a3 + 24);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF10[0]) != 0 )
  {
    sub_1914710(v13, a3 + 28);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF18[0]) != 0 )
  {
    sub_1914710(v13, a3 + 32);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF20[0]) != 0 )
  {
    sub_1914710(v13, a3 + 36);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF40[0]) != 0 )
  {
    sub_1915C60(v13, a3 + 44);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF38[0]) != 0 )
  {
    sub_1914710(v13, a3 + 40);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF28[0]) != 0 )
  {
    g4_std::string::assign_str(a3 + 52, v9);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF30[0]) != 0 )
  {
    sub_19156A0(v13, a3 + 60);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF50[0]) != 0 )
  {
    sub_19056D0(v13, a3 + 96);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF58[0]) != 0 )
  {
    sub_19056D0(v13, a3 + 100);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF60[0]) != 0 )
  {
    sub_1914710(v13, a3 + 64);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF68[0]) != 0 )
  {
    sub_1914710(v13, a3 + 68);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF80[0]) != 0 )
  {
    sub_19156A0(v13, a3 + 72);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF88[0]) != 0 )
  {
    sub_1915250(v13, a3 + 76);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF90[0]) != 0 )
  {
    sub_1915250(v13, a3 + 80);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF98[0]) != 0 )
  {
    sub_19156A0(v13, a3 + 84);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFA0[0]) != 0 )
  {
    sub_19156A0(v13, a3 + 92);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFA8[0]) != 0 )
  {
    sub_1915250(v13, a3 + 88);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFB0[0]) != 0 )
  {
    sub_1914710(v13, a3 + 104);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFB8[0]) != 0 )
  {
    sub_1914710(v13, a3 + 108);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFC0[0]) != 0 )
  {
    sub_1914710(v13, a3 + 112);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFC8[0]) != 0 )
  {
    g4_std::string::construct_copy(&v12, v9);
    sub_1939790(a3 + 116);
    glwebtools::Codec::DecodeUrl(&v12, a3 + 116);
    g4_std::string::Destroy(&v12);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFD0[0]) != 0 )
  {
    sub_1915250(v13, a3 + 120);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF70[0]) != 0 )
  {
    v12 = &dword_213B814;
    sub_19056D0(v13, &v12);
    g4_std::string::Destroy(&v12);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFF0[0]) != 0 )
  {
    sub_19156A0(v13, a3 + 133);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFF8[0]) != 0 )
  {
    sub_19156A0(v13, a3 + 134);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BB000[0]) != 0 )
  {
    sub_19156A0(v13, a3 + 135);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BB008[0]) != 0 )
  {
    sub_19156A0(v13, a3 + 136);
    goto LABEL_12;
  }
  sub_1931290(v13);
  g4_std::string::Destroy(v9);
  g4_std::string::Destroy(v8);
LABEL_13:
  g4_std::string::Destroy(v7);
  g4_std::string::Destroy(v6);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_6F0360  (binary VA: 0x6f0360)
// Original: sub_6F0360
// ----------------------------------------------------------------------------
int sub_6F0360(const char **a1, int a2)
{
  int v2;
  typedef char _g4_t_v5;
  typedef uint32_t _g4_t_v6[4];
  typedef uint32_t _g4_t_v7[4];
  typedef int _g4_t_v8[4];
  typedef uint32_t _g4_t_v9[4];
  typedef uint32_t _g4_t_v10[3];
  typedef int _g4_t_v11;
  typedef uint32_t *_g4_t_v12;
  typedef uint32_t _g4_t_v13[10];
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef int (**_g4_t_v16)(int);
  enum : size_t {
    _g4_s0 = 368u,
    _g4_s1 = (15u + sizeof(_g4_t_v5)) > _g4_s0 ? (15u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v6)) > _g4_s1 ? (16u + sizeof(_g4_t_v6)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v7)) > _g4_s2 ? (32u + sizeof(_g4_t_v7)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_v8)) > _g4_s3 ? (48u + sizeof(_g4_t_v8)) : _g4_s3,
    _g4_s5 = (64u + sizeof(_g4_t_v9)) > _g4_s4 ? (64u + sizeof(_g4_t_v9)) : _g4_s4,
    _g4_s6 = (80u + sizeof(_g4_t_v10)) > _g4_s5 ? (80u + sizeof(_g4_t_v10)) : _g4_s5,
    _g4_s7 = (92u + sizeof(_g4_t_v11)) > _g4_s6 ? (92u + sizeof(_g4_t_v11)) : _g4_s6,
    _g4_s8 = (96u + sizeof(_g4_t_v12)) > _g4_s7 ? (96u + sizeof(_g4_t_v12)) : _g4_s7,
    _g4_s9 = (100u + sizeof(_g4_t_v13)) > _g4_s8 ? (100u + sizeof(_g4_t_v13)) : _g4_s8,
    _g4_s10 = (140u + sizeof(_g4_t_v14)) > _g4_s9 ? (140u + sizeof(_g4_t_v14)) : _g4_s9,
    _g4_s11 = (148u + sizeof(_g4_t_v15)) > _g4_s10 ? (148u + sizeof(_g4_t_v15)) : _g4_s10,
    _g4_s12 = (152u + sizeof(_g4_t_v16)) > _g4_s11 ? (152u + sizeof(_g4_t_v16)) : _g4_s11
  };
  alignas(16) uint8_t _g4_sf[_g4_s12];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 15u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 16u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 32u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 48u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 64u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 80u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 92u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 96u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 100u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 140u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 148u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 152u);

  v2 = *((uint32_t *)*a1 - 3);
  if ( v2 == 0 )
    goto LABEL_18;
  if ( v2 == 1 )
  {
    atoi(*a1);
LABEL_18:
    *(uint8_t *)(a2 + 61) = 1;
    return 1;
  }
  v6[0] = (uint32_t)(uintptr_t)(&dword_213B814);
  v7[0] = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std::string::assign_str(v7, a1);
  while ( 1 )
  {
    while ( 1 )
    {
      v5 = sub_A44330(v7, 124, v6, v7);
      if ( v5 == 0 )
        g4_std::string::assign_str(v6, v7);
      if ( *(uint32_t *)(v6[0] - 12) != 0 )
      {
        v8[0] = (int)(uintptr_t)(&dword_213B814);
        v9[0] = (uint32_t)(uintptr_t)(&dword_213B814);
        sub_A44330(v6, 58, v8, v9);
        if ( *(uint32_t *)(v8[0] - 12) != 0 )
          break;
        g4_std::string::Destroy(v9);
        g4_std::string::Destroy(v8);
      }
      if ( v5 == 0 )
        goto LABEL_13;
    }
    sub_1933B30(v13, v9, 24);
    if ( g4_std::string::compare((int)(uintptr_t)(v8), off_20BAEE0[0]) != 0 )
      break;
    sub_1914710(v13, &v11);
    *(uint32_t *)(a2 + 12) = v11;
LABEL_12:
    v13[0] = (uint32_t)(uintptr_t)(&off_20AAFEC);
    v16 = (int (**)(int))(uintptr_t)(&off_20AB014);
    v13[2] = ((uint32_t)(uintptr_t)&off_20AB000);
    v13[3] = (uint32_t)(uintptr_t)(&off_20AADA8);
    g4_std::string::Destroy(&v15);
    v13[3] = (uint32_t)(uintptr_t)(&off_20AB2C8);
    sub_1902180(&v14);
    v13[0] = (uint32_t)(uintptr_t)(&off_20AAF6C);
    *(uint32_t *)((char *)v13 + (uint32_t)*(&off_20AAF6C - 3)) = (uint32_t)(uintptr_t)(&off_20AAF94);
    v13[2] = (uint32_t)(uintptr_t)(&off_20AAEEC);
    *(uint32_t *)((char *)&v13[2] + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
    v13[0] = (uint32_t)(uintptr_t)(&off_20AAF2C);
    *(uint32_t *)((char *)v13 + (uint32_t)*(&off_20AAF2C - 3)) = (uint32_t)(uintptr_t)(&off_20AAF40);
    v13[1] = 0;
    v16 = (int (**)(int))(uintptr_t)(&off_20AA2C0);
    sub_1900B90(&v16);
    g4_std::string::Destroy(v9);
    g4_std::string::Destroy(v8);
    if ( v5 == 0 )
      goto LABEL_13;
  }
  if ( g4_std::string::compare((int)(uintptr_t)(v8), off_20BAEE8[0]) == 0 )
  {
    sub_19056D0(v13, a2 + 4);
    if ( g4_std::string::compare(a2 + 4, "gs4_default") == 0 )
      g4_std_compat::string_assign(a2 + 4, &unk_1B15112, 0);
    goto LABEL_12;
  }
  if ( g4_std::string::compare((int)(uintptr_t)(v8), off_20BAEF0[0]) == 0 )
  {
    v10[0] = (uint32_t)(uintptr_t)(&dword_213B814);
    v12 = &dword_213B814;
    sub_19056D0(v13, v10);
    glwebtools::Codec::DecodeUrl(v10, &v12);
    g4_std::string::assign_str(a2 + 8, &v12);
    if ( g4_std::string::compare(a2 + 8, "Profile") == 0 )
      g4_std_compat::string_assign(a2 + 8, &unk_1B15112, 0);
    g4_std::string::Destroy(&v12);
    g4_std::string::Destroy(v10);
    goto LABEL_12;
  }
  if ( g4_std::string::compare((int)(uintptr_t)(v8), off_20BAF48[0]) == 0 )
  {
    v10[0] = (uint32_t)(uintptr_t)(&dword_213B814);
    v12 = &dword_213B814;
    sub_19056D0(v13, v10);
    glwebtools::Codec::DecodeUrl(v10, &v12);
    g4_std::string::assign_str(a2 + 56, &v12);
    g4_std::string::Destroy(&v12);
    g4_std::string::Destroy(v10);
    goto LABEL_12;
  }
  if ( g4_std::string::compare((int)(uintptr_t)(v8), off_20BAEF8[0]) == 0 )
  {
    sub_1914710(v13, a2 + 16);
    goto LABEL_12;
  }
  if ( g4_std::string::compare((int)(uintptr_t)(v8), off_20BAFD8[0]) == 0 )
  {
    sub_1914710(v13, a2 + 124);
    goto LABEL_12;
  }
  if ( g4_std::string::compare((int)(uintptr_t)(v8), off_20BAFE0[0]) == 0 )
  {
    sub_1914710(v13, a2 + 128);
    goto LABEL_12;
  }
  if ( g4_std::string::compare((int)(uintptr_t)(v8), off_20BB010[0]) == 0 )
  {
    sub_1915250(v13, a2 + 140);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFE8[0]) != 0 )
  {
    sub_19156A0(v13, a2 + 132);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF00[0]) != 0 )
  {
    sub_1914710(v13, a2 + 20);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF08[0]) != 0 )
  {
    sub_1914710(v13, a2 + 24);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF10[0]) != 0 )
  {
    sub_1914710(v13, a2 + 28);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF18[0]) != 0 )
  {
    sub_1914710(v13, a2 + 32);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF20[0]) != 0 )
  {
    sub_1914710(v13, a2 + 36);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF40[0]) != 0 )
  {
    sub_1915C60(v13, a2 + 44);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF38[0]) != 0 )
  {
    sub_1914710(v13, a2 + 40);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF28[0]) != 0 )
  {
    g4_std::string::assign_str(a2 + 52, v9);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF30[0]) != 0 )
  {
    sub_19156A0(v13, a2 + 60);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF50[0]) != 0 )
  {
    sub_19056D0(v13, a2 + 96);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF58[0]) != 0 )
  {
    sub_19056D0(v13, a2 + 100);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF60[0]) != 0 )
  {
    sub_1914710(v13, a2 + 64);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF68[0]) != 0 )
  {
    sub_1914710(v13, a2 + 68);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF80[0]) != 0 )
  {
    sub_19156A0(v13, a2 + 72);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF88[0]) != 0 )
  {
    sub_1915250(v13, a2 + 76);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF90[0]) != 0 )
  {
    sub_1915250(v13, a2 + 80);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF98[0]) != 0 )
  {
    sub_19156A0(v13, a2 + 84);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFA0[0]) != 0 )
  {
    sub_19156A0(v13, a2 + 92);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFA8[0]) != 0 )
  {
    sub_1915250(v13, a2 + 88);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFB0[0]) != 0 )
  {
    sub_1914710(v13, a2 + 104);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFB8[0]) != 0 )
  {
    sub_1914710(v13, a2 + 108);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFC0[0]) != 0 )
  {
    sub_1914710(v13, a2 + 112);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFC8[0]) != 0 )
  {
    g4_std::string::construct_copy(&v12, v9);
    sub_1939790(a2 + 116);
    glwebtools::Codec::DecodeUrl(&v12, a2 + 116);
    g4_std::string::Destroy(&v12);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFD0[0]) != 0 )
  {
    sub_1915250(v13, a2 + 120);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAF70[0]) != 0 )
  {
    v12 = &dword_213B814;
    sub_19056D0(v13, &v12);
    g4_std::string::Destroy(&v12);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFF0[0]) != 0 )
  {
    sub_19156A0(v13, a2 + 133);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BAFF8[0]) != 0 )
  {
    sub_19156A0(v13, a2 + 134);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BB000[0]) != 0 )
  {
    sub_19156A0(v13, a2 + 135);
    goto LABEL_12;
  }
  if ( (uint8_t)g4_std::opEq_35f83b((int)(uintptr_t)(v8), off_20BB008[0]) != 0 )
  {
    sub_19156A0(v13, a2 + 136);
    goto LABEL_12;
  }
  sub_1931290(v13);
  g4_std::string::Destroy(v9);
  g4_std::string::Destroy(v8);
LABEL_13:
  g4_std::string::Destroy(v7);
  g4_std::string::Destroy(v6);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_6F1010  (binary VA: 0x6f1010)
// Original: sub_6F1010
// ----------------------------------------------------------------------------
int sub_6F1010(int a1, int a2, int a3)
{
  int v4;
  typedef uint8_t _g4_t_v7;
  typedef const char *_g4_t_v8;
  typedef int (**_g4_t_v9)(int);
  typedef uint32_t *_g4_t_v10;
  typedef uint8_t _g4_t_v11[16];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v7)) > _g4_s0 ? (8u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v8)) > _g4_s1 ? (28u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v9)) > _g4_s2 ? (32u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (44u + sizeof(_g4_t_v10)) > _g4_s3 ? (44u + sizeof(_g4_t_v10)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v11)) > _g4_s4 ? (48u + sizeof(_g4_t_v11)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 28u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 32u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 44u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 48u);

  sub_C21360(v11, a2, 0);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v11);
  v4 = *(uint32_t *)(a2 + 16);
  v8 = (const char *)&dword_213B814;
  if ( v4 > 0 && v11[4] != 0 && (uint8_t)sub_6D7490(a1, 1297368148) != 0 )
  {
    v10 = &dword_213B814;
    v9 = (int (**)(int))(uintptr_t)(&off_2058900);
    if ( sub_6E4750(a1, (int)(uintptr_t)(&v9)) )
      g4_std::string::assign_str(&v8, &v10);
    v9 = (int (**)(int))(uintptr_t)(&off_2058900);
    g4_std::string::Destroy(&v10);
    v9 = (int (**)(int))(uintptr_t)(&off_2058860);
  }
  *(uint32_t *)(a1 + 4) = 0;
  v7 = sub_6F0360(&v8, a3);
  g4_std::string::Destroy(&v8);
  return v7;
}

// ----------------------------------------------------------------------------
// Function: sub_6F1120  (binary VA: 0x6f1120)
// Original: sub_6F1120
// ----------------------------------------------------------------------------
int sub_6F1120(int a1, int a2, int a3, int a4, int a5, int a6, const char *a7, int (**a8)(int), int a9, int a10, int a11)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_6f1120)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_6F1240  (binary VA: 0x6f1240)
// Original: sub_6F1240
// ----------------------------------------------------------------------------
int sub_6F1240(int a1, char *a2, int a3)
{
  savemanager::SaveGameManager::Self *Instance;
  typedef savemanager::SaveGameManager::Self *_g4_t_v5;
  typedef int _g4_t_v6;
  typedef uint8_t _g4_t_v7;
  typedef int _g4_t_v8;
  typedef const char *_g4_t_v9;
  typedef void *_g4_t_v10;
  typedef int _g4_t_v11[3];
  typedef int (**_g4_t_v12)(int);
  typedef uint32_t *_g4_t_v13;
  typedef uint8_t _g4_t_v14[16];
  typedef uint32_t _g4_t_v15[11];
  enum : size_t {
    _g4_s0 = 240u,
    _g4_s1 = (8u + sizeof(_g4_t_v5)) > _g4_s0 ? (8u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (48u + sizeof(_g4_t_v6)) > _g4_s1 ? (48u + sizeof(_g4_t_v6)) : _g4_s1,
    _g4_s3 = (52u + sizeof(_g4_t_v7)) > _g4_s2 ? (52u + sizeof(_g4_t_v7)) : _g4_s2,
    _g4_s4 = (63u + sizeof(_g4_t_v8)) > _g4_s3 ? (63u + sizeof(_g4_t_v8)) : _g4_s3,
    _g4_s5 = (68u + sizeof(_g4_t_v9)) > _g4_s4 ? (68u + sizeof(_g4_t_v9)) : _g4_s4,
    _g4_s6 = (72u + sizeof(_g4_t_v10)) > _g4_s5 ? (72u + sizeof(_g4_t_v10)) : _g4_s5,
    _g4_s7 = (76u + sizeof(_g4_t_v11)) > _g4_s6 ? (76u + sizeof(_g4_t_v11)) : _g4_s6,
    _g4_s8 = (88u + sizeof(_g4_t_v12)) > _g4_s7 ? (88u + sizeof(_g4_t_v12)) : _g4_s7,
    _g4_s9 = (100u + sizeof(_g4_t_v13)) > _g4_s8 ? (100u + sizeof(_g4_t_v13)) : _g4_s8,
    _g4_s10 = (104u + sizeof(_g4_t_v14)) > _g4_s9 ? (104u + sizeof(_g4_t_v14)) : _g4_s9,
    _g4_s11 = (120u + sizeof(_g4_t_v15)) > _g4_s10 ? (120u + sizeof(_g4_t_v15)) : _g4_s10
  };
  alignas(16) uint8_t _g4_sf[_g4_s11];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 8u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 48u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 52u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 63u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 68u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 72u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 76u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 88u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 100u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 104u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 120u);

  if ( a1 != -60 )
    glf::Mutex::Lock((glf::Mutex::Self *)(a1 + 60));
  v10 = nullptr;
  v11[0] = 0;
  Instance = (savemanager::SaveGameManager::Self *)savemanager::SaveGameManager::GetInstance(v5);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v8) + 1, a2, (int)(uintptr_t)(&v8));
  v6 = savemanager::SaveGameManager::BeginLoad(Instance, (char *)&v8 + 1);
  g4_std::string::Destroy((char *)&v8 + 1);
  v7 = 0;
  if ( v6 == 0 )
  {
    savemanager::SaveGameManager::LoadBuffer(Instance, &v10, v11);
    if ( v11[0] > 0 )
    {
      sub_C20DF0((int)(uintptr_t)(v15), 3, v11[0], (int)(uintptr_t)(v10), 0);
      sub_C21360(v14, v15, 0);
      *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v14);
      v9 = (const char *)&dword_213B814;
      if ( (int32_t)v15[4] > 0 && v14[4] != 0 && (uint8_t)sub_6D7490(a1, 1297368148) != 0 )
      {
        v13 = &dword_213B814;
        v12 = (int (**)(int))(uintptr_t)(&off_2058900);
        if ( sub_6E4750(a1, (int)(uintptr_t)(&v12)) )
          g4_std::string::assign_str(&v9, &v13);
        v12 = (int (**)(int))(uintptr_t)(&off_2058900);
        g4_std::string::Destroy(&v13);
        v12 = (int (**)(int))(uintptr_t)(&off_2058860);
      }
      *(uint32_t *)(a1 + 4) = 0;
      v7 = sub_6F0360(&v9, a3);
      g4_std::string::Destroy(&v9);
      sub_C20870(v15);
      sub_C20A00(v15);
    }
    savemanager::SaveGameManager::EndLoad(Instance);
    if ( v11[0] > 0 && v10 != nullptr )
      free(v10);
  }
  if ( a1 != -60 )
    glf::Mutex::Unlock((glf::Mutex::Self *)(a1 + 60));
  return v7;
}

// ----------------------------------------------------------------------------
// Function: sub_6F1470  (binary VA: 0x6f1470)
// Original: sub_6F1470
// ----------------------------------------------------------------------------
int sub_6F1470(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_6f1470)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_6F1510  (binary VA: 0x6f1510)
// Original: sub_6F1510
// ----------------------------------------------------------------------------
unsigned int sub_6F1510(uint32_t *a1, float a2, float *a3)
{
  int v3;
  unsigned int result;
  unsigned int i;
  float v6; // xmm1_4
  typedef float _g4_t_v7;
  typedef int _g4_t_v8;
  typedef int _g4_t_v9;
  typedef int _g4_t_v10;
  typedef float _g4_t_v11[6];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v7)) > _g4_s0 ? (0u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v8)) > _g4_s1 ? (24u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v9)) > _g4_s2 ? (28u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v10)) > _g4_s3 ? (32u + sizeof(_g4_t_v10)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v11)) > _g4_s4 ? (36u + sizeof(_g4_t_v11)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 0u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 24u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 28u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 32u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 36u);

  v3 = a1[2];
  result = (unsigned int)(a1[3] - v3) >> 2;
  if ( result != 0 )
  {
    for ( i = 0; i < result; ++i )
    {
      v7 = *(float *)((*(int (**)(uint32_t))(**(uint32_t **)(v3 + 4 * i) + 8))(*(uint32_t *)(v3 + 4 * i)) + 4);
      v6 = *(float *)(*(int (**)(uint32_t))(**(uint32_t **)(a1[2] + 4 * i) + 8))(*(uint32_t *)(a1[2] + 4 * i));
      if ( (float)((float)((float)(v7 - a3[1]) * (float)(v7 - a3[1])) + (float)((float)(v6 - *a3) * (float)(v6 - *a3))) < 400000000.0 )
      {
        v9 = a1[26];
        v8 = *(uint32_t *)(a1[2] + 4 * i);
        if ( (G4_VCALL<int>(v8, 32) & v9) != 0 )
        {
          v11[0] = 0.0;
          v11[1] = 0.0;
          v11[2] = a2;
          v10 = -2130739072;
          if ( G4_VCALL<uint8_t>(v8, 64) != 0 )
            v10 = -2130771968;
          sub_6DDF30(v8, v11, &v10);
        }
      }
      v3 = a1[2];
      result = ((int32_t)(a1[3] - v3)) >> 2;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6F1650  (binary VA: 0x6f1650)
// Original: sub_6F1650
// ----------------------------------------------------------------------------
int sub_6F1650(uint8_t *a1, int a2, char a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_6f1650)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_6F18B0  (binary VA: 0x6f18b0)
// Original: sub_6F18B0
// ----------------------------------------------------------------------------
bool sub_6F18B0(int a1)
{
  void *v1;
  bool v2;
  bool result;
  typedef bool _g4_t_v4;
  typedef int _g4_t_v5;
  typedef char *_g4_t_s;
  typedef int _g4_t_v7;
  typedef int _g4_t_v8;
  typedef int *_g4_t_v9;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v4)) > _g4_s0 ? (12u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v5)) > _g4_s1 ? (16u + sizeof(_g4_t_v5)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_s)) > _g4_s2 ? (20u + sizeof(_g4_t_s)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v7)) > _g4_s3 ? (24u + sizeof(_g4_t_v7)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v8)) > _g4_s4 ? (28u + sizeof(_g4_t_v8)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v9)) > _g4_s5 ? (44u + sizeof(_g4_t_v9)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 12u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 16u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 20u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 24u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 28u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 44u);

  v9 = &a1;
  if ( dword_20D6090 != 0 || dword_20D6080 != 0 || (result = false, dword_20D6070 != 0) )
  {
    v1 = sub_548500();
    sub_557FB0((int)(uintptr_t)(&s), (int)(uintptr_t)(v1));
    v8 = 0;
    v5 = 0;
    v7 = 0;
    sscanf(s, "%d.%d.%d", &v7, &v5, &v8);
    v2 = v7 > (int32_t)dword_20D6090;
    if ( v7 == dword_20D6090 )
      v2 = v5 > (int32_t)dword_20D6080;
    v4 = v2;
    g4_std::string::Destroy(&s);
    return v4;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6F19B0  (binary VA: 0x6f19b0)
// Original: sub_6F19B0
// ----------------------------------------------------------------------------
bool sub_6F19B0(int a1, int a2)
{
  bool v2;
  uint8_t *v3;
  int v4;
  bool v6;
  bool v7;
  bool v8;
  uint32_t *v9;
  int v10;
  bool v11;
  bool v12;
  bool v13;
  uint32_t *v14;
  bool v15;
  int v16;
  bool v17;
  uint32_t *v18;
  int v19;
  bool v20;
  bool v21;
  uint32_t *v22;
  bool v23;
  int v24;
  bool v25;
  uint32_t *v26;
  bool v27;
  int v28;
  bool v29;
  uint32_t *v30;
  bool v31;
  int v32;
  uint32_t *v33;
  int v34;
  uint32_t *v35;
  bool v36;
  int v37;
  uint32_t *v38;
  bool v39;
  int v40;
  bool v41;
  uint32_t *v42;
  bool v43;
  int v44;
  bool v45;
  uint32_t *v46;
  bool v47;
  int v48;
  uint32_t *v49;
  bool v50;
  uint32_t *v51;
  bool v52;
  int v53;
  bool v54;
  uint32_t *v55;
  bool v56;
  int v57;
  bool v58;
  uint32_t *v59;
  bool v60;
  int v61;
  bool v62;
  uint32_t *v63;
  bool v64;
  int v65;
  bool v66;
  uint32_t *v67;
  bool v68;
  int v69;
  bool v70;
  uint32_t *v71;
  bool v72;
  int v73;
  bool v74;
  uint32_t *v75;
  bool v76;
  bool v77;
  uint32_t *v78;
  bool v79;
  int v80;
  bool v81;
  uint32_t *v82;
  bool v83;
  int v84;
  bool v85;
  uint32_t *v86;
  int v87;
  bool v88;
  uint32_t *v89;
  bool v90;
  int v91;
  bool v92;
  uint32_t *v93;
  bool v94;
  int v95;
  int64_t v153; // 0:eax.4,4:^28.4
  typedef bool _g4_t_v96;
  typedef bool _g4_t_v97;
  typedef bool _g4_t_v98;
  typedef bool _g4_t_v99;
  typedef bool _g4_t_v100;
  typedef bool _g4_t_v101;
  typedef bool _g4_t_v102;
  typedef bool _g4_t_v103;
  typedef bool _g4_t_v104;
  typedef bool _g4_t_v105;
  typedef bool _g4_t_v106;
  typedef bool _g4_t_v107;
  typedef bool _g4_t_v108;
  typedef bool _g4_t_v109;
  typedef bool _g4_t_v110;
  typedef bool _g4_t_v111;
  typedef bool _g4_t_v112;
  typedef bool _g4_t_v113;
  typedef bool _g4_t_v114;
  typedef bool _g4_t_v115;
  typedef bool _g4_t_v116;
  typedef bool _g4_t_v117;
  typedef bool _g4_t_v118;
  typedef bool _g4_t_v119;
  typedef bool _g4_t_v120;
  typedef bool _g4_t_v121;
  typedef bool _g4_t_v122;
  typedef bool _g4_t_v123;
  typedef uint32_t *_g4_t_v124;
  typedef int _g4_t_v125;
  typedef int _g4_t_v126;
  typedef int _g4_t_v127;
  typedef int _g4_t_v128;
  typedef char _g4_t_v129;
  typedef int _g4_t_v130;
  typedef int _g4_t_v131;
  typedef int _g4_t_v132;
  typedef int _g4_t_v133;
  typedef int _g4_t_v134;
  typedef int _g4_t_v135;
  typedef int _g4_t_v136;
  typedef int _g4_t_v137;
  typedef int _g4_t_v138;
  typedef int _g4_t_v140;
  typedef int _g4_t_v141;
  typedef char _g4_t_v142;
  typedef int _g4_t_v143;
  typedef int _g4_t_v144;
  typedef int _g4_t_v145;
  typedef int _g4_t_v146;
  typedef int _g4_t_v147;
  typedef int (**_g4_t_v148)(int);
  typedef int _g4_t_v149;
  typedef uint8_t _g4_t_v150[16];
  typedef uint32_t _g4_t_v151[3];
  typedef uint32_t _g4_t_v152[4];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (12u + sizeof(_g4_t_v96)) > _g4_s0 ? (12u + sizeof(_g4_t_v96)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v97)) > _g4_s1 ? (12u + sizeof(_g4_t_v97)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v98)) > _g4_s2 ? (12u + sizeof(_g4_t_v98)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v99)) > _g4_s3 ? (12u + sizeof(_g4_t_v99)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v100)) > _g4_s4 ? (12u + sizeof(_g4_t_v100)) : _g4_s4,
    _g4_s6 = (12u + sizeof(_g4_t_v101)) > _g4_s5 ? (12u + sizeof(_g4_t_v101)) : _g4_s5,
    _g4_s7 = (12u + sizeof(_g4_t_v102)) > _g4_s6 ? (12u + sizeof(_g4_t_v102)) : _g4_s6,
    _g4_s8 = (12u + sizeof(_g4_t_v103)) > _g4_s7 ? (12u + sizeof(_g4_t_v103)) : _g4_s7,
    _g4_s9 = (12u + sizeof(_g4_t_v104)) > _g4_s8 ? (12u + sizeof(_g4_t_v104)) : _g4_s8,
    _g4_s10 = (12u + sizeof(_g4_t_v105)) > _g4_s9 ? (12u + sizeof(_g4_t_v105)) : _g4_s9,
    _g4_s11 = (12u + sizeof(_g4_t_v106)) > _g4_s10 ? (12u + sizeof(_g4_t_v106)) : _g4_s10,
    _g4_s12 = (12u + sizeof(_g4_t_v107)) > _g4_s11 ? (12u + sizeof(_g4_t_v107)) : _g4_s11,
    _g4_s13 = (12u + sizeof(_g4_t_v108)) > _g4_s12 ? (12u + sizeof(_g4_t_v108)) : _g4_s12,
    _g4_s14 = (12u + sizeof(_g4_t_v109)) > _g4_s13 ? (12u + sizeof(_g4_t_v109)) : _g4_s13,
    _g4_s15 = (12u + sizeof(_g4_t_v110)) > _g4_s14 ? (12u + sizeof(_g4_t_v110)) : _g4_s14,
    _g4_s16 = (12u + sizeof(_g4_t_v111)) > _g4_s15 ? (12u + sizeof(_g4_t_v111)) : _g4_s15,
    _g4_s17 = (12u + sizeof(_g4_t_v112)) > _g4_s16 ? (12u + sizeof(_g4_t_v112)) : _g4_s16,
    _g4_s18 = (12u + sizeof(_g4_t_v113)) > _g4_s17 ? (12u + sizeof(_g4_t_v113)) : _g4_s17,
    _g4_s19 = (12u + sizeof(_g4_t_v114)) > _g4_s18 ? (12u + sizeof(_g4_t_v114)) : _g4_s18,
    _g4_s20 = (12u + sizeof(_g4_t_v115)) > _g4_s19 ? (12u + sizeof(_g4_t_v115)) : _g4_s19,
    _g4_s21 = (12u + sizeof(_g4_t_v116)) > _g4_s20 ? (12u + sizeof(_g4_t_v116)) : _g4_s20,
    _g4_s22 = (12u + sizeof(_g4_t_v117)) > _g4_s21 ? (12u + sizeof(_g4_t_v117)) : _g4_s21,
    _g4_s23 = (12u + sizeof(_g4_t_v118)) > _g4_s22 ? (12u + sizeof(_g4_t_v118)) : _g4_s22,
    _g4_s24 = (12u + sizeof(_g4_t_v119)) > _g4_s23 ? (12u + sizeof(_g4_t_v119)) : _g4_s23,
    _g4_s25 = (23u + sizeof(_g4_t_v120)) > _g4_s24 ? (23u + sizeof(_g4_t_v120)) : _g4_s24,
    _g4_s26 = (23u + sizeof(_g4_t_v121)) > _g4_s25 ? (23u + sizeof(_g4_t_v121)) : _g4_s25,
    _g4_s27 = (23u + sizeof(_g4_t_v122)) > _g4_s26 ? (23u + sizeof(_g4_t_v122)) : _g4_s26,
    _g4_s28 = (23u + sizeof(_g4_t_v123)) > _g4_s27 ? (23u + sizeof(_g4_t_v123)) : _g4_s27,
    _g4_s29 = (24u + sizeof(_g4_t_v124)) > _g4_s28 ? (24u + sizeof(_g4_t_v124)) : _g4_s28,
    _g4_s30 = (24u + sizeof(_g4_t_v125)) > _g4_s29 ? (24u + sizeof(_g4_t_v125)) : _g4_s29,
    _g4_s31 = (24u + sizeof(_g4_t_v126)) > _g4_s30 ? (24u + sizeof(_g4_t_v126)) : _g4_s30,
    _g4_s32 = (24u + sizeof(_g4_t_v127)) > _g4_s31 ? (24u + sizeof(_g4_t_v127)) : _g4_s31,
    _g4_s33 = (24u + sizeof(_g4_t_v128)) > _g4_s32 ? (24u + sizeof(_g4_t_v128)) : _g4_s32,
    _g4_s34 = (24u + sizeof(_g4_t_v129)) > _g4_s33 ? (24u + sizeof(_g4_t_v129)) : _g4_s33,
    _g4_s35 = (24u + sizeof(_g4_t_v130)) > _g4_s34 ? (24u + sizeof(_g4_t_v130)) : _g4_s34,
    _g4_s36 = (24u + sizeof(_g4_t_v131)) > _g4_s35 ? (24u + sizeof(_g4_t_v131)) : _g4_s35,
    _g4_s37 = (24u + sizeof(_g4_t_v132)) > _g4_s36 ? (24u + sizeof(_g4_t_v132)) : _g4_s36,
    _g4_s38 = (24u + sizeof(_g4_t_v133)) > _g4_s37 ? (24u + sizeof(_g4_t_v133)) : _g4_s37,
    _g4_s39 = (24u + sizeof(_g4_t_v134)) > _g4_s38 ? (24u + sizeof(_g4_t_v134)) : _g4_s38,
    _g4_s40 = (24u + sizeof(_g4_t_v135)) > _g4_s39 ? (24u + sizeof(_g4_t_v135)) : _g4_s39,
    _g4_s41 = (24u + sizeof(_g4_t_v136)) > _g4_s40 ? (24u + sizeof(_g4_t_v136)) : _g4_s40,
    _g4_s42 = (24u + sizeof(_g4_t_v137)) > _g4_s41 ? (24u + sizeof(_g4_t_v137)) : _g4_s41,
    _g4_s43 = (24u + sizeof(_g4_t_v138)) > _g4_s42 ? (24u + sizeof(_g4_t_v138)) : _g4_s42,
    _g4_s44 = (24u + sizeof(_g4_t_v140)) > _g4_s43 ? (24u + sizeof(_g4_t_v140)) : _g4_s43,
    _g4_s45 = (24u + sizeof(_g4_t_v141)) > _g4_s44 ? (24u + sizeof(_g4_t_v141)) : _g4_s44,
    _g4_s46 = (24u + sizeof(_g4_t_v142)) > _g4_s45 ? (24u + sizeof(_g4_t_v142)) : _g4_s45,
    _g4_s47 = (24u + sizeof(_g4_t_v143)) > _g4_s46 ? (24u + sizeof(_g4_t_v143)) : _g4_s46,
    _g4_s48 = (32u + sizeof(_g4_t_v144)) > _g4_s47 ? (32u + sizeof(_g4_t_v144)) : _g4_s47,
    _g4_s49 = (36u + sizeof(_g4_t_v145)) > _g4_s48 ? (36u + sizeof(_g4_t_v145)) : _g4_s48,
    _g4_s50 = (40u + sizeof(_g4_t_v146)) > _g4_s49 ? (40u + sizeof(_g4_t_v146)) : _g4_s49,
    _g4_s51 = (44u + sizeof(_g4_t_v147)) > _g4_s50 ? (44u + sizeof(_g4_t_v147)) : _g4_s50,
    _g4_s52 = (48u + sizeof(_g4_t_v148)) > _g4_s51 ? (48u + sizeof(_g4_t_v148)) : _g4_s51,
    _g4_s53 = (52u + sizeof(_g4_t_v149)) > _g4_s52 ? (52u + sizeof(_g4_t_v149)) : _g4_s52,
    _g4_s54 = (64u + sizeof(_g4_t_v150)) > _g4_s53 ? (64u + sizeof(_g4_t_v150)) : _g4_s53,
    _g4_s55 = (80u + sizeof(_g4_t_v151)) > _g4_s54 ? (80u + sizeof(_g4_t_v151)) : _g4_s54,
    _g4_s56 = (92u + sizeof(_g4_t_v152)) > _g4_s55 ? (92u + sizeof(_g4_t_v152)) : _g4_s55
  };
  alignas(16) uint8_t _g4_sf[_g4_s56];
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 12u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 12u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 12u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 12u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 12u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 12u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 12u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 12u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 12u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 12u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 12u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 12u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 12u);
  _g4_t_v109 &v109 = *reinterpret_cast<_g4_t_v109 *>(_g4_sf + 12u);
  _g4_t_v110 &v110 = *reinterpret_cast<_g4_t_v110 *>(_g4_sf + 12u);
  _g4_t_v111 &v111 = *reinterpret_cast<_g4_t_v111 *>(_g4_sf + 12u);
  _g4_t_v112 &v112 = *reinterpret_cast<_g4_t_v112 *>(_g4_sf + 12u);
  _g4_t_v113 &v113 = *reinterpret_cast<_g4_t_v113 *>(_g4_sf + 12u);
  _g4_t_v114 &v114 = *reinterpret_cast<_g4_t_v114 *>(_g4_sf + 12u);
  _g4_t_v115 &v115 = *reinterpret_cast<_g4_t_v115 *>(_g4_sf + 12u);
  _g4_t_v116 &v116 = *reinterpret_cast<_g4_t_v116 *>(_g4_sf + 12u);
  _g4_t_v117 &v117 = *reinterpret_cast<_g4_t_v117 *>(_g4_sf + 12u);
  _g4_t_v118 &v118 = *reinterpret_cast<_g4_t_v118 *>(_g4_sf + 12u);
  _g4_t_v119 &v119 = *reinterpret_cast<_g4_t_v119 *>(_g4_sf + 12u);
  _g4_t_v120 &v120 = *reinterpret_cast<_g4_t_v120 *>(_g4_sf + 23u);
  _g4_t_v121 &v121 = *reinterpret_cast<_g4_t_v121 *>(_g4_sf + 23u);
  _g4_t_v122 &v122 = *reinterpret_cast<_g4_t_v122 *>(_g4_sf + 23u);
  _g4_t_v123 &v123 = *reinterpret_cast<_g4_t_v123 *>(_g4_sf + 23u);
  _g4_t_v124 &v124 = *reinterpret_cast<_g4_t_v124 *>(_g4_sf + 24u);
  _g4_t_v125 &v125 = *reinterpret_cast<_g4_t_v125 *>(_g4_sf + 24u);
  _g4_t_v126 &v126 = *reinterpret_cast<_g4_t_v126 *>(_g4_sf + 24u);
  _g4_t_v127 &v127 = *reinterpret_cast<_g4_t_v127 *>(_g4_sf + 24u);
  _g4_t_v128 &v128 = *reinterpret_cast<_g4_t_v128 *>(_g4_sf + 24u);
  _g4_t_v129 &v129 = *reinterpret_cast<_g4_t_v129 *>(_g4_sf + 24u);
  _g4_t_v130 &v130 = *reinterpret_cast<_g4_t_v130 *>(_g4_sf + 24u);
  _g4_t_v131 &v131 = *reinterpret_cast<_g4_t_v131 *>(_g4_sf + 24u);
  _g4_t_v132 &v132 = *reinterpret_cast<_g4_t_v132 *>(_g4_sf + 24u);
  _g4_t_v133 &v133 = *reinterpret_cast<_g4_t_v133 *>(_g4_sf + 24u);
  _g4_t_v134 &v134 = *reinterpret_cast<_g4_t_v134 *>(_g4_sf + 24u);
  _g4_t_v135 &v135 = *reinterpret_cast<_g4_t_v135 *>(_g4_sf + 24u);
  _g4_t_v136 &v136 = *reinterpret_cast<_g4_t_v136 *>(_g4_sf + 24u);
  _g4_t_v137 &v137 = *reinterpret_cast<_g4_t_v137 *>(_g4_sf + 24u);
  _g4_t_v138 &v138 = *reinterpret_cast<_g4_t_v138 *>(_g4_sf + 24u);
  _g4_t_v140 &v140 = *reinterpret_cast<_g4_t_v140 *>(_g4_sf + 24u);
  _g4_t_v141 &v141 = *reinterpret_cast<_g4_t_v141 *>(_g4_sf + 24u);
  _g4_t_v142 &v142 = *reinterpret_cast<_g4_t_v142 *>(_g4_sf + 24u);
  _g4_t_v143 &v143 = *reinterpret_cast<_g4_t_v143 *>(_g4_sf + 24u);
  _g4_t_v144 &v144 = *reinterpret_cast<_g4_t_v144 *>(_g4_sf + 32u);
  _g4_t_v145 &v145 = *reinterpret_cast<_g4_t_v145 *>(_g4_sf + 36u);
  _g4_t_v146 &v146 = *reinterpret_cast<_g4_t_v146 *>(_g4_sf + 40u);
  _g4_t_v147 &v147 = *reinterpret_cast<_g4_t_v147 *>(_g4_sf + 44u);
  _g4_t_v148 &v148 = *reinterpret_cast<_g4_t_v148 *>(_g4_sf + 48u);
  _g4_t_v149 &v149 = *reinterpret_cast<_g4_t_v149 *>(_g4_sf + 52u);
  _g4_t_v150 &v150 = *reinterpret_cast<_g4_t_v150 *>(_g4_sf + 64u);
  _g4_t_v151 &v151 = *reinterpret_cast<_g4_t_v151 *>(_g4_sf + 80u);
  _g4_t_v152 &v152 = *reinterpret_cast<_g4_t_v152 *>(_g4_sf + 92u);

  v2 = false;
  v124 = (uint32_t *)(sub_548500());
  if ( sub_557AC0(1) && v124[42] != 0 )
  {
    sub_C21360(v150, a2, 0);
    *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v150);
    byte_20D6060 = 1;
    if ( G4_VCALL<int>(a2, 36) > 0 )
    {
      v3 = *(uint8_t **)(a1 + 4);
      v148 = (int (**)(int))(uintptr_t)(&off_2058860);
      v2 = true;
      if ( v3 != nullptr && v3[4] != 0 )
      {
        while ( 1 )
        {
          v125 = G4_VCALL<int>(v3, 24);
          ((void (*)(int (***)(int), uint32_t))v148[2])(&v148, *(uint32_t *)(a1 + 4));
          v4 = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 24))(*(uint32_t *)(a1 + 4));
          (*(void (**)(uint32_t, int, int))(**(uint32_t **)(a1 + 4) + 20))(*(uint32_t *)(a1 + 4), v125 - v4, 1);
          if ( v148[4]((int)(uintptr_t)(&v148)) != v4 - v125 )
          {
LABEL_26:
            v2 = true;
            break;
          }
          if ( v149 == 1296127052 )
          {
            v151[0] = (uint32_t)(uintptr_t)(&off_2058880);
            v11 = sub_6E4750(a1, (int)(uintptr_t)(v151));
            v6 = v11;
            if ( v11 )
            {
              v104 = v11;
              v130 = v152[0];
              v35 = (uint32_t *)(sub_548500());
              v36 = sub_557AC0(1);
              v37 = 0;
              v6 = v104;
              if ( v36 )
                v37 = v35[42];
              *(uint32_t *)(v37 + 368) = v130;
            }
            goto LABEL_39;
          }
          if ( v149 > 1296127052 )
          {
            if ( v149 == 1313424203 )
            {
              v152[0] = (uint32_t)(uintptr_t)(&dword_213B814);
              v151[0] = (uint32_t)(uintptr_t)(&off_2058900);
              v12 = sub_6E4750(a1, (int)(uintptr_t)(v151));
              v8 = v12;
              if ( v12 )
              {
                v103 = v12;
                g4_std::string::construct_copy(&v146, v152);
                v33 = (uint32_t *)(sub_548500());
                v122 = sub_557AC0(1);
                v34 = 0;
                if ( v122 )
                  v34 = v33[42];
                g4_std::string::assign_str(v34 + 396, &v146);
                g4_std::string::Destroy(&v146);
                v8 = v103;
              }
              goto LABEL_41;
            }
            if ( v149 > 1313424203 )
            {
              if ( v149 == 1414286419 )
              {
                v152[0] = (uint32_t)(uintptr_t)(&dword_213B814);
                v151[0] = (uint32_t)(uintptr_t)(&off_2058900);
                v17 = sub_6E4750(a1, (int)(uintptr_t)(v151));
                v8 = v17;
                if ( v17 )
                {
                  v99 = v17;
                  g4_std::string::construct_copy(&v145, v152);
                  v18 = (uint32_t *)(sub_548500());
                  v121 = sub_557AC0(1);
                  v19 = 0;
                  if ( v121 )
                    v19 = v18[42];
                  sub_532D90(v19, &v145);
                  g4_std::string::Destroy(&v145);
                  v8 = v99;
                }
LABEL_41:
                v97 = v8;
                v151[0] = (uint32_t)(uintptr_t)(&off_2058900);
                g4_std::string::Destroy(v152);
                v151[0] = (uint32_t)(uintptr_t)(&off_2058860);
                v6 = v97;
                goto LABEL_23;
              }
              if ( v149 <= 1414286419 )
              {
                switch ( v149 )
                {
                  case 1313556812:
                    v151[0] = (uint32_t)(uintptr_t)(&off_2058880);
                    v13 = sub_6E4750(a1, (int)(uintptr_t)(v151));
                    v6 = v13;
                    if ( v13 )
                    {
                      v98 = v13;
                      v126 = v152[0];
                      v14 = (uint32_t *)(sub_548500());
                      v15 = sub_557AC0(1);
                      v16 = 0;
                      v6 = v98;
                      if ( v15 )
                        v16 = v14[42];
                      *(uint32_t *)(v16 + 332) = v126;
                    }
                    goto LABEL_39;
                  case 1347111244:
                    v151[0] = (uint32_t)(uintptr_t)(&off_2058880);
                    v21 = sub_6E4750(a1, (int)(uintptr_t)(v151));
                    v6 = v21;
                    if ( v21 )
                    {
                      v100 = v21;
                      v127 = v152[0];
                      v22 = (uint32_t *)(sub_548500());
                      v23 = sub_557AC0(1);
                      v24 = 0;
                      v6 = v100;
                      if ( v23 )
                        v24 = v22[42];
                      *(uint32_t *)(v24 + 336) = v127;
                    }
                    goto LABEL_62;
                  case 1396854867:
                    v151[0] = (uint32_t)(uintptr_t)(&off_20588A0);
                    v88 = sub_6E4750(a1, (int)(uintptr_t)(v151));
                    v6 = v88;
                    if ( v88 )
                    {
                      v118 = v88;
                      v142 = v152[0];
                      v89 = (uint32_t *)(sub_548500());
                      v90 = sub_557AC0(1);
                      v91 = 0;
                      v6 = v118;
                      if ( v90 )
                        v91 = v89[42];
                      *(uint8_t *)(v91 + 356) = v142;
                    }
                    goto LABEL_62;
                  case 1414284624:
                    v151[0] = (uint32_t)(uintptr_t)(&off_2058900);
                    v152[0] = (uint32_t)(uintptr_t)(&dword_213B814);
                    v85 = sub_6E4750(a1, (int)(uintptr_t)(v151));
                    v8 = v85;
                    if ( v85 )
                    {
                      v117 = v85;
                      g4_std::string::construct_copy(&v144, v152);
                      v86 = (uint32_t *)(sub_548500());
                      v123 = sub_557AC0(1);
                      v87 = 0;
                      if ( v123 )
                        v87 = v86[42];
                      sub_533250(v87, &v144);
                      g4_std::string::Destroy(&v144);
                      v8 = v117;
                    }
                    goto LABEL_41;
                  default:
LABEL_16:
                    v2 = false;
                    goto LABEL_17;
                }
              }
              if ( v149 == 1447383874 )
              {
                v151[0] = (uint32_t)(uintptr_t)(&off_2058880);
                v58 = sub_6E4750(a1, (int)(uintptr_t)(v151));
                v6 = v58;
                if ( v58 )
                {
                  v110 = v58;
                  v135 = v152[0];
                  v59 = (uint32_t *)(sub_548500());
                  v60 = sub_557AC0(1);
                  v61 = 0;
                  v6 = v110;
                  if ( v60 )
                    v61 = v59[42];
                  *(uint32_t *)(v61 + 344) = v135;
                }
                goto LABEL_62;
              }
              if ( v149 <= 1447383874 )
              {
                if ( v149 != 1414746946 )
                  goto LABEL_16;
                v151[0] = (uint32_t)(uintptr_t)(&off_2058880);
                v54 = sub_6E4750(a1, (int)(uintptr_t)(v151));
                v6 = v54;
                if ( v54 )
                {
                  v109 = v54;
                  v134 = v152[0];
                  v55 = (uint32_t *)(sub_548500());
                  v56 = sub_557AC0(1);
                  v57 = 0;
                  v6 = v109;
                  if ( v56 )
                    v57 = v55[42];
                  *(uint32_t *)(v57 + 352) = v134;
                }
                goto LABEL_39;
              }
              if ( v149 == 1464619842 )
              {
                v151[0] = (uint32_t)(uintptr_t)(&off_2058880);
                v74 = sub_6E4750(a1, (int)(uintptr_t)(v151));
                v6 = v74;
                if ( v74 )
                {
                  v114 = v74;
                  HIDWORD(v153) = v152[0];
                  v75 = (uint32_t *)(sub_548500());
                  v76 = sub_557AC0(1);
                  LODWORD(v153) = 0;
                  if ( v76 )
                    LODWORD(v153) = v75[42];
                  sub_515770(v153, 1);
                  v6 = v114;
                }
                goto LABEL_39;
              }
              if ( v149 != 1481659202 )
              {
                v2 = false;
                break;
              }
            }
            else if ( v149 != 1296518482 )
            {
              if ( v149 > 1296518482 )
              {
                if ( v149 != 1296782160 )
                {
                  if ( v149 > 1296782160 )
                  {
                    if ( v149 == 1297041732 )
                    {
                      v151[0] = (uint32_t)(uintptr_t)(&off_2058880);
                      v81 = sub_6E4750(a1, (int)(uintptr_t)(v151));
                      v6 = v81;
                      if ( v81 )
                      {
                        v116 = v81;
                        v141 = v152[0];
                        v82 = (uint32_t *)(sub_548500());
                        v83 = sub_557AC0(1);
                        v84 = 0;
                        v6 = v116;
                        if ( v83 )
                          v84 = v82[42];
                        *(uint32_t *)(v84 + 404) = v141;
                      }
                    }
                    else
                    {
                      if ( v149 != 1297371984 )
                        goto LABEL_16;
                      v151[0] = (uint32_t)(uintptr_t)(&off_2058880);
                      v77 = sub_6E4750(a1, (int)(uintptr_t)(v151));
                      v6 = v77;
                      if ( v77 )
                      {
                        v115 = v77;
                        v140 = v152[0];
                        v78 = (uint32_t *)(sub_548500());
                        v79 = sub_557AC0(1);
                        v80 = 0;
                        v6 = v115;
                        if ( v79 )
                          v80 = v78[42];
                        *(uint32_t *)(v80 + 80) = v140;
                      }
                    }
                  }
                  else
                  {
                    if ( v149 != 1296520265 )
                      goto LABEL_16;
                    v151[0] = (uint32_t)(uintptr_t)(&off_2058880);
                    v45 = sub_6E4750(a1, (int)(uintptr_t)(v151));
                    v6 = v45;
                    if ( v45 )
                    {
                      v107 = v45;
                      v46 = (uint32_t *)(sub_548500());
                      v47 = sub_557AC0(1);
                      v48 = 0;
                      if ( v47 )
                        v48 = v46[42];
                      v49 = (uint32_t *)sub_515740(v48);
                      *v49 = v152[0];
                      v6 = v107;
                    }
                  }
                  goto LABEL_62;
                }
                v151[0] = (uint32_t)(uintptr_t)(&off_2058880);
                v50 = sub_6E4750(a1, (int)(uintptr_t)(v151));
                v6 = v50;
                if ( v50 )
                {
                  v108 = v50;
                  v133 = v152[0];
                  v51 = (uint32_t *)(sub_548500());
                  v52 = sub_557AC0(1);
                  v53 = 0;
                  v6 = v108;
                  if ( v52 )
                    v53 = v51[42];
                  *(uint32_t *)(v53 + 372) = v133;
                }
                goto LABEL_39;
              }
              if ( v149 == 1296453186 )
              {
                v151[0] = (uint32_t)(uintptr_t)(&off_2058880);
                v20 = sub_6E4750(a1, (int)(uintptr_t)(v151));
                v6 = v20;
                if ( v20 )
                {
                  v105 = v20;
                  v131 = v152[0];
                  v38 = (uint32_t *)(sub_548500());
                  v39 = sub_557AC0(1);
                  v40 = 0;
                  v6 = v105;
                  if ( v39 )
                    v40 = v38[42];
                  *(uint32_t *)(v40 + 408) = v131;
                }
                goto LABEL_62;
              }
              if ( v149 != 1296515663 )
              {
                if ( v149 != 1296386372 )
                  goto LABEL_16;
                v151[0] = (uint32_t)(uintptr_t)(&off_2058900);
                v152[0] = (uint32_t)(uintptr_t)(&dword_213B814);
                v7 = sub_6E4750(a1, (int)(uintptr_t)(v151));
                v8 = v7;
                if ( v7 )
                {
                  v96 = v7;
                  g4_std::string::construct_copy(&v147, v152);
                  v9 = (uint32_t *)(sub_548500());
                  v120 = sub_557AC0(1);
                  v10 = 0;
                  if ( v120 )
                    v10 = v9[42];
                  g4_std::string::assign_str(v10 + 376, &v147);
                  g4_std::string::Destroy(&v147);
                  v8 = v96;
                }
                goto LABEL_41;
              }
            }
          }
          else if ( v149 != 1112101699 )
          {
            if ( v149 > 1112101699 )
            {
              if ( v149 != 1112101971 )
              {
                if ( v149 > 1112101971 )
                {
                  if ( v149 == 1128616770 )
                  {
                    v151[0] = (uint32_t)(uintptr_t)(&off_2058880);
                    v62 = sub_6E4750(a1, (int)(uintptr_t)(v151));
                    v6 = v62;
                    if ( v62 )
                    {
                      v111 = v62;
                      v136 = v152[0];
                      v63 = (uint32_t *)(sub_548500());
                      v64 = sub_557AC0(1);
                      v65 = 0;
                      v6 = v111;
                      if ( v64 )
                        v65 = v63[42];
                      *(uint32_t *)(v65 + 340) = v136;
                    }
                    goto LABEL_39;
                  }
                  if ( v149 > 1128616770 )
                  {
                    if ( v149 != 1146442829 )
                    {
                      v2 = v149 == 1162757208;
                      break;
                    }
                    v151[0] = (uint32_t)(uintptr_t)(&off_2058880);
                    v70 = sub_6E4750(a1, (int)(uintptr_t)(v151));
                    v6 = v70;
                    if ( v70 )
                    {
                      v113 = v70;
                      v138 = v152[0];
                      v71 = (uint32_t *)(sub_548500());
                      v72 = sub_557AC0(1);
                      v73 = 0;
                      if ( v72 )
                        v73 = v71[42];
                      sub_513A00(v73, v138);
                      v6 = v113;
                    }
                    goto LABEL_62;
                  }
                  if ( v149 != 1112102212 )
                  {
                    v2 = false;
                    break;
                  }
                }
                else
                {
                  if ( v149 == 1112101953 )
                  {
                    v151[0] = (uint32_t)(uintptr_t)(&off_2058880);
                    v25 = sub_6E4750(a1, (int)(uintptr_t)(v151));
                    v6 = v25;
                    if ( v25 )
                    {
                      v101 = v25;
                      v128 = v152[0];
                      v26 = (uint32_t *)(sub_548500());
                      v27 = sub_557AC0(1);
                      v28 = 0;
                      v6 = v101;
                      if ( v27 )
                        v28 = v26[42];
                      *(uint32_t *)(v28 + 312) = v128;
                    }
                    goto LABEL_62;
                  }
                  if ( v149 > 1112101953 )
                  {
                    if ( v149 != 1112101954 )
                    {
                      if ( v149 != 1112101968 )
                        goto LABEL_16;
                      v151[0] = (uint32_t)(uintptr_t)(&off_2058880);
                      v66 = sub_6E4750(a1, (int)(uintptr_t)(v151));
                      v6 = v66;
                      if ( v66 )
                      {
                        v112 = v66;
                        v137 = v152[0];
                        v67 = (uint32_t *)(sub_548500());
                        v68 = sub_557AC0(1);
                        v69 = 0;
                        v6 = v112;
                        if ( v68 )
                          v69 = v67[42];
                        *(uint32_t *)(v69 + 116) = v137;
                      }
                      goto LABEL_39;
                    }
                  }
                  else if ( v149 != 1112101715 )
                  {
                    goto LABEL_16;
                  }
                }
              }
            }
            else if ( v149 != 1112099910 )
            {
              if ( v149 > 1112099910 )
              {
                if ( v149 == 1112100940 )
                {
                  v151[0] = (uint32_t)(uintptr_t)(&off_2058880);
                  v41 = sub_6E4750(a1, (int)(uintptr_t)(v151));
                  v6 = v41;
                  if ( v41 )
                  {
                    v106 = v41;
                    v132 = v152[0];
                    v42 = (uint32_t *)(sub_548500());
                    v43 = sub_557AC0(1);
                    v44 = 0;
                    v6 = v106;
                    if ( v43 )
                      v44 = v42[42];
                    *(uint32_t *)(v44 + 48) = v132;
                  }
                  goto LABEL_62;
                }
                if ( v149 > 1112100940 )
                {
                  if ( v149 == 1112100946 )
                  {
                    v151[0] = (uint32_t)(uintptr_t)(&off_2058880);
                    v92 = sub_6E4750(a1, (int)(uintptr_t)(v151));
                    v6 = v92;
                    if ( v92 )
                    {
                      v119 = v92;
                      v143 = v152[0];
                      v93 = (uint32_t *)(sub_548500());
                      v94 = sub_557AC0(1);
                      v95 = 0;
                      v6 = v119;
                      if ( v94 )
                        v95 = v93[42];
                      *(uint32_t *)(v95 + 52) = v143;
                    }
LABEL_39:
                    v151[0] = (uint32_t)(uintptr_t)(&off_2058860);
                    goto LABEL_23;
                  }
                  if ( v149 != 1112101447 )
                  {
                    v2 = false;
                    break;
                  }
                }
                else if ( v149 != 1112100180 )
                {
                  goto LABEL_16;
                }
              }
              else if ( v149 != 1112097859 )
              {
                if ( v149 == 1112098380 )
                {
                  v151[0] = (uint32_t)(uintptr_t)(&off_20588A0);
                  v29 = sub_6E4750(a1, (int)(uintptr_t)(v151));
                  v6 = v29;
                  if ( v29 )
                  {
                    v102 = v29;
                    v129 = v152[0];
                    v30 = (uint32_t *)(sub_548500());
                    v31 = sub_557AC0(1);
                    v32 = 0;
                    v6 = v102;
                    if ( v31 )
                      v32 = v30[42];
                    *(uint8_t *)(v32 + 88) = v129;
                  }
LABEL_62:
                  v151[0] = (uint32_t)(uintptr_t)(&off_2058860);
                  goto LABEL_23;
                }
                if ( v149 != 1112097347 )
                  goto LABEL_16;
              }
            }
          }
          v151[0] = (uint32_t)(uintptr_t)(&off_2058880);
          v6 = sub_6E4750(a1, (int)(uintptr_t)(v151));
          v151[0] = (uint32_t)(uintptr_t)(&off_2058860);
LABEL_23:
          if ( !v6 )
            goto LABEL_16;
          v3 = *(uint8_t **)(a1 + 4);
          if ( v3 == nullptr || v3[4] == 0 )
            goto LABEL_26;
        }
      }
    }
LABEL_17:
    *(uint32_t *)(a1 + 4) = 0;
    byte_20D6060 = 0;
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_6F2800  (binary VA: 0x6f2800)
// Original: sub_6F2800
// ----------------------------------------------------------------------------
int sub_6F2800(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_6f2800)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6F29B0  (binary VA: 0x6f29b0)
// Original: sub_6F29B0
// ----------------------------------------------------------------------------
char sub_6F29B0(long double a1, int a2)
{
  uint32_t *v2;
  int v3;
  uint32_t *v4;
  bool v5;
  int v6;
  bool v7;
  int v8;
  bool v9;
  int v10;
  uint32_t *v11;
  bool v12;
  int v13;
  uint32_t *v14;
  bool v15;
  int v16;
  bool v17;
  int v18;
  bool v19;
  int v20;
  bool v21;
  int v22;
  bool v23;
  int v24;
  uint32_t *v25;
  bool v26;
  int v27;
  uint32_t *v28;
  bool v29;
  int v30;
  uint32_t *v31;
  bool v32;
  int v33;
  uint32_t *v34;
  bool v35;
  int v36;
  uint32_t *v37;
  bool v38;
  int v39;
  uint32_t *v40;
  bool v41;
  int v42;
  uint32_t *v43;
  bool v44;
  int v45;
  uint32_t *v46;
  bool v47;
  int v48;
  bool v49;
  int v50;
  bool v51;
  int v52;
  bool v53;
  int v54;
  bool v55;
  int v56;
  bool v57;
  int v58;
  bool v59;
  int v60;
  bool v61;
  int v62;
  uint32_t *v63;
  bool v64;
  int v65;
  bool v66;
  int v67;
  uint32_t *v68;
  bool v69;
  int v70;
  uint32_t *v71;
  bool v72;
  int v73;
  typedef uint32_t *_g4_t_v75;
  typedef uint32_t *_g4_t_v76;
  typedef uint32_t *_g4_t_v77;
  typedef uint32_t *_g4_t_v78;
  typedef uint32_t *_g4_t_v79;
  typedef uint32_t *_g4_t_v80;
  typedef uint32_t *_g4_t_v81;
  typedef uint32_t *_g4_t_v82;
  typedef uint32_t *_g4_t_v83;
  typedef uint32_t *_g4_t_v84;
  typedef uint32_t *_g4_t_v85;
  typedef uint32_t *_g4_t_v86;
  typedef uint32_t *_g4_t_v87;
  typedef uint32_t *_g4_t_v88;
  typedef uint8_t _g4_t_v89[4];
  typedef uint8_t _g4_t_v90[4];
  typedef uint8_t _g4_t_v91[4];
  typedef uint8_t _g4_t_v92[4];
  typedef int (**_g4_t_v93)(int);
  typedef int _g4_t_v94;
  typedef int _g4_t_v95;
  typedef int (**_g4_t_v96)(int);
  typedef int _g4_t_v97;
  typedef char _g4_t_v98;
  typedef uint32_t _g4_t_v99[3];
  typedef int _g4_t_v100;
  typedef int (**_g4_t_v101)(int);
  typedef int _g4_t_v102;
  typedef uint32_t _g4_t_v103[8];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (8u + sizeof(_g4_t_v75)) > _g4_s0 ? (8u + sizeof(_g4_t_v75)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v76)) > _g4_s1 ? (8u + sizeof(_g4_t_v76)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v77)) > _g4_s2 ? (8u + sizeof(_g4_t_v77)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v78)) > _g4_s3 ? (8u + sizeof(_g4_t_v78)) : _g4_s3,
    _g4_s5 = (8u + sizeof(_g4_t_v79)) > _g4_s4 ? (8u + sizeof(_g4_t_v79)) : _g4_s4,
    _g4_s6 = (8u + sizeof(_g4_t_v80)) > _g4_s5 ? (8u + sizeof(_g4_t_v80)) : _g4_s5,
    _g4_s7 = (8u + sizeof(_g4_t_v81)) > _g4_s6 ? (8u + sizeof(_g4_t_v81)) : _g4_s6,
    _g4_s8 = (12u + sizeof(_g4_t_v82)) > _g4_s7 ? (12u + sizeof(_g4_t_v82)) : _g4_s7,
    _g4_s9 = (12u + sizeof(_g4_t_v83)) > _g4_s8 ? (12u + sizeof(_g4_t_v83)) : _g4_s8,
    _g4_s10 = (12u + sizeof(_g4_t_v84)) > _g4_s9 ? (12u + sizeof(_g4_t_v84)) : _g4_s9,
    _g4_s11 = (12u + sizeof(_g4_t_v85)) > _g4_s10 ? (12u + sizeof(_g4_t_v85)) : _g4_s10,
    _g4_s12 = (12u + sizeof(_g4_t_v86)) > _g4_s11 ? (12u + sizeof(_g4_t_v86)) : _g4_s11,
    _g4_s13 = (12u + sizeof(_g4_t_v87)) > _g4_s12 ? (12u + sizeof(_g4_t_v87)) : _g4_s12,
    _g4_s14 = (12u + sizeof(_g4_t_v88)) > _g4_s13 ? (12u + sizeof(_g4_t_v88)) : _g4_s13,
    _g4_s15 = (16u + sizeof(_g4_t_v89)) > _g4_s14 ? (16u + sizeof(_g4_t_v89)) : _g4_s14,
    _g4_s16 = (20u + sizeof(_g4_t_v90)) > _g4_s15 ? (20u + sizeof(_g4_t_v90)) : _g4_s15,
    _g4_s17 = (24u + sizeof(_g4_t_v91)) > _g4_s16 ? (24u + sizeof(_g4_t_v91)) : _g4_s16,
    _g4_s18 = (28u + sizeof(_g4_t_v92)) > _g4_s17 ? (28u + sizeof(_g4_t_v92)) : _g4_s17,
    _g4_s19 = (32u + sizeof(_g4_t_v93)) > _g4_s18 ? (32u + sizeof(_g4_t_v93)) : _g4_s18,
    _g4_s20 = (36u + sizeof(_g4_t_v94)) > _g4_s19 ? (36u + sizeof(_g4_t_v94)) : _g4_s19,
    _g4_s21 = (44u + sizeof(_g4_t_v95)) > _g4_s20 ? (44u + sizeof(_g4_t_v95)) : _g4_s20,
    _g4_s22 = (48u + sizeof(_g4_t_v96)) > _g4_s21 ? (48u + sizeof(_g4_t_v96)) : _g4_s21,
    _g4_s23 = (52u + sizeof(_g4_t_v97)) > _g4_s22 ? (52u + sizeof(_g4_t_v97)) : _g4_s22,
    _g4_s24 = (60u + sizeof(_g4_t_v98)) > _g4_s23 ? (60u + sizeof(_g4_t_v98)) : _g4_s23,
    _g4_s25 = (64u + sizeof(_g4_t_v99)) > _g4_s24 ? (64u + sizeof(_g4_t_v99)) : _g4_s24,
    _g4_s26 = (76u + sizeof(_g4_t_v100)) > _g4_s25 ? (76u + sizeof(_g4_t_v100)) : _g4_s25,
    _g4_s27 = (80u + sizeof(_g4_t_v101)) > _g4_s26 ? (80u + sizeof(_g4_t_v101)) : _g4_s26,
    _g4_s28 = (84u + sizeof(_g4_t_v102)) > _g4_s27 ? (84u + sizeof(_g4_t_v102)) : _g4_s27,
    _g4_s29 = (92u + sizeof(_g4_t_v103)) > _g4_s28 ? (92u + sizeof(_g4_t_v103)) : _g4_s28
  };
  alignas(16) uint8_t _g4_sf[_g4_s29];
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 8u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 8u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 8u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 8u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 8u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 8u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 8u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 12u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 12u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 12u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 12u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 12u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 12u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 12u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 16u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 20u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 24u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 28u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 32u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 36u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 44u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 48u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 52u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 60u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 64u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 76u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 80u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 84u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 92u);

  v2 = (uint32_t *)(sub_548500());
  v3 = sub_557AC0(1);
  if ( (uint8_t)v3 != 0 )
  {
    v3 = v2[42];
    if ( v3 != 0 )
    {
      v96 = (int (**)(int))(uintptr_t)(&off_20588A0);
      v93 = (int (**)(int))(uintptr_t)(&off_2058880);
      v97 = 1112098380;
      v4 = (uint32_t *)(sub_548500());
      v5 = sub_557AC0(1);
      v6 = 0;
      if ( v5 )
        v6 = v4[42];
      v98 = *(uint8_t *)(v6 + 88);
      sub_6E4640(a2, (int)(uintptr_t)(&v96));
      v94 = 1112100940;
      v75 = (uint32_t *)(sub_548500());
      v7 = sub_557AC0(1);
      v8 = 0;
      if ( v7 )
        v8 = v75[42];
      if ( *(uint32_t *)(v8 + 56) != 0 )
      {
        v81 = (uint32_t *)(sub_548500());
        v66 = sub_557AC0(1);
        v67 = 0;
        if ( v66 )
          v67 = v81[42];
        v95 = sub_502A00(v67);
      }
      else
      {
        v76 = (uint32_t *)(sub_548500());
        v9 = sub_557AC0(1);
        v10 = 0;
        if ( v9 )
          v10 = v76[42];
        v95 = sub_502A40(v10);
      }
      v99[0] = (uint32_t)(uintptr_t)(&off_2058880);
      v99[1] = 1112100946;
      v11 = (uint32_t *)(sub_548500());
      v12 = sub_557AC0(1);
      v13 = 0;
      if ( v12 )
        v13 = v11[42];
      if ( *(uint32_t *)(v13 + 60) != 0 )
      {
        v14 = (uint32_t *)(sub_548500());
        v15 = sub_557AC0(1);
        v16 = 0;
        if ( v15 )
          v16 = v14[42];
        v100 = sub_502A30(v16);
      }
      else
      {
        v68 = (uint32_t *)(sub_548500());
        v69 = sub_557AC0(1);
        v70 = 0;
        if ( v69 )
          v70 = v68[42];
        v100 = sub_502A50(v70);
        v71 = (uint32_t *)(sub_548500());
        v72 = sub_557AC0(1);
        v73 = 0;
        if ( v72 )
          v73 = v71[42];
        v95 = sub_502A40(v73);
      }
      sub_6E4640(a2, (int)(uintptr_t)(&v93));
      sub_6E4640(a2, (int)(uintptr_t)(v99));
      v94 = 1112101953;
      v77 = (uint32_t *)(sub_548500());
      v17 = sub_557AC0(1);
      v18 = 0;
      if ( v17 )
        v18 = v77[42];
      v95 = *(uint32_t *)(v18 + 312);
      sub_6E4640(a2, (int)(uintptr_t)(&v93));
      v94 = 1112101968;
      v78 = (uint32_t *)(sub_548500());
      v19 = sub_557AC0(1);
      v20 = 0;
      if ( v19 )
        v20 = v78[42];
      v95 = *(uint32_t *)(v20 + 116);
      sub_6E4640(a2, (int)(uintptr_t)(&v93));
      v94 = 1146442829;
      sub_548500();
      sub_557AC0(1);
      v95 = sub_5139F0();
      sub_6E4640(a2, (int)(uintptr_t)(&v93));
      v94 = 1296520265;
      v79 = (uint32_t *)(sub_548500());
      v21 = sub_557AC0(1);
      v22 = 0;
      if ( v21 )
        v22 = v79[42];
      v95 = *(uint32_t *)sub_515740(v22);
      sub_6E4640(a2, (int)(uintptr_t)(&v93));
      v97 = 1396854867;
      v80 = (uint32_t *)(sub_548500());
      v23 = sub_557AC0(1);
      v24 = 0;
      if ( v23 )
        v24 = v80[42];
      v98 = *(uint8_t *)(v24 + 356);
      sub_6E4640(a2, (int)(uintptr_t)(&v96));
      v94 = 1313556812;
      v25 = (uint32_t *)(sub_548500());
      v26 = sub_557AC0(1);
      v27 = 0;
      if ( v26 )
        v27 = v25[42];
      v95 = *(uint32_t *)(v27 + 332);
      sub_6E4640(a2, (int)(uintptr_t)(&v93));
      v94 = 1347111244;
      v28 = (uint32_t *)(sub_548500());
      v29 = sub_557AC0(1);
      v30 = 0;
      if ( v29 )
        v30 = v28[42];
      v95 = *(uint32_t *)(v30 + 336);
      sub_6E4640(a2, (int)(uintptr_t)(&v93));
      v31 = (uint32_t *)(sub_548500());
      v32 = sub_557AC0(1);
      v33 = 0;
      if ( v32 )
        v33 = v31[42];
      sub_515810(a1, v33);
      v94 = 1414746946;
      v34 = (uint32_t *)(sub_548500());
      v35 = sub_557AC0(1);
      v36 = 0;
      if ( v35 )
        v36 = v34[42];
      v95 = *(uint32_t *)(v36 + 352);
      sub_6E4640(a2, (int)(uintptr_t)(&v93));
      v94 = 1447383874;
      v37 = (uint32_t *)(sub_548500());
      v38 = sub_557AC0(1);
      v39 = 0;
      if ( v38 )
        v39 = v37[42];
      v95 = *(uint32_t *)(v39 + 344);
      sub_6E4640(a2, (int)(uintptr_t)(&v93));
      v94 = 1128616770;
      v40 = (uint32_t *)(sub_548500());
      v41 = sub_557AC0(1);
      v42 = 0;
      if ( v41 )
        v42 = v40[42];
      v95 = *(uint32_t *)(v42 + 340);
      sub_6E4640(a2, (int)(uintptr_t)(&v93));
      v94 = 1464619842;
      v43 = (uint32_t *)(sub_548500());
      v44 = sub_557AC0(1);
      v45 = 0;
      if ( v44 )
        v45 = v43[42];
      v95 = *(uint32_t *)(v45 + 348);
      sub_6E4640(a2, (int)(uintptr_t)(&v93));
      v101 = (int (**)(int))(uintptr_t)(&off_2058900);
      v102 = 1414284624;
      v103[0] = (uint32_t)(uintptr_t)(&dword_213B814);
      v46 = (uint32_t *)(sub_548500());
      v47 = sub_557AC0(1);
      v48 = 0;
      if ( v47 )
        v48 = v46[42];
      sub_516CE0((int)(uintptr_t)(v89), v48);
      g4_std::string::assign_str(v103, v89);
      g4_std::string::Destroy(v89);
      sub_6E4640(a2, (int)(uintptr_t)(&v101));
      v102 = 1414286419;
      v82 = (uint32_t *)(sub_548500());
      v49 = sub_557AC0(1);
      v50 = 0;
      if ( v49 )
        v50 = v82[42];
      sub_516B90((int)(uintptr_t)(v90), v50);
      g4_std::string::assign_str(v103, v90);
      g4_std::string::Destroy(v90);
      sub_6E4640(a2, (int)(uintptr_t)(&v101));
      v102 = 1313424203;
      v83 = (uint32_t *)(sub_548500());
      v51 = sub_557AC0(1);
      v52 = 0;
      if ( v51 )
        v52 = v83[42];
      g4_std::string::construct_copy(v91, v52 + 396);
      g4_std::string::assign_str(v103, v91);
      g4_std::string::Destroy(v91);
      sub_6E4640(a2, (int)(uintptr_t)(&v101));
      v94 = 1297041732;
      v84 = (uint32_t *)(sub_548500());
      v53 = sub_557AC0(1);
      v54 = 0;
      if ( v53 )
        v54 = v84[42];
      v95 = *(uint32_t *)(v54 + 404);
      sub_6E4640(a2, (int)(uintptr_t)(&v93));
      v94 = 1296127052;
      v85 = (uint32_t *)(sub_548500());
      v55 = sub_557AC0(1);
      v56 = 0;
      if ( v55 )
        v56 = v85[42];
      v95 = *(uint32_t *)(v56 + 368);
      sub_6E4640(a2, (int)(uintptr_t)(&v93));
      v94 = 1297371984;
      v86 = (uint32_t *)(sub_548500());
      v57 = sub_557AC0(1);
      v58 = 0;
      if ( v57 )
        v58 = v86[42];
      v95 = *(uint32_t *)(v58 + 80);
      sub_6E4640(a2, (int)(uintptr_t)(&v93));
      v94 = 1296453186;
      v87 = (uint32_t *)(sub_548500());
      v59 = sub_557AC0(1);
      v60 = 0;
      if ( v59 )
        v60 = v87[42];
      v95 = *(uint32_t *)(v60 + 408);
      sub_6E4640(a2, (int)(uintptr_t)(&v93));
      v94 = 1296782160;
      v88 = (uint32_t *)(sub_548500());
      v61 = sub_557AC0(1);
      v62 = 0;
      if ( v61 )
        v62 = v88[42];
      v95 = *(uint32_t *)(v62 + 372);
      sub_6E4640(a2, (int)(uintptr_t)(&v93));
      v102 = 1296386372;
      v63 = (uint32_t *)(sub_548500());
      v64 = sub_557AC0(1);
      v65 = 0;
      if ( v64 )
        v65 = v63[42];
      g4_std::string::construct_copy(v92, v65 + 376);
      g4_std::string::assign_str(v103, v92);
      g4_std::string::Destroy(v92);
      sub_6E4640(a2, (int)(uintptr_t)(&v101));
      v101 = (int (**)(int))(uintptr_t)(&off_2058900);
      g4_std::string::Destroy(v103);
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sub_6F31F0  (binary VA: 0x6f31f0)
// Original: sub_6F31F0
// ----------------------------------------------------------------------------
int sub_6F31F0(long double a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6f31f0)((uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_6F32A0  (binary VA: 0x6f32a0)
// Original: sub_6F32A0
// ----------------------------------------------------------------------------
int sub_6F32A0(long double a1, savemanager::SaveGameManager::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_6f32a0)((uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6F36B0  (binary VA: 0x6f36b0)
// Original: sub_6F36B0
// ----------------------------------------------------------------------------
bool sub_6F36B0(int a1)
{
  return (bool)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_6f36b0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6F5DF0  (binary VA: 0x6f5df0)
// Original: sub_6F5DF0
// ----------------------------------------------------------------------------
int sub_6F5DF0(int a1, char *a2)
{
  int v2;
  char *v3;
  char v4;
  char v5;
  bool v7;
  void *v8;
  int *v9;
  int *v10;
  int *v11;
  int *v12;
  int *v13;
  int v14;
  int v15;
  int **v16;
  int **v17;
  int **v18;
  void *v19;
  void *v20;
  void *v21;
  int *v22;
  char *v23;
  int *v24;
  size_t v25;
  uint32_t *v26;
  int v27;
  int *v28;
  int v29;
  void *v30;
  int v31;
  int *v32;
  int v33;
  uint32_t *v34;
  char v35;
  int *v36;
  int *v37;
  uint8_t *v38;
  void *v39;
  char v40;
  int v41;
  int v42;
  int *v43;
  void *v44;
  int v45;
  glf::Mutex::Self *v46;
  int *v47;
  int v48;
  int *v49;
  int v50;
  typedef float _g4_t_v51;
  typedef float _g4_t_v52;
  typedef float _g4_t_v53;
  typedef float _g4_t_v54;
  typedef float _g4_t_v55;
  typedef uint8_t _g4_t_v56;
  typedef int **_g4_t_v57;
  typedef int **_g4_t_v58;
  typedef int **_g4_t_v59;
  typedef uint8_t *_g4_t_v60;
  typedef char *_g4_t_v61;
  typedef uint32_t *_g4_t_v62;
  typedef glf::Mutex::Self *_g4_t_v63;
  typedef glf::Mutex::Self *_g4_t_v64;
  typedef glf::Mutex::Self *_g4_t_v65;
  typedef g4_cxa_guard_t *_g4_t_v66;
  typedef glf::Mutex::Self *_g4_t_v67;
  typedef bool _g4_t_v68;
  typedef char *_g4_t_s;
  typedef int _g4_t_v70;
  typedef int _g4_t_v71;
  typedef int _g4_t_v72;
  typedef char _g4_t_v73[4];
  typedef char *_g4_t_v74;
  typedef uint32_t _g4_t_v75[4];
  typedef int (**_g4_t_v76)(int);
  typedef int _g4_t_v77;
  typedef int _g4_t_v78;
  typedef int (**_g4_t_v79)(int);
  typedef int _g4_t_v80;
  typedef char _g4_t_v81;
  typedef uint32_t _g4_t_v82[4];
  typedef int (**_g4_t_v83)(int);
  typedef int _g4_t_v84;
  typedef int _g4_t_v85;
  typedef int (**_g4_t_v86)(int);
  typedef int _g4_t_v87;
  typedef char _g4_t_v88[4];
  typedef int _g4_t_v89;
  typedef uint32_t _g4_t_v90[4];
  typedef uint32_t _g4_t_v91[4];
  typedef uint32_t _g4_t_v92[3];
  typedef char _g4_t_v93;
  typedef uint32_t _g4_t_v94[3];
  typedef char _g4_t_v95;
  typedef int (**_g4_t_v96)(int);
  typedef int _g4_t_v97;
  typedef int *_g4_t_v98;
  typedef int (**_g4_t_v99)(int);
  typedef int _g4_t_v100;
  typedef int _g4_t_v101;
  typedef uint32_t _g4_t_v102[3];
  typedef char _g4_t_v103;
  typedef int (**_g4_t_v104)(int);
  typedef int _g4_t_v105;
  typedef int _g4_t_v106;
  typedef int _g4_t_v107;
  typedef uint32_t _g4_t_v108[8];
  typedef int _g4_t_v109[16];
  typedef uint32_t _g4_t_v110[38];
  enum : size_t {
    _g4_s0 = 640u,
    _g4_s1 = (0u + sizeof(_g4_t_v51)) > _g4_s0 ? (0u + sizeof(_g4_t_v51)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v52)) > _g4_s1 ? (0u + sizeof(_g4_t_v52)) : _g4_s1,
    _g4_s3 = (0u + sizeof(_g4_t_v53)) > _g4_s2 ? (0u + sizeof(_g4_t_v53)) : _g4_s2,
    _g4_s4 = (0u + sizeof(_g4_t_v54)) > _g4_s3 ? (0u + sizeof(_g4_t_v54)) : _g4_s3,
    _g4_s5 = (0u + sizeof(_g4_t_v55)) > _g4_s4 ? (0u + sizeof(_g4_t_v55)) : _g4_s4,
    _g4_s6 = (4u + sizeof(_g4_t_v56)) > _g4_s5 ? (4u + sizeof(_g4_t_v56)) : _g4_s5,
    _g4_s7 = (4u + sizeof(_g4_t_v57)) > _g4_s6 ? (4u + sizeof(_g4_t_v57)) : _g4_s6,
    _g4_s8 = (4u + sizeof(_g4_t_v58)) > _g4_s7 ? (4u + sizeof(_g4_t_v58)) : _g4_s7,
    _g4_s9 = (4u + sizeof(_g4_t_v59)) > _g4_s8 ? (4u + sizeof(_g4_t_v59)) : _g4_s8,
    _g4_s10 = (4u + sizeof(_g4_t_v60)) > _g4_s9 ? (4u + sizeof(_g4_t_v60)) : _g4_s9,
    _g4_s11 = (4u + sizeof(_g4_t_v61)) > _g4_s10 ? (4u + sizeof(_g4_t_v61)) : _g4_s10,
    _g4_s12 = (4u + sizeof(_g4_t_v62)) > _g4_s11 ? (4u + sizeof(_g4_t_v62)) : _g4_s11,
    _g4_s13 = (8u + sizeof(_g4_t_v63)) > _g4_s12 ? (8u + sizeof(_g4_t_v63)) : _g4_s12,
    _g4_s14 = (8u + sizeof(_g4_t_v64)) > _g4_s13 ? (8u + sizeof(_g4_t_v64)) : _g4_s13,
    _g4_s15 = (8u + sizeof(_g4_t_v65)) > _g4_s14 ? (8u + sizeof(_g4_t_v65)) : _g4_s14,
    _g4_s16 = (24u + sizeof(_g4_t_v66)) > _g4_s15 ? (24u + sizeof(_g4_t_v66)) : _g4_s15,
    _g4_s17 = (36u + sizeof(_g4_t_v67)) > _g4_s16 ? (36u + sizeof(_g4_t_v67)) : _g4_s16,
    _g4_s18 = (40u + sizeof(_g4_t_v68)) > _g4_s17 ? (40u + sizeof(_g4_t_v68)) : _g4_s17,
    _g4_s19 = (56u + sizeof(_g4_t_s)) > _g4_s18 ? (56u + sizeof(_g4_t_s)) : _g4_s18,
    _g4_s20 = (60u + sizeof(_g4_t_v70)) > _g4_s19 ? (60u + sizeof(_g4_t_v70)) : _g4_s19,
    _g4_s21 = (64u + sizeof(_g4_t_v71)) > _g4_s20 ? (64u + sizeof(_g4_t_v71)) : _g4_s20,
    _g4_s22 = (68u + sizeof(_g4_t_v72)) > _g4_s21 ? (68u + sizeof(_g4_t_v72)) : _g4_s21,
    _g4_s23 = (72u + sizeof(_g4_t_v73)) > _g4_s22 ? (72u + sizeof(_g4_t_v73)) : _g4_s22,
    _g4_s24 = (76u + sizeof(_g4_t_v74)) > _g4_s23 ? (76u + sizeof(_g4_t_v74)) : _g4_s23,
    _g4_s25 = (80u + sizeof(_g4_t_v75)) > _g4_s24 ? (80u + sizeof(_g4_t_v75)) : _g4_s24,
    _g4_s26 = (96u + sizeof(_g4_t_v76)) > _g4_s25 ? (96u + sizeof(_g4_t_v76)) : _g4_s25,
    _g4_s27 = (100u + sizeof(_g4_t_v77)) > _g4_s26 ? (100u + sizeof(_g4_t_v77)) : _g4_s26,
    _g4_s28 = (108u + sizeof(_g4_t_v78)) > _g4_s27 ? (108u + sizeof(_g4_t_v78)) : _g4_s27,
    _g4_s29 = (112u + sizeof(_g4_t_v79)) > _g4_s28 ? (112u + sizeof(_g4_t_v79)) : _g4_s28,
    _g4_s30 = (116u + sizeof(_g4_t_v80)) > _g4_s29 ? (116u + sizeof(_g4_t_v80)) : _g4_s29,
    _g4_s31 = (124u + sizeof(_g4_t_v81)) > _g4_s30 ? (124u + sizeof(_g4_t_v81)) : _g4_s30,
    _g4_s32 = (128u + sizeof(_g4_t_v82)) > _g4_s31 ? (128u + sizeof(_g4_t_v82)) : _g4_s31,
    _g4_s33 = (144u + sizeof(_g4_t_v83)) > _g4_s32 ? (144u + sizeof(_g4_t_v83)) : _g4_s32,
    _g4_s34 = (148u + sizeof(_g4_t_v84)) > _g4_s33 ? (148u + sizeof(_g4_t_v84)) : _g4_s33,
    _g4_s35 = (156u + sizeof(_g4_t_v85)) > _g4_s34 ? (156u + sizeof(_g4_t_v85)) : _g4_s34,
    _g4_s36 = (160u + sizeof(_g4_t_v86)) > _g4_s35 ? (160u + sizeof(_g4_t_v86)) : _g4_s35,
    _g4_s37 = (164u + sizeof(_g4_t_v87)) > _g4_s36 ? (164u + sizeof(_g4_t_v87)) : _g4_s36,
    _g4_s38 = (168u + sizeof(_g4_t_v88)) > _g4_s37 ? (168u + sizeof(_g4_t_v88)) : _g4_s37,
    _g4_s39 = (172u + sizeof(_g4_t_v89)) > _g4_s38 ? (172u + sizeof(_g4_t_v89)) : _g4_s38,
    _g4_s40 = (176u + sizeof(_g4_t_v90)) > _g4_s39 ? (176u + sizeof(_g4_t_v90)) : _g4_s39,
    _g4_s41 = (192u + sizeof(_g4_t_v91)) > _g4_s40 ? (192u + sizeof(_g4_t_v91)) : _g4_s40,
    _g4_s42 = (208u + sizeof(_g4_t_v92)) > _g4_s41 ? (208u + sizeof(_g4_t_v92)) : _g4_s41,
    _g4_s43 = (220u + sizeof(_g4_t_v93)) > _g4_s42 ? (220u + sizeof(_g4_t_v93)) : _g4_s42,
    _g4_s44 = (224u + sizeof(_g4_t_v94)) > _g4_s43 ? (224u + sizeof(_g4_t_v94)) : _g4_s43,
    _g4_s45 = (236u + sizeof(_g4_t_v95)) > _g4_s44 ? (236u + sizeof(_g4_t_v95)) : _g4_s44,
    _g4_s46 = (240u + sizeof(_g4_t_v96)) > _g4_s45 ? (240u + sizeof(_g4_t_v96)) : _g4_s45,
    _g4_s47 = (244u + sizeof(_g4_t_v97)) > _g4_s46 ? (244u + sizeof(_g4_t_v97)) : _g4_s46,
    _g4_s48 = (252u + sizeof(_g4_t_v98)) > _g4_s47 ? (252u + sizeof(_g4_t_v98)) : _g4_s47,
    _g4_s49 = (256u + sizeof(_g4_t_v99)) > _g4_s48 ? (256u + sizeof(_g4_t_v99)) : _g4_s48,
    _g4_s50 = (260u + sizeof(_g4_t_v100)) > _g4_s49 ? (260u + sizeof(_g4_t_v100)) : _g4_s49,
    _g4_s51 = (268u + sizeof(_g4_t_v101)) > _g4_s50 ? (268u + sizeof(_g4_t_v101)) : _g4_s50,
    _g4_s52 = (272u + sizeof(_g4_t_v102)) > _g4_s51 ? (272u + sizeof(_g4_t_v102)) : _g4_s51,
    _g4_s53 = (284u + sizeof(_g4_t_v103)) > _g4_s52 ? (284u + sizeof(_g4_t_v103)) : _g4_s52,
    _g4_s54 = (288u + sizeof(_g4_t_v104)) > _g4_s53 ? (288u + sizeof(_g4_t_v104)) : _g4_s53,
    _g4_s55 = (292u + sizeof(_g4_t_v105)) > _g4_s54 ? (292u + sizeof(_g4_t_v105)) : _g4_s54,
    _g4_s56 = (300u + sizeof(_g4_t_v106)) > _g4_s55 ? (300u + sizeof(_g4_t_v106)) : _g4_s55,
    _g4_s57 = (304u + sizeof(_g4_t_v107)) > _g4_s56 ? (304u + sizeof(_g4_t_v107)) : _g4_s56,
    _g4_s58 = (320u + sizeof(_g4_t_v108)) > _g4_s57 ? (320u + sizeof(_g4_t_v108)) : _g4_s57,
    _g4_s59 = (352u + sizeof(_g4_t_v109)) > _g4_s58 ? (352u + sizeof(_g4_t_v109)) : _g4_s58,
    _g4_s60 = (416u + sizeof(_g4_t_v110)) > _g4_s59 ? (416u + sizeof(_g4_t_v110)) : _g4_s59
  };
  alignas(16) uint8_t _g4_sf[_g4_s60];
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 0u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 0u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 0u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 0u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 0u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 4u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 4u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 4u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 4u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 4u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 4u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 4u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 8u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 8u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 8u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 24u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 36u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 40u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 56u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 60u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 64u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 68u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 72u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 76u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 80u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 96u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 100u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 108u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 112u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 116u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 124u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 128u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 144u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 148u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 156u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 160u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 164u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 168u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 172u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 176u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 192u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 208u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 220u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 224u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 236u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 240u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 244u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 252u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 256u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 260u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 268u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 272u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 284u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 288u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 292u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 300u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 304u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 320u);
  _g4_t_v109 &v109 = *reinterpret_cast<_g4_t_v109 *>(_g4_sf + 352u);
  _g4_t_v110 &v110 = *reinterpret_cast<_g4_t_v110 *>(_g4_sf + 416u);

  v110[34] = (uint32_t)(uintptr_t)(&a1);
  v2 = a1;
  v3 = a2;
  v67 = (glf::Mutex::Self *)(a1 + 8);
  glf::Mutex::Lock((glf::Mutex::Self *)(a1 + 8));
  if ( byte_20BAED4 != 0 )
  {
    v86 = (int (**)(int))(uintptr_t)(&off_2058980);
    byte_20BAED4 = 0;
    v87 = 0;
    glf::Mutex::Construct(v88, 0);
    sub_6F36B0((int)(uintptr_t)(&v86));
    v86 = (int (**)(int))(uintptr_t)(&off_2058980);
    glf::Mutex::Destroy((glf::Mutex::Self *)v88);
    v86 = (int (**)(int))(uintptr_t)(&off_2058850);
  }
  sub_C223C0((int)(uintptr_t)(v109), v3, 178);
  v4 = sub_C22150(v109);
  v5 = 0;
  if ( v4 != 0 )
  {
    sub_C21360(v75, v109, 0);
    v7 = byte_20D4980 == 0;
    *(uint32_t *)(v2 + 4) = (uint32_t)(uintptr_t)(v75);
    v76 = (int (**)(int))(uintptr_t)(&off_2058880);
    v79 = (int (**)(int))(uintptr_t)(&off_20588A0);
    v104 = (int (**)(int))(uintptr_t)(&off_20588E0);
    v96 = (int (**)(int))(uintptr_t)(&off_20588C0);
    if ( v7 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
    {
      sub_82DAB0(&dword_20D49A0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
      __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
    }
    v77 = -1;
    v8 = sub_548500();
    sub_557FB0((int)(uintptr_t)(&s), (int)(uintptr_t)(v8));
    v72 = 0;
    v71 = 0;
    v70 = 0;
    sscanf(s, "%d.%d.%d", &v70, &v71, &v72);
    v78 = v72 | (v71 << 8) | (v70 << 16);
    sub_6E4640(v2, (int)(uintptr_t)(&v76));
    v77 = 0;
    v78 = *(uint32_t *)(*(uint32_t *)(dword_20DDDC0 + 864) + 28);
    sub_6E4640(v2, (int)(uintptr_t)(&v76));
    v77 = 1;
    if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
    {
      sub_ADB4E0(&dword_20D4AC0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
      __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
    }
    v9 = nullptr;
    if ( byte_20D4AC4 == 0 )
      v9 = (int *)(&dword_20D4AC0);
    v51 = sub_AB1010((int)(uintptr_t)(v9));
    v78 = (int)(float)(v51 * 100.0);
    sub_6E4640(v2, (int)(uintptr_t)(&v76));
    v77 = 2;
    if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
    {
      sub_ADB4E0(&dword_20D4AC0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
      __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
    }
    v10 = nullptr;
    if ( byte_20D4AC4 == 0 )
      v10 = (int *)(&dword_20D4AC0);
    v52 = sub_AB0FD0((int)(uintptr_t)(v10), "g_sfx");
    v78 = (int)(float)(v52 * 100.0);
    sub_6E4640(v2, (int)(uintptr_t)(&v76));
    v77 = 3;
    if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
    {
      sub_ADB4E0(&dword_20D4AC0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
      __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
    }
    v11 = nullptr;
    if ( byte_20D4AC4 == 0 )
      v11 = (int *)(&dword_20D4AC0);
    v53 = sub_AB0FD0((int)(uintptr_t)(v11), "g_voice");
    v78 = (int)(float)(v53 * 100.0);
    sub_6E4640(v2, (int)(uintptr_t)(&v76));
    v77 = 4;
    if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
    {
      sub_ADB4E0(&dword_20D4AC0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
      __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
    }
    v12 = nullptr;
    if ( byte_20D4AC4 == 0 )
      v12 = (int *)(&dword_20D4AC0);
    v54 = sub_AB0FD0((int)(uintptr_t)(v12), "g_music");
    v78 = (int)(float)(v54 * 100.0);
    sub_6E4640(v2, (int)(uintptr_t)(&v76));
    v77 = 5;
    if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
    {
      sub_ADB4E0(&dword_20D4AC0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
      __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
    }
    v13 = nullptr;
    if ( byte_20D4AC4 == 0 )
      v13 = (int *)(&dword_20D4AC0);
    v55 = sub_AB0FD0((int)(uintptr_t)(v13), "g_music_radio");
    v78 = (int)(float)(v55 * 100.0);
    sub_6E4640(v2, (int)(uintptr_t)(&v76));
    v105 = 6;
    v14 = *(uint8_t *)(dword_20DDDC0 + 921);
    v106 = *(uint8_t *)(dword_20DDDC0 + 922);
    v107 = v14;
    sub_6E4640(v2, (int)(uintptr_t)(&v104));
    v105 = 7;
    v15 = *(uint8_t *)(dword_20DDDC0 + 936);
    v106 = *(uint8_t *)(dword_20DDDC0 + 937);
    v107 = v15;
    sub_6E4640(v2, (int)(uintptr_t)(&v104));
    if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
    {
      sub_7D7730(&unk_20D2D60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
      __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
    }
    v16 = nullptr;
    v77 = 8;
    if ( byte_20D2D64 == 0 )
      v16 = (int **)&unk_20D2D60;
    v57 = v16;
    v78 = *v16[9];
    sub_6E4640(v2, (int)(uintptr_t)(&v76));
    v78 = v57[9][1];
    sub_6E4640(v2, (int)(uintptr_t)(&v76));
    v78 = v57[9][2];
    sub_6E4640(v2, (int)(uintptr_t)(&v76));
    v78 = v57[9][3];
    sub_6E4640(v2, (int)(uintptr_t)(&v76));
    v78 = v57[9][4];
    sub_6E4640(v2, (int)(uintptr_t)(&v76));
    v17 = v57;
    v80 = 9;
    v68 = false;
    if ( *((uint8_t *)v57 + 48) != 0 && *(uint8_t *)(dword_20D90F0 + 540 * dword_20BAD70 + 414) != 0 )
    {
      v40 = sub_B9DD10(dword_20DDDC0);
      v17 = v57;
      v68 = v40 != 0;
    }
    v58 = v17;
    v81 = v68;
    sub_6E4640(v2, (int)(uintptr_t)(&v79));
    v80 = 10;
    v81 = *((uint8_t *)v58 + 49);
    sub_6E4640(v2, (int)(uintptr_t)(&v79));
    v80 = 11;
    v81 = *((uint8_t *)v58 + 50);
    sub_6E4640(v2, (int)(uintptr_t)(&v79));
    v80 = 30;
    v18 = v58;
    if ( byte_20D13A8 == 0 )
    {
      v42 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8);
      v18 = v58;
      if ( v42 != 0 )
      {
        sub_52A480((int)(uintptr_t)(&unk_20D13C0));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
        __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
        v18 = v58;
      }
    }
    v19 = nullptr;
    v59 = v18;
    if ( byte_20D13C4 == 0 )
      v19 = &unk_20D13C0;
    v81 = sub_500D40((int)(uintptr_t)(v19));
    sub_6E4640(v2, (int)(uintptr_t)(&v79));
    v80 = 12;
    v81 = *((uint8_t *)v59 + 51);
    sub_6E4640(v2, (int)(uintptr_t)(&v79));
    v97 = 13;
    v98 = v59[10];
    sub_6E4640(v2, (int)(uintptr_t)(&v96));
    v97 = 14;
    v98 = v59[11];
    sub_6E4640(v2, (int)(uintptr_t)(&v96));
    v82[0] = (uint32_t)(uintptr_t)(&off_2058880);
    v82[1] = 17;
    v82[3] = (uint32_t)(uintptr_t)((*(uint32_t *)unk_20C15B8));
    sub_6E4640(v2, (int)(uintptr_t)(v82));
    v100 = 16;
    v99 = (int (**)(int))(uintptr_t)(&off_2058900);
    v101 = (int)(uintptr_t)(&dword_213B814);
    g4_std_compat::string_assign((int)(uintptr_t)(&v101), v110, strlen((const char *)v110));
    sub_6E4640(v2, (int)(uintptr_t)(&v99));
    v80 = 19;
    v20 = sub_548500();
    v81 = sub_558850((int)(uintptr_t)(v20));
    sub_6E4640(v2, (int)(uintptr_t)(&v79));
    v80 = 18;
    if ( byte_20D13A8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
    {
      sub_52A480((int)(uintptr_t)(&unk_20D13C0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
      __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
    }
    v21 = nullptr;
    if ( byte_20D13C4 == 0 )
      v21 = &unk_20D13C0;
    v81 = sub_4FB000((int)(uintptr_t)(v21), 4);
    sub_6E4640(v2, (int)(uintptr_t)(&v79));
    if ( byte_20D41C8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D41C8) != 0 )
    {
      sub_7B32E0(&dword_20D41E0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D41C8);
      __cxa_atexit((void (*)(void *))sub_59C730, &dword_20D41E0, &unk_20D1280);
    }
    v22 = nullptr;
    if ( byte_20D41E4 == 0 )
      v22 = (int *)(&dword_20D41E0);
    v83 = (int (**)(int))(uintptr_t)(&off_2058880);
    v84 = 20;
    v60 = (uint8_t *)v22;
    v85 = *((uint8_t *)v22 + 40);
    sub_6E4640(v2, (int)(uintptr_t)(&v83));
    v84 = 21;
    v85 = v60[41];
    sub_6E4640(v2, (int)(uintptr_t)(&v83));
    v84 = 22;
    v85 = v60[42];
    sub_6E4640(v2, (int)(uintptr_t)(&v83));
    v84 = 42;
    v85 = v60[43];
    sub_6E4640(v2, (int)(uintptr_t)(&v83));
    v100 = 24;
    if ( byte_20D2560 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2560) != 0 )
    {
      sub_56E5D0((int)(uintptr_t)(&unk_20D2580));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2560);
      __cxa_atexit((void (*)(void *))sub_57A380, &unk_20D2580, &unk_20D1280);
    }
    v23 = nullptr;
    if ( byte_20D2584 == 0 )
      v23 = (char *)&unk_20D2580;
    g4_std::string::construct_copy(v73, v23 + 516);
    g4_std::string::assign_str(&v101, v73);
    g4_std::string::Destroy(v73);
    sub_6E4640(v2, (int)(uintptr_t)(&v99));
    v86 = (int (**)(int))(uintptr_t)(&off_2058900);
    v87 = 39;
    v89 = (int)(uintptr_t)(&dword_213B814);
    if ( byte_20D3290 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3290) != 0 )
    {
      sub_564440((int)(uintptr_t)(&dword_20D32A0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3290);
      __cxa_atexit((void (*)(void *))sub_574C60, &dword_20D32A0, &unk_20D1280);
    }
    v24 = nullptr;
    if ( byte_20D32A4 == 0 )
      v24 = (int *)(&dword_20D32A0);
    g4_std::string::construct_copy(&v74, v24 + 10);
    v61 = v74;
    v25 = strlen(v74);
    g4_std_compat::string_assign((int)(uintptr_t)(&v89), v61, v25);
    g4_std::string::Destroy(&v74);
    sub_6E4640(v2, (int)(uintptr_t)(&v86));
    v86 = (int (**)(int))(uintptr_t)(&off_2058900);
    g4_std::string::Destroy(&v89);
    v108[0] = (uint32_t)(uintptr_t)(&off_20588E0);
    v86 = (int (**)(int))(uintptr_t)(&off_2058860);
    v108[1] = 23;
    if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
    {
      sub_7D7730(&unk_20D2D60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
      __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
    }
    v26 = nullptr;
    if ( byte_20D2D64 == 0 )
      v26 = (uint32_t *)(&unk_20D2D60);
    v27 = v26[16];
    if ( v27 < 0 )
    {
      if ( byte_20D12E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
      {
        sub_A3F880(&dword_20D1300);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
        __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
      }
      v43 = nullptr;
      if ( byte_20D1304 == 0 )
        v43 = (int *)(&dword_20D1300);
      v66 = (g4_cxa_guard_t *)sub_A41350(v43);
      if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
      {
        sub_7D7730(&unk_20D2D60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
        __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
      }
      v44 = nullptr;
      if ( byte_20D2D64 == 0 )
        v44 = &unk_20D2D60;
      v45 = sub_795910(v44);
      v46 = (glf::Mutex::Self *)((char *)v66 + v45);
      if ( byte_20D12E0 == 0 )
      {
        v65 = (glf::Mutex::Self *)((char *)v66 + v45);
        v50 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0);
        v46 = v65;
        if ( v50 != 0 )
        {
          sub_A3F880(&dword_20D1300);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
          __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
          v46 = v65;
        }
      }
      v47 = nullptr;
      if ( byte_20D1304 == 0 )
        v47 = (int *)(&dword_20D1300);
      v29 = sub_A409A0(v47, v46);
    }
    else
    {
      if ( byte_20D12E0 == 0 )
      {
        v64 = (glf::Mutex::Self *)v26[16];
        v48 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0);
        v27 = (int)(uintptr_t)(v64);
        if ( v48 != 0 )
        {
          sub_A3F880(&dword_20D1300);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
          __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
          v27 = (int)(uintptr_t)(v64);
        }
      }
      v28 = nullptr;
      if ( byte_20D1304 == 0 )
        v28 = (int *)(&dword_20D1300);
      v29 = sub_A40A80(v28, v27);
      if ( v29 <= 0 )
        goto LABEL_49;
    }
    v108[3] = v29;
LABEL_49:
    if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
    {
      sub_7D7730(&unk_20D2D60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
      __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
    }
    v30 = nullptr;
    if ( byte_20D2D64 == 0 )
      v30 = &unk_20D2D60;
    v31 = sub_795930(v30);
    if ( v31 <= 0 )
    {
      if ( byte_20D12E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
      {
        sub_A3F880(&dword_20D1300);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
        __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
      }
      v49 = nullptr;
      if ( byte_20D1304 == 0 )
        v49 = (int *)(&dword_20D1300);
      v31 = sub_A41350(v49);
    }
    if ( byte_20D12E0 == 0 )
    {
      v63 = (glf::Mutex::Self *)v31;
      v41 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0);
      v31 = (int)(uintptr_t)(v63);
      if ( v41 != 0 )
      {
        sub_A3F880(&dword_20D1300);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
        __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
        v31 = (int)(uintptr_t)(v63);
      }
    }
    v32 = nullptr;
    if ( byte_20D1304 == 0 )
      v32 = (int *)(&dword_20D1300);
    v108[4] = sub_A409A0(v32, v31);
    sub_6E4640(v2, (int)(uintptr_t)(v108));
    v90[1] = 33;
    v90[0] = (uint32_t)(uintptr_t)(&off_2058880);
    v90[3] = *(uint32_t *)(sub_8FA980() + 28);
    sub_6E4640(v2, (int)(uintptr_t)(v90));
    v91[0] = (uint32_t)(uintptr_t)(&off_2058880);
    v91[3] = dword_20BAED0;
    v91[1] = 29;
    sub_6E4640(v2, (int)(uintptr_t)(v91));
    v33 = sub_5BC940();
    v34 = (uint32_t *)v33;
    if ( v33 != 0 )
    {
      v35 = *(uint8_t *)(v33 + 18);
      v62 = v34;
      v80 = 35;
      v81 = v35;
      sub_6E4640(v2, (int)(uintptr_t)(&v79));
      v77 = 36;
      v78 = v62[6];
      sub_6E4640(v2, (int)(uintptr_t)(&v76));
    }
    v92[0] = (uint32_t)(uintptr_t)(&off_20588A0);
    v92[1] = 37;
    if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
    {
      sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
      __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
    }
    v36 = nullptr;
    if ( byte_20D33E4 == 0 )
      v36 = (int *)(&dword_20D33E0);
    v93 = *((uint8_t *)v36 + 200);
    sub_6E4640(v2, (int)(uintptr_t)(v92));
    v94[0] = (uint32_t)(uintptr_t)(&off_20588A0);
    v94[1] = 38;
    if ( byte_20D33C0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D33C0) != 0 )
    {
      sub_55B1B0((int)(uintptr_t)(&dword_20D33E0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D33C0);
      __cxa_atexit((void (*)(void *))sub_5785F0, &dword_20D33E0, &unk_20D1280);
    }
    v37 = nullptr;
    if ( byte_20D33E4 == 0 )
      v37 = (int *)(&dword_20D33E0);
    v95 = *((uint8_t *)v37 + 201);
    sub_6E4640(v2, (int)(uintptr_t)(v94));
    v102[0] = (uint32_t)(uintptr_t)(&off_20588A0);
    v102[1] = 40;
    if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
    {
      sub_7D7730(&unk_20D2D60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
      __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
    }
    v38 = nullptr;
    if ( byte_20D2D64 == 0 )
      v38 = (uint8_t *)(&unk_20D2D60);
    v103 = v38[34];
    sub_6E4640(v2, (int)(uintptr_t)(v102));
    v80 = 41;
    if ( byte_20D13A8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
    {
      sub_52A480((int)(uintptr_t)(&unk_20D13C0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
      __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
    }
    v39 = nullptr;
    if ( byte_20D13C4 == 0 )
      v39 = &unk_20D13C0;
    v81 = sub_4FB000((int)(uintptr_t)(v39), 16);
    sub_6E4640(v2, (int)(uintptr_t)(&v79));
    v77 = 2989;
    sub_6E4640(v2, (int)(uintptr_t)(&v76));
    *(uint32_t *)(v2 + 4) = 0;
    sub_C21EB0(v109);
    v102[0] = (uint32_t)(uintptr_t)(&off_2058860);
    v94[0] = (uint32_t)(uintptr_t)(&off_2058860);
    v92[0] = (uint32_t)(uintptr_t)(&off_2058860);
    v91[0] = (uint32_t)(uintptr_t)(&off_2058860);
    v90[0] = (uint32_t)(uintptr_t)(&off_2058860);
    v108[0] = (uint32_t)(uintptr_t)(&off_2058860);
    v83 = (int (**)(int))(uintptr_t)(&off_2058860);
    v99 = (int (**)(int))(uintptr_t)(&off_2058900);
    g4_std::string::Destroy(&v101);
    v99 = (int (**)(int))(uintptr_t)(&off_2058860);
    v82[0] = (uint32_t)(uintptr_t)(&off_2058860);
    g4_std::string::Destroy(&s);
    v96 = (int (**)(int))(uintptr_t)(&off_2058860);
    v104 = (int (**)(int))(uintptr_t)(&off_2058860);
    v79 = (int (**)(int))(uintptr_t)(&off_2058860);
    v76 = (int (**)(int))(uintptr_t)(&off_2058860);
    v75[0] = (uint32_t)(uintptr_t)(&off_206B7E8);
    v5 = 1;
  }
  v56 = v5;
  sub_C21F30((int)(uintptr_t)(v109));
  glf::Mutex::Unlock(v67);
  return v56;
}

// ----------------------------------------------------------------------------
// Function: sub_6F77C0  (binary VA: 0x6f77c0)
// Original: sub_6F77C0
// ----------------------------------------------------------------------------
int sub_6F77C0(int a1, char a2)
{
  int v2;
  bool v4;
  uint8_t *v5;
  int v6;
  int v7;
  char *v8;
  int v9;
  int v10;
  uint8_t *v11;
  int v12;
  uint8_t *v13;
  int v14;
  int *v15;
  int v16;
  void *v17;
  int v18;
  int v19;
  int *v20;
  int v21;
  void *v22;
  int v23;
  int v24;
  uint32_t *v25;
  int v26;
  uint32_t *v27;
  int v28;
  void *v29;
  int v30;
  uint8_t *v31;
  int v32;
  uint8_t *v33;
  int v34;
  int *v35;
  int (***v36)(int);
  bool v37;
  bool v38;
  int v39;
  int *v40;
  int v41;
  int *v42;
  char *v43;
  int v44;
  int v45;
  int v46;
  int v47;
  int v48;
  int v49;
  int v50;
  int v51;
  int v52;
  int v53;
  int v54;
  int v55;
  int v56;
  int v57;
  int v58;
  int v59;
  typedef uint8_t _g4_t_v60;
  typedef uint8_t _g4_t_v61;
  typedef uint8_t _g4_t_v62;
  typedef uint8_t _g4_t_v63;
  typedef uint8_t _g4_t_v64;
  typedef uint8_t _g4_t_v65;
  typedef bool _g4_t_v66;
  typedef bool _g4_t_v67;
  typedef uint8_t _g4_t_v68;
  typedef uint8_t _g4_t_v69;
  typedef uint8_t _g4_t_v70;
  typedef uint8_t _g4_t_v71;
  typedef uint8_t _g4_t_v72;
  typedef uint8_t _g4_t_v73;
  typedef uint8_t _g4_t_v74;
  typedef char _g4_t_v75;
  typedef uint8_t _g4_t_v76;
  typedef uint8_t _g4_t_v77;
  typedef uint8_t _g4_t_v78;
  typedef char _g4_t_v79;
  typedef char _g4_t_v80;
  typedef uint8_t _g4_t_v81;
  typedef bool _g4_t_v82;
  typedef char _g4_t_v83;
  typedef char _g4_t_v84;
  typedef int _g4_t_v85;
  typedef bool _g4_t_v86;
  typedef int _g4_t_v87;
  typedef uint32_t *_g4_t_v88;
  typedef uint8_t *_g4_t_v89;
  typedef char _g4_t_v90;
  typedef char _g4_t_v91;
  typedef uint8_t _g4_t_v92;
  typedef char _g4_t_v93;
  typedef int (**_g4_t_v94)(int);
  typedef int _g4_t_v95;
  typedef int (**_g4_t_v96)(int);
  typedef int (**_g4_t_v97)(int);
  typedef uint32_t *_g4_t_v98;
  typedef uint32_t _g4_t_v99[3];
  typedef uint32_t *_g4_t_v100;
  typedef uint32_t _g4_t_v101[4];
  typedef int _g4_t_v102[19];
  enum : size_t {
    _g4_s0 = 256u,
    _g4_s1 = (12u + sizeof(_g4_t_v60)) > _g4_s0 ? (12u + sizeof(_g4_t_v60)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v61)) > _g4_s1 ? (12u + sizeof(_g4_t_v61)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v62)) > _g4_s2 ? (12u + sizeof(_g4_t_v62)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v63)) > _g4_s3 ? (12u + sizeof(_g4_t_v63)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v64)) > _g4_s4 ? (12u + sizeof(_g4_t_v64)) : _g4_s4,
    _g4_s6 = (12u + sizeof(_g4_t_v65)) > _g4_s5 ? (12u + sizeof(_g4_t_v65)) : _g4_s5,
    _g4_s7 = (12u + sizeof(_g4_t_v66)) > _g4_s6 ? (12u + sizeof(_g4_t_v66)) : _g4_s6,
    _g4_s8 = (12u + sizeof(_g4_t_v67)) > _g4_s7 ? (12u + sizeof(_g4_t_v67)) : _g4_s7,
    _g4_s9 = (12u + sizeof(_g4_t_v68)) > _g4_s8 ? (12u + sizeof(_g4_t_v68)) : _g4_s8,
    _g4_s10 = (12u + sizeof(_g4_t_v69)) > _g4_s9 ? (12u + sizeof(_g4_t_v69)) : _g4_s9,
    _g4_s11 = (12u + sizeof(_g4_t_v70)) > _g4_s10 ? (12u + sizeof(_g4_t_v70)) : _g4_s10,
    _g4_s12 = (12u + sizeof(_g4_t_v71)) > _g4_s11 ? (12u + sizeof(_g4_t_v71)) : _g4_s11,
    _g4_s13 = (12u + sizeof(_g4_t_v72)) > _g4_s12 ? (12u + sizeof(_g4_t_v72)) : _g4_s12,
    _g4_s14 = (12u + sizeof(_g4_t_v73)) > _g4_s13 ? (12u + sizeof(_g4_t_v73)) : _g4_s13,
    _g4_s15 = (12u + sizeof(_g4_t_v74)) > _g4_s14 ? (12u + sizeof(_g4_t_v74)) : _g4_s14,
    _g4_s16 = (12u + sizeof(_g4_t_v75)) > _g4_s15 ? (12u + sizeof(_g4_t_v75)) : _g4_s15,
    _g4_s17 = (12u + sizeof(_g4_t_v76)) > _g4_s16 ? (12u + sizeof(_g4_t_v76)) : _g4_s16,
    _g4_s18 = (12u + sizeof(_g4_t_v77)) > _g4_s17 ? (12u + sizeof(_g4_t_v77)) : _g4_s17,
    _g4_s19 = (12u + sizeof(_g4_t_v78)) > _g4_s18 ? (12u + sizeof(_g4_t_v78)) : _g4_s18,
    _g4_s20 = (12u + sizeof(_g4_t_v79)) > _g4_s19 ? (12u + sizeof(_g4_t_v79)) : _g4_s19,
    _g4_s21 = (12u + sizeof(_g4_t_v80)) > _g4_s20 ? (12u + sizeof(_g4_t_v80)) : _g4_s20,
    _g4_s22 = (12u + sizeof(_g4_t_v81)) > _g4_s21 ? (12u + sizeof(_g4_t_v81)) : _g4_s21,
    _g4_s23 = (12u + sizeof(_g4_t_v82)) > _g4_s22 ? (12u + sizeof(_g4_t_v82)) : _g4_s22,
    _g4_s24 = (12u + sizeof(_g4_t_v83)) > _g4_s23 ? (12u + sizeof(_g4_t_v83)) : _g4_s23,
    _g4_s25 = (16u + sizeof(_g4_t_v84)) > _g4_s24 ? (16u + sizeof(_g4_t_v84)) : _g4_s24,
    _g4_s26 = (20u + sizeof(_g4_t_v85)) > _g4_s25 ? (20u + sizeof(_g4_t_v85)) : _g4_s25,
    _g4_s27 = (20u + sizeof(_g4_t_v86)) > _g4_s26 ? (20u + sizeof(_g4_t_v86)) : _g4_s26,
    _g4_s28 = (24u + sizeof(_g4_t_v87)) > _g4_s27 ? (24u + sizeof(_g4_t_v87)) : _g4_s27,
    _g4_s29 = (24u + sizeof(_g4_t_v88)) > _g4_s28 ? (24u + sizeof(_g4_t_v88)) : _g4_s28,
    _g4_s30 = (24u + sizeof(_g4_t_v89)) > _g4_s29 ? (24u + sizeof(_g4_t_v89)) : _g4_s29,
    _g4_s31 = (24u + sizeof(_g4_t_v90)) > _g4_s30 ? (24u + sizeof(_g4_t_v90)) : _g4_s30,
    _g4_s32 = (24u + sizeof(_g4_t_v91)) > _g4_s31 ? (24u + sizeof(_g4_t_v91)) : _g4_s31,
    _g4_s33 = (24u + sizeof(_g4_t_v92)) > _g4_s32 ? (24u + sizeof(_g4_t_v92)) : _g4_s32,
    _g4_s34 = (24u + sizeof(_g4_t_v93)) > _g4_s33 ? (24u + sizeof(_g4_t_v93)) : _g4_s33,
    _g4_s35 = (32u + sizeof(_g4_t_v94)) > _g4_s34 ? (32u + sizeof(_g4_t_v94)) : _g4_s34,
    _g4_s36 = (36u + sizeof(_g4_t_v95)) > _g4_s35 ? (36u + sizeof(_g4_t_v95)) : _g4_s35,
    _g4_s37 = (48u + sizeof(_g4_t_v96)) > _g4_s36 ? (48u + sizeof(_g4_t_v96)) : _g4_s36,
    _g4_s38 = (64u + sizeof(_g4_t_v97)) > _g4_s37 ? (64u + sizeof(_g4_t_v97)) : _g4_s37,
    _g4_s39 = (76u + sizeof(_g4_t_v98)) > _g4_s38 ? (76u + sizeof(_g4_t_v98)) : _g4_s38,
    _g4_s40 = (80u + sizeof(_g4_t_v99)) > _g4_s39 ? (80u + sizeof(_g4_t_v99)) : _g4_s39,
    _g4_s41 = (92u + sizeof(_g4_t_v100)) > _g4_s40 ? (92u + sizeof(_g4_t_v100)) : _g4_s40,
    _g4_s42 = (96u + sizeof(_g4_t_v101)) > _g4_s41 ? (96u + sizeof(_g4_t_v101)) : _g4_s41,
    _g4_s43 = (112u + sizeof(_g4_t_v102)) > _g4_s42 ? (112u + sizeof(_g4_t_v102)) : _g4_s42
  };
  alignas(16) uint8_t _g4_sf[_g4_s43];
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 12u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 12u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 12u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 12u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 12u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 12u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 12u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 12u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 12u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 12u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 12u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 12u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 12u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 12u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 12u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 12u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 12u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 12u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 12u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 12u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 12u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 12u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 12u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 12u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 16u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 20u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 20u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 24u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 24u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 24u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 24u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 24u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 24u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 24u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 32u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 36u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 48u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 64u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 76u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 80u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 92u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 96u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 112u);

  if ( a2 != 0 )
  {
    v2 = 0;
    if ( !sub_6F36B0(a1) )
      return v2;
  }
  v2 = 0;
  sub_C223C0((int)(uintptr_t)(v102), "gangstar4.preferences", 129);
  if ( (uint8_t)sub_C22150(v102) == 0 )
    goto LABEL_4;
  sub_C21360(v101, v102, 0);
  v4 = byte_20D4980 == 0;
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v101);
  if ( v4 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0(&dword_20D49A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  v2 = 0;
  if ( (int)sub_C21CC0(v102) <= 0 )
    goto LABEL_32;
  v94 = (int (**)(int))(uintptr_t)(&off_2058860);
  v96 = (int (**)(int))(uintptr_t)(&off_2058880);
  v97 = (int (**)(int))(uintptr_t)(&off_2058900);
  v98 = &dword_213B814;
  do
  {
    v5 = *(uint8_t **)(a1 + 4);
    if ( v5 == nullptr
      || v5[4] == 0
      || (v87 = (*(int (**)(uint32_t))(*(uint32_t *)v5 + 24))(*(uint32_t *)(a1 + 4)),
          ((void (*)(int (***)(int), uint32_t))v94[2])(&v94, *(uint32_t *)(a1 + 4)),
          v85 = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 24))(*(uint32_t *)(a1 + 4)),
          (*(void (**)(uint32_t, int, int))(**(uint32_t **)(a1 + 4) + 20))(*(uint32_t *)(a1 + 4), v87 - v85, 1),
          v94[4]((int)(uintptr_t)(&v94)) != v85 - v87) )
    {
LABEL_30:
      v2 = 1;
      goto LABEL_31;
    }
    if ( v95 == 17 )
    {
      v99[0] = (uint32_t)(uintptr_t)(&off_2058880);
      v9 = sub_6E4750(a1, (int)(uintptr_t)(v99));
      v7 = v9;
      if ( (uint8_t)v9 != 0 )
        *(uintptr_t *)(unk_20C15B8) = (uintptr_t)(v100);
      goto LABEL_37;
    }
    if ( v95 <= 17 )
    {
      if ( v95 == 12 )
      {
        v99[0] = (uint32_t)(uintptr_t)(&off_20588A0);
        v12 = sub_6E4750(a1, (int)(uintptr_t)(v99));
        v7 = v12;
        if ( (uint8_t)v12 != 0 )
        {
          if ( byte_20D2D50 == 0 )
          {
            v68 = v12;
            v44 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50);
            v7 = v68;
            if ( v44 != 0 )
            {
              sub_7D7730(&unk_20D2D60);
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
              __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
              v7 = v68;
            }
          }
          v13 = nullptr;
          if ( byte_20D2D64 == 0 )
            v13 = (uint8_t *)(&unk_20D2D60);
          v13[51] = (uint8_t)(uintptr_t)(v100);
        }
        goto LABEL_37;
      }
      if ( v95 > 12 )
      {
        if ( v95 == 14 )
        {
          v99[0] = (uint32_t)(uintptr_t)(&off_20588C0);
          v26 = sub_6E4750(a1, (int)(uintptr_t)(v99));
          v7 = v26;
          if ( (uint8_t)v26 != 0 )
          {
            if ( byte_20D2D50 == 0 )
            {
              v71 = v26;
              v47 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50);
              v7 = v71;
              if ( v47 != 0 )
              {
                sub_7D7730(&unk_20D2D60);
                _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
                __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
                v7 = v71;
              }
            }
            v27 = nullptr;
            if ( byte_20D2D64 == 0 )
              v27 = (uint32_t *)(&unk_20D2D60);
            v27[11] = (uint32_t)(uintptr_t)(v100);
          }
          goto LABEL_37;
        }
        if ( v95 < 14 )
        {
          v99[0] = (uint32_t)(uintptr_t)(&off_20588C0);
          v24 = sub_6E4750(a1, (int)(uintptr_t)(v99));
          v7 = v24;
          if ( (uint8_t)v24 != 0 )
          {
            if ( byte_20D2D50 == 0 )
            {
              v72 = v24;
              v48 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50);
              v7 = v72;
              if ( v48 != 0 )
              {
                sub_7D7730(&unk_20D2D60);
                _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
                __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
                v7 = v72;
              }
            }
            v25 = nullptr;
            if ( byte_20D2D64 == 0 )
              v25 = (uint32_t *)(&unk_20D2D60);
            v25[10] = (uint32_t)(uintptr_t)(v100);
          }
          goto LABEL_37;
        }
        if ( v95 == 15 )
        {
          v99[0] = (uint32_t)(uintptr_t)(&off_20588A0);
          v41 = sub_6E4750(a1, (int)(uintptr_t)(v99));
          v7 = v41;
          if ( (uint8_t)v41 != 0 )
          {
            v93 = (char)(uintptr_t)(v100);
            if ( byte_20D3C30 == 0 )
            {
              v81 = v41;
              v57 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3C30);
              v7 = v81;
              if ( v57 != 0 )
              {
                sub_630BF0((int)(uintptr_t)(&dword_20D3C40));
                _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3C30);
                __cxa_atexit((void (*)(void *))sub_6467F0, &dword_20D3C40, &unk_20D1280);
                v7 = v81;
              }
            }
            v42 = nullptr;
            if ( byte_20D3C44 == 0 )
              v42 = (int *)(&dword_20D3C40);
            if ( v93 != 0 )
              v42[12] |= 1u;
            else
              v42[12] &= ~1u;
          }
          goto LABEL_37;
        }
        v36 = &v97;
        goto LABEL_85;
      }
      if ( v95 == 9 )
      {
        v99[0] = (uint32_t)(uintptr_t)(&off_20588A0);
        v10 = sub_6E4750(a1, (int)(uintptr_t)(v99));
        v7 = v10;
        if ( (uint8_t)v10 != 0 )
        {
          if ( byte_20D2D50 == 0 )
          {
            v70 = v10;
            v46 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50);
            v7 = v70;
            if ( v46 != 0 )
            {
              sub_7D7730(&unk_20D2D60);
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
              __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
              v7 = v70;
            }
          }
          v11 = (uint8_t *)(&unk_20D2D60);
          if ( byte_20D2D64 != 0 )
            v11 = nullptr;
          v89 = v11;
          v86 = false;
          if ( (uint8_t)(uintptr_t)(v100) != 0 && *(uint8_t *)(dword_20D90F0 + 540 * dword_20BAD70 + 414) != 0 )
          {
            v65 = v7;
            v86 = (uint8_t)sub_B9DD10(dword_20DDDC0) != 0;
            v7 = v65;
          }
          v89[48] = v86;
        }
        goto LABEL_37;
      }
      if ( v95 > 9 )
      {
        if ( v95 == 10 )
        {
          v99[0] = (uint32_t)(uintptr_t)(&off_20588A0);
          v32 = sub_6E4750(a1, (int)(uintptr_t)(v99));
          v7 = v32;
          if ( (uint8_t)v32 != 0 )
          {
            if ( byte_20D2D50 == 0 )
            {
              v74 = v32;
              v50 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50);
              v7 = v74;
              if ( v50 != 0 )
              {
                sub_7D7730(&unk_20D2D60);
                _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
                __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
                v7 = v74;
              }
            }
            v33 = nullptr;
            if ( byte_20D2D64 == 0 )
              v33 = (uint8_t *)(&unk_20D2D60);
            v33[49] = (uint8_t)(uintptr_t)(v100);
          }
        }
        else
        {
          v99[0] = (uint32_t)(uintptr_t)(&off_20588A0);
          v30 = sub_6E4750(a1, (int)(uintptr_t)(v99));
          v7 = v30;
          if ( (uint8_t)v30 != 0 )
          {
            if ( byte_20D2D50 == 0 )
            {
              v69 = v30;
              v45 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50);
              v7 = v69;
              if ( v45 != 0 )
              {
                sub_7D7730(&unk_20D2D60);
                _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
                __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
                v7 = v69;
              }
            }
            v31 = nullptr;
            if ( byte_20D2D64 == 0 )
              v31 = (uint8_t *)(&unk_20D2D60);
            v31[50] = (uint8_t)(uintptr_t)(v100);
          }
        }
        goto LABEL_37;
      }
      if ( v95 == 8 )
      {
        v99[0] = (uint32_t)(uintptr_t)(&off_2058880);
        v6 = sub_6E4750(a1, (int)(uintptr_t)(v99));
        v7 = v6;
        if ( (uint8_t)v6 != 0 )
        {
          v88 = v100;
          if ( (int)(uintptr_t)(v100) >= 0 && (unsigned int)(uintptr_t)(v100) < dword_20D9280 )
          {
            if ( byte_20D2D50 == 0 )
            {
              v83 = v6;
              v59 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50);
              LOBYTE(v7) = v83;
              if ( v59 != 0 )
              {
                sub_7D7730(&unk_20D2D60);
                _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
                __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
                LOBYTE(v7) = v83;
              }
            }
            v8 = nullptr;
            v60 = v7;
            if ( byte_20D2D64 == 0 )
              v8 = (char *)&unk_20D2D60;
            sub_7956E0(v8 + 36, v88);
            v7 = v60;
          }
        }
LABEL_37:
        v99[0] = (uint32_t)(uintptr_t)(&off_2058860);
        goto LABEL_38;
      }
LABEL_84:
      v36 = &v96;
LABEL_85:
      v23 = sub_6E4750(a1, (int)(uintptr_t)(v36));
      v7 = v23;
      goto LABEL_38;
    }
    if ( v95 == 22 )
    {
      v99[0] = (uint32_t)(uintptr_t)(&off_2058880);
      v19 = sub_6E4750(a1, (int)(uintptr_t)(v99));
      v7 = v19;
      if ( (uint8_t)v19 != 0 )
      {
        if ( byte_20D41C8 == 0 )
        {
          v76 = v19;
          v52 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D41C8);
          v7 = v76;
          if ( v52 != 0 )
          {
            sub_7B32E0(&dword_20D41E0);
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D41C8);
            __cxa_atexit((void (*)(void *))sub_59C730, &dword_20D41E0, &unk_20D1280);
            v7 = v76;
          }
        }
        v20 = nullptr;
        if ( byte_20D41E4 == 0 )
          v20 = (int *)(&dword_20D41E0);
        *((uint8_t *)v20 + 42) = v100 != nullptr;
      }
      goto LABEL_37;
    }
    if ( v95 <= 22 )
    {
      if ( v95 == 19 )
      {
        v99[0] = (uint32_t)(uintptr_t)(&off_20588A0);
        v18 = sub_6E4750(a1, (int)(uintptr_t)(v99));
        v7 = v18;
        if ( (uint8_t)v18 != 0 )
        {
          v62 = v18;
          v84 = (char)(uintptr_t)(v100);
          *((uint8_t *)sub_548500() + 59) = v84;
          v7 = v62;
        }
      }
      else if ( v95 < 19 )
      {
        v99[0] = (uint32_t)(uintptr_t)(&off_20588A0);
        v16 = sub_6E4750(a1, (int)(uintptr_t)(v99));
        v7 = v16;
        if ( (uint8_t)v16 != 0 )
        {
          v90 = (char)(uintptr_t)(v100);
          if ( byte_20D13A8 == 0 )
          {
            v80 = v16;
            v56 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8);
            LOBYTE(v7) = v80;
            if ( v56 != 0 )
            {
              sub_52A480((int)(uintptr_t)(&unk_20D13C0));
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
              __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
              LOBYTE(v7) = v80;
            }
          }
          v17 = nullptr;
          v61 = v7;
          if ( byte_20D13C4 == 0 )
            v17 = &unk_20D13C0;
          sub_4FAF50((int)(uintptr_t)(v17), v90);
          v7 = v61;
        }
      }
      else if ( v95 == 20 )
      {
        v99[0] = (uint32_t)(uintptr_t)(&off_2058880);
        v34 = sub_6E4750(a1, (int)(uintptr_t)(v99));
        v7 = v34;
        if ( (uint8_t)v34 != 0 )
        {
          if ( byte_20D41C8 == 0 )
          {
            v77 = v34;
            v53 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D41C8);
            v7 = v77;
            if ( v53 != 0 )
            {
              sub_7B32E0(&dword_20D41E0);
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D41C8);
              __cxa_atexit((void (*)(void *))sub_59C730, &dword_20D41E0, &unk_20D1280);
              v7 = v77;
            }
          }
          v35 = nullptr;
          if ( byte_20D41E4 == 0 )
            v35 = (int *)(&dword_20D41E0);
          *((uint8_t *)v35 + 40) = v100 != nullptr;
        }
      }
      else
      {
        v99[0] = (uint32_t)(uintptr_t)(&off_2058880);
        v14 = sub_6E4750(a1, (int)(uintptr_t)(v99));
        v7 = v14;
        if ( (uint8_t)v14 != 0 )
        {
          if ( byte_20D41C8 == 0 )
          {
            v73 = v14;
            v49 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D41C8);
            v7 = v73;
            if ( v49 != 0 )
            {
              sub_7B32E0(&dword_20D41E0);
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D41C8);
              __cxa_atexit((void (*)(void *))sub_59C730, &dword_20D41E0, &unk_20D1280);
              v7 = v73;
            }
          }
          v15 = nullptr;
          if ( byte_20D41E4 == 0 )
            v15 = (int *)(&dword_20D41E0);
          *((uint8_t *)v15 + 41) = v100 != nullptr;
        }
      }
      goto LABEL_37;
    }
    switch ( v95 )
    {
      case 24:
        v99[0] = (uint32_t)(uintptr_t)(&off_2058900);
        v100 = &dword_213B814;
        v37 = sub_6E4750(a1, (int)(uintptr_t)(v99));
        v38 = v37;
        if ( v37 )
        {
          if ( byte_20D2560 == 0 )
          {
            v82 = v37;
            v58 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2560);
            v38 = v82;
            if ( v58 != 0 )
            {
              sub_56E5D0((int)(uintptr_t)(&unk_20D2580));
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2560);
              __cxa_atexit((void (*)(void *))sub_57A380, &unk_20D2580, &unk_20D1280);
              v38 = v82;
            }
          }
          v43 = nullptr;
          v67 = v38;
          if ( byte_20D2584 == 0 )
            v43 = (char *)&unk_20D2580;
          g4_std::string::assign_str(v43 + 516, &v100);
          v38 = v67;
        }
        v66 = v38;
        v99[0] = (uint32_t)(uintptr_t)(&off_2058900);
        g4_std::string::Destroy(&v100);
        v99[0] = (uint32_t)(uintptr_t)(&off_2058860);
        v7 = v66;
LABEL_38:
        break;
      case 30:
        v99[0] = (uint32_t)(uintptr_t)(&off_20588A0);
        v28 = sub_6E4750(a1, (int)(uintptr_t)(v99));
        v7 = v28;
        if ( (uint8_t)v28 != 0 )
        {
          v92 = (uint8_t)(uintptr_t)(v100);
          if ( byte_20D13A8 == 0 )
          {
            v79 = v28;
            v55 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8);
            LOBYTE(v7) = v79;
            if ( v55 != 0 )
            {
              sub_52A480((int)(uintptr_t)(&unk_20D13C0));
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
              __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
              LOBYTE(v7) = v79;
            }
          }
          v29 = nullptr;
          v64 = v7;
          if ( byte_20D13C4 == 0 )
            v29 = &unk_20D13C0;
          sub_500D50((int)(uintptr_t)(v29), v92);
          v7 = v64;
        }
        goto LABEL_37;
      case 41:
        v99[0] = (uint32_t)(uintptr_t)(&off_20588A0);
        v21 = sub_6E4750(a1, (int)(uintptr_t)(v99));
        v7 = v21;
        if ( (uint8_t)v21 != 0 )
        {
          v91 = (char)(uintptr_t)(v100);
          if ( byte_20D13A8 == 0 )
          {
            v75 = v21;
            v51 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8);
            LOBYTE(v7) = v75;
            if ( v51 != 0 )
            {
              sub_52A480((int)(uintptr_t)(&unk_20D13C0));
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
              __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
              LOBYTE(v7) = v75;
            }
          }
          v22 = nullptr;
          v63 = v7;
          if ( byte_20D13C4 == 0 )
            v22 = &unk_20D13C0;
          sub_4FAF70((int)(uintptr_t)(v22), v91);
          v7 = v63;
        }
        goto LABEL_37;
      case 42:
        v99[0] = (uint32_t)(uintptr_t)(&off_2058880);
        v39 = sub_6E4750(a1, (int)(uintptr_t)(v99));
        v7 = v39;
        if ( (uint8_t)v39 != 0 )
        {
          if ( byte_20D41C8 == 0 )
          {
            v78 = v39;
            v54 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D41C8);
            v7 = v78;
            if ( v54 != 0 )
            {
              sub_7B32E0(&dword_20D41E0);
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D41C8);
              __cxa_atexit((void (*)(void *))sub_59C730, &dword_20D41E0, &unk_20D1280);
              v7 = v78;
            }
          }
          v40 = nullptr;
          if ( byte_20D41E4 == 0 )
            v40 = (int *)(&dword_20D41E0);
          *((uint8_t *)v40 + 43) = v100 != nullptr;
        }
        goto LABEL_37;
      case 2989:
        goto LABEL_30;
      default:
        goto LABEL_84;
    }
  }
  while ( (uint8_t)v7 != 0 );
  v2 = v7;
LABEL_31:
  v97 = (int (**)(int))(uintptr_t)(&off_2058900);
  g4_std::string::Destroy(&v98);
  v97 = (int (**)(int))(uintptr_t)(&off_2058860);
  v96 = (int (**)(int))(uintptr_t)(&off_2058860);
  v94 = (int (**)(int))(uintptr_t)(&off_2058860);
LABEL_32:
  *(uint32_t *)(a1 + 4) = 0;
  sub_C21EB0(v102);
  v101[0] = (uint32_t)(uintptr_t)(&off_206B7E8);
LABEL_4:
  sub_C21F30((int)(uintptr_t)(v102));
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_6F88B0  (binary VA: 0x6f88b0)
// Original: sub_6F88B0
// ----------------------------------------------------------------------------
int sub_6F88B0(uint32_t *a1, int a2, int a3, int a4, int a5, int a6, int a7, char *a8, char *a9, char *a10)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6f88b0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6F8A50  (binary VA: 0x6f8a50)
// Original: sub_6F8A50
// ----------------------------------------------------------------------------
void sub_6F8A50(int a1)
{
  int v1;
  int *v2;
  int v3;
  int v4;
  int *v5;
  int v6;
  int *v7;
  int v8;
  int v9;
  int v10;
  int *v11;
  int v12;
  int v13;
  int v14;
  int v15;
  char *v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef char *_g4_t_v20;
  typedef char *_g4_t_v21;
  typedef uint32_t _g4_t_v22[7];
  typedef uint32_t _g4_t_v23[3];
  typedef int _g4_t_v24[5];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (12u + sizeof(_g4_t_v17)) > _g4_s0 ? (12u + sizeof(_g4_t_v17)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v18)) > _g4_s1 ? (12u + sizeof(_g4_t_v18)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v19)) > _g4_s2 ? (16u + sizeof(_g4_t_v19)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v20)) > _g4_s3 ? (20u + sizeof(_g4_t_v20)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v21)) > _g4_s4 ? (24u + sizeof(_g4_t_v21)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v22)) > _g4_s5 ? (32u + sizeof(_g4_t_v22)) : _g4_s5,
    _g4_s7 = (60u + sizeof(_g4_t_v23)) > _g4_s6 ? (60u + sizeof(_g4_t_v23)) : _g4_s6,
    _g4_s8 = (72u + sizeof(_g4_t_v24)) > _g4_s7 ? (72u + sizeof(_g4_t_v24)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 12u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 12u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 16u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 20u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 24u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 32u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 60u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 72u);

  v22[0] = (uint32_t)(uintptr_t)(&off_20588E0);
  v22[1] = 1146246221;
  v17 = dword_20D9760;
  if ( (int32_t)dword_20D9760 > 0 )
  {
    v1 = 0;
    do
    {
      v22[3] = v1;
      if ( byte_20D6120 == 0
        && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6120) != 0 )
      {
        sub_7BE4E0(&dword_20D6140);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6120);
        __cxa_atexit((void (*)(void *))sub_780640, &dword_20D6140, &unk_20D1280);
      }
      v2 = nullptr;
      if ( byte_20D6144 == 0 )
        v2 = (int *)(&dword_20D6140);
      v3 = sub_786100(v2, v1);
      if ( v3 != 0 )
      {
        v4 = *(uint32_t *)(v3 + 16);
        if ( v4 >= 0 )
        {
          if ( byte_20D12E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
          {
            sub_A3F880(&dword_20D1300);
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
            __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
          }
          v5 = nullptr;
          if ( byte_20D1304 == 0 )
            v5 = (int *)(&dword_20D1300);
          v6 = sub_A40A80(v5, v4);
          if ( v6 > 0 )
          {
            v22[4] = v6;
            sub_6E4640(a1, (int)(uintptr_t)(v22));
          }
        }
      }
      ++v1;
    }
    while ( v17 != v1 );
  }
  if ( byte_20D34B0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D34B0) != 0 )
  {
    sub_5B54D0((int)(uintptr_t)(&dword_20D34C0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D34B0);
    __cxa_atexit((void (*)(void *))sub_5D43D0, &dword_20D34C0, &unk_20D1280);
  }
  v7 = nullptr;
  if ( byte_20D34C4 == 0 )
    v7 = (int *)(&dword_20D34C0);
  v8 = sub_5B7FF0((int)(uintptr_t)(v7), 0);
  v9 = v8;
  if ( v8 != 0 )
  {
    v10 = *(uint32_t *)(v8 + 36);
    if ( v10 >= 0 )
    {
      if ( byte_20D12E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
      {
        sub_A3F880(&dword_20D1300);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
        __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
      }
      v11 = nullptr;
      if ( byte_20D1304 == 0 )
        v11 = (int *)(&dword_20D1300);
      v12 = sub_A40A80(v11, v10);
      if ( v12 > 0 )
      {
        v23[0] = (uint32_t)(uintptr_t)(&off_2058880);
        v23[1] = 1347900244;
        v24[0] = v12;
        sub_6E4640(a1, (int)(uintptr_t)(v23));
        v23[0] = (uint32_t)(uintptr_t)(&off_2058860);
      }
    }
    v13 = *(uint32_t *)(v9 + 20);
    v19 = 0;
    v20 = nullptr;
    v21 = nullptr;
    v18 = v13;
    if ( v13 > 0 )
    {
      v14 = 0;
      do
      {
        v23[1] = 1347635540;
        v23[0] = (uint32_t)(uintptr_t)(&off_2059128);
        v15 = sub_8F73C0(v9, v14);
        v24[0] = v15;
        if ( v20 == v21 )
        {
          g4_std::vector_int_id_9b8903::M_insert_aux((int)(uintptr_t)(&v19), v20, v24);
        }
        else
        {
          v16 = nullptr;
          if ( v20 != nullptr )
          {
            *(uint32_t *)v20 = v15;
            v16 = v20;
          }
          v20 = v16 + 4;
        }
        ++v14;
        sub_6E4640(a1, (int)(uintptr_t)(v23));
        v23[0] = (uint32_t)(uintptr_t)(&off_2058860);
      }
      while ( v14 != v18 );
      if ( v19 != 0 )
        opDelete((void *)v19);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6F8E30  (binary VA: 0x6f8e30)
// Original: sub_6F8E30
// ----------------------------------------------------------------------------
int sub_6F8E30(uint32_t *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, char *a9, char *a10)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_6f8e30)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6F8F80  (binary VA: 0x6f8f80)
// Original: sub_6F8F80
// ----------------------------------------------------------------------------
void sub_6F8F80(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_6f8f80)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6F98F0  (binary VA: 0x6f98f0)
// Original: sub_6F98F0
// ----------------------------------------------------------------------------
int sub_6F98F0(int a1, int a2)
{
  int v2;
  uint32_t *v3;
  char *v4;
  uint32_t *v5;
  int v6;
  int v7;
  int v8;
  int v9;
  uint16_t v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  int v14;
  uint32_t *v15;
  int v16;
  int v17;
  int v18;
  float *v19;
  float *v20;
  float v21; // xmm0_4
  float v22; // xmm2_4
  int v23;
  float *v24;
  float *v25;
  int v26;
  int v28;
  int v29;
  uint16_t *v30;
  int v31;
  float *v32;
  float *v33;
  float *v34;
  float v35; // xmm2_4
  float v36; // xmm1_4
  float v37; // xmm0_4
  float v38; // xmm2_4
  float v39; // xmm1_4
  float v40; // xmm0_4
  float v41; // xmm2_4
  float v42; // xmm1_4
  float v43; // xmm0_4
  uint16_t *v44;
  int v45;
  uint16_t *v46;
  int v47;
  uint16_t *v48;
  int v49;
  int i;
  typedef int _g4_t_v51;
  typedef int _g4_t_v52;
  typedef int _g4_t_v53;
  typedef int _g4_t_v54;
  typedef uint32_t *_g4_t_v55;
  typedef uint32_t *_g4_t_v56;
  typedef uint32_t *_g4_t_v57;
  typedef int _g4_t_v58;
  typedef int _g4_t_v59;
  typedef size_t _g4_t_v60;
  typedef int16_t _g4_t_v61;
  typedef float *_g4_t_v62;
  typedef int _g4_t_v63;
  typedef int16_t _g4_t_v64;
  typedef int _g4_t_v65;
  typedef uint32_t *_g4_t_v66;
  typedef int _g4_t_v67;
  typedef int _g4_t_v68;
  typedef int _g4_t_v69;
  typedef int _g4_t_v70;
  typedef int _g4_t_v71;
  typedef char _g4_t_v72;
  typedef uint16_t _g4_t_v73;
  typedef uint16_t _g4_t_v74;
  typedef uint16_t _g4_t_v75;
  typedef uint16_t _g4_t_v76;
  typedef int16_t _g4_t_v77;
  typedef uint16_t _g4_t_v78;
  typedef int _g4_t_v79;
  typedef int _g4_t_v80;
  typedef int _g4_t_v81;
  typedef int _g4_t_v82;
  typedef uint32_t _g4_t_v83[10];
  typedef int _g4_t_v84[16];
  enum : size_t {
    _g4_s0 = 304u,
    _g4_s1 = (0u + sizeof(_g4_t_v51)) > _g4_s0 ? (0u + sizeof(_g4_t_v51)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v52)) > _g4_s1 ? (12u + sizeof(_g4_t_v52)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v53)) > _g4_s2 ? (12u + sizeof(_g4_t_v53)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v54)) > _g4_s3 ? (12u + sizeof(_g4_t_v54)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v55)) > _g4_s4 ? (12u + sizeof(_g4_t_v55)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v56)) > _g4_s5 ? (40u + sizeof(_g4_t_v56)) : _g4_s5,
    _g4_s7 = (52u + sizeof(_g4_t_v57)) > _g4_s6 ? (52u + sizeof(_g4_t_v57)) : _g4_s6,
    _g4_s8 = (56u + sizeof(_g4_t_v58)) > _g4_s7 ? (56u + sizeof(_g4_t_v58)) : _g4_s7,
    _g4_s9 = (56u + sizeof(_g4_t_v59)) > _g4_s8 ? (56u + sizeof(_g4_t_v59)) : _g4_s8,
    _g4_s10 = (60u + sizeof(_g4_t_v60)) > _g4_s9 ? (60u + sizeof(_g4_t_v60)) : _g4_s9,
    _g4_s11 = (60u + sizeof(_g4_t_v61)) > _g4_s10 ? (60u + sizeof(_g4_t_v61)) : _g4_s10,
    _g4_s12 = (60u + sizeof(_g4_t_v62)) > _g4_s11 ? (60u + sizeof(_g4_t_v62)) : _g4_s11,
    _g4_s13 = (64u + sizeof(_g4_t_v63)) > _g4_s12 ? (64u + sizeof(_g4_t_v63)) : _g4_s12,
    _g4_s14 = (64u + sizeof(_g4_t_v64)) > _g4_s13 ? (64u + sizeof(_g4_t_v64)) : _g4_s13,
    _g4_s15 = (64u + sizeof(_g4_t_v65)) > _g4_s14 ? (64u + sizeof(_g4_t_v65)) : _g4_s14,
    _g4_s16 = (68u + sizeof(_g4_t_v66)) > _g4_s15 ? (68u + sizeof(_g4_t_v66)) : _g4_s15,
    _g4_s17 = (68u + sizeof(_g4_t_v67)) > _g4_s16 ? (68u + sizeof(_g4_t_v67)) : _g4_s16,
    _g4_s18 = (68u + sizeof(_g4_t_v68)) > _g4_s17 ? (68u + sizeof(_g4_t_v68)) : _g4_s17,
    _g4_s19 = (72u + sizeof(_g4_t_v69)) > _g4_s18 ? (72u + sizeof(_g4_t_v69)) : _g4_s18,
    _g4_s20 = (72u + sizeof(_g4_t_v70)) > _g4_s19 ? (72u + sizeof(_g4_t_v70)) : _g4_s19,
    _g4_s21 = (72u + sizeof(_g4_t_v71)) > _g4_s20 ? (72u + sizeof(_g4_t_v71)) : _g4_s20,
    _g4_s22 = (91u + sizeof(_g4_t_v72)) > _g4_s21 ? (91u + sizeof(_g4_t_v72)) : _g4_s21,
    _g4_s23 = (92u + sizeof(_g4_t_v73)) > _g4_s22 ? (92u + sizeof(_g4_t_v73)) : _g4_s22,
    _g4_s24 = (102u + sizeof(_g4_t_v74)) > _g4_s23 ? (102u + sizeof(_g4_t_v74)) : _g4_s23,
    _g4_s25 = (104u + sizeof(_g4_t_v75)) > _g4_s24 ? (104u + sizeof(_g4_t_v75)) : _g4_s24,
    _g4_s26 = (106u + sizeof(_g4_t_v76)) > _g4_s25 ? (106u + sizeof(_g4_t_v76)) : _g4_s25,
    _g4_s27 = (108u + sizeof(_g4_t_v77)) > _g4_s26 ? (108u + sizeof(_g4_t_v77)) : _g4_s26,
    _g4_s28 = (110u + sizeof(_g4_t_v78)) > _g4_s27 ? (110u + sizeof(_g4_t_v78)) : _g4_s27,
    _g4_s29 = (112u + sizeof(_g4_t_v79)) > _g4_s28 ? (112u + sizeof(_g4_t_v79)) : _g4_s28,
    _g4_s30 = (116u + sizeof(_g4_t_v80)) > _g4_s29 ? (116u + sizeof(_g4_t_v80)) : _g4_s29,
    _g4_s31 = (120u + sizeof(_g4_t_v81)) > _g4_s30 ? (120u + sizeof(_g4_t_v81)) : _g4_s30,
    _g4_s32 = (124u + sizeof(_g4_t_v82)) > _g4_s31 ? (124u + sizeof(_g4_t_v82)) : _g4_s31,
    _g4_s33 = (128u + sizeof(_g4_t_v83)) > _g4_s32 ? (128u + sizeof(_g4_t_v83)) : _g4_s32,
    _g4_s34 = (168u + sizeof(_g4_t_v84)) > _g4_s33 ? (168u + sizeof(_g4_t_v84)) : _g4_s33
  };
  alignas(16) uint8_t _g4_sf[_g4_s34];
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 0u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 12u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 12u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 12u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 12u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 40u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 52u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 56u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 56u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 60u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 60u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 60u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 64u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 64u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 64u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 68u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 68u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 68u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 72u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 72u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 72u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 91u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 92u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 102u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 104u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 106u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 108u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 110u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 112u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 116u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 120u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 124u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 128u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 168u);

  v2 = a1;
  glf::FileStreamImpl::Construct((glf::IOStream::Self *)v84, a2, 1);
  v84[0] = (int)((uint32_t)(uintptr_t)&off_2048D28);
  if ( a1 != 0 && (uint8_t)glf::Stream::IsOpened((glf::Stream::Self *)v84) != 0 )
  {
    glf::MemoryStream::Construct((glf::IOStream::Self *)v83, (int)(uintptr_t)(v84));
    glf::FileStreamImpl::Close((glf::FileStreamImpl::Self *)v84);
    (*(void (**)(uint32_t *, int *, int))(v83[0] + 12))(v83, &v79, 4);
    (*(void (**)(uint32_t *, int, int))(v83[0] + 12))(v83, a1 + 24, 2);
    v52 = *(uint16_t *)(a1 + 24);
    v3 = (uint32_t *)sub_4EBC30((v52 << 6) + 4, 1);
    *v3 = v52;
    v4 = (char *)(v3 + 1);
    if ( v52 != 0 )
    {
      v69 = v52 - 2;
      v66 = v3 + 3;
      v5 = v3 + 11;
      v57 = v3 + 14;
      do
      {
        new (v4) NavMeshPathFindingNode();
        --v69;
        v4 += 64;
      }
      while ( v69 != -2 );
      v2 = a1;
      v4 = (char *)(v3 + 1);
    }
    *(uint32_t *)(v2 + 20) = (uint32_t)(uintptr_t)(v4);
    (*(void (**)(uint32_t *, int, int))(v83[0] + 12))(v83, v2 + 26, 2);
    v53 = *(uint16_t *)(v2 + 26);
    v7 = sub_4EBC30(20 * v53, 1);
    if ( v53 != 0 )
    {
      v8 = v53 - 2;
      v9 = v7;
      do
      {
        --v8;
        *(uint32_t *)v9 = 0;
        *(uint32_t *)(v9 + 4) = 0;
        *(uint32_t *)(v9 + 8) = 0;
        *(uint16_t *)(v9 + 12) = -1;
        *(uint16_t *)(v9 + 14) = -1;
        v9 += 20;
      }
      while ( v8 != -2 );
    }
    *(uint32_t *)(v2 + 16) = v7;
    (*(void (**)(uint32_t *, uint16_t *, int))(v83[0] + 12))(v83, &v73, 2);
    v10 = v73;
    v11 = *(uint32_t **)(v2 + 4);
    if ( v73 > (unsigned int)(-1431655765 * (((int32_t)(*(uint32_t *)(v2 + 12) - (int)(uintptr_t)(v11))) >> 2)) )
    {
      v12 = *(uint32_t **)(v2 + 8);
      v60 = 0;
      v70 = 0;
      v63 = -1431655765 * (v12 - v11);
      if ( v73 != 0 )
      {
        v55 = *(uint32_t **)(v2 + 4);
        v56 = *(uint32_t **)(v2 + 8);
        v60 = 12 * v73;
        v70 = opNew(v60);
        v12 = v56;
        v11 = v55;
      }
      if ( v11 != v12 )
      {
        v13 = (uint32_t *)v70;
        do
        {
          if ( v13 != nullptr )
          {
            *v13 = *v11;
            v13[1] = v11[1];
            v13[2] = v11[2];
          }
          v11 += 3;
          v13 += 3;
        }
        while ( v12 != v11 );
      }
      if ( *(uint32_t *)(v2 + 4) != 0 )
        opDelete(*(void **)(v2 + 4));
      *(uint32_t *)(v2 + 4) = v70;
      *(uint32_t *)(v2 + 8) = v70 + 12 * v63;
      v10 = v73;
      *(uint32_t *)(v2 + 12) = v70 + v60;
    }
    if ( v10 != 0 )
    {
      v14 = 0;
      do
      {
        v54 = v14;
        v80 = 0;
        v81 = 0;
        v82 = 0;
        (*(void (**)(uint32_t *, int *, int))(v83[0] + 12))(v83, &v80, 4);
        (*(void (**)(uint32_t *, int *, int))(v83[0] + 12))(v83, &v81, 4);
        (*(void (**)(uint32_t *, int *, int))(v83[0] + 12))(v83, &v82, 4);
        v15 = *(uint32_t **)(v2 + 8);
        v16 = v54;
        if ( v15 == *(uint32_t **)(v2 + 12) )
        {
          g4_std::vector_vector3d_float_e112fa::M_insert_aux(v2 + 4, v15, &v80);
          v16 = v54;
        }
        else
        {
          v17 = 0;
          if ( v15 != nullptr )
          {
            *v15 = v80;
            v15[1] = v81;
            v15[2] = v82;
            v17 = *(uint32_t *)(v2 + 8);
          }
          *(uint32_t *)(v2 + 8) = v17 + 12;
        }
        v14 = v16 + 1;
      }
      while ( v14 < v73 );
    }
    if ( *(uint16_t *)(v2 + 26) != 0 )
    {
      v67 = 0;
      v51 = 0;
      do
      {
        (*(void (**)(uint32_t *, int, int))(v83[0] + 12))(v83, *(uint32_t *)(v2 + 16) + v51 + 12, 2);
        (*(void (**)(uint32_t *, int, int))(v83[0] + 12))(v83, *(uint32_t *)(v2 + 16) + v51 + 14, 2);
        (*(void (**)(uint32_t *, int *, int))(v83[0] + 12))(v83, &v80, 2);
        (*(void (**)(uint32_t *, char *, int))(v83[0] + 12))(v83, (char *)&v80 + 2, 2);
        v61 = v80;
        v58 = *(uint32_t *)(v2 + 16) + v51;
        v64 = HIWORD(v80);
        v23 = *(uint32_t *)(v2 + 4);
        v24 = (float *)(v23 + 12 * HIWORD(v80));
        v25 = (float *)(v23 + 12 * (uint16_t)v80);
        if ( *v24 <= *v25 || v24[1] <= v25[1] || v24[2] <= v25[2] )
        {
          *(uint16_t *)(v58 + 16) = HIWORD(v80);
          *(uint16_t *)(v58 + 18) = v61;
        }
        else
        {
          *(uint16_t *)(v58 + 16) = v80;
          *(uint16_t *)(v58 + 18) = v64;
        }
        v18 = *(uint32_t *)(v2 + 16) + v51;
        ++v67;
        v51 += 20;
        v19 = (float *)(*(uint32_t *)(v2 + 4) + 12 * *(uint16_t *)(v18 + 16));
        v20 = (float *)(*(uint32_t *)(v2 + 4) + 12 * *(uint16_t *)(v18 + 18));
        v21 = (float)(v20[2] + v19[2]) * 0.5;
        v22 = (float)(*v20 + *v19) * 0.5;
        *(float *)(v18 + 4) = (float)(v20[1] + v19[1]) * 0.5;
        *(float *)(v18 + 8) = v21;
        *(float *)v18 = v22;
      }
      while ( v67 < *(uint16_t *)(v2 + 26) );
    }
    if ( *(uint16_t *)(v2 + 24) != 0 )
    {
      v65 = 0;
      v71 = v2;
      do
      {
        (*(void (**)(uint32_t *, uint16_t *, int))(v83[0] + 12))(v83, &v74, 2);
        (*(void (**)(uint32_t *, uint16_t *, int))(v83[0] + 12))(v83, &v75, 2);
        (*(void (**)(uint32_t *, uint16_t *, int))(v83[0] + 12))(v83, &v76, 2);
        v59 = v74;
        v68 = v65 << 6;
        v28 = v76;
        v29 = v75;
        v30 = (uint16_t *)(*(uint32_t *)(v71 + 20) + (v65 << 6));
        v30[11] = v74;
        v30[12] = v29;
        v30[13] = v28;
        v31 = *(uint32_t *)(v71 + 4);
        v62 = (float *)(v31 + 12 * v28);
        v32 = (float *)(v31 + 12 * v29);
        v33 = (float *)(v31 + 12 * v59);
        v34 = (float *)(*(uint32_t *)(v71 + 20) + (v65 << 6));
        v35 = *v33 + v34[10];
        v34[10] = v35;
        v36 = v33[1] + v34[11];
        v34[11] = v36;
        v37 = v33[2] + v34[12];
        v34[12] = v37;
        v38 = v35 + *v32;
        v34[10] = v38;
        v39 = v36 + v32[1];
        v34[11] = v39;
        v40 = v37 + v32[2];
        v34[12] = v40;
        v41 = v38 + *v62;
        v34[10] = v41;
        v42 = v39 + v62[1];
        v34[11] = v42;
        v43 = v40 + v62[2];
        v34[10] = v41 * 0.33333334f;
        v34[11] = v42 * 0.33333334f;
        v34[12] = v43 * 0.33333334f;
        (*(void (**)(uint32_t *, uint16_t *, int))(v83[0] + 12))(v83, &v78, 2);
        v44 = (uint16_t *)(*(uint32_t *)(v71 + 20) + (v65 << 6));
        if ( v44[14] == 0xFFFF )
        {
          v44[14] = v78;
        }
        else
        {
          if ( v44[15] == 0xFFFF )
          {
            v45 = 1;
          }
          else
          {
            v45 = 2;
            if ( v44[16] != 0xFFFF )
              goto LABEL_43;
          }
          v44[v45 + 14] = v78;
        }
LABEL_43:
        (*(void (**)(uint32_t *, uint16_t *, int))(v83[0] + 12))(v83, &v78, 2);
        v46 = (uint16_t *)(*(uint32_t *)(v71 + 20) + v68);
        if ( v46[14] == 0xFFFF )
        {
          v46[14] = v78;
        }
        else
        {
          if ( v46[15] == 0xFFFF )
          {
            v47 = 1;
          }
          else
          {
            v47 = 2;
            if ( v46[16] != 0xFFFF )
              goto LABEL_46;
          }
          v46[v47 + 14] = v78;
        }
LABEL_46:
        (*(void (**)(uint32_t *, uint16_t *, int))(v83[0] + 12))(v83, &v78, 2);
        v48 = (uint16_t *)(*(uint32_t *)(v71 + 20) + v68);
        if ( v48[14] == 0xFFFF )
        {
          v48[14] = v78;
          goto LABEL_49;
        }
        if ( v48[15] == 0xFFFF )
        {
          v49 = 1;
LABEL_59:
          v48[v49 + 14] = v78;
          goto LABEL_49;
        }
        v49 = 2;
        if ( v48[16] == 0xFFFF )
          goto LABEL_59;
LABEL_49:
        (*(void (**)(uint32_t *, int16_t *, int))(v83[0] + 12))(v83, &v77, 2);
        (*(void (**)(int, uint32_t))(*(uint32_t *)(*(uint32_t *)(v71 + 20) + (v65 << 6)) + 48))(
          *(uint32_t *)(v71 + 20) + (v65 << 6),
          v77);
        (*(void (**)(uint32_t *, char *, int))(v83[0] + 12))(v83, &v72, 1);
        if ( v72 > 0 )
        {
          for ( i = 0; i < v72; ++i )
          {
            (*(void (**)(uint32_t *, uint16_t *, int))(v83[0] + 12))(v83, &v78, 2);
            (*(void (**)(int, uint32_t))(*(uint32_t *)(*(uint32_t *)(v71 + 20) + (v65 << 6)) + 52))(
              *(uint32_t *)(v71 + 20) + (v65 << 6),
              v78);
          }
        }
        ++v65;
      }
      while ( v65 < *(uint16_t *)(v71 + 24) );
    }
    v26 = 1;
    glf::MemoryStream::Destroy((glf::MemoryStream::Self *)v83);
  }
  else
  {
    v26 = 0;
  }
  v84[0] = (int)((uint32_t)(uintptr_t)&off_2048D28);
  glf::FileStreamImpl::Destroy((glf::FileStreamImpl::Self *)v84);
  return v26;
}

// ----------------------------------------------------------------------------
// Function: sub_6FA330  (binary VA: 0x6fa330)
// Original: sub_6FA330
// ----------------------------------------------------------------------------
int sub_6FA330(int a1, int *a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, uint16_t a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6fa330)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6FABE0  (binary VA: 0x6fabe0)
// Original: sub_6FABE0
// ----------------------------------------------------------------------------
int sub_6FABE0(int a1, glitch::scene::ISceneNode::Self **a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6fabe0)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6FB870  (binary VA: 0x6fb870)
// Original: sub_6FB870
// ----------------------------------------------------------------------------
void sub_6FB870(int *a1, const char *a2, int a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_6fb870)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_6FBE60  (binary VA: 0x6fbe60)
// Original: sub_6FBE60
// ----------------------------------------------------------------------------
int sub_6FBE60(int a1, float *a2, float *a3, int *a4, int a5, int a6)
{
  int v6;
  float *v7;
  float v8;
  float v9;
  float *v10;
  bool v11;
  int v12;
  int v13;
  unsigned int v14;
  unsigned int v15;
  float *v16;
  float v17; // xmm0_4
  float v18; // xmm1_4
  float v19; // xmm6_4
  float v20; // xmm3_4
  float v21; // xmm4_4
  float v22; // xmm5_4
  unsigned int v23;
  uint32_t *v24;
  int v25;
  float *v27;
  int v28;
  int v29;
  int v30;
  int *v31;
  int v32;
  uint16_t v33;
  uint16_t v34;
  uint16_t v35;
  uint16_t v36;
  uint16_t v37;
  uint16_t v38;
  int *v39;
  int v40;
  int v41;
  float *v42;
  float *v43;
  float *v44;
  float *v45;
  float *v46;
  int v47;
  int v48;
  float v49; // xmm7_4
  typedef float _g4_t_v50;
  typedef float _g4_t_v51;
  typedef int _g4_t_v52;
  typedef float _g4_t_v53;
  typedef int _g4_t_v54;
  typedef int _g4_t_v55;
  typedef char _g4_t_v56;
  typedef char _g4_t_v57;
  typedef int _g4_t_v58;
  typedef int _g4_t_v59;
  typedef float _g4_t_v60;
  typedef float _g4_t_v61;
  typedef float _g4_t_v62;
  typedef float _g4_t_v63;
  typedef float _g4_t_v64;
  typedef float _g4_t_v65;
  typedef float _g4_t_v66;
  typedef float _g4_t_v67;
  typedef float _g4_t_v68;
  typedef float _g4_t_v69;
  typedef float _g4_t_v70;
  typedef float _g4_t_v71;
  typedef float _g4_t_v72;
  typedef float _g4_t_v73;
  typedef int _g4_t_v74;
  typedef float _g4_t_v75;
  typedef float _g4_t_v76;
  typedef float _g4_t_v77;
  typedef int _g4_t_v78;
  typedef float _g4_t_v79;
  typedef int _g4_t_v80;
  typedef float _g4_t_v81;
  typedef float _g4_t_v82;
  typedef float _g4_t_v83;
  typedef int _g4_t_v84;
  typedef int _g4_t_v85;
  typedef float _g4_t_v86;
  typedef float _g4_t_v87;
  typedef float _g4_t_v88;
  typedef float _g4_t_v89;
  enum : size_t {
    _g4_s0 = 256u,
    _g4_s1 = (0u + sizeof(_g4_t_v50)) > _g4_s0 ? (0u + sizeof(_g4_t_v50)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v51)) > _g4_s1 ? (16u + sizeof(_g4_t_v51)) : _g4_s1,
    _g4_s3 = (40u + sizeof(_g4_t_v52)) > _g4_s2 ? (40u + sizeof(_g4_t_v52)) : _g4_s2,
    _g4_s4 = (44u + sizeof(_g4_t_v53)) > _g4_s3 ? (44u + sizeof(_g4_t_v53)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v54)) > _g4_s4 ? (48u + sizeof(_g4_t_v54)) : _g4_s4,
    _g4_s6 = (52u + sizeof(_g4_t_v55)) > _g4_s5 ? (52u + sizeof(_g4_t_v55)) : _g4_s5,
    _g4_s7 = (62u + sizeof(_g4_t_v56)) > _g4_s6 ? (62u + sizeof(_g4_t_v56)) : _g4_s6,
    _g4_s8 = (63u + sizeof(_g4_t_v57)) > _g4_s7 ? (63u + sizeof(_g4_t_v57)) : _g4_s7,
    _g4_s9 = (64u + sizeof(_g4_t_v58)) > _g4_s8 ? (64u + sizeof(_g4_t_v58)) : _g4_s8,
    _g4_s10 = (68u + sizeof(_g4_t_v59)) > _g4_s9 ? (68u + sizeof(_g4_t_v59)) : _g4_s9,
    _g4_s11 = (72u + sizeof(_g4_t_v60)) > _g4_s10 ? (72u + sizeof(_g4_t_v60)) : _g4_s10,
    _g4_s12 = (76u + sizeof(_g4_t_v61)) > _g4_s11 ? (76u + sizeof(_g4_t_v61)) : _g4_s11,
    _g4_s13 = (80u + sizeof(_g4_t_v62)) > _g4_s12 ? (80u + sizeof(_g4_t_v62)) : _g4_s12,
    _g4_s14 = (84u + sizeof(_g4_t_v63)) > _g4_s13 ? (84u + sizeof(_g4_t_v63)) : _g4_s13,
    _g4_s15 = (88u + sizeof(_g4_t_v64)) > _g4_s14 ? (88u + sizeof(_g4_t_v64)) : _g4_s14,
    _g4_s16 = (92u + sizeof(_g4_t_v65)) > _g4_s15 ? (92u + sizeof(_g4_t_v65)) : _g4_s15,
    _g4_s17 = (96u + sizeof(_g4_t_v66)) > _g4_s16 ? (96u + sizeof(_g4_t_v66)) : _g4_s16,
    _g4_s18 = (100u + sizeof(_g4_t_v67)) > _g4_s17 ? (100u + sizeof(_g4_t_v67)) : _g4_s17,
    _g4_s19 = (104u + sizeof(_g4_t_v68)) > _g4_s18 ? (104u + sizeof(_g4_t_v68)) : _g4_s18,
    _g4_s20 = (108u + sizeof(_g4_t_v69)) > _g4_s19 ? (108u + sizeof(_g4_t_v69)) : _g4_s19,
    _g4_s21 = (112u + sizeof(_g4_t_v70)) > _g4_s20 ? (112u + sizeof(_g4_t_v70)) : _g4_s20,
    _g4_s22 = (116u + sizeof(_g4_t_v71)) > _g4_s21 ? (116u + sizeof(_g4_t_v71)) : _g4_s21,
    _g4_s23 = (120u + sizeof(_g4_t_v72)) > _g4_s22 ? (120u + sizeof(_g4_t_v72)) : _g4_s22,
    _g4_s24 = (124u + sizeof(_g4_t_v73)) > _g4_s23 ? (124u + sizeof(_g4_t_v73)) : _g4_s23,
    _g4_s25 = (132u + sizeof(_g4_t_v74)) > _g4_s24 ? (132u + sizeof(_g4_t_v74)) : _g4_s24,
    _g4_s26 = (136u + sizeof(_g4_t_v75)) > _g4_s25 ? (136u + sizeof(_g4_t_v75)) : _g4_s25,
    _g4_s27 = (140u + sizeof(_g4_t_v76)) > _g4_s26 ? (140u + sizeof(_g4_t_v76)) : _g4_s26,
    _g4_s28 = (144u + sizeof(_g4_t_v77)) > _g4_s27 ? (144u + sizeof(_g4_t_v77)) : _g4_s27,
    _g4_s29 = (144u + sizeof(_g4_t_v78)) > _g4_s28 ? (144u + sizeof(_g4_t_v78)) : _g4_s28,
    _g4_s30 = (144u + sizeof(_g4_t_v79)) > _g4_s29 ? (144u + sizeof(_g4_t_v79)) : _g4_s29,
    _g4_s31 = (148u + sizeof(_g4_t_v80)) > _g4_s30 ? (148u + sizeof(_g4_t_v80)) : _g4_s30,
    _g4_s32 = (148u + sizeof(_g4_t_v81)) > _g4_s31 ? (148u + sizeof(_g4_t_v81)) : _g4_s31,
    _g4_s33 = (148u + sizeof(_g4_t_v82)) > _g4_s32 ? (148u + sizeof(_g4_t_v82)) : _g4_s32,
    _g4_s34 = (152u + sizeof(_g4_t_v83)) > _g4_s33 ? (152u + sizeof(_g4_t_v83)) : _g4_s33,
    _g4_s35 = (152u + sizeof(_g4_t_v84)) > _g4_s34 ? (152u + sizeof(_g4_t_v84)) : _g4_s34,
    _g4_s36 = (156u + sizeof(_g4_t_v85)) > _g4_s35 ? (156u + sizeof(_g4_t_v85)) : _g4_s35,
    _g4_s37 = (156u + sizeof(_g4_t_v86)) > _g4_s36 ? (156u + sizeof(_g4_t_v86)) : _g4_s36,
    _g4_s38 = (160u + sizeof(_g4_t_v87)) > _g4_s37 ? (160u + sizeof(_g4_t_v87)) : _g4_s37,
    _g4_s39 = (164u + sizeof(_g4_t_v88)) > _g4_s38 ? (164u + sizeof(_g4_t_v88)) : _g4_s38,
    _g4_s40 = (168u + sizeof(_g4_t_v89)) > _g4_s39 ? (168u + sizeof(_g4_t_v89)) : _g4_s39
  };
  alignas(16) uint8_t _g4_sf[_g4_s40];
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 0u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 16u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 40u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 44u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 48u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 52u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 62u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 63u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 64u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 68u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 72u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 76u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 80u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 84u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 88u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 92u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 96u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 100u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 104u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 108u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 112u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 116u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 120u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 124u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 132u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 136u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 140u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 144u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 144u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 144u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 148u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 148u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 148u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 152u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 152u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 156u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 156u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 160u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 164u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 168u);

  v6 = a6;
  v7 = a3;
  v8 = a2[1];
  v54 = *(uint32_t *)(a1 + 112);
  v9 = *a2;
  v89 = a2[2];
  v10 = *(float **)(a6 + 4);
  v11 = v10 == *(float **)(a6 + 8);
  v87 = v9;
  v88 = v8;
  if ( v11 )
  {
    g4_std::vector_vector3d_float_e112fa::M_insert_aux(a6, v10, &v87);
    v7 = a3;
  }
  else
  {
    v12 = 0;
    if ( v10 != nullptr )
    {
      *v10 = v9;
      v10[1] = v88;
      v10[2] = v89;
      v12 = *(uint32_t *)(a6 + 4);
    }
    *(uint32_t *)(a6 + 4) = v12 + 12;
  }
  v59 = 0;
  v58 = 0;
  v13 = *a4;
  v14 = (a4[1] - *a4) >> 2;
  if ( v14 <= 1 )
  {
    if ( v14 == 0 )
    {
LABEL_22:
      v24 = *(uint32_t **)(v6 + 4);
      if ( v24 == *(uint32_t **)(v6 + 8) )
      {
        g4_std::vector_vector3d_float_e112fa::M_insert_aux(v6, *(uint32_t *)(v6 + 4), v7);
        return 1;
      }
      else
      {
        v25 = 0;
        if ( v24 != nullptr )
        {
          *v24 = *(uint32_t *)v7;
          v24[1] = *((uint32_t *)v7 + 1);
          v24[2] = *((uint32_t *)v7 + 2);
          v25 = *(uint32_t *)(v6 + 4);
        }
        *(uint32_t *)(v6 + 4) = v25 + 12;
        return 1;
      }
    }
    v59 = -1;
    v58 = -1;
  }
  v15 = 0;
  v74 = 1000;
  v72 = 0.0;
  v68 = 0.0;
  v63 = 0.0;
  v73 = 0.0;
  v69 = 0.0;
  v64 = 0.0;
  v62 = 0.0;
  v60 = 0.0;
  v61 = 0.0;
  v67 = 0.0;
  v66 = 0.0;
  v65 = 0.0;
  v70 = 0.0;
  v71 = 0.0;
  v76 = 0.0;
  v75 = 0.0;
  v16 = v7;
  if ( v14 != 1 )
    goto LABEL_7;
LABEL_11:
  v17 = *v16;
  v18 = v16[1];
  v19 = *v16;
  v83 = v16[2];
  v20 = *v16 - v87;
  v21 = v18 - v88;
  v77 = v83;
  v81 = v18;
  v86 = v20;
  v22 = v18 - v88;
  while ( 2 )
  {
    if ( v19 == v73 && v81 == v69 && v77 == v64 )
    {
      v59 = v15;
      v64 = v77;
      v69 = v81;
      v73 = v19;
    }
    else if ( (float)((float)(v76 * v22) - (float)(v86 * v75)) >= 0.0 )
    {
      if ( (float)((float)(v86 * v71) - (float)(v70 * v22)) < 0.0 )
      {
        v46 = *(float **)(a6 + 4);
        v11 = v46 == *(float **)(a6 + 8);
        v87 = v62;
        v88 = v60;
        v89 = v61;
        if ( v11 )
        {
          g4_std::vector_vector3d_float_e112fa::M_insert_aux(a6, v46, &v87);
          v29 = v58;
        }
        else
        {
          v47 = 0;
          if ( v46 != nullptr )
          {
            *v46 = v62;
            v46[1] = v88;
            v46[2] = v89;
            v47 = *(uint32_t *)(a6 + 4);
          }
          *(uint32_t *)(a6 + 4) = v47 + 12;
          v29 = v58;
        }
LABEL_36:
        v15 = v29 + 1;
        v75 = 0.0;
        v76 = 0.0;
        v71 = 0.0;
        v70 = 0.0;
        v64 = 0.0;
        v69 = 0.0;
        v73 = 0.0;
        v63 = 0.0;
        v68 = 0.0;
        v72 = 0.0;
        goto LABEL_20;
      }
      v59 = v15;
      v75 = v22;
      v76 = v86;
      v65 = v77;
      v66 = v81;
      v67 = v19;
      v64 = v77;
      v69 = v81;
      v73 = v19;
      if ( v17 != v72 )
        goto LABEL_29;
LABEL_17:
      if ( v18 != v68 || v83 != v63 )
        goto LABEL_29;
      v58 = v15++;
      v63 = v83;
      v68 = v18;
      v72 = v17;
      while ( 1 )
      {
LABEL_20:
        v13 = *a4;
        v23 = (a4[1] - *a4) >> 2;
        if ( v23 <= v15 || (--v74, v74 == 0) )
        {
          v7 = v16;
          v6 = a6;
          goto LABEL_22;
        }
        if ( v23 - 1 <= v15 )
          goto LABEL_11;
LABEL_7:
        v85 = *(uint32_t *)(v13 + 4 * v15);
        v80 = *(uint32_t *)(v13 + 4 * (v15 + 1));
        if ( G4_VCALL<uint8_t>(v85, 60) == 0
          && (*(uint8_t (**)(uint32_t))(**(uint32_t **)(*a4 + 4 * (v15 + 1)) + 60))(*(uint32_t *)(*a4 + 4 * (v15 + 1))) == 0 )
        {
          break;
        }
        ++v15;
      }
      v30 = *(uint8_t *)(v85 + 35) >> 7;
      v56 = byte_20D5160;
      if ( byte_20D5160 != 0 )
      {
        v55 = *(uint8_t *)(v85 + 35) >> 7;
      }
      else
      {
        v52 = *(uint8_t *)(v85 + 35) >> 7;
        v48 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160);
        v30 = v52;
        if ( v48 != 0 )
        {
          byte_20D5184 = 0;
          dword_20D518C = 0;
          dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
          dword_20D5190 = 0;
          dword_20D519C = 0;
          dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
          dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
          dword_20D51A0 = 0;
          dword_20D51A4 = 0;
          dword_20D51A8 = 0;
          dword_20D51AC = 0;
          dword_20D51B0 = 0;
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
          __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D518C - 3, &unk_20D1280);
          v30 = v52;
        }
        v55 = *(uint8_t *)(v85 + 35) >> 7;
        v56 = byte_20D5160;
      }
      v57 = byte_20D5184;
      v31 = nullptr;
      if ( v57 == 0 )
        v31 = (int *)(&dword_20D5180);
      v32 = *(uint32_t *)(v31[2 * v30 + 10] + 112);
      v78 = *(uint32_t *)(v32 + 16);
      v84 = 20 * *(uint16_t *)(v85 + 28);
      v33 = *(uint16_t *)(v84 + v78 + 12);
      if ( v33 == 0xFFFF || v80 != *(uint32_t *)(v32 + 20) + (v33 << 6) )
      {
        v34 = *(uint16_t *)(v84 + v78 + 14);
        if ( v34 == 0xFFFF || v80 != *(uint32_t *)(v32 + 20) + (v34 << 6) )
        {
          v84 = 20 * *(uint16_t *)(v85 + 30);
          v35 = *(uint16_t *)(v84 + v78 + 12);
          if ( v35 == 0xFFFF || v80 != *(uint32_t *)(v32 + 20) + (v35 << 6) )
          {
            v36 = *(uint16_t *)(v84 + v78 + 14);
            if ( v36 == 0xFFFF || v80 != *(uint32_t *)(v32 + 20) + (v36 << 6) )
            {
              v84 = 20 * *(uint16_t *)(v85 + 32);
              v37 = *(uint16_t *)(v84 + v78 + 12);
              if ( v37 == 0xFFFF || v80 != *(uint32_t *)(v32 + 20) + (v37 << 6) )
              {
                v38 = *(uint16_t *)(v84 + v78 + 14);
                if ( v38 == 0xFFFF )
                {
                  v84 = 20 * *(uint16_t *)(v85 + 26);
                }
                else if ( v80 != *(uint32_t *)(v32 + 20) + (v38 << 6) )
                {
                  v84 = 20 * *(uint16_t *)(v85 + 26);
                }
              }
            }
          }
        }
      }
      if ( v56 == 0 )
      {
        if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160) != 0 )
        {
          dword_20D518C = 0;
          dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
          dword_20D5190 = 0;
          dword_20D519C = 0;
          dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
          byte_20D5184 = 0;
          dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
          dword_20D51A0 = 0;
          dword_20D51A4 = 0;
          dword_20D51A8 = 0;
          dword_20D51AC = 0;
          dword_20D51B0 = 0;
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
          __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D518C - 3, &unk_20D1280);
        }
        v57 = byte_20D5184;
      }
      v39 = nullptr;
      if ( v57 == 0 )
        v39 = (int *)(&dword_20D5180);
      v40 = *(uint32_t *)(v39[2 * v55 + 9] + 16) + v84;
      if ( v40 != 0 )
      {
        v41 = *(uint32_t *)(v54 + 4);
        v42 = (float *)(v41 + 12 * *(uint16_t *)(v40 + 16));
        v17 = *v42;
        v18 = v42[1];
        v83 = v42[2];
        v43 = (float *)(v41 + 12 * *(uint16_t *)(v40 + 18));
        v53 = v43[2];
        v50 = v43[1];
        v51 = *v43;
        v44 = (float *)G4_VCALL<int>(v85, 8);
        v82 = v17 - *v44;
        v79 = v18 - v44[1];
        v45 = (float *)G4_VCALL<int>(v85, 8);
        if ( (float)((float)((float)(v51 - *v45) * v79) - (float)((float)(v50 - v45[1]) * v82)) < 0.0 )
        {
          v49 = v83;
          v19 = v17;
          v81 = v18;
          v83 = v53;
          v77 = v49;
          v18 = v50;
          v17 = v51;
        }
        else
        {
          v77 = v53;
          v19 = v51;
          v81 = v50;
        }
        v20 = v17 - v87;
        v21 = v18 - v88;
        v86 = v19 - v87;
        v22 = v81 - v88;
        continue;
      }
      return 0;
    }
    break;
  }
  if ( v17 == v72 )
    goto LABEL_17;
LABEL_29:
  if ( (float)((float)(v76 * v21) - (float)(v75 * v20)) >= 0.0 )
  {
    if ( (float)((float)(v71 * v20) - (float)(v70 * v21)) < 0.0 )
    {
      ++v15;
    }
    else
    {
      v58 = v15;
      v71 = v21;
      ++v15;
      v70 = v20;
      v61 = v83;
      v60 = v18;
      v62 = v17;
      v63 = v83;
      v68 = v18;
      v72 = v17;
    }
    goto LABEL_20;
  }
  v27 = *(float **)(a6 + 4);
  v11 = v27 == *(float **)(a6 + 8);
  v87 = v67;
  v88 = v66;
  v89 = v65;
  if ( v11 )
  {
    g4_std::vector_vector3d_float_e112fa::M_insert_aux(a6, v27, &v87);
    v29 = v59;
  }
  else
  {
    v28 = 0;
    if ( v27 != nullptr )
    {
      *v27 = v67;
      v27[1] = v88;
      v27[2] = v89;
      v28 = *(uint32_t *)(a6 + 4);
    }
    *(uint32_t *)(a6 + 4) = v28 + 12;
    v29 = v59;
  }
  goto LABEL_36;
}



// ============================================================================
// Address:   0x6fcb10 (size: 181 bytes)
// Symbol:    sub_6FCB10
// Demangled: sub_6FCB10
// ============================================================================
int (**sub_6FCB10(int a1))(int)
{
  reinterpret_cast<NavMeshManager *>(static_cast<uintptr_t>(a1))->NavMeshManager::~NavMeshManager();
  return reinterpret_cast<int (**)(int)>(&off_2048CA0);
}
// ----------------------------------------------------------------------------
// Function: sub_6FCBD0  (binary VA: 0x6fcbd0)
// Original: sub_6FCBD0
// ----------------------------------------------------------------------------
void sub_6FCBD0(char *a1)
{
  auto *self = reinterpret_cast<NavMeshManager *>(a1);
  self->NavMeshManager::~NavMeshManager();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_6FCC90  (binary VA: 0x6fcc90)
// Original: sub_6FCC90
// ----------------------------------------------------------------------------
int * sub_6FCC90(int a1, int a2)
{
  int *result;
  int v3;

  G4_VCALL<void>(a2, 40, 16, 1);
  result = *(int **)(a1 + 152);
  if ( result == *(int **)(a1 + 156) )
  {
    result = (g4_std::vector_NavMeshPathFindingNode_d304ec::M_insert_aux(a1 + 148, *(void **)(a1 + 152), (int)(uintptr_t)(&a2)), (int *)0);
  }
  else
  {
    v3 = 0;
    if ( result != nullptr )
    {
      *result = a2;
      v3 = *(uint32_t *)(a1 + 152);
    }
    *(uint32_t *)(a1 + 152) = v3 + 4;
  }
  *(uint32_t *)(a1 + 136) = 1101004800;
  *(uint32_t *)(a1 + 132) = 1101004800;
  *(uint32_t *)(a1 + 128) = 1101004800;
  *(uint32_t *)(a1 + 140) = 0;
  *(uint32_t *)(a1 + 144) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6FCD50  (binary VA: 0x6fcd50)
// Original: sub_6FCD50
// ----------------------------------------------------------------------------
int sub_6FCD50(int *a1)
{
  int v1;
  float *v2;
  int v3;
  float v4; // xmm2_4
  float v5; // xmm3_4
  float v6; // xmm4_4
  float v7; // xmm5_4
  int v8;
  int v9;
  uint16_t v10;
  float *v11;
  float v12; // xmm0_4
  int result;
  int v14;
  int v15;
  union { uint16_t v16; int v17; };
  alignas(16) int v18[4];

  v1 = a1[28];
  v2 = *(float **)(v1 + 4);
  v16 = *(uint16_t *)(v1 + 24);
  v3 = -1431655765 * (((int32_t)(*(uint32_t *)(v1 + 8) - (int)(uintptr_t)(v2))) >> 2);
  v4 = -v2[1];
  v5 = *v2;
  v6 = v4;
  v7 = *v2;
  if ( (uint16_t)v3 != 0 )
  {
    v8 = 1;
    v9 = (uint16_t)v3 + 1;
    do
    {
      v10 = v8++ - 1;
      v11 = &v2[3 * v10];
      v12 = -v11[1];
      v4 = fmaxf(v4, v12);
      v5 = fmaxf(v5, *v11);
      v7 = fminf(v7, *v11);
      v6 = fminf(v6, v12);
    }
    while ( v8 != v9 );
  }
  result = sub_4EBBF0(0x24u, 1);
  *(float *)result = v7 - 1.0;
  *(float *)(result + 4) = v6 - 1.0;
  *(float *)(result + 8) = v5 + 1.0;
  *(uint32_t *)(result + 16) = 0;
  *(uint32_t *)(result + 20) = 0;
  *(uint32_t *)(result + 24) = 0;
  *(uint32_t *)(result + 28) = 0;
  *(uint32_t *)(result + 32) = 0;
  *(float *)(result + 12) = v4 + 1.0;
  a1[1] = result;
  if ( v16 != 0 )
  {
    v14 = 0;
    v17 = v16 - 1;
    while ( 1 )
    {
      v18[0] = *(uint32_t *)(a1[28] + 20) + ((uint16_t)v14 << 6);
      sub_70E400(result, v18[0], 0);
      result = a1[3];
      if ( result == a1[4] )
      {
        g4_std::vector_NavMeshPathFindingNode_d304ec::M_insert_aux((int)(uintptr_t)(a1 + 2), (void *)a1[3], (int)(uintptr_t)(v18));
      }
      else
      {
        v15 = 0;
        if ( result != 0 )
        {
          *(uint32_t *)result = v18[0];
          v15 = a1[3];
        }
        a1[3] = v15 + 4;
      }
      if ( v14 == v17 )
        break;
      result = a1[1];
      ++v14;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6FCF10  (binary VA: 0x6fcf10)
// Original: sub_6FCF10
// ----------------------------------------------------------------------------
int sub_6FCF10(int a1)
{
  reinterpret_cast<NavMeshPathFinding *>(static_cast<uintptr_t>(a1 - 76))->NavMeshPathFinding::~NavMeshPathFinding();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6FCF20  (binary VA: 0x6fcf20)
// Original: sub_6FCF20
// ----------------------------------------------------------------------------
void sub_6FCF20(int a1)
{
  reinterpret_cast<NavMeshPathFinding *>(static_cast<uintptr_t>(a1))->NavMeshPathFinding::~NavMeshPathFinding();
}

// ----------------------------------------------------------------------------
// Function: sub_6FD040  (binary VA: 0x6fd040)
// Original: sub_6FD040
// ----------------------------------------------------------------------------
int sub_6FD040(int a1)
{
  NavMeshPathFinding *obj = reinterpret_cast<NavMeshPathFinding *>(static_cast<uintptr_t>(a1 - 76));
  obj->NavMeshPathFinding::~NavMeshPathFinding();
  opDelete(obj);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6FD050  (binary VA: 0x6fd050)
// Original: sub_6FD050
// ----------------------------------------------------------------------------
void sub_6FD050(void *a1)
{
  reinterpret_cast<NavMeshPathFinding *>(a1)->NavMeshPathFinding::~NavMeshPathFinding();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6FD170  (binary VA: 0x6fd170)
// Original: sub_6FD170
// ----------------------------------------------------------------------------
int sub_6FD170(uint32_t *a1, int a2)
{
  int i;
  uint32_t *v3;
  int v4;

  for ( i = 0; i < G4_VCALL<int>(a1, 12, 1); ++i )
  {
    v3 = *(uint32_t **)(a2 + 4);
    if ( v3 == *(uint32_t **)(a2 + 8) )
    {
      g4_std::vector_WaypointPathFindingEdge_623657::M_insert_aux(a2, v3, a1[4] + 8 * i);
    }
    else
    {
      v4 = 0;
      if ( v3 != nullptr )
      {
        *v3 = *(uint32_t *)(a1[4] + 8 * i);
        v4 = *(uint32_t *)(a2 + 4);
      }
      *(uint32_t *)(a2 + 4) = v4 + 4;
    }
  }
  return G4_VCALL<int>(a1, 12, 1);
}

// ----------------------------------------------------------------------------
// Function: sub_6FD200  (binary VA: 0x6fd200)
// Original: sub_6FD200
// ----------------------------------------------------------------------------
void sub_6FD200(int a1, float *a2, float a3, int a4, float *a5, int a6, int a7)
{
  float v7; // xmm1_4
  int v8;
  float v9; // xmm0_4
  float v10; // xmm2_4
  bool v11;
  bool v12;
  int v13;
  bool v14;
  bool v15;
  unsigned int v16;
  char *v17;
  int v18;
  unsigned int v19;
  unsigned int v20;
  char *v21;
  uint32_t *v22;
  int v23;
  typedef unsigned int _g4_t_v24;
  typedef unsigned int _g4_t_v25;
  typedef unsigned int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef char *_g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (12u + sizeof(_g4_t_v24)) > _g4_s0 ? (12u + sizeof(_g4_t_v24)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v25)) > _g4_s1 ? (12u + sizeof(_g4_t_v25)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v26)) > _g4_s2 ? (12u + sizeof(_g4_t_v26)) : _g4_s2,
    _g4_s4 = (44u + sizeof(_g4_t_v27)) > _g4_s3 ? (44u + sizeof(_g4_t_v27)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v28)) > _g4_s4 ? (48u + sizeof(_g4_t_v28)) : _g4_s4,
    _g4_s6 = (64u + sizeof(_g4_t_v29)) > _g4_s5 ? (64u + sizeof(_g4_t_v29)) : _g4_s5,
    _g4_s7 = (68u + sizeof(_g4_t_v30)) > _g4_s6 ? (68u + sizeof(_g4_t_v30)) : _g4_s6,
    _g4_s8 = (72u + sizeof(_g4_t_v31)) > _g4_s7 ? (72u + sizeof(_g4_t_v31)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 12u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 12u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 12u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 44u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 48u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 64u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 68u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 72u);

  v7 = a3;
  v29 = nullptr;
  v30 = 0;
  v31 = 0;
  v8 = *(uint32_t *)(a1 + 4);
  if ( *(uint32_t *)(v8 + 16) != 0 )
  {
    v9 = (float)(*(float *)(v8 + 8) + *(float *)v8) * 0.5;
    v10 = (float)(*(float *)(v8 + 12) + *(float *)(v8 + 4)) * 0.5;
    v11 = v9 > (float)(*a2 - a3);
    v12 = false;
    if ( v10 > (float)-(float)(a2[1] + a3) )
      v12 = v9 > (float)(*a2 - a3);
    if ( (float)(a3 - a2[1]) < v10 )
      v11 = false;
    v13 = (v11 << 16) | v12;
    v14 = (float)(*a2 + a3) >= v9;
    if ( v10 <= (float)-(float)(a2[1] + a3) )
      v14 = false;
    BYTE1(v13) = v14;
    v15 = (float)(*a2 + a3) >= v9;
    if ( (float)(a3 - a2[1]) < v10 )
      v15 = false;
    v16 = (v15 << 24) | v13 & 0xFFFFFF;
    if ( (uint8_t)v16 != 0 )
    {
      v24 = v16;
      sub_6D9190(*(uint32_t *)(v8 + 16), a2, a3, (int *)&v29, a5, a6, a7);
      v16 = v24;
      v7 = a3;
      if ( BYTE1(v24) == 0 )
      {
LABEL_12:
        if ( BYTE2(v16) == 0 )
          goto LABEL_13;
        goto LABEL_27;
      }
    }
    else if ( BYTE1(v16) == 0 )
    {
      goto LABEL_12;
    }
    v25 = v16;
    sub_6D9190(*(uint32_t *)(v8 + 16) + 36, a2, v7, (int *)&v29, a5, a6, a7);
    v16 = v25;
    if ( BYTE2(v25) == 0 )
    {
LABEL_13:
      if ( HIBYTE(v16) == 0 )
      {
LABEL_14:
        v17 = v29;
        v27 = v30;
        v18 = -858993459 * ((v30 - (int)(uintptr_t)(v29)) >> 2);
        goto LABEL_15;
      }
LABEL_28:
      sub_6D9190(*(uint32_t *)(v8 + 16) + 108, a2, v7, (int *)&v29, a5, a6, a7);
      goto LABEL_14;
    }
LABEL_27:
    v26 = v16;
    sub_6D9190(*(uint32_t *)(v8 + 16) + 72, a2, v7, (int *)&v29, a5, a6, a7);
    if ( HIBYTE(v26) == 0 )
      goto LABEL_14;
    goto LABEL_28;
  }
  if ( *(int *)(v8 + 32) <= 0 )
    return;
  sub_6D6350(v8, a2, a3, (int *)&v29, a5, a6, a7);
  v27 = v30;
  v17 = v29;
  v18 = -858993459 * ((v30 - (int)(uintptr_t)(v29)) >> 2);
LABEL_15:
  v19 = 0;
  v20 = 0;
  if ( v18 != 0 )
  {
    do
    {
      v21 = &v17[20 * v19];
      v22 = *(uint32_t **)(a4 + 4);
      if ( v22 == *(uint32_t **)(a4 + 8) )
      {
        g4_std::vector_WaypointPathFindingEdge_623657::M_insert_aux(a4, *(void **)(a4 + 4), (int)(uintptr_t)(v21));
        v23 = v30;
        v17 = v29;
        v27 = v30;
      }
      else
      {
        v28 = 0;
        if ( v22 != nullptr )
        {
          *v22 = *(uint32_t *)v21;
          v28 = *(uint32_t *)(a4 + 4);
          v27 = v30;
          v17 = v29;
        }
        *(uint32_t *)(a4 + 4) = v28 + 4;
        v23 = v27;
      }
      v19 = ++v20;
    }
    while ( v20 < -858993459 * ((v23 - (int)(uintptr_t)(v17)) >> 2) );
  }
  if ( v17 != nullptr )
    opDelete(v17);
}

// ----------------------------------------------------------------------------
// Function: sub_6FD560  (binary VA: 0x6fd560)
// Original: sub_6FD560
// ----------------------------------------------------------------------------
int sub_6FD560(int a1, int a2)
{
  long double v2; // fst7
  int result;
  bool v4;
  int v5;
  int v6;
  union {
    alignas(16) uint8_t _g4_raw[8];
    int _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
  } _g4_u0;
  int &v7 = _g4_u0._m0;
  float &v8 = _g4_u0._s1._m;

  v2 = sub_6E3D10(a1, a2);
  result = *(uint32_t *)(a1 + 20);
  v4 = result == *(uint32_t *)(a1 + 24);
  v7 = a2;
  v8 = v2;
  if ( v4 )
    return (int)(uintptr_t)(g4_std::vector_WaypointPathFindingNeigh_d3f749::M_insert_aux(a1 + 16, result, &v7));
  v5 = 0;
  if ( result != 0 )
  {
    v6 = v7;
    *(float *)(result + 4) = v8;
    *(uint32_t *)result = v6;
    v5 = *(uint32_t *)(a1 + 20);
  }
  *(uint32_t *)(a1 + 20) = v5 + 8;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6FD5F0  (binary VA: 0x6fd5f0)
// Original: sub_6FD5F0
// ----------------------------------------------------------------------------
int sub_6FD5F0(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_6fd5f0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6FE1C0  (binary VA: 0x6fe1c0)
// Original: sub_6FE1C0
// ----------------------------------------------------------------------------
int sub_6FE1C0(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6fe1c0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6FE300  (binary VA: 0x6fe300)
// Original: sub_6FE300
// ----------------------------------------------------------------------------
int sub_6FE300(gaia::Gaia::Self *a1, char a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6fe300)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6FF7F0  (binary VA: 0x6ff7f0)
// Original: sub_6FF7F0
// ----------------------------------------------------------------------------
int sub_6FF7F0(int a1, char a2)
{
  bool v2;
  char v3;
  char v4;
  time_t v6;
  typedef double _g4_t_v7;
  typedef int _g4_t_v8[16];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (0u + sizeof(_g4_t_v7)) > _g4_s0 ? (0u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v8)) > _g4_s1 ? (16u + sizeof(_g4_t_v8)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 0u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 16u);

  v2 = false;
  v3 = a2;
  if ( *(float *)(a1 + 36) <= 0.0 )
  {
    *(uint32_t *)(a1 + 56) = 0;
    sub_C223C0((int)(uintptr_t)(v8), "sv_ctrl.sav", 129);
    if ( (uint8_t)sub_C22150(v8) != 0 )
      sub_C21E40(v8, a1 + 56, 4u);
    sub_C21F30((int)(uintptr_t)(v8));
    v3 = a2;
    v2 = *(uint32_t *)(a1 + 56) == 0;
  }
  if ( v3 == 0 && !v2 )
  {
    *(uint32_t *)(a1 + 56) = 0;
    sub_C223C0((int)(uintptr_t)(v8), "sv_ctrl.sav", 129);
    if ( (uint8_t)sub_C22150(v8) != 0 )
      sub_C21E40(v8, a1 + 56, 4u);
    sub_C21F30((int)(uintptr_t)(v8));
    v6 = time(nullptr);
    v7 = difftime(v6, *(uint32_t *)(a1 + 56));
    v2 = true;
    v3 = 0;
    if ( (int)v7 <= 86399 )
    {
      v4 = 0;
      return sub_6FE300((gaia::Gaia::Self *)a1, v4);
    }
  }
  if ( *(uint8_t *)(a1 + 16) == 0 )
  {
    v4 = 1;
    if ( v3 == 0 )
      v4 = v2;
    return sub_6FE300((gaia::Gaia::Self *)a1, v4);
  }
  *(uint8_t *)(a1 + 14) = 1;
  *(uint8_t *)(a1 + 15) = 1;
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_6FF9D0  (binary VA: 0x6ff9d0)
// Original: sub_6FF9D0
// ----------------------------------------------------------------------------
char sub_6FF9D0(int a1, int a2)
{
  int *v2;
  char v3;
  time_t v4;
  char v5;
  float v6; // xmm1_4
  float v7; // xmm1_4
  float v8; // xmm2_4
  float v9; // xmm1_4
  double v11;
  char obj;

  if ( byte_20D2800 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2800) != 0 )
  {
    sub_AABC00((int)(uintptr_t)(&dword_20D2820));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2800);
    __cxa_atexit((void (*)(void *))sub_542BE0, &dword_20D2820, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D2824 == 0 )
    v2 = (int *)(&dword_20D2820);
  if ( v2[124] == 0 )
  {
    v6 = *(float *)(a1 + 36);
    *(float *)(a1 + 40) = v6;
    v7 = v6 - (float)a2;
    *(float *)(a1 + 36) = v7;
    if ( v7 < 0.0 )
    {
      *(uint32_t *)(a1 + 36) = 0;
      v7 = 0.0;
    }
    v8 = *(float *)(a1 + 48);
    if ( v8 != 0.0 )
    {
      *(float *)(a1 + 36) = v7 + v8;
      v9 = *(float *)(a1 + 52);
      LOBYTE(v2) = v8 >= 0.0;
      if ( v9 >= 0.0 == v8 >= 0.0 )
      {
        *(float *)(a1 + 52) = v9 - v8;
      }
      else
      {
        *(uint32_t *)(a1 + 48) = 0;
        *(uint32_t *)(a1 + 52) = 0;
      }
    }
  }
  if ( *(uint8_t *)(a1 + 14) != 0 )
  {
    LOBYTE(v2) = 0;
    v3 = *(uint8_t *)(a1 + 15);
    if ( *(float *)(a1 + 36) <= 0.0 )
    {
      obj = *(uint8_t *)(a1 + 15);
      sub_6EE780(a1);
      LOBYTE(v2) = *(uint32_t *)(a1 + 56) == 0;
      v3 = obj;
    }
    if ( v3 == 0 && (uint8_t)(uintptr_t)(v2) == 0 )
    {
      sub_6EE780(a1);
      v4 = time(nullptr);
      v11 = difftime(v4, *(uint32_t *)(a1 + 56));
      LOBYTE(v2) = 1;
      v3 = 0;
      if ( (int)v11 <= 86399 )
        goto LABEL_23;
    }
    if ( *(uint8_t *)(a1 + 16) != 0 )
    {
      *(uint8_t *)(a1 + 14) = 1;
      *(uint8_t *)(a1 + 15) = 1;
      return (char)(uintptr_t)(v2);
    }
    v5 = 1;
    if ( v3 == 0 && (uint8_t)(uintptr_t)(v2) == 0 )
LABEL_23:
      v5 = 0;
    LOBYTE(v2) = sub_6FE300((gaia::Gaia::Self *)a1, v5);
  }
  return (char)(uintptr_t)(v2);
}

// ----------------------------------------------------------------------------
// Function: sub_6FFC00  (binary VA: 0x6ffc00)
// Original: sub_6FFC00
// ----------------------------------------------------------------------------
g4_cxa_guard_t * sub_6FFC00(int a1, int a2)
{
  return (g4_cxa_guard_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6ffc00)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_7028D0  (binary VA: 0x7028d0)
// Original: sub_7028D0
// ----------------------------------------------------------------------------
int sub_7028D0(uint32_t *a1, char a2, char a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_7028d0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_703630  (binary VA: 0x703630)
// Original: sub_703630
// ----------------------------------------------------------------------------
int sub_703630(uint32_t *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_703630)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_704420  (binary VA: 0x704420)
// Original: sub_704420
// ----------------------------------------------------------------------------
bool sub_704420(uint32_t *a1)
{
  return (bool)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_704420)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_704440  (binary VA: 0x704440)
// Original: sub_704440
// ----------------------------------------------------------------------------
int sub_704440(uint32_t *a1, const char **a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_704440)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_704A60  (binary VA: 0x704a60)
// Original: sub_704A60
// ----------------------------------------------------------------------------
uint32_t * sub_704A60(uint32_t *a1, const char **a2)
{
  const char *v3;
  int v4;
  unsigned int v5;
  const char *i;
  int v7;
  uint32_t *v8;
  uint32_t *v9;
  uint32_t *v10;
  int *v11;
  uint32_t *v12;
  uint32_t *v13;
  int *v14;
  int v16;
  int v17;
  int v18;
  uint32_t *v19;
  char v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  volatile int32_t *v24;
  volatile int32_t *v25;
  int v26;
  uint8_t v27;
  unsigned int v28;
  unsigned int v29;
  int v30;
  int *v31;
  typedef char *_g4_t_s;
  typedef char *_g4_t_obj;
  typedef uint32_t *_g4_t_v34;
  typedef uint32_t *_g4_t_v35;
  typedef uint32_t *_g4_t_v36;
  typedef uint32_t *_g4_t_v37;
  typedef uint32_t *_g4_t_v38;
  typedef uint32_t *_g4_t_v39;
  typedef volatile int32_t *_g4_t_v40;
  typedef volatile int32_t *_g4_t_v41;
  typedef bool _g4_t_v43;
  typedef unsigned int _g4_t_v44;
  typedef g4_cxa_guard_t *_g4_t_v45;
  typedef char _g4_t_v46[16];
  typedef int _g4_t_v47;
  typedef uint32_t *_g4_t_v48;
  typedef glitch::scene::ISceneNode::Self *_g4_t_v49;
  typedef uint32_t _g4_t_v50[13];
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (0u + sizeof(_g4_t_s)) > _g4_s0 ? (0u + sizeof(_g4_t_s)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_obj)) > _g4_s1 ? (4u + sizeof(_g4_t_obj)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v34)) > _g4_s2 ? (32u + sizeof(_g4_t_v34)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v35)) > _g4_s3 ? (32u + sizeof(_g4_t_v35)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v36)) > _g4_s4 ? (32u + sizeof(_g4_t_v36)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v37)) > _g4_s5 ? (32u + sizeof(_g4_t_v37)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v38)) > _g4_s6 ? (32u + sizeof(_g4_t_v38)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v39)) > _g4_s7 ? (32u + sizeof(_g4_t_v39)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v40)) > _g4_s8 ? (36u + sizeof(_g4_t_v40)) : _g4_s8,
    _g4_s10 = (36u + sizeof(_g4_t_v41)) > _g4_s9 ? (36u + sizeof(_g4_t_v41)) : _g4_s9,
    _g4_s11 = (44u + sizeof(_g4_t_v43)) > _g4_s10 ? (44u + sizeof(_g4_t_v43)) : _g4_s10,
    _g4_s12 = (44u + sizeof(_g4_t_v44)) > _g4_s11 ? (44u + sizeof(_g4_t_v44)) : _g4_s11,
    _g4_s13 = (48u + sizeof(_g4_t_v45)) > _g4_s12 ? (48u + sizeof(_g4_t_v45)) : _g4_s12,
    _g4_s14 = (60u + sizeof(_g4_t_v46)) > _g4_s13 ? (60u + sizeof(_g4_t_v46)) : _g4_s13,
    _g4_s15 = (76u + sizeof(_g4_t_v47)) > _g4_s14 ? (76u + sizeof(_g4_t_v47)) : _g4_s14,
    _g4_s16 = (80u + sizeof(_g4_t_v48)) > _g4_s15 ? (80u + sizeof(_g4_t_v48)) : _g4_s15,
    _g4_s17 = (84u + sizeof(_g4_t_v49)) > _g4_s16 ? (84u + sizeof(_g4_t_v49)) : _g4_s16,
    _g4_s18 = (88u + sizeof(_g4_t_v50)) > _g4_s17 ? (88u + sizeof(_g4_t_v50)) : _g4_s17
  };
  alignas(16) uint8_t _g4_sf[_g4_s18];
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 0u);
  _g4_t_obj &obj = *reinterpret_cast<_g4_t_obj *>(_g4_sf + 4u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 32u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 32u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 32u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 32u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 32u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 32u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 36u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 36u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 44u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 44u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 48u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 60u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 76u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 80u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 84u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 88u);

  v3 = *a2;
  v4 = 0;
  if ( *((uint32_t *)v3 - 3) != 0 )
  {
    v5 = 0;
    for ( i = &v3[strlen(v3)]; v3 != i; v5 ^= (v5 << 6) + ((unsigned int)(v5) >> 2) - 1640531527 + v7 )
      v7 = *v3++;
    if ( a1[7] != 0 )
    {
      if ( a1[8] == v5 )
      {
        v43 = false;
        v5 = 0;
      }
      else
      {
        v43 = v5 != 0;
      }
    }
    else
    {
      a1[8] = v5;
      v43 = false;
      v5 = 0;
    }
    v8 = (uint32_t *)a1[4];
    v9 = a1 + 3;
    v10 = a1 + 3;
    if ( v8 != nullptr )
    {
      do
      {
        while ( v8[4] >= v5 )
        {
          v10 = v8;
          v8 = (uint32_t *)v8[2];
          if ( v8 == nullptr )
            goto LABEL_12;
        }
        v8 = (uint32_t *)v8[3];
      }
      while ( v8 != nullptr );
LABEL_12:
      if ( v9 == v10 )
      {
        v10 = a1 + 3;
      }
      else if ( v5 < v10[4] )
      {
        v10 = a1 + 3;
      }
    }
    if ( byte_20D5C00 == 0 )
    {
      v17 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5C00);
      v9 = a1 + 3;
      if ( v17 != 0 )
      {
        sub_76C650(&dword_20D5C20);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5C00);
        __cxa_atexit((void (*)(void *))sub_76F420, &dword_20D5C20, &unk_20D1280);
        v9 = a1 + 3;
      }
    }
    v11 = nullptr;
    v34 = v9;
    if ( byte_20D5C24 == 0 )
      v11 = (int *)(&dword_20D5C20);
    glf::Mutex::Lock((glf::Mutex::Self *)(v11 + 3));
    if ( v34 == v10 )
    {
      g4_std::string::construct_copy(&v47, a2);
      g4_std::string::append((int)(uintptr_t)(&v47), ".bin", 4u);
      v45 = (g4_cxa_guard_t *)sub_4EBBF0(0x1Cu, 1);
      new (v45) NavMesh();
      v18 = sub_4EBBF0(0xA0u, 1);
      new (reinterpret_cast<void *>(static_cast<uintptr_t>(v18))) NavMeshPathFinding();
      v19 = &a1[2 * v43 + 8];
      v19[2] = v18;
      v19[1] = (uint32_t)(uintptr_t)(v45);
      v37 = (uint32_t *)v18;
      v20 = sub_6F98F0((int)(uintptr_t)(v45), v47);
      v21 = v37;
      if ( v20 == 0 )
      {
        obj = (char *)*a2;
        sub_87F170((glitch::scene::ISceneNode::Self **)(uintptr_t)(&v48), (glf::Self *)(uintptr_t)(*((uint32_t *)(uintptr_t)a2)), nullptr, 1, 0);
        if ( v48 == nullptr )
        {
          G4_VCALL<void>(v45, 4, obj, 0, 1, 0);
          G4_VCALL<void>(v37, 4);
          v31 = (int *)(uintptr_t)(sub_655EA0());
          glf::Mutex::Unlock((glf::Mutex::Self *)(v31 + 3));
          sub_5EDFE0(&v48);
          g4_std::string::Destroy(&v47);
          return nullptr;
        }
        memset(v50, 0, 12);
        s = *(char **)(sub_B97E00() + 16);
        G4_VCALL<void>(s, 36, 1835360612, v50, &v48, 0);
        v22 = *(uint32_t **)v50[0];
        v49 = *(glitch::scene::ISceneNode::Self **)v50[0];
        if ( v49 != nullptr )
          __sync_add_and_fetch((uint32_t *)((char *)v22 + *(uint32_t *)(*v22 - 16) + 4), 1u);
        sub_6FABE0((int)(uintptr_t)(v45), &v49);
        v23 = v37;
        if ( v49 != nullptr )
        {
          v24 = (volatile int32_t *)((char *)v49 + *(uint32_t *)(*(uint32_t *)v49 - 16));
          if ( __sync_fetch_and_add(v24 + 1, 0xFFFFFFFF) == 1 )
          {
            v40 = v24;
            G4_VCALL<void>(v24, 8);
            G4_VCALL<void>(v40, 4);
            v23 = v37;
          }
        }
        v38 = v23;
        g4_std::vector_intrusive_ptr_scene_ISce_5cc57c::Destroy((std::vector<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, glitch::core::SAllocator<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, (glitch::memory::E_MEMORY_HINT)0>> *)v50);
        v21 = v38;
        if ( v48 != nullptr )
        {
          v25 = (volatile int32_t *)((uint32_t *)((char *)v48 + *(uint32_t *)(*v48 - 16)));
          if ( __sync_fetch_and_add(v25 + 1, 0xFFFFFFFF) == 1 )
          {
            v41 = v25;
            G4_VCALL<void>(v25, 8);
            G4_VCALL<void>(v41, 4);
            v21 = v38;
          }
        }
      }
      v21[28] = (uint32_t)(uintptr_t)(v45);
      v39 = v21;
      G4_VCALL<void>(v21, 12);
      v26 = v39[2];
      if ( (unsigned int)(v39[3] - v26) >> 2 != 0 )
      {
        v27 = v43 << 7;
        v44 = v5;
        v28 = 0;
        v29 = 0;
        do
        {
          v30 = *(uint32_t *)(v26 + 4 * v29);
          v29 = ++v28;
          *(uint8_t *)(v30 + 35) = v27 | *(uint8_t *)(v30 + 35) & 0x7F;
          v26 = v39[2];
        }
        while ( v28 < ((int32_t)(v39[3] - v26)) >> 2 );
        v5 = v44;
      }
      v50[5] = (uint32_t)(uintptr_t)(v39);
      v50[4] = (uint32_t)(uintptr_t)(v45);
      v50[3] = v5;
      g4_std::Rb_tree_unsigned_int_pair_unsign_e4a9de::M_insert_unique((int *)v46, a1 + 2, (int)(uintptr_t)(a1 + 3), (unsigned int *)&v50[3]);
      g4_std::string::Destroy(&v47);
      v12 = v39;
    }
    else
    {
      v12 = (uint32_t *)v10[6];
      v13 = &a1[2 * v43 + 8];
      v13[1] = v10[5];
      v13[2] = (uint32_t)(uintptr_t)(v12);
    }
    if ( byte_20D5C00 == 0 )
    {
      v36 = v12;
      v16 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5C00);
      v12 = v36;
      if ( v16 != 0 )
      {
        sub_76C650(&dword_20D5C20);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5C00);
        __cxa_atexit((void (*)(void *))sub_76F420, &dword_20D5C20, &unk_20D1280);
        v12 = v36;
      }
    }
    v14 = nullptr;
    v35 = v12;
    if ( byte_20D5C24 == 0 )
      v14 = (int *)(&dword_20D5C20);
    glf::Mutex::Unlock((glf::Mutex::Self *)(v14 + 3));
    return v35;
  }
  return (uint32_t *)v4;
}

// ----------------------------------------------------------------------------
// Function: sub_7050C0  (binary VA: 0x7050c0)
// Original: sub_7050C0
// ----------------------------------------------------------------------------
uint32_t * sub_7050C0(uint32_t *a1, int a2)
{
  uint32_t *v2;
  char v4;
  int v5;

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v5), *(char **)(dword_20D9970 + 164 * a2 + 128), (int)(uintptr_t)(&v4));
  v2 = sub_704A60(a1, (const char **)&v5);
  g4_std::string::Destroy(&v5);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_705140  (binary VA: 0x705140)
// Original: sub_705140
// ----------------------------------------------------------------------------
uint32_t * sub_705140(uint32_t *a1, int a2)
{
  uint32_t *v2;
  uint8_t v4[5];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v4[1]), *(char **)(dword_20D9390 + 96 * a2 + 24), (int)(uintptr_t)(v4));
  v2 = sub_704A60(a1, (const char **)&v4[1]);
  g4_std::string::Destroy(&v4[1]);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_7051B0  (binary VA: 0x7051b0)
// Original: sub_7051B0
// ----------------------------------------------------------------------------
void sub_7051B0(int a1)
{
  reinterpret_cast<WaypointPathFinding *>(static_cast<uintptr_t>(a1))->WaypointPathFinding::~WaypointPathFinding();
}

// ----------------------------------------------------------------------------
// Function: sub_705270  (binary VA: 0x705270)
// Original: sub_705270
// ----------------------------------------------------------------------------
void sub_705270(void *a1)
{
  reinterpret_cast<WaypointPathFinding *>(a1)->WaypointPathFinding::~WaypointPathFinding();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_705340  (binary VA: 0x705340)
// Original: sub_705340
// ----------------------------------------------------------------------------
uint32_t * sub_705340(uint32_t *a1, int a2, float *a3, float *a4, int *a5, float *a6, int a7, int a8)
{
  float v8; // xmm2_4
  bool v9;
  int v10;
  float v11; // xmm5_4
  float v12; // xmm0_4
  float v13; // xmm3_4
  bool v14;
  bool v15; // di
  bool v16;
  bool v17;
  int v18;
  char v19;
  int v20;
  unsigned int v21;
  float *v22;
  float *v23;
  float v24; // xmm0_4
  float *v25;
  char *v26;
  float v27; // xmm3_4
  float *v29;
  bool v30;
  bool v31;
  bool v32;
  int v33;
  int v34;
  int v35;
  int v36;
  bool v37;
  float *v38;
  char *v39;
  float *v40;
  char v41;

  v8 = *a3;
  v9 = *a3 < a3[1];
  *a1 = 0;
  if ( !v9 )
  {
    v18 = a5[1];
    v40 = (float *)*a5;
    v19 = 0;
    v41 = 0;
    if ( *a5 == v18 )
      goto LABEL_52;
LABEL_40:
    if ( v19 == 0 )
    {
      if ( v41 == 0 )
        goto LABEL_53;
      *a1 = (uint32_t)(uintptr_t)(v40);
    }
    return a1;
  }
  v41 = 0;
  v40 = (float *)*a5;
  do
  {
    a5[1] = (int)(uintptr_t)(v40);
    v10 = *(uint32_t *)(a2 + 4);
    if ( *(uint32_t *)(v10 + 16) != 0 )
    {
      v11 = a4[1];
      v12 = (float)(*(float *)(v10 + 8) + *(float *)v10) * 0.5;
      v13 = (float)(*(float *)(v10 + 12) + *(float *)(v10 + 4)) * 0.5;
      v14 = v12 > (float)(*a4 - v8);
      v15 = (float)(*a4 + v8) >= v12;
      v16 = false;
      if ( v13 > (float)-(float)(v8 + v11) )
        v16 = v12 > (float)(*a4 - v8);
      v37 = v16;
      if ( (float)(v8 - v11) < v13 )
        v14 = false;
      v17 = false;
      if ( v13 > (float)-(float)(v8 + v11) )
        v17 = (float)(*a4 + v8) >= v12;
      if ( (float)(v8 - v11) < v13 )
        v15 = false;
      if ( v37 )
      {
        v31 = v14;
        v32 = v17;
        sub_70BDC0(*(uint32_t *)(v10 + 16), a4, COERCE_FLOAT(LODWORD(v8)), a5, a6, a7, a8);
        v17 = v32;
        v14 = v31;
      }
      if ( v17 )
      {
        v30 = v14;
        sub_70BDC0(*(uint32_t *)(v10 + 16) + 36, a4, COERCE_FLOAT(LODWORD(v8)), a5, a6, a7, a8);
        v14 = v30;
      }
      if ( v14 )
        sub_70BDC0(*(uint32_t *)(v10 + 16) + 72, a4, COERCE_FLOAT(LODWORD(v8)), a5, a6, a7, a8);
      if ( v15 )
        sub_70BDC0(*(uint32_t *)(v10 + 16) + 108, a4, COERCE_FLOAT(LODWORD(v8)), a5, a6, a7, a8);
      v39 = (char *)a5[1];
      v40 = (float *)*a5;
      v18 = *a5;
    }
    else
    {
      v19 = 0;
      v18 = (int)(uintptr_t)(v40);
      if ( *(int *)(v10 + 32) <= 0 )
        goto LABEL_38;
      sub_6D6350(v10, a4, v8, a5, a6, a7, a8);
      v39 = (char *)a5[1];
      v40 = (float *)*a5;
      v18 = *a5;
    }
    v19 = 0;
    if ( v39 != (char *)v18 )
    {
      v20 = (int)(uintptr_t)(&v39[-v18]);
      v21 = -858993459 * ((int)(uintptr_t)(&v39[-v18]) >> 2);
      if ( v21 <= 1 )
        goto LABEL_33;
      _BitScanReverse(&v21, v21);
      sub_6DE720(v40, v39, 2 * (31 - (v21 ^ 0x1F)));
      if ( v20 <= 339 )
      {
        g4_std::insertion_sort_gnu_cxx_normal_iterator_09d6d6(
          (int)(uintptr_t)(v40),
          (int)(uintptr_t)(v39));
        v40 = (float *)*a5;
        v39 = (char *)a5[1];
      }
      else
      {
        g4_std::insertion_sort_gnu_cxx_normal_iterator_09d6d6(
          (int)(uintptr_t)(v40),
          (int)(uintptr_t)(v40 + 80));
        if ( v39 != (char *)(v40 + 80) )
        {
          v38 = v40 + 80;
          v22 = v40 + 77;
          do
          {
            v23 = v38;
            v24 = v38[1];
            v36 = *(uint32_t *)v38;
            v35 = *((uint32_t *)v38 + 2);
            v34 = *((uint32_t *)v38 + 3);
            v25 = v38 - 5;
            v33 = *((uint32_t *)v38 + 4);
            if ( v24 < *(v38 - 4) )
            {
              while ( 1 )
              {
                v29 = v25;
                *v23 = *v25;
                v23[1] = v25[1];
                v26 = (char *)((char *)v25 - (char *)v38);
                v25 -= 5;
                v23[2] = *(float *)((char *)v22 + (uint32_t)(uintptr_t)(v26) + 20);
                v23[3] = *(float *)((char *)v22 + (uint32_t)(uintptr_t)(v26) + 24);
                v23[4] = *(float *)((char *)v22 + (uint32_t)(uintptr_t)(v26) + 28);
                if ( v24 >= v25[1] )
                  break;
                v23 = v29;
              }
            }
            else
            {
              v29 = v38;
            }
            v38 += 5;
            v29[1] = v24;
            *(uint32_t *)v29 = v36;
            v22 += 5;
            *((uint32_t *)v29 + 2) = v35;
            *((uint32_t *)v29 + 3) = v34;
            *((uint32_t *)v29 + 4) = v33;
          }
          while ( v39 != (char *)v38 );
        }
        v40 = (float *)*a5;
        v39 = (char *)a5[1];
      }
      v18 = (int)(uintptr_t)(v40);
      v19 = 0;
      if ( v39 != (char *)v40 )
      {
LABEL_33:
        v27 = a3[2];
        v18 = (int)(uintptr_t)(v40);
        if ( v27 <= fabs(v40[4]) )
        {
          do
          {
            v18 += 20;
            if ( (char *)v18 == v39 )
            {
              v19 = 0;
              v41 = 1;
              goto LABEL_38;
            }
          }
          while ( v27 <= fabs(*(float *)(v18 + 16)) );
          v41 = 1;
        }
        *a1 = v18;
        v18 = (int)(uintptr_t)(v39);
        v19 = 1;
      }
    }
LABEL_38:
    v8 = v8 + v8;
  }
  while ( v8 < a3[1] && v19 == 0 );
  if ( v40 != (float *)v18 )
    goto LABEL_40;
LABEL_52:
  if ( v19 != 0 )
    return a1;
LABEL_53:
  *a1 = v18;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_705950  (binary VA: 0x705950)
// Original: sub_705950
// ----------------------------------------------------------------------------
uint32_t * sub_705950(uint32_t *a1, int a2, float *a3, float *a4, int *a5, float *a6, int a7, int a8)
{
  float v8; // xmm2_4
  bool v9;
  int v10;
  float v11; // xmm5_4
  float v12; // xmm0_4
  float v13; // xmm3_4
  bool v14; // di
  bool v15;
  bool v16;
  bool v17;
  int v18;
  char v19;
  int v20;
  unsigned int v21;
  float *v22;
  float *v23;
  float v24; // xmm0_4
  float *v25;
  char *v26;
  float v27; // xmm3_4
  float *v29;
  bool v30;
  char v33;
  int v34;
  int v35;
  int v36;
  float *v37;
  bool v38;
  int v39;
  char *v40;
  float *v41;
  bool v42;

  v8 = *a3;
  v9 = *a3 < a3[1];
  *a1 = 0;
  if ( !v9 )
  {
    v18 = a5[1];
    v37 = (float *)*a5;
    v19 = 0;
    v33 = 0;
    if ( v18 == *a5 )
      goto LABEL_52;
LABEL_40:
    if ( v19 == 0 )
    {
      if ( v33 == 0 )
        goto LABEL_53;
      *a1 = (uint32_t)(uintptr_t)(v37);
    }
    return a1;
  }
  v33 = 0;
  v37 = (float *)*a5;
  do
  {
    a5[1] = (int)(uintptr_t)(v37);
    v10 = *(uint32_t *)(a2 + 4);
    if ( *(uint32_t *)(v10 + 16) != 0 )
    {
      v11 = a4[1];
      v12 = (float)(*(float *)(v10 + 8) + *(float *)v10) * 0.5;
      v13 = (float)(*(float *)(v10 + 12) + *(float *)(v10 + 4)) * 0.5;
      v14 = v12 > (float)(*a4 - v8);
      v15 = false;
      if ( v13 > (float)-(float)(v8 + v11) )
        v15 = v12 > (float)(*a4 - v8);
      if ( (float)(v8 - v11) < v13 )
        v14 = false;
      v38 = v15;
      v16 = (float)(*a4 + v8) >= v12;
      v17 = v16;
      if ( v13 <= (float)-(float)(v8 + v11) )
        v16 = false;
      if ( (float)(v8 - v11) < v13 )
        v17 = false;
      v42 = v17;
      if ( v38 )
      {
        v30 = v16;
        sub_6D9190(*(uint32_t *)(v10 + 16), a4, v8, a5, a6, a7, a8);
        v16 = v30;
      }
      if ( v16 )
        sub_6D9190(*(uint32_t *)(v10 + 16) + 36, a4, v8, a5, a6, a7, a8);
      if ( v14 )
        sub_6D9190(*(uint32_t *)(v10 + 16) + 72, a4, v8, a5, a6, a7, a8);
      if ( v42 )
        sub_6D9190(*(uint32_t *)(v10 + 16) + 108, a4, v8, a5, a6, a7, a8);
      v40 = (char *)a5[1];
      v37 = (float *)*a5;
      v18 = *a5;
    }
    else
    {
      v19 = 0;
      v18 = (int)(uintptr_t)(v37);
      if ( *(int *)(v10 + 32) <= 0 )
        goto LABEL_38;
      sub_6D6350(v10, a4, v8, a5, a6, a7, a8);
      v40 = (char *)a5[1];
      v37 = (float *)*a5;
      v18 = *a5;
    }
    v19 = 0;
    if ( v40 != (char *)v18 )
    {
      v20 = (int)(uintptr_t)(&v40[-v18]);
      v21 = -858993459 * ((int)(uintptr_t)(&v40[-v18]) >> 2);
      if ( v21 <= 1 )
        goto LABEL_33;
      _BitScanReverse(&v21, v21);
      sub_6DE720(v37, v40, 2 * (31 - (v21 ^ 0x1F)));
      if ( v20 <= 339 )
      {
        g4_std::insertion_sort_gnu_cxx_normal_iterator_09d6d6(
          (int)(uintptr_t)(v37),
          (int)(uintptr_t)(v40));
        v40 = (char *)a5[1];
        v37 = (float *)*a5;
        v18 = *a5;
      }
      else
      {
        g4_std::insertion_sort_gnu_cxx_normal_iterator_09d6d6(
          (int)(uintptr_t)(v37),
          (int)(uintptr_t)(v37 + 80));
        if ( v37 + 80 != (float *)v40 )
        {
          v41 = v37 + 80;
          v22 = v37 + 77;
          do
          {
            v23 = v41;
            v24 = v41[1];
            v39 = *(uint32_t *)v41;
            v36 = *((uint32_t *)v41 + 2);
            v35 = *((uint32_t *)v41 + 3);
            v25 = v41 - 5;
            v34 = *((uint32_t *)v41 + 4);
            if ( v24 < *(v41 - 4) )
            {
              while ( 1 )
              {
                v29 = v25;
                *v23 = *v25;
                v23[1] = v25[1];
                v26 = (char *)((char *)v25 - (char *)v41);
                v25 -= 5;
                v23[2] = *(float *)((char *)v22 + (uint32_t)(uintptr_t)(v26) + 20);
                v23[3] = *(float *)((char *)v22 + (uint32_t)(uintptr_t)(v26) + 24);
                v23[4] = *(float *)((char *)v22 + (uint32_t)(uintptr_t)(v26) + 28);
                if ( v24 >= v25[1] )
                  break;
                v23 = v29;
              }
            }
            else
            {
              v29 = v41;
            }
            v41 += 5;
            v29[1] = v24;
            *(uint32_t *)v29 = v39;
            v22 += 5;
            *((uint32_t *)v29 + 2) = v36;
            *((uint32_t *)v29 + 3) = v35;
            *((uint32_t *)v29 + 4) = v34;
          }
          while ( v40 != (char *)v41 );
        }
        v40 = (char *)a5[1];
        v37 = (float *)*a5;
        v18 = *a5;
      }
      v19 = 0;
      if ( (char *)v18 != v40 )
      {
LABEL_33:
        v27 = a3[2];
        v18 = (int)(uintptr_t)(v37);
        if ( v27 <= fabs(v37[4]) )
        {
          do
          {
            v18 += 20;
            if ( (char *)v18 == v40 )
            {
              v19 = 0;
              v33 = 1;
              goto LABEL_38;
            }
          }
          while ( v27 <= fabs(*(float *)(v18 + 16)) );
          v33 = 1;
        }
        *a1 = v18;
        v18 = (int)(uintptr_t)(v40);
        v19 = 1;
      }
    }
LABEL_38:
    v8 = v8 + v8;
  }
  while ( v8 < a3[1] && v19 == 0 );
  if ( (float *)v18 != v37 )
    goto LABEL_40;
LABEL_52:
  if ( v19 != 0 )
    return a1;
LABEL_53:
  *a1 = v18;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_705F20  (binary VA: 0x705f20)
// Original: sub_705F20
// ----------------------------------------------------------------------------
int sub_705F20(int a1, int a2, float *a3, uint32_t *a4, int a5, uint32_t *a6, int a7, uint8_t a8, int a9, float *a10, float *a11, int a12, int a13)
{
  float *v13;
  float *v14;
  float *v15;
  float v16; // xmm3_4
  unsigned int v17;
  unsigned int v18;
  int v19;
  float *v20;
  float v21;
  int result;
  typedef uint8_t _g4_t_v23;
  typedef float _g4_t_v24;
  typedef float *_g4_t_v25;
  typedef float *_g4_t_v26;
  typedef float *_g4_t_v27;
  typedef float *_g4_t_v28;
  typedef int _g4_t_v29;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v23)) > _g4_s0 ? (8u + sizeof(_g4_t_v23)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v24)) > _g4_s1 ? (16u + sizeof(_g4_t_v24)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v25)) > _g4_s2 ? (24u + sizeof(_g4_t_v25)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v26)) > _g4_s3 ? (28u + sizeof(_g4_t_v26)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v27)) > _g4_s4 ? (32u + sizeof(_g4_t_v27)) : _g4_s4,
    _g4_s6 = (36u + sizeof(_g4_t_v28)) > _g4_s5 ? (36u + sizeof(_g4_t_v28)) : _g4_s5,
    _g4_s7 = (40u + sizeof(_g4_t_v29)) > _g4_s6 ? (40u + sizeof(_g4_t_v29)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 8u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 16u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 24u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 28u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 32u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 36u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 40u);

  v27 = nullptr;
  v28 = nullptr;
  v29 = 0;
  *a6 = 0;
  *(uint32_t *)(a1 + 80) = *a4;
  *(uint32_t *)(a1 + 84) = a4[1];
  *(uint32_t *)(a1 + 88) = a4[2];
  if ( a2 != 0 )
  {
    v13 = nullptr;
  }
  else
  {
    sub_705950(&v26, a1, (float *)a7, a3, (int *)&v27, a10, a12, a13);
    result = 0;
    if ( v28 == v26 )
      goto LABEL_14;
    a2 = *(uint32_t *)v26;
    if ( *(uint32_t *)v26 == 0 )
      goto LABEL_14;
    v13 = v27;
  }
  v28 = v13;
  sub_705950(&v26, a1, (float *)a7, (float *)(a1 + 80), (int *)&v27, a11, a12, a13);
  v14 = v28;
  v15 = v27;
  v24 = 0.0;
  if ( v28 != v27 )
  {
    v24 = *v27;
    v16 = v27[1];
    if ( -858993459 * (v28 - v27) != 0 )
    {
      v17 = 0;
      v18 = 0;
      do
      {
        v19 = 5 * v17;
        v20 = &v15[v19];
        if ( v16 == v20[1] )
        {
          v25 = (float *)(*(int (**)(uint32_t))(**(uint32_t **)v20 + 8))(*(uint32_t *)v20);
          v15 = v27;
          v21 = v27[v19];
          if ( (float)((float)((float)(*(float *)(*(uint32_t *)(LODWORD(v21) + 32) + 4)
                                     - *(float *)(*(uint32_t *)(LODWORD(v21) + 28) + 4))
                             * (float)(*(float *)(a1 + 80) - *v25))
                     - (float)((float)(**(float **)(LODWORD(v21) + 32) - **(float **)(LODWORD(v21) + 28))
                             * (float)(*(float *)(a1 + 84) - v25[1]))) > 0.0 )
          {
            v24 = v27[v19];
            break;
          }
          v14 = v28;
        }
        v17 = ++v18;
      }
      while ( v18 < -858993459 * (v14 - v15) );
    }
  }
  if ( a9 != 0 )
    G4_VCALL<void>(a9, 492);
  result = sub_711160(a1, a2, LODWORD(v24), a5, a6, a8, a9, *(uint32_t *)(a7 + 12), a12);
LABEL_14:
  if ( v27 != nullptr )
  {
    v23 = result;
    opDelete(v27);
    return v23;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7061A0  (binary VA: 0x7061a0)
// Original: sub_7061A0
// ----------------------------------------------------------------------------
float * sub_7061A0(int a1, float *a2, int a3, int a4, int a5)
{
  float *result;
  int v7;
  float v8; // xmm0_4
  uint32_t *v9;
  int v10;
  int v11;
  typedef float _g4_t_v12;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v12)) > _g4_s0 ? (0u + sizeof(_g4_t_v12)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v14)) > _g4_s1 ? (24u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v15)) > _g4_s2 ? (28u + sizeof(_g4_t_v15)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 0u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 24u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 28u);

  result = *(float **)(a1 + 28);
  if ( (int)(uintptr_t)(result) > 0 )
  {
    v7 = 0;
    while ( 1 )
    {
      result = (float *)(a4
                       & (*(int (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 20) + 4 * v7) + 32))(*(uint32_t *)(*(uint32_t *)(a1 + 20) + 4 * v7)));
      if ( (float *)(a5 & a4) != result )
        goto LABEL_3;
      v12 = *(float *)((*(int (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 20) + 4 * v7) + 8))(*(uint32_t *)(*(uint32_t *)(a1 + 20) + 4 * v7))
                     + 4);
      result = (float *)(*(int (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 20) + 4 * v7) + 8))(*(uint32_t *)(*(uint32_t *)(a1 + 20) + 4 * v7));
      v8 = *result;
      if ( *result <= *a2 )
        goto LABEL_3;
      result = (float *)&dword_1C7C1B0;
      if ( (float)-v12 <= a2[1] || v8 >= a2[2] || (float)-v12 >= a2[3] )
        goto LABEL_3;
      v14 = *(uint32_t *)(*(uint32_t *)(a1 + 20) + 4 * v7);
      v15 = 0;
      v9 = *(uint32_t **)(a3 + 4);
      if ( v9 == *(uint32_t **)(a3 + 8) )
      {
        result = (float *)g4_std::vector_PathFindingNodeDist_Wayp_9bf00c::M_insert_aux(
                            a3,
                            *(uint32_t *)(a3 + 4),
                            &v14);
LABEL_3:
        if ( ++v7 >= (int32_t)*(uint32_t *)(a1 + 28) )
          return result;
      }
      else
      {
        v10 = 0;
        if ( v9 != nullptr )
        {
          v11 = v14;
          v9[1] = v15;
          *v9 = v11;
          v10 = *(uint32_t *)(a3 + 4);
        }
        result = (float *)(v10 + 8);
        ++v7;
        *(uint32_t *)(a3 + 4) = (uint32_t)(uintptr_t)(result);
        if ( v7 >= (int32_t)*(uint32_t *)(a1 + 28) )
          return result;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7062E0  (binary VA: 0x7062e0)
// Original: sub_7062E0
// ----------------------------------------------------------------------------
int sub_7062E0(int a1)
{
  int v1;
  int v2;
  float *v3;
  float v4; // xmm3_4
  float v5; // xmm2_4
  float v6; // xmm4_4
  float v7; // xmm5_4
  int v8;
  int *v9;
  int v10;
  int v11;
  int v12;
  int v13;
  float v14; // xmm2_4
  float v15; // xmm5_4
  float v16; // xmm4_4
  float v17; // xmm3_4
  float *v18;
  float v19; // xmm1_4
  float v20; // xmm0_4
  int v21;
  int v22;
  int *v23;
  int v24;
  int v25;
  uint8_t v26;
  float *v27;
  int v28;
  float v29; // xmm0_4
  float v30; // xmm1_4
  int v31;
  uint32_t *v32;
  int v33;
  int v34;
  long double v35; // fst7
  int v36;
  int v37;
  float *v38;
  int v39;
  float v40; // xmm0_4
  float v41; // xmm1_4
  uint16_t v42;
  int v43;
  int v44;
  float v45; // xmm0_4
  int v46;
  uint32_t *v47;
  int v48;
  float v49; // xmm0_4
  float v50; // xmm4_4
  float *v51;
  float *v52;
  float *v53;
  float v54; // xmm2_4
  float v55; // xmm3_4
  float *v56;
  float v57; // xmm2_4
  float v58; // xmm3_4
  float v59; // xmm1_4
  float v60; // xmm0_4
  float v61; // xmm4_4
  float v62; // xmm5_4
  float v63; // xmm4_4
  float v64; // xmm0_4
  int v65;
  int v66;
  int v67;
  unsigned int v68;
  unsigned int v69;
  int v70;
  int v71;
  int v72;
  int *v73;
  uint32_t *v74;
  int v75;
  int *v76;
  int *v77;
  uint32_t *v78;
  int v79;
  int result;
  unsigned int v81;
  int v82;
  float v83; // xmm2_4
  float v84; // xmm4_4
  float v85; // xmm3_4
  float v86; // xmm5_4
  int v87;
  float v88; // xmm2_4
  float v89; // xmm1_4
  float v90; // xmm0_4
  bool v91;
  bool v92; // di
  bool v93;
  bool v94;
  float *v95;
  float *v96;
  float *v97;
  float *v98;
  float v99; // xmm4_4
  float v100; // xmm3_4
  float v101; // xmm1_4
  float *v102;
  char *v103;
  int v104;
  int v105;
  unsigned int v106;
  unsigned int v107;
  int v108;
  float v109;
  float *v110;
  float *v111;
  float v112; // xmm3_4
  float v113; // xmm4_4
  float v114; // xmm6_4
  float v115; // xmm5_4
  float *v116;
  float v117; // xmm1_4
  float v118; // xmm2_4
  float v119; // xmm0_4
  float v120; // xmm6_4
  float *v121;
  float v122; // xmm0_4
  float v123; // xmm6_4
  float v124; // xmm4_4
  float v125; // xmm3_4
  float v126; // xmm1_4
  float v127; // xmm2_4
  float v128; // xmm1_4
  int v129;
  float v130; // xmm0_4
  int v131;
  float *v132;
  unsigned int v133;
  unsigned int v134;
  unsigned int v135;
  unsigned int v136;
  int v137;
  int v138;
  char *v139;
  char *v140;
  uint32_t *v141;
  int v142;
  char *v143;
  char *v144;
  uint32_t *v145;
  int v146;
  int v147;
  unsigned int v148;
  int v149;
  char *v150;
  uint32_t *v151;
  int v152;
  char *v153;
  uint32_t *v154;
  int v155;
  void *v156;
  typedef float _g4_t_v157;
  typedef float _g4_t_v158;
  typedef float *_g4_t_v159;
  typedef float *_g4_t_v160;
  typedef int _g4_t_v161;
  typedef float _g4_t_v162;
  typedef unsigned int _g4_t_v163;
  typedef char *_g4_t_v164;
  typedef int _g4_t_v165;
  typedef float _g4_t_v166;
  typedef bool _g4_t_v167;
  typedef bool _g4_t_v168;
  typedef int _g4_t_v169;
  typedef unsigned int _g4_t_v170;
  typedef size_t _g4_t_v171;
  typedef int _g4_t_v172;
  typedef int _g4_t_v173;
  typedef int _g4_t_v174;
  typedef int *_g4_t_v175;
  typedef int _g4_t_v176;
  typedef size_t _g4_t_v177;
  typedef int *_g4_t_v178;
  typedef unsigned int _g4_t_v179;
  typedef int _g4_t_v180;
  typedef int _g4_t_v181;
  typedef bool _g4_t_v182;
  typedef unsigned int _g4_t_v183;
  typedef int _g4_t_v184;
  typedef int _g4_t_v185;
  typedef int _g4_t_v186;
  typedef int *_g4_t_v187;
  typedef unsigned int _g4_t_v188;
  typedef float _g4_t_v189;
  typedef int _g4_t_v190;
  typedef int _g4_t_v191;
  typedef float _g4_t_v192;
  typedef int _g4_t_v193;
  typedef float _g4_t_v194;
  typedef float *_g4_t_v195;
  typedef size_t _g4_t_v196;
  typedef float _g4_t_v197;
  typedef unsigned int _g4_t_v198;
  typedef int _g4_t_v199;
  typedef float *_g4_t_v200;
  typedef float *_g4_t_v201;
  typedef int _g4_t_v202;
  typedef int *_g4_t_v203;
  typedef int _g4_t_v204;
  typedef float *_g4_t_v205;
  typedef char *_g4_t_v206;
  typedef int _g4_t_v207;
  typedef int *_g4_t_v208;
  typedef float _g4_t_v209;
  typedef unsigned int _g4_t_v210;
  typedef bool _g4_t_v211;
  typedef float _g4_t_v212;
  typedef float *_g4_t_v213;
  typedef unsigned int _g4_t_v214;
  typedef char *_g4_t_v215;
  typedef char *_g4_t_v216;
  typedef int _g4_t_v217[4];
  typedef float *_g4_t_v218;
  typedef float *_g4_t_v219;
  typedef int _g4_t_v220;
  typedef float _g4_t_v221[7];
  enum : size_t {
    _g4_s0 = 304u,
    _g4_s1 = (12u + sizeof(_g4_t_v157)) > _g4_s0 ? (12u + sizeof(_g4_t_v157)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v158)) > _g4_s1 ? (12u + sizeof(_g4_t_v158)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v159)) > _g4_s2 ? (16u + sizeof(_g4_t_v159)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v160)) > _g4_s3 ? (16u + sizeof(_g4_t_v160)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v161)) > _g4_s4 ? (16u + sizeof(_g4_t_v161)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v162)) > _g4_s5 ? (16u + sizeof(_g4_t_v162)) : _g4_s5,
    _g4_s7 = (16u + sizeof(_g4_t_v163)) > _g4_s6 ? (16u + sizeof(_g4_t_v163)) : _g4_s6,
    _g4_s8 = (16u + sizeof(_g4_t_v164)) > _g4_s7 ? (16u + sizeof(_g4_t_v164)) : _g4_s7,
    _g4_s9 = (64u + sizeof(_g4_t_v165)) > _g4_s8 ? (64u + sizeof(_g4_t_v165)) : _g4_s8,
    _g4_s10 = (80u + sizeof(_g4_t_v166)) > _g4_s9 ? (80u + sizeof(_g4_t_v166)) : _g4_s9,
    _g4_s11 = (80u + sizeof(_g4_t_v167)) > _g4_s10 ? (80u + sizeof(_g4_t_v167)) : _g4_s10,
    _g4_s12 = (80u + sizeof(_g4_t_v168)) > _g4_s11 ? (80u + sizeof(_g4_t_v168)) : _g4_s11,
    _g4_s13 = (100u + sizeof(_g4_t_v169)) > _g4_s12 ? (100u + sizeof(_g4_t_v169)) : _g4_s12,
    _g4_s14 = (104u + sizeof(_g4_t_v170)) > _g4_s13 ? (104u + sizeof(_g4_t_v170)) : _g4_s13,
    _g4_s15 = (108u + sizeof(_g4_t_v171)) > _g4_s14 ? (108u + sizeof(_g4_t_v171)) : _g4_s14,
    _g4_s16 = (112u + sizeof(_g4_t_v172)) > _g4_s15 ? (112u + sizeof(_g4_t_v172)) : _g4_s15,
    _g4_s17 = (116u + sizeof(_g4_t_v173)) > _g4_s16 ? (116u + sizeof(_g4_t_v173)) : _g4_s16,
    _g4_s18 = (120u + sizeof(_g4_t_v174)) > _g4_s17 ? (120u + sizeof(_g4_t_v174)) : _g4_s17,
    _g4_s19 = (120u + sizeof(_g4_t_v175)) > _g4_s18 ? (120u + sizeof(_g4_t_v175)) : _g4_s18,
    _g4_s20 = (128u + sizeof(_g4_t_v176)) > _g4_s19 ? (128u + sizeof(_g4_t_v176)) : _g4_s19,
    _g4_s21 = (128u + sizeof(_g4_t_v177)) > _g4_s20 ? (128u + sizeof(_g4_t_v177)) : _g4_s20,
    _g4_s22 = (144u + sizeof(_g4_t_v178)) > _g4_s21 ? (144u + sizeof(_g4_t_v178)) : _g4_s21,
    _g4_s23 = (144u + sizeof(_g4_t_v179)) > _g4_s22 ? (144u + sizeof(_g4_t_v179)) : _g4_s22,
    _g4_s24 = (144u + sizeof(_g4_t_v180)) > _g4_s23 ? (144u + sizeof(_g4_t_v180)) : _g4_s23,
    _g4_s25 = (148u + sizeof(_g4_t_v181)) > _g4_s24 ? (148u + sizeof(_g4_t_v181)) : _g4_s24,
    _g4_s26 = (148u + sizeof(_g4_t_v182)) > _g4_s25 ? (148u + sizeof(_g4_t_v182)) : _g4_s25,
    _g4_s27 = (148u + sizeof(_g4_t_v183)) > _g4_s26 ? (148u + sizeof(_g4_t_v183)) : _g4_s26,
    _g4_s28 = (148u + sizeof(_g4_t_v184)) > _g4_s27 ? (148u + sizeof(_g4_t_v184)) : _g4_s27,
    _g4_s29 = (152u + sizeof(_g4_t_v185)) > _g4_s28 ? (152u + sizeof(_g4_t_v185)) : _g4_s28,
    _g4_s30 = (152u + sizeof(_g4_t_v186)) > _g4_s29 ? (152u + sizeof(_g4_t_v186)) : _g4_s29,
    _g4_s31 = (152u + sizeof(_g4_t_v187)) > _g4_s30 ? (152u + sizeof(_g4_t_v187)) : _g4_s30,
    _g4_s32 = (152u + sizeof(_g4_t_v188)) > _g4_s31 ? (152u + sizeof(_g4_t_v188)) : _g4_s31,
    _g4_s33 = (156u + sizeof(_g4_t_v189)) > _g4_s32 ? (156u + sizeof(_g4_t_v189)) : _g4_s32,
    _g4_s34 = (156u + sizeof(_g4_t_v190)) > _g4_s33 ? (156u + sizeof(_g4_t_v190)) : _g4_s33,
    _g4_s35 = (156u + sizeof(_g4_t_v191)) > _g4_s34 ? (156u + sizeof(_g4_t_v191)) : _g4_s34,
    _g4_s36 = (160u + sizeof(_g4_t_v192)) > _g4_s35 ? (160u + sizeof(_g4_t_v192)) : _g4_s35,
    _g4_s37 = (160u + sizeof(_g4_t_v193)) > _g4_s36 ? (160u + sizeof(_g4_t_v193)) : _g4_s36,
    _g4_s38 = (160u + sizeof(_g4_t_v194)) > _g4_s37 ? (160u + sizeof(_g4_t_v194)) : _g4_s37,
    _g4_s39 = (160u + sizeof(_g4_t_v195)) > _g4_s38 ? (160u + sizeof(_g4_t_v195)) : _g4_s38,
    _g4_s40 = (160u + sizeof(_g4_t_v196)) > _g4_s39 ? (160u + sizeof(_g4_t_v196)) : _g4_s39,
    _g4_s41 = (164u + sizeof(_g4_t_v197)) > _g4_s40 ? (164u + sizeof(_g4_t_v197)) : _g4_s40,
    _g4_s42 = (164u + sizeof(_g4_t_v198)) > _g4_s41 ? (164u + sizeof(_g4_t_v198)) : _g4_s41,
    _g4_s43 = (164u + sizeof(_g4_t_v199)) > _g4_s42 ? (164u + sizeof(_g4_t_v199)) : _g4_s42,
    _g4_s44 = (164u + sizeof(_g4_t_v200)) > _g4_s43 ? (164u + sizeof(_g4_t_v200)) : _g4_s43,
    _g4_s45 = (164u + sizeof(_g4_t_v201)) > _g4_s44 ? (164u + sizeof(_g4_t_v201)) : _g4_s44,
    _g4_s46 = (164u + sizeof(_g4_t_v202)) > _g4_s45 ? (164u + sizeof(_g4_t_v202)) : _g4_s45,
    _g4_s47 = (168u + sizeof(_g4_t_v203)) > _g4_s46 ? (168u + sizeof(_g4_t_v203)) : _g4_s46,
    _g4_s48 = (168u + sizeof(_g4_t_v204)) > _g4_s47 ? (168u + sizeof(_g4_t_v204)) : _g4_s47,
    _g4_s49 = (168u + sizeof(_g4_t_v205)) > _g4_s48 ? (168u + sizeof(_g4_t_v205)) : _g4_s48,
    _g4_s50 = (168u + sizeof(_g4_t_v206)) > _g4_s49 ? (168u + sizeof(_g4_t_v206)) : _g4_s49,
    _g4_s51 = (168u + sizeof(_g4_t_v207)) > _g4_s50 ? (168u + sizeof(_g4_t_v207)) : _g4_s50,
    _g4_s52 = (168u + sizeof(_g4_t_v208)) > _g4_s51 ? (168u + sizeof(_g4_t_v208)) : _g4_s51,
    _g4_s53 = (172u + sizeof(_g4_t_v209)) > _g4_s52 ? (172u + sizeof(_g4_t_v209)) : _g4_s52,
    _g4_s54 = (172u + sizeof(_g4_t_v210)) > _g4_s53 ? (172u + sizeof(_g4_t_v210)) : _g4_s53,
    _g4_s55 = (172u + sizeof(_g4_t_v211)) > _g4_s54 ? (172u + sizeof(_g4_t_v211)) : _g4_s54,
    _g4_s56 = (172u + sizeof(_g4_t_v212)) > _g4_s55 ? (172u + sizeof(_g4_t_v212)) : _g4_s55,
    _g4_s57 = (172u + sizeof(_g4_t_v213)) > _g4_s56 ? (172u + sizeof(_g4_t_v213)) : _g4_s56,
    _g4_s58 = (172u + sizeof(_g4_t_v214)) > _g4_s57 ? (172u + sizeof(_g4_t_v214)) : _g4_s57,
    _g4_s59 = (172u + sizeof(_g4_t_v215)) > _g4_s58 ? (172u + sizeof(_g4_t_v215)) : _g4_s58,
    _g4_s60 = (172u + sizeof(_g4_t_v216)) > _g4_s59 ? (172u + sizeof(_g4_t_v216)) : _g4_s59,
    _g4_s61 = (176u + sizeof(_g4_t_v217)) > _g4_s60 ? (176u + sizeof(_g4_t_v217)) : _g4_s60,
    _g4_s62 = (192u + sizeof(_g4_t_v218)) > _g4_s61 ? (192u + sizeof(_g4_t_v218)) : _g4_s61,
    _g4_s63 = (196u + sizeof(_g4_t_v219)) > _g4_s62 ? (196u + sizeof(_g4_t_v219)) : _g4_s62,
    _g4_s64 = (200u + sizeof(_g4_t_v220)) > _g4_s63 ? (200u + sizeof(_g4_t_v220)) : _g4_s63,
    _g4_s65 = (208u + sizeof(_g4_t_v221)) > _g4_s64 ? (208u + sizeof(_g4_t_v221)) : _g4_s64
  };
  alignas(16) uint8_t _g4_sf[_g4_s65];
  _g4_t_v157 &v157 = *reinterpret_cast<_g4_t_v157 *>(_g4_sf + 12u);
  _g4_t_v158 &v158 = *reinterpret_cast<_g4_t_v158 *>(_g4_sf + 12u);
  _g4_t_v159 &v159 = *reinterpret_cast<_g4_t_v159 *>(_g4_sf + 16u);
  _g4_t_v160 &v160 = *reinterpret_cast<_g4_t_v160 *>(_g4_sf + 16u);
  _g4_t_v161 &v161 = *reinterpret_cast<_g4_t_v161 *>(_g4_sf + 16u);
  _g4_t_v162 &v162 = *reinterpret_cast<_g4_t_v162 *>(_g4_sf + 16u);
  _g4_t_v163 &v163 = *reinterpret_cast<_g4_t_v163 *>(_g4_sf + 16u);
  _g4_t_v164 &v164 = *reinterpret_cast<_g4_t_v164 *>(_g4_sf + 16u);
  _g4_t_v165 &v165 = *reinterpret_cast<_g4_t_v165 *>(_g4_sf + 64u);
  _g4_t_v166 &v166 = *reinterpret_cast<_g4_t_v166 *>(_g4_sf + 80u);
  _g4_t_v167 &v167 = *reinterpret_cast<_g4_t_v167 *>(_g4_sf + 80u);
  _g4_t_v168 &v168 = *reinterpret_cast<_g4_t_v168 *>(_g4_sf + 80u);
  _g4_t_v169 &v169 = *reinterpret_cast<_g4_t_v169 *>(_g4_sf + 100u);
  _g4_t_v170 &v170 = *reinterpret_cast<_g4_t_v170 *>(_g4_sf + 104u);
  _g4_t_v171 &v171 = *reinterpret_cast<_g4_t_v171 *>(_g4_sf + 108u);
  _g4_t_v172 &v172 = *reinterpret_cast<_g4_t_v172 *>(_g4_sf + 112u);
  _g4_t_v173 &v173 = *reinterpret_cast<_g4_t_v173 *>(_g4_sf + 116u);
  _g4_t_v174 &v174 = *reinterpret_cast<_g4_t_v174 *>(_g4_sf + 120u);
  _g4_t_v175 &v175 = *reinterpret_cast<_g4_t_v175 *>(_g4_sf + 120u);
  _g4_t_v176 &v176 = *reinterpret_cast<_g4_t_v176 *>(_g4_sf + 128u);
  _g4_t_v177 &v177 = *reinterpret_cast<_g4_t_v177 *>(_g4_sf + 128u);
  _g4_t_v178 &v178 = *reinterpret_cast<_g4_t_v178 *>(_g4_sf + 144u);
  _g4_t_v179 &v179 = *reinterpret_cast<_g4_t_v179 *>(_g4_sf + 144u);
  _g4_t_v180 &v180 = *reinterpret_cast<_g4_t_v180 *>(_g4_sf + 144u);
  _g4_t_v181 &v181 = *reinterpret_cast<_g4_t_v181 *>(_g4_sf + 148u);
  _g4_t_v182 &v182 = *reinterpret_cast<_g4_t_v182 *>(_g4_sf + 148u);
  _g4_t_v183 &v183 = *reinterpret_cast<_g4_t_v183 *>(_g4_sf + 148u);
  _g4_t_v184 &v184 = *reinterpret_cast<_g4_t_v184 *>(_g4_sf + 148u);
  _g4_t_v185 &v185 = *reinterpret_cast<_g4_t_v185 *>(_g4_sf + 152u);
  _g4_t_v186 &v186 = *reinterpret_cast<_g4_t_v186 *>(_g4_sf + 152u);
  _g4_t_v187 &v187 = *reinterpret_cast<_g4_t_v187 *>(_g4_sf + 152u);
  _g4_t_v188 &v188 = *reinterpret_cast<_g4_t_v188 *>(_g4_sf + 152u);
  _g4_t_v189 &v189 = *reinterpret_cast<_g4_t_v189 *>(_g4_sf + 156u);
  _g4_t_v190 &v190 = *reinterpret_cast<_g4_t_v190 *>(_g4_sf + 156u);
  _g4_t_v191 &v191 = *reinterpret_cast<_g4_t_v191 *>(_g4_sf + 156u);
  _g4_t_v192 &v192 = *reinterpret_cast<_g4_t_v192 *>(_g4_sf + 160u);
  _g4_t_v193 &v193 = *reinterpret_cast<_g4_t_v193 *>(_g4_sf + 160u);
  _g4_t_v194 &v194 = *reinterpret_cast<_g4_t_v194 *>(_g4_sf + 160u);
  _g4_t_v195 &v195 = *reinterpret_cast<_g4_t_v195 *>(_g4_sf + 160u);
  _g4_t_v196 &v196 = *reinterpret_cast<_g4_t_v196 *>(_g4_sf + 160u);
  _g4_t_v197 &v197 = *reinterpret_cast<_g4_t_v197 *>(_g4_sf + 164u);
  _g4_t_v198 &v198 = *reinterpret_cast<_g4_t_v198 *>(_g4_sf + 164u);
  _g4_t_v199 &v199 = *reinterpret_cast<_g4_t_v199 *>(_g4_sf + 164u);
  _g4_t_v200 &v200 = *reinterpret_cast<_g4_t_v200 *>(_g4_sf + 164u);
  _g4_t_v201 &v201 = *reinterpret_cast<_g4_t_v201 *>(_g4_sf + 164u);
  _g4_t_v202 &v202 = *reinterpret_cast<_g4_t_v202 *>(_g4_sf + 164u);
  _g4_t_v203 &v203 = *reinterpret_cast<_g4_t_v203 *>(_g4_sf + 168u);
  _g4_t_v204 &v204 = *reinterpret_cast<_g4_t_v204 *>(_g4_sf + 168u);
  _g4_t_v205 &v205 = *reinterpret_cast<_g4_t_v205 *>(_g4_sf + 168u);
  _g4_t_v206 &v206 = *reinterpret_cast<_g4_t_v206 *>(_g4_sf + 168u);
  _g4_t_v207 &v207 = *reinterpret_cast<_g4_t_v207 *>(_g4_sf + 168u);
  _g4_t_v208 &v208 = *reinterpret_cast<_g4_t_v208 *>(_g4_sf + 168u);
  _g4_t_v209 &v209 = *reinterpret_cast<_g4_t_v209 *>(_g4_sf + 172u);
  _g4_t_v210 &v210 = *reinterpret_cast<_g4_t_v210 *>(_g4_sf + 172u);
  _g4_t_v211 &v211 = *reinterpret_cast<_g4_t_v211 *>(_g4_sf + 172u);
  _g4_t_v212 &v212 = *reinterpret_cast<_g4_t_v212 *>(_g4_sf + 172u);
  _g4_t_v213 &v213 = *reinterpret_cast<_g4_t_v213 *>(_g4_sf + 172u);
  _g4_t_v214 &v214 = *reinterpret_cast<_g4_t_v214 *>(_g4_sf + 172u);
  _g4_t_v215 &v215 = *reinterpret_cast<_g4_t_v215 *>(_g4_sf + 172u);
  _g4_t_v216 &v216 = *reinterpret_cast<_g4_t_v216 *>(_g4_sf + 172u);
  _g4_t_v217 &v217 = *reinterpret_cast<_g4_t_v217 *>(_g4_sf + 176u);
  _g4_t_v218 &v218 = *reinterpret_cast<_g4_t_v218 *>(_g4_sf + 192u);
  _g4_t_v219 &v219 = *reinterpret_cast<_g4_t_v219 *>(_g4_sf + 196u);
  _g4_t_v220 &v220 = *reinterpret_cast<_g4_t_v220 *>(_g4_sf + 200u);
  _g4_t_v221 &v221 = *reinterpret_cast<_g4_t_v221 *>(_g4_sf + 208u);

  v185 = sub_5B96A0(*(uint32_t *)(a1 + 76));
  v1 = *(uint32_t *)(v185 + 12);
  if ( *(uint32_t *)(v185 + 20) == 0
    || (v2 = *(uint32_t *)(v1 + 20), v3 = *(float **)v2, *(uint32_t *)(v2 + 4) == *(uint32_t *)v2) )
  {
    v5 = 0.0;
    v4 = 0.0;
  }
  else
  {
    v4 = *v3;
    v5 = -v3[1];
  }
  v6 = v5;
  v7 = v4;
  v172 = v185 + 4;
  if ( v185 + 4 != v1 )
  {
    v8 = *(uint32_t *)(v185 + 12);
    v209 = v5;
    v192 = v4;
    v189 = v5;
    v197 = v4;
    do
    {
      v9 = *(int **)(v8 + 20);
      v10 = *v9;
      v11 = -1431655765 * ((v9[1] - *v9) >> 2);
      if ( v11 != 0 )
      {
        v12 = 0;
        v13 = 0;
        v14 = v209;
        v15 = v192;
        v16 = v189;
        v17 = v197;
        do
        {
          ++v13;
          v18 = (float *)(v10 + 12 * v12);
          v19 = *v18;
          v20 = -v18[1];
          v15 = fmaxf(v15, *v18);
          v12 = v13;
          v16 = fmaxf(v16, v20);
          v17 = fminf(v17, v19);
          v14 = fminf(v14, v20);
        }
        while ( v13 != v11 );
        v209 = v14;
        v192 = v15;
        v189 = v16;
        v197 = v17;
      }
      v8 = sub_19048E0(v8);
    }
    while ( v8 != v172 );
    v5 = v209;
    v7 = v192;
    v6 = v189;
    v4 = v197;
  }
  v21 = sub_4EBBF0(0x24u, 1);
  *(float *)v21 = v4 - 1.0;
  *(float *)(v21 + 4) = v5 - 1.0;
  *(float *)(v21 + 8) = v7 + 1.0;
  *(float *)(v21 + 12) = v6 + 1.0f;
  *(uint32_t *)(v21 + 16) = 0;
  *(uint32_t *)(v21 + 20) = 0;
  *(uint32_t *)(v21 + 24) = 0;
  *(uint32_t *)(v21 + 28) = 0;
  *(uint32_t *)(v21 + 32) = 0;
  *(uint32_t *)(a1 + 4) = v21;
  *(float *)(a1 + 20) = (float)((float)(v7 + 1.0) - (float)(v4 - 1.0)) * 0.00390625;
  *(float *)(a1 + 24) = (float)((float)(v6 + 1.0) - (float)(v5 - 1.0)) * 0.00390625;
  v22 = *(uint32_t *)(v185 + 12);
  v173 = v22;
  if ( v22 != v172 )
  {
    while ( 1 )
    {
      v23 = *(int **)(v22 + 20);
      v24 = *v23;
      v25 = -1431655765 * ((v23[1] - *v23) >> 2);
      if ( v25 != 1 )
        break;
LABEL_76:
      v23[1] = v24;
      v22 = sub_19048E0(v173);
      v173 = v22;
      if ( v22 == v172 )
        goto LABEL_77;
    }
    v193 = 12;
    v210 = 1;
    v198 = 0;
    v186 = 0;
    v190 = 0;
    v26 = *((uint8_t *)v23 + 12);
    if ( (v26 & 0xF) != 0 )
    {
LABEL_16:
      v174 = v25 - 2;
      v176 = 12 * v198;
      v27 = (float *)(v24 + 12 * v198);
      v159 = (float *)(v193 + v24);
      v28 = sub_4EBBF0(0x38u, 1);
      *(uint32_t *)(v28 + 28) = (uint32_t)(uintptr_t)(v27);
      *(uint32_t *)(v28 + 4) = 0;
      *(uint32_t *)(v28 + 12) = -1082130432;
      *(uint32_t *)(v28 + 8) = -1082130432;
      *(uint32_t *)(v28 + 16) = 0;
      *(uint32_t *)(v28 + 20) = 0;
      *(uint32_t *)(v28 + 24) = 0;
      *(uint32_t *)(v28 + 36) = 0;
      *(uint32_t *)v28 = (uint32_t)(uintptr_t)(&off_2058808);
      *(uint32_t *)(v28 + 40) = (uint32_t)(uintptr_t)(v23 + 3);
      *(uint32_t *)(v28 + 32) = (uint32_t)(uintptr_t)(v159);
      v178 = v23 + 3;
      v29 = v159[1] - v27[1];
      v30 = v159[2] - v27[2];
      *(float *)(v28 + 44) = fsqrt(
                               (float)((float)(v29 * v29) + (float)((float)(*v159 - *v27) * (float)(*v159 - *v27)))
                             + (float)(v30 * v30));
      *(float *)(v28 + 48) = fsqrt(
                               (float)((float)(v159[1] - v27[1]) * (float)(v159[1] - v27[1]))
                             + (float)((float)(*v159 - *v27) * (float)(*v159 - *v27)));
      v31 = 1;
      *(float *)(v28 + 52) = (float)(((*((uint8_t *)v23 + 12) >> 4) + (v23[3] & 0xF) - 1)
                                   * ((*((uint16_t *)v23 + 7) >> 2) & 0xFFF))
                           * 0.5;
      if ( *((uint16_t *)v23 + 8) == 0 )
      {
        *(uint32_t *)(v28 + 36) = 8;
        LOBYTE(v31) = 9;
      }
      if ( v198 == v174 && (*((uint8_t *)v23 + 15) & 0x40) != 0 )
        *(uint32_t *)(v28 + 36) = v31;
      v217[0] = v28;
      sub_70B990(*(uint32_t *)(a1 + 4), v28, 0);
      sub_70B4D0(*(uint32_t *)(a1 + 4), v217[0]);
      v32 = *(uint32_t **)(a1 + 12);
      if ( v32 == *(uint32_t **)(a1 + 16) )
      {
        g4_std::vector_WaypointPathFindingEdge_623657::M_insert_aux(a1 + 8, *(void **)(a1 + 12), (int)(uintptr_t)(v217));
      }
      else
      {
        v33 = 0;
        if ( v32 != nullptr )
        {
          *v32 = v217[0];
          v33 = *(uint32_t *)(a1 + 12);
        }
        *(uint32_t *)(a1 + 12) = v33 + 4;
      }
      v34 = v217[0];
      if ( v190 != 0 )
      {
        v35 = sub_6E3D10(v190, v217[0]);
        v36 = *(uint32_t *)(v190 + 20);
        if ( v36 == *(uint32_t *)(v190 + 24) )
        {
          v171 = 8;
          v136 = ((int32_t)(v36 - *(uint32_t *)(v190 + 16))) >> 3;
          if ( v136 != 0 )
          {
            if ( v136 > 2 * v136 || 2 * v136 > 0x1FFFFFFF )
              v171 = 0xFFFFFFF8;
            else
              v171 = 16 * v136;
          }
          v164 = *(char **)(v190 + 20);
          v165 = ((int32_t)(v36 - *(uint32_t *)(v190 + 16))) >> 3;
          v169 = opNew(v171);
          v170 = v169 + 8;
          v137 = v169 + 8 * v165;
          if ( v137 != 0 )
          {
            *(uint32_t *)v137 = v34;
            v166 = v35;
            *(float *)(v137 + 4) = v166;
          }
          v138 = v190;
          v139 = *(char **)(v190 + 16);
          if ( v164 != v139 )
          {
            v140 = *(char **)(v190 + 16);
            v141 = (uint32_t *)v169;
            v175 = v23;
            do
            {
              if ( v141 != nullptr )
              {
                v142 = *(uint32_t *)v140;
                v141[1] = *((uint32_t *)v140 + 1);
                *v141 = v142;
              }
              v140 += 8;
              v141 += 2;
            }
            while ( v164 != v140 );
            v23 = v175;
            v138 = v190;
            v170 = v169 + 8 * ((unsigned int)(v164 - (v139 + 8)) >> 3) + 16;
          }
          v143 = *(char **)(v138 + 20);
          if ( v164 != v143 )
          {
            v144 = v164;
            v145 = (uint32_t *)v170;
            v208 = v23;
            do
            {
              if ( v145 != nullptr )
              {
                v146 = *(uint32_t *)v144;
                v145[1] = *((uint32_t *)v144 + 1);
                *v145 = v146;
              }
              v144 += 8;
              v145 += 2;
            }
            while ( v143 != v144 );
            v23 = v208;
            v170 += 8 * ((unsigned int)(v143 - (v164 + 8)) >> 3) + 8;
          }
          if ( *(uint32_t *)(v190 + 16) != 0 )
            opDelete(*(void **)(v190 + 16));
          *(uint32_t *)(v190 + 16) = v169;
          *(uint32_t *)(v190 + 20) = v170;
          *(uint32_t *)(v190 + 24) = v171 + v169;
          v34 = v217[0];
        }
        else
        {
          v37 = 0;
          if ( v36 != 0 )
          {
            *(uint32_t *)v36 = v34;
            *(float *)(v36 + 4) = v35;
            v37 = *(uint32_t *)(v190 + 20);
            v34 = v217[0];
          }
          *(uint32_t *)(v190 + 20) = v37 + 8;
        }
      }
      if ( *((uint8_t *)v23 + 12) >> 4 != 0 )
      {
        v24 = *v23;
        v190 = v34;
        goto LABEL_32;
      }
      G4_VCALL<void>(v34, 40, 4, 1);
      v190 = v34;
      v24 = *v23;
      if ( *((uint8_t *)v23 + 12) >> 4 == 0 )
        goto LABEL_51;
    }
    else
    {
      while ( v26 >> 4 == 0 )
      {
LABEL_51:
        v193 += 12;
        v25 = -1431655765 * ((v23[1] - v24) >> 2);
        if ( v25 - 1 <= v210 )
          goto LABEL_76;
        v68 = v210++;
        v198 = v68;
        v26 = *((uint8_t *)v23 + 12);
        if ( (v26 & 0xF) != 0 )
          goto LABEL_16;
      }
    }
    v178 = v23 + 3;
    v176 = 12 * v198;
LABEL_32:
    v38 = (float *)(v24 + v193);
    v160 = (float *)(v176 + v24);
    v39 = sub_4EBBF0(0x38u, 1);
    *(uint32_t *)(v39 + 36) = 0;
    *(uint32_t *)v39 = (uint32_t)(uintptr_t)(&off_2058808);
    *(uint32_t *)(v39 + 28) = (uint32_t)(uintptr_t)(v38);
    *(uint32_t *)(v39 + 4) = 0;
    *(uint32_t *)(v39 + 12) = -1082130432;
    *(uint32_t *)(v39 + 8) = -1082130432;
    *(uint32_t *)(v39 + 16) = 0;
    *(uint32_t *)(v39 + 20) = 0;
    *(uint32_t *)(v39 + 24) = 0;
    *(uint32_t *)(v39 + 40) = (uint32_t)(uintptr_t)(v178);
    *(uint32_t *)(v39 + 32) = (uint32_t)(uintptr_t)(v160);
    v40 = v160[1] - v38[1];
    v41 = v160[2] - v38[2];
    *(float *)(v39 + 44) = fsqrt(
                             (float)((float)(v40 * v40) + (float)((float)(*v160 - *v38) * (float)(*v160 - *v38)))
                           + (float)(v41 * v41));
    *(float *)(v39 + 48) = fsqrt(
                             (float)((float)(v160[1] - v38[1]) * (float)(v160[1] - v38[1]))
                           + (float)((float)(*v160 - *v38) * (float)(*v160 - *v38)));
    v42 = *((uint16_t *)v23 + 7);
    v43 = *((uint8_t *)v23 + 12) >> 4;
    v44 = v23[3] & 0xF;
    *(uint32_t *)(v39 + 36) = 32;
    v45 = (float)((v43 + v44 - 1) * ((v42 >> 2) & 0xFFF)) * 0.5;
    v46 = 33;
    *(float *)(v39 + 52) = v45;
    if ( *((uint16_t *)v23 + 9) == 0 )
    {
      *(uint32_t *)(v39 + 36) = 40;
      LOBYTE(v46) = 41;
    }
    if ( v210 == 1 && *((char *)v23 + 15) < 0 )
      *(uint32_t *)(v39 + 36) = v46;
    v217[0] = v39;
    sub_70B990(*(uint32_t *)(a1 + 4), v39, 0);
    sub_70B4D0(*(uint32_t *)(a1 + 4), v217[0]);
    v47 = *(uint32_t **)(a1 + 12);
    if ( v47 == *(uint32_t **)(a1 + 16) )
    {
      g4_std::vector_WaypointPathFindingEdge_623657::M_insert_aux(a1 + 8, *(void **)(a1 + 12), (int)(uintptr_t)(v217));
    }
    else
    {
      v48 = 0;
      if ( v47 != nullptr )
      {
        *v47 = v217[0];
        v48 = *(uint32_t *)(a1 + 12);
      }
      *(uint32_t *)(a1 + 12) = v48 + 4;
    }
    if ( v186 != 0 )
    {
      v49 = 1.0 / *(float *)(v186 + 48);
      v199 = v217[0];
      v50 = 1.0 / *(float *)(v217[0] + 48);
      v51 = *(float **)(v217[0] + 32);
      v52 = *(float **)(v186 + 28);
      v53 = *(float **)(v186 + 32);
      v54 = *v53 - *v52;
      v55 = v53[1] - v52[1];
      v56 = *(float **)(v217[0] + 28);
      v57 = v54 * v49;
      v58 = v55 * v49;
      v59 = (float)((float)(v51[1] - v56[1]) * v50) + v58;
      v60 = -(float)((float)((float)(*v51 - *v56) * v50) + v57);
      v61 = (float)(v60 * v60) + (float)(v59 * v59);
      if ( v61 != 0.0 )
      {
        v62 = 1.0 / fsqrt(v61);
        v63 = (float)((float)((float)(v61 * v62) * v62) + -3.0) * (float)(v62 * -0.5);
        v59 = v59 * v63;
        v60 = v60 * v63;
      }
      v157 = acosf((float)(v60 * v58) + (float)(v59 * v57));
      v64 = v157 + v157;
      v65 = *(uint32_t *)(v199 + 20);
      if ( v65 != *(uint32_t *)(v199 + 24) )
      {
        if ( v65 != 0 )
        {
          *(uint32_t *)v65 = v186;
          v66 = v199;
          *(float *)(v65 + 4) = v64;
          v67 = *(uint32_t *)(v199 + 20);
          v186 = v217[0];
        }
        else
        {
          v67 = 0;
          v186 = v199;
          v66 = v199;
        }
        *(uint32_t *)(v66 + 20) = v67 + 8;
        goto LABEL_48;
      }
      v177 = 8;
      v69 = ((int32_t)(v65 - *(uint32_t *)(v199 + 16))) >> 3;
      if ( v69 != 0 )
      {
        if ( v69 > 2 * v69 || 2 * v69 > 0x1FFFFFFF )
          v177 = 0xFFFFFFF8;
        else
          v177 = 16 * v69;
      }
      v161 = ((int32_t)(v65 - *(uint32_t *)(v199 + 16))) >> 3;
      v181 = opNew(v177);
      v179 = v181 + 8;
      v70 = v181 + 8 * v161;
      if ( v70 != 0 )
      {
        *(uint32_t *)v70 = v186;
        *(float *)(v70 + 4) = v64;
      }
      v71 = v199;
      v72 = *(uint32_t *)(v199 + 16);
      if ( v65 != v72 )
      {
        v73 = *(int **)(v199 + 16);
        v74 = (uint32_t *)v181;
        v203 = v23;
        do
        {
          if ( v74 != nullptr )
          {
            v75 = *v73;
            v74[1] = v73[1];
            *v74 = v75;
          }
          v73 += 2;
          v74 += 2;
        }
        while ( (int *)v65 != v73 );
        v23 = v203;
        v71 = v199;
        v179 = v181 + 8 * ((unsigned int)(v65 - (v72 + 8)) >> 3) + 16;
      }
      v76 = *(int **)(v71 + 20);
      if ( (int *)v65 != v76 )
      {
        v77 = (int *)v65;
        v78 = (uint32_t *)v179;
        v187 = v23;
        do
        {
          if ( v78 != nullptr )
          {
            v79 = *v77;
            v78[1] = v77[1];
            *v78 = v79;
          }
          v77 += 2;
          v78 += 2;
        }
        while ( v76 != v77 );
        v23 = v187;
        v179 += 8 * (((unsigned int)(uintptr_t)(v76) - v65 - 8) >> 3) + 8;
      }
      if ( *(uint32_t *)(v199 + 16) != 0 )
        opDelete(*(void **)(v199 + 16));
      *(uint32_t *)(v199 + 16) = v181;
      *(uint32_t *)(v199 + 20) = v179;
      *(uint32_t *)(v199 + 24) = v177 + v181;
    }
    v186 = v217[0];
LABEL_48:
    if ( (v23[3] & 0xF) == 0 )
      G4_VCALL<void>(v186, 40, 4, 1);
    v24 = *v23;
    goto LABEL_51;
  }
LABEL_77:
  result = *(uint32_t *)(a1 + 8);
  if ( (unsigned int)(*(uint32_t *)(a1 + 12) - result) >> 2 == 0 )
    return result;
  v81 = 0;
  v188 = 0;
  do
  {
    v219 = nullptr;
    v220 = 0;
    v218 = nullptr;
    v191 = 4 * v81;
    v200 = *(float **)(*(uint32_t *)(result + 4 * v81) + 32);
    v82 = *(uint32_t *)(a1 + 4);
    v83 = v200[1];
    v84 = 50.0 - v83;
    v85 = *v200 + 50.0;
    v86 = *v200 - 50.0;
    v87 = *(uint32_t *)(v82 + 16);
    v204 = v87;
    v88 = -(float)(v83 + 50.0);
    v221[1] = v88;
    v221[0] = v86;
    v221[2] = v85;
    v221[3] = v84;
    if ( v87 != 0 )
    {
      v89 = (float)(*(float *)(v82 + 12) + *(float *)(v82 + 4)) * 0.5;
      v90 = (float)(*(float *)(v82 + 8) + *(float *)v82) * 0.5;
      v91 = v90 > v86;
      v92 = v85 >= v90;
      v93 = false;
      if ( v89 > v88 )
        v93 = v90 > v86;
      v182 = v93;
      if ( v84 < v89 )
        v91 = false;
      v94 = false;
      if ( v89 > v88 )
        v94 = v85 >= v90;
      if ( v84 < v89 )
        v92 = false;
      v211 = v94;
      if ( v182 )
      {
        v168 = v91;
        sub_712340(v204, v221, &v218, 0, 0);
        v91 = v168;
      }
      if ( v211 )
      {
        v167 = v91;
        sub_712340(*(uint32_t *)(v82 + 16) + 36, v221, &v218, 0, 0);
        if ( !v167 )
          goto LABEL_92;
      }
      else if ( !v91 )
      {
        goto LABEL_92;
      }
      sub_712340(*(uint32_t *)(v82 + 16) + 72, v221, &v218, 0, 0);
LABEL_92:
      if ( v92 )
        sub_712340(*(uint32_t *)(v82 + 16) + 108, v221, &v218, 0, 0);
      goto LABEL_94;
    }
    sub_7061A0(v82, v221, (int)(uintptr_t)(&v218), 0, 0);
LABEL_94:
    v95 = v219;
    v96 = v200;
    v212 = *v200;
    v97 = v218;
    v194 = v200[1];
    while ( v97 != v95 )
    {
      while ( 1 )
      {
        v98 = (float *)(*(int (**)(uint32_t))(**(uint32_t **)v97 + 8))(*(uint32_t *)v97);
        v99 = *v98;
        v100 = v98[1];
        v101 = v96[2] - v98[2];
        v97[1] = (float)((float)((float)(v96[1] - v100) * (float)(v96[1] - v100))
                       + (float)((float)(*v96 - *v98) * (float)(*v96 - *v98)))
               + (float)(v101 * v101);
        if ( (float)((float)((float)(v194 - v100) * (float)(v194 - v100))
                   + (float)((float)(v212 - v99) * (float)(v212 - v99))) <= 2500.0 )
          break;
        v102 = v219;
        v103 = (char *)(v97 + 2);
        if ( v219 != v97 + 2 )
        {
          v104 = ((char *)v219 - v103) >> 3;
          if ( v104 > 0 )
          {
            v201 = v96;
            do
            {
              v105 = *((uint32_t *)v103 + 1);
              --v104;
              *((uint32_t *)v103 - 2) = *(uint32_t *)v103;
              *((uint32_t *)v103 - 1) = v105;
              v103 += 8;
            }
            while ( v104 != 0 );
            v96 = v201;
            v102 = v219;
          }
        }
        v95 = v102 - 2;
        v219 = v95;
        if ( v97 == v95 )
          goto LABEL_103;
      }
      v97 += 2;
      v95 = v219;
    }
LABEL_103:
    v213 = v218;
    if ( (unsigned int)((char *)v95 - (char *)v218) >> 3 != 0 )
    {
      v106 = 0;
      v107 = 0;
      v205 = v218;
      v195 = v95;
      while ( 1 )
      {
        v108 = *(uint32_t *)(*(uint32_t *)(a1 + 8) + v191);
        v109 = v205[2 * v106];
        if ( *(uint32_t *)(v108 + 40) != *(uint32_t *)(LODWORD(v109) + 40) )
        {
          v110 = *(float **)(v108 + 32);
          v111 = *(float **)(LODWORD(v109) + 28);
          v112 = *v110;
          v113 = v110[1];
          v114 = *v111;
          v115 = v111[1];
          if ( (float)((float)((float)((float)(v113 - v115) * (float)(v113 - v115))
                             + (float)((float)(*v110 - v114) * (float)(*v110 - v114)))
                     + (float)((float)(v110[2] - v111[2]) * (float)(v110[2] - v111[2]))) < 2500.0 )
          {
            v116 = *(float **)(LODWORD(v109) + 32);
            v117 = 1.0 / *(float *)(v108 + 48);
            v118 = 1.0 / *(float *)(LODWORD(v109) + 48);
            v119 = *v116 - v114;
            v120 = v116[1];
            v121 = *(float **)(v108 + 28);
            v122 = v119 * v118;
            v123 = (float)(v120 - v115) * v118;
            v124 = (float)((float)(v113 - v121[1]) * v117) + v123;
            v125 = -(float)((float)((float)(v112 - *v121) * v117) + v122);
            v126 = (float)(v125 * v125) + (float)(v124 * v124);
            if ( v126 != 0.0 )
            {
              v127 = 1.0 / fsqrt(v126);
              v128 = (float)((float)((float)(v126 * v127) * v127) + -3.0) * (float)(v127 * -0.5);
              v124 = v124 * v128;
              v125 = v125 * v128;
            }
            v162 = v109;
            v158 = acosf((float)(v125 * v123) + (float)(v124 * v122));
            v129 = *(uint32_t *)(v108 + 20);
            v130 = v158 + v158;
            v206 = (char *)v129;
            if ( v129 == *(uint32_t *)(v108 + 24) )
            {
              v147 = ((int32_t)(v129 - *(uint32_t *)(v108 + 16))) >> 3;
              v196 = 8;
              v214 = v147;
              if ( v147 != 0 )
              {
                v148 = 2 * v147;
                if ( v214 > v148 || v148 > 0x1FFFFFFF )
                  v196 = 0xFFFFFFF8;
                else
                  v196 = 16 * v214;
              }
              v202 = opNew(v196);
              v183 = v202 + 8;
              v149 = v202 + 8 * v214;
              if ( v149 != 0 )
              {
                *(float *)v149 = v162;
                *(float *)(v149 + 4) = v130;
              }
              v150 = *(char **)(v108 + 16);
              v215 = v150;
              if ( v206 != v150 )
              {
                v151 = (uint32_t *)v202;
                v184 = v108;
                do
                {
                  if ( v151 != nullptr )
                  {
                    v152 = *(uint32_t *)v150;
                    v151[1] = *((uint32_t *)v150 + 1);
                    *v151 = v152;
                  }
                  v150 += 8;
                  v151 += 2;
                }
                while ( v206 != v150 );
                v108 = v184;
                v183 = v202 + 8 * ((unsigned int)(v206 - (v215 + 8)) >> 3) + 16;
              }
              v216 = *(char **)(v108 + 20);
              if ( v206 != v216 )
              {
                v153 = v206;
                v154 = (uint32_t *)v183;
                v180 = v108;
                do
                {
                  if ( v154 != nullptr )
                  {
                    v155 = *(uint32_t *)v153;
                    v154[1] = *((uint32_t *)v153 + 1);
                    *v154 = v155;
                  }
                  v153 += 8;
                  v154 += 2;
                }
                while ( v216 != v153 );
                v108 = v180;
                v183 += 8 * ((unsigned int)(v216 - (v206 + 8)) >> 3) + 8;
              }
              v156 = *(void **)(v108 + 16);
              if ( v156 != nullptr )
                opDelete(v156);
              *(uint32_t *)(v108 + 16) = v202;
              *(uint32_t *)(v108 + 20) = v183;
              *(uint32_t *)(v108 + 24) = v196 + v202;
              v213 = v218;
              v195 = v219;
            }
            else
            {
              v131 = 0;
              if ( v129 != 0 )
              {
                *(float *)v129 = v162;
                v132 = v218;
                *(float *)(v129 + 4) = v130;
                v131 = *(uint32_t *)(v108 + 20);
                v213 = v132;
                v195 = v219;
              }
              *(uint32_t *)(v108 + 20) = v131 + 8;
            }
          }
        }
        v106 = ++v107;
        if ( v107 >= ((char *)v195 - (char *)v213) >> 3 )
          break;
        v205 = v213;
      }
    }
    if ( v213 != nullptr )
      opDelete(v213);
    v81 = ++v188;
    result = *(uint32_t *)(a1 + 8);
    v133 = ((int32_t)(*(uint32_t *)(a1 + 12) - result)) >> 2;
  }
  while ( v188 < v133 );
  if ( v133 != 0 )
  {
    v134 = 0;
    v135 = 0;
    do
    {
      v207 = 4 * v135;
      v163 = v135;
      if ( (*(int (**)(uint32_t, int))(**(uint32_t **)(result + 4 * v135) + 12))(*(uint32_t *)(result + 4 * v135), 1) > 1 )
        (*(void (**)(uint32_t, int, int))(**(uint32_t **)(*(uint32_t *)(a1 + 8) + 4 * v163) + 40))(
          *(uint32_t *)(*(uint32_t *)(a1 + 8) + 4 * v163),
          2,
          1);
      ++v134;
      (*(void (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)(a1 + 8) + v207) + 12))(
        *(uint32_t *)(*(uint32_t *)(a1 + 8) + v207),
        1);
      (*(void (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 8) + v207) + 56))(*(uint32_t *)(*(uint32_t *)(a1 + 8)
                                                                                               + v207));
      result = *(uint32_t *)(a1 + 8);
      v135 = v134;
    }
    while ( v134 < ((int32_t)(*(uint32_t *)(a1 + 12) - result)) >> 2 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7078D0  (binary VA: 0x7078d0)
// Original: sub_7078D0
// ----------------------------------------------------------------------------
float * sub_7078D0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  float *result;
  float *v2;
  float *v3;
  int v4;
  float *v5;
  float v6; // xmm4_4
  float *v7;
  float v8; // xmm1_4
  int v9;
  float *v10;
  float *v11;
  float *v12;
  float *v13;

  result = (float *)a1;
  v2 = *(float **)(a1 + 20);
  v3 = *(float **)(a1 + 16);
  v12 = v2;
  if ( v2 != v3 )
  {
    v4 = (char *)v2 - (char *)v3;
    _BitScanReverse((unsigned int *)&v2, ((char *)v2 - (char *)v3) >> 3);
    g4_std::introsort_loop_gnu_cxx_normal_iterator_31d06d(
      (int)(uintptr_t)(v3),
      (unsigned int)(uintptr_t)(v12),
      2 * (31 - ((unsigned int)(uintptr_t)(v2) ^ 0x1F)));
    if ( v4 <= 135 )
    {
      return g4_std::insertion_sort_gnu_cxx_normal_iterator_506047(
               v3,
               v12);
    }
    else
    {
      result = g4_std::insertion_sort_gnu_cxx_normal_iterator_506047(
                 v3,
                 v3 + 32);
      if ( v12 != v3 + 32 )
      {
        v13 = v3 + 32;
        do
        {
          v5 = v13;
          v6 = v13[1];
          v7 = v13 - 2;
          v11 = *(float **)v13;
          v8 = fabs(v6 - 3.1415927f);
          if ( fabs(*(v13 - 1) - 3.1415927f) > v8 )
          {
            while ( 1 )
            {
              v9 = *((uint32_t *)v7 + 1);
              v10 = v7;
              *v5 = *v7;
              *((uint32_t *)v5 + 1) = v9;
              v7 -= 2;
              if ( fabs(*(v10 - 1) - 3.1415927f) <= v8 )
                break;
              v5 = v10;
            }
          }
          else
          {
            v10 = v13;
          }
          result = v11;
          v13 += 2;
          *(uint32_t *)v10 = (uint32_t)(uintptr_t)(v11);
          v10[1] = v6;
        }
        while ( v12 != v13 );
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_707A10  (binary VA: 0x707a10)
// Original: sub_707A10
// ----------------------------------------------------------------------------
int sub_707A10(int a1, float *a2, float *a3, int a4, int a5)
{
  int v5;
  float v6; // xmm0_4
  bool v7;
  char *v8;
  float v9; // xmm2_4
  float v10; // xmm0_4
  float v11; // xmm1_4
  char *v12;
  unsigned int v13;
  char *v14;
  float *v15;
  unsigned int v16;
  char *v17;
  float *v18;
  float v19; // xmm0_4
  float *v20;
  int v21;
  int v22;
  int v23;
  float *v25;
  typedef char *_g4_t_v26;
  typedef char *_g4_t_v27;
  typedef char *_g4_t_v28;
  typedef char *_g4_t_v29;
  typedef int _g4_t_v30;
  typedef char _g4_t_v31;
  typedef float _g4_t_v32;
  typedef char *_g4_t_v33;
  typedef char *_g4_t_v34;
  typedef uint32_t _g4_t_v35[4];
  typedef char *_g4_t_v36;
  typedef char *_g4_t_v37;
  typedef int _g4_t_v38;
  typedef uint32_t _g4_t_v39[2];
  typedef float _g4_t_v40;
  typedef float _g4_t_v41[7];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (4u + sizeof(_g4_t_v26)) > _g4_s0 ? (4u + sizeof(_g4_t_v26)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v27)) > _g4_s1 ? (4u + sizeof(_g4_t_v27)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v28)) > _g4_s2 ? (4u + sizeof(_g4_t_v28)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v29)) > _g4_s3 ? (12u + sizeof(_g4_t_v29)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v30)) > _g4_s4 ? (16u + sizeof(_g4_t_v30)) : _g4_s4,
    _g4_s6 = (23u + sizeof(_g4_t_v31)) > _g4_s5 ? (23u + sizeof(_g4_t_v31)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v32)) > _g4_s6 ? (24u + sizeof(_g4_t_v32)) : _g4_s6,
    _g4_s8 = (28u + sizeof(_g4_t_v33)) > _g4_s7 ? (28u + sizeof(_g4_t_v33)) : _g4_s7,
    _g4_s9 = (28u + sizeof(_g4_t_v34)) > _g4_s8 ? (28u + sizeof(_g4_t_v34)) : _g4_s8,
    _g4_s10 = (32u + sizeof(_g4_t_v35)) > _g4_s9 ? (32u + sizeof(_g4_t_v35)) : _g4_s9,
    _g4_s11 = (48u + sizeof(_g4_t_v36)) > _g4_s10 ? (48u + sizeof(_g4_t_v36)) : _g4_s10,
    _g4_s12 = (52u + sizeof(_g4_t_v37)) > _g4_s11 ? (52u + sizeof(_g4_t_v37)) : _g4_s11,
    _g4_s13 = (56u + sizeof(_g4_t_v38)) > _g4_s12 ? (56u + sizeof(_g4_t_v38)) : _g4_s12,
    _g4_s14 = (64u + sizeof(_g4_t_v39)) > _g4_s13 ? (64u + sizeof(_g4_t_v39)) : _g4_s13,
    _g4_s15 = (72u + sizeof(_g4_t_v40)) > _g4_s14 ? (72u + sizeof(_g4_t_v40)) : _g4_s14,
    _g4_s16 = (80u + sizeof(_g4_t_v41)) > _g4_s15 ? (80u + sizeof(_g4_t_v41)) : _g4_s15
  };
  alignas(16) uint8_t _g4_sf[_g4_s16];
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 4u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 4u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 4u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 12u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 16u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 23u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 24u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 28u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 28u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 32u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 48u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 52u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 56u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 64u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 72u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 80u);

  v5 = *(uint32_t *)(a1 + 4);
  if ( v5 != 0 )
  {
    v35[0] = 0;
    v6 = *a2;
    v35[1] = 0;
    v7 = v6 < a2[1];
    v32 = v6;
    v35[2] = -1082130432;
    v36 = nullptr;
    v38 = 0;
    v39[0] = 0;
    v39[1] = 0;
    v40 = 0.0;
    if ( v7 )
    {
      v8 = nullptr;
      v31 = 0;
      while ( 1 )
      {
        v9 = *a3;
        v10 = *a3;
        v37 = v8;
        v11 = a3[1];
        v41[0] = v10 - v32;
        v41[2] = v9 + v32;
        v41[1] = -(float)(v32 + v11);
        v41[3] = v32 - v11;
        sub_711D80(v5, v41, &v36, a4, a5);
        v12 = v37;
        v8 = v36;
        if ( (unsigned int)(v37 - v36) >> 3 != 0 )
        {
          v13 = 0;
          do
          {
            v14 = &v8[8 * v13++];
            v26 = v14;
            v15 = (float *)(*(int (**)(uint32_t))(**(uint32_t **)v14 + 8))(*(uint32_t *)v14);
            v8 = v36;
            *((float *)v26 + 1) = (float)((float)((float)(a3[1] - v15[1]) * (float)(a3[1] - v15[1]))
                                        + (float)((float)(*a3 - *v15) * (float)(*a3 - *v15)))
                                + (float)((float)(a3[2] - v15[2]) * (float)(a3[2] - v15[2]));
            v33 = (char *)(v37 - v8);
            v16 = (v37 - v8) >> 3;
          }
          while ( v13 < v16 );
          v12 = v37;
          if ( v16 > 1 && v8 != v37 )
          {
            _BitScanReverse(&v16, v16);
            v27 = v8;
            g4_std::introsort_loop_gnu_cxx_normal_iterator_c99969(
              v8,
              v37,
              2 * (31 - (v16 ^ 0x1F)));
            v17 = v27;
            if ( (int)(uintptr_t)(v33) <= 135 )
            {
              g4_std::insertion_sort_gnu_cxx_normal_iterator_360c19(
                v27,
                v12);
LABEL_29:
              v12 = v37;
              v8 = v36;
              goto LABEL_18;
            }
            v28 = v27 + 128;
            g4_std::insertion_sort_gnu_cxx_normal_iterator_360c19(
              v17,
              v28);
            v34 = v28;
            if ( v28 == v12 )
              goto LABEL_29;
            v29 = v12;
            do
            {
              v18 = (float *)v34;
              v19 = *((float *)v34 + 1);
              v20 = (float *)(v34 - 8);
              v30 = *(uint32_t *)v34;
              if ( v19 < *((float *)v34 - 1) )
              {
                while ( 1 )
                {
                  v21 = *((uint32_t *)v20 + 1);
                  v25 = v20;
                  *v18 = *v20;
                  *((uint32_t *)v18 + 1) = v21;
                  v20 -= 2;
                  if ( v19 >= v20[1] )
                    break;
                  v18 = v25;
                }
              }
              else
              {
                v25 = (float *)v34;
              }
              v34 += 8;
              *(uint32_t *)v25 = v30;
              v25[1] = v19;
            }
            while ( v29 != v34 );
            v12 = v37;
            v8 = v36;
          }
        }
LABEL_18:
        if ( v12 != v8 && (unsigned int)(v12 - v8) >> 3 != 0 )
        {
          v22 = 0;
          while ( 1 )
          {
            if ( (uint8_t)sub_70A700(*(uint32_t *)&v8[8 * v22], a3, v35, v39) != 0 )
            {
              if ( (float)(int)__builtin_abs((int)(float)(a3[2] - v40)) < a2[2] )
              {
                v8 = v36;
                v23 = *(uint32_t *)&v36[8 * v22];
                goto LABEL_31;
              }
              v31 = 1;
            }
            v8 = v36;
            if ( ++v22 >= (unsigned int)((v37 - v36) >> 3) )
            {
              v12 = v37;
              break;
            }
          }
        }
        v32 = v32 + v32;
        if ( v32 >= a2[1] )
          break;
        v5 = *(uint32_t *)(a1 + 4);
      }
      v23 = 0;
      if ( v12 != v8 && v31 == 0 )
        v23 = *(uint32_t *)v8;
LABEL_31:
      if ( v8 != nullptr )
        opDelete(v8);
      return v23;
    }
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_707D80  (binary VA: 0x707d80)
// Original: sub_707D80
// ----------------------------------------------------------------------------
int sub_707D80(int a1, char *filename)
{
  FILE *s;
  float *v3;
  float v4; // xmm0_4
  typedef float _g4_t_i;
  typedef float _g4_t_v7[3];
  typedef float _g4_t_v8[11];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_i)) > _g4_s0 ? (8u + sizeof(_g4_t_i)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v7)) > _g4_s1 ? (20u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v8)) > _g4_s2 ? (32u + sizeof(_g4_t_v8)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 8u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 20u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 32u);

  s = fopen(filename, "w");
  v8[3] = 0.004723787f;
  v8[2] = 200.0;
  v8[1] = 6400.0;
  v3 = *(float **)(a1 + 4);
  v8[0] = 400.0;
  for ( i = v3[1]; i < v3[3]; i = i + 100.0 )
  {
    v4 = *v3;
    if ( *v3 < v3[2] )
    {
      do
      {
        v7[0] = v4;
        v7[1] = -405.0;
        v7[2] = i;
        if ( sub_707A10(a1, v8, v7, 0, 0) != 0 )
          fwrite("[xxx]", 1u, 5u, s);
        else
          fwrite("[   ]", 1u, 5u, s);
        v4 = v4 + 100.0;
      }
      while ( v4 < *(float *)(*(uint32_t *)(a1 + 4) + 8) );
    }
    fputc(10, s);
    v3 = *(float **)(a1 + 4);
  }
  return fclose(s);
}

// ----------------------------------------------------------------------------
// Function: sub_707F10  (binary VA: 0x707f10)
// Original: sub_707F10
// ----------------------------------------------------------------------------
int sub_707F10(int a1, float *a2, int a3, float *a4, char a5, int a6, int a7)
{
  int v7;
  char v8;
  int v9;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef uint32_t _g4_t_v13[3];
  typedef uint32_t _g4_t_v14[2];
  typedef float _g4_t_v15;
  typedef uint32_t _g4_t_v16[6];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (4u + sizeof(_g4_t_v11)) > _g4_s0 ? (4u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v12)) > _g4_s1 ? (12u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v13)) > _g4_s2 ? (20u + sizeof(_g4_t_v13)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v14)) > _g4_s3 ? (32u + sizeof(_g4_t_v14)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v15)) > _g4_s4 ? (40u + sizeof(_g4_t_v15)) : _g4_s4,
    _g4_s6 = (52u + sizeof(_g4_t_v16)) > _g4_s5 ? (52u + sizeof(_g4_t_v16)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 4u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 20u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 32u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 40u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 52u);

  if ( a3 == 0 )
  {
LABEL_7:
    v9 = sub_707A10(a1, a2, a4, a6, a7);
    if ( v9 == 0 && a5 != 0 )
      return a3;
    return v9;
  }
  v14[0] = 0;
  v14[1] = 0;
  v15 = 0.0;
  v13[0] = 0;
  v13[1] = 0;
  v13[2] = -1082130432;
  if ( (uint8_t)sub_70A700(a3, a4, v13, v14) == 0
    || (float)(int)__builtin_abs((int)(float)(a4[2] - v15)) >= 100.0 )
  {
    v7 = 0;
    v12 = G4_VCALL<int>(a3, 12, 1);
    if ( v12 > 0 )
    {
      while ( 1 )
      {
        v11 = G4_VCALL<int>(a3, 16, v7, 1);
        v14[0] = 0;
        v14[1] = 0;
        v15 = 0.0;
        v16[0] = 0;
        v16[1] = 0;
        v16[2] = -1082130432;
        v8 = sub_70A700(v11, a4, v16, v14);
        v9 = v11;
        if ( v8 != 0 && (float)(int)__builtin_abs((int)(float)(a4[2] - v15)) < 100.0 )
          break;
        if ( ++v7 == v12 )
          goto LABEL_7;
      }
      if ( v11 != 0 )
        return v9;
    }
    goto LABEL_7;
  }
  return a3;
}

// ----------------------------------------------------------------------------
// Function: sub_7080F0  (binary VA: 0x7080f0)
// Original: sub_7080F0
// ----------------------------------------------------------------------------
int sub_7080F0(int a1, uint32_t *a2, float *a3, uint32_t *a4, int *a5, int a6, uint32_t *a7, int a8, uint8_t a9, int *a10, int a11, int a12)
{
  uint32_t *v12;
  int v13;
  float *v14;
  void **v15;
  void **v16;
  uint32_t *v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int i;
  float *v27;
  float *v28;
  uint32_t *v29;
  int v30;
  float *v31;
  uint8_t v32;

  v12 = a2;
  v32 = 0;
  if ( *(uint32_t *)(a1 + 112) == 0 )
    return v32;
  *a7 = 0;
  *(uint32_t *)(a1 + 116) = *a4;
  *(uint32_t *)(a1 + 120) = a4[1];
  *(uint32_t *)(a1 + 124) = a4[2];
  if ( a2 != nullptr )
  {
    v31 = (float *)(a1 + 116);
    v13 = sub_707A10(a1, (float *)a8, (float *)(a1 + 116), a11, a12);
    v14 = a3;
  }
  else
  {
    v31 = (float *)(a1 + 116);
    v12 = (uint32_t *)sub_707A10(a1, (float *)a8, a3, a11, a12);
    v13 = sub_707A10(a1, (float *)a8, (float *)(a1 + 116), a11, a12);
    v14 = a3;
    if ( v12 == nullptr )
      goto LABEL_5;
  }
  v12[13] = *(uint32_t *)v14;
  v12[14] = *((uint32_t *)v14 + 1);
  v12[15] = *((uint32_t *)v14 + 2);
LABEL_5:
  if ( a10 != nullptr )
  {
    v27 = v14;
    v30 = v13;
    G4_VCALL<void>(a10, 488);
    v13 = v30;
    v14 = v27;
  }
  v28 = v14;
  v32 = sub_70ED00(a1, v12, v13, a5, a7, a9, a10, *(uint32_t *)(a8 + 12), a11);
  if ( v32 != 0 )
    sub_6FBE60(a1, v28, v31, a5, 0, a6);
  if ( a10 != nullptr && (uint8_t)sub_9815E0(a10) != 0 )
  {
    v15 = (void **)a10[934];
    if ( v15 != nullptr )
    {
      g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_erase(
        a10[934],
        v15[2]);
      opDelete(v15);
    }
    v16 = (void **)a10[935];
    if ( v16 != nullptr )
    {
      g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_erase(
        a10[935],
        v16[2]);
      opDelete(v16);
    }
    v17 = (uint32_t *)sub_4EBBF0(0x18u, 1);
    v17[1] = 0;
    v17[2] = 0;
    v17[5] = 0;
    v17[3] = (uint32_t)(uintptr_t)(v17 + 1);
    v17[4] = (uint32_t)(uintptr_t)(v17 + 1);
    a10[934] = (int)(uintptr_t)(v17);
    v18 = sub_4EBBF0(0x18u, 1);
    *(uint32_t *)(v18 + 4) = 0;
    *(uint32_t *)(v18 + 8) = 0;
    *(uint32_t *)(v18 + 20) = 0;
    *(uint32_t *)(v18 + 12) = v18 + 4;
    *(uint32_t *)(v18 + 16) = v18 + 4;
    v19 = a10[934];
    a10[935] = v18;
    if ( v19 != a1 + 52 )
    {
      v29 = (uint32_t *)v19;
      g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_erase(
        v19,
        *(void **)(v19 + 8));
      v29[2] = 0;
      v29[3] = (uint32_t)(uintptr_t)(v29 + 1);
      v29[4] = (uint32_t)(uintptr_t)(v29 + 1);
      v29[5] = 0;
      v20 = *(uint32_t *)(a1 + 60);
      if ( v20 != 0 )
      {
        v21 = (int)(uintptr_t)(g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_copy(
                v29,
                v20,
                v29 + 1));
        v22 = v21;
        v29[2] = v21;
        while ( *(uint32_t *)(v22 + 8) != 0 )
          v22 = *(uint32_t *)(v22 + 8);
        v29[3] = v22;
        while ( *(uint32_t *)(v21 + 12) != 0 )
          v21 = *(uint32_t *)(v21 + 12);
        v29[4] = v21;
        v29[5] = *(uint32_t *)(a1 + 72);
      }
      v18 = a10[935];
    }
    if ( v18 != a1 + 28 )
    {
      g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_erase(
        v18,
        *(void **)(v18 + 8));
      *(uint32_t *)(v18 + 8) = 0;
      *(uint32_t *)(v18 + 12) = v18 + 4;
      *(uint32_t *)(v18 + 16) = v18 + 4;
      *(uint32_t *)(v18 + 20) = 0;
      v23 = *(uint32_t *)(a1 + 36);
      if ( v23 != 0 )
      {
        v24 = (int)(uintptr_t)(g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_copy(
                v18,
                v23,
                v18 + 4));
        *(uint32_t *)(v18 + 8) = v24;
        for ( i = v24; *(uint32_t *)(i + 8) != 0; i = *(uint32_t *)(i + 8) )
          ;
        *(uint32_t *)(v18 + 12) = i;
        while ( *(uint32_t *)(v24 + 12) != 0 )
          v24 = *(uint32_t *)(v24 + 12);
        *(uint32_t *)(v18 + 16) = v24;
        *(uint32_t *)(v18 + 20) = *(uint32_t *)(a1 + 48);
      }
    }
  }
  return v32;
}

// ----------------------------------------------------------------------------
// Function: sub_7084B0  (binary VA: 0x7084b0)
// Original: sub_7084B0
// ----------------------------------------------------------------------------
int sub_7084B0(int a1, int a2, float a3, uint8_t *a4, unsigned int a5)
{
  int *v5;
  uint8_t *v6;
  char v7;
  int v8;
  float v9; // xmm1_4
  float v10; // xmm2_4
  float v11; // xmm1_4
  int v12;
  float v13; // xmm4_4
  float v14; // xmm7_4
  float v15; // xmm2_4
  float v16; // xmm7_4
  float *v17;
  float v18; // xmm2_4
  float v19; // xmm3_4
  float v20; // xmm1_4
  float *v21;
  float v22; // xmm1_4
  float v23; // xmm2_4
  float v24; // xmm3_4
  float v25; // xmm4_4
  float v26; // xmm3_4
  float v27; // xmm2_4
  float v28; // xmm3_4
  float v29; // xmm2_4
  float *v30;
  float v31; // xmm1_4
  int v32;
  float *v33;
  float v34; // xmm1_4
  float v35; // xmm2_4
  float v36; // xmm7_4
  float v37; // xmm6_4
  float v38; // xmm3_4
  float v39; // xmm5_4
  float v40; // xmm3_4
  float v41; // xmm4_4
  float v42; // xmm6_4
  float v43; // xmm4_4
  float v44; // xmm4_4
  float v45; // xmm2_4
  float v46; // xmm1_4
  float v47; // xmm3_4
  float v48; // xmm5_4
  float v49; // xmm3_4
  int result;
  typedef float _g4_t_v51;
  typedef float _g4_t_v52;
  typedef float _g4_t_v53;
  typedef float _g4_t_v54;
  typedef float _g4_t_v55;
  typedef float _g4_t_v56;
  typedef float _g4_t_v57;
  typedef float _g4_t_v58;
  typedef float _g4_t_v59;
  typedef float _g4_t_v60;
  typedef float _g4_t_v61;
  typedef float _g4_t_v62;
  typedef float _g4_t_v63;
  typedef float _g4_t_v64;
  typedef float _g4_t_v65;
  typedef float _g4_t_v66;
  typedef int _g4_t_v67;
  typedef int _g4_t_v68;
  typedef float _g4_t_v69;
  typedef float _g4_t_v70;
  typedef float _g4_t_v71;
  typedef uint32_t _g4_t_v72[3];
  typedef float _g4_t_v73[36];
  typedef int _g4_t_v74;
  typedef uint64_t _g4_t_v75[64];
  typedef int _g4_t_v76;
  enum : size_t {
    _g4_s0 = 976u,
    _g4_s1 = (8u + sizeof(_g4_t_v51)) > _g4_s0 ? (8u + sizeof(_g4_t_v51)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v52)) > _g4_s1 ? (12u + sizeof(_g4_t_v52)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v53)) > _g4_s2 ? (12u + sizeof(_g4_t_v53)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v54)) > _g4_s3 ? (16u + sizeof(_g4_t_v54)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v55)) > _g4_s4 ? (20u + sizeof(_g4_t_v55)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v56)) > _g4_s5 ? (24u + sizeof(_g4_t_v56)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v57)) > _g4_s6 ? (24u + sizeof(_g4_t_v57)) : _g4_s6,
    _g4_s8 = (28u + sizeof(_g4_t_v58)) > _g4_s7 ? (28u + sizeof(_g4_t_v58)) : _g4_s7,
    _g4_s9 = (32u + sizeof(_g4_t_v59)) > _g4_s8 ? (32u + sizeof(_g4_t_v59)) : _g4_s8,
    _g4_s10 = (32u + sizeof(_g4_t_v60)) > _g4_s9 ? (32u + sizeof(_g4_t_v60)) : _g4_s9,
    _g4_s11 = (36u + sizeof(_g4_t_v61)) > _g4_s10 ? (36u + sizeof(_g4_t_v61)) : _g4_s10,
    _g4_s12 = (36u + sizeof(_g4_t_v62)) > _g4_s11 ? (36u + sizeof(_g4_t_v62)) : _g4_s11,
    _g4_s13 = (40u + sizeof(_g4_t_v63)) > _g4_s12 ? (40u + sizeof(_g4_t_v63)) : _g4_s12,
    _g4_s14 = (40u + sizeof(_g4_t_v64)) > _g4_s13 ? (40u + sizeof(_g4_t_v64)) : _g4_s13,
    _g4_s15 = (44u + sizeof(_g4_t_v65)) > _g4_s14 ? (44u + sizeof(_g4_t_v65)) : _g4_s14,
    _g4_s16 = (44u + sizeof(_g4_t_v66)) > _g4_s15 ? (44u + sizeof(_g4_t_v66)) : _g4_s15,
    _g4_s17 = (48u + sizeof(_g4_t_v67)) > _g4_s16 ? (48u + sizeof(_g4_t_v67)) : _g4_s16,
    _g4_s18 = (64u + sizeof(_g4_t_v68)) > _g4_s17 ? (64u + sizeof(_g4_t_v68)) : _g4_s17,
    _g4_s19 = (80u + sizeof(_g4_t_v69)) > _g4_s18 ? (80u + sizeof(_g4_t_v69)) : _g4_s18,
    _g4_s20 = (84u + sizeof(_g4_t_v70)) > _g4_s19 ? (84u + sizeof(_g4_t_v70)) : _g4_s19,
    _g4_s21 = (88u + sizeof(_g4_t_v71)) > _g4_s20 ? (88u + sizeof(_g4_t_v71)) : _g4_s20,
    _g4_s22 = (100u + sizeof(_g4_t_v72)) > _g4_s21 ? (100u + sizeof(_g4_t_v72)) : _g4_s21,
    _g4_s23 = (112u + sizeof(_g4_t_v73)) > _g4_s22 ? (112u + sizeof(_g4_t_v73)) : _g4_s22,
    _g4_s24 = (256u + sizeof(_g4_t_v74)) > _g4_s23 ? (256u + sizeof(_g4_t_v74)) : _g4_s23,
    _g4_s25 = (384u + sizeof(_g4_t_v75)) > _g4_s24 ? (384u + sizeof(_g4_t_v75)) : _g4_s24,
    _g4_s26 = (896u + sizeof(_g4_t_v76)) > _g4_s25 ? (896u + sizeof(_g4_t_v76)) : _g4_s25
  };
  alignas(16) uint8_t _g4_sf[_g4_s26];
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 8u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 12u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 12u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 16u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 20u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 24u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 24u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 28u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 32u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 32u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 36u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 36u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 40u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 40u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 44u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 44u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 48u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 64u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 80u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 84u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 88u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 100u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 112u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 256u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 384u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 896u);

  v69 = 0.0;
  v70 = 0.0;
  v71 = 0.0;
  v5 = (int *)v75;
  do
  {
    *(g4_int128_t *)v5 = xmmword_1C7C280;
    v5 += 4;
  }
  while ( v5 != &v76 );
  v6 = a4;
  v67 = 0;
  v68 = 0;
  if ( a4 == nullptr )
  {
    v73[0] = 400.0;
    v73[3] = 0.004723787f;
    v73[2] = 200.0;
    v73[1] = 6400.0;
    v6 = (uint8_t *)sub_707A10(a1, v73, (float *)a2, 0, 0);
    if ( v6 == nullptr )
      return 0;
  }
  v72[0] = *(uint32_t *)a2;
  v72[1] = *(uint32_t *)(a2 + 4);
  v72[2] = *(uint32_t *)(a2 + 8);
  v7 = sub_6E0320(a1, (int)(uintptr_t)(v72), v6, (int)(uintptr_t)(v75), &v67, &v74, &v68, &v69, __SPAIR64__(a5, LODWORD(a3)));
  v8 = v67;
  if ( v7 != 0 || (result = 0, v67 > 0) )
  {
    v9 = *(float *)(a2 + 4) - v70;
    v10 = *(float *)(a2 + 8) - v71;
    v61 = *(float *)a2 - v69;
    *(float *)a2 = v61;
    v52 = v9;
    *(float *)(a2 + 4) = v9;
    v11 = 0.0;
    v51 = v10;
    *(float *)(a2 + 8) = v10;
    v69 = 0.0;
    v70 = 0.0;
    v71 = 0.0;
    v58 = 0.0;
    if ( v8 <= 0 )
      goto LABEL_19;
    v12 = 0;
    v59 = -v52;
    v56 = 0.0;
    while ( 1 )
    {
      v17 = (float *)&v75[2 * v12];
      v18 = v17[3] - v17[1];
      v19 = v17[2] - *v17;
      v65 = v17[1];
      v20 = fsqrt((float)(v18 * v18) + (float)(v19 * v19));
      if ( v20 == 0.0 )
        break;
      v13 = v61 - *v17;
      v14 = v59 - v65;
      v63 = v18 / v20;
      v15 = (float)((float)(v18 / v20) * (float)(v59 - v65)) + (float)((float)(v19 / v20) * v13);
      if ( v15 >= 0.0 )
      {
        if ( v15 > v20 )
          break;
        v13 = v13 - (float)((float)(v19 / v20) * v15);
        v14 = v14 - (float)(v15 * v63);
      }
LABEL_10:
      v16 = fsqrt((float)(v14 * v14) + (float)(v13 * v13));
      v73[v12 + 4] = v16;
      if ( v16 == 0.0 )
      {
        v21 = (float *)&v75[2 * v12];
        v22 = v21[1] - v21[3];
        v23 = v21[2] - *v21;
        v24 = (float)(v22 * v22) + (float)(v23 * v23);
        if ( v24 != 0.0 )
        {
          v25 = 1.0 / fsqrt(v24);
          v26 = (float)((float)((float)(v24 * v25) * v25) + -3.0) * (float)(v25 * -0.5);
          v23 = v23 * v26;
          v22 = v22 * v26;
        }
        ++v12;
        v56 = v56 - (float)(v23 * a3);
        v58 = v58 - (float)(v22 * a3);
        if ( v12 == v8 )
        {
LABEL_17:
          v11 = v56;
          v27 = (float)(v58 * v58) + (float)(v11 * v11);
          if ( v27 > 0.0 )
          {
            v28 = 1.0 / fsqrt(v27);
            v29 = (float)((float)((float)(v27 * v28) * v28) + -3.0) * (float)(v28 * -0.5);
            v11 = (float)(v56 * v29) * a3;
            v58 = (float)(v29 * v58) * a3;
          }
LABEL_19:
          v30 = (float *)a2;
          v69 = 0.0;
          v70 = 0.0;
          v62 = v61 - v11;
          *(float *)a2 = v62;
          v53 = v52 - v58;
          *(float *)(a2 + 4) = v53;
          v31 = 0.0;
          *(float *)(a2 + 8) = v51;
          v71 = 0.0;
          v55 = 0.0;
          if ( v8 <= 0 )
            goto LABEL_34;
          v32 = 0;
          v54 = 0.0;
          v60 = -v53;
          while ( 1 )
          {
            if ( v73[v32 + 4] <= 0.0 )
            {
LABEL_21:
              if ( ++v32 == v8 )
                goto LABEL_33;
              continue;
            }
            v33 = (float *)&v75[2 * v32];
            v66 = *v33;
            v64 = v33[1];
            v34 = v33[2];
            v35 = v33[3];
            v36 = v34 - *v33;
            v37 = v35 - v64;
            v38 = v62;
            v39 = fsqrt((float)(v37 * v37) + (float)(v36 * v36));
            if ( v39 == 0.0 )
              goto LABEL_28;
            v40 = v62 - v66;
            v41 = v60 - v64;
            v57 = v37 / v39;
            v42 = (float)((float)(v37 / v39) * (float)(v60 - v64)) + (float)((float)(v36 / v39) * (float)(v62 - v66));
            if ( v42 >= 0.0 )
              break;
            v35 = v33[1];
            v34 = *v33;
LABEL_29:
            v43 = fsqrt((float)(v41 * v41) + (float)(v40 * v40));
            v73[v32 + 4] = v43;
            if ( a3 <= v43 )
              goto LABEL_21;
            v44 = a3 - v43;
            v45 = -(float)(v35 + *(float *)(a2 + 4));
            v46 = v34 - *(float *)a2;
            v47 = (float)(v45 * v45) + (float)(v46 * v46);
            if ( v47 != 0.0 )
            {
              v48 = 1.0 / fsqrt(v47);
              v49 = (float)((float)((float)(v47 * v48) * v48) + -3.0) * (float)(v48 * -0.5);
              v46 = v46 * v49;
              v45 = v45 * v49;
            }
            ++v32;
            v54 = (float)(v46 * v44) + v54;
            v55 = (float)(v45 * v44) + v55;
            if ( v32 == v8 )
            {
LABEL_33:
              v31 = v54;
              v30 = (float *)a2;
LABEL_34:
              *v30 = v62 - v31;
              v30[1] = v53 - v55;
              v30[2] = v51;
              return 1;
            }
          }
          if ( v42 <= v39 )
          {
            v34 = (float)((float)(v36 / v39) * v42) + v66;
            v35 = (float)(v57 * v42) + v64;
          }
          v38 = v62;
LABEL_28:
          v40 = v38 - v34;
          v41 = v60 - v35;
          goto LABEL_29;
        }
      }
      else if ( ++v12 == v8 )
      {
        goto LABEL_17;
      }
    }
    v13 = v61 - v17[2];
    v14 = v59 - v17[3];
    goto LABEL_10;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_708B50  (binary VA: 0x708b50)
// Original: sub_708B50
// ----------------------------------------------------------------------------
int sub_708B50(int a1, float *a2, float *a3, int a4, int a5)
{
  int v5;
  float v6; // xmm0_4
  float v7; // xmm2_4
  int v8;
  float v9; // xmm0_4
  float v10; // xmm4_4
  float v11; // xmm3_4
  float v12; // xmm5_4
  float v13; // xmm2_4
  float v14; // xmm1_4
  float v15; // xmm0_4
  bool v16;
  bool v17; // di
  bool v18;
  bool v19;
  char *v20;
  char *v21;
  unsigned int v22;
  char *v23;
  float *v24;
  unsigned int v25;
  float *v26;
  float v27; // xmm0_4
  char *v28;
  int v29;
  char *v30;
  int v31;
  float *v32;
  float v33; // xmm0_4
  float *v34;
  int v35;
  float *v36;
  int v37;
  float *v38;
  float *v39;
  float v40; // xmm0_4
  char *v41;
  int v42;
  char *v43;
  int v44;
  float v45;
  float *v47;
  int v48;
  float *v49;
  float *v50;
  typedef char *_g4_t_v51;
  typedef char *_g4_t_v52;
  typedef bool _g4_t_v53;
  typedef bool _g4_t_v54;
  typedef int _g4_t_v55;
  typedef int _g4_t_v56;
  typedef float _g4_t_v57;
  typedef bool _g4_t_v58;
  typedef float *_g4_t_v59;
  typedef int _g4_t_v60;
  typedef char *_g4_t_v61;
  typedef int _g4_t_v62;
  typedef int _g4_t_v63;
  typedef char *_g4_t_v64;
  typedef char *_g4_t_v65;
  typedef bool _g4_t_v66;
  typedef char *_g4_t_v67;
  typedef float *_g4_t_v68;
  typedef char *_g4_t_v69;
  typedef char *_g4_t_v70;
  typedef int _g4_t_v71;
  typedef float _g4_t_v72[7];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (4u + sizeof(_g4_t_v51)) > _g4_s0 ? (4u + sizeof(_g4_t_v51)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v52)) > _g4_s1 ? (4u + sizeof(_g4_t_v52)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v53)) > _g4_s2 ? (4u + sizeof(_g4_t_v53)) : _g4_s2,
    _g4_s4 = (4u + sizeof(_g4_t_v54)) > _g4_s3 ? (4u + sizeof(_g4_t_v54)) : _g4_s3,
    _g4_s5 = (8u + sizeof(_g4_t_v55)) > _g4_s4 ? (8u + sizeof(_g4_t_v55)) : _g4_s4,
    _g4_s6 = (8u + sizeof(_g4_t_v56)) > _g4_s5 ? (8u + sizeof(_g4_t_v56)) : _g4_s5,
    _g4_s7 = (12u + sizeof(_g4_t_v57)) > _g4_s6 ? (12u + sizeof(_g4_t_v57)) : _g4_s6,
    _g4_s8 = (16u + sizeof(_g4_t_v58)) > _g4_s7 ? (16u + sizeof(_g4_t_v58)) : _g4_s7,
    _g4_s9 = (16u + sizeof(_g4_t_v59)) > _g4_s8 ? (16u + sizeof(_g4_t_v59)) : _g4_s8,
    _g4_s10 = (16u + sizeof(_g4_t_v60)) > _g4_s9 ? (16u + sizeof(_g4_t_v60)) : _g4_s9,
    _g4_s11 = (16u + sizeof(_g4_t_v61)) > _g4_s10 ? (16u + sizeof(_g4_t_v61)) : _g4_s10,
    _g4_s12 = (32u + sizeof(_g4_t_v62)) > _g4_s11 ? (32u + sizeof(_g4_t_v62)) : _g4_s11,
    _g4_s13 = (32u + sizeof(_g4_t_v63)) > _g4_s12 ? (32u + sizeof(_g4_t_v63)) : _g4_s12,
    _g4_s14 = (36u + sizeof(_g4_t_v64)) > _g4_s13 ? (36u + sizeof(_g4_t_v64)) : _g4_s13,
    _g4_s15 = (40u + sizeof(_g4_t_v65)) > _g4_s14 ? (40u + sizeof(_g4_t_v65)) : _g4_s14,
    _g4_s16 = (40u + sizeof(_g4_t_v66)) > _g4_s15 ? (40u + sizeof(_g4_t_v66)) : _g4_s15,
    _g4_s17 = (44u + sizeof(_g4_t_v67)) > _g4_s16 ? (44u + sizeof(_g4_t_v67)) : _g4_s16,
    _g4_s18 = (44u + sizeof(_g4_t_v68)) > _g4_s17 ? (44u + sizeof(_g4_t_v68)) : _g4_s17,
    _g4_s19 = (48u + sizeof(_g4_t_v69)) > _g4_s18 ? (48u + sizeof(_g4_t_v69)) : _g4_s18,
    _g4_s20 = (52u + sizeof(_g4_t_v70)) > _g4_s19 ? (52u + sizeof(_g4_t_v70)) : _g4_s19,
    _g4_s21 = (56u + sizeof(_g4_t_v71)) > _g4_s20 ? (56u + sizeof(_g4_t_v71)) : _g4_s20,
    _g4_s22 = (64u + sizeof(_g4_t_v72)) > _g4_s21 ? (64u + sizeof(_g4_t_v72)) : _g4_s21
  };
  alignas(16) uint8_t _g4_sf[_g4_s22];
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 4u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 4u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 4u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 4u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 8u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 8u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 12u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 16u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 16u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 16u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 16u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 32u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 32u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 36u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 40u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 40u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 44u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 44u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 48u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 52u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 56u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 64u);

  v5 = *(uint32_t *)(a1 + 4);
  if ( v5 == 0 || (v69 = nullptr, v6 = *a2, v71 = 0, v57 = v6, v6 >= a2[1]) )
  {
    v45 = 0.0;
    return LODWORD(v45);
  }
  v65 = nullptr;
  while ( 1 )
  {
    v7 = a3[1];
    v8 = *(uint32_t *)(v5 + 16);
    v9 = *a3;
    v70 = v65;
    v10 = v57 - v7;
    v11 = v57 + v9;
    v12 = v9 - v57;
    v72[3] = v57 - v7;
    v13 = -(float)(v7 + v57);
    v72[1] = v13;
    v72[0] = v9 - v57;
    v72[2] = v57 + v9;
    if ( v8 != 0 )
    {
      v14 = (float)(*(float *)(v5 + 12) + *(float *)(v5 + 4)) * 0.5;
      v15 = (float)(*(float *)(v5 + 8) + *(float *)v5) * 0.5;
      v16 = v15 > v12;
      v17 = v11 >= v15;
      v18 = false;
      if ( v14 > v13 )
        v18 = v15 > v12;
      v58 = v18;
      if ( v10 < v14 )
        v16 = false;
      v19 = false;
      if ( v14 > v13 )
        v19 = v11 >= v15;
      if ( v10 < v14 )
        v17 = false;
      v66 = v19;
      if ( v58 )
      {
        v54 = v16;
        sub_712340(v8, v72, &v69, a4, a5);
        v16 = v54;
      }
      if ( v66 )
      {
        v53 = v16;
        sub_712340(*(uint32_t *)(v5 + 16) + 36, v72, &v69, a4, a5);
        v16 = v53;
      }
      if ( v16 )
        sub_712340(*(uint32_t *)(v5 + 16) + 72, v72, &v69, a4, a5);
      if ( v17 )
        sub_712340(*(uint32_t *)(v5 + 16) + 108, v72, &v69, a4, a5);
    }
    else
    {
      sub_7061A0(v5, v72, (int)(uintptr_t)(&v69), a4, a5);
    }
    v20 = v69;
    v65 = v70;
    if ( (unsigned int)(v70 - v69) >> 3 == 0 )
      goto LABEL_41;
    v21 = v69;
    v22 = 0;
    do
    {
      v23 = &v21[8 * v22++];
      v51 = v23;
      v24 = (float *)(*(int (**)(uint32_t))(**(uint32_t **)v23 + 8))(*(uint32_t *)v23);
      v21 = v69;
      *((float *)v51 + 1) = (float)((float)((float)(a3[1] - v24[1]) * (float)(a3[1] - v24[1]))
                                  + (float)((float)(*a3 - *v24) * (float)(*a3 - *v24)))
                          + (float)((float)(a3[2] - v24[2]) * (float)(a3[2] - v24[2]));
      v65 = v70;
      v25 = (v70 - v21) >> 3;
    }
    while ( v22 < v25 );
    v20 = v21;
    if ( v25 <= 1 || v70 == v21 )
      goto LABEL_41;
    _BitScanReverse(&v25, v25);
    v52 = (char *)(v70 - v21);
    g4_std::introsort_loop_gnu_cxx_normal_iterator_9323e7(
      v21,
      v70,
      2 * (31 - (v25 ^ 0x1F)));
    if ( (int)(uintptr_t)(v52) > 135 )
    {
      v67 = v20 + 128;
      v64 = v20 + 16;
      v59 = (float *)(v20 + 8);
      do
      {
        v26 = v59;
        v27 = v59[1];
        if ( v27 >= *((float *)v20 + 1) )
        {
          v36 = v59 - 2;
          v56 = *(uint32_t *)v59;
          if ( v27 < *(v59 - 1) )
          {
            while ( 1 )
            {
              v37 = *((uint32_t *)v36 + 1);
              v38 = v36;
              *v26 = *v36;
              *((uint32_t *)v26 + 1) = v37;
              v36 -= 2;
              if ( v27 >= v36[1] )
                break;
              v26 = v38;
            }
            *(uint32_t *)v38 = v56;
            v28 = v64;
            v38[1] = v27;
          }
          else
          {
            v59[1] = v27;
            *(uint32_t *)v59 = v56;
            v28 = v64;
          }
        }
        else
        {
          v28 = v64;
          v55 = *(uint32_t *)v59;
          v29 = ((char *)v59 - v20) >> 3;
          if ( v29 > 0 )
          {
            v30 = (char *)&v59[-2 * v29];
            do
            {
              v31 = *(uint32_t *)&v30[8 * v29 - 4];
              *(uint32_t *)&v30[8 * v29] = *(uint32_t *)&v30[8 * v29 - 8];
              *(uint32_t *)&v30[8 * v29-- + 4] = v31;
            }
            while ( v29 != 0 );
          }
          *((float *)v20 + 1) = v27;
          *(uint32_t *)v20 = v55;
        }
        v64 += 8;
        v59 += 2;
      }
      while ( v67 != v28 );
      if ( v67 == v65 )
      {
        v20 = v69;
        v65 = v70;
      }
      else
      {
        do
        {
          v32 = (float *)v67;
          v33 = *((float *)v67 + 1);
          v34 = (float *)(v67 - 8);
          v60 = *(uint32_t *)v67;
          if ( v33 < *((float *)v67 - 1) )
          {
            while ( 1 )
            {
              v35 = *((uint32_t *)v34 + 1);
              v50 = v34;
              *v32 = *v34;
              *((uint32_t *)v32 + 1) = v35;
              v34 -= 2;
              if ( v33 >= v34[1] )
                break;
              v32 = v50;
            }
          }
          else
          {
            v50 = (float *)v67;
          }
          v67 += 8;
          *(uint32_t *)v50 = v60;
          v50[1] = v33;
        }
        while ( v65 != v67 );
        v20 = v69;
        v65 = v70;
      }
LABEL_41:
      if ( v65 != v20 )
        goto LABEL_58;
      goto LABEL_42;
    }
    v61 = v20 + 16;
    if ( v20 + 8 == v65 )
    {
      v20 = v69;
      v65 = v70;
      goto LABEL_41;
    }
    v68 = (float *)(v20 + 8);
    do
    {
      v39 = v68;
      v40 = v68[1];
      if ( v40 >= *((float *)v20 + 1) )
      {
        v47 = v68 - 2;
        v63 = *(uint32_t *)v68;
        if ( v40 < *(v68 - 1) )
        {
          while ( 1 )
          {
            v48 = *((uint32_t *)v47 + 1);
            v49 = v47;
            *v39 = *v47;
            *((uint32_t *)v39 + 1) = v48;
            v47 -= 2;
            if ( v40 >= v47[1] )
              break;
            v39 = v49;
          }
          *(uint32_t *)v49 = v63;
          v41 = v61;
          v49[1] = v40;
        }
        else
        {
          v68[1] = v40;
          *(uint32_t *)v68 = v63;
          v41 = v61;
        }
      }
      else
      {
        v41 = v61;
        v62 = *(uint32_t *)v68;
        v42 = ((char *)v68 - v20) >> 3;
        if ( v42 > 0 )
        {
          v43 = (char *)&v68[-2 * v42];
          do
          {
            v44 = *(uint32_t *)&v43[8 * v42 - 4];
            *(uint32_t *)&v43[8 * v42] = *(uint32_t *)&v43[8 * v42 - 8];
            *(uint32_t *)&v43[8 * v42-- + 4] = v44;
          }
          while ( v42 != 0 );
        }
        *((float *)v20 + 1) = v40;
        *(uint32_t *)v20 = v62;
      }
      v61 += 8;
      v68 += 2;
    }
    while ( v65 != v41 );
    v65 = v70;
    v20 = v69;
    if ( v70 != v69 )
    {
LABEL_58:
      v45 = *(float *)v20;
      goto LABEL_59;
    }
LABEL_42:
    v57 = v57 + v57;
    if ( v57 >= a2[1] )
      break;
    v5 = *(uint32_t *)(a1 + 4);
  }
  v45 = 0.0;
LABEL_59:
  if ( v20 != nullptr )
    opDelete(v20);
  return LODWORD(v45);
}

// ----------------------------------------------------------------------------
// Function: sub_709190  (binary VA: 0x709190)
// Original: sub_709190
// ----------------------------------------------------------------------------
int sub_709190()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7091A0  (binary VA: 0x7091a0)
// Original: sub_7091A0
// ----------------------------------------------------------------------------
int sub_7091A0()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_7091B0  (binary VA: 0x7091b0)
// Original: sub_7091B0
// ----------------------------------------------------------------------------
unsigned int sub_7091B0(int a1, int a2)
{
  int v2;
  unsigned int result;

  v2 = *(uint16_t *)(a1 + 34);
  LOWORD(v2) = v2 & 0x8000;
  result = a2 & 0xFFFF7FFF | v2;
  *(uint16_t *)(a1 + 34) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7091D0  (binary VA: 0x7091d0)
// Original: sub_7091D0
// ----------------------------------------------------------------------------
bool sub_7091D0(int a1)
{
  return (*(uint8_t *)(a1 + 34) & 0xF) != 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7091E0  (binary VA: 0x7091e0)
// Original: sub_7091E0
// ----------------------------------------------------------------------------
int sub_7091E0(int a1)
{
  return G4_VCALL<int>(a1, 36, 16);
}

// ----------------------------------------------------------------------------
// Function: sub_709200  (binary VA: 0x709200)
// Original: sub_709200
// ----------------------------------------------------------------------------
int sub_709200(int a1)
{
  *(uint8_t *)(a1 + 4) = 1;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709220  (binary VA: 0x709220)
// Original: sub_709220
// ----------------------------------------------------------------------------
int sub_709220()
{
  return 3;
}

// ----------------------------------------------------------------------------
// Function: sub_709230  (binary VA: 0x709230)
// Original: sub_709230
// ----------------------------------------------------------------------------
uint32_t * sub_709230(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterStateInAirInfo *>(a1)->PhysicsCharacterStateInAirInfo::~PhysicsCharacterStateInAirInfo();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709250  (binary VA: 0x709250)
// Original: sub_709250
// ----------------------------------------------------------------------------
int sub_709250(int a1)
{
  return *(uint32_t *)(a1 + 28);
}

// ----------------------------------------------------------------------------
// Function: sub_709260  (binary VA: 0x709260)
// Original: sub_709260
// ----------------------------------------------------------------------------
int sub_709260(int a1)
{
  return *(uint32_t *)(a1 + 36);
}

// ----------------------------------------------------------------------------
// Function: sub_709270  (binary VA: 0x709270)
// Original: sub_709270
// ----------------------------------------------------------------------------
bool sub_709270(int a1, int a2)
{
  return (a2 & *(uint32_t *)(a1 + 36)) != 0;
}

// ----------------------------------------------------------------------------
// Function: sub_709280  (binary VA: 0x709280)
// Original: sub_709280
// ----------------------------------------------------------------------------
int sub_709280(int64_t a1, char a2)
{
  int result;

  result = a1;
  if ( a2 != 0 )
    *(uint32_t *)(a1 + 36) |= HIDWORD(a1);
  else
    *(uint32_t *)(a1 + 36) &= ~HIDWORD(a1);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7092A0  (binary VA: 0x7092a0)
// Original: sub_7092A0
// ----------------------------------------------------------------------------
int sub_7092A0(int a1, int a2, int a3)
{
  int result;

  result = *(uint32_t *)(a1 + 36) & ~a2 | a2 & a3;
  *(uint32_t *)(a1 + 36) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7092C0  (binary VA: 0x7092c0)
// Original: Persistence::Block::~Block() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_7092C0(uint32_t *a1)
{
  reinterpret_cast<Persistence::Block *>(a1)->Persistence::Block::~Block();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7092E0  (binary VA: 0x7092e0)
// Original: sub_7092E0
// ----------------------------------------------------------------------------
int sub_7092E0()
{
  return 8;
}

// ----------------------------------------------------------------------------
// Function: sub_7092F0  (binary VA: 0x7092f0)
// Original: sub_7092F0
// ----------------------------------------------------------------------------
int sub_7092F0()
{
  return 9;
}

// ----------------------------------------------------------------------------
// Function: nullsub_188  (binary VA: 0x709308)
// Original: nullsub_188
// ----------------------------------------------------------------------------
void nullsub_188()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_709310  (binary VA: 0x709310)
// Original: sub_709310
// ----------------------------------------------------------------------------
uint32_t * sub_709310(uint32_t *a1)
{
  reinterpret_cast<PhysicsAirplaneStateFlyingInfo *>(a1)->PhysicsAirplaneStateFlyingInfo::~PhysicsAirplaneStateFlyingInfo();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709330  (binary VA: 0x709330)
// Original: sub_709330
// ----------------------------------------------------------------------------
uint32_t * sub_709330(uint32_t *a1)
{
  reinterpret_cast<PhysicsAirplaneStateOnGroundInfo *>(a1)->PhysicsAirplaneStateOnGroundInfo::~PhysicsAirplaneStateOnGroundInfo();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709350  (binary VA: 0x709350)
// Original: Persistence::BlockInt::~BlockInt() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_709350(uint32_t *a1)
{
  reinterpret_cast<Persistence::BlockInt *>(a1)->Persistence::BlockInt::~BlockInt();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709370  (binary VA: 0x709370)
// Original: Persistence::BlockBool::~BlockBool() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_709370(uint32_t *a1)
{
  reinterpret_cast<Persistence::BlockBool *>(a1)->Persistence::BlockBool::~BlockBool();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709390  (binary VA: 0x709390)
// Original: Persistence::BlockIntPair::~BlockIntPair() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_709390(uint32_t *a1)
{
  reinterpret_cast<Persistence::BlockIntPair *>(a1)->Persistence::BlockIntPair::~BlockIntPair();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7093B0  (binary VA: 0x7093b0)
// Original: Persistence::BlockFloat::~BlockFloat() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_7093B0(uint32_t *a1)
{
  reinterpret_cast<Persistence::BlockFloat *>(a1)->Persistence::BlockFloat::~BlockFloat();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7093D0  (binary VA: 0x7093d0)
// Original: sub_7093D0
// ----------------------------------------------------------------------------
int sub_7093D0()
{
  return 17;
}

// ----------------------------------------------------------------------------
// Function: nullsub_189  (binary VA: 0x7093e8)
// Original: nullsub_189
// ----------------------------------------------------------------------------
void nullsub_189()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_7093F0  (binary VA: 0x7093f0)
// Original: sub_7093F0
// ----------------------------------------------------------------------------
int sub_7093F0()
{
  return 19;
}

// ----------------------------------------------------------------------------
// Function: sub_709400  (binary VA: 0x709400)
// Original: sub_709400
// ----------------------------------------------------------------------------
uint32_t * sub_709400(uint32_t *a1)
{
  reinterpret_cast<PhysicsBikeStateOnGroundInfo *>(a1)->PhysicsBikeStateOnGroundInfo::~PhysicsBikeStateOnGroundInfo();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709420  (binary VA: 0x709420)
// Original: sub_709420
// ----------------------------------------------------------------------------
uint32_t * sub_709420(uint32_t *a1)
{
  reinterpret_cast<PhysicsBikeStateInAirInfo *>(a1)->PhysicsBikeStateInAirInfo::~PhysicsBikeStateInAirInfo();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709440  (binary VA: 0x709440)
// Original: sub_709440
// ----------------------------------------------------------------------------
int sub_709440(int a1)
{
  *(uint8_t *)(a1 + 4) = 1;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709460  (binary VA: 0x709460)
// Original: SaveGame::BlockV3D::~BlockV3D() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_709460(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockV3D *>(a1)->SaveGame::BlockV3D::~BlockV3D();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709480  (binary VA: 0x709480)
// Original: Persistence::BlockRaw16::~BlockRaw16() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_709480(uint32_t *a1)
{
  reinterpret_cast<Persistence::BlockRaw16 *>(a1)->Persistence::BlockRaw16::~BlockRaw16();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7094A0  (binary VA: 0x7094a0)
// Original: SaveGame::BlockData::~BlockData() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_7094A0(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockData *>(a1)->SaveGame::BlockData::~BlockData();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7094C0  (binary VA: 0x7094c0)
// Original: SaveGame::BlockStockItem2::~BlockStockItem2() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_7094C0(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockStockItem2 *>(a1)->SaveGame::BlockStockItem2::~BlockStockItem2();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7094E0  (binary VA: 0x7094e0)
// Original: SaveGame::BlockStockItem::~BlockStockItem() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_7094E0(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockStockItem *>(a1)->SaveGame::BlockStockItem::~BlockStockItem();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709500  (binary VA: 0x709500)
// Original: SaveGame::BlockAmmo::~BlockAmmo() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_709500(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockAmmo *>(a1)->SaveGame::BlockAmmo::~BlockAmmo();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709520  (binary VA: 0x709520)
// Original: SaveGame::BlockCurrency::~BlockCurrency() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_709520(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockCurrency *>(a1)->SaveGame::BlockCurrency::~BlockCurrency();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709540  (binary VA: 0x709540)
// Original: SaveGame::BlockAbilities::~BlockAbilities() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_709540(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockAbilities *>(a1)->SaveGame::BlockAbilities::~BlockAbilities();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709560  (binary VA: 0x709560)
// Original: SaveGame::BlockPawnShopItem::~BlockPawnShopItem() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_709560(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockPawnShopItem *>(a1)->SaveGame::BlockPawnShopItem::~BlockPawnShopItem();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709580  (binary VA: 0x709580)
// Original: SaveGame::BlockClanEvent::~BlockClanEvent() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_709580(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockClanEvent *>(a1)->SaveGame::BlockClanEvent::~BlockClanEvent();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7095A0  (binary VA: 0x7095a0)
// Original: SaveGame::BlockSocialEvent::~BlockSocialEvent() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_7095A0(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockSocialEvent *>(a1)->SaveGame::BlockSocialEvent::~BlockSocialEvent();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7095C0  (binary VA: 0x7095c0)
// Original: SaveGame::BlockMission::~BlockMission() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_7095C0(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockMission *>(a1)->SaveGame::BlockMission::~BlockMission();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7095E0  (binary VA: 0x7095e0)
// Original: SaveGame::BlockGift::~BlockGift() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_7095E0(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockGift *>(a1)->SaveGame::BlockGift::~BlockGift();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709600  (binary VA: 0x709600)
// Original: SaveGame::BlockGiftText::~BlockGiftText() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_709600(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockGiftText *>(a1)->SaveGame::BlockGiftText::~BlockGiftText();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709620  (binary VA: 0x709620)
// Original: sub_709620
// ----------------------------------------------------------------------------
int sub_709620()
{
  return 23;
}

// ----------------------------------------------------------------------------
// Function: sub_709630  (binary VA: 0x709630)
// Original: sub_709630
// ----------------------------------------------------------------------------
int sub_709630()
{
  return 22;
}

// ----------------------------------------------------------------------------
// Function: sub_709640  (binary VA: 0x709640)
// Original: sub_709640
// ----------------------------------------------------------------------------
uint32_t * sub_709640(uint32_t *a1)
{
  reinterpret_cast<PhysicsBoatContextOutput *>(a1)->PhysicsBoatContextOutput::~PhysicsBoatContextOutput();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709660  (binary VA: 0x709660)
// Original: sub_709660
// ----------------------------------------------------------------------------
uint32_t * sub_709660(uint32_t *a1)
{
  reinterpret_cast<PhysicsBoatContextInput *>(a1)->PhysicsBoatContextInput::~PhysicsBoatContextInput();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709680  (binary VA: 0x709680)
// Original: sub_709680
// ----------------------------------------------------------------------------
uint32_t * sub_709680(uint32_t *a1)
{
  reinterpret_cast<PhysicsBoatStateOnWaterInfo *>(a1)->PhysicsBoatStateOnWaterInfo::~PhysicsBoatStateOnWaterInfo();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7096A0  (binary VA: 0x7096a0)
// Original: sub_7096A0
// ----------------------------------------------------------------------------
uint32_t * sub_7096A0(uint32_t *a1)
{
  reinterpret_cast<PhysicsBoatStateInAirInfo *>(a1)->PhysicsBoatStateInAirInfo::~PhysicsBoatStateInAirInfo();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7096C0  (binary VA: 0x7096c0)
// Original: sub_7096C0
// ----------------------------------------------------------------------------
uint32_t * sub_7096C0(uint32_t *a1)
{
  reinterpret_cast<PhysicsBikeContextOutput *>(a1)->PhysicsBikeContextOutput::~PhysicsBikeContextOutput();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7096E0  (binary VA: 0x7096e0)
// Original: sub_7096E0
// ----------------------------------------------------------------------------
uint32_t * sub_7096E0(uint32_t *a1)
{
  reinterpret_cast<PhysicsAirplaneContextOutput *>(a1)->PhysicsAirplaneContextOutput::~PhysicsAirplaneContextOutput();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709700  (binary VA: 0x709700)
// Original: sub_709700
// ----------------------------------------------------------------------------
uint32_t * sub_709700(uint32_t *a1)
{
  reinterpret_cast<PhysicsAirplaneContextInput *>(a1)->PhysicsAirplaneContextInput::~PhysicsAirplaneContextInput();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709720  (binary VA: 0x709720)
// Original: Persistence::BlockRaw4::~BlockRaw4() [D1]
// ----------------------------------------------------------------------------
uint32_t * sub_709720(uint32_t *a1)
{
  reinterpret_cast<Persistence::BlockRaw4 *>(a1)->Persistence::BlockRaw4::~BlockRaw4();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709740  (binary VA: 0x709740)
// Original: Persistence::BlockRaw4::~BlockRaw4() [D0]
// ----------------------------------------------------------------------------
void sub_709740(uint32_t *a1)
{
  reinterpret_cast<Persistence::BlockRaw4 *>(a1)->Persistence::BlockRaw4::~BlockRaw4();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709770  (binary VA: 0x709770)
// Original: SaveGame::BlockGiftText::~BlockGiftText() [D0]
// ----------------------------------------------------------------------------
void sub_709770(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockGiftText *>(a1)->SaveGame::BlockGiftText::~BlockGiftText();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7097A0  (binary VA: 0x7097a0)
// Original: SaveGame::BlockGift::~BlockGift() [D0]
// ----------------------------------------------------------------------------
void sub_7097A0(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockGift *>(a1)->SaveGame::BlockGift::~BlockGift();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7097D0  (binary VA: 0x7097d0)
// Original: SaveGame::BlockMission::~BlockMission() [D0]
// ----------------------------------------------------------------------------
void sub_7097D0(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockMission *>(a1)->SaveGame::BlockMission::~BlockMission();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709800  (binary VA: 0x709800)
// Original: SaveGame::BlockSocialEvent::~BlockSocialEvent() [D0]
// ----------------------------------------------------------------------------
void sub_709800(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockSocialEvent *>(a1)->SaveGame::BlockSocialEvent::~BlockSocialEvent();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709830  (binary VA: 0x709830)
// Original: SaveGame::BlockClanEvent::~BlockClanEvent() [D0]
// ----------------------------------------------------------------------------
void sub_709830(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockClanEvent *>(a1)->SaveGame::BlockClanEvent::~BlockClanEvent();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709860  (binary VA: 0x709860)
// Original: SaveGame::BlockPawnShopItem::~BlockPawnShopItem() [D0]
// ----------------------------------------------------------------------------
void sub_709860(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockPawnShopItem *>(a1)->SaveGame::BlockPawnShopItem::~BlockPawnShopItem();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709890  (binary VA: 0x709890)
// Original: SaveGame::BlockAbilities::~BlockAbilities() [D0]
// ----------------------------------------------------------------------------
void sub_709890(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockAbilities *>(a1)->SaveGame::BlockAbilities::~BlockAbilities();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7098C0  (binary VA: 0x7098c0)
// Original: SaveGame::BlockCurrency::~BlockCurrency() [D0]
// ----------------------------------------------------------------------------
void sub_7098C0(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockCurrency *>(a1)->SaveGame::BlockCurrency::~BlockCurrency();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7098F0  (binary VA: 0x7098f0)
// Original: SaveGame::BlockAmmo::~BlockAmmo() [D0]
// ----------------------------------------------------------------------------
void sub_7098F0(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockAmmo *>(a1)->SaveGame::BlockAmmo::~BlockAmmo();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709920  (binary VA: 0x709920)
// Original: SaveGame::BlockStockItem::~BlockStockItem() [D0]
// ----------------------------------------------------------------------------
void sub_709920(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockStockItem *>(a1)->SaveGame::BlockStockItem::~BlockStockItem();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709950  (binary VA: 0x709950)
// Original: SaveGame::BlockStockItem2::~BlockStockItem2() [D0]
// ----------------------------------------------------------------------------
void sub_709950(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockStockItem2 *>(a1)->SaveGame::BlockStockItem2::~BlockStockItem2();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709980  (binary VA: 0x709980)
// Original: SaveGame::BlockData::~BlockData() [D0]
// ----------------------------------------------------------------------------
void sub_709980(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockData *>(a1)->SaveGame::BlockData::~BlockData();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7099B0  (binary VA: 0x7099b0)
// Original: Persistence::BlockRaw16::~BlockRaw16() [D0]
// ----------------------------------------------------------------------------
void sub_7099B0(uint32_t *a1)
{
  reinterpret_cast<Persistence::BlockRaw16 *>(a1)->Persistence::BlockRaw16::~BlockRaw16();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7099E0  (binary VA: 0x7099e0)
// Original: SaveGame::BlockV3D::~BlockV3D() [D0]
// ----------------------------------------------------------------------------
void sub_7099E0(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockV3D *>(a1)->SaveGame::BlockV3D::~BlockV3D();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709A10  (binary VA: 0x709a10)
// Original: Persistence::BlockFloat::~BlockFloat() [D0]
// ----------------------------------------------------------------------------
void sub_709A10(uint32_t *a1)
{
  reinterpret_cast<Persistence::BlockFloat *>(a1)->Persistence::BlockFloat::~BlockFloat();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709A40  (binary VA: 0x709a40)
// Original: Persistence::BlockIntPair::~BlockIntPair() [D0]
// ----------------------------------------------------------------------------
void sub_709A40(uint32_t *a1)
{
  reinterpret_cast<Persistence::BlockIntPair *>(a1)->Persistence::BlockIntPair::~BlockIntPair();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709A70  (binary VA: 0x709a70)
// Original: Persistence::BlockBool::~BlockBool() [D0]
// ----------------------------------------------------------------------------
void sub_709A70(uint32_t *a1)
{
  reinterpret_cast<Persistence::BlockBool *>(a1)->Persistence::BlockBool::~BlockBool();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709AA0  (binary VA: 0x709aa0)
// Original: Persistence::BlockInt::~BlockInt() [D0]
// ----------------------------------------------------------------------------
void sub_709AA0(uint32_t *a1)
{
  reinterpret_cast<Persistence::BlockInt *>(a1)->Persistence::BlockInt::~BlockInt();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709AD0  (binary VA: 0x709ad0)
// Original: Persistence::Block::~Block() [D0]
// ----------------------------------------------------------------------------
void sub_709AD0(uint32_t *a1)
{
  reinterpret_cast<Persistence::Block *>(a1)->Persistence::Block::~Block();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709B00  (binary VA: 0x709b00)
// Original: sub_709B00
// ----------------------------------------------------------------------------
void sub_709B00(uint8_t *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  a1[4] = 1;
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709B30  (binary VA: 0x709b30)
// Original: sub_709B30
// ----------------------------------------------------------------------------
void sub_709B30(uint8_t *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  a1[4] = 1;
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709B60  (binary VA: 0x709b60)
// Original: sub_709B60
// ----------------------------------------------------------------------------
void sub_709B60(uint32_t *a1)
{
  reinterpret_cast<PhysicsAirplaneContextInput *>(a1)->PhysicsAirplaneContextInput::~PhysicsAirplaneContextInput();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709B90  (binary VA: 0x709b90)
// Original: sub_709B90
// ----------------------------------------------------------------------------
void sub_709B90(uint32_t *a1)
{
  reinterpret_cast<PhysicsBoatContextInput *>(a1)->PhysicsBoatContextInput::~PhysicsBoatContextInput();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709BC0  (binary VA: 0x709bc0)
// Original: sub_709BC0
// ----------------------------------------------------------------------------
void sub_709BC0(uint32_t *a1)
{
  reinterpret_cast<PhysicsAirplaneContextOutput *>(a1)->PhysicsAirplaneContextOutput::~PhysicsAirplaneContextOutput();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709BF0  (binary VA: 0x709bf0)
// Original: sub_709BF0
// ----------------------------------------------------------------------------
void sub_709BF0(uint32_t *a1)
{
  reinterpret_cast<PhysicsBikeContextOutput *>(a1)->PhysicsBikeContextOutput::~PhysicsBikeContextOutput();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709C20  (binary VA: 0x709c20)
// Original: sub_709C20
// ----------------------------------------------------------------------------
void sub_709C20(uint32_t *a1)
{
  reinterpret_cast<PhysicsBoatContextOutput *>(a1)->PhysicsBoatContextOutput::~PhysicsBoatContextOutput();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709C50  (binary VA: 0x709c50)
// Original: sub_709C50
// ----------------------------------------------------------------------------
void sub_709C50(uint32_t *a1)
{
  reinterpret_cast<PhysicsAirplaneStateFlyingInfo *>(a1)->PhysicsAirplaneStateFlyingInfo::~PhysicsAirplaneStateFlyingInfo();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709C80  (binary VA: 0x709c80)
// Original: sub_709C80
// ----------------------------------------------------------------------------
void sub_709C80(uint32_t *a1)
{
  reinterpret_cast<PhysicsAirplaneStateOnGroundInfo *>(a1)->PhysicsAirplaneStateOnGroundInfo::~PhysicsAirplaneStateOnGroundInfo();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709CB0  (binary VA: 0x709cb0)
// Original: sub_709CB0
// ----------------------------------------------------------------------------
void sub_709CB0(uint32_t *a1)
{
  reinterpret_cast<PhysicsBikeStateInAirInfo *>(a1)->PhysicsBikeStateInAirInfo::~PhysicsBikeStateInAirInfo();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709CE0  (binary VA: 0x709ce0)
// Original: sub_709CE0
// ----------------------------------------------------------------------------
void sub_709CE0(uint32_t *a1)
{
  reinterpret_cast<PhysicsBikeStateOnGroundInfo *>(a1)->PhysicsBikeStateOnGroundInfo::~PhysicsBikeStateOnGroundInfo();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709D10  (binary VA: 0x709d10)
// Original: sub_709D10
// ----------------------------------------------------------------------------
void sub_709D10(uint32_t *a1)
{
  reinterpret_cast<PhysicsBoatStateInAirInfo *>(a1)->PhysicsBoatStateInAirInfo::~PhysicsBoatStateInAirInfo();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709D40  (binary VA: 0x709d40)
// Original: sub_709D40
// ----------------------------------------------------------------------------
void sub_709D40(uint32_t *a1)
{
  reinterpret_cast<PhysicsBoatStateOnWaterInfo *>(a1)->PhysicsBoatStateOnWaterInfo::~PhysicsBoatStateOnWaterInfo();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709D70  (binary VA: 0x709d70)
// Original: sub_709D70
// ----------------------------------------------------------------------------
void sub_709D70(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterStateInAirInfo *>(a1)->PhysicsCharacterStateInAirInfo::~PhysicsCharacterStateInAirInfo();
  opDelete(a1);
}



// ============================================================================
// Address:   0x709da0 (size: 77 bytes)
// Symbol:    sub_709DA0
// Demangled: sub_709DA0
// ============================================================================
int (**sub_709DA0(int a1))(int)
{
  reinterpret_cast<PhysicsBikeContextInput *>(static_cast<uintptr_t>(a1))->PhysicsBikeContextInput::~PhysicsBikeContextInput();
  return (int (**)(int))(uintptr_t)(&off_2055818);
}


// ============================================================================
// Address:   0x709df0 (size: 67 bytes)
// Symbol:    sub_709DF0
// Demangled: SaveGame::BlockWorldEvent::~BlockWorldEvent() [D1]
// ============================================================================
int (**sub_709DF0(uint32_t *a1))(int)
{
  reinterpret_cast<SaveGame::BlockWorldEvent *>(a1)->SaveGame::BlockWorldEvent::~BlockWorldEvent();
  return nullptr;
}
// ----------------------------------------------------------------------------
// Function: sub_709E40  (binary VA: 0x709e40)
// Original: sub_709E40
// ----------------------------------------------------------------------------
uint32_t * sub_709E40(uint32_t *a1)
{
  reinterpret_cast<PhysicsAirplaneStateFalling *>(a1)->PhysicsAirplaneStateFalling::~PhysicsAirplaneStateFalling();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709E70  (binary VA: 0x709e70)
// Original: sub_709E70
// ----------------------------------------------------------------------------
uint32_t * sub_709E70(uint32_t *a1)
{
  reinterpret_cast<PhysicsAirplaneStateFlying *>(a1)->PhysicsAirplaneStateFlying::~PhysicsAirplaneStateFlying();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709EA0  (binary VA: 0x709ea0)
// Original: sub_709EA0
// ----------------------------------------------------------------------------
uint32_t * sub_709EA0(uint32_t *a1)
{
  reinterpret_cast<PhysicsAirplaneStateOnGround *>(a1)->PhysicsAirplaneStateOnGround::~PhysicsAirplaneStateOnGround();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709ED0  (binary VA: 0x709ed0)
// Original: sub_709ED0
// ----------------------------------------------------------------------------
uint32_t * sub_709ED0(uint32_t *a1)
{
  reinterpret_cast<PhysicsBikeStateFalling *>(a1)->PhysicsBikeStateFalling::~PhysicsBikeStateFalling();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709F00  (binary VA: 0x709f00)
// Original: sub_709F00
// ----------------------------------------------------------------------------
uint32_t * sub_709F00(uint32_t *a1)
{
  reinterpret_cast<PhysicsBikeStateInAir *>(a1)->PhysicsBikeStateInAir::~PhysicsBikeStateInAir();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709F30  (binary VA: 0x709f30)
// Original: sub_709F30
// ----------------------------------------------------------------------------
uint32_t * sub_709F30(uint32_t *a1)
{
  reinterpret_cast<PhysicsBikeStateOnGround *>(a1)->PhysicsBikeStateOnGround::~PhysicsBikeStateOnGround();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709F60  (binary VA: 0x709f60)
// Original: sub_709F60
// ----------------------------------------------------------------------------
uint32_t * sub_709F60(uint32_t *a1)
{
  reinterpret_cast<PhysicsBikeStateParked *>(a1)->PhysicsBikeStateParked::~PhysicsBikeStateParked();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709F90  (binary VA: 0x709f90)
// Original: sub_709F90
// ----------------------------------------------------------------------------
uint32_t * sub_709F90(uint32_t *a1)
{
  reinterpret_cast<PhysicsBoatStateFalling *>(a1)->PhysicsBoatStateFalling::~PhysicsBoatStateFalling();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709FC0  (binary VA: 0x709fc0)
// Original: sub_709FC0
// ----------------------------------------------------------------------------
uint32_t * sub_709FC0(uint32_t *a1)
{
  reinterpret_cast<PhysicsBoatStateInAir *>(a1)->PhysicsBoatStateInAir::~PhysicsBoatStateInAir();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709FF0  (binary VA: 0x709ff0)
// Original: sub_709FF0
// ----------------------------------------------------------------------------
uint32_t * sub_709FF0(uint32_t *a1)
{
  reinterpret_cast<PhysicsBoatStateOnGround *>(a1)->PhysicsBoatStateOnGround::~PhysicsBoatStateOnGround();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_70A020  (binary VA: 0x70a020)
// Original: sub_70A020
// ----------------------------------------------------------------------------
uint32_t * sub_70A020(uint32_t *a1)
{
  reinterpret_cast<PhysicsBoatStateOnWater *>(a1)->PhysicsBoatStateOnWater::~PhysicsBoatStateOnWater();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_70A050  (binary VA: 0x70a050)
// Original: sub_70A050
// ----------------------------------------------------------------------------
uint32_t * sub_70A050(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterStateClimbing *>(a1)->PhysicsCharacterStateClimbing::~PhysicsCharacterStateClimbing();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_70A080  (binary VA: 0x70a080)
// Original: sub_70A080
// ----------------------------------------------------------------------------
uint32_t * sub_70A080(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterStateFlying *>(a1)->PhysicsCharacterStateFlying::~PhysicsCharacterStateFlying();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_70A0B0  (binary VA: 0x70a0b0)
// Original: sub_70A0B0
// ----------------------------------------------------------------------------
uint32_t * sub_70A0B0(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterStateInAir *>(a1)->PhysicsCharacterStateInAir::~PhysicsCharacterStateInAir();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_70A0E0  (binary VA: 0x70a0e0)
// Original: sub_70A0E0
// ----------------------------------------------------------------------------
void sub_70A0E0(glf::MemoryStream::Self *a1)
{
  reinterpret_cast<CBufferedFileMemoryStream *>(a1)->CBufferedFileMemoryStream::~CBufferedFileMemoryStream();
}

// ----------------------------------------------------------------------------
// Function: sub_70A130  (binary VA: 0x70a130)
// Original: sub_70A130
// ----------------------------------------------------------------------------
int sub_70A130(const void **a1, void *a2, unsigned int a3)
{
  glf::IOStream::FilePosition::Self *v3;
  unsigned int FileSize;
  int v5;
  unsigned int v7;
  int v8;

  v3 = (glf::IOStream::FilePosition::Self *)(a1 + 6);
  FileSize = glf::IOStream::FilePosition::GetFileSize((glf::IOStream::FilePosition::Self *)(a1 + 6));
  v5 = 0;
  if ( FileSize > a3 )
  {
    v8 = glf::IOStream::FilePosition::GetFileSize(v3);
    if ( a3 > v8 - glf::IOStream::FilePosition::Tell(v3) )
    {
      v7 = glf::IOStream::FilePosition::Tell(v3);
      glf::FileStreamImpl::Write((glf::FileStreamImpl::Self *)(a1 + 10), a1[9], v7);
      glf::IOStream::FilePosition::Seek(v3, 0, 0);
    }
    return glf::MemoryStream::Write((glf::MemoryStream::Self *)a1, a2, a3);
  }
  return v5;
}

// ----------------------------------------------------------------------------
// Function: sub_70A1F0  (binary VA: 0x70a1f0)
// Original: sub_70A1F0
// ----------------------------------------------------------------------------
void sub_70A1F0(uint32_t *a1)
{
  reinterpret_cast<PhysicsBoatStateOnGround *>(a1)->PhysicsBoatStateOnGround::~PhysicsBoatStateOnGround();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_70A230  (binary VA: 0x70a230)
// Original: sub_70A230
// ----------------------------------------------------------------------------
void sub_70A230(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterStateInAir *>(a1)->PhysicsCharacterStateInAir::~PhysicsCharacterStateInAir();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_70A270  (binary VA: 0x70a270)
// Original: sub_70A270
// ----------------------------------------------------------------------------
void sub_70A270(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterStateClimbing *>(a1)->PhysicsCharacterStateClimbing::~PhysicsCharacterStateClimbing();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_70A2B0  (binary VA: 0x70a2b0)
// Original: sub_70A2B0
// ----------------------------------------------------------------------------
void sub_70A2B0(uint32_t *a1)
{
  reinterpret_cast<PhysicsBoatStateOnWater *>(a1)->PhysicsBoatStateOnWater::~PhysicsBoatStateOnWater();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_70A2F0  (binary VA: 0x70a2f0)
// Original: sub_70A2F0
// ----------------------------------------------------------------------------
void sub_70A2F0(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterStateFlying *>(a1)->PhysicsCharacterStateFlying::~PhysicsCharacterStateFlying();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_70A330  (binary VA: 0x70a330)
// Original: sub_70A330
// ----------------------------------------------------------------------------
void sub_70A330(uint32_t *a1)
{
  reinterpret_cast<PhysicsAirplaneStateOnGround *>(a1)->PhysicsAirplaneStateOnGround::~PhysicsAirplaneStateOnGround();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_70A370  (binary VA: 0x70a370)
// Original: sub_70A370
// ----------------------------------------------------------------------------
void sub_70A370(uint32_t *a1)
{
  reinterpret_cast<PhysicsAirplaneStateFlying *>(a1)->PhysicsAirplaneStateFlying::~PhysicsAirplaneStateFlying();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_70A3B0  (binary VA: 0x70a3b0)
// Original: sub_70A3B0
// ----------------------------------------------------------------------------
void sub_70A3B0(uint32_t *a1)
{
  reinterpret_cast<PhysicsAirplaneStateFalling *>(a1)->PhysicsAirplaneStateFalling::~PhysicsAirplaneStateFalling();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_70A3F0  (binary VA: 0x70a3f0)
// Original: sub_70A3F0
// ----------------------------------------------------------------------------
void sub_70A3F0(uint32_t *a1)
{
  reinterpret_cast<PhysicsBikeStateParked *>(a1)->PhysicsBikeStateParked::~PhysicsBikeStateParked();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_70A430  (binary VA: 0x70a430)
// Original: sub_70A430
// ----------------------------------------------------------------------------
void sub_70A430(uint32_t *a1)
{
  reinterpret_cast<PhysicsBoatStateFalling *>(a1)->PhysicsBoatStateFalling::~PhysicsBoatStateFalling();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_70A470  (binary VA: 0x70a470)
// Original: sub_70A470
// ----------------------------------------------------------------------------
void sub_70A470(uint32_t *a1)
{
  reinterpret_cast<PhysicsBoatStateInAir *>(a1)->PhysicsBoatStateInAir::~PhysicsBoatStateInAir();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_70A4B0  (binary VA: 0x70a4b0)
// Original: sub_70A4B0
// ----------------------------------------------------------------------------
void sub_70A4B0(uint32_t *a1)
{
  reinterpret_cast<PhysicsBikeStateInAir *>(a1)->PhysicsBikeStateInAir::~PhysicsBikeStateInAir();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_70A4F0  (binary VA: 0x70a4f0)
// Original: sub_70A4F0
// ----------------------------------------------------------------------------
void sub_70A4F0(uint32_t *a1)
{
  reinterpret_cast<PhysicsBikeStateFalling *>(a1)->PhysicsBikeStateFalling::~PhysicsBikeStateFalling();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_70A530  (binary VA: 0x70a530)
// Original: sub_70A530
// ----------------------------------------------------------------------------
void sub_70A530(uint32_t *a1)
{
  reinterpret_cast<PhysicsBikeStateOnGround *>(a1)->PhysicsBikeStateOnGround::~PhysicsBikeStateOnGround();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_70A570  (binary VA: 0x70a570)
// Original: SaveGame::BlockWorldEvent::~BlockWorldEvent() [D0]
// ----------------------------------------------------------------------------
void sub_70A570(uint32_t *a1)
{
  reinterpret_cast<SaveGame::BlockWorldEvent *>(a1)->SaveGame::BlockWorldEvent::~BlockWorldEvent();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_70A5C0  (binary VA: 0x70a5c0)
// Original: sub_70A5C0
// ----------------------------------------------------------------------------
void sub_70A5C0(void **a1)
{
  reinterpret_cast<PhysicsBikeContextInput *>(a1)->PhysicsBikeContextInput::~PhysicsBikeContextInput();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_70A620  (binary VA: 0x70a620)
// Original: sub_70A620
// ----------------------------------------------------------------------------
void sub_70A620(glf::MemoryStream::Self *a1)
{
  reinterpret_cast<CBufferedFileMemoryStream *>(a1)->CBufferedFileMemoryStream::~CBufferedFileMemoryStream();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_70A670  (binary VA: 0x70a670)
// Original: sub_70A670
// ----------------------------------------------------------------------------
int sub_70A670(const void **a1)
{
  unsigned int v1;

  v1 = glf::IOStream::FilePosition::Tell((glf::IOStream::FilePosition::Self *)(a1 + 6));
  glf::FileStreamImpl::Write((glf::FileStreamImpl::Self *)(a1 + 10), a1[9], v1);
  glf::IOStream::FilePosition::Seek((glf::IOStream::FilePosition::Self *)(a1 + 6), 0, 0);
  glf::MemoryStream::Close((glf::MemoryStream::Self *)a1);
  return glf::FileStreamImpl::Close((glf::FileStreamImpl::Self *)(a1 + 10));
}

// ----------------------------------------------------------------------------
// Function: sub_70A700  (binary VA: 0x70a700)
// Original: sub_70A700
// ----------------------------------------------------------------------------
bool sub_70A700(int a1, float *a2, float *a3, float *a4)
{
  int v4;
  int *v5;
  int v6;
  int v7;
  float *v8;
  float *v9;
  float *v10;
  float v11; // xmm4_4
  float v12; // xmm2_4
  float v13; // xmm3_4
  float v14; // xmm6_4
  float v15; // xmm0_4
  float v16; // xmm1_4
  float v17; // xmm0_4
  float v18; // xmm5_4
  bool result;
  float v20; // xmm1_4
  float v21; // xmm0_4
  float v22; // xmm5_4
  float v23; // xmm1_4
  float v24; // xmm0_4
  float v25; // xmm5_4
  float v26; // xmm0_4
  float v27; // xmm1_4
  int v28;
  int v29;
  float v30;
  float v31;
  float v32;
  float v33;
  float v34;
  float v35;
  float v36;
  float v37;
  float v38;
  float v39;
  float v40;
  float v41;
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

  v4 = *(uint8_t *)(a1 + 35) >> 7;
  if ( byte_20D5160 == 0 )
  {
    v29 = *(uint8_t *)(a1 + 35) >> 7;
    v28 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160);
    v4 = v29;
    if ( v28 != 0 )
    {
      dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
      byte_20D5184 = 0;
      dword_20D518C = 0;
      dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D5190 = 0;
      dword_20D519C = 0;
      dword_20D51A0 = 0;
      dword_20D51A4 = 0;
      dword_20D51A8 = 0;
      dword_20D51AC = 0;
      dword_20D51B0 = 0;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
      __cxa_atexit((void (*)(void *))((int (** (*)(int a1))(int))sub_6FCB10), &dword_20D518C - 3, &unk_20D1280);
      v4 = v29;
    }
  }
  v5 = nullptr;
  v6 = v4 + 4;
  if ( byte_20D5184 == 0 )
    v5 = (int *)(&dword_20D5180);
  v7 = *(uint32_t *)(v5[2 * v6 + 1] + 4);
  v8 = (float *)(v7 + 12 * *(uint16_t *)(a1 + 24));
  v9 = (float *)(v7 + 12 * *(uint16_t *)(a1 + 26));
  v10 = (float *)(v7 + 12 * *(uint16_t *)(a1 + 22));
  v49 = *v10;
  v11 = *v8;
  v43 = *v9;
  v51 = v9[1];
  v48 = v10[1];
  v47 = v10[2];
  v12 = v8[2];
  v13 = v8[1];
  v36 = v51 - v48;
  v37 = *v9 - *v10;
  v42 = v9[2];
  v35 = *v8 - *v10;
  v34 = v35 * (float)(v51 - v48);
  v33 = (float)(v12 - v47) * v37;
  v46 = v34 - (float)((float)(v13 - v48) * v37);
  v32 = (float)(v13 - v48) * (float)(v42 - v47);
  v45 = v33 - (float)(v35 * (float)(v42 - v47));
  v14 = v32 - (float)((float)(v12 - v47) * (float)(v51 - v48));
  v31 = (float)(v12 - v47) * (float)(v51 - v48);
  v44 = v14;
  v15 = (float)((float)(v45 * v45) + (float)(v14 * v14)) + (float)(v46 * v46);
  if ( v15 == 0.0 )
  {
    v50 = v34 - (float)((float)(v13 - v48) * (float)(*v9 - *v10));
    v18 = v33 - (float)((float)(*v8 - *v10) * (float)(v42 - v47));
  }
  else
  {
    v16 = 1.0 / fsqrt(v15);
    v17 = (float)((float)((float)(v15 * v16) * v16) + -3.0) * (float)(v16 * -0.5);
    v14 = v14 * v17;
    v18 = v45 * v17;
    v50 = v17 * v46;
  }
  result = false;
  v40 = a3[2];
  v41 = a3[1];
  v20 = (float)((float)(v41 * v18) + (float)(*a3 * v14)) + (float)(v50 * v40);
  if ( fabs(v20) > 0.000001f )
  {
    v38 = a2[2];
    v30 = a2[1];
    v52 = v51 - v13;
    v21 = (float)((float)((float)((float)((float)((float)(v48 * v18) + (float)(v49 * v14)) + (float)(v50 * v47))
                                - (float)(v14 * *a2))
                        - (float)(v18 * v30))
                - (float)(v50 * v38))
        / v20;
    v22 = (float)(*a3 * v21) + *a2;
    v23 = (float)(v41 * v21) + v30;
    v24 = (float)(v21 * v40) + v38;
    v39 = v43 - v11;
    *a4 = v22;
    a4[1] = v23;
    a4[2] = v24;
    if ( (float)((float)((float)((float)((float)((float)(v22 - v11) * (float)(v42 - v12))
                                       - (float)((float)(v24 - v12) * v39))
                               * (float)((float)((float)(v49 - v11) * (float)(v42 - v12))
                                       - (float)((float)(v47 - v12) * v39)))
                       + (float)((float)((float)((float)(v24 - v12) * v52)
                                       - (float)((float)(v23 - v13) * (float)(v42 - v12)))
                               * (float)((float)((float)(v47 - v12) * v52)
                                       - (float)((float)(v42 - v12) * (float)(v48 - v13)))))
               + (float)((float)((float)((float)(v23 - v13) * v39) - (float)((float)(v22 - v11) * v52))
                       * (float)((float)((float)(v48 - v13) * v39) - (float)((float)(v49 - v11) * v52)))) >= 0.0 )
    {
      v25 = v22 - v49;
      v26 = v24 - v47;
      v27 = v23 - v48;
      if ( (float)((float)((float)((float)((float)((float)(v42 - v47) * v25) - (float)(v37 * v26))
                                 * (float)((float)(v35 * (float)(v42 - v47)) - v33))
                         + (float)((float)((float)(v36 * v26) - (float)((float)(v42 - v47) * v27)) * (float)(v31 - v32)))
                 + (float)((float)((float)(v37 * v27) - (float)(v36 * v25))
                         * (float)((float)((float)(v13 - v48) * v37) - v34))) >= 0.0 )
        return (float)((float)((float)((float)((float)((float)(v12 - v47) * v25) - (float)(v35 * v26)) * v45)
                             + (float)((float)((float)(v26 * (float)(v13 - v48)) - (float)((float)(v12 - v47) * v27))
                                     * v44))
                     + (float)((float)((float)(v27 * v35) - (float)(v25 * (float)(v13 - v48))) * v46)) >= 0.0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_70AD70  (binary VA: 0x70ad70)
// Original: sub_70AD70
// ----------------------------------------------------------------------------
const char * sub_70AD70(int a1)
{
  const char *result;

  switch ( a1 )
  {
    case 0:
      result = "LandVehicle_TopSpeed";
      break;
    case 1:
      result = "LandVehicle_Acceleration";
      break;
    case 2:
      result = "LandVehicle_Health";
      break;
    case 3:
      result = "AirVehicle_TopSpeed";
      break;
    case 4:
      result = "AirVehicle_Acceleration";
      break;
    case 5:
      result = "AirVehicle_Health";
      break;
    case 6:
      result = "SeaVehicle_TopSpeed";
      break;
    case 7:
      result = "SeaVehicle_Acceleration";
      break;
    case 8:
      result = "SeaVehicle_Health";
      break;
    case 9:
      result = "Fists_WeakStriking";
      break;
    case 10:
      result = "Fists_StrongStriking";
      break;
    case 11:
      result = "Melee_WeakStriking";
      break;
    case 12:
      result = "Melee_StrongStriking";
      break;
    case 13:
      result = "Handgun_Damage";
      break;
    case 14:
      result = "Handgun_ReloadTime";
      break;
    case 15:
      result = "Handgun_ClipSize";
      break;
    case 16:
      result = "Handgun_TotalAmmo";
      break;
    case 17:
      result = "Handgun_RateOfFire";
      break;
    case 18:
      result = "SMG_Damage";
      break;
    case 19:
      result = "SMG_ReloadTime";
      break;
    case 20:
      result = "SMG_ClipSize";
      break;
    case 21:
      result = "SMG_TotalAmmo";
      break;
    case 22:
      result = "SMG_RateOfFire";
      break;
    case 23:
      result = "Shotgun_Damage";
      break;
    case 24:
      result = "Shotgun_ReloadTime";
      break;
    case 25:
      result = "Shotgun_ClipSize";
      break;
    case 26:
      result = "Shotgun_TotalAmmo";
      break;
    case 27:
      result = "Shotgun_RateOfFire";
      break;
    case 28:
      result = "Rifle_Damage";
      break;
    case 29:
      result = "Rifle_ReloadTime";
      break;
    case 30:
      result = "Rifle_ClipSize";
      break;
    case 31:
      result = "Rifle_TotalAmmo";
      break;
    case 32:
      result = "Rifle_RateOfFire";
      break;
    case 33:
      result = "Sniper_Damage";
      break;
    case 34:
      result = "Sniper_ReloadTime";
      break;
    case 35:
      result = "Sniper_ClipSize";
      break;
    case 36:
      result = "Sniper_TotalAmmo";
      break;
    case 37:
      result = "Sniper_RateOfFire";
      break;
    case 38:
      result = "Heavy_Damage";
      break;
    case 39:
      result = "Heavy_ReloadTime";
      break;
    case 40:
      result = "Heavy_ClipSize";
      break;
    case 41:
      result = "Heavy_TotalAmmo";
      break;
    case 42:
      result = "Heavy_RateOfFire";
      break;
    case 43:
      result = "Thrown_Damage";
      break;
    case 44:
      result = "Thrown_Range";
      break;
    case 45:
      result = "Thrown_TotalHeld";
      break;
    case 46:
      result = "Health_MaxHP";
      break;
    case 47:
      result = "Health_MaxHPKits";
      break;
    case 48:
      result = "Armor_MaxAP";
      break;
    case 49:
      result = "Armor_MaxAPKits";
      break;
    case 50:
      result = "Sprint_Length";
      break;
    case 51:
      result = "Sprint_Speed";
      break;
    case 52:
      result = "Sprint_Recovery";
      break;
    case 53:
      result = "FreeClimb_Speed";
      break;
    case 54:
      result = "Swim_Length";
      break;
    case 55:
      result = "Swim_Speed";
      break;
    case 56:
      result = "Swim_Recovery";
      break;
    case 57:
      result = "Wanted_PoliceBribery";
      break;
    case 58:
      result = "Wanted_PoliceConnections";
      break;
    case 59:
      result = "Loot_AmountNPCDropCash";
      break;
    case 60:
      result = "Loot_ChanceNPCDropCash";
      break;
    case 61:
      result = "Loot_AmountNPCDropAmmo";
      break;
    case 62:
      result = "Loot_ChanceNPCDropAmmo";
      break;
    case 63:
      result = "Loot_ChanceNPCDropWeapon";
      break;
    case 64:
      result = "Loot_ChanceNPCDropVehicle";
      break;
    case 65:
      result = "Loot_ChanceNPCDropClothing";
      break;
    case 66:
      result = "Bullet_Resistance";
      break;
    case 67:
      result = "Explosion_Resistance";
      break;
    case 68:
      result = "Fire_Resistance";
      break;
    case 69:
      result = "Melee_Resistance";
      break;
    case 70:
      result = "Fall_Resistance";
      break;
    case 71:
      result = "Collision_Resistance";
      break;
    default:
      result = nullptr;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_70AF90  (binary VA: 0x70af90)
// Original: sub_70AF90
// ----------------------------------------------------------------------------
int sub_70AF90(int a1)
{
  int result;
  uint32_t *v2;
  bool v3;

  result = a1;
  v2 = *(uint32_t **)(a1 + 4);
  if ( v2 != nullptr )
  {
    result = v2[1] - 1;
    v3 = v2[1] == 1;
    v2[1] = result;
    if ( v3 )
    {
      G4_VCALL<void>(v2, 8);
      result = v2[2] - 1;
      v3 = v2[2] == 1;
      v2[2] = result;
      if ( v3 )
        return G4_VCALL<int>(v2, 12);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_70AFE0  (binary VA: 0x70afe0)
// Original: sub_70AFE0
// ----------------------------------------------------------------------------
int sub_70AFE0(int a1, int a2)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) ClanDataEntry(*reinterpret_cast<const ClanDataEntry *>(static_cast<uintptr_t>(a2)));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: g4_std::opEq_35f83b  (binary VA: 0x70b330)
// Original: std::operator==<char>
// ----------------------------------------------------------------------------
bool g4_std::opEq_35f83b(int a1, char *a2)
{
  return g4_std::string::compare(a1, a2) == 0;
}

// ----------------------------------------------------------------------------
// Function: sub_70B360  (binary VA: 0x70b360)
// Original: sub_70B360
// ----------------------------------------------------------------------------
int * sub_70B360()
{
  int *result;

  if ( byte_20D5160 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160) != 0 )
  {
    dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
    byte_20D5184 = 0;
    dword_20D518C = 0;
    dword_20D5190 = 0;
    dword_20D519C = 0;
    dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
    dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
    dword_20D51A0 = 0;
    dword_20D51A4 = 0;
    dword_20D51A8 = 0;
    dword_20D51AC = 0;
    dword_20D51B0 = 0;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
    __cxa_atexit((void (*)(void *))((int (** (*)(int a1))(int))sub_6FCB10), &dword_20D518C - 3, &unk_20D1280);
  }
  result = nullptr;
  if ( byte_20D5184 == 0 )
    return (int *)(&dword_20D5180);
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_intrusive_ptr_scene_ISce_5cc57c::Destroy  (binary VA: 0x70b460)
// Original: std::vector<boost::intrusive_ptr<glitch::scene::ISceneNode>,glitch::core::SAllocator<boost::intrusive_ptr<glitch::scene::ISceneNode>,(glitch::memory::E_MEMORY_HINT)0>>::~vector
// ----------------------------------------------------------------------------
void g4_std::vector_intrusive_ptr_scene_ISce_5cc57c::Destroy(std::vector<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, glitch::core::SAllocator<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, (glitch::memory::E_MEMORY_HINT)0>> *self)
{
  uint32_t **v1;
  uint32_t **v2;
  volatile int32_t *v3;

  v1 = *((uint32_t ***)self + 1);
  v2 = *(uint32_t ***)self;
  if ( v1 != *(uint32_t ***)self )
  {
    do
    {
      if ( *v2 != nullptr )
      {
        v3 = (volatile int32_t *)((uint32_t *)((char *)*v2 + *(uint32_t *)(**v2 - 16)));
        if ( __sync_fetch_and_add(v3 + 1, 0xFFFFFFFF) == 1 )
        {
          G4_VCALL<void>(v3, 8);
          G4_VCALL<void>(v3, 4);
        }
      }
      ++v2;
    }
    while ( v1 != v2 );
    v2 = *(uint32_t ***)self;
  }
  if ( v2 != nullptr )
    gll_operator_delete_arr((int)(uintptr_t)(v2));
}

// ----------------------------------------------------------------------------
// Function: sub_70B4D0  (binary VA: 0x70b4d0)
// Original: sub_70B4D0
// ----------------------------------------------------------------------------
int sub_70B4D0(int a1, int a2)
{
  uint32_t *v2;
  int v3;
  unsigned int v4;
  float v5; // xmm3_4
  float v6; // xmm5_4
  float v7; // xmm6_4
  float v8; // xmm7_4
  int v9;
  bool v10;
  int v11;
  char v12;
  char v13;
  float v14; // xmm7_4
  int result;
  float v16; // xmm4_4
  float v17; // xmm2_4
  float v18; // xmm7_4
  float v19; // xmm7_4
  float v20; // xmm7_4
  int v21;
  int i;
  void *v23;
  typedef unsigned int _g4_t_v24;
  typedef unsigned int _g4_t_v25;
  typedef unsigned int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef float _g4_t_v28;
  typedef float _g4_t_v29;
  typedef float _g4_t_v30;
  typedef float _g4_t_v31;
  typedef float _g4_t_v32;
  typedef float _g4_t_v33;
  typedef char _g4_t_v34;
  typedef float _g4_t_v35;
  typedef float _g4_t_v36;
  typedef float _g4_t_v37;
  typedef float _g4_t_v38;
  typedef float _g4_t_v39;
  typedef int *_g4_t_v40;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (0u + sizeof(_g4_t_v24)) > _g4_s0 ? (0u + sizeof(_g4_t_v24)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v25)) > _g4_s1 ? (0u + sizeof(_g4_t_v25)) : _g4_s1,
    _g4_s3 = (0u + sizeof(_g4_t_v26)) > _g4_s2 ? (0u + sizeof(_g4_t_v26)) : _g4_s2,
    _g4_s4 = (0u + sizeof(_g4_t_v27)) > _g4_s3 ? (0u + sizeof(_g4_t_v27)) : _g4_s3,
    _g4_s5 = (4u + sizeof(_g4_t_v28)) > _g4_s4 ? (4u + sizeof(_g4_t_v28)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v29)) > _g4_s5 ? (20u + sizeof(_g4_t_v29)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v30)) > _g4_s6 ? (44u + sizeof(_g4_t_v30)) : _g4_s6,
    _g4_s8 = (56u + sizeof(_g4_t_v31)) > _g4_s7 ? (56u + sizeof(_g4_t_v31)) : _g4_s7,
    _g4_s9 = (60u + sizeof(_g4_t_v32)) > _g4_s8 ? (60u + sizeof(_g4_t_v32)) : _g4_s8,
    _g4_s10 = (60u + sizeof(_g4_t_v33)) > _g4_s9 ? (60u + sizeof(_g4_t_v33)) : _g4_s9,
    _g4_s11 = (64u + sizeof(_g4_t_v34)) > _g4_s10 ? (64u + sizeof(_g4_t_v34)) : _g4_s10,
    _g4_s12 = (64u + sizeof(_g4_t_v35)) > _g4_s11 ? (64u + sizeof(_g4_t_v35)) : _g4_s11,
    _g4_s13 = (68u + sizeof(_g4_t_v36)) > _g4_s12 ? (68u + sizeof(_g4_t_v36)) : _g4_s12,
    _g4_s14 = (72u + sizeof(_g4_t_v37)) > _g4_s13 ? (72u + sizeof(_g4_t_v37)) : _g4_s13,
    _g4_s15 = (76u + sizeof(_g4_t_v38)) > _g4_s14 ? (76u + sizeof(_g4_t_v38)) : _g4_s14,
    _g4_s16 = (80u + sizeof(_g4_t_v39)) > _g4_s15 ? (80u + sizeof(_g4_t_v39)) : _g4_s15,
    _g4_s17 = (92u + sizeof(_g4_t_v40)) > _g4_s16 ? (92u + sizeof(_g4_t_v40)) : _g4_s16
  };
  alignas(16) uint8_t _g4_sf[_g4_s17];
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 0u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 0u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 0u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 0u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 4u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 20u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 44u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 56u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 60u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 60u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 64u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 64u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 68u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 72u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 76u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 80u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 92u);

  v40 = &a1;
  v2 = (uint32_t *)a1;
  v3 = a2;
  if ( *(uint32_t *)(a1 + 16) != 0 )
  {
    v29 = (float)(*(float *)(a1 + 8) + *(float *)a1) * 0.5;
    v28 = (float)(*(float *)(a1 + 12) + *(float *)(a1 + 4)) * 0.5;
    (*(void (**)(float *, int))(*(uint32_t *)a2 + 28))(&v36, (int)(uintptr_t)((uint32_t *)a2));
    v4 = 0;
    v5 = v37;
    v6 = v39;
    v7 = -v37;
    v8 = -v39;
    v37 = -v37;
    v39 = -v39;
    if ( v29 > v36 )
      v9 = 2 * (v28 <= v7);
    else
      v9 = 2 * (v28 <= v7) + 1;
    v10 = v28 <= v8;
    if ( v29 <= v38 )
      v11 = 2 * v10 + 1;
    else
      v11 = 2 * v10;
    if ( v9 == v11 )
    {
      return sub_70B4D0(v2[4] + 36 * v9, v3);
    }
    else
    {
      v12 = v11 ^ v9;
      if ( (v12 & 2) != 0 && ((v35 = -(float)((float)(v5 - v6) * -19999998.0)) <= -0.000001f || v35 >= 0.000001f) )
      {
        v18 = 1.0 / v35;
        v34 = 0;
        v30 = v18;
        v19 = (float)-(float)((float)(v28 + v5) * -19999998.0) * v18;
        v31 = 0.0;
        if ( v19 >= 0.0 && v19 <= 1.0 )
        {
          v31 = 0.0;
          v20 = (float)((float)((float)(v28 + v5) * (float)(v38 - v36))
                      - (float)((float)(-9999999.0 - v36) * (float)(v5 - v6)))
              * v30;
          if ( v20 >= 0.0 && v20 <= 1.0 )
          {
            v34 = 1;
            v31 = -9999999.0 - (float)(v20 * -19999998.0);
          }
        }
      }
      else
      {
        v34 = 0;
        v31 = 0.0;
      }
      v13 = 0;
      v14 = 0.0;
      if ( (v12 & 1) != 0 )
      {
        v32 = (float)(v38 - v36) * -19999998.0;
        if ( v32 <= -0.000001f || (v14 = 0.0, v32 >= 0.000001f) )
        {
          v13 = 0;
          v33 = 1.0 / v32;
          v16 = (float)(v33 * -19999998.0) * (float)(v29 - v36);
          v14 = 0.0;
          if ( v16 >= 0.0 && v16 <= 1.0 )
          {
            v17 = (float)((float)((float)(v5 - 9999999.0) * (float)(v38 - v36))
                        - (float)((float)(v5 - v6) * (float)(v29 - v36)))
                * v33;
            if ( v17 >= 0.0 && v17 <= 1.0 )
            {
              v13 = 1;
              v14 = -9999999.0 - (float)(v17 * -19999998.0);
            }
          }
        }
      }
      if ( v34 != 0 )
      {
        if ( v29 <= v31 )
          v4 = 16777472;
        else
          v4 = 65537;
      }
      if ( v13 != 0 )
      {
        if ( v28 <= v14 )
          v4 = (uint16_t)v4 | 0x1010000;
        else
          LOWORD(v4) = 257;
      }
      if ( (uint8_t)v4 != 0 )
      {
        v26 = v4;
        sub_70B4D0(v2[4], v3);
        v4 = v26;
      }
      if ( BYTE1(v4) != 0 )
      {
        v25 = v4;
        sub_70B4D0(v2[4] + 36, v3);
        v4 = v25;
      }
      if ( BYTE2(v4) != 0 )
      {
        v24 = v4;
        sub_70B4D0(v2[4] + 72, v3);
        v4 = v24;
      }
      result = HIBYTE(v4);
      if ( result != 0 )
        return sub_70B4D0(v2[4] + 108, v3);
    }
  }
  else
  {
    result = sub_4EBC30(4 * *(uint32_t *)(a1 + 32) + 4, 1);
    v21 = v2[8];
    if ( v21 > 0 )
    {
      for ( i = 0; i < v21; ++i )
      {
        *(uint32_t *)(result + 4 * i) = *(uint32_t *)(v2[6] + 4 * i);
        v21 = v2[8];
      }
    }
    *(uint32_t *)(result + 4 * v21) = v3;
    v23 = (void *)v2[6];
    if ( v23 != nullptr )
    {
      v27 = result;
      opDeleteArray(v23);
      result = v27;
    }
    v2[6] = result;
    ++v2[8];
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_70B990  (binary VA: 0x70b990)
// Original: sub_70B990
// ----------------------------------------------------------------------------
void sub_70B990(int a1, int a2, int a3)
{
  float v4; // xmm2_4
  int v5;
  int v6;
  int v7;
  int v8;
  float v9; // xmm4_4
  int v10;
  int v11;
  int i;
  void *v13;
  uint32_t *v14;
  int v15;
  int v16;
  float v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  float v31;
  float v32;
  float v33;
  int v34;
  int v35;
  float v36;

  while ( 1 )
  {
    v32 = (float)(*(float *)(a1 + 8) + *(float *)a1) * 0.5;
    v31 = (float)(*(float *)(a1 + 12) + *(float *)(a1 + 4)) * 0.5;
    v36 = *(float *)G4_VCALL<int>(a2, 8);
    v4 = -*(float *)(G4_VCALL<int>(a2, 8) + 4);
    v5 = *(uint32_t *)(a1 + 16);
    if ( v5 == 0 )
      break;
    ++a3;
    if ( v32 <= v36 )
    {
      v7 = 108;
      if ( v31 > v4 )
        v7 = 36;
      a1 = v5 + v7;
    }
    else
    {
      v6 = 72;
      if ( v31 > v4 )
        v6 = 0;
      a1 = v5 + v6;
    }
  }
  v8 = *(uint32_t *)(a1 + 28);
  if ( v8 <= 0 )
    goto LABEL_14;
  v35 = 0;
  while ( 1 )
  {
    v33 = *(float *)(*(int (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 20) + 4 * v35) + 8))(*(uint32_t *)(*(uint32_t *)(a1 + 20) + 4 * v35));
    v9 = *(float *)((*(int (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 20) + 4 * v35) + 8))(*(uint32_t *)(*(uint32_t *)(a1 + 20) + 4 * v35))
                  + 4);
    if ( v33 != v36 || (float)-v9 != v4 )
      break;
    ++v35;
    v8 = *(uint32_t *)(a1 + 28);
    if ( v8 <= v35 )
      goto LABEL_14;
  }
  if ( a3 > 7 )
  {
    v8 = *(uint32_t *)(a1 + 28);
LABEL_14:
    v10 = sub_4EBC30(4 * v8 + 4, 1);
    v11 = *(uint32_t *)(a1 + 28);
    if ( v11 > 0 )
    {
      for ( i = 0; i < v11; ++i )
      {
        *(uint32_t *)(v10 + 4 * i) = *(uint32_t *)(*(uint32_t *)(a1 + 20) + 4 * i);
        v11 = *(uint32_t *)(a1 + 28);
      }
    }
    *(uint32_t *)(v10 + 4 * v11) = a2;
    v13 = *(void **)(a1 + 20);
    if ( v13 != nullptr )
    {
      v34 = v10;
      opDeleteArray(v13);
      v10 = v34;
    }
    *(uint32_t *)(a1 + 20) = v10;
    ++*(uint32_t *)(a1 + 28);
    return;
  }
  v14 = (uint32_t *)sub_4EBC30(0x94u, 1);
  *v14 = 4;
  v14[1] = 0;
  v14[2] = 0;
  v14[3] = 0;
  v14[4] = 0;
  v14[5] = 0;
  v14[6] = 0;
  v14[7] = 0;
  v14[8] = 0;
  v14[9] = 0;
  v14[10] = 0;
  v14[11] = 0;
  v14[12] = 0;
  v14[13] = 0;
  v14[14] = 0;
  v14[15] = 0;
  v14[16] = 0;
  v14[17] = 0;
  v14[18] = 0;
  v14[19] = 0;
  v14[20] = 0;
  v14[21] = 0;
  v14[22] = 0;
  v14[23] = 0;
  v14[24] = 0;
  v14[25] = 0;
  v14[26] = 0;
  v14[27] = 0;
  v14[28] = 0;
  v14[29] = 0;
  v14[30] = 0;
  v14[31] = 0;
  v14[32] = 0;
  v14[33] = 0;
  v14[34] = 0;
  v14[35] = 0;
  v14[36] = 0;
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(v14 + 1);
  v14[1] = *(uint32_t *)a1;
  v14[2] = *(uint32_t *)(a1 + 4);
  v15 = *(uint32_t *)(a1 + 16);
  *(float *)(v15 + 8) = v32;
  *(float *)(v15 + 12) = v31;
  v16 = *(uint32_t *)(a1 + 16);
  v17 = *(float *)a1;
  *(float *)(v16 + 76) = v31;
  *(float *)(v16 + 72) = v17;
  v18 = *(uint32_t *)(a1 + 16);
  v19 = *(uint32_t *)(a1 + 12);
  *(float *)(v18 + 80) = v32;
  *(uint32_t *)(v18 + 84) = v19;
  v20 = *(uint32_t *)(a1 + 16);
  v21 = *(uint32_t *)(a1 + 4);
  *(float *)(v20 + 36) = v32;
  *(uint32_t *)(v20 + 40) = v21;
  v22 = *(uint32_t *)(a1 + 16);
  v23 = *(uint32_t *)(a1 + 8);
  *(float *)(v22 + 48) = v31;
  *(uint32_t *)(v22 + 44) = v23;
  v24 = *(uint32_t *)(a1 + 16);
  *(float *)(v24 + 108) = v32;
  *(float *)(v24 + 112) = v31;
  v25 = *(uint32_t *)(a1 + 16);
  *(uint32_t *)(v25 + 116) = *(uint32_t *)(a1 + 8);
  *(uint32_t *)(v25 + 120) = *(uint32_t *)(a1 + 12);
  sub_70B990(a1, a2, a3);
  if ( *(int *)(a1 + 28) > 0 )
  {
    v26 = 0;
    do
    {
      v29 = *(uint32_t *)(*(uint32_t *)(a1 + 20) + 4 * v26++);
      sub_70B990(a1, v29, a3);
    }
    while ( (int32_t)*(uint32_t *)(a1 + 28) > v26 );
  }
  if ( *(uint32_t *)(a1 + 20) != 0 )
    opDeleteArray(*(void **)(a1 + 20));
  v27 = *(uint32_t *)(a1 + 32);
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  if ( v27 > 0 )
  {
    v28 = 0;
    do
    {
      v30 = *(uint32_t *)(*(uint32_t *)(a1 + 24) + 4 * v28++);
      sub_70B4D0(a1, v30);
    }
    while ( (int32_t)*(uint32_t *)(a1 + 32) > v28 );
  }
  if ( *(uint32_t *)(a1 + 24) != 0 )
    opDeleteArray(*(void **)(a1 + 24));
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 32) = 0;
}

// ----------------------------------------------------------------------------
// Function: sub_70BDC0  (binary VA: 0x70bdc0)
// Original: sub_70BDC0
// ----------------------------------------------------------------------------
char sub_70BDC0(int a1, float *a2, float a3, int *a4, float *a5, int a6, int a7)
{
  float v7; // xmm4_4
  float v8; // xmm0_4
  bool v9;
  bool v10; // di
  bool v11;
  bool v12;
  uint8_t *v13;
  int v14;
  bool v15;
  float v16; // xmm4_4
  float v17; // xmm0_4
  bool v18;
  bool v19;
  bool v20;
  int v21;
  bool v22;
  float v23; // xmm4_4
  float v24; // xmm0_4
  bool v25;
  bool v26;
  bool v27;
  int v28;
  bool v29;
  float v30; // xmm4_4
  float v31; // xmm0_4
  bool v32;
  bool v33;
  bool v34;
  int v35;
  int v36;
  float v37; // xmm0_4
  float v38; // xmm4_4
  bool v39;
  float v40; // xmm0_4
  bool v41;
  bool v42;
  bool v43;
  int v44;
  int v45;
  float v46; // xmm0_4
  float v47; // xmm4_4
  float v48; // xmm5_4
  float v49; // xmm0_4
  bool v50;
  float v51; // xmm4_4
  float v52; // xmm7_4
  float v53; // xmm6_4
  bool v54;
  bool v55;
  bool v56;
  bool v57;
  int v58;
  float v59; // xmm4_4
  float v60; // xmm0_4
  bool v61;
  bool v62;
  bool v63;
  int v64;
  float v65; // xmm4_4
  float v66; // xmm0_4
  bool v67;
  bool v68;
  bool v69;
  int v70;
  float v71; // xmm4_4
  float v72; // xmm0_4
  bool v73;
  bool v74;
  bool v75;
  bool v76;
  float v77; // xmm7_4
  float v78; // xmm6_4
  bool v79;
  bool v80;
  float v81; // xmm0_4
  float *v82;
  int v83;
  typedef int *_g4_t_v85;
  typedef float *_g4_t_v86;
  typedef int _g4_t_v87;
  typedef int _g4_t_v88;
  typedef bool _g4_t_v89;
  typedef int _g4_t_v90;
  typedef int _g4_t_v91;
  typedef int _g4_t_v92;
  typedef int _g4_t_v93;
  typedef int _g4_t_v94;
  typedef int _g4_t_v95;
  typedef int _g4_t_v96;
  typedef int _g4_t_v97;
  typedef int _g4_t_v98;
  typedef int _g4_t_v99;
  typedef int _g4_t_v100;
  typedef int _g4_t_v101;
  typedef int _g4_t_v102;
  typedef int _g4_t_v103;
  typedef int _g4_t_v104;
  typedef int _g4_t_v105;
  typedef int _g4_t_v106;
  typedef int _g4_t_v107;
  typedef int _g4_t_v108;
  typedef int _g4_t_v109;
  typedef int _g4_t_v110;
  typedef int _g4_t_v111;
  typedef int _g4_t_v112;
  typedef int _g4_t_v113;
  typedef bool _g4_t_v114;
  typedef bool _g4_t_v115;
  typedef int _g4_t_v116;
  typedef int _g4_t_v117;
  typedef int _g4_t_v118;
  typedef int _g4_t_v119;
  typedef int _g4_t_v120;
  typedef int _g4_t_v121;
  typedef bool _g4_t_v122;
  typedef bool _g4_t_v123;
  typedef bool _g4_t_v124;
  typedef bool _g4_t_v125;
  typedef bool _g4_t_v126;
  typedef bool _g4_t_v127;
  typedef bool _g4_t_v128;
  typedef int _g4_t_v129;
  typedef bool _g4_t_v130;
  typedef bool _g4_t_v131;
  typedef bool _g4_t_v132;
  typedef bool _g4_t_v133;
  typedef char _g4_t_v134;
  typedef char _g4_t_v135;
  typedef int _g4_t_v136;
  typedef char _g4_t_v137;
  typedef bool _g4_t_v138;
  typedef int _g4_t_v139;
  typedef int _g4_t_v140;
  typedef int _g4_t_v141;
  typedef int _g4_t_v142;
  typedef bool _g4_t_v143;
  typedef bool _g4_t_v144;
  typedef char _g4_t_v145;
  typedef bool _g4_t_v146;
  typedef bool _g4_t_v147;
  typedef int _g4_t_v148;
  typedef bool _g4_t_v149;
  typedef uint8_t *_g4_t_v150;
  typedef uint8_t *_g4_t_i;
  typedef bool _g4_t_v152;
  typedef uint8_t *_g4_t_v153;
  typedef bool _g4_t_v154;
  typedef bool _g4_t_v155;
  typedef bool _g4_t_v156;
  typedef uint8_t *_g4_t_v157;
  typedef bool _g4_t_v158;
  typedef uint8_t *_g4_t_v159;
  typedef bool _g4_t_v160;
  typedef int _g4_t_v161;
  typedef bool _g4_t_v162;
  typedef bool _g4_t_v163;
  typedef int _g4_t_v164;
  typedef bool _g4_t_v165;
  typedef bool _g4_t_v166;
  typedef int _g4_t_v167;
  typedef uint8_t _g4_t_v168[4];
  typedef uint8_t _g4_t_v169[4];
  typedef uint8_t _g4_t_v170[4];
  typedef uint8_t _g4_t_v171[4];
  typedef uint8_t _g4_t_v172[16];
  enum : size_t {
    _g4_s0 = 416u,
    _g4_s1 = (0u + sizeof(_g4_t_v85)) > _g4_s0 ? (0u + sizeof(_g4_t_v85)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v86)) > _g4_s1 ? (4u + sizeof(_g4_t_v86)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v87)) > _g4_s2 ? (8u + sizeof(_g4_t_v87)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v88)) > _g4_s3 ? (12u + sizeof(_g4_t_v88)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v89)) > _g4_s4 ? (32u + sizeof(_g4_t_v89)) : _g4_s4,
    _g4_s6 = (104u + sizeof(_g4_t_v90)) > _g4_s5 ? (104u + sizeof(_g4_t_v90)) : _g4_s5,
    _g4_s7 = (104u + sizeof(_g4_t_v91)) > _g4_s6 ? (104u + sizeof(_g4_t_v91)) : _g4_s6,
    _g4_s8 = (104u + sizeof(_g4_t_v92)) > _g4_s7 ? (104u + sizeof(_g4_t_v92)) : _g4_s7,
    _g4_s9 = (104u + sizeof(_g4_t_v93)) > _g4_s8 ? (104u + sizeof(_g4_t_v93)) : _g4_s8,
    _g4_s10 = (104u + sizeof(_g4_t_v94)) > _g4_s9 ? (104u + sizeof(_g4_t_v94)) : _g4_s9,
    _g4_s11 = (104u + sizeof(_g4_t_v95)) > _g4_s10 ? (104u + sizeof(_g4_t_v95)) : _g4_s10,
    _g4_s12 = (104u + sizeof(_g4_t_v96)) > _g4_s11 ? (104u + sizeof(_g4_t_v96)) : _g4_s11,
    _g4_s13 = (104u + sizeof(_g4_t_v97)) > _g4_s12 ? (104u + sizeof(_g4_t_v97)) : _g4_s12,
    _g4_s14 = (104u + sizeof(_g4_t_v98)) > _g4_s13 ? (104u + sizeof(_g4_t_v98)) : _g4_s13,
    _g4_s15 = (104u + sizeof(_g4_t_v99)) > _g4_s14 ? (104u + sizeof(_g4_t_v99)) : _g4_s14,
    _g4_s16 = (104u + sizeof(_g4_t_v100)) > _g4_s15 ? (104u + sizeof(_g4_t_v100)) : _g4_s15,
    _g4_s17 = (104u + sizeof(_g4_t_v101)) > _g4_s16 ? (104u + sizeof(_g4_t_v101)) : _g4_s16,
    _g4_s18 = (104u + sizeof(_g4_t_v102)) > _g4_s17 ? (104u + sizeof(_g4_t_v102)) : _g4_s17,
    _g4_s19 = (104u + sizeof(_g4_t_v103)) > _g4_s18 ? (104u + sizeof(_g4_t_v103)) : _g4_s18,
    _g4_s20 = (104u + sizeof(_g4_t_v104)) > _g4_s19 ? (104u + sizeof(_g4_t_v104)) : _g4_s19,
    _g4_s21 = (104u + sizeof(_g4_t_v105)) > _g4_s20 ? (104u + sizeof(_g4_t_v105)) : _g4_s20,
    _g4_s22 = (104u + sizeof(_g4_t_v106)) > _g4_s21 ? (104u + sizeof(_g4_t_v106)) : _g4_s21,
    _g4_s23 = (104u + sizeof(_g4_t_v107)) > _g4_s22 ? (104u + sizeof(_g4_t_v107)) : _g4_s22,
    _g4_s24 = (104u + sizeof(_g4_t_v108)) > _g4_s23 ? (104u + sizeof(_g4_t_v108)) : _g4_s23,
    _g4_s25 = (104u + sizeof(_g4_t_v109)) > _g4_s24 ? (104u + sizeof(_g4_t_v109)) : _g4_s24,
    _g4_s26 = (104u + sizeof(_g4_t_v110)) > _g4_s25 ? (104u + sizeof(_g4_t_v110)) : _g4_s25,
    _g4_s27 = (108u + sizeof(_g4_t_v111)) > _g4_s26 ? (108u + sizeof(_g4_t_v111)) : _g4_s26,
    _g4_s28 = (108u + sizeof(_g4_t_v112)) > _g4_s27 ? (108u + sizeof(_g4_t_v112)) : _g4_s27,
    _g4_s29 = (108u + sizeof(_g4_t_v113)) > _g4_s28 ? (108u + sizeof(_g4_t_v113)) : _g4_s28,
    _g4_s30 = (108u + sizeof(_g4_t_v114)) > _g4_s29 ? (108u + sizeof(_g4_t_v114)) : _g4_s29,
    _g4_s31 = (108u + sizeof(_g4_t_v115)) > _g4_s30 ? (108u + sizeof(_g4_t_v115)) : _g4_s30,
    _g4_s32 = (108u + sizeof(_g4_t_v116)) > _g4_s31 ? (108u + sizeof(_g4_t_v116)) : _g4_s31,
    _g4_s33 = (108u + sizeof(_g4_t_v117)) > _g4_s32 ? (108u + sizeof(_g4_t_v117)) : _g4_s32,
    _g4_s34 = (108u + sizeof(_g4_t_v118)) > _g4_s33 ? (108u + sizeof(_g4_t_v118)) : _g4_s33,
    _g4_s35 = (108u + sizeof(_g4_t_v119)) > _g4_s34 ? (108u + sizeof(_g4_t_v119)) : _g4_s34,
    _g4_s36 = (108u + sizeof(_g4_t_v120)) > _g4_s35 ? (108u + sizeof(_g4_t_v120)) : _g4_s35,
    _g4_s37 = (108u + sizeof(_g4_t_v121)) > _g4_s36 ? (108u + sizeof(_g4_t_v121)) : _g4_s36,
    _g4_s38 = (112u + sizeof(_g4_t_v122)) > _g4_s37 ? (112u + sizeof(_g4_t_v122)) : _g4_s37,
    _g4_s39 = (112u + sizeof(_g4_t_v123)) > _g4_s38 ? (112u + sizeof(_g4_t_v123)) : _g4_s38,
    _g4_s40 = (140u + sizeof(_g4_t_v124)) > _g4_s39 ? (140u + sizeof(_g4_t_v124)) : _g4_s39,
    _g4_s41 = (140u + sizeof(_g4_t_v125)) > _g4_s40 ? (140u + sizeof(_g4_t_v125)) : _g4_s40,
    _g4_s42 = (144u + sizeof(_g4_t_v126)) > _g4_s41 ? (144u + sizeof(_g4_t_v126)) : _g4_s41,
    _g4_s43 = (144u + sizeof(_g4_t_v127)) > _g4_s42 ? (144u + sizeof(_g4_t_v127)) : _g4_s42,
    _g4_s44 = (144u + sizeof(_g4_t_v128)) > _g4_s43 ? (144u + sizeof(_g4_t_v128)) : _g4_s43,
    _g4_s45 = (160u + sizeof(_g4_t_v129)) > _g4_s44 ? (160u + sizeof(_g4_t_v129)) : _g4_s44,
    _g4_s46 = (176u + sizeof(_g4_t_v130)) > _g4_s45 ? (176u + sizeof(_g4_t_v130)) : _g4_s45,
    _g4_s47 = (176u + sizeof(_g4_t_v131)) > _g4_s46 ? (176u + sizeof(_g4_t_v131)) : _g4_s46,
    _g4_s48 = (192u + sizeof(_g4_t_v132)) > _g4_s47 ? (192u + sizeof(_g4_t_v132)) : _g4_s47,
    _g4_s49 = (212u + sizeof(_g4_t_v133)) > _g4_s48 ? (212u + sizeof(_g4_t_v133)) : _g4_s48,
    _g4_s50 = (212u + sizeof(_g4_t_v134)) > _g4_s49 ? (212u + sizeof(_g4_t_v134)) : _g4_s49,
    _g4_s51 = (212u + sizeof(_g4_t_v135)) > _g4_s50 ? (212u + sizeof(_g4_t_v135)) : _g4_s50,
    _g4_s52 = (216u + sizeof(_g4_t_v136)) > _g4_s51 ? (216u + sizeof(_g4_t_v136)) : _g4_s51,
    _g4_s53 = (216u + sizeof(_g4_t_v137)) > _g4_s52 ? (216u + sizeof(_g4_t_v137)) : _g4_s52,
    _g4_s54 = (216u + sizeof(_g4_t_v138)) > _g4_s53 ? (216u + sizeof(_g4_t_v138)) : _g4_s53,
    _g4_s55 = (220u + sizeof(_g4_t_v139)) > _g4_s54 ? (220u + sizeof(_g4_t_v139)) : _g4_s54,
    _g4_s56 = (224u + sizeof(_g4_t_v140)) > _g4_s55 ? (224u + sizeof(_g4_t_v140)) : _g4_s55,
    _g4_s57 = (228u + sizeof(_g4_t_v141)) > _g4_s56 ? (228u + sizeof(_g4_t_v141)) : _g4_s56,
    _g4_s58 = (232u + sizeof(_g4_t_v142)) > _g4_s57 ? (232u + sizeof(_g4_t_v142)) : _g4_s57,
    _g4_s59 = (240u + sizeof(_g4_t_v143)) > _g4_s58 ? (240u + sizeof(_g4_t_v143)) : _g4_s58,
    _g4_s60 = (240u + sizeof(_g4_t_v144)) > _g4_s59 ? (240u + sizeof(_g4_t_v144)) : _g4_s59,
    _g4_s61 = (240u + sizeof(_g4_t_v145)) > _g4_s60 ? (240u + sizeof(_g4_t_v145)) : _g4_s60,
    _g4_s62 = (240u + sizeof(_g4_t_v146)) > _g4_s61 ? (240u + sizeof(_g4_t_v146)) : _g4_s61,
    _g4_s63 = (256u + sizeof(_g4_t_v147)) > _g4_s62 ? (256u + sizeof(_g4_t_v147)) : _g4_s62,
    _g4_s64 = (256u + sizeof(_g4_t_v148)) > _g4_s63 ? (256u + sizeof(_g4_t_v148)) : _g4_s63,
    _g4_s65 = (256u + sizeof(_g4_t_v149)) > _g4_s64 ? (256u + sizeof(_g4_t_v149)) : _g4_s64,
    _g4_s66 = (260u + sizeof(_g4_t_v150)) > _g4_s65 ? (260u + sizeof(_g4_t_v150)) : _g4_s65,
    _g4_s67 = (264u + sizeof(_g4_t_i)) > _g4_s66 ? (264u + sizeof(_g4_t_i)) : _g4_s66,
    _g4_s68 = (268u + sizeof(_g4_t_v152)) > _g4_s67 ? (268u + sizeof(_g4_t_v152)) : _g4_s67,
    _g4_s69 = (268u + sizeof(_g4_t_v153)) > _g4_s68 ? (268u + sizeof(_g4_t_v153)) : _g4_s68,
    _g4_s70 = (272u + sizeof(_g4_t_v154)) > _g4_s69 ? (272u + sizeof(_g4_t_v154)) : _g4_s69,
    _g4_s71 = (272u + sizeof(_g4_t_v155)) > _g4_s70 ? (272u + sizeof(_g4_t_v155)) : _g4_s70,
    _g4_s72 = (272u + sizeof(_g4_t_v156)) > _g4_s71 ? (272u + sizeof(_g4_t_v156)) : _g4_s71,
    _g4_s73 = (272u + sizeof(_g4_t_v157)) > _g4_s72 ? (272u + sizeof(_g4_t_v157)) : _g4_s72,
    _g4_s74 = (288u + sizeof(_g4_t_v158)) > _g4_s73 ? (288u + sizeof(_g4_t_v158)) : _g4_s73,
    _g4_s75 = (288u + sizeof(_g4_t_v159)) > _g4_s74 ? (288u + sizeof(_g4_t_v159)) : _g4_s74,
    _g4_s76 = (292u + sizeof(_g4_t_v160)) > _g4_s75 ? (292u + sizeof(_g4_t_v160)) : _g4_s75,
    _g4_s77 = (292u + sizeof(_g4_t_v161)) > _g4_s76 ? (292u + sizeof(_g4_t_v161)) : _g4_s76,
    _g4_s78 = (296u + sizeof(_g4_t_v162)) > _g4_s77 ? (296u + sizeof(_g4_t_v162)) : _g4_s77,
    _g4_s79 = (296u + sizeof(_g4_t_v163)) > _g4_s78 ? (296u + sizeof(_g4_t_v163)) : _g4_s78,
    _g4_s80 = (296u + sizeof(_g4_t_v164)) > _g4_s79 ? (296u + sizeof(_g4_t_v164)) : _g4_s79,
    _g4_s81 = (300u + sizeof(_g4_t_v165)) > _g4_s80 ? (300u + sizeof(_g4_t_v165)) : _g4_s80,
    _g4_s82 = (300u + sizeof(_g4_t_v166)) > _g4_s81 ? (300u + sizeof(_g4_t_v166)) : _g4_s81,
    _g4_s83 = (300u + sizeof(_g4_t_v167)) > _g4_s82 ? (300u + sizeof(_g4_t_v167)) : _g4_s82,
    _g4_s84 = (316u + sizeof(_g4_t_v168)) > _g4_s83 ? (316u + sizeof(_g4_t_v168)) : _g4_s83,
    _g4_s85 = (320u + sizeof(_g4_t_v169)) > _g4_s84 ? (320u + sizeof(_g4_t_v169)) : _g4_s84,
    _g4_s86 = (324u + sizeof(_g4_t_v170)) > _g4_s85 ? (324u + sizeof(_g4_t_v170)) : _g4_s85,
    _g4_s87 = (328u + sizeof(_g4_t_v171)) > _g4_s86 ? (328u + sizeof(_g4_t_v171)) : _g4_s86,
    _g4_s88 = (332u + sizeof(_g4_t_v172)) > _g4_s87 ? (332u + sizeof(_g4_t_v172)) : _g4_s87
  };
  alignas(16) uint8_t _g4_sf[_g4_s88];
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 0u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 4u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 8u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 12u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 32u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 104u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 104u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 104u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 104u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 104u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 104u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 104u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 104u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 104u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 104u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 104u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 104u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 104u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 104u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 104u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 104u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 104u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 104u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 104u);
  _g4_t_v109 &v109 = *reinterpret_cast<_g4_t_v109 *>(_g4_sf + 104u);
  _g4_t_v110 &v110 = *reinterpret_cast<_g4_t_v110 *>(_g4_sf + 104u);
  _g4_t_v111 &v111 = *reinterpret_cast<_g4_t_v111 *>(_g4_sf + 108u);
  _g4_t_v112 &v112 = *reinterpret_cast<_g4_t_v112 *>(_g4_sf + 108u);
  _g4_t_v113 &v113 = *reinterpret_cast<_g4_t_v113 *>(_g4_sf + 108u);
  _g4_t_v114 &v114 = *reinterpret_cast<_g4_t_v114 *>(_g4_sf + 108u);
  _g4_t_v115 &v115 = *reinterpret_cast<_g4_t_v115 *>(_g4_sf + 108u);
  _g4_t_v116 &v116 = *reinterpret_cast<_g4_t_v116 *>(_g4_sf + 108u);
  _g4_t_v117 &v117 = *reinterpret_cast<_g4_t_v117 *>(_g4_sf + 108u);
  _g4_t_v118 &v118 = *reinterpret_cast<_g4_t_v118 *>(_g4_sf + 108u);
  _g4_t_v119 &v119 = *reinterpret_cast<_g4_t_v119 *>(_g4_sf + 108u);
  _g4_t_v120 &v120 = *reinterpret_cast<_g4_t_v120 *>(_g4_sf + 108u);
  _g4_t_v121 &v121 = *reinterpret_cast<_g4_t_v121 *>(_g4_sf + 108u);
  _g4_t_v122 &v122 = *reinterpret_cast<_g4_t_v122 *>(_g4_sf + 112u);
  _g4_t_v123 &v123 = *reinterpret_cast<_g4_t_v123 *>(_g4_sf + 112u);
  _g4_t_v124 &v124 = *reinterpret_cast<_g4_t_v124 *>(_g4_sf + 140u);
  _g4_t_v125 &v125 = *reinterpret_cast<_g4_t_v125 *>(_g4_sf + 140u);
  _g4_t_v126 &v126 = *reinterpret_cast<_g4_t_v126 *>(_g4_sf + 144u);
  _g4_t_v127 &v127 = *reinterpret_cast<_g4_t_v127 *>(_g4_sf + 144u);
  _g4_t_v128 &v128 = *reinterpret_cast<_g4_t_v128 *>(_g4_sf + 144u);
  _g4_t_v129 &v129 = *reinterpret_cast<_g4_t_v129 *>(_g4_sf + 160u);
  _g4_t_v130 &v130 = *reinterpret_cast<_g4_t_v130 *>(_g4_sf + 176u);
  _g4_t_v131 &v131 = *reinterpret_cast<_g4_t_v131 *>(_g4_sf + 176u);
  _g4_t_v132 &v132 = *reinterpret_cast<_g4_t_v132 *>(_g4_sf + 192u);
  _g4_t_v133 &v133 = *reinterpret_cast<_g4_t_v133 *>(_g4_sf + 212u);
  _g4_t_v134 &v134 = *reinterpret_cast<_g4_t_v134 *>(_g4_sf + 212u);
  _g4_t_v135 &v135 = *reinterpret_cast<_g4_t_v135 *>(_g4_sf + 212u);
  _g4_t_v136 &v136 = *reinterpret_cast<_g4_t_v136 *>(_g4_sf + 216u);
  _g4_t_v137 &v137 = *reinterpret_cast<_g4_t_v137 *>(_g4_sf + 216u);
  _g4_t_v138 &v138 = *reinterpret_cast<_g4_t_v138 *>(_g4_sf + 216u);
  _g4_t_v139 &v139 = *reinterpret_cast<_g4_t_v139 *>(_g4_sf + 220u);
  _g4_t_v140 &v140 = *reinterpret_cast<_g4_t_v140 *>(_g4_sf + 224u);
  _g4_t_v141 &v141 = *reinterpret_cast<_g4_t_v141 *>(_g4_sf + 228u);
  _g4_t_v142 &v142 = *reinterpret_cast<_g4_t_v142 *>(_g4_sf + 232u);
  _g4_t_v143 &v143 = *reinterpret_cast<_g4_t_v143 *>(_g4_sf + 240u);
  _g4_t_v144 &v144 = *reinterpret_cast<_g4_t_v144 *>(_g4_sf + 240u);
  _g4_t_v145 &v145 = *reinterpret_cast<_g4_t_v145 *>(_g4_sf + 240u);
  _g4_t_v146 &v146 = *reinterpret_cast<_g4_t_v146 *>(_g4_sf + 240u);
  _g4_t_v147 &v147 = *reinterpret_cast<_g4_t_v147 *>(_g4_sf + 256u);
  _g4_t_v148 &v148 = *reinterpret_cast<_g4_t_v148 *>(_g4_sf + 256u);
  _g4_t_v149 &v149 = *reinterpret_cast<_g4_t_v149 *>(_g4_sf + 256u);
  _g4_t_v150 &v150 = *reinterpret_cast<_g4_t_v150 *>(_g4_sf + 260u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 264u);
  _g4_t_v152 &v152 = *reinterpret_cast<_g4_t_v152 *>(_g4_sf + 268u);
  _g4_t_v153 &v153 = *reinterpret_cast<_g4_t_v153 *>(_g4_sf + 268u);
  _g4_t_v154 &v154 = *reinterpret_cast<_g4_t_v154 *>(_g4_sf + 272u);
  _g4_t_v155 &v155 = *reinterpret_cast<_g4_t_v155 *>(_g4_sf + 272u);
  _g4_t_v156 &v156 = *reinterpret_cast<_g4_t_v156 *>(_g4_sf + 272u);
  _g4_t_v157 &v157 = *reinterpret_cast<_g4_t_v157 *>(_g4_sf + 272u);
  _g4_t_v158 &v158 = *reinterpret_cast<_g4_t_v158 *>(_g4_sf + 288u);
  _g4_t_v159 &v159 = *reinterpret_cast<_g4_t_v159 *>(_g4_sf + 288u);
  _g4_t_v160 &v160 = *reinterpret_cast<_g4_t_v160 *>(_g4_sf + 292u);
  _g4_t_v161 &v161 = *reinterpret_cast<_g4_t_v161 *>(_g4_sf + 292u);
  _g4_t_v162 &v162 = *reinterpret_cast<_g4_t_v162 *>(_g4_sf + 296u);
  _g4_t_v163 &v163 = *reinterpret_cast<_g4_t_v163 *>(_g4_sf + 296u);
  _g4_t_v164 &v164 = *reinterpret_cast<_g4_t_v164 *>(_g4_sf + 296u);
  _g4_t_v165 &v165 = *reinterpret_cast<_g4_t_v165 *>(_g4_sf + 300u);
  _g4_t_v166 &v166 = *reinterpret_cast<_g4_t_v166 *>(_g4_sf + 300u);
  _g4_t_v167 &v167 = *reinterpret_cast<_g4_t_v167 *>(_g4_sf + 300u);
  _g4_t_v168 &v168 = *reinterpret_cast<_g4_t_v168 *>(_g4_sf + 316u);
  _g4_t_v169 &v169 = *reinterpret_cast<_g4_t_v169 *>(_g4_sf + 320u);
  _g4_t_v170 &v170 = *reinterpret_cast<_g4_t_v170 *>(_g4_sf + 324u);
  _g4_t_v171 &v171 = *reinterpret_cast<_g4_t_v171 *>(_g4_sf + 328u);
  _g4_t_v172 &v172 = *reinterpret_cast<_g4_t_v172 *>(_g4_sf + 332u);

  if ( *(uint32_t *)(a1 + 16) != 0 )
  {
    v7 = (float)(*(float *)(a1 + 12) + *(float *)(a1 + 4)) * 0.5;
    v8 = (float)(*(float *)(a1 + 8) + *(float *)a1) * 0.5;
    v160 = v7 > (float)-(float)(a2[1] + a3);
    v165 = (float)(a3 - a2[1]) >= v7;
    v9 = v8 > (float)(*a2 - a3);
    v154 = (float)(*a2 + a3) >= v8;
    v10 = false;
    if ( v7 > (float)-(float)(a2[1] + a3) )
      v10 = v8 > (float)(*a2 - a3);
    if ( (float)(a3 - a2[1]) < v7 )
      v9 = false;
    v168[2] = v9;
    v11 = v154;
    v168[0] = v10;
    if ( !v160 )
      v11 = false;
    v12 = v154;
    v168[1] = v11;
    if ( !v165 )
      v12 = false;
    v161 = 0;
    v168[3] = v12;
    for ( i = v168; ; ++i )
    {
      LOBYTE(v13) = (uint8_t)(uintptr_t)(i);
      if ( *i != 0 )
        break;
LABEL_12:
      v161 += 36;
      if ( v161 == 144 )
        return (char)(uintptr_t)(v13);
    }
    v14 = *(uint32_t *)(a1 + 16) + v161;
    v142 = v14;
    if ( *(uint32_t *)(v14 + 16) == 0 )
    {
      v13 = *(uint8_t **)(v14 + 32);
      if ( (int)(uintptr_t)(v13) > 0 )
        LOBYTE(v13) = (uint8_t)(uintptr_t)(sub_6D6350)(v14, a2, a3, a4, a5, a6, a7);
      goto LABEL_12;
    }
    v15 = false;
    v16 = (float)(*(float *)(v14 + 12) + *(float *)(v14 + 4)) * 0.5;
    v17 = (float)(*(float *)(v14 + 8) + *(float *)v14) * 0.5;
    v166 = v16 > (float)-(float)(a2[1] + a3);
    v162 = (float)(a3 - a2[1]) >= v16;
    v18 = v17 > (float)(*a2 - a3);
    v19 = (float)(*a2 + a3) >= v17;
    if ( v16 > (float)-(float)(a2[1] + a3) )
      v15 = v17 > (float)(*a2 - a3);
    if ( (float)(a3 - a2[1]) < v16 )
      v18 = false;
    v169[2] = v18;
    v20 = false;
    if ( v166 )
      v20 = v19;
    if ( !v162 )
      v19 = false;
    v169[1] = v20;
    v169[3] = v19;
    v150 = v169;
    v13 = v169;
    v169[0] = v15;
    v167 = 0;
    if ( !v15 )
      goto LABEL_24;
    while ( 1 )
    {
      v21 = *(uint32_t *)(v142 + 16) + v167;
      v141 = v21;
      if ( *(uint32_t *)(v21 + 16) != 0 )
      {
        v22 = false;
        v23 = (float)(*(float *)(v21 + 12) + *(float *)(v21 + 4)) * 0.5;
        v24 = (float)(*(float *)(v21 + 8) + *(float *)v21) * 0.5;
        v163 = v23 > (float)-(float)(a2[1] + a3);
        v158 = (float)(a3 - a2[1]) >= v23;
        v25 = v24 > (float)(*a2 - a3);
        v26 = (float)(*a2 + a3) >= v24;
        if ( v23 > (float)-(float)(a2[1] + a3) )
          v22 = v24 > (float)(*a2 - a3);
        if ( (float)(a3 - a2[1]) < v23 )
          v25 = false;
        v170[2] = v25;
        v27 = false;
        if ( v163 )
          v27 = v26;
        if ( !v158 )
          v26 = false;
        v170[1] = v27;
        v170[3] = v26;
        v159 = v170;
        v13 = v170;
        v170[0] = v22;
        v164 = 0;
        if ( v22 )
          goto LABEL_38;
        while ( 1 )
        {
          ++v159;
          v164 += 36;
          if ( v164 == 144 )
            break;
          LOBYTE(v13) = (uint8_t)(uintptr_t)(v159);
          if ( *v159 != 0 )
          {
LABEL_38:
            v28 = *(uint32_t *)(v141 + 16) + v164;
            v140 = v28;
            if ( *(uint32_t *)(v28 + 16) != 0 )
            {
              v29 = false;
              v30 = (float)(*(float *)(v28 + 12) + *(float *)(v28 + 4)) * 0.5;
              v31 = (float)(*(float *)(v28 + 8) + *(float *)v28) * 0.5;
              v152 = v30 > (float)-(float)(a2[1] + a3);
              v155 = (float)(a3 - a2[1]) >= v30;
              v32 = v31 > (float)(*a2 - a3);
              v33 = (float)(*a2 + a3) >= v31;
              if ( v30 > (float)-(float)(a2[1] + a3) )
                v29 = v31 > (float)(*a2 - a3);
              if ( (float)(a3 - a2[1]) < v30 )
                v32 = false;
              v171[2] = v32;
              v34 = false;
              if ( v152 )
                v34 = v33;
              if ( !v155 )
                v33 = false;
              v171[1] = v34;
              v171[3] = v33;
              v153 = v171;
              v13 = v171;
              v171[0] = v29;
              v35 = 0;
              if ( v171[0] != 0 )
                goto LABEL_50;
LABEL_48:
              while ( 1 )
              {
                v35 += 36;
                ++v153;
                if ( v35 == 144 )
                  break;
                LOBYTE(v13) = (uint8_t)(uintptr_t)(v153);
                if ( *v153 == 0 )
                  continue;
LABEL_50:
                v36 = *(uint32_t *)(v140 + 16) + v35;
                v139 = v36;
                if ( *(uint32_t *)(v36 + 16) != 0 )
                {
                  v129 = v35;
                  v37 = *(float *)(v36 + 8) + *(float *)v36;
                  v38 = (float)(*(float *)(v36 + 12) + *(float *)(v36 + 4)) * 0.5;
                  v39 = false;
                  v40 = v37 * 0.5;
                  v147 = v38 > (float)-(float)(a2[1] + a3);
                  v143 = (float)(a3 - a2[1]) >= v38;
                  v41 = v40 > (float)(*a2 - a3);
                  v156 = (float)(*a2 + a3) >= v40;
                  if ( v38 > (float)-(float)(a2[1] + a3) )
                    v39 = v40 > (float)(*a2 - a3);
                  if ( (float)(a3 - a2[1]) < v38 )
                    v41 = false;
                  v172[2] = v41;
                  v172[0] = v39;
                  v42 = v156;
                  if ( !v147 )
                    v42 = false;
                  v43 = v156;
                  v172[1] = v42;
                  if ( !v143 )
                    v43 = false;
                  v157 = v172;
                  LOBYTE(v13) = 0;
                  v172[3] = v43;
                  v44 = 0;
                  while ( 1 )
                  {
                    if ( *v157 != 0 )
                    {
                      v45 = *(uint32_t *)(v139 + 16) + v44;
                      v148 = v45;
                      v136 = *(uint32_t *)(v45 + 16);
                      if ( v136 != 0 )
                      {
                        v46 = a2[1];
                        v47 = (float)(*(float *)(v45 + 12) + *(float *)(v45 + 4)) * 0.5;
                        v48 = a3 - v46;
                        v49 = -(float)(v46 + a3);
                        v126 = v47 > v49;
                        v50 = v48 < v47;
                        v51 = *a2 + a3;
                        v52 = *a2 - a3;
                        v53 = (float)(*(float *)(v45 + 8) + *(float *)v45) * 0.5;
                        v54 = v53 > v52;
                        LOBYTE(v13) = v51 >= v53;
                        if ( !v126 )
                          v54 = false;
                        v130 = v54;
                        v55 = v53 > v52;
                        if ( v50 )
                          v55 = false;
                        v144 = v55;
                        v56 = false;
                        if ( v126 )
                          v56 = v51 >= v53;
                        v127 = v56;
                        v57 = false;
                        if ( !v50 )
                          v57 = v51 >= v53;
                        v132 = v57;
                        if ( v130 )
                        {
                          LOBYTE(v13) = v136;
                          if ( *(uint32_t *)(v136 + 16) != 0 )
                          {
                            v76 = false;
                            v77 = (float)(*(float *)(v136 + 12) + *(float *)(v136 + 4)) * 0.5;
                            v78 = (float)(*(float *)v136 + *(float *)(v136 + 8)) * 0.5;
                            v79 = v78 > (float)(*a2 - a3);
                            if ( v77 > v49 )
                              v76 = v78 > (float)(*a2 - a3);
                            v123 = v76;
                            if ( v48 < v77 )
                              v79 = false;
                            v80 = v51 >= v78;
                            if ( v77 <= v49 )
                              v80 = false;
                            v89 = v80;
                            LOBYTE(v13) = v51 >= v78;
                            if ( v48 < v77 )
                              LOBYTE(v13) = 0;
                            v135 = (char)(uintptr_t)(v13);
                            if ( v123 )
                            {
                              v115 = v79;
                              v101 = v44;
                              v13 = (__typeof__(v13))(uintptr_t)(sub_70BDC0(*(uint32_t *)(v136 + 16), a2, COERCE_FLOAT(LODWORD(a3)), a4, a5, a6, a7));
                              v44 = v101;
                              v79 = v115;
                            }
                            if ( v89 )
                            {
                              v114 = v79;
                              v100 = v44;
                              v13 = (__typeof__(v13))(uintptr_t)(sub_70BDC0(*(uint32_t *)(v136 + 16) + 36, a2, COERCE_FLOAT(LODWORD(a3)), a4, a5, a6, a7));
                              v44 = v100;
                              v79 = v114;
                            }
                            if ( v79 )
                            {
                              v96 = v44;
                              v13 = (__typeof__(v13))(uintptr_t)(sub_70BDC0(*(uint32_t *)(v136 + 16) + 72, a2, COERCE_FLOAT(LODWORD(a3)), a4, a5, a6, a7));
                              v44 = v96;
                            }
                            if ( v135 != 0 )
                            {
                              v93 = v44;
                              v13 = (__typeof__(v13))(uintptr_t)(sub_70BDC0(*(uint32_t *)(v136 + 16) + 108, a2, COERCE_FLOAT(LODWORD(a3)), a4, a5, a6, a7));
                              v44 = v93;
                            }
                          }
                          else if ( *(int *)(v136 + 32) > 0 )
                          {
                            v108 = v44;
                            LOBYTE(v13) = (uint8_t)(uintptr_t)(sub_6D6350)(v136, a2, a3, a4, a5, a6, a7);
                            v44 = v108;
                          }
                        }
                        if ( v127 )
                        {
                          v70 = *(uint32_t *)(v148 + 16);
                          if ( *(uint32_t *)(v70 + 52) != 0 )
                          {
                            v71 = (float)(*(float *)(v70 + 48) + *(float *)(v70 + 40)) * 0.5;
                            v72 = (float)(*(float *)(v70 + 44) + *(float *)(v70 + 36)) * 0.5;
                            v73 = v72 > (float)(*a2 - a3);
                            if ( v71 <= (float)-(float)(a2[1] + a3) )
                              v73 = false;
                            v125 = v73;
                            v74 = v72 > (float)(*a2 - a3);
                            if ( (float)(a3 - a2[1]) < v71 )
                              v74 = false;
                            v138 = v74;
                            v75 = (float)(*a2 + a3) >= v72;
                            if ( v71 <= (float)-(float)(a2[1] + a3) )
                              v75 = false;
                            v122 = v75;
                            LOBYTE(v13) = (float)(*a2 + a3) >= v72;
                            if ( (float)(a3 - a2[1]) < v71 )
                              LOBYTE(v13) = 0;
                            v134 = (char)(uintptr_t)(v13);
                            if ( v125 )
                            {
                              v121 = *(uint32_t *)(v148 + 16);
                              v107 = v44;
                              v13 = (__typeof__(v13))(uintptr_t)(sub_70BDC0(*(uint32_t *)(v70 + 52), a2, COERCE_FLOAT(LODWORD(a3)), a4, a5, a6, a7));
                              v44 = v107;
                              v70 = v121;
                            }
                            if ( v122 )
                            {
                              v120 = v70;
                              v106 = v44;
                              v13 = (__typeof__(v13))(uintptr_t)(sub_70BDC0(*(uint32_t *)(v70 + 52) + 36, a2, COERCE_FLOAT(LODWORD(a3)), a4, a5, a6, a7));
                              v44 = v106;
                              v70 = v120;
                            }
                            if ( v138 )
                            {
                              v119 = v70;
                              v105 = v44;
                              v13 = (__typeof__(v13))(uintptr_t)(sub_70BDC0(*(uint32_t *)(v70 + 52) + 72, a2, COERCE_FLOAT(LODWORD(a3)), a4, a5, a6, a7));
                              v44 = v105;
                              v70 = v119;
                            }
                            if ( v134 != 0 )
                            {
                              v92 = v44;
                              v13 = (__typeof__(v13))(uintptr_t)(sub_70BDC0(*(uint32_t *)(v70 + 52) + 108, a2, COERCE_FLOAT(LODWORD(a3)), a4, a5, a6, a7));
                              v44 = v92;
                            }
                          }
                          else
                          {
                            v13 = *(uint8_t **)(v70 + 68);
                            if ( (int)(uintptr_t)(v13) > 0 )
                            {
                              v109 = v44;
                              LOBYTE(v13) = (uint8_t)(uintptr_t)(sub_6D6350)(v70 + 36, a2, a3, a4, a5, a6, a7);
                              v44 = v109;
                            }
                          }
                        }
                        if ( v144 )
                        {
                          v64 = *(uint32_t *)(v148 + 16);
                          if ( *(uint32_t *)(v64 + 88) != 0 )
                          {
                            v65 = (float)(*(float *)(v64 + 84) + *(float *)(v64 + 76)) * 0.5;
                            v66 = (float)(*(float *)(v64 + 80) + *(float *)(v64 + 72)) * 0.5;
                            v67 = v66 > (float)(*a2 - a3);
                            if ( v65 <= (float)-(float)(a2[1] + a3) )
                              v67 = false;
                            v128 = v67;
                            v68 = v66 > (float)(*a2 - a3);
                            if ( (float)(a3 - a2[1]) < v65 )
                              v68 = false;
                            v146 = v68;
                            v69 = (float)(*a2 + a3) >= v66;
                            if ( v65 <= (float)-(float)(a2[1] + a3) )
                              v69 = false;
                            v124 = v69;
                            LOBYTE(v13) = (float)(*a2 + a3) >= v66;
                            if ( (float)(a3 - a2[1]) < v65 )
                              LOBYTE(v13) = 0;
                            v137 = (char)(uintptr_t)(v13);
                            if ( v128 )
                            {
                              v113 = *(uint32_t *)(v148 + 16);
                              v99 = v44;
                              v13 = (__typeof__(v13))(uintptr_t)(sub_70BDC0(*(uint32_t *)(v64 + 88), a2, COERCE_FLOAT(LODWORD(a3)), a4, a5, a6, a7));
                              v44 = v99;
                              v64 = v113;
                            }
                            if ( v124 )
                            {
                              v112 = v64;
                              v98 = v44;
                              v13 = (__typeof__(v13))(uintptr_t)(sub_70BDC0(*(uint32_t *)(v64 + 88) + 36, a2, COERCE_FLOAT(LODWORD(a3)), a4, a5, a6, a7));
                              v44 = v98;
                              v64 = v112;
                            }
                            if ( v146 )
                            {
                              v111 = v64;
                              v97 = v44;
                              v13 = (__typeof__(v13))(uintptr_t)(sub_70BDC0(*(uint32_t *)(v64 + 88) + 72, a2, COERCE_FLOAT(LODWORD(a3)), a4, a5, a6, a7));
                              v44 = v97;
                              v64 = v111;
                            }
                            if ( v137 != 0 )
                            {
                              v91 = v44;
                              v13 = (__typeof__(v13))(uintptr_t)(sub_70BDC0(*(uint32_t *)(v64 + 88) + 108, a2, COERCE_FLOAT(LODWORD(a3)), a4, a5, a6, a7));
                              v44 = v91;
                            }
                          }
                          else
                          {
                            v13 = *(uint8_t **)(v64 + 104);
                            if ( (int)(uintptr_t)(v13) > 0 )
                            {
                              v110 = v44;
                              LOBYTE(v13) = (uint8_t)(uintptr_t)(sub_6D6350)(v64 + 72, a2, a3, a4, a5, a6, a7);
                              v44 = v110;
                            }
                          }
                        }
                        if ( !v132 )
                          goto LABEL_61;
                        v58 = *(uint32_t *)(v148 + 16);
                        if ( *(uint32_t *)(v58 + 124) != 0 )
                        {
                          v59 = (float)(*(float *)(v58 + 120) + *(float *)(v58 + 112)) * 0.5;
                          v60 = (float)(*(float *)(v58 + 116) + *(float *)(v58 + 108)) * 0.5;
                          v61 = v60 > (float)(*a2 - a3);
                          if ( v59 <= (float)-(float)(a2[1] + a3) )
                            v61 = false;
                          v133 = v61;
                          v62 = v60 > (float)(*a2 - a3);
                          if ( (float)(a3 - a2[1]) < v59 )
                            v62 = false;
                          v149 = v62;
                          v63 = (float)(*a2 + a3) >= v60;
                          if ( v59 <= (float)-(float)(a2[1] + a3) )
                            v63 = false;
                          v131 = v63;
                          LOBYTE(v13) = (float)(*a2 + a3) >= v60;
                          if ( (float)(a3 - a2[1]) < v59 )
                            LOBYTE(v13) = 0;
                          v145 = (char)(uintptr_t)(v13);
                          if ( v133 )
                          {
                            v117 = v58;
                            v103 = v44;
                            v13 = (__typeof__(v13))(uintptr_t)(sub_70BDC0(*(uint32_t *)(v58 + 124), a2, COERCE_FLOAT(LODWORD(a3)), a4, a5, a6, a7));
                            v44 = v103;
                            v58 = v117;
                          }
                          if ( v131 )
                          {
                            v116 = v58;
                            v102 = v44;
                            v13 = (__typeof__(v13))(uintptr_t)(sub_70BDC0(*(uint32_t *)(v58 + 124) + 36, a2, COERCE_FLOAT(LODWORD(a3)), a4, a5, a6, a7));
                            v44 = v102;
                            v58 = v116;
                          }
                          if ( v149 )
                          {
                            v118 = v58;
                            v104 = v44;
                            v13 = (__typeof__(v13))(uintptr_t)(sub_70BDC0(*(uint32_t *)(v58 + 124) + 72, a2, COERCE_FLOAT(LODWORD(a3)), a4, a5, a6, a7));
                            v44 = v104;
                            v58 = v118;
                          }
                          if ( v145 != 0 )
                          {
                            v90 = v44;
                            v13 = (__typeof__(v13))(uintptr_t)(sub_70BDC0(*(uint32_t *)(v58 + 124) + 108, a2, COERCE_FLOAT(LODWORD(a3)), a4, a5, a6, a7));
                            v44 = v90;
                          }
                          goto LABEL_61;
                        }
                        v13 = *(uint8_t **)(v58 + 140);
                        if ( (int)(uintptr_t)(v13) > 0 )
                        {
                          v83 = v58 + 108;
                          v88 = a7;
                          v87 = a6;
                          v86 = a5;
                          v85 = a4;
                          v81 = a3;
                          v82 = a2;
                          goto LABEL_156;
                        }
                      }
                      else
                      {
                        v13 = *(uint8_t **)(v45 + 32);
                        if ( (int)(uintptr_t)(v13) > 0 )
                        {
                          v88 = a7;
                          v87 = a6;
                          v86 = a5;
                          v85 = a4;
                          v81 = a3;
                          v82 = a2;
                          v83 = v148;
LABEL_156:
                          v95 = v44;
                          LOBYTE(v13) = (uint8_t)(uintptr_t)(sub_6D6350)(v83, v82, v81, v85, v86, v87, v88);
                          v44 = v95;
                        }
                      }
                    }
LABEL_61:
                    v44 += 36;
                    ++v157;
                    if ( v44 == 144 )
                    {
                      v35 = v129;
                      goto LABEL_48;
                    }
                  }
                }
                v13 = *(uint8_t **)(v36 + 32);
                if ( (int)(uintptr_t)(v13) > 0 )
                {
                  v94 = v35;
                  LOBYTE(v13) = (uint8_t)(uintptr_t)(sub_6D6350)(v36, a2, a3, a4, a5, a6, a7);
                  v35 = v94;
                }
              }
            }
            else
            {
              v13 = *(uint8_t **)(v28 + 32);
              if ( (int)(uintptr_t)(v13) > 0 )
                LOBYTE(v13) = (uint8_t)(uintptr_t)(sub_6D6350)(v28, a2, a3, a4, a5, a6, a7);
            }
          }
        }
      }
      else
      {
        v13 = *(uint8_t **)(v21 + 32);
        if ( (int)(uintptr_t)(v13) > 0 )
          LOBYTE(v13) = (uint8_t)(uintptr_t)(sub_6D6350)(v21, a2, a3, a4, a5, a6, a7);
      }
      do
      {
LABEL_24:
        ++v150;
        v167 += 36;
        if ( v167 == 144 )
          goto LABEL_12;
        LOBYTE(v13) = (uint8_t)(uintptr_t)(v150);
      }
      while ( *v150 == 0 );
    }
  }
  v13 = *(uint8_t **)(a1 + 32);
  if ( (int)(uintptr_t)(v13) > 0 )
    LOBYTE(v13) = (uint8_t)(uintptr_t)(sub_6D6350)(a1, a2, a3, a4, a5, a6, a7);
  return (char)(uintptr_t)(v13);
}

// ----------------------------------------------------------------------------
// Function: sub_70D580  (binary VA: 0x70d580)
// Original: sub_70D580
// ----------------------------------------------------------------------------
int * sub_70D580()
{
  int *result;

  if ( byte_20D12E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
  {
    sub_A3F880(&dword_20D1300);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
    __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
  }
  result = nullptr;
  if ( byte_20D1304 == 0 )
    return (int *)(&dword_20D1300);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_70D610  (binary VA: 0x70d610)
// Original: sub_70D610
// ----------------------------------------------------------------------------
int * sub_70D610()
{
  int *result;

  if ( byte_20D6120 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6120) != 0 )
  {
    sub_7BE4E0(&dword_20D6140);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6120);
    __cxa_atexit((void (*)(void *))sub_780640, &dword_20D6140, &unk_20D1280);
  }
  result = nullptr;
  if ( byte_20D6144 == 0 )
    return (int *)(&dword_20D6140);
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_vector3d_float_e112fa::M_insert_aux  (binary VA: 0x70d6a0)
// Original: std::vector<glitch::core::vector3d<float>>::_M_insert_aux
// ----------------------------------------------------------------------------
uint32_t * g4_std::vector_vector3d_float_e112fa::M_insert_aux(int a1, char *a2, int *a3)
{
  uint32_t *v3;
  int v4;
  uint32_t *result;
  int v6;
  int v7;
  uint32_t *v8;
  char *v9;
  int v10;
  unsigned int v11;
  unsigned int v12;
  int v13;
  int *v14;
  char *v15;
  char *v16;
  uint32_t *v17;
  char *v18;
  char *v19;
  uint32_t *v20;
  int v21;
  int v22;
  int v23;
  int v24;
  unsigned int v25;
  int v26;

  v3 = *(uint32_t **)(a1 + 4);
  if ( v3 != *(uint32_t **)(a1 + 8) )
  {
    v4 = 0;
    if ( v3 != nullptr )
    {
      *v3 = *(v3 - 3);
      v3[1] = *(v3 - 2);
      v3[2] = *(v3 - 1);
      v4 = *(uint32_t *)(a1 + 4);
    }
    *(uint32_t *)(a1 + 4) = v4 + 12;
    result = (uint32_t *)(v4 - 12);
    v6 = *a3;
    v7 = -1431655765 * ((v4 - 12 - (int)(uintptr_t)(a2)) >> 2);
    v22 = a3[1];
    v24 = a3[2];
    if ( v7 > 0 )
    {
      v8 = (uint32_t *)(v4 - 24);
      do
      {
        --v7;
        *result = *v8;
        result[1] = v8[1];
        result[2] = v8[2];
        v8 -= 3;
        result -= 3;
      }
      while ( v7 != 0 );
    }
    *(uint32_t *)a2 = v6;
    *((uint32_t *)a2 + 1) = v22;
    *((uint32_t *)a2 + 2) = v24;
    return result;
  }
  v9 = *(char **)a1;
  v10 = ((int32_t)((int)(uintptr_t)(v3) - *(uint32_t *)a1)) >> 2;
  v11 = -1431655765 * v10;
  if ( -1431655765 * v10 != 0 )
  {
    v12 = 1431655766 * v10;
    if ( v11 > 2 * v11 || v12 > 0x15555555 )
    {
      v26 = -4;
      v13 = -1431655765 * ((a2 - v9) >> 2);
    }
    else
    {
      v26 = 24 * v11;
      v13 = -1431655765 * ((a2 - v9) >> 2);
      if ( v12 == 0 )
      {
        v25 = 12;
        v23 = 0;
        goto LABEL_12;
      }
    }
  }
  else
  {
    v26 = 12;
    v13 = -1431655765 * ((a2 - v9) >> 2);
  }
  v21 = v13;
  v23 = opNew(v26);
  v25 = v23 + 12;
  v13 = v21;
LABEL_12:
  v14 = (int *)(v23 + 12 * v13);
  if ( v14 != nullptr )
  {
    *v14 = *a3;
    v14[1] = a3[1];
    v14[2] = a3[2];
  }
  v15 = *(char **)a1;
  if ( *(char **)a1 != a2 )
  {
    v16 = *(char **)a1;
    v17 = (uint32_t *)v23;
    do
    {
      if ( v17 != nullptr )
      {
        *v17 = *(uint32_t *)v16;
        v17[1] = *((uint32_t *)v16 + 1);
        v17[2] = *((uint32_t *)v16 + 2);
      }
      v16 += 12;
      v17 += 3;
    }
    while ( v16 != a2 );
    v25 = v23 + 4 * ((unsigned int)(a2 - (v15 + 12)) >> 2) + 24;
  }
  v18 = *(char **)(a1 + 4);
  if ( v18 != a2 )
  {
    v19 = a2;
    v20 = (uint32_t *)v25;
    do
    {
      if ( v20 != nullptr )
      {
        *v20 = *(uint32_t *)v19;
        v20[1] = *((uint32_t *)v19 + 1);
        v20[2] = *((uint32_t *)v19 + 2);
      }
      v19 += 12;
      v20 += 3;
    }
    while ( v18 != v19 );
    v25 += 4 * ((unsigned int)(v18 - (a2 + 12)) >> 2) + 12;
  }
  if ( *(uint32_t *)a1 != 0 )
    opDelete(*(void **)a1);
  *(uint32_t *)a1 = v23;
  *(uint32_t *)(a1 + 4) = v25;
  *(uint32_t *)(a1 + 8) = v26 + v23;
  return (uint32_t *)(v26 + v23);
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_unsigned_int_pair_unsign_e4a9de::M_erase  (binary VA: 0x70d900)
// Original: std::_Rb_tree<unsigned int,std::pair<unsigned int const,NavMeshData>,std::_Select1st<std::pair<unsigned int const,NavMeshData>>,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,NavMeshData>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_unsigned_int_pair_unsign_e4a9de::M_erase(int a1, uint32_t *a2)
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
                                      g4_std::Rb_tree_unsigned_int_pair_unsign_e4a9de::M_erase(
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

// ----------------------------------------------------------------------------
// Function: sub_70DAB0  (binary VA: 0x70dab0)
// Original: sub_70DAB0
// ----------------------------------------------------------------------------
uint32_t * sub_70DAB0(uint32_t *a1)
{
  uint32_t *v1;
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *jj;
  uint32_t *v9;
  uint32_t *kk;
  int v11;
  int mm;
  void *v13;
  void *v14;
  void *v15;
  void *v16;
  void *v17;
  void *v18;
  void *v19;
  void *v20;
  void *v21;
  void *v22;
  void *v23;
  void *v24;
  void *v25;
  void *v26;
  void *v27;
  void *v28;
  void *v29;
  void *v30;
  uint32_t *ii;
  uint32_t *n;
  uint32_t *i;
  uint32_t *j;
  uint32_t *k;
  uint32_t *m;

  v1 = (uint32_t *)a1[4];
  if ( v1 != nullptr )
  {
    for ( i = &v1[9 * *(v1 - 1)]; v1 != i; v1 = (uint32_t *)a1[4] )
    {
      i -= 9;
      v2 = (uint32_t *)i[4];
      if ( v2 != nullptr )
      {
        for ( j = &v2[9 * *(v2 - 1)]; v2 != j; v2 = (uint32_t *)i[4] )
        {
          j -= 9;
          v3 = (uint32_t *)j[4];
          if ( v3 != nullptr )
          {
            for ( k = &v3[9 * *(v3 - 1)]; v3 != k; v3 = (uint32_t *)j[4] )
            {
              k -= 9;
              v4 = (uint32_t *)k[4];
              if ( v4 != nullptr )
              {
                for ( m = &v4[9 * *(v4 - 1)]; v4 != m; v4 = (uint32_t *)k[4] )
                {
                  m -= 9;
                  v5 = (uint32_t *)m[4];
                  if ( v5 != nullptr )
                  {
                    for ( n = &v5[9 * *(v5 - 1)]; v5 != n; v5 = (uint32_t *)m[4] )
                    {
                      n -= 9;
                      v6 = (uint32_t *)n[4];
                      if ( v6 != nullptr )
                      {
                        for ( ii = &v6[9 * *(v6 - 1)]; v6 != ii; v6 = (uint32_t *)n[4] )
                        {
                          ii -= 9;
                          v7 = (uint32_t *)ii[4];
                          if ( v7 != nullptr )
                          {
                            for ( jj = &v7[9 * *(v7 - 1)]; v7 != jj; v7 = (uint32_t *)ii[4] )
                            {
                              jj -= 9;
                              v9 = (uint32_t *)jj[4];
                              if ( v9 != nullptr )
                              {
                                for ( kk = &v9[9 * *(v9 - 1)]; v9 != kk; v9 = (uint32_t *)jj[4] )
                                {
                                  kk -= 9;
                                  v11 = kk[4];
                                  if ( v11 != 0 )
                                  {
                                    for ( mm = v11 + 36 * *(uint32_t *)(v11 - 4); v11 != mm; v11 = kk[4] )
                                    {
                                      mm -= 36;
                                      sub_70DAB0(mm);
                                    }
                                    opDeleteArray((void *)(v11 - 4));
                                  }
                                  v13 = (void *)kk[5];
                                  kk[4] = 0;
                                  if ( v13 != nullptr )
                                    opDeleteArray(v13);
                                  v14 = (void *)kk[6];
                                  kk[5] = 0;
                                  if ( v14 != nullptr )
                                    opDeleteArray(v14);
                                  kk[6] = 0;
                                }
                                opDeleteArray(v9 - 1);
                              }
                              v15 = (void *)jj[5];
                              jj[4] = 0;
                              if ( v15 != nullptr )
                                opDeleteArray(v15);
                              v16 = (void *)jj[6];
                              jj[5] = 0;
                              if ( v16 != nullptr )
                                opDeleteArray(v16);
                              jj[6] = 0;
                            }
                            opDeleteArray(v7 - 1);
                          }
                          ii[4] = 0;
                          v17 = (void *)ii[5];
                          if ( v17 != nullptr )
                            opDeleteArray(v17);
                          ii[5] = 0;
                          v18 = (void *)ii[6];
                          if ( v18 != nullptr )
                            opDeleteArray(v18);
                          ii[6] = 0;
                        }
                        opDeleteArray(v6 - 1);
                      }
                      n[4] = 0;
                      v19 = (void *)n[5];
                      if ( v19 != nullptr )
                        opDeleteArray(v19);
                      n[5] = 0;
                      v20 = (void *)n[6];
                      if ( v20 != nullptr )
                        opDeleteArray(v20);
                      n[6] = 0;
                    }
                    opDeleteArray(v5 - 1);
                  }
                  m[4] = 0;
                  v21 = (void *)m[5];
                  if ( v21 != nullptr )
                    opDeleteArray(v21);
                  m[5] = 0;
                  v22 = (void *)m[6];
                  if ( v22 != nullptr )
                    opDeleteArray(v22);
                  m[6] = 0;
                }
                opDeleteArray(v4 - 1);
              }
              k[4] = 0;
              v23 = (void *)k[5];
              if ( v23 != nullptr )
                opDeleteArray(v23);
              k[5] = 0;
              v24 = (void *)k[6];
              if ( v24 != nullptr )
                opDeleteArray(v24);
              k[6] = 0;
            }
            opDeleteArray(v3 - 1);
          }
          j[4] = 0;
          v25 = (void *)j[5];
          if ( v25 != nullptr )
            opDeleteArray(v25);
          j[5] = 0;
          v26 = (void *)j[6];
          if ( v26 != nullptr )
            opDeleteArray(v26);
          j[6] = 0;
        }
        opDeleteArray(v2 - 1);
      }
      i[4] = 0;
      v27 = (void *)i[5];
      if ( v27 != nullptr )
        opDeleteArray(v27);
      i[5] = 0;
      v28 = (void *)i[6];
      if ( v28 != nullptr )
        opDeleteArray(v28);
      i[6] = 0;
    }
    opDeleteArray(v1 - 1);
  }
  a1[4] = 0;
  v29 = (void *)a1[5];
  if ( v29 != nullptr )
    opDeleteArray(v29);
  a1[5] = 0;
  v30 = (void *)a1[6];
  if ( v30 != nullptr )
    opDeleteArray(v30);
  a1[6] = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_70DF40  (binary VA: 0x70df40)
// Original: sub_70DF40
// ----------------------------------------------------------------------------
int sub_70DF40(int a1, int a2)
{
  uint32_t *v2;
  int v3;
  unsigned int v4;
  float v5; // xmm3_4
  float v6; // xmm5_4
  float v7; // xmm6_4
  float v8; // xmm7_4
  int v9;
  bool v10;
  int v11;
  char v12;
  char v13;
  float v14; // xmm7_4
  int result;
  float v16; // xmm4_4
  float v17; // xmm2_4
  float v18; // xmm7_4
  float v19; // xmm7_4
  float v20; // xmm7_4
  int v21;
  int i;
  void *v23;
  typedef unsigned int _g4_t_v24;
  typedef unsigned int _g4_t_v25;
  typedef unsigned int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef float _g4_t_v28;
  typedef float _g4_t_v29;
  typedef float _g4_t_v30;
  typedef float _g4_t_v31;
  typedef float _g4_t_v32;
  typedef float _g4_t_v33;
  typedef char _g4_t_v34;
  typedef float _g4_t_v35;
  typedef float _g4_t_v36;
  typedef float _g4_t_v37;
  typedef float _g4_t_v38;
  typedef float _g4_t_v39;
  typedef int *_g4_t_v40;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (0u + sizeof(_g4_t_v24)) > _g4_s0 ? (0u + sizeof(_g4_t_v24)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v25)) > _g4_s1 ? (0u + sizeof(_g4_t_v25)) : _g4_s1,
    _g4_s3 = (0u + sizeof(_g4_t_v26)) > _g4_s2 ? (0u + sizeof(_g4_t_v26)) : _g4_s2,
    _g4_s4 = (0u + sizeof(_g4_t_v27)) > _g4_s3 ? (0u + sizeof(_g4_t_v27)) : _g4_s3,
    _g4_s5 = (4u + sizeof(_g4_t_v28)) > _g4_s4 ? (4u + sizeof(_g4_t_v28)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v29)) > _g4_s5 ? (20u + sizeof(_g4_t_v29)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v30)) > _g4_s6 ? (44u + sizeof(_g4_t_v30)) : _g4_s6,
    _g4_s8 = (56u + sizeof(_g4_t_v31)) > _g4_s7 ? (56u + sizeof(_g4_t_v31)) : _g4_s7,
    _g4_s9 = (60u + sizeof(_g4_t_v32)) > _g4_s8 ? (60u + sizeof(_g4_t_v32)) : _g4_s8,
    _g4_s10 = (60u + sizeof(_g4_t_v33)) > _g4_s9 ? (60u + sizeof(_g4_t_v33)) : _g4_s9,
    _g4_s11 = (64u + sizeof(_g4_t_v34)) > _g4_s10 ? (64u + sizeof(_g4_t_v34)) : _g4_s10,
    _g4_s12 = (64u + sizeof(_g4_t_v35)) > _g4_s11 ? (64u + sizeof(_g4_t_v35)) : _g4_s11,
    _g4_s13 = (68u + sizeof(_g4_t_v36)) > _g4_s12 ? (68u + sizeof(_g4_t_v36)) : _g4_s12,
    _g4_s14 = (72u + sizeof(_g4_t_v37)) > _g4_s13 ? (72u + sizeof(_g4_t_v37)) : _g4_s13,
    _g4_s15 = (76u + sizeof(_g4_t_v38)) > _g4_s14 ? (76u + sizeof(_g4_t_v38)) : _g4_s14,
    _g4_s16 = (80u + sizeof(_g4_t_v39)) > _g4_s15 ? (80u + sizeof(_g4_t_v39)) : _g4_s15,
    _g4_s17 = (92u + sizeof(_g4_t_v40)) > _g4_s16 ? (92u + sizeof(_g4_t_v40)) : _g4_s16
  };
  alignas(16) uint8_t _g4_sf[_g4_s17];
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 0u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 0u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 0u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 0u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 4u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 20u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 44u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 56u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 60u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 60u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 64u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 64u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 68u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 72u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 76u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 80u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 92u);

  v40 = &a1;
  v2 = (uint32_t *)a1;
  v3 = a2;
  if ( *(uint32_t *)(a1 + 16) != 0 )
  {
    v29 = (float)(*(float *)(a1 + 8) + *(float *)a1) * 0.5;
    v28 = (float)(*(float *)(a1 + 12) + *(float *)(a1 + 4)) * 0.5;
    (*(void (**)(float *, int))(*(uint32_t *)a2 + 28))(&v36, (int)(uintptr_t)((uint32_t *)a2));
    v4 = 0;
    v5 = v37;
    v6 = v39;
    v7 = -v37;
    v8 = -v39;
    v37 = -v37;
    v39 = -v39;
    if ( v29 > v36 )
      v9 = 2 * (v28 <= v7);
    else
      v9 = 2 * (v28 <= v7) + 1;
    v10 = v28 <= v8;
    if ( v29 <= v38 )
      v11 = 2 * v10 + 1;
    else
      v11 = 2 * v10;
    if ( v9 == v11 )
    {
      return sub_70DF40(v2[4] + 36 * v9, v3);
    }
    else
    {
      v12 = v11 ^ v9;
      if ( (v12 & 2) != 0 && ((v35 = -(float)((float)(v5 - v6) * -19999998.0)) <= -0.000001f || v35 >= 0.000001f) )
      {
        v18 = 1.0 / v35;
        v34 = 0;
        v30 = v18;
        v19 = (float)-(float)((float)(v28 + v5) * -19999998.0) * v18;
        v31 = 0.0;
        if ( v19 >= 0.0 && v19 <= 1.0 )
        {
          v31 = 0.0;
          v20 = (float)((float)((float)(v28 + v5) * (float)(v38 - v36))
                      - (float)((float)(-9999999.0 - v36) * (float)(v5 - v6)))
              * v30;
          if ( v20 >= 0.0 && v20 <= 1.0 )
          {
            v34 = 1;
            v31 = -9999999.0 - (float)(v20 * -19999998.0);
          }
        }
      }
      else
      {
        v34 = 0;
        v31 = 0.0;
      }
      v13 = 0;
      v14 = 0.0;
      if ( (v12 & 1) != 0 )
      {
        v32 = (float)(v38 - v36) * -19999998.0;
        if ( v32 <= -0.000001f || (v14 = 0.0, v32 >= 0.000001f) )
        {
          v13 = 0;
          v33 = 1.0 / v32;
          v16 = (float)(v33 * -19999998.0) * (float)(v29 - v36);
          v14 = 0.0;
          if ( v16 >= 0.0 && v16 <= 1.0 )
          {
            v17 = (float)((float)((float)(v5 - 9999999.0) * (float)(v38 - v36))
                        - (float)((float)(v5 - v6) * (float)(v29 - v36)))
                * v33;
            if ( v17 >= 0.0 && v17 <= 1.0 )
            {
              v13 = 1;
              v14 = -9999999.0 - (float)(v17 * -19999998.0);
            }
          }
        }
      }
      if ( v34 != 0 )
      {
        if ( v29 <= v31 )
          v4 = 16777472;
        else
          v4 = 65537;
      }
      if ( v13 != 0 )
      {
        if ( v28 <= v14 )
          v4 = (uint16_t)v4 | 0x1010000;
        else
          LOWORD(v4) = 257;
      }
      if ( (uint8_t)v4 != 0 )
      {
        v26 = v4;
        sub_70DF40(v2[4], v3);
        v4 = v26;
      }
      if ( BYTE1(v4) != 0 )
      {
        v25 = v4;
        sub_70DF40(v2[4] + 36, v3);
        v4 = v25;
      }
      if ( BYTE2(v4) != 0 )
      {
        v24 = v4;
        sub_70DF40(v2[4] + 72, v3);
        v4 = v24;
      }
      result = HIBYTE(v4);
      if ( result != 0 )
        return sub_70DF40(v2[4] + 108, v3);
    }
  }
  else
  {
    result = sub_4EBC30(4 * *(uint32_t *)(a1 + 32) + 4, 1);
    v21 = v2[8];
    if ( v21 > 0 )
    {
      for ( i = 0; i < v21; ++i )
      {
        *(uint32_t *)(result + 4 * i) = *(uint32_t *)(v2[6] + 4 * i);
        v21 = v2[8];
      }
    }
    *(uint32_t *)(result + 4 * v21) = v3;
    v23 = (void *)v2[6];
    if ( v23 != nullptr )
    {
      v27 = result;
      opDeleteArray(v23);
      result = v27;
    }
    v2[6] = result;
    ++v2[8];
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_70E400  (binary VA: 0x70e400)
// Original: sub_70E400
// ----------------------------------------------------------------------------
void sub_70E400(int a1, int a2, int a3)
{
  float v4; // xmm2_4
  int v5;
  int v6;
  int v7;
  int v8;
  float v9; // xmm4_4
  int v10;
  int v11;
  int i;
  void *v13;
  uint32_t *v14;
  int v15;
  int v16;
  float v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  float v31;
  float v32;
  float v33;
  int v34;
  int v35;
  float v36;

  while ( 1 )
  {
    v32 = (float)(*(float *)(a1 + 8) + *(float *)a1) * 0.5;
    v31 = (float)(*(float *)(a1 + 12) + *(float *)(a1 + 4)) * 0.5;
    v36 = *(float *)G4_VCALL<int>(a2, 8);
    v4 = -*(float *)(G4_VCALL<int>(a2, 8) + 4);
    v5 = *(uint32_t *)(a1 + 16);
    if ( v5 == 0 )
      break;
    ++a3;
    if ( v32 <= v36 )
    {
      v7 = 108;
      if ( v31 > v4 )
        v7 = 36;
      a1 = v5 + v7;
    }
    else
    {
      v6 = 72;
      if ( v31 > v4 )
        v6 = 0;
      a1 = v5 + v6;
    }
  }
  v8 = *(uint32_t *)(a1 + 28);
  if ( v8 <= 0 )
    goto LABEL_14;
  v35 = 0;
  while ( 1 )
  {
    v33 = *(float *)(*(int (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 20) + 4 * v35) + 8))(*(uint32_t *)(*(uint32_t *)(a1 + 20) + 4 * v35));
    v9 = *(float *)((*(int (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 20) + 4 * v35) + 8))(*(uint32_t *)(*(uint32_t *)(a1 + 20) + 4 * v35))
                  + 4);
    if ( v33 != v36 || (float)-v9 != v4 )
      break;
    ++v35;
    v8 = *(uint32_t *)(a1 + 28);
    if ( v8 <= v35 )
      goto LABEL_14;
  }
  if ( a3 > 7 )
  {
    v8 = *(uint32_t *)(a1 + 28);
LABEL_14:
    v10 = sub_4EBC30(4 * v8 + 4, 1);
    v11 = *(uint32_t *)(a1 + 28);
    if ( v11 > 0 )
    {
      for ( i = 0; i < v11; ++i )
      {
        *(uint32_t *)(v10 + 4 * i) = *(uint32_t *)(*(uint32_t *)(a1 + 20) + 4 * i);
        v11 = *(uint32_t *)(a1 + 28);
      }
    }
    *(uint32_t *)(v10 + 4 * v11) = a2;
    v13 = *(void **)(a1 + 20);
    if ( v13 != nullptr )
    {
      v34 = v10;
      opDeleteArray(v13);
      v10 = v34;
    }
    *(uint32_t *)(a1 + 20) = v10;
    ++*(uint32_t *)(a1 + 28);
    return;
  }
  v14 = (uint32_t *)sub_4EBC30(0x94u, 1);
  *v14 = 4;
  v14[1] = 0;
  v14[2] = 0;
  v14[3] = 0;
  v14[4] = 0;
  v14[5] = 0;
  v14[6] = 0;
  v14[7] = 0;
  v14[8] = 0;
  v14[9] = 0;
  v14[10] = 0;
  v14[11] = 0;
  v14[12] = 0;
  v14[13] = 0;
  v14[14] = 0;
  v14[15] = 0;
  v14[16] = 0;
  v14[17] = 0;
  v14[18] = 0;
  v14[19] = 0;
  v14[20] = 0;
  v14[21] = 0;
  v14[22] = 0;
  v14[23] = 0;
  v14[24] = 0;
  v14[25] = 0;
  v14[26] = 0;
  v14[27] = 0;
  v14[28] = 0;
  v14[29] = 0;
  v14[30] = 0;
  v14[31] = 0;
  v14[32] = 0;
  v14[33] = 0;
  v14[34] = 0;
  v14[35] = 0;
  v14[36] = 0;
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(v14 + 1);
  v14[1] = *(uint32_t *)a1;
  v14[2] = *(uint32_t *)(a1 + 4);
  v15 = *(uint32_t *)(a1 + 16);
  *(float *)(v15 + 8) = v32;
  *(float *)(v15 + 12) = v31;
  v16 = *(uint32_t *)(a1 + 16);
  v17 = *(float *)a1;
  *(float *)(v16 + 76) = v31;
  *(float *)(v16 + 72) = v17;
  v18 = *(uint32_t *)(a1 + 16);
  v19 = *(uint32_t *)(a1 + 12);
  *(float *)(v18 + 80) = v32;
  *(uint32_t *)(v18 + 84) = v19;
  v20 = *(uint32_t *)(a1 + 16);
  v21 = *(uint32_t *)(a1 + 4);
  *(float *)(v20 + 36) = v32;
  *(uint32_t *)(v20 + 40) = v21;
  v22 = *(uint32_t *)(a1 + 16);
  v23 = *(uint32_t *)(a1 + 8);
  *(float *)(v22 + 48) = v31;
  *(uint32_t *)(v22 + 44) = v23;
  v24 = *(uint32_t *)(a1 + 16);
  *(float *)(v24 + 108) = v32;
  *(float *)(v24 + 112) = v31;
  v25 = *(uint32_t *)(a1 + 16);
  *(uint32_t *)(v25 + 116) = *(uint32_t *)(a1 + 8);
  *(uint32_t *)(v25 + 120) = *(uint32_t *)(a1 + 12);
  sub_70E400(a1, a2, a3);
  if ( *(int *)(a1 + 28) > 0 )
  {
    v26 = 0;
    do
    {
      v29 = *(uint32_t *)(*(uint32_t *)(a1 + 20) + 4 * v26++);
      sub_70E400(a1, v29, a3);
    }
    while ( (int32_t)*(uint32_t *)(a1 + 28) > v26 );
  }
  if ( *(uint32_t *)(a1 + 20) != 0 )
    opDeleteArray(*(void **)(a1 + 20));
  v27 = *(uint32_t *)(a1 + 32);
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  if ( v27 > 0 )
  {
    v28 = 0;
    do
    {
      v30 = *(uint32_t *)(*(uint32_t *)(a1 + 24) + 4 * v28++);
      sub_70DF40(a1, v30);
    }
    while ( (int32_t)*(uint32_t *)(a1 + 32) > v28 );
  }
  if ( *(uint32_t *)(a1 + 24) != 0 )
    opDeleteArray(*(void **)(a1 + 24));
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 32) = 0;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_NavMeshPathFindingNode_d304ec::M_insert_aux  (binary VA: 0x70e830)
// Original: std::vector<NavMeshPathFindingNode *>::_M_insert_aux
// ----------------------------------------------------------------------------
void g4_std::vector_NavMeshPathFindingNode_d304ec::M_insert_aux(int a1, char *src, int *a3)
{
  uint32_t *v3;
  int v4;
  int v5;
  int v6;
  uint8_t *v7;
  unsigned int v8;
  unsigned int v9;
  int v10;
  char *dest;
  char *v12;
  int v13;
  int v14;
  char *v15;
  int v16;
  int v17;
  char *v18;
  int v19;
  char *v20;
  char *v21;
  char *v22;
  int v23;
  char *v24;
  int v25;

  v3 = *(uint32_t **)(a1 + 4);
  if ( v3 != *(uint32_t **)(a1 + 8) )
  {
    v4 = 0;
    if ( v3 != nullptr )
    {
      *v3 = *(v3 - 1);
      v4 = *(uint32_t *)(a1 + 4);
    }
    *(uint32_t *)(a1 + 4) = v4 + 4;
    v5 = (v4 - 4 - (int)(uintptr_t)(src)) >> 2;
    v6 = *a3;
    if ( v5 != 0 )
      memmove((void *)(v4 - 4 * v5), src, 4 * v5);
    *(uint32_t *)src = v6;
    return;
  }
  v7 = *(uint8_t **)a1;
  v8 = ((int32_t)((int)(uintptr_t)(v3) - *(uint32_t *)a1)) >> 2;
  if ( v8 != 0 )
  {
    v9 = 2 * v8;
    if ( v8 > 2 * v8 || v9 > 0x3FFFFFFF )
    {
      v25 = -4;
      v10 = (src - (char *)(v7)) >> 2;
    }
    else
    {
      v25 = 8 * v8;
      v19 = src - (char *)(v7);
      dest = nullptr;
      v10 = v19 >> 2;
      if ( v9 == 0 )
        goto LABEL_11;
    }
  }
  else
  {
    v25 = 4;
    v10 = (src - (char *)(v7)) >> 2;
  }
  v23 = v10;
  dest = (char *)opNew(v25);
  v10 = v23;
LABEL_11:
  v12 = &dest[4 * v10];
  if ( v12 != nullptr )
    *(uint32_t *)v12 = *a3;
  v13 = 0;
  v14 = (int)(uintptr_t)(&src[-*(uint32_t *)a1]) >> 2;
  if ( v14 != 0 )
  {
    v13 = 4 * v14;
    v21 = dest;
    memmove(dest, *(const void **)a1, 4 * v14);
    dest = v21;
  }
  v15 = &dest[v13 + 4];
  v16 = 0;
  v17 = ((int32_t)(*(uint32_t *)(a1 + 4) - (int)(uintptr_t)(src))) >> 2;
  if ( v17 != 0 )
  {
    v16 = 4 * v17;
    v22 = dest;
    v24 = v15;
    memmove(v15, src, 4 * v17);
    v15 = v24;
    dest = v22;
  }
  v18 = &v15[v16];
  if ( *(uint32_t *)a1 != 0 )
  {
    v20 = dest;
    opDelete(*(void **)a1);
    dest = v20;
  }
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(dest);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v18);
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&dest[v25]);
}

// ----------------------------------------------------------------------------
// Function: g4_std::multiset_NavMeshPathFindingNode_P_80d1db::insert  (binary VA: 0x70e9f0)
// Original: std::multiset<NavMeshPathFindingNode *,PathFindingNodeLt<NavMeshPathFindingNode *>,std::allocator<NavMeshPathFindingNode *>>::insert
// ----------------------------------------------------------------------------
int * g4_std::multiset_NavMeshPathFindingNode_P_80d1db::insert(int *a1, uint32_t *a2, int a3)
{
  uint32_t *v3;
  uint32_t *v4;
  float v5; // xmm1_4
  uint32_t *v6;
  float v7; // xmm0_4
  bool v8;
  int v9;
  char v10;
  char v12;
  int v13;

  v3 = (uint32_t *)a2[2];
  v4 = a2 + 1;
  if ( v3 == nullptr )
  {
    v3 = a2 + 1;
    v8 = true;
    goto LABEL_9;
  }
  v5 = *(float *)(*(uint32_t *)a3 + 8);
  while ( 1 )
  {
    v7 = *(float *)(v3[4] + 8);
    if ( v7 <= v5 )
      break;
    v6 = (uint32_t *)v3[2];
    if ( v6 == nullptr )
      goto LABEL_7;
LABEL_4:
    v3 = v6;
  }
  v6 = (uint32_t *)v3[3];
  if ( v6 != nullptr )
    goto LABEL_4;
LABEL_7:
  v8 = true;
  if ( v4 != v3 )
    v8 = v7 > v5;
LABEL_9:
  v12 = v8;
  v9 = opNew(0x14u);
  v10 = v12;
  if ( v9 != -16 )
    *(uint32_t *)(v9 + 16) = *(uint32_t *)a3;
  v13 = v9;
  sub_1904970(v10, v9, v3, v4);
  ++a2[5];
  *a1 = v13;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_erase  (binary VA: 0x70eac0)
// Original: std::_Rb_tree<NavMeshPathFindingNode *,NavMeshPathFindingNode *,std::_Identity<NavMeshPathFindingNode *>,PathFindingNodeLt<NavMeshPathFindingNode *>,std::allocator<NavMeshPathFindingNode *>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_erase(int a1, uint32_t *a2)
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
                                      g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_erase(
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

// ----------------------------------------------------------------------------
// Function: sub_70EC70  (binary VA: 0x70ec70)
// Original: sub_70EC70
// ----------------------------------------------------------------------------
void sub_70EC70(int a1)
{
  reinterpret_cast<PathFinding<NavMeshPathFindingNode *> *>(static_cast<uintptr_t>(a1))->PathFinding<NavMeshPathFindingNode *>::~PathFinding();
}

// ----------------------------------------------------------------------------
// Function: sub_70ED00  (binary VA: 0x70ed00)
// Original: sub_70ED00
// ----------------------------------------------------------------------------
bool sub_70ED00(int a1, int a2, float *a3, char **a4, uint32_t *a5, char a6, int a7, int a8, int a9)
{
  return (bool)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_70ed00)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9);
}

// ----------------------------------------------------------------------------
// Function: sub_70F340  (binary VA: 0x70f340)
// Original: sub_70F340
// ----------------------------------------------------------------------------
void sub_70F340(void *a1)
{
  reinterpret_cast<PathFinding<NavMeshPathFindingNode *> *>(a1)->PathFinding<NavMeshPathFindingNode *>::~PathFinding();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_70F3D0  (binary VA: 0x70f3d0)
// Original: sub_70F3D0
// ----------------------------------------------------------------------------
uint32_t * sub_70F3D0(uint32_t *a1)
{
  uint32_t *v1;
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *jj;
  uint32_t *v9;
  uint32_t *kk;
  int v11;
  int mm;
  void *v13;
  void *v14;
  void *v15;
  void *v16;
  void *v17;
  void *v18;
  void *v19;
  void *v20;
  void *v21;
  void *v22;
  void *v23;
  void *v24;
  void *v25;
  void *v26;
  void *v27;
  void *v28;
  void *v29;
  void *v30;
  uint32_t *ii;
  uint32_t *n;
  uint32_t *i;
  uint32_t *j;
  uint32_t *k;
  uint32_t *m;

  v1 = (uint32_t *)a1[4];
  if ( v1 != nullptr )
  {
    for ( i = &v1[9 * *(v1 - 1)]; v1 != i; v1 = (uint32_t *)a1[4] )
    {
      i -= 9;
      v2 = (uint32_t *)i[4];
      if ( v2 != nullptr )
      {
        for ( j = &v2[9 * *(v2 - 1)]; v2 != j; v2 = (uint32_t *)i[4] )
        {
          j -= 9;
          v3 = (uint32_t *)j[4];
          if ( v3 != nullptr )
          {
            for ( k = &v3[9 * *(v3 - 1)]; v3 != k; v3 = (uint32_t *)j[4] )
            {
              k -= 9;
              v4 = (uint32_t *)k[4];
              if ( v4 != nullptr )
              {
                for ( m = &v4[9 * *(v4 - 1)]; v4 != m; v4 = (uint32_t *)k[4] )
                {
                  m -= 9;
                  v5 = (uint32_t *)m[4];
                  if ( v5 != nullptr )
                  {
                    for ( n = &v5[9 * *(v5 - 1)]; v5 != n; v5 = (uint32_t *)m[4] )
                    {
                      n -= 9;
                      v6 = (uint32_t *)n[4];
                      if ( v6 != nullptr )
                      {
                        for ( ii = &v6[9 * *(v6 - 1)]; v6 != ii; v6 = (uint32_t *)n[4] )
                        {
                          ii -= 9;
                          v7 = (uint32_t *)ii[4];
                          if ( v7 != nullptr )
                          {
                            for ( jj = &v7[9 * *(v7 - 1)]; v7 != jj; v7 = (uint32_t *)ii[4] )
                            {
                              jj -= 9;
                              v9 = (uint32_t *)jj[4];
                              if ( v9 != nullptr )
                              {
                                for ( kk = &v9[9 * *(v9 - 1)]; v9 != kk; v9 = (uint32_t *)jj[4] )
                                {
                                  kk -= 9;
                                  v11 = kk[4];
                                  if ( v11 != 0 )
                                  {
                                    for ( mm = v11 + 36 * *(uint32_t *)(v11 - 4); v11 != mm; v11 = kk[4] )
                                    {
                                      mm -= 36;
                                      sub_70F3D0(mm);
                                    }
                                    opDeleteArray((void *)(v11 - 4));
                                  }
                                  v13 = (void *)kk[5];
                                  kk[4] = 0;
                                  if ( v13 != nullptr )
                                    opDeleteArray(v13);
                                  v14 = (void *)kk[6];
                                  kk[5] = 0;
                                  if ( v14 != nullptr )
                                    opDeleteArray(v14);
                                  kk[6] = 0;
                                }
                                opDeleteArray(v9 - 1);
                              }
                              v15 = (void *)jj[5];
                              jj[4] = 0;
                              if ( v15 != nullptr )
                                opDeleteArray(v15);
                              v16 = (void *)jj[6];
                              jj[5] = 0;
                              if ( v16 != nullptr )
                                opDeleteArray(v16);
                              jj[6] = 0;
                            }
                            opDeleteArray(v7 - 1);
                          }
                          ii[4] = 0;
                          v17 = (void *)ii[5];
                          if ( v17 != nullptr )
                            opDeleteArray(v17);
                          ii[5] = 0;
                          v18 = (void *)ii[6];
                          if ( v18 != nullptr )
                            opDeleteArray(v18);
                          ii[6] = 0;
                        }
                        opDeleteArray(v6 - 1);
                      }
                      n[4] = 0;
                      v19 = (void *)n[5];
                      if ( v19 != nullptr )
                        opDeleteArray(v19);
                      n[5] = 0;
                      v20 = (void *)n[6];
                      if ( v20 != nullptr )
                        opDeleteArray(v20);
                      n[6] = 0;
                    }
                    opDeleteArray(v5 - 1);
                  }
                  m[4] = 0;
                  v21 = (void *)m[5];
                  if ( v21 != nullptr )
                    opDeleteArray(v21);
                  m[5] = 0;
                  v22 = (void *)m[6];
                  if ( v22 != nullptr )
                    opDeleteArray(v22);
                  m[6] = 0;
                }
                opDeleteArray(v4 - 1);
              }
              k[4] = 0;
              v23 = (void *)k[5];
              if ( v23 != nullptr )
                opDeleteArray(v23);
              k[5] = 0;
              v24 = (void *)k[6];
              if ( v24 != nullptr )
                opDeleteArray(v24);
              k[6] = 0;
            }
            opDeleteArray(v3 - 1);
          }
          j[4] = 0;
          v25 = (void *)j[5];
          if ( v25 != nullptr )
            opDeleteArray(v25);
          j[5] = 0;
          v26 = (void *)j[6];
          if ( v26 != nullptr )
            opDeleteArray(v26);
          j[6] = 0;
        }
        opDeleteArray(v2 - 1);
      }
      i[4] = 0;
      v27 = (void *)i[5];
      if ( v27 != nullptr )
        opDeleteArray(v27);
      i[5] = 0;
      v28 = (void *)i[6];
      if ( v28 != nullptr )
        opDeleteArray(v28);
      i[6] = 0;
    }
    opDeleteArray(v1 - 1);
  }
  a1[4] = 0;
  v29 = (void *)a1[5];
  if ( v29 != nullptr )
    opDeleteArray(v29);
  a1[5] = 0;
  v30 = (void *)a1[6];
  if ( v30 != nullptr )
    opDeleteArray(v30);
  a1[6] = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_WaypointPathFindingEdge_623657::M_insert_aux  (binary VA: 0x70f860)
// Original: std::vector<WaypointPathFindingEdge *>::_M_insert_aux
// ----------------------------------------------------------------------------
void g4_std::vector_WaypointPathFindingEdge_623657::M_insert_aux(int a1, char *src, int *a3)
{
  uint32_t *v3;
  int v4;
  int v5;
  int v6;
  uint8_t *v7;
  unsigned int v8;
  unsigned int v9;
  int v10;
  char *dest;
  char *v12;
  int v13;
  int v14;
  char *v15;
  int v16;
  int v17;
  char *v18;
  int v19;
  char *v20;
  char *v21;
  char *v22;
  int v23;
  char *v24;
  int v25;

  v3 = *(uint32_t **)(a1 + 4);
  if ( v3 != *(uint32_t **)(a1 + 8) )
  {
    v4 = 0;
    if ( v3 != nullptr )
    {
      *v3 = *(v3 - 1);
      v4 = *(uint32_t *)(a1 + 4);
    }
    *(uint32_t *)(a1 + 4) = v4 + 4;
    v5 = (v4 - 4 - (int)(uintptr_t)(src)) >> 2;
    v6 = *a3;
    if ( v5 != 0 )
      memmove((void *)(v4 - 4 * v5), src, 4 * v5);
    *(uint32_t *)src = v6;
    return;
  }
  v7 = *(uint8_t **)a1;
  v8 = ((int32_t)((int)(uintptr_t)(v3) - *(uint32_t *)a1)) >> 2;
  if ( v8 != 0 )
  {
    v9 = 2 * v8;
    if ( v8 > 2 * v8 || v9 > 0x3FFFFFFF )
    {
      v25 = -4;
      v10 = (src - (char *)(v7)) >> 2;
    }
    else
    {
      v25 = 8 * v8;
      v19 = src - (char *)(v7);
      dest = nullptr;
      v10 = v19 >> 2;
      if ( v9 == 0 )
        goto LABEL_11;
    }
  }
  else
  {
    v25 = 4;
    v10 = (src - (char *)(v7)) >> 2;
  }
  v23 = v10;
  dest = (char *)opNew(v25);
  v10 = v23;
LABEL_11:
  v12 = &dest[4 * v10];
  if ( v12 != nullptr )
    *(uint32_t *)v12 = *a3;
  v13 = 0;
  v14 = (int)(uintptr_t)(&src[-*(uint32_t *)a1]) >> 2;
  if ( v14 != 0 )
  {
    v13 = 4 * v14;
    v21 = dest;
    memmove(dest, *(const void **)a1, 4 * v14);
    dest = v21;
  }
  v15 = &dest[v13 + 4];
  v16 = 0;
  v17 = ((int32_t)(*(uint32_t *)(a1 + 4) - (int)(uintptr_t)(src))) >> 2;
  if ( v17 != 0 )
  {
    v16 = 4 * v17;
    v22 = dest;
    v24 = v15;
    memmove(v15, src, 4 * v17);
    v15 = v24;
    dest = v22;
  }
  v18 = &v15[v16];
  if ( *(uint32_t *)a1 != 0 )
  {
    v20 = dest;
    opDelete(*(void **)a1);
    dest = v20;
  }
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(dest);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v18);
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&dest[v25]);
}

// ----------------------------------------------------------------------------
// Function: g4_std::multiset_WaypointPathFindingEdge_f73efd::insert  (binary VA: 0x70fa20)
// Original: std::multiset<WaypointPathFindingEdge *,PathFindingNodeLt<WaypointPathFindingEdge *>,std::allocator<WaypointPathFindingEdge *>>::insert
// ----------------------------------------------------------------------------
int * g4_std::multiset_WaypointPathFindingEdge_f73efd::insert(int *a1, uint32_t *a2, int a3)
{
  uint32_t *v3;
  uint32_t *v4;
  float v5; // xmm1_4
  uint32_t *v6;
  float v7; // xmm0_4
  bool v8;
  int v9;
  char v10;
  char v12;
  int v13;

  v3 = (uint32_t *)a2[2];
  v4 = a2 + 1;
  if ( v3 == nullptr )
  {
    v3 = a2 + 1;
    v8 = true;
    goto LABEL_9;
  }
  v5 = *(float *)(*(uint32_t *)a3 + 8);
  while ( 1 )
  {
    v7 = *(float *)(v3[4] + 8);
    if ( v7 <= v5 )
      break;
    v6 = (uint32_t *)v3[2];
    if ( v6 == nullptr )
      goto LABEL_7;
LABEL_4:
    v3 = v6;
  }
  v6 = (uint32_t *)v3[3];
  if ( v6 != nullptr )
    goto LABEL_4;
LABEL_7:
  v8 = true;
  if ( v4 != v3 )
    v8 = v7 > v5;
LABEL_9:
  v12 = v8;
  v9 = opNew(0x14u);
  v10 = v12;
  if ( v9 != -16 )
    *(uint32_t *)(v9 + 16) = *(uint32_t *)a3;
  v13 = v9;
  sub_1904970(v10, v9, v3, v4);
  ++a2[5];
  *a1 = v13;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_WaypointPathFindingNeigh_d3f749::M_insert_aux  (binary VA: 0x70faf0)
// Original: std::vector<WaypointPathFindingNeighbor>::_M_insert_aux
// ----------------------------------------------------------------------------
uint32_t * g4_std::vector_WaypointPathFindingNeigh_d3f749::M_insert_aux(void **a1, char *a2, int *a3)
{
  void **v3;
  char *v4;
  char *v5;
  int v6;
  char *v7;
  int v8;
  int v9;
  char *v10;
  char *v11;
  int v12;
  char *v14;
  unsigned int v15;
  unsigned int v16;
  int v17;
  int v18;
  uint32_t *v19;
  int v20;
  char *v21;
  uint32_t *v22;
  int v23;
  char *v24;
  char *v25;
  uint32_t *v26;
  void **v27;
  int v28;
  int v29;
  uint32_t *v30;
  unsigned int v31;
  uint8_t *v32;
  int v33;

  v3 = a1;
  v4 = (char *)a1[1];
  if ( v4 != a1[2] )
  {
    v5 = nullptr;
    if ( v4 != nullptr )
    {
      v6 = *((uint32_t *)v4 - 1);
      *(uint32_t *)v4 = *((uint32_t *)v4 - 2);
      *((uint32_t *)v4 + 1) = v6;
      v5 = (char *)a1[1];
    }
    a1[1] = v5 + 8;
    v7 = v5 - 8;
    v29 = *a3;
    v8 = a3[1];
    v9 = (v5 - 8 - a2) >> 3;
    if ( v9 > 0 )
    {
      v10 = &v5[-8 * v9];
      v11 = &v7[-8 * v9];
      do
      {
        v12 = *(uint32_t *)&v11[8 * v9 - 8];
        *(uint32_t *)&v10[8 * v9 - 4] = *(uint32_t *)&v11[8 * v9 - 4];
        *(uint32_t *)&v10[8 * v9-- - 8] = v12;
      }
      while ( v9 != 0 );
    }
    *(uint32_t *)a2 = v29;
    *((uint32_t *)a2 + 1) = v8;
    return (uint32_t *)v29;
  }
  v14 = (char *)*a1;
  v15 = (v4 - (char *)((uint8_t *)*a1)) >> 3;
  if ( v15 != 0 )
  {
    v16 = 2 * v15;
    if ( v15 > 2 * v15 || v16 > 0x1FFFFFFF )
    {
      v33 = -2;
      v17 = (a2 - v14) >> 3;
    }
    else
    {
      v17 = (a2 - v14) >> 3;
      v33 = 4 * v15;
      if ( v16 == 0 )
      {
        v31 = 8;
        v30 = nullptr;
        goto LABEL_13;
      }
    }
    v18 = opNew(v33 * 4);
  }
  else
  {
    v33 = 2;
    v17 = (a2 - v14) >> 3;
    v18 = opNew(8u);
  }
  v30 = (uint32_t *)v18;
  v31 = v18 + 8;
LABEL_13:
  v19 = &v30[2 * v17];
  if ( v19 != nullptr )
  {
    v20 = *a3;
    v19[1] = a3[1];
    *v19 = v20;
  }
  if ( *a1 != a2 )
  {
    v21 = (char *)*a1;
    v32 = (uint8_t *)(*a1);
    v22 = v30;
    do
    {
      if ( v22 != nullptr )
      {
        v23 = *(uint32_t *)v21;
        v22[1] = *((uint32_t *)v21 + 1);
        *v22 = v23;
      }
      v21 += 8;
      v22 += 2;
    }
    while ( v21 != a2 );
    v3 = a1;
    v31 = (unsigned int)(uintptr_t)(&v30[2 * ((unsigned int)(a2 - (char *)((v32 + 8))) >> 3) + 4]);
  }
  v24 = (char *)v3[1];
  if ( v24 != a2 )
  {
    v25 = a2;
    v26 = (uint32_t *)v31;
    v27 = v3;
    do
    {
      if ( v26 != nullptr )
      {
        v28 = *(uint32_t *)v25;
        v26[1] = *((uint32_t *)v25 + 1);
        *v26 = v28;
      }
      v25 += 8;
      v26 += 2;
    }
    while ( v24 != v25 );
    v3 = v27;
    v31 += 8 * ((unsigned int)(v24 - (a2 + 8)) >> 3) + 8;
  }
  if ( *v3 != nullptr )
    opDelete(*v3);
  *v3 = v30;
  v3[1] = (void *)v31;
  v3[2] = &v30[v33];
  return &v30[v33];
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_AwardedEventInfo_239e39::M_insert_aux  (binary VA: 0x70fd00)
// Original: std::vector<AwardedEventInfo>::_M_insert_aux
// ----------------------------------------------------------------------------
uint32_t * g4_std::vector_AwardedEventInfo_239e39::M_insert_aux(int *a1, int a2, int a3)
{
  int *v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int i;
  int v11;
  int v13;
  int v14;
  unsigned int v15;
  unsigned int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  void (***v22)(size_t);
  int v23;
  int v24;
  void (***v25)(size_t);
  void (**v26)(size_t);
  typedef size_t _g4_t_v27;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef int *_g4_t_v32;
  typedef uint32_t _g4_t_v33[91];
  enum : size_t {
    _g4_s0 = 480u,
    _g4_s1 = (0u + sizeof(_g4_t_v27)) > _g4_s0 ? (0u + sizeof(_g4_t_v27)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v28)) > _g4_s1 ? (28u + sizeof(_g4_t_v28)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v29)) > _g4_s2 ? (32u + sizeof(_g4_t_v29)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v30)) > _g4_s3 ? (36u + sizeof(_g4_t_v30)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v31)) > _g4_s4 ? (40u + sizeof(_g4_t_v31)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v32)) > _g4_s5 ? (44u + sizeof(_g4_t_v32)) : _g4_s5,
    _g4_s7 = (48u + sizeof(_g4_t_v33)) > _g4_s6 ? (48u + sizeof(_g4_t_v33)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 0u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 28u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 32u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 36u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 40u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 44u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 48u);

  v3 = a1;
  v4 = a2;
  v5 = a1[1];
  if ( v5 != a1[2] )
  {
    v6 = 0;
    if ( v5 != 0 )
    {
      sub_70AFE0(a1[1], v5 - 336);
      v6 = a1[1];
    }
    a1[1] = v6 + 336;
    sub_70AFE0((int)(uintptr_t)(v33), a3);
    v7 = a1[1];
    v8 = 1022611261 * ((v7 - 672 - a2) >> 4);
    if ( v8 > 0 )
    {
      v9 = v7 - 336;
      for ( i = v8; i != 0; --i )
      {
        v11 = v9 - 672;
        v9 -= 336;
        sub_59F340(v9, v11);
      }
      v4 = a2;
    }
    sub_59F340(v4, (int)(uintptr_t)(v33));
    return sub_54EF20(v33);
  }
  v13 = *a1;
  v14 = (v5 - *a1) >> 4;
  v15 = 1022611261 * v14;
  if ( 1022611261 * v14 != 0 )
  {
    v16 = 2045222522 * v14;
    if ( v15 > 2 * v15 || v16 > (unsigned int)(uintptr_t)(sub_C30C30) )
    {
      v31 = -256;
      v17 = 1022611261 * ((a2 - v13) >> 4);
    }
    else
    {
      v31 = 672 * v15;
      v17 = 1022611261 * ((a2 - v13) >> 4);
      if ( v16 == 0 )
      {
        v30 = 336;
        v29 = 0;
        goto LABEL_13;
      }
    }
  }
  else
  {
    v31 = 336;
    v17 = 1022611261 * ((a2 - v13) >> 4);
  }
  v28 = v17;
  v29 = opNew(v31);
  v30 = v29 + 336;
  v17 = v28;
LABEL_13:
  v18 = v29 + 336 * v17;
  if ( v18 != 0 )
    sub_70AFE0(v18, a3);
  v19 = *a1;
  if ( *a1 != a2 )
  {
    v20 = v29;
    do
    {
      if ( v20 != 0 )
        sub_70AFE0(v20, v19);
      v19 += 336;
      v20 += 336;
    }
    while ( v19 != a2 );
    v21 = v20;
    v3 = a1;
    v30 = v21 + 336;
  }
  v22 = (void (***)(size_t))v3[1];
  if ( v22 != (void (***)(size_t))a2 )
  {
    v32 = v3;
    v23 = v3[1];
    v24 = v30;
    do
    {
      if ( v24 != 0 )
        sub_70AFE0(v24, v4);
      v4 += 336;
      v24 += 336;
    }
    while ( v23 != v4 );
    v3 = v32;
    v30 = v24;
    v22 = (void (***)(size_t))v32[1];
  }
  v25 = (void (***)(size_t))*v3;
  if ( (void (***)(size_t))*v3 != v22 )
  {
    do
    {
      v26 = *v25;
      v27 = (size_t)v25;
      v25 += 84;
      (*v26)(v27);
    }
    while ( v22 != v25 );
    v25 = (void (***)(size_t))*v3;
  }
  if ( v25 != nullptr )
    opDelete(v25);
  *v3 = v29;
  v3[1] = v30;
  v3[2] = v31 + v29;
  return (uint32_t *)(v31 + v29);
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_unsigned_int_const_pair_770406::M_erase  (binary VA: 0x70ff70)
// Original: std::_Rb_tree<unsigned int const,std::pair<unsigned int const,CountdownTime::State>,std::_Select1st<std::pair<unsigned int const,CountdownTime::State>>,std::less<unsigned int const>,std::allocator<std::pair<unsigned int const,CountdownTime::State>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_unsigned_int_const_pair_770406::M_erase(int a1, uint32_t *a2)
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
                                      g4_std::Rb_tree_unsigned_int_const_pair_770406::M_erase(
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



// ============================================================================
// Address:   0x710120 (size: 74 bytes)
// Symbol:    sub_710120
// Demangled: Persistence::BlockHashMap::~BlockHashMap() [D1]
// ============================================================================
int (**sub_710120(int a1))(int)
{
  reinterpret_cast<Persistence::BlockHashMap *>(static_cast<uintptr_t>(a1))->Persistence::BlockHashMap::~BlockHashMap();
  return nullptr;
}
// ----------------------------------------------------------------------------
// Function: sub_710170  (binary VA: 0x710170)
// Original: Persistence::BlockHashMap::~BlockHashMap() [D0]
// ----------------------------------------------------------------------------
void sub_710170(uint32_t **a1)
{
  reinterpret_cast<Persistence::BlockHashMap *>(a1)->Persistence::BlockHashMap::~BlockHashMap();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_unsigned_int_pair_unsign_e4a9de::M_insert  (binary VA: 0x7101d0)
// Original: std::_Rb_tree<unsigned int,std::pair<unsigned int const,NavMeshData>,std::_Select1st<std::pair<unsigned int const,NavMeshData>>,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,NavMeshData>>>::_M_insert_
// ----------------------------------------------------------------------------
uint32_t * g4_std::Rb_tree_unsigned_int_pair_unsign_e4a9de::M_insert(uint32_t *a1, int a2, int a3, int a4, uint32_t *a5)
{
  bool v5;
  uint32_t *v6;
  char v7;
  char v9;
  uint32_t *v10;

  v5 = true;
  if ( a3 == 0 && a4 != a2 + 4 )
    v5 = *a5 < *(uint32_t *)(a4 + 16);
  v9 = v5;
  v6 = (uint32_t *)opNew(0x1Cu);
  v7 = v9;
  if ( v6 != (uint32_t *)-16 )
  {
    v6[4] = *a5;
    v6[5] = a5[1];
    v6[6] = a5[2];
  }
  v10 = v6;
  sub_1904970(v7, v6, a4, a2 + 4);
  ++*(uint32_t *)(a2 + 20);
  *a1 = (uint32_t)(uintptr_t)(v10);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_unsigned_int_pair_unsign_e4a9de::M_insert_unique  (binary VA: 0x7102a0)
// Original: std::_Rb_tree<unsigned int,std::pair<unsigned int const,NavMeshData>,std::_Select1st<std::pair<unsigned int const,NavMeshData>>,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,NavMeshData>>>::_M_insert_unique
// ----------------------------------------------------------------------------
int g4_std::Rb_tree_unsigned_int_pair_unsign_e4a9de::M_insert_unique(int a1, uint32_t *a2, unsigned int *a3)
{
  uint32_t *v3;
  unsigned int v4;
  uint32_t *v5;
  char v6; // bp
  uint32_t *v7;
  uint32_t *v9;
  uint32_t *v10;
  int v11;
  uint32_t *v12;
  char v13;
  uint32_t v14[8];

  v3 = (uint32_t *)a2[2];
  v12 = a2 + 1;
  if ( v3 == nullptr )
  {
    v3 = a2 + 1;
    goto LABEL_12;
  }
  v4 = *a3;
  while ( v3[4] > v4 )
  {
    v5 = (uint32_t *)v3[2];
    v6 = 1;
    if ( v5 == nullptr )
      goto LABEL_7;
LABEL_4:
    v3 = v5;
  }
  v5 = (uint32_t *)v3[3];
  v6 = 0;
  if ( v5 != nullptr )
    goto LABEL_4;
LABEL_7:
  v7 = v3;
  if ( v6 == 0 )
  {
    if ( v3[4] >= v4 )
      goto LABEL_9;
LABEL_14:
    v13 = 1;
    if ( v3 != v12 )
      v13 = v3[4] > v4;
    v9 = (uint32_t *)opNew(0x1Cu);
    v10 = v9;
    if ( v9 != (uint32_t *)-16 )
    {
      v9[4] = *a3;
      v9[5] = a3[1];
      v9[6] = a3[2];
    }
    sub_1904970(v13, v9, v3, v12);
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v10);
    *(uint8_t *)(a1 + 4) = 1;
    ++a2[5];
    return a1;
  }
LABEL_12:
  if ( v3 == (uint32_t *)a2[3] )
  {
    g4_std::Rb_tree_unsigned_int_pair_unsign_e4a9de::M_insert(
      v14,
      (int)(uintptr_t)(a2),
      0,
      (int)(uintptr_t)(v3),
      a3);
    v11 = v14[0];
    *(uint8_t *)(a1 + 4) = 1;
    *(uint32_t *)a1 = v11;
  }
  else
  {
    v7 = (uint32_t *)sub_19048F0(v3);
    v4 = *a3;
    if ( v7[4] < *a3 )
      goto LABEL_14;
LABEL_9:
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v7);
    *(uint8_t *)(a1 + 4) = 0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_unsigned_int_pair_unsign_e4a9de::M_insert_unique  (binary VA: 0x710400)
// Original: std::_Rb_tree<unsigned int,std::pair<unsigned int const,NavMeshData>,std::_Select1st<std::pair<unsigned int const,NavMeshData>>,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,NavMeshData>>>::_M_insert_unique_
// ----------------------------------------------------------------------------
int * g4_std::Rb_tree_unsigned_int_pair_unsign_e4a9de::M_insert_unique(int *a1, uint32_t *a2, int a3, unsigned int *a4)
{
  unsigned int *v4;
  int v5;
  int v6;
  uint32_t *v7;
  uint32_t *v9;
  uint32_t *v10;
  uint32_t *v11;
  char v12;
  uint32_t *v13;
  int v14;
  uint32_t *v15;
  union { unsigned int v16; uint32_t *v17; unsigned int v18; };
  int v19;
  alignas(8) int v20[5];

  v4 = a4;
  if ( a2 + 1 == (uint32_t *)a3 )
  {
    if ( a2[5] != 0 )
    {
      v11 = (uint32_t *)a2[4];
      if ( v11[4] < *a4 )
      {
        v7 = (uint32_t *)opNew(0x1Cu);
        if ( v7 != (uint32_t *)-16 )
        {
          v7[4] = *a4;
          v7[5] = a4[1];
          v7[6] = a4[2];
        }
        v15 = a2 + 1;
        v14 = (int)(uintptr_t)(v11);
        v13 = v7;
        v12 = a2 + 1 == v11;
        goto LABEL_9;
      }
    }
    goto LABEL_20;
  }
  if ( *a4 < *(uint32_t *)(a3 + 16) )
  {
    v5 = a2[3];
    if ( v5 == a3 )
    {
      g4_std::Rb_tree_unsigned_int_pair_unsign_e4a9de::M_insert(
        (uint32_t *)(a1),
        (int)(uintptr_t)(a2),
        v5,
        v5,
        a4);
      return a1;
    }
    v16 = *a4;
    v6 = sub_1904940(a3);
    v4 = a4;
    if ( v16 > *(uint32_t *)(v6 + 16) )
    {
      if ( *(uint32_t *)(v6 + 12) != 0 )
      {
        v7 = (uint32_t *)opNew(0x1Cu);
        if ( v7 != (uint32_t *)-16 )
        {
          v7[4] = *a4;
          v7[5] = a4[1];
          v7[6] = a4[2];
        }
        v14 = a3;
        v15 = a2 + 1;
        v13 = v7;
        v12 = 1;
LABEL_9:
        v17 = v7;
        sub_1904970(v12, v13, v14, v15);
        ++a2[5];
        *a1 = (int)(uintptr_t)(v17);
        return a1;
      }
LABEL_22:
      g4_std::Rb_tree_unsigned_int_pair_unsign_e4a9de::M_insert(
        (uint32_t *)(a1),
        (int)(uintptr_t)(a2),
        0,
        v6,
        v4);
      return a1;
    }
    goto LABEL_20;
  }
  if ( *a4 <= *(uint32_t *)(a3 + 16) )
  {
    *a1 = a3;
    return a1;
  }
  v6 = a2[4];
  if ( v6 == a3 )
    goto LABEL_22;
  v18 = *a4;
  v19 = sub_19048E0(a3);
  v4 = a4;
  if ( v18 >= *(uint32_t *)(v19 + 16) )
  {
LABEL_20:
    g4_std::Rb_tree_unsigned_int_pair_unsign_e4a9de::M_insert_unique(
      (int)(uintptr_t)(v20),
      a2,
      v4);
    *a1 = v20[0];
    return a1;
  }
  if ( *(uint32_t *)(a3 + 12) != 0 )
  {
    v9 = (uint32_t *)opNew(0x1Cu);
    v10 = v9;
    if ( v9 != (uint32_t *)-16 )
    {
      v9[4] = *a4;
      v9[5] = a4[1];
      v9[6] = a4[2];
    }
    sub_1904970(1, v9, v19, a2 + 1);
    ++a2[5];
    *a1 = (int)(uintptr_t)(v10);
  }
  else
  {
    g4_std::Rb_tree_unsigned_int_pair_unsign_e4a9de::M_insert(
      (uint32_t *)(a1),
      (int)(uintptr_t)(a2),
      0,
      a3,
      a4);
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_copy  (binary VA: 0x710680)
// Original: std::_Rb_tree<NavMeshPathFindingNode *,NavMeshPathFindingNode *,std::_Identity<NavMeshPathFindingNode *>,PathFindingNodeLt<NavMeshPathFindingNode *>,std::allocator<NavMeshPathFindingNode *>>::_M_copy
// ----------------------------------------------------------------------------
uint32_t * g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_copy(int a1, uint32_t *a2, int a3)
{
  uint32_t *v3;
  int *v4;
  uint32_t *v5;
  int v6;
  int v7;
  int *v8;
  uint32_t *v9;
  uint32_t *v10;
  int v11;
  int v12;
  uint32_t *v13;
  int v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  int v18;
  int *v19;
  uint32_t *v20;
  uint32_t *v21;
  int v22;
  int v23;
  uint32_t *v24;
  int v25;
  uint32_t *v26;
  uint32_t *v27;
  uint32_t *v28;
  int v29;
  uint32_t *i;
  int v31;
  uint32_t *v32;
  uint32_t *v33;
  uint32_t *v34;
  int v35;
  int *v36;
  uint32_t *v37;
  uint32_t *v38;
  int v39;
  int v40;
  uint32_t *v41;
  int v42;
  uint32_t *v43;
  uint32_t *v44;
  uint32_t *v45;
  int v46;
  int *v47;
  uint32_t *v48;
  uint32_t *v49;
  int v50;
  int v51;
  uint32_t *v52;
  int v53;
  uint32_t *v54;
  uint32_t *v55;
  uint32_t *v56;
  int v57;
  int *v58;
  uint32_t *v59;
  uint32_t *v60;
  int v61;
  int v62;
  uint32_t *v64;
  uint32_t *v65;
  uint32_t *v66;
  uint32_t *v67;
  uint32_t *v68;
  uint32_t *v69;
  uint32_t *v70;
  uint32_t *v71;
  uint32_t *v72;
  uint32_t *v73;
  uint32_t *v74;
  uint32_t *v75;
  uint32_t *v76;
  uint32_t *v77;
  uint32_t *v78;
  uint32_t *v79;
  uint32_t *v80;
  uint32_t *v81;
  int *v82;
  uint32_t *v83;
  int *v84;
  uint32_t *v85;
  uint32_t *v86;

  v85 = (uint32_t *)opNew(0x14u);
  if ( v85 != (uint32_t *)-16 )
    v85[4] = a2[4];
  *v85 = *a2;
  v85[3] = 0;
  v85[2] = 0;
  v85[1] = a3;
  v69 = (uint32_t *)a2[3];
  if ( v69 != nullptr )
  {
    v65 = (uint32_t *)opNew(0x14u);
    if ( v65 != (uint32_t *)-16 )
      v65[4] = v69[4];
    *v65 = *v69;
    v65[3] = 0;
    v65[2] = 0;
    v65[1] = (uint32_t)(uintptr_t)(v85);
    v3 = v69;
    v4 = (int *)v69[3];
    if ( v4 != nullptr )
    {
      v5 = (uint32_t *)opNew(0x14u);
      if ( v5 != (uint32_t *)-16 )
        v5[4] = v4[4];
      v6 = *v4;
      v5[2] = 0;
      *v5 = v6;
      v5[3] = 0;
      v5[1] = (uint32_t)(uintptr_t)(v65);
      v7 = v4[3];
      if ( v7 != 0 )
        v5[3] = (uint32_t)(uintptr_t)(g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_copy(
                  a1,
                  (uint32_t *)(uintptr_t)(v7),
                  v5));
      v8 = (int *)v4[2];
      v9 = v5;
      if ( v8 != nullptr )
      {
        while ( 1 )
        {
          v64 = v9;
          v10 = (uint32_t *)opNew(0x14u);
          if ( v10 != (uint32_t *)-16 )
            v10[4] = v8[4];
          v11 = *v8;
          v10[2] = 0;
          *v10 = v11;
          v10[3] = 0;
          v64[2] = (uint32_t)(uintptr_t)(v10);
          v10[1] = (uint32_t)(uintptr_t)(v64);
          v12 = v8[3];
          if ( v12 != 0 )
            v10[3] = (uint32_t)(uintptr_t)(g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_copy(
                       a1,
                       (uint32_t *)(uintptr_t)(v12),
                       v10));
          v8 = (int *)v8[2];
          if ( v8 == nullptr )
            break;
          v9 = v10;
        }
      }
      v3 = v69;
      v65[3] = (uint32_t)(uintptr_t)(v5);
    }
    v13 = v65;
    v77 = (uint32_t *)v3[2];
    if ( v77 != nullptr )
    {
      while ( 1 )
      {
        v70 = (uint32_t *)opNew(0x14u);
        if ( v70 != (uint32_t *)-16 )
          v70[4] = v77[4];
        v14 = *v77;
        v70[3] = 0;
        *v70 = v14;
        v70[2] = 0;
        v13[2] = (uint32_t)(uintptr_t)(v70);
        v70[1] = (uint32_t)(uintptr_t)(v13);
        v15 = v77;
        v16 = (uint32_t *)v77[3];
        if ( v16 != nullptr )
        {
          v17 = (uint32_t *)opNew(0x14u);
          v74 = v17;
          if ( v17 != (uint32_t *)-16 )
            v17[4] = v16[4];
          *v17 = *v16;
          v17[2] = 0;
          v17[3] = 0;
          v17[1] = (uint32_t)(uintptr_t)(v70);
          v18 = v16[3];
          if ( v18 != 0 )
            v74[3] = (uint32_t)(uintptr_t)(g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_copy(
                       a1,
                       (uint32_t *)(uintptr_t)(v18),
                       v74));
          v19 = (int *)v16[2];
          v20 = v74;
          if ( v19 != nullptr )
          {
            while ( 1 )
            {
              v21 = (uint32_t *)opNew(0x14u);
              if ( v21 != (uint32_t *)-16 )
                v21[4] = v19[4];
              v22 = *v19;
              v21[2] = 0;
              *v21 = v22;
              v21[3] = 0;
              v20[2] = (uint32_t)(uintptr_t)(v21);
              v21[1] = (uint32_t)(uintptr_t)(v20);
              v23 = v19[3];
              if ( v23 != 0 )
                v21[3] = (uint32_t)(uintptr_t)(g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_copy(
                           a1,
                           (uint32_t *)(uintptr_t)(v23),
                           v21));
              v19 = (int *)v19[2];
              if ( v19 == nullptr )
                break;
              v20 = v21;
            }
          }
          v70[3] = (uint32_t)(uintptr_t)(v74);
          v15 = v77;
        }
        v77 = (uint32_t *)v15[2];
        if ( v77 == nullptr )
          break;
        v13 = v70;
      }
    }
    v85[3] = (uint32_t)(uintptr_t)(v65);
  }
  v24 = v85;
  v84 = (int *)a2[2];
  if ( v84 != nullptr )
  {
    while ( 1 )
    {
      v83 = (uint32_t *)opNew(0x14u);
      if ( v83 != (uint32_t *)-16 )
        v83[4] = v84[4];
      v25 = *v84;
      v83[3] = 0;
      *v83 = v25;
      v83[2] = 0;
      v24[2] = (uint32_t)(uintptr_t)(v83);
      v83[1] = (uint32_t)(uintptr_t)(v24);
      v80 = (uint32_t *)v84[3];
      if ( v80 != nullptr )
      {
        v86 = (uint32_t *)opNew(0x14u);
        if ( v86 != (uint32_t *)-16 )
          v86[4] = v80[4];
        *v86 = *v80;
        v86[3] = 0;
        v86[2] = 0;
        v86[1] = (uint32_t)(uintptr_t)(v83);
        v26 = v80;
        v27 = (uint32_t *)v80[3];
        if ( v27 != nullptr )
        {
          v28 = (uint32_t *)opNew(0x14u);
          v78 = v28;
          if ( v28 != (uint32_t *)-16 )
            v28[4] = v27[4];
          *v28 = *v27;
          v28[2] = 0;
          v28[3] = 0;
          v28[1] = (uint32_t)(uintptr_t)(v86);
          v29 = v27[3];
          if ( v29 != 0 )
            v78[3] = (uint32_t)(uintptr_t)(g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_copy(
                       a1,
                       (uint32_t *)(uintptr_t)(v29),
                       v78));
          v75 = (uint32_t *)v27[2];
          if ( v75 != nullptr )
          {
            for ( i = v78; ; i = v66 )
            {
              v66 = (uint32_t *)opNew(0x14u);
              if ( v66 != (uint32_t *)-16 )
                v66[4] = v75[4];
              v31 = *v75;
              v66[3] = 0;
              *v66 = v31;
              v66[2] = 0;
              i[2] = (uint32_t)(uintptr_t)(v66);
              v66[1] = (uint32_t)(uintptr_t)(i);
              v32 = v75;
              v33 = (uint32_t *)v75[3];
              if ( v33 != nullptr )
              {
                v34 = (uint32_t *)opNew(0x14u);
                v71 = v34;
                if ( v34 != (uint32_t *)-16 )
                  v34[4] = v33[4];
                *v34 = *v33;
                v34[2] = 0;
                v34[3] = 0;
                v34[1] = (uint32_t)(uintptr_t)(v66);
                v35 = v33[3];
                if ( v35 != 0 )
                  v71[3] = (uint32_t)(uintptr_t)(g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_copy(
                             a1,
                             (uint32_t *)(uintptr_t)(v35),
                             v71));
                v36 = (int *)v33[2];
                v37 = v71;
                if ( v36 != nullptr )
                {
                  while ( 1 )
                  {
                    v38 = (uint32_t *)opNew(0x14u);
                    if ( v38 != (uint32_t *)-16 )
                      v38[4] = v36[4];
                    v39 = *v36;
                    v38[2] = 0;
                    *v38 = v39;
                    v38[3] = 0;
                    v37[2] = (uint32_t)(uintptr_t)(v38);
                    v38[1] = (uint32_t)(uintptr_t)(v37);
                    v40 = v36[3];
                    if ( v40 != 0 )
                      v38[3] = (uint32_t)(uintptr_t)(g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_copy(
                                 a1,
                                 (uint32_t *)(uintptr_t)(v40),
                                 v38));
                    v36 = (int *)v36[2];
                    if ( v36 == nullptr )
                      break;
                    v37 = v38;
                  }
                }
                v66[3] = (uint32_t)(uintptr_t)(v71);
                v32 = v75;
              }
              v75 = (uint32_t *)v32[2];
              if ( v75 == nullptr )
                break;
            }
          }
          v86[3] = (uint32_t)(uintptr_t)(v78);
          v26 = v80;
        }
        v41 = v86;
        v82 = (int *)v26[2];
        if ( v82 != nullptr )
        {
          while ( 1 )
          {
            v79 = (uint32_t *)opNew(0x14u);
            if ( v79 != (uint32_t *)-16 )
              v79[4] = v82[4];
            v42 = *v82;
            v79[3] = 0;
            *v79 = v42;
            v79[2] = 0;
            v41[2] = (uint32_t)(uintptr_t)(v79);
            v79[1] = (uint32_t)(uintptr_t)(v41);
            v72 = (uint32_t *)v82[3];
            if ( v72 != nullptr )
            {
              v81 = (uint32_t *)opNew(0x14u);
              if ( v81 != (uint32_t *)-16 )
                v81[4] = v72[4];
              *v81 = *v72;
              v81[3] = 0;
              v81[2] = 0;
              v81[1] = (uint32_t)(uintptr_t)(v79);
              v43 = v72;
              v44 = (uint32_t *)v72[3];
              if ( v44 != nullptr )
              {
                v45 = (uint32_t *)opNew(0x14u);
                v67 = v45;
                if ( v45 != (uint32_t *)-16 )
                  v45[4] = v44[4];
                *v45 = *v44;
                v45[2] = 0;
                v45[3] = 0;
                v45[1] = (uint32_t)(uintptr_t)(v81);
                v46 = v44[3];
                if ( v46 != 0 )
                  v67[3] = (uint32_t)(uintptr_t)(g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_copy(
                             a1,
                             (uint32_t *)(uintptr_t)(v46),
                             v67));
                v47 = (int *)v44[2];
                v48 = v67;
                if ( v47 != nullptr )
                {
                  while ( 1 )
                  {
                    v49 = (uint32_t *)opNew(0x14u);
                    if ( v49 != (uint32_t *)-16 )
                      v49[4] = v47[4];
                    v50 = *v47;
                    v49[2] = 0;
                    *v49 = v50;
                    v49[3] = 0;
                    v48[2] = (uint32_t)(uintptr_t)(v49);
                    v49[1] = (uint32_t)(uintptr_t)(v48);
                    v51 = v47[3];
                    if ( v51 != 0 )
                      v49[3] = (uint32_t)(uintptr_t)(g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_copy(
                                 a1,
                                 (uint32_t *)(uintptr_t)(v51),
                                 v49));
                    v47 = (int *)v47[2];
                    if ( v47 == nullptr )
                      break;
                    v48 = v49;
                  }
                }
                v81[3] = (uint32_t)(uintptr_t)(v67);
                v43 = v72;
              }
              v52 = v81;
              v76 = (uint32_t *)v43[2];
              if ( v76 != nullptr )
              {
                while ( 1 )
                {
                  v68 = (uint32_t *)opNew(0x14u);
                  if ( v68 != (uint32_t *)-16 )
                    v68[4] = v76[4];
                  v53 = *v76;
                  v68[3] = 0;
                  *v68 = v53;
                  v68[2] = 0;
                  v52[2] = (uint32_t)(uintptr_t)(v68);
                  v68[1] = (uint32_t)(uintptr_t)(v52);
                  v54 = v76;
                  v55 = (uint32_t *)v76[3];
                  if ( v55 != nullptr )
                  {
                    v56 = (uint32_t *)opNew(0x14u);
                    v73 = v56;
                    if ( v56 != (uint32_t *)-16 )
                      v56[4] = v55[4];
                    *v56 = *v55;
                    v56[2] = 0;
                    v56[3] = 0;
                    v56[1] = (uint32_t)(uintptr_t)(v68);
                    v57 = v55[3];
                    if ( v57 != 0 )
                      v73[3] = (uint32_t)(uintptr_t)(g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_copy(
                                 a1,
                                 (uint32_t *)(uintptr_t)(v57),
                                 v73));
                    v58 = (int *)v55[2];
                    v59 = v73;
                    if ( v58 != nullptr )
                    {
                      while ( 1 )
                      {
                        v60 = (uint32_t *)opNew(0x14u);
                        if ( v60 != (uint32_t *)-16 )
                          v60[4] = v58[4];
                        v61 = *v58;
                        v60[2] = 0;
                        *v60 = v61;
                        v60[3] = 0;
                        v59[2] = (uint32_t)(uintptr_t)(v60);
                        v60[1] = (uint32_t)(uintptr_t)(v59);
                        v62 = v58[3];
                        if ( v62 != 0 )
                          v60[3] = (uint32_t)(uintptr_t)(g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_copy(
                                     a1,
                                     (uint32_t *)(uintptr_t)(v62),
                                     v60));
                        v58 = (int *)v58[2];
                        if ( v58 == nullptr )
                          break;
                        v59 = v60;
                      }
                    }
                    v68[3] = (uint32_t)(uintptr_t)(v73);
                    v54 = v76;
                  }
                  v76 = (uint32_t *)v54[2];
                  if ( v76 == nullptr )
                    break;
                  v52 = v68;
                }
              }
              v79[3] = (uint32_t)(uintptr_t)(v81);
            }
            v82 = (int *)v82[2];
            if ( v82 == nullptr )
              break;
            v41 = v79;
          }
        }
        v83[3] = (uint32_t)(uintptr_t)(v86);
      }
      v84 = (int *)v84[2];
      if ( v84 == nullptr )
        break;
      v24 = v83;
    }
  }
  return v85;
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_WaypointPathFindingEdge_30d191::M_erase  (binary VA: 0x710f20)
// Original: std::_Rb_tree<WaypointPathFindingEdge *,WaypointPathFindingEdge *,std::_Identity<WaypointPathFindingEdge *>,PathFindingNodeLt<WaypointPathFindingEdge *>,std::allocator<WaypointPathFindingEdge *>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_WaypointPathFindingEdge_30d191::M_erase(int a1, uint32_t *a2)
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
                                      g4_std::Rb_tree_WaypointPathFindingEdge_30d191::M_erase(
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

// ----------------------------------------------------------------------------
// Function: sub_7110D0  (binary VA: 0x7110d0)
// Original: sub_7110D0
// ----------------------------------------------------------------------------
void sub_7110D0(int a1)
{
  reinterpret_cast<PathFinding<WaypointPathFindingEdge *> *>(static_cast<uintptr_t>(a1))->PathFinding<WaypointPathFindingEdge *>::~PathFinding();
}

// ----------------------------------------------------------------------------
// Function: sub_711160  (binary VA: 0x711160)
// Original: sub_711160
// ----------------------------------------------------------------------------
bool sub_711160(int a1, int a2, float *a3, char **a4, uint32_t *a5, char a6, int a7, int a8, int a9)
{
  return (bool)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_711160)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9);
}

// ----------------------------------------------------------------------------
// Function: sub_7117A0  (binary VA: 0x7117a0)
// Original: sub_7117A0
// ----------------------------------------------------------------------------
void sub_7117A0(void *a1)
{
  reinterpret_cast<PathFinding<WaypointPathFindingEdge *> *>(a1)->PathFinding<WaypointPathFindingEdge *>::~PathFinding();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: g4_std::insertion_sort_gnu_cxx_normal_iterator_09d6d6  (binary VA: 0x711830)
// Original: std::__insertion_sort<__gnu_cxx::__normal_iterator<PathFindingEdgeDist<WaypointPathFindingEdge *> *,std::vector<PathFindingEdgeDist<WaypointPathFindingEdge *>>>,PathFindingEdgeDistLt<WaypointPathFindingEdge *>>
// ----------------------------------------------------------------------------
int g4_std::insertion_sort_gnu_cxx_normal_iterator_09d6d6(int a1, int a2)
{
  int result;
  int v3;
  float v4; // xmm0_4
  float *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  char *v9;
  bool v10;
  int v11;
  float *v12;
  float *v13;
  char *v14;
  int v15;
  int v16;
  float v17;
  float v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;

  result = a1;
  if ( a2 != a1 )
  {
    v3 = a1 + 20;
    if ( a1 + 20 != a2 )
    {
      v16 = a1 + 28;
      do
      {
        v4 = *(float *)(v3 + 4);
        v5 = (float *)v3;
        if ( v4 >= *(float *)(a1 + 4) )
        {
          v17 = *(float *)v3;
          v11 = v3 - 12;
          v19 = *(uint32_t *)(v3 + 8);
          v21 = *(uint32_t *)(v3 + 12);
          v12 = (float *)(v3 - 20);
          v23 = *(uint32_t *)(v16 + 8);
          if ( v4 >= *(float *)(v3 - 16) )
          {
            v13 = (float *)v3;
          }
          else
          {
            while ( 1 )
            {
              v13 = v12;
              *v5 = *v12;
              v5[1] = v12[1];
              v14 = (char *)v12 - v3;
              v12 -= 5;
              v5[2] = *(float *)&v14[v11 + 20];
              v5[3] = *(float *)&v14[v11 + 24];
              v5[4] = *(float *)&v14[v11 + 28];
              if ( v4 >= v12[1] )
                break;
              v5 = v13;
            }
          }
          v13[1] = v4;
          result = LODWORD(v17);
          v3 += 20;
          *((uint32_t *)v13 + 2) = v19;
          *v13 = v17;
          *((uint32_t *)v13 + 3) = v21;
          *((uint32_t *)v13 + 4) = v23;
        }
        else
        {
          v18 = *(float *)v3;
          v20 = *(uint32_t *)(v3 + 8);
          v22 = *(uint32_t *)(v3 + 12);
          v24 = *(uint32_t *)(v16 + 8);
          if ( -858993459 * ((v3 - a1) >> 2) > 0 )
          {
            v6 = (uint32_t *)(v3 - 20);
            v7 = (uint32_t *)(v3 - 12);
            v8 = (uint32_t *)(v3 + 8);
            v15 = -858993459 * ((v3 - a1) >> 2);
            do
            {
              v9 = (char *)v8 - v16;
              v10 = v15-- == 1;
              *(uint32_t *)&v9[v3] = *v6;
              *(uint32_t *)&v9[v3 + 4] = v6[1];
              *v8 = *v7;
              v8[1] = v7[1];
              v8[2] = v7[2];
              v6 -= 5;
              v7 -= 5;
              v8 -= 5;
            }
            while ( !v10 );
          }
          result = LODWORD(v18);
          *(float *)(a1 + 4) = v4;
          v3 += 20;
          *(uint32_t *)(a1 + 8) = v20;
          *(float *)a1 = v18;
          *(uint32_t *)(a1 + 12) = v22;
          *(uint32_t *)(a1 + 16) = v24;
        }
        v16 += 20;
      }
      while ( a2 != v3 );
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::insertion_sort_gnu_cxx_normal_iterator_506047  (binary VA: 0x711a20)
// Original: std::__insertion_sort<__gnu_cxx::__normal_iterator<WaypointPathFindingNeighbor *,std::vector<WaypointPathFindingNeighbor>>,WaypointPathFindingNeighborLt>
// ----------------------------------------------------------------------------
float * g4_std::insertion_sort_gnu_cxx_normal_iterator_506047(float *a1, float *a2)
{
  float *result;
  float *v3;
  float v4; // xmm4_4
  float v5; // xmm1_4
  float *v6;
  int v7;
  int *v8;
  int v9;
  int v10;
  float *v11;
  float v12;
  float v13;
  float *v14;
  float *v15;

  result = a2;
  if ( a1 != a2 )
  {
    result = a1 + 2;
    if ( a1 + 2 != a2 )
    {
      v15 = a1 + 2;
      v14 = a1 + 4;
      do
      {
        v3 = v15;
        v4 = v15[1];
        v5 = fabs(v4 - 3.1415927f);
        if ( fabs(a1[1] - 3.1415927f) <= v5 )
        {
          result = v15 - 2;
          v13 = *v15;
          if ( fabs(*(v15 - 1) - 3.1415927f) > v5 )
          {
            while ( 1 )
            {
              v10 = *((uint32_t *)result + 1);
              v11 = result;
              *v3 = *result;
              *((uint32_t *)v3 + 1) = v10;
              result -= 2;
              if ( fabs(*(v11 - 1) - 3.1415927f) <= v5 )
                break;
              v3 = v11;
            }
            v6 = v14;
            *v11 = v13;
            v11[1] = v4;
          }
          else
          {
            v15[1] = v4;
            v6 = v14;
            *v15 = v13;
          }
        }
        else
        {
          v6 = v14;
          v12 = *v15;
          v7 = ((char *)v15 - (char *)a1) >> 3;
          if ( v7 > 0 )
          {
            v8 = (int *)&v15[-2 * v7];
            do
            {
              v9 = v8[2 * v7 - 1];
              v8[2 * v7] = v8[2 * v7 - 2];
              v8[2 * v7-- + 1] = v9;
            }
            while ( v7 != 0 );
          }
          result = a1;
          a1[1] = v4;
          *a1 = v12;
        }
        v14 += 2;
        v15 += 2;
      }
      while ( v6 != a2 );
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_PathFindingNodeDist_NavM_fd49de::M_insert_aux  (binary VA: 0x711b70)
// Original: std::vector<PathFindingNodeDist<NavMeshPathFindingNode *>>::_M_insert_aux
// ----------------------------------------------------------------------------
uint32_t * g4_std::vector_PathFindingNodeDist_NavM_fd49de::M_insert_aux(void **a1, char *a2, int *a3)
{
  void **v3;
  char *v4;
  char *v5;
  int v6;
  char *v7;
  int v8;
  int v9;
  char *v10;
  char *v11;
  int v12;
  char *v14;
  unsigned int v15;
  unsigned int v16;
  int v17;
  int v18;
  uint32_t *v19;
  int v20;
  char *v21;
  uint32_t *v22;
  int v23;
  char *v24;
  char *v25;
  uint32_t *v26;
  void **v27;
  int v28;
  int v29;
  uint32_t *v30;
  unsigned int v31;
  uint8_t *v32;
  int v33;

  v3 = a1;
  v4 = (char *)a1[1];
  if ( v4 != a1[2] )
  {
    v5 = nullptr;
    if ( v4 != nullptr )
    {
      v6 = *((uint32_t *)v4 - 1);
      *(uint32_t *)v4 = *((uint32_t *)v4 - 2);
      *((uint32_t *)v4 + 1) = v6;
      v5 = (char *)a1[1];
    }
    a1[1] = v5 + 8;
    v7 = v5 - 8;
    v29 = *a3;
    v8 = a3[1];
    v9 = (v5 - 8 - a2) >> 3;
    if ( v9 > 0 )
    {
      v10 = &v5[-8 * v9];
      v11 = &v7[-8 * v9];
      do
      {
        v12 = *(uint32_t *)&v11[8 * v9 - 8];
        *(uint32_t *)&v10[8 * v9 - 4] = *(uint32_t *)&v11[8 * v9 - 4];
        *(uint32_t *)&v10[8 * v9-- - 8] = v12;
      }
      while ( v9 != 0 );
    }
    *(uint32_t *)a2 = v29;
    *((uint32_t *)a2 + 1) = v8;
    return (uint32_t *)v29;
  }
  v14 = (char *)*a1;
  v15 = (v4 - (char *)((uint8_t *)*a1)) >> 3;
  if ( v15 != 0 )
  {
    v16 = 2 * v15;
    if ( v15 > 2 * v15 || v16 > 0x1FFFFFFF )
    {
      v33 = -2;
      v17 = (a2 - v14) >> 3;
    }
    else
    {
      v17 = (a2 - v14) >> 3;
      v33 = 4 * v15;
      if ( v16 == 0 )
      {
        v31 = 8;
        v30 = nullptr;
        goto LABEL_13;
      }
    }
    v18 = opNew(v33 * 4);
  }
  else
  {
    v33 = 2;
    v17 = (a2 - v14) >> 3;
    v18 = opNew(8u);
  }
  v30 = (uint32_t *)v18;
  v31 = v18 + 8;
LABEL_13:
  v19 = &v30[2 * v17];
  if ( v19 != nullptr )
  {
    v20 = *a3;
    v19[1] = a3[1];
    *v19 = v20;
  }
  if ( *a1 != a2 )
  {
    v21 = (char *)*a1;
    v32 = (uint8_t *)(*a1);
    v22 = v30;
    do
    {
      if ( v22 != nullptr )
      {
        v23 = *(uint32_t *)v21;
        v22[1] = *((uint32_t *)v21 + 1);
        *v22 = v23;
      }
      v21 += 8;
      v22 += 2;
    }
    while ( v21 != a2 );
    v3 = a1;
    v31 = (unsigned int)(uintptr_t)(&v30[2 * ((unsigned int)(a2 - (char *)((v32 + 8))) >> 3) + 4]);
  }
  v24 = (char *)v3[1];
  if ( v24 != a2 )
  {
    v25 = a2;
    v26 = (uint32_t *)v31;
    v27 = v3;
    do
    {
      if ( v26 != nullptr )
      {
        v28 = *(uint32_t *)v25;
        v26[1] = *((uint32_t *)v25 + 1);
        *v26 = v28;
      }
      v25 += 8;
      v26 += 2;
    }
    while ( v24 != v25 );
    v3 = v27;
    v31 += 8 * ((unsigned int)(v24 - (a2 + 8)) >> 3) + 8;
  }
  if ( *v3 != nullptr )
    opDelete(*v3);
  *v3 = v30;
  v3[1] = (void *)v31;
  v3[2] = &v30[v33];
  return &v30[v33];
}

// ----------------------------------------------------------------------------
// Function: sub_711D80  (binary VA: 0x711d80)
// Original: sub_711D80
// ----------------------------------------------------------------------------
float * sub_711D80(int a1, float *a2, int a3, int a4, int a5)
{
  float v5; // xmm1_4
  float v6; // xmm0_4
  bool v7;
  bool v8; // di
  bool v9;
  int v10;
  bool v11;
  unsigned int v12;
  float *result;
  int v14;
  float v15; // xmm0_4
  int *v16;
  int v17;
  int v18;
  typedef unsigned int _g4_t_v19;
  typedef unsigned int _g4_t_v20;
  typedef unsigned int _g4_t_v21;
  typedef float _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v19)) > _g4_s0 ? (0u + sizeof(_g4_t_v19)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v20)) > _g4_s1 ? (0u + sizeof(_g4_t_v20)) : _g4_s1,
    _g4_s3 = (0u + sizeof(_g4_t_v21)) > _g4_s2 ? (0u + sizeof(_g4_t_v21)) : _g4_s2,
    _g4_s4 = (4u + sizeof(_g4_t_v22)) > _g4_s3 ? (4u + sizeof(_g4_t_v22)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v23)) > _g4_s4 ? (24u + sizeof(_g4_t_v23)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v24)) > _g4_s5 ? (28u + sizeof(_g4_t_v24)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 0u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 0u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 0u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 4u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 24u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 28u);

  if ( *(uint32_t *)(a1 + 16) == 0 )
  {
    result = *(float **)(a1 + 28);
    if ( (int)(uintptr_t)(result) > 0 )
    {
      v14 = 0;
      do
      {
        result = (float *)(a4
                         & (*(int (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 20) + 4 * v14) + 32))(*(uint32_t *)(*(uint32_t *)(a1 + 20) + 4 * v14)));
        if ( (float *)(a4 & a5) == result )
        {
          v22 = *(float *)((*(int (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 20) + 4 * v14) + 8))(*(uint32_t *)(*(uint32_t *)(a1 + 20) + 4 * v14))
                         + 4);
          result = (float *)(*(int (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 20) + 4 * v14) + 8))(*(uint32_t *)(*(uint32_t *)(a1 + 20) + 4 * v14));
          v15 = *result;
          if ( *result > *a2 )
          {
            result = (float *)&dword_1C7C1B0;
            if ( (float)-v22 > a2[1] && v15 < a2[2] && (float)-v22 < a2[3] )
            {
              v23 = *(uint32_t *)(*(uint32_t *)(a1 + 20) + 4 * v14);
              v24 = 0;
              v16 = *(int **)(a3 + 4);
              if ( v16 == *(int **)(a3 + 8) )
              {
                result = (float *)g4_std::vector_PathFindingNodeDist_NavM_fd49de::M_insert_aux(
                                    (void **)a3,
                                    *(char **)(a3 + 4),
                                    &v23);
              }
              else
              {
                v17 = 0;
                if ( v16 != nullptr )
                {
                  v18 = v23;
                  v16[1] = v24;
                  *v16 = v18;
                  v17 = *(uint32_t *)(a3 + 4);
                }
                result = (float *)(v17 + 8);
                *(uint32_t *)(a3 + 4) = (uint32_t)(uintptr_t)(result);
              }
            }
          }
        }
        ++v14;
      }
      while ( (int32_t)*(uint32_t *)(a1 + 28) > v14 );
    }
    return result;
  }
  v5 = (float)(*(float *)(a1 + 12) + *(float *)(a1 + 4)) * 0.5;
  v6 = (float)(*(float *)(a1 + 8) + *(float *)a1) * 0.5;
  v7 = v6 > *a2;
  v8 = v6 <= a2[2];
  v9 = false;
  if ( v5 > a2[1] )
    v9 = v6 > *a2;
  if ( v5 > a2[3] )
    v7 = false;
  v10 = (v7 << 16) | v9;
  v11 = false;
  if ( v5 > a2[1] )
    v11 = v6 <= a2[2];
  if ( v5 > a2[3] )
    v8 = false;
  BYTE1(v10) = v11;
  v12 = (v8 << 24) | v10 & 0xFFFFFF;
  if ( (uint8_t)v12 == 0 )
  {
    if ( BYTE1(v12) == 0 )
      goto LABEL_12;
LABEL_16:
    v20 = v12;
    sub_711D80(*(uint32_t *)(a1 + 16) + 36, a2, a3, a4, a5);
    v12 = v20;
    if ( BYTE2(v20) == 0 )
    {
LABEL_13:
      result = (float *)HIBYTE(v12);
      if ( result == nullptr )
        return result;
      return (float *)sub_711D80(*(uint32_t *)(a1 + 16) + 108, a2, a3, a4, a5);
    }
    goto LABEL_17;
  }
  v19 = v12;
  sub_711D80(*(uint32_t *)(a1 + 16), a2, a3, a4, a5);
  v12 = v19;
  if ( BYTE1(v19) != 0 )
    goto LABEL_16;
LABEL_12:
  if ( BYTE2(v12) == 0 )
    goto LABEL_13;
LABEL_17:
  v21 = v12;
  sub_711D80(*(uint32_t *)(a1 + 16) + 72, a2, a3, a4, a5);
  result = (float *)HIBYTE(v21);
  if ( HIBYTE(v21) != 0 )
    return (float *)sub_711D80(*(uint32_t *)(a1 + 16) + 108, a2, a3, a4, a5);
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::insertion_sort_gnu_cxx_normal_iterator_360c19  (binary VA: 0x712040)
// Original: std::__insertion_sort<__gnu_cxx::__normal_iterator<PathFindingNodeDist<NavMeshPathFindingNode *> *,std::vector<PathFindingNodeDist<NavMeshPathFindingNode *>>>,PathFindingNodeDistLt<NavMeshPathFindingNode *>>
// ----------------------------------------------------------------------------
int g4_std::insertion_sort_gnu_cxx_normal_iterator_360c19(int a1, int a2)
{
  int result;
  float *v3;
  float v4; // xmm0_4
  float *v5;
  int v6;
  int v7;
  float *v8;
  float v9;
  float *v10;
  int v11;
  float *v12;
  int v13;
  int v14;
  int v15;

  result = a2;
  if ( a1 != a2 )
  {
    v3 = (float *)(a1 + 8);
    if ( a1 + 8 != a2 )
    {
      v13 = a1 + 16;
      do
      {
        v4 = v3[1];
        v5 = v3;
        if ( v4 >= *(float *)(a1 + 4) )
        {
          v15 = *(uint32_t *)v3;
          v10 = v3 - 2;
          if ( v4 < *(v3 - 1) )
          {
            while ( 1 )
            {
              v11 = *((uint32_t *)v10 + 1);
              v12 = v10;
              *v5 = *v10;
              *((uint32_t *)v5 + 1) = v11;
              v10 -= 2;
              if ( v4 >= v10[1] )
                break;
              v5 = v12;
            }
            result = v15;
            v7 = v13;
            *(uint32_t *)v12 = v15;
            v12[1] = v4;
          }
          else
          {
            result = *(uint32_t *)v3;
            v3[1] = v4;
            v7 = v13;
            *(uint32_t *)v3 = v15;
          }
        }
        else
        {
          v6 = ((int)(uintptr_t)(v3) - a1) >> 3;
          v14 = *(uint32_t *)v3;
          v7 = v13;
          if ( v6 > 0 )
          {
            v8 = &v3[-2 * v6];
            do
            {
              v9 = v8[2 * v6 - 1];
              v8[2 * v6] = v8[2 * v6 - 2];
              v8[2 * v6-- + 1] = v9;
            }
            while ( v6 != 0 );
          }
          result = a1;
          *(float *)(a1 + 4) = v4;
          *(uint32_t *)a1 = v14;
        }
        v13 += 8;
        v3 += 2;
      }
      while ( a2 != v7 );
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_PathFindingNodeDist_Wayp_9bf00c::M_insert_aux  (binary VA: 0x712130)
// Original: std::vector<PathFindingNodeDist<WaypointPathFindingEdge *>>::_M_insert_aux
// ----------------------------------------------------------------------------
uint32_t * g4_std::vector_PathFindingNodeDist_Wayp_9bf00c::M_insert_aux(void **a1, char *a2, int *a3)
{
  void **v3;
  char *v4;
  char *v5;
  int v6;
  char *v7;
  int v8;
  int v9;
  char *v10;
  char *v11;
  int v12;
  char *v14;
  unsigned int v15;
  unsigned int v16;
  int v17;
  int v18;
  uint32_t *v19;
  int v20;
  char *v21;
  uint32_t *v22;
  int v23;
  char *v24;
  char *v25;
  uint32_t *v26;
  void **v27;
  int v28;
  int v29;
  uint32_t *v30;
  unsigned int v31;
  uint8_t *v32;
  int v33;

  v3 = a1;
  v4 = (char *)a1[1];
  if ( v4 != a1[2] )
  {
    v5 = nullptr;
    if ( v4 != nullptr )
    {
      v6 = *((uint32_t *)v4 - 1);
      *(uint32_t *)v4 = *((uint32_t *)v4 - 2);
      *((uint32_t *)v4 + 1) = v6;
      v5 = (char *)a1[1];
    }
    a1[1] = v5 + 8;
    v7 = v5 - 8;
    v29 = *a3;
    v8 = a3[1];
    v9 = (v5 - 8 - a2) >> 3;
    if ( v9 > 0 )
    {
      v10 = &v5[-8 * v9];
      v11 = &v7[-8 * v9];
      do
      {
        v12 = *(uint32_t *)&v11[8 * v9 - 8];
        *(uint32_t *)&v10[8 * v9 - 4] = *(uint32_t *)&v11[8 * v9 - 4];
        *(uint32_t *)&v10[8 * v9-- - 8] = v12;
      }
      while ( v9 != 0 );
    }
    *(uint32_t *)a2 = v29;
    *((uint32_t *)a2 + 1) = v8;
    return (uint32_t *)v29;
  }
  v14 = (char *)*a1;
  v15 = (v4 - (char *)((uint8_t *)*a1)) >> 3;
  if ( v15 != 0 )
  {
    v16 = 2 * v15;
    if ( v15 > 2 * v15 || v16 > 0x1FFFFFFF )
    {
      v33 = -2;
      v17 = (a2 - v14) >> 3;
    }
    else
    {
      v17 = (a2 - v14) >> 3;
      v33 = 4 * v15;
      if ( v16 == 0 )
      {
        v31 = 8;
        v30 = nullptr;
        goto LABEL_13;
      }
    }
    v18 = opNew(v33 * 4);
  }
  else
  {
    v33 = 2;
    v17 = (a2 - v14) >> 3;
    v18 = opNew(8u);
  }
  v30 = (uint32_t *)v18;
  v31 = v18 + 8;
LABEL_13:
  v19 = &v30[2 * v17];
  if ( v19 != nullptr )
  {
    v20 = *a3;
    v19[1] = a3[1];
    *v19 = v20;
  }
  if ( *a1 != a2 )
  {
    v21 = (char *)*a1;
    v32 = (uint8_t *)(*a1);
    v22 = v30;
    do
    {
      if ( v22 != nullptr )
      {
        v23 = *(uint32_t *)v21;
        v22[1] = *((uint32_t *)v21 + 1);
        *v22 = v23;
      }
      v21 += 8;
      v22 += 2;
    }
    while ( v21 != a2 );
    v3 = a1;
    v31 = (unsigned int)(uintptr_t)(&v30[2 * ((unsigned int)(a2 - (char *)((v32 + 8))) >> 3) + 4]);
  }
  v24 = (char *)v3[1];
  if ( v24 != a2 )
  {
    v25 = a2;
    v26 = (uint32_t *)v31;
    v27 = v3;
    do
    {
      if ( v26 != nullptr )
      {
        v28 = *(uint32_t *)v25;
        v26[1] = *((uint32_t *)v25 + 1);
        *v26 = v28;
      }
      v25 += 8;
      v26 += 2;
    }
    while ( v24 != v25 );
    v3 = v27;
    v31 += 8 * ((unsigned int)(v24 - (a2 + 8)) >> 3) + 8;
  }
  if ( *v3 != nullptr )
    opDelete(*v3);
  *v3 = v30;
  v3[1] = (void *)v31;
  v3[2] = &v30[v33];
  return &v30[v33];
}

// ----------------------------------------------------------------------------
// Function: sub_712340  (binary VA: 0x712340)
// Original: sub_712340
// ----------------------------------------------------------------------------
char sub_712340(int a1, float *a2, int a3, int a4, int a5)
{
  float v5; // xmm2_4
  float v6; // xmm1_4
  bool v7;
  bool v8; // di
  bool v9; // bp
  bool v10;
  float *v11;
  int v12;
  bool v13;
  float v14; // xmm2_4
  float v15; // xmm1_4
  bool v16;
  char v17;
  int v18;
  bool v19; // bp
  float v20; // xmm2_4
  float v21; // xmm1_4
  bool v22;
  char v23;
  bool v24;
  int v25;
  bool v26;
  float v27; // xmm2_4
  float v28; // xmm1_4
  bool v29;
  char v30;
  int v31;
  int v32;
  bool v33;
  float v34; // xmm2_4
  float v35; // xmm1_4
  bool v36;
  char v37;
  int v38;
  bool v39;
  float v40; // xmm2_4
  float v41; // xmm1_4
  bool v42;
  bool v43;
  bool v44;
  int v45;
  uint8_t *v46;
  int v47;
  float v48; // xmm5_4
  float v49; // xmm4_4
  float v50; // xmm2_4
  float v51; // xmm1_4
  float v52; // xmm2_4
  bool v53;
  bool v54;
  bool v55;
  bool v56;
  float v57; // xmm2_4
  float v58; // xmm1_4
  bool v59;
  bool v60;
  bool v61;
  bool v62;
  int v63;
  float v64; // xmm2_4
  float v65; // xmm1_4
  bool v66;
  bool v67;
  bool v68;
  int v69;
  float v70; // xmm2_4
  float v71; // xmm1_4
  bool v72;
  bool v73;
  bool v74;
  bool v75;
  float v76; // xmm6_4
  float v77; // xmm1_4
  bool v78;
  bool v79;
  int v80;
  float *v81;
  typedef int _g4_t_v83;
  typedef int _g4_t_v84;
  typedef int _g4_t_v85;
  typedef bool _g4_t_v86;
  typedef uint8_t *_g4_t_v87;
  typedef uint8_t *_g4_t_v88;
  typedef uint8_t *_g4_t_v89;
  typedef uint8_t *_g4_t_v90;
  typedef uint8_t *_g4_t_v91;
  typedef uint8_t *_g4_t_v92;
  typedef uint8_t *_g4_t_v93;
  typedef uint8_t *_g4_t_v94;
  typedef uint8_t *_g4_t_v95;
  typedef uint8_t *_g4_t_v96;
  typedef uint8_t *_g4_t_v97;
  typedef uint8_t *_g4_t_v98;
  typedef uint8_t *_g4_t_v99;
  typedef uint8_t *_g4_t_v100;
  typedef uint8_t *_g4_t_v101;
  typedef uint8_t *_g4_t_v102;
  typedef uint8_t *_g4_t_v103;
  typedef uint8_t *_g4_t_v104;
  typedef uint8_t *_g4_t_v105;
  typedef uint8_t *_g4_t_v106;
  typedef int _g4_t_v107;
  typedef int _g4_t_v108;
  typedef int _g4_t_v109;
  typedef int _g4_t_v110;
  typedef int _g4_t_v111;
  typedef bool _g4_t_v112;
  typedef bool _g4_t_v113;
  typedef int _g4_t_v114;
  typedef float *_g4_t_v115;
  typedef float *_g4_t_v116;
  typedef float *_g4_t_v117;
  typedef bool _g4_t_v118;
  typedef bool _g4_t_v119;
  typedef int _g4_t_v120;
  typedef bool _g4_t_v121;
  typedef bool _g4_t_v122;
  typedef bool _g4_t_v123;
  typedef bool _g4_t_v124;
  typedef uint8_t *_g4_t_v125;
  typedef bool _g4_t_v126;
  typedef uint8_t *_g4_t_v127;
  typedef bool _g4_t_v128;
  typedef uint8_t *_g4_t_v129;
  typedef bool _g4_t_v130;
  typedef uint8_t *_g4_t_v131;
  typedef uint8_t *_g4_t_v132;
  typedef bool _g4_t_v133;
  typedef int _g4_t_v134;
  typedef bool _g4_t_v135;
  typedef bool _g4_t_v136;
  typedef bool _g4_t_v137;
  typedef bool _g4_t_v138;
  typedef bool _g4_t_v139;
  typedef bool _g4_t_v140;
  typedef int _g4_t_v141;
  typedef int _g4_t_v142;
  typedef int _g4_t_v143;
  typedef bool _g4_t_v144;
  typedef bool _g4_t_v145;
  typedef char _g4_t_v146;
  typedef char _g4_t_v147;
  typedef bool _g4_t_v148;
  typedef bool _g4_t_v149;
  typedef int _g4_t_v150;
  typedef int _g4_t_v151;
  typedef int _g4_t_v152;
  typedef char _g4_t_v153;
  typedef bool _g4_t_v154;
  typedef bool _g4_t_v155;
  typedef bool _g4_t_v156;
  typedef bool _g4_t_v157;
  typedef int _g4_t_v158;
  typedef int _g4_t_v159;
  typedef int _g4_t_v160;
  typedef int _g4_t_v161;
  typedef bool _g4_t_v162;
  typedef bool _g4_t_v163;
  typedef bool _g4_t_v164;
  typedef bool _g4_t_v165;
  typedef bool _g4_t_v166;
  typedef uint8_t _g4_t_v167[4];
  typedef uint8_t _g4_t_v168[4];
  typedef uint8_t _g4_t_v169[4];
  typedef uint8_t _g4_t_v170[4];
  typedef uint8_t _g4_t_v171[4];
  typedef uint8_t _g4_t_v172[32];
  enum : size_t {
    _g4_s0 = 400u,
    _g4_s1 = (0u + sizeof(_g4_t_v83)) > _g4_s0 ? (0u + sizeof(_g4_t_v83)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v84)) > _g4_s1 ? (4u + sizeof(_g4_t_v84)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v85)) > _g4_s2 ? (8u + sizeof(_g4_t_v85)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v86)) > _g4_s3 ? (32u + sizeof(_g4_t_v86)) : _g4_s3,
    _g4_s5 = (92u + sizeof(_g4_t_v87)) > _g4_s4 ? (92u + sizeof(_g4_t_v87)) : _g4_s4,
    _g4_s6 = (92u + sizeof(_g4_t_v88)) > _g4_s5 ? (92u + sizeof(_g4_t_v88)) : _g4_s5,
    _g4_s7 = (92u + sizeof(_g4_t_v89)) > _g4_s6 ? (92u + sizeof(_g4_t_v89)) : _g4_s6,
    _g4_s8 = (92u + sizeof(_g4_t_v90)) > _g4_s7 ? (92u + sizeof(_g4_t_v90)) : _g4_s7,
    _g4_s9 = (92u + sizeof(_g4_t_v91)) > _g4_s8 ? (92u + sizeof(_g4_t_v91)) : _g4_s8,
    _g4_s10 = (92u + sizeof(_g4_t_v92)) > _g4_s9 ? (92u + sizeof(_g4_t_v92)) : _g4_s9,
    _g4_s11 = (92u + sizeof(_g4_t_v93)) > _g4_s10 ? (92u + sizeof(_g4_t_v93)) : _g4_s10,
    _g4_s12 = (92u + sizeof(_g4_t_v94)) > _g4_s11 ? (92u + sizeof(_g4_t_v94)) : _g4_s11,
    _g4_s13 = (92u + sizeof(_g4_t_v95)) > _g4_s12 ? (92u + sizeof(_g4_t_v95)) : _g4_s12,
    _g4_s14 = (92u + sizeof(_g4_t_v96)) > _g4_s13 ? (92u + sizeof(_g4_t_v96)) : _g4_s13,
    _g4_s15 = (92u + sizeof(_g4_t_v97)) > _g4_s14 ? (92u + sizeof(_g4_t_v97)) : _g4_s14,
    _g4_s16 = (92u + sizeof(_g4_t_v98)) > _g4_s15 ? (92u + sizeof(_g4_t_v98)) : _g4_s15,
    _g4_s17 = (92u + sizeof(_g4_t_v99)) > _g4_s16 ? (92u + sizeof(_g4_t_v99)) : _g4_s16,
    _g4_s18 = (92u + sizeof(_g4_t_v100)) > _g4_s17 ? (92u + sizeof(_g4_t_v100)) : _g4_s17,
    _g4_s19 = (92u + sizeof(_g4_t_v101)) > _g4_s18 ? (92u + sizeof(_g4_t_v101)) : _g4_s18,
    _g4_s20 = (92u + sizeof(_g4_t_v102)) > _g4_s19 ? (92u + sizeof(_g4_t_v102)) : _g4_s19,
    _g4_s21 = (92u + sizeof(_g4_t_v103)) > _g4_s20 ? (92u + sizeof(_g4_t_v103)) : _g4_s20,
    _g4_s22 = (92u + sizeof(_g4_t_v104)) > _g4_s21 ? (92u + sizeof(_g4_t_v104)) : _g4_s21,
    _g4_s23 = (92u + sizeof(_g4_t_v105)) > _g4_s22 ? (92u + sizeof(_g4_t_v105)) : _g4_s22,
    _g4_s24 = (92u + sizeof(_g4_t_v106)) > _g4_s23 ? (92u + sizeof(_g4_t_v106)) : _g4_s23,
    _g4_s25 = (96u + sizeof(_g4_t_v107)) > _g4_s24 ? (96u + sizeof(_g4_t_v107)) : _g4_s24,
    _g4_s26 = (96u + sizeof(_g4_t_v108)) > _g4_s25 ? (96u + sizeof(_g4_t_v108)) : _g4_s25,
    _g4_s27 = (96u + sizeof(_g4_t_v109)) > _g4_s26 ? (96u + sizeof(_g4_t_v109)) : _g4_s26,
    _g4_s28 = (96u + sizeof(_g4_t_v110)) > _g4_s27 ? (96u + sizeof(_g4_t_v110)) : _g4_s27,
    _g4_s29 = (96u + sizeof(_g4_t_v111)) > _g4_s28 ? (96u + sizeof(_g4_t_v111)) : _g4_s28,
    _g4_s30 = (96u + sizeof(_g4_t_v112)) > _g4_s29 ? (96u + sizeof(_g4_t_v112)) : _g4_s29,
    _g4_s31 = (96u + sizeof(_g4_t_v113)) > _g4_s30 ? (96u + sizeof(_g4_t_v113)) : _g4_s30,
    _g4_s32 = (96u + sizeof(_g4_t_v114)) > _g4_s31 ? (96u + sizeof(_g4_t_v114)) : _g4_s31,
    _g4_s33 = (96u + sizeof(_g4_t_v115)) > _g4_s32 ? (96u + sizeof(_g4_t_v115)) : _g4_s32,
    _g4_s34 = (96u + sizeof(_g4_t_v116)) > _g4_s33 ? (96u + sizeof(_g4_t_v116)) : _g4_s33,
    _g4_s35 = (96u + sizeof(_g4_t_v117)) > _g4_s34 ? (96u + sizeof(_g4_t_v117)) : _g4_s34,
    _g4_s36 = (100u + sizeof(_g4_t_v118)) > _g4_s35 ? (100u + sizeof(_g4_t_v118)) : _g4_s35,
    _g4_s37 = (100u + sizeof(_g4_t_v119)) > _g4_s36 ? (100u + sizeof(_g4_t_v119)) : _g4_s36,
    _g4_s38 = (100u + sizeof(_g4_t_v120)) > _g4_s37 ? (100u + sizeof(_g4_t_v120)) : _g4_s37,
    _g4_s39 = (104u + sizeof(_g4_t_v121)) > _g4_s38 ? (104u + sizeof(_g4_t_v121)) : _g4_s38,
    _g4_s40 = (104u + sizeof(_g4_t_v122)) > _g4_s39 ? (104u + sizeof(_g4_t_v122)) : _g4_s39,
    _g4_s41 = (104u + sizeof(_g4_t_v123)) > _g4_s40 ? (104u + sizeof(_g4_t_v123)) : _g4_s40,
    _g4_s42 = (104u + sizeof(_g4_t_v124)) > _g4_s41 ? (104u + sizeof(_g4_t_v124)) : _g4_s41,
    _g4_s43 = (104u + sizeof(_g4_t_v125)) > _g4_s42 ? (104u + sizeof(_g4_t_v125)) : _g4_s42,
    _g4_s44 = (108u + sizeof(_g4_t_v126)) > _g4_s43 ? (108u + sizeof(_g4_t_v126)) : _g4_s43,
    _g4_s45 = (108u + sizeof(_g4_t_v127)) > _g4_s44 ? (108u + sizeof(_g4_t_v127)) : _g4_s44,
    _g4_s46 = (112u + sizeof(_g4_t_v128)) > _g4_s45 ? (112u + sizeof(_g4_t_v128)) : _g4_s45,
    _g4_s47 = (112u + sizeof(_g4_t_v129)) > _g4_s46 ? (112u + sizeof(_g4_t_v129)) : _g4_s46,
    _g4_s48 = (116u + sizeof(_g4_t_v130)) > _g4_s47 ? (116u + sizeof(_g4_t_v130)) : _g4_s47,
    _g4_s49 = (116u + sizeof(_g4_t_v131)) > _g4_s48 ? (116u + sizeof(_g4_t_v131)) : _g4_s48,
    _g4_s50 = (120u + sizeof(_g4_t_v132)) > _g4_s49 ? (120u + sizeof(_g4_t_v132)) : _g4_s49,
    _g4_s51 = (124u + sizeof(_g4_t_v133)) > _g4_s50 ? (124u + sizeof(_g4_t_v133)) : _g4_s50,
    _g4_s52 = (124u + sizeof(_g4_t_v134)) > _g4_s51 ? (124u + sizeof(_g4_t_v134)) : _g4_s51,
    _g4_s53 = (124u + sizeof(_g4_t_v135)) > _g4_s52 ? (124u + sizeof(_g4_t_v135)) : _g4_s52,
    _g4_s54 = (128u + sizeof(_g4_t_v136)) > _g4_s53 ? (128u + sizeof(_g4_t_v136)) : _g4_s53,
    _g4_s55 = (128u + sizeof(_g4_t_v137)) > _g4_s54 ? (128u + sizeof(_g4_t_v137)) : _g4_s54,
    _g4_s56 = (128u + sizeof(_g4_t_v138)) > _g4_s55 ? (128u + sizeof(_g4_t_v138)) : _g4_s55,
    _g4_s57 = (128u + sizeof(_g4_t_v139)) > _g4_s56 ? (128u + sizeof(_g4_t_v139)) : _g4_s56,
    _g4_s58 = (144u + sizeof(_g4_t_v140)) > _g4_s57 ? (144u + sizeof(_g4_t_v140)) : _g4_s57,
    _g4_s59 = (144u + sizeof(_g4_t_v141)) > _g4_s58 ? (144u + sizeof(_g4_t_v141)) : _g4_s58,
    _g4_s60 = (152u + sizeof(_g4_t_v142)) > _g4_s59 ? (152u + sizeof(_g4_t_v142)) : _g4_s59,
    _g4_s61 = (156u + sizeof(_g4_t_v143)) > _g4_s60 ? (156u + sizeof(_g4_t_v143)) : _g4_s60,
    _g4_s62 = (160u + sizeof(_g4_t_v144)) > _g4_s61 ? (160u + sizeof(_g4_t_v144)) : _g4_s61,
    _g4_s63 = (160u + sizeof(_g4_t_v145)) > _g4_s62 ? (160u + sizeof(_g4_t_v145)) : _g4_s62,
    _g4_s64 = (160u + sizeof(_g4_t_v146)) > _g4_s63 ? (160u + sizeof(_g4_t_v146)) : _g4_s63,
    _g4_s65 = (160u + sizeof(_g4_t_v147)) > _g4_s64 ? (160u + sizeof(_g4_t_v147)) : _g4_s64,
    _g4_s66 = (176u + sizeof(_g4_t_v148)) > _g4_s65 ? (176u + sizeof(_g4_t_v148)) : _g4_s65,
    _g4_s67 = (176u + sizeof(_g4_t_v149)) > _g4_s66 ? (176u + sizeof(_g4_t_v149)) : _g4_s66,
    _g4_s68 = (192u + sizeof(_g4_t_v150)) > _g4_s67 ? (192u + sizeof(_g4_t_v150)) : _g4_s67,
    _g4_s69 = (196u + sizeof(_g4_t_v151)) > _g4_s68 ? (196u + sizeof(_g4_t_v151)) : _g4_s68,
    _g4_s70 = (200u + sizeof(_g4_t_v152)) > _g4_s69 ? (200u + sizeof(_g4_t_v152)) : _g4_s69,
    _g4_s71 = (200u + sizeof(_g4_t_v153)) > _g4_s70 ? (200u + sizeof(_g4_t_v153)) : _g4_s70,
    _g4_s72 = (200u + sizeof(_g4_t_v154)) > _g4_s71 ? (200u + sizeof(_g4_t_v154)) : _g4_s71,
    _g4_s73 = (208u + sizeof(_g4_t_v155)) > _g4_s72 ? (208u + sizeof(_g4_t_v155)) : _g4_s72,
    _g4_s74 = (208u + sizeof(_g4_t_v156)) > _g4_s73 ? (208u + sizeof(_g4_t_v156)) : _g4_s73,
    _g4_s75 = (208u + sizeof(_g4_t_v157)) > _g4_s74 ? (208u + sizeof(_g4_t_v157)) : _g4_s74,
    _g4_s76 = (232u + sizeof(_g4_t_v158)) > _g4_s75 ? (232u + sizeof(_g4_t_v158)) : _g4_s75,
    _g4_s77 = (236u + sizeof(_g4_t_v159)) > _g4_s76 ? (236u + sizeof(_g4_t_v159)) : _g4_s76,
    _g4_s78 = (240u + sizeof(_g4_t_v160)) > _g4_s77 ? (240u + sizeof(_g4_t_v160)) : _g4_s77,
    _g4_s79 = (244u + sizeof(_g4_t_v161)) > _g4_s78 ? (244u + sizeof(_g4_t_v161)) : _g4_s78,
    _g4_s80 = (248u + sizeof(_g4_t_v162)) > _g4_s79 ? (248u + sizeof(_g4_t_v162)) : _g4_s79,
    _g4_s81 = (252u + sizeof(_g4_t_v163)) > _g4_s80 ? (252u + sizeof(_g4_t_v163)) : _g4_s80,
    _g4_s82 = (252u + sizeof(_g4_t_v164)) > _g4_s81 ? (252u + sizeof(_g4_t_v164)) : _g4_s81,
    _g4_s83 = (256u + sizeof(_g4_t_v165)) > _g4_s82 ? (256u + sizeof(_g4_t_v165)) : _g4_s82,
    _g4_s84 = (256u + sizeof(_g4_t_v166)) > _g4_s83 ? (256u + sizeof(_g4_t_v166)) : _g4_s83,
    _g4_s85 = (280u + sizeof(_g4_t_v167)) > _g4_s84 ? (280u + sizeof(_g4_t_v167)) : _g4_s84,
    _g4_s86 = (284u + sizeof(_g4_t_v168)) > _g4_s85 ? (284u + sizeof(_g4_t_v168)) : _g4_s85,
    _g4_s87 = (288u + sizeof(_g4_t_v169)) > _g4_s86 ? (288u + sizeof(_g4_t_v169)) : _g4_s86,
    _g4_s88 = (292u + sizeof(_g4_t_v170)) > _g4_s87 ? (292u + sizeof(_g4_t_v170)) : _g4_s87,
    _g4_s89 = (296u + sizeof(_g4_t_v171)) > _g4_s88 ? (296u + sizeof(_g4_t_v171)) : _g4_s88,
    _g4_s90 = (300u + sizeof(_g4_t_v172)) > _g4_s89 ? (300u + sizeof(_g4_t_v172)) : _g4_s89
  };
  alignas(16) uint8_t _g4_sf[_g4_s90];
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 0u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 4u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 8u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 32u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 92u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 92u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 92u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 92u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 92u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 92u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 92u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 92u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 92u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 92u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 92u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 92u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 92u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 92u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 92u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 92u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 92u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 92u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 92u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 92u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 96u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 96u);
  _g4_t_v109 &v109 = *reinterpret_cast<_g4_t_v109 *>(_g4_sf + 96u);
  _g4_t_v110 &v110 = *reinterpret_cast<_g4_t_v110 *>(_g4_sf + 96u);
  _g4_t_v111 &v111 = *reinterpret_cast<_g4_t_v111 *>(_g4_sf + 96u);
  _g4_t_v112 &v112 = *reinterpret_cast<_g4_t_v112 *>(_g4_sf + 96u);
  _g4_t_v113 &v113 = *reinterpret_cast<_g4_t_v113 *>(_g4_sf + 96u);
  _g4_t_v114 &v114 = *reinterpret_cast<_g4_t_v114 *>(_g4_sf + 96u);
  _g4_t_v115 &v115 = *reinterpret_cast<_g4_t_v115 *>(_g4_sf + 96u);
  _g4_t_v116 &v116 = *reinterpret_cast<_g4_t_v116 *>(_g4_sf + 96u);
  _g4_t_v117 &v117 = *reinterpret_cast<_g4_t_v117 *>(_g4_sf + 96u);
  _g4_t_v118 &v118 = *reinterpret_cast<_g4_t_v118 *>(_g4_sf + 100u);
  _g4_t_v119 &v119 = *reinterpret_cast<_g4_t_v119 *>(_g4_sf + 100u);
  _g4_t_v120 &v120 = *reinterpret_cast<_g4_t_v120 *>(_g4_sf + 100u);
  _g4_t_v121 &v121 = *reinterpret_cast<_g4_t_v121 *>(_g4_sf + 104u);
  _g4_t_v122 &v122 = *reinterpret_cast<_g4_t_v122 *>(_g4_sf + 104u);
  _g4_t_v123 &v123 = *reinterpret_cast<_g4_t_v123 *>(_g4_sf + 104u);
  _g4_t_v124 &v124 = *reinterpret_cast<_g4_t_v124 *>(_g4_sf + 104u);
  _g4_t_v125 &v125 = *reinterpret_cast<_g4_t_v125 *>(_g4_sf + 104u);
  _g4_t_v126 &v126 = *reinterpret_cast<_g4_t_v126 *>(_g4_sf + 108u);
  _g4_t_v127 &v127 = *reinterpret_cast<_g4_t_v127 *>(_g4_sf + 108u);
  _g4_t_v128 &v128 = *reinterpret_cast<_g4_t_v128 *>(_g4_sf + 112u);
  _g4_t_v129 &v129 = *reinterpret_cast<_g4_t_v129 *>(_g4_sf + 112u);
  _g4_t_v130 &v130 = *reinterpret_cast<_g4_t_v130 *>(_g4_sf + 116u);
  _g4_t_v131 &v131 = *reinterpret_cast<_g4_t_v131 *>(_g4_sf + 116u);
  _g4_t_v132 &v132 = *reinterpret_cast<_g4_t_v132 *>(_g4_sf + 120u);
  _g4_t_v133 &v133 = *reinterpret_cast<_g4_t_v133 *>(_g4_sf + 124u);
  _g4_t_v134 &v134 = *reinterpret_cast<_g4_t_v134 *>(_g4_sf + 124u);
  _g4_t_v135 &v135 = *reinterpret_cast<_g4_t_v135 *>(_g4_sf + 124u);
  _g4_t_v136 &v136 = *reinterpret_cast<_g4_t_v136 *>(_g4_sf + 128u);
  _g4_t_v137 &v137 = *reinterpret_cast<_g4_t_v137 *>(_g4_sf + 128u);
  _g4_t_v138 &v138 = *reinterpret_cast<_g4_t_v138 *>(_g4_sf + 128u);
  _g4_t_v139 &v139 = *reinterpret_cast<_g4_t_v139 *>(_g4_sf + 128u);
  _g4_t_v140 &v140 = *reinterpret_cast<_g4_t_v140 *>(_g4_sf + 144u);
  _g4_t_v141 &v141 = *reinterpret_cast<_g4_t_v141 *>(_g4_sf + 144u);
  _g4_t_v142 &v142 = *reinterpret_cast<_g4_t_v142 *>(_g4_sf + 152u);
  _g4_t_v143 &v143 = *reinterpret_cast<_g4_t_v143 *>(_g4_sf + 156u);
  _g4_t_v144 &v144 = *reinterpret_cast<_g4_t_v144 *>(_g4_sf + 160u);
  _g4_t_v145 &v145 = *reinterpret_cast<_g4_t_v145 *>(_g4_sf + 160u);
  _g4_t_v146 &v146 = *reinterpret_cast<_g4_t_v146 *>(_g4_sf + 160u);
  _g4_t_v147 &v147 = *reinterpret_cast<_g4_t_v147 *>(_g4_sf + 160u);
  _g4_t_v148 &v148 = *reinterpret_cast<_g4_t_v148 *>(_g4_sf + 176u);
  _g4_t_v149 &v149 = *reinterpret_cast<_g4_t_v149 *>(_g4_sf + 176u);
  _g4_t_v150 &v150 = *reinterpret_cast<_g4_t_v150 *>(_g4_sf + 192u);
  _g4_t_v151 &v151 = *reinterpret_cast<_g4_t_v151 *>(_g4_sf + 196u);
  _g4_t_v152 &v152 = *reinterpret_cast<_g4_t_v152 *>(_g4_sf + 200u);
  _g4_t_v153 &v153 = *reinterpret_cast<_g4_t_v153 *>(_g4_sf + 200u);
  _g4_t_v154 &v154 = *reinterpret_cast<_g4_t_v154 *>(_g4_sf + 200u);
  _g4_t_v155 &v155 = *reinterpret_cast<_g4_t_v155 *>(_g4_sf + 208u);
  _g4_t_v156 &v156 = *reinterpret_cast<_g4_t_v156 *>(_g4_sf + 208u);
  _g4_t_v157 &v157 = *reinterpret_cast<_g4_t_v157 *>(_g4_sf + 208u);
  _g4_t_v158 &v158 = *reinterpret_cast<_g4_t_v158 *>(_g4_sf + 232u);
  _g4_t_v159 &v159 = *reinterpret_cast<_g4_t_v159 *>(_g4_sf + 236u);
  _g4_t_v160 &v160 = *reinterpret_cast<_g4_t_v160 *>(_g4_sf + 240u);
  _g4_t_v161 &v161 = *reinterpret_cast<_g4_t_v161 *>(_g4_sf + 244u);
  _g4_t_v162 &v162 = *reinterpret_cast<_g4_t_v162 *>(_g4_sf + 248u);
  _g4_t_v163 &v163 = *reinterpret_cast<_g4_t_v163 *>(_g4_sf + 252u);
  _g4_t_v164 &v164 = *reinterpret_cast<_g4_t_v164 *>(_g4_sf + 252u);
  _g4_t_v165 &v165 = *reinterpret_cast<_g4_t_v165 *>(_g4_sf + 256u);
  _g4_t_v166 &v166 = *reinterpret_cast<_g4_t_v166 *>(_g4_sf + 256u);
  _g4_t_v167 &v167 = *reinterpret_cast<_g4_t_v167 *>(_g4_sf + 280u);
  _g4_t_v168 &v168 = *reinterpret_cast<_g4_t_v168 *>(_g4_sf + 284u);
  _g4_t_v169 &v169 = *reinterpret_cast<_g4_t_v169 *>(_g4_sf + 288u);
  _g4_t_v170 &v170 = *reinterpret_cast<_g4_t_v170 *>(_g4_sf + 292u);
  _g4_t_v171 &v171 = *reinterpret_cast<_g4_t_v171 *>(_g4_sf + 296u);
  _g4_t_v172 &v172 = *reinterpret_cast<_g4_t_v172 *>(_g4_sf + 300u);

  if ( *(uint32_t *)(a1 + 16) != 0 )
  {
    v5 = (float)(*(float *)(a1 + 12) + *(float *)(a1 + 4)) * 0.5;
    v6 = (float)(*(float *)(a1 + 8) + *(float *)a1) * 0.5;
    v118 = v5 <= a2[3];
    v7 = v6 > *a2;
    v8 = v5 > a2[1];
    v121 = v6 <= a2[2];
    v9 = false;
    if ( v5 > a2[1] )
      v9 = v6 > *a2;
    if ( v5 > a2[3] )
      v7 = false;
    v167[2] = v7;
    v167[0] = v9;
    v10 = v121;
    if ( !v8 )
      v10 = false;
    LOBYTE(v11) = v121;
    v167[1] = v10;
    if ( !v118 )
      LOBYTE(v11) = 0;
    v167[3] = (uint8_t)(uintptr_t)(v11);
    v132 = v167;
    v12 = 0;
    while ( *v132 == 0 )
    {
LABEL_12:
      v12 += 36;
      ++v132;
      if ( v12 == 144 )
        return (char)(uintptr_t)(v11);
    }
    v142 = *(uint32_t *)(a1 + 16) + v12;
    if ( *(uint32_t *)(v142 + 16) == 0 )
    {
      LOBYTE(v11) = (uint8_t)(uintptr_t)(sub_7061A0)(v142, a2, a3, a4, a5);
      goto LABEL_12;
    }
    v13 = false;
    v158 = v12;
    v14 = (float)(*(float *)(v142 + 12) + *(float *)(v142 + 4)) * 0.5;
    v15 = (float)(*(float *)(v142 + 8) + *(float *)v142) * 0.5;
    v119 = v14 > a2[1];
    v126 = v14 <= a2[3];
    v16 = v15 > *a2;
    LOBYTE(v11) = v15 <= a2[2];
    if ( v14 > a2[1] )
      v13 = v15 > *a2;
    if ( v14 > a2[3] )
      v16 = false;
    v168[2] = v16;
    v17 = 0;
    if ( v119 )
      v17 = (char)(uintptr_t)(v11);
    if ( !v126 )
      LOBYTE(v11) = 0;
    v168[0] = v13;
    v168[1] = v17;
    v168[3] = (uint8_t)(uintptr_t)(v11);
    v127 = v168;
    v120 = 0;
    while ( *v127 == 0 )
    {
LABEL_25:
      ++v127;
      v120 += 36;
      if ( v120 == 144 )
      {
        v12 = v158;
        goto LABEL_12;
      }
    }
    v18 = *(uint32_t *)(v142 + 16) + v120;
    v143 = v18;
    if ( *(uint32_t *)(v18 + 16) == 0 )
    {
      LOBYTE(v11) = (uint8_t)(uintptr_t)(sub_7061A0)(*(uint32_t *)(v142 + 16) + v120, a2, a3, a4, a5);
      goto LABEL_25;
    }
    v19 = false;
    v20 = (float)(*(float *)(v18 + 12) + *(float *)(v18 + 4)) * 0.5;
    v21 = (float)(*(float *)(v18 + 8) + *(float *)v18) * 0.5;
    v122 = v20 > a2[1];
    v128 = v20 <= a2[3];
    v22 = v21 > *a2;
    LOBYTE(v11) = v21 <= a2[2];
    if ( v20 > a2[1] )
      v19 = v21 > *a2;
    if ( v20 > a2[3] )
      v22 = false;
    v169[2] = v22;
    v23 = 0;
    v169[0] = v19;
    if ( v122 )
      v23 = (char)(uintptr_t)(v11);
    v24 = !v128;
    v129 = v169;
    if ( v24 )
      LOBYTE(v11) = 0;
    v169[1] = v23;
    v169[3] = (uint8_t)(uintptr_t)(v11);
    v25 = 0;
    if ( v169[0] != 0 )
      goto LABEL_39;
    while ( 1 )
    {
LABEL_37:
      v25 += 36;
      ++v129;
      if ( v25 == 144 )
        goto LABEL_25;
      if ( *v129 == 0 )
        continue;
LABEL_39:
      v150 = *(uint32_t *)(v143 + 16) + v25;
      if ( *(uint32_t *)(v150 + 16) != 0 )
      {
        v26 = false;
        v159 = v25;
        v27 = (float)(*(float *)(v150 + 12) + *(float *)(v150 + 4)) * 0.5;
        v28 = (float)(*(float *)(v150 + 8) + *(float *)v150) * 0.5;
        v130 = v27 > a2[1];
        v123 = v27 <= a2[3];
        v29 = v28 > *a2;
        LOBYTE(v11) = v28 <= a2[2];
        if ( v27 > a2[1] )
          v26 = v28 > *a2;
        if ( v27 > a2[3] )
          v29 = false;
        v170[2] = v29;
        v30 = 0;
        if ( v130 )
          v30 = (char)(uintptr_t)(v11);
        if ( !v123 )
          LOBYTE(v11) = 0;
        v170[0] = v26;
        v131 = v170;
        v170[1] = v30;
        v170[3] = (uint8_t)(uintptr_t)(v11);
        v31 = 0;
        while ( 1 )
        {
          if ( *v131 != 0 )
          {
            v32 = *(uint32_t *)(v150 + 16) + v31;
            v151 = v32;
            if ( *(uint32_t *)(v32 + 16) != 0 )
              break;
            LOBYTE(v11) = (uint8_t)(uintptr_t)(sub_7061A0)(*(uint32_t *)(v150 + 16) + v31, a2, a3, a4, a5);
          }
LABEL_50:
          v31 += 36;
          ++v131;
          if ( v31 == 144 )
          {
            v25 = v159;
            goto LABEL_37;
          }
        }
        v33 = false;
        v160 = v31;
        v34 = (float)(*(float *)(v32 + 12) + *(float *)(v32 + 4)) * 0.5;
        v35 = (float)(*(float *)(v32 + 8) + *(float *)v32) * 0.5;
        v124 = v34 > a2[1];
        v140 = v34 <= a2[3];
        v36 = v35 > *a2;
        LOBYTE(v11) = v35 <= a2[2];
        if ( v34 > a2[1] )
          v33 = v35 > *a2;
        if ( v34 > a2[3] )
          v36 = false;
        v171[2] = v36;
        v37 = 0;
        if ( v124 )
          v37 = (char)(uintptr_t)(v11);
        if ( !v140 )
          LOBYTE(v11) = 0;
        v171[0] = v33;
        v125 = v171;
        v171[1] = v37;
        v171[3] = (uint8_t)(uintptr_t)(v11);
        v38 = 0;
        while ( 1 )
        {
          if ( *v125 != 0 )
          {
            v141 = *(uint32_t *)(v151 + 16) + v38;
            if ( *(uint32_t *)(v141 + 16) != 0 )
              break;
            LOBYTE(v11) = (uint8_t)(uintptr_t)(sub_7061A0)(v141, a2, a3, a4, a5);
          }
LABEL_63:
          v38 += 36;
          ++v125;
          if ( v38 == 144 )
          {
            v31 = v160;
            goto LABEL_50;
          }
        }
        v39 = false;
        v161 = v38;
        v40 = (float)(*(float *)(v141 + 12) + *(float *)(v141 + 4)) * 0.5;
        v41 = (float)(*(float *)(v141 + 8) + *(float *)v141) * 0.5;
        v133 = v40 > a2[1];
        v136 = v40 <= a2[3];
        v42 = v41 > *a2;
        v43 = v41 <= a2[2];
        if ( v40 > a2[1] )
          v39 = v41 > *a2;
        if ( v40 > a2[3] )
          v42 = false;
        v172[2] = v42;
        v44 = false;
        if ( v133 )
          v44 = v43;
        if ( !v136 )
          v43 = false;
        v172[0] = v39;
        v172[3] = v43;
        v45 = 0;
        v11 = (float *)v172;
        v172[1] = v44;
        v46 = v172;
        while ( 2 )
        {
          if ( *v46 == 0 )
          {
LABEL_76:
            v45 += 36;
            ++v46;
            if ( v45 == 144 )
            {
              v38 = v161;
              goto LABEL_63;
            }
            continue;
          }
          break;
        }
        v47 = *(uint32_t *)(v141 + 16) + v45;
        v134 = v47;
        v152 = *(uint32_t *)(v47 + 16);
        if ( v152 != 0 )
        {
          v48 = a2[1];
          v49 = a2[3];
          v50 = (float)(*(float *)(v47 + 12) + *(float *)(v47 + 4)) * 0.5;
          v155 = v50 > v48;
          v51 = (float)(*(float *)(v47 + 8) + *(float *)v47) * 0.5;
          v148 = v49 >= v50;
          v52 = a2[2];
          v53 = v51 > *a2;
          LOBYTE(v11) = v52 >= v51;
          if ( !v155 )
            v53 = false;
          v144 = v53;
          v54 = v51 > *a2;
          if ( !v148 )
            v54 = false;
          v137 = v54;
          v55 = false;
          if ( v155 )
            v55 = v52 >= v51;
          v156 = v55;
          v56 = false;
          if ( v148 )
            v56 = v52 >= v51;
          v149 = v56;
          if ( v144 )
          {
            if ( *(uint32_t *)(v152 + 16) != 0 )
            {
              v75 = false;
              v76 = (float)(*(float *)(v152 + 4) + *(float *)(v152 + 12)) * 0.5;
              v77 = (float)(*(float *)v152 + *(float *)(v152 + 8)) * 0.5;
              v78 = v77 > *a2;
              if ( v76 > v48 )
                v75 = v77 > *a2;
              v166 = v75;
              if ( v49 < v76 )
                v78 = false;
              v79 = v52 >= v77;
              if ( v76 <= v48 )
                v79 = false;
              v86 = v79;
              LOBYTE(v11) = v52 >= v77;
              if ( v49 < v76 )
                LOBYTE(v11) = 0;
              v147 = (char)(uintptr_t)(v11);
              if ( v166 )
              {
                v113 = v78;
                v99 = v46;
                LOBYTE(v11) = sub_712340(*(uint32_t *)(v152 + 16), a2, a3, a4, a5);
                v46 = v99;
                v78 = v113;
              }
              if ( v86 )
              {
                v112 = v78;
                v98 = v46;
                LOBYTE(v11) = sub_712340(*(uint32_t *)(v152 + 16) + 36, a2, a3, a4, a5);
                v46 = v98;
                v78 = v112;
              }
              if ( v78 )
              {
                v97 = v46;
                LOBYTE(v11) = sub_712340(*(uint32_t *)(v152 + 16) + 72, a2, a3, a4, a5);
                v46 = v97;
              }
              if ( v147 != 0 )
              {
                v90 = v46;
                LOBYTE(v11) = sub_712340(*(uint32_t *)(v152 + 16) + 108, a2, a3, a4, a5);
                v46 = v90;
              }
            }
            else
            {
              v106 = v46;
              LOBYTE(v11) = (uint8_t)(uintptr_t)(sub_7061A0)(v152, a2, a3, a4, a5);
              v46 = v106;
            }
          }
          if ( v156 )
          {
            v69 = *(uint32_t *)(v134 + 16);
            if ( *(uint32_t *)(v69 + 52) != 0 )
            {
              v70 = (float)(*(float *)(v69 + 48) + *(float *)(v69 + 40)) * 0.5;
              v71 = (float)(*(float *)(v69 + 44) + *(float *)(v69 + 36)) * 0.5;
              v72 = v71 > *a2;
              if ( v70 <= a2[1] )
                v72 = false;
              v164 = v72;
              v73 = v71 > *a2;
              if ( v70 > a2[3] )
                v73 = false;
              v154 = v73;
              v74 = v71 <= a2[2];
              if ( v70 <= a2[1] )
                v74 = false;
              v165 = v74;
              LOBYTE(v11) = v71 <= a2[2];
              if ( v70 > a2[3] )
                LOBYTE(v11) = 0;
              v146 = (char)(uintptr_t)(v11);
              if ( v164 )
              {
                v108 = *(uint32_t *)(v134 + 16);
                v93 = v46;
                LOBYTE(v11) = sub_712340(*(uint32_t *)(v69 + 52), a2, a3, a4, a5);
                v46 = v93;
                v69 = v108;
              }
              if ( v165 )
              {
                v107 = v69;
                v92 = v46;
                LOBYTE(v11) = sub_712340(*(uint32_t *)(v69 + 52) + 36, a2, a3, a4, a5);
                v46 = v92;
                v69 = v107;
              }
              if ( v154 )
              {
                v111 = v69;
                v96 = v46;
                LOBYTE(v11) = sub_712340(*(uint32_t *)(v69 + 52) + 72, a2, a3, a4, a5);
                v46 = v96;
                v69 = v111;
              }
              if ( v146 != 0 )
              {
                v89 = v46;
                LOBYTE(v11) = sub_712340(*(uint32_t *)(v69 + 52) + 108, a2, a3, a4, a5);
                v46 = v89;
              }
            }
            else
            {
              v105 = v46;
              LOBYTE(v11) = (uint8_t)(uintptr_t)(sub_7061A0)(v69 + 36, a2, a3, a4, a5);
              v46 = v105;
            }
          }
          if ( v137 )
          {
            v63 = *(uint32_t *)(v134 + 16);
            if ( *(uint32_t *)(v63 + 88) != 0 )
            {
              v64 = (float)(*(float *)(v63 + 84) + *(float *)(v63 + 76)) * 0.5;
              v65 = (float)(*(float *)(v63 + 80) + *(float *)(v63 + 72)) * 0.5;
              v66 = v65 > *a2;
              if ( v64 <= a2[1] )
                v66 = false;
              v162 = v66;
              v67 = v65 > *a2;
              if ( v64 > a2[3] )
                v67 = false;
              v139 = v67;
              v68 = v65 <= a2[2];
              if ( v64 <= a2[1] )
                v68 = false;
              v163 = v68;
              LOBYTE(v11) = v65 <= a2[2];
              if ( v64 > a2[3] )
                LOBYTE(v11) = 0;
              v153 = (char)(uintptr_t)(v11);
              if ( v162 )
              {
                v110 = *(uint32_t *)(v134 + 16);
                v95 = v46;
                LOBYTE(v11) = sub_712340(*(uint32_t *)(v63 + 88), a2, a3, a4, a5);
                v46 = v95;
                v63 = v110;
              }
              if ( v163 )
              {
                v109 = v63;
                v94 = v46;
                LOBYTE(v11) = sub_712340(*(uint32_t *)(v63 + 88) + 36, a2, a3, a4, a5);
                v46 = v94;
                v63 = v109;
              }
              if ( v139 )
              {
                v114 = v63;
                v100 = v46;
                LOBYTE(v11) = sub_712340(*(uint32_t *)(v63 + 88) + 72, a2, a3, a4, a5);
                v46 = v100;
                v63 = v114;
              }
              if ( v153 != 0 )
              {
                v88 = v46;
                LOBYTE(v11) = sub_712340(*(uint32_t *)(v63 + 88) + 108, a2, a3, a4, a5);
                v46 = v88;
              }
            }
            else
            {
              v104 = v46;
              LOBYTE(v11) = (uint8_t)(uintptr_t)(sub_7061A0)(v63 + 72, a2, a3, a4, a5);
              v46 = v104;
            }
          }
          if ( !v149 )
            goto LABEL_76;
          v11 = *(float **)(v134 + 16);
          if ( *((uint32_t *)v11 + 31) != 0 )
          {
            v57 = (float)(v11[30] + v11[28]) * 0.5;
            v58 = (float)(v11[29] + v11[27]) * 0.5;
            v59 = v58 > *a2;
            if ( v57 <= a2[1] )
              v59 = false;
            v145 = v59;
            v60 = v58 > *a2;
            if ( v57 > a2[3] )
              v60 = false;
            v135 = v60;
            v61 = v58 <= a2[2];
            if ( v57 <= a2[1] )
              v61 = false;
            v157 = v61;
            v62 = v58 <= a2[2];
            if ( v57 > a2[3] )
              v62 = false;
            v138 = v62;
            if ( v145 )
            {
              v117 = v11;
              v103 = v46;
              sub_712340(*((uint32_t *)v11 + 31), a2, a3, a4, a5);
              v46 = v103;
              v11 = v117;
            }
            if ( v157 )
            {
              v116 = v11;
              v102 = v46;
              sub_712340(*((uint32_t *)v11 + 31) + 36, a2, a3, a4, a5);
              v46 = v102;
              v11 = v116;
            }
            if ( v135 )
            {
              v115 = v11;
              v101 = v46;
              sub_712340(*((uint32_t *)v11 + 31) + 72, a2, a3, a4, a5);
              v46 = v101;
              v11 = v115;
            }
            if ( v138 )
            {
              v87 = v46;
              LOBYTE(v11) = sub_712340(*((uint32_t *)v11 + 31) + 108, a2, a3, a4, a5);
              v46 = v87;
            }
            goto LABEL_76;
          }
          v80 = (int)(uintptr_t)(v11 + 27);
          v85 = a5;
          v84 = a4;
          v83 = a3;
          v81 = a2;
        }
        else
        {
          v85 = a5;
          v84 = a4;
          v83 = a3;
          v80 = *(uint32_t *)(v141 + 16) + v45;
          v81 = a2;
        }
        v91 = v46;
        LOBYTE(v11) = (uint8_t)(uintptr_t)(sub_7061A0)(v80, v81, v83, v84, v85);
        v46 = v91;
        goto LABEL_76;
      }
      LOBYTE(v11) = (uint8_t)(uintptr_t)(sub_7061A0)(v150, a2, a3, a4, a5);
    }
  }
  LOBYTE(v11) = (uint8_t)(uintptr_t)(sub_7061A0)(a1, a2, a3, a4, a5);
  return (char)(uintptr_t)(v11);
}

// ----------------------------------------------------------------------------
// Function: g4_std::adjust_heap_gnu_cxx_normal_iterator_31ea0e  (binary VA: 0x713590)
// Original: std::__adjust_heap<__gnu_cxx::__normal_iterator<WaypointPathFindingNeighbor *,std::vector<WaypointPathFindingNeighbor>>,int,WaypointPathFindingNeighbor,WaypointPathFindingNeighborLt>
// ----------------------------------------------------------------------------
float * g4_std::adjust_heap_gnu_cxx_normal_iterator_31ea0e(int a1, int a2, int a3, int a4, float a5)
{
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  float *result;
  int v11;
  int v12;
  float v13; // xmm1_4
  int v14;
  float *v15;
  float v16;
  float v17;
  int v18;
  int v19;
  int v20;

  v5 = a2;
  v18 = a2;
  if ( a2 < (a3 - 1) / 2 )
  {
    while ( 1 )
    {
      v6 = 2 * (v5 + 1) - 1;
      v7 = a1 + 8 * v6;
      if ( fabs(*(float *)(a1 + 16 * (v5 + 1) + 4) - 3.1415927f) >= fabs(*(float *)(v7 + 4) - 3.1415927f) )
      {
        v7 = a1 + 16 * (v5 + 1);
        v6 = 2 * (v5 + 1);
      }
      v8 = *(uint32_t *)(v7 + 4);
      *(uint32_t *)(a1 + 8 * v5) = *(uint32_t *)v7;
      *(uint32_t *)(a1 + 8 * v5 + 4) = v8;
      if ( v6 >= (a3 - 1) / 2 )
        break;
      v5 = v6;
    }
    v18 = v6;
  }
  if ( (a3 & 1) != 0 )
  {
    v9 = v18;
    result = (float *)(a1 + 8 * v18);
  }
  else
  {
    v19 = (a3 - 2) / 2;
    if ( v19 == v18 )
    {
      v18 = 2 * v18 + 1;
      result = (float *)(a1 + 8 * v18);
      v17 = *result;
      *(float *)(a1 + 8 * v19 + 4) = result[1];
      *(float *)(a1 + 8 * v19) = v17;
    }
    else
    {
      result = (float *)(a1 + 8 * v18);
    }
    v9 = v18;
  }
  if ( a2 < v9 )
  {
    v11 = a1;
    v12 = (v9 - 1) / 2;
    v13 = fabs(a5 - 3.1415927f);
    if ( v13 > fabs(*(float *)(a1 + 8 * v12 + 4) - 3.1415927f) )
    {
      v14 = v18;
      while ( 1 )
      {
        v15 = (float *)(v11 + 8 * v12);
        v16 = *v15;
        *(float *)(a1 + 8 * v14 + 4) = v15[1];
        *(float *)(a1 + 8 * v14) = v16;
        if ( a2 >= v12 || v13 <= fabs(*(float *)(a1 + 8 * ((v12 - 1) / 2) + 4) - 3.1415927f) )
          break;
        v20 = v12;
        v12 = (v12 - 1) / 2;
        v14 = v20;
        v11 = a1;
      }
      result = v15;
    }
  }
  *(uint32_t *)result = a4;
  result[1] = a5;
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::introsort_loop_gnu_cxx_normal_iterator_31d06d  (binary VA: 0x713780)
// Original: std::__introsort_loop<__gnu_cxx::__normal_iterator<WaypointPathFindingNeighbor *,std::vector<WaypointPathFindingNeighbor>>,int,WaypointPathFindingNeighborLt>
// ----------------------------------------------------------------------------
int g4_std::introsort_loop_gnu_cxx_normal_iterator_31d06d(int a1, unsigned int a2, int a3)
{
  unsigned int j;
  int result;
  float v5; // xmm1_4
  int v6;
  float v7; // xmm4_4
  float v8; // xmm0_4
  float v9; // xmm6_4
  float v10; // xmm5_4
  int v11;
  int v12;
  float *v13;
  float v14; // xmm4_4
  float k; // xmm1_4
  int *v16;
  float v17;
  float v18; // xmm5_4
  int v19;
  float *v20;
  int v21;
  int v22;
  int v23;
  float v24; // xmm6_4
  int v25;
  int v26;
  int n;
  int v28;
  int v29;
  int v30;
  float v31; // xmm0_4
  int v32;
  int v33;
  int v34;
  float *v35;
  int v36;
  float v37; // xmm6_4
  int m;
  int v39;
  int v40;
  int v41;
  float v42; // xmm0_4
  int v43;
  int v44;
  int v45;
  int v46;
  float v47; // xmm1_4
  float *v48;
  int v49;
  int *v50;
  int v51;
  int v52;
  int v53;
  float v54; // xmm1_4
  int v55;
  int *v56;
  int v57;
  int v58;
  int v59;
  int v60;
  float *v61;
  int v62;
  int v63;
  int *v64;
  int v65;
  float v66;
  float *v67;
  float v68;
  int v69;
  int v70;
  float *v71;
  int v72;
  float *v73;
  int v74;
  float *i;
  int v76;
  int v77;

  j = a2;
  result = a2 - a1;
  if ( (int)(a2 - a1) > 135 )
  {
    if ( a3 != 0 )
    {
      for ( i = (float *)a2; ; i = (float *)j )
      {
        --a3;
        v5 = *(float *)(a1 + 4);
        v6 = a1 + 8 * (result >> 4);
        v7 = fabs(v5 - 3.1415927f);
        v8 = fabs(*(float *)(v6 + 4) - 3.1415927f);
        if ( v8 <= v7 )
        {
          v9 = *(i - 1);
          v18 = fabs(v9 - 3.1415927f);
          if ( v18 <= v7 )
          {
            if ( v18 <= v8 )
            {
              v22 = *(uint32_t *)v6;
              v23 = *(uint32_t *)a1;
              *(uint32_t *)(a1 + 4) = *(uint32_t *)(v6 + 4);
              *(uint32_t *)a1 = v22;
              *(uint32_t *)v6 = v23;
              *(float *)(v6 + 4) = v5;
              v9 = *(i - 1);
              v5 = *(float *)(a1 + 4);
              goto LABEL_7;
            }
            v19 = *(uint32_t *)a1;
            v20 = i;
LABEL_20:
            v21 = *((uint32_t *)v20 - 2);
            *(float *)(a1 + 4) = *(v20 - 1);
            *(uint32_t *)a1 = v21;
            *((uint32_t *)v20 - 2) = v19;
            v9 = v5;
            *(v20 - 1) = v5;
            v5 = *(float *)(a1 + 4);
          }
        }
        else
        {
          v9 = *(i - 1);
          v10 = fabs(v9 - 3.1415927f);
          if ( v10 <= v8 )
          {
            if ( v10 <= v7 )
              goto LABEL_7;
            v19 = *(uint32_t *)a1;
            v20 = i;
            goto LABEL_20;
          }
          v11 = *(uint32_t *)a1;
          v12 = *(uint32_t *)v6;
          *(uint32_t *)(a1 + 4) = *(uint32_t *)(v6 + 4);
          *(uint32_t *)a1 = v12;
          *(uint32_t *)v6 = v11;
          *(float *)(v6 + 4) = v5;
          v9 = *(i - 1);
          v5 = *(float *)(a1 + 4);
        }
LABEL_7:
        v13 = i;
        for ( j = a1 + 8; ; j += 8 )
        {
          v14 = *(float *)(j + 4);
          for ( k = fabs(v5 - 3.1415927f); k > fabs(v14 - 3.1415927f); v14 = *(float *)(j + 4) )
            j += 8;
          v16 = (int *)(v13 - 4);
          v13 -= 2;
          if ( fabs(v9 - 3.1415927f) > k )
          {
            do
            {
              v13 = (float *)v16;
              v16 -= 2;
            }
            while ( fabs(v13[1] - 3.1415927f) > k );
          }
          if ( (unsigned int)(uintptr_t)(v13) <= j )
            break;
          v72 = *(uint32_t *)j;
          v17 = *v13;
          *(float *)(j + 4) = v13[1];
          *(float *)j = v17;
          *(uint32_t *)v13 = v72;
          v13[1] = v14;
          v9 = *(v13 - 1);
          v5 = *(float *)(a1 + 4);
        }
        g4_std::introsort_loop_gnu_cxx_normal_iterator_31d06d(
          j,
          (unsigned int)(uintptr_t)(i),
          a3);
        result = j - a1;
        if ( (int)(j - a1) <= 135 )
          return result;
        if ( a3 == 0 )
          break;
      }
    }
    v34 = result >> 3;
    v62 = v34 & 1;
    v61 = (float *)j;
    v76 = (v34 - 1) >> 1;
    v69 = (v34 - 2) >> 1;
    v74 = v69;
    v65 = 2 * v69 + 1;
    v67 = (float *)(a1 + 8 * v69);
    v71 = v67;
    v35 = v67;
    v64 = (int *)(a1 + 8 * v65);
    while ( 1 )
    {
      v36 = v74;
      v68 = *v35;
      v37 = v35[1];
      if ( v74 < v76 )
      {
        v59 = v74;
        for ( m = v74; ; m = v41 )
        {
          v39 = m + 1;
          v40 = 2 * v39;
          v41 = v40 - 1;
          v42 = *(float *)(a1 + 8 * (2 * v39 - 1) + 4);
          v43 = 16 * v39 + a1;
          v35 = (float *)(a1 + 8 * (v40 - 1));
          if ( fabs(*(float *)(v43 + 4) - 3.1415927f) >= fabs(v42 - 3.1415927f) )
          {
            v35 = (float *)v43;
            v41 = v40;
          }
          v44 = *((uint32_t *)v35 + 1);
          *(float *)(a1 + 8 * v59) = *v35;
          *(uint32_t *)(a1 + 8 * v59 + 4) = v44;
          if ( v41 >= v76 )
            break;
          v59 = v41;
        }
        v36 = v41;
      }
      if ( v62 == 0 && v69 == v36 )
      {
        v58 = *v64;
        *((uint32_t *)v67 + 1) = v64[1];
        *(uint32_t *)v67 = v58;
        v35 = (float *)(a1 + 8 * v65);
        v36 = 2 * v69 + 1;
      }
      if ( v74 < v36 )
      {
        v45 = a1;
        v46 = (v36 - 1) / 2;
        v47 = fabs(v37 - 3.1415927f);
        if ( v47 > fabs(*(float *)(a1 + 8 * v46 + 4) - 3.1415927f) )
        {
          v60 = v36;
          while ( 1 )
          {
            v48 = (float *)(v45 + 8 * v46);
            v49 = *((uint32_t *)v48 + 1);
            *(float *)(a1 + 8 * v60) = *v48;
            *(uint32_t *)(a1 + 8 * v60 + 4) = v49;
            if ( v74 >= v46 || v47 <= fabs(*(float *)(a1 + 8 * ((v46 - 1) / 2) + 4) - 3.1415927f) )
              break;
            v60 = v46;
            v45 = a1;
            v46 = (v46 - 1) / 2;
          }
          v35 = v48;
        }
      }
      v71 -= 2;
      *v35 = v68;
      v35[1] = v37;
      if ( v74 == 0 )
        break;
      --v74;
      v35 = v71;
    }
    v73 = v61;
    while ( 1 )
    {
      v73 -= 2;
      v24 = v73[1];
      v25 = 0;
      v66 = *v73;
      v26 = *(uint32_t *)a1;
      v73[1] = *(float *)(a1 + 4);
      *(uint32_t *)v73 = v26;
      v70 = ((int)(uintptr_t)(v73) - a1) >> 3;
      result = a1;
      if ( (v70 - 1) / 2 > 0 )
      {
        v63 = 0;
        for ( n = 0; ; n = v30 )
        {
          v28 = n + 1;
          v29 = 2 * v28;
          v30 = v29 - 1;
          v31 = *(float *)(a1 + 8 * (2 * v28 - 1) + 4);
          v32 = 16 * v28 + a1;
          result = a1 + 8 * (v29 - 1);
          if ( fabs(*(float *)(v32 + 4) - 3.1415927f) >= fabs(v31 - 3.1415927f) )
          {
            result = v32;
            v30 = v29;
          }
          v33 = *(uint32_t *)(result + 4);
          *(uint32_t *)(a1 + 8 * v63) = *(uint32_t *)result;
          *(uint32_t *)(a1 + 8 * v63 + 4) = v33;
          if ( v30 >= (v70 - 1) / 2 )
            break;
          v63 = v30;
        }
        v25 = v30;
      }
      if ( (v70 & 1) == 0 && v25 == (v70 - 2) / 2 )
        break;
      if ( v25 > 0 )
        goto LABEL_58;
LABEL_35:
      *(float *)result = v66;
      *(float *)(result + 4) = v24;
      if ( (int)(uintptr_t)(v73) - a1 <= 15 )
        return result;
    }
    v25 = 2 * v25 + 1;
    v50 = (int *)(a1 + 8 * v25);
    v51 = *v50;
    *(uint32_t *)(result + 4) = v50[1];
    *(uint32_t *)result = v51;
    result = (int)(uintptr_t)(v50);
LABEL_58:
    v52 = a1;
    v53 = (v25 - 1) >> 1;
    v54 = fabs(v24 - 3.1415927f);
    if ( v54 > fabs(*(float *)(a1 + 8 * v53 + 4) - 3.1415927f) )
    {
      v77 = v25;
      v55 = a1;
      while ( 1 )
      {
        v56 = (int *)(v55 + 8 * v53);
        v57 = *v56;
        *(uint32_t *)(v52 + 8 * v77 + 4) = v56[1];
        *(uint32_t *)(v52 + 8 * v77) = v57;
        if ( v53 == 0 || v54 <= fabs(*(float *)(v52 + 8 * ((v53 - 1) >> 1) + 4) - 3.1415927f) )
          break;
        v77 = v53;
        v55 = a1;
        v53 = (v53 - 1) >> 1;
        v52 = a1;
      }
      result = (int)(uintptr_t)(v56);
    }
    goto LABEL_35;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::adjust_heap_gnu_cxx_normal_iterator_a2b24b  (binary VA: 0x713de0)
// Original: std::__adjust_heap<__gnu_cxx::__normal_iterator<PathFindingNodeDist<NavMeshPathFindingNode *> *,std::vector<PathFindingNodeDist<NavMeshPathFindingNode *>>>,int,PathFindingNodeDist<NavMeshPathFindingNode *>,PathFindingNodeDistLt<NavMeshPathFindingNode *>>
// ----------------------------------------------------------------------------
int g4_std::adjust_heap_gnu_cxx_normal_iterator_a2b24b(int a1, int a2, int a3, int a4, float a5)
{
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  float *v10;
  int v11;
  int v12;
  float v14;

  v5 = a2;
  if ( a2 < (a3 - 1) / 2 )
  {
    do
    {
      v6 = 2 * (v5 + 1) - 1;
      v7 = a1 + 8 * v6;
      if ( *(float *)(a1 + 16 * (v5 + 1) + 4) >= *(float *)(v7 + 4) )
      {
        v7 = a1 + 16 * (v5 + 1);
        v6 = 2 * (v5 + 1);
      }
      v8 = *(uint32_t *)(v7 + 4);
      *(uint32_t *)(a1 + 8 * v5) = *(uint32_t *)v7;
      *(uint32_t *)(a1 + 8 * v5 + 4) = v8;
      v5 = v6;
    }
    while ( v6 < (a3 - 1) / 2 );
  }
  if ( (a3 & 1) == 0 && (v9 = (a3 - 2) / 2) == v5 )
  {
    v5 = 2 * v5 + 1;
    v10 = (float *)(a1 + 8 * v5);
    v14 = *v10;
    *(float *)(a1 + 8 * v9 + 4) = v10[1];
    *(float *)(a1 + 8 * v9) = v14;
  }
  else
  {
    v10 = (float *)(a1 + 8 * v5);
  }
  if ( a2 < v5 )
  {
    v11 = (v5 - 1) / 2;
    if ( a5 > *(float *)(a1 + 8 * v11 + 4) )
    {
      while ( 1 )
      {
        v10 = (float *)(a1 + 8 * v11);
        v12 = *(uint32_t *)v10;
        *(float *)(a1 + 8 * v5 + 4) = v10[1];
        *(uint32_t *)(a1 + 8 * v5) = v12;
        if ( a2 >= v11 || a5 <= *(float *)(a1 + 8 * ((v11 - 1) / 2) + 4) )
          break;
        v5 = v11;
        v11 = (v11 - 1) / 2;
      }
    }
  }
  *(uint32_t *)v10 = a4;
  v10[1] = a5;
  return a4;
}

// ----------------------------------------------------------------------------
// Function: g4_std::introsort_loop_gnu_cxx_normal_iterator_c99969  (binary VA: 0x713f00)
// Original: std::__introsort_loop<__gnu_cxx::__normal_iterator<PathFindingNodeDist<NavMeshPathFindingNode *> *,std::vector<PathFindingNodeDist<NavMeshPathFindingNode *>>>,int,PathFindingNodeDistLt<NavMeshPathFindingNode *>>
// ----------------------------------------------------------------------------
int g4_std::introsort_loop_gnu_cxx_normal_iterator_c99969(char *a1, char *a2, int a3)
{
  int result;
  char *v4;
  float v5; // xmm0_4
  char *v6;
  float v7; // xmm1_4
  float v8; // xmm2_4
  int v9;
  float *v10;
  int v11;
  float *v12;
  float *i;
  float v14; // xmm1_4
  float *v15;
  float v16;
  int v17;
  int v18;
  int v19;
  int v20;
  float v21; // xmm2_4
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  char *v27;
  int v28;
  float v29; // xmm2_4
  int j;
  int v31;
  float v32;
  int v33;
  int k;
  float v35;
  char *v36;
  int v37;
  int v38;
  int v39;
  int v40;
  char *v41;
  float *v42;
  int v43;
  int v44;
  float *v45;
  int v46;
  int v47;
  char *v48;
  int v49;
  float v50;
  float v51;
  char *v52;
  char *v53;
  float *v54;

  result = a2 - a1;
  if ( a2 - a1 > 135 )
  {
    if ( a3 != 0 )
    {
      v42 = (float *)a2;
      v4 = a1;
      while ( 1 )
      {
        --a3;
        v5 = *((float *)v4 + 1);
        v6 = &v4[8 * (result >> 4)];
        v7 = *((float *)v6 + 1);
        if ( v7 <= v5 )
          break;
        v8 = *(v42 - 1);
        if ( v8 > v7 )
          goto LABEL_22;
        if ( v8 > v5 )
        {
          v9 = *(uint32_t *)v4;
          v10 = v42;
LABEL_8:
          v11 = *((uint32_t *)v10 - 2);
          *((float *)v4 + 1) = *(v10 - 1);
          *(uint32_t *)v4 = v11;
          *((uint32_t *)v10 - 2) = v9;
          v8 = v5;
          *(v10 - 1) = v5;
          v5 = *((float *)v4 + 1);
        }
LABEL_9:
        v12 = v42;
        for ( i = (float *)(a1 + 8); ; i += 2 )
        {
          while ( 1 )
          {
            v14 = i[1];
            if ( v5 <= v14 )
              break;
            i += 2;
          }
          v15 = v12 - 4;
          v12 -= 2;
          if ( v8 > v5 )
          {
            do
            {
              v12 = v15;
              v15 -= 2;
            }
            while ( v5 < v15[3] );
          }
          if ( v12 <= i )
            break;
          v16 = *i;
          v17 = *((uint32_t *)v12 + 1);
          *i = *v12;
          *((uint32_t *)i + 1) = v17;
          *v12 = v16;
          v12[1] = v14;
          v8 = *(v12 - 1);
          v5 = *((float *)v4 + 1);
        }
        v41 = v4;
        g4_std::introsort_loop_gnu_cxx_normal_iterator_c99969(
          (char *)(i),
          (char *)(v42),
          a3);
        v4 = v41;
        result = (char *)i - v41;
        if ( (char *)i - v41 <= 135 )
          return result;
        if ( a3 == 0 )
          goto LABEL_36;
        v42 = i;
      }
      v8 = *(v42 - 1);
      if ( v8 > v5 )
        goto LABEL_9;
      if ( v8 <= v7 )
      {
LABEL_22:
        v18 = *(uint32_t *)v4;
        v19 = *((uint32_t *)v6 + 1);
        *(uint32_t *)v4 = *(uint32_t *)v6;
        *((uint32_t *)v4 + 1) = v19;
        *(uint32_t *)v6 = v18;
        *((float *)v6 + 1) = v5;
        v8 = *(v42 - 1);
        v5 = *((float *)v4 + 1);
        goto LABEL_9;
      }
      v9 = *(uint32_t *)v4;
      v10 = v42;
      goto LABEL_8;
    }
    i = (float *)a2;
LABEL_36:
    v25 = result >> 3;
    v54 = i;
    v49 = (v25 - 2) >> 1;
    v46 = v49;
    v26 = (v25 - 1) >> 1;
    v52 = &a1[8 * v49];
    v53 = &a1[16 * v49 + 8];
    v48 = v52;
    v27 = v52;
    while ( 1 )
    {
      v28 = v46;
      v50 = *(float *)v27;
      v29 = *((float *)v27 + 1);
      if ( v46 < v26 )
      {
        for ( j = v46; ; j = v31 )
        {
          v31 = 2 * (j + 1) - 1;
          v27 = &a1[8 * v31];
          if ( *(float *)&a1[16 * j + 20] >= *((float *)v27 + 1) )
          {
            v27 = &a1[16 * j + 16];
            v31 = 2 * (j + 1);
          }
          v32 = *(float *)v27;
          *(uint32_t *)&a1[8 * j + 4] = *((uint32_t *)v27 + 1);
          *(float *)&a1[8 * j] = v32;
          if ( v31 >= (v25 - 1) >> 1 )
            break;
        }
        v28 = v31;
      }
      if ( (v25 & 1) == 0 && v49 == v28 )
      {
        v40 = *((uint32_t *)v53 + 1);
        *(uint32_t *)v52 = *(uint32_t *)v53;
        *((uint32_t *)v52 + 1) = v40;
        v27 = &a1[16 * v49 + 8];
        v28 = 2 * ((v25 - 2) >> 1) + 1;
      }
      if ( v46 < v28 )
      {
        v33 = (v28 - 1) / 2;
        if ( v29 > *(float *)&a1[8 * v33 + 4] )
        {
          for ( k = v28; ; k = v44 )
          {
            v27 = &a1[8 * v33];
            v35 = *(float *)v27;
            *(uint32_t *)&a1[8 * k + 4] = *((uint32_t *)v27 + 1);
            *(float *)&a1[8 * k] = v35;
            if ( v46 >= v33 || v29 <= *(float *)&a1[8 * ((v33 - 1) / 2) + 4] )
              break;
            v44 = v33;
            v33 = (v33 - 1) / 2;
          }
        }
      }
      v48 -= 8;
      *(float *)v27 = v50;
      *((float *)v27 + 1) = v29;
      if ( v46 == 0 )
        break;
      --v46;
      v27 = v48;
      v26 = (v25 - 1) >> 1;
    }
    v45 = v54;
    while ( 1 )
    {
      v45 -= 2;
      v20 = *((uint32_t *)a1 + 1);
      v43 = 0;
      v21 = v45[1];
      v51 = *v45;
      *v45 = *(float *)a1;
      *((uint32_t *)v45 + 1) = v20;
      v22 = 0;
      v47 = ((char *)v45 - a1) >> 3;
      result = (int)(uintptr_t)(a1);
      if ( (v47 - 1) / 2 > 0 )
      {
        while ( 1 )
        {
          v23 = 2 * (v22 + 1) - 1;
          result = (int)(uintptr_t)(&a1[8 * v23]);
          if ( *(float *)&a1[16 * v22 + 20] >= *(float *)(result + 4) )
          {
            result = (int)(uintptr_t)(&a1[16 * v22 + 16]);
            v23 = 2 * (v22 + 1);
          }
          v43 = v23;
          v24 = *(uint32_t *)result;
          *(uint32_t *)&a1[8 * v22 + 4] = *(uint32_t *)(result + 4);
          *(uint32_t *)&a1[8 * v22] = v24;
          if ( (v47 - 1) / 2 <= v23 )
            break;
          v22 = v23;
        }
      }
      if ( (v47 & 1) == 0 && v43 == (v47 - 2) / 2 )
        break;
      if ( v43 > 0 )
        goto LABEL_56;
LABEL_33:
      *(float *)result = v51;
      *(float *)(result + 4) = v21;
      if ( (char *)v45 - a1 <= 15 )
        return result;
    }
    v43 = 2 * v43 + 1;
    v36 = &a1[8 * v43];
    v37 = *(uint32_t *)v36;
    *(uint32_t *)(result + 4) = *((uint32_t *)v36 + 1);
    *(uint32_t *)result = v37;
    result = (int)(uintptr_t)(v36);
LABEL_56:
    v38 = (v43 - 1) >> 1;
    if ( v21 > *(float *)&a1[8 * v38 + 4] )
    {
      while ( 1 )
      {
        result = (int)(uintptr_t)(&a1[8 * v38]);
        v39 = *(uint32_t *)(result + 4);
        *(uint32_t *)&a1[8 * v43] = *(uint32_t *)result;
        *(uint32_t *)&a1[8 * v43 + 4] = v39;
        if ( v38 == 0 || v21 <= *(float *)&a1[8 * ((v38 - 1) >> 1) + 4] )
          break;
        v43 = v38;
        v38 = (v38 - 1) >> 1;
      }
    }
    goto LABEL_33;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::adjust_heap_gnu_cxx_normal_iterator_2b0dda  (binary VA: 0x714360)
// Original: std::__adjust_heap<__gnu_cxx::__normal_iterator<PathFindingNodeDist<WaypointPathFindingEdge *> *,std::vector<PathFindingNodeDist<WaypointPathFindingEdge *>>>,int,PathFindingNodeDist<WaypointPathFindingEdge *>,PathFindingNodeDistLt<WaypointPathFindingEdge *>>
// ----------------------------------------------------------------------------
int g4_std::adjust_heap_gnu_cxx_normal_iterator_2b0dda(int a1, int a2, int a3, int a4, float a5)
{
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  float *v10;
  int v11;
  int v12;
  float v14;

  v5 = a2;
  if ( a2 < (a3 - 1) / 2 )
  {
    do
    {
      v6 = 2 * (v5 + 1) - 1;
      v7 = a1 + 8 * v6;
      if ( *(float *)(a1 + 16 * (v5 + 1) + 4) >= *(float *)(v7 + 4) )
      {
        v7 = a1 + 16 * (v5 + 1);
        v6 = 2 * (v5 + 1);
      }
      v8 = *(uint32_t *)(v7 + 4);
      *(uint32_t *)(a1 + 8 * v5) = *(uint32_t *)v7;
      *(uint32_t *)(a1 + 8 * v5 + 4) = v8;
      v5 = v6;
    }
    while ( v6 < (a3 - 1) / 2 );
  }
  if ( (a3 & 1) == 0 && (v9 = (a3 - 2) / 2) == v5 )
  {
    v5 = 2 * v5 + 1;
    v10 = (float *)(a1 + 8 * v5);
    v14 = *v10;
    *(float *)(a1 + 8 * v9 + 4) = v10[1];
    *(float *)(a1 + 8 * v9) = v14;
  }
  else
  {
    v10 = (float *)(a1 + 8 * v5);
  }
  if ( a2 < v5 )
  {
    v11 = (v5 - 1) / 2;
    if ( a5 > *(float *)(a1 + 8 * v11 + 4) )
    {
      while ( 1 )
      {
        v10 = (float *)(a1 + 8 * v11);
        v12 = *(uint32_t *)v10;
        *(float *)(a1 + 8 * v5 + 4) = v10[1];
        *(uint32_t *)(a1 + 8 * v5) = v12;
        if ( a2 >= v11 || a5 <= *(float *)(a1 + 8 * ((v11 - 1) / 2) + 4) )
          break;
        v5 = v11;
        v11 = (v11 - 1) / 2;
      }
    }
  }
  *(uint32_t *)v10 = a4;
  v10[1] = a5;
  return a4;
}

// ----------------------------------------------------------------------------
// Function: g4_std::introsort_loop_gnu_cxx_normal_iterator_9323e7  (binary VA: 0x714480)
// Original: std::__introsort_loop<__gnu_cxx::__normal_iterator<PathFindingNodeDist<WaypointPathFindingEdge *> *,std::vector<PathFindingNodeDist<WaypointPathFindingEdge *>>>,int,PathFindingNodeDistLt<WaypointPathFindingEdge *>>
// ----------------------------------------------------------------------------
int g4_std::introsort_loop_gnu_cxx_normal_iterator_9323e7(char *a1, char *a2, int a3)
{
  int result;
  char *v4;
  float v5; // xmm0_4
  char *v6;
  float v7; // xmm1_4
  float v8; // xmm2_4
  int v9;
  float *v10;
  int v11;
  float *v12;
  float *i;
  float v14; // xmm1_4
  float *v15;
  float v16;
  int v17;
  int v18;
  int v19;
  int v20;
  float v21; // xmm2_4
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  char *v27;
  int v28;
  float v29; // xmm2_4
  int j;
  int v31;
  float v32;
  int v33;
  int k;
  float v35;
  char *v36;
  int v37;
  int v38;
  int v39;
  int v40;
  char *v41;
  float *v42;
  int v43;
  int v44;
  float *v45;
  int v46;
  int v47;
  char *v48;
  int v49;
  float v50;
  float v51;
  char *v52;
  char *v53;
  float *v54;

  result = a2 - a1;
  if ( a2 - a1 > 135 )
  {
    if ( a3 != 0 )
    {
      v42 = (float *)a2;
      v4 = a1;
      while ( 1 )
      {
        --a3;
        v5 = *((float *)v4 + 1);
        v6 = &v4[8 * (result >> 4)];
        v7 = *((float *)v6 + 1);
        if ( v7 <= v5 )
          break;
        v8 = *(v42 - 1);
        if ( v8 > v7 )
          goto LABEL_22;
        if ( v8 > v5 )
        {
          v9 = *(uint32_t *)v4;
          v10 = v42;
LABEL_8:
          v11 = *((uint32_t *)v10 - 2);
          *((float *)v4 + 1) = *(v10 - 1);
          *(uint32_t *)v4 = v11;
          *((uint32_t *)v10 - 2) = v9;
          v8 = v5;
          *(v10 - 1) = v5;
          v5 = *((float *)v4 + 1);
        }
LABEL_9:
        v12 = v42;
        for ( i = (float *)(a1 + 8); ; i += 2 )
        {
          while ( 1 )
          {
            v14 = i[1];
            if ( v5 <= v14 )
              break;
            i += 2;
          }
          v15 = v12 - 4;
          v12 -= 2;
          if ( v8 > v5 )
          {
            do
            {
              v12 = v15;
              v15 -= 2;
            }
            while ( v5 < v15[3] );
          }
          if ( v12 <= i )
            break;
          v16 = *i;
          v17 = *((uint32_t *)v12 + 1);
          *i = *v12;
          *((uint32_t *)i + 1) = v17;
          *v12 = v16;
          v12[1] = v14;
          v8 = *(v12 - 1);
          v5 = *((float *)v4 + 1);
        }
        v41 = v4;
        g4_std::introsort_loop_gnu_cxx_normal_iterator_9323e7(
          (char *)(i),
          (char *)(v42),
          a3);
        v4 = v41;
        result = (char *)i - v41;
        if ( (char *)i - v41 <= 135 )
          return result;
        if ( a3 == 0 )
          goto LABEL_36;
        v42 = i;
      }
      v8 = *(v42 - 1);
      if ( v8 > v5 )
        goto LABEL_9;
      if ( v8 <= v7 )
      {
LABEL_22:
        v18 = *(uint32_t *)v4;
        v19 = *((uint32_t *)v6 + 1);
        *(uint32_t *)v4 = *(uint32_t *)v6;
        *((uint32_t *)v4 + 1) = v19;
        *(uint32_t *)v6 = v18;
        *((float *)v6 + 1) = v5;
        v8 = *(v42 - 1);
        v5 = *((float *)v4 + 1);
        goto LABEL_9;
      }
      v9 = *(uint32_t *)v4;
      v10 = v42;
      goto LABEL_8;
    }
    i = (float *)a2;
LABEL_36:
    v25 = result >> 3;
    v54 = i;
    v49 = (v25 - 2) >> 1;
    v46 = v49;
    v26 = (v25 - 1) >> 1;
    v52 = &a1[8 * v49];
    v53 = &a1[16 * v49 + 8];
    v48 = v52;
    v27 = v52;
    while ( 1 )
    {
      v28 = v46;
      v50 = *(float *)v27;
      v29 = *((float *)v27 + 1);
      if ( v46 < v26 )
      {
        for ( j = v46; ; j = v31 )
        {
          v31 = 2 * (j + 1) - 1;
          v27 = &a1[8 * v31];
          if ( *(float *)&a1[16 * j + 20] >= *((float *)v27 + 1) )
          {
            v27 = &a1[16 * j + 16];
            v31 = 2 * (j + 1);
          }
          v32 = *(float *)v27;
          *(uint32_t *)&a1[8 * j + 4] = *((uint32_t *)v27 + 1);
          *(float *)&a1[8 * j] = v32;
          if ( v31 >= (v25 - 1) >> 1 )
            break;
        }
        v28 = v31;
      }
      if ( (v25 & 1) == 0 && v49 == v28 )
      {
        v40 = *((uint32_t *)v53 + 1);
        *(uint32_t *)v52 = *(uint32_t *)v53;
        *((uint32_t *)v52 + 1) = v40;
        v27 = &a1[16 * v49 + 8];
        v28 = 2 * ((v25 - 2) >> 1) + 1;
      }
      if ( v46 < v28 )
      {
        v33 = (v28 - 1) / 2;
        if ( v29 > *(float *)&a1[8 * v33 + 4] )
        {
          for ( k = v28; ; k = v44 )
          {
            v27 = &a1[8 * v33];
            v35 = *(float *)v27;
            *(uint32_t *)&a1[8 * k + 4] = *((uint32_t *)v27 + 1);
            *(float *)&a1[8 * k] = v35;
            if ( v46 >= v33 || v29 <= *(float *)&a1[8 * ((v33 - 1) / 2) + 4] )
              break;
            v44 = v33;
            v33 = (v33 - 1) / 2;
          }
        }
      }
      v48 -= 8;
      *(float *)v27 = v50;
      *((float *)v27 + 1) = v29;
      if ( v46 == 0 )
        break;
      --v46;
      v27 = v48;
      v26 = (v25 - 1) >> 1;
    }
    v45 = v54;
    while ( 1 )
    {
      v45 -= 2;
      v20 = *((uint32_t *)a1 + 1);
      v43 = 0;
      v21 = v45[1];
      v51 = *v45;
      *v45 = *(float *)a1;
      *((uint32_t *)v45 + 1) = v20;
      v22 = 0;
      v47 = ((char *)v45 - a1) >> 3;
      result = (int)(uintptr_t)(a1);
      if ( (v47 - 1) / 2 > 0 )
      {
        while ( 1 )
        {
          v23 = 2 * (v22 + 1) - 1;
          result = (int)(uintptr_t)(&a1[8 * v23]);
          if ( *(float *)&a1[16 * v22 + 20] >= *(float *)(result + 4) )
          {
            result = (int)(uintptr_t)(&a1[16 * v22 + 16]);
            v23 = 2 * (v22 + 1);
          }
          v43 = v23;
          v24 = *(uint32_t *)result;
          *(uint32_t *)&a1[8 * v22 + 4] = *(uint32_t *)(result + 4);
          *(uint32_t *)&a1[8 * v22] = v24;
          if ( (v47 - 1) / 2 <= v23 )
            break;
          v22 = v23;
        }
      }
      if ( (v47 & 1) == 0 && v43 == (v47 - 2) / 2 )
        break;
      if ( v43 > 0 )
        goto LABEL_56;
LABEL_33:
      *(float *)result = v51;
      *(float *)(result + 4) = v21;
      if ( (char *)v45 - a1 <= 15 )
        return result;
    }
    v43 = 2 * v43 + 1;
    v36 = &a1[8 * v43];
    v37 = *(uint32_t *)v36;
    *(uint32_t *)(result + 4) = *((uint32_t *)v36 + 1);
    *(uint32_t *)result = v37;
    result = (int)(uintptr_t)(v36);
LABEL_56:
    v38 = (v43 - 1) >> 1;
    if ( v21 > *(float *)&a1[8 * v38 + 4] )
    {
      while ( 1 )
      {
        result = (int)(uintptr_t)(&a1[8 * v38]);
        v39 = *(uint32_t *)(result + 4);
        *(uint32_t *)&a1[8 * v43] = *(uint32_t *)result;
        *(uint32_t *)&a1[8 * v43 + 4] = v39;
        if ( v38 == 0 || v21 <= *(float *)&a1[8 * ((v38 - 1) >> 1) + 4] )
          break;
        v43 = v38;
        v38 = (v38 - 1) >> 1;
      }
    }
    goto LABEL_33;
  }
  return result;
}


