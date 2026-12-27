#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpMeshWel.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_1ad7120(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1ad7120(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1ada260(void);
extern "C" void g4r_1ada3f0(void);

// ----------------------------------------------------------------------------
// Function: hkpMeshWeldingUtility::testWindingConsistency  (binary VA: 0x1ad4d30)
// Original: hkpMeshWeldingUtility::testWindingConsistency
// ----------------------------------------------------------------------------
hkpMeshWeldingUtility::Self * hkpMeshWeldingUtility::testWindingConsistency(hkpMeshWeldingUtility::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkpTriangleShape::Self *a5, const hkVector4f::Self *a6)
{
  float v6; // xmm3_4
  hkpMeshWeldingUtility::Self *result;
  float v8; // xmm2_4
  __m128 v9;
  __m128 v10;
  float v11; // xmm6_4
  __m128 v12;
  float v13; // xmm7_4
  float v14; // xmm1_4
  float v15; // xmm3_4
  float v16; // xmm5_4
  float v17; // xmm3_4
  float v18; // xmm4_4
  float v19; // xmm3_4
  float v20; // xmm2_4
  float v21; // xmm3_4
  __m128 v22;
  __m128 v23;
  float v24; // xmm6_4
  float v25; // xmm1_4
  float v26; // xmm4_4
  float v27; // xmm1_4
  float v28; // xmm1_4
  float v29;
  float v30;
  float v31;
  float v32;
  float v33;
  float v34;
  float v35;
  float v36;
  float v37;
  float v38;
  float v39;

  v6 = *((float *)a2 + 1);
  result = self;
  v38 = *((float *)a3 + 2);
  v8 = *((float *)a2 + 2);
  v33 = *((float *)a5 + 9) - v6;
  v36 = *((float *)a5 + 8) - *(float *)a2;
  v39 = *((float *)a3 + 1);
  v32 = *((float *)a5 + 10) - v8;
g4_m128_raw(v9) = LODWORD(v36);
g4_m128_lane<float>(v9, 0) = (float)((float)(v36 * *(float *)a3) + (float)(v33 * v39)) + (float)(v38 * v32);
  v10 = _mm_cmplt_ss(g4_m128_from<__m128>(0xFF7FFFEE), v9);
  LODWORD(v11) = COERCE_UNSIGNED_INT(g4_m128_lane<float>(_mm_andnot_ps(v10, g4_m128_from<__m128>(0xFF7FFFEE)), 0))
               |g4_m128_lane<int32_t>(v9, 0) &g4_m128_lane<int32_t>(v10, 0);
  v12 = _mm_cmplt_ss(v9, *(__m128 *)&dword_1C7BD7C);
  LODWORD(v34) = COERCE_UNSIGNED_INT(g4_m128_lane<float>(_mm_andnot_ps(v12, g4_m128_u32(0x7F7FFFEEu)), 0))
               |g4_m128_lane<int32_t>(v9, 0) &g4_m128_lane<int32_t>(v12, 0);
  v31 = *((float *)a5 + 12) - *(float *)a2;
  v30 = *((float *)a5 + 13) - v6;
  v13 = *((float *)a5 + 17) - v6;
  v29 = *((float *)a5 + 14) - v8;
  v14 = *((float *)a5 + 18) - v8;
g4_m128_lane<float>(v12, 0) = fminf((float)((float)(v31 * *(float *)a3) + (float)(v30 * v39)) + (float)(v29 * v38), v34);
  v35 = *((float *)a5 + 16) - *(float *)a2;
  v15 = (float)((float)(v35 * *(float *)a3) + (float)(v39 * v13)) + (float)(v38 * v14);
  v16 = fminf(v15,g4_m128_lane<float>(v12, 0));
  v17 = fmaxf(v15, fmaxf((float)((float)(v31 * *(float *)a3) + (float)(v30 * v39)) + (float)(v29 * v38), v11));
  if ( v17 <= 0.01f && v16 >= 0.01f )
  {
    v18 = *(float *)a4;
    v21 = *((float *)a4 + 1);
    v20 = *((float *)a4 + 2);
  }
  else
  {
    if ( v17 > 0.2f && v16 < 0.2f )
      goto LABEL_19;
    v18 = *(float *)a4;
    if ( fabs(v17) > fabs(v16) )
      v19 = 1.0;
    else
      v19 = 0.0;
    if ( (float)((float)((float)((float)(*(float *)a6 * v18) + (float)(*((float *)a4 + 1) * *((float *)a6 + 1)))
                       + (float)(*((float *)a4 + 2) * *((float *)a6 + 2)))
               * v19) < 0.0 )
      goto LABEL_16;
    v20 = *((float *)a4 + 2);
    v21 = *((float *)a4 + 1);
  }
g4_m128_raw(v22) = LODWORD(v36);
g4_m128_lane<float>(v22, 0) = (float)((float)(v36 * v18) + (float)(v33 * v21)) + (float)(v32 * v20);
  v23 = _mm_cmplt_ss(g4_m128_from<__m128>(0xFF7FFFEE), v22);
  LODWORD(v37) = COERCE_UNSIGNED_INT(g4_m128_lane<float>(_mm_andnot_ps(v23, g4_m128_from<__m128>(0xFF7FFFEE)), 0))
               | _mm_cvtsi128_si32(g4_m128_from<__m128i>(_mm_and_ps(v22, v23)));
  v24 =g4_m128_lane<float>(v22, 0);
g4_m128_lane<float>(v22, 0) = (float)((float)(v31 * v18) + (float)(v30 * v21)) + (float)(v29 * v20);
  v25 = (float)((float)(v18 * v35) + (float)(v21 * v13)) + (float)(v14 * v20);
  v26 = fminf(v25, fminf(g4_m128_lane<float>(v22, 0), fminf(v24, 3.40282e38f)));
  v27 = fmaxf(v25, fmaxf(g4_m128_lane<float>(v22, 0), v37));
  if ( (v27 > 0.01f || v26 < 0.01f) && (v27 <= 0.2f || v26 >= 0.2f) )
  {
    v28 = fabs(v27) <= fabs(v26) ? 0.0 : 1.0;
    if ( (float)((float)((float)((float)(*(float *)a3 * *(float *)a6) + (float)(v39 * *((float *)a6 + 1)))
                       + (float)(v38 * *((float *)a6 + 2)))
               * v28) > 0.0 )
    {
LABEL_16:
      *(uint32_t *)self = 1;
      return result;
    }
  }
LABEL_19:
  *(uint32_t *)self = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpMeshWeldingUtility::calcAngleForEdge  (binary VA: 0x1ad50f0)
// Original: hkpMeshWeldingUtility::calcAngleForEdge
// ----------------------------------------------------------------------------
long double hkpMeshWeldingUtility::calcAngleForEdge(hkpMeshWeldingUtility::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3)
{
  return atan2f(
           (float)((float)(*(float *)a2 * *(float *)a3) + (float)(*((float *)a2 + 1) * *((float *)a3 + 1)))
         + (float)(*((float *)a3 + 2) * *((float *)a2 + 2)),
           (float)((float)(*(float *)a3 * *(float *)self) + (float)(*((float *)a3 + 1) * *((float *)self + 1)))
         + (float)(*((float *)self + 2) * *((float *)a3 + 2)));
}

// ----------------------------------------------------------------------------
// Function: hkpMeshWeldingUtility::calcAntiClockwiseTriangleNormal  (binary VA: 0x1ad5170)
// Original: hkpMeshWeldingUtility::calcAntiClockwiseTriangleNormal
// ----------------------------------------------------------------------------
const hkVector4f::Self * hkpMeshWeldingUtility::calcAntiClockwiseTriangleNormal(hkpMeshWeldingUtility::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4)
{
  const hkVector4f::Self *result;
  __m128i v5;
  float v6; // xmm3_4
  float v7; // xmm0_4
  float v8; // xmm1_4
  float v9; // xmm4_4
  float v10; // xmm6_4
  __m128i v11;
  float v12; // xmm1_4
  float v13; // xmm0_4
  __m128i v14;
  float v15; // xmm5_4
  int v16;
  float v17; // xmm4_4
  float v18; // xmm3_4
  float v19; // xmm6_4
  float v20; // xmm3_4

  result = a4;
g4_m128_raw(v5) = *((unsigned int *)a2 + 1);
  v6 = *(float *)a3 - *(float *)a2;
  *(float *)g4_m128_ptr<int32_t>(v5) = *(float *)g4_m128_ptr<int32_t>(v5) - *((float *)self + 1);
  v7 = *((float *)a3 + 1) - *((float *)a2 + 1);
  v8 = *((float *)a2 + 2) - *((float *)self + 2);
  v9 = *((float *)a3 + 2) - *((float *)a2 + 2);
  v10 = *(float *)a2 - *(float *)self;
  v11 = v5;
  *(float *)g4_m128_ptr<int32_t>(v11) = (float)(*(float *)g4_m128_ptr<int32_t>(v5) * v9) - (float)(v8 * v7);
  v12 = (float)(v8 * v6) - (float)(v9 * v10);
  v13 = (float)(v7 * v10) - (float)(v6 * *(float *)g4_m128_ptr<int32_t>(v5));
  v14 = v11;
  *(float *)g4_m128_ptr<int32_t>(v14) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v11) * *(float *)g4_m128_ptr<int32_t>(v11)) + (float)(v12 * v12))
                          + (float)(v13 * v13);
  if ( *(float *)g4_m128_ptr<int32_t>(v14) <= 0.0 )
  {
    v20 = 0.0;
    v19 = 0.0;
  }
  else
  {
    v15 = 0.5 * *(float *)g4_m128_ptr<int32_t>(v14);
    v16 = ((_mm_cvtsi128_si32(v14) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v14) >> 1));
    v17 = (float)(*(float *)&v16 * 1.5)
        - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v14)) * *(float *)&v16)
                * (float)(*(float *)&v16 * *(float *)&v16));
    v18 = (float)((float)((float)(*(float *)&v16 * 1.5)
                        - (float)((float)(v15 * *(float *)&v16) * (float)(*(float *)&v16 * *(float *)&v16)))
                * 1.5)
        - (float)((float)(v15 * v17) * (float)(v17 * v17));
    v19 = (float)(1.5 * v18) - (float)((float)(v15 * v18) * (float)(v18 * v18));
    v20 = 0.0 * v19;
  }
  *((float *)a4 + 3) = v20;
  *(float *)a4 = *(float *)g4_m128_ptr<int32_t>(v11) * v19;
  *((float *)a4 + 1) = v12 * v19;
  *((float *)a4 + 2) = v19 * v13;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpMeshWeldingUtility::modifyCombinedEdgesBitcode  (binary VA: 0x1ad5850)
