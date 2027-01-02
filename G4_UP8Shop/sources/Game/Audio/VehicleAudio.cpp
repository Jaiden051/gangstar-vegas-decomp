#include "Game/Audio/VehicleAudio.h"
#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "Core/Utils/G4SecureInt32.h"
#include "Core/Memory/GameAllocator.h"
#include "Game/CoreStates/Wave30WorldStreamsAndPhysics.h"
#include "Game/CoreStates/Wave30GlfSubclasses.h"
#include "Game/CoreStates/Wave24GameManagerDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "GlitchColladaLegacyDecls.h"
#include "Game/Rendering/GameColladaFactories.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchIoLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "Game/Rendering/Wave30SceneAndStreaming.h"
#include "Game/Rendering/Wave30ColladaSceneNodes.h"
#include "GlitchStreamingLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "Game/CoreStates/DebugTabsAndTweaks.h"
#include "Game/CoreStates/TweakerSystem.h"
#include "Game/Physics/PhysicsCollisionAndListeners.h"
#include "Game/Rendering/Wave30GlitchLeaves.h"
#include "Game/Rendering/SceneUserDataAndGameplayMisc.h"
#include "Game/Rendering/VFXAndRenderEffects.h"
#include "Game/Rendering/WorldAndRenderManagers.h"
#include "Game/Vehicle/AirVehicles.h"
#include "Game/Vehicle/Vehicle.h"
#include "Game/Weapon/Inventory.h"
#include <new>

#include <cstring>
#include <new>

extern "C" void g4r_885670(void);
extern "C" void g4r_885830(void);
extern "C" void g4r_8858f0(void);
extern "C" void g4r_885c50(void);
extern "C" void g4r_886200(void);
extern "C" void g4r_886a00(void);
extern "C" void g4r_886ce0(void);
extern "C" void g4r_886fe0(void);
extern "C" void g4r_8877f0(void);
extern "C" void g4r_887cd0(void);
extern "C" void g4r_887e80(void);
extern "C" void g4r_8884e0(void);
glitch::collada::CSkinnedMeshSceneNode * sub_860D20(int a1, glitch::collada::CSkinnedMeshSceneNode *a2);

// Moved verbatim from TU15_SceneTweakerAndAudio.cpp (Stage 1 Wave 2C-1 Move)
// ----------------------------------------------------------------------------
// Function: sub_884390  (binary VA: 0x884390)
// Original: sub_884390
// ----------------------------------------------------------------------------
void sub_884390(int a1)
{
  glf::Self *v2;
  int *v3;
  alignas(8) int v4[3];
  alignas(4) uint8_t v5[44];

  (*(void (**)(int *, uint32_t))(*(uint32_t *)a1 + 52))(v4, (uint32_t)(uintptr_t)(a1));
  v2 = *(glf::Self **)(a1 + 2132);
  v3 = sub_5F28E0();
  sub_AC50D0((vox::EmitterHandle::Self *)v5, (int)(uintptr_t)(v3), v2, v4, 1028443341);
  vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v5);
  *(uint8_t *)(a1 + 796) = 1;
}

