#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpShapeSh.h"













// recovered bodies (sources/Recovered)
extern "C" void g4r_16f6f80(void);

// ----------------------------------------------------------------------------
// Function: hkpShapeShrinker::shrinkBoxShape  (binary VA: 0x16f4e90)
// Original: hkpShapeShrinker::shrinkBoxShape
// ----------------------------------------------------------------------------
hkpShapeShrinker::Self * hkpShapeShrinker::shrinkBoxShape(hkpShapeShrinker::Self *self, hkpBoxShape::Self *a2, float a3)
{
  float v3; // xmm2_4
  float v4; // xmm1_4
  float v5; // xmm4_4
  float v6; // xmm3_4
  float v7; // xmm0_4
  int v8;
  float v9; // xmm5_4
  float v10; // xmm6_4
  float v11; // xmm7_4
  char v12;
  int v13;
  float v14; // xmm7_4
  int v15;
  float v16; // xmm3_4
  bool v18;
  typedef float _g4_t_v19;
  typedef float _g4_t_v20[7];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v19)) > _g4_s0 ? (12u + sizeof(_g4_t_v19)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v20)) > _g4_s1 ? (16u + sizeof(_g4_t_v20)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 12u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 16u);

  v3 = *((float *)self + 8);
  v4 = *((float *)self + 9);
  v5 = v3 + v3;
  v6 = v4 + v4;
  v7 = *((float *)self + 10);
  v8 = _mm_cvtsi128_si32(g4_to_m128i(*((unsigned int *)self + 11)));
  v9 = v7 + v7;
  v10 = fminf(fminf(v3, v4), v7);
  if ( (float)(v3 + v3) > (float)(v4 + v4) )
  {
    v11 = v4 + v4;
    v12 = 0;
    v13 = 1;
  }
  else
  {
    v11 = v3 + v3;
    v12 = 1;
    v13 = 0;
  }
  if ( v11 > v9 )
  {
    v13 = 2;
    v12 = 0;
  }
  if ( v6 >= v5 )
  {
    v14 = v4 + v4;
    v15 = 1;
  }
  else
  {
    v14 = v3 + v3;
    v15 = 0;
  }
  if ( v9 < v14 )
  {
    v18 = v13 == 2;
    if ( v13 == 2 && v15 == 0 )
      goto LABEL_9;
LABEL_12:
    if ( v15 != 1 || !v18 )
    {
      v16 = v9 * 0.5;
      goto LABEL_10;
    }
LABEL_17:
    v16 = v5 * 0.5;
    goto LABEL_10;
  }
  if ( v12 == 0 )
  {
    v15 = 2;
    v18 = v13 == 2;
    if ( v13 == 1 )
      goto LABEL_17;
    goto LABEL_12;
  }
LABEL_9:
  v16 = v6 * 0.5;
LABEL_10:
  LODWORD(v20[3]) = v8;
  v19 = fminf(fminf(v10 * 0.5, v16 * *(float *)&a2), a3);
  v20[0] = v3 - v19;
  v20[1] = v4 - v19;
  v20[2] = v7 - v19;
  hkpBoxShape::setHalfExtents(self, (const hkVector4f::Self *)v20);
  *((float *)self + 4) = v19 + *((float *)self + 4);
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpShapeShrinker::shrinkCylinderShape  (binary VA: 0x16f5030)
// Original: hkpShapeShrinker::shrinkCylinderShape
// ----------------------------------------------------------------------------
hkpShapeShrinker::Self * hkpShapeShrinker::shrinkCylinderShape(hkpShapeShrinker::Self *self, hkpCylinderShape::Self *a2)
{
  float v2; // xmm3_4
  __m128i v3;
  __m128i v4;
  float v5;
  __m128i v6;
  float v7; // xmm6_4
  float v8;
  __m128i v9;
  int v10;
  float v11; // xmm2_4
  float v12; // xmm1_4
  __m128i v13;
  float v14; // xmm4_4
  float v15; // xmm2_4
  float v16; // xmm5_4
  float v17;
  float v18; // xmm6_4
  float v19; // xmm1_4
  float v21; // xmm6_4
  float CylinderRadius;
  float v23;
  float v24;
  float v25;
  float v26;
  float v27;
  float v28;
  float v29;
  float v30;
  float v31;
  float v32;

  CylinderRadius = hkpCylinderShape::getCylinderRadius(self);
  v2 = CylinderRadius;
  v23 = *((float *)self + 11);
g4_m128_raw(v3) = *((unsigned int *)self + 15);
  v27 = *((float *)self + 9);
  v26 = *((float *)self + 10);
g4_m128_raw(v4) = *((unsigned int *)self + 13);
g4_m128_raw(v6) = *((unsigned int *)self + 12);
  v5 = COERCE_FLOAT(_mm_cvtsi128_si32(v4));
  v31 = *(float *)g4_m128_ptr<int32_t>(v3);
  *(float *)g4_m128_ptr<int32_t>(v3) = *(float *)g4_m128_ptr<int32_t>(v3) - v23;
  v25 = *(float *)g4_m128_ptr<int32_t>(v6);
  *(float *)g4_m128_ptr<int32_t>(v6) = *(float *)g4_m128_ptr<int32_t>(v6) - *((float *)self + 8);
  v32 = *((float *)self + 14);
  v7 = 0.0;
  v8 = COERCE_FLOAT(_mm_cvtsi128_si32(v3));
  v9 = v6;
  v28 = *((float *)self + 8);
  v29 = *(float *)g4_m128_ptr<int32_t>(v4) - v27;
  v30 = v32 - v26;
  *(float *)g4_m128_ptr<int32_t>(v9) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v6) * *(float *)g4_m128_ptr<int32_t>(v6)) + (float)(v29 * v29))
                         + (float)(v30 * v30);
  if ( *(float *)g4_m128_ptr<int32_t>(v9) > 0.0 )
  {
    v10 = ((_mm_cvtsi128_si32(v9) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v9) >> 1));
    v11 = (float)(*(float *)&v10 * 1.5)
        - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v9)) * *(float *)&v10)
                * (float)(*(float *)&v10 * *(float *)&v10));
    v12 = (float)(v11 * 1.5) - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v9)) * v11) * (float)(v11 * v11));
    v7 = (float)(1.5 * v12) - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v9)) * v12) * (float)(v12 * v12));
  }
