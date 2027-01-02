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

extern "C" void g4r_995c20(void);
extern "C" void g4r_996170(void);
extern "C" void g4r_997c60(void);
extern "C" void g4r_997d40(void);
extern "C" void g4r_997e40(void);
extern "C" void g4r_99bd80(void);
extern "C" void g4r_9a1c30(void);
extern "C" void g4r_9a1e30(void);
extern "C" void g4r_9a27e0(void);
extern "C" void g4r_9a2b80(void);
extern "C" void g4r_9a5670(void);
extern "C" void g4r_9a6d10(void);
extern "C" void g4r_9a6da0(void);
extern "C" void g4r_9a83b0(void);
extern "C" void g4r_9a86f0(void);
extern "C" void g4r_9ab9e0(void);
extern "C" void g4r_9af650(void);
extern "C" void g4r_9afc10(void);
extern "C" void g4r_9b0440(void);
extern "C" void g4r_9b0890(void);
extern "C" void g4r_9b09e0(void);
extern "C" void g4r_9b4550(void);
extern "C" void g4r_9b49d0(void);
extern "C" void g4r_9b4eb0(void);
extern "C" void g4r_9b7760(void);
extern "C" void g4r_9b7830(void);
extern "C" void g4r_9bb650(void);
extern "C" void g4r_9bb8a0(void);
extern "C" void g4r_9bbb00(void);
extern "C" void g4r_9c11a0(void);

// ----------------------------------------------------------------------------
// Function: sub_995C20  (binary VA: 0x995c20)
// Original: sub_995C20
// ----------------------------------------------------------------------------
int sub_995C20(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_995c20)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_996010  (binary VA: 0x996010)
// Original: sub_996010
// ----------------------------------------------------------------------------
int sub_996010(uint32_t *a1)
{
  int v1;
  bool v2;
  uint8_t *v3;
  int result;

  v1 = lrand48();
  if ( *((uint8_t *)a1 + 1944) != 0
    && (*((uint8_t *)a1 + 3195) != 0 || v1 % 100 < (int32_t)*(uint32_t *)(dword_20D9EF0 + 104 * a1[474] + 56)) )
  {
    v2 = byte_20D4D70 == 0;
    *((uint8_t *)a1 + 3194) = 1;
    if ( v2 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D70) != 0 )
    {
      sub_5BEF40(&unk_20D4D80);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D70);
      __cxa_atexit((void (*)(void *))sub_5BEE10, &unk_20D4D80, &unk_20D1280);
    }
    v3 = nullptr;
    if ( byte_20D4D84 == 0 )
      v3 = (uint8_t *)(&unk_20D4D80);
    if ( v3[184] != 0 )
    {
      a1[468] |= 0x20000000u;
      a1[469] = a1[469];
    }
  }
  else
  {
    *((uint8_t *)a1 + 3194) = 0;
  }
  if ( *((uint8_t *)a1 + 3194) == 0 )
    *((uint8_t *)a1 + 3378) = 1;
  sub_992A00((int)(uintptr_t)(a1), 1);
  G4_VCALL<void>(a1, 152);
  result = sub_995C20(a1);
  a1[468] &= 0xBDFFFFFF;
  a1[469] &= 0xFFFFFFF5;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_996170  (binary VA: 0x996170)
// Original: sub_996170
// ----------------------------------------------------------------------------
void sub_996170(int a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_996170)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_997250  (binary VA: 0x997250)
// Original: sub_997250
// ----------------------------------------------------------------------------
int sub_997250(int a1, int a2, int a3, int a4, int a5)
{
  return sub_997260(a1 - 964, a2, a3, a4, COERCE_FLOAT(a5));
}

// ----------------------------------------------------------------------------
// Function: sub_9973D0  (binary VA: 0x9973d0)
// Original: sub_9973D0
// ----------------------------------------------------------------------------
int sub_9973D0(uint32_t *a1)
{
  int v1;
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  uint32_t *v7;
  uint32_t *v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;

  sub_520250((a1 + 124));
  sub_520250((a1 + 127));
  sub_520250((a1 + 130));
  sub_520250((a1 + 133));
  sub_520250((a1 + 136));
  sub_520250((a1 + 139));
  sub_520250((a1 + 142));
  sub_520250((a1 + 145));
  a1[149] = 0;
  v1 = 0;
  sub_520250((a1 + 145));
  v2 = (uint32_t *)a1[963];
  a1[963] = 0;
  v9 = v2;
  sub_5EDFE0(&v9);
  v3 = (uint32_t *)a1[964];
  a1[964] = 0;
  v10 = v3;
  sub_5EDFE0(&v10);
  v4 = (uint32_t *)a1[243];
  a1[243] = 0;
  v11 = v4;
  sub_5EDFE0(&v11);
  v5 = (uint32_t *)a1[244];
  a1[244] = 0;
  v12 = v5;
  sub_5EDFE0(&v12);
  do
  {
    v6 = (int)(uintptr_t)(&a1[v1++ + 1220]);
    v7 = *(uint32_t **)(v6 + 4);
    *(uint32_t *)(v6 + 4) = 0;
    v13 = v7;
    sub_5EDFE0(&v13);
  }
  while ( v1 != 15 );
  sub_C170B0(a1);
  return (int)(uintptr_t)(sub_C15D00(a1));
}

// ----------------------------------------------------------------------------
// Function: sub_997580  (binary VA: 0x997580)
// Original: sub_997580
// ----------------------------------------------------------------------------
int sub_997580(int a1)
{
  uint32_t *v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int result;
  uint32_t *v8;

  (*(void (**)(uint32_t))(**(uint32_t **)(a1 + 56) + 132))(*(uint32_t *)(a1 + 56));
  v1 = *(uint32_t **)(a1 + 56);
  *(uint32_t *)(a1 + 56) = 0;
  v8 = v1;
  sub_5EDFE0(&v8);
  v2 = *(uint32_t *)(a1 + 24);
  if ( v2 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v2 + 4))(*(uint32_t *)(a1 + 24));
  v3 = *(uint32_t *)(a1 + 28);
  if ( v3 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v3 + 4))(*(uint32_t *)(a1 + 28));
  v4 = *(uint32_t *)(a1 + 32);
  if ( v4 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v4 + 4))(*(uint32_t *)(a1 + 32));
  v5 = *(uint32_t *)(a1 + 36);
  if ( v5 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v5 + 4))(*(uint32_t *)(a1 + 36));
  v6 = *(uint32_t *)(a1 + 40);
  if ( v6 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v6 + 4))(*(uint32_t *)(a1 + 40));
  result = *(uint32_t *)(a1 + 52);
  if ( result != 0 )
    return (*(int (**)(uint32_t))(*(uint32_t *)result + 4))(*(uint32_t *)(a1 + 52));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_997A80  (binary VA: 0x997a80)
// Original: sub_997A80
// ----------------------------------------------------------------------------
int sub_997A80(int a1, char *a2, char *a3)
{
  int v3;
  int v4;
  int v5;
  unsigned int v6;
  int v7;
  int *v8;
  int v9;
  int v10;
  glitch::collada::CModularSkinnedMeshSceneNode::Self **v11;
  glitch::collada::CModularSkinnedMeshSceneNode::Self **v12;
  int ModuleId;
  glitch::collada::CModularSkinnedMeshSceneNode::Self **v15;
  uint32_t *v16;
  unsigned int v17;
  uint8_t v18;
  int v19;
  int CategoryId;
  int v21;
  void (*v22)(int *, int, glitch::collada::CModularSkinnedMeshSceneNode::Self ***, uint32_t **);
  glitch::collada::CModularSkinnedMeshSceneNode::Self *v23;
  uint32_t *v24;
  struct alignas(4) {
    glitch::collada::CModularSkinnedMeshSceneNode::Self **v25;
    glitch::collada::CModularSkinnedMeshSceneNode::Self **v26;
    int v27;
  } s_v25;

  v3 = dword_20D7670;
  v21 = dword_20D7674;
  v18 = 0;
  if ( -1227133513 * ((dword_20D7674 - dword_20D7670) >> 2) != 0 )
  {
    v4 = dword_20D7670;
    v5 = 0;
    v6 = 0;
    while ( 1 )
    {
      v7 = v3 + v5;
      if ( *(uint32_t *)(v7 + 8) != 0 && *(uint8_t *)(v7 + 25) != 0 )
      {
        v16 = *(uint32_t **)(v7 + 8);
        s_v25.v25 = nullptr;
        s_v25.v26 = nullptr;
        s_v25.v27 = 0;
        v8 = *(int **)(sub_B97E00(v4) + 16);
        v9 = *v8;
        v24 = v16;
        v22 = *(void (**)(int *, int, glitch::collada::CModularSkinnedMeshSceneNode::Self ***, uint32_t **))(v9 + 36);
        __sync_add_and_fetch((uint32_t *)((char *)v16 + *(uint32_t *)(*v16 - 16) + 4), 1u);
        v22(v8, 1298489700, &s_v25.v25, &v24);
        sub_5EDFE0(&v24);
        v10 = (int)(uintptr_t)(s_v25.v25);
        v23 = nullptr;
        if ( (unsigned int)((char *)s_v25.v26 - (char *)s_v25.v25) >> 2 != 0 )
          v23 = *s_v25.v25;
        if ( s_v25.v25 != s_v25.v26 )
        {
          v19 = v5;
          v17 = v6;
          v11 = s_v25.v26;
          v12 = s_v25.v25;
          do
          {
            v15 = v12++;
            sub_5EDFE0((uint32_t **)v15);
          }
          while ( v11 != v12 );
          v5 = v19;
          v6 = v17;
          v10 = (int)(uintptr_t)(s_v25.v25);
        }
        if ( v10 != 0 )
          gll_operator_delete_arr(v10);
        if ( v23 != nullptr )
        {
          CategoryId = glitch::collada::CModularSkinnedMeshSceneNode::getCategoryId(v23, a2);
          ModuleId = glitch::collada::CModularSkinnedMeshSceneNode::getModuleId(v23, a3);
          if ( ModuleId >= 0 && CategoryId >= 0 )
            glitch::collada::CModularSkinnedMeshSceneNode::setCategoryModule(v23, CategoryId, ModuleId, true);
        }
        v4 = dword_20D7670;
        v21 = dword_20D7674;
        v18 = 1;
      }
      ++v6;
      v5 += 28;
      if ( v6 >= -1227133513 * ((v21 - v4) >> 2) )
        break;
      v3 = v4;
    }
  }
  return v18;
}

