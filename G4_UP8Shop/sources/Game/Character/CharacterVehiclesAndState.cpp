#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "Core/Utils/G4SecureInt32.h"
#include "Core/Memory/GameAllocator.h"
#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "GlitchColladaLegacyDecls.h"
#include "Game/Rendering/GameColladaFactories.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "Game/Rendering/Wave30SceneAndStreaming.h"
#include "GlitchVideoLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Game/Camera/Camera.h"
#include "Game/Camera/CameraManager.h"
#include "Game/Camera/CameraSubclasses.h"
#include "Game/Camera/CinematicAndSceneCamera.h"
#include "Game/Character/Character.h"
#include "Game/Character/CharacterAnimAndSpawnTasks.h"
#include "Game/Character/CinematicAndFadeManagers.h"
#include "Game/Character/WantedLevelManager.h"
#include "Game/CoreStates/ControlHandlers.h"
#include "Game/CoreStates/CoreSubManagers.h"
#include "Game/CoreStates/DebugTabsAndTweaks.h"
#include "Game/Physics/PhysicsBodyCharacter.h"
#include "Game/Physics/PhysicsVehicleBody.h"
#include "Game/Rendering/SceneUserDataAndGameplayMisc.h"
#include "Game/Vehicle/Vehicle.h"
#include "Game/Character/TU17_CharacterAndAnimation.h"
#include <cstddef>
#include <cstring>
#include <new>

extern "C" void g4r_9c2b10(void);
extern "C" void g4r_9c3a90(void);
extern "C" void g4r_9c55e0(void);
extern "C" void g4r_9c5c00(void);
extern "C" void g4r_9c9460(void);
extern "C" void g4r_9cbfc0(void);
extern "C" void g4r_9cd080(void);
extern "C" void g4r_9cd5f0(void);
extern "C" void g4r_9ce370(void);
extern "C" void g4r_9d40b0(void);
extern "C" void g4r_9da470(void);
extern "C" void g4r_9da760(void);
extern "C" void g4r_9dd280(void);
extern "C" void g4r_9ddf90(void);
extern "C" void g4r_9def80(void);
extern "C" void g4r_9dffc0(void);
extern "C" void g4r_9e1580(void);
extern "C" void g4r_9e62b0(void);
extern "C" void g4r_9e6d90(void);
extern "C" void g4r_9e7900(void);
extern "C" void g4r_9eace0(void);
extern "C" void g4r_9eb410(void);
extern "C" void g4r_9ee090(void);
extern "C" void g4r_9f1f40(void);
extern "C" void g4r_9f4a70(void);
extern "C" void g4r_9f7790(void);
extern "C" void g4r_9f8c90(void);
extern "C" void g4r_9fe180(void);

// ----------------------------------------------------------------------------
// Function: sub_9C2B10  (binary VA: 0x9c2b10)
// Original: sub_9C2B10
// ----------------------------------------------------------------------------
int sub_9C2B10(uint32_t *a1, char a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_9c2b10)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_9C3A90  (binary VA: 0x9c3a90)
// Original: sub_9C3A90
// ----------------------------------------------------------------------------
__m128 * sub_9C3A90(__m128 *a1, int *a2, float a3)
{
  return (__m128 *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_9c3a90)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3));
}

