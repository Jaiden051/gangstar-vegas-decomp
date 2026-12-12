#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpSpringA.h"

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_182afc0(void);
}

// ----------------------------------------------------------------------------
// Function: hkpSpringAction::staticClass  (binary VA: 0x182a910)
// Original: hkpSpringAction::staticClass
// ----------------------------------------------------------------------------
void * hkpSpringAction::staticClass()
{
  return &hkpSpringActionClass;
}

// ----------------------------------------------------------------------------
// Function: hkpSpringAction::Destroy  (binary VA: 0x182adc0)
// Original: hkpSpringAction::~hkpSpringAction
// ----------------------------------------------------------------------------
void hkpSpringAction::Destroy(hkpSpringAction::Self *self)
{
  int v1;
  int v2;
  int32_t v3; // kr00_4
  int32_t v4;
  int32_t v5; // ett
  int v6;
  int v7;
  int32_t v8; // kr04_4
  int32_t v9;
  int32_t v10; // ett

  v1 = *((uint32_t *)self + 6);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20B2188);
  if ( v1 != 0 )
  {
    if ( *(uint16_t *)(v1 + 6) != 0 )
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
    *((uint32_t *)self + 6) = 0;
  }
  v6 = *((uint32_t *)self + 7);
  if ( v6 != 0 )
  {
    if ( *(uint16_t *)(v6 + 6) != 0 )
    {
      do
      {
        v8 = *(uint32_t *)(v6 + 4);
        HIWORD(v7) = HIWORD(v8);
        LOWORD(v7) = 0;
        v9 = v7 | (uint16_t)(v8 - 1);
        v10 = v8;
      }
      while ( v10 != __sync_val_compare_and_swap((volatile int32_t *)(v6 + 4), v10, v9) );
      if ( (uint16_t)v9 == 0 )
        G4_VCALL<void>(v6, 16);
    }
    *((uint32_t *)self + 7) = 0;
  }
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20553A8);
  hkStringPtr::Destroy((hkpSpringAction::Self *)((char *)self + 20));
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpSpringAction::Destroy_ea182aea0  (binary VA: 0x182aea0)
// Original: hkpSpringAction::~hkpSpringAction
// ----------------------------------------------------------------------------
void hkpSpringAction::Destroy_ea182aea0(hkpSpringAction::Self *self)
{
  int v1;
  int v2;
  int32_t v3; // kr00_4
  int32_t v4;
  int32_t v5; // ett
  int v6;
  int v7;
  int32_t v8; // kr04_4
  int32_t v9;
  int32_t v10; // ett
  int v11;
  int v12;

  v1 = *((uint32_t *)self + 6);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20B2188);
  if ( v1 != 0 )
  {
    if ( *(uint16_t *)(v1 + 6) != 0 )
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
    *((uint32_t *)self + 6) = 0;
  }
  v6 = *((uint32_t *)self + 7);
  if ( v6 != 0 )
  {
    if ( *(uint16_t *)(v6 + 6) != 0 )
    {
      do
      {
        v8 = *(uint32_t *)(v6 + 4);
        HIWORD(v7) = HIWORD(v8);
        LOWORD(v7) = 0;
        v9 = v7 | (uint16_t)(v8 - 1);
        v10 = v8;
      }
      while ( v10 != __sync_val_compare_and_swap((volatile int32_t *)(v6 + 4), v10, v9) );
      if ( (uint16_t)v9 == 0 )
        G4_VCALL<void>(v6, 16);
    }
    *((uint32_t *)self + 7) = 0;
  }
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20553A8);
  hkStringPtr::Destroy((hkpSpringAction::Self *)((char *)self + 20));
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v11 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v12 = 96;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v12 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v11, 12, self, v12);
}

// ----------------------------------------------------------------------------
// Function: hkpSpringAction::applyAction  (binary VA: 0x182afc0)
// Original: hkpSpringAction::applyAction
// ----------------------------------------------------------------------------
const hkTransformf::Self * hkpSpringAction::applyAction(float a1, float a2, float a3, int a4, int a5, int a6, int a7, float a8, int a9, int a10, int a11, float a12, int a13, int a14)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (const hkTransformf::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_182afc0)(LODWORD(a1), LODWORD(a2));
}

