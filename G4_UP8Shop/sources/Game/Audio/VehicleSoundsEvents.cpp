#include "Game/Audio/VehicleSounds.h"
#include "Game/Grapher/TU20MiddlewareTypes.h"
#include "Core/Utils/G4SecureInt32.h"
#include "Game/CoreStates/Wave24GameManagerDecls.h"
#include "Game/Grapher/GameActorLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/Character/WantedLevelManager.h"
#include "Game/CoreStates/Wave30GlfSubclasses.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "TinyXmlLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "jsoncpp/JsonLegacyDecls.h"
#include "Game/CoreStates/CheatSystem.h"
#include "Game/CoreStates/DebugAndTraceManagers.h"
#include "Game/CoreStates/TweakerSystem.h"
#include "Game/Online/SmallSingletons.h"
#include "Game/Rendering/WorldAndRenderManagers.h"
#include <new>

#include <cstring>
#include <new>

extern "C" void g4r_b67450(void);
extern "C" void g4r_b67640(void);
extern "C" void g4r_b679f0(void);
extern "C" void g4r_b6c6e0(void);
extern "C" void g4r_b6c740(void);
extern "C" void g4r_b6f9d0(void);
extern "C" void g4r_b6fbe0(void);
extern "C" void g4r_b720c0(void);
extern "C" void g4r_b72320(void);
extern "C" void g4r_b72410(void);
extern "C" void g4r_b72500(void);
extern "C" void g4r_b725f0(void);
extern "C" void g4r_b8a050(void);
extern "C" void g4r_b8a210(void);
extern "C" void g4r_b8a3f0(void);
extern "C" void g4r_b8a870(void);
extern "C" void g4r_b8b430(void);
extern "C" void g4r_b8dab0(void);
extern "C" void g4r_b8e420(void);
extern "C" void g4r_b8e510(void);
extern "C" void g4r_b8e5e0(void);
extern "C" void g4r_b8e660(void);
extern "C" void g4r_b8e6e0(void);
extern "C" void g4r_b8e760(void);
extern "C" void g4r_b8e800(void);
extern "C" void g4r_b8e980(void);
extern "C" void g4r_b8e9f0(void);
extern "C" void g4r_b8ee40(void);
extern "C" void g4r_b8f5d0(void);
extern "C" void g4r_b8f730(void);
extern "C" void g4r_b8fd30(void);
extern "C" void g4r_b8fe90(void);
extern "C" void g4r_b90230(void);
extern "C" void g4r_b902c0(void);
extern "C" void g4r_b90460(void);
extern "C" void g4r_b90600(void);
extern "C" void g4r_b90cf0(void);
extern "C" void g4r_b91010(void);
extern "C" void g4r_b91140(void);
extern "C" void g4r_b911e0(void);
extern "C" void g4r_b91550(void);
extern "C" void g4r_b91680(void);
extern "C" void g4r_b91810(void);
extern "C" void g4r_b91860(void);
extern "C" void g4r_b91970(void);
extern "C" void g4r_b91a80(void);
extern "C" void g4r_b91b50(void);
extern "C" void g4r_b91bc0(void);
extern "C" void g4r_b924a0(void);
vox::vs::VSStream::Self * sub_B90080(int a1, int a2);

// Moved verbatim from TU20_GLAdsPugixmlAndActorRegistry.cpp (Stage 1 Wave 2C-1 Move)
// ----------------------------------------------------------------------------
// Function: sub_B65FC0  (binary VA: 0xb65fc0)
// Original: sub_B65FC0
// ----------------------------------------------------------------------------
uint32_t * sub_B65FC0(const void *a1_raw, uint32_t *a2, int *a3)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int v3;
  float v4; // xmm1_4
  int v5;

  v3 = dword_20C1A70 + 1;
  v4 = 1.0;
  if ( *(uint8_t *)(a1 + 289) != 0 )
    v4 = (float)((float)((float)v3 * 0.4272461f) + (float)*(int *)(a1 + 272)) / (float)*(int *)(a1 + 264);
  v5 = (int)(float)((float)((float)((float)((float)(((float)*(int *)(a1 + 68) / (float)dword_20C1A80))
                                          * *(float *)(a1 + 292))
                                  * 2.4f)
                          * (float)(2 * (dword_20C1A80 * v3 / 0x4000) + 2))
                  * v4)
     + 7;
  *a3 = v5;
  if ( (v5 & 1) != 0 )
    *a3 = v5 + ((unsigned int)v5 >> 31) - (((uint8_t)v5 + (v5 < 0)) & 1) + 2;
  *a2 = 3;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: sub_B660B0  (binary VA: 0xb660b0)
