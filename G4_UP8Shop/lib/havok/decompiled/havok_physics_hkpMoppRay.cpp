#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpMoppRay.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_17fae10(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_17fae10(void);

// ----------------------------------------------------------------------------
// Function: hkpMoppRayBundleVirtualMachine::queryRayOnTree  (binary VA: 0x17fae10)
// Original: hkpMoppRayBundleVirtualMachine::queryRayOnTree
// ----------------------------------------------------------------------------
int hkpMoppRayBundleVirtualMachine::queryRayOnTree(int a1, float *a2, int a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17fae10)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppRayBundleVirtualMachine::queryRayBundle  (binary VA: 0x17ff6c0)
// Original: hkpMoppRayBundleVirtualMachine::queryRayBundle
// ----------------------------------------------------------------------------
uint32_t * hkpMoppRayBundleVirtualMachine::queryRayBundle(uint32_t *a1, int a2, int a3, int a4, uint32_t *a5, int a6, float *a7)
{
  __m128i v7;
  int v8;
  int v9; // xmm2_4
  float v10;
  __m128i v11;
  float v12; // xmm7_4
  float v13; // xmm4_4
  float v14; // xmm2_4
  float v15; // xmm3_4
  float v16; // xmm5_4
  float v17; // xmm1_4
  float v18; // xmm3_4
  float v19; // xmm1_4
  float v20; // xmm2_4
  float v21; // xmm1_4
  float v22;
  float v23; // xmm5_4
  float v24; // xmm7_4
  float v25; // xmm4_4
  float v26; // xmm3_4
  float v27;
  float v28; // xmm1_4
  unsigned int v29;
  float v30; // xmm2_4
  float v31; // xmm5_4
  __m128i v32;
  float v33; // xmm4_4
  float v34;
  float v35; // xmm3_4
  float v36; // xmm5_4
  float v37; // xmm2_4
  float v38; // xmm5_4
  unsigned int v39;
  float v40; // xmm1_4
  __m128i v41;
  float v42; // xmm2_4
  float v43;
  float v44; // xmm5_4
  float v45; // xmm4_4
  float v46; // xmm3_4
  float v47; // xmm2_4
  float v48;
  typedef uint8_t *_g4_t_v50;
  typedef float _g4_t_v51;
  typedef float _g4_t_v52;
  typedef float _g4_t_v53;
  typedef float _g4_t_v54[16];
  typedef float _g4_t_v55[32];
  enum : size_t {
    _g4_s0 = 272u,
    _g4_s1 = (8u + sizeof(_g4_t_v50)) > _g4_s0 ? (8u + sizeof(_g4_t_v50)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v51)) > _g4_s1 ? (12u + sizeof(_g4_t_v51)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v52)) > _g4_s2 ? (12u + sizeof(_g4_t_v52)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v53)) > _g4_s3 ? (12u + sizeof(_g4_t_v53)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v54)) > _g4_s4 ? (16u + sizeof(_g4_t_v54)) : _g4_s4,
    _g4_s6 = (80u + sizeof(_g4_t_v55)) > _g4_s5 ? (80u + sizeof(_g4_t_v55)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 8u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 12u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 12u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 12u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 16u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 80u);

  *(uint32_t *)(a2 + 204) = a3;
  *(uint32_t *)(a2 + 192) = a6;
  *(uint32_t *)(a2 + 176) = 1065353216;
  *(uint32_t *)(a2 + 180) = 1065353216;
  *(uint32_t *)(a2 + 184) = 1065353216;
  *(uint32_t *)(a2 + 188) = 1065353216;
  *(uint32_t *)(a2 + 112) = *a5;
  *(uint32_t *)(a2 + 116) = a5[1];
  *(uint32_t *)(a2 + 120) = a5[2];
  *(uint32_t *)(a2 + 124) = a5[3];
  *(uint32_t *)(a2 + 128) = a5[4];
  *(uint32_t *)(a2 + 132) = a5[5];
  *(uint32_t *)(a2 + 136) = a5[6];
  *(uint32_t *)(a2 + 140) = a5[7];
  *(uint32_t *)(a2 + 144) = a5[8];
  *(uint32_t *)(a2 + 148) = a5[9];
  *(uint32_t *)(a2 + 152) = a5[10];
  *(uint32_t *)(a2 + 156) = a5[11];
  *(uint32_t *)(a2 + 64) = a5[12];
  *(uint32_t *)(a2 + 68) = a5[13];
  *(uint32_t *)(a2 + 72) = a5[14];
  *(uint32_t *)(a2 + 76) = a5[15];
  *(uint32_t *)(a2 + 80) = a5[16];
  *(uint32_t *)(a2 + 84) = a5[17];
  *(uint32_t *)(a2 + 88) = a5[18];
  *(uint32_t *)(a2 + 92) = a5[19];
  *(uint32_t *)(a2 + 96) = a5[20];
  *(uint32_t *)(a2 + 100) = a5[21];
  *(uint32_t *)(a2 + 104) = a5[22];
  *(uint32_t *)(a2 + 108) = a5[23];
  *(uint32_t *)(a2 + 16) = a4;
  memset(v54, 0, 16);
  v50 = *(uint8_t **)(a4 + 32);