// ----------------------------------------------------------------------------
// Function: sub_884420  (binary VA: 0x884420)
// Original: sub_884420
// ----------------------------------------------------------------------------
int sub_884420(int a1)
{
  int result;
  int *v2;
  int *v3;
  int *v4;
  float v5; // xmm0_4
  float v6;
  float v7;
  float v8;
  float v9;

  result = *(uint32_t *)(a1 + 1596);
  if ( result != 0 )
  {
    v2 = sub_5F28E0();
    v9 = sub_AB1010((int)(uintptr_t)(v2));
    v3 = sub_5F28E0();
    v6 = sub_AB0FD0((int)(uintptr_t)(v3), "g_sfx");
    v8 = v6;
    v4 = sub_5F28E0();
    v7 = sub_AB0FD0((int)(uintptr_t)(v4), "paused");
    result = *(uint32_t *)(a1 + 1596);
    if ( result != 0 )
    {
      v5 = (float)(v8 * v9) * v7;
      if ( v5 != *(float *)(a1 + 1700) )
      {
        result = sub_B8E760(result, COERCE_FLOAT(LODWORD(v5)));
        *(float *)(a1 + 1700) = v5;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_884500  (binary VA: 0x884500)
// Original: sub_884500
// ----------------------------------------------------------------------------
int sub_884500(int a1)
{
  int result;
  int *v2;
  int *v3;
  int *v4;
  float v5; // xmm0_4
  float v6;
  float v7;
  float v8;
  float v9;

  result = *(uint32_t *)(a1 + 1488);
  if ( result != 0 )
  {
    v2 = sub_5F28E0();
    v9 = sub_AB1010((int)(uintptr_t)(v2));
    v3 = sub_5F28E0();
    v6 = sub_AB0FD0((int)(uintptr_t)(v3), "g_sfx");
    v8 = v6;
    v4 = sub_5F28E0();
    v7 = sub_AB0FD0((int)(uintptr_t)(v4), "paused");
    result = *(uint32_t *)(a1 + 1488);
    if ( result != 0 )
    {
      v5 = (float)(v8 * v9) * v7;
      if ( v5 != *(float *)(a1 + 1592) )
      {
        result = sub_B8E760(result, COERCE_FLOAT(LODWORD(v5)));
        *(float *)(a1 + 1592) = v5;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_8845E0  (binary VA: 0x8845e0)
// Original: sub_8845E0
// ----------------------------------------------------------------------------
void sub_8845E0(int a1)
{
  int *v1;
  int *v2;
  int *v3;

  v1 = sub_5F28E0();
  if ( sub_AB0E80((int)(uintptr_t)(v1), (vox::EmitterHandle::Self *)(a1 + 1896)) )
  {
    v2 = sub_5F28E0();
    sub_AB2FA0((int)(uintptr_t)(v2), 2, (vox::EmitterHandle::Self *)(a1 + 1896), 1056964608);
    v3 = sub_5F28E0();
    sub_AB2470((int)(uintptr_t)(v3), (vox::EmitterHandle::Self *)(a1 + 1896));
  }
  *(uint32_t *)(a1 + 1016) &= ~0x8000u;
}

// ----------------------------------------------------------------------------
// Function: sub_884670  (binary VA: 0x884670)
// Original: sub_884670
// ----------------------------------------------------------------------------
char sub_884670(int a1)
{
  int *v1;
  char result;
  int *v3;

  v1 = sub_5F28E0();
  result = sub_AB0E80((int)(uintptr_t)(v1), (vox::EmitterHandle::Self *)(a1 + 1864));
  if ( result != 0 )
  {
    v3 = sub_5F28E0();
    result = sub_AB2FA0((int)(uintptr_t)(v3), 2, (vox::EmitterHandle::Self *)(a1 + 1864), 1065353216);
    *(uint32_t *)(a1 + 2476) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_8846F0  (binary VA: 0x8846f0)
// Original: sub_8846F0
// ----------------------------------------------------------------------------
char sub_8846F0(int a1)
{
  int *v1;
  char result;
  int *v3;

  v1 = sub_5F28E0();
  result = sub_AB0E80((int)(uintptr_t)(v1), (vox::EmitterHandle::Self *)(a1 + 1800));
  if ( result != 0 )
  {
    v3 = sub_5F28E0();
    return sub_AB2FA0((int)(uintptr_t)(v3), 2, (vox::EmitterHandle::Self *)(a1 + 1800), 1065353216);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_884760  (binary VA: 0x884760)
// Original: sub_884760
// ----------------------------------------------------------------------------
void sub_884760(uint32_t *a1)
{
  int v2;
  int *v3;
  int v4;
  glf::Self *v5;
  int *v6;
  alignas(8) int v7[3];
  alignas(4) uint8_t v8[44];

  (*(void (**)(int *, int))(*a1 + 52))(v7, (int)(uintptr_t)(a1));
  v2 = a1[273];
  if ( byte_20D5CE8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5CE8) != 0 )
  {
    dword_20D5CF0 = (int)(uintptr_t)(&off_205E460);
    byte_20D5CF4 = 0;
    dword_20D5CF8 = dword_20D7D60;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5CE8);
    __cxa_atexit((void (*)(void *))sub_85B3A0, &dword_20D5CF0, &unk_20D1280);
  }
  v3 = nullptr;
  if ( byte_20D5CF4 == 0 )
    v3 = (int *)(&dword_20D5CF0);
  v4 = 0;
  if ( v2 >= 0 && v2 < v3[2] )
    v4 = 48 * v2;
  v5 = *(glf::Self **)(dword_20D7D50 + v4 + 16);
  v6 = sub_5F28E0();
  sub_AC50D0((vox::EmitterHandle::Self *)v8, (int)(uintptr_t)(v6), v5, v7, 1028443341);
  vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v8);
}

// ----------------------------------------------------------------------------
// Function: sub_884890  (binary VA: 0x884890)
// Original: sub_884890
// ----------------------------------------------------------------------------
void sub_884890(int a1, int a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int *v6;
  int v7;

  if ( *(uint8_t *)(a1 + 1010) != 0 && a2 >= 0 && a2 < (int32_t)*(uint32_t *)(a1 + 1100) )
  {
    v2 = *(uint32_t *)(a1 + 732) + 44 * a2;
    v3 = *(uint32_t *)(v2 + 8);
    if ( v3 != 3 && v3 != 0 )
    {
      *(uint32_t *)(v2 + 8) = 3;
      v4 = *(uint32_t *)(a1 + 732) + 44 * a2;
      if ( a2 < (int32_t)*(uint32_t *)(a1 + 1100) && *(uint32_t *)(v4 + 32) != 0 )
        sub_85D9E0(a1, a2, *(uint32_t *)(v4 + 16), (int)(uintptr_t)(sub_860D20));
      v5 = *(uint32_t *)(a1 + 1092);
      if ( byte_20D5CE8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5CE8) != 0 )
      {
        dword_20D5CF0 = (int)(uintptr_t)(&off_205E460);
        byte_20D5CF4 = 0;
        dword_20D5CF8 = dword_20D7D60;
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5CE8);
        __cxa_atexit((void (*)(void *))sub_85B3A0, &dword_20D5CF0, &unk_20D1280);
      }
      v6 = nullptr;
      if ( byte_20D5CF4 == 0 )
        v6 = (int *)(&dword_20D5CF0);
      v7 = 0;
      if ( v5 >= 0 && v5 < v6[2] )
        v7 = 48 * v5;
      if ( *(uint32_t *)(dword_20D7D50 + v7 + 16) != 0 )
        sub_884760((uint32_t *)a1);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_884A00  (binary VA: 0x884a00)
// Original: sub_884A00
// ----------------------------------------------------------------------------
int sub_884A00(uint32_t *a1)
{
  int result;
  int v2;
  int *v3;
  int v4;
  int *v5;

  result = G4_VCALL<int>(a1, 364, 1);
  v2 = a1[372];
  if ( v2 != 0 )
  {
    v3 = sub_5F28E0();
    sub_AB15B0(v3, (const void *)(uintptr_t)(v2));
    result = a1[372];
    if ( result != 0 )
      result = (*(int (**)(uint32_t))(*(uint32_t *)result + 4))(a1[372]);
    a1[372] = 0;
    a1[398] = 1065353216;
  }
  v4 = a1[399];
  if ( v4 != 0 )
  {
    v5 = sub_5F28E0();
    sub_AB15B0(v5, (const void *)(uintptr_t)(v4));
    result = a1[399];
    if ( result != 0 )
      result = (*(int (**)(uint32_t))(*(uint32_t *)result + 4))(a1[399]);
    a1[399] = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_884AC0  (binary VA: 0x884ac0)
// Original: sub_884AC0
// ----------------------------------------------------------------------------
void sub_884AC0(int a1, int a2)
{
  int v2;
  uint32_t *v3;
  int v4;
  int v5;
  int v6;
  int v7;
  glitch::collada::CSkinnedMeshSceneNode *v8;
  int v9;
  int v10;
  int v11;
  g4_cxa_guard_t *v12;
  uint32_t *v13;
  int v14;
  int *v15;
  int v16;
  int v17;
  int *v18;
  int v19;
  glf::Self *v20;
  int *v21;
  int v22;
  int *v23;
  vox::EmitterHandle::Self *v24;
  g4_cxa_guard_t *v25;
  int v26;
  int v27;
  int v28[4];
  uint32_t v29[14];

  v29[10] = (uint32_t)(uintptr_t)(&a1);
  v2 = a2;
  v3 = (uint32_t *)a1;
  if ( a2 < 0 )
    return;
  v4 = *(uint32_t *)(a1 + 1100);
  if ( a2 >= v4 )
    return;
  if ( *(uint8_t *)(a1 + 1010) == 0 )
    return;
  v5 = *(uint32_t *)(a1 + 732);
  v27 = 44 * a2;
  v26 = 44 * a2 + v5;
  v6 = *(uint32_t *)(v26 + 8);
  if ( v6 == 2 || v6 == 1 )
    return;
  if ( v4 > 0 )
  {
    if ( *(uint32_t *)(v5 + 8) != 0 )
      goto LABEL_14;
    v7 = 0;
    while ( ++v7 != v4 )
    {
      v5 += 44;
      if ( *(uint32_t *)(v5 + 8) != 0 )
        goto LABEL_14;
    }
  }
  v8 = *(glitch::collada::CSkinnedMeshSceneNode **)(a1 + 940);
  if ( v8 != nullptr )
  {
    glitch::collada::CSkinnedMeshSceneNode::setIsSkinningEnabled(v8, true);
    v26 = v3[183] + v27;
  }
LABEL_14:
  *(uint32_t *)(v26 + 8) = 1;
  v9 = v3[183] + v27;
  v10 = *(uint32_t *)(v9 + 12);
  if ( v2 < (int32_t)v3[275] )
  {
    v11 = *(uint32_t *)(v9 + 32);
    if ( v11 != 0 )
    {
      G4_VCALL<void>(v11, 52, v10);
      v12 = *(g4_cxa_guard_t **)(*(int (**)(uint32_t))(**(uint32_t **)(v3[183] + v27 + 32) + 68))(*(uint32_t *)(v3[183] + v27 + 32));
      if ( v12 != nullptr )
      {
        v25 = v12;
        G4_VCALL<void>(v12, 16, v12[4]);
        v13 = (uint32_t *)(v3[183] + v27);
        *v13 = (uint32_t)(uintptr_t)(v3);
        v13[1] = v2;
        v25[2] = (g4_cxa_guard_t)sub_85D2A0;
        v25[3] = (g4_cxa_guard_t)v13;
      }
    }
  }
  v14 = v3[273];
  if ( byte_20D5CE8 == 0 )
  {
    v24 = (vox::EmitterHandle::Self *)v3[273];
    v22 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5CE8);
    v14 = (int)(uintptr_t)(v24);
    if ( v22 != 0 )
    {
      dword_20D5CF0 = (int)(uintptr_t)(&off_205E460);
      byte_20D5CF4 = 0;
      dword_20D5CF8 = dword_20D7D60;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5CE8);
      __cxa_atexit((void (*)(void *))sub_85B3A0, &dword_20D5CF0, &unk_20D1280);
      v14 = (int)(uintptr_t)(v24);
    }
  }
  v15 = nullptr;
  if ( byte_20D5CF4 == 0 )
    v15 = (int *)(&dword_20D5CF0);
  v16 = 0;
  if ( v14 >= 0 && v14 < v15[2] )
    v16 = 48 * v14;
  if ( *(uint32_t *)(dword_20D7D50 + v16 + 28) != 0 )
  {
    if ( v2 < (int32_t)v3[275] && (v23 = *(int **)(v3[183] + v27 + 28)) != nullptr )
    {
      sub_5EBF20((float *)v28, v23);
      v17 = v3[273];
      if ( byte_20D5CE8 == 0 )
      {
LABEL_37:
        if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5CE8) != 0 )
        {
          dword_20D5CF0 = (int)(uintptr_t)(&off_205E460);
          byte_20D5CF4 = 0;
          dword_20D5CF8 = dword_20D7D60;
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5CE8);
          __cxa_atexit((void (*)(void *))sub_85B3A0, &dword_20D5CF0, &unk_20D1280);
        }
      }
    }
    else
    {
      v28[0] = -1082130432;
      v28[1] = -1082130432;
      v28[2] = -1082130432;
      v17 = v3[273];
      if ( byte_20D5CE8 == 0 )
        goto LABEL_37;
    }
    v18 = nullptr;
    if ( byte_20D5CF4 == 0 )
      v18 = (int *)(&dword_20D5CF0);
    v19 = 0;
    if ( v17 >= 0 && v17 < v18[2] )
      v19 = 48 * v17;
    v20 = *(glf::Self **)(dword_20D7D50 + v19 + 28);
    v21 = sub_5F28E0();
    sub_AC50D0((vox::EmitterHandle::Self *)v29, (int)(uintptr_t)(v21), v20, v28, 1028443341);
    vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v29);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_884E20  (binary VA: 0x884e20)
// Original: sub_884E20
// ----------------------------------------------------------------------------
void sub_884E20(int a1)
{
  int *v1;
  int *v2;
  alignas(16) uint32_t v3[3];
  alignas(4) uint8_t v4[32];
  union {
    alignas(4) uint8_t _g4_raw[40];
    int _m0[6];
    struct { uint8_t _p[24]; int _m; } _s1;
    struct { uint8_t _p[28]; int _m; } _s2;
    struct { uint8_t _p[32]; int _m; } _s3;
    struct { uint8_t _p[36]; int _m; } _s4;
  } _g4_u0;
  int (&v5)[6] = _g4_u0._m0;
  int &v6 = _g4_u0._s1._m;
  int &v7 = _g4_u0._s2._m;
  int &v8 = _g4_u0._s3._m;
  int &v9 = _g4_u0._s4._m;

  v1 = sub_5F28E0();
  if ( !sub_AB0E80((int)(uintptr_t)(v1), (vox::EmitterHandle::Self *)(a1 + 1896)) )
  {
    (*(void (**)(uint32_t *, uint32_t))(*(uint32_t *)a1 + 52))(v3, (uint32_t)(uintptr_t)(a1));
    v5[3] = 1048576000;
    std::memcpy(v5, v3, 12);
    v5[4] = 1065353216;
    v5[5] = 1065353216;
    LOWORD(v6) = 1;
    v7 = 0;
    LOBYTE(v8) = 0;
    v9 = 0;
    v2 = sub_5F28E0();
    sub_AC3450((vox::EmitterHandle::Self *)v4, (int)(uintptr_t)(v2), 0, (glf::Self *)"tank_turret_move", v5);
    vox::EmitterHandle::opAssign((vox::EmitterHandle::Self *)(a1 + 1896), (const vox::EmitterHandle::Self *)v4);
    vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v4);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_884F40  (binary VA: 0x884f40)
// Original: sub_884F40
// ----------------------------------------------------------------------------
void sub_884F40(uint32_t *a1)
{
  int *v1;
  int v2;
  char *v3;
  int *v4;
  vox::EmitterHandle::Self *v5;
  int v6;
  int v7;
  alignas(16) uint32_t v8[3];
  alignas(4) uint8_t v9[32];
  union {
    alignas(4) uint8_t _g4_raw[40];
    int _m0[6];
    struct { uint8_t _p[24]; int _m; } _s1;
    struct { uint8_t _p[28]; int _m; } _s2;
    struct { uint8_t _p[32]; int _m; } _s3;
    struct { uint8_t _p[36]; int _m; } _s4;
  } _g4_u0;
  int (&v10)[6] = _g4_u0._m0;
  int &v11 = _g4_u0._s1._m;
  int &v12 = _g4_u0._s2._m;
  int &v13 = _g4_u0._s3._m;
  int &v14 = _g4_u0._s4._m;

  v1 = sub_5F28E0();
  if ( !sub_AB0E80((int)(uintptr_t)(v1), (vox::EmitterHandle::Self *)(a1 + 466)) )
  {
    (*(void (**)(uint32_t *, int))(*a1 + 52))(v8, (int)(uintptr_t)(a1));
    v5 = (vox::EmitterHandle::Self *)v8[0];
    v6 = v8[1];
    v7 = v8[2];
    v2 = lrand48() % 4;
    v3 = "sfx_npc_police_siren_2";
    if ( v2 != 1 )
    {
      if ( v2 <= 1 )
      {
        if ( v2 == 0 )
          v3 = "sfx_npc_police_siren_1";
      }
      else
      {
        v3 = "sfx_npc_police_siren_3";
        if ( v2 == 3 )
          v3 = "sfx_npc_police_siren_4";
      }
    }
    v10[0] = (int)(uintptr_t)(v5);
    v10[2] = v7;
    v10[1] = v6;
    v10[3] = 1065353216;
    v10[4] = 1065353216;
    v10[5] = 1065353216;
    LOWORD(v11) = 257;
    v12 = 0;
    LOBYTE(v13) = 0;
    v14 = 0;
    v4 = sub_5F28E0();
    sub_AC3450((vox::EmitterHandle::Self *)v9, (int)(uintptr_t)(v4), 1, (glf::Self *)v3, v10);
    vox::EmitterHandle::opAssign((vox::EmitterHandle::Self *)(a1 + 466), (const vox::EmitterHandle::Self *)v9);
    vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v9);
    a1[619] = 1;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_885100  (binary VA: 0x885100)
// Original: sub_885100
// ----------------------------------------------------------------------------
void sub_885100(uint32_t *a1)
{
  int *v1;
  int v2;
  glf::Self *v3;
  int *v4;
  alignas(16) uint32_t v5[3];
  alignas(4) uint8_t v6[32];
  union {
    alignas(4) uint8_t _g4_raw[40];
    int _m0[6];
    struct { uint8_t _p[24]; int _m; } _s1;
    struct { uint8_t _p[28]; int _m; } _s2;
    struct { uint8_t _p[32]; int _m; } _s3;
    struct { uint8_t _p[36]; int _m; } _s4;
  } _g4_u0;
  int (&v7)[6] = _g4_u0._m0;
  int &v8 = _g4_u0._s1._m;
  int &v9 = _g4_u0._s2._m;
  int &v10 = _g4_u0._s3._m;
  int &v11 = _g4_u0._s4._m;

  v1 = sub_5F28E0();
  if ( !sub_AB0E80((int)(uintptr_t)(v1), (vox::EmitterHandle::Self *)(a1 + 450)) )
  {
    (*(void (**)(uint32_t *, int))(*a1 + 52))(v5, (int)(uintptr_t)(a1));
    v7[3] = 1028443341;
    std::memcpy(v7, v5, 12);
    v2 = dword_20D7D30 + (a1[515] << 6);
    v7[4] = 1065353216;
    v7[5] = 1065353216;
    LOWORD(v8) = 1;
    v9 = 0;
    LOBYTE(v10) = 0;
    v11 = 0;
    v3 = *(glf::Self **)(v2 + 48);
    v4 = sub_5F28E0();
    sub_AC3450((vox::EmitterHandle::Self *)v6, (int)(uintptr_t)(v4), 0, v3, v7);
    vox::EmitterHandle::opAssign((vox::EmitterHandle::Self *)(a1 + 450), (const vox::EmitterHandle::Self *)v6);
    vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v6);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_885230  (binary VA: 0x885230)
// Original: sub_885230
// ----------------------------------------------------------------------------
int sub_885230(int *a1)
{
  int *v1;
  int v2;
  union {
    alignas(8) uint8_t _g4_raw[40];
    int _m0[6];
    struct { uint8_t _p[24]; char _m; } _s1;
    struct { uint8_t _p[25]; char _m; } _s2;
    struct { uint8_t _p[28]; int _m; } _s3;
    struct { uint8_t _p[32]; char _m; } _s4;
    struct { uint8_t _p[36]; int _m; } _s5;
  } _g4_u0;
  int (&v4)[6] = _g4_u0._m0;
  char &v5 = _g4_u0._s1._m;
  char &v6 = _g4_u0._s2._m;
  int &v7 = _g4_u0._s3._m;
  char &v8 = _g4_u0._s4._m;
  int &v9 = _g4_u0._s5._m;

  v4[4] = 1065353216;
  v4[5] = 1065353216;
  memset(v4, 0, 12);
  v4[3] = 1028443341;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v1 = sub_5F28E0();
  sub_AB1FF0((int)(uintptr_t)(v1), 2, (vox::EmitterHandle::Self *)(a1 + 458), (int)(uintptr_t)(v4));
  v2 = *a1;
  a1[254] &= 0xFFFFFFFC;
  return (*(int (**)(int *, uint32_t))(v2 + 380))(a1, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_8852D0  (binary VA: 0x8852d0)
// Original: sub_8852D0
// ----------------------------------------------------------------------------
int sub_8852D0(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int *v6;
  int *v7;
  int *v8;
  int *v9;
  int *v10;
  int v12;
  int v13;
  int v14;
  union {
    alignas(16) uint8_t _g4_raw[40];
    int _m0[6];
    struct { uint8_t _p[24]; char _m; } _s1;
    struct { uint8_t _p[25]; char _m; } _s2;
    struct { uint8_t _p[28]; int _m; } _s3;
    struct { uint8_t _p[32]; char _m; } _s4;
    struct { uint8_t _p[36]; int _m; } _s5;
  } _g4_u0;
  int (&v15)[6] = _g4_u0._m0;
  char &v16 = _g4_u0._s1._m;
  char &v17 = _g4_u0._s2._m;
  int &v18 = _g4_u0._s3._m;
  char &v19 = _g4_u0._s4._m;
  int &v20 = _g4_u0._s5._m;
  union {
    alignas(8) uint8_t _g4_raw[40];
    int _m0[6];
    struct { uint8_t _p[24]; char _m; } _s1;
    struct { uint8_t _p[25]; char _m; } _s2;
    struct { uint8_t _p[28]; int _m; } _s3;
    struct { uint8_t _p[32]; char _m; } _s4;
    struct { uint8_t _p[36]; int _m; } _s5;
  } _g4_u1;
  int (&v21)[6] = _g4_u1._m0;
  char &v22 = _g4_u1._s1._m;
  char &v23 = _g4_u1._s2._m;
  int &v24 = _g4_u1._s3._m;
  char &v25 = _g4_u1._s4._m;
  int &v26 = _g4_u1._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[40];
    int _m0[6];
    struct { uint8_t _p[24]; char _m; } _s1;
    struct { uint8_t _p[25]; char _m; } _s2;
    struct { uint8_t _p[28]; int _m; } _s3;
    struct { uint8_t _p[32]; char _m; } _s4;
    struct { uint8_t _p[36]; int _m; } _s5;
  } _g4_u2;
  int (&v27)[6] = _g4_u2._m0;
  char &v28 = _g4_u2._s1._m;
  char &v29 = _g4_u2._s2._m;
  int &v30 = _g4_u2._s3._m;
  char &v31 = _g4_u2._s4._m;
  int &v32 = _g4_u2._s5._m;
  union {
    alignas(8) uint8_t _g4_raw[40];
    int _m0[6];
    struct { uint8_t _p[24]; char _m; } _s1;
    struct { uint8_t _p[25]; char _m; } _s2;
    struct { uint8_t _p[28]; int _m; } _s3;
    struct { uint8_t _p[32]; char _m; } _s4;
    struct { uint8_t _p[36]; int _m; } _s5;
  } _g4_u3;
  int (&v33)[6] = _g4_u3._m0;
  char &v34 = _g4_u3._s1._m;
  char &v35 = _g4_u3._s2._m;
  int &v36 = _g4_u3._s3._m;
  char &v37 = _g4_u3._s4._m;
  int &v38 = _g4_u3._s5._m;

  v1 = *(uint32_t *)(a1 + 1096);
  if ( v1 > 0 )
  {
    v2 = **(uint32_t **)(a1 + 1104);
    if ( v2 == 0 )
      goto LABEL_9;
    if ( *(uint32_t *)(a1 + 1048) != 0 )
    {
      if ( (uint8_t)sub_8ED150(*(uint32_t *)(a1 + 1048)) != 0 )
      {
        v12 = 0;
        if ( *(int *)(a1 + 1096) > 0 )
          v12 = **(uint32_t **)(a1 + 1104);
        if ( *(uint32_t *)(a1 + 1048) != 0 && (uint8_t)sub_8ED150(*(uint32_t *)(a1 + 1048)) != 0 )
          v13 = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 1048) + 32))(*(uint32_t *)(a1 + 1048));
        else
          v13 = 0;
        sub_5C3D50(v13, v12, 1);
      }
      v1 = *(uint32_t *)(a1 + 1096);
    }
    v3 = 0;
    if ( v1 > 0 )
      v3 = **(uint32_t **)(a1 + 1104);
    sub_981EE0(v3, 0);
    if ( *(int *)(a1 + 1096) > 0 )
    {
LABEL_9:
      v4 = 0;
      v5 = 0;
      while ( 1 )
      {
        v14 = *(uint32_t *)(*(uint32_t *)(a1 + 1104) + v4);
        if ( v14 == sub_8F0680(v2) )
          break;
        ++v5;
        v4 += 20;
        if ( v5 >= (int32_t)*(uint32_t *)(a1 + 1096) )
          goto LABEL_13;
      }
      v6 = sub_5F28E0();
      *(uint32_t *)(a1 + 2064) = sub_AB5060((int)(uintptr_t)(v6));
    }
  }
LABEL_13:
  if ( *(uint32_t *)(a1 + 1488) != 0 )
  {
    sub_B8E5E0(*(uint32_t *)(a1 + 1488));
    *(uint32_t *)(a1 + 1592) = 1065353216;
  }
  if ( *(uint32_t *)(a1 + 1596) != 0 )
  {
    sub_B8E5E0(*(uint32_t *)(a1 + 1596));
    g4_std_compat::string_assign(a1 + 2120, &unk_1B15112, 0);
  }
  memset(v15, 0, 12);
  v15[3] = 1028443341;
  v15[4] = 1065353216;
  v15[5] = 1065353216;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v7 = sub_5F28E0();
  sub_AB1FF0((int)(uintptr_t)(v7), 2, (vox::EmitterHandle::Self *)(a1 + 1992), (int)(uintptr_t)(v15));
  memset(v21, 0, 12);
  v21[3] = 1028443341;
  v21[4] = 1065353216;
  v21[5] = 1065353216;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v8 = sub_5F28E0();
  sub_AB1FF0((int)(uintptr_t)(v8), 2, (vox::EmitterHandle::Self *)(a1 + 1704), (int)(uintptr_t)(v21));
  memset(v27, 0, 12);
  v27[3] = 1028443341;
  v27[4] = 1065353216;
  v27[5] = 1065353216;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v9 = sub_5F28E0();
  sub_AB1FF0((int)(uintptr_t)(v9), 2, (vox::EmitterHandle::Self *)(a1 + 104), (int)(uintptr_t)(v27));
  memset(v33, 0, 12);
  v33[3] = 1028443341;
  v33[4] = 1065353216;
  v33[5] = 1065353216;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  v10 = sub_5F28E0();
  sub_AB1FF0((int)(uintptr_t)(v10), 2, (vox::EmitterHandle::Self *)(a1 + 1768), (int)(uintptr_t)(v33));
  return G4_VCALL<int>(a1, 508, 0, 1);
}

// ----------------------------------------------------------------------------
// Function: sub_885670  (binary VA: 0x885670)
// Original: sub_885670
// ----------------------------------------------------------------------------
void sub_885670(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_885670)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_885830  (binary VA: 0x885830)
// Original: sub_885830
// ----------------------------------------------------------------------------
int sub_885830(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_885830)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_8858F0  (binary VA: 0x8858f0)
// Original: sub_8858F0
// ----------------------------------------------------------------------------
int sub_8858F0(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_8858f0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_885BC0  (binary VA: 0x885bc0)
// Original: sub_885BC0
// ----------------------------------------------------------------------------
int sub_885BC0(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int v2;

  if ( *(uint32_t *)(a1 + 1048) != 0 && (uint8_t)sub_8ED150(*(uint32_t *)(a1 + 1048)) != 0 )
  {
    v2 = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 1048) + 32))(*(uint32_t *)(a1 + 1048));
    if ( v2 != 0 && (*(uint8_t *)(v2 + 601) & 0x40) != 0 )
      sub_5BE9A0(*(uint32_t *)(v2 + 844), 1u);
  }
  return sub_8858F0(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_885C50  (binary VA: 0x885c50)
// Original: sub_885C50
// ----------------------------------------------------------------------------
void sub_885C50(long double a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_885c50)((uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_885E00  (binary VA: 0x885e00)
// Original: sub_885E00
// ----------------------------------------------------------------------------
void sub_885E00(long double a1, const void *a2_ptr)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  int v2;

  if ( *(uint32_t *)(a2 + 1048) != 0 && (uint8_t)sub_8ED150(*(uint32_t *)(a2 + 1048)) != 0 )
  {
    v2 = (*(int (**)(uint32_t))(**(uint32_t **)(a2 + 1048) + 32))(*(uint32_t *)(a2 + 1048));
    if ( v2 != 0 && (*(uint8_t *)(v2 + 601) & 0x40) != 0 )
      sub_5BE9A0(*(uint32_t *)(v2 + 844), 1u);
  }
  sub_885C50(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_885E80  (binary VA: 0x885e80)
// Original: sub_885E80
// ----------------------------------------------------------------------------
char sub_885E80(int a1)
{
  int v1;
  int *v2;
  vox::EmitterHandle::Self *v3;
  char result;
  int *v5;
  int v6;
  int v7;
  int *v8;
  uint32_t *v9;
  int *v10;
  glf::Self *v11;
  int *v12;
  size_t v13;
  int *v14;
  union { int v15; glf::Self *v16; char *v17; };
  vox::EmitterHandle::Self *v18;
  alignas(16) void *s1[4];
  alignas(16) uint32_t v20[3];
  float v21[3];
  alignas(8) uint8_t v22[32];
  union {
    alignas(8) uint8_t _g4_raw[40];
    int _m0[6];
    struct { uint8_t _p[24]; char _m; } _s1;
    struct { uint8_t _p[25]; char _m; } _s2;
    struct { uint8_t _p[28]; int _m; } _s3;
    struct { uint8_t _p[32]; char _m; } _s4;
    struct { uint8_t _p[36]; int _m; } _s5;
  } _g4_u0;
  int (&v23)[6] = _g4_u0._m0;
  char &v24 = _g4_u0._s1._m;
  char &v25 = _g4_u0._s2._m;
  int &v26 = _g4_u0._s3._m;
  char &v27 = _g4_u0._s4._m;
  int &v28 = _g4_u0._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[40];
    int _m0[6];
    struct { uint8_t _p[24]; char _m; } _s1;
    struct { uint8_t _p[25]; char _m; } _s2;
    struct { uint8_t _p[28]; int _m; } _s3;
    struct { uint8_t _p[32]; char _m; } _s4;
    struct { uint8_t _p[36]; int _m; } _s5;
  } _g4_u1;
  int (&v29)[6] = _g4_u1._m0;
  char &v30 = _g4_u1._s1._m;
  char &v31 = _g4_u1._s2._m;
  int &v32 = _g4_u1._s3._m;
  char &v33 = _g4_u1._s4._m;
  int &v34 = _g4_u1._s5._m;
  union {
    alignas(8) uint8_t _g4_raw[40];
    int _m0[6];
    struct { uint8_t _p[24]; char _m; } _s1;
    struct { uint8_t _p[25]; char _m; } _s2;
    struct { uint8_t _p[28]; int _m; } _s3;
    struct { uint8_t _p[32]; char _m; } _s4;
    struct { uint8_t _p[36]; int _m; } _s5;
  } _g4_u2;
  int (&v35)[6] = _g4_u2._m0;
  char &v36 = _g4_u2._s1._m;
  char &v37 = _g4_u2._s2._m;
  int &v38 = _g4_u2._s3._m;
  char &v39 = _g4_u2._s4._m;
  int &v40 = _g4_u2._s5._m;
  int *v41;

  v41 = &a1;
  v1 = a1;
  if ( *(uint32_t *)(a1 + 2188) == 2 )
  {
    v6 = (*(int (**)(uint32_t, int))(**(uint32_t **)(a1 + 780) + 56))(*(uint32_t *)(a1 + 780), 2);
    v7 = (*(int (**)(uint32_t, int))(**(uint32_t **)(v1 + 780) + 56))(*(uint32_t *)(v1 + 780), 3);
    if ( v7 >= v6 )
      v6 = v7;
    v15 = sub_C1C090(v1, v6, "Vehicle");
    g4_std::string::construct_copy(s1, v1 + 2136);
    if ( v15 >= 0 && v15 < (unsigned int)dword_20D9BE0 )
    {
      v17 = *(char **)(dword_20D9BD0 + 76 * v15 + 48);
      v13 = strlen(v17);
      g4_std_compat::string_assign((int)(uintptr_t)(s1), v17, v13);
    }
    v18 = (vox::EmitterHandle::Self *)(v1 + 1992);
    v8 = sub_5F28E0();
    if ( sub_AB0E80((int)(uintptr_t)(v8), (vox::EmitterHandle::Self *)(v1 + 1992))
      && (v9 = *(uint32_t **)(v1 + 2136), *((uint32_t *)s1[0] - 3) == *(v9 - 3))
      && memcmp(s1[0], v9, *((uint32_t *)s1[0] - 3)) == 0 )
    {
      (*(void (**)(float *, uint32_t))(*(uint32_t *)v1 + 52))(v21, (uint32_t)(uintptr_t)(v1));
      v14 = sub_5F28E0();
      sub_AB1ED0((int)(uintptr_t)(v14), v18, v21);
    }
    else
    {
      g4_std::string::assign_str(v1 + 2136, s1);
      memset(v23, 0, 12);
      v23[3] = 1028443341;
      v23[4] = 1065353216;
      v23[5] = 1065353216;
      v24 = 0;
      v25 = 0;
      v26 = 0;
      v27 = 0;
      v28 = 0;
      v10 = sub_5F28E0();
      sub_AB1FF0((int)(uintptr_t)(v10), 2, v18, (int)(uintptr_t)(v23));
      (*(void (**)(uint32_t *, uint32_t))(*(uint32_t *)v1 + 52))(v20, (uint32_t)(uintptr_t)(v1));
      v29[0] = v20[0];
      v11 = *(glf::Self **)(v1 + 2136);
      v29[1] = v20[1];
      v16 = v11;
      v29[2] = v20[2];
      v29[3] = 1028443341;
      v29[4] = 1065353216;
      v29[5] = 1065353216;
      v30 = 1;
      v31 = 0;
      v32 = 0;
      v33 = 0;
      v34 = 0;
      v12 = sub_5F28E0();
      sub_AC3450((vox::EmitterHandle::Self *)v22, (int)(uintptr_t)(v12), 0, v16, v29);
      vox::EmitterHandle::opAssign(v18, (const vox::EmitterHandle::Self *)v22);
      vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v22);
    }
    return ((g4_std::string::Destroy(s1)), (char)0);
  }
  else
  {
    v2 = sub_5F28E0();
    v3 = (vox::EmitterHandle::Self *)(v1 + 1992);
    result = sub_AB0E80((int)(uintptr_t)(v2), v3);
    if ( result != 0 )
    {
      memset(v35, 0, 12);
      v35[3] = 1028443341;
      v35[4] = 1065353216;
      v35[5] = 1065353216;
      v36 = 0;
      v37 = 0;
      v38 = 0;
      v39 = 0;
      v40 = 0;
      v5 = sub_5F28E0();
      return sub_AB1FF0((int)(uintptr_t)(v5), 2, v3, (int)(uintptr_t)(v35));
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_886200  (binary VA: 0x886200)
// Original: sub_886200
// ----------------------------------------------------------------------------
void sub_886200(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_886200)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_886660  (binary VA: 0x886660)
// Original: sub_886660
// ----------------------------------------------------------------------------
void sub_886660(long double a1, const void *a2_ptr)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  int v2;
  int *v3;
  int v4;
  bool v5;
  int *v6;
  int *v7;
  int v8;
  int *v9;
  int *v10;
  int *v11;

  if ( byte_20C15B0 == 0 )
    return;
  if ( *(uint8_t *)(a2 + 2073) != 0 )
  {
    if ( (*(uint8_t *)(a2 + 1019) & 1) != 0 )
    {
      v8 = *(uint32_t *)(a2 + 2064);
      v9 = sub_5F28E0();
      sub_AC41A0(a1, (int)(uintptr_t)(v9), v8);
      if ( byte_20D4980 != 0 )
        goto LABEL_5;
    }
    else
    {
      v2 = *(uint32_t *)(a2 + 1052);
      v3 = sub_5F28E0();
      sub_AC41A0(a1, (int)(uintptr_t)(v3), v2);
      v4 = *(uint32_t *)(a2 + 1052);
      *(uint32_t *)(a2 + 1016) |= 0x1000000u;
      v5 = byte_20D4980 == 0;
      *(uint32_t *)(a2 + 2064) = v4;
      if ( !v5 )
      {
LABEL_5:
        v6 = nullptr;
        if ( byte_20D49A8 == 0 )
          v6 = (int *)(&dword_20D49A0);
        sub_82A420((int)(uintptr_t)(v6), 38, 1);
        if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
        {
          sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
          __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
        }
        v7 = nullptr;
        if ( byte_20D49A8 == 0 )
          v7 = (int *)(&dword_20D49A0);
        sub_82A280((int)(uintptr_t)(v7), 0x26u, 1, 0);
        return;
      }
    }
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
    {
      sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
      __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
    }
    goto LABEL_5;
  }
  if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  v10 = nullptr;
  if ( byte_20D49A8 == 0 )
    v10 = (int *)(&dword_20D49A0);
  sub_82A280((int)(uintptr_t)(v10), 0x26u, 0, 0);
  if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  v11 = nullptr;
  if ( byte_20D49A8 == 0 )
    v11 = (int *)(&dword_20D49A0);
  sub_82A420((int)(uintptr_t)(v11), 38, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_886940  (binary VA: 0x886940)
// Original: sub_886940
// ----------------------------------------------------------------------------
int sub_886940(uint32_t *a1, char a2)
{
  vox::EmitterHandle::Self *v2;
  int *v3;
  int *v5;
  int *v6;
  int v7[6];

  if ( a2 != 0 || a1[175] == 0 )
  {
    v5 = sub_5F28E0();
    v2 = (vox::EmitterHandle::Self *)(a1 + 450);
    if ( sub_AB0E80((int)(uintptr_t)(v5), (vox::EmitterHandle::Self *)(a1 + 450)) )
    {
      v6 = sub_5F28E0();
      sub_AB2FA0((int)(uintptr_t)(v6), 2, (vox::EmitterHandle::Self *)(a1 + 450), 1065353216);
    }
  }
  else
  {
    v2 = (vox::EmitterHandle::Self *)(a1 + 450);
    sub_885100(a1);
  }
  (*(void (**)(int *, int))(*a1 + 52))(v7, (int)(uintptr_t)(a1));
  v3 = sub_5F28E0();
  return sub_AB1ED0((int)(uintptr_t)(v3), v2, (float *)v7);
}

// ----------------------------------------------------------------------------
// Function: sub_886A00  (binary VA: 0x886a00)
// Original: sub_886A00
// ----------------------------------------------------------------------------
int sub_886A00(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_886a00)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_886CE0  (binary VA: 0x886ce0)
// Original: sub_886CE0
// ----------------------------------------------------------------------------
int sub_886CE0(uint32_t *a1, char a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_886ce0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_886FE0  (binary VA: 0x886fe0)
// Original: sub_886FE0
// ----------------------------------------------------------------------------
char sub_886FE0(int a1, char *a2)
{
  return (char)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_886fe0)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_887750  (binary VA: 0x887750)
// Original: sub_887750
// ----------------------------------------------------------------------------
void sub_887750(int a1)
{
  glf::Self *v1;
  int *v2;
  alignas(8) int v3[3];
  alignas(4) uint8_t v4[44];

  if ( *(uint8_t *)(a1 + 796) == 0 )
  {
    (*(void (**)(int *, uint32_t))(*(uint32_t *)a1 + 52))(v3, (uint32_t)(uintptr_t)(a1));
    v1 = *(glf::Self **)(a1 + 2132);
    v2 = sub_5F28E0();
    sub_AC50D0((vox::EmitterHandle::Self *)v4, (int)(uintptr_t)(v2), v1, v3, 1028443341);
    vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v4);
    *(uint8_t *)(a1 + 796) = 1;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_8877F0  (binary VA: 0x8877f0)
// Original: sub_8877F0
// ----------------------------------------------------------------------------
int sub_8877F0(int a1, char *s)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_8877f0)((uint32_t)a1, (uint32_t)(uintptr_t)s);
}

// ----------------------------------------------------------------------------
// Function: sub_887CD0  (binary VA: 0x887cd0)
// Original: sub_887CD0
// ----------------------------------------------------------------------------
void sub_887CD0(int a1, char a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_887cd0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_887E80  (binary VA: 0x887e80)
// Original: sub_887E80
// ----------------------------------------------------------------------------
int sub_887E80(uint32_t *a1, int a2, char a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_887e80)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_888240  (binary VA: 0x888240)
// Original: sub_888240
// ----------------------------------------------------------------------------
int sub_888240(int a1)
{
  int result;
  int i;
  int v3;
  int v4;
  int v5;
  int *v6;
  int v7;
  int v8;
  int *v9;
  int v10;
  int *v11;
  int v12;
  int v13;
  glf::Self *v14;
  union { vox::EmitterHandle::Self *v15; vox::EmitterHandle::Self *v16; };
  alignas(8) int v17[3];
  alignas(4) uint8_t v18[60];

  result = *(uint32_t *)(a1 + 1100);
  if ( result > 0 )
  {
    for ( i = 0; i < result; ++i )
    {
      if ( *(uint8_t *)(a1 + 1010) != 0 )
      {
        v3 = *(uint32_t *)(a1 + 732) + 44 * i;
        if ( *(uint32_t *)(v3 + 8) == 2 )
        {
          *(uint32_t *)(v3 + 8) = 3;
          v4 = *(uint32_t *)(a1 + 732) + 44 * i;
          if ( (int32_t)*(uint32_t *)(a1 + 1100) > i && *(uint32_t *)(v4 + 32) != 0 )
            sub_85D9E0(a1, i, *(uint32_t *)(v4 + 16), (int)(uintptr_t)(sub_860D20));
          v5 = *(uint32_t *)(a1 + 1092);
          if ( byte_20D5CE8 == 0 )
          {
            v15 = *(vox::EmitterHandle::Self **)(a1 + 1092);
            v12 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5CE8);
            v5 = (int)(uintptr_t)(v15);
            if ( v12 != 0 )
            {
              dword_20D5CF0 = (int)(uintptr_t)(&off_205E460);
              byte_20D5CF4 = 0;
              dword_20D5CF8 = dword_20D7D60;
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5CE8);
              __cxa_atexit((void (*)(void *))sub_85B3A0, &dword_20D5CF0, &unk_20D1280);
              v5 = (int)(uintptr_t)(v15);
            }
          }
          v6 = nullptr;
          if ( byte_20D5CF4 == 0 )
            v6 = (int *)(&dword_20D5CF0);
          v7 = 0;
          if ( v5 >= 0 && v5 < v6[2] )
            v7 = 48 * v5;
          if ( *(uint32_t *)(dword_20D7D50 + v7 + 16) != 0 )
          {
            (*(void (**)(int *, uint32_t))(*(uint32_t *)a1 + 52))(v17, (uint32_t)(uintptr_t)(a1));
            v8 = *(uint32_t *)(a1 + 1092);
            if ( byte_20D5CE8 == 0 )
            {
              v16 = *(vox::EmitterHandle::Self **)(a1 + 1092);
              v13 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5CE8);
              v8 = (int)(uintptr_t)(v16);
              if ( v13 != 0 )
              {
                dword_20D5CF0 = (int)(uintptr_t)(&off_205E460);
                byte_20D5CF4 = 0;
                dword_20D5CF8 = dword_20D7D60;
                _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5CE8);
                __cxa_atexit((void (*)(void *))sub_85B3A0, &dword_20D5CF0, &unk_20D1280);
                v8 = (int)(uintptr_t)(v16);
              }
            }
            v9 = nullptr;
            if ( byte_20D5CF4 == 0 )
              v9 = (int *)(&dword_20D5CF0);
            v10 = 0;
            if ( v8 >= 0 && v8 < v9[2] )
              v10 = 48 * v8;
            v14 = *(glf::Self **)(dword_20D7D50 + v10 + 16);
            v11 = sub_5F28E0();
            sub_AC50D0((vox::EmitterHandle::Self *)v18, (int)(uintptr_t)(v11), v14, v17, 1028443341);
            vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v18);
          }
          result = *(uint32_t *)(a1 + 1100);
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_8884E0  (binary VA: 0x8884e0)
// Original: sub_8884E0
// ----------------------------------------------------------------------------
void sub_8884E0(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_8884e0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_8961A0  (binary VA: 0x8961a0)
// Original: sub_8961A0
// ----------------------------------------------------------------------------
void sub_8961A0(int a1)
{
  uint32_t *v1;

  v1 = *(uint32_t **)(a1 + 720);
  if ( v1 != nullptr )
  {
    sub_7B02E0(v1);
    sub_5F7820((uint32_t *)(a1 + 720), 0);
  }
}



// ============================================================================
// ----------------------------------------------------------------------------
// Function: sub_89A770  (binary VA: 0x89a770)
// Original: sub_89A770
// ----------------------------------------------------------------------------
int sub_89A770(uint8_t *a1, int a2)
{
  int v4;
  char v5; // bp
  void (*v6)(uint8_t *, int);
  uint8_t v7;
  int v9;
  int v10;
  unsigned int v11;
  int v12;
  int v13;
  int *v14;
  int *v15;
  bool v16;
  glitch::scene::ISceneNode::Self *v17;
  int v18;
  glf::Self *v19;
  alignas(8) uint8_t v20[32];
  union {
    alignas(8) uint8_t _g4_raw[40];
    int _m0[6];
    struct { uint8_t _p[24]; char _m; } _s1;
    struct { uint8_t _p[25]; char _m; } _s2;
    struct { uint8_t _p[28]; int _m; } _s3;
    struct { uint8_t _p[32]; char _m; } _s4;
    struct { uint8_t _p[36]; int _m; } _s5;
  } _g4_u0;
  int (&v21)[6] = _g4_u0._m0;
  char &v22 = _g4_u0._s1._m;
  char &v23 = _g4_u0._s2._m;
  int &v24 = _g4_u0._s3._m;
  char &v25 = _g4_u0._s4._m;
  int &v26 = _g4_u0._s5._m;

  sub_C16F50(a1, a2);
  G4_VCALL<void>(a1, 656, a2);
  if ( *((int *)a1 + 274) > 0 && (v4 = **((uint32_t **)a1 + 276)) != 0 )
  {
    if ( (a1[1016] & 0x10) == 0 )
    {
      v9 = *((uint32_t *)a1 + 397);
      if ( v9 == 6 || v9 == 0 )
        G4_VCALL<void>(a1, 416);
    }
  }
  else
  {
    if ( a1[1012] != 0 && G4_VCALL<uint8_t>(a1, 636) != 0 )
    {
      v18 = *(uint32_t *)a1;
      a1[1012] = 0;
      (*(void (**)(uint8_t *))(v18 + 420))(a1);
    }
    v10 = *((uint32_t *)a1 + 274);
    v11 = *((uint32_t *)a1 + 254) & 0xFFF7FFFF;
    *((uint32_t *)a1 + 254) = v11;
    *((uint32_t *)a1 + 302) = 0;
    *((uint32_t *)a1 + 301) = 0;
    *((uint32_t *)a1 + 300) = 0;
    *((uint32_t *)a1 + 303) = 0;
    *((uint32_t *)a1 + 304) = 0;
    if ( v10 > 0 )
    {
      v12 = **((uint32_t **)a1 + 276);
      if ( v12 == sub_8F0680(v4) )
        goto LABEL_4;
      v11 = *((uint32_t *)a1 + 254);
    }
    *((uint32_t *)a1 + 254) = v11 | 0x40;
  }
LABEL_4:
  G4_VCALL<void>(a1, 476, a2);
  if ( a1[1000] != 0 )
  {
    if ( (a1[1019] & 2) != 0 )
    {
      G4_VCALL<void>(a1, 272, 0);
      if ( a1[2056] == 0 )
      {
LABEL_7:
        if ( a1[1000] == 0 )
          goto LABEL_8;
LABEL_28:
        G4_VCALL<void>(a1, 480, a2);
        v17 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(a1, 168);
        glitch::scene::ISceneNode::updateAbsolutePosition(v17, true);
        goto LABEL_8;
      }
    }
    else if ( a1[2056] == 0 )
    {
      goto LABEL_7;
    }
    memset(v21, 0, 12);
    v21[3] = 1028443341;
    v21[4] = 1065353216;
    v21[5] = 1065353216;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    v15 = sub_5F28E0();
    sub_AB1FF0((int)(uintptr_t)(v15), 2, (vox::EmitterHandle::Self *)(a1 + 1800), (int)(uintptr_t)(v21));
    v16 = a1[1000] == 0;
    a1[2056] = 0;
    if ( v16 )
      goto LABEL_8;
    goto LABEL_28;
  }
LABEL_8:
  v5 = G4_VCALL<int>(a1, 428);
  if ( (uint8_t)sub_62F450(0) != 0
    && G4_VCALL<uint8_t>(a1, 548) != 0
    && v5 == 0
    && a1[2032] != 0
    && (uint8_t)sub_86BE80((int)(uintptr_t)(a1)) != 0
    && (a1[1135] != 0
     || (v13 = *((uint32_t *)a1 + 195)) == 0
     || (*(uint8_t (**)(uint32_t))(*(uint32_t *)v13 + 32))(*((uint32_t *)a1 + 195)) == 0) )
  {
    v19 = *((glf::Self **)a1 + 509);
    v14 = sub_5F28E0();
    sub_AC4FE0((vox::EmitterHandle::Self *)v20, v14, v19, 1028443341);
    vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v20);
  }
  a1[2032] = v5;
  G4_VCALL<void>(a1, 520, a2);
  G4_VCALL<void>(a1, 496, a2);
  G4_VCALL<void>(a1, 492, a2);
  G4_VCALL<void>(a1, 516, a2);
  G4_VCALL<void>(a1, 512, a2);
  G4_VCALL<void>(a1, 644, a2);
  G4_VCALL<void>(a1, 500, a2);
  G4_VCALL<void>(a1, 484, a2);
  sub_8712A0((int)(uintptr_t)(a1), (float)*(int *)(dword_20DDDC0 + 1080) * 0.001f);
  G4_VCALL<void>(a1, 488, a2);
  sub_899A80((int)(uintptr_t)(a1), a2);
  G4_VCALL<void>(a1, 480, a2);
  G4_VCALL<void>(a1, 524, a2);
  v6 = *(void (**)(uint8_t *, int))(*(uint32_t *)a1 + 780);
  v7 = G4_VCALL<int>(a1, 784);
  v6(a1, v7 ^ 1);
  G4_VCALL<void>(a1, 508, a2, 0);
  G4_VCALL<void>(a1, 504, a2);
  return G4_VCALL<int>(a1, 528, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_89BCF0  (binary VA: 0x89bcf0)
// Original: sub_89BCF0
// ----------------------------------------------------------------------------
int sub_89BCF0(uint32_t *a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  unsigned int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  uint32_t *v12;
  char *v13;
  char *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  uint32_t *v23;
  int v24;
  int v25;
  int v26;
  float v27; // xmm0_4
  float v28; // xmm1_4
  float v29; // xmm2_4
  long double v30; // fst7
  int v31;
  float v32; // xmm0_4
  uint32_t *v33;
  int v34;
  char v35;
  int v36;
  int result;
  void *v38;
  void *v39;
  uint32_t *v40;
  union { uint32_t *v41; uint32_t *v42; };
  int v43;
  uint32_t *v44;
  char *v45;
  uint32_t *v46;
  alignas(8) int v47;
  int v48;
  int v49;
  int v50;
  int v51;
  int v52;
  int v53;
  int v54;
  int v55;
  char v56;
  int v57;
  int v58;
  int v59;
  int v60;
  alignas(16) uint32_t v61[15];

  v1 = (int)(uintptr_t)(a1);
  v2 = a1[519];
  if ( v2 < 0 || v2 >= (unsigned int)dword_20D9580 )
    a1[519] = 0;
  v3 = a1[520];
  if ( v3 < 0 || v3 >= (unsigned int)dword_20D9580 )
    a1[520] = 0;
  v4 = a1[521];
  v5 = dword_20D9600;
  if ( v4 < 0 || dword_20D9600 <= (unsigned int)v4 )
    a1[521] = 0;
  v6 = a1[522];
  if ( v6 < 0 || v5 <= v6 )
  {
    v7 = a1[523];
    a1[522] = 0;
    if ( v7 < 0 )
      goto LABEL_43;
  }
  else
  {
    v7 = a1[523];
    if ( v7 < 0 )
      goto LABEL_43;
  }
  if ( v7 < v5 )
  {
    v8 = a1[524];
    if ( v8 < 0 )
      goto LABEL_44;
    goto LABEL_12;
  }
LABEL_43:
  v8 = a1[524];
  a1[523] = 0;
  if ( v8 < 0 )
  {
LABEL_44:
    v9 = a1[525];
    a1[524] = 0;
    if ( v9 < 0 )
      goto LABEL_45;
    goto LABEL_14;
  }
LABEL_12:
  if ( v5 <= v8 )
    goto LABEL_44;
  v9 = a1[525];
  if ( v9 < 0 )
  {
LABEL_45:
    a1[525] = 0;
    goto LABEL_15;
  }
LABEL_14:
  if ( v5 <= v9 )
    goto LABEL_45;
LABEL_15:
  v10 = a1[526];
  if ( v10 < 0 || v10 >= v5 )
    a1[526] = 0;
  v11 = a1[331];
  v12 = (uint32_t *)sub_4EBC30(92 * v11 + 4, 1);
  *v12 = v11;
  v13 = (char *)(v12 + 1);
  v43 = v11 - 1;
  v45 = (char *)(v12 + 1);
  if ( v11 != 0 )
  {
    v46 = v12 + 2;
    v44 = v12 + 12;
    v14 = (char *)(v12 + 1);
    v15 = v12 + 3;
    v16 = v12 + 6;
    v17 = v12 + 16;
    do
    {
      v18 = v14 - v45;
      *(uint32_t *)v14 = 0;
      *(uint32_t *)((char *)v46  + ((uintptr_t)(v14) - (uintptr_t)(v45))) = 0;
      v40 = v16;
      v41 = v15;
      sub_5F7820((uint32_t *)v14 + 1, 0);
      v15 = v41;
      --v43;
      *(uint32_t *)((char *)v41 + v18) = 0;
      *(uint32_t *)((char *)v41 + v18 + 4) = 0;
      *(uint32_t *)((char *)v41 + v18 + 8) = 0;
      v16 = v40;
      *(uint32_t *)((char *)v40 + v18) = 0;
      *(uint32_t *)((char *)v40 + v18 + 4) = 0;
      *(uint32_t *)((char *)v40 + v18 + 8) = 0;
      *((uint32_t *)v14 + 8) = 0;
      *((uint32_t *)v14 + 9) = 0;
      v14[40] = 0;
      *(uint32_t *)((char *)v44 + v18) = 0;
      *(uint32_t *)((char *)v44 + v18 + 4) = 0;
      *(uint32_t *)((char *)v44 + v18 + 8) = 0;
      *((uint32_t *)v14 + 14) = 0;
      *(uint32_t *)((char *)v17 + v18 + 4) = -1;
      *(uint32_t *)((char *)v17 + v18 + 8) = -1;
      *(uint32_t *)((char *)v17 + v18 + 12) = 0;
      *(uint32_t *)((char *)v17 + v18 + 16) = 0;
      *(uint32_t *)((char *)v17 + v18 + 20) = 0;
      *(uint32_t *)((char *)v17 + v18 + 24) = 0;
      *(uint32_t *)((char *)v17 + v18 + 28) = 0;
      *(uint32_t *)((char *)v17 + v18) = ((uint32_t)(uintptr_t)&off_208D8A8);
      v14 += 92;
    }
    while ( v43 != -1 );
    v1 = (int)(uintptr_t)(a1);
    v13 = v45;
  }
  v19 = *(uint32_t *)(v1 + 1324);
  *(uint32_t *)(v1 + 1332) = (uint32_t)(uintptr_t)(v13);
  if ( v19 > 0 )
  {
    v20 = 0;
    v21 = 0;
    do
    {
      v47 = 0;
      ++v20;
      sub_5F7820(&v47, 0);
      v22 = *(uint32_t *)(v1 + 1332);
      v61[0] = ((uint32_t)(uintptr_t)&off_208D8A8);
      v48 = 0;
      v49 = 0;
      v50 = 0;
      v51 = 0;
      v23 = (uint32_t *)(v22 + v21);
      v52 = 0;
      v53 = 0;
      v54 = 0;
      v55 = 0;
      v56 = 0;
      v57 = 0;
      v58 = 0;
      v59 = 0;
      v60 = 0;
      v61[1] = -1;
      v61[2] = -1;
      memset(&v61[3], 0, 20);
      *v23 = 0;
      v42 = v23;
      v21 += 92;
      sub_5F7820(v23 + 1, v47);
      v42[2] = v48;
      v42[3] = v49;
      v42[4] = v50;
      v42[5] = v51;
      v42[6] = v52;
      v42[7] = v53;
      v42[8] = v54;
      v42[9] = v55;
      *((uint8_t *)v42 + 40) = v56;
      v42[11] = v57;
      v42[12] = v58;
      v42[13] = v59;
      v42[14] = v60;
      vox::EmitterHandle::opAssign((vox::EmitterHandle::Self *)(v42 + 15), (const vox::EmitterHandle::Self *)v61);
      vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v61);
      sub_5F7820(&v47, 0);
    }
    while ( (int32_t)*(uint32_t *)(v1 + 1324) > v20 );
  }
  G4_VCALL<void>(v1, 40, 256, 1);
  sub_891930(v1, *(uint32_t *)(v1 + 1092));
  sub_C166A0(v1);
  sub_C180F0((const void *)(uintptr_t)(v1), 2);
  v24 = *(uint32_t *)(v1 + 1064);
  *(uint8_t *)(v1 + 1004) = (*(uint8_t *)(v1 + 176) & 4) != 0;
  *(uint32_t *)(v1 + 1064) = v24 * v24;
  v25 = G4_VCALL<int>(v1, 672);
  v26 = G4_VCALL<int>(v1, 692);
  v27 = sqrt((double)(float)v25 * (float)v25 - (double)(float)v26 * (float)v26);
  v28 = (float)((float)v26 * (float)v26) + (float)(v27 * v27);
  if ( v28 != 0.0 )
  {
    v29 = 1.0 / fsqrt(v28);
    v27 = v27 * (float)((float)((float)((float)(v28 * v29) * v29) + -3.0) * (float)(v29 * -0.5));
  }
  *(uint32_t *)(v1 + 1020) = 0;
  v30 = acos(fminf(fmaxf(v27, -1.0), 1.0));
  v31 = *(uint32_t *)(v1 + 1164);
  v32 = v30;
  *(float *)(v1 + 1072) = v32;
  if ( *(uint32_t *)(v31 - 12) != 0 )
  {
    G4_VCALL<void>(v1, 628, v31, 0);
  }
  else
  {
    v33 = *(uint32_t **)(v1 + 956);
    *(uint32_t *)(v1 + 956) = 0;
    if ( v33 != nullptr )
      sub_5459C0((uint32_t *)((char *)v33 + *(uint32_t *)(*v33 - 12)));
    *(uint32_t *)(v1 + 960) = 0;
  }
  v34 = *(uint32_t *)(v1 + 1040);
  *(uint8_t *)(v1 + 994) = 0;
  if ( v34 >= 0 && v34 < (unsigned int)dword_20D7EA0 )
  {
    v35 = 1;
  }
  else
  {
    *(uint32_t *)(v1 + 1040) = -1;
    v35 = 0;
  }
  v36 = *(uint32_t *)(v1 + 1044);
  if ( v36 >= 0 && v36 < (unsigned int)dword_20D7EA0 )
  {
    result = 1;
  }
  else
  {
    *(uint32_t *)(v1 + 1044) = -1;
    result = 0;
  }
  if ( (v35 != 0 || (uint8_t)result != 0) && *(uint32_t *)(v1 + 1048) == 0 )
  {
    v38 = (void *)sub_4EBBF0(0x54u, 1);
    memset(v38, 0, 0x54u);
    sub_8ECB50(v38);
    *(uint32_t *)v38 = (uint32_t)(uintptr_t)(&off_2064448);
    *(uint32_t *)(v1 + 1048) = (uint32_t)(uintptr_t)(v38);
    result = G4_VCALL<int>(v38, 8);
  }
  if ( *(uint8_t *)(v1 + 1132) == 0 && *(uint32_t *)(v1 + 1048) == 0 )
  {
    v39 = (void *)sub_4EBBF0(0x54u, 1);
    memset(v39, 0, 0x54u);
    sub_8ECB50(v39);
    *(uint32_t *)v39 = (uint32_t)(uintptr_t)(&off_2061AA8);
    *(uint32_t *)(v1 + 1048) = (uint32_t)(uintptr_t)(v39);
    G4_VCALL<void>(v39, 8);
    return (*(int (**)(uint32_t))(**(uint32_t **)(v1 + 1048) + 20))(*(uint32_t *)(v1 + 1048));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_8A06B0  (binary VA: 0x8a06b0)
// Original: sub_8A06B0
// ----------------------------------------------------------------------------
unsigned int sub_8A06B0(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  g4_cxa_guard_t *v1;
  int v2;
  int v3;
  uint8_t *v4;
  int v5;
  int v6;
  int v7;
  uint32_t *v8;
  int v9;
  int v10;
  uint32_t v11;
  uint32_t *v12;
  int v13;
  int v14;
  int *v15;
  int *v16;
  int *v17;
  int v18;
  int *v19;
  uint32_t v20;
  int v21;
  int *v22;
  uint32_t v23;
  uint32_t v24;
  unsigned int result;
  unsigned int v26;
  unsigned int v27;
  unsigned int v28;
  int *v29;
  uint32_t *v30;
  g4_cxa_guard_t *v31;
  g4_cxa_guard_t *v32;
  unsigned int v33;
  g4_cxa_guard_t *v34;
  union { uint32_t *v35; uint32_t *v36; };
  g4_cxa_guard_t *v37;
  union {
    alignas(8) uint8_t _g4_raw[40];
    int _m0[6];
    struct { uint8_t _p[24]; char _m; } _s1;
    struct { uint8_t _p[25]; char _m; } _s2;
    struct { uint8_t _p[28]; int _m; } _s3;
    struct { uint8_t _p[32]; char _m; } _s4;
    struct { uint8_t _p[36]; int _m; } _s5;
  } _g4_u0;
  int (&v38)[6] = _g4_u0._m0;
  char &v39 = _g4_u0._s1._m;
  char &v40 = _g4_u0._s2._m;
  int &v41 = _g4_u0._s3._m;
  char &v42 = _g4_u0._s4._m;
  int &v43 = _g4_u0._s5._m;

  v1 = (g4_cxa_guard_t *)a1;
  sub_87AD50(a1);
  G4_VCALL<void>(v1, 780, 1);
  v2 = *(uint32_t *)(a1 + 780);
  if ( v2 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v2 + 4))(*(uint32_t *)(a1 + 780));
  v3 = *(uint32_t *)(a1 + 784);
  *(uint32_t *)(a1 + 780) = 0;
  if ( v3 != 0 )
    G4_VCALL<void>(v3, 4);
  *(uint32_t *)(a1 + 784) = 0;
  if ( (uint8_t)sub_520300(a1 + 672) != 0 && *(uint32_t *)(a1 + 680) != 0 )
  {
    v4 = sub_520290(a1 + 672);
    G4_VCALL<void>(v4, 76, 0);
  }
  sub_5F7770((uint32_t *)(a1 + 1036), 0);
  v5 = *(uint32_t *)(a1 + 1096);
  *(uint32_t *)(a1 + 1016) &= ~0x20000000u;
  *(uint8_t *)(a1 + 1011) = 0;
  if ( v5 > 0 )
  {
    v6 = 0;
    v7 = 0;
    v8 = (uint32_t *)a1;
    do
    {
      v35 = v8;
      v9 = v7 + v8[276];
      ++v6;
      sub_5F7770((uint32_t *)v9, 0);
      v7 += 20;
      *(uint32_t *)(v9 + 4) = 0;
      *(uint32_t *)(v9 + 8) = 0;
      *(uint32_t *)(v9 + 12) = 0;
      *(uint8_t *)(v9 + 16) = 0;
      v8 = v35;
    }
    while ( v6 < (int32_t)v35[274] );
    v1 = (g4_cxa_guard_t *)(v35);
  }
  if ( v1[275] > 0 )
  {
    v10 = 0;
    v11 = 0;
    do
    {
      v12 = (uint32_t *)(v1[183] + v10);
      v13 = v12[8];
      if ( v13 != 0 )
      {
        v14 = *(uint32_t *)G4_VCALL<int>(v13, 68);
        if ( v14 != 0 )
        {
          *(uint32_t *)(v14 + 8) = 0;
          *(uint32_t *)(v14 + 12) = 0;
        }
        v12 = (uint32_t *)(v10 + v1[183]);
      }
      v12[3] = -1;
      v12[4] = -1;
      v12[7] = 0;
      v12[8] = 0;
      v36 = v12;
      sub_5F7770(v12 + 9, 0);
      ++v11;
      v10 += 44;
      v36[2] = 0;
      v36[5] = 0;
      v36[6] = 0;
      *((uint8_t *)v36 + 40) = 0;
    }
    while ( v11 < v1[275] );
  }
  G4_VCALL<void>(v1, 360);
  *((uint8_t *)v1 + 994) = 0;
  v15 = sub_5F28E0();
  if ( (uint8_t)sub_AB0DA0((int)(uintptr_t)(v15), (vox::EmitterHandle::Self *)(v1 + 426)) != 0 )
  {
    memset(v38, 0, 12);
    v38[3] = 1028443341;
    v38[4] = 1065353216;
    v38[5] = 1065353216;
    v39 = 0;
    v40 = 0;
    v41 = 0;
    v42 = 0;
    v43 = 0;
    v16 = sub_5F28E0();
    sub_AB1FF0((int)(uintptr_t)(v16), 2, (vox::EmitterHandle::Self *)(v1 + 426), (int)(uintptr_t)(v38));
    v17 = sub_5F28E0();
    sub_AB2470((int)(uintptr_t)(v17), (vox::EmitterHandle::Self *)(v1 + 426));
  }
  G4_VCALL<void>(v1, 76);
  G4_VCALL<void>(v1, 364, 1);
  v18 = v1[372];
  if ( v18 != 0 )
  {
    v19 = sub_5F28E0();
    sub_AB15B0(v19, (const void *)(uintptr_t)(v18));
    v20 = v1[372];
    if ( v20 != 0 )
      (*(void (**)(g4_cxa_guard_t))(*(uint32_t *)v20 + 4))(v1[372]);
    v1[372] = 0;
    v1[398] = 1065353216;
  }
  v21 = v1[399];
  if ( v21 != 0 )
  {
    v22 = sub_5F28E0();
    sub_AB15B0(v22, (const void *)(uintptr_t)(v21));
    v23 = v1[399];
    if ( v23 != 0 )
      (*(void (**)(g4_cxa_guard_t))(*(uint32_t *)v23 + 4))(v1[399]);
    v1[399] = 0;
  }
  G4_VCALL<void>(v1, 284);
  v24 = v1[118];
  result = v1[117];
  v26 = result;
  if ( (v24 - result) >> 2 != 0 )
  {
    v27 = 0;
    v28 = 0;
    while ( 1 )
    {
      v30 = *(uint32_t **)(result + 4 * v27);
      if ( v30 != nullptr )
      {
        if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
        {
          sub_5B3AF0(&dword_20D4A60);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
          __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
        }
        v29 = nullptr;
        if ( byte_20D4A64 == 0 )
          v29 = (int *)(&dword_20D4A60);
        sub_5D8870((int)(uintptr_t)(v29), v30, 0);
        v26 = v1[117];
        v24 = v1[118];
      }
      v27 = ++v28;
      result = (int)(v24 - v26) >> 2;
      if ( v28 >= result )
        break;
      result = v26;
    }
  }
  if ( v24 != v26 )
  {
    v37 = v1;
    v31 = (g4_cxa_guard_t *)v26;
    v32 = (g4_cxa_guard_t *)v24;
    v33 = v26;
    do
    {
      v34 = v31++;
      sub_8BA270(v34, 0);
    }
    while ( v32 != v31 );
    v26 = v33;
    v1 = v37;
  }
  v1[118] = v26;
  return result;
}

