#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpWelding.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_1842e10(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1842e10(void);

// ----------------------------------------------------------------------------
// Function: hkpWeldingUtility::staticClass  (binary VA: 0x1698ee0)
// Original: hkpWeldingUtility::staticClass
// ----------------------------------------------------------------------------
void * hkpWeldingUtility::staticClass()
{
  return &hkpWeldingUtilityClass;
}

// ----------------------------------------------------------------------------
// Function: hkpWeldingViewer::getProcessTag  (binary VA: 0x1842c10)
// Original: hkpWeldingViewer::getProcessTag
// ----------------------------------------------------------------------------
int hkpWeldingViewer::getProcessTag()
{
  return hkpWeldingViewer::m_tag;
}

// ----------------------------------------------------------------------------
// Function: hkpWeldingViewer::worldAddedCallback  (binary VA: 0x1842c40)
// Original: hkpWeldingViewer::worldAddedCallback
// ----------------------------------------------------------------------------
int hkpWeldingViewer::worldAddedCallback(hkpWeldingViewer::Self *self, hkpWorld::Self *a2)
{
  return hkpWorld::addWorldPostSimulationListener(a2, (hkpWeldingViewer::Self *)((char *)self + 40));
}

// ----------------------------------------------------------------------------
// Function: hkpWeldingViewer::worldRemovedCallback  (binary VA: 0x1842c80)
// Original: hkpWeldingViewer::worldRemovedCallback
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpWeldingViewer::worldRemovedCallback(hkpWeldingViewer::Self *self, hkpWorld::Self *a2)
{
  return hkpWorld::removeWorldPostSimulationListener(a2, (hkpWeldingViewer::Self *)((char *)self + 40));
}

// ----------------------------------------------------------------------------
// Function: hkpWeldingViewer::Destroy  (binary VA: 0x1842cc0)
// Original: hkpWeldingViewer::~hkpWeldingViewer
// ----------------------------------------------------------------------------
void hkpWeldingViewer::Destroy(hkpWeldingViewer::Self *self)
{
  int v1;
  int v2;
  hkpWorld::Self *v3;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A3848);
  *((uint32_t *)self + 2) = ((uint32_t)(uintptr_t)&off_20A3880);
  *((uint32_t *)self + 8) = ((uint32_t)(uintptr_t)&off_20A38AC);
  *((uint32_t *)self + 10) = ((uint32_t)(uintptr_t)&off_20A38C4);
  v1 = *((uint32_t *)self + 9);
  if ( v1 != 0 && *(int *)(v1 + 112) > 0 )
  {
    v2 = 0;
    do
    {
      v3 = *(hkpWorld::Self **)(*(uint32_t *)(v1 + 108) + 4 * v2++);
      hkpWorld::removeWorldPostSimulationListener(v3, (hkpWeldingViewer::Self *)((char *)self + 40));
      v1 = *((uint32_t *)self + 9);
    }
    while ( v2 < (int32_t)*(uint32_t *)(v1 + 112) );
  }
  *((uint32_t *)self + 10) = ((uint32_t)(uintptr_t)&off_209E868);
  hkpWorldViewerBase::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: hkpWeldingViewer::Destroy_ea1842d80  (binary VA: 0x1842d80)