// ----------------------------------------------------------------------------
// Function: sub_9C5560  (binary VA: 0x9c5560)
// Original: sub_9C5560
// ----------------------------------------------------------------------------
int sub_9C5560(int a1, float a2)
{
  int result; // xmm0_4
  int *v3;

  *(float *)&result = a2;
  if ( *(uint8_t *)(a1 + 1947) == 0
    && *(uint8_t *)(a1 + 3201) == 0
    && *(uint8_t *)(a1 + 3202) == 0
    && *(uint8_t *)(a1 + 1916) == 0
    && *(uint32_t *)(a1 + 3804) == 0
    && *(uint32_t *)(a1 + 3224) == 0 )
  {
    v3 = sub_5F5550();
    *(float *)&result = a2;
    if ( !sub_9767E0((int)(uintptr_t)(v3)) )
      *(float *)&result = sub_9C44E0((uint32_t *)a1, a2);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9C55E0  (binary VA: 0x9c55e0)
// Original: sub_9C55E0
// ----------------------------------------------------------------------------
int sub_9C55E0(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_9c55e0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9C5C00  (binary VA: 0x9c5c00)
// Original: sub_9C5C00
// ----------------------------------------------------------------------------
void sub_9C5C00(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_9c5c00)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9C5DF0  (binary VA: 0x9c5df0)
// Original: sub_9C5DF0
// ----------------------------------------------------------------------------
void sub_9C5DF0(__m128i a1, uint32_t *a2)
{
  uint32_t *v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  char v8;
  int v9;
  float *v10;
  float v11; // xmm5_4
  float v12; // xmm6_4
  float v13; // xmm0_4
  int v14;
  int v15;
  bool v16;
  bool v17;
  int v18;
  int v19;
  float v20; // xmm0_4
  float *v21;
  unsigned int v22;
  int *v23;
  int v24;
  float v25; // xmm0_4
  float v26; // xmm1_4
  float v27; // xmm2_4
  float v28; // xmm3_4
  float v29; // xmm6_4
  float *v30;
  int v31;
  int v32;
  float v33; // xmm0_4
  float v34; // xmm1_4
  float v35; // xmm5_4
  int v36;
  float v37; // xmm7_4
  float v38; // xmm6_4
  float v39; // xmm1_4
  float v40; // xmm0_4
  int v41;
  int v42;
  float v43; // xmm0_4
  int v44;
  float *v45;
  float v46; // xmm0_4
  int v47;
  int v48;
  int v49;
  int v50;
  bool v51;
  float v52; // xmm5_4
  float v53; // xmm4_4
  float v54; // xmm3_4
  __m128i v55;
  float *v56;
  float v57; // xmm7_4
  float v58; // xmm6_4
  int v59;
  float *v60;
  float v61; // xmm7_4
  float v62; // xmm6_4
  int v63;
  int v64;
  float *v65;
  float v66; // xmm1_4
  float v67; // xmm3_4
  int v68;
  int v69;
  float v73;
  float v74;
  int v75;
  int v76;
  int v77;
  float v78;
  float v79;
  float v80;
  float v81;
  float v82;
  float v83;
  bool v84;
  float v85;
  float v86;
  float v87;
  float v88;
  float v89;
  float v90;
  unsigned int v91;
  float v92;
  float v93;
  float v94;
  float v95;
  int v96;
  char v97;
  struct alignas(4) {
    float v98;
    float v99;
    float v100;
  } s_v98;
  struct alignas(4) {
    float v101;
    float v102;
    float v103;
  } s_v101;
  struct alignas(4) {
    float v104;
    float v105;
    float v106;
  } s_v104;
  struct alignas(4) {
    float v107;
    float v108;
    float v109;
  } s_v107;
  struct alignas(4) {
    float v110;
    float v111;
    float v112;
  } s_v110;
  struct alignas(4) {
    float v113;
    float v114;
    float v115;
  } s_v113;
  float v116[3];
  struct alignas(4) {
    float v117;
    float v118;
    float v119;
  } s_v117;
  struct alignas(4) {
    float v120;
    float v121;
    float v122;
  } s_v120;
  float v123[3];
  float v124[3];
  float v125[3];
  uint32_t v126[3];
  float v127[3];
  float v128[3];
  uint32_t v129[3];
  struct alignas(4) {
    float v130;
    float v131;
    float v132;
  } s_v130;
  float v133[3];
  float v134[3];
  float v135[3];
  float v136[3];
  float v137[3];
  struct alignas(4) {
    float v138;
    float v139;
    float v140;
  } s_v138;
  float s_v141[6];
  struct alignas(4) {
    float v147;
    float v148;
    float v149;
    float v150;
    float v151;
    float v152;
  } s_v147;

  v2 = a2;
  if ( *((uint8_t *)a2 + 4978) != 0 )
  {
    *((uint8_t *)a2 + 4978) = 0;
    return;
  }
  v3 = a2[1070];
  if ( v3 != 0 && (int32_t)(*(uint32_t *)(v3 + 532) - *(uint32_t *)(v3 + 528)) > 19 )
  {
    if ( (uint8_t)sub_5EC9B0(a2) != 0 )
    {
      v4 = v2[468];
    }
    else
    {
      if ( G4_VCALL<int>(v2, 456) == 0 )
        goto LABEL_7;
      v4 = v2[468];
      if ( (v4 & 0x800) == 0 )
        goto LABEL_7;
    }
    if ( (v4 & 0x800000) != 0 )
    {
      v50 = G4_VCALL<int>(v2, 456);
      v97 = 1;
      v84 = (uint8_t)sub_655470(v50) != 0;
LABEL_8:
      while ( 2 )
      {
        v5 = v2[1075];
        if ( v5 < 0 )
        {
          while ( 1 )
          {
            s_v147.v147 = 0.0;
            s_v147.v148 = 0.0;
            s_v147.v149 = 0.0;
            sub_97EC10(a1, (int)(uintptr_t)(v2), &s_v147.v147);
            if ( v97 != 0 )
              goto LABEL_8;
            if ( *((uint8_t *)v2 + 3196) != 0 )
              goto LABEL_8;
            v6 = v2[1070];
            if ( v6 == 0 || (int32_t)(*(uint32_t *)(v6 + 532) - *(uint32_t *)(v6 + 528)) <= 19 )
              goto LABEL_8;
            if ( G4_VCALL<int>(v2, 456) == 0 )
              break;
            v7 = G4_VCALL<int>(v2, 456);
            if ( (uint8_t)sub_86BE80(v7) == 0 )
            {
              v47 = dword_20D9570;
              v48 = G4_VCALL<int>(v2, 456);
              v49 = *(uint32_t *)(v47 + 184 * sub_86F9D0(v48) + 16);
LABEL_102:
              v2[1081] = v49;
              v2[1080] = v49;
              v2[1079] = v49;
              v2[1082] = 0;
              v2[1083] = 0;
              goto LABEL_8;
            }
            v5 = v2[1075];
            v2[1081] = 1092616192;
            v2[1080] = 1092616192;
            v2[1079] = 1092616192;
            v2[1082] = 0;
            v2[1083] = 0;
            if ( v5 >= 0 )
              goto LABEL_16;
          }
          if ( v2[1074] != 2 || *((uint8_t *)v2 + 3194) != 0 )
          {
            sub_969B60((int)(uintptr_t)(v2), (int)(uintptr_t)(v2));
            continue;
          }
          v49 = *(uint32_t *)(dword_20D9590 + 72 * v2[475] + 20);
          goto LABEL_102;
        }
        break;
      }
LABEL_16:
      if ( (int32_t)(-858993459 * (((int32_t)(*(uint32_t *)(v2[1070] + 532) - *(uint32_t *)(v2[1070] + 528))) >> 2)) <= v5 )
        goto LABEL_40;
      s_v141[0] = 0.0;
      s_v141[1] = 0.0;
      s_v141[2] = 0.0;
      s_v141[3] = 0.0;
      s_v141[4] = 0.0;
      s_v141[5] = 0.0;
      if ( v97 != 0 )
      {
        v63 = G4_VCALL<int>(v2, 456);
        (*(void (**)(float *, int))(*(uint32_t *)v63 + 296))(&s_v98.v98, v63);
        v64 = G4_VCALL<int>(v2, 456);
        (*(void (**)(float *, int))(*(uint32_t *)v64 + 52))(&s_v101.v101, v64);
      }
      else
      {
        if ( v2[42] == 22 || *((uint8_t *)v2 + 3793) == 0 || (int)v2[721] < 0 )
          v8 = *((uint8_t *)v2 + 2406);
        else
          v8 = *((float *)v2 + 1049) < 0.0;
        if ( v8 != 0 )
        {
          (*(void (**)(float *, uint32_t *))(*v2 + 296))(&s_v98.v98, v2);
        }
        else
        {
          (*(void (**)(float *, uint32_t *))(*v2 + 296))(v116, v2);
          s_v98.v98 = -v116[0];
          s_v98.v99 = -v116[1];
          s_v98.v100 = -v116[2];
        }
        (*(void (**)(float *, uint32_t *))(*v2 + 52))(&s_v101.v101, v2);
      }
      v24 = v2[1070];
      s_v104.v104 = 0.0;
      v25 = 0.0;
      s_v104.v105 = 0.0;
      s_v104.v106 = 0.0;
      v26 = 0.0;
      if ( v24 != 0 )
      {
        v25 = 0.0;
        v26 = 0.0;
        if ( (uint8_t)sub_8EFD40(v24, v2[1075], &s_v104.v104) != 0 )
        {
          sub_9861B0((int)(uintptr_t)(&s_v117.v117), v2);
          v26 = s_v117.v117 + s_v104.v104;
          v25 = s_v117.v118 + s_v104.v105;
          s_v141[0] = s_v117.v117 + s_v104.v104;
          s_v141[1] = s_v117.v118 + s_v104.v105;
          s_v141[2] = s_v117.v119 + s_v104.v106;
        }
      }
      if ( sub_97F170((int)(uintptr_t)(v2), &s_v104.v104) != 0 )
      {
        sub_9861B0((int)(uintptr_t)(&s_v120.v120), v2);
        v87 = s_v120.v120 + s_v104.v104;
        v85 = s_v120.v121 + s_v104.v105;
        v92 = s_v120.v122 + s_v104.v106;
        s_v141[3] = s_v120.v120 + s_v104.v104;
        s_v141[4] = s_v120.v121 + s_v104.v105;
        s_v141[5] = s_v120.v122 + s_v104.v106;
      }
      else
      {
        v92 = 0.0;
        v85 = 0.0;
        v87 = 0.0;
      }
      if ( v84 )
      {
        v27 = s_v141[2];
        v28 = v92 - s_v141[2];
        v29 = v92;
      }
      else
      {
        v29 = s_v101.v103;
        s_v98.v100 = 0.0;
        v92 = s_v101.v103;
        v27 = s_v101.v103;
        s_v141[2] = s_v101.v103;
        s_v141[5] = s_v101.v103;
        v28 = 0.0;
      }
      s_v147.v149 = v27;
      s_v147.v150 = v87;
      s_v147.v151 = v85;
      s_v147.v147 = v26;
      s_v147.v148 = v25;
      s_v147.v152 = v29;
      v123[0] = v87 - v26;
      v123[1] = v85 - v25;
      v123[2] = v28;
      v30 = sub_5ED3D0(v123);
      v82 = *v30;
      v79 = v30[1];
      v78 = v30[2];
      if ( v97 != 0 )
      {
        v31 = G4_VCALL<int>(v2, 456);
        v75 = sub_86F9D0(v31);
        v73 = ((long double (*)(uint32_t *))*(uint32_t *)(*v2 + 216))(v2);
        v32 = dword_20D9570 + 184 * v75;
        v33 = (float)*(int *)(v32 + 28);
        v34 = (float)(v73 * *(float *)(v32 + 20)) * 27.777779f;
        v35 = (float)*(int *)(v32 + 32);
        v81 = (float)*(int *)(v32 + 36);
        v36 = *(uint32_t *)(v32 + 24);
        v80 = v35;
        if ( v33 < v34 )
          goto LABEL_67;
      }
      else
      {
        v77 = v2[475];
        v74 = ((long double (*)(uint32_t *))*(uint32_t *)(*v2 + 376))(v2);
        v59 = dword_20D9590 + 72 * v77;
        v80 = (float)*(int *)(v59 + 48);
        v33 = (float)*(int *)(v59 + 44);
        v34 = (float)(v74 * *(float *)(v59 + 36)) * 27.777779f;
        v81 = (float)*(int *)(v59 + 52);
        v36 = *(uint32_t *)(v59 + 40);
        if ( v33 < v34 )
        {
LABEL_67:
          s_v107.v108 = (float)(s_v98.v99 * v33) + s_v101.v102;
          s_v107.v109 = (float)(s_v98.v100 * v33) + s_v101.v103;
          s_v107.v107 = (float)(s_v98.v98 * v33) + s_v101.v101;
          sub_A0A740(&s_v110.v110, (float *)(uintptr_t)(&s_v147.v147), (float *)(uintptr_t)(&s_v107.v107));
          s_v113.v113 = 0.0;
          s_v113.v114 = 0.0;
          s_v113.v115 = 0.0;
          if ( v97 != 0 )
          {
            v93 = s_v110.v112;
            v37 = s_v110.v110;
            v38 = s_v110.v111;
            v39 = fsqrt(
                    (float)((float)((float)(s_v101.v102 - s_v110.v111) * (float)(s_v101.v102 - s_v110.v111))
                          + (float)((float)(s_v101.v101 - s_v110.v110) * (float)(s_v101.v101 - s_v110.v110)))
                  + (float)((float)(s_v101.v103 - s_v110.v112) * (float)(s_v101.v103 - s_v110.v112)));
            if ( v33 > v39 )
            {
              v40 = v33 - v39;
              v37 = s_v110.v110 + (float)(v82 * v40);
              v38 = s_v110.v111 + (float)(v79 * v40);
              v93 = (float)(v40 * v78) + s_v110.v112;
            }
          }
          else
          {
            v124[0] = v87 - s_v101.v101;
            v124[1] = v85 - s_v101.v102;
            v124[2] = v92 - s_v101.v103;
            v65 = sub_5ED3D0(v124);
            v66 = v65[2];
            v67 = *v65;
            v125[1] = (float)((float)((float)(v65[1] + s_v98.v99) * 0.5) * v33) + s_v101.v102;
            v125[2] = (float)((float)((float)(v66 + s_v98.v100) * 0.5) * v33) + s_v101.v103;
            v125[0] = (float)((float)((float)(v67 + s_v98.v98) * 0.5) * v33) + s_v101.v101;
            sub_A0A740((float *)(uintptr_t)(v126), (float *)(uintptr_t)(&s_v147.v147), (float *)(uintptr_t)(v125));
            v37 = *(float *)v126;
            v38 = *(float *)&v126[1];
            v93 = *(float *)&v126[2];
          }
          if ( v80 <= 0.0 )
            v83 = 1.0;
          else
            v83 = fminf(
                    1.0,
                    fmaxf(
                      0.0,
                      (float)(fsqrt(
                                (float)((float)((float)(s_v110.v111 - s_v107.v108) * (float)(s_v110.v111 - s_v107.v108))
                                      + (float)((float)(s_v110.v110 - s_v107.v107) * (float)(s_v110.v110 - s_v107.v107)))
                              + (float)((float)(s_v110.v112 - s_v107.v109) * (float)(s_v110.v112 - s_v107.v109)))
                            / v80)
                    - 1.0));
          s_v113.v113 = (float)((float)(v37 - s_v107.v107) * v83) + s_v107.v107;
          s_v113.v114 = (float)((float)(v38 - s_v107.v108) * v83) + s_v107.v108;
          s_v113.v115 = (float)((float)(v93 - s_v107.v109) * v83) + s_v107.v109;
          if ( v97 != 0 )
          {
            v96 = G4_VCALL<int>(v2, 456);
            if ( G4_VCALL<int>(v2, 456) != 0
              && (*((uint8_t *)v2 + 1873) & 8) != 0
              && (uint8_t)sub_A04EA0(v96) != 0 )
            {
              G4_VCALL<void>(v96, 452, 1065353216);
            }
          }
          else
          {
            if ( (v2[1064] != 0 || (int)v2[1068] > 0)
              && ((unsigned int)(v2[1074] - 2) <= 2
               || (v41 = v2[1070]) == 0
               || (int32_t)(*(uint32_t *)(v41 + 532) - *(uint32_t *)(v41 + 528)) <= 19
               || *((uint8_t *)v2 + 3205) != 0)
              && !sub_9863F0((int)(uintptr_t)(v2)) )
            {
              v127[0] = s_v113.v113;
              v127[1] = s_v113.v114;
              v127[2] = s_v113.v115;
              if ( sub_986600((int)(uintptr_t)(v2), v127) )
                *((uint8_t *)v2 + 996) = 0;
            }
            if ( v2 != (uint32_t *)sub_8F0680() )
            {
              v128[0] = s_v113.v113;
              v128[1] = s_v113.v114;
              v128[2] = s_v113.v115;
              sub_9A76D0(v129, (int)(uintptr_t)(v2), v128);
              s_v113.v113 = *(float *)v129;
              s_v113.v114 = *(float *)&v129[1];
              v16 = *((uint8_t *)v2 + 3548) == 0;
              s_v113.v115 = *(float *)&v129[2];
              if ( !v16 || byte_20D7644 != 0 )
              {
                sub_62AB50((int *)&s_v101.v101, (int *)&s_v113.v113, -12793796);
                sub_62AB50((int *)&s_v101.v101, (int *)&s_v107.v107, -3654596);
              }
            }
            G4_VCALL<void>(v2, 456);
          }
          *((float *)v2 + 291) = s_v113.v113;
          *((float *)v2 + 292) = s_v113.v114;
          *((float *)v2 + 293) = s_v113.v115;
          if ( !v84 )
            *((float *)v2 + 293) = s_v101.v103;
          if ( *((uint8_t *)v2 + 3548) != 0 || byte_20D7644 != 0 )
            sub_62AB50((int *)&s_v101.v101, v2 + 291, -3618616);
          v9 = v2[1075];
          if ( v9 >= 0 )
          {
            while ( 1 )
            {
              v16 = G4_VCALL<int>(v2, 456) == 0;
              v44 = v2[1070];
              if ( v16 )
              {
                v94 = 0.0;
              }
              else if ( v44 == 0 || (v94 = 0.0, *(uint8_t *)(v44 + 552) != 0) )
              {
                v76 = dword_20D9570;
                v42 = G4_VCALL<int>(v2, 456);
                v43 = (float)*(int *)(v76 + 184 * sub_86F9D0(v42) + 40);
                v44 = v2[1070];
                v94 = v43;
              }
              v88 = *((float *)v2 + 1087);
              v86 = *((float *)v2 + 1086);
              v45 = (float *)sub_8EFEB0(v44, v9);
              v46 = 0.0;
              if ( v84 )
                v46 = (float)((float)(v45[2] - s_v101.v103) + v94) * (float)(s_v113.v115 - s_v101.v103);
              if ( (float)((float)((float)((float)((float)(v45[1] - s_v101.v102) + v88) * (float)(s_v113.v114 - s_v101.v102))
                                 + (float)((float)((float)(*v45 - s_v101.v101) + v86) * (float)(s_v113.v113 - s_v101.v101)))
                         + v46) < 0.0 )
                break;
              if ( --v9 == -1 )
                goto LABEL_22;
            }
            v2[1076] = v9;
          }
          else
          {
LABEL_22:
            v9 = v2[1076];
          }
          v10 = (float *)sub_8EFEB0(v2[1070], v9);
          v11 = *v10;
          v12 = v10[1];
          v13 = v10[2];
          v14 = v2[1070];
          v90 = v81 * v81;
          if ( v14 == 0
            || (v15 = v2[1075]) == 0 && *((uint8_t *)v2 + 4295) != 0 && v2[1072] == 0
            || v15 >= (int32_t)(-858993459 * (((int32_t)(*(uint32_t *)(v14 + 532) - *(uint32_t *)(v14 + 528))) >> 2) - 1)
            && *((uint8_t *)v2 + 4292) == 0
            && v2[1072] == 0
            || (s_v138.v138 = 0.0, s_v138.v139 = 0.0, s_v138.v140 = 0.0, (uint8_t)sub_8EFD40(v14, v15, &s_v138.v138) == 0) )
          {
            if ( v90 > (float)((float)((float)((float)(s_v101.v102 - s_v141[4]) * (float)(s_v101.v102 - s_v141[4]))
                                     + (float)((float)(s_v101.v101 - s_v141[3]) * (float)(s_v101.v101 - s_v141[3])))
                             + (float)((float)(s_v101.v103 - s_v141[5]) * (float)(s_v101.v103 - s_v141[5])))
              || (float)((float)((float)((float)(s_v141[4] - s_v101.v102) * (float)(s_v141[4] - v12))
                               + (float)((float)(s_v141[3] - s_v101.v101) * (float)(s_v141[3] - v11)))
                       + (float)((float)(s_v141[5] - s_v101.v103) * (float)(s_v141[5] - v13))) < 0.0 )
            {
              v16 = (*((uint8_t *)v2 + 1873) & 2) == 0;
              *((uint8_t *)v2 + 996) = 0;
              v17 = true;
              if ( !v16 )
              {
                if ( *((uint8_t *)v2 + 1961) != 0 || (v17 = false, *((uint8_t *)v2 + 2896) != 0) )
                {
                  v68 = v2[1074];
                  v17 = false;
                  if ( (unsigned int)(v68 - 2) > 2 )
                  {
                    v69 = v2[1070];
                    if ( v69 != 0 && (int32_t)(*(uint32_t *)(v69 + 532) - *(uint32_t *)(v69 + 528)) > 19 )
                      v17 = v68 != 1;
                  }
                }
              }
              if ( v97 != 0 && v17 )
                G4_VCALL<void>(v2, 76);
            }
            goto LABEL_35;
          }
          if ( v97 != 0 )
          {
            if ( s_v141[0] != s_v141[3] || s_v141[1] != s_v141[4] )
            {
              v52 = s_v113.v113;
              v51 = true;
              v53 = s_v113.v114;
              v54 = s_v113.v115;
              goto LABEL_111;
            }
            v51 = true;
            if ( s_v141[2] != s_v141[5] )
            {
              v52 = s_v113.v113;
              v53 = s_v113.v114;
              v54 = s_v113.v115;
LABEL_111:
g4_m128_raw(v55) = LODWORD(s_v147.v150);
              *(float *)g4_m128_ptr<int32_t>(v55) = s_v147.v150 - s_v147.v147;
              v56 = &s_v141[3 * v51];
              v57 = v56[1];
              v95 = v56[2];
              if ( (float)((float)((float)((float)(v57 - v53) * (float)(s_v147.v151 - s_v147.v148))
                                 + (float)((float)(*v56 - v52) * (float)(s_v147.v150 - s_v147.v147)))
                         + (float)((float)(v95 - v54) * (float)(s_v147.v152 - s_v147.v149))) >= 0.0 )
              {
                v58 = (float)(*v56 - s_v101.v101) * *(float *)g4_m128_ptr<int32_t>(v55);
g4_m128_raw(v55) = LODWORD(v95);
                *(float *)g4_m128_ptr<int32_t>(v55) = (float)(v95 - s_v101.v103) * (float)(s_v147.v152 - s_v147.v149);
                if ( (float)((float)((float)((float)(v57 - s_v101.v102) * (float)(s_v147.v151 - s_v147.v148)) + v58) + *(float *)g4_m128_ptr<int32_t>(v55)) >= 0.0 )
                {
LABEL_35:
                  if ( *((uint8_t *)v2 + 3548) != 0 || byte_20D7644 != 0 )
                  {
                    s_v130.v130 = s_v107.v107;
                    s_v130.v131 = s_v107.v108;
                    s_v138.v138 = s_v110.v110;
                    s_v138.v139 = s_v110.v111;
                    HIWORD(v18) = -256;
                    s_v138.v140 = s_v110.v112 + 100.0;
                    s_v130.v132 = s_v107.v109 + 100.0;
                    LOBYTE(v18) = (int)(float)(v83 * 255.0);
                    BYTE1(v18) = (int)(float)((float)(v83 * -255.0) + 255.0);
                    v91 = v18 & 0xFF00FFFF;
                    sub_62AB50((int *)&s_v130.v130, (int *)&s_v138.v138, -65281);
                    s_v138.v138 = s_v130.v130;
                    s_v138.v139 = s_v130.v131;
                    s_v138.v140 = s_v130.v132;
                    if ( v97 != 0 )
                    {
                      v19 = G4_VCALL<int>(v2, 456);
                      (*(void (**)(float *, int))(*(uint32_t *)v19 + 52))(v133, v19);
                    }
                    else
                    {
                      (*(void (**)(float *, int))(*v2 + 52))(v133, (int)(uintptr_t)(v2));
                    }
                    s_v130.v130 = v133[0];
                    s_v130.v131 = v133[1];
                    s_v130.v132 = v133[2] + 100.0;
                    sub_62AB50((int *)&s_v130.v130, (int *)&s_v138.v138, -49152);
                    v20 = (float)(int)v2[294];
                    v134[0] = *((float *)v2 + 251);
                    v134[1] = *((float *)v2 + 252);
                    v134[2] = *((float *)v2 + 253);
                    sub_62DC90(v134, 100.0, v20, -16711936);
                    v135[0] = *((float *)v2 + 291);
                    v135[1] = *((float *)v2 + 292);
                    v135[2] = *((float *)v2 + 293);
                    sub_62DC90(v135, 100.0, v81, v91);
                    v21 = (float *)sub_8EFEB0(v2[1070], v2[1076]);
                    v136[0] = *v21;
                    v136[1] = v21[1];
                    v136[2] = v21[2];
                    sub_62DC90(v136, 100.0, 10.0, v91);
                    v137[0] = s_v113.v113;
                    v137[1] = s_v113.v114;
                    v137[2] = s_v101.v103;
                    sub_62DC90(v137, 100.0, 10.0, -32640);
                  }
LABEL_40:
                  if ( v97 == 0 )
                  {
                    v22 = dword_20D58C4;
                    if ( *((uint8_t *)v2 + 1947) == 0
                      && *((uint8_t *)v2 + 3201) == 0
                      && *((uint8_t *)v2 + 3202) == 0
                      && *((uint8_t *)v2 + 1916) == 0
                      && v2[951] == 0
                      && v2[806] == 0 )
                    {
                      v23 = sub_5F5550();
                      if ( !sub_9767E0((int)(uintptr_t)(v23)) )
                        sub_9C44E0(
                          v2,
                          (float)((float)((float)HIWORD(v22) * 65536.0) + (float)(uint16_t)v22) * 0.001f);
                    }
                  }
                  return;
                }
              }
LABEL_113:
              s_v138.v138 = 0.0;
              s_v138.v139 = 0.0;
              s_v138.v140 = 0.0;
              sub_97EC10(v55, (int)(uintptr_t)(v2), &s_v138.v138);
              if ( v97 == 0 )
              {
                sub_97F300((int)(uintptr_t)(v2));
                *((uint8_t *)v2 + 1946) = 0;
                *((uint8_t *)v2 + 1965) = 0;
              }
              goto LABEL_35;
            }
          }
          else
          {
            v51 = true;
            if ( *((uint8_t *)v2 + 4295) == 0 )
              v51 = v2[1074] == 2;
          }
          v52 = s_v113.v113;
          v53 = s_v113.v114;
          v60 = &s_v141[3 * v51];
          v61 = *v60;
          v62 = v60[1];
          v54 = s_v113.v115;
          v89 = v60[2];
g4_m128_raw(v55) = LODWORD(s_v113.v115);
          *(float *)g4_m128_ptr<int32_t>(v55) = (float)(s_v113.v115 - v89) * (float)(s_v113.v115 - v89);
          if ( v90 > (float)((float)((float)((float)(s_v113.v114 - v62) * (float)(s_v113.v114 - v62))
                                   + (float)((float)(s_v113.v113 - v61) * (float)(s_v113.v113 - v61)))
                           + *(float *)g4_m128_ptr<int32_t>(v55)) )
            goto LABEL_113;
g4_m128_raw(v55) = LODWORD(s_v101.v102);
          *(float *)g4_m128_ptr<int32_t>(v55) = (float)((float)((float)(s_v101.v102 - v62) * (float)(s_v101.v102 - v62))
                                          + (float)((float)(s_v101.v101 - v61) * (float)(s_v101.v101 - v61)))
                                  + (float)((float)(s_v101.v103 - v89) * (float)(s_v101.v103 - v89));
          if ( v90 > *(float *)g4_m128_ptr<int32_t>(v55) )
            goto LABEL_113;
          goto LABEL_111;
        }
      }
      v33 = fmaxf((float)v36, v34);
      goto LABEL_67;
    }
LABEL_7:
    v97 = 0;
    v84 = false;
    goto LABEL_8;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9C7D50  (binary VA: 0x9c7d50)
// Original: sub_9C7D50
// ----------------------------------------------------------------------------
uint32_t * sub_9C7D50(int a1)
{
  int v1;
  uint32_t *result;

  *(uint8_t *)(a1 + 8) = 0;
  v1 = *(uint32_t *)(a1 + 4);
  if ( v1 != 0 )
    *(uint32_t *)(v1 + 500) = 0;
  result = (uint32_t *)(sub_5F2A60());
  result[106] = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9C8620  (binary VA: 0x9c8620)
// Original: TurretCamera::zoom(float)
// ----------------------------------------------------------------------------
uint32_t * sub_9C8620(int a1, int a2)
{
  float f = 0.0f;
  std::memcpy(&f, &a2, sizeof(f));
  reinterpret_cast<TurretCamera *>(static_cast<uintptr_t>(a1))->TurretCamera::zoom(f);
  return reinterpret_cast<uint32_t *>(CameraManager::GetInstance());
}

// ----------------------------------------------------------------------------
// Function: sub_9C93A0  (binary VA: 0x9c93a0)
// Original: sub_9C93A0
// ----------------------------------------------------------------------------
int sub_9C93A0(int a1, int a2)
{
  uint32_t *v2;
  int v3;
  int v4;
  float *v5;
  int (*v6)(int, float *);
  float *v7;
  float v8; // xmm1_4
  float v9; // xmm0_4
  float v11;
  float v12;
  float v13;
  float v14[6];

  v2 = (uint32_t *)(sub_5F2A60());
  v3 = v2[5];
  if ( v3 == v2[12] )
    v4 = *(uint32_t *)(v3 + 636);
  else
    v4 = v2[3];
  v5 = (float *)G4_VCALL<int>(v4, 312);
  v6 = *(int (**)(int, float *))(*(uint32_t *)a1 + 8);
  v11 = *v5 * (float)a2;
  v12 = v5[1] * (float)a2;
  v13 = (float)a2 * v5[2];
  v7 = (float *)G4_VCALL<int>(a1, 12);
  v8 = v7[1] + v12;
  v9 = v7[2] + v13;
  v14[0] = v11 + *v7;
  v14[1] = v8;
  v14[2] = v9;
  return v6(a1, v14);
}

// ----------------------------------------------------------------------------
// Function: sub_9C9460  (binary VA: 0x9c9460)
// Original: sub_9C9460
// ----------------------------------------------------------------------------
int sub_9C9460(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_9c9460)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_9C9720  (binary VA: 0x9c9720)
// Original: DebugCamera::zoom(float)
// ----------------------------------------------------------------------------
uint32_t * sub_9C9720(int a1, int a2)
{
  float f = 0.0f;
  std::memcpy(&f, &a2, sizeof(f));
  reinterpret_cast<DebugCamera *>(static_cast<uintptr_t>(a1))->DebugCamera::zoom(f);
  return reinterpret_cast<uint32_t *>(CameraManager::GetInstance());
}

// ----------------------------------------------------------------------------
// Function: sub_9CBFC0  (binary VA: 0x9cbfc0)
// Original: sub_9CBFC0
// ----------------------------------------------------------------------------
void sub_9CBFC0(int a1, unsigned int a2, float a3, int a4, char a5)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_9cbfc0)((uint32_t)a1, (uint32_t)a2, COERCE_UNSIGNED_INT(a3), (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: sub_9CD080  (binary VA: 0x9cd080)
// Original: sub_9CD080
// ----------------------------------------------------------------------------
void sub_9CD080(int a1, glitch::scene::ISceneNode::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_9cd080)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_9CD5F0  (binary VA: 0x9cd5f0)
// Original: sub_9CD5F0
// ----------------------------------------------------------------------------
void sub_9CD5F0(int a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_9cd5f0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_9CE370  (binary VA: 0x9ce370)
// Original: sub_9CE370
// ----------------------------------------------------------------------------
void sub_9CE370(int a1, float a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_9ce370)((uint32_t)a1, COERCE_UNSIGNED_INT(a2));
}

// ----------------------------------------------------------------------------
// Function: sub_9CE5C0  (binary VA: 0x9ce5c0)
// Original: sub_9CE5C0
// ----------------------------------------------------------------------------
int sub_9CE5C0(int a1)
{
  auto *self = reinterpret_cast<SceneCamera *>(static_cast<uintptr_t>(a1) - 112u);
  self->SceneCamera::~SceneCamera();
  opDelete(self);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_9CE5D0  (binary VA: 0x9ce5d0)
// Original: sub_9CE5D0
// ----------------------------------------------------------------------------
int sub_9CE5D0(int a1)
{
  auto *self = reinterpret_cast<SceneCamera *>(static_cast<uintptr_t>(a1) - 100u);
  self->SceneCamera::~SceneCamera();
  opDelete(self);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_9D29D0  (binary VA: 0x9d29d0)
// Original: sub_9D29D0
// ----------------------------------------------------------------------------
int sub_9D29D0(int a1, float a2, float a3)
{
  int result;
  char v4; // bp
  int v5;
  int v6;
  int v7;
  int v8;
  int *v9;
  int v10;
  int v11;
  int v12;
  int *v13;
  int v14;
  int *v15;
  int *v16;
  int *v17;
  int *v18;
  int *v19;
  int *v20;
  int v21;
  int v22;

  result = sub_5EC9B0((uint32_t *)a1);
  if ( (uint8_t)result != 0 )
  {
    v14 = G4_VCALL<int>(a1, 456);
    result = G4_VCALL<int>(v14, 616);
  }
  if ( *(uint8_t *)(a1 + 2357) == 0 )
  {
    v4 = 1;
    if ( G4_VCALL<int>(a1, 456) != 0 )
    {
      v5 = G4_VCALL<int>(a1, 456);
      v4 = G4_VCALL<int>(v5, 616);
    }
    if ( (uint8_t)sub_5EC9B0((uint32_t *)a1) != 0 && v4 != 0 )
    {
      v6 = sub_A04BF0();
      if ( *(uint32_t *)(a1 + 664) == sub_C01FB0(v6, a1 + 464, 12) )
      {
        v21 = *(uint32_t *)(a1 + 664);
        v15 = (int *)(&(&dword_20D7620)[3 * *(uint32_t *)(a1 + 604)]);
        sub_A04BF0();
        v9 = (int *)sub_C01E90(v21);
        v17 = v15;
      }
      else
      {
        v7 = sub_A04BF0();
        result = sub_C01FB0(v7, a1 + 464, 13);
        v8 = result;
        if ( result != *(uint32_t *)(a1 + 664) )
          return result;
        v19 = (int *)(&(&dword_20D7620)[3 * *(uint32_t *)(a1 + 604)]);
        sub_A04BF0();
        v9 = (int *)sub_C01E90(v8);
        v17 = v19;
      }
      return sub_9D1B50(*(uint32_t *)(a1 + 600), *v9, a2, a3, v17);
    }
    v10 = sub_A04BF0();
    if ( *(uint32_t *)(a1 + 708) == sub_C01FB0(v10, a1 + 464, 1) )
    {
      v22 = *(uint32_t *)(a1 + 708);
      v16 = (int *)(&(&dword_20D7620)[3 * *(uint32_t *)(a1 + 604)]);
      sub_A04BF0();
      v13 = (int *)sub_C01E90(v22);
      v18 = v16;
    }
    else
    {
      v11 = sub_A04BF0();
      result = sub_C01FB0(v11, a1 + 464, 2);
      v12 = *(uint32_t *)(a1 + 708);
      if ( v12 != result )
        return result;
      v20 = (int *)(&(&dword_20D7620)[3 * *(uint32_t *)(a1 + 604)]);
      sub_A04BF0();
      v13 = (int *)sub_C01E90(v12);
      v18 = v20;
    }
    return sub_9D23B0(*(uint32_t *)(a1 + 600), *v13, a2, a3, v18);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9D3DA0  (binary VA: 0x9d3da0)
// Original: sub_9D3DA0
// ----------------------------------------------------------------------------
int sub_9D3DA0(int a1, int a2, uint32_t *a3, int a4)
{
  auto *anim = reinterpret_cast<CharacterAnimator *>(static_cast<uintptr_t>(a1));
  const auto *req = reinterpret_cast<const CharacterAnimRequest *>(static_cast<uintptr_t>(a2));
  uint32_t *layerInfo = a3;
  int blendOutMs = a4;

  if ( req->m_actionId != anim->m_nextAnimRequest.m_actionId )
  {
    if ( anim->m_currentAnimRequest.m_blendTimeMs <= 0 )
      blendOutMs = 0;
    anim->m_currentAnimRequest.m_blendOutTimeMs = blendOutMs;
    Character *owner = anim->m_ownerHandleA.ptr;
    auto *graphCtrl = reinterpret_cast<uint32_t *>(anim->m_animGraphController);
    if ( req->m_slot == -2 )
    {
      if ( anim->m_currentAnimRequest.m_slot != -1 )
      {
        sub_9D30B0(
          graphCtrl,
          static_cast<int>(reinterpret_cast<uintptr_t>(owner)),
          owner->m_activeLayerIdx,
          1u,
          reinterpret_cast<uint8_t *>(&anim->m_currentAnimRequest),
          nullptr,
          layerInfo,
          owner->m_isAnimLockedOrRagdoll);
        anim->m_nextAnimRequest.m_slot = -2;
        return 1;
      }
    }
    else if ( anim->m_currentAnimRequest.m_slot == -1 )
    {
      anim->m_currentAnimRequest = *req;
      if ( sub_C019B0(req->m_animId) )
        anim->m_nextAnimRequest = *req;
      const unsigned int transitionFlag = sub_C01B50(
        static_cast<int>(reinterpret_cast<uintptr_t>(owner)),
        static_cast<int>(reinterpret_cast<uintptr_t>(&anim->m_currentAnimRequest)),
        static_cast<int>(reinterpret_cast<uintptr_t>(&anim->m_nextAnimRequest)));
      owner = anim->m_ownerHandleA.ptr;
      sub_9D30B0(
        reinterpret_cast<uint32_t *>(anim->m_animGraphController),
        static_cast<int>(reinterpret_cast<uintptr_t>(owner)),
        owner->m_activeLayerIdx,
        transitionFlag,
        reinterpret_cast<uint8_t *>(&anim->m_currentAnimRequest),
        nullptr,
        layerInfo,
        owner->m_isAnimLockedOrRagdoll);
      return 1;
    }
    anim->m_nextAnimRequest = *req;
    const unsigned int transitionFlag = sub_C01B50(
      static_cast<int>(reinterpret_cast<uintptr_t>(owner)),
      static_cast<int>(reinterpret_cast<uintptr_t>(&anim->m_currentAnimRequest)),
      static_cast<int>(reinterpret_cast<uintptr_t>(&anim->m_nextAnimRequest)));
    owner = anim->m_ownerHandleA.ptr;
    sub_9D30B0(
      reinterpret_cast<uint32_t *>(anim->m_animGraphController),
      static_cast<int>(reinterpret_cast<uintptr_t>(owner)),
      owner->m_activeLayerIdx,
      transitionFlag,
      reinterpret_cast<uint8_t *>(&anim->m_currentAnimRequest),
      reinterpret_cast<uint8_t *>(&anim->m_nextAnimRequest),
      layerInfo,
      owner->m_isAnimLockedOrRagdoll);
    return 1;
  }

  anim->m_nextAnimRequest.m_playbackSpeed = req->m_playbackSpeed;
  auto *graphCtrl = reinterpret_cast<uint8_t *>(anim->m_animGraphController);
  const int32_t playbackSpeedBits = COERCE_INT(req->m_playbackSpeed);
  const int32_t nodeIdx = *reinterpret_cast<const int32_t *>(graphCtrl + 0x3c);
  uint32_t *animNode = nullptr;
  glitch::collada::CAnimationGraph::getAnimatorNode(
    reinterpret_cast<glitch::collada::CAnimationGraph::Self *>(&animNode),
    *reinterpret_cast<uint32_t *>(graphCtrl + 0x64),
    nodeIdx);
  if ( animNode != nullptr )
    sub_5459C0(reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(animNode) + *reinterpret_cast<uint32_t *>(*animNode - 12)));
  auto *nodeSlotPtr = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(G4_VCALL<int>(animNode, 68)));
  G4_VCALL<void>(*nodeSlotPtr, 80, playbackSpeedBits);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_9D40B0  (binary VA: 0x9d40b0)
// Original: sub_9D40B0
// ----------------------------------------------------------------------------
int sub_9D40B0(int a1, uint32_t *a2, uint32_t *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_9d40b0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_9D4450  (binary VA: 0x9d4450)
// Original: sub_9D4450
// ----------------------------------------------------------------------------
int sub_9D4450(int a1, int a2, int a3, int a4, int a5, char a6)
{
  auto *self = reinterpret_cast<Character *>(static_cast<uintptr_t>(a1));
  const int actionId = a2;
  const float playbackSpeed = COERCE_FLOAT(a3);
  const int blendTimeMs = a4;
  const int paramA5 = a5;
  const bool forcePlay = (a6 != 0);

  if ( (self->m_charStateFlagsLo & 0x1000u) != 0
    || (!forcePlay && ((self->m_isAnimLockedOrRagdoll && self->m_fieldB48 > 20) || self->m_flagD54 != 0)) )
  {
    return 0;
  }

  if ( self->m_pendingActionId != -1 )
    self->m_pendingActionId = -1;

  if ( (static_cast<unsigned int>(
          reinterpret_cast<uintptr_t>(self->m_vec04.m_finish) - reinterpret_cast<uintptr_t>(self->m_vec04.m_start))
        >> 2) == 0 )
  {
    return 0;
  }

  if ( actionId == sub_9BC7D0("BluetoothAnswer")
    || actionId == sub_9BC7D0("BluetoothHangUp")
    || actionId == sub_9BC7D0("BluetoothCompose") )
  {
    if ( self->m_isInCover || self->isCovered() )
      return 0;
  }

  if ( sub_C01A30(self->m_pendingAnimRequest.m_animId) && self->m_pendingAnimRequest.m_actionId != actionId )
    sub_981EE0(a1, 0);

  self->m_pendingAnimRequest.m_actionId = actionId;
  if ( actionId < 0 || self->m_vec04.m_finish == self->m_vec04.m_start )
    return 0;

  auto *animSetVec = reinterpret_cast<uint32_t *>(&self->m_vec04);
  const int animSetVecAddr = static_cast<int>(reinterpret_cast<uintptr_t>(animSetVec));
  const int animMgr = sub_A04BF0();
  const int resolvedAnimId = sub_C01FB0(animMgr, animSetVec, actionId);
  self->m_pendingAnimRequest.m_animId = resolvedAnimId;
  if ( resolvedAnimId < 0 || resolvedAnimId >= sub_C01E70() )
  {
    self->m_pendingAnimRequest.m_animId = -1;
    return 0;
  }

  if ( !sub_C01940(self->m_pendingAnimRequest.m_animId)
    && !sub_C018D0(self->m_pendingAnimRequest.m_animId)
    && self->m_flagB30 )
  {
    sub_9DA470(a1, 0);
  }

  if ( self->m_pendingAnimRequest.m_animId < 0 )
    return 0;

  sub_A04BF0();
  auto *animEntry = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(sub_C01E90(self->m_pendingAnimRequest.m_animId)));
  bool shouldLog = true;
  if ( !self->m_debugLogAnim )
  {
    shouldLog = false;
    if ( byte_20D7646 != 0 )
      shouldLog = (a1 != sub_8F0680());
  }

  const int32_t lockedActionId = self->m_lockedAnimActionId;
  if ( lockedActionId == -1
    || (!self->m_animLockInterruptible && self->m_animLockActive)
    || lockedActionId != self->m_currentAnimRequest.m_actionId
    || actionId == lockedActionId )
  {
    if ( forcePlay )
      goto LABEL_APPLY_ANIM;
    if ( static_cast<uint8_t>(sub_62F450(0)) != 0 )
    {
      const int32_t curLockedAction = self->m_lockedAnimActionId;
      if ( curLockedAction != -1 && !self->m_animLockInterruptible && self->m_animLockActive && actionId != curLockedAction )
      {
        const int lockAnimMgr = sub_A04BF0();
        const int lockedAnimId = sub_C01FB0(lockAnimMgr, animSetVec, curLockedAction);
        if ( sub_C01840(self->m_pendingAnimRequest.m_animId) )
          return 0;
        if ( sub_C01A30(self->m_pendingAnimRequest.m_animId) && sub_C01A30(lockedAnimId) )
          return 0;
        if ( sub_C019B0(self->m_pendingAnimRequest.m_animId) && sub_C019B0(lockedAnimId) )
          return 0;
        sub_9AD330(a1);
      }
    }
  }
  else
  {
    const int lockAnimMgr = sub_A04BF0();
    const int lockedAnimId = sub_C01FB0(lockAnimMgr, animSetVec, lockedActionId);
    if ( sub_C01840(self->m_pendingAnimRequest.m_animId)
      || (sub_C01A30(self->m_pendingAnimRequest.m_animId) && sub_C01A30(lockedAnimId)) )
    {
      sub_9AD330(a1);
    }
    if ( forcePlay )
      goto LABEL_APPLY_ANIM;
  }

  if ( static_cast<uint8_t>(sub_62F450(0)) != 0 )
  {
    if ( !sub_C019B0(self->m_pendingAnimRequest.m_animId) || self->m_nextAnimRequest.m_flag02 )
    {
      if ( sub_C01A30(self->m_pendingAnimRequest.m_animId) && !self->m_currentAnimRequest.m_flag02 )
      {
        if ( !sub_C02000(self->m_currentAnimRequest.m_actionId, self->m_currentAnimRequest.m_animId, animSetVecAddr) )
        {
          if ( self->m_currentAnimRequest.m_actionId != 39
            || (static_cast<int32_t>(self->m_charStateFlagsLo) >= 0
              && (self->m_charStateFlagsHi & 1u) == 0
              && (self->m_charStateFlagsHi & 4u) == 0
              && (self->m_charStateFlagsLo & 1u) == 0) )
          {
            if ( shouldLog )
              printf("Prevented main %i from interrupting main %i\n", actionId, self->m_currentAnimRequest.m_actionId);
            return 0;
          }
        }
      }
    }
    else
    {
      if ( !sub_C01940(self->m_pendingAnimRequest.m_animId) && !sub_C019B0(self->m_pendingAnimRequest.m_animId) )
      {
        if ( sub_C01840(self->m_currentAnimRequest.m_animId) )
          return 0;
        if ( !sub_C02000(self->m_nextAnimRequest.m_actionId, self->m_nextAnimRequest.m_animId, animSetVecAddr) )
          return 0;
      }
    }
  }

LABEL_APPLY_ANIM:
  if ( self->m_forceDefaultBlendTime )
  {
    self->m_currentAnimRequest.m_blendTimeMs = 125;
    self->m_forceDefaultBlendTime = false;
  }

  self->m_pendingAnimRequest.m_slot = *reinterpret_cast<const int32_t *>(animEntry);
  self->m_pendingAnimRequest.m_playbackSpeed = playbackSpeed;
  const uint32_t layerIdx = static_cast<uint32_t>(self->m_activeLayerIdx);
  self->m_pendingAnimRequest.m_flag00 = (animEntry[8] != 0);
  self->m_pendingAnimRequest.m_field04 = *reinterpret_cast<const int32_t *>(animEntry + 12);
  self->m_pendingAnimRequest.m_field20 = paramA5;
  self->m_pendingAnimRequest.m_flag01 = false;
  self->m_pendingAnimRequest.m_flag02 = false;
  self->m_pendingAnimRequest.m_blendTimeMs = blendTimeMs;
  if ( layerIdx > 2 )
    return 0;

  if ( sub_C019B0(self->m_pendingAnimRequest.m_animId) )
    self->m_auxAnimRequest4.m_slot = -1;
  else
    self->m_auxAnimRequest3.m_slot = -1;

  if ( self->m_animBlendState88 == nullptr || self->m_pendingAnimRequest.m_slot == -1 )
    return 0;

  int adjustedBlendMs = blendTimeMs;
  if ( self->m_animSpeedMultiplier > 0.0f )
    adjustedBlendMs = static_cast<int>(static_cast<float>(blendTimeMs) / self->m_animSpeedMultiplier);

  auto *layerTableEntry = reinterpret_cast<uint32_t *>(&(&dword_20D7620)[3 * layerIdx]);
  const int animatorAddr = static_cast<int>(reinterpret_cast<uintptr_t>(static_cast<CharacterAnimator *>(self)));
  if ( !sub_C019B0(self->m_pendingAnimRequest.m_animId) )
  {
    const int started = sub_9D40B0(
      animatorAddr,
      reinterpret_cast<uint32_t *>(&self->m_pendingAnimRequest),
      layerTableEntry,
      adjustedBlendMs);
    if ( static_cast<uint8_t>(started) != 0 )
      sub_9D6530(static_cast<int>(reinterpret_cast<uintptr_t>(self->m_ownerHandleA.ptr)));
    return started;
  }
  return sub_9D3DA0(
    animatorAddr,
    static_cast<int>(reinterpret_cast<uintptr_t>(&self->m_pendingAnimRequest)),
    layerTableEntry,
    adjustedBlendMs);
}

// ----------------------------------------------------------------------------
// Function: sub_9D4C70  (binary VA: 0x9d4c70)
// Original: sub_9D4C70
// ----------------------------------------------------------------------------
float * sub_9D4C70(void *a1_raw, uint8_t a2)
{
  auto *self = reinterpret_cast<Character *>(a1_raw);
  const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));
  const uint8_t isSoftLanding = a2;

  const int landAnimId = (self->m_currentAnimRequest.m_actionId == 111 || self->m_fallDuration < 0.2f) ? 112 : 122;
  float *result = reinterpret_cast<float *>(static_cast<uintptr_t>(sub_9D4450(selfAddr, landAnimId, COERCE_INT(1.0f), 125, 0, 0)));
  const bool isSkydivingFall = (self->m_movementState == 12);
  self->m_combatFlag921 = false;
  self->m_combatFlag922 = false;

  float effectiveFallTime = 0.0f;
  if ( isSkydivingFall )
  {
    result = reinterpret_cast<float *>(static_cast<uintptr_t>(isSoftLanding));
    if ( isSoftLanding == 0 )
    {
      effectiveFallTime = 2.0f;
      goto LABEL_APPLY_FALL_DAMAGE;
    }
  }

  {
    const float fallTime = self->m_fallDuration;
    if ( fallTime < 0.5 )
    {
      self->m_fallDuration = 0.0f;
      return result;
    }
    effectiveFallTime = (isSoftLanding != 0) ? (fallTime - 1.0f) : (fallTime - 0.5f);
  }

LABEL_APPLY_FALL_DAMAGE:
  self->m_fallDuration = effectiveFallTime;
  const int curHealth = ((const G4SecureInt32 *)(uintptr_t)(reinterpret_cast<int *>(&self->m_health)))->GetValue();
  self->applyDamage(static_cast<int32_t>(static_cast<float>(curHealth) * static_cast<float>(0.5 * self->m_fallDuration)), 11, 0, nullptr);
  self->m_fallDuration = 0.0f;
  result = reinterpret_cast<float *>(static_cast<uintptr_t>((((const G4SecureInt32 *)(uintptr_t)(reinterpret_cast<int *>(&self->m_maxHealthSecure)))->operator<=(0))));
  if ( static_cast<uint8_t>(reinterpret_cast<uintptr_t>(result)) != 0 )
  {
    sub_913030(selfAddr, 59, 0, reinterpret_cast<int *>(0xBF800000));
    sub_995690(reinterpret_cast<uint32_t *>(self));
    self->m_explosionImpulse = self->getLinearVelocity();
    result = sub_5ED3D0(&self->m_explosionImpulse.x);
    self->m_explosionImpulse.z = 60.0f;
    self->m_ragdollImpulseDuration = 200.0f;
    self->m_ragdollImpulseTimer = 200.0f;
    self->m_explosionImpulse.x = static_cast<float>(self->m_explosionImpulse.x * 20.0);
    self->m_explosionImpulse.y = static_cast<float>(20.0 * self->m_explosionImpulse.y);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9D4F00  (binary VA: 0x9d4f00)
// Original: sub_9D4F00
// ----------------------------------------------------------------------------
int sub_9D4F00(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint32_t *)(a1 + 3780) = 0;
  *(uint32_t *)(a1 + 3804) = 10;
  *(uint8_t *)(a1 + 3374) = 1;
  *(uint32_t *)(a1 + 3224) = 0;
  *(uint8_t *)(a1 + 1102) = 0;
  *(uint8_t *)(a1 + 1946) = 0;
  return sub_9D4450(a1, 118, 1065353216, 125, 0, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_9D5160  (binary VA: 0x9d5160)
// Original: sub_9D5160
// ----------------------------------------------------------------------------
int sub_9D5160(uint32_t *a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;

  if ( a1[567] != -1 )
    a1[567] = -1;
  v3 = a1[569];
  v4 = a2 + lrand48() % a3;
  a1[569] = v4;
  if ( v3 == v4 && (v4 = a2 + lrand48() % a3, a1[569] = v4, v3 == v4) )
  {
    v5 = a2 + lrand48() % a3;
    a1[569] = v5;
  }
  else
  {
    v5 = v4;
  }
  sub_9D4450((int)(uintptr_t)(a1), v5, 1065353216, 300, 0, 0);
  a1[567] = a2;
  a1[568] = a3;
  return a3;
}

// ----------------------------------------------------------------------------
// Function: sub_9D5520  (binary VA: 0x9d5250)
// Original: sub_9D5520
// ----------------------------------------------------------------------------
void sub_9D5520(uint32_t *a1)
{
  int v1;
  uint32_t *v2;
  int v3;
  bool v4;
  int v5;
  int v6;
  int v7;

  v1 = G4_VCALL<int>(a1, 456);
  v2 = (uint32_t *)v1;
  if ( v1 != 0 )
  {
    a1[468] = a1[468];
    a1[469] &= ~4u;
    v3 = a1[922];
    v4 = sub_86BDE0(v1, v3);
    v5 = -1;
    if ( v4 )
      v5 = *(uint32_t *)(v2[276] + 20 * v3 + 12);
    v6 = v5;
    v7 = G4_VCALL<int>(v2, 748, v5, 0);
    sub_892660((int)(uintptr_t)(v2), v7);
    if ( v7 == 0 )
    {
      sub_892B60(v2, v3, 0, 0);
      sub_9D5250(a1);
      sub_884890((int)(uintptr_t)(v2), v6);
    }
  }
  else
  {
    G4_VCALL<void>(a1, 604, 0);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9D5630  (binary VA: 0x9d5630)
// Original: sub_9D5630
// ----------------------------------------------------------------------------
int sub_9D5630(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int v1;
  int v2;

  v1 = G4_VCALL<int>(a1, 456);
  if ( v1 == 0 )
    return G4_VCALL<int>(a1, 604, 0);
  v2 = *(uint32_t *)(a1 + 4248);
  if ( v2 != 0
    && (*(uint8_t (**)(uint32_t))(*(uint32_t *)v2 + 564))(*(uint32_t *)(a1 + 4248)) != 0
    && (*(uint8_t *)(a1 + 4252) & 2) != 0 )
  {
    if ( v1 != *(uint32_t *)(a1 + 1136) )
    {
      sub_6567A0((uint32_t *)(a1 + 1136), v1 + 12);
      sub_891520(v1, a1);
    }
    *(uint32_t *)(a1 + 3684) = -1;
  }
  else
  {
    sub_9D5250(a1);
  }
  return sub_86D5E0(v1);
}

// ----------------------------------------------------------------------------
// Function: sub_9D6090  (binary VA: 0x9d5c90)
// Original: sub_9D6090
// ----------------------------------------------------------------------------
void sub_9D6090(int a1)
{
  bool v1;
  bool v2;
  char v3; // di
  void *v4;
  int v5;
  int v6;
  int v7;
  uint8_t *v8;
  uint8_t *v9;
  int v10;
  int v11;
  int v12;
  uint8_t *v13;
  int v14;
  int v15;

  if ( *(uint32_t *)(a1 + 3224) != 0 )
  {
    v1 = *(uint32_t *)(a1 + 168) != 22;
    v2 = byte_20D4D00 == 0;
    *(uint8_t *)(a1 + 3374) = 1;
    v3 = v1;
    if ( v2 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D00) != 0 )
    {
      sub_8155A0(&unk_20D4D20);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D00);
      __cxa_atexit((void (*)(void *))sub_7F9D00, &unk_20D4D20, &unk_20D1280);
    }
    v4 = nullptr;
    if ( byte_20D4D24 == 0 )
      v4 = &unk_20D4D20;
    *(float *)&v14 = sub_8182E0((int)(uintptr_t)(v4), "FreeClimb_Speed", v3);
    if ( *(uint8_t *)(a1 + 3244) != 0 )
    {
      switch ( *(uint32_t *)(a1 + 3224) )
      {
        case 1:
          *(uint8_t *)(a1 + 3361) = 1;
          v5 = 125;
          v15 = 173;
          break;
        case 2:
          *(uint8_t *)(a1 + 3361) = 1;
          v5 = 125;
          v15 = 109;
          break;
        case 3:
          *(uint8_t *)(a1 + 3361) = 1;
          v7 = a1 + 532;
          v5 = 125;
          v15 = 109;
          if ( sub_520290(a1 + 532) != 0 )
            goto LABEL_16;
          break;
        case 4:
          *(uint8_t *)(a1 + 3361) = 1;
          v5 = 125;
          v15 = 176;
          break;
        case 5:
          *(uint8_t *)(a1 + 3361) = 1;
          v7 = a1 + 532;
          v5 = 125;
          v15 = 177;
          if ( sub_520290(a1 + 532) != 0 )
            goto LABEL_16;
          break;
        case 6:
          *(uint8_t *)(a1 + 3361) = 1;
          v5 = 125;
          v15 = 178;
          break;
        case 7:
          *(uint8_t *)(a1 + 3361) = 1;
          v7 = a1 + 532;
          v5 = 125;
          v15 = 179;
          if ( sub_520290(a1 + 532) != 0 )
            goto LABEL_16;
          break;
        case 8:
          *(uint8_t *)(a1 + 3361) = 1;
          *(uint8_t *)(a1 + 2338) = 0;
          *(uint8_t *)(a1 + 2337) = 0;
          v5 = 125;
          v15 = 180;
          break;
        case 9:
          v10 = *(uint32_t *)(a1 + 3248);
          v11 = *(uint32_t *)(a1 + 3252);
          v12 = *(uint32_t *)(a1 + 3256);
          *(uint8_t *)(a1 + 3361) = 1;
          *(uint32_t *)(a1 + 3248) = 0;
          *(uint32_t *)(a1 + 3252) = 0;
          *(uint32_t *)(a1 + 3256) = 0;
          *(uint32_t *)(a1 + 3260) = 0;
          *(uint32_t *)(a1 + 3264) = 0;
          *(uint32_t *)(a1 + 3268) = 0;
          *(uint32_t *)(a1 + 3272) = v10;
          *(uint32_t *)(a1 + 3276) = v11;
          *(uint32_t *)(a1 + 3280) = v12;
          *(uint32_t *)(a1 + 3296) = 1123680256;
          *(uint32_t *)(a1 + 3300) = 1123680256;
          *(uint32_t *)(a1 + 3284) = 0;
          *(uint32_t *)(a1 + 3288) = 0;
          *(uint32_t *)(a1 + 3292) = 0;
          if ( sub_520290(a1 + 532) != 0 )
          {
            v13 = sub_520290(a1 + 532);
            G4_VCALL<void>(v13, 76, 0);
          }
          *(uint8_t *)(a1 + 2338) = 0;
          *(uint8_t *)(a1 + 2337) = 0;
          v5 = 125;
          v15 = 181;
          break;
        case 0xA:
          *(uint8_t *)(a1 + 3361) = 1;
          if ( sub_520290(a1 + 532) != 0 )
          {
            v9 = sub_520290(a1 + 532);
            G4_VCALL<void>(v9, 76, 0);
          }
          *(uint8_t *)(a1 + 2338) = 0;
          *(uint8_t *)(a1 + 2337) = 0;
          v5 = 125;
          v15 = 182;
          break;
        case 0xB:
          *(uint8_t *)(a1 + 3361) = 1;
          v7 = a1 + 532;
          v5 = 125;
          v15 = 171;
          if ( sub_520290(a1 + 532) != 0 )
          {
LABEL_16:
            v8 = sub_520290(v7);
            G4_VCALL<void>(v8, 76, 0);
          }
          break;
        default:
          v5 = 0;
          v15 = -1;
          break;
      }
      v6 = sub_A04BF0();
      sub_C01270(v6, a1 + 464, 10, a1 + 464, v15);
      sub_9D4450(a1, 10, v14, v5, 0, 0);
      *(uint32_t *)(a1 + 3744) = 10;
      *(uint8_t *)(a1 + 3748) = 1;
      *(uint8_t *)(a1 + 3749) = 0;
      *(uint8_t *)(a1 + 3244) = 0;
      *(uint32_t *)(a1 + 3368) = 0;
    }
  }
  else
  {
    *(uint8_t *)(a1 + 3202) = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9D6530  (binary VA: 0x9d6530)
// Original: sub_9D6530
// ----------------------------------------------------------------------------
void sub_9D6530(int a1)
{
  int v1;
  int v2;
  int v3;

  if ( *(uint8_t *)(a1 + 3793) == 0
    && (uint8_t)sub_C01840(*(uint32_t *)(a1 + 664)) == 0
    && *(uint32_t *)(a1 + 676) != 4 )
  {
    if ( (sub_A04BF0(), *(int *)(a1 + 704) < 0)
      || *(uint8_t *)(a1 + 696) != 0
      || (*(uint8_t *)(a1 + 698) != 0 || (*(uint8_t *)(a1 + 1872) & 1) != 0 && (uint8_t)sub_62F450(0) == 0)
      && (unsigned int)((v1 = *(uint32_t *)(a1 + 720)) - 1) > 1
      && v1 != 79 )
    {
      v2 = *(uint32_t *)(a1 + 676);
      v3 = 200;
      if ( v2 != 160 && v2 != 76 )
      {
        LOBYTE(v3) = -93;
        if ( v2 != 162 )
        {
          LOBYTE(v3) = 77;
          if ( v2 != 155 )
            v3 = 157;
        }
      }
      sub_9D4450(a1, v3, 1065353216, 125, 0, 0);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9D6650  (binary VA: 0x9d6650)
// Original: sub_9D6650
// ----------------------------------------------------------------------------
int sub_9D6650(int a1, uint32_t *a2, uint32_t *a3, int a4)
{
  int v4;
  int v5;
  float v6; // xmm1_4
  int result;
  int v8;
  uint8_t v9;

  v4 = a4;
  if ( (uint8_t)sub_C019B0(a2[3]) != 0 )
  {
    v5 = *(uint32_t *)(a1 + 136);
    *(uint32_t *)(a1 + 332) = -1;
    if ( v5 == 0 )
      return 0;
  }
  else
  {
    v8 = *(uint32_t *)(a1 + 136);
    *(uint32_t *)(a1 + 288) = -1;
    if ( v8 == 0 )
      return 0;
  }
  if ( a2[2] == -1 )
    return 0;
  v6 = *(float *)(a1 + 380);
  if ( v6 > 0.0 )
    v4 = (int)(float)((float)a4 / v6);
  if ( (uint8_t)sub_C019B0(a2[3]) != 0 )
    return sub_9D3DA0(a1, (int)(uintptr_t)(a2), a3, v4);
  result = sub_9D40B0(a1, a2, a3, v4);
  if ( (uint8_t)result != 0 )
  {
    v9 = result;
    sub_9D6530(*(uint32_t *)(a1 + 20));
    return v9;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9D6780  (binary VA: 0x9d6780)
// Original: sub_9D6780
// ----------------------------------------------------------------------------
int sub_9D6780(int a1, int a2)
{
  int v2;
  int v3;
  int result;
  float v5; // xmm1_4
  bool v6;
  int v7;
  uint32_t *v8;
  int *v9;
  uint8_t v10;

  v2 = a2;
  *(uint32_t *)(a1 + 616) = -1;
  *(uint32_t *)(a1 + 620) = -1;
  *(uint32_t *)(a1 + 628) = 1065353216;
  *(uint8_t *)(a1 + 608) = 0;
  *(uint32_t *)(a1 + 612) = 0;
  *(uint8_t *)(a1 + 609) = 0;
  *(uint8_t *)(a1 + 610) = 0;
  *(uint32_t *)(a1 + 624) = a2;
  *(uint32_t *)(a1 + 640) = 0;
  *(uint32_t *)(a1 + 676) = -1;
  *(uint32_t *)(a1 + 660) = -1;
  v3 = *(uint32_t *)(a1 + 604);
  if ( (uint8_t)sub_C019B0(-1) != 0 )
    *(uint32_t *)(a1 + 792) = -1;
  else
    *(uint32_t *)(a1 + 748) = -1;
  result = 0;
  if ( *(uint32_t *)(a1 + 596) != 0 && *(uint32_t *)(a1 + 616) != -1 )
  {
    v5 = *(float *)(a1 + 840);
    if ( v5 > 0.0 )
      v2 = (int)(float)((float)a2 / v5);
    v6 = (uint8_t)sub_C019B0(*(uint32_t *)(a1 + 620)) == 0;
    v9 = (int *)(&(&dword_20D7620)[3 * v3]);
    v8 = (uint32_t *)(a1 + 608);
    v7 = a1 + 460;
    if ( v6 )
    {
      result = sub_9D40B0(v7, v8, v9, v2);
      if ( (uint8_t)result != 0 )
      {
        v10 = result;
        sub_9D6530(*(uint32_t *)(a1 + 480));
        return v10;
      }
    }
    else
    {
      return sub_9D3DA0(v7, (int)(uintptr_t)(v8), v9, v2);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9D6900  (binary VA: 0x9d6900)
// Original: sub_9D6900
// ----------------------------------------------------------------------------
int sub_9D6900(int a1, int a2)
{
  int v2;
  bool v3;
  int v4;
  int v5;
  uint32_t *v6;
  float v8; // xmm1_4
  char v9;
  int v10;
  uint32_t *v11;
  int v12;
  int *v13;

  v2 = a2;
  v3 = *(uint8_t *)(a1 + 2357) == 0;
  *(uint32_t *)(a1 + 616) = -2;
  *(uint32_t *)(a1 + 620) = -2;
  *(uint32_t *)(a1 + 628) = 1065353216;
  *(uint8_t *)(a1 + 608) = 0;
  *(uint32_t *)(a1 + 612) = 0;
  *(uint8_t *)(a1 + 609) = 0;
  *(uint8_t *)(a1 + 610) = 0;
  *(uint32_t *)(a1 + 624) = a2;
  *(uint32_t *)(a1 + 640) = 0;
  *(uint32_t *)(a1 + 720) = -1;
  *(uint32_t *)(a1 + 704) = -2;
  *(uint8_t *)(a1 + 698) = 1;
  *(uint8_t *)(a1 + 697) = 0;
  if ( v3 || (v4 = *(uint32_t *)(a1 + 600)) == 0 )
  {
    v5 = 0;
    if ( *(int *)(a1 + 660) >= 0 )
    {
      v12 = *(uint32_t *)(a1 + 604);
      if ( (uint8_t)sub_C019B0(-2) != 0 )
        *(uint32_t *)(a1 + 792) = -1;
      else
        *(uint32_t *)(a1 + 748) = -1;
      v5 = 0;
      if ( *(uint32_t *)(a1 + 596) != 0 && *(uint32_t *)(a1 + 616) != -1 )
      {
        v8 = *(float *)(a1 + 840);
        if ( v8 > 0.0 )
          v2 = (int)(float)((float)a2 / v8);
        v13 = (int *)(&(&dword_20D7620)[3 * v12]);
        v9 = sub_C019B0(*(uint32_t *)(a1 + 620));
        v11 = (uint32_t *)(a1 + 608);
        v10 = a1 + 460;
        if ( v9 != 0 )
        {
          return sub_9D3DA0(v10, (int)(uintptr_t)(v11), v13, v2);
        }
        else
        {
          v5 = sub_9D40B0(v10, v11, v13, v2);
          if ( (uint8_t)v5 != 0 )
            sub_9D6530(*(uint32_t *)(a1 + 480));
        }
      }
    }
  }
  else
  {
    v5 = 0;
    if ( sub_97C4D0(v4, 5) != nullptr )
    {
      v6 = sub_97C4D0(*(uint32_t *)(a1 + 600), 5);
      sub_A04A90(v6 + 10, 3, 0);
    }
  }
  return v5;
}

// ----------------------------------------------------------------------------
// Function: sub_9D6E60  (binary VA: 0x9d6e60)
// Original: sub_9D6E60
// ----------------------------------------------------------------------------
int sub_9D6E60(int a1, int a2, int a3, int a4, float a5)
{
  int v5;

  v5 = sub_A04BF0();
  sub_C01270(v5, a1 + 464, a2, a1 + 464, a3);
  return sub_9D4450(a1, a2, a4, (int)a5, 0, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_9D6F00  (binary VA: 0x9d6f00)
// Original: sub_9D6F00
// ----------------------------------------------------------------------------
void sub_9D6F00(uint32_t *a1)
{
  int v1;
  int v2;
  bool v3; // bp
  int v4;
  int v5;
  char v6;
  bool v7;
  char v8;
  int v9;
  int v10;
  int v11;
  float v12;
  int v13;
  int v14;
  int v15;
  int v16;
  unsigned int v17;
  bool v18;

  v1 = G4_VCALL<int>(a1, 428);
  v2 = a1[169];
  if ( (v2 != 9
     && v2 != 357
     && v2 != 112
     && v2 != 119
     && v2 != 120
     && v2 != 121
     && v2 != 243
     && v2 != 244
     && v2 != 248
     && v2 != 247
     && v2 != 122
     || *((uint8_t *)a1 + 654) != 0)
    && v1 != 0
    && (*((uint8_t *)a1 + 698) != 0 || a1[176] == -2 || a1[180] != 79)
    && (*((uint8_t *)a1 + 654) != 0 || v2 != 392 && v2 != 393) )
  {
    if ( G4_VCALL<uint8_t>(a1, 568) != 0
      || *((uint8_t *)a1 + 1968) != 0
      || sub_5B1B10(v1)
      || sub_5B1900(v1) > 0
      || (uint8_t)sub_8ED5F0(a1[283], v1) == 0
      || (uint8_t)sub_5B3190(v1) == 0 )
    {
      if ( a1[42] == 22 || *((uint8_t *)a1 + 698) != 0 || a1[176] == -2 || a1[180] != 5 )
      {
        v3 = false;
        if ( (uint8_t)sub_5EC9B0(a1) != 0 )
          v3 = (uint8_t)sub_8707F0(a1[460]) != 0;
        if ( (uint8_t)sub_5EC9B0(a1) != 0
          && ((v13 = G4_VCALL<int>(a1, 456), (uint8_t)sub_8707F0(v13) != 0)
           || *(uint8_t *)(G4_VCALL<int>(a1, 456) + 1132) == 0) )
        {
          v4 = *(uint32_t *)(G4_VCALL<int>(a1, 456) + 1048);
        }
        else
        {
          v4 = a1[283];
        }
        if ( !sub_8ED2E0(v4) || v3 )
        {
          *((uint8_t *)a1 + 3404) = 1;
          v17 = sub_5B18B0(v1);
          v5 = sub_987280(a1);
          v6 = sub_8EDC30(v5, v17);
          v7 = true;
          if ( v6 == 0 )
            v7 = sub_5B1B10(v1) || sub_5B1900(v1) > 0;
          v18 = v7;
          v8 = G4_VCALL<int>(a1, 568);
          if ( sub_5B23D0(v1, *((float *)a1 + 628), v8 ^ 1) && v18 )
          {
            if ( v3 )
            {
              G4_VCALL<void>(v1, 364, a1);
            }
            else
            {
              v9 = sub_982190((int)(uintptr_t)(a1));
              v10 = v9;
              if ( v9 >= 0 )
              {
                v11 = sub_A04BF0();
                if ( (int)sub_C01FB0(v11, a1 + 116, v10) > 0 )
                {
                  v12 = 0.0;
                  if ( *((uint8_t *)a1 + 1968) == 0 )
                  {
                    v12 = 125.0;
                    if ( *((uint8_t *)a1 + 2357) != 0 )
                      v12 = 0.0;
                  }
                  sub_9D6E60((int)(uintptr_t)(a1), 2, v10, 1065353216, v12);
                }
              }
              if ( *((uint8_t *)a1 + 2357) == 0 )
              {
                v15 = sub_982050((int)(uintptr_t)(a1));
                if ( v15 >= 0 )
                {
                  v16 = sub_A04BF0();
                  if ( (int)sub_C01FB0(v16, a1 + 116, v15) > 0 )
                    sub_96D2A0((int)(uintptr_t)(a1), v15, 0);
                }
              }
            }
            *((uint8_t *)a1 + 968) = 0;
          }
          else
          {
            *((uint8_t *)a1 + 968) = 1;
            if ( !v18 )
            {
              v14 = G4_VCALL<int>(a1, 428);
              sub_5C3D50(v14, (int)(uintptr_t)(a1), 1);
            }
          }
          a1[607] = dword_20DDD80;
          if ( G4_VCALL<int>(a1, 116, 16) == 0 )
            a1[555] = a1[607];
          G4_VCALL<void>(a1, 520);
        }
      }
    }
    else
    {
      sub_982450(a1);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9D7390  (binary VA: 0x9d7390)
// Original: sub_9D7390
// ----------------------------------------------------------------------------
int sub_9D7390(uint32_t *a1)
{
  int result;

  sub_9D6F00(a1);
  result = dword_20DDD80;
  a1[606] = dword_20DDD80;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9D73D0  (binary VA: 0x9d73d0)
// Original: sub_9D73D0
// ----------------------------------------------------------------------------
int sub_9D73D0(uint32_t *a1, uint8_t a2)
{
  int result;
  int v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;

  G4_VCALL<void>(a1, 60, 1);
  G4_VCALL<void>(a1, 40, 2, 1);
  sub_C15940(a1);
  if ( a2 != 0 )
    return G4_VCALL<int>(a1, 64, a2);
  sub_9D4450((int)(uintptr_t)(a1), 156, 1065353216, 0, 0, 0);
  result = G4_VCALL<int>(a1, 168);
  v3 = result;
  if ( result != 0 )
  {
    v4 = (uint32_t *)G4_VCALL<int>(result, 180);
    a1[232] = *v4;
    a1[233] = v4[1];
    a1[234] = v4[2];
    glitch::collada::CAnimationGraph::getAnimatorNode(
      (glitch::collada::CAnimationGraph::Self *)&v6, *(uint32_t *)(a1[150] + 100), *(int *)((char *)&(*(uint32_t *)(a1[150] + 100)) - 100 + 0x34));
    v5 = v6;
    if ( v6 != nullptr )
      sub_5459C0((uint32_t *)((char *)v6 + *(uint32_t *)(*v6 - 12)));
    return G4_VCALL<int>(v5, 16, v3, 0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9D7500  (binary VA: 0x9d7500)
// Original: sub_9D7500
// ----------------------------------------------------------------------------
int sub_9D7500(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int v1;
  int result;

  v1 = sub_C170A0(a1);
  sub_C1BBF0((const void *)(uintptr_t)(a1));
  sub_982E60(a1, 0, 0);
  result = v1;
  *(uint8_t *)(a1 + 3377) = 1;
  *(uint32_t *)(a1 + 4252) = 0;
  if ( (uint8_t)v1 == 0 )
  {
    G4_VCALL<void>(a1, 64);
    return sub_9D4450(a1, 156, 1065353216, 0, 0, 0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9D75B0  (binary VA: 0x9d75b0)
// Original: sub_9D75B0
// ----------------------------------------------------------------------------
int sub_9D75B0(void *a1)
{
  return sub_9D4450(a1, 119, 1065353216, 125, 0, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_9D75F0  (binary VA: 0x9d75f0)
// Original: sub_9D75F0
// ----------------------------------------------------------------------------
int sub_9D75F0(void *a1)
{
  return sub_9D4450(a1, 118, 1065353216, 125, 0, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_9D7810  (binary VA: 0x9d7810)
// Original: sub_9D7810
// ----------------------------------------------------------------------------
int sub_9D7810(int a1)
{
  int result;

  result = sub_5EC9B0((uint32_t *)a1);
  if ( (uint8_t)result == 0 )
  {
    result = *(uint32_t *)(a1 + 1876);
    if ( *(int *)(a1 + 1872) >= 0
      && (result & 1) == 0
      && (result & 4) == 0
      && (result & 8) == 0
      && *(uint8_t *)(a1 + 1968) == 0
      && *(uint32_t *)(a1 + 676) != 156 )
    {
      if ( *(uint8_t *)(a1 + 3195) != 0 )
        result = sub_9D4450(a1, 82, 1065353216, 125, 0, 0);
      else
        result = sub_9D4450(a1, 156, 1065353216, 125, 0, 0);
    }
  }
  *(uint8_t *)(a1 + 3195) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9D78D0  (binary VA: 0x9d78d0)
// Original: sub_9D78D0
// ----------------------------------------------------------------------------
int sub_9D78D0(int a1, uint32_t *a2, float a3, float a4, uint8_t a5)
{
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  uint8_t *v14;
  long double v15; // fst7
  int v16;
  char v17; // si
  char v18;
  int v19;
  int v20;
  int v21;
  int v22;
  char v23;
  int v24;
  int v25;
  int v26;
  uint32_t *v28;
  int v29;
  bool v30;
  unsigned int v31;
  int v32;
  int v33;
  int v34;
  int v35;
  char v36;
  int v37;
  char v38;
  int v39;
  int v40;
  int v41;
  int v42;
  int v43;
  char v44;
  int v45;
  int v46;
  bool v47;
  int v48;
  int v49;
  char v50;
  int v51;
  int v52;
  int v53;
  int v54;
  void (*v55)(int, uint32_t *, g4_int128_t *, int);
  int v56; // xmm1_4
  int v57; // xmm3_4
  int v58;
  void (*v59)(int, uint32_t *, int, int);
  int v60; // xmm1_4
  int v61; // xmm3_4
  char v62;
  int v63;
  int v64;
  int v65;
  void (*v66)(int, int);
  int v67;
  int v68;
  int v69;
  int v70;
  int v71;
  void (*v72)(int, uint32_t);
  int v73;
  uint32_t *v74;
  int v75;
  void (*v76)(uint32_t, uint8_t *, uint32_t *, int);
  int v77;
  int v78;
  int v79;
  int v80;
  float v81; // xmm0_4
  int v82;
  uint32_t *v83;
  int v84;
  int v85;
  int v86;
  uint32_t *v87;
  long double v88; // fst7
  char v89;
  int v90;
  float v91; // xmm2_4
  float v92; // xmm2_4
  __m128i v93;
  float v94; // xmm1_4
  float v95; // xmm3_4
  int v96;
  int v97;
  uint32_t *v98;
  long double v99; // fst6
  char v101; // c2
  int v102;
  int v103;
  int v104;
  void (*v105)(int, uint32_t);
  int v106;
  uint32_t *v107;
  float v108; // xmm0_4
  void (*v109)(int, uint32_t *, int, int);
  char v110;
  int v111;
  char v112;
  int v113;
  int v114;
  int v115;
  int v116;
  void (*v117)(int, int);
  int v118;
  int v119;
  int v120;
  char v121;
  int v122;
  char v123;
  int v124;
  int v125;
  uint32_t *v126;
  int v127;
  uint32_t *v128;
  int v129;
  int v130;
  int v131;
  int v132;
  int v133;
  uint32_t *v134;
  int v135;
  int v136;
  int v137;
  float v139;
  float v140;
  float v141;
  float v142;
  float v143;
  float v144;
  float v145;
  float v146;
  float v147;
  int v148;
  float v149;
  float v150;
  char v151;
  bool v152;
  float v153;
  float v154;
  float v155;
  bool v156;
  int v157;
  float v158;
  float v159;
  float v160;
  float v161;
  float v163;
  float v165;
  alignas(4) uint8_t v167[4];
  struct alignas(4) {
    float v168;
    float v169;
    float v170;
  } s_v168;
  struct alignas(4) {
    int v171;
    int v172;
    int v173;
  } s_v171;
  struct alignas(4) {
    float v174;
    float v175;
    float v176;
  } s_v174;
  uint32_t v177[3];
  uint32_t v178[3];
  uint32_t v179[3];
  uint32_t v180[3];
  uint32_t v181[3];
  uint32_t v182[6];
  uint32_t v183[3];
  uint32_t v184[4];
  alignas(16) g4_int128_t v185[2];
  alignas(4) uint8_t v186[72];

  v5 = a5;
  if ( *(uint8_t *)(a1 + 2336) != 0 )
    a3 = 1.0;
  v6 = 0;
  if ( (uint8_t)sub_5EC9B0(a1) != 0 )
    return v6;
  v8 = *(uint32_t *)(a1 + 1876);
  if ( *(int *)(a1 + 1872) < 0 )
    return v6;
  if ( (v8 & 1) != 0 )
    return v6;
  if ( (v8 & 4) != 0 )
    return v6;
  if ( *(uint32_t *)(a1 + 3668) == 1 )
  {
    v28 = *(uint32_t **)(a1 + 1836);
    if ( v28 != nullptr
      && (*(uint8_t (**)(int))(*(uint32_t *)((char *)v28 + *(uint32_t *)(*v28 - 12)) + 56))((int)(uintptr_t)(v28) + *(uint32_t *)(*v28 - 12)) != 0 )
    {
      return v6;
    }
  }
  v6 = 0;
  if ( *(uint8_t *)(a1 + 3751) != 0 )
    return v6;
  v9 = *(uint32_t *)(a1 + 3804);
  if ( v9 == 13 || v9 == 12 || *(uint8_t *)(a1 + 1968) != 0 || *(uint32_t *)(a1 + 2180) == 2 )
    return v6;
  v10 = *(uint32_t *)(a1 + 676);
  if ( v10 == 9
    || v10 == 357
    || v10 == 112
    || v10 == 119
    || v10 == 120
    || v10 == 121
    || v10 == 243
    || v10 == 244
    || v10 == 248
    || v10 == 247
    || v10 == 122
    || v10 == 172 )
  {
    v6 = 1;
    if ( *(uint8_t *)(a1 + 654) == 0 )
      return v6;
  }
  v6 = 1;
  if ( *(uint32_t *)(a1 + 3224) != 0 )
    return v6;
  if ( *(uint8_t *)(a1 + 3202) != 0 )
    return v6;
  if ( *(uint8_t *)(a1 + 3201) != 0 )
    return v6;
  if ( *(uint8_t *)(a1 + 3750) != 0 )
    return v6;
  if ( *(uint8_t *)(a1 + 3752) != 0 )
    return v6;
  v6 = 0;
  if ( *(uint8_t *)(a1 + 3793) == 0 )
    return v6;
  if ( (uint8_t)v5 == 0 && a1 != sub_8F0680(v7) )
  {
    v6 = v5;
    if ( (uint8_t)sub_988110(a1) != 0 )
      return v6;
  }
  v151 = *(int *)(a1 + 2888) > 20 ? *(uint8_t *)(a1 + 2864) ^ 1 : 1;
  if ( (uint8_t)v5 == 0 )
  {
    v6 = 1;
    v11 = *(uint32_t *)(a1 + 4252);
    if ( (v11 & 0x400) != 0
      || (v11 & 0x1000) != 0
      || *(uint8_t *)(a1 + 1102) != 0
      || *(uint8_t *)(a1 + 1916) != 0
      || *(uint8_t *)(a1 + 1917) != 0 )
    {
      return v6;
    }
  }
  sub_987640(a1);
  s_v168.v168 = 0.0;
  s_v168.v169 = 0.0;
  s_v168.v170 = 0.0;
  s_v174.v174 = 0.0;
  s_v174.v175 = 0.0;
  s_v174.v176 = 0.0;
  v12 = G4_VCALL<int>(a1, 168);
  v13 = G4_VCALL<int>(v12, 72);
  sub_A041C0(v184, v13);
  v182[3] = 0;
  v182[4] = -1082130432;
  v182[5] = 0;
  sub_654730(v183, v184, &v182[3]);
  s_v168.v168 = *(float *)v183;
  s_v168.v169 = *(float *)&v183[1];
  s_v168.v170 = 0.0;
  sub_5ED3D0(&s_v168.v168);
  v181[0] = 0;
  v181[1] = -1082130432;
  v181[2] = 0;
  sub_654730(v182, a2, v181);
  s_v174.v174 = *(float *)v182;
  s_v174.v175 = *(float *)&v182[1];
  s_v174.v176 = 0.0;
  sub_5ED3D0(&s_v174.v174);
  v14 = sub_520290(a1 + 496);
  uint32_t *v14_mat = (uint32_t *)(uintptr_t)G4_VCALL<int>(v14, 72);
  sub_969B00((uint32_t *)v186, v14_mat);
  sub_969080((float *)v186);
  s_v171.v171 = 0;
  s_v171.v172 = 0;
  s_v171.v173 = 0;
  sub_A0A330(v186, &s_v171.v171, &s_v174.v174);
  sub_5ED3D0(&s_v171.v171);
  v146 = s_v174.v175;
  v145 = s_v174.v176;
  v147 = s_v174.v174;
  v155 = acosf(fminf(fmaxf((float)((float)(s_v168.v169 * s_v174.v175) + (float)(s_v168.v168 * s_v174.v174)) + (float)(s_v168.v170 * s_v174.v176), -1.0), 1.0));
  v15 = acosf(
          fminf(
            fmaxf(
              (float)((float)(v146 * *(float *)(a1 + 3484)) + (float)(v147 * *(float *)(a1 + 3480)))
            + (float)(v145 * *(float *)(a1 + 3488)),
              -1.0),
            1.0));
  v16 = a1;
  v149 = v15;
  if ( *(uint32_t *)(a1 + 168) == 22 )
  {
    v16 = a1;
  }
  else
  {
    *(uint32_t *)(a1 + 1044) = 0;
    *(uint32_t *)(a1 + 1040) = 0;
    *(uint32_t *)(a1 + 1036) = 0;
    *(uint32_t *)(a1 + 1048) = 0;
    *(uint32_t *)(a1 + 1052) = 0;
  }
  v17 = *(uint8_t *)(v16 + 2336);
  v152 = a3 > *(float *)(dword_20D9EF0 + 104 * *(uint32_t *)(v16 + 1896) + 100)
      && *(float *)(a1 + 1036) <= 0.0
      && (uint8_t)sub_988110(a1) == 0;
  v156 = false;
  v18 = *(uint8_t *)(a1 + 2864);
  if ( v18 != 0 )
  {
    if ( *(uint8_t *)(a1 + 1103) == 0 )
    {
      v31 = *(uint32_t *)(a1 + 2884);
      if ( v31 <= 1 || v31 == 6 || v31 == 2 || v31 == 7 )
        v156 = v155 > (float)(a4 * 0.5);
    }
  }
  else if ( *(uint8_t *)(a1 + 2356) == 0 )
  {
    v19 = *(uint32_t *)(a1 + 2884);
    if ( v19 == 4 || v19 == 9 )
    {
      v156 = false;
    }
    else if ( v19 != 8 )
    {
      v156 = v19 != 3;
    }
  }
  v20 = a1;
  v150 = 0.0;
  if ( *(uint32_t *)(a1 + 2884) == 0 )
  {
    if ( v18 == 0 )
      goto LABEL_54;
    v150 = sub_97C9F0(*(uint32_t *)(a1 + 600), 8);
    v20 = a1;
  }
  if ( *(uint8_t *)(v20 + 2864) != 0 && *(uint8_t *)(v20 + 2336) == 0 )
  {
    v29 = *(uint32_t *)(v20 + 2884);
    if ( (v29 == 2 || v29 == 0 || v29 == -1) && v150 > 0.35f )
    {
      v30 = v156;
      if ( a3 > 0.0 )
        v30 = false;
      v156 = v30;
    }
  }
LABEL_54:
  if ( G4_VCALL<int>(a1, 428) != 0
    && (v21 = G4_VCALL<int>(a1, 428), (uint8_t)sub_5B1A50(v21) != 0)
    && *(uint8_t *)(a1 + 1103) != 0 )
  {
    v150 = 1.0;
  }
  else if ( v156 )
  {
LABEL_57:
    v22 = a1;
    v23 = v17 ^ 1;
    goto LABEL_58;
  }
  v156 = false;
  if ( *(uint8_t *)(a1 + 2336) == 0 )
    goto LABEL_57;
  if ( *(uint8_t *)(a1 + 2864) != 0 )
  {
    v32 = *(uint32_t *)(a1 + 2884);
    if ( v32 != 9 && v32 != 4 )
      goto LABEL_57;
  }
  v33 = *(uint32_t *)(a1 + 676);
  if ( v33 == 243 || v33 == 244 || v33 == 248 || v33 == 247 )
  {
    v156 = false;
    goto LABEL_57;
  }
  if ( *(uint8_t *)(a1 + 1951) != 0 )
  {
    *(uint8_t *)(a1 + 2356) = 0;
    *(uint32_t *)(a1 + 2424) = 0;
    *(uint8_t *)(a1 + 2881) = 0;
  }
  sub_987540(a1, 0);
  sub_987580(a1, 0);
  if ( (float)(a4 * 0.5) <= v155 )
  {
    v156 = false;
    v23 = 1;
    v22 = a1;
  }
  else
  {
    v22 = a1;
    v156 = false;
    v23 = 1;
    *(uint8_t *)(a1 + 2864) = 0;
  }
LABEL_58:
  if ( *(uint32_t *)(v22 + 2884) == -1 )
  {
    *(uint32_t *)(a1 + 3680) = 0;
    if ( (uint8_t)v5 != 0 )
      goto LABEL_109;
  }
  else
  {
    if ( (uint8_t)v5 != 0 )
    {
      *(uint32_t *)(a1 + 3680) = 0;
      goto LABEL_109;
    }
    if ( a4 > v155 && !v152 )
    {
      v24 = v22;
      v25 = *(uint32_t *)(v22 + 1872);
      if ( (v25 & 0x80000) == 0 && (v25 & 0x100000) == 0 && *(uint8_t *)(v24 + 2336) == 0 )
      {
        v26 = *(uint32_t *)(v24 + 3680);
        *(uint32_t *)(a1 + 3680) = v26 - 1;
        if ( v26 > 0 )
        {
          if ( *(uint8_t *)(a1 + 2864) != 0 )
            return 1;
LABEL_198:
          v6 = 1;
          sub_987730(a1);
          return v6;
        }
      }
    }
    *(uint32_t *)(a1 + 3680) = 0;
  }
  if ( v23 != 0 && (uint8_t)sub_987EE0(a1) == 0 && (uint8_t)sub_988110(a1) == 0 )
  {
    if ( *(uint8_t *)(a1 + 2864) != 0 && *(uint8_t *)(a1 + 2356) == 0 )
      goto LABEL_124;
    v84 = *(uint32_t *)(a1 + 1872);
    if ( ((v84 & 0x100000) != 0 || (v84 & 0x80000) != 0 || *(uint8_t *)(a1 + 2336) != 0)
      && !v156
      && (*(uint8_t *)(a1 + 2404) != 0 || fabs(v155) <= 2.7925267f) )
    {
      if ( *(uint32_t *)(a1 + 168) == 22 )
        a3 = fmaxf(a3, *(float *)(a1 + 2344));
      v85 = (int)(uintptr_t)(sub_97BF40(*(uint32_t *)(a1 + 600), 0));
      v159 = *(float *)(*(uint32_t *)(*(int (**)(int))(*(uint32_t *)v85 + 68))(v85) + 4);
      v86 = (int)(uintptr_t)(sub_97BF40(*(uint32_t *)(a1 + 600), 0));
      v87 = (uint32_t *)G4_VCALL<int>(v86, 68);
      v88 = ((long double (*)(uint32_t))*(uint32_t *)(*(uint32_t *)*v87 + 48))(*v87);
      v142 = v88;
      v160 = v159 - v142;
      sub_9879B0(a1, 0);
      v89 = sub_987EE0(a1);
      v90 = 9;
      if ( v89 == 0 )
        v90 = (uint8_t)sub_988110(a1) == 0 ? 4 : 9;
      v91 = *(float *)(a1 + 3676);
      v185[0] = xmmword_1C7C230;
      v92 = fabs(v91);
      v47 = *(uint8_t *)(a1 + 2336) == 0;
      *(uint32_t *)(a1 + 2884) = v90;
      *(uint8_t *)(a1 + 2356) = 0;
      if ( v47 )
      {
g4_m128_raw(v93) = 0x42C80000u;
        v94 = 150.0;
      }
      else
      {
g4_m128_raw(v93) = 0x42FA0000u;
        v94 = 300.0;
      }
      v95 = 1.5707964f;
      if ( v92 < 1.5707964f )
      {
        *(float *)&v96 = COERCE_FLOAT(_mm_cvtsi128_si32(v93));
        *(float *)g4_m128_ptr<int32_t>(v93) = v94;
        v95 = 0.0;
        v94 = *(float *)&v96;
      }
      sub_A04410(
        v185,
        COERCE_FLOAT(v184[0]),
        COERCE_FLOAT(v184[1]),
        COERCE_FLOAT(v184[2]),
        COERCE_FLOAT(v184[3]),
        COERCE_FLOAT(a2[0]),
        COERCE_FLOAT(a2[1]),
        COERCE_FLOAT(a2[2]),
        COERCE_FLOAT(a2[3]),
        fminf(
          fmaxf(
            *(float *)(a1 + 312)
          / (float)((float)((float)(fminf(fmaxf((float)(v92 - v95) * 0.63661975f, 0.0), 1.0)
                                  * (float)(v94 - *(float *)g4_m128_ptr<int32_t>(v93)))
                          + *(float *)g4_m128_ptr<int32_t>(v93))
                  * 0.001f),
            0.0),
          1.0));
      sub_C17B30(a1, v185);
      if ( *(uint8_t *)(a1 + 2404) == 0 )
        v88 = sub_9DA760(a1, COERCE_FLOAT(LODWORD(a3)), 1);
      *(float *)(a1 + 2344) = a3;
      *(uint32_t *)(a1 + 4168) = 0;
      *(uint32_t *)(a1 + 4172) = -1082130432;
      *(uint32_t *)(a1 + 4176) = 0;
      *(uint32_t *)(a1 + 4180) = 0;
      *(uint32_t *)(a1 + 4184) = -1082130432;
      *(uint32_t *)(a1 + 4188) = 0;
      *(uint32_t *)(a1 + 4192) = 0;
      *(uint32_t *)(a1 + 4196) = -1082130432;
      *(uint32_t *)(a1 + 4200) = 0;
      *(uint32_t *)(a1 + 4216) = 0;
      *(uint32_t *)(a1 + 4220) = 0;
      *(uint32_t *)(a1 + 4204) = 0;
      *(uint32_t *)(a1 + 4208) = 0;
      *(uint32_t *)(a1 + 4212) = 0;
      *(float *)(a1 + 3480) = s_v174.v174;
      *(float *)(a1 + 3484) = s_v174.v175;
      *(float *)(a1 + 3488) = s_v174.v176;
      *(uint32_t *)(a1 + 3448) = *a2;
      *(uint32_t *)(a1 + 3452) = a2[1];
      *(uint32_t *)(a1 + 3456) = a2[2];
      *(uint32_t *)(a1 + 3460) = a2[3];
      v97 = (int)(uintptr_t)(sub_97BF40(*(uint32_t *)(a1 + 600), 0));
      v98 = (uint32_t *)G4_VCALL<int>(v97, 68);
      v88 = G4_VCALL<long double>(*v98, 56);
      v99 = v160;
      v99 = fmod(v99, v88);
      v102 = (int)(uintptr_t)(sub_97BF40(*(uint32_t *)(a1 + 600), 0));
      v103 = G4_VCALL<int>(v102, 68);
      v104 = *(uint32_t *)v103;
      v105 = *(void (**)(int, uint32_t))(**(uint32_t **)v103 + 16);
      v106 = (int)(uintptr_t)(sub_97BF40(*(uint32_t *)(a1 + 600), 0));
      v107 = (uint32_t *)G4_VCALL<int>(v106, 68);
      v108 = v99;
      v143 = ((long double (*)(uint32_t))*(uint32_t *)(*(uint32_t *)*v107 + 48))(*v107);
      v137 = v104;
      v6 = 1;
      v105(v137, COERCE_INT((float)(v108 + v143)));
      v78 = a1;
      if ( *(uint8_t *)(a1 + 2864) == 0 )
        goto LABEL_188;
      return v6;
    }
  }
LABEL_109:
  if ( *(uint8_t *)(a1 + 2864) != 0 )
  {
LABEL_124:
    v153 = 0.0;
    v36 = *(uint8_t *)(a1 + 2864);
    goto LABEL_117;
  }
  v34 = *(uint32_t *)(a1 + 1872);
  if ( (v34 & 0x80000) == 0 && (v34 & 0x100000) == 0 )
  {
    v153 = 0.0;
    if ( *(uint8_t *)(a1 + 2336) == 0 )
      goto LABEL_115;
  }
  v35 = *(uint32_t *)(a1 + 676);
  if ( v35 != 160 )
  {
    v153 = 0.0;
    if ( v35 != 162 )
      goto LABEL_115;
  }
  v80 = (int)(uintptr_t)(sub_97BF40(*(uint32_t *)(a1 + 600), 0));
  v81 = *(float *)(*(uint32_t *)(*(int (**)(int))(*(uint32_t *)v80 + 68))(v80) + 4);
  v82 = (int)(uintptr_t)(sub_97BF40(*(uint32_t *)(a1 + 600), 0));
  v83 = (uint32_t *)G4_VCALL<int>(v82, 68);
  v141 = ((long double (*)(uint32_t))*(uint32_t *)(*(uint32_t *)*v83 + 48))(*v83);
  v36 = *(uint8_t *)(a1 + 2864);
  v153 = v81 - v141;
  if ( v36 == 0 )
  {
LABEL_115:
    if ( *(uint8_t *)(a1 + 2356) == 0 )
      goto LABEL_129;
    v36 = 0;
  }
LABEL_117:
  v37 = a1;
  if ( *(uint8_t *)(a1 + 1103) == 0 )
  {
    if ( a3 == 0.0 )
    {
      v6 = 1;
      *(uint32_t *)(a1 + 2344) = 0;
      if ( v36 != 0 )
        return v6;
LABEL_120:
      sub_987730(v37);
      return v6;
    }
    v79 = *(uint32_t *)(a1 + 2884);
    if ( v79 != 0 )
    {
      if ( v79 == 1 && a3 > *(float *)(a1 + 2344) )
      {
        if ( v152 )
        {
          sub_9879B0(a1, 0);
          goto LABEL_129;
        }
        goto LABEL_192;
      }
      if ( a3 >= *(float *)(a1 + 2344) )
      {
LABEL_192:
        if ( v149 > 1.5707964f || (*(uint8_t *)(a1 + 1874) & 8) != 0 && v152 )
        {
          sub_9879B0(a1, 0);
          v38 = sub_987EE0(a1);
          v39 = 5;
          if ( v38 == 0 )
            v39 = (uint8_t)sub_988110(a1) != 0 ? 5 : 0;
          *(uint32_t *)(a1 + 2884) = v39;
        }
        else if ( *(uint8_t *)(a1 + 2356) == 0 && (uint8_t)sub_987EE0(a1) == 0 && (uint8_t)v5 == 0 )
        {
          *(float *)(a1 + 2344) = a3;
          if ( *(uint8_t *)(a1 + 2864) != 0 )
            return 1;
          goto LABEL_198;
        }
        goto LABEL_129;
      }
      v37 = a1;
      if ( *(uint8_t *)(a1 + 2356) == 0 && (uint8_t)v5 == 0 )
      {
        v6 = 1;
        if ( v36 != 0 )
          return v6;
        goto LABEL_120;
      }
    }
  }
LABEL_129:
  sub_987EE0(a1);
  v40 = s_v171.v171;
  *(uint32_t *)(a1 + 4168) = s_v171.v171;
  v41 = s_v171.v172;
  *(uint32_t *)(a1 + 4172) = s_v171.v172;
  *(uint32_t *)(a1 + 4184) = v41;
  *(uint32_t *)(a1 + 4196) = v41;
  v42 = s_v171.v173;
  *(uint32_t *)(a1 + 4180) = v40;
  *(uint32_t *)(a1 + 4192) = v40;
  *(uint32_t *)(a1 + 4176) = v42;
  *(uint32_t *)(a1 + 4188) = v42;
  *(uint32_t *)(a1 + 4200) = v42;
  *(uint32_t *)(a1 + 4216) = 0;
  *(uint32_t *)(a1 + 4220) = 0;
  *(uint32_t *)(a1 + 4204) = 0;
  *(uint32_t *)(a1 + 4208) = 0;
  *(uint32_t *)(a1 + 4212) = 0;
  v43 = *(uint32_t *)(a1 + 2884);
  v44 = sub_987EE0(a1);
  v45 = 5;
  if ( v44 == 0 )
    v45 = (uint8_t)sub_988110(a1) != 0 ? 5 : 0;
  v46 = 254;
  *(uint32_t *)(a1 + 2884) = v45;
  if ( (uint8_t)sub_987EE0(a1) == 0 )
    v46 = (uint8_t)sub_988110(a1) == 0 ? 249 : 254;
  v47 = v43 == *(uint32_t *)(a1 + 2884);
  *(uint8_t *)(a1 + 2340) = 0;
  if ( !v47 && v151 != 0 )
  {
    v148 = sub_981910(a1);
    v48 = G4_VCALL<int>(a1, 428);
    sub_98C880(a1, v48, v148);
  }
  if ( a3 <= 0.0 )
  {
    if ( (uint8_t)sub_987EE0(a1) != 0 )
    {
      *(uint8_t *)(a1 + 2338) = 0;
      *(uint8_t *)(a1 + 2337) = 0;
    }
    if ( a4 > v155 )
    {
      if ( v43 == *(uint32_t *)(a1 + 2884) )
      {
        v124 = (int)(uintptr_t)(sub_97BF40(*(uint32_t *)(a1 + 600), 8));
        v165 = *(float *)(*(uint32_t *)(*(int (**)(int))(*(uint32_t *)v124 + 68))(v124) + 4);
        v125 = (int)(uintptr_t)(sub_97BF40(*(uint32_t *)(a1 + 600), 8));
        v126 = (uint32_t *)G4_VCALL<int>(v125, 68);
        v163 = ((long double (*)(uint32_t))*(uint32_t *)(*(uint32_t *)*v126 + 48))(*v126);
        v127 = (int)(uintptr_t)(sub_97BF40(*(uint32_t *)(a1 + 600), 8));
        v128 = (uint32_t *)G4_VCALL<int>(v127, 68);
        v161 = ((long double (*)(uint32_t))*(uint32_t *)(*(uint32_t *)*v128 + 56))(*v128);
        if ( *(uint32_t *)(a1 + 2884) == 5 )
        {
          if ( *(uint32_t *)(a1 + 676) != 254 )
          {
            sub_9D4450(a1, 254, 1065353216, 125, 0, 0);
            v129 = (int)(uintptr_t)(sub_97C4D0(*(uint32_t *)(a1 + 600), 3));
            sub_A04A90(v129 + 40, 0, 1065353216);
            v130 = (int)(uintptr_t)(sub_97C4D0(*(uint32_t *)(a1 + 600), 3));
            sub_A04A90(v130 + 40, 1, 0);
            v131 = (int)(uintptr_t)(sub_97C4D0(*(uint32_t *)(a1 + 600), 3));
            sub_A04A90(v131 + 40, 2, 0);
          }
          if ( ((float)((float)(v165 - v163) / v161) >= 0.85f || *(uint8_t *)(a1 + 654) != 0) && *(uint8_t *)(a1 + 838) == 0 )
            *(uint8_t *)(a1 + 2881) = 1;
        }
        goto LABEL_187;
      }
      goto LABEL_150;
    }
    goto LABEL_149;
  }
  if ( v156 )
  {
    if ( *(uint8_t *)(a1 + 2336) != 0 )
    {
LABEL_234:
      if ( !v152 )
      {
        v112 = sub_987EE0(a1);
        v113 = 6;
        if ( v112 != 0 )
          goto LABEL_249;
        goto LABEL_270;
      }
      v110 = sub_987EE0(a1);
      v111 = 7;
      if ( v110 == 0 )
        v111 = (uint8_t)sub_988110(a1) == 0 ? 2 : 7;
      v46 = 255;
      *(uint32_t *)(a1 + 2884) = v111;
      sub_987580(a1, 0);
      sub_987540(a1, 1);
      *(uint8_t *)(a1 + 2337) = 0;
      *(uint8_t *)(a1 + 2338) = 1;
      sub_987580(a1, 0);
      sub_987540(a1, 1);
      if ( (uint8_t)sub_987EE0(a1) == 0 )
        v46 = (uint8_t)sub_988110(a1) == 0 ? 250 : 255;
      goto LABEL_149;
    }
LABEL_239:
    if ( v150 <= 0.35f && (uint8_t)sub_987EE0(a1) == 0 )
    {
      sub_987580(a1, 1);
      sub_987540(a1, 0);
      goto LABEL_149;
    }
    goto LABEL_234;
  }
  v49 = *(uint32_t *)(a1 + 1872);
  if ( (v49 & 0x80000) != 0 && !v152 )
  {
LABEL_262:
    v120 = *(uint32_t *)(a1 + 676);
    if ( v120 != 249 && v120 != 254 )
    {
      v121 = sub_987EE0(a1);
      v122 = 8;
      if ( v121 == 0 )
        v122 = (uint8_t)sub_988110(a1) == 0 ? 3 : 8;
      *(uint32_t *)(a1 + 2884) = v122;
      sub_987580(a1, 1);
      sub_987540(a1, 0);
      v47 = v43 == *(uint32_t *)(a1 + 2884);
      *(uint8_t *)(a1 + 2337) = 0;
      *(uint8_t *)(a1 + 2338) = 0;
      *(uint8_t *)(a1 + 2340) = 1;
      if ( v47 && ((uint8_t)sub_987EE0(a1) != 0 || (uint8_t)sub_988110(a1) != 0) && v155 < 0.3926991f )
        sub_9879B0(a1, 1);
      v46 = 257;
      sub_987540(a1, 0);
      sub_987580(a1, 1);
      if ( (uint8_t)sub_987EE0(a1) == 0 )
        v46 = (uint8_t)sub_988110(a1) == 0 ? 252 : 257;
      goto LABEL_149;
    }
    v123 = sub_987EE0(a1);
    v113 = 6;
    if ( v123 == 0 )
LABEL_270:
      v113 = (uint8_t)sub_988110(a1) == 0 ? 1 : 6;
LABEL_249:
    v46 = 256;
    *(uint32_t *)(a1 + 2884) = v113;
    sub_987580(a1, 1);
    sub_987540(a1, 0);
    *(uint8_t *)(a1 + 2337) = 0;
    *(uint8_t *)(a1 + 2338) = 0;
    sub_987540(a1, 0);
    sub_987580(a1, 1);
    if ( (uint8_t)sub_987EE0(a1) == 0 )
      v46 = (uint8_t)sub_988110(a1) == 0 ? 251 : 256;
    goto LABEL_149;
  }
  if ( (v49 & 0x100000) == 0 && *(uint8_t *)(a1 + 2336) == 0 && *(uint8_t *)(a1 + 2337) == 0 && *(uint8_t *)(a1 + 2338) == 0 )
    goto LABEL_239;
  if ( (*(uint32_t *)(a1 + 1872) & 0x80000) != 0 && !v152 )
    goto LABEL_262;
  v50 = sub_987EE0(a1);
  v51 = 9;
  if ( v50 == 0 )
    v51 = (uint8_t)sub_988110(a1) == 0 ? 4 : 9;
  *(uint32_t *)(a1 + 2884) = v51;
  sub_987580(a1, 0);
  sub_987540(a1, 1);
  v47 = v43 == *(uint32_t *)(a1 + 2884);
  *(uint8_t *)(a1 + 2337) = 0;
  *(uint8_t *)(a1 + 2338) = 1;
  *(uint8_t *)(a1 + 2340) = 1;
  if ( v47 && ((uint8_t)sub_987EE0(a1) != 0 || (uint8_t)sub_988110(a1) != 0) && v155 < 0.3926991f )
    sub_9879B0(a1, 1);
  v46 = 258;
  sub_987580(a1, 0);
  sub_987540(a1, 1);
  if ( (uint8_t)sub_987EE0(a1) == 0 )
    v46 = (uint8_t)sub_988110(a1) == 0 ? 253 : 258;
LABEL_149:
  if ( v43 != *(uint32_t *)(a1 + 2884) )
LABEL_150:
    sub_9879B0(a1, 0);
  if ( (uint8_t)sub_987EE0(a1) != 0 )
  {
    *(float *)(a1 + 3492) = s_v168.v168;
    *(float *)(a1 + 3496) = s_v168.v169;
    *(float *)(a1 + 3500) = s_v168.v170;
  }
  if ( *(int *)(a1 + 2884) >= 0 && sub_8F6840(*(uint32_t *)(a1 + 604), a1, *(uint32_t *)(a1 + 2884)) != 0 )
  {
    v52 = a1;
    if ( *(uint8_t *)(a1 + 1103) != 0 )
    {
      v52 = a1;
      if ( *(uint8_t *)(a1 + 2864) != 0 )
      {
        if ( v43 > 9 )
        {
          v53 = *(uint32_t *)(a1 + 2884);
          goto LABEL_159;
        }
        if ( v43 <= 4 )
        {
          v53 = *(uint32_t *)(a1 + 2884);
          goto LABEL_159;
        }
        v52 = a1;
        if ( *(int *)(a1 + 2888) > 0 )
        {
          v53 = *(uint32_t *)(a1 + 2884);
          if ( v53 <= 4 || v53 > 9 )
          {
LABEL_159:
            v54 = sub_8F6840(*(uint32_t *)(a1 + 604), a1, v53);
            v47 = *(uint8_t *)(a1 + 2864) == 0;
            *(uint32_t *)(a1 + 4164) = v54;
            if ( v47 )
            {
              v157 = 1;
              if ( v54 != 0 )
              {
                v109 = *(void (**)(int, uint32_t *, int, int))(*(uint32_t *)v54 + 20);
                v178[0] = *(uint32_t *)(a1 + 4168);
                v178[1] = *(uint32_t *)(a1 + 4172);
                v178[2] = *(uint32_t *)(a1 + 4176);
                v109(v54, v178, a1 + 4108, a1 + 4224);
              }
            }
            else
            {
              v157 = 0;
              if ( v54 != 0 )
              {
                v55 = *(void (**)(int, uint32_t *, g4_int128_t *, int))(*(uint32_t *)v54 + 20);
                v56 = *(uint32_t *)(a1 + 4172);
                v57 = *(uint32_t *)(a1 + 4176);
                v180[0] = *(uint32_t *)(a1 + 4168);
                v180[1] = v56;
                v180[2] = v57;
                v55(v54, v180, v185, a1 + 4224);
                v58 = *(uint32_t *)(a1 + 4164);
                if ( v58 != 0 )
                {
                  v59 = *(void (**)(int, uint32_t *, int, int))(*(uint32_t *)v58 + 20);
                  v60 = *(uint32_t *)(a1 + 4172);
                  v61 = *(uint32_t *)(a1 + 4176);
                  v179[0] = *(uint32_t *)(a1 + 4168);
                  v179[1] = v60;
                  v179[2] = v61;
                  v59(v58, v179, a1 + 4108, a1 + 4224);
                }
              }
            }
            v158 = 0.0;
            v62 = *(uint8_t *)(a1 + 2336);
            if ( v62 != 0 )
              v158 = 1.0;
            if ( *(uint8_t *)(a1 + 2864) != 0 )
            {
              sub_97C840(*(uint32_t **)(a1 + 600), *(uint8_t *)(a1 + 2340), 125, (uint8_t)(v157));
              v114 = (int)(uintptr_t)(sub_97BF40(*(uint32_t *)(a1 + 600), 8));
              v115 = G4_VCALL<int>(v114, 68);
              v116 = *(uint32_t *)v115;
              v117 = *(void (**)(int, int))(**(uint32_t **)v115 + 80);
              v118 = *(uint32_t *)(a1 + 2884);
              if ( (float)((float)v118 + v158) < 0.0 )
                v119 = 1065353216;
              else
                v119 = *(uint32_t *)(dword_20D9150 + 12 * v118 + 8);
              v117(v116, v119);
            }
            else
            {
              if ( v62 != 0 )
                v46 = 109;
              sub_9D4450(a1, v46, 1065353216, 125, 0, 0);
              sub_97C840(*(uint32_t **)(a1 + 600), *(uint8_t *)(a1 + 2340), 125, 1);
              v63 = (int)(uintptr_t)(sub_97BF40(*(uint32_t *)(a1 + 600), 8));
              v64 = G4_VCALL<int>(v63, 68);
              v65 = *(uint32_t *)v64;
              v66 = *(void (**)(int, int))(**(uint32_t **)v64 + 80);
              v67 = *(uint32_t *)(a1 + 2884);
              if ( (float)((float)v67 + v158) < 0.0 )
                v68 = 1065353216;
              else
                v68 = *(uint32_t *)(dword_20D9150 + 12 * v67 + 8);
              v66(v65, v68);
              if ( v150 > 0.0 )
              {
                v69 = (int)(uintptr_t)(sub_97BF40(*(uint32_t *)(a1 + 600), 8));
                v70 = G4_VCALL<int>(v69, 68);
                v71 = *(uint32_t *)v70;
                v72 = *(void (**)(int, uint32_t))(**(uint32_t **)v70 + 16);
                v73 = (int)(uintptr_t)(sub_97BF40(*(uint32_t *)(a1 + 600), 8));
                v74 = (uint32_t *)G4_VCALL<int>(v73, 68);
                v139 = ((long double (*)(uint32_t))*(uint32_t *)(*(uint32_t *)*v74 + 48))(*v74);
                v72(v71, COERCE_INT((float)(v139 + 0.25)));
              }
              *(float *)(a1 + 2352) = v153;
              *(uint32_t *)(a1 + 2348) = 0;
            }
            v75 = *(uint32_t *)(a1 + 4164);
            if ( v75 != 0 )
            {
              v76 = *(void (**)(uint32_t, uint8_t *, uint32_t *, int))(*(uint32_t *)v75 + 24);
              v177[0] = *(uint32_t *)(a1 + 4168);
              v177[1] = *(uint32_t *)(a1 + 4172);
              v177[2] = *(uint32_t *)(a1 + 4176);
              sub_97C450((uint32_t *)(v167), (int)(uintptr_t)((int)(uintptr_t)(*(uint32_t *)(((int)(uintptr_t)a1) + 600))), 8);
              v76(*(uint32_t *)(a1 + 4164), v167, v177, a1 + 4224);
              sub_96C170((uint32_t **)(uintptr_t)(v167));
            }
            if ( v151 != 0 )
            {
              v135 = sub_981910(a1);
              v136 = G4_VCALL<int>(a1, 428);
              sub_98C880(a1, v136, v135);
            }
            sub_9879B0(a1, 1);
            if ( *(float *)(a1 + 1016) <= 0.0 )
            {
              *(uint32_t *)(a1 + 1024) = 1041865114;
              *(uint32_t *)(a1 + 1020) = 1041865114;
              *(uint32_t *)(a1 + 1016) = 1041865114;
              *(uint32_t *)(a1 + 1028) = 0;
              *(uint32_t *)(a1 + 1032) = 0;
            }
            *(float *)(a1 + 3480) = s_v174.v174;
            *(float *)(a1 + 3484) = s_v174.v175;
            *(float *)(a1 + 3488) = s_v174.v176;
            *(uint32_t *)(a1 + 3448) = *a2;
            *(uint32_t *)(a1 + 3452) = a2[1];
            *(uint32_t *)(a1 + 3456) = a2[2];
            *(uint32_t *)(a1 + 3460) = a2[3];
            *(uint8_t *)(a1 + 836) = 1;
            *(float *)(a1 + 2344) = a3;
            *(uint32_t *)(a1 + 3240) = 0;
            *(uint8_t *)(a1 + 2356) = 0;
            if ( (uint8_t)sub_987EE0(a1) == 0
              || *(uint32_t *)(a1 + 168) != 22 && (*(uint32_t *)(a1 + 2296) == 0 || *(uint8_t *)(a1 + 1089) == 0) )
            {
              goto LABEL_186;
            }
            v140 = acosf(
                     fminf(
                       fmaxf(
                         (float)((float)(s_v168.v169 * *(float *)(a1 + 3484)) + (float)(s_v168.v168 * *(float *)(a1 + 3480)))
                       + (float)(s_v168.v170 * *(float *)(a1 + 3488)),
                         -1.0),
                       1.0));
            if ( v140 > 1.5707964f )
            {
              v77 = *(uint32_t *)(a1 + 1872);
              if ( (v77 & 0x80000) != 0 )
              {
                sub_987600(a1, 1);
              }
              else
              {
                if ( (v77 & 0x100000) == 0 )
                {
LABEL_186:
                  sub_9875C0(a1, 0);
                  sub_987600(a1, 0);
                  goto LABEL_187;
                }
                sub_9875C0(a1, 1);
              }
            }
LABEL_187:
            v78 = a1;
            v6 = 1;
            if ( *(uint8_t *)(a1 + 2864) != 0 )
              return v6;
LABEL_188:
            sub_987730(v78);
            return v6;
          }
          v132 = (int)(uintptr_t)(sub_97BF40(*(uint32_t *)(a1 + 600), 8));
          v154 = *(float *)(*(uint32_t *)(*(int (**)(int))(*(uint32_t *)v132 + 68))(v132) + 4);
          v133 = (int)(uintptr_t)(sub_97BF40(*(uint32_t *)(a1 + 600), 8));
          v134 = (uint32_t *)G4_VCALL<int>(v133, 68);
          v144 = ((long double (*)(uint32_t))*(uint32_t *)(*(uint32_t *)*v134 + 48))(*v134);
          v153 = v154 - v144;
          if ( v153 <= 62.0 )
          {
            v53 = *(uint32_t *)(a1 + 2884);
            goto LABEL_159;
          }
          v52 = a1;
          *(uint8_t *)(a1 + 2881) = 1;
        }
      }
    }
    v53 = *(uint32_t *)(v52 + 2884);
    goto LABEL_159;
  }
  v6 = 0;
  if ( *(uint8_t *)(a1 + 2864) == 0 )
    sub_987730(a1);
  return v6;
}

// ----------------------------------------------------------------------------
// Function: sub_9D9CA0  (binary VA: 0x9d9ca0)
// Original: sub_9D9CA0
// ----------------------------------------------------------------------------
int sub_9D9CA0(uint8_t *a1, uint32_t *a2, float a3, float a4, uint8_t a5)
{
  if ( G4_VCALL<int>(a1, 168) == 0 )
    return 0;
  a1[4878] = 1;
  if ( (uint8_t)(((const G4SecureInt32 *)(uintptr_t)(a1 + 288))->operator<=(0)) != 0 )
    return 0;
  else
    return sub_9D78D0((int)(uintptr_t)(a1), a2, a3, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: sub_9DA250  (binary VA: 0x9da250)
// Original: sub_9DA250
// ----------------------------------------------------------------------------
char sub_9DA250(int a1, int a2)
{
  int *v2;
  uint8_t *v3;
  int v4;
  bool v5;
  uint8_t *v6;
  uint8_t *v7;
  int v8;
  int v9;
  float v10;
  int v11;
  int v12;
  uint32_t v14[7];

  v2 = *(int **)(a2 + 8);
  if ( v2 != nullptr )
  {
    if ( (int)(uintptr_t)(v2) >= 0 )
    {
      v5 = v2 == (int *)((char *)&dword_0 + 2);
      v2 = (int *)((char *)v2 - 2);
      if ( v5 || v2 == (int *)((char *)&dword_0 + 1) )
      {
        v6 = (uint8_t *)sub_8F0680();
        v7 = v6;
        if ( v6[1103] == 0
          || (v12 = G4_VCALL<int>(v6, 428), LOBYTE(v2) = sub_5B1A50(v12),
                                                                             (uint8_t)(uintptr_t)(v2) == 0) )
        {
          v2 = (int *)(&dword_20DDD80);
          v8 = dword_20DDD80;
          if ( (unsigned int)dword_20DDD80 >= *((uint32_t *)v7 + 481) )
          {
            if ( v7[1968] != 0 && v7[2136] == 0 )
            {
              if ( v7[1970] != 0 )
              {
                if ( (v7[2048] & 2) == 0 )
                  return (char)(uintptr_t)(v2);
              }
              else if ( (v7[2048] & 1) == 0 )
              {
                return (char)(uintptr_t)(v2);
              }
            }
            v2 = *((int **)v7 + 286);
            if ( v2 != nullptr && v2[147] <= 0 )
            {
              v7[1064] = 1;
              v9 = sub_5B0E20((int)(uintptr_t)(v2)) + v8;
              v2 = *((int **)v7 + 721);
              *((uint32_t *)v7 + 481) = v9;
              if ( (int)(uintptr_t)(v2) < 0 )
              {
                v10 = *((float *)v7 + 977);
                sub_C17BB0(v14, (uint32_t *)(uintptr_t)(v6));
                LOBYTE(v2) = sub_9D9CA0(v7, v14, v10, 0.0, 1u);
              }
            }
          }
        }
      }
    }
  }
  else
  {
    v3 = (uint8_t *)sub_8F0680();
    v4 = (int)(uintptr_t)(v3);
    if ( v3[1103] == 0
      || (v11 = G4_VCALL<int>(v3, 428), LOBYTE(v2) = sub_5B1A50(v11), (uint8_t)(uintptr_t)(v2) == 0) )
    {
      v2 = (int *)(&dword_20DDD80);
      if ( (unsigned int)dword_20DDD80 >= *(uint32_t *)(v4 + 1924) )
      {
        if ( *(uint8_t *)(v4 + 1968) != 0 && *(uint8_t *)(v4 + 2136) == 0 )
        {
          if ( *(uint8_t *)(v4 + 1970) != 0 )
          {
            if ( (*(uint8_t *)(v4 + 2048) & 2) == 0 )
              return (char)(uintptr_t)(v2);
          }
          else if ( (*(uint8_t *)(v4 + 2048) & 1) == 0 )
          {
            return (char)(uintptr_t)(v2);
          }
        }
        if ( *(uint32_t *)(v4 + 1144) == 0 )
        {
          LOBYTE(v2) = sub_922840(*(uint32_t **)(v4 + 1132), *(uint32_t *)(*(uint32_t *)(v4 + 1132) + 60));
          if ( (uint8_t)(uintptr_t)(v2) != 0 )
            LOBYTE(v2) = sub_9A1360(v4);
        }
      }
    }
  }
  return (char)(uintptr_t)(v2);
}

// ----------------------------------------------------------------------------
// Function: sub_9DA470  (binary VA: 0x9da470)
// Original: sub_9DA470
// ----------------------------------------------------------------------------
unsigned int sub_9DA470(int a1, char a2)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_9da470)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_9DA760  (binary VA: 0x9da760)
// Original: sub_9DA760
// ----------------------------------------------------------------------------
long double sub_9DA760(int a1, float a2, char a3)
{
  return reinterpret_cast<double (*)(uint32_t, uint32_t, uint32_t)>(&g4r_9da760)((uint32_t)a1, COERCE_UNSIGNED_INT(a2), (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_9DBC20  (binary VA: 0x9dbc20)
// Original: sub_9DBC20
// ----------------------------------------------------------------------------
void sub_9DBC20(uint32_t *a1)
{
  auto *self = reinterpret_cast<Character *>(a1);
  const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));

  Vehicle *veh = self->getVehicle();
  self->m_charStateFlagsHi |= 1u;
  if ( self->GetGlitchSceneNode() != nullptr )
  {
    if ( veh != nullptr && static_cast<uint8_t>(sub_5EC9B0(a1)) != 0 )
    {
      sub_9859D0(reinterpret_cast<int *>(self));
      sub_9D5C90(a1, 1, 1);
    }
    sub_992A00(selfAddr, 1);
    sub_995C20(a1);
  }

  self->resetCollisions();

  if ( veh != nullptr )
  {
    const int vehAddr = static_cast<int>(reinterpret_cast<uintptr_t>(veh));
    const int32_t seatIdx = self->m_seatIndex;
    if ( sub_86BDE0(vehAddr, seatIdx)
      && reinterpret_cast<Character *>(static_cast<uintptr_t>(sub_86C160(vehAddr, seatIdx))) == self )
    {
      sub_892660(vehAddr, seatIdx);
    }
  }

  self->m_vehicleInteractFlags &= 0xFFFFFEF1u;
  self->m_charStateFlagsLo &= 0x7F7FF6FFu;
  self->m_charStateFlagsHi &= 0xFFFFFFF0u;
  self->m_isInsideVehicleDoor = false;
  self->setVehicle(nullptr);
  sub_6567A0(reinterpret_cast<uint32_t *>(&self->m_targetVehicleHandle), 0);

  const int32_t moveState = self->m_movementState;
  if ( moveState == 8 || moveState == 9 )
  {
    self->m_movementState = 0;
  }
  else if ( moveState != 0 )
  {
    goto LABEL_CLEANUP;
  }

  {
    const int32_t curActionId = self->m_currentAnimRequest.m_actionId;
    self->m_lockedAnimActionId = -1;
    self->m_animLockActive = false;
    self->m_animLockInterruptible = true;
    auto *animSetVec = reinterpret_cast<uint32_t *>(&self->m_vec04);
    switch ( curActionId )
    {
      case 41:
      {
        const int32_t curAnimId = self->m_currentAnimRequest.m_animId;
        const int animMgrA = sub_A04BF0();
        if ( curAnimId == sub_C01FB0(animMgrA, animSetVec, 146)
          || (self->m_currentAnimRequest.m_animId == sub_C01FB0(sub_A04BF0(), animSetVec, 147)) )
        {
          self->restoreLastOnFootWeapon();
        }
        break;
      }
      case 152:
        self->m_floatC94 = (selfAddr == sub_8F0680()) ? 1e-4f : 5e-5f;
        self->m_flagC90 = true;
        self->resetCollisions();
        sub_995C20(a1);
        sub_6567A0(reinterpret_cast<uint32_t *>(&self->m_interactionTargetHandle), 0);
        break;
      case 5:
      {
        const int32_t curAnimId = self->m_currentAnimRequest.m_animId;
        const int animMgr = sub_A04BF0();
        if ( curAnimId == sub_C01FB0(animMgr, animSetVec, 207) )
        {
          sub_6567A0(reinterpret_cast<uint32_t *>(&self->m_interactionTargetHandle), 0);
          self->m_flag77A = false;
        }
        break;
      }
      case 4:
        self->m_flag44E = false;
        self->m_vehicleInteractFlags &= 0xFFFE6BFFu;
        self->m_flagC79 = false;
        self->m_flagC78 = false;
        self->m_flag1030 = false;
        self->m_flag1031 = false;
        break;
      case 466:
      {
        void *heldObj = self->m_heldObjectOrTaskED4;
        self->m_flagC84 = false;
        if ( heldObj != nullptr )
        {
          sub_982E60(selfAddr, static_cast<int>(reinterpret_cast<uintptr_t>(heldObj)), 1);
          self->m_heldObjectOrTaskED4 = nullptr;
        }
        break;
      }
      default:
        break;
    }
  }

  if ( self->m_isInCombatPose )
  {
    if ( self->m_lastCombatPoseExitTimeMs == 0 )
      self->m_lastCombatPoseExitTimeMs = static_cast<uint32_t>(dword_20DDD80);
    sub_9129C0(a1, 52, COERCE_INT(-1.0f));
    sub_913030(selfAddr, 60, 1, reinterpret_cast<int *>(0xBF800000));
    const bool wasCombatPose = self->m_isInCombatPose;
    self->m_combatFlag922 = false;
    self->m_combatFlag921 = wasCombatPose;
    self->m_isInCombatPose = false;
    self->m_charStateFlagsLo &= 0xFFE7FFFFu;
  }

  {
    char useBlendFlag;
    if ( self->m_type == 22 || !self->m_flagED1 || self->m_fieldB44 < 0 )
      useBlendFlag = self->m_flag966 ? 1 : 0;
    else
      // unnamed float at Character+0x1064
      useBlendFlag = (*reinterpret_cast<const float *>(reinterpret_cast<const uint8_t *>(self) + 0x1064) < 0.0f) ? 1 : 0;
    sub_9DA760(selfAddr, COERCE_FLOAT(self->m_fieldF44), useBlendFlag);
  }

LABEL_CLEANUP:
  if ( self->m_enterVehicleTask != nullptr )
    opDelete(self->m_enterVehicleTask);
  self->m_enterVehicleTask = nullptr;
  self->m_enterVehicleTimeout = 3000.0f;
  self->m_seatIndex = -1;
  self->m_doorIndex = -1;
}

// ----------------------------------------------------------------------------
// Function: sub_9DC080  (binary VA: 0x9dc080)
// Original: sub_9DC080
// ----------------------------------------------------------------------------
int sub_9DC080(int a1, int a2, char a3)
{
  int result;
  int v4;
  int v5;
  float *v6;
  float v7; // xmm2_4
  float v8; // xmm0_4
  float v9; // xmm1_4
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  float v15; // xmm1_4
  float v16; // xmm0_4
  glitch::scene::ISceneNode::Self *v17;
  int v18;
  uint32_t **v19;
  uint32_t *v20;
  uint32_t *v21;
  bool v22;
  int v23;
  glitch::scene::ISceneNode::Self *v24;
  int v25;
  float v26; // xmm4_4
  float v27; // xmm5_4
  float v28; // xmm3_4
  int v29;
  uint32_t *v30;
  uint32_t *v31;
  uint32_t *v32;
  uint32_t *v33;
  uint32_t *v34;
  float v35; // xmm0_4
  __m128 v36;
  float v37; // xmm0_4
  float v38; // xmm3_4
  int v39;
  float *v40;
  int v41;
  float *v42;
  glitch::scene::ISceneNode::Self *v43;
  uint32_t *v44;
  char *v45;
  uint32_t *v46;
  char v47;
  char v48;
  glitch::scene::ISceneNode::Self *v49;
  uint32_t *v50;
  uint32_t *v51;
  uint8_t *v52;
  void (*v53)(int, float *);
  float *v54;
  uint8_t *v55;
  float *v56;
  float v57; // xmm1_4
  float v58; // xmm0_4
  int v59;
  uint32_t **v60;
  int v61;
  int v62;
  int v63;
  glitch::collada::CAnimationGraph::Self *v64;
  float v65;
  float v66;
  float v67;
  float v68;
  alignas(16) __m128 v69;
  void (*v70)(int, float *);
  float v71;
  float v72;
  uint32_t *v73;
  uint32_t *v74;
  uint32_t *v75;
  float v76[3];
  float v77[10];

  result = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 20) + 168))(*(uint32_t *)(a1 + 20));
  if ( result == 0 )
    return result;
  v4 = **(uint32_t **)(a1 + 20);
  v64 = *(glitch::collada::CAnimationGraph::Self **)(a1 + 20);
  if ( *(uint8_t *)a1 == 0 )
  {
    v25 = (*(int (**)(glitch::collada::CAnimationGraph::Self *))(v4 + 168))(v64);
    G4_VCALL<void>(v25, 180);
LABEL_20:
    v10 = *(uint32_t *)(a1 + 20);
    *(uint32_t *)(a1 + 456) = 0;
    v9 = 0.0;
    *(uint32_t *)(a1 + 460) = 0;
    v8 = 0.0;
    *(uint32_t *)(a1 + 464) = 0;
    v7 = 0.0;
    if ( *(uint32_t *)(v10 + 2180) != 2 )
      goto LABEL_5;
LABEL_21:
    v26 = *(float *)(v10 + 1976) - *(float *)(a1 + 468);
    v27 = *(float *)(v10 + 1980) - *(float *)(a1 + 472);
    v28 = *(float *)(v10 + 1984) - *(float *)(a1 + 476);
    if ( (float)((float)((float)((float)(v27 - v8) * (float)(v27 - v8)) + (float)((float)(v26 - v7) * (float)(v26 - v7)))
               + (float)((float)(v28 - v9) * (float)(v28 - v9))) > (float)((float)((float)(v27 * v27)
                                                                                 + (float)(v26 * v26))
                                                                         + (float)(v28 * v28)) )
    {
      v29 = *(uint32_t *)(a1 + 140);
      *(uint32_t *)(a1 + 456) = 0;
      *(uint32_t *)(a1 + 460) = 0;
      *(uint32_t *)(a1 + 464) = 0;
      glitch::collada::CAnimationGraph::getAnimatorNode(
        (glitch::collada::CAnimationGraph::Self *)&v73, *(uint32_t *)(v29 + 100), *(int *)((char *)&(*(uint32_t *)(v29 + 100)) - 100 + 0x38));
      v30 = v73;
      if ( v73 != nullptr )
        sub_5459C0((uint32_t *)((char *)v73 + *(uint32_t *)(*v73 - 12)));
      v31 = (uint32_t *)G4_VCALL<int>(v30, 68);
g4_m128_lane<float>(v69, 0) = ((long double (*)(uint32_t))*(uint32_t *)(*(uint32_t *)*v31 + 56))(*v31);
      glitch::collada::CAnimationGraph::getAnimatorNode(
        (glitch::collada::CAnimationGraph::Self *)&v74, *(uint32_t *)(*(uint32_t *)(a1 + 140) + 100), *(int *)((char *)&(*(uint32_t *)(*(uint32_t *)(a1 + 140) + 100)) - 100 + 0x38));
      v32 = v74;
      if ( v74 != nullptr )
        sub_5459C0((uint32_t *)((char *)v74 + *(uint32_t *)(*v74 - 12)));
      v33 = (uint32_t *)G4_VCALL<int>(v32, 68);
g4_m128_lane<float>(v69, 1) = ((long double (*)(uint32_t))*(uint32_t *)(*(uint32_t *)*v33 + 48))(*v33);
      glitch::collada::CAnimationGraph::getAnimatorNode(
        (glitch::collada::CAnimationGraph::Self *)&v75, *(uint32_t *)(*(uint32_t *)(a1 + 140) + 100), *(int *)((char *)&(*(uint32_t *)(*(uint32_t *)(a1 + 140) + 100)) - 100 + 0x38));
      v34 = v75;
      if ( v75 != nullptr )
        sub_5459C0((uint32_t *)((char *)v75 + *(uint32_t *)(*v75 - 12)));
      v35 = *(float *)(*(uint32_t *)(*(int (**)(uint32_t *))(*v34 + 68))(v34) + 4);
      v10 = *(uint32_t *)(a1 + 20);
      v36 = _mm_cmplt_ss(g4_m128_from<__m128>(0), v69);
      v37 = (float)(v35 -g4_m128_lane<float>(v69, 1))
          / COERCE_FLOAT(
              COERCE_UNSIGNED_INT(g4_m128_lane<float>(_mm_andnot_ps(v36, g4_m128_u32(0x3F800000u)), 0))
            |g4_m128_lane<int32_t>(v69, 0) &g4_m128_lane<int32_t>(v36, 0));
g4_m128_lane<float>(v36, 0) = (float)(*(float *)(v10 + 1984) - *(float *)(a1 + 476)) * v37;
      v38 = (float)(*(float *)(v10 + 1976) - *(float *)(a1 + 468)) * v37;
      *(float *)(a1 + 460) = (float)(*(float *)(v10 + 1980) - *(float *)(a1 + 472)) * v37;
      *(uint32_t *)(a1 + 464) =g4_m128_lane<int32_t>(v36, 0);
      *(float *)(a1 + 456) = v38;
    }
    goto LABEL_5;
  }
  v5 = (*(int (**)(glitch::collada::CAnimationGraph::Self *))(v4 + 168))(v64);
  v6 = (float *)G4_VCALL<int>(v5, 180);
  if ( a3 == 0 )
    goto LABEL_20;
  v7 = *v6 - *(float *)(a1 + 468);
  v8 = v6[1] - *(float *)(a1 + 472);
  v9 = v6[2] - *(float *)(a1 + 476);
  v10 = *(uint32_t *)(a1 + 20);
  *(float *)(a1 + 456) = v7;
  *(float *)(a1 + 460) = v8;
  *(float *)(a1 + 464) = v9;
  if ( *(uint32_t *)(v10 + 2180) == 2 )
    goto LABEL_21;
LABEL_5:
  sub_522F70(
    v10 + 3248,
    (float)((float)HIWORD(dword_20D58C4) * 65536.0) + (float)(uint16_t)dword_20D58C4,
    0,
    0,
    0);
  v11 = *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)(v11 + 3361) != 0 )
  {
    *(float *)(a1 + 464) = *(float *)(a1 + 464) + *(float *)(v11 + 3292);
    v39 = G4_VCALL<int>(v11, 168);
    v70 = *(void (**)(int, float *))(*(uint32_t *)v39 + 184);
    v40 = *(float **)(a1 + 20);
    v66 = v40[823];
    v41 = G4_VCALL<int>(v40, 168);
    v42 = (float *)G4_VCALL<int>(v41, 180);
    v76[0] = *v42;
    v76[1] = v42[1];
    v76[2] = v66 + v42[2];
    v70(v39, v76);
    v43 = (glitch::scene::ISceneNode::Self *)(*(int (**)(uint32_t))(**(uint32_t **)(a1 + 20) + 168))(*(uint32_t *)(a1 + 20));
    glitch::scene::ISceneNode::updateAbsolutePosition(v43, true);
  }
  else
  {
    v12 = *(uint32_t *)(v11 + 3248);
    *(uint32_t *)(v11 + 3272) = 0;
    *(uint32_t *)(v11 + 3260) = v12;
    *(uint32_t *)(v11 + 3264) = *(uint32_t *)(v11 + 3252);
    *(uint32_t *)(v11 + 3268) = *(uint32_t *)(v11 + 3256);
    *(uint32_t *)(v11 + 3276) = 0;
    *(uint32_t *)(v11 + 3280) = 0;
    *(uint32_t *)(v11 + 3296) = 1123680256;
    *(uint32_t *)(v11 + 3300) = 1123680256;
    *(uint32_t *)(v11 + 3284) = 0;
    *(uint32_t *)(v11 + 3288) = 0;
    *(uint32_t *)(v11 + 3292) = 0;
  }
  v13 = *(uint32_t *)(a1 + 20);
  v65 = *(float *)(v13 + 3352);
  sub_522F70(
    v13 + 3304,
    (float)((float)HIWORD(dword_20D58C4) * 65536.0) + (float)(uint16_t)dword_20D58C4,
    0,
    0,
    0);
  if ( v65 != 0.0 )
  {
    v14 = *(uint32_t *)(a1 + 20);
    if ( *(int *)(v14 + 1872) < 0 )
    {
      v52 = sub_520290(v14 + 508);
      v53 = *(void (**)(int, float *))(*(uint32_t *)v52 + 184);
      v54 = *(float **)(a1 + 20);
      v71 = v54[827];
      v72 = v54[828];
      v67 = v54[826];
      v55 = sub_520290((int)(uintptr_t)(v54 + 127));
      v56 = (float *)G4_VCALL<int>(v55, 180, 1);
      v57 = v56[1] + v71;
      v58 = v56[2] + v72;
      v77[0] = v67 + *v56;
      v77[1] = v57;
      v77[2] = v58;
      v53((int)(uintptr_t)v52, v77);
      v14 = *(uint32_t *)(a1 + 20);
    }
    else
    {
      v15 = *(float *)(v14 + 3344) + *(float *)(a1 + 460);
      v16 = *(float *)(v14 + 3348) + *(float *)(a1 + 464);
      *(float *)(a1 + 456) = *(float *)(a1 + 456) + *(float *)(v14 + 3340);
      *(float *)(a1 + 460) = v15;
      *(float *)(a1 + 464) = v16;
    }
    v17 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(v14, 168);
    glitch::scene::ISceneNode::updateAbsolutePosition(v17, true);
  }
  v18 = *(uint32_t *)(a1 + 20);
  if ( *(uint32_t *)(v18 + 3668) == 1 )
  {
    v44 = *(uint32_t **)(v18 + 1836);
    if ( v44 != nullptr
      && (*(uint8_t (**)(int))(*(uint32_t *)((char *)v44 + *(uint32_t *)(*v44 - 12)) + 56))((int)(uintptr_t)(v44) + *(uint32_t *)(*v44 - 12)) != 0 )
    {
      v45 = *(char **)(a1 + 20);
      v46 = *((uint32_t **)v45 + 459);
      if ( v46 == nullptr
        || (v47 = (*(int (**)(int))(*(uint32_t *)((char *)v46 + *(uint32_t *)(*v46 - 12)) + 56))((int)(uintptr_t)(v46) + *(uint32_t *)(*v46 - 12)),
            v45 = *(char **)(a1 + 20),
            v47 == 0) )
      {
LABEL_40:
        v49 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(v45, 168);
        return (int)(uintptr_t)(glitch::scene::ISceneNode::updateAbsolutePosition(v49, true));
      }
      if ( *((uint32_t *)v45 + 917) == 1 )
      {
        v50 = *((uint32_t **)v45 + 459);
        if ( v50 != nullptr )
        {
          if ( (*(uint8_t (**)(int))(*(uint32_t *)((char *)v50 + *(uint32_t *)(*v50 - 12)) + 56))((int)(uintptr_t)(v50) + *(uint32_t *)(*v50 - 12)) != 0
            && (uint8_t)sub_5EC9B0(v45) == 0 )
          {
            v63 = *((uint32_t *)v45 + 469);
            if ( *((int *)v45 + 468) >= 0 && (v63 & 1) == 0 && (v63 & 4) == 0 )
              goto LABEL_39;
          }
          v45 = *(char **)(a1 + 20);
        }
      }
      if ( *((uint32_t *)v45 + 42) == 22 || v45[3793] == 0 || *((int *)v45 + 721) < 0 )
        v48 = v45[2406];
      else
        v48 = *((float *)v45 + 1049) < 0.0;
      sub_9DA760((int)(uintptr_t)(v45), *((float *)v45 + 977), v48);
LABEL_39:
      v45 = *(char **)(a1 + 20);
      if ( *((uint32_t *)v45 + 917) == 1 )
      {
        v51 = *((uint32_t **)v45 + 459);
        if ( v51 != nullptr )
        {
          if ( (*(uint8_t (**)(int))(*(uint32_t *)((char *)v51 + *(uint32_t *)(*v51 - 12)) + 56))((int)(uintptr_t)(v51) + *(uint32_t *)(*v51 - 12)) != 0
            && (uint8_t)sub_5EC9B0(v45) == 0 )
          {
            v59 = *((uint32_t *)v45 + 469);
            if ( *((int *)v45 + 468) >= 0 && (v59 & 1) == 0 && (v59 & 4) == 0 )
            {
              v68 = *(float *)(*(uint32_t *)(a1 + 20) + 3436);
              if ( *((uint32_t *)sub_5F2A60() + 5) != 0 )
              {
                v60 = (uint32_t **)sub_5F2A60();
                (*(void (**)(uint32_t *, float))(*v60[5] + 80))(v60[5], COERCE_FLOAT(LODWORD(v68)));
              }
              v61 = *(uint32_t *)(a1 + 20);
              *(float *)(a1 + 476) = *(float *)(a1 + 476) - v68;
              v62 = G4_VCALL<int>(v61, 168);
              G4_VCALL<void>(v62, 184, a1 + 468);
            }
          }
          v45 = *(char **)(a1 + 20);
        }
      }
      goto LABEL_40;
    }
  }
  *(uint32_t *)(a1 + 368) = 0;
  if ( *((uint32_t *)sub_5F2A60() + 5) != 0 )
  {
    v19 = (uint32_t **)sub_5F2A60();
    (*(void (**)(uint32_t *, uint32_t))(*v19[5] + 80))(v19[5], 0);
  }
  v20 = *(uint32_t **)(a1 + 20);
  v21 = (uint32_t *)v20[459];
  if ( v21 != nullptr )
  {
    v22 = (*(uint8_t (**)(int))(*(uint32_t *)((char *)v21 + *(uint32_t *)(*v21 - 12)) + 56))((int)(uintptr_t)(v21) + *(uint32_t *)(*v21 - 12)) == 0;
    v20 = *(uint32_t **)(a1 + 20);
    if ( !v22 )
    {
      v23 = (*(int (**)(uint32_t))(*v20 + 168))(*(uint32_t *)(a1 + 20));
      G4_VCALL<void>(v23, 184, a1 + 468);
      v20 = *(uint32_t **)(a1 + 20);
    }
  }
  v24 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(v20, 168);
  return (int)(uintptr_t)(glitch::scene::ISceneNode::updateAbsolutePosition(v24, true));
}

// ----------------------------------------------------------------------------
// Function: sub_9DC990  (binary VA: 0x9dc990)
// Original: sub_9DC990
// ----------------------------------------------------------------------------
int sub_9DC990(int a1)
{
  int v1;
  bool v2;
  int v3;
  int result;
  uint32_t *v5;

  v1 = *(uint32_t *)(a1 + 3248);
  *(uint32_t *)(a1 + 3804) = 0;
  *(uint32_t *)(a1 + 3260) = v1;
  *(uint32_t *)(a1 + 3264) = *(uint32_t *)(a1 + 3252);
  *(uint32_t *)(a1 + 3268) = *(uint32_t *)(a1 + 3256);
  *(uint8_t *)(a1 + 836) = 1;
  *(uint8_t *)(a1 + 837) = 1;
  *(uint8_t *)(a1 + 3374) = 0;
  *(uint8_t *)(a1 + 3361) = 0;
  *(uint32_t *)(a1 + 3272) = 0;
  *(uint32_t *)(a1 + 3276) = 0;
  *(uint32_t *)(a1 + 3280) = 0;
  *(uint32_t *)(a1 + 3296) = 1125515264;
  *(uint32_t *)(a1 + 3300) = 1125515264;
  *(uint32_t *)(a1 + 3284) = 0;
  *(uint32_t *)(a1 + 3288) = 0;
  *(uint32_t *)(a1 + 3292) = 0;
  *(uint32_t *)(a1 + 3364) = 0;
  *(uint32_t *)(a1 + 3368) = 0;
  sub_6567A0((uint32_t *)(a1 + 3232), 0);
  v2 = *(uint8_t *)(a1 + 3201) == 0;
  *(uint8_t *)(a1 + 1946) = 0;
  *(uint32_t *)(a1 + 3240) = 0;
  if ( !v2 || *(uint32_t *)(a1 + 3224) != 0 )
  {
    v3 = *(uint32_t *)(a1 + 1836);
    if ( v3 != 0 )
      G4_VCALL<void>(v3, 28, 0);
  }
  *(uint32_t *)(a1 + 3224) = 0;
  *(uint8_t *)(a1 + 3201) = 0;
  *(uint8_t *)(a1 + 1946) = 0;
  if ( a1 == sub_8F0680() )
  {
    v5 = (uint32_t *)(sub_5F2A60());
    sub_BFB650(v5[6], 0);
  }
  if ( *(uint8_t *)(a1 + 3202) != 0 )
    *(uint8_t *)(a1 + 3202) = 0;
  if ( (int)((const G4SecureInt32 *)(uintptr_t)(a1 + 288))->GetRawValue() > 0 )
    sub_9DA760(a1, *(float *)(a1 + 3908), 1);
  result = sub_8F0680();
  if ( a1 == result )
  {
    result = sub_62F450(0);
    if ( (uint8_t)result != 0 )
    {
      result = *(uint32_t *)(dword_20DDDC0 + 868);
      *(uint8_t *)(result + 32) = 0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9DCB80  (binary VA: 0x9dcb80)
// Original: sub_9DCB80
// ----------------------------------------------------------------------------
int sub_9DCB80(int a1)
{
  uint8_t *v1;
  int v2;
  int v3;
  uint32_t *v5;

  if ( *(uint32_t *)(a1 + 3804) != 11 )
  {
    if ( a1 == sub_8F0680() )
    {
      v5 = (uint32_t *)(sub_5F2A60());
      sub_BFB650(v5[6], 0);
    }
    if ( *(uint8_t *)(a1 + 3202) != 0 )
      *(uint8_t *)(a1 + 3202) = 0;
    if ( sub_520290(a1 + 532) != 0 )
    {
      v1 = sub_520290(a1 + 532);
      G4_VCALL<void>(v1, 76, 1);
    }
    *(uint8_t *)(a1 + 3374) = 0;
    *(uint8_t *)(a1 + 836) = 1;
    *(uint8_t *)(a1 + 837) = 1;
    *(uint8_t *)(a1 + 2337) = 0;
    *(uint8_t *)(a1 + 2338) = 0;
    sub_9DA760(a1, *(float *)(a1 + 3908), 1);
  }
  v2 = *(uint32_t *)(a1 + 3248);
  *(uint8_t *)(a1 + 3361) = 0;
  *(uint32_t *)(a1 + 3260) = v2;
  *(uint32_t *)(a1 + 3264) = *(uint32_t *)(a1 + 3252);
  *(uint32_t *)(a1 + 3268) = *(uint32_t *)(a1 + 3256);
  v3 = *(uint32_t *)a1;
  *(uint32_t *)(a1 + 3272) = 0;
  *(uint32_t *)(a1 + 3276) = 0;
  *(uint32_t *)(a1 + 3280) = 0;
  *(uint32_t *)(a1 + 3296) = 1125515264;
  *(uint32_t *)(a1 + 3300) = 1125515264;
  *(uint32_t *)(a1 + 3284) = 0;
  *(uint32_t *)(a1 + 3288) = 0;
  *(uint32_t *)(a1 + 3292) = 0;
  *(uint32_t *)(a1 + 3364) = 0;
  *(uint32_t *)(a1 + 3368) = 0;
  return (*(int (**)(int))(v3 + 76))(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9DD280  (binary VA: 0x9dd280)
// Original: sub_9DD280
// ----------------------------------------------------------------------------
void sub_9DD280(int a1, int a2, int a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_9dd280)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_9DDEF0  (binary VA: 0x9ddef0)
// Original: sub_9DDEF0
// ----------------------------------------------------------------------------
void sub_9DDEF0(int a1, int a2)
{
  int v2;
  glitch::scene::ISceneNode::Self *v3;

  if ( a2 != 0 )
  {
    if ( (uint8_t)sub_5EC9B0(*(uint32_t **)(a1 + 20)) == 0 )
    {
      v3 = (glitch::scene::ISceneNode::Self *)(*(int (**)(uint32_t))(**(uint32_t **)(a1 + 20) + 168))(*(uint32_t *)(a1 + 20));
      glitch::scene::ISceneNode::updateAbsolutePosition(v3, false);
    }
    v2 = *(uint32_t *)(a1 + 20);
    if ( *(uint32_t *)(v2 + 1836) != 0 && *(uint8_t *)(v2 + 3375) != 0 && *(uint32_t *)(v2 + 2180) != 4 )
      sub_9DD280(a1, a2, a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9DDF90  (binary VA: 0x9ddf90)
// Original: sub_9DDF90
// ----------------------------------------------------------------------------
int sub_9DDF90(int a1, int *a2, uint8_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_9ddf90)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_9DEF80  (binary VA: 0x9def80)
// Original: sub_9DEF80
// ----------------------------------------------------------------------------
int sub_9DEF80(int a1, int *a2, uint8_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_9def80)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_9DFFC0  (binary VA: 0x9dffc0)
// Original: sub_9DFFC0
// ----------------------------------------------------------------------------
void sub_9DFFC0(uint32_t *a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_9dffc0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_9E0320  (binary VA: 0x9e0320)
// Original: sub_9E0320
// ----------------------------------------------------------------------------
int sub_9E0320(int a1)
{
  int v1;
  int result;
  bool v3;

  v1 = *(uint32_t *)(a1 + 676);
  if ( (unsigned int)(v1 - 12) > 1 || *(uint8_t *)(a1 + 2881) != 0 )
  {
    v3 = v1 == 15;
    result = v1 - 15;
    if ( !v3 && result != 1 )
      goto LABEL_3;
  }
  else
  {
    result = v1 - 15;
    *(uint8_t *)(a1 + 2881) = 1;
    *(uint32_t *)(a1 + 3576) = 0;
    *(uint32_t *)(a1 + 3580) = -1082130432;
    *(uint32_t *)(a1 + 3584) = 0;
    *(uint32_t *)(a1 + 3588) = 0;
    *(uint32_t *)(a1 + 3592) = -1082130432;
    *(uint32_t *)(a1 + 3596) = 0;
    *(uint32_t *)(a1 + 3600) = 0;
    *(uint32_t *)(a1 + 3604) = -1082130432;
    *(uint32_t *)(a1 + 3608) = 0;
    *(uint32_t *)(a1 + 3624) = 0;
    *(uint32_t *)(a1 + 3628) = 0;
    *(uint32_t *)(a1 + 3612) = 0;
    *(uint32_t *)(a1 + 3616) = 0;
    *(uint32_t *)(a1 + 3620) = 0;
    if ( (unsigned int)result > 1 )
      goto LABEL_3;
  }
  *(uint8_t *)(a1 + 2881) = 0;
  if ( ((uint8_t)sub_5EC9B0((uint32_t *)a1) != 0
     || G4_VCALL<int>(a1, 456) != 0 && (*(uint8_t *)(a1 + 1873) & 8) != 0)
    && *(uint32_t *)(a1 + 3688) == 0 )
  {
    result = sub_9D4450(a1, 26, 1065353216, 300, 0, 0);
  }
  else
  {
    result = sub_9D4450(a1, 27, 1065353216, 300, 0, 0);
  }
LABEL_3:
  if ( *(uint8_t *)(a1 + 1103) != 0 && *(uint8_t *)(a1 + 2864) != 0 )
  {
    result = *(uint32_t *)(a1 + 2884);
    if ( result > 4 && result <= 9 && *(int *)(a1 + 2888) > 0 && *(uint8_t *)(a1 + 838) == 0 )
      *(uint8_t *)(a1 + 2881) = 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9E0500  (binary VA: 0x9e0500)
// Original: sub_9E0500
// ----------------------------------------------------------------------------
int sub_9E0500(uint32_t *a1)
{
  int result;
  uint32_t *v2;
  glitch::scene::ISceneNode::Self *v3;
  glitch::scene::ISceneNode::Self *v4;
  uint32_t *v5;
  void *v6;
  int *v7;
  int v8;
  void (*v9)(int *, glitch::scene::ISceneNode::Self **);
  int v10;
  int v11;
  unsigned int v12;
  void *v13;
  uint32_t *v14;
  glitch::scene::ISceneNode::Self *v15;
  uint32_t v16[3];
  uint32_t v17[23];

  result = G4_VCALL<int>(a1, 456);
  v2 = (uint32_t *)result;
  if ( result != 0 )
  {
    result = G4_VCALL<int>(a1, 456);
    if ( result != 0 && (*((uint8_t *)a1 + 1873) & 8) != 0 )
    {
      result = a1[922];
      if ( result == 0 )
      {
        result = G4_VCALL<int>(v2, 564);
        if ( (uint8_t)result != 0 )
        {
          v3 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(v2, 168);
          v4 = v3;
          if ( v3 != nullptr )
          {
            glitch::scene::ISceneNode::updateAbsolutePosition(v3, true);
            v5 = (uint32_t *)G4_VCALL<int>(v4, 72);
            sub_969B00(v17, v5);
            if ( byte_20D4D70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D70) != 0 )
            {
              sub_5BEF40(&unk_20D4D80);
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D70);
              __cxa_atexit((void (*)(void *))sub_5BEE10, &unk_20D4D80, &unk_20D1280);
            }
            v6 = nullptr;
            if ( byte_20D4D84 == 0 )
              v6 = &unk_20D4D80;
            v7 = (int *)sub_5B9810((int)(uintptr_t)(v6));
            v8 = *v7;
            v15 = v4;
            v9 = *(void (**)(int *, glitch::scene::ISceneNode::Self **))(v8 + 104);
            __sync_add_and_fetch((volatile int32_t *)((char *)v4 + *(uint32_t *)(*(uint32_t *)v4 - 16) + 4), 1u);
            v9(v7, &v15);
            sub_5EDFE0((uint32_t **)&v15);
            G4_VCALL<void>(v2, 152);
            v14 = (uint32_t *)v2[195];
            (*(void (**)(int, uint32_t *))(*(uint32_t *)((char *)v14 + *(uint32_t *)(*v14 - 12)) + 160))(
              (int)(uintptr_t)(v14) + *(uint32_t *)(*v14 - 12),
              v17);
            v10 = *(uint32_t *)((char *)v14 + *(uint32_t *)(*v14 - 12));
            memset(v16, 0, sizeof(v16));
            (*(void (**)(int, uint32_t *))(v10 + 96))((int)(uintptr_t)(v14) + *(uint32_t *)(*v14 - 12), v16);
            glitch::scene::ISceneNode::setAbsoluteTransformation(v4, (const glitch::core::CMatrix4<float> *)v17);
            glitch::scene::ISceneNode::updateAbsolutePosition(v4, true);
          }
          if ( (a1[469] & 1) != 0 )
          {
            sub_992A00((int)(uintptr_t)(a1), 1);
            sub_995C20(a1);
            result = G4_VCALL<int>(a1, 504, 0);
          }
          else
          {
            *(uint8_t *)(*(uint32_t *)(dword_20DDDC0 + 868) + 36) = 0;
            sub_6567A0(a1 + 460, 0);
            sub_6567A0(a1 + 1062, (int)(uintptr_t)(v2 + 3));
            G4_VCALL<void>(a1, 640, 1);
            G4_VCALL<void>(a1, 504, 0);
            *((uint8_t *)a1 + 3197) = 1;
            sub_9D5250(a1);
            v11 = *a1;
            a1[468] |= 0x800000u;
            a1[469] = a1[469];
            (*(void (**)(uint32_t *, int, uint32_t))(v11 + 660))(a1, 1, 0);
            *(uint8_t *)(*(uint32_t *)(dword_20DDDC0 + 868) + 36) = 1;
            if ( a1 == (uint32_t *)sub_8F0680() )
            {
              v12 = G4_VCALL<int>(v2, 568);
              v13 = sub_5F2A60();
              sub_9CBFC0((int)(uintptr_t)(v13), v12, 500.0, (int)(uintptr_t)(v2), 0);
            }
            result = sub_9D4450((int)(uintptr_t)(a1), 192, 1065353216, 0, 0, 1);
            a1[936] = 192;
            *((uint8_t *)a1 + 3748) = 1;
            *((uint8_t *)a1 + 3749) = 0;
          }
          a1[468] &= ~0x800u;
          a1[469] = a1[469];
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9E1580  (binary VA: 0x9e1580)
// Original: sub_9E1580
// ----------------------------------------------------------------------------
int sub_9E1580(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_9e1580)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_9E17E0  (binary VA: 0x9e17e0)
// Original: sub_9E17E0
// ----------------------------------------------------------------------------
int sub_9E17E0(const void *a1_ptr, char a2, ...)
{
  auto *self = const_cast<Character *>(reinterpret_cast<const Character *>(a1_ptr));
  const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));
  const char allowRagdoll = a2;

  if ( void *weapon = self->getWeapon() )
    sub_5C3D50(static_cast<int>(reinterpret_cast<uintptr_t>(weapon)), selfAddr, 1);

  struct alignas(8) StopSfxParams {
    int32_t pos[3];
    float   fadeTime;
    float   volume;
    float   pitch;
    char    flag18;
    char    flag19;
    uint8_t pad1A[2];
    int32_t field1C;
    char    flag20;
    uint8_t pad21[3];
    int32_t field24;
  } stopSfxParams;
  std::memset(stopSfxParams.pos, 0, sizeof(stopSfxParams.pos));
  stopSfxParams.fadeTime = 0.05f;
  stopSfxParams.volume = 1.0f;
  stopSfxParams.pitch = 1.0f;
  stopSfxParams.flag18 = 0;
  stopSfxParams.flag19 = 0;
  stopSfxParams.field1C = 0;
  stopSfxParams.flag20 = 0;
  stopSfxParams.field24 = 0;

  int *soundMgr = sub_5F28E0();
  sub_AB1FF0(
    static_cast<int>(reinterpret_cast<uintptr_t>(soundMgr)),
    2,
    reinterpret_cast<vox::EmitterHandle::Self *>(&self->m_voiceEmitter),
    static_cast<int>(reinterpret_cast<uintptr_t>(&stopSfxParams)));

  const bool isPlayer = (self->m_type == 22);
  self->m_lockedAnimActionId = -1;
  self->m_animLockActive = false;
  self->m_animLockInterruptible = true;
  if ( isPlayer )
  {
    if ( self->m_isInCover )
      self->leaveCover(true);
  }
  else
  {
    sub_923A70(reinterpret_cast<uint32_t *>(self));
  }

  void *actionState = self->m_actionStateB54;
  self->m_flag880 = false;
  if ( actionState == nullptr )
    sub_9D6900(selfAddr, 0);

  int deathAnimId = 103;
  const int32_t curActionId = self->m_currentAnimRequest.m_actionId;
  if ( curActionId == 119 )
    goto LABEL_MARK_DEAD_INSTANT;

  if ( allowRagdoll == 0 || curActionId == 151 )
    goto LABEL_PLAY_FALLBACK_DEATH;

  if ( curActionId == 150 || curActionId == 6 )
  {
    if ( self->m_isSpecialDeathMode )
      goto LABEL_TRY_ANIM_DEATH;
LABEL_PLAY_FALLBACK_DEATH:
    self->removeCollisions(false);
    deathAnimId = 103;
    if ( self->m_postureOrWaterState == 1
      && self->m_physicsCharacterBody != nullptr
      && static_cast<PhysicsBody *>(self->m_physicsCharacterBody)->IsCollisionEnabled() )
    {
      deathAnimId = 104;
      goto LABEL_PLAY_DEAD_ANIM;
    }
    if ( self->m_currentAnimRequest.m_actionId != 150 )
    {
LABEL_PLAY_DEAD_ANIM:
      self->m_charStateFlagsLo |= 0x2000u;
      sub_9D4450(selfAddr, deathAnimId, COERCE_INT(1.0f), 125, 0, 1);
      goto LABEL_POST_DEATH;
    }
    sub_9AFC10(reinterpret_cast<uint32_t *>(self));
LABEL_MARK_DEAD_INSTANT:
    self->m_charStateFlagsLo |= 0x2000u;
    goto LABEL_POST_DEATH;
  }

  if ( curActionId == 103 || curActionId == 104 || curActionId == 152
    || curActionId == 123 || curActionId == 124 || curActionId == 125
    || curActionId == 126 || curActionId == 127 )
  {
    goto LABEL_PLAY_FALLBACK_DEATH;
  }

LABEL_TRY_ANIM_DEATH:
  {
    void *sceneNode = self->GetGlitchSceneNode();
    if ( static_cast<uint8_t>(sub_5EC9B0(reinterpret_cast<uint32_t *>(self))) != 0
      || sceneNode == nullptr
      || (*reinterpret_cast<const uint32_t *>(static_cast<const uint8_t *>(self->GetGlitchSceneNode()) + 244) & 0x18u) != 0x18u
      || (self->m_actionStateB54 != nullptr && !self->m_isSpecialDeathMode)
      || (self->m_charStateFlagsLo & 0x0400u) != 0
      || self->m_ragdollInstance != nullptr )
    {
      goto LABEL_PLAY_FALLBACK_DEATH;
    }

    int deathAnimId;
    if ( self->m_postureOrWaterState == 1
      && self->m_physicsCharacterBody != nullptr
      && static_cast<PhysicsBody *>(self->m_physicsCharacterBody)->IsCollisionEnabled() )
    {
      deathAnimId = 104;
    }
    else if ( self->m_flagC7B )
    {
      deathAnimId = 88 - ((lrand48() & 1) == 0);
    }
    else if ( self->m_isSpecialDeathMode )
    {
      const int parity = static_cast<int>(lrand48()) % 2;
      deathAnimId = 338;
      if ( parity != 0 )
      {
        if ( parity != 1 )
          goto LABEL_POST_DEATH;
        deathAnimId = 337;
      }
    }
    else
    {
      const int32_t activeAction = self->m_currentAnimRequest.m_actionId;
      if ( activeAction == 295 )
        deathAnimId = 295;
      else if ( activeAction == 296 )
        deathAnimId = 40;
      else if ( activeAction == 290 )
        deathAnimId = 34;
      else
        deathAnimId = 11;
    }
    sub_9D4450(selfAddr, deathAnimId, COERCE_INT(1.0f), 125, 0, 1);
    self->m_charStateFlagsLo |= 0x1000u;
  }

LABEL_POST_DEATH:
  if ( static_cast<uint8_t>(sub_5EC9B0(reinterpret_cast<uint32_t *>(self))) != 0
    && static_cast<uint8_t>(sub_86EBF0(static_cast<int>(reinterpret_cast<uintptr_t>(self->getVehicle())))) != 0 )
  {
    sub_913030(selfAddr, 16, 0, reinterpret_cast<int *>(0xBF800000));
  }
  else
  {
    int32_t moveState = self->m_movementState;
    if ( moveState == 16 )
    {
      sub_913030(selfAddr, 30, 0, reinterpret_cast<int *>(0xBF800000));
      moveState = self->m_movementState;
    }
    if ( moveState != 17 )
      sub_913030(selfAddr, 26, 0, reinterpret_cast<int *>(0xBF800000));
  }

  Vehicle *veh = self->m_vehicle;
  if ( veh != nullptr )
  {
    Character *driver = (veh->m_seatCount > 0) ? *reinterpret_cast<Character **>(veh->m_seats) : nullptr;
    if ( self == driver )
    {
      sub_892630(static_cast<int>(reinterpret_cast<uintptr_t>(self->m_vehicle)), 0);
      if ( self->getVehicle() != nullptr
        && (self->m_charStateFlagsLo & 0x0800u) != 0
        && byte_20D7710 != 0 )
      {
        self->m_vehicle->vslot160_v182_added(true, 1, false);
      }
    }
  }

  sub_982E60(selfAddr, 0, 0);
  self->m_charStateFlagsLo &= ~1u;
  if ( void *weapon = self->getWeapon() )
    sub_5C3D50(static_cast<int>(reinterpret_cast<uintptr_t>(weapon)), selfAddr, 1);

  self->m_flagD4C = false;
  self->m_flag44F = false;
  sub_6567A0(reinterpret_cast<uint32_t *>(&self->m_targetVehicleHandle), 0);
  sub_C1A860(self);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_9E1DB0  (binary VA: 0x9e1db0)
// Original: sub_9E1DB0
// ----------------------------------------------------------------------------
int sub_9E1DB0(glitch::os::Timer::Self *a1, int a2)
{
  auto *self = reinterpret_cast<Character *>(a1);
  const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));
  const int targetAction = (a2 == -1) ? self->m_currentAnimRequest.m_actionId : a2;

  self->m_fieldB44 = -1;
  self->m_fieldB48 = -1;

  auto setLayerWeight = [self](int layerId, int slot, int weightBits) {
    uint32_t *layerNode = sub_97C4D0(static_cast<int>(reinterpret_cast<uintptr_t>(self->m_animGraphController)), layerId);
    sub_A04A90(layerNode + 10, slot, weightBits);
  };

  setLayerWeight(3, 0, COERCE_INT(1.0f));
  setLayerWeight(3, 1, 0);
  setLayerWeight(3, 2, 0);
  setLayerWeight(2, 0, COERCE_INT(1.0f));
  setLayerWeight(2, 1, 0);
  setLayerWeight(1, 0, COERCE_INT(1.0f));
  setLayerWeight(1, 1, 0);

  auto getNodeByOffset = [self](size_t idxOffset) -> uint32_t * {
    auto *graphCtrl = reinterpret_cast<uint8_t *>(self->m_animGraphController);
    const int32_t nodeIdx = *reinterpret_cast<const int32_t *>(graphCtrl + idxOffset);
    uint32_t *animNode = nullptr;
    glitch::collada::CAnimationGraph::getAnimatorNode(
      reinterpret_cast<glitch::collada::CAnimationGraph::Self *>(&animNode),
      *reinterpret_cast<uint32_t *>(graphCtrl + 0x64),
      nodeIdx);
    if ( animNode != nullptr )
      sub_5459C0(reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(animNode) + *reinterpret_cast<uint32_t *>(*animNode - 12)));
    return animNode;
  };

  {
    uint32_t *node0 = nullptr;
    if ( *reinterpret_cast<const int32_t *>(reinterpret_cast<uint8_t *>(self->m_animGraphController) + 0x1c) >= 0 )
      node0 = getNodeByOffset(0x1c);
    sub_A04A90(node0 + 10, 0, COERCE_INT(1.0f));

    uint32_t *node1 = nullptr;
    if ( *reinterpret_cast<const int32_t *>(reinterpret_cast<uint8_t *>(self->m_animGraphController) + 0x1c) >= 0 )
      node1 = getNodeByOffset(0x1c);
    sub_A04A90(node1 + 10, 1, 0);
  }

  *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(self->m_animGraphController) + 8) = 0;
  *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(self->m_animGraphController) + 4) = 0;
  setLayerWeight(6, 0, COERCE_INT(1.0f));
  setLayerWeight(6, 1, 0);
  setLayerWeight(4, 0, COERCE_INT(1.0f));
  setLayerWeight(4, 1, 0);

  auto resetAndSnapPass = [self, selfAddr, targetAction, &getNodeByOffset](int replayBlendMs) {
    sub_9D6900(selfAddr, 0);
    self->m_pendingAnimRequest.m_slot = -1;
    self->m_pendingAnimRequest.m_animId = -1;
    self->m_pendingAnimRequest.m_playbackSpeed = 1.0f;
    self->m_pendingAnimRequest.m_flag00 = false;
    self->m_pendingAnimRequest.m_field04 = 0;
    self->m_pendingAnimRequest.m_flag01 = false;
    self->m_pendingAnimRequest.m_flag02 = false;
    self->m_pendingAnimRequest.m_blendTimeMs = 0;
    self->m_pendingAnimRequest.m_field20 = 0;
    self->m_currentAnimRequest.m_actionId = -1;
    self->m_currentAnimRequest.m_slot = -1;
    const int32_t layerIdx = self->m_activeLayerIdx;
    if ( sub_C019B0(-1) )
      self->m_auxAnimRequest4.m_slot = -1;
    else
      self->m_auxAnimRequest3.m_slot = -1;
    if ( self->m_animBlendState88 != nullptr && self->m_pendingAnimRequest.m_slot != -1 )
    {
      auto *layerTableEntry = reinterpret_cast<uint32_t *>(&(&dword_20D7620)[3 * layerIdx]);
      const int animatorAddr = static_cast<int>(reinterpret_cast<uintptr_t>(static_cast<CharacterAnimator *>(self)));
      if ( sub_C019B0(self->m_pendingAnimRequest.m_animId) )
      {
        sub_9D3DA0(animatorAddr, static_cast<int>(reinterpret_cast<uintptr_t>(&self->m_pendingAnimRequest)), layerTableEntry, 0);
      }
      else if ( static_cast<uint8_t>(sub_9D40B0(animatorAddr, reinterpret_cast<uint32_t *>(&self->m_pendingAnimRequest), layerTableEntry, 0)) != 0 )
      {
        sub_9D6530(static_cast<int>(reinterpret_cast<uintptr_t>(self->m_ownerHandleA.ptr)));
      }
    }
    sub_9D4450(selfAddr, targetAction, COERCE_INT(1.0f), replayBlendMs, 0, 0);
    glitch::os::Timer::tick(nullptr);
    void *sceneNode = self->GetGlitchSceneNode();
    if ( sceneNode != nullptr )
    {
      const auto *nodePos = reinterpret_cast<const G4Vec3f *>(static_cast<uintptr_t>(G4_VCALL<int>(sceneNode, 180)));
      self->m_savedScenePos = *nodePos;
      uint32_t *animNode = getNodeByOffset(0x34);
      G4_VCALL<void>(animNode, 16, static_cast<int>(reinterpret_cast<uintptr_t>(sceneNode)), COERCE_INT(125.0f));
    }
  };

  resetAndSnapPass(0);
  resetAndSnapPass(125);

  auto *sceneNode = reinterpret_cast<glitch::scene::ISceneNode::Self *>(self->GetGlitchSceneNode());
  return static_cast<int>(reinterpret_cast<uintptr_t>(glitch::scene::ISceneNode::updateAbsolutePosition(sceneNode, true)));
}

// ----------------------------------------------------------------------------
// Function: sub_9E24D0  (binary VA: 0x9e24d0)
// Original: sub_9E24D0
// ----------------------------------------------------------------------------
int sub_9E24D0(glitch::os::Timer::Self *a1)
{
  auto *self = reinterpret_cast<Character *>(a1);
  const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));
  auto *animSetVec = reinterpret_cast<uint32_t *>(&self->m_vec04);

  const int32_t curActionId = self->m_currentAnimRequest.m_actionId;
  self->m_lockedAnimActionId = -1;
  self->m_animLockActive = false;
  self->m_animLockInterruptible = true;
  switch ( curActionId )
  {
    case 41:
    {
      const int32_t curAnimId = self->m_currentAnimRequest.m_animId;
      const int animMgrA = sub_A04BF0();
      if ( curAnimId == sub_C01FB0(animMgrA, animSetVec, 146)
        || self->m_currentAnimRequest.m_animId == sub_C01FB0(sub_A04BF0(), animSetVec, 147) )
      {
        self->restoreLastOnFootWeapon();
      }
      break;
    }
    case 152:
      self->m_floatC94 = (selfAddr == sub_8F0680()) ? 1e-4f : 5e-5f;
      self->m_flagC90 = true;
      self->resetCollisions();
      sub_995C20(reinterpret_cast<uint32_t *>(self));
      sub_6567A0(reinterpret_cast<uint32_t *>(&self->m_interactionTargetHandle), 0);
      break;
    case 5:
    {
      const int32_t curAnimId = self->m_currentAnimRequest.m_animId;
      const int animMgr = sub_A04BF0();
      if ( curAnimId == sub_C01FB0(animMgr, animSetVec, 207) )
      {
        sub_6567A0(reinterpret_cast<uint32_t *>(&self->m_interactionTargetHandle), 0);
        self->m_flag77A = false;
      }
      break;
    }
    case 4:
      self->m_flag44E = false;
      self->m_vehicleInteractFlags &= 0xFFFE6BFFu;
      self->m_flagC79 = false;
      self->m_flagC78 = false;
      self->m_flag1030 = false;
      self->m_flag1031 = false;
      break;
    case 466:
    {
      void *heldObj = self->m_heldObjectOrTaskED4;
      self->m_flagC84 = false;
      if ( heldObj != nullptr )
      {
        sub_982E60(selfAddr, static_cast<int>(reinterpret_cast<uintptr_t>(heldObj)), 1);
        self->m_heldObjectOrTaskED4 = nullptr;
      }
      break;
    }
    default:
      break;
  }

  self->initializeExitVehicle(true);
  Vehicle *veh = self->getVehicle();
  if ( veh != nullptr )
  {
    if ( (static_cast<uint8_t>(sub_5EC9B0(reinterpret_cast<uint32_t *>(self))) != 0
       || (self->getVehicle() != nullptr && (self->m_charStateFlagsLo & 0x0800u) != 0))
      && self->m_seatIndex == 0 )
    {
      veh->stopDriving();
    }
    sub_888240(static_cast<int>(reinterpret_cast<uintptr_t>(veh)));
    sub_992A00(selfAddr, 1);
    self->show(false);
    if ( static_cast<uint8_t>(sub_9859D0(reinterpret_cast<int *>(self))) != 0 )
    {
      const int doorInfo = sub_86F260(static_cast<int>(reinterpret_cast<uintptr_t>(self->m_vehicle)), self->m_seatIndex);
      if ( doorInfo != 0 )
        sub_96BD30(reinterpret_cast<int *>(self), doorInfo);
    }
  }
  else
  {
    sub_992A00(selfAddr, 1);
    self->show(false);
  }

  self->resetCollisions();
  sub_995C20(reinterpret_cast<uint32_t *>(self));
  self->restoreLastOnFootWeapon();
  self->finalizeExitVehicle(true);
  sub_9E1DB0(a1, -1);
  sub_C1B2D0(selfAddr, reinterpret_cast<uint32_t *>(self));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_9E2810  (binary VA: 0x9e2810)
// Original: sub_9E2810
// ----------------------------------------------------------------------------
int sub_9E2810(glitch::os::Timer::Self *a1)
{
  int result;
  int v2;
  int v3;
  int v4;

  result = G4_VCALL<int>(a1, 168);
  if ( result != 0 )
  {
    v2 = *(uint32_t *)a1;
    if ( (*((uint8_t *)a1 + 1873) & 4) != 0 )
    {
      result = *(uint32_t *)((*(int (**)(glitch::os::Timer::Self *))(v2 + 168))(a1) + 244) & 0x18;
      if ( result == 24 )
      {
        v4 = G4_VCALL<int>(a1, 168);
        return G4_VCALL<int>(v4, 76, 0);
      }
    }
    else
    {
      result = *(uint32_t *)((*(int (**)(glitch::os::Timer::Self *))(v2 + 168))(a1) + 244) & 0x18;
      if ( result != 24 )
      {
        v3 = G4_VCALL<int>(a1, 168);
        G4_VCALL<void>(v3, 76, 1);
        sub_C16C90(a1);
        return sub_9E1DB0(a1, -1);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9E4EF0  (binary VA: 0x9e4ef0)
// Original: sub_9E4EF0
// ----------------------------------------------------------------------------
int sub_9E4EF0(int a1)
{
  auto *self = reinterpret_cast<Character *>(static_cast<uintptr_t>(a1));

  uint8_t *skeletonObj = sub_520290(self->m_animSlots[1]);
  const int pelvisMatrix = G4_VCALL<int>(skeletonObj, 72, 1);
  const float faceUpAngle = acos(fminf(fmaxf(*reinterpret_cast<const float *>(pelvisMatrix + 24), -1.0f), 1.0f));
  int lyingActionId;
  int getUpActionId;
  if ( faceUpAngle < 1.5707964f )
  {
    getUpActionId = 464;
    lyingActionId = 296 - ((lrand48() & 1) == 0);
  }
  else
  {
    lyingActionId = 290;
    getUpActionId = 462;
  }

  void *sceneNode = self->GetGlitchSceneNode();
  G4_VCALL<void>(sceneNode, 244, 1);

  auto *graphCtrl = reinterpret_cast<uint8_t *>(self->m_animGraphController);
  self->m_movementState = 0;
  *reinterpret_cast<uint32_t *>(graphCtrl + 8) = 250;
  *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(self->m_animGraphController) + 4) = 250;

  auto setLayerWeight = [self](int layerId, int slot, int weightBits) {
    uint32_t *layerNode = sub_97C4D0(static_cast<int>(reinterpret_cast<uintptr_t>(self->m_animGraphController)), layerId);
    sub_A04A90(layerNode + 10, slot, weightBits);
  };
  setLayerWeight(6, 0, 0);
  setLayerWeight(6, 1, COERCE_INT(1.0f));
  setLayerWeight(4, 0, COERCE_INT(1.0f));
  setLayerWeight(4, 1, 0);

  auto getMainAnimNode = [self]() -> uint32_t * {
    auto *ctrl = reinterpret_cast<uint8_t *>(self->m_animGraphController);
    const int32_t nodeIdx = *reinterpret_cast<const int32_t *>(ctrl + 0x34);
    uint32_t *animNode = nullptr;
    glitch::collada::CAnimationGraph::getAnimatorNode(
      reinterpret_cast<glitch::collada::CAnimationGraph::Self *>(&animNode),
      *reinterpret_cast<uint32_t *>(ctrl + 0x64),
      nodeIdx);
    if ( animNode != nullptr )
      sub_5459C0(reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(animNode) + *reinterpret_cast<uint32_t *>(*animNode - 12)));
    return animNode;
  };

  {
    uint32_t *animNode = getMainAnimNode();
    void *curSceneNode = self->GetGlitchSceneNode();
    G4_VCALL<void>(animNode, 16, static_cast<int>(reinterpret_cast<uintptr_t>(curSceneNode)), 0u);
  }

  void *curSceneNode = self->GetGlitchSceneNode();
  if ( curSceneNode != nullptr )
  {
    const auto *nodePos = reinterpret_cast<const G4Vec3f *>(static_cast<uintptr_t>(G4_VCALL<int>(curSceneNode, 180)));
    self->m_savedScenePos = *nodePos;
    uint32_t *animNode = getMainAnimNode();
    G4_VCALL<void>(animNode, 16, static_cast<int>(reinterpret_cast<uintptr_t>(curSceneNode)), 0);
  }

  auto *animSetVec = reinterpret_cast<uint32_t *>(&self->m_vec04);
  const int animMgrA = sub_A04BF0();
  sub_C01270(animMgrA, animSetVec, 150, animSetVec, lyingActionId);
  const int animMgrB = sub_A04BF0();
  sub_C01270(animMgrB, animSetVec, 7, animSetVec, getUpActionId);

  self->m_lockedAnimActionId = -1;
  self->m_animLockActive = false;
  self->m_animLockInterruptible = true;
  sub_9D6900(a1, 125);

  self->m_pendingAnimRequest.m_slot = -1;
  self->m_pendingAnimRequest.m_animId = -1;
  self->m_pendingAnimRequest.m_playbackSpeed = 1.0f;
  self->m_pendingAnimRequest.m_flag00 = false;
  self->m_pendingAnimRequest.m_field04 = 0;
  self->m_pendingAnimRequest.m_flag01 = false;
  self->m_pendingAnimRequest.m_flag02 = false;
  self->m_pendingAnimRequest.m_blendTimeMs = 125;
  self->m_pendingAnimRequest.m_field20 = 0;
  self->m_currentAnimRequest.m_actionId = -1;
  self->m_currentAnimRequest.m_slot = -1;

  const int32_t layerIdx = self->m_activeLayerIdx;
  if ( sub_C019B0(-1) )
    self->m_auxAnimRequest4.m_slot = -1;
  else
    self->m_auxAnimRequest3.m_slot = -1;

  if ( self->m_animBlendState88 != nullptr && self->m_pendingAnimRequest.m_slot != -1 )
  {
    const float animSpeed = self->m_animSpeedMultiplier;
    const int blendMs = (animSpeed <= 0.0f) ? 125 : static_cast<int>(125.0f / animSpeed);
    auto *layerTableEntry = reinterpret_cast<uint32_t *>(&(&dword_20D7620)[3 * layerIdx]);
    const int animatorAddr = static_cast<int>(reinterpret_cast<uintptr_t>(static_cast<CharacterAnimator *>(self)));
    if ( sub_C019B0(self->m_pendingAnimRequest.m_animId) )
    {
      sub_9D3DA0(animatorAddr, static_cast<int>(reinterpret_cast<uintptr_t>(&self->m_pendingAnimRequest)), layerTableEntry, blendMs);
    }
    else if ( static_cast<uint8_t>(sub_9D40B0(animatorAddr, reinterpret_cast<uint32_t *>(&self->m_pendingAnimRequest), layerTableEntry, blendMs)) != 0 )
    {
      sub_9D6530(static_cast<int>(reinterpret_cast<uintptr_t>(self->m_ownerHandleA.ptr)));
    }
  }

  sub_9D4450(a1, 7, COERCE_INT(1.0f), 0, 0, 0);

  PhysicsCharacterBody *physBody = self->m_physicsCharacterBody;
  self->m_flagEA7 = true;
  self->m_flagEAA = true;
  self->m_flag77B = false;
  self->m_fieldF44 = 0;
  static_cast<PhysicsBody *>(physBody)->enableCollision(true);

  const G4Vec3f zeroVel = {0.0f, 0.0f, 0.0f};
  self->m_physicsCharacterBody->setLinearVelocity(zeroVel, 0.016f);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_9E5400  (binary VA: 0x9e5400)
// Original: sub_9E5400
// ----------------------------------------------------------------------------
int sub_9E5400(uint32_t *a1)
{
  int result;
  int v2;

  result = a1[1220];
  if ( result != 0 )
  {
    (*(void (**)(uint32_t))(*(uint32_t *)result + 20))(a1[1220]);
    v2 = a1[1220];
    if ( v2 != 0 )
      (*(void (**)(uint32_t))(*(uint32_t *)v2 + 4))(a1[1220]);
    a1[1220] = 0;
    if ( (uint8_t)(((const G4SecureInt32 *)(uintptr_t)(a1 + 72))->operator>(0)) != 0 )
    {
      return sub_9E4EF0((int)(uintptr_t)(a1));
    }
    else
    {
      sub_9AFC10(a1);
      return sub_9D4450((int)(uintptr_t)(a1), 103, 1065353216, 125, 0, 0);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9E62B0  (binary VA: 0x9e54b0)
// Original: sub_9E62B0
// ----------------------------------------------------------------------------
int sub_9E62B0(float *a1, float a2, float a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_9e62b0)((uint32_t)(uintptr_t)a1, COERCE_UNSIGNED_INT(a2), COERCE_UNSIGNED_INT(a3));
}

// ----------------------------------------------------------------------------
// Function: sub_9E6D90  (binary VA: 0x9e6d90)
// Original: sub_9E6D90
// ----------------------------------------------------------------------------
void sub_9E6D90(int a1, int a2, int a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_9e6d90)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_9E7900  (binary VA: 0x9e7900)
// Original: sub_9E7900
// ----------------------------------------------------------------------------
void sub_9E7900(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_9e7900)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9E9740  (binary VA: 0x9e9740)
// Original: sub_9E9740
// ----------------------------------------------------------------------------
int sub_9E9740(const void *a1_ptr)
{
  auto *self = const_cast<Character *>(reinterpret_cast<const Character *>(a1_ptr));
  const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));
  auto *animSetVec = reinterpret_cast<uint32_t *>(&self->m_vec04);

  Vehicle *veh = self->getVehicle();
  const int vehAddr = static_cast<int>(reinterpret_cast<uintptr_t>(veh));
  const int32_t doorIdx = self->m_doorIndex;
  self->m_charStateFlagsHi = (self->m_charStateFlagsHi & 0xFFFFFFF5u) | 2u;

  int ejectAnimId = 0;
  if ( veh != nullptr )
  {
    ejectAnimId = sub_86D6C0(vehAddr, doorIdx);
    if ( ejectAnimId == -1 )
      goto LABEL_NO_EJECT_ANIM;
  }

  if ( static_cast<int>(sub_C01FB0(sub_A04BF0(), animSetVec, ejectAnimId)) >= 0 )
  {
    if ( veh == nullptr )
    {
      self->m_lockedAnimActionId = -1;
      self->m_animLockActive = false;
      self->m_animLockInterruptible = true;
      sub_9D5C90(selfAddr, 1, 0);
      sub_992A00(selfAddr, 1);
      sub_995C20(reinterpret_cast<uint32_t *>(self));
      self->resetCollisions();
      goto LABEL_DONE;
    }
    if ( static_cast<uint8_t>(sub_86EBF0(vehAddr)) != 0 )
    {
      self->m_lockedAnimActionId = -1;
      self->m_animLockActive = false;
      self->m_animLockInterruptible = true;
    }
    else
    {
      const int animMgr = sub_A04BF0();
      sub_C01270(animMgr, animSetVec, 40, animSetVec, ejectAnimId);
      sub_9D4450(selfAddr, 40, COERCE_INT(1.0f), 125, 0, 0);
      self->m_lockedAnimActionId = 40;
      self->m_animLockActive = false;
      self->m_animLockInterruptible = false;
      self->m_movementState = 8;
    }
    sub_9D5C90(selfAddr, 1, 0);
    sub_992A00(selfAddr, 1);
    sub_995C20(reinterpret_cast<uint32_t *>(self));
    self->resetCollisions();
    goto LABEL_RELEASE_SEAT;
  }

LABEL_NO_EJECT_ANIM:
  self->m_lockedAnimActionId = -1;
  self->m_animLockActive = false;
  self->m_animLockInterruptible = true;
  sub_9D5C90(selfAddr, 1, 0);
  sub_992A00(selfAddr, 1);
  sub_995C20(reinterpret_cast<uint32_t *>(self));
  self->resetCollisions();
  if ( veh != nullptr )
  {
LABEL_RELEASE_SEAT:
    sub_892660(vehAddr, self->m_seatIndex);
    veh->toppleVehicle();
  }

LABEL_DONE:
  self->m_isInsideVehicleDoor = false;
  self->m_doorIndex = -1;
  self->m_seatIndex = -1;
  sub_C1B2D0(selfAddr, reinterpret_cast<uint32_t *>(self));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_9EA080  (binary VA: 0x9ea080)
// Original: sub_9EA080
// ----------------------------------------------------------------------------
void sub_9EA080(const void *a1_ptr, const void *a2_ptr)
{
  auto *self = const_cast<Character *>(reinterpret_cast<const Character *>(a1_ptr));
  auto *veh = const_cast<Vehicle *>(reinterpret_cast<const Vehicle *>(a2_ptr));
  const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));
  const int vehAddr = static_cast<int>(reinterpret_cast<uintptr_t>(veh));
  auto *animSetVec = reinterpret_cast<uint32_t *>(&self->m_vec04);

  auto getSeatDoor = [veh](int32_t seatIdx, size_t doorFieldOffset) -> int32_t {
    return *reinterpret_cast<const int32_t *>(static_cast<const uint8_t *>(veh->m_seats) + 20 * seatIdx + doorFieldOffset);
  };

  int32_t doorIdx;
  if ( self->m_isInsideVehicleDoor )
  {
    const int32_t seatIdx = self->m_seatIndex;
    doorIdx = -1;
    if ( sub_86BDE0(vehAddr, seatIdx) )
      doorIdx = getSeatDoor(seatIdx, 8);
    if ( static_cast<uint8_t>(sub_86C780(vehAddr, doorIdx)) != 0 )
    {
      const int32_t curSeatIdx = self->m_seatIndex;
      doorIdx = -1;
      if ( sub_86BDE0(vehAddr, curSeatIdx) )
        doorIdx = getSeatDoor(curSeatIdx, 12);
    }
    const int closeInsideAnimId = sub_86D7D0(vehAddr, doorIdx);
    if ( closeInsideAnimId != -1 )
    {
      const int animMgrA = sub_A04BF0();
      if ( static_cast<int>(sub_C01FB0(animMgrA, animSetVec, closeInsideAnimId)) >= 0 )
      {
        const int animMgrB = sub_A04BF0();
        sub_C01270(animMgrB, animSetVec, 41, animSetVec, closeInsideAnimId);
        sub_9D4450(selfAddr, 41, COERCE_INT(1.0f), 0, 0, 0);
        self->m_lockedAnimActionId = 41;
        self->m_animLockActive = false;
        self->m_animLockInterruptible = false;
      }
    }
  }
  else
  {
    doorIdx = self->m_doorIndex;
    const int animMgr = sub_A04BF0();
    sub_C010A0(animMgr, selfAddr, vehAddr);
    const int closeOutsideAnimId = sub_86D990(vehAddr, doorIdx);
    if ( closeOutsideAnimId != -1 )
    {
      const int animMgrA = sub_A04BF0();
      if ( static_cast<int>(sub_C01FB0(animMgrA, animSetVec, closeOutsideAnimId)) >= 0 )
      {
        const int animMgrB = sub_A04BF0();
        sub_C01270(animMgrB, animSetVec, 41, animSetVec, closeOutsideAnimId);
        sub_9D4450(selfAddr, 41, COERCE_INT(1.0f), 125, 0, 0);
        self->m_lockedAnimActionId = 41;
        self->m_animLockActive = false;
        self->m_animLockInterruptible = false;
      }
    }
    const int idleAnimId = sub_C01FB0(sub_A04BF0(), animSetVec, 156);
    const int32_t pendingAnimId = self->m_pendingAnimRequest.m_animId;
    if ( pendingAnimId >= 0 && pendingAnimId < sub_C01E70() )
    {
      sub_A04BF0();
      const int32_t idleSlot = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(sub_C01E90(idleAnimId)));
      CharacterAnimRequest &auxReq = sub_C019B0(idleAnimId)
                                       ? self->m_auxAnimRequest4
                                       : self->m_auxAnimRequest3;
      auxReq.m_actionId = 156;
      auxReq.m_animId = idleAnimId;
      auxReq.m_slot = idleSlot;
      auxReq.m_playbackSpeed = 1.0f;
      auxReq.m_flag01 = false;
      auxReq.m_flag02 = false;
      auxReq.m_blendTimeMs = 125;
      auxReq.m_field20 = 0;
    }
    self->m_charStateFlagsHi &= ~8u;
    sub_6567A0(reinterpret_cast<uint32_t *>(&self->m_targetVehicleHandle), 0);
  }

  if ( doorIdx != -1 )
  {
    sub_884890(vehAddr, doorIdx);
    self->m_doorIndex = -1;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9EABA0  (binary VA: 0x9eaba0)
// Original: sub_9EABA0
// ----------------------------------------------------------------------------
int sub_9EABA0(int a1)
{
  int v1;
  int v2;
  int result;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;

  v1 = sub_A04BF0();
  v2 = sub_C01FB0(v1, a1 + 464, *(uint32_t *)(a1 + 2276));
  if ( (uint8_t)sub_C019B0(v2) != 0 )
  {
    result = *(uint8_t *)(a1 + 698);
    if ( (uint8_t)result == 0 )
      return result;
  }
  else
  {
    result = *(uint8_t *)(a1 + 654);
    if ( (uint8_t)result == 0 )
      return result;
  }
  v4 = *(uint32_t *)(a1 + 2268);
  v8 = *(uint32_t *)(a1 + 2272);
  if ( v4 != -1 )
    *(uint32_t *)(a1 + 2268) = -1;
  v5 = *(uint32_t *)(a1 + 2276);
  v6 = v4 + lrand48() % v8;
  *(uint32_t *)(a1 + 2276) = v6;
  if ( v5 == v6 && (v6 = v4 + lrand48() % v8, *(uint32_t *)(a1 + 2276) = v6, v5 == v6) )
  {
    v7 = v4 + lrand48() % v8;
    *(uint32_t *)(a1 + 2276) = v7;
  }
  else
  {
    v7 = v6;
  }
  sub_9D4450(a1, v7, 1065353216, 300, 0, 0);
  *(uint32_t *)(a1 + 2268) = v4;
  *(uint32_t *)(a1 + 2272) = v8;
  return v8;
}

// ----------------------------------------------------------------------------
// Function: sub_9EACE0  (binary VA: 0x9eace0)
// Original: sub_9EACE0
// ----------------------------------------------------------------------------
int sub_9EACE0(int a1, char a2, char a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_9eace0)((uint32_t)a1, (uint32_t)(uint8_t)a2, (uint32_t)(uint8_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_9EB310  (binary VA: 0x9eb310)
// Original: sub_9EB310
// ----------------------------------------------------------------------------
int sub_9EB310(int a1, char a2, char a3)
{
  int result;

  result = a1;
  if ( *(uint8_t *)(a1 + 3412) == 0 )
    return sub_9EACE0(a1, a2, a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9EB340  (binary VA: 0x9eb340)
// Original: sub_9EB340
// ----------------------------------------------------------------------------
void sub_9EB340(const void *a1_ptr, char a2)
{
  auto *self = const_cast<Character *>(reinterpret_cast<const Character *>(a1_ptr));
  const char force = a2;

  if ( self->m_canLeaveCombat )
  {
    if ( !sub_8ED2E0(static_cast<int>(reinterpret_cast<uintptr_t>(self->m_inventory))) )
    {
      char allowForce = 0;
      const uint32_t flagsHi = self->m_charStateFlagsHi;
      if ( static_cast<int32_t>(self->m_charStateFlagsLo) >= 0 && (flagsHi & 1u) == 0 && (flagsHi & 4u) == 0 )
        allowForce = force;
      if ( self->m_flagD54 == 0 )
        sub_9EACE0(static_cast<int>(reinterpret_cast<uintptr_t>(self)), 1, allowForce);
    }
    self->m_combatTimer97C = 0;
    self->m_flagB41 = false;
    self->m_fieldB48 = -1;
    self->m_flagB42 = false;
    self->m_flag44F = false;
    self->m_flagD4C = false;
    self->m_inCombatFlag = false;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9EB410  (binary VA: 0x9eb410)
// Original: sub_9EB410
// ----------------------------------------------------------------------------
void sub_9EB410(int a1, int a2, int a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_9eb410)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_9ED4A0  (binary VA: 0x9ed4a0)
// Original: sub_9ED4A0
// ----------------------------------------------------------------------------
void sub_9ED4A0(int a1, int a2)
{
  int v2;
  uint32_t *v3;

  if ( G4_VCALL<uint8_t>(a1, 568) == 0
    && (*(uint8_t *)(a1 + 698) != 0 || *(uint32_t *)(a1 + 704) == -2 || *(uint32_t *)(a1 + 720) != 79)
    && (*(uint8_t *)(a1 + 654) != 0 || (v2 = *(uint32_t *)(a1 + 676)) != 392 && v2 != 393)
    && (*(uint32_t *)(a1 + 3668) != 1
     || (v3 = *(uint32_t **)(a1 + 1836)) == nullptr
     || (*(uint8_t (**)(int))(*(uint32_t *)((char *)v3 + *(uint32_t *)(*v3 - 12)) + 56))((int)(uintptr_t)(v3) + *(uint32_t *)(*v3 - 12)) == 0) )
  {
    sub_9EB410(a1, a2, a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9ED550  (binary VA: 0x9ed550)
// Original: sub_9ED550
// ----------------------------------------------------------------------------
int sub_9ED550(int a1)
{
  int v2;
  int v3;
  int result;
  int v5;
  uint32_t **v6;
  float v7; // xmm0_4
  float v8; // xmm2_4
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  float v14;
  float v15;
  float v16;
  float v17[3];
  alignas(8) float v18[3];

  v2 = sub_8F0680();
  v3 = v2;
  if ( v2 == a1 && G4_VCALL<uint8_t>(v2, 568) == 0 )
  {
    v5 = G4_VCALL<int>(v3, 428);
    if ( sub_5B1BB0(v5) )
    {
      if ( *(uint8_t *)(v3 + 968) == 0 )
      {
        if ( *((uint32_t *)sub_5F2A60() + 5) != 0 )
        {
          v6 = (uint32_t **)sub_5F2A60();
          (*(void (**)(float *, int))(*v6[5] + 36))(v18, (int)(uintptr_t)(v6[5]));
          v16 = v18[0] * 500.0;
          v15 = v18[1] * 500.0;
          v14 = 500.0 * v18[2];
          (*(void (**)(float *, uint32_t))(*(uint32_t *)v3 + 52))(v17, (uint32_t)(uintptr_t)(v3));
          v7 = v14 + v17[2];
          v8 = v16 + v17[0];
          *(float *)(v3 + 2480) = v15 + v17[1];
          *(float *)(v3 + 2484) = v7;
          *(float *)(v3 + 2476) = v8;
        }
        *(uint8_t *)(v3 + 968) = 1;
      }
      goto LABEL_5;
    }
  }
  if ( G4_VCALL<uint8_t>(a1, 568) != 0
    || G4_VCALL<int>(a1, 168) == 0
    || (*(uint32_t *)((*(int (**)(int))(*(uint32_t *)a1 + 168))(a1) + 244) & 0x18) != 0x18
    || (uint8_t)sub_5EC9B0((uint32_t *)a1) != 0 && (uint8_t)sub_8707F0(*(uint32_t *)(a1 + 1840)) != 0 )
  {
    sub_9D6F00((uint32_t *)a1);
    result = *(uint8_t *)(a1 + 968);
    goto LABEL_4;
  }
  if ( *(uint8_t *)(a1 + 1968) != 0 && (*(uint8_t (**)(int))(*(uint32_t *)a1 + 724))(a1) != 0 )
  {
    v9 = G4_VCALL<int>(a1, 428);
    if ( !sub_5B1B10(v9) )
    {
      result = sub_5B1900(v9);
      if ( result <= 0 )
      {
        *(uint8_t *)(a1 + 968) = 0;
        return result;
      }
    }
    goto LABEL_21;
  }
  if ( (uint8_t)sub_5EC9B0((uint32_t *)a1) == 0 )
  {
LABEL_21:
    *(uint8_t *)(a1 + 968) = 1;
    goto LABEL_5;
  }
  if ( *(uint8_t *)(a1 + 2357) == 0 )
  {
    if ( (uint8_t)sub_5EC9B0((uint32_t *)a1) == 0
      || (v10 = *(uint32_t *)(a1 + 3688)) == -1
      || (v11 = G4_VCALL<int>(a1, 456), (uint8_t)sub_8706A0(v11, v10) == 0)
      || *(uint8_t *)(a1 + 2881) == 0 )
    {
      v12 = *(uint32_t *)(a1 + 676);
      if ( v12 != 12 && v12 != 13 )
      {
        v13 = sub_982050(a1);
        sub_9D4450(a1, v13, 1065353216, 125, 0, 0);
        result = *(uint8_t *)(a1 + 968);
LABEL_4:
        if ( (uint8_t)result == 0 )
          return result;
        goto LABEL_5;
      }
    }
    goto LABEL_21;
  }
  sub_9ED4A0(a1, 0);
  *(uint8_t *)(a1 + 968) = 1;
LABEL_5:
  result = dword_20DDD80;
  *(uint32_t *)(a1 + 2424) = dword_20DDD80;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9EDAD0  (binary VA: 0x9edad0)
// Original: sub_9EDAD0
// ----------------------------------------------------------------------------
uint32_t * sub_9EDAD0(int a1, int a2)
{
  uint32_t *result;
  uint32_t *v3;
  int v4;
  int v5;

  result = *(uint32_t **)(a2 + 8);
  if ( result != nullptr )
  {
    if ( (unsigned int)(uintptr_t)(result) > 2 )
      return result;
  }
  else
  {
    v3 = *(uint32_t **)(a1 + 4);
    v4 = G4_VCALL<int>(v3, 428);
    sub_5C4040(v4, v3);
  }
  v5 = *(uint32_t *)(a1 + 4);
  result = *(uint32_t **)(v5 + 3804);
  if ( result == nullptr
    && ((*(uint32_t *)(v5 + 3668) != 1
      || (result = *(uint32_t **)(v5 + 1836)) == nullptr
      || (uint8_t)(uintptr_t)(result = (uint32_t *)(*(int (**)(int))(*(uint32_t *)((char *)result + *(uint32_t *)(*result - 12))
                                                            + 56))((int)(uintptr_t)(result) + *(uint32_t *)(*result - 12))) == 0)
     && *(uint8_t *)(v5 + 3201) == 0
     && *(uint8_t *)(v5 + 3202) == 0
     || (uint8_t)(uintptr_t)(result = (uint32_t *)sub_5EC9B0((uint32_t *)v5)) != 0
     || (result = *(uint32_t **)(v5 + 1836)) != nullptr
     && (result = (uint32_t *)(*(int (**)(int, int, uint32_t))(*(uint32_t *)((char *)result + *(uint32_t *)(*result - 12))
                                                                 + 68))(
                              (int)(uintptr_t)(result) + *(uint32_t *)(*result - 12),
                              1,
                              0)) != nullptr
     && (uint8_t)(uintptr_t)(result = (uint32_t *)sub_97EBD0(v5)) == 0)
    && *(uint32_t *)(v5 + 676) != 4
    && *(uint8_t *)(v5 + 2336) == 0
    && (*(uint8_t *)(v5 + 1968) == 0 || *(uint32_t *)(v5 + 2180) != 2) )
  {
    return (uint32_t *)sub_9ED550(v5);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9EDC20  (binary VA: 0x9edc20)
// Original: sub_9EDC20
// ----------------------------------------------------------------------------
char sub_9EDC20(int a1, int a2)
{
  uint32_t *v2;
  int v3;
  int v4;

  v2 = *(uint32_t **)(a2 + 8);
  if ( (int)(uintptr_t)(v2) >= 0 )
  {
    if ( (int)(uintptr_t)(v2) > 1 )
    {
      if ( (int)(uintptr_t)(v2) <= 3 )
      {
        v4 = sub_8F0680();
        v2 = (__typeof__(v2))(uintptr_t)(sub_90E610(v4));
      }
    }
    else
    {
      v3 = sub_8F0680();
      v2 = *(uint32_t **)(v3 + 3804);
      if ( v2 == nullptr )
      {
        if ( (*(uint32_t *)(v3 + 3668) != 1
           || (v2 = *(uint32_t **)(v3 + 1836)) == nullptr
           || (LOBYTE(v2) = (*(int (**)(int))(*(uint32_t *)((char *)v2 + *(uint32_t *)(*v2 - 12)) + 56))((int)(uintptr_t)(v2) + *(uint32_t *)(*v2 - 12)),
               (uint8_t)(uintptr_t)(v2) == 0))
          && *(uint8_t *)(v3 + 3201) == 0
          && *(uint8_t *)(v3 + 3202) == 0
          || (LOBYTE(v2) = sub_5EC9B0((uint32_t *)v3), (uint8_t)(uintptr_t)(v2) != 0)
          || (LOBYTE(v2) = sub_97EB90(v3), (uint8_t)(uintptr_t)(v2) != 0) && (LOBYTE(v2) = sub_97EBD0(v3), (uint8_t)(uintptr_t)(v2) == 0) )
        {
          if ( *(uint32_t *)(v3 + 676) != 4
            && *(uint8_t *)(v3 + 2336) == 0
            && (*(uint8_t *)(v3 + 1968) == 0 || *(uint32_t *)(v3 + 2180) != 2) )
          {
            v2 = (__typeof__(v2))(uintptr_t)(sub_9ED550(v3));
          }
        }
      }
    }
  }
  return (char)(uintptr_t)(v2);
}

// ----------------------------------------------------------------------------
// Function: sub_9EDD40  (binary VA: 0x9edd40)
// Original: sub_9EDD40
// ----------------------------------------------------------------------------
uint8_t * sub_9EDD40(long double a1, int a2, int a3)
{
  uint8_t *result;
  int v4;
  int v5;
  uint32_t *v6;
  int v7;
  int v8;

  result = (uint8_t *)a3;
  switch ( *(uint32_t *)(a3 + 12) )
  {
    case 0:
      result = *(uint8_t **)(a3 + 8);
      if ( result != nullptr )
      {
        if ( (unsigned int)(uintptr_t)(result) > 2 )
          return result;
      }
      else
      {
        v6 = *(uint32_t **)(a2 + 4);
        v7 = G4_VCALL<int>(v6, 428);
        sub_5C4040(v7, v6);
      }
      v8 = *(uint32_t *)(a2 + 4);
      result = *(uint8_t **)(v8 + 3804);
      if ( result == nullptr
        && ((*(uint32_t *)(v8 + 3668) != 1
          || (result = *(uint8_t **)(v8 + 1836)) == nullptr
          || (uint8_t)(uintptr_t)(result = (uint8_t *)(*(int (**)(uint8_t *))(*(uint32_t *)&result[*(uint32_t *)(*(uint32_t *)result
                                                                                                  - 12)]
                                                                   + 56))(&result[*(uint32_t *)(*(uint32_t *)result - 12)])) == 0)
         && *(uint8_t *)(v8 + 3201) == 0
         && *(uint8_t *)(v8 + 3202) == 0
         || (uint8_t)(uintptr_t)(result = (uint8_t *)sub_5EC9B0((uint32_t *)v8)) != 0
         || (result = *(uint8_t **)(v8 + 1836)) != nullptr
         && (result = (uint8_t *)G4_VCALL<int>(&result[*(uint32_t *)(*(uint32_t *)result - 12)], 68, 1, 0)) != nullptr
         && (uint8_t)(uintptr_t)(result = (uint8_t *)sub_97EBD0(v8)) == 0)
        && *(uint32_t *)(v8 + 676) != 4
        && *(uint8_t *)(v8 + 2336) == 0
        && (*(uint8_t *)(v8 + 1968) == 0 || *(uint32_t *)(v8 + 2180) != 2) )
      {
        result = (uint8_t *)sub_9ED550(v8);
      }
      break;
    case 7:
      if ( *(uint32_t *)(a3 + 8) == 2 )
      {
        v5 = 1;
        goto LABEL_13;
      }
      break;
    case 8:
      if ( *(uint32_t *)(a3 + 8) == 2 )
      {
        v4 = *(uint32_t *)(dword_20DDDC0 + 868);
        if ( *(uint8_t *)(v4 + 36) != 0 && *(uint32_t *)(v4 + 4) == *(uint32_t *)(v4 + 20) )
          sub_9C7E90(v4, 1, 0, 0);
        result = *(uint8_t **)(a2 + 4);
        if ( result != nullptr && result[1968] != 0 )
        {
          result = (uint8_t *)(*(int (**)(uint32_t))(*(uint32_t *)result + 724))(*(uint32_t *)(a2 + 4));
          if ( (uint8_t)(uintptr_t)(result) == 0 )
            result = (uint8_t *)sub_929C50(*(uint32_t *)(a2 + 4), 0);
        }
      }
      break;
    case 9:
      if ( *(uint32_t *)(a3 + 8) == 2 )
      {
        result = *(uint8_t **)(a2 + 4);
        if ( result != nullptr )
          result = (uint8_t *)(*(int (**)(uint32_t))(*(uint32_t *)result + 748))(*(uint32_t *)(a2 + 4));
      }
      break;
    case 0xD:
      if ( *(uint32_t *)(a3 + 8) == 2 )
      {
        v5 = 0;
LABEL_13:
        result = (uint8_t *)sub_99AB90(v5, a1);
      }
      break;
    default:
      return result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9EE090  (binary VA: 0x9ee090)
// Original: sub_9EE090
// ----------------------------------------------------------------------------
uint32_t * sub_9EE090(int a1, char a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_9ee090)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_9F1F40  (binary VA: 0x9f1f40)
// Original: sub_9F1F40
// ----------------------------------------------------------------------------
int sub_9F1F40(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_9f1f40)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9);
}

// ----------------------------------------------------------------------------
// Function: sub_9F4A70  (binary VA: 0x9f4a70)
// Original: sub_9F4A70
// ----------------------------------------------------------------------------
void sub_9F4A70(long double a1, int a2, char *a3, int a4, int a5, uint8_t a6)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_9f4a70)((uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: sub_9F6CD0  (binary VA: 0x9f6cd0)
// Original: sub_9F6CD0
// ----------------------------------------------------------------------------
void sub_9F6CD0(long double a1, int a2, char *a3, char *a4, int a5, uint8_t a6)
{
  char *v6;
  int *v7;
  int v8;
  int v9;

  v6 = a4;
  if ( byte_20D4A50 == 0 )
  {
    v9 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50);
    v6 = a4;
    if ( v9 != 0 )
    {
      sub_5B3AF0(&dword_20D4A60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
      __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
      v6 = a4;
    }
  }
  v7 = nullptr;
  if ( byte_20D4A64 == 0 )
    v7 = (int *)(&dword_20D4A60);
  v8 = sub_5C8D90(v7, v6, 0);
  sub_9F4A70(a1, a2, a3, v8, a5, a6);
}

// ----------------------------------------------------------------------------
// Function: sub_9F7790  (binary VA: 0x9f7790)
// Original: sub_9F7790
// ----------------------------------------------------------------------------
int sub_9F7790(float *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_9f7790)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_9F8C90  (binary VA: 0x9f8c90)
// Original: sub_9F8C90
// ----------------------------------------------------------------------------
int sub_9F8C90(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_9f8c90)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_9FE180  (binary VA: 0x9fe180)
// Original: sub_9FE180
// ----------------------------------------------------------------------------
int sub_9FE180(int a1, int a2, int a3, int a4, int a5, int a6)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_9fe180)((uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: sub_9FF990  (binary VA: 0x9ff990)
// Original: sub_9FF990
// ----------------------------------------------------------------------------
int sub_9FF990(int a1)
{
  int v1;
  int *v2;
  int v3;
  bool v4;
  int result; // xmm0_4
  uint32_t *v6;
  uint32_t v7[3];

  if ( *(uint32_t *)(a1 + 3804) != 0
    || *(uint32_t *)(a1 + 3224) != 0
    || *(uint8_t *)(a1 + 3201) != 0
    || *(uint8_t *)(a1 + 3202) != 0
    || *(uint32_t *)(a1 + 3240) != 0
    || (result = 1065353216, *(float *)(a1 + 2936) < 1.0) )
  {
    sub_9129C0((uint32_t *)a1, 60, -1082130432);
    v1 = *(uint32_t *)a1;
    *(uint32_t *)(a1 + 2936) = 1065353216;
    (*(void (**)(int))(v1 + 152))(a1);
    if ( a1 == sub_8F0680() )
    {
      v6 = (uint32_t *)(sub_5F2A60());
      sub_BFB650(v6[6], 0);
    }
    if ( *(uint8_t *)(a1 + 3202) != 0 )
      *(uint8_t *)(a1 + 3202) = 0;
    if ( sub_520290(a1 + 508) != 0 )
    {
      v2 = (int *)sub_520290(a1 + 508);
      v3 = *v2;
      memset(v7, 0, sizeof(v7));
      (*(void (**)(int *, uint32_t *))(v3 + 184))(v2, v7);
    }
    sub_9D4450(a1, 156, 1065353216, 125, 0, 0);
    v4 = *(uint8_t *)(a1 + 3201) == 0;
    *(uint8_t *)(a1 + 836) = 1;
    *(uint8_t *)(a1 + 837) = 1;
    *(uint32_t *)(a1 + 3804) = 0;
    *(uint8_t *)(a1 + 3374) = 0;
    *(uint8_t *)(a1 + 3361) = 0;
    *(uint32_t *)(a1 + 3272) = 0;
    *(uint32_t *)(a1 + 3276) = 0;
    *(uint32_t *)(a1 + 3280) = 0;
    *(uint32_t *)(a1 + 3284) = 0;
    *(uint32_t *)(a1 + 3288) = 0;
    *(uint32_t *)(a1 + 3292) = 0;
    *(uint32_t *)(a1 + 3364) = 0;
    *(uint32_t *)(a1 + 3368) = 0;
    *(uint32_t *)(a1 + 3248) = 0;
    *(uint32_t *)(a1 + 3252) = 0;
    *(uint32_t *)(a1 + 3256) = 0;
    *(uint32_t *)(a1 + 3260) = 0;
    *(uint32_t *)(a1 + 3264) = 0;
    *(uint32_t *)(a1 + 3268) = 0;
    *(uint32_t *)(a1 + 3296) = 0;
    *(uint32_t *)(a1 + 3300) = 0;
    *(uint32_t *)(a1 + 1068) = 0;
    *(uint32_t *)(a1 + 3240) = 0;
    if ( !v4 || *(uint32_t *)(a1 + 3224) != 0 && *(uint32_t *)(a1 + 1836) != 0 )
      (*(void (**)(uint32_t, uint32_t))(**(uint32_t **)(a1 + 1836) + 28))(*(uint32_t *)(a1 + 1836), 0);
    *(uint32_t *)(a1 + 3224) = 0;
    *(uint8_t *)(a1 + 3201) = 0;
    *(uint8_t *)(a1 + 1946) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9FFC40  (binary VA: 0x9ffc40)
// Original: sub_9FFC40
// ----------------------------------------------------------------------------
int sub_9FFC40(const void *a1_ptr, const void *a2, const void *a3)
{
  auto *self = const_cast<Character *>(reinterpret_cast<const Character *>(a1_ptr));
  const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));
  auto *raw = reinterpret_cast<uint8_t *>(self);

  const bool wasInCover = self->m_isInCover;
  self->m_fallDuration = 0.0f;
  self->m_movementState = 0;
  if ( (wasInCover && (self->leaveCover(true), self->m_movementState != 0))
    || self->m_crouchStateC98 != 0
    || self->m_isCrouching
    || self->m_flagC82
    || self->m_fieldCA8 != 0
    || self->m_stanceBlend < 1.0f )
  {
    sub_9129C0(reinterpret_cast<uint32_t *>(self), 60, COERCE_INT(-1.0f));
    self->m_stanceBlend = 1.0f;
    self->resetCollisions();
    if ( selfAddr == sub_8F0680() )
    {
      auto *camMgr = static_cast<uint32_t *>(sub_5F2A60());
      sub_BFB650(camMgr[6], 0);
    }
    if ( self->m_flagC82 )
      self->m_flagC82 = false;
    if ( sub_520290(self->m_animSlots[1]) != nullptr )
    {
      uint8_t *animSlotObj = sub_520290(self->m_animSlots[1]);
      uint32_t zeroVec[3] = {0, 0, 0};
      G4_VCALL<void>(animSlotObj, 184, zeroVec);
    }
    sub_9D4450(selfAddr, 156, COERCE_INT(1.0f), 125, 0, 0);
    const bool wasCrouching = self->m_isCrouching;
    self->m_animFlag178 = true;
    self->m_forceDefaultBlendTime = true;
    self->m_movementState = 0;
    // Unnamed crouch/cover IK state block (+0xcb0..+0xd2e)
    *(raw + 3374) = 0;
    *(raw + 3361) = 0;
    *reinterpret_cast<uint32_t *>(raw + 3272) = 0;
    *reinterpret_cast<uint32_t *>(raw + 3276) = 0;
    *reinterpret_cast<uint32_t *>(raw + 3280) = 0;
    *reinterpret_cast<uint32_t *>(raw + 3284) = 0;
    *reinterpret_cast<uint32_t *>(raw + 3288) = 0;
    *reinterpret_cast<uint32_t *>(raw + 3292) = 0;
    *reinterpret_cast<uint32_t *>(raw + 3364) = 0;
    *reinterpret_cast<uint32_t *>(raw + 3368) = 0;
    *reinterpret_cast<uint32_t *>(raw + 3248) = 0;
    *reinterpret_cast<uint32_t *>(raw + 3252) = 0;
    *reinterpret_cast<uint32_t *>(raw + 3256) = 0;
    *reinterpret_cast<uint32_t *>(raw + 3260) = 0;
    *reinterpret_cast<uint32_t *>(raw + 3264) = 0;
    *reinterpret_cast<uint32_t *>(raw + 3268) = 0;
    *reinterpret_cast<uint32_t *>(raw + 3296) = 0;
    *reinterpret_cast<uint32_t *>(raw + 3300) = 0;
    self->m_field42C = 0;
    self->m_fieldCA8 = 0;
    if ( wasCrouching || (self->m_crouchStateC98 != 0 && self->m_physicsCharacterBody != nullptr) )
      self->m_physicsCharacterBody->enableCrouch(false);
    self->m_crouchStateC98 = 0;
    self->m_isCrouching = false;
    self->m_flag79A = false;
  }

  sub_992A00(selfAddr, 1);
  sub_C11570(
    reinterpret_cast<uint8_t *>(self),
    static_cast<int>(reinterpret_cast<uintptr_t>(a2)),
    static_cast<int>(reinterpret_cast<uintptr_t>(a3)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_9FFF40  (binary VA: 0x9fff40)
// Original: sub_9FFF40
// ----------------------------------------------------------------------------
int sub_9FFF40(int a1, int a2, int a3, char a4, char a5)
{
  auto *self = reinterpret_cast<Character *>(static_cast<uintptr_t>(a1));
  const int sourceActionId = a2;
  const int targetActionId = a3;
  const char stopCurrent = a4;
  const char resetPending = a5;

  if ( stopCurrent != 0 )
    sub_9D6900(a1, 0);

  if ( resetPending != 0 )
  {
    const int32_t layerIdx = self->m_activeLayerIdx;
    self->m_pendingAnimRequest.m_slot = -1;
    self->m_pendingAnimRequest.m_animId = -1;
    self->m_pendingAnimRequest.m_playbackSpeed = 1.0f;
    self->m_pendingAnimRequest.m_flag00 = false;
    self->m_pendingAnimRequest.m_field04 = 0;
    self->m_pendingAnimRequest.m_flag01 = false;
    self->m_pendingAnimRequest.m_flag02 = false;
    self->m_pendingAnimRequest.m_blendTimeMs = 0;
    self->m_pendingAnimRequest.m_field20 = 0;
    self->m_currentAnimRequest.m_actionId = -1;
    self->m_currentAnimRequest.m_slot = -1;
    if ( sub_C019B0(-1) )
      self->m_auxAnimRequest4.m_slot = -1;
    else
      self->m_auxAnimRequest3.m_slot = -1;
    if ( self->m_animBlendState88 != nullptr && self->m_pendingAnimRequest.m_slot != -1 )
    {
      auto *layerTableEntry = reinterpret_cast<uint32_t *>(&(&dword_20D7620)[3 * layerIdx]);
      const int animatorAddr = static_cast<int>(reinterpret_cast<uintptr_t>(static_cast<CharacterAnimator *>(self)));
      if ( !sub_C019B0(self->m_pendingAnimRequest.m_animId) )
      {
        if ( static_cast<uint8_t>(sub_9D40B0(animatorAddr, reinterpret_cast<uint32_t *>(&self->m_pendingAnimRequest), layerTableEntry, 0)) != 0 )
          sub_9D6530(static_cast<int>(reinterpret_cast<uintptr_t>(self->m_ownerHandleA.ptr)));
      }
      else
      {
        sub_9D3DA0(animatorAddr, static_cast<int>(reinterpret_cast<uintptr_t>(&self->m_pendingAnimRequest)), layerTableEntry, 0);
      }
    }
  }

  auto *animSetVec = reinterpret_cast<uint32_t *>(&self->m_vec04);
  const int animMgr = sub_A04BF0();
  sub_C01270(animMgr, animSetVec, targetActionId, animSetVec, sourceActionId);
  const int result = sub_9D4450(a1, targetActionId, COERCE_INT(1.0f), 125, 0, 0);
  if ( static_cast<uint8_t>(result) != 0 )
  {
    if ( self->m_currentAnimRequest.m_actionId == targetActionId )
      self->m_currentAnimRequest.m_sourceActionId = sourceActionId;
    if ( self->m_nextAnimRequest.m_actionId == targetActionId )
      self->m_nextAnimRequest.m_sourceActionId = sourceActionId;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A00E50  (binary VA: 0xa00190)
// Original: sub_A00E50
// ----------------------------------------------------------------------------
int sub_A00E50(uint32_t *a1)
{
  int result;
  int v2;
  uint32_t *v3;

  result = G4_VCALL<int>(a1, 168);
  if ( result != 0 )
  {
    result = a1[150];
    if ( result != 0 )
    {
      v2 = *(uint32_t *)(result + 56);
      glitch::collada::CAnimationGraph::getAnimatorNode(
        (glitch::collada::CAnimationGraph::Self *)&v3, *(uint32_t *)(result + 100), *(int *)((char *)&(*(uint32_t *)(result + 100)) - 100 + 0x38));
      result = (int)(uintptr_t)(v3);
      if ( v3 != nullptr )
      {
        sub_5459C0((uint32_t *)((char *)v3 + *(uint32_t *)(*v3 - 12)));
        result = sub_520300((int)(uintptr_t)(a1 + 127));
        if ( (uint8_t)result != 0 && a1[129] != 0 )
        {
          result = G4_VCALL<int>(a1, 456, 0, v2);
          if ( result != 0 )
            return sub_A00190(a1, 0);
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A00F00  (binary VA: 0xa00f00)
// Original: sub_A00F00
// ----------------------------------------------------------------------------
int sub_A00F00(uint32_t *a1)
{
  auto *self = reinterpret_cast<Character *>(a1);
  const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));
  auto *animSetVec = reinterpret_cast<uint32_t *>(&self->m_vec04);

  Vehicle *veh = self->getVehicle();
  const int vehAddr = static_cast<int>(reinterpret_cast<uintptr_t>(veh));
  self->Stop();

  if ( self->m_isInCombatPose )
  {
    if ( self->m_lastCombatPoseExitTimeMs == 0 )
      self->m_lastCombatPoseExitTimeMs = static_cast<uint32_t>(dword_20DDD80);
    sub_9129C0(a1, 52, COERCE_INT(-1.0f));
    sub_913030(selfAddr, 60, 1, reinterpret_cast<int *>(0xBF800000));
    const bool wasCombatPose = self->m_isInCombatPose;
    self->m_combatFlag922 = false;
    self->m_combatFlag921 = wasCombatPose;
    self->m_isInCombatPose = false;
    self->m_charStateFlagsLo &= 0xFFE7FFFFu;
  }

  const int32_t doorIdx = self->m_doorIndex;
  int exitAnimId = -1;
  if ( veh == nullptr
    || (sub_86D610(vehAddr), (exitAnimId = sub_86DCE0(vehAddr, doorIdx)) == -1)
    || static_cast<int>(sub_C01FB0(sub_A04BF0(), animSetVec, exitAnimId)) < 0
    || static_cast<uint8_t>(sub_86EBF0(vehAddr)) != 0 )
  {
    self->m_lockedAnimActionId = -1;
    self->m_animLockActive = false;
    self->m_animLockInterruptible = true;
    sub_9D5C90(a1, 1, 1);
  }
  else
  {
    const int animMgr = sub_A04BF0();
    sub_C01270(animMgr, animSetVec, 39, animSetVec, exitAnimId);
    sub_9D4450(selfAddr, 39, COERCE_INT(1.0f), 0, 0, 0);
    self->m_lockedAnimActionId = 39;
    self->m_animLockActive = false;
    self->m_animLockInterruptible = false;
    sub_9D5C90(a1, 0, 0);
    if ( self->GetGlitchSceneNode() != nullptr )
    {
      auto *graphCtrl = reinterpret_cast<uint8_t *>(self->m_animGraphController);
      if ( graphCtrl != nullptr )
      {
        const int32_t nodeIdx = *reinterpret_cast<const int32_t *>(graphCtrl + 0x38);
        uint32_t *animNode = nullptr;
        glitch::collada::CAnimationGraph::getAnimatorNode(
          reinterpret_cast<glitch::collada::CAnimationGraph::Self *>(&animNode),
          *reinterpret_cast<uint32_t *>(graphCtrl + 0x64),
          nodeIdx);
        if ( animNode != nullptr )
        {
          sub_5459C0(reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(animNode) + *reinterpret_cast<uint32_t *>(*animNode - 12)));
          if ( static_cast<uint8_t>(sub_520300(self->m_animSlots[1])) != 0
            && self->m_animSlots[1][2] != 0
            && self->getVehicle() != nullptr )
          {
            sub_A00190(a1, 0);
          }
        }
      }
    }
  }
  return sub_892660(vehAddr, self->m_seatIndex);
}

// ----------------------------------------------------------------------------
// Function: sub_A01DE0  (binary VA: 0xa01de0)
// Original: sub_A01DE0
// ----------------------------------------------------------------------------
int sub_A01DE0(const void *a1_ptr)
{
  auto *self = const_cast<Character *>(reinterpret_cast<const Character *>(a1_ptr));
  const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));
  auto *animSetVec = reinterpret_cast<uint32_t *>(&self->m_vec04);

  if ( self->m_enterVehicleTask != nullptr )
    opDelete(self->m_enterVehicleTask);
  self->m_enterVehicleTask = nullptr;
  self->m_enterVehicleTimeout = 3000.0f;

  Vehicle *veh = self->getVehicle();
  const int vehAddr = static_cast<int>(reinterpret_cast<uintptr_t>(veh));

  Vehicle *targetVeh = self->m_targetVehicleHandle.ptr;
  bool isJetpackEnter = false;
  if ( targetVeh != nullptr && targetVeh->vslot141_v182_added() )
    isJetpackEnter = (self->m_vehicleInteractFlags & 2u) != 0;

  bool isInVehicleDriverOrSeat = false;
  if ( self->getVehicle() != nullptr )
    isInVehicleDriverOrSeat = (self->m_charStateFlagsLo & 0x0800u) != 0;

  if ( isJetpackEnter )
  {
    self->m_charStateFlagsHi &= ~8u;
    self->m_charStateFlagsLo = (self->m_charStateFlagsLo | 0x0100u) & 0x7FFFFFFFu;
    self->vslot117_v182_added();
  }
  else
  {
    if ( veh != nullptr )
    {
      sub_86D5E0(vehAddr);
      if ( (self->m_charStateFlagsLo & 0x800000u) != 0 )
      {
        const int32_t seatIdx = self->m_seatIndex;
        if ( seatIdx != 0 )
          sub_892B60(reinterpret_cast<uint32_t *>(veh), seatIdx, 0, 0);
      }
      sub_C1B2D0(selfAddr, reinterpret_cast<uint32_t *>(veh));
    }

    if ( self->m_ragdollInstance != nullptr )
    {
      G4_VCALL<void>(self->m_ragdollInstance, 20);
      if ( self->m_ragdollInstance != nullptr )
        G4_VCALL<void>(self->m_ragdollInstance, 4);
      self->m_ragdollInstance = nullptr;
      if ( (((const G4SecureInt32 *)(uintptr_t)(reinterpret_cast<int *>(&self->m_maxHealthSecure)))->operator>(0)) )
      {
        sub_9E4EF0(selfAddr);
      }
      else
      {
        sub_9AFC10(reinterpret_cast<uint32_t *>(self));
        sub_9D4450(selfAddr, 103, COERCE_INT(1.0f), 125, 0, 0);
      }
    }

    self->removeCollisions(false);

    const int32_t curActionId = self->m_currentAnimRequest.m_actionId;
    self->m_lockedAnimActionId = -1;
    self->m_animLockActive = false;
    self->m_animLockInterruptible = true;
    switch ( curActionId )
    {
      case 41:
      {
        const int32_t curAnimId = self->m_currentAnimRequest.m_animId;
        const int animMgrA = sub_A04BF0();
        if ( curAnimId == sub_C01FB0(animMgrA, animSetVec, 146)
          || self->m_currentAnimRequest.m_animId == sub_C01FB0(sub_A04BF0(), animSetVec, 147) )
        {
          self->restoreLastOnFootWeapon();
        }
        break;
      }
      case 152:
        self->m_floatC94 = (selfAddr == sub_8F0680()) ? 1e-4f : 5e-5f;
        self->m_flagC90 = true;
        self->resetCollisions();
        sub_995C20(reinterpret_cast<uint32_t *>(self));
        sub_6567A0(reinterpret_cast<uint32_t *>(&self->m_interactionTargetHandle), 0);
        break;
      case 5:
      {
        const int32_t curAnimId = self->m_currentAnimRequest.m_animId;
        const int animMgr = sub_A04BF0();
        if ( curAnimId == sub_C01FB0(animMgr, animSetVec, 207) )
        {
          sub_6567A0(reinterpret_cast<uint32_t *>(&self->m_interactionTargetHandle), 0);
          self->m_flag77A = false;
        }
        break;
      }
      case 4:
        self->m_flag44E = false;
        self->m_vehicleInteractFlags &= 0xFFFE6BFFu;
        self->m_flagC79 = false;
        self->m_flagC78 = false;
        self->m_flag1030 = false;
        self->m_flag1031 = false;
        break;
      case 466:
      {
        void *heldObj = self->m_heldObjectOrTaskED4;
        self->m_flagC84 = false;
        if ( heldObj != nullptr )
        {
          sub_982E60(selfAddr, static_cast<int>(reinterpret_cast<uintptr_t>(heldObj)), 1);
          self->m_heldObjectOrTaskED4 = nullptr;
        }
        break;
      }
      default:
        break;
    }

    sub_9DA470(selfAddr, 0);

    uint32_t flagsLo;
    if ( self->m_isInCombatPose )
    {
      if ( self->m_lastCombatPoseExitTimeMs == 0 )
        self->m_lastCombatPoseExitTimeMs = static_cast<uint32_t>(dword_20DDD80);
      sub_9129C0(reinterpret_cast<uint32_t *>(self), 52, COERCE_INT(-1.0f));
      sub_913030(selfAddr, 60, 1, reinterpret_cast<int *>(0xBF800000));
      self->m_isInCombatPose = false;
      flagsLo = self->m_charStateFlagsLo & 0xFFE7FFFFu;
    }
    else
    {
      flagsLo = self->m_charStateFlagsLo;
    }
    self->m_charStateFlagsLo = flagsLo & 0xFF87FFFEu;
    self->m_combatFlag922 = false;
    self->m_combatFlag921 = false;

    if ( void *weapon = self->getWeapon() )
      sub_5C3D50(static_cast<int>(reinterpret_cast<uintptr_t>(weapon)), selfAddr, 1);

    self->m_movementState = 0;
    self->m_fallDuration = 0.0f;

    if ( !isInVehicleDriverOrSeat )
    {
      sub_C010A0(sub_A04BF0(), selfAddr, vehAddr);
      self->m_pendingAnimRequest.m_slot = -1;
      self->m_pendingAnimRequest.m_animId = -1;
      self->m_pendingAnimRequest.m_playbackSpeed = 1.0f;
      self->m_pendingAnimRequest.m_flag00 = false;
      self->m_pendingAnimRequest.m_field04 = 0;
      self->m_pendingAnimRequest.m_flag01 = false;
      self->m_pendingAnimRequest.m_flag02 = false;
      self->m_pendingAnimRequest.m_blendTimeMs = 125;
      self->m_pendingAnimRequest.m_field20 = 0;
      self->m_currentAnimRequest.m_actionId = -1;
      self->m_currentAnimRequest.m_slot = -1;

      const int32_t layerIdx = self->m_activeLayerIdx;
      if ( sub_C019B0(-1) )
        self->m_auxAnimRequest4.m_slot = -1;
      else
        self->m_auxAnimRequest3.m_slot = -1;

      if ( self->m_animBlendState88 != nullptr && self->m_pendingAnimRequest.m_slot != -1 )
      {
        const float animSpeed = self->m_animSpeedMultiplier;
        const int blendMs = (animSpeed > 0.0f) ? static_cast<int>(125.0f / animSpeed) : 125;
        auto *layerTableEntry = reinterpret_cast<uint32_t *>(&(&dword_20D7620)[3 * layerIdx]);
        const int animatorAddr = static_cast<int>(reinterpret_cast<uintptr_t>(static_cast<CharacterAnimator *>(self)));
        if ( sub_C019B0(self->m_pendingAnimRequest.m_animId) )
        {
          sub_9D3DA0(animatorAddr, static_cast<int>(reinterpret_cast<uintptr_t>(&self->m_pendingAnimRequest)), layerTableEntry, blendMs);
        }
        else if ( static_cast<uint8_t>(sub_9D40B0(animatorAddr, reinterpret_cast<uint32_t *>(&self->m_pendingAnimRequest), layerTableEntry, blendMs)) != 0 )
        {
          sub_9D6530(static_cast<int>(reinterpret_cast<uintptr_t>(self->m_ownerHandleA.ptr)));
        }
      }

      sub_9D6900(selfAddr, 125);
      sub_9D4450(selfAddr, (self->m_seatIndex != 0) ? 27 : 26, COERCE_INT(1.0f), 125, 0, 0);
    }

    self->m_charStateFlagsHi &= ~8u;
    self->m_charStateFlagsLo = (self->m_charStateFlagsLo | 0x0100u) & 0x7FFFFFFFu;
  }

  self->m_vehicleInteractFlags &= ~2u;
  sub_9B73A0(reinterpret_cast<uint32_t *>(self), nullptr);

  Vehicle *postTargetVeh = self->m_targetVehicleHandle.ptr;
  int result = static_cast<int>(reinterpret_cast<uintptr_t>(postTargetVeh));
  if ( postTargetVeh != nullptr
    && (result = postTargetVeh->vslot141_v182_added() ? 1 : 0) != 0
    && (self->m_vehicleInteractFlags & 2u) != 0 )
  {
    if ( self->m_jetpackPhaseNodeList != nullptr )
    {
      opDelete(self->m_jetpackPhaseNodeList);
      self->m_jetpackPhaseNodeList = nullptr;
    }
    static_cast<PhysicsBody *>(reinterpret_cast<PhysicsVehicleBody *>(veh->m_physicsVehicleBody))->enableCollision(true);
    veh->m_isBeingEntered = false;
    result = 0;
  }
  else
  {
    veh->m_isBeingEntered = false;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A03720  (binary VA: 0xa03720)
// Original: sub_A03720
// ----------------------------------------------------------------------------
uint32_t * sub_A03720(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_20678D0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03750  (binary VA: 0xa03750)
// Original: sub_A03750
// ----------------------------------------------------------------------------
int * sub_A03750()
{
  return (int *)(&dword_20D75F0);
}

// ----------------------------------------------------------------------------
// Function: sub_A03770  (binary VA: 0xa03770)
// Original: sub_A03770
// ----------------------------------------------------------------------------
uint32_t * sub_A03770(uint32_t *a1)
{
  reinterpret_cast<InteractionFunctor *>(a1)->InteractionFunctor::~InteractionFunctor();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03810  (binary VA: 0xa03810)
// Original: sub_A03810
// ----------------------------------------------------------------------------
int sub_A03810(int a1, char a2)
{
  *(uint8_t *)(a1 + 3199) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03830  (binary VA: 0xa03830)
// Original: sub_A03830
// ----------------------------------------------------------------------------
int sub_A03830(int a1, char a2)
{
  *(uint8_t *)(a1 + 3200) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03850  (binary VA: 0xa03850)
// Original: sub_A03850
// ----------------------------------------------------------------------------
int sub_A03850(int a1, char a2)
{
  *(uint8_t *)(a1 + 1933) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03870  (binary VA: 0xa03870)
// Original: sub_A03870
// ----------------------------------------------------------------------------
int sub_A03870(int a1, char a2)
{
  *(uint8_t *)(a1 + 1934) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03890  (binary VA: 0xa03890)
// Original: sub_A03890
// ----------------------------------------------------------------------------
int sub_A03890(int a1, char a2)
{
  *(uint8_t *)(a1 + 1935) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A038B0  (binary VA: 0xa038b0)
// Original: sub_A038B0
// ----------------------------------------------------------------------------
int sub_A038B0(int a1, char a2)
{
  *(uint8_t *)(a1 + 1936) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A038D0  (binary VA: 0xa038d0)
// Original: sub_A038D0
// ----------------------------------------------------------------------------
int sub_A038D0(int a1, char a2)
{
  *(uint8_t *)(a1 + 1937) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A038F0  (binary VA: 0xa038f0)
// Original: sub_A038F0
// ----------------------------------------------------------------------------
int sub_A038F0(int a1, char a2)
{
  *(uint8_t *)(a1 + 1948) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03910  (binary VA: 0xa03910)
// Original: sub_A03910
// ----------------------------------------------------------------------------
int sub_A03910(int a1, char a2)
{
  *(uint8_t *)(a1 + 1938) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03930  (binary VA: 0xa03930)
// Original: sub_A03930
// ----------------------------------------------------------------------------
int sub_A03930(int a1, char a2)
{
  *(uint8_t *)(a1 + 1939) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03950  (binary VA: 0xa03950)
// Original: sub_A03950
// ----------------------------------------------------------------------------
int sub_A03950(int a1, uint8_t a2)
{
  int result;

  result = a2 ^ 1;
  *(uint8_t *)(a1 + 3756) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A03970  (binary VA: 0xa03970)
// Original: sub_A03970
// ----------------------------------------------------------------------------
int sub_A03970(int a1, char a2)
{
  *(uint8_t *)(a1 + 1944) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03990  (binary VA: 0xa03990)
// Original: sub_A03990
// ----------------------------------------------------------------------------
int sub_A03990(int a1, uint8_t a2)
{
  return G4_VCALL<int>(a1, 260, a2 ^ 1);
}

// ----------------------------------------------------------------------------
// Function: sub_A039C0  (binary VA: 0xa039c0)
// Original: sub_A039C0
// ----------------------------------------------------------------------------
int sub_A039C0(int a1, char a2)
{
  *(uint8_t *)(a1 + 1945) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A039E0  (binary VA: 0xa039e0)
// Original: sub_A039E0
// ----------------------------------------------------------------------------
int sub_A039E0(int a1, char a2)
{
  *(uint8_t *)(a1 + 1949) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03A00  (binary VA: 0xa03a00)
// Original: sub_A03A00
// ----------------------------------------------------------------------------
int sub_A03A00(int a1, char a2)
{
  *(uint8_t *)(a1 + 1950) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03A20  (binary VA: 0xa03a20)
// Original: sub_A03A20
// ----------------------------------------------------------------------------
int sub_A03A20(int a1, char a2)
{
  *(uint8_t *)(a1 + 1951) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03A40  (binary VA: 0xa03a40)
// Original: sub_A03A40
// ----------------------------------------------------------------------------
int sub_A03A40(int a1, char a2)
{
  *(uint8_t *)(a1 + 2213) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03A60  (binary VA: 0xa03a60)
// Original: sub_A03A60
// ----------------------------------------------------------------------------
uint32_t * sub_A03A60(int a1, char a2)
{
  uint32_t *result;
  char *v3;
  int v4;

  result = *(uint32_t **)(a1 + 1836);
  if ( result != nullptr )
  {
    v3 = (char *)result + *(uint32_t *)(*result - 12);
    v4 = 1232348160;
    if ( a2 != 0 )
      v4 = 944879383;
    return (uint32_t *)G4_VCALL<int>(v3, 176, v4);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A03AC0  (binary VA: 0xa03ac0)
// Original: sub_A03AC0
// ----------------------------------------------------------------------------
int sub_A03AC0(int a1, uint8_t a2)
{
  int result;

  result = a2 ^ 1;
  *(uint8_t *)(a1 + 1961) = result;
  *(uint8_t *)(a1 + 2896) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A03AE0  (binary VA: 0xa03ae0)
// Original: sub_A03AE0
// ----------------------------------------------------------------------------
int sub_A03AE0(int a1)
{
  *(uint8_t *)(a1 + 4) = 1;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03B00  (binary VA: 0xa03b00)
// Original: sub_A03B00
// ----------------------------------------------------------------------------
int sub_A03B00(int a1)
{
  *(uint8_t *)(a1 + 4) = 1;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03CB0  (binary VA: 0xa03cb0)
// Original: sub_A03CB0
// ----------------------------------------------------------------------------
int sub_A03CB0(int a1)
{
  *(uint8_t *)(a1 + 4) = 1;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03CF0  (binary VA: 0xa03cf0)
// Original: sub_A03CF0
// ----------------------------------------------------------------------------
int sub_A03CF0()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03D00  (binary VA: 0xa03d00)
// Original: sub_A03D00
// ----------------------------------------------------------------------------
int sub_A03D00()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03D30  (binary VA: 0xa03d30)
// Original: sub_A03D30
// ----------------------------------------------------------------------------
int sub_A03D30(int a1)
{
  *(uint8_t *)(a1 + 4) = 1;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03D50  (binary VA: 0xa03d50)
// Original: sub_A03D50
// ----------------------------------------------------------------------------
int sub_A03D50(int a1)
{
  *(uint8_t *)(a1 + 4) = 1;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03DF0  (binary VA: 0xa03df0)
// Original: sub_A03DF0
// ----------------------------------------------------------------------------
void sub_A03DF0(uint32_t *a1)
{
  reinterpret_cast<InteractionFunctor *>(a1)->InteractionFunctor::~InteractionFunctor();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A03E20  (binary VA: 0xa03e20)
// Original: sub_A03E20
// ----------------------------------------------------------------------------
void sub_A03E20(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_20678D0);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A03E50  (binary VA: 0xa03e50)
// Original: sub_A03E50
// ----------------------------------------------------------------------------
void sub_A03E50(uint8_t *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  a1[4] = 1;
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A03E80  (binary VA: 0xa03e80)
// Original: sub_A03E80
// ----------------------------------------------------------------------------
void sub_A03E80(uint8_t *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  a1[4] = 1;
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A03EB0  (binary VA: 0xa03eb0)
// Original: sub_A03EB0
// ----------------------------------------------------------------------------
void sub_A03EB0(uint8_t *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  a1[4] = 1;
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A03EE0  (binary VA: 0xa03ee0)
// Original: sub_A03EE0
// ----------------------------------------------------------------------------
void sub_A03EE0(uint8_t *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  a1[4] = 1;
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A03F10  (binary VA: 0xa03f10)
// Original: sub_A03F10
// ----------------------------------------------------------------------------
void sub_A03F10(uint8_t *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  a1[4] = 1;
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_Character_InteractionFun_a5432a::Destroy  (binary VA: 0xa03f40)
// Original: std::vector<Character::InteractionFunctor *>::~vector
// ----------------------------------------------------------------------------
void g4_std::vector_Character_InteractionFun_a5432a::Destroy(void **self)
{
  if ( *self != nullptr )
    opDelete(*self);
}

// ----------------------------------------------------------------------------
// Function: sub_A03FA0  (binary VA: 0xa03fa0)
// Original: sub_A03FA0
// ----------------------------------------------------------------------------
void sub_A03FA0(glitch::collada::CAnimationFilterBase::Self *a1)
{
  using _G4T = glitch::collada::detail::CAnimationFilter<glitch::core::SAllocator<unsigned int, 0>>;
  reinterpret_cast<_G4T *>(a1)->_G4T::~_G4T();
}

// ----------------------------------------------------------------------------
// Function: sub_A040D0  (binary VA: 0xa040d0)
// Original: sub_A040D0
// ----------------------------------------------------------------------------
void sub_A040D0(glitch::collada::CAnimationFilterBase::Self *a1)
{
  using _G4T = glitch::collada::detail::CAnimationFilter<glitch::core::SAllocator<unsigned int, 0>>;
  reinterpret_cast<_G4T *>(a1)->_G4T::~_G4T();
  opDelete((void *)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A04120  (binary VA: 0xa04120)
// Original: sub_A04120
// ----------------------------------------------------------------------------
float * sub_A04120(float *a1)
{
  float *result;
  float v2; // xmm4_4
  float v3; // xmm3_4
  float v4; // xmm2_4
  float v5; // xmm1_4
  float v6; // xmm0_4
  float v7; // xmm5_4
  float v8; // xmm0_4

  result = a1;
  v2 = *a1;
  v3 = a1[1];
  v4 = a1[2];
  v5 = a1[3];
  v6 = (float)((float)((float)(v3 * v3) + (float)(v2 * v2)) + (float)(v4 * v4)) + (float)(v5 * v5);
  if ( v6 != 0.0 )
  {
    v7 = fsqrt(v6);
    v8 = (float)((float)((float)(v6 * (float)(1.0 / v7)) * (float)(1.0 / v7)) + -3.0)
       * (float)((float)(1.0 / v7) * -0.5);
    *a1 = v2 * v8;
    a1[1] = v3 * v8;
    a1[2] = v4 * v8;
    a1[3] = v8 * v5;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A041C0  (binary VA: 0xa041c0)
// Original: sub_A041C0
// ----------------------------------------------------------------------------
float * sub_A041C0(float *a1, float *a2)
{
  float *result;
  float v3; // xmm0_4
  float v4; // xmm1_4
  float v5; // xmm2_4
  float v6; // xmm3_4
  float v7; // xmm3_4
  float v8; // xmm5_4
  float v9; // xmm3_4
  float v10; // xmm2_4
  float v11; // xmm0_4
  float v12; // xmm1_4
  float v13; // xmm2_4
  float v14; // xmm0_4
  float v15; // xmm1_4
  float v16; // xmm1_4
  float v17; // xmm5_4
  float v18; // xmm2_4
  float v19; // xmm0_4
  float v20; // xmm3_4
  float v21; // xmm0_4
  float v22; // xmm1_4
  float v23; // xmm5_4
  float v24; // xmm2_4
  float v25; // xmm0_4
  float v26; // xmm1_4
  float v27; // xmm5_4
  float v28; // xmm2_4
  float v29; // xmm5_4
  float v30; // xmm0_4
  float v31; // xmm5_4

  result = a2;
  v3 = a2[5];
  v4 = *a2;
  v5 = a2[10];
  v6 = (float)(v3 + *a2) + v5;
  if ( v6 <= 0.0 )
  {
    if ( v4 <= v3 || v4 <= v5 )
    {
      if ( v3 > v5 )
      {
        v30 = fsqrt((float)((float)(v3 - v4) - v5) + 1.0);
        v31 = 0.5 / v30;
        v14 = v30 * 0.5;
        v9 = (float)(a2[2] - a2[8]) * v31;
        v13 = (float)(a2[9] + a2[6]) * v31;
        v15 = (float)(a2[4] + a2[1]) * v31;
      }
      else
      {
        v28 = fsqrt((float)((float)(v5 - v4) - v3) + 1.0);
        v29 = 0.5 / v28;
        v13 = v28 * 0.5;
        v9 = (float)(a2[4] - a2[1]) * v29;
        v14 = (float)(a2[9] + a2[6]) * v29;
        v15 = (float)(a2[8] + a2[2]) * v29;
      }
      a1[3] = v9;
    }
    else
    {
      v26 = fsqrt((float)((float)(v4 - v3) - v5) + 1.0);
      v27 = 0.5 / v26;
      v15 = v26 * 0.5;
      v9 = (float)(a2[9] - a2[6]) * v27;
      v13 = (float)(a2[2] + a2[8]) * v27;
      v14 = (float)(a2[4] + a2[1]) * v27;
      a1[3] = v9;
    }
  }
  else
  {
    v7 = fsqrt(v6 + 1.0);
    v8 = 0.5 / v7;
    v9 = v7 * 0.5;
    v10 = a2[4] - a2[1];
    v11 = a2[2] - a2[8];
    v12 = a2[9] - a2[6];
    a1[3] = v9;
    v13 = v10 * v8;
    v14 = v11 * v8;
    v15 = v12 * v8;
  }
  v16 = -v15;
  v17 = -v14;
  v18 = -v13;
  *a1 = v16;
  a1[1] = -v14;
  a1[2] = v18;
  v19 = (float)((float)((float)(v16 * v16) + (float)(v17 * v17)) + (float)(v9 * v9)) + (float)(v18 * v18);
  if ( v19 != 0.0 )
  {
    v20 = 1.0 / fsqrt(v19);
    v21 = (float)((float)((float)(v19 * v20) * v20) + -3.0) * (float)(v20 * -0.5);
    v22 = v16 * v21;
    v23 = v17 * v21;
    v24 = v18 * v21;
    v25 = v21 * a1[3];
    *a1 = v22;
    a1[1] = v23;
    a1[2] = v24;
    a1[3] = v25;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A04A30  (binary VA: 0xa04a30)
// Original: sub_A04A30
// ----------------------------------------------------------------------------
int sub_A04A30(uint32_t *a1, int a2, int a3)
{
  uint32_t *v3;
  int result;

  v3 = (uint32_t *)G4_VCALL<int>(a1, 68);
  G4_VCALL<void>(*v3, 96, a2, a3);
  result = a1[7];
  a1[8] = a2;
  a1[9] = a3;
  if ( result != 0 )
  {
    *(uint32_t *)(result + 8) = a2;
    *(uint32_t *)(result + 12) = a3;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A04A90  (binary VA: 0xa04a90)
// Original: sub_A04A90
// ----------------------------------------------------------------------------
int64_t sub_A04A90(uint32_t *a1, int a2, int a3)
{
  int64_t result; // rax

  LODWORD(result) = (uint32_t)(uintptr_t)(a1);
  HIDWORD(result) = *a1 + 4 * a2;
  a1[9] -= *(float *)HIDWORD(result) > 0.00000011920929f;
  *(uint32_t *)HIDWORD(result) = a3;
  HIDWORD(result) = *(float *)(*a1 + 4 * a2) > 0.00000011920929f;
  a1[9] += HIDWORD(result);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A04BF0  (binary VA: 0xa04bf0)
// Original: sub_A04BF0
// ----------------------------------------------------------------------------
int sub_A04BF0()
{
  int result;
  int v1;

  result = dword_20DE720;
  if ( dword_20DE720 == 0 )
  {
    v1 = sub_4EBBF0(0x4Cu, 1);
    sub_C01030(v1);
    dword_20DE720 = v1;
    sub_C025A0(v1);
    return dword_20DE720;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A04D10  (binary VA: 0xa04d10)
// Original: sub_A04D10
// ----------------------------------------------------------------------------
long double sub_A04D10(float *a1)
{
  return (float)acos(
                  fminf(
                    fmaxf((float)((float)(a1[7] * a1[1]) + (float)(a1[6] * *a1)) + (float)(a1[8] * a1[2]), -1.0),
                    1.0));
}

// ----------------------------------------------------------------------------
// Function: sub_A04D90  (binary VA: 0xa04d90)
// Original: sub_A04D90
// ----------------------------------------------------------------------------
bool sub_A04D90(int a1)
{
  bool result;
  int v2;

  if ( (uint8_t)sub_5EC9B0((uint32_t *)a1) != 0 )
    return *(uint32_t *)(a1 + 3688) == 0;
  v2 = G4_VCALL<int>(a1, 456);
  result = false;
  if ( v2 != 0 && (*(uint8_t *)(a1 + 1873) & 8) != 0 )
    return *(uint32_t *)(a1 + 3688) == 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A04DE0  (binary VA: 0xa04de0)
// Original: sub_A04DE0
// ----------------------------------------------------------------------------
int sub_A04DE0(uint32_t *a1)
{
  int v1;
  uint32_t *v3;
  int v4;

  v1 = 0;
  if ( a1[917] == 1 )
  {
    v3 = (uint32_t *)a1[459];
    if ( v3 != nullptr
      && (*(uint8_t (**)(int))(*(uint32_t *)((char *)v3 + *(uint32_t *)(*v3 - 12)) + 56))((int)(uintptr_t)(v3) + *(uint32_t *)(*v3 - 12)) != 0
      && (uint8_t)sub_5EC9B0(a1) == 0 )
    {
      v4 = a1[469];
      if ( (int)a1[468] >= 0 && (v4 & 1) == 0 )
      {
        LOBYTE(v4) = (v4 & 4) == 0;
        return v4;
      }
    }
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_A04E60  (binary VA: 0xa04e60)
// Original: sub_A04E60
// ----------------------------------------------------------------------------
bool sub_A04E60(int a1)
{
  bool result;
  int v2;

  result = false;
  if ( (unsigned int)(*(uint32_t *)(a1 + 4296) - 2) > 2 )
  {
    v2 = *(uint32_t *)(a1 + 4280);
    if ( v2 != 0 )
      return (int32_t)(*(uint32_t *)(v2 + 532) - *(uint32_t *)(v2 + 528)) > 19;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A04EA0  (binary VA: 0xa04ea0)
// Original: sub_A04EA0
// ----------------------------------------------------------------------------
bool sub_A04EA0(int a1)
{
  bool result;
  int v2;
  int v3;
  int v4;

  result = false;
  if ( a1 != 0 && *(uint32_t *)(*(uint32_t *)(a1 + 408) - 12) != 0 )
  {
    v2 = *(uint32_t *)(a1 + 404);
    if ( v2 != 0 )
    {
      v3 = (*(int (**)(uint32_t))(*(uint32_t *)v2 + 28))(*(uint32_t *)(a1 + 404));
      result = true;
      if ( v3 != 9 )
      {
        result = false;
        if ( *(uint32_t *)(*(uint32_t *)(a1 + 408) - 12) != 0 )
        {
          v4 = *(uint32_t *)(a1 + 404);
          if ( v4 != 0 )
            return (*(int (**)(uint32_t))(*(uint32_t *)v4 + 28))(*(uint32_t *)(a1 + 404)) == 10;
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A04F50  (binary VA: 0xa04f50)
// Original: sub_A04F50
// ----------------------------------------------------------------------------
const char * sub_A04F50(int a1)
{
  const char *result;

  switch ( a1 )
  {
    case 0:
      result = "Fists";
      break;
    case 1:
      result = "BaseballBat";
      break;
    case 2:
      result = "BaseballBat2";
      break;
    case 3:
      result = "BaseballBat3";
      break;
    case 4:
      result = "BaseballBat0";
      break;
    case 5:
      result = "Katana";
      break;
    case 6:
      result = "Katana2";
      break;
    case 7:
      result = "Katana3";
      break;
    case 8:
      result = "Guitar";
      break;
    case 9:
      result = "Guitar2";
      break;
    case 10:
      result = "Guitar3";
      break;
    case 11:
      result = "Beretta";
      break;
    case 12:
      result = "Beretta2";
      break;
    case 13:
      result = "Beretta3";
      break;
    case 14:
      result = "DoubleBeretta";
      break;
    case 15:
      result = "DoubleBeretta2";
      break;
    case 16:
      result = "DoubleBeretta3";
      break;
    case 17:
      result = "Revolver";
      break;
    case 18:
      result = "Revolver2";
      break;
    case 19:
      result = "Revolver3";
      break;
    case 20:
      result = "DoubleRevolver";
      break;
    case 21:
      result = "DoubleRevolver2";
      break;
    case 22:
      result = "DoubleRevolver3";
      break;
    case 23:
      result = "SMG";
      break;
    case 24:
      result = "SMG2";
      break;
    case 25:
      result = "SMG3";
      break;
    case 26:
      result = "SMG0";
      break;
    case 27:
      result = "DoubleSMG";
      break;
    case 28:
      result = "DoubleSMG2";
      break;
    case 29:
      result = "DoubleSMG3";
      break;
    case 30:
      result = "AdvancedSMG";
      break;
    case 31:
      result = "AdvancedSMG2";
      break;
    case 32:
      result = "AdvancedSMG3";
      break;
    case 33:
      result = "AdvancedDoubleSMG";
      break;
    case 34:
      result = "AdvancedDoubleSMG2";
      break;
    case 35:
      result = "AdvancedDoubleSMG3";
      break;
    case 36:
      result = "Shotgun";
      break;
    case 37:
      result = "Shotgun2";
      break;
    case 38:
      result = "Shotgun3";
      break;
    case 39:
      result = "Shotgun0";
      break;
    case 40:
      result = "AdvancedShotgun";
      break;
    case 41:
      result = "AdvancedShotgun2";
      break;
    case 42:
      result = "AdvancedShotgun3";
      break;
    case 43:
      result = "HeavyShotgun";
      break;
    case 44:
      result = "HeavyShotgun2";
      break;
    case 45:
      result = "HeavyShotgun3";
      break;
    case 46:
      result = "DoubleShotgun";
      break;
    case 47:
      result = "DoubleShotgun2";
      break;
    case 48:
      result = "DoubleShotgun3";
      break;
    case 49:
      result = "AssaultRifle";
      break;
    case 50:
      result = "AssaultRifle2";
      break;
    case 51:
      result = "AssaultRifle3";
      break;
    case 52:
      result = "AssaultRifle0";
      break;
    case 53:
      result = "AdvancedAssaultRifle";
      break;
    case 54:
      result = "AdvancedAssaultRifle2";
      break;
    case 55:
      result = "AdvancedAssaultRifle3";
      break;
    case 56:
      result = "CombatRifle";
      break;
    case 57:
      result = "CombatRifle2";
      break;
    case 58:
      result = "CombatRifle3";
      break;
    case 59:
      result = "AdvancedCombatRifle";
      break;
    case 60:
      result = "AdvancedCombatRifle2";
      break;
    case 61:
      result = "AdvancedCombatRifle3";
      break;
    case 62:
      result = "Sniper";
      break;
    case 63:
      result = "Sniper2";
      break;
    case 64:
      result = "Sniper3";
      break;
    case 65:
      result = "AdvancedSniper";
      break;
    case 66:
      result = "AdvancedSniper2";
      break;
    case 67:
      result = "AdvancedSniper3";
      break;
    case 68:
      result = "FlameThrower";
      break;
    case 69:
      result = "FlameThrower2";
      break;
    case 70:
      result = "FlameThrower3";
      break;
    case 71:
      result = "FlameThrower4";
      break;
    case 72:
      result = "RPG";
      break;
    case 73:
      result = "RPG2";
      break;
    case 74:
      result = "RPG3";
      break;
    case 75:
      result = "Minigun";
      break;
    case 76:
      result = "Minigun2";
      break;
    case 77:
      result = "Minigun3";
      break;
    case 78:
      result = "LaserRifle";
      break;
    case 79:
      result = "LaserRifle2";
      break;
    case 80:
      result = "LaserRifle3";
      break;
    case 81:
      result = "TankCannon";
      break;
    case 82:
      result = "TankCannon2";
      break;
    case 83:
      result = "TankCannon3";
      break;
    case 84:
      result = "TankCannon_COP";
      break;
    case 85:
      result = "HeliApacheGatling";
      break;
    case 86:
      result = "HeliApacheGatling2";
      break;
    case 87:
      result = "HeliApacheGatling3";
      break;
    case 88:
      result = "HeliPoliceGatling";
      break;
    case 89:
      result = "HeliPoliceGatling2";
      break;
    case 90:
      result = "HeliPoliceGatling3";
      break;
    case 91:
      result = "BoatPoliceGatling";
      break;
    case 92:
      result = "BoatPoliceGatling2";
      break;
    case 93:
      result = "BoatPoliceGatling3";
      break;
    case 94:
      result = "BuggyTurret";
      break;
    case 95:
      result = "BuggyTurret2";
      break;
    case 96:
      result = "BuggyTurret3";
      break;
    case 97:
      result = "RatRodTurret";
      break;
    case 98:
      result = "RatRodTurret2";
      break;
    case 99:
      result = "RatRodTurret3";
      break;
    case 100:
      result = "HeliMissiles";
      break;
    case 101:
      result = "HeliMissiles2";
      break;
    case 102:
      result = "HeliMissiles3";
      break;
    case 103:
      result = "HeliMissiles_slow";
      break;
    case 104:
      result = "HeliMissiles_COP";
      break;
    case 105:
      result = "VTOLMissiles";
      break;
    case 106:
      result = "VTOLMissiles2";
      break;
    case 107:
      result = "VTOLMissiles3";
      break;
    case 108:
      result = "TruckFlame";
      break;
    case 109:
      result = "TruckFlame2";
      break;
    case 110:
      result = "TruckFlame3";
      break;
    case 111:
      result = "BigTurretInfo";
      break;
    case 112:
      result = "FragGrenade";
      break;
    case 113:
      result = "AssaultRifle_mission";
      break;
    case 114:
      result = "AdvancedCombatRifle_mission";
      break;
    case 115:
      result = "FragGrenade_mission";
      break;
    case 116:
      result = "AdvancedSMG_mission";
      break;
    case 117:
      result = "CombatRifle_mission";
      break;
    case 118:
      result = "Sniper_mission";
      break;
    case 119:
      result = "AdvancedSniper_mission";
      break;
    case 120:
      result = "Minigun_mission";
      break;
    case 121:
      result = "Minigun3_mission";
      break;
    case 122:
      result = "FlameThrower_mission";
      break;
    case 123:
      result = "RPG_mission";
      break;
    case 124:
      result = "RPG_0";
      break;
    case 125:
      result = "MountedLazer";
      break;
    case 126:
      result = "MountedLazer2";
      break;
    case 127:
      result = "MountedLazer3";
      break;
    case 128:
      result = "TeslaGun";
      break;
    case 129:
      result = "HolidayRPG";
      break;
    case 130:
      result = "EggGun";
      break;
    case 131:
      result = "Handgun_mission";
      break;
    case 132:
      result = "AlienPistol";
      break;
    case 133:
      result = "AlienPistol2";
      break;
    case 134:
      result = "AlienPistol3";
      break;
    case 135:
      result = "DoubleAlienPistol";
      break;
    case 136:
      result = "DoubleAlienPistol2";
      break;
    case 137:
      result = "DoubleAlienPistol3";
      break;
    case 138:
      result = "PrototypeSMG";
      break;
    case 139:
      result = "PrototypeSMG2";
      break;
    case 140:
      result = "PrototypeSMG3";
      break;
    case 141:
      result = "PrototypeSMG0";
      break;
    case 142:
      result = "DoublePrototypeSMG";
      break;
    case 143:
      result = "DoublePrototypeSMG2";
      break;
    case 144:
      result = "DoublePrototypeSMG3";
      break;
    case 145:
      result = "AlienSword";
      break;
    case 146:
      result = "AlienSword2";
      break;
    case 147:
      result = "AlienSword3";
      break;
    case 148:
      result = "AlienPistol_mission";
      break;
    case 149:
      result = "HoverTankTurret";
      break;
    case 150:
      result = "HoverTankTurret2";
      break;
    case 151:
      result = "HoverTankTurret3";
      break;
    case 152:
      result = "DropShipTurret";
      break;
    case 153:
      result = "DropShipTurret2";
      break;
    case 154:
      result = "DropShipTurret3";
      break;
    case 155:
      result = "TommyGun";
      break;
    case 156:
      result = "TommyGun2";
      break;
    case 157:
      result = "TommyGun3";
      break;
    case 158:
      result = "Saxophone";
      break;
    case 159:
      result = "Saxophone2";
      break;
    case 160:
      result = "Saxophone3";
      break;
    case 161:
      result = "Dispenser";
      break;
    case 162:
      result = "Dispenser2";
      break;
    case 163:
      result = "Dispenser3";
      break;
    case 164:
      result = "UberSniper";
      break;
    case 165:
      result = "UberSniper2";
      break;
    case 166:
      result = "UberSniper3";
      break;
    case 167:
      result = "RevolverOG";
      break;
    case 168:
      result = "RevolverOG2";
      break;
    case 169:
      result = "RevolverOG3";
      break;
    case 170:
      result = "RevolverOG0";
      break;
    case 171:
      result = "DoubleRevolverOG";
      break;
    case 172:
      result = "DoubleRevolverOG2";
      break;
    case 173:
      result = "DoubleRevolverOG3";
      break;
    case 174:
      result = "ValentineBouquet1";
      break;
    case 175:
      result = "ValentineBouquet2";
      break;
    case 176:
      result = "ValentineBouquet3";
      break;
    case 177:
      result = "MinigunNew";
      break;
    case 178:
      result = "MinigunNew0";
      break;
    case 179:
      result = "IndependenceDayBFG";
      break;
    case 180:
      result = "MilitaryBFG";
      break;
    case 181:
      result = "Speargun";
      break;
    case 182:
      result = "Speargun2";
      break;
    case 183:
      result = "Speargun3";
      break;
    case 184:
      result = "Crossbow";
      break;
    case 185:
      result = "Crossbow2";
      break;
    case 186:
      result = "Crossbow3";
      break;
    case 187:
      result = "Gun_M79";
      break;
    case 188:
      result = "Gun_M79_2";
      break;
    case 189:
      result = "Gun_M79_3";
      break;
    case 190:
      result = "Wrench";
      break;
    case 191:
      result = "Wrench2";
      break;
    case 192:
      result = "Wrench3";
      break;
    case 193:
      result = "Wrench0";
      break;
    case 194:
      result = "ZombieArm";
      break;
    case 195:
      result = "ZombieArm2";
      break;
    case 196:
      result = "ZombieArm3";
      break;
    case 197:
      result = "OAR";
      break;
    case 198:
      result = "OAR2";
      break;
    case 199:
      result = "OAR3";
      break;
    case 200:
      result = "AlienSniper";
      break;
    case 201:
      result = "AlienSniper2";
      break;
    case 202:
      result = "AlienSniper3";
      break;
    case 203:
      result = "Baguette";
      break;
    case 204:
      result = "Baguette2";
      break;
    case 205:
      result = "Baguette3";
      break;
    case 206:
      result = "Sledgehammer";
      break;
    case 207:
      result = "Sledgehammer2";
      break;
    case 208:
      result = "Sledgehammer3";
      break;
    case 209:
      result = "Sledgehammer0";
      break;
    case 210:
      result = "ZombieBoatTurret";
      break;
    case 211:
      result = "ZombieBoatTurret2";
      break;
    case 212:
      result = "ZombieBoatTurret3";
      break;
    case 213:
      result = "LightExoskeletonGun";
      break;
    case 214:
      result = "MediumExoskeletonGun";
      break;
    case 215:
      result = "FlareGun";
      break;
    case 216:
      result = "FlareGun2";
      break;
    case 217:
      result = "FlareGun3";
      break;
    case 218:
      result = "PimpRifle";
      break;
    case 219:
      result = "PimpSniperRifle";
      break;
    case 220:
      result = "MultirocketLauncher";
      break;
    case 221:
      result = "MultirocketLauncher2";
      break;
    case 222:
      result = "MultirocketLauncher3";
      break;
    case 223:
      result = "PimpCane";
      break;
    case 224:
      result = "PimpCaneFlamingo";
      break;
    case 225:
      result = "ArmageddonPoliceTurret";
      break;
    case 226:
      result = "Ice_hockey_stick";
      break;
    case 227:
      result = "Ice_hockey_stick2";
      break;
    case 228:
      result = "Ice_hockey_stick3";
      break;
    case 229:
      result = "MC4_car_Turret";
      break;
    case 230:
      result = "Candy_Gun";
      break;
    case 231:
      result = "Doc_gun";
      break;
    case 232:
      result = "Doc_gun2";
      break;
    case 233:
      result = "Doc_gun3";
      break;
    case 234:
      result = "Tomahawk";
      break;
    case 235:
      result = "Tomahawk2";
      break;
    case 236:
      result = "Tomahawk3";
      break;
    case 237:
      result = "Hand_mortar";
      break;
    case 238:
      result = "Torch";
      break;
    case 239:
      result = "Torch2";
      break;
    case 240:
      result = "Torch3";
      break;
    case 241:
      result = "Ice_axe";
      break;
    case 242:
      result = "Ice_axe2";
      break;
    case 243:
      result = "Ice_axe3";
      break;
    case 244:
      result = "FreekHorm";
      break;
    case 245:
      result = "FreekHorm2";
      break;
    case 246:
      result = "FreekHorm3";
      break;
    case 247:
      result = "Fire_axe";
      break;
    case 248:
      result = "Fire_axe2";
      break;
    case 249:
      result = "Fire_axe3";
      break;
    case 250:
      result = "ChinaExoskeletonGun";
      break;
    default:
      result = nullptr;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A05660  (binary VA: 0xa05660)
// Original: sub_A05660
// ----------------------------------------------------------------------------
int * sub_A05660(int *a1, int *a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  volatile int32_t *v8;
  int v9;
  volatile int32_t *v10;
  uint32_t v12[11];

  v2 = 0;
  v3 = *a2;
  v12[0] = *a2;
  if ( v12[0] != 0 )
  {
    __sync_add_and_fetch((volatile int32_t *)(v3 + 4), 1u);
    v2 = v12[0];
  }
  v4 = a2[1];
  v5 = *a1;
  *a1 = v2;
  v6 = a1[1];
  a1[1] = v4;
  memset(&v12[2], 0, 12);
  v12[0] = v5;
  v12[1] = v6;
  glitch::collada::CColladaDatabase::Destroy((glitch::collada::CColladaDatabase::Self *)v12);
  v7 = a2[5];
  if ( v7 != 0 )
    __sync_add_and_fetch((volatile int32_t *)(v7 + 4), 1u);
  v8 = (volatile int32_t *)a1[5];
  a1[5] = v7;
  if ( v8 != nullptr )
    sub_5459C0(v8);
  v9 = a2[6];
  if ( v9 != 0 )
    __sync_add_and_fetch((volatile int32_t *)(v9 + 4), 1u);
  v10 = (volatile int32_t *)a1[6];
  a1[6] = v9;
  if ( v10 != nullptr )
    sub_5459C0(v10);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A09E20  (binary VA: 0xa09e20)
// Original: sub_A09E20
// ----------------------------------------------------------------------------
int sub_A09E20(glf::Self *a1, char *a2, ...)
{
  char *v3;
  va_list __varargs;

  va_start(__varargs, a2);
  return glf::Vsprintf_s(a1, 0x20u, a2, __varargs);
}

// ----------------------------------------------------------------------------
// Function: sub_A09E60  (binary VA: 0xa09e60)
// Original: sub_A09E60
// ----------------------------------------------------------------------------
void * sub_A09E60()
{
  void *result;

  if ( byte_20D4D00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D00) != 0 )
  {
    sub_8155A0(&unk_20D4D20);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D00);
    __cxa_atexit((void (*)(void *))sub_7F9D00, &unk_20D4D20, &unk_20D1280);
  }
  result = nullptr;
  if ( byte_20D4D24 == 0 )
    return &unk_20D4D20;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A0A260  (binary VA: 0xa0a260)
// Original: sub_A0A260
// ----------------------------------------------------------------------------
long double sub_A0A260(float *a1)
{
  return fsqrt((float)((float)(a1[1] * a1[1]) + (float)(*a1 * *a1)) + (float)(a1[2] * a1[2]));
}

// ----------------------------------------------------------------------------
// Function: sub_A0A2A0  (binary VA: 0xa0a2a0)
// Original: sub_A0A2A0
// ----------------------------------------------------------------------------
float * sub_A0A2A0(float *a1, float *a2)
{
  float v3; // xmm3_4
  float v4; // xmm0_4
  float v5; // xmm2_4

  v3 = *a2;
  v4 = a2[1];
  v5 = a2[2];
  *a2 = (float)((float)(a1[1] * v4) + (float)(*a1 * *a2)) + (float)(a1[2] * v5);
  a2[1] = (float)((float)(a1[5] * v4) + (float)(a1[4] * v3)) + (float)(a1[6] * v5);
  a2[2] = (float)((float)(v4 * a1[9]) + (float)(v3 * a1[8])) + (float)(v5 * a1[10]);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A0A5F0  (binary VA: 0xa0a5f0)
// Original: sub_A0A5F0
// ----------------------------------------------------------------------------
int sub_A0A5F0(int a1, char *a2, int a3)
{
  uint32_t *v3;
  bool v4;
  char *v5;
  int v7[3];

  v3 = (uint32_t *)opNew(0x18u);
  v4 = *(uint8_t *)(a1 + 4) == 0;
  *v3 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v4 || a2 == nullptr )
    v5 = "NonEmptyString";
  else
    v5 = a2;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v3 + 2), v5, (int)(uintptr_t)(v7));
  v3[3] = 0;
  v3[4] = 0;
  v3[1] = a3 - a1;
  v3[5] = 0;
  *v3 = (uint32_t)(uintptr_t)(&off_204B268);
  return sub_A7A910(a1, a2, v3);
}

// ----------------------------------------------------------------------------
// Function: sub_A0A6B0  (binary VA: 0xa0a6b0)
// Original: sub_A0A6B0
// ----------------------------------------------------------------------------
void * sub_A0A6B0()
{
  void *result;

  if ( byte_20D5DE0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5DE0) != 0 )
  {
    sub_787620((int)(uintptr_t)(&unk_20D5E00));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5DE0);
    __cxa_atexit((void (*)(void *))sub_7BEFE0, &unk_20D5E00, &unk_20D1280);
  }
  result = nullptr;
  if ( byte_20D5E04 == 0 )
    return &unk_20D5E00;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A0A8C0  (binary VA: 0xa0a8c0)
// Original: sub_A0A8C0
// ----------------------------------------------------------------------------
int sub_A0A8C0(int a1)
{
  int v1;
  int *v2;

  v1 = a1;
  if ( a1 != 0 )
  {
    v2 = (int *)G4_VCALL<int>(a1, 16);
    if ( v2 != nullptr )
    {
      if ( v2 == (int *)(uintptr_t)(&dword_20D6F04) )
        return v1;
      while ( 1 )
      {
        v2 = (int *)v2[1];
        if ( v2 == nullptr )
          break;
        if ( v2 == (int *)(uintptr_t)(&dword_20D6F04) )
          return v1;
      }
    }
    return 0;
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_A15000  (binary VA: 0xa15000)
// Original: sub_A15000
// ----------------------------------------------------------------------------
void sub_A15000(uint32_t *a1)
{
  int v1;

  *a1 = (uint32_t)(uintptr_t)(&off_2067AB0);
  sub_4EE520(a1 + 24);
  sub_4EE520(a1 + 21);
  sub_4EE520(a1 + 18);
  sub_4EE520(a1 + 15);
  sub_4EE520(a1 + 12);
  sub_4EE520(a1 + 9);
  sub_4EE520(a1 + 6);
  sub_4EE520(a1 + 3);
  v1 = a1[2];
  if ( v1 != 0 )
    sub_5459F0((int)(uintptr_t)(a1 + 2), v1 + 28);
  a1[2] = 0;
  *a1 = (uint32_t)(uintptr_t)(&off_2048990);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A150B0  (binary VA: 0xa150b0)
// Original: sub_A150B0
// ----------------------------------------------------------------------------
void sub_A150B0(uint32_t *a1)
{
  sub_5F7770(a1, 0);
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_Gangstar_Handle_Characte_01c66e::erase  (binary VA: 0xa150d0)
// Original: std::vector<Gangstar::Handle<Character,false>>::erase
// ----------------------------------------------------------------------------
uint32_t * g4_std::vector_Gangstar_Handle_Characte_01c66e::erase(uint32_t *a1, int a2, uint32_t *a3)
{
  uint32_t *v3;
  int v4;
  uint32_t *v5;
  int v6;
  int v7;
  uint32_t *v8;
  uint32_t *v10;

  v3 = *(uint32_t **)(a2 + 4);
  if ( v3 != a3 + 1 )
  {
    v4 = v3 - (a3 + 1);
    if ( v4 > 0 )
    {
      v5 = a3;
      do
      {
        v6 = v5[1];
        v10 = v5++;
        v7 = v6 + 12;
        if ( v6 == 0 )
          v7 = 0;
        sub_5F7770(v10, v7);
        --v4;
      }
      while ( v4 != 0 );
      v3 = *(uint32_t **)(a2 + 4);
    }
  }
  v8 = v3 - 1;
  *(uint32_t *)(a2 + 4) = (uint32_t)(uintptr_t)(v8);
  sub_5F7770(v8, 0);
  *a1 = (uint32_t)(uintptr_t)(a3);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_Character_DebugWeaponInf_66966a::M_insert_aux  (binary VA: 0xa15be0)
// Original: std::vector<Character::DebugWeaponInfo,GameAllocator<Character::DebugWeaponInfo>>::_M_insert_aux
// ----------------------------------------------------------------------------
uint32_t * g4_std::vector_Character_DebugWeaponInf_66966a::M_insert_aux(int *a1, char *a2, int *a3)
{
  int *v3;
  uint32_t *v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  bool v10;
  int v12;
  int v13;
  unsigned int v14;
  unsigned int v15;
  int v16;
  int v17;
  int *v18;
  char *v19;
  char *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;
  uint32_t *v26;
  int v27;
  int v28;
  uint32_t *v29;
  int v30;
  int v31;
  char *v32;
  uint32_t *v33;
  unsigned int v34;
  int v35;
  int v36;
  int v37;
  int v38;
  int v39;
  int v40;
  int v41;
  int v42;

  v3 = a1;
  v4 = (uint32_t *)a1[1];
  if ( v4 != (uint32_t *)a1[2] )
  {
    v35 = 0;
    if ( v4 != nullptr )
    {
      *v4 = *(v4 - 7);
      v4[1] = *(v4 - 6);
      v4[2] = *(v4 - 5);
      v4[3] = *(v4 - 4);
      v4[4] = *(v4 - 3);
      v4[5] = *(v4 - 2);
      v4[6] = *(v4 - 1);
      v35 = a1[1];
    }
    v5 = v35 - 28;
    a1[1] = v35 + 28;
    v42 = a3[6];
    v36 = *a3;
    v28 = -1227133513 * ((v35 - 28 - (int)(uintptr_t)(a2)) >> 2);
    v37 = a3[1];
    v38 = a3[2];
    v39 = a3[3];
    v40 = a3[4];
    v41 = a3[5];
    if ( v28 > 0 )
    {
      v33 = (uint32_t *)(v35 - 28);
      v30 = v35;
      v6 = v35 - 56;
      v7 = v35 - 44;
      v8 = v35 - 16;
      do
      {
        v33 -= 7;
        v30 -= 28;
        v9 = v30 - v35;
        v10 = v28-- == 1;
        *(uint32_t *)(v9 + v35) = *v33;
        *(uint32_t *)(v9 + v5 + 32) = *(uint32_t *)((char *)v33 + v6 - v5 + 32);
        *(uint32_t *)(v9 + v5 + 36) = *(uint32_t *)((char *)v33 + v6 - v5 + 36);
        *(uint32_t *)(v9 + v8 + 28) = *(uint32_t *)((char *)v33 + v7 - v5 + 28);
        *(uint32_t *)(v9 + v8 + 32) = *(uint32_t *)((char *)v33 + v7 - v5 + 32);
        *(uint32_t *)(v9 + v8 + 36) = *(uint32_t *)((char *)v33 + v7 - v5 + 36);
        *(uint32_t *)(v9 + v5 + 52) = *(uint32_t *)((char *)v33 + v6 - v5 + 52);
      }
      while ( !v10 );
    }
    *(uint32_t *)a2 = v36;
    *((uint32_t *)a2 + 1) = v37;
    *((uint32_t *)a2 + 6) = v42;
    *((uint32_t *)a2 + 2) = v38;
    *((uint32_t *)a2 + 3) = v39;
    *((uint32_t *)a2 + 4) = v40;
    *((uint32_t *)a2 + 5) = v41;
    return (uint32_t *)v42;
  }
  v12 = *a1;
  v13 = ((int)(uintptr_t)(v4) - *a1) >> 2;
  v14 = -1227133513 * v13;
  if ( -1227133513 * v13 != 0 )
  {
    v15 = 1840700270 * v13;
    if ( v14 > 2 * v14 || v15 > 0x9249249 )
    {
      v27 = -1;
      v16 = -1227133513 * ((int)(uintptr_t)(&a2[-v12]) >> 2);
    }
    else
    {
      v27 = 7 * v15;
      v16 = -1227133513 * ((int)(uintptr_t)(&a2[-v12]) >> 2);
      if ( v15 == 0 )
      {
        v34 = 28;
        v29 = nullptr;
        goto LABEL_13;
      }
    }
    v17 = sub_4EB830(v27 * 4);
  }
  else
  {
    v27 = 7;
    v16 = -1227133513 * ((int)(uintptr_t)(&a2[-v12]) >> 2);
    v17 = sub_4EB830(0x1Cu);
  }
  v29 = (uint32_t *)v17;
  v34 = v17 + 28;
LABEL_13:
  v18 = (int *)(&v29[7 * v16]);
  if ( v18 != nullptr )
  {
    *v18 = *a3;
    v18[1] = a3[1];
    v18[2] = a3[2];
    v18[3] = a3[3];
    v18[4] = a3[4];
    v18[5] = a3[5];
    v18[6] = a3[6];
  }
  v19 = a2;
  v31 = *a1;
  if ( (char *)*a1 != a2 )
  {
    v20 = (char *)*a1;
    v21 = (uint32_t *)(*a1 + 12);
    v22 = v29 + 3;
    v23 = v29;
    do
    {
      if ( v23 != nullptr )
      {
        *v23 = *(uint32_t *)v20;
        v23[1] = *((uint32_t *)v20 + 1);
        v23[2] = *((uint32_t *)v20 + 2);
        *v22 = *v21;
        v22[1] = v21[1];
        v22[2] = v21[2];
        v23[6] = *((uint32_t *)v20 + 6);
      }
      v20 += 28;
      v23 += 7;
      v21 += 7;
      v22 += 7;
    }
    while ( v20 != a2 );
    v3 = a1;
    v19 = a2;
    v34 = (unsigned int)(uintptr_t)(uintptr_t)(&v29[7 * ((920350135 * ((unsigned int)(uintptr_t)(&a2[-v31 - 28]) >> 2)) & 0x3FFFFFFF) + 14]);
  }
  v32 = (char *)v3[1];
  if ( v32 != v19 )
  {
    v24 = (uint32_t *)(v19 + 12);
    v25 = (uint32_t *)(v34 + 12);
    v26 = (uint32_t *)v34;
    do
    {
      if ( v26 != nullptr )
      {
        *v26 = *(uint32_t *)v19;
        v26[1] = *((uint32_t *)v19 + 1);
        v26[2] = *((uint32_t *)v19 + 2);
        *v25 = *v24;
        v25[1] = v24[1];
        v25[2] = v24[2];
        v26[6] = *((uint32_t *)v19 + 6);
      }
      v19 += 28;
      v26 += 7;
      v24 += 7;
      v25 += 7;
    }
    while ( v32 != v19 );
    v34 += 28 * (((920350135 * ((unsigned int)(v32 - (a2 + 28)) >> 2)) & 0x3FFFFFFF) + 1);
  }
  if ( *v3 != 0 )
    sub_4EB870(*v3);
  *v3 = (int)(uintptr_t)(v29);
  v3[1] = v34;
  v3[2] = (int)(uintptr_t)(&v29[v27]);
  return &v29[v27];
}