// Original: hkpMeshWeldingUtility::modifyCombinedEdgesBitcode
// ----------------------------------------------------------------------------
int hkpMeshWeldingUtility::modifyCombinedEdgesBitcode(hkpMeshWeldingUtility::Self *self, uint16_t a2, int a3)
{
  int v3;

  v3 = ~(31 << (((5 * a2)) & 31));
  LOWORD(v3) = (uint16_t)(uintptr_t)self & v3;
  return (a3 << (((5 * a2)) & 31)) | v3;
}

// ----------------------------------------------------------------------------
// Function: hkpMeshWeldingUtility::calcSingleEdgeBitcode  (binary VA: 0x1ad5880)
// Original: hkpMeshWeldingUtility::calcSingleEdgeBitcode
// ----------------------------------------------------------------------------
int hkpMeshWeldingUtility::calcSingleEdgeBitcode(hkpMeshWeldingUtility::Self *self, uint16_t a2)
{
  return ((int)(uint16_t)(uintptr_t)self >> (((5 * a2)) & 31)) & 0x1F;
}

// ----------------------------------------------------------------------------
// Function: hkpMeshWeldingUtility::createSingularVertexArray  (binary VA: 0x1ad58a0)
// Original: hkpMeshWeldingUtility::createSingularVertexArray
// ----------------------------------------------------------------------------
int hkpMeshWeldingUtility::createSingularVertexArray(hkpMeshWeldingUtility::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float *a4, hkVector4f::Self *a5)
{
  float *v5;
  float *v6;
  float *v7;
  float v8;
  float v9; // xmm5_4
  float v10; // xmm3_4
  float v11; // xmm6_4
  float v12; // xmm7_4
  int v13;
  float v14; // xmm6_4
  float v15; // xmm4_4
  float v16; // xmm0_4
  float v17; // xmm5_4
  int v18;
  float *v19;
  float v20; // xmm6_4
  float v21; // xmm5_4
  float v22; // xmm4_4
  float *v24;
  int v25;
  int v26;
  int v27;
  float v28;

  v5 = (float *)((char *)self + 16 * ((int)(uintptr_t)(a3) % 3));
  *a4 = *v5;
  a4[1] = v5[1];
  a4[2] = v5[2];
  a4[3] = v5[3];
  v6 = (float *)((char *)self + 16 * (((int)(uintptr_t)(a3) + 1) % 3));
  a4[4] = *v6;
  a4[5] = v6[1];
  a4[6] = v6[2];
  a4[7] = v6[3];
  v7 = (float *)((char *)self + 16 * (((int)(uintptr_t)(a3) + 2) % 3));
  a4[8] = *v7;
  a4[9] = v7[1];
  a4[10] = v7[2];
  a4[11] = v7[3];
  v8 = a4[1];
  v9 = *a4;
  v10 = *(float *)a2;
  v11 = *((float *)a2 + 1);
  v28 = *((float *)a2 + 2);
  v12 = a4[2];
  if ( (float)((float)((float)((float)(*a4 - v10) * (float)(*a4 - v10)) + (float)((float)(v8 - v11) * (float)(v8 - v11)))
             + (float)((float)(v12 - v28) * (float)(v12 - v28))) == 0.0 )
  {
    v27 = 0;
  }
  else
  {
    if ( (float)((float)((float)((float)(a4[4] - v10) * (float)(a4[4] - v10))
                       + (float)((float)(a4[5] - v11) * (float)(a4[5] - v11)))
               + (float)((float)(a4[6] - v28) * (float)(a4[6] - v28))) != 0.0 )
    {
      a4[12] = *(float *)a2;
      a4[13] = *((float *)a2 + 1);
      a4[14] = *((float *)a2 + 2);
      a4[15] = *((float *)a2 + 3);
      v13 = 4;
      goto LABEL_4;
    }
    v27 = 4;
  }
  *(uint32_t *)((char *)a5 + v27) = 0;
  v13 = 3;
  v9 = *a4;
  v8 = a4[1];
  v12 = a4[2];
LABEL_4:
  v14 = *((float *)a2 + 4);
  v15 = *((float *)a2 + 6);
  v16 = v9 - v14;
  v17 = *((float *)a2 + 5);
  if ( (float)((float)((float)(v16 * v16) + (float)((float)(v8 - v17) * (float)(v8 - v17)))
             + (float)((float)(v12 - v15) * (float)(v12 - v15))) == 0.0 )
  {
    v25 = 0;
  }
  else
  {
    if ( (float)((float)((float)((float)(a4[4] - v14) * (float)(a4[4] - v14))
                       + (float)((float)(a4[5] - v17) * (float)(a4[5] - v17)))
               + (float)((float)(a4[6] - v15) * (float)(a4[6] - v15))) != 0.0 )
    {
      v18 = v13 + 1;
      v19 = &a4[4 * v13];
      *v19 = *((float *)a2 + 4);
      v19[1] = *((float *)a2 + 5);
      v19[2] = *((float *)a2 + 6);
      v19[3] = *((float *)a2 + 7);
      goto LABEL_7;
    }
    v25 = 4;
  }
  *(uint32_t *)((char *)a5 + v25) = 1;
  v18 = v13;
LABEL_7:
  v20 = *((float *)a2 + 8);
  v21 = *((float *)a2 + 9);
  v22 = *((float *)a2 + 10);
  if ( (float)((float)((float)((float)(*a4 - v20) * (float)(*a4 - v20))
                     + (float)((float)(a4[1] - v21) * (float)(a4[1] - v21)))
             + (float)((float)(a4[2] - v22) * (float)(a4[2] - v22))) == 0.0 )
  {
    v26 = 0;
  }
  else
  {
    if ( (float)((float)((float)((float)(a4[4] - v20) * (float)(a4[4] - v20))
                       + (float)((float)(a4[5] - v21) * (float)(a4[5] - v21)))
               + (float)((float)(a4[6] - v22) * (float)(a4[6] - v22))) != 0.0 )
    {
      v24 = &a4[4 * v18];
      *v24 = *((float *)a2 + 8);
      v24[1] = *((float *)a2 + 9);
      v24[2] = *((float *)a2 + 10);
      v24[3] = *((float *)a2 + 11);
      return v18 + 1;
    }
    v26 = 4;
  }
  *(uint32_t *)((char *)a5 + v26) = 2;
  return v18;
}

