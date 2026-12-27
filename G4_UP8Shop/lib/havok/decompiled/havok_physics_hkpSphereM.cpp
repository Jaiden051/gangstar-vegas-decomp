#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpSphereM.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1771980(void);
extern "C" void g4r_1771ad0(void);
extern "C" void g4r_1771be0(void);
extern "C" void g4r_1771cd0(void);
extern "C" void g4r_1771dc0(void);
extern "C" void g4r_1771ef0(void);
extern "C" void g4r_1771f70(void);

// ----------------------------------------------------------------------------
// Function: hkpSphereMotion::staticClass  (binary VA: 0x1767280)
// Original: hkpSphereMotion::staticClass
// ----------------------------------------------------------------------------
void * hkpSphereMotion::staticClass()
{
  return &hkpSphereMotionClass;
}

// ----------------------------------------------------------------------------
// Function: hkpSphereMotion::getInertiaWorld  (binary VA: 0x1771890)
// Original: hkpSphereMotion::getInertiaWorld
// ----------------------------------------------------------------------------
int hkpSphereMotion::getInertiaWorld(hkpSphereMotion::Self *self, hkMatrix3f::Self *a2)
{
  return G4_VCALL<int>(self, 36, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereMotion::setInertiaInvLocal  (binary VA: 0x17718b0)
// Original: hkpSphereMotion::setInertiaInvLocal
// ----------------------------------------------------------------------------
hkpSphereMotion::Self * hkpSphereMotion::setInertiaInvLocal(hkpSphereMotion::Self *self, const hkMatrix3f::Self *a2)
{
  float v3; // xmm0_4

  v3 = fminf(fminf(*(float *)a2, *((float *)a2 + 5)), *((float *)a2 + 10));
  *((float *)self + 48) = v3;
  *((float *)self + 49) = v3;
  *((float *)self + 50) = v3;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpSphereMotion::getInertiaInvLocal  (binary VA: 0x17718e0)
// Original: hkpSphereMotion::getInertiaInvLocal
// ----------------------------------------------------------------------------
hkMatrix3f::Self * hkpSphereMotion::getInertiaInvLocal(hkpSphereMotion::Self *self, hkMatrix3f::Self *a2)
{
  int v3; // xmm1_4

  v3 = *((uint32_t *)self + 48);
  *((uint32_t *)a2 + 1) = 0;
  *((uint32_t *)a2 + 2) = 0;
  *((uint32_t *)a2 + 3) = 0;
  *((uint32_t *)a2 + 4) = 0;
  *((uint32_t *)a2 + 6) = 0;
  *((uint32_t *)a2 + 7) = 0;
  *((uint32_t *)a2 + 8) = 0;
  *((uint32_t *)a2 + 9) = 0;
  *((uint32_t *)a2 + 11) = 0;
  *(uint32_t *)a2 = v3;
  *((uint32_t *)a2 + 5) = v3;
  *((uint32_t *)a2 + 10) = v3;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpSphereMotion::getInertiaInvWorld  (binary VA: 0x1771930)
// Original: hkpSphereMotion::getInertiaInvWorld
// ----------------------------------------------------------------------------
hkMatrix3f::Self * hkpSphereMotion::getInertiaInvWorld(hkpSphereMotion::Self *self, hkMatrix3f::Self *a2)
{
  int v3; // xmm1_4

  v3 = *((uint32_t *)self + 48);
  *((uint32_t *)a2 + 1) = 0;
  *((uint32_t *)a2 + 2) = 0;
  *((uint32_t *)a2 + 3) = 0;
  *((uint32_t *)a2 + 4) = 0;
  *((uint32_t *)a2 + 6) = 0;
  *((uint32_t *)a2 + 7) = 0;
  *((uint32_t *)a2 + 8) = 0;
  *((uint32_t *)a2 + 9) = 0;
  *((uint32_t *)a2 + 11) = 0;
  *(uint32_t *)a2 = v3;
  *((uint32_t *)a2 + 5) = v3;
  *((uint32_t *)a2 + 10) = v3;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpSphereMotion::applyPointImpulse  (binary VA: 0x1771980)
// Original: hkpSphereMotion::applyPointImpulse
// ----------------------------------------------------------------------------
float * hkpSphereMotion::applyPointImpulse(hkpSphereMotion::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1771980)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereMotion::applyForce  (binary VA: 0x1771ad0)
// Original: hkpSphereMotion::applyForce
// ----------------------------------------------------------------------------
hkpSphereMotion::Self * hkpSphereMotion::applyForce(hkpSphereMotion::Self *self, float a2, const hkVector4f::Self *a3)
{
  return (hkpSphereMotion::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1771ad0)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2), (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereMotion::applyForce  (binary VA: 0x1771b60)
// Original: hkpSphereMotion::applyForce
// ----------------------------------------------------------------------------
int hkpSphereMotion::applyForce(hkpSphereMotion::Self *self, unsigned int a2, __m128 *a3, const hkVector4f::Self *a4)
{
  int v4;
  typedef __m128 _g4_t_v6;
  enum : size_t {
    _g4_s0 = 80u,
    _g4_s1 = (0u + sizeof(_g4_t_v6)) > _g4_s0 ? (0u + sizeof(_g4_t_v6)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 0u);

  v4 = *(uint32_t *)self;
  v6 = _mm_mul_ps(_mm_shuffle_ps(G4_BITCAST<__m128>(a2), G4_BITCAST<__m128>(a2), 0), *a3);
  return (*(int (**)(hkpSphereMotion::Self *, __m128 *, const hkVector4f::Self *))(v4 + 100))(self, &v6, a4);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereMotion::applyTorque  (binary VA: 0x1771ba0)
// Original: hkpSphereMotion::applyTorque
// ----------------------------------------------------------------------------
int hkpSphereMotion::applyTorque(hkpSphereMotion::Self *self, unsigned int a2, __m128 *a3)
{
  int v3;
  typedef __m128 _g4_t_v5;
  enum : size_t {
    _g4_s0 = 80u,
    _g4_s1 = (0u + sizeof(_g4_t_v5)) > _g4_s0 ? (0u + sizeof(_g4_t_v5)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 0u);

  v3 = *(uint32_t *)self;
  v5 = _mm_mul_ps(_mm_shuffle_ps(G4_BITCAST<__m128>(a2), G4_BITCAST<__m128>(a2), 0), *a3);
  return (*(int (**)(hkpSphereMotion::Self *, __m128 *))(v3 + 104))(self, &v5);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereMotion::getProjectedPointVelocity  (binary VA: 0x1771be0)
// Original: hkpSphereMotion::getProjectedPointVelocity
// ----------------------------------------------------------------------------
float * hkpSphereMotion::getProjectedPointVelocity(hkpSphereMotion::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float *a4, float *a5)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1771be0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereMotion::getProjectedPointVelocitySimd  (binary VA: 0x1771cd0)
// Original: hkpSphereMotion::getProjectedPointVelocitySimd
// ----------------------------------------------------------------------------
float * hkpSphereMotion::getProjectedPointVelocitySimd(float *a1, float *a2, float *a3, float *a4, float *a5)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1771cd0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereMotion::setInertiaLocal  (binary VA: 0x1771dc0)
// Original: hkpSphereMotion::setInertiaLocal
// ----------------------------------------------------------------------------
hkpSphereMotion::Self * hkpSphereMotion::setInertiaLocal(hkpSphereMotion::Self *self, const hkMatrix3f::Self *a2)
{
  return (hkpSphereMotion::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1771dc0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereMotion::Destroy  (binary VA: 0x1771e70)
// Original: hkpSphereMotion::~hkpSphereMotion
// ----------------------------------------------------------------------------
void hkpSphereMotion::Destroy(hkpSphereMotion::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereMotion::Destroy_ea1771e90  (binary VA: 0x1771e90)
// Original: hkpSphereMotion::~hkpSphereMotion
// ----------------------------------------------------------------------------
void hkpSphereMotion::Destroy_ea1771e90(hkpSphereMotion::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 288;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereMotion::applyAngularImpulse  (binary VA: 0x1771ef0)
// Original: hkpSphereMotion::applyAngularImpulse
// ----------------------------------------------------------------------------
hkpSphereMotion::Self * hkpSphereMotion::applyAngularImpulse(hkpSphereMotion::Self *self, const hkVector4f::Self *a2)
{
  return (hkpSphereMotion::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1771ef0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereMotion::getInertiaLocal  (binary VA: 0x1771f70)
// Original: hkpSphereMotion::getInertiaLocal
// ----------------------------------------------------------------------------
hkMatrix3f::Self * hkpSphereMotion::getInertiaLocal(hkpSphereMotion::Self *self, hkMatrix3f::Self *a2)
{
  return (hkMatrix3f::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1771f70)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}