// ----------------------------------------------------------------------------
// Function: hkpSpringAction::Construct  (binary VA: 0x182b4d0)
// Original: hkpSpringAction::hkpSpringAction
// ----------------------------------------------------------------------------
void hkpSpringAction::Construct(hkpSpringAction::Self *self, hkpRigidBody::Self *a2, hkpRigidBody::Self *a3, unsigned int a4)
{
  hkpBinaryAction::Construct(self, a2, a3, a4);
  *((uint32_t *)self + 20) = 1065353216;
  *((uint32_t *)self + 21) = 1148846080;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A1AC8);
  *((uint32_t *)self + 22) = 1036831949;
  *((uint8_t *)self + 92) = 1;
  *((uint8_t *)self + 93) = 1;
}

// ----------------------------------------------------------------------------
// Function: hkpSpringAction::clone  (binary VA: 0x182b540)
// Original: hkpSpringAction::clone
// ----------------------------------------------------------------------------
int hkpSpringAction::clone(int a1, int a2, int a3)
{
  int result;
  hkpRigidBody::Self *v4;
  int address;
  int v6;
  hkpRigidBody::Self *v7;

  result = 0;
  if ( *(uint32_t *)(a2 + 4) == 2 && *(uint32_t *)(a3 + 4) == 0 )
  {
    v4 = **(hkpRigidBody::Self ***)a2;
    v7 = *(hkpRigidBody::Self **)(*(uint32_t *)a2 + 4);
    address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    v6 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
           *(uint32_t *)(*(uint32_t *)address + 44),
           96);
    hkpSpringAction::Construct((hkpSpringAction::Self *)v6, v4, v7, *(uint32_t *)(a1 + 16));
    *(uint32_t *)(v6 + 48) = *(uint32_t *)(a1 + 48);
    *(uint32_t *)(v6 + 52) = *(uint32_t *)(a1 + 52);
    *(uint32_t *)(v6 + 56) = *(uint32_t *)(a1 + 56);
    *(uint32_t *)(v6 + 60) = *(uint32_t *)(a1 + 60);
    *(uint32_t *)(v6 + 64) = *(uint32_t *)(a1 + 64);
    *(uint32_t *)(v6 + 68) = *(uint32_t *)(a1 + 68);
    *(uint32_t *)(v6 + 72) = *(uint32_t *)(a1 + 72);
    *(uint32_t *)(v6 + 76) = *(uint32_t *)(a1 + 76);
    *(uint32_t *)(v6 + 80) = *(uint32_t *)(a1 + 80);
    *(uint32_t *)(v6 + 84) = *(uint32_t *)(a1 + 84);
    *(uint32_t *)(v6 + 88) = *(uint32_t *)(a1 + 88);
    *(uint8_t *)(v6 + 92) = *(uint8_t *)(a1 + 92);
    *(uint8_t *)(v6 + 93) = *(uint8_t *)(a1 + 93);
    return v6;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSpringAction::setPositionsInWorldSpace  (binary VA: 0x182b630)
// Original: hkpSpringAction::setPositionsInWorldSpace
// ----------------------------------------------------------------------------
const hkVector4f::Self * hkpSpringAction::setPositionsInWorldSpace(hkpSpringAction::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3)
{
  const hkTransformf::Self *v4;
  const hkVector4f::Self *result;
  float v6; // xmm2_4
  float v7; // xmm2_4
  __m128i v8;
  float v9; // xmm2_4
  float v10; // xmm1_4

  v4 = (const hkTransformf::Self *)(*((uint32_t *)self + 7) + 240);
  hkVector4f::setTransformedInversePos(
    (hkpSpringAction::Self *)((char *)self + 48),
    (const hkTransformf::Self *)(*((uint32_t *)self + 6) + 240),
    a2);
  hkVector4f::setTransformedInversePos((hkpSpringAction::Self *)((char *)self + 64), v4, a3);
  result = a2;
g4_m128_raw(v8) = *(unsigned int *)a2;
  v6 = *((float *)a2 + 1) - *((float *)a3 + 1);
  *(float *)g4_m128_ptr<int32_t>(v8) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v8) - *(float *)a3)
                                 * (float)(*(float *)g4_m128_ptr<int32_t>(v8) - *(float *)a3))
                         + (float)(v6 * v6);
  v7 = 0.0;
  *(float *)g4_m128_ptr<int32_t>(v8) = *(float *)g4_m128_ptr<int32_t>(v8)
                         + (float)((float)(*((float *)result + 2) - *((float *)a3 + 2))
                                 * (float)(*((float *)result + 2) - *((float *)a3 + 2)));
  if ( *(float *)g4_m128_ptr<int32_t>(v8) > 0.0 )
  {
    result = (const hkVector4f::Self *)(((_mm_cvtsi128_si32(v8) + 2139095040) >> 31)
                                & (1597463174 - (_mm_cvtsi128_si32(v8) >> 1)));
    v9 = (float)(*(float *)&result * 1.5)
       - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v8)) * *(float *)&result)
               * (float)(*(float *)&result * *(float *)&result));
    v10 = (float)(v9 * 1.5) - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v8)) * v9) * (float)(v9 * v9));
    v7 = (float)((float)(1.5 * v10) - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v8)) * v10) * (float)(v10 * v10)))
       * *(float *)g4_m128_ptr<int32_t>(v8);
  }
  *((float *)self + 20) = v7;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSpringAction::setPositionsInBodySpace  (binary VA: 0x182b760)