g4_m128_raw(v7) = *(unsigned int *)(a4 + 28);
  v8 = _mm_cvtsi128_si32(v7);
  v9 = (2130706432 - v8) & ((v8 ^ (v8 + 2139095040)) >> 31);
  v10 = *(float *)(a2 + 112);
  v11 = _mm_cvtsi32_si128(*(uint32_t *)(a2 + 116));
  v12 = *(float *)(a2 + 120);
  v13 = *(float *)(a2 + 68);
  v14 = (float)(2.0
              - (float)(*(float *)g4_m128_ptr<int32_t>(v7)
                      * (float)((float)(2.0 - (float)(*(float *)g4_m128_ptr<int32_t>(v7) * *(float *)&v9)) * *(float *)&v9)))
      * (float)((float)(2.0 - (float)(*(float *)g4_m128_ptr<int32_t>(v7) * *(float *)&v9)) * *(float *)&v9);
  v15 = *(float *)(a4 + 28);
  *(float *)g4_m128_ptr<int32_t>(v7) = *(float *)g4_m128_ptr<int32_t>(v7) * 0.000015258789f;
  v16 = *(float *)(a2 + 64);
  v54[8] = *(float *)g4_m128_ptr<int32_t>(v7);
  v54[9] = *(float *)g4_m128_ptr<int32_t>(v7);
  v54[10] = *(float *)g4_m128_ptr<int32_t>(v7);
  v17 = 2.0 - (float)(v15 * v14);
  v18 = *(float *)(a2 + 72);
  v54[11] = *(float *)g4_m128_ptr<int32_t>(v7);
  v19 = v17 * v14;
  v20 = *(float *)(a2 + 76);
  *(float *)(a2 + 32) = v19;
  *(float *)(a2 + 36) = v19;
  *(float *)(a2 + 40) = v19;
  *(float *)(a2 + 44) = v19;
  v21 = *(float *)(a4 + 16);
  *(float *)g4_m128_ptr<int32_t>(v11) = *(float *)g4_m128_ptr<int32_t>(v11) - v21;
  v51 = v20 - v21;
  v22 = COERCE_FLOAT(_mm_cvtsi128_si32(v11));
  v23 = (float)(v16 - v21) * *(float *)g4_m128_ptr<int32_t>(v7);
  v24 = (float)(v12 - v21) * *(float *)g4_m128_ptr<int32_t>(v7);
  v25 = (float)(v13 - v21) * *(float *)g4_m128_ptr<int32_t>(v7);
  v26 = (float)(v18 - v21) * *(float *)g4_m128_ptr<int32_t>(v7);
  *(float *)g4_m128_ptr<int32_t>(v11) = (float)(*(float *)(a2 + 124) - v21) * *(float *)g4_m128_ptr<int32_t>(v7);
  v55[0] = (float)(v10 - v21) * *(float *)g4_m128_ptr<int32_t>(v7);
  v55[1] = v22 * *(float *)g4_m128_ptr<int32_t>(v7);
  v27 = *(float *)(a2 + 128);
  v28 = *(float *)(a4 + 20);
  v29 = *(uint32_t *)(a2 + 132);
  v30 = *(float *)(a2 + 92) - v28;
  v55[12] = v23;
  v31 = v51;
  v55[2] = v24;
  v32 = _mm_cvtsi32_si128(v29);
  *(float *)g4_m128_ptr<int32_t>(v32) = *(float *)g4_m128_ptr<int32_t>(v32) - v28;
  v55[3] = *(float *)g4_m128_ptr<int32_t>(v11);