// ----------------------------------------------------------------------------
// Function: hkpMeshWeldingUtility::calcAngleFromVertices  (binary VA: 0x1ad5bf0)
// Original: hkpMeshWeldingUtility::calcAngleFromVertices
// ----------------------------------------------------------------------------
long double hkpMeshWeldingUtility::calcAngleFromVertices(hkpMeshWeldingUtility::Self *self, const hkVector4f::Self *a2, float *a3)
{
  __m128i v4;
  float v5; // xmm5_4
  float v6; // xmm2_4
  __m128i v7;
  float v8; // xmm1_4
  float v9; // xmm4_4
  int v10;
  float v11; // xmm3_4
  float v12; // xmm0_4
  long double result; // fst7
  typedef float _g4_t_v14;
  typedef float _g4_t_v15;
  typedef float _g4_t_v16[4];
  typedef float _g4_t_v17[7];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v14)) > _g4_s0 ? (8u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v15)) > _g4_s1 ? (12u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v16)) > _g4_s2 ? (16u + sizeof(_g4_t_v16)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v17)) > _g4_s3 ? (32u + sizeof(_g4_t_v17)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 8u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 12u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 16u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 32u);

  hkpMeshWeldingUtility::calcAntiClockwiseTriangleNormal(
    self,
    (hkpMeshWeldingUtility::Self *)((char *)self + 16),
    (hkpMeshWeldingUtility::Self *)((char *)self + 32),
    (const hkVector4f::Self *)v16);
  hkpMeshWeldingUtility::calcAntiClockwiseTriangleNormal(
    (hkpMeshWeldingUtility::Self *)((char *)self + 16),
    self,
    (hkpMeshWeldingUtility::Self *)((char *)self + 48),
    (const hkVector4f::Self *)v17);
g4_m128_raw(v4) = *((unsigned int *)self + 4);
  *(float *)g4_m128_ptr<int32_t>(v4) = *(float *)g4_m128_ptr<int32_t>(v4) - *(float *)self;
  v5 = *((float *)self + 5) - *((float *)self + 1);
  v6 = *((float *)self + 6) - *((float *)self + 2);
  v7 = v4;
  *(float *)g4_m128_ptr<int32_t>(v7) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v4) * *(float *)g4_m128_ptr<int32_t>(v4)) + (float)(v5 * v5))
                         + (float)(v6 * v6);
  v8 = 0.0;
  if ( *(float *)g4_m128_ptr<int32_t>(v7) > 0.0 )
  {
    v9 = 0.5 * *(float *)g4_m128_ptr<int32_t>(v7);
    v10 = ((_mm_cvtsi128_si32(v7) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v7) >> 1));
    v11 = (float)(*(float *)&v10 * 1.5)
        - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v7)) * *(float *)&v10)
                * (float)(*(float *)&v10 * *(float *)&v10));
    v12 = (float)(v11 * 1.5) - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v7)) * v11) * (float)(v11 * v11));
    v8 = (float)(1.5 * v12) - (float)((float)(v9 * v12) * (float)(v12 * v12));
  }
  v14 = (float)((float)(v16[0] * v17[0]) + (float)(v16[1] * v17[1])) + (float)(v16[2] * v17[2]);
  v15 = (float)((float)((float)((float)(v16[2] * (float)(v5 * v8)) - (float)(v16[1] * (float)(v8 * v6))) * v17[0])
              + (float)((float)((float)((float)(v8 * v6) * v16[0])
                              - (float)(v16[2] * (float)(*(float *)g4_m128_ptr<int32_t>(v4) * v8)))
                      * v17[1]))
      + (float)((float)((float)((float)(*(float *)g4_m128_ptr<int32_t>(v4) * v8) * v16[1]) - (float)((float)(v5 * v8) * v16[0]))
              * v17[2]);
  result = atan2f(v15, v14);
  *(float *)a2 = v15;
  *a3 = v14;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpMeshWeldingUtility::calcEdgeAngleBitcode  (binary VA: 0x1ad5dd0)
// Original: hkpMeshWeldingUtility::calcEdgeAngleBitcode
// ----------------------------------------------------------------------------
int hkpMeshWeldingUtility::calcEdgeAngleBitcode(hkpMeshWeldingUtility::Self *self)
{
  int result;
  float v2; // xmm0_4
  typedef float _g4_t_v3;
  typedef uint8_t _g4_t_v4[16];
  typedef float _g4_t_v5[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v3)) > _g4_s0 ? (12u + sizeof(_g4_t_v3)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v4)) > _g4_s1 ? (16u + sizeof(_g4_t_v4)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v5)) > _g4_s2 ? (32u + sizeof(_g4_t_v5)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 12u);
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 16u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 32u);

  v3 = hkpMeshWeldingUtility::calcAngleFromVertices(self, (const hkVector4f::Self *)v4, v5);
  result = 0;
  while ( 1 )
  {
    v2 = (float)((float)result * 0.20943952f) - 3.1415927f;
    if ( v2 >= v3 )
      break;
    if ( ++result == 31 )
      return result;
  }
  if ( v3 > 0.0 && v3 != v2 )
    --result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpMeshWeldingUtility::clipLineAgainstTriangle  (binary VA: 0x1ad5e60)
