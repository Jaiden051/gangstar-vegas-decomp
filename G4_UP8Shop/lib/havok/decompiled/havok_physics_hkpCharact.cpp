#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpCharact.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1752280(void);
extern "C" void g4r_17523d0(void);
extern "C" void g4r_17524e0(void);
extern "C" void g4r_17525c0(void);
extern "C" void g4r_17526a0(void);
extern "C" void g4r_17527d0(void);
extern "C" void g4r_1752850(void);
extern "C" void g4r_1752910(void);
extern "C" void g4r_182e440(void);
extern "C" void g4r_182e530(void);
extern "C" void g4r_182f420(void);
extern "C" void g4r_182f820(void);
extern "C" void g4r_182f990(void);
extern "C" void g4r_1832260(void);
extern "C" void g4r_18323e0(void);
extern "C" void g4r_1832900(void);
extern "C" void g4r_1832990(void);
extern "C" void g4r_1832b80(void);
extern "C" void g4r_1833b90(void);
extern "C" void g4r_1833c00(void);
extern "C" void g4r_1833cd0(void);
extern "C" void g4r_1833e70(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_18322e0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_182ebc0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_182ebc0(void);

// ----------------------------------------------------------------------------
// Function: hkpCharacterMotion::setInertiaInvLocal  (binary VA: 0x17521b0)
// Original: hkpCharacterMotion::setInertiaInvLocal
// ----------------------------------------------------------------------------
hkpCharacterMotion::Self * hkpCharacterMotion::setInertiaInvLocal(hkpCharacterMotion::Self *self, const hkMatrix3f::Self *a2)
{
  float v3; // xmm0_4

  v3 = fminf(fminf(*(float *)a2, *((float *)a2 + 5)), *((float *)a2 + 10));
  *((float *)self + 48) = v3;
  *((float *)self + 49) = v3;
  *((float *)self + 50) = v3;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterMotion::getInertiaInvLocal  (binary VA: 0x17521e0)
// Original: hkpCharacterMotion::getInertiaInvLocal
// ----------------------------------------------------------------------------
hkMatrix3f::Self * hkpCharacterMotion::getInertiaInvLocal(hkpCharacterMotion::Self *self, hkMatrix3f::Self *a2)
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
// Function: hkpCharacterMotion::getInertiaInvWorld  (binary VA: 0x1752230)
// Original: hkpCharacterMotion::getInertiaInvWorld
// ----------------------------------------------------------------------------
hkMatrix3f::Self * hkpCharacterMotion::getInertiaInvWorld(hkpCharacterMotion::Self *self, hkMatrix3f::Self *a2)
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
// Function: hkpCharacterMotion::applyPointImpulse  (binary VA: 0x1752280)
// Original: hkpCharacterMotion::applyPointImpulse
// ----------------------------------------------------------------------------
float * hkpCharacterMotion::applyPointImpulse(hkpCharacterMotion::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1752280)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterMotion::applyForce  (binary VA: 0x17523d0)
// Original: hkpCharacterMotion::applyForce
// ----------------------------------------------------------------------------
hkpCharacterMotion::Self * hkpCharacterMotion::applyForce(hkpCharacterMotion::Self *self, float a2, const hkVector4f::Self *a3)
{
  return (hkpCharacterMotion::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17523d0)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2), (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterMotion::applyForce  (binary VA: 0x1752460)
// Original: hkpCharacterMotion::applyForce
// ----------------------------------------------------------------------------
int hkpCharacterMotion::applyForce(hkpCharacterMotion::Self *self, unsigned int a2, __m128 *a3, const hkVector4f::Self *a4)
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
  return (*(int (**)(hkpCharacterMotion::Self *, __m128 *, const hkVector4f::Self *))(v4 + 100))(self, &v6, a4);
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterMotion::applyTorque  (binary VA: 0x17524a0)
// Original: hkpCharacterMotion::applyTorque
// ----------------------------------------------------------------------------
int hkpCharacterMotion::applyTorque(hkpCharacterMotion::Self *self, unsigned int a2, __m128 *a3)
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
  return (*(int (**)(hkpCharacterMotion::Self *, __m128 *))(v3 + 104))(self, &v5);
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterMotion::getProjectedPointVelocity  (binary VA: 0x17524e0)
// Original: hkpCharacterMotion::getProjectedPointVelocity
// ----------------------------------------------------------------------------
float * hkpCharacterMotion::getProjectedPointVelocity(hkpCharacterMotion::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float *a4, float *a5)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17524e0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterMotion::getProjectedPointVelocitySimd  (binary VA: 0x17525c0)
// Original: hkpCharacterMotion::getProjectedPointVelocitySimd
// ----------------------------------------------------------------------------
uint32_t * hkpCharacterMotion::getProjectedPointVelocitySimd(int a1, float *a2, float *a3, float *a4, uint32_t *a5)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17525c0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterMotion::setInertiaLocal  (binary VA: 0x17526a0)
// Original: hkpCharacterMotion::setInertiaLocal
// ----------------------------------------------------------------------------
hkpCharacterMotion::Self * hkpCharacterMotion::setInertiaLocal(hkpCharacterMotion::Self *self, const hkMatrix3f::Self *a2)
{
  return (hkpCharacterMotion::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17526a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterMotion::Destroy  (binary VA: 0x1752750)
// Original: hkpCharacterMotion::~hkpCharacterMotion
// ----------------------------------------------------------------------------
void hkpCharacterMotion::Destroy(hkpCharacterMotion::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterMotion::Destroy_ea1752770  (binary VA: 0x1752770)
// Original: hkpCharacterMotion::~hkpCharacterMotion
// ----------------------------------------------------------------------------
void hkpCharacterMotion::Destroy_ea1752770(hkpCharacterMotion::Self *self)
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
// Function: hkpCharacterMotion::applyAngularImpulse  (binary VA: 0x17527d0)
// Original: hkpCharacterMotion::applyAngularImpulse
// ----------------------------------------------------------------------------
hkpCharacterMotion::Self * hkpCharacterMotion::applyAngularImpulse(hkpCharacterMotion::Self *self, const hkVector4f::Self *a2)
{
  return (hkpCharacterMotion::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17527d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterMotion::getInertiaWorld  (binary VA: 0x1752850)
// Original: hkpCharacterMotion::getInertiaWorld
// ----------------------------------------------------------------------------
hkMatrix3f::Self * hkpCharacterMotion::getInertiaWorld(hkpCharacterMotion::Self *self, hkMatrix3f::Self *a2)
{
  return (hkMatrix3f::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1752850)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterMotion::getInertiaLocal  (binary VA: 0x1752910)
// Original: hkpCharacterMotion::getInertiaLocal
// ----------------------------------------------------------------------------
hkMatrix3f::Self * hkpCharacterMotion::getInertiaLocal(hkpCharacterMotion::Self *self, hkMatrix3f::Self *a2)
{
  return (hkMatrix3f::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1752910)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterMotion::staticClass  (binary VA: 0x175f670)
// Original: hkpCharacterMotion::staticClass
// ----------------------------------------------------------------------------
void * hkpCharacterMotion::staticClass()
{
  return &hkpCharacterMotionClass;
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterControllerCinfo::staticClass  (binary VA: 0x1823ad0)
// Original: hkpCharacterControllerCinfo::staticClass
// ----------------------------------------------------------------------------
void * hkpCharacterControllerCinfo::staticClass()
{
  return &hkpCharacterControllerCinfoClass;
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterRigidBodyListener::Destroy  (binary VA: 0x182e420)
// Original: hkpCharacterRigidBodyListener::~hkpCharacterRigidBodyListener
// ----------------------------------------------------------------------------
void hkpCharacterRigidBodyListener::Destroy(hkpCharacterRigidBodyListener::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterRigidBodyListener::processActualPoints  (binary VA: 0x182e440)
// Original: hkpCharacterRigidBodyListener::processActualPoints
// ----------------------------------------------------------------------------
int hkpCharacterRigidBodyListener::processActualPoints(int a1, int a2, int a3, int a4, int a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_182e440)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterRigidBodyListener::Destroy_ea182e4d0  (binary VA: 0x182e4d0)
// Original: hkpCharacterRigidBodyListener::~hkpCharacterRigidBodyListener
// ----------------------------------------------------------------------------
void hkpCharacterRigidBodyListener::Destroy_ea182e4d0(hkpCharacterRigidBodyListener::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 8;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterRigidBodyListener::unweldContactPoints  (binary VA: 0x182e530)
// Original: hkpCharacterRigidBodyListener::unweldContactPoints
// ----------------------------------------------------------------------------
int hkpCharacterRigidBodyListener::unweldContactPoints(int a1, int a2, int a3, int a4, uint32_t *a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_182e530)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterRigidBodyListener::considerCollisionEntryForSlope  (binary VA: 0x182ebc0)
// Original: hkpCharacterRigidBodyListener::considerCollisionEntryForSlope
// ----------------------------------------------------------------------------
int hkpCharacterRigidBodyListener::considerCollisionEntryForSlope(int a1, int a2, int a3, int a4, int a5, hkMemoryAllocator::Self *a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_182ebc0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterRigidBodyListener::considerCollisionEntryForMassModification  (binary VA: 0x182efd0)
// Original: hkpCharacterRigidBodyListener::considerCollisionEntryForMassModification
// ----------------------------------------------------------------------------
int hkpCharacterRigidBodyListener::considerCollisionEntryForMassModification(__m128i a1, int a2, int a3, int a4, int a5, hkpResponseModifier::Self *a6, uint32_t *a7)
{
  int v7;
  int v8;
  int result;
  hkpDynamicsContactMgr::Self *v10;
  __m128i v11;
  int v12;
  int v13;
  float v14; // xmm1_4
  float v15; // xmm0_4
  __m128i v16;
  float *v17;
  __m128i v18;
  float v19; // xmm1_4
  float v20; // xmm0_4
  float v21; // xmm5_4
  __m128i v22;
  int v23;
  int v24;
  float v25; // xmm2_4
  __m128i v26;
  float v27; // xmm1_4
  __m128i v28;
  float v29; // xmm2_4
  int v30;
  int v31;
  float v32; // xmm2_4
  int v33; // xmm3_4
  float v34; // xmm3_4
  float v35; // xmm1_4
  int v36;
  int v37;
  float v38; // xmm6_4
  typedef float _g4_t_v39;
  typedef int _g4_t_v40;
  typedef float _g4_t_v41[7];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v39)) > _g4_s0 ? (8u + sizeof(_g4_t_v39)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v40)) > _g4_s1 ? (16u + sizeof(_g4_t_v40)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v41)) > _g4_s2 ? (32u + sizeof(_g4_t_v41)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 8u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 16u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 32u);

  v7 = *(uint32_t *)(*(uint32_t *)a5 + 16);
  v8 = *(uint32_t *)(*(uint32_t *)a5 + 20);
  if ( *(uint8_t *)(v7 + 24) == 1 )
  {
    v10 = (hkpDynamicsContactMgr::Self *)(*(char *)(v7 + 16) + v7);
    result = *(uint32_t *)(a4 + 16);
    if ( v10 != (hkpDynamicsContactMgr::Self *)result )
      goto LABEL_5;
  }
  else
  {
    result = *(uint32_t *)(a4 + 16);
    if ( result != 0 )
    {
      v10 = nullptr;
LABEL_5:
      v39 = 1.0;
      goto LABEL_6;
    }
  }
  v10 = nullptr;
  if ( *(uint8_t *)(v8 + 24) == 1 )
    v10 = (hkpDynamicsContactMgr::Self *)(*(char *)(v8 + 16) + v8);
  v39 = -1.0;
LABEL_6:
  if ( (uint8_t)(*((uint8_t *)v10 + 232) - 4) > 1u && *((uint8_t *)v10 + 232) != 7 )
  {
g4_m128_raw(v11) = *(unsigned int *)(a4 + 96);
    if ( *(float *)g4_m128_ptr<int32_t>(v11) <= 0.0 )
    {
      return hkpResponseModifier::setInvMassScalingForContact(
               a1,
               a6,
               v10,
               *(hkpRigidBody::Self **)(result + 200),
               (hkpConstraintOwner::Self *)&flt_1D12E20);
    }
    else
    {
      v12 = a7[1];
      if ( v12 <= 0 )
      {
        v14 = 0.0;
        v15 = 0.0;
g4_m128_raw(v16) = 0;
      }
      else
      {
        v13 = 0;
        v14 = 0.0;
        v40 = 2 * v12;
        v15 = 0.0;
g4_m128_lane<int32_t>(v16, 0) = 0;
        do
        {
          v17 = (float *)G4_VCALL<int>(a6, 52, *(uint16_t *)(*a7 + v13));
g4_m128_raw(v16) =g4_m128_lane<uint32_t>(v16, 0);
          v13 += 2;
          *(float *)g4_m128_ptr<int32_t>(v16) = *(float *)g4_m128_ptr<int32_t>(v16) + v17[4];
          v14 = v14 + v17[5];
          v15 = v15 + v17[6];
        }
        while ( v13 != v40 );
g4_m128_raw(v11) = *(unsigned int *)(a4 + 96);
        result = *(uint32_t *)(a4 + 16);
      }
g4_m128_raw(v18) = *(unsigned int *)(result + 428);
      *(float *)g4_m128_ptr<int32_t>(v16) = *(float *)g4_m128_ptr<int32_t>(v16) * v39;
      v19 = v14 * v39;
      v20 = v15 * v39;
      if ( __builtin_isnan(*(float *)g4_m128_ptr<int32_t>(v18)) || (v21 = 0.0, *(float *)g4_m128_ptr<int32_t>(v18) != 0.0) )
      {
        v36 = _mm_cvtsi128_si32(v18);
        v37 = (2130706432 - v36) & ((v36 ^ (v36 + 2139095040)) >> 31);
        v38 = (float)((float)(2.0 - (float)(*(float *)g4_m128_ptr<int32_t>(v18) * *(float *)&v37)) * *(float *)&v37)
            * (float)(2.0
                    - (float)(*(float *)g4_m128_ptr<int32_t>(v18)
                            * (float)((float)(2.0 - (float)(*(float *)g4_m128_ptr<int32_t>(v18) * *(float *)&v37)) * *(float *)&v37)));
        v21 = (float)(2.0 - (float)(*(float *)g4_m128_ptr<int32_t>(v18) * v38)) * v38;
      }
      v22 = v16;
      *(float *)g4_m128_ptr<int32_t>(v22) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v16) * *(float *)g4_m128_ptr<int32_t>(v16)) + (float)(v19 * v19))
                              + (float)(v20 * v20);
      if ( *(float *)g4_m128_ptr<int32_t>(v22) <= 0.0 )
      {
g4_m128_raw(v28) = *(unsigned int *)(a4 + 80);
        v32 = 0.0;
        *(float *)g4_m128_ptr<int32_t>(v28) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v28) * *(float *)g4_m128_ptr<int32_t>(v28))
                                        + (float)(*(float *)(a4 + 84) * *(float *)(a4 + 84)))
                                + (float)(*(float *)(a4 + 88) * *(float *)(a4 + 88));
        if ( *(float *)g4_m128_ptr<int32_t>(v28) > 0.0 )
        {
          v33 = ((_mm_cvtsi128_si32(v28) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v28) >> 1));
          v34 = (float)(*(float *)&v33 * 1.5)
              - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v28)) * *(float *)&v33)
                      * (float)(*(float *)&v33 * *(float *)&v33));
          v35 = (float)(v34 * 1.5) - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v28)) * v34) * (float)(v34 * v34));
          v32 = (float)((float)(1.5 * v35)
                      - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v28)) * v35) * (float)(v35 * v35)))
              * *(float *)g4_m128_ptr<int32_t>(v28);
        }
        v29 = v32 * v21;
      }
      else
      {
        v23 = _mm_cvtsi128_si32(v22);
        v24 = (2130706432 - v23) & ((v23 ^ (v23 + 2139095040)) >> 31);
        v25 = (float)((float)((float)(*(float *)g4_m128_ptr<int32_t>(v16) * *(float *)(a4 + 80)) + (float)(v19 * *(float *)(a4 + 84)))
                    + (float)(v20 * *(float *)(a4 + 88)))
            * v21;
g4_m128_raw(v26) = 0x40000000u;
        v27 = (float)(2.0 - (float)(*(float *)g4_m128_ptr<int32_t>(v22) * *(float *)&v24)) * *(float *)&v24;
        *(float *)g4_m128_ptr<int32_t>(v26) = 2.0 - (float)(*(float *)g4_m128_ptr<int32_t>(v22) * v27);
        v28 = v26;
        *(float *)g4_m128_ptr<int32_t>(v28) = *(float *)g4_m128_ptr<int32_t>(v26) * v27;
        v29 = v25
            * (float)((float)(2.0 - (float)(*(float *)g4_m128_ptr<int32_t>(v22) * (float)(*(float *)g4_m128_ptr<int32_t>(v26) * v27)))
                    * (float)(*(float *)g4_m128_ptr<int32_t>(v26) * v27));
      }
      v41[0] = 1.0;
      v41[1] = 1.0;
      v41[2] = 1.0;
      v41[3] = 1.0;
      if ( v29 > *(float *)g4_m128_ptr<int32_t>(v11) )
      {
        v30 = _mm_cvtsi128_si32(v11);
g4_m128_raw(v28) = 0x40000000u;
        v31 = (2130706432 - v30) & ((v30 ^ (v30 + 2139095040)) >> 31);
        *(float *)g4_m128_ptr<int32_t>(v28) = (float)((float)(2.0
                                                - (float)(*(float *)g4_m128_ptr<int32_t>(v11)
                                                        * (float)((float)(2.0
                                                                        - (float)((float)((float)(2.0
                                                                                                - (float)(*(float *)&v31 * *(float *)g4_m128_ptr<int32_t>(v11)))
                                                                                        * *(float *)&v31)
                                                                                * *(float *)g4_m128_ptr<int32_t>(v11)))
                                                                * (float)((float)(2.0
                                                                                - (float)(*(float *)&v31
                                                                                        * *(float *)g4_m128_ptr<int32_t>(v11)))
                                                                        * *(float *)&v31))))
                                        * (float)((float)(2.0
                                                        - (float)((float)((float)(2.0
                                                                                - (float)(*(float *)&v31
                                                                                        * *(float *)g4_m128_ptr<int32_t>(v11)))
                                                                        * *(float *)&v31)
                                                                * *(float *)g4_m128_ptr<int32_t>(v11)))
                                                * (float)((float)(2.0 - (float)(*(float *)&v31 * *(float *)g4_m128_ptr<int32_t>(v11)))
                                                        * *(float *)&v31)))
                                * v29;
        v41[3] = *(float *)g4_m128_ptr<int32_t>(v28);
      }
      return hkpResponseModifier::setInvMassScalingForContact(
               v28,
               a6,
               (hkpDynamicsContactMgr::Self *)result,
               *(hkpRigidBody::Self **)(result + 200),
               (hkpConstraintOwner::Self *)v41);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterRigidBodyListener::discardVerticalPoints  (binary VA: 0x182f420)
