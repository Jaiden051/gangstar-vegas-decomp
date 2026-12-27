#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpPrismat.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_17280b0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_1af50c0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1af50c0(void);

// ----------------------------------------------------------------------------
// Function: hkpPrismaticConstraintData::Atoms::staticClass  (binary VA: 0x171ddd0)
// Original: hkpPrismaticConstraintData::Atoms::staticClass
// ----------------------------------------------------------------------------
void * hkpPrismaticConstraintData::Atoms::staticClass()
{
  return &hkpPrismaticConstraintDataAtomsClass;
}

// ----------------------------------------------------------------------------
// Function: hkpPrismaticConstraintData::staticClass  (binary VA: 0x171ddf0)
// Original: hkpPrismaticConstraintData::staticClass
// ----------------------------------------------------------------------------
void * hkpPrismaticConstraintData::staticClass()
{
  return &hkpPrismaticConstraintDataClass;
}

// ----------------------------------------------------------------------------
// Function: hkpPrismaticConstraintData::getRuntimeInfo  (binary VA: 0x1727c90)
// Original: hkpPrismaticConstraintData::getRuntimeInfo
// ----------------------------------------------------------------------------
uint32_t * hkpPrismaticConstraintData::getRuntimeInfo(int a1, int a2, uint32_t *a3)
{
  a3[1] = 10;
  *a3 = 88;
  return a3;
}

// ----------------------------------------------------------------------------
// Function: hkpPrismaticConstraintData::getType  (binary VA: 0x1727cb0)
// Original: hkpPrismaticConstraintData::getType
// ----------------------------------------------------------------------------
int hkpPrismaticConstraintData::getType()
{
  return 6;
}