// Original: hkpWeldingViewer::~hkpWeldingViewer
// ----------------------------------------------------------------------------
void hkpWeldingViewer::Destroy_ea1842d80(hkpWeldingViewer::Self *self)
{
  int v1;
  int v2;

  hkpWeldingViewer::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 44;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpWeldingViewer::postSimulationCallback  (binary VA: 0x1842e10)
// Original: hkpWeldingViewer::postSimulationCallback
// ----------------------------------------------------------------------------
int hkpWeldingViewer::postSimulationCallback(hkpWeldingViewer::Self *self, hkpWorld::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1842e10)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWeldingViewer::registerViewer  (binary VA: 0x1843d10)
// Original: hkpWeldingViewer::registerViewer
// ----------------------------------------------------------------------------
int hkpWeldingViewer::registerViewer()
{
  int result;

  result = hkProcessFactory::registerProcess(
             hkSingleton<hkProcessFactory::Self>::s_instance,
             "Welding",
             hkpWeldingViewer::create);
  hkpWeldingViewer::m_tag = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWeldingViewer::Construct  (binary VA: 0x1843d60)
// Original: hkpWeldingViewer::hkpWeldingViewer
// ----------------------------------------------------------------------------
int hkpWeldingViewer::Construct(uint32_t *a1, int a2)
{
  int result;
  int v3;
  hkpWorld::Self *v4;

  hkpWorldViewerBase::Construct(a1, a2);
  *a1 = ((uint32_t)(uintptr_t)&off_20A3848);
  a1[2] = ((uint32_t)(uintptr_t)&off_20A3880);
  a1[10] = ((uint32_t)(uintptr_t)&off_20A38C4);
  result = a1[9];
  a1[8] = ((uint32_t)(uintptr_t)&off_20A38AC);
  if ( result != 0 && *(int *)(result + 112) > 0 )
  {
    v3 = 0;
    do
    {
      v4 = *(hkpWorld::Self **)(*(uint32_t *)(result + 108) + 4 * v3++);
      hkpWorld::addWorldPostSimulationListener(v4, (hkpWorldPostSimulationListener::Self *)(a1 + 10));
      result = a1[9];
    }
    while ( v3 < (int32_t)*(uint32_t *)(result + 112) );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWeldingViewer::create  (binary VA: 0x1843df0)
// Original: hkpWeldingViewer::create
// ----------------------------------------------------------------------------
uint32_t * hkpWeldingViewer::create(int a1)
{
  int address;
  uint32_t *v2;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v2 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                   *(uint32_t *)(*(uint32_t *)address + 44),
                   44);
  hkpWeldingViewer::Construct(v2, a1);
  if ( v2 != nullptr )
    return v2 + 2;
  else
    return nullptr;
}

// ----------------------------------------------------------------------------
// Function: hkpWeldingUtility::initWeldingTable  (binary VA: 0x1ad28d0)
// Original: hkpWeldingUtility::initWeldingTable
// ----------------------------------------------------------------------------
void hkpWeldingUtility::initWeldingTable(hkpWeldingUtility::Self *self, float x)
{
  int v2;
  float *v3;
  float v4; // xmm0_4
  float v5; // xmm0_4
  float v6; // xmm1_4
  float v7; // xmm2_4
  float v8; // xmm5_4
  float v9; // xmm0_4
  float v10; // xmm0_4
  float v11; // xmm1_4
  float v12;
  float v13;
  float v14;
  float v15;
  float v16;
  float v17;
  float v18;
  float v19;
  float v20;
  float v21;

  v2 = 0;
  v3 = (float *)&unk_212542C;
  do
  {
    v4 = (float)((float)v2 * 0.20943952f) - 3.1415927f;
    if ( v4 >= 0.0 )
    {
      v16 = cosf((float)((float)v2 * 0.20943952f) - 3.1415927f);
      *(v3 - 3) = v16;
      v17 = sinf(v4);
      v5 = v4 + *(float *)&self;
      *(v3 - 2) = v17;
      if ( v5 >= 3.1415927f )
      {
        v7 = -1.0;
        v6 = 3.1415927f - x;
        *(v3 - 1) = -1.0;
        if ( (float)(3.1415927f - x) <= v5 )
        {
          if ( v5 < 3.1415927f )
          {
            v20 = cosf(v5);
            v7 = v20;
          }
          goto LABEL_13;
        }
      }
      else
      {
        v18 = cosf(v5);
        v6 = 3.1415927f - x;
        v7 = v18;
        *(v3 - 1) = v18;
        if ( (float)(3.1415927f - x) <= v5 )
        {
LABEL_13:
          *v3 = v7;
          goto LABEL_8;
        }
      }
      v19 = cosf(v6);
      *v3 = v19;
LABEL_8:
      v3[1] = -1.0;
      v3[2] = 0.0;
      goto LABEL_9;
    }
    *(v3 - 3) = 1.0;
    *(v3 - 2) = 0.0;
    v8 = 3.1415927f - fabs(v4);
    v9 = v8 - *(float *)&self;
    if ( (float)(v8 - *(float *)&self) <= x )
    {
      if ( v9 <= 0.0 )
      {
        v11 = 1.0;
      }
      else
      {
        v9 = v8 - *(float *)&self;
        v15 = cosf(v8 - *(float *)&self);
        v11 = v15;
      }
      *(v3 - 1) = v11;
      if ( v9 <= 0.0 )
      {
LABEL_21:
        v10 = 1.0;
        goto LABEL_17;
      }
    }
    else
    {
      v9 = v8 - *(float *)&self;
      v12 = cosf(x);
      *(v3 - 1) = v12;
      if ( (float)(v8 - *(float *)&self) <= 0.0 )
        goto LABEL_21;
    }
    v13 = cosf(v9);
    v10 = v13;
LABEL_17:
    *v3 = v10;
    v14 = cosf(v8);
    v3[1] = v14;
    v21 = sinf(v8);
    v3[2] = v21;
LABEL_9:
    ++v2;
    v3 += 6;
  }
  while ( v2 != 31 );
}

// ----------------------------------------------------------------------------
// Function: hkpWeldingUtility::calcEdgeAngleBitcode  (binary VA: 0x1ad2b60)
// Original: hkpWeldingUtility::calcEdgeAngleBitcode
// ----------------------------------------------------------------------------
int hkpWeldingUtility::calcEdgeAngleBitcode(hkpWeldingUtility::Self *self)
{
  int result;
  float v2; // xmm0_4

  result = 0;
  while ( 1 )
  {
    v2 = (float)((float)result * 0.20943952f) - 3.1415927f;
    if ( v2 >= *(float *)&self )
      break;
    if ( ++result == 31 )
      return result;
  }
  if ( *(float *)&self > 0.0 && v2 != *(float *)&self )
    --result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWeldingUtility::calcScaledWeldingInfo  (binary VA: 0x1ad2bd0)
// Original: hkpWeldingUtility::calcScaledWeldingInfo
// ----------------------------------------------------------------------------
int hkpWeldingUtility::calcScaledWeldingInfo(float *a1, uint16_t a2, int a3, float *a4)
{
  float v4; // xmm5_4
  float v5; // xmm3_4
  float v6; // xmm6_4
  __m128i v7;
  float v8; // xmm6_4
  float v9; // xmm3_4
  float v10; // xmm7_4
  float v11; // xmm6_4
  __m128i v12;
  float v13; // xmm6_4
  float v14; // xmm1_4
  float v15; // xmm0_4
  __m128i v16;
  float v17; // xmm5_4
  int v18;
  float v19; // xmm4_4
  float v20; // xmm3_4
  float v21; // xmm3_4
  float v22; // xmm1_4
  float v23; // xmm7_4
  float v24; // xmm5_4
  float v25; // xmm4_4
  float v26; // xmm5_4
  float v27; // xmm3_4
  float v28; // xmm0_4
  float v29; // xmm2_4
  float v30; // xmm6_4
  float v31; // xmm7_4
  float v32; // xmm1_4
  float v33; // xmm0_4
  float v34; // xmm2_4
  float v35; // xmm4_4
  float v36; // xmm0_4
  float v37; // xmm1_4
  char *v38;
  float v39; // xmm5_4
  char *v40;
  float v41; // xmm3_4
  char *v42;
  __m128i v43;
  int v44;
  float v45; // xmm7_4
  int v46; // xmm1_4
  float v47; // xmm1_4
  float v48; // xmm5_4
  __m128i v49;
  int v50;
  float v51; // xmm5_4
  int v52; // xmm1_4
  float v53; // xmm3_4
  __m128i v54;
  int v55;
  int v56;
  float v57; // xmm1_4
  __m128i v58;
  float v59; // xmm0_4
  float v60; // xmm4_4
  float v61; // xmm1_4
  float v62; // xmm3_4
  float v63; // xmm1_4
  float v64; // xmm6_4
  __m128i v65;
  float v66; // xmm5_4
  int v67;
  float v68; // xmm4_4
  float v69; // xmm5_4
  float v70; // xmm4_4
  float v71; // xmm3_4
  float v72; // xmm2_4
  float v73; // xmm0_4
  float v74; // xmm1_4
  float v75; // xmm6_4
  float v76; // xmm7_4
  float v77; // xmm1_4
  float v78; // xmm4_4
  float v79; // xmm5_4
  float v80; // xmm1_4
  float v81; // xmm2_4
  float v82; // xmm3_4
  float v83; // xmm5_4
  float v84; // xmm4_4
  float v85; // xmm2_4
  float v86; // xmm5_4
  float v87; // xmm3_4
  float v88; // xmm6_4
  float v89; // xmm0_4
  float v90; // xmm1_4
  float v91; // xmm7_4
  float v92; // xmm5_4
  float v93; // xmm4_4
  float v94; // xmm0_4
  float v95; // xmm1_4
  float v96; // xmm3_4
  float v97; // xmm2_4
  float v98; // xmm1_4
  float v99; // xmm0_4
  float v100; // xmm4_4
  float v101; // xmm6_4
  float v102; // xmm1_4
  float v103; // xmm0_4
  hkpWeldingUtility::Self *v104;
  hkpWeldingUtility::Self *v105;
  int v106;
  int v107;
  float v109;
  float v110;
  float y;
  float v112;
  float v113;
  float v114;
  float v115;
  float v116;
  float v117;
  float x;
  float v119;
  float v120;
  float v121;
  float v122;
  float v123;
  float v124;
  float v125;
  float v126;
  float v127;
  float v128;
  float v129;
  float v130;
  float v131;
  float v132;
  float v133;
  float v134;
  float v135;
  float v136;
  float v137;
  float v138;
  float v139;
  float v140;
  float v141;
  float v142;
  float v143;
  float v144;
  float v145;
  float v146;
  float v147;
  float v148;
  float v149;
  float v150;
  float v151;
  float v152;
  float v153;
  float v154;
  float v155;
  float v156;
  float v157;
  float v158;
  float v159;
  float v160;
  float v161;
  float v162;
  float v163;
  float v164;
  float v165;
  float v166;
  float v167;
  float v168;
  float v169;
  float v170;
  float v171;
  float v172;
  float v173;
  float v174;
  float v175;
  float v176;
  float v177;
  float v178;
  float v179;
  float v180;
  float v181;
  float v182;
  float v183;
  float v184;
  float v185;
  float v186;
  float v187;
  float v188;
  float v189;
  float v190;
  float v191;
  float v192;
  float v193;
  float v194;
  float v195;
  float v196;

  v125 = a1[1];
  v139 = a1[9];
  v4 = a1[6];
  v5 = a1[8];
  v144 = a1[10];
  v6 = a1[5];
g4_m128_raw(v7) = LODWORD(v6);
  *(float *)g4_m128_ptr<int32_t>(v7) = v6 - v125;
  v165 = v4 - a1[2];
  v134 = v5 - a1[4];
  v155 = a1[4] - *a1;
  v168 = v139 - v6;
  v8 = v139 - v6;
  v160 = *(float *)g4_m128_ptr<int32_t>(v7);
  v115 = v144 - v4;
  v119 = *a1 - v5;
  v172 = *a4 * v155;
  v126 = v125 - v139;
  v9 = *(float *)g4_m128_ptr<int32_t>(v7);
  v174 = a4[1] * *(float *)g4_m128_ptr<int32_t>(v7);
  v129 = a1[2] - v144;
  v176 = a4[2] * v165;
  v140 = v119 * *a4;
  v179 = *a4 * v134;
  v10 = v8;
  v149 = v8 * a4[1];
  v11 = a4[2] * (float)(v144 - v4);
  v145 = v126 * a4[1];
  v12 = v7;
  v181 = v11;
  v147 = v129 * a4[2];
  *(float *)g4_m128_ptr<int32_t>(v12) = (float)(*(float *)g4_m128_ptr<int32_t>(v7) * v115) - (float)(v165 * v10);
  v13 = 0.0;
  v14 = (float)(v165 * v134) - (float)(v155 * v115);
  v15 = (float)(v155 * v10) - (float)(v9 * v134);
  v16 = v12;
  *(float *)g4_m128_ptr<int32_t>(v16) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v12) * *(float *)g4_m128_ptr<int32_t>(v12)) + (float)(v14 * v14))
                          + (float)(v15 * v15);
  if ( *(float *)g4_m128_ptr<int32_t>(v16) > 0.0 )
  {
    v17 = 0.5 * *(float *)g4_m128_ptr<int32_t>(v16);
    v18 = ((_mm_cvtsi128_si32(v16) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v16) >> 1));
    v19 = (float)(*(float *)&v18 * 1.5)
        - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v16)) * *(float *)&v18)
                * (float)(*(float *)&v18 * *(float *)&v18));
    v20 = (float)(v19 * 1.5) - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v16)) * v19) * (float)(v19 * v19));
    v13 = (float)(1.5 * v20) - (float)((float)(v17 * v20) * (float)(v20 * v20));
  }
  v21 = v14 * v13;
  v109 = v15 * v13;
  v22 = (float)(v160 * (float)(v15 * v13)) - (float)(v165 * (float)(v14 * v13));
  v152 = *(float *)g4_m128_ptr<int32_t>(v12) * v13;
  v23 = (float)(v165 * (float)(*(float *)g4_m128_ptr<int32_t>(v12) * v13)) - (float)(v155 * (float)(v15 * v13));
  v156 = (float)(v155 * v21) - (float)(v160 * (float)(*(float *)g4_m128_ptr<int32_t>(v12) * v13));
  v24 = v115;
  v116 = v21;
  v25 = (float)(v168 * (float)(v15 * v13)) - (float)(v24 * v21);
  v26 = (float)(v24 * (float)(*(float *)g4_m128_ptr<int32_t>(v12) * v13)) - (float)(v134 * (float)(v15 * v13));
  v27 = (float)(v134 * v21) - (float)(v168 * (float)(*(float *)g4_m128_ptr<int32_t>(v12) * v13));
  v135 = (float)(v126 * (float)(v15 * v13)) - (float)(v129 * v116);
  v130 = (float)(v129 * (float)(*(float *)g4_m128_ptr<int32_t>(v12) * v13)) - (float)(v119 * (float)(v15 * v13));
  v127 = (float)(v119 * v116) - (float)(v126 * (float)(*(float *)g4_m128_ptr<int32_t>(v12) * v13));
  v28 = (float)((float)(v22 * v22) + (float)(v23 * v23)) + (float)(v156 * v156);
  v29 = 0.0;
  if ( v28 > 0.0 )
  {
    v30 = fsqrt(v28);
    if ( __builtin_isnan(v30) )
    {
      v187 = sqrtf((float)((float)(v22 * v22) + (float)(v23 * v23)) + (float)(v156 * v156));
      v30 = v187;
    }
    v29 = 1.0 / v30;
  }
  v183 = v22 * v29;
  v31 = v23 * v29;
  v185 = v156 * v29;
  v32 = (float)((float)(v25 * v25) + (float)(v26 * v26)) + (float)(v27 * v27);
  v33 = 0.0;
  if ( v32 > 0.0 )
  {
    v34 = fsqrt(v32);
    if ( __builtin_isnan(v34) )
    {
      v124 = sqrtf((float)((float)(v25 * v25) + (float)(v26 * v26)) + (float)(v27 * v27));
      v34 = v124;
    }
    v33 = 1.0 / v34;
  }
  v191 = v26 * v33;
  v189 = v25 * v33;
  v193 = v27 * v33;
  v35 = 0.0;
  v36 = (float)((float)(v135 * v135) + (float)(v130 * v130)) + (float)(v127 * v127);
  if ( v36 > 0.0 )
  {
    v37 = fsqrt(v36);
    if ( __builtin_isnan(v37) )
    {
      v123 = sqrtf(v36);
      v37 = v123;
    }
    v35 = 1.0 / v37;
  }
  v38 = (char *)&hkpWeldingUtility::m_sinCosTable + 24 * (a2 & 0x1F);
  v39 = *(float *)&v38[4 * a3 + 4];
  v157 = *(float *)&v38[4 * a3];
  v40 = (char *)&hkpWeldingUtility::m_sinCosTable + 24 * (((int)a2 >> 5) & 0x1F);
  v41 = *(float *)&v40[4 * a3 + 4];
  v161 = *(float *)&v40[4 * a3];
  v42 = (char *)&hkpWeldingUtility::m_sinCosTable + 24 * (((int)a2 >> 10) & 0x1F);
  v166 = *(float *)&v42[4 * a3];
  v169 = *(float *)&v42[4 * a3 + 4];
  v184 = (float)(v157 * (float)(v152 + 0.0)) + (float)(v183 * v39);
  v195 = (float)(v31 * v39) + (float)(v157 * (float)(v116 + 0.0));
  v186 = (float)(v185 * v39) + (float)(v157 * (float)(v109 + 0.0));
  v190 = (float)(v189 * v41) + (float)(v161 * (float)(v152 + 0.0));
  v192 = (float)(v191 * v41) + (float)(v161 * (float)(v116 + 0.0));
  v194 = (float)(v41 * v193) + (float)(v161 * (float)(v109 + 0.0));
  v158 = (float)((float)(v135 * v35) * v169) + (float)((float)(v152 + 0.0) * v166);