// Original: hkpCharacterRigidBodyListener::discardVerticalPoints
// ----------------------------------------------------------------------------
hkpCharacterRigidBody::Self * hkpCharacterRigidBodyListener::discardVerticalPoints(hkpCharacterRigidBodyListener::Self *self, hkpCharacterRigidBody::Self *a2)
{
  return (hkpCharacterRigidBody::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_182f420)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterRigidBodyListener::processActualPoints  (binary VA: 0x182f820)
// Original: hkpCharacterRigidBodyListener::processActualPoints
// ----------------------------------------------------------------------------
int hkpCharacterRigidBodyListener::processActualPoints(hkpCharacterRigidBodyListener::Self *self, hkpWorld::Self *a2, hkpCharacterRigidBody::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_182f820)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterRigidBodyListener::characterCallback  (binary VA: 0x182f990)
// Original: hkpCharacterRigidBodyListener::characterCallback
// ----------------------------------------------------------------------------
int hkpCharacterRigidBodyListener::characterCallback(hkpCharacterRigidBodyListener::Self *self, hkpWorld::Self *a2, hkpCharacterRigidBody::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_182f990)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterRigidBody::postSimulationCallback  (binary VA: 0x1832220)
// Original: hkpCharacterRigidBody::postSimulationCallback
// ----------------------------------------------------------------------------
int hkpCharacterRigidBody::postSimulationCallback(hkpCharacterRigidBody::Self *self, hkpWorld::Self *a2)
{
  return (*(int (**)(uint32_t, hkpWorld::Self *, hkpCharacterRigidBody::Self *))(**((uint32_t **)self + 5) + 20))(
           *((uint32_t *)self + 5),
           a2,
           self);
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterRigidBody::entityAddedCallback  (binary VA: 0x1832260)
// Original: hkpCharacterRigidBody::entityAddedCallback
// ----------------------------------------------------------------------------
int hkpCharacterRigidBody::entityAddedCallback(hkpCharacterRigidBody::Self *self, hkpWorld::Self **a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1832260)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterRigidBody::checkSupport  (binary VA: 0x18322e0)
// Original: hkpCharacterRigidBody::checkSupport
// ----------------------------------------------------------------------------
int hkpCharacterRigidBody::checkSupport(int a1, int a2, int *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_18322e0)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterRigidBody::getGround  (binary VA: 0x18323e0)
// Original: hkpCharacterRigidBody::getGround
// ----------------------------------------------------------------------------
int hkpCharacterRigidBody::getGround(int a1, uint32_t *a2, char a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_18323e0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterRigidBody::entityRemovedCallback  (binary VA: 0x1832900)
// Original: hkpCharacterRigidBody::entityRemovedCallback
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpCharacterRigidBody::entityRemovedCallback(hkpCharacterRigidBody::Self *self, hkpWorld::Self **a2)
{
  return (hkpWorld::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1832900)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterRigidBody::Destroy  (binary VA: 0x1832990)
// Original: hkpCharacterRigidBody::~hkpCharacterRigidBody
// ----------------------------------------------------------------------------
void hkpCharacterRigidBody::Destroy(hkpCharacterRigidBody::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1832990)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterRigidBody::Destroy_ea1832b00  (binary VA: 0x1832b00)
// Original: hkpCharacterRigidBody::~hkpCharacterRigidBody
// ----------------------------------------------------------------------------
void hkpCharacterRigidBody::Destroy_ea1832b00(hkpCharacterRigidBody::Self *self)
{
  int v1;
  int v2;

  hkpCharacterRigidBody::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 112;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterRigidBody::getSupportInfo  (binary VA: 0x1832b80)
// Original: hkpCharacterRigidBody::getSupportInfo
// ----------------------------------------------------------------------------
int hkpCharacterRigidBody::getSupportInfo(int a1, int a2, uint32_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1832b80)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterRigidBody::Construct  (binary VA: 0x1833920)
// Original: hkpCharacterRigidBody::hkpCharacterRigidBody
// ----------------------------------------------------------------------------
void hkpCharacterRigidBody::Construct(hkpCharacterRigidBody::Self *self, const hkpCharacterRigidBodyCinfo::Self *a2)
{
  int v2;
  int v3; // xmm0_4
  int v4;
  int v5; // xmm1_4
  int v6; // xmm0_4
  int address;
  typedef hkpRigidBody::Self *_g4_t_v8;
  typedef float _g4_t_v9;
  typedef uint8_t _g4_t_v10[48];
  typedef uint32_t _g4_t_v11[55];
  enum : size_t {
    _g4_s0 = 352u,
    _g4_s1 = (12u + sizeof(_g4_t_v8)) > _g4_s0 ? (12u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v9)) > _g4_s1 ? (12u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v10)) > _g4_s2 ? (16u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (64u + sizeof(_g4_t_v11)) > _g4_s3 ? (64u + sizeof(_g4_t_v11)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 16u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 64u);

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A2248);
  *((uint32_t *)self + 1) = -65535;
  *((uint32_t *)self + 2) = ((uint32_t)(uintptr_t)&off_20A227C);
  *((uint32_t *)self + 3) = ((uint32_t)(uintptr_t)&off_20A22A0);
  *((uint32_t *)self + 25) = 0;
  *((uint32_t *)self + 26) = 0;
  *((uint32_t *)self + 27) = 0x80000000;
  hkpRigidBodyCinfo::Construct((hkpRigidBodyCinfo::Self *)v11);
  v2 = *((uint32_t *)a2 + 3);
  LOBYTE(v11[45]) = 7;
  v11[1] = v2;
  v11[4] = *((uint32_t *)a2 + 4);
  v11[5] = *((uint32_t *)a2 + 5);
  v11[6] = *((uint32_t *)a2 + 6);
  v11[7] = *((uint32_t *)a2 + 7);
  v11[8] = *((uint32_t *)a2 + 8);
  v11[9] = *((uint32_t *)a2 + 9);
  v3 = *((uint32_t *)a2 + 12);
  v11[10] = *((uint32_t *)a2 + 10);
  v4 = *((uint32_t *)a2 + 11);
  LOBYTE(v11[50]) = 8;
  v5 = *((uint32_t *)a2 + 14);
  v11[11] = v4;
  v11[36] = v3;
  v6 = *((uint32_t *)a2 + 13);
  v11[0] = *((uint32_t *)a2 + 2);
  v11[40] = v6;
  v11[43] = v5;
  v11[46] = *((uint32_t *)a2 + 15);
  v11[42] = 0;
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v8 = (hkpRigidBody::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                         *(uint32_t *)(*(uint32_t *)address + 44),
                         544);
  hkpRigidBody::Construct(v8, (const hkpRigidBodyCinfo::Self *)v11);
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(v8);
  memset(v10, 0, sizeof(v10));
  hkpRigidBody::setInertiaInvLocal(v8, (const hkMatrix3f::Self *)v10);
  hkpWorldObject::addProperty(*((uint32_t **)self + 4), 4400, *((uint32_t *)a2 + 26), *((int *)a2 + 26) >> 31);
  *((uint32_t *)self + 8) = *((uint32_t *)a2 + 16);
  *((uint32_t *)self + 9) = *((uint32_t *)a2 + 17);
  *((uint32_t *)self + 10) = *((uint32_t *)a2 + 18);
  *((uint32_t *)self + 11) = *((uint32_t *)a2 + 19);
  v9 = cosf(*((float *)a2 + 20));
  *((float *)self + 13) = v9;
  *((uint32_t *)self + 15) = *((uint32_t *)a2 + 24);
  *((uint32_t *)self + 16) = *((uint32_t *)a2 + 25);
  *((uint32_t *)self + 14) = *((uint32_t *)a2 + 23);
  *((uint32_t *)self + 12) = *((uint32_t *)a2 + 22);
  *((uint32_t *)self + 20) = 0;
  *((uint32_t *)self + 21) = 0;
  *((uint32_t *)self + 22) = 0;
  *((uint32_t *)self + 23) = 0;
  *((uint32_t *)self + 24) = *((uint32_t *)a2 + 21);
  hkpEntity::addEntityListener(*((uint32_t *)self + 4), (int)(uintptr_t)(self) + 8);
  *((uint32_t *)self + 5) = 0;
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterRigidBody::setListener  (binary VA: 0x1833b90)
// Original: hkpCharacterRigidBody::setListener
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpCharacterRigidBody::setListener(hkpCharacterRigidBody::Self *self, hkpCharacterRigidBodyListener::Self *a2)
{
  return (hkpWorld::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1833b90)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterRigidBody::removeListener  (binary VA: 0x1833c00)
// Original: hkpCharacterRigidBody::removeListener
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpCharacterRigidBody::removeListener(hkpCharacterRigidBody::Self *self)
{
  return (hkpWorld::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1833c00)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterRigidBody::getRigidBody  (binary VA: 0x1833c80)
// Original: hkpCharacterRigidBody::getRigidBody
// ----------------------------------------------------------------------------
int hkpCharacterRigidBody::getRigidBody(hkpCharacterRigidBody::Self *self)
{
  return *((uint32_t *)self + 4);
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterRigidBody::setLinearAccelerationToMassModifier  (binary VA: 0x1833c90)
// Original: hkpCharacterRigidBody::setLinearAccelerationToMassModifier
// ----------------------------------------------------------------------------
hkpCharacterRigidBody::Self * hkpCharacterRigidBody::setLinearAccelerationToMassModifier(hkpCharacterRigidBody::Self *self, const hkVector4f::Self *a2)
{
  *((uint32_t *)self + 20) = *(uint32_t *)a2;
  *((uint32_t *)self + 21) = *((uint32_t *)a2 + 1);
  *((uint32_t *)self + 22) = *((uint32_t *)a2 + 2);
  *((uint32_t *)self + 23) = *((uint32_t *)a2 + 3);
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterRigidBody::setMaxForce  (binary VA: 0x1833cb0)
// Original: hkpCharacterRigidBody::setMaxForce
// ----------------------------------------------------------------------------
hkpCharacterRigidBody::Self * hkpCharacterRigidBody::setMaxForce(hkpCharacterRigidBody::Self *self, float a2)
{
  *((float *)self + 24) = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterRigidBody::setLinearVelocity  (binary VA: 0x1833cd0)
// Original: hkpCharacterRigidBody::setLinearVelocity
// ----------------------------------------------------------------------------
int hkpCharacterRigidBody::setLinearVelocity(hkpCharacterRigidBody::Self *self, const hkVector4f::Self *a2, float a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1833cd0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3));
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterRigidBody::getLinearVelocity  (binary VA: 0x1833e60)
// Original: hkpCharacterRigidBody::getLinearVelocity
// ----------------------------------------------------------------------------
int hkpCharacterRigidBody::getLinearVelocity(hkpCharacterRigidBody::Self *self)
{
  return *((uint32_t *)self + 4) + 432;
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterRigidBody::setAngularVelocity  (binary VA: 0x1833e70)
// Original: hkpCharacterRigidBody::setAngularVelocity
// ----------------------------------------------------------------------------
int hkpCharacterRigidBody::setAngularVelocity(hkpCharacterRigidBody::Self *self, const hkVector4f::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1833e70)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterRigidBody::getAngularVelocity  (binary VA: 0x1833f40)
// Original: hkpCharacterRigidBody::getAngularVelocity
// ----------------------------------------------------------------------------
int hkpCharacterRigidBody::getAngularVelocity(hkpCharacterRigidBody::Self *self)
{
  return *((uint32_t *)self + 4) + 448;
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterRigidBody::getPosition  (binary VA: 0x1833f50)
// Original: hkpCharacterRigidBody::getPosition
// ----------------------------------------------------------------------------
int hkpCharacterRigidBody::getPosition(hkpCharacterRigidBody::Self *self)
{
  return *((uint32_t *)self + 4) + 288;
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterProxyCinfo::Destroy  (binary VA: 0x18370f0)
// Original: hkpCharacterProxyCinfo::~hkpCharacterProxyCinfo
// ----------------------------------------------------------------------------
void hkpCharacterProxyCinfo::Destroy(hkpCharacterProxyCinfo::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterProxyCinfo::Destroy_ea1837110  (binary VA: 0x1837110)
// Original: hkpCharacterProxyCinfo::~hkpCharacterProxyCinfo
// ----------------------------------------------------------------------------
void hkpCharacterProxyCinfo::Destroy_ea1837110(hkpCharacterProxyCinfo::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 144;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterProxyCinfo::staticClass  (binary VA: 0x1837170)
// Original: hkpCharacterProxyCinfo::staticClass
// ----------------------------------------------------------------------------
void * hkpCharacterProxyCinfo::staticClass()
{
  return &hkpCharacterProxyCinfoClass;
}

// ----------------------------------------------------------------------------
// Function: hkpCharacterRigidBodyCinfo::staticClass  (binary VA: 0x18384a0)
// Original: hkpCharacterRigidBodyCinfo::staticClass
// ----------------------------------------------------------------------------
void * hkpCharacterRigidBodyCinfo::staticClass()
{
  return &hkpCharacterRigidBodyCinfoClass;
}