// ----------------------------------------------------------------------------
// Function: hkpPrismaticConstraintData::getConstraintInfo  (binary VA: 0x1727cc0)
// Original: hkpPrismaticConstraintData::getConstraintInfo
// ----------------------------------------------------------------------------
uint32_t * hkpPrismaticConstraintData::getConstraintInfo(int a1, uint32_t *a2)
{
  return hkpConstraintData::getConstraintInfoUtil(a1 + 16, 240, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPrismaticConstraintData::isValid  (binary VA: 0x1727d00)
// Original: hkpPrismaticConstraintData::isValid
// ----------------------------------------------------------------------------
hkpPrismaticConstraintData::Self * hkpPrismaticConstraintData::isValid(hkpPrismaticConstraintData::Self *self, float *a2)
{
  if ( hkRotationf::isOrthonormal((hkRotationf::Self *)(a2 + 8), 0.00001f)
    && hkRotationf::isOrthonormal((hkRotationf::Self *)(a2 + 24), 0.00001f) )
  {
    *(uint8_t *)self = a2[62] >= a2[61];
    return self;
  }
  else
  {
    *(uint8_t *)self = 0;
    return self;
  }
}

// ----------------------------------------------------------------------------
// Function: hkpPrismaticConstraintData::Destroy  (binary VA: 0x1727d80)
// Original: hkpPrismaticConstraintData::~hkpPrismaticConstraintData
// ----------------------------------------------------------------------------
void hkpPrismaticConstraintData::Destroy(hkpPrismaticConstraintData::Self *self)
{
  int v1;
  int v2;
  int32_t v3; // kr00_4
  int32_t v4;
  int32_t v5; // ett

  v1 = *((uint32_t *)self + 43);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209DC08);
  if ( v1 != 0 && *(uint16_t *)(v1 + 6) != 0 )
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
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpPrismaticConstraintData::Destroy_ea1727e00  (binary VA: 0x1727e00)
// Original: hkpPrismaticConstraintData::~hkpPrismaticConstraintData
// ----------------------------------------------------------------------------
void hkpPrismaticConstraintData::Destroy_ea1727e00(hkpPrismaticConstraintData::Self *self)
{
  int v1;
  int v2;

  hkpPrismaticConstraintData::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 256;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpPrismaticConstraintData::Construct  (binary VA: 0x1727e60)
// Original: hkpPrismaticConstraintData::hkpPrismaticConstraintData
// ----------------------------------------------------------------------------
void hkpPrismaticConstraintData::Construct(hkpPrismaticConstraintData::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209DC08);
  *((uint32_t *)self + 1) = -65535;
  *((uint32_t *)self + 2) = 0;
  *((uint16_t *)self + 8) = 2;
  *((uint16_t *)self + 80) = 11;
  *((uint16_t *)self + 88) = 10;
  *((uint8_t *)self + 178) = 1;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 10) = 0;
  *((uint32_t *)self + 8) = 1065353216;
  *((uint32_t *)self + 11) = 0;
  *((uint32_t *)self + 12) = 0;
  *((uint16_t *)self + 96) = 13;
  *((uint16_t *)self + 104) = 7;
  *((uint16_t *)self + 112) = 7;
  *((uint16_t *)self + 120) = 9;
  *((uint32_t *)self + 24) = 1065353216;
  *((uint32_t *)self + 25) = 0;
  *((uint32_t *)self + 26) = 0;
  *((uint32_t *)self + 27) = 0;
  *((uint32_t *)self + 28) = 0;
  *((uint32_t *)self + 29) = 1065353216;
  *((uint32_t *)self + 13) = 1065353216;
  *((uint32_t *)self + 14) = 0;
  *((uint32_t *)self + 15) = 0;
  *((uint32_t *)self + 30) = 0;
  *((uint32_t *)self + 16) = 0;
  *((uint32_t *)self + 17) = 0;
  *((uint32_t *)self + 18) = 1065353216;
  *((uint32_t *)self + 20) = 0;
  *((uint32_t *)self + 19) = 0;
  *((uint32_t *)self + 21) = 0;
  *((uint32_t *)self + 22) = 0;
  *((uint32_t *)self + 23) = 0;
  *((uint32_t *)self + 31) = 0;
  *((uint32_t *)self + 32) = 0;
  *((uint32_t *)self + 33) = 0;
  *((uint32_t *)self + 34) = 1065353216;
  *((uint32_t *)self + 35) = 0;
  *((uint32_t *)self + 36) = 0;
  *((uint32_t *)self + 61) = -8388626;
  *((uint32_t *)self + 37) = 0;
  *((uint32_t *)self + 62) = 2139095022;
  *((uint32_t *)self + 38) = 0;
  *((uint8_t *)self + 242) = 0;
  *((uint32_t *)self + 39) = 0;
  *((uint8_t *)self + 179) = 0;
  *((uint32_t *)self + 45) = 0;
  *((uint8_t *)self + 163) = 0;
  *((uint8_t *)self + 162) = 0;
  *((uint64_t *)self + 21) = 0;
  *((uint16_t *)self + 82) = 80;
  *((uint16_t *)self + 83) = 84;
  *((uint8_t *)self + 194) = 0;
  *((uint8_t *)self + 195) = 3;
  *((uint8_t *)self + 210) = 1;
  *((uint8_t *)self + 226) = 2;
}

// ----------------------------------------------------------------------------
// Function: hkpPrismaticConstraintData::Atoms::Construct  (binary VA: 0x1728070)
// Original: hkpPrismaticConstraintData::Atoms::Atoms
// ----------------------------------------------------------------------------
int hkpPrismaticConstraintData::Atoms::Construct(int a1, int a2)
{
  int result;

  result = a1;
  *(uint16_t *)(a1 + 148) = -1;
  *(uint16_t *)(a1 + 150) = -1;
  if ( a2 != 0 )
  {
    *(uint16_t *)(a1 + 148) = 80;
    *(uint16_t *)(a1 + 150) = 84;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPrismaticConstraintData::setInWorldSpace  (binary VA: 0x17280b0)
// Original: hkpPrismaticConstraintData::setInWorldSpace
// ----------------------------------------------------------------------------
const hkTransformf::Self * hkpPrismaticConstraintData::setInWorldSpace(hkpPrismaticConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5)
{
  return (const hkTransformf::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17280b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpPrismaticConstraintData::setInBodySpace  (binary VA: 0x1728800)
// Original: hkpPrismaticConstraintData::setInBodySpace
// ----------------------------------------------------------------------------
hkpPrismaticConstraintData::Self * hkpPrismaticConstraintData::setInBodySpace(hkpPrismaticConstraintData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5, const hkVector4f::Self *a6, const hkVector4f::Self *a7)
{
  hkpPrismaticConstraintData::Self *result;
  __m128i v8;
  float v9; // xmm5_4
  float v10; // xmm2_4
  __m128i v11;
  int v12;
  float v13; // xmm3_4
  float v14; // xmm1_4
  float v15; // xmm0_4
  float v16; // xmm4_4
  float v17; // xmm5_4
  float v18; // xmm2_4
  float v19; // xmm0_4
  __m128i v20;
  float v21; // xmm4_4
  float v22; // xmm3_4
  __m128i v23;
  float v24; // xmm1_4
  float v25; // xmm6_4
  int v26;
  float v27; // xmm1_4
  float v28; // xmm5_4
  float v29; // xmm4_4
  float v30; // xmm3_4
  float v31; // xmm1_4
  __m128i v32;
  float v33; // xmm5_4
  float v34; // xmm2_4
  __m128i v35;
  int v36;
  float v37; // xmm3_4
  float v38; // xmm1_4
  float v39; // xmm0_4
  float v40; // xmm4_4
  float v41; // xmm5_4
  float v42; // xmm2_4
  float v43; // xmm0_4
  __m128i v44;
  float v45; // xmm4_4
  float v46; // xmm3_4
  __m128i v47;
  float v48; // xmm1_4
  float v49; // xmm6_4
  int v50;
  float v51; // xmm1_4
  float v52; // xmm5_4
  float v53; // xmm4_4
  float v54; // xmm3_4
  float v55; // xmm1_4
  float v56;
  float v57;
  float v58;
  float v59;

  result = self;
  *((uint32_t *)self + 20) = *(uint32_t *)a2;
  *((uint32_t *)self + 21) = *((uint32_t *)a2 + 1);
  *((uint32_t *)self + 22) = *((uint32_t *)a2 + 2);
  *((uint32_t *)self + 23) = *((uint32_t *)a2 + 3);
  *((uint32_t *)self + 36) = *(uint32_t *)a3;
  *((uint32_t *)self + 37) = *((uint32_t *)a3 + 1);
  *((uint32_t *)self + 38) = *((uint32_t *)a3 + 2);
  *((uint32_t *)self + 39) = *((uint32_t *)a3 + 3);
  *((uint32_t *)self + 8) = *(uint32_t *)a4;
  *((uint32_t *)self + 9) = *((uint32_t *)a4 + 1);
  *((uint32_t *)self + 10) = *((uint32_t *)a4 + 2);
  *((uint32_t *)self + 11) = *((uint32_t *)a4 + 3);
g4_m128_raw(v8) = *((unsigned int *)self + 8);
  v9 = *((float *)self + 9);
  v11 = v8;
  v10 = *((float *)self + 10);
  *(float *)g4_m128_ptr<int32_t>(v11) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v8) * *(float *)g4_m128_ptr<int32_t>(v8)) + (float)(v9 * v9))
                          + (float)(v10 * v10);
  if ( *(float *)g4_m128_ptr<int32_t>(v11) <= 0.0 )
  {
    v15 = 0.0;
  }
  else
  {
    v12 = ((_mm_cvtsi128_si32(v11) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v11) >> 1));
    v13 = (float)(*(float *)&v12 * 1.5)
        - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v11)) * *(float *)&v12)
                * (float)(*(float *)&v12 * *(float *)&v12));
    v14 = (float)(v13 * 1.5) - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v11)) * v13) * (float)(v13 * v13));
    v15 = (float)(1.5 * v14) - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v11)) * v14) * (float)(v14 * v14));
  }
  v16 = *(float *)g4_m128_ptr<int32_t>(v8) * v15;
  v17 = v9 * v15;
  v18 = v10 * v15;
  v19 = v15 * *((float *)self + 11);
  *((float *)self + 8) = v16;
  *((float *)self + 9) = v17;
  *((float *)self + 10) = v18;
  *((float *)self + 11) = v19;
  v56 = v16;
  *((uint32_t *)self + 12) = *(uint32_t *)a6;
  v58 = v17;
