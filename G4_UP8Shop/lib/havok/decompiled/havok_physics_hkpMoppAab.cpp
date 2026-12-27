#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpMoppAab.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_17df640(void);

// ----------------------------------------------------------------------------
// Function: hkpMoppAabbCastVirtualMachine::queryRayOnTree  (binary VA: 0x17df640)
// Original: hkpMoppAabbCastVirtualMachine::queryRayOnTree
// ----------------------------------------------------------------------------
hkLifoAllocator::Self * hkpMoppAabbCastVirtualMachine::queryRayOnTree(int a1, float *a2, uint8_t *a3, __m128 *a4, int a5)
{
  return (hkLifoAllocator::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17df640)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppAabbCastVirtualMachine::aabbCast  (binary VA: 0x17e0f20)
// Original: hkpMoppAabbCastVirtualMachine::aabbCast
// ----------------------------------------------------------------------------
hkLifoAllocator::Self * hkpMoppAabbCastVirtualMachine::aabbCast(int a1, int a2, int a3, int a4)
{
  hkLifoAllocator::Self *result;
  int v5;
  int v6;
  uint8_t *v7;
  float v8; // xmm0_4
  float v9; // xmm0_4
  float v10; // xmm3_4
  float v11; // xmm2_4
  float v12; // xmm4_4
  float v13; // xmm1_4
  float v14; // xmm3_4
  float v15; // xmm4_4
  unsigned int v16;
  float v17; // xmm7_4
  __m128i v18;
  float v19; // xmm3_4
  float v20; // xmm1_4
  float v21; // xmm2_4
  float v22; // xmm4_4
  float v23; // xmm6_4
  float v24; // xmm7_4
  float v25;
  float v26; // xmm1_4
  float v27; // xmm6_4
  typedef float _g4_t_v28;
  typedef __m128 _g4_t_v29;
  typedef float _g4_t_v30;
  typedef float _g4_t_v31;
  typedef float _g4_t_v32;
  typedef float _g4_t_v33;
  typedef float _g4_t_v34[5];
  typedef float _g4_t_v35;
  typedef float _g4_t_v36;
  typedef float _g4_t_v37;
  typedef float _g4_t_v38;
  typedef int _g4_t_v39;
  typedef float _g4_t_v40;
  typedef int _g4_t_v41;
  typedef int _g4_t_v42;
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (12u + sizeof(_g4_t_v28)) > _g4_s0 ? (12u + sizeof(_g4_t_v28)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v29)) > _g4_s1 ? (16u + sizeof(_g4_t_v29)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v30)) > _g4_s2 ? (32u + sizeof(_g4_t_v30)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v31)) > _g4_s3 ? (36u + sizeof(_g4_t_v31)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v32)) > _g4_s4 ? (40u + sizeof(_g4_t_v32)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v33)) > _g4_s5 ? (44u + sizeof(_g4_t_v33)) : _g4_s5,
    _g4_s7 = (48u + sizeof(_g4_t_v34)) > _g4_s6 ? (48u + sizeof(_g4_t_v34)) : _g4_s6,
    _g4_s8 = (68u + sizeof(_g4_t_v35)) > _g4_s7 ? (68u + sizeof(_g4_t_v35)) : _g4_s7,
    _g4_s9 = (72u + sizeof(_g4_t_v36)) > _g4_s8 ? (72u + sizeof(_g4_t_v36)) : _g4_s8,
    _g4_s10 = (76u + sizeof(_g4_t_v37)) > _g4_s9 ? (76u + sizeof(_g4_t_v37)) : _g4_s9,
    _g4_s11 = (80u + sizeof(_g4_t_v38)) > _g4_s10 ? (80u + sizeof(_g4_t_v38)) : _g4_s10,
    _g4_s12 = (84u + sizeof(_g4_t_v39)) > _g4_s11 ? (84u + sizeof(_g4_t_v39)) : _g4_s11,
    _g4_s13 = (88u + sizeof(_g4_t_v40)) > _g4_s12 ? (88u + sizeof(_g4_t_v40)) : _g4_s12,
    _g4_s14 = (92u + sizeof(_g4_t_v41)) > _g4_s13 ? (92u + sizeof(_g4_t_v41)) : _g4_s13,
    _g4_s15 = (96u + sizeof(_g4_t_v42)) > _g4_s14 ? (96u + sizeof(_g4_t_v42)) : _g4_s14
  };
  alignas(16) uint8_t _g4_sf[_g4_s15];
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 12u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 16u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 32u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 36u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 40u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 44u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 48u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 68u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 72u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 76u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 80u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 84u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 88u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 92u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 96u);

  if ( byte_2136310 != 0
    || (hkpCheckKeycode(), result = (hkLifoAllocator::Self *)hkpProcessFlyingColors(&byte_2136310), byte_2136310 != 0) )
  {
    *(uint32_t *)(a1 + 44) = a2;
    v5 = *(uint32_t *)(**(uint32_t **)(a2 + 56) + 20);
    *(uint32_t *)(a1 + 36) = a3;
    *(uint32_t *)(a1 + 16) = v5;
    *(uint32_t *)(a1 + 40) = a4;
    v6 = *(uint8_t *)(**(uint32_t **)(a2 + 52) + 8);
    v34[0] = 0.0;
    *(uint32_t *)(a1 + 24) = v6;
    v34[1] = 0.0;
    *(uint32_t *)(a1 + 28) = 1065353216;
    v34[2] = 0.0;
    *(uint32_t *)(a1 + 32) = 1065353216;
    v7 = *(uint8_t **)(v5 + 32);
    v8 = 1.0 / *(float *)(v5 + 28);
    v34[3] = 0.0;
    *(float *)(a1 + 20) = v8;
    v9 = 0.000015258789f * *(float *)(v5 + 28);
    v10 = *(float *)(a2 + 32) * v9;
    v11 = *(float *)(a2 + 40) * v9;
    v12 = *(float *)(a2 + 44) * v9;
    v35 = *(float *)(a2 + 36) * v9;
    v40 = v9;
    v34[4] = v10;
    v36 = v11;
    v37 = v12;
    v13 = (float)(v35 + v10) + v11;
    v14 = *(float *)(a2 + 16);
    v15 = *(float *)(a2 + 8);
    v16 = *(uint32_t *)(a2 + 4);
    v38 = v13 * 3.0;
    v17 = *(float *)(v5 + 20);
    v18 = _mm_cvtsi32_si128(v16);
    v19 = v14 - *(float *)(v5 + 16);
    *(float *)g4_m128_ptr<int32_t>(v18) = *(float *)g4_m128_ptr<int32_t>(v18) - v17;
    v28 = *(float *)(v5 + 16);
    v20 = *(float *)(v5 + 24);
    v21 = *(float *)(a2 + 20) - v17;
    v22 = v15 - v20;
    v23 = *(float *)(v5 + 28);
    v24 = *(float *)(a2 + 24) - v20;
    v25 = COERCE_FLOAT(_mm_cvtsi128_si32(v18));
    v41 = 0;
g4_m128_lane<int32_t>(v18, 0) = *(uint32_t *)(a2 + 12);
    v39 = 0;
    *(float *)g4_m128_ptr<int32_t>(v18) = *(float *)g4_m128_ptr<int32_t>(v18) - v23;
    v26 = *(float *)(a2 + 28) - v23;
    v27 = *(float *)a2 - v28;
    v42 = 0;
g4_m128_lane<float>(v29, 2) = v22 * v9;
g4_m128_lane<float>(v29, 0) = v27 * v9;
g4_m128_lane<float>(v29, 3) = *(float *)g4_m128_ptr<int32_t>(v18) * v9;
    v30 = v19 * v9;
    v31 = v21 * v9;
g4_m128_lane<float>(v29, 1) = v25 * v9;
    v32 = v24 * v9;
    v33 = v26 * v9;
    *(uint32_t *)(a1 + 48) = -(*v7 == 13);
    return hkpMoppAabbCastVirtualMachine::queryRayOnTree(a1, v34, v7, &v29, 0);
  }
  return result;
}


