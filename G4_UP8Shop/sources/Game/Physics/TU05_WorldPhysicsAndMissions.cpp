#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "GrapherLegacyDecls.h"
#include "Game/CoreStates/Wave24GameManagers.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/CoreStates/Wave30GlfSubclasses.h"
#include "GlfLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Game/Character/Character.h"
#include "Game/Gameplay/SideMissions.h"
#include "Game/Physics/PhysicsCollisionAndListeners.h"
#include "Game/Physics/PhysicsContextAndStateInfo.h"
#include "Game/Physics/PhysicsVehicleBody.h"
#include "Game/Rendering/SceneUserDataAndGameplayMisc.h"
#include "Game/Rendering/VFXAndRenderEffects.h"
#include "Game/Rendering/WorldAndRenderManagers.h"
#include "TU05_WorldPhysicsAndMissions.h"

#include <cmath>
#include <cstddef>
#include <cstring>
#include <new>
extern "C" void g4r_65c380(void);
extern "C" void g4r_6674a0(void);
extern "C" void g4r_6689b0(void);
extern "C" void g4r_6690d0(void);
extern "C" void g4r_6694f0(void);
extern "C" void g4r_66c460(void);
extern "C" void g4r_66c810(void);
extern "C" void g4r_66c8c0(void);
extern "C" void g4r_66cb10(void);
extern "C" void g4r_66d9d0(void);
extern "C" void g4r_671510(void);
extern "C" void g4r_671880(void);
extern "C" void g4r_6721b0(void);
extern "C" void g4r_672250(void);
extern "C" void g4r_672570(void);
extern "C" void g4r_674520(void);
extern "C" void g4r_6746b0(void);
extern "C" void g4r_674ab0(void);
extern "C" void g4r_6752c0(void);
extern "C" void g4r_678930(void);
extern "C" void g4r_67a670(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_668fe0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_6586b0(void);
extern "C" void g4r_6608f0(void);












// recovered bodies (sources/Recovered)
extern "C" void g4r_677e60(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_66cb90(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_6605d0(void);
extern "C" void g4r_666a10(void);
extern "C" void g4r_66f290(void);
extern "C" void g4r_670090(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_65b960(void);
extern "C" void g4r_65bdf0(void);
extern "C" void g4r_660a20(void);
extern "C" void g4r_660f30(void);
extern "C" void g4r_666030(void);
extern "C" void g4r_667a80(void);
extern "C" void g4r_668120(void);
extern "C" void g4r_668d50(void);
extern "C" void g4r_669570(void);
extern "C" void g4r_6697c0(void);
extern "C" void g4r_66c970(void);
extern "C" void g4r_678d70(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_65b960(void);
extern "C" void g4r_65bdf0(void);
extern "C" void g4r_660a20(void);
extern "C" void g4r_660f30(void);
extern "C" void g4r_666030(void);
extern "C" void g4r_667a80(void);
extern "C" void g4r_668120(void);
extern "C" void g4r_668d50(void);
extern "C" void g4r_669570(void);
extern "C" void g4r_6697c0(void);
extern "C" void g4r_66c970(void);
extern "C" void g4r_678d70(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_65b680(void);
void g4r_668020(void);
}
extern "C" int g4_noop_ret0();

// Wave 3B migrated C++ symbol aliases (replaces retired g4r_*)
extern "C" void g4w3b_657dc0(void) __asm__("_ZNK18PhysicsVehicleBody13isInDeepWaterEv");
extern "C" void g4w3b_65a110(void) __asm__("_ZN18PhysicsJetpackBody10stepActionEf");
extern "C" void g4w3b_65a970(void) __asm__("_ZN21PhysicsHelicopterBody10stepActionEf");
extern "C" void g4w3b_65fbf0(void) __asm__("_ZN15PhysicsMotoBody10stepActionEf");
extern "C" void g4w3b_673190(void) __asm__("_ZN15PhysicsVTOLBody10stepActionEf");

// ----------------------------------------------------------------------------
// Function: sub_657390  (binary VA: 0x657390)
// Original: sub_657390
// ----------------------------------------------------------------------------
int sub_657390()
{
  int v1;
  int v2;

  sub_1900D70(&unk_20D5AF8);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_20D5AF8, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D5AFC), "UNKNOWN", (int)(uintptr_t)(&v1));
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D5AFC, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D5B00), "IMEI", (int)(uintptr_t)(&v2));
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D5B00, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D5B04), "HDIDFV", (int)(uintptr_t)(&v2) + 1);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D5B04, &unk_20D1280);
  dword_20D5B08 = 1056964608;
  dword_20D5B0C = 1056964608;
  dword_20D5B10 = 1056964608;
  dword_20D5B14 = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20D5B14, &unk_20D1280);
  dword_20D5B18 = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20D5B18, &unk_20D1280);
  dword_20D5B1C = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20D5B1C, &unk_20D1280);
  dword_20D5B20 = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20D5B20, &unk_20D1280);
  dword_20D5B24 = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20D5B24, &unk_20D1280);
  dword_20D5B28 = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20D5B28, &unk_20D1280);
  dword_20D5B2C = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20D5B2C, &unk_20D1280);
  dword_20D5B30 = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20D5B30, &unk_20D1280);
  dword_20D5B34 = opNewArray(0x10u);
  dword_20D5948 = 1065353216;
  dword_20D5944 = 1065353216;
  dword_20D5964 = 1056964608;
  dword_20D5954 = 1056964608;
  dword_20D594C = 0;
  dword_20D5920 = 0;
  dword_20D5924 = 0;
  dword_20D5928 = 0;
  dword_20D5910 = 0;
  dword_20D5914 = 0;
  dword_20D5918 = 0;
  dword_20D5958 = 1092616192;
  dword_20D595C = 1090519040;
  dword_20D5960 = 1082130432;
  dword_20D5950 = -1082130432;
  dword_20D5938 = 1041529569;
  dword_20D593C = 1050958365;
  dword_20D5940 = 1060219388;
  dword_20D58C0 = 0;
  __cxa_atexit((void (*)(void *))((uint32_t * (*)(uint32_t **))sub_5EDFE0), &dword_20D58C0, &unk_20D1280);
  dword_20D58B0 = 0;
  dword_20D58B4 = 0;
  dword_20D58B8 = 0;
  __cxa_atexit(
    (void (*)(void *))g4_std::vector_vector3d_float_GameAlloc_035aac::Destroy,
    &dword_20D58B0,
    &unk_20D1280);
  dword_20D58A0 = 0;
  dword_20D58A4 = 0;
  dword_20D58A8 = 0;
  __cxa_atexit(
    (void (*)(void *))g4_std::vector_video_SColor_GameAllocat_3d4f1d::Destroy,
    &dword_20D58A0,
    &unk_20D1280);
  dword_20D5890 = 0;
  dword_20D5894 = 0;
  dword_20D5898 = 0;
  __cxa_atexit(
    (void (*)(void *))g4_std::vector_unsigned_short_GameAlloc_4e881c::Destroy,
    &dword_20D5890,
    &unk_20D1280);
  sub_621930(&dword_20D5880, nullptr);
  __cxa_atexit((void (*)(void *))((uint32_t * (*)(uint32_t **))sub_5EDFE0), &dword_20D5880, &unk_20D1280);
  sub_621950(&dword_20D5870, 0);
  __cxa_atexit((void (*)(void *))((int (*)(int *))sub_5ED480), &dword_20D5870, &unk_20D1280);
  sub_621950(&dword_20D586C, 0);
  __cxa_atexit((void (*)(void *))((int (*)(int *))sub_5ED480), &dword_20D586C, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&dword_20D59F0), (char *)&unk_1B15112, (int)(uintptr_t)(&v2) + 2);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20D59F0, &unk_20D1280);
  grapher::ActorContext::Construct((grapher::ActorContext::Self *)&unk_20D5A00, "locationContext");
  __cxa_atexit((void (*)(void *))grapher::ActorContext::Destroy, &unk_20D5A00, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&dword_20D5830), (char *)&unk_1B15112, (int)(uintptr_t)(&v2) + 3);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20D5830, &unk_20D1280);
  dword_20D5820 = 3;
  dword_20D5810 = 0;
  dword_20D5814 = 0;
  dword_20D5818 = 0;
  __cxa_atexit(
    (void (*)(void *))g4_dtor_thunk<std::vector<Gangstar::Handle<Vehicle,false>,GameAllocator<Gangstar::Handle<Vehicle,false>>>>,
    &dword_20D5810,
    &unk_20D1280);
  dword_20D5800 = 0;
  dword_20D5804 = 0;
  dword_20D5808 = 0;
  __cxa_atexit(
    (void (*)(void *))g4_dtor_thunk<std::vector<Gangstar::Handle<NPC,false>,GameAllocator<Gangstar::Handle<NPC,false>>>>,
    &dword_20D5800,
    &unk_20D1280);
  dword_20D57E0 = 0;
  dword_20D57E4 = 0;
  dword_20D57E8 = 0;
  __cxa_atexit(
    (void (*)(void *))g4_std::vector_Gangstar_Handle_Player_f_a5db52::Destroy,
    &dword_20D57E0,
    &unk_20D1280);
  dword_20D5774 = (int)(uintptr_t)(&dword_20D1870);
  dword_20D5770 = 1920234601;
  dword_20D5778 = (int)(uintptr_t)("GS3DStuff");
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D5770, &unk_20D1280);
  sub_621950(&dword_20D575C, 0);
  __cxa_atexit((void (*)(void *))((int (*)(int *))sub_5ED480), &dword_20D575C, &unk_20D1280);
  sub_621950(&dword_20D5758, 0);
  __cxa_atexit((void (*)(void *))((int (*)(int *))sub_5ED480), &dword_20D5758, &unk_20D1280);
  dword_20D5724 = (int)(uintptr_t)(&dword_20D1870);
  dword_20D5720 = 1920234601;
  dword_20D5728 = (int)(uintptr_t)("GSBlockingTutorial");
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D5720, &unk_20D1280);
  dword_20D5718 = (int)(uintptr_t)(&dword_20D1870);
  dword_20D5714 = 1920234601;
  dword_20D571C = (int)(uintptr_t)("GSBlockingReviewPopup");
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D5714, &unk_20D1280);
  dword_20D570C = (int)(uintptr_t)(&dword_20D1870);
  dword_20D5708 = 1920234601;
  dword_20D5710 = (int)(uintptr_t)("GSBustedMenu");
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D5708, &unk_20D1280);
  dword_20D5700 = (int)(uintptr_t)(&dword_20D1870);
  dword_20D56FC = 1920234601;
  dword_20D5704 = (int)(uintptr_t)("GSFailure");
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D56FC, &unk_20D1280);
  dword_20D56F4 = (int)(uintptr_t)(&dword_20D1870);
  dword_20D56F0 = 1920234601;
  dword_20D56F8 = (int)(uintptr_t)("GSMissionIntro");
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D56F0, &unk_20D1280);
  dword_20D56E8 = (int)(uintptr_t)(&dword_20D1870);
  dword_20D56E4 = 1920234601;
  dword_20D56EC = (int)(uintptr_t)("GSSideMissionMenu");
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D56E4, &unk_20D1280);
  dword_20D56DC = (int)(uintptr_t)(&dword_20D1870);
  dword_20D56D8 = 1920234601;
  dword_20D56E0 = (int)(uintptr_t)("GSSpaceCheckAtStartup");
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D56D8, &unk_20D1280);
  dword_20D56D0 = 0;
  dword_20D56D4 = 0;
  dword_20D56C0 = 0;
  dword_20D56C8 = 0;
  dword_20D56B4 = 0;
  dword_20D56B8 = 0;
  dword_20D56A8 = 0;
  dword_20D56AC = 0;
  dword_20D56B0 = 0;
  dword_20D56CC = 1065353216;
  dword_20D56C4 = 1065353216;
  dword_20D56BC = 1065353216;
  dword_20D569C = 1065353216;
  dword_20D56A0 = 1065353216;
  dword_20D56A4 = 1065353216;
  dword_20D5670 = (int)(uintptr_t)(&dword_20DE814);
  dword_20D5674 = (int)(uintptr_t)("Arrow");
  dword_20D566C = 1920234601;
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D566C, &unk_20D1280);
  dword_20D5664 = (int)(uintptr_t)(&dword_20DE814);
  dword_20D5668 = (int)(uintptr_t)("Cannonball");
  dword_20D5660 = 1920234601;
  return __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20D5660, &unk_20D1280);
}

// ----------------------------------------------------------------------------
// Function: nullsub_113  (binary VA: 0x657f98)
// Original: nullsub_113
// ----------------------------------------------------------------------------
void nullsub_113()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_657FA0  (binary VA: 0x657fa0)
// Original: sub_657FA0
// ----------------------------------------------------------------------------
int sub_657FA0()
{
  return 2000;
}

// ----------------------------------------------------------------------------
// Function: sub_657FB0  (binary VA: 0x657fb0)
// Original: sub_657FB0
// ----------------------------------------------------------------------------
int sub_657FB0()
{
  return 20936;
}

// ----------------------------------------------------------------------------
// Function: sub_657FC0  (binary VA: 0x657fc0)
// Original: sub_657FC0
// ----------------------------------------------------------------------------
int sub_657FC0()
{
  return 20935;
}

// ----------------------------------------------------------------------------
// Function: sub_657FD0  (binary VA: 0x657fd0)
// Original: sub_657FD0
// ----------------------------------------------------------------------------
int sub_657FD0()
{
  return 20945;
}

// ----------------------------------------------------------------------------
// Function: sub_657FE0  (binary VA: 0x657fe0)
// Original: sub_657FE0
// ----------------------------------------------------------------------------
int sub_657FE0()
{
  return 20937;
}

// ----------------------------------------------------------------------------
// Function: sub_657FF0  (binary VA: 0x657ff0)
// Original: sub_657FF0
// ----------------------------------------------------------------------------
int sub_657FF0()
{
  return 20938;
}

// ----------------------------------------------------------------------------
// Function: nullsub_114  (binary VA: 0x658008)
// Original: nullsub_114
// ----------------------------------------------------------------------------
void nullsub_114()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_658010  (binary VA: 0x658010)
// Original: sub_658010
// ----------------------------------------------------------------------------
int sub_658010()
{
  return 2000;
}

// ----------------------------------------------------------------------------
// Function: sub_658020  (binary VA: 0x658020)
// Original: sub_658020
// ----------------------------------------------------------------------------
int sub_658020()
{
  return 20940;
}

// ----------------------------------------------------------------------------
// Function: sub_658030  (binary VA: 0x658030)
// Original: sub_658030
// ----------------------------------------------------------------------------
int sub_658030()
{
  return 20939;
}

// ----------------------------------------------------------------------------
// Function: sub_658040  (binary VA: 0x658040)
// Original: sub_658040
// ----------------------------------------------------------------------------
int sub_658040()
{
  return 20943;
}

// ----------------------------------------------------------------------------
// Function: sub_658050  (binary VA: 0x658050)
// Original: sub_658050
// ----------------------------------------------------------------------------
int sub_658050()
{
  return 20941;
}

// ----------------------------------------------------------------------------
// Function: sub_658060  (binary VA: 0x658060)
// Original: sub_658060
// ----------------------------------------------------------------------------
int sub_658060()
{
  return 20942;
}

// ----------------------------------------------------------------------------
// Function: nullsub_115  (binary VA: 0x658078)
// Original: nullsub_115
// ----------------------------------------------------------------------------
void nullsub_115()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_658080  (binary VA: 0x658080)
// Original: sub_658080
// ----------------------------------------------------------------------------
int sub_658080()
{
  return 3000;
}

// ----------------------------------------------------------------------------
// Function: sub_658090  (binary VA: 0x658090)
// Original: sub_658090
// ----------------------------------------------------------------------------
int sub_658090()
{
  return 20932;
}

// ----------------------------------------------------------------------------
// Function: sub_6580A0  (binary VA: 0x6580a0)
// Original: sub_6580A0
// ----------------------------------------------------------------------------
int sub_6580A0()
{
  return 20931;
}

// ----------------------------------------------------------------------------
// Function: sub_6580B0  (binary VA: 0x6580b0)
// Original: sub_6580B0
// ----------------------------------------------------------------------------
int sub_6580B0()
{
  return 20944;
}

// ----------------------------------------------------------------------------
// Function: sub_6580C0  (binary VA: 0x6580c0)
// Original: sub_6580C0
// ----------------------------------------------------------------------------
int sub_6580C0()
{
  return 20933;
}

// ----------------------------------------------------------------------------
// Function: sub_6580D0  (binary VA: 0x6580d0)
// Original: sub_6580D0
// ----------------------------------------------------------------------------
int sub_6580D0()
{
  return 20934;
}

// ----------------------------------------------------------------------------
// Function: sub_6587A0  (binary VA: 0x6587a0)
// Original: sub_6587A0
// ----------------------------------------------------------------------------
void sub_6587A0(int a1, uint32_t *a2)
{
  uint32_t *src;
  int v4;
  int v5;
  int v6;
  unsigned int v7;
  char *dest;
  char *v9;
  int v10;
  int v11;
  char *v12;
  int v13;
  int v14;
  char *v15;
  int v16;
  int v18;
  int v19;
  int v20;
  char *v21;
  size_t v22;

  src = *(uint32_t **)(a1 + 4);
  if ( src == *(uint32_t **)(a1 + 8) )
  {
    v7 = ((int32_t)((int)(uintptr_t)(src) - *(uint32_t *)a1)) >> 2;
    v22 = 4;
    if ( v7 != 0 )
    {
      v22 = 0xFFFFFFFC;
      if ( v7 <= 2 * v7 )
      {
        v16 = 8 * v7;
        if ( 2 * v7 > 0x3FFFFFFF )
          v16 = -4;
        v22 = v16;
      }
    }
    v20 = ((int32_t)((int)(uintptr_t)(src) - *(uint32_t *)a1)) >> 2;
    dest = (char *)opNew(v22);
    v9 = &dest[4 * v20];
    if ( v9 != nullptr )
      *(uint32_t *)v9 = *a2;
    v10 = 0;
    v11 = ((int32_t)((int)(uintptr_t)(src) - *(uint32_t *)a1)) >> 2;
    if ( v11 != 0 )
    {
      v18 = 4 * v11;
      memmove(dest, *(const void **)a1, 4 * v11);
      v10 = v18;
    }
    v12 = &dest[v10 + 4];
    v13 = 0;
    v14 = ((int32_t)(*(uint32_t *)(a1 + 4) - (int)(uintptr_t)(src))) >> 2;
    if ( v14 != 0 )
    {
      v19 = 4 * v14;
      v21 = v12;
      memmove(v12, src, 4 * v14);
      v12 = v21;
      v13 = v19;
    }
    v15 = &v12[v13];
    if ( *(uint32_t *)a1 != 0 )
      opDelete(*(void **)a1);
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(dest);
    *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v15);
    *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&dest[v22]);
  }
  else
  {
    v4 = 0;
    if ( src != nullptr )
    {
      *src = *(src - 1);
      v4 = *(uint32_t *)(a1 + 4);
    }
    *(uint32_t *)(a1 + 4) = v4 + 4;
    v5 = (v4 - 4 - (int)(uintptr_t)(src)) >> 2;
    v6 = *a2;
    if ( v5 != 0 )
      memmove((void *)(v4 - 4 * v5), src, 4 * v5);
    *src = v6;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6589E0  (binary VA: 0x6589e0)
// Original: sub_6589E0
// ----------------------------------------------------------------------------
uint32_t * sub_6589E0(uint32_t *a1, int a2, int a3, int a4, uint32_t *a5)
{
  int v7;
  uint32_t *v8;
  int v9;
  char v11;
  int v12;
  uint32_t *v13;

  v11 = 1;
  v7 = a2 + 4;
  if ( a3 == 0 && a4 != v7 )
    v11 = (int32_t)(*a5) < (int32_t)*(uint32_t *)(a4 + 16);
  v12 = v7;
  v8 = (uint32_t *)opNew(0x2Cu);
  v9 = v12;
  if ( v8 != (uint32_t *)-16 )
  {
    v8[4] = *a5;
    v8[5] = a5[1];
    v8[6] = a5[2];
    v8[7] = a5[3];
    v8[8] = a5[4];
    v8[9] = a5[5];
    v8[10] = a5[6];
  }
  v13 = v8;
  sub_1904970(v11, v8, a4, v9);
  ++*(uint32_t *)(a2 + 20);
  *a1 = (uint32_t)(uintptr_t)(v13);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_658DA0  (binary VA: 0x658da0)
// Original: sub_658DA0
// ----------------------------------------------------------------------------
int sub_658DA0(int *a1, int a2, int a3)
{
  int *v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v10;
  unsigned int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  unsigned int v23;
  size_t v24;
  union { int v25; int v26; int v27; };
  int v28;
  int v29;
  union { int *v31; int *v32; };
  int v33;
  int *v34;
  alignas(16) char v35[4];
  alignas(4) uint8_t v36[40];

  v4 = a1;
  v5 = a1[1];
  if ( v5 != a1[2] )
  {
    v6 = 0;
    if ( v5 != 0 )
    {
      v25 = v5;
      g4_std::string::construct_copy(v5, v5 - 16);
      *(uint8_t *)(v25 + 4) = 0;
      *(uint8_t *)(v25 + 5) = 0;
      gameswf::ASValue::opAssign((gameswf::ASValue::Self *)(v25 + 4), (const gameswf::ASValue::Self *)(v25 - 12));
      v6 = v4[1];
    }
    v4[1] = v6 + 16;
    g4_std::string::construct_copy(v35, a3);
    v36[0] = 0;
    v36[1] = 0;
    gameswf::ASValue::opAssign((gameswf::ASValue::Self *)v36, (const gameswf::ASValue::Self *)(a3 + 4));
    v7 = v4[1] - 32;
    v8 = (v7 - a2) >> 4;
    if ( v8 > 0 )
    {
      while ( 1 )
      {
        g4_std::string::assign_str(v7, v7 - 16);
        gameswf::ASValue::opAssign((gameswf::ASValue::Self *)(v7 + 4), (const gameswf::ASValue::Self *)(v7 - 12));
        if ( --v8 == 0 )
          break;
        v7 -= 16;
      }
    }
    g4_std::string::assign_str(a2, v35);
    gameswf::ASValue::opAssign((gameswf::ASValue::Self *)(a2 + 4), (const gameswf::ASValue::Self *)v36);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v36);
    return ((g4_std::string::Destroy(v35)), (int)0);
  }
  v10 = *a1;
  v11 = (v5 - v10) >> 4;
  if ( v11 != 0 )
  {
    v23 = 2 * v11;
    if ( v11 > 2 * v11 || v23 > 0xFFFFFFF )
    {
      v33 = -16;
      v12 = (a2 - v10) >> 4;
    }
    else
    {
      v33 = 32 * v11;
      v12 = (a2 - v10) >> 4;
      if ( v23 == 0 )
      {
        v13 = 16;
        v29 = 0;
        goto LABEL_12;
      }
    }
  }
  else
  {
    v33 = 16;
    v12 = (a2 - v10) >> 4;
  }
  v26 = v12;
  v29 = sub_4EB830(v33);
  v13 = v29 + 16;
  v12 = v26;
LABEL_12:
  v14 = v29 + 16 * v12;
  if ( v14 != 0 )
  {
    v28 = v13;
    v27 = v14;
    g4_std::string::construct_copy(v14, a3);
    *(uint8_t *)(v27 + 4) = 0;
    *(uint8_t *)(v27 + 5) = 0;
    gameswf::ASValue::opAssign((gameswf::ASValue::Self *)(v27 + 4), (const gameswf::ASValue::Self *)(a3 + 4));
    v13 = v28;
  }
  if ( a2 != *v4 )
  {
    v34 = v4;
    v15 = v29;
    v16 = *v4;
    do
    {
      if ( v15 != 0 )
      {
        g4_std::string::construct_copy(v15, v16);
        *(uint8_t *)(v15 + 4) = 0;
        *(uint8_t *)(v15 + 5) = 0;
        gameswf::ASValue::opAssign((gameswf::ASValue::Self *)(v15 + 4), (const gameswf::ASValue::Self *)(v16 + 4));
      }
      v16 += 16;
      v15 += 16;
    }
    while ( a2 != v16 );
    v4 = v34;
    v13 = v15 + 16;
  }
  v17 = v4[1];
  v18 = v13;
  if ( a2 != v17 )
  {
    v19 = a2;
    v31 = v4;
    v20 = v4[1];
    do
    {
      if ( v18 != 0 )
      {
        g4_std::string::construct_copy(v18, v19);
        *(uint8_t *)(v18 + 4) = 0;
        *(uint8_t *)(v18 + 5) = 0;
        gameswf::ASValue::opAssign((gameswf::ASValue::Self *)(v18 + 4), (const gameswf::ASValue::Self *)(v19 + 4));
      }
      v19 += 16;
      v18 += 16;
    }
    while ( v20 != v19 );
    v4 = v31;
    v17 = v31[1];
  }
  v21 = *v4;
  if ( v17 != *v4 )
  {
    v32 = v4;
    v22 = v17;
    do
    {
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v21 + 4));
      v24 = v21;
      v21 += 16;
      g4_std::string::Destroy(v24);
    }
    while ( v22 != v21 );
    v4 = v32;
    v21 = *v32;
  }
  if ( v21 != 0 )
    sub_4EB870(v21);
  *v4 = v29;
  v4[1] = v18;
  v4[2] = v29 + v33;
  return v29;
}

// ----------------------------------------------------------------------------
// Function: sub_659200  (binary VA: 0x659200)
// Original: sub_659200
// ----------------------------------------------------------------------------
void sub_659200(int a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;

  v25 = a2;
  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)v25[3];
      v20 = v2;
      if ( v2 != nullptr )
      {
        while ( 1 )
        {
          v3 = (uint32_t *)v2[3];
          v21 = v3;
          if ( v3 != nullptr )
          {
            while ( 1 )
            {
              v4 = (uint32_t *)v3[3];
              v22 = v4;
              if ( v4 != nullptr )
              {
                while ( 1 )
                {
                  v5 = (uint32_t *)v4[3];
                  v23 = v5;
                  if ( v5 != nullptr )
                  {
                    while ( 1 )
                    {
                      v6 = (uint32_t *)v5[3];
                      v24 = v6;
                      if ( v6 != nullptr )
                      {
                        while ( 1 )
                        {
                          v7 = (uint32_t *)v6[3];
                          v19 = v7;
                          if ( v7 != nullptr )
                          {
                            while ( 1 )
                            {
                              v8 = (uint32_t *)v7[3];
                              if ( v8 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v9 = (uint32_t *)v8[3];
                                  if ( v9 != nullptr )
                                  {
                                    while ( 1 )
                                    {
                                      sub_659200(a1, v9[3]);
                                      v18 = (uint32_t *)v9[2];
                                      opDelete(v9);
                                      if ( v18 == nullptr )
                                        break;
                                      v9 = v18;
                                    }
                                  }
                                  v10 = (uint32_t *)v8[2];
                                  opDelete(v8);
                                  if ( v10 == nullptr )
                                    break;
                                  v8 = v10;
                                }
                              }
                              v11 = (uint32_t *)v19[2];
                              opDelete(v19);
                              if ( v11 == nullptr )
                                break;
                              v19 = v11;
                              v7 = v11;
                            }
                          }
                          v12 = (uint32_t *)v24[2];
                          opDelete(v24);
                          if ( v12 == nullptr )
                            break;
                          v24 = v12;
                          v6 = v12;
                        }
                      }
                      v13 = (uint32_t *)v23[2];
                      opDelete(v23);
                      if ( v13 == nullptr )
                        break;
                      v23 = v13;
                      v5 = v13;
                    }
                  }
                  v14 = (uint32_t *)v22[2];
                  opDelete(v22);
                  if ( v14 == nullptr )
                    break;
                  v22 = v14;
                  v4 = v14;
                }
              }
              v15 = (uint32_t *)v21[2];
              opDelete(v21);
              if ( v15 == nullptr )
                break;
              v21 = v15;
              v3 = v15;
            }
          }
          v16 = (uint32_t *)v20[2];
          opDelete(v20);
          if ( v16 == nullptr )
            break;
          v20 = v16;
          v2 = v16;
        }
      }
      v17 = (uint32_t *)v25[2];
      opDelete(v25);
      if ( v17 == nullptr )
        break;
      v25 = v17;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6596A0  (binary VA: 0x6596a0)
// Original: sub_6596A0
// ----------------------------------------------------------------------------
uint32_t * sub_6596A0()
{
  auto *p = new (&dword_20D5F60) VirtualRenderTargetManager();
  return static_cast<uint32_t *>(p->m_pixelFormats.m_start);
}

// ----------------------------------------------------------------------------
// Function: sub_659C90  (binary VA: 0x659c90)
// Original: sub_659C90
// ----------------------------------------------------------------------------
int * sub_659C90(int *a1, int a2, int a3, int a4, int a5)
{
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v13;
  int v14;
  char v15;

  v15 = 1;
  v7 = a2 + 4;
  if ( a3 == 0 && a4 != v7 )
    v15 = (int32_t)(*(uint32_t *)a5) < (int32_t)*(uint32_t *)(a4 + 16);
  v13 = v7;
  v8 = opNew(0x24u);
  v9 = v13;
  if ( v8 != -16 )
  {
    *(uint32_t *)(v8 + 16) = *(uint32_t *)a5;
    v10 = *(uint32_t *)(a5 + 4);
    *(uint32_t *)(v8 + 20) = v10;
    if ( v10 != 0 )
      __sync_add_and_fetch((volatile int32_t *)(v10 + 4), 1u);
    v11 = *(uint32_t *)(a5 + 8);
    *(uint32_t *)(v8 + 24) = v11;
    if ( v11 != 0 )
      __sync_add_and_fetch((volatile int32_t *)(v11 + 4), 1u);
    *(uint32_t *)(v8 + 28) = *(uint32_t *)(a5 + 12);
    *(uint8_t *)(v8 + 32) = *(uint8_t *)(a5 + 16);
    *(uint8_t *)(v8 + 33) = *(uint8_t *)(a5 + 17);
  }
  v14 = v8;
  sub_1904970(v15, v8, a4, v9);
  ++*(uint32_t *)(a2 + 20);
  *a1 = v14;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_659FD0  (binary VA: 0x659fd0)
// Original: TaxiSideMission::pickUp
// ----------------------------------------------------------------------------
int sub_659FD0(void *a1_raw, float *a2)
{
  auto *self = reinterpret_cast<TaxiSideMission *>(a1_raw);
  const auto *playerPos = reinterpret_cast<const G4Vec3f *>(a2);

  if (self->m_subStep == 0)
  {
    sub_9D4450(
        static_cast<int>(reinterpret_cast<uintptr_t>(self->m_targetCharacter.ptr)),
        209,
        0x3F800000,
        125,
        0,
        0);
    const auto *targetZone = static_cast<const GameObjectInterface *>(self->m_targetZone);
    const G4Vec3f zonePos = targetZone->GetPosition();
    const float dx = playerPos->x - zonePos.x;
    const float dy = playerPos->y - zonePos.y;
    const float dz = playerPos->z - zonePos.z;
    if (fsqrt((dy * dy + dx * dx) + dz * dz) <= 50.0f)
      self->m_isActive = false;
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_65A0D0  (binary VA: 0x65a0d0)
// Original: sub_65A0D0
// ----------------------------------------------------------------------------
int sub_65A0D0(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int v1;
  uint8_t v3[24];

  v1 = *(uint32_t *)(a1 + 40);
  if ( v1 != 0 )
    (*(void (**)(uint8_t *, uint32_t))(*(uint32_t *)v1 + 52))(v3, (uint32_t)(uintptr_t)(v1));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_65A930  (binary VA: 0x65a930)
// Original: sub_65A930
// ----------------------------------------------------------------------------
int sub_65A930(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  uint8_t v2[24];

  if ( *(uint32_t *)(a1 + 32) == 0 )
    (*(void (**)(uint8_t *, int))(**(uint32_t **)(a1 + 40) + 52))(v2, (int)(uintptr_t)(*(uint32_t **)(a1 + 40)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_65AF80  (binary VA: 0x65af80)
// Original: sub_65AF80
// ----------------------------------------------------------------------------
uint32_t * sub_65AF80(uint32_t *result)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6; // xmm0_4
  int v7; // xmm0_4
  int v8;

  v1 = result[3];
  v8 = result[11];
  v2 = result[1];
  result[1] = result[4];
  v3 = result[2];
  result[2] = result[8];
  v4 = result[6];
  v5 = result[7];
  result[3] = result[12];
  result[4] = v2;
  v6 = result[9];
  result[8] = v3;
  result[6] = v6;
  result[9] = v4;
  v7 = result[13];
  result[12] = v1;
  result[7] = v7;
  result[13] = v5;
  result[11] = result[14];
  result[14] = v8;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65B090  (binary VA: 0x65b090)
// Original: sub_65B090
// ----------------------------------------------------------------------------
int sub_65B090(int *a1, int a2)
{
  int v3;
  int *v4;
  int *v6;

  if ( a2 != 0 )
  {
    if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
    {
      sub_82DAB0(&dword_20D49A0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
      __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
    }
    v6 = nullptr;
    if ( byte_20D49A8 == 0 )
      v6 = (int *)(&dword_20D49A0);
    sub_82B680(v6, 20772);
  }
  v3 = *a1;
  a1[4] = 0;
  a1[3] = -9999;
  a1[1] = 0;
  a1[2] = 0;
  (*(void (**)(int *))(v3 + 16))(a1);
  if ( byte_20D5D70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5D70) != 0 )
  {
    sub_785A60(&dword_20D5D78);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5D70);
    __cxa_atexit((void (*)(void *))sub_785B80, &dword_20D5D78, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D5D7C == 0 )
    v4 = (int *)(&dword_20D5D78);
  return sub_7B8F10(v4, 7, -1);
}

// ----------------------------------------------------------------------------
// Function: sub_65B200  (binary VA: 0x65b200)
// Original: sub_65B200
// ----------------------------------------------------------------------------
int sub_65B200(int a1, uint32_t *a2, int *a3)
{
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  uint32_t *v7;
  char v8; // bp
  int v9;
  char v11; // bp
  uint32_t *v12;
  uint32_t *v13;
  int v14;
  uint32_t *v16;
  uint32_t *v17;
  int v18[8];

  v4 = (uint32_t *)a2[2];
  v5 = a2 + 1;
  v17 = v5;
  if ( v4 == nullptr )
  {
    v4 = v5;
    goto LABEL_12;
  }
  v6 = *a3;
  while ( 1 )
  {
    v9 = v4[4];
    if ( v9 <= v6 )
      break;
    v7 = (uint32_t *)v4[2];
    v8 = 1;
    if ( v7 == nullptr )
      goto LABEL_7;
LABEL_4:
    v4 = v7;
  }
  v7 = (uint32_t *)v4[3];
  v8 = 0;
  if ( v7 != nullptr )
    goto LABEL_4;
LABEL_7:
  v16 = v4;
  if ( v8 == 0 )
  {
    if ( v9 >= v6 )
      goto LABEL_9;
LABEL_14:
    v11 = 1;
    if ( v17 != v16 )
      v11 = (int32_t)v16[4] > v6;
    v12 = (uint32_t *)opNew(0x2Cu);
    v13 = v12;
    if ( v12 != (uint32_t *)-16 )
    {
      v12[4] = *a3;
      v12[5] = a3[1];
      v12[6] = a3[2];
      v12[7] = a3[3];
      v12[8] = a3[4];
      v12[9] = a3[5];
      v12[10] = a3[6];
    }
    sub_1904970(v11, v12, v16, v17);
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v13);
    *(uint8_t *)(a1 + 4) = 1;
    ++a2[5];
    return a1;
  }
LABEL_12:
  if ( (uint32_t *)a2[3] == v4 )
  {
    sub_6589E0(v18, (int)(uintptr_t)(a2), 0, (int)(uintptr_t)(v4), a3);
    v14 = v18[0];
    *(uint8_t *)(a1 + 4) = 1;
    *(uint32_t *)a1 = v14;
  }
  else
  {
    v16 = v4;
    v4 = (uint32_t *)sub_19048F0(v4);
    v6 = *a3;
    if ( (int32_t)v4[4] < *a3 )
      goto LABEL_14;
LABEL_9:
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v4);
    *(uint8_t *)(a1 + 4) = 0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_65B960  (binary VA: 0x65b960)
// Original: sub_65B960
// ----------------------------------------------------------------------------
uint32_t * sub_65B960(int a1, void **a2, int a3, uint32_t *a4, uint32_t *a5)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_65b960)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: sub_65BB90  (binary VA: 0x65bb90)
// Original: sub_65BB90
// ----------------------------------------------------------------------------
int sub_65BB90(const void *a1_ptr, int *a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int *v2;
  int *v4;
  int result;
  int v6;
  int v7;
  int *v8;
  char *v9;
  unsigned int v10;
  uint32_t *v11;
  char *v12;
  uint32_t *v13;
  char *v14;
  uint32_t *v15;
  int v16;
  const char *lpdso_handle;
  int v18;
  int v19;
  int v21;
  int v22;
  char *v23;
  unsigned int v24;
  int v25;

  v2 = a2;
  if ( byte_20D4A50 == 0 )
  {
    v16 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50);
    v2 = a2;
    if ( v16 != 0 )
    {
      sub_5B3AF0(&dword_20D4A60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
      __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
      v2 = a2;
    }
  }
  v4 = nullptr;
  if ( byte_20D4A64 == 0 )
    v4 = (int *)(&dword_20D4A60);
  result = v4[8];
  v6 = *(uint32_t *)(result + 88);
  if ( v6 != 0 )
  {
    v7 = a1;
    v8 = v2;
    do
    {
      while ( 1 )
      {
        v18 = v7;
        result = glf::Stricmp(*(glf::Self **)(v6 + 408), *(const char **)(v7 + 8));
        v7 = v18;
        if ( result == 0 )
          break;
LABEL_9:
        v6 = *(uint32_t *)(v6 + 444);
        if ( v6 == 0 )
          return result;
      }
      v9 = (char *)v8[1];
      if ( v9 != (char *)v8[2] )
      {
        if ( v9 != nullptr )
        {
          *(uint32_t *)v9 = v6;
          result = v8[1];
        }
        result += 4;
        v8[1] = result;
        goto LABEL_9;
      }
      v10 = (int)(uintptr_t)(&v9[-*v8]) >> 2;
      v21 = 4;
      if ( v10 != 0 )
      {
        if ( v10 > 2 * v10 || 2 * v10 > 0x3FFFFFFF )
          v21 = -4;
        else
          v21 = 8 * v10;
      }
      v19 = (int)(uintptr_t)(&v9[-*v8]) >> 2;
      v25 = sub_4EB830(v21);
      v24 = v25 + 4;
      v7 = v18;
      v11 = (uint32_t *)(v25 + 4 * v19);
      if ( v11 != nullptr )
        *v11 = v6;
      v12 = (char *)*v8;
      v22 = *v8;
      if ( v9 != (char *)*v8 )
      {
        v13 = (uint32_t *)v25;
        do
        {
          if ( v13 != nullptr )
            *v13 = *(uint32_t *)v12;
          v12 += 4;
          ++v13;
        }
        while ( v9 != v12 );
        v24 = v25 + 4 * ((unsigned int)(uintptr_t)(&v9[-v22 - 4]) >> 2) + 8;
      }
      v23 = (char *)v8[1];
      if ( v9 != v23 )
      {
        v14 = v9;
        v15 = (uint32_t *)v24;
        do
        {
          if ( v15 != nullptr )
            *v15 = *(uint32_t *)v14;
          v14 += 4;
          ++v15;
        }
        while ( v23 != v14 );
        v24 += 4 * ((unsigned int)(v23 - (v9 + 4)) >> 2) + 4;
      }
      if ( *v8 != 0 )
      {
        sub_4EB870(*v8);
        v7 = v18;
      }
      *v8 = v25;
      result = v21 + v25;
      v8[1] = v24;
      v8[2] = v21 + v25;
      v6 = *(uint32_t *)(v6 + 444);
    }
    while ( v6 != 0 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65BDF0  (binary VA: 0x65bdf0)
// Original: sub_65BDF0
// ----------------------------------------------------------------------------
uint32_t * sub_65BDF0(int a1, void **a2, int a3, uint32_t *a4, uint32_t *a5)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_65bdf0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: sub_65C070  (binary VA: 0x65c070)
// Original: sub_65C070
// ----------------------------------------------------------------------------
unsigned int sub_65C070(uint32_t *a1)
{
  int v1;
  unsigned int result;
  unsigned int v3;
  unsigned int v4;
  unsigned int i;
  int *v6;
  uint32_t *v7;
  uint32_t *v8;
  int *v9;

  v1 = a1[11];
  result = a1[10];
  if ( (v1 - result) >> 2 != 0 )
  {
    v3 = 0;
    v4 = 0;
    for ( i = a1[10]; ; result = i )
    {
      v7 = *(uint32_t **)(result + 4 * v3);
      if ( v7 != nullptr )
      {
        if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
        {
          sub_5B3AF0(&dword_20D4A60);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
          __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
        }
        v6 = nullptr;
        if ( byte_20D4A64 == 0 )
          v6 = (int *)(&dword_20D4A60);
        sub_5D8870((int)(uintptr_t)(v6), v7, 0);
        i = a1[10];
        v1 = a1[11];
      }
      v3 = ++v4;
      result = (int)(v1 - i) >> 2;
      if ( v4 >= result )
        break;
    }
  }
  v8 = (uint32_t *)a1[13];
  if ( v8 != nullptr )
  {
    if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
    {
      sub_5B3AF0(&dword_20D4A60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
      __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
    }
    v9 = nullptr;
    if ( byte_20D4A64 == 0 )
      v9 = (int *)(&dword_20D4A60);
    result = sub_5D8870((int)(uintptr_t)(v9), v8, 0);
  }
  a1[13] = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65C1F0  (binary VA: 0x65c1f0)
// Original: TaxiSideMission::clean
// ----------------------------------------------------------------------------
void sub_65C1F0(void *a1_raw)
{
  auto *self = reinterpret_cast<TaxiSideMission *>(a1_raw);

  if (self->m_targetZone != nullptr)
  {
    GameObjectManager *objMgr = GameObjectManager::GetInstance();
    sub_5D8870(
        static_cast<int>(reinterpret_cast<uintptr_t>(objMgr)),
        static_cast<uint32_t *>(self->m_targetZone),
        0);
  }

  Character *passenger = self->m_targetCharacter.ptr;
  self->m_targetZone = nullptr;
  if (passenger != nullptr)
  {
    if (passenger->getVehicle() != nullptr)
    {
      const uint32_t stateFlagsLo = passenger->m_charStateFlagsLo;
      const uint32_t stateFlagsHi = passenger->m_charStateFlagsHi;
      if ((stateFlagsLo & 0x100u) != 0
          && static_cast<int32_t>(stateFlagsLo) >= 0
          && (stateFlagsHi & 1u) == 0
          && (stateFlagsHi & 4u) == 0
          && passenger->m_seatIndex > 0)
      {
        self->m_targetCharacter.ptr->triggerExitVehicle(true, false);
      }
    }
    self->m_targetCharacter.ptr->SetFlag(32, true);
    self->m_targetCharacter.ptr->setProperty(136, 0);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_65C380  (binary VA: 0x65c380)
// Original: sub_65C380
// ----------------------------------------------------------------------------
int sub_65C380(int a1, float *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_65c380)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_65C620  (binary VA: 0x65c620)
// Original: DeliverySideMission::dropOff
// ----------------------------------------------------------------------------
int sub_65C620(void *a1_raw, float *a2)
{
  auto *self = reinterpret_cast<DeliverySideMission *>(a1_raw);
  const auto *playerPos = reinterpret_cast<const G4Vec3f *>(a2);

  if (self->m_targetZone != nullptr)
  {
    const auto *targetZone = static_cast<const GameObjectInterface *>(self->m_targetZone);
    const G4Vec3f zonePos = targetZone->GetPosition();
    const float dx = playerPos->x - zonePos.x;
    const float dy = playerPos->y - zonePos.y;
    const float dz = playerPos->z - zonePos.z;
    if (fsqrt((dy * dy + dx * dx) + dz * dz) <= 50.0f)
    {
      if (self->m_targetZone != nullptr)
      {
        GameObjectManager *objMgr = GameObjectManager::GetInstance();
        sub_5D8870(
            static_cast<int>(reinterpret_cast<uintptr_t>(objMgr)),
            static_cast<uint32_t *>(self->m_targetZone),
            0);
      }
      self->m_targetZone = nullptr;
      return 1;
    }
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_65C790  (binary VA: 0x65c790)
// Original: sub_65C790
// ----------------------------------------------------------------------------
int sub_65C790(const void *a1_raw, const void *a2_raw, const void *a3_ptr, float *a4)
{
  int a3 = (int)(uintptr_t)a3_ptr;
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  int v4;
  int result;
  unsigned int v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int v9;
  int v10;
  int v11;
  int *v12;
  uint32_t *v13;
  int v14;
  int v15;
  int *v16;
  int v17;
  int *v18;
  int v19;
  float v20; // xmm2_4
  int v21;
  float v22; // xmm1_4
  int v23;
  float v24; // xmm2_4
  float v25; // xmm0_4
  float v26; // xmm1_4
  void *v27;
  float v28;
  float v29;
  float v30;
  float v31[3];
  struct alignas(4) SubAB7AC0Buf {
    int hdr[2];
    char *str;
  } v34;
  float pos1[3];
  float pos2[3];
  uint32_t v39[3];

  v28 = *(float *)a2;
  v4 = *(uint32_t *)(a1 + 40);
  result = 0;
  v29 = *(float *)(a2 + 4);
  v30 = *(float *)(a2 + 8);
  if ( (unsigned int)(*(uint32_t *)(a1 + 44) - v4) >> 2 != 0 )
  {
    v6 = 0;
    v7 = 0;
    while ( 1 )
    {
      (*(void (**)(float *, int))(**(uint32_t **)(v4 + 4 * v6) + 52))(v31, (int)(uintptr_t)(*(uint32_t **)(v4 + 4 * v6)));
      if ( fsqrt(
             (float)((float)((float)(v29 - v31[1]) * (float)(v29 - v31[1])) + (float)((float)(v28 - v31[0]) * (float)(v28 - v31[0])))
           + (float)((float)(v30 - v31[2]) * (float)(v30 - v31[2]))) <= 50.0 )
        break;
      v4 = *(uint32_t *)(a1 + 40);
      v6 = ++v7;
      if ( v7 >= ((int32_t)(*(uint32_t *)(a1 + 44) - v4)) >> 2 )
        return 0;
    }
    v8 = 0;
    v9 = 0;
    v10 = *(uint32_t *)(a1 + 44);
    v11 = *(uint32_t *)(a1 + 40);
    if ( (unsigned int)(v10 - v11) >> 2 != 0 )
    {
      do
      {
        v13 = *(uint32_t **)(v11 + 4 * v8);
        if ( v13 != nullptr )
        {
          if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
          {
            sub_5B3AF0(&dword_20D4A60);
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
            __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
          }
          v12 = nullptr;
          if ( byte_20D4A64 == 0 )
            v12 = (int *)(&dword_20D4A60);
          sub_5D8870((int)(uintptr_t)(v12), v13, 0);
          v11 = *(uint32_t *)(a1 + 40);
          v10 = *(uint32_t *)(a1 + 44);
        }
        v8 = ++v9;
      }
      while ( v9 < (v10 - v11) >> 2 );
    }
    v14 = *(uint32_t *)(a2 + 4);
    v15 = *(uint32_t *)(a2 + 8);
    v27 = *(void **)a2;
    sub_AB7AC0(&v34, (glf::Self *)"CheckpointDrive");
    v39[0] = (uint32_t)(uintptr_t)(v27);
    v39[1] = v14;
    v39[2] = v15;
    if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
    {
      sub_5B3AF0(&dword_20D4A60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
      __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
    }
    v16 = nullptr;
    if ( byte_20D4A64 == 0 )
      v16 = (int *)(&dword_20D4A60);
    v17 = sub_5C8970((int)(uintptr_t)(v16), (int)(uintptr_t)(&v34));
    G4_VCALL<void>(v17, 308, v39);
    if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
    {
      sub_5B3AF0(&dword_20D4A60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
      __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
    }
    v18 = nullptr;
    if ( byte_20D4A64 == 0 )
      v18 = (int *)(&dword_20D4A60);
    sub_5B4BF0((int)(uintptr_t)(v18), v17);
    *(uint32_t *)(const_cast<uint8_t *>(a1) + 52) = v17;
    g4_std::string::Destroy(&v34.str);
    v19 = *(uint32_t *)(a1 + 8);
    (*(void (**)(float *, uint32_t))(**(uint32_t **)(a1 + 52) + 52))(pos1, *(uint32_t *)(a1 + 52));
    v20 = (float)v19 * 2.5;
    v21 = 45000;
    v22 = (float)((float)(100.0 - v20) * 0.000012799999f)
        * fsqrt(
            (float)((float)((float)(*(float *)(a2 + 4) - pos1[1]) * (float)(*(float *)(a2 + 4) - pos1[1]))
                  + (float)((float)(*(float *)a2 - pos1[0]) * (float)(*(float *)a2 - pos1[0])))
          + (float)((float)(*(float *)(a2 + 8) - pos1[2]) * (float)(*(float *)(a2 + 8) - pos1[2])));
    if ( (int)v22 >= 45 )
      v21 = 1000 * (int)v22;
    v23 = *(uint32_t *)(a1 + 8);
    (*(void (**)(float *, uint32_t))(**(uint32_t **)(a1 + 52) + 52))(pos2, *(uint32_t *)(a1 + 52));
    v24 = *(float *)a2 - pos2[0];
    v25 = *(float *)(a2 + 4) - pos2[1];
    v26 = *(float *)(a2 + 8) - pos2[2];
    *(uint32_t *)a3 = v21;
    result = 1;
    *a4 = (float)((float)((float)v23 * 0.00049999997f)
                * fsqrt((float)((float)(v25 * v25) + (float)(v24 * v24)) + (float)(v26 * v26)))
        + *a4;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65CBE0  (binary VA: 0x65cbe0)
// Original: sub_65CBE0
// ----------------------------------------------------------------------------
void sub_65CBE0(void ***a1, int a2, char *a3, int a4)
{
  void **v4;
  void **v5;
  int v6;
  unsigned int v7;
  int v8;
  int v9;
  char *v10;
  void ***v11;
  void **v12;
  int v13;
  unsigned int v14;
  __m128 v15;
  __m128 v16;
  int v17;
  __m128 v18;
  __m128 v19;
  char *v20;
  void **v21;
  void **v22;
  int v23;
  void **v24;
  int v25;
  unsigned int v26;
  int v27;
  void *v28;
  __m128 v29;
  unsigned int v30;
  unsigned int v31;
  int v32;
  void *v33;
  char *v34;
  size_t v35;
  void **v36;
  unsigned int v37;
  unsigned int v38;
  int v39;
  size_t v40;
  int v41;
  int v42;
  unsigned int v43;
  char *v44;
  int v45;
  int v46;
  void **v47;
  void **v48;
  int v49;
  int v50;
  int v51;
  unsigned int v52;
  void **v53;
  char *v54;
  int v55;
  int v56;
  int v57;
  unsigned int v58;
  void **v59;
  char *v60;
  union {
    void **v61;
    void **v62;
    void **v63;
    void **v64;
    void **v65;
    void **v66;
    void **v67;
    void **v68;
    void **v69;
    int v70;
    void **v71;
    void **v72;
    void **v73;
    void **v74;
    void **v75;
  };
  union {
    char *v76;
    char *v77;
    char *v78;
    char *v79;
    char *v80;
  };
  void **v81;
  union { void **v82; uint32_t *v83; };
  uint8_t *v85;
  union { char *v86; int v87; int v88; };
  union { void **v89; uint8_t *v90; void **v91; };
  union { size_t v92; void **v93; char *v94; char *v95; };
  union {
    uint8_t *v96;
    int v97;
    uint8_t *v98;
    char *v99;
    int v100;
  };
  union {
    size_t v101;
    int v102;
    int v103;
    char *v104;
    int v105;
    int v106;
    int v107;
    int v108;
  };
  union { void **v110; void **v111; char *v112; };
  union {
    int v113;
    int v114;
    unsigned int v115;
    uint8_t *v116;
    size_t v117;
    int v118;
    int v119;
    const void *v120;
    char *v121;
    char *v122;
    void **v123;
  };
  void **v124;
  int v125;
  int32_t v126;
  int32_t v127;
  int32_t v128;
  int32_t v129;
  int v130;
  char *v131;
  char *v132;
  char *v133;

  v4 = (void **)a2;
  v5 = a1[1];
  if ( v5 != a1[2] )
  {
    if ( v5 != nullptr )
    {
      v6 = (int)(uintptr_t)(*(v5 - 2));
      *v5 = *(v5 - 10);
      v5[1] = *(v5 - 9);
      v5[2] = *(v5 - 8);
      v5[3] = *(v5 - 7);
      v5[4] = *(v5 - 6);
      v5[5] = *(v5 - 5);
      v5[6] = *(v5 - 4);
      v96 = (uint8_t *)(*(v5 - 3));
      v7 = (v6 - (int)(uintptr_t)(v96)) >> 2;
      v5[7] = nullptr;
      v8 = v7;
      v5[8] = nullptr;
      v5[9] = nullptr;
      if ( v7 != 0 )
      {
        if ( v7 > 0x3FFFFFFF )
          goto LABEL_109;
        v61 = v5;
        v113 = 4 * v7;
        v9 = opNew(4 * v7);
        v5 = v61;
        v10 = (char *)v9;
        v96 = (uint8_t *)(*(v61 - 3));
        v8 = ((uint8_t *)*(v61 - 2) - v96) >> 2;
        v101 = 4 * v8;
      }
      else
      {
        v101 = 0;
        v113 = 0;
        v10 = nullptr;
      }
      v5[7] = v10;
      v5[8] = v10;
      v5[9] = &v10[v113];
      if ( v8 != 0 )
      {
        v69 = v5;
        memmove(v10, v96, v101);
        v5 = v69;
      }
      v5[8] = &v10[v101];
      v11 = a1;
      v12 = a1[1];
    }
    else
    {
      v12 = nullptr;
      v11 = a1;
    }
    v131 = nullptr;
    v11[1] = v12 + 10;
    v114 = *(uint32_t *)(a4 + 4);
    v125 = v114;
    v13 = *(uint32_t *)(a4 + 32);
    v97 = *(uint32_t *)(a4 + 24);
    v130 = v97;
    a3 = *(char **)(a4 + 28);
    v5 = *(void ***)a4;
    v124 = *(void ***)a4;
    v14 = (v13 - (int)(uintptr_t)(a3)) >> 2;
    v132 = nullptr;
g4_m128_raw(v15) = *(unsigned int *)(a4 + 8);
g4_m128_raw(v16) = *(unsigned int *)(a4 + 12);
    v17 = v14;
g4_m128_raw(v18) = *(unsigned int *)(a4 + 16);
    v133 = nullptr;
g4_m128_raw(v19) = *(unsigned int *)(a4 + 20);
    v126 =g4_m128_lane<int32_t>(v15, 0);
    v127 =g4_m128_lane<int32_t>(v16, 0);
    v128 =g4_m128_lane<int32_t>(v18, 0);
    v129 =g4_m128_lane<int32_t>(v19, 0);
    if ( v14 != 0 )
    {
      if ( v14 > 0x3FFFFFFF )
        goto LABEL_109;
      v62 = v5;
      v102 = 4 * v14;
      v20 = (char *)opNew(4 * v14);
      a3 = *(char **)(a4 + 28);
      v5 = v62;
      v17 = ((int32_t)(*(uint32_t *)(a4 + 32) - (int)(uintptr_t)(a3))) >> 2;
g4_m128_raw(v16) =g4_m128_lane<uint32_t>(v16, 0);
g4_m128_raw(v15) =g4_m128_lane<uint32_t>(v15, 0);
g4_m128_raw(v19) =g4_m128_lane<uint32_t>(v19, 0);
      v92 = 4 * v17;
g4_m128_raw(v18) =g4_m128_lane<uint32_t>(v18, 0);
    }
    else
    {
      v92 = 0;
      v102 = 0;
      v20 = nullptr;
    }
    v131 = v20;
    v132 = v20;
    v133 = &v20[v102];
    if ( v17 != 0 )
    {
      v63 = v5;
      memmove(v20, a3, v92);
g4_m128_raw(v18) =g4_m128_lane<uint32_t>(v18, 0);
      v5 = v63;
g4_m128_raw(v19) =g4_m128_lane<uint32_t>(v19, 0);
g4_m128_raw(v15) =g4_m128_lane<uint32_t>(v15, 0);
g4_m128_raw(v16) =g4_m128_lane<uint32_t>(v16, 0);
    }
    v132 = &v20[v92];
    v89 = a1[1];
    v81 = v89 - 20;
    v103 = -858993459 * (((int)(uintptr_t)(v89) - a2 - 80) >> 3);
    if ( v103 > 0 )
    {
      v21 = v89 - 10;
      v5 = v89 - 30;
      do
      {
        v24 = v21 - 20;
        v21 -= 10;
        v25 = (char *)v21 - (char *)v89;
        *(void **)((char *)v89 + v25) = *(void **)((char *)v5  + ((uintptr_t)((char *)v21) - (uintptr_t)(char *)(v89)) + 80);
        *(void **)((char *)v81 + v25 + 84) = *(void **)((char *)v5 + v25 + 84);
        *(void **)((char *)v81 + v25 + 88) = *(void **)((char *)v5 + v25 + 88);
        *(void **)((char *)v81 + v25 + 92) = *(void **)((char *)v5 + v25 + 92);
        *(void **)((char *)v81 + v25 + 96) = *(void **)((char *)v5 + v25 + 96);
        *(void **)((char *)v81 + v25 + 100) = *(void **)((char *)v5 + v25 + 100);
        *(void **)((char *)v81 + v25 + 104) = *(void **)((char *)v5  + ((uintptr_t)((char *)v21) - (uintptr_t)(char *)(v89)) + 104);
        if ( v21 != v24 )
        {
          v98 = (uint8_t *)(*(v21 - 3));
          v115 = ((uint8_t *)*(v21 - 2) - v98) >> 2;
          a3 = (char *)v21[7];
          if ( v115 > ((uint8_t *)v21[9] - (uint8_t *)(a3)) >> 2 )
          {
            if ( v115 != 0 )
            {
              if ( v115 > 0x3FFFFFFF )
                goto LABEL_109;
              v64 = v5;
              v87 = 4 * v115;
              v94 = (char *)opNew(4 * v115);
              memmove(v94, v98, 4 * v115);
              v5 = v64;
            }
            else
            {
              v87 = 0;
              v94 = nullptr;
            }
            v111 = v89 - 13;
            v28 = v21[7];
            if ( v28 != nullptr )
            {
              v65 = v5;
              opDelete(v28);
              v5 = v65;
            }
            v22 = v89 - 13;
            *(void **)((char *)v111 + v25 + 80) = v94;
            v23 = (int)(uintptr_t)(&v94[v87]);
            *(void **)((char *)v111 + v25 + 88) = &v94[v87];
          }
          else
          {
            v26 = ((uint8_t *)v21[8] - (uint8_t *)(a3)) >> 2;
            if ( v115 <= v26 )
            {
              if ( v115 != 0 )
              {
                v66 = v5;
                v117 = 4 * v115;
                memmove(v21[7], v98, v117);
                v5 = v66;
                v22 = v89 - 13;
                v23 = (int)(uintptr_t)(v21[7]) + v117;
              }
              else
              {
                v22 = v89 - 13;
                v23 = (int)(uintptr_t)(v21[7]);
              }
            }
            else
            {
              v110 = v89 - 13;
              v93 = v89 - 23;
              v86 = (char *)*(v21 - 3);
              v99 = &v86[4 * v26];
              if ( v26 != 0 )
              {
                v68 = v5;
                memmove(v21[7], v86, 4 * v26);
                v5 = v68;
                v99 = *(char **)((char *)v93 + v25 + 80) + (((uint8_t *)v21[8] - (uint8_t *)v21[7]) & 0xFFFFFFFC);
              }
              v27 = (*(uint8_t **)((char *)v93 + v25 + 84) - (uint8_t *)(v99)) >> 2;
              if ( v27 != 0 )
              {
                v67 = v5;
                memmove(*(void **)((char *)v110 + v25 + 84), v99, 4 * v27);
                v22 = v89 - 13;
                v5 = v67;
              }
              else
              {
                v22 = v89 - 13;
              }
              v23 = *(int *)((char *)v110 + v25 + 80) + 4 * v115;
            }
          }
          *(void **)((char *)v22 + v25 + 84) = (void *)v23;
        }
        --v103;
      }
      while ( v103 != 0 );
      v5 = v124;
      v114 = v125;
g4_m128_raw(v15) = (unsigned int)v126;
      v97 = v130;
g4_m128_raw(v16) = (unsigned int)v127;
      v20 = v131;
g4_m128_raw(v18) = (unsigned int)v128;
g4_m128_raw(v19) = (unsigned int)v129;
    }
g4_m128_lane<uint64_t>(v29, 0) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(v15, v16), 0);
    *(uint32_t *)a2 = (uint32_t)(uintptr_t)(v5);
g4_m128_lane<uint64_t>(v29, 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(v18, v19), 0);
    *(uint32_t *)(a2 + 4) = v114;
    _mm_storel_ps((double *)(a2 + 8), v29);
    *(uint32_t *)(a2 + 24) = v97;
    _mm_storeh_ps((double *)(a2 + 16), v29);
    if ( (void ***)a2 == &v124 )
      goto LABEL_41;
    v5 = (void **)a2;
    v104 = v132;
    v30 = (v132 - v20) >> 2;
    a3 = *(char **)(a2 + 28);
    if ( v30 <= ((int32_t)(*(uint32_t *)(a2 + 36) - (int)(uintptr_t)(a3))) >> 2 )
    {
      v116 = *(uint8_t **)(a2 + 32);
      v31 = (v116 - (uint8_t *)(a3)) >> 2;
      if ( v30 > v31 )
      {
        v112 = &v20[4 * v31];
        if ( v31 != 0 )
        {
          memmove(a3, v20, 4 * v31);
          v116 = *(uint8_t **)(a2 + 32);
          a3 = *(char **)(a2 + 28);
          v112 = &v20[(v116 - (uint8_t *)(a3)) & 0xFFFFFFFC];
        }
        if ( (v104 - v112) >> 2 == 0 )
        {
          *(uint32_t *)(a2 + 32) = (uint32_t)(uintptr_t)(&a3[4 * v30]);
LABEL_41:
          if ( v20 != nullptr )
            opDelete(v20);
          return;
        }
        memmove(v116, v112, 4 * ((v104 - v112) >> 2));
        a3 = (char *)(*(uint32_t *)(a2 + 28) + 4 * v30);
      }
      else if ( v30 != 0 )
      {
        v35 = 4 * v30;
        memmove(a3, v20, v35);
        a3 = (char *)(v35 + *(uint32_t *)(a2 + 28));
      }
      *(uint32_t *)(a2 + 32) = (uint32_t)(uintptr_t)(a3);
      goto LABEL_41;
    }
    if ( v30 == 0 )
    {
      v118 = 0;
      v60 = nullptr;
      goto LABEL_55;
    }
    if ( v30 <= 0x3FFFFFFF )
    {
      v118 = 4 * v30;
      v80 = (char *)opNew(4 * v30);
      memmove(v80, v20, 4 * v30);
      v60 = v80;
LABEL_55:
      v32 = a2;
      v33 = *(void **)(a2 + 28);
      if ( v33 != nullptr )
      {
        v76 = v60;
        opDelete(v33);
        v60 = v76;
        v32 = a2;
      }
      *(uint32_t *)(v32 + 28) = (uint32_t)(uintptr_t)(v60);
      v34 = &v60[v118];
      *(uint32_t *)(v32 + 36) = (uint32_t)(uintptr_t)(v34);
      *(uint32_t *)(a2 + 32) = (uint32_t)(uintptr_t)(v34);
      goto LABEL_41;
    }
LABEL_109:
    sub_18FFEE0(a3, v5);
  }
  v36 = *a1;
  v37 = -858993459 * (((char *)v5 - (char *)v36) >> 3);
  if ( v37 == 0 )
  {
    v38 = 1;
    v41 = -858993459 * ((a2 - (int)(uintptr_t)(v36)) >> 3);
    goto LABEL_105;
  }
  v38 = 2 * v37;
  if ( v37 > 2 * v37 || v38 > 0x6666666 )
  {
    v88 = 107374182;
    v39 = a2 - (uint32_t)(uintptr_t)(v36);
    v40 = 0xFFFFFFF0;
    v41 = -858993459 * (v39 >> 3);
LABEL_62:
    v70 = v41;
    v100 = opNew(v40);
    v41 = v70;
    a3 = (char *)v100;
    goto LABEL_63;
  }
  v41 = -858993459 * ((a2 - (int)(uintptr_t)(v36)) >> 3);
  if ( v38 != 0 )
  {
LABEL_105:
    v40 = 40 * v38;
    v88 = v38;
    goto LABEL_62;
  }
  v100 = 0;
  v88 = 0;
  a3 = nullptr;
LABEL_63:
  v5 = (void **)&a3[40 * v41];
  if ( v5 != nullptr )
  {
    *v5 = *(void **)a4;
    v5[1] = *(void **)(a4 + 4);
    v5[2] = *(void **)(a4 + 8);
    v5[3] = *(void **)(a4 + 12);
    v5[4] = *(void **)(a4 + 16);
    v5[5] = *(void **)(a4 + 20);
    v5[6] = *(void **)(a4 + 24);
    v42 = *(uint32_t *)(a4 + 32) - *(uint32_t *)(a4 + 28);
    v5[7] = nullptr;
    v43 = v42 >> 2;
    v5[8] = nullptr;
    v5[9] = nullptr;
    if ( v43 != 0 )
    {
      if ( v43 > 0x3FFFFFFF )
        goto LABEL_109;
      v71 = v5;
      v119 = 4 * v43;
      v44 = (char *)opNew(4 * v43);
      v5 = v71;
    }
    else
    {
      v119 = 0;
      v44 = nullptr;
    }
    v5[7] = v44;
    v5[8] = v44;
    v5[9] = &v44[v119];
    v120 = *(const void **)(a4 + 28);
    v45 = 0;
    v46 = ((int32_t)(*(uint32_t *)(a4 + 32) - (int)(uintptr_t)(v120))) >> 2;
    if ( v46 != 0 )
    {
      v45 = 4 * v46;
      v72 = v5;
      v77 = v44;
      memmove(v44, v120, 4 * v46);
      v44 = v77;
      v5 = v72;
    }
    v5[8] = &v44[v45];
  }
  v47 = (void **)v100;
  if ( (void **)a2 != *a1 )
  {
    v82 = v4;
    v48 = *a1;
    do
    {
      if ( v47 != nullptr )
      {
        *v47 = *v48;
        v47[1] = v48[1];
        v47[2] = v48[2];
        v47[3] = v48[3];
        v47[4] = v48[4];
        a3 = (char *)v47 - v100;
        v47[5] = v48[5];
        v47[6] = v48[6];
        v5 = (void **)(v100 + 28);
        v52 = ((uint8_t *)v48[8] - (uint8_t *)v48[7]) >> 2;
        v47[7] = nullptr;
        *(void **)((char *)v5 + (uint32_t)(uintptr_t)(a3) + 4) = nullptr;
        *(void **)((char *)v5 + (uint32_t)(uintptr_t)(a3) + 8) = nullptr;
        if ( v52 != 0 )
        {
          if ( v52 > 0x3FFFFFFF )
            goto LABEL_109;
          v105 = 4 * v52;
          v49 = opNew(4 * v52);
          v121 = (char *)v49;
          v5 = (void **)(v100 + 28);
          a3 = (char *)v47 - v100;
        }
        else
        {
          v121 = nullptr;
          v105 = 0;
          v49 = 0;
        }
        *(void **)((char *)v5 + (uint32_t)(uintptr_t)(a3)) = (void *)v49;
        *(void **)((char *)v5 + (uint32_t)(uintptr_t)(a3) + 4) = (void *)v49;
        v50 = v105 + v49;
        v106 = 0;
        *(void **)((char *)v5 + (uint32_t)(uintptr_t)(a3) + 8) = (void *)v50;
        v90 = (uint8_t *)(v48[7]);
        v51 = ((uint8_t *)v48[8] - v90) >> 2;
        if ( v51 != 0 )
        {
          v73 = v5;
          v106 = 4 * v51;
          v78 = a3;
          memmove(v121, v90, 4 * v51);
          a3 = v78;
          v5 = v73;
        }
        *(void **)((char *)v5 + (uint32_t)(uintptr_t)(a3) + 4) = &v121[v106];
      }
      v48 += 10;
      v47 += 10;
    }
    while ( (void **)a2 != v48 );
    v4 = v82;
  }
  v53 = v47 + 10;
  v83 = (uint32_t *)(v47 + 10);
  v91 = a1[1];
  if ( (void **)a2 != v91 )
  {
    v95 = (char *)v47;
    v54 = (char *)(v47 + 10);
    do
    {
      if ( v54 != nullptr )
      {
        *(uint32_t *)v54 = (uint32_t)(uintptr_t)(*v4);
        *((uint32_t *)v54 + 1) = (uint32_t)(uintptr_t)(v4[1]);
        *((uint32_t *)v54 + 2) = (uint32_t)(uintptr_t)(v4[2]);
        *((uint32_t *)v54 + 3) = (uint32_t)(uintptr_t)(v4[3]);
        *((uint32_t *)v54 + 4) = (uint32_t)(uintptr_t)(v4[4]);
        a3 = (char *)(v54 - v95);
        *((uint32_t *)v54 + 5) = (uint32_t)(uintptr_t)(v4[5]);
        *((uint32_t *)v54 + 6) = (uint32_t)(uintptr_t)(v4[6]);
        v5 = (void **)(v83 + 7);
        v58 = ((uint8_t *)v4[8] - (uint8_t *)v4[7]) >> 2;
        *(void **)((char *)v5 + (uint32_t)(uintptr_t)(a3) - 40) = nullptr;
        *(void **)((char *)v5 + (uint32_t)(uintptr_t)(a3) - 36) = nullptr;
        *(void **)((char *)v5 + (uint32_t)(uintptr_t)(a3) - 32) = nullptr;
        if ( v58 != 0 )
        {
          if ( v58 > 0x3FFFFFFF )
            goto LABEL_109;
          v107 = 4 * v58;
          v55 = opNew(4 * v58);
          v122 = (char *)v55;
          v5 = (void **)(v83 + 7);
          a3 = (char *)(v54 - v95);
        }
        else
        {
          v122 = nullptr;
          v107 = 0;
          v55 = 0;
        }
        *(void **)((char *)v5 + (uint32_t)(uintptr_t)(a3) - 40) = (void *)v55;
        *(void **)((char *)v5 + (uint32_t)(uintptr_t)(a3) - 36) = (void *)v55;
        v56 = v107 + v55;
        v108 = 0;
        *(void **)((char *)v5 + (uint32_t)(uintptr_t)(a3) - 32) = (void *)v56;
        v85 = (uint8_t *)(v4[7]);
        v57 = ((uint8_t *)v4[8] - v85) >> 2;
        if ( v57 != 0 )
        {
          v74 = v5;
          v108 = 4 * v57;
          v79 = a3;
          memmove(v122, v85, 4 * v57);
          a3 = v79;
          v5 = v74;
        }
        *(void **)((char *)v5 + (uint32_t)(uintptr_t)(a3) - 36) = &v122[v108];
      }
      v4 += 10;
      v54 += 40;
    }
    while ( v91 != v4 );
    v53 = (void **)v54;
    v91 = a1[1];
  }
  v59 = *a1;
  if ( v91 != *a1 )
  {
    v123 = v53;
    do
    {
      if ( v59[7] != nullptr )
        opDelete(v59[7]);
      v59 += 10;
    }
    while ( v91 != v59 );
    v53 = v123;
    v59 = *a1;
  }
  if ( v59 != nullptr )
  {
    v75 = v53;
    opDelete(v59);
    v53 = v75;
  }
  a1[1] = v53;
  *a1 = (void **)v100;
  a1[2] = (void **)(v100 + 40 * v88);
}

// ----------------------------------------------------------------------------
// Function: sub_65D9F0  (binary VA: 0x65d9f0)
// Original: sub_65D9F0
// ----------------------------------------------------------------------------
uint32_t * sub_65D9F0(int a1)
{
  reinterpret_cast<ScreenEffects *>(static_cast<uintptr_t>(a1))->ScreenEffects::~ScreenEffects();
  return reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1));
}

// ----------------------------------------------------------------------------
// Function: sub_65DAC0  (binary VA: 0x65dac0)
// Original: sub_65DAC0
// ----------------------------------------------------------------------------
uint32_t * sub_65DAC0(int a1)
{
  reinterpret_cast<PostEffects *>(static_cast<uintptr_t>(a1))->PostEffects::~PostEffects();
  return reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1));
}

// ----------------------------------------------------------------------------
// Function: sub_65DB90  (binary VA: 0x65db90)
// Original: sub_65DB90
// ----------------------------------------------------------------------------
void sub_65DB90(volatile int32_t **a1)
{
  reinterpret_cast<ScreenEffects *>(a1)->ScreenEffects::~ScreenEffects();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_65DC70  (binary VA: 0x65dc70)
// Original: sub_65DC70
// ----------------------------------------------------------------------------
void sub_65DC70(volatile int32_t **a1)
{
  reinterpret_cast<PostEffects *>(a1)->PostEffects::~PostEffects();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_65DF70  (binary VA: 0x65df70)
// Original: sub_65DF70
// ----------------------------------------------------------------------------
int64_t sub_65DF70(int a1, int64_t a2)
{
  int64_t result; // rax

  result = a2;
  if ( (unsigned int)a2 <= 0x1F && HIDWORD(a2) <= 0x1F )
  {
    *(uint32_t *)(a1 + 4 * a2 + 8) |= 1 << ((SBYTE4(a2)) & 31);
    *(uint32_t *)(a1 + 4 * HIDWORD(a2) + 8) |= 1 << ((a2) & 31);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65DFC0  (binary VA: 0x65dfc0)
// Original: sub_65DFC0
// ----------------------------------------------------------------------------
int sub_65DFC0(int a1, int a2, int a3)
{
  int result;

  result = a2;
  if ( (unsigned int)(a2 - 1) <= 0x1E && (unsigned int)(a3 - 1) <= 0x1E )
  {
    *(uint32_t *)(a1 + 4 * a2 + 8) &= ~(1 << ((a3) & 31));
    result = ~(1 << ((a2) & 31));
    *(uint32_t *)(a1 + 4 * a3 + 8) &= result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65E020  (binary VA: 0x65e020)
// Original: sub_65E020
// ----------------------------------------------------------------------------
int sub_65E020(int a1, int64_t a2)
{
  int result;
  int i;

  result = a1;
  if ( a2 != 0 )
  {
    for ( i = 0; i != 32; ++i )
    {
      if ( ((unsigned int)a2 & (1 << ((i) & 31))) != 0 )
        *(uint32_t *)(a1 + 4 * i + 8) |= HIDWORD(a2);
      if ( (HIDWORD(a2) & (1 << ((i) & 31))) != 0 )
        *(uint32_t *)(a1 + 4 * i + 8) |= a2;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65E060  (binary VA: 0x65e060)
// Original: sub_65E060
// ----------------------------------------------------------------------------
int sub_65E060(int a1, int64_t a2)
{
  int result;
  int i;

  result = a1;
  if ( a2 != 0 && (((uint8_t)a2 | BYTE4(a2)) & 1) == 0 )
  {
    for ( i = 0; i != 32; ++i )
    {
      if ( ((unsigned int)a2 & (1 << ((i) & 31))) != 0 )
        *(uint32_t *)(a1 + 4 * i + 8) &= ~HIDWORD(a2);
      if ( (HIDWORD(a2) & (1 << ((i) & 31))) != 0 )
        *(uint32_t *)(a1 + 4 * i + 8) &= ~(uint32_t)a2;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65E510  (binary VA: 0x65e510)
// Original: sub_65E510
// ----------------------------------------------------------------------------
int sub_65E510(int *a1, int *a2)
{
  int v2;
  int v3;
  void *v4;
  int v5;
  int result;

  v2 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[3];
  v3 = a1[14];
  if ( v3 != 0 )
    (*(void (**)(int))(*(uint32_t *)v3 + 4))(a1[14]);
  v4 = (void *)a1[17];
  a1[14] = 0;
  if ( v4 != nullptr )
    opDelete(v4);
  a1[17] = 0;
  v5 = a2[1];
  *a1 = v5;
  result = *(uint32_t *)(v5 - 12);
  *(int *)((char *)a1 + result) = a2[2];
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65E590  (binary VA: 0x65e590)
// Original: sub_65E590
// ----------------------------------------------------------------------------
int sub_65E590(uint32_t *a1, int a2)
{
  int result;

  result = sub_6C4B60(a1[14]);
  if ( result == 11 )
  {
    result = a1[16];
    *(uint32_t *)(a2 + 132) = result;
  }
  else if ( result == 12 )
  {
    result = a1[15];
    *(uint32_t *)(a2 + 132) = result;
  }
  else
  {
    *(uint32_t *)(a2 + 132) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65E610  (binary VA: 0x65e610)
// Original: sub_65E610
// ----------------------------------------------------------------------------
int sub_65E610(int *a1, int a2)
{
  int v2;
  int v3;
  int result;
  float *v5;
  float v6; // xmm1_4
  float v7; // xmm2_4
  float v8; // xmm1_4
  float v9; // xmm2_4
  float v10; // xmm1_4
  int v11[4];

  *(uint32_t *)(a2 + 4) = 13;
  if ( sub_6C4B60(a1[14]) == 13 && *(uint8_t *)(a2 + 165) == 0
    || (v2 = *a1, v11[0] = -1110651699, (uint8_t)sub_69FC70((char *)a1 + *(uint32_t *)(v2 - 12), v11) != 0) )
  {
    if ( a1[17] != 0 )
      opDelete((void *)a1[17]);
    a1[17] = 0;
    v3 = 1;
    goto LABEL_6;
  }
  if ( sub_6C4B60(a1[14]) != 12 )
  {
    v5 = (float *)a1[17];
    goto LABEL_13;
  }
  v5 = (float *)a1[17];
  if ( *(uint8_t *)(a2 + 165) != 0 )
  {
LABEL_13:
    v3 = 0;
    if ( v5 == nullptr )
      goto LABEL_6;
    goto LABEL_14;
  }
  if ( v5 == nullptr )
  {
    v5 = (float *)opNew(0x14u);
    v5[2] = 2.0;
    v5[1] = 2.0;
    *v5 = 2.0;
    v5[3] = 0.0;
    v5[4] = 0.0;
    a1[17] = (int)(uintptr_t)(v5);
    goto LABEL_13;
  }
LABEL_14:
  v6 = *v5;
  if ( *v5 <= 0.0 )
  {
    v3 = 1;
    opDelete(v5);
    a1[17] = 0;
  }
  else
  {
    v7 = *(float *)(a2 + 32);
    v5[1] = v6;
    v8 = v6 - v7;
    *v5 = v8;
    if ( v8 < 0.0 )
    {
      *v5 = 0.0;
      v8 = 0.0;
    }
    v9 = v5[3];
    v3 = 0;
    if ( v9 != 0.0 )
    {
      *v5 = v8 + v9;
      v10 = v5[4];
      if ( v10 >= 0.0 == v9 >= 0.0 )
      {
        v3 = 0;
        v5[4] = v10 - v9;
      }
      else
      {
        v5[3] = 0.0;
        v3 = 0;
        v5[4] = 0.0;
      }
    }
  }
LABEL_6:
  result = G4_VCALL<int>(a1, 32);
  if ( (uint8_t)result == 0 )
  {
    result = v3;
    if ( (uint8_t)v3 == 0 )
    {
      result = a1[15];
      if ( *(uint8_t *)(result + 32) != 0 || (uint8_t)(result = (*(int (**)(int *))(*a1 + 80))(a1)) == 0 )
        *(uint32_t *)(a2 + 4) = 12;
      else
        *(uint32_t *)(a2 + 4) = 11;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65EC90  (binary VA: 0x65ec90)
// Original: sub_65EC90
// ----------------------------------------------------------------------------
int sub_65EC90(int *a1, int *a2)
{
  int v2;
  int v3;
  void *v4;
  int v5;
  int result;

  v2 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[3];
  v3 = a1[14];
  if ( v3 != 0 )
    (*(void (**)(int))(*(uint32_t *)v3 + 4))(a1[14]);
  v4 = (void *)a1[17];
  a1[14] = 0;
  if ( v4 != nullptr )
    opDelete(v4);
  a1[17] = 0;
  v5 = a2[1];
  *a1 = v5;
  result = *(uint32_t *)(v5 - 12);
  *(int *)((char *)a1 + result) = a2[2];
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65ED10  (binary VA: 0x65ed10)
// Original: sub_65ED10
// ----------------------------------------------------------------------------
int sub_65ED10(uint32_t *a1, int a2)
{
  int result;

  result = sub_6C4B60(a1[14]);
  if ( result == 14 )
  {
    result = a1[16];
    *(uint32_t *)(a2 + 132) = result;
  }
  else if ( result == 15 )
  {
    result = a1[15];
    *(uint32_t *)(a2 + 132) = result;
  }
  else
  {
    *(uint32_t *)(a2 + 132) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65EDB0  (binary VA: 0x65edb0)
// Original: sub_65EDB0
// ----------------------------------------------------------------------------
int sub_65EDB0(int a1, char *a2, int a3)
{
  int v3;
  char *v4;
  char *v5;
  char *v6;
  unsigned int v7;
  int v8;
  int v9;
  int v11;
  int v12;
  int v13;
  alignas(16) uint32_t v14[7];

  v3 = 0;
  if ( *(uint32_t *)(a1 + 24) != 0 && *a2 != 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(v14), a2, (int)(uintptr_t)(&v13));
    v4 = (char *)v14[0];
    if ( *(int *)(v14[0] - 4) < 0 || (sub_19397C0(v14), v4 = (char *)v14[0], *(int *)(v14[0] - 4) < 0) )
    {
      v5 = v4;
      v12 = (int)(uintptr_t)(&v4[*((uint32_t *)v4 - 3)]);
    }
    else
    {
      sub_19397C0(v14);
      v5 = (char *)v14[0];
      v12 = v14[0] + *(uint32_t *)(v14[0] - 12);
      if ( *(int *)(v14[0] - 4) >= 0 )
      {
        sub_19397C0(v14);
        v5 = (char *)v14[0];
      }
    }
    if ( (char *)v12 != v5 )
    {
      v6 = v4;
      do
      {
        v7 = *v5;
        if ( v7 <= 0xFF )
          LOWORD(v7) = *(uint16_t *)(tolower_tab_ + 2 * v7 + 2);
        *v6 = v7;
        ++v5;
        ++v6;
      }
      while ( v5 != (char *)v12 );
    }
    v8 = 0;
    v9 = *(uint32_t *)(a1 + 16);
    if ( v9 == a1 + 8 )
    {
LABEL_17:
      v11 = v8;
      g4_std::string::Destroy(v14);
      v3 = v11;
    }
    else
    {
      do
      {
        if ( g4_std_compat::string_find(v14, *(uint32_t *)(v9 + 16), 0, *(uint32_t *)(*(uint32_t *)(v9 + 16) - 12)) != -1 )
        {
          v8 = *(uint8_t *)(v9 + 20);
          goto LABEL_17;
        }
        v9 = sub_19048E0(v9);
      }
      while ( a1 + 8 != v9 );
      g4_std::string::Destroy(v14);
      v3 = 0;
    }
  }
  return v3 | (a3 << 8);
}

// ----------------------------------------------------------------------------
// Function: sub_65EF20  (binary VA: 0x65ef20)
// Original: sub_65EF20
// ----------------------------------------------------------------------------
long double sub_65EF20(int a1, int a2, float a3)
{
  float v3; // xmm0_4
  int v4;
  __m128 v5;
  __m128 v6;
  v3 = a3;
  v4 = *(uint32_t *)(a1 + 28);
  if ( a2 >= 0 && v4 != 0 && a2 < (int32_t)*(uint32_t *)(a1 + 32) )
  {
g4_m128_lane<int32_t>(v5, 0) = *(uint32_t *)(v4 + 4 * a2);
    v6 = _mm_cmplt_ss(g4_m128_from<__m128>(0LL), v5);
    LODWORD(v3) =g4_m128_lane<uint32_t>(_mm_andnot_ps(v6, g4_m128_from<__m128>(LODWORD(a3))), 0) |g4_m128_lane<int32_t>(v5, 0) &g4_m128_lane<int32_t>(v6, 0);
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sub_65EF90  (binary VA: 0x65ef90)
// Original: sub_65EF90
// ----------------------------------------------------------------------------
int sub_65EF90(int a1, int a2, int a3)
{
  int v3;
  int v5[3];

  if ( a3 < 0 || a3 >= (int32_t)*(uint32_t *)(a2 + 32) || (v3 = *(uint32_t *)(a2 + 16)) == a2 + 8 )
  {
LABEL_8:
    g4_std::string::construct_from_cstr(a1, "undefined", (int)(uintptr_t)(v5));
  }
  else
  {
    while ( a3 != *(uint32_t *)(v3 + 20) )
    {
      v3 = sub_19048E0(v3);
      if ( a2 + 8 == v3 )
        goto LABEL_8;
    }
    g4_std::string::construct_copy(a1, v3 + 16);
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_65F570  (binary VA: 0x65f570)
// Original: sub_65F570
// ----------------------------------------------------------------------------
int sub_65F570(int *a1, int *a2)
{
  int v2;
  int v3;
  void *v4;
  void *v5;
  int v6;
  int result;

  v2 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[3];
  v3 = a1[14];
  if ( v3 != 0 )
    (*(void (**)(int))(*(uint32_t *)v3 + 4))(a1[14]);
  v4 = (void *)a1[20];
  a1[14] = 0;
  if ( v4 != nullptr )
    opDelete(v4);
  v5 = (void *)a1[21];
  a1[20] = 0;
  if ( v5 != nullptr )
    opDelete(v5);
  a1[21] = 0;
  v6 = a2[1];
  *a1 = v6;
  result = *(uint32_t *)(v6 - 12);
  *(int *)((char *)a1 + result) = a2[2];
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_65F610  (binary VA: 0x65f610)
// Original: sub_65F610
// ----------------------------------------------------------------------------
int sub_65F610(uint32_t *a1, int a2)
{
  int result;

  result = sub_6C4B60(a1[14]);
  if ( result == 17 )
  {
    result = a1[15];
    *(uint32_t *)(a2 + 132) = result;
  }
  else if ( result == 19 )
  {
    result = a1[16];
    *(uint32_t *)(a2 + 132) = result;
  }
  else
  {
    *(uint32_t *)(a2 + 132) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_660400  (binary VA: 0x660400)
// Original: sub_660400
// ----------------------------------------------------------------------------
void sub_660400(int a1, int a2)
{
  uint32_t *v2;
  uint32_t *v3;
  int v4;
  uint32_t *v5;
  int v6; // xmm0_4
  int v7;
  int v8;
  int v9;

  if ( a2 >= 0 && a2 < (unsigned int)dword_20D7D20 )
  {
    if ( *(uint32_t *)(a1 + 84) != 0 )
      opDelete(*(void **)(a1 + 84));
    *(uint32_t *)(a1 + 84) = 0;
    v2 = (uint32_t *)(dword_20D7D10 + 104 * a2);
    *(uint32_t *)(a1 + 96) = v2[24];
    *(uint32_t *)(a1 + 92) = v2[23];
    *(uint32_t *)(a1 + 88) = v2[22];
    v3 = (uint32_t *)sub_4EBBF0(0x34u, 1);
    v4 = *(uint32_t *)(a1 + 88);
    v5 = (uint32_t *)(dword_20D7D10 + 104 * a2);
    v8 = v5[21];
    v9 = v5[20];
    v6 = v5[19];
    v7 = v5[18];
    v3[1] = v6;
    v3[4] = 0;
    v3[5] = 0;
    v3[2] = v9;
    v3[6] = 1065353216;
    v3[7] = 1065353216;
    *v3 = v7;
    v3[10] = v4;
    v3[3] = v8;
    v3[9] = v4;
    v3[8] = v4;
    v3[11] = 0;
    v3[12] = 0;
    *(uint32_t *)(a1 + 84) = (uint32_t)(uintptr_t)(v3);
    *(uint32_t *)(a1 + 100) = *(uint32_t *)(dword_20D7D10 + 104 * a2 + 100);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_660530  (binary VA: 0x660530)
// Original: sub_660530
// ----------------------------------------------------------------------------
int sub_660530(float *a1)
{
  int result;
  float v2; // xmm0_4

  a1[497] = 0.2777778f * a1[269];
  sub_6D4580(a1 + 496);
  result = (int)(uintptr_t)(sub_6D4490(a1 + 516));
  a1[526] = a1[526] * 100.0;
  v2 = 100.0 * a1[528];
  a1[527] = a1[527] * 100.0;
  a1[528] = v2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6608A0  (binary VA: 0x6608a0)
// Original: sub_6608A0
// ----------------------------------------------------------------------------
int sub_6608A0(int a1, int a2)
{
  *(uint32_t *)(a1 + 8) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6608B0  (binary VA: 0x6608b0)
// Original: sub_6608B0
// ----------------------------------------------------------------------------
int sub_6608B0(int a1)
{
  int v1;
  int *v2;
  int v3;
  char v4;
  int result;

  v1 = 0;
  v2 = *(int **)(a1 + 4);
  while ( 1 )
  {
    result = *v2;
    if ( *v2 == 0 )
      result = 16;
    if ( v1 >= result )
      break;
    v3 = *(uint32_t *)(a1 + 8);
    v4 = 0;
    if ( v3 != 0 )
      v4 = *(uint8_t *)(v3 + 20);
    *(uint8_t *)(a1 + v1++ + 2008) = v4;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6608F0  (binary VA: 0x6608f0)
// Original: sub_6608F0
// ----------------------------------------------------------------------------
float * sub_6608F0(int a1, int a2, int a3, int a4)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_6608f0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_6618A0  (binary VA: 0x6618a0)
// Original: sub_6618A0
// ----------------------------------------------------------------------------
int sub_6618A0(int a1)
{
  int v1;
  int result;
  int v3;
  int v4;

  v1 = **(uint32_t **)(a1 + 4);
  for ( result = 0; ; ++result )
  {
    v4 = 16;
    if ( v1 != 0 )
      v4 = v1;
    if ( result >= v4 )
      break;
    v3 = *(uint32_t *)(a1 + 12);
    if ( v3 != 0 )
    {
      *(uint32_t *)(a1 + 120 * result + 72) = *(uint32_t *)(v3 + 40 * result + 24);
      v1 = **(uint32_t **)(a1 + 4);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6618F0  (binary VA: 0x6618f0)
// Original: sub_6618F0
// ----------------------------------------------------------------------------
int sub_6618F0(int a1)
{
  int v1;
  float *v2;
  int i;
  float v4; // xmm0_4

  v1 = 16;
  v2 = (float *)(a1 + 72);
  if ( **(uint32_t **)(a1 + 4) != 0 )
    v1 = **(uint32_t **)(a1 + 4);
  for ( i = 0; ; ++i )
  {
    if ( i >= v1 )
      return 1;
    v4 = *v2;
    v2 += 30;
    if ( v4 < *(float *)(*(uint32_t *)(a1 + 12) + 40 * i + 24) )
      break;
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_661940  (binary VA: 0x661940)
// Original: sub_661940
// ----------------------------------------------------------------------------
int sub_661940(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;

  v1 = 0;
  v2 = **(uint32_t **)(a1 + 4);
  v3 = 16;
  if ( v2 != 0 )
    v3 = **(uint32_t **)(a1 + 4);
  if ( v3 <= 0 )
    return 0;
  while ( 1 )
  {
    v4 = *(uint32_t *)(a1 + 120 * v1 + 44);
    if ( v4 != 0 )
      break;
LABEL_7:
    ++v1;
    v5 = 16;
    if ( v2 != 0 )
      v5 = v2;
    if ( v1 >= v5 )
      return 0;
  }
  if ( (*(uint8_t (**)(uint32_t))(*(uint32_t *)v4 + 224))(*(uint32_t *)(a1 + 120 * v1 + 44)) == 0 )
  {
    v2 = **(uint32_t **)(a1 + 4);
    goto LABEL_7;
  }
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_6619B0  (binary VA: 0x6619b0)
// Original: sub_6619B0
// ----------------------------------------------------------------------------
float * sub_6619B0(float *a1, int a2, int a3)
{
  float *result;
  int v4;
  float *v5;
  float v6; // xmm2_4
  float v7; // xmm1_4
  float v8; // xmm0_4
  float v9; // xmm2_4

  result = a1;
  if ( a3 < 0 )
    goto LABEL_7;
  v4 = **(uint32_t **)(a2 + 4);
  if ( v4 == 0 )
    v4 = 16;
  if ( a3 >= v4 )
  {
LABEL_7:
    *a1 = 0.0;
    a1[1] = 0.0;
    a1[2] = 0.0;
  }
  else
  {
    v5 = (float *)(*(uint32_t *)(a2 + 12) + 40 * a3);
    v6 = fmaxf(*(float *)(a2 + 120 * a3 + 72), 0.0);
    v7 = (float)(*(float *)(a2 + 120 * a3 + 80) * v6) + v5[1];
    v8 = (float)(*(float *)(a2 + 120 * a3 + 84) * v6) + v5[2];
    v9 = (float)(v6 * *(float *)(a2 + 120 * a3 + 76)) + *v5;
    a1[1] = v7;
    a1[2] = v8;
    *a1 = v9;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_661AF0  (binary VA: 0x661af0)
// Original: sub_661AF0
// ----------------------------------------------------------------------------
int sub_661AF0(int a1, int a2)
{
  int v3;

  if ( a2 < 0 && (v3 = **(uint32_t **)(a1 + 4)) != 0 && a2 >= v3 )
    return 0;
  else
    return *(uint32_t *)(a1 + 120 * a2 + 44);
}

// ----------------------------------------------------------------------------
// Function: sub_661B20  (binary VA: 0x661b20)
// Original: sub_661B20
// ----------------------------------------------------------------------------
int sub_661B20(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v6;

  v1 = 0;
  v6 = 0;
  v2 = **(uint32_t **)(a1 + 4);
  while ( 1 )
  {
    v4 = 16;
    if ( v2 != 0 )
      v4 = v2;
    if ( v1 >= v4 )
      break;
    if ( v1 >= 0 || v2 == 0 || v1 < v2 )
    {
      v3 = *(uint32_t *)(a1 + 120 * v1 + 44);
      if ( v3 != 0 )
      {
        if ( (*(uint8_t (**)(uint32_t))(*(uint32_t *)v3 + 224))(*(uint32_t *)(a1 + 120 * v1 + 44)) != 0 )
          ++v6;
        v2 = **(uint32_t **)(a1 + 4);
      }
    }
    ++v1;
  }
  return v6;
}

// ----------------------------------------------------------------------------
// Function: sub_661BA0  (binary VA: 0x661ba0)
// Original: sub_661BA0
// ----------------------------------------------------------------------------
int sub_661BA0(int a1)
{
  unsigned int v1;
  uint16_t *v2;
  uint16_t *v3;
  int v4;
  uint16_t *v5;
  unsigned int v6;
  uint16_t *v7;
  int result;

  v1 = 64;
  *(uint32_t *)a1 = 0;
  v2 = (uint16_t *)(a1 + 4);
  if ( ((a1 + 4) & 1) != 0 )
  {
    v2 = (uint16_t *)(a1 + 5);
    *(uint8_t *)(a1 + 4) = 0;
    LOWORD(v1) = 63;
    if ( ((a1 + 5) & 2) == 0 )
      goto LABEL_3;
  }
  else if ( (((uint8_t)a1 + 4) & 2) == 0 )
  {
    goto LABEL_3;
  }
  *v2 = 0;
  v1 -= 2;
  ++v2;
LABEL_3:
  memset(v2, 0, 4 * (v1 >> 2));
  v3 = &v2[2 * (v1 >> 2)];
  if ( (v1 & 2) != 0 )
    *v3++ = 0;
  if ( (v1 & 1) != 0 )
    *(uint8_t *)v3 = 0;
  *(uint32_t *)(a1 + 4) = 1065353216;
  *(uint32_t *)(a1 + 24) = 1065353216;
  *(uint32_t *)(a1 + 44) = 1065353216;
  *(uint32_t *)(a1 + 64) = 1065353216;
  v4 = a1 + 68;
  do
  {
    *(uint32_t *)v4 = 1065353216;
    *(uint8_t *)(v4 + 4) = 0;
    v4 += 8;
  }
  while ( v4 != a1 + 196 );
  *(uint32_t *)a1 = 0;
  v5 = (uint16_t *)(a1 + 4);
  v6 = 64;
  if ( (((uint8_t)a1 + 4) & 1) != 0 )
  {
    v5 = (uint16_t *)(a1 + 5);
    *(uint8_t *)(a1 + 4) = 0;
    LOWORD(v6) = 63;
    if ( ((a1 + 5) & 2) == 0 )
      goto LABEL_11;
  }
  else if ( (((uint8_t)a1 + 4) & 2) == 0 )
  {
    goto LABEL_11;
  }
  *v5 = 0;
  v6 -= 2;
  ++v5;
LABEL_11:
  memset(v5, 0, 4 * (v6 >> 2));
  v7 = &v5[2 * (v6 >> 2)];
  if ( (v6 & 2) != 0 )
    *v7++ = 0;
  if ( (v6 & 1) != 0 )
    *(uint8_t *)v7 = 0;
  *(uint32_t *)(a1 + 4) = 1065353216;
  *(uint32_t *)(a1 + 24) = 1065353216;
  *(uint32_t *)(a1 + 44) = 1065353216;
  *(uint32_t *)(a1 + 64) = 1065353216;
  for ( result = 0; result != 16; ++result )
  {
    *(uint32_t *)(a1 + 8 * result + 68) = 1065353216;
    *(uint8_t *)(a1 + 8 * result + 72) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_661D00  (binary VA: 0x661d00)
// Original: sub_661D00
// ----------------------------------------------------------------------------
int sub_661D00(int a1, int *a2)
{
  int *v2;
  int result;

  v2 = *(int **)(a1 + 4);
  if ( v2 == nullptr )
  {
    v2 = (int *)sub_4EBBF0(0xC4u, 1);
    sub_661BA0((int)(uintptr_t)(v2));
    *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v2);
  }
  *v2 = *a2;
  result = *(uint32_t *)(a1 + 4);
  *(uint32_t *)(result + 4) = a2[1];
  *(uint32_t *)(result + 8) = a2[2];
  *(uint32_t *)(result + 12) = a2[3];
  *(uint32_t *)(result + 16) = a2[4];
  *(uint32_t *)(result + 20) = a2[5];
  *(uint32_t *)(result + 24) = a2[6];
  *(uint32_t *)(result + 28) = a2[7];
  *(uint32_t *)(result + 32) = a2[8];
  *(uint32_t *)(result + 36) = a2[9];
  *(uint32_t *)(result + 40) = a2[10];
  *(uint32_t *)(result + 44) = a2[11];
  *(uint32_t *)(result + 48) = a2[12];
  *(uint32_t *)(result + 52) = a2[13];
  *(uint32_t *)(result + 56) = a2[14];
  *(uint32_t *)(result + 60) = a2[15];
  *(uint32_t *)(result + 64) = a2[16];
  if ( *a2 > 0 )
  {
    result = 0;
    do
    {
      *(float *)(*(uint32_t *)(a1 + 4) + 8 * result + 68) = *(float *)&a2[2 * result + 17] * 100.0;
      ++result;
    }
    while ( *a2 > result );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_661DF0  (binary VA: 0x661df0)
// Original: sub_661DF0
// ----------------------------------------------------------------------------
int sub_661DF0(int a1)
{
  unsigned int v1;
  uint16_t *v2;
  uint16_t *v3;
  int result;

  v1 = 64;
  v2 = (uint16_t *)(a1 + 4);
  *(uint32_t *)a1 = 0;
  if ( ((a1 + 4) & 1) != 0 )
  {
    v2 = (uint16_t *)(a1 + 5);
    *(uint8_t *)(a1 + 4) = 0;
    LOWORD(v1) = 63;
    if ( ((a1 + 5) & 2) == 0 )
      goto LABEL_3;
  }
  else if ( ((uint8_t)(uintptr_t)(v2) & 2) == 0 )
  {
    goto LABEL_3;
  }
  *v2 = 0;
  v1 -= 2;
  ++v2;
LABEL_3:
  memset(v2, 0, 4 * (v1 >> 2));
  v3 = &v2[2 * (v1 >> 2)];
  if ( (v1 & 2) != 0 )
    *v3++ = 0;
  if ( (v1 & 1) != 0 )
    *(uint8_t *)v3 = 0;
  *(uint32_t *)(a1 + 4) = 1065353216;
  *(uint32_t *)(a1 + 24) = 1065353216;
  *(uint32_t *)(a1 + 44) = 1065353216;
  *(uint32_t *)(a1 + 64) = 1065353216;
  for ( result = 0; result != 16; ++result )
  {
    *(uint32_t *)(a1 + 8 * result + 68) = 1065353216;
    *(uint8_t *)(a1 + 8 * result + 72) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_661F00  (binary VA: 0x661f00)
// Original: sub_661F00
// ----------------------------------------------------------------------------
double * sub_661F00(double *a1)
{
  int v1;
  int v2;
  double *result;

  v1 = 0;
  _mm_storel_ps(a1 + 3, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 4, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 5, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 6, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 1, g4_m128_from<__m128>(0LL));
  _mm_storeh_ps(a1 + 7, G4_BITCAST<__m128>(xmmword_1C7C270));
  _mm_storel_ps(a1 + 2, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 8, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 9, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 10, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 11, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 12, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 13, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 14, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 15, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 16, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 17, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 18, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 19, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 20, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 21, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 22, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 23, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 24, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 25, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 26, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 27, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 28, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 29, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 30, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 31, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 32, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 33, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 34, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 35, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 36, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 37, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 38, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 39, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 40, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 41, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 42, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 43, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 44, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 45, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 46, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 47, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 48, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 49, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 50, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 51, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 52, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 53, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 54, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 55, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 56, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 57, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 58, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 59, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 60, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 61, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 62, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 63, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 64, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 65, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 66, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 67, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 68, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 69, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 70, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 71, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 72, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 73, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 74, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 75, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 76, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 77, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 78, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 79, g4_m128_from<__m128>(0LL));
  do
  {
    v2 = 5 * v1++;
    result = &a1[v2];
    *(uint32_t *)result = 0;
    *((uint32_t *)result + 1) = 0;
    *((uint32_t *)result + 2) = 0;
    *((uint32_t *)result + 3) = 0;
    *((uint32_t *)result + 4) = 0;
    *((uint32_t *)result + 5) = -1082130432;
    *((uint32_t *)result + 6) = 0;
    *((uint32_t *)result + 7) = 0;
    *((uint32_t *)result + 8) = 0;
    *((uint32_t *)result + 9) = 0;
  }
  while ( v1 != 16 );
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_662190  (binary VA: 0x662190)
// Original: sub_662190
// ----------------------------------------------------------------------------
int sub_662190(int a1, int a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  float v6; // xmm2_4
  float v7; // xmm3_4
  int result;
  double *v9;

  if ( *(uint32_t *)(a1 + 12) == 0 )
  {
    v9 = (double *)opNew(0x280u);
    sub_661F00(v9);
    *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(v9);
  }
  v2 = 0;
  while ( 1 )
  {
    result = **(uint32_t **)(a1 + 4);
    if ( result == 0 )
      result = 16;
    if ( v2 >= result )
      break;
    v3 = 5 * v2++;
    v3 *= 8;
    v4 = *(uint32_t *)(a1 + 12) + v3;
    v5 = a2 + v3;
    *(uint32_t *)(v4 + 32) = *(uint32_t *)(v5 + 32);
    *(uint32_t *)(v4 + 36) = *(uint32_t *)(v5 + 36);
    *(uint32_t *)(v4 + 12) = *(uint32_t *)(v5 + 12);
    *(uint32_t *)(v4 + 16) = *(uint32_t *)(v5 + 16);
    *(uint32_t *)(v4 + 20) = *(uint32_t *)(v5 + 20);
    v6 = *(float *)(v5 + 4) * 100.0;
    v7 = *(float *)v5 * 100.0;
    *(float *)(v4 + 8) = *(float *)(v5 + 8) * 100.0;
    *(float *)(v4 + 4) = v6;
    *(float *)v4 = v7;
    *(float *)(v4 + 24) = *(float *)(v5 + 24) * 100.0;
    *(uint32_t *)(v4 + 28) = *(uint32_t *)(v5 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_662270  (binary VA: 0x662270)
// Original: sub_662270
// ----------------------------------------------------------------------------
uint32_t * sub_662270(double *a1, int a2)
{
  int v2;
  int v3;
  uint32_t *result;
  uint32_t *v5;

  v2 = 0;
  _mm_storel_ps(a1 + 3, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 4, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 5, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 6, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 1, g4_m128_from<__m128>(0LL));
  _mm_storeh_ps(a1 + 7, G4_BITCAST<__m128>(xmmword_1C7C270));
  _mm_storel_ps(a1 + 2, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 8, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 9, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 10, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 11, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 12, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 13, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 14, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 15, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 16, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 17, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 18, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 19, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 20, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 21, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 22, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 23, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 24, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 25, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 26, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 27, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 28, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 29, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 30, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 31, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 32, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 33, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 34, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 35, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 36, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 37, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 38, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 39, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 40, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 41, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 42, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 43, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 44, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 45, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 46, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 47, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 48, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 49, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 50, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 51, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 52, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 53, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 54, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 55, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 56, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 57, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 58, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 59, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 60, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 61, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 62, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 63, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 64, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 65, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 66, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 67, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 68, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 69, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 70, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 71, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 72, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 73, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 74, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 75, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 76, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 77, G4_BITCAST<__m128>(xmmword_1C7C260));
  _mm_storel_ps(a1 + 78, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 79, g4_m128_from<__m128>(0LL));
  do
  {
    v3 = 5 * v2++;
    v3 *= 8;
    result = (uint32_t *)((char *)a1 + v3);
    v5 = (uint32_t *)(a2 + v3);
    result[8] = v5[8];
    result[9] = v5[9];
    result[3] = v5[3];
    result[4] = v5[4];
    result[5] = v5[5];
    *result = *v5;
    result[1] = v5[1];
    result[2] = v5[2];
    result[6] = v5[6];
    result[7] = v5[7];
  }
  while ( v2 != 16 );
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_662500  (binary VA: 0x662500)
// Original: sub_662500
// ----------------------------------------------------------------------------
uint32_t * sub_662500(int a1)
{
  int v1;
  int v2;
  uint32_t *result;

  v1 = 0;
  do
  {
    v2 = 5 * v1++;
    result = (uint32_t *)(a1 + 8 * v2);
    *result = 0;
    result[1] = 0;
    result[2] = 0;
    result[3] = 0;
    result[4] = 0;
    result[5] = -1082130432;
    result[6] = 0;
    result[7] = 0;
    result[8] = 0;
    result[9] = 0;
  }
  while ( v1 != 16 );
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_662560  (binary VA: 0x662560)
// Original: sub_662560
// ----------------------------------------------------------------------------
int sub_662560(int a1)
{
  int i;
  float *v2;

  for ( i = 0; i != 16; ++i )
  {
    v2 = (float *)(a1 + 40 * i);
    if ( fabs((float)((float)((float)(v2[3] * v2[3]) + (float)(v2[4] * v2[4])) + -1.0) + (float)(v2[5] * v2[5])) >= 0.000001f )
      return 0;
  }
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_662610  (binary VA: 0x662610)
// Original: sub_662610
// ----------------------------------------------------------------------------
bool sub_662610(float *a1)
{
  return fabs((float)((float)((float)(a1[3] * a1[3]) + (float)(a1[4] * a1[4])) + -1.0) + (float)(a1[5] * a1[5])) < 0.000001f;
}

// ----------------------------------------------------------------------------
// Function: sub_6626C0  (binary VA: 0x6626c0)
// Original: sub_6626C0
// ----------------------------------------------------------------------------
bool sub_6626C0(float *a1)
{
  return fabs((float)((float)((float)(a1[3] * a1[3]) + (float)(a1[4] * a1[4])) + -1.0) + (float)(a1[5] * a1[5])) < 0.000001f;
}

// ----------------------------------------------------------------------------
// Function: sub_662720  (binary VA: 0x662720)
// Original: sub_662720
// ----------------------------------------------------------------------------
bool sub_662720(float *a1)
{
  bool result;

  result = false;
  if ( fabs((float)((float)((float)(a1[3] * a1[3]) + (float)(a1[4] * a1[4])) + -1.0) + (float)(a1[5] * a1[5])) < 0.000001f )
    return fabs((float)((float)((float)(a1[15] * a1[15]) + (float)(a1[16] * a1[16])) + -1.0) + (float)(a1[17] * a1[17])) < 0.000001f;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6627B0  (binary VA: 0x6627b0)
// Original: sub_6627B0
// ----------------------------------------------------------------------------
uint32_t * sub_6627B0(uint32_t *a1)
{
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  a1[4] = 0;
  a1[5] = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_662810  (binary VA: 0x662810)
// Original: sub_662810
// ----------------------------------------------------------------------------
bool sub_662810(float *a1)
{
  return fabs((float)((float)((float)(a1[4] * a1[4]) + (float)(a1[5] * a1[5])) + -1.0) + (float)(a1[6] * a1[6])) < 0.000001f;
}

// ----------------------------------------------------------------------------
// Function: sub_6628E0  (binary VA: 0x6628e0)
// Original: sub_6628E0
// ----------------------------------------------------------------------------
int sub_6628E0(float *a1, float a2)
{
  float v2; // xmm3_4
  float v3; // xmm0_4
  int v4;
  int v5;
  float v6; // xmm0_4
  int result;
  float v8; // xmm0_4

  v2 = a2 + 6.2831855f;
  v3 = *a1;
  v4 = 0;
  while ( a2 > v3 )
  {
    v3 = v3 + 6.2831855f;
    ++v4;
    *a1 = v3;
    if ( v4 == 100 )
      goto LABEL_4;
  }
  if ( v3 >= v2 )
  {
    do
    {
      ++v4;
      v3 = v3 - 6.2831855f;
    }
    while ( v4 != 100 && v3 >= v2 );
    *a1 = v3;
  }
LABEL_4:
  v5 = 0;
  v6 = a1[1];
  while ( a2 > v6 )
  {
    v6 = v6 + 6.2831855f;
    ++v5;
    a1[1] = v6;
    if ( v5 == 100 )
      goto LABEL_7;
  }
  if ( v6 >= v2 )
  {
    do
    {
      ++v5;
      v6 = v6 - 6.2831855f;
    }
    while ( v5 != 100 && v6 >= v2 );
    a1[1] = v6;
  }
LABEL_7:
  result = 0;
  v8 = a1[2];
  while ( a2 > v8 )
  {
    v8 = v8 + 6.2831855f;
    ++result;
    a1[2] = v8;
    if ( result == 100 )
      return result;
  }
  if ( v8 >= v2 )
  {
    do
    {
      ++result;
      v8 = v8 - 6.2831855f;
    }
    while ( result != 100 && v8 >= v2 );
    a1[2] = v8;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_662C30  (binary VA: 0x662c30)
// Original: sub_662C30
// ----------------------------------------------------------------------------
float * sub_662C30(float *a1, unsigned int *a2, float *a3, float *a4)
{
  __m128 v4;
  __m128 v5;
  __m128 v6;
  __m128 v7;
  __m128 v8;
  bool v9;
  __m128 v10;
  uint32_t v11; // xmm4_4
  float v12; // xmm0_4
  float v13; // xmm1_4

g4_m128_lane<int32_t>(v4, 0) = 0;
g4_m128_raw(v7) = *a2;
  v5 = _mm_cmplt_ss(v7, v4);
g4_m128_raw(v6) = *(unsigned int *)a3;
g4_m128_lane<float>(v7, 0) =g4_m128_lane<float>(v7, 0) -g4_m128_lane<float>(v6, 0);
  v8 = _mm_cmplt_ss(v6, v4);
  v9 = COERCE_FLOAT(COERCE_UNSIGNED_INT(g4_m128_lane<float>(_mm_andnot_ps(v5, g4_m128_u32(0x3F800000u)), 0)) |g4_m128_lane<int32_t>(v5, 0)
                                                                                            & 0xBF800000) == COERCE_FLOAT(COERCE_UNSIGNED_INT(g4_m128_lane<float>(_mm_andnot_ps(v8, g4_m128_u32(0x3F800000u)), 0)) |g4_m128_lane<int32_t>(v8, 0) & 0xBF800000);
  v10 = _mm_cmplt_ss(v7, v4);
  v11 =g4_m128_lane<int32_t>(v10, 0) & 0xBF800000;
  if ( v9 &&g4_m128_lane<float>(v7, 0) >= 0.000001f )
    v12 = (float)(*a1 * a3[2]) * COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v10, g4_m128_u32(0x3F800000u)), 0) | v11);
  else
    v12 = (float)(*a1 * a3[3]) * COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v10, g4_m128_u32(0x3F800000u)), 0) | v11);
  v13 = fabs(g4_m128_lane<float>(v7, 0));
  if ( v13 >= v12 )
    v13 = fmaxf(-v13, v12);
  *a4 = v13 +g4_m128_lane<float>(v6, 0);
  return a4;
}

// ----------------------------------------------------------------------------
// Function: sub_6637C0  (binary VA: 0x6637c0)
// Original: sub_6637C0
// ----------------------------------------------------------------------------
double * sub_6637C0(double *a1)
{
  _mm_storel_ps(a1, g4_m128_from<__m128>(0LL));
  _mm_storeh_ps(a1 + 1, g4_m128_from<__m128>(0LL));
  _mm_storel_ps(a1 + 2, G4_BITCAST<__m128>(xmmword_1C7C280));
  _mm_storeh_ps(a1 + 3, G4_BITCAST<__m128>(xmmword_1C7C280));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6637F0  (binary VA: 0x6637f0)
// Original: sub_6637F0
// ----------------------------------------------------------------------------
uint32_t * sub_6637F0(uint32_t *a1, uint32_t *a2, int *a3, uint32_t *a4, int *a5)
{
  int v6;
  int v7;

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  a1[4] = 0;
  a1[5] = 0;
  a1[6] = 1065353216;
  a1[7] = 1065353216;
  v6 = *a3;
  *a1 = *a2;
  a1[1] = v6;
  v7 = *a5;
  a1[2] = *a4;
  a1[3] = v7;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_663840  (binary VA: 0x663840)
// Original: sub_663840
// ----------------------------------------------------------------------------
int sub_663840(int a1)
{
  _mm_storel_ps((double *)(a1 + 16), G4_BITCAST<__m128>(xmmword_1C7C280));
  _mm_storeh_ps((double *)(a1 + 24), G4_BITCAST<__m128>(xmmword_1C7C280));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_663870  (binary VA: 0x663870)
// Original: sub_663870
// ----------------------------------------------------------------------------
int sub_663870(int64_t a1, float *a2, char a3)
{
  int result;
  float v4; // xmm1_4
  float v5; // xmm2_4
  float v6; // xmm5_4
  float v7; // xmm1_4
  float v8; // xmm4_4
  float v9; // xmm2_4
  __m128 v10;
  float v11; // xmm1_4

  result = a1;
  v4 = *a2;
  if ( *a2 > -0.000001f && v4 < 1.000001f )
  {
g4_m128_raw(v10) = *(unsigned int *)a2;
    v5 = 1.0 - v4;
    v6 = (float)(v4 * v4) * v4;
g4_m128_lane<float>(v10, 0) = (float)((float)(v4 * v4) * (float)(1.0 - v4)) * 3.0;
    v7 = (float)((float)(v4 * 3.0) * v5) * v5;
    v8 = (float)(v5 * v5) * v5;
    v9 = (float)((float)((float)(*(float *)(HIDWORD(a1) + 8) *g4_m128_lane<float>(v10, 0)) + (float)(*(float *)HIDWORD(a1) * v7))
               + (float)(*(float *)(HIDWORD(a1) + 24) * v6))
       + (float)(*(float *)(HIDWORD(a1) + 16) * v8);
g4_m128_lane<float>(v10, 0) = (float)((float)((float)(g4_m128_lane<float>(v10, 0) * *(float *)(HIDWORD(a1) + 12))
                                    + (float)(v7 * *(float *)(HIDWORD(a1) + 4)))
                            + (float)(v6 * *(float *)(HIDWORD(a1) + 28)))
                    + (float)(v8 * *(float *)(HIDWORD(a1) + 20));
    if ( a3 != 0 )
    {
      v11 = fmaxf(0.0,g4_m128_lane<float>(v10, 0));
      v10 = _mm_cmple_ss(v10, g4_m128_u32(0x3F800000u));
      v9 = fminf(fmaxf(v9, 0.0), 1.0);
g4_m128_lane<int32_t>(v10, 0) =g4_m128_lane<uint32_t>(_mm_andnot_ps(v10, g4_m128_u32(0x3F800000u)), 0) | LODWORD(v11) &g4_m128_lane<int32_t>(v10, 0);
    }
    *(float *)a1 = v9;
    *(uint32_t *)(a1 + 4) =g4_m128_lane<int32_t>(v10, 0);
  }
  else
  {
    *(uint32_t *)a1 = 0;
    *(uint32_t *)(a1 + 4) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_663990  (binary VA: 0x663990)
// Original: sub_663990
// ----------------------------------------------------------------------------
bool sub_663990(int a1, float *a2)
{
  bool result;

  result = false;
  if ( *a2 > -0.000001f )
    return *a2 < 1.000001f;
  return result;
}

// ============================================================================
// Address:   0x6639e0 (size: 75 bytes)
// Symbol:    sub_6639E0
// Demangled: sub_6639E0
// ============================================================================
int (**sub_6639E0(uint32_t *a1, int a2))(int)
{
  sub_69FA90(a1 + 1, a2);
  *a1 = (uint32_t)(uintptr_t)(&off_204D5EC);
  a1[1] = (uint32_t)(uintptr_t)(&off_204D760);
  return (int (**)(int))(uintptr_t)(&off_204D760);
}
// ----------------------------------------------------------------------------
// Function: sub_663A30  (binary VA: 0x663a30)
// Original: sub_663A30
// ----------------------------------------------------------------------------
int * sub_663A30(int *a1, int *a2)
{
  int v3;

  v3 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v3 - 12)) = a2[1];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6640D0  (binary VA: 0x6640d0)
// Original: sub_6640D0
// ----------------------------------------------------------------------------
int sub_6640D0(int *a1, int *a2)
{
  int v2;
  int v3;
  int v4;
  int result;

  v2 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[3];
  v3 = a1[15];
  if ( v3 != 0 )
  {
    (*(void (**)(int))(*(uint32_t *)v3 + 4))(a1[15]);
    a1[15] = 0;
  }
  v4 = a2[1];
  *a1 = v4;
  result = *(uint32_t *)(v4 - 12);
  *(int *)((char *)a1 + result) = a2[2];
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_664130  (binary VA: 0x664130)
// Original: sub_664130
// ----------------------------------------------------------------------------
char sub_664130(int a1, float a2)
{
  int v2;
  char result;
  float v4; // xmm0_4
  int v5;
  int v6;

  v2 = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 60) + 16))(*(uint32_t *)(a1 + 60));
  result = 25;
  if ( v2 != 0 )
  {
    if ( v2 == 1 && *(uint32_t *)(a1 + 64) == 0 )
    {
      v5 = G4_VCALL<int>(a1, 36);
      result = 10;
      if ( v5 != 13 )
      {
        result = 9;
        if ( v5 != 12 )
        {
          result = 25;
          if ( v5 == 11 )
            result = 8;
        }
      }
      v4 = 3.0;
      v2 = 0;
      goto LABEL_4;
    }
  }
  else if ( *(uint32_t *)(a1 + 64) == 1 )
  {
    v6 = G4_VCALL<int>(a1, 36);
    v2 = 1;
    result = 13;
    if ( v6 != 10 )
    {
      result = 12;
      if ( v6 != 9 )
      {
        result = 25;
        if ( v6 == 8 )
          result = 11;
      }
    }
  }
  v4 = *(float *)(a1 + 84);
  if ( v4 > 0.0 )
  {
LABEL_4:
    *(uint8_t *)(a1 + 89) = 0;
    *(float *)(a1 + 84) = v4 - a2;
  }
  *(uint32_t *)(a1 + 64) = v2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_664200  (binary VA: 0x664200)
// Original: sub_664200
// ----------------------------------------------------------------------------
int sub_664200(uint32_t *a1, int a2)
{
  int result;

  result = sub_6C4B60(a1[15]);
  if ( result == 9 )
  {
    result = a1[17];
    *(uint32_t *)(a2 + 132) = result;
    return result;
  }
  if ( result > 9 )
  {
    if ( result == 11 )
    {
      result = a1[20];
      *(uint32_t *)(a2 + 132) = result;
      return result;
    }
    if ( result == 12 )
    {
      result = a1[19];
      *(uint32_t *)(a2 + 132) = result;
      return result;
    }
  }
  else if ( result == 8 )
  {
    result = a1[18];
    *(uint32_t *)(a2 + 132) = result;
    return result;
  }
  *(uint32_t *)(a2 + 132) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6642A0  (binary VA: 0x6642a0)
// Original: sub_6642A0
// ----------------------------------------------------------------------------
int sub_6642A0(uint32_t *a1, int a2)
{
  int result;
  int v3;
  int v4;

  if ( a1[16] != 0 )
  {
    *(uint32_t *)(a2 + 4) = 13;
    sub_6C4B60(a1[15]);
    result = *(uint32_t *)(a2 + 136);
    if ( *(uint8_t *)(result + 36) != 0 )
    {
      v3 = *a1;
      v4 = -1110651699;
      result = sub_69FC70((char *)a1 + *(uint32_t *)(v3 - 12), &v4);
      if ( (uint8_t)result == 0 )
      {
        result = G4_VCALL<int>(a1, 32);
        if ( (uint8_t)result == 0 )
        {
          result = a1[19];
          if ( *(uint8_t *)(result + 32) != 0 || (uint8_t)(result = (*(int (**)(uint32_t *))(*a1 + 80))(a1)) == 0 )
            *(uint32_t *)(a2 + 4) = 12;
          else
            *(uint32_t *)(a2 + 4) = 11;
        }
      }
    }
  }
  else if ( *(uint8_t *)(a1[19] + 32) != 0 || (*(uint8_t (**)(uint32_t *))(*a1 + 80))(a1) == 0 )
  {
    if ( sub_6C4B60(a1[15]) == 10 && *(uint8_t *)((result = *(uint32_t *)(a2 + 136)) + 36) == 0
      || (uint8_t)(result = G4_VCALL<int>(a1, 32)) != 0 )
    {
      *(uint32_t *)(a2 + 4) = 10;
      a1[16] = 1;
    }
    else
    {
      *(uint32_t *)(a2 + 4) = 9;
    }
  }
  else
  {
    result = *(uint8_t *)(*(uint32_t *)(a2 + 136) + 36) == 0 ? 10 : 8;
    *(uint32_t *)(a2 + 4) = result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6643F0  (binary VA: 0x6643f0)
// Original: sub_6643F0
// ----------------------------------------------------------------------------
int sub_6643F0(int a1)
{
  return (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 60) + 16))(*(uint32_t *)(a1 + 60));
}

// ----------------------------------------------------------------------------
// Function: sub_6645E0  (binary VA: 0x6645e0)
// Original: sub_6645E0
// ----------------------------------------------------------------------------
int sub_6645E0()
{
  sub_69B9D0();
  return dword_20D5EB4;
}

// ----------------------------------------------------------------------------
// Function: sub_664610  (binary VA: 0x664610)
// Original: sub_664610
// ----------------------------------------------------------------------------
int sub_664610()
{
  return sub_69BA20();
}

// ----------------------------------------------------------------------------
// Function: sub_664750  (binary VA: 0x664750)
// Original: sub_664750
// ----------------------------------------------------------------------------
void sub_664750(unsigned int a1, int *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  int v4;
  int v5;
  int v6;
  const void **v7;
  char *v8;
  uint32_t *v9;
  int v10;
  int v11;
  unsigned int v12;
  int v13;
  unsigned int v14;
  int v15;
  char *v16;
  int v17;
  size_t v18;
  uint32_t *v19;
  int v20;
  int v21;
  char *v22;
  int v23;
  void *v24;
  int v25;
  int v26;
  unsigned int v27;
  int v28;
  int v29;
  unsigned int v30;
  char *v31;
  int v32;
  int v33;
  int v34;
  int v35;
  int v36;
  char *v37;
  int v38;
  size_t v39;
  uint32_t *v40;
  int v41;
  int v42;
  char *v43;
  int v44;
  int v45;
  int v46;
  unsigned int v47;
  int v48;
  int v49;
  union {
    int v50;
    int v51;
    const void **v52;
    const void **v53;
    int v54;
    int v55;
    const void **v56;
  };
  union { int v57; int v58; int v59; };
  union { int v60; char *v61; };
  char *v62;
  size_t v63;
  unsigned int v64;
  uint32_t *v65;
  union {
    alignas(16) uint8_t _g4_raw[36];
    int _m0;
    struct { uint8_t _p[4]; int _m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
    struct { uint8_t _p[12]; int _m; } _s3;
    struct { uint8_t _p[16]; int _m; } _s4;
    struct { uint8_t _p[20]; int _m; } _s5;
    struct { uint8_t _p[24]; int _m; } _s6;
    struct { uint8_t _p[28]; void *_m; } _s7;
    struct { uint8_t _p[32]; char *_m; } _s8;
  } _g4_u0;
  int &v66 = _g4_u0._m0;
  int &v67 = _g4_u0._s1._m;
  int &v68 = _g4_u0._s2._m;
  int &v69 = _g4_u0._s3._m;
  int &v70 = _g4_u0._s4._m;
  int &v71 = _g4_u0._s5._m;
  int &v72 = _g4_u0._s6._m;
  void *&v73 = _g4_u0._s7._m;
  char *&v74 = _g4_u0._s8._m;
  char *v75;
  union {
    alignas(16) uint8_t _g4_raw[36];
    int _m0;
    struct { uint8_t _p[4]; int _m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
    struct { uint8_t _p[12]; int _m; } _s3;
    struct { uint8_t _p[16]; int _m; } _s4;
    struct { uint8_t _p[20]; int _m; } _s5;
    struct { uint8_t _p[24]; int _m; } _s6;
    struct { uint8_t _p[28]; void *_m; } _s7;
    struct { uint8_t _p[32]; char *_m; } _s8;
  } _g4_u1;
  int &v76 = _g4_u1._m0;
  int &v77 = _g4_u1._s1._m;
  int &v78 = _g4_u1._s2._m;
  int &v79 = _g4_u1._s3._m;
  int &v80 = _g4_u1._s4._m;
  int &v81 = _g4_u1._s5._m;
  int &v82 = _g4_u1._s6._m;
  void *&v83 = _g4_u1._s7._m;
  char *&v84 = _g4_u1._s8._m;
  unsigned int v85;

  v2 = *(uint32_t **)(a1 + 140);
  v3 = *(uint32_t **)(a1 + 136);
  if ( v2 == v3 )
  {
    v12 = a2[7];
    v76 = *a2;
    v77 = a2[1];
    v78 = a2[2];
    v35 = a2[8] - v12;
    v79 = a2[3];
    v14 = v35 >> 2;
    v80 = a2[4];
    v81 = a2[5];
    v82 = a2[6];
    v83 = nullptr;
    v36 = v14;
    v84 = nullptr;
    v85 = 0;
    if ( v14 != 0 )
    {
      if ( v14 > 0x3FFFFFFF )
        goto LABEL_68;
      v54 = 4 * v14;
      v37 = (char *)opNew(4 * v14);
      v12 = a2[7];
      v38 = v54;
      v36 = (int)(a2[8] - v12) >> 2;
      v39 = 4 * v36;
    }
    else
    {
      v39 = 0;
      v38 = 0;
      v37 = nullptr;
    }
    v14 = (unsigned int)(uintptr_t)(&v37[v38]);
    v83 = v37;
    v84 = v37;
    v85 = v14;
    if ( v36 != 0 )
      memmove(v37, (const void *)v12, v39);
    v84 = &v37[v39];
    v40 = *(uint32_t **)(a1 + 140);
    if ( v40 == *(uint32_t **)(a1 + 144) )
    {
      sub_65CBE0((void ***)(a1 + 136), (int)(uintptr_t)(v40), (char *)v14, (int)(uintptr_t)(&v76));
      v24 = v83;
    }
    else
    {
      if ( v40 != nullptr )
      {
        v41 = v76;
        v40[9] = 0;
        *v40 = v41;
        v40[1] = v77;
        v40[2] = v78;
        v40[3] = v79;
        v40[4] = v80;
        v40[5] = v81;
        v40[6] = v82;
        v42 = v84 - (char *)((uint8_t *)v83);
        v40[8] = 0;
        v12 = v42 >> 2;
        v40[7] = 0;
        if ( v12 != 0 )
        {
          if ( v12 > 0x3FFFFFFF )
            goto LABEL_68;
          v58 = 4 * v12;
          v43 = (char *)opNew(4 * v12);
          v44 = v58;
        }
        else
        {
          v44 = 0;
          v43 = nullptr;
        }
        v40[7] = (uint32_t)(uintptr_t)(v43);
        v40[8] = (uint32_t)(uintptr_t)(v43);
        v40[9] = (uint32_t)(uintptr_t)(&v43[v44]);
        v24 = v83;
        v45 = 0;
        v46 = (v84 - (char *)((uint8_t *)v83)) >> 2;
        if ( v46 != 0 )
        {
          v55 = 4 * v46;
          memmove(v43, v83, 4 * v46);
          v24 = v83;
          v45 = v55;
        }
        v40[8] = (uint32_t)(uintptr_t)(&v43[v45]);
        v47 = a1;
        v48 = *(uint32_t *)(a1 + 140);
      }
      else
      {
        v24 = v83;
        v48 = 0;
        v47 = a1;
      }
      *(uint32_t *)(v47 + 140) = v48 + 40;
    }
  }
  else
  {
    v4 = a2[1];
    v5 = *a2;
    do
    {
      if ( v5 == *v3 && v4 == v3[1] )
      {
        v6 = a2[7];
        v7 = (const void **)(v3 + 7);
        if ( (a2[8] - v6) >> 2 > 0 )
        {
          v8 = (char *)v3[8];
          v65 = v3;
          v49 = (a2[8] - v6) >> 2;
          v9 = (uint32_t *)a2[7];
          do
          {
            if ( v7[2] == v8 )
            {
              v29 = (v8 - (char *)((uint8_t *)*v7)) >> 2;
              v63 = 4;
              v64 = v29;
              if ( v29 != 0 )
              {
                v30 = 2 * v29;
                if ( v64 > v30 || v30 > 0x3FFFFFFF )
                  v63 = 0xFFFFFFFC;
                else
                  v63 = 8 * v64;
              }
              v52 = v7;
              v62 = (char *)opNew(v63);
              v7 = v52;
              v31 = &v62[4 * v64];
              if ( v31 != nullptr )
                *(uint32_t *)v31 = *v9;
              v60 = 0;
              v32 = (v8 - (char *)((uint8_t *)*v52)) >> 2;
              if ( v32 != 0 )
              {
                v60 = 4 * v32;
                memmove(v62, *v52, 4 * v32);
                v7 = v52;
              }
              v61 = &v62[v60 + 4];
              v33 = 0;
              v34 = ((uint8_t *)v7[1] - (uint8_t *)(v8)) >> 2;
              if ( v34 != 0 )
              {
                v56 = v7;
                v59 = 4 * v34;
                memmove(v61, v8, 4 * v34);
                v7 = v56;
                v33 = v59;
              }
              v8 = &v61[v33];
              if ( *v7 != nullptr )
              {
                v53 = v7;
                opDelete((void *)*v7);
                v7 = v53;
              }
              v7[1] = v8;
              *v7 = v62;
              v7[2] = &v62[v63];
            }
            else
            {
              v10 = 0;
              if ( v8 != nullptr )
              {
                *(uint32_t *)v8 = *v9;
                v10 = v65[8];
              }
              v8 = (char *)(v10 + 4);
              v7[1] = (const void *)(v10 + 4);
            }
            ++v9;
            --v49;
          }
          while ( v49 != 0 );
        }
        return;
      }
      v3 += 10;
    }
    while ( v2 != v3 );
    if ( byte_20D5EC0 == 0 )
    {
      if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5EC0) != 0 )
      {
        dword_20D5EE0 = -1;
        dword_20D5EE4 = -1;
        dword_20D5EE8 = 0;
        dword_20D5EEC = 0;
        dword_20D5EF0 = 0;
        dword_20D5EF4 = 1092616192;
        dword_20D5EF8 = 0;
        dword_20D5EFC = 0;
        dword_20D5F00 = 0;
        dword_20D5F04 = 0;
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5EC0);
        __cxa_atexit((void (*)(void *))sub_67DA10, &dword_20D5EE0, &unk_20D1280);
      }
      v5 = *a2;
      v4 = a2[1];
    }
    v11 = a2[2];
    v66 = v5;
    v67 = v4;
    v68 = v11;
    v12 = a2[7];
    v13 = a2[8];
    v69 = a2[3];
    v14 = (int)(v13 - v12) >> 2;
    v70 = a2[4];
    v71 = a2[5];
    v72 = a2[6];
    v73 = nullptr;
    v15 = v14;
    v74 = nullptr;
    v75 = nullptr;
    if ( v14 != 0 )
    {
      if ( v14 <= 0x3FFFFFFF )
      {
        v50 = 4 * v14;
        v16 = (char *)opNew(4 * v14);
        v12 = a2[7];
        v17 = v50;
        v15 = (int)(a2[8] - v12) >> 2;
        v18 = 4 * v15;
        goto LABEL_18;
      }
LABEL_68:
      sub_18FFEE0(v14, v12);
    }
    v18 = 0;
    v17 = 0;
    v16 = nullptr;
LABEL_18:
    v73 = v16;
    v74 = v16;
    v75 = &v16[v17];
    if ( v15 != 0 )
      memmove(v16, (const void *)v12, v18);
    v14 = a1;
    v74 = &v16[v18];
    v19 = *(uint32_t **)(a1 + 140);
    if ( v19 == *(uint32_t **)(a1 + 144) )
    {
      sub_65CBE0((void ***)(a1 + 136), (int)(uintptr_t)(v19), (char *)a1, (int)(uintptr_t)(&v66));
      v24 = v73;
    }
    else
    {
      if ( v19 != nullptr )
      {
        v20 = v66;
        v19[9] = 0;
        *v19 = v20;
        v19[1] = v67;
        v19[2] = v68;
        v19[3] = v69;
        v19[4] = v70;
        v19[5] = v71;
        v19[6] = v72;
        v21 = v74 - (char *)((uint8_t *)v73);
        v19[8] = 0;
        v12 = v21 >> 2;
        v19[7] = 0;
        if ( v12 != 0 )
        {
          if ( v12 > 0x3FFFFFFF )
            goto LABEL_68;
          v57 = 4 * v12;
          v22 = (char *)opNew(4 * v12);
          v23 = v57;
        }
        else
        {
          v23 = 0;
          v22 = nullptr;
        }
        v19[7] = (uint32_t)(uintptr_t)(v22);
        v19[8] = (uint32_t)(uintptr_t)(v22);
        v19[9] = (uint32_t)(uintptr_t)(&v22[v23]);
        v24 = v73;
        v25 = 0;
        v26 = (v74 - (char *)((uint8_t *)v73)) >> 2;
        if ( v26 != 0 )
        {
          v51 = 4 * v26;
          memmove(v22, v73, 4 * v26);
          v24 = v73;
          v25 = v51;
        }
        v19[8] = (uint32_t)(uintptr_t)(&v22[v25]);
        v27 = a1;
        v28 = *(uint32_t *)(a1 + 140);
      }
      else
      {
        v24 = v73;
        v28 = 0;
        v27 = a1;
      }
      *(uint32_t *)(v27 + 140) = v28 + 40;
    }
  }
  if ( v24 != nullptr )
    opDelete(v24);
}

// ----------------------------------------------------------------------------
// Function: sub_664E00  (binary VA: 0x664e00)
// Original: sub_664E00
// ----------------------------------------------------------------------------
char * sub_664E00(int a1, int a2, int a3)
{
  char *v3;
  char *result;
  char *v5;
  uint32_t *v6;
  bool v7;
  char *src;
  char *dest;
  unsigned int v10;
  unsigned int v11;
  unsigned int v12;
  void *v13;
  char *v14;
  void *v15;
  size_t n;
  char *v17;
  int v18;
  uint32_t *v19;
  char *v20;
  char *v21;
  int v22;
  char *v23;
  uint8_t *v24;
  size_t v25;
  char *v26;
  int v27;
  char *v28;

  v3 = *(char **)(a1 + 136);
  result = *(char **)(a1 + 140);
  while ( v3 != result )
  {
    if ( *(uint32_t *)v3 == a2 && *((uint32_t *)v3 + 1) == a3 )
    {
      v28 = v3 + 40;
      if ( v3 + 40 != result )
      {
        v22 = -858993459 * ((result - v28) >> 3);
        if ( v22 > 0 )
        {
          v5 = v3;
          v23 = v3;
          do
          {
            src = *((char **)v5 + 17);
            *(uint32_t *)v5 = *((uint32_t *)v5 + 10);
            *((uint32_t *)v5 + 1) = *((uint32_t *)v5 + 11);
            *((uint32_t *)v5 + 2) = *((uint32_t *)v5 + 12);
            *((uint32_t *)v5 + 3) = *((uint32_t *)v5 + 13);
            *((uint32_t *)v5 + 4) = *((uint32_t *)v5 + 14);
            *((uint32_t *)v5 + 5) = *((uint32_t *)v5 + 15);
            *((uint32_t *)v5 + 6) = *((uint32_t *)v5 + 16);
            v18 = *((uint32_t *)v5 + 18);
            dest = *((char **)v5 + 7);
            v10 = (v18 - (int)(uintptr_t)(src)) >> 2;
            v11 = ((int32_t)(*((uint32_t *)v5 + 9) - (int)(uintptr_t)(dest))) >> 2;
            if ( v10 > v11 )
            {
              if ( v10 != 0 )
              {
                if ( v10 > 0x3FFFFFFF )
                  sub_18FFEE0(v5 + 40, v11);
                v25 = 4 * v10;
                v21 = (char *)opNew(4 * v10);
                memmove(v21, src, 4 * v10);
                v17 = v21;
              }
              else
              {
                v25 = 0;
                v17 = nullptr;
              }
              v13 = *((void **)v5 + 7);
              v6 = (uint32_t *)(v23 + 28);
              v14 = (char *)(v5 - v23);
              if ( v13 != nullptr )
              {
                v20 = v17;
                opDelete(v13);
                v17 = v20;
                v6 = (uint32_t *)(v23 + 28);
              }
              *(uint32_t *)((char *)v6 + (uint32_t)(uintptr_t)(v14)) = (uint32_t)(uintptr_t)(v17);
              dest = &v17[v25];
              *(uint32_t *)((char *)v6 + (uint32_t)(uintptr_t)(v14) + 8) = (uint32_t)(uintptr_t)(&v17[v25]);
            }
            else
            {
              v24 = *((uint8_t **)v5 + 8);
              v12 = (v24 - (uint8_t *)(dest)) >> 2;
              if ( v10 <= v12 )
              {
                if ( v10 != 0 )
                {
                  n = 4 * v10;
                  memmove(dest, src, n);
                  v6 = (uint32_t *)(v23 + 28);
                  dest = (char *)(n + *((uint32_t *)v5 + 7));
                }
                else
                {
                  v6 = (uint32_t *)(v23 + 28);
                }
              }
              else
              {
                v26 = &src[4 * v12];
                v27 = (v24 - (uint8_t *)(dest)) >> 2;
                v6 = (uint32_t *)(v23 + 28);
                if ( v27 != 0 )
                {
                  memmove(dest, src, 4 * v27);
                  v6 = (uint32_t *)(v23 + 28);
                  dest = *((char **)v5 + 7);
                  v24 = *((uint8_t **)v5 + 8);
                  v26 = (char *)(*(uint32_t *)&v28[v5 - v23 + 28] + ((v24 - (uint8_t *)(dest)) & 0xFFFFFFFC));
                  v18 = *(uint32_t *)&v28[v5 - v23 + 32];
                }
                if ( (v18 - (int)(uintptr_t)(v26)) >> 2 != 0 )
                {
                  v19 = v6;
                  memmove(v24, v26, 4 * ((v18 - (int)(uintptr_t)(v26)) >> 2));
                  v6 = v19;
                  dest = (char *)(*(uint32_t *)((char *)v19  + ((uintptr_t)(v5) - (uintptr_t)(v23))) + 4 * v10);
                }
                else
                {
                  dest += 4 * v10;
                }
              }
            }
            v7 = v22-- == 1;
            *(uint32_t *)((char *)v6  + ((uintptr_t)(v5) - (uintptr_t)(v23 ))+ 4) = (uint32_t)(uintptr_t)(dest);
            v5 += 40;
          }
          while ( !v7 );
          v3 = v23;
          result = *(char **)(a1 + 140);
        }
      }
      *(uint32_t *)(a1 + 140) = (uint32_t)(uintptr_t)(result - 40);
      v15 = *((void **)result - 3);
      result -= 40;
      if ( v15 != nullptr )
      {
        opDelete(v15);
        result = *(char **)(a1 + 140);
      }
    }
    else
    {
      v3 += 40;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_665100  (binary VA: 0x665100)
// Original: sub_665100
// ----------------------------------------------------------------------------
char * sub_665100(int a1, int *a2)
{
  return sub_664E00(a1, *a2, a2[1]);
}

// ----------------------------------------------------------------------------
// Function: sub_665130  (binary VA: 0x665130)
// Original: sub_665130
// ----------------------------------------------------------------------------
int * sub_665130(int a1, int a2, int a3, uint8_t *a4)
{
  int *v4;
  int *v5;
  int *v6;

  v4 = *(int **)(a1 + 136);
  v5 = *(int **)(a1 + 140);
  if ( v4 != v5 )
  {
    while ( 1 )
    {
      v6 = v4;
      if ( *v4 == a2 && v4[1] == a3 )
        break;
      v4 += 10;
      if ( v5 == v4 )
        goto LABEL_8;
    }
    *a4 = 1;
    return v6;
  }
LABEL_8:
  *a4 = 0;
  v6 = (int *)(&dword_20D5EE0);
  if ( byte_20D5EC0 != 0 || _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5EC0) == 0 )
    return v6;
  dword_20D5EE0 = -1;
  dword_20D5EE4 = -1;
  dword_20D5EE8 = 0;
  dword_20D5EEC = 0;
  dword_20D5EF0 = 0;
  dword_20D5EF4 = 1092616192;
  dword_20D5EF8 = 0;
  dword_20D5EFC = 0;
  dword_20D5F00 = 0;
  dword_20D5F04 = 0;
  _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5EC0);
  __cxa_atexit((void (*)(void *))sub_67DA10, &dword_20D5EE0, &unk_20D1280);
  return (int *)(&dword_20D5EE0);
}

// ----------------------------------------------------------------------------
// Function: sub_665250  (binary VA: 0x665250)
// Original: sub_665250
// ----------------------------------------------------------------------------
int sub_665250(int a1, int a2, int a3)
{
  int result;
  int v4;

  for ( result = *(uint32_t *)(a1 + 64); a1 + 56 != result; result = sub_19048E0(v4) )
  {
    v4 = result;
    (***(void (****)(uint32_t, int, int))(result + 16))(*(uint32_t *)(result + 16), a2, a3);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6653C0  (binary VA: 0x6653c0)
// Original: sub_6653C0
// ----------------------------------------------------------------------------
int sub_6653C0(int a1, void **a2)
{
  int v2;
  int v3;
  int v4;
  size_t n;
  int v6;
  const void *s1;
  int v8;
  int v10;
  void *s2;

  v2 = -1;
  v3 = *(uint32_t *)(a1 + 8);
  v4 = ((int32_t)(*(uint32_t *)(a1 + 12) - v3)) >> 2;
  if ( v4 != 0 )
  {
    v2 = 0;
    s2 = *a2;
    n = *((uint32_t *)*a2 - 3);
    v6 = 0;
    while ( 1 )
    {
      s1 = *(const void **)(v3 + 4 * v6);
      if ( n == *((uint32_t *)s1 - 3) )
      {
        v10 = v4;
        v8 = memcmp(s1, s2, n);
        v4 = v10;
        if ( v8 == 0 )
          break;
      }
      v6 = ++v2;
      if ( v2 == v4 )
        return -1;
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_665450  (binary VA: 0x665450)
// Original: sub_665450
// ----------------------------------------------------------------------------
int sub_665450(int a1, float *a2, uint32_t *a3)
{
  int v4;
  float v5; // xmm6_4
  int v6;
  int v7;
  float v8; // xmm5_4
  float v9; // xmm4_4
  float v10; // xmm3_4
  float v11; // xmm2_4
  float v12; // xmm1_4
  int v13;
  int v14;
  int v15;
  int v16;
  float v17; // xmm0_4
  float v18; // xmm0_4
  int v19;
  float v20; // xmm0_4
  int result;
  int v22;
  uint32_t *v23;
  int v24;
  char v25;
  int v26;
  int v27;
  bool v28;
  int v29;
  char v30;
  int v31;
  int v32;
  int v33;
  int v34;
  uint32_t *v35;
  char v36;
  int v37;
  int v38;
  int v39;
  int v40;
  int v41;

  v41 = 2;
  v35 = a3 + 1;
  do
  {
    v4 = *(uint32_t *)(a1 + 88);
    v5 = *(float *)(a1 + 52);
    v6 = *(uint32_t *)(a1 + 92);
    v7 = *(uint32_t *)(a1 + 84);
    v8 = *(float *)(a1 + 40);
    v9 = *(float *)(a1 + 56);
    v10 = *(float *)(a1 + 44);
    v11 = *(float *)(a1 + 60);
    v12 = *(float *)(a1 + 48);
    v13 = (int)(float)((float)(*a2 - v5) / v8);
    if ( v13 > v7 )
      v13 = *(uint32_t *)(a1 + 84);
    v14 = 0;
    if ( v13 < 0 )
      v13 = 0;
    v37 = v13;
    v15 = (int)(float)((float)(a2[1] - v9) / v10);
    if ( v15 > v4 )
      v15 = *(uint32_t *)(a1 + 88);
    if ( v15 < 0 )
      v15 = 0;
    v39 = v15;
    v16 = (int)(float)((float)(a2[2] - v11) / v12);
    if ( v16 > v6 )
      v16 = *(uint32_t *)(a1 + 92);
    if ( v16 < 0 )
      v16 = 0;
    v34 = v16;
    v17 = (float)(a2[3] - v5) / v8;
    if ( (int)v17 <= v7 )
      v7 = (int)v17;
    if ( v7 < 0 )
      v7 = 0;
    v33 = v7;
    v18 = (float)(a2[4] - v9) / v10;
    if ( (int)v18 <= v4 )
      v4 = (int)v18;
    v19 = v4;
    if ( v4 < 0 )
      v19 = 0;
    v38 = v19;
    v20 = (float)(a2[5] - v11) / v12;
    result = (int)v20;
    if ( (int)v20 <= v6 )
      v6 = (int)v20;
    if ( v6 >= 0 )
      v14 = v6;
    v40 = v14;
    if ( v34 <= v14 )
    {
      v31 = a1;
      while ( 1 )
      {
        if ( v38 < v39 )
          goto LABEL_42;
        v32 = v39;
        do
        {
          if ( v33 < v37 )
            goto LABEL_41;
          v22 = v37;
          do
          {
            v23 = (uint32_t *)a3[2];
            v24 = v22 + *(uint32_t *)(v31 + 76) * v34 * *(uint32_t *)(v31 + 72) + *(uint32_t *)(v31 + 72) * v32;
            if ( v23 == nullptr )
            {
              v23 = a3 + 1;
LABEL_46:
              if ( (uint32_t *)a3[3] == v23 )
              {
                v28 = true;
                if ( v35 != v23 )
                  v28 = v24 < (int32_t)v23[4];
                v30 = v28;
                v29 = opNew(0x14u);
                if ( v29 != -16 )
                  *(uint32_t *)(v29 + 16) = v24;
                result = sub_1904970(v30, v29, v23, v35);
                ++a3[5];
              }
              else
              {
                result = sub_19048F0(v23);
                if ( v24 > (int32_t)*(uint32_t *)(result + 16) )
                  goto LABEL_48;
              }
              goto LABEL_40;
            }
            while ( 1 )
            {
              v26 = v23[4];
              if ( v24 >= v26 )
                break;
              result = v23[2];
              v25 = 1;
              if ( result == 0 )
                goto LABEL_38;
LABEL_35:
              v23 = (uint32_t *)result;
            }
            result = v23[3];
            v25 = 0;
            if ( result != 0 )
              goto LABEL_35;
LABEL_38:
            if ( v25 != 0 )
              goto LABEL_46;
            if ( v24 > v26 )
            {
LABEL_48:
              v36 = 1;
              if ( v35 != v23 )
                v36 = v24 < (int32_t)v23[4];
              v27 = opNew(0x14u);
              if ( v27 != -16 )
                *(uint32_t *)(v27 + 16) = v24;
              result = sub_1904970(v36, v27, v23, v35);
              ++a3[5];
            }
LABEL_40:
            ++v22;
          }
          while ( v22 <= v33 );
LABEL_41:
          ++v32;
        }
        while ( v32 <= v38 );
LABEL_42:
        if ( ++v34 > v40 )
        {
          a1 = v31;
          break;
        }
      }
    }
    --v41;
  }
  while ( v41 != 0 );
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_665700  (binary VA: 0x665700)
// Original: sub_665700
// ----------------------------------------------------------------------------
int sub_665700(int a1, float *a2, int *a3, int *a4, int *a5)
{
  float v5; // xmm1_4
  float v6; // xmm0_4
  int v7;
  int v8;
  int v9;
  float v10; // xmm1_4
  int v11;
  float v12; // xmm0_4

  v5 = a2[1] - *(float *)(a1 + 56);
  v6 = a2[2] - *(float *)(a1 + 60);
  v7 = (int)(float)((float)(*a2 - *(float *)(a1 + 52)) / *(float *)(a1 + 40));
  if ( v7 > (int32_t)*(uint32_t *)(a1 + 84) )
    v7 = *(uint32_t *)(a1 + 84);
  v8 = 0;
  if ( v7 < 0 )
    v7 = 0;
  *a3 = v7;
  v9 = *(uint32_t *)(a1 + 88);
  v10 = v5 / *(float *)(a1 + 44);
  if ( (int)v10 <= v9 )
    v9 = (int)v10;
  if ( v9 < 0 )
    v9 = 0;
  *a4 = v9;
  v11 = *(uint32_t *)(a1 + 92);
  v12 = v6 / *(float *)(a1 + 48);
  if ( (int)v12 <= v11 )
    v11 = (int)v12;
  if ( v11 >= 0 )
    v8 = v11;
  *a5 = v8;
  return *a3 + *(uint32_t *)(a1 + 76) * v8 * *(uint32_t *)(a1 + 72) + *(uint32_t *)(a1 + 72) * *a4;
}

// ----------------------------------------------------------------------------
// Function: sub_6657A0  (binary VA: 0x6657a0)
// Original: sub_6657A0
// ----------------------------------------------------------------------------
int sub_6657A0(int a1, float *a2)
{
  int v2;
  int v3;
  float v4; // xmm0_4
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;

  v2 = *(uint32_t *)(a1 + 72);
  v3 = (int)(float)((float)(*a2 - *(float *)(a1 + 52)) / *(float *)(a1 + 40));
  if ( v3 > (int32_t)*(uint32_t *)(a1 + 84) )
    v3 = *(uint32_t *)(a1 + 84);
  v5 = *(uint32_t *)(a1 + 88);
  v4 = a2[1] - *(float *)(a1 + 56);
  if ( (int)(float)(v4 / *(float *)(a1 + 44)) <= v5 )
    v5 = (int)(float)(v4 / *(float *)(a1 + 44));
  v6 = (int)(float)((float)(a2[2] - *(float *)(a1 + 60)) / *(float *)(a1 + 48));
  if ( v6 > (int32_t)*(uint32_t *)(a1 + 92) )
    v6 = *(uint32_t *)(a1 + 92);
  v7 = 0;
  if ( v6 < 0 )
    v6 = 0;
  v8 = *(uint32_t *)(a1 + 76) * v2 * v6;
  if ( v5 < 0 )
    v5 = 0;
  v9 = v8 + v2 * v5;
  if ( v3 >= 0 )
    v7 = v3;
  return v7 + v9;
}

// ----------------------------------------------------------------------------
// Function: sub_665840  (binary VA: 0x665840)
// Original: sub_665840
// ----------------------------------------------------------------------------
bool sub_665840()
{
  bool result;

  result = true;
  if ( dword_20D5EB0 != 0 )
    return *(uint32_t *)(dword_20D5EB0 + 20) == 4;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_665890  (binary VA: 0x665890)
// Original: sub_665890
// ----------------------------------------------------------------------------
int sub_665890(int a1, uint8_t a2, int a3)
{
  int result;
  int v4;
  int v5;
  int v6;
  int v7;

  result = a2;
  v4 = *(uint32_t *)(a1 + 108);
  v5 = a1 + 100;
  if ( v4 != a1 + 100 )
  {
    if ( a2 != 0 )
    {
      do
      {
        v7 = *(uint32_t *)(v4 + 16);
        if ( v7 != 0 )
          G4_VCALL<void>(v7, 8, a3);
        result = sub_19048E0(v4);
        v4 = result;
      }
      while ( v5 != result );
    }
    else
    {
      do
      {
        v6 = *(uint32_t *)(v4 + 16);
        if ( v6 != 0 )
          G4_VCALL<void>(v6, 12, a3);
        result = sub_19048E0(v4);
        v4 = result;
      }
      while ( v5 != result );
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_665920  (binary VA: 0x665920)
// Original: sub_665920
// ----------------------------------------------------------------------------
uint32_t * sub_665920(uint32_t *a1, int a2, float *a3, float a4)
{
  float v4; // xmm2_4
  float v5; // xmm1_4
  uint32_t *result;
  float v7; // xmm0_4
  float v8; // xmm4_4
  float v9; // xmm5_4
  float v10; // xmm6_4
  float v11; // xmm3_4
  float v12; // xmm2_4
  float v13; // xmm1_4
  int v14;
  bool v15; // cc
  int v16;
  uint32_t *v17;
  int v18;
  uint32_t *v19;
  int v20;
  uint32_t *v21;
  size_t v22;
  int v23;
  float v24;
  float v25;
  float v26;
  float v27;
  float v28;
  float v29;
  uint32_t *v30;
  int v31;
  uint32_t *v32;
  alignas(16) uint32_t v33[3];
  uint32_t v34[2];
  union {
    alignas(4) uint8_t _g4_raw[28];
    int _m0;
    struct { uint8_t _p[4]; int _m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
    struct { uint8_t _p[12]; int _m; } _s3;
    struct { uint8_t _p[16]; int _m; } _s4;
    struct { uint8_t _p[20]; int _m; } _s5;
    struct { uint8_t _p[24]; int _m; } _s6;
  } _g4_u0;
  int &v35 = _g4_u0._m0;
  int &v36 = _g4_u0._s1._m;
  int &v37 = _g4_u0._s2._m;
  int &v38 = _g4_u0._s3._m;
  int &v39 = _g4_u0._s4._m;
  int &v40 = _g4_u0._s5._m;
  int &v41 = _g4_u0._s6._m;

  v4 = a3[1];
  v5 = a3[2];
  result = (uint32_t *)a1[35];
  v7 = fminf(fmaxf(a4, 0.0), 300.0);
  v8 = v7 + *a3;
  v9 = v7 + v4;
  v10 = v7 + v5;
  v11 = *a3 - v7;
  v12 = v4 - v7;
  v13 = v5 - v7;
  if ( result != nullptr )
  {
    v14 = (int)(uintptr_t)(a1 + 34);
    do
    {
      while ( (int32_t)result[4] >= a2 )
      {
        v14 = (int)(uintptr_t)(result);
        result = (uint32_t *)result[2];
        if ( result == nullptr )
          goto LABEL_6;
      }
      result = (uint32_t *)result[3];
    }
    while ( result != nullptr );
LABEL_6:
    if ( a1 + 34 != (uint32_t *)v14 )
    {
      if ( (int32_t)*(uint32_t *)(v14 + 16) > a2 )
      {
        v37 = 2139095039;
        v38 = 2139095039;
        v39 = -8388609;
        v40 = -8388609;
        v41 = -8388609;
        v15 = a2 < (int32_t)*(uint32_t *)(v14 + 16);
        v35 = a2;
        v36 = 2139095039;
        v32 = a1 + 33;
        if ( v15 )
        {
          if ( v14 != a1[36] )
          {
            v24 = v13;
            v25 = v12;
            v26 = v11;
            v29 = v8;
            v28 = v9;
            v27 = v10;
            v16 = sub_1904940(v14);
            v17 = a1 + 34;
            v18 = v14;
            if ( a2 > (int32_t)*(uint32_t *)(v16 + 16) )
            {
              if ( *(uint32_t *)(v16 + 12) != 0 )
              {
LABEL_12:
                v30 = v17;
                v31 = v18;
                v19 = (uint32_t *)opNew(0x2Cu);
                v14 = (int)(uintptr_t)(v19);
                if ( v19 != (uint32_t *)-16 )
                {
                  v19[4] = v35;
                  v19[5] = v36;
                  v19[6] = v37;
                  v19[7] = v38;
                  v19[8] = v39;
                  v19[9] = v40;
                  v19[10] = v41;
                }
                v24 = v13;
                v25 = v12;
                v26 = v11;
                v29 = v8;
                v28 = v9;
                v27 = v10;
                result = (uint32_t *)sub_1904970(1, v19, v31, v30);
                ++a1[38];
                goto LABEL_15;
              }
              result = sub_6589E0(v34, (int)(uintptr_t)(v32), 0, v16, &v35);
              goto LABEL_21;
            }
            v21 = a1 + 33;
LABEL_26:
            v24 = v13;
            v25 = v12;
            v26 = v11;
            v29 = v8;
            v28 = v9;
            v27 = v10;
            result = (uint32_t *)sub_65B200((int)(uintptr_t)(v33), v21, &v35);
            v14 = v33[0];
            goto LABEL_15;
          }
          v23 = v14;
          v22 = v14;
          v21 = a1 + 33;
        }
        else
        {
          if ( v14 != a1[37] )
          {
            v24 = v13;
            v25 = v12;
            v26 = v11;
            v29 = v8;
            v28 = v9;
            v27 = v10;
            v18 = sub_19048E0(v14);
            v17 = a1 + 34;
            if ( a2 >= (int32_t)*(uint32_t *)(v18 + 16) )
            {
              result = (uint32_t *)sub_65B200((int)(uintptr_t)(v33), v32, &v35);
              v14 = v33[0];
              goto LABEL_16;
            }
            if ( *(uint32_t *)(v14 + 12) != 0 )
              goto LABEL_12;
            result = sub_6589E0(v34, (int)(uintptr_t)(v32), 0, v14, &v35);
LABEL_21:
            v14 = v34[0];
LABEL_15:
            v13 = v24;
            v12 = v25;
            v11 = v26;
            v8 = v29;
            v9 = v28;
            v10 = v27;
            goto LABEL_16;
          }
          v23 = v14;
          v22 = 0;
          v21 = a1 + 33;
        }
LABEL_25:
        v24 = v13;
        v25 = v12;
        v26 = v11;
        v29 = v8;
        v28 = v9;
        v27 = v10;
        result = sub_6589E0(v34, (int)(uintptr_t)(v21), v22, v23, &v35);
        v14 = v34[0];
        goto LABEL_15;
      }
LABEL_16:
      *(float *)(v14 + 20) = v11;
      *(float *)(v14 + 24) = v12;
      *(float *)(v14 + 28) = v13;
      *(float *)(v14 + 32) = v8;
      *(float *)(v14 + 36) = v9;
      *(float *)(v14 + 40) = v10;
      return result;
    }
  }
  v20 = a1[38];
  v35 = a2;
  v36 = 2139095039;
  v37 = 2139095039;
  v38 = 2139095039;
  v39 = -8388609;
  v40 = -8388609;
  v41 = -8388609;
  v21 = a1 + 33;
  if ( v20 == 0 || a2 <= (int32_t)*(uint32_t *)(a1[37] + 16) )
    goto LABEL_26;
  v23 = a1[37];
  v22 = 0;
  goto LABEL_25;
}

// ----------------------------------------------------------------------------
// Function: sub_665E70  (binary VA: 0x665e70)
// Original: sub_665E70
// ----------------------------------------------------------------------------
void sub_665E70(uint32_t *a1, int a2)
{
  uint32_t *v2;
  uint32_t *v3;
  void *v4;

  v2 = (uint32_t *)a1[35];
  if ( v2 != nullptr )
  {
    v3 = a1 + 34;
    do
    {
      while ( (int32_t)v2[4] >= a2 )
      {
        v3 = v2;
        v2 = (uint32_t *)v2[2];
        if ( v2 == nullptr )
          goto LABEL_6;
      }
      v2 = (uint32_t *)v2[3];
    }
    while ( v2 != nullptr );
LABEL_6:
    if ( a1 + 34 != v3 && (int32_t)v3[4] <= a2 )
    {
      v4 = (void *)sub_1904AE0(v3, a1 + 34);
      opDelete(v4);
      --a1[38];
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_665EF0  (binary VA: 0x665ef0)
// Original: sub_665EF0
// ----------------------------------------------------------------------------
int sub_665EF0(int a1, float *a2)
{
  int result;
  int v3;
  int v4;
  int v5;
  int v6;
  float v7; // xmm0_4
  int v8;
  int v9;
  char **v10;
  char *v11;
  char *v12;
  int v13;
  uint32_t *v14;

  result = 0;
  v3 = *(uint32_t *)(a1 + 64);
  if ( v3 != 0 )
  {
    v4 = (int)(float)((float)(*a2 - *(float *)(a1 + 52)) / *(float *)(a1 + 40));
    if ( v4 > (int32_t)*(uint32_t *)(a1 + 84) )
      v4 = *(uint32_t *)(a1 + 84);
    v5 = (int)(float)((float)(a2[1] - *(float *)(a1 + 56)) / *(float *)(a1 + 44));
    if ( v5 > (int32_t)*(uint32_t *)(a1 + 88) )
      v5 = *(uint32_t *)(a1 + 88);
    v6 = *(uint32_t *)(a1 + 92);
    v7 = (float)(a2[2] - *(float *)(a1 + 60)) / *(float *)(a1 + 48);
    if ( (int)v7 <= v6 )
      v6 = (int)v7;
    v8 = 0;
    if ( v4 < 0 )
      v4 = 0;
    if ( v6 < 0 )
      v6 = 0;
    v9 = *(uint32_t *)(a1 + 76) * *(uint32_t *)(a1 + 72) * v6;
    if ( v5 >= 0 )
      v8 = v5;
    v10 = (char **)(v3 + 12 * (*(uint32_t *)(a1 + 72) * v8 + v9 + v4));
    v11 = v10[1];
    v12 = *v10;
    result = 1;
    if ( (unsigned int)(v11 - v12) >> 2 != 0 && v12 != v11 )
    {
      v13 = *(uint32_t *)(a1 + 32);
      if ( a1 + 32 != v13 )
      {
LABEL_20:
        while ( 1 )
        {
          v14 = *(uint32_t **)(a1 + 32);
          if ( *(uint32_t *)(v13 + 8) != *(uint32_t *)v12 )
            break;
          v12 += 4;
          if ( v11 == v12 )
            return 1;
        }
        while ( 1 )
        {
          v14 = (uint32_t *)*v14;
          if ( (uint32_t *)(a1 + 32) == v14 )
            break;
          if ( v14[2] == *(uint32_t *)v12 )
          {
            v12 += 4;
            if ( v11 != v12 )
              goto LABEL_20;
            return 1;
          }
        }
      }
      return 0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_665FF0  (binary VA: 0x665ff0)
// Original: sub_665FF0
// ----------------------------------------------------------------------------
uint32_t * sub_665FF0(uint32_t *a1, int a2)
{
  new (a1) PostEffects(reinterpret_cast<void *>(static_cast<uintptr_t>(a2)));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_666030  (binary VA: 0x666030)
// Original: sub_666030
// ----------------------------------------------------------------------------
void sub_666030(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_666030)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_666800  (binary VA: 0x666800)
// Original: sub_666800
// ----------------------------------------------------------------------------
int sub_666800(uint32_t *a1)
{
  char v1; // bp
  int v2;
  char v3;
  int *v4;
  int v5;
  int v6;
  int v7;
  int *v8;
  int v9;
  int v10;
  int result;
  int v12;
  char v13;
  int v14;

  v1 = byte_20D5F40;
  v2 = a1[18] == 0;
  v3 = byte_20D5F40;
  a1[18] = v2;
  v14 = v2;
  if ( v3 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5F40) != 0 )
    {
      sub_6596A0();
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5F40);
      __cxa_atexit((void (*)(void *))sub_67FF30, &dword_20D5F60, &unk_20D1280);
    }
    v14 = a1[18];
    v1 = byte_20D5F40;
  }
  v13 = byte_20D5F64;
  v4 = nullptr;
  if ( byte_20D5F64 == 0 )
    v4 = (int *)(&dword_20D5F60);
  v5 = v4[5];
  v6 = v4[6];
  v7 = 0;
  if ( v5 != v6 )
  {
    v7 = v5;
    if ( *(uint32_t *)(v5 + 16) != v2 )
    {
      while ( 1 )
      {
        v7 += 36;
        if ( v7 == v6 )
          break;
        if ( *(uint32_t *)(v7 + 16) == v2 )
          goto LABEL_10;
      }
      v7 = 0;
    }
  }
LABEL_10:
  a1[14] = v7;
  if ( v1 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5F40) != 0 )
    {
      sub_6596A0();
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5F40);
      __cxa_atexit((void (*)(void *))sub_67FF30, &dword_20D5F60, &unk_20D1280);
    }
    v13 = byte_20D5F64;
  }
  v8 = nullptr;
  if ( v13 == 0 )
    v8 = (int *)(&dword_20D5F60);
  v9 = v8[5];
  v10 = v8[6];
  result = 0;
  if ( v10 != v9 )
  {
    result = v9;
    v12 = v14 == 0;
    if ( v12 != *(uint32_t *)(v9 + 16) )
    {
      while ( 1 )
      {
        result += 36;
        if ( v10 == result )
          break;
        if ( v12 == *(uint32_t *)(result + 16) )
          goto LABEL_19;
      }
      result = 0;
    }
  }
LABEL_19:
  a1[15] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_666980  (binary VA: 0x666980)
// Original: sub_666980
// ----------------------------------------------------------------------------
int sub_666980(int a1)
{
  int result;

  result = dword_20BAD70;
  if ( dword_20BAD70 != -1 )
  {
    result = dword_20D90F0 + 540 * dword_20BAD70;
    if ( *(uint8_t *)(result + 290) != 0 )
    {
      sub_666800((uint32_t *)a1);
      if ( *(uint32_t *)(a1 + 56) == 0 )
        return result;
      (*(void (**)(uint32_t, uint32_t))(**(uint32_t **)(a1 + 8) + 112))(*(uint32_t *)(a1 + 8), *(uint32_t *)(a1 + 56));
      return ((glitch::video::IVideoDriver::clearBuffers(*(glitch::video::IVideoDriver::Self **)(a1 + 8), -1)), (int)0);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_666A10  (binary VA: 0x666a10)
// Original: sub_666A10
// ----------------------------------------------------------------------------
glitch::video::CVertexStreams::Self * sub_666A10(int a1, int a2, int a3, int a4, int a5)
{
  return (glitch::video::CVertexStreams::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_666a10)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: sub_666BE0  (binary VA: 0x666be0)
// Original: sub_666BE0
// ----------------------------------------------------------------------------
int sub_666BE0(int a1)
{
  int result;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  volatile int32_t *v16;
  int v17[8];

  result = dword_20BAD70;
  if ( dword_20BAD70 != -1 )
  {
    result = dword_20D90F0 + 540 * dword_20BAD70;
    if ( *(uint8_t *)(result + 290) != 0 && *(uint32_t *)(a1 + 56) != 0 )
    {
      (*(void (**)(volatile int32_t **, int))(**(uint32_t **)(a1 + 8) + 116))(&v16, (int)(uintptr_t)(*(uint32_t **)(a1 + 8)));
      if ( v16 != nullptr )
        sub_5459C0(v16);
      glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_float_id_7a7507(
        *(glitch::video::CGlobalMaterialParameterManager::Self **)(a1 + 4),
        *(uint16_t *)(a1 + 68),
        0u,
        (uint32_t *)(v17));
      if ( *(uint8_t *)(dword_20D90F0 + 540 * dword_20BAD70 + 317) != 0 )
      {
        v2 = *(uint32_t *)(a1 + 12);
        v3 = *(uint32_t *)(v2 + 20);
        v4 = *(uint32_t *)(v2 + 24);
        v5 = 0;
        if ( v3 != v4 )
        {
          v5 = v3;
          if ( *(uint32_t *)(v3 + 16) != 2 )
          {
            while ( 1 )
            {
              v5 += 36;
              if ( v5 == v4 )
                break;
              if ( *(uint32_t *)(v5 + 16) == 2 )
                goto LABEL_13;
            }
            v5 = 0;
          }
        }
LABEL_13:
        sub_666A10(a1, **(uint32_t **)(*(uint32_t *)(a1 + 56) + 4), 0, v5, 2);
        v6 = *(uint32_t *)(a1 + 12);
        v7 = 0;
        v8 = *(uint32_t *)(v6 + 20);
        v9 = *(uint32_t *)(v6 + 24);
        v10 = 0;
        if ( v8 != v9 )
        {
          v11 = *(uint32_t *)(v8 + 16);
          v7 = v8;
          if ( v11 == 3 )
            goto LABEL_20;
          while ( 1 )
          {
            v7 += 36;
            if ( v7 == v9 )
              break;
            if ( *(uint32_t *)(v7 + 16) == 3 )
              goto LABEL_19;
          }
          v7 = 0;
LABEL_19:
          v10 = v8;
          if ( v11 != 2 )
          {
LABEL_20:
            v10 = v8;
            while ( 1 )
            {
              v10 += 36;
              if ( v10 == v9 )
                break;
              if ( *(uint32_t *)(v10 + 16) == 2 )
                goto LABEL_24;
            }
            v10 = 0;
          }
        }
LABEL_24:
        sub_666A10(a1, **(uint32_t **)(v10 + 4), 0, v7, 3);
        v12 = *(uint32_t *)(a1 + 12);
        v13 = *(uint32_t *)(v12 + 20);
        v14 = *(uint32_t *)(v12 + 24);
        v15 = 0;
        if ( v14 != v13 )
        {
          v15 = v13;
          if ( *(uint32_t *)(v13 + 16) != 3 )
          {
            while ( 1 )
            {
              v15 += 36;
              if ( v14 == v15 )
                break;
              if ( *(uint32_t *)(v15 + 16) == 3 )
                goto LABEL_30;
            }
            v15 = 0;
          }
        }
LABEL_30:
        sub_666A10(a1, **(uint32_t **)(*(uint32_t *)(a1 + 56) + 4), **(uint32_t **)(v15 + 4), 0, 5);
      }
      else
      {
        sub_666A10(a1, **(uint32_t **)(*(uint32_t *)(a1 + 56) + 4), 0, 0, 1);
      }
      glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_intrusive_ptr_video_ITex_4a91ce(
        *(glitch::video::CGlobalMaterialParameterManager::Self **)(a1 + 4),
        *(uint16_t *)(a1 + 24),
        0,
        **(uint32_t **)(*(uint32_t *)(a1 + 56) + 4));
      return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_intrusive_ptr_video_ITex_4a91ce(
               *(glitch::video::CGlobalMaterialParameterManager::Self **)(a1 + 4),
               *(uint16_t *)(a1 + 28),
               0,
               *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 56) + 4) + 4));
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_666E30  (binary VA: 0x666e30)
// Original: sub_666E30
// ----------------------------------------------------------------------------
glitch::video::CVertexStreams::Self * sub_666E30(int a1)
{
  glitch::video::CVertexStreams::Self *result;

  result = (glitch::video::CVertexStreams::Self *)dword_20BAD70;
  if ( dword_20BAD70 != -1 )
  {
    result = (glitch::video::CVertexStreams::Self *)(dword_20D90F0 + 540 * dword_20BAD70);
    if ( *((uint8_t *)result + 290) != 0 && *(uint32_t *)(a1 + 56) != 0 )
      return sub_666A10(a1, **(uint32_t **)(*(uint32_t *)(a1 + 56) + 4), 0, *(uint32_t *)(a1 + 64), 0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_666EB0  (binary VA: 0x666eb0)
// Original: sub_666EB0
// ----------------------------------------------------------------------------
float * sub_666EB0(float *a1, float *a2)
{
  float v3; // xmm2_4
  float v4; // xmm3_4
  float v5; // xmm0_4
  float v6; // xmm1_4
  float v7; // xmm2_4
  float v8; // xmm5_4
  float v9; // xmm3_4

  v3 = a2[1];
  v4 = a2[2];
  v5 = (float)((float)(*(float *)&dword_20BAE34 * v3) + (float)(*(float *)&dword_20BAE28 * *a2))
     + (float)(*(float *)&dword_20BAE40 * v4);
  v6 = (float)(*(float *)&dword_20BAE30 * v3) + (float)(*(float *)&dword_20BAE24 * *a2);
  v7 = (float)(v3 * *(float *)&dword_20BAE2C) + (float)(*a2 * *(float *)&dword_20BAE20);
  v8 = *(float *)&dword_20BAE3C * v4;
  v9 = v4 * *(float *)&dword_20BAE38;
  a1[2] = v5;
  a1[1] = v6 + v8;
  *a1 = v7 + v9;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_666F60  (binary VA: 0x666f60)
// Original: sub_666F60
// ----------------------------------------------------------------------------
uint32_t * sub_666F60(uint32_t *a1, int *a2)
{
  int v3;
  int v4;

  v3 = a2[2];
  v4 = *a2;
  a1[1] = a2[1];
  *a1 = v4;
  a1[2] = v3;
  a1[3] = 1065353216;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_666FA0  (binary VA: 0x666fa0)
// Original: sub_666FA0
// ----------------------------------------------------------------------------
uint32_t * sub_666FA0(uint32_t *a1, int a2)
{
  *a1 = -1;
  a1[1] = -1;
  a1[2] = *(uint32_t *)(a2 + 464);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_666FC0  (binary VA: 0x666fc0)
// Original: sub_666FC0
// ----------------------------------------------------------------------------
extern "C" float *g4r_666fc0(float *g4p_a1, int32_t g4p_a2, int32_t *g4p_a3, float g4p_a4, float g4p_a5, int32_t g4p_a6);
float * sub_666FC0(float *a1, int a2, uint32_t *a3, float a4, float a5, char a6, int a7, float a8)
{
  (void)a7; (void)a8;
  return g4r_666fc0(a1, (int32_t)a2, (int32_t *)a3, a4, a5, (int32_t)(uint8_t)a6);
}

// ----------------------------------------------------------------------------
// Function: sub_667110  (binary VA: 0x667110)
// Original: sub_667110
// ----------------------------------------------------------------------------
void sub_667110()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_667120  (binary VA: 0x667120)
// Original: sub_667120
// ----------------------------------------------------------------------------
int sub_667120(int a1)
{
  _mm_storel_ps((double *)a1, g4_m128_from<__m128>(0LL));
  _mm_storeh_ps((double *)(a1 + 8), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 16), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 24), g4_m128_from<__m128>(0LL));
  *(uint32_t *)(a1 + 84) = 0;
  _mm_storel_ps((double *)(a1 + 32), g4_m128_from<__m128>(0LL));
  *(uint8_t *)(a1 + 88) = 0;
  _mm_storel_ps((double *)(a1 + 40), g4_m128_from<__m128>(0LL));
  *(uint8_t *)(a1 + 89) = 1;
  _mm_storel_ps((double *)(a1 + 48), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 56), g4_m128_from<__m128>(0LL));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_667160  (binary VA: 0x667160)
// Original: sub_667160
// ----------------------------------------------------------------------------
int sub_667160(int a1)
{
  int v1;
  int result;

  v1 = dword_20D90F0 + 540 * dword_20BAD70;
  *(float *)(a1 + 80) = (float)*(int *)(v1 + 56);
  if ( *(uint8_t *)(v1 + 52) == 0 )
    *(uint32_t *)(a1 + 80) = 0;
  *(float *)a1 = (float)*(int *)(v1 + 60);
  result = dword_20D90F0 + 540 * dword_20BAD70;
  *(uint32_t *)(a1 + 72) = *(uint32_t *)(result + 76);
  *(float *)(a1 + 76) = (float)*(int *)(result + 80);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6671E0  (binary VA: 0x6671e0)
// Original: sub_6671E0
// ----------------------------------------------------------------------------
void sub_6671E0(float *a1)
{
  double v1; // xmm2_8
  double v2; // xmm7_8
  double v3; // xmm4_8
  double v4; // xmm3_8
  double v5; // xmm1_8
  int v6;
  double v7; // xmm0_8
  double v8; // xmm2_8
  double i; // xmm0_8
  double v10; // xmm2_8
  double v11; // xmm0_8
  float v12; // xmm2_4
  float v13; // xmm1_4
  double v14;
  double v15;
  double v16;
  double v17;
  double v18;
  double v19;
  double v20;
  double v21;

  v1 = a1[1];
  v2 = *a1;
  v3 = a1[3];
  v4 = a1[2];
  v16 = (v3 - v4) * (v1 * v2);
  v15 = v3 * v4 * (v1 - v2);
  v5 = 1.0 / (v16 / v15 + 1.0);
  if ( fabs(v1 - v4) <= 0.000001 )
  {
    v12 = 0.0;
  }
  else
  {
    v6 = 31;
    v18 = (v4 + v1) * 0.5;
    v14 = (v1 + v2) / (v1 - v2);
    v7 = (v1 * v2 + v1 * v2) / ((v2 - v1) * v18);
    v8 = (v3 * v4 + v3 * v4) / ((v4 - v3) * v18) + (v3 + v4) / (v3 - v4);
    v21 = -2.0 * v8;
    v20 = v8 + -1.0;
    v19 = 1.0 / -(v7 + v14 + v8);
    v17 = v16 / v15;
    for ( i = v17; ; i = v17 )
    {
      --v6;
      v10 = v5 + -1.0 + i * v5;
      v11 = ((1.0 - v10) * v20 + v21) * v19;
      if ( v6 == 0 || fabs(v5 - v11) <= 0.0000001 )
        break;
      v5 = 0.2 * v11 + 0.8 * v5;
    }
    v12 = v10;
    v5 = 0.2 * v11 + 0.8 * v5;
  }
  v13 = v5;
  a1[17] = v12;
  a1[16] = v13;
}

// ----------------------------------------------------------------------------
// Function: sub_667410  (binary VA: 0x667410)
// Original: sub_667410
// ----------------------------------------------------------------------------
uint32_t * sub_667410(uint32_t *a1, int a2, int a3)
{
  int v4;

  v4 = a2 + 8 * a3 + 16;
  *a1 = *(uint32_t *)(v4 + 8);
  a1[1] = *(uint32_t *)(v4 + 12);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_667440  (binary VA: 0x667440)
// Original: sub_667440
// ----------------------------------------------------------------------------
long double sub_667440(int a1, int a2, int a3)
{
  return *(float *)(a1 + 4 * (a2 != 0) + 8 * a3);
}

// ----------------------------------------------------------------------------
// Function: sub_667470  (binary VA: 0x667470)
// Original: sub_667470
// ----------------------------------------------------------------------------
uint32_t * sub_667470(uint32_t *a1, uint32_t *a2)
{
  int v3;

  *a1 = a2[12];
  a1[1] = a2[13];
  v3 = a2[15];
  a1[2] = a2[14];
  a1[3] = v3;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6674A0  (binary VA: 0x6674a0)
// Original: sub_6674A0
// ----------------------------------------------------------------------------
char * sub_6674A0(int a1)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_6674a0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_667A40  (binary VA: 0x667a40)
// Original: sub_667A40
// ----------------------------------------------------------------------------
uint32_t * sub_667A40(uint32_t *a1, int a2)
{
  new (a1) ScreenEffects(reinterpret_cast<void *>(static_cast<uintptr_t>(a2)));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_667A80  (binary VA: 0x667a80)
// Original: sub_667A80
// ----------------------------------------------------------------------------
void sub_667A80(uint32_t *a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_667a80)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_668020  (binary VA: 0x668020)
// Original: sub_668020
// ----------------------------------------------------------------------------
int32_t sub_668020(int a1, int a2, int a3, volatile int32_t *a4, int a5, int a6, volatile int32_t *a7)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int32_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_668020)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_668120  (binary VA: 0x668120)
// Original: sub_668120
// ----------------------------------------------------------------------------
void sub_668120(int a1, char a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_668120)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6689A0  (binary VA: 0x6689a0)
// Original: sub_6689A0
// ----------------------------------------------------------------------------
int sub_6689A0(int a1)
{
  return *(uint32_t *)(a1 + 52);
}

// ----------------------------------------------------------------------------
// Function: sub_6689B0  (binary VA: 0x6689b0)
// Original: sub_6689B0
// ----------------------------------------------------------------------------
int sub_6689B0(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_6689b0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_668A60  (binary VA: 0x668a60)
// Original: sub_668A60
// ----------------------------------------------------------------------------
int sub_668A60(int a1)
{
  uint16_t *v1;
  unsigned int v2;
  int result;
  uint16_t *v4;

  v1 = (uint16_t *)(a1 + 4);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204DF08);
  *(uint32_t *)(a1 + 36) = -1;
  *(uint32_t *)(a1 + 128) = a1 + 120;
  *(uint32_t *)(a1 + 132) = a1 + 120;
  *(uint32_t *)(a1 + 40) = -1;
  *(uint32_t *)(a1 + 44) = -1;
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 52) = 1;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint32_t *)(a1 + 60) = 0;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint32_t *)(a1 + 72) = 0;
  *(uint32_t *)(a1 + 76) = 0;
  *(uint32_t *)(a1 + 80) = 0;
  *(uint32_t *)(a1 + 84) = 0;
  *(uint8_t *)(a1 + 88) = 0;
  *(uint8_t *)(a1 + 89) = 0;
  *(uint8_t *)(a1 + 90) = 0;
  *(uint8_t *)(a1 + 91) = 0;
  *(uint8_t *)(a1 + 92) = 1;
  *(uint32_t *)(a1 + 96) = 0;
  *(uint32_t *)(a1 + 100) = 0;
  *(uint32_t *)(a1 + 104) = 0;
  *(uint32_t *)(a1 + 108) = 0;
  *(uint8_t *)(a1 + 112) = 0;
  *(uint32_t *)(a1 + 120) = 0;
  *(uint32_t *)(a1 + 124) = 0;
  *(uint32_t *)(a1 + 136) = 0;
  *(uint32_t *)(a1 + 140) = -1;
  v2 = 32;
  if ( ((a1 + 4) & 1) != 0 )
  {
    v1 = (uint16_t *)(a1 + 5);
    *(uint8_t *)(a1 + 4) = 0;
    LOBYTE(v2) = 31;
    if ( ((a1 + 5) & 2) == 0 )
      goto LABEL_3;
  }
  else if ( ((uint8_t)(uintptr_t)(v1) & 2) == 0 )
  {
    goto LABEL_3;
  }
  *v1 = 0;
  v2 -= 2;
  ++v1;
LABEL_3:
  result = 0;
  memset(v1, 0, 4 * (v2 >> 2));
  v4 = &v1[2 * (v2 >> 2)];
  if ( (v2 & 2) != 0 )
    *v4++ = 0;
  if ( (v2 & 1) != 0 )
    *(uint8_t *)v4 = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_668BA0  (binary VA: 0x668ba0)
// Original: sub_668BA0
// ----------------------------------------------------------------------------
int sub_668BA0(int a1)
{
  *(uint32_t *)(a1 + 76) = dword_20D9980;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_668BE0  (binary VA: 0x668be0)
// Original: sub_668BE0
// ----------------------------------------------------------------------------
int sub_668BE0(int a1, int a2, char a3, char a4)
{
  int result;

  result = 1 << (((a4 + 5 * a3 - 5 - 1)) & 31);
  *(uint32_t *)(a1 + 4 * a2) |= result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_668C10  (binary VA: 0x668c10)
// Original: sub_668C10
// ----------------------------------------------------------------------------
int sub_668C10(int a1, int a2)
{
  int result;

  result = 0;
  if ( a2 >= 0 && a2 < (int32_t)*(uint32_t *)(a1 + 76) )
  {
    *(uint32_t *)(a1 + 72) = 4;
    *(uint8_t *)(a1 + 92) = 1;
    *(uint32_t *)(a1 + 68) = 0;
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_668C40  (binary VA: 0x668c40)
// Original: sub_668C40
// ----------------------------------------------------------------------------
int sub_668C40(int a1, int a2, int a3, char a4)
{
  int result;

  result = 0;
  if ( a2 == 0 && a3 >= 0 && a3 < (unsigned int)dword_20D9A00 && a4 != 0 )
    return *(uint32_t *)(dword_20D99F0 + 28 * a3 + 8);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_668CA0  (binary VA: 0x668ca0)
// Original: sub_668CA0
// ----------------------------------------------------------------------------
int sub_668CA0(int a1, int a2, int a3, char a4, int a5)
{
  int result;

  if ( a2 != 0 )
  {
    if ( a2 == 1 )
    {
      result = 0;
      if ( a3 >= 0 && a3 < (unsigned int)dword_20D99E0 )
        return *(uint32_t *)(dword_20D99D0 + 24 * a3 + 12) + *(uint32_t *)(dword_20D99D0 + 24 * a3 + 8) * a5;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    result = 0;
    if ( a3 >= 0 && a3 < (unsigned int)dword_20D9A00 && a4 == 0 )
      return *(uint32_t *)(dword_20D99F0 + 28 * a3 + 20);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_668D50  (binary VA: 0x668d50)
// Original: sub_668D50
// ----------------------------------------------------------------------------
unsigned int sub_668D50(int a1, int a2, int a3, char a4, int a5)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_668d50)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: sub_668E90  (binary VA: 0x668e90)
// Original: sub_668E90
// ----------------------------------------------------------------------------
int sub_668E90(int a1, int a2)
{
  int v2;
  int *v3;
  int v4;
  uint32_t *v5;
  int v6;
  int v7;
  int v8;
  int v10;

  v2 = -1;
  if ( a2 >= 0 && a2 < (unsigned int)dword_20D9980 )
  {
    if ( byte_20D3C30 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3C30) != 0 )
    {
      sub_630BF0((int)(uintptr_t)(&dword_20D3C40));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3C30);
      __cxa_atexit((void (*)(void *))sub_6467F0, &dword_20D3C40, &unk_20D1280);
    }
    v3 = nullptr;
    if ( byte_20D3C44 == 0 )
      v3 = (int *)(&dword_20D3C40);
    v4 = sub_6339F0((int)(uintptr_t)(v3), a2);
    v2 = -1;
    if ( v4 >= 0 && a2 < (unsigned int)dword_20D9980 )
    {
      v5 = (uint32_t *)(dword_20D9970 + 164 * a2);
      v2 = 0;
      v6 = v5[21];
      v7 = v5[23];
      if ( v6 >= v7 )
      {
        if ( v4 <= v6 )
        {
          LOBYTE(v2) = 1;
          if ( v4 <= (int32_t)v5[22] )
          {
            LOBYTE(v2) = 2;
            if ( v4 <= v7 )
            {
              v10 = v5[24];
              LOBYTE(v2) = 3;
              if ( v10 >= 0 )
                return (v4 <= v10) + 3;
            }
          }
        }
      }
      else if ( v4 >= v6 )
      {
        LOBYTE(v2) = 1;
        if ( v4 >= (int32_t)v5[22] )
        {
          LOBYTE(v2) = 2;
          if ( v4 >= v7 )
          {
            v8 = v5[24];
            LOBYTE(v2) = 3;
            if ( v8 >= 0 )
              return (v4 >= v8) + 3;
          }
        }
      }
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_668FE0  (binary VA: 0x668fe0)
// Original: sub_668FE0
// ----------------------------------------------------------------------------
int sub_668FE0(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_668fe0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_669090  (binary VA: 0x669090)
// Original: sub_669090
// ----------------------------------------------------------------------------
bool sub_669090(int a1, int a2)
{
  bool result;

  result = false;
  if ( a2 >= 0 && a2 < (unsigned int)dword_20D9980 )
    return (int32_t)*(uint32_t *)(dword_20D9970 + 164 * a2 + 84) < (int32_t)*(uint32_t *)(dword_20D9970 + 164 * a2 + 92);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6690D0  (binary VA: 0x6690d0)
// Original: sub_6690D0
// ----------------------------------------------------------------------------
int sub_6690D0(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_6690d0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_669130  (binary VA: 0x669130)
// Original: sub_669130
// ----------------------------------------------------------------------------
int sub_669130(int a1, int a2)
{
  int result;

  result = a1;
  if ( *(uint32_t *)(a1 + 72) == 0 )
  {
    *(uint8_t *)(a1 + 92) = 1;
    *(uint32_t *)(a1 + 36) = a2;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_669150  (binary VA: 0x669150)
// Original: sub_669150
// ----------------------------------------------------------------------------
void sub_669150(int a1)
{
  int v1;
  int v2;
  int v3;

  if ( *(uint8_t *)(a1 + 90) == 0 )
    return;
  v1 = *(uint32_t *)(a1 + 72);
  if ( v1 != 1 )
  {
    if ( v1 != 3 )
      return;
    v2 = *(uint32_t *)(a1 + 48);
    v3 = 0;
    if ( v2 <= 0 )
      goto LABEL_7;
    goto LABEL_6;
  }
  v2 = *(uint32_t *)(a1 + 48);
  v3 = 255;
  if ( v2 > 0 )
LABEL_6:
    v3 = (int32_t)(255 * (int32_t)*(uint32_t *)(a1 + 44)) / v2;
LABEL_7:
  if ( *(uint32_t *)(a1 + 52) == 1 )
    v3 = 255 - v3;
  sub_638290(v3);
}

// ----------------------------------------------------------------------------
// Function: sub_6691F0  (binary VA: 0x6691f0)
// Original: sub_6691F0
// ----------------------------------------------------------------------------
void sub_6691F0(uint32_t *a1, int a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  int v5;
  int v6;
  gameswf::ASValue::Self *v7;
  uint32_t *v8;

  v2 = (uint32_t *)a1[31];
  if ( v2 != nullptr )
  {
    v3 = a1 + 30;
    do
    {
      while ( (int32_t)v2[4] >= a2 )
      {
        v3 = v2;
        v2 = (uint32_t *)v2[2];
        if ( v2 == nullptr )
          goto LABEL_6;
      }
      v2 = (uint32_t *)v2[3];
    }
    while ( v2 != nullptr );
LABEL_6:
    if ( a1 + 30 != v3 && (int32_t)v3[4] <= a2 )
    {
      v4 = (uint32_t *)sub_1904AE0(v3, a1 + 30);
      v5 = v4[18];
      v6 = v4[17];
      v8 = v4;
      if ( v5 != v6 )
      {
        do
        {
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v6 + 4));
          v7 = (gameswf::ASValue::Self *)v6;
          v6 += 16;
          g4_std::string::Destroy(v7);
        }
        while ( v5 != v6 );
        v6 = v8[17];
      }
      if ( v6 != 0 )
        sub_4EB870(v6);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v8 + 14));
      g4_std::string::Destroy(v8 + 13);
      g4_std::string::Destroy(v8 + 12);
      g4_std::string::Destroy(v8 + 11);
      g4_std::string::Destroy(v8 + 10);
      opDelete(v8);
      --a1[34];
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_669300  (binary VA: 0x669300)
// Original: sub_669300
// ----------------------------------------------------------------------------
void sub_669300(int a1)
{
  int *v1;
  int *i;
  const char *format;
  size_t v4;
  int *v5;
  int *v6;
  int v7;
  char s[283];

  v1 = *(int **)(a1 + 128);
  for ( i = (int *)(a1 + 120); i != v1; v1 = (int *)sub_1904890(v1) )
  {
    while ( 1 )
    {
      if ( v1[5] >= 0 )
      {
        format = sub_AC5E50(*(uint32_t **)(dword_20DDDC0 + 864), v1[5]);
        if ( format != nullptr && *format != 0 )
          break;
      }
      v1 = (int *)sub_1904890(v1);
      if ( i == v1 )
        return;
    }
    sprintf(s, format, v1[6], v1[7], v1[8], v1[9]);
    v4 = strlen(s);
    g4_std_compat::string_assign((int)(uintptr_t)(v1 + 11), s, v4);
    v5 = v1 + 10;
    if ( byte_20D5D70 == 0 )
    {
      v7 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5D70);
      v5 = v1 + 10;
      if ( v7 != 0 )
      {
        sub_785A60(&dword_20D5D78);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5D70);
        __cxa_atexit((void (*)(void *))sub_785B80, &dword_20D5D78, &unk_20D1280);
        v5 = v1 + 10;
      }
    }
    v6 = nullptr;
    if ( byte_20D5D7C == 0 )
      v6 = (int *)(&dword_20D5D78);
    sub_7E2430(v6, v5);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_669480  (binary VA: 0x669480)
// Original: sub_669480
// ----------------------------------------------------------------------------
int sub_669480(int a1, int a2)
{
  *(uint32_t *)(a1 + 72) = a2;
  *(uint8_t *)(a1 + 92) = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_669490  (binary VA: 0x669490)
// Original: sub_669490
// ----------------------------------------------------------------------------
int sub_669490(int a1)
{
  return *(uint32_t *)(a1 + 72);
}

// ----------------------------------------------------------------------------
// Function: sub_6694A0  (binary VA: 0x6694a0)
// Original: sub_6694A0
// ----------------------------------------------------------------------------
int sub_6694A0(int a1)
{
  return *(uint32_t *)(a1 + 84);
}

// ----------------------------------------------------------------------------
// Function: sub_6694B0  (binary VA: 0x6694b0)
// Original: sub_6694B0
// ----------------------------------------------------------------------------
int sub_6694B0(int a1)
{
  *(uint8_t *)(a1 + 89) = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6694C0  (binary VA: 0x6694c0)
// Original: sub_6694C0
// ----------------------------------------------------------------------------
int sub_6694C0(int a1)
{
  *(uint8_t *)(a1 + 89) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6694E0  (binary VA: 0x6694e0)
// Original: sub_6694E0
// ----------------------------------------------------------------------------
int sub_6694E0(int a1)
{
  return a1 + 4;
}

// ----------------------------------------------------------------------------
// Function: sub_6694F0  (binary VA: 0x6694f0)
// Original: sub_6694F0
// ----------------------------------------------------------------------------
int sub_6694F0(uint32_t *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6694f0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_669570  (binary VA: 0x669570)
// Original: sub_669570
// ----------------------------------------------------------------------------
int sub_669570(int a1, int a2, int a3, char a4, uint8_t a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_669570)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: sub_6697C0  (binary VA: 0x6697c0)
// Original: sub_6697C0
// ----------------------------------------------------------------------------
int sub_6697C0(g4_cxa_guard_t *a1, char a2, g4_cxa_guard_t *a3, char a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_6697c0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_66C460  (binary VA: 0x66c460)
// Original: sub_66C460
// ----------------------------------------------------------------------------
int sub_66C460(int a1, float *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_66c460)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_66C570  (binary VA: 0x66c570)
// Original: sub_66C570
// ----------------------------------------------------------------------------
int sub_66C570(int a1, int a2, int a3)
{
  *(uint32_t *)(a1 + 40) = a2;
  *(uint32_t *)(a1 + 44) = a3;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_66C590  (binary VA: 0x66c590)
// Original: sub_66C590
// ----------------------------------------------------------------------------
float * sub_66C590(float *a1, int a2, int a3)
{
  float *v3;
  float v4; // xmm3_4
  float *v5;
  float v6; // xmm5_4
  float v7; // xmm4_4
  float v8; // xmm3_4
  float v10;
  float v11;
  float v12;
  float v13;
  float v14;
  float v15;
  float *v16;

  sub_8EFDD0(*(uint32_t *)(a2 + 44), a3);
  sub_8EFDD0(*(uint32_t *)(a2 + 40), a3);
  v16 = (float *)sub_8EFDD0(*(uint32_t *)(a2 + 40), a3);
  v3 = (float *)sub_8EFDD0(*(uint32_t *)(a2 + 44), a3);
  v14 = *v3 - *v16;
  v12 = v3[1] - v16[1];
  v10 = v3[2] - v16[2];
  v4 = (float)lrand48() * 4.656613e-10f;
  v15 = v14 * v4;
  v13 = v12 * v4;
  v11 = v10 * v4;
  v5 = (float *)sub_8EFDD0(*(uint32_t *)(a2 + 40), a3);
  v6 = *v5;
  *a1 = *v5;
  v7 = v5[1];
  a1[1] = v7;
  v8 = v5[2];
  *a1 = v15 + v6;
  a1[1] = v13 + v7;
  a1[2] = v8 + v11;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_66C6E0  (binary VA: 0x66c6e0)
// Original: sub_66C6E0
// ----------------------------------------------------------------------------
bool sub_66C6E0(int a1)
{
  return *(uint32_t *)(a1 + 12) == 1;
}

// ----------------------------------------------------------------------------
// Function: sub_66C6F0  (binary VA: 0x66c6f0)
// Original: sub_66C6F0
// ----------------------------------------------------------------------------
int sub_66C6F0(int a1)
{
  return *(uint32_t *)(a1 + 24);
}

// ----------------------------------------------------------------------------
// Function: sub_66C720  (binary VA: 0x66c720)
// Original: sub_66C720
// ----------------------------------------------------------------------------
bool sub_66C720(int a1)
{
  return *(uint32_t *)(a1 + 24) == 3;
}

// ----------------------------------------------------------------------------
// Function: sub_66C730  (binary VA: 0x66c730)
// Original: sub_66C730
// ----------------------------------------------------------------------------
int sub_66C730(int a1)
{
  return *(uint32_t *)(a1 + 12);
}

// ----------------------------------------------------------------------------
// Function: sub_66C740  (binary VA: 0x66c740)
// Original: sub_66C740
// ----------------------------------------------------------------------------
int sub_66C740(int a1)
{
  if ( (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 168))(*(uint32_t *)(a1 + 4)) != 0
    && (*(uint32_t *)((*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 168))(*(uint32_t *)(a1 + 4)) + 244) & 0x18) == 0x18 )
  {
    return *(uint32_t *)(a1 + 4);
  }
  else
  {
    return *(uint32_t *)(a1 + 8);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_66C790  (binary VA: 0x66c790)
// Original: sub_66C790
// ----------------------------------------------------------------------------
int sub_66C790(int a1, int a2, int a3)
{
  glitch::scene::ISceneNode::Self *v3;

  G4_VCALL<void>(a2, 308, a3);
  if ( *(uint8_t *)(a1 + 48) != 0 )
  {
    *(uint8_t *)(a2 + 308) = 0;
    *(uint32_t *)(a2 + 304) = 3;
  }
  v3 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(a2, 168);
  return (int)(uintptr_t)(glitch::scene::ISceneNode::updateAbsolutePosition(v3, true));
}

// ----------------------------------------------------------------------------
// Function: sub_66C810  (binary VA: 0x66c810)
// Original: sub_66C810
// ----------------------------------------------------------------------------
bool sub_66C810(int a1, int a2)
{
  return (bool)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_66c810)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_66C8C0  (binary VA: 0x66c8c0)
// Original: sub_66C8C0
// ----------------------------------------------------------------------------
bool sub_66C8C0(int a1, int a2)
{
  return (bool)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_66c8c0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_66C970  (binary VA: 0x66c970)
// Original: sub_66C970
// ----------------------------------------------------------------------------
uint32_t * sub_66C970(uint32_t *a1)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_66c970)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_66CB10  (binary VA: 0x66cb10)
// Original: sub_66CB10
// ----------------------------------------------------------------------------
int sub_66CB10(int a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_66cb10)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_66CB90  (binary VA: 0x66cb90)
// Original: sub_66CB90
// ----------------------------------------------------------------------------
int sub_66CB90(int a1, int a2, uint32_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_66cb90)((uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_66CCE0  (binary VA: 0x66cce0)
// Original: sub_66CCE0
// ----------------------------------------------------------------------------
void sub_66CCE0(uint32_t **a1)
{
  uint32_t *v1;
  int *v2;

  v1 = *a1;
  if ( *a1 != nullptr )
  {
    if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
    {
      sub_5B3AF0(&dword_20D4A60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
      __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
    }
    v2 = nullptr;
    if ( byte_20D4A64 == 0 )
      v2 = (int *)(&dword_20D4A60);
    sub_5D8870((int)(uintptr_t)(v2), v1, 0);
  }
  *a1 = nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_66CDB0  (binary VA: 0x66cdb0)
// Original: sub_66CDB0
// ----------------------------------------------------------------------------
int sub_66CDB0(int a1, int *a2)
{
  int *v2;
  int result;
  int i;
  char *v5;
  unsigned int v6;
  uint32_t *v7;
  char *v8;
  uint32_t *v9;
  char *v10;
  uint32_t *v11;
  const char *lpdso_handle;
  int v13;
  int v14;
  int v15;
  char *v16;
  unsigned int v17;
  int v18;

  if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
  {
    sub_5B3AF0(&dword_20D4A60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
    __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D4A64 == 0 )
    v2 = (int *)(&dword_20D4A60);
  result = v2[8];
  for ( i = *(uint32_t *)(result + 88); i != 0; i = *(uint32_t *)(i + 444) )
  {
    while ( 1 )
    {
      result = glf::Stricmp(*(glf::Self **)(i + 408), *(const char **)(a1 + 8));
      if ( result == 0 )
        break;
LABEL_9:
      i = *(uint32_t *)(i + 444);
      if ( i == 0 )
        return result;
    }
    v5 = (char *)a2[1];
    if ( v5 != (char *)a2[2] )
    {
      if ( v5 != nullptr )
      {
        *(uint32_t *)v5 = i;
        result = a2[1];
      }
      result += 4;
      a2[1] = result;
      goto LABEL_9;
    }
    v6 = (int)(uintptr_t)(&v5[-*a2]) >> 2;
    v14 = 4;
    if ( v6 != 0 )
    {
      if ( v6 > 2 * v6 || 2 * v6 > 0x3FFFFFFF )
        v14 = -4;
      else
        v14 = 8 * v6;
    }
    v13 = (int)(uintptr_t)(&v5[-*a2]) >> 2;
    v18 = sub_4EB830(v14);
    v17 = v18 + 4;
    v7 = (uint32_t *)(v18 + 4 * v13);
    if ( v7 != nullptr )
      *v7 = i;
    v15 = *a2;
    if ( v5 != (char *)*a2 )
    {
      v8 = (char *)*a2;
      v9 = (uint32_t *)v18;
      do
      {
        if ( v9 != nullptr )
          *v9 = *(uint32_t *)v8;
        v8 += 4;
        ++v9;
      }
      while ( v5 != v8 );
      v17 = v18 + 4 * ((unsigned int)(uintptr_t)(&v5[-v15 - 4]) >> 2) + 8;
    }
    v16 = (char *)a2[1];
    if ( v5 != v16 )
    {
      v10 = v5;
      v11 = (uint32_t *)v17;
      do
      {
        if ( v11 != nullptr )
          *v11 = *(uint32_t *)v10;
        v10 += 4;
        ++v11;
      }
      while ( v16 != v10 );
      v17 += 4 * ((unsigned int)(v16 - (v5 + 4)) >> 2) + 4;
    }
    if ( *a2 != 0 )
      sub_4EB870(*a2);
    *a2 = v18;
    result = v14 + v18;
    a2[1] = v17;
    a2[2] = v14 + v18;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_66CFD0  (binary VA: 0x66cfd0)
// Original: sub_66CFD0
// ----------------------------------------------------------------------------
int sub_66CFD0(int **a1)
{
  int *v1;
  int *v2;
  int *v3;
  int *v4;
  int v5;
  int v6;
  int *v7;

  v1 = a1[1];
  v2 = *a1;
  if ( v1 != *a1 )
  {
    v3 = v2 + 1;
    if ( v1 != v2 + 1 )
    {
      do
      {
        v4 = &v2[lrand48() % (v3 - v2 + 1)];
        v5 = *v3;
        *v3++ = *v4;
        *v4 = v5;
      }
      while ( v1 != v3 );
      v2 = *a1;
    }
  }
  v6 = *v2;
  if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
  {
    sub_5B3AF0(&dword_20D4A60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
    __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
  }
  v7 = nullptr;
  if ( byte_20D4A64 == 0 )
    v7 = (int *)(&dword_20D4A60);
  sub_5B4BF0((int)(uintptr_t)(v7), v6);
  return v6;
}

// ----------------------------------------------------------------------------
// Function: sub_66D0B0  (binary VA: 0x66d0b0)
// Original: sub_66D0B0
// ----------------------------------------------------------------------------
int sub_66D0B0(int **a1, float *a2)
{
  int v2;
  int *v3;
  int *v4;
  int v5;
  float v6; // xmm1_4
  int v7;
  unsigned int v8;
  int *v9;
  int v10;
  int v11;
  int v13;
  union { float v14; float v15; };
  union { float v16; int v17; };
  float v18;
  float v19;
  union { float v20; unsigned int v21; };
  alignas(16) g4_cxa_guard_t *v22;
  alignas(16) uint32_t v23[3];
  union {
    alignas(4) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u0;
  float &v24 = _g4_u0._m0;
  float &v25 = _g4_u0._s1._m;
  float &v26 = _g4_u0._s2._m;

  (*(void (**)(uint32_t *, int))(*(uint32_t *)**a1 + 52))(v23, (int)(uintptr_t)((uint32_t *)**a1));
  v16 = *a2;
  v2 = **a1;
  v14 = a2[1];
  v18 = a2[2];
  v19 = *(float *)v23;
  v20 = *(float *)&v23[1];
  v22 = (g4_cxa_guard_t *)v23[2];
  if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
  {
    sub_5B3AF0(&dword_20D4A60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
    __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
  }
  v3 = nullptr;
  if ( byte_20D4A64 == 0 )
    v3 = (int *)(&dword_20D4A60);
  sub_5B4BF0((int)(uintptr_t)(v3), v2);
  v4 = *a1;
  v5 = 0;
  if ( (unsigned int)((char *)a1[1] - (char *)*a1) >> 2 != 0 )
  {
    v6 = v14 - v20;
    v7 = 0;
    v21 = 0;
    v8 = 0;
    v15 = (float)((float)((float)(v16 - v19) * (float)(v16 - v19)) + (float)(v6 * v6))
        + (float)((float)(v18 - *(float *)&v22) * (float)(v18 - *(float *)&v22));
    do
    {
      v17 = v7;
      v10 = v4[v7];
      if ( byte_20D4A50 == 0 )
      {
        v13 = v10;
        v11 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50);
        v10 = v13;
        if ( v11 != 0 )
        {
          sub_5B3AF0(&dword_20D4A60);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
          __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
          v10 = v13;
        }
      }
      v9 = nullptr;
      if ( byte_20D4A64 == 0 )
        v9 = (int *)(&dword_20D4A60);
      sub_5B4BF0((int)(uintptr_t)(v9), v10);
      (*(void (**)(float *, int))(*(uint32_t *)(*a1)[v17] + 52))(&v24, (int)(uintptr_t)((uint32_t *)(*a1)[v17]));
      if ( v15 > (float)((float)((float)((float)(a2[1] - v25) * (float)(a2[1] - v25))
                               + (float)((float)(*a2 - v24) * (float)(*a2 - v24)))
                       + (float)((float)(a2[2] - v26) * (float)(a2[2] - v26))) )
      {
        v15 = (float)((float)((float)(a2[1] - v25) * (float)(a2[1] - v25))
                    + (float)((float)(*a2 - v24) * (float)(*a2 - v24)))
            + (float)((float)(a2[2] - v26) * (float)(a2[2] - v26));
        v21 = v8;
      }
      v4 = *a1;
      v7 = ++v8;
    }
    while ( v8 < a1[1] - *a1 );
    v5 = v21;
  }
  return v4[v5];
}

// ----------------------------------------------------------------------------
// Function: sub_66D380  (binary VA: 0x66d380)
// Original: sub_66D380
// ----------------------------------------------------------------------------
uint32_t * sub_66D380(void *a1_raw, float *a2, int a3, uint32_t *a4, uint32_t *a5)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  float v5;
  float v7[6];

  *(uint32_t *)(a1 + 8) = a3;
  v7[0] = *a2;
  v5 = a2[1];
  v7[2] = a2[2];
  v7[1] = v5;
  sub_66D0B0((int **)(a1 + 40), v7);
  *a4 = -9999;
  *a5 = 0;
  return a5;
}

// ----------------------------------------------------------------------------
// Function: sub_66D3E0  (binary VA: 0x66d3e0)
// Original: sub_66D3E0
// ----------------------------------------------------------------------------
unsigned int sub_66D3E0(unsigned int *a1)
{
  unsigned int v1;
  unsigned int result;
  unsigned int v3;
  unsigned int v4;
  unsigned int i;
  int *v6;
  uint32_t *v7;

  v1 = a1[1];
  result = *a1;
  if ( (v1 - *a1) >> 2 != 0 )
  {
    v3 = 0;
    v4 = 0;
    for ( i = *a1; ; result = i )
    {
      v7 = *(uint32_t **)(result + 4 * v3);
      if ( v7 != nullptr )
      {
        if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
        {
          sub_5B3AF0(&dword_20D4A60);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
          __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
        }
        v6 = nullptr;
        if ( byte_20D4A64 == 0 )
          v6 = (int *)(&dword_20D4A60);
        sub_5D8870((int)(uintptr_t)(v6), v7, 0);
        i = *a1;
        v1 = a1[1];
      }
      v3 = ++v4;
      result = (int)(v1 - i) >> 2;
      if ( v4 >= result )
        break;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_66D4D0  (binary VA: 0x66d4d0)
// Original: sub_66D4D0
// ----------------------------------------------------------------------------
bool sub_66D4D0(float *a1, int a2)
{
  union {
    alignas(4) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u0;
  float &v3 = _g4_u0._m0;
  float &v4 = _g4_u0._s1._m;
  float &v5 = _g4_u0._s2._m;

  (*(void (**)(float *, uint32_t))(*(uint32_t *)a2 + 52))(&v3, (uint32_t)(uintptr_t)(a2));
  return fsqrt(
           (float)((float)((float)(a1[1] - v4) * (float)(a1[1] - v4)) + (float)((float)(*a1 - v3) * (float)(*a1 - v3)))
         + (float)((float)(a1[2] - v5) * (float)(a1[2] - v5))) <= 50.0;
}

// ----------------------------------------------------------------------------
// Function: sub_66D550  (binary VA: 0x66d550)
// Original: sub_66D550
// ----------------------------------------------------------------------------
int sub_66D550(float *a1, int *a2)
{
  int result;
  int v3;
  unsigned int v4;
  unsigned int v5;
  float v6;
  float v7;
  float v8;
  union {
    alignas(4) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u0;
  float &v9 = _g4_u0._m0;
  float &v10 = _g4_u0._s1._m;
  float &v11 = _g4_u0._s2._m;

  result = 0;
  v3 = *a2;
  if ( (unsigned int)(a2[1] - *a2) >> 2 != 0 )
  {
    v4 = 0;
    v5 = 0;
    do
    {
      v7 = a1[1];
      v6 = a1[2];
      v8 = *a1;
      (*(void (**)(float *, int))(**(uint32_t **)(v3 + 4 * v4) + 52))(&v9, (int)(uintptr_t)(*(uint32_t **)(v3 + 4 * v4)));
      if ( fsqrt(
             (float)((float)((float)(v7 - v10) * (float)(v7 - v10)) + (float)((float)(v8 - v9) * (float)(v8 - v9)))
           + (float)((float)(v6 - v11) * (float)(v6 - v11))) <= 50.0 )
        return 1;
      v3 = *a2;
      v4 = ++v5;
    }
    while ( v5 < (a2[1] - *a2) >> 2 );
    return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_66D650  (binary VA: 0x66d650)
// Original: sub_66D650
// ----------------------------------------------------------------------------
float * sub_66D650(float *a1, float *a2, int a3, int a4, int a5, int a6, int a7)
{
  *a1 = (float)(100 * (a4 + a3 * ((a6 - a4) / 10)));
  *a2 = (float)(100 * (a5 + a3 * ((a7 - a5) / 10)));
  return a2;
}

// ----------------------------------------------------------------------------
// Function: sub_66D6D0  (binary VA: 0x66d6d0)
// Original: sub_66D6D0
// ----------------------------------------------------------------------------
int sub_66D6D0(float *a1, float *a2, int a3, int a4)
{
  int result;
  float v5; // xmm1_4

  result = 45000;
  v5 = (float)((float)((float)a3 * 0.00000016f) * (float)(100.0 - (float)((float)a4 * 2.5)))
     * fsqrt(
         (float)((float)((float)(a1[1] - a2[1]) * (float)(a1[1] - a2[1]))
               + (float)((float)(*a1 - *a2) * (float)(*a1 - *a2)))
       + (float)((float)(a1[2] - a2[2]) * (float)(a1[2] - a2[2])));
  if ( (int)v5 >= 45 )
    return 1000 * (int)v5;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_66D760  (binary VA: 0x66d760)
// Original: sub_66D760
// ----------------------------------------------------------------------------
long double sub_66D760(float *a1, float *a2, int a3, int a4)
{
  float v4; // xmm1_4

  v4 = a1[2] - a2[2];
  return (float)((float)((float)((float)a3 * 0.00001f) * (float)a4)
               * fsqrt(
                   (float)((float)((float)(a1[1] - a2[1]) * (float)(a1[1] - a2[1]))
                         + (float)((float)(*a1 - *a2) * (float)(*a1 - *a2)))
                 + (float)(v4 * v4)));
}

// ----------------------------------------------------------------------------
// Function: sub_66D7E0  (binary VA: 0x66d7e0)
// Original: sub_66D7E0
// ----------------------------------------------------------------------------
int sub_66D7E0(int a1)
{
  (*(void (**)(uint32_t, int, uint32_t))(**(uint32_t **)(a1 + 24) + 40))(*(uint32_t *)(a1 + 24), 32, 0);
  (*(void (**)(uint32_t, int, int))(**(uint32_t **)(a1 + 24) + 120))(*(uint32_t *)(a1 + 24), 136, 1);
  return (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 24) + 356))(*(uint32_t *)(a1 + 24));
}

// ----------------------------------------------------------------------------
// Function: sub_66D860  (binary VA: 0x66d860)
// Original: sub_66D860
// ----------------------------------------------------------------------------
int sub_66D860(int *a1, uint8_t a2)
{
  int result;
  int v3;
  int *v4;
  int *v5;

  result = a2;
  if ( a1[1] != 0 )
  {
    if ( a2 != 0 )
    {
      if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
      {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
        __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
      }
      v5 = nullptr;
      if ( byte_20D49A8 == 0 )
        v5 = (int *)(&dword_20D49A0);
      sub_82B680(v5, 20772);
    }
    v3 = *a1;
    a1[4] = 0;
    a1[3] = -9999;
    a1[1] = 0;
    a1[2] = 0;
    (*(void (**)(int *))(v3 + 16))(a1);
    if ( byte_20D5D70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5D70) != 0 )
    {
      sub_785A60(&dword_20D5D78);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5D70);
      __cxa_atexit((void (*)(void *))sub_785B80, &dword_20D5D78, &unk_20D1280);
    }
    v4 = nullptr;
    if ( byte_20D5D7C == 0 )
      v4 = (int *)(&dword_20D5D78);
    return sub_7B8F10(v4, 7, -1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_66D9D0  (binary VA: 0x66d9d0)
// Original: sub_66D9D0
// ----------------------------------------------------------------------------
char * sub_66D9D0(int a1, int a2)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_66d9d0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_66E1F0  (binary VA: 0x66e1f0)
// Original: sub_66E1F0
// ----------------------------------------------------------------------------
int sub_66E1F0()
{
  int result;
  int *v1;
  int v2;
  int v3;
  int *v4;
  uint32_t *v5;

  result = dword_20D5E60;
  if ( dword_20D5E60 == 0 || *(uint32_t *)(dword_20D5E60 + 4) == 0 )
  {
    if ( byte_20D3C30 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3C30) != 0 )
    {
      sub_630BF0((int)(uintptr_t)(&dword_20D3C40));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3C30);
      __cxa_atexit((void (*)(void *))sub_6467F0, &dword_20D3C40, &unk_20D1280);
    }
    v1 = nullptr;
    if ( byte_20D3C44 == 0 )
      v1 = (int *)(&dword_20D3C40);
    result = v1[13];
    if ( *(uint32_t *)(result + 72) != 5 && (int32_t)dword_20D5E40 <= 0 && dword_20D5E50 == 2 )
    {
      v2 = sub_8F0680(dword_20D5E40);
      v3 = G4_VCALL<int>(v2, 456);
      if ( v3 != 0 )
        G4_VCALL<void>(v3, 396);
      if ( byte_20D54E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D54E0) != 0 )
      {
        sub_51DC30((int)(uintptr_t)(&unk_20D5500));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D54E0);
        __cxa_atexit((void (*)(void *))sub_4EEA60, &unk_20D5500, &unk_20D1280);
      }
      v4 = nullptr;
      if ( byte_20D5514 == 0 )
        v4 = (int *)&unk_20D5500;
      v5 = (uint32_t *)sub_4EBBF0(0xCu, 1);
      sub_630B60(v5);
      return sub_51DCA0(v4, (int)(uintptr_t)(v5));
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_66E380  (binary VA: 0x66e380)
// Original: sub_66E380
// ----------------------------------------------------------------------------
int sub_66E380(uint8_t a1)
{
  int result;
  int *v2;

  result = dword_20D5E60;
  if ( dword_20D5E60 != 0 && *(uint32_t *)(dword_20D5E60 + 4) != 0 )
  {
    sub_65B090((int *)dword_20D5E60, a1);
    dword_20D5E60 = 0;
    if ( byte_20D5D70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5D70) != 0 )
    {
      sub_785A60(&dword_20D5D78);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5D70);
      __cxa_atexit((void (*)(void *))sub_785B80, &dword_20D5D78, &unk_20D1280);
    }
    v2 = nullptr;
    if ( byte_20D5D7C == 0 )
      v2 = (int *)(&dword_20D5D78);
    result = sub_7B8F10(v2, 7, -1);
    dword_20D5E50 = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_66E470  (binary VA: 0x66e470)
// Original: sub_66E470
// ----------------------------------------------------------------------------
int sub_66E470(int a1)
{
  int v1;
  int result;
  int v3;
  int v4;
  int v5;
  int v6;
  union { const char *v7; const char *v8; const char *v9; };
  union {
    alignas(4) uint8_t _g4_raw[12];
    int _m0;
    struct { uint8_t _p[8]; char *_m; } _s1;
  } _g4_u0;
  int &v10 = _g4_u0._m0;
  char *&v11 = _g4_u0._s1._m;
  union {
    alignas(8) uint8_t _g4_raw[12];
    int _m0;
    struct { uint8_t _p[8]; char *_m; } _s1;
  } _g4_u1;
  int &v12 = _g4_u1._m0;
  char *&v13 = _g4_u1._s1._m;
  union {
    alignas(4) uint8_t _g4_raw[12];
    int _m0;
    struct { uint8_t _p[8]; char *_m; } _s1;
  } _g4_u2;
  int &v14 = _g4_u2._m0;
  char *&v15 = _g4_u2._s1._m;

  v1 = sub_8F0680(a1);
  result = G4_VCALL<int>(v1, 456);
  v3 = result;
  if ( result != 0 )
  {
    sub_AB7AC0(&v10, (glf::Self *)"Ambulance");
    v4 = glf::Stricmp(*(glf::Self **)(v3 + 408), v11);
    g4_std::string::Destroy(&v11);
    if ( v4 != 0 )
    {
      sub_AB7AC0(&v12, (glf::Self *)"Scooter");
      v5 = glf::Stricmp(*(glf::Self **)(v3 + 408), v13);
      g4_std::string::Destroy(&v13);
      if ( v5 != 0 )
      {
        sub_AB7AC0(&v14, (glf::Self *)"Taxi");
        v6 = glf::Stricmp(*(glf::Self **)(v3 + 408), v15);
        g4_std::string::Destroy(&v15);
        if ( v6 == 0 )
        {
          dword_20D5E60 = dword_20D5E70;
          return dword_20D5E70;
        }
      }
      else
      {
        dword_20D5E60 = dword_20D5E80;
        return dword_20D5E80;
      }
    }
    else
    {
      result = dword_20D5E90;
      dword_20D5E60 = dword_20D5E90;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_66E5B0  (binary VA: 0x66e5b0)
// Original: sub_66E5B0
// ----------------------------------------------------------------------------
void sub_66E5B0()
{
  dword_20D5E50 = 4;
}

// ----------------------------------------------------------------------------
// Function: sub_66E5D0  (binary VA: 0x66e5d0)
// Original: sub_66E5D0
// ----------------------------------------------------------------------------
bool sub_66E5D0()
{
  bool result;
  int *v1;
  int v2;

  if ( dword_20D5E60 == 0 || (result = false, *(uint32_t *)(dword_20D5E60 + 4) == 0) )
  {
    if ( byte_20D3C30 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3C30) != 0 )
    {
      sub_630BF0((int)(uintptr_t)(&dword_20D3C40));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3C30);
      __cxa_atexit((void (*)(void *))sub_6467F0, &dword_20D3C40, &unk_20D1280);
    }
    v1 = nullptr;
    if ( byte_20D3C44 == 0 )
      v1 = (int *)(&dword_20D3C40);
    v2 = v1[13];
    result = false;
    if ( *(uint32_t *)(v2 + 72) != 5 )
      return (int32_t)dword_20D5E40 <= 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_66E690  (binary VA: 0x66e690)
// Original: sub_66E690
// ----------------------------------------------------------------------------
bool sub_66E690()
{
  bool result;

  result = false;
  if ( dword_20D5E60 != 0 )
    return *(uint32_t *)(dword_20D5E60 + 4) != 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_66E6B0  (binary VA: 0x66e6b0)
// Original: sub_66E6B0
// ----------------------------------------------------------------------------
int sub_66E6B0()
{
  int v0; // kr00_4

  v0 = lrand48();
  dword_20D5E40 = v0 % 1000 + 2000;
  return v0 >> 31;
}

// ----------------------------------------------------------------------------
// Function: nullsub_116  (binary VA: 0x66e708)
// Original: nullsub_116
// ----------------------------------------------------------------------------
void nullsub_116()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_66E710  (binary VA: 0x66e710)
// Original: sub_66E710
// ----------------------------------------------------------------------------
int sub_66E710(uint32_t *a1)
{
  reinterpret_cast<VirtualTexture *>(a1)->VirtualTexture::~VirtualTexture();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_66E810  (binary VA: 0x66e810)
// Original: sub_66E810
// ----------------------------------------------------------------------------
int sub_66E810(int a1, glitch::video::IVideoDriver::Self *a2, int a3)
{
  glitch::video::IVideoDriver::Self *v3;
  uint32_t *v4;
  bool v5;
  int *v6;
  int v7;
  int result;
  volatile int32_t *v9;
  int v10;
  volatile int32_t *v11;
  int v12;
  int v13;
  int v14;
  int v15;
  glitch::video::IVideoDriver::Self *v16;
  union { volatile int32_t *v17; volatile int32_t *v18; glitch::video::IVideoDriver::Self *v19; };
  alignas(16) int v20;
  alignas(16) int v21;
  volatile int32_t *v22;

  v3 = a2;
  *(uint32_t *)a1 = 2139095039;
  *(uint32_t *)(a1 + 4) = 2139095039;
  *(uint32_t *)(a1 + 8) = 2139095039;
  *(uint32_t *)(a1 + 12) = -8388609;
  *(uint32_t *)(a1 + 16) = -8388609;
  *(uint32_t *)(a1 + 20) = -8388609;
  *(uint32_t *)(a1 + 24) = 2139095039;
  *(uint32_t *)(a1 + 28) = 2139095039;
  *(uint32_t *)(a1 + 32) = 2139095039;
  *(uint32_t *)(a1 + 36) = -8388609;
  *(uint32_t *)(a1 + 40) = -8388609;
  *(uint32_t *)(a1 + 44) = -8388609;
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint32_t *)(a1 + 72) = 0;
  *(uint32_t *)(a1 + 76) = 2139095039;
  *(uint32_t *)(a1 + 80) = 2139095039;
  *(uint32_t *)(a1 + 84) = 2139095039;
  *(uint32_t *)(a1 + 88) = -8388609;
  *(uint32_t *)(a1 + 92) = -8388609;
  *(uint32_t *)(a1 + 96) = -8388609;
  if ( a2 != nullptr )
  {
    __sync_add_and_fetch((volatile int32_t *)((char *)a2 + *(uint32_t *)(*(uint32_t *)a2 - 12) + 4), 1u);
    v4 = *(uint32_t **)(a1 + 48);
    *(uint32_t *)(a1 + 48) = (uint32_t)(uintptr_t)(a2);
    if ( v4 != nullptr )
    {
      sub_5459C0((uint32_t *)((char *)v4 + *(uint32_t *)(*v4 - 12)));
      v3 = a2;
    }
  }
  else
  {
    *(uint32_t *)(a1 + 48) = 0;
  }
  v5 = byte_20D5F40 == 0;
  *(uint32_t *)(a1 + 56) = a3;
  if ( v5 )
  {
    v19 = v3;
    v15 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5F40);
    v3 = v19;
    if ( v15 != 0 )
    {
      sub_6596A0();
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5F40);
      __cxa_atexit((void (*)(void *))sub_67FF30, &dword_20D5F60, &unk_20D1280);
      v3 = v19;
    }
  }
  v6 = nullptr;
  if ( byte_20D5F64 == 0 )
    v6 = (int *)(&dword_20D5F60);
  v7 = v6[5];
  result = v6[6];
  if ( v7 == result )
    goto LABEL_25;
  while ( *(uint32_t *)(v7 + 16) != 4 )
  {
    v7 += 36;
    if ( v7 == result )
      goto LABEL_25;
  }
  if ( v7 == 0 )
  {
LABEL_25:
    *(uint8_t *)(a1 + 60) = 0;
  }
  else
  {
    v16 = v3;
    v17 = (volatile int32_t *)opNew(0x1A8u);
    glitch::scene::CLiSPShadowReceiverTarget::Construct(
      (glitch::scene::CLiSPShadowReceiverTarget::Self *)v17,
      *(glitch::scene::CSceneManager::Self **)(a1 + 56),
      v16);
    *(uint32_t *)(a1 + 52) = (uint32_t)(uintptr_t)(v17);
    v22 = v17;
    if ( v17 != nullptr )
      __sync_add_and_fetch(v17 + 1, 1u);
    glitch::scene::CSceneManager::addShadowReceiverTarget(*(uint32_t *)(a1 + 56), &v22);
    if ( v22 != nullptr )
      sub_5459C0(v22);
    *(uint8_t *)(a1 + 60) = 1;
    v9 = *(volatile int32_t **)v7;
    if ( *(uint32_t *)v7 != 0 )
    {
      __sync_add_and_fetch(v9 + 1, 1u);
      v10 = *(uint32_t *)(a1 + 52);
      __sync_add_and_fetch(v9 + 1, 1u);
    }
    else
    {
      v10 = *(uint32_t *)(a1 + 52);
    }
    v11 = *(volatile int32_t **)(v10 + 16);
    *(uint32_t *)(v10 + 16) = (uint32_t)(uintptr_t)(v9);
    if ( v11 != nullptr )
    {
      v18 = v9;
      sub_5459C0(v11);
      v9 = v18;
    }
    if ( v9 != nullptr )
      sub_5459C0(v9);
    v20 = ***(uint32_t ***)(v7 + 4);
    if ( v20 != 0 )
    {
      __sync_add_and_fetch((volatile int32_t *)(v20 + 4), 1u);
      v12 = *(uint32_t *)(a1 + 52);
      v21 = v20;
      __sync_add_and_fetch((volatile int32_t *)(v20 + 4), 1u);
      v13 = v20;
    }
    else
    {
      v12 = *(uint32_t *)(a1 + 52);
      v13 = 0;
    }
    v14 = *(uint32_t *)(v12 + 12);
    *(uint32_t *)(v12 + 12) = v13;
    v21 = v14;
    sub_5ED480(&v21);
    sub_5ED480(&v20);
    glitch::video::ITexture::setCompareRToTexture(***(glitch::video::ITexture::Self ****)(v7 + 4), true);
    glitch::video::ITexture::setCompareMode(***(uint32_t ***)(v7 + 4), 3);
    glitch::video::ITexture::setMagFilter(***(uint32_t ***)(v7 + 4), 1);
    return glitch::video::ITexture::setMinFilter(***(uint32_t ***)(v7 + 4), 1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_66EE10  (binary VA: 0x66ee10)
// Original: sub_66EE10
// ----------------------------------------------------------------------------
void sub_66EE10(int *a1)
{
  reinterpret_cast<VirtualTexture *>(a1)->VirtualTexture::~VirtualTexture();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_66EF10  (binary VA: 0x66ef10)
// Original: sub_66EF10
// ----------------------------------------------------------------------------
void sub_66EF10()
{
  int *v0;
  int v1;
  int *v2;
  int *v3;
  int v4;
  alignas(16) int v5;
  int v6;
  alignas(8) int v7;
  union {
    alignas(4) uint8_t _g4_raw[48];
    struct { uint8_t _p[3]; char _m[9]; } _s0;
    struct { uint8_t _p[12]; uint8_t _m[4]; } _s1;
    struct { uint8_t _p[16]; uint8_t _m[8]; } _s2;
    struct { uint8_t _p[24]; int _m[6]; } _s3;
  } _g4_u0;
  char (&s)[9] = _g4_u0._s0._m;
  uint8_t (&v9)[4] = _g4_u0._s1._m;
  typedef uint64_t _g4_ua_v10 __attribute__((aligned(1))); _g4_ua_v10 &v10 = *reinterpret_cast<_g4_ua_v10 *>(_g4_u0._s2._m);
  int (&v11)[6] = _g4_u0._s3._m;

  if ( dword_20D5E60 != 0 )
  {
    if ( byte_20D3C30 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3C30) != 0 )
    {
      sub_630BF0((int)(uintptr_t)(&dword_20D3C40));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3C30);
      __cxa_atexit((void (*)(void *))sub_6467F0, &dword_20D3C40, &unk_20D1280);
    }
    v0 = nullptr;
    if ( byte_20D3C44 == 0 )
      v0 = (int *)(&dword_20D3C40);
    if ( *(uint32_t *)(v0[13] + 72) != 5 && dword_20D5E60 != 0 && *(uint32_t *)(dword_20D5E60 + 4) != 0 )
    {
      v1 = *(uint32_t *)(dword_20D5E60 + 12);
      if ( v1 < 0 || byte_20D186E != 0 )
      {
        if ( byte_20D5D70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5D70) != 0 )
        {
          sub_785A60(&dword_20D5D78);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5D70);
          __cxa_atexit((void (*)(void *))sub_785B80, &dword_20D5D78, &unk_20D1280);
        }
        v2 = nullptr;
        if ( byte_20D5D7C == 0 )
          v2 = (int *)(&dword_20D5D78);
        sub_7B8F10(v2, 7, -1);
      }
      else
      {
        sprintf(s, "%02d:%02d.%02d", (int32_t)*(uint32_t *)(dword_20D5E60 + 12) / 60000, v1 / 1000 % 60, v1 % 1000 / 10);
        v10 = 0xBFF0000000000000LL;
        memset(v11, 0, 12);
        v9[0] = 2;
        v9[1] = 0;
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v7), (char *)&unk_1B15112, (int)(uintptr_t)(&v4) + 2);
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v6), (char *)&unk_1B15112, (int)(uintptr_t)(&v4) + 1);
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v5), s, (int)(uintptr_t)(&v4));
        if ( byte_20D5D70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5D70) != 0 )
        {
          sub_785A60(&dword_20D5D78);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5D70);
          __cxa_atexit((void (*)(void *))sub_785B80, &dword_20D5D78, &unk_20D1280);
        }
        v3 = nullptr;
        if ( byte_20D5D7C == 0 )
          v3 = (int *)(&dword_20D5D78);
        sub_7E2D40((int)(uintptr_t)(v3), (int)(uintptr_t)("TimerDialog"), (int)(uintptr_t)(&v5), (int)(uintptr_t)(&v6), (int)(uintptr_t)(&v7), 0, (gameswf::ASValue::Self *)v9, (int)(uintptr_t)(v11), 0);
        g4_std::string::Destroy(&v5);
        g4_std::string::Destroy(&v6);
        g4_std::string::Destroy(&v7);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v9);
        g4_std::vector_pair_string_gameswf_ASVa_e7213d::Destroy((std::vector<std::pair<std::string, gameswf::ASValue::Self>, GameAllocator<std::pair<std::string, gameswf::ASValue::Self>>> *)v11);
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_66F290  (binary VA: 0x66f290)
// Original: sub_66F290
// ----------------------------------------------------------------------------
int sub_66F290(int a1, int a2, int a3, char a4, char a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_66f290)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: sub_670090  (binary VA: 0x670090)
// Original: sub_670090
// ----------------------------------------------------------------------------
int sub_670090(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_670090)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_671070  (binary VA: 0x671070)
// Original: sub_671070
// ----------------------------------------------------------------------------
int sub_671070(uint32_t *a1, uint32_t *a2)
{
  uint32_t *v2;
  int result;
  int v4;
  char *v5;
  char *v6;

  *a1 = *a2;
  a1[1] = a2[1];
  a1[2] = a2[2];
  a1[3] = a2[3];
  a1[4] = a2[4];
  a1[5] = a2[5];
  a1[6] = a2[6];
  a1[7] = a2[7];
  a1[8] = a2[8];
  a1[9] = a2[9];
  a1[10] = a2[10];
  a1[11] = a2[11];
  a1[12] = a2[12];
  a1[13] = a2[13];
  a1[14] = a2[14];
  a1[15] = a2[15];
  a1[16] = a2[16];
  v2 = a1 + 17;
  do
  {
    *v2 = 1065353216;
    *((uint8_t *)v2 + 4) = 0;
    v2 += 2;
  }
  while ( v2 != a1 + 49 );
  result = 0;
  do
  {
    v4 = 8 * result++ + 64;
    v5 = (char *)a1 + v4;
    v6 = (char *)a2 + v4;
    *((uint32_t *)v5 + 1) = *((uint32_t *)v6 + 1);
    v5[8] = v6[8];
  }
  while ( result != 16 );
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_671130  (binary VA: 0x671130)
// Original: sub_671130
// ----------------------------------------------------------------------------
int sub_671130(int *a1)
{
  int result;

  result = *a1;
  if ( result != 0 )
    result = sub_5459F0((int)(uintptr_t)(a1), result + 16);
  *a1 = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_671160  (binary VA: 0x671160)
// Original: sub_671160
// ----------------------------------------------------------------------------
int sub_671160(int a1)
{
  uint32_t *v1;
  int *v2;

  v1 = *(uint32_t **)(a1 + 24);
  if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
  {
    sub_5B3AF0(&dword_20D4A60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
    __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D4A64 == 0 )
    v2 = (int *)(&dword_20D4A60);
  sub_5D8870((int)(uintptr_t)(v2), v1, 1);
  return sub_671130((int *)(a1 + 24));
}

// ----------------------------------------------------------------------------
// Function: sub_671230  (binary VA: 0x671230)
// Original: sub_671230
// ----------------------------------------------------------------------------
int sub_671230(int a1)
{
  int result;

  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 1;
  *(uint32_t *)(a1 + 12) = -9999;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  result = sub_671130((int *)(a1 + 24));
  *(uint8_t *)(a1 + 28) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_671280  (binary VA: 0x671280)
// Original: AmbulanceSideMission::~AmbulanceSideMission()
// ----------------------------------------------------------------------------
int sub_671280(uint32_t *a1)
{
  auto *self = reinterpret_cast<AmbulanceSideMission *>(a1);
  self->AmbulanceSideMission::~AmbulanceSideMission();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6712E0  (binary VA: 0x6712e0)
// Original: DeliverySideMission::~DeliverySideMission()
// ----------------------------------------------------------------------------
int sub_6712E0(uint32_t *a1)
{
  auto *self = reinterpret_cast<DeliverySideMission *>(a1);
  self->DeliverySideMission::~DeliverySideMission();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_671340  (binary VA: 0x671340)
// Original: SideMission::~SideMission()
// ----------------------------------------------------------------------------
int sub_671340(uint32_t *a1)
{
  auto *self = reinterpret_cast<SideMission *>(a1);
  self->SideMission::~SideMission();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_671390  (binary VA: 0x671390)
// Original: AmbulanceSideMission::AmbulanceSideMission()
// ----------------------------------------------------------------------------
int sub_671390(int *a1)
{
  new (a1) AmbulanceSideMission();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_671470  (binary VA: 0x671470)
// Original: TaxiSideMission::TaxiSideMission()
// ----------------------------------------------------------------------------
int sub_671470(int *a1)
{
  new (a1) TaxiSideMission();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_671510  (binary VA: 0x671510)
// Original: DeliverySideMission::DeliverySideMission()
// ----------------------------------------------------------------------------
int sub_671510(int *a1)
{
  new (a1) DeliverySideMission();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6715F0  (binary VA: 0x6715f0)
// Original: sub_6715F0
// ----------------------------------------------------------------------------
void sub_6715F0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  uint32_t *v1;
  int *v2;
  uint32_t *v3;
  int *v4;

  v1 = *(uint32_t **)(a1 + 40);
  if ( v1 != nullptr )
  {
    if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
    {
      sub_5B3AF0(&dword_20D4A60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
      __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
    }
    v2 = nullptr;
    if ( byte_20D4A64 == 0 )
      v2 = (int *)(&dword_20D4A60);
    sub_5D8870((int)(uintptr_t)(v2), v1, 0);
  }
  v3 = *(uint32_t **)(a1 + 24);
  *(uint32_t *)(a1 + 40) = 0;
  if ( v3 != nullptr )
  {
    if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
    {
      sub_5B3AF0(&dword_20D4A60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
      __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
    }
    v4 = nullptr;
    if ( byte_20D4A64 == 0 )
      v4 = (int *)(&dword_20D4A60);
    sub_5D8870((int)(uintptr_t)(v4), v3, 1);
    sub_671130((int *)(a1 + 24));
  }
}

// ----------------------------------------------------------------------------
// Function: sub_671780  (binary VA: 0x671780)
// Original: sub_671780
// ----------------------------------------------------------------------------
void sub_671780()
{
  int *v0;
  int *v1;
  int v2;
  int *v3;

  v0 = (int *)dword_20D5E90;
  if ( dword_20D5E90 != 0 )
  {
    *(uint32_t *)dword_20D5E90 = (uint32_t)(uintptr_t)(&off_204DF48);
    if ( v0[11] != 0 )
      sub_4EB870(v0[11]);
    *v0 = (int)((uint32_t)(uintptr_t)&off_204E0C8);
    g4_std::string::Destroy(v0 + 9);
    sub_671130(v0 + 6);
    opDelete(v0);
  }
  v1 = (int *)dword_20D5E80;
  dword_20D5E90 = 0;
  if ( dword_20D5E80 != 0 )
  {
    *(uint32_t *)dword_20D5E80 = (uint32_t)(uintptr_t)(&off_204DF88);
    v2 = v1[10];
    v1[11] = v2;
    if ( v2 != 0 )
      sub_4EB870(v2);
    *v1 = (int)((uint32_t)(uintptr_t)&off_204E0C8);
    g4_std::string::Destroy(v1 + 9);
    sub_671130(v1 + 6);
    opDelete(v1);
  }
  v3 = (int *)dword_20D5E70;
  dword_20D5E80 = 0;
  if ( dword_20D5E70 != 0 )
  {
    *(uint32_t *)dword_20D5E70 = ((uint32_t)(uintptr_t)&off_204E0C8);
    g4_std::string::Destroy(v3 + 9);
    sub_671130(v3 + 6);
    opDelete(v3);
  }
  dword_20D5E70 = 0;
  dword_20D5E60 = 0;
}

// ----------------------------------------------------------------------------
// Function: sub_671880  (binary VA: 0x671880)
// Original: sub_671880
// ----------------------------------------------------------------------------
void sub_671880(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_671880)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_671C90  (binary VA: 0x671c90)
// Original: sub_671C90
// ----------------------------------------------------------------------------
int sub_671C90()
{
  int *v0;
  int *v1;
  int *v2;
  int result;
  struct alignas(4) SubAB7AC0Buf1 {
    int v4[2];
    uint8_t v5[4];
  } s1;
  struct alignas(4) SubAB7AC0Buf2 {
    int v6[2];
    uint8_t v7[32];
  } s2;

  v0 = (int *)sub_4EBBF0(0x38u, 1);
  memset(v0, 0, 0x28u);
  *v0 = (int)((uint32_t)(uintptr_t)&off_204E0C8);
  sub_671130(v0 + 6);
  v0[11] = 0;
  v0[12] = 0;
  v0[9] = (int)(uintptr_t)(&dword_213B814);
  v0[13] = 0;
  v0[1] = 0;
  *v0 = (int)(uintptr_t)(&off_204DF48);
  v0[2] = 1;
  v0[3] = -9999;
  v0[4] = 0;
  v0[5] = 0;
  sub_671130(v0 + 6);
  *((uint8_t *)v0 + 28) = 0;
  v0[10] = 0;
  sub_AB7AC0(s1.v4, (glf::Self *)"CheckpointHosto");
  sub_65BB90(s1.v4, v0 + 11);
  g4_std::string::Destroy(s1.v5);
  dword_20D5E90 = (int)(uintptr_t)(v0);
  v1 = (int *)sub_4EBBF0(0x38u, 1);
  memset(v1, 0, 0x28u);
  *v1 = (int)((uint32_t)(uintptr_t)&off_204E0C8);
  sub_671130(v1 + 6);
  v1[10] = 0;
  v1[9] = (int)(uintptr_t)(&dword_213B814);
  v1[11] = 0;
  v1[12] = 0;
  *v1 = (int)(uintptr_t)(&off_204DF88);
  v1[1] = 0;
  v1[2] = 1;
  v1[3] = -9999;
  v1[4] = 0;
  v1[5] = 0;
  sub_671130(v1 + 6);
  *((uint8_t *)v1 + 28) = 0;
  sub_AB7AC0(s2.v6, (glf::Self *)"CheckpointBurger");
  sub_65BB90(s2.v6, v1 + 10);
  g4_std::string::Destroy(s2.v7);
  v1[13] = 0;
  *((uint8_t *)v1 + 28) = 0;
  dword_20D5E80 = (int)(uintptr_t)(v1);
  v2 = (int *)sub_4EBBF0(0x2Cu, 1);
  memset(v2, 0, 0x28u);
  *v2 = (int)((uint32_t)(uintptr_t)&off_204E0C8);
  sub_671130(v2 + 6);
  v2[1] = 0;
  v2[9] = (int)(uintptr_t)(&dword_213B814);
  v2[2] = 1;
  v2[3] = -9999;
  *v2 = (int)(uintptr_t)(&off_204DFC8);
  v2[4] = 0;
  v2[5] = 0;
  result = sub_671130(v2 + 6);
  *((uint8_t *)v2 + 28) = 0;
  v2[10] = 0;
  dword_20D5E70 = (int)(uintptr_t)(v2);
  dword_20D5E60 = 0;
  dword_20D5E50 = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_671EC0  (binary VA: 0x671ec0)
// Original: sub_671EC0
// ----------------------------------------------------------------------------
int sub_671EC0(int a1)
{
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204DF20);
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint8_t *)(a1 + 48) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_671F30  (binary VA: 0x671f30)
// Original: sub_671F30
// ----------------------------------------------------------------------------
uint32_t * sub_671F30(int a1, int a2, int a3)
{
  int v3;
  uint32_t *v4;
  uint32_t *result;
  int v6;
  long double v7; // fst7
  float v8; // xmm0_4
  float v9; // xmm2_4
  float v10; // xmm1_4
  uint32_t *v11;
  int v12; // xmm0_4
  int v13;
  int v14;
  int v15;
  float v16;
  uint32_t *v17;
  float v18;
  float *v19;
  uint32_t *v20;
  float *v21;
  int v22;

  v22 = 0;
  v3 = **(uint32_t **)(a1 + 4);
  v21 = (float *)(a3 + 16);
  v20 = (uint32_t *)(a3 + 8);
  v4 = (uint32_t *)(a3 + 32);
  for ( result = (uint32_t *)(a3 + 16); ; result += 11 )
  {
    v15 = 16;
    if ( v3 != 0 )
      v15 = v3;
    if ( v22 >= v15 )
      break;
    if ( fabs((float)((float)((float)(*v21 * *v21) + (float)(v21[1] * v21[1])) + -1.0) + (float)(v21[2] * v21[2])) < 0.000001f )
    {
      v6 = a1 + 120 * v22 + 16;
      *(uint32_t *)(v6 + 56) = *v4;
      *(uint32_t *)v6 = *(v20 - 1);
      *(uint32_t *)(v6 + 4) = *v20;
      *(uint32_t *)(v6 + 8) = v20[1];
      *(uint32_t *)(v6 + 12) = *result;
      *(uint32_t *)(v6 + 16) = result[1];
      *(uint32_t *)(v6 + 20) = result[2];
      v17 = result;
      sub_67E990(a1 + 120 * v22 + 44, *(v4 - 8));
      *(uint32_t *)(v6 + 24) = *(v4 - 1);
      v19 = (float *)(*(uint32_t *)(a1 + 12) + 40 * v22 + 12);
      v18 = 0.5 * *(float *)(a1 + 4 * v22 + 1944);
      v16 = sinf(v18);
      v7 = cosf(v18);
      v8 = v16 * v19[2];
      v9 = v19[1] * v16;
      v10 = v16 * *v19;
      *(float *)(v6 + 96) = v7;
      *(float *)(v6 + 92) = v8;
      *(float *)(v6 + 88) = v9;
      *(float *)(v6 + 84) = v10;
      v11 = *(uint32_t **)(a1 + 4);
      v12 = v11[11];
      v13 = v11[10];
      v14 = v11[9];
      *(uint32_t *)(v6 + 76) = v13;
      *(uint32_t *)(v6 + 72) = v14;
      *(uint32_t *)(v6 + 80) = v12;
      result = v17;
      v3 = **(uint32_t **)(a1 + 4);
    }
    ++v22;
    v21 += 11;
    v4 += 11;
    v20 += 11;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_672110  (binary VA: 0x672110)
// Original: sub_672110
// ----------------------------------------------------------------------------
float * sub_672110(int a1, int a2, int a3, int a4)
{
  int *v4;
  int i;
  int v6;
  char v7;
  int v8;

  sub_671F30(a1, a2, a3);
  v4 = *(int **)(a1 + 4);
  for ( i = 0; ; ++i )
  {
    v8 = *v4;
    if ( *v4 == 0 )
      v8 = 16;
    if ( i >= v8 )
      break;
    v6 = *(uint32_t *)(a1 + 8);
    v7 = 0;
    if ( v6 != 0 )
      v7 = *(uint8_t *)(v6 + 20);
    *(uint8_t *)(a1 + i + 2008) = v7;
  }
  return sub_6608F0(a1, a2, a3, a4);
}

// ----------------------------------------------------------------------------
// Function: sub_6721B0  (binary VA: 0x6721b0)
// Original: sub_6721B0
// ----------------------------------------------------------------------------
int sub_6721B0(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_6721b0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_672340  (binary VA: 0x672340)
// Original: sub_672340
// ----------------------------------------------------------------------------
int sub_672340(uint32_t *a1, uint32_t *a2)
{
  int result;

  *a1 = 0;
  sub_67E990(a1, *a2);
  a1[1] = a2[1];
  a1[2] = a2[2];
  a1[3] = a2[3];
  a1[4] = a2[4];
  a1[5] = a2[5];
  a1[6] = a2[6];
  a1[7] = a2[7];
  a1[8] = a2[8];
  a1[9] = a2[9];
  result = a2[10];
  a1[10] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6723B0  (binary VA: 0x6723b0)
// Original: sub_6723B0
// ----------------------------------------------------------------------------
int sub_6723B0(uint32_t *a1, uint32_t *a2)
{
  int result;

  *a1 = *a2;
  a1[1] = a2[1];
  a1[2] = a2[2];
  a1[3] = a2[3];
  a1[4] = a2[4];
  a1[5] = a2[5];
  a1[6] = a2[6];
  a1[7] = 0;
  sub_67E990(a1 + 7, a2[7]);
  a1[8] = a2[8];
  a1[9] = a2[9];
  a1[10] = a2[10];
  a1[11] = a2[11];
  a1[12] = a2[12];
  a1[13] = a2[13];
  a1[14] = a2[14];
  a1[15] = a2[15];
  a1[16] = a2[16];
  a1[17] = a2[17];
  a1[18] = a2[18];
  a1[19] = a2[19];
  a1[20] = a2[20];
  a1[21] = a2[21];
  a1[22] = a2[22];
  a1[23] = a2[23];
  a1[24] = a2[24];
  a1[25] = a2[25];
  a1[26] = a2[26];
  a1[27] = a2[27];
  a1[28] = a2[28];
  result = a2[29];
  a1[29] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_672490  (binary VA: 0x672490)
// Original: sub_672490
// ----------------------------------------------------------------------------
int sub_672490(uint32_t *a1)
{
  *a1 = 0;
  sub_67E990(a1, 0);
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  a1[4] = 0;
  a1[5] = 0;
  a1[6] = 0;
  a1[7] = 0;
  a1[8] = 0;
  a1[9] = 0;
  a1[10] = 0;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6725D0  (binary VA: 0x6725d0)
// Original: sub_6725D0
// ----------------------------------------------------------------------------
int sub_6725D0(int a1, int a2, int a3)
{
  uint32_t *v3;
  float v4; // xmm0_4
  uint32_t *v5;
  int v6;
  float *v7;
  int v8;
  int v9;
  int v10;
  uint32_t *v11;
  int v12; // xmm0_4
  int v13;
  __m128 v14;
  __m128 v15;
  float v16; // xmm0_4
  float v17; // xmm1_4
  float v18; // xmm2_4
  int v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  int v24;
  int v25;
  int v26;
  float v27[3];
  float v28[3];
  struct alignas(4) RayBuf {
    uint32_t v29[3];
    char v30;
    uint8_t pad[3];
    int v31;
    int v32;
    int v33;
    int v34;
    int v35;
    int v36;
    int v37;
  };
  RayBuf ray;
  struct alignas(4) HitBuf {
    int v38;
    uint32_t v39[10];
    int v40;
    int v41;
    float v42;
    float v43;
    float v44;
    int v45;
    int v46;
    int v47;
    float v48;
    int v49;
  };
  HitBuf hit;

  v3 = (uint32_t *)a1;
  v24 = a3;
  if ( **(int **)(a1 + 4) > 0 )
  {
    v26 = 0;
    while ( 1 )
    {
      ray.v29[1] = 0;
      v6 = v24 + 44 * v26;
      ray.v30 = 1;
      ray.v31 = 0;
      hit.v39[0] = 0;
      v7 = (float *)&v3[30 * v26 + 4];
      v8 = v3[484];
      v9 = v3[30 * v26 + 12];
      ray.v33 = v3[30 * v26 + 13];
      ray.v29[2] = v8;
      ray.v34 = v3[30 * v26 + 14];
      ::new (&ray.v29[0]) PhysicsWorld::QueryCollideRay;
      ray.v35 = v3[30 * v26 + 15];
      ray.v32 = v9;
      ray.v36 = v3[30 * v26 + 16];
      ray.v37 = v3[30 * v26 + 17];
      v22 = v3;
      sub_67E990(hit.v39, 0);
      memset(&hit.v39[1], 0, 36);
      hit.v42 = 0.0;
      hit.v43 = 0.0;
      hit.v44 = 0.0;
      hit.v45 = 0;
      hit.v46 = 0;
      hit.v47 = 0;
      sub_67E990(hit.v39, 0);
      hit.v40 = -1;
      hit.v41 = -1;
      hit.v48 = 0.0;
      hit.v49 = 0;
      hit.v38 = -1;
      (*(void (**)(uint32_t, uint32_t *, int *))(**(uint32_t **)(*v22 + *(uint32_t *)(*(uint32_t *)*v22 - 12) + 28) + 48))(
        *(uint32_t *)(*v22 + *(uint32_t *)(*(uint32_t *)*v22 - 12) + 28),
        ray.v29,
        &hit.v38);
      v10 = hit.v39[0];
      v11 = v22;
      if ( hit.v39[0] == 0 )
        break;
      *(uint32_t *)(v6 + 4) = hit.v45;
      *(uint32_t *)(v6 + 8) = hit.v46;
      *(uint32_t *)(v6 + 12) = hit.v47;
      *(float *)(v6 + 16) = hit.v42;
      *(float *)(v6 + 20) = hit.v43;
      *(float *)(v6 + 24) = hit.v44;
      sub_67E990(v6, v10);
      v25 = hit.v40;
      sub_69B9D0();
      v11 = v22;
      v12 = 1061997773;
      v13 = *(uint32_t *)(dword_20D5EB4 + 36);
      v20 = *(uint32_t *)(v13 + 28);
      if ( v25 >= 0 && v20 != 0 && v25 < (int32_t)*(uint32_t *)(v13 + 32) )
      {
g4_m128_lane<int32_t>(v14, 0) = *(uint32_t *)(v20 + 4 * v25);
        v15 = _mm_cmplt_ss(g4_m128_from<__m128>(0LL), v14);
        v12 =g4_m128_lane<uint32_t>(_mm_andnot_ps(v15, g4_m128_u32(0x3F4CCCCDu)), 0) |g4_m128_lane<int32_t>(v14, 0) &g4_m128_lane<int32_t>(v15, 0);
      }
      *(uint32_t *)(v6 + 28) = v12;
      *(float *)(v6 + 32) = hit.v48 - *(float *)(v22[1] + 8 * v26 + 68);
      if ( (float)((float)((float)(v7[16] * hit.v43) + (float)(v7[15] * hit.v42)) + (float)(v7[17] * hit.v44)) >= -0.1f )
      {
        *(uint32_t *)(v6 + 36) = 0;
        *(uint32_t *)(v6 + 40) = 1065353216;
        v16 = -v7[17];
        v17 = -v7[16];
        v18 = -v7[15];
LABEL_12:
        *(float *)(v6 + 16) = v18;
        *(float *)(v6 + 20) = v17;
        *(float *)(v6 + 24) = v16;
        v23 = v11;
        sub_67E990(v6, 0);
        v5 = v23;
        *(uint32_t *)(v6 + 32) = *(uint32_t *)(v23[3] + 40 * v26 + 24);
        goto LABEL_4;
      }
      (*(void (**)(float *, int, int))(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)*v22 - 12) + *v22) + 112))(v27, (int)(uintptr_t)(*(uint32_t *)(*(uint32_t *)*v22 - 12) + *v22), (int)(uintptr_t)(&hit.v45));
      (*(void (**)(float *, int, int))(*(uint32_t *)hit.v39[0] + 112))(v28, (int)(uintptr_t)(hit.v39[0]), (int)(uintptr_t)(&hit.v45));
      v4 = v27[1];
      *(uint32_t *)(v6 + 40) = 1065353216;
      *(float *)(v6 + 36) = (float)((float)((float)(v4 - v28[1]) * hit.v43) + (float)((float)(v27[0] - v28[0]) * hit.v42))
                          + (float)((float)(v27[2] - v28[2]) * hit.v44);
      v5 = v22;
LABEL_4:
      v21 = v5;
      sub_67E990(hit.v39, 0);
      v3 = v21;
      if ( (int32_t)(*(uint32_t *)v21[1]) <= ++v26 )
        return 0;
    }
    *(uint32_t *)(v6 + 36) = 0;
    *(uint32_t *)(v6 + 40) = 1065353216;
    v16 = -v7[17];
    v17 = -v7[16];
    v18 = -v7[15];
    goto LABEL_12;
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_672A40  (binary VA: 0x672a40)
// Original: sub_672A40
// ----------------------------------------------------------------------------
char * sub_672A40(int a1, int a2)
{
  char *v2;
  int v3;
  int v4;
  char *result;
  char *v6;
  char *v7;
  int v8;
  char *v9;

  v9 = *(char **)(a1 + 80);
  v2 = *(char **)(a1 + 76);
  v3 = (v9 - v2) >> 4;
  v4 = (v9 - v2) >> 2;
  if ( v3 > 0 )
  {
    if ( *(uint32_t *)v2 == a2 )
    {
      result = *(char **)(a1 + 76);
    }
    else if ( *((uint32_t *)v2 + 1) == a2 )
    {
      result = v2 + 4;
    }
    else if ( *((uint32_t *)v2 + 2) == a2 )
    {
      result = v2 + 8;
    }
    else if ( *((uint32_t *)v2 + 3) == a2 )
    {
      result = v2 + 12;
    }
    else
    {
      result = *(char **)(a1 + 76);
      do
      {
        result += 16;
        if ( --v3 == 0 )
        {
          v4 = (v9 - result) >> 2;
          goto LABEL_13;
        }
        if ( *(uint32_t *)result == a2 )
          goto LABEL_18;
        v6 = result + 4;
        if ( *((uint32_t *)result + 1) == a2 )
          break;
        v6 = result + 8;
        if ( *((uint32_t *)result + 2) == a2 )
          break;
        v6 = result + 12;
      }
      while ( *((uint32_t *)result + 3) != a2 );
      result = v6;
    }
    goto LABEL_18;
  }
  result = *(char **)(a1 + 76);
LABEL_13:
  if ( v4 == 2 )
  {
LABEL_29:
    if ( *(uint32_t *)result != a2 )
    {
      result += 4;
      goto LABEL_31;
    }
    goto LABEL_18;
  }
  if ( v4 != 3 )
  {
    if ( v4 != 1 )
      return result;
LABEL_31:
    if ( *(uint32_t *)result != a2 )
      return result;
    goto LABEL_18;
  }
  if ( *(uint32_t *)result != a2 )
  {
    result += 4;
    goto LABEL_29;
  }
LABEL_18:
  if ( v9 != result )
  {
    v7 = result + 4;
    if ( v9 != result + 4 )
    {
      v8 = (v9 - v7) >> 2;
      if ( v8 > 0 )
      {
        while ( 1 )
        {
          sub_67E990(result, *((uint32_t *)result + 1));
          --v8;
          result = v7;
          if ( v8 == 0 )
            break;
          v7 += 4;
        }
        v9 = *(char **)(a1 + 80);
      }
    }
    *(uint32_t *)(a1 + 80) = (uint32_t)(uintptr_t)(v9 - 4);
    return (sub_67E990(v9 - 4, 0), (char *)0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_674270  (binary VA: 0x674270)
// Original: sub_674270
// ----------------------------------------------------------------------------
int sub_674270(__m128i *a1)
{
  int8_t *v1;
  int8_t *v2;
  __m128i *v3;
  int v4;
  int result;
  int8_t *v6;
  int8_t *v7;
  int8_t *v8;
  int8_t *v9;
  __m128i *v10;
  int8_t *v11;

  v10 = a1 + 3;
  v1 = &g4_m128_lane<int8_t>(a1[1], 12);
  *a1 = g4_m128_from<__m128i>(0LL);
  v11 = &g4_m128_lane<int8_t>(a1[5], 8);
  v9 = &g4_m128_lane<int8_t>(a1[6], 4);
  v6 = &g4_m128_lane<int8_t>(a1[3], 12);
  v2 = &g4_m128_lane<int8_t>(a1[4], 12);
  v3 = a1 + 1;
  do
  {
    v4 = (char *)v3 - (char *)&a1[1];
g4_m128_lane<int32_t>(*(v3), 0) = 0;
g4_m128_lane<int32_t>(*(v3), 1) = 0;
g4_m128_lane<int32_t>(*(v3), 2) = 0;
    *(uint32_t *)&v1[v4] = 0;
    *(uint32_t *)&v1[v4 + 4] = 0;
    *(uint32_t *)&v1[v4 + 8] = 0;
    *(int32_t *)((char *)&g4_m128_lane<int32_t>(a1[2], 3) + v4) = 0;
    v7 = v2;
    v8 = v1;
    sub_67E990((char *)&v3[1] + 12, 0);
    *(int32_t *)((char *)g4_m128_ptr<int32_t>(*(v10)) + v4) = 0;
    *(int32_t *)((char *)&g4_m128_lane<int32_t>(*(v10), 1) + v4) = 0;
    *(int32_t *)((char *)&g4_m128_lane<int32_t>(*(v10), 2) + v4) = 0;
    *(uint32_t *)&v6[v4] = 0;
    *(uint32_t *)&v6[v4 + 4] = 0;
    *(uint32_t *)&v6[v4 + 8] = 0;
    *(uint32_t *)&v7[v4] = 0;
    *(uint32_t *)&v7[v4 + 4] = 0;
    *(uint32_t *)&v7[v4 + 8] = 0;
    *(uint32_t *)&v11[v4] = 0;
    *(uint32_t *)&v11[v4 + 4] = 0;
    *(uint32_t *)&v11[v4 + 8] = 0;
    *(uint32_t *)&v9[v4] = 0;
    *(uint32_t *)&v9[v4 + 4] = 0;
    *(uint32_t *)&v9[v4 + 8] = 0;
    *(uint32_t *)&v9[v4 + 12] = 1065353216;
g4_m128_lane<int32_t>(*(v3), 0) = 0;
g4_m128_lane<int32_t>(*(v3), 1) = 0;
g4_m128_lane<int32_t>(*(v3), 2) = 0;
    *(uint32_t *)&v8[v4] = 0;
    *(uint32_t *)&v8[v4 + 4] = 0;
    *(uint32_t *)&v8[v4 + 8] = 1065353216;
g4_m128_lane<int32_t>(v3[1], 2) = 0;
    sub_67E990((char *)&v3[1] + 12, 0);
    *(int32_t *)((char *)g4_m128_ptr<int32_t>(*(v10)) + v4) = 0;
    *(int32_t *)((char *)&g4_m128_lane<int32_t>(*(v10), 1) + v4) = 0;
    *(int32_t *)((char *)&g4_m128_lane<int32_t>(*(v10), 2) + v4) = 0;
    *(uint32_t *)&v6[v4] = 0;
    *(uint32_t *)&v6[v4 + 4] = 0;
    *(uint32_t *)&v6[v4 + 8] = 0;
    v2 = v7;
    *(uint32_t *)&v7[v4] = 0;
    *(uint32_t *)&v7[v4 + 4] = 0;
    *(uint32_t *)&v7[v4 + 8] = 0;
g4_m128_lane<int32_t>(v3[3], 2) = 0;
    *(uint32_t *)&v11[v4] = 0;
    *(uint32_t *)&v11[v4 + 4] = 0;
    *(uint32_t *)&v11[v4 + 8] = 0;
g4_m128_lane<int32_t>(v3[5], 1) = 0;
g4_m128_lane<int32_t>(v3[5], 2) = 0;
g4_m128_lane<int32_t>(v3[5], 3) = 0;
g4_m128_lane<int32_t>(v3[6], 0) = 0;
g4_m128_lane<int32_t>(v3[6], 1) = 0;
g4_m128_lane<int32_t>(v3[6], 2) = 0;
g4_m128_lane<int32_t>(v3[6], 3) = 0;
g4_m128_lane<int32_t>(v3[7], 0) = 0;
g4_m128_lane<int32_t>(v3[7], 1) = 0;
    v3 = (__m128i *)((char *)v3 + 120);
    v1 = v8;
  }
  while ( v3 != &a1[121] );
  result = 0;
g4_m128_lane<int32_t>(a1[121], 0) = 0;
g4_m128_lane<int32_t>(a1[121], 1) = 0;
  do
g4_m128_lane<int32_t>(a1[121], result++ + 2) = 0;
  while ( result != 16 );
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_674520  (binary VA: 0x674520)
// Original: sub_674520
// ----------------------------------------------------------------------------
int sub_674520(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_674520)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6746B0  (binary VA: 0x6746b0)
// Original: sub_6746B0
// ----------------------------------------------------------------------------
int sub_6746B0(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_6746b0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_674AB0  (binary VA: 0x674ab0)
// Original: sub_674AB0
// ----------------------------------------------------------------------------
int sub_674AB0(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_674ab0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_674DA0  (binary VA: 0x674da0)
// Original: sub_674DA0
// ----------------------------------------------------------------------------
int sub_674DA0(uint32_t *a1)
{
  uint32_t *v1;
  uint32_t *v2;
  int v3;
  int result;
  uint32_t *v5;

  v1 = (uint32_t *)a1[8];
  v2 = (uint32_t *)a1[7];
  *a1 = (uint32_t)(uintptr_t)(&off_204DF20);
  if ( v1 != v2 )
  {
    do
    {
      v5 = v2++;
      sub_5F7770(v5, 0);
    }
    while ( v1 != v2 );
    v2 = (uint32_t *)a1[7];
  }
  if ( v2 != nullptr )
    opDelete(v2);
  v3 = a1[2];
  if ( v3 != 0 )
    sub_5459F0((int)(uintptr_t)(a1 + 2), v3 + 16);
  result = a1[1];
  a1[2] = 0;
  if ( result != 0 )
    result = sub_5459F0((int)(uintptr_t)(a1 + 1), result + 16);
  a1[1] = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_674E40  (binary VA: 0x674e40)
// Original: sub_674E40
// ----------------------------------------------------------------------------
uint32_t * sub_674E40(uint32_t *a1, uint32_t *a2, uint32_t *a3)
{
  uint32_t *i;
  int v6;

  for ( i = a1; i != a2; ++a3 )
  {
    if ( a3 != nullptr )
    {
      *a3 = 0;
      v6 = 0;
      if ( *i != 0 )
        v6 = *i + 12;
      sub_5F7770(a3, v6);
    }
    ++i;
  }
  return a3;
}

// ----------------------------------------------------------------------------
// Function: sub_674EA0  (binary VA: 0x674ea0)
// Original: sub_674EA0
// ----------------------------------------------------------------------------
void sub_674EA0(uint32_t *a1)
{
  uint32_t *v1;
  uint32_t *v2;
  int v3;
  int v4;
  uint32_t *v5;

  v1 = (uint32_t *)a1[8];
  v2 = (uint32_t *)a1[7];
  *a1 = (uint32_t)(uintptr_t)(&off_204DF20);
  if ( v1 != v2 )
  {
    do
    {
      v5 = v2++;
      sub_5F7770(v5, 0);
    }
    while ( v1 != v2 );
    v2 = (uint32_t *)a1[7];
  }
  if ( v2 != nullptr )
    opDelete(v2);
  v3 = a1[2];
  if ( v3 != 0 )
    sub_5459F0((int)(uintptr_t)(a1 + 2), v3 + 16);
  v4 = a1[1];
  a1[2] = 0;
  if ( v4 != 0 )
    sub_5459F0((int)(uintptr_t)(a1 + 1), v4 + 16);
  a1[1] = 0;
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_675710  (binary VA: 0x675710)
// Original: sub_675710
// ----------------------------------------------------------------------------
int sub_675710(int a1, int a2, int a3)
{
  uint32_t *v4;
  uint32_t *i;
  uint32_t *v6;
  bool v7;
  int v8;
  int v10;
  int v11[8];

  v4 = *(uint32_t **)(a1 + 136);
  for ( i = *(uint32_t **)(a1 + 140); i != v4; *(uint32_t *)(a3 + 4) = v8 + 4 )
  {
    while ( *v4 != a2 )
    {
LABEL_3:
      v4 += 10;
      if ( i == v4 )
        return 1;
    }
    v6 = *(uint32_t **)(a3 + 4);
    v7 = v6 == *(uint32_t **)(a3 + 8);
    v11[0] = (int)(uintptr_t)(v4);
    if ( v7 )
    {
      v10 = a2;
      g4_std::vector_BreakablePieceInfo_9d31fe::M_insert_aux(a3, v6, (int)(uintptr_t)(v11));
      a2 = v10;
      goto LABEL_3;
    }
    v8 = 0;
    if ( v6 != nullptr )
    {
      *v6 = (uint32_t)(uintptr_t)(v4);
      v8 = *(uint32_t *)(a3 + 4);
    }
    v4 += 10;
  }
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_675930  (binary VA: 0x675930)
// Original: sub_675930
// ----------------------------------------------------------------------------
float * sub_675930(int a1, float *a2, float a3)
{
  float v3; // xmm1_4
  float v4; // xmm4_4
  float *result;
  float v6; // xmm3_4
  bool v7;
  float v8; // xmm2_4
  int v9;
  union {
    alignas(8) uint8_t _g4_raw[24];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
    struct { uint8_t _p[12]; float _m; } _s3;
    struct { uint8_t _p[16]; float _m; } _s4;
    struct { uint8_t _p[20]; float _m; } _s5;
  } _g4_u0;
  float &v10 = _g4_u0._m0;
  float &v11 = _g4_u0._s1._m;
  float &v12 = _g4_u0._s2._m;
  float &v13 = _g4_u0._s3._m;
  float &v14 = _g4_u0._s4._m;
  float &v15 = _g4_u0._s5._m;

  v3 = a2[2];
  v4 = *a2 - a3;
  result = *(float **)(a1 + 124);
  v6 = *a2 + a3;
  v7 = result == *(float **)(a1 + 128);
  v8 = a2[1] + a3;
  v11 = a2[1] - a3;
  v10 = v4;
  v13 = v6;
  v14 = v8;
  v12 = v3 - a3;
  v15 = a3 + v3;
  if ( v7 )
    return (float *)g4_std::vector_aabbox3d_float_5181fb::M_insert_aux(a1 + 120, result, &v10);
  v9 = 0;
  if ( result != nullptr )
  {
    *result = v4;
    result[1] = v11;
    result[2] = v12;
    result[3] = v13;
    result[4] = v14;
    result[5] = v15;
    v9 = *(uint32_t *)(a1 + 124);
  }
  *(uint32_t *)(a1 + 124) = v9 + 24;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_675A10  (binary VA: 0x675a10)
// Original: sub_675A10
// ----------------------------------------------------------------------------
int sub_675A10(int a1)
{
  int v1;
  int v2;
  int v4;

  v1 = *(uint32_t *)(a1 + 24);
  v4 = *(uint32_t *)(a1 + 20);
  if ( v4 != v1 )
  {
    v2 = *(uint32_t *)(a1 + 20);
    do
    {
      if ( *(uint32_t *)(v2 + 20) != 0 )
        opDelete(*(void **)(v2 + 20));
      if ( *(uint32_t *)(v2 + 4) != 0 )
        opDelete(*(void **)(v2 + 4));
      if ( *(uint32_t *)v2 != 0 )
        sub_5459C0(*(volatile int32_t **)v2);
      v2 += 36;
    }
    while ( v1 != v2 );
  }
  *(uint32_t *)(a1 + 24) = v4;
  g4_std::Rb_tree_int_pair_int_const_Rende_95a5d9::M_erase(
      (const void *)(uintptr_t)(a1 + 32),
    *(void **)(a1 + 40));
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 44) = a1 + 36;
  *(uint32_t *)(a1 + 48) = a1 + 36;
  return a1 + 36;
}

// ----------------------------------------------------------------------------
// Function: sub_677820  (binary VA: 0x675ab0)
// Original: sub_677820
// ----------------------------------------------------------------------------
int sub_677820(int a1)
{
  uint32_t *v1;
  uint32_t *v2;
  int result;

  v1 = *(uint32_t **)(a1 + 128);
  v2 = (uint32_t *)(a1 + 120);
  *(uint32_t *)(a1 + 36) = -1;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 72) = 0;
  for ( *(uint8_t *)(a1 + 92) = 1; v2 != v1; v1 = (uint32_t *)sub_1904890(v1) )
  {
    v1[9] = -1;
    v1[8] = -1;
    v1[7] = -1;
    v1[6] = -1;
    v1[5] = -1;
  }
  g4_std::Rb_tree_int_pair_int_const_Missi_7a0ea5::M_erase(
             a1 + 116,
             *(void **)(a1 + 124));
  *(uint32_t *)(a1 + 128) = (uint32_t)(uintptr_t)(v2);
  *(uint32_t *)(a1 + 124) = 0;
  *(uint32_t *)(a1 + 132) = (uint32_t)(uintptr_t)(v2);
  *(uint32_t *)(a1 + 136) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6778D0  (binary VA: 0x6778d0)
// Original: sub_6778D0
// ----------------------------------------------------------------------------
extern "C" void g4r_6778d0(void *g4p_a1, int32_t g4p_a2, int32_t g4p_a3);
void * sub_6778D0(int a1, long double a2, int a3, int a4, int a5)
{
  (void)a1; (void)a2;
  g4r_6778d0((void *)(uintptr_t)a3, (int32_t)a4, (int32_t)a5);
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_677E60  (binary VA: 0x677e60)
// Original: sub_677E60
// ----------------------------------------------------------------------------
char * sub_677E60(int a1, int a2)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_677e60)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6788A0  (binary VA: 0x6788a0)
// Original: sub_6788A0
// ----------------------------------------------------------------------------
int sub_6788A0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204DF08);
  return ((g4_std::Rb_tree_int_pair_int_const_Missi_7a0ea5::M_erase(
           a1 + 116,
           *(void **)(a1 + 124))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6788E0  (binary VA: 0x6788e0)
// Original: sub_6788E0
// ----------------------------------------------------------------------------
void sub_6788E0(void **a1)
{
  *a1 = &off_204DF08;
  g4_std::Rb_tree_int_pair_int_const_Missi_7a0ea5::M_erase(
    (int)(uintptr_t)(a1 + 29),
    a1[31]);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_678930  (binary VA: 0x678930)
// Original: sub_678930
// ----------------------------------------------------------------------------
int sub_678930(int a1, int a2, int a3, char *a4, int a5, char *a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_678930)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: sub_67A0E0  (binary VA: 0x67a0e0)
// Original: sub_67A0E0
// ----------------------------------------------------------------------------
int sub_67A0E0(uint32_t *a1, const void *a2_ptr)
{
  unsigned int a2 = (unsigned int)(uintptr_t)a2_ptr;
  unsigned int v2;
  uint32_t *v3;
  uint32_t *v4;
  int v5;
  unsigned int v6;
  int result;
  char v8; // bp
  int v9;
  uint32_t *v10;
  alignas(4) uint8_t v11[32];

  v2 = a2;
  v3 = (uint32_t *)a1[15];
  v10 = a1 + 14;
  if ( v3 == nullptr )
  {
    v3 = a1 + 14;
    goto LABEL_10;
  }
  while ( 1 )
  {
    v6 = v3[4];
    if ( v6 <= a2 )
      break;
    v4 = (uint32_t *)v3[2];
    v5 = 1;
    if ( v4 == nullptr )
      goto LABEL_7;
LABEL_4:
    v3 = v4;
  }
  v4 = (uint32_t *)v3[3];
  v5 = 0;
  if ( v4 != nullptr )
    goto LABEL_4;
LABEL_7:
  result = v5;
  if ( (uint8_t)v5 != 0 )
  {
LABEL_10:
    if ( (uint32_t *)a1[16] == v3 )
      return (int)(uintptr_t)(g4_std::Rb_tree_PhysicsBreakablePartList_9a7b38::M_insert(
        (int *)v11, (int)(uintptr_t)(a1 + 13), 0, (int)(uintptr_t)v3, &a2));
    result = sub_19048F0(v3);
    v2 = a2;
    if ( *(uint32_t *)(result + 16) < a2 )
      goto LABEL_12;
    return result;
  }
  if ( v6 >= a2 )
    return result;
LABEL_12:
  v8 = 1;
  if ( v10 != v3 )
    v8 = v3[4] > v2;
  v9 = opNew(0x14u);
  if ( v9 != -16 )
    *(uint32_t *)(v9 + 16) = a2;
  result = sub_1904970(v8, v9, v3, v10);
  ++a1[18];
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_67A1F0  (binary VA: 0x67a1f0)
// Original: sub_67A1F0
// ----------------------------------------------------------------------------
int sub_67A1F0(int a1)
{
  auto *p = new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) VirtualRenderTargetManager();
  return static_cast<int>(reinterpret_cast<uintptr_t>(p->m_pixelFormats.m_start));
}

// ----------------------------------------------------------------------------
// Function: sub_67A3E0  (binary VA: 0x67a3e0)
// Original: sub_67A3E0
// ----------------------------------------------------------------------------
int sub_67A3E0(uint32_t *a1, uint32_t *a2, int a3, int a4, int a5)
{
  int result;
  uint32_t *v6;
  uint32_t *v7;
  int v8;
  int v9;
  unsigned int v10;
  uint32_t *v11;
  int v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  int v17;
  uint32_t *v18;
  int v19;
  size_t v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t v23[4];

  result = 0;
  v6 = a2;
  if ( a2 != nullptr )
  {
    sub_9816D0(a2);
    sub_9B71D0(a2, 0, 1);
    v23[0] = 0;
    sub_5F7770(v23, (int)(uintptr_t)(a2 + 3));
    v7 = (uint32_t *)a1[8];
    if ( v7 == (uint32_t *)a1[9] )
    {
      v10 = ((int32_t)((int)(uintptr_t)(v7) - a1[7])) >> 2;
      v20 = 4;
      if ( v10 != 0 )
      {
        v20 = 0xFFFFFFFC;
        if ( v10 <= 2 * v10 )
        {
          v17 = 8 * v10;
          if ( 2 * v10 > 0x3FFFFFFF )
            v17 = -4;
          v20 = v17;
        }
      }
      v19 = ((int32_t)((int)(uintptr_t)(v7) - a1[7])) >> 2;
      v21 = (uint32_t *)opNew(v20);
      v11 = &v21[v19];
      if ( v11 != nullptr )
      {
        *v11 = 0;
        v12 = 0;
        if ( v23[0] != 0 )
          v12 = v23[0] + 12;
        sub_5F7770(v11, v12);
      }
      v13 = sub_674E40((uint32_t *)a1[7], v7, v21);
      v22 = sub_674E40(v7, (uint32_t *)a1[8], v13 + 1);
      v14 = (uint32_t *)a1[7];
      v15 = v14;
      if ( (uint32_t *)a1[8] != v14 )
      {
        v16 = (uint32_t *)a1[8];
        do
        {
          v18 = v15++;
          sub_5F7770(v18, 0);
        }
        while ( v16 != v15 );
        v6 = a2;
        v14 = (uint32_t *)a1[7];
      }
      if ( v14 != nullptr )
        opDelete(v14);
      a1[7] = (uint32_t)(uintptr_t)(v21);
      a1[8] = (uint32_t)(uintptr_t)(v22);
      a1[9] = (uint32_t)(uintptr_t)((char *)v21 + v20);
    }
    else
    {
      v8 = 0;
      if ( v7 != nullptr )
      {
        *v7 = 0;
        if ( v23[0] != 0 )
          v8 = v23[0] + 12;
        sub_5F7770(v7, v8);
        v8 = a1[8];
      }
      a1[8] = v8 + 4;
    }
    sub_5F7770(v23, 0);
    v9 = G4_VCALL<int>(v6, 456);
    *(uint32_t *)(v9 + 1016) &= ~0x20000000u;
    sub_86F550(v9, a4, 0);
    *(uint32_t *)(v9 + 1016) |= 0x20000000u;
    sub_9B9E50(v6, a3, a5, 0, 0, 1, 0, 0);
    sub_9B7760(v6, 1);
    v6[468] |= 0x800000u;
    v6[469] = v6[469];
    result = 1;
    a1[6] = 2;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_67C3D0  (binary VA: 0x67c3d0)
// Original: sub_67C3D0
// ----------------------------------------------------------------------------
uint32_t * sub_67C3D0(uint32_t *a1, int a2, int *a3, int *a4)
{
  uint32_t *v4;
  int v5;
  int *v6;
  uint32_t *v7;
  uint32_t *i;
  char v11;

  if ( a2 != 0 )
  {
    v11 = 1;
  }
  else
  {
    v11 = 1;
    if ( a3 != (int *)(uintptr_t)(&dword_20D7CDC) )
      v11 = *a4 < (unsigned int)a3[4];
  }
  v4 = (uint32_t *)opNew(0x2Cu);
  if ( v4 != (uint32_t *)-16 )
  {
    v5 = *a4;
    v4[6] = 0;
    v4[4] = v5;
    v4[7] = 0;
    v4[10] = 0;
    v4[8] = (uint32_t)(uintptr_t)(v4 + 6);
    v4[9] = (uint32_t)(uintptr_t)(v4 + 6);
    v6 = (int *)a4[3];
    if ( v6 != nullptr )
    {
      v7 = g4_std::Rb_tree_unsigned_int_pair_unsign_cdf969::M_copy(
             (int)(uintptr_t)(v4 + 5),
             v6,
             (int)(uintptr_t)(v4 + 6));
      v4[7] = (uint32_t)(uintptr_t)(v7);
      for ( i = v7; i[2] != 0; i = (uint32_t *)i[2] )
        ;
      v4[8] = (uint32_t)(uintptr_t)(i);
      while ( v7[3] != 0 )
        v7 = (uint32_t *)v7[3];
      v4[9] = (uint32_t)(uintptr_t)(v7);
      v4[10] = a4[6];
    }
  }
  sub_1904970(v11, v4, a3, &dword_20D7CDC);
  ++dword_20D7CEC;
  *a1 = (uint32_t)(uintptr_t)(v4);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_67C4F0  (binary VA: 0x67c4f0)
// Original: sub_67C4F0
// ----------------------------------------------------------------------------
int sub_67C4F0(int a1, int *a2)
{
  int *v3;
  unsigned int v4;
  int *v5;
  char v6; // bp
  unsigned int v7;
  int v9;
  int *v11;
  uint32_t v12[8];

  v3 = (int *)dword_20D7CE0;
  if ( dword_20D7CE0 == 0 )
  {
    v3 = (int *)(&dword_20D7CDC);
    goto LABEL_10;
  }
  v4 = *a2;
  while ( 1 )
  {
    v7 = v3[4];
    if ( v7 <= v4 )
      break;
    v5 = (int *)v3[2];
    v6 = 1;
    if ( v5 == nullptr )
      goto LABEL_7;
LABEL_4:
    v3 = v5;
  }
  v5 = (int *)v3[3];
  v6 = 0;
  if ( v5 != nullptr )
    goto LABEL_4;
LABEL_7:
  v11 = v3;
  if ( v6 == 0 )
  {
    if ( v4 <= v7 )
      goto LABEL_9;
LABEL_12:
    sub_67C3D0(v12, 0, v11, a2);
LABEL_13:
    v9 = v12[0];
    *(uint8_t *)(a1 + 4) = 1;
    *(uint32_t *)a1 = v9;
    return a1;
  }
LABEL_10:
  if ( (int *)dword_20D7CE4 == v3 )
  {
    sub_67C3D0(v12, 0, v3, a2);
    goto LABEL_13;
  }
  v11 = v3;
  v3 = (int *)sub_19048F0(v3);
  if ( *a2 > (unsigned int)v3[4] )
    goto LABEL_12;
LABEL_9:
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v3);
  *(uint8_t *)(a1 + 4) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_67C5D0  (binary VA: 0x67c5d0)
// Original: sub_67C5D0
// ----------------------------------------------------------------------------
uint32_t * sub_67C5D0(uint32_t *a1, int a2)
{
  int v2;
  int v3;
  const char *format;
  size_t v5;
  char s[283];

  *a1 = (uint32_t)(uintptr_t)(&dword_213B814);
  v2 = *(uint32_t *)(a2 + 128);
  if ( v2 != a2 + 120 )
  {
    while ( 1 )
    {
      v3 = dword_20DA090;
      if ( *(uint32_t *)(v3 + 52 * sub_5A5890(*(char **)(v2 + 40), 0xB4A46154) + 28) == 2 && *(int *)(v2 + 20) >= 0 )
        break;
      v2 = sub_19048E0(v2);
      if ( a2 + 120 == v2 )
        return a1;
    }
    format = sub_AC5E50(*(uint32_t **)(dword_20DDDC0 + 864), *(uint32_t *)(v2 + 20));
    if ( format != nullptr && *format != 0 )
    {
      sprintf(s, format, *(uint32_t *)(v2 + 24), *(uint32_t *)(v2 + 28), *(uint32_t *)(v2 + 32), *(uint32_t *)(v2 + 36));
      v5 = strlen(s);
      g4_std_compat::string_assign((int)(uintptr_t)(a1), s, v5);
    }
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_117  (binary VA: 0x67d588)
// Original: nullsub_117
// ----------------------------------------------------------------------------
void nullsub_117()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_118  (binary VA: 0x67d608)
// Original: nullsub_118
// ----------------------------------------------------------------------------
void nullsub_118()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_119  (binary VA: 0x67d618)
// Original: nullsub_119
// ----------------------------------------------------------------------------
void nullsub_119()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_67D940  (binary VA: 0x67d940)
// Original: sub_67D940
// ----------------------------------------------------------------------------
int sub_67D940(int a1)
{
  *(uint8_t *)(a1 + 4) = 1;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_67D9B0  (binary VA: 0x67d9b0)
// Original: sub_67D9B0
// ----------------------------------------------------------------------------
void sub_67D9B0(uint8_t *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  a1[4] = 1;
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_67DA10  (binary VA: 0x67da10)
// Original: sub_67DA10
// ----------------------------------------------------------------------------
void sub_67DA10(int a1)
{
  if ( *(uint32_t *)(a1 + 28) != 0 )
    opDelete(*(void **)(a1 + 28));
}

// ----------------------------------------------------------------------------
// Function: sub_67DCB0  (binary VA: 0x67dcb0)
// Original: sub_67DCB0
// ----------------------------------------------------------------------------
void sub_67DCB0(int a1)
{
  char *v1;
  char *v2;
  void *v3;

  g4_std::string::Destroy(a1 + 16);
  v1 = *(char **)(a1 + 8);
  v2 = *(char **)(a1 + 4);
  if ( v1 != v2 )
  {
    do
    {
      v3 = v2;
      v2 += 4;
      g4_std::string::Destroy(v3);
    }
    while ( v1 != v2 );
    v2 = *(char **)(a1 + 4);
  }
  if ( v2 != nullptr )
    opDelete(v2);
}

// ============================================================================
// Address:   0x67dd80 (size: 104 bytes)
// Symbol:    sub_67DD80
// Demangled: sub_67DD80
// ============================================================================
int (**sub_67DD80(uint32_t *a1))(int)
{
  char *v1;
  char *v2;
  void *v4;

  *a1 = (uint32_t)(uintptr_t)(&off_204E078);
  g4_std::string::Destroy(a1 + 5);
  v1 = (char *)a1[3];
  v2 = (char *)a1[2];
  if ( v1 != v2 )
  {
    do
    {
      v4 = v2;
      v2 += 4;
      g4_std::string::Destroy(v4);
    }
    while ( v1 != v2 );
    v2 = (char *)a1[2];
  }
  if ( v2 != nullptr )
    opDelete(v2);
  *a1 = (uint32_t)(uintptr_t)(&off_204AB80);
  return (int (**)(int))(uintptr_t)(&off_204AB80);
}
// ----------------------------------------------------------------------------
// Function: g4_std::vector_pair_string_gameswf_ASVa_e7213d::Destroy  (binary VA: 0x67e8a0)
// Original: std::vector<std::pair<std::string,gameswf::ASValue>,GameAllocator<std::pair<std::string,gameswf::ASValue>>>::~vector
// ----------------------------------------------------------------------------
void g4_std::vector_pair_string_gameswf_ASVa_e7213d::Destroy(std::vector<std::pair<std::string, gameswf::ASValue::Self>, GameAllocator<std::pair<std::string, gameswf::ASValue::Self>>> *self)
{
  int v1;
  int v2;
  gameswf::ASValue::Self *v3;

  v1 = *((uint32_t *)self + 1);
  v2 = *(uint32_t *)self;
  if ( v1 != *(uint32_t *)self )
  {
    do
    {
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v2 + 4));
      v3 = (gameswf::ASValue::Self *)v2;
      v2 += 16;
      g4_std::string::Destroy(v3);
    }
    while ( v1 != v2 );
    v2 = *(uint32_t *)self;
  }
  if ( v2 != 0 )
    sub_4EB870(v2);
}

// ----------------------------------------------------------------------------
// Function: sub_67E900  (binary VA: 0x67e900)
// Original: sub_67E900
// ----------------------------------------------------------------------------
void * sub_67E900()
{
  void *result;

  if ( byte_20D54E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D54E0) != 0 )
  {
    sub_51DC30((int)(uintptr_t)(&unk_20D5500));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D54E0);
    __cxa_atexit((void (*)(void *))sub_4EEA60, &unk_20D5500, &unk_20D1280);
  }
  result = nullptr;
  if ( byte_20D5514 == 0 )
    return &unk_20D5500;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_67E990  (binary VA: 0x67e990)
// Original: sub_67E990
// ----------------------------------------------------------------------------
void sub_67E990(uint32_t *a1, int a2)
{
  char *v2;
  bool v3;
  int v4;
  int v5[4];

  if ( *a1 != 0 )
    sub_5459F0((int)(uintptr_t)(a1), *a1 + 4);
  *a1 = a2;
  if ( a2 != 0 )
  {
    v2 = *(char **)(a2 + 8);
    v3 = v2 == *(char **)(a2 + 12);
    v5[0] = (int)(uintptr_t)(a1);
    if ( v3 )
    {
      g4_std::vector_Gangstar_Handleable_a745f6::M_insert_aux(a2 + 4, v2, v5);
    }
    else
    {
      v4 = 0;
      if ( v2 != nullptr )
      {
        *(uint32_t *)v2 = (uint32_t)(uintptr_t)(a1);
        v4 = *(uint32_t *)(a2 + 8);
      }
      *(uint32_t *)(a2 + 8) = v4 + 4;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_string_pair_string_const_e14ce2::M_erase  (binary VA: 0x67ea20)
// Original: std::_Rb_tree<std::string,std::pair<std::string const,glitch::core::aabbox3d<float>>,std::_Select1st<std::pair<std::string const,glitch::core::aabbox3d<float>>>,std::less<std::string>,std::allocator<std::pair<std::string const,glitch::core::aabbox3d<float>>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_string_pair_string_const_e14ce2::M_erase(int a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  int v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;

  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)a2[3];
      v21 = v2;
      if ( v2 != nullptr )
      {
        while ( 1 )
        {
          v3 = (uint32_t *)v2[3];
          v22 = v3;
          if ( v3 != nullptr )
          {
            while ( 1 )
            {
              v4 = (uint32_t *)v3[3];
              v23 = v4;
              if ( v4 != nullptr )
              {
                while ( 1 )
                {
                  v5 = (uint32_t *)v4[3];
                  v24 = v5;
                  if ( v5 != nullptr )
                  {
                    while ( 1 )
                    {
                      v6 = (uint32_t *)v5[3];
                      v25 = v6;
                      if ( v6 != nullptr )
                      {
                        while ( 1 )
                        {
                          v7 = (uint32_t *)v6[3];
                          v20 = v7;
                          if ( v7 != nullptr )
                          {
                            while ( 1 )
                            {
                              v8 = (uint32_t *)v7[3];
                              v19 = v8;
                              if ( v8 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v9 = v8[3];
                                  if ( v9 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_string_pair_string_const_e14ce2::M_erase(
                                        a1,
                                        (uint32_t *)(*(void **)(v9 + 12)));
                                      v10 = *(uint32_t *)(v9 + 8);
                                      g4_std::string::Destroy(v9 + 16);
                                      opDelete((void *)v9);
                                      if ( v10 == 0 )
                                        break;
                                      v9 = v10;
                                    }
                                  }
                                  v11 = (uint32_t *)v19[2];
                                  g4_std::string::Destroy(v19 + 4);
                                  opDelete(v19);
                                  if ( v11 == nullptr )
                                    break;
                                  v19 = v11;
                                  v8 = v11;
                                }
                              }
                              v12 = (uint32_t *)v20[2];
                              g4_std::string::Destroy(v20 + 4);
                              opDelete(v20);
                              if ( v12 == nullptr )
                                break;
                              v20 = v12;
                              v7 = v12;
                            }
                          }
                          v13 = (uint32_t *)v25[2];
                          g4_std::string::Destroy(v25 + 4);
                          opDelete(v25);
                          if ( v13 == nullptr )
                            break;
                          v25 = v13;
                          v6 = v13;
                        }
                      }
                      v14 = (uint32_t *)v24[2];
                      g4_std::string::Destroy(v24 + 4);
                      opDelete(v24);
                      if ( v14 == nullptr )
                        break;
                      v24 = v14;
                      v5 = v14;
                    }
                  }
                  v15 = (uint32_t *)v23[2];
                  g4_std::string::Destroy(v23 + 4);
                  opDelete(v23);
                  if ( v15 == nullptr )
                    break;
                  v23 = v15;
                  v4 = v15;
                }
              }
              v16 = (uint32_t *)v22[2];
              g4_std::string::Destroy(v22 + 4);
              opDelete(v22);
              if ( v16 == nullptr )
                break;
              v22 = v16;
              v3 = v16;
            }
          }
          v17 = (uint32_t *)v21[2];
          g4_std::string::Destroy(v21 + 4);
          opDelete(v21);
          if ( v17 == nullptr )
            break;
          v21 = v17;
          v2 = v17;
        }
      }
      v18 = (uint32_t *)a2[2];
      g4_std::string::Destroy(a2 + 4);
      opDelete(a2);
      if ( v18 == nullptr )
        break;
      a2 = v18;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_BreakablePieceInfo_9d31fe::M_insert_aux  (binary VA: 0x67f210)
// Original: std::vector<BreakablePieceInfo *>::_M_insert_aux
// ----------------------------------------------------------------------------
void g4_std::vector_BreakablePieceInfo_9d31fe::M_insert_aux(int a1, char *src, int *a3)
{
  uint32_t *v3;
  int v4;
  int v5;
  int v6;
  uint8_t *v7;
  unsigned int v8;
  unsigned int v9;
  int v10;
  char *dest;
  char *v12;
  int v13;
  int v14;
  char *v15;
  int v16;
  int v17;
  char *v18;
  int v19;
  char *v20;
  char *v21;
  char *v22;
  int v23;
  char *v24;
  int v25;

  v3 = *(uint32_t **)(a1 + 4);
  if ( v3 != *(uint32_t **)(a1 + 8) )
  {
    v4 = 0;
    if ( v3 != nullptr )
    {
      *v3 = *(v3 - 1);
      v4 = *(uint32_t *)(a1 + 4);
    }
    *(uint32_t *)(a1 + 4) = v4 + 4;
    v5 = (v4 - 4 - (int)(uintptr_t)(src)) >> 2;
    v6 = *a3;
    if ( v5 != 0 )
      memmove((void *)(v4 - 4 * v5), src, 4 * v5);
    *(uint32_t *)src = v6;
    return;
  }
  v7 = *(uint8_t **)a1;
  v8 = ((int32_t)((int)(uintptr_t)(v3) - *(uint32_t *)a1)) >> 2;
  if ( v8 != 0 )
  {
    v9 = 2 * v8;
    if ( v8 > 2 * v8 || v9 > 0x3FFFFFFF )
    {
      v25 = -4;
      v10 = (src - (char *)(v7)) >> 2;
    }
    else
    {
      v25 = 8 * v8;
      v19 = src - (char *)(v7);
      dest = nullptr;
      v10 = v19 >> 2;
      if ( v9 == 0 )
        goto LABEL_11;
    }
  }
  else
  {
    v25 = 4;
    v10 = (src - (char *)(v7)) >> 2;
  }
  v23 = v10;
  dest = (char *)opNew(v25);
  v10 = v23;
LABEL_11:
  v12 = &dest[4 * v10];
  if ( v12 != nullptr )
    *(uint32_t *)v12 = *a3;
  v13 = 0;
  v14 = (int)(uintptr_t)(&src[-*(uint32_t *)a1]) >> 2;
  if ( v14 != 0 )
  {
    v13 = 4 * v14;
    v21 = dest;
    memmove(dest, *(const void **)a1, 4 * v14);
    dest = v21;
  }
  v15 = &dest[v13 + 4];
  v16 = 0;
  v17 = ((int32_t)(*(uint32_t *)(a1 + 4) - (int)(uintptr_t)(src))) >> 2;
  if ( v17 != 0 )
  {
    v16 = 4 * v17;
    v22 = dest;
    v24 = v15;
    memmove(v15, src, 4 * v17);
    v15 = v24;
    dest = v22;
  }
  v18 = &v15[v16];
  if ( *(uint32_t *)a1 != 0 )
  {
    v20 = dest;
    opDelete(*(void **)a1);
    dest = v20;
  }
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(dest);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v18);
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&dest[v25]);
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_int_const_pair_int_const_195f4d::M_erase  (binary VA: 0x67f580)
// Original: std::_Rb_tree<int const,std::pair<int const,glitch::core::aabbox3d<float>>,std::_Select1st<std::pair<int const,glitch::core::aabbox3d<float>>>,std::less<int const>,std::allocator<std::pair<int const,glitch::core::aabbox3d<float>>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_int_const_pair_int_const_195f4d::M_erase(const void *a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  int v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;

  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)a2[3];
      v21 = v2;
      if ( v2 != nullptr )
      {
        while ( 1 )
        {
          v3 = (uint32_t *)v2[3];
          v22 = v3;
          if ( v3 != nullptr )
          {
            while ( 1 )
            {
              v4 = (uint32_t *)v3[3];
              v23 = v4;
              if ( v4 != nullptr )
              {
                while ( 1 )
                {
                  v5 = (uint32_t *)v4[3];
                  v24 = v5;
                  if ( v5 != nullptr )
                  {
                    while ( 1 )
                    {
                      v6 = (uint32_t *)v5[3];
                      v25 = v6;
                      if ( v6 != nullptr )
                      {
                        while ( 1 )
                        {
                          v7 = (uint32_t *)v6[3];
                          v20 = v7;
                          if ( v7 != nullptr )
                          {
                            while ( 1 )
                            {
                              v8 = (uint32_t *)v7[3];
                              v19 = v8;
                              if ( v8 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v9 = v8[3];
                                  if ( v9 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_int_const_pair_int_const_195f4d::M_erase(
                                        a1,
                                        (uint32_t *)(*(void **)(v9 + 12)));
                                      v10 = *(uint32_t *)(v9 + 8);
                                      opDelete((void *)v9);
                                      if ( v10 == 0 )
                                        break;
                                      v9 = v10;
                                    }
                                  }
                                  v11 = (uint32_t *)v19[2];
                                  opDelete(v19);
                                  if ( v11 == nullptr )
                                    break;
                                  v19 = v11;
                                  v8 = v11;
                                }
                              }
                              v12 = (uint32_t *)v20[2];
                              opDelete(v20);
                              if ( v12 == nullptr )
                                break;
                              v20 = v12;
                              v7 = v12;
                            }
                          }
                          v13 = (uint32_t *)v25[2];
                          opDelete(v25);
                          if ( v13 == nullptr )
                            break;
                          v25 = v13;
                          v6 = v13;
                        }
                      }
                      v14 = (uint32_t *)v24[2];
                      opDelete(v24);
                      if ( v14 == nullptr )
                        break;
                      v24 = v14;
                      v5 = v14;
                    }
                  }
                  v15 = (uint32_t *)v23[2];
                  opDelete(v23);
                  if ( v15 == nullptr )
                    break;
                  v23 = v15;
                  v4 = v15;
                }
              }
              v16 = (uint32_t *)v22[2];
              opDelete(v22);
              if ( v16 == nullptr )
                break;
              v22 = v16;
              v3 = v16;
            }
          }
          v17 = (uint32_t *)v21[2];
          opDelete(v21);
          if ( v17 == nullptr )
            break;
          v21 = v17;
          v2 = v17;
        }
      }
      v18 = (uint32_t *)a2[2];
      opDelete(a2);
      if ( v18 == nullptr )
        break;
      a2 = v18;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_aabbox3d_float_5181fb::M_insert_aux  (binary VA: 0x67f730)
// Original: std::vector<glitch::core::aabbox3d<float>>::_M_insert_aux
// ----------------------------------------------------------------------------
uint32_t * g4_std::vector_aabbox3d_float_5181fb::M_insert_aux(void **a1, char *a2, int *a3)
{
  void **v3;
  char *v4;
  uint32_t *result;
  uint32_t *v6;
  int v7;
  uint32_t *v8;
  uint32_t *v9;
  char *v10;
  unsigned int v11;
  unsigned int v12;
  int v13;
  int v14;
  int *v15;
  char *v16;
  char *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  int v24;
  uint8_t *v25;
  char *v26;
  int v27;
  unsigned int v28;
  int v29;
  uint32_t *v30;
  size_t v31;
  int v32;
  int v33;
  int v34;

  v3 = a1;
  v4 = (char *)a1[1];
  if ( v4 != a1[2] )
  {
    result = nullptr;
    if ( v4 != nullptr )
    {
      *(uint32_t *)v4 = *((uint32_t *)v4 - 6);
      *((uint32_t *)v4 + 1) = *((uint32_t *)v4 - 5);
      *((uint32_t *)v4 + 2) = *((uint32_t *)v4 - 4);
      *((uint32_t *)v4 + 3) = *((uint32_t *)v4 - 3);
      *((uint32_t *)v4 + 4) = *((uint32_t *)v4 - 2);
      *((uint32_t *)v4 + 5) = *((uint32_t *)v4 - 1);
      result = (uint32_t *)(a1[1]);
    }
    v6 = result - 6;
    a1[1] = result + 6;
    v7 = -1431655765 * (((char *)(result - 6) - a2) >> 3);
    v29 = *a3;
    v27 = a3[1];
    v24 = a3[2];
    v31 = a3[3];
    v33 = a3[4];
    v34 = a3[5];
    if ( v7 > 0 )
    {
      v8 = result - 12;
      v9 = result - 9;
      result -= 3;
      do
      {
        --v7;
        *v6 = *v8;
        v6[1] = v8[1];
        v6[2] = v8[2];
        *result = *v9;
        result[1] = v9[1];
        result[2] = v9[2];
        v8 -= 6;
        v6 -= 6;
        v9 -= 6;
        result -= 6;
      }
      while ( v7 != 0 );
    }
    *(uint32_t *)a2 = v29;
    *((uint32_t *)a2 + 1) = v27;
    *((uint32_t *)a2 + 2) = v24;
    *((uint32_t *)a2 + 3) = v31;
    *((uint32_t *)a2 + 4) = v33;
    *((uint32_t *)a2 + 5) = v34;
    return result;
  }
  v10 = (char *)*a1;
  v11 = -1431655765 * ((v4 - (char *)((uint8_t *)*a1)) >> 3);
  if ( v11 != 0 )
  {
    v12 = 2 * v11;
    if ( v11 > 2 * v11 || v12 > 0xAAAAAAA )
    {
      v32 = -4;
      v13 = -1431655765 * ((a2 - v10) >> 3);
    }
    else
    {
      v32 = 12 * v11;
      v13 = -1431655765 * ((a2 - v10) >> 3);
      if ( v12 == 0 )
      {
        v28 = 24;
        v30 = nullptr;
        goto LABEL_13;
      }
    }
    v14 = opNew(v32 * 4);
  }
  else
  {
    v32 = 6;
    v13 = -1431655765 * ((a2 - v10) >> 3);
    v14 = opNew(0x18u);
  }
  v30 = (uint32_t *)v14;
  v28 = v14 + 24;
LABEL_13:
  v15 = (int *)(&v30[6 * v13]);
  if ( v15 != nullptr )
  {
    *v15 = *a3;
    v15[1] = a3[1];
    v15[2] = a3[2];
    v15[3] = a3[3];
    v15[4] = a3[4];
    v15[5] = a3[5];
  }
  v16 = a2;
  v25 = (uint8_t *)(*a1);
  if ( *a1 != a2 )
  {
    v17 = (char *)*a1;
    v18 = (uint32_t *)((char *)*a1 + 12);
    v19 = v30 + 3;
    v20 = v30;
    do
    {
      if ( v20 != nullptr )
      {
        *v20 = *(uint32_t *)v17;
        v20[1] = *((uint32_t *)v17 + 1);
        v20[2] = *((uint32_t *)v17 + 2);
        *v19 = *v18;
        v19[1] = v18[1];
        v19[2] = v18[2];
      }
      v17 += 24;
      v20 += 6;
      v18 += 6;
      v19 += 6;
    }
    while ( v17 != a2 );
    v3 = a1;
    v16 = a2;
    v28 = (unsigned int)(uintptr_t)(&v30[2 * ((unsigned int)(a2 - (char *)((v25 + 24))) >> 3) + 12]);
  }
  v26 = (char *)v3[1];
  if ( v26 != v16 )
  {
    v21 = (uint32_t *)(v16 + 12);
    v22 = (uint32_t *)(v28 + 12);
    v23 = (uint32_t *)v28;
    do
    {
      if ( v23 != nullptr )
      {
        *v23 = *(uint32_t *)v16;
        v23[1] = *((uint32_t *)v16 + 1);
        v23[2] = *((uint32_t *)v16 + 2);
        *v22 = *v21;
        v22[1] = v21[1];
        v22[2] = v21[2];
      }
      v16 += 24;
      v23 += 6;
      v21 += 6;
      v22 += 6;
    }
    while ( v26 != v16 );
    v28 += 8 * ((unsigned int)(v26 - (a2 + 24)) >> 3) + 24;
  }
  if ( *v3 != nullptr )
    opDelete(*v3);
  *v3 = v30;
  v3[1] = (void *)v28;
  v3[2] = &v30[v32];
  return &v30[v32];
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_int_int_Identity_int_les_d8cc59::M_erase  (binary VA: 0x67fa90)
// Original: std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_int_int_Identity_int_les_d8cc59::M_erase(int a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  int v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;

  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)a2[3];
      v21 = v2;
      if ( v2 != nullptr )
      {
        while ( 1 )
        {
          v3 = (uint32_t *)v2[3];
          v22 = v3;
          if ( v3 != nullptr )
          {
            while ( 1 )
            {
              v4 = (uint32_t *)v3[3];
              v23 = v4;
              if ( v4 != nullptr )
              {
                while ( 1 )
                {
                  v5 = (uint32_t *)v4[3];
                  v24 = v5;
                  if ( v5 != nullptr )
                  {
                    while ( 1 )
                    {
                      v6 = (uint32_t *)v5[3];
                      v25 = v6;
                      if ( v6 != nullptr )
                      {
                        while ( 1 )
                        {
                          v7 = (uint32_t *)v6[3];
                          v20 = v7;
                          if ( v7 != nullptr )
                          {
                            while ( 1 )
                            {
                              v8 = (uint32_t *)v7[3];
                              v19 = v8;
                              if ( v8 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v9 = v8[3];
                                  if ( v9 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_int_int_Identity_int_les_d8cc59::M_erase(
                                        a1,
                                        *(void **)(v9 + 12));
                                      v10 = *(uint32_t *)(v9 + 8);
                                      opDelete((void *)v9);
                                      if ( v10 == 0 )
                                        break;
                                      v9 = v10;
                                    }
                                  }
                                  v11 = (uint32_t *)v19[2];
                                  opDelete(v19);
                                  if ( v11 == nullptr )
                                    break;
                                  v19 = v11;
                                  v8 = v11;
                                }
                              }
                              v12 = (uint32_t *)v20[2];
                              opDelete(v20);
                              if ( v12 == nullptr )
                                break;
                              v20 = v12;
                              v7 = v12;
                            }
                          }
                          v13 = (uint32_t *)v25[2];
                          opDelete(v25);
                          if ( v13 == nullptr )
                            break;
                          v25 = v13;
                          v6 = v13;
                        }
                      }
                      v14 = (uint32_t *)v24[2];
                      opDelete(v24);
                      if ( v14 == nullptr )
                        break;
                      v24 = v14;
                      v5 = v14;
                    }
                  }
                  v15 = (uint32_t *)v23[2];
                  opDelete(v23);
                  if ( v15 == nullptr )
                    break;
                  v23 = v15;
                  v4 = v15;
                }
              }
              v16 = (uint32_t *)v22[2];
              opDelete(v22);
              if ( v16 == nullptr )
                break;
              v22 = v16;
              v3 = v16;
            }
          }
          v17 = (uint32_t *)v21[2];
          opDelete(v21);
          if ( v17 == nullptr )
            break;
          v21 = v17;
          v2 = v17;
        }
      }
      v18 = (uint32_t *)a2[2];
      opDelete(a2);
      if ( v18 == nullptr )
        break;
      a2 = v18;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_int_pair_int_const_Rende_95a5d9::M_erase  (binary VA: 0x67fc40)
// Original: std::_Rb_tree<int,std::pair<int const,RenderBuffer>,std::_Select1st<std::pair<int const,RenderBuffer>>,std::less<int>,std::allocator<std::pair<int const,RenderBuffer>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_int_pair_int_const_Rende_95a5d9::M_erase(const void *a1_ptr, void *a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int v2;
  int v3;
  void *v4;
  void *v5;
  void *v6;
  void *v7;
  void *v8;
  void *v9;
  void *v10;
  void *v11;
  void *v12;
  void *v13;
  void *v14;
  void *v15;
  void *v16;
  void *v17;
  void *v18;

  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v14 = *((void **)a2 + 3);
      if ( v14 != nullptr )
      {
        while ( 1 )
        {
          v15 = *((void **)v14 + 3);
          if ( v15 != nullptr )
          {
            while ( 1 )
            {
              v16 = *((void **)v15 + 3);
              if ( v16 != nullptr )
              {
                while ( 1 )
                {
                  v17 = *((void **)v16 + 3);
                  if ( v17 != nullptr )
                  {
                    while ( 1 )
                    {
                      v18 = *((void **)v17 + 3);
                      if ( v18 != nullptr )
                      {
                        while ( 1 )
                        {
                          v13 = *((void **)v18 + 3);
                          if ( v13 != nullptr )
                          {
                            while ( 1 )
                            {
                              v12 = *((void **)v13 + 3);
                              if ( v12 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v2 = *((uint32_t *)v12 + 3);
                                  if ( v2 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_int_pair_int_const_Rende_95a5d9::M_erase(
      (const void *)(uintptr_t)(a1),
                                        *(void **)(v2 + 12));
                                      v3 = *(uint32_t *)(v2 + 8);
                                      if ( *(uint32_t *)(v2 + 24) != 0 )
                                        sub_5459C0(*(volatile int32_t **)(v2 + 24));
                                      sub_5ED480((int *)(v2 + 20));
                                      opDelete((void *)v2);
                                      if ( v3 == 0 )
                                        break;
                                      v2 = v3;
                                    }
                                  }
                                  v4 = *((void **)v12 + 2);
                                  if ( *((uint32_t *)v12 + 6) != 0 )
                                    sub_5459C0(*((volatile int32_t **)v12 + 6));
                                  sub_5ED480((int *)v12 + 5);
                                  opDelete(v12);
                                  if ( v4 == nullptr )
                                    break;
                                  v12 = v4;
                                }
                              }
                              v5 = *((void **)v13 + 2);
                              if ( *((uint32_t *)v13 + 6) != 0 )
                                sub_5459C0(*((volatile int32_t **)v13 + 6));
                              sub_5ED480((int *)v13 + 5);
                              opDelete(v13);
                              if ( v5 == nullptr )
                                break;
                              v13 = v5;
                            }
                          }
                          v6 = *((void **)v18 + 2);
                          if ( *((uint32_t *)v18 + 6) != 0 )
                            sub_5459C0(*((volatile int32_t **)v18 + 6));
                          sub_5ED480((int *)v18 + 5);
                          opDelete(v18);
                          if ( v6 == nullptr )
                            break;
                          v18 = v6;
                        }
                      }
                      v7 = *((void **)v17 + 2);
                      if ( *((uint32_t *)v17 + 6) != 0 )
                        sub_5459C0(*((volatile int32_t **)v17 + 6));
                      sub_5ED480((int *)v17 + 5);
                      opDelete(v17);
                      if ( v7 == nullptr )
                        break;
                      v17 = v7;
                    }
                  }
                  v8 = *((void **)v16 + 2);
                  if ( *((uint32_t *)v16 + 6) != 0 )
                    sub_5459C0(*((volatile int32_t **)v16 + 6));
                  sub_5ED480((int *)v16 + 5);
                  opDelete(v16);
                  if ( v8 == nullptr )
                    break;
                  v16 = v8;
                }
              }
              v9 = *((void **)v15 + 2);
              if ( *((uint32_t *)v15 + 6) != 0 )
                sub_5459C0(*((volatile int32_t **)v15 + 6));
              sub_5ED480((int *)v15 + 5);
              opDelete(v15);
              if ( v9 == nullptr )
                break;
              v15 = v9;
            }
          }
          v10 = *((void **)v14 + 2);
          if ( *((uint32_t *)v14 + 6) != 0 )
            sub_5459C0(*((volatile int32_t **)v14 + 6));
          sub_5ED480((int *)v14 + 5);
          opDelete(v14);
          if ( v10 == nullptr )
            break;
          v14 = v10;
        }
      }
      v11 = *((void **)a2 + 2);
      if ( *((uint32_t *)a2 + 6) != 0 )
        sub_5459C0(*((volatile int32_t **)a2 + 6));
      sub_5ED480((int *)a2 + 5);
      opDelete(a2);
      if ( v11 == nullptr )
        break;
      a2 = v11;
    }
  }
}



// ============================================================================
// Address:   0x67ff30 (size: 168 bytes)
// Symbol:    sub_67FF30
// Demangled: sub_67FF30
// ============================================================================
int (**sub_67FF30(int a1))(int)
{
  reinterpret_cast<VirtualRenderTargetManager *>(static_cast<uintptr_t>(a1))->VirtualRenderTargetManager::~VirtualRenderTargetManager();
  return (int (**)(int))(uintptr_t)(&off_2048CA0);
}
// ----------------------------------------------------------------------------
// Function: sub_67FFE0  (binary VA: 0x67ffe0)
// Original: sub_67FFE0
// ----------------------------------------------------------------------------
void sub_67FFE0(void **a1)
{
  reinterpret_cast<VirtualRenderTargetManager *>(a1)->VirtualRenderTargetManager::~VirtualRenderTargetManager();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_680090  (binary VA: 0x680090)
// Original: sub_680090
// ----------------------------------------------------------------------------
int sub_680090(int *a1, int *a2)
{
  int v2;
  int v3;
  bool v4;
  unsigned int v5;
  char *dest;
  int v7;
  int v8;
  int v9;
  int v10;
  char *v11;
  int v12;
  int v13;
  int v14;
  int result;
  int v16;
  int v17;
  int v18;
  int v19;

  v3 = *a2;
  v4 = *a2 == 0;
  *a1 = *a2;
  if ( !v4 )
    __sync_add_and_fetch((volatile int32_t *)(v3 + 4), 1u);
  v5 = (a2[2] - a2[1]) >> 2;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  if ( v5 != 0 )
  {
    if ( v5 > 0x3FFFFFFF )
      goto LABEL_16;
    v16 = 4 * v5;
    dest = (char *)opNew(4 * v5);
    v7 = v16;
  }
  else
  {
    v7 = 0;
    dest = nullptr;
  }
  a1[1] = (int)(uintptr_t)(dest);
  a1[3] = (int)(uintptr_t)(&dest[v7]);
  a1[2] = (int)(uintptr_t)(dest);
  v2 = a2[1];
  v8 = 0;
  v9 = (a2[2] - v2) >> 2;
  if ( v9 != 0 )
  {
    v19 = 4 * v9;
    memmove(dest, (const void *)a2[1], 4 * v9);
    v8 = v19;
  }
  a1[2] = (int)(uintptr_t)(&dest[v8]);
  a1[4] = a2[4];
  v10 = a2[6] - a2[5];
  a1[5] = 0;
  v5 = v10 >> 2;
  a1[6] = 0;
  a1[7] = 0;
  if ( v5 != 0 )
  {
    if ( v5 <= 0x3FFFFFFF )
    {
      v17 = 4 * v5;
      v11 = (char *)opNew(4 * v5);
      v12 = v17;
      goto LABEL_11;
    }
LABEL_16:
    sub_18FFEE0(v2, v5);
  }
  v12 = 0;
  v11 = nullptr;
LABEL_11:
  a1[5] = (int)(uintptr_t)(v11);
  a1[7] = (int)(uintptr_t)(&v11[v12]);
  a1[6] = (int)(uintptr_t)(v11);
  v13 = 0;
  v14 = (a2[6] - a2[5]) >> 2;
  if ( v14 != 0 )
  {
    v18 = 4 * v14;
    memmove(v11, (const void *)a2[5], 4 * v14);
    v13 = v18;
  }
  a1[6] = (int)(uintptr_t)(&v11[v13]);
  result = a2[8];
  a1[8] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_680200  (binary VA: 0x680200)
// Original: sub_680200
// ----------------------------------------------------------------------------
int sub_680200(int a1, int *a2)
{
  int v2;
  volatile int32_t *v3;
  char *src;
  char *dest;
  unsigned int v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int v9;
  size_t v11;
  void *v12;
  void *v13;
  char *v14;
  char *v15;
  size_t n;
  void *v17;
  void *v18;
  char *v19;
  char *v20;
  char *v21;
  char *v22;
  size_t v23;
  size_t v24;
  size_t v25;
  size_t v26;
  uint8_t *v27;
  uint8_t *v28;
  char *v29;
  char *v30;

  v2 = *a2;
  if ( *a2 != 0 )
    __sync_add_and_fetch((volatile int32_t *)(v2 + 4), 1u);
  v3 = *(volatile int32_t **)a1;
  *(uint32_t *)a1 = v2;
  if ( v3 != nullptr )
    sub_5459C0(v3);
  if ( a2 != (int *)a1 )
  {
    src = (char *)a2[1];
    v23 = a2[2];
    dest = *(char **)(a1 + 4);
    v6 = (int)(v23 - (uint32_t)(uintptr_t)(src)) >> 2;
    v17 = src;
    if ( v6 > ((int32_t)(*(uint32_t *)(a1 + 12) - (int)(uintptr_t)(dest))) >> 2 )
    {
      if ( v6 != 0 )
      {
        if ( v6 > 0x3FFFFFFF )
          goto LABEL_40;
        v26 = 4 * v6;
        v22 = (char *)opNew(4 * v6);
        memmove(v22, v17, 4 * v6);
        v15 = v22;
      }
      else
      {
        v26 = 0;
        v15 = nullptr;
      }
      v13 = *(void **)(a1 + 4);
      if ( v13 != nullptr )
      {
        v20 = v15;
        opDelete(v13);
        v15 = v20;
      }
      *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v15);
      dest = &v15[v26];
      *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(dest);
    }
    else
    {
      v27 = *(uint8_t **)(a1 + 8);
      v7 = (v27 - (uint8_t *)(dest)) >> 2;
      if ( v6 <= v7 )
      {
        if ( v6 != 0 )
        {
          v11 = 4 * v6;
          memmove(dest, src, v11);
          dest = (char *)(v11 + *(uint32_t *)(a1 + 4));
        }
      }
      else
      {
        v29 = &src[4 * v7];
        if ( v7 != 0 )
        {
          memmove(dest, src, 4 * v7);
          dest = *(char **)(a1 + 4);
          v27 = *(uint8_t **)(a1 + 8);
          v29 = (char *)(a2[1] + ((v27 - (uint8_t *)(dest)) & 0xFFFFFFFC));
          v23 = a2[2];
        }
        if ( (int)(v23 - (uint32_t)(uintptr_t)(v29)) >> 2 != 0 )
        {
          memmove(v27, v29, 4 * ((int)(v23 - (uint32_t)(uintptr_t)(v29)) >> 2));
          dest = (char *)(*(uint32_t *)(a1 + 4) + 4 * v6);
        }
        else
        {
          dest += 4 * v6;
        }
      }
    }
    *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(dest);
    *(uint32_t *)(a1 + 16) = a2[4];
    src = (char *)a2[5];
    v24 = a2[6];
    dest = *(char **)(a1 + 20);
    v18 = src;
    v8 = (int)(v24 - (uint32_t)(uintptr_t)(src)) >> 2;
    if ( v8 <= ((int32_t)(*(uint32_t *)(a1 + 28) - (int)(uintptr_t)(dest))) >> 2 )
    {
      v28 = *(uint8_t **)(a1 + 24);
      v9 = (v28 - (uint8_t *)(dest)) >> 2;
      if ( v8 > v9 )
      {
        v30 = &src[4 * v9];
        if ( v9 != 0 )
        {
          memmove(dest, src, 4 * v9);
          dest = *(char **)(a1 + 20);
          v28 = *(uint8_t **)(a1 + 24);
          v30 = (char *)(a2[5] + ((v28 - (uint8_t *)(dest)) & 0xFFFFFFFC));
          v24 = a2[6];
        }
        if ( (int)(v24 - (uint32_t)(uintptr_t)(v30)) >> 2 != 0 )
        {
          memmove(v28, v30, 4 * ((int)(v24 - (uint32_t)(uintptr_t)(v30)) >> 2));
          dest = (char *)(*(uint32_t *)(a1 + 20) + 4 * v8);
        }
        else
        {
          dest += 4 * v8;
        }
      }
      else if ( v8 != 0 )
      {
        n = 4 * v8;
        memmove(dest, src, n);
        dest = (char *)(n + *(uint32_t *)(a1 + 20));
      }
LABEL_16:
      *(uint32_t *)(a1 + 24) = (uint32_t)(uintptr_t)(dest);
      goto LABEL_17;
    }
    if ( v8 == 0 )
    {
      v25 = 0;
      v14 = nullptr;
      goto LABEL_27;
    }
    if ( v8 <= 0x3FFFFFFF )
    {
      v25 = 4 * v8;
      v21 = (char *)opNew(4 * v8);
      memmove(v21, v18, 4 * v8);
      v14 = v21;
LABEL_27:
      v12 = *(void **)(a1 + 20);
      if ( v12 != nullptr )
      {
        v19 = v14;
        opDelete(v12);
        v14 = v19;
      }
      *(uint32_t *)(a1 + 20) = (uint32_t)(uintptr_t)(v14);
      dest = &v14[v25];
      *(uint32_t *)(a1 + 28) = (uint32_t)(uintptr_t)(dest);
      goto LABEL_16;
    }
LABEL_40:
    sub_18FFEE0(dest, src);
  }
LABEL_17:
  *(uint32_t *)(a1 + 32) = a2[8];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_FrameBuffer_4e81cd::M_insert_aux  (binary VA: 0x680590)
// Original: std::vector<FrameBuffer>::_M_insert_aux
// ----------------------------------------------------------------------------
volatile int32_t * g4_std::vector_FrameBuffer_4e81cd::M_insert_aux(int *a1, int a2, int *a3)
{
  int *v3;
  int *v4;
  unsigned int v5;
  int v6;
  unsigned int v7;
  int v8;
  int v9;
  char *v10;
  unsigned int v11;
  int v12;
  int v13;
  char *v14;
  int *v15;
  int v16;
  volatile int32_t *v17;
  int v18;
  int v19;
  char *v20;
  int v21;
  char *v22;
  int v23;
  int v24;
  int v25;
  int *v26;
  volatile int32_t *result;
  int v28;
  unsigned int v29;
  unsigned int v30;
  int v31;
  size_t v32;
  int v33;
  int *v34;
  int *v35;
  unsigned int v36;
  int v37;
  int v38;
  int v39;
  int v40;
  bool v41;
  char *v42;
  int v43;
  unsigned int v44;
  int v45;
  int v46;
  int v47;
  int *v48;
  unsigned int v49;
  char *v50;
  int v51;
  int v52;
  char *v53;
  unsigned int v54;
  char *v55;
  int v56;
  int v57;
  union {
    unsigned int v58;
    unsigned int v59;
    unsigned int v60;
    unsigned int v61;
    int v62;
    unsigned int v63;
    unsigned int v64;
    unsigned int v65;
    unsigned int v66;
  };
  union {
    int *v67;
    int *v68;
    int *v69;
    int *v70;
    char *v71;
    char *v72;
  };
  int v73;
  char *v74;
  int *v75;
  union { size_t v76; size_t v77; int v78; };
  union { const void *v79; const void *v80; uint32_t *v81; };
  union { int v82; int v83; int v84; int v85; };
  union {
    const void *v86;
    int *v87;
    int v88;
    int v89;
    int v90;
    int v91;
    int v92;
    int v93;
    const void *v94;
    const void *v95;
  };
  union {
    int v100;
    char *v101;
    char *v102;
    char *v103;
    int v96;
    int v97;
    size_t v98;
    size_t v99;
  };
  union {
    alignas(16) uint8_t _g4_raw[36];
    volatile int32_t *_m0;
    struct { uint8_t _p[4]; void *_m; } _s1;
    struct { uint8_t _p[8]; char *_m; } _s2;
    struct { uint8_t _p[12]; char *_m; } _s3;
    struct { uint8_t _p[16]; int _m; } _s4;
    struct { uint8_t _p[20]; void *_m; } _s5;
    struct { uint8_t _p[24]; char *_m; } _s6;
    struct { uint8_t _p[28]; char *_m; } _s7;
    struct { uint8_t _p[32]; int _m; } _s8;
  } _g4_u0;
  volatile int32_t *&v104 = _g4_u0._m0;
  void *&v105 = _g4_u0._s1._m;
  char *&v106 = _g4_u0._s2._m;
  char *&v107 = _g4_u0._s3._m;
  int &v108 = _g4_u0._s4._m;
  void *&v109 = _g4_u0._s5._m;
  char *&v110 = _g4_u0._s6._m;
  char *&v111 = _g4_u0._s7._m;
  int &v112 = _g4_u0._s8._m;

  v3 = a1;
  v4 = (int *)a2;
  v5 = a1[1];
  if ( v5 != a1[2] )
  {
    if ( v5 != 0 )
    {
      v6 = *(uint32_t *)(v5 - 36);
      *(uint32_t *)v5 = v6;
      if ( v6 != 0 )
        __sync_add_and_fetch((volatile int32_t *)(v6 + 4), 1u);
      v86 = *(const void **)(v5 - 32);
      v7 = ((int32_t)(*(uint32_t *)(v5 - 28) - (int)(uintptr_t)(v86))) >> 2;
      *(uint32_t *)(v5 + 4) = 0;
      v8 = v7;
      *(uint32_t *)(v5 + 8) = 0;
      *(uint32_t *)(v5 + 12) = 0;
      if ( v7 != 0 )
      {
        if ( v7 > 0x3FFFFFFF )
          goto LABEL_105;
        v58 = v5;
        v96 = 4 * v7;
        v9 = opNew(4 * v7);
        v5 = v58;
        v10 = (char *)v9;
        v86 = *(const void **)(v58 - 32);
        v8 = ((int32_t)(*(uint32_t *)(v58 - 28) - (int)(uintptr_t)(v86))) >> 2;
        v76 = 4 * v8;
      }
      else
      {
        v76 = 0;
        v96 = 0;
        v10 = nullptr;
      }
      *(uint32_t *)(v5 + 4) = (uint32_t)(uintptr_t)(v10);
      *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)(v10);
      *(uint32_t *)(v5 + 12) = (uint32_t)(uintptr_t)(&v10[v96]);
      if ( v8 != 0 )
      {
        v61 = v5;
        memmove(v10, v86, v76);
        v5 = v61;
      }
      v3 = *(int **)(v5 - 16);
      *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)(&v10[v76]);
      v11 = ((int32_t)(*(uint32_t *)(v5 - 12) - (int)(uintptr_t)(v3))) >> 2;
      *(uint32_t *)(v5 + 16) = *(uint32_t *)(v5 - 20);
      v87 = v3;
      v12 = v11;
      *(uint32_t *)(v5 + 20) = 0;
      *(uint32_t *)(v5 + 24) = 0;
      *(uint32_t *)(v5 + 28) = 0;
      if ( v11 != 0 )
      {
        if ( v11 > 0x3FFFFFFF )
          goto LABEL_105;
        v59 = v5;
        v97 = 4 * v11;
        v13 = opNew(4 * v11);
        v5 = v59;
        v14 = (char *)v13;
        v87 = *(int **)(v59 - 16);
        v12 = ((int32_t)(*(uint32_t *)(v59 - 12) - (int)(uintptr_t)(v87))) >> 2;
        v77 = 4 * v12;
      }
      else
      {
        v77 = 0;
        v97 = 0;
        v14 = nullptr;
      }
      *(uint32_t *)(v5 + 20) = (uint32_t)(uintptr_t)(v14);
      *(uint32_t *)(v5 + 24) = (uint32_t)(uintptr_t)(v14);
      *(uint32_t *)(v5 + 28) = (uint32_t)(uintptr_t)(&v14[v97]);
      if ( v12 != 0 )
      {
        v60 = v5;
        memmove(v14, v87, v77);
        v5 = v60;
      }
      *(uint32_t *)(v5 + 32) = *(uint32_t *)(v5 - 4);
      *(uint32_t *)(v5 + 24) = (uint32_t)(uintptr_t)(&v14[v77]);
      v15 = a1;
      v16 = a1[1];
    }
    else
    {
      v16 = 0;
      v15 = a1;
    }
    v15[1] = v16 + 36;
    v17 = (volatile int32_t *)*a3;
    v104 = (volatile int32_t *)*a3;
    if ( v104 != nullptr )
      __sync_add_and_fetch(v17 + 1, 1u);
    v3 = (int *)a3[1];
    v18 = a3[2] - (uint32_t)(uintptr_t)(v3);
    v105 = nullptr;
    v5 = v18 >> 2;
    v106 = nullptr;
    v19 = v5;
    v107 = nullptr;
    if ( v5 != 0 )
    {
      if ( v5 > 0x3FFFFFFF )
        goto LABEL_105;
      v88 = 4 * v5;
      v20 = (char *)opNew(4 * v5);
      v3 = (int *)a3[1];
      v19 = (a3[2] - (int)(uintptr_t)(v3)) >> 2;
      v98 = 4 * v19;
    }
    else
    {
      v98 = 0;
      v88 = 0;
      v20 = nullptr;
    }
    v105 = v20;
    v106 = v20;
    v107 = &v20[v88];
    if ( v19 != 0 )
      memmove(v20, v3, v98);
    v3 = (int *)a3[5];
    v5 = (a3[6] - (int)(uintptr_t)(v3)) >> 2;
    v108 = a3[4];
    v106 = &v20[v98];
    v21 = v5;
    v109 = nullptr;
    v110 = nullptr;
    v111 = nullptr;
    if ( v5 == 0 )
    {
      v99 = 0;
      v89 = 0;
      v22 = nullptr;
      goto LABEL_26;
    }
    if ( v5 <= 0x3FFFFFFF )
    {
      v89 = 4 * v5;
      v22 = (char *)opNew(4 * v5);
      v3 = (int *)a3[5];
      v21 = (a3[6] - (int)(uintptr_t)(v3)) >> 2;
      v99 = 4 * v21;
LABEL_26:
      v109 = v22;
      v110 = v22;
      v111 = &v22[v89];
      if ( v21 != 0 )
        memmove(v22, v3, v99);
      v110 = &v22[v99];
      v112 = a3[8];
      v23 = a1[1];
      v24 = 954437177 * ((v23 - 72 - a2) >> 2);
      if ( v24 > 0 )
      {
        v25 = v23 - 36;
        do
        {
          v26 = (int *)(v25 - 72);
          v25 -= 36;
          sub_680200(v25, v26);
          --v24;
        }
        while ( v24 != 0 );
      }
      sub_680200(a2, (int *)&v104);
      if ( v109 != nullptr )
        opDelete(v109);
      if ( v105 != nullptr )
        opDelete(v105);
      result = v104;
      if ( v104 != nullptr )
        return (volatile int32_t *)sub_5459C0(v104);
      return result;
    }
LABEL_105:
    sub_18FFEE0(v3, v5);
  }
  v28 = *a1;
  v29 = 954437177 * ((int)(v5 - *a1) >> 2);
  if ( v29 == 0 )
  {
    v30 = 1;
    v33 = 954437177 * ((a2 - v28) >> 2);
LABEL_100:
    v32 = 36 * v30;
    v73 = v30;
    goto LABEL_42;
  }
  v30 = 2 * v29;
  if ( v29 <= 2 * v29 && v30 <= 0x71C71C7 )
  {
    v33 = 954437177 * ((a2 - v28) >> 2);
    if ( v30 == 0 )
    {
      v73 = 0;
      v78 = 0;
      goto LABEL_43;
    }
    goto LABEL_100;
  }
  v73 = 119304647;
  v31 = a2 - v28;
  v32 = 0xFFFFFFFC;
  v33 = 954437177 * (v31 >> 2);
LABEL_42:
  v62 = v33;
  v78 = opNew(v32);
  v33 = v62;
LABEL_43:
  v34 = (int *)(v78 + 36 * v33);
  if ( v34 != nullptr )
    sub_680090(v34, a3);
  v35 = (int *)*a1;
  if ( *a1 == a2 )
  {
    v74 = (char *)v78;
    v48 = (int *)v78;
  }
  else
  {
    v3 = (int *)v78;
    do
    {
      if ( v3 != nullptr )
      {
        v40 = *v35;
        v41 = *v35 == 0;
        *v3 = *v35;
        if ( !v41 )
          __sync_add_and_fetch((volatile int32_t *)(v40 + 4), 1u);
        v42 = (char *)v3 - v78;
        v43 = v35[2] - v35[1];
        v3[1] = 0;
        v44 = v43 >> 2;
        v5 = v78 + 4;
        *(uint32_t *)&v42[v5 + 4] = 0;
        *(uint32_t *)&v42[v5 + 8] = 0;
        if ( v44 != 0 )
        {
          if ( v44 > 0x3FFFFFFF )
            goto LABEL_105;
          v69 = v3;
          v92 = 4 * v44;
          v45 = opNew(4 * v44);
          v102 = (char *)v45;
          v5 = v78 + 4;
          v3 = v69;
        }
        else
        {
          v102 = nullptr;
          v92 = 0;
          v45 = 0;
        }
        *(uint32_t *)&v42[v5] = v45;
        *(uint32_t *)&v42[v5 + 4] = v45;
        v46 = v92 + v45;
        v93 = 0;
        *(uint32_t *)&v42[v5 + 8] = v46;
        v80 = (const void *)v35[1];
        v47 = (v35[2] - (int)(uintptr_t)(v80)) >> 2;
        if ( v47 != 0 )
        {
          v64 = v5;
          v93 = 4 * v47;
          v70 = v3;
          memmove(v102, v80, 4 * v47);
          v3 = v70;
          v5 = v64;
        }
        *(uint32_t *)&v42[v5 + 4] = (uint32_t)(uintptr_t)(&v102[v93]);
        v3[4] = v35[4];
        v100 = v35[6] - v35[5];
        *(uint32_t *)&v42[v78 + 20] = 0;
        v5 = v78 + 20;
        v36 = v100 >> 2;
        *(uint32_t *)&v42[v5 + 4] = 0;
        *(uint32_t *)&v42[v5 + 8] = 0;
        if ( v100 >> 2 != 0 )
        {
          if ( v36 > 0x3FFFFFFF )
            goto LABEL_105;
          v67 = v3;
          v90 = 4 * v36;
          v37 = opNew(4 * v36);
          v101 = (char *)v37;
          v5 = v78 + 20;
          v3 = v67;
        }
        else
        {
          v101 = nullptr;
          v90 = 0;
          v37 = 0;
        }
        *(uint32_t *)&v42[v5] = v37;
        *(uint32_t *)&v42[v5 + 4] = v37;
        v38 = v90 + v37;
        v91 = 0;
        *(uint32_t *)&v42[v5 + 8] = v38;
        v79 = (const void *)v35[5];
        v39 = (v35[6] - (int)(uintptr_t)(v79)) >> 2;
        if ( v39 != 0 )
        {
          v63 = v5;
          v91 = 4 * v39;
          v68 = v3;
          memmove(v101, v79, 4 * v39);
          v3 = v68;
          v5 = v63;
        }
        *(uint32_t *)&v42[v5 + 4] = (uint32_t)(uintptr_t)(&v101[v91]);
        v3[8] = v35[8];
      }
      v35 += 9;
      v3 += 9;
    }
    while ( v35 != (int *)a2 );
    v74 = (char *)v3;
    v4 = (int *)a2;
    v48 = v3;
  }
  v81 = (uint32_t *)(v48 + 9);
  v75 = (int *)a1[1];
  if ( v75 == (int *)a2 )
  {
    v103 = (char *)(v48 + 9);
  }
  else
  {
    v3 = v48 + 9;
    v103 = (char *)(v48 + 9);
    do
    {
      if ( v103 != nullptr )
      {
        v52 = *v4;
        v41 = *v4 == 0;
        *(uint32_t *)v103 = *v4;
        if ( !v41 )
          __sync_add_and_fetch((volatile int32_t *)(v52 + 4), 1u);
        v53 = (char *)(v103 - v74);
        v54 = (v4[2] - v4[1]) >> 2;
        v5 = (unsigned int)(uintptr_t)(v81 + 1);
        *(uint32_t *)&v53[v5 - 36] = 0;
        *(uint32_t *)&v53[v5 - 32] = 0;
        *(uint32_t *)&v53[v5 - 28] = 0;
        if ( v54 != 0 )
        {
          if ( v54 > 0x3FFFFFFF )
            goto LABEL_105;
          v84 = 4 * v54;
          v55 = (char *)opNew(4 * v54);
          v5 = (unsigned int)(uintptr_t)(v81 + 1);
        }
        else
        {
          v84 = 0;
          v55 = nullptr;
        }
        *(uint32_t *)&v53[v5 - 36] = (uint32_t)(uintptr_t)(v55);
        *(uint32_t *)&v53[v5 - 32] = (uint32_t)(uintptr_t)(v55);
        *(uint32_t *)&v53[v5 - 28] = (uint32_t)(uintptr_t)(&v55[v84]);
        v95 = (const void *)v4[1];
        v85 = 0;
        v56 = (v4[2] - (int)(uintptr_t)(v95)) >> 2;
        if ( v56 != 0 )
        {
          v85 = 4 * v56;
          v66 = v5;
          v72 = v55;
          memmove(v55, v95, 4 * v56);
          v55 = v72;
          v5 = v66;
        }
        v3 = (int *)&v55[v85];
        *(uint32_t *)&v53[v5 - 32] = (uint32_t)(uintptr_t)(v3);
        *((uint32_t *)v103 + 4) = v4[4];
        v49 = (v4[6] - v4[5]) >> 2;
        v5 = (unsigned int)(uintptr_t)(v81 + 5);
        *(uint32_t *)&v53[v5 - 36] = 0;
        *(uint32_t *)&v53[v5 - 32] = 0;
        *(uint32_t *)&v53[v5 - 28] = 0;
        if ( v49 != 0 )
        {
          if ( v49 > 0x3FFFFFFF )
            goto LABEL_105;
          v82 = 4 * v49;
          v50 = (char *)opNew(4 * v49);
          v5 = (unsigned int)(uintptr_t)(v81 + 5);
        }
        else
        {
          v82 = 0;
          v50 = nullptr;
        }
        *(uint32_t *)&v53[v5 - 36] = (uint32_t)(uintptr_t)(v50);
        *(uint32_t *)&v53[v5 - 32] = (uint32_t)(uintptr_t)(v50);
        *(uint32_t *)&v53[v5 - 28] = (uint32_t)(uintptr_t)(&v50[v82]);
        v94 = (const void *)v4[5];
        v83 = 0;
        v51 = (v4[6] - (int)(uintptr_t)(v94)) >> 2;
        if ( v51 != 0 )
        {
          v83 = 4 * v51;
          v65 = v5;
          v71 = v50;
          memmove(v50, v94, 4 * v51);
          v50 = v71;
          v5 = v65;
        }
        v3 = (int *)&v50[v83];
        *(uint32_t *)&v53[v5 - 32] = (uint32_t)(uintptr_t)(v3);
        *((uint32_t *)v103 + 8) = v4[8];
      }
      v4 += 9;
      v103 += 36;
    }
    while ( v75 != v4 );
    v75 = (int *)a1[1];
  }
  v57 = *a1;
  if ( (int *)*a1 != v75 )
  {
    do
    {
      if ( *(uint32_t *)(v57 + 20) != 0 )
        opDelete(*(void **)(v57 + 20));
      if ( *(uint32_t *)(v57 + 4) != 0 )
        opDelete(*(void **)(v57 + 4));
      if ( *(uint32_t *)v57 != 0 )
        sub_5459C0(*(volatile int32_t **)v57);
      v57 += 36;
    }
    while ( (int *)v57 != v75 );
    v57 = *a1;
  }
  if ( v57 != 0 )
    opDelete((void *)v57);
  *a1 = v78;
  a1[1] = (int)(uintptr_t)(v103);
  result = (volatile int32_t *)(v78 + 36 * v73);
  a1[2] = (int)(uintptr_t)(result);
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_int_pair_int_const_Missi_7a0ea5::M_erase  (binary VA: 0x680f40)
// Original: std::_Rb_tree<int,std::pair<int const,Mission::LastObjectiveInfo>,std::_Select1st<std::pair<int const,Mission::LastObjectiveInfo>>,std::less<int>,std::allocator<std::pair<int const,Mission::LastObjectiveInfo>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_int_pair_int_const_Missi_7a0ea5::M_erase(int a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  uint32_t *v14;
  int v15;
  int v16;
  uint32_t *v17;
  int v18;
  int v19;
  uint32_t *v20;
  int v21;
  int v22;
  uint32_t *v23;
  int v24;
  int v25;
  uint32_t *v26;
  int v27;
  int v28;
  uint32_t *v29;
  int v30;
  int v31;
  uint32_t *v32;
  int v33;
  int v34;
  uint32_t *v35;
  gameswf::ASValue::Self *v36;
  gameswf::ASValue::Self *v37;
  gameswf::ASValue::Self *v38;
  gameswf::ASValue::Self *v39;
  gameswf::ASValue::Self *v40;
  gameswf::ASValue::Self *v41;
  gameswf::ASValue::Self *v42;
  gameswf::ASValue::Self *v43;
  gameswf::ASValue::Self *v44;
  int v45;
  uint32_t *v46;
  uint32_t *v47;
  uint32_t *v48;
  uint32_t *v49;
  uint32_t *v50;
  uint32_t *v51;
  uint32_t *v52;

  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)a2[3];
      v47 = v2;
      if ( v2 != nullptr )
      {
        while ( 1 )
        {
          v3 = (uint32_t *)v2[3];
          v48 = v3;
          if ( v3 != nullptr )
          {
            while ( 1 )
            {
              v4 = (uint32_t *)v3[3];
              v49 = v4;
              if ( v4 != nullptr )
              {
                while ( 1 )
                {
                  v5 = (uint32_t *)v4[3];
                  v50 = v5;
                  if ( v5 != nullptr )
                  {
                    while ( 1 )
                    {
                      v6 = (uint32_t *)v5[3];
                      v51 = v6;
                      if ( v6 != nullptr )
                      {
                        while ( 1 )
                        {
                          v7 = (uint32_t *)v6[3];
                          v52 = v7;
                          if ( v7 != nullptr )
                          {
                            while ( 1 )
                            {
                              v8 = (uint32_t *)v7[3];
                              v46 = v8;
                              if ( v8 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v9 = v8[3];
                                  if ( v9 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_int_pair_int_const_Missi_7a0ea5::M_erase(
                                        a1,
                                        (uint32_t *)(*(void **)(v9 + 12)));
                                      v10 = *(uint32_t *)(v9 + 72);
                                      v11 = *(uint32_t *)(v9 + 68);
                                      v45 = *(uint32_t *)(v9 + 8);
                                      if ( v10 != v11 )
                                      {
                                        do
                                        {
                                          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v11 + 4));
                                          v36 = (gameswf::ASValue::Self *)v11;
                                          v11 += 16;
                                          g4_std::string::Destroy(v36);
                                        }
                                        while ( v10 != v11 );
                                        v11 = *(uint32_t *)(v9 + 68);
                                      }
                                      if ( v11 != 0 )
                                        sub_4EB870(v11);
                                      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v9 + 56));
                                      g4_std::string::Destroy(v9 + 52);
                                      g4_std::string::Destroy(v9 + 48);
                                      g4_std::string::Destroy(v9 + 44);
                                      g4_std::string::Destroy(v9 + 40);
                                      opDelete((void *)v9);
                                      if ( v45 == 0 )
                                        break;
                                      v9 = v45;
                                    }
                                  }
                                  v12 = v46[18];
                                  v13 = v46[17];
                                  v14 = (uint32_t *)v46[2];
                                  if ( v12 != v13 )
                                  {
                                    do
                                    {
                                      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v13 + 4));
                                      v37 = (gameswf::ASValue::Self *)v13;
                                      v13 += 16;
                                      g4_std::string::Destroy(v37);
                                    }
                                    while ( v12 != v13 );
                                    v13 = v46[17];
                                  }
                                  if ( v13 != 0 )
                                    sub_4EB870(v13);
                                  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v46 + 14));
                                  g4_std::string::Destroy(v46 + 13);
                                  g4_std::string::Destroy(v46 + 12);
                                  g4_std::string::Destroy(v46 + 11);
                                  g4_std::string::Destroy(v46 + 10);
                                  opDelete(v46);
                                  if ( v14 == nullptr )
                                    break;
                                  v46 = v14;
                                  v8 = v14;
                                }
                              }
                              v15 = v52[18];
                              v16 = v52[17];
                              v17 = (uint32_t *)v52[2];
                              if ( v15 != v16 )
                              {
                                do
                                {
                                  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v16 + 4));
                                  v38 = (gameswf::ASValue::Self *)v16;
                                  v16 += 16;
                                  g4_std::string::Destroy(v38);
                                }
                                while ( v15 != v16 );
                                v16 = v52[17];
                              }
                              if ( v16 != 0 )
                                sub_4EB870(v16);
                              gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v52 + 14));
                              g4_std::string::Destroy(v52 + 13);
                              g4_std::string::Destroy(v52 + 12);
                              g4_std::string::Destroy(v52 + 11);
                              g4_std::string::Destroy(v52 + 10);
                              opDelete(v52);
                              if ( v17 == nullptr )
                                break;
                              v52 = v17;
                              v7 = v17;
                            }
                          }
                          v18 = v51[18];
                          v19 = v51[17];
                          v20 = (uint32_t *)v51[2];
                          if ( v18 != v19 )
                          {
                            do
                            {
                              gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v19 + 4));
                              v39 = (gameswf::ASValue::Self *)v19;
                              v19 += 16;
                              g4_std::string::Destroy(v39);
                            }
                            while ( v18 != v19 );
                            v19 = v51[17];
                          }
                          if ( v19 != 0 )
                            sub_4EB870(v19);
                          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v51 + 14));
                          g4_std::string::Destroy(v51 + 13);
                          g4_std::string::Destroy(v51 + 12);
                          g4_std::string::Destroy(v51 + 11);
                          g4_std::string::Destroy(v51 + 10);
                          opDelete(v51);
                          if ( v20 == nullptr )
                            break;
                          v51 = v20;
                          v6 = v20;
                        }
                      }
                      v21 = v50[18];
                      v22 = v50[17];
                      v23 = (uint32_t *)v50[2];
                      if ( v21 != v22 )
                      {
                        do
                        {
                          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v22 + 4));
                          v40 = (gameswf::ASValue::Self *)v22;
                          v22 += 16;
                          g4_std::string::Destroy(v40);
                        }
                        while ( v21 != v22 );
                        v22 = v50[17];
                      }
                      if ( v22 != 0 )
                        sub_4EB870(v22);
                      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v50 + 14));
                      g4_std::string::Destroy(v50 + 13);
                      g4_std::string::Destroy(v50 + 12);
                      g4_std::string::Destroy(v50 + 11);
                      g4_std::string::Destroy(v50 + 10);
                      opDelete(v50);
                      if ( v23 == nullptr )
                        break;
                      v50 = v23;
                      v5 = v23;
                    }
                  }
                  v24 = v49[18];
                  v25 = v49[17];
                  v26 = (uint32_t *)v49[2];
                  if ( v24 != v25 )
                  {
                    do
                    {
                      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v25 + 4));
                      v41 = (gameswf::ASValue::Self *)v25;
                      v25 += 16;
                      g4_std::string::Destroy(v41);
                    }
                    while ( v24 != v25 );
                    v25 = v49[17];
                  }
                  if ( v25 != 0 )
                    sub_4EB870(v25);
                  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v49 + 14));
                  g4_std::string::Destroy(v49 + 13);
                  g4_std::string::Destroy(v49 + 12);
                  g4_std::string::Destroy(v49 + 11);
                  g4_std::string::Destroy(v49 + 10);
                  opDelete(v49);
                  if ( v26 == nullptr )
                    break;
                  v49 = v26;
                  v4 = v26;
                }
              }
              v27 = v48[18];
              v28 = v48[17];
              v29 = (uint32_t *)v48[2];
              if ( v27 != v28 )
              {
                do
                {
                  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v28 + 4));
                  v42 = (gameswf::ASValue::Self *)v28;
                  v28 += 16;
                  g4_std::string::Destroy(v42);
                }
                while ( v27 != v28 );
                v28 = v48[17];
              }
              if ( v28 != 0 )
                sub_4EB870(v28);
              gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v48 + 14));
              g4_std::string::Destroy(v48 + 13);
              g4_std::string::Destroy(v48 + 12);
              g4_std::string::Destroy(v48 + 11);
              g4_std::string::Destroy(v48 + 10);
              opDelete(v48);
              if ( v29 == nullptr )
                break;
              v48 = v29;
              v3 = v29;
            }
          }
          v30 = v47[18];
          v31 = v47[17];
          v32 = (uint32_t *)v47[2];
          if ( v30 != v31 )
          {
            do
            {
              gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v31 + 4));
              v43 = (gameswf::ASValue::Self *)v31;
              v31 += 16;
              g4_std::string::Destroy(v43);
            }
            while ( v30 != v31 );
            v31 = v47[17];
          }
          if ( v31 != 0 )
            sub_4EB870(v31);
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v47 + 14));
          g4_std::string::Destroy(v47 + 13);
          g4_std::string::Destroy(v47 + 12);
          g4_std::string::Destroy(v47 + 11);
          g4_std::string::Destroy(v47 + 10);
          opDelete(v47);
          if ( v32 == nullptr )
            break;
          v47 = v32;
          v2 = v32;
        }
      }
      v33 = a2[18];
      v34 = a2[17];
      v35 = (uint32_t *)a2[2];
      if ( v33 != v34 )
      {
        do
        {
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v34 + 4));
          v44 = (gameswf::ASValue::Self *)v34;
          v34 += 16;
          g4_std::string::Destroy(v44);
        }
        while ( v33 != v34 );
        v34 = a2[17];
      }
      if ( v34 != 0 )
        sub_4EB870(v34);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(a2 + 14));
      g4_std::string::Destroy(a2 + 13);
      g4_std::string::Destroy(a2 + 12);
      g4_std::string::Destroy(a2 + 11);
      g4_std::string::Destroy(a2 + 10);
      opDelete(a2);
      if ( v35 == nullptr )
        break;
      a2 = v35;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6815B0  (binary VA: 0x6815b0)
// Original: sub_6815B0
// ----------------------------------------------------------------------------
void sub_6815B0(uint32_t *a1, int a2)
{
  int v2;
  char *v3;
  int v4;
  int v5[4];

  if ( *a1 != 0 )
    sub_5459F0((int)(uintptr_t)(a1), *a1 + 16);
  if ( a2 != 0 )
  {
    v2 = 0;
    *a1 = a2 - 12;
    v5[0] = (int)(uintptr_t)(a1);
    if ( a2 != 12 )
      v2 = a2;
    v3 = *(char **)(v2 + 8);
    if ( v3 == *(char **)(v2 + 12) )
    {
      g4_std::vector_Gangstar_Handleable_a745f6::M_insert_aux(v2 + 4, v3, v5);
    }
    else
    {
      v4 = 0;
      if ( v3 != nullptr )
      {
        *(uint32_t *)v3 = (uint32_t)(uintptr_t)(a1);
        v4 = *(uint32_t *)(v2 + 8);
      }
      *(uint32_t *)(v2 + 8) = v4 + 4;
    }
  }
  else
  {
    *a1 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_video_E_PIXEL_FORMAT_a27594::M_fill_insert  (binary VA: 0x681710)
// Original: std::vector<glitch::video::E_PIXEL_FORMAT>::_M_fill_insert
// ----------------------------------------------------------------------------
void g4_std::vector_video_E_PIXEL_FORMAT_a27594::M_fill_insert(const void *a1_ptr, unsigned int *src, unsigned int a3, unsigned int *a4)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  unsigned int *v4;
  unsigned int v5;
  unsigned int *v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int j;
  __m128i v10;
  __m128i *v11;
  unsigned int v12;
  unsigned int *v13;
  int v14;
  int v15;
  unsigned int *v16;
  unsigned int v17;
  unsigned int v18;
  unsigned int k;
  unsigned int v20;
  __m128i v21;
  unsigned int v22;
  __m128i *v23;
  uint8_t *v24;
  unsigned int v25;
  int v26;
  bool v27;
  unsigned int v28;
  int v29;
  int v30;
  unsigned int *v31;
  unsigned int i;
  int v33;
  int v34;
  void **v35;
  char *v36;
  int v37;
  int v38;
  char *v39;
  int v40;
  size_t v41;
  int v42;
  unsigned int *v43;
  int v44;
  int v45;
  char *v46;
  unsigned int v47;
  unsigned int *v48;
  unsigned int m;
  __m128i v50;
  unsigned int v51;
  __m128i *v52;
  unsigned int *v53;
  int v54;
  unsigned int v55;
  int v56;
  unsigned int v57;
  unsigned int v58;
  __m128i *v59;
  unsigned int v60;
  int v61;
  __m128i *v62;
  unsigned int *v63;
  char *v64;
  unsigned int v65;
  unsigned int v66;
  unsigned int v67;

  if ( a3 == 0 )
    return;
  v4 = *(unsigned int **)(a1 + 4);
  v63 = v4;
  if ( a3 > ((int32_t)(*(uint32_t *)(a1 + 8) - (int)(uintptr_t)(v4))) >> 2 )
  {
    v24 = *(uint8_t **)a1;
    v25 = ((int32_t)((int)(uintptr_t)(v4) - *(uint32_t *)a1)) >> 2;
    if ( a3 > 0x3FFFFFFF - v25 )
      sub_1900180("vector::_M_fill_insert");
    v26 = a3;
    if ( v25 >= a3 )
      v26 = ((char *)v63 - (char *)(v24)) >> 2;
    v27 = __CFADD__(v26, v25);
    v28 = v26 + v25;
    if ( v27 || v28 > 0x3FFFFFFF )
    {
      v61 = -4;
      v40 = (char *)src - (char *)(v24);
      v41 = 0xFFFFFFFC;
      v29 = v40 >> 2;
    }
    else
    {
      v29 = ((char *)src - (char *)(v24)) >> 2;
      if ( v28 == 0 )
      {
        v64 = nullptr;
        v61 = 0;
        v30 = 0;
        goto LABEL_39;
      }
      v61 = 4 * v28;
      v41 = 4 * v28;
    }
    v54 = v29;
    v30 = opNew(v41);
    v64 = (char *)v30;
    v29 = v54;
LABEL_39:
    v31 = (unsigned int *)(v30 + 4 * v29);
    for ( i = a3; i != 0; --i )
      *v31++ = *a4;
    v33 = 0;
    v34 = ((int)(uintptr_t)(src) - *(uint32_t *)a1) >> 2;
    if ( v34 != 0 )
    {
      v33 = 4 * v34;
      memmove(v64, *(const void **)a1, 4 * v34);
    }
    v35 = (void **)a1;
    v36 = &v64[4 * a3 + v33];
    v37 = 0;
    v38 = ((int32_t)(*(uint32_t *)(a1 + 4) - (int)(uintptr_t)(src))) >> 2;
    if ( v38 != 0 )
    {
      v37 = 4 * v38;
      memmove(v36, src, 4 * v38);
      v35 = (void **)a1;
    }
    v39 = &v36[v37];
    if ( *v35 != nullptr )
      opDelete(*v35);
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v64);
    *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v39);
    *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&v64[v61]);
    return;
  }
  v5 = *a4;
  v60 = v4 - src;
  if ( a3 >= v60 )
  {
    v6 = *(unsigned int **)(a1 + 4);
    v58 = a3 - v60;
    if ( a3 == v60 )
      goto LABEL_17;
    v7 = a3 - v60;
    v8 = -((uint8_t)((uint8_t)(uintptr_t)(v63) & 0xF) >> 2) & 3;
    if ( v8 > v58 )
      v8 = a3 - v60;
    if ( v8 != 0 )
    {
      for ( j = 0; j < v8; ++j )
      {
        --v7;
        *v6++ = v5;
      }
      if ( v58 == v8 )
      {
LABEL_16:
        v6 = *(unsigned int **)(a1 + 4);
LABEL_17:
        v13 = &v6[v58];
        *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v13);
        if ( v60 != 0 )
        {
          v14 = v60;
          memmove(v13, src, 4 * v60);
          v15 = a1;
          v13 = *(unsigned int **)(a1 + 4);
        }
        else
        {
          v14 = 0;
          v15 = a1;
        }
        *(uint32_t *)(v15 + 4) = (uint32_t)(uintptr_t)(&v13[v14]);
        if ( v63 != src )
        {
          v16 = src;
          v17 = ((unsigned int)((char *)v63 - (char *)(src + 1)) >> 2) + 1;
          v18 = -((uint8_t)((uint8_t)(uintptr_t)(src) & 0xF) >> 2) & 3;
          if ( v18 > v17 )
            v18 = ((unsigned int)((char *)v63 - (char *)(src + 1)) >> 2) + 1;
          if ( v18 == 0 )
            goto LABEL_26;
          for ( k = 0; k < v18; ++k )
            *v16++ = v5;
          if ( v17 != v18 )
          {
LABEL_26:
            v65 = v17 - v18;
            v20 = (v17 - v18) >> 2;
            if ( 4 * v20 == 0 )
              goto LABEL_74;
            v21 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v5), 0);
            v62 = (__m128i *)&src[v18];
            v22 = 0;
            v23 = v62;
            do
            {
              ++v22;
              *v23++ = v21;
            }
            while ( v22 < v20 );
            v16 += 4 * v20;
            if ( v65 != 4 * v20 )
            {
LABEL_74:
              do
                *v16++ = v5;
              while ( v63 != v16 );
            }
          }
        }
        return;
      }
    }
    else
    {
      v6 = *(unsigned int **)(a1 + 4);
    }
    v55 = v58 - v8;
    v57 = (v58 - v8) >> 2;
    v56 = 4 * v57;
    if ( 4 * v57 == 0 )
      goto LABEL_75;
    v10 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v5), 0);
    v11 = (__m128i *)&v63[v8];
    v12 = 0;
    do
    {
      ++v12;
      *v11++ = v10;
    }
    while ( v12 < v57 );
    v7 -= v56;
    v6 += 4 * v57;
    if ( v55 != v56 )
    {
LABEL_75:
      do
      {
        --v7;
        *v6++ = v5;
      }
      while ( v7 != 0 );
    }
    goto LABEL_16;
  }
  v42 = 4 * a3;
  v43 = &v4[-a3];
  v44 = *(uint32_t *)(a1 + 4);
  if ( (int)(4 * a3) >> 2 != 0 )
  {
    memmove(v63, &v63[v42 / 0xFFFFFFFC], 4 * ((int)(4 * a3) >> 2));
    v43 = &v63[v42 / 0xFFFFFFFC];
    v44 = *(uint32_t *)(a1 + 4);
  }
  v45 = v43 - src;
  *(uint32_t *)(a1 + 4) = v42 + v44;
  if ( v45 != 0 )
    memmove(&v63[-v45], src, 4 * v45);
  v46 = (char *)&src[v42 / 4u];
  if ( v46 != (char *)src )
  {
    v47 = -((uint8_t)((uint8_t)(uintptr_t)(src) & 0xF) >> 2) & 3;
    v66 = ((unsigned int)(v46 - (char *)(src + 1)) >> 2) + 1;
    if ( v66 <= v47 )
      v47 = ((unsigned int)(v46 - (char *)(src + 1)) >> 2) + 1;
    v48 = src;
    if ( v47 == 0 )
      goto LABEL_76;
    for ( m = 0; m < v47; ++m )
      *v48++ = v5;
    if ( v66 != v47 )
    {
LABEL_76:
      v67 = v66 - v47;
      if ( 4 * (v67 >> 2) == 0 )
        goto LABEL_77;
      v50 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v5), 0);
      v59 = (__m128i *)&src[v47];
      v51 = 0;
      v52 = v59;
      do
      {
        ++v51;
        *v52++ = v50;
      }
      while ( v51 < v67 >> 2 );
      v48 += 4 * (v67 >> 2);
      if ( v67 != 4 * (v67 >> 2) )
      {
LABEL_77:
        do
        {
          *v48 = v5;
          v53 = v48 + 1;
          if ( v46 == (char *)v53 )
            break;
          *v53 = v5;
          v48 = v53 + 1;
        }
        while ( v46 != (char *)v48 );
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::copy_backward_Gangstar_Handle_Characte_15da9c  (binary VA: 0x681bd0)
// Original: std::copy_backward<Gangstar::Handle<Character,false> *,Gangstar::Handle<Character,false> *>
// ----------------------------------------------------------------------------
int g4_std::copy_backward_Gangstar_Handle_Characte_15da9c(int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;

  v3 = (a2 - a1) >> 2;
  if ( v3 > 0 )
  {
    v4 = (a2 - a1) >> 2;
    v5 = a3;
    v6 = a2 - 4 * v3 - 4;
    do
    {
      v7 = *(uint32_t *)(v6 + 4 * v4);
      v5 -= 4;
      v8 = 0;
      if ( v7 != 0 )
        v8 = v7 + 12;
      sub_5F7770(v5, v8);
      --v4;
    }
    while ( v4 != 0 );
    a3 -= 4 * ((a2 - a1) >> 2);
  }
  return a3;
}