g4_m128_raw(v20) = *((unsigned int *)self + 12);
  *((uint32_t *)self + 13) = *((uint32_t *)a6 + 1);
  v21 = *((float *)self + 13);
  v23 = v20;
  *((uint32_t *)self + 14) = *((uint32_t *)a6 + 2);
  v22 = *((float *)self + 14);
  *((uint32_t *)self + 15) = *((uint32_t *)a6 + 3);
  *(float *)g4_m128_ptr<int32_t>(v23) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v20) * *(float *)g4_m128_ptr<int32_t>(v20)) + (float)(v21 * v21))
                          + (float)(v22 * v22);
  v24 = 0.0;
  if ( *(float *)g4_m128_ptr<int32_t>(v23) > 0.0 )
  {
    v25 = 0.5 * *(float *)g4_m128_ptr<int32_t>(v23);
    v26 = ((_mm_cvtsi128_si32(v23) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v23) >> 1));
    v27 = (float)(1.5 * *(float *)&v26)
        - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v23)) * *(float *)&v26)
                * (float)(*(float *)&v26 * *(float *)&v26));
    v24 = (float)(1.5 * (float)((float)(1.5 * v27) - (float)((float)(v25 * v27) * (float)(v27 * v27))))
        - (float)((float)(v25 * (float)((float)(1.5 * v27) - (float)((float)(v25 * v27) * (float)(v27 * v27))))
                * (float)((float)((float)(1.5 * v27) - (float)((float)(v25 * v27) * (float)(v27 * v27)))
                        * (float)((float)(1.5 * v27) - (float)((float)(v25 * v27) * (float)(v27 * v27)))));
  }
  v28 = *(float *)g4_m128_ptr<int32_t>(v20) * v24;
  v29 = v21 * v24;
  v30 = v22 * v24;
  *((uint32_t *)self + 19) = 0;
  v31 = v24 * *((float *)self + 15);
  *((float *)self + 12) = v28;
  *((float *)self + 15) = v31;
  *((float *)self + 13) = v29;
  *((float *)self + 14) = v30;
  *((float *)self + 16) = (float)(v58 * v30) - (float)(v18 * v29);
  *((float *)self + 17) = (float)(v18 * v28) - (float)(v30 * v56);
  *((float *)self + 18) = (float)(v29 * v56) - (float)(v28 * v58);
  *((uint32_t *)self + 24) = *(uint32_t *)a5;
