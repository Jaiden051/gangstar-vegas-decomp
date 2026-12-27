#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpSampled.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1ae6b60(void);
extern "C" void g4r_1ae6c40(void);
extern "C" void g4r_1ae6cd0(void);
extern "C" void g4r_1ae6d40(void);
extern "C" void g4r_1ae6f10(void);
extern "C" void g4r_1ae78b0(void);
extern "C" void g4r_1ae7930(void);
extern "C" void g4r_1ae79b0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1ae71d0(void);

// ----------------------------------------------------------------------------
// Function: hkpSampledHeightFieldShape::getAabb  (binary VA: 0x1ae67f0)
// Original: hkpSampledHeightFieldShape::getAabb
// ----------------------------------------------------------------------------
int hkpSampledHeightFieldShape::getAabb(hkpSampledHeightFieldShape::Self *self, const hkTransformf::Self *a2)
{
  long double v2; // fst7
  float v3; // xmm3_4
  float v4; // xmm1_4
  float v5; // xmm4_4
  float v7; // xmm2_4
  float v8; // xmm3_4
  float v9; // xmm7_4
  float v10; // xmm0_4
  float v11; // xmm1_4
  float v12; // xmm5_4
  float v13; // xmm6_4
  float v14; // xmm2_4
  float v15; // xmm6_4
  float v16; // xmm7_4
  float v17; // xmm5_4
  float v18; // xmm2_4
  float v19; // xmm1_4
  float v20; // xmm0_4
  float v21; // xmm3_4
  float v22; // xmm5_4
  float v23; // xmm4_4
  int v25;
  int v26;
  float v27; // xmm2_4
  int v28;
  float v29; // xmm0_4
  float v30; // xmm3_4
  float v31; // xmm2_4
  float v32; // xmm0_4
  float v33; // xmm3_4
  float v34; // xmm4_4
  int v35;
  int v36;
  int v37;
  int v38;
  int v39;
  int v40;
  int v41;
  int v42;
  int v43;
  int v44;
  int v45;
  int v46;
  int v47;
  int v48;
  float retaddr;
  float thisa;
  float v51;
  float v53;
  float v55;
  float v56;
  float v57;
  float v58;
  float v59;
  int i;
  float v61;
  float v62;
  float v63;
  float v64;
  float v65;

  v2 = ((long double (*)(hkpSampledHeightFieldShape::Self *, uint32_t, uint32_t, int, int, int, int, int, int, int, int, int, int, int, int, int))*(uint32_t *)(*(uint32_t *)self + 88))(
         self,
         0,
         0,
         v35,
         v36,
         v37,
         v38,
         v39,
         v40,
         v41,
         v42,
         v43,
         v44,
         v45,
         v46,
         v47);
  v3 = *((float *)self + 29);
  v63 = v2;
  v4 = v63;
  if ( v3 < 0.0 )
  {
    v25 = *((uint32_t *)self + 10);
    if ( v25 <= 0 )
    {
      v27 = v2;
    }
    else
    {
      v26 = *((uint32_t *)self + 11);
      v27 = v2;
      for ( i = 0; i < v25; ++i )
      {
        if ( v26 > 0 )
        {
          v28 = 0;
          do
          {
            v48 = v28++;
            v65 = ((long double (*)(hkpSampledHeightFieldShape::Self *, int, int))*(uint32_t *)(*(uint32_t *)self + 88))(
                    self,
                    i,
                    v48);
            v26 = *((uint32_t *)self + 11);
            v4 = fminf(v4, v65);
            v27 = fmaxf(v27, v65);
          }
          while ( v26 > v28 );
          v25 = *((uint32_t *)self + 10);
        }
      }
    }
    v29 = *((float *)self + 17);
    v30 = v4 * v29;
    *((float *)self + 9) = v27;
    v31 = v27 * v29;
    *((float *)self + 8) = v4;
    v32 = fminf(v4 * v29, v31);
    v33 = fmaxf(v30, v31);
    v34 = v32 + v33;
    v3 = v33 - v32;
    v5 = v34 * 0.5;
    *((float *)self + 29) = v3;
    *((float *)self + 12) = v5;
  }
  else
  {
    v5 = *((float *)self + 12);
  }
  v7 = *((float *)self + 28) * 0.5;
  v8 = v3 * 0.5;
  v9 = *(float *)a2 * v7;
  v10 = 0.5 * *((float *)self + 30);
  v11 = *((float *)a2 + 4);
  v12 = *((float *)a2 + 1) * v7;
  v13 = *((float *)a2 + 2) * v7;
  v14 = v7 * *((float *)a2 + 3);
  v51 = v9;
  v62 = v13;
  v61 = v14;
  v59 = *((float *)a2 + 5);
  v57 = *((float *)a2 + 7);
  v58 = *((float *)a2 + 6);
  v56 = *((float *)a2 + 9) * v10;
  v15 = *((float *)a2 + 8) * v10;
  retaddr = v11;
  v55 = *((float *)a2 + 10) * v10;
  v53 = v10 * *((float *)a2 + 11);
  v64 = (float)(fabs(v9) + fabs(v11 * v8)) + (float)(fabs(v15) + v53);
  thisa = v12;
  v16 = (float)(fabs(v56) + v53) + (float)(fabs(v12) + fabs(v59 * v8));
  v17 = fabs(v14) + fabs(v8 * v57);
  v18 = (float)(v53 + fabs(v55)) + (float)(fabs(v62) + fabs(v58 * v8));
  v19 = (float)(fabs(v53) + v53) + v17;
  v20 = (float)((float)((float)(retaddr * v5) + v51) + v15) + *((float *)a2 + 12);
  v21 = (float)((float)((float)(v59 * v5) + thisa) + v56) + *((float *)a2 + 13);
  v22 = (float)((float)((float)(v58 * v5) + v62) + v55) + *((float *)a2 + 14);
  v23 = (float)((float)((float)(v5 * v57) + v61) + v53) + *((float *)a2 + 15);
  *(float *)(LODWORD(v55) + 16) = v20 + v64;
  *(float *)LODWORD(v55) = v20 - v64;
  *(float *)(LODWORD(v55) + 20) = v16 + v21;
  *(float *)(LODWORD(v55) + 4) = v21 - v16;
  *(float *)(LODWORD(v55) + 24) = v18 + v22;
  *(float *)(LODWORD(v55) + 28) = v19 + v23;
  *(float *)(LODWORD(v55) + 8) = v22 - v18;
  *(float *)(LODWORD(v55) + 12) = v23 - v19;
  return LODWORD(v55);
}