// Original: sub_B660B0
// ----------------------------------------------------------------------------
int sub_B660B0(uint32_t *a1, const void *a2, int *a3)
{
  float v3; // xmm0_4
  int result;

  v3 = (float)(int32_t)(int32_t)(int)a1[17] / (float)dword_20C1A80;
  if ( a1[9] != 2 )
    v3 = v3 * 2.4f;
  result = (int)(float)((float)(2 * (dword_20C1A80 * (dword_20C1A70 + 1) / 0x4000) + 2) * v3) + 7;
  *a3 = result;
  if ( (result & 1) != 0 )
  {
    result += ((unsigned int)result >> 31) - (((uint8_t)result + (result < 0)) & 1) + 2;
    *a3 = result;
  }
  a1[60] = 3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_B67450  (binary VA: 0xb67450)
// Original: sub_B67450
// ----------------------------------------------------------------------------
int sub_B67450(void *a1)
{
  return (int)g4_recovered_call<uint32_t, 1>(&g4r_b67450, a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B67640  (binary VA: 0xb67640)
// Original: sub_B67640
// ----------------------------------------------------------------------------
int sub_B67640(void *a1)
{
  return (int)g4_recovered_call<uint32_t, 1>(&g4r_b67640, a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B679F0  (binary VA: 0xb679f0)
// Original: sub_B679F0
// ----------------------------------------------------------------------------
int sub_B679F0(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_b679f0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B68140  (binary VA: 0xb68140)
// Original: sub_B68140
// ----------------------------------------------------------------------------
int sub_B68140(void *a1_raw, int *a2, int *a3)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  uint8_t *v4;
  int v5;
  int v6;
  int v8;
  struct alignas(4) Call12Args {
    uint32_t v9[2];
    char v10;
    char pad[3];
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    int v17;
  } call_args;

  vox::VoxThread::GetCurThreadId(nullptr);
  result = *(uint32_t *)(a1 + 60);
  if ( (unsigned int)(result - *(uint32_t *)(a1 + 56)) >> 2 != 0 )
  {
    v4 = *(uint8_t **)(result - 4);
    result = *a2;
    if ( *a2 == 1 )
    {
      if ( v4[224] != 0 )
      {
        if ( *(uint8_t *)a3 != 0 && ((v5 = *(uint32_t *)(a1 + 72)) == 2 || v5 == 0) )
        {
          *(uint8_t *)(a1 + 52) = 0;
          a3[1] = (int)(float)((float)a2[4] * 0.001f);
          a3[2] = (int)(float)((float)a2[4] * (float)(*(float *)(a1 + 68) + -0.001f));
          a2[5] = *a3;
          a2[6] = a3[1];
          a2[7] = a3[2];
        }
        else
        {
          if ( *(uint32_t *)(a1 + 48) != 1 )
            goto LABEL_4;
          result = 0;
        }
      }
    }
    else if ( *(uint32_t *)(a1 + 48) != 1 )
    {
LABEL_4:
      *(uint32_t *)(a1 + 72) = result;
      return result;
    }
    v6 = a2[2];
    call_args.v9[0] = result;
    call_args.v11 = v6;
    call_args.v12 = a2[3];
    call_args.v13 = a2[4];
    call_args.v9[1] = *(uint32_t *)(a1 + 44);
    call_args.v10 = *(uint8_t *)(a1 + 52);
    call_args.v14 = a2[1];
    call_args.v15 = a2[5];
    call_args.v16 = a2[6];
    call_args.v17 = a2[7];
    v8 = result;
    G4_VCALL<void>(v4, 12, call_args.v9);
    *(uint8_t *)(a1 + 52) = 1;
    *(uint32_t *)(a1 + 48) = v8;
    result = *a2;
    goto LABEL_4;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_B6C6E0  (binary VA: 0xb6c6e0)
// Original: sub_B6C6E0
// ----------------------------------------------------------------------------
int sub_B6C6E0(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_b6c6e0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B6C740  (binary VA: 0xb6c740)
// Original: sub_B6C740
// ----------------------------------------------------------------------------
int sub_B6C740(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_b6c740)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B6F9D0  (binary VA: 0xb6f9d0)
// Original: sub_B6F9D0
// ----------------------------------------------------------------------------
int sub_B6F9D0(void *a1)
{
  return (int)g4_recovered_call<uint32_t, 1>(&g4r_b6f9d0, a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B6FBE0  (binary VA: 0xb6fbe0)
// Original: sub_B6FBE0
// ----------------------------------------------------------------------------
int sub_B6FBE0(void *a1)
{
  return (int)g4_recovered_call<uint32_t, 1>(&g4r_b6fbe0, a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B720C0  (binary VA: 0xb720c0)
// Original: sub_B720C0
// ----------------------------------------------------------------------------
void sub_B720C0(char *a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_b720c0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B72320  (binary VA: 0xb72320)
// Original: sub_B72320
// ----------------------------------------------------------------------------
void sub_B72320(char *a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_b72320)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B72410  (binary VA: 0xb72410)
// Original: sub_B72410
// ----------------------------------------------------------------------------
int sub_B72410(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_b72410)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B72500  (binary VA: 0xb72500)
// Original: sub_B72500
// ----------------------------------------------------------------------------
int sub_B72500(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_b72500)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B725F0  (binary VA: 0xb725f0)
// Original: sub_B725F0
// ----------------------------------------------------------------------------
void sub_B725F0(char *a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_b725f0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B8A050  (binary VA: 0xb8a050)
// Original: sub_B8A050
// ----------------------------------------------------------------------------
int sub_B8A050(long double a1, int a2, int *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b8a050)((uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_B8A210  (binary VA: 0xb8a210)
// Original: sub_B8A210
// ----------------------------------------------------------------------------
int sub_B8A210(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_b8a210)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B8A380  (binary VA: 0xb8a380)
// Original: sub_B8A380
// ----------------------------------------------------------------------------
int sub_B8A380(int a1)
{
  int result;

  result = vox::VoxThread::IsTerminated(*(vox::VoxThread::Self **)(a1 + 1488));
  if ( (uint8_t)result != 0 )
  {
    result = *(uint32_t *)(a1 + 1488);
    if ( result != 0 )
    {
      vox::VoxThread::Destroy(*(vox::VoxThread::Self **)(a1 + 1488));
      result = VoxFreeInternal(*(void **)(a1 + 1488));
    }
    *(uint32_t *)(a1 + 1488) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_B8A3F0  (binary VA: 0xb8a3f0)
// Original: sub_B8A3F0
// ----------------------------------------------------------------------------
int sub_B8A3F0(long double a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_b8a3f0)((uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_B8A870  (binary VA: 0xb8a870)
// Original: sub_B8A870
// ----------------------------------------------------------------------------
void sub_B8A870(vox::VoxThread::Self *a1, int a2, int a3, int a4)
{
  extern void g4r_b8a870(uint32_t *, int32_t, int32_t, int32_t) __asm__("g4r_b8a870");
  g4r_b8a870((uint32_t *)a1, (int32_t)a2, (int32_t)a3, (int32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_B8B430  (binary VA: 0xb8b430)
// Original: sub_B8B430
// ----------------------------------------------------------------------------
int sub_B8B430(int a1, unsigned int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_b8b430)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_B8BF00  (binary VA: 0xb8bf00)
// Original: sub_B8BF00
// ----------------------------------------------------------------------------
int sub_B8BF00(vox::VoxThread::Self *a1, uint32_t *a2, int a3)
{
  int v3;
  float v4; // xmm3_4
  float v5; // xmm0_4
  float v6; // xmm2_4
  float v7; // xmm0_4
  int v8;
  int v9;
  float v10; // xmm0_4
  int v11;
  int v12;
  int v13;
  float v14; // xmm3_4
  float v15; // xmm4_4
  float v16; // xmm5_4
  float v17; // xmm0_4
  float v18; // xmm0_4
  float v19; // xmm4_4
  float v20; // xmm0_4
  float v21; // xmm0_4
  double v22; // xmm0_8
  int v23;
  float v24; // xmm7_4
  float v25; // xmm5_4
  float v26; // xmm6_4
  float v27; // xmm7_4
  float v28; // xmm3_4
  float v29; // xmm4_4
  float v30; // xmm3_4
  float v31; // xmm4_4
  float v32; // xmm3_4
  float v33; // xmm2_4
  int v34;
  int64_t v35; // rax
  int64_t v36; // rax
  uint32_t *v37;
  int v38;
  int v39;
  int v40;
  int64_t v41; // rax
  int64_t v42; // rax
  int v43;
  int v44;
  int v45;
  int v46;
  int v47;
  int v48;
  int v49;
  int v50;
  int v51;
  int v52;
  int v53;
  int result;
  int v55;
  float v56; // xmm6_4
  float v57; // xmm4_4
  float v58; // xmm5_4
  float v59; // xmm3_4
  float v60; // xmm2_4
  float v61; // xmm3_4
  float v62; // xmm3_4
  float v63; // xmm0_4
  float v64; // xmm7_4
  float v65; // xmm4_4
  float v66; // xmm7_4
  float v67; // xmm4_4
  float v68; // xmm2_4
  float v69; // xmm0_4
  float v70; // xmm7_4
  float v71; // xmm2_4
  float v72; // xmm3_4
  float v73; // xmm0_4
  float v74; // xmm3_4
  float v75; // xmm4_4
  float v76; // xmm7_4
  float v77; // xmm7_4
  float v78; // xmm4_4
  float v79; // xmm2_4
  float v80; // xmm3_4
  float v81; // xmm0_4
  float v82; // xmm4_4
  float v83; // xmm3_4
  union {
    alignas(8) vox::VoxThread::Self *v84;
    vox::VoxThread::Self *v85;
    vox::VoxThread::Self *v86;
    vox::VoxThread::Self *v87;
    vox::VoxThread::Self *v88;
    int64_t v89;
  };
  float v90;
  int v91;
  int v92;
  int v93;
  int v94;
  int v95;
  int v96;
  int v97;
  int v98;
  int v99;
  int v100;
  int v101;
  int v102;
  int v103;
  int v104;
  int v105;
  int v106;
  int v107;
  int v108;
  int v109;
  int v110;
  int v111;
  int v112;
  int v113;
  int v114;
  int i;
  int v116;
  int v117;
  int v118;
  int v119;
  int v120;
  int v121;
  int v122;
  int v123;
  int v124;
  int v125;
  int v126;
  int v127;
  int v128;
  int *v129;
  union { float v130; int v131; };
  union { float v132; int v133; };
  union { float v134; int v135; };
  int v136;
  union { float v137; int v138; };
  union { float v139; int v140; float v141; };
  union { float v142; int v143; float v144; };
  union { int v145; int v146; };
  union { int v147; float v148; };
  int v149;
  union { int v150; int v151; };
  union { int v152; int v153; float v154; };
  float v155;
  alignas(8) float v156;
  float v157;

  vox::VoxThread::GetCurThreadId(v84);
  v3 = (int)(float)(*((float *)a1 + 284) * 16384.0);
  vox::VoxThread::GetCurThreadId(v85);
  v4 = *((float *)a1 + 20);
  if ( *((uint32_t *)a1 + 1) != 0 )
  {
    v5 = *((float *)a1 + 21);
    v6 = *((float *)a1 + 22);
  }
  else
  {
    v4 = v4 - *((float *)a1 + 8);
    v5 = *((float *)a1 + 21) - *((float *)a1 + 9);
    v6 = *((float *)a1 + 22) - *((float *)a1 + 10);
  }
  v7 = sqrt((float)((float)((float)(v5 * v5) + (float)(v4 * v4)) + (float)(v6 * v6)));
  switch ( dword_20DDE80 )
  {
    case 1:
      v68 = *((float *)a1 + 3);
      if ( v68 <= v7 )
      {
        v69 = (float)((float)(fminf(v7, *((float *)a1 + 2)) - v68) * *((float *)a1 + 4)) + v68;
        if ( v69 > 0.0 )
          goto LABEL_68;
      }
      else
      {
        v69 = v68 + 0.0;
        if ( (float)(v68 + 0.0) > 0.0 )
        {
LABEL_68:
          v8 = (int)(float)((float)(v68 / v69) * 16384.0);
          break;
        }
      }
      v8 = 0x4000;
      break;
    case 2:
      v71 = *((float *)a1 + 3);
      v72 = *((float *)a1 + 2);
      if ( v71 > v7 )
        v73 = *((float *)a1 + 3);
      else
        v73 = fminf(v7, v72);
      v74 = v72 - v71;
      if ( v74 <= 0.0 )
        v8 = 0x4000;
      else
        v8 = (int)(float)(fmaxf(1.0 - (float)((float)((float)(v73 - v71) * *((float *)a1 + 4)) / v74), 0.0) * 16384.0);
      break;
    case 3:
      v78 = *((float *)a1 + 4);
      if ( v78 <= 0.0 )
      {
        v8 = 0x4000;
      }
      else
      {
        v79 = *((float *)a1 + 3);
        if ( v79 <= 0.0 )
        {
          v8 = 0x4000;
        }
        else
        {
          v80 = *((float *)a1 + 3);
          if ( v79 <= v7 )
            v80 = fminf(*((float *)a1 + 2), v7);
          v81 = pow((float)(v80 / v79), (float)-v78);
          v8 = (int)(float)(v81 * 16384.0);
        }
      }
      break;
    default:
      v8 = 0x4000;
      break;
  }
  v9 = v8 * v3;
  vox::VoxThread::GetCurThreadId(v86);
  v10 = *((float *)a1 + 5);
  v11 = v9 >> 14;
  if ( v10 >= 360.0 )
  {
LABEL_8:
    v12 = 0x4000;
    goto LABEL_9;
  }
  v141 = *((float *)a1 + 26);
  if ( v141 == 0.0 )
  {
    v144 = *((float *)a1 + 27);
    v56 = *((float *)a1 + 28);
    if ( v144 == 0.0 && v56 == 0.0 )
      goto LABEL_8;
  }
  else
  {
    v144 = *((float *)a1 + 27);
    v56 = *((float *)a1 + 28);
  }
  if ( *((uint32_t *)a1 + 1) != 0 )
  {
    v57 = -*((float *)a1 + 20);
    v58 = -*((float *)a1 + 21);
    v59 = -*((float *)a1 + 22);
  }
  else
  {
    v57 = *((float *)a1 + 8) - *((float *)a1 + 20);
    v58 = *((float *)a1 + 9) - *((float *)a1 + 21);
    v59 = *((float *)a1 + 10) - *((float *)a1 + 22);
  }
  v60 = (float)((float)(v144 * v58) + (float)(v141 * v57)) + (float)(v59 * v56);
  v61 = acos(sqrt((float)((float)(v60 * v60)
                        / (float)((float)((float)((float)(v58 * v58) + (float)(v57 * v57)) + (float)(v59 * v59))
                                * (float)((float)((float)(v144 * v144) + (float)(v56 * v56)) + (float)(v141 * v141))))));
  v62 = v61 * 57.295776f;
  if ( v60 < 0.0 )
    v62 = 180.0 - v62;
  v63 = v10 * 0.5;
  if ( v62 <= v63 )
    goto LABEL_57;
  v82 = *((float *)a1 + 6) * 0.5;
  if ( v82 <= v62 )
  {
    v12 = (int)(float)(*((float *)a1 + 7) * 16384.0);
  }
  else
  {
    if ( (float)(v82 - v63) <= 0.0 )
    {
LABEL_57:
      v12 = 0x4000;
      goto LABEL_9;
    }
    v12 = (int)(float)((float)((float)((float)(v82 - v62) + (float)((float)(v62 - v63) * *((float *)a1 + 7)))
                             / (float)(v82 - v63))
                     * 16384.0);
  }
LABEL_9:
  v13 = v12 * v11;
  sub_B829E0((int)(uintptr_t)(a1), &v155, &v156, &v157);
  v14 = v155;
  v15 = (float)(v13 >> 14);
  v16 = sqrt((float)((float)((float)(*(float *)&dword_20C1AA0 + -0.5) * v155) + 0.5));
  v17 = sqrt((float)((float)((float)(0.5 - *(float *)&dword_20C1AA0) * v155) + 0.5));
  v18 = v17 * v15;
  v92 = (int)(float)(v16 * v15);
  v19 = v157;
  v93 = (int)v18;
  if ( v157 < 0.0 )
    v20 = (float)(0.001f * *(float *)&dword_20C1AA4) * (float)(int32_t)(vox::MinibusDataGeneratorInterface::s_driverSampleRate);
  else
    v20 = (float)(0.001f * *(float *)&dword_20C1AA8) * (float)(int32_t)(vox::MinibusDataGeneratorInterface::s_driverSampleRate);
  v21 = fmaxf(fminf(v20 * v155, 120.0), -120.0);
  if ( v21 < 0.0 )
  {
    v22 = (float)-v21 + 0.5;
    v23 = *((uint32_t *)a1 + 198);
    *((uint32_t *)a1 + 69) = 0;
  }
  else
  {
    v22 = v21 + 0.5;
    v23 = *((uint32_t *)a1 + 198);
    *((uint32_t *)a1 + 69) = 1;
  }
  *((uint32_t *)a1 + 199) = ((uint8_t)v23 - (uint8_t)(int)v22) & 0x7F;
  if ( v19 > 0.4f )
  {
    v137 = 0.0;
    v25 = 0.0;
    v134 = 0.0;
  }
  else if ( v19 < -0.4f )
  {
    v25 = 0.5;
    v137 = -2.0;
    v134 = 2.0;
  }
  else
  {
    v24 = (float)(1.5 - (float)((float)((float)(2.5 * v19) * (float)(2.5 * v19)) * 0.5)) * (float)(2.5 * v19);
    v134 = 1.0 - v24;
    v25 = (float)(1.0 - v24) * 0.25;
    v137 = v24 - 1.0;
  }
  if ( v14 <= 0.4f )
  {
    if ( v14 >= -0.4f )
    {
      v70 = (float)(2.5 * v14) * (float)(1.5 - (float)((float)((float)(2.5 * v14) * (float)(2.5 * v14)) * 0.5));
      v26 = (float)(1.0 - v70) * v25;
      v139 = v25 * (float)(v70 + 1.0);
      v130 = v26 - 1.0;
      v132 = v139 - 1.0;
    }
    else
    {
      v26 = v25 + v25;
      v132 = -1.0;
      v130 = (float)(v25 + v25) - 1.0;
      v139 = 0.0;
    }
  }
  else
  {
    v26 = 0.0;
    v139 = v25 + v25;
    v132 = (float)(v25 + v25) - 1.0;
    v130 = -1.0;
  }
  v90 = (float)((float)((float)(0.996f * v156) - (float)(0.087f * v19)) * 3200.0) + 8280.0;
  v142 = (float)((float)((float)((float)((float)(v19 + 1.0) * 0.5) + 1.0) * (float)((float)(v19 + 1.0) * 0.5)) + 1.0)
       * (float)(v14 * 1000.0);
  vox::VoxThread::GetCurThreadId(v87);
  v27 = *((float *)a1 + 20);
  if ( *((uint32_t *)a1 + 1) != 0 )
  {
    v28 = *((float *)a1 + 21);
    v29 = *((float *)a1 + 22);
  }
  else
  {
    v27 = v27 - *((float *)a1 + 8);
    v28 = *((float *)a1 + 21) - *((float *)a1 + 9);
    v29 = *((float *)a1 + 22) - *((float *)a1 + 10);
  }
  v30 = sqrt((float)((float)((float)(v28 * v28) + (float)(v27 * v27)) + (float)(v29 * v29)));
  if ( dword_20DDE80 == 1 )
  {
    v64 = *((float *)a1 + 3);
    if ( v64 <= v30 )
    {
      v65 = (float)((float)(fminf(*((float *)a1 + 2), v30) - v64) * *((float *)a1 + 4)) + v64;
      if ( v65 <= 0.0 )
        goto LABEL_63;
    }
    else
    {
      v65 = v64 + 0.0;
      if ( (float)(v64 + 0.0) <= 0.0 )
        goto LABEL_63;
    }
    v31 = fminf((float)(int)(float)((float)(v64 / v65) * 16384.0) * 0.000061035156f, 1.0);
    goto LABEL_23;
  }
  if ( dword_20DDE80 == 2 )
  {
    v75 = *((float *)a1 + 3);
    v76 = *((float *)a1 + 2);
    if ( v75 > v30 )
      v154 = *((float *)a1 + 3);
    else
      v154 = fminf(v30, v76);
    v77 = v76 - v75;
    if ( v77 > 0.0 )
    {
      v31 = fminf(
              (float)(int)(float)(fmaxf(0.0, 1.0 - (float)((float)((float)(v154 - v75) * *((float *)a1 + 4)) / v77))
                                * 16384.0)
            * 0.000061035156f,
              1.0);
      goto LABEL_23;
    }
LABEL_63:
    v31 = 1.0;
    goto LABEL_23;
  }
  v31 = 1.0;
  if ( dword_20DDE80 == 3 )
  {
    v66 = *((float *)a1 + 4);
    if ( v66 <= 0.0 )
      goto LABEL_63;
    v67 = *((float *)a1 + 3);
    if ( v67 <= 0.0 )
      goto LABEL_63;
    v148 = *((float *)a1 + 3);
    if ( v67 <= v30 )
      v148 = fminf(v30, *((float *)a1 + 2));
    v83 = pow((float)(v148 / v67), (float)-v66);
    v31 = fminf((float)(int)(float)(v83 * 16384.0) * 0.000061035156f, 1.0);
  }
LABEL_23:
  vox::VoxFilter::setNotch(
    (vox::VoxThread::Self *)((char *)a1 + 116),
    v90 - v142,
    (float)((float)((float)((float)((float)(*(float *)&dword_20C1AB4 * 0.5) * v137) + -1.0)
                  - (float)(v26 * *(float *)&dword_20C1AB0))
          + (float)(*(float *)&dword_20C1AB8 * v31))
  * *(float *)&dword_20C1AAC,
    (float)((float)((float)((float)((float)(*(float *)&dword_20C1AC4 * 0.5) * v134) + 1.0)
                  + (float)(*(float *)&dword_20C1AC0 * v26))
          - (float)(*(float *)&dword_20C1AC8 * v31))
  * *(float *)&dword_20C1ABC,
    (float)vox::MinibusDataGeneratorInterface::s_driverSampleRate);
  vox::VoxFilter::setNotch(
    (vox::VoxThread::Self *)((char *)a1 + 156),
    v90 + v142,
    (float)((float)((float)((float)((float)(*(float *)&dword_20C1AB4 * 0.5) * v137) + -1.0)
                  - (float)(v139 * *(float *)&dword_20C1AB0))
          + (float)(*(float *)&dword_20C1AB8 * v31))
  * *(float *)&dword_20C1AAC,
    (float)((float)((float)((float)((float)(*(float *)&dword_20C1AC4 * 0.5) * v134) + 1.0)
                  + (float)(v139 * *(float *)&dword_20C1AC0))
          - (float)(*(float *)&dword_20C1AC8 * v31))
  * *(float *)&dword_20C1ABC,
    (float)vox::MinibusDataGeneratorInterface::s_driverSampleRate);
  v32 = pow(
          (float)(1.0
                - (float)((float)((float)((float)((float)(*(float *)&dword_20C1AD8 * 0.5) * v130) + 1.0)
                                * (float)((float)((float)(*(float *)&dword_20C1ADC * 0.5) * v137) + 1.0))
                        * v31)),
          *(float *)&dword_20C1AD4);
  vox::VoxFilter::setDistanceBandpass(
    (vox::VoxThread::Self *)((char *)a1 + 196),
    (float)(*(float *)&dword_20C1AD0 * (float)(1.0 - v32)) + (float)(*(float *)&dword_20C1ACC * v32),
    *(float *)&dword_20C1AE0,
    (float)vox::MinibusDataGeneratorInterface::s_driverSampleRate);
  v33 = pow(
          (float)(1.0
                - (float)((float)((float)((float)((float)(*(float *)&dword_20C1AD8 * 0.5) * v132) + 1.0)
                                * (float)((float)((float)(0.5 * *(float *)&dword_20C1ADC) * v137) + 1.0))
                        * v31)),
          *(float *)&dword_20C1AD4);
  vox::VoxFilter::setDistanceBandpass(
    (vox::VoxThread::Self *)((char *)a1 + 236),
    (float)(*(float *)&dword_20C1AD0 * (float)(1.0 - v33)) + (float)(*(float *)&dword_20C1ACC * v33),
    *(float *)&dword_20C1AE0,
    (float)vox::MinibusDataGeneratorInterface::s_driverSampleRate);
  v117 = *((uint32_t *)a1 + 286);
  v116 = *((uint32_t *)a1 + 287);
  if ( v117 != v93 || (v34 = 0, *((uint32_t *)a1 + 287) != v92) )
  {
    v34 = *((uint32_t *)a1 + 285);
    if ( a3 <= v34 )
      v34 = a3;
  }
  if ( *((uint8_t *)a1 + 1236) != 0 )
  {
    if ( v34 <= 0 )
    {
      v34 = *((uint32_t *)a1 + 291);
    }
    else
    {
      *((uint32_t *)a1 + 288) = v93;
      *((uint32_t *)a1 + 289) = v34;
      *((uint32_t *)a1 + 291) = v34;
      *((uint32_t *)a1 + 290) = v34;
      LODWORD(v89) = 0;
      HIDWORD(v89) = v93 - v117;
      v35 = v89 / v34;
      *((uint32_t *)a1 + 292) = v35;
      *((uint32_t *)a1 + 295) = v93;
      *((uint32_t *)a1 + 293) = HIDWORD(v35);
      *((uint32_t *)a1 + 296) = v92;
      *((uint32_t *)a1 + 294) = 0;
      *((uint32_t *)a1 + 297) = v34;
      *((uint32_t *)a1 + 299) = v34;
      *((uint32_t *)a1 + 298) = v34;
      LODWORD(v89) = 0;
      HIDWORD(v89) = v92 - v116;
      v36 = v89 / v34;
      *((uint64_t *)a1 + 150) = v36;
      *((uint32_t *)a1 + 302) = 0;
      *((uint32_t *)a1 + 303) = v92;
    }
  }
  else
  {
    *((uint8_t *)a1 + 1236) = 1;
    v116 = v92;
    v34 = *((uint32_t *)a1 + 291);
    v117 = v93;
  }
  v94 = dword_20DDE64;
  v91 = a3 - v34;
  if ( v34 <= 0 )
    goto LABEL_40;
  for ( i = v34; ; i = v55 )
  {
    vox::VoxThread::GetCurThreadId(v88);
    v114 = (int)(float)(*((float *)a1 + 29) * 16384.0);
    v113 = (int)(float)(*((float *)a1 + 30) * 16384.0);
    v135 = (int)*((float *)a1 + 34);
    v112 = (int)(float)(*((float *)a1 + 31) * 16384.0);
    v122 = (int)*((float *)a1 + 35);
    v111 = (int)(float)(*((float *)a1 + 32) * 65536.0);
    v110 = (int)(float)(*((float *)a1 + 33) * 65536.0);
    v126 = *((uint32_t *)a1 + 38);
    v136 = (int)(float)(*((float *)a1 + 36) * 0.25);
    v152 = (int)(float)(*((float *)a1 + 37) * 0.25);
    v109 = (int)(float)(*((float *)a1 + 39) * 16384.0);
    v108 = (int)(float)(*((float *)a1 + 40) * 16384.0);
    v138 = (int)*((float *)a1 + 44);
    v107 = (int)(float)(*((float *)a1 + 41) * 16384.0);
    v145 = (int)*((float *)a1 + 45);
    v106 = (int)(float)(*((float *)a1 + 42) * 65536.0);
    v105 = (int)(float)(*((float *)a1 + 43) * 65536.0);
    v125 = *((uint32_t *)a1 + 48);
    v143 = (int)(float)(*((float *)a1 + 46) * 0.25);
    v150 = (int)(float)(*((float *)a1 + 47) * 0.25);
    v104 = (int)(float)(*((float *)a1 + 49) * 65536.0);
    v103 = (int)(float)(*((float *)a1 + 50) * 65536.0);
    v102 = (int)(float)(*((float *)a1 + 51) * 65536.0);
    v147 = (int)(float)(*((float *)a1 + 54) * 0.25);
    v119 = (int)(float)(*((float *)a1 + 55) * 0.25);
    v101 = (int)(float)(*((float *)a1 + 52) * 65536.0);
    v100 = (int)(float)(*((float *)a1 + 53) * 65536.0);
    v124 = *((uint32_t *)a1 + 58);
    v131 = (int)(float)(*((float *)a1 + 56) * 0.25);
    v118 = (int)(float)(*((float *)a1 + 57) * 0.25);
    v99 = (int)(float)(*((float *)a1 + 59) * 65536.0);
    v98 = (int)(float)(*((float *)a1 + 60) * 65536.0);
    v97 = (int)(float)(*((float *)a1 + 61) * 65536.0);
    v149 = (int)(float)(*((float *)a1 + 64) * 0.25);
    v120 = (int)(float)(*((float *)a1 + 65) * 0.25);
    v96 = (int)(float)(*((float *)a1 + 62) * 65536.0);
    v95 = (int)(float)(*((float *)a1 + 63) * 65536.0);
    v123 = *((uint32_t *)a1 + 68);
    v133 = (int)(float)(*((float *)a1 + 66) * 0.25);
    v121 = (int)(float)(*((float *)a1 + 67) * 0.25);
    if ( i != 0 )
    {
      v37 = a2;
      v129 = (int *)v94;
      v140 = 0;
      while ( 1 )
      {
        v41 = *((uint64_t *)a1 + 146) + *((uint64_t *)a1 + 147);
        *((uint64_t *)a1 + 147) = v41;
        v117 = HIDWORD(v41);
        v42 = *((uint64_t *)a1 + 150) + *((uint64_t *)a1 + 151);
        *((uint64_t *)a1 + 151) = v42;
        v116 = HIDWORD(v42);
        v43 = *v129++;
        HIDWORD(v42) = *((uint32_t *)a1 + 198);
        *((uint32_t *)a1 + HIDWORD(v42) + 70) = v43;
        *((uint32_t *)a1 + 198) = (BYTE4(v42) + 1) & 0x7F;
        HIDWORD(v42) = *((uint32_t *)a1 + 199);
        v44 = *((uint32_t *)a1 + HIDWORD(v42) + 70);
        *((uint32_t *)a1 + 199) = (BYTE4(v42) + 1) & 0x7F;
        v45 = v43;
        if ( *((uint32_t *)a1 + 69) == 0 )
        {
          v45 = v44;
          v44 = v43;
        }
        v127 = v45;
        v128 = v44;
        v46 = v126 + v44 * v114 + v113 * v135 + v112 * v122 + v111 * v136 + v110 * v152;
        v126 = (uint16_t)v46;
        v153 = v46 >> 16;
        v47 = v125 + v105 * v150 + v109 * v45 + v108 * v138 + v106 * v143 + v107 * v145;
        v125 = (uint16_t)v47;
        v151 = v47 >> 16;
        v48 = v124 + v118 * v100 + v131 * v101 + v119 * v102 + v104 * (v46 >> 16) + v147 * v103;
        v124 = (uint16_t)v48;
        v146 = v99 * (v47 >> 16) + v98 * v149;
        v49 = v123 + v95 * v121 + v146 + v97 * v120 + v96 * v133;
        v123 = (uint16_t)(v123 + v95 * v121 + v146 + v97 * v120 + v96 * v133);
        v50 = v48 >> 16;
        ++v140;
        v51 = v49 >> 16;
        *v37 += (v50 * v117) >> 12;
        v37[1] += (v51 * v116) >> 12;
        v37 += 2;
        if ( v140 == i )
          break;
        v38 = v133;
        v133 = v51;
        v121 = v38;
        v120 = v149;
        v149 = v151;
        v118 = v131;
        v131 = v50;
        v119 = v147;
        v147 = v153;
        v39 = v151;
        v150 = v143;
        v143 = v39;
        v145 = v138;
        v138 = v127;
        v40 = v153;
        v152 = v136;
        v136 = v40;
        v122 = v135;
        v135 = v128;
      }
      v94 += 4 * v140;
      a2 += 2 * v140;
      v121 = v133;
      v52 = v149;
      v149 = v151;
      v120 = v52;
      v118 = v131;
      v131 = v50;
      v119 = v147;
      v53 = v151;
      v147 = v153;
      v150 = v143;
      v143 = v53;
      v145 = v138;
      v138 = v127;
      v152 = v136;
      v133 = v51;
      v136 = v147;
      v122 = v135;
      v135 = v128;
    }
    *((float *)a1 + 34) = (float)v135;
    *((float *)a1 + 35) = (float)v122;
    *((uint32_t *)a1 + 38) = v126;
    *((uint32_t *)a1 + 48) = v125;
    *((uint32_t *)a1 + 58) = v124;
    *((float *)a1 + 36) = (float)v136 * 4.0;
    *((float *)a1 + 37) = (float)v152 * 4.0;
    *((float *)a1 + 44) = (float)v138;
    *((float *)a1 + 45) = (float)v145;
    *((float *)a1 + 46) = (float)v143 * 4.0;
    *((float *)a1 + 47) = (float)v150 * 4.0;
    *((float *)a1 + 54) = (float)v147 * 4.0;
    *((float *)a1 + 55) = (float)v119 * 4.0;
    *((float *)a1 + 56) = (float)v131 * 4.0;
    *((float *)a1 + 57) = (float)v118 * 4.0;
    *((float *)a1 + 64) = (float)v149 * 4.0;
    *((float *)a1 + 65) = (float)v120 * 4.0;
    *((uint32_t *)a1 + 68) = v123;
    result = *((uint32_t *)a1 + 291);
    *((float *)a1 + 66) = (float)v133 * 4.0;
    *((float *)a1 + 67) = (float)v121 * 4.0;
    if ( result <= 0 )
      break;
    *((uint32_t *)a1 + 294) = 0;
    *((uint32_t *)a1 + 295) = v93;
    *((uint32_t *)a1 + 291) = 0;
    *((uint32_t *)a1 + 292) = 0;
    *((uint32_t *)a1 + 293) = 0;
    *((uint32_t *)a1 + 302) = 0;
    *((uint32_t *)a1 + 303) = v92;
    *((uint32_t *)a1 + 299) = 0;
    *((uint32_t *)a1 + 300) = 0;
    *((uint32_t *)a1 + 301) = 0;
LABEL_40:
    v55 = 0;
    if ( v91 >= 0 )
      v55 = v91;
  }
  *((uint32_t *)a1 + 286) = v117;
  *((uint32_t *)a1 + 287) = v116;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_B8DAB0  (binary VA: 0xb8dab0)
// Original: sub_B8DAB0
// ----------------------------------------------------------------------------
int sub_B8DAB0(vox::VoxThread::Self *a1, uint32_t *a2, int a3, int a4)
{
  extern int32_t g4r_b8dab0(uint32_t *, uint32_t *, int32_t, int32_t) __asm__("g4r_b8dab0");
  return (int)g4r_b8dab0((uint32_t *)a1, a2, (int32_t)a3, (int32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_B8DC70  (binary VA: 0xb8dc70)
// Original: sub_B8DC70
// ----------------------------------------------------------------------------
vox::Mutex::Self * sub_B8DC70(uint32_t *a1)
{
  int v1;
  vox::Mutex::Self *result;

  *a1 = (uint32_t)(uintptr_t)(&off_206A9C8);
  v1 = VoxAllocInternal(
         0x5DCu,
         0,
         (int)(uintptr_t)("F:\\G4\\G4_UP8Shop\\androidPort\\GameSpecific\\..\\..\\project_vs\\..\\sources\\\\..\\lib\\vox\\Plugins\\V"
              "ehicleSounds\\vehicle_sounds.cpp"),
         (int)(uintptr_t)("VehicleSounds"),
         5843);
  *(uint32_t *)v1 = (uint32_t)(uintptr_t)(&off_206A868);
  vox::Vox3DEmitterParameters::Construct((vox::Vox3DEmitterParameters::Self *)(v1 + 4));
  *(uint32_t *)(v1 + 32) = 0;
  *(uint32_t *)(v1 + 72) = 1065353216;
  *(uint32_t *)(v1 + 36) = 0;
  *(uint32_t *)(v1 + 40) = 0;
  *(uint32_t *)(v1 + 44) = 0;
  *(uint32_t *)(v1 + 48) = 0;
  *(uint32_t *)(v1 + 52) = 0;
  *(uint32_t *)(v1 + 56) = 0;
  *(uint32_t *)(v1 + 60) = 0;
  *(uint32_t *)(v1 + 68) = 0;
  *(uint32_t *)(v1 + 76) = 0;
  *(uint32_t *)(v1 + 80) = 0;
  *(uint32_t *)(v1 + 84) = 0;
  *(uint32_t *)(v1 + 88) = 0;
  *(uint32_t *)(v1 + 92) = 0;
  *(uint32_t *)(v1 + 96) = 0;
  *(uint32_t *)(v1 + 100) = 0;
  *(uint32_t *)(v1 + 104) = 0;
  *(uint32_t *)(v1 + 108) = 0;
  *(uint32_t *)(v1 + 112) = 0;
  *(uint32_t *)(v1 + 64) = -1082130432;
  vox::VoxFilter::VoxFilter((vox::VoxFilter::Self *)(v1 + 116));
  vox::VoxFilter::VoxFilter((vox::VoxFilter::Self *)(v1 + 156));
  vox::VoxFilter::VoxFilter((vox::VoxFilter::Self *)(v1 + 196));
  vox::VoxFilter::VoxFilter((vox::VoxFilter::Self *)(v1 + 236));
  *(uint32_t *)(v1 + 1056) = 0;
  *(uint32_t *)v1 = (uint32_t)(uintptr_t)(&off_206A988);
  *(uint8_t *)(v1 + 1060) = 0;
  *(uint8_t *)(v1 + 1061) = 0;
  *(uint32_t *)(v1 + 1064) = 0;
  *(uint32_t *)(v1 + 1068) = 0;
  *(uint32_t *)(v1 + 1072) = 10;
  *(uint8_t *)(v1 + 1076) = 0;
  *(uint32_t *)(v1 + 1080) = -1;
  *(uint32_t *)(v1 + 1116) = 0;
  *(uint32_t *)(v1 + 1120) = 0;
  *(uint32_t *)(v1 + 1124) = 0;
  *(uint32_t *)(v1 + 1128) = 0;
  *(uint32_t *)(v1 + 1132) = 0;
  *(uint32_t *)(v1 + 1136) = 1065353216;
  *(uint32_t *)(v1 + 1152) = -1;
  *(uint32_t *)(v1 + 1156) = 0;
  *(uint32_t *)(v1 + 1160) = 0;
  *(uint32_t *)(v1 + 1164) = 0;
  *(uint32_t *)(v1 + 1168) = 0;
  *(uint32_t *)(v1 + 1172) = 0;
  *(uint32_t *)(v1 + 1176) = 0;
  *(uint32_t *)(v1 + 1180) = 0;
  *(uint32_t *)(v1 + 1184) = -1;
  *(uint32_t *)(v1 + 1188) = 0;
  *(uint32_t *)(v1 + 1192) = 0;
  *(uint32_t *)(v1 + 1196) = 0;
  *(uint32_t *)(v1 + 1200) = 0;
  *(uint32_t *)(v1 + 1204) = 0;
  *(uint32_t *)(v1 + 1208) = 0;
  *(uint32_t *)(v1 + 1212) = 0;
  *(uint8_t *)(v1 + 1216) = 0;
  *(uint32_t *)(v1 + 1220) = 0;
  *(uint32_t *)(v1 + 1224) = 0;
  *(uint32_t *)(v1 + 1228) = 0;
  *(uint32_t *)(v1 + 1232) = 0;
  *(uint32_t *)(v1 + 1288) = 0;
  *(uint32_t *)(v1 + 1292) = 0;
  *(uint32_t *)(v1 + 1296) = 0;
  *(uint32_t *)(v1 + 1300) = 0;
  *(uint32_t *)(v1 + 1304) = 0;
  *(uint32_t *)(v1 + 1308) = 0;
  *(uint32_t *)(v1 + 1312) = 0;
  *(uint32_t *)(v1 + 1316) = 0;
  *(uint32_t *)(v1 + 1320) = 0;
  *(uint32_t *)(v1 + 1324) = 0;
  *(uint32_t *)(v1 + 1328) = 0;
  *(uint32_t *)(v1 + 1332) = 0;
  *(uint64_t *)(v1 + 1336) = 0;
  *(uint32_t *)(v1 + 1348) = 0;
  *(uint32_t *)(v1 + 1352) = 0;
  *(uint32_t *)(v1 + 1356) = 0;
  *(uint32_t *)(v1 + 1360) = 0;
  *(uint32_t *)(v1 + 1364) = 0;
  *(uint32_t *)(v1 + 1368) = 0;
  *(uint32_t *)(v1 + 1372) = 0;
  *(uint32_t *)(v1 + 1376) = 0;
  *(uint8_t *)(v1 + 1236) = 0;
  *(uint8_t *)(v1 + 1237) = 0;
  *(uint32_t *)(v1 + 1240) = 0;
  *(uint32_t *)(v1 + 1244) = 0;
  *(uint32_t *)(v1 + 1256) = -1;
  *(uint32_t *)(v1 + 1276) = 0;
  *(uint32_t *)(v1 + 1280) = 0;
  *(uint32_t *)(v1 + 1284) = -1;
  *(uint32_t *)(v1 + 1344) = -1;
  *(uint32_t *)(v1 + 1380) = 0;
  *(uint32_t *)(v1 + 1384) = 0;
  *(uint64_t *)(v1 + 1396) = 0;
  *(uint32_t *)(v1 + 1388) = 0;
  *(uint32_t *)(v1 + 1392) = 0;
  *(uint32_t *)(v1 + 1404) = 1056964608;
  *(uint32_t *)(v1 + 1408) = 1056964608;
  *(uint32_t *)(v1 + 1424) = 0;
  *(uint8_t *)(v1 + 1432) = 0;
  *(uint32_t *)(v1 + 1472) = v1 + 1472;
  *(uint32_t *)(v1 + 1476) = v1 + 1472;
  *(uint32_t *)(v1 + 1436) = 0x4000;
  *(uint8_t *)(v1 + 1444) = 0;
  *(uint32_t *)(v1 + 1480) = v1 + 1480;
  *(uint32_t *)(v1 + 1484) = v1 + 1480;
  *(uint8_t *)(v1 + 1445) = 0;
  *(uint8_t *)(v1 + 1446) = 1;
  *(uint8_t *)(v1 + 1447) = 0;
  *(uint8_t *)(v1 + 1448) = 1;
  *(uint32_t *)(v1 + 1452) = 0;
  *(uint32_t *)(v1 + 1456) = -1;
  *(uint8_t *)(v1 + 1460) = 0;
  *(uint32_t *)(v1 + 1488) = 0;
  *(uint64_t *)(v1 + 1464) = 0x3FF0000000000000LL;
  *(uint32_t *)(v1 + 1492) = 10;
  result = vox::Mutex::Construct((vox::Mutex::Self *)(v1 + 1496));
  a1[1] = v1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_B8E070  (binary VA: 0xb8e070)
// Original: sub_B8E070
// ----------------------------------------------------------------------------
uint32_t * sub_B8E070(uint32_t *a1)
{
  a1[2] = dword_20DDE80;
  *a1 = dword_20DDE84;
  a1[1] = dword_20DDE88;
  a1[3] = dword_20DDE8C;
  a1[9] = dword_20C1AA0;
  a1[10] = dword_20C1AA4;
  a1[11] = dword_20C1AA8;
  a1[12] = dword_20C1AAC;
  a1[13] = dword_20C1AB0;
  a1[14] = dword_20C1AB4;
  a1[15] = dword_20C1AB8;
  a1[16] = dword_20C1ABC;
  a1[17] = dword_20C1AC0;
  a1[18] = dword_20C1AC4;
  a1[19] = dword_20C1AC8;
  a1[20] = dword_20C1ACC;
  a1[21] = dword_20C1AD0;
  a1[22] = dword_20C1AD4;
  a1[23] = dword_20C1AD8;
  a1[24] = dword_20C1ADC;
  a1[25] = dword_20C1AE0;
  a1[26] = dword_20C1AE4;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_B8E150  (binary VA: 0xb8e150)
// Original: sub_B8E150
// ----------------------------------------------------------------------------
int sub_B8E150(int *a1)
{
  int result;

  dword_20DDE80 = a1[2];
  dword_20DDE84 = *a1;
  dword_20DDE88 = a1[1];
  dword_20DDE8C = a1[3];
  dword_20C1AA0 = a1[9];
  dword_20C1AA4 = a1[10];
  dword_20C1AA8 = a1[11];
  dword_20C1AAC = a1[12];
  dword_20C1AB0 = a1[13];
  dword_20C1AB4 = a1[14];
  dword_20C1AB8 = a1[15];
  dword_20C1ABC = a1[16];
  dword_20C1AC0 = a1[17];
  dword_20C1AC4 = a1[18];
  dword_20C1AC8 = a1[19];
  dword_20C1ACC = a1[20];
  dword_20C1AD0 = a1[21];
  dword_20C1AD4 = a1[22];
  dword_20C1AD8 = a1[23];
  dword_20C1ADC = a1[24];
  result = a1[26];
  dword_20C1AE0 = a1[25];
  dword_20C1AE4 = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_B8E230  (binary VA: 0xb8e230)
// Original: sub_B8E230
// ----------------------------------------------------------------------------
int sub_B8E230(uint8_t a1)
{
  dword_20DDE8C = a1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_B8E270  (binary VA: 0xb8e270)
// Original: sub_B8E270
// ----------------------------------------------------------------------------
int sub_B8E270(int a1, uint8_t *a2, uint8_t *a3)
{
  int result;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
  {
    *a2 = *(uint8_t *)(result + 1060);
    result = *(uint8_t *)(result + 1061);
    *a3 = result;
  }
  else
  {
    *a3 = 0;
    *a2 = 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_B8E2A0  (binary VA: 0xb8e2a0)
// Original: sub_B8E2A0
// ----------------------------------------------------------------------------
int sub_B8E2A0(int a1)
{
  int v1;
  int v2;

  v1 = 0;
  v2 = *(uint32_t *)(a1 + 4);
  if ( v2 != 0 )
  {
    vox::Mutex::Lock((vox::Mutex::Self *)(v2 + 1496));
    v1 = -1;
    if ( *(uint8_t *)(v2 + 1060) != 0 && *(uint8_t *)(v2 + 1061) != 0 )
      v1 = *(uint32_t *)(v2 + 1248);
    vox::Mutex::Unlock((vox::Mutex::Self *)(v2 + 1496));
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_B8E320  (binary VA: 0xb8e320)
// Original: sub_B8E320
// ----------------------------------------------------------------------------
int sub_B8E320(int a1)
{
  int v1;
  int v2;

  v1 = 0;
  v2 = *(uint32_t *)(a1 + 4);
  if ( v2 != 0 )
  {
    vox::Mutex::Lock((vox::Mutex::Self *)(v2 + 1496));
    v1 = -1;
    if ( *(uint8_t *)(v2 + 1060) != 0 && *(uint8_t *)(v2 + 1061) != 0 )
      v1 = *(uint32_t *)(v2 + 1240);
    vox::Mutex::Unlock((vox::Mutex::Self *)(v2 + 1496));
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_B8E3A0  (binary VA: 0xb8e3a0)
// Original: sub_B8E3A0
// ----------------------------------------------------------------------------
int sub_B8E3A0(int a1)
{
  int v1;
  int v2;

  v1 = 0;
  v2 = *(uint32_t *)(a1 + 4);
  if ( v2 != 0 )
  {
    vox::Mutex::Lock((vox::Mutex::Self *)(v2 + 1496));
    v1 = -1;
    if ( *(uint8_t *)(v2 + 1060) != 0 && *(uint8_t *)(v2 + 1061) != 0 )
      v1 = *(uint32_t *)(v2 + 1244);
    vox::Mutex::Unlock((vox::Mutex::Self *)(v2 + 1496));
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_B8E420  (binary VA: 0xb8e420)
// Original: sub_B8E420
// ----------------------------------------------------------------------------
int sub_B8E420(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_b8e420)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B8E510  (binary VA: 0xb8e510)
// Original: sub_B8E510
// ----------------------------------------------------------------------------
int sub_B8E510(int a1, char a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b8e510)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_B8E5E0  (binary VA: 0xb8e5e0)
// Original: sub_B8E5E0
// ----------------------------------------------------------------------------
int sub_B8E5E0(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_b8e5e0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B8E660  (binary VA: 0xb8e660)
// Original: sub_B8E660
// ----------------------------------------------------------------------------
int sub_B8E660(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_b8e660)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B8E6E0  (binary VA: 0xb8e6e0)
// Original: sub_B8E6E0
// ----------------------------------------------------------------------------
int sub_B8E6E0(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_b8e6e0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B8E760  (binary VA: 0xb8e760)
// Original: sub_B8E760
// ----------------------------------------------------------------------------
int sub_B8E760(int a1, float a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b8e760)((uint32_t)a1, COERCE_UNSIGNED_INT(a2));
}

// ----------------------------------------------------------------------------
// Function: sub_B8E800  (binary VA: 0xb8e800)
// Original: sub_B8E800
// ----------------------------------------------------------------------------
int sub_B8E800(int a1, float a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b8e800)((uint32_t)a1, COERCE_UNSIGNED_INT(a2));
}

// ----------------------------------------------------------------------------
// Function: sub_B8E8B0  (binary VA: 0xb8e8b0)
// Original: sub_B8E8B0
// ----------------------------------------------------------------------------
int sub_B8E8B0(long double a1, int a2, int *a3)
{
  if ( *(uint32_t *)(a2 + 4) != 0 )
    return sub_B89B30(a1, *(uint32_t *)(a2 + 4), a3);
  else
    return 6;
}

// ----------------------------------------------------------------------------
// Function: sub_B8E8D0  (binary VA: 0xb8e8d0)
// Original: sub_B8E8D0
// ----------------------------------------------------------------------------
vox::Mutex::Self * sub_B8E8D0(int a1)
{
  *(uint64_t *)a1 = 0x4000000000000000LL;
  *(uint64_t *)(a1 + 8) = 0xBFF0000000000000LL;
  *(uint64_t *)(a1 + 84) = 0xBFF0000000000000LL;
  *(uint32_t *)(a1 + 20) = a1 + 20;
  *(uint32_t *)(a1 + 24) = a1 + 20;
  *(uint32_t *)(a1 + 16) = 5;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint32_t *)(a1 + 28) = a1 + 28;
  *(uint32_t *)(a1 + 32) = a1 + 28;
  *(uint32_t *)(a1 + 72) = 0;
  *(uint32_t *)(a1 + 76) = 10;
  *(uint32_t *)(a1 + 36) = a1 + 36;
  *(uint32_t *)(a1 + 40) = a1 + 36;
  *(uint8_t *)(a1 + 80) = 0;
  *(uint32_t *)(a1 + 44) = a1 + 44;
  *(uint32_t *)(a1 + 48) = a1 + 44;
  *(uint32_t *)(a1 + 52) = a1 + 52;
  *(uint32_t *)(a1 + 56) = a1 + 52;
  *(uint32_t *)(a1 + 60) = a1 + 60;
  *(uint32_t *)(a1 + 64) = a1 + 60;
  vox::Mutex::Construct((vox::Mutex::Self *)(a1 + 92));
  return vox::Mutex::Construct((vox::Mutex::Self *)(a1 + 96));
}

// ----------------------------------------------------------------------------
// Function: sub_B8E980  (binary VA: 0xb8e980)
// Original: sub_B8E980
// ----------------------------------------------------------------------------
int sub_B8E980()
{
  return (int)reinterpret_cast<uint32_t (*)()>(&g4r_b8e980)();
}

// ----------------------------------------------------------------------------
// Function: sub_B8E9F0  (binary VA: 0xb8e9f0)
// Original: sub_B8E9F0
// ----------------------------------------------------------------------------
int sub_B8E9F0(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_b8e9f0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B8EC10  (binary VA: 0xb8ec10)
// Original: sub_B8EC10
// ----------------------------------------------------------------------------
void sub_B8EC10(void *a1)
{
  sub_B8E9F0((int)(uintptr_t)(a1));
  opDelete(a1);
}



// ============================================================================
// Address:   0xb8ec50 (size: 417 bytes)
// Symbol:    sub_B8EC50
// Demangled: sub_B8EC50
// ============================================================================
int (**sub_B8EC50(void *a1_ptr))(int)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  void *v1;
  void *v2;
  int *v3;
  int v4;
  int v5;
  uint32_t *v6;
  int (**result)(int);
  vox::VoxThread::Self *v8;
  vox::VoxThread::Self *v9;
  int v10;
  int *v11;

  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_206A918);
  vox::VoxThread::GetCurThreadId(v8);
  VoxFreeInternal(*(void **)(a1 + 88));
  v1 = *(void **)(a1 + 96);
  *(uint32_t *)(a1 + 88) = 0;
  VoxFreeInternal(v1);
  v2 = *(void **)(a1 + 124);
  *(uint32_t *)(a1 + 96) = 0;
  if ( v2 != nullptr )
  {
    VoxFreeInternal(v2);
    *(uint32_t *)(a1 + 124) = 0;
  }
  vox::VoxThread::GetCurThreadId(v9);
  v10 = dword_20DDE50;
  if ( dword_20DDE50 != 0
    || (v10 = VoxAllocInternal(
                0x64u,
                0,
                (int)(uintptr_t)("F:\\G4\\G4_UP8Shop\\androidPort\\GameSpecific\\..\\..\\project_vs\\..\\sources\\\\..\\lib\\vox\\Plu"
                     "gins\\VehicleSounds\\vehicle_sounds.cpp"),
                (int)(uintptr_t)("GetInstance"),
                6042),
        sub_B8E8D0(v10),
        dword_20DDE50 = v10,
        v10 != 0) )
  {
    v3 = *(int **)(a1 + 56);
    v11 = *(int **)(a1 + 60);
    if ( v3 != v11 )
    {
      do
      {
        v4 = *v3;
        if ( *v3 != 0 )
        {
          vox::Mutex::Lock((vox::Mutex::Self *)(v10 + 96));
          v5 = VoxAllocInternal(0xCu, 0, (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"), (int)(uintptr_t)("internal_new"), 181);
          if ( v5 != -8 )
            *(uint32_t *)(v5 + 8) = v4;
          sub_1901920(v5, v10 + 52);
          vox::Mutex::Unlock((vox::Mutex::Self *)(v10 + 96));
        }
        ++v3;
      }
      while ( v11 != v3 );
      v3 = *(int **)(a1 + 56);
    }
    v6 = (uint32_t *)a1;
    *(uint32_t *)(a1 + 60) = (uint32_t)(uintptr_t)(v3);
  }
  else
  {
    v6 = (uint32_t *)a1;
    v3 = *(int **)(a1 + 56);
  }
  result = (int (**)(int))(uintptr_t)(&off_206A8F8);
  *v6 = (uint32_t)(uintptr_t)(&off_206A8F8);
  if ( v3 != nullptr )
    return (int (**)(int))VoxFreeInternal(v3);
  return result;
}
// ----------------------------------------------------------------------------
// Function: sub_B8EE00  (binary VA: 0xb8ee00)
// Original: sub_B8EE00
// ----------------------------------------------------------------------------
void sub_B8EE00(void *a1)
{
  sub_B8EC50(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B8EE40  (binary VA: 0xb8ee40)
// Original: sub_B8EE40
// ----------------------------------------------------------------------------
uint32_t * sub_B8EE40(uint32_t *a1)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_b8ee40)((uint32_t)(uintptr_t)a1);
}



// ============================================================================
// Address:   0xb8f050 (size: 1342 bytes)
// Symbol:    sub_B8F050
// Demangled: sub_B8F050
// ============================================================================
int (**sub_B8F050(int a1))(int)
{
  int v1;
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  int v5;
  int v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  void *v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  bool v14;
  uint32_t *v15;
  uint32_t *i;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  void (***v20)(uint32_t);
  uint32_t *v21;
  int v22;
  int v23;
  vox::Mutex::Self *v24;
  int v25;
  uint32_t *v26;
  uint32_t *v27;
  uint32_t *v28;
  uint32_t *v29;
  uint32_t *v30;
  vox::VoxThread::Self *v32;
  vox::VoxThread::Self *v33;
  vox::VoxThread::Self *v34;
  vox::VoxThread::Self *v35;
  int v36;
  int v37;
  int v38;
  uint32_t *v39;
  uint32_t *v40;
  uint32_t *v41;
  uint32_t *v42;

  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_206A988);
  vox::VoxThread::GetCurThreadId(v32);
  v1 = a1;
  if ( *(uint32_t *)(a1 + 1488) != 0 )
  {
    vox::VoxThread::Destroy(*(vox::VoxThread::Self **)(a1 + 1488));
    VoxFreeInternal(*(void **)(a1 + 1488));
    v1 = a1;
    *(uint32_t *)(a1 + 1488) = 0;
  }
  v41 = *(uint32_t **)(v1 + 1472);
  v2 = (uint32_t *)(a1 + 1472);
  v42 = (uint32_t *)(a1 + 1472);
  if ( v41 != (uint32_t *)(a1 + 1472) )
  {
    do
    {
      v40 = (uint32_t *)v41[2];
      if ( v40 != nullptr )
      {
        vox::VoxThread::GetCurThreadId(v33);
        vox::VoxThread::GetCurThreadId(v34);
        v38 = dword_20DDE50;
        if ( dword_20DDE50 == 0 )
        {
          v38 = VoxAllocInternal(
                  0x64u,
                  0,
                  (int)(uintptr_t)("F:\\G4\\G4_UP8Shop\\androidPort\\GameSpecific\\..\\..\\project_vs\\..\\sources\\\\..\\lib\\vox\\P"
                       "lugins\\VehicleSounds\\vehicle_sounds.cpp"),
                  (int)(uintptr_t)("GetInstance"),
                  6042);
          *(uint32_t *)v38 = 0;
          *(uint64_t *)(v38 + 8) = 0xBFF0000000000000LL;
          *(uint32_t *)(v38 + 4) = 0x40000000;
          *(uint32_t *)(v38 + 16) = 5;
          *(uint32_t *)(v38 + 20) = v38 + 20;
          *(uint32_t *)(v38 + 24) = v38 + 20;
          *(uint32_t *)(v38 + 68) = 0;
          *(uint32_t *)(v38 + 72) = 0;
          *(uint32_t *)(v38 + 28) = v38 + 28;
          *(uint32_t *)(v38 + 32) = v38 + 28;
          *(uint32_t *)(v38 + 76) = 10;
          *(uint32_t *)(v38 + 36) = v38 + 36;
          *(uint32_t *)(v38 + 40) = v38 + 36;
          *(uint8_t *)(v38 + 80) = 0;
          *(uint32_t *)(v38 + 44) = v38 + 44;
          *(uint32_t *)(v38 + 48) = v38 + 44;
          *(uint32_t *)(v38 + 52) = v38 + 52;
          *(uint32_t *)(v38 + 56) = v38 + 52;
          *(uint32_t *)(v38 + 60) = v38 + 60;
          *(uint32_t *)(v38 + 64) = v38 + 60;
          *(uint64_t *)(v38 + 84) = 0xBFF0000000000000LL;
          vox::Mutex::Construct((vox::Mutex::Self *)(v38 + 92));
          vox::Mutex::Construct((vox::Mutex::Self *)(v38 + 96));
          dword_20DDE50 = v38;
        }
        v3 = v40 + 13;
        v4 = (uint32_t *)v40[13];
        if ( v4 != v40 + 13 )
        {
          do
          {
            v5 = v4[2];
            if ( v5 != 0 )
            {
              vox::Mutex::Lock((vox::Mutex::Self *)(v38 + 96));
              v6 = VoxAllocInternal(
                     0xCu,
                     0,
                     (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"),
                     (int)(uintptr_t)("internal_new"),
                     181);
              if ( v6 != -8 )
                *(uint32_t *)(v6 + 8) = v5;
              sub_1901920(v6, v38 + 52);
              vox::Mutex::Unlock((vox::Mutex::Self *)(v38 + 96));
            }
            v4 = (uint32_t *)*v4;
          }
          while ( v40 + 13 != v4 );
          v3 = v40 + 13;
          v4 = (uint32_t *)v40[13];
        }
        if ( v4 != v3 )
        {
          while ( 1 )
          {
            v7 = (uint32_t *)*v4;
            VoxFreeInternal(v4);
            if ( v7 == v3 )
              break;
            v4 = v7;
          }
        }
        v8 = (uint32_t *)v40[15];
        v40[13] = (uint32_t)(uintptr_t)(v3);
        v40[14] = (uint32_t)(uintptr_t)(v3);
        v39 = v40 + 15;
        if ( v8 != v40 + 15 )
        {
          do
          {
            v9 = v8[2];
            if ( v9 != 0 )
            {
              vox::VoxThread::GetCurThreadId(v35);
              v10 = *(void **)(v9 + 40);
              *(uint32_t *)(v9 + 44) = (uint32_t)(uintptr_t)(v10);
              if ( v10 != nullptr )
                VoxFreeInternal(v10);
              VoxFreeInternal((void *)v8[2]);
            }
            v8 = (uint32_t *)*v8;
          }
          while ( v40 + 15 != v8 );
          v8 = (uint32_t *)v40[15];
        }
        if ( v8 != v39 )
        {
          while ( 1 )
          {
            v11 = (uint32_t *)*v8;
            VoxFreeInternal(v8);
            if ( v11 == v39 )
              break;
            v8 = v11;
          }
        }
        v40[15] = (uint32_t)(uintptr_t)(v39);
        v40[16] = (uint32_t)(uintptr_t)(v39);
        v12 = (uint32_t *)v40[13];
        if ( v12 != v3 )
        {
          while ( 1 )
          {
            v13 = (uint32_t *)*v12;
            VoxFreeInternal(v12);
            if ( v13 == v3 )
              break;
            v12 = v13;
          }
        }
        VoxFreeInternal((void *)v41[2]);
      }
      v14 = v42 == (uint32_t *)*v41;
      v41 = (uint32_t *)*v41;
    }
    while ( !v14 );
    v41 = *(uint32_t **)(a1 + 1472);
    v2 = (uint32_t *)(a1 + 1472);
  }
  if ( v41 != v2 )
  {
    v15 = v2;
    for ( i = v41; ; i = v17 )
    {
      v17 = (uint32_t *)*i;
      VoxFreeInternal(i);
      if ( v17 == v15 )
        break;
    }
  }
  v18 = (uint32_t *)(a1 + 1480);
  v19 = *(uint32_t **)(a1 + 1480);
  *(uint32_t *)(a1 + 1472) = (uint32_t)(uintptr_t)(v42);
  *(uint32_t *)(a1 + 1476) = (uint32_t)(uintptr_t)(v42);
  if ( v19 != (uint32_t *)(a1 + 1480) )
  {
    do
    {
      v20 = (void (***)(uint32_t))v19[2];
      if ( v20 != nullptr )
      {
        (**v20)(v19[2]);
        VoxFreeInternal((void *)v19[2]);
      }
      v19 = (uint32_t *)*v19;
    }
    while ( v18 != v19 );
    v19 = *(uint32_t **)(a1 + 1480);
  }
  if ( v19 != v18 )
  {
    while ( 1 )
    {
      v21 = (uint32_t *)*v19;
      VoxFreeInternal(v19);
      if ( v21 == v18 )
        break;
      v19 = v21;
    }
  }
  *(uint32_t *)(a1 + 1480) = (uint32_t)(uintptr_t)(v18);
  *(uint32_t *)(a1 + 1484) = (uint32_t)(uintptr_t)(v18);
  vox::VoxThread::GetCurThreadId(v33);
  v22 = dword_20DDE50;
  if ( dword_20DDE50 != 0
    || (v37 = VoxAllocInternal(
                0x64u,
                0,
                (int)(uintptr_t)("F:\\G4\\G4_UP8Shop\\androidPort\\GameSpecific\\..\\..\\project_vs\\..\\sources\\\\..\\lib\\vox\\Plu"
                     "gins\\VehicleSounds\\vehicle_sounds.cpp"),
                (int)(uintptr_t)("GetInstance"),
                6042),
        sub_B8E8D0(v37),
        v22 = v37,
        dword_20DDE50 = v37,
        v37 != 0) )
  {
    v23 = *(uint32_t *)(a1 + 1056);
    if ( v23 != 0 )
    {
      v24 = (vox::Mutex::Self *)(v22 + 96);
      v36 = v22;
      vox::Mutex::Lock((vox::Mutex::Self *)(v22 + 96));
      v25 = VoxAllocInternal(0xCu, 0, (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"), (int)(uintptr_t)("internal_new"), 181);
      if ( v25 != -8 )
        *(uint32_t *)(v25 + 8) = v23;
      sub_1901920(v25, v36 + 60);
      vox::Mutex::Unlock(v24);
      *(uint32_t *)(a1 + 1056) = 0;
    }
  }
  vox::Mutex::Destroy((vox::Mutex::Self *)(a1 + 1496));
  v26 = *(uint32_t **)(a1 + 1480);
  if ( v26 != v18 )
  {
    while ( 1 )
    {
      v27 = (uint32_t *)*v26;
      VoxFreeInternal(v26);
      if ( v27 == v18 )
        break;
      v26 = v27;
    }
  }
  v28 = *(uint32_t **)(a1 + 1472);
  if ( v28 != v42 )
  {
    while ( 1 )
    {
      v29 = (uint32_t *)*v28;
      VoxFreeInternal(v28);
      if ( v29 == v42 )
        break;
      v28 = v29;
    }
  }
  v30 = (uint32_t *)a1;
  if ( *(uint32_t *)(a1 + 1116) != 0 )
  {
    VoxFreeInternal(*(void **)(a1 + 1116));
    v30 = (uint32_t *)a1;
  }
  *v30 = (uint32_t)(uintptr_t)(&off_206AF10);
  return (int (**)(int))(uintptr_t)(&off_206AF10);
}
// ----------------------------------------------------------------------------
// Function: sub_B8F590  (binary VA: 0xb8f590)
// Original: sub_B8F590
// ----------------------------------------------------------------------------
void sub_B8F590(void *a1)
{
  reinterpret_cast<vox::vs::VehicleSoundsInternal *>(a1)->vox::vs::VehicleSoundsInternal::~VehicleSoundsInternal();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B8F5D0  (binary VA: 0xb8f5d0)
// Original: sub_B8F5D0
// ----------------------------------------------------------------------------
void * sub_B8F5D0(uint32_t *a1)
{
  return (void *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_b8f5d0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B8F730  (binary VA: 0xb8f730)
// Original: sub_B8F730
// ----------------------------------------------------------------------------
int sub_B8F730(void *a1, int a2)
{
  return (int)g4_recovered_call<uint32_t, 2>(&g4r_b8f730, a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_B8FD30  (binary VA: 0xb8fd30)
// Original: sub_B8FD30
// ----------------------------------------------------------------------------
void sub_B8FD30(uint32_t *a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_b8fd30)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B8FE90  (binary VA: 0xb8fe90)
// Original: sub_B8FE90
// ----------------------------------------------------------------------------
int sub_B8FE90(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_b8fe90)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B90080  (binary VA: 0xb90080)
// Original: sub_B90080
// ----------------------------------------------------------------------------
vox::vs::VSStream::Self * sub_B90080(int a1, int a2)
{
  vox::vs::VSStream::Self *v2;

  v2 = (vox::vs::VSStream::Self *)VoxAllocInternal(
                              0x34u,
                              0,
                              (int)(uintptr_t)("F:\\G4\\G4_UP8Shop\\androidPort\\GameSpecific\\..\\..\\project_vs\\..\\sources\\\\..\\"
                                   "lib\\vox\\Plugins\\VehicleSounds\\vehicle_sounds.cpp"),
                              (int)(uintptr_t)("CreateVSStream"),
                              6181);
  vox::vs::VSStream::Construct(v2, a2);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_B900F0  (binary VA: 0xb900f0)
// Original: sub_B900F0
// ----------------------------------------------------------------------------
void sub_B900F0(int a1, int a2)
{
  int v2;

  if ( a2 != 0 )
  {
    vox::Mutex::Lock((vox::Mutex::Self *)(a1 + 96));
    v2 = VoxAllocInternal(0xCu, 0, (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"), (int)(uintptr_t)("internal_new"), 181);
    if ( v2 != -8 )
      *(uint32_t *)(v2 + 8) = a2;
    sub_1901920(v2, a1 + 52);
    vox::Mutex::Unlock((vox::Mutex::Self *)(a1 + 96));
  }
}

// ----------------------------------------------------------------------------
// Function: sub_B90190  (binary VA: 0xb90190)
// Original: sub_B90190
// ----------------------------------------------------------------------------
void sub_B90190(int a1, int a2)
{
  int v2;

  if ( a2 != 0 )
  {
    vox::Mutex::Lock((vox::Mutex::Self *)(a1 + 96));
    v2 = VoxAllocInternal(0xCu, 0, (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"), (int)(uintptr_t)("internal_new"), 181);
    if ( v2 != -8 )
      *(uint32_t *)(v2 + 8) = a2;
    sub_1901920(v2, a1 + 60);
    vox::Mutex::Unlock((vox::Mutex::Self *)(a1 + 96));
  }
}

// ----------------------------------------------------------------------------
// Function: sub_B90230  (binary VA: 0xb90230)
// Original: sub_B90230
// ----------------------------------------------------------------------------
int sub_B90230(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_b90230)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B902C0  (binary VA: 0xb902c0)
// Original: sub_B902C0
// ----------------------------------------------------------------------------
int sub_B902C0(uint32_t *a1, char a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b902c0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_B90460  (binary VA: 0xb90460)
// Original: sub_B90460
// ----------------------------------------------------------------------------
int sub_B90460(vox::VoxThread::Self **a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b90460)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_B90600  (binary VA: 0xb90600)
// Original: sub_B90600
// ----------------------------------------------------------------------------
int sub_B90600(vox::VoxThread::Self **a1, char *src)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b90600)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)src);
}

// ----------------------------------------------------------------------------
// Function: sub_B90890  (binary VA: 0xb90890)
// Original: sub_B90890
// ----------------------------------------------------------------------------
vox::Mutex::Self * sub_B90890(int *a1, char *a2)
{
  vox::Mutex::Self *result;
  vox::VoxThread::Self **v3;
  vox::Mutex::Self **v4;
  int v5;
  union { vox::VoxThread::Self *v6; vox::VoxThread::Self *v7; };
  vox::Mutex::Self *v8;

  vox::VoxThread::GetCurThreadId(v6);
  result = (vox::Mutex::Self *)vox::VoxThread::GetCurThreadId(v7);
  v3 = (vox::VoxThread::Self **)dword_20DDE50;
  if ( dword_20DDE50 != 0
    || (v3 = (vox::VoxThread::Self **)VoxAllocInternal(
                                  0x64u,
                                  0,
                                  (int)(uintptr_t)("F:\\G4\\G4_UP8Shop\\androidPort\\GameSpecific\\..\\..\\project_vs\\..\\sources\\\\"
                                       "..\\lib\\vox\\Plugins\\VehicleSounds\\vehicle_sounds.cpp"),
                                  (int)(uintptr_t)("GetInstance"),
                                  6042),
        result = sub_B8E8D0((int)(uintptr_t)(v3)),
        dword_20DDE50 = (int)(uintptr_t)(v3),
        v3 != nullptr) )
  {
    if ( (unsigned int)(a1[15] - a1[14]) >> 2 == 0 )
    {
      result = (vox::Mutex::Self *)sub_B90600(v3, a2);
      v8 = result;
      if ( result != nullptr )
      {
        v4 = (vox::Mutex::Self **)a1[15];
        if ( v4 == (vox::Mutex::Self **)a1[16] )
        {
          return (vox::Mutex::Self *)sub_B68390(a1 + 14, &v8);
        }
        else
        {
          v5 = 0;
          if ( v4 != nullptr )
          {
            *v4 = result;
            v5 = a1[15];
          }
          a1[15] = v5 + 4;
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_B90980  (binary VA: 0xb90980)
// Original: sub_B90980
// ----------------------------------------------------------------------------
vox::Mutex::Self * sub_B90980(int *a1, char *a2)
{
  vox::VoxThread::Self **v2;
  vox::Mutex::Self *result;
  unsigned int v4;
  uint32_t *v5;
  int v6;
  uint32_t *v7;
  int v8;
  union { vox::VoxThread::Self *v9; vox::VoxThread::Self *v10; };
  uint32_t v11[4];

  vox::VoxThread::GetCurThreadId(v9);
  vox::VoxThread::GetCurThreadId(v10);
  v2 = (vox::VoxThread::Self **)dword_20DDE50;
  if ( dword_20DDE50 == 0 )
  {
    v2 = (vox::VoxThread::Self **)VoxAllocInternal(
                              0x64u,
                              0,
                              (int)(uintptr_t)("F:\\G4\\G4_UP8Shop\\androidPort\\GameSpecific\\..\\..\\project_vs\\..\\sources\\\\..\\"
                                   "lib\\vox\\Plugins\\VehicleSounds\\vehicle_sounds.cpp"),
                              (int)(uintptr_t)("GetInstance"),
                              6042);
    result = sub_B8E8D0((int)(uintptr_t)(v2));
    dword_20DDE50 = (int)(uintptr_t)(v2);
    if ( v2 == nullptr )
      return result;
  }
  result = (vox::Mutex::Self *)((a1[15] - a1[14]) >> 2);
  v4 = a1[17];
  if ( v4 <= (unsigned int)(uintptr_t)(result) )
    goto LABEL_3;
  result = (vox::Mutex::Self *)sub_B90600(v2, a2);
  v11[0] = (uint32_t)(uintptr_t)(result);
  if ( result == nullptr )
    return result;
  v5 = (uint32_t *)a1[15];
  if ( v5 == (uint32_t *)a1[16] )
  {
    sub_B68390(a1 + 14, v11);
    v4 = a1[17];
    result = (vox::Mutex::Self *)((a1[15] - a1[14]) >> 2);
LABEL_3:
    if ( (vox::Mutex::Self *)v4 != result )
      return result;
    goto LABEL_10;
  }
  v6 = 0;
  if ( v5 != nullptr )
  {
    *v5 = (uint32_t)(uintptr_t)(result);
    v6 = a1[15];
  }
  a1[15] = v6 + 4;
  result = (vox::Mutex::Self *)((v6 + 4 - a1[14]) >> 2);
  if ( (vox::Mutex::Self *)a1[17] == result )
  {
LABEL_10:
    result = (vox::Mutex::Self *)sub_B90600(v2, a2);
    v11[0] = (uint32_t)(uintptr_t)(result);
    if ( result != nullptr )
    {
      v7 = (uint32_t *)a1[15];
      if ( v7 == (uint32_t *)a1[16] )
      {
        return (vox::Mutex::Self *)sub_B68390(a1 + 14, v11);
      }
      else
      {
        v8 = 0;
        if ( v7 != nullptr )
        {
          *v7 = (uint32_t)(uintptr_t)(result);
          v8 = a1[15];
        }
        a1[15] = v8 + 4;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_B90AF0  (binary VA: 0xb90af0)
// Original: sub_B90AF0
// ----------------------------------------------------------------------------
vox::Mutex::Self * sub_B90AF0(int *a1, char *a2)
{
  vox::VoxThread::Self **v2;
  vox::Mutex::Self *result;
  unsigned int v4;
  uint32_t *v5;
  int v6;
  int v7;
  int v8;
  unsigned int v9;
  unsigned int i;
  uint32_t *v11;
  int v12;
  union { vox::VoxThread::Self *v13; vox::VoxThread::Self *v14; };
  uint32_t v15[4];

  vox::VoxThread::GetCurThreadId(v13);
  vox::VoxThread::GetCurThreadId(v14);
  v2 = (vox::VoxThread::Self **)dword_20DDE50;
  if ( dword_20DDE50 == 0 )
  {
    v2 = (vox::VoxThread::Self **)VoxAllocInternal(
                              0x64u,
                              0,
                              (int)(uintptr_t)("F:\\G4\\G4_UP8Shop\\androidPort\\GameSpecific\\..\\..\\project_vs\\..\\sources\\\\..\\"
                                   "lib\\vox\\Plugins\\VehicleSounds\\vehicle_sounds.cpp"),
                              (int)(uintptr_t)("GetInstance"),
                              6042);
    result = sub_B8E8D0((int)(uintptr_t)(v2));
    dword_20DDE50 = (int)(uintptr_t)(v2);
    if ( v2 == nullptr )
      return result;
  }
  result = (vox::Mutex::Self *)((a1[15] - a1[14]) >> 2);
  v4 = a1[20];
  if ( v4 <= (unsigned int)(uintptr_t)(result) )
    goto LABEL_3;
  result = (vox::Mutex::Self *)sub_B90600(v2, a2);
  v15[0] = (uint32_t)(uintptr_t)(result);
  if ( result == nullptr )
    return result;
  v5 = (uint32_t *)a1[15];
  if ( v5 == (uint32_t *)a1[16] )
  {
    sub_B68390(a1 + 14, v15);
    v4 = a1[20];
    result = (vox::Mutex::Self *)((a1[15] - a1[14]) >> 2);
LABEL_3:
    if ( (vox::Mutex::Self *)v4 != result )
      return result;
    goto LABEL_10;
  }
  v6 = 0;
  if ( v5 != nullptr )
  {
    *v5 = (uint32_t)(uintptr_t)(result);
    v6 = a1[15];
  }
  a1[15] = v6 + 4;
  v7 = v6 + 4 - a1[14];
  v4 = a1[20];
  result = (vox::Mutex::Self *)(v7 >> 2);
  if ( (vox::Mutex::Self *)v4 == result )
  {
LABEL_10:
    a1[22] = VoxAllocInternal(
               4 * v4,
               0,
               (int)(uintptr_t)("F:\\G4\\G4_UP8Shop\\androidPort\\GameSpecific\\..\\..\\project_vs\\..\\sources\\\\..\\lib\\vox\\Plug"
                    "ins\\VehicleSounds\\vehicle_sounds.cpp"),
               (int)(uintptr_t)("AddSound"),
               2001);
    v8 = VoxAllocInternal(
           4 * a1[20],
           0,
           (int)(uintptr_t)("F:\\G4\\G4_UP8Shop\\androidPort\\GameSpecific\\..\\..\\project_vs\\..\\sources\\\\..\\lib\\vox\\Plugins\\"
                "VehicleSounds\\vehicle_sounds.cpp"),
           (int)(uintptr_t)("AddSound"),
           2002);
    v9 = a1[20];
    a1[24] = v8;
    if ( v9 != 0 )
    {
      for ( i = 0; i < v9; ++i )
      {
        *(uint32_t *)(a1[22] + 4 * i) = i;
        v9 = a1[20];
      }
    }
    a1[23] = v9;
    result = (vox::Mutex::Self *)sub_B90600(v2, a2);
    v15[0] = (uint32_t)(uintptr_t)(result);
    if ( result != nullptr )
    {
      v11 = (uint32_t *)a1[15];
      if ( v11 == (uint32_t *)a1[16] )
      {
        return (vox::Mutex::Self *)sub_B68390(a1 + 14, v15);
      }
      else
      {
        v12 = 0;
        if ( v11 != nullptr )
        {
          *v11 = (uint32_t)(uintptr_t)(result);
          v12 = a1[15];
        }
        a1[15] = v12 + 4;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_B90CF0  (binary VA: 0xb90cf0)
// Original: sub_B90CF0
// ----------------------------------------------------------------------------
int sub_B90CF0(vox::VoxThread::Self **a1, char *src)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b90cf0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)src);
}

// ----------------------------------------------------------------------------
// Function: sub_B91010  (binary VA: 0xb91010)
// Original: sub_B91010
// ----------------------------------------------------------------------------
vox::Mutex::Self * sub_B91010(int a1, char *a2)
{
  return (vox::Mutex::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b91010)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_B91140  (binary VA: 0xb91140)
// Original: sub_B91140
// ----------------------------------------------------------------------------
int sub_B91140(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b91140)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_B911E0  (binary VA: 0xb911e0)
// Original: sub_B911E0
// ----------------------------------------------------------------------------
int sub_B911E0(void *a1, int a2)
{
  return (int)g4_recovered_call<uint32_t, 2>(&g4r_b911e0, a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_B91500  (binary VA: 0xb91500)
// Original: sub_B91500
// ----------------------------------------------------------------------------
int sub_B91500(vox::VoxThread::Self *a1, int a2, int a3)
{
  int result;

  result = vox::VoxThread::GetCurThreadId(a1);
  if ( a3 > 0 && *(uint32_t *)(a2 + 76) == 10 )
    *(uint32_t *)(a2 + 76) = a3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_B91550  (binary VA: 0xb91550)
// Original: sub_B91550
// ----------------------------------------------------------------------------
int sub_B91550(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_b91550)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B91680  (binary VA: 0xb91680)
// Original: sub_B91680
// ----------------------------------------------------------------------------
uint32_t * sub_B91680(int a1)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_b91680)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B91810  (binary VA: 0xb91810)
// Original: sub_B91810
// ----------------------------------------------------------------------------
int sub_B91810()
{
  return (int)reinterpret_cast<uint32_t (*)()>(&g4r_b91810)();
}

// ----------------------------------------------------------------------------
// Function: sub_B91860  (binary VA: 0xb91860)
// Original: sub_B91860
// ----------------------------------------------------------------------------
int sub_B91860()
{
  return (int)reinterpret_cast<uint32_t (*)()>(&g4r_b91860)();
}

// ----------------------------------------------------------------------------
// Function: sub_B91970  (binary VA: 0xb91970)
// Original: sub_B91970
// ----------------------------------------------------------------------------
int sub_B91970()
{
  return (int)reinterpret_cast<uint32_t (*)()>(&g4r_b91970)();
}

// ----------------------------------------------------------------------------
// Function: sub_B91A80  (binary VA: 0xb91a80)
// Original: sub_B91A80
// ----------------------------------------------------------------------------
int sub_B91A80(char *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_b91a80)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B91B50  (binary VA: 0xb91b50)
// Original: sub_B91B50
// ----------------------------------------------------------------------------
int sub_B91B50(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_b91b50)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B91BC0  (binary VA: 0xb91bc0)
// Original: sub_B91BC0
// ----------------------------------------------------------------------------
int sub_B91BC0(long double a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_b91bc0)((uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_B924A0  (binary VA: 0xb924a0)
// Original: sub_B924A0
// ----------------------------------------------------------------------------
int sub_B924A0(long double a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_b924a0)((uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_BC2730  (binary VA: 0xbc2730)
// Original: sub_BC2730
// ----------------------------------------------------------------------------
void * sub_BC2730(uint32_t *a1)
{
  reinterpret_cast<vox::vs::VSEvent *>(a1)->vox::vs::VSEvent::~VSEvent();
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_BCFDB0  (binary VA: 0xbcfdb0)
// Original: sub_BCFDB0
// ----------------------------------------------------------------------------
void sub_BCFDB0(void **a1)
{
  reinterpret_cast<vox::vs::VSEvent *>(a1)->vox::vs::VSEvent::~VSEvent();
  opDelete(a1);
}