// ----------------------------------------------------------------------------
// Function: sub_997C60  (binary VA: 0x997c60)
// Original: sub_997C60
// ----------------------------------------------------------------------------
int sub_997C60(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_997c60)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_997D40  (binary VA: 0x997d40)
// Original: sub_997D40
// ----------------------------------------------------------------------------
int sub_997D40(int a1, char *a2, int a3, int a4, int a5, int a6, uint32_t *a7, glitch::collada::CModularSkinnedMeshSceneNode::Self **a8, glitch::collada::CModularSkinnedMeshSceneNode::Self **a9, int a10)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_997d40)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_997E40  (binary VA: 0x997e40)
// Original: sub_997E40
// ----------------------------------------------------------------------------
int sub_997E40(int a1, int a2, int a3, int a4, int a5, int a6, uint32_t *a7, glitch::collada::CModularSkinnedMeshSceneNode::Self **a8, glitch::collada::CModularSkinnedMeshSceneNode::Self **a9, int a10)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_997e40)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_99A4A0  (binary VA: 0x99a4a0)
// Original: sub_99A4A0
// ----------------------------------------------------------------------------
int sub_99A4A0(int a1)
{
  int v1;
  int *v3;
  int v4;
  int v5;
  int v6;
  uint32_t *v7;
  int v8;
  int *v9;
  uint8_t v10[44];

  v1 = 0;
  if ( a1 == sub_8F0680() )
  {
    if ( byte_20D34B0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D34B0) != 0 )
    {
      sub_5B54D0(&dword_20D34C0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D34B0);
      __cxa_atexit((void (*)(void *))sub_5D43D0, &dword_20D34C0, &unk_20D1280);
    }
    v3 = nullptr;
    if ( byte_20D34C4 == 0 )
      v3 = (int *)(&dword_20D34C0);
    v1 = 0;
    if ( sub_5B7F30((int)(uintptr_t)(v3), 6) > 0 )
    {
      v4 = sub_8F0680();
      v5 = ((const G4SecureInt32 *)(uintptr_t)(v4 + 1852))->GetRawValue();
      if ( (uint8_t)(((const G4SecureInt32 *)(uintptr_t)(a1 + 1860))->operator>(v5)) != 0 )
      {
        v6 = ((const G4SecureInt32 *)(uintptr_t)(a1 + 1860))->GetValue();
        v7 = (uint32_t *)sub_8F0680();
        sub_8F2FE0(v7, v6);
        v8 = sub_8F0680();
        sub_8F3C20(v8, 74, 1);
        v9 = sub_5F28E0();
        sub_AC4FE0((vox::EmitterHandle::Self *)v10, v9, (glf::Self *)"sfx_use_vest", 1028443341);
        v1 = 1;
        vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v10);
      }
    }
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_99A610  (binary VA: 0x99a610)
// Original: sub_99A610
// ----------------------------------------------------------------------------
int sub_99A610(int a1)
{
  int *v1;
  int v2;
  int v3;
  int *v4;
  uint8_t *v5;
  int v6;
  int v7;
  int v8;
  int v10;
  int *v11;
  uint8_t v12[44];

  if ( byte_20D34B0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D34B0) != 0 )
  {
    sub_5B54D0(&dword_20D34C0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D34B0);
    __cxa_atexit((void (*)(void *))sub_5D43D0, &dword_20D34C0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D34C4 == 0 )
    v1 = (int *)(&dword_20D34C0);
  v2 = sub_5B7F30((int)(uintptr_t)(v1), 739);
  v3 = 0;
  if ( v2 > 0 )
  {
    if ( byte_20D34B0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D34B0) != 0 )
    {
      sub_5B54D0(&dword_20D34C0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D34B0);
      __cxa_atexit((void (*)(void *))sub_5D43D0, &dword_20D34C0, &unk_20D1280);
    }
    v4 = nullptr;
    if ( byte_20D34C4 == 0 )
      v4 = (int *)(&dword_20D34C0);
    v5 = sub_5B5800((int)(uintptr_t)(v4), 739);
    v6 = sub_8F81D0((int)(uintptr_t)(v5 + 4));
    v7 = (int32_t)(((const G4SecureInt32 *)(uintptr_t)(a1 + 288))->GetRawValue() * v6) / 100;
    if ( v7 <= 0 )
      v7 = 1;
    (&(((G4SecureInt32 *)(uintptr_t)(a1 + 288))->operator=(v7)));
    v8 = sub_8F0680();
    v3 = 0;
    if ( a1 == v8 )
    {
      v10 = sub_8F0680();
      sub_8F0EF0(v10, 3);
      v11 = sub_5F28E0();
      sub_AC4FE0((vox::EmitterHandle::Self *)v12, v11, (glf::Self *)"sfx_healthless_pack", 1028443341);
      vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v12);
      return 1;
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sub_99A800  (binary VA: 0x99a800)
// Original: sub_99A800
// ----------------------------------------------------------------------------
int sub_99A800(int a1)
{
  int *v1;
  int v2;
  int v3;
  int v5;
  int v6;
  int *v7;
  int v8;
  alignas(16) uint8_t v9[44];

  if ( byte_20D34B0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D34B0) != 0 )
  {
    sub_5B54D0(&dword_20D34C0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D34B0);
    __cxa_atexit((void (*)(void *))sub_5D43D0, &dword_20D34C0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D34C4 == 0 )
    v1 = (int *)(&dword_20D34C0);
  v2 = 0;
  if ( sub_5B7F30((int)(uintptr_t)(v1), 5) > 0 )
  {
    v8 = ((const G4SecureInt32 *)(uintptr_t)(a1 + 288))->GetRawValue();
    if ( v8 < (int32_t)(((const G4SecureInt32 *)(uintptr_t)(a1 + 280))->GetRawValue()) )
    {
      v3 = ((const G4SecureInt32 *)(uintptr_t)(a1 + 280))->GetRawValue();
      (&(((G4SecureInt32 *)(uintptr_t)(a1 + 288))->operator=(v3)));
      if ( a1 == sub_8F0680() )
      {
        v5 = sub_8F0680();
        sub_8F0EF0(v5, 3);
        v6 = sub_8F0680();
        sub_8F3C20(v6, 73, 1);
        v7 = sub_5F28E0();
        v2 = 1;
        sub_AC4FE0((vox::EmitterHandle::Self *)v9, v7, (glf::Self *)"sfx_use_health", 1028443341);
        vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v9);
      }
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_99B5A0  (binary VA: 0x99b5a0)
// Original: sub_99B5A0
// ----------------------------------------------------------------------------
long double sub_99B5A0(int a1)
{
  float v1; // xmm0_4
  int *v2;
  int v3;
  int v4;
  int *v5;
  float v7;

  v1 = -1.0;
  if ( *(uint8_t *)(a1 + 26) == 0
    && *(uint8_t *)(a1 + 194) == 0
    && *(uint8_t *)(a1 + 192) != 0
    && *(uint8_t *)(a1 + 193) != 0
    && *(uint32_t *)(a1 + 128) != 0 )
  {
    v2 = sub_5F28E0();
    v1 = -1.0;
    if ( sub_AB0E80((int)(uintptr_t)(v2), (vox::EmitterHandle::Self *)(a1 + 156)) )
    {
      v3 = *(uint32_t *)(a1 + 128);
      if ( v3 != 0 )
        G4_VCALL<void>(v3, 80, 1065353216);
      v4 = *(uint32_t *)(a1 + 132);
      if ( v4 != 0 )
        G4_VCALL<void>(v4, 80, 1065353216);
      v5 = sub_5F28E0();
      v7 = sub_AB0D10((int)(uintptr_t)(v5), (vox::EmitterHandle::Self *)(a1 + 156));
      v1 = (float)(v7 * 1000.0) - *(float *)(a1 + 188);
      if ( v1 < 0.0 )
        return -1.0;
      else
        *(float *)(a1 + 188) = (float)(int)(float)(v7 * 1000.0);
    }
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_99B6E0  (binary VA: 0x99b6e0)
// Original: sub_99B6E0
// ----------------------------------------------------------------------------
void sub_99B6E0(uint8_t *a1)
{
  int *v1;
  int *v2;

  if ( a1[192] != 0 && a1[193] != 0 )
  {
    v1 = sub_5F28E0();
    if ( (uint8_t)sub_AB0DA0((int)(uintptr_t)(v1), (vox::EmitterHandle::Self *)(a1 + 156)) != 0 )
    {
      v2 = sub_5F28E0();
      sub_AB2470((int)(uintptr_t)(v2), (vox::EmitterHandle::Self *)(a1 + 156));
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_99B750  (binary VA: 0x99b750)
// Original: sub_99B750
// ----------------------------------------------------------------------------
int sub_99B750(long double a1, uint32_t *a2)
{
  int v2;
  int v3;
  int v4;
  int *v5;
  float v7;
  float v8;
  float v9;

  v2 = a2[32];
  if ( v2 != 0 )
  {
    a1 = G4_VCALL<long double>(v2, 52);
    v3 = a2[32];
    if ( v3 != 0 )
    {
      v7 = a1;
      v9 = a1;
      G4_VCALL<void>(v3, 16, LODWORD(v7));
      a1 = v9;
    }
    v4 = a2[33];
    if ( v4 != 0 )
    {
      v8 = a1;
      G4_VCALL<void>(v4, 16, LODWORD(v8));
    }
  }
  v5 = sub_5F28E0();
  return sub_AB2FA0((int)(uintptr_t)(v5), 2, (vox::EmitterHandle::Self *)(a2 + 39), 1065353216);
}

// ----------------------------------------------------------------------------
// Function: sub_99BD80  (binary VA: 0x99bd80)
// Original: sub_99BD80
// ----------------------------------------------------------------------------
void sub_99BD80(int a1, float a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  reinterpret_cast<void (*)(uint32_t)>(&g4r_99bd80)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_99C000  (binary VA: 0x99c000)
// Original: sub_99C000
// ----------------------------------------------------------------------------
int sub_99C000(int a1, int a2)
{
  int v2;
  int v3;
  int v4;
  int *v5;
  int v6;
  int v7;
  bool v8;
  int v9;
  char v11;

  v2 = 0;
  if ( a2 >= 0 && a2 < (unsigned int)dword_20D9E60 )
  {
    v3 = *(uint32_t *)(dword_20D9E50 + 24 * a2 + 8);
    if ( v3 >= 0 )
    {
      v4 = *(uint32_t *)(a1 + 12);
      if ( v3 < (unsigned int)(954437177 * (((int32_t)(*(uint32_t *)(a1 + 16) - v4)) >> 2)) )
      {
        v2 = v4 + 36 * v3;
        if ( v2 != 0 )
        {
          v11 = *(uint8_t *)(v2 + 32);
          v5 = sub_5F28E0();
          sub_AB1040((int)(uintptr_t)(v5), v11);
          v6 = *(uint32_t *)(v2 + 20);
          v7 = 255;
          *(uint32_t *)(v2 + 16) = 0;
          *(uint32_t *)(v2 + 12) = 0;
          if ( v6 > 0 )
            v7 = 0;
          v8 = a2 < (unsigned int)dword_20D9E60;
          *(uint32_t *)(v2 + 28) = v7;
          *(uint32_t *)(v2 + 8) = 1;
          if ( v8 )
          {
            *(uint32_t *)v2 = a2;
            v9 = dword_20D9E50 + 24 * a2;
            *(uint32_t *)(v2 + 24) = *(uint32_t *)(v9 + 12);
            *(uint32_t *)(v2 + 20) = *(uint32_t *)(v9 + 16);
            *(uint8_t *)(v2 + 32) = *(uint8_t *)(v9 + 20);
          }
        }
      }
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_99C110  (binary VA: 0x99c110)
// Original: sub_99C110
// ----------------------------------------------------------------------------
int sub_99C110(int a1, int a2)
{
  int v2;
  int v3;
  int v4;
  int *v5;
  int v6;
  int v7;
  bool v8;
  int v9;
  char v11;

  v2 = 0;
  if ( a2 >= 0 && a2 < (unsigned int)dword_20D9E60 )
  {
    v3 = *(uint32_t *)(dword_20D9E50 + 24 * a2 + 8);
    if ( v3 >= 0 )
    {
      v4 = *(uint32_t *)(a1 + 12);
      if ( v3 < (unsigned int)(954437177 * (((int32_t)(*(uint32_t *)(a1 + 16) - v4)) >> 2)) )
      {
        v2 = v4 + 36 * v3;
        if ( v2 != 0 )
        {
          v11 = *(uint8_t *)(v2 + 32);
          v5 = sub_5F28E0();
          sub_AB1040((int)(uintptr_t)(v5), v11);
          v6 = *(uint32_t *)(v2 + 24);
          v7 = 0;
          *(uint32_t *)(v2 + 16) = 0;
          *(uint32_t *)(v2 + 12) = 0;
          if ( v6 > 0 )
            v7 = 255;
          v8 = a2 < (unsigned int)dword_20D9E60;
          *(uint32_t *)(v2 + 28) = v7;
          *(uint32_t *)(v2 + 8) = 3;
          if ( v8 )
          {
            *(uint32_t *)v2 = a2;
            v9 = dword_20D9E50 + 24 * a2;
            *(uint32_t *)(v2 + 24) = *(uint32_t *)(v9 + 12);
            *(uint32_t *)(v2 + 20) = *(uint32_t *)(v9 + 16);
            *(uint8_t *)(v2 + 32) = *(uint8_t *)(v9 + 20);
          }
        }
      }
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_99CAB0  (binary VA: 0x99cab0)
// Original: sub_99CAB0
// ----------------------------------------------------------------------------
int sub_99CAB0(uint32_t *a1, int a2)
{
  int result;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int *v12;
  int *v13;
  char v14;
  char v15;

  result = sub_638F10();
  if ( (uint8_t)result != 0 )
  {
    v3 = a1[3];
    v4 = a1[4];
    a1[2] = 0;
    if ( v3 != v4 )
    {
      while ( 1 )
      {
        v5 = *(uint32_t *)(v3 + 8);
        switch ( v5 )
        {
          case 0:
            goto LABEL_4;
          case 1:
            v9 = *(uint32_t *)(v3 + 12);
            v10 = *(uint32_t *)(v3 + 20);
            if ( v9 >= v10 )
            {
              v14 = *(uint8_t *)(v3 + 32);
              v12 = sub_5F28E0();
              result = sub_AB1040((int)(uintptr_t)(v12), v14);
              *(uint32_t *)(v3 + 28) = 255;
              *(uint32_t *)(v3 + 16) = 0;
              *(uint32_t *)(v3 + 12) = 0;
              *(uint32_t *)(v3 + 8) = 2;
LABEL_7:
              a1[2] = v3;
              goto LABEL_8;
            }
            v11 = a2 + v9;
            result = 255;
            *(uint32_t *)(v3 + 12) = v11;
            if ( v10 > v11 )
              result = 255 * v11 / v10;
            break;
          case 3:
            v6 = *(uint32_t *)(v3 + 16);
            v7 = *(uint32_t *)(v3 + 24);
            if ( v6 >= v7 )
            {
              v15 = *(uint8_t *)(v3 + 32);
              v13 = sub_5F28E0();
              result = sub_AB1040((int)(uintptr_t)(v13), v15);
              *(uint32_t *)(v3 + 28) = 0;
              *(uint32_t *)(v3 + 16) = 0;
              *(uint32_t *)(v3 + 12) = 0;
              *(uint32_t *)(v3 + 8) = 0;
              goto LABEL_7;
            }
            v8 = a2 + v6;
            result = 0;
            *(uint32_t *)(v3 + 16) = v8;
            if ( v7 > v8 )
              result = -255 * v8 / v7 + 255;
            break;
          default:
            goto LABEL_5;
        }
        *(uint32_t *)(v3 + 28) = result;
LABEL_6:
        if ( result >= 0 )
          goto LABEL_7;
LABEL_8:
        v3 += 36;
        if ( v4 == v3 )
          return result;
      }
LABEL_4:
      result = *(uint32_t *)(v3 + 4);
      if ( result == 0 )
        goto LABEL_8;
LABEL_5:
      result = *(uint32_t *)(v3 + 28);
      goto LABEL_6;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_99CC00  (binary VA: 0x99cc00)
// Original: sub_99CC00
// ----------------------------------------------------------------------------
int sub_99CC00(int a1, int a2)
{
  int v2;
  int result;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  char v10; // di
  int *v11;
  char v12; // di
  int *v13;

  v2 = *(uint32_t *)(a1 + 8);
  result = a2;
  if ( v2 == 1 )
  {
    v4 = *(uint32_t *)(a1 + 12);
    v5 = *(uint32_t *)(a1 + 20);
    if ( v4 >= v5 )
    {
      v12 = *(uint8_t *)(a1 + 32);
      v13 = sub_5F28E0();
      result = sub_AB1040((int)(uintptr_t)(v13), v12);
      *(uint32_t *)(a1 + 28) = 255;
      *(uint32_t *)(a1 + 16) = 0;
      *(uint32_t *)(a1 + 12) = 0;
      *(uint32_t *)(a1 + 8) = 2;
    }
    else
    {
      v6 = a2 + v4;
      result = 255;
      *(uint32_t *)(a1 + 12) = v6;
      if ( v5 > v6 )
        result = 255 * v6 / v5;
      *(uint32_t *)(a1 + 28) = result;
    }
  }
  else if ( v2 == 3 )
  {
    v7 = *(uint32_t *)(a1 + 16);
    v8 = *(uint32_t *)(a1 + 24);
    if ( v7 >= v8 )
    {
      v10 = *(uint8_t *)(a1 + 32);
      v11 = sub_5F28E0();
      result = sub_AB1040((int)(uintptr_t)(v11), v10);
      *(uint32_t *)(a1 + 28) = 0;
      *(uint32_t *)(a1 + 16) = 0;
      *(uint32_t *)(a1 + 12) = 0;
      *(uint32_t *)(a1 + 8) = 0;
    }
    else
    {
      result = v7 + a2;
      v9 = 0;
      *(uint32_t *)(a1 + 16) = result;
      if ( v8 > result )
      {
        result = -255 * result / v8;
        v9 = result + 255;
      }
      *(uint32_t *)(a1 + 28) = v9;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_99CEA0  (binary VA: 0x99cea0)
// Original: sub_99CEA0
// ----------------------------------------------------------------------------
int sub_99CEA0(int *a1)
{
  int *v1;
  int result;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  float *v10;
  float v11; // xmm4_4
  float v12; // xmm3_4
  float v13; // xmm0_4
  float v14; // xmm1_4
  int v15;
  int *v16;
  alignas(8) float v17[4];
  unsigned int v18[3];
  struct alignas(4) {
    float v19;
    float v20;
    float v21;
  } s_v19;
  float v22[3];
  float v23[3];

  v1 = a1;
  result = sub_5EC9B0(a1);
  if ( (uint8_t)result != 0 )
  {
    result = G4_VCALL<int>(v1, 428);
    if ( result != 0 )
    {
      v3 = v1[606];
      v17[0] = 125.0;
      *(float *)v18 = 0.0;
      if ( v3 != 0 )
      {
        v5 = G4_VCALL<int>(v1, 428);
        if ( !sub_5B1A50(v5) && v1[574] != 0 )
        {
          v6 = G4_VCALL<int>(v1, 428);
          (*(void (**)(float *, int))(*(uint32_t *)v6 + 52))(v23, v6);
          sub_986D80((int)(uintptr_t)(v22), v1 + 574);
          v7 = *v1;
          s_v19.v19 = v22[0] - v23[0];
          s_v19.v20 = v22[1] - v23[1];
          s_v19.v21 = v22[2] - v23[2];
          v8 = (*(int (**)(int *))(v7 + 428))(v1);
          v9 = *(uint32_t *)(G4_VCALL<int>(v8, 168) + 208);
          if ( v9 != 0 )
          {
            v10 = (float *)G4_VCALL<int>(v9, 72);
            v11 = v10[4] * s_v19.v19;
            v12 = s_v19.v19 * v10[8];
            s_v19.v19 = (float)((float)(v10[1] * s_v19.v20) + (float)(*v10 * s_v19.v19)) + (float)(v10[2] * s_v19.v21);
            v13 = (float)((float)(s_v19.v20 * v10[9]) + v12) + (float)(s_v19.v21 * v10[10]);
            s_v19.v20 = (float)((float)(v10[5] * s_v19.v20) + v11) + (float)(v10[6] * s_v19.v21);
            s_v19.v21 = v13;
          }
          else
          {
            v15 = G4_VCALL<int>(v1, 456);
            v16 = sub_5EC4A0(v15);
            sub_A0A2A0(v16, &s_v19.v19);
          }
          sub_5ED3D0(&s_v19.v19);
          v14 = asin(s_v19.v21);
          *(float *)v18 = v14;
          v17[0] = fabs(v14) * 159.15494f;
        }
      }
      v4 = G4_VCALL<int>(v1, 428);
      return sub_5B2D30(v4, v18, v17);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_99D0E0  (binary VA: 0x99d0e0)
// Original: sub_99D0E0
// ----------------------------------------------------------------------------
int sub_99D0E0(const void *a1_ptr)
{
  auto *self = const_cast<Character *>(reinterpret_cast<const Character *>(a1_ptr));
  const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));

  sub_C12D00(self);

  auto registerScalarProp = [self](const char *name, void *vtable, size_t fieldOffset, uint32_t defaultVal) -> int {
    auto *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x10u)));
    *prop = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
    char allocTmp = 0;
    const char *label = self->m_alwaysNeedSymbols ? name : "NonEmptyString";
    g4_std::string::construct_from_cstr(
      static_cast<int>(reinterpret_cast<uintptr_t>(prop + 2)),
      label,
      static_cast<int>(reinterpret_cast<uintptr_t>(&allocTmp)));
    prop[1] = static_cast<uint32_t>(fieldOffset);
    prop[3] = defaultVal;
    *prop = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vtable));
    return sub_A7A910(self, name, prop);
  };

  auto registerBoolProp = [self](const char *name, size_t fieldOffset, uint8_t defaultVal) -> int {
    auto *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x10u)));
    *prop = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
    char allocTmp = 0;
    const char *label = self->m_alwaysNeedSymbols ? name : "NonEmptyString";
    g4_std::string::construct_from_cstr(
      static_cast<int>(reinterpret_cast<uintptr_t>(prop + 2)),
      label,
      static_cast<int>(reinterpret_cast<uintptr_t>(&allocTmp)));
    prop[1] = static_cast<uint32_t>(fieldOffset);
    *(reinterpret_cast<uint8_t *>(prop) + 12) = defaultVal;
    *prop = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A448));
    return sub_A7A910(self, name, prop);
  };

  auto registerCowStringProp = [self](const char *name, size_t fieldOffset) -> int {
    uint32_t *emptyStr = &dword_213B814;
    uint8_t defValCopy[4];
    uint8_t tmpCopy[4];
    g4_std::string::construct_copy(defValCopy, &emptyStr);
    auto *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x14u)));
    g4_std::string::construct_copy(tmpCopy, defValCopy);
    const char *label = self->m_alwaysNeedSymbols ? name : "NonEmptyString";
    *prop = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
    char allocTmp = 0;
    g4_std::string::construct_from_cstr(
      static_cast<int>(reinterpret_cast<uintptr_t>(prop + 2)),
      label,
      static_cast<int>(reinterpret_cast<uintptr_t>(&allocTmp)));
    *prop = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A488));
    prop[1] = static_cast<uint32_t>(fieldOffset);
    g4_std::string::construct_copy(prop + 3, tmpCopy);
    g4_std::string::Destroy(tmpCopy);
    *prop = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A4C8));
    g4_std::string::construct_copy(prop + 4, defValCopy);
    const int res = sub_A7A910(self, name, prop);
    g4_std::string::Destroy(defValCopy);
    g4_std::string::Destroy(&emptyStr);
    return res;
  };

  registerCowStringProp("anim_class_id", offsetof(Character, m_animClassId));
  registerScalarProp("AiProperties", &off_204A188, offsetof(Character, m_aiProperties), 0u);
  registerScalarProp("steeringBehavior", &off_204A188, offsetof(Character, m_steeringBehavior), 0xFFFFFFFFu);
  registerScalarProp("portrait", &off_204A188, offsetof(Character, m_portrait), 0u);
  registerScalarProp("animationSet", &off_204A188, offsetof(Character, m_animationSet), 0u);
  registerScalarProp("coverInaccuracy", &off_204A308, offsetof(Character, m_coverInaccuracy), COERCE_UNSIGNED_INT(0.0f));
  registerScalarProp("inaccuracy", &off_204A308, offsetof(Character, m_inaccuracy), COERCE_UNSIGNED_INT(0.0f));
  registerScalarProp("nameStrID", &off_204A188, offsetof(Character, m_nameStrID), 0u);
  registerScalarProp("gender", &off_204A188, offsetof(Character, m_gender), 0u);
  registerScalarProp("soundSet", &off_204A188, offsetof(Character, m_soundSet), 0u);
  registerCowStringProp("physicsRagdoll", offsetof(Character, m_physicsRagdoll));
  registerScalarProp("cashWadsDropped", &off_204A188, offsetof(Character, m_cashWadsDropped), 1u);
  registerCowStringProp("meleeStrikes", offsetof(Character, m_meleeStrikes));
  sub_A0A5F0(selfAddr, const_cast<char *>("bottomCoverBox"), static_cast<int>(reinterpret_cast<uintptr_t>(&self->m_bottomCoverBox)));
  sub_A0A5F0(selfAddr, const_cast<char *>("topCoverBox"), static_cast<int>(reinterpret_cast<uintptr_t>(&self->m_topCoverBox)));
  registerScalarProp("height", &off_204A308, offsetof(Character, m_height), COERCE_UNSIGNED_INT(0.0f));
  registerScalarProp("heightCrouch", &off_204A308, offsetof(Character, m_heightCrouch), COERCE_UNSIGNED_INT(0.0f));
  registerScalarProp("radius", &off_204A308, offsetof(Character, m_radius), COERCE_UNSIGNED_INT(0.0f));
  registerScalarProp("OnDeathVFX", &off_204A188, offsetof(Character, m_onDeathVFX), 0xFFFFFFFFu);
  registerScalarProp("inAirDragAirResistCoef", &off_204A308, offsetof(Character, m_inAirDragAirResistCoef), COERCE_UNSIGNED_INT(0.01f));
  registerScalarProp("inWaterMinDepth", &off_204A308, offsetof(Character, m_inWaterMinDepth), COERCE_UNSIGNED_INT(1.0f));
  registerScalarProp("skydivingGlidingAcceleration", &off_204A308, offsetof(Character, m_skydivingGlidingAcceleration), COERCE_UNSIGNED_INT(6.0f));
  registerScalarProp("skydivingGlidingTopSpeed", &off_204A308, offsetof(Character, m_skydivingGlidingTopSpeed), COERCE_UNSIGNED_INT(10.0f));
  registerScalarProp("skydivingFallingTopSpeed", &off_204A308, offsetof(Character, m_skydivingFallingTopSpeed), COERCE_UNSIGNED_INT(10.0f));
  registerScalarProp("skydivingDivingGlideMultiplier", &off_204A308, offsetof(Character, m_skydivingDivingGlideMultiplier), COERCE_UNSIGNED_INT(5.0f));
  registerScalarProp("skydivingDivingDragMultiplier", &off_204A308, offsetof(Character, m_skydivingDivingDragMultiplier), COERCE_UNSIGNED_INT(0.2f));
  registerScalarProp("skydivingBrakingDragMultiplier", &off_204A308, offsetof(Character, m_skydivingBrakingDragMultiplier), COERCE_UNSIGNED_INT(3.0f));
  registerScalarProp("skydivingDragAirResistCoef", &off_204A308, offsetof(Character, m_skydivingDragAirResistCoef), COERCE_UNSIGNED_INT(0.012f));
  registerScalarProp("skydivingDragInverse", &off_204A308, offsetof(Character, m_skydivingDragInverse), COERCE_UNSIGNED_INT(0.05f));
  registerScalarProp("skydivingDragSideCoef", &off_204A308, offsetof(Character, m_skydivingDragSideCoef), COERCE_UNSIGNED_INT(8.0f));
  registerScalarProp("skydivingDragUpCoef", &off_204A308, offsetof(Character, m_skydivingDragUpCoef), COERCE_UNSIGNED_INT(3.0f));
  registerScalarProp("skydivingDragFrontCoef", &off_204A308, offsetof(Character, m_skydivingDragFrontCoef), COERCE_UNSIGNED_INT(2.0f));
  registerScalarProp("parachuteInfo", &off_204A188, offsetof(Character, m_parachuteInfo), 0xFFFFFFFFu);
  registerScalarProp("statCounter_Kill", &off_204A188, offsetof(Character, m_statCounterKill), 0xFFFFFFFFu);
  registerBoolProp("alwaysVisibleInVehicle", offsetof(Character, m_alwaysVisibleInVehicle), 0u);
  return registerScalarProp("pushControlPlayerAbsorb", &off_204A308, offsetof(Character, m_pushControlPlayerAbsorb), COERCE_UNSIGNED_INT(1.0f));
}

// ----------------------------------------------------------------------------
// Function: sub_99E420  (binary VA: 0x99e420)
// Original: sub_99E420
// ----------------------------------------------------------------------------
unsigned int sub_99E420(void *a1_raw, const void *a2_ptr)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int *v2;
  int v3;
  int v5;
  int v6;
  float v7; // xmm2_4
  float v8; // xmm0_4
  float v9; // xmm1_4
  int v10;
  int v11;
  uint32_t *v12;
  int v13;
  int v14;
  uint32_t *v15;
  int v16;
  int v17;
  int v18;
  int v19;
  union {
    alignas(16) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u0;
  float &v20 = _g4_u0._m0;
  float &v21 = _g4_u0._s1._m;
  float &v22 = _g4_u0._s2._m;
  union {
    alignas(4) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u1;
  float &v23 = _g4_u1._m0;
  float &v24 = _g4_u1._s1._m;
  float &v25 = _g4_u1._s2._m;
  alignas(8) float v26[3];
  float v27[3];
  alignas(16) float v28[3];
  float v29[6];

  if ( sub_5ECA00(a2) )
  {
    if ( byte_20D3C30 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3C30) != 0 )
    {
      sub_630BF0((int)(uintptr_t)(&dword_20D3C40));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3C30);
      __cxa_atexit((void (*)(void *))sub_6467F0, &dword_20D3C40, &unk_20D1280);
    }
    v2 = nullptr;
    if ( byte_20D3C44 == 0 )
      v2 = (int *)(&dword_20D3C40);
    if ( !sub_631070((int)(uintptr_t)(v2))
      || *(uint32_t *)(a2 + 168) == 22
      || ((uint8_t)sub_C16830(a1) == 0 || (v3 = 0, (uint8_t)sub_C16830(a2) != 0))
      && ((uint8_t)sub_C16830(a1) != 0 || (v3 = 0, (uint8_t)sub_C16830(a2) == 0)) )
    {
      v3 = 0;
      if ( *(uint8_t *)(a2 + 2898) == 0 )
      {
        v10 = *(uint32_t *)(a2 + 1892);
        v11 = *(uint32_t *)(a1 + 1892);
        if ( byte_20D5DE0 == 0 )
        {
          v19 = *(uint32_t *)(a2 + 1892);
          v18 = *(uint32_t *)(a1 + 1892);
          v16 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5DE0);
          v10 = v19;
          v11 = v18;
          if ( v16 != 0 )
          {
            sub_787620((int)(uintptr_t)(&unk_20D5E00));
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5DE0);
            __cxa_atexit((void (*)(void *))sub_7BEFE0, &unk_20D5E00, &unk_20D1280);
            v11 = v18;
            v10 = v19;
          }
        }
        v12 = nullptr;
        if ( byte_20D5E04 == 0 )
          v12 = (uint32_t *)(&unk_20D5E00);
        v3 = 0;
        if ( v10 != v11 && sub_7CD120(v12, v11, v10) <= 0 && *(uint8_t *)(a2 + 1091) == 0 )
        {
          if ( a2 == sub_8F0680()
            || ((*(void (**)(float *, uint32_t))(*(uint32_t *)a1 + 52))(&v23, (uint32_t)(uintptr_t)(a1)),
                (*(void (**)(float *, uint32_t))(*(uint32_t *)a2 + 52))(&v20, (uint32_t)(uintptr_t)(a2)),
                (float)((float)((float)((float)(v21 - v24) * (float)(v21 - v24))
                              + (float)((float)(v20 - v23) * (float)(v20 - v23)))
                      + (float)((float)(v22 - v25) * (float)(v22 - v25))) < 9000000.0) )
          {
            if ( *(uint8_t *)(a1 + 189) == 0 || (v3 = 1, *((uint8_t *)sub_548DD0() + 71) == 0) )
            {
              v13 = *(uint32_t *)(a2 + 1892);
              v14 = *(uint32_t *)(a1 + 1892);
              v15 = (uint32_t *)sub_A0A6B0();
              if ( v13 == v14 )
                return 0;
              else
                return (unsigned int)sub_7CD120(v15, v14, v13) >> 31;
            }
          }
        }
      }
    }
  }
  else
  {
    v3 = 0;
    if ( a2 != 0 && *(uint32_t *)(*(uint32_t *)(a2 + 408) - 12) != 0 )
    {
      v5 = *(uint32_t *)(a2 + 404);
      if ( v5 != 0 )
      {
        if ( ((*(int (**)(uint32_t))(*(uint32_t *)v5 + 32))(*(uint32_t *)(a2 + 404)) & 8) != 0 )
        {
          (*(void (**)(float *, uint32_t))(*(uint32_t *)a1 + 52))(v27, (uint32_t)(uintptr_t)(a1));
          v6 = (*(int (**)(float *, int))(*(uint32_t *)a2 + 52))(v26, (int)(uintptr_t)((uint32_t *)a2));
          v7 = v26[0] - v27[0];
          v8 = v26[1] - v27[1];
          v9 = v26[2] - v27[2];
        }
        else
        {
          if ( *(uint32_t *)(*(uint32_t *)(a2 + 408) - 12) == 0 )
            return v3;
          v17 = *(uint32_t *)(a2 + 404);
          if ( v17 == 0
            || (*(uint8_t (**)(uint32_t))(*(uint32_t *)v17 + 36))(*(uint32_t *)(a2 + 404)) == 0
            || G4_VCALL<int>(a1, 456) == a2 )
          {
            return v3;
          }
          (*(void (**)(float *, uint32_t))(*(uint32_t *)a1 + 52))(v29, (uint32_t)(uintptr_t)(a1));
          v6 = (*(int (**)(float *, int))(*(uint32_t *)a2 + 52))(v28, (int)(uintptr_t)((uint32_t *)a2));
          v7 = v28[0] - v29[0];
          v8 = v28[1] - v29[1];
          v9 = v28[2] - v29[2];
        }
        LOBYTE(v6) = (float)((float)((float)(v8 * v8) + (float)(v7 * v7)) + (float)(v9 * v9)) < 9000000.0;
        return v6;
      }
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sub_9A1190  (binary VA: 0x9a1190)
// Original: sub_9A1190
// ----------------------------------------------------------------------------
int sub_9A1190(int *a1, char *a2)
{
  int v3;
  int *v4;
  int v5;
  int result;
  uint32_t *v7;
  int v8;
  size_t v9;
  int v10;
  int *v11;
  int v12;
  int *v13;
  int v15[7];

  v3 = *a1;
  v4 = *(int **)(v3 + 40);
  if ( v4 == *(int **)(v3 + 44) )
  {
LABEL_5:
    v7 = (uint32_t *)opNew(0x38u);
    *v7 = (uint32_t)(uintptr_t)(&dword_213B814);
    v7[13] = 0;
    v7[2] = 0;
    v7[3] = 0;
    v7[6] = 0;
    v7[7] = 0;
    v7[4] = (uint32_t)(uintptr_t)(v7 + 2);
    v7[5] = (uint32_t)(uintptr_t)(v7 + 2);
    v7[8] = 0;
    v7[9] = 0;
    v7[10] = 0;
    v7[11] = 0;
    v7[12] = 0;
    v8 = *a1;
    v15[0] = (int)(uintptr_t)(v7);
    v7[13] = v8;
    v9 = strlen(a2);
    g4_std_compat::string_assign((int)(uintptr_t)(v7), a2, v9);
    v10 = *a1;
    v11 = *(int **)(*a1 + 44);
    if ( v11 == *(int **)(*a1 + 48) )
    {
      g4_std::vector_glf_debugger_Tweakable_G_9c68d6::M_insert_aux(v10 + 40, *(void **)(*a1 + 44), (int)(uintptr_t)(v15));
    }
    else
    {
      v12 = 0;
      if ( v11 != nullptr )
      {
        *v11 = v15[0];
        v12 = *(uint32_t *)(v10 + 44);
      }
      *(uint32_t *)(v10 + 44) = v12 + 4;
    }
    result = v15[0];
    *a1 = v15[0];
  }
  else
  {
    while ( 1 )
    {
      v13 = v4;
      v5 = g4_std::string::compare(*v4++, a2);
      if ( v5 == 0 )
        break;
      if ( v4 == *(int **)(*a1 + 44) )
        goto LABEL_5;
    }
    result = *v13;
    *a1 = *v13;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9A12D0  (binary VA: 0x9a12d0)
// Original: sub_9A12D0
// ----------------------------------------------------------------------------
int sub_9A12D0(int a1)
{
  int result;

  result = *(uint32_t *)(a1 + 1144);
  if ( result != 0 )
  {
    sub_922A70(*(uint32_t **)(a1 + 1132), *(uint32_t *)(*(uint32_t *)(a1 + 1132) + 60), -1, 0);
    sub_5CF850(*(uint32_t *)(a1 + 1144));
    result = *(uint32_t *)(a1 + 1144);
    if ( result != 0 )
      result = sub_5459F0(a1 + 1144, result + 16);
    *(uint32_t *)(a1 + 1144) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9A1360  (binary VA: 0x9a1360)
// Original: sub_9A1360
// ----------------------------------------------------------------------------
int sub_9A1360(int a1)
{
  int v2;
  int v3;
  int v4;
  bool v5;
  int v6;
  int v7;
  int v8;
  int v9;
  char *v10;
  int v11;
  int v13;
  alignas(16) int v14;
  union {
    alignas(4) uint8_t _g4_raw[24];
    uint32_t _m0[2];
    struct { uint8_t _p[8]; uint8_t _m[16]; } _s1;
  } _g4_u0;
  uint32_t (&v15)[2] = _g4_u0._m0;
  uint8_t (&v16)[16] = _g4_u0._s1._m;

  v2 = *(uint32_t *)(a1 + 1132);
  v15[1] = *(uint32_t *)(v2 + 68);
  g4_std::string::construct_copy(v16, v2 + 72);
  v3 = sub_5CEF10(a1, (int)(uintptr_t)(v15), 0);
  v4 = 0;
  v5 = v3 == 0;
  v6 = v3 + 12;
  v7 = *(uint32_t *)(a1 + 1144);
  if ( !v5 )
    v4 = v6;
  if ( v7 != 0 )
  {
    v13 = v4;
    sub_5459F0(a1 + 1144, v7 + 16);
    v4 = v13;
  }
  if ( v4 != 0 )
  {
    v8 = 0;
    *(uint32_t *)(a1 + 1144) = v4 - 12;
    v9 = a1 + 1144;
    v14 = v9;
    if ( v4 != 12 )
      v8 = v4;
    v10 = *(char **)(v8 + 8);
    if ( v10 == *(char **)(v8 + 12) )
    {
      g4_std::vector_Gangstar_Handleable_a745f6::M_insert_aux(v8 + 4, v10, &v14);
    }
    else
    {
      v11 = 0;
      if ( v10 != nullptr )
      {
        *(uint32_t *)v10 = v9;
        v11 = *(uint32_t *)(v8 + 8);
      }
      *(uint32_t *)(v8 + 8) = v11 + 4;
    }
    return ((g4_std::string::Destroy(v16)), (int)0);
  }
  else
  {
    *(uint32_t *)(a1 + 1144) = 0;
    return ((g4_std::string::Destroy(v16)), (int)0);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9A1480  (binary VA: 0x9a1480)
// Original: sub_9A1480
// ----------------------------------------------------------------------------
uint32_t * sub_9A1480(uint32_t *a1, int a2)
{
  char *v2;
  bool v3;
  int v4;
  uint32_t *result;
  int v6[7];

  a1[1] = 0;
  *a1 = (uint32_t)(uintptr_t)(&off_2067AB0);
  if ( a2 != 0 )
  {
    a1[2] = a2;
    v2 = *(char **)(a2 + 32);
    v3 = v2 == *(char **)(a2 + 36);
    v6[0] = (int)(uintptr_t)(a1 + 2);
    if ( v3 )
    {
      g4_std::vector_Gangstar_Handleable_a745f6::M_insert_aux(a2 + 28, v2, v6);
    }
    else
    {
      v4 = 0;
      if ( v2 != nullptr )
      {
        *(uint32_t *)v2 = (uint32_t)(uintptr_t)(a1 + 2);
        v4 = *(uint32_t *)(a2 + 32);
      }
      *(uint32_t *)(a2 + 32) = v4 + 4;
    }
  }
  else
  {
    a1[2] = 0;
  }
  sub_5201F0(a1 + 3);
  sub_5201F0(a1 + 6);
  sub_5201F0(a1 + 9);
  sub_5201F0(a1 + 12);
  sub_5201F0(a1 + 15);
  sub_5201F0(a1 + 18);
  sub_5201F0(a1 + 21);
  result = sub_5201F0(a1 + 24);
  a1[27] = 0;
  a1[28] = 0;
  a1[29] = 0;
  a1[30] = -1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9A15D0  (binary VA: 0x9a15d0)
// Original: sub_9A15D0
// ----------------------------------------------------------------------------
int sub_9A15D0(uint32_t *a1)
{
  int v1;
  int v2;
  int result;

  a1[6] = (uint32_t)(uintptr_t)(&off_2067AB0);
  sub_4EE520(a1 + 30);
  sub_4EE520(a1 + 27);
  sub_4EE520(a1 + 24);
  sub_4EE520(a1 + 21);
  sub_4EE520(a1 + 18);
  sub_4EE520(a1 + 15);
  sub_4EE520(a1 + 12);
  sub_4EE520(a1 + 9);
  v1 = a1[8];
  if ( v1 != 0 )
    sub_5459F0((int)(uintptr_t)(a1 + 8), v1 + 28);
  a1[6] = (uint32_t)(uintptr_t)(&off_2048990);
  v2 = a1[5];
  a1[8] = 0;
  if ( v2 != 0 )
    sub_5459F0((int)(uintptr_t)(a1 + 5), v2 + 28);
  result = a1[1];
  a1[5] = 0;
  if ( result != 0 )
    return sub_4EB870(result);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9A16B0  (binary VA: 0x9a16b0)
// Original: sub_9A16B0
// ----------------------------------------------------------------------------
uint32_t * sub_9A16B0(const void *a1_ptr, const void *a2_ptr)
{
  auto *self = const_cast<CharacterAnimator *>(reinterpret_cast<const CharacterAnimator *>(a1_ptr));
  auto *owner = const_cast<Character *>(reinterpret_cast<const Character *>(a2_ptr));

  self->m_enabled = true;
  self->m_vec04 = {nullptr, nullptr, nullptr};
  self->m_animationSet = -1;

  if ( owner != nullptr )
  {
    auto registerWeakHandle = [owner](G4Handle<Character> *handleSlot) {
      handleSlot->ptr = owner;
      auto *handleEnd = static_cast<char *>(owner->m_weakHandles.m_finish);
      int handlePtrSlot = static_cast<int>(reinterpret_cast<uintptr_t>(handleSlot));
      if ( handleEnd == static_cast<char *>(owner->m_weakHandles.m_endOfStorage) )
      {
        g4_std::vector_Gangstar_Handleable_a745f6::M_insert_aux(&owner->m_weakHandles, handleEnd, &handlePtrSlot);
      }
      else
      {
        char *curEnd = nullptr;
        if ( handleEnd != nullptr )
        {
          *reinterpret_cast<uint32_t *>(handleEnd) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(handleSlot));
          curEnd = static_cast<char *>(owner->m_weakHandles.m_finish);
        }
        owner->m_weakHandles.m_finish = curEnd + 4;
      }
    };

    registerWeakHandle(&self->m_ownerHandleA);
    self->m_animEventRefCount = 0;
    self->m_animEventVptr = &off_2067AB0;
    registerWeakHandle(&self->m_ownerHandleB);
  }
  else
  {
    self->m_ownerHandleA.ptr = nullptr;
    self->m_animEventRefCount = 0;
    self->m_animEventVptr = &off_2067AB0;
    self->m_ownerHandleB.ptr = nullptr;
  }

  uint32_t *result = nullptr;
  for ( int i = 0; i < 8; ++i )
    result = sub_5201F0(self->m_animSlots[i]);

  self->m_field84 = 0;
  self->m_animBlendState88 = nullptr;
  self->m_animGraphController = nullptr;
  self->m_activeLayerIdx = -1;

  auto initAnimRequest = [](CharacterAnimRequest &req, int32_t slot) {
    req.m_flag00 = false;
    req.m_flag01 = false;
    req.m_flag02 = false;
    req.m_field04 = 0;
    req.m_slot = slot;
    req.m_animId = -1;
    req.m_blendTimeMs = 125;
    req.m_playbackSpeed = 1.0f;
    req.m_actionId = -1;
    req.m_sourceActionId = -1;
    req.m_field20 = 0;
    req.m_blendOutTimeMs = 0;
    req.m_flag28 = false;
  };

  initAnimRequest(self->m_pendingAnimRequest, -1);
  initAnimRequest(self->m_currentAnimRequest, -1);
  initAnimRequest(self->m_nextAnimRequest, -2);
  initAnimRequest(self->m_auxAnimRequest3, -1);
  initAnimRequest(self->m_auxAnimRequest4, -1);

  self->m_layerTail170[0] = 0;
  self->m_layerTail170[1] = 0;
  self->m_animFlag178 = false;
  self->m_forceDefaultBlendTime = false;
  self->m_animFlag17A = false;
  self->m_animFlag17B = false;
  self->m_animSpeedMultiplier = 1.0f;
  self->m_animFloat180 = -1.0f;
  self->m_animFloat184 = 1.0f;
  self->m_defaultBlendTimeMs = 125;
  self->m_animFlag18C = 0;
  std::memset(self->m_animPad190, 0, sizeof(self->m_animPad190));
  self->m_savedScenePos = {0.0f, 0.0f, 0.0f};
  std::memset(self->m_animPad1E0, 0, sizeof(self->m_animPad1E0));
  self->m_flag1F4 = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9A1C30  (binary VA: 0x9a1c30)
// Original: sub_9A1C30
// ----------------------------------------------------------------------------
void sub_9A1C30(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_9a1c30)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9A1E30  (binary VA: 0x9a1e30)
// Original: sub_9A1E30
// ----------------------------------------------------------------------------
float * sub_9A1E30(float *a1, int *a2, int *a3, char a4)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_9a1e30)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_9A2440  (binary VA: 0x9a2440)
// Original: sub_9A2440
// ----------------------------------------------------------------------------
void sub_9A2440(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int v1;
  int v2;
  float v3; // xmm5_4
  float v4; // xmm3_4
  float v5; // xmm2_4
  float v6; // xmm4_4
  float v7; // xmm1_4
  float v8; // xmm0_4
  float *v9;
  float v10; // xmm0_4
  float v11; // xmm1_4
  float v12; // xmm2_4
  int v13;
  char v14;
  int v15;
  char v16;
  struct alignas(4) {
    float v17;
    float v18;
    float v19;
  } s_v17;
  struct alignas(4) {
    float v20;
    float v21;
    float v22;
  } s_v20;
  float v23[3];
  float v24[3];
  struct alignas(4) {
    uint32_t v25[3];
    char v26;
    uint8_t _pad_13[3];
    int v27;
    float v28;
    float v29;
    float v30;
    float v31;
    float v32;
    float v33;
  } s_v25;
  struct alignas(4) {
    int v34;
    uint32_t v35[20];
  } s_v34;

  v1 = a1;
  if ( *(uint32_t *)(a1 + 2296) != 0 && sub_5ECA00(*(uint32_t *)(a1 + 2296)) )
  {
    v2 = *(uint32_t *)(v1 + 2296);
    (*(void (**)(float *, uint32_t))(*(uint32_t *)v1 + 52))(&s_v17.v17, (uint32_t)(uintptr_t)(v1));
    (*(void (**)(float *, uint32_t))(*(uint32_t *)v2 + 52))(&s_v20.v20, (uint32_t)(uintptr_t)(v2));
    v3 = s_v20.v21;
    v4 = s_v17.v17 - s_v20.v20;
    v5 = s_v17.v18 - s_v20.v21;
    v6 = s_v20.v22;
    v7 = s_v17.v19 - s_v20.v22;
    v8 = (float)((float)(v5 * v5) + (float)(v4 * v4)) + (float)(v7 * v7);
    if ( v8 <= 32400.0 && fabs(v8 - 10000.0) > 400.0 )
    {
      if ( (*(uint8_t *)(v1 + 3752) == 0 || *(uint8_t *)(v1 + 3753) != 0)
        && *(uint8_t *)(v1 + 3201) == 0
        && *(uint8_t *)(v1 + 3202) == 0 )
      {
        *(float *)(v1 + 2392) = s_v20.v20;
        *(uint8_t *)(v1 + 2404) = 1;
        *(float *)(v1 + 2396) = v3;
        *(float *)(v1 + 2400) = v6;
      }
      v24[0] = v4;
      v24[1] = v5;
      v24[2] = v7;
      v9 = sub_5ED3D0(v24);
      v10 = v9[2] * 100.0;
      v11 = v9[1] * 100.0;
      v12 = 100.0 * *v9;
      ::new (&s_v25.v25[0]) PhysicsWorld::QueryCollideRay;
      v23[2] = v10 + s_v20.v22;
      s_v25.v28 = s_v17.v17;
      v23[0] = v12 + s_v20.v20;
      s_v25.v29 = s_v17.v18;
      v23[1] = v11 + s_v20.v21;
      s_v25.v30 = s_v17.v19 + 50.0;
      s_v25.v31 = v12 + s_v20.v20;
      s_v25.v25[1] = 0;
      s_v25.v32 = v11 + s_v20.v21;
      s_v25.v25[2] = 0;
      s_v25.v33 = (float)(v10 + s_v20.v22) + 50.0;
      s_v25.v26 = 0;
      s_v25.v27 = 0;
      s_v34.v35[0] = 0;
      sub_67E990(s_v34.v35, 0);
      memset(&s_v34.v35[1], 0, 36);
      memset(&s_v34.v35[12], 0, 24);
      sub_67E990(s_v34.v35, 0);
      s_v34.v35[10] = -1;
      s_v34.v35[11] = -1;
      s_v34.v34 = -1;
      s_v34.v35[18] = 0;
      s_v34.v35[19] = 0;
      v13 = sub_6645E0();
      v14 = G4_VCALL<int>(v13, 48, s_v25.v25, &s_v34.v34);
      v15 = 0;
      if ( s_v34.v35[0] != 0 )
      {
        v16 = v14;
        v15 = G4_VCALL<int>(s_v34.v35[0], 256);
        v14 = v16;
      }
      if ( v14 == 0 || v2 == v15 )
        G4_VCALL<void>(v1, 308, v23);
      sub_67E990(s_v34.v35, 0);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9A27E0  (binary VA: 0x9a27e0)
// Original: sub_9A27E0
// ----------------------------------------------------------------------------
int sub_9A27E0(int *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_9a27e0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9A2B80  (binary VA: 0x9a2b80)
// Original: sub_9A2B80
// ----------------------------------------------------------------------------
void sub_9A2B80(float *a1, float a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_9a2b80)((uint32_t)(uintptr_t)a1, COERCE_UNSIGNED_INT(a2));
}

// ----------------------------------------------------------------------------
// Function: sub_9A5670  (binary VA: 0x9a5670)
// Original: sub_9A5670
// ----------------------------------------------------------------------------
void sub_9A5670(float *a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_9a5670)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_9A5700  (binary VA: 0x9a5700)
// Original: sub_9A5700
// ----------------------------------------------------------------------------
void sub_9A5700(int a1)
{
  sub_5F76C0((uint32_t *)(a1 + 3556), 0);
}

// ----------------------------------------------------------------------------
// Function: sub_9A5730  (binary VA: 0x9a5730)
// Original: sub_9A5730
// ----------------------------------------------------------------------------
int sub_9A5730(int a1, int a2, int a3, int a4, int a5)
{
  int v5;

  v5 = 0;
  if ( a2 != 0 )
    v5 = a2 + 12;
  sub_5F76C0((uint32_t *)(a1 + 3556), v5);
  *(uint32_t *)(a1 + 3564) = a4;
  *(uint32_t *)(a1 + 3568) = a5;
  *(uint32_t *)(a1 + 840) = 1065353216;
  *(float *)(a1 + 3560) = (float)a3 * 0.01f;
  return a5;
}

// ----------------------------------------------------------------------------
// Function: sub_9A57B0  (binary VA: 0x9a57b0)
// Original: sub_9A57B0
// ----------------------------------------------------------------------------
void sub_9A57B0(int a1)
{
  sub_5F76C0((uint32_t *)(a1 + 2496), 0);
}

// ----------------------------------------------------------------------------
// Function: sub_9A57E0  (binary VA: 0x9a57e0)
// Original: sub_9A57E0
// ----------------------------------------------------------------------------
char sub_9A57E0(uint32_t *a1, int a2)
{
  int v2;
  int v3;
  int v4;

  v2 = a1[624];
  if ( v2 == 0 )
  {
    v2 = sub_5ECA00(a2);
    if ( (uint8_t)v2 != 0 )
    {
      if ( lrand48() % 100 < (int32_t)*(uint32_t *)(dword_20D9EF0 + 104 * a1[474] + 80) )
        a1[1063] |= 0x20000u;
      v3 = 0;
      if ( a2 != 0 )
        v3 = a2 + 12;
      sub_5F76C0(a1 + 624, v3);
      v4 = a1[624];
      v2 = sub_8F0680();
      if ( v2 == v4 )
        v2 = sub_913030((int)(uintptr_t)(a1), 54, 0, (int *)0xBF800000);
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_9A5920  (binary VA: 0x9a5920)
// Original: sub_9A5920
// ----------------------------------------------------------------------------
uint32_t * sub_9A5920(uint32_t *a1, int a2)
{
  int v2;
  int v3;

  *a1 = 0;
  v2 = *(uint32_t *)(a2 + 4256);
  v3 = 0;
  if ( v2 != 0 )
    v3 = v2 + 12;
  sub_5F76C0(a1, v3);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_9A6C80  (binary VA: 0x9a6c80)
// Original: sub_9A6C80
// ----------------------------------------------------------------------------
int sub_9A6C80(int a1)
{
  auto *self = reinterpret_cast<CinematicCamera *>(static_cast<uintptr_t>(a1) - 112u);
  self->CinematicCamera::~CinematicCamera();
  opDelete(self);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_9A6C90  (binary VA: 0x9a6c90)
// Original: sub_9A6C90
// ----------------------------------------------------------------------------
int sub_9A6C90(int a1)
{
  auto *self = reinterpret_cast<CinematicCamera *>(static_cast<uintptr_t>(a1) - 100u);
  self->CinematicCamera::~CinematicCamera();
  opDelete(self);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_9A6D10  (binary VA: 0x9a6d10)
// Original: sub_9A6D10
// ----------------------------------------------------------------------------
void sub_9A6D10(float *a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_9a6d10)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_9A6DA0  (binary VA: 0x9a6da0)
// Original: sub_9A6DA0
// ----------------------------------------------------------------------------
unsigned int sub_9A6DA0(int a1)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_9a6da0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9A6F30  (binary VA: 0x9a6f30)
// Original: sub_9A6F30
// ----------------------------------------------------------------------------
uint32_t * sub_9A6F30(int a1, int a2)
{
  ::new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) SceneCamera(
      reinterpret_cast<const char *>(static_cast<uintptr_t>(a2)));
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_9A71E0  (binary VA: 0x9a71e0)
// Original: sub_9A71E0
// ----------------------------------------------------------------------------
uint32_t * sub_9A71E0(int a1, int a2, int a3)
{
  ::new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) FlyingCamera(
      reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a2)),
      reinterpret_cast<Camera::LookAt *>(static_cast<uintptr_t>(a3)));
  return *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(a1) + 92u);
}



// ----------------------------------------------------------------------------
// Function: sub_9A7440  (binary VA: 0x9a7440)
// Original: FPSCamera::FPSCamera()
// ----------------------------------------------------------------------------
uint32_t * sub_9A7440(int a1)
{
  ::new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) FPSCamera();
  return *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(a1) + 92u);
}

// ----------------------------------------------------------------------------
// Function: sub_9A83B0  (binary VA: 0x9a83b0)
// Original: sub_9A83B0
// ----------------------------------------------------------------------------
uint32_t * sub_9A83B0(int a1)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_9a83b0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9A86F0  (binary VA: 0x9a86f0)
// Original: sub_9A86F0
// ----------------------------------------------------------------------------
void sub_9A86F0(int a1, int a2, int a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_9a86f0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_9A9040  (binary VA: 0x9a9040)
// Original: TurretCamera::TurretCamera()
// ----------------------------------------------------------------------------
uint32_t * sub_9A9040(int a1)
{
  ::new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) TurretCamera();
  return *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(a1) + 92u);
}

// ----------------------------------------------------------------------------
// Function: sub_9A93F0  (binary VA: 0x9a93f0)
// Original: sub_9A93F0
// ----------------------------------------------------------------------------
int sub_9A93F0(int a1, int a2, int a3)
{
  int v3;

  v3 = 0;
  if ( a2 != 0 )
    v3 = a2 + 12;
  sub_5F7770((uint32_t *)(a1 + 4028), v3);
  sub_5F7770((uint32_t *)(*(uint32_t *)(a1 + 4028) + 4100), a1 + 12);
  *(uint32_t *)(a1 + 4032) = a3;
  return a3;
}

// ----------------------------------------------------------------------------
// Function: sub_9A9450  (binary VA: 0x9a9450)
// Original: sub_9A9450
// ----------------------------------------------------------------------------
void sub_9A9450(int a1, char a2)
{
  int v2;

  v2 = *(uint32_t *)(a1 + 3940);
  *(uint8_t *)(a1 + 2248) = 0;
  if ( v2 != 0 )
  {
    if ( a2 != 0 )
    {
      sub_7AFE20(v2);
    }
    else
    {
      *(uint8_t *)(v2 + 228) = 1;
      *(uint32_t *)(*(uint32_t *)(a1 + 3940) + 92) = 1;
      *(uint32_t *)(*(uint32_t *)(a1 + 3940) + 92) = 1;
      sub_7B02E0(*(uint32_t **)(a1 + 3940));
    }
  }
  sub_5F7770((uint32_t *)(a1 + 1128), 0);
  *(uint32_t *)(a1 + 2260) = 10;
  *(uint32_t *)(a1 + 3424) = -1;
  *(uint32_t *)(a1 + 3428) = -1;
  *(uint32_t *)(a1 + 3432) = -1;
}

// ----------------------------------------------------------------------------
// Function: sub_9A9570  (binary VA: 0x9a9570)
// Original: sub_9A9570
// ----------------------------------------------------------------------------
void sub_9A9570(int a1)
{
  int v1;

  v1 = *(uint32_t *)(a1 + 4064);
  if ( v1 != 0 )
  {
    sub_5F7770((uint32_t *)(v1 + 4104), 0);
    sub_5F7770((uint32_t *)(a1 + 4064), 0);
    *(uint32_t *)(a1 + 4068) = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9A95C0  (binary VA: 0x9a95c0)
// Original: sub_9A95C0
// ----------------------------------------------------------------------------
uint32_t * sub_9A95C0(uint32_t *a1)
{
  int v1;
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v6;
  uint32_t *v7;

  v1 = a1[1007];
  if ( v1 != 0 )
    sub_5F7770((uint32_t *)(v1 + 4100), 0);
  sub_5F7770(a1 + 1007, 0);
  v2 = (uint32_t *)a1[1012];
  v3 = (uint32_t *)a1[1013];
  a1[1008] = 0;
  v7 = v2;
  if ( v2 != v3 )
  {
    v4 = v2;
    do
    {
      v6 = v4++;
      sub_5F7770(v6, 0);
    }
    while ( v3 != v4 );
  }
  a1[1013] = (uint32_t)(uintptr_t)(v7);
  return v7;
}



// ----------------------------------------------------------------------------
// Function: sub_9A9DA0  (binary VA: 0x9a9da0)
// Original: sub_9A9DA0
// ----------------------------------------------------------------------------
void sub_9A9DA0(int a1)
{
  int *v1;
  int v2;
  char v3;
  uint8_t *v4;
  char v5;
  int v6;
  int v7;
  int v8;
  unsigned int v9;
  unsigned int v10;
  int v11;
  const char *v12;
  int v13;
  char *v14;
  char *v15;
  int v16;
  int v17;
  char v18;
  uint32_t *v19;
  char v20;
  int v21;
  int v22;
  float v23; // xmm1_4
  float v24; // xmm0_4
  uint8_t *v25;
  float v26; // xmm1_4
  int *v27;
  union { float v28; float v29; };
  float v30;
  union {
    float v35;
    char v31;
    char v32;
    char v33;
    char v34;
  };
  union { float v37; float v38; char v36; };
  union { float v40; bool v39; };
  unsigned int v41;
  union { float v43; char v42; };
  union { float v45; bool v44; };
  union { float v47; char v46; };
  union { float v49; char v48; };
  union { float v51; char v50; };
  char v52;
  char v53;
  int v54;
  alignas(16) uint32_t v55[3];
  uint32_t v56[3];
  union {
    alignas(8) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u0;
  float &v57 = _g4_u0._m0;
  float &v58 = _g4_u0._s1._m;
  float &v59 = _g4_u0._s2._m;
  union {
    alignas(4) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u1;
  float &v60 = _g4_u1._m0;
  float &v61 = _g4_u1._s1._m;
  float &v62 = _g4_u1._s2._m;

  if ( *(uint32_t *)(a1 + 2296) == 0 || !sub_5ECA00(*(uint32_t *)(a1 + 2296)) )
    return;
  v1 = *(int **)(a1 + 2296);
  if ( (*(uint8_t *)(a1 + 4252) & 0x40) != 0 )
  {
    if ( (uint8_t)sub_5EC9B0((uint32_t *)a1) != 0 )
    {
      v22 = G4_VCALL<int>(a1, 456);
      v18 = G4_VCALL<int>(v22, 636);
    }
    else
    {
      v18 = (*(uint8_t *)(a1 + 1872) & 1) == 0;
    }
    if ( v18 == 0 )
      return;
  }
  v2 = v1[1007];
  if ( v2 == 0 )
  {
    v4 = nullptr;
    v41 = dword_20DDD80;
    goto LABEL_49;
  }
  if ( *(uint8_t *)(a1 + 1089) == 0 )
    return;
  v41 = dword_20DDD80;
  v3 = G4_VCALL<int>(v2, 208);
  v4 = (uint8_t *)v1[1007];
  if ( v3 == 0 )
  {
    if ( v4[1915] != 0 )
    {
      v46 = 0;
      v44 = false;
      v48 = 0;
      v50 = 1;
      v52 = 0;
      v53 = 0;
      goto LABEL_8;
    }
    if ( v4[3750] != 0 || v4[3751] != 0 || v4[3752] != 0 )
    {
      v46 = 0;
      v44 = false;
      v48 = 0;
      v50 = 0;
      v52 = 1;
      v53 = 0;
      goto LABEL_8;
    }
    if ( v4[1089] == 0 )
    {
      v46 = 1;
      v44 = false;
      v48 = 0;
      v50 = 0;
      v52 = 0;
      v53 = 0;
      goto LABEL_8;
    }
    (*(void (**)(uint32_t *, int))(*v1 + 52))(v56, (int)(uintptr_t)(v1));
    (*(void (**)(uint32_t *, int))(*(uint32_t *)v1[1007] + 52))(v55, (int)(uintptr_t)((uint32_t *)v1[1007]));
    v40 = *(float *)v55;
    v43 = *(float *)&v55[1];
    v45 = *(float *)&v55[2];
    v47 = *(float *)v56;
    v49 = *(float *)&v56[1];
    v51 = *(float *)&v56[2];
    v37 = sub_983F20(v1[1007]);
    v27 = v1;
    v28 = sub_983F20(v1[1007]);
    v23 = v28 * v37;
    if ( (float)(v28 * v37) > 0.0
      && (v24 = (float)((float)((float)(v43 - v49) * (float)(v43 - v49))
                      + (float)((float)(v40 - v47) * (float)(v40 - v47)))
              + (float)((float)(v45 - v51) * (float)(v45 - v51))) > v23 )
    {
      v30 = v24 / v23;
      (*(void (**)(float *, int))(*v1 + 52))(&v60, (int)(uintptr_t)(v1));
      (*(void (**)(float *, uint32_t))(*(uint32_t *)a1 + 52))(&v57, (uint32_t)(uintptr_t)(a1));
      v35 = (float)((float)((float)(v58 - v61) * (float)(v58 - v61)) + (float)((float)(v57 - v60) * (float)(v57 - v60)))
          + (float)((float)(v59 - v62) * (float)(v59 - v62));
      v38 = sub_983F20(a1);
      v27 = v1;
      v29 = sub_983F20(a1);
      v4 = (uint8_t *)v1[1007];
      v25 = v4;
      v26 = v35 / (float)(v29 * v38);
      v44 = v30 > v26;
      if ( v30 > v26 )
      {
        v46 = 0;
        v48 = 0;
        v50 = 0;
        v52 = 0;
        v53 = 0;
        goto LABEL_8;
      }
    }
    else
    {
      v25 = (uint8_t *)v1[1007];
      v44 = false;
      v4 = v25;
    }
    if ( (uint8_t *)a1 != v25 )
    {
LABEL_88:
      if ( v1[1008] <= v41 )
      {
        v15 = (char *)v1[1013];
        v14 = (char *)v1[1012];
        if ( (unsigned int)(v15 - v14) > 7 )
        {
LABEL_90:
          v46 = 0;
          v48 = 0;
          v50 = 0;
          v52 = 0;
          v53 = 1;
          goto LABEL_8;
        }
        if ( v14 == v15 )
        {
          v53 = 1;
          v42 = 0;
          goto LABEL_55;
        }
        if ( *(uint8_t **)v14 != v4 )
          goto LABEL_90;
        v53 = 1;
        v42 = 0;
LABEL_50:
        v36 = 1;
        v16 = (v15 - v14) >> 2;
        if ( v16 != 0 )
        {
          v17 = 0;
          v36 = 0;
          if ( a1 == *(uint32_t *)v14 )
            goto LABEL_56;
          while ( ++v17 != v16 )
          {
            if ( a1 == *(uint32_t *)&v14[4 * v17] )
            {
              v36 = 0;
              goto LABEL_56;
            }
          }
LABEL_55:
          v36 = 1;
        }
LABEL_56:
        v46 = 0;
        v44 = false;
        v48 = 0;
        v50 = 0;
        v52 = 0;
        v5 = 0;
        goto LABEL_9;
      }
LABEL_49:
      v53 = 0;
      v42 = 0;
      v14 = (char *)v1[1012];
      v15 = (char *)v1[1013];
      goto LABEL_50;
    }
    if ( *(uint8_t *)(a1 + 4144) == 0 )
    {
      v4 = (uint8_t *)a1;
      if ( *(uint8_t *)(a1 + 1968) == 0 )
        goto LABEL_88;
      if ( G4_VCALL<uint8_t>(a1, 724, v27) != 0 )
      {
        v4 = (uint8_t *)v1[1007];
        goto LABEL_88;
      }
      v25 = (uint8_t *)v1[1007];
    }
    v4 = v25;
    v53 = 0;
    v42 = 1;
    v14 = (char *)v1[1012];
    v15 = (char *)v1[1013];
    goto LABEL_50;
  }
  v46 = 0;
  v44 = false;
  v48 = 1;
  v50 = 0;
  v52 = 0;
  v53 = 0;
LABEL_8:
  v5 = 1;
  v42 = 0;
  v36 = 1;
LABEL_9:
  if ( v4 == nullptr || (v39 = false, v5 != 0) )
    v39 = v1[1008] == 0;
  if ( byte_20D75D4 != 0 )
  {
    if ( v5 == 0 && !v39 && v36 == 0 )
      goto LABEL_19;
    v31 = v5;
    v6 = G4_VCALL<int>(v1, 44);
    v7 = G4_VCALL<int>(a1, 44);
    printf("%s Request %s Combat Token\n", v7, v6);
    v5 = v31;
  }
  if ( v39 )
    v1[1008] = v41;
  if ( v5 != 0 )
  {
    v34 = v5;
    sub_9A95C0(v1);
    v5 = v34;
    goto LABEL_21;
  }
LABEL_19:
  if ( v42 != 0 )
    v1[1008] = v41 + 3000;
LABEL_21:
  if ( v36 != 0 )
  {
    v32 = v5;
    v54 = 0;
    sub_5F7770(&v54, a1 + 12);
    v19 = (uint32_t *)v1[1013];
    v20 = v32;
    if ( v19 == (uint32_t *)v1[1014] )
    {
      sub_9A9870(v1 + 1012, v19, &v54);
      v20 = v32;
    }
    else
    {
      v21 = 0;
      if ( v19 != nullptr )
      {
        *v19 = 0;
        if ( v54 != 0 )
          v21 = v54 + 12;
        sub_5F7770(v19, v21);
        v21 = v1[1013];
        v20 = v32;
      }
      v1[1013] = v21 + 4;
    }
    v33 = v20;
    sub_5F7770(&v54, 0);
    v5 = v33;
  }
  if ( byte_20D75D4 != 0 )
  {
    if ( v5 != 0 )
    {
      puts("\treseting:");
      if ( v53 != 0 )
        puts("\t\t[isCurrentOwnerTimerExpired]");
      if ( v52 != 0 )
        puts("\t\t[isCurrentOwnerDown]");
      if ( v50 != 0 )
        puts("\t\t[isCurrentOwnerKO]");
      if ( v48 != 0 )
        puts("\t\t[isCurrentOwnerDead]");
      if ( v46 != 0 )
        puts("\t\t[isCurrentOwnerCannotSeeTarget]");
      if ( v44 )
        puts("\t\t[isCurrentOwnerOutOfRange]");
      if ( !v39 )
        goto LABEL_38;
    }
    else if ( !v39 )
    {
      if ( v36 == 0 )
        return;
      goto LABEL_38;
    }
    puts("\tinitializing");
LABEL_38:
    if ( v42 != 0 )
      puts("\tkeeping");
    if ( v36 != 0 )
      puts("\tadding to list");
    v8 = v1[1012];
    if ( (unsigned int)(v1[1013] - v8) >> 2 != 0 )
    {
      v9 = 0;
      v10 = 0;
      do
      {
        v11 = *(uint32_t *)(v8 + 4 * v9);
        v12 = (const char *)&unk_1B15112;
        if ( v11 == v1[1007] )
          v12 = " < owner";
        ++v10;
        v13 = G4_VCALL<int>(v11, 44);
        printf("\t\t[%s] %s\n", v13, v12);
        v8 = v1[1012];
        v9 = v10;
      }
      while ( v10 < (v1[1013] - v8) >> 2 );
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9AA620  (binary VA: 0x9aa620)
// Original: sub_9AA620
// ----------------------------------------------------------------------------
void sub_9AA620(uint32_t *a1)
{
  unsigned int v1;
  int v2;
  unsigned int v3;
  int v4;
  unsigned int v5;
  int v6;
  bool v7;
  int v8;
  int v9;
  int v10;

  if ( a1[1007] == 0 && a1[1013] != a1[1012] )
  {
    v1 = lrand48();
    v2 = a1[1012];
    v10 = dword_20DDD80 + 3000;
    v3 = v1 % (((int32_t)(a1[1013] - v2)) >> 2);
    v4 = 0;
    v5 = v3;
    v6 = *(uint32_t *)(v2 + 4 * v3);
    if ( v6 != 0 )
      v4 = v6 + 12;
    sub_5F7770(a1 + 1007, v4);
    sub_5F7770((uint32_t *)(a1[1007] + 4100), (int)(uintptr_t)(a1 + 3));
    v7 = byte_20D75D4 == 0;
    a1[1008] = v10;
    if ( !v7 )
    {
      v8 = (*(int (**)(uint32_t))(**(uint32_t **)(a1[1012] + 4 * v5) + 44))(*(uint32_t *)(a1[1012] + 4 * v5));
      v9 = G4_VCALL<int>(a1, 44);
      printf("%s giving combat token to %s\n", v9, v8);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9AA730  (binary VA: 0x9aa730)
// Original: sub_9AA730
// ----------------------------------------------------------------------------
uint32_t * sub_9AA730(uint32_t *a1)
{
  int v1;
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v9;
  uint32_t *v10;

  v1 = a1[1016];
  if ( v1 != 0 )
  {
    sub_5F7770((uint32_t *)(v1 + 4104), 0);
    sub_5F7770(a1 + 1016, 0);
    a1[1017] = 0;
  }
  v2 = (uint32_t *)a1[1019];
  v9 = (uint32_t *)a1[1018];
  if ( v9 != v2 )
  {
    v3 = (uint32_t *)a1[1018];
    do
    {
      v7 = v3++;
      sub_5F7770(v7, 0);
    }
    while ( v2 != v3 );
  }
  v4 = (uint32_t *)a1[1022];
  a1[1019] = (uint32_t)(uintptr_t)(v9);
  v10 = (uint32_t *)a1[1021];
  if ( v10 != v4 )
  {
    v5 = (uint32_t *)a1[1021];
    do
    {
      v8 = v5++;
      sub_5F7770(v8, 0);
    }
    while ( v4 != v5 );
  }
  a1[1022] = (uint32_t)(uintptr_t)(v10);
  return v10;
}

// ----------------------------------------------------------------------------
// Function: sub_9AA800  (binary VA: 0x9aa800)
// Original: sub_9AA800
// ----------------------------------------------------------------------------
void sub_9AA800(int a1)
{
  int v1;
  uint32_t *v2;

  if ( *(uint8_t *)(a1 + 2248) != 0 )
  {
    G4_VCALL<void>(a1, 140, 0, 8, *(uint32_t *)(a1 + 2260), *(uint32_t *)(a1 + 1128));
    if ( (unsigned int)(dword_20DDD80 - *(uint32_t *)(a1 + 2256)) > 0x2710
      || *(uint32_t *)(a1 + 3668) == 1
      && (v2 = *(uint32_t **)(a1 + 1836)) != nullptr
      && (*(uint8_t (**)(int))(*(uint32_t *)((char *)v2 + *(uint32_t *)(*v2 - 12)) + 56))((int)(uintptr_t)(v2) + *(uint32_t *)(*v2 - 12)) != 0 )
    {
      v1 = *(uint32_t *)(a1 + 3940);
      *(uint8_t *)(a1 + 2248) = 0;
      if ( v1 != 0 )
      {
        *(uint8_t *)(v1 + 228) = 1;
        *(uint32_t *)(*(uint32_t *)(a1 + 3940) + 92) = 1;
        *(uint32_t *)(*(uint32_t *)(a1 + 3940) + 92) = 1;
        sub_7B02E0(*(uint32_t **)(a1 + 3940));
      }
      sub_5F7770((uint32_t *)(a1 + 1128), 0);
      *(uint32_t *)(a1 + 2260) = 10;
      *(uint32_t *)(a1 + 3424) = -1;
      *(uint32_t *)(a1 + 3428) = -1;
      *(uint32_t *)(a1 + 3432) = -1;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9AA950  (binary VA: 0x9aa950)
// Original: sub_9AA950
// ----------------------------------------------------------------------------
void sub_9AA950(uint32_t *a1)
{
  uint32_t *v1;
  uint32_t *v2;
  int v3;
  int v4;
  char *v5;
  char *v6;
  char *v7;
  char *format;
  char *v9;

  v1 = a1;
  v2 = (uint32_t *)a1[1025];
  if ( v2 != nullptr && a1 == (uint32_t *)v2[1007] && (unsigned int)(v2[1013] - v2[1012]) > 7 )
  {
    if ( byte_20D75D4 != 0 )
    {
      v3 = (*(int (**)(uint32_t))(*v2 + 44))(a1[1025]);
      v4 = G4_VCALL<int>(a1, 44);
      printf("%s Relinquish %s Combat Token", v4, v3);
      v2 = (uint32_t *)a1[1025];
      v1 = (uint32_t *)v2[1007];
    }
    if ( v1 != nullptr )
      sub_5F7770(v1 + 1025, 0);
    sub_5F7770(v2 + 1007, 0);
    v5 = (char *)v2[1012];
    v6 = (char *)v2[1013];
    v2[1008] = 0;
    v9 = v5;
    if ( v5 != v6 )
    {
      v7 = v5;
      do
      {
        format = v7;
        v7 += 4;
        sub_5F7770(format, 0);
      }
      while ( v6 != v7 );
    }
    v2[1013] = (uint32_t)(uintptr_t)(v9);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9AAC80  (binary VA: 0x9aac80)
// Original: sub_9AAC80
// ----------------------------------------------------------------------------
void sub_9AAC80(int a1, int a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  int v7;
  bool v8;
  int v9;
  int v10;
  uint32_t *v11;
  uint32_t *v12;

  v2 = *(uint32_t **)(a1 + 4072);
  v3 = *(uint32_t **)(a1 + 4076);
  if ( v3 != v2 )
  {
    while ( a2 != *v2 )
    {
      if ( v3 == ++v2 )
        return;
    }
    v4 = v2 + 1;
    sub_5F7770((uint32_t *)(a2 + 4104), 0);
    v5 = *(uint32_t **)(a1 + 4076);
    if ( v5 != v2 + 1 )
    {
      v6 = v5 - v4;
      if ( v6 > 0 )
      {
        while ( 1 )
        {
          v7 = v2[1];
          v12 = v2;
          v8 = v7 == 0;
          v2 = v4;
          v9 = v7 + 12;
          v10 = 0;
          if ( !v8 )
            v10 = v9;
          sub_5F7770(v12, v10);
          if ( --v6 == 0 )
            break;
          ++v4;
        }
        v5 = *(uint32_t **)(a1 + 4076);
      }
    }
    v11 = v5 - 1;
    *(uint32_t *)(a1 + 4076) = (uint32_t)(uintptr_t)(v11);
    sub_5F7770(v11, 0);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9AAD50  (binary VA: 0x9aad50)
// Original: sub_9AAD50
// ----------------------------------------------------------------------------
void sub_9AAD50(int a1, int a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  int v7;
  bool v8;
  int v9;
  int v10;
  uint32_t *v11;
  uint32_t *v12;

  v2 = *(uint32_t **)(a1 + 4084);
  v3 = *(uint32_t **)(a1 + 4088);
  if ( v3 != v2 )
  {
    while ( a2 != *v2 )
    {
      if ( v3 == ++v2 )
        return;
    }
    v4 = v2 + 1;
    sub_5F7770((uint32_t *)(a2 + 4104), 0);
    v5 = *(uint32_t **)(a1 + 4088);
    if ( v5 != v2 + 1 )
    {
      v6 = v5 - v4;
      if ( v6 > 0 )
      {
        while ( 1 )
        {
          v7 = v2[1];
          v12 = v2;
          v8 = v7 == 0;
          v2 = v4;
          v9 = v7 + 12;
          v10 = 0;
          if ( !v8 )
            v10 = v9;
          sub_5F7770(v12, v10);
          if ( --v6 == 0 )
            break;
          ++v4;
        }
        v5 = *(uint32_t **)(a1 + 4088);
      }
    }
    v11 = v5 - 1;
    *(uint32_t *)(a1 + 4088) = (uint32_t)(uintptr_t)(v11);
    sub_5F7770(v11, 0);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9AB9E0  (binary VA: 0x9ab9e0)
// Original: sub_9AB9E0
// ----------------------------------------------------------------------------
void sub_9AB9E0(int a1, uint32_t *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_9ab9e0)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_9ABCF0  (binary VA: 0x9abcf0)
// Original: sub_9ABCF0
// ----------------------------------------------------------------------------
void sub_9ABCF0(uint32_t *a1)
{
  uint32_t *v1;
  int v2;
  int v3;

  if ( byte_20C16E4 != 0 && a1[1026] != 0 )
  {
    if ( (uint8_t)(((const G4SecureInt32 *)(uintptr_t)(a1 + 72))->operator>(0)) != 0 )
    {
      v1 = (uint32_t *)a1[1026];
      if ( (a1[1063] & 0x10) != 0 && (v1[1016] != 0) + ((v1[1019] - v1[1018]) >> 2) + ((v1[1022] - v1[1021]) >> 2) == 1 )
        return;
    }
    else
    {
      v1 = (uint32_t *)a1[1026];
    }
    if ( *((uint8_t *)a1 + 3553) != 0 )
    {
      v2 = G4_VCALL<int>(v1, 44);
      v3 = G4_VCALL<int>(a1, 44);
      printf("%s relinquished %s melee token\n", v3, v2);
      v1 = (uint32_t *)a1[1026];
    }
    sub_9AB9E0((int)(uintptr_t)(v1), a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9ABDF0  (binary VA: 0x9abdf0)
// Original: sub_9ABDF0
// ----------------------------------------------------------------------------
void sub_9ABDF0(uint32_t *a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  int v5;
  int v6;
  int v7;
  uint32_t *v8;
  int *v9;

  if ( a2 != nullptr )
  {
    if ( a2 == (uint32_t *)a1[1007] )
      sub_9A95C0(a1);
    v2 = (uint32_t *)a1[1013];
    v3 = (uint32_t *)a1[1012];
    if ( v2 != v3 )
    {
      while ( a2 != (uint32_t *)*v3 )
      {
        if ( v2 == ++v3 )
          goto LABEL_17;
      }
      v4 = v3 + 1;
      if ( v2 != v3 + 1 )
      {
        v5 = v2 - v4;
        if ( v5 > 0 )
        {
          while ( 1 )
          {
            v6 = v3[1];
            v7 = v6 + 12;
            if ( v6 == 0 )
              v7 = 0;
            sub_5F7770(v3, v7);
            --v5;
            v3 = v4;
            if ( v5 == 0 )
              break;
            ++v4;
          }
          v2 = (uint32_t *)a1[1013];
        }
      }
      v8 = v2 - 1;
      a1[1013] = (uint32_t)(uintptr_t)(v8);
      sub_5F7770(v8, 0);
    }
LABEL_17:
    v9 = (int *)G4_VCALL<int>(a2, 16);
    if ( v9 != nullptr )
    {
      if ( v9 == (int *)(uintptr_t)(&dword_20D75F0) )
      {
LABEL_23:
        sub_9AB9E0((int)(uintptr_t)(a1), a2);
      }
      else
      {
        while ( 1 )
        {
          v9 = (int *)v9[1];
          if ( v9 == nullptr )
            break;
          if ( v9 == (int *)(uintptr_t)(&dword_20D75F0) )
            goto LABEL_23;
        }
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9AC230  (binary VA: 0x9ac230)
// Original: sub_9AC230
// ----------------------------------------------------------------------------
void sub_9AC230(int a1, int a2)
{
  if ( a2 != *(uint32_t *)(a1 + 1136) )
  {
    if ( a2 != 0 )
    {
      sub_6567A0((uint32_t *)(a1 + 1136), a2 + 12);
      sub_891520(a2, a1);
    }
    else
    {
      sub_6567A0((uint32_t *)(a1 + 1136), 0);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9AC2F0  (binary VA: 0x9ac2f0)
// Original: sub_9AC2F0
// ----------------------------------------------------------------------------
void sub_9AC2F0(int a1)
{
  sub_6567A0((uint32_t *)(a1 + 1844), 0);
}

// ----------------------------------------------------------------------------
// Function: sub_9AC350  (binary VA: 0x9ac350)
// Original: sub_9AC350
// ----------------------------------------------------------------------------
int sub_9AC350(uint32_t *a1, const void *a2_ptr)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  int v2;
  int result;
  glitch::scene::ISceneNode::Self *v4;
  int v5;
  int *v6;
  int v7;
  int *v8;
  int v9;
  unsigned int v10;
  unsigned int v11;
  glitch::scene::ISceneNode::Self *v12;
  int v13;
  int v14;
  unsigned int v15;
  unsigned int v16;
  int v17;
  unsigned int v18;
  int v19;
  uint32_t **v20;
  char v21;
  int v22;
  union {
    alignas(16) uint8_t _g4_raw[12];
    int _m0;
    struct { uint8_t _p[4]; int _m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
  } _g4_u0;
  int &v23 = _g4_u0._m0;
  int &v24 = _g4_u0._s1._m;
  int &v25 = _g4_u0._s2._m;

  v2 = a2;
  if ( a1[460] != 0 )
  {
    if ( a2 != 0 )
    {
LABEL_3:
      v2 = a2 + 12;
      goto LABEL_4;
    }
    result = a1[468];
    v19 = a1[469];
    if ( (result & 0x100) != 0 )
      return result;
    if ( result < 0 )
      return result;
    if ( (v19 & 1) != 0 )
      return result;
    if ( (v19 & 4) != 0 )
      return result;
    result = G4_VCALL<int>(a1, 456);
    if ( result != 0 && (*((uint8_t *)a1 + 1873) & 8) != 0 )
      return result;
    v2 = 0;
  }
  else if ( a2 != 0 )
  {
    goto LABEL_3;
  }
LABEL_4:
  sub_6567A0(a1 + 460, v2);
  result = G4_VCALL<int>(a1, 168);
  if ( result == 0 )
    return result;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v4 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(a1, 168);
  glitch::scene::ISceneNode::getSceneNodesFromType(v4, 1936023908, (int)(uintptr_t)(&v23));
  v21 = 0;
  v5 = a1[460];
  if ( v5 == 0 )
    goto LABEL_18;
  v6 = (int *)(*(int (**)(uint32_t))(*(uint32_t *)v5 + 16))(a1[460]);
  if ( v6 != nullptr )
  {
    v21 = 1;
    if ( v6 == (int *)(uintptr_t)(&dword_20D6F04) )
      goto LABEL_18;
    while ( 1 )
    {
      v6 = (int *)v6[1];
      if ( v6 == nullptr )
        break;
      if ( v6 == (int *)(uintptr_t)(&dword_20D6F04) )
      {
LABEL_47:
        v21 = 1;
        goto LABEL_18;
      }
    }
  }
  v7 = a1[460];
  if ( v7 != 0 )
  {
    v8 = (int *)(*(int (**)(uint32_t))(*(uint32_t *)v7 + 16))(a1[460]);
    if ( v8 != nullptr )
    {
      v21 = 1;
      if ( v8 == (int *)(uintptr_t)(&dword_20D6ED4) )
        goto LABEL_18;
      while ( 1 )
      {
        v8 = (int *)v8[1];
        if ( v8 == nullptr )
          break;
        if ( v8 == (int *)(uintptr_t)(&dword_20D6ED4) )
          goto LABEL_47;
      }
    }
  }
  v21 = 0;
LABEL_18:
  v9 = v23;
  if ( (unsigned int)(v24 - v23) >> 2 != 0 )
  {
    v10 = 0;
    v11 = 0;
    if ( v21 != 0 )
    {
      do
      {
        ++v11;
        (*(void (**)(uint32_t, int))(**(uint32_t **)(v9 + 4 * v10) + 236))(*(uint32_t *)(v9 + 4 * v10), 150);
        v9 = v23;
        v10 = v11;
      }
      while ( v11 < (v24 - v23) >> 2 );
    }
    else
    {
      do
      {
        ++v11;
        (*(void (**)(uint32_t, uint32_t))(**(uint32_t **)(v9 + 4 * v10) + 236))(*(uint32_t *)(v9 + 4 * v10), 0);
        v9 = v23;
        v10 = v11;
      }
      while ( v11 < (v24 - v23) >> 2 );
    }
  }
  v12 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(a1, 168);
  glitch::scene::ISceneNode::getSceneNodesFromType(v12, 1298489700, (int)(uintptr_t)(&v23));
  result = v24;
  v13 = v23;
  v14 = v23;
  if ( (unsigned int)(v24 - v23) >> 2 != 0 )
  {
    v15 = 0;
    if ( v21 != 0 )
    {
      v18 = 0;
      v14 = v23;
      do
      {
        ++v18;
        (*(void (**)(uint32_t, int))(**(uint32_t **)(v14 + 4 * v15) + 236))(*(uint32_t *)(v14 + 4 * v15), 150);
        v14 = v23;
        v22 = v24;
        v15 = v18;
      }
      while ( v18 < (v24 - v23) >> 2 );
    }
    else
    {
      v14 = v23;
      v16 = 0;
      do
      {
        ++v16;
        (*(void (**)(uint32_t, uint32_t))(**(uint32_t **)(v14 + 4 * v15) + 236))(*(uint32_t *)(v14 + 4 * v15), 0);
        v14 = v23;
        v22 = v24;
        v15 = v16;
      }
      while ( v16 < (v24 - v23) >> 2 );
    }
    v13 = v14;
    result = v22;
  }
  if ( result != v13 )
  {
    v17 = result;
    do
    {
      v20 = (uint32_t **)v13;
      v13 += 4;
      result = (int)(uintptr_t)(sub_5EDFE0(v20));
    }
    while ( v17 != v13 );
    v14 = v23;
  }
  if ( v14 != 0 )
    return gll_operator_delete_arr(v14);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9AC660  (binary VA: 0x9ac660)
// Original: sub_9AC660
// ----------------------------------------------------------------------------
void sub_9AC660(int a1, int a2)
{
  int v2;
  int v3;
  int v4;

  v2 = *(uint32_t *)(a1 + 1140);
  if ( v2 != 0 )
    sub_891590(v2, 0);
  v3 = 0;
  if ( a2 != 0 )
    v3 = a2 + 12;
  sub_6567A0((uint32_t *)(a1 + 1140), v3);
  v4 = *(uint32_t *)(a1 + 1140);
  if ( v4 != 0 )
    sub_891590(v4, a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9AC6E0  (binary VA: 0x9ac6e0)
// Original: sub_9AC6E0
// ----------------------------------------------------------------------------
void sub_9AC6E0(int a1, int a2)
{
  int v2;

  v2 = 0;
  if ( a2 != 0 )
    v2 = a2 + 12;
  sub_6567A0((uint32_t *)(a1 + 4248), v2);
}

// ----------------------------------------------------------------------------
// Function: sub_9ACD20  (binary VA: 0x9acd20)
// Original: sub_9ACD20
// ----------------------------------------------------------------------------
int sub_9ACD20(const void *a1_ptr, uint8_t a2, uint8_t *a3)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  uint8_t *v3;
  int result;
  int v5;
  int v6;
  alignas(8) uint8_t v7[24];

  v3 = a3;
  (*(void (**)(uint8_t *, uint32_t))(*(uint32_t *)a1 + 52))(v7, (uint32_t)(uintptr_t)(a1));
  result = sub_5EC9B0((uint32_t *)a1);
  if ( (uint8_t)result == 0 )
  {
    result = G4_VCALL<int>(a1, 456);
    if ( result == 0 || (*(uint8_t *)(a1 + 1873) & 8) == 0 )
    {
      if ( (a3 != nullptr || (v3 = *(uint8_t **)(a1 + 3788)) != nullptr)
        && G4_VCALL<uint8_t>(v3, 212) != 0 )
      {
        sub_6567A0((uint32_t *)(a1 + 4248), (int)(uintptr_t)(v3 + 12));
        *(uint32_t *)(a1 + 4252) |= 2u;
        sub_891840((int)(uintptr_t)(v3), a1);
        result = a2;
        if ( a2 != 0 && v3[1010] != 0 )
        {
          *(uint32_t *)(a1 + 1872) = *(uint32_t *)(a1 + 1872);
          *(uint32_t *)(a1 + 1876) |= 8u;
        }
      }
      else
      {
        sub_C180D0(&v6);
        result = v6;
        v5 = v6 - 12;
        if ( (void *)(v6 - 12) != &unk_20D3E6C
          && __sync_fetch_and_add((volatile int32_t *)(v6 - 4), 0xFFFFFFFF) <= 0 )
        {
          return gll_operator_delete_arr(v5);
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9AD100  (binary VA: 0x9ad100)
// Original: sub_9AD100
// ----------------------------------------------------------------------------
void g4_CControlManager_InitOwnFields(CControlManager *self)
{
  self->m_handlers[0] = new (Core::Memory::AllocateTracked(sizeof(OnFootControlHandler), ((const char *)(uintptr_t)(0)), 0, (1) != 0)) OnFootControlHandler();
  self->m_handlers[1] = new (Core::Memory::AllocateTracked(sizeof(DrivingControlHandler), ((const char *)(uintptr_t)(0)), 0, (1) != 0)) DrivingControlHandler();
  self->m_handlers[2] = new (Core::Memory::AllocateTracked(sizeof(FlyingControlHandler), ((const char *)(uintptr_t)(0)), 0, (1) != 0)) FlyingControlHandler();
  self->m_handlers[3] = new (Core::Memory::AllocateTracked(sizeof(SniperControlHandler), ((const char *)(uintptr_t)(0)), 0, (1) != 0)) SniperControlHandler();
  self->m_handlers[4] = new (Core::Memory::AllocateTracked(sizeof(TurretControlHandler), ((const char *)(uintptr_t)(0)), 0, (1) != 0)) TurretControlHandler();
  self->m_handlers[0]->setTarget(reinterpret_cast<LevelObject *>(
      static_cast<uintptr_t>(static_cast<uint32_t>(sub_8F0680())))); // G4_PTR32
  self->m_handlers[3]->setTarget(reinterpret_cast<LevelObject *>(
      static_cast<uintptr_t>(static_cast<uint32_t>(sub_8F0680())))); // G4_PTR32
  self->m_currentHandler = self->m_handlers[0];
}

void *sub_9AD100(void *a1)
{
  auto *self = new (a1) CControlManager();
  return self->m_currentHandler;
}

// ----------------------------------------------------------------------------
// Function: sub_9AD330  (binary VA: 0x9ad330)
// Original: sub_9AD330
// ----------------------------------------------------------------------------
void sub_9AD330(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;

  v1 = *(uint32_t *)(a1 + 676);
  *(uint32_t *)(a1 + 3744) = -1;
  *(uint8_t *)(a1 + 3748) = 0;
  *(uint8_t *)(a1 + 3749) = 1;
  switch ( v1 )
  {
    case 41:
      v3 = *(uint32_t *)(a1 + 664);
      v4 = sub_A04BF0();
      if ( v3 == sub_C01FB0(v4, a1 + 464, 146)
        || (v7 = *(uint32_t *)(a1 + 664), v8 = sub_A04BF0(), v7 == sub_C01FB0(v8, a1 + 464, 147)) )
      {
        G4_VCALL<void>(a1, 584);
      }
      break;
    case 152:
      if ( a1 == sub_8F0680() )
        *(uint32_t *)(a1 + 3220) = 953267991;
      else
        *(uint32_t *)(a1 + 3220) = 944879383;
      *(uint8_t *)(a1 + 3216) = 1;
      G4_VCALL<void>(a1, 152);
      sub_995C20((uint32_t *)a1);
      sub_6567A0((uint32_t *)(a1 + 1844), 0);
      break;
    case 5:
      v5 = *(uint32_t *)(a1 + 664);
      v6 = sub_A04BF0();
      if ( v5 == sub_C01FB0(v6, a1 + 464, 207) )
      {
        sub_6567A0((uint32_t *)(a1 + 1844), 0);
        *(uint8_t *)(a1 + 1914) = 0;
      }
      break;
    case 4:
      *(uint8_t *)(a1 + 1102) = 0;
      *(uint32_t *)(a1 + 4252) &= 0xFFFE6BFF;
      *(uint8_t *)(a1 + 3193) = 0;
      *(uint8_t *)(a1 + 3192) = 0;
      *(uint8_t *)(a1 + 4144) = 0;
      *(uint8_t *)(a1 + 4145) = 0;
      break;
    case 466:
      v2 = *(uint32_t *)(a1 + 3796);
      *(uint8_t *)(a1 + 3204) = 0;
      if ( v2 != 0 )
      {
        sub_982E60(a1, v2, 1);
        *(uint32_t *)(a1 + 3796) = 0;
      }
      break;
    default:
      break;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9AD540  (binary VA: 0x9ad540)
// Original: sub_9AD540
// ----------------------------------------------------------------------------
void sub_9AD540(int a1)
{
  uint32_t *v1;

  v1 = *(uint32_t **)(a1 + 3944);
  if ( v1 != nullptr )
  {
    sub_7B1980(v1);
    sub_5F7820((uint32_t *)(a1 + 3944), 0);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9AD590  (binary VA: 0x9ad590)
// Original: sub_9AD590
// ----------------------------------------------------------------------------
void g4_Character_InitOwnFields(Character *self)
{
  const int a1 = static_cast<int>(reinterpret_cast<uintptr_t>(self));
  int aiController;
  int tmpAlloc;
  G4TemplateID markerTemplateId;
  struct {
    int32_t  field00;
    int32_t  field04;
    int32_t  field08;
    int32_t  field0C;
    int32_t  field10;
    int32_t  field14;
    int32_t  field18;
    uint32_t handle1C;
    int32_t  field20[9];
    int32_t  field44;
    int32_t  field48;
    int32_t  field4C[6];
    int32_t  field64;
    int32_t  field68;
    uint8_t  flag6C;
  } defaultCoverState;

  self->m_inCombatFlag = false;
  *(uint32_t *)(a1 + 972) = 0;
  *(uint32_t *)(a1 + 976) = 0;
  *(uint32_t *)(a1 + 980) = 0;
  *(uint32_t *)(a1 + 984) = 0;
  *(uint32_t *)(a1 + 988) = 0;
  *(uint32_t *)(a1 + 1004) = 0;
  *(uint32_t *)(a1 + 1008) = 0;
  *(uint32_t *)(a1 + 1012) = 0;
  *(uint32_t *)(a1 + 1024) = 0;
  *(uint32_t *)(a1 + 1020) = 0;
  *(uint32_t *)(a1 + 1016) = 0;
  *(uint32_t *)(a1 + 1028) = 0;
  *(uint32_t *)(a1 + 1032) = 0;
  *(uint32_t *)(a1 + 1044) = 0;
  *(uint32_t *)(a1 + 1040) = 0;
  *(uint32_t *)(a1 + 1036) = 0;
  *(uint32_t *)(a1 + 1048) = 0;
  *(uint32_t *)(a1 + 1052) = 0;
  *(uint32_t *)(a1 + 1056) = 0;
  *(uint32_t *)(a1 + 1060) = 0;
  *(uint8_t *)(a1 + 1064) = 0;
  *(uint8_t *)(a1 + 1065) = 0;
  self->m_field42C = 0;
  *(uint32_t *)(a1 + 1072) = 0;
  *(uint32_t *)(a1 + 1076) = 2;
  *(uint32_t *)(a1 + 1080) = 0;
  *(uint32_t *)(a1 + 1084) = 0;
  *(uint8_t *)(a1 + 1088) = 0;
  *(uint8_t *)(a1 + 1089) = 0;
  *(uint8_t *)(a1 + 1090) = 1;
  *(uint8_t *)(a1 + 1091) = 0;
  *(uint32_t *)(a1 + 1092) = -5000;
  *(uint32_t *)(a1 + 1096) = 1000;
  *(uint8_t *)(a1 + 1100) = 0;
  *(uint8_t *)(a1 + 1101) = 0;
  self->m_flag44E = false;
  self->m_flag44F = false;
  self->m_pushControlPlayerAbsorb = 1.0f;
  self->m_field454[0] = 0;
  self->m_field454[1] = 0xFFFFFFFFu;
  self->m_cashWadsDropped = 1;
  self->m_field460[0] = 0;
  sub_5F7770(&self->m_field460[0], 0);
  self->m_field460[1] = 0;
  sub_5F7770(&self->m_field460[1], 0);
  self->m_field460[2] = 0;
  sub_5F7770(&self->m_field460[2], 0);
  self->m_inventory = nullptr;
  self->m_field470[0] = 0;
  sub_6567A0(&self->m_field470[0], 0);
  self->m_field470[1] = 0;
  sub_6567A0(&self->m_field470[1], 0);
  self->m_field470[2] = 0;
  self->m_aiController = nullptr;
  g4_std::string::construct_from_cstr(&self->m_pathName, (char *)&unk_1B15112, &tmpAlloc);
  *(uint32_t *)(a1 + 1160) = 0;
  sub_5F76C0((uint32_t *)(a1 + 1160), 0);
  *(uint32_t *)(a1 + 1164) = 0;
  *(uint32_t *)(a1 + 1168) = 0;
  *(uint32_t *)(a1 + 1172) = 0;
  *(uint32_t *)(a1 + 1176) = 100;
  *(uint32_t *)(a1 + 1180) = 0;
  *(uint32_t *)(a1 + 1184) = 0;
  *(uint32_t *)(a1 + 1188) = 0;
  *(uint32_t *)(a1 + 1192) = 0;
  *(uint32_t *)(a1 + 1196) = 0;
  *(uint32_t *)(a1 + 1200) = 0;
  *(uint32_t *)(a1 + 1204) = 0;
  self->m_navMeshCostCount = 0;
  std::memset(self->m_navMeshCostFactors, 0, sizeof(self->m_navMeshCostFactors));
  std::memset(self->m_navMeshCostFlags, 0, sizeof(self->m_navMeshCostFlags));
  sub_8EFC30(
    static_cast<int>(reinterpret_cast<uintptr_t>(self->m_embeddedPathStorage)),
    static_cast<int>(reinterpret_cast<uintptr_t>("Path")));
  self->m_physicsCharacterBody = nullptr;
  self->m_vehicle = nullptr;
  sub_6567A0(reinterpret_cast<uint32_t *>(&self->m_vehicle), 0);
  self->m_interactionTargetHandle.ptr = nullptr;
  sub_6567A0(reinterpret_cast<uint32_t *>(&self->m_interactionTargetHandle), 0);
  self->m_field738[0] = 0;
  (new (((void *)(uintptr_t)(&self->m_field738[1]))) G4SecureInt32(0));
  (new (((void *)(uintptr_t)(&self->m_field738[3]))) G4SecureInt32(0));
  self->m_field738[5] = 0;
  self->m_charStateFlagsLo = 0;
  self->m_charStateFlagsHi = 0;
  self->m_gender = 0;
  self->m_steeringBehavior = -1;
  *(uint32_t *)(a1 + 1904) = 0;
  *(uint32_t *)(a1 + 1908) = -1;
  *(uint8_t *)(a1 + 1912) = 0;
  *(uint8_t *)(a1 + 1913) = 0;
  self->m_flag77A = false;
  self->m_flag77B = false;
  *(uint8_t *)(a1 + 1916) = 0;
  *(uint8_t *)(a1 + 1917) = 0;
  *(uint8_t *)(a1 + 1918) = 0;
  *(uint32_t *)(a1 + 1920) = 0;
  *(uint32_t *)(a1 + 1924) = 0;
  self->m_nameStrID = -1;
  *(uint8_t *)(a1 + 1932) = 1;
  *(uint8_t *)(a1 + 1933) = 1;
  *(uint8_t *)(a1 + 1934) = 1;
  *(uint8_t *)(a1 + 1935) = 1;
  *(uint8_t *)(a1 + 1936) = 1;
  *(uint8_t *)(a1 + 1937) = 1;
  *(uint8_t *)(a1 + 1938) = 1;
  *(uint8_t *)(a1 + 1939) = 1;
  self->m_canFallback = true;
  self->m_canApproach = true;
  *(uint8_t *)(a1 + 1942) = 1;
  *(uint8_t *)(a1 + 1943) = 0;
  *(uint8_t *)(a1 + 1944) = 1;
  *(uint8_t *)(a1 + 1945) = 0;
  self->m_flag79A = false;
  *(uint8_t *)(a1 + 1947) = 0;
  *(uint8_t *)(a1 + 1948) = 1;
  *(uint8_t *)(a1 + 1949) = 1;
  *(uint8_t *)(a1 + 1950) = 1;
  self->m_canLeaveCombat = true;
  *(uint8_t *)(a1 + 1961) = 0;
  *(uint8_t *)(a1 + 1962) = 0;
  *(uint8_t *)(a1 + 1963) = 0;
  *(uint8_t *)(a1 + 1964) = 0;
  *(uint8_t *)(a1 + 1965) = 0;
  *(uint32_t *)(a1 + 1976) = 0;
  *(uint32_t *)(a1 + 1980) = 0;
  *(uint32_t *)(a1 + 1984) = 0;
  *(uint32_t *)(a1 + 1988) = 0;
  *(uint32_t *)(a1 + 1992) = 0;
  *(uint32_t *)(a1 + 1996) = 0;
  *(uint32_t *)(a1 + 2000) = 0;
  *(uint32_t *)(a1 + 2004) = 0;
  *(uint32_t *)(a1 + 2008) = 0;
  *(uint32_t *)(a1 + 2012) = 0;
  *(uint32_t *)(a1 + 2016) = 0;
  *(uint32_t *)(a1 + 2020) = 0;
  self->m_nearbyCover = nullptr;
  sub_67E990(reinterpret_cast<uint32_t *>(&self->m_nearbyCover), 0);
  *(uint32_t *)(a1 + 2028) = 0;
  *(uint32_t *)(a1 + 2032) = 0;
  *(uint32_t *)(a1 + 2036) = 0;
  *(uint32_t *)(a1 + 2040) = -1;
  *(uint32_t *)(a1 + 2044) = 3;
  *(uint32_t *)(a1 + 2048) = 0;
  *(uint32_t *)(a1 + 2056) = 0;
  sub_67E990((uint32_t *)(a1 + 2056), 0);
  *(uint32_t *)(a1 + 2060) = 0;
  *(uint32_t *)(a1 + 2064) = 0;
  *(uint32_t *)(a1 + 2068) = 0;
  *(uint32_t *)(a1 + 2072) = 0;
  *(uint32_t *)(a1 + 2076) = 0;
  *(uint32_t *)(a1 + 2080) = 0;
  *(uint32_t *)(a1 + 2084) = 0;
  *(uint32_t *)(a1 + 2088) = 0;
  *(uint32_t *)(a1 + 2092) = 0;
  *(uint32_t *)(a1 + 2104) = 0;
  *(uint32_t *)(a1 + 2108) = 0;
  *(uint32_t *)(a1 + 2112) = 0;
  *(uint32_t *)(a1 + 2116) = 0;
  *(uint32_t *)(a1 + 2120) = 0;
  *(uint32_t *)(a1 + 2124) = 0;
  sub_67E990((uint32_t *)(a1 + 2056), 0);
  *(uint32_t *)(a1 + 2096) = -1;
  *(uint32_t *)(a1 + 2100) = -1;
  *(uint32_t *)(a1 + 2052) = -1;
  *(uint32_t *)(a1 + 2128) = 0;
  *(uint32_t *)(a1 + 2132) = 0;
  *(uint8_t *)(a1 + 2136) = 0;
  self->m_bottomCoverBox = {0.0f, 0.0f, 0.0f};
  self->m_topCoverBox = {0.0f, 0.0f, 0.0f};
  self->m_height = 0.0f;
  self->m_flag880 = false;
  *(uint8_t *)(a1 + 2177) = 0;
  *(uint32_t *)(a1 + 2180) = 0;
  *(uint32_t *)(a1 + 2184) = 0;
  *(uint32_t *)(a1 + 2188) = 0;
  *(uint32_t *)(a1 + 2192) = 0;
  *(uint32_t *)(a1 + 2196) = 0;
  *(uint32_t *)(a1 + 2200) = 0;
  *(uint32_t *)(a1 + 2204) = 0;
  *(uint32_t *)(a1 + 2208) = 0;
  *(uint8_t *)(a1 + 2212) = 0;
  self->m_canUseCover = true;
  self->m_canMoveAndShoot = true;
  *(uint32_t *)(a1 + 2220) = 0;
  *(uint32_t *)(a1 + 2224) = 0;
  *(uint32_t *)(a1 + 2232) = 0;
  *(uint32_t *)(a1 + 2236) = 0;
  *(uint32_t *)(a1 + 2240) = 0;
  *(uint8_t *)(a1 + 2248) = 0;
  *(uint8_t *)(a1 + 2249) = 0;
  *(uint32_t *)(a1 + 2252) = 0;
  *(uint32_t *)(a1 + 2256) = 0;
  *(uint32_t *)(a1 + 2260) = 10;
  *(uint8_t *)(a1 + 2264) = 0;
  self->m_pendingActionId = -1;
  *(uint32_t *)(a1 + 2272) = 1;
  *(uint32_t *)(a1 + 2280) = 0;
  *(uint32_t *)(a1 + 2284) = 0;
  *(uint32_t *)(a1 + 2288) = 0;
  *(uint32_t *)(a1 + 2292) = 0;
  self->m_combatTarget = nullptr;
  sub_5F76C0(reinterpret_cast<uint32_t *>(&self->m_combatTarget), 0);
  *(uint32_t *)(a1 + 2300) = 0;
  *(uint32_t *)(a1 + 2304) = 0;
  *(uint32_t *)(a1 + 2308) = 0;
  *(uint32_t *)(a1 + 2312) = 0;
  sub_5F76C0((uint32_t *)(a1 + 2312), 0);
  *(uint32_t *)(a1 + 2316) = 0;
  *(uint32_t *)(a1 + 2320) = 0;
  *(uint32_t *)(a1 + 2324) = 0;
  *(uint32_t *)(a1 + 2332) = 1065353216;
  self->m_isInCombatPose = false;
  self->m_combatFlag921 = false;
  self->m_combatFlag922 = false;
  *(uint8_t *)(a1 + 2339) = 0;
  *(uint8_t *)(a1 + 2340) = 0;
  *(uint32_t *)(a1 + 2348) = 0;
  *(uint32_t *)(a1 + 2352) = 0;
  *(uint8_t *)(a1 + 2356) = 0;
  self->m_isAnimLockedOrRagdoll = true;
  *(uint32_t *)(a1 + 2368) = 0;
  *(uint32_t *)(a1 + 2372) = 0;
  *(uint32_t *)(a1 + 2376) = 0;
  *(uint32_t *)(a1 + 2380) = 0;
  *(uint32_t *)(a1 + 2384) = 0;
  *(uint32_t *)(a1 + 2388) = 0;
  *(uint32_t *)(a1 + 2392) = 0;
  *(uint32_t *)(a1 + 2396) = 0;
  *(uint32_t *)(a1 + 2400) = 0;
  *(uint8_t *)(a1 + 2404) = 0;
  *(uint8_t *)(a1 + 2405) = 0;
  self->m_flag966 = true;
  *(uint8_t *)(a1 + 2407) = 0;
  *(uint8_t *)(a1 + 2408) = 0;
  *(uint8_t *)(a1 + 2409) = 0;
  *(uint8_t *)(a1 + 2410) = 0;
  *(uint32_t *)(a1 + 2412) = 0;
  self->m_onDeathVFX = -1;
  *(uint32_t *)(a1 + 2420) = 0;
  *(uint32_t *)(a1 + 2424) = 0;
  self->m_combatTimer97C = 0;
  *(uint32_t *)(a1 + 2432) = 0;
  *(uint32_t *)(a1 + 2444) = 0;
  *(uint32_t *)(a1 + 2448) = 0;
  *(uint32_t *)(a1 + 2460) = 0;
  *(uint32_t *)(a1 + 2456) = 0;
  *(uint32_t *)(a1 + 2452) = 0;
  *(uint32_t *)(a1 + 2464) = 0;
  *(uint32_t *)(a1 + 2468) = 0;
  *(uint32_t *)(a1 + 2472) = 0;
  *(uint32_t *)(a1 + 2476) = 0;
  *(uint32_t *)(a1 + 2480) = 0;
  *(uint32_t *)(a1 + 2484) = 0;
  *(uint32_t *)(a1 + 2488) = -1082130432;
  *(uint8_t *)(a1 + 2492) = 0;
  *(uint8_t *)(a1 + 2493) = 0;
  *(uint32_t *)(a1 + 2496) = 0;
  sub_5F76C0((uint32_t *)(a1 + 2496), 0);
  self->m_firingRate = 1.0f;
  self->m_field9D8 = COERCE_UNSIGNED_INT(1.0f);
  self->m_minSweetSpot = 0.0f;
  self->m_maxSweetSpot = 1.0f;
  *(uint8_t *)(a1 + 2532) = 0;
  *(uint8_t *)(a1 + 2533) = 0;
  *(uint8_t *)(a1 + 2534) = 1;
  self->m_meleeStrikes.data = reinterpret_cast<char *>(&dword_213B814);
  *(uint32_t *)(a1 + 2548) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)(a1 + 2552) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint8_t *)(a1 + 2535) = 0;
  *(uint8_t *)(a1 + 2536) = 0;
  *(uint32_t *)(a1 + 2556) = 0;
  *(uint32_t *)(a1 + 2560) = 0;
  *(uint32_t *)(a1 + 2564) = 0;
  *(uint32_t *)(a1 + 2568) = 1065353216;
  *(uint32_t *)(a1 + 2572) = 1148846080;
  *(uint32_t *)(a1 + 2576) = 1148846080;
  *(uint32_t *)(a1 + 2580) = 1065353216;
  *(uint8_t *)(a1 + 2584) = 0;
  *(uint8_t *)(a1 + 2585) = 0;
  *(uint32_t *)(a1 + 2588) = 0;
  *(uint8_t *)(a1 + 2621) = 0;
  *(uint16_t *)(a1 + 2622) = 0;
  *(uint32_t *)(a1 + 2624) = 0;
  *(uint32_t *)(a1 + 2628) = 0;
  *(uint32_t *)(a1 + 2632) = 1065353216;
  *(uint32_t *)(a1 + 2648) = 0;
  *(uint32_t *)(a1 + 2652) = 0;
  *(uint32_t *)(a1 + 2656) = 0;
  std::memcpy((void *)(a1 + 2676), "Oa<KOa<KOa<K", 12);
  std::strcpy((char *)(a1 + 2608), "Oa<KOa<KOa<K");
  *(uint32_t *)(a1 + 2540) = (uint32_t)(uintptr_t)(&off_2055358);
  *(uint32_t *)(a1 + 2660) = 1065353216;
  *(uint32_t *)(a1 + 2664) = 1065353216;
  *(uint32_t *)(a1 + 2668) = 1065353216;
  *(uint32_t *)(a1 + 2596) = 0;
  *(uint32_t *)(a1 + 2600) = 1065353216;
  *(uint32_t *)(a1 + 2604) = 0;
  *(uint8_t *)(a1 + 2592) = 0;
  *(uint8_t *)(a1 + 2593) = 1;
  *(uint32_t *)(a1 + 2636) = -1082130432;
  *(uint32_t *)(a1 + 2640) = -1082130432;
  *(uint32_t *)(a1 + 2644) = -1082130432;
  *(uint32_t *)(a1 + 2672) = 1065353216;
  *(uint32_t *)(a1 + 2544) = 0;
  sub_6C1820((uint32_t *)(a1 + 2704));
  self->m_inAirDragAirResistCoef = 0.01f;
  *(uint32_t *)(a1 + 2688) = 1;
  *(uint32_t *)(a1 + 2760) = (uint32_t)(uintptr_t)(&off_2058FF0);
  *(uint32_t *)(a1 + 2692) = 1127481344;
  *(uint32_t *)(a1 + 2768) = (uint32_t)(uintptr_t)(&off_2055490);
  *(uint32_t *)(a1 + 2696) = 1120403456;
  *(uint32_t *)(a1 + 2776) = (uint32_t)(uintptr_t)(&off_2055590);
  *(uint32_t *)(a1 + 2700) = 1109393408;
  *(uint32_t *)(a1 + 2832) = 0;
  *(uint32_t *)(a1 + 2828) = 0;
  *(uint32_t *)(a1 + 2824) = 0;
  *(uint32_t *)(a1 + 2836) = 0;
  *(uint32_t *)(a1 + 2840) = 0;
  self->m_parachuteInfo = -1;
  self->m_parachuteObj = nullptr;
  sub_5F76C0(reinterpret_cast<uint32_t *>(&self->m_parachuteObj), 0);
  *(uint32_t *)(a1 + 2876) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint8_t *)(a1 + 2852) = 0;
  *(uint8_t *)(a1 + 2853) = 0;
  *(uint32_t *)(a1 + 2856) = 0;
  self->m_statCounterKill = -1;
  self->m_flagB30 = false;
  self->m_jetpackPhaseNodeList = nullptr;
  self->m_flagB41 = false;
  self->m_flagB42 = false;
  self->m_fieldB44 = 0;
  self->m_fieldB48 = 10;
  *(uint32_t *)(a1 + 2892) = 0;
  *(uint8_t *)(a1 + 2896) = 0;
  *(uint8_t *)(a1 + 2897) = 0;
  *(uint8_t *)(a1 + 2898) = 0;
  self->m_actionStateB54 = nullptr;
  *(uint32_t *)(a1 + 2904) = 0;
  *(uint32_t *)(a1 + 2908) = 0;
  *(uint32_t *)(a1 + 2912) = 0;
  *(uint32_t *)(a1 + 2916) = 10000;
  *(uint32_t *)(a1 + 2920) = 10000;
  self->m_lastCombatPoseExitTimeMs = 0;
  *(uint32_t *)(a1 + 2928) = 5000;
  *(uint32_t *)(a1 + 2932) = 5000;
  self->m_stanceBlend = 1.0f;
  *(uint8_t *)(a1 + 2940) = 0;
  std::memset((void *)(a1 + 2944), 0, 0xB8u);
  sub_8F6F50(a1 + 2944);
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1 + 3016))) CharacterAnimBlender();
  *(uint32_t *)(a1 + 3144) = 0;
  *(uint32_t *)(a1 + 3148) = 0;
  *(uint32_t *)(a1 + 3152) = 0;
  *(uint32_t *)(a1 + 3156) = 0;
  *(uint32_t *)(a1 + 3160) = 0;
  *(uint32_t *)(a1 + 3164) = 0;
  g4_std::string::construct_from_cstr(&self->m_scriptedBehaviorScript, (char *)&unk_1B15112, reinterpret_cast<uint8_t *>(&tmpAlloc) + 1);
  self->m_speed = 0.0f;
  self->m_desiredSpeed = 0.0f;
  self->m_desiredVelocity = {0.0f, 0.0f, 0.0f};
  self->m_flagC78 = false;
  self->m_flagC79 = false;
  self->m_ignoreNavMeshCost = false;
  self->m_flagC7B = false;
  *(uint8_t *)(a1 + 3196) = 0;
  self->m_isInsideVehicleDoor = false;
  *(uint8_t *)(a1 + 3198) = 0;
  *(uint8_t *)(a1 + 3199) = 1;
  *(uint8_t *)(a1 + 3200) = 1;
  self->m_isCrouching = false;
  self->m_flagC82 = false;
  *(uint8_t *)(a1 + 3203) = 0;
  self->m_flagC84 = false;
  *(uint8_t *)(a1 + 3205) = 0;
  *(uint32_t *)(a1 + 3212) = 0;
  self->m_flagC90 = false;
  self->m_floatC94 = 5e-5f;
  self->m_crouchStateC98 = 0;
  *(uint32_t *)(a1 + 3228) = 0;
  *(uint32_t *)(a1 + 3232) = 0;
  sub_6567A0((uint32_t *)(a1 + 3232), 0);
  self->m_fieldCA8 = 0;
  *(uint8_t *)(a1 + 3244) = 0;
  *(uint32_t *)(a1 + 3248) = 0;
  *(uint32_t *)(a1 + 3252) = 0;
  *(uint32_t *)(a1 + 3256) = 0;
  *(uint32_t *)(a1 + 3260) = 0;
  *(uint32_t *)(a1 + 3264) = 0;
  *(uint32_t *)(a1 + 3268) = 0;
  *(uint32_t *)(a1 + 3272) = 0;
  *(uint32_t *)(a1 + 3276) = 0;
  *(uint32_t *)(a1 + 3280) = 0;
  *(uint32_t *)(a1 + 3284) = 0;
  *(uint32_t *)(a1 + 3288) = 0;
  *(uint32_t *)(a1 + 3292) = 0;
  *(uint32_t *)(a1 + 3296) = 0;
  *(uint32_t *)(a1 + 3300) = 0;
  *(uint32_t *)(a1 + 3304) = 0;
  *(uint32_t *)(a1 + 3308) = 0;
  *(uint32_t *)(a1 + 3312) = 0;
  *(uint32_t *)(a1 + 3316) = 0;
  *(uint32_t *)(a1 + 3320) = 0;
  *(uint32_t *)(a1 + 3324) = 0;
  *(uint32_t *)(a1 + 3328) = 0;
  *(uint32_t *)(a1 + 3332) = 0;
  *(uint32_t *)(a1 + 3336) = 0;
  *(uint32_t *)(a1 + 3340) = 0;
  *(uint32_t *)(a1 + 3344) = 0;
  *(uint32_t *)(a1 + 3348) = 0;
  *(uint32_t *)(a1 + 3352) = 0;
  *(uint32_t *)(a1 + 3356) = 0;
  *(uint8_t *)(a1 + 3360) = 0;
  *(uint8_t *)(a1 + 3361) = 0;
  *(uint32_t *)(a1 + 3364) = 0;
  *(uint32_t *)(a1 + 3368) = 0;
  *(uint8_t *)(a1 + 3372) = 0;
  *(uint8_t *)(a1 + 3373) = 0;
  *(uint8_t *)(a1 + 3374) = 0;
  *(uint8_t *)(a1 + 3375) = 1;
  *(uint8_t *)(a1 + 3377) = 1;
  *(uint8_t *)(a1 + 3380) = 0;
  self->m_portrait = -1;
  self->m_level = 0;
  *(uint32_t *)(a1 + 3392) = 0;
  *(uint32_t *)(a1 + 3396) = -1;
  *(uint32_t *)(a1 + 3400) = 1;
  self->m_flagD4C = false;
  g4_std::string::construct_from_cstr(&self->m_animClassId, (char *)&unk_1B15112, reinterpret_cast<uint8_t *>(&tmpAlloc) + 2);
  self->m_flagD54 = 0;
  self->m_wasAttackedThisFrame = false;
  self->m_lastDamageFilter = 0;
  *(uint32_t *)(a1 + 3420) = -1;
  *(uint32_t *)(a1 + 3424) = -1;
  *(uint32_t *)(a1 + 3428) = -1;
  *(uint32_t *)(a1 + 3432) = -1;
  *(uint32_t *)(a1 + 3436) = 0;
  *(uint32_t *)(a1 + 3440) = 0;
  *(uint8_t *)(a1 + 3444) = 0;
  *(uint32_t *)(a1 + 3448) = 0;
  *(uint32_t *)(a1 + 3452) = 0;
  *(uint32_t *)(a1 + 3456) = 0;
  *(uint32_t *)(a1 + 3460) = 1065353216;
  *(uint32_t *)(a1 + 3464) = 0;
  *(uint32_t *)(a1 + 3468) = 0;
  *(uint32_t *)(a1 + 3472) = 0;
  *(uint32_t *)(a1 + 3476) = 1065353216;
  *(uint32_t *)(a1 + 3480) = 0;
  *(uint32_t *)(a1 + 3484) = 0;
  *(uint32_t *)(a1 + 3488) = 0;
  *(uint32_t *)(a1 + 3492) = 0;
  *(uint32_t *)(a1 + 3496) = 0;
  *(uint32_t *)(a1 + 3500) = 0;
  *(uint8_t *)(a1 + 3504) = 0;
  *(uint32_t *)(a1 + 3508) = 0;
  *(uint32_t *)(a1 + 3512) = 0;
  *(uint32_t *)(a1 + 3516) = 0;
  *(uint32_t *)(a1 + 3520) = 0;
  *(uint32_t *)(a1 + 3524) = 0;
  *(uint32_t *)(a1 + 3528) = 0;
  *(uint8_t *)(a1 + 3532) = 0;
  self->m_debugLogAnim = false;
  *(uint8_t *)(a1 + 3534) = 0;
  *(uint8_t *)(a1 + 3535) = 0;
  *(uint8_t *)(a1 + 3536) = 0;
  *(uint8_t *)(a1 + 3537) = 0;
  *(uint8_t *)(a1 + 3538) = 0;
  *(uint8_t *)(a1 + 3539) = 0;
  *(uint8_t *)(a1 + 3540) = 0;
  *(uint8_t *)(a1 + 3541) = 0;
  *(uint8_t *)(a1 + 3542) = 0;
  *(uint8_t *)(a1 + 3543) = 0;
  *(uint8_t *)(a1 + 3544) = 0;
  *(uint8_t *)(a1 + 3545) = 0;
  *(uint8_t *)(a1 + 3546) = 0;
  *(uint8_t *)(a1 + 3547) = 0;
  *(uint8_t *)(a1 + 3548) = 0;
  *(uint8_t *)(a1 + 3549) = 0;
  *(uint8_t *)(a1 + 3550) = 0;
  *(uint8_t *)(a1 + 3551) = 0;
  *(uint8_t *)(a1 + 3552) = 0;
  *(uint8_t *)(a1 + 3553) = 0;
  *(uint8_t *)(a1 + 3554) = 0;
  *(uint32_t *)(a1 + 3556) = 0;
  sub_5F76C0((uint32_t *)(a1 + 3556), 0);
  *(uint32_t *)(a1 + 3560) = 0;
  *(uint32_t *)(a1 + 3564) = 0;
  *(uint32_t *)(a1 + 3568) = 0;
  *(uint8_t *)(a1 + 3572) = 0;
  *(uint32_t *)(a1 + 3576) = 0;
  *(uint32_t *)(a1 + 3580) = 0;
  *(uint32_t *)(a1 + 3584) = 0;
  *(uint32_t *)(a1 + 3588) = 0;
  *(uint32_t *)(a1 + 3592) = 0;
  *(uint32_t *)(a1 + 3596) = 0;
  *(uint32_t *)(a1 + 3600) = 0;
  *(uint32_t *)(a1 + 3604) = 0;
  *(uint32_t *)(a1 + 3608) = 0;
  *(uint32_t *)(a1 + 3612) = 0;
  *(uint32_t *)(a1 + 3616) = 0;
  *(uint32_t *)(a1 + 3620) = 0;
  *(uint32_t *)(a1 + 3624) = 0;
  *(uint32_t *)(a1 + 3628) = 0;
  *(uint32_t *)(a1 + 3632) = 0;
  *(uint32_t *)(a1 + 3636) = 0;
  *(uint32_t *)(a1 + 3640) = 0;
  *(uint32_t *)(a1 + 3652) = 0;
  *(uint32_t *)(a1 + 3648) = 0;
  *(uint32_t *)(a1 + 3644) = 0;
  *(uint32_t *)(a1 + 3656) = 0;
  *(uint32_t *)(a1 + 3660) = 0;
  *(uint8_t *)(a1 + 3664) = 0;
  self->m_postureOrWaterState = 0;
  *(uint8_t *)(a1 + 3672) = 0;
  *(uint32_t *)(a1 + 3676) = 0;
  *(uint32_t *)(a1 + 3680) = 8;
  self->m_doorIndex = -1;
  *(uint8_t *)(a1 + 3692) = 0;
  *(uint8_t *)(a1 + 3693) = 0;
  *(uint32_t *)(a1 + 3696) = 0;
  *(uint32_t *)(a1 + 3700) = 0;
  *(uint32_t *)(a1 + 3704) = 0;
  *(uint32_t *)(a1 + 3708) = 0;
  *(uint32_t *)(a1 + 3712) = 0;
  *(uint32_t *)(a1 + 3716) = 0;
  *(uint32_t *)(a1 + 3720) = 0;
  *(uint32_t *)(a1 + 3724) = 0;
  *(uint32_t *)(a1 + 3728) = 0;
  *(uint32_t *)(a1 + 3732) = 0;
  *(uint32_t *)(a1 + 3736) = 0;
  *(uint32_t *)(a1 + 3740) = 0;
  self->m_lockedAnimActionId = -1;
  self->m_animLockActive = false;
  self->m_animLockInterruptible = false;
  *(uint8_t *)(a1 + 3750) = 0;
  self->m_flagEA7 = false;
  self->m_isInCombatAlert = false;
  self->m_isSpecialDeathMode = false;
  self->m_flagEAA = false;
  *(uint8_t *)(a1 + 3755) = 0;
  *(uint8_t *)(a1 + 3756) = 0;
  *(uint32_t *)(a1 + 3768) = 0;
  *(uint32_t *)(a1 + 3764) = 0;
  *(uint32_t *)(a1 + 3760) = 0;
  *(uint32_t *)(a1 + 3772) = 0;
  *(uint32_t *)(a1 + 3776) = 0;
  self->m_fallDuration = 0.0f;
  *(uint32_t *)(a1 + 3784) = 0;
  sub_6567A0((uint32_t *)(a1 + 3784), 0);
  *(uint32_t *)(a1 + 3788) = 0;
  sub_6567A0((uint32_t *)(a1 + 3788), 0);
  self->m_tookMeleeOrGunDamageFlag = false;
  self->m_flagED1 = true;
  self->m_heldObjectOrTaskED4 = nullptr;
  self->m_alwaysVisibleInVehicle = false;
  self->m_movementState = 0;
  *(uint8_t *)(a1 + 3808) = 0;
  *(uint8_t *)(a1 + 3809) = 1;
  *(uint32_t *)(a1 + 3832) = 0;
  *(uint8_t *)(a1 + 3836) = 1;
  *(uint32_t *)(a1 + 3852) = 0;
  *(uint32_t *)(a1 + 3856) = 0;
  *(uint32_t *)(a1 + 3892) = 0;
  *(uint32_t *)(a1 + 3900) = 0;
  *(uint8_t *)(a1 + 3904) = 0;
  *(uint8_t *)(a1 + 3905) = 0;
  self->m_fieldF44 = 0;
  *(uint32_t *)(a1 + 3912) = 0;
  *(uint32_t *)(a1 + 3916) = 0;
  *(uint32_t *)(a1 + 3920) = 0;
  *(uint32_t *)(a1 + 3940) = 0;
  sub_5F7820((uint32_t *)(a1 + 3940), 0);
  *(uint32_t *)(a1 + 3944) = 0;
  sub_5F7820((uint32_t *)(a1 + 3944), 0);
  *(uint32_t *)(a1 + 3948) = 0;
  sub_5F7820((uint32_t *)(a1 + 3948), 0);
  *(uint32_t *)(a1 + 3984) = a1 + 3976;
  *(uint32_t *)(a1 + 3988) = a1 + 3976;
  *(uint32_t *)(a1 + 3952) = -1;
  self->m_voiceEmitter.m_vptr = &off_208D8A8;
  *(uint32_t *)(a1 + 3956) = -1;
  self->m_enterVehicleTask = nullptr;
  self->m_enterVehicleTimeout = 0.0f;
  *(uint32_t *)(a1 + 3968) = 0;
  *(uint32_t *)(a1 + 3976) = 0;
  *(uint32_t *)(a1 + 3980) = 0;
  *(uint32_t *)(a1 + 3992) = 0;
  self->m_voiceEmitter.m_emitterId = -1;
  self->m_voiceEmitter.m_groupId = -1;
  std::memset(self->m_voiceEmitter.m_data, 0, sizeof(self->m_voiceEmitter.m_data));
  *(uint32_t *)(a1 + 4028) = 0;
  sub_5F7770((uint32_t *)(a1 + 4028), 0);
  *(uint32_t *)(a1 + 4032) = 0;
  *(uint32_t *)(a1 + 4036) = 0;
  *(uint32_t *)(a1 + 4040) = 0;
  *(uint32_t *)(a1 + 4044) = 0;
  *(uint32_t *)(a1 + 4048) = 0;
  *(uint32_t *)(a1 + 4052) = 0;
  *(uint32_t *)(a1 + 4056) = 0;
  *(uint32_t *)(a1 + 4060) = 0;
  *(uint32_t *)(a1 + 4064) = 0;
  sub_5F7770((uint32_t *)(a1 + 4064), 0);
  *(uint32_t *)(a1 + 4068) = 0;
  *(uint32_t *)(a1 + 4072) = 0;
  *(uint32_t *)(a1 + 4076) = 0;
  *(uint32_t *)(a1 + 4080) = 0;
  *(uint32_t *)(a1 + 4084) = 0;
  *(uint32_t *)(a1 + 4088) = 0;
  *(uint32_t *)(a1 + 4092) = 0;
  *(uint32_t *)(a1 + 4096) = 0;
  *(uint32_t *)(a1 + 4100) = 0;
  sub_5F7770((uint32_t *)(a1 + 4100), 0);
  *(uint32_t *)(a1 + 4104) = 0;
  sub_5F7770((uint32_t *)(a1 + 4104), 0);
  *(uint32_t *)(a1 + 4132) = 0;
  *(uint32_t *)(a1 + 4136) = 0;
  *(uint32_t *)(a1 + 4140) = 0;
  self->m_flag1030 = false;
  self->m_flag1031 = false;
  *(uint32_t *)(a1 + 4148) = -1;
  *(uint32_t *)(a1 + 4152) = 0;
  *(uint32_t *)(a1 + 4156) = 0;
  self->m_isAttacked = false;
  *(uint32_t *)(a1 + 4164) = 0;
  *(uint32_t *)(a1 + 4168) = 0;
  *(uint32_t *)(a1 + 4172) = 0;
  *(uint32_t *)(a1 + 4176) = 0;
  *(uint32_t *)(a1 + 4180) = 0;
  *(uint32_t *)(a1 + 4184) = 0;
  *(uint32_t *)(a1 + 4188) = 0;
  *(uint32_t *)(a1 + 4192) = 0;
  *(uint32_t *)(a1 + 4196) = 0;
  *(uint32_t *)(a1 + 4200) = 0;
  *(uint32_t *)(a1 + 4204) = 0;
  *(uint32_t *)(a1 + 4208) = 0;
  *(uint32_t *)(a1 + 4212) = 0;
  *(uint32_t *)(a1 + 4216) = 0;
  *(uint32_t *)(a1 + 4220) = 0;
  *(uint32_t *)(a1 + 4224) = 0;
  *(uint32_t *)(a1 + 4228) = 0;
  *(uint32_t *)(a1 + 4232) = 0;
  *(uint8_t *)(a1 + 4236) = 0;
  *(uint32_t *)(a1 + 4240) = 0;
  sub_5F76C0((uint32_t *)(a1 + 4240), 0);
  *(uint32_t *)(a1 + 4244) = 0;
  sub_5F76C0((uint32_t *)(a1 + 4244), 0);
  self->m_targetVehicleHandle.ptr = nullptr;
  sub_6567A0(reinterpret_cast<uint32_t *>(&self->m_targetVehicleHandle), 0);
  self->m_vehicleInteractFlags = 0;
  *(uint32_t *)(a1 + 4256) = 0;
  sub_5F76C0((uint32_t *)(a1 + 4256), 0);
  *(uint32_t *)(a1 + 4260) = 0;
  *(uint32_t *)(a1 + 4264) = 0;
  *(uint32_t *)(a1 + 4268) = 0;
  *(uint32_t *)(a1 + 4280) = 0;
  *(uint32_t *)(a1 + 4284) = 0;
  self->m_pathLoop = 0;
  self->m_pathReverse = false;
  self->m_pathCombat = false;
  *(uint8_t *)(a1 + 4294) = 0;
  *(uint8_t *)(a1 + 4295) = 0;
  self->m_navMeshProfile = 0;
  *(uint32_t *)(a1 + 4300) = -1;
  *(uint32_t *)(a1 + 4304) = 0;
  self->m_pathWaitTime = 0;
  *(uint32_t *)(a1 + 4312) = 0;
  *(uint32_t *)(a1 + 4324) = 0;
  *(uint32_t *)(a1 + 4320) = 0;
  *(uint32_t *)(a1 + 4316) = 0;
  *(uint32_t *)(a1 + 4328) = 0;
  *(uint32_t *)(a1 + 4332) = 0;
  *(uint32_t *)(a1 + 4336) = 0;
  self->m_distanceTolerance = 0;
  *(uint32_t *)(a1 + 4344) = 0;
  *(uint32_t *)(a1 + 4348) = 0;
  sub_8F61F0((uint32_t *)(a1 + 4352), (int)(uintptr_t)("RioTransformation"));
  *(uint32_t *)(a1 + 4840) = 0;
  *(uint32_t *)(a1 + 4844) = 0;
  *(uint32_t *)(a1 + 4848) = 0;
  *(uint32_t *)(a1 + 4852) = 0;
  *(uint8_t *)(a1 + 4856) = 0;
  sub_AB7AC0(&markerTemplateId, (glf::Self *)"Marker");
  sub_C16270(a1 + 4352, static_cast<int>(reinterpret_cast<uintptr_t>(&markerTemplateId)));
  g4_std::string::Destroy(&markerTemplateId.m_name);
  *(uint8_t *)(a1 + 4860) = 0;
  *(uint8_t *)(a1 + 4878) = 0;
  *(uint8_t *)(a1 + 4879) = 0;
  self->m_ragdollInstance = nullptr;
  std::memset(self->m_pad1314, 0, sizeof(self->m_pad1314));
  self->m_explosionImpulse = {0.0f, 0.0f, 0.0f};
  self->m_ragdollImpulseDuration = 0.0f;
  self->m_ragdollImpulseTimer = 0.0f;
  self->m_field1368[0] = 0;
  self->m_field1368[1] = 0xFFFFFFFFu;
  self->m_flag1370 = false;
  self->m_physicsRagdoll.data = reinterpret_cast<char *>(&dword_213B814);
  self->m_flag1371 = false;
  self->m_flag1372 = false;
  aiController = sub_4EBBF0(0x18Cu, 1);
  sub_A6D180(reinterpret_cast<int *>(static_cast<uintptr_t>(aiController)), a1);
  self->m_aiController = reinterpret_cast<AIController *>(static_cast<uintptr_t>(aiController));
  sub_67E990(reinterpret_cast<uint32_t *>(&self->m_nearbyCover), 0);
  defaultCoverState.field00 = 0;
  defaultCoverState.field04 = 0;
  defaultCoverState.field08 = 0;
  defaultCoverState.field0C = -1;
  defaultCoverState.field10 = 3;
  defaultCoverState.field14 = 0;
  defaultCoverState.handle1C = 0;
  sub_67E990(&defaultCoverState.handle1C, 0);
  for ( int i = 0; i < 9; ++i )
    defaultCoverState.field20[i] = 0;
  for ( int i = 0; i < 6; ++i )
    defaultCoverState.field4C[i] = 0;
  sub_67E990(&defaultCoverState.handle1C, 0);
  *(uint32_t *)(a1 + 2052) = -1;
  *(uint32_t *)(a1 + 2028) = static_cast<uint32_t>(defaultCoverState.field00);
  *(uint32_t *)(a1 + 2032) = static_cast<uint32_t>(defaultCoverState.field04);
  *(uint32_t *)(a1 + 2036) = static_cast<uint32_t>(defaultCoverState.field08);
  *(uint32_t *)(a1 + 2040) = static_cast<uint32_t>(defaultCoverState.field0C);
  *(uint32_t *)(a1 + 2044) = static_cast<uint32_t>(defaultCoverState.field10);
  *(uint32_t *)(a1 + 2048) = static_cast<uint32_t>(defaultCoverState.field14);
  defaultCoverState.field44 = -1;
  defaultCoverState.field48 = -1;
  defaultCoverState.field18 = -1;
  defaultCoverState.field64 = 0;
  defaultCoverState.field68 = 0;
  defaultCoverState.flag6C = 0;
  sub_67E990((uint32_t *)(a1 + 2056), static_cast<int>(defaultCoverState.handle1C));
  for ( int i = 0; i < 9; ++i )
    *(uint32_t *)(a1 + 2060 + 4 * i) = static_cast<uint32_t>(defaultCoverState.field20[i]);
  *(uint32_t *)(a1 + 2096) = static_cast<uint32_t>(defaultCoverState.field44);
  *(uint32_t *)(a1 + 2100) = static_cast<uint32_t>(defaultCoverState.field48);
  for ( int i = 0; i < 6; ++i )
    *(uint32_t *)(a1 + 2104 + 4 * i) = static_cast<uint32_t>(defaultCoverState.field4C[i]);
  *(uint32_t *)(a1 + 2128) = static_cast<uint32_t>(defaultCoverState.field64);
  *(uint32_t *)(a1 + 2132) = static_cast<uint32_t>(defaultCoverState.field68);
  *(uint8_t *)(a1 + 2136) = defaultCoverState.flag6C;
  sub_67E990(&defaultCoverState.handle1C, 0);
  self->m_isInCover = false;
  *(uint8_t *)(a1 + 1969) = 0;
  *(uint8_t *)(a1 + 1970) = 0;
  *(uint8_t *)(a1 + 1971) = 1;
  *(uint32_t *)(a1 + 1972) = 4;
  sub_8E9610();
  sub_C11040(self);
  *(uint32_t *)(a1 + 992) = dword_20D58C4;
}

int sub_9AD590(int a1, int a2)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1)))
      Character(reinterpret_cast<const char *>(static_cast<uintptr_t>(a2)));
  return dword_20D58C4;
}

// ----------------------------------------------------------------------------
// Function: sub_9AF650  (binary VA: 0x9af650)
// Original: sub_9AF650
// ----------------------------------------------------------------------------
uint32_t * sub_9AF650(int *a1)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_9af650)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9AFC10  (binary VA: 0x9afc10)
// Original: sub_9AFC10
// ----------------------------------------------------------------------------
int32_t sub_9AFC10(uint32_t *a1)
{
  return (int32_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_9afc10)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9B0440  (binary VA: 0x9b0440)
// Original: sub_9B0440
// ----------------------------------------------------------------------------
int sub_9B0440(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_9b0440)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9B0890  (binary VA: 0x9b0890)
// Original: sub_9B0890
// ----------------------------------------------------------------------------
int * sub_9B0890(int *a1, int a2)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_9b0890)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_9B09E0  (binary VA: 0x9b09e0)
// Original: sub_9B09E0
// ----------------------------------------------------------------------------
void sub_9B09E0(int *a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_9b09e0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9B1230  (binary VA: 0x9b1230)
// Original: sub_9B1230
// ----------------------------------------------------------------------------
int sub_9B1230(int a1)
{
  return sub_9B1240(a1 - 12);
}

// ----------------------------------------------------------------------------
// Function: sub_9B1240  (binary VA: 0x9b1240)
// Original: sub_9B1240
// ----------------------------------------------------------------------------
void g4_Character_DestroyOwnFields(Character *self)
{
  const int a1 = static_cast<int>(reinterpret_cast<uintptr_t>(self));
  int v1;
  uint32_t *v2;
  int v3;
  int v4;
  void *v5;
  int v6;
  int v7;
  void *v8;
  uint32_t **v9;
  vox::EmitterHandle::Self *v10;
  vox::EmitterHandle::Self *v11;
  vox::EmitterHandle::Self *v12;
  vox::EmitterHandle::Self *v13;
  vox::EmitterHandle::Self *v14;
  vox::EmitterHandle::Self *v15;
  vox::EmitterHandle::Self *v16;
  vox::EmitterHandle::Self *v17;
  int v18;
  uint32_t *v19;
  uint32_t *v20;
  void *v21;
  glitch::video::CMaterial::Self **v22;
  glitch::video::CMaterial::Self **v23;
  glitch::video::CMaterial::Self *v24;
  bool v25;
  volatile int32_t **v26;
  volatile int32_t **v27;
  uint32_t *v28;
  uint32_t *v29;
  void *v30;
  int v31;
  int v32;
  int v33;
  void *v34;
  int v35;
  int v36;
  int v37;
  int v38;
  vox::EmitterHandle::Self *v40;
  vox::EmitterHandle::Self *v41;
  vox::EmitterHandle::Self *v42;
  vox::EmitterHandle::Self *v43;

  v1 = a1;
  v2 = *(uint32_t **)(a1 + 600);
  if ( v2 != nullptr )
    sub_97BFB0(v2, nullptr, nullptr);
  v3 = *(uint32_t *)(a1 + 1132);
  if ( v3 != 0 )
  {
    (*(void (**)(uint32_t))(*(uint32_t *)v3 + 12))(*(uint32_t *)(a1 + 1132));
    v4 = *(uint32_t *)(a1 + 1132);
    if ( v4 != 0 )
      (*(void (**)(uint32_t))(*(uint32_t *)v4 + 4))(*(uint32_t *)(a1 + 1132));
    *(uint32_t *)(a1 + 1132) = 0;
  }
  v5 = *(void **)(a1 + 1148);
  if ( v5 != nullptr )
  {
    sub_A6D490(*(uint32_t *)(a1 + 1148));
    opDelete(v5);
  }
  v6 = *(uint32_t *)(a1 + 1836);
  *(uint32_t *)(a1 + 1148) = 0;
  if ( v6 != 0 )
    G4_VCALL<void>(v6, 4);
  v7 = *(uint32_t *)(a1 + 4880);
  *(uint32_t *)(a1 + 1836) = 0;
  if ( v7 != 0 )
    G4_VCALL<void>(v7, 4);
  v8 = *(void **)(a1 + 3960);
  *(uint32_t *)(a1 + 4880) = 0;
  if ( v8 != nullptr )
    opDelete(v8);
  *(uint32_t *)(a1 + 3960) = 0;
  v9 = (uint32_t **)(a1 + 4944);
  sub_93F620(a1);
  g4_std::string::Destroy(a1 + 4944);
  do
    sub_5EDFE0(--v9);
  while ( (uint32_t **)(a1 + 4884) != v9 );
  sub_8DD350((uint32_t *)(a1 + 4352));
  sub_5F76C0((uint32_t *)(a1 + 4256), 0);
  sub_6567A0((uint32_t *)(a1 + 4248), 0);
  sub_5F76C0((uint32_t *)(a1 + 4244), 0);
  sub_5F76C0((uint32_t *)(a1 + 4240), 0);
  sub_5F7770((uint32_t *)(a1 + 4104), 0);
  sub_5F7770((uint32_t *)(a1 + 4100), 0);
  v10 = *(vox::EmitterHandle::Self **)(a1 + 4088);
  v11 = *(vox::EmitterHandle::Self **)(a1 + 4084);
  if ( v10 != v11 )
  {
    do
    {
      v40 = v11;
      v11 = (vox::EmitterHandle::Self *)((char *)v11 + 4);
      sub_5F7770(v40, 0);
    }
    while ( v10 != v11 );
    v11 = *(vox::EmitterHandle::Self **)(a1 + 4084);
  }
  if ( v11 != nullptr )
    opDelete(v11);
  v12 = *(vox::EmitterHandle::Self **)(a1 + 4076);
  v13 = *(vox::EmitterHandle::Self **)(a1 + 4072);
  if ( v12 != v13 )
  {
    do
    {
      v41 = v13;
      v13 = (vox::EmitterHandle::Self *)((char *)v13 + 4);
      sub_5F7770(v41, 0);
    }
    while ( v12 != v13 );
    v13 = *(vox::EmitterHandle::Self **)(a1 + 4072);
  }
  if ( v13 != nullptr )
    opDelete(v13);
  sub_5F7770((uint32_t *)(a1 + 4064), 0);
  v14 = *(vox::EmitterHandle::Self **)(a1 + 4052);
  v15 = *(vox::EmitterHandle::Self **)(a1 + 4048);
  if ( v14 != v15 )
  {
    do
    {
      v42 = v15;
      v15 = (vox::EmitterHandle::Self *)((char *)v15 + 4);
      sub_5F7770(v42, 0);
    }
    while ( v14 != v15 );
    v15 = *(vox::EmitterHandle::Self **)(a1 + 4048);
  }
  if ( v15 != nullptr )
    opDelete(v15);
  v16 = *(vox::EmitterHandle::Self **)(a1 + 4040);
  v17 = *(vox::EmitterHandle::Self **)(a1 + 4036);
  if ( v16 != v17 )
  {
    do
    {
      v43 = v17;
      v17 = (vox::EmitterHandle::Self *)((char *)v17 + 4);
      sub_5F7770(v43, 0);
    }
    while ( v16 != v17 );
    v17 = *(vox::EmitterHandle::Self **)(a1 + 4036);
  }
  if ( v17 != nullptr )
    opDelete(v17);
  sub_5F7770((uint32_t *)(a1 + 4028), 0);
  vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)(a1 + 3996));
  g4_std::Rb_tree_int_pair_int_const_vox_E_4b705c::M_erase(
    a1 + 3972,
    *(uint32_t **)(a1 + 3980));
  sub_5F7820((uint32_t *)(a1 + 3948), 0);
  v18 = *(uint32_t *)(a1 + 3944);
  if ( v18 != 0 )
    sub_5459F0(a1 + 3944, v18 + 4);
  *(uint32_t *)(a1 + 3944) = 0;
  sub_5F7820((uint32_t *)(a1 + 3940), 0);
  if ( *(uint32_t *)(a1 + 3912) != 0 )
    sub_4EB870(*(uint32_t *)(a1 + 3912));
  sub_5EDFE0((uint32_t **)(a1 + 3856));
  sub_5EDFE0((uint32_t **)(a1 + 3852));
  sub_6567A0((uint32_t *)(a1 + 3788), 0);
  sub_6567A0((uint32_t *)(a1 + 3784), 0);
  v19 = *(uint32_t **)(a1 + 3700);
  v20 = *(uint32_t **)(a1 + 3696);
  if ( v19 != v20 )
  {
    do
    {
      v21 = (void *)(*v20 - 12);
      if ( v21 != &unk_20D3E6C && __sync_fetch_and_add((volatile int32_t *)(*v20 - 4), 0xFFFFFFFF) <= 0 )
        gll_operator_delete_arr((int)(uintptr_t)(v21));
      ++v20;
    }
    while ( v19 != v20 );
    v20 = *(uint32_t **)(a1 + 3696);
  }
  if ( v20 != nullptr )
    sub_4EB870((int)(uintptr_t)(v20));
  sub_5F76C0((uint32_t *)(a1 + 3556), 0);
  if ( *(uint32_t *)(a1 + 3520) != 0 )
    sub_4EB870(*(uint32_t *)(a1 + 3520));
  g4_std::string::Destroy(a1 + 3408);
  sub_6567A0((uint32_t *)(a1 + 3232), 0);
  g4_std::string::Destroy(a1 + 3168);
  if ( *(uint32_t *)(a1 + 3156) != 0 )
    sub_4EB870(*(uint32_t *)(a1 + 3156));
  v22 = *(glitch::video::CMaterial::Self ***)(a1 + 3144);
  if ( *(glitch::video::CMaterial::Self ***)(a1 + 3148) != v22 )
  {
    v23 = *(glitch::video::CMaterial::Self ***)(a1 + 3148);
    do
    {
      v24 = *v22;
      if ( *v22 != nullptr )
      {
        v25 = *(uint32_t *)v24 == 2;
        _mm_mfence();
        if ( v25 )
          glitch::video::CMaterial::removeFromRootSceneNode(v24);
        if ( __sync_fetch_and_add((volatile int32_t *)v24, 0xFFFFFFFF) == 1 )
        {
          glitch::video::CMaterial::Destroy(v24);
          gll_operator_delete_arr((int)(uintptr_t)(v24));
        }
      }
      ++v22;
    }
    while ( v23 != v22 );
    v1 = a1;
    v22 = *(glitch::video::CMaterial::Self ***)(a1 + 3144);
  }
  if ( v22 != nullptr )
    sub_4EB870((int)(uintptr_t)(v22));
  reinterpret_cast<CharacterAnimBlender *>(static_cast<uintptr_t>(v1 + 3016))->CharacterAnimBlender::~CharacterAnimBlender();
  sub_8E8770((uint32_t *)(v1 + 2944));
  g4_std::string::Destroy(v1 + 2876);
  sub_5F76C0((uint32_t *)(v1 + 2848), 0);
  v28 = *(uint32_t **)(v1 + 2560);
  v29 = *(uint32_t **)(v1 + 2556);
  *(uint32_t *)(v1 + 2776) = (uint32_t)(uintptr_t)(&off_2055870);
  *(uint32_t *)(v1 + 2768) = (uint32_t)(uintptr_t)(&off_2055870);
  *(uint32_t *)(v1 + 2760) = (uint32_t)(uintptr_t)(&off_2055870);
  *(uint32_t *)(v1 + 2704) = (uint32_t)(uintptr_t)(&off_2055870);
  *(uint32_t *)(v1 + 2540) = (uint32_t)(uintptr_t)(&off_204A1F0);
  if ( v28 != v29 )
  {
    do
    {
      v30 = (void *)v29[12];
      *v29 = (uint32_t)(uintptr_t)(&off_204A200);
      if ( v30 != nullptr )
        opDelete(v30);
      v29 += 29;
    }
    while ( v28 != v29 );
    v29 = *(uint32_t **)(v1 + 2556);
  }
  if ( v29 != nullptr )
    opDelete(v29);
  g4_std::string::Destroy(v1 + 2552);
  g4_std::string::Destroy(v1 + 2548);
  g4_std::string::Destroy(v1 + 2504);
  sub_5F76C0((uint32_t *)(v1 + 2496), 0);
  sub_5F76C0((uint32_t *)(v1 + 2312), 0);
  sub_5F76C0((uint32_t *)(v1 + 2296), 0);
  if ( *(uint32_t *)(v1 + 2280) != 0 )
    opDelete(*(void **)(v1 + 2280));
  v31 = *(uint32_t *)(v1 + 2184);
  if ( v31 != 0 )
    sub_5459F0(v1 + 2184, v31 + 16);
  v32 = *(uint32_t *)(v1 + 2152);
  *(uint32_t *)(v1 + 2184) = 0;
  if ( v32 != 0 )
    sub_4EB870(v32);
  if ( *(uint32_t *)(v1 + 2140) != 0 )
    sub_4EB870(*(uint32_t *)(v1 + 2140));
  sub_67E990((uint32_t *)(v1 + 2056), 0);
  sub_67E990((uint32_t *)(v1 + 2024), 0);
  sub_6567A0((uint32_t *)(v1 + 1844), 0);
  sub_6567A0((uint32_t *)(v1 + 1840), 0);
  sub_8DF1B0((uint32_t *)(v1 + 1276));
  v33 = *(uint32_t *)(v1 + 1204);
  if ( v33 != 0 )
    sub_5459F0(v1 + 1204, v33 + 80);
  v34 = *(void **)(v1 + 1192);
  *(uint32_t *)(v1 + 1204) = 0;
  if ( v34 != nullptr )
    opDelete(v34);
  sub_5F76C0((uint32_t *)(v1 + 1160), 0);
  g4_std::string::Destroy(v1 + 1156);
  v35 = *(uint32_t *)(v1 + 1144);
  if ( v35 != 0 )
    sub_5459F0(v1 + 1144, v35 + 16);
  *(uint32_t *)(v1 + 1144) = 0;
  sub_6567A0((uint32_t *)(v1 + 1140), 0);
  sub_6567A0((uint32_t *)(v1 + 1136), 0);
  sub_5F7770((uint32_t *)(v1 + 1128), 0);
  sub_5F7770((uint32_t *)(v1 + 1124), 0);
  sub_5F7770((uint32_t *)(v1 + 1120), 0);
  sub_5EDFE0((uint32_t **)(v1 + 976));
  sub_5EDFE0((uint32_t **)(v1 + 972));
  (void)v36;
  (void)v37;
  (void)v38;
}

int sub_9B1240(int a1)
{
  reinterpret_cast<Character *>(static_cast<uintptr_t>(a1))->Character::~Character();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_9B1B60  (binary VA: 0x9b1b60)
// Original: sub_9B1B60
// ----------------------------------------------------------------------------
int sub_9B1B60(int a1)
{
  return ((sub_9B1B70((void *)(a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_9B1B70  (binary VA: 0x9b1b70)
// Original: sub_9B1B70
// ----------------------------------------------------------------------------
void sub_9B1B70(void *a1)
{
  static_cast<Character *>(a1)->Character::~Character();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9B4460  (binary VA: 0x9b4460)
// Original: sub_9B4460
// ----------------------------------------------------------------------------
uint8_t sub_9B4460(int a1, float *a2, int a3, int a4, uint8_t a5, int a6)
{
  uint8_t result;
  int v7;
  float v8[3];

  if ( *(uint32_t *)(a1 + 4256) == 0 && *(int *)(a1 + 4272) <= 0 )
    return (uint8_t)(uintptr_t)(sub_9B3800)(a1, a2, a3, a4, a5, a6);
  if ( (unsigned int)(*(uint32_t *)(a1 + 4296) - 2) > 2 )
  {
    v7 = *(uint32_t *)(a1 + 4280);
    if ( v7 != 0 && (int32_t)(*(uint32_t *)(v7 + 532) - *(uint32_t *)(v7 + 528)) > 19 && *(uint8_t *)(a1 + 3205) == 0 )
      return (uint8_t)(uintptr_t)(sub_9B3800)(a1, a2, a3, a4, a5, a6);
  }
  if ( sub_9863F0(a1) )
    return (uint8_t)(uintptr_t)(sub_9B3800)(a1, a2, a3, a4, a5, a6);
  v8[0] = *a2;
  v8[1] = a2[1];
  v8[2] = a2[2];
  result = sub_986600(a1, v8);
  if ( result == 0 )
    return (uint8_t)(uintptr_t)(sub_9B3800)(a1, a2, a3, a4, a5, a6);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9B4550  (binary VA: 0x9b4550)
// Original: sub_9B4550
// ----------------------------------------------------------------------------
void sub_9B4550(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_9b4550)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9B47F0  (binary VA: 0x9b47f0)
// Original: sub_9B47F0
// ----------------------------------------------------------------------------
char sub_9B47F0(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int *v5;
  float v7[3];
  float v8[3];

  v1 = *(uint32_t *)(a1 + 2296);
  if ( v1 == 0 || *(uint32_t *)(*(uint32_t *)(v1 + 408) - 12) == 0 || (v3 = *(uint32_t *)(v1 + 404)) == 0 )
  {
LABEL_3:
    if ( *(uint8_t *)(a1 + 189) != 0 )
    {
      if ( sub_8F0680() == v1 )
      {
        v5 = sub_548DD0();
        if ( (uint8_t)reinterpret_cast<WantedLevelManager *>(v5)->DoesCurrentLevelRamTarget() != 0 )
          goto LABEL_9;
      }
      v2 = sub_5ECA00(*(uint32_t *)(a1 + 2296));
      if ( (uint8_t)v2 == 0 )
      {
LABEL_5:
        *(uint32_t *)(a1 + 1084) = 7;
        return v2;
      }
    }
    else
    {
      v2 = sub_5ECA00(v1);
      if ( (uint8_t)v2 == 0 )
        goto LABEL_5;
    }
    v2 = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 2296) + 456))(*(uint32_t *)(a1 + 2296));
    goto LABEL_10;
  }
  if ( (*(uint8_t (**)(uint32_t))(*(uint32_t *)v3 + 36))(*(uint32_t *)(v1 + 404)) == 0 )
  {
    v1 = *(uint32_t *)(a1 + 2296);
    goto LABEL_3;
  }
LABEL_9:
  v2 = *(uint32_t *)(a1 + 2296);
LABEL_10:
  if ( v2 == 0 || v2 == *(uint32_t *)(a1 + 3784) )
    goto LABEL_5;
  (*(void (**)(float *, uint32_t))(*(uint32_t *)v2 + 52))(v7, (uint32_t)(uintptr_t)(v2));
  if ( *(uint32_t *)(a1 + 4256) == 0 && *(int *)(a1 + 4272) <= 0
    || (unsigned int)(*(uint32_t *)(a1 + 4296) - 2) > 2
    && (v4 = *(uint32_t *)(a1 + 4280)) != 0
    && (int32_t)(*(uint32_t *)(v4 + 532) - *(uint32_t *)(v4 + 528)) > 19
    && *(uint8_t *)(a1 + 3205) == 0
    || sub_9863F0(a1)
    || (v8[0] = v7[0], v8[1] = v7[1], v8[2] = v7[2], LOBYTE(v2) = sub_986600(a1, v8), (uint8_t)v2 == 0) )
  {
    LOBYTE(v2) = (uint8_t)(uintptr_t)(sub_9B3800)(a1, v7, 2, 100, 0, 2);
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_9B49D0  (binary VA: 0x9b49d0)
// Original: sub_9B49D0
// ----------------------------------------------------------------------------
void sub_9B49D0(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_9b49d0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9B4EB0  (binary VA: 0x9b4eb0)
// Original: sub_9B4EB0
// ----------------------------------------------------------------------------
char sub_9B4EB0(int a1)
{
  return (char)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_9b4eb0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9B5340  (binary VA: 0x9b5340)
// Original: sub_9B5340
// ----------------------------------------------------------------------------
void sub_9B5340(int a1, char a2)
{
  int v2;
  char v3; // di
  uint32_t *v4;
  int v5;
  int v6;
  bool v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  uint32_t *v16;
  uint32_t *v17;
  float *v18;
  float *v19;
  float v20; // xmm3_4
  float *v21;
  float v22; // xmm4_4
  float v23; // xmm0_4
  float *v24;
  float *v25;
  int v26;
  uint32_t *v27;
  int *v28;
  int *v29;
  int v30;
  float v31; // xmm0_4
  int v32;
  int v33;
  int v34;
  float *v35;
  float v36; // xmm3_4
  float v37; // xmm2_4
  float v38; // xmm1_4
  float v39; // xmm0_4
  float v40; // xmm3_4
  uint32_t *v41;
  uint32_t *v42;
  uint32_t *v43;
  uint32_t *v44;
  uint32_t *v45;
  uint32_t *v46;
  uint32_t *v47;
  uint32_t *v48;
  uint32_t *v49;
  uint32_t *v50;
  uint32_t *v51;
  uint32_t *v52;
  float v53; // xmm5_4
  float v54; // xmm3_4
  float v55; // xmm1_4
  float v56; // xmm0_4
  float v57; // xmm4_4
  float v58; // xmm2_4
  float v59; // xmm3_4
  float v60; // xmm2_4
  float v61; // xmm0_4
  float v62; // xmm7_4
  int v63;
  float *v64;
  float v65; // xmm3_4
  float v66; // xmm2_4
  float v67; // xmm0_4
  float v68; // xmm5_4
  int v69;
  bool v70;
  bool v71;
  int *v72;
  int v73;
  int v74;
  uint32_t *v75;
  unsigned int v76;
  uint32_t *v77;
  uint32_t *v78;
  uint32_t *v79;
  void *v80;
  void **v81;
  void **v82;
  int *v83;
  int v84;
  int v85;
  int v86;
  int v87;
  int v88;
  int v89;
  float v90; // xmm4_4
  int i;
  float *v92;
  float *v93;
  int v94;
  float v95;
  float v96;
  int src;
  float srca;
  float srcb;
  int *srcc;
  void *srcd;
  float v102;
  float v103;
  int v104;
  float v105;
  float v106;
  float v107;
  float v108;
  int v109;
  float v110;
  int v111;
  float v112;
  float v113;
  float v114;
  float v115;
  float v116;
  float v117;
  float v118;
  float v119;
  float v120;
  float v121;
  float v122;
  uint32_t *v123;
  float v124;
  float v125;
  float v126;
  float v127;
  char v128;
  char v129;
  int v130;
  float v131;
  float v132;
  int v133;
  uint32_t *v134;
  uint32_t *v135;
  size_t n;
  size_t na;
  size_t nb;
  size_t nc;
  signed int nd;
  int ne;
  float v142;
  uint8_t *v143;
  uint8_t *v144;
  uint8_t *v145;
  uint8_t *v146;
  uint8_t *v147;
  uint8_t *v148;
  uint8_t *v149;
  uint8_t *v150;
  uint8_t *v151;
  uint8_t *v152;
  uint8_t *v153;
  uint8_t *v154;
  uint8_t *v155;
  uint8_t *v156;
  uint32_t *v157;
  uint32_t *v158;
  struct alignas(4) {
    uint32_t *v159;
    uint32_t *v160;
    uint32_t *v161;
  } s_v159;
  struct alignas(4) {
    void *v162;
    void **v163;
    int v164;
  } s_v162;
  struct alignas(4) {
    float v165;
    float v166;
    float v167;
  } s_v165;
  uint32_t v168[3];
  uint32_t v169[3];
  uint32_t v170[3];
  uint32_t v171[3];
  struct alignas(4) {
    float v172;
    float v173;
    float v174;
  } s_v172;
  float v175[3];
  float v176[3];
  float v177[3];
  float v178[3];
  float v179[3];
  float v180[3];
  float v181[3];
  float v182[3];
  float v183[3];
  float v184[3];
  struct alignas(4) {
    float v185;
    float v186;
    float v187;
  } s_v185;
  float v188[3];
  struct alignas(4) {
    void *v189;
    int v190;
    int v191;
    int v192;
    char v193;
    uint8_t _tail[3];
  } s_v189;
  struct alignas(4) {
    uint8_t v194[12];
    void *v195;
    uint32_t *v196;
    uint32_t *v197;
    uint8_t _tail[8];
  } s_v194;
  struct alignas(4) {
    uint8_t v198[12];
    void *v199;
    uint32_t *v200;
    uint32_t *v201;
    uint8_t _tail[8];
  } s_v198;
  struct alignas(4) {
    uint8_t v202[12];
    void *v203;
    uint32_t *v204;
    uint32_t *v205;
    uint8_t _tail[8];
  } s_v202;
  struct alignas(4) {
    uint8_t v206[12];
    void *v207;
    uint32_t *v208;
    uint32_t *v209;
    uint8_t _tail[8];
  } s_v206;
  struct alignas(4) {
    uint8_t v210[12];
    void *v211;
    uint32_t *v212;
    uint32_t *v213;
    uint8_t _tail[8];
  } s_v210;
  struct alignas(4) {
    uint8_t v214[12];
    void *v215;
    uint8_t _tail[16];
  } s_v214;
  struct alignas(4) {
    uint8_t v216[12];
    void *v217;
    uint8_t _tail[16];
  } s_v216;
  float v218[16];
  float v219[16];
  struct alignas(4) {
    float *v220;
    float v221[16];
    float v222;
    float v223;
    float v224;
    float v225;
    float v226;
    float v227;
  } s_v220;

  v2 = a1;
  v3 = a2;
  v4 = *(uint32_t **)(a1 + 4244);
  if ( v4 == nullptr )
    return;
  v5 = v4[102];
  s_v165.v165 = 0.0;
  s_v165.v166 = 0.0;
  s_v165.v167 = 0.0;
  if ( *(uint32_t *)(v5 - 12) == 0 )
    goto LABEL_22;
  v6 = v4[101];
  if ( v6 == 0 )
    goto LABEL_22;
  v7 = G4_VCALL<uint8_t>(v6, 36) == 0;
  v4 = *(uint32_t **)(v2 + 4244);
  if ( v7 )
    goto LABEL_22;
  if ( (*(int (**)(uint32_t))(*v4 + 168))(*(uint32_t *)(v2 + 4244)) == 0 )
  {
    v4 = *(uint32_t **)(v2 + 4244);
LABEL_22:
    if ( sub_5ECA00((int)(uintptr_t)(v4))
      && (*(int (**)(uint32_t))(**(uint32_t **)(v2 + 4244) + 168))(*(uint32_t *)(v2 + 4244)) == 0 )
    {
      return;
    }
    (*(void (**)(uint32_t *, int))(**(uint32_t **)(v2 + 4244) + 52))(v171, (int)(uintptr_t)(*(uint32_t **)(v2 + 4244)));
    s_v165.v165 = *(float *)v171;
    s_v165.v166 = *(float *)&v171[1];
    s_v165.v167 = *(float *)&v171[2];
    v11 = *(uint32_t *)(v2 + 1176);
    v129 = 1;
    v128 = 1;
    v10 = v3 == 0 ? 2 : 0;
    goto LABEL_24;
  }
  if ( (uint8_t)sub_5EC9B0((uint32_t *)v2) != 0 )
  {
    v8 = *(uint32_t *)(v2 + 1872);
    goto LABEL_8;
  }
  if ( G4_VCALL<int>(v2, 456) != 0 )
  {
    v8 = *(uint32_t *)(v2 + 1872);
    if ( (v8 & 0x800) != 0 )
    {
LABEL_8:
      if ( (v8 & 0x800000) != 0 )
      {
        (*(void (**)(uint32_t *, int))(**(uint32_t **)(v2 + 4244) + 52))(v168, (int)(uintptr_t)(*(uint32_t **)(v2 + 4244)));
        s_v165.v165 = *(float *)v168;
        s_v165.v166 = *(float *)&v168[1];
        s_v165.v167 = *(float *)&v168[2];
        v11 = *(uint32_t *)(v2 + 1176);
        v129 = 1;
        v128 = 1;
        v10 = 2 - (v3 != 0);
        goto LABEL_24;
      }
    }
  }
  v9 = *(uint32_t *)(v2 + 4244);
  if ( (*(uint8_t *)(v9 + 1017) & 8) != 0 )
  {
    v69 = *(uint32_t *)v9;
    v10 = 2;
    (*(void (**)(uint32_t *, int, int))(v69 + 772))(v169, (int)(uintptr_t)(v9), (int)(uintptr_t)(v2));
    s_v165.v165 = *(float *)v169;
    s_v165.v166 = *(float *)&v169[1];
    s_v165.v167 = *(float *)&v169[2];
    v11 = *(uint32_t *)(v2 + 1176);
    v129 = 1;
    v128 = 1;
  }
  else
  {
    n = *(uint32_t *)(v2 + 3684);
    if ( !sub_86F5C0(v9, n)
      || v2 != sub_86F590(v9, n)
      || (v129 = 1, v128 = 1, (uint8_t)sub_86F610((uint32_t *)v9, v2, n) == 0) )
    {
      v128 = sub_890450((uint32_t *)v9, 0, v2);
      v129 = 0;
      if ( *(int *)(v9 + 1100) > 1 )
        v129 = sub_890450((uint32_t *)v9, 1, v2);
      if ( v128 != 0 )
      {
        if ( v129 != 0 )
          sub_985D20(v2, -2, (uint32_t *)v9);
        else
          sub_985D20(v2, 0, (uint32_t *)v9);
      }
      else
      {
        sub_985D20(v2, 1, (uint32_t *)v9);
      }
    }
    na = *(uint32_t *)(v2 + 3684);
    if ( !sub_86F5C0(v9, na)
      || v2 != sub_86F590(v9, na)
      || (uint8_t)sub_86F610((uint32_t *)v9, v2, na) == 0
      || sub_86F260(v9, *(uint32_t *)(v2 + 3684)) == 0 )
    {
      return;
    }
    v94 = v9;
    v10 = 2;
    sub_86F080((int)(uintptr_t)(v170), v94, *(uint32_t *)(v2 + 3684));
    s_v165.v165 = *(float *)v170;
    s_v165.v166 = *(float *)&v170[1];
    s_v165.v167 = *(float *)&v170[2];
    v11 = *(uint32_t *)(v2 + 1176);
  }
LABEL_24:
  src = v11;
  (*(void (**)(float *, uint32_t))(*(uint32_t *)v2 + 52))(&s_v172.v172, (uint32_t)(uintptr_t)(v2));
  v12 = src;
  if ( (float)((float)((float)((float)(s_v172.v173 - s_v165.v166) * (float)(s_v172.v173 - s_v165.v166))
                     + (float)((float)(s_v172.v172 - s_v165.v165) * (float)(s_v172.v172 - s_v165.v165)))
             + (float)((float)(s_v172.v174 - s_v165.v167) * (float)(s_v172.v174 - s_v165.v167))) > (float)(src * src) )
  {
    if ( *(uint32_t *)(v2 + 4256) == 0 && *(int *)(v2 + 4272) <= 0 )
      goto LABEL_33;
    if ( (unsigned int)(*(uint32_t *)(v2 + 4296) - 2) > 2 )
    {
      v13 = *(uint32_t *)(v2 + 4280);
      if ( v13 != 0 && (int32_t)(*(uint32_t *)(v13 + 532) - *(uint32_t *)(v13 + 528)) > 19 && *(uint8_t *)(v2 + 3205) == 0 )
        goto LABEL_33;
    }
    v70 = sub_9863F0(v2);
    v12 = src;
    if ( v70 || (v188[0] = s_v165.v165, v188[1] = s_v165.v166, v188[2] = s_v165.v167, v71 = sub_986600(v2, v188), v12 = src, !v71) )
LABEL_33:
      sub_9B3800(v2, &s_v165.v165, v10, v12, 0, 3);
    v14 = *(uint32_t *)(v2 + 4244);
    if ( v14 != 0 && *(uint32_t *)(*(uint32_t *)(v14 + 408) - 12) != 0 )
    {
      v15 = *(uint32_t *)(v14 + 404);
      if ( v15 != 0 && G4_VCALL<uint8_t>(v15, 36) != 0 )
      {
        v16 = *(uint32_t **)(v2 + 4244);
        if ( v16 != nullptr && *(uint32_t *)(v16[102] - 12) != 0 )
        {
          v73 = v16[101];
          if ( v73 == 0 )
            goto LABEL_142;
          if ( G4_VCALL<int>(v73, 28) == 6 )
            return;
          v16 = *(uint32_t **)(v2 + 4244);
          if ( v16 != nullptr )
          {
LABEL_142:
            if ( *(uint32_t *)(v16[102] - 12) != 0 )
            {
              v74 = v16[101];
              if ( v74 != 0 )
              {
                if ( G4_VCALL<int>(v74, 28) == 7 )
                  return;
                v16 = *(uint32_t **)(v2 + 4244);
              }
            }
          }
        }
        if ( G4_VCALL<int>(v16, 168) != 0 )
        {
          nb = *(uint32_t *)(v2 + 4244);
          v17 = (uint32_t *)G4_VCALL<int>(nb, 168);
          v157 = v17;
          if ( v17 != nullptr )
            __sync_add_and_fetch((uint32_t *)((char *)v17 + *(uint32_t *)(*v17 - 16) + 4), 1u);
          sub_520B60(&v158, (const char **)&v157, (int)(uintptr_t)("car_body-node"));
          v18 = (float *)G4_VCALL<int>(v158, 60);
          v120 = v18[5];
          v126 = v18[2];
          v118 = v18[3];
          v116 = v18[4];
          v131 = *v18;
          v124 = v18[1];
          sub_5EDFE0(&v158);
          sub_5EDFE0(&v157);
          v175[0] = v118 - (float)((float)(v118 + v131) * 0.5);
          v175[1] = v116 - (float)((float)(v116 + v124) * 0.5);
          v175[2] = v120 - (float)((float)(v120 + v126) * 0.5);
          v19 = sub_5ED3D0(v175);
          v108 = (float)(v19[1] * 50.0) + v116;
          v20 = v19[2];
          v95 = (float)(*v19 * 50.0) + v118;
          v176[0] = v131 - (float)((float)(v95 + v131) * 0.5);
          srca = (float)(v20 * 50.0) + v120;
          v176[1] = v124 - (float)((float)(v124 + v108) * 0.5);
          v176[2] = v126 - (float)((float)(srca + v126) * 0.5);
          v21 = sub_5ED3D0(v176);
          v22 = 50.0 * v21[2];
          v122 = (float)(*v21 * 50.0) + v131;
          v114 = (float)(v21[1] * 50.0) + v124;
          v23 = (float)((float)(v22 + v126) + srca) * 0.5;
          srcb = (float)(v122 + v95) * 0.5;
          v96 = (float)(v114 + v108) * 0.5;
          v177[0] = v95 - srcb;
          v177[2] = (float)((float)(v20 * 50.0) + v120) - v23;
          v177[1] = v108 - v96;
          v24 = sub_5ED3D0(v177);
          v112 = v24[2];
          v119 = v118 - (float)(*v24 * 20.0);
          v117 = v116 - (float)(v24[1] * 20.0);
          v178[0] = v122 - srcb;
          v178[2] = (float)(v22 + v126) - v23;
          v178[1] = v114 - v96;
          v25 = sub_5ED3D0(v178);
          v110 = v25[2];
          v132 = v131 - (float)(*v25 * 20.0);
          v125 = v124 - (float)(v25[1] * 20.0);
          v26 = G4_VCALL<int>(nb, 168);
          v27 = (uint32_t *)G4_VCALL<int>(v26, 72);
          sub_969B00(v218, v27);
          memset(v219, 0, sizeof(v219));
          v219[0] = 1.0;
          v219[5] = 1.0;
          v219[10] = 1.0;
          v219[15] = 1.0;
          sub_966680(v218, v219);
          sub_86F290(nb);
          sub_86F2B0(nb);
          if ( sub_86F290(nb) != 0 && sub_86F2B0(nb) != 0 )
          {
            v121 = v120 - (float)(v112 * 20.0);
            v127 = v126 - (float)(20.0 * v110);
            v28 = (int *)sub_86F290(nb);
            sub_5EBF20(v179, v28);
            v29 = (int *)sub_86F2B0(nb);
            sub_5EBF20(v180, v29);
            v181[0] = v122;
            v182[2] = v23;
            v181[2] = v23;
            v183[2] = v23;
            v184[0] = v122;
            v184[2] = v23;
            v181[1] = v114;
            v182[0] = v95;
            v182[1] = v108;
            v183[0] = v95;
            v183[1] = v114;
            v184[1] = v108;
            sub_8B74B0(v218, v181);
            sub_8B74B0(v218, v182);
            sub_8B74B0(v218, v183);
            sub_8B74B0(v218, v184);
            v30 = *(uint32_t *)(v2 + 1808) - *(uint32_t *)(v2 + 1804);
            s_v185.v185 = 0.0;
            s_v185.v186 = 0.0;
            s_v185.v187 = 0.0;
            v31 = (float)(v127 + v121) * 0.5;
            v32 = -858993459 * (v30 >> 2) - 2;
            if ( v121 < v31 )
            {
              v33 = v2 + 1276;
              if ( v31 < v127 )
              {
                v123 = (uint32_t *)(v2 + 1276);
                v72 = sub_8EFEB0(v2 + 1276, v32);
                goto LABEL_126;
              }
            }
            else
            {
              v33 = v2 + 1276;
              if ( v31 >= v127 )
              {
                v111 = v2;
                v34 = v2 + 1276;
                do
                {
                  v123 = (uint32_t *)v34;
                  v35 = (float *)sub_8EFEB0(v34, v32);
                  v36 = *v35;
                  --v32;
                  s_v185.v185 = *v35;
                  v37 = v35[1];
                  s_v185.v186 = v37;
                  v38 = v35[2];
                  s_v185.v187 = v38;
                  if ( v32 < 0 )
                    break;
                  v39 = (float)((float)((float)(v219[0] * v36) + (float)(v219[4] * v37)) + v219[12])
                      + (float)(v219[8] * v38);
                  if ( v39 < v132 )
                    break;
                  if ( v119 < v39 )
                    break;
                  v40 = (float)((float)((float)(v36 * v219[1]) + (float)(v37 * v219[5])) + v219[13])
                      + (float)(v38 * v219[9]);
                  if ( v40 < v125 )
                    break;
                }
                while ( v117 >= v40 );
                v2 = v111;
                goto LABEL_54;
              }
            }
            v123 = (uint32_t *)v33;
            v72 = sub_8EFEB0(v33, v32);
LABEL_126:
            s_v185.v185 = *(float *)v72;
            s_v185.v186 = *((float *)v72 + 1);
            s_v185.v187 = *((float *)v72 + 2);
LABEL_54:
            sub_967400((int)(uintptr_t)(s_v194.v194), v181, 0);
            sub_967400((int)(uintptr_t)(s_v198.v198), v182, 0);
            sub_967400((int)(uintptr_t)(s_v202.v202), v183, 0);
            sub_967400((int)(uintptr_t)(s_v206.v206), v184, 0);
            sub_967400((int)(uintptr_t)(s_v210.v210), &s_v185.v185, 0);
            sub_967400((int)(uintptr_t)(s_v214.v214), v179, 1);
            sub_967400((int)(uintptr_t)(s_v216.v216), v180, 1);
            if ( v128 != 0 )
            {
              v143 = s_v214.v214;
              if ( s_v202.v204 == s_v202.v205 )
              {
                sub_9679E0((int)(uintptr_t)(&s_v202.v203), &v143);
              }
              else
              {
                if ( s_v202.v204 != nullptr )
                  *s_v202.v204 = (uint32_t)(uintptr_t)(s_v214.v214);
                ++s_v202.v204;
              }
              v144 = s_v214.v214;
              if ( s_v198.v200 == s_v198.v201 )
              {
                sub_9679E0((int)(uintptr_t)(&s_v198.v199), &v144);
              }
              else
              {
                if ( s_v198.v200 != nullptr )
                  *s_v198.v200 = (uint32_t)(uintptr_t)(s_v214.v214);
                ++s_v198.v200;
              }
              v145 = s_v214.v214;
              if ( s_v210.v212 == s_v210.v213 )
              {
                sub_9679E0((int)(uintptr_t)(&s_v210.v211), &v145);
              }
              else
              {
                if ( s_v210.v212 != nullptr )
                  *s_v210.v212 = (uint32_t)(uintptr_t)(s_v214.v214);
                ++s_v210.v212;
              }
            }
            if ( v129 != 0 )
            {
              v146 = s_v216.v216;
              if ( s_v194.v196 == s_v194.v197 )
              {
                sub_9679E0((int)(uintptr_t)(&s_v194.v195), &v146);
              }
              else
              {
                if ( s_v194.v196 != nullptr )
                  *s_v194.v196 = (uint32_t)(uintptr_t)(s_v216.v216);
                ++s_v194.v196;
              }
              v147 = s_v216.v216;
              if ( s_v206.v208 == s_v206.v209 )
              {
                sub_9679E0((int)(uintptr_t)(&s_v206.v207), &v147);
              }
              else
              {
                if ( s_v206.v208 != nullptr )
                  *s_v206.v208 = (uint32_t)(uintptr_t)(s_v216.v216);
                ++s_v206.v208;
              }
              v148 = s_v216.v216;
              if ( s_v210.v212 == s_v210.v213 )
              {
                sub_9679E0((int)(uintptr_t)(&s_v210.v211), &v148);
              }
              else
              {
                if ( s_v210.v212 != nullptr )
                  *s_v210.v212 = (uint32_t)(uintptr_t)(s_v216.v216);
                ++s_v210.v212;
              }
            }
            v149 = s_v202.v202;
            if ( s_v194.v196 == s_v194.v197 )
            {
              sub_9679E0((int)(uintptr_t)(&s_v194.v195), &v149);
            }
            else
            {
              v41 = nullptr;
              if ( s_v194.v196 != nullptr )
              {
                *s_v194.v196 = (uint32_t)(uintptr_t)(s_v202.v202);
                v41 = s_v194.v196;
              }
              s_v194.v196 = v41 + 1;
            }
            v150 = s_v194.v194;
            if ( s_v202.v204 == s_v202.v205 )
            {
              sub_9679E0((int)(uintptr_t)(&s_v202.v203), &v150);
            }
            else
            {
              v42 = nullptr;
              if ( s_v202.v204 != nullptr )
              {
                *s_v202.v204 = (uint32_t)(uintptr_t)(s_v194.v194);
                v42 = s_v202.v204;
              }
              s_v202.v204 = v42 + 1;
            }
            v151 = s_v198.v198;
            if ( s_v206.v208 == s_v206.v209 )
            {
              sub_9679E0((int)(uintptr_t)(&s_v206.v207), &v151);
            }
            else
            {
              v43 = nullptr;
              if ( s_v206.v208 != nullptr )
              {
                *s_v206.v208 = (uint32_t)(uintptr_t)(s_v198.v198);
                v43 = s_v206.v208;
              }
              s_v206.v208 = v43 + 1;
            }
            v152 = s_v206.v206;
            if ( s_v198.v200 == s_v198.v201 )
            {
              sub_9679E0((int)(uintptr_t)(&s_v198.v199), &v152);
            }
            else
            {
              v44 = nullptr;
              if ( s_v198.v200 != nullptr )
              {
                *s_v198.v200 = (uint32_t)(uintptr_t)(s_v206.v206);
                v44 = s_v198.v200;
              }
              s_v198.v200 = v44 + 1;
            }
            v45 = s_v210.v213;
            v153 = s_v194.v194;
            if ( s_v210.v212 == s_v210.v213 )
            {
              sub_9679E0((int)(uintptr_t)(&s_v210.v211), &v153);
              v47 = s_v210.v212;
              v45 = s_v210.v213;
            }
            else
            {
              v46 = nullptr;
              if ( s_v210.v212 != nullptr )
              {
                *s_v210.v212 = (uint32_t)(uintptr_t)(s_v194.v194);
                v46 = s_v210.v212;
                v45 = s_v210.v213;
              }
              v47 = v46 + 1;
              s_v210.v212 = v47;
            }
            v154 = s_v202.v202;
            if ( v47 == v45 )
            {
              sub_9679E0((int)(uintptr_t)(&s_v210.v211), &v154);
              v49 = s_v210.v212;
              v45 = s_v210.v213;
            }
            else
            {
              v48 = nullptr;
              if ( v47 != nullptr )
              {
                *v47 = (uint32_t)(uintptr_t)(s_v202.v202);
                v48 = s_v210.v212;
                v45 = s_v210.v213;
              }
              v49 = v48 + 1;
              s_v210.v212 = v49;
            }
            v155 = s_v206.v206;
            if ( v49 == v45 )
            {
              sub_9679E0((int)(uintptr_t)(&s_v210.v211), &v155);
              v51 = s_v210.v212;
              v45 = s_v210.v213;
            }
            else
            {
              v50 = nullptr;
              if ( v49 != nullptr )
              {
                *v49 = (uint32_t)(uintptr_t)(s_v206.v206);
                v50 = s_v210.v212;
                v45 = s_v210.v213;
              }
              v51 = v50 + 1;
              s_v210.v212 = v51;
            }
            v156 = s_v198.v198;
            if ( v51 == v45 )
            {
              sub_9679E0((int)(uintptr_t)(&s_v210.v211), &v156);
            }
            else
            {
              v52 = nullptr;
              if ( v51 != nullptr )
              {
                *v51 = (uint32_t)(uintptr_t)(s_v198.v198);
                v52 = s_v210.v212;
              }
              s_v210.v212 = v52 + 1;
            }
            memset(s_v220.v221, 0, sizeof(s_v220.v221));
            s_v220.v221[0] = 1.0;
            s_v220.v220 = (float *)s_v210.v210;
            s_v220.v221[5] = 1.0;
            s_v220.v221[10] = 1.0;
            s_v220.v221[15] = 1.0;
            s_v220.v222 = 3.4028235e38f;
            s_v220.v223 = 3.4028235e38f;
            s_v220.v224 = 3.4028235e38f;
            s_v220.v225 = -3.4028235e38f;
            s_v220.v226 = -3.4028235e38f;
            s_v220.v227 = -3.4028235e38f;
            s_v159.v159 = nullptr;
            s_v159.v160 = nullptr;
            s_v159.v161 = nullptr;
            sub_966680(v218, s_v220.v221);
            s_v162.v162 = nullptr;
            s_v162.v163 = nullptr;
            s_v162.v164 = 0;
            s_v189.v189 = nullptr;
            s_v220.v222 = v132;
            s_v189.v190 = 0;
            s_v220.v223 = v125;
            s_v189.v191 = 0;
            s_v220.v224 = v127;
            s_v220.v225 = v119;
            s_v220.v226 = v117;
            s_v220.v227 = v121;
            sub_9679E0((int)(uintptr_t)(&s_v189.v189), &s_v220.v220);
            sub_968930((int)(uintptr_t)(s_v220.v220), 0, (void ***)&s_v162.v162, (unsigned int *)&s_v189.v189);
            if ( -1431655765 * (((char *)s_v162.v163 - (char *)((uint8_t *)s_v162.v162)) >> 2) <= 0 )
            {
              nd = 0;
              v79 = nullptr;
              v115 = -1.0;
              goto LABEL_153;
            }
            v53 = s_v220.v220[1];
            v107 = 0.5 * (float)(s_v220.v224 + s_v220.v227);
            v54 = s_v220.v220[2];
            v55 = (float)((float)((float)(s_v220.v221[0] * *s_v220.v220) + (float)(s_v220.v221[4] * v53)) + s_v220.v221[12])
                + (float)(s_v220.v221[8] * v54);
            v133 = 0;
            v109 = -1;
            v115 = 1000000.0;
            nc = 0;
            v105 = s_v220.v225 - v55;
            v104 = v2;
            v113 = (float)((float)((float)(v53 * s_v220.v221[5]) + (float)(s_v220.v221[1] * *s_v220.v220)) + s_v220.v221[13])
                 + (float)(s_v220.v221[9] * v54);
            v106 = s_v220.v222 - v55;
            v103 = s_v220.v223 - v113;
            v102 = s_v220.v226 - v113;
            while ( 1 )
            {
              v63 = *(uint32_t *)((char *)s_v162.v162 + v133);
              v64 = *(float **)(v63 + 4);
              v65 = v64[1];
              v66 = v64[2];
              v67 = (float)((float)((float)(s_v220.v221[0] * *v64) + (float)(s_v220.v221[4] * v65)) + s_v220.v221[12])
                  + (float)(s_v220.v221[8] * v66);
              v68 = v67 - v55;
              if ( v67 > v55 )
              {
                if ( v55 > s_v220.v225 || s_v220.v222 > v67 )
                {
LABEL_237:
                  v89 = ((int32_t)(*(uint32_t *)((char *)s_v162.v162 + v133 + 4) - v63)) >> 2;
                  v90 = 0.0;
                  if ( v89 > 1 )
                  {
                    for ( i = 1; i != v89; ++i )
                    {
                      v92 = *(float **)(v63 + 4 * i);
                      v93 = *(float **)(v63 + 4 * i - 4);
                      v90 = v90
                          + fsqrt(
                              (float)((float)((float)(v93[1] - v92[1]) * (float)(v93[1] - v92[1]))
                                    + (float)((float)(*v93 - *v92) * (float)(*v93 - *v92)))
                            + (float)((float)(v93[2] - v92[2]) * (float)(v93[2] - v92[2])));
                    }
                  }
                  if ( v115 > v90 )
                  {
                    v109 = nc;
                    v115 = v90;
                  }
                  goto LABEL_108;
                }
                if ( s_v220.v222 <= v55 )
                  v142 = 0.0;
                else
                  v142 = fmaxf(0.0, v106 / v68);
                if ( v67 > s_v220.v225 )
                {
                  v56 = fminf(v105 / v68, 1.0);
                  goto LABEL_96;
                }
              }
              else
              {
                if ( v67 > s_v220.v225 || s_v220.v222 > v55 )
                  goto LABEL_237;
                if ( v55 <= s_v220.v225 )
                  v142 = 0.0;
                else
                  v142 = fmaxf(0.0, v105 / v68);
                if ( s_v220.v222 > v67 )
                {
                  v56 = fminf(v106 / v68, 1.0);
                  goto LABEL_96;
                }
              }
              v56 = 1.0;
LABEL_96:
              if ( v142 > v56 )
                goto LABEL_237;
              v57 = (float)((float)((float)(*v64 * s_v220.v221[1]) + (float)(v65 * s_v220.v221[5])) + s_v220.v221[13])
                  + (float)(v66 * s_v220.v221[9]);
              v58 = v57 - v113;
              if ( v57 <= v113 )
              {
                if ( v57 > s_v220.v226 || s_v220.v223 > v113 )
                  goto LABEL_237;
                if ( v113 <= s_v220.v226 )
                  v59 = 0.0;
                else
                  v59 = v102 / v58;
                if ( s_v220.v223 <= v57 )
                {
LABEL_182:
                  v60 = 1.0;
                  goto LABEL_104;
                }
                v60 = v103 / v58;
              }
              else
              {
                if ( v113 > s_v220.v226 || s_v220.v223 > v57 )
                  goto LABEL_237;
                if ( s_v220.v223 <= v113 )
                  v59 = 0.0;
                else
                  v59 = v103 / v58;
                if ( v57 <= s_v220.v226 )
                  goto LABEL_182;
                v60 = v102 / v58;
              }
LABEL_104:
              v61 = fminf(v56, v60);
              v62 = fmaxf(v142, v59);
              if ( v62 > v61 || v107 > s_v220.v227 || s_v220.v224 > v107 || fmaxf(v62, 0.0) > fminf(1.0, v61) )
                goto LABEL_237;
LABEL_108:
              ++nc;
              v133 += 12;
              if ( nc == -1431655765 * (((char *)s_v162.v163 - (char *)((uint8_t *)s_v162.v162)) >> 2) )
              {
                v2 = v104;
                if ( v109 == -1 )
                {
                  nd = 0;
                  v79 = nullptr;
                  v115 = -1.0;
                }
                else
                {
                  v75 = (uint32_t *)((char *)s_v162.v162 + 12 * v109);
                  if ( v75 == (uint32_t *)(uintptr_t)(&s_v159.v159) )
                  {
                    nd = 0;
                    v79 = nullptr;
                  }
                  else
                  {
                    v76 = ((int32_t)(v75[1] - *v75)) >> 2;
                    if ( v76 != 0 )
                    {
                      if ( v76 > 0x3FFFFFFF )
                        sub_18FFEE0(v76, *v75);
                      srcd = (void *)*v75;
                      ne = v76;
                      v79 = (uint32_t *)opNew(4 * v76);
                      memmove(v79, srcd, ne * 4);
                      s_v159.v159 = v79;
                      v78 = &v79[ne];
                      v77 = v79;
                      s_v159.v161 = &v79[ne];
                    }
                    else
                    {
                      v77 = nullptr;
                      v78 = nullptr;
                      v79 = nullptr;
                    }
                    s_v159.v160 = v78;
                    nd = v78 - v77;
                  }
                }
LABEL_153:
                if ( s_v189.v189 != nullptr )
                  opDelete(s_v189.v189);
                v80 = s_v162.v162;
                if ( s_v162.v163 != s_v162.v162 )
                {
                  v134 = v79;
                  v130 = v2;
                  v81 = s_v162.v163;
                  v82 = (void **)s_v162.v162;
                  do
                  {
                    if ( *v82 != nullptr )
                      opDelete(*v82);
                    v82 += 3;
                  }
                  while ( v81 != v82 );
                  v79 = v134;
                  v2 = v130;
                  v80 = s_v162.v162;
                }
                if ( v80 != nullptr )
                  opDelete(v80);
                if ( nd != 0 )
                {
                  srcc = (int *)*v79;
                  v83 = sub_8EFEB0((int)(uintptr_t)(v123), -858993459 * ((*(uint32_t *)(v2 + 1808) - *(uint32_t *)(v2 + 1804)) >> 2) - 1);
                  *v83 = *srcc;
                  v83[1] = srcc[1];
                  v83[2] = srcc[2];
                  if ( nd > 1 )
                  {
                    if ( v115 > 300.0 )
                    {
                      v135 = v79;
                      v86 = v2;
                      v87 = 1;
                      do
                      {
                        s_v189.v193 &= 0xF8u;
                        s_v189.v189 = nullptr;
                        s_v189.v190 = 0;
                        s_v189.v191 = 0;
                        s_v189.v192 = 0;
                        v88 = v135[v87++];
                        s_v189.v189 = *(void **)v88;
                        s_v189.v190 = *(uint32_t *)(v88 + 4);
                        s_v189.v191 = *(uint32_t *)(v88 + 8);
                        *(uint32_t *)(v86 + 1872) |= 0x20u;
                        *(uint32_t *)(v86 + 1876) = *(uint32_t *)(v86 + 1876);
                        s_v189.v192 = 1065353216;
                        sub_930080(v123, (int)(uintptr_t)(&s_v189.v189));
                      }
                      while ( v87 != nd );
                    }
                    else
                    {
                      v135 = v79;
                      v84 = 1;
                      do
                      {
                        s_v189.v189 = nullptr;
                        s_v189.v190 = 0;
                        s_v189.v191 = 0;
                        s_v189.v192 = 0;
                        s_v189.v193 &= 0xF8u;
                        v85 = v79[v84++];
                        s_v189.v189 = *(void **)v85;
                        s_v189.v190 = *(uint32_t *)(v85 + 4);
                        s_v189.v191 = *(uint32_t *)(v85 + 8);
                        s_v189.v192 = 1065353216;
                        sub_930080(v123, (int)(uintptr_t)(&s_v189.v189));
                      }
                      while ( v84 != nd );
                    }
                    v79 = v135;
                  }
                }
                if ( v79 != nullptr )
                  opDelete(v79);
                if ( s_v216.v217 != nullptr )
                  opDelete(s_v216.v217);
                if ( s_v214.v215 != nullptr )
                  opDelete(s_v214.v215);
                if ( s_v210.v211 != nullptr )
                  opDelete(s_v210.v211);
                if ( s_v206.v207 != nullptr )
                  opDelete(s_v206.v207);
                if ( s_v202.v203 != nullptr )
                  opDelete(s_v202.v203);
                if ( s_v198.v199 != nullptr )
                  opDelete(s_v198.v199);
                if ( s_v194.v195 != nullptr )
                  opDelete(s_v194.v195);
                return;
              }
            }
          }
        }
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9B71D0  (binary VA: 0x9b71d0)
// Original: sub_9B71D0
// ----------------------------------------------------------------------------
void sub_9B71D0(uint32_t *a1, float *a2, char a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  v3 = (int)(uintptr_t)(a2);
  *((uint8_t *)a1 + 996) = 0;
  if ( a2 == nullptr )
    goto LABEL_22;
  if ( *(uint32_t *)(*((uint32_t *)a2 + 102) - 12) != 0
    && (v4 = *((uint32_t *)a2 + 101)) != 0
    && (*(uint8_t (**)(uint32_t))(*(uint32_t *)v4 + 36))(*((uint32_t *)a2 + 101)) != 0
    || sub_5ECA00((int)(uintptr_t)(a2)) )
  {
    if ( G4_VCALL<int>(a2, 168) == 0 )
      goto LABEL_19;
    if ( sub_5ECA00((int)(uintptr_t)(a2)) )
      goto LABEL_16;
LABEL_7:
    if ( *(uint32_t *)(*((uint32_t *)a2 + 102) - 12) != 0 )
    {
      v5 = *((uint32_t *)a2 + 101);
      if ( v5 != 0 && (*(uint8_t (**)(uint32_t))(*(uint32_t *)v5 + 36))(*((uint32_t *)a2 + 101)) != 0 )
      {
        if ( a2 != (float *)a1[1061] && a2 != (float *)a1[1062] )
          a1[921] = -1;
        a1[294] = (int)a2[267];
        goto LABEL_20;
      }
    }
    if ( (uint8_t)sub_5EC9B0(a1) != 0 )
    {
      v7 = a1[468];
    }
    else
    {
      if ( G4_VCALL<int>(a1, 456) == 0 )
        goto LABEL_17;
      v7 = a1[468];
      if ( (v7 & 0x800) == 0 )
        goto LABEL_17;
    }
    if ( (v7 & 0x800000) != 0 )
    {
      a1[294] = 500;
      goto LABEL_20;
    }
    goto LABEL_17;
  }
  if ( !sub_5ECA00((int)(uintptr_t)(a2)) )
    goto LABEL_7;
LABEL_16:
  if ( (uint8_t)sub_5EC9B0(a2) != 0 )
  {
    v3 = G4_VCALL<int>(a2, 456);
    a1[294] = (int)*(float *)(v3 + 1068);
LABEL_19:
    if ( v3 != 0 )
      goto LABEL_20;
LABEL_22:
    v6 = 0;
    goto LABEL_21;
  }
LABEL_17:
  a1[294] = 85;
LABEL_20:
  v6 = v3 + 12;
LABEL_21:
  sub_5F76C0(a1 + 1061, v6);
  sub_9B5340((int)(uintptr_t)(a1), a3);
}

// ----------------------------------------------------------------------------
// Function: sub_9B73A0  (binary VA: 0x9b73a0)
// Original: sub_9B73A0
// ----------------------------------------------------------------------------
void sub_9B73A0(uint32_t *a1, float *a2)
{
  float *v2;
  int v4;
  int v5;
  int v6;
  int v7;

  v2 = a2;
  *((uint8_t *)a1 + 996) = 0;
  if ( a2 == nullptr )
    goto LABEL_22;
  if ( *(uint32_t *)(*((uint32_t *)a2 + 102) - 12) != 0
    && (v4 = *((uint32_t *)a2 + 101)) != 0
    && (*(uint8_t (**)(int))(*(uint32_t *)v4 + 36))(v4) != 0
    || sub_5ECA00((int)(uintptr_t)(v2)) )
  {
    if ( G4_VCALL<int>(v2, 168) == 0 )
      goto LABEL_19;
    if ( sub_5ECA00((int)(uintptr_t)(v2)) )
      goto LABEL_16;
LABEL_7:
    if ( *(uint32_t *)(*((uint32_t *)v2 + 102) - 12) != 0 )
    {
      v5 = *((uint32_t *)v2 + 101);
      if ( v5 != 0 && (*(uint8_t (**)(uint32_t))(*(uint32_t *)v5 + 36))(*((uint32_t *)v2 + 101)) != 0 )
      {
        if ( v2 != (float *)a1[1061] && v2 != (float *)a1[1062] )
          a1[921] = -1;
        a1[294] = (int)v2[267];
        goto LABEL_20;
      }
    }
    if ( (uint8_t)sub_5EC9B0(a1) != 0 )
    {
      v7 = a1[468];
    }
    else
    {
      if ( G4_VCALL<int>(a1, 456) == 0 )
        goto LABEL_17;
      v7 = a1[468];
      if ( (v7 & 0x800) == 0 )
        goto LABEL_17;
    }
    if ( (v7 & 0x800000) != 0 )
    {
      a1[294] = 500;
      goto LABEL_20;
    }
    goto LABEL_17;
  }
  if ( !sub_5ECA00((int)(uintptr_t)(v2)) )
    goto LABEL_7;
LABEL_16:
  if ( (uint8_t)sub_5EC9B0(v2) != 0 )
  {
    v2 = (float *)G4_VCALL<int>(v2, 456);
    a1[294] = (int)v2[267];
LABEL_19:
    if ( v2 != nullptr )
      goto LABEL_20;
LABEL_22:
    v6 = 0;
    goto LABEL_21;
  }
LABEL_17:
  a1[294] = 85;
LABEL_20:
  v6 = (int)(uintptr_t)(v2 + 3);
LABEL_21:
  sub_5F76C0(a1 + 1061, v6);
  sub_9B5340((int)(uintptr_t)(a1), 1);
}

// ----------------------------------------------------------------------------
// Function: sub_9B7550  (binary VA: 0x9b7550)
// Original: sub_9B7550
// ----------------------------------------------------------------------------
char sub_9B7550(int a1)
{
  int v1;
  int v2;
  bool v3;
  int v4;
  float v6[3];
  float v7[3];

  v1 = *(uint32_t *)(a1 + 4284);
  if ( v1 != 0 )
  {
    *(uint32_t *)(a1 + 4280) = v1;
    *(uint32_t *)(a1 + 4284) = 0;
LABEL_3:
    sub_9B73A0((uint32_t *)a1, nullptr);
    v2 = sub_8F0680();
    v3 = true;
    if ( a1 == v2 )
      v3 = *(uint32_t *)(a1 + 4296) != 1;
    v1 = *(uint32_t *)(a1 + 4288);
    *(uint8_t *)(a1 + 996) = v3;
    if ( v1 != 0 )
    {
      *(uint32_t *)(a1 + 1004) = 0;
      *(uint32_t *)(a1 + 1008) = 0;
      *(uint32_t *)(a1 + 1012) = 0;
    }
    else
    {
      v1 = sub_8EFD40(
                     *(uint32_t *)(a1 + 4280),
                     -858993459
                   * (((int32_t)(*(uint32_t *)(*(uint32_t *)(a1 + 4280) + 532) - *(uint32_t *)(*(uint32_t *)(a1 + 4280) + 528))) >> 2)
                   - 1,
                     (uint32_t *)(a1 + 1004));
    }
    return v1;
  }
  if ( *(uint32_t *)(a1 + 4280) != 0 )
    goto LABEL_3;
  if ( *(float *)(a1 + 4840) > 0.0 )
  {
    if ( (sub_8DBA20(v6, (uint32_t *)(a1 + 4352)), *(uint32_t *)(a1 + 4256) == 0) && *(int *)(a1 + 4272) <= 0
      || (unsigned int)(*(uint32_t *)(a1 + 4296) - 2) > 2
      && (v4 = *(uint32_t *)(a1 + 4280)) != 0
      && (int32_t)(*(uint32_t *)(v4 + 532) - *(uint32_t *)(v4 + 528)) > 19
      && *(uint8_t *)(a1 + 3205) == 0
      || sub_9863F0(a1)
      || (v7[0] = v6[0], v7[1] = v6[1], v7[2] = v6[2], LOBYTE(v1) = sub_986600(a1, v7), (uint8_t)v1 == 0) )
    {
      LOBYTE(v1) = (uint8_t)(uintptr_t)(sub_9B3800)(a1, v6, 0, 100, 0, 2);
    }
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_9B7760  (binary VA: 0x9b7760)
// Original: sub_9B7760
// ----------------------------------------------------------------------------
void sub_9B7760(uint32_t *a1, char a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_9b7760)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_9B7830  (binary VA: 0x9b7830)
// Original: sub_9B7830
// ----------------------------------------------------------------------------
void sub_9B7830(int a1, uint32_t *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_9b7830)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_9B8920  (binary VA: 0x9b8920)
// Original: sub_9B8920
// ----------------------------------------------------------------------------
int sub_9B8920(uint32_t *a1, int a2)
{
  int v2;
  int result;
  int v4;
  int v5;
  uint32_t *v6;

  if ( (uint8_t)sub_C16830(a1) != 0 )
  {
LABEL_2:
    if ( a2 != 0 )
    {
LABEL_3:
      v2 = a2 + 12;
      goto LABEL_4;
    }
    goto LABEL_12;
  }
  if ( sub_8F0680() == a2 && (uint8_t)sub_62F450(0) != 0 )
  {
    v6 = (uint32_t *)sub_8F0680();
    sub_9280B0(v6, (int)(uintptr_t)(a1));
    goto LABEL_2;
  }
  if ( a2 != 0 )
    goto LABEL_3;
  v4 = a1[290];
  if ( sub_8F0680() == v4 )
  {
    v5 = sub_8F0680();
    v2 = 0;
    sub_927960(v5, (int)(uintptr_t)(a1));
    goto LABEL_4;
  }
LABEL_12:
  v2 = 0;
LABEL_4:
  sub_5F76C0(a1 + 290, v2);
  sub_9B73A0(a1, nullptr);
  result = a1[290];
  if ( result != 0 )
    a1[468] |= 0x1000000u;
  else
    a1[468] &= ~0x1000000u;
  a1[469] = a1[469];
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9B9E50  (binary VA: 0x9b9e50)
// Original: sub_9B9E50
// ----------------------------------------------------------------------------
float * sub_9B9E50(int a1, int a2, int a3, char a4, char a5, int a6, int a7, float *a8)
{
  int v9;
  bool v10;
  float *result;
  int v12;
  int v13;
  int v14;
  int v15;
  bool v16;
  int v17;
  int v18;
  int v19;
  float v20[10];

  v9 = a6;
  if ( a3 == 0 )
    a4 = 0;
  *(uint32_t *)(a1 + 4280) = a2;
  *(uint32_t *)(a1 + 4284) = 0;
  *(uint32_t *)(a1 + 4288) = a3;
  *(uint8_t *)(a1 + 4292) = a4;
  v10 = *(uint8_t *)(a1 + 3196) == 0;
  *(uint8_t *)(a1 + 4293) = a5;
  *(uint32_t *)(a1 + 4308) = a7;
  result = a8;
  *(uint32_t *)(a1 + 4296) = a6;
  *(uint32_t *)(a1 + 4300) = -1;
  *(uint32_t *)(a1 + 4304) = 0;
  *(uint8_t *)(a1 + 4294) = 0;
  *(uint8_t *)(a1 + 4295) = 0;
  *(uint32_t *)(a1 + 4336) = 0;
  *(uint32_t *)(a1 + 4324) = 0;
  *(uint32_t *)(a1 + 4340) = (uint32_t)(uintptr_t)(a8);
  *(uint32_t *)(a1 + 4320) = 0;
  *(uint32_t *)(a1 + 4316) = 0;
  *(uint32_t *)(a1 + 4328) = 0;
  *(uint32_t *)(a1 + 4332) = 0;
  *(uint32_t *)(a1 + 4344) = 0;
  *(uint32_t *)(a1 + 4348) = 0;
  if ( v10 && a2 != 0 )
  {
    result = (float *)(*(uint32_t *)(a2 + 532) - *(uint32_t *)(a2 + 528));
    if ( (int)(uintptr_t)(result) > 19 )
    {
      v12 = (*(int (**)(uint32_t))(*(uint32_t *)a1 + 456))((uint32_t)a1);
      v9 = a6;
      if ( v12 != 0 )
      {
        v13 = G4_VCALL<int>(a1, 456);
        result = (float *)sub_86BE80(v13);
        v9 = a6;
        if ( (uint8_t)(uintptr_t)(result) != 0 )
        {
          *(uint32_t *)(a1 + 4324) = 1092616192;
          *(uint32_t *)(a1 + 4320) = 1092616192;
          *(uint32_t *)(a1 + 4316) = 1092616192;
          *(uint32_t *)(a1 + 4328) = 0;
          *(uint32_t *)(a1 + 4332) = 0;
        }
        else
        {
          v19 = dword_20D9570;
          v18 = G4_VCALL<int>(a1, 456);
          result = *(float **)(v19 + 184 * sub_86F9D0(v18) + 16);
          *(uint32_t *)(a1 + 4324) = (uint32_t)(uintptr_t)(result);
          *(uint32_t *)(a1 + 4320) = (uint32_t)(uintptr_t)(result);
          *(uint32_t *)(a1 + 4316) = (uint32_t)(uintptr_t)(result);
          *(uint32_t *)(a1 + 4328) = 0;
          *(uint32_t *)(a1 + 4332) = 0;
          v9 = a6;
        }
      }
      else if ( *(uint32_t *)(a1 + 4296) != 2 || *(uint8_t *)(a1 + 3194) != 0 )
      {
        result = sub_969B60(a1, a1);
        v9 = a6;
      }
      else
      {
        result = *(float **)(dword_20D9590 + 72 * *(uint32_t *)(a1 + 1900) + 20);
        *(uint32_t *)(a1 + 4324) = (uint32_t)(uintptr_t)(result);
        *(uint32_t *)(a1 + 4320) = (uint32_t)(uintptr_t)(result);
        *(uint32_t *)(a1 + 4316) = (uint32_t)(uintptr_t)(result);
        *(uint32_t *)(a1 + 4328) = 0;
        *(uint32_t *)(a1 + 4332) = 0;
      }
    }
  }
  *(uint8_t *)(a1 + 1946) = 0;
  *(uint8_t *)(a1 + 3205) = 0;
  if ( v9 != 2 )
  {
    if ( a2 != 0 && -858993459 * (((int32_t)(*(uint32_t *)(a2 + 532) - *(uint32_t *)(a2 + 528))) >> 2) != 0 )
    {
      *(uint32_t *)(a1 + 4288) = a3;
      if ( -858993459 * (((int32_t)(*(uint32_t *)(a2 + 532) - *(uint32_t *)(a2 + 528))) >> 2) == 1 && a3 != 0 )
        *(uint8_t *)(a1 + 4292) = 0;
      v14 = *(uint32_t *)(a1 + 4284);
      if ( v14 != 0 )
      {
        *(uint32_t *)(a1 + 4280) = v14;
        *(uint32_t *)(a1 + 4284) = 0;
      }
      else if ( *(uint32_t *)(a1 + 4280) == 0 )
      {
        if ( *(float *)(a1 + 4840) > 0.0 )
        {
          sub_8DBA20(v20, (uint32_t *)(a1 + 4352));
          sub_9B4460(a1, v20, 0, 100, 0, 2);
        }
        goto LABEL_19;
      }
      sub_9B73A0((uint32_t *)a1, nullptr);
      v15 = sub_8F0680();
      v16 = true;
      if ( a1 == v15 )
        v16 = *(uint32_t *)(a1 + 4296) != 1;
      v17 = *(uint32_t *)(a1 + 4288);
      *(uint8_t *)(a1 + 996) = v16;
      if ( v17 != 0 )
      {
        *(uint32_t *)(a1 + 1004) = 0;
        *(uint32_t *)(a1 + 1008) = 0;
        *(uint32_t *)(a1 + 1012) = 0;
      }
      else
      {
        sub_8EFD40(
          *(uint32_t *)(a1 + 4280),
          -858993459 * ((*(uint32_t *)(*(uint32_t *)(a1 + 4280) + 532) - *(uint32_t *)(*(uint32_t *)(a1 + 4280) + 528)) >> 2)
        - 1,
          (uint32_t *)(a1 + 1004));
      }
    }
LABEL_19:
    *(uint32_t *)(a1 + 1808) = *(uint32_t *)(a1 + 1804);
    result = *(float **)(a1 + 1816);
    *(uint32_t *)(a1 + 1820) = (uint32_t)(uintptr_t)(result);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9BA270  (binary VA: 0x9ba270)
// Original: sub_9BA270
// ----------------------------------------------------------------------------
char sub_9BA270(int a1)
{
  bool v1;
  uint32_t *v2;
  float v3; // xmm0_4
  int v4;
  int v5;
  int v6;
  float *v7;
  struct alignas(4) {
    float v9;
    float v10;
    int v11;
  } s_v9;
  struct alignas(4) {
    float v12;
    float v13;
    int v14;
  } s_v12;
  uint32_t v15[3];
  uint32_t v16[3];

  v1 = !sub_5ECA00(*(uint32_t *)(a1 + 2296));
  v2 = *(uint32_t **)(a1 + 2296);
  if ( v1 )
  {
    if ( v2 == nullptr )
      return (char)(uintptr_t)(v2);
    if ( *(uint32_t *)(v2[102] - 12) == 0 )
      goto LABEL_6;
    v4 = v2[101];
    if ( v4 == 0 )
      goto LABEL_6;
    v1 = G4_VCALL<uint8_t>(v4, 36) == 0;
    v2 = *(uint32_t **)(a1 + 2296);
    if ( v1 )
      goto LABEL_6;
  }
  else
  {
    v2 = (uint32_t *)(*(int (**)(uint32_t))(*v2 + 456))(*(uint32_t *)(a1 + 2296));
  }
  if ( v2 != nullptr && v2 == *(uint32_t **)(a1 + 3784) )
  {
    *(uint32_t *)(a1 + 1084) = 7;
    return (char)(uintptr_t)(v2);
  }
  v2 = *(uint32_t **)(a1 + 2296);
LABEL_6:
  if ( v2 == nullptr )
    return (char)(uintptr_t)(v2);
  (*(void (**)(float *, uint32_t))(*(uint32_t *)a1 + 52))(&s_v9.v9, (uint32_t)(uintptr_t)(a1));
  (*(void (**)(float *, int))(**(uint32_t **)(a1 + 2296) + 52))(&s_v12.v12, (int)(uintptr_t)(*(uint32_t **)(a1 + 2296)));
  LOBYTE(v2) = s_v9.v11;
  s_v12.v14 = s_v9.v11;
  v3 = (float)((float)(s_v9.v10 - s_v12.v13) * (float)(s_v9.v10 - s_v12.v13)) + (float)((float)(s_v9.v9 - s_v12.v12) * (float)(s_v9.v9 - s_v12.v12));
  if ( v3 <= 4000000.0 )
  {
    if ( v3 <= 250000.0 )
    {
      *(uint32_t *)(a1 + 1084) = 0;
      return (char)(uintptr_t)(v2);
    }
    if ( *(uint32_t *)(a1 + 4256) == 0 && *(int *)(a1 + 4272) <= 0 )
      goto LABEL_22;
    if ( (unsigned int)(*(uint32_t *)(a1 + 4296) - 2) > 2 )
    {
      v6 = *(uint32_t *)(a1 + 4280);
      if ( v6 != 0 && (int32_t)(*(uint32_t *)(v6 + 532) - *(uint32_t *)(v6 + 528)) > 19 && *(uint8_t *)(a1 + 3205) == 0 )
        goto LABEL_22;
    }
    if ( sub_9863F0(a1) )
      goto LABEL_22;
    *(float *)v16 = s_v12.v12;
    *(float *)&v16[1] = s_v12.v13;
    v16[2] = s_v12.v14;
    v7 = (float *)v16;
    goto LABEL_30;
  }
  if ( (*(uint32_t *)(a1 + 4256) != 0 || *(int *)(a1 + 4272) > 0)
    && ((unsigned int)(*(uint32_t *)(a1 + 4296) - 2) <= 2
     || (v5 = *(uint32_t *)(a1 + 4280)) == 0
     || (int32_t)(*(uint32_t *)(v5 + 532) - *(uint32_t *)(v5 + 528)) <= 19
     || *(uint8_t *)(a1 + 3205) != 0)
    && !sub_9863F0(a1) )
  {
    *(float *)v15 = s_v12.v12;
    *(float *)&v15[1] = s_v12.v13;
    v15[2] = s_v12.v14;
    v7 = (float *)v15;
LABEL_30:
    LOBYTE(v2) = sub_986600(a1, v7);
    if ( (uint8_t)(uintptr_t)(v2) != 0 )
      return (char)(uintptr_t)(v2);
  }
LABEL_22:
  LOBYTE(v2) = (uint8_t)(uintptr_t)(sub_9B3800)(a1, &s_v12.v12, 2, 100, 0, 2);
  return (char)(uintptr_t)(v2);
}

// ----------------------------------------------------------------------------
// Function: sub_9BA510  (binary VA: 0x9ba510)
// Original: sub_9BA510
// ----------------------------------------------------------------------------
uint32_t * sub_9BA510(int a1, int *a2, int *a3, int a4)
{
  int v4;
  int v5;
  int v6; // xmm0_4
  int v7; // xmm0_4
  uint32_t *v8;
  bool v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  uint32_t *result;
  int v17;
  int v18;
  union {
    alignas(8) uint8_t _g4_raw[28];
    int _m0;
    struct { uint8_t _p[4]; int _m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
    struct { uint8_t _p[12]; int _m; } _s3;
    struct { uint8_t _p[16]; int _m; } _s4;
    struct { uint8_t _p[20]; int _m; } _s5;
    struct { uint8_t _p[24]; int _m; } _s6;
  } _g4_u0;
  int &v19 = _g4_u0._m0;
  int &v20 = _g4_u0._s1._m;
  int &v21 = _g4_u0._s2._m;
  int &v22 = _g4_u0._s3._m;
  int &v23 = _g4_u0._s4._m;
  int &v24 = _g4_u0._s5._m;
  int &v25 = _g4_u0._s6._m;
  union {
    alignas(4) uint8_t _g4_raw[28];
    int _m0;
    struct { uint8_t _p[4]; int _m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
    struct { uint8_t _p[12]; int _m; } _s3;
    struct { uint8_t _p[16]; int _m; } _s4;
    struct { uint8_t _p[20]; int _m; } _s5;
    struct { uint8_t _p[24]; int _m; } _s6;
  } _g4_u1;
  int &v26 = _g4_u1._m0;
  int &v27 = _g4_u1._s1._m;
  int &v28 = _g4_u1._s2._m;
  int &v29 = _g4_u1._s3._m;
  int &v30 = _g4_u1._s4._m;
  int &v31 = _g4_u1._s5._m;
  int &v32 = _g4_u1._s6._m;

  v21 = a2[2];
  BYTE1(v25) = -(a4 == 0);
  v4 = *a2;
  v22 = *a3;
  v5 = a2[1];
  v6 = a3[1];
  BYTE2(v25) = BYTE1(v25);
  v23 = v6;
  v7 = a3[2];
  v18 = a1 + 3520;
  v8 = *(uint32_t **)(a1 + 3524);
  v9 = v8 == *(uint32_t **)(a1 + 3528);
  v19 = v4;
  v20 = v5;
  v24 = v7;
  LOBYTE(v25) = -1;
  HIBYTE(v25) = -1;
  if ( v9 )
  {
    g4_std::vector_Character_DebugWeaponInf_66966a::M_insert_aux(v18, v8, &v19);
  }
  else
  {
    v10 = 0;
    if ( v8 != nullptr )
    {
      *v8 = v4;
      v8[1] = v20;
      v8[2] = v21;
      v8[3] = v22;
      v8[4] = v23;
      v8[5] = v24;
      v8[6] = v25;
      v10 = *(uint32_t *)(a1 + 3524);
    }
    *(uint32_t *)(a1 + 3524) = v10 + 28;
  }
  v11 = a2[2];
  v12 = *a3;
  a3[2] = v11;
  v13 = *a2;
  v14 = a3[1];
  v15 = a2[1];
  v28 = v11;
  v31 = v11;
  result = *(uint32_t **)(a1 + 3524);
  v9 = result == *(uint32_t **)(a1 + 3528);
  v26 = v13;
  v27 = v15;
  v29 = v12;
  v30 = v14;
  v32 = -65536;
  if ( v9 )
    return (uint32_t *)g4_std::vector_Character_DebugWeaponInf_66966a::M_insert_aux(
                       v18,
                       result,
                       &v26);
  v17 = 0;
  if ( result != nullptr )
  {
    *result = v13;
    result[1] = v27;
    result[2] = v28;
    result[3] = v29;
    result[4] = v30;
    result[5] = v31;
    result[6] = v32;
    v17 = *(uint32_t *)(a1 + 3524);
  }
  *(uint32_t *)(a1 + 3524) = v17 + 28;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9BA6C0  (binary VA: 0x9ba6c0)
// Original: FadeManager::FadeManager() [1-arg]
// ----------------------------------------------------------------------------
int sub_9BA6C0(int a1)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) FadeManager();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_9BB3D0  (binary VA: 0x9bb3d0)
// Original: sub_9BB3D0
// ----------------------------------------------------------------------------
int sub_9BB3D0()
{
  unsigned int v0;
  int v1;
  int i;
  int v3;
  unsigned int v4;
  int v5;
  int j;
  int v7;
  unsigned int v8;
  int result;
  int v10;
  int v11;
  union { int v12; int v13; int v14; };
  alignas(16) int v15[7];

  v15[0] = 0;
  v12 = dword_20DA0E0;
  v0 = (dword_20D7624 - (&dword_20D7620)[0]) >> 2;
  if ( dword_20DA0E0 > v0 )
  {
    g4_std::vector_int_GameAllocator_int_96185c::M_fill_insert(
      (int)(uintptr_t)(&dword_20D7620),
      (void *)dword_20D7624,
      dword_20DA0E0 - v0,
      (int)(uintptr_t)(v15));
  }
  else if ( dword_20DA0E0 < v0 )
  {
    dword_20D7624 = (&dword_20D7620)[0] + 4 * dword_20DA0E0;
  }
  if ( v12 > 0 )
  {
    v1 = 0;
    for ( i = 0; i != v12; ++i )
    {
      v3 = *(uint32_t *)(dword_20DA0D0 + v1 + 8);
      v1 += 12;
      *(uint32_t *)(dword_20D7620 + 4 * i) = v3;
    }
  }
  v15[0] = 0;
  v13 = dword_20DA120;
  v4 = (dword_20D7630 - dword_20D762C) >> 2;
  if ( dword_20DA120 > v4 )
  {
    g4_std::vector_int_GameAllocator_int_96185c::M_fill_insert(
      (int)(uintptr_t)(&dword_20D762C),
      (void *)dword_20D7630,
      dword_20DA120 - v4,
      (int)(uintptr_t)(v15));
  }
  else if ( dword_20DA120 < v4 )
  {
    dword_20D7630 = dword_20D762C + 4 * dword_20DA120;
  }
  if ( v13 > 0 )
  {
    v5 = 0;
    for ( j = 0; j != v13; ++j )
    {
      v7 = *(uint32_t *)(dword_20DA110 + v5 + 8);
      v5 += 12;
      *(uint32_t *)(dword_20D762C + 4 * j) = v7;
    }
  }
  v15[0] = 0;
  v14 = dword_20DA100;
  v8 = (dword_20D763C - dword_20D7638) >> 2;
  if ( dword_20DA100 > v8 )
  {
    g4_std::vector_int_GameAllocator_int_96185c::M_fill_insert(
      (int)(uintptr_t)(&dword_20D7638),
      (void *)dword_20D763C,
      dword_20DA100 - v8,
      (int)(uintptr_t)(v15));
  }
  else if ( dword_20DA100 < v8 )
  {
    dword_20D763C = dword_20D7638 + 4 * dword_20DA100;
  }
  result = v14;
  if ( v14 > 0 )
  {
    v10 = 0;
    for ( result = 0; result != v14; ++result )
    {
      v11 = *(uint32_t *)(dword_20DA0F0 + v10 + 8);
      v10 += 12;
      *(uint32_t *)(dword_20D7638 + 4 * result) = v11;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9BB5E0  (binary VA: 0x9bb5e0)
// Original: sub_9BB5E0
// ----------------------------------------------------------------------------
int sub_9BB5E0()
{
  sub_8F6420(0, off_20C1750[0]);
  sub_8F6420(1, off_20C1754[0]);
  sub_8F6420(2, off_20C1758);
  sub_8F6610();
  return sub_9BB3D0();
}

// ----------------------------------------------------------------------------
// Function: sub_9BB650  (binary VA: 0x9bb650)
// Original: sub_9BB650
// ----------------------------------------------------------------------------
int sub_9BB650(int a1, float *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_9bb650)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_9BB8A0  (binary VA: 0x9bb8a0)
// Original: sub_9BB8A0
// ----------------------------------------------------------------------------
int sub_9BB8A0(int a1, float *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_9bb8a0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_9BBB00  (binary VA: 0x9bbb00)
// Original: sub_9BBB00
// ----------------------------------------------------------------------------
float * sub_9BBB00(float *a1, uint32_t *a2, float *a3, float a4)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_9bbb00)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, COERCE_UNSIGNED_INT(a4));
}

// ----------------------------------------------------------------------------
// Function: sub_9BC3D0  (binary VA: 0x9bc3d0)
// Original: sub_9BC3D0
// ----------------------------------------------------------------------------
uint32_t * sub_9BC3D0(uint32_t *a1, int a2, int *a3, int *a4)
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
// Function: sub_9BC4F0  (binary VA: 0x9bc4f0)
// Original: sub_9BC4F0
// ----------------------------------------------------------------------------
int sub_9BC4F0(int a1, int *a2)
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
    sub_9BC3D0(v12, 0, v11, a2);
LABEL_13:
    v9 = v12[0];
    *(uint8_t *)(a1 + 4) = 1;
    *(uint32_t *)a1 = v9;
    return a1;
  }
LABEL_10:
  if ( (int *)dword_20D7CE4 == v3 )
  {
    sub_9BC3D0(v12, 0, v3, a2);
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
// Function: sub_9C0F90  (binary VA: 0x9c0f90)
// Original: VehicleCamera::VehicleCamera(LevelObject *, Camera::LookAt *)
// ----------------------------------------------------------------------------
int sub_9C0F90(int a1, int a2, int a3)
{
  ::new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) VehicleCamera(
      reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a2)),
      reinterpret_cast<Camera::LookAt *>(static_cast<uintptr_t>(a3)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_9C10F0  (binary VA: 0x9c10f0)
// Original: sub_9C10F0
// ----------------------------------------------------------------------------
int sub_9C10F0(int a1, uint8_t a2)
{
  int result;
  uint8_t v3;
  uint32_t *v4;

  result = sub_8F0680();
  v3 = a2;
  if ( a1 == result )
  {
    v4 = (uint32_t *)(sub_5F2A60());
    result = sub_BFB650(v4[6], a2);
    v3 = a2;
  }
  if ( *(uint8_t *)(a1 + 3202) != v3 )
  {
    *(uint8_t *)(a1 + 3202) = v3;
    if ( v3 != 0 )
    {
      *(uint32_t *)(a1 + 3908) = 0;
      *(uint32_t *)(a1 + 1872) &= 0xFFE7FFFF;
      *(uint32_t *)(a1 + 1876) = *(uint32_t *)(a1 + 1876);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9C11A0  (binary VA: 0x9c11a0)
// Original: sub_9C11A0
// ----------------------------------------------------------------------------
int sub_9C11A0(uint32_t *a1, uint8_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_9c11a0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_9C1770  (binary VA: 0x9c1770)
// Original: sub_9C1770
// ----------------------------------------------------------------------------
int sub_9C1770(float *a1, uint8_t *a2, float *a3)
{
  char v3;
  int v4;
  int v6;
  float v7; // xmm0_4
  union {
    alignas(16) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u0;
  float &v8 = _g4_u0._m0;
  float &v9 = _g4_u0._s1._m;
  float &v10 = _g4_u0._s2._m;
  union {
    alignas(4) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u1;
  float &v11 = _g4_u1._m0;
  float &v12 = _g4_u1._s1._m;
  float &v13 = _g4_u1._s2._m;

  *a3 = 0.0;
  v3 = sub_86F300((int)(uintptr_t)(a2), (int)(uintptr_t)(a1));
  v4 = 0;
  if ( v3 != 0 )
  {
    if ( (uint8_t)sub_5EC9B0(a1) != 0
      || (v6 = *((uint32_t *)a1 + 469), *((int *)a1 + 468) < 0)
      || (v6 & 1) != 0
      || (v6 & 4) != 0 )
    {
      LOBYTE(v4) = G4_VCALL<int>(a1, 456) == (uint32_t)(uintptr_t)(a2);
    }
    else if ( (uint8_t)sub_C16830(a1) == 0 || *((uint32_t *)a1 + 42) == 22 )
    {
      (*(void (**)(float *, uint32_t))(*(uint32_t *)a2 + 52))(&v8, (uint32_t)(uintptr_t)(a2));
      (*(void (**)(float *, uint32_t))(*(uint32_t *)a1 + 52))(&v11, (uint32_t)(uintptr_t)(a1));
      v7 = (float)((float)((float)(v12 - v9) * (float)(v12 - v9)) + (float)((float)(v11 - v8) * (float)(v11 - v8)))
         + (float)((float)(v13 - v10) * (float)(v13 - v10));
      *a3 = v7;
      if ( v7 > (float)(a1[1211] * a1[1211]) || (uint8_t)sub_9C11A0(a1, a2) != 0 )
      {
        *a3 = 0.0;
        return 0;
      }
      else
      {
        LOBYTE(v4) = *a3 > 0.0;
      }
    }
    else
    {
      LOBYTE(v4) = a2 == *((uint8_t **)a1 + 1062);
    }
  }
  return v4;
}

// ----------------------------------------------------------------------------
// Function: sub_9C18F0  (binary VA: 0x9c18f0)
// Original: sub_9C18F0
// ----------------------------------------------------------------------------
int sub_9C18F0(int a1, uint8_t *a2)
{
  int v2;
  float v3; // xmm3_4
  float v4; // xmm2_4
  float v5; // xmm1_4
  union { float v7; float v8; };
  union {
    alignas(8) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u0;
  float &v9 = _g4_u0._m0;
  float &v10 = _g4_u0._s1._m;
  float &v11 = _g4_u0._s2._m;
  union {
    alignas(4) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u1;
  float &v12 = _g4_u1._m0;
  float &v13 = _g4_u1._s1._m;
  float &v14 = _g4_u1._s2._m;
  alignas(16) uint32_t v15[6];

  v2 = 0;
  if ( a2 != nullptr && (!sub_5ECA00((int)(uintptr_t)(a2)) || a2[1091] == 0) )
  {
    if ( *(uint8_t *)(a1 + 3572) == 0 || *(uint8_t *)(a1 + 1938) != 0 || (v2 = 1, *(uint8_t *)(a1 + 2177) == 0) )
    {
      v3 = 1.0;
      if ( (uint8_t)sub_5EC9B0((uint32_t *)a1) != 0 )
        v3 = *(float *)(dword_20D9EF0 + 104 * *(uint32_t *)(a1 + 1896) + 72);
      v2 = 0;
      v7 = (float)(v3 * *(float *)(a1 + 4844)) * (float)(v3 * *(float *)(a1 + 4844));
      (*(void (**)(float *, uint32_t))(*(uint32_t *)a2 + 52))(&v12, (uint32_t)(uintptr_t)(a2));
      (*(void (**)(float *, uint32_t))(*(uint32_t *)a1 + 52))(&v9, (uint32_t)(uintptr_t)(a1));
      v4 = (float)(v9 - v12) * (float)(v9 - v12);
      v5 = (float)(v11 - v14) * (float)(v11 - v14);
      if ( (float)((float)((float)((float)(v10 - v13) * (float)(v10 - v13)) + v4) + v5) <= v7 )
      {
        v8 = (float)((float)((float)(v10 - v13) * (float)(v10 - v13)) + v4) + v5;
        if ( !sub_5ECA00((int)(uintptr_t)(a2)) || (v2 = 1, a2[1968] == 0) )
        {
          if ( (uint8_t)sub_9837F0((uint32_t *)a1, (int)(uintptr_t)(a2)) != 0 )
          {
            v2 = 1;
            if ( v8 < 115600.0 )
              return v2;
            (*(void (**)(uint32_t *, uint32_t))(*(uint32_t *)a2 + 52))(v15, (uint32_t)(uintptr_t)(a2));
            *(uint8_t *)(a1 + 3504) = 1;
            *(uint32_t *)(a1 + 3508) = v15[0];
            *(uint32_t *)(a1 + 3512) = v15[1];
            *(uint32_t *)(a1 + 3516) = v15[2];
          }
          if ( *(uint32_t *)(a1 + 1108) + 1000 <= (unsigned int)dword_20DDD80 )
          {
            *(uint32_t *)(a1 + 1108) = dword_20DDD80;
            return sub_9C11A0((uint32_t *)a1, a2);
          }
          else
          {
            return *(uint8_t *)(a1 + 1089);
          }
        }
      }
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_9C1B10  (binary VA: 0x9c1b10)
// Original: sub_9C1B10
// ----------------------------------------------------------------------------
int sub_9C1B10()
{
  int *v0;
  uint32_t v1;
  char *v2;
  int *v3;
  uint8_t *v4;
  int result;
  int v6;
  unsigned int v7;
  size_t v8;
  g4_cxa_guard_t *v9;
  int v10;
  size_t v11;
  g4_cxa_guard_t *v12;
  uint8_t *v13;
  union { size_t v14; size_t v15; };
  uint8_t v16;
  g4_cxa_guard_t *v17;
  g4_cxa_guard_t *src;
  uint32_t *v19;
  char *v20;
  float v21;
  union {
    alignas(16) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u0;
  float &v22 = _g4_u0._m0;
  float &v23 = _g4_u0._s1._m;
  float &v24 = _g4_u0._s2._m;
  union {
    alignas(4) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u1;
  float &v25 = _g4_u1._m0;
  float &v26 = _g4_u1._s1._m;
  float &v27 = _g4_u1._s2._m;

  if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
  {
    sub_5B3AF0(&dword_20D4A60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
    __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
  }
  v0 = nullptr;
  if ( byte_20D4A64 == 0 )
    v0 = (int *)(&dword_20D4A60);
  v1 = *(uint32_t *)(v0[8] + 16);
  if ( v1 == 0 )
  {
    src = nullptr;
    v19 = nullptr;
    v1 = 0;
LABEL_34:
    if ( (uint32_t *)v1 == v19 || v1 == 0 )
    {
      result = 0;
    }
    else
    {
      v13 = (uint8_t *)sub_8F0680();
      result = sub_9C11A0((uint32_t *)v1, v13);
    }
    goto LABEL_17;
  }
  v20 = nullptr;
  v2 = nullptr;
  src = nullptr;
  v19 = nullptr;
  do
  {
    v3 = (int *)G4_VCALL<int>(v1, 16);
    if ( v3 == nullptr )
      goto LABEL_11;
    if ( v3 != (int *)(uintptr_t)(&dword_20D75F0) )
    {
      while ( 1 )
      {
        v3 = (int *)v3[1];
        if ( v3 == nullptr )
          break;
        if ( v3 == (int *)(uintptr_t)(&dword_20D75F0) )
          goto LABEL_20;
      }
LABEL_11:
      if ( byte_20D4A50 != 0 )
        goto LABEL_12;
LABEL_29:
      if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
      {
        sub_5B3AF0(&dword_20D4A60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
        __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
      }
      goto LABEL_12;
    }
LABEL_20:
    if ( *(uint8_t *)(v1 + 189) == 0 || (uint8_t)sub_C16830(v1) != 0 && *(uint8_t *)(v1 + 1964) == 0 )
      goto LABEL_11;
    v6 = sub_8F0680();
    (*(void (**)(float *, uint32_t))(*(uint32_t *)v6 + 52))(&v25, (uint32_t)(uintptr_t)(v6));
    (*(void (**)(float *, uint32_t))(*(uint32_t *)v1 + 52))(&v22, (uint32_t)(uintptr_t)(v1));
    if ( v19 == nullptr
      || v21 > (float)((float)((float)((float)(v23 - v26) * (float)(v23 - v26))
                             + (float)((float)(v22 - v25) * (float)(v22 - v25)))
                     + (float)((float)(v24 - v27) * (float)(v24 - v27))) )
    {
      v19 = (uint32_t *)v1;
      v21 = (float)((float)((float)(v23 - v26) * (float)(v23 - v26)) + (float)((float)(v22 - v25) * (float)(v22 - v25)))
          + (float)((float)(v24 - v27) * (float)(v24 - v27));
    }
    if ( v20 == v2 )
    {
      v7 = (v20 - (char *)src) >> 2;
      v8 = 4;
      if ( v7 != 0 )
      {
        if ( v7 > 2 * v7 || 2 * v7 > 0x3FFFFFFF )
          v8 = 0xFFFFFFFC;
        else
          v8 = 8 * v7;
      }
      v14 = v8;
      v9 = (g4_cxa_guard_t *)opNew(v8);
      v10 = (v20 - (char *)src) >> 2;
      v17 = v9;
      v11 = v14;
      v12 = &v9[v10];
      if ( v12 != nullptr )
        *v12 = v1;
      if ( v10 != 0 )
      {
        memmove(v9, src, 4 * v10);
        v11 = v14;
      }
      v2 = (char *)(v12 + 1);
      if ( src != nullptr )
      {
        v15 = v11;
        opDelete(src);
        v11 = v15;
      }
      v20 = (char *)v17 + v11;
      src = v17;
      goto LABEL_11;
    }
    if ( v2 != nullptr )
      *(uint32_t *)v2 = v1;
    v2 += 4;
    if ( byte_20D4A50 == 0 )
      goto LABEL_29;
LABEL_12:
    v1 = *(uint32_t *)(v1 + 444);
  }
  while ( v1 != 0 );
  if ( src != (g4_cxa_guard_t *)v2 )
    v1 = src[lrand48() % (unsigned int)((v2 - (char *)src) >> 2)];
  if ( v19 == nullptr )
    goto LABEL_34;
  v4 = (uint8_t *)sub_8F0680();
  result = sub_9C11A0(v19, v4);
  if ( (uint8_t)result == 0 )
    goto LABEL_34;
LABEL_17:
  if ( src != nullptr )
  {
    v16 = result;
    opDelete(src);
    return v16;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9C1EB0  (binary VA: 0x9c1eb0)
// Original: sub_9C1EB0
// ----------------------------------------------------------------------------
int sub_9C1EB0(int a1, uint8_t *a2, char a3)
{
  int v3;
  float v5; // xmm3_4
  float v6; // xmm2_4
  float v7; // xmm1_4
  union { float v8; float v9; };
  union {
    alignas(8) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u0;
  float &v10 = _g4_u0._m0;
  float &v11 = _g4_u0._s1._m;
  float &v12 = _g4_u0._s2._m;
  union {
    alignas(4) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u1;
  float &v13 = _g4_u1._m0;
  float &v14 = _g4_u1._s1._m;
  float &v15 = _g4_u1._s2._m;
  alignas(16) uint32_t v16[6];

  if ( a3 != 0 || a2 != *(uint8_t **)(a1 + 2296) )
    *(uint32_t *)(a1 + 1108) = 0;
  v3 = 0;
  if ( a2 != nullptr && (!sub_5ECA00((int)(uintptr_t)(a2)) || a2[1091] == 0) )
  {
    if ( *(uint8_t *)(a1 + 3572) == 0 || *(uint8_t *)(a1 + 1938) != 0 || (v3 = 1, *(uint8_t *)(a1 + 2177) == 0) )
    {
      v5 = 1.0;
      if ( (uint8_t)sub_5EC9B0((uint32_t *)a1) != 0 )
        v5 = *(float *)(dword_20D9EF0 + 104 * *(uint32_t *)(a1 + 1896) + 72);
      v3 = 0;
      v8 = (float)(v5 * *(float *)(a1 + 4844)) * (float)(v5 * *(float *)(a1 + 4844));
      (*(void (**)(float *, uint32_t))(*(uint32_t *)a2 + 52))(&v10, (uint32_t)(uintptr_t)(a2));
      (*(void (**)(float *, uint32_t))(*(uint32_t *)a1 + 52))(&v13, (uint32_t)(uintptr_t)(a1));
      v6 = (float)(v13 - v10) * (float)(v13 - v10);
      v7 = (float)(v15 - v12) * (float)(v15 - v12);
      if ( (float)((float)((float)((float)(v14 - v11) * (float)(v14 - v11)) + v6) + v7) <= v8 )
      {
        v9 = (float)((float)((float)(v14 - v11) * (float)(v14 - v11)) + v6) + v7;
        if ( !sub_5ECA00((int)(uintptr_t)(a2)) || (v3 = 1, a2[1968] == 0) )
        {
          if ( (uint8_t)sub_9837F0((uint32_t *)a1, (int)(uintptr_t)(a2)) != 0 )
          {
            v3 = 1;
            if ( v9 < 115600.0 )
              goto LABEL_6;
            (*(void (**)(uint32_t *, uint32_t))(*(uint32_t *)a2 + 52))(v16, (uint32_t)(uintptr_t)(a2));
            *(uint8_t *)(a1 + 3504) = 1;
            *(uint32_t *)(a1 + 3508) = v16[0];
            *(uint32_t *)(a1 + 3512) = v16[1];
            *(uint32_t *)(a1 + 3516) = v16[2];
          }
          if ( dword_20DDD80 >= (unsigned int)(*(uint32_t *)(a1 + 1108) + 1000) )
          {
            *(uint32_t *)(a1 + 1108) = dword_20DDD80;
            v3 = sub_9C11A0((uint32_t *)a1, a2);
          }
          else
          {
            v3 = *(uint8_t *)(a1 + 1089);
          }
        }
      }
    }
  }
LABEL_6:
  *(uint8_t *)(a1 + 1089) = v3;
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sub_9C20F0  (binary VA: 0x9c20f0)
// Original: sub_9C20F0
// ----------------------------------------------------------------------------
int sub_9C20F0()
{
  int *v0;
  int v1;
  int v2;
  int v3;
  uint8_t *v4;
  float v5; // xmm3_4
  float v6; // xmm2_4
  float v7; // xmm1_4
  union { float v10; float v9; };
  union {
    alignas(8) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u0;
  float &v11 = _g4_u0._m0;
  float &v12 = _g4_u0._s1._m;
  float &v13 = _g4_u0._s2._m;
  union {
    alignas(4) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u1;
  float &v14 = _g4_u1._m0;
  float &v15 = _g4_u1._s1._m;
  float &v16 = _g4_u1._s2._m;
  alignas(16) uint32_t v17[10];

  if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
  {
    sub_5B3AF0(&dword_20D4A60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
    __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
  }
  v0 = nullptr;
  if ( byte_20D4A64 == 0 )
    v0 = (int *)(&dword_20D4A60);
  v1 = 0;
  v2 = *(uint32_t *)(v0[8] + 16);
  if ( v2 == 0 )
    return v1;
  do
  {
    if ( sub_5ECA00(v2) && *(uint8_t *)(v2 + 189) != 0 )
    {
      v3 = sub_8F0680();
      v1 = 0;
      v4 = (uint8_t *)v3;
      *(uint32_t *)(v2 + 1108) = 0;
      if ( v3 == 0 || sub_5ECA00(v3) && v4[1091] != 0 )
        goto LABEL_18;
      if ( *(uint8_t *)(v2 + 3572) != 0 && *(uint8_t *)(v2 + 1938) == 0 )
      {
        v1 = 1;
        if ( *(uint8_t *)(v2 + 2177) != 0 )
          goto LABEL_18;
      }
      v5 = 1.0;
      if ( (uint8_t)sub_5EC9B0((uint32_t *)v2) != 0 )
        v5 = *(float *)(dword_20D9EF0 + 104 * *(uint32_t *)(v2 + 1896) + 72);
      v1 = 0;
      v9 = (float)(v5 * *(float *)(v2 + 4844)) * (float)(v5 * *(float *)(v2 + 4844));
      (*(void (**)(float *, uint32_t))(*(uint32_t *)v4 + 52))(&v11, (uint32_t)(uintptr_t)(v4));
      (*(void (**)(float *, uint32_t))(*(uint32_t *)v2 + 52))(&v14, (uint32_t)(uintptr_t)(v2));
      v6 = (float)(v14 - v11) * (float)(v14 - v11);
      v7 = (float)(v16 - v13) * (float)(v16 - v13);
      if ( (float)((float)((float)((float)(v15 - v12) * (float)(v15 - v12)) + v6) + v7) > v9 )
        goto LABEL_18;
      v10 = (float)((float)((float)(v15 - v12) * (float)(v15 - v12)) + v6) + v7;
      if ( sub_5ECA00((int)(uintptr_t)(v4)) )
      {
        v1 = 1;
        if ( v4[1968] != 0 )
          goto LABEL_18;
      }
      if ( (uint8_t)sub_9837F0((uint32_t *)v2, (int)(uintptr_t)(v4)) != 0 )
      {
        v1 = 1;
        if ( v10 < 115600.0 )
        {
LABEL_18:
          *(uint8_t *)(v2 + 1089) = v1;
          return v1;
        }
        (*(void (**)(uint32_t *, uint32_t))(*(uint32_t *)v4 + 52))(v17, (uint32_t)(uintptr_t)(v4));
        *(uint8_t *)(v2 + 3504) = 1;
        *(uint32_t *)(v2 + 3508) = v17[0];
        *(uint32_t *)(v2 + 3512) = v17[1];
        *(uint32_t *)(v2 + 3516) = v17[2];
      }
      if ( dword_20DDD80 >= (unsigned int)(*(uint32_t *)(v2 + 1108) + 1000) )
      {
        *(uint32_t *)(v2 + 1108) = dword_20DDD80;
        v1 = sub_9C11A0((uint32_t *)v2, v4);
      }
      else
      {
        v1 = *(uint8_t *)(v2 + 1089);
      }
      goto LABEL_18;
    }
    if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
    {
      sub_5B3AF0(&dword_20D4A60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
      __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
    }
    v2 = *(uint32_t *)(v2 + 444);
  }
  while ( v2 != 0 );
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_9C2410  (binary VA: 0x9c2410)
// Original: sub_9C2410
// ----------------------------------------------------------------------------
int sub_9C2410(int a1, int a2)
{
  int result;
  int v3;
  int v4;
  int v5;
  void *v6;
  unsigned int v7;
  bool v8;
  float v9; // xmm0_4
  unsigned int v10;
  int v11;
  int v12;
  int v13;
  unsigned int v14;
  int *v15;
  int v16;
  int v17;
  int *v18;
  unsigned int v19;
  int v20;
  int v21;
  int v22;
  float v23;
  union { float v24; int v25; };
  float v26;
  alignas(16) uint8_t v27[60];

  result = 0;
  if ( a2 < 0 )
    return result;
  if ( a2 >= (unsigned int)dword_20D9480 )
    return result;
  v3 = *(uint32_t *)(a1 + 12);
  if ( v3 >= (int32_t)(dword_20D94A0 - 1) || *(uint8_t *)(a1 + 70) != 0 )
    return result;
  if ( v3 == 0 )
  {
    if ( (uint8_t)sub_9C20F0() != 0 )
    {
      v19 = dword_20D94A0 - 1;
      v24 = 0.0;
      if ( (int32_t)(dword_20D94A0 - 1) >= 0 )
      {
        v20 = dword_20D9470 + 16 * a2;
        if ( *(uint32_t *)(v20 + 12) > v19 )
          v24 = (float)*(int *)(*(uint32_t *)(v20 + 8) + 4 * v19);
      }
      goto LABEL_9;
    }
    v3 = *(uint32_t *)(a1 + 12);
  }
  if ( v3 < 0 )
  {
    v24 = 0.0;
  }
  else
  {
    v24 = 0.0;
    v4 = dword_20D9470 + 16 * a2;
    if ( (unsigned int)v3 < *(uint32_t *)(v4 + 12) )
    {
      v5 = *(uint32_t *)(*(uint32_t *)(v4 + 8) + 4 * v3);
      v24 = (float)(int32_t)((v5 + (int32_t)(v5 * (int32_t)*(uint32_t *)(a1 + 40)) / -100));
    }
  }
LABEL_9:
  v26 = (float)*(int *)(a1 + 44);
  if ( byte_20D4D00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D00) != 0 )
  {
    sub_8155A0(&unk_20D4D20);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D00);
    __cxa_atexit((void (*)(void *))sub_7F9D00, &unk_20D4D20, &unk_20D1280);
  }
  v6 = &unk_20D4D20;
  if ( byte_20D4D24 != 0 )
    v6 = nullptr;
  v23 = sub_8182E0((int)(uintptr_t)(v6), "Wanted_PoliceBribery", 0);
  v7 = dword_20D94A0;
  v8 = dword_20D94A0 == 0;
  v21 = 0;
  v22 = 0;
  v9 = (float)(v23 * v24) + v26;
  *(uint32_t *)(a1 + 44) = (int)v9;
  if ( !v8 )
  {
    v21 = *(uint32_t *)(dword_20D9490 + 8);
    v10 = v7 - 1;
    if ( (int)(v7 - 1) < 0 )
    {
      v22 = 0;
    }
    else if ( v7 > v10 )
    {
      v22 = *(uint32_t *)(dword_20D9490 + 60 * v10 + 8);
    }
  }
  v11 = v22;
  if ( v22 > (int)v9 )
    v11 = (int)v9;
  v12 = v21;
  if ( v11 >= v21 )
    v12 = v11;
  v13 = *(uint32_t *)(a1 + 12);
  *(uint32_t *)(a1 + 44) = v12;
  v25 = v13;
  if ( v12 <= 0 )
  {
    reinterpret_cast<WantedLevelManager *>(a1)->SetWantedLevel(0);
    v7 = dword_20D94A0;
  }
  v14 = v7 - 1;
  if ( (int)(v7 - 1) >= 0 )
  {
    v15 = (int *)(dword_20D9490 + 60 * v7 - 52);
    while ( 1 )
    {
      v16 = 0;
      if ( v14 < v7 )
        v16 = *v15;
      if ( (int32_t)*(uint32_t *)(a1 + 44) >= v16 )
        break;
      v15 -= 15;
      if ( (--v14 & 0x80000000) != 0 )
        goto LABEL_29;
    }
    reinterpret_cast<WantedLevelManager *>(a1)->SetWantedLevel(v14);
  }
LABEL_29:
  v17 = *(uint32_t *)(a1 + 12);
  result = 0;
  if ( v17 != v25 )
  {
    if ( v25 == 0 && v17 > 0 )
    {
      v18 = sub_5F28E0();
      sub_AC4FE0((vox::EmitterHandle::Self *)v27, v18, (glf::Self *)"sfx_wanted", 1028443341);
      vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v27);
    }
    *(uint8_t *)(a1 + 71) = 1;
    *(uint8_t *)(a1 + 72) = 1;
    *(uint8_t *)(a1 + 69) = 0;
    result = 1;
  }
  *(uint32_t *)(a1 + 60) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9C2720  (binary VA: 0x9c2720)
// Original: sub_9C2720
// ----------------------------------------------------------------------------
void sub_9C2720(uint8_t *a1)
{
  int *v1;
  int *v2;
  int v3;
  int v4;
  void *v5;
  unsigned int v6;
  bool v7;
  float v8; // xmm0_4
  unsigned int v9;
  int v10;
  int v11;
  int v12;
  unsigned int v13;
  int *v14;
  int v15;
  int v16;
  int *v17;
  unsigned int v18;
  int v19;
  int v20;
  float v21;
  union { float v22; int v23; };
  float v24;
  alignas(16) uint8_t v25[44];

  if ( a1 == nullptr )
    return;
  v1 = (int *)G4_VCALL<int>(a1, 16);
  if ( v1 == nullptr )
    return;
  if ( v1 == (int *)(uintptr_t)(&dword_20D75F0) )
  {
LABEL_4:
    if ( a1[189] == 0 || (uint8_t)sub_C16830(a1) != 0 && a1[1964] == 0 )
    {
      if ( a1[3378] == 0 && a1[1944] != 0 )
        a1[3194] = 1;
      return;
    }
    if ( dword_20D75D0 == 0 || *(uint32_t *)(dword_20D75D0 + 168) != 22 )
      return;
    if ( byte_20D3BA0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3BA0) != 0 )
    {
      WantedLevelManager::ConstructSingleton();
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3BA0);
      __cxa_atexit(&WantedLevelManager::DestroyAtExit, &dword_20D3BC0, &unk_20D1280);
    }
    v2 = nullptr;
    if ( byte_20D3BC4 == 0 )
      v2 = (int *)(&dword_20D3BC0);
    if ( (unsigned int)dword_20D9480 <= 0xC )
      return;
    v3 = v2[3];
    if ( v3 >= (int32_t)(dword_20D94A0 - 1) || *((uint8_t *)v2 + 70) != 0 )
      return;
    if ( v3 == 0 )
    {
      if ( (uint8_t)sub_9C20F0() != 0 )
      {
        v18 = dword_20D94A0 - 1;
        if ( (int32_t)(dword_20D94A0 - 1) >= 0 )
        {
          v22 = 0.0;
          if ( v18 < *(uint32_t *)(dword_20D9470 + 204) )
            v22 = (float)*(int *)(*(uint32_t *)(dword_20D9470 + 200) + 4 * v18);
          goto LABEL_26;
        }
        goto LABEL_58;
      }
      v3 = v2[3];
    }
    if ( v3 >= 0 )
    {
      v22 = 0.0;
      if ( (unsigned int)v3 < *(uint32_t *)(dword_20D9470 + 204) )
      {
        v4 = *(uint32_t *)(*(uint32_t *)(dword_20D9470 + 200) + 4 * v3);
        v22 = (float)(v4 * v2[10] / -100 + v4);
      }
      goto LABEL_26;
    }
LABEL_58:
    v22 = 0.0;
LABEL_26:
    v24 = (float)v2[11];
    if ( byte_20D4D00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D00) != 0 )
    {
      sub_8155A0(&unk_20D4D20);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D00);
      __cxa_atexit((void (*)(void *))sub_7F9D00, &unk_20D4D20, &unk_20D1280);
    }
    v5 = &unk_20D4D20;
    if ( byte_20D4D24 != 0 )
      v5 = nullptr;
    v21 = sub_8182E0((int)(uintptr_t)(v5), "Wanted_PoliceBribery", 0);
    v6 = dword_20D94A0;
    v7 = dword_20D94A0 == 0;
    v19 = 0;
    v20 = 0;
    v8 = (float)(v21 * v22) + v24;
    v2[11] = (int)v8;
    if ( !v7 )
    {
      v19 = *(uint32_t *)(dword_20D9490 + 8);
      v9 = v6 - 1;
      if ( (int)(v6 - 1) < 0 )
      {
        v20 = 0;
      }
      else if ( v6 > v9 )
      {
        v20 = *(uint32_t *)(dword_20D9490 + 60 * v9 + 8);
      }
    }
    v10 = v20;
    if ( v20 > (int)v8 )
      v10 = (int)v8;
    v11 = v19;
    if ( v10 >= v19 )
      v11 = v10;
    v12 = v2[3];
    v2[11] = v11;
    v23 = v12;
    if ( v11 <= 0 )
    {
      reinterpret_cast<WantedLevelManager *>(v2)->SetWantedLevel(0);
      v6 = dword_20D94A0;
    }
    v13 = v6 - 1;
    if ( (int)(v6 - 1) >= 0 )
    {
      v14 = (int *)(dword_20D9490 + 60 * v6 - 52);
      while ( 1 )
      {
        v15 = 0;
        if ( v6 > v13 )
          v15 = *v14;
        if ( v2[11] >= v15 )
          break;
        v14 -= 15;
        if ( (--v13 & 0x80000000) != 0 )
          goto LABEL_46;
      }
      reinterpret_cast<WantedLevelManager *>(v2)->SetWantedLevel(v13);
    }
LABEL_46:
    v16 = v2[3];
    if ( v23 != v16 )
    {
      if ( v23 == 0 && v16 > 0 )
      {
        v17 = sub_5F28E0();
        sub_AC4FE0((vox::EmitterHandle::Self *)v25, v17, (glf::Self *)"sfx_wanted", 1028443341);
        vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v25);
      }
      *((uint8_t *)v2 + 71) = 1;
      *((uint8_t *)v2 + 72) = 1;
      *((uint8_t *)v2 + 69) = 0;
    }
    v2[15] = 0;
    return;
  }
  while ( 1 )
  {
    v1 = (int *)v1[1];
    if ( v1 == nullptr )
      break;
    if ( v1 == (int *)(uintptr_t)(&dword_20D75F0) )
      goto LABEL_4;
  }
}