g4_m128_raw(v13) = LODWORD(v30);
  *(float *)g4_m128_ptr<int32_t>(v13) = v30 * v7;
  v14 = *(float *)g4_m128_ptr<int32_t>(v6) * v7;
  v15 = v29 * v7;
  v16 = v8 * v7;
  v17 = COERCE_FLOAT(_mm_cvtsi128_si32(v13));
  v18 = (float)(v7 * *(float *)g4_m128_ptr<int32_t>(v9)) * 0.5;
  v19 = v18;
  if ( v18 > v2 )
  {
    v18 = v2;
    v19 = v2;
  }
  v24 = fminf(v18 * 0.5, v19 * *(float *)&a2);
  hkpCylinderShape::setCylinderRadius(self, v2 - v24);
  v21 = v24 + *((float *)self + 4);
  *((float *)self + 8) = v28 + (float)(v14 * v24);
  *((float *)self + 4) = v21;
  *((float *)self + 9) = v27 + (float)(v15 * v24);
  *((float *)self + 15) = v31 - (float)(v16 * v24);
  *((float *)self + 10) = v26 + (float)(v17 * v24);
  *((float *)self + 11) = v23 + (float)(v16 * v24);
  *((float *)self + 12) = v25 - (float)(v14 * v24);
  *((float *)self + 13) = v5 - (float)(v15 * v24);
  *((float *)self + 14) = v32 - (float)(v17 * v24);
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpShapeShrinker::shrinkByConvexRadius  (binary VA: 0x16f6ee0)
// Original: hkpShapeShrinker::shrinkByConvexRadius
// ----------------------------------------------------------------------------
hkpConvexVerticesShape::Self * hkpShapeShrinker::shrinkByConvexRadius(long double a1, int a2, hkMemoryAllocator::Self *a3, char a4)
{
  hkpConvexVerticesShape::Self *result;
  void *retaddr;
  typedef int _g4_t_v5;
  typedef int _g4_t_v6;
  typedef int _g4_t_v7;
  typedef int _g4_t_v8;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v5)) > _g4_s0 ? (0u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v6)) > _g4_s1 ? (4u + sizeof(_g4_t_v6)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v7)) > _g4_s2 ? (8u + sizeof(_g4_t_v7)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v8)) > _g4_s3 ? (12u + sizeof(_g4_t_v8)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 0u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 4u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);

  if ( a3 != nullptr )
    return (hkpConvexVerticesShape::Self *)(uintptr_t)(sub_16F57D0(a2, a3, a1, a4));
  v5 = 0;
  v6 = 0;
  v7 = 0x80000000;
  result = (hkpConvexVerticesShape::Self *)(uintptr_t)(sub_16F57D0(a2, (hkMemoryAllocator::Self *)&v5, a1, a4));
  v6 = 0;
  if ( v7 >= 0 )
  {
    (*(void (**)(uint32_t *, int, int, hkpConvexVerticesShape::Self *, int, int, int, int))(hkContainerHeapAllocator::s_alloc
                                                                                            + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      v5,
      8 * v7,
      result,
      v5,
      v6,
      v7,
      v8);
    return (hkpConvexVerticesShape::Self *)retaddr;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpShapeShrinker::shrinkConvexVerticesShape  (binary VA: 0x16f6f80)
// Original: hkpShapeShrinker::shrinkConvexVerticesShape
// ----------------------------------------------------------------------------
int hkpShapeShrinker::shrinkConvexVerticesShape(float a1, float a2, float a3, float a4, hkpConvexVerticesShape::Self *a5, float a6, float a7, float a8, hkString::Self *a9, char a10)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16f6f80)((uint32_t)(uintptr_t)a5, COERCE_UNSIGNED_INT(a6), COERCE_UNSIGNED_INT(a7), COERCE_UNSIGNED_INT(a8), (uint32_t)(uintptr_t)a9, (uint32_t)a10);
}