// Original: hkpSpringAction::setPositionsInBodySpace
// ----------------------------------------------------------------------------
int hkpSpringAction::setPositionsInBodySpace(hkpSpringAction::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3)
{
  int v3;
  int result;
  float v5; // xmm2_4
  __m128i v6;
  float v7; // xmm2_4
  float v8; // xmm1_4
  typedef int _g4_t_v9;
  typedef unsigned int _g4_t_v10[4];
  typedef float _g4_t_v11[7];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v9)) > _g4_s0 ? (12u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v10)) > _g4_s1 ? (16u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v11)) > _g4_s2 ? (32u + sizeof(_g4_t_v11)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 16u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 32u);

  *((uint32_t *)self + 12) = *(uint32_t *)a2;
  *((uint32_t *)self + 13) = *((uint32_t *)a2 + 1);
  *((uint32_t *)self + 14) = *((uint32_t *)a2 + 2);
  *((uint32_t *)self + 15) = *((uint32_t *)a2 + 3);
  *((uint32_t *)self + 16) = *(uint32_t *)a3;
  *((uint32_t *)self + 17) = *((uint32_t *)a3 + 1);
  *((uint32_t *)self + 18) = *((uint32_t *)a3 + 2);
  v3 = *((uint32_t *)self + 7);
  *((uint32_t *)self + 19) = *((uint32_t *)a3 + 3);
  v9 = v3;
  hkVector4f::setTransformedPos((hkVector4f::Self *)v10, (const hkTransformf::Self *)(*((uint32_t *)self + 6) + 240), a2);
  *(float *)&result = COERCE_FLOAT(hkVector4f::setTransformedPos((hkVector4f::Self *)v11, (const hkTransformf::Self *)(v9 + 240), a3));
g4_m128_raw(v6) = v10[0];
  v5 = 0.0;
  *(float *)g4_m128_ptr<int32_t>(v6) = (float)((float)((float)(*(float *)v10 - v11[0]) * (float)(*(float *)v10 - v11[0]))
                                 + (float)((float)(*(float *)&v10[1] - v11[1]) * (float)(*(float *)&v10[1] - v11[1])))
                         + (float)((float)(*(float *)&v10[2] - v11[2]) * (float)(*(float *)&v10[2] - v11[2]));
  if ( *(float *)g4_m128_ptr<int32_t>(v6) > 0.0 )
  {
    result = ((_mm_cvtsi128_si32(v6) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v6) >> 1));
    v7 = (float)(*(float *)&result * 1.5)
       - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v6)) * *(float *)&result)
               * (float)(*(float *)&result * *(float *)&result));
    v8 = (float)(v7 * 1.5) - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v6)) * v7) * (float)(v7 * v7));
    v5 = (float)((float)(1.5 * v8) - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v6)) * v8) * (float)(v8 * v8)))
       * *(float *)g4_m128_ptr<int32_t>(v6);
  }
  *((float *)self + 20) = v5;
  return result;
}


