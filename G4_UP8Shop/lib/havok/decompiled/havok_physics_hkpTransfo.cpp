#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpTransfo.h"



// recovered bodies (sources/Recovered)
extern "C" void g4r_16ce8e0(void);
extern "C" void g4r_16dea00(void);
extern "C" void g4r_16decf0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16ce680(void);
extern "C" void g4r_16ce7a0(void);
extern "C" void g4r_16ce160(void);
extern "C" void g4r_16ce340(void);
extern "C" void g4r_16ce450(void);

// ----------------------------------------------------------------------------
// Function: hkpTransformShape::staticClass  (binary VA: 0x16b4950)
// Original: hkpTransformShape::staticClass
// ----------------------------------------------------------------------------
void * hkpTransformShape::staticClass()
{
  return &hkpTransformShapeClass;
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::cleanup  (binary VA: 0x16cdb30)
// Original: hkpTransformAgent::cleanup
// ----------------------------------------------------------------------------
int hkpTransformAgent::cleanup(hkpTransformAgent::Self *self, hkpConstraintOwner::Self *a2)
{
  (*(void (**)(uint32_t, hkpConstraintOwner::Self *))(**((uint32_t **)self + 3) + 36))(*((uint32_t *)self + 3), a2);
  return G4_VCALL<int>(self, 4);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::invalidateTim  (binary VA: 0x16cdb60)
// Original: hkpTransformAgent::invalidateTim
// ----------------------------------------------------------------------------
int hkpTransformAgent::invalidateTim(int a1, int a2)
{
  return (*(int (**)(uint32_t, int))(**(uint32_t **)(a1 + 12) + 44))(*(uint32_t *)(a1 + 12), a2);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::warpTime  (binary VA: 0x16cdb80)
// Original: hkpTransformAgent::warpTime
// ----------------------------------------------------------------------------
int hkpTransformAgent::warpTime(int a1, int64_t a2, int a3)
{
  return (*(int (**)(uint32_t, uint32_t, uint32_t, int))(**(uint32_t **)(a1 + 12) + 48))(
           *(uint32_t *)(a1 + 12),
           a2,
           HIDWORD(a2),
           a3);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::removePoint  (binary VA: 0x16cdbc0)
// Original: hkpTransformAgent::removePoint
// ----------------------------------------------------------------------------
int hkpTransformAgent::removePoint(hkpTransformAgent::Self *self, uint16_t a2)
{
  return (*(int (**)(uint32_t, uint32_t))(**((uint32_t **)self + 3) + 52))(*((uint32_t *)self + 3), a2);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::commitPotential  (binary VA: 0x16cdbf0)
// Original: hkpTransformAgent::commitPotential
// ----------------------------------------------------------------------------
int hkpTransformAgent::commitPotential(hkpTransformAgent::Self *self, uint16_t a2)
{
  return (*(int (**)(uint32_t, uint32_t))(**((uint32_t **)self + 3) + 56))(*((uint32_t *)self + 3), a2);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::createZombie  (binary VA: 0x16cdc20)
// Original: hkpTransformAgent::createZombie
// ----------------------------------------------------------------------------
int hkpTransformAgent::createZombie(hkpTransformAgent::Self *self, uint16_t a2)
{
  return (*(int (**)(uint32_t, uint32_t))(**((uint32_t **)self + 3) + 60))(*((uint32_t *)self + 3), a2);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::Destroy  (binary VA: 0x16cdc50)
// Original: hkpTransformAgent::~hkpTransformAgent
// ----------------------------------------------------------------------------
void hkpTransformAgent::Destroy(hkpTransformAgent::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::linearCast  (binary VA: 0x16cdcb0)
// Original: hkpTransformAgent::linearCast
// ----------------------------------------------------------------------------
int hkpTransformAgent::linearCast(int a1, const hkTransformf::Self **a2, int a3, int a4, int a5, int a6)
{
  const hkTransformf::Self *v6;
  typedef uint32_t _g4_t_v8[4];
  typedef uint8_t _g4_t_v9[76];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (0u + sizeof(_g4_t_v8)) > _g4_s0 ? (0u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v9)) > _g4_s1 ? (16u + sizeof(_g4_t_v9)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 0u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 16u);

  v6 = *a2;
  hkTransformf::setMul((hkTransformf::Self *)v9, a2[2], (const hkTransformf::Self *)((char *)*a2 + 48));
  v8[2] = (uint32_t)(uintptr_t)(v9);
  v8[0] = *((uint32_t *)v6 + 5);
  v8[3] = (uint32_t)(uintptr_t)(a2);
  v8[1] = 0;
  return (*(int (**)(uint32_t, uint32_t *, int, int, int, int))(**(uint32_t **)(a1 + 12) + 28))(
           *(uint32_t *)(a1 + 12),
           v8,
           a3,
           a4,
           a5,
           a6);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::getClosestPoints  (binary VA: 0x16cdea0)
// Original: hkpTransformAgent::getClosestPoints
// ----------------------------------------------------------------------------
int hkpTransformAgent::getClosestPoints(int a1, const hkTransformf::Self **a2, int a3, int a4, int a5)
{
  const hkTransformf::Self *v5;
  typedef uint32_t _g4_t_v7[4];
  typedef uint8_t _g4_t_v8[76];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (0u + sizeof(_g4_t_v7)) > _g4_s0 ? (0u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v8)) > _g4_s1 ? (16u + sizeof(_g4_t_v8)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 0u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 16u);

  v5 = *a2;
  hkTransformf::setMul((hkTransformf::Self *)v8, a2[2], (const hkTransformf::Self *)((char *)*a2 + 48));
  v7[2] = (uint32_t)(uintptr_t)(v8);
  v7[0] = *((uint32_t *)v5 + 5);
  v7[3] = (uint32_t)(uintptr_t)(a2);
  v7[1] = 0;
  return (*(int (**)(uint32_t, uint32_t *, int, int, int))(**(uint32_t **)(a1 + 12) + 24))(
           *(uint32_t *)(a1 + 12),
           v7,
           a3,
           a4,
           a5);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::getPenetrations  (binary VA: 0x16cdf90)
// Original: hkpTransformAgent::getPenetrations
// ----------------------------------------------------------------------------
int hkpTransformAgent::getPenetrations(int a1, const hkTransformf::Self **a2, int a3, int a4, int a5)
{
  const hkTransformf::Self *v5;
  typedef uint32_t _g4_t_v7[4];
  typedef uint8_t _g4_t_v8[76];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (0u + sizeof(_g4_t_v7)) > _g4_s0 ? (0u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v8)) > _g4_s1 ? (16u + sizeof(_g4_t_v8)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 0u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 16u);

  v5 = *a2;
  hkTransformf::setMul((hkTransformf::Self *)v8, a2[2], (const hkTransformf::Self *)((char *)*a2 + 48));
  v7[2] = (uint32_t)(uintptr_t)(v8);
  v7[0] = *((uint32_t *)v5 + 5);
  v7[3] = (uint32_t)(uintptr_t)(a2);
  v7[1] = 0;
  return (*(int (**)(uint32_t, uint32_t *, int, int, int))(**(uint32_t **)(a1 + 12) + 20))(
           *(uint32_t *)(a1 + 12),
           v7,
           a3,
           a4,
           a5);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::updateShapeCollectionFilter  (binary VA: 0x16ce080)
// Original: hkpTransformAgent::updateShapeCollectionFilter
// ----------------------------------------------------------------------------
int hkpTransformAgent::updateShapeCollectionFilter(int a1, const hkTransformf::Self **a2, int a3, int a4, int a5)
{
  const hkTransformf::Self *v5;
  typedef uint32_t _g4_t_v7[4];
  typedef uint8_t _g4_t_v8[76];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (0u + sizeof(_g4_t_v7)) > _g4_s0 ? (0u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v8)) > _g4_s1 ? (16u + sizeof(_g4_t_v8)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 0u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 16u);

  v5 = *a2;
  hkTransformf::setMul((hkTransformf::Self *)v8, a2[2], (const hkTransformf::Self *)((char *)*a2 + 48));
  v7[2] = (uint32_t)(uintptr_t)(v8);
  v7[0] = *((uint32_t *)v5 + 5);
  v7[3] = (uint32_t)(uintptr_t)(a2);
  v7[1] = 0;
  return (*(int (**)(uint32_t, uint32_t *, int, int, int))(**(uint32_t **)(a1 + 12) + 40))(
           *(uint32_t *)(a1 + 12),
           v7,
           a3,
           a4,
           a5);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::staticLinearCast  (binary VA: 0x16ce160)
// Original: hkpTransformAgent::staticLinearCast
// ----------------------------------------------------------------------------
int hkpTransformAgent::staticLinearCast(const hkTransformf::Self **a1, int *a2, uint32_t *a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16ce160)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::staticGetClosestPoints  (binary VA: 0x16ce340)
// Original: hkpTransformAgent::staticGetClosestPoints
// ----------------------------------------------------------------------------
int hkpTransformAgent::staticGetClosestPoints(const hkTransformf::Self **a1, int *a2, uint32_t *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16ce340)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::staticGetPenetrations  (binary VA: 0x16ce450)
// Original: hkpTransformAgent::staticGetPenetrations
// ----------------------------------------------------------------------------
int hkpTransformAgent::staticGetPenetrations(const hkTransformf::Self **a1, int *a2, uint32_t *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16ce450)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::Destroy_ea16ce620  (binary VA: 0x16ce620)
// Original: hkpTransformAgent::~hkpTransformAgent
// ----------------------------------------------------------------------------
void hkpTransformAgent::Destroy_ea16ce620(hkpTransformAgent::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 16;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::createTransformAAgent  (binary VA: 0x16ce680)
// Original: hkpTransformAgent::createTransformAAgent
// ----------------------------------------------------------------------------
uint32_t * hkpTransformAgent::createTransformAAgent(uint32_t *a1, int a2, int a3, ...)
{
  va_list va;
  va_start(va, a3);
  const int a4 = va_arg(va, int);
  va_end(va);
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16ce680)(
    (uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::createTransformBAgent  (binary VA: 0x16ce7a0)
// Original: hkpTransformAgent::createTransformBAgent
// ----------------------------------------------------------------------------
uint32_t * hkpTransformAgent::createTransformBAgent(int a1, uint32_t *a2, int a3, ...)
{
  va_list va;
  va_start(va, a3);
  const int a4 = va_arg(va, int);
  va_end(va);
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16ce7a0)(
    (uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::processCollision  (binary VA: 0x16ce8e0)
// Original: hkpTransformAgent::processCollision
// ----------------------------------------------------------------------------
int hkpTransformAgent::processCollision(int a1, const hkTransformf::Self **a2, int a3, int *a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16ce8e0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::registerAgent  (binary VA: 0x16cef00)
// Original: hkpTransformAgent::registerAgent
// ----------------------------------------------------------------------------
int hkpTransformAgent::registerAgent(hkpTransformAgent::Self *self)
{
  uint32_t v2[11];

  v2[0] = (uint32_t)(uintptr_t)(hkpTransformAgent::createTransformBAgent);
  v2[1] = (uint32_t)(uintptr_t)(hkpSymmetricAgentLinearCast_hkpTransformAgent_52dea0::staticGetPenetrations);
  v2[2] = (uint32_t)(uintptr_t)(hkpSymmetricAgentLinearCast_hkpTransformAgent_52dea0::staticGetClosestPoints);
  v2[3] = (uint32_t)(uintptr_t)(hkpSymmetricAgentLinearCast_hkpTransformAgent_52dea0::staticLinearCast);
  LOWORD(v2[4]) = 257;
  hkpCollisionDispatcher::registerCollisionAgent((int *)self, (int)(uintptr_t)(v2), -1, 14);
  v2[0] = (uint32_t)(uintptr_t)(hkpTransformAgent::createTransformAAgent);
  v2[1] = (uint32_t)(uintptr_t)(hkpTransformAgent::staticGetPenetrations);
  v2[2] = (uint32_t)(uintptr_t)(hkpTransformAgent::staticGetClosestPoints);
  LOWORD(v2[4]) = 256;
  v2[3] = (uint32_t)(uintptr_t)(((int (*)(const hkTransformf::Self **, int *, uint32_t *, int, int))hkpTransformAgent::staticLinearCast));
  return hkpCollisionDispatcher::registerCollisionAgent((int *)self, (int)(uintptr_t)(v2), 14, -1);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformShape::getMaximumProjection  (binary VA: 0x16de6d0)
// Original: hkpTransformShape::getMaximumProjection
// ----------------------------------------------------------------------------
long double hkpTransformShape::getMaximumProjection(hkpTransformShape::Self *self, const hkVector4f::Self *a2)
{
  float v2; // xmm4_4
  int v3;
  float v4; // xmm2_4
  float v5; // xmm3_4
  float v6; // xmm1_4
  float v7; // xmm0_4
  float v8; // xmm4_4
  float v9; // xmm2_4
  typedef float _g4_t_v11;
  typedef float _g4_t_v12[6];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v11)) > _g4_s0 ? (12u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v12)) > _g4_s1 ? (16u + sizeof(_g4_t_v12)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 16u);

  v2 = *((float *)a2 + 1);
  v3 = *((uint32_t *)self + 5);
  v4 = (float)(*((float *)self + 12) * *(float *)a2) + (float)(*((float *)self + 13) * v2);
  v5 = *((float *)a2 + 2);
  v6 = (float)(*((float *)self + 16) * *(float *)a2) + (float)(*((float *)self + 17) * v2);
  v7 = (float)(*(float *)a2 * *((float *)self + 20)) + (float)(v2 * *((float *)self + 21));
  v8 = *((float *)self + 22) * v5;
  v9 = v4 + (float)(v5 * *((float *)self + 14));
  v12[1] = v6 + (float)(*((float *)self + 18) * v5);
  v12[2] = v7 + v8;
  v12[3] = v7 + v8;
  v12[0] = v9;
  v11 = ((long double (*)(int, float *))*(uint32_t *)(*(uint32_t *)v3 + 68))(v3, v12);
  return (float)((float)((float)((float)(*(float *)a2 * *((float *)self + 24))
                               + (float)(*((float *)a2 + 1) * *((float *)self + 25)))
                       + (float)(*((float *)a2 + 2) * *((float *)self + 26)))
               + v11);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformShape::getContainer  (binary VA: 0x16de7c0)
// Original: hkpTransformShape::getContainer
// ----------------------------------------------------------------------------
char * hkpTransformShape::getContainer(hkpTransformShape::Self *self)
{
  return (char *)self + 16;
}

// ----------------------------------------------------------------------------
// Function: hkpTransformShape::calcSizeForSpu  (binary VA: 0x16de7d0)
// Original: hkpTransformShape::calcSizeForSpu
// ----------------------------------------------------------------------------
int hkpTransformShape::calcSizeForSpu(int a1, int a2, int a3)
{
  int v3;

  v3 = (*(int (**)(uint32_t, int, int))(**(uint32_t **)(a1 + 20) + 72))(*(uint32_t *)(a1 + 20), a2, a3 - 112);
  if ( v3 < 0 || a3 - 112 < v3 )
    return -1;
  if ( *(uint32_t *)(a1 + 20) == a1 + 112 )
  {
    *(uint32_t *)(a1 + 24) = 0;
    return v3 + 112;
  }
  else
  {
    *(uint32_t *)(a1 + 24) = v3;
    return 112;
  }
}

// ----------------------------------------------------------------------------
// Function: hkpTransformShape::getAabb  (binary VA: 0x16de840)
// Original: hkpTransformShape::getAabb
// ----------------------------------------------------------------------------
int hkpTransformShape::getAabb(hkpTransformShape::Self *self, const hkTransformf::Self *a2, int64_t a3)
{
  uint8_t v4[76];

  hkTransformf::setMul((hkTransformf::Self *)v4, a2, (hkpTransformShape::Self *)((char *)self + 48));
  return (*(int (**)(uint32_t, uint8_t *, uint32_t, uint32_t))(**((uint32_t **)self + 5) + 24))(
           *((uint32_t *)self + 5),
           v4,
           a3,
           HIDWORD(a3));
}

// ----------------------------------------------------------------------------
// Function: hkpTransformShape::Destroy  (binary VA: 0x16de8a0)
// Original: hkpTransformShape::~hkpTransformShape
// ----------------------------------------------------------------------------
void hkpTransformShape::Destroy(hkpTransformShape::Self *self)
{
  int v1;
  int v2;
  int32_t v3; // kr00_4
  int32_t v4;
  int32_t v5; // ett

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209B4C8);
  v1 = *((uint32_t *)self + 5);
  *((uint32_t *)self + 4) = ((uint32_t)(uintptr_t)&off_20994E8);
  if ( v1 != 0 && *(uint16_t *)(v1 + 6) != 0 )
  {
    do
    {
      v3 = *(uint32_t *)(v1 + 4);
      HIWORD(v2) = HIWORD(v3);
      LOWORD(v2) = 0;
      v4 = v2 | (uint16_t)(v3 - 1);
      v5 = v3;
    }
    while ( v5 != __sync_val_compare_and_swap((volatile int32_t *)(v1 + 4), v5, v4) );
    if ( (uint16_t)v4 == 0 )
      G4_VCALL<void>(v1, 16);
  }
  *((uint32_t *)self + 4) = ((uint32_t)(uintptr_t)&off_20994A8);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformShape::Destroy_ea16de930  (binary VA: 0x16de930)
// Original: hkpTransformShape::~hkpTransformShape
// ----------------------------------------------------------------------------
void hkpTransformShape::Destroy_ea16de930(hkpTransformShape::Self *self)
{
  int v1;
  int v2;
  int32_t v3; // kr00_4
  int32_t v4;
  int32_t v5; // ett
  int v6;
  int v7;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209B4C8);
  v1 = *((uint32_t *)self + 5);
  *((uint32_t *)self + 4) = ((uint32_t)(uintptr_t)&off_20994E8);
  if ( v1 != 0 && *(uint16_t *)(v1 + 6) != 0 )
  {
    do
    {
      v3 = *(uint32_t *)(v1 + 4);
      HIWORD(v2) = HIWORD(v3);
      LOWORD(v2) = 0;
      v4 = v2 | (uint16_t)(v3 - 1);
      v5 = v3;
    }
    while ( v5 != __sync_val_compare_and_swap((volatile int32_t *)(v1 + 4), v5, v4) );
    if ( (uint16_t)v4 == 0 )
      G4_VCALL<void>(v1, 16);
  }
  *((uint32_t *)self + 4) = ((uint32_t)(uintptr_t)&off_20994A8);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v6 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v7 = 112;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v7 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v6, 12, self, v7);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformShape::castRay  (binary VA: 0x16dea00)
// Original: hkpTransformShape::castRay
// ----------------------------------------------------------------------------
int hkpTransformShape::castRay(uint8_t *a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16dea00)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformShape::castRayWithCollector  (binary VA: 0x16decf0)
// Original: hkpTransformShape::castRayWithCollector
// ----------------------------------------------------------------------------
int hkpTransformShape::castRayWithCollector(int a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16decf0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}



// ============================================================================
// Address:   0x16def10 (size: 71 bytes)
// Symbol:    _ZN17hkpTransformShapeC1E24hkFinishLoadedObjectFlag
// Demangled: hkpTransformShape::hkpTransformShape(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN17hkpTransformShapeC2E24hkFinishLoadedObjectFlag'
void (**hkpTransformShape::Construct(int a1, int a2))(hkpSingleShapeContainer::Self * self)
{
  hkpShape::hkpShape(a1, a2);
  *(uint8_t *)(a1 + 8) = 14;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_209B4C8);
  *(uint32_t *)(a1 + 16) = ((uint32_t)(uintptr_t)&off_20994E8);
  return (void (**)(hkpSingleShapeContainer::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20994E8));
}
// ----------------------------------------------------------------------------
// Function: hkpTransformShape::setTransform  (binary VA: 0x16def60)
// Original: hkpTransformShape::setTransform
// ----------------------------------------------------------------------------
hkQuaternionf::Self * hkpTransformShape::setTransform(hkpTransformShape::Self *self, const hkTransformf::Self *a2)
{
  *((uint32_t *)self + 12) = *(uint32_t *)a2;
  *((uint32_t *)self + 13) = *((uint32_t *)a2 + 1);
  *((uint32_t *)self + 14) = *((uint32_t *)a2 + 2);
  *((uint32_t *)self + 15) = *((uint32_t *)a2 + 3);
  *((uint32_t *)self + 16) = *((uint32_t *)a2 + 4);
  *((uint32_t *)self + 17) = *((uint32_t *)a2 + 5);
  *((uint32_t *)self + 18) = *((uint32_t *)a2 + 6);
  *((uint32_t *)self + 19) = *((uint32_t *)a2 + 7);
  *((uint32_t *)self + 20) = *((uint32_t *)a2 + 8);
  *((uint32_t *)self + 21) = *((uint32_t *)a2 + 9);
  *((uint32_t *)self + 22) = *((uint32_t *)a2 + 10);
  *((uint32_t *)self + 23) = *((uint32_t *)a2 + 11);
  *((uint32_t *)self + 24) = *((uint32_t *)a2 + 12);
  *((uint32_t *)self + 25) = *((uint32_t *)a2 + 13);
  *((uint32_t *)self + 26) = *((uint32_t *)a2 + 14);
  *((uint32_t *)self + 27) = *((uint32_t *)a2 + 15);
  return hkQuaternionf::set((hkpTransformShape::Self *)((char *)self + 32), (hkpTransformShape::Self *)((char *)self + 48));
}

// ----------------------------------------------------------------------------
// Function: hkpTransformShape::Construct  (binary VA: 0x16deff0)
// Original: hkpTransformShape::hkpTransformShape
// ----------------------------------------------------------------------------
void hkpTransformShape::Construct(hkpTransformShape::Self *self, const hkpShape::Self *a2, const hkTransformf::Self *a3)
{
  int v3;
  int32_t v4; // kr00_4

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209B4C8);
  *((uint32_t *)self + 1) = -65535;
  *((uint8_t *)self + 8) = 14;
  *((uint8_t *)self + 9) = 4;
  *((uint8_t *)self + 10) = 0;
  *((uint8_t *)self + 11) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = ((uint32_t)(uintptr_t)&off_20994E8);
  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)(a2);
  if ( *((uint16_t *)a2 + 3) != 0 )
  {
    do
    {
      v4 = *((uint32_t *)a2 + 1);
      HIWORD(v3) = HIWORD(v4);
      LOWORD(v3) = 0;
    }
    while ( v4 != __sync_val_compare_and_swap((volatile int32_t *)a2 + 1, v4, v3 | (uint16_t)(v4 + 1)) );
  }
  hkpTransformShape::setTransform(self, a3);
}