g4_m128_raw(v32) = *((unsigned int *)self + 24);
  *((uint32_t *)self + 25) = *((uint32_t *)a5 + 1);
  v33 = *((float *)self + 25);
  v35 = v32;
  *((uint32_t *)self + 26) = *((uint32_t *)a5 + 2);
  v34 = *((float *)self + 26);
  *((uint32_t *)self + 27) = *((uint32_t *)a5 + 3);
  *(float *)g4_m128_ptr<int32_t>(v35) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v32) * *(float *)g4_m128_ptr<int32_t>(v32)) + (float)(v33 * v33))
                          + (float)(v34 * v34);
  if ( *(float *)g4_m128_ptr<int32_t>(v35) <= 0.0 )
  {
    v39 = 0.0;
  }
  else
  {
    v36 = ((_mm_cvtsi128_si32(v35) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v35) >> 1));
    v37 = (float)(*(float *)&v36 * 1.5)
        - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v35)) * *(float *)&v36)
                * (float)(*(float *)&v36 * *(float *)&v36));
    v38 = (float)(v37 * 1.5) - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v35)) * v37) * (float)(v37 * v37));
    v39 = (float)(1.5 * v38) - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v35)) * v38) * (float)(v38 * v38));
  }
  v40 = *(float *)g4_m128_ptr<int32_t>(v32) * v39;
  v41 = v33 * v39;
  v42 = v34 * v39;
  v43 = v39 * *((float *)self + 27);
  *((float *)self + 24) = v40;
  *((float *)self + 25) = v41;
  *((float *)self + 26) = v42;
  *((float *)self + 27) = v43;
  v57 = v40;
  *((uint32_t *)self + 28) = *(uint32_t *)a7;
  v59 = v41;