g4_m128_raw(v43) = *(unsigned int *)a4;
  v44 = _mm_cvtsi128_si32(v43);
  v45 = (float)((float)(v130 * v35) * v169) + (float)((float)(v116 + 0.0) * v166);
  v167 = (float)((float)(v35 * v127) * v169) + (float)(v166 * (float)(v109 + 0.0));
  v46 = (2130706432 - v44) & ((v44 ^ (v44 + 2139095040)) >> 31);
  v162 = v45;
  v47 = (float)(2.0
              - (float)(*(float *)g4_m128_ptr<int32_t>(v43) * (float)((float)(2.0 - (float)(*a4 * *(float *)&v46)) * *(float *)&v46)))
      * (float)((float)(2.0 - (float)(*a4 * *(float *)&v46)) * *(float *)&v46);
  v48 = 2.0 - (float)(*(float *)g4_m128_ptr<int32_t>(v43) * v47);
g4_m128_raw(v49) = *((unsigned int *)a4 + 1);
  v50 = _mm_cvtsi128_si32(v49);
  v170 = v47 * v48;
  v51 = v47 * v48;
  v52 = (2130706432 - v50) & ((v50 ^ (v50 + 2139095040)) >> 31);
  v53 = (float)(2.0 - (float)(a4[1] * *(float *)&v52)) * *(float *)&v52;
