#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpGskBase.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16be820(void);
extern "C" void g4r_16be840(void);
extern "C" void g4r_16be850(void);
extern "C" void g4r_16be880(void);
extern "C" void g4r_16be8a0(void);
extern "C" void g4r_16beb10(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16be8f0(void);



// ----------------------------------------------------------------------------
// Function: hkpGskBaseAgent::Destroy  (binary VA: 0x16be820)
// Original: hkpGskBaseAgent::~hkpGskBaseAgent
// ----------------------------------------------------------------------------
void hkpGskBaseAgent::Destroy(hkpGskBaseAgent::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16be820)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpGskBaseAgent::processCollision  (binary VA: 0x16be840)
// Original: hkpGskBaseAgent::processCollision
// ----------------------------------------------------------------------------
void hkpGskBaseAgent::processCollision()
{
  reinterpret_cast<void (*)()>(&g4r_16be840)();
}

// ----------------------------------------------------------------------------
// Function: hkpGskBaseAgent::invalidateTim  (binary VA: 0x16be850)
// Original: hkpGskBaseAgent::invalidateTim
// ----------------------------------------------------------------------------
uint32_t * hkpGskBaseAgent::invalidateTim(uint32_t *a1)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_16be850)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: hkpGskBaseAgent::cleanup  (binary VA: 0x16be880)
// Original: hkpGskBaseAgent::cleanup
// ----------------------------------------------------------------------------
hkpGskBaseAgent::Self * hkpGskBaseAgent::cleanup(hkpGskBaseAgent::Self *self)
{
  return (hkpGskBaseAgent::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_16be880)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpGskBaseAgent::warpTime  (binary VA: 0x16be8a0)
// Original: hkpGskBaseAgent::warpTime
// ----------------------------------------------------------------------------
int hkpGskBaseAgent::warpTime(hkpGskBaseAgent::Self *self, float oldTime, float newTime, const void *input)
{
  (void)input;
  uint8_t *base = reinterpret_cast<uint8_t *>(self);
  float *timePtr = reinterpret_cast<float *>(base + 24);
  if ( oldTime == *timePtr )
  {
    *timePtr = newTime;
  }
  else
  {
    memset(base + 32, 0, 16);
    *timePtr = -1.0f;
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpGskBaseAgent::getClosestPoints  (binary VA: 0x16be8f0)
// Original: hkpGskBaseAgent::getClosestPoints
// ----------------------------------------------------------------------------
int hkpGskBaseAgent::getClosestPoints(int a1, int *a2, int *a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16be8f0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpGskBaseAgent::Destroy_ea16beb10  (binary VA: 0x16beb10)
// Original: hkpGskBaseAgent::~hkpGskBaseAgent
// ----------------------------------------------------------------------------
void hkpGskBaseAgent::Destroy_ea16beb10(hkpGskBaseAgent::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16beb10)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpGskBaseAgent::Construct  (binary VA: 0x16beb70)
// Original: hkpGskBaseAgent::hkpGskBaseAgent
// ----------------------------------------------------------------------------
void hkpGskBaseAgent::Construct(hkpGskBaseAgent::Self *self, const hkTransformf::Self **a2, const hkTransformf::Self **a3, hkpContactMgr::Self *a4)
{
  const hkTransformf::Self **v4;
  const hkTransformf::Self **v5;
  hkpGskCache::Self *v6;
  const hkpConvexShape::Self *v7;
  const hkTransformf::Self *v8;
  uint8_t v9[76];

  v4 = a2;
  v5 = a3;
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(a4);
  *((uint32_t *)self + 1) = -65535;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209A728);
  v7 = (const hkpConvexShape::Self *)(*a2);
  v8 = *a3;
  hkTransformf::setMulInverseMul((hkTransformf::Self *)v9, a2[2], a3[2]);
  v6 = (hkpGskCache::Self *)((hkpGskBaseAgent::Self *)((char *)self + 12));
  if ( *((uint8_t *)v8 + 8) == 2 )
    hkpGskCache::initTriangle(v6, v7, (const hkpTriangleShape::Self *)v8, (const hkTransformf::Self *)v9);
  else
    hkpGskCache::init(v6, v7, v8, (const hkTransformf::Self *)v9);
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 10) = 0;
  *((uint32_t *)self + 11) = -1082130432;
  *((uint32_t *)self + 6) = -1082130432;
  while ( v4[3] != nullptr )
    v4 = (const hkTransformf::Self **)v4[3];
  while ( v5[3] != nullptr )
    v5 = (const hkTransformf::Self **)v5[3];
  *((float *)self + 7) = fminf(*((float *)v4 + 19), *((float *)v5 + 19));
}

// ----------------------------------------------------------------------------
// Function: hkpGskBaseAgent::calcSeparatingNormal  (binary VA: 0x16bf370)
// Original: hkpGskBaseAgent::calcSeparatingNormal
// ----------------------------------------------------------------------------
float * hkpGskBaseAgent::calcSeparatingNormal(const hkTransformf::Self **self, const hkTransformf::Self **a2, const hkpCdBody::Self *a3, hkpGsk::Self *a4, hkpGsk::Self *a5)
{
  const hkTransformf::Self *v5;
  const hkTransformf::Self *v6;
  float v7; // xmm2_4
  float v8; // xmm0_4
  float v9; // xmm1_4
  float *result;
  float v11; // xmm3_4
  float v12; // xmm7_4
  float v13; // xmm6_4
  float v14; // xmm5_4
  float v15; // xmm4_4
  float v16; // xmm3_4
  float v17; // xmm2_4
  float v18; // xmm0_4
  float v19; // xmm1_4
  float v20; // xmm0_4
  float v21[4];
  uint8_t v22[76];

  v5 = *a2;
  v6 = *self;
  hkTransformf::setMulInverseMul((hkTransformf::Self *)v22, *(self + 2), a2[2]);
  hkpGsk::getClosestFeature(a4, v6, v5, (const hkTransformf::Self *)v22, (hkVector4f::Self *)v21);
  v7 = v21[0];
  v8 = v21[1];
  v9 = v21[2];
  result = (float *)*(self + 2);
  v11 = *result * v21[0];
  *(float *)a5 = v11;
  v12 = result[1] * v7;
  *((float *)a5 + 1) = v12;
  v13 = result[2] * v7;
  *((float *)a5 + 2) = v13;
  v14 = result[3] * v7;
  *((float *)a5 + 3) = v14;
  v15 = (float)(result[4] * v8) + v11;
  *(float *)a5 = v15;
  v16 = (float)(result[5] * v8) + v12;
  *((float *)a5 + 1) = v16;
  v17 = (float)(result[6] * v8) + v13;
  *((float *)a5 + 2) = v17;
  v18 = (float)(v8 * result[7]) + v14;
  *((float *)a5 + 3) = v18;
  *(float *)a5 = (float)(result[8] * v9) + v15;
  *((float *)a5 + 1) = (float)(result[9] * v9) + v16;
  *((float *)a5 + 2) = (float)(result[10] * v9) + v17;
  v19 = (float)(v9 * result[11]) + v18;
  v20 = v21[3];
  *((float *)a5 + 3) = v19;
  *((float *)a5 + 3) = (float)(v20 - *((float *)v6 + 4)) - *((float *)v5 + 4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpGskBaseAgent::getClosestPoint  (binary VA: 0x16bff40)
// Original: hkpGskBaseAgent::getClosestPoint
// ----------------------------------------------------------------------------
char * hkpGskBaseAgent::getClosestPoint(char *a1, uint8_t *a2, int a3, int a4, int a5, int a6)
{
  extern char *g4r_16bff40(char *, uint8_t *, int32_t, int32_t, int32_t, int32_t) __asm__("g4r_16bff40");
  return g4r_16bff40(a1, a2, (int32_t)a3, (int32_t)a4, (int32_t)a5, (int32_t)a6);
}