// Original: hkpMeshWeldingUtility::clipLineAgainstTriangle
// ----------------------------------------------------------------------------
hkpMeshWeldingUtility::Self * hkpMeshWeldingUtility::clipLineAgainstTriangle(hkpMeshWeldingUtility::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5, float a6, float *a7, float *a8)
{
  int v8;
  float v9; // xmm7_4
  float *v10;
  float v11; // xmm0_4
  __m128i v12;
  float v13; // xmm5_4
  float v14; // xmm1_4
  float v15; // xmm6_4
  __m128i v16;
  float v17; // xmm1_4
  float v18; // xmm0_4
  __m128i v19;
  float v20; // xmm4_4
  float v21; // xmm6_4
  int v22;
  int v23;
  float v24; // xmm4_4
  float v25; // xmm2_4
  float v26; // xmm1_4
  float v27; // xmm0_4
  float v28; // xmm5_4
  __m128i v29;
  float v30; // xmm2_4
  __m128i v32;
  int v33;
  int v34; // xmm0_4
  float v35; // xmm1_4
  __m128i v36;
  int v37;
  int v38;
  float v39; // xmm1_4
  float v40; // xmm6_4
  float v41;
  float v42;
  float v43;
  float v44;
  float v45;
  float v46;
  char v47;
  float v48;
  float v49;
  float v50;
  float v51;
  float v52;
  float v53;
  const hkVector4f::Self *v54;
  float v55;

  v8 = -2;
  v47 = 0;
  v54 = a4;
  v44 = *(float *)a2;
  v45 = *((float *)a2 + 1);
  v46 = *((float *)a2 + 2);
  v41 = *(float *)a3;
  v42 = *((float *)a3 + 1);
  v43 = *((float *)a3 + 2);
  v55 = -a6;
  v48 = v43;
  v50 = v42;
  v49 = *(float *)a3;
  v51 = v46;
  v52 = v45;
  v53 = *(float *)a2;
  do
  {
    if ( v8 == -2 )
    {
      v25 = *(float *)a5;
      v26 = *((float *)a5 + 1);
      v27 = *((float *)a5 + 2);
      goto LABEL_21;
    }
    if ( v8 == -1 )
    {
      v25 = -*(float *)a5;
      v26 = -*((float *)a5 + 1);
      v27 = -*((float *)a5 + 2);
LABEL_21:
      v28 = v55
          - (float)((float)((float)(*(float *)a4 * v25) + (float)(*((float *)a4 + 1) * v26))
                  + (float)(*((float *)a4 + 2) * v27));
      goto LABEL_7;
    }
    v9 = *((float *)a5 + 2);
    v10 = (float *)((char *)a4 + 16 * ((v8 + 1) % 3));
    v11 = *v10 - *((float *)v54 - 8);
g4_m128_raw(v12) = *((unsigned int *)v10 + 1);
    v13 = *((float *)v54 - 6);
    *(float *)g4_m128_ptr<int32_t>(v12) = *(float *)g4_m128_ptr<int32_t>(v12) - *((float *)v54 - 7);
    v14 = v10[2] - v13;
    v15 = *((float *)a5 + 1);
    v16 = v12;
    *(float *)g4_m128_ptr<int32_t>(v16) = (float)(*(float *)g4_m128_ptr<int32_t>(v12) * v9) - (float)(v14 * v15);
    v17 = (float)(v14 * *(float *)a5) - (float)(v9 * v11);
    v18 = (float)(v11 * v15) - (float)(*(float *)g4_m128_ptr<int32_t>(v12) * *(float *)a5);
    v19 = v16;
    *(float *)g4_m128_ptr<int32_t>(v19) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v16) * *(float *)g4_m128_ptr<int32_t>(v16)) + (float)(v17 * v17))
                            + (float)(v18 * v18);
    v20 = 0.0;
    if ( *(float *)g4_m128_ptr<int32_t>(v19) > 0.0 )
    {
      v21 = 0.5 * *(float *)g4_m128_ptr<int32_t>(v19);
      v22 = _mm_cvtsi128_si32(v19) >> 1;
      v23 = (_mm_cvtsi128_si32(v19) + 2139095040) >> 31;
      v24 = (float)(1.5 * COERCE_FLOAT(v23 & (1597463174 - v22)))
          - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v19)) * COERCE_FLOAT(v23 & (1597463174 - v22)))
                  * (float)(COERCE_FLOAT(v23 & (1597463174 - v22)) * COERCE_FLOAT(v23 & (1597463174 - v22))));
      v20 = (float)(1.5 * (float)((float)(1.5 * v24) - (float)((float)(v21 * v24) * (float)(v24 * v24))))
          - (float)((float)(v21 * (float)((float)(1.5 * v24) - (float)((float)(v21 * v24) * (float)(v24 * v24))))
                  * (float)((float)((float)(1.5 * v24) - (float)((float)(v21 * v24) * (float)(v24 * v24)))
                          * (float)((float)(1.5 * v24) - (float)((float)(v21 * v24) * (float)(v24 * v24)))));
    }
    v25 = *(float *)g4_m128_ptr<int32_t>(v16) * v20;
    v26 = v17 * v20;
    v27 = v18 * v20;
    v28 = v55
        - (float)((float)((float)(*((float *)v54 - 8) * v25) + (float)(*((float *)v54 - 7) * v26)) + (float)(v13 * v27));
LABEL_7:
g4_m128_raw(v29) = LODWORD(v53);
    *(float *)g4_m128_ptr<int32_t>(v29) = (float)((float)((float)(v53 * v25) + (float)(v52 * v26)) + (float)(v51 * v27)) + v28;
    v30 = (float)((float)((float)(v25 * v49) + (float)(v26 * v50)) + (float)(v27 * v48)) + v28;
    if ( *(float *)g4_m128_ptr<int32_t>(v29) >= 0.0 && v30 >= 0.0 )
    {
      *(uint8_t *)self = 0;
      return self;
    }
    if ( (float)(*(float *)g4_m128_ptr<int32_t>(v29) * v30) < 0.0 )
    {
      v32 = v29;
      *(float *)g4_m128_ptr<int32_t>(v32) = *(float *)g4_m128_ptr<int32_t>(v29) - v30;
      v33 = _mm_cvtsi128_si32(v32);
      v34 = (2130706432 - v33) & ((v33 ^ (v33 + 2139095040)) >> 31);
      v35 = (float)((float)(2.0
                          - (float)((float)(*(float *)g4_m128_ptr<int32_t>(v29) - v30)
                                  * (float)((float)(2.0
                                                  - (float)((float)(*(float *)g4_m128_ptr<int32_t>(v29) - v30)
                                                          * (float)((float)(2.0
                                                                          - (float)((float)(*(float *)g4_m128_ptr<int32_t>(v29) - v30)
                                                                                  * *(float *)&v34))
                                                                  * *(float *)&v34)))
                                          * (float)((float)(2.0
                                                          - (float)((float)(*(float *)g4_m128_ptr<int32_t>(v29) - v30)
                                                                  * *(float *)&v34))
                                                  * *(float *)&v34))))
                  * (float)((float)(2.0
                                  - (float)((float)(*(float *)g4_m128_ptr<int32_t>(v29) - v30)
                                          * (float)((float)(2.0
                                                          - (float)((float)(*(float *)g4_m128_ptr<int32_t>(v29) - v30)
                                                                  * *(float *)&v34))
                                                  * *(float *)&v34)))
                          * (float)((float)(2.0 - (float)((float)(*(float *)g4_m128_ptr<int32_t>(v29) - v30) * *(float *)&v34))
                                  * *(float *)&v34)))
          * *(float *)g4_m128_ptr<int32_t>(v29);
      if ( *(float *)g4_m128_ptr<int32_t>(v29) <= 0.0 )
      {
        v48 = (float)((float)(v48 - v51) * v35) + v51;
        v50 = (float)((float)(v50 - v52) * v35) + v52;
        v49 = (float)((float)(v49 - v53) * v35) + v53;
      }
      else
      {
        v51 = (float)((float)(v48 - v51) * v35) + v51;
        v52 = (float)((float)(v50 - v52) * v35) + v52;
        v53 = (float)((float)(v49 - v53) * v35) + v53;
      }
      v47 = 1;
    }
    ++v8;
    v54 = (const hkVector4f::Self *)((char *)v54 + 16);
  }
  while ( v8 != 3 );
  if ( v47 != 0 )
  {
g4_m128_raw(v36) = LODWORD(v41);
    *(float *)g4_m128_ptr<int32_t>(v36) = (float)((float)((float)(v41 - v44) * (float)(v41 - v44))
                                    + (float)((float)(v42 - v45) * (float)(v42 - v45)))
                            + (float)((float)(v43 - v46) * (float)(v43 - v46));
    v37 = _mm_cvtsi128_si32(v36);
    v38 = (2130706432 - v37) & ((v37 ^ (v37 + 2139095040)) >> 31);
    v39 = (float)(2.0
                - (float)(*(float *)g4_m128_ptr<int32_t>(v36)
                        * (float)((float)(2.0 - (float)(*(float *)g4_m128_ptr<int32_t>(v36) * *(float *)&v38)) * *(float *)&v38)))
        * (float)((float)(2.0 - (float)(*(float *)g4_m128_ptr<int32_t>(v36) * *(float *)&v38)) * *(float *)&v38);
    v40 = (float)(2.0 - (float)(*(float *)g4_m128_ptr<int32_t>(v36) * v39)) * v39;
    *a7 = (float)((float)((float)((float)(v53 - v44) * (float)(v41 - v44))
                        + (float)((float)(v52 - v45) * (float)(v42 - v45)))
                + (float)((float)(v51 - v46) * (float)(v43 - v46)))
        * v40;
    *a8 = (float)((float)((float)((float)(v49 - v44) * (float)(v41 - v44))
                        + (float)((float)(v50 - v45) * (float)(v42 - v45)))
                + (float)((float)(v48 - v46) * (float)(v43 - v46)))
        * v40;
  }
  else
  {
    *a7 = 0.0;
    *a8 = 1.0;
  }
  *(uint8_t *)self = 1;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpMeshWeldingUtility::computeTriangleWeldingInfo  (binary VA: 0x1ad6560)