g4_m128_raw(v54) = *((unsigned int *)a4 + 2);
  v55 = _mm_cvtsi128_si32(v54);
  v120 = (float)((float)(2.0 - (float)(*(float *)g4_m128_ptr<int32_t>(v49) * v53)) * v53)
       * (float)(2.0
               - (float)(*(float *)g4_m128_ptr<int32_t>(v49) * (float)((float)(2.0 - (float)(*(float *)g4_m128_ptr<int32_t>(v49) * v53)) * v53)));
  v56 = (2130706432 - v55) & ((v55 ^ (v55 + 2139095040)) >> 31);
  v57 = (float)(2.0
              - (float)(*(float *)g4_m128_ptr<int32_t>(v54)
                      * (float)((float)(2.0 - (float)(a4[2] * *(float *)&v56)) * *(float *)&v56)))
      * (float)((float)(2.0 - (float)(a4[2] * *(float *)&v56)) * *(float *)&v56);
g4_m128_raw(v58) = LODWORD(v152);
  *(float *)g4_m128_ptr<int32_t>(v58) = v152 * v51;
  v59 = 2.0 - (float)(*(float *)g4_m128_ptr<int32_t>(v54) * v57);
  v60 = 0.0;
  v61 = v57 * v59;
  v65 = v58;
  v196 = v61;
  v62 = v61;
  v63 = v116 * v120;
  v64 = v109 * v62;
  *(float *)g4_m128_ptr<int32_t>(v65) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v58) * *(float *)g4_m128_ptr<int32_t>(v58)) + (float)(v63 * v63))
                          + (float)(v64 * v64);
  if ( *(float *)g4_m128_ptr<int32_t>(v65) > 0.0 )
  {
    v66 = 0.5 * *(float *)g4_m128_ptr<int32_t>(v65);
    v67 = ((_mm_cvtsi128_si32(v65) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v65) >> 1));
    v68 = (float)(*(float *)&v67 * 1.5)
        - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v65)) * *(float *)&v67)
                * (float)(*(float *)&v67 * *(float *)&v67));
    v60 = (float)(1.5 * (float)((float)(v68 * 1.5) - (float)((float)(v66 * v68) * (float)(v68 * v68))))
        - (float)((float)(v66 * (float)((float)(v68 * 1.5) - (float)((float)(v66 * v68) * (float)(v68 * v68))))
                * (float)((float)((float)(v68 * 1.5) - (float)((float)(v66 * v68) * (float)(v68 * v68)))
                        * (float)((float)(v68 * 1.5) - (float)((float)(v66 * v68) * (float)(v68 * v68)))));
  }
  v117 = v63 * v60;
  v110 = *(float *)g4_m128_ptr<int32_t>(v58) * v60;
  v128 = v64 * v60;
  v69 = (float)(v174 * (float)(v64 * v60)) - (float)(v176 * (float)(v63 * v60));
  v70 = (float)(v176 * (float)(*(float *)g4_m128_ptr<int32_t>(v58) * v60)) - (float)(v172 * (float)(v64 * v60));
  v153 = (float)(v172 * v117) - (float)(v110 * v174);
  v71 = (float)(v149 * v128) - (float)(v181 * v117);
  v72 = (float)(v110 * v181) - (float)(v179 * v128);
  v150 = (float)(v179 * v117) - (float)(v149 * v110);
  v131 = (float)(v145 * v128) - (float)(v147 * v117);
  v136 = (float)(v147 * v110) - (float)(v140 * v128);
  v73 = (float)(v140 * v117) - (float)(v145 * v110);
  v74 = (float)((float)(v69 * v69) + (float)(v70 * v70)) + (float)(v153 * v153);
  v75 = 0.0;
  if ( v74 > 0.0 )
  {
    v76 = fsqrt(v74);
    if ( __builtin_isnan(v76) )
    {
      v178 = sqrtf((float)((float)(v69 * v69) + (float)(v70 * v70)) + (float)(v153 * v153));
      v76 = v178;
    }
    v75 = 1.0 / v76;
  }
  v148 = v70 * v75;
  v146 = v69 * v75;
  v154 = v75 * v153;
  v77 = (float)((float)(v71 * v71) + (float)(v72 * v72)) + (float)(v150 * v150);
  v78 = 0.0;
  if ( v77 > 0.0 )
  {
    v79 = fsqrt(v77);
    if ( __builtin_isnan(v79) )
    {
      v143 = sqrtf((float)((float)(v71 * v71) + (float)(v72 * v72)) + (float)(v150 * v150));
      v79 = v143;
    }
    v78 = 1.0 / v79;
  }
  v175 = v72 * v78;
  v173 = v71 * v78;
  v151 = v78 * v150;
  v80 = (float)((float)(v131 * v131) + (float)(v136 * v136)) + (float)(v73 * v73);
  v81 = 0.0;
  if ( v80 > 0.0 )
  {
    v82 = fsqrt(v80);
    if ( __builtin_isnan(v82) )
    {
      v142 = sqrtf(v80);
      v82 = v142;
    }
    v81 = 1.0 / v82;
  }
  v177 = v131 * v81;
  v83 = v136 * v81;
  v182 = v73 * v81;
  v84 = v195 * v120;
  v85 = v192 * v120;
  v180 = v83;
  v137 = v194 * v196;
  v86 = v184 * v170;
  v87 = v190 * v170;
  v88 = v158 * v170;
  v121 = v162 * v120;
  v171 = v186 * v196;
  v132 = v167 * v196;
  v89 = (float)((float)(v86 * v86) + (float)(v84 * v84)) + (float)((float)(v186 * v196) * (float)(v186 * v196));
  v90 = 0.0;
  if ( v89 > 0.0 )
  {
    v91 = fsqrt(v89);
    if ( __builtin_isnan(v91) )
    {
      v188 = sqrtf((float)((float)(v86 * v86) + (float)(v84 * v84)) + (float)((float)(v186 * v196) * (float)(v186 * v196)));
      v91 = v188;
    }
    v90 = 1.0 / v91;
  }
  v92 = v86 * v90;
  v141 = v84 * v90;
  v159 = v90 * v171;
  v93 = 0.0;
  v94 = (float)((float)(v87 * v87) + (float)(v85 * v85)) + (float)(v137 * v137);
  if ( v94 > 0.0 )
  {
    v95 = fsqrt(v94);
    if ( __builtin_isnan(v95) )
    {
      v164 = sqrtf(v94);
      v95 = v164;
    }
    v93 = 1.0 / v95;
  }
  v96 = v87 * v93;
  v97 = v85 * v93;
  v98 = (float)((float)(v88 * v88) + (float)(v121 * v121)) + (float)((float)(v167 * v196) * (float)(v167 * v196));
  v99 = 0.0;
  v138 = v93 * v137;
  if ( v98 > 0.0 )
  {
    v100 = fsqrt(v98);
    if ( __builtin_isnan(v100) )
    {
      v163 = sqrtf((float)((float)(v88 * v88) + (float)(v121 * v121)) + (float)(v132 * v132));
      v100 = v163;
    }
    v99 = 1.0 / v100;
  }
  v101 = v88 * v99;
  v102 = v121 * v99;
  v103 = v99 * v132;
  v122 = (float)(v117 * v141) + (float)(v110 * v92);
  v133 = (float)(v117 * v97) + (float)(v110 * v96);
  x = (float)((float)(v110 * v101) + (float)(v117 * v102)) + (float)(v128 * v103);
  y = (float)((float)(v101 * v177) + (float)(v102 * v180)) + (float)(v103 * v182);
  atan2f(y, x);
  v112 = atan2f(y, x);
  v104 = (hkpWeldingUtility::Self *)LODWORD(v112);
  v113 = atan2f((float)((float)(v96 * v173) + (float)(v97 * v175)) + (float)(v151 * v138), (float)(v128 * v138) + v133);
  v105 = (hkpWeldingUtility::Self *)LODWORD(v113);
  v114 = atan2f((float)((float)(v92 * v146) + (float)(v148 * v141)) + (float)(v154 * v159), (float)(v128 * v159) + v122);
  v106 = hkpWeldingUtility::calcEdgeAngleBitcode((hkpWeldingUtility::Self *)LODWORD(v114));
  v107 = hkpWeldingUtility::calcEdgeAngleBitcode(v105);
  return v106 | (32 * v107) | (hkpWeldingUtility::calcEdgeAngleBitcode(v104) << 10);
}