g4_m128_lane<int32_t>(v11, 0) = *(uint32_t *)(a2 + 140);
  v52 = v30;
  v55[13] = v25;
  v33 = *(float *)(a2 + 84) - v28;
  v55[14] = v26;
  v34 = COERCE_FLOAT(_mm_cvtsi128_si32(v32));
  v35 = *(float *)(a2 + 88) - v28;
  v55[15] = v31 * *(float *)g4_m128_ptr<int32_t>(v7);
  v36 = *(float *)(a2 + 80);
  *(float *)g4_m128_ptr<int32_t>(v32) = *(float *)(a2 + 136) - v28;
  v55[4] = (float)(v27 - v28) * *(float *)g4_m128_ptr<int32_t>(v7);
  v37 = v34 * *(float *)g4_m128_ptr<int32_t>(v7);
  v38 = v36 - v28;
  *(float *)g4_m128_ptr<int32_t>(v11) = (float)(*(float *)g4_m128_ptr<int32_t>(v11) - v28) * *(float *)g4_m128_ptr<int32_t>(v7);
  v39 = *(uint32_t *)(a2 + 148);
  v40 = *(float *)(a4 + 24);
  v55[5] = v37;
  v55[7] = *(float *)g4_m128_ptr<int32_t>(v11);
  v41 = _mm_cvtsi32_si128(v39);
  v42 = *(float *)(a2 + 108);
  *(float *)g4_m128_ptr<int32_t>(v41) = *(float *)g4_m128_ptr<int32_t>(v41) - v40;
  v55[17] = v33 * *(float *)g4_m128_ptr<int32_t>(v7);
  v43 = COERCE_FLOAT(_mm_cvtsi128_si32(v41));
  v55[6] = *(float *)g4_m128_ptr<int32_t>(v32) * *(float *)g4_m128_ptr<int32_t>(v7);
  v55[16] = v38 * *(float *)g4_m128_ptr<int32_t>(v7);
  v55[18] = v35 * *(float *)g4_m128_ptr<int32_t>(v7);
  v55[19] = v52 * *(float *)g4_m128_ptr<int32_t>(v7);
g4_m128_lane<int32_t>(v41, 0) = *(uint32_t *)(a2 + 156);
  v44 = *(float *)(a2 + 96);
  v45 = *(float *)(a2 + 100);
  v46 = *(float *)(a2 + 104);
  v53 = v42 - v40;
  v47 = *(float *)(a2 + 144) - v40;
  *(float *)g4_m128_ptr<int32_t>(v32) = (float)(*(float *)(a2 + 152) - v40) * *(float *)g4_m128_ptr<int32_t>(v7);
  v54[12] = 0.0;
  v54[4] = 0.0;
  v54[13] = 0.0;
  v55[10] = *(float *)g4_m128_ptr<int32_t>(v32);
  v55[11] = (float)(*(float *)g4_m128_ptr<int32_t>(v41) - v40) * *(float *)g4_m128_ptr<int32_t>(v7);
  v55[20] = (float)(v44 - v40) * *(float *)g4_m128_ptr<int32_t>(v7);
  v55[8] = v47 * *(float *)g4_m128_ptr<int32_t>(v7);
  v55[21] = (float)(v45 - v40) * *(float *)g4_m128_ptr<int32_t>(v7);
  v55[22] = (float)(v46 - v40) * *(float *)g4_m128_ptr<int32_t>(v7);
  v55[9] = v43 * *(float *)g4_m128_ptr<int32_t>(v7);
  v48 = *a7;
  v55[23] = *(float *)g4_m128_ptr<int32_t>(v7) * v53;
  *(uint32_t *)(a2 + 48) = (uint32_t)(uintptr_t)(a5);
  *(uint32_t *)(a2 + 160) = 0;
  v55[24] = v48;
  *(uint32_t *)(a2 + 208) = -(*v50 == 13);
  hkpMoppRayBundleVirtualMachine::queryRayOnTree(a2, v54, (int)(uintptr_t)(v50), (int)(uintptr_t)(v55), 0);
  *a1 = *(uint32_t *)(a2 + 160);
  return a1;
}


