#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpGskCach.h"

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_18196c0(void);
}

// ----------------------------------------------------------------------------
// Function: hkpGskCache::init  (binary VA: 0x18193d0)
// Original: hkpGskCache::init
// ----------------------------------------------------------------------------
hkpGskCache::Self * hkpGskCache::init(hkpGskCache::Self *self, const hkpConvexShape::Self *a2, const hkpConvexShape::Self *a3, const hkTransformf::Self *a4)
{
  int v5;
  float v6; // xmm2_4
  float v7; // xmm1_4
  float v8; // xmm4_4
  int v9;
  float v10; // xmm5_4
  float v11; // xmm4_4
  float v12; // xmm1_4
  float v13; // xmm3_4
  float v14; // xmm0_4
  float v15; // xmm0_4
  float v16; // xmm4_4
  int v17;
  int v18;
  char v19;
  char v20; // si
  bool v21; // cc
  char v22;
  char v23;
  typedef float _g4_t_v25;
  typedef float _g4_t_v26;
  typedef uint16_t _g4_t_v27[8];
  typedef float _g4_t_v28[4];
  typedef float _g4_t_v29[4];
  typedef float _g4_t_v30[4];
  typedef float _g4_t_v31[4];
  typedef float _g4_t_v32[4];
  typedef uint16_t _g4_t_v33[14];
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (0u + sizeof(_g4_t_v25)) > _g4_s0 ? (0u + sizeof(_g4_t_v25)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v26)) > _g4_s1 ? (4u + sizeof(_g4_t_v26)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v27)) > _g4_s2 ? (16u + sizeof(_g4_t_v27)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v28)) > _g4_s3 ? (32u + sizeof(_g4_t_v28)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v29)) > _g4_s4 ? (48u + sizeof(_g4_t_v29)) : _g4_s4,
    _g4_s6 = (64u + sizeof(_g4_t_v30)) > _g4_s5 ? (64u + sizeof(_g4_t_v30)) : _g4_s5,
    _g4_s7 = (80u + sizeof(_g4_t_v31)) > _g4_s6 ? (80u + sizeof(_g4_t_v31)) : _g4_s6,
    _g4_s8 = (96u + sizeof(_g4_t_v32)) > _g4_s7 ? (96u + sizeof(_g4_t_v32)) : _g4_s7,
    _g4_s9 = (112u + sizeof(_g4_t_v33)) > _g4_s8 ? (112u + sizeof(_g4_t_v33)) : _g4_s8
  };
  alignas(16) uint8_t _g4_sf[_g4_s9];
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 0u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 4u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 16u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 32u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 48u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 64u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 80u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 96u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 112u);

  v27[0] = 0;
  G4_VCALL<void>(a2, 44, v27, 1, v28);
  G4_VCALL<void>(a3, 44, v27, 1, v29);
  v5 = *(uint32_t *)a2;
  v25 = (float)((float)((float)(*(float *)a4 * v29[0]) + (float)(*((float *)a4 + 4) * v29[1]))
              + (float)(*((float *)a4 + 8) * v29[2]))
      + *((float *)a4 + 12);
  v26 = (float)((float)((float)(*((float *)a4 + 1) * v29[0]) + (float)(*((float *)a4 + 5) * v29[1]))
              + (float)(*((float *)a4 + 9) * v29[2]))
      + *((float *)a4 + 13);
  v6 = (float)((float)((float)(*((float *)a4 + 2) * v29[0]) + (float)(*((float *)a4 + 6) * v29[1]))
             + (float)(*((float *)a4 + 10) * v29[2]))
     + *((float *)a4 + 14);
  v7 = (float)((float)((float)(v29[0] * *((float *)a4 + 3)) + (float)(v29[1] * *((float *)a4 + 7)))
             + (float)(v29[2] * *((float *)a4 + 11)))
     + *((float *)a4 + 15);
  v30[0] = v25 - v28[0];
  v30[1] = v26 - v28[1];
  v30[2] = v6 - v28[2];
  v30[3] = v7 - v28[3];
  (*(void (**)(const hkpConvexShape::Self *, float *, float *))(v5 + 40))(a2, v30, v31);
  v8 = *(float *)a4;
  v9 = *(uint32_t *)a3;
  v30[3] = v7 - v31[3];
  v10 = *((float *)a4 + 5);
  v11 = (float)(v8 * (float)(v25 - v31[0])) + (float)(*((float *)a4 + 1) * (float)(v26 - v31[1]));
  v12 = *((float *)a4 + 4);
  v30[0] = v25 - v31[0];
  v30[1] = v26 - v31[1];
  v13 = (float)(v26 - v31[1]) * *((float *)a4 + 9);
  v14 = (float)(v25 - v31[0]) * *((float *)a4 + 8);
  v30[2] = v6 - v31[2];
  v15 = (float)(v14 + v13) + (float)(*((float *)a4 + 10) * (float)(v6 - v31[2]));
  v16 = v11 + (float)((float)(v6 - v31[2]) * *((float *)a4 + 2));
  v32[1] = -(float)((float)((float)(v12 * (float)(v25 - v31[0])) + (float)(v10 * (float)(v26 - v31[1])))
                  + (float)(*((float *)a4 + 6) * (float)(v6 - v31[2])));
  v32[2] = -v15;
  v32[0] = -v16;
  v32[3] = -v15;
  (*(void (**)(const hkpConvexShape::Self *, float *, uint16_t *))(v9 + 40))(a3, v32, v33);
  *((uint16_t *)self + 1) = v33[6];
  *(uint16_t *)self = LOWORD(v31[3]);
  *((uint16_t *)self + 2) = 0;
  *((uint16_t *)self + 3) = 0;
  *((uint8_t *)self + 8) = 1;
  *((uint8_t *)self + 9) = 1;
  v17 = G4_VCALL<int>(a2, 52);
  v18 = G4_VCALL<int>(a3, 52);
  v19 = v17 & 0xF;
  if ( v17 > 3 )
    v19 = 15;
  v20 = v18 & 0xF;
  v21 = v18 <= 3;
  v22 = 15;
  if ( v21 )
    v22 = v20;
  v23 = (16 * v22) | v19;
  *((uint8_t *)self + 10) = v23;
  *((uint8_t *)self + 11) = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpGskCache::initTriangle  (binary VA: 0x18196c0)
// Original: hkpGskCache::initTriangle
// ----------------------------------------------------------------------------
int hkpGskCache::initTriangle(hkpGskCache::Self *self, const hkpConvexShape::Self *a2, const hkpTriangleShape::Self *a3, const hkTransformf::Self *a4, int a5, int a6, int a7, int a8, int a9, int a10, float a11, int a12, int a13, int a14, int a15, int a16, int a17, float a18, float a19, float a20, float a21, float a22, float a23, float a24, float a25, float a26, int a27, int a28, int a29, int a30, int16_t a31)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_18196c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}


