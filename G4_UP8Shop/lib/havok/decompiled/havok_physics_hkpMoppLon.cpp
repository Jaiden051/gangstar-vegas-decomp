#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpMoppLon.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_178c3b0(void);
extern "C" void g4r_178d830(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_178c3b0(void);
extern "C" void g4r_178d830(void);

// ----------------------------------------------------------------------------
// Function: hkpMoppLongRayVirtualMachine::queryRayOnTree  (binary VA: 0x178c3b0)
// Original: hkpMoppLongRayVirtualMachine::queryRayOnTree
// ----------------------------------------------------------------------------
int hkpMoppLongRayVirtualMachine::queryRayOnTree(float a1, float *a2, uint8_t *a3, __m128 *a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_178c3b0)(COERCE_UNSIGNED_INT(a1), (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppLongRayVirtualMachine::queryLongRay  (binary VA: 0x178d830)
// Original: hkpMoppLongRayVirtualMachine::queryLongRay
// ----------------------------------------------------------------------------
uint8_t * hkpMoppLongRayVirtualMachine::queryLongRay(uint8_t *a1, float a2, int a3, int a4, int a5, int a6)
{
  return (uint8_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_178d830)((uint32_t)(uintptr_t)a1, COERCE_UNSIGNED_INT(a2), (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppLongRayVirtualMachine::queryLongRay  (binary VA: 0x178da10)
// Original: hkpMoppLongRayVirtualMachine::queryLongRay
// ----------------------------------------------------------------------------
int hkpMoppLongRayVirtualMachine::queryLongRay(float a1, int a2, int a3, int a4, int a5, int a6)
{
  int v6; // xmm0_4
  uint8_t *v7;
  float v8; // xmm7_4
  float v9; // xmm5_4
  float v10; // xmm2_4
  float v11; // xmm0_4
  float v12; // xmm1_4
  float v13; // xmm2_4
  float v14; // xmm6_4
  float v15; // xmm7_4
  float v16; // xmm4_4
  float v17; // xmm1_4
  float v18; // xmm5_4
  float v19; // xmm3_4
  int v20;
  int v21;
  int v22;
  typedef float _g4_t_v24;
  typedef float _g4_t_v25;
  typedef __m128 _g4_t_v26;
  typedef float _g4_t_v27;
  typedef float _g4_t_v28;
  typedef float _g4_t_v29;
  typedef float _g4_t_v30;
  typedef float _g4_t_v31[11];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (8u + sizeof(_g4_t_v24)) > _g4_s0 ? (8u + sizeof(_g4_t_v24)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v25)) > _g4_s1 ? (12u + sizeof(_g4_t_v25)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v26)) > _g4_s2 ? (16u + sizeof(_g4_t_v26)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v27)) > _g4_s3 ? (32u + sizeof(_g4_t_v27)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v28)) > _g4_s4 ? (36u + sizeof(_g4_t_v28)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v29)) > _g4_s5 ? (40u + sizeof(_g4_t_v29)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v30)) > _g4_s6 ? (44u + sizeof(_g4_t_v30)) : _g4_s6,
    _g4_s8 = (48u + sizeof(_g4_t_v31)) > _g4_s7 ? (48u + sizeof(_g4_t_v31)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 8u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 12u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 16u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 32u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 36u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 40u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 44u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 48u);

  *(uint32_t *)(LODWORD(a1) + 100) = a2;
  *(uint32_t *)(LODWORD(a1) + 96) = a5;
  *(uint32_t *)(LODWORD(a1) + 88) = 0;
  *(uint32_t *)(LODWORD(a1) + 92) = a6;
  v6 = *(uint32_t *)(a6 + 4);
  *(uint32_t *)(LODWORD(a1) + 16) = a3;
  *(uint32_t *)(LODWORD(a1) + 84) = v6;
  v7 = *(uint8_t **)(a3 + 32);
  memset(v31, 0, 16);
  *(float *)(LODWORD(a1) + 20) = 1.0 / *(float *)(a3 + 28);
  v8 = *(float *)(a3 + 20);
  v9 = *(float *)(a3 + 28);
  v10 = *(float *)(a4 + 4) - v8;
  v11 = 0.000015258789f * v9;
  v25 = *(float *)(a3 + 16);
  v31[5] = 0.000015258789f * v9;
  v24 = v10;
  v12 = *(float *)(a3 + 24);
  v13 = *(float *)(a4 + 20) - v8;
  v14 = *(float *)(a4 + 8) - v12;
  v15 = *(float *)(a4 + 24) - v12;
  v16 = *(float *)(a4 + 12) - v9;
  v17 = *(float *)(a4 + 28) - v9;
  v18 = *(float *)a4 - v25;
  v19 = *(float *)(a4 + 16);
  *(uint32_t *)(LODWORD(a1) + 32) = *(uint32_t *)a4;
  *(uint32_t *)(LODWORD(a1) + 36) = *(uint32_t *)(a4 + 4);
  *(uint32_t *)(LODWORD(a1) + 40) = *(uint32_t *)(a4 + 8);
  *(uint32_t *)(LODWORD(a1) + 44) = *(uint32_t *)(a4 + 12);
g4_m128_lane<float>(v26, 0) = v18 * v11;
  *(uint32_t *)(LODWORD(a1) + 48) = *(uint32_t *)(a4 + 16);
  *(uint32_t *)(LODWORD(a1) + 52) = *(uint32_t *)(a4 + 20);
g4_m128_lane<float>(v26, 2) = v14 * v11;
  v20 = *(uint32_t *)(a4 + 24);
g4_m128_lane<float>(v26, 3) = v16 * v11;
  *(uint32_t *)(LODWORD(a1) + 56) = v20;
g4_m128_lane<float>(v26, 1) = v24 * v11;
  v21 = *(uint32_t *)(a4 + 28);
  v27 = (float)(v19 - v25) * v11;
  v28 = v13 * v11;
  v29 = v15 * v11;
  v30 = v17 * v11;
  *(uint32_t *)(LODWORD(a1) + 60) = v21;
  v22 = *(uint32_t *)(a4 + 32);
  v31[6] = 0.0;
  *(uint32_t *)(LODWORD(a1) + 64) = v22;
  *(uint32_t *)(LODWORD(a1) + 68) = *(uint32_t *)(a4 + 36);
  *(uint32_t *)(LODWORD(a1) + 72) = *(uint32_t *)(a4 + 40);
  *(uint32_t *)(LODWORD(a1) + 76) = *(uint32_t *)(a4 + 44);
  *(uint8_t *)(LODWORD(a1) + 80) = 0;
  v31[4] = 0.0;
  v31[7] = 0.0;
  *(uint32_t *)(LODWORD(a1) + 104) = -(*v7 == 13);
  return hkpMoppLongRayVirtualMachine::queryRayOnTree(a1, v31, v7, &v26, 0);
}