// ----------------------------------------------------------------------------
// Function: hkpSampledHeightFieldShape::getCoarseMinMax  (binary VA: 0x1ae6b60)
// Original: hkpSampledHeightFieldShape::getCoarseMinMax
// ----------------------------------------------------------------------------
uint32_t * hkpSampledHeightFieldShape::getCoarseMinMax(hkpSampledHeightFieldShape::Self *self, int a2, int a3, int a4, hkVector4f::Self *a5, hkVector4f::Self *a6)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1ae6b60)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpSampledHeightFieldShape::castRay  (binary VA: 0x1ae6c40)
// Original: hkpSampledHeightFieldShape::castRay
// ----------------------------------------------------------------------------
uint8_t * hkpSampledHeightFieldShape::castRay(uint8_t *a1, int a2, int a3, int a4)
{
  return (uint8_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1ae6c40)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpSampledHeightFieldShape::castRayWithCollector  (binary VA: 0x1ae6cd0)
// Original: hkpSampledHeightFieldShape::castRayWithCollector
// ----------------------------------------------------------------------------
int hkpSampledHeightFieldShape::castRayWithCollector(int a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1ae6cd0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpSampledHeightFieldShape::castSphere  (binary VA: 0x1ae6d40)
// Original: hkpSampledHeightFieldShape::castSphere
// ----------------------------------------------------------------------------
int hkpSampledHeightFieldShape::castSphere(int a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1ae6d40)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpSampledHeightFieldShape::Destroy  (binary VA: 0x1ae6f10)
// Original: hkpSampledHeightFieldShape::~hkpSampledHeightFieldShape
// ----------------------------------------------------------------------------
void hkpSampledHeightFieldShape::Destroy(hkpSampledHeightFieldShape::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1ae6f10)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSampledHeightFieldShape::Destroy_ea1ae6ff0  (binary VA: 0x1ae6ff0)
// Original: hkpSampledHeightFieldShape::~hkpSampledHeightFieldShape
// ----------------------------------------------------------------------------
void hkpSampledHeightFieldShape::Destroy_ea1ae6ff0(hkpSampledHeightFieldShape::Self *self)
{
  int v1;
  int v2;

  hkpSampledHeightFieldShape::Destroy(self);
  v1 = *(uint32_t *)(*_emutls_get_address(g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 128;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}



// ============================================================================
// Address:   0x1ae7170 (size: 69 bytes)
// Symbol:    _ZN26hkpSampledHeightFieldShapeC2E24hkFinishLoadedObjectFlag
// Demangled: hkpSampledHeightFieldShape::hkpSampledHeightFieldShape(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN26hkpSampledHeightFieldShapeC1E24hkFinishLoadedObjectFlag'
void (**hkpSampledHeightFieldShape::Construct(
        int a1,
        int a2))(hkpSampledHeightFieldShape::Self * self)
{
  void (**result)(hkpSampledHeightFieldShape::Self *);

  hkpShape::hkpShape(a1, a2);
  result = (void (**)(hkpSampledHeightFieldShape::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20B1C28));
  *(uint8_t *)(a1 + 8) = 28;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20B1C28);
  if ( a2 != 0 )
    *(uint8_t *)(a1 + 8) = 12;
  return result;
}
// ----------------------------------------------------------------------------
// Function: hkpSampledHeightFieldShape::getCinfo  (binary VA: 0x1ae71c0)
// Original: hkpSampledHeightFieldShape::getCinfo
// ----------------------------------------------------------------------------
void hkpSampledHeightFieldShape::getCinfo()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpSampledHeightFieldShape::getHeightAndNormalAt  (binary VA: 0x1ae71d0)
// Original: hkpSampledHeightFieldShape::getHeightAndNormalAt
// ----------------------------------------------------------------------------
uint32_t * hkpSampledHeightFieldShape::getHeightAndNormalAt(hkpSampledHeightFieldShape::Self *self, int a2, int a3, float a4, float a5, hkVector4f::Self *a6, float *a7, int *a8)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1ae71d0)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3, COERCE_UNSIGNED_INT(a4), COERCE_UNSIGNED_INT(a5), (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7, (uint32_t)(uintptr_t)a8);
}

// ----------------------------------------------------------------------------
// Function: hkpSampledHeightFieldShape::Construct  (binary VA: 0x1ae75e0)
// Original: hkpSampledHeightFieldShape::hkpSampledHeightFieldShape
// ----------------------------------------------------------------------------
hkVector4UtilImpl<float> * hkpSampledHeightFieldShape::Construct(int a1, unsigned int *a2, char a3)
{
  float v3; // xmm2_4
  float v4; // xmm3_4
  float v5; // xmm4_4
  float v6; // xmm2_4
  __m128i v7;
  __m128i v8;
  __m128i v9;
  int v10;
  int v11; // xmm7_4
  int v12;
  int v13;
  float v14; // xmm5_4
  float v15; // xmm4_4
  float v16; // xmm1_4
  hkVector4UtilImpl<float> *result;
  float v18; // xmm0_4
  float v19; // xmm2_4
  float v20; // xmm2_4
  float v21; // xmm1_4
  float v22; // xmm0_4
  float v23[4];

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20B1C28);
  *(uint32_t *)(a1 + 4) = -65535;
  *(uint8_t *)(a1 + 8) = 12;
  *(uint8_t *)(a1 + 9) = 4;
  *(uint8_t *)(a1 + 10) = 0;
  *(uint8_t *)(a1 + 11) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0x80000000;
  *(uint8_t *)(a1 + 53) = a3;
  *(uint32_t *)(a1 + 40) = a2[4];
  *(uint32_t *)(a1 + 44) = a2[5];
  *(uint8_t *)(a1 + 52) = *((uint8_t *)a2 + 32);
  v3 = (float)(int)a2[5] - 1.0;
  v4 = *((float *)a2 + 7) - *((float *)a2 + 6);
  v5 = (float)(int)a2[4] - 1.0;
  *(float *)(a1 + 120) = v3;
  *(float *)(a1 + 116) = v4;
  *(float *)(a1 + 112) = v5;
  *(uint32_t *)(a1 + 124) = 0;
  *(float *)(a1 + 112) = v5 * *(float *)a2;
  *(float *)(a1 + 116) = v4 * *((float *)a2 + 1);
  *(float *)(a1 + 120) = v3 * *((float *)a2 + 2);
  *(float *)(a1 + 124) = *((float *)a2 + 3) * 0.0;
  v6 = *((float *)a2 + 6);
  if ( v6 > *((float *)a2 + 7) )
  {
    *(uint32_t *)(a1 + 32) = -8388626;
    *(uint32_t *)(a1 + 36) = 2139095022;
    *(uint32_t *)(a1 + 48) = -1082130432;
    *(uint32_t *)(a1 + 116) = -1082130432;
  }
  else
  {
    *(float *)(a1 + 32) = v6;
    *(uint32_t *)(a1 + 36) = a2[7];
    *(float *)(a1 + 48) = (float)((float)(*((float *)a2 + 6) + *((float *)a2 + 7)) * 0.5) * *((float *)a2 + 1);
  }
  *(uint32_t *)(a1 + 64) = *a2;
  *(uint32_t *)(a1 + 68) = a2[1];
  *(uint32_t *)(a1 + 72) = a2[2];
  *(uint32_t *)(a1 + 76) = a2[3];
g4_m128_raw(v7) = *a2;
g4_m128_raw(v8) = a2[1];
g4_m128_raw(v9) = a2[2];
  *(float *)&v10 = 3.40282e38f;
  if ( _mm_cvtsi128_si32(v7) < 0 )
    *(float *)&v10 = -3.40282e38f;
  *(float *)&v11 = 3.40282e38f;
  if ( _mm_cvtsi128_si32(v8) < 0 )
    *(float *)&v11 = -3.40282e38f;
  v12 = 2139095022;
  if ( _mm_cvtsi128_si32(v9) < 0 )
    v12 = -8388626;
  *(float *)&v13 = 3.40282e38f;
  if ( _mm_cvtsi128_si32(g4_to_m128i(0x3F800000u)) < 0 )
    *(float *)&v13 = -3.40282e38f;
  if ( *(float *)g4_m128_ptr<int32_t>(v7) == 0.0 )
    v14 = *(float *)&v10;
  else
    v14 = 1.0 / *(float *)g4_m128_ptr<int32_t>(v7);
  *(float *)(a1 + 80) = v14;
  if ( *(float *)g4_m128_ptr<int32_t>(v8) == 0.0 )
    v15 = *(float *)&v11;
  else
    v15 = 1.0 / *(float *)g4_m128_ptr<int32_t>(v8);
  *(float *)(a1 + 84) = v15;
  if ( *(float *)g4_m128_ptr<int32_t>(v9) == 0.0 )
    *(uint32_t *)(a1 + 88) = v12;
  else
    *(float *)(a1 + 88) = 1.0 / *(float *)g4_m128_ptr<int32_t>(v9);
  if ( 0.0 == 1.0 )
    v16 = *(float *)&v13;
  else
    v16 = 1.0 / 1.0;
  *(float *)(a1 + 92) = v16;
  result = hkVector4UtilImpl_float_id_0c2ad1::getFloatToInt16FloorCorrection((hkVector4UtilImpl<float> *)v23);
  v18 = v23[0];
  *(uint32_t *)(a1 + 100) = 0;
  v19 = *(float *)(a1 + 72);
  *(uint32_t *)(a1 + 28) = 0;
  v20 = v19 * v18;
  v21 = *(float *)(a1 + 76) * v18;
  v22 = v18 * *(float *)(a1 + 64);
  *(float *)(a1 + 104) = v20;
  *(float *)(a1 + 108) = v21;
  *(float *)(a1 + 96) = v22;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSampledHeightFieldShape::collideSpheres  (binary VA: 0x1ae78b0)
// Original: hkpSampledHeightFieldShape::collideSpheres
// ----------------------------------------------------------------------------
void hkpSampledHeightFieldShape::collideSpheres()
{
  reinterpret_cast<void (*)()>(&g4r_1ae78b0)();
}

// ----------------------------------------------------------------------------
// Function: hkpSampledHeightFieldShape::getHeightAtImpl  (binary VA: 0x1ae7930)
// Original: hkpSampledHeightFieldShape::getHeightAtImpl
// ----------------------------------------------------------------------------
long double hkpSampledHeightFieldShape::getHeightAtImpl()
{
  return reinterpret_cast<double (*)()>(&g4r_1ae7930)();
}

// ----------------------------------------------------------------------------
// Function: hkpSampledHeightFieldShape::getTriangleFlipImpl  (binary VA: 0x1ae79b0)
// Original: hkpSampledHeightFieldShape::getTriangleFlipImpl
// ----------------------------------------------------------------------------
hkpSampledHeightFieldShape::Self * hkpSampledHeightFieldShape::getTriangleFlipImpl(hkpSampledHeightFieldShape::Self *self)
{
  return (hkpSampledHeightFieldShape::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1ae79b0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSampledHeightFieldShape::CoarseMinMaxLevel::staticClass  (binary VA: 0x1ae8fd0)
// Original: hkpSampledHeightFieldShape::CoarseMinMaxLevel::staticClass
// ----------------------------------------------------------------------------
void * hkpSampledHeightFieldShape::CoarseMinMaxLevel::staticClass()
{
  return &hkpSampledHeightFieldShapeCoarseMinMaxLevelClass;
}

// ----------------------------------------------------------------------------
// Function: hkpSampledHeightFieldShape::staticClass  (binary VA: 0x1ae8ff0)
// Original: hkpSampledHeightFieldShape::staticClass
// ----------------------------------------------------------------------------
void * hkpSampledHeightFieldShape::staticClass()
{
  return &hkpSampledHeightFieldShapeClass;
}


