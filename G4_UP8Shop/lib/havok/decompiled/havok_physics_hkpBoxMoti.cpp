#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpBoxMoti.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_17687f0(void);
extern "C" void g4r_1768890(void);
extern "C" void g4r_1768a90(void);
extern "C" void g4r_1768ba0(void);
extern "C" void g4r_1768d60(void);
extern "C" void g4r_1768e10(void);
extern "C" void g4r_1768fd0(void);
extern "C" void g4r_1769050(void);
extern "C" void g4r_17691c0(void);
extern "C" void g4r_1769340(void);
extern "C" void g4r_1769490(void);
extern "C" void g4r_17695f0(void);

// ----------------------------------------------------------------------------
// Function: hkpBoxMotion::staticClass  (binary VA: 0x17305e0)
// Original: hkpBoxMotion::staticClass
// ----------------------------------------------------------------------------
void * hkpBoxMotion::staticClass()
{
  return &hkpBoxMotionClass;
}

// ----------------------------------------------------------------------------
// Function: hkpBoxMotion::getInertiaInvLocal  (binary VA: 0x17687f0)
// Original: hkpBoxMotion::getInertiaInvLocal
// ----------------------------------------------------------------------------
hkMatrix3f::Self * hkpBoxMotion::getInertiaInvLocal(hkpBoxMotion::Self *self, hkMatrix3f::Self *a2)
{
  return (hkMatrix3f::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17687f0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxMotion::setInertiaInvLocal  (binary VA: 0x1768860)
// Original: hkpBoxMotion::setInertiaInvLocal
// ----------------------------------------------------------------------------
hkpBoxMotion::Self * hkpBoxMotion::setInertiaInvLocal(hkpBoxMotion::Self *self, const hkMatrix3f::Self *a2)
{
  int v3; // xmm1_4
  int v4; // xmm2_4

  v3 = *((uint32_t *)a2 + 10);
  v4 = *((uint32_t *)a2 + 5);
  *((uint32_t *)self + 48) = *(uint32_t *)a2;
  *((uint32_t *)self + 49) = v4;
  *((uint32_t *)self + 50) = v3;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpBoxMotion::applyPointImpulse  (binary VA: 0x1768890)
// Original: hkpBoxMotion::applyPointImpulse
// ----------------------------------------------------------------------------
float * hkpBoxMotion::applyPointImpulse(hkpBoxMotion::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1768890)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxMotion::applyForce  (binary VA: 0x1768a90)
// Original: hkpBoxMotion::applyForce
// ----------------------------------------------------------------------------
hkpBoxMotion::Self * hkpBoxMotion::applyForce(hkpBoxMotion::Self *self, float a2, const hkVector4f::Self *a3)
{
  return (hkpBoxMotion::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1768a90)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2), (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxMotion::applyForce  (binary VA: 0x1768b20)
// Original: hkpBoxMotion::applyForce
// ----------------------------------------------------------------------------
int hkpBoxMotion::applyForce(hkpBoxMotion::Self *self, unsigned int a2, __m128 *a3, const hkVector4f::Self *a4)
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
  return (*(int (**)(hkpBoxMotion::Self *, __m128 *, const hkVector4f::Self *))(v4 + 100))(self, &v6, a4);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxMotion::applyTorque  (binary VA: 0x1768b60)
// Original: hkpBoxMotion::applyTorque
// ----------------------------------------------------------------------------
int hkpBoxMotion::applyTorque(hkpBoxMotion::Self *self, unsigned int a2, __m128 *a3)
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
  return (*(int (**)(hkpBoxMotion::Self *, __m128 *))(v3 + 104))(self, &v5);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxMotion::getInertiaLocal  (binary VA: 0x1768ba0)
// Original: hkpBoxMotion::getInertiaLocal
// ----------------------------------------------------------------------------
hkMatrix3f::Self * hkpBoxMotion::getInertiaLocal(hkpBoxMotion::Self *self, hkMatrix3f::Self *a2)
{
  return (hkMatrix3f::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1768ba0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxMotion::setMass  (binary VA: 0x1768d60)
// Original: hkpBoxMotion::setMass
// ----------------------------------------------------------------------------
int hkpBoxMotion::setMass(int a1, unsigned int *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1768d60)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxMotion::Destroy  (binary VA: 0x1768df0)
// Original: hkpBoxMotion::~hkpBoxMotion
// ----------------------------------------------------------------------------
void hkpBoxMotion::Destroy(hkpBoxMotion::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxMotion::getInertiaInvWorld  (binary VA: 0x1768e10)
// Original: hkpBoxMotion::getInertiaInvWorld
// ----------------------------------------------------------------------------
hkMatrix3f::Self * hkpBoxMotion::getInertiaInvWorld(hkpBoxMotion::Self *self, hkMatrix3f::Self *a2)
{
  return (hkMatrix3f::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1768e10)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxMotion::getInertiaWorld  (binary VA: 0x1768f30)
// Original: hkpBoxMotion::getInertiaWorld
// ----------------------------------------------------------------------------
hkMatrix3f::Self * hkpBoxMotion::getInertiaWorld(hkpBoxMotion::Self *self, hkMatrix3f::Self *a2)
{
  G4_VCALL<void>(self, 36, a2);
  return hkMatrix3f::changeBasis(a2, (hkpBoxMotion::Self *)((char *)self + 16));
}

// ----------------------------------------------------------------------------
// Function: hkpBoxMotion::Destroy_ea1768f70  (binary VA: 0x1768f70)
// Original: hkpBoxMotion::~hkpBoxMotion
// ----------------------------------------------------------------------------
void hkpBoxMotion::Destroy_ea1768f70(hkpBoxMotion::Self *self)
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
// Function: hkpBoxMotion::setMass  (binary VA: 0x1768fd0)
// Original: hkpBoxMotion::setMass
// ----------------------------------------------------------------------------
hkpBoxMotion::Self * hkpBoxMotion::setMass(hkpBoxMotion::Self *self, unsigned int a2)
{
  return (hkpBoxMotion::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1768fd0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxMotion::getProjectedPointVelocitySimd  (binary VA: 0x1769050)
// Original: hkpBoxMotion::getProjectedPointVelocitySimd
// ----------------------------------------------------------------------------
float * hkpBoxMotion::getProjectedPointVelocitySimd(float *a1, float *a2, float *a3, float *a4, float *a5)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1769050)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxMotion::getProjectedPointVelocity  (binary VA: 0x17691c0)
// Original: hkpBoxMotion::getProjectedPointVelocity
// ----------------------------------------------------------------------------
float * hkpBoxMotion::getProjectedPointVelocity(hkpBoxMotion::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float *a4, float *a5)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17691c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxMotion::applyAngularImpulse  (binary VA: 0x1769340)
// Original: hkpBoxMotion::applyAngularImpulse
// ----------------------------------------------------------------------------
hkpBoxMotion::Self * hkpBoxMotion::applyAngularImpulse(hkpBoxMotion::Self *self, const hkVector4f::Self *a2)
{
  return (hkpBoxMotion::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1769340)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxMotion::setInertiaLocal  (binary VA: 0x1769490)
// Original: hkpBoxMotion::setInertiaLocal
// ----------------------------------------------------------------------------
int hkpBoxMotion::setInertiaLocal(hkpBoxMotion::Self *self, const hkMatrix3f::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1769490)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxMotion::Construct  (binary VA: 0x17695f0)
// Original: hkpBoxMotion::hkpBoxMotion
// ----------------------------------------------------------------------------
void hkpBoxMotion::Construct(hkpBoxMotion::Self *self, const hkVector4f::Self *a2, const hkQuaternionf::Self *a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17695f0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}