// Original: hkpMeshWeldingUtility::computeTriangleWeldingInfo
// ----------------------------------------------------------------------------
int hkpMeshWeldingUtility::computeTriangleWeldingInfo(float *a1, float *a2, int a3, char a4, float a5)
{
  float *v5;
  int v7; // xmm0_4
  float *v8;
  int v9;
  float *v10;
  __m128i v11;
  float v12; // xmm1_4
  float v13; // xmm0_4
  __m128i v14;
  float v15; // xmm5_4
  int v16;
  float v17; // xmm4_4
  float v18; // xmm3_4
  float v19; // xmm6_4
  float v20; // xmm2_4
  float v21; // xmm1_4
  float v22; // xmm6_4
  __m128i v23;
  float v24; // xmm0_4
  float v25; // xmm2_4
  __m128i v26;
  float v27; // xmm6_4
  int v28;
  float v29; // xmm4_4
  float v30; // xmm1_4
  float v31; // xmm6_4
  float v32; // xmm1_4
  float v33; // xmm0_4
  int *v34;
  int v35;
  float *v36;
  float *v37;
  int v38;
  int v39;
  float *v40;
  int v41;
  hkpMeshWeldingUtility::Self *v42;
  int v43;
  int v44;
  int v45;
  int v46;
  float v47; // xmm1_4
  int v48;
  float v49; // xmm0_4
  int v50; // xmm0_4
  float v51; // xmm1_4
  float v52;
  float *v53;
  int v54;
  float *v55;
  float v56; // xmm1_4
  char v57;
  int v58;
  uint16_t v59;
  int v60;
  int v61;
  typedef int _g4_t_v62;
  typedef float _g4_t_v63;
  typedef float _g4_t_v64;
  typedef int _g4_t_v65;
  typedef int _g4_t_v66;
  typedef int _g4_t_v67;
  typedef float *_g4_t_v68;
  typedef int *_g4_t_v69;
  typedef int _g4_t_v70;
  typedef hkVector4f::Self *_g4_t_v71;
  typedef int _g4_t_v72;
  typedef float _g4_t_v73;
  typedef hkVector4f::Self *_g4_t_v74;
  typedef hkVector4f::Self *_g4_t_v75;
  typedef uint16_t _g4_t_v76;
  typedef hkpMeshWeldingUtility::Self *_g4_t_v77;
  typedef hkpMeshWeldingUtility::Self *_g4_t_v78;
  typedef hkVector4f::Self *_g4_t_v79;
  typedef hkVector4f::Self *_g4_t_v80;
  typedef char _g4_t_v81;
  typedef int _g4_t_v82;
  typedef int _g4_t_v83;
  typedef uint8_t _g4_t_v84[7];
  typedef bool _g4_t_v85;
  typedef float _g4_t_v86[4];
  typedef float _g4_t_v87[4];
  typedef uint32_t _g4_t_v88[4];
  typedef float _g4_t_v89;
  typedef float _g4_t_v90;
  typedef float _g4_t_v91;
  typedef int _g4_t_v92;
  typedef int _g4_t_v93;
  typedef int _g4_t_v94;
  typedef int _g4_t_v95;
  typedef int _g4_t_v96;
  typedef int _g4_t_v97;
  typedef int _g4_t_v98;
  typedef int _g4_t_v99;
  typedef int _g4_t_v100;
  typedef int _g4_t_v101;
  typedef int _g4_t_v102;
  typedef int _g4_t_v103;
  typedef float _g4_t_v104[4];
  typedef float _g4_t_v105;
  typedef float _g4_t_v106;
  typedef float _g4_t_v107;
  typedef float _g4_t_v108;
  typedef float **_g4_t_v109;
  enum : size_t {
    _g4_s0 = 352u,
    _g4_s1 = (0u + sizeof(_g4_t_v62)) > _g4_s0 ? (0u + sizeof(_g4_t_v62)) : _g4_s0,
    _g4_s2 = (40u + sizeof(_g4_t_v63)) > _g4_s1 ? (40u + sizeof(_g4_t_v63)) : _g4_s1,
    _g4_s3 = (44u + sizeof(_g4_t_v64)) > _g4_s2 ? (44u + sizeof(_g4_t_v64)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_v65)) > _g4_s3 ? (48u + sizeof(_g4_t_v65)) : _g4_s3,
    _g4_s5 = (52u + sizeof(_g4_t_v66)) > _g4_s4 ? (52u + sizeof(_g4_t_v66)) : _g4_s4,
    _g4_s6 = (56u + sizeof(_g4_t_v67)) > _g4_s5 ? (56u + sizeof(_g4_t_v67)) : _g4_s5,
    _g4_s7 = (60u + sizeof(_g4_t_v68)) > _g4_s6 ? (60u + sizeof(_g4_t_v68)) : _g4_s6,
    _g4_s8 = (60u + sizeof(_g4_t_v69)) > _g4_s7 ? (60u + sizeof(_g4_t_v69)) : _g4_s7,
    _g4_s9 = (64u + sizeof(_g4_t_v70)) > _g4_s8 ? (64u + sizeof(_g4_t_v70)) : _g4_s8,
    _g4_s10 = (76u + sizeof(_g4_t_v71)) > _g4_s9 ? (76u + sizeof(_g4_t_v71)) : _g4_s9,
    _g4_s11 = (84u + sizeof(_g4_t_v72)) > _g4_s10 ? (84u + sizeof(_g4_t_v72)) : _g4_s10,
    _g4_s12 = (88u + sizeof(_g4_t_v73)) > _g4_s11 ? (88u + sizeof(_g4_t_v73)) : _g4_s11,
    _g4_s13 = (92u + sizeof(_g4_t_v74)) > _g4_s12 ? (92u + sizeof(_g4_t_v74)) : _g4_s12,
    _g4_s14 = (92u + sizeof(_g4_t_v75)) > _g4_s13 ? (92u + sizeof(_g4_t_v75)) : _g4_s13,
    _g4_s15 = (92u + sizeof(_g4_t_v76)) > _g4_s14 ? (92u + sizeof(_g4_t_v76)) : _g4_s14,
    _g4_s16 = (96u + sizeof(_g4_t_v77)) > _g4_s15 ? (96u + sizeof(_g4_t_v77)) : _g4_s15,
    _g4_s17 = (96u + sizeof(_g4_t_v78)) > _g4_s16 ? (96u + sizeof(_g4_t_v78)) : _g4_s16,
    _g4_s18 = (100u + sizeof(_g4_t_v79)) > _g4_s17 ? (100u + sizeof(_g4_t_v79)) : _g4_s17,
    _g4_s19 = (100u + sizeof(_g4_t_v80)) > _g4_s18 ? (100u + sizeof(_g4_t_v80)) : _g4_s18,
    _g4_s20 = (104u + sizeof(_g4_t_v81)) > _g4_s19 ? (104u + sizeof(_g4_t_v81)) : _g4_s19,
    _g4_s21 = (104u + sizeof(_g4_t_v82)) > _g4_s20 ? (104u + sizeof(_g4_t_v82)) : _g4_s20,
    _g4_s22 = (104u + sizeof(_g4_t_v83)) > _g4_s21 ? (104u + sizeof(_g4_t_v83)) : _g4_s21,
    _g4_s23 = (108u + sizeof(_g4_t_v84)) > _g4_s22 ? (108u + sizeof(_g4_t_v84)) : _g4_s22,
    _g4_s24 = (115u + sizeof(_g4_t_v85)) > _g4_s23 ? (115u + sizeof(_g4_t_v85)) : _g4_s23,
    _g4_s25 = (116u + sizeof(_g4_t_v86)) > _g4_s24 ? (116u + sizeof(_g4_t_v86)) : _g4_s24,
    _g4_s26 = (132u + sizeof(_g4_t_v87)) > _g4_s25 ? (132u + sizeof(_g4_t_v87)) : _g4_s25,
    _g4_s27 = (148u + sizeof(_g4_t_v88)) > _g4_s26 ? (148u + sizeof(_g4_t_v88)) : _g4_s26,
    _g4_s28 = (164u + sizeof(_g4_t_v89)) > _g4_s27 ? (164u + sizeof(_g4_t_v89)) : _g4_s27,
    _g4_s29 = (168u + sizeof(_g4_t_v90)) > _g4_s28 ? (168u + sizeof(_g4_t_v90)) : _g4_s28,
    _g4_s30 = (172u + sizeof(_g4_t_v91)) > _g4_s29 ? (172u + sizeof(_g4_t_v91)) : _g4_s29,
    _g4_s31 = (180u + sizeof(_g4_t_v92)) > _g4_s30 ? (180u + sizeof(_g4_t_v92)) : _g4_s30,
    _g4_s32 = (184u + sizeof(_g4_t_v93)) > _g4_s31 ? (184u + sizeof(_g4_t_v93)) : _g4_s31,
    _g4_s33 = (188u + sizeof(_g4_t_v94)) > _g4_s32 ? (188u + sizeof(_g4_t_v94)) : _g4_s32,
    _g4_s34 = (192u + sizeof(_g4_t_v95)) > _g4_s33 ? (192u + sizeof(_g4_t_v95)) : _g4_s33,
    _g4_s35 = (196u + sizeof(_g4_t_v96)) > _g4_s34 ? (196u + sizeof(_g4_t_v96)) : _g4_s34,
    _g4_s36 = (200u + sizeof(_g4_t_v97)) > _g4_s35 ? (200u + sizeof(_g4_t_v97)) : _g4_s35,
    _g4_s37 = (204u + sizeof(_g4_t_v98)) > _g4_s36 ? (204u + sizeof(_g4_t_v98)) : _g4_s36,
    _g4_s38 = (208u + sizeof(_g4_t_v99)) > _g4_s37 ? (208u + sizeof(_g4_t_v99)) : _g4_s37,
    _g4_s39 = (212u + sizeof(_g4_t_v100)) > _g4_s38 ? (212u + sizeof(_g4_t_v100)) : _g4_s38,
    _g4_s40 = (216u + sizeof(_g4_t_v101)) > _g4_s39 ? (216u + sizeof(_g4_t_v101)) : _g4_s39,
    _g4_s41 = (220u + sizeof(_g4_t_v102)) > _g4_s40 ? (220u + sizeof(_g4_t_v102)) : _g4_s40,
    _g4_s42 = (224u + sizeof(_g4_t_v103)) > _g4_s41 ? (224u + sizeof(_g4_t_v103)) : _g4_s41,
    _g4_s43 = (228u + sizeof(_g4_t_v104)) > _g4_s42 ? (228u + sizeof(_g4_t_v104)) : _g4_s42,
    _g4_s44 = (244u + sizeof(_g4_t_v105)) > _g4_s43 ? (244u + sizeof(_g4_t_v105)) : _g4_s43,
    _g4_s45 = (248u + sizeof(_g4_t_v106)) > _g4_s44 ? (248u + sizeof(_g4_t_v106)) : _g4_s44,
    _g4_s46 = (252u + sizeof(_g4_t_v107)) > _g4_s45 ? (252u + sizeof(_g4_t_v107)) : _g4_s45,
    _g4_s47 = (256u + sizeof(_g4_t_v108)) > _g4_s46 ? (256u + sizeof(_g4_t_v108)) : _g4_s46,
    _g4_s48 = (268u + sizeof(_g4_t_v109)) > _g4_s47 ? (268u + sizeof(_g4_t_v109)) : _g4_s47
  };
  alignas(16) uint8_t _g4_sf[_g4_s48];
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 0u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 40u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 44u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 48u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 52u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 56u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 60u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 60u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 64u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 76u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 84u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 88u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 92u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 92u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 92u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 96u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 96u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 100u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 100u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 104u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 104u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 104u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 108u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 115u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 116u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 132u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 148u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 164u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 168u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 172u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 180u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 184u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 188u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 192u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 196u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 200u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 204u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 208u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 212u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 216u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 220u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 224u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 228u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 244u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 248u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 252u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 256u);
  _g4_t_v109 &v109 = *reinterpret_cast<_g4_t_v109 *>(_g4_sf + 268u);

  v109 = &a1;
  v77 = (hkpMeshWeldingUtility::Self *)a1;
  v5 = a2;
  v72 = a3;
  v81 = a4;
  v73 = a5;
  if ( a3 == 0 )
    return 0;
  v74 = (hkVector4f::Self *)(a1 + 8);
  v79 = (hkVector4f::Self *)(a1 + 4);
  v105 = COERCE_FLOAT(hkDefaultTriangleDegeneracyTolerance);
  if ( hkcdTriangleUtil::isDegenerate(a1, a1 + 4, a1 + 8, &v105) )
    return 0;
  hkpMeshWeldingUtility::calcAntiClockwiseTriangleNormal(v77, v79, v74, (const hkVector4f::Self *)&v89);
  v93 = 0;
  v94 = 0;
  v7 = 0;
  v95 = 0x80000000;
  if ( v81 == 0 )
    v7 = 1078530011;
  v88[0] = (uint32_t)(uintptr_t)(&v92);
  v92 = v7;
  v97 = 0;
  v88[1] = (uint32_t)(uintptr_t)(&v96);
  v98 = 0;
  v99 = 0x80000000;
  v101 = 0;
  v96 = v7;
  v102 = 0;
  v103 = 0x80000000;
  v88[2] = (uint32_t)(uintptr_t)(&v100);
  v100 = v7;
  if ( v72 <= 0 )
  {
    v41 = 0;
    goto LABEL_29;
  }
  v82 = 0;
  while ( 2 )
  {
    v105 = COERCE_FLOAT(hkDefaultTriangleDegeneracyTolerance);
    if ( hkcdTriangleUtil::isDegenerate(v5, v5 + 4, v5 + 8, &v105) )
      goto LABEL_8;
    hkpMeshWeldingUtility::calcAntiClockwiseTriangleNormal(
      (hkpMeshWeldingUtility::Self *)v5,
      (const hkVector4f::Self *)(v5 + 4),
      (const hkVector4f::Self *)(v5 + 8),
      (const hkVector4f::Self *)v104);
    v71 = (hkVector4f::Self *)v5;
    v8 = (float *)v77;
    v9 = 0;
    do
    {
      v10 = (float *)((char *)v77 + 16 * (++v9 % 3));
g4_m128_raw(v11) = *(unsigned int *)v10;
      *(float *)g4_m128_ptr<int32_t>(v11) = *(float *)g4_m128_ptr<int32_t>(v11) - *v8;
      v12 = v10[1] - v8[1];
      v13 = v10[2] - v8[2];
      v14 = v11;
      *(float *)g4_m128_ptr<int32_t>(v14) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v11) * *(float *)g4_m128_ptr<int32_t>(v11)) + (float)(v12 * v12))
                              + (float)(v13 * v13);
      if ( *(float *)g4_m128_ptr<int32_t>(v14) <= 0.0 )
      {
        v19 = 0.0;
      }
      else
      {
        v15 = 0.5 * *(float *)g4_m128_ptr<int32_t>(v14);
        v16 = ((_mm_cvtsi128_si32(v14) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v14) >> 1));
        v17 = (float)(*(float *)&v16 * 1.5)
            - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v14)) * *(float *)&v16)
                    * (float)(*(float *)&v16 * *(float *)&v16));
        v18 = (float)((float)((float)(*(float *)&v16 * 1.5)
                            - (float)((float)(v15 * *(float *)&v16) * (float)(*(float *)&v16 * *(float *)&v16)))
                    * 1.5)
            - (float)((float)(v15 * v17) * (float)(v17 * v17));
        v19 = (float)(1.5 * v18) - (float)((float)(v15 * v18) * (float)(v18 * v18));
      }
      v20 = *(float *)g4_m128_ptr<int32_t>(v11) * v19;
      v21 = v12 * v19;
      v22 = v19 * v13;
      if ( v73 > fabs((float)((float)(v104[0] * v20) + (float)(v104[1] * v21)) + (float)(v104[2] * v22)) )
      {
        v86[0] = 0.0;
        v87[0] = 1.0;
        hkpMeshWeldingUtility::clipLineAgainstTriangle(
          (hkpMeshWeldingUtility::Self *)&v85,
          (const hkVector4f::Self *)v8,
          (const hkVector4f::Self *)((hkpMeshWeldingUtility::Self *)((char *)v77 + 16 * (v9 % 3))),
          v71,
          (const hkVector4f::Self *)v104,
          v73,
          v86,
          v87);
        if ( v85 )
        {
g4_m128_raw(v23) = LODWORD(v91);
          *(float *)g4_m128_ptr<int32_t>(v23) = (float)(v91 * v21) - (float)(v90 * v22);
          v24 = (float)(v22 * v89) - (float)(v91 * v20);
          v25 = (float)(v20 * v90) - (float)(v21 * v89);
          v26 = v23;
          *(float *)g4_m128_ptr<int32_t>(v26) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v23) * *(float *)g4_m128_ptr<int32_t>(v23))
                                          + (float)(v24 * v24))
                                  + (float)(v25 * v25);
          if ( *(float *)g4_m128_ptr<int32_t>(v26) <= 0.0 )
          {
            v31 = 0.0;
            v32 = 0.0;
          }
          else
          {
            v27 = 0.5 * *(float *)g4_m128_ptr<int32_t>(v26);
            v28 = ((_mm_cvtsi128_si32(v26) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v26) >> 1));
            v29 = (float)(*(float *)&v28 * 1.5)
                - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v26)) * *(float *)&v28)
                        * (float)(*(float *)&v28 * *(float *)&v28));
            v30 = (float)(v29 * 1.5)
                - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v26)) * v29) * (float)(v29 * v29));
            v31 = (float)(1.5 * v30) - (float)((float)(v27 * v30) * (float)(v30 * v30));
            v32 = 0.0 * v31;
          }
          v108 = v32;
          v106 = v24 * v31;
          v105 = *(float *)g4_m128_ptr<int32_t>(v23) * v31;
          v107 = v25 * v31;
          v64 = hkpMeshWeldingUtility::calcAngleForEdge(
                  (hkpMeshWeldingUtility::Self *)&v89,
                  (const hkVector4f::Self *)&v105,
                  (const hkVector4f::Self *)v104);
          v63 = v87[0];
          v33 = v86[0];
          v34 = (int *)v88[v9 - 1];
          v75 = (hkVector4f::Self *)v34;
          v35 = v34[2];
          if ( v35 <= 0 )
          {
            v69 = v34 + 1;
            v67 = v35 + 1;
            if ( v35 + 1 <= (v34[3] & 0x3FFFFFFF) )
            {
              v68 = (float *)v34[1];
              v70 = 3 * v35;
              v66 = 12 * v35 + 12;
              v65 = 0;
LABEL_26:
              hkMemUtil::memMove((hkMemUtil::Self *)((char *)v68 + v66), (char *)&v68[v70], v65);
              v40 = (float *)(*((uint32_t *)v75 + 1) + v70 * 4);
              v40[1] = v63;
              *v40 = v33;
              v40[2] = v64;
              *((uint32_t *)v75 + 2) = v67;
              goto LABEL_14;
            }
            v65 = 0;
            v70 = 3 * v35;
            v67 = 1;
            v66 = 12 * v35 + 12;
            v39 = 0;
          }
          else
          {
            v36 = (float *)v34[1];
            v68 = v36;
            if ( v86[0] > *v36 )
            {
              v66 = 24;
              v70 = 3;
              v60 = 1;
            }
            else
            {
              v37 = v36;
              v38 = 0;
              do
              {
                if ( ++v38 == v35 )
                {
                  v65 = 0;
                  v70 = 3 * v35;
                  v66 = 12 * v35 + 12;
                  goto LABEL_25;
                }
                v37 += 3;
              }
              while ( v86[0] <= *v37 );
              v60 = v38 + 1;
              v70 = 3 * v60;
              v66 = 12 * v60 + 12;
            }
            v65 = 12 * (v35 - v60);
LABEL_25:
            v67 = v35 + 1;
            v39 = *((uint32_t *)v75 + 3) & 0x3FFFFFFF;
            if ( v35 + 1 <= v39 )
              goto LABEL_26;
            v69 = (int *)((char *)v75 + 4);
          }
          v61 = 2 * v39;
          if ( v61 < v67 )
            v61 = v67;
          hkArrayUtil::reserve(
            (hkArrayUtil::Self *)v84,
            (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
            v69,
            v61,
            12);
          v68 = *((float **)v75 + 1);
          goto LABEL_26;
        }
      }
