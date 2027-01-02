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

extern "C" void g4r_968930(void);
extern "C" void g4r_96d3d0(void);
extern "C" void g4r_96e100(void);
extern "C" void g4r_97a990(void);
extern "C" void g4r_97b650(void);
extern "C" void g4r_97c540(void);
extern "C" void g4r_97c840(void);
extern "C" void g4r_97c970(void);
extern "C" void g4r_97c9f0(void);
extern "C" void g4r_97cc40(void);
extern "C" void g4r_97cd30(void);
extern "C" void g4r_97d5f0(void);
extern "C" void g4r_97d8b0(void);
extern "C" void g4r_97ddc0(void);
extern "C" void g4r_97ff70(void);
extern "C" void g4r_981a10(void);
extern "C" void g4r_981ac0(void);
extern "C" void g4r_982190(void);
extern "C" void g4r_982630(void);
extern "C" void g4r_983a50(void);
extern "C" void g4r_9879b0(void);
extern "C" void g4r_988330(void);
extern "C" void g4r_9883e0(void);
extern "C" void g4r_988460(void);
extern "C" void g4r_98c400(void);
extern "C" void g4r_98cba0(void);
extern "C" void g4r_992a00(void);
extern "C" void g4r_993170(void);
extern "C" void g4r_995690(void);
extern "C" void g4r_9fe180(void);

// ----------------------------------------------------------------------------
// Function: sub_965130  (binary VA: 0x965130)
// Original: sub_965130
// ----------------------------------------------------------------------------
int sub_965130(void *a1_raw, int a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;

  result = *(uint32_t *)(a1 + 1840);
  if ( result != 0 )
    return G4_VCALL<int>(result, 440, a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_965160  (binary VA: 0x965160)
// Original: sub_965160
// ----------------------------------------------------------------------------
int sub_965160(const void *a1_raw, int a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;

  result = *(uint32_t *)(a1 + 1840);
  if ( result != 0 )
    return G4_VCALL<int>(result, 444, a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_965190  (binary VA: 0x965190)
// Original: sub_965190
// ----------------------------------------------------------------------------
uint32_t * sub_965190(void *a1_raw, uint8_t a2, int a3)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  uint32_t *result;

  result = *(uint32_t **)(a1 + 1840);
  if ( result != nullptr )
  {
    (*(void (**)(uint32_t, uint32_t, int))(*result + 448))(*(uint32_t *)(a1 + 1840), a2, a3);
    result = *(uint32_t **)(a1 + 1840);
    result[125] = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9651F0  (binary VA: 0x9651f0)
// Original: sub_9651F0
// ----------------------------------------------------------------------------
int sub_9651F0(void *a1_raw, int a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;

  result = *(uint32_t *)(a1 + 1840);
  if ( result != 0 )
    return G4_VCALL<int>(result, 452, a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_965220  (binary VA: 0x965220)
// Original: sub_965220
// ----------------------------------------------------------------------------
int sub_965220(void *a1_raw, int a2, int a3)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;

  result = *(uint32_t *)(a1 + 1840);
  if ( result != 0 )
    return G4_VCALL<int>(result, 456, a2, a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_965280  (binary VA: 0x965280)
// Original: sub_965280
// ----------------------------------------------------------------------------
uint32_t * sub_965280(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  uint32_t *result;

  result = *(uint32_t **)(a1 + 1836);
  if ( result != nullptr )
    return (uint32_t *)(*(int (**)(int, uint32_t))(*(uint32_t *)((char *)result + *(uint32_t *)(*result - 12)) + 52))(
                       (int)(uintptr_t)(result) + *(uint32_t *)(*result - 12),
                       0);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_965380  (binary VA: 0x965380)
// Original: sub_965380
// ----------------------------------------------------------------------------
int sub_965380(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  uint16_t *v1;
  unsigned int v2;
  uint16_t *v3;
  uint16_t *v4;
  unsigned int v5;
  uint16_t *v6;

  v1 = (uint16_t *)(a1 + 1208);
  *(uint32_t *)(a1 + 1272) = 0;
  v2 = 32;
  if ( ((a1 + 1208) & 1) != 0 )
  {
    v1 = (uint16_t *)(a1 + 1209);
    *(uint8_t *)(a1 + 1208) = 0;
    LOWORD(v2) = 31;
    if ( ((a1 + 1209) & 2) == 0 )
      goto LABEL_3;
  }
  else if ( (((uint8_t)a1 - 72) & 2) == 0 )
  {
    goto LABEL_3;
  }
  *v1 = 0;
  v2 -= 2;
  ++v1;
LABEL_3:
  memset(v1, 0, 4 * (v2 >> 2));
  v3 = &v1[2 * (v2 >> 2)];
  if ( (v2 & 2) != 0 )
    *v3++ = 0;
  if ( (v2 & 1) != 0 )
    *(uint8_t *)v3 = 0;
  v4 = (uint16_t *)(a1 + 1240);
  v5 = 32;
  if ( ((a1 + 1240) & 1) != 0 )
  {
    v4 = (uint16_t *)(a1 + 1241);
    *(uint8_t *)(a1 + 1240) = 0;
    LOWORD(v5) = 31;
    if ( ((a1 + 1241) & 2) == 0 )
      goto LABEL_9;
  }
  else if ( (((uint8_t)a1 - 40) & 2) == 0 )
  {
    goto LABEL_9;
  }
  *v4 = 0;
  v5 -= 2;
  ++v4;
LABEL_9:
  memset(v4, 0, 4 * (v5 >> 2));
  v6 = &v4[2 * (v5 >> 2)];
  if ( (v5 & 2) != 0 )
    *v6++ = 0;
  if ( (v5 & 1) != 0 )
    *(uint8_t *)v6 = 0;
  *(uint32_t *)(a1 + 1272) = 1;
  *(uint32_t *)(a1 + 1240) = 8;
  *(uint32_t *)(a1 + 1208) = 1203982336;
  return 1203982336;
}

// ----------------------------------------------------------------------------
// Function: sub_9654D0  (binary VA: 0x9654d0)
// Original: sub_9654D0
// ----------------------------------------------------------------------------
long double sub_9654D0(const void *a1_ptr, void *a2, int a3, float a4)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int v4;
  int v5;

  if ( *(int *)(a1 + 1272) > 0 )
  {
    v4 = a1;
    v5 = 0;
    do
    {
      if ( G4_VCALL<uint8_t>(a2, 36, *(uint32_t *)(v4 + 1240)) != 0 )
        a4 = a4 * *(float *)(v4 + 1208);
      ++v5;
      v4 += 4;
    }
    while ( (int32_t)*(uint32_t *)(a1 + 1272) > v5 );
  }
  return a4;
}

// ----------------------------------------------------------------------------
// Function: sub_965540  (binary VA: 0x965540)
// Original: sub_965540
// ----------------------------------------------------------------------------
int sub_965540()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_965550  (binary VA: 0x965550)
// Original: sub_965550
// ----------------------------------------------------------------------------
int sub_965550(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  *(uint8_t *)(a1 + 1103) = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_965560  (binary VA: 0x965560)
// Original: sub_965560
// ----------------------------------------------------------------------------
unsigned int sub_965560(uint32_t *a1)
{
  unsigned int result;

  G4_VCALL<void>(a1, 452, a1[1062]);
  result = a1[468] & 0x7FFFFFDF | 0x80000000;
  a1[468] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9655A0  (binary VA: 0x9655a0)
// Original: sub_9655A0
// ----------------------------------------------------------------------------
uint32_t * sub_9655A0(uint32_t *a1)
{
  a1[468] = a1[468];
  a1[469] &= ~2u;
  a1[1063] &= ~8u;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_9655C0  (binary VA: 0x9655c0)
// Original: sub_9655C0
// ----------------------------------------------------------------------------
int sub_9655C0(int a1, char a2)
{
  *(uint8_t *)(a1 + 1942) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_965610  (binary VA: 0x965610)
// Original: sub_965610
// ----------------------------------------------------------------------------
int sub_965610(int a1, char a2)
{
  int result;

  result = a1;
  *(uint8_t *)(a1 + 1065) = a2;
  if ( a2 != 0 )
    *(uint32_t *)(a1 + 4252) |= 0x20u;
  else
    *(uint32_t *)(a1 + 4252) &= ~0x20u;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_965640  (binary VA: 0x965640)
// Original: sub_965640
// ----------------------------------------------------------------------------
int sub_965640(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  sub_C12620(a1);
  G4_VCALL<void>(a1, 40, 2, 0);
  G4_VCALL<void>(a1, 68);
  return G4_VCALL<int>(a1, 84);
}

// ----------------------------------------------------------------------------
// Function: sub_9656A0  (binary VA: 0x9656a0)
// Original: sub_9656A0
// ----------------------------------------------------------------------------
int sub_9656A0(const void *a1_ptr, uint8_t a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  return sub_C11180((const void *)(uintptr_t)(a1), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_9656D0  (binary VA: 0x9656d0)
// Original: sub_9656D0
// ----------------------------------------------------------------------------
int sub_9656D0(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  char v1;
  int v2;
  int v3;

  v1 = sub_C10FD0(a1);
  v2 = 0;
  if ( v1 == 0 )
    return v2;
  v3 = *(uint32_t *)(a1 + 1872);
  v2 = 1;
  if ( (v3 & 0x2000) == 0 )
    return v2;
  LOBYTE(v2) = (v3 & 0x1000) != 0;
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_965730  (binary VA: 0x965730)
// Original: sub_965730
// ----------------------------------------------------------------------------
int sub_965730(const void *a1_ptr, int a2, uint8_t a3, int a4)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int result;

  result = G4_VCALL<int>(a1, 208);
  if ( (uint8_t)result == 0 )
    return sub_C1B440(a1, a2, a3, a4);
  return result;
}





// ----------------------------------------------------------------------------
// Function: sub_965840  (binary VA: 0x965840)
// Original: sub_965840
// ----------------------------------------------------------------------------
int sub_965840(uint32_t *a1)
{
  int result;
  int v2;

  G4_VCALL<void>(a1, 504, 0);
  result = sub_8F0680();
  if ( a1 != (uint32_t *)result )
  {
    v2 = a1[459];
    if ( v2 != 0 )
      (*(void (**)(uint32_t))(*(uint32_t *)v2 + 4))(a1[459]);
    result = a1[1220];
    a1[459] = 0;
    if ( result != 0 )
      result = G4_VCALL<int>(result, 4);
    a1[1220] = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9658C0  (binary VA: 0x9658c0)
// Original: sub_9658C0
// ----------------------------------------------------------------------------
int sub_9658C0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v1;
  int v2;

  v1 = *(uint32_t *)(a1 + 3968);
  v2 = sub_8F0680();
  return sub_91EF20(v2, v1);
}

// ----------------------------------------------------------------------------
// Function: sub_965900  (binary VA: 0x965900)
// Original: sub_965900
// ----------------------------------------------------------------------------
int sub_965900(uint8_t *a1)
{
  int v1;

  v1 = G4_VCALL<int>(a1, 456);
  if ( v1 != 0 )
    sub_86D5E0(v1);
  if ( a1[3750] != 0 )
  {
    a1[3750] = 0;
    a1[3752] = 1;
  }
  return G4_VCALL<int>(a1, 604, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_965970  (binary VA: 0x965970)
// Original: sub_965970
// ----------------------------------------------------------------------------
int sub_965970(int *a1, int a2)
{
  int result;
  int v3;
  int v4;
  alignas(8) int v5;
  unsigned int v6[4];

  G4_VCALL<void>(a1, 364, a2);
  result = G4_VCALL<int>(a1, 428);
  if ( result != 0 )
  {
    v3 = *a1;
    v5 = 0;
    v4 = (*(int (**)(int *))(v3 + 428))(a1);
    v6[0] = 0;
    return sub_5B2D30(v4, v6, (float *)&v5);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_965C50  (binary VA: 0x965c50)
// Original: sub_965C50
// ----------------------------------------------------------------------------
int sub_965C50(const void *a1_ptr, int a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int v2;
  int v3;

  v2 = a2;
  if ( a2 > 16777214 )
  {
    (&(((G4SecureInt32 *)(uintptr_t)(a1 + 1852))->operator=(0)));
  }
  else
  {
    v3 = a1 + 1852;
    if ( (uint8_t)(((const G4SecureInt32 *)(uintptr_t)(a1 + 1852))->operator<(a2)) != 0 )
    {
      v2 = ((a2) - (*((const G4SecureInt32 *)(uintptr_t)(v3))));
      (&(((G4SecureInt32 *)(uintptr_t)(v3))->operator=(0)));
    }
    else
    {
      v2 = 0;
      (&(((G4SecureInt32 *)(uintptr_t)(v3))->operator-=(a2)));
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_965D00  (binary VA: 0x965d00)
// Original: sub_965D00
// ----------------------------------------------------------------------------
int sub_965D00(void *a1, uint8_t a2)
{
  int result;

  result = G4_VCALL<int>(a1, 168);
  if ( result == 0 )
  {
    G4_VCALL<void>(a1, 80, a2);
    return sub_C1BB90(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_965DE0  (binary VA: 0x965de0)
// Original: sub_965DE0
// ----------------------------------------------------------------------------
int sub_965DE0(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  uint32_t *v1;
  char v2;
  int result;

  v1 = *(uint32_t **)(a1 + 1836);
  if ( v1 == nullptr
    || (v2 = (*(int (**)(int))(*(uint32_t *)((char *)v1 + *(uint32_t *)(*v1 - 12)) + 56))((int)(uintptr_t)(v1) + *(uint32_t *)(*v1 - 12)),
        result = 1,
        v2 == 0) )
  {
    result = *(uint32_t *)(a1 + 4880);
    if ( result != 0 )
      return (*(int (**)(uint32_t))(*(uint32_t *)result + 24))(*(uint32_t *)(a1 + 4880));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_965E30  (binary VA: 0x965e30)
// Original: sub_965E30
// ----------------------------------------------------------------------------
int sub_965E30(uint32_t *a1, char a2)
{
  int result;

  result = (int)(uintptr_t)(a1);
  a1[468] |= 0x400u;
  a1[469] = a1[469];
  if ( a2 != 0 )
    return G4_VCALL<int>(a1, 440);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_965E60  (binary VA: 0x965e60)
// Original: sub_965E60
// ----------------------------------------------------------------------------
int sub_965E60(uint32_t *a1, char a2)
{
  int result;

  result = (int)(uintptr_t)(a1);
  a1[468] &= ~0x400u;
  a1[469] = a1[469];
  if ( a2 != 0 )
    return G4_VCALL<int>(a1, 440);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_965E90  (binary VA: 0x965e90)
// Original: sub_965E90
// ----------------------------------------------------------------------------
int sub_965E90(const void *a1_ptr)
{
  auto *self = const_cast<Character *>(reinterpret_cast<const Character *>(a1_ptr));

  self->m_navMeshCostCount = 0;
  std::memset(self->m_navMeshCostFactors, 0, sizeof(self->m_navMeshCostFactors));
  std::memset(self->m_navMeshCostFlags, 0, sizeof(self->m_navMeshCostFlags));

  const bool isSpecialProfile = (self->m_navMeshProfile == 2);
  self->m_navMeshCostCount = 5;
  self->m_navMeshCostFlags[0] = 16;
  self->m_navMeshCostFlags[1] = 32;
  self->m_navMeshCostFlags[2] = 64;
  self->m_navMeshCostFlags[3] = 128;
  self->m_navMeshCostFlags[4] = 256;

  if ( !isSpecialProfile || self->m_ignoreNavMeshCost )
  {
    self->m_navMeshCostFactors[0] = 1.0f;
    self->m_navMeshCostFactors[1] = 1.0f;
    self->m_navMeshCostFactors[2] = 1.0f;
    self->m_navMeshCostFactors[3] = 1.0f;
    self->m_navMeshCostFactors[4] = 1.0f;
    return COERCE_INT(1.0f);
  }
  else
  {
    self->m_navMeshCostFactors[0] = 100000.0f;
    self->m_navMeshCostFactors[1] = 100.0f;
    self->m_navMeshCostFactors[2] = 1.0f;
    self->m_navMeshCostFactors[3] = 1.0f;
    self->m_navMeshCostFactors[4] = 1.2f;
    return COERCE_INT(1.2f);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_966060  (binary VA: 0x966060)
// Original: sub_966060
// ----------------------------------------------------------------------------
void sub_966060(uint32_t *a1)
{
  int v1;

  v1 = a1[951];
  if ( v1 == 12 )
  {
    sub_913030((int)(uintptr_t)(a1), 61, 1, (int *)0x40000000);
  }
  else if ( v1 == 13 )
  {
    sub_9129C0(a1, 61, 1065353216);
  }
  else
  {
    sub_9129C0(a1, 61, 1045220557);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9660F0  (binary VA: 0x9660f0)
// Original: sub_9660F0
// ----------------------------------------------------------------------------
bool sub_9660F0(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  bool result;

  if ( *(uint32_t *)(a1 + 168) != 22 )
    return *(uint32_t *)(a1 + 2180) == 1;
  result = false;
  if ( *(uint8_t *)(a1 + 1968) != 0 )
    return *(uint32_t *)(a1 + 2180) == 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9662F0  (binary VA: 0x9662f0)
// Original: sub_9662F0
// ----------------------------------------------------------------------------
int sub_9662F0(uint32_t *a1)
{
  int v1;
  int result;
  int v3;

  v1 = a1[1062];
  if ( v1 == 0 )
    return G4_VCALL<int>(a1, 604, 0);
  a1[468] = a1[468];
  a1[469] &= ~4u;
  sub_86D5E0(v1);
  result = a1[1063];
  v3 = -1;
  if ( (result & 2) != 0 )
    v3 = a1[921];
  BYTE1(result) &= ~1u;
  a1[921] = v3;
  a1[1063] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_966380  (binary VA: 0x966380)
// Original: sub_966380
// ----------------------------------------------------------------------------
int sub_966380(uint32_t *a1, uint8_t a2)
{
  int v2;
  int result;

  v2 = a1[1062];
  if ( v2 == 0 )
    return G4_VCALL<int>(a1, 604, 0);
  result = (*(int (**)(uint32_t))(*(uint32_t *)v2 + 756))(a1[1062]);
  if ( (uint8_t)result == 0 )
  {
    G4_VCALL<void>(v2, 760, a2);
    return G4_VCALL<int>(a1, 76);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_966680  (binary VA: 0x966680)
// Original: sub_966680
// ----------------------------------------------------------------------------
int sub_966680(float *a1, float *a2)
{
  float v3; // xmm6_4
  float v4; // xmm3_4
  float v5; // xmm7_4
  float v6; // xmm4_4
  float v7; // xmm2_4
  float v8; // xmm0_4
  float v9; // xmm5_4
  float v10; // xmm1_4
  float v11; // xmm7_4
  float v12; // xmm0_4
  float v13; // xmm3_4
  float v14; // xmm1_4
  float v15; // xmm5_4
  float v16; // xmm6_4
  float v17; // xmm7_4
  float v18; // xmm4_4
  float v19; // xmm5_4
  float v20; // xmm0_4
  float v21; // xmm6_4
  float v22; // xmm2_4
  float v23; // xmm3_4
  int result;
  float v25; // xmm4_4
  float v26; // xmm1_4
  float v27; // xmm3_4
  double v28; // xmm0_8
  int v29;
  float v30; // xmm3_4
  double v31; // xmm1_8
  float v32; // xmm0_4
  float v33;
  float v34;
  float v35;
  float v36;
  float v37;
  float v38;
  float v39;
  float v40;
  float v41;
  float v42;

  v3 = a1[15];
  v4 = a1[10];
  v5 = a1[14];
  v6 = a1[11];
  v7 = a1[7];
  v8 = a1[6];
  v42 = (float)(v3 * v4) - (float)(v5 * v6);
  v41 = (float)(v8 * v3) - (float)(v7 * v5);
  v9 = (float)(v8 * v6) - (float)(v7 * v4);
  v10 = a1[3];
  v11 = v5 * v10;
  v12 = v8 * v10;
  v13 = v4 * v10;
  v14 = a1[12];
  v40 = v9;
  v15 = a1[2];
  v16 = (float)(v3 * v15) - v11;
  v17 = a1[8];
  v18 = (float)(v6 * v15) - v13;
  v33 = a1[5];
  v19 = (float)(v15 * v7) - v12;
  v34 = a1[9];
  v39 = v16;
  v35 = a1[13];
  v38 = v18;
  v20 = a1[4];
  v37 = (float)(v35 * v17) - (float)(v34 * v14);
  v21 = a1[1];
  v36 = (float)(v35 * v20) - (float)(v33 * v14);
  v22 = (float)(v34 * v20) - (float)(v33 * v17);
  v23 = *a1;
  result = 0;
  v25 = (float)(v35 * v23) - (float)(v14 * v21);
  v26 = (float)(v34 * v23) - (float)(v17 * v21);
  v27 = (float)(v23 * v33) - (float)(v20 * v21);
  v28 = (double)v25 * v40
      + (double)v27 * v42
      + (double)v22 * v39
      + (double)v37 * v19
      - (double)v26 * v41
      - (double)v36 * v38;
  if ( fabs(v28) > 0.00000001 )
  {
    v29 = 0;
    *a2 = (float)((float)(v40 * v35) + (float)(v42 * v33)) - (float)(v41 * v34);
    a2[1] = (float)((float)(v39 * a1[9]) - (float)(v42 * a1[1])) - (float)(v38 * a1[13]);
    a2[2] = (float)((float)(a1[13] * v19) + (float)(v41 * a1[1])) - (float)(v39 * a1[5]);
    a2[3] = (float)((float)(v38 * a1[5]) - (float)(v40 * a1[1])) - (float)(a1[9] * v19);
    a2[4] = (float)((float)(v41 * a1[8]) - (float)(v42 * a1[4])) - (float)(v40 * a1[12]);
    a2[5] = (float)((float)(v38 * a1[12]) + (float)(v42 * *a1)) - (float)(v39 * a1[8]);
    a2[6] = (float)((float)(v39 * a1[4]) - (float)(v41 * *a1)) - (float)(a1[12] * v19);
    a2[7] = (float)((float)(v19 * a1[8]) + (float)(v40 * *a1)) - (float)(v38 * a1[4]);
    a2[8] = (float)((float)(a1[15] * v22) + (float)(v37 * a1[7])) - (float)(v36 * a1[11]);
    a2[9] = (float)((float)(a1[11] * v25) - (float)(v37 * a1[3])) - (float)(a1[15] * v26);
    a2[10] = (float)((float)(a1[15] * v27) + (float)(v36 * a1[3])) - (float)(a1[7] * v25);
    a2[11] = (float)((float)(a1[7] * v26) - (float)(a1[3] * v22)) - (float)(a1[11] * v27);
    a2[12] = (float)((float)(v36 * a1[10]) - (float)(v37 * a1[6])) - (float)(a1[14] * v22);
    a2[13] = (float)((float)(a1[14] * v26) + (float)(v37 * a1[2])) - (float)(a1[10] * v25);
    a2[14] = (float)((float)(v25 * a1[6]) - (float)(v36 * a1[2])) - (float)(a1[14] * v27);
    v30 = (float)((float)(v27 * a1[10]) + (float)(v22 * a1[2])) - (float)(v26 * a1[6]);
    v31 = 1.0 / v28;
    a2[15] = v30;
    do
    {
      v32 = a2[v29] * v31;
      a2[v29++] = v32;
    }
    while ( v29 != 16 );
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_966B60  (binary VA: 0x966b60)
// Original: sub_966B60
// ----------------------------------------------------------------------------
uint32_t * sub_966B60(int a1, char *a2, int *a3)
{
  uint32_t *v4;
  int v5;
  uint32_t *result;
  int v7;
  int v8;
  uint32_t *v9;
  char *v10;
  int v11;
  unsigned int v12;
  unsigned int v13;
  int v14;
  int *v15;
  char *v16;
  char *v17;
  uint32_t *v18;
  char *v19;
  char *v20;
  uint32_t *v21;
  char *v22;
  int v23;
  int v24;
  int v25;
  unsigned int v26;
  int v27;

  v4 = *(uint32_t **)(a1 + 4);
  if ( v4 != *(uint32_t **)(a1 + 8) )
  {
    v5 = 0;
    if ( v4 != nullptr )
    {
      *v4 = *(v4 - 3);
      v4[1] = *(v4 - 2);
      v4[2] = *(v4 - 1);
      v5 = *(uint32_t *)(a1 + 4);
    }
    *(uint32_t *)(a1 + 4) = v5 + 12;
    result = (uint32_t *)(v5 - 12);
    v7 = a3[2];
    v8 = -1431655765 * ((v5 - 12 - (int)(uintptr_t)(a2)) >> 2);
    v23 = *a3;
    v25 = a3[1];
    if ( v8 > 0 )
    {
      v9 = (uint32_t *)(v5 - 24);
      do
      {
        --v8;
        *result = *v9;
        result[1] = v9[1];
        result[2] = v9[2];
        v9 -= 3;
        result -= 3;
      }
      while ( v8 != 0 );
    }
    *((uint32_t *)a2 + 2) = v7;
    *(uint32_t *)a2 = v23;
    *((uint32_t *)a2 + 1) = v25;
    return result;
  }
  v10 = *(char **)a1;
  v11 = ((int32_t)((int)(uintptr_t)(v4) - *(uint32_t *)a1)) >> 2;
  v12 = -1431655765 * v11;
  if ( -1431655765 * v11 != 0 )
  {
    v13 = 1431655766 * v11;
    if ( v12 > 2 * v12 || v13 > 0x15555555 )
    {
      v27 = -4;
      v14 = -1431655765 * ((a2 - v10) >> 2);
    }
    else
    {
      v27 = 24 * v12;
      v14 = -1431655765 * ((a2 - v10) >> 2);
      if ( v13 == 0 )
      {
        v26 = 12;
        v24 = 0;
        goto LABEL_12;
      }
    }
  }
  else
  {
    v27 = 12;
    v14 = -1431655765 * ((a2 - v10) >> 2);
  }
  v22 = a2;
  v24 = opNew(v27);
  v26 = v24 + 12;
  a2 = v22;
LABEL_12:
  v15 = (int *)(v24 + 12 * v14);
  if ( v15 != nullptr )
  {
    *v15 = *a3;
    v15[1] = a3[1];
    v15[2] = a3[2];
  }
  v16 = *(char **)a1;
  if ( a2 != *(char **)a1 )
  {
    v17 = *(char **)a1;
    v18 = (uint32_t *)v24;
    do
    {
      if ( v18 != nullptr )
      {
        *v18 = *(uint32_t *)v17;
        v18[1] = *((uint32_t *)v17 + 1);
        v18[2] = *((uint32_t *)v17 + 2);
      }
      v17 += 12;
      v18 += 3;
    }
    while ( a2 != v17 );
    v26 = v24 + 4 * ((unsigned int)(a2 - (v16 + 12)) >> 2) + 24;
  }
  v19 = *(char **)(a1 + 4);
  if ( a2 != v19 )
  {
    v20 = a2;
    v21 = (uint32_t *)v26;
    do
    {
      if ( v21 != nullptr )
      {
        *v21 = *(uint32_t *)v20;
        v21[1] = *((uint32_t *)v20 + 1);
        v21[2] = *((uint32_t *)v20 + 2);
      }
      v20 += 12;
      v21 += 3;
    }
    while ( v19 != v20 );
    v26 += 4 * ((unsigned int)(v19 - (a2 + 12)) >> 2) + 12;
  }
  if ( *(uint32_t *)a1 != 0 )
    opDelete(*(void **)a1);
  *(uint32_t *)a1 = v24;
  *(uint32_t *)(a1 + 4) = v26;
  *(uint32_t *)(a1 + 8) = v27 + v24;
  return (uint32_t *)(v27 + v24);
}

// ----------------------------------------------------------------------------
// Function: sub_966DB0  (binary VA: 0x966db0)
// Original: sub_966DB0
// ----------------------------------------------------------------------------
uint32_t * sub_966DB0(int *a1, char *a2, int *a3)
{
  uint32_t *v4;
  int v5;
  int v6;
  uint32_t *result;
  int v8;
  uint32_t *v9;
  int v10;
  int v11;
  unsigned int v12;
  unsigned int v13;
  int v14;
  int *v15;
  int v16;
  char *v17;
  uint32_t *v18;
  char *v19;
  char *v20;
  uint32_t *v21;
  char *v22;
  int v23;
  int v24;
  int v25;
  unsigned int v26;
  size_t v27;
  int v28;

  v4 = (uint32_t *)a1[1];
  if ( v4 != (uint32_t *)a1[2] )
  {
    v5 = 0;
    if ( v4 != nullptr )
    {
      *v4 = *(v4 - 4);
      v4[1] = *(v4 - 3);
      v4[2] = *(v4 - 2);
      v4[3] = *(v4 - 1);
      v5 = a1[1];
    }
    v6 = v5 + 16;
    result = (uint32_t *)(v5 - 16);
    a1[1] = v6;
    v23 = a3[1];
    v8 = *a3;
    v9 = result;
    v10 = ((char *)result - a2) >> 4;
    v25 = a3[2];
    v27 = a3[3];
    if ( v10 > 0 )
    {
      while ( 1 )
      {
        v9 -= 4;
        --v10;
        *result = *v9;
        result[1] = v9[1];
        result[2] = v9[2];
        result[3] = v9[3];
        if ( v10 == 0 )
          break;
        result -= 4;
      }
    }
    *(uint32_t *)a2 = v8;
    *((uint32_t *)a2 + 1) = v23;
    *((uint32_t *)a2 + 2) = v25;
    *((uint32_t *)a2 + 3) = v27;
    return result;
  }
  v11 = *a1;
  v12 = ((int)(uintptr_t)(v4) - *a1) >> 4;
  if ( v12 != 0 )
  {
    v13 = 2 * v12;
    if ( v12 > 2 * v12 || v13 > 0xFFFFFFF )
    {
      v28 = -16;
      v14 = (int)(uintptr_t)(&a2[-v11]) >> 4;
    }
    else
    {
      v28 = 32 * v12;
      v14 = (int)(uintptr_t)(&a2[-v11]) >> 4;
      if ( v13 == 0 )
      {
        v26 = 16;
        v24 = 0;
        goto LABEL_13;
      }
    }
  }
  else
  {
    v28 = 16;
    v14 = (int)(uintptr_t)(&a2[-v11]) >> 4;
  }
  v22 = a2;
  v24 = sub_4EB830(v28);
  v26 = v24 + 16;
  a2 = v22;
LABEL_13:
  v15 = (int *)(v24 + 16 * v14);
  if ( v15 != nullptr )
  {
    *v15 = *a3;
    v15[1] = a3[1];
    v15[2] = a3[2];
    v15[3] = a3[3];
  }
  v16 = *a1;
  if ( a2 != (char *)*a1 )
  {
    v17 = (char *)*a1;
    v18 = (uint32_t *)v24;
    do
    {
      if ( v18 != nullptr )
      {
        *v18 = *(uint32_t *)v17;
        v18[1] = *((uint32_t *)v17 + 1);
        v18[2] = *((uint32_t *)v17 + 2);
        v18[3] = *((uint32_t *)v17 + 3);
      }
      v17 += 16;
      v18 += 4;
    }
    while ( a2 != v17 );
    v26 = v24 + ((unsigned int)(uintptr_t)(&a2[-v16 - 16]) & 0xFFFFFFF0) + 32;
  }
  v19 = (char *)a1[1];
  if ( a2 != v19 )
  {
    v20 = a2;
    v21 = (uint32_t *)v26;
    do
    {
      if ( v21 != nullptr )
      {
        *v21 = *(uint32_t *)v20;
        v21[1] = *((uint32_t *)v20 + 1);
        v21[2] = *((uint32_t *)v20 + 2);
        v21[3] = *((uint32_t *)v20 + 3);
      }
      v20 += 16;
      v21 += 4;
    }
    while ( v19 != v20 );
    v26 += ((v19 - (a2 + 16)) & 0xFFFFFFF0) + 16;
  }
  if ( *a1 != 0 )
    sub_4EB870(*a1);
  *a1 = v24;
  a1[1] = v26;
  a1[2] = v28 + v24;
  return (uint32_t *)(v28 + v24);
}

// ----------------------------------------------------------------------------
// Function: sub_967000  (binary VA: 0x967000)
// Original: sub_967000
// ----------------------------------------------------------------------------
uint32_t * sub_967000(uint32_t *a1, char *s, uint32_t *a3)
{
  size_t v5;
  size_t v7;

  v5 = strlen(s);
  *a1 = (uint32_t)(uintptr_t)(&dword_213B814);
  v7 = v5;
  sub_1939B80(a1, v5 + *(uint32_t *)(*a3 - 12));
  g4_std::string::append((int)(uintptr_t)(a1), s, v7);
  g4_std::string::append_str(a1, a3);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_9673B0  (binary VA: 0x9673b0)
// Original: sub_9673B0
// ----------------------------------------------------------------------------
int sub_9673B0()
{
  int result;

  if ( dword_20D7638 != 0 )
    sub_4EB870(dword_20D7638);
  if ( dword_20D762C != 0 )
    sub_4EB870(dword_20D762C);
  result = (&dword_20D7620)[0];
  if ( (&dword_20D7620)[0] != 0 )
    return sub_4EB870((&dword_20D7620)[0]);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_967400  (binary VA: 0x967400)
// Original: sub_967400
// ----------------------------------------------------------------------------
int sub_967400(int a1, uint32_t *a2, char a3)
{
  int v4;
  void *v5;
  int result;
  int v7;

  *(uint32_t *)a1 = *a2;
  *(uint32_t *)(a1 + 4) = a2[1];
  *(uint32_t *)(a1 + 8) = a2[2];
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint8_t *)(a1 + 24) = a3;
  v4 = opNew(0xCu);
  v5 = *(void **)(a1 + 12);
  if ( v5 != nullptr )
  {
    v7 = v4;
    opDelete(v5);
    v4 = v7;
  }
  *(uint32_t *)(a1 + 12) = v4;
  *(uint32_t *)(a1 + 16) = v4;
  result = v4 + 12;
  *(uint32_t *)(a1 + 20) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_967480  (binary VA: 0x967480)
// Original: sub_967480
// ----------------------------------------------------------------------------
unsigned int * sub_967480(unsigned int *result, unsigned int a2, unsigned int *a3)
{
  unsigned int v3;
  bool v4;
  unsigned int v5;
  unsigned int *v6;
  unsigned int v7;
  unsigned int k;
  __m128i v9;
  __m128i *v10;
  unsigned int v11;
  unsigned int *v12;
  int v13;
  unsigned int v14;
  unsigned int v15;
  unsigned int j;
  unsigned int v17;
  __m128i v18;
  unsigned int v19;
  __m128i *v20;
  unsigned int v21;
  int v22;
  int v23;
  bool v24;
  unsigned int v25;
  int v26;
  unsigned int v27;
  unsigned int v28;
  unsigned int *v29;
  unsigned int v30;
  unsigned int i;
  __m128i v32;
  __m128i *v33;
  unsigned int v34;
  size_t v35;
  char *v36;
  int v37;
  int v38;
  int v39;
  size_t v40;
  int v41;
  int v42;
  int v43;
  int v44;
  char *v45;
  unsigned int v46;
  unsigned int v47;
  unsigned int m;
  unsigned int v49;
  __m128i v50;
  unsigned int v51;
  __m128i *v52;
  int v53;
  unsigned int v54;
  unsigned int v55;
  int v56;
  int v57;
  unsigned int v58;
  unsigned int v59;
  unsigned int *v60;
  __m128i *v61;
  __m128i *v62;
  unsigned int v63;
  unsigned int *v64;
  int v65;
  char *v66;
  unsigned int v67;
  unsigned int v69;
  unsigned int v70;
  unsigned int *v71;

  v60 = result;
  if ( a2 == 0 )
    return result;
  v65 = dword_20D7604;
  if ( a2 > (dword_20D7608 - dword_20D7604) >> 2 )
  {
    v21 = (dword_20D7604 - dword_20D7600) >> 2;
    if ( a2 > 0x3FFFFFFF - v21 )
      sub_1900180("vector::_M_fill_insert");
    v22 = a2;
    if ( v21 >= a2 )
      v22 = (dword_20D7604 - dword_20D7600) >> 2;
    v23 = ((int)(uintptr_t)(v60) - dword_20D7600) >> 2;
    v24 = __CFADD__(v22, v21);
    v25 = v22 + v21;
    if ( v24 || v25 > 0x3FFFFFFF )
    {
      v53 = -4;
      v40 = 0xFFFFFFFC;
    }
    else
    {
      if ( v25 == 0 )
      {
        v66 = nullptr;
        v53 = 0;
        v26 = 0;
LABEL_39:
        v27 = *a3;
        v28 = a2;
        v29 = (unsigned int *)(v26 + 4 * v23);
        v64 = v29;
        v30 = -((uint8_t)((uint8_t)(uintptr_t)(v29) & 0xF) >> 2) & 3;
        if ( v30 > a2 )
          v30 = a2;
        if ( v30 == 0 )
          goto LABEL_81;
        for ( i = 0; i < v30; ++i )
        {
          --v28;
          *v29++ = v27;
        }
        if ( a2 != v30 )
        {
LABEL_81:
          v55 = a2 - v30;
          v59 = (a2 - v30) >> 2;
          v57 = 4 * v59;
          if ( 4 * v59 == 0 )
            goto LABEL_82;
          v32 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v27), 0);
          v33 = (__m128i *)&v64[v30];
          v34 = 0;
          do
          {
            ++v34;
            *v33++ = v32;
          }
          while ( v34 < v59 );
          v28 -= v57;
          v29 += 4 * v59;
          if ( v55 != v57 )
          {
LABEL_82:
            do
            {
              --v28;
              *v29++ = v27;
            }
            while ( v28 != 0 );
          }
        }
        v35 = 0;
        if ( ((int)(uintptr_t)(v60) - dword_20D7600) >> 2 != 0 )
        {
          v35 = 4 * (((int)(uintptr_t)(v60) - dword_20D7600) >> 2);
          memmove(v66, (const void *)dword_20D7600, v35);
        }
        v36 = &v66[4 * a2 + v35];
        v37 = 0;
        v38 = (dword_20D7604 - (int)(uintptr_t)(v60)) >> 2;
        if ( v38 != 0 )
        {
          v37 = 4 * v38;
          memmove(v36, v60, 4 * v38);
        }
        v39 = (int)(uintptr_t)(&v36[v37]);
        if ( dword_20D7600 != 0 )
          opDelete((void *)dword_20D7600);
        dword_20D7604 = v39;
        dword_20D7600 = (int)(uintptr_t)(v66);
        dword_20D7608 = (int)(uintptr_t)(&v66[v53]);
        return (unsigned int *)&v66[v53];
      }
      v53 = 4 * v25;
      v40 = 4 * v25;
    }
    v26 = opNew(v40);
    v66 = (char *)v26;
    goto LABEL_39;
  }
  v3 = *a3;
  v63 = (dword_20D7604 - (int)(uintptr_t)(result)) >> 2;
  if ( a2 >= v63 )
  {
    v5 = a2 - v63;
    v4 = a2 == v63;
    v6 = (unsigned int *)dword_20D7604;
    v69 = a2 - v63;
    if ( v4 )
    {
LABEL_17:
      v12 = &v6[v5];
      v13 = 0;
      dword_20D7604 = (int)(uintptr_t)(v12);
      if ( v63 != 0 )
      {
        v13 = v63;
        memmove(v12, v60, 4 * v63);
        v12 = (unsigned int *)dword_20D7604;
      }
      result = &v12[v13];
      dword_20D7604 = (int)(uintptr_t)(result);
      if ( v60 != (unsigned int *)v65 )
      {
        result = v60;
        v14 = ((unsigned int)(v65 - (uint32_t)(uintptr_t)(v60 + 1)) >> 2) + 1;
        v15 = -((uint8_t)((uint8_t)(uintptr_t)(v60) & 0xF) >> 2) & 3;
        if ( v15 > v14 )
          v15 = ((unsigned int)(v65 - (uint32_t)(uintptr_t)(v60 + 1)) >> 2) + 1;
        if ( v15 == 0 )
          goto LABEL_26;
        for ( j = 0; j < v15; ++j )
          *result++ = v3;
        if ( v14 != v15 )
        {
LABEL_26:
          v70 = v14 - v15;
          v17 = (v14 - v15) >> 2;
          if ( 4 * v17 == 0 )
            goto LABEL_83;
          v18 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v3), 0);
          v61 = (__m128i *)&v60[v15];
          v19 = 0;
          v20 = v61;
          do
          {
            ++v19;
            *v20++ = v18;
          }
          while ( v19 < v17 );
          result += 4 * v17;
          if ( v70 != 4 * v17 )
          {
LABEL_83:
            do
              *result++ = v3;
            while ( (unsigned int *)v65 != result );
          }
        }
      }
      return result;
    }
    v7 = -((uint8_t)(dword_20D7604 & 0xF) >> 2) & 3;
    if ( v7 > v5 )
      v7 = v5;
    if ( v7 != 0 )
    {
      for ( k = 0; k < v7; ++k )
      {
        --v5;
        *v6++ = v3;
      }
      if ( v69 == v7 )
      {
LABEL_16:
        v6 = (unsigned int *)dword_20D7604;
        v5 = v69;
        goto LABEL_17;
      }
    }
    else
    {
      v5 = v69;
      v6 = (unsigned int *)dword_20D7604;
    }
    v54 = v69 - v7;
    v58 = (v69 - v7) >> 2;
    v56 = 4 * v58;
    if ( 4 * v58 == 0 )
      goto LABEL_84;
    v9 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v3), 0);
    v10 = (__m128i *)(v65 + 4 * v7);
    v11 = 0;
    do
    {
      ++v11;
      *v10++ = v9;
    }
    while ( v11 < v58 );
    v5 -= v56;
    v6 += 4 * v58;
    if ( v54 != v56 )
    {
LABEL_84:
      do
      {
        --v5;
        *v6++ = v3;
      }
      while ( v5 != 0 );
    }
    goto LABEL_16;
  }
  v41 = a2;
  v42 = dword_20D7604;
  v43 = dword_20D7604 - 4 * a2;
  if ( (int)(4 * a2) >> 2 != 0 )
  {
    memmove((void *)dword_20D7604, (const void *)(dword_20D7604 - 4 * a2), 4 * ((int)(4 * a2) >> 2));
    v42 = dword_20D7604;
    v43 = v65 - 4 * a2;
  }
  result = (unsigned int *)(v41 * 4 + v42);
  v44 = (v43 - (int)(uintptr_t)(v60)) >> 2;
  dword_20D7604 = (int)(uintptr_t)(result);
  if ( v44 != 0 )
    result = (unsigned int *)memmove((void *)(v65 - 4 * v44), v60, 4 * v44);
  v45 = (char *)&v60[v41];
  v71 = (unsigned int *)v45;
  if ( v60 != (unsigned int *)v45 )
  {
    result = v60;
    v46 = ((unsigned int)(v45 - (char *)(v60 + 1)) >> 2) + 1;
    v47 = -((uint8_t)((uint8_t)(uintptr_t)(v60) & 0xF) >> 2) & 3;
    if ( v46 <= v47 )
      v47 = v46;
    if ( v47 == 0 )
      goto LABEL_85;
    for ( m = 0; m < v47; ++m )
      *result++ = v3;
    if ( v46 != v47 )
    {
LABEL_85:
      v67 = v46 - v47;
      v49 = (v46 - v47) >> 2;
      if ( 4 * v49 == 0 )
        goto LABEL_86;
      v50 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v3), 0);
      v62 = (__m128i *)&v60[v47];
      v51 = 0;
      v52 = v62;
      do
      {
        ++v51;
        *v52++ = v50;
      }
      while ( v51 < v49 );
      result += 4 * v49;
      if ( v67 != 4 * v49 )
      {
LABEL_86:
        do
          *result++ = v3;
        while ( v71 != result );
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9679E0  (binary VA: 0x9679e0)
// Original: sub_9679E0
// ----------------------------------------------------------------------------
void sub_9679E0(int a1, uint32_t *a2)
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
// Function: sub_967F40  (binary VA: 0x967f40)
// Original: sub_967F40
// ----------------------------------------------------------------------------
uint32_t * sub_967F40(uint32_t *result, uint32_t *a2)
{
  *result = (uint32_t)(uintptr_t)(a2);
  if ( a2 != nullptr )
  {
    result = *(uint32_t **)(*a2 - 16);
    __sync_add_and_fetch((volatile int32_t *)((char *)result + (uint32_t)(uintptr_t)(a2) + 4), 1u);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_968570  (binary VA: 0x968570)
// Original: sub_968570
// ----------------------------------------------------------------------------
float * sub_968570(float *a1, float *a2)
{
  float v3; // xmm2_4
  float v4; // xmm0_4
  float v5; // xmm1_4

  v3 = *a2;
  a1[795] = *a2;
  v4 = a2[1];
  a1[796] = v4;
  v5 = a2[2];
  a1[797] = v5;
  a1[794] = fsqrt((float)((float)(v4 * v4) + (float)(v3 * v3)) + (float)(v5 * v5)) * 0.036000002f;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_9685E0  (binary VA: 0x9685e0)
// Original: sub_9685E0
// ----------------------------------------------------------------------------
unsigned int sub_9685E0(int a1)
{
  char v2;
  unsigned int result;

  if ( *(uint32_t *)(a1 + 2924) == 0 )
    *(uint32_t *)(a1 + 2924) = dword_20DDD80;
  sub_9129C0((uint32_t *)a1, 52, -1082130432);
  sub_913030(a1, 60, 1, (int *)0xBF800000);
  v2 = *(uint8_t *)(a1 + 2336);
  *(uint8_t *)(a1 + 2338) = 0;
  *(uint8_t *)(a1 + 2337) = v2;
  result = *(uint32_t *)(a1 + 1872) & 0xFFE7FFFF;
  *(uint8_t *)(a1 + 2336) = 0;
  *(uint32_t *)(a1 + 1872) = result;
  return result;
}


// ----------------------------------------------------------------------------
// Function: sub_968930  (binary VA: 0x968930)
// Original: sub_968930
// ----------------------------------------------------------------------------
unsigned int sub_968930(int a1, int a2, void ***a3, unsigned int *a4)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_968930)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_969080  (binary VA: 0x969080)
// Original: sub_969080
// ----------------------------------------------------------------------------
int sub_969080(float *a1)
{
  char v2;
  int v3;
  float v5[17];

  v2 = sub_966680(a1, v5);
  v3 = 0;
  if ( v2 != 0 )
  {
    v3 = 1;
    std::memcpy(a1, v5, 64);
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sub_969F50  (binary VA: 0x969f50)
// Original: sub_969F50
// ----------------------------------------------------------------------------
int sub_969F50(int a1, int a2, int a3)
{
  int v5;
  char *s;
  size_t v7;
  int v9;

  g4_std::string::construct_copy(a1, a3);
  v5 = *(uint32_t *)(a2 + 3420);
  if ( v5 >= 0 && (int32_t)dword_20D7DA0 > v5 )
  {
    v9 = *(uint32_t *)(dword_20D7D90 + (v5 << 6) + 48);
    if ( g4_std::string::compare(a3, "ev_impact_npc_kick") != 0 )
    {
      if ( g4_std::string::compare(a3, "ev_impact_npc_kick_low") == 0 )
      {
        if ( v9 <= 1 )
          return a1;
        s = *(char **)(*(uint32_t *)(dword_20D7D90 + (*(uint32_t *)(a2 + 3420) << 6) + 44) + 4);
        goto LABEL_6;
      }
      if ( g4_std::string::compare(a3, "ev_impact_npc_punch_high") == 0 )
      {
        if ( v9 <= 2 )
          return a1;
        s = *(char **)(*(uint32_t *)(dword_20D7D90 + (*(uint32_t *)(a2 + 3420) << 6) + 44) + 8);
        goto LABEL_6;
      }
      if ( g4_std::string::compare(a3, "ev_impact_npc_punch_low") == 0 && v9 > 3 )
      {
        s = *(char **)(*(uint32_t *)(dword_20D7D90 + (*(uint32_t *)(a2 + 3420) << 6) + 44) + 12);
        goto LABEL_6;
      }
    }
    else if ( v9 > 0 )
    {
      s = **(char ***)(dword_20D7D90 + (*(uint32_t *)(a2 + 3420) << 6) + 44);
LABEL_6:
      v7 = strlen(s);
      g4_std_compat::string_assign(a1, s, v7);
    }
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_96BD30  (binary VA: 0x96bd30)
// Original: sub_96BD30
// ----------------------------------------------------------------------------
int sub_96BD30(int *a1, int a2)
{
  uint32_t *v3;
  int v4;
  uint32_t *v5;
  float v6; // xmm3_4
  float v7; // xmm2_4
  float v8; // xmm5_4
  int v9;
  int v10;
  uint32_t v12[3];
  uint32_t v13[4];
  struct alignas(4) {
    float v14;
    float v15;
    float v16;
    float v17;
  } s_v14;
  struct alignas(4) {
    float v18;
    float v19;
    float v20;
    float v21;
  } s_v18;
  uint32_t v22[16];
  uint32_t v23[23];

  v3 = (uint32_t *)G4_VCALL<int>(a2, 72);
  sub_969B00(v22, v3);
  v4 = G4_VCALL<int>(a1, 168);
  v5 = (uint32_t *)G4_VCALL<int>(v4, 72);
  sub_969B00(v23, v5);
  sub_A041C0(v13, v23);
  sub_A041C0(&s_v14.v14, v22);
  s_v14.v14 = *(float *)v13;
  s_v14.v15 = *(float *)&v13[1];
  sub_968860((int)(uintptr_t)(&s_v18.v18), 3.1415927f);
  v6 = s_v14.v14;
  v7 = s_v14.v15;
  s_v14.v14 = (float)((float)((float)(s_v14.v14 * s_v18.v21) + (float)(s_v18.v18 * s_v14.v17)) + (float)(s_v18.v20 * s_v14.v15)) - (float)(s_v18.v19 * s_v14.v16);
  s_v14.v15 = (float)((float)((float)(s_v14.v15 * s_v18.v21) + (float)(s_v18.v19 * s_v14.v17)) + (float)(s_v14.v16 * s_v18.v18)) - (float)(s_v18.v20 * v6);
  v8 = (float)((float)((float)(s_v14.v17 * s_v18.v21) - (float)(v6 * s_v18.v18)) - (float)(v7 * s_v18.v19)) - (float)(s_v14.v16 * s_v18.v20);
  s_v14.v16 = (float)((float)((float)(s_v14.v16 * s_v18.v21) + (float)(s_v18.v20 * s_v14.v17)) + (float)(s_v18.v19 * v6)) - (float)(v7 * s_v18.v18);
  s_v14.v17 = v8;
  sub_C17B30(a1, &s_v14.v14);
  v9 = *a1;
  v12[0] = v22[12];
  v12[1] = v22[13];
  v12[2] = v22[14];
  (*(void (**)(int *, uint32_t *))(v9 + 308))(a1, v12);
  v10 = *a1;
  *((uint8_t *)a1 + 308) = 0;
  a1[76] = 3;
  return (*(int (**)(int *))(v10 + 180))(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_96C170  (binary VA: 0x96c170)
// Original: sub_96C170
// ----------------------------------------------------------------------------
uint32_t * sub_96C170(uint32_t **a1)
{
  uint32_t *result;

  result = *a1;
  if ( result != nullptr )
    return (uint32_t *)sub_5459C0((uint32_t *)((char *)result + *(uint32_t *)(*result - 12)));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_96C220  (binary VA: 0x96c220)
// Original: sub_96C220
// ----------------------------------------------------------------------------
int sub_96C220(glitch::scene::ISceneNode::Self *a1)
{
  return sub_96C240((glitch::scene::ISceneNode::Self *)((char *)a1 + *(uint32_t *)(*(uint32_t *)a1 - 12)));
}

// ----------------------------------------------------------------------------
// Function: sub_96C230  (binary VA: 0x96c230)
// Original: sub_96C230
// ----------------------------------------------------------------------------
int sub_96C230(glitch::scene::ISceneNode::Self *a1)
{
  return sub_96C240((glitch::scene::ISceneNode::Self *)((char *)a1 + *(uint32_t *)(*(uint32_t *)a1 - 24)));
}



// ----------------------------------------------------------------------------
// Function: sub_96CA30  (binary VA: 0x96ca30)
// Original: sub_96CA30
// ----------------------------------------------------------------------------
void sub_96CA30(void *a1)
{
  glitch::video::CVertexStreams::Self *v1;
  glitch::video::CMaterial::Self *v2;
  bool v3;
  glitch::video::CVertexStreams::Self *v4;
  glitch::video::CMaterial::Self *v5;

  v1 = *((glitch::video::CVertexStreams::Self **)a1 + 2403);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2067200);
  *((uint32_t *)a1 + 2403) = 0;
  if ( v1 != nullptr && __sync_fetch_and_add((volatile int32_t *)v1, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy(v1);
    gll_operator_delete_arr((int)(uintptr_t)(v1));
  }
  v2 = *((glitch::video::CMaterial::Self **)a1 + 2402);
  *((uint32_t *)a1 + 2402) = 0;
  if ( v2 != nullptr )
  {
    v3 = *(uint32_t *)v2 == 2;
    _mm_mfence();
    if ( v3 )
      glitch::video::CMaterial::removeFromRootSceneNode(v2);
    if ( __sync_fetch_and_add((volatile int32_t *)v2, 0xFFFFFFFF) == 1 )
    {
      glitch::video::CMaterial::Destroy(v2);
      gll_operator_delete_arr((int)(uintptr_t)(v2));
    }
  }
  if ( *((uint32_t *)a1 + 2406) != 0 )
    opDelete(*((void **)a1 + 2406));
  if ( *((uint32_t *)a1 + 2405) != 0 )
    sub_5459C0(*((volatile int32_t **)a1 + 2405));
  if ( *((uint32_t *)a1 + 2404) != 0 )
    sub_5459C0(*((volatile int32_t **)a1 + 2404));
  v4 = *((glitch::video::CVertexStreams::Self **)a1 + 2403);
  if ( v4 != nullptr && __sync_fetch_and_add((volatile int32_t *)v4, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy(v4);
    gll_operator_delete_arr((int)(uintptr_t)(v4));
  }
  v5 = *((glitch::video::CMaterial::Self **)a1 + 2402);
  if ( v5 == nullptr )
    goto LABEL_22;
  v3 = *(uint32_t *)v5 == 2;
  _mm_mfence();
  if ( v3 )
    glitch::video::CMaterial::removeFromRootSceneNode(v5);
  if ( __sync_fetch_and_add((volatile int32_t *)v5, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CMaterial::Destroy(v5);
    gll_operator_delete_arr((int)(uintptr_t)(v5));
    opDelete(a1);
  }
  else
  {
LABEL_22:
    opDelete(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_96CCF0  (binary VA: 0x96ccf0)
// Original: FlyingCamera::getLookAt() const
// ----------------------------------------------------------------------------
float * sub_96CCF0(float *a1, int a2)
{
  const G4Vec3f pos = reinterpret_cast<const FlyingCamera *>(static_cast<uintptr_t>(a2))->FlyingCamera::getLookAt();
  a1[0] = pos.x;
  a1[1] = pos.y;
  a1[2] = pos.z;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_96CD90  (binary VA: 0x96cd90)
// Original: VehicleCamera::getLookAt() const
// ----------------------------------------------------------------------------
float * sub_96CD90(float *a1, int a2)
{
  const G4Vec3f pos = reinterpret_cast<const VehicleCamera *>(static_cast<uintptr_t>(a2))->VehicleCamera::getLookAt();
  a1[0] = pos.x;
  a1[1] = pos.y;
  a1[2] = pos.z;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_96D020  (binary VA: 0x96d020)
// Original: sub_96D020
// ----------------------------------------------------------------------------
void sub_96D020(const void *a1_ptr)
{
  auto *self = const_cast<Character *>(reinterpret_cast<const Character *>(a1_ptr));

  sub_C166A0(self);
  const int32_t steeringId = self->m_steeringBehavior;
  if ( steeringId < 0 || static_cast<unsigned int>(steeringId) >= static_cast<unsigned int>(dword_20D95A0) )
    self->m_steeringBehavior = 0;

  sub_C180F0(self, 1);

  const int32_t animSetId = self->m_animationSet;
  const int animMgr = sub_A04BF0();
  const auto *srcAnimVec = reinterpret_cast<const G4VectorRaw *>(static_cast<uintptr_t>(sub_C01ED0(animMgr, animSetId)));
  if ( srcAnimVec != &self->m_vec04 )
  {
    auto *dstStart = static_cast<uint8_t *>(self->m_vec04.m_start);
    const auto *srcEnd = static_cast<const uint32_t *>(srcAnimVec->m_finish);
    const auto *srcStart = static_cast<const uint32_t *>(srcAnimVec->m_start);
    const unsigned int srcCount =
      static_cast<unsigned int>(static_cast<int32_t>(reinterpret_cast<uintptr_t>(srcEnd) - reinterpret_cast<uintptr_t>(srcStart)) >> 2);
    const unsigned int dstCap =
      static_cast<unsigned int>(static_cast<int32_t>(reinterpret_cast<uintptr_t>(self->m_vec04.m_endOfStorage) - reinterpret_cast<uintptr_t>(dstStart)) >> 2);
    uint8_t *newFinish = nullptr;
    if ( srcCount <= dstCap )
    {
      auto *dstFinish = static_cast<char *>(self->m_vec04.m_finish);
      const unsigned int dstCount = static_cast<unsigned int>((dstFinish - reinterpret_cast<char *>(dstStart)) >> 2);
      if ( srcCount > dstCount )
      {
        const uint32_t *srcTail = &srcStart[dstCount];
        if ( dstCount != 0 )
        {
          std::memmove(dstStart, srcStart, 4 * dstCount);
          dstFinish = static_cast<char *>(self->m_vec04.m_finish);
          dstStart = static_cast<uint8_t *>(self->m_vec04.m_start);
          srcEnd = static_cast<const uint32_t *>(srcAnimVec->m_finish);
          srcTail = reinterpret_cast<const uint32_t *>(
            reinterpret_cast<uintptr_t>(srcAnimVec->m_start) + ((dstFinish - reinterpret_cast<char *>(dstStart)) & 0xFFFFFFFCu));
        }
        if ( srcEnd == srcTail )
        {
          newFinish = &dstStart[4 * srcCount];
        }
        else
        {
          do
          {
            if ( dstFinish != nullptr )
              *reinterpret_cast<uint32_t *>(dstFinish) = *srcTail;
            ++srcTail;
            dstFinish += 4;
          }
          while ( srcEnd != srcTail );
          newFinish = static_cast<uint8_t *>(self->m_vec04.m_start) + 4 * srcCount;
        }
      }
      else
      {
        newFinish = static_cast<uint8_t *>(self->m_vec04.m_start);
        if ( srcCount != 0 )
        {
          std::memmove(dstStart, srcStart, 4 * srcCount);
          newFinish = static_cast<uint8_t *>(self->m_vec04.m_start) + 4 * srcCount;
        }
      }
    }
    else
    {
      uint32_t *newBuf = nullptr;
      size_t newBytes = 0;
      if ( srcCount != 0 )
      {
        newBytes = 4 * srcCount;
        newBuf = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_4EB830(newBytes)));
      }
      if ( srcStart != srcEnd )
      {
        uint32_t *dstIt = newBuf;
        do
        {
          if ( dstIt != nullptr )
            *dstIt = *srcStart;
          ++srcStart;
          ++dstIt;
        }
        while ( srcEnd != srcStart );
      }
      void *oldBuf = self->m_vec04.m_start;
      if ( oldBuf != nullptr )
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(oldBuf)));
      self->m_vec04.m_start = newBuf;
      newFinish = reinterpret_cast<uint8_t *>(newBuf) + newBytes;
      self->m_vec04.m_endOfStorage = newFinish;
    }
    self->m_vec04.m_finish = newFinish;
  }

  const int32_t parachuteId = self->m_parachuteInfo;
  if ( parachuteId < 0 || static_cast<unsigned int>(parachuteId) >= static_cast<unsigned int>(dword_20D9820) )
    self->m_parachuteInfo = -1;

  sub_6D4A30();
  // PhysicsCharacterStateInWaterInfo::setupToGameUnits() at Character+0xad0
  sub_6BA1E0(static_cast<int>(reinterpret_cast<uintptr_t>(&self->m_inWaterMinDepth) - 4));
  if ( self->m_enterVehicleTask != nullptr )
    opDelete(self->m_enterVehicleTask);
  self->m_enterVehicleTask = nullptr;
  self->m_enterVehicleTimeout = 3000.0f;
}

// ----------------------------------------------------------------------------
// Function: sub_96D3D0  (binary VA: 0x96d3d0)
// Original: sub_96D3D0
// ----------------------------------------------------------------------------
extern "C" void g4r_96d3d0(void);
int sub_96D3D0(int a1, char a2, char a3)
{
  return reinterpret_cast<int32_t (*)(int32_t, int32_t, int32_t)>(&g4r_96d3d0)(a1, (int32_t)(unsigned char)a2, (int32_t)(unsigned char)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_96D5A0  (binary VA: 0x96d5a0)
// Original: sub_96D5A0
// ----------------------------------------------------------------------------
uint32_t * sub_96D5A0(uint32_t *a1, uint8_t a2)
{
  char v2;
  bool v3;
  int v4;
  uint32_t *result;

  v2 = sub_5EC9B0(a1);
  v3 = false;
  if ( v2 == 0 )
  {
    v4 = a1[469];
    if ( (int)a1[468] >= 0 && (v4 & 1) == 0 )
      v3 = (v4 & 4) == 0;
  }
  result = (uint32_t *)a1[459];
  if ( result != nullptr && v3 )
    return (uint32_t *)(*(int (**)(int, uint32_t))(*(uint32_t *)((char *)result + *(uint32_t *)(*result - 12)) + 52))(
                       (int)(uintptr_t)(result) + *(uint32_t *)(*result - 12),
                       a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_96D610  (binary VA: 0x96d610)
// Original: sub_96D610
// ----------------------------------------------------------------------------
int sub_96D610(uint32_t *a1)
{
  char v1;
  int v2;
  int v3;

  v1 = sub_5EC9B0(a1);
  v2 = 0;
  if ( v1 == 0 )
  {
    v3 = a1[469];
    if ( (int)a1[468] >= 0 && (v3 & 1) == 0 && (v3 & 4) == 0 )
      LOBYTE(v2) = (int32_t)a1[76] > 0;
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_96D660  (binary VA: 0x96d660)
// Original: sub_96D660
// ----------------------------------------------------------------------------
int sub_96D660(uint32_t *a1)
{
  int v2;

  if ( (uint8_t)sub_5EC9B0(a1) == 0 )
    return sub_C10FE0(a1);
  v2 = G4_VCALL<int>(a1, 456);
  return G4_VCALL<int>(v2, 180);
}

// ----------------------------------------------------------------------------
// Function: sub_96D6D0  (binary VA: 0x96d6d0)
// Original: sub_96D6D0
// ----------------------------------------------------------------------------
int sub_96D6D0(const void *a1_ptr, uint32_t *a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int v3;

  if ( (uint8_t)sub_5EC9B0(a2) != 0 )
  {
    v3 = G4_VCALL<int>(a2, 456);
    (*(void (**)(int, int))(*(uint32_t *)v3 + 220))(a1, v3);
  }
  else
  {
    (*(void (**)(int, int))(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)a2[459] - 12) + a2[459]) + 100))(a1, (int)(uintptr_t)((uint32_t *)(*(uint32_t *)(*(uint32_t *)a2[459] - 12) + a2[459])));
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_96D740  (binary VA: 0x96d740)
// Original: sub_96D740
// ----------------------------------------------------------------------------
long double sub_96D740(int a1)
{
  long double result; // fst7
  int v2;

  if ( (uint8_t)sub_5EC9B0((uint32_t *)a1) == 0 )
    return *(float *)(a1 + 3172);
  v2 = G4_VCALL<int>(a1, 456);
  result = G4_VCALL<long double>(v2, 216);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_96D790  (binary VA: 0x96d790)
// Original: sub_96D790
// ----------------------------------------------------------------------------
uint32_t * sub_96D790(uint32_t *a1, const void *a2_raw)
{
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  int v2;
  int v4;
  struct alignas(4) {
    uint8_t v5[48];
    int v6;
    int v7;
    int v8;
    uint8_t _tail[4];
  } s_v5;

  if ( (uint8_t)sub_5EC9B0((uint32_t *)a2) != 0 )
  {
    (*(void (**)(uint32_t *, uint32_t))(**(uint32_t **)(a2 + 1840) + 52))(a1, *(uint32_t *)(a2 + 1840));
  }
  else
  {
    v2 = *(uint32_t *)(a2 + 4880);
    if ( v2 != 0
      && (*(uint8_t (**)(uint32_t))(*(uint32_t *)v2 + 24))(*(uint32_t *)(a2 + 4880)) != 0
      && (v4 = *(uint32_t *)(*(uint32_t *)(a2 + 4880) + 4)) != 0 )
    {
      (*(void (**)(uint8_t *, uint32_t))(*(uint32_t *)v4 + 156))(s_v5.v5, (uint32_t)v4);
      *a1 = s_v5.v6;
      a1[1] = s_v5.v7;
      a1[2] = s_v5.v8;
    }
    else
    {
      sub_C126E0((float *)a1, (float *)a2);
    }
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_96D860  (binary VA: 0x96d860)
// Original: sub_96D860
// ----------------------------------------------------------------------------
int sub_96D860(uint32_t *a1)
{
  int v1;
  int result;
  int v3;
  int v4;
  char v5;
  unsigned int v6;

  sub_C10F80(a1);
  v1 = *a1;
  a1[468] &= 0xFFE7FFFE;
  a1[469] = a1[469];
  a1[977] = 0;
  if ( (*(uint8_t (**)(uint32_t *))(v1 + 208))(a1) != 0
    || (uint8_t)sub_5EC9B0(a1) != 0
    || (v4 = a1[469], (int)a1[468] < 0)
    || (v4 & 1) != 0
    || (v4 & 4) != 0
    || (v4 & 8) != 0
    || a1[169] == 119 )
  {
    result = G4_VCALL<int>(a1, 456);
    if ( result != 0 )
    {
      v3 = G4_VCALL<int>(a1, 456);
      return G4_VCALL<int>(v3, 76);
    }
  }
  else
  {
    if ( *((uint8_t *)a1 + 2336) != 0 )
    {
      if ( a1[731] == 0 )
        a1[731] = dword_20DDD80;
      sub_9129C0(a1, 52, -1082130432);
      sub_913030((int)(uintptr_t)(a1), 60, 1, (int *)0xBF800000);
      v5 = *((uint8_t *)a1 + 2336);
      *((uint8_t *)a1 + 2338) = 0;
      *((uint8_t *)a1 + 2337) = v5;
      v6 = a1[468] & 0xFFE7FFFF;
      *((uint8_t *)a1 + 2336) = 0;
      a1[468] = v6;
    }
    return G4_VCALL<int>(a1, 572, 0, 0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_96D9B0  (binary VA: 0x96d9b0)
// Original: sub_96D9B0
// ----------------------------------------------------------------------------
uint32_t * sub_96D9B0(uint32_t *a1, float *a2)
{
  float v2;
  int *v3;
  uint32_t *result;
  int v5;
  int *v6;
  struct alignas(4) {
    float v7;
    int v8;
    float v9;
  } s_v7;
  uint32_t v10[6];

  s_v7.v7 = *a2;
  v2 = a2[2];
  s_v7.v8 = *((uint32_t *)a2 + 1);
  s_v7.v9 = v2;
  if ( a1 != nullptr )
  {
    v3 = (int *)G4_VCALL<int>(a1, 16);
    if ( v3 != nullptr )
    {
      if ( v3 == (int *)(uintptr_t)(&dword_20D707C) )
      {
LABEL_10:
        if ( byte_20D3C30 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3C30) != 0 )
        {
          sub_630BF0((int)(uintptr_t)(&dword_20D3C40));
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3C30);
          __cxa_atexit((void (*)(void *))sub_6467F0, &dword_20D3C40, &unk_20D1280);
        }
        v6 = nullptr;
        if ( byte_20D3C44 == 0 )
          v6 = (int *)(&dword_20D3C40);
        if ( *(uint32_t *)(v6[13] + 36) == 49 && (uint8_t)sub_5EC9B0(a1) == 0 )
          s_v7.v9 = s_v7.v9 + 120.0;
      }
      else
      {
        while ( 1 )
        {
          v3 = (int *)v3[1];
          if ( v3 == nullptr )
            break;
          if ( v3 == (int *)(uintptr_t)(&dword_20D707C) )
            goto LABEL_10;
        }
      }
    }
  }
  sub_C115D0(a1, &s_v7.v7);
  result = (uint32_t *)a1[459];
  if ( result != nullptr )
  {
    v5 = *(uint32_t *)((char *)result + *(uint32_t *)(*result - 12));
    *(float *)v10 = s_v7.v7;
    v10[1] = s_v7.v8;
    *(float *)&v10[2] = s_v7.v9;
    return (uint32_t *)(*(int (**)(int, uint32_t *, uint32_t))(v5 + 144))(
                       (int)(uintptr_t)(result) + *(uint32_t *)(*result - 12),
                       v10,
                       0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_96DB20  (binary VA: 0x96db20)
// Original: sub_96DB20
// ----------------------------------------------------------------------------
void *sub_96DB20(uint32_t *a1)
{
  int v1;
  int v3;

  if ( (uint8_t)sub_5EC9B0(a1) != 0
    && ((v3 = G4_VCALL<int>(a1, 456), (uint8_t)sub_8707F0(v3) != 0)
     || *(uint8_t *)(G4_VCALL<int>(a1, 456) + 1132) == 0) )
  {
    v1 = *(uint32_t *)(G4_VCALL<int>(a1, 456) + 1048);
  }
  else
  {
    v1 = a1[283];
  }
  if ( v1 != 0 )
    return G4_VCALL<void *>(v1, 32);
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_96DBB0  (binary VA: 0x96dbb0)
// Original: sub_96DBB0
// ----------------------------------------------------------------------------
int sub_96DBB0(uint32_t *a1)
{
  char v1;
  int v2;
  int v4;
  int v5;

  v1 = sub_8ED220(a1[283]);
  v2 = 1;
  if ( v1 != 0 )
    return v2;
  if ( (uint8_t)sub_5EC9B0(a1) == 0 )
  {
    v5 = G4_VCALL<int>(a1, 456);
    v2 = 0;
    if ( v5 == 0 || (*((uint8_t *)a1 + 1873) & 8) == 0 )
      return v2;
  }
  v2 = 0;
  if ( a1[922] != 0 )
    return v2;
  v4 = G4_VCALL<int>(a1, 456);
  return sub_8707F0(v4);
}

// ----------------------------------------------------------------------------
// Function: sub_96DC60  (binary VA: 0x96dc60)
// Original: sub_96DC60
// ----------------------------------------------------------------------------
__m128i * sub_96DC60(__m128i *a1)
{
  *a1 = g4_m128_from<__m128i>(0LL);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_96DC70  (binary VA: 0x96dc70)
// Original: sub_96DC70
// ----------------------------------------------------------------------------
int sub_96DC70(int a1)
{
  void (****v1)(void *);
  void (***v2)(void *);
  void (***v3)(void *);
  void (**v4)(void *);
  void *v5;
  void (***v7)(void *);

  v1 = *(void (*****)(void *))(a1 + 4);
  if ( v1 != nullptr )
  {
    v2 = v1[1];
    v3 = *v1;
    if ( v2 != *v1 )
    {
      do
      {
        v4 = *v3;
        v7 = v3;
        v3 += 3;
        (*v4)(v7);
      }
      while ( v2 != v3 );
      v3 = *v1;
    }
    if ( v3 != nullptr )
      sub_4EB800((int)(uintptr_t)(v3));
    opDelete(v1);
  }
  v5 = *(void **)(a1 + 12);
  *(uint32_t *)(a1 + 4) = 0;
  if ( v5 != nullptr )
    opDeleteArray(v5);
  *(uint32_t *)(a1 + 12) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_96DD70  (binary VA: 0x96dd70)
// Original: sub_96DD70
// ----------------------------------------------------------------------------
int sub_96DD70(int **a1, int a2)
{
  int *v2;
  int v3;
  size_t v5;
  void (*v6)(int, int, size_t);
  int v7;
  size_t v8;
  void (*v9)(int, int, size_t);
  char v10;
  size_t v11[4];

  v2 = (int *)sub_4EBBF0(4u, 1);
  *v2 = (int)(uintptr_t)(&dword_213B814);
  *a1 = v2;
  G4_VCALL<void>(a2, 40, v11, 4);
  if ( v11[0] != 0 )
  {
    sub_1939D80((int)(uintptr_t)(v2), v11[0], 0);
    v5 = v11[0];
    v6 = *(void (**)(int, int, size_t))(*(uint32_t *)a2 + 40);
    v7 = *v2;
    if ( *(int *)(*v2 - 4) >= 0 )
    {
      v9 = *(void (**)(int, int, size_t))(*(uint32_t *)a2 + 40);
      v8 = v11[0];
      sub_19397C0(v2);
      v7 = *v2;
      v5 = v8;
      v6 = v9;
    }
    v6(a2, v7, v5);
  }
  else
  {
    sub_1939D80((int)(uintptr_t)(v2), 0, 0);
  }
  G4_VCALL<void>(a2, 40, &v10, 1);
  if ( v10 != 0 )
  {
    v3 = sub_4EBC30(0x100u, 1);
    a1[3] = (int *)v3;
    G4_VCALL<void>(a2, 40, v3, 256);
  }
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_96DEC0  (binary VA: 0x96dec0)
// Original: sub_96DEC0
// ----------------------------------------------------------------------------
uint32_t * sub_96DEC0(uint32_t *a1)
{
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  a1[7] = 0;
  a1[8] = (uint32_t)(uintptr_t)(&dword_213B814);
  a1[4] = 0;
  a1[5] = 0;
  a1[6] = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_96E100  (binary VA: 0x96e100)
// Original: sub_96E100
// ----------------------------------------------------------------------------
int sub_96E100(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int16_t a20, int a21, unsigned int a22, size_t a23, int (**a24)(int), int a25, int a26)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_96e100)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_96ED70  (binary VA: 0x96ed70)
// Original: sub_96ED70
// ----------------------------------------------------------------------------
unsigned int sub_96ED70(int a1, int a2, int a3)
{
  unsigned int result;
  int v4;
  int v5;
  unsigned int v6;
  unsigned int v7;
  int *v8;

  if ( byte_20D5B50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5B50) != 0 )
  {
    grapher::ActorManager::Construct((grapher::ActorManager::Self *)&unk_20D5B60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5B50);
    __cxa_atexit((void (*)(void *))g4_noop_dtor, &unk_20D5B60, &unk_20D1280);
  }
  ++dword_20D5BCC;
  result = *(uint32_t *)(a1 + 4 * (a3 + 4));
  if ( result != 0 )
  {
    v4 = *(uint32_t *)(result + 4);
    v5 = *(uint32_t *)result;
    if ( v4 != *(uint32_t *)result )
    {
      result = -1431655765 * ((v4 - v5) >> 2);
      if ( result != 0 )
      {
        v6 = 0;
        v7 = 0;
        do
        {
          ++v7;
          reinterpret_cast<grapher::ActorInputEvent *>(v5 + 12 * v6)->Event(
            reinterpret_cast<grapher::ActorContext *>(*(void **)(a2 + 4)));
          v8 = *(int **)(a1 + 4 * (a3 + 4));
          v6 = v7;
          v5 = *v8;
          result = -1431655765 * ((v8[1] - *v8) >> 2);
        }
        while ( v7 < result );
      }
    }
  }
  if ( byte_20D5B50 != 0 || (result = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5B50)) == 0 )
  {
    --dword_20D5BCC;
  }
  else
  {
    grapher::ActorManager::Construct((grapher::ActorManager::Self *)&unk_20D5B60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5B50);
    result = __cxa_atexit((void (*)(void *))g4_noop_dtor, &unk_20D5B60, &unk_20D1280);
    --dword_20D5BCC;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_96F310  (binary VA: 0x96f310)
// Original: BehaviorManager::BehaviorManager()
// ----------------------------------------------------------------------------
int sub_96F310(int a1)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) BehaviorManager();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_96F3A0  (binary VA: 0x96f3a0)
// Original: sub_96F3A0
// ----------------------------------------------------------------------------
int sub_96F3A0(int a1)
{
  int result;

  for ( result = *(uint32_t *)(a1 + 20); result != a1 + 12; result = sub_1904890(result) )
    ;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_970A40  (binary VA: 0x970a40)
// Original: sub_970A40
// ----------------------------------------------------------------------------
int sub_970A40(int a1, int a2)
{
  int v2;
  int v3;

  v2 = *(uint32_t *)(a1 + 16);
  if ( v2 == 0 )
    return 0;
  v3 = a1 + 12;
  do
  {
    while ( (int)g4_std::string::compare_str(v2 + 16, a2) >= 0 )
    {
      v3 = v2;
      v2 = *(uint32_t *)(v2 + 8);
      if ( v2 == 0 )
        goto LABEL_6;
    }
    v2 = *(uint32_t *)(v2 + 12);
  }
  while ( v2 != 0 );
LABEL_6:
  if ( a1 + 12 != v3 && (int)g4_std::string::compare_str(a2, v3 + 16) >= 0 )
    return *(uint32_t *)(v3 + 20);
  else
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_970B40  (binary VA: 0x970b40)
// Original: sub_970B40
// ----------------------------------------------------------------------------
int sub_970B40(uint32_t **a1, uint32_t *a2, uint8_t a3)
{
  uint32_t *v3;
  uint32_t *v4;
  int v5;
  int v7;
  bool v8;
  int v9;
  bool v10;
  int v11;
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
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  int v31;

  while ( 2 )
  {
    v3 = a2;
    v4 = *a1;
    v5 = *(*a1)++;
    if ( v5 >= 0 )
    {
      if ( v5 > 24 )
      {
        v5 -= 25;
      }
      else
      {
        switch ( v5 )
        {
          case 1:
            v7 = sub_970B40(a1, a2, a3);
            v8 = true;
            if ( a3 == 0 )
              v8 = v7 == 0;
            v5 = sub_970B40(a1, a2, v8) != 0 && v7 != 0;
            break;
          case 2:
            v9 = sub_970B40(a1, a2, a3);
            v10 = true;
            if ( a3 == 0 )
              v10 = v9 != 0;
            v5 = (v9 | sub_970B40(a1, a2, v10)) != 0;
            break;
          case 3:
            v11 = sub_970B40(a1, a2, a3);
            v12 = sub_970B40(a1, a2, a3);
            if ( v12 != 0 || (v5 = 1, v11 == 0) )
              v5 = v12 != 0 && v11 == 0;
            break;
          case 4:
            v5 = sub_970B40(a1, a2, a3) == 0;
            break;
          case 5:
            v13 = sub_970B40(a1, a2, a3);
            v5 = v13 & sub_970B40(a1, a2, a3);
            break;
          case 6:
            v14 = sub_970B40(a1, a2, a3);
            v5 = v14 | sub_970B40(a1, a2, a3);
            break;
          case 7:
            v15 = sub_970B40(a1, a2, a3);
            v5 = v15 ^ sub_970B40(a1, a2, a3);
            break;
          case 8:
            v5 = ~sub_970B40(a1, a2, a3);
            break;
          case 9:
            v25 = sub_970B40(a1, a2, a3);
            v5 = v25 < (int32_t)(sub_970B40(a1, a2, a3));
            break;
          case 10:
            v26 = sub_970B40(a1, a2, a3);
            v5 = v26 <= (int32_t)(sub_970B40(a1, a2, a3));
            break;
          case 11:
            v27 = sub_970B40(a1, a2, a3);
            v5 = v27 == sub_970B40(a1, a2, a3);
            break;
          case 12:
            v28 = sub_970B40(a1, a2, a3);
            v5 = v28 >= (int32_t)(sub_970B40(a1, a2, a3));
            break;
          case 13:
            v29 = sub_970B40(a1, a2, a3);
            v5 = v29 > (int32_t)(sub_970B40(a1, a2, a3));
            break;
          case 14:
            v30 = sub_970B40(a1, a2, a3);
            v5 = sub_970B40(a1, a2, a3) + v30;
            break;
          case 15:
            v24 = sub_970B40(a1, a2, a3);
            v5 = v24 - sub_970B40(a1, a2, a3);
            break;
          case 16:
            v31 = sub_970B40(a1, a2, a3);
            v5 = sub_970B40(a1, a2, a3) * v31;
            break;
          case 17:
            v16 = sub_970B40(a1, a2, a3);
            v17 = sub_970B40(a1, a2, a3);
            if ( v17 == 0 )
              v17 = 1;
            v5 = v16 / v17;
            break;
          case 18:
            v5 = -sub_970B40(a1, a2, a3);
            break;
          case 19:
            v18 = sub_970B40(a1, a2, a3);
            v5 = v18 * v18;
            break;
          case 20:
            v19 = sub_970B40(a1, a2, a3);
            v20 = sub_970B40(a1, a2, a3);
            v5 = 0;
            if ( v20 != 0 )
              v5 = v19 % v20;
            break;
          case 21:
            v21 = sub_970B40(a1, a2, a3);
            v5 = v21;
            if ( a3 == 0 )
            {
              v22 = 1;
              if ( v21 != 0 )
                v22 = v21;
              v5 = lrand48() % v22;
            }
            break;
          case 22:
            v23 = sub_970B40(a1, a2, a3);
            if ( v23 == 2 )
            {
              v3 = (uint32_t *)a2[1061];
            }
            else if ( v23 > 2 )
            {
              if ( v23 == 3 )
              {
                v3 = (uint32_t *)a2[574];
              }
              else if ( v23 == 4 )
              {
                v3 = (uint32_t *)a2[1062];
              }
            }
            else if ( v23 == 1 )
            {
              v3 = (uint32_t *)a2[1060];
            }
            a2 = v3;
            continue;
          case 23:
            v5 = v4[1] - 25;
            *a1 = v4 + 2;
            if ( a3 == 0 && a2 != nullptr )
              v5 = G4_VCALL<int>(a2, 116, v5);
            break;
          default:
            v5 = 0;
            break;
        }
      }
    }
    break;
  }
  return v5;
}

// ----------------------------------------------------------------------------
// Function: sub_971920  (binary VA: 0x971920)
// Original: sub_971920
// ----------------------------------------------------------------------------
int sub_971920(int a1)
{
  int v1;

  v1 = 0;
  if ( sub_5ECA00(a1) && (uint8_t)sub_C16830(a1) != 0 && (uint8_t)sub_C170A0(a1) != 0 )
    return sub_C168F0(a1) ^ 1;
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_971990  (binary VA: 0x971990)
// Original: sub_971990
// ----------------------------------------------------------------------------
long double sub_971990(const void *a1_ptr, const void *a2_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int a2 = (int)(uintptr_t)a2_ptr;
  float v2; // xmm0_4
  bool v3;
  int v4;
  int *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  float v9; // xmm1_4
  int v11;
  int v12;
  int v13;
  float v14;

  v2 = 1.0;
  if ( (int)((const G4SecureInt32 *)(uintptr_t)(a2 + 288))->GetRawValue() <= 150 )
    v2 = (float)*(int *)(dword_20D7DF0 + 68 * *(uint32_t *)(a1 + 2440) + 32) * 0.01f;
  if ( sub_5ECA00(a2) )
  {
    if ( a2 == *(uint32_t *)(a1 + 2296)
      && *(uint8_t *)(a2 + 3752) == 0
      && *(uint8_t *)(a2 + 1915) == 0
      && (*(uint32_t *)(a1 + 168) == 22
       || !sub_5ECA00(a2)
       || (v12 = *(uint32_t *)(a1 + 4100)) != 0 && a1 == *(uint32_t *)(v12 + 4028)) )
    {
      v2 = v2 * (float)((float)*(int *)(dword_20D7DF0 + 68 * *(uint32_t *)(a1 + 2440) + 40) * 0.01f);
    }
    if ( (uint8_t)sub_5EC9B0((uint32_t *)a2) != 0 )
      v2 = v2 * (float)((float)*(int *)(dword_20D7DF0 + 68 * *(uint32_t *)(a1 + 2440) + 24) * 0.01f);
    v3 = a2 == sub_8F0680();
    v4 = *(uint32_t *)(a1 + 2440);
    if ( v3 )
    {
      v5 = (int *)(dword_20D7DF0 + 68 * v4);
      v2 = v2 * (float)((float)v5[12] * 0.01f);
      if ( *(uint8_t *)(a1 + 189) != 0 )
        v2 = v2 + v2;
    }
    else
    {
      v5 = (int *)(dword_20D7DF0 + 68 * v4);
    }
    if ( a1 == *(uint32_t *)(a2 + 2296) )
      v2 = v2 * (float)((float)v5[4] * 0.01f);
    if ( *(uint8_t *)(a2 + 3752) != 0 )
      v2 = v2 * (float)((float)v5[5] * 0.01f);
    if ( *(uint8_t *)(a2 + 1915) != 0 )
      v2 = v2 * (float)((float)v5[7] * 0.01f);
    v6 = *(uint32_t **)(a2 + 4104);
    if ( v6 != nullptr )
    {
      if ( a2 != v6[1016] )
      {
        v7 = (uint32_t *)v6[1018];
        v8 = (uint32_t *)v6[1019];
        if ( v8 == v7 )
          goto LABEL_22;
        while ( a2 != *v7 )
        {
          if ( v8 == ++v7 )
            goto LABEL_22;
        }
      }
      v2 = v2 * (float)((float)v5[9] * 0.01f);
    }
LABEL_22:
    if ( *(uint32_t *)(a2 + 1892) == 1 )
      v9 = (float)v5[11] * 0.01f;
    else
      v9 = (float)v5[2] * 0.01f;
    v14 = v2 * v9;
    v2 = v2 * v9;
    if ( G4_VCALL<int>(a2, 428) != 0 )
      return (float)((float)(v14 * 0.01f) * (float)*(int *)(G4_VCALL<int>(a2, 428) + 648));
    return v2;
  }
  if ( a2 != 0 && *(uint32_t *)(*(uint32_t *)(a2 + 408) - 12) != 0 )
  {
    v11 = *(uint32_t *)(a2 + 404);
    if ( v11 != 0 )
    {
      if ( ((*(int (**)(uint32_t))(*(uint32_t *)v11 + 32))(*(uint32_t *)(a2 + 404)) & 8) != 0 )
      {
        return (float)(v2 * (float)((float)*(int *)(dword_20D7DF0 + 68 * *(uint32_t *)(a1 + 2440) + 44) * 0.01f));
      }
      else if ( *(uint32_t *)(*(uint32_t *)(a2 + 408) - 12) != 0 )
      {
        v13 = *(uint32_t *)(a2 + 404);
        if ( v13 != 0 && (*(uint8_t (**)(uint32_t))(*(uint32_t *)v13 + 36))(*(uint32_t *)(a2 + 404)) != 0 )
          return 0.0;
      }
    }
  }
  return v2;
}


// ----------------------------------------------------------------------------
// Function: sub_9767E0  (binary VA: 0x9767e0)
// Original: sub_9767E0
// ----------------------------------------------------------------------------
bool sub_9767E0(int a1)
{
  int v1;
  bool result;

  v1 = *(uint32_t *)(a1 + 16);
  result = true;
  if ( v1 != 3 && v1 != 1 && v1 != 2 && v1 != 4 && v1 != 6 )
    return v1 == 5;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_976E30  (binary VA: 0x976e30)
// Original: sub_976E30
// ----------------------------------------------------------------------------
int sub_976E30(int a1, int a2)
{
  int v2;

  g4_std::string::construct_copy(a1, a2 + 148);
  v2 = g4_std_compat::string_find(a1, "_lowres.bdae", 0, 12);
  if ( v2 != -1 )
    sub_193A9B0(a1, v2, 7, &unk_1B15112, 0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_976EC0  (binary VA: 0x976ec0)
// Original: sub_976EC0
// ----------------------------------------------------------------------------
int sub_976EC0(int a1, int a2, int a3)
{
  int v4;
  int v5;
  int v6;
  char *v7;
  size_t v8;
  char *v9;
  alignas(16) int v10;
  int v11;
  alignas(8) int v12;
  alignas(4) uint8_t v13[16];

  g4_std::string::construct_copy(&v10, a2);
  if ( *(uint32_t *)(v10 - 12) == 0 && *(uint32_t *)(*(uint32_t *)(a1 + 148) - 12) != 0 )
  {
    g4_std::string::construct_copy(&v11, a1 + 148);
    v4 = g4_std_compat::string_find(&v11, "_lowres.bdae", 0, 12);
    if ( v4 != -1 )
      sub_193A9B0((int)(uintptr_t)(&v11), v4, 7, &unk_1B15112, 0);
    g4_std::string::assign_str(&v10, &v11);
    g4_std::string::Destroy(&v11);
    v5 = sub_1937F30((int)(uintptr_t)(&v10), ".bdae", -1, 5u);
    if ( v5 != -1 )
    {
      v9 = (char *)v5;
      g4_std::string::construct_copy(&v12, a1 + 148);
      v6 = g4_std_compat::string_find(&v12, "_lowres.bdae", 0, 12);
      v7 = v9;
      if ( v6 != -1 )
      {
        sub_193A9B0((int)(uintptr_t)(&v12), v6, 7, &unk_1B15112, 0);
        v7 = v9;
      }
      sub_193A6F0(v13, &v12, 0, v7);
      g4_std::string::assign_str(&v10, v13);
      g4_std::string::Destroy(v13);
      g4_std::string::Destroy(&v12);
      if ( *(uint32_t *)(a1 + 64) != 0 )
      {
        sprintf(((char *)(&byte_20D76E8)), "_%03d", a3);
        v8 = strlen(((char *)(&byte_20D76E8)));
        g4_std::string::append((int)(uintptr_t)(&v10), ((char *)(&byte_20D76E8)), v8);
      }
    }
  }
  g4_std::string::assign_str(a1 + 152, &v10);
  if ( g4_std::string::compare(a1 + 152, (char *)&unk_1B15112) != 0 )
  {
    *(uint8_t *)(a1 + 192) = 1;
    *(uint8_t *)(a1 + 193) = 0;
  }
  return ((g4_std::string::Destroy(&v10)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_977B30  (binary VA: 0x977b30)
// Original: FadeManager::IsRenderingFullyOpaque() const
// ----------------------------------------------------------------------------
bool sub_977B30(int a1)
{
  return reinterpret_cast<const FadeManager *>(static_cast<uintptr_t>(a1))->IsRenderingFullyOpaque();
}

// ----------------------------------------------------------------------------
// Function: sub_977B50  (binary VA: 0x977b50)
// Original: FadeManager::IsFullyIdle() const
// ----------------------------------------------------------------------------
bool sub_977B50(int a1)
{
  return reinterpret_cast<const FadeManager *>(static_cast<uintptr_t>(a1))->IsFullyIdle();
}

// ----------------------------------------------------------------------------
// Function: sub_977B60  (binary VA: 0x977b60)
// Original: sub_977B60
// ----------------------------------------------------------------------------
int sub_977B60(int a1, int a2, int a3)
{
  int result;
  int v4;

  result = a3;
  if ( a2 != 0 && a3 >= 0 && a3 < (unsigned int)dword_20D9E60 )
  {
    *(uint32_t *)a2 = a3;
    v4 = dword_20D9E50 + 24 * a3;
    *(uint32_t *)(a2 + 24) = *(uint32_t *)(v4 + 12);
    *(uint32_t *)(a2 + 20) = *(uint32_t *)(v4 + 16);
    result = *(uint8_t *)(v4 + 20);
    *(uint8_t *)(a2 + 32) = result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_977BB0  (binary VA: 0x977bb0)
// Original: sub_977BB0
// ----------------------------------------------------------------------------
int sub_977BB0(int a1, int a2)
{
  int result;
  int v3;
  int v4;

  result = 0;
  if ( a2 >= 0 && a2 < (unsigned int)dword_20D9E60 )
  {
    v3 = *(uint32_t *)(dword_20D9E50 + 24 * a2 + 8);
    if ( v3 >= 0 )
    {
      v4 = *(uint32_t *)(a1 + 12);
      if ( v3 < (unsigned int)(954437177 * (((int32_t)(*(uint32_t *)(a1 + 16) - v4)) >> 2)) )
        return v4 + 36 * v3;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_977C30  (binary VA: 0x977c30)
// Original: sub_977C30
// ----------------------------------------------------------------------------
bool sub_977C30(int a1, int a2)
{
  bool result;

  result = false;
  if ( a2 >= 0 )
    return a2 < (unsigned int)dword_20D9E60;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_977C60  (binary VA: 0x977c60)
// Original: sub_977C60
// ----------------------------------------------------------------------------
int sub_977C60(int a1)
{
  void (*v1)(uint32_t, int);
  int v2;
  void (*v3)(uint32_t, int);
  int v4;
  int result;

  v1 = *(void (**)(uint32_t, int))(**(uint32_t **)(a1 + 8) + 36);
  v2 = sub_8F0680();
  v1(*(uint32_t *)(a1 + 8), v2);
  v3 = *(void (**)(uint32_t, int))(**(uint32_t **)(a1 + 20) + 36);
  v4 = sub_8F0680();
  v3(*(uint32_t *)(a1 + 20), v4);
  result = *(uint32_t *)(a1 + 8);
  *(uint32_t *)(a1 + 4) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_978070  (binary VA: 0x978070)
// Original: sub_978070
// ----------------------------------------------------------------------------
int sub_978070(int a1, int a2)
{
  int result;
  int v3;
  int v4;
  int v5;
  uint32_t *v6;
  int *v7;
  int v8;

  result = a2;
  if ( *(uint8_t *)(a1 + 36) != 0 )
  {
    *(uint8_t *)(a1 + 34) = a2;
    *(uint8_t *)(a1 + 35) = 1;
    byte_20D7648 = 1;
    v3 = sub_8F0680();
    v4 = *(uint32_t *)(G4_VCALL<int>(v3, 428) + 492);
    v5 = sub_8F0680();
    v6 = (uint32_t *)G4_VCALL<int>(v5, 428);
    if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
    {
      sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
      __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
    }
    v7 = nullptr;
    if ( byte_20D49A8 == 0 )
      v7 = (int *)(&dword_20D49A0);
    sub_82AF20((int)(uintptr_t)(v7), v6, 1);
    v8 = sub_8F0680();
    result = G4_VCALL<int>(v8, 424, v4);
    if ( *(uint32_t *)(a1 + 40) == 3 || (uint8_t)(result = sub_62F450(0)) == 0 )
    {
      *(uint8_t *)(a1 + 33) = 1;
      *(uint32_t *)(a1 + 48) = 3;
      *(uint32_t *)(a1 + 40) = 4;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9781D0  (binary VA: 0x9781d0)
// Original: sub_9781D0
// ----------------------------------------------------------------------------
int sub_9781D0(int a1, int a2)
{
  int result;

  if ( *(uint32_t *)(a1 + 40) == 3 || (uint8_t)(result = sub_62F450(0)) == 0 )
  {
    *(uint8_t *)(a1 + 33) = 1;
    *(uint32_t *)(a1 + 48) = a2;
    *(uint32_t *)(a1 + 40) = 4;
    return a2;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_978220  (binary VA: 0x978220)
// Original: sub_978220
// ----------------------------------------------------------------------------
int sub_978220(int a1)
{
  int result;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
  {
    (*(void (**)(uint32_t))(*(uint32_t *)result + 32))(*(uint32_t *)(a1 + 4));
    result = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 16))(*(uint32_t *)(a1 + 4));
  }
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint8_t *)(a1 + 34) = 1;
  *(uint8_t *)(a1 + 35) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_978260  (binary VA: 0x978260)
// Original: sub_978260
// ----------------------------------------------------------------------------
bool sub_978260(int a1)
{
  return *(uint32_t *)(a1 + 40) != 3;
}

// ----------------------------------------------------------------------------
// Function: sub_9784A0  (binary VA: 0x9784a0)
// Original: sub_9784A0
// ----------------------------------------------------------------------------
int sub_9784A0(int a1)
{
  *(uint8_t *)(a1 + 32) = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_9784B0  (binary VA: 0x9784b0)
// Original: sub_9784B0
// ----------------------------------------------------------------------------
int sub_9784B0(int a1)
{
  *(uint8_t *)(a1 + 32) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_9784C0  (binary VA: 0x9784c0)
// Original: sub_9784C0
// ----------------------------------------------------------------------------
int sub_9784C0(int a1)
{
  return *(uint8_t *)(a1 + 32);
}

// ----------------------------------------------------------------------------
// Function: sub_9784D0  (binary VA: 0x9784d0)
// Original: sub_9784D0
// ----------------------------------------------------------------------------
int sub_9784D0(int a1, int a2)
{
  int result;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 36, a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_978500  (binary VA: 0x978500)
// Original: sub_978500
// ----------------------------------------------------------------------------
int sub_978500(int a1)
{
  int v1;
  int result;

  v1 = *(uint32_t *)(a1 + 4);
  result = 0;
  if ( v1 != 0 )
    return (*(int (**)(uint32_t))(*(uint32_t *)v1 + 40))(*(uint32_t *)(a1 + 4));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_978520  (binary VA: 0x978520)
// Original: sub_978520
// ----------------------------------------------------------------------------
int sub_978520(uint32_t *a1)
{
  int v1;
  void (*v2)(uint32_t, int);
  int v3;
  int v4;
  void (*v5)(uint32_t, int);
  int v6;
  int v7;
  int v8;
  void (*v9)(uint32_t, int);
  int v10;
  int v11;
  int v12;
  void (*v13)(uint32_t, int);
  int v14;
  int result;
  int (*v16)(uint32_t, int);
  int v17;

  v1 = a1[2];
  if ( v1 != 0 )
  {
    v2 = *(void (**)(uint32_t, int))(*(uint32_t *)v1 + 36);
    v3 = sub_8F0680();
    v2(a1[2], v3);
  }
  v4 = a1[3];
  if ( v4 != 0 )
  {
    v5 = *(void (**)(uint32_t, int))(*(uint32_t *)v4 + 36);
    v6 = sub_8F0680();
    v7 = G4_VCALL<int>(v6, 456);
    v5(a1[3], v7);
  }
  v8 = a1[4];
  if ( v8 != 0 )
  {
    v9 = *(void (**)(uint32_t, int))(*(uint32_t *)v8 + 36);
    v10 = sub_8F0680();
    v11 = G4_VCALL<int>(v10, 456);
    v9(a1[4], v11);
  }
  v12 = a1[5];
  if ( v12 != 0 )
  {
    v13 = *(void (**)(uint32_t, int))(*(uint32_t *)v12 + 36);
    v14 = sub_8F0680();
    v13(a1[5], v14);
  }
  result = a1[6];
  if ( result != 0 )
  {
    v16 = *(int (**)(uint32_t, int))(*(uint32_t *)result + 36);
    v17 = sub_8F0680();
    return v16(a1[6], v17);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9785F0  (binary VA: 0x9785f0)
// Original: sub_9785F0
// ----------------------------------------------------------------------------
int sub_9785F0(int a1, int a2)
{
  return (*(int (**)(uint32_t, int))(**(uint32_t **)(a1 + 4) + 44))(*(uint32_t *)(a1 + 4), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_978740  (binary VA: 0x978740)
// Original: sub_978740
// ----------------------------------------------------------------------------
uint32_t * sub_978740(uint32_t *a1, int a2)
{
  uint32_t *result;
  uint32_t *v3;

  result = a1;
  if ( a2 >= 0 && a2 < (unsigned int)dword_20D7D20 )
  {
    v3 = (uint32_t *)(dword_20D7D10 + 104 * a2);
    a1[15] = v3[4];
    a1[16] = v3[5];
    a1[17] = v3[6];
    a1[18] = v3[7];
    a1[19] = v3[8];
    a1[20] = v3[9];
    a1[21] = v3[16];
    a1[22] = v3[17];
    a1[3] = v3[11];
    a1[4] = v3[10];
    a1[6] = v3[13];
    a1[5] = v3[12];
    a1[8] = v3[14];
    a1[9] = v3[15];
    a1[23] = a2;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_978990  (binary VA: 0x978990)
// Original: sub_978990
// ----------------------------------------------------------------------------
long double sub_978990(int a1, float a2)
{
  bool v2;
  float v3; // xmm3_4
  int v4;
  float v5; // xmm0_4
  float v6; // xmm5_4
  float v7; // xmm4_4
  float v8; // xmm0_4
  float v9; // xmm1_4
  float v10; // xmm5_4
  float v11; // xmm5_4
  float v12; // xmm0_4
  float v13; // xmm1_4
  float v14; // xmm0_4
  int v16;
  float v17; // xmm1_4
  float v18; // xmm0_4
  float *v19;
  double v20;

  v2 = false;
  v3 = a2;
  v4 = *(uint32_t *)(a1 + 92);
  if ( v4 >= 0 )
    v2 = v4 < (unsigned int)dword_20D7D20;
  if ( *(uint8_t *)(a1 + 52) == 0 && v2 )
  {
    v16 = dword_20D7D10 + 104 * v4;
    v17 = *(float *)(v16 + 8);
    v18 = *(float *)(v16 + 12) - v17;
    if ( byte_20D2D50 == 0 )
    {
      v3 = a2;
      if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
      {
        sub_7D7730(&unk_20D2D60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
        __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
        v3 = a2;
      }
    }
    v19 = nullptr;
    if ( byte_20D2D64 == 0 )
      v19 = (float *)&unk_20D2D60;
    v5 = (float)(v18 * v19[10]) + v17;
  }
  else
  {
    v5 = *(float *)(a1 + 56);
  }
  v6 = fabs(v3);
  v7 = 1.0 - v5;
  v8 = (float)((float)((float)(*(float *)(a1 + 60) - *(float *)(a1 + 64)) * (float)(1.0 - v5)) + *(float *)(a1 + 64))
     * 0.017453292f;
  if ( v6 > v8 )
  {
    v14 = 1.0;
    goto LABEL_11;
  }
  v9 = (float)((float)((float)(*(float *)(a1 + 68) - *(float *)(a1 + 72)) * v7) + *(float *)(a1 + 72)) * 0.017453292f;
  if ( v6 <= v9 )
  {
    v14 = 0.0;
LABEL_11:
    if ( v3 >= 0.0 )
      return fminf(fmaxf(v14, -1.0), 1.0);
    goto LABEL_9;
  }
  v10 = ((double)v6 - v9) / (float)(v8 - v9);
  v20 = pow(v10, (float)((float)((float)(*(float *)(a1 + 76) - *(float *)(a1 + 80)) * v7) + *(float *)(a1 + 80)));
  v11 = (float)((float)((float)(*(float *)(a1 + 84) - *(float *)(a1 + 88)) * v7) + *(float *)(a1 + 88))
      * 3.141592653589793;
  v12 = v20;
  v13 = (sin(v11 - 1.5707963267948966) + 1.0) * 0.5;
  v14 = (sin((float)(v12 * v11) - 1.5707963267948966) + 1.0) * 0.5 / v13;
  if ( v3 < 0.0 )
LABEL_9:
    v14 = -v14;
  return fminf(fmaxf(v14, -1.0), 1.0);
}

// ----------------------------------------------------------------------------
// Function: sub_978C90  (binary VA: 0x978c90)
// Original: sub_978C90
// ----------------------------------------------------------------------------
long double sub_978C90(int *a1, float a2)
{
  long double result; // fst7

  result = a2;
  if ( a1[1] == a1[3] && a1[10] == 3 )
    return sub_978990(a1[1], a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_978CC0  (binary VA: 0x978cc0)
// Original: sub_978CC0
// ----------------------------------------------------------------------------
void sub_978CC0(int a1, int a2)
{
  int v2;
  uint8_t *v3;
  int v4;
  int v5;

  v2 = *(uint32_t *)(a2 + 8);
  if ( v2 == 1 )
    goto LABEL_7;
  if ( v2 <= 1 )
  {
    if ( v2 != 0 )
      return;
    v3 = (uint8_t *)sub_8F0680();
    sub_8F4C10(v3);
LABEL_7:
    v4 = sub_8F0680();
    sub_90E4D0(v4);
    return;
  }
  if ( v2 <= 3 )
  {
    v5 = sub_8F0680();
    sub_90E610(v5);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_978D30  (binary VA: 0x978d30)
// Original: sub_978D30
// ----------------------------------------------------------------------------
int sub_978D30(int a1, int a2)
{
  int result;
  int v3;

  result = a2;
  if ( *(uint32_t *)(a2 + 8) == 2 )
  {
    v3 = sub_8F0680();
    return G4_VCALL<int>(v3, 668, 1, 0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_978E50  (binary VA: 0x978e50)
// Original: sub_978E50
// ----------------------------------------------------------------------------
int sub_978E50(int a1, float *a2)
{
  int result;
  float v3; // xmm1_4
  int v4;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
  {
    G4_VCALL<void>(a2, 8);
    v3 = a2[2] - *(float *)(a1 + 8);
    *(float *)(a1 + 8) = a2[2];
    if ( v3 < -0.3f && *(uint8_t *)(sub_8F0680() + 5016) != 0 || (*(uint8_t *)(sub_8F0680() + 4252) & 4) != 0 )
    {
      result = *(uint32_t *)(a1 + 4);
      *(uint8_t *)(result + 3905) = 1;
    }
    else
    {
      v4 = sub_8F0680();
      result = G4_VCALL<int>(v4, 116, 190);
      if ( result != 0 )
      {
        result = *(uint32_t *)(a1 + 4);
        *(uint8_t *)(result + 3905) = 1;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_978F10  (binary VA: 0x978f10)
// Original: sub_978F10
// ----------------------------------------------------------------------------
int sub_978F10(int a1, int a2)
{
  int result;
  float v3; // xmm0_4
  uint32_t *v4;
  float v5; // xmm2_4
  int v6;
  float v7; // xmm3_4
  double v8; // xmm5_8
  float v9; // xmm2_4

  result = a2;
  v3 = *(float *)(a2 + 12);
  if ( v3 > 0.0 )
  {
    v4 = *(uint32_t **)(a1 + 4);
    if ( v4 != nullptr )
    {
      v5 = *(float *)(a2 + 8);
      v6 = v4[951];
      if ( v6 == 13 || v6 == 12 )
      {
        v7 = fabs(2.2918313f * v5);
        if ( v7 < 1.0 )
        {
          v8 = -1.0;
          if ( (float)(2.2918313f * v5) >= 0.0 )
            v8 = 1.0;
          v9 = pow(v7, 1.6180000305175781) * v8;
          v5 = v9 * 0.43633232f;
        }
      }
      return G4_VCALL<int>(v4, 572, COERCE_FLOAT(LODWORD(v5)), COERCE_FLOAT(LODWORD(v3)));
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9790D0  (binary VA: 0x9790d0)
// Original: sub_9790D0
// ----------------------------------------------------------------------------
void sub_9790D0(int a1, int a2)
{
  int v2;
  uint8_t *v3;
  int v4;
  int v5;
  uint32_t *v6;

  if ( (*(uint8_t *)(sub_8F0680() + 4252) & 2) != 0 )
  {
    v6 = (uint32_t *)sub_8F0680();
    sub_8F3420(v6);
  }
  v2 = *(uint32_t *)(a2 + 8);
  if ( v2 == 1 )
    goto LABEL_9;
  if ( v2 <= 1 )
  {
    if ( v2 != 0 )
      return;
    v3 = (uint8_t *)sub_8F0680();
    sub_8F4C10(v3);
LABEL_9:
    v4 = sub_8F0680();
    sub_90E4D0(v4);
    return;
  }
  if ( v2 <= 3 )
  {
    v5 = sub_8F0680();
    sub_90E610(v5);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_979470  (binary VA: 0x979470)
// Original: sub_979470
// ----------------------------------------------------------------------------
int sub_979470(int a1, int a2)
{
  int result;

  result = a2;
  if ( *(uint32_t *)(a2 + 8) == 2 )
  {
    result = *(uint32_t *)(a1 + 4);
    if ( result != 0 )
      return (*(int (**)(uint32_t))(*(uint32_t *)result + 748))(*(uint32_t *)(a1 + 4));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9799B0  (binary VA: 0x9799b0)
// Original: sub_9799B0
// ----------------------------------------------------------------------------
void sub_9799B0(int a1, int a2)
{
  int v2;

  if ( *(float *)(a2 + 12) > 0.0 )
  {
    v2 = *(uint32_t *)(a1 + 4);
    if ( v2 != 0 )
      G4_VCALL<void>(v2, 572, *(uint32_t *)(a2 + 8), *(uint32_t *)(a2 + 12));
  }
}

// ----------------------------------------------------------------------------
// Function: sub_979A00  (binary VA: 0x979a00)
// Original: sub_979A00
// ----------------------------------------------------------------------------
int sub_979A00(int a1)
{
  int result;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 572, 0, 0);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_979A40  (binary VA: 0x979a40)
// Original: sub_979A40
// ----------------------------------------------------------------------------
int sub_979A40(int a1, int a2)
{
  int result;

  result = a2;
  if ( *(uint32_t *)(a2 + 8) == 2 )
  {
    result = *(uint32_t *)(a1 + 4);
    if ( result != 0 )
      return (*(int (**)(uint32_t))(*(uint32_t *)result + 748))(*(uint32_t *)(a1 + 4));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_979B30  (binary VA: 0x979b30)
// Original: sub_979B30
// ----------------------------------------------------------------------------
int sub_979B30(int a1)
{
  _mm_storel_ps((double *)(a1 + 36), g4_m128_from<__m128>(0LL));
  _mm_storeh_ps((double *)(a1 + 44), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 52), g4_m128_from<__m128>(0LL));
  *(uint32_t *)a1 = 0;
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 1065353216;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint8_t *)(a1 + 32) = 0;
  _mm_storel_ps((double *)(a1 + 60), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 68), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 76), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 84), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 92), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 100), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 108), g4_m128_from<__m128>(0LL));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_97A990  (binary VA: 0x97a990)
// Original: sub_97A990
// ----------------------------------------------------------------------------
int sub_97A990(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_97a990)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_97AA50  (binary VA: 0x97aa50)
// Original: sub_97AA50
// ----------------------------------------------------------------------------
int32_t sub_97AA50(int a1)
{
  volatile int32_t *v1;
  int32_t result;
  glitch::video::CMaterial::Self *v3;
  bool v4;

  v1 = *(volatile int32_t **)(a1 + 9612);
  *(uint32_t *)(a1 + 9612) = 0;
  if ( v1 != nullptr )
  {
    result = __sync_fetch_and_add(v1, 0xFFFFFFFF);
    if ( result == 1 )
    {
      glitch::video::CVertexStreams::Destroy((glitch::video::CVertexStreams::Self *)v1);
      result = gll_operator_delete_arr((int)(uintptr_t)(v1));
    }
  }
  v3 = *(glitch::video::CMaterial::Self **)(a1 + 9608);
  *(uint32_t *)(a1 + 9608) = 0;
  if ( v3 != nullptr )
  {
    v4 = *(uint32_t *)v3 == 2;
    _mm_mfence();
    if ( v4 )
      glitch::video::CMaterial::removeFromRootSceneNode(v3);
    result = __sync_fetch_and_add((volatile int32_t *)v3, 0xFFFFFFFF);
    if ( result == 1 )
    {
      glitch::video::CMaterial::Destroy(v3);
      return gll_operator_delete_arr((int)(uintptr_t)(v3));
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_97AB10  (binary VA: 0x97ab10)
// Original: sub_97AB10
// ----------------------------------------------------------------------------
int sub_97AB10(int a1, int a2)
{
  int result;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int i;
  int16_t v11;

  result = 0;
  v3 = 0;
  for ( i = 0; i != 100; result = i )
  {
    v4 = *(uint32_t *)(a1 + 9624) + 116 * result;
    if ( *(uint8_t *)(v4 + 32) != 0 )
    {
      v5 = *(uint32_t *)(v4 + 12);
      v11 = (int)(float)((float)((float)*(int *)(v4 + 24) / (float)*(int *)(v4 + 28)) * 255.0);
      v6 = a2 + 24 * v3;
      *(uint32_t *)v6 = *(uint32_t *)(v4 + 36);
      *(uint32_t *)(v6 + 4) = *(uint32_t *)(v4 + 40);
      *(uint32_t *)(v6 + 8) = *(uint32_t *)(v4 + 44);
      *(uint32_t *)(v6 + 20) = v5;
      *(uint8_t *)(v6 + 23) = v11;
      *(uint32_t *)(v6 + 12) = *(uint32_t *)(v4 + 84);
      *(uint32_t *)(v6 + 16) = *(uint32_t *)(v4 + 88);
      v7 = a2 + 8 * (3 * v3 + 3);
      *(uint32_t *)v7 = *(uint32_t *)(v4 + 48);
      *(uint32_t *)(v7 + 4) = *(uint32_t *)(v4 + 52);
      *(uint32_t *)(v7 + 8) = *(uint32_t *)(v4 + 56);
      *(uint32_t *)(v7 + 20) = v5;
      *(uint8_t *)(v7 + 23) = v11;
      *(uint32_t *)(v7 + 12) = *(uint32_t *)(v4 + 92);
      *(uint32_t *)(v7 + 16) = *(uint32_t *)(v4 + 96);
      v8 = a2 + 8 * (3 * v3 + 6);
      *(uint32_t *)v8 = *(uint32_t *)(v4 + 60);
      *(uint32_t *)(v8 + 4) = *(uint32_t *)(v4 + 64);
      *(uint32_t *)(v8 + 8) = *(uint32_t *)(v4 + 68);
      *(uint32_t *)(v8 + 20) = v5;
      *(uint8_t *)(v8 + 23) = v11;
      *(uint32_t *)(v8 + 12) = *(uint32_t *)(v4 + 100);
      *(uint32_t *)(v8 + 16) = *(uint32_t *)(v4 + 104);
      v9 = a2 + 8 * (3 * v3 + 9);
      *(uint32_t *)v9 = *(uint32_t *)(v4 + 72);
      *(uint32_t *)(v9 + 4) = *(uint32_t *)(v4 + 76);
      *(uint32_t *)(v9 + 8) = *(uint32_t *)(v4 + 80);
      *(uint32_t *)(v9 + 20) = v5;
      v3 += 4;
      *(uint8_t *)(v9 + 23) = v11;
      *(uint32_t *)(v9 + 12) = *(uint32_t *)(v4 + 108);
      *(uint32_t *)(v9 + 16) = *(uint32_t *)(v4 + 112);
    }
    ++i;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_97AC50  (binary VA: 0x97ac50)
// Original: sub_97AC50
// ----------------------------------------------------------------------------
int sub_97AC50(int a1, int a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int i;

  v2 = 0;
  for ( i = 0; i != 100; v2 = i )
  {
    v4 = 116 * v2;
    v5 = *(uint32_t *)(a1 + 9624) + v4;
    if ( *(uint8_t *)(v5 + 32) != 0 )
    {
      v6 = *(uint32_t *)(v5 + 24) - a2;
      *(uint32_t *)(v5 + 24) = v6;
      if ( v6 < 0 )
      {
        *(uint8_t *)(v5 + 32) = 0;
        --*(uint32_t *)(a1 + 4);
      }
      v3 = *(uint32_t *)(a1 + 9624) + v4;
      *(uint32_t *)v3 = *(uint32_t *)v5;
      *(uint32_t *)(v3 + 4) = *(uint32_t *)(v5 + 4);
      *(uint32_t *)(v3 + 8) = *(uint32_t *)(v5 + 8);
      *(uint32_t *)(v3 + 12) = *(uint32_t *)(v5 + 12);
      *(uint32_t *)(v3 + 16) = *(uint32_t *)(v5 + 16);
      *(uint32_t *)(v3 + 20) = *(uint32_t *)(v5 + 20);
      *(uint32_t *)(v3 + 24) = *(uint32_t *)(v5 + 24);
      *(uint32_t *)(v3 + 28) = *(uint32_t *)(v5 + 28);
      *(uint8_t *)(v3 + 32) = *(uint8_t *)(v5 + 32);
      *(uint32_t *)(v3 + 36) = *(uint32_t *)(v5 + 36);
      *(uint32_t *)(v3 + 40) = *(uint32_t *)(v5 + 40);
      *(uint32_t *)(v3 + 44) = *(uint32_t *)(v5 + 44);
      *(uint32_t *)(v3 + 48) = *(uint32_t *)(v5 + 48);
      *(uint32_t *)(v3 + 52) = *(uint32_t *)(v5 + 52);
      *(uint32_t *)(v3 + 56) = *(uint32_t *)(v5 + 56);
      *(uint32_t *)(v3 + 60) = *(uint32_t *)(v5 + 60);
      *(uint32_t *)(v3 + 64) = *(uint32_t *)(v5 + 64);
      *(uint32_t *)(v3 + 68) = *(uint32_t *)(v5 + 68);
      *(uint32_t *)(v3 + 72) = *(uint32_t *)(v5 + 72);
      *(uint32_t *)(v3 + 76) = *(uint32_t *)(v5 + 76);
      *(uint32_t *)(v3 + 80) = *(uint32_t *)(v5 + 80);
      *(uint32_t *)(v3 + 84) = *(uint32_t *)(v5 + 84);
      *(uint32_t *)(v3 + 88) = *(uint32_t *)(v5 + 88);
      *(uint32_t *)(v3 + 92) = *(uint32_t *)(v5 + 92);
      *(uint32_t *)(v3 + 96) = *(uint32_t *)(v5 + 96);
      *(uint32_t *)(v3 + 100) = *(uint32_t *)(v5 + 100);
      *(uint32_t *)(v3 + 104) = *(uint32_t *)(v5 + 104);
      *(uint32_t *)(v3 + 108) = *(uint32_t *)(v5 + 108);
      *(uint32_t *)(v3 + 112) = *(uint32_t *)(v5 + 112);
    }
    ++i;
  }
  return sub_97AB10(a1, a1 + 8);
}

// ----------------------------------------------------------------------------
// Function: sub_97AD90  (binary VA: 0x97ad90)
// Original: sub_97AD90
// ----------------------------------------------------------------------------
unsigned int sub_97AD90(int a1, int a2, float *a3, float *a4, float *a5, int a6)
{
  float *v6;
  float *v7;
  unsigned int result;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  bool v14; // cc
  float v15; // xmm4_4
  float v16; // xmm1_4
  float v17; // xmm3_4
  float v18; // xmm1_4
  float v19; // xmm3_4
  float v20; // xmm2_4
  float v21; // xmm1_4
  float v22; // xmm4_4
  float v23; // xmm0_4
  float v24; // xmm1_4
  float v25; // xmm3_4
  int v26;
  unsigned int v27;
  __m128 v28;
  __m128 v29;
  __m128 v30;
  __m128 v31;
  __m128 v32;
  float v33; // xmm5_4
  float v34; // xmm2_4
  float v35; // xmm4_4
  float v36; // xmm2_4
  float v37; // xmm4_4
  float v38; // xmm5_4
  float v39; // xmm3_4
  float v40; // xmm2_4
  float v41; // xmm2_4
  float v42; // xmm1_4
  float v43; // xmm5_4
  float v44; // xmm2_4
  float v45; // xmm4_4
  float v46; // xmm2_4
  float v47; // xmm4_4
  float v48; // xmm5_4
  float v49; // xmm3_4
  float v50; // xmm2_4
  float v51; // xmm2_4
  float v52; // xmm1_4
  int v53;
  int v54;

  v6 = a3;
  v7 = a4;
  result = *(uint32_t *)(a1 + 4);
  if ( result > 0x63 )
    return result;
  v53 = 0;
  v9 = *(uint32_t *)(a1 + 9624);
  if ( *(uint8_t *)(v9 + 32) != 0 )
  {
    v54 = 1;
    v10 = 1;
    while ( 1 )
    {
      v11 = 116 * v10;
      if ( *(uint8_t *)(v9 + v11 + 32) == 0 )
        break;
      v10 = ++v54;
      if ( v54 == 100 )
      {
        v12 = *(uint32_t *)(a1 + 4);
        v13 = a1;
        goto LABEL_20;
      }
    }
    v53 = v11;
    v9 += v11;
    v6 = a3;
    v7 = a4;
  }
  *(float *)v9 = *v6;
  *(float *)(v9 + 4) = v6[1];
  *(float *)(v9 + 8) = v6[2];
  *(uint32_t *)(v9 + 24) = a6;
  *(uint32_t *)(v9 + 28) = a6;
  *(uint8_t *)(v9 + 32) = 1;
  if ( a2 >= 2 && a2 <= 3 )
  {
    v14 = a2 <= 1;
    *(uint8_t *)(v9 + 12) = -76;
    *(uint8_t *)(v9 + 13) = 0;
    *(uint8_t *)(v9 + 14) = 0;
    *(uint8_t *)(v9 + 15) = -1;
  }
  else
  {
    v14 = a2 <= 1;
    *(uint8_t *)(v9 + 12) = -76;
    *(uint8_t *)(v9 + 13) = -126;
    *(uint8_t *)(v9 + 14) = 15;
    *(uint8_t *)(v9 + 15) = -1;
    if ( a2 == 1 )
    {
LABEL_23:
      v33 = *a5 * 10.0;
      v34 = (float)((float)(v7[2] * 20.0) + v6[2]) - (float)(a5[2] * 10.0);
      v35 = (float)(*v7 * 20.0) + *v6;
      *(float *)(v9 + 40) = (float)((float)(v7[1] * 20.0) + v6[1]) - (float)(a5[1] * 10.0);
      *(float *)(v9 + 44) = v34;
      *(float *)(v9 + 36) = v35 - v33;
      v36 = (float)(v6[2] - (float)(a5[2] * 10.0)) - (float)(v7[2] * 20.0);
      v37 = *v6 - (float)(*a5 * 10.0);
      v38 = *v7 * 20.0;
      *(float *)(v9 + 52) = (float)(v6[1] - (float)(a5[1] * 10.0)) - (float)(v7[1] * 20.0);
      *(float *)(v9 + 56) = v36;
      *(float *)(v9 + 48) = v37 - v38;
      v39 = (float)((float)(a5[1] * 10.0) + v6[1]) - (float)(v7[1] * 20.0);
      v40 = (float)((float)(a5[2] * 10.0) + v6[2]) - (float)(v7[2] * 20.0);
      *(float *)(v9 + 60) = (float)((float)(*a5 * 10.0) + *v6) - (float)(*v7 * 20.0);
      *(float *)(v9 + 64) = v39;
      *(float *)(v9 + 68) = v40;
      v41 = (float)((float)(v7[2] * 20.0) + (float)(a5[2] * 10.0)) + v6[2];
      v42 = (float)((float)(20.0 * *v7) + (float)(10.0 * *a5)) + *v6;
      *(float *)(v9 + 76) = (float)((float)(v7[1] * 20.0) + (float)(a5[1] * 10.0)) + v6[1];
      *(uint32_t *)(v9 + 84) = 1056964608;
      *(uint32_t *)(v9 + 88) = 0;
      *(uint32_t *)(v9 + 92) = 1056964608;
      *(uint32_t *)(v9 + 96) = 1065353216;
      *(uint32_t *)(v9 + 100) = 1065353216;
      *(float *)(v9 + 80) = v41;
      *(uint32_t *)(v9 + 104) = 1065353216;
      *(float *)(v9 + 72) = v42;
      *(uint32_t *)(v9 + 108) = 1065353216;
      *(uint32_t *)(v9 + 112) = 0;
      goto LABEL_15;
    }
  }
  if ( v14 )
  {
    if ( a2 != 0 )
      goto LABEL_14;
LABEL_25:
    v43 = *a5 * 10.0;
    v44 = (float)((float)(v7[2] * 20.0) + v6[2]) - (float)(a5[2] * 10.0);
    v45 = (float)(*v7 * 20.0) + *v6;
    *(float *)(v9 + 40) = (float)((float)(v7[1] * 20.0) + v6[1]) - (float)(a5[1] * 10.0);
    *(float *)(v9 + 44) = v44;
    *(float *)(v9 + 36) = v45 - v43;
    v46 = (float)(v6[2] - (float)(a5[2] * 10.0)) - (float)(v7[2] * 20.0);
    v47 = *v6 - (float)(*a5 * 10.0);
    v48 = *v7 * 20.0;
    *(float *)(v9 + 52) = (float)(v6[1] - (float)(a5[1] * 10.0)) - (float)(v7[1] * 20.0);
    *(float *)(v9 + 56) = v46;
    *(float *)(v9 + 48) = v47 - v48;
    v49 = (float)((float)(a5[1] * 10.0) + v6[1]) - (float)(v7[1] * 20.0);
    v50 = (float)((float)(a5[2] * 10.0) + v6[2]) - (float)(v7[2] * 20.0);
    *(float *)(v9 + 60) = (float)((float)(*a5 * 10.0) + *v6) - (float)(*v7 * 20.0);
    *(float *)(v9 + 64) = v49;
    *(float *)(v9 + 68) = v50;
    v51 = (float)((float)(v7[2] * 20.0) + (float)(a5[2] * 10.0)) + v6[2];
    v52 = (float)((float)(20.0 * *v7) + (float)(10.0 * *a5)) + *v6;
    *(float *)(v9 + 76) = (float)((float)(v7[1] * 20.0) + (float)(a5[1] * 10.0)) + v6[1];
    *(uint32_t *)(v9 + 84) = 0;
    *(uint32_t *)(v9 + 88) = 0;
    *(uint32_t *)(v9 + 92) = 0;
    *(uint32_t *)(v9 + 96) = 1065353216;
    *(uint32_t *)(v9 + 100) = 1056964608;
    *(float *)(v9 + 80) = v51;
    *(uint32_t *)(v9 + 104) = 1065353216;
    *(float *)(v9 + 72) = v52;
    *(uint32_t *)(v9 + 108) = 1056964608;
    *(uint32_t *)(v9 + 112) = 0;
    goto LABEL_15;
  }
  if ( a2 == 2 )
    goto LABEL_25;
  if ( a2 == 3 )
    goto LABEL_23;
LABEL_14:
  v15 = *a5 * 25.0;
  v16 = (float)((float)(v7[2] * 25.0) + v6[2]) - (float)(a5[2] * 25.0);
  v17 = (float)(*v7 * 25.0) + *v6;
  *(float *)(v9 + 40) = (float)((float)(v7[1] * 25.0) + v6[1]) - (float)(a5[1] * 25.0);
  *(float *)(v9 + 44) = v16;
  *(float *)(v9 + 36) = v17 - v15;
  v18 = (float)((float)(v7[2] * 25.0) + (float)(a5[2] * 25.0)) + v6[2];
  v19 = (float)((float)(*v7 * 25.0) + (float)(*a5 * 25.0)) + *v6;
  *(float *)(v9 + 52) = (float)((float)(v7[1] * 25.0) + (float)(a5[1] * 25.0)) + v6[1];
  *(float *)(v9 + 56) = v18;
  *(float *)(v9 + 48) = v19;
  v20 = (float)((float)(a5[1] * 25.0) + v6[1]) - (float)(v7[1] * 25.0);
  v21 = (float)((float)(a5[2] * 25.0) + v6[2]) - (float)(v7[2] * 25.0);
  *(float *)(v9 + 60) = (float)((float)(*a5 * 25.0) + *v6) - (float)(*v7 * 25.0);
  *(float *)(v9 + 64) = v20;
  *(float *)(v9 + 68) = v21;
  v22 = *a5 * 25.0;
  v23 = 25.0 * *v7;
  v24 = (float)(v6[2] - (float)(a5[2] * 25.0)) - (float)(v7[2] * 25.0);
  v25 = *v6;
  *(float *)(v9 + 76) = (float)(v6[1] - (float)(a5[1] * 25.0)) - (float)(v7[1] * 25.0);
  *(uint32_t *)(v9 + 84) = 0;
  *(uint32_t *)(v9 + 88) = 0;
  *(uint32_t *)(v9 + 92) = 1065353216;
  *(uint32_t *)(v9 + 96) = 0;
  *(uint32_t *)(v9 + 100) = 1065353216;
  *(uint32_t *)(v9 + 104) = 1065353216;
  *(float *)(v9 + 80) = v24;
  *(uint32_t *)(v9 + 108) = 0;
  *(uint32_t *)(v9 + 112) = 1065353216;
  *(float *)(v9 + 72) = (float)(v25 - v22) - v23;
LABEL_15:
  v26 = *(uint32_t *)(a1 + 9624) + v53;
  *(uint32_t *)v26 = *(uint32_t *)v9;
  *(uint32_t *)(v26 + 4) = *(uint32_t *)(v9 + 4);
  *(uint32_t *)(v26 + 8) = *(uint32_t *)(v9 + 8);
  *(uint32_t *)(v26 + 12) = *(uint32_t *)(v9 + 12);
  *(uint32_t *)(v26 + 16) = *(uint32_t *)(v9 + 16);
  *(uint32_t *)(v26 + 20) = *(uint32_t *)(v9 + 20);
  *(uint32_t *)(v26 + 24) = *(uint32_t *)(v9 + 24);
  *(uint32_t *)(v26 + 28) = *(uint32_t *)(v9 + 28);
  *(uint8_t *)(v26 + 32) = *(uint8_t *)(v9 + 32);
  v27 = v26 + 84;
  if ( v9 + 84 < (unsigned int)(v26 + 36) || v27 < v9 + 36 )
  {
    v28 = _mm_loadh_ps((const double *)(v9 + 44));
    v29 = _mm_loadh_ps((const double *)(v9 + 60));
    v30 = _mm_loadh_ps((const double *)(v9 + 76));
    _mm_storel_ps((double *)(v26 + 68), v30);
    _mm_storel_ps((double *)(v26 + 36), v28);
    _mm_storeh_ps((double *)(v26 + 44), v28);
    _mm_storel_ps((double *)(v26 + 52), v29);
    _mm_storeh_ps((double *)(v26 + 60), v29);
    _mm_storeh_ps((double *)(v26 + 76), v30);
  }
  else
  {
    *(uint32_t *)(v26 + 36) = *(uint32_t *)(v9 + 36);
    *(uint32_t *)(v26 + 40) = *(uint32_t *)(v9 + 40);
    *(uint32_t *)(v26 + 44) = *(uint32_t *)(v9 + 44);
    *(uint32_t *)(v26 + 48) = *(uint32_t *)(v9 + 48);
    *(uint32_t *)(v26 + 52) = *(uint32_t *)(v9 + 52);
    *(uint32_t *)(v26 + 56) = *(uint32_t *)(v9 + 56);
    *(uint32_t *)(v26 + 60) = *(uint32_t *)(v9 + 60);
    *(uint32_t *)(v26 + 64) = *(uint32_t *)(v9 + 64);
    *(uint32_t *)(v26 + 68) = *(uint32_t *)(v9 + 68);
    *(uint32_t *)(v26 + 72) = *(uint32_t *)(v9 + 72);
    *(uint32_t *)(v26 + 76) = *(uint32_t *)(v9 + 76);
    *(uint32_t *)(v26 + 80) = *(uint32_t *)(v9 + 80);
  }
  if ( v9 + 100 < v27 || v26 + 100 < (unsigned int)(v9 + 84) )
  {
    v31 = _mm_loadh_ps((const double *)(v9 + 92));
    _mm_storel_ps((double *)(v26 + 84), v31);
    _mm_storeh_ps((double *)(v26 + 92), v31);
    v32 = _mm_loadh_ps((const double *)(v9 + 108));
    _mm_storel_ps((double *)(v26 + 100), v32);
    _mm_storeh_ps((double *)(v26 + 108), v32);
  }
  else
  {
    *(uint32_t *)(v26 + 84) = *(uint32_t *)(v9 + 84);
    *(uint32_t *)(v26 + 88) = *(uint32_t *)(v9 + 88);
    *(uint32_t *)(v26 + 92) = *(uint32_t *)(v9 + 92);
    *(uint32_t *)(v26 + 96) = *(uint32_t *)(v9 + 96);
    *(uint32_t *)(v26 + 100) = *(uint32_t *)(v9 + 100);
    *(uint32_t *)(v26 + 104) = *(uint32_t *)(v9 + 104);
    *(uint32_t *)(v26 + 108) = *(uint32_t *)(v9 + 108);
    *(uint32_t *)(v26 + 112) = *(uint32_t *)(v9 + 112);
  }
  v13 = a1;
  v12 = *(uint32_t *)(a1 + 4);
LABEL_20:
  result = v12 + 1;
  *(uint32_t *)(v13 + 4) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_97B570  (binary VA: 0x97b570)
// Original: sub_97B570
// ----------------------------------------------------------------------------
int sub_97B570(uint32_t *a1)
{
  new (a1) CharacterAnimBlender();
  return 11;
}

// ----------------------------------------------------------------------------
// Function: sub_97B650  (binary VA: 0x97b650)
// Original: sub_97B650
// ----------------------------------------------------------------------------
int sub_97B650(int a1, int *a2, int a3, int a4, int a5)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_97b650)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: sub_97BF40  (binary VA: 0x97bf40)
// Original: sub_97BF40
// ----------------------------------------------------------------------------
uint32_t * sub_97BF40(int a1, int a2)
{
  uint32_t *v1;
  uint32_t *v3;

  glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v3, *(uint32_t *)(a1 + 100), *(int *)(a1 + 4 * a2 + 56));
  v1 = v3;
  if ( v3 != nullptr )
    sub_5459C0((uint32_t *)((char *)v3 + *(uint32_t *)(*v3 - 12)));
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_97BFB0  (binary VA: 0x97bfb0)
// Original: sub_97BFB0
// ----------------------------------------------------------------------------
int sub_97BFB0(uint32_t *a1, void *a2, void *a3)
{
  // Hand port of x86 0x97bfb0. Hex-Rays dropped the node id from every getAnimatorNode call
  // (it loads a1[14..24] just before each one), which made the lift dereference a null node.
  static const int kTimelineIds[] = { 14, 15, 16, 17, 18, 19 };
  static const int kSyncIds[] = { 22, 23, 24 };
  uint32_t *node;
  int result = 0;
  for ( int i = 0; i < 6; ++i )
  {
    node = nullptr;
    glitch::collada::CAnimationGraph::getAnimatorNode(&node, a1[25], (int)a1[kTimelineIds[i]]);
    if ( node == nullptr )
      continue;
    uint32_t *ctrl = *(uint32_t **)(*(uint32_t *(**)(uint32_t *))(*node + 0x44))(node);
    (*(void (**)(uint32_t *, void *, void *))(*ctrl + 0x60))(ctrl, a2, a3);
    reinterpret_cast<void **>(node)[8] = a2;
    reinterpret_cast<void **>(node)[9] = a3;
    if ( node[7] != 0 )
    {
      *(void **)(uintptr_t)(node[7] + 8) = a2;
      *(void **)(uintptr_t)(node[7] + 12) = a3;
    }
    sub_5459C0((volatile int32_t *)((char *)node + *(int32_t *)(*node - 12)));
  }
  for ( int i = 0; i < 3; ++i )
  {
    node = nullptr;
    glitch::collada::CAnimationGraph::getAnimatorNode(&node, a1[25], (int)a1[kSyncIds[i]]);
    if ( node != nullptr )
      sub_5459C0((volatile int32_t *)((char *)node + *(int32_t *)(*node - 12)));
    result = sub_8735D0((int)(uintptr_t)node, (int)(uintptr_t)a2, (int)(uintptr_t)a3);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_97C450  (binary VA: 0x97c450)
// Original: sub_97C450
// ----------------------------------------------------------------------------
uint32_t * sub_97C450(uint32_t *a1, int a2, int a3)
{
  uint32_t *v2;
  bool v3;
  uint32_t *v5;

  glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v5, *(uint32_t *)(a2 + 100), *(int *)(a2 + 4 * a3 + 56));
  v2 = v5;
  v3 = v5 == nullptr;
  *a1 = (uint32_t)(uintptr_t)(v5);
  if ( !v3 )
  {
    __sync_add_and_fetch((uint32_t *)((char *)v2 + *(uint32_t *)(*v2 - 12) + 4), 1u);
    if ( v5 != nullptr )
      sub_5459C0((uint32_t *)((char *)v5 + *(uint32_t *)(*v5 - 12)));
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_97C4D0  (binary VA: 0x97c4d0)
// Original: sub_97C4D0
// ----------------------------------------------------------------------------
uint32_t * sub_97C4D0(int a1, int a2)
{
  uint32_t *v1;
  uint32_t *v3;

  glitch::collada::CAnimationGraph::getAnimatorNode(&v3, *(uint32_t *)(a1 + 100), *(int *)(a1 + 28 + 4 * a2)); // x86: id = obj[7 + idx]
  v1 = v3;
  if ( v3 != nullptr )
    sub_5459C0((uint32_t *)((char *)v3 + *(uint32_t *)(*v3 - 12)));
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_97C540  (binary VA: 0x97c540)
// Original: sub_97C540
// ----------------------------------------------------------------------------
int sub_97C540(uint32_t *a1, uint8_t a2, int a3, uint8_t a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_97c540)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_97C840  (binary VA: 0x97c840)
// Original: sub_97C840
// ----------------------------------------------------------------------------
int sub_97C840(uint32_t *a1, uint8_t a2, int a3, uint8_t a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_97c840)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_97C850  (binary VA: 0x97c850)
// Original: sub_97C850
// ----------------------------------------------------------------------------
uint32_t * sub_97C850(int a1)
{
  uint32_t *v1;
  uint32_t *v3;

  glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v3, *(uint32_t *)(a1 + 100), *(int *)((char *)&(*(uint32_t *)(a1 + 100)) - 100 + 0x50));
  v1 = v3;
  if ( v3 != nullptr )
    sub_5459C0((uint32_t *)((char *)v3 + *(uint32_t *)(*v3 - 12)));
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_97C8B0  (binary VA: 0x97c8b0)
// Original: sub_97C8B0
// ----------------------------------------------------------------------------
int sub_97C8B0(int a1, int a2, int a3)
{
  uint32_t *v3;
  uint32_t *v4;
  int v6;
  uint32_t *v7;

  v6 = *(uint32_t *)(a1 + 4 * a2 + 56);
  glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v7, *(uint32_t *)(a1 + 100), *(int *)(a1 + 4 * a2 + 56));
  v3 = v7;
  if ( v7 != nullptr )
    sub_5459C0((uint32_t *)((char *)v7 + *(uint32_t *)(*v7 - 12)));
  v4 = (uint32_t *)G4_VCALL<int>(v3, 68);
  return G4_VCALL<int>(*v4, 80, a3, v6);
}

// ----------------------------------------------------------------------------
// Function: sub_97C920  (binary VA: 0x97c920)
// Original: sub_97C920
// ----------------------------------------------------------------------------
int sub_97C920(int a1, int a2, int a3, int a4)
{
  uint32_t *v4;

  v4 = sub_97C4D0(a1, a2); // x86 passes its own arg2 as the node index
  return sub_A04A90(v4 + 10, a3, a4);
}

// ----------------------------------------------------------------------------
// Function: sub_97C970  (binary VA: 0x97c970)
// Original: sub_97C970
// ----------------------------------------------------------------------------
int sub_97C970(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_97c970)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_97C9F0  (binary VA: 0x97c9f0)
// Original: sub_97C9F0
// ----------------------------------------------------------------------------
long double sub_97C9F0(int a1, int a2)
{
  return reinterpret_cast<double (*)(uint32_t, uint32_t)>(&g4r_97c9f0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_97CC40  (binary VA: 0x97cc40)
// Original: sub_97CC40
// ----------------------------------------------------------------------------
int sub_97CC40(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_97cc40)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_97CD30  (binary VA: 0x97cd30)
// Original: sub_97CD30
// ----------------------------------------------------------------------------
int sub_97CD30(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_97cd30)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_97CE20  (binary VA: 0x97ce20)
// Original: sub_97CE20
// ----------------------------------------------------------------------------
long double sub_97CE20(int a1, int a2)
{
  // x86 0x97ce20: each case reads a different node index (Hex-Rays merged the cases and dropped the index).
  switch ( a2 )
  {
    case 0: return *(float *)(sub_97C4D0(a1, 3)[10]);
    case 1: return *(float *)(sub_97C4D0(a1, 1)[10] + 4);
    case 2: return *(float *)(sub_97C4D0(a1, 2)[10]);
    case 3: return *(float *)(sub_97C4D0(a1, 2)[10] + 4);
    case 4: return *(float *)(sub_97C4D0(a1, 3)[10] + 4);
    case 5: return *(float *)(sub_97C4D0(a1, 5)[10] + 8);
    default: return 0.0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_97CF30  (binary VA: 0x97cf30)
// Original: sub_97CF30
// ----------------------------------------------------------------------------
int sub_97CF30(int a1, uint8_t a2)
{
  int v2;
  int result;
  uint32_t *v4;
  int v5;
  uint32_t *v6;
  int v7;
  uint32_t *v8;
  uint32_t *v9;

  v2 = a2 ^ 1;
  result = (int)(uintptr_t)glitch::collada::CAnimationGraph::getAnimatorNode(
             (glitch::collada::CAnimationGraph::Self *)&v9, *(uint32_t *)(a1 + 100), *(int *)((char *)&(*(uint32_t *)(a1 + 100)) - 100 + 0x34));
  v4 = v9;
  if ( v9 != nullptr )
    result = sub_5459C0((uint32_t *)((char *)v9 + *(uint32_t *)(*v9 - 12)));
  if ( v4[5] != v2 )
  {
    v5 = 0;
    do
    {
      glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v8, *(uint32_t *)(a1 + 100), v5);
      ++v5;
      v6 = v8;
      v7 = *v8;
      v8[5] = v2;
      result = sub_5459C0((uint32_t *)((char *)v6 + *(uint32_t *)(v7 - 12)));
    }
    while ( v5 != 11 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_97CFD0  (binary VA: 0x97cfd0)
// Original: sub_97CFD0
// ----------------------------------------------------------------------------
int sub_97CFD0(int a1)
{
  uint32_t *v1;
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
  uint32_t *v19;
  uint32_t *v20;

  v1 = sub_97C4D0(a1, 3);
  sub_A04A90(v1 + 10, 0, 1065353216);
  v2 = sub_97C4D0(a1, 3);
  sub_A04A90(v2 + 10, 1, 0);
  v3 = sub_97C4D0(a1, 3);
  sub_A04A90(v3 + 10, 2, 0);
  v4 = sub_97C4D0(a1, 5);
  sub_A04A90(v4 + 10, 0, 1065353216);
  v5 = sub_97C4D0(a1, 5);
  sub_A04A90(v5 + 10, 1, 0);
  v6 = sub_97C4D0(a1, 5);
  sub_A04A90(v6 + 10, 2, 0);
  v7 = sub_97C4D0(a1, 5);
  sub_A04A90(v7 + 10, 3, 0);
  v8 = sub_97C4D0(a1, 1);
  sub_A04A90(v8 + 10, 0, 1065353216);
  v9 = sub_97C4D0(a1, 1);
  sub_A04A90(v9 + 10, 1, 0);
  v10 = sub_97C4D0(a1, 2);
  sub_A04A90(v10 + 10, 0, 1065353216);
  v11 = sub_97C4D0(a1, 2);
  sub_A04A90(v11 + 10, 1, 0);
  v12 = nullptr;
  if ( *(int *)(a1 + 28) >= 0 )
  {
    glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v19, *(uint32_t *)(a1 + 100), *(int *)((char *)&(*(uint32_t *)(a1 + 100)) - 100 + 0x1c));
    v12 = v19;
    if ( v19 != nullptr )
      sub_5459C0((uint32_t *)((char *)v19 + *(uint32_t *)(*v19 - 12)));
  }
  sub_A04A90(v12 + 10, 0, 1065353216);
  v13 = nullptr;
  if ( *(int *)(a1 + 28) >= 0 )
  {
    glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v20, *(uint32_t *)(a1 + 100), *(int *)((char *)&(*(uint32_t *)(a1 + 100)) - 100 + 0x1c));
    v13 = v20;
    if ( v20 != nullptr )
      sub_5459C0((uint32_t *)((char *)v20 + *(uint32_t *)(*v20 - 12)));
  }
  sub_A04A90(v13 + 10, 1, 0);
  v14 = sub_97C4D0(a1, 4);
  sub_A04A90(v14 + 10, 0, 1065353216);
  v15 = sub_97C4D0(a1, 4);
  sub_A04A90(v15 + 10, 1, 0);
  v16 = sub_97C4D0(a1, 6);
  sub_A04A90(v16 + 10, 0, 1065353216);
  v17 = sub_97C4D0(a1, 6);
  return sub_A04A90(v17 + 10, 1, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_97D320  (binary VA: 0x97d320)
// Original: sub_97D320
// ----------------------------------------------------------------------------
int sub_97D320(uint32_t *a1, int a2, uint8_t a3, int a4, uint8_t a5)
{
  int result;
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
  glitch::collada::CSceneNodeAnimatorSnapShot::Self *v16;
  uint32_t *v17;
  uint32_t *v18;
  glitch::collada::CSceneNodeAnimatorSnapShot::Self *v19;

  result = a2;
  if ( a2 == 8 )
    return sub_97C540(a1, a3, a4, a5);
  if ( a2 == -1 )
  {
    v6 = sub_97C4D0((int)(uintptr_t)(a1), 3);
    sub_A04A90(v6 + 10, 0, 1065353216);
    v7 = sub_97C4D0((int)(uintptr_t)(a1), 3);
    sub_A04A90(v7 + 10, 1, 0);
    v8 = sub_97C4D0((int)(uintptr_t)(a1), 3);
    sub_A04A90(v8 + 10, 2, 0);
    v9 = sub_97C4D0((int)(uintptr_t)(a1), 5);
    sub_A04A90(v9 + 10, 0, 1065353216);
    v10 = sub_97C4D0((int)(uintptr_t)(a1), 5);
    sub_A04A90(v10 + 10, 1, 0);
    v11 = sub_97C4D0((int)(uintptr_t)(a1), 5);
    sub_A04A90(v11 + 10, 2, 0);
    v12 = nullptr;
    if ( (int)a1[7] >= 0 )
    {
      glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v17, a1[25], *(int *)((char *)&(a1[25]) - 100 + 0x1c));
      v12 = v17;
      if ( v17 != nullptr )
        sub_5459C0((uint32_t *)((char *)v17 + *(uint32_t *)(*v17 - 12)));
    }
    sub_A04A90(v12 + 10, 0, 1065353216);
    v13 = nullptr;
    if ( (int)a1[7] >= 0 )
    {
      glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v18, a1[25], *(int *)((char *)&(a1[25]) - 100 + 0x1c));
      v13 = v18;
      if ( v18 != nullptr )
        sub_5459C0((uint32_t *)((char *)v18 + *(uint32_t *)(*v18 - 12)));
    }
    sub_A04A90(v13 + 10, 1, 0);
    v14 = sub_97C4D0((int)(uintptr_t)(a1), 4);
    sub_A04A90(v14 + 10, 0, 1065353216);
    v15 = sub_97C4D0((int)(uintptr_t)(a1), 4);
    result = sub_A04A90(v15 + 10, 1, 0);
    if ( a4 > 0 )
    {
      glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v19, a1[25], *(int *)((char *)&(a1[25]) - 100 + 0x50));
      v16 = v19;
      if ( v19 != nullptr )
        sub_5459C0((volatile int32_t *)((char *)v19 + *(uint32_t *)(*(uint32_t *)v19 - 12)));
      result = glitch::collada::CSceneNodeAnimatorSnapShot::captureFrame(v16);
      a1[3] = a4;
      a1[4] = a4;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_97D5F0  (binary VA: 0x97d5f0)
// Original: sub_97D5F0
// ----------------------------------------------------------------------------
int sub_97D5F0(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_97d5f0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_97D780  (binary VA: 0x97d780)
// Original: sub_97D780
// ----------------------------------------------------------------------------
int sub_97D780(uint32_t *a1, int a2)
{
  glitch::collada::CSceneNodeAnimatorSnapShot::Self *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v6;
  uint32_t *v7;
  glitch::collada::CSceneNodeAnimatorSnapShot::Self *v8;

  a1[3] = a2;
  a1[4] = a2;
  if ( a2 <= 0 )
  {
    v6 = sub_97C4D0((int)(uintptr_t)(a1), 4);
    sub_A04A90(v6 + 10, 1, 1065353216);
    v7 = sub_97C4D0((int)(uintptr_t)(a1), 4);
    return sub_A04A90(v7 + 10, 1, 0);
  }
  else
  {
    glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v8, a1[25], *(int *)((char *)&(a1[25]) - 100 + 0x50));
    v2 = v8;
    if ( v8 != nullptr )
      sub_5459C0((volatile int32_t *)((char *)v8 + *(uint32_t *)(*(uint32_t *)v8 - 12)));
    glitch::collada::CSceneNodeAnimatorSnapShot::captureFrame(v2);
    v3 = sub_97C4D0((int)(uintptr_t)(a1), 4);
    sub_A04A90(v3 + 10, 1, 0);
    v4 = sub_97C4D0((int)(uintptr_t)(a1), 4);
    return sub_A04A90(v4 + 10, 1, 1065353216);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_97D8B0  (binary VA: 0x97d8b0)
// Original: sub_97D8B0
// ----------------------------------------------------------------------------
int sub_97D8B0(uint32_t *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_97d8b0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_97DDC0  (binary VA: 0x97ddc0)
// Original: sub_97DDC0
// ----------------------------------------------------------------------------
void sub_97DDC0(glitch::scene::ISceneNode::Self *a1, int *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_97ddc0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_97DED0  (binary VA: 0x97ded0)
// Original: sub_97DED0
// ----------------------------------------------------------------------------
int sub_97DED0(uint32_t *a1, float *a2, float *a3, char a4, uint32_t *a5, int a6, int a7, uint32_t *a8, uint32_t *a9)
{
  int result;
  int v10;
  int v11;
  int v12;
  float v13; // xmm6_4
  float v14; // xmm5_4
  float v15; // xmm4_4
  float v16; // xmm3_4
  float v17; // xmm2_4
  float v18; // xmm1_4
  float v19; // xmm3_4
  float v20; // xmm2_4
  float v21; // xmm1_4
  float v22; // xmm0_4
  int v23; // kr00_4
  float v24; // xmm1_4
  float v25; // xmm0_4

  result = *(uint32_t *)(dword_20D90F0 + 540 * dword_20BAD70 + 408);
  if ( result > 0 )
  {
    v10 = a1[68];
    if ( v10 >= 0 )
    {
      v11 = a1[65];
      result = -252645135 * (((int32_t)(a1[66] - v11)) >> 2);
      if ( v10 < (unsigned int)result )
      {
        a1[68] = v10 + 1;
        v12 = v11 + 68 * v10;
        v13 = *a2;
        *(float *)(v12 + 4) = *a2;
        v14 = a2[1];
        *(float *)(v12 + 8) = v14;
        v15 = a2[2];
        *(float *)(v12 + 12) = v15;
        v16 = *a3;
        *(float *)(v12 + 16) = *a3;
        v17 = a3[1];
        *(float *)(v12 + 20) = v17;
        v18 = a3[2];
        *(uint8_t *)(v12 + 40) = a4;
        *(float *)(v12 + 24) = v18;
        if ( a4 != 0 )
        {
          *(uint32_t *)(v12 + 28) = *a5;
          *(uint32_t *)(v12 + 32) = a5[1];
          *(uint32_t *)(v12 + 36) = a5[2];
        }
        v19 = v16 - v13;
        v20 = v17 - v14;
        *(uint32_t *)(v12 + 56) = a6;
        v21 = v18 - v15;
        *(uint32_t *)v12 = a7;
        *(uint32_t *)(v12 + 60) = *a8;
        *(uint32_t *)(v12 + 64) = *a9;
        v22 = fsqrt((float)((float)(v20 * v20) + (float)(v19 * v19)) + (float)(v21 * v21));
        if ( v22 > 0.0 && v22 < 400.0 )
        {
          *(float *)(v12 + 16) = (float)(v19 * (float)(400.0 / v22)) + v13;
          *(float *)(v12 + 20) = (float)(v20 * (float)(400.0 / v22)) + v14;
          *(float *)(v12 + 24) = (float)(v21 * (float)(400.0 / v22)) + v15;
        }
        *(uint32_t *)(v12 + 48) = 1036831949;
        *(uint32_t *)(v12 + 52) = 1036831949;
        v23 = lrand48();
        v24 = *(float *)(v12 + 48);
        result = 25 * (v23 / 25);
        v25 = (float)(v23 % 25) * 0.01f;
        *(float *)(v12 + 44) = v25;
        if ( (float)(v25 + v24) > 1.0 )
          *(float *)(v12 + 44) = v24;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_97E0D0  (binary VA: 0x97e0d0)
// Original: sub_97E0D0
// ----------------------------------------------------------------------------
int sub_97E0D0()
{
  return *(uint32_t *)(dword_20D90F0 + 540 * dword_20BAD70 + 408);
}

// ----------------------------------------------------------------------------
// Function: sub_97E100  (binary VA: 0x97e100)
// Original: sub_97E100
// ----------------------------------------------------------------------------
bool sub_97E100()
{
  return (int32_t)*(uint32_t *)(dword_20D90F0 + 540 * dword_20BAD70 + 408) > 0;
}

// ----------------------------------------------------------------------------
// Function: sub_97E130  (binary VA: 0x97e130)
// Original: sub_97E130
// ----------------------------------------------------------------------------
uint32_t * sub_97E130()
{
  unsigned int v0;
  uint32_t *v1;
  uint32_t *v2;
  uint32_t *v3;
  int v4;
  uint32_t *v5;
  int v6;
  uint32_t *v7;
  int v8;
  uint32_t *v9;
  int v10;
  uint32_t *v11;
  int v12;
  uint32_t *v13;
  int v14;
  uint32_t *v15;
  int v16;
  uint32_t *v17;
  int v18;
  uint32_t *v19;
  int v20;
  uint32_t *v21;
  int v22;
  uint32_t *v23;
  int v24;
  uint32_t *v25;
  int v26;
  uint32_t *v27;
  int v28;
  uint32_t *v29;
  int v30;
  uint32_t *v31;
  int v32;
  uint32_t *v33;
  int v34;
  uint32_t *v35;
  int v36;
  uint32_t *v37;
  int v38;
  uint32_t *v39;
  int v40;
  uint32_t *v41;
  int v42;
  uint32_t *v43;
  int v44;
  uint32_t *v45;
  int v46;
  uint32_t *result;
  int v48;
  alignas(16) unsigned int v49;

  v49 = 0;
  v0 = (dword_20D7604 - dword_20D7600) >> 2;
  if ( v0 <= 0x17 )
  {
    sub_967480((unsigned int *)dword_20D7604, 24 - v0, &v49);
  }
  else if ( v0 != 24 )
  {
    dword_20D7604 = dword_20D7600 + 96;
  }
  void *const kSetBoolFns[24] = {
    reinterpret_cast<void *>(sub_A03A60),
    reinterpret_cast<void *>(sub_A03910),
    reinterpret_cast<void *>(sub_96D5A0),
    reinterpret_cast<void *>(sub_A03850),
    reinterpret_cast<void *>(sub_A03870),
    reinterpret_cast<void *>(sub_A03970),
    reinterpret_cast<void *>(sub_A03990),
    reinterpret_cast<void *>(sub_A03A40),
    reinterpret_cast<void *>(sub_A03AC0),
    reinterpret_cast<void *>(static_cast<void (*)(uint32_t *, char)>(sub_9B7760)),
    reinterpret_cast<void *>(sub_A03930),
    reinterpret_cast<void *>(sub_965610),
    reinterpret_cast<void *>(sub_A038D0),
    reinterpret_cast<void *>(sub_A038F0),
    reinterpret_cast<void *>(sub_9655C0),
    reinterpret_cast<void *>(sub_A03810),
    reinterpret_cast<void *>(sub_A03830),
    reinterpret_cast<void *>(sub_A039C0),
    reinterpret_cast<void *>(sub_A039E0),
    reinterpret_cast<void *>(sub_A03A00),
    reinterpret_cast<void *>(sub_A03A20),
    reinterpret_cast<void *>(sub_A03890),
    reinterpret_cast<void *>(sub_A038B0),
    reinterpret_cast<void *>(sub_A03950),
  };
  result = nullptr;
  for ( int idx = 0; idx < 24; ++idx )
  {
    result = (uint32_t *)sub_4EBBF0(sizeof(InteractionFunctorCharacterSetBool), 1);
    new (result) InteractionFunctorCharacterSetBool(kSetBoolFns[idx], 0);
    reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(dword_20D7600))[idx] = (uint32_t)(uintptr_t)(result);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_97E610  (binary VA: 0x97e610)
// Original: sub_97E610
// ----------------------------------------------------------------------------
int sub_97E610()
{
  int v0;
  int v1;
  int result;
  int i;
  int v4;

  v0 = dword_20D7600;
  v1 = (dword_20D7604 - dword_20D7600) >> 2;
  result = v1;
  if ( v1 > 0 )
  {
    for ( i = 0; i != v1; ++i )
    {
      v4 = *(uint32_t *)(v0 + 4 * i);
      if ( v4 != 0 )
      {
        G4_VCALL<void>(v4, 4);
        v0 = dword_20D7600;
      }
    }
    result = (dword_20D7604 - v0) >> 2;
  }
  if ( result != 0 )
    dword_20D7604 = v0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_97E680  (binary VA: 0x97e680)
// Original: sub_97E680
// ----------------------------------------------------------------------------
int sub_97E680(int a1)
{
  int v1;
  int v2;
  const char *s2;
  char *v4;
  int v5;
  int v7;
  char *s1;

  v1 = sub_8F0680();
  v2 = 2;
  if ( a1 != v1 )
  {
    s2 = (const char *)dword_20D7798;
    sub_C180D0(&s1);
    v4 = s1;
    v5 = strcmp(s1, s2);
    if ( v4 - 12 != (char *)&unk_20D3E6C && __sync_fetch_and_add((volatile int32_t *)v4 - 1, 0xFFFFFFFF) <= 0 )
    {
      v7 = v5;
      gll_operator_delete_arr((int)(uintptr_t)(v4 - 12));
      v5 = v7;
    }
    v2 = 4;
    if ( v5 != 0 )
      return (uint8_t)sub_C16830(a1) == 0 ? 7 : 9;
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_97E740  (binary VA: 0x97e740)
// Original: sub_97E740
// ----------------------------------------------------------------------------
int sub_97E740(int a1, int a2, int a3)
{
  int v3;
  char *s;
  size_t v5;
  int v7;

  g4_std::string::construct_copy(a1, a3);
  v3 = *(uint32_t *)(a2 + 3420);
  if ( v3 >= 0 && (int32_t)dword_20D7DA0 > v3 )
  {
    v7 = *(uint32_t *)(dword_20D7D90 + (v3 << 6) + 48);
    if ( g4_std::string::compare(a3, "ev_impact_npc_kick") != 0 )
    {
      if ( g4_std::string::compare(a3, "ev_impact_npc_kick_low") == 0 )
      {
        if ( v7 <= 1 )
          return a1;
        s = *(char **)(*(uint32_t *)(dword_20D7D90 + (*(uint32_t *)(a2 + 3420) << 6) + 44) + 4);
        goto LABEL_6;
      }
      if ( g4_std::string::compare(a3, "ev_impact_npc_punch_high") == 0 )
      {
        if ( v7 <= 2 )
          return a1;
        s = *(char **)(*(uint32_t *)(dword_20D7D90 + (*(uint32_t *)(a2 + 3420) << 6) + 44) + 8);
        goto LABEL_6;
      }
      if ( g4_std::string::compare(a3, "ev_impact_npc_punch_low") == 0 && v7 > 3 )
      {
        s = *(char **)(*(uint32_t *)(dword_20D7D90 + (*(uint32_t *)(a2 + 3420) << 6) + 44) + 12);
        goto LABEL_6;
      }
    }
    else if ( v7 > 0 )
    {
      s = **(char ***)(dword_20D7D90 + (*(uint32_t *)(a2 + 3420) << 6) + 44);
LABEL_6:
      v5 = strlen(s);
      g4_std_compat::string_assign(a1, s, v5);
    }
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_97E8D0  (binary VA: 0x97e8d0)
// Original: sub_97E8D0
// ----------------------------------------------------------------------------
int sub_97E8D0(int a1, int a2, uint8_t a3)
{
  *(uint32_t *)(a1 + 3744) = a2;
  *(uint8_t *)(a1 + 3748) = (uint8_t)a3;
  *(uint8_t *)(a1 + 3749) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_97E8F0  (binary VA: 0x97e8f0)
// Original: sub_97E8F0
// ----------------------------------------------------------------------------
int sub_97E8F0(int a1)
{
  *(uint32_t *)(a1 + 3744) = -1;
  *(uint8_t *)(a1 + 3748) = 0;
  *(uint8_t *)(a1 + 3749) = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_97E970  (binary VA: 0x97e970)
// Original: sub_97E970
// ----------------------------------------------------------------------------
int sub_97E970(int a1, int a2)
{
  int result;

  result = *(uint32_t *)(a1 + 1148);
  if ( result != 0 )
  {
    *(uint32_t *)(a1 + 1152) = a2;
    sub_A6DB00(result, a2);
    return sub_A6DB30(*(uint32_t *)(a1 + 1148));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_97E9D0  (binary VA: 0x97e9d0)
// Original: sub_97E9D0
// ----------------------------------------------------------------------------
bool sub_97E9D0(int a1, uint8_t *a2)
{
  uint8_t *v2;
  int v3;
  float v4; // xmm2_4
  float v5; // xmm1_4
  float v6; // xmm0_4
  float v7; // xmm1_4
  bool result;
  char v9;
  int v10;
  float v11;
  union {
    alignas(16) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u0;
  float &v12 = _g4_u0._m0;
  float &v13 = _g4_u0._s1._m;
  float &v14 = _g4_u0._s2._m;
  union {
    alignas(4) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u1;
  float &v15 = _g4_u1._m0;
  float &v16 = _g4_u1._s1._m;
  float &v17 = _g4_u1._s2._m;

  v2 = a2;
  if ( a2 == nullptr )
  {
    v2 = *(uint32_t *)(a1 + 168) == 22 ? *(uint8_t **)(a1 + 2312) : *(uint8_t **)(a1 + 2296);
    if ( v2 == nullptr )
      return false;
  }
  if ( !sub_5ECA00((int)(uintptr_t)(v2)) || (v9 = sub_5EC9B0(v2), result = false, v9 == 0) )
  {
    (*(void (**)(float *, uint32_t))(*(uint32_t *)v2 + 52))(&v15, (uint32_t)(uintptr_t)(v2));
    (*(void (**)(float *, uint32_t))(*(uint32_t *)a1 + 52))(&v12, (uint32_t)(uintptr_t)(a1));
    v3 = *(uint32_t *)(a1 + 2892);
    v4 = (float)(v12 - v15) * (float)(v12 - v15);
    v5 = (float)(v14 - v17) * (float)(v14 - v17);
    v6 = (float)((float)((float)(v13 - v16) * (float)(v13 - v16)) + v4) + v5;
    if ( (unsigned int)(v3 - 1) > 0x95 )
    {
      v11 = (float)((float)((float)(v13 - v16) * (float)(v13 - v16)) + v4) + v5;
      v6 = v11;
      if ( a1 != sub_8F0680() || (v6 = v11, sub_5ECA00((int)(uintptr_t)(v2))) && v2[3752] != 0 )
      {
        v7 = 22500.0;
      }
      else
      {
        v10 = *(uint32_t *)(G4_VCALL<int>(a1, 428) + 640);
        v6 = v11;
        v7 = (float)(int32_t)((*(uint32_t *)((*(int (**)(int))(*(uint32_t *)a1 + 428))(a1) + 640) * v10));
      }
    }
    else
    {
      v7 = (float)(v3 * v3);
    }
    if ( v2 == *(uint8_t **)(a1 + 2296) && *(uint8_t *)(a1 + 4144) != 0 )
      v7 = v7 + v7;
    return v7 >= v6;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_97EB90  (binary VA: 0x97eb90)
// Original: sub_97EB90
// ----------------------------------------------------------------------------
bool sub_97EB90(int a1)
{
  uint32_t *v1;
  bool result;

  v1 = *(uint32_t **)(a1 + 1836);
  result = false;
  if ( v1 != nullptr )
    return (*(int (**)(int, int, uint32_t))(*(uint32_t *)((char *)v1 + *(uint32_t *)(*v1 - 12)) + 68))(
             (int)(uintptr_t)(v1) + *(uint32_t *)(*v1 - 12),
             1,
             0) != 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_97EBD0  (binary VA: 0x97ebd0)
// Original: sub_97EBD0
// ----------------------------------------------------------------------------
int sub_97EBD0(int a1)
{
  int result;
  uint32_t *v2;

  result = 0;
  if ( *(uint32_t *)(a1 + 3668) == 1 )
  {
    v2 = *(uint32_t **)(a1 + 1836);
    if ( v2 != nullptr )
      return (*(int (**)(int))(*(uint32_t *)((char *)v2 + *(uint32_t *)(*v2 - 12)) + 56))((int)(uintptr_t)(v2) + *(uint32_t *)(*v2 - 12));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_97F0C0  (binary VA: 0x97f0c0)
// Original: sub_97F0C0
// ----------------------------------------------------------------------------
int sub_97F0C0(int a1)
{
  int result;
  int v2;
  int v3;
  uint32_t v4[6];

  result = 0;
  v2 = *(uint32_t *)(a1 + 4280);
  if ( v2 != 0 )
  {
    v3 = *(uint32_t *)(a1 + 4300);
    if ( v3 != 0 || *(uint8_t *)(a1 + 4295) == 0 || *(uint32_t *)(a1 + 4288) != 0 )
    {
      if ( v3 < (int32_t)(-858993459 * (((int32_t)(*(uint32_t *)(v2 + 532) - *(uint32_t *)(v2 + 528))) >> 2) - 1)
        || *(uint8_t *)(a1 + 4292) != 0
        || *(uint32_t *)(a1 + 4288) != 0 )
      {
        memset(v4, 0, 12);
        return sub_8EFD40(v2, v3, v4);
      }
      else
      {
        return 0;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_97F280  (binary VA: 0x97f280)
// Original: sub_97F280
// ----------------------------------------------------------------------------
int sub_97F280(int a1, uint32_t *a2)
{
  int result;
  int v3;

  result = 0;
  v3 = *(uint32_t *)(a1 + 4280);
  if ( v3 != 0 )
    return sub_8EFD40(v3, *(uint32_t *)(a1 + 4304), a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_97F2C0  (binary VA: 0x97f2c0)
// Original: sub_97F2C0
// ----------------------------------------------------------------------------
int sub_97F2C0(int a1, uint32_t *a2)
{
  int result;
  int v3;

  result = 0;
  v3 = *(uint32_t *)(a1 + 4280);
  if ( v3 != 0 )
    return sub_8EFD40(v3, *(uint32_t *)(a1 + 4300), a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_97F450  (binary VA: 0x97f450)
// Original: sub_97F450
// ----------------------------------------------------------------------------
void sub_97F450(int *a1)
{
  int v1;
  int v2;
  int v3;
  int i;
  bool v5;
  int v6;
  float v7; // xmm3_4
  int v8;
  int v9;
  float v10; // xmm1_4
  int v11;
  alignas(16) int v12[3];
  int v13;
  union {
    alignas(16) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u0;
  float &v14 = _g4_u0._m0;
  float &v15 = _g4_u0._s1._m;
  float &v16 = _g4_u0._s2._m;
  union {
    alignas(4) uint8_t _g4_raw[12];
    int _m0;
    struct { uint8_t _p[4]; int _m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
  } _g4_u1;
  int &v17 = _g4_u1._m0;
  int &v18 = _g4_u1._s1._m;
  int &v19 = _g4_u1._s2._m;
  union {
    alignas(8) uint8_t _g4_raw[12];
    int _m0;
    struct { uint8_t _p[4]; int _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u2;
  int &v20 = _g4_u2._m0;
  int &v21 = _g4_u2._s1._m;
  float &v22 = _g4_u2._s2._m;
  float v23[3];
  alignas(16) uint32_t v24[3];
  uint32_t v25[3];
  alignas(8) uint32_t v26[3];
  uint32_t v27[6];

  v1 = a1[1070];
  v2 = v1;
  if ( v1 != 0 )
  {
    v3 = *(uint32_t *)(v1 + 532) - *(uint32_t *)(v1 + 528);
    v14 = 0.0;
    v15 = 0.0;
    v16 = 0.0;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    v20 = 0;
    v21 = 0;
    v22 = 0.0;
    v12[0] = 0;
    if ( v3 > 19 )
    {
      for ( i = 0; i < (int32_t)(-858993459 * (((int32_t)(*(uint32_t *)(v1 + 532) - *(uint32_t *)(v1 + 528))) >> 2)); ++i )
      {
        v5 = a1[1075] == i;
        HIBYTE(v12[0]) = -1;
        LOBYTE(v12[0]) = -1;
        if ( v5 )
          *(uint16_t *)((char *)v12 + 1) = 0;
        else
          *(uint16_t *)((char *)v12 + 1) = -1;
        sub_8EFD40(v1, i, &v14);
        v16 = v16 + 200.0;
        sub_62B340((int)(uintptr_t)(&v14), 100.0, 0x168u, v12);
        if ( a1[1075] == i && a1[1085] > 0 )
        {
          v6 = *a1;
          v13 = -8355712;
          v7 = 0.0;
          if ( (*(int (**)(int *))(v6 + 456))(a1) != 0 )
          {
            v8 = a1[1070];
            if ( v8 == 0 || (v7 = 0.0, *(uint8_t *)(v8 + 552) != 0) )
            {
              v11 = dword_20D9570;
              v9 = G4_VCALL<int>(a1, 456);
              v7 = (float)*(int *)(v11 + 184 * sub_86F9D0(v9) + 40);
            }
          }
          v10 = *((float *)a1 + 1087) + v15;
          v23[0] = *((float *)a1 + 1086) + v14;
          v23[1] = v10;
          v23[2] = v16 + v7;
          sub_62B340((int)(uintptr_t)(v23), 100.0, 0x168u, &v13);
        }
        if ( i == 0 )
        {
          sub_62B340((int)(uintptr_t)(&v14), 10.0, 0x168u, v12);
          if ( *((uint8_t *)a1 + 4294) == 0 )
          {
            v2 = a1[1070];
            if ( (int32_t)(*(uint32_t *)(v2 + 532) - *(uint32_t *)(v2 + 528)) <= 39 )
              break;
            sub_8EFD40(v2, 1, &v20);
            v25[0] = v20;
            v25[1] = v21;
            *(float *)v24 = v14;
            *(float *)&v24[1] = v15;
            *(float *)&v24[2] = v16;
            v22 = v22 + 200.0;
            *(float *)&v25[2] = v22;
            sub_62AD70((int)(uintptr_t)(v24), (int)(uintptr_t)(v25), 0.0, v12[0]);
          }
        }
        v1 = a1[1070];
        v2 = v1;
      }
    }
    if ( a1[1072] != 0 && *((uint8_t *)a1 + 4292) == 0 )
    {
      sub_8EFD40(v2, 0, &v17);
      sub_8EFD40(a1[1070], -858993459 * ((*(uint32_t *)(a1[1070] + 532) - *(uint32_t *)(a1[1070] + 528)) >> 2) - 1, &v20);
      v27[0] = v20;
      v27[1] = v21;
      *(float *)&v27[2] = v22;
      v26[0] = v17;
      v26[1] = v18;
      v26[2] = v19;
      sub_62AD70((int)(uintptr_t)(v26), (int)(uintptr_t)(v27), 200.0, -1);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_97F820  (binary VA: 0x97f820)
// Original: sub_97F820
// ----------------------------------------------------------------------------
void sub_97F820(int a1)
{
  int v1;
  char v2;
  void **v3;
  uint32_t **v4;
  uint32_t *v5;
  unsigned int v6;
  unsigned int v7;
  uint32_t *v8;
  unsigned int v9;
  unsigned int v10;
  unsigned int v11;
  unsigned int v12;
  void **v13;
  int v14;
  unsigned int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  struct alignas(4) {
    void *v20;
    int v21;
    int v22;
  } s_v20;
  alignas(4) uint8_t v23[12];
  alignas(4) uint8_t v24[12];
  alignas(4) uint8_t v25[12];
  alignas(4) uint8_t v26[12];
  alignas(4) uint8_t v27[12];
  alignas(4) uint8_t v28[12];
  alignas(4) uint8_t v29[12];
  alignas(4) uint8_t v30[12];
  alignas(4) uint8_t v31[12];
  alignas(4) uint8_t v32[12];
  alignas(4) uint8_t v33[12];
  uint32_t v34[3];

  v14 = a1;
  if ( *(uint8_t *)(a1 + 3538) != 0 )
  {
    v1 = *(uint32_t *)(a1 + 2184);
    if ( v1 != 0 )
    {
      v16 = -16776961;
      (*(void (**)(uint8_t *, uint32_t))(*(uint32_t *)v1 + 52))(v23, (uint32_t)(uintptr_t)(v1));
      sub_62B340((int)(uintptr_t)(v23), 100.0, 0x168u, &v16);
      (*(void (**)(uint8_t *, int))(**(uint32_t **)(v14 + 2184) + 52))(v25, (int)(uintptr_t)(*(uint32_t **)(v14 + 2184)));
      (*(void (**)(uint8_t *, uint32_t))(*(uint32_t *)v14 + 52))(v24, (uint32_t)(uintptr_t)(v14));
      sub_62AD70((int)(uintptr_t)(v24), (int)(uintptr_t)(v25), 0.0, -1);
      if ( *(uint8_t *)(v14 + 3541) != 0 )
      {
        v8 = (uint32_t *)sub_8EB590(*(uint32_t *)(v14 + 2184));
        if ( (unsigned int)(v8[1] - *v8) >> 2 != 0 )
        {
          v9 = 0;
          v10 = 0;
          do
          {
            v17 = -1;
            ++v9;
            v12 = v10;
            (*(void (**)(uint8_t *, int))(**(uint32_t **)(*v8 + 4 * v10) + 52))(v26, (int)(uintptr_t)(*(uint32_t **)(*v8 + 4 * v10)));
            sub_62B340((int)(uintptr_t)(v26), 50.0, 0x168u, &v17);
            (*(void (**)(uint8_t *, int))(**(uint32_t **)(*v8 + 4 * v12) + 52))(v28, (int)(uintptr_t)(*(uint32_t **)(*v8 + 4 * v12)));
            (*(void (**)(uint8_t *, int))(**(uint32_t **)(v14 + 2184) + 52))(v27, (int)(uintptr_t)(*(uint32_t **)(v14 + 2184)));
            sub_62AD70((int)(uintptr_t)(v27), (int)(uintptr_t)(v28), 0.0, -1);
            v10 = v9;
          }
          while ( v9 < ((int32_t)(v8[1] - *v8)) >> 2 );
        }
      }
    }
  }
  if ( *(uint8_t *)(v14 + 3539) != 0 )
  {
    v2 = *(uint8_t *)(v14 + 3540);
    s_v20.v20 = nullptr;
    s_v20.v21 = 0;
    s_v20.v22 = 0;
    if ( v2 == 0 )
      goto LABEL_6;
  }
  else
  {
    if ( *(uint8_t *)(v14 + 3540) == 0 )
      return;
    s_v20.v20 = nullptr;
    s_v20.v21 = 0;
    s_v20.v22 = 0;
  }
  if ( *(uint32_t *)(v14 + 2296) != 0 )
  {
    v3 = &s_v20.v20;
    sub_92D9F0(v14, *(uint32_t *)(v14 + 2296), (int)(uintptr_t)(&s_v20.v20));
    goto LABEL_7;
  }
LABEL_6:
  v3 = &s_v20.v20;
  sub_92D8C0((uint32_t *)v14, (int)(uintptr_t)(&s_v20.v20));
LABEL_7:
  v4 = (uint32_t **)s_v20.v20;
  if ( (unsigned int)(s_v20.v21 - (uint32_t)(uintptr_t)(s_v20.v20)) >> 2 != 0 )
  {
    v15 = 0;
    do
    {
      v18 = -1;
      (*(void (**)(uint8_t *, int))(*v4[v15] + 52))(v29, (int)(uintptr_t)(v4[v15]));
      sub_62B340((int)(uintptr_t)(v29), 100.0, 0x168u, &v18);
      (*(void (**)(uint8_t *, int))(**((uint32_t **)*v3 + v15) + 52))(v31, (int)(uintptr_t)(*((uint32_t **)*v3 + v15)));
      (*(void (**)(uint8_t *, uint32_t))(*(uint32_t *)v14 + 52))(v30, (uint32_t)(uintptr_t)(v14));
      sub_62AD70((int)(uintptr_t)(v30), (int)(uintptr_t)(v31), 0.0, -1);
      if ( *(uint8_t *)(v14 + 3541) != 0 )
      {
        v5 = (uint32_t *)sub_8EB590(*((uint32_t *)*v3 + v15));
        if ( (unsigned int)(v5[1] - *v5) >> 2 != 0 )
        {
          v13 = v3;
          v6 = 0;
          v7 = 0;
          do
          {
            v19 = -1;
            ++v7;
            v11 = v6;
            (*(void (**)(uint8_t *, int))(**(uint32_t **)(*v5 + 4 * v6) + 52))(v32, (int)(uintptr_t)(*(uint32_t **)(*v5 + 4 * v6)));
            sub_62B340((int)(uintptr_t)(v32), 50.0, 0x168u, &v19);
            (*(void (**)(uint32_t *, int))(**(uint32_t **)(*v5 + 4 * v11) + 52))(v34, (int)(uintptr_t)(*(uint32_t **)(*v5 + 4 * v11)));
            (*(void (**)(uint8_t *, int))(**((uint32_t **)*v13 + v15) + 52))(v33, (int)(uintptr_t)(*((uint32_t **)*v13 + v15)));
            sub_62AD70((int)(uintptr_t)(v33), (int)(uintptr_t)(v34), 0.0, -1);
            v6 = v7;
          }
          while ( v7 < ((int32_t)(v5[1] - *v5)) >> 2 );
          v3 = v13;
        }
      }
      v4 = (uint32_t **)*v3;
      ++v15;
    }
    while ( v15 < ((uint8_t *)v3[1] - (uint8_t *)*v3) >> 2 );
  }
  if ( v4 != nullptr )
    opDelete(v4);
}

// ----------------------------------------------------------------------------
// Function: sub_97FD30  (binary VA: 0x97fd30)
// Original: sub_97FD30
// ----------------------------------------------------------------------------
bool sub_97FD30(int a1)
{
  return *(uint32_t *)(a1 + 168) == 22;
}

// ----------------------------------------------------------------------------
// Function: sub_97FD50  (binary VA: 0x97fd50)
// Original: sub_97FD50
// ----------------------------------------------------------------------------
bool sub_97FD50(int a1)
{
  return sub_8F0680() == a1;
}

// ----------------------------------------------------------------------------
// Function: sub_97FD80  (binary VA: 0x97fd80)
// Original: sub_97FD80
// ----------------------------------------------------------------------------
uint32_t * sub_97FD80(int a1)
{
  float v1; // xmm0_4
  uint32_t *result;
  union {
    alignas(4) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u0;
  float &v3 = _g4_u0._m0;
  float &v4 = _g4_u0._s1._m;
  float &v5 = _g4_u0._s2._m;

  v1 = 0.0;
  result = *(uint32_t **)(a1 + 1836);
  if ( result != nullptr )
  {
    result = (uint32_t *)(*(int (**)(float *, int))(*(uint32_t *)((char *)result + *(uint32_t *)(*result - 12)) + 100))(&v3, (int)(uintptr_t)((uint32_t *)((char *)result + *(uint32_t *)(*result - 12))));
    v1 = fsqrt((float)((float)(v4 * v4) + (float)(v3 * v3)) + (float)(v5 * v5)) * 0.036000002f;
  }
  *(float *)(a1 + 3172) = v1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_97FE00  (binary VA: 0x97fe00)
// Original: sub_97FE00
// ----------------------------------------------------------------------------
uint32_t * sub_97FE00(uint32_t *a1)
{
  uint32_t *result;
  int v2;
  uint32_t *v3;

  result = a1;
  if ( a1[917] != 5 )
  {
    v2 = a1[711];
    if ( v2 >= 0 && v2 < (unsigned int)dword_20D9820 )
    {
      v3 = (uint32_t *)(dword_20D9810 + (v2 << 6));
      a1[677] = v3[3];
      a1[678] = v3[4];
      a1[679] = v3[7];
      a1[680] = v3[9];
      a1[681] = v3[5];
      a1[682] = v3[6];
      a1[683] = v3[10];
      a1[684] = v3[8];
      a1[685] = v3[11];
      a1[686] = v3[13];
      a1[687] = v3[14];
      a1[688] = v3[15];
      a1[689] = v3[12];
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_97FEC0  (binary VA: 0x97fec0)
// Original: sub_97FEC0
// ----------------------------------------------------------------------------
int sub_97FEC0(int a1)
{
  int i;
  int result;
  int v3;
  float v4;
  union {
    alignas(8) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
  } _g4_u0;
  float &v5 = _g4_u0._m0;
  float &v6 = _g4_u0._s1._m;

  for ( i = 0; i != 15; ++i )
  {
    result = *(uint32_t *)(a1 + 4 * i + 4884);
    if ( result != 0 )
    {
      result = *(uint32_t *)(*(uint32_t *)(a1 + 4880) + 4 * i + 4);
      if ( result != 0 )
      {
        (*(void (**)(float *, uint32_t))(*(uint32_t *)result + 100))(
          &v5,
          *(uint32_t *)(*(uint32_t *)(a1 + 4880) + 4 * i + 4));
        v3 = *(uint32_t *)(a1 + 4880);
        v4 = v4 + *(float *)a1;
        v5 = v5 + *(float *)(a1 + 4);
        v6 = v6 + *(float *)(a1 + 8);
        result = (*(int (**)(uint32_t))(**(uint32_t **)(v3 + 4 * i + 4) + 96))(*(uint32_t *)(v3 + 4 * i + 4));
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_97FF70  (binary VA: 0x97ff70)
// Original: sub_97FF70
// ----------------------------------------------------------------------------
int sub_97FF70(int a1, float a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_97ff70)((uint32_t)a1, COERCE_UNSIGNED_INT(a2));
}

// ----------------------------------------------------------------------------
// Function: sub_980250  (binary VA: 0x980250)
// Original: sub_980250
// ----------------------------------------------------------------------------
long double sub_980250(float a1, float a2, float a3)
{
  float v3; // xmm1_4
  float v4; // xmm2_4
  float v5; // xmm4_4

  v3 = a1;
  v4 = a2;
  if ( a3 >= 1.5707964f )
  {
    v5 = 1.5707964f;
    v3 = a2;
    v4 = COERCE_FLOAT(_mm_cvtsi128_si32(g4_m128_from<__m128i>(LODWORD(a1))));
  }
  else
  {
    v5 = 0.0;
  }
  return (float)((float)(fminf(fmaxf((float)(a3 - v5) * 0.63661975f, 0.0), 1.0) * (float)(v4 - v3)) + v3);
}

// ----------------------------------------------------------------------------
// Function: sub_9802F0  (binary VA: 0x9802f0)
// Original: sub_9802F0
// ----------------------------------------------------------------------------
float * sub_9802F0(int a1)
{
  int *v1;
  float v3[6];

  v1 = (int *)G4_VCALL<int>(a1, 168);
  return sub_5EBF20(v3, v1);
}

// ----------------------------------------------------------------------------
// Function: sub_980320  (binary VA: 0x980320)
// Original: sub_980320
// ----------------------------------------------------------------------------
int sub_980320(int a1, int a2)
{
  *(uint32_t *)(a1 + 3220) = a2;
  *(uint8_t *)(a1 + 3216) = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_980340  (binary VA: 0x980340)
// Original: sub_980340
// ----------------------------------------------------------------------------
int sub_980340(int a1)
{
  int result;

  result = sub_8F0680();
  if ( a1 == result )
    *(uint32_t *)(a1 + 3220) = 953267991;
  else
    *(uint32_t *)(a1 + 3220) = 944879383;
  *(uint8_t *)(a1 + 3216) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9803C0  (binary VA: 0x9803c0)
// Original: sub_9803C0
// ----------------------------------------------------------------------------
void sub_9803C0()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_9803D0  (binary VA: 0x9803d0)
// Original: sub_9803D0
// ----------------------------------------------------------------------------
int sub_9803D0(int a1, unsigned int a2, char a3)
{
  return sub_8EDC10(*(uint32_t *)(a1 + 1132), a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_980410  (binary VA: 0x980410)
// Original: sub_980410
// ----------------------------------------------------------------------------
int sub_980410(int a1, char a2)
{
  return sub_8ED6E0(*(uint32_t **)(a1 + 1132), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_980450  (binary VA: 0x980450)
// Original: sub_980450
// ----------------------------------------------------------------------------
bool sub_980450(uint32_t *a1, float a2)
{
  int v2;
  bool result;
  union {
    alignas(4) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u0;
  float &v4 = _g4_u0._m0;
  float &v5 = _g4_u0._s1._m;
  float &v6 = _g4_u0._s2._m;
  union {
    alignas(8) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u1;
  float &v7 = _g4_u1._m0;
  float &v8 = _g4_u1._s1._m;
  float &v9 = _g4_u1._s2._m;

  if ( a1[42] == 22 )
    v2 = a1[578];
  else
    v2 = a1[574];
  result = false;
  if ( v2 != 0 )
  {
    (*(void (**)(float *, uint32_t))(*(uint32_t *)v2 + 52))(&v7, (uint32_t)(uintptr_t)(v2));
    (*(void (**)(float *, int))(*a1 + 52))(&v4, (int)(uintptr_t)(a1));
    return (float)(a2 * a2) >= (float)((float)((float)((float)(v5 - v8) * (float)(v5 - v8))
                                             + (float)((float)(v4 - v7) * (float)(v4 - v7)))
                                     + (float)((float)(v6 - v9) * (float)(v6 - v9)));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_980500  (binary VA: 0x980500)
// Original: sub_980500
// ----------------------------------------------------------------------------
int sub_980500(int64_t a1)
{
  int result;

  result = a1;
  if ( *(uint16_t *)(a1 + 3201) == 0 )
  {
    *(uint64_t *)(a1 + 2392) = *(uint64_t *)HIDWORD(a1);
    *(uint32_t *)(a1 + 2400) = *(uint32_t *)(HIDWORD(a1) + 8);
    *(uint8_t *)(a1 + 2404) = 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_980540  (binary VA: 0x980540)
// Original: sub_980540
// ----------------------------------------------------------------------------
bool sub_980540(int a1, int a2)
{
  bool result;
  float v3; // xmm2_4
  double v4; // xmm2_8
  float v5; // xmm0_4
  float v6;
  float v7;
  alignas(8) float v8[3];
  float v9[3];
  union {
    alignas(16) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
  } _g4_u0;
  float &v10 = _g4_u0._m0;
  float &v11 = _g4_u0._s1._m;

  (*(void (**)(float *, uint32_t))(*(uint32_t *)a1 + 52))(v9, (uint32_t)(uintptr_t)(a1));
  (*(void (**)(float *, uint32_t))(*(uint32_t *)a2 + 52))(v8, (uint32_t)(uintptr_t)(a2));
  v7 = v8[0] - v9[0];
  v6 = v8[1] - v9[1];
  (*(void (**)(float *, int))(*(uint32_t *)a1 + 296))(&v10, (int)(uintptr_t)((uint32_t *)a1));
  result = false;
  v3 = (float)(v6 * v11) + (float)(v7 * v10);
  if ( v3 >= 0.0 )
  {
    v4 = v3;
    result = false;
    if ( v4 != 0.0 )
    {
      v5 = acos(
             fmin(
               fmax(
                 v4
               / ((double)fsqrt((float)(v11 * v11) + (float)(v10 * v10))
                * fsqrt((float)(v6 * v6) + (float)(v7 * v7))),
                 -1.0),
               1.0))
         * 57.29577951308232;
      return v5 <= 30.0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_980690  (binary VA: 0x980690)
// Original: sub_980690
// ----------------------------------------------------------------------------
int sub_980690(int a1)
{
  unsigned int v1;
  uint16_t *v2;
  uint16_t *v3;
  uint16_t *v4;
  unsigned int v5;
  int result;
  uint16_t *v7;

  v1 = 32;
  v2 = (uint16_t *)(a1 + 1208);
  *(uint32_t *)(a1 + 1272) = 0;
  if ( ((a1 + 1208) & 1) != 0 )
  {
    v2 = (uint16_t *)(a1 + 1209);
    *(uint8_t *)(a1 + 1208) = 0;
    LOBYTE(v1) = 31;
    if ( ((a1 + 1209) & 2) == 0 )
      goto LABEL_3;
  }
  else if ( (((uint8_t)a1 - 72) & 2) == 0 )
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
  v4 = (uint16_t *)(a1 + 1240);
  v5 = 32;
  if ( ((a1 + 1240) & 1) != 0 )
  {
    v4 = (uint16_t *)(a1 + 1241);
    *(uint8_t *)(a1 + 1240) = 0;
    LOBYTE(v5) = 31;
    if ( ((a1 + 1241) & 2) == 0 )
      goto LABEL_9;
  }
  else if ( (((uint8_t)a1 - 40) & 2) == 0 )
  {
    goto LABEL_9;
  }
  *v4 = 0;
  v5 -= 2;
  ++v4;
LABEL_9:
  result = 0;
  memset(v4, 0, 4 * (v5 >> 2));
  v7 = &v4[2 * (v5 >> 2)];
  if ( (v5 & 2) != 0 )
    *v7++ = 0;
  if ( (v5 & 1) != 0 )
    *(uint8_t *)v7 = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_980970  (binary VA: 0x980970)
// Original: sub_980970
// ----------------------------------------------------------------------------
int sub_980970(int a1)
{
  return *(uint8_t *)(a1 + 1915);
}

// ----------------------------------------------------------------------------
// Function: sub_980980  (binary VA: 0x980980)
// Original: sub_980980
// ----------------------------------------------------------------------------
int sub_980980(int a1, int a2)
{
  int v2;
  uint32_t *v3;
  int v4;
  int v5;
  char v6; // bp
  unsigned int v7;
  char *v8;
  int v9;
  int v10;
  int v11;
  float v12; // xmm0_4
  int v13;
  int v14;
  int v15;
  int result;
  int v17;
  int v18;
  int v19;
  bool v20;
  uint32_t *v21;
  unsigned int v22;
  char *v23;
  int v24;
  float v25;
  int v26;
  unsigned int v27;

  v2 = dword_20D9EF0 + 104 * *(uint32_t *)(a1 + 1896);
  v27 = *(uint32_t *)(v2 + 20);
  v22 = *(uint32_t *)(v2 + 12);
  v3 = *(uint32_t **)(a1 + 2280);
  v4 = (((int32_t)(*(uint32_t *)(a1 + 2284) - (int)(uintptr_t)(v3))) >> 3) - 1;
  if ( v4 < 0 )
  {
    v12 = 0.0;
    v13 = a1;
    v25 = 0.0;
    goto LABEL_17;
  }
  v5 = 8 * (((int32_t)(*(uint32_t *)(a1 + 2284) - (int)(uintptr_t)(v3))) >> 3) - 8;
  v26 = 0;
  v24 = 0;
  while ( 1 )
  {
    *(uint32_t *)((char *)v3 + v5 + 4) += a2;
    v3 = *(uint32_t **)(a1 + 2280);
    v6 = 1;
    v21 = (uint32_t *)((char *)v3 + v5);
    v7 = *(uint32_t *)((char *)v3 + v5 + 4);
    if ( v7 <= v22 )
    {
      v24 += *(uint32_t *)((char *)v3 + v5);
      v6 = 0;
    }
    if ( v7 > v27 )
      break;
    v26 += *v21;
LABEL_4:
    v5 -= 8;
    if ( --v4 < 0 )
      goto LABEL_16;
  }
  if ( v6 == 0 )
    goto LABEL_4;
  v23 = (char *)(v21 + 2);
  if ( v21 + 2 == v3 )
  {
LABEL_16:
    v12 = (float)v24;
    v13 = a1;
    v25 = (float)v26;
    goto LABEL_17;
  }
  v8 = *(char **)(a1 + 2284);
  v9 = 0;
  if ( v23 != v8 )
  {
    v9 = (v8 - v23) >> 3;
    if ( v9 > 0 )
    {
      v10 = 0;
      do
      {
        v11 = v21[v10 + 3];
        --v9;
        v3[v10] = v21[v10 + 2];
        v3[v10 + 1] = v11;
        v10 += 2;
      }
      while ( v9 != 0 );
      v9 = ((int32_t)(*(uint32_t *)(a1 + 2284) - (int)(uintptr_t)(v23))) >> 3;
    }
  }
  v12 = (float)v24;
  *(uint32_t *)(a1 + 2284) = (uint32_t)(uintptr_t)(&v3[2 * v9]);
  v13 = a1;
  v25 = (float)v26;
LABEL_17:
  v14 = v13 + 280;
  v15 = ((const G4SecureInt32 *)(uintptr_t)(v14))->GetRawValue();
  result = ((const G4SecureInt32 *)(uintptr_t)(v14))->GetRawValue();
  v17 = dword_20D9EF0 + 104 * *(uint32_t *)(a1 + 1896);
  v18 = *(uint32_t *)(v17 + 16);
  v19 = *(uint32_t *)(v17 + 8);
  if ( *(uint8_t *)(a1 + 1948) == 0
    || *(uint8_t *)(a1 + 1915) != 0
    || (float)((float)(v25 / (float)result) * 100.0) < (float)v18 )
  {
    if ( (float)((float)(v12 / (float)v15) * 100.0) >= (float)v19 )
    {
      result = a1;
      if ( *(uint8_t *)(a1 + 3751) == 0 && *(uint8_t *)(a1 + 3752) == 0 )
        goto LABEL_27;
    }
  }
  else
  {
    result = a1;
    if ( *(uint8_t *)(a1 + 3751) == 0 )
    {
      v20 = *(uint8_t *)(a1 + 3752) == 0;
      *(uint8_t *)(a1 + 1915) = 1;
      if ( v20 )
      {
LABEL_27:
        if ( *(uint8_t *)(result + 3750) == 0 )
          return sub_96D3D0(result, 1, 0);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_980C00  (binary VA: 0x980c00)
// Original: sub_980C00
// ----------------------------------------------------------------------------
int sub_980C00(int a1)
{
  int v1;
  int v2;
  int v3;
  const char *v5;
  const char *v6;
  const char *v7;

  v1 = glf::Stricmp((glf::Self *)off_20C1744[0], *(const char **)(a1 + 3408));
  v2 = 0;
  if ( v1 != 0 )
  {
    v3 = glf::Stricmp((glf::Self *)off_20C1748[0], *(const char **)(a1 + 3408));
    v2 = 1;
    if ( v3 != 0 )
      return glf::Stricmp((glf::Self *)off_20C174C[0], *(const char **)(a1 + 3408)) == 0 ? 2 : 0;
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_980C80  (binary VA: 0x980c80)
// Original: sub_980C80
// ----------------------------------------------------------------------------
char * sub_980C80(int a1)
{
  char *result;
  char *v2;
  char *i;
  char *v4;
  const char *haystack;

  result = (char *)G4_VCALL<int>(a1, 168);
  if ( result != nullptr )
  {
    result = (char *)glitch::scene::ISceneNode::getChildren((glitch::scene::ISceneNode::Self *)result);
    v2 = *(char **)result;
    for ( i = result; v2 != i; v2 = *(char **)v2 )
    {
      v4 = v2 - 4;
      if ( v2 == nullptr )
        v4 = nullptr;
      haystack = (const char *)G4_VCALL<int>(v4, 96);
      result = (char *)(strstr(haystack, "_lod"));
      if ( result != nullptr )
        result = (char *)G4_VCALL<int>(v4, 76, 0);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9812C0  (binary VA: 0x9812c0)
// Original: sub_9812C0
// ----------------------------------------------------------------------------
long double sub_9812C0(int a1, int a2)
{
  float v2; // xmm1_4
  float v3; // xmm2_4
  float v4; // xmm3_4
  float v7;
  float v8;
  float v9;
  float v10;
  uint32_t v11[3];
  alignas(8) uint32_t v12[3];
  float v13[3];
  alignas(16) float v14[6];

  (*(void (**)(uint32_t *, uint32_t))(*(uint32_t *)a2 + 52))(v12, (uint32_t)(uintptr_t)(a2));
  (*(void (**)(uint32_t *, uint32_t))(*(uint32_t *)a1 + 52))(v11, (uint32_t)(uintptr_t)(a1));
  v8 = *(float *)v11;
  v9 = *(float *)v12;
  v10 = *(float *)&v12[1];
  v7 = *(float *)&v11[1];
  (*(void (**)(float *, int))(*(uint32_t *)a1 + 220))(v14, (int)(uintptr_t)((uint32_t *)a1));
  (*(void (**)(float *, int))(*(uint32_t *)a2 + 220))(v13, (int)(uintptr_t)((uint32_t *)a2));
  v2 = v13[0] - v14[0];
  v3 = v13[1] - v14[1];
  v4 = (float)(v3 * v3) + (float)(v2 * v2);
  if ( v4 <= 0.0 )
    return -1.0;
  else
    return (float)((float)((float)((float)(v7 - v10) * v3) + (float)((float)(v8 - v9) * v2)) / v4);
}

// ----------------------------------------------------------------------------
// Function: sub_9813F0  (binary VA: 0x9813f0)
// Original: sub_9813F0
// ----------------------------------------------------------------------------
long double sub_9813F0(int a1, int a2, float a3, float *a4, float *a5)
{
  float v5; // xmm0_4
  float v6; // xmm3_4
  float v7; // xmm2_4
  float v8; // xmm0_4
  float v9; // xmm1_4
  float v11;
  union { float v12; float v13; };
  union { float v14; float v15; };
  float v16;
  float v17[3];
  alignas(8) float v18[3];
  float v19[3];
  alignas(16) float v20[6];

  (*(void (**)(float *, int))(*(uint32_t *)a1 + 220))(v18, (int)(uintptr_t)((uint32_t *)a1));
  v16 = v18[0] * a3;
  v14 = v18[1] * a3;
  v12 = v18[2] * a3;
  (*(void (**)(float *, uint32_t))(*(uint32_t *)a1 + 52))(v17, (uint32_t)(uintptr_t)(a1));
  v5 = v12 + v17[2];
  v6 = v16 + v17[0];
  a4[1] = v14 + v17[1];
  a4[2] = v5;
  *a4 = v6;
  (*(void (**)(float *, int))(*(uint32_t *)a2 + 220))(v20, (int)(uintptr_t)((uint32_t *)a2));
  v15 = v20[0] * a3;
  v13 = v20[1] * a3;
  v11 = a3 * v20[2];
  (*(void (**)(float *, uint32_t))(*(uint32_t *)a2 + 52))(v19, (uint32_t)(uintptr_t)(a2));
  v7 = v15 + v19[0];
  v8 = v13 + v19[1];
  v9 = v11 + v19[2];
  *a5 = v15 + v19[0];
  a5[1] = v8;
  a5[2] = v9;
  return (float)((float)((float)((float)(v8 - a4[1]) * (float)(v8 - a4[1]))
                       + (float)((float)(v7 - *a4) * (float)(v7 - *a4)))
               + (float)((float)(v9 - a4[2]) * (float)(v9 - a4[2])));
}

// ----------------------------------------------------------------------------
// Function: sub_9815B0  (binary VA: 0x9815b0)
// Original: sub_9815B0
// ----------------------------------------------------------------------------
int sub_9815B0(int a1)
{
  return G4_VCALL<int>(a1, 400, 1065353216);
}

// ----------------------------------------------------------------------------
// Function: sub_9815E0  (binary VA: 0x9815e0)
// Original: sub_9815E0
// ----------------------------------------------------------------------------
int sub_9815E0(int a1)
{
  int result;

  result = 1;
  if ( *(uint8_t *)(a1 + 3548) == 0 )
    return (uint8_t)byte_20D7644;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_981610  (binary VA: 0x981610)
// Original: sub_981610
// ----------------------------------------------------------------------------
int sub_981610(int a1)
{
  int result;
  int v2;

  result = a1;
  if ( *(uint32_t *)(a1 + 1084) != 7 )
  {
    v2 = 1056964608;
    if ( (*(uint8_t *)(a1 + 1873) & 2) != 0 )
      v2 = 1065353216;
    return (*(int (**)(uint32_t, int))(**(uint32_t **)(a1 + 1840) + 440))(*(uint32_t *)(a1 + 1840), v2);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_981670  (binary VA: 0x981670)
// Original: sub_981670
// ----------------------------------------------------------------------------
int sub_981670(int a1)
{
  int result;
  int v2;

  result = a1;
  if ( *(uint32_t *)(a1 + 1084) != 7 )
  {
    v2 = 1056964608;
    if ( (*(uint8_t *)(a1 + 1873) & 2) != 0 )
      v2 = 1065353216;
    return (*(int (**)(uint32_t, int))(**(uint32_t **)(a1 + 1840) + 440))(*(uint32_t *)(a1 + 1840), v2);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9816D0  (binary VA: 0x9816d0)
// Original: sub_9816D0
// ----------------------------------------------------------------------------
int sub_9816D0(int a1)
{
  *(uint32_t *)(a1 + 1872) |= 0x80u;
  *(uint32_t *)(a1 + 1876) = *(uint32_t *)(a1 + 1876);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_9816F0  (binary VA: 0x9816f0)
// Original: sub_9816F0
// ----------------------------------------------------------------------------
bool sub_9816F0(int a1, int a2)
{
  bool result;
  int v3;

  result = false;
  if ( a2 != -1 )
  {
    v3 = sub_A04BF0();
    return (int32_t)(sub_C01FB0(v3, a1 + 464, a2)) >= 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_981750  (binary VA: 0x981750)
// Original: sub_981750
// ----------------------------------------------------------------------------
int sub_981750(int a1, int a2, int a3)
{
  int v3;

  v3 = sub_A04BF0();
  return sub_C01270(v3, a1 + 464, a2, a1 + 464, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_9817B0  (binary VA: 0x9817b0)
// Original: sub_9817B0
// ----------------------------------------------------------------------------
int sub_9817B0(int a1, int a2)
{
  return *(uint32_t *)((&dword_20D7620)[3 * *(uint32_t *)(a1 + 604)] + 4 * a2);
}

// ----------------------------------------------------------------------------
// Function: sub_9817E0  (binary VA: 0x9817e0)
// Original: sub_9817E0
// ----------------------------------------------------------------------------
int sub_9817E0(int a1, int a2, int a3, int a4, int a5)
{
  int v5;
  int result;
  int v7;
  int v8;
  int v9;

  v5 = sub_A04BF0();
  result = sub_C01FB0(v5, a1 + 464, a2);
  v7 = *(uint32_t *)(a1 + 620);
  v9 = result;
  if ( v7 >= 0 )
  {
    result = sub_C01E70();
    if ( v7 < result )
    {
      sub_A04BF0();
      v8 = *(uint32_t *)sub_C01E90(v9);
      if ( (uint8_t)sub_C019B0(v9) != 0 )
      {
        *(uint32_t *)(a1 + 808) = a2;
        *(uint32_t *)(a1 + 796) = v9;
        *(uint32_t *)(a1 + 800) = a4;
        *(uint32_t *)(a1 + 792) = v8;
        *(uint32_t *)(a1 + 804) = a3;
        *(uint8_t *)(a1 + 785) = 0;
        *(uint8_t *)(a1 + 786) = 0;
        *(uint32_t *)(a1 + 816) = a5;
        return a5;
      }
      else
      {
        *(uint32_t *)(a1 + 764) = a2;
        *(uint32_t *)(a1 + 752) = v9;
        *(uint32_t *)(a1 + 756) = a4;
        *(uint32_t *)(a1 + 748) = v8;
        *(uint32_t *)(a1 + 760) = a3;
        *(uint8_t *)(a1 + 741) = 0;
        *(uint8_t *)(a1 + 742) = 0;
        *(uint32_t *)(a1 + 772) = a5;
        return a5;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_981910  (binary VA: 0x981910)
// Original: sub_981910
// ----------------------------------------------------------------------------
int sub_981910(int a1)
{
  int result;

  result = *(uint32_t *)(a1 + 2888);
  if ( (unsigned int)(result - 21) > 9 )
  {
    result = *(uint32_t *)(a1 + 2884);
    if ( result <= 4 )
    {
      return -1;
    }
    else if ( result <= 9 )
    {
      result += 5;
    }
    else if ( (unsigned int)(result - 15) >= 6 )
    {
      return -1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_981980  (binary VA: 0x981980)
// Original: sub_981980
// ----------------------------------------------------------------------------
int sub_981980(uint32_t *a1)
{
  char v1;
  int v2;
  int v3;

  v1 = sub_5EC9B0(a1);
  v2 = 1;
  if ( v1 != 0 )
  {
    v3 = G4_VCALL<int>(a1, 456);
    return G4_VCALL<int>(v3, 612, a1[922]);
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_9819D0  (binary VA: 0x9819d0)
// Original: sub_9819D0
// ----------------------------------------------------------------------------
int sub_9819D0(uint32_t *a1)
{
  int v2;

  if ( (uint8_t)sub_5EC9B0(a1) == 0 )
    return 0;
  v2 = G4_VCALL<int>(a1, 456);
  return G4_VCALL<int>(v2, 616);
}

// ----------------------------------------------------------------------------
// Function: sub_981A10  (binary VA: 0x981a10)
// Original: sub_981A10
// ----------------------------------------------------------------------------
int sub_981A10(uint8_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_981a10)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_981AC0  (binary VA: 0x981ac0)
// Original: sub_981AC0
// ----------------------------------------------------------------------------
void sub_981AC0(int a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_981ac0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_981B20  (binary VA: 0x981b20)
// Original: sub_981B20
// ----------------------------------------------------------------------------
int sub_981B20(float *a1)
{
  int v1;
  int v3;
  int v4;
  int v5;
  char v6;
  char v7; // di
  float v8; // xmm0_4
  int v9;
  float v10;

  v1 = 1;
  if ( *((uint8_t *)a1 + 1968) == 0 && (uint8_t)sub_5EC9B0(a1) == 0 )
  {
    if ( *((uint32_t *)a1 + 42) == 22 || (v3 = *((uint32_t *)a1 + 973)) == 1 || (v1 = 0, v3 == 3) )
    {
      v4 = G4_VCALL<int>(a1, 428);
      v1 = 0;
      v5 = v4;
      if ( v4 != 0 && !sub_5B1A50(v4) )
      {
        v6 = G4_VCALL<int>(a1, 568);
        v10 = a1[628];
        v7 = v6 ^ 1;
        v8 = 1.0;
        if ( (uint8_t)sub_5B1AE0(v5) != 0 )
          v8 = 4.0;
        LOBYTE(v9) = sub_5B23D0(v5, v10 / v8, v7);
        return v9;
      }
    }
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_981C20  (binary VA: 0x981c20)
// Original: sub_981C20
// ----------------------------------------------------------------------------
int sub_981C20(int a1, int a2)
{
  int v2;

  v2 = 0;
  if ( a2 - a1 > 0 )
    v2 = lrand48() % (a2 - a1);
  return v2 + a1;
}

// ----------------------------------------------------------------------------
// Function: sub_981CA0  (binary VA: 0x981ca0)
// Original: sub_981CA0
// ----------------------------------------------------------------------------
int sub_981CA0(int a1)
{
  int result;

  result = a1;
  if ( *(uint32_t *)(a1 + 3892) == 1 )
    *(uint32_t *)(a1 + 3892) = 2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_981CE0  (binary VA: 0x981ce0)
// Original: sub_981CE0
// ----------------------------------------------------------------------------
int sub_981CE0(uint32_t *a1)
{
  int v1;
  int result;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7; // et2
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13; // et2
  int v14;
  int v15;
  int v16;
  int v17;
  int v18; // et2
  int v19;
  int v20;
  int v21;
  int v22;
  int v23; // et2
  int v24;
  int v25;
  int v26;

  v1 = dword_20DDD80;
  switch ( a1[973] )
  {
    case 0:
      if ( (int)a1[975] > 0 )
        goto LABEL_11;
      v3 = a1[971];
      v4 = a1[972] - v3;
      v5 = 0;
      if ( v4 > 0 )
      {
        v6 = lrand48();
        v7 = v6 % v4;
        result = v6 / v4;
        v5 = v7;
      }
      v8 = v3 + v5;
      a1[975] = v8;
      if ( v8 != 0 )
LABEL_11:
        a1[973] = 1;
      break;
    case 1:
      return result;
    case 2:
      v14 = a1[965];
      v15 = a1[966] - v14;
      --a1[975];
      v16 = 0;
      if ( v15 > 0 )
      {
        v25 = v14;
        v17 = lrand48();
        v14 = v25;
        v18 = v17 % v15;
        result = v17 / v15;
        v16 = v18;
      }
      a1[973] = 3;
      a1[974] = v14 + v16 + v1;
      break;
    case 3:
      if ( a1[974] <= (unsigned int)dword_20DDD80 )
      {
        result = 2 * ((int32_t)a1[975] <= 0) + 4;
        a1[973] = result;
      }
      break;
    case 4:
      result = sub_5EC9B0(a1);
      v19 = a1[967];
      v20 = a1[968] - v19;
      v21 = 0;
      if ( v20 > 0 )
      {
        v26 = a1[967];
        v22 = lrand48();
        v19 = v26;
        v23 = v22 % v20;
        result = v22 / v20;
        v21 = v23;
      }
      a1[973] = 5;
      a1[974] = v19 + v21 + v1;
      break;
    case 5:
      if ( a1[974] <= (unsigned int)dword_20DDD80 )
      {
        result = 4 * ((int32_t)a1[975] <= 0) + 2;
        a1[973] = result;
      }
      break;
    case 6:
      v9 = a1[969];
      v10 = a1[970] - v9;
      v11 = 0;
      if ( v10 > 0 )
      {
        v24 = a1[969];
        v12 = lrand48();
        v9 = v24;
        v13 = v12 % v10;
        result = v12 / v10;
        v11 = v13;
      }
      a1[973] = 7;
      a1[974] = v9 + v11 + v1;
      break;
    case 7:
      if ( a1[974] <= (unsigned int)dword_20DDD80 )
        a1[973] = 0;
      break;
    default:
      result = (int)(uintptr_t)(&dword_20DDD80);
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_981EE0  (binary VA: 0x981ee0)
// Original: sub_981EE0
// ----------------------------------------------------------------------------
void sub_981EE0(int a1, char a2)
{
  int v2;
  char v3;

  v2 = G4_VCALL<int>(a1, 428);
  if ( v2 != 0 )
  {
    v3 = 1;
    if ( a2 != 0 && *(uint8_t *)(a1 + 2881) != 0 && *(uint8_t *)(a1 + 2882) != 0 && *(uint8_t *)(a1 + 1916) == 0 )
      v3 = fsqrt(
             (float)((float)((float)(*(float *)(a1 + 3604) - *(float *)(a1 + 3592))
                           * (float)(*(float *)(a1 + 3604) - *(float *)(a1 + 3592)))
                   + (float)((float)(*(float *)(a1 + 3600) - *(float *)(a1 + 3588))
                           * (float)(*(float *)(a1 + 3600) - *(float *)(a1 + 3588))))
           + (float)((float)(*(float *)(a1 + 3608) - *(float *)(a1 + 3596))
                   * (float)(*(float *)(a1 + 3608) - *(float *)(a1 + 3596)))) >= 0.25;
    sub_5C3D50(v2, a1, v3);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_981FC0  (binary VA: 0x981fc0)
// Original: sub_981FC0
// ----------------------------------------------------------------------------
bool sub_981FC0(int a1)
{
  bool result;

  result = false;
  if ( *(uint8_t *)(a1 + 2881) != 0 && *(uint8_t *)(a1 + 2882) != 0 && *(uint8_t *)(a1 + 1916) == 0 )
    return fsqrt(
             (float)((float)((float)(*(float *)(a1 + 3604) - *(float *)(a1 + 3592))
                           * (float)(*(float *)(a1 + 3604) - *(float *)(a1 + 3592)))
                   + (float)((float)(*(float *)(a1 + 3600) - *(float *)(a1 + 3588))
                           * (float)(*(float *)(a1 + 3600) - *(float *)(a1 + 3588))))
           + (float)((float)(*(float *)(a1 + 3608) - *(float *)(a1 + 3596))
                   * (float)(*(float *)(a1 + 3608) - *(float *)(a1 + 3596)))) < 0.25;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_982190  (binary VA: 0x982190)
// Original: sub_982190
// ----------------------------------------------------------------------------
int sub_982190(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_982190)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_982420  (binary VA: 0x982420)
// Original: sub_982420
// ----------------------------------------------------------------------------
bool sub_982420(int a1, unsigned int a2)
{
  return dword_20DDD80 - *(uint32_t *)(a1 + 2428) <= a2;
}

// ----------------------------------------------------------------------------
// Function: sub_982550  (binary VA: 0x982550)
// Original: sub_982550
// ----------------------------------------------------------------------------
bool sub_982550(int a1)
{
  bool result;
  int v2;

  if ( *(uint8_t *)(a1 + 698) != 0 || *(uint32_t *)(a1 + 704) == -2 || (result = true, *(uint32_t *)(a1 + 720) != 79) )
  {
    result = false;
    if ( *(uint8_t *)(a1 + 654) == 0 )
    {
      v2 = *(uint32_t *)(a1 + 676);
      result = true;
      if ( v2 != 392 )
        return v2 == 393;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9825A0  (binary VA: 0x9825a0)
// Original: sub_9825A0
// ----------------------------------------------------------------------------
long double sub_9825A0(int a1, float a2)
{
  float v2; // xmm0_4
  float *v3;
  float v4; // xmm2_4
  float v5; // xmm1_4
  float v6; // xmm3_4
  float v7; // xmm4_4

  v2 = 1.0;
  if ( *(uint8_t *)(a1 + 3793) == 0 )
  {
    v3 = (float *)(dword_20D9EF0 + 104 * *(uint32_t *)(a1 + 1896));
    v4 = v3[25];
    if ( a2 > v4 )
    {
      v6 = v3[22];
      v7 = v3[21];
      v5 = (float)(a2 - v4) / (float)(1.0 - v4);
    }
    else
    {
      v5 = a2 / v4;
      v6 = v3[24];
      v7 = v3[23];
    }
    return (float)((float)((float)(v7 - v6) * v5) + v6);
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_982630  (binary VA: 0x982630)
// Original: sub_982630
// ----------------------------------------------------------------------------
bool sub_982630(int a1, int a2)
{
  return (bool)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_982630)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_982A90  (binary VA: 0x982a90)
// Original: sub_982A90
// ----------------------------------------------------------------------------
int sub_982A90(int a1, float a2, float a3, float a4)
{
  bool v4;
  float v5; // xmm2_4
  bool v6;
  float v7; // xmm3_4
  int result;
  bool v9;
  uint8_t v10; // si
  uint8_t v11; // si

  v4 = fabs(a2) < 1.5707964f;
  v5 = *(float *)(a1 + 2488);
  v6 = a2 < 0.0;
  if ( v5 < 0.0 )
  {
    v9 = *(uint32_t *)(a1 + 168) == 22;
    *(float *)(a1 + 2488) = a3;
    if ( v9 || *(uint8_t *)(a1 + 3793) == 0 || *(int *)(a1 + 2884) < 0 )
      v10 = *(uint8_t *)(a1 + 2406);
    else
      v10 = *(float *)(a1 + 4196) < 0.0;
    *(uint32_t *)(a1 + 3400) = v10;
    *(uint8_t *)(a1 + 2492) = v4;
    *(uint8_t *)(a1 + 2493) = v6;
    v7 = 0.0;
  }
  else
  {
    v7 = fabs(v5 - a3);
    if ( a3 < v5 )
    {
LABEL_3:
      result = 0;
      goto LABEL_4;
    }
  }
  if ( a4 < v7 )
    goto LABEL_3;
  if ( *(uint32_t *)(a1 + 168) == 22 || *(uint8_t *)(a1 + 3793) == 0 || *(int *)(a1 + 2884) < 0 )
    v11 = *(uint8_t *)(a1 + 2406);
  else
    v11 = *(float *)(a1 + 4196) < 0.0;
  *(uint8_t *)(a1 + 2493) = v6;
  *(uint32_t *)(a1 + 3400) = v11;
  *(uint8_t *)(a1 + 2492) = v4;
  result = 1;
LABEL_4:
  *(float *)(a1 + 2488) = a3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_982C00  (binary VA: 0x982c00)
// Original: sub_982C00
// ----------------------------------------------------------------------------
int sub_982C00(int a1)
{
  int v1;
  int v3;
  float v4; // xmm1_4
  int v5;
  float v6;
  float v7;
  float v8;
  float v9;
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
  alignas(16) float v16[3];

  v1 = 0;
  if ( *(uint8_t *)(a1 + 3404) == 0
    && *(uint32_t *)(a1 + 2296) != 0
    && (*(uint8_t *)(a1 + 1874) & 0x10) != 0
    && (*(int (**)(int))(*(uint32_t *)a1 + 428))(a1) != 0 )
  {
    v3 = G4_VCALL<int>(a1, 428);
    if ( sub_5B1A50(v3) )
    {
      (*(void (**)(float *, uint32_t))(*(uint32_t *)a1 + 52))(&v13, (uint32_t)(uintptr_t)(a1));
      (*(void (**)(float *, int))(**(uint32_t **)(a1 + 2296) + 52))(&v10, (int)(uintptr_t)(*(uint32_t **)(a1 + 2296)));
      v4 = fsqrt(
             (float)((float)((float)(v11 - v14) * (float)(v11 - v14)) + (float)((float)(v10 - v13) * (float)(v10 - v13)))
           + (float)((float)(v12 - v15) * (float)(v12 - v15)));
      if ( v4 < 1200.0 && v4 > 50.0 )
      {
        v8 = v11 - v14;
        v7 = v12 - v15;
        v9 = v10 - v13;
        (*(void (**)(float *, int))(*(uint32_t *)a1 + 296))(v16, (int)(uintptr_t)((uint32_t *)a1));
        v6 = acosf(
               fminf(
                 fmaxf((float)((float)((float)(v8 * v16[1]) + (float)(v9 * v16[0])) + (float)(v7 * v16[2])) / v4, -1.0),
                 1.0));
        LOBYTE(v5) = v6 < 0.7853982f;
        return v5;
      }
    }
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_982DD0  (binary VA: 0x982dd0)
// Original: sub_982DD0
// ----------------------------------------------------------------------------
int sub_982DD0(uint32_t *a1, int a2, int a3, char a4)
{
  int v4;
  int v5;

  v4 = a3;
  v5 = dword_20DDD80;
  if ( a1[467] + a2 > (unsigned int)dword_20DDD80 )
    return 0;
  if ( a4 != 0 )
    G4_VCALL<void>(a1, 508, a3);
  a1[467] = v5;
  return v4;
}

// ----------------------------------------------------------------------------
// Function: sub_982E60  (binary VA: 0x982e60)
// Original: sub_982E60
// ----------------------------------------------------------------------------
int sub_982E60(int a1, int a2, char a3)
{
  g4_cxa_guard_t *v3;
  bool v4;
  int result;
  int v6;
  int v7;
  int v8;
  int v9;
  uint32_t *v10;
  int v11;
  bool v12;
  int v13;
  int v14;
  int v15;
  g4_cxa_guard_t *v16;

  v3 = (g4_cxa_guard_t *)a2;
  if ( a2 == 0 )
    goto LABEL_6;
  if ( sub_5ECA00(a2) )
    goto LABEL_3;
  if ( *(uint32_t *)(*(uint32_t *)(a2 + 408) - 12) == 0 )
    goto LABEL_6;
  v11 = *(uint32_t *)(a2 + 404);
  if ( v11 == 0 )
    goto LABEL_6;
  if ( (*(uint8_t (**)(uint32_t))(*(uint32_t *)v11 + 36))(*(uint32_t *)(a2 + 404)) != 0 )
  {
    if ( *(int *)(a2 + 1096) > 0 )
    {
      v3 = **(g4_cxa_guard_t ***)(a2 + 1104);
      goto LABEL_21;
    }
LABEL_6:
    v3 = nullptr;
    v4 = false;
    goto LABEL_4;
  }
  if ( *(uint32_t *)(*(uint32_t *)(a2 + 408) - 12) == 0 )
    goto LABEL_6;
  v14 = *(uint32_t *)(a2 + 404);
  if ( v14 == 0 )
    goto LABEL_6;
  if ( ((*(int (**)(uint32_t))(*(uint32_t *)v14 + 32))(*(uint32_t *)(a2 + 404)) & 8) == 0 )
    goto LABEL_6;
  v16 = (g4_cxa_guard_t *)G4_VCALL<int>(a2, 252);
  if ( !sub_5ECA00(a2) )
    goto LABEL_6;
  v3 = v16;
LABEL_21:
  if ( v3 == nullptr )
  {
    v4 = false;
    goto LABEL_4;
  }
LABEL_3:
  v4 = true;
  if ( a3 != 0 )
  {
    v8 = v3[473];
    v9 = *(uint32_t *)(a1 + 1892);
    if ( byte_20D5DE0 == 0 )
    {
      v15 = v3[473];
      v13 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5DE0);
      v8 = v15;
      if ( v13 != 0 )
      {
        sub_787620((int)(uintptr_t)(&unk_20D5E00));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5DE0);
        __cxa_atexit((void (*)(void *))sub_7BEFE0, &unk_20D5E00, &unk_20D1280);
        v8 = v15;
      }
    }
    v10 = nullptr;
    if ( byte_20D5E04 == 0 )
      v10 = (uint32_t *)(&unk_20D5E00);
    v4 = false;
    if ( v8 != v9 )
      v4 = sub_7CD120(v10, v9, v8) <= 0;
  }
LABEL_4:
  *(uint8_t *)(a1 + 4160) = v4;
  result = G4_VCALL<int>(a1, 248);
  if ( (uint8_t)result != 0 )
  {
    G4_VCALL<void>(a1, 280, v3);
    v6 = lrand48();
    result = dword_20D9EF0 + 104 * *(uint32_t *)(a1 + 1896);
    v7 = *(uint32_t *)(result + 56);
    if ( *(uint8_t *)(a1 + 1944) != 0 && (*(uint8_t *)(a1 + 3195) != 0 || (result = v6 >> 31, v6 % 100 < v7)) )
    {
      v12 = byte_20D4D70 == 0;
      *(uint8_t *)(a1 + 3194) = 1;
      if ( v12 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D70) != 0 )
      {
        sub_5BEF40(&unk_20D4D80);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D70);
        __cxa_atexit((void (*)(void *))sub_5BEE10, &unk_20D4D80, &unk_20D1280);
      }
      result = 0;
      if ( byte_20D4D84 == 0 )
        result = (int)(uintptr_t)(&unk_20D4D80);
      if ( *(uint8_t *)(result + 184) != 0 )
      {
        *(uint32_t *)(a1 + 1872) |= 0x20000000u;
        *(uint32_t *)(a1 + 1876) = *(uint32_t *)(a1 + 1876);
      }
    }
    else
    {
      *(uint8_t *)(a1 + 3194) = 0;
    }
    if ( *(uint8_t *)(a1 + 3194) == 0 )
      *(uint8_t *)(a1 + 3378) = 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_983170  (binary VA: 0x983170)
// Original: sub_983170
// ----------------------------------------------------------------------------
int sub_983170(int a1)
{
  char v1;
  int v2;
  int v3;
  int v4;
  int v6;

  v1 = sub_5EC9B0((uint32_t *)a1);
  v2 = 0;
  if ( v1 == 0 )
  {
    v3 = *(uint32_t *)(a1 + 1876);
    if ( *(int *)(a1 + 1872) >= 0
      && (v3 & 1) == 0
      && (v3 & 4) == 0
      && *(uint8_t *)(a1 + 3750) == 0
      && *(uint8_t *)(a1 + 1968) == 0
      && (*(uint8_t *)(a1 + 698) != 0 || *(uint32_t *)(a1 + 704) == -2 || *(uint32_t *)(a1 + 720) != 79) )
    {
      if ( *(uint8_t *)(a1 + 654) != 0 || (v6 = *(uint32_t *)(a1 + 676), v2 = 0, v6 != 392) && v6 != 393 )
      {
        v4 = *(uint32_t *)(a1 + 3804);
        v2 = 0;
        if ( v4 != 13 && v4 != 12 && *(uint8_t *)(a1 + 3202) == 0 )
          return *(uint8_t *)(a1 + 3201) ^ 1;
      }
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_9832E0  (binary VA: 0x9832e0)
// Original: sub_9832E0
// ----------------------------------------------------------------------------
int sub_9832E0(int a1, char a2)
{
  int result;

  result = a1;
  *(uint32_t *)(a1 + 4252) &= 0xFFFE6BFF;
  *(uint8_t *)(a1 + 3193) = 0;
  *(uint8_t *)(a1 + 3192) = 0;
  if ( a2 != 0 )
  {
    *(uint8_t *)(a1 + 4144) = 0;
    *(uint8_t *)(a1 + 4145) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_983330  (binary VA: 0x983330)
// Original: sub_983330
// ----------------------------------------------------------------------------
bool sub_983330(uint32_t *a1)
{
  bool result;
  uint32_t *v2;
  int v3;
  float v4; // xmm2_4
  float v5; // xmm6_4
  float v6; // xmm5_4
  float v7; // xmm3_4
  float v8; // xmm4_4
  float v9; // xmm7_4
  float v10; // xmm1_4
  int64_t v11;
  int64_t v12; // kr08_8
  float v13;
  float v14;
  float v15;
  float v16;
  float v17;
  float v18;
  float v19;
  float v20;
  float v21;
  float v22;
  struct alignas(4) {
    float v23;
    float v24;
    float v25;
  } s_v23;
  struct alignas(16) {
    alignas(16) g4_int128_t v26;
    alignas(16) g4_int128_t v27;
    float v28[6];
  } s_v26;

  result = false;
  v2 = a1;
  if ( a1[461] != 0 )
  {
    v3 = *a1;
    s_v26.v26 = 0;
    s_v26.v27 = 0;
    *(g4_int128_t *)s_v26.v28 = 0;
    (*(void (**)(float *, int))(v3 + 52))(&s_v23.v23, (int)(uintptr_t)(a1));
    v4 = s_v23.v23;
    v5 = *(float *)&s_v26.v26;
    v6 = *(float *)&s_v26.v27;
    v22 = *((float *)&s_v26.v26 + 1);
    v7 = s_v23.v24;
    v8 = *((float *)&s_v26.v26 + 3);
    v21 = s_v23.v23 - *(float *)&s_v26.v26;
    v9 = s_v23.v24 - *((float *)&s_v26.v26 + 1);
    v10 = *((float *)&s_v26.v26 + 3) - *(float *)&s_v26.v26;
    v20 = *(float *)&s_v26.v27 - *((float *)&s_v26.v26 + 1);
    v11 = *((uint64_t *)&s_v26.v27 + 1);
    v12 = *(uint64_t *)&s_v26.v28[1];
    if ( *((uint8_t *)v2 + 3550) != 0 )
    {
      v13 = *((float *)&s_v26.v26 + 3) - *(float *)&s_v26.v26;
      v19 = s_v23.v23;
      v18 = s_v23.v24;
      v15 = *((float *)&s_v26.v26 + 3);
      v14 = *(float *)&s_v26.v27;
      v17 = *(float *)&s_v26.v26;
      v16 = s_v23.v24 - *((float *)&s_v26.v26 + 1);
      *((float *)&s_v26.v26 + 2) = s_v23.v25 + 200.0;
      *((float *)&s_v26.v27 + 1) = s_v23.v25 + 200.0;
      s_v26.v28[0] = s_v23.v25 + 200.0;
      s_v26.v28[3] = s_v23.v25 + 200.0;
      sub_62AB50((int *)&s_v26.v26, (int *)&s_v26.v26 + 3, -1);
      sub_62AB50((int *)&s_v26.v26 + 3, (int *)&s_v26.v27 + 2, -1);
      sub_62AB50((int *)&s_v26.v27 + 2, (int *)&s_v26.v28[1], -1);
      sub_62AB50((int *)&s_v26.v28[1], (int *)&s_v26.v26, -1);
      v9 = v16;
      v5 = v17;
      v6 = v14;
      v8 = v15;
      v7 = v18;
      v4 = v19;
      v10 = v13;
    }
    result = false;
    if ( (float)((float)(v10 * v9) - (float)(v20 * v21)) >= 0.0
      && (float)((float)((float)(*(float *)&v11 - v8) * (float)(v7 - v6))
               - (float)((float)(*((float *)&v11 + 1) - v6) * (float)(v4 - v8))) >= 0.0
      && (float)((float)((float)(*(float *)&v12 - *(float *)&v11) * (float)(v7 - *((float *)&v11 + 1)))
               - (float)((float)(*((float *)&v12 + 1) - *((float *)&v11 + 1)) * (float)(v4 - *(float *)&v11))) >= 0.0 )
    {
      return (float)((float)((float)(v5 - *(float *)&v12) * (float)(v7 - *((float *)&v12 + 1)))
                   - (float)((float)(v22 - *((float *)&v12 + 1)) * (float)(v4 - *(float *)&v12))) >= 0.0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9835D0  (binary VA: 0x9835d0)
// Original: sub_9835D0
// ----------------------------------------------------------------------------
char sub_9835D0(int a1)
{
  int v2;

  if ( (uint8_t)sub_5EC9B0((uint32_t *)a1) == 0 )
    return (*(uint8_t *)(a1 + 1872) & 1) == 0;
  v2 = G4_VCALL<int>(a1, 456);
  return G4_VCALL<int>(v2, 636);
}

// ----------------------------------------------------------------------------
// Function: sub_983730  (binary VA: 0x983730)
// Original: sub_983730
// ----------------------------------------------------------------------------
uint32_t * sub_983730(int a1, uint32_t *a2, ...)
{
  va_list va;

  va_start(va, a2);
  sub_8DB9C0((uint32_t *)(a1 + 4352), a2);
  return sub_8DB9F0((uint32_t *)(a1 + 4352), g4_va_cast<int *>(va));
}

// ----------------------------------------------------------------------------
// Function: sub_983780  (binary VA: 0x983780)
// Original: sub_983780
// ----------------------------------------------------------------------------
int sub_983780(int a1)
{
  uint32_t *v1;

  if ( *(uint32_t *)(a1 + 4280) != 0 )
  {
    v1 = (uint32_t *)sub_8F6270(a1 + 4352);
    sub_8EFD40(*(uint32_t *)(a1 + 4280), *(uint32_t *)(a1 + 4300), v1);
  }
  return a1 + 4352;
}

// ----------------------------------------------------------------------------
// Function: sub_9837F0  (binary VA: 0x9837f0)
// Original: sub_9837F0
// ----------------------------------------------------------------------------
int sub_9837F0(uint32_t *a1, int a2)
{
  int v2;
  int result;
  int v4;
  int v5;
  uint32_t *v6;
  int v7;
  int v8;
  int v9;
  float v10;
  float v11;
  union {
    alignas(16) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u0;
  float &v12 = _g4_u0._m0;
  float &v13 = _g4_u0._s1._m;
  float &v14 = _g4_u0._s2._m;
  union {
    alignas(4) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u1;
  float &v15 = _g4_u1._m0;
  float &v16 = _g4_u1._s1._m;
  float &v17 = _g4_u1._s2._m;

  if ( byte_20D5DE0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5DE0) != 0 )
  {
    sub_787620((int)(uintptr_t)(&unk_20D5E00));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5DE0);
    __cxa_atexit((void (*)(void *))sub_7BEFE0, &unk_20D5E00, &unk_20D1280);
  }
  v2 = *(uint32_t *)(*(uint32_t *)(a1[16] + 32) + 16);
  result = 0;
  if ( v2 != 0 )
  {
    do
    {
      if ( a1 != (uint32_t *)v2 && sub_5ECA00(v2) )
      {
        v4 = a1[473];
        v5 = *(uint32_t *)(v2 + 1892);
        if ( byte_20D5DE0 == 0 )
        {
          v9 = a1[473];
          v8 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5DE0);
          v4 = v9;
          if ( v8 != 0 )
          {
            sub_787620((int)(uintptr_t)(&unk_20D5E00));
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5DE0);
            __cxa_atexit((void (*)(void *))sub_7BEFE0, &unk_20D5E00, &unk_20D1280);
            v4 = v9;
          }
        }
        v6 = nullptr;
        if ( byte_20D5E04 == 0 )
          v6 = (uint32_t *)(&unk_20D5E00);
        if ( (v4 == v5 || sub_7CD120(v6, v5, v4) > 0) && a2 == *(uint32_t *)(v2 + 2296) && *(uint8_t *)(v2 + 1089) != 0 )
        {
          (*(void (**)(float *, int))(*a1 + 52))(&v15, (int)(uintptr_t)(a1));
          (*(void (**)(float *, uint32_t))(*(uint32_t *)v2 + 52))(&v12, (uint32_t)(uintptr_t)(v2));
          v10 = (float)((float)((float)(v12 - v15) * (float)(v12 - v15))
                      + (float)((float)(v13 - v16) * (float)(v13 - v16)))
              + (float)((float)(v14 - v17) * (float)(v14 - v17));
          if ( (uint8_t)sub_5EC9B0(a1) != 0 )
          {
            v7 = 1240736768;
            v11 = 4000000.0;
          }
          else
          {
            v11 = 2000000.0;
            v7 = 1232348160;
          }
          if ( (uint8_t)sub_5EC9B0(a1) == 0 )
            v11 = *(float *)&v7;
          if ( v11 >= v10 )
            return 1;
        }
      }
      v2 = *(uint32_t *)(v2 + 444);
    }
    while ( v2 != 0 );
    return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_983A50  (binary VA: 0x983a50)
// Original: sub_983A50
// ----------------------------------------------------------------------------
bool sub_983A50(int a1, int a2)
{
  return (bool)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_983a50)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_983AF0  (binary VA: 0x983af0)
// Original: sub_983AF0
// ----------------------------------------------------------------------------
uint32_t * sub_983AF0(uint32_t *a1, uint32_t *a2)
{
  if ( a2[1070] != 0 )
    (*(void (**)(uint32_t *, int))(*a2 + 52))(a1, (int)(uintptr_t)(a2));
  else
    sub_8DBA20(a1, a2 + 1088);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_983E10  (binary VA: 0x983e10)
// Original: sub_983E10
// ----------------------------------------------------------------------------
int sub_983E10(uint8_t *a1)
{
  int v1;
  int v3;

  if ( a1[1968] == 0 )
  {
    v3 = G4_VCALL<int>(a1, 428);
    if ( sub_5B1A50(v3) )
      return *(uint32_t *)(G4_VCALL<int>(a1, 428) + 640);
  }
  v1 = G4_VCALL<int>(a1, 428);
  return sub_5B2260(v1);
}

// ----------------------------------------------------------------------------
// Function: sub_983E90  (binary VA: 0x983e90)
// Original: sub_983E90
// ----------------------------------------------------------------------------
long double sub_983E90(int a1)
{
  int v1;
  int v2;
  int v4;

  if ( *(uint8_t *)(a1 + 1968) != 0 || (v4 = (*(int (**)(int))(*(uint32_t *)a1 + 428))(a1), !sub_5B1A50(v4)) )
  {
    v1 = G4_VCALL<int>(a1, 428);
    v2 = sub_5B2260(v1);
  }
  else
  {
    v2 = *(uint32_t *)(G4_VCALL<int>(a1, 428) + 640);
  }
  return (float)((float)v2 * *(float *)(a1 + 2524));
}

// ----------------------------------------------------------------------------
// Function: sub_983F20  (binary VA: 0x983f20)
// Original: sub_983F20
// ----------------------------------------------------------------------------
long double sub_983F20(int a1)
{
  int v1;
  int v2;
  int v4;

  if ( *(uint8_t *)(a1 + 1968) != 0 || (v4 = (*(int (**)(int))(*(uint32_t *)a1 + 428))(a1), !sub_5B1A50(v4)) )
  {
    v1 = G4_VCALL<int>(a1, 428);
    v2 = sub_5B2260(v1);
  }
  else
  {
    v2 = *(uint32_t *)(G4_VCALL<int>(a1, 428) + 640);
  }
  return (float)((float)v2 * *(float *)(a1 + 2528));
}

// ----------------------------------------------------------------------------
// Function: sub_983FB0  (binary VA: 0x983fb0)
// Original: sub_983FB0
// ----------------------------------------------------------------------------
bool sub_983FB0(uint8_t *a1)
{
  bool result;
  int v2;

  result = false;
  if ( a1[1968] == 0 )
  {
    v2 = G4_VCALL<int>(a1, 428);
    return sub_5B1A50(v2);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_984000  (binary VA: 0x984000)
// Original: sub_984000
// ----------------------------------------------------------------------------
unsigned int sub_984000(int a1)
{
  char v1;
  unsigned int result;

  if ( *(uint8_t *)(a1 + 2336) != 0 )
  {
    if ( *(uint32_t *)(a1 + 2924) == 0 )
      *(uint32_t *)(a1 + 2924) = dword_20DDD80;
    sub_9129C0((uint32_t *)a1, 52, -1082130432);
    sub_913030(a1, 60, 1, (int *)0xBF800000);
    v1 = *(uint8_t *)(a1 + 2336);
    *(uint8_t *)(a1 + 2338) = 0;
    *(uint8_t *)(a1 + 2337) = v1;
    result = *(uint32_t *)(a1 + 1872) & 0xFFE7FFFF;
    *(uint8_t *)(a1 + 2336) = 0;
    *(uint32_t *)(a1 + 1872) = result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9840C0  (binary VA: 0x9840c0)
// Original: sub_9840C0
// ----------------------------------------------------------------------------
long double sub_9840C0(int a1)
{
  return *(float *)(a1 + 2936);
}

// ----------------------------------------------------------------------------
// Function: sub_984110  (binary VA: 0x984110)
// Original: sub_984110
// ----------------------------------------------------------------------------
int sub_984110(int a1, uint32_t *a2)
{
  sub_9129C0(a2, 60, -1082130432);
  *(uint32_t *)(a1 + 24) = 1065353216;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_9841A0  (binary VA: 0x9841a0)
// Original: sub_9841A0
// ----------------------------------------------------------------------------
bool sub_9841A0(uint8_t *a1, float a2)
{
  bool result;
  int v3;

  if ( a1[2336] != 0 || a2 <= 50.0 || (v3 = sub_8F0680(), result = false, a1 != (uint8_t *)v3) && (a1[1874] & 0x10) != 0 )
  {
    result = false;
    if ( a1[3201] == 0 && a1[3202] == 0 && a1[3374] == 0 )
      return (a1[1872] & 1) != 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_984230  (binary VA: 0x984230)
// Original: sub_984230
// ----------------------------------------------------------------------------
int sub_984230(int a1, float a2)
{
  int v2;
  int v3;
  int result;
  int v5;

  v2 = *(uint32_t *)(a1 + 1872);
  if ( (v2 & 0x80000) != 0 || (v2 & 0x100000) != 0 || *(uint8_t *)(a1 + 2336) != 0 )
  {
    v5 = sub_A04BF0();
    sub_C01270(v5, a1 + 464, 168, a1 + 464, 170);
  }
  else
  {
    v3 = sub_A04BF0();
    sub_C01270(v3, a1 + 464, 168, a1 + 464, 169);
  }
  result = *(uint32_t *)(a1 + 1836);
  *(uint32_t *)(a1 + 1872) &= 0xFFE7FFFF;
  *(uint32_t *)(a1 + 1876) = *(uint32_t *)(a1 + 1876);
  *(uint8_t *)(a1 + 1960) = 0;
  *(uint8_t *)(a1 + 3201) = 1;
  *(uint8_t *)(a1 + 3361) = 1;
  *(uint32_t *)(a1 + 3248) = 0;
  *(uint32_t *)(a1 + 3252) = 0;
  *(uint32_t *)(a1 + 3256) = 0;
  *(uint32_t *)(a1 + 3260) = 0;
  *(uint32_t *)(a1 + 3264) = 0;
  *(uint32_t *)(a1 + 3268) = 0;
  *(uint32_t *)(a1 + 3272) = 0;
  *(uint32_t *)(a1 + 3276) = 0;
  *(float *)(a1 + 3280) = a2 - 90.0;
  *(uint32_t *)(a1 + 3296) = 1128792064;
  *(uint32_t *)(a1 + 3300) = 1128792064;
  *(uint32_t *)(a1 + 3284) = 0;
  *(uint32_t *)(a1 + 3288) = 0;
  *(uint32_t *)(a1 + 3292) = 0;
  if ( result != 0 )
    return G4_VCALL<int>(result, 28, 1);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9843B0  (binary VA: 0x9843b0)
// Original: sub_9843B0
// ----------------------------------------------------------------------------
int sub_9843B0(int a1, int a2)
{
  int v2;
  int result;

  v2 = dword_20DDD80;
  result = 0;
  if ( *(uint32_t *)(a1 + 2444) + 2000 <= (unsigned int)dword_20DDD80 )
  {
    result = sub_913030(a1, a2, 0, (int *)0xBF800000);
    *(uint32_t *)(a1 + 2444) = v2;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_984420  (binary VA: 0x984420)
// Original: sub_984420
// ----------------------------------------------------------------------------
unsigned int sub_984420(int a1)
{
  int v1;
  unsigned int result;

  v1 = dword_20DDD80;
  result = *(uint32_t *)(a1 + 2444) + 2000;
  if ( dword_20DDD80 >= result )
  {
    result = sub_913030(a1, 35, 0, (int *)0xBF800000);
    *(uint32_t *)(a1 + 2444) = v1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_984490  (binary VA: 0x984490)
// Original: sub_984490
// ----------------------------------------------------------------------------
unsigned int sub_984490(int a1)
{
  int v1;
  unsigned int result;

  v1 = dword_20DDD80;
  result = *(uint32_t *)(a1 + 2448) + 10000;
  if ( result <= dword_20DDD80 )
  {
    result = *(uint32_t *)(a1 + 2444) + 2000;
    if ( dword_20DDD80 >= result )
    {
      result = sub_913030(a1, 2, 0, (int *)0xBF800000);
      *(uint32_t *)(a1 + 2444) = v1;
      if ( (uint8_t)result != 0 )
        *(uint32_t *)(a1 + 2448) = v1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_984520  (binary VA: 0x984520)
// Original: sub_984520
// ----------------------------------------------------------------------------
int sub_984520(int a1)
{
  return *(uint32_t *)(a1 + 1928);
}

// ----------------------------------------------------------------------------
// Function: sub_984550  (binary VA: 0x984550)
// Original: sub_984550
// ----------------------------------------------------------------------------
int sub_984550(int a1, uint8_t a2)
{
  int v2;

  v2 = dword_20D76C0;
  if ( a2 == 0 )
    v2 = *(uint32_t *)(a1 + 1152);
  sub_A6DB00(*(uint32_t *)(a1 + 1148), v2);
  *(uint8_t *)(a1 + 1088) = a2;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: sub_9845B0  (binary VA: 0x9845b0)
// Original: sub_9845B0
// ----------------------------------------------------------------------------
int sub_9845B0(uint8_t *a1, uint8_t a2)
{
  a1[3194] = a2;
  return G4_VCALL<int>(a1, 120, 204, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_9845E0  (binary VA: 0x9845e0)
// Original: sub_9845E0
// ----------------------------------------------------------------------------
int sub_9845E0(int a1)
{
  int v1;
  bool v2;
  uint8_t *v3;

  v1 = lrand48();
  if ( *(uint8_t *)(a1 + 1944) != 0
    && (*(uint8_t *)(a1 + 3195) != 0 || v1 % 100 < (int32_t)(*(uint32_t *)(dword_20D9EF0 + 104 * *(uint32_t *)(a1 + 1896) + 56))) )
  {
    v2 = byte_20D4D70 == 0;
    *(uint8_t *)(a1 + 3194) = 1;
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
      *(uint32_t *)(a1 + 1872) |= 0x20000000u;
      *(uint32_t *)(a1 + 1876) = *(uint32_t *)(a1 + 1876);
    }
    return *(uint8_t *)(a1 + 3194);
  }
  else
  {
    *(uint8_t *)(a1 + 3194) = 0;
    return 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_984740  (binary VA: 0x984740)
// Original: sub_984740
// ----------------------------------------------------------------------------
uint32_t * sub_984740(int a1, int *a2)
{
  uint32_t *result;
  int v3;

  if ( *(uint32_t *)(a1 + 3960) != 0 )
    opDelete(*(void **)(a1 + 3960));
  *(uint32_t *)(a1 + 3960) = 0;
  result = (uint32_t *)sub_4EBBF0(0x14u, 1);
  v3 = *a2;
  result[3] = 0;
  result[2] = v3;
  result[1] = v3;
  *result = v3;
  result[4] = 0;
  *(uint32_t *)(a1 + 3960) = (uint32_t)(uintptr_t)(result);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9847C0  (binary VA: 0x9847c0)
// Original: sub_9847C0
// ----------------------------------------------------------------------------
void sub_9847C0(int a1)
{
  if ( *(uint32_t *)(a1 + 3960) != 0 )
    opDelete(*(void **)(a1 + 3960));
  *(uint32_t *)(a1 + 3960) = 0;
  *(uint32_t *)(a1 + 3964) = 1161527296;
}

// ----------------------------------------------------------------------------
// Function: sub_984830  (binary VA: 0x984830)
// Original: sub_984830
// ----------------------------------------------------------------------------
bool sub_984830(int a1)
{
  return (*(uint8_t *)(a1 + 4253) & 1) != 0;
}

// ----------------------------------------------------------------------------
// Function: sub_984850  (binary VA: 0x984850)
// Original: sub_984850
// ----------------------------------------------------------------------------
bool sub_984850(int a1)
{
  return (*(uint8_t *)(a1 + 4252) & 2) != 0;
}

// ----------------------------------------------------------------------------
// Function: sub_984870  (binary VA: 0x984870)
// Original: sub_984870
// ----------------------------------------------------------------------------
bool sub_984870(int a1)
{
  return (*(uint8_t *)(a1 + 4252) & 4) != 0;
}

// ----------------------------------------------------------------------------
// Function: sub_984890  (binary VA: 0x984890)
// Original: sub_984890
// ----------------------------------------------------------------------------
bool sub_984890(int a1)
{
  return (*(uint8_t *)(a1 + 4252) & 8) != 0;
}

// ----------------------------------------------------------------------------
// Function: sub_9848B0  (binary VA: 0x9848b0)
// Original: sub_9848B0
// ----------------------------------------------------------------------------
int sub_9848B0(int a1)
{
  int v1;
  int v2;
  int v3;

  v1 = 0;
  v2 = *(uint32_t *)(a1 + 4248);
  if ( v2 != 0 )
  {
    v3 = (*(int (**)(uint32_t))(*(uint32_t *)v2 + 564))(*(uint32_t *)(a1 + 4248));
    if ( (uint8_t)v3 != 0 )
    {
      LOBYTE(v3) = (*(uint8_t *)(a1 + 4252) & 2) != 0;
      return v3;
    }
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_984900  (binary VA: 0x984900)
// Original: sub_984900
// ----------------------------------------------------------------------------
int sub_984900(int a1, int a2)
{
  uint8_t v3[16];

  return G4_VCALL<int>(a1, 608, a2, v3);
}

// ----------------------------------------------------------------------------
// Function: sub_984A10  (binary VA: 0x984a10)
// Original: sub_984A10
// ----------------------------------------------------------------------------
int sub_984A10(int a1, int a2)
{
  int v2;
  uint32_t *v3;
  char v4;
  char v5;
  int result;
  glitch::scene::ISceneNode::Self *v7;
  int *v8;
  int v9;
  uint8_t *v10;
  uint8_t *v11;
  int v12;
  float v13; // xmm1_4
  float v14; // xmm2_4
  float v15; // xmm3_4
  float v16; // xmm1_4
  float v17; // xmm1_4
  float v18; // xmm0_4
  float v19; // xmm3_4
  float v20; // xmm2_4
  float v21; // xmm3_4
  float v22; // xmm3_4
  float v23; // xmm0_4
  uint32_t v24[6];

  v2 = *(uint32_t *)(a1 + 3668);
  *(uint8_t *)(a1 + 3808) = 0;
  if ( v2 == 0 )
    *(uint8_t *)(a1 + 3808) = 1;
  v3 = *(uint32_t **)(a1 + 1836);
  if ( v3 != nullptr
    && (*(int (**)(int, int, uint32_t))(*(uint32_t *)((char *)v3 + *(uint32_t *)(*v3 - 12)) + 68))(
         (int)(uintptr_t)(v3) + *(uint32_t *)(*v3 - 12),
         1,
         0) != 0
    || (uint8_t)sub_5EC9B0((uint32_t *)a1) != 0
    || G4_VCALL<uint8_t>(a1, 208) != 0
    || *(int *)(a1 + 1872) < 0 )
  {
    *(uint8_t *)(a1 + 3808) = 0;
    v4 = 0;
  }
  else
  {
    v4 = *(uint8_t *)(a1 + 3808);
  }
  v5 = *(uint8_t *)(a1 + 3809);
  *(uint8_t *)(a1 + 3809) = v4;
  if ( v5 == v4 )
  {
    v12 = *(uint32_t *)(a1 + 3832);
    v13 = (float)a2;
    switch ( v12 )
    {
      case 1:
        v19 = *(float *)(a1 + 3840);
        if ( v19 <= 0.0 )
        {
          v20 = *(float *)(a1 + 3828);
        }
        else
        {
          v20 = (float)(v13 / v19) + *(float *)(a1 + 3828);
          *(float *)(a1 + 3828) = v20;
        }
        if ( v20 > 1.0 || v19 <= 0.0 )
          goto LABEL_40;
LABEL_55:
        v17 = *(float *)(a1 + 3812);
        v18 = (float)(*(float *)(a1 + 3816) - v17) * v20;
        goto LABEL_41;
      case 2:
        v21 = *(float *)(a1 + 3840);
        v18 = 0.0;
        if ( v21 <= 0.0 )
        {
          v20 = *(float *)(a1 + 3828);
        }
        else
        {
          v20 = (float)(v13 / v21) + *(float *)(a1 + 3828);
          *(float *)(a1 + 3828) = v20;
        }
        if ( v20 <= 1.0 && v21 > 0.0 )
          goto LABEL_55;
        break;
      case 3:
        v22 = *(float *)(a1 + 3840);
        v18 = 0.0;
        if ( *(uint8_t *)(a1 + 3836) != 0 )
        {
          if ( v22 <= 0.0 )
          {
            v20 = *(float *)(a1 + 3828);
          }
          else
          {
            v20 = (float)(v13 / v22) + *(float *)(a1 + 3828);
            *(float *)(a1 + 3828) = v20;
          }
          if ( v20 > 1.0 || v22 <= 0.0 )
          {
            v17 = *(float *)(a1 + 3812);
            *(uint8_t *)(a1 + 3836) = 0;
            v23 = *(float *)(a1 + 3816);
            *(uint32_t *)(a1 + 3828) = 1065353216;
            v18 = v23 - v17;
            goto LABEL_41;
          }
          goto LABEL_55;
        }
        if ( v22 <= 0.0 )
        {
          v20 = *(float *)(a1 + 3828);
        }
        else
        {
          v20 = *(float *)(a1 + 3828) - (float)(v13 / v22);
          *(float *)(a1 + 3828) = v20;
        }
        if ( v20 >= 0.0 && v22 > 0.0 )
          goto LABEL_55;
        *(uint8_t *)(a1 + 3836) = 1;
        break;
      case 4:
        v14 = *(float *)(a1 + 3840);
        v15 = *(float *)(a1 + 3828);
        if ( v14 > 0.0 )
        {
          if ( v15 < *(float *)(a1 + 3844) )
            v16 = v13 / v14;
          else
            v16 = v13 / (float)(*(float *)(a1 + 3848) * v14);
          v15 = v15 + v16;
          *(float *)(a1 + 3828) = v15;
        }
        if ( v15 <= 1.0 && v14 > 0.0 )
        {
          v17 = *(float *)(a1 + 3812);
          v18 = (float)(*(float *)(a1 + 3816) - v17) * v15;
LABEL_41:
          *(float *)(a1 + 3820) = (float)(v18 + v17) + *(float *)(a1 + 3824);
          goto LABEL_11;
        }
LABEL_40:
        v17 = *(float *)(a1 + 3812);
        *(uint32_t *)(a1 + 3828) = 1065353216;
        v18 = *(float *)(a1 + 3816) - v17;
        goto LABEL_41;
      default:
        goto LABEL_11;
    }
    *(uint32_t *)(a1 + 3828) = 0;
    v17 = *(float *)(a1 + 3812);
    goto LABEL_41;
  }
  *(uint32_t *)(a1 + 3812) = *(uint32_t *)(a1 + 3820);
  if ( v4 != 0 )
    *(uint32_t *)(a1 + 3816) = 1065353216;
  else
    *(uint32_t *)(a1 + 3816) = 0;
  *(uint32_t *)(a1 + 3828) = 0;
  *(uint32_t *)(a1 + 3832) = 1;
  *(uint32_t *)(a1 + 3840) = 1132068864;
  *(uint8_t *)(a1 + 3836) = 1;
  *(uint32_t *)(a1 + 3824) = 0;
  *(uint32_t *)(a1 + 3844) = 0;
  *(uint32_t *)(a1 + 3848) = 1065353216;
LABEL_11:
  result = (int)(uintptr_t)sub_520290(a1 + 532);
  if ( result == 0 )
    return result;
  if ( *(uint8_t *)(a1 + 3808) == 0 )
    goto LABEL_13;
  if ( (*(uint32_t *)(sub_520290(a1 + 532) + 244) & 0x18) == 0x18 )
  {
    if ( *(uint8_t *)(a1 + 3808) == 0 )
    {
LABEL_13:
      if ( (*(uint32_t *)(sub_520290(a1 + 532) + 244) & 0x18) == 0x18 )
      {
        v11 = sub_520290(a1 + 532);
        G4_VCALL<void>(v11, 76, 0);
      }
    }
  }
  else
  {
    v10 = sub_520290(a1 + 532);
    G4_VCALL<void>(v10, 76, 1);
  }
  v7 = (glitch::scene::ISceneNode::Self *)sub_520290(a1 + 532);
  glitch::scene::ISceneNode::setPosition(v7, 0.0, 0.0, 3.0);
  v8 = (int *)sub_520290(a1 + 532);
  v9 = *v8;
  v24[0] = 1065353216;
  v24[1] = 1065353216;
  v24[2] = 1065353216;
  return (*(int (**)(int *, uint32_t *))(v9 + 168))(v8, v24);
}

// ----------------------------------------------------------------------------
// Function: sub_984F20  (binary VA: 0x984f20)
// Original: sub_984F20
// ----------------------------------------------------------------------------
int sub_984F20(int a1, char a2)
{
  int v3;

  *(uint8_t *)(a1 + 3375) = a2;
  v3 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 1836) + *(uint32_t *)(**(uint32_t **)(a1 + 1836) - 12) + 28) + 32);
  if ( a2 != 0 )
    return sub_65DF70(v3, 0x200000008LL);
  else
    return sub_65DFC0(v3, 8, 2);
}

// ----------------------------------------------------------------------------
// Function: sub_984F90  (binary VA: 0x984f90)
// Original: sub_984F90
// ----------------------------------------------------------------------------
int sub_984F90(int a1)
{
  char v1;
  int v3;

  v1 = *(uint8_t *)(a1 + 3375) ^ 1;
  *(uint8_t *)(a1 + 3375) = v1;
  v3 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 1836) + *(uint32_t *)(**(uint32_t **)(a1 + 1836) - 12) + 28) + 32);
  if ( v1 != 0 )
    sub_65DF70(v3, 0x200000008LL);
  else
    sub_65DFC0(v3, 8, 2);
  return *(uint8_t *)(a1 + 3375);
}

// ----------------------------------------------------------------------------
// Function: sub_985010  (binary VA: 0x985010)
// Original: sub_985010
// ----------------------------------------------------------------------------
unsigned int sub_985010(int a1)
{
  int v1;
  unsigned int result;
  unsigned int v3;
  unsigned int v4;

  v1 = *(uint32_t *)(a1 + 3520);
  result = -1227133513 * (((int32_t)(*(uint32_t *)(a1 + 3524) - v1)) >> 2);
  if ( result != 0 )
  {
    v3 = 0;
    v4 = 0;
    do
    {
      ++v4;
      sub_62AB50((int *)(v1 + 28 * v3), (int *)(v1 + 28 * v3 + 12), *(uint32_t *)(v1 + 28 * v3 + 24));
      v1 = *(uint32_t *)(a1 + 3520);
      v3 = v4;
      result = -1227133513 * (((int32_t)(*(uint32_t *)(a1 + 3524) - v1)) >> 2);
    }
    while ( v4 < result );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9850B0  (binary VA: 0x9850b0)
// Original: sub_9850B0
// ----------------------------------------------------------------------------
int sub_9850B0(float *a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  float v11; // xmm0_4
  int v13;
  int v14;
  int v15;
  int v16;
  struct alignas(4) {
    uint8_t v17[4];
    float v18;
    uint8_t _tail[4];
  } s_v17;

  (*(void (**)(uint8_t *, float *))(*(uint32_t *)a1 + 52))(s_v17.v17, a1);
  v1 = *(uint32_t *)a1;
  s_v17.v18 = s_v17.v18 + 100.0;
  v2 = (*(int (**)(float *))(v1 + 428))(a1);
  v3 = sub_5B2260(v2);
  sub_62B340((int)(uintptr_t)(s_v17.v17), (float)v3 * a1[631], 0x168u, &v13);
  v4 = *(uint32_t *)a1;
  v14 = -65536;
  v5 = (*(int (**)(float *))(v4 + 428))(a1);
  v6 = sub_5B2260(v5);
  sub_62B340((int)(uintptr_t)(s_v17.v17), (float)v6 * a1[632], 0x168u, &v14);
  v7 = *(uint32_t *)a1;
  strcpy((char *)&v15, "}}");
  HIBYTE(v15) = -1;
  v8 = (*(int (**)(float *))(v7 + 428))(a1);
  sub_62B340((int)(uintptr_t)(s_v17.v17), (float)*(int *)(v8 + 640), 0x168u, &v15);
  v9 = *(uint32_t *)a1;
  v16 = -8585091;
  v10 = (*(int (**)(float *))(v9 + 428))(a1);
  v11 = (float)sub_5B2260(v10);
  return sub_62B340((int)(uintptr_t)(s_v17.v17), v11, 0x168u, &v16);
}

// ----------------------------------------------------------------------------
// Function: sub_985230  (binary VA: 0x985230)
// Original: sub_985230
// ----------------------------------------------------------------------------
int sub_985230(int a1, uint8_t a2)
{
  int v2;
  int result;
  uint32_t *v4;
  const char *v5;
  void *v6;
  void *v7;
  const char *v8;
  const char *v9;
  const char *v10;
  int v11;
  const char *v12;
  const char *v13;
  int v14;
  const char *v15;
  int v16;
  int v17;
  const char *v18;
  uint32_t *v19;
  const char *v20;
  const char *v21;
  const char *v22;
  const char *v23;
  const char *v24;
  void *v25;
  int v26;
  int v27;
  int v28;
  const char *v29;
  int v30;
  int v31;
  uint32_t *v32;
  void *obj;
  const char *obja;

  v2 = G4_VCALL<int>(a1, 44);
  printf("%16x %s\n", a1, v2);
  result = a2;
  if ( a2 == 0 )
    return result;
  v4 = sub_97C4D0(*(uint32_t *)(a1 + 600), 6);
  printf("\t\t\tRagdoll transition blender: 0x%x\n", v4);
  v5 = "true";
  if ( (*(uint8_t *)(a1 + 176) & 0x20) == 0 )
    v5 = "false";
  printf("\t\t\tSpawned: %s\n", v5);
  v6 = *(void **)(a1 + 1892);
  if ( byte_20D5DE0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5DE0) != 0 )
  {
    sub_787620((int)(uintptr_t)(&unk_20D5E00));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5DE0);
    __cxa_atexit((void (*)(void *))sub_7BEFE0, &unk_20D5E00, &unk_20D1280);
  }
  v7 = nullptr;
  obj = v6;
  if ( byte_20D5E04 == 0 )
    v7 = &unk_20D5E00;
  v8 = "true";
  v9 = sub_7879E0((int)(uintptr_t)(v7), (int)(uintptr_t)(obj));
  printf("\t\t\tFaction: %s\n", v9);
  v10 = "true";
  if ( *(uint8_t *)(a1 + 189) == 0 )
    v10 = "false";
  printf("\t\t\t[IsCop]: %s\n", v10);
  if ( *(uint8_t *)(a1 + 996) == 0 )
    v8 = "false";
  printf("\t\t\t[hasDestination]: %s\n", v8);
  if ( (uint8_t)sub_5EC9B0((uint32_t *)a1) != 0 )
  {
    v11 = *(uint32_t *)(a1 + 1872);
  }
  else
  {
    if ( G4_VCALL<int>(a1, 456) == 0 )
      goto LABEL_14;
    v11 = *(uint32_t *)(a1 + 1872);
    if ( (v11 & 0x800) == 0 )
      goto LABEL_14;
  }
  if ( (v11 & 0x800000) != 0 )
  {
    v12 = "true";
    goto LABEL_15;
  }
LABEL_14:
  v12 = "false";
LABEL_15:
  printf("\t\t\t[isDriving]: %s\n", v12);
  v13 = "true";
  if ( (*(uint8_t *)(a1 + 1873) & 1) == 0 )
    v13 = "false";
  printf("\t\t\t\t  [IS_IN_VEHICLE]: %s\n", v13);
  v14 = G4_VCALL<int>(a1, 456);
  v15 = "none";
  if ( v14 != 0 )
  {
    v16 = G4_VCALL<int>(a1, 456);
    v15 = (const char *)G4_VCALL<int>(v16, 44);
  }
  printf("\t\t\t\t     [getVehicle]: %s\n", v15);
  v17 = *(uint32_t *)(a1 + 1136);
  v18 = "none";
  if ( v17 != 0 )
    v18 = (const char *)(*(int (**)(uint32_t))(*(uint32_t *)v17 + 44))(*(uint32_t *)(a1 + 1136));
  printf("\t\t\t\t[getOwnedVehicle]: %s\n", v18);
  v19 = *(uint32_t **)(a1 + 1836);
  if ( v19 != nullptr
    && (*(int (**)(int, int, uint32_t))(*(uint32_t *)((char *)v19 + *(uint32_t *)(*v19 - 12)) + 68))(
         (int)(uintptr_t)(v19) + *(uint32_t *)(*v19 - 12),
         1,
         0) != 0 )
  {
    v20 = "true";
  }
  else
  {
    v20 = "false";
  }
  printf("\t\t\t    [isInWater]: %s\n", v20);
  if ( *(uint32_t *)(a1 + 3668) == 1
    && (v32 = *(uint32_t **)(a1 + 1836)) != nullptr
    && (*(uint8_t (**)(int))(*(uint32_t *)((char *)v32 + *(uint32_t *)(*v32 - 12)) + 56))((int)(uintptr_t)(v32) + *(uint32_t *)(*v32 - 12)) != 0 )
  {
    v21 = "true";
  }
  else
  {
    v21 = "false";
  }
  v22 = "true";
  printf("\t\t\t[isInDeepWater]: %s\n", v21);
  v23 = "true";
  if ( *(uint32_t *)(a1 + 4280) == 0 )
    v23 = "false";
  printf("\t\t\t[getFollowPath]: %s\n", v23);
  v24 = "true";
  if ( *(uint8_t *)(a1 + 3199) == 0 )
    v24 = "false";
  printf("\t\t\t[m_isHijackable]: %s\n", v24);
  if ( *(uint8_t *)(a1 + 3200) == 0 )
    v22 = "false";
  obja = v22;
  v25 = &unk_1B15112;
  printf("\t\t\t[m_isThrowableOutOfVehicle]: %s\n", obja);
  v26 = *(uint32_t *)(G4_VCALL<int>(a1, 428) + 492);
  v27 = G4_VCALL<int>(a1, 428);
  if ( sub_5B1820(v27) >= 0 )
  {
    v28 = G4_VCALL<int>(a1, 428);
    if ( sub_5B1820(v28) < (unsigned int)dword_20D7DA0 )
    {
      v30 = G4_VCALL<int>(a1, 428);
      v31 = sub_5B1820(v30);
      v25 = (void *)sub_A04F50(v31);
    }
  }
  printf("\t\t\t[current weapon]: %s (oid: %i)\n", v25, v26);
  printf("\t\t\t[m_level]: %i\n", *(uint32_t *)(a1 + 3388));
  v29 = "true";
  if ( *(uint8_t *)(a1 + 3194) == 0 )
    v29 = "false";
  return printf("\t\t\t[m_isScared]: %s\n", v29);
}

// ----------------------------------------------------------------------------
// Function: sub_9856A0  (binary VA: 0x9856a0)
// Original: sub_9856A0
// ----------------------------------------------------------------------------
bool sub_9856A0(int a1)
{
  return *(uint32_t *)(a1 + 2424) + 1500 <= (unsigned int)dword_20DDD80;
}

// ----------------------------------------------------------------------------
// Function: sub_9856D0  (binary VA: 0x9856d0)
// Original: sub_9856D0
// ----------------------------------------------------------------------------
bool sub_9856D0(uint32_t *a1)
{
  return a1[1016] == 0 && a1[1019] == a1[1018] && a1[1022] == a1[1021] || a1[606] + 2000 <= (unsigned int)dword_20DDD80;
}

// ----------------------------------------------------------------------------
// Function: sub_985730  (binary VA: 0x985730)
// Original: sub_985730
// ----------------------------------------------------------------------------
bool sub_985730(int a1)
{
  return *(uint32_t *)(a1 + 2472) <= (unsigned int)dword_20DDD80;
}

// ----------------------------------------------------------------------------
// Function: sub_985760  (binary VA: 0x985760)
// Original: sub_985760
// ----------------------------------------------------------------------------
int sub_985760(uint32_t *a1)
{
  char v1;
  int v2;
  int v3;
  int v4;

  v1 = sub_5EC9B0(a1);
  v2 = 0;
  if ( v1 != 0 )
  {
    v3 = a1[922];
    if ( v3 != -1 )
    {
      v4 = G4_VCALL<int>(a1, 456);
      return sub_8706A0(v4, v3);
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_9857D0  (binary VA: 0x9857d0)
// Original: sub_9857D0
// ----------------------------------------------------------------------------
int sub_9857D0(int a1)
{
  int v1;
  int v2;

  v1 = 1;
  if ( *(uint32_t *)(a1 + 2296) != 0 && sub_5ECA00(*(uint32_t *)(a1 + 2296)) )
  {
    v2 = *(uint32_t *)(a1 + 4100);
    v1 = 0;
    if ( v2 != 0 )
    {
      LOBYTE(v2) = a1 == *(uint32_t *)(v2 + 4028);
      return v2;
    }
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_985850  (binary VA: 0x985850)
// Original: sub_985850
// ----------------------------------------------------------------------------
int sub_985850(int a1)
{
  int v1;
  int *v2;
  int v3;
  union {
    alignas(4) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u0;
  float &v5 = _g4_u0._m0;
  float &v6 = _g4_u0._s1._m;
  float &v7 = _g4_u0._s2._m;
  union {
    alignas(8) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u1;
  float &v8 = _g4_u1._m0;
  float &v9 = _g4_u1._s1._m;
  float &v10 = _g4_u1._s2._m;

  v1 = 0;
  if ( a1 == 0 )
    return v1;
  v2 = (int *)G4_VCALL<int>(a1, 16);
  if ( v2 == nullptr )
    return v1;
  if ( v2 == (int *)(uintptr_t)(&dword_20D75F0) )
  {
LABEL_4:
    (*(void (**)(float *, int))(*(uint32_t *)dword_20D75D0 + 52))(&v8, (int)(uintptr_t)((uint32_t *)dword_20D75D0));
    v3 = (*(int (**)(float *, int))(*(uint32_t *)a1 + 52))(&v5, (int)(uintptr_t)((uint32_t *)a1));
    LOBYTE(v3) = (float)((float)((float)((float)(v6 - v9) * (float)(v6 - v9))
                               + (float)((float)(v5 - v8) * (float)(v5 - v8)))
                       + (float)((float)(v7 - v10) * (float)(v7 - v10))) <= 9000000.0;
    return v3;
  }
  while ( 1 )
  {
    v2 = (int *)v2[1];
    if ( v2 == nullptr )
      return 0;
    if ( v2 == (int *)(uintptr_t)(&dword_20D75F0) )
      goto LABEL_4;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_985930  (binary VA: 0x985930)
// Original: sub_985930
// ----------------------------------------------------------------------------
int sub_985930(int a1)
{
  *(uint32_t *)(a1 + 2424) = dword_20DDD80;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_985950  (binary VA: 0x985950)
// Original: sub_985950
// ----------------------------------------------------------------------------
bool sub_985950(int a1)
{
  bool result;
  int v2;

  result = true;
  if ( *(uint8_t *)(a1 + 3378) == 0 && *(uint8_t *)(a1 + 189) == 0 )
  {
    if ( (uint8_t)sub_5EC9B0((uint32_t *)a1) != 0
      || (v2 = G4_VCALL<int>(a1, 456), result = false, v2 != 0)
      && (*(uint8_t *)(a1 + 1873) & 8) != 0 )
    {
      result = false;
      if ( *(uint32_t *)(a1 + 3688) == 0 && *(uint32_t *)(a1 + 4280) != 0 )
        return *(uint32_t *)(a1 + 4296) == 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9859D0  (binary VA: 0x9859d0)
// Original: sub_9859D0
// ----------------------------------------------------------------------------
int sub_9859D0(int *a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  bool v5;
  int v6;
  char v8;
  bool v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;

  v1 = G4_VCALL<int>(a1, 456);
  v2 = v1;
  if ( v1 != 0 )
  {
    v3 = a1[921];
    if ( sub_86F5C0(v1, v3)
      && a1 == (int *)sub_86F590(v2, v3)
      && (uint8_t)sub_86F610((uint32_t *)v2, (int)(uintptr_t)(a1), v3) != 0 )
    {
      v4 = a1[921];
    }
    else
    {
      v4 = -2;
      if ( a1[922] != -1 )
      {
        v12 = a1[922];
        v5 = sub_86BDE0(v2, v12);
        LOWORD(v4) = -1;
        v6 = v12;
        if ( v5 )
          v4 = *(uint32_t *)(*(uint32_t *)(v2 + 1104) + 20 * v12 + 8);
        if ( *(uint8_t *)(v2 + 1135) != 0 && (v8 = (*(int (**)(int))(*(uint32_t *)v2 + 432))(v2), v6 = v12, v8 != 0) )
        {
          v15 = -1;
          if ( sub_86BDE0(v2, v12) )
            v15 = *(uint32_t *)(*(uint32_t *)(v2 + 1104) + 20 * v12 + 12);
          if ( (uint8_t)sub_891050(v2, v4) == 0
            && ((uint8_t)sub_891050(v2, v15) != 0 || (uint8_t)sub_890450((uint32_t *)v2, v4, 0) == 0) )
          {
            v4 = v15;
          }
        }
        else
        {
          v13 = v6;
          if ( (uint8_t)sub_890450((uint32_t *)v2, v4, 0) == 0 )
          {
            v9 = sub_86BDE0(v2, v13);
            v10 = -1;
            if ( v9 )
              v10 = *(uint32_t *)(*(uint32_t *)(v2 + 1104) + 20 * v13 + 12);
            v14 = v10;
            v11 = G4_VCALL<int>(v2, 748, v10, 0);
            v16 = v11;
            if ( v13 == v11 )
            {
              v4 = v14;
            }
            else if ( sub_86C160(v2, v11) == 0 && (uint8_t)sub_892BD0((uint32_t *)v2, a1, v16, 1) != 0 )
            {
              v4 = v14;
            }
          }
        }
      }
    }
    a1[921] = v4;
    return sub_891CC0((uint32_t *)v2, (int)(uintptr_t)(a1), a1 + 921);
  }
  else
  {
    a1[921] = -1;
    return 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_985C70  (binary VA: 0x985c70)
// Original: sub_985C70
// ----------------------------------------------------------------------------
uint8_t * sub_985C70(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v1;
  unsigned int v2;
  bool v3;
  uint8_t *result;

  v1 = *(uint32_t *)(a1 + 1876) | 1;
  v2 = *(uint32_t *)(a1 + 1872) & 0xFF7FFEFF;
  v3 = (*(uint32_t *)(a1 + 1872) & 0x40000000) == 0;
  *(uint32_t *)(a1 + 1056) = 0;
  *(uint32_t *)(a1 + 1872) = v2;
  *(uint32_t *)(a1 + 1876) = v1;
  *(uint8_t *)(a1 + 3197) = 0;
  if ( v3 )
    sub_9859D0((int *)a1);
  if ( *(uint8_t *)(a1 + 2853) == 0
    && (*(int (**)(const void *))(*(uint32_t *)a1 + 456))(a1) != 0
    && (*(uint8_t *)(a1 + 1873) & 8) != 0 )
  {
    G4_VCALL<void>(a1, 472);
  }
  result = (uint8_t *)G4_VCALL<int>(a1, 456);
  if ( result != nullptr && (result[1017] & 8) == 0 )
    return (uint8_t *)G4_VCALL<int>(result, 764);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_985D20  (binary VA: 0x985d20)
// Original: sub_985D20
// ----------------------------------------------------------------------------
int sub_985D20(int a1, int a2, uint32_t *a3)
{
  int v3;
  int v5;

  v3 = 0;
  if ( a3 != nullptr )
  {
    v5 = *(uint32_t *)(a1 + 3684);
    if ( !sub_86F5C0((int)(uintptr_t)(a3), v5) || a1 != sub_86F590((int)(uintptr_t)(a3), v5) || (uint8_t)sub_86F610(a3, a1, v5) == 0 )
    {
      *(uint32_t *)(a1 + 3684) = a2;
      return sub_891CC0(a3, a1, (int *)(a1 + 3684));
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sub_985DE0  (binary VA: 0x985de0)
// Original: sub_985DE0
// ----------------------------------------------------------------------------
int sub_985DE0(int a1, int a2, uint32_t *a3, char a4)
{
  int result;

  *(uint32_t *)(a1 + 3684) = a2;
  result = 1;
  if ( a4 == 0 )
    return sub_891CC0(a3, a1, (int *)(a1 + 3684));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_985E30  (binary VA: 0x985e30)
// Original: sub_985E30
// ----------------------------------------------------------------------------
int sub_985E30(int a1, uint32_t *a2)
{
  int v2;
  int v4;
  int v5;

  v2 = 0;
  if ( a2 != nullptr )
  {
    v5 = *(uint32_t *)(a1 + 3684);
    if ( sub_86F5C0((int)(uintptr_t)(a2), v5) )
    {
      v4 = sub_86F590((int)(uintptr_t)(a2), v5);
      if ( v4 == a1 )
        return sub_86F610(a2, v4, v5);
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_985ED0  (binary VA: 0x985ed0)
// Original: sub_985ED0
// ----------------------------------------------------------------------------
bool sub_985ED0(int a1)
{
  union {
    alignas(4) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
  } _g4_u0;
  float &v2 = _g4_u0._m0;
  float &v3 = _g4_u0._s1._m;

  (*(void (**)(float *, uint32_t))(*(uint32_t *)a1 + 52))(&v2, (uint32_t)(uintptr_t)(a1));
  return (float)(int32_t)((*(uint32_t *)(a1 + 1176) * *(uint32_t *)(a1 + 1176))) >= (float)((float)((float)(v3 - *(float *)(a1 + 1008))
                                                                                   * (float)(v3 - *(float *)(a1 + 1008)))
                                                                           + (float)((float)(v2 - *(float *)(a1 + 1004))
                                                                                   * (float)(v2 - *(float *)(a1 + 1004))));
}

// ----------------------------------------------------------------------------
// Function: sub_985F30  (binary VA: 0x985f30)
// Original: sub_985F30
// ----------------------------------------------------------------------------
int sub_985F30(int a1)
{
  return *(uint32_t *)(a1 + 1084);
}

// ----------------------------------------------------------------------------
// Function: sub_985F40  (binary VA: 0x985f40)
// Original: sub_985F40
// ----------------------------------------------------------------------------
int sub_985F40(int a1, int a2)
{
  *(uint32_t *)(a1 + 1084) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_985F60  (binary VA: 0x985f60)
// Original: sub_985F60
// ----------------------------------------------------------------------------
int sub_985F60(int a1)
{
  *(uint32_t *)(a1 + 1084) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_986060  (binary VA: 0x986060)
// Original: sub_986060
// ----------------------------------------------------------------------------
int sub_986060(int a1)
{
  return *(uint8_t *)(a1 + 996);
}

// ----------------------------------------------------------------------------
// Function: sub_986070  (binary VA: 0x986070)
// Original: sub_986070
// ----------------------------------------------------------------------------
int sub_986070(int a1, char a2)
{
  *(uint8_t *)(a1 + 996) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_986090  (binary VA: 0x986090)
// Original: sub_986090
// ----------------------------------------------------------------------------
void sub_986090(int a1)
{
  float v1; // xmm0_4
  float v2; // xmm1_4
  float v3; // xmm0_4
  float v4; // xmm2_4
  double v5;
  float v6;
  double x;
  double v8;

  if ( *(int *)(a1 + 4340) > 0 )
  {
    v6 = (float)lrand48() * 4.656613e-10f;
    v1 = (float)lrand48() * 4.656613e-10f;
    v2 = v6;
    if ( v6 > v1 )
    {
      v2 = v1;
      v1 = COERCE_FLOAT(_mm_cvtsi128_si32(g4_m128_from<__m128i>(LODWORD(v6))));
    }
    v5 = (float)((float)*(int *)(a1 + 4340) * v1);
    x = (float)((float)(v2 * 6.2831855f) / v1);
    v8 = sin(x);
    v3 = cos(x) * v5;
    v4 = v5 * v8;
    *(float *)(a1 + 4344) = v3;
    *(float *)(a1 + 4348) = v4;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_986260  (binary VA: 0x986260)
// Original: sub_986260
// ----------------------------------------------------------------------------
int sub_986260(int a1)
{
  return *(uint32_t *)(a1 + 1844);
}

// ----------------------------------------------------------------------------
// Function: sub_986280  (binary VA: 0x986280)
// Original: sub_986280
// ----------------------------------------------------------------------------
int sub_986280(int a1)
{
  return *(uint32_t *)(a1 + 1136);
}

// ----------------------------------------------------------------------------
// Function: sub_986290  (binary VA: 0x986290)
// Original: sub_986290
// ----------------------------------------------------------------------------
bool sub_986290(int a1)
{
  int v1;
  bool result;

  v1 = *(uint32_t *)(a1 + 1900);
  result = false;
  if ( v1 >= 0 )
    return v1 < (unsigned int)dword_20D95A0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9862D0  (binary VA: 0x9862d0)
// Original: sub_9862D0
// ----------------------------------------------------------------------------
int sub_9862D0(int a1)
{
  *(uint8_t *)(a1 + 3374) = 1;
  *(uint32_t *)(a1 + 3224) = 0;
  *(uint8_t *)(a1 + 1102) = 0;
  *(uint8_t *)(a1 + 1946) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_986300  (binary VA: 0x986300)
// Original: sub_986300
// ----------------------------------------------------------------------------
int sub_986300(int a1)
{
  return *(uint8_t *)(dword_20D9EF0 + 104 * *(uint32_t *)(a1 + 1896) + 60);
}

// ----------------------------------------------------------------------------
// Function: sub_986330  (binary VA: 0x986330)
// Original: sub_986330
// ----------------------------------------------------------------------------
int sub_986330(int a1)
{
  return *(uint8_t *)(dword_20D9EF0 + 104 * *(uint32_t *)(a1 + 1896) + 61);
}

// ----------------------------------------------------------------------------
// Function: sub_986360  (binary VA: 0x986360)
// Original: sub_986360
// ----------------------------------------------------------------------------
int sub_986360(int a1)
{
  return *(uint8_t *)(dword_20D9EF0 + 104 * *(uint32_t *)(a1 + 1896) + 62);
}

// ----------------------------------------------------------------------------
// Function: sub_986390  (binary VA: 0x986390)
// Original: sub_986390
// ----------------------------------------------------------------------------
uint32_t * sub_986390(uint32_t *a1, uint32_t *a2)
{
  *a1 = a2[1065];
  a1[1] = a2[1066];
  a1[2] = a2[1067];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_9863F0  (binary VA: 0x9863f0)
// Original: sub_9863F0
// ----------------------------------------------------------------------------
bool sub_9863F0(int a1)
{
  int v1;
  bool v2; // bp
  union { const char *v4; const char *v5; };
  union {
    alignas(8) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u0;
  float &v6 = _g4_u0._m0;
  float &v7 = _g4_u0._s1._m;
  float &v8 = _g4_u0._s2._m;
  union {
    alignas(4) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u1;
  float &v9 = _g4_u1._m0;
  float &v10 = _g4_u1._s1._m;
  float &v11 = _g4_u1._s2._m;
  union {
    alignas(16) uint8_t _g4_raw[12];
    int _m0;
    struct { uint8_t _p[8]; char *_m; } _s1;
  } _g4_u2;
  int &v12 = _g4_u2._m0;
  char *&v13 = _g4_u2._s1._m;
  union {
    alignas(4) uint8_t _g4_raw[12];
    int _m0;
    struct { uint8_t _p[8]; char *_m; } _s1;
  } _g4_u3;
  int &v14 = _g4_u3._m0;
  char *&v15 = _g4_u3._s1._m;
  union {
    alignas(8) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u4;
  float &v16 = _g4_u4._m0;
  float &v17 = _g4_u4._s1._m;
  float &v18 = _g4_u4._s2._m;

  v1 = *(uint32_t *)(a1 + 4256);
  if ( v1 != 0 )
  {
    if ( *(uint32_t *)(*(uint32_t *)(v1 + 408) - 12) != 0 && *(uint32_t *)(v1 + 404) != 0 )
    {
      sub_AB7AC0(&v12, (glf::Self *)"TriggerZone");
      v2 = true;
      if ( glf::Stricmp(*(glf::Self **)(v1 + 408), v13) != 0 )
      {
        sub_AB7AC0(&v14, (glf::Self *)"TriggerZone_Rect");
        v2 = glf::Stricmp(*(glf::Self **)(v1 + 408), v15) == 0;
        g4_std::string::Destroy(&v15);
      }
      g4_std::string::Destroy(&v13);
      if ( v2 )
        return !sub_7394D0(*(uint32_t *)(a1 + 4256), a1, 1);
      v1 = *(uint32_t *)(a1 + 4256);
    }
    (*(void (**)(float *, uint32_t))(*(uint32_t *)v1 + 52))(&v9, (uint32_t)(uintptr_t)(v1));
    (*(void (**)(float *, uint32_t))(*(uint32_t *)a1 + 52))(&v6, (uint32_t)(uintptr_t)(a1));
    return (float)((float)((float)((float)(v7 - v10) * (float)(v7 - v10)) + (float)((float)(v6 - v9) * (float)(v6 - v9)))
                 + (float)((float)(v8 - v11) * (float)(v8 - v11))) > (float)(int32_t)((*(uint32_t *)(a1 + 4272)
                                                                           * *(uint32_t *)(a1 + 4272)));
  }
  else
  {
    (*(void (**)(float *, uint32_t))(*(uint32_t *)a1 + 52))(&v16, (uint32_t)(uintptr_t)(a1));
    return (float)((float)((float)((float)(v17 - *(float *)(a1 + 4264)) * (float)(v17 - *(float *)(a1 + 4264)))
                         + (float)((float)(v16 - *(float *)(a1 + 4260)) * (float)(v16 - *(float *)(a1 + 4260))))
                 + (float)((float)(v18 - *(float *)(a1 + 4268)) * (float)(v18 - *(float *)(a1 + 4268)))) > (float)(int32_t)((*(uint32_t *)(a1 + 4272) * *(uint32_t *)(a1 + 4272)));
  }
}

// ----------------------------------------------------------------------------
// Function: sub_986600  (binary VA: 0x986600)
// Original: sub_986600
// ----------------------------------------------------------------------------
bool sub_986600(int a1, float *a2)
{
  int v2;
  int v4;
  char v5;
  const char *v6;
  const char *v7;
  char v8;
  bool v9;
  float v10[3];
  struct alignas(4) {
    float v11;
    float v12;
    float v13;
  } s_v11;
  struct alignas(4) {
    int v14;
    uint8_t _pad_4[4];
    char *v15;
  } s_v14;
  struct alignas(4) {
    int v16;
    uint8_t _pad_4[4];
    char *v17;
  } s_v16;

  v6 = nullptr;
  v7 = nullptr;
  v2 = *(uint32_t *)(a1 + 4256);
  if ( v2 != 0 )
  {
    if ( *(uint32_t *)(*(uint32_t *)(v2 + 408) - 12) != 0 && *(uint32_t *)(v2 + 404) != 0 )
    {
      sub_AB7AC0(&s_v14.v14, (glf::Self *)"TriggerZone");
      v4 = glf::Stricmp(*(glf::Self **)(v2 + 408), s_v14.v15);
      v5 = 1;
      if ( v4 != 0 )
      {
        sub_AB7AC0(&s_v16.v16, (glf::Self *)"TriggerZone_Rect");
        v9 = glf::Stricmp(*(glf::Self **)(v2 + 408), s_v16.v17) == 0;
        g4_std::string::Destroy(&s_v16.v17);
        v5 = v9;
      }
      v8 = v5;
      g4_std::string::Destroy(&s_v14.v15);
      if ( v8 != 0 )
      {
        v10[0] = *a2;
        v10[1] = a2[1];
        v10[2] = a2[2];
        return !sub_739870(*(uint32_t *)(a1 + 4256), v10, 1.0, 1);
      }
      v2 = *(uint32_t *)(a1 + 4256);
    }
    (*(void (**)(float *, uint32_t))(*(uint32_t *)v2 + 52))(&s_v11.v11, (uint32_t)(uintptr_t)(v2));
    return (float)((float)((float)((float)(a2[1] - s_v11.v12) * (float)(a2[1] - s_v11.v12))
                         + (float)((float)(*a2 - s_v11.v11) * (float)(*a2 - s_v11.v11)))
                 + (float)((float)(a2[2] - s_v11.v13) * (float)(a2[2] - s_v11.v13))) > (float)(int32_t)((*(uint32_t *)(a1 + 4272)
                                                                                 * *(uint32_t *)(a1 + 4272)));
  }
  return (float)((float)((float)((float)(a2[1] - *(float *)(a1 + 4264)) * (float)(a2[1] - *(float *)(a1 + 4264)))
                       + (float)((float)(*a2 - *(float *)(a1 + 4260)) * (float)(*a2 - *(float *)(a1 + 4260))))
               + (float)((float)(a2[2] - *(float *)(a1 + 4268)) * (float)(a2[2] - *(float *)(a1 + 4268)))) > (float)(int32_t)((*(uint32_t *)(a1 + 4272) * *(uint32_t *)(a1 + 4272)));
}

// ----------------------------------------------------------------------------
// Function: sub_986810  (binary VA: 0x986810)
// Original: sub_986810
// ----------------------------------------------------------------------------
bool sub_986810(int a1)
{
  int v1;
  float v2; // xmm2_4
  float v3; // xmm0_4
  float v4; // xmm1_4
  alignas(16) float v6[3];
  float v7[3];
  alignas(8) float v8[6];

  v1 = *(uint32_t *)(a1 + 4256);
  if ( v1 != 0 )
  {
    (*(void (**)(float *, uint32_t))(*(uint32_t *)v1 + 52))(v7, (uint32_t)(uintptr_t)(v1));
    (*(void (**)(float *, uint32_t))(*(uint32_t *)a1 + 52))(v6, (uint32_t)(uintptr_t)(a1));
    v2 = v6[0] - v7[0];
    v3 = v6[1] - v7[1];
    v4 = v6[2] - v7[2];
  }
  else
  {
    (*(void (**)(float *, uint32_t))(*(uint32_t *)a1 + 52))(v8, (uint32_t)(uintptr_t)(a1));
    v2 = v8[0] - *(float *)(a1 + 4260);
    v3 = v8[1] - *(float *)(a1 + 4264);
    v4 = v8[2] - *(float *)(a1 + 4268);
  }
  return (float)(int32_t)((*(uint32_t *)(a1 + 4276) * *(uint32_t *)(a1 + 4276))) >= (float)((float)((float)(v3 * v3) + (float)(v2 * v2))
                                                                           + (float)(v4 * v4));
}

// ----------------------------------------------------------------------------
// Function: sub_9868E0  (binary VA: 0x9868e0)
// Original: sub_9868E0
// ----------------------------------------------------------------------------
int sub_9868E0(int *a1)
{
  int v1;
  float v2; // xmm0_4
  float v3; // xmm0_4
  int v4;
  int result;
  bool v6; // bp
  union { const char *v7; const char *v8; };
  alignas(8) int v9;
  int v10;
  alignas(16) int v11;
  int v12;
  alignas(8) uint8_t v13[12];
  alignas(4) uint8_t v14[12];
  union {
    alignas(16) uint8_t _g4_raw[12];
    int _m0;
    struct { uint8_t _p[8]; char *_m; } _s1;
  } _g4_u0;
  int &v15 = _g4_u0._m0;
  char *&v16 = _g4_u0._s1._m;
  union {
    alignas(4) uint8_t _g4_raw[12];
    int _m0;
    struct { uint8_t _p[8]; char *_m; } _s1;
  } _g4_u1;
  int &v17 = _g4_u1._m0;
  char *&v18 = _g4_u1._s1._m;

  v1 = a1[1064];
  if ( v1 != 0 )
  {
    if ( *(uint32_t *)(*(uint32_t *)(v1 + 408) - 12) != 0 && *(uint32_t *)(v1 + 404) != 0 )
    {
      sub_AB7AC0(&v15, (glf::Self *)"TriggerZone");
      v6 = true;
      if ( glf::Stricmp(*(glf::Self **)(v1 + 408), v16) != 0 )
      {
        sub_AB7AC0(&v17, (glf::Self *)"TriggerZone_Rect");
        v6 = glf::Stricmp(*(glf::Self **)(v1 + 408), v18) == 0;
        g4_std::string::Destroy(&v18);
      }
      g4_std::string::Destroy(&v16);
      if ( v6 )
      {
        sub_73A310(a1[1064]);
        goto LABEL_4;
      }
      v1 = a1[1064];
    }
    v2 = (float)a1[1068];
    v9 = 33023;
    (*(void (**)(uint8_t *, uint32_t))(*(uint32_t *)v1 + 52))(v13, (uint32_t)(uintptr_t)(v1));
    sub_62B340((int)(uintptr_t)(v13), v2, 0x20u, &v9);
LABEL_4:
    v3 = (float)a1[1069];
    v4 = a1[1064];
    v10 = 0xFFFFFF;
    (*(void (**)(uint8_t *, uint32_t))(*(uint32_t *)v4 + 52))(v14, (uint32_t)(uintptr_t)(v4));
    return sub_62B340((int)(uintptr_t)(v14), v3, 0x20u, &v10);
  }
  result = a1[1068];
  if ( result > 0 )
  {
    v11 = 33023;
    sub_62B340((int)(uintptr_t)(a1 + 1065), (float)result, 0x20u, &v11);
    v12 = 0xFFFFFF;
    return sub_62B340((int)(uintptr_t)(a1 + 1065), (float)a1[1069], 0x20u, &v12);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_986B50  (binary VA: 0x986b50)
// Original: sub_986B50
// ----------------------------------------------------------------------------
int sub_986B50(int a1, uint32_t *a2)
{
  *(uint32_t *)(a1 + 3508) = *a2;
  *(uint32_t *)(a1 + 3512) = a2[1];
  *(uint32_t *)(a1 + 3516) = a2[2];
  *(uint8_t *)(a1 + 3504) = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_986B80  (binary VA: 0x986b80)
// Original: sub_986B80
// ----------------------------------------------------------------------------
uint32_t * sub_986B80(uint32_t *a1, int a2)
{
  int v3;

  v3 = *(uint32_t *)(a2 + 3508);
  *(uint8_t *)(a2 + 3504) = 0;
  *a1 = v3;
  a1[1] = *(uint32_t *)(a2 + 3512);
  a1[2] = *(uint32_t *)(a2 + 3516);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_986BB0  (binary VA: 0x986bb0)
// Original: sub_986BB0
// ----------------------------------------------------------------------------
int sub_986BB0(int a1)
{
  return *(uint8_t *)(a1 + 3504);
}

// ----------------------------------------------------------------------------
// Function: sub_986C40  (binary VA: 0x986c40)
// Original: sub_986C40
// ----------------------------------------------------------------------------
int sub_986C40(int a1, int a2, int a3, char a4, char a5, int a6, int a7, int a8)
{
  *(uint32_t *)a1 = a2;
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = a3;
  *(uint8_t *)(a1 + 12) = a4;
  *(uint8_t *)(a1 + 13) = a5;
  *(uint32_t *)(a1 + 16) = a6;
  *(uint32_t *)(a1 + 28) = a7;
  *(uint32_t *)(a1 + 20) = -1;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint8_t *)(a1 + 14) = 0;
  *(uint8_t *)(a1 + 15) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint32_t *)(a1 + 60) = a8;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_986CC0  (binary VA: 0x986cc0)
// Original: sub_986CC0
// ----------------------------------------------------------------------------
int sub_986CC0(int a1, int a2)
{
  int result;

  result = a2;
  *(uint32_t *)(a1 + 4300) = a2;
  if ( a2 != 0 )
    *(uint8_t *)(a1 + 4295) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_986CE0  (binary VA: 0x986ce0)
// Original: sub_986CE0
// ----------------------------------------------------------------------------
int sub_986CE0(int a1)
{
  union {
    alignas(4) uint8_t _g4_raw[12];
    int _m0[2];
    struct { uint8_t _p[8]; uint8_t _m[4]; } _s1;
  } _g4_u0;
  int (&v2)[2] = _g4_u0._m0;
  uint8_t (&v3)[4] = _g4_u0._s1._m;

  sub_8F61F0((uint32_t *)a1, (int)(uintptr_t)("RioTransformation"));
  *(uint8_t *)(a1 + 504) = 0;
  *(uint32_t *)(a1 + 488) = 0;
  *(uint32_t *)(a1 + 492) = 0;
  *(uint32_t *)(a1 + 496) = 0;
  *(uint32_t *)(a1 + 500) = 0;
  sub_AB7AC0(v2, (glf::Self *)"Marker");
  sub_C16270(a1, v2);
  return ((g4_std::string::Destroy(v3)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_9871A0  (binary VA: 0x9871a0)
// Original: sub_9871A0
// ----------------------------------------------------------------------------
int sub_9871A0(uint32_t *a1)
{
  if ( a1[42] == 22 )
    return a1[578];
  else
    return a1[574];
}

// ----------------------------------------------------------------------------
// Function: sub_9871C0  (binary VA: 0x9871c0)
// Original: sub_9871C0
// ----------------------------------------------------------------------------
int sub_9871C0(uint32_t *a1)
{
  char v1;
  int v2;
  int v4;
  char v5;

  v1 = sub_5EC9B0(a1);
  v2 = 0;
  if ( v1 == 0 )
    return v2;
  v4 = G4_VCALL<int>(a1, 456);
  v5 = sub_8707F0(v4);
  v2 = 1;
  if ( v5 != 0 )
    return v2;
  else
    return *(uint8_t *)(G4_VCALL<int>(a1, 456) + 1132) ^ 1;
}

// ----------------------------------------------------------------------------
// Function: sub_987240  (binary VA: 0x987240)
// Original: sub_987240
// ----------------------------------------------------------------------------
int sub_987240(int a1)
{
  int v1;
  int v2;

  v1 = G4_VCALL<int>(a1, 456);
  v2 = 0;
  if ( v1 != 0 )
    return *(uint32_t *)(G4_VCALL<int>(a1, 456) + 1048);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_987280  (binary VA: 0x987280)
// Original: sub_987280
// ----------------------------------------------------------------------------
int sub_987280(uint32_t *a1)
{
  int v2;

  if ( (uint8_t)sub_5EC9B0(a1) != 0
    && ((v2 = G4_VCALL<int>(a1, 456), (uint8_t)sub_8707F0(v2) != 0)
     || *(uint8_t *)(G4_VCALL<int>(a1, 456) + 1132) == 0) )
  {
    return *(uint32_t *)(G4_VCALL<int>(a1, 456) + 1048);
  }
  else
  {
    return a1[283];
  }
}

// ----------------------------------------------------------------------------
// Function: sub_987310  (binary VA: 0x987310)
// Original: sub_987310
// ----------------------------------------------------------------------------
bool sub_987310(int a1, int a2)
{
  return (a2 & *(uint32_t *)(a1 + 4252)) == a2;
}

// ----------------------------------------------------------------------------
// Function: sub_987330  (binary VA: 0x987330)
// Original: sub_987330
// ----------------------------------------------------------------------------
int sub_987330(int a1, int a2)
{
  *(uint32_t *)(a1 + 4252) |= a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_987350  (binary VA: 0x987350)
// Original: sub_987350
// ----------------------------------------------------------------------------
int sub_987350(int a1, int a2)
{
  *(uint32_t *)(a1 + 4252) &= ~a2;
  return ~a2;
}

// ----------------------------------------------------------------------------
// Function: sub_987370  (binary VA: 0x987370)
// Original: sub_987370
// ----------------------------------------------------------------------------
int sub_987370(int a1)
{
  *(uint32_t *)(a1 + 4252) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_987390  (binary VA: 0x987390)
// Original: sub_987390
// ----------------------------------------------------------------------------
int sub_987390(int a1, int a2)
{
  *(uint32_t *)(a1 + 3804) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_9873B0  (binary VA: 0x9873b0)
// Original: sub_9873B0
// ----------------------------------------------------------------------------
int sub_9873B0(int a1)
{
  *(uint32_t *)(a1 + 3804) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_9873E0  (binary VA: 0x9873e0)
// Original: sub_9873E0
// ----------------------------------------------------------------------------
bool sub_9873E0(int a1)
{
  return *(uint32_t *)(a1 + 3804) != 0;
}

// ----------------------------------------------------------------------------
// Function: sub_987430  (binary VA: 0x987430)
// Original: sub_987430
// ----------------------------------------------------------------------------
int sub_987430(int a1)
{
  *(uint32_t *)(a1 + 3224) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_987460  (binary VA: 0x987460)
// Original: sub_987460
// ----------------------------------------------------------------------------
bool sub_987460(int a1)
{
  return *(uint32_t *)(a1 + 3224) != 0;
}

// ----------------------------------------------------------------------------
// Function: sub_987490  (binary VA: 0x987490)
// Original: sub_987490
// ----------------------------------------------------------------------------
int sub_987490(int a1)
{
  int result;

  result = a1;
  if ( *(uint8_t *)(a1 + 1951) != 0 )
  {
    *(uint8_t *)(a1 + 2356) = 0;
    *(uint32_t *)(a1 + 2424) = 0;
    *(uint8_t *)(a1 + 2881) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9874E0  (binary VA: 0x9874e0)
// Original: sub_9874E0
// ----------------------------------------------------------------------------
bool sub_9874E0(int a1)
{
  return (*(uint8_t *)(a1 + 1874) & 8) != 0;
}

// ----------------------------------------------------------------------------
// Function: sub_987840  (binary VA: 0x987840)
// Original: sub_987840
// ----------------------------------------------------------------------------
int sub_987840(int a1, char a2)
{
  *(uint8_t *)(a1 + 2881) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_987860  (binary VA: 0x987860)
// Original: sub_987860
// ----------------------------------------------------------------------------
int sub_987860(int a1)
{
  int result;

  result = *(uint32_t *)(a1 + 3796);
  *(uint8_t *)(a1 + 3204) = 0;
  if ( result != 0 )
  {
    result = sub_982E60(a1, result, 1);
    *(uint32_t *)(a1 + 3796) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9878A0  (binary VA: 0x9878a0)
// Original: sub_9878A0
// ----------------------------------------------------------------------------
int sub_9878A0(uint32_t *a1)
{
  int v2;

  if ( (uint8_t)sub_5EC9B0(a1) != 0 )
    return 0;
  LOBYTE(v2) = G4_VCALL<int>(a1, 116, 143) != 0;
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_9878F0  (binary VA: 0x9878f0)
// Original: sub_9878F0
// ----------------------------------------------------------------------------
char sub_9878F0(int a1)
{
  char result;
  int v2;
  bool v3;
  struct alignas(4) {
    void *v4;
    void *v5;
    int v6;
  } s_v4;

  result = 1;
  if ( *(uint32_t *)(a1 + 168) == 22 )
  {
    if ( *(uint32_t *)(a1 + 2024) == 0 )
      return *(uint8_t *)(a1 + 1968);
  }
  else if ( *(uint8_t *)(a1 + 1065) == 0 )
  {
    v2 = *(uint32_t *)(a1 + 2296);
    s_v4.v4 = nullptr;
    s_v4.v5 = nullptr;
    s_v4.v6 = 0;
    if ( v2 != 0 )
      sub_92D9F0(a1, v2, (int)(uintptr_t)(&s_v4.v4));
    else
      sub_92D8C0((uint32_t *)a1, (int)(uintptr_t)(&s_v4.v4));
    result = s_v4.v5 != s_v4.v4;
    if ( s_v4.v4 != nullptr )
    {
      v3 = s_v4.v5 != s_v4.v4;
      opDelete(s_v4.v4);
      return v3;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9879B0  (binary VA: 0x9879b0)
// Original: sub_9879B0
// ----------------------------------------------------------------------------
extern "C" void g4r_9879b0(void);
int sub_9879B0(int a1, uint8_t a2)
{
  return reinterpret_cast<int32_t (*)(int64_t)>(&g4r_9879b0)((int64_t)(((uint64_t)(uint32_t)a1) | ((uint64_t)(uint32_t)a2 << 32)));
}

// ----------------------------------------------------------------------------
// Function: sub_987A30  (binary VA: 0x987a30)
// Original: sub_987A30
// ----------------------------------------------------------------------------
int sub_987A30(int a1)
{
  return *(uint8_t *)(a1 + 2864);
}

// ----------------------------------------------------------------------------
// Function: sub_987A40  (binary VA: 0x987a40)
// Original: sub_987A40
// ----------------------------------------------------------------------------
char sub_987A40(int a1)
{
  if ( *(uint32_t *)(a1 + 168) == 22 || *(uint8_t *)(a1 + 3793) == 0 || *(int *)(a1 + 2884) < 0 )
    return *(uint8_t *)(a1 + 2406);
  else
    return *(float *)(a1 + 4196) < 0.0;
}

// ----------------------------------------------------------------------------
// Function: sub_987A80  (binary VA: 0x987a80)
// Original: sub_987A80
// ----------------------------------------------------------------------------
int sub_987A80(int a1, char a2)
{
  *(uint8_t *)(a1 + 2406) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_987AA0  (binary VA: 0x987aa0)
// Original: sub_987AA0
// ----------------------------------------------------------------------------
int sub_987AA0(int a1)
{
  int result;
  int v2;
  int v3;
  int v4;
  union {
    alignas(4) uint8_t _g4_raw[12];
    void *_m0;
    struct { uint8_t _p[4]; int _m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
  } _g4_u0;
  void *&v5 = _g4_u0._m0;
  int &v6 = _g4_u0._s1._m;
  int &v7 = _g4_u0._s2._m;

  result = 0;
  if ( *(uint32_t *)(a1 + 2296) != 0 && *(uint32_t *)(a1 + 2184) != 0 )
  {
    v4 = *(uint32_t *)(a1 + 2296);
    v5 = nullptr;
    v6 = 0;
    v7 = 0;
    sub_92D9F0(a1, v4, (int)(uintptr_t)(&v5));
    if ( (v6 - (int)(uintptr_t)(v5)) >> 2 != 0 )
    {
      v2 = *(uint32_t *)(a1 + 2184);
      v3 = 0;
      if ( *(uint32_t *)v5 == v2 )
      {
LABEL_11:
        opDelete(v5);
        return 1;
      }
      while ( ++v3 != (v6 - (int)(uintptr_t)(v5)) >> 2 )
      {
        if ( *((uint32_t *)v5 + v3) == v2 )
          goto LABEL_11;
      }
    }
    result = 0;
    if ( v5 != nullptr )
    {
      opDelete(v5);
      return 0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_987D40  (binary VA: 0x987d40)
// Original: sub_987D40
// ----------------------------------------------------------------------------
int sub_987D40(int *a1)
{
  char v1;
  int v2;
  bool v3;

  v1 = G4_VCALL<int>(a1, 724);
  v2 = 0;
  if ( v1 != 0 && a1[546] != 0 )
  {
    v3 = sub_8EB5A0(a1[546]);
    v2 = 1;
    if ( !v3 )
      LOBYTE(v2) = *(uint32_t *)(a1[546] + 488) == 1;
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_987DB0  (binary VA: 0x987db0)
// Original: sub_987DB0
// ----------------------------------------------------------------------------
int sub_987DB0(int a1)
{
  int v1;

  v1 = 0;
  if ( (int)((const G4SecureInt32 *)(uintptr_t)(a1 + 288))->GetRawValue() > 0
    && (uint8_t)sub_5EC9B0((uint32_t *)a1) == 0
    && *(uint8_t *)(a1 + 3752) == 0
    && *(uint8_t *)(a1 + 3750) == 0
    && *(uint8_t *)(a1 + 3751) == 0
    && *(uint8_t *)(a1 + 1916) == 0
    && *(uint8_t *)(a1 + 1917) == 0
    && *(uint8_t *)(a1 + 1102) == 0
    && *(uint32_t *)(a1 + 3804) == 0
    && *(uint32_t *)(a1 + 3224) == 0
    && *(uint8_t *)(a1 + 3201) == 0 )
  {
    return *(uint8_t *)(a1 + 3202) ^ 1;
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_987E70  (binary VA: 0x987e70)
// Original: sub_987E70
// ----------------------------------------------------------------------------
void sub_987E70(int *a1)
{
  bool v1;
  int v2;

  if ( *((uint8_t *)a1 + 2853) != 0 )
  {
    v1 = (uint8_t)sub_5EC9B0(a1) == 0;
    v2 = *a1;
    if ( v1 )
      (*(void (**)(int *))(v2 + 472))(a1);
    else
      (*(void (**)(int *))(v2 + 468))(a1);
    *((uint8_t *)a1 + 2853) = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_987F30  (binary VA: 0x987f30)
// Original: sub_987F30
// ----------------------------------------------------------------------------
int sub_987F30(uint32_t *a1)
{
  int v1;
  int v2;
  int v4;

  v1 = 0;
  if ( a1[574] != 0 )
  {
    v2 = a1[1063];
    if ( (v2 & 0x10) != 0
      && (v2 & 0x200) != 0
      && G4_VCALL<uint8_t>(a1, 564) != 0
      && (uint8_t)sub_987EE0(a1) != 0
      && ((unsigned int)(a1[1074] - 2) <= 2
       || (v4 = a1[1070]) == 0
       || (int32_t)(*(uint32_t *)(v4 + 532) - *(uint32_t *)(v4 + 528)) <= 19) )
    {
      v1 = 0;
      if ( *((uint8_t *)a1 + 2248) == 0 )
        return *((uint8_t *)a1 + 1089);
    }
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_988160  (binary VA: 0x988160)
// Original: sub_988160
// ----------------------------------------------------------------------------
int sub_988160(int a1)
{
  int v1;
  bool v2;
  int result;

  v1 = G4_VCALL<int>(a1, 252);
  v2 = sub_5ECA00(v1);
  result = 0;
  if ( v2 )
    return G4_VCALL<int>(a1, 252);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9881A0  (binary VA: 0x9881a0)
// Original: sub_9881A0
// ----------------------------------------------------------------------------
bool sub_9881A0(int a1)
{
  return *(uint32_t *)(a1 + 676) == 103;
}

// ----------------------------------------------------------------------------
// Function: sub_9881D0  (binary VA: 0x9881d0)
// Original: sub_9881D0
// ----------------------------------------------------------------------------
int sub_9881D0(int a1)
{
  return (int)(uintptr_t)sub_520290(a1 + 12);
}

// ----------------------------------------------------------------------------
// Function: sub_988200  (binary VA: 0x988200)
// Original: sub_988200
// ----------------------------------------------------------------------------
glitch::scene::ISceneNode::Self * sub_988200(int a1)
{
  char v1;
  int v2;
  glitch::scene::ISceneNode::Self *v3;

  v1 = sub_520300(a1 + 12);
  v2 = 0;
  if ( v1 != 0 && *(uint32_t *)(a1 + 20) != 0 )
  {
    v3 = (glitch::scene::ISceneNode::Self *)sub_520290(a1 + 12);
    return sub_627840(v3);
  }
  return (glitch::scene::ISceneNode::Self *)v2;
}

// ----------------------------------------------------------------------------
// Function: sub_988270  (binary VA: 0x988270)
// Original: sub_988270
// ----------------------------------------------------------------------------
bool sub_988270(uint32_t *a1, int a2, char a3)
{
  bool result;

  if ( a3 != 0 )
  {
    if ( a2 < 0 )
      return a2 == a1[50];
    else
      return a2 == a1[54];
  }
  else
  {
    result = false;
    if ( a1[61] != -2 )
      return a2 == a1[65];
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9882C0  (binary VA: 0x9882c0)
// Original: sub_9882C0
// ----------------------------------------------------------------------------
bool sub_9882C0(int a1, int a2)
{
  if ( a2 < 0 )
    return *(uint32_t *)(a1 + 200) == a2;
  else
    return *(uint32_t *)(a1 + 216) == a2;
}

// ----------------------------------------------------------------------------
// Function: sub_9882F0  (binary VA: 0x9882f0)
// Original: sub_9882F0
// ----------------------------------------------------------------------------
bool sub_9882F0(int a1, int a2)
{
  bool result;

  result = false;
  if ( *(uint32_t *)(a1 + 244) != -2 )
    return *(uint32_t *)(a1 + 260) == a2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_988310  (binary VA: 0x988310)
// Original: sub_988310
// ----------------------------------------------------------------------------
int sub_988310(int a1, char a2)
{
  if ( a2 != 0 )
    return *(uint8_t *)(a1 + 194);
  else
    return *(uint8_t *)(a1 + 238);
}

// ----------------------------------------------------------------------------
// Function: sub_988330  (binary VA: 0x988330)
// Original: sub_988330
// ----------------------------------------------------------------------------
int sub_988330(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_988330)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9883B0  (binary VA: 0x9883b0)
// Original: sub_9883B0
// ----------------------------------------------------------------------------
long double sub_9883B0(int a1)
{
  long double result; // fst7
  int v2;

  result = 0.0;
  v2 = *(uint32_t *)(a1 + 140);
  if ( v2 != 0 )
    return sub_97C9F0(v2, 0);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9883E0  (binary VA: 0x9883e0)
// Original: sub_9883E0
// ----------------------------------------------------------------------------
int sub_9883E0(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_9883e0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_988460  (binary VA: 0x988460)
// Original: sub_988460
// ----------------------------------------------------------------------------
int sub_988460(int a1, uint32_t *a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_988460)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9, (uint32_t)a10, (uint32_t)a11, (uint32_t)a12, (uint32_t)a13, (uint32_t)a14, (uint32_t)a15, (uint32_t)a16, (uint32_t)a17, (uint32_t)a18, (uint32_t)a19, (uint32_t)a20);
}

// ----------------------------------------------------------------------------
// Function: sub_9885A0  (binary VA: 0x9885a0)
// Original: sub_9885A0
// ----------------------------------------------------------------------------
void sub_9885A0(uint32_t *a1, int a2, int a3)
{
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;

  if ( a2 != 0 )
  {
    v3 = (uint32_t *)G4_VCALL<int>(a2, 180);
    a1[117] = *v3;
    a1[118] = v3[1];
    a1[119] = v3[2];
    glitch::collada::CAnimationGraph::getAnimatorNode(
      (glitch::collada::CAnimationGraph::Self *)&v5, *(uint32_t *)(a1[35] + 100), *(int *)((char *)&(*(uint32_t *)(a1[35] + 100)) - 100 + 0x34));
    v4 = v5;
    if ( v5 != nullptr )
      sub_5459C0((uint32_t *)((char *)v5 + *(uint32_t *)(*v5 - 12)));
    G4_VCALL<void>(v4, 16, a2, a3);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_988650  (binary VA: 0x988650)
// Original: sub_988650
// ----------------------------------------------------------------------------
void sub_988650(uint32_t *a1, int a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;

  if ( a2 != 0 )
  {
    v2 = (uint32_t *)G4_VCALL<int>(a2, 180);
    a1[117] = *v2;
    a1[118] = v2[1];
    a1[119] = v2[2];
    glitch::collada::CAnimationGraph::getAnimatorNode(
      (glitch::collada::CAnimationGraph::Self *)&v4, *(uint32_t *)(a1[35] + 100), *(int *)((char *)&(*(uint32_t *)(a1[35] + 100)) - 100 + 0x34));
    v3 = v4;
    if ( v4 != nullptr )
      sub_5459C0((uint32_t *)((char *)v4 + *(uint32_t *)(*v4 - 12)));
    G4_VCALL<void>(v3, 16, a2, 0);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_988700  (binary VA: 0x988700)
// Original: sub_988700
// ----------------------------------------------------------------------------
int sub_988700(int a1, int a2)
{
  int v2;

  v2 = sub_A04BF0();
  return sub_C01FB0(v2, a1 + 4, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_988740  (binary VA: 0x988740)
// Original: sub_988740
// ----------------------------------------------------------------------------
int sub_988740(int a1, uint32_t *a2)
{
  int v2;
  int v3;
  int *v4;
  int v5;
  int result;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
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
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;

  if ( sub_8ED2E0(a2[283]) )
  {
    v7 = a2[166];
    v8 = sub_A04BF0();
    result = sub_C01FB0(v8, a1 + 464, 266);
    if ( v7 == result )
      goto LABEL_16;
    v9 = sub_A04BF0();
    result = sub_C01FB0(v9, a1 + 464, 269);
    if ( v7 == result )
      goto LABEL_16;
    v10 = sub_A04BF0();
    result = sub_C01FB0(v10, a1 + 464, 273);
    if ( v7 == result )
      goto LABEL_16;
    v11 = sub_A04BF0();
    result = sub_C01FB0(v11, a1 + 464, 279);
    if ( v7 == result
      || (v12 = sub_A04BF0(), result = sub_C01FB0(v12, a1 + 464, 280), v7 == result)
      || (v13 = sub_A04BF0(), result = sub_C01FB0(v13, a1 + 464, 284), v7 == result)
      || (v14 = sub_A04BF0(), result = sub_C01FB0(v14, a1 + 464, 285), v7 == result) )
    {
LABEL_16:
      *(uint32_t *)(a1 + 4148) = 323;
    }
    else
    {
      v15 = sub_A04BF0();
      result = sub_C01FB0(v15, a1 + 464, 270);
      if ( v7 == result )
        goto LABEL_15;
      v16 = sub_A04BF0();
      result = sub_C01FB0(v16, a1 + 464, 274);
      if ( v7 == result )
        goto LABEL_15;
      v17 = sub_A04BF0();
      result = sub_C01FB0(v17, a1 + 464, 277);
      if ( v7 == result
        || (v18 = sub_A04BF0(), result = sub_C01FB0(v18, a1 + 464, 281), v7 == result)
        || (v19 = sub_A04BF0(), result = sub_C01FB0(v19, a1 + 464, 282), v7 == result)
        || (v20 = sub_A04BF0(), result = sub_C01FB0(v20, a1 + 464, 262), v7 == result) )
      {
LABEL_15:
        *(uint32_t *)(a1 + 4148) = 324;
      }
      else
      {
        v21 = sub_A04BF0();
        result = sub_C01FB0(v21, a1 + 464, 267);
        if ( v7 == result
          || (v22 = sub_A04BF0(), result = sub_C01FB0(v22, a1 + 464, 271), v7 == result)
          || (v23 = sub_A04BF0(), result = sub_C01FB0(v23, a1 + 464, 283), v7 == result) )
        {
          *(uint32_t *)(a1 + 4148) = 325;
        }
        else
        {
          v24 = sub_A04BF0();
          result = sub_C01FB0(v24, a1 + 464, 268);
          if ( v7 == result || (v25 = sub_A04BF0(), result = sub_C01FB0(v25, a1 + 464, 272), v7 == result) )
          {
            *(uint32_t *)(a1 + 4148) = 326;
          }
          else
          {
            v26 = sub_A04BF0();
            result = sub_C01FB0(v26, a1 + 464, 275);
            if ( v7 == result
              || (v27 = sub_A04BF0(), result = sub_C01FB0(v27, a1 + 464, 276), v7 == result)
              || (v28 = sub_A04BF0(), result = sub_C01FB0(v28, a1 + 464, 278), v7 == result)
              || (result = sub_988700(a1 + 460, 263)) == v7 )
            {
              *(uint32_t *)(a1 + 4148) = 327;
            }
          }
        }
      }
    }
  }
  else
  {
    v2 = *(uint32_t *)(G4_VCALL<int>(a2, 428) + 480);
    v3 = sub_A04BF0();
    v4 = (int *)sub_C01ED0(v3, v2);
    v5 = sub_A04BF0();
    sub_C011B0(v5, a1, (uint32_t *)(a1 + 464), v4);
    result = a2[170];
    switch ( result )
    {
      case 346:
        *(uint32_t *)(a1 + 4148) = 354;
        break;
      case 348:
        *(uint32_t *)(a1 + 4148) = 355;
        break;
      case 349:
        *(uint32_t *)(a1 + 4148) = 356;
        break;
      default:
        break;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_988B30  (binary VA: 0x988b30)
// Original: sub_988B30
// ----------------------------------------------------------------------------
char sub_988B30(int a1)
{
  int v1;
  float v2; // xmm1_4
  int v3;
  float v4; // xmm0_4

  v1 = *(uint32_t *)(a1 + 20);
  if ( *(uint32_t *)(v1 + 168) == 22 )
  {
    if ( *(uint8_t *)(v1 + 2864) != 0
      && *(uint8_t *)(v1 + 1103) != 0
      && *(uint8_t *)(v1 + 3404) != 0
      && (v3 = (*(int (**)(uint32_t))(*(uint32_t *)v1 + 428))(*(uint32_t *)(a1 + 20)),
          LOBYTE(v1) = sub_5B1A50(v3),
          (uint8_t)v1 != 0) )
    {
      v4 = *(float *)(a1 + 384);
      if ( v4 == -1.0 )
      {
        v4 = *(float *)(a1 + 380);
        *(float *)(a1 + 384) = v4;
      }
      *(float *)(a1 + 380) = v4 * 1.5;
    }
    else
    {
      v2 = *(float *)(a1 + 384);
      if ( v2 != -1.0 )
      {
        *(float *)(a1 + 380) = v2;
        *(uint32_t *)(a1 + 384) = -1082130432;
      }
    }
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_988C10  (binary VA: 0x988c10)
// Original: sub_988C10
// ----------------------------------------------------------------------------
int sub_988C10(int a1)
{
  int result;
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;

  result = 0;
  v2 = *(uint32_t **)(a1 + 4104);
  if ( v2 != nullptr )
  {
    result = 1;
    if ( a1 != v2[1016] )
    {
      v3 = (uint32_t *)v2[1018];
      v4 = (uint32_t *)v2[1019];
      result = 0;
      if ( v3 != v4 )
      {
        result = 1;
        if ( a1 != *v3 )
        {
          v5 = v3;
          do
          {
            if ( ++v5 == v4 )
              return 0;
          }
          while ( a1 != *v5 );
          return 1;
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_988CD0  (binary VA: 0x988cd0)
// Original: sub_988CD0
// ----------------------------------------------------------------------------
int sub_988CD0(int a1)
{
  int result;

  result = 0;
  if ( *(uint32_t *)(a1 + 4076) != *(uint32_t *)(a1 + 4072) )
    return *(uint32_t *)(*(uint32_t *)(a1 + 4072)
                     + 4 * (lrand48() % (unsigned int)(((int32_t)(*(uint32_t *)(a1 + 4076) - *(uint32_t *)(a1 + 4072))) >> 2)));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_988D70  (binary VA: 0x988d70)
// Original: sub_988D70
// ----------------------------------------------------------------------------
int sub_988D70(int a1)
{
  int result;

  result = 0;
  if ( *(uint32_t *)(a1 + 4088) != *(uint32_t *)(a1 + 4084) )
    return *(uint32_t *)(*(uint32_t *)(a1 + 4084)
                     + 4 * (lrand48() % (unsigned int)(((int32_t)(*(uint32_t *)(a1 + 4088) - *(uint32_t *)(a1 + 4084))) >> 2)));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_988DD0  (binary VA: 0x988dd0)
// Original: sub_988DD0
// ----------------------------------------------------------------------------
int sub_988DD0(int a1)
{
  uint8_t v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  unsigned int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  unsigned int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  char *format;
  char *formata;
  unsigned int v25;
  unsigned int v26;
  int v27;
  int v28;
  int v29;
  uint8_t v30;

  v1 = *(uint8_t *)(a1 + 3553);
  *(uint8_t *)(a1 + 3553) = 1;
  v30 = v1;
  v2 = *(uint32_t *)(a1 + 4064);
  if ( v2 != 0 )
  {
    v3 = (*(int (**)(uint32_t))(**(uint32_t **)(v2 + 4104) + 44))(*(uint32_t *)(v2 + 4104));
    v4 = *(uint32_t *)(a1 + 4068);
    v27 = v3;
    v5 = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4064) + 44))(*(uint32_t *)(a1 + 4064));
    v6 = G4_VCALL<int>(a1, 44);
    printf("%s melee token: owner   [%s] timer[%u] %s\n", v6, v5, v4, v27);
  }
  v7 = *(uint32_t *)(a1 + 4076);
  v8 = *(uint32_t *)(a1 + 4072);
  if ( (unsigned int)(v7 - v8) >> 2 != 0 )
  {
    v9 = *(uint32_t *)(a1 + 4072);
    v10 = 0;
    while ( 1 )
    {
      if ( *(uint8_t *)(a1 + 3553) != 0 )
      {
        format = *(char **)(*(uint32_t *)(v8 + 4 * v10) + 4104);
        v28 = G4_VCALL<int>(format, 44);
        v11 = (*(int (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 4072) + 4 * v10) + 44))(*(uint32_t *)(*(uint32_t *)(a1 + 4072) + 4 * v10));
        v12 = G4_VCALL<int>(a1, 44);
        v25 = v10++;
        printf("%s              co-owners[%u] [%s] %s\n", v12, v25, v11, v28);
        v7 = *(uint32_t *)(a1 + 4076);
        v9 = *(uint32_t *)(a1 + 4072);
        if ( v10 >= (v7 - v9) >> 2 )
          break;
      }
      else if ( ++v10 >= (v7 - v9) >> 2 )
      {
        break;
      }
      v8 = v9;
    }
  }
  v13 = *(uint32_t *)(a1 + 4088);
  v14 = *(uint32_t *)(a1 + 4084);
  if ( (unsigned int)(v13 - v14) >> 2 != 0 )
  {
    v15 = *(uint32_t *)(a1 + 4084);
    v16 = 0;
    while ( 1 )
    {
      if ( *(uint8_t *)(a1 + 3553) != 0 )
      {
        formata = *(char **)(*(uint32_t *)(v14 + 4 * v16) + 4104);
        v29 = G4_VCALL<int>(formata, 44);
        v17 = (*(int (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 4084) + 4 * v16) + 44))(*(uint32_t *)(*(uint32_t *)(a1 + 4084) + 4 * v16));
        v18 = G4_VCALL<int>(a1, 44);
        v26 = v16++;
        printf("%s              requesters[%u] [%s] %s\n", v18, v26, v17, v29);
        v13 = *(uint32_t *)(a1 + 4088);
        v15 = *(uint32_t *)(a1 + 4084);
        if ( v16 >= (v13 - v15) >> 2 )
          break;
      }
      else if ( ++v16 >= (v13 - v15) >> 2 )
      {
        break;
      }
      v14 = v15;
    }
  }
  v19 = *(uint32_t *)(a1 + 4104);
  if ( v19 != 0 && *(uint8_t *)(a1 + 3553) != 0 )
  {
    v20 = (*(int (**)(uint32_t))(*(uint32_t *)v19 + 44))(*(uint32_t *)(a1 + 4104));
    v21 = G4_VCALL<int>(a1, 44);
    printf("%s              target[%s]\n", v21, v20);
  }
  *(uint8_t *)(a1 + 3553) = v30;
  return v30;
}

// ----------------------------------------------------------------------------
// Function: sub_989010  (binary VA: 0x989010)
// Original: sub_989010
// ----------------------------------------------------------------------------
bool sub_989010(int a1, int a2)
{
  bool result;
  uint32_t *v3;
  char v4; // bp
  uint32_t *v5;
  uint32_t *v6;
  float v7; // xmm0_4
  int v8;
  int v9;
  bool v10; // si
  bool v11;
  int v12;
  float v13; // xmm1_4
  float v14; // xmm2_4
  int v15;
  int *v16;
  int v17;
  int v18;
  int *v19;
  char v20;
  int *v21;
  int *v22;
  int *v23;
  union {
    alignas(4) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u0;
  float &v24 = _g4_u0._m0;
  float &v25 = _g4_u0._s1._m;
  float &v26 = _g4_u0._s2._m;
  union {
    alignas(8) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u1;
  float &v27 = _g4_u1._m0;
  float &v28 = _g4_u1._s1._m;
  float &v29 = _g4_u1._s2._m;

  result = false;
  v3 = *(uint32_t **)(a1 + 4104);
  if ( v3 != nullptr )
  {
    v4 = 1;
    v20 = 0;
    if ( a1 != v3[1016] )
    {
      v5 = (uint32_t *)v3[1018];
      v6 = (uint32_t *)v3[1019];
      v4 = 0;
      if ( v6 != v5 )
      {
        v20 = 1;
        if ( a1 != *v5 )
        {
          do
          {
            if ( v6 == ++v5 )
            {
              v4 = 0;
              v20 = 0;
              goto LABEL_5;
            }
          }
          while ( a1 != *v5 );
          v4 = 0;
          v20 = 1;
        }
      }
    }
LABEL_5:
    (*(void (**)(float *, int))(*v3 + 52))(&v27, (int)(uintptr_t)(v3));
    (*(void (**)(float *, uint32_t))(*(uint32_t *)a1 + 52))(&v24, (uint32_t)(uintptr_t)(a1));
    v7 = (float)((float)((float)(v25 - v28) * (float)(v25 - v28)) + (float)((float)(v24 - v27) * (float)(v24 - v27)))
       + (float)((float)(v26 - v29) * (float)(v26 - v29));
    if ( byte_20D75C0 != 0 )
    {
      v23 = (int *)(uintptr_t)(off_20C16D0[0]);
      v21 = (int *)(uintptr_t)(off_20C16C0[0]);
      v19 = (int *)(uintptr_t)(off_20C16B0[0]);
      v8 = (int)off_20C16E0;
      v22 = (int *)(uintptr_t)(off_20C16A0[0]);
      v9 = (int)off_20C1690;
      if ( a2 != 225 )
      {
LABEL_7:
        if ( a2 == 226 )
        {
          v17 = *(uint32_t *)(a1 + 1872);
          v10 = true;
          if ( (v17 & 0x80000) == 0 )
            v10 = (v17 & 0x100000) != 0;
          if ( v4 != 0 )
          {
            v18 = ((int)(uintptr_t)(v23) + v8) / 2;
          }
          else if ( v20 != 0 )
          {
            v8 = (int)(uintptr_t)(v19);
            v18 = ((int)(uintptr_t)(v21) + (int)(uintptr_t)(v19)) / 2;
          }
          else
          {
            v8 = v9;
            v18 = ((int)(uintptr_t)(v22) + v9) / 2;
          }
          if ( v18 - v8 + 40 > 0 )
            v8 = v18 + 40;
          v11 = v7 > (float)(v8 * v8);
          result = v7 > (float)(v18 * v18);
        }
        else
        {
          result = false;
          if ( a2 != 227 )
            return result;
          v12 = *(uint32_t *)(a1 + 1872);
          v10 = true;
          if ( (v12 & 0x200000) == 0 )
            v10 = (v12 & 0x400000) != 0;
          v13 = 1600.0;
          v14 = 0.0;
          if ( v4 == 0 )
          {
            v15 = (int)(uintptr_t)(v19);
            v16 = v21;
            if ( v20 == 0 )
            {
              v16 = v22;
              v15 = ((int)(uintptr_t)(v22) + v9) / 2;
            }
            v14 = (float)((int)(uintptr_t)(v16) * (int)(uintptr_t)(v16));
            if ( (int)(uintptr_t)(v16) - v15 + 40 > 0 )
              v13 = (float)((int)(uintptr_t)(v16 + 10) * (int)(uintptr_t)(v16 + 10));
            else
              v13 = (float)(v15 * v15);
          }
          v11 = v14 >= v7;
          result = v13 >= v7;
        }
        goto LABEL_15;
      }
    }
    else
    {
      v22 = (int *)(&dword_104);
      v19 = (int *)(&dword_104);
      v21 = (int *)(&dword_B4);
      v23 = (int *)(&dword_B4);
      v8 = 100;
      v9 = 340;
      if ( a2 != 225 )
        goto LABEL_7;
    }
    v10 = (*(uint8_t *)(a1 + 1874) & 0x10) != 0;
    v11 = v7 > (float)(2 * v9 * 2 * v9);
    result = v7 > (float)(v9 * v9);
LABEL_15:
    if ( !v10 )
      return v11;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_989330  (binary VA: 0x989330)
// Original: sub_989330
// ----------------------------------------------------------------------------
int sub_989330(int a1, int a2)
{
  int result;
  struct alignas(8) {
    int64_t v3;
    int v4;
  } s_v3;

  (*(void (**)(int64_t *, uint32_t))(*(uint32_t *)a2 + 52))(&s_v3.v3, (uint32_t)(uintptr_t)(a2));
  *(uint64_t *)(a1 + 4132) = s_v3.v3;
  result = s_v3.v4;
  *(uint32_t *)(a1 + 4140) = s_v3.v4;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_989380  (binary VA: 0x989380)
// Original: sub_989380
// ----------------------------------------------------------------------------
bool sub_989380(uint32_t *a1)
{
  bool result;

  result = true;
  if ( a1[1016] == 0 && a1[1019] == a1[1018] )
    return a1[1022] != a1[1021];
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9893C0  (binary VA: 0x9893c0)
// Original: sub_9893C0
// ----------------------------------------------------------------------------
long double sub_9893C0(int a1, float a2)
{
  int v2;
  float v3; // xmm1_4
  int v4;
  int v5;
  int v6;
  float v7; // xmm2_4
  union { float v10; float v9; };
  union { float v11; float v12; };
  union { float v13; float v14; };
  float v15;
  union {
    alignas(16) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u0;
  float &v16 = _g4_u0._m0;
  float &v17 = _g4_u0._s1._m;
  float &v18 = _g4_u0._s2._m;
  union {
    alignas(4) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u1;
  float &v19 = _g4_u1._m0;
  float &v20 = _g4_u1._s1._m;
  float &v21 = _g4_u1._s2._m;
  alignas(8) float v22[3];
  union {
    alignas(4) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u2;
  float &v23 = _g4_u2._m0;
  float &v24 = _g4_u2._s1._m;
  float &v25 = _g4_u2._s2._m;
  int *v26;

  v26 = &a1;
  v2 = a1;
  v16 = 0.0;
  v17 = 0.0;
  v15 = a2;
  v18 = 0.0;
  v3 = -1.0;
  v4 = *(uint32_t *)(a1 + 4280);
  if ( v4 == 0 )
    return v3;
  v5 = *(uint32_t *)(a1 + 4300);
  if ( v5 < 0 )
  {
    v5 = 0;
  }
  else
  {
    v6 = -858993459 * (((int32_t)(*(uint32_t *)(v4 + 532) - *(uint32_t *)(v4 + 528))) >> 2);
    if ( v5 < v6 - 1 )
    {
      if ( *(uint8_t *)(a1 + 4294) == 0 )
      {
        ++v5;
        goto LABEL_8;
      }
      if ( v5 == 0 && *(uint32_t *)(a1 + 4288) != 0 && v6 > 1 )
      {
        v5 = 1;
        goto LABEL_8;
      }
    }
    else if ( *(uint8_t *)(a1 + 4292) == 0 || v6 <= 1 )
    {
      if ( *(uint32_t *)(a1 + 4288) != 0 )
        v5 = 0;
      goto LABEL_8;
    }
    --v5;
  }
LABEL_8:
  v3 = -1.0;
  if ( sub_8EFDA0(v4, v5) )
  {
    v3 = -1.0;
    if ( (uint8_t)sub_8EFD40(*(uint32_t *)(v2 + 4280), v5, &v16) != 0 && *(uint32_t *)(v2 + 3556) != 0 )
    {
      (*(void (**)(float *, uint32_t))(*(uint32_t *)v2 + 52))(&v19, (uint32_t)(uintptr_t)(v2));
      v13 = v16 - v19;
      v11 = v17 - v20;
      v9 = v18 - v21;
      (*(void (**)(float *, int))(**(uint32_t **)(v2 + 3556) + 52))(v22, (int)(uintptr_t)(*(uint32_t **)(v2 + 3556)));
      v23 = v13;
      v24 = v11;
      v25 = v9;
      v12 = v22[1] - v20;
      v10 = v22[2] - v21;
      v14 = v22[0] - v19;
      sub_5ED3D0(&v23);
      v7 = (float)((float)((float)(v12 * v24) + (float)(v14 * v23)) + (float)(v10 * v25)) + (float)*(int *)(v2 + 3568);
      return (float)((float)(1.0
                           - (float)(fminf(
                                       fmaxf(
                                         (float)((float)((float)((float)-(float)(v7 * v23) * v23)
                                                       - (float)((float)(v24 * v7) * v24))
                                               - (float)((float)(v7 * v25) * v25))
                                       / (float)*(int *)(v2 + 3564),
                                         -1.0),
                                       1.0)
                                   * *(float *)(v2 + 3560)))
                   * v15);
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sub_9896A0  (binary VA: 0x9896a0)
// Original: sub_9896A0
// ----------------------------------------------------------------------------
bool sub_9896A0(int a1, int a2)
{
  bool result;
  float v3; // xmm0_4
  float *v4;
  float v5;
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
  union {
    alignas(8) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u1;
  float &v12 = _g4_u1._m0;
  float &v13 = _g4_u1._s1._m;
  float &v14 = _g4_u1._s2._m;
  float v15[3];
  alignas(16) float v16[3];
  float v17[3];
  alignas(8) float v18[6];

  (*(void (**)(float *, uint32_t))(*(uint32_t *)a1 + 52))(&v12, (uint32_t)(uintptr_t)(a1));
  (*(void (**)(float *, uint32_t))(*(uint32_t *)a2 + 52))(&v9, (uint32_t)(uintptr_t)(a2));
  result = true;
  v3 = (float)((float)((float)(v10 - v13) * (float)(v10 - v13)) + (float)((float)(v9 - v12) * (float)(v9 - v12)))
     + (float)((float)(v11 - v14) * (float)(v11 - v14));
  if ( (float)(*(float *)(a1 + 4848) * *(float *)(a1 + 4848)) < v3 )
  {
    if ( (float)(*(float *)(a1 + 4844) * *(float *)(a1 + 4844)) < v3 )
    {
      return false;
    }
    else if ( *(uint8_t *)(a1 + 1089) == 0 )
    {
      (*(void (**)(float *, uint32_t))(*(uint32_t *)a1 + 52))(v16, (uint32_t)(uintptr_t)(a1));
      (*(void (**)(float *, uint32_t))(*(uint32_t *)a2 + 52))(v15, (uint32_t)(uintptr_t)(a2));
      v17[0] = v15[0] - v16[0];
      v17[1] = v15[1] - v16[1];
      v17[2] = v15[2] - v16[2];
      v4 = sub_5ED3D0(v17);
      v7 = v4[1];
      v6 = v4[2];
      v8 = *v4;
      (*(void (**)(float *, int))(*(uint32_t *)a1 + 296))(v18, (int)(uintptr_t)((uint32_t *)a1));
      v5 = cosf(0.017453292f * *(float *)(a1 + 4852));
      return (float)((float)((float)(v7 * v18[1]) + (float)(v8 * v18[0])) + (float)(v6 * v18[2])) >= v5;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_989890  (binary VA: 0x989890)
// Original: sub_989890
// ----------------------------------------------------------------------------
void sub_989890(int a1, uint32_t *a2)
{
  int v2;
  int v3;
  int v4;
  int *v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  bool v12;
  int v13;
  float *v14;
  float v15; // xmm0_4
  int v16;
  int v17;
  int v18;
  int v19;
  bool v20;
  int v21;
  float v22;
  float v23;
  bool v24;
  float v25;
  float v26[3];
  float v27[3];
  float v28[3];
  float v29[3];
  float v30[6];

  v2 = a2[170];
  if ( sub_8ED2E0(a2[283]) )
  {
    if ( *(uint8_t *)(a1 + 3752) != 0 && *(uint8_t *)(a1 + 3753) == 0 )
      goto LABEL_24;
    v7 = a2[170];
    if ( v7 + 35 <= 319 )
    {
      v8 = 301;
      if ( v7 + 35 > 300 )
        v8 = v7 + 35;
      *(uint32_t *)(a1 + 4148) = v8;
      if ( v7 != 280 )
      {
LABEL_10:
        if ( v7 != 329 && v7 != 277 && v7 != 275 && v7 != 266 && v7 != 285 && v7 != 282 && v7 != 281 && v7 != 279 )
        {
          sub_913030(a1, 46, 0, (int *)0xBF800000);
          return;
        }
      }
    }
    else
    {
      *(uint32_t *)(a1 + 4148) = 319;
      if ( v7 != 280 )
        goto LABEL_10;
    }
    sub_913030(a1, 47, 0, (int *)0xBF800000);
    return;
  }
  if ( *(uint8_t *)(a1 + 3752) == 0 || *(uint8_t *)(a1 + 3753) != 0 )
  {
    v3 = *(uint32_t *)(G4_VCALL<int>(a2, 428) + 476);
    v4 = sub_A04BF0();
    v5 = (int *)sub_C01ED0(v4, v3);
    v6 = sub_A04BF0();
    sub_C011B0(v6, a1, (uint32_t *)(a1 + 464), v5);
    switch ( v2 )
    {
      case 346:
        *(uint32_t *)(a1 + 4148) = 351;
        break;
      case 348:
        *(uint32_t *)(a1 + 4148) = 352;
        break;
      case 349:
        *(uint32_t *)(a1 + 4148) = 353;
        break;
      default:
        break;
    }
    return;
  }
LABEL_24:
  v21 = *(uint32_t *)(a1 + 664);
  v9 = sub_A04BF0();
  v24 = v21 == sub_C01FB0(v9, a1 + 464, 290);
  v10 = sub_A04BF0();
  v11 = sub_C01FB0(v10, a1 + 464, 295);
  v12 = true;
  if ( v21 != v11 )
  {
    v13 = sub_A04BF0();
    v12 = v21 == sub_C01FB0(v13, a1 + 464, 296);
  }
  if ( v24 || v12 )
  {
    v20 = v12;
    (*(void (**)(float *, int))(*a2 + 52))(v27, (int)(uintptr_t)(a2));
    (*(void (**)(float *, uint32_t))(*(uint32_t *)a1 + 52))(v26, (uint32_t)(uintptr_t)(a1));
    v28[1] = v26[1] - v27[1];
    v28[2] = v26[2] - v27[2];
    v28[0] = v26[0] - v27[0];
    v14 = sub_5ED3D0(v28);
    v22 = *v14;
    v23 = v14[1];
    v25 = v14[2];
    (*(void (**)(float *, int))(*(uint32_t *)a1 + 292))(v29, (int)(uintptr_t)((uint32_t *)a1));
    v15 = (float)((float)(v23 * v29[1]) + (float)(v22 * v29[0])) + (float)(v25 * v29[2]);
    if ( v15 <= 0.75 )
    {
      if ( v15 >= -0.75 )
      {
        (*(void (**)(float *, int))(*(uint32_t *)a1 + 296))(v30, (int)(uintptr_t)((uint32_t *)a1));
        if ( (float)((float)((float)(v23 * v30[1]) + (float)(v22 * v30[0])) + (float)(v25 * v30[2])) < 0.0 )
        {
          if ( v24 )
          {
            v19 = 350;
            if ( v2 != 345 )
              v19 = 287;
            *(uint32_t *)(a1 + 4148) = v19;
          }
          else if ( v20 )
          {
            *(uint32_t *)(a1 + 4148) = 292;
          }
        }
        else if ( v24 )
        {
          v18 = 350;
          if ( v2 != 345 )
            v18 = 286;
          *(uint32_t *)(a1 + 4148) = v18;
        }
        else if ( v20 )
        {
          *(uint32_t *)(a1 + 4148) = 291;
        }
      }
      else if ( v24 )
      {
        v17 = 350;
        if ( v2 != 345 )
          v17 = 288;
        *(uint32_t *)(a1 + 4148) = v17;
      }
      else if ( v20 )
      {
        *(uint32_t *)(a1 + 4148) = 293;
      }
    }
    else if ( v24 )
    {
      v16 = 350;
      if ( v2 != 345 )
        v16 = 289;
      *(uint32_t *)(a1 + 4148) = v16;
    }
    else if ( v20 )
    {
      *(uint32_t *)(a1 + 4148) = 294;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_989DA0  (binary VA: 0x989da0)
// Original: sub_989DA0
// ----------------------------------------------------------------------------
int sub_989DA0(int a1, int a2)
{
  float tmp[3];
  float diff[3];
  float out[3];

  float *p0 = (float *)G4_VCALL<int>(a1, 12);
  (*(void (**)(float *, int))(*(uint32_t *)a1 + 16))(tmp, a1);
  diff[0] = tmp[0] - p0[0];
  diff[1] = tmp[1] - p0[1];
  diff[2] = tmp[2] - p0[2];
  float *norm = sub_5ED3D0(diff);
  float scale = (float)a2;
  float sx = norm[0] * scale;
  float sy = norm[1] * scale;
  float sz = norm[2] * scale;
  int (*setter)(int, float *) = *(int (**)(int, float *))(*(uint32_t *)a1 + 8);
  float *p1 = (float *)G4_VCALL<int>(a1, 12);
  out[0] = p1[0] + sx;
  out[1] = p1[1] + sy;
  out[2] = p1[2] + sz;
  return setter(a1, out);
}

// ----------------------------------------------------------------------------
// Function: sub_989EA0  (binary VA: 0x989ea0)
// Original: sub_989EA0
// ----------------------------------------------------------------------------
uint16_t * sub_989EA0(int a1)
{
  int v2;
  float *v3;
  float *v4;
  float v5; // xmm0_4
  union {
    alignas(16) uint8_t _g4_raw[20];
    struct { uint8_t _p[8]; int64_t _m; } _s0;
    struct { uint8_t _p[16]; float _m; } _s1;
  } _g4_u0;
  int64_t &v7 = _g4_u0._s0._m;
  float &v8 = _g4_u0._s1._m;
  union {
    alignas(4) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u1;
  float &v9 = _g4_u1._m0;
  float &v10 = _g4_u1._s1._m;
  float &v11 = _g4_u1._s2._m;
  union {
    alignas(16) uint8_t _g4_raw[12];
    int64_t _m0;
    struct { uint8_t _p[8]; float _m; } _s1;
  } _g4_u2;
  int64_t &v12 = _g4_u2._m0;
  float &v13 = _g4_u2._s1._m;
  int v14[3];
  union {
    alignas(8) uint8_t _g4_raw[12];
    int64_t _m0;
    struct { uint8_t _p[8]; float _m; } _s1;
  } _g4_u3;
  int64_t &v15 = _g4_u3._m0;
  float &v16 = _g4_u3._s1._m;

  v2 = sub_8F0680();
  (*(void (**)(int64_t *, int))(*(uint32_t *)v2 + 52))(&v7, v2);
  (*(void (**)(uint32_t))(**(uint32_t **)(a1 + 12) + 180))(*(uint32_t *)(a1 + 12));
  v3 = (float *)(*(int (**)(uint32_t))(**(uint32_t **)(a1 + 12) + 180))(*(uint32_t *)(a1 + 12));
  v4 = (float *)(*(int (**)(uint32_t))(**(uint32_t **)(a1 + 12) + 300))(*(uint32_t *)(a1 + 12));
  v9 = *v4;
  v10 = v4[1];
  v11 = v4[2];
  v9 = v9 - *v3;
  v5 = v10 - v3[1];
  v11 = 0.0;
  v10 = v5;
  sub_5ED3D0(&v9);
  v12 = v7;
  v13 = v8 + 200.0;
  *(float *)&v14[1] = (float)(v10 * 100.0) + *((float *)&v7 + 1);
  *(float *)&v14[2] = (float)(v8 + 200.0) + (float)(v11 * 100.0);
  *(float *)v14 = (float)(v9 * 100.0) + *(float *)&v7;
  sub_62AB50((int *)&v12, v14, -16711936);
  v15 = v12;
  v16 = v13 + 100.0;
  return sub_62AB50((int *)&v12, (int *)&v15, -16776961);
}

// ----------------------------------------------------------------------------
// Function: sub_98A0B0  (binary VA: 0x98a0b0)
// Original: sub_98A0B0
// ----------------------------------------------------------------------------
int sub_98A0B0(int a1, float *a2)
{
  float v3; // xmm3_4
  float v4; // xmm1_4
  float v5; // xmm4_4
  float v6;
  union {
    alignas(16) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u0;
  float &v8 = _g4_u0._m0;
  float &v9 = _g4_u0._s1._m;
  float &v10 = _g4_u0._s2._m;

  v3 = a2[2];
  v8 = 0.0;
  v4 = a2[1];
  v9 = -v3;
  v10 = v4;
  v5 = *a2;
  if ( fabs((float)(v9 * v9) + (float)(v4 * v4)) <= 0.000001f )
  {
    v9 = 0.0;
    v8 = v3;
    v10 = -v5;
  }
  sub_5ED3D0(&v8);
  v6 = v8;
  *(uint32_t *)(a1 + 12) = -1287930578;
  *(float *)a1 = v6;
  *(float *)(a1 + 4) = v9;
  *(float *)(a1 + 8) = v10;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_98A6D0  (binary VA: 0x98a6d0)
// Original: sub_98A6D0
// ----------------------------------------------------------------------------
float * sub_98A6D0(int a1)
{
  float *result;
  char v2;
  int *v3;
  int v4;
  int v5;
  float *v6;
  float v7; // xmm0_4
  float dir[3];
  float pos[3];

  result = *(float **)(a1 + 20);
  if ( result != *(float **)(a1 + 44) && result != *(float **)(a1 + 48) )
  {
    if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
    {
      sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
      __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
    }
    v2 = byte_20D49A8;
    result = nullptr;
    if ( byte_20D49A8 == 0 )
      result = (float *)&dword_20D49A0;
    if ( *((uint32_t *)result + 10) != 0 )
    {
      if ( byte_20D4980 == 0 )
      {
        if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
        {
          sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
          __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
        }
        v2 = byte_20D49A8;
      }
      v3 = nullptr;
      if ( v2 == 0 )
        v3 = (int *)(&dword_20D49A0);
      v4 = v3[10];
      v5 = *(uint32_t *)(v4 + 140);
      result = *(float **)(v4 + 144);
      if ( (unsigned int)(uintptr_t)(result) <= 3 )
      {
        result = (float *)(32 * (uint32_t)(uintptr_t)(result));
        if ( *((uint8_t *)result + v5 + 1) != 0 )
          goto LABEL_13;
      }
    }
    if ( *(uint8_t *)(a1 + 72) != 0 )
    {
LABEL_13:
      v6 = (float *)(*(int (**)(uint32_t))(**(uint32_t **)(a1 + 20) + 12))(*(uint32_t *)(a1 + 20));
      (*(void (**)(float *, uint32_t))(**(uint32_t **)(a1 + 20) + 16))(pos, *(uint32_t *)(a1 + 20));
      dir[0] = pos[0] - *v6;
      dir[1] = pos[1] - v6[1];
      dir[2] = 0.0f;
      sub_5ED3D0(dir);
      v7 = (float)(6.123234e-17f * dir[1]) - dir[0];
      dir[0] = (float)(dir[0] * 6.123234e-17f) + dir[1];
      dir[1] = v7;
      result = sub_5ED3D0(dir);
      *(uint8_t *)(a1 + 72) = 0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_98A8E0  (binary VA: 0x98a8e0)
// Original: sub_98A8E0
// ----------------------------------------------------------------------------
unsigned int sub_98A8E0(int a1, float a2)
{
  int v2;
  int v3;
  int v4;
  int i;
  int v6;
  float *v7;
  int *v8;
  float *v9;
  bool v10;
  float v11; // xmm3_4
  float v12; // xmm2_4
  float v13; // xmm0_4
  int v14;
  float v15; // xmm4_4
  int v16;
  int v17;
  float v18; // xmm3_4
  float v19; // xmm1_4
  int v20;
  float *v21;
  float *v22;
  int v23;
  unsigned int v24;
  unsigned int v25;
  float *v26;
  int v27;
  float *v28;
  float *v29;
  float v30; // xmm4_4
  float v31; // xmm0_4
  float v32; // xmm2_4
  float v33; // xmm3_4
  float v34; // xmm1_4
  float v35; // xmm6_4
  int v36; // xmm7_4
  float *v37;
  float v38; // xmm0_4
  float v39; // xmm0_4
  int v40;
  int v41;
  int v42;
  int v43;
  int v44;
  unsigned int result;
  unsigned int v46;
  unsigned int v47;
  float *v48;
  float v49; // xmm1_4
  float v50; // xmm0_4
  int v51;
  int v52;
  int v53;
  int v54;
  int v55;
  int v56;
  int v57;
  int v58;
  float v59[5];
  float v60[3];
  float v61[3];
  float v62[3];
  float v63[3];
  struct alignas(4) {
    float v64;
    float v65;
    float v66;
  } s_v64;
  float v67[3];
  float v68[3];
  struct alignas(4) {
    float v69;
    float v70;
    float v71;
  } s_v69;
  float v72[3];
  struct alignas(8) {
    uint64_t v73;
    float v74;
  } s_v73;
  union alignas(4) {
    uint32_t raw[12];
    struct {
      int v75[3];
      float v76;
      float v77;
      float v78;
      float v79[6];
    } f;
  } s_v75;

  v2 = *(uint32_t *)(a1 + 4280);
  if ( v2 != 0 )
  {
    v3 = -858993459 * (((int32_t)(*(uint32_t *)(v2 + 532) - *(uint32_t *)(v2 + 528))) >> 2);
    if ( v3 > 0 )
    {
      v4 = v3 - 1;
      s_v75.f.v79[0] = 0.0;
      *(uint32_t *)&s_v75.f.v76 = 0xFFFF0000u;
      s_v75.f.v77 = -1.7014636e38f;
      s_v75.f.v78 = -1.7146522e38f;
      v55 = v4;
      if ( v4 != 0 )
      {
        for ( i = 0; ; ++i )
        {
          v8 = sub_8EFEB0(v2, i);
          s_v73.v73 = *(uint64_t *)v8;
          s_v73.v74 = *((float *)v8 + 2);
          v9 = (float *)sub_8EFEB0(*(uint32_t *)(a1 + 4280), i + 1);
          v10 = *(uint32_t *)(a1 + 4300) == i;
          v11 = *v9;
          v12 = v9[1];
          v13 = v9[2] + a2;
          s_v73.v74 = a2 + s_v73.v74;
          if ( v10 )
          {
            v14 = G4_VCALL<int>(a1, 456);
            v6 = -10158236;
            v15 = 0.0;
            if ( v14 != 0 )
            {
              v16 = *(uint32_t *)(a1 + 4280);
              if ( v16 == 0 || (v15 = 0.0, *(uint8_t *)(v16 + 552) != 0) )
              {
                v52 = dword_20D9570;
                v17 = G4_VCALL<int>(a1, 456);
                v15 = (float)*(int *)(v52 + 184 * sub_86F9D0(v17) + 40);
                v6 = -10158236;
              }
            }
            v18 = v11 + *(float *)(a1 + 4344);
            v19 = *(float *)(a1 + 4348) + v12;
            v59[2] = v13 + v15;
            v59[0] = v18;
            v59[1] = v19;
          }
          else
          {
            v6 = -1;
            v59[0] = v11;
            v59[1] = v12;
            v59[2] = v13;
          }
          sub_62AB50((int *)&s_v73.v73, (int *)v59, v6);
          v51 = (char)(*((uint8_t *)sub_8EFEB0(*(uint32_t *)(a1 + 4280), i) + 16) << 6) >> 6;
          v7 = (float *)sub_8EFEB0(*(uint32_t *)(a1 + 4280), i);
          v60[0] = *v7;
          v60[1] = v7[1];
          v60[2] = v7[2];
          sub_62DC90(v60, a2, 10.0, s_v75.raw[3 + v51]);
          v2 = *(uint32_t *)(a1 + 4280);
          if ( i + 1 >= v55 )
            break;
        }
        v4 = v55;
      }
      v20 = (char)(*((uint8_t *)sub_8EFEB0(v2, v4) + 16) << 6) >> 6;
      v21 = (float *)sub_8EFEB0(*(uint32_t *)(a1 + 4280), v55);
      v61[0] = *v21;
      v61[1] = v21[1];
      v61[2] = v21[2];
      sub_62DC90(v61, a2, 10.0, s_v75.raw[3 + v20]);
      v22 = (float *)sub_8EFEB0(*(uint32_t *)(a1 + 4280), 0);
      v62[0] = *v22;
      v62[1] = v22[1];
      v62[2] = v22[2];
      sub_62DC90(v62, a2, 40.0, -6946561);
      v23 = *(uint32_t *)(a1 + 1192);
      if ( (unsigned int)(*(uint32_t *)(a1 + 1196) - v23) >> 2 != 0 )
      {
        v24 = 0;
        v25 = 0;
        do
        {
          ++v25;
          v26 = (float *)(*(int (**)(uint32_t))(**(uint32_t **)(v23 + 4 * v24) + 8))(*(uint32_t *)(v23 + 4 * v24));
          v63[0] = *v26;
          v63[1] = v26[1];
          v63[2] = v26[2];
          sub_62DC90(v63, a2, 10.0, SLODWORD(s_v75.f.v76));
          v23 = *(uint32_t *)(a1 + 1192);
          v24 = v25;
        }
        while ( v25 < ((int32_t)(*(uint32_t *)(a1 + 1196) - v23)) >> 2 );
      }
    }
  }
  v27 = *(uint32_t *)(a1 + 3732);
  if ( v27 != 0 )
  {
    v28 = *(float **)(v27 + 28);
    v29 = *(float **)(v27 + 32);
    v30 = *v28;
    v31 = v29[1];
    v32 = *v29 - *v28;
    v33 = v28[1];
    v34 = v31 - v33;
    v35 = a2 + v28[2];
    *(float *)&v36 = a2 + v29[2];
    s_v75.f.v75[0] = *(int *)v29;
    *(float *)&s_v75.f.v75[1] = v31;
    s_v73.v73 = __PAIR64__(LODWORD(v33), LODWORD(v30));
    s_v64.v66 = 0.0;
    s_v73.v74 = v35;
    s_v75.f.v75[2] = v36;
    s_v64.v64 = -v32;
    s_v64.v65 = -(float)(v31 - v33);
    v37 = sub_5ED3D0(&s_v64.v64);
    *v37 = *v37 * 200.0;
    v38 = 200.0 * v37[2];
    v37[1] = v37[1] * 200.0;
    v37[2] = v38;
    s_v75.f.v77 = (float)(v33 - s_v64.v65) + (float)(v34 * 0.5);
    v39 = 0.5 * s_v64.v65;
    s_v75.f.v78 = (float)(v35 - s_v64.v66) + (float)((float)(*(float *)&v36 - v35) * 0.5);
    s_v75.f.v76 = (float)(v30 - s_v64.v64) + (float)(v32 * 0.5);
    s_v64.v65 = (float)(s_v64.v65 * 0.8660254f) + (float)(s_v64.v64 * 0.5);
    s_v75.f.v79[2] = s_v75.f.v78 + s_v64.v66;
    s_v64.v64 = (float)(s_v64.v64 * 0.8660254f) - v39;
    s_v75.f.v79[1] = s_v64.v65 + s_v75.f.v77;
    s_v75.f.v79[0] = s_v64.v64 + s_v75.f.v76;
    sub_62AB50((int *)&s_v73.v73, s_v75.f.v75, -2145386241);
    sub_62AB50((int *)&s_v75.f.v76, (int *)s_v75.f.v79, -2147432193);
  }
  v67[0] = *(float *)(a1 + 3708);
  v67[1] = *(float *)(a1 + 3712);
  v67[2] = *(float *)(a1 + 3716);
  sub_62DC90(v67, 0.0, 50.0, -32640);
  v68[0] = *(float *)(a1 + 3720);
  v68[1] = *(float *)(a1 + 3724);
  v68[2] = *(float *)(a1 + 3728);
  sub_62DC90(v68, 0.0, 50.0, -32640);
  v40 = *(uint32_t *)(a1 + 3736);
  v56 = -14336;
  v57 = -16764216;
  v58 = -10158236;
  s_v69.v69 = 0.0;
  s_v69.v70 = 0.0;
  s_v69.v71 = a2;
  if ( v40 != 0 )
  {
    v41 = *(uint32_t *)(v40 + 12);
    if ( v41 != v40 + 4 )
    {
      do
      {
        v53 = v41;
        sub_6E2020(*(uint32_t *)(v41 + 16), &s_v69.v69, &v56);
        v41 = sub_19048E0(v53);
      }
      while ( v41 != *(uint32_t *)(a1 + 3736) + 4 );
    }
  }
  v42 = *(uint32_t *)(a1 + 3740);
  if ( v42 != 0 )
  {
    v43 = *(uint32_t *)(v42 + 12);
    if ( v43 != v42 + 4 )
    {
      do
      {
        v54 = v43;
        sub_6E2020(*(uint32_t *)(v43 + 16), &s_v69.v69, &v57);
        v43 = sub_19048E0(v54);
      }
      while ( v43 != *(uint32_t *)(a1 + 3740) + 4 );
    }
  }
  v44 = *(uint32_t *)(a1 + 1192);
  result = (unsigned int)(*(uint32_t *)(a1 + 1196) - v44) >> 2;
  if ( result != 0 )
  {
    v46 = 0;
    v47 = 0;
    do
    {
      ++v47;
      v48 = (float *)sub_6E0BB0(*(uint32_t *)(v44 + 4 * v46));
      v49 = v48[1] + s_v69.v70;
      v50 = v48[2] + s_v69.v71;
      v72[0] = s_v69.v69 + *v48;
      v72[1] = v49;
      v72[2] = v50;
      sub_62B340((int)(uintptr_t)(v72), 10.0, 6u, &v58);
      v44 = *(uint32_t *)(a1 + 1192);
      v46 = v47;
      result = ((int32_t)(*(uint32_t *)(a1 + 1196) - v44)) >> 2;
    }
    while ( v47 < result );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_98C400  (binary VA: 0x98c400)
// Original: sub_98C400
// ----------------------------------------------------------------------------
void sub_98C400(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_98c400)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_98C880  (binary VA: 0x98c880)
// Original: sub_98C880
// ----------------------------------------------------------------------------
void sub_98C880(int a1, int a2, int a3)
{
  uint32_t *v3;
  uint32_t *v4;
  int v5;
  int v6;
  int v7;
  int v8;
  uint32_t *v9;
  uint32_t *v10;
  uint32_t *v11;
  int v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  union { int v16; int v17; };
  int v18;
  alignas(16) uint32_t *v19;
  uint32_t *v20;
  alignas(8) uint32_t *v21;
  uint32_t *v22;

  if ( a3 < 0 )
  {
    v5 = *(uint32_t *)(a1 + 2884);
    if ( v5 <= 4 )
    {
      v5 = -1;
    }
    else if ( v5 <= 9 )
    {
      v5 += 5;
    }
    else if ( (unsigned int)(v5 - 15) >= 6 )
    {
      v5 = -1;
    }
    *(uint32_t *)(a1 + 2888) = v5;
  }
  if ( *(uint8_t *)(a1 + 2357) != 0 && a3 >= 0 )
  {
    if ( (*(uint32_t *)(a1 + 704) == -2 || *(uint32_t *)(a1 + 720) != 79) && *(uint8_t *)(a1 + 3412) == 0 )
    {
      v6 = sub_8F6840(*(uint32_t *)(a1 + 604), a1, a3);
      if ( v6 != 0 )
      {
        v7 = *(uint32_t *)(a1 + 2888);
        *(uint32_t *)(a1 + 2888) = a3;
        v18 = v7;
        sub_98C400(a1);
        glitch::collada::CAnimationGraph::getAnimatorNode(
          (glitch::collada::CAnimationGraph::Self *)&v20, *(uint32_t *)(*(uint32_t *)(a1 + 600) + 100), *(int *)((char *)&(*(uint32_t *)(*(uint32_t *)(a1 + 600) + 100)) - 100 + 0x5c));
        v19 = v20;
        if ( v20 != nullptr )
        {
          __sync_add_and_fetch((uint32_t *)((char *)v20 + *(uint32_t *)(*v20 - 12) + 4), 1u);
          if ( v20 != nullptr )
            sub_5459C0((uint32_t *)((char *)v20 + *(uint32_t *)(*v20 - 12)));
        }
        glitch::collada::IParametricController::setAnimatorMode(v6, &v19, 1);
        if ( v19 != nullptr )
          sub_5459C0((uint32_t *)((char *)v19 + *(uint32_t *)(*v19 - 12)));
        if ( a3 != v18 )
        {
          v12 = *(uint32_t *)(a1 + 600);
          v17 = *(uint32_t *)(v12 + 92);
          glitch::collada::CAnimationGraph::getAnimatorNode(
            (glitch::collada::CAnimationGraph::Self *)&v21, *(uint32_t *)(v12 + 100), *(int *)((char *)&(*(uint32_t *)(v12 + 100)) - 100 + 0x5c));
          v13 = v21;
          if ( v21 != nullptr )
            sub_5459C0((uint32_t *)((char *)v21 + *(uint32_t *)(*v21 - 12)));
          v14 = (uint32_t *)G4_VCALL<int>(v13, 68);
          G4_VCALL<void>(*v14, 16, 0, v17);
        }
        v8 = *(uint32_t *)(a1 + 600);
        v16 = *(uint32_t *)(v8 + 92);
        glitch::collada::CAnimationGraph::getAnimatorNode(
          (glitch::collada::CAnimationGraph::Self *)&v22, *(uint32_t *)(v8 + 100), *(int *)((char *)&(*(uint32_t *)(v8 + 100)) - 100 + 0x5c));
        v9 = v22;
        if ( v22 != nullptr )
          sub_5459C0((uint32_t *)((char *)v22 + *(uint32_t *)(*v22 - 12)));
        v10 = (uint32_t *)G4_VCALL<int>(v9, 68);
        G4_VCALL<void>(*v10, 72, 0, v16);
        if ( (unsigned int)(*(uint32_t *)(a1 + 2888) - 21) <= 9 )
        {
          v11 = sub_97C4D0(*(uint32_t *)(a1 + 600), 5);
          sub_A04A90(v11 + 10, 1, 1065353216);
        }
      }
      else
      {
        v15 = sub_97C4D0(*(uint32_t *)(a1 + 600), 5);
        sub_A04A90(v15 + 10, 1, 0);
        *(uint32_t *)(a1 + 2888) = a3;
      }
    }
  }
  else
  {
    *(uint32_t *)(a1 + 2888) = a3;
    v3 = sub_97C4D0(*(uint32_t *)(a1 + 600), 5);
    sub_A04A90(v3 + 10, 1, 0);
    v4 = sub_97C4D0(*(uint32_t *)(a1 + 600), 5);
    sub_A04A90(v4 + 10, 2, 0);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_98CBA0  (binary VA: 0x98cba0)
// Original: sub_98CBA0
// ----------------------------------------------------------------------------
uint16_t * sub_98CBA0(int a1)
{
  return (uint16_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_98cba0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_98ED40  (binary VA: 0x98ed40)
// Original: sub_98ED40
// ----------------------------------------------------------------------------
uint32_t * sub_98ED40(int a1, uint32_t *a2, float *a3)
{
  float v3; // xmm6_4
  __m128 v4;
  float v6; // xmm0_4
  float v7;
  uint32_t v8[3];
  struct alignas(4) {
    float v9;
    float v10;
    float v11;
  } s_v9;
  alignas(16) __m128 v12;
  alignas(16) __m128 v13;

g4_m128_lane<uint64_t>(v12, 0) = 0;
g4_m128_lane<uint64_t>(v12, 1) = 0x3F80000000000000LL;
g4_m128_lane<uint64_t>(v13, 0) = 0x3F80000000000000LL;
  s_v9.v9 = *a3;
  s_v9.v10 = a3[1];
  s_v9.v11 = a3[2];
g4_m128_lane<int32_t>(v13, 2) = 0;
  sub_5ED3D0(&s_v9.v9);
  sub_5ED3D0(g4_m128_ptr<float>(v13));
  v3 = (float)((float)(g4_m128_lane<float>(v13, 1) * s_v9.v10) + (float)(g4_m128_lane<float>(v13, 0) * s_v9.v9)) + (float)(g4_m128_lane<float>(v13, 2) * s_v9.v11);
  if ( v3 >= 0.999999f )
  {
g4_m128_raw(v12) = xmmword_1C7C230;
g4_m128_raw(v4) = 0x3F800000u;
    goto LABEL_6;
  }
  if ( v3 <= -0.999999f )
  {
    sub_98A0B0((int)(uintptr_t)(&v12), a3);
g4_m128_raw(v4) =g4_m128_lane<uint32_t>(v12, 1);
g4_m128_lane<float>(v4, 0) = (float)((float)((float)(g4_m128_lane<float>(v4, 0) *g4_m128_lane<float>(v4, 0))
                                   + (float)(g4_m128_lane<float>(v12, 0) *g4_m128_lane<float>(v12, 0)))
                           + (float)(g4_m128_lane<float>(v12, 2) *g4_m128_lane<float>(v12, 2)))
                   + (float)(g4_m128_lane<float>(v12, 3) *g4_m128_lane<float>(v12, 3));
    if (g4_m128_lane<float>(v4, 0) == 0.0 )
      goto LABEL_4;
LABEL_6:
    v6 = 1.0 / fsqrt(g4_m128_lane<float>(v4, 0));
g4_m128_lane<float>(v4, 0) = (float)((float)((float)(g4_m128_lane<float>(v4, 0) * v6) * v6) + -3.0) * (float)(v6 * -0.5);
    v12 = _mm_mul_ps(_mm_shuffle_ps(v4, v4, 0), v12);
    goto LABEL_4;
  }
  v7 = fsqrt((float)(v3 + 1.0) + (float)(v3 + 1.0));
g4_m128_raw(v4) =g4_m128_lane<uint32_t>(v13, 2);
g4_m128_lane<float>(v12, 3) = v7 * 0.5;
g4_m128_lane<float>(v12, 0) = (float)((float)(g4_m128_lane<float>(v13, 2) * s_v9.v10) - (float)(s_v9.v11 *g4_m128_lane<float>(v13, 1))) * (float)(1.0 / v7);
g4_m128_lane<float>(v12, 1) = (float)((float)(s_v9.v11 *g4_m128_lane<float>(v13, 0)) - (float)(g4_m128_lane<float>(v13, 2) * s_v9.v9)) * (float)(1.0 / v7);
g4_m128_lane<float>(v12, 2) = (float)((float)(s_v9.v9 *g4_m128_lane<float>(v13, 1)) - (float)(g4_m128_lane<float>(v13, 0) * s_v9.v10)) * (float)(1.0 / v7);
g4_m128_lane<float>(v4, 0) = (float)((float)((float)(g4_m128_lane<float>(v12, 0) *g4_m128_lane<float>(v12, 0))
                                 + (float)(g4_m128_lane<float>(v12, 1) *g4_m128_lane<float>(v12, 1)))
                         + (float)(g4_m128_lane<float>(v12, 3) *g4_m128_lane<float>(v12, 3)))
                 + (float)(g4_m128_lane<float>(v12, 2) *g4_m128_lane<float>(v12, 2));
  if (g4_m128_lane<float>(v4, 0) != 0.0 )
    goto LABEL_6;
LABEL_4:
  v8[0] = *a2;
  v8[1] = a2[1];
  v8[2] = a2[2];
  v13 = v12;
  sub_8DB9C0((uint32_t *)(a1 + 4352), v8);
  return sub_8DB9F0((uint32_t *)(a1 + 4352), &v13);
}

// ----------------------------------------------------------------------------
// Function: sub_9927B0  (binary VA: 0x9927b0)
// Original: sub_9927B0
// ----------------------------------------------------------------------------
long double sub_9927B0(int *a1)
{
  int *v1;
  long double result; // fst7
  long double v3; // fst7
  int v4;
  int v5;
  int v6;
  uint32_t *v7;
  int v8;
  int16_t ParameterID;
  glitch::video::CMaterial::Self *v10;
  bool v11;
  alignas(16) float v12[2];
  alignas(8) uint32_t *v13;
  glitch::video::CMaterial::Self *v14[5];

  v14[4] = (glitch::video::CMaterial::Self *)&a1;
  v1 = a1;
  result = 1.0;
  if ( (uint8_t)sub_C18320(a1) != 0 )
  {
    v3 = sub_C16A00(v1);
    v4 = *v1;
    v12[0] = v3;
    v5 = (*(int (**)(int *))(v4 + 428))(v1);
    v6 = v5;
    if ( v5 != 0 && G4_VCALL<int>(v5, 168) != 0 )
    {
      v7 = (uint32_t *)G4_VCALL<int>(v6, 168);
      v13 = v7;
      if ( v7 != nullptr )
      {
        __sync_add_and_fetch((uint32_t *)((char *)v7 + *(uint32_t *)(*v7 - 16) + 4), 1u);
        v7 = v13;
      }
      if ( G4_VCALL<int>(v7, 160) != 0 )
      {
        v8 = G4_VCALL<int>(v6, 168);
        (*(void (**)(glitch::video::CMaterial::Self **, int, uint32_t))(*(uint32_t *)v8 + 156))(v14, v8, 0);
        ParameterID = glitch::video::CMaterialRenderer::getParameterID(
                        *((glitch::video::CMaterialRenderer::Self **)v14[0] + 1),
                        "SunOcclusionFactor",
                        0);
        glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_float_id_ca1afb(
          v14[0],
          ParameterID,
          0,
          v12);
        v10 = v14[0];
        if ( v14[0] != nullptr )
        {
          v11 = *(uint32_t *)v14[0] == 2;
          _mm_mfence();
          if ( v11 )
            glitch::video::CMaterial::removeFromRootSceneNode(v10);
          if ( __sync_fetch_and_add((volatile int32_t *)v10, 0xFFFFFFFF) == 1 )
          {
            glitch::video::CMaterial::Destroy(v10);
            gll_operator_delete_arr((int)(uintptr_t)(v10));
          }
        }
      }
      sub_5EDFE0(&v13);
    }
    return v12[0];
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_992A00  (binary VA: 0x992a00)
// Original: sub_992A00
// ----------------------------------------------------------------------------
int sub_992A00(int a1, char a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_992a00)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_992C50  (binary VA: 0x992c50)
// Original: sub_992C50
// ----------------------------------------------------------------------------
int sub_992C50(uint32_t *a1)
{
  int *v1;

  G4_VCALL<void>(a1, 40, 32, 1);
  sub_992A00((int)(uintptr_t)(a1), 0);
  if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
  {
    sub_5B3AF0(&dword_20D4A60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
    __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D4A64 == 0 )
    v1 = (int *)(&dword_20D4A60);
  return sub_5D8870((int)(uintptr_t)(v1), a1, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_992D30  (binary VA: 0x992d30)
// Original: sub_992D30
// ----------------------------------------------------------------------------
int sub_992D30(uint32_t *a1)
{
  int result;

  result = a1[459];
  if ( result != 0 )
  {
    result = G4_VCALL<int>(a1, 456);
    if ( result != 0 )
      return sub_992A00((int)(uintptr_t)(a1), 1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_992D70  (binary VA: 0x992d70)
// Original: sub_992D70
// ----------------------------------------------------------------------------
int sub_992D70(void *a1)
{
  int result;

  result = sub_C170A0(a1);
  if ( (uint8_t)result != 0 )
  {
    sub_992A00(a1, 0);
    G4_VCALL<void>(a1, 68);
    return ((sub_C1AA10(a1)), (int)0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_993170  (binary VA: 0x993170)
// Original: sub_993170
// ----------------------------------------------------------------------------
glitch::scene::ISceneNode::Self * sub_993170(uint32_t *a1, glitch::scene::ISceneNode::Self *a2, char a3, char a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, glitch::scene::ISceneNode::Self *a13, float a14, float a15, float a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, float a24, float a25, float a26, float a27, float a28, float a29, float a30, float a31, float a32, float a33, float a34, float a35, float a36, float a37, float a38, float a39, float a40, float a41, float a42, float a43, float a44, float a45, float a46, float a47, float a48, float a49, float a50, float a51, float a52, float a53, float a54, float a55, float a56, float a57, float a58, float a59, float a60, float a61, float a62, float a63, float a64)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (glitch::scene::ISceneNode::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_993170)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_993B70  (binary VA: 0x993b70)
// Original: sub_993B70
// ----------------------------------------------------------------------------
uint32_t * sub_993B70(int a1)
{
  uint32_t *v1;
  int v2;
  int v3;
  int v4;
  uint32_t *v5;
  volatile int32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  int *v9;
  int v10;
  int *v11;
  int v12;
  uint8_t *v13;
  union { const char *v15; const char *v16; const char *v17; };
  void (*v18)(void *, uint32_t **);
  void *v19;
  alignas(16) uint32_t *v20;
  uint32_t *v21;
  alignas(8) uint32_t *v22;
  uint32_t *v23;
  alignas(16) uint32_t *v24;
  uint32_t *v25;
  alignas(8) uint32_t *v26;
  uint32_t *v27;
  alignas(16) uint32_t *v28;
  uint32_t *v29;
  alignas(8) uint32_t *v30;
  uint32_t *v31;
  alignas(16) uint32_t *v32;
  uint32_t *v33;
  union {
    alignas(8) uint8_t _g4_raw[12];
    uint32_t *_m0;
    struct { uint8_t _p[4]; int _m; } _s1;
    struct { uint8_t _p[8]; uint32_t *_m; } _s2;
  } _g4_u0;
  uint32_t *&v34 = _g4_u0._m0;
  int &v35 = _g4_u0._s1._m;
  uint32_t *&v36 = _g4_u0._s2._m;
  uint32_t *v37;
  alignas(8) uint32_t v38[3];
  uint32_t v39[10];

  v1 = (uint32_t *)G4_VCALL<int>(a1, 168);
  v19 = v1;
  if ( v1 == nullptr )
    return sub_5EDFE0((uint32_t **)&v19);
  __sync_add_and_fetch((uint32_t *)((char *)v1 + *(uint32_t *)(*v1 - 16) + 4), 1u);
  v2 = glf::Stricmp((glf::Self *)off_20C1744[0], *(const char **)(a1 + 3408));
  v3 = 0;
  if ( v2 != 0 )
  {
    v4 = glf::Stricmp((glf::Self *)off_20C1748[0], *(const char **)(a1 + 3408));
    v3 = 1;
    if ( v4 != 0 )
      v3 = glf::Stricmp((glf::Self *)off_20C174C[0], *(const char **)(a1 + 3408)) == 0 ? 2 : 0;
  }
  *(uint32_t *)(a1 + 604) = v3;
  sub_8F7060(a1 + 2944, v3);
  sub_97B6C0(a1 + 3016, v19, a1 + 2944);
  if ( *(int *)(a1 + 3060) >= 0 )
  {
    glitch::collada::CAnimationGraph::getAnimatorNode((glitch::collada::CAnimationGraph::Self *)&v36, *(uint32_t *)(a1 + 3116), *(int *)((char *)&(*(uint32_t *)(a1 + 3116)) - 100 + 0x2c));
    if ( v36 != nullptr )
    {
      v5 = nullptr;
      sub_5459C0((uint32_t *)((char *)v36 + *(uint32_t *)(*v36 - 12)));
      if ( *(int *)(a1 + 3060) >= 0 )
      {
        glitch::collada::CAnimationGraph::getAnimatorNode(
          (glitch::collada::CAnimationGraph::Self *)&v37, *(uint32_t *)(a1 + 3116), *(int *)((char *)&(*(uint32_t *)(a1 + 3116)) - 100 + 0x2c));
        v5 = v37;
        if ( v37 != nullptr )
          sub_5459C0((uint32_t *)((char *)v37 + *(uint32_t *)(*v37 - 12)));
      }
      v6 = (volatile int32_t *)v5[21];
      if ( v6 != nullptr )
      {
        __sync_add_and_fetch(v6 + 1, 1u);
        glitch::collada::CAnimationTrackWeights::setWeight((glitch::collada::CAnimationTrackWeights::Self *)v6, 1.0);
        glitch::collada::CAnimationTrackWeights::setWeight((glitch::collada::CAnimationTrackWeights::Self *)v6, v19, 0.0);
        sub_5459C0(v6);
      }
      else
      {
        glitch::collada::CAnimationTrackWeights::setWeight(nullptr, 1.0);
        glitch::collada::CAnimationTrackWeights::setWeight(nullptr, v19, 0.0);
      }
    }
  }
  *(uint32_t *)(a1 + 1880) = *(uint32_t *)(a1 + 604);
  v7 = sub_628040(v19, 1919246692);
  sub_520270(a1 + 496, (int)(uintptr_t)(v7), a1);
  v20 = (uint32_t *)(v19);
  if ( v19 != nullptr )
    __sync_add_and_fetch((volatile int32_t *)((char *)v19 + *(uint32_t *)(*(uint32_t *)v19 - 16) + 4), 1u);
  sub_520B60(&v21, (const char **)&v20, (int)(uintptr_t)("Bip01-node"));
  sub_520270(a1 + 508, (int)(uintptr_t)(v21), a1);
  sub_5EDFE0(&v21);
  sub_5EDFE0(&v20);
  v22 = (uint32_t *)(v19);
  if ( v19 != nullptr )
    __sync_add_and_fetch((volatile int32_t *)((char *)v19 + *(uint32_t *)(*(uint32_t *)v19 - 16) + 4), 1u);
  sub_520B60(&v23, (const char **)&v22, (int)(uintptr_t)("Bip01_Neck-node"));
  sub_520270(a1 + 520, (int)(uintptr_t)(v23), a1);
  sub_5EDFE0(&v23);
  sub_5EDFE0(&v22);
  v24 = (uint32_t *)(v19);
  if ( v19 != nullptr )
    __sync_add_and_fetch((volatile int32_t *)((char *)v19 + *(uint32_t *)(*(uint32_t *)v19 - 16) + 4), 1u);
  sub_520B60(&v25, (const char **)&v24, (int)(uintptr_t)("shadow-node"));
  sub_520270(a1 + 532, (int)(uintptr_t)(v25), a1);
  sub_5EDFE0(&v25);
  sub_5EDFE0(&v24);
  v26 = (uint32_t *)(v19);
  if ( v19 != nullptr )
    __sync_add_and_fetch((volatile int32_t *)((char *)v19 + *(uint32_t *)(*(uint32_t *)v19 - 16) + 4), 1u);
  sub_520B60(&v27, (const char **)&v26, (int)(uintptr_t)("Bip01_Head-node"));
  sub_520270(a1 + 544, (int)(uintptr_t)(v27), a1);
  sub_5EDFE0(&v27);
  sub_5EDFE0(&v26);
  v28 = (uint32_t *)(v19);
  if ( v19 != nullptr )
    __sync_add_and_fetch((volatile int32_t *)((char *)v19 + *(uint32_t *)(*(uint32_t *)v19 - 16) + 4), 1u);
  sub_520B60(&v29, (const char **)&v28, (int)(uintptr_t)("Bip01_Spine-node"));
  sub_520270(a1 + 556, (int)(uintptr_t)(v29), a1);
  sub_5EDFE0(&v29);
  sub_5EDFE0(&v28);
  v30 = (uint32_t *)(v19);
  if ( v19 != nullptr )
    __sync_add_and_fetch((volatile int32_t *)((char *)v19 + *(uint32_t *)(*(uint32_t *)v19 - 16) + 4), 1u);
  sub_520B60(&v31, (const char **)&v30, (int)(uintptr_t)("Bip01_Spine1-node"));
  sub_520270(a1 + 568, (int)(uintptr_t)(v31), a1);
  sub_5EDFE0(&v31);
  sub_5EDFE0(&v30);
  v32 = (uint32_t *)(v19);
  if ( v19 != nullptr )
    __sync_add_and_fetch((volatile int32_t *)((char *)v19 + *(uint32_t *)(*(uint32_t *)v19 - 16) + 4), 1u);
  sub_520B60(&v33, (const char **)&v32, (int)(uintptr_t)("Bip01_Pelvis-node"));
  sub_520270(a1 + 580, (int)(uintptr_t)(v33), a1);
  sub_5EDFE0(&v33);
  sub_5EDFE0(&v32);
  if ( sub_520290(a1 + 532) != 0 )
  {
    v18 = *(void (**)(void *, uint32_t **))(*(uint32_t *)v19 + 104);
    v8 = (uint32_t *)sub_520290(a1 + 532);
    v34 = v8;
    if ( v8 != nullptr )
      __sync_add_and_fetch((uint32_t *)((char *)v8 + *(uint32_t *)(*v8 - 16) + 4), 1u);
    v18(v19, &v34);
    sub_5EDFE0(&v34);
    v9 = (int *)sub_520290(a1 + 532);
    v10 = *v9;
    v38[0] = 0;
    v38[1] = 0;
    v38[2] = 1084227584;
    (*(void (**)(int *, uint32_t *))(v10 + 184))(v9, v38);
    v11 = (int *)sub_520290(a1 + 532);
    v12 = *v11;
    v39[0] = 1065353216;
    v39[1] = 1065353216;
    v39[2] = 1065353216;
    (*(void (**)(int *, uint32_t *))(v12 + 168))(v11, v39);
  }
  v13 = sub_520290(a1 + 532);
  sub_873680(&v35, (int)(uintptr_t)v13);
  if ( v35 != 0 )
    G4_VCALL<void>(v35, 12);
  *(uint32_t *)(a1 + 600) = a1 + 3016;
  *(uint32_t *)(a1 + 596) = a1 + 2944;
  sub_97BFB0((uint32_t *)(a1 + 3016), reinterpret_cast<void *>(&g4r_9fe180), reinterpret_cast<void *>(static_cast<uintptr_t>(a1)));
  return sub_5EDFE0((uint32_t **)&v19);
}

// ----------------------------------------------------------------------------
// Function: sub_994260  (binary VA: 0x994260)
// Original: sub_994260
// ----------------------------------------------------------------------------
int sub_994260(const void *a1_ptr, uint8_t a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int v2;
  glitch::scene::ISceneNode::Self *v3;
  glitch::scene::ISceneNode::Self *v4;
  uint32_t **Children;
  uint32_t *v6;
  uint32_t *i;
  uint32_t *v8;
  const char *haystack;
  int v11;
  char v12[29];

  v11 = sub_C15FD0(a1);
  if ( v11 != 0 )
  {
    v2 = *(uint32_t *)a1;
    v12[0] = 1;
    v3 = (glitch::scene::ISceneNode::Self *)(*(int (**)(int))(v2 + 168))(a1);
    glitch::scene::SSetAsShadowCasterTraversal::traverse((glitch::scene::SSetAsShadowCasterTraversal::Self *)v12, v3);
    sub_993B70(a1);
    v4 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(a1, 168);
    if ( v4 != nullptr )
    {
      Children = (uint32_t **)glitch::scene::ISceneNode::getChildren(v4);
      v6 = *Children;
      for ( i = (uint32_t *)(Children); v6 != i; v6 = (uint32_t *)*v6 )
      {
        v8 = v6 - 1;
        if ( v6 == nullptr )
          v8 = nullptr;
        haystack = (const char *)G4_VCALL<int>(v8, 96);
        if ( strstr(haystack, "_lod") != nullptr )
          G4_VCALL<void>(v8, 76, 0);
      }
    }
  }
  return v11;
}

// ----------------------------------------------------------------------------
// Function: sub_9954F0  (binary VA: 0x9954f0)
// Original: sub_9954F0
// ----------------------------------------------------------------------------
uint32_t * sub_9954F0(uint32_t *a1, int a2, int a3)
{
  uint32_t *v3;
  const char *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v9;
  uint32_t *v10;
  bool v11;
  int v12;
  uint32_t *v13;
  uint32_t *v14[4];
  uint32_t *v15[4];
  uint32_t *v16;
  uint32_t *v17[7];

  v17[6] = (uint32_t *)(&a1);
  v3 = a1;
  v12 = a2;
  if ( a3 == 0 )
  {
    *a1 = 0;
    return v3;
  }
  v4 = *(const char **)(a2 + 92);
  v13 = nullptr;
  if ( v4 != nullptr )
  {
    glitch::scene::ISceneNode::getSceneNodeFromUID((glitch::scene::ISceneNode::Self *)v14, v4, a3); // (sret, node, uid)
    v16 = v14[0];
    if ( v14[0] != nullptr )
    {
      __sync_add_and_fetch((uint32_t *)((char *)v14[0] + *(uint32_t *)(*v14[0] - 16) + 4), 1u);
      v5 = v16;
      v6 = v13;
    }
    else
    {
      v6 = v13;
      v5 = nullptr;
    }
  }
  else
  {
    v14[0] = nullptr;
    v6 = nullptr;
    v5 = nullptr;
  }
  v16 = v6;
  v13 = v5;
  sub_5EDFE0(&v16);
  sub_5EDFE0(v14);
  v7 = v13;
  if ( v13 != nullptr )
  {
    *v3 = (uint32_t)(uintptr_t)(v13);
  }
  else
  {
    v9 = *(uint32_t **)(v12 + 60);
    if ( v9 != nullptr )
    {
      glitch::scene::ISceneNode::getSceneNodeFromUID((glitch::scene::ISceneNode::Self *)v15, *(const char **)(v12 + 60), a3); // (sret, node, uid)
      v9 = v15[0];
      v17[0] = v15[0];
      if ( v15[0] != nullptr )
      {
        __sync_add_and_fetch((uint32_t *)((char *)v15[0] + *(uint32_t *)(*v15[0] - 16) + 4), 1u);
        v9 = v17[0];
      }
      v10 = v13;
    }
    else
    {
      v15[0] = nullptr;
      v10 = nullptr;
    }
    v17[0] = v10;
    v13 = v9;
    sub_5EDFE0(v17);
    sub_5EDFE0(v15);
    v7 = v13;
    v11 = v13 == nullptr;
    *v3 = (uint32_t)(uintptr_t)(v13);
    if ( v11 )
      goto LABEL_8;
  }
  __sync_add_and_fetch((uint32_t *)((char *)v7 + *(uint32_t *)(*v7 - 16) + 4), 1u);
LABEL_8:
  sub_5EDFE0(&v13);
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sub_995690  (binary VA: 0x995690)
// Original: sub_995690
// ----------------------------------------------------------------------------
uint32_t * sub_995690(uint32_t *a1)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_995690)((uint32_t)(uintptr_t)a1);
}