g4_m128_raw(v44) = *((unsigned int *)self + 28);
  *((uint32_t *)self + 29) = *((uint32_t *)a7 + 1);
  v45 = *((float *)self + 29);
  v47 = v44;
  *((uint32_t *)self + 30) = *((uint32_t *)a7 + 2);
  v46 = *((float *)self + 30);
  *((uint32_t *)self + 31) = *((uint32_t *)a7 + 3);
  *(float *)g4_m128_ptr<int32_t>(v47) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v44) * *(float *)g4_m128_ptr<int32_t>(v44)) + (float)(v45 * v45))
                          + (float)(v46 * v46);
  v48 = 0.0;
  if ( *(float *)g4_m128_ptr<int32_t>(v47) > 0.0 )
  {
    v49 = 0.5 * *(float *)g4_m128_ptr<int32_t>(v47);
    v50 = ((_mm_cvtsi128_si32(v47) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v47) >> 1));
    v51 = (float)(1.5 * *(float *)&v50)
        - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v47)) * *(float *)&v50)
                * (float)(*(float *)&v50 * *(float *)&v50));
    v48 = (float)(1.5 * (float)((float)(1.5 * v51) - (float)((float)(v49 * v51) * (float)(v51 * v51))))
        - (float)((float)(v49 * (float)((float)(1.5 * v51) - (float)((float)(v49 * v51) * (float)(v51 * v51))))
                * (float)((float)((float)(1.5 * v51) - (float)((float)(v49 * v51) * (float)(v51 * v51)))
                        * (float)((float)(1.5 * v51) - (float)((float)(v49 * v51) * (float)(v51 * v51)))));
  }
  v52 = *(float *)g4_m128_ptr<int32_t>(v44) * v48;
  *((uint32_t *)self + 35) = 0;
  v53 = v45 * v48;
  v54 = v46 * v48;
  v55 = v48 * *((float *)self + 31);
  *((float *)self + 28) = v52;
  *((float *)self + 31) = v55;
  *((float *)self + 29) = v53;
  *((float *)self + 30) = v54;
  *((float *)self + 32) = (float)(v59 * v54) - (float)(v42 * v53);
  *((float *)self + 33) = (float)(v42 * v52) - (float)(v54 * v57);
  *((float *)self + 34) = (float)(v53 * v57) - (float)(v52 * v59);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPrismaticConstraintData::setMotor  (binary VA: 0x1728d20)
// Original: hkpPrismaticConstraintData::setMotor
// ----------------------------------------------------------------------------
int hkpPrismaticConstraintData::setMotor(hkpPrismaticConstraintData::Self *self, hkpConstraintMotor::Self *a2)
{
  hkpConstraintMotor::Self *v2;
  int v3;
  int32_t v4; // kr00_4
  int result;
  int v6;
  int v7;
  int32_t v8; // kr04_4
  int32_t v9;
  int32_t v10; // ett

  v2 = a2;
  if ( a2 != nullptr && *((uint16_t *)a2 + 3) != 0 )
  {
    do
    {
      v4 = *((uint32_t *)a2 + 1);
      HIWORD(v3) = HIWORD(v4);
      LOWORD(v3) = 0;
      result = __sync_val_compare_and_swap((volatile int32_t *)a2 + 1, v4, v3 | (uint16_t)(v4 + 1));
    }
    while ( v4 != result );
  }
  v6 = *((uint32_t *)self + 43);
  if ( v6 == 0 || *(uint16_t *)(v6 + 6) == 0 )
    goto LABEL_8;
  do
  {
    v8 = *(uint32_t *)(v6 + 4);
    HIWORD(v7) = HIWORD(v8);
    LOWORD(v7) = 0;
    v9 = v7 | (uint16_t)(v8 - 1);
    v10 = v8;
    result = __sync_val_compare_and_swap((volatile int32_t *)(v6 + 4), v10, v9);
  }
  while ( v10 != result );
  v2 = a2;
  if ( (uint16_t)v9 == 0 )
  {
    result = G4_VCALL<int>(v6, 16);
    *((uint32_t *)self + 43) = (uint32_t)(uintptr_t)(a2);
  }
  else
  {
LABEL_8:
    *((uint32_t *)self + 43) = (uint32_t)(uintptr_t)(v2);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPrismaticConstraintData::setMotorEnabled  (binary VA: 0x1728dc0)
// Original: hkpPrismaticConstraintData::setMotorEnabled
// ----------------------------------------------------------------------------
uint32_t * hkpPrismaticConstraintData::setMotorEnabled(int a1, uint32_t *a2, char a3)
{
  uint32_t *result;

  result = a2;
  *(uint8_t *)(a1 + 178) = a3 == 0;
  *(uint8_t *)(a1 + 162) = a3;
  if ( a2 != nullptr )
  {
    *a2 = 0;
    a2[1] = 0;
    a2[2] = 0;
    a2[3] = 0;
    a2[4] = 0;
    a2[5] = 0;
    a2[6] = 0;
    a2[7] = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPrismaticDrawer::drawConstraint  (binary VA: 0x1af50c0)
// Original: hkpPrismaticDrawer::drawConstraint
// ----------------------------------------------------------------------------
int hkpPrismaticDrawer::drawConstraint(hkpPrismaticDrawer::Self *self, const hkpPrismaticConstraintData::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, hkDebugDisplayHandler::Self *a5, int a6, int a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1af50c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7);
}