LABEL_14:
      v8 += 4;
    }
    while ( v9 != 3 );
    v5 = (float *)v71;
LABEL_8:
    ++v82;
    v5 += 12;
    if ( v82 != v72 )
      continue;
    break;
  }
  v41 = *(uint32_t *)(v88[0] + 8);
LABEL_29:
  v78 = nullptr;
  v76 = 0;
  v42 = nullptr;
  while ( 2 )
  {
    v43 = v88[(uint32_t)(uintptr_t)(v42)];
    v83 = v43;
    if ( v41 == 0 )
    {
      v56 = *(float *)v43;
      goto LABEL_53;
    }
    if ( v41 > 1 )
    {
      LOBYTE(v62) = 0;
      hkAlgorithm::quickSortRecursive_5ae545(*(uint32_t *)(v43 + 4), 0, v41 - 1);
      v41 = *(uint32_t *)(v43 + 8);
    }
    v105 = 0.0;
    v106 = 0.0;
    v107 = -0.0;
    if ( v41 <= 0 )
    {
      v54 = 0x80000000;
LABEL_68:
      v56 = 0.0;
      goto LABEL_51;
    }
    v44 = 0;
    v45 = 1;
    while ( 2 )
    {
      if ( v41 <= v45 )
      {
        v80 = (hkVector4f::Self *)(12 * v44);
        goto LABEL_37;
      }
      v80 = (hkVector4f::Self *)(12 * v44);
      g4_hkEntry_ne(&v85, (int)(uintptr_t)(12 * v44 + *(uint32_t *)(v83 + 4)), (int)(uintptr_t)(*(uint32_t *)(v83 + 4) + 12 * v45));
      if ( v85 )
      {
LABEL_37:
        if ( v45 - v44 <= 0 )
        {
          v50 = *(uint32_t *)((char *)v80 + *(uint32_t *)(v83 + 4) + 8);
          v51 = 0.0;
LABEL_42:
          v52 = v106;
          if ( LODWORD(v106) == (LODWORD(v107) & 0x3FFFFFFF) )
            goto LABEL_58;
        }
        else
        {
          v46 = *(uint32_t *)(v83 + 4);
          v47 = 0.0;
          v48 = v46 + 12 * v44;
          do
          {
            v49 = *(float *)(v48 + 4);
            v48 += 12;
            v47 = (float)(v49 - *(float *)(v48 - 12)) + v47;
          }
          while ( v48 != v46 + 12 * v45 );
          v50 = *(uint32_t *)((char *)v80 + v46 + 8);
          if ( v47 >= 0.0 )
          {
            v51 = fminf(1.0, v47);
            goto LABEL_42;
          }
          v52 = v106;
          v51 = 0.0;
          if ( LODWORD(v106) == (LODWORD(v107) & 0x3FFFFFFF) )
          {
LABEL_58:
            hkArrayUtil::reserveMore(
              (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
              (hkMemoryAllocator::Self *)&v105,
              12,
              v62);
            v52 = v106;
          }
        }
        v44 = v45;
        v53 = (float *)(LODWORD(v105) + 12 * LODWORD(v52));
        v53[1] = v51;
        *v53 = 0.0;
        *((uint32_t *)v53 + 2) = v50;
        ++LODWORD(v106);
      }
      ++v45;
      v41 = *(uint32_t *)(v83 + 8);
      if ( v41 >= v45 )
        continue;
      break;
    }
    v54 = LODWORD(v107);
    if ( SLODWORD(v106) <= 0 )
      goto LABEL_68;
    v55 = (float *)LODWORD(v105);
    v56 = 3.1415927f;
    v57 = 0;
    do
    {
      if ( (float)(v55[1] - *v55) >= 0.6f )
      {
        v57 = 1;
        v56 = fminf(v56, v55[2]);
      }
      v55 += 3;
    }
    while ( v55 != (float *)(LODWORD(v105) + 12 * LODWORD(v106)) );
    if ( v57 == 0 )
      goto LABEL_68;
LABEL_51:
    v106 = 0.0;
    if ( v54 >= 0 )
      (*(void (**)(uint32_t *, float, int))(hkContainerHeapAllocator::s_alloc + 20))(
        (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
        COERCE_FLOAT(LODWORD(v105)),
        12 * v54);
LABEL_53:
    v58 = hkpWeldingUtility::calcEdgeAngleBitcode((hkpWeldingUtility::Self *)LODWORD(v56));
    v59 = hkpMeshWeldingUtility::modifyCombinedEdgesBitcode((hkpMeshWeldingUtility::Self *)v76, (uint16_t)(uintptr_t)v78, v58);
    v78 = (hkpMeshWeldingUtility::Self *)((char *)v78 + 1);
    v76 = v59;
    if ( v78 != (hkpMeshWeldingUtility::Self *)((char *)&dword_0 + 3) )
    {
      v42 = v78;
      v41 = *(uint32_t *)(v88[(uint32_t)(uintptr_t)(v78)] + 8);
      continue;
    }
    break;
  }
  v102 = 0;
  if ( v103 >= 0 )
    (*(void (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      v101,
      12 * v103);
  v101 = 0;
  v103 = 0x80000000;
  v98 = 0;
  if ( v99 >= 0 )
    (*(void (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      v97,
      12 * v99);
  v97 = 0;
  v99 = 0x80000000;
  v94 = 0;
  if ( v95 >= 0 )
    (*(void (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      v93,
      12 * v95);
  return v76;
}

// ----------------------------------------------------------------------------
// Function: hkpMeshWeldingUtility::computeWeldingInfoMultiShape  (binary VA: 0x1ad7120)
// Original: hkpMeshWeldingUtility::computeWeldingInfoMultiShape
// ----------------------------------------------------------------------------
void hkpMeshWeldingUtility::computeWeldingInfoMultiShape(long double a1, float *a2, int a3, int a4, uint32_t *a5, char a6, char a7)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1ad7120)((uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpMeshWeldingUtility::computeWeldingInfo  (binary VA: 0x1ad9c60)
// Original: hkpMeshWeldingUtility::computeWeldingInfo
// ----------------------------------------------------------------------------
int hkpMeshWeldingUtility::computeWeldingInfo(long double a1, int a2, int a3, int a4, char a5, char a6)
{
  int **address;
  int *v7;
  char *v8;
  int v9;
  int v10;
  int *v11;
  signed int v12;
  int result;
  typedef int **_g4_t_v14;
  typedef char *_g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef char *_g4_t_v18;
  typedef int _g4_t_v19;
  typedef uint64_t _g4_t_v20[10];
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (8u + sizeof(_g4_t_v14)) > _g4_s0 ? (8u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v15)) > _g4_s1 ? (16u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v16)) > _g4_s2 ? (20u + sizeof(_g4_t_v16)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v17)) > _g4_s3 ? (24u + sizeof(_g4_t_v17)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v18)) > _g4_s4 ? (28u + sizeof(_g4_t_v18)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v19)) > _g4_s5 ? (32u + sizeof(_g4_t_v19)) : _g4_s5,
    _g4_s7 = (48u + sizeof(_g4_t_v20)) > _g4_s6 ? (48u + sizeof(_g4_t_v20)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 8u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 16u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 20u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 24u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 28u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 32u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 48u);

  v20[0] = 1065353216;
  v20[1] = 0;
  v20[2] = 0x3F80000000000000LL;
  memset(&v20[3], 0, 16);
  v20[5] = 1065353216;
  v15 = nullptr;
  v16 = 0;
  v17 = 0x80000000;
  v19 = 1;
  address = (int **)_emutls_get_address(g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE);
  v7 = *address;
  v14 = address;
  v8 = (char *)(*address)[3];
  if ( v7[2] > 127 && (unsigned int)(uintptr_t)(v8 + 128) <= v7[4] )
  {
    v7[3] = (int)(uintptr_t)(v8 + 128);
    v15 = v8;
    v17 = -2147483647;
    v18 = v8;
    v9 = 0;
  }
  else
  {
    v8 = (char *)hkLifoAllocator::allocateFromNewSlab((hkLifoAllocator::Self *)v7, 128);
    v9 = v16;
    v15 = v8;
    v17 = -2147483647;
    v18 = v8;
  }
  LODWORD(v20[8]) = a3;
  *(g4_int128_t *)&v20[6] = 0;
  std::memcpy(&v8[80 * v9], v20, 80);
  ++v16;
  hkpMeshWeldingUtility::computeWeldingInfoMultiShape(a1, (float *)&xmmword_1D12FD0, a2, a4, (uint32_t *)(&v15), a5, a6);
  v10 = 0;
  if ( v15 != v18 )
    v10 = v16;
  v16 = v10;
  v11 = *v14;
  v12 = (80 * v19 + 127) & 0xFFFFFF80;
  if ( v12 > (*v14)[2] || (char *)v11[3] != &v18[v12] || v18 == (char *)v11[5] )
    hkLifoAllocator::slowBlockFree((hkLifoAllocator::Self *)v11, v18, (80 * v19 + 127) & 0xFFFFFF80);
  else
    v11[3] = (int)(uintptr_t)(v18);
  result = v17;
  v16 = 0;
  if ( v17 >= 0 )
    return (*(int (**)(uint32_t *, char *, int))(hkContainerHeapAllocator::s_alloc + 20))(
             (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
             v15,
             80 * v17);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpMeshWeldingUtility::calcWeldingInfoForTriangle  (binary VA: 0x1ada260)
// Original: hkpMeshWeldingUtility::calcWeldingInfoForTriangle
// ----------------------------------------------------------------------------
uint32_t * hkpMeshWeldingUtility::calcWeldingInfoForTriangle(float *a1, int a2, int a3, void *a4, uint16_t *a5)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1ada260)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpMeshWeldingUtility::isTriangleWindingValid  (binary VA: 0x1ada3f0)
// Original: hkpMeshWeldingUtility::isTriangleWindingValid
// ----------------------------------------------------------------------------
hkpMeshWeldingUtility::Self * hkpMeshWeldingUtility::isTriangleWindingValid(hkpMeshWeldingUtility::Self *self, unsigned int a2, const hkpBvTreeShape::Self *a3)
{
  return (hkpMeshWeldingUtility::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1ada3f0)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}


