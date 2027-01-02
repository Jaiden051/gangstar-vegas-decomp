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

extern "C" void g4r_968860(void);
extern "C" void g4r_969b60(void);
extern "C" void g4r_96bf20(void);
extern "C" void g4r_96cc40(void);
extern "C" void g4r_974570(void);
extern "C" void g4r_974e40(void);
extern "C" void g4r_980de0(void);
extern "C" void g4r_9826f0(void);
extern "C" void g4r_987b60(void);
extern "C" void g4r_98b220(void);
extern "C" void g4r_98e880(void);
extern "C" void g4r_994620(void);
extern "C" void g4r_9a5c10(void);
extern "C" void g4r_9a6530(void);
extern "C" void g4r_9c44e0(void);
extern "C" void g4r_9c9240(void);
extern "C" void g4r_9c98d0(void);
extern "C" void g4r_9ce8e0(void);
extern "C" void g4r_9cf9e0(void);

// ----------------------------------------------------------------------------
// Function: sub_964D60  (binary VA: 0x964d60)
// Original: Camera::setPosition(const vector3d<float>&)
// ----------------------------------------------------------------------------
uint32_t * sub_964D60(uint32_t *a1, uint32_t *a2)
{
  reinterpret_cast<Camera *>(a1)->Camera::setPosition(*reinterpret_cast<const G4Vec3f *>(a2));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_964D80  (binary VA: 0x964d80)
// Original: Camera::getPosition() const
// ----------------------------------------------------------------------------
int sub_964D80(void *a1)
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      &reinterpret_cast<const Camera *>(a1)->Camera::getPosition()));
}

// ----------------------------------------------------------------------------
// Function: sub_964D90  (binary VA: 0x964d90)
// Original: Camera::getLookAt() const
// ----------------------------------------------------------------------------
uint32_t * sub_964D90(uint32_t *a1, uint32_t *a2)
{
  G4Vec3f v = reinterpret_cast<const Camera *>(a2)->Camera::getLookAt();
  std::memcpy(a1, &v, sizeof(v));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_964DB0  (binary VA: 0x964db0)
// Original: Camera::zoom(float)
// ----------------------------------------------------------------------------
int sub_964DB0(int a1, float a2)
{
  reinterpret_cast<Camera *>(static_cast<uintptr_t>(a1))->Camera::zoom(a2);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_964E10  (binary VA: 0x964e10)
// Original: Camera::resetZoom()
// ----------------------------------------------------------------------------
int sub_964E10(int a1)
{
  reinterpret_cast<Camera *>(static_cast<uintptr_t>(a1))->Camera::resetZoom();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_964E40  (binary VA: 0x964e40)
// Original: sub_964E40
// ----------------------------------------------------------------------------
uint32_t * sub_964E40(int a1)
{
  reinterpret_cast<CinematicCamera *>(static_cast<uintptr_t>(a1))->CinematicCamera::init(nullptr, 0, false);
  return *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(a1) + 92u);
}

// ----------------------------------------------------------------------------
// Function: sub_964E80  (binary VA: 0x964e80)
// Original: sub_964E80
// ----------------------------------------------------------------------------
uint32_t * sub_964E80(uint32_t *a1, int a2)
{
  *reinterpret_cast<G4Vec3f *>(a1) =
      reinterpret_cast<const CinematicCamera *>(static_cast<uintptr_t>(a2))->CinematicCamera::getLookAt();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_964EC0  (binary VA: 0x964ec0)
// Original: DebugCamera::enter()
// ----------------------------------------------------------------------------
int sub_964EC0(int a1)
{
  reinterpret_cast<DebugCamera *>(static_cast<uintptr_t>(a1))->DebugCamera::enter();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_964EE0  (binary VA: 0x964ee0)
// Original: FPSCamera::resetZoom()
// ----------------------------------------------------------------------------
int sub_964EE0(int a1)
{
  reinterpret_cast<FPSCamera *>(static_cast<uintptr_t>(a1))->FPSCamera::resetZoom();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_964F20  (binary VA: 0x964f20)
// Original: FPSCamera::resetAngles()
// ----------------------------------------------------------------------------
int sub_964F20(int a1)
{
  reinterpret_cast<FPSCamera *>(static_cast<uintptr_t>(a1))->FPSCamera::resetAngles();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_964F50  (binary VA: 0x964f50)
// Original: TurretCamera::resetAngles()
// ----------------------------------------------------------------------------
int sub_964F50(int a1)
{
  reinterpret_cast<TurretCamera *>(static_cast<uintptr_t>(a1))->TurretCamera::resetAngles();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_965AE0  (binary VA: 0x965ae0)
// Original: sub_965AE0
// ----------------------------------------------------------------------------
int sub_965AE0(int a1)
{
  reinterpret_cast<SceneCamera *>(static_cast<uintptr_t>(a1) - 100u)->SceneCamera::PostLoadProperties();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_965AF0  (binary VA: 0x965af0)
// Original: sub_965AF0
// ----------------------------------------------------------------------------
int sub_965AF0(uint32_t *a1)
{
  reinterpret_cast<SceneCamera *>(a1)->SceneCamera::PostLoadProperties();
  return static_cast<int>(a1[9]);
}

// ----------------------------------------------------------------------------
// Function: sub_965B70  (binary VA: 0x965b70)
// Original: Camera::updateAngles(float, float)
// ----------------------------------------------------------------------------
int sub_965B70(int a1, float a2, float a3)
{
  reinterpret_cast<Camera *>(static_cast<uintptr_t>(a1))->Camera::updateAngles(a2, a3);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_9661B0  (binary VA: 0x9661b0)
// Original: FlyingCamera::enter()
// ----------------------------------------------------------------------------
void sub_9661B0(long double /*a1*/, int a2)
{
  reinterpret_cast<FlyingCamera *>(static_cast<uintptr_t>(a2))->FlyingCamera::enter();
}

// ----------------------------------------------------------------------------
// Function: sub_966200  (binary VA: 0x966200)
// Original: VehicleCamera::enter()
// ----------------------------------------------------------------------------
void sub_966200(long double /*a1*/, int a2)
{
  reinterpret_cast<VehicleCamera *>(static_cast<uintptr_t>(a2))->VehicleCamera::enter();
}

// ----------------------------------------------------------------------------
// Function: sub_966400  (binary VA: 0x966400)
// Original: sub_966400
// ----------------------------------------------------------------------------
uint32_t * sub_966400(uint32_t *a1, uint32_t *a2, uint32_t *a3)
{
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v10;

  v10 = a1;
  if ( a2 != a1 )
  {
    v3 = a1 + 4;
    v4 = a3 + 4;
    v5 = a1 + 6;
    v6 = a3 + 6;
    v7 = a3;
    do
    {
      if ( v7 != nullptr )
      {
        *v7 = *a1;
        v7[1] = a1[1];
        v7[2] = a1[2];
        *(v4 - 1) = *(v3 - 1);
        *v4 = *v3;
        v4[1] = v3[1];
        *v6 = *v5;
        v6[1] = v5[1];
        v6[2] = v5[2];
      }
      a1 += 9;
      v7 += 9;
      v3 += 9;
      v4 += 9;
      v5 += 9;
      v6 += 9;
    }
    while ( a1 != a2 );
    a3 += ((unsigned int)((char *)a1 - (char *)(v10 + 9)) >> 2) + 9;
  }
  return a3;
}

// ----------------------------------------------------------------------------
// Function: sub_967E20  (binary VA: 0x967e20)
// Original: VehicleCamera::getCameraPreset() const
// ----------------------------------------------------------------------------
const char * sub_967E20(int a1)
{
  return reinterpret_cast<const VehicleCamera *>(static_cast<uintptr_t>(a1))->VehicleCamera::getCameraPreset();
}

// ----------------------------------------------------------------------------
// Function: sub_968860  (binary VA: 0x968860)
// Original: sub_968860
// ----------------------------------------------------------------------------
int sub_968860(int a1, float a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_968860)((uint32_t)a1, COERCE_UNSIGNED_INT(a2));
}

// ----------------------------------------------------------------------------
// Function: sub_9694F0  (binary VA: 0x9694f0)
// Original: sub_9694F0
// ----------------------------------------------------------------------------
int sub_9694F0(int a1)
{
  reinterpret_cast<SceneCamera *>(static_cast<uintptr_t>(a1) - 100u)->SceneCamera::DeclareProperties();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_969500  (binary VA: 0x969500)
// Original: sub_969500
// ----------------------------------------------------------------------------
int sub_969500(int a1)
{
  reinterpret_cast<SceneCamera *>(static_cast<uintptr_t>(a1))->SceneCamera::DeclareProperties();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_969A80  (binary VA: 0x969a80)
// Original: FlyingCamera::getCameraPreset() const
// ----------------------------------------------------------------------------
const char * sub_969A80(int a1)
{
  return reinterpret_cast<const FlyingCamera *>(static_cast<uintptr_t>(a1))->FlyingCamera::getCameraPreset();
}

// ----------------------------------------------------------------------------
// Function: sub_969B00  (binary VA: 0x969b00)
// Original: sub_969B00
// ----------------------------------------------------------------------------
uint32_t * sub_969B00(uint32_t *result, uint32_t *a2)
{
  *result = *a2;
  result[1] = a2[1];
  result[2] = a2[2];
  result[3] = a2[3];
  result[4] = a2[4];
  result[5] = a2[5];
  result[6] = a2[6];
  result[7] = a2[7];
  result[8] = a2[8];
  result[9] = a2[9];
  result[10] = a2[10];
  result[11] = a2[11];
  result[12] = a2[12];
  result[13] = a2[13];
  result[14] = a2[14];
  result[15] = a2[15];
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_969B60  (binary VA: 0x969b60)
// Original: sub_969B60
// ----------------------------------------------------------------------------
float * sub_969B60(int a1, int a2)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_969b60)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_96BF20  (binary VA: 0x96bf20)
// Original: sub_96BF20
// ----------------------------------------------------------------------------
int sub_96BF20(uint32_t *a1, int a2, float a3, float a4, float a5, ...)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_96bf20)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_96CBC0  (binary VA: 0x96cbc0)
// Original: sub_96CBC0
// ----------------------------------------------------------------------------
int sub_96CBC0(void *a1)
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      &reinterpret_cast<const CinematicCamera *>(a1)->CinematicCamera::getPosition()));
}

// ----------------------------------------------------------------------------
// Function: sub_96CC40  (binary VA: 0x96cc40)
// Original: sub_96CC40
// ----------------------------------------------------------------------------
void sub_96CC40(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_96cc40)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_96CE30  (binary VA: 0x96ce30)
// Original: VehicleCamera::lookAt(LevelObject *)
// ----------------------------------------------------------------------------
void sub_96CE30(int a1, int *a2)
{
  reinterpret_cast<VehicleCamera *>(static_cast<uintptr_t>(a1))->VehicleCamera::lookAt(
      reinterpret_cast<LevelObject *>(a2));
}

// ----------------------------------------------------------------------------
// Function: sub_973DD0  (binary VA: 0x973dd0)
// Original: Camera::getTarget() const
// ----------------------------------------------------------------------------
uint8_t * sub_973DD0(const void *a1)
{
  return reinterpret_cast<uint8_t *>(static_cast<const Camera *>(a1)->getTarget());
}

// ----------------------------------------------------------------------------
// Function: sub_973DF0  (binary VA: 0x973df0)
// Original: Camera::clean()
// ----------------------------------------------------------------------------
void sub_973DF0()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_973E20  (binary VA: 0x973e20)
// Original: sub_973E20
// ----------------------------------------------------------------------------
int64_t sub_973E20(int64_t a1)
{
  int64_t result; // rax

  result = a1;
  if ( *(uint32_t *)(a1 + 20) != *(uint32_t *)(a1 + 48) )
  {
    *(uint32_t *)(a1 + 380) = HIDWORD(a1);
    *(uint32_t *)(a1 + 388) = HIDWORD(a1);
    *(uint32_t *)(a1 + 384) = HIDWORD(a1);
    *(uint32_t *)(a1 + 396) = 0;
    *(uint32_t *)(a1 + 400) = 0;
    *(uint32_t *)(a1 + 408) = 1167867904;
    *(uint8_t *)(a1 + 404) = 1;
    *(uint32_t *)(a1 + 392) = 1065353216;
    *(uint32_t *)(a1 + 412) = 0;
    *(uint32_t *)(a1 + 416) = 1065353216;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_973EA0  (binary VA: 0x973ea0)
// Original: sub_973EA0
// ----------------------------------------------------------------------------
int sub_973EA0(int a1, int a2, float a3)
{
  int result;
  int *v4;
  int v5; // xmm1_4
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  uint32_t v14[6];

  result = *(uint32_t *)(a1 + 20);
  if ( result != 0 )
  {
    result = G4_VCALL<int>(result, 52, a2);
    if ( a3 != 0.0 )
    {
      (*(void (**)(uint32_t, uint32_t))(**(uint32_t **)(a1 + 20) + 24))(*(uint32_t *)(a1 + 20), 0);
      v4 = (int *)(*(int (**)(uint32_t))(**(uint32_t **)(a1 + 20) + 12))(*(uint32_t *)(a1 + 20));
      v5 = v4[2];
      v6 = *v4;
      v7 = v4[1];
      *(uint32_t *)(a1 + 100) = *(uint32_t *)(a1 + 124);
      v8 = *(uint32_t *)(a1 + 20);
      v9 = *(uint32_t *)(a1 + 120);
      v10 = *(uint32_t *)(a1 + 116);
      *(uint32_t *)(a1 + 112) = v5;
      *(uint32_t *)(a1 + 92) = v10;
      *(uint32_t *)(a1 + 96) = v9;
      *(uint32_t *)(a1 + 104) = v6;
      *(uint32_t *)(a1 + 108) = v7;
      *(uint32_t *)(a1 + 144) = 1;
      *(uint8_t *)(a1 + 148) = 1;
      *(uint32_t *)(a1 + 140) = 0;
      *(uint32_t *)(a1 + 160) = 1065353216;
      *(float *)(a1 + 152) = a3;
      *(uint32_t *)(a1 + 128) = 0;
      *(uint32_t *)(a1 + 132) = 0;
      *(uint32_t *)(a1 + 136) = 0;
      *(uint32_t *)(a1 + 156) = 0;
      v11 = *(uint32_t *)(v8 + 12);
      if ( v11 != 0 )
      {
        (*(void (**)(uint32_t *, uint32_t))(*(uint32_t *)v11 + 52))(v14, (uint32_t)(uintptr_t)(v11));
        v12 = v14[0];
        v13 = v14[1];
        result = v14[2];
      }
      else
      {
        result = _mm_cvtsi128_si32(g4_m128_from<__m128i>(0));
        v13 = result;
        v12 = result;
      }
      *(uint32_t *)(a1 + 80) = v12;
      *(uint32_t *)(a1 + 84) = v13;
      *(uint32_t *)(a1 + 88) = result;
      *(uint8_t *)(a1 + 73) = 1;
      *(uint8_t *)(a1 + 74) = 0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_973FF0  (binary VA: 0x973ff0)
// Original: sub_973FF0
// ----------------------------------------------------------------------------
int sub_973FF0(int a1, float a2)
{
  int result;
  int *v3;
  int v4; // xmm1_4
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  uint32_t v13[6];

  result = *(uint32_t *)(a1 + 20);
  if ( result != 0 )
  {
    result = (*(int (**)(uint32_t))(*(uint32_t *)result + 56))(*(uint32_t *)(a1 + 20));
    if ( a2 != 0.0 )
    {
      (*(void (**)(uint32_t, uint32_t))(**(uint32_t **)(a1 + 20) + 24))(*(uint32_t *)(a1 + 20), 0);
      v3 = (int *)(*(int (**)(uint32_t))(**(uint32_t **)(a1 + 20) + 12))(*(uint32_t *)(a1 + 20));
      v4 = v3[2];
      v5 = *v3;
      v6 = v3[1];
      *(uint32_t *)(a1 + 100) = *(uint32_t *)(a1 + 124);
      v7 = *(uint32_t *)(a1 + 20);
      v8 = *(uint32_t *)(a1 + 120);
      v9 = *(uint32_t *)(a1 + 116);
      *(uint32_t *)(a1 + 112) = v4;
      *(uint32_t *)(a1 + 92) = v9;
      *(uint32_t *)(a1 + 96) = v8;
      *(uint32_t *)(a1 + 104) = v5;
      *(uint32_t *)(a1 + 108) = v6;
      *(uint32_t *)(a1 + 144) = 1;
      *(uint8_t *)(a1 + 148) = 1;
      *(uint32_t *)(a1 + 140) = 0;
      *(uint32_t *)(a1 + 160) = 1065353216;
      *(float *)(a1 + 152) = a2;
      *(uint32_t *)(a1 + 128) = 0;
      *(uint32_t *)(a1 + 132) = 0;
      *(uint32_t *)(a1 + 136) = 0;
      *(uint32_t *)(a1 + 156) = 0;
      v10 = *(uint32_t *)(v7 + 12);
      if ( v10 != 0 )
      {
        (*(void (**)(uint32_t *, uint32_t))(*(uint32_t *)v10 + 52))(v13, (uint32_t)(uintptr_t)(v10));
        v11 = v13[0];
        v12 = v13[1];
        result = v13[2];
      }
      else
      {
        result = _mm_cvtsi128_si32(g4_m128_from<__m128i>(0));
        v12 = result;
        v11 = result;
      }
      *(uint32_t *)(a1 + 80) = v11;
      *(uint32_t *)(a1 + 84) = v12;
      *(uint32_t *)(a1 + 88) = result;
      *(uint8_t *)(a1 + 73) = 1;
      *(uint8_t *)(a1 + 74) = 0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_974130  (binary VA: 0x974130)
// Original: sub_974130
// ----------------------------------------------------------------------------
int sub_974130(int a1, int a2)
{
  int v2;
  int *v3;
  int v5;
  uint32_t *v6;

  if ( *(uint8_t *)(a2 + 73) != 0 )
  {
    *(uint32_t *)a1 = *(uint32_t *)(a2 + 116);
    *(uint32_t *)(a1 + 4) = *(uint32_t *)(a2 + 120);
    *(uint32_t *)(a1 + 8) = *(uint32_t *)(a2 + 124);
    return a1;
  }
  else
  {
    v2 = *(uint32_t *)(a2 + 48);
    if ( v2 != 0 && (v3 = *(int **)(v2 + 636)) != nullptr )
    {
      sub_5EBF20((float *)a1, v3);
      return a1;
    }
    else
    {
      v5 = *(uint32_t *)(a2 + 20);
      if ( v5 != 0 )
        v6 = (uint32_t *)G4_VCALL<int>(v5, 12);
      else
        v6 = (uint32_t *)(*(int (**)(uint32_t))(**(uint32_t **)(a2 + 12) + 180))(*(uint32_t *)(a2 + 12));
      *(uint32_t *)a1 = *v6;
      *(uint32_t *)(a1 + 4) = v6[1];
      *(uint32_t *)(a1 + 8) = v6[2];
      return a1;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9741D0  (binary VA: 0x9741d0)
// Original: sub_9741D0
// ----------------------------------------------------------------------------
int sub_9741D0(int a1, int a2)
{
  int v2;

  v2 = *(uint32_t *)(a1 + 20);
  if ( v2 != 0 )
    return G4_VCALL<int>(v2, 8, a2);
  else
    return (*(int (**)(uint32_t, int))(**(uint32_t **)(a1 + 12) + 184))(*(uint32_t *)(a1 + 12), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_974210  (binary VA: 0x974210)
// Original: sub_974210
// ----------------------------------------------------------------------------
uint32_t * sub_974210(uint32_t *a1, int a2)
{
  uint32_t *result;
  int v3;

  result = a1;
  v3 = *(uint32_t *)(a2 + 20);
  if ( v3 != 0 )
  {
    (*(void (**)(uint32_t *, int))(*(uint32_t *)v3 + 16))(a1, (int)(uintptr_t)((uint32_t *)v3));
    return a1;
  }
  else
  {
    *a1 = 0;
    a1[1] = 0;
    a1[2] = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9742A0  (binary VA: 0x9742a0)
// Original: sub_9742A0
// ----------------------------------------------------------------------------
bool sub_9742A0(uint32_t *a1, int a2)
{
  bool result;

  switch ( a2 )
  {
    case 0:
      result = a1[5] == a1[6];
      break;
    case 1:
      result = a1[5] == a1[7];
      break;
    case 2:
      result = a1[5] == a1[8];
      break;
    case 3:
      result = a1[5] == a1[11];
      break;
    case 4:
      result = a1[5] == a1[9];
      break;
    case 5:
      result = a1[5] == a1[10];
      break;
    case 6:
      result = a1[5] == a1[12];
      break;
    case 7:
      result = a1[5] == a1[13];
      break;
    default:
      result = false;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_974350  (binary VA: 0x974350)
// Original: sub_974350
// ----------------------------------------------------------------------------
int sub_974350(uint32_t *a1)
{
  int v1;

  printf("DBGPrintActiveCamera=");
  v1 = a1[5];
  if ( v1 == a1[6] )
  {
    printf("m_followCamera");
  }
  else if ( v1 == a1[7] )
  {
    printf("vehicleCamera");
  }
  else if ( v1 == a1[8] )
  {
    printf("m_flyingCamera");
  }
  else if ( v1 == a1[11] )
  {
    printf("m_sceneCamera");
  }
  else if ( v1 == a1[9] )
  {
    printf("m_FPSCamera");
  }
  else if ( v1 == a1[10] )
  {
    printf("m_debugCamera");
  }
  else if ( v1 == a1[12] )
  {
    printf("m_cinematicCamera");
  }
  else if ( v1 == a1[13] )
  {
    printf("m_turretCamera");
  }
  else
  {
    printf("unknown");
  }
  return putchar(10);
}

// ----------------------------------------------------------------------------
// Function: sub_974460  (binary VA: 0x974460)
// Original: sub_974460
// ----------------------------------------------------------------------------
int sub_974460(int a1)
{
  return *(uint32_t *)(a1 + 40);
}

// ----------------------------------------------------------------------------
// Function: sub_9744A0  (binary VA: 0x9744a0)
// Original: sub_9744A0
// ----------------------------------------------------------------------------
int sub_9744A0(int a1)
{
  int result;

  result = a1;
  if ( *(uint32_t *)(a1 + 20) != 0 )
  {
    *(uint32_t *)(a1 + 308) = 0;
    *(uint32_t *)(a1 + 312) = 0;
    *(uint32_t *)(a1 + 316) = 0;
    *(uint32_t *)(a1 + 332) = 0;
    *(uint32_t *)(a1 + 336) = 0;
    *(uint32_t *)(a1 + 340) = 0;
    *(uint32_t *)(a1 + 320) = 0;
    *(uint32_t *)(a1 + 324) = 0;
    *(uint32_t *)(a1 + 328) = 0;
    *(uint32_t *)(a1 + 356) = 0;
    *(uint32_t *)(a1 + 360) = 1;
    *(uint32_t *)(a1 + 368) = 0;
    *(uint8_t *)(a1 + 364) = 1;
    *(uint32_t *)(a1 + 344) = 0;
    *(uint32_t *)(a1 + 348) = 0;
    *(uint32_t *)(a1 + 352) = 0;
    *(uint32_t *)(a1 + 372) = 0;
    *(uint32_t *)(a1 + 376) = 1065353216;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_974570  (binary VA: 0x974570)
// Original: sub_974570
// ----------------------------------------------------------------------------
int sub_974570(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_974570)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_974750  (binary VA: 0x974750)
// Original: sub_974750
// ----------------------------------------------------------------------------
int sub_974750(int a1, int a2, int a3)
{
  int v3;
  float v4; // xmm2_4
  int v5;
  float v6; // xmm3_4
  float v7; // xmm4_4
  float v8; // xmm5_4
  uint32_t *v9;
  int result;
  int v11;
  int v12;
  int v13;
  int v14;
  char v15;
  int v16;
  uint32_t v17[6];

  v3 = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 12) + 180))(*(uint32_t *)(a1 + 12));
  v4 = *(float *)v3;
  v5 = *(uint32_t *)(v3 + 8);
  v6 = *(float *)(v3 + 4);
  v7 = *(float *)a2;
  v8 = *(float *)(a2 + 4);
  v9 = *(uint32_t **)(*(uint32_t *)(a1 + 20) + 12);
  if ( (float)((float)((float)(v6 - v8) * (float)(v6 - v8))
             + (float)((float)(*(float *)v3 - v7) * (float)(*(float *)v3 - v7))) > 10000.0
    && v9 != nullptr
    && v9[42] == 22
    && (v16 = *(uint32_t *)(v3 + 8), v15 = sub_5EC9B0(v9), v5 = v16, v7 = *(float *)a2, v8 = *(float *)(a2 + 4), v15 == 0) )
  {
    v11 = a3;
    result = 0;
  }
  else
  {
    result = 0;
    v11 = 0;
  }
  v12 = *(uint32_t *)(a2 + 8);
  *(uint32_t *)(a1 + 100) = v5;
  *(uint32_t *)(a1 + 124) = v5;
  *(uint32_t *)(a1 + 152) = v11;
  *(uint32_t *)(a1 + 112) = v12;
  *(float *)(a1 + 92) = v4;
  *(uint32_t *)(a1 + 140) = 0;
  *(float *)(a1 + 96) = v6;
  *(uint32_t *)(a1 + 144) = 1;
  *(float *)(a1 + 116) = v4;
  *(uint8_t *)(a1 + 148) = 1;
  *(float *)(a1 + 120) = v6;
  *(uint32_t *)(a1 + 128) = 0;
  *(float *)(a1 + 104) = v7;
  *(uint32_t *)(a1 + 132) = 0;
  *(float *)(a1 + 108) = v8;
  *(uint32_t *)(a1 + 136) = 0;
  *(uint32_t *)(a1 + 156) = 0;
  *(uint32_t *)(a1 + 160) = 1065353216;
  v13 = 0;
  v14 = 0;
  if ( v9 != nullptr )
  {
    (*(void (**)(uint32_t *, uint32_t *))(*v9 + 52))(v17, v9);
    v14 = v17[0];
    v13 = v17[1];
    result = v17[2];
  }
  *(uint32_t *)(a1 + 80) = v14;
  *(uint32_t *)(a1 + 84) = v13;
  *(uint32_t *)(a1 + 88) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9748F0  (binary VA: 0x9748f0)
// Original: sub_9748F0
// ----------------------------------------------------------------------------
int sub_9748F0(int a1)
{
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

  v2 = *(uint32_t *)(a1 + 104);
  v3 = *(uint32_t *)(a1 + 108);
  v4 = *(uint32_t *)(a1 + 112);
  v5 = *(uint32_t *)(a1 + 248);
  v6 = *(uint32_t *)(a1 + 252);
  *(uint32_t *)(a1 + 92) = v2;
  *(uint32_t *)(a1 + 96) = v3;
  *(uint32_t *)(a1 + 100) = v4;
  *(uint32_t *)(a1 + 116) = v2;
  *(uint32_t *)(a1 + 120) = v3;
  v7 = *(uint32_t *)(a1 + 256);
  *(uint32_t *)(a1 + 124) = v4;
  *(uint32_t *)(a1 + 236) = v5;
  *(uint32_t *)(a1 + 240) = v6;
  *(uint32_t *)(a1 + 244) = v7;
  *(uint32_t *)(a1 + 260) = v5;
  *(uint32_t *)(a1 + 264) = v6;
  *(uint32_t *)(a1 + 268) = v7;
  *(uint32_t *)(a1 + 140) = 0;
  *(uint32_t *)(a1 + 144) = 0;
  *(uint32_t *)(a1 + 152) = 0;
  *(uint8_t *)(a1 + 148) = 1;
  *(uint32_t *)(a1 + 128) = 0;
  *(uint32_t *)(a1 + 132) = 0;
  *(uint32_t *)(a1 + 136) = 0;
  *(uint32_t *)(a1 + 156) = 0;
  *(uint32_t *)(a1 + 160) = 1065353216;
  *(uint32_t *)(a1 + 284) = 0;
  *(uint32_t *)(a1 + 288) = 0;
  v8 = *(uint32_t *)(a1 + 328);
  v9 = *(uint32_t *)(a1 + 320);
  v10 = *(uint32_t *)(a1 + 324);
  *(uint32_t *)(a1 + 316) = v8;
  *(uint32_t *)(a1 + 340) = v8;
  v11 = *(uint32_t *)(a1 + 384);
  *(uint32_t *)(a1 + 308) = v9;
  *(uint32_t *)(a1 + 312) = v10;
  *(uint32_t *)(a1 + 332) = v9;
  *(uint32_t *)(a1 + 336) = v10;
  *(uint32_t *)(a1 + 380) = v11;
  *(uint32_t *)(a1 + 388) = v11;
  *(uint32_t *)(a1 + 296) = 0;
  *(uint8_t *)(a1 + 292) = 1;
  *(uint32_t *)(a1 + 272) = 0;
  *(uint32_t *)(a1 + 276) = 0;
  *(uint32_t *)(a1 + 280) = 0;
  *(uint32_t *)(a1 + 300) = 0;
  *(uint32_t *)(a1 + 304) = 1065353216;
  *(uint32_t *)(a1 + 356) = 0;
  *(uint32_t *)(a1 + 360) = 0;
  *(uint32_t *)(a1 + 368) = 0;
  *(uint8_t *)(a1 + 364) = 1;
  *(uint32_t *)(a1 + 344) = 0;
  *(uint32_t *)(a1 + 348) = 0;
  *(uint32_t *)(a1 + 352) = 0;
  *(uint32_t *)(a1 + 372) = 0;
  *(uint32_t *)(a1 + 376) = 1065353216;
  *(uint32_t *)(a1 + 396) = 0;
  *(uint32_t *)(a1 + 400) = 0;
  *(uint32_t *)(a1 + 408) = 0;
  *(uint8_t *)(a1 + 404) = 1;
  *(uint32_t *)(a1 + 392) = 0;
  *(uint32_t *)(a1 + 412) = 0;
  *(uint32_t *)(a1 + 416) = 1065353216;
  *(uint8_t *)(a1 + 74) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_974A90  (binary VA: 0x974a90)
// Original: sub_974A90
// ----------------------------------------------------------------------------
int sub_974A90(int a1, int a2, int a3)
{
  int v3;
  float v4; // xmm2_4
  int v5;
  float v6; // xmm3_4
  float v7; // xmm4_4
  float v8; // xmm5_4
  float v9; // xmm1_4
  uint32_t *v10;
  int v11;
  int result;
  char v13;

  v3 = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 12) + 300))(*(uint32_t *)(a1 + 12));
  v4 = *(float *)v3;
  v5 = *(uint32_t *)(v3 + 8);
  v6 = *(float *)(v3 + 4);
  v7 = *(float *)a2;
  v8 = *(float *)(a2 + 4);
  v9 = (float)(*(float *)v3 - v7) * (float)(*(float *)v3 - v7);
  v10 = *(uint32_t **)(*(uint32_t *)(a1 + 20) + 12);
  if ( (float)((float)((float)(v6 - v8) * (float)(v6 - v8)) + v9) <= 10000.0
    || v10 == nullptr
    || v10[42] != 22
    || (v13 = sub_5EC9B0(v10), v11 = a3, v7 = *(float *)a2, v8 = *(float *)(a2 + 4), v13 != 0) )
  {
    v11 = 0;
  }
  result = *(uint32_t *)(a2 + 8);
  *(uint32_t *)(a1 + 244) = v5;
  *(float *)(a1 + 236) = v4;
  *(uint32_t *)(a1 + 268) = v5;
  *(float *)(a1 + 240) = v6;
  *(uint32_t *)(a1 + 256) = result;
  *(float *)(a1 + 260) = v4;
  *(uint32_t *)(a1 + 284) = 0;
  *(float *)(a1 + 264) = v6;
  *(uint32_t *)(a1 + 288) = 1;
  *(float *)(a1 + 248) = v7;
  *(uint32_t *)(a1 + 296) = v11;
  *(float *)(a1 + 252) = v8;
  *(uint8_t *)(a1 + 292) = 1;
  *(uint32_t *)(a1 + 272) = 0;
  *(uint32_t *)(a1 + 276) = 0;
  *(uint32_t *)(a1 + 280) = 0;
  *(uint32_t *)(a1 + 300) = 0;
  *(uint32_t *)(a1 + 304) = 1065353216;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_974C10  (binary VA: 0x974c10)
// Original: sub_974C10
// ----------------------------------------------------------------------------
float * sub_974C10(float *a1, int a2, int a3)
{
  float v3; // xmm1_4
  float v4; // xmm1_4
  int v5;
  float v6; // xmm1_4
  float v8;
  int v9;
  float v10;

  *a1 = 0.0;
  a1[1] = 0.0;
  a1[2] = 0.0;
  v3 = *(float *)(a2 + 444);
  if ( v3 > 0.0 )
  {
    v4 = v3 - (float)a3;
    *(float *)(a2 + 444) = v4;
    if ( v4 < 0.0 )
    {
      *(uint32_t *)(a2 + 444) = 0;
      v10 = 0.0;
    }
    else
    {
      v10 = v4 * 0.025f;
    }
    v8 = *(float *)(a2 + 448);
    v9 = lrand48();
    v5 = lrand48();
    v6 = (float)(v8 * 0.01f) * v10;
    *a1 = (float)(lrand48() % 201 - 100) * v6;
    a1[1] = (float)(v5 % 201 - 100) * v6;
    a1[2] = (float)(v9 % 201 - 100) * v6;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_974D70  (binary VA: 0x974d70)
// Original: sub_974D70
// ----------------------------------------------------------------------------
int sub_974D70(int a1, glitch::scene::ISceneNode::Self *a2)
{
  int result;
  uint32_t *v3;

  if ( a2 != nullptr )
  {
    glitch::scene::ISceneNode::updateAbsolutePosition(a2, false);
  }
  else
  {
    v3 = *(uint32_t **)(a1 + 12);
    if ( v3 != nullptr )
      __sync_add_and_fetch((uint32_t *)((char *)v3 + *(uint32_t *)(*v3 - 16) + 4), 1u);
    glitch::scene::CSceneManager::setActiveCamera(*(uint32_t *)(*(uint32_t *)(dword_20DDDC0 + 832) + 16), &v3);
    if ( v3 != nullptr )
      sub_5459C0((uint32_t *)((char *)v3 + *(uint32_t *)(*v3 - 16)));
  }
  result = *(uint32_t *)(a1 + 48);
  *(uint32_t *)(result + 636) = (uint32_t)(uintptr_t)(a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_974E20  (binary VA: 0x974e20)
// Original: sub_974E20
// ----------------------------------------------------------------------------
int sub_974E20(uint32_t *a1)
{
  int v1;

  v1 = a1[5];
  if ( v1 == a1[12] )
    return *(uint32_t *)(v1 + 636);
  else
    return a1[3];
}

// ----------------------------------------------------------------------------
// Function: sub_974E40  (binary VA: 0x974e40)
// Original: sub_974E40
// ----------------------------------------------------------------------------
int sub_974E40(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_974e40)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_975170  (binary VA: 0x975170)
// Original: sub_975170
// ----------------------------------------------------------------------------
int sub_975170(int a1, uint8_t a2)
{
  return sub_BFB650(*(uint32_t *)(a1 + 24), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_9751A0  (binary VA: 0x9751a0)
// Original: sub_9751A0
// ----------------------------------------------------------------------------
int sub_9751A0(int a1, float a2)
{
  int result;

  result = *(uint32_t *)(a1 + 24);
  *(float *)(result + 336) = 0.001f * a2;
  *(float *)(result + 332) = 0.001f * a2;
  *(float *)(result + 328) = 0.001f * a2;
  *(uint32_t *)(result + 340) = 0;
  *(uint32_t *)(result + 344) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9751F0  (binary VA: 0x9751f0)
// Original: sub_9751F0
// ----------------------------------------------------------------------------
int sub_9751F0(int a1, float a2)
{
  int result;

  result = *(uint32_t *)(a1 + 24);
  *(float *)(result + 356) = 0.001f * a2;
  *(float *)(result + 352) = 0.001f * a2;
  *(float *)(result + 348) = 0.001f * a2;
  *(uint32_t *)(result + 360) = 0;
  *(uint32_t *)(result + 364) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_975240  (binary VA: 0x975240)
// Original: sub_975240
// ----------------------------------------------------------------------------
int sub_975240(int a1, int a2)
{
  return (int)(uintptr_t)(g4_std::string::assign_str(a1 + 452, a2));
}

// ----------------------------------------------------------------------------
// Function: sub_9752C0  (binary VA: 0x9752c0)
// Original: sub_9752C0
// ----------------------------------------------------------------------------
float * sub_9752C0(float *a1)
{
  float x; // xmm0_4
  float v2; // xmm0_4
  float v4;
  float v5;
  float v6;
  float v7;
  float v8;

  v6 = (float)((float)HIWORD(dword_20DDD80) * 65536.0) + (float)(uint16_t)dword_20DDD80;
  v8 = sinf(0.0027f * v6);
  v4 = sinf(0.0025f * v6);
  x = v6 * 0.002f;
  v7 = v4;
  v5 = sinf(x);
  v2 = *(float *)(dword_20DA1B0 + 15292);
  *a1 = v5 * v2;
  a1[1] = v7 * v2;
  a1[2] = v2 * v8;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_9753C0  (binary VA: 0x9753c0)
// Original: sub_9753C0
// ----------------------------------------------------------------------------
int sub_9753C0(float *a1)
{
  float x; // xmm1_4
  float v2; // xmm0_4
  float v3; // xmm0_4
  __m128 v4;
  float v5; // xmm3_4
  float v6; // xmm1_4
  __m128 v7;
  float v8; // xmm0_4
  float v9; // xmm4_4
  float v10; // xmm5_4
  float v11; // xmm3_4
  float v12; // xmm6_4
  float v13; // xmm7_4
  float v14; // xmm5_4
  float v15; // xmm6_4
  float v16; // xmm4_4
  float v17; // xmm4_4
  float v18; // xmm2_4
  float v19; // xmm3_4
  float v20; // xmm1_4
  float v21; // xmm0_4
  float v22; // xmm0_4
  float v23; // xmm6_4
  float v24; // xmm5_4
  float v25; // xmm6_4
  float v26; // xmm5_4
  float v27; // xmm4_4
  float v28; // xmm5_4
  float v29;
  float v30; // xmm7_4
  float v31; // xmm6_4
  float v32; // xmm5_4
  float v33; // xmm4_4
  float v34; // xmm0_4
  float v35; // xmm1_4
  float v36; // xmm2_4
  float v37; // xmm4_4
  float v38; // xmm1_4
  float v39; // xmm5_4
  int result;
  float v41; // xmm1_4
  float v42; // xmm0_4
  float v43; // xmm6_4
  float v44; // xmm1_4
  float v45;
  float v46;
  float v47;
  float v48;
  float v49;
  float v50;
  float v51;
  float v52;
  float v53;
  alignas(8) uint64_t v54;
  float v55;
  float v56;
  float v57;
  float v58;
  float v59;
  float v60;
  float v61;
  float v62;
  float v63;
  float v64;
  float v65;
  struct alignas(4) {
    float v66;
    float v67;
    float v68;
  } s_v66;
  alignas(16) __m128 v69;
  alignas(16) __m128 v70;

  x = a1[25] * 0.008726646f;
g4_m128_lane<int32_t>(v69, 0) = 0;
g4_m128_lane<uint64_t>(v70, 0) = 0;
  v60 = sinf(x);
  *((float *)&v54 + 1) = cosf(x);
  v2 = 0.008726646f * a1[26];
  *(uint64_t *)((char *)g4_m128_ptr<uint64_t>(v69) + 4) = LODWORD(v60);
g4_m128_lane<int32_t>(v69, 3) = HIDWORD(v54);
  v63 = sinf(v2);
g4_m128_raw(v4) = HIDWORD(v54);
  v45 = cosf(v2);
  v3 = v45;
g4_m128_lane<float>(v4, 0) = (float)(g4_m128_lane<float>(v4, 0) *g4_m128_lane<float>(v4, 0)) + (float)(v60 * v60);
g4_m128_lane<uint64_t>(v70, 1) = __PAIR64__(LODWORD(v45), LODWORD(v63));
  if (g4_m128_lane<float>(v4, 0) == 0.0 )
  {
    LODWORD(v54) = 0;
    v6 = 0.0;
  }
  else
  {
    v5 = fsqrt(g4_m128_lane<float>(v4, 0));
g4_m128_lane<float>(v4, 0) = (float)((float)((float)(g4_m128_lane<float>(v4, 0) * (float)(1.0 / v5)) * (float)(1.0 / v5)) + -3.0)
                   * (float)((float)(1.0 / v5) * -0.5);
    v69 = _mm_mul_ps(_mm_shuffle_ps(v4, v4, 0), v69);
    v6 =g4_m128_lane<float>(v69, 0);
    v60 =g4_m128_lane<float>(v69, 1);
    v54 =g4_m128_lane<uint64_t>(v69, 1);
  }
g4_m128_raw(v7) = LODWORD(v45);
g4_m128_lane<float>(v7, 0) = (float)(v45 * v45) + (float)(v63 * v63);
  if (g4_m128_lane<float>(v7, 0) == 0.0 )
  {
    v57 = 0.0;
    v46 = 0.0;
    v47 = 0.0;
    v48 = 0.0;
    v49 = 0.0;
    v50 = 0.0;
    v52 = 0.0;
    v53 = 0.0;
  }
  else
  {
    v8 = fsqrt(g4_m128_lane<float>(v7, 0));
g4_m128_lane<float>(v7, 0) = (float)((float)((float)(g4_m128_lane<float>(v7, 0) * (float)(1.0 / v8)) * (float)(1.0 / v8)) + -3.0)
                   * (float)((float)(1.0 / v8) * -0.5);
    v70 = _mm_mul_ps(_mm_shuffle_ps(v7, v7, 0), v70);
    v53 = v6 *g4_m128_lane<float>(v70, 0);
    v52 = v60 *g4_m128_lane<float>(v70, 1);
    v63 =g4_m128_lane<float>(v70, 2);
    v50 = v6 *g4_m128_lane<float>(v70, 1);
    v3 =g4_m128_lane<float>(v70, 3);
    v49 = v60 *g4_m128_lane<float>(v70, 0);
    v48 = *((float *)&v54 + 1) *g4_m128_lane<float>(v70, 1);
    v47 = *(float *)&v54 *g4_m128_lane<float>(v70, 0);
    v46 =g4_m128_lane<float>(v70, 0) * *((float *)&v54 + 1);
    v57 =g4_m128_lane<float>(v70, 1) * *(float *)&v54;
  }
  v9 = a1[46];
  v10 = a1[48];
  v11 = -a1[47];
  v12 = -(float)(v9 * v10);
  v13 = a1[49] + a1[49];
  v14 = (float)((float)(v10 + v10) * v11) + (float)(v13 * v9);
  v15 = (float)(v12 + v12) + (float)(v13 * v11);
  v16 = (float)(v9 * v9) - (float)(v11 * a1[47]);
  v17 = (float)(v16 + v16) - 1.0;
  v18 = (float)((float)((float)(v63 * *((float *)&v54 + 1)) - v49) + v50) + (float)(*(float *)&v54 * v3);
  v19 = (float)((float)(v47 + v48) + (float)(v60 * v3)) - (float)(v63 * v6);
  v20 = (float)((float)((float)(v6 * v3) + (float)(v63 * v60)) + v46) - v57;
  v61 = (float)(v20 * v14) - (float)(v19 * v15);
  v58 = (float)(v18 * v15) - (float)(v20 * v17);
  v51 = v18 * v14;
  v21 = (float)((float)((float)(v3 * *((float *)&v54 + 1)) - v53) - v52) - (float)(v63 * *(float *)&v54);
  v22 = v21 + v21;
  v64 = (float)((float)((float)(v61 * v19) - (float)(v58 * v18)) + (float)((float)(v61 * v19) - (float)(v58 * v18)))
      + (float)(v15 + (float)((float)((float)(v19 * v17) - (float)(v18 * v14)) * v22));
  v23 = (float)(v58 * v22) + v14;
  v24 = (float)((float)((float)(v19 * v17) - (float)(v18 * v14)) * v18) - (float)(v61 * v20);
  v25 = (float)(v24 + v24) + v23;
  v26 = (float)(v61 * v22) + v17;
  v27 = (float)(v58 * v20) - (float)((float)((float)(v19 * v17) - v51) * v19);
  v28 = (float)(v27 + v27) + v26;
  v62 = (float)((float)(v64 * a1[27]) + (float)(a1[31] * v25)) + (float)(a1[35] * v28);
  v55 = (float)((float)(v64 * a1[28]) + (float)(a1[32] * v25)) + (float)(a1[36] * v28);
  v59 = (float)((float)(v64 * a1[29]) + (float)(v25 * a1[33])) + (float)(v28 * a1[37]);
  v29 = *a1;
  v30 = a1[43];
  v31 = (float)(a1[44] * v20) - (float)(v19 * v30);
  v65 = (float)(v18 * v30) - (float)(a1[45] * v20);
  v56 = (float)(a1[45] * v19) - (float)(a1[44] * v18);
  v32 = (float)((float)((float)(v31 * v19) - (float)(v65 * v18)) + (float)((float)(v31 * v19) - (float)(v65 * v18)))
      + (float)((float)(v56 * v22) + v30);
  v33 = (float)((float)(v65 * v22) + a1[44])
      + (float)((float)((float)(v18 * v56) - (float)(v31 * v20)) + (float)((float)(v18 * v56) - (float)(v31 * v20)));
  v34 = (float)((float)(v22 * v31) + a1[45])
      + (float)((float)((float)(v20 * v65) - (float)(v19 * v56)) + (float)((float)(v20 * v65) - (float)(v19 * v56)));
  v35 = (float)((float)((float)(a1[27] * v32) + (float)(a1[31] * v33)) + a1[39]) + (float)(a1[35] * v34);
  v36 = a1[32] * v33;
  v37 = v33 * a1[33];
  s_v66.v66 = v35;
  v38 = (float)(a1[28] * v32) + v36;
  v39 = (float)((float)((float)(v32 * a1[29]) + v37) + a1[41]) + (float)(v34 * a1[37]);
  s_v66.v67 = (float)(v38 + a1[40]) + (float)(a1[36] * v34);
  s_v66.v68 = v39;
  (*(void (**)(float *, float *))(LODWORD(v29) + 8))(a1, &s_v66.v66);
  result = dword_20DA1B0;
  v41 = *(float *)(dword_20DA1B0 + 15520);
  v42 = (float)(v55 * v41) + s_v66.v67;
  v43 = (float)(v59 * v41) + s_v66.v68;
  v44 = (float)(v41 * v62) + s_v66.v66;
  a1[8] = v42;
  a1[9] = v43;
  a1[7] = v44;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_975C00  (binary VA: 0x975c00)
// Original: TurretCamera::update(float)
// ----------------------------------------------------------------------------
void sub_975C00(int a1)
{
  reinterpret_cast<TurretCamera *>(static_cast<uintptr_t>(a1))->TurretCamera::update(0.0f);
}

// ----------------------------------------------------------------------------
// Function: sub_975E50  (binary VA: 0x975e50)
// Original: TurretCamera::enter()
// ----------------------------------------------------------------------------
int sub_975E50(float *a1)
{
  reinterpret_cast<TurretCamera *>(a1)->TurretCamera::enter();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_975EB0  (binary VA: 0x975eb0)
// Original: sub_975EB0
// ----------------------------------------------------------------------------
long double sub_975EB0(float a1, float a2, float y)
{
  float x;
  float v5;
  float v6;
  float v7;

  if ( a1 < 0.0 )
    v7 = -1.0;
  else
    v7 = 1.0;
  x = powf(fabs(a1) / a2, y);
  v5 = logf(x);
  v6 = powf(2.7182817f, -v5);
  return (float)(v7 / (float)(v6 + 1.0));
}

// ----------------------------------------------------------------------------
// Function: sub_977CD0  (binary VA: 0x977cd0)
// Original: sub_977CD0
// ----------------------------------------------------------------------------
int sub_977CD0(int a1, char a2, uint8_t a3, uint8_t a4)
{
  int result;
  int v5;
  int v6;

  result = a3;
  if ( *(uint8_t *)(a1 + 36) != 0 )
  {
    *(uint8_t *)(a1 + 34) = a2;
    if ( a3 != 0 )
    {
      (*(void (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 32))(*(uint32_t *)(a1 + 4));
      (*(void (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 16))(*(uint32_t *)(a1 + 4));
      v5 = *(uint32_t *)(a1 + 8);
      *(uint32_t *)(a1 + 4) = v5;
      G4_VCALL<void>(v5, 12, *(uint32_t *)(dword_20DA1B0 + 64), a4);
      (*(void (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 28))(*(uint32_t *)(a1 + 4));
      *(uint32_t *)(a1 + 44) = 0;
      *(uint32_t *)(a1 + 48) = 0;
      v6 = sub_8F0680();
      return G4_VCALL<int>(v6, 112, 0);
    }
    else if ( *(uint32_t *)(a1 + 40) == 3 || (uint8_t)(result = sub_62F450(0)) == 0 )
    {
      *(uint8_t *)(a1 + 33) = 1;
      *(uint32_t *)(a1 + 48) = 0;
      *(uint32_t *)(a1 + 40) = 4;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_977DC0  (binary VA: 0x977dc0)
// Original: sub_977DC0
// ----------------------------------------------------------------------------
int sub_977DC0(int a1, int a2, int a3, int a4, char a5)
{
  int result;
  char v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  bool v14;
  int v15;
  int v16;
  char v17;
  int v18;

  result = a4;
  v6 = a5;
  if ( *(uint8_t *)(a1 + 36) == 0 )
    return result;
  *(uint8_t *)(a1 + 34) = a4;
  *(uint8_t *)(a1 + 35) = 1;
  if ( a3 == 0 )
    goto LABEL_5;
  v7 = *(uint32_t *)(*(uint32_t *)(a3 + 408) - 12);
  if ( v7 == 0 )
    goto LABEL_5;
  v10 = *(uint32_t *)(a3 + 404);
  if ( v10 != 0 )
  {
    v11 = G4_VCALL<int>(v10, 28);
    v6 = a5;
    if ( v11 == 11
      || (v12 = (*(int (**)(uint32_t))(**(uint32_t **)(a3 + 404) + 28))(*(uint32_t *)(a3 + 404)), v6 = a5, v12 == 8)
      || (v13 = (*(int (**)(uint32_t))(**(uint32_t **)(a3 + 404) + 28))(*(uint32_t *)(a3 + 404)), v6 = a5, v13 == 12)
      || (v14 = sub_836EA0(a3 + 400), v6 = a5, v14) )
    {
      v8 = *(uint32_t *)(a1 + 16);
      v9 = 2;
      goto LABEL_6;
    }
    v7 = *(uint32_t *)(*(uint32_t *)(a3 + 408) - 12);
  }
  if ( v7 == 0
    || (v15 = *(uint32_t *)(a3 + 404)) == 0
    || (v17 = v6, v16 = G4_VCALL<int>(v15, 28), v6 = v17, v16 != 16) )
  {
LABEL_5:
    v8 = *(uint32_t *)(a1 + 12);
    v9 = 1;
    goto LABEL_6;
  }
  v8 = *(uint32_t *)(a1 + 24);
  v9 = 5;
LABEL_6:
  if ( v6 != 0 )
  {
    v18 = v8;
    (*(void (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 32))(*(uint32_t *)(a1 + 4));
    (*(void (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 16))(*(uint32_t *)(a1 + 4));
    *(uint32_t *)(a1 + 4) = v18;
    G4_VCALL<void>(v18, 36, a3);
    (*(void (**)(uint32_t, uint32_t, uint32_t))(**(uint32_t **)(a1 + 4) + 12))(
      *(uint32_t *)(a1 + 4),
      *(uint32_t *)(dword_20DA1B0 + 64),
      0);
    result = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 28))(*(uint32_t *)(a1 + 4));
    *(uint32_t *)(a1 + 44) = v9;
    *(uint32_t *)(a1 + 48) = v9;
  }
  else
  {
    result = G4_VCALL<int>(v8, 36, a3);
    if ( *(uint32_t *)(a1 + 40) == 3 || (uint8_t)(result = sub_62F450(0)) == 0 )
    {
      *(uint8_t *)(a1 + 33) = 1;
      *(uint32_t *)(a1 + 48) = v9;
      *(uint32_t *)(a1 + 40) = 4;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_977FA0  (binary VA: 0x977fa0)
// Original: sub_977FA0
// ----------------------------------------------------------------------------
int sub_977FA0(int a1, char a2, uint8_t a3)
{
  int result;
  int v4;

  result = a3;
  if ( *(uint8_t *)(a1 + 36) != 0 )
  {
    *(uint8_t *)(a1 + 34) = a2;
    if ( a3 != 0 )
    {
      (*(void (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 32))(*(uint32_t *)(a1 + 4));
      (*(void (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 16))(*(uint32_t *)(a1 + 4));
      v4 = *(uint32_t *)(a1 + 8);
      *(uint32_t *)(a1 + 4) = v4;
      G4_VCALL<void>(v4, 12, *(uint32_t *)(dword_20DA1B0 + 64), 0);
      result = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 28))(*(uint32_t *)(a1 + 4));
      *(uint32_t *)(a1 + 44) = 0;
      *(uint32_t *)(a1 + 48) = 0;
    }
    else if ( *(uint32_t *)(a1 + 40) == 3 || (uint8_t)(result = sub_62F450(0)) == 0 )
    {
      *(uint8_t *)(a1 + 33) = 1;
      *(uint32_t *)(a1 + 48) = 0;
      *(uint32_t *)(a1 + 40) = 4;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_978270  (binary VA: 0x978270)
// Original: sub_978270
// ----------------------------------------------------------------------------
char * sub_978270(int a1)
{
  int *v1;
  char *result;
  char *v3; // kr00_4
  bool v4; // cc
  int v5;

  if ( byte_20D5220 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5220) != 0 )
  {
    sub_96C600();
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5220);
    __cxa_atexit((void (*)(void *))sub_992DE0, &dword_20D5240, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D5248 == 0 )
    v1 = (int *)(&dword_20D5240);
  result = (char *)v1[4];
  if ( result != (char *)(uintptr_t)((uint8_t *)&dword_0 + 3)
    && result != (char *)(uintptr_t)((uint8_t *)&dword_0 + 1)
    && result != (char *)(uintptr_t)((uint8_t *)&dword_0 + 2)
    && result != (char *)&loc_4
    && result != (char *)&loc_6
    && result != (char *)(uintptr_t)((uint8_t *)&loc_4 + 1) )
  {
    v3 = result;
    switch ( *(uint32_t *)(a1 + 40) )
    {
      case 0:
        v4 = *(uint32_t *)(a1 + 44) <= 5u;
        *(uint8_t *)(a1 + 33) = 1;
        if ( v4 )
        {
          switch ( *(uint32_t *)(a1 + 44) )
          {
            case 0:
              *(uint32_t *)(a1 + 4) = *(uint32_t *)(a1 + 8);
              break;
            case 1:
              *(uint32_t *)(a1 + 4) = *(uint32_t *)(a1 + 12);
              break;
            case 2:
              *(uint32_t *)(a1 + 4) = *(uint32_t *)(a1 + 16);
              break;
            case 3:
              *(uint32_t *)(a1 + 4) = *(uint32_t *)(a1 + 20);
              break;
            case 4:
              break;
            case 5:
              *(uint32_t *)(a1 + 4) = *(uint32_t *)(a1 + 24);
              break;
            default:
              abort();
          }
        }
        if ( *(uint8_t *)(a1 + 35) != 0 )
        {
          result = (char *)(*(int (**)(uint32_t, uint32_t, uint32_t))(**(uint32_t **)(a1 + 4) + 12))(
                             *(uint32_t *)(a1 + 4),
                             *(uint32_t *)(dword_20DA1B0 + 64),
                             0);
        }
        else
        {
          v5 = *(uint32_t *)(a1 + 4);
          *(uint8_t *)(a1 + 34) = 1;
          result = (char *)G4_VCALL<int>(v5, 12, -1082130432, 0);
        }
        *(uint32_t *)(a1 + 40) = 1;
        break;
      case 1:
        result = (char *)(*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 20))(*(uint32_t *)(a1 + 4));
        if ( (uint8_t)(uintptr_t)(result) != 0 )
          *(uint32_t *)(a1 + 40) = 2;
        break;
      case 2:
        result = (char *)(*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 28))(*(uint32_t *)(a1 + 4));
        *(uint8_t *)(a1 + 33) = 0;
        *(uint32_t *)(a1 + 40) = 3;
        break;
      case 3:
        return result;
      case 4:
        result = *(char **)(a1 + 4);
        *(uint8_t *)(a1 + 33) = 1;
        if ( result != nullptr )
        {
          G4_VCALL<void>(result, 32);
          result = (char *)(*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 16))(*(uint32_t *)(a1 + 4));
        }
        *(uint32_t *)(a1 + 40) = 5;
        break;
      case 5:
        result = *(char **)(a1 + 4);
        if ( result == nullptr
          || (uint8_t)(uintptr_t)(result = (char *)(*(int (**)(uint32_t))(*(uint32_t *)result + 24))(*(uint32_t *)(a1 + 4))) != 0 )
        {
          *(uint32_t *)(a1 + 40) = 6;
        }
        break;
      case 6:
        result = *(char **)(a1 + 48);
        *(uint32_t *)(a1 + 40) = 0;
        *(uint32_t *)(a1 + 44) = (uint32_t)(uintptr_t)(result);
        break;
      default:
        result = v3;
        break;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_97F170  (binary VA: 0x97f170)
// Original: sub_97F170
// ----------------------------------------------------------------------------
char sub_97F170(int a1, uint32_t *a2)
{
  char result;
  int v3;
  int v4;
  int v5;

  result = 0;
  v3 = *(uint32_t *)(a1 + 4280);
  if ( v3 != 0 )
  {
    v4 = *(uint32_t *)(a1 + 4300);
    if ( v4 < 0 )
    {
      v4 = 0;
    }
    else
    {
      v5 = -858993459 * (((int32_t)(*(uint32_t *)(v3 + 532) - *(uint32_t *)(v3 + 528))) >> 2);
      if ( v4 < v5 - 1 )
      {
        if ( *(uint8_t *)(a1 + 4294) != 0 )
        {
          if ( v4 != 0 || *(uint32_t *)(a1 + 4288) == 0 || v5 <= 1 )
          {
LABEL_6:
            result = sub_8EFDA0(*(uint32_t *)(a1 + 4280), --v4);
            if ( result == 0 )
              return result;
            return sub_8EFD40(*(uint32_t *)(a1 + 4280), v4, a2);
          }
          v4 = 1;
        }
        else
        {
          ++v4;
        }
      }
      else
      {
        if ( *(uint8_t *)(a1 + 4292) != 0 && v5 > 1 )
          goto LABEL_6;
        if ( *(uint32_t *)(a1 + 4288) != 0 )
          v4 = 0;
      }
    }
    result = sub_8EFDA0(v3, v4);
    if ( result != 0 )
      return sub_8EFD40(*(uint32_t *)(a1 + 4280), v4, a2);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_97F300  (binary VA: 0x97f300)
// Original: sub_97F300
// ----------------------------------------------------------------------------
void sub_97F300(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;

  if ( *(uint8_t *)(a1 + 3196) == 0 )
  {
    v1 = *(uint32_t *)(a1 + 4280);
    if ( v1 != 0 && (int32_t)(*(uint32_t *)(v1 + 532) - *(uint32_t *)(v1 + 528)) > 19 )
    {
      if ( G4_VCALL<int>(a1, 456) != 0 )
      {
        v2 = G4_VCALL<int>(a1, 456);
        if ( (uint8_t)sub_86BE80(v2) != 0 )
        {
          *(uint32_t *)(a1 + 4324) = 1092616192;
          *(uint32_t *)(a1 + 4320) = 1092616192;
          *(uint32_t *)(a1 + 4316) = 1092616192;
          *(uint32_t *)(a1 + 4328) = 0;
          *(uint32_t *)(a1 + 4332) = 0;
          return;
        }
        v3 = dword_20D9570;
        v4 = G4_VCALL<int>(a1, 456);
        v5 = *(uint32_t *)(v3 + 184 * sub_86F9D0(v4) + 16);
      }
      else
      {
        if ( *(uint32_t *)(a1 + 4296) != 2 || *(uint8_t *)(a1 + 3194) != 0 )
        {
          sub_969B60(a1, a1);
          return;
        }
        v5 = *(uint32_t *)(dword_20D9590 + 72 * *(uint32_t *)(a1 + 1900) + 20);
      }
      *(uint32_t *)(a1 + 4324) = v5;
      *(uint32_t *)(a1 + 4320) = v5;
      *(uint32_t *)(a1 + 4316) = v5;
      *(uint32_t *)(a1 + 4328) = 0;
      *(uint32_t *)(a1 + 4332) = 0;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_980770  (binary VA: 0x980770)
// Original: sub_980770
// ----------------------------------------------------------------------------
int sub_980770(int *a1, int a2, char a3)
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
  uint32_t v23[19];

  v3 = (uint32_t *)G4_VCALL<int>(a2, 72);
  sub_969B00(v22, v3);
  if ( a3 != 0 )
  {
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
  }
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
// Function: sub_980D10  (binary VA: 0x980d10)
// Original: sub_980D10
// ----------------------------------------------------------------------------
long double sub_980D10(int *a1)
{
  int *v1;
  int *v2;
  int v4;
  int v5;

  if ( a1 != nullptr )
  {
    v1 = (int *)G4_VCALL<int>(a1, 16);
    if ( v1 != nullptr )
    {
      if ( v1 == (int *)(uintptr_t)(&dword_20D75F0) )
        return (float)a1[38];
      while ( 1 )
      {
        v1 = (int *)v1[1];
        if ( v1 == nullptr )
          break;
        if ( v1 == (int *)(uintptr_t)(&dword_20D75F0) )
          return (float)a1[38];
      }
    }
    v2 = (int *)G4_VCALL<int>(a1, 16);
    if ( v2 != nullptr )
    {
      if ( v2 == (int *)(uintptr_t)(&dword_20D68D0) )
        return (float)a1[38];
      while ( 1 )
      {
        v2 = (int *)v2[1];
        if ( v2 == nullptr )
          break;
        if ( v2 == (int *)(uintptr_t)(&dword_20D68D0) )
          return (float)a1[38];
      }
    }
  }
  v4 = G4_VCALL<int>(a1, 168);
  v5 = G4_VCALL<int>(v4, 60);
  return (float)(*(float *)(v5 + 16) - *(float *)(v5 + 4));
}

// ----------------------------------------------------------------------------
// Function: sub_980DE0  (binary VA: 0x980de0)
// Original: sub_980DE0
// ----------------------------------------------------------------------------
uint32_t * sub_980DE0(uint32_t *a1)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_980de0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_982450  (binary VA: 0x982450)
// Original: sub_982450
// ----------------------------------------------------------------------------
void sub_982450(uint32_t *a1)
{
  int v1;
  int v2;
  int v3;
  int v4;

  v1 = G4_VCALL<int>(a1, 428);
  if ( (uint8_t)sub_8ED5F0(a1[283], v1) != 0 )
  {
    if ( G4_VCALL<int>(a1, 168) != 0
      && (*(uint32_t *)((*(int (**)(uint32_t *))(*a1 + 168))(a1) + 244) & 0x18) == 0x18
      && (uint8_t)sub_5EC9B0(a1) == 0 )
    {
      v3 = a1[169];
      if ( v3 != 79 && v3 != 392 && v3 != 393 && v3 != 412 )
      {
        v4 = G4_VCALL<int>(a1, 428);
        sub_5C4320(v4, a1, 0);
      }
    }
    else
    {
      v2 = G4_VCALL<int>(a1, 428);
      sub_5C4320(v2, a1, 1);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9826F0  (binary VA: 0x9826f0)
// Original: sub_9826F0
// ----------------------------------------------------------------------------
int sub_9826F0(int a1, float a2, char a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, float a16, float a17, float a18, float a19, float a20, float a21, float a22, float a23, int a24)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, float, uint32_t)>(&g4r_9826f0)((uint32_t)a1, a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_9861B0  (binary VA: 0x9861b0)
// Original: sub_9861B0
// ----------------------------------------------------------------------------
int sub_9861B0(int a1, uint32_t *a2)
{
  float v2; // xmm0_4
  int v3;
  int v4;
  int v5;
  int v6;

  v2 = 0.0;
  if ( G4_VCALL<int>(a2, 456) != 0 )
  {
    v3 = a2[1070];
    if ( v3 == 0 || *(uint8_t *)(v3 + 552) != 0 )
    {
      v4 = dword_20D9570;
      v5 = G4_VCALL<int>(a2, 456);
      v2 = (float)*(int *)(v4 + 184 * sub_86F9D0(v5) + 40);
    }
  }
  v6 = a2[1087];
  *(uint32_t *)a1 = a2[1086];
  *(uint32_t *)(a1 + 4) = v6;
  *(float *)(a1 + 8) = v2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_9873F0  (binary VA: 0x9873f0)
// Original: sub_9873F0
// ----------------------------------------------------------------------------
bool sub_9873F0(int a1, int a2)
{
  return *(uint32_t *)(a1 + 3804) == a2;
}

// ----------------------------------------------------------------------------
// Function: sub_9874C0  (binary VA: 0x9874c0)
// Original: sub_9874C0
// ----------------------------------------------------------------------------
bool sub_9874C0(int a1)
{
  return (*(uint8_t *)(a1 + 1874) & 0x10) != 0;
}

// ----------------------------------------------------------------------------
// Function: sub_9878E0  (binary VA: 0x9878e0)
// Original: sub_9878E0
// ----------------------------------------------------------------------------
int sub_9878E0(int a1)
{
  return *(uint8_t *)(a1 + 1968);
}

// ----------------------------------------------------------------------------
// Function: sub_987B60  (binary VA: 0x987b60)
// Original: sub_987B60
// ----------------------------------------------------------------------------
unsigned int sub_987B60(int a1)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_987b60)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_987EE0  (binary VA: 0x987ee0)
// Original: sub_987EE0
// ----------------------------------------------------------------------------
int sub_987EE0(uint32_t *a1)
{
  int result;
  int v2;
  int v3;

  result = 0;
  if ( a1[606] != 0 )
  {
    v2 = G4_VCALL<int>(a1, 428);
    v3 = sub_5B1A50(v2);
    return v3 ^ 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_987FD0  (binary VA: 0x987fd0)
// Original: sub_987FD0
// ----------------------------------------------------------------------------
int sub_987FD0(int a1)
{
  int v1;
  int v3;
  char v4;
  char v5;
  char v6;
  uint32_t *v7;
  char v8;

  if ( a1 == sub_8F0680() )
    return *(uint8_t *)(a1 + 2336);
  v1 = 0;
  if ( *(uint8_t *)(a1 + 2177) == 0 )
  {
    v1 = 1;
    if ( *(uint8_t *)(a1 + 1946) == 0 )
    {
      if ( *(uint32_t *)(a1 + 3668) != 1
        || (v7 = *(uint32_t **)(a1 + 1836)) == nullptr
        || (v8 = (*(int (**)(int))(*(uint32_t *)((char *)v7 + *(uint32_t *)(*v7 - 12)) + 56))((int)(uintptr_t)(v7) + *(uint32_t *)(*v7 - 12)),
            v1 = 1,
            v8 == 0) )
      {
        v1 = 0;
        if ( *(uint8_t *)(a1 + 1945) != 0 )
        {
          v1 = 1;
          if ( (*(uint8_t *)(a1 + 1874) & 0x10) == 0 )
          {
            v1 = 0;
            if ( *(uint32_t *)(a1 + 2296) != 0 )
            {
              v3 = *(uint32_t *)(a1 + 4252);
              if ( (v3 & 0x10) != 0 && (v3 & 0x200) != 0 )
              {
                v4 = G4_VCALL<int>(a1, 564);
                v1 = 0;
                if ( v4 != 0 )
                {
                  v5 = sub_987EE0((uint32_t *)a1);
                  v1 = 0;
                  if ( v5 != 0 )
                  {
                    v6 = sub_A04E60(a1);
                    v1 = 0;
                    if ( v6 == 0 && *(uint8_t *)(a1 + 2248) == 0 )
                      return *(uint8_t *)(a1 + 1089);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_988110  (binary VA: 0x988110)
// Original: sub_988110
// ----------------------------------------------------------------------------
bool sub_988110(uint8_t *a1)
{
  bool result;
  int v2;

  result = false;
  if ( a1[1103] != 0 && a1[3404] != 0 )
  {
    v2 = G4_VCALL<int>(a1, 428);
    return sub_5B1A50(v2);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_98A020  (binary VA: 0x98a020)
// Original: Camera::getFacing() const
// ----------------------------------------------------------------------------
float * sub_98A020(float *a1, int a2)
{
  G4Vec3f v = reinterpret_cast<const Camera *>(static_cast<uintptr_t>(a2))->Camera::getFacing();
  std::memcpy(a1, &v, sizeof(v));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_98B220  (binary VA: 0x98b220)
// Original: sub_98B220
// ----------------------------------------------------------------------------
void sub_98B220(int a1, float a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_98b220)((uint32_t)a1, COERCE_UNSIGNED_INT(a2));
}

// ----------------------------------------------------------------------------
// Function: sub_98E880  (binary VA: 0x98e880)
// Original: sub_98E880
// ----------------------------------------------------------------------------
int sub_98E880(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_98e880)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_993010  (binary VA: 0x993010)
// Original: sub_993010
// ----------------------------------------------------------------------------
glitch::scene::ISceneNode::Self * sub_993010(int a1, glitch::scene::ISceneNode::Self **a2, glitch::scene::ISceneNode::Self **a3)
{
  glitch::scene::ISceneNode::Self *result;
  uint32_t *RelativeTransformation;
  uint32_t *v5;
  glitch::scene::ISceneNode::Self *v6;
  int v7;
  void (*v8)(glitch::scene::ISceneNode::Self *, uint32_t **);
  glitch::scene::ISceneNode::Self *v9;
  union {
    alignas(4) uint8_t _g4_raw[68];
    uint32_t *_m0;
    struct { uint8_t _p[4]; int _m[16]; } _s1;
  } _g4_u0;
  uint32_t *&v10 = _g4_u0._m0;
  int (&v11)[16] = _g4_u0._s1._m;
  alignas(16) uint32_t v12[19];

  result = *a2;
  if ( *a2 != nullptr )
  {
    (*(void (**)(glitch::scene::ISceneNode::Self *))(*(uint32_t *)result + 120))(*a2);
    result = *a3;
    if ( *a3 != nullptr )
    {
      RelativeTransformation = (uint32_t *)glitch::scene::ISceneNode::getRelativeTransformation(*a3);
      sub_969B00(v11, RelativeTransformation);
      memset(v12, 0, 0x40u);
      v9 = *a3;
      v12[0] = 1065353216;
      v12[5] = 1065353216;
      v12[10] = 1065353216;
      v12[15] = 1065353216;
      glitch::scene::ISceneNode::setRelativeTransformation(v9, (const glitch::core::CMatrix4<float> *)v12);
      v5 = *((uint32_t **)*a3 + 52);
      if ( v5 != nullptr )
      {
        v6 = *a2;
        v7 = *(uint32_t *)*a2;
        v10 = *((uint32_t **)*a3 + 52);
        v8 = *(void (**)(glitch::scene::ISceneNode::Self *, uint32_t **))(v7 + 104);
        __sync_add_and_fetch((uint32_t *)((char *)v5 + *(uint32_t *)(*v5 - 16) + 4), 1u);
        v8(v6, &v10);
        sub_5EDFE0(&v10);
        (*(void (**)(uint32_t, int))(**((uint32_t **)*a3 + 52) + 76))(*((uint32_t *)*a3 + 52), 1);
      }
      else
      {
        G4_VCALL<void>(*a2, 104, a3);
        G4_VCALL<void>(*a3, 76, 1);
      }
      return (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(*a2, 76, 1);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_994340  (binary VA: 0x994340)
// Original: sub_994340
// ----------------------------------------------------------------------------
int sub_994340(int **a1, glitch::scene::ISceneNode::Self **a2)
{
  uint32_t *RelativeTransformation;
  glitch::scene::ISceneNode::Self *v5;
  uint32_t *v6;
  int *v7;
  int v8;
  void (*v9)(int *, uint32_t **);
  union {
    alignas(4) uint8_t _g4_raw[68];
    uint32_t *_m0;
    struct { uint8_t _p[4]; uint32_t _m[16]; } _s1;
  } _g4_u0;
  uint32_t *&v11 = _g4_u0._m0;
  uint32_t (&v12)[16] = _g4_u0._s1._m;
  alignas(16) uint32_t v13[19];

  RelativeTransformation = (uint32_t *)glitch::scene::ISceneNode::getRelativeTransformation(*a2);
  sub_969B00(v12, RelativeTransformation);
  memset(v13, 0, 0x40u);
  v5 = *a2;
  v13[0] = 1065353216;
  v13[5] = 1065353216;
  v13[10] = 1065353216;
  v13[15] = 1065353216;
  glitch::scene::ISceneNode::setRelativeTransformation(v5, (const glitch::core::CMatrix4<float> *)v13);
  v6 = *((uint32_t **)*a2 + 52);
  if ( v6 != nullptr )
  {
    v7 = *a1;
    v8 = **a1;
    v11 = *((uint32_t **)*a2 + 52);
    v9 = *(void (**)(int *, uint32_t **))(v8 + 104);
    __sync_add_and_fetch((uint32_t *)((char *)v6 + *(uint32_t *)(*v6 - 16) + 4), 1u);
    v9(v7, &v11);
    sub_5EDFE0(&v11);
    (*(void (**)(uint32_t, int))(**((uint32_t **)*a2 + 52) + 76))(*((uint32_t *)*a2 + 52), 1);
  }
  else
  {
    (*(void (**)(int *, glitch::scene::ISceneNode::Self **))(**a1 + 104))(*a1, a2);
    G4_VCALL<void>(*a2, 76, 1);
  }
  return (*(int (**)(int *, int))(**a1 + 76))(*a1, 1);
}

// ----------------------------------------------------------------------------
// Function: sub_994480  (binary VA: 0x994480)
// Original: sub_994480
// ----------------------------------------------------------------------------
int sub_994480(int a1, char a2)
{
  int v2;
  int v3;
  uint32_t **v4;
  glitch::scene::ISceneNode::Self *v5;
  glitch::scene::ISceneNode::Self **v6;
  int v7;
  int v9;
  int v10;
  int v11;
  glitch::scene::ISceneNode::Self *v12;
  uint32_t *v13;
  uint32_t *v14;
  int *v15[4];
  int *v16;
  uint32_t *v17;
  glitch::scene::ISceneNode::Self *v18;
  glitch::scene::ISceneNode::Self *v19[1];

  v2 = a1;
  if ( a2 != 0 )
  {
    v9 = *(uint32_t *)a1;
    *(uint8_t *)(a1 + 3412) = 1;
    v10 = (*(int (**)(int))(v9 + 428))(v2);
    return sub_5B30D0(v10);
  }
  else
  {
    *(uint8_t *)(a1 + 3412) = 0;
    sub_8E8DB0(&v17, v2);
    v14 = v17;
    v13 = *(uint32_t **)(v2 + 3852);
    sub_5EDFE0(&v17);
    v3 = *(uint32_t *)v2;
    if ( v14 == v13 )
    {
      v11 = (*(int (**)(int))(v3 + 428))(v2);
      v12 = (glitch::scene::ISceneNode::Self *)sub_5B3030(v11);
      v19[0] = v12;
      if ( v12 != nullptr )
        __sync_add_and_fetch((volatile int32_t *)((char *)v12 + *(uint32_t *)(*(uint32_t *)v12 - 16) + 4), 1u);
      v16 = *(int **)(v2 + 3852);
      if ( v16 != nullptr )
      {
        __sync_add_and_fetch((int *)((char *)v16 + *(uint32_t *)(*v16 - 16) + 4), 1u);
        G4_VCALL<void>(v16, 120);
        if ( v19[0] != nullptr )
          sub_994340(&v16, v19);
      }
      sub_5EDFE0(&v16);
      v6 = v19;
    }
    else
    {
      v4 = (uint32_t **)(*(int (**)(int))(v3 + 428))(v2);
      v5 = (glitch::scene::ISceneNode::Self *)sub_5B2FF0(v4);
      v18 = v5;
      if ( v5 != nullptr )
        __sync_add_and_fetch((volatile int32_t *)((char *)v5 + *(uint32_t *)(*(uint32_t *)v5 - 16) + 4), 1u);
      v15[0] = *(int **)(v2 + 3856);
      if ( v15[0] != nullptr )
      {
        __sync_add_and_fetch((int *)((char *)v15[0] + *(uint32_t *)(*v15[0] - 16) + 4), 1u);
        (*(void (**)(int *))(*v15[0] + 120))(v15[0]);
        if ( v18 != nullptr )
          sub_994340(v15, &v18);
      }
      sub_5EDFE0(v15);
      v6 = &v18;
    }
    sub_5EDFE0((uint32_t **)v6);
    v7 = G4_VCALL<int>(v2, 428);
    return sub_5B3050(v7);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_994620  (binary VA: 0x994620)
// Original: sub_994620
// ----------------------------------------------------------------------------
int sub_994620(int *a1, char a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_994620)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_994780  (binary VA: 0x994780)
// Original: CameraManager::~CameraManager() [D0]
// ----------------------------------------------------------------------------
void sub_994780(uint32_t **a1)
{
  reinterpret_cast<CameraManager *>(a1)->CameraManager::~CameraManager();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9A58F0  (binary VA: 0x9a58f0)
// Original: Camera::setTarget(LevelObject *)
// ----------------------------------------------------------------------------
void sub_9A58F0(int a1, int a2)
{
  reinterpret_cast<Camera *>(static_cast<uintptr_t>(a1))->setTarget(
      reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a2)));
}

// ----------------------------------------------------------------------------
// Function: sub_9A59E0  (binary VA: 0x9a59e0)
// Original: Camera::Camera(Camera::LookAt *) [C2]
// ----------------------------------------------------------------------------
uint32_t * sub_9A59E0(int a1, int a2)
{
  Camera::ConstructBase(
      reinterpret_cast<Camera *>(static_cast<uintptr_t>(a1)),
      reinterpret_cast<Camera::LookAt *>(static_cast<uintptr_t>(a2)));
  return &dword_213B814;
}

// ----------------------------------------------------------------------------
// Function: sub_9A5A80  (binary VA: 0x9a5a80)
// Original: TurretCamera::init(LevelObject *, int, bool)
// ----------------------------------------------------------------------------
uint32_t * sub_9A5A80(float *a1, int a2)
{
  reinterpret_cast<TurretCamera *>(a1)->TurretCamera::init(
      reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a2)), 0, true);
  return *reinterpret_cast<uint32_t **>(reinterpret_cast<uint8_t *>(a1) + 92);
}

// ----------------------------------------------------------------------------
// Function: sub_9A5C10  (binary VA: 0x9a5c10)
// Original: sub_9A5C10
// ----------------------------------------------------------------------------
float * sub_9A5C10(int *a1, uint32_t *a2)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_9a5c10)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_9A5E40  (binary VA: 0x9a5e40)
// Original: FPSCamera::init(LevelObject *, int, bool)
// ----------------------------------------------------------------------------
uint32_t * sub_9A5E40(int a1, int a2)
{
  reinterpret_cast<FPSCamera *>(static_cast<uintptr_t>(a1))->FPSCamera::init(
      reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a2)), 0, true);
  return *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(a1) + 92u);
}

// ----------------------------------------------------------------------------
// Function: sub_9A5F80  (binary VA: 0x9a5f80)
// Original: sub_9A5F80
// ----------------------------------------------------------------------------
uint32_t * sub_9A5F80(int *a1, const void *a2_ptr)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  int *v2;
  int v3;
  int v4;
  float v5; // xmm0_4
  float v6;
  int v7;
  long double v8; // fst7
  glitch::scene::ISceneNode::Self **v9;
  int v10;
  glitch::scene::ISceneNode::Self *v11;
  float v12; // xmm0_4
  float v13; // xmm1_4
  uint32_t *v14;
  int v15;
  float v16; // xmm3_4
  float v17; // xmm2_4
  float v18; // xmm1_4
  float v19; // xmm1_4
  void (*v20)(uint32_t, uint32_t);
  int **v21;
  float v22; // xmm5_4
  float v23; // xmm4_4
  float v24; // xmm0_4
  int *v25;
  float v26; // xmm3_4
  float v27; // xmm0_4
  float v28; // xmm2_4
  float *v29;
  float v30; // xmm0_4
  float v31; // xmm2_4
  float v32; // xmm2_4
  float v33; // xmm4_4
  float v34; // xmm0_4
  int v35;
  uint32_t *result;
  float v37;
  float v38;
  float v39;
  float *v40;
  float *v41;
  int v42;
  void (*v43)(uint32_t, uint32_t);
  struct alignas(4) {
    float v44;
    float v45;
    float v46;
  } s_v44;
  float v47[3];
  float v48[3];
  float v49[3];
  float v50[16];
  uint32_t v51[16];

  v2 = a1;
  v3 = 0;
  if ( a2 != 0 )
    v3 = a2 + 12;
  sub_5F76C0(a1 + 3, v3);
  v4 = v2[3];
  *((uint8_t *)v2 + 52) = 0;
  *((uint8_t *)v2 + 204) = 0;
  *((uint8_t *)v2 + 205) = 0;
  if ( v4 != 0 && G4_VCALL<int>(v4, 168) != 0 )
  {
    v42 = v2[3];
    *((float *)v2 + 16) = (float)G4_VCALL<int>(v42, 672);
    *((float *)v2 + 18) = (float)G4_VCALL<int>(v42, 696);
    *((float *)v2 + 19) = (float)G4_VCALL<int>(v42, 704);
    v5 = (float)G4_VCALL<int>(v42, 700);
    memset(v50, 0, sizeof(v50));
    v6 = *((float *)v2 + 18);
    v50[0] = 1.0;
    *((float *)v2 + 20) = v5;
    v50[12] = v6;
    v7 = *v2;
    v50[13] = -*((float *)v2 + 19);
    v50[5] = 1.0;
    v50[10] = 1.0;
    v50[15] = 1.0;
    v8 = ((long double (*)(int *))*(uint32_t *)(v7 + 88))(v2);
    v9 = (glitch::scene::ISceneNode::Self **)v2[23];
    v50[14] = v8;
    glitch::scene::ISceneNode::setRelativeTransformation(*v9, (const glitch::core::CMatrix4<float> *)v50);
    v10 = G4_VCALL<int>(v42, 168);
    G4_VCALL<void>(v10, 104, v2[23]);
    v11 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(v2[3], 168);
    glitch::scene::ISceneNode::updateAbsolutePosition(v11, true);
    v38 = *((float *)v2 + 16);
    v12 = (float)G4_VCALL<int>(v42, 692);
    *((float *)v2 + 17) = v12;
    v13 = sqrt((float)((float)(v38 * v38) - (float)(v12 * v12)));
    v39 = v13;
    v14 = (uint32_t *)(*(int (**)(uint32_t))(**(uint32_t **)v2[23] + 72))(*(uint32_t *)v2[23]);
    sub_969B00(v51, v14);
    s_v44.v46 = 0.0;
    s_v44.v44 = *(float *)&v51[4];
    s_v44.v45 = *(float *)&v51[5];
    sub_5ED3D0(&s_v44.v44);
    v15 = *v2;
    v16 = s_v44.v44 * v13;
    v17 = s_v44.v45 * v13;
    v18 = v13 * s_v44.v46;
    *((float *)v2 + 25) = s_v44.v44 * v39;
    *((float *)v2 + 26) = v17;
    v19 = v18 + v12;
    *((float *)v2 + 27) = v19;
    v20 = *(void (**)(uint32_t, uint32_t))(v15 + 8);
    v21 = (int **)v2[23];
    if ( *v21 != nullptr )
    {
      v40 = (float *)v2[23];
      v43 = v20;
      sub_5EBF20(v48, *v21);
      v20 = v43;
      v22 = v40[1] + v48[0];
      v23 = v40[2] + v48[1];
      v24 = v40[3] + v48[2];
      v16 = *((float *)v2 + 25);
      v17 = *((float *)v2 + 26);
      v19 = *((float *)v2 + 27);
    }
    else
    {
      v24 = 0.0;
      v23 = 0.0;
      v22 = 0.0;
    }
    v47[0] = v16 + v22;
    v47[1] = v17 + v23;
    v47[2] = v19 + v24;
    v20((uint32_t)(uintptr_t)(v2), (uint32_t)(uintptr_t)(v47));
    v25 = *(int **)v2[23];
    if ( v25 != nullptr )
    {
      v41 = (float *)v2[23];
      sub_5EBF20(v49, v25);
      v26 = v41[1] + v49[0];
      v27 = v41[2] + v49[1];
      v28 = v41[3] + v49[2];
    }
    else
    {
      v28 = 0.0;
      v27 = 0.0;
      v26 = 0.0;
    }
    v37 = v27;
    v29 = (float *)G4_VCALL<int>(v2, 12);
    v30 = v29[2] - v28;
    v31 = *v29 - v26;
    *((float *)v2 + 29) = v29[1] - v37;
    *((float *)v2 + 30) = v30;
    *((float *)v2 + 28) = v31;
    sub_5ED3D0((float *)v2 + 28);
    v2[37] = 0;
    v32 = *((float *)v2 + 28);
    v2[38] = 0;
    v33 = -*((float *)v2 + 30);
    v34 = -*((float *)v2 + 29);
    v2[39] = 1065353216;
    *((float *)v2 + 32) = v34;
    v2[40] = 0;
    *((float *)v2 + 33) = v33;
    v2[41] = 0;
    v2[42] = 1065353216;
    v2[43] = 0;
    v2[44] = 0;
    v2[45] = 1065353216;
    *((float *)v2 + 31) = -v32;
    v2[49] = 0;
    v35 = *v2;
    *((float *)v2 + 34) = v33 * v32;
    v2[50] = 0;
    *((float *)v2 + 35) = -(float)(v33 * v34);
    v2[46] = 0;
    v2[47] = 0;
    v2[48] = 0;
    *((float *)v2 + 36) = (float)(v34 * v34) - (float)(v32 * (float)-v32);
    (*(void (**)(int *, uint32_t))(v35 + 24))(v2, 0);
  }
  else
  {
    _mm_storel_ps((double *)(v2 + 31), G4_BITCAST<__m128>(xmmword_1C7C260));
    _mm_storel_ps((double *)(v2 + 35), G4_BITCAST<__m128>(xmmword_1C7C240));
    _mm_storel_ps((double *)(v2 + 33), g4_m128_from<__m128>(0LL));
    _mm_storel_ps((double *)(v2 + 37), g4_m128_from<__m128>(0LL));
    _mm_storel_ps((double *)(v2 + 39), G4_BITCAST<__m128>(xmmword_1C7C320));
    _mm_storeh_ps((double *)(v2 + 41), G4_BITCAST<__m128>(xmmword_1C7C320));
    _mm_storel_ps((double *)(v2 + 43), g4_m128_from<__m128>(0LL));
    _mm_storeh_ps((double *)(v2 + 45), G4_BITCAST<__m128>(xmmword_1C7C330));
    _mm_storel_ps((double *)(v2 + 47), g4_m128_from<__m128>(0LL));
    _mm_storel_ps((double *)(v2 + 49), g4_m128_from<__m128>(0LL));
  }
  result = (uint32_t *)v2[23];
  if ( result != nullptr )
  {
    result[1] = 0;
    result[2] = 0;
    result[3] = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9A6530  (binary VA: 0x9a6530)
// Original: sub_9A6530
// ----------------------------------------------------------------------------
uint32_t * sub_9A6530(int a1, int a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_9a6530)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_9A67D0  (binary VA: 0x9a67d0)
// Original: Camera::~Camera() [D1]
// ----------------------------------------------------------------------------
void sub_9A67D0(uint32_t *a1)
{
  reinterpret_cast<Camera *>(a1)->Camera::~Camera();
}

// ----------------------------------------------------------------------------
// Function: sub_9A6820  (binary VA: 0x9a6820)
// Original: VehicleCamera::~VehicleCamera() [D0]
// ----------------------------------------------------------------------------
void sub_9A6820(uint32_t *a1)
{
  reinterpret_cast<VehicleCamera *>(a1)->VehicleCamera::~VehicleCamera();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9A6880  (binary VA: 0x9a6880)
// Original: VehicleCamera::~VehicleCamera() [D1]
// ----------------------------------------------------------------------------
void sub_9A6880(uint32_t *a1)
{
  reinterpret_cast<VehicleCamera *>(a1)->VehicleCamera::~VehicleCamera();
}

// ----------------------------------------------------------------------------
// Function: sub_9A68D0  (binary VA: 0x9a68d0)
// Original: TurretCamera::~TurretCamera() [D1]
// ----------------------------------------------------------------------------
void sub_9A68D0(uint32_t *a1)
{
  reinterpret_cast<TurretCamera *>(a1)->TurretCamera::~TurretCamera();
}

// ----------------------------------------------------------------------------
// Function: sub_9A6920  (binary VA: 0x9a6920)
// Original: FPSCamera::~FPSCamera() [D1]
// ----------------------------------------------------------------------------
void sub_9A6920(uint32_t *a1)
{
  reinterpret_cast<FPSCamera *>(a1)->FPSCamera::~FPSCamera();
}

// ----------------------------------------------------------------------------
// Function: sub_9A6970  (binary VA: 0x9a6970)
// Original: FlyingCamera::~FlyingCamera() [D1]
// ----------------------------------------------------------------------------
void sub_9A6970(uint32_t *a1)
{
  reinterpret_cast<FlyingCamera *>(a1)->FlyingCamera::~FlyingCamera();
}

// ----------------------------------------------------------------------------
// Function: sub_9A69C0  (binary VA: 0x9a69c0)
// Original: DebugCamera::~DebugCamera() [D1]
// ----------------------------------------------------------------------------
void sub_9A69C0(uint32_t *a1)
{
  reinterpret_cast<DebugCamera *>(a1)->DebugCamera::~DebugCamera();
}

// ----------------------------------------------------------------------------
// Function: sub_9A6A10  (binary VA: 0x9a6a10)
// Original: sub_9A6A10
// ----------------------------------------------------------------------------
int sub_9A6A10(int a1)
{
  reinterpret_cast<CinematicCamera *>(static_cast<uintptr_t>(a1) - 112u)->CinematicCamera::~CinematicCamera();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_9A6A20  (binary VA: 0x9a6a20)
// Original: sub_9A6A20
// ----------------------------------------------------------------------------
int sub_9A6A20(int a1)
{
  reinterpret_cast<CinematicCamera *>(static_cast<uintptr_t>(a1) - 100u)->CinematicCamera::~CinematicCamera();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_9A6A30  (binary VA: 0x9a6a30)
// Original: sub_9A6A30
// ----------------------------------------------------------------------------
void sub_9A6A30(uint32_t *a1)
{
  reinterpret_cast<CinematicCamera *>(a1)->CinematicCamera::~CinematicCamera();
}

// ----------------------------------------------------------------------------
// Function: sub_9A6AA0  (binary VA: 0x9a6aa0)
// Original: Camera::~Camera() [D0]
// ----------------------------------------------------------------------------
void sub_9A6AA0(uint32_t *a1)
{
  reinterpret_cast<Camera *>(a1)->Camera::~Camera();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9A6B00  (binary VA: 0x9a6b00)
// Original: DebugCamera::~DebugCamera() [D0]
// ----------------------------------------------------------------------------
void sub_9A6B00(uint32_t *a1)
{
  reinterpret_cast<DebugCamera *>(a1)->DebugCamera::~DebugCamera();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9A6B60  (binary VA: 0x9a6b60)
// Original: FlyingCamera::~FlyingCamera() [D0]
// ----------------------------------------------------------------------------
void sub_9A6B60(uint32_t *a1)
{
  reinterpret_cast<FlyingCamera *>(a1)->FlyingCamera::~FlyingCamera();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9A6BC0  (binary VA: 0x9a6bc0)
// Original: FPSCamera::~FPSCamera() [D0]
// ----------------------------------------------------------------------------
void sub_9A6BC0(uint32_t *a1)
{
  reinterpret_cast<FPSCamera *>(a1)->FPSCamera::~FPSCamera();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9A6C20  (binary VA: 0x9a6c20)
// Original: TurretCamera::~TurretCamera() [D0]
// ----------------------------------------------------------------------------
void sub_9A6C20(uint32_t *a1)
{
  reinterpret_cast<TurretCamera *>(a1)->TurretCamera::~TurretCamera();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9A6CA0  (binary VA: 0x9a6ca0)
// Original: sub_9A6CA0
// ----------------------------------------------------------------------------
void sub_9A6CA0(uint32_t *a1)
{
  reinterpret_cast<CinematicCamera *>(a1)->CinematicCamera::~CinematicCamera();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9A76D0  (binary VA: 0x9a76d0)
// Original: sub_9A76D0
// ----------------------------------------------------------------------------
int sub_9A76D0(uint32_t *a1, int a2, float *a3)
{
  float *v3;
  int v4;
  uint32_t *v5;
  int v6;
  int v7;
  int v8;
  float v9; // xmm1_4
  float v10; // xmm0_4
  float v11; // xmm6_4
  float v12; // xmm4_4
  float v13; // xmm3_4
  float v14; // xmm2_4
  float v15; // xmm1_4
  int v16;
  float v17; // xmm6_4
  int v18;
  float v19;
  int v20;
  int *v22;
  int *v23;
  int *v24;
  float v25; // xmm0_4
  int *v26;
  int *v27;
  int v28;
  int v29;
  int v30;
  int v31;
  float v32; // xmm3_4
  float v33; // xmm2_4
  float v34; // xmm5_4
  float v35; // xmm6_4
  float v36; // xmm7_4
  float v37; // xmm3_4
  float v38; // xmm6_4
  float v39; // xmm1_4
  float v40; // xmm0_4
  float v41; // xmm5_4
  float v42; // xmm0_4
  float v43; // xmm0_4
  float v44; // xmm2_4
  float v45;
  float v46;
  float v47;
  float v48;
  float v49;
  char v50;
  int v51;
  float v52;
  float v53;
  float v54;
  float v55;
  float v56;
  int v57;
  float v58;
  int v59;
  int *v60;
  float v61;
  int v62;
  int v63;
  int v64;
  int v65;
  int v66;
  int v67;
  struct alignas(4) {
    float v68;
    float v69;
    float v70;
  } s_v68;
  struct alignas(4) {
    float v71;
    float v72;
    float v73;
  } s_v71;
  struct alignas(4) {
    float v74;
    float v75;
    float v76;
  } s_v74;
  float v77[3];
  float v78[3];
  struct alignas(4) {
    float v79;
    float v80;
    float v81;
    char v82;
    uint8_t _pad_13[3];
    int v83;
    float v84;
    float v85;
    float v86;
    float v87;
    int v88;
    float v89;
  } s_v79;
  struct alignas(4) {
    int v90;
    float v91;
    float v92;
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
  } s_v90;

  v3 = a3;
  v4 = a2;
  v62 = (int)(uintptr_t)(a1);
  v5 = a1;
  s_v68.v68 = 0.0;
  s_v68.v69 = 0.0;
  v6 = *(uint32_t *)a3;
  s_v68.v70 = 0.0;
  *a1 = v6;
  v5[1] = *((uint32_t *)v3 + 1);
  v5[2] = *((uint32_t *)v3 + 2);
  v7 = *(uint32_t *)(v4 + 4280);
  if ( v7 == 0 )
    return v62;
  v8 = *(uint32_t *)(v4 + 4300);
  if ( v8 < 0 )
  {
    v8 = 0;
    goto LABEL_29;
  }
  v57 = -858993459 * (((int32_t)(*(uint32_t *)(v7 + 532) - *(uint32_t *)(v7 + 528))) >> 2);
  if ( v8 < v57 - 1 )
  {
    if ( *(uint8_t *)(v4 + 4294) == 0 )
    {
      ++v8;
      goto LABEL_29;
    }
    if ( v8 == 0 && *(uint32_t *)(v4 + 4288) != 0 && v57 > 1 )
    {
      v8 = 1;
      goto LABEL_29;
    }
  }
  else if ( *(uint8_t *)(v4 + 4292) == 0 || v57 <= 1 )
  {
    if ( *(uint32_t *)(v4 + 4288) != 0 )
      v8 = 0;
LABEL_29:
    v51 = v8;
    if ( !sub_8EFDA0(v7, v8) || (uint8_t)sub_8EFD40(*(uint32_t *)(v4 + 4280), v51, &s_v68.v68) == 0 )
      return v62;
    v22 = (int *)(sub_980DE0((uint32_t *)v4));
    v60 = v22;
    if ( v22 == nullptr )
    {
      sub_5F76C0((uint32_t *)(v4 + 2496), 0);
      return v62;
    }
    if ( *(uint32_t *)(v4 + 2496) == 0 && sub_5ECA00((int)(uintptr_t)(v22)) )
    {
      if ( lrand48() % 100 < (int32_t)(*(uint32_t *)(dword_20D9EF0 + 104 * *(uint32_t *)(v4 + 1896) + 80)) )
        *(uint32_t *)(v4 + 4252) |= 0x20000u;
      sub_5F76C0((uint32_t *)(v4 + 2496), (int)(uintptr_t)(v60 + 3));
      v59 = *(uint32_t *)(v4 + 2496);
      if ( v59 == sub_8F0680() )
        sub_913030(v4, 54, 0, (int *)0xBF800000);
    }
    (*(void (**)(float *, int *))(*v60 + 52))(&s_v71.v71, v60);
    (*(void (**)(float *, uint32_t))(*(uint32_t *)v4 + 52))(&s_v74.v74, (uint32_t)(uintptr_t)(v4));
    v23 = (int *)G4_VCALL<int>(v60, 16);
    if ( v23 != nullptr )
    {
      if ( v23 == (int *)(uintptr_t)(&dword_20D75F0) )
        goto LABEL_40;
      while ( 1 )
      {
        v23 = (int *)v23[1];
        if ( v23 == nullptr )
          break;
        if ( v23 == (int *)(uintptr_t)(&dword_20D75F0) )
          goto LABEL_40;
      }
    }
    v24 = (int *)G4_VCALL<int>(v60, 16);
    if ( v24 != nullptr )
    {
      if ( v24 == (int *)(uintptr_t)(&dword_20D68D0) )
      {
LABEL_40:
        v25 = (float)v60[38];
        v58 = v25;
        goto LABEL_41;
      }
      while ( 1 )
      {
        v24 = (int *)v24[1];
        if ( v24 == nullptr )
          break;
        if ( v24 == (int *)(uintptr_t)(&dword_20D68D0) )
          goto LABEL_40;
      }
    }
    v30 = G4_VCALL<int>(v60, 168);
    v31 = G4_VCALL<int>(v30, 60);
    v25 = *(float *)(v31 + 16) - *(float *)(v31 + 4);
    v58 = v25;
LABEL_41:
    v45 = fmaxf(v25 * 0.5, 1000.0);
    v26 = (int *)G4_VCALL<int>(v4, 16);
    v10 = v45;
    if ( v26 != nullptr )
    {
      if ( v26 == (int *)(uintptr_t)(&dword_20D75F0) )
      {
LABEL_7:
        v9 = (float)*(int *)(v4 + 152);
        goto LABEL_8;
      }
      while ( 1 )
      {
        v26 = (int *)v26[1];
        if ( v26 == nullptr )
          break;
        if ( v26 == (int *)(uintptr_t)(&dword_20D75F0) )
          goto LABEL_7;
      }
    }
    v27 = (int *)G4_VCALL<int>(v4, 16);
    v10 = v45;
    if ( v27 != nullptr )
    {
      if ( v27 == (int *)(uintptr_t)(&dword_20D68D0) )
        goto LABEL_7;
      while ( 1 )
      {
        v27 = (int *)v27[1];
        if ( v27 == nullptr )
          break;
        if ( v27 == (int *)(uintptr_t)(&dword_20D68D0) )
          goto LABEL_7;
      }
    }
    v28 = G4_VCALL<int>(v4, 168);
    v29 = G4_VCALL<int>(v28, 60);
    v9 = *(float *)(v29 + 16) - *(float *)(v29 + 4);
    v10 = v45;
LABEL_8:
    if ( v10 >= v9 )
      v10 = fmaxf(v9, 0.0);
    v11 = s_v74.v75;
    v12 = s_v71.v71 - s_v74.v74;
    v13 = s_v71.v72 - s_v74.v75;
    v55 = s_v74.v76;
    v56 = s_v74.v74;
    v54 = s_v68.v68;
    v14 = s_v71.v73 - s_v74.v76;
    v53 = s_v68.v69;
    v52 = s_v68.v70;
    v15 = fsqrt((float)((float)(v13 * v13) + (float)(v12 * v12)) + (float)(v14 * v14));
    if ( *(uint8_t *)(v4 + 3549) != 0 )
    {
      v77[0] = s_v68.v68;
      v77[1] = s_v68.v69;
      v46 = s_v71.v73 - s_v74.v76;
      v47 = s_v71.v72 - s_v74.v75;
      v48 = s_v71.v71 - s_v74.v74;
      v49 = s_v74.v75;
      v77[2] = s_v68.v70;
      sub_62DC90(v77, 50.0, 25.0, -16776961);
      v63 = -16776961;
      sub_62B340((int)(uintptr_t)(&s_v74.v74), v10, 0x168u, &v63);
      v64 = -16776961;
      sub_62B340((int)(uintptr_t)(&s_v71.v71), v58, 0x168u, &v64);
      v78[0] = *v3;
      v78[1] = v3[1];
      v78[2] = v3[2];
      sub_62DC90(v78, 50.0, 10.0, -1);
      v11 = v49;
      v12 = v48;
      v13 = v47;
      v14 = v46;
    }
    if ( v15 > 0.0 && (float)(v58 + v10) > v15 )
    {
      if ( (float)((float)((float)((float)(v53 - v11) * v13) + (float)((float)(v54 - v56) * v12))
                 + (float)((float)(v52 - v55) * v14)) < 0.0 )
        goto LABEL_19;
      if ( v60 == *(int **)(v4 + 4248) || (v16 = *(uint32_t *)(v4 + 2184)) != 0 && (int *)sub_8EB5B0(v16) == v60 )
      {
        v17 = v3[2];
        ::new (&s_v79.v79) PhysicsWorld::QueryCollideRay;
        v18 = *((uint32_t *)v3 + 1);
        v19 = *v3;
        s_v79.v84 = s_v74.v74;
        s_v79.v88 = v18;
        s_v79.v85 = s_v74.v75;
        s_v79.v87 = v19;
        s_v79.v86 = s_v74.v76 + 50.0;
        s_v79.v89 = v17 + 50.0;
        s_v79.v80 = 0.0;
        s_v79.v81 = 0.0;
        s_v79.v82 = 0;
        s_v79.v83 = 0;
        s_v90.v91 = 0.0;
        sub_67E990(&s_v90.v91, 0);
        s_v90.v92 = 0.0;
        s_v90.v93 = 0;
        s_v90.v94 = 0;
        s_v90.v95 = 0;
        s_v90.v96 = 0;
        s_v90.v97 = 0;
        s_v90.v98 = 0;
        s_v90.v99 = 0;
        s_v90.v100 = 0;
        s_v90.v103 = 0;
        s_v90.v104 = 0;
        s_v90.v105 = 0;
        s_v90.v106 = 0;
        s_v90.v107 = 0;
        s_v90.v108 = 0;
        sub_67E990(&s_v90.v91, 0);
        s_v90.v101 = -1;
        s_v90.v102 = -1;
        s_v90.v90 = -1;
        s_v90.v109 = 0;
        s_v90.v110 = 0;
        v20 = sub_6645E0();
        v50 = G4_VCALL<int>(v20, 48, &s_v79.v79, &s_v90.v90) ^ 1;
        sub_67E990(&s_v90.v91, 0);
        if ( v50 != 0 )
        {
LABEL_19:
          *(float *)v62 = *v3;
          *(float *)(v62 + 4) = v3[1];
          *(float *)(v62 + 8) = v3[2];
          goto LABEL_20;
        }
      }
      if ( (float)(v58 - v10) > v15 )
      {
        *(float *)(v62 + 8) = -v14;
        *(float *)v62 = -v12;
        *(float *)(v62 + 4) = -v13;
        sub_5ED3D0((float *)v62);
        v43 = (float)(v58 * *(float *)(v62 + 8)) + s_v71.v73;
        v44 = (float)(v58 * *(float *)v62) + s_v71.v71;
        *(float *)(v62 + 4) = (float)(v58 * *(float *)(v62 + 4)) + s_v71.v72;
        *(float *)(v62 + 8) = v43;
        *(float *)v62 = v44;
LABEL_20:
        if ( *(uint8_t *)(v4 + 3549) != 0 )
        {
          v67 = -16776961;
          sub_62B340(v62, 10.0, 0x168u, &v67);
          sub_62AB50((int *)&s_v74.v74, (int *)v62, -1);
        }
        return v62;
      }
      v32 = (float)((float)((float)(v15 * v15) + (float)(v58 * v58)) - (float)(v10 * v10)) / (float)(v15 + v15);
      v33 = 1.0 / v15;
      v34 = sqrt((float)((float)(v58 * v58) - (float)(v32 * v32)));
      v35 = (float)(s_v74.v75 - s_v71.v72) * (float)(1.0 / v15);
      v36 = (float)((float)((float)(s_v74.v74 - s_v71.v71) * (float)(1.0 / v15)) * v32) + s_v71.v71;
      v61 = v3[2];
      s_v79.v81 = v61;
      v37 = (float)(v32 * v35) + s_v71.v72;
      v38 = (float)(v35 * v34) + v36;
      v39 = (float)((float)((float)(s_v71.v71 - s_v74.v74) * (float)(1.0 / v15)) * v34) + v37;
      s_v90.v92 = v61;
      s_v79.v79 = v38;
      v40 = (float)((float)((float)(s_v71.v72 - s_v74.v75) * v33) * v34) + v36;
      s_v79.v80 = v39;
      v41 = (float)(v34 * (float)((float)(s_v74.v74 - s_v71.v71) * v33)) + v37;
      s_v90.v90 = LODWORD(v40);
      s_v90.v91 = v41;
      if ( (float)((float)((float)((float)(v40 - s_v68.v68) * (float)(v40 - s_v68.v68))
                         + (float)((float)(v41 - s_v68.v69) * (float)(v41 - s_v68.v69)))
                 + (float)((float)(v61 - s_v68.v70) * (float)(v61 - s_v68.v70))) > (float)((float)((float)((float)(v38 - s_v68.v68)
                                                                                             * (float)(v38 - s_v68.v68))
                                                                                     + (float)((float)(v39 - s_v68.v69)
                                                                                             * (float)(v39 - s_v68.v69)))
                                                                             + (float)((float)(v61 - s_v68.v70)
                                                                                     * (float)(v61 - s_v68.v70))) )
      {
        v42 = v61;
        *(float *)v62 = v38;
        *(float *)(v62 + 4) = v39;
      }
      else
      {
        *(float *)v62 = v40;
        v42 = v61;
        *(float *)(v62 + 4) = v41;
      }
      *(float *)(v62 + 8) = v42;
      if ( *(uint8_t *)(v4 + 3549) != 0 )
      {
        v65 = -16776961;
        sub_62B340((int)(uintptr_t)(&s_v79.v79), 10.0, 0x168u, &v65);
        v66 = -16776961;
        sub_62B340((int)(uintptr_t)(&s_v90.v90), 10.0, 0x168u, &v66);
        goto LABEL_20;
      }
    }
    return v62;
  }
  --v8;
  goto LABEL_29;
}

// ----------------------------------------------------------------------------
// Function: sub_9A9870  (binary VA: 0x9a9870)
// Original: sub_9A9870
// ----------------------------------------------------------------------------
void sub_9A9870(int *a1, uint32_t *a2, uint32_t *a3)
{
  uint32_t *v3;
  int *v4;
  uint32_t *v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  uint32_t *v12;
  int v13;
  int v14;
  int v15;
  uint32_t *v16;
  unsigned int v17;
  unsigned int v18;
  int v19;
  int v20;
  uint32_t *v21;
  int v22;
  uint32_t *v23;
  uint32_t *v24;
  int v25;
  uint32_t *v26;
  uint32_t *v27;
  int v28;
  uint32_t *v29;
  uint32_t *v30;
  uint32_t *v31;
  union { int v32; int v33; int v34; };
  size_t v35;
  int *v36;
  union { int *v38; int v39; };
  union { int v40; int v41; };
  union { int v42; uint32_t *v43; uint32_t *v44; };
  alignas(16) uint32_t v45[7];

  v3 = a2;
  v4 = a1;
  v5 = (uint32_t *)a1[1];
  if ( v5 != (uint32_t *)v4[2] )
  {
    v6 = 0;
    if ( v5 != nullptr )
    {
      v7 = *(v5 - 1);
      *v5 = 0;
      if ( v7 != 0 )
        v6 = v7 + 12;
      sub_5F7770(v5, v6);
      v6 = v4[1];
    }
    v4[1] = v6 + 4;
    v8 = 0;
    v45[0] = 0;
    if ( *a3 != 0 )
      v8 = *a3 + 12;
    sub_5F7770(v45, v8);
    v9 = v4[1];
    v42 = v9;
    v10 = (v9 - 8 - (int)(uintptr_t)(a2)) >> 2;
    if ( v10 > 0 )
    {
      v11 = v9;
      v12 = (uint32_t *)(v9 - 4);
      v40 = v11 - 12;
      do
      {
        v13 = *(uint32_t *)((char *)--v12 + v40 - v42 + 8);
        v14 = v13 + 12;
        if ( v13 == 0 )
          v14 = 0;
        sub_5F7770(v12, v14);
        --v10;
      }
      while ( v10 != 0 );
    }
    v15 = 0;
    if ( v45[0] != 0 )
      v15 = v45[0] + 12;
    sub_5F7770(a2, v15);
    sub_5F7770(v45, 0);
    return;
  }
  v16 = (uint32_t *)*v4;
  v17 = ((int)(uintptr_t)(v5) - *v4) >> 2;
  if ( v17 != 0 )
  {
    v18 = 2 * v17;
    if ( v17 > 2 * v17 || v18 > 0x3FFFFFFF )
    {
      v35 = 0xFFFFFFFC;
      v19 = a2 - v16;
    }
    else
    {
      v35 = 8 * v17;
      v19 = a2 - v16;
      if ( v18 == 0 )
      {
        v20 = 4;
        v41 = 0;
        goto LABEL_20;
      }
    }
  }
  else
  {
    v35 = 4;
    v19 = a2 - v16;
  }
  v32 = v19;
  v41 = opNew(v35);
  v19 = v32;
  v20 = v41 + 4;
LABEL_20:
  v21 = (uint32_t *)(v41 + 4 * v19);
  v31 = v21;
  if ( v21 != nullptr )
  {
    *v21 = 0;
    v33 = v20;
    v22 = 0;
    if ( *a3 != 0 )
      v22 = *a3 + 12;
    sub_5F7770(v31, v22);
    v20 = v33;
  }
  if ( a2 != (uint32_t *)*v4 )
  {
    v43 = v3;
    v36 = v4;
    v23 = (uint32_t *)*v4;
    v24 = (uint32_t *)v41;
    do
    {
      if ( v24 != nullptr )
      {
        *v24 = 0;
        v25 = *v23 + 12;
        if ( *v23 == 0 )
          v25 = 0;
        sub_5F7770(v24, v25);
      }
      ++v23;
      ++v24;
    }
    while ( a2 != v23 );
    v26 = v24;
    v3 = v43;
    v4 = v36;
    v20 = (int)(uintptr_t)(v26 + 1);
  }
  v44 = (uint32_t *)v4[1];
  if ( a2 != v44 )
  {
    v38 = v4;
    v27 = (uint32_t *)v20;
    do
    {
      if ( v27 != nullptr )
      {
        *v27 = 0;
        v28 = *v3 + 12;
        if ( *v3 == 0 )
          v28 = 0;
        sub_5F7770(v27, v28);
      }
      ++v3;
      ++v27;
    }
    while ( v44 != v3 );
    v20 = (int)(uintptr_t)(v27);
    v4 = v38;
    v44 = (uint32_t *)v38[1];
  }
  v29 = (uint32_t *)*v4;
  if ( v44 != (uint32_t *)*v4 )
  {
    v39 = v20;
    do
    {
      v30 = v29++;
      sub_5F7770(v30, 0);
    }
    while ( v44 != v29 );
    v20 = v39;
    v29 = (uint32_t *)*v4;
  }
  if ( v29 != nullptr )
  {
    v34 = v20;
    opDelete(v29);
    v20 = v34;
  }
  v4[1] = v20;
  *v4 = v41;
  v4[2] = v41 + v35;
}

// ----------------------------------------------------------------------------
// Function: sub_9AAA70  (binary VA: 0x9aaa70)
// Original: sub_9AAA70
// ----------------------------------------------------------------------------
void sub_9AAA70(int a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  char *v4;
  char *v5;
  char *v6;
  char *v7;
  int v8;
  char *i;
  int v10;
  int v11;
  char *v12;
  int v13;
  uint32_t *v14;
  int v15;
  int v16;
  int v17;
  char *format;
  uint32_t *v19;
  uint32_t v20[8];

  v2 = (uint32_t *)a1;
  v3 = a2;
  if ( *(uint8_t *)(a1 + 3553) != 0 )
  {
    v16 = G4_VCALL<int>(a2, 44);
    v17 = G4_VCALL<int>(a1, 44);
    printf("%s %s added to melee token request list\n", v17, v16);
  }
  v19 = a2 + 1026;
  if ( a2 == *(uint32_t **)(a1 + 4064) && a2 != nullptr )
  {
    sub_5F7770(a2 + 1026, 0);
    sub_5F7770((uint32_t *)(a1 + 4064), 0);
    *(uint32_t *)(a1 + 4068) = 0;
  }
  v4 = *(char **)(a1 + 4072);
  v5 = *(char **)(a1 + 4076);
  if ( v4 != v5 )
  {
    while ( a2 != *(uint32_t **)v4 )
    {
      v4 += 4;
      if ( v4 == v5 )
        goto LABEL_17;
    }
    sub_5F7770(v19, 0);
    v6 = *(char **)(a1 + 4076);
    v7 = v4 + 4;
    if ( v6 != v4 + 4 && (v6 - v7) >> 2 > 0 )
    {
      v8 = (v6 - v7) >> 2;
      for ( i = v4 + 4; ; i += 4 )
      {
        v10 = *((uint32_t *)v4 + 1);
        format = v4;
        v4 = i;
        v11 = v10 + 12;
        if ( v10 == 0 )
          v11 = 0;
        sub_5F7770(format, v11);
        if ( --v8 == 0 )
          break;
      }
      v2 = (uint32_t *)a1;
      v3 = a2;
      v6 = *(char **)(a1 + 4076);
    }
    v12 = v6 - 4;
    v2[1019] = (uint32_t)(uintptr_t)(v12);
    sub_5F7770(v12, 0);
  }
LABEL_17:
  v13 = 0;
  v20[0] = 0;
  if ( v3 != nullptr )
    v13 = (int)(uintptr_t)(v3 + 3);
  sub_5F7770(v20, v13);
  v14 = (uint32_t *)v2[1022];
  if ( v14 == (uint32_t *)v2[1023] )
  {
    sub_9A9870(v2 + 1021, v14, v20);
  }
  else
  {
    v15 = 0;
    if ( v14 != nullptr )
    {
      *v14 = 0;
      if ( v20[0] != 0 )
        v15 = v20[0] + 12;
      sub_5F7770(v14, v15);
      v15 = v2[1022];
    }
    v2[1022] = v15 + 4;
  }
  sub_5F7770(v20, 0);
  sub_5F7770(v19, (int)(uintptr_t)(v2 + 3));
}

// ----------------------------------------------------------------------------
// Function: sub_9AAE20  (binary VA: 0x9aae20)
// Original: sub_9AAE20
// ----------------------------------------------------------------------------
void sub_9AAE20(uint32_t *a1, int a2, uint32_t *a3)
{
  int v3;
  uint32_t *v4;
  int v5;
  char *v6;
  char *v7;
  char *v8;
  char *v9;
  int v10;
  char *i;
  int v12;
  int v13;
  char *v14;
  char *v15;
  char *v16;
  char *v17;
  char *v18;
  int v19;
  char *j;
  int v21;
  int v22;
  char *v23;
  bool v24;
  char *v25;
  char *v26;
  uint32_t *v27;
  int v28;
  int v29;
  int v30;
  int v31;
  int v32;
  char *v33;
  int v34;
  char *k;
  int v36;
  int v37;
  char *v38;
  union { char *format; char *formata; char *formatb; };
  union { uint32_t *v42; uint32_t *v43; };
  union { uint32_t *v44; uint32_t *v45; };
  uint32_t *v46;
  int v47;
  uint32_t v48[8];

  v3 = a2;
  v4 = a1;
  if ( a2 != 0 )
  {
    v5 = a1[1016];
    v44 = a1 + 1016;
    if ( v5 != 0 )
    {
      sub_5F7770((uint32_t *)(v5 + 4104), 0);
      sub_5F7770(v44, 0);
      a1[1017] = 0;
    }
    v6 = (char *)a1[1018];
    v7 = (char *)a1[1019];
    v42 = (uint32_t *)(a2 + 4104);
    if ( v6 != v7 )
    {
      while ( a2 != *(uint32_t *)v6 )
      {
        v6 += 4;
        if ( v6 == v7 )
        {
          v42 = (uint32_t *)(a2 + 4104);
          goto LABEL_17;
        }
      }
      v42 = (uint32_t *)(a2 + 4104);
      sub_5F7770((uint32_t *)(a2 + 4104), 0);
      v8 = (char *)a1[1019];
      v9 = v6 + 4;
      if ( v8 != v6 + 4 && (v8 - v9) >> 2 > 0 )
      {
        v10 = (v8 - v9) >> 2;
        for ( i = v6 + 4; ; i += 4 )
        {
          v12 = *((uint32_t *)v6 + 1);
          format = v6;
          v6 = i;
          v13 = v12 + 12;
          if ( v12 == 0 )
            v13 = 0;
          sub_5F7770(format, v13);
          if ( --v10 == 0 )
            break;
        }
        v4 = a1;
        v3 = a2;
        v8 = (char *)a1[1019];
      }
      v14 = v8 - 4;
      v4[1019] = (uint32_t)(uintptr_t)(v14);
      sub_5F7770(v14, 0);
    }
LABEL_17:
    v15 = (char *)v4[1021];
    v16 = (char *)v4[1022];
    if ( v15 != v16 )
    {
      while ( v3 != *(uint32_t *)v15 )
      {
        v15 += 4;
        if ( v15 == v16 )
          goto LABEL_30;
      }
      sub_5F7770(v42, 0);
      v17 = (char *)v4[1022];
      v18 = v15 + 4;
      if ( v17 != v15 + 4 && (v17 - v18) >> 2 > 0 )
      {
        v46 = v4;
        v47 = v3;
        v19 = (v17 - v18) >> 2;
        for ( j = v15 + 4; ; j += 4 )
        {
          v21 = *((uint32_t *)v15 + 1);
          formata = v15;
          v15 = j;
          v22 = v21 + 12;
          if ( v21 == 0 )
            v22 = 0;
          sub_5F7770(formata, v22);
          if ( --v19 == 0 )
            break;
        }
        v4 = v46;
        v3 = v47;
        v17 = (char *)v46[1022];
      }
      v23 = v17 - 4;
      v4[1022] = (uint32_t)(uintptr_t)(v23);
      sub_5F7770(v23, 0);
    }
LABEL_30:
    sub_5F7770(v44, v3 + 12);
    sub_5F7770(v42, (int)(uintptr_t)(v4 + 3));
    v24 = *((uint8_t *)v4 + 3553) == 0;
    v4[1017] = 0;
    if ( !v24 )
    {
      v31 = G4_VCALL<int>(v3, 44);
      v32 = G4_VCALL<int>(v4, 44);
      printf("%s %s made owner\n", v32, v31);
    }
  }
  if ( a3 != nullptr )
  {
    v43 = a3 + 1026;
    if ( a3 == (uint32_t *)v4[1016] )
    {
      sub_5F7770(a3 + 1026, 0);
      sub_5F7770(v4 + 1016, 0);
      v4[1017] = 0;
    }
    v25 = (char *)v4[1021];
    v26 = (char *)v4[1022];
    if ( v25 != v26 )
    {
      if ( a3 == *(uint32_t **)v25 )
      {
LABEL_49:
        sub_5F7770(v43, 0);
        v33 = (char *)v4[1022];
        if ( v33 != v25 + 4 )
        {
          v34 = (v33 - (v25 + 4)) >> 2;
          if ( v34 > 0 )
          {
            v45 = v4;
            for ( k = v25 + 4; ; k += 4 )
            {
              v36 = *((uint32_t *)v25 + 1);
              formatb = v25;
              v25 = k;
              v37 = v36 + 12;
              if ( v36 == 0 )
                v37 = 0;
              sub_5F7770(formatb, v37);
              if ( --v34 == 0 )
                break;
            }
            v4 = v45;
            v33 = (char *)v45[1022];
          }
        }
        v38 = v33 - 4;
        v4[1022] = (uint32_t)(uintptr_t)(v38);
        sub_5F7770(v38, 0);
      }
      else
      {
        while ( 1 )
        {
          v25 += 4;
          if ( v25 == v26 )
            break;
          if ( a3 == *(uint32_t **)v25 )
            goto LABEL_49;
        }
      }
    }
    v48[0] = 0;
    sub_5F7770(v48, (int)(uintptr_t)(a3 + 3));
    v27 = (uint32_t *)v4[1019];
    if ( v27 == (uint32_t *)v4[1020] )
    {
      sub_9A9870(v4 + 1018, v27, v48);
    }
    else
    {
      v28 = 0;
      if ( v27 != nullptr )
      {
        *v27 = 0;
        if ( v48[0] != 0 )
          v28 = v48[0] + 12;
        sub_5F7770(v27, v28);
        v28 = v4[1019];
      }
      v4[1019] = v28 + 4;
    }
    sub_5F7770(v48, 0);
    sub_5F7770(v43, (int)(uintptr_t)(v4 + 3));
    if ( *((uint8_t *)v4 + 3553) != 0 )
    {
      v29 = G4_VCALL<int>(a3, 44);
      v30 = G4_VCALL<int>(v4, 44);
      printf("%s %s made co-owner\n", v30, v29);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9AB280  (binary VA: 0x9ab280)
// Original: sub_9AB280
// ----------------------------------------------------------------------------
void sub_9AB280(int a1, int a2)
{
  unsigned int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  uint32_t *v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  union {
    int v18;
    int v19;
    int v20;
    int v21;
    int v22;
  };
  union { int v23; int v24; };
  union {
    alignas(16) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u0;
  float &v25 = _g4_u0._m0;
  float &v26 = _g4_u0._s1._m;
  float &v27 = _g4_u0._s2._m;
  union {
    alignas(4) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u1;
  float &v28 = _g4_u1._m0;
  float &v29 = _g4_u1._s1._m;
  float &v30 = _g4_u1._s2._m;

  if ( byte_20C16E4 == 0 )
    return;
  if ( *(uint32_t *)(a1 + 4064) == 0 )
  {
    if ( *(uint32_t *)(a1 + 4076) == *(uint32_t *)(a1 + 4072) )
    {
      v7 = *(uint32_t *)(a1 + 4088);
      if ( v7 == *(uint32_t *)(a1 + 4084) )
      {
        v8 = *(uint32_t *)(a1 + 4088);
LABEL_25:
        if ( v8 != v7 )
        {
          v9 = *(uint32_t **)(*(uint32_t *)(a1 + 4084)
                          + 4 * (lrand48() % (unsigned int)(((int32_t)(*(uint32_t *)(a1 + 4088) - *(uint32_t *)(a1 + 4084))) >> 2)));
          if ( *(uint8_t *)(a1 + 3553) != 0 )
          {
            v20 = G4_VCALL<int>(v9, 44);
            v10 = G4_VCALL<int>(a1, 44);
            printf("%s requester %s added to co-owners\n", v10, v20);
          }
          sub_9AAE20((uint32_t *)a1, 0, v9);
        }
        goto LABEL_5;
      }
      v3 = *(uint32_t *)(*(uint32_t *)(a1 + 4084)
                     + 4 * (lrand48() % (unsigned int)(((int32_t)(*(uint32_t *)(a1 + 4088) - *(uint32_t *)(a1 + 4084))) >> 2)));
      if ( *(uint8_t *)(a1 + 3553) != 0 )
      {
        v21 = G4_VCALL<int>(v3, 44);
        v14 = G4_VCALL<int>(a1, 44);
        printf("%s requester %s made owner\n", v14, v21);
      }
    }
    else
    {
      v3 = *(uint32_t *)(*(uint32_t *)(a1 + 4072)
                     + 4 * (lrand48() % (unsigned int)(((int32_t)(*(uint32_t *)(a1 + 4076) - *(uint32_t *)(a1 + 4072))) >> 2)));
      if ( *(uint8_t *)(a1 + 3553) != 0 )
      {
        v19 = G4_VCALL<int>(v3, 44);
        v5 = G4_VCALL<int>(a1, 44);
        printf("%s co-owner %s made owner\n", v5, v19);
      }
    }
    goto LABEL_16;
  }
  if ( byte_20C16E5 == 0 )
    goto LABEL_4;
  v2 = a2 + *(uint32_t *)(a1 + 4068);
  *(uint32_t *)(a1 + 4068) = v2;
  if ( v2 <= 0xBB7 )
    goto LABEL_4;
  (*(void (**)(float *, uint32_t))(*(uint32_t *)a1 + 52))(&v28, (uint32_t)(uintptr_t)(a1));
  (*(void (**)(float *, int))(**(uint32_t **)(a1 + 4064) + 52))(&v25, (int)(uintptr_t)(*(uint32_t **)(a1 + 4064)));
  if ( (float)((float)((float)((float)(v26 - v29) * (float)(v26 - v29))
                     + (float)((float)(v25 - v28) * (float)(v25 - v28)))
             + (float)((float)(v27 - v30) * (float)(v27 - v30))) < 115600.0
    && lrand48() % 100 <= 74 )
  {
    if ( *(uint8_t *)(a1 + 3553) != 0 )
    {
      v15 = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4064) + 44))(*(uint32_t *)(a1 + 4064));
      v16 = G4_VCALL<int>(a1, 44);
      printf("%s %s timer renewed \n", v16, v15);
    }
    *(uint32_t *)(a1 + 4068) = 0;
    goto LABEL_4;
  }
  if ( *(uint32_t *)(a1 + 4076) == *(uint32_t *)(a1 + 4072) )
    goto LABEL_24;
  if ( *(uint32_t *)(a1 + 4088) == *(uint32_t *)(a1 + 4084) )
    goto LABEL_30;
  if ( lrand48() % 100 <= 19 )
  {
    v3 = 0;
    if ( *(uint32_t *)(a1 + 4088) != *(uint32_t *)(a1 + 4084) )
      v3 = *(uint32_t *)(*(uint32_t *)(a1 + 4084)
                     + 4 * (lrand48() % (unsigned int)(((int32_t)(*(uint32_t *)(a1 + 4088) - *(uint32_t *)(a1 + 4084))) >> 2)));
    if ( *(uint8_t *)(a1 + 3553) != 0 )
    {
      v18 = G4_VCALL<int>(v3, 44);
      v23 = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4064) + 44))(*(uint32_t *)(a1 + 4064));
      v4 = G4_VCALL<int>(a1, 44);
      printf("%s %s timer expired given to random requester %s\n", v4, v23, v18);
    }
LABEL_16:
    sub_9AAE20((uint32_t *)a1, v3, nullptr);
    goto LABEL_4;
  }
  v11 = 0;
  if ( *(uint32_t *)(a1 + 4076) != *(uint32_t *)(a1 + 4072) )
LABEL_30:
    v11 = *(uint32_t *)(*(uint32_t *)(a1 + 4072)
                    + 4 * (lrand48() % (unsigned int)(((int32_t)(*(uint32_t *)(a1 + 4076) - *(uint32_t *)(a1 + 4072))) >> 2)));
  if ( *(uint8_t *)(a1 + 3553) != 0 )
  {
    v22 = G4_VCALL<int>(v11, 44);
    v24 = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4064) + 44))(*(uint32_t *)(a1 + 4064));
    v17 = G4_VCALL<int>(a1, 44);
    printf("%s %s timer expired given to co-owner %s\n", v17, v24, v22);
  }
  sub_9AAE20((uint32_t *)a1, v11, *(uint32_t **)(a1 + 4064));
LABEL_4:
  if ( *(uint32_t *)(a1 + 4076) == *(uint32_t *)(a1 + 4072) )
  {
LABEL_24:
    v7 = *(uint32_t *)(a1 + 4088);
    v8 = *(uint32_t *)(a1 + 4084);
    goto LABEL_25;
  }
LABEL_5:
  if ( *(uint32_t *)(a1 + 168) == 22 && (*(int (**)(int))(*(uint32_t *)a1 + 456))(a1) == 0 )
  {
    if ( sub_8ED2E0(*(uint32_t *)(a1 + 1132))
      && (*(uint32_t *)(a1 + 4064) != 0
       || *(uint32_t *)(a1 + 4076) != *(uint32_t *)(a1 + 4072)
       || *(uint32_t *)(a1 + 4088) != *(uint32_t *)(a1 + 4084)) )
    {
      v6 = *(uint32_t *)(dword_20DA1B0 + 72);
      *(uint32_t *)(a1 + 2436) = 1;
      *(uint32_t *)(a1 + 4096) = v6;
      *(uint32_t *)(a1 + 2440) = 1;
    }
    else
    {
      v12 = *(uint32_t *)(a1 + 4096);
      if ( v12 > 0 )
      {
        v13 = v12 - a2;
        *(uint32_t *)(a1 + 4096) = v13;
        if ( v13 <= 0 )
        {
          *(uint32_t *)(a1 + 2436) = 0;
          *(uint32_t *)(a1 + 2440) = 0;
        }
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9AB7E0  (binary VA: 0x9ab7e0)
// Original: sub_9AB7E0
// ----------------------------------------------------------------------------
void sub_9AB7E0(int a1, char a2)
{
  int v2;
  uint32_t *v3;
  int v4;
  uint32_t *v5;
  uint32_t *v6;
  int v7;
  int v8;
  uint32_t *v9;
  uint32_t *v10;
  int v11;
  int v12;
  int v13;
  int v14;

  if ( byte_20C16E4 == 0 )
    return;
  v2 = *(uint32_t *)(a1 + 2296);
  if ( v2 == 0 )
    return;
  if ( !sub_5ECA00(v2) )
    return;
  v3 = *(uint32_t **)(a1 + 2296);
  v4 = v3[1016];
  if ( a1 == v4 )
    return;
  if ( a2 != 0 )
    goto LABEL_11;
  v5 = (uint32_t *)v3[1018];
  v6 = (uint32_t *)v3[1019];
  if ( v6 == v5 )
  {
LABEL_21:
    v9 = (uint32_t *)v3[1021];
    v10 = (uint32_t *)v3[1022];
    if ( v9 == v10 )
    {
LABEL_11:
      if ( v4 == 0 || a2 != 0 && byte_20C16E5 != 0 )
      {
        if ( *(uint8_t *)(a1 + 3553) != 0 )
        {
          v7 = (*(int (**)(uint32_t))(*v3 + 44))(*(uint32_t *)(a1 + 2296));
          v8 = G4_VCALL<int>(a1, 44);
          printf("%s made owner of %s melee token\n", v8, v7);
        }
        sub_9AAE20(v3, a1, nullptr);
      }
      else if ( (unsigned int)(v3[1019] - v3[1018]) >> 2 != 0 )
      {
        if ( *(uint8_t *)(a1 + 3553) != 0 )
        {
          v13 = (*(int (**)(uint32_t))(*v3 + 44))(*(uint32_t *)(a1 + 2296));
          v14 = G4_VCALL<int>(a1, 44);
          printf("%s added to request list of %s melee token\n", v14, v13);
        }
        sub_9AAA70((int)(uintptr_t)(v3), (uint32_t *)a1);
      }
      else
      {
        if ( *(uint8_t *)(a1 + 3553) != 0 )
        {
          v11 = (*(int (**)(uint32_t))(*v3 + 44))(*(uint32_t *)(a1 + 2296));
          v12 = G4_VCALL<int>(a1, 44);
          printf("%s made co-owner of %s melee token\n", v12, v11);
        }
        sub_9AAE20(v3, 0, (uint32_t *)a1);
      }
      return;
    }
    while ( a1 != *v9 )
    {
      if ( ++v9 == v10 )
        goto LABEL_11;
    }
  }
  else
  {
    while ( a1 != *v5 )
    {
      if ( v6 == ++v5 )
        goto LABEL_21;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9C0920  (binary VA: 0x9c0920)
// Original: sub_9C0920
// ----------------------------------------------------------------------------
int sub_9C0920(int *a1, const void *a2_ptr, int a3, char a4)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  int v4;
  int *v5;
  int result;
  int v7;
  int *v8;
  int v9;
  float v10; // xmm0_4
  int v11;
  float v12; // xmm0_4
  float v13;
  int v14;
  glitch::scene::ISceneNode::Self *v15;
  int v16;
  int v17;
  __m128 v18;
  int v19;
  int v20;
  float v21; // xmm1_4
  float v22; // xmm1_4
  uint32_t *v23;
  int v24;
  int v25;
  float v26; // xmm1_4
  float v27; // xmm3_4
  float v28; // xmm2_4
  float v29; // xmm0_4
  float v30; // xmm4_4
  float v31; // xmm5_4
  void (*v32)(int *, float *);
  int v33;
  float v34; // xmm2_4
  float v35; // xmm0_4
  float v36; // xmm3_4
  float *v37;
  float v38; // xmm0_4
  float v39; // xmm2_4
  int v40;
  char *v41;
  int v42;
  float v43; // xmm1_4
  __m128 v44;
  __m128 v45;
  int v46;
  float v47; // xmm2_4
  float v48; // xmm1_4
  float *v49;
  float v50; // xmm2_4
  float v51;
  float v52;
  float v53;
  int v54;
  int v55;
  int v56;
  void (*v57)(int *, float *);
  char v58;
  float v59;
  struct alignas(4) {
    float v60;
    float v61;
    float v62;
  } s_v60;
  float v63[3];
  float v64[3];
  float v65[3];
  float v66[3];
  float v67[3];
  float v68[16];
  uint32_t v69[16];

  v4 = 0;
  v5 = a1;
  v58 = a4;
  if ( a2 != 0 )
    v4 = a2 + 12;
  sub_5F76C0(a1 + 3, v4);
  result = v5[3];
  *((uint8_t *)v5 + 52) = 0;
  *((uint8_t *)v5 + 136) = 0;
  *((uint8_t *)v5 + 137) = 0;
  if ( result != 0 )
  {
    result = G4_VCALL<int>(result, 168);
    if ( result != 0 )
    {
      v7 = v5[3];
      if ( v7 != 0 )
      {
        v54 = v5[3];
        v8 = (int *)(*(int (**)(int))(*(uint32_t *)v7 + 16))(v54);
        v9 = v54;
        if ( v8 != nullptr )
        {
          if ( v8 == (int *)(uintptr_t)(&dword_20D68D0) )
            goto LABEL_12;
          while ( 1 )
          {
            v8 = (int *)v8[1];
            if ( v8 == nullptr )
              break;
            if ( v8 == (int *)(uintptr_t)(&dword_20D68D0) )
              goto LABEL_12;
          }
        }
      }
      v9 = 0;
LABEL_12:
      v55 = v9;
      v10 = (float)G4_VCALL<int>(v9, 672);
      memset(v68, 0, sizeof(v68));
      *((float *)v5 + 16) = v10;
      v68[0] = 1.0;
      v68[5] = 1.0;
      v68[10] = 1.0;
      v68[15] = 1.0;
      v68[12] = (float)-G4_VCALL<int>(v55, 696);
      v11 = G4_VCALL<int>(v55, 704);
      v68[14] = 0.0;
      v12 = (float)-v11;
      v13 = v68[12];
      v68[13] = v12;
      *((float *)v5 + 19) = -v12;
      *((float *)v5 + 18) = v13;
      *((float *)v5 + 20) = (float)G4_VCALL<int>(v55, 700);
      glitch::scene::ISceneNode::setRelativeTransformation(
        *(glitch::scene::ISceneNode::Self **)v5[23],
        (const glitch::core::CMatrix4<float> *)v68);
      v14 = G4_VCALL<int>(v55, 168);
      G4_VCALL<void>(v14, 104, v5[23]);
      v15 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(v5[3], 168);
      glitch::scene::ISceneNode::updateAbsolutePosition(v15, true);
      v16 = G4_VCALL<int>(v55, 700);
      v17 = v5[23];
      *(float *)(v17 + 12) = (float)v16;
g4_m128_raw(v18) = 0;
      *(uint32_t *)(v17 + 4) = 0;
      *(uint32_t *)(v17 + 8) = 0;
      v19 = v5[23];
      v20 = v55;
      if ( *(uint32_t *)v19 != 0 )
      {
        sub_5EBF20(v64, *(int **)v19);
g4_m128_raw(v18) = *(unsigned int *)(v19 + 12);
g4_m128_lane<float>(v18, 0) =g4_m128_lane<float>(v18, 0) + v64[2];
        v20 = v55;
      }
      v5[29] =g4_m128_lane<int32_t>(v18, 0);
      v56 = v20;
      v52 = (float)G4_VCALL<int>(v20, 672);
g4_m128_lane<float>(v18, 0) = (float)G4_VCALL<int>(v56, 692);
      v5[17] =g4_m128_lane<int32_t>(v18, 0);
      v21 =g4_m128_lane<float>(v18, 0) *g4_m128_lane<float>(v18, 0);
      if ( (float)((float)(g4_m128_lane<float>(v18, 0) *g4_m128_lane<float>(v18, 0)) - (float)(v52 * v52)) > -0.000001f )
      {
g4_m128_lane<int32_t>(v45, 0) = 0;
        v18 = _mm_cmplt_ss(v18, v45);
g4_m128_lane<float>(v18, 0) = COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v18, g4_m128_u32(0x3F800000u)), 0) |g4_m128_lane<int32_t>(v18, 0)
                                                                                           & 0xBF800000)
                        * v52;
        v21 =g4_m128_lane<float>(v18, 0) *g4_m128_lane<float>(v18, 0);
      }
      v22 = sqrt((float)((float)(v52 * v52) - v21));
      v59 = v22;
      v23 = (uint32_t *)(*(int (**)(uint32_t))(**(uint32_t **)v5[23] + 72))(*(uint32_t *)v5[23]);
      sub_969B00(v69, v23);
      s_v60.v60 = *(float *)&v69[4];
      s_v60.v61 = *(float *)&v69[5];
      s_v60.v62 = *(float *)&v69[6];
      if ( v58 == 0 )
      {
        v46 = v5[23];
        v47 = 0.0;
        v48 = 0.0;
        if ( *(uint32_t *)v46 != 0 )
        {
          sub_5EBF20(v65, *(int **)v46);
          v48 = *(float *)(v46 + 4) + v65[0];
          v47 = *(float *)(v46 + 8) + v65[1];
        }
        v53 = v47;
        v49 = (float *)G4_VCALL<int>(v5, 12);
        v50 = *v49 - v48;
        s_v60.v61 = v49[1] - v53;
        s_v60.v60 = v50;
      }
      s_v60.v62 = 0.0;
      sub_5ED3D0(&s_v60.v60);
      v24 = *v5;
      v25 = v5[23];
      v26 = (float)(v59 * s_v60.v62) +g4_m128_lane<float>(v18, 0);
      v27 = v59 * s_v60.v60;
      v28 = v59 * s_v60.v61;
      v29 = 0.0;
      v30 = 0.0;
      v31 = 0.0;
      *((float *)v5 + 26) = v59 * s_v60.v60;
      *((float *)v5 + 27) = v28;
      *((float *)v5 + 28) = v26;
      v32 = *(void (**)(int *, float *))(v24 + 8);
      if ( *(uint32_t *)v25 != 0 )
      {
        v57 = *(void (**)(int *, float *))(v24 + 8);
        sub_5EBF20(v66, *(int **)v25);
        v32 = v57;
        v31 = *(float *)(v25 + 4) + v66[0];
        v30 = *(float *)(v25 + 8) + v66[1];
        v29 = *(float *)(v25 + 12) + v66[2];
        v27 = *((float *)v5 + 26);
        v28 = *((float *)v5 + 27);
        v26 = *((float *)v5 + 28);
      }
      v63[0] = v27 + v31;
      v63[1] = v28 + v30;
      v63[2] = v26 + v29;
      v32(v5, v63);
      v33 = v5[23];
      v34 = 0.0;
      v35 = 0.0;
      v36 = 0.0;
      if ( *(uint32_t *)v33 != 0 )
      {
        sub_5EBF20(v67, *(int **)v33);
        v36 = *(float *)(v33 + 4) + v67[0];
        v35 = *(float *)(v33 + 8) + v67[1];
        v34 = *(float *)(v33 + 12) + v67[2];
      }
      v51 = v35;
      v37 = (float *)G4_VCALL<int>(v5, 12);
      v38 = v37[2] - v34;
      v39 = *v37 - v36;
      *((float *)v5 + 31) = v37[1] - v51;
      *((float *)v5 + 32) = v38;
      *((float *)v5 + 30) = v39;
      sub_5ED3D0((float *)v5 + 30);
      G4_VCALL<void>(v5, 24, 0);
      v40 = dword_20DA1B0;
      v41 = (char *)G4_VCALL<int>(v5, 72);
      v42 = sub_5A5890(v41, 0xEE949914);
      v43 = *((float *)v5 + 46) - *((float *)v5 + 44);
      result = 264 * v42;
g4_m128_raw(v44) = *(unsigned int *)(v40 + result + 128);
      v5[47] = 0;
      v5[46] =g4_m128_lane<int32_t>(v44, 0);
      v5[48] = 0;
      v5[45] =g4_m128_lane<int32_t>(v44, 0);
      if (g4_m128_lane<float>(v44, 0) < v43 )
      {
        v5[44] = 0;
      }
      else
      {
g4_m128_lane<float>(v44, 0) =g4_m128_lane<float>(v44, 0) - fmaxf(v43, 0.0);
        v5[44] =g4_m128_lane<int32_t>(v44, 0) &g4_m128_lane<uint32_t>(_mm_cmpge_ss(v44, g4_m128_from<__m128>(0LL)), 0);
      }
    }
  }
  v5[25] = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9C44E0  (binary VA: 0x9c44e0)
// Original: sub_9C44E0
// ----------------------------------------------------------------------------
float sub_9C44E0(uint32_t *a1, float result)
{
  return reinterpret_cast<float (*)(uint32_t, uint32_t)>(&g4r_9c44e0)((uint32_t)(uintptr_t)a1, COERCE_UNSIGNED_INT(result));
}

// ----------------------------------------------------------------------------
// Function: sub_9C7E90  (binary VA: 0x9c7e90)
// Original: sub_9C7E90
// ----------------------------------------------------------------------------
uint32_t * sub_9C7E90(int a1, char a2, char a3, char a4)
{
  char v5;
  int v6;
  int v7;
  int v8;
  uint32_t *v9;
  int *v10;
  uint32_t *v12;
  uint32_t **v13;

  v5 = a3;
  *(uint8_t *)(a1 + 34) = a2;
  if ( a4 != 0 )
  {
    v12 = (uint32_t *)(sub_5F2A60());
    v5 = a3;
    if ( v12[5] != 0 )
    {
      v13 = (uint32_t **)sub_5F2A60();
      (*(void (**)(uint32_t *))(*v13[5] + 56))(v13[5]);
      v5 = a3;
    }
  }
  if ( v5 != 0 )
  {
    (*(void (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 32))(*(uint32_t *)(a1 + 4));
    (*(void (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 16))(*(uint32_t *)(a1 + 4));
    v6 = *(uint32_t *)(a1 + 8);
    *(uint32_t *)(a1 + 4) = v6;
    G4_VCALL<void>(v6, 12, *(uint32_t *)(dword_20DA1B0 + 64), 0);
    (*(void (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 28))(*(uint32_t *)(a1 + 4));
    *(uint32_t *)(a1 + 44) = 0;
    v7 = sub_8F0680();
    G4_VCALL<void>(v7, 112, 0);
  }
  else if ( *(uint32_t *)(a1 + 40) == 3 || (uint8_t)sub_62F450(0) == 0 )
  {
    *(uint8_t *)(a1 + 33) = 1;
    *(uint32_t *)(a1 + 48) = 0;
    *(uint32_t *)(a1 + 40) = 4;
  }
  byte_20D7648 = 0;
  v8 = sub_8F0680();
  v9 = (uint32_t *)G4_VCALL<int>(v8, 428);
  if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  v10 = nullptr;
  if ( byte_20D49A8 == 0 )
    v10 = (int *)(&dword_20D49A0);
  return sub_82AF20((int)(uintptr_t)(v10), v9, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_9C8050  (binary VA: 0x9c8050)
// Original: sub_9C8050
// ----------------------------------------------------------------------------
uint32_t * sub_9C8050(int a1, char a2, char a3, char a4)
{
  uint32_t *result;

  result = (uint32_t *)a1;
  if ( *(uint8_t *)(a1 + 36) != 0 && *(uint32_t *)(a1 + 4) == *(uint32_t *)(a1 + 20) )
    return sub_9C7E90(a1, a2, a3, a4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9C80B0  (binary VA: 0x9c80b0)
// Original: sub_9C80B0
// ----------------------------------------------------------------------------
uint8_t * sub_9C80B0(int a1, int a2)
{
  uint8_t *result;
  int v3;

  result = (uint8_t *)a2;
  if ( *(uint32_t *)(a2 + 8) == 2 )
  {
    v3 = *(uint32_t *)(dword_20DDDC0 + 868);
    if ( *(uint8_t *)(v3 + 36) != 0 && *(uint32_t *)(v3 + 4) == *(uint32_t *)(v3 + 20) )
      sub_9C7E90(v3, 1, 0, 0);
    result = *(uint8_t **)(a1 + 4);
    if ( result != nullptr && result[1968] != 0 )
    {
      result = (uint8_t *)(*(int (**)(uint32_t))(*(uint32_t *)result + 724))(*(uint32_t *)(a1 + 4));
      if ( (uint8_t)(uintptr_t)(result) == 0 )
        return (uint8_t *)sub_929C50(*(uint32_t *)(a1 + 4), 0);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9C8160  (binary VA: 0x9c8160)
// Original: sub_9C8160
// ----------------------------------------------------------------------------
int sub_9C8160(int a1)
{
  int v1;
  int v2;
  char v3;
  int v4;
  char v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v11;
  bool v12;
  int v13;
  int v14;
  int v15;
  uint32_t **v16;
  float v17; // xmm0_4
  float v18; // xmm2_4
  int v19;
  unsigned int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  float v25;
  float v26;
  union { float v27; int v28; };
  alignas(16) float v29[3];
  float v30[6];

  v1 = G4_VCALL<int>(a1, 428);
  if ( !sub_5B1C10(v1)
    || (v2 = G4_VCALL<int>(a1, 428), v3 = sub_5B3190(v2), v4 = 0, v3 != 0) )
  {
    v5 = sub_5EC9B0((uint32_t *)a1);
    v4 = 1;
    if ( v5 == 0 )
    {
      v6 = *(uint32_t *)(a1 + 704);
      if ( v6 != -2 && *(uint32_t *)(a1 + 720) == 79 )
      {
        return *(uint8_t *)(a1 + 698);
      }
      else
      {
        v7 = *(uint32_t *)(a1 + 676);
        if ( v7 == 392 || v7 == 393 )
        {
          return *(uint8_t *)(a1 + 654);
        }
        else if ( v6 == -2 || (v8 = *(uint32_t *)(a1 + 720), v4 = 0, v8 != 2) && v8 != 3 )
        {
          if ( *(uint8_t *)(a1 + 1968) == 0
            || (*(uint8_t (**)(int))(*(uint32_t *)a1 + 724))(a1) == 0
            || (uint8_t)sub_8E91D0(a1) != 0
            || *(uint8_t *)(a1 + 654) != 0
            || (v11 = (*(int (**)(int))(*(uint32_t *)a1 + 428))(a1), v12 = sub_5B1BB0(v11), v4 = 0, v12)
            && (v13 = sub_8F0680(), v4 = 0, a1 == v13) )
          {
            if ( G4_VCALL<uint8_t>(a1, 724) != 0
              || (v4 = 0, *(uint8_t *)(a1 + 698) != 0) )
            {
              if ( *(uint8_t *)(a1 + 1968) != 0 && *(uint32_t *)(a1 + 2180) == 4 )
              {
                sub_8E8FA0(a1);
                return 0;
              }
              else if ( G4_VCALL<uint8_t>(a1, 568) != 0 )
              {
                v14 = dword_20D7D90;
                v15 = G4_VCALL<int>(a1, 428);
                if ( *(uint32_t *)(v14 + (sub_5B1820(v15) << 6) + 60) != 0 )
                {
                  if ( *(uint32_t *)(sub_8F0680() + 5372) != 0 )
                  {
                    v20 = dword_20DDD80;
                    v21 = sub_8F0680();
                    v4 = 0;
                    if ( *(uint32_t *)(v21 + 5372) <= v20 )
                    {
                      *(uint32_t *)(sub_8F0680() + 5372) = 0;
                      sub_982450((uint32_t *)a1);
                      return 0;
                    }
                  }
                  else
                  {
                    v22 = sub_8F0680();
                    v23 = dword_20D7D90;
                    v28 = dword_20DDD80;
                    v24 = G4_VCALL<int>(a1, 428);
                    *(uint32_t *)(v22 + 5372) = *(uint32_t *)(v23 + (sub_5B1820(v24) << 6) + 60) + v28;
                    return 0;
                  }
                }
                else
                {
                  if ( *((uint32_t *)sub_5F2A60() + 5) != 0 )
                  {
                    v16 = (uint32_t **)sub_5F2A60();
                    (*(void (**)(float *, int))(*v16[5] + 36))(v30, (int)(uintptr_t)(v16[5]));
                    v27 = v30[0] * 500.0;
                    v26 = v30[1] * 500.0;
                    v25 = 500.0 * v30[2];
                    (*(void (**)(float *, uint32_t))(*(uint32_t *)a1 + 52))(v29, (uint32_t)(uintptr_t)(a1));
                    v17 = v25 + v29[2];
                    v18 = v27 + v29[0];
                    *(float *)(a1 + 2480) = v26 + v29[1];
                    *(float *)(a1 + 2484) = v17;
                    *(float *)(a1 + 2476) = v18;
                  }
                  v19 = *(uint32_t *)(dword_20DDDC0 + 868);
                  if ( *(uint8_t *)(v19 + 36) != 0 && *(uint32_t *)(v19 + 4) == *(uint32_t *)(v19 + 20) )
                    sub_9C7E90(v19, 1, 0, 0);
                  *(uint8_t *)(sub_8F0680() + 5034) = 1;
                  return 0;
                }
              }
              else
              {
                v4 = 0;
                if ( (*(uint8_t *)(a1 + 1873) & 4) == 0 )
                {
                  v9 = G4_VCALL<int>(a1, 428);
                  sub_5C4320(v9, (uint32_t *)a1, 0);
                  return 0;
                }
              }
            }
          }
        }
      }
    }
  }
  return v4;
}

// ----------------------------------------------------------------------------
// Function: sub_9C86A0  (binary VA: 0x9c86a0)
// Original: TurretCamera::resetZoom()
// ----------------------------------------------------------------------------
uint32_t * sub_9C86A0()
{
  TurretCamera::ResetZoomStatic();
  return reinterpret_cast<uint32_t *>(CameraManager::GetInstance());
}

// ----------------------------------------------------------------------------
// Function: sub_9C8740  (binary VA: 0x9c8740)
// Original: TurretCamera::exit()
// ----------------------------------------------------------------------------
int sub_9C8740(int a1)
{
  reinterpret_cast<TurretCamera *>(static_cast<uintptr_t>(a1))->TurretCamera::exit();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_9C87D0  (binary VA: 0x9c87d0)
// Original: FPSCamera::onShoot()
// ----------------------------------------------------------------------------
int sub_9C87D0(int a1)
{
  reinterpret_cast<FPSCamera *>(static_cast<uintptr_t>(a1))->FPSCamera::onShoot();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_9C8890  (binary VA: 0x9c8890)
// Original: sub_9C8890
// ----------------------------------------------------------------------------
float * sub_9C8890(float *a1, float a2)
{
  float *v2;
  int v3;
  int v4;
  float *v5;
  char v6;
  int *v7;
  int *v8;
  int *v9;
  float v10; // xmm2_4
  float v11; // xmm0_4
  float v12; // xmm0_4
  int v13;
  float v14; // xmm0_4
  float v15; // xmm1_4
  float v16; // xmm0_4
  float v17; // xmm4_4
  float v18; // xmm2_4
  float v19; // xmm3_4
  float v20; // xmm4_4
  float v21; // xmm3_4
  float v22; // xmm2_4
  int *v23;
  float v24; // xmm2_4
  float v25;
  float v26; // xmm4_4
  float v27; // xmm1_4
  float v28; // xmm0_4
  float v29; // xmm0_4
  float v30; // xmm2_4
  float *result;
  void *v32;
  float *v33;
  int v34;
  float v35;
  float v36;
  float v37;
  float x;
  float xa;
  float xb;
  float v41;
  float v42;
  float v43;
  float v44;
  float v45;
  float v46;
  void *v47;
  float obj;
  float v49;
  float v50;
  float v51;
  float v52;
  float v53;
  float v54;
  void (*v55)(void *, int);
  float v56;
  float v57;
  float v58;
  float v59;
  struct alignas(4) {
    float v60;
    float v61;
    float v62;
  } s_v60;
  struct alignas(4) {
    float v63;
    float v64;
    float v65;
  } s_v63;
  float v66[3];
  float v67[3];
  float v68[4];
  float v69[6];

  v2 = a1;
  v56 = a2;
  if ( *((uint8_t *)a1 + 52) != 0 )
  {
    v3 = *((uint32_t *)a1 + 3);
    if ( v3 != 0 )
    {
      v4 = (*(int (**)(int))(*(uint32_t *)v3 + 428))(*((uint32_t *)a1 + 3));
      if ( sub_5B1BB0(v4) )
      {
        v5 = (float *)sub_5F2A60();
        v52 = *(float *)(dword_20DA1B0 + 15264);
        v50 = v5[97];
        v49 = *(float *)(dword_20DA1B0 + 15276);
        if ( *(float *)(dword_20DA1B0 + 15284) >= v2[43] || v2[1] != 0.0 || v2[2] != 0.0 )
          sub_A09FD0(v2 + 31, v56);
        if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
        {
          sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
          __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
        }
        v6 = byte_20D49A8;
        v7 = nullptr;
        if ( byte_20D49A8 == 0 )
          v7 = (int *)(&dword_20D49A0);
        if ( v7[10] != 0 )
        {
          if ( byte_20D4980 == 0 )
          {
            if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
            {
              sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
              __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
            }
            v6 = byte_20D49A8;
          }
          v8 = nullptr;
          if ( v6 == 0 )
            v8 = (int *)(&dword_20D49A0);
          if ( *(uint8_t *)(v8[10] + 152) != 0 )
            goto LABEL_38;
        }
        if ( byte_20D32F8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D32F8) != 0 )
        {
          sub_A728F0(&unk_20D3300);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D32F8);
          __cxa_atexit((void (*)(void *))sub_545B10, &unk_20D3300, &unk_20D1280);
        }
        if ( byte_20D3368 != 0 )
          goto LABEL_38;
        if ( byte_20D32F8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D32F8) != 0 )
        {
          sub_A728F0(&unk_20D3300);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D32F8);
          __cxa_atexit((void (*)(void *))sub_545B10, &unk_20D3300, &unk_20D1280);
        }
        if ( byte_20D3366 != 0 )
        {
LABEL_38:
          if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
          {
            sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
            __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
          }
          v9 = nullptr;
          if ( byte_20D49A8 == 0 )
            v9 = (int *)(&dword_20D49A0);
          v10 = v50 / v52;
          *(uint8_t *)(v9[10] + 152) = 0;
          v11 = v2[1];
          if ( v11 != 0.0 )
          {
            v68[0] = 0.0;
            v68[1] = 0.0;
            v44 = (float)((float)(v49 * 0.008726646f) * (float)-v11) * v10;
            obj = sinf(v44);
            v68[2] = obj;
            v68[3] = cosf(v44);
            sub_A04120(v68);
            v32 = *((void **)v2 + 3);
            v47 = v32;
            v55 = *(void (**)(void *, int))(*(uint32_t *)v32 + 316);
            v33 = (float *)G4_VCALL<int>(v32, 56);
            sub_776210(v69, v68, v33);
            v34 = (int)(uintptr_t)(sub_A04120(v69));
            v55(v47, v34);
          }
          v12 = v2[2];
          if ( v12 != 0.0 )
          {
            v13 = dword_20DA1B0;
            v14 = (float)((float)(v12 * v49) * v10) + v2[30];
            v2[30] = v14;
            v15 = -*(float *)(v13 + 15272);
            if ( v15 > v14 || (v15 = *(float *)(v13 + 15268), v14 > v15) )
              v2[30] = v15;
          }
        }
        (*(void (**)(float *, int))(**((uint32_t **)v2 + 3) + 292))(&s_v60.v60, *((uint32_t *)v2 + 3));
        v16 = v2[30];
        v17 = s_v60.v62;
        if ( v16 < 0.0 )
        {
          v17 = -s_v60.v62;
          v18 = -s_v60.v61;
          v19 = -s_v60.v60;
          s_v60.v60 = -s_v60.v60;
          s_v60.v61 = -s_v60.v61;
          s_v60.v62 = -s_v60.v62;
        }
        else
        {
          v18 = s_v60.v61;
          v19 = s_v60.v60;
        }
        x = fabs(v16) * 0.008726646f;
        v35 = sinf(x);
        v42 = v35;
        v36 = cosf(x);
        v57 = v17 * v42;
        v53 = v18 * v42;
        v51 = v42 * v19;
        v45 = v36;
        (*(void (**)(float *, int))(**((uint32_t **)v2 + 3) + 296))(&s_v63.v63, *((uint32_t *)v2 + 3));
        v20 = (float)((float)(v42 * v19) * s_v63.v64) - (float)((float)(v18 * v42) * s_v63.v63);
        v21 = (float)(v57 * s_v63.v63) - (float)((float)(v42 * v19) * s_v63.v65);
        v22 = (float)((float)(v18 * v42) * s_v63.v65) - (float)(v57 * s_v63.v64);
        v43 = (float)((float)((float)(v53 * v20) - (float)(v57 * v21)) + (float)((float)(v53 * v20) - (float)(v57 * v21)))
            + (float)((float)(v22 * (float)(v45 + v45)) + s_v63.v63);
        xa = (float)((float)(v21 * (float)(v45 + v45)) + s_v63.v64)
           + (float)((float)((float)(v57 * v22) - (float)(v51 * v20)) + (float)((float)(v57 * v22) - (float)(v51 * v20)));
        v41 = (float)((float)(v20 * (float)(v45 + v45)) + s_v63.v65)
            + (float)((float)((float)(v21 * v51) - (float)(v22 * v53)) + (float)((float)(v21 * v51) - (float)(v22 * v53)));
        v23 = (int *)sub_520290(*((uint32_t *)v2 + 3) + 544);
        sub_5EBF20(v66, v23);
        v24 = *(float *)(dword_20DA1B0 + 15256);
        v25 = *v2;
        v26 = (float)(v41 * v24) + v66[2];
        v27 = (float)(v43 * v24) + v66[0];
        v2[8] = (float)(xa * v24) + v66[1];
        v2[9] = v26;
        v2[7] = v27;
        (*(void (**)(float *, float *))(LODWORD(v25) + 8))(v2, v66);
      }
    }
    xb = (float)((float)HIWORD(dword_20DDD80) * 65536.0) + (float)(uint16_t)dword_20DDD80;
    v54 = sinf(0.0027f * xb);
    v58 = sinf(0.0025f * xb);
    v37 = sinf(xb * 0.002f);
    v28 = *(float *)(dword_20DA1B0 + 15292);
    v46 = v37 * v28;
    v59 = v58 * v28;
    (*(void (**)(float *, int))(*(uint32_t *)v2 + 16))(v67, (int)(uintptr_t)((uint32_t *)v2));
    v29 = (float)(v2[39] + v67[2]) + (float)(v28 * v54);
    v30 = (float)(v2[37] + v67[0]) + v46;
    v2[8] = (float)(v2[38] + v67[1]) + v59;
    v2[9] = v29;
    v2[7] = v30;
  }
  result = (float *)sub_5F2A60();
  if ( result[35] >= 0.1f )
    return (float *)(*(int (**)(int, uint32_t))(**((uint32_t **)v2 + 3) + 108))(*((uint32_t *)v2 + 3), 0);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9C9180  (binary VA: 0x9c9180)
// Original: FPSCamera::zoom(float)
// ----------------------------------------------------------------------------
float * sub_9C9180(int a1, float a2)
{
  reinterpret_cast<FPSCamera *>(static_cast<uintptr_t>(a1))->FPSCamera::zoom(a2);
  return reinterpret_cast<float *>(CameraManager::GetInstance());
}

// ----------------------------------------------------------------------------
// Function: sub_9C9240  (binary VA: 0x9c9240)
// Original: sub_9C9240
// ----------------------------------------------------------------------------
int sub_9C9240(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_9c9240)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9C9600  (binary VA: 0x9c9600)
// Original: sub_9C9600
// ----------------------------------------------------------------------------
int sub_9C9600(int a1, int a2)
{
  int16_t *v2;
  int v3;
  float v4; // xmm0_4
  int result;
  float v6; // xmm1_4
  float v7; // xmm0_4
  float v8; // xmm0_4
  int v9;
  int v10;
  float v11;
  int v12;
  int v13;
  int v14;

  v2 = *(int16_t **)(*(uint32_t *)a2 + 8);
  v14 = v2[1];
  v3 = *(uint32_t *)(a1 + 116) - v14;
  v9 = *v2;
  v10 = *(uint32_t *)(a1 + 112) - v9;
  v13 = sub_B97E70();
  v12 = sub_B97EA0();
  v11 = (float)(*((float *)sub_5F2A60() + 97) / (float)v12) * (float)v10;
  v4 = *((float *)sub_5F2A60() + 97);
  result = dword_20DA1B0;
  v6 = v11;
  v7 = (float)(v4 / (float)v13) * (float)v3;
  if ( *(float *)(dword_20DA1B0 + 15300) != 0.0 )
    v6 = -v11;
  if ( *(float *)(dword_20DA1B0 + 15304) != 0.0 )
    v7 = -v7;
  *(uint32_t *)(a1 + 112) = v9;
  *(uint32_t *)(a1 + 116) = v14;
  v8 = (float)((float)-(float)(v7 * 3.0) * 0.017453292f) + *(float *)(a1 + 128);
  *(float *)(a1 + 132) = (float)(v6 * 0.05235988f) + *(float *)(a1 + 132);
  *(float *)(a1 + 128) = v8;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9C97A0  (binary VA: 0x9c97a0)
// Original: DebugCamera::exit()
// ----------------------------------------------------------------------------
int sub_9C97A0(int a1)
{
  reinterpret_cast<DebugCamera *>(static_cast<uintptr_t>(a1))->DebugCamera::exit();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_9C98D0  (binary VA: 0x9c98d0)
// Original: sub_9C98D0
// ----------------------------------------------------------------------------
uint32_t * sub_9C98D0(void *a1)
{
  return (uint32_t *)(uintptr_t)g4_recovered_call<uint32_t, 1>(&g4r_9c98d0, a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9C9BA0  (binary VA: 0x9c9ba0)
// Original: DebugCamera::update(float)
// ----------------------------------------------------------------------------
float * sub_9C9BA0(float *a1)
{
  reinterpret_cast<DebugCamera *>(a1)->DebugCamera::update(0.0f);
  return reinterpret_cast<float *>(const_cast<G4Vec3f *>(&reinterpret_cast<const Camera *>(a1)->getPosition()));
}

// ----------------------------------------------------------------------------
// Function: sub_9CCEA0  (binary VA: 0x9ccea0)
// Original: sub_9CCEA0
// ----------------------------------------------------------------------------
int sub_9CCEA0(int a1)
{
  int result;
  uint32_t *v2;
  int *v3;
  int v4;
  const char *needle;
  char *haystack;
  char *v7;
  int v8;
  int v9;
  char *v10;
  char v11; // di
  void *v12;
  int v13;
  int v14;
  void (*v15)(int, char *);
  char v16_alloc;
  uint32_t v16_str;

  result = a1;
  v2 = *(uint32_t **)(a1 + 4);
  if ( v2 == nullptr )
    return result;
  if ( *(uint8_t *)(*(uint32_t *)(dword_20DDDC0 + 868) + 34) != 0 )
  {
    v3 = (int *)G4_VCALL<int>(v2, 16);
    if ( v3 != nullptr )
    {
      if ( v3 == (int *)(uintptr_t)(&dword_20D68D0) )
        goto LABEL_9;
      while ( 1 )
      {
        v3 = (int *)v3[1];
        if ( v3 == nullptr )
          break;
        if ( v3 == (int *)(uintptr_t)(&dword_20D68D0) )
          goto LABEL_9;
      }
    }
    v2 = nullptr;
LABEL_9:
    v4 = *((uint32_t *)sub_5F2A60() + 5);
    if ( v4 != 0 && v4 != *((uint32_t *)sub_5F2A60() + 11) )
    {
      needle = (const char *)G4_VCALL<int>(v4, 72);
      haystack = (char *)v2[269];
      if ( strstr(haystack, needle) == nullptr )
      {
        v15 = *(void (**)(int, char *))(*(uint32_t *)v4 + 76);
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v16_str), haystack, (int)(uintptr_t)(&v16_alloc));
        v15(v4, (char *)&v16_str);
        g4_std::string::Destroy(&v16_str);
        v13 = dword_20DA1B0;
        v7 = (char *)G4_VCALL<int>(v4, 72);
        v8 = sub_5A5890(v7, 0xEE949914);
        v9 = dword_20DA1B0;
        v14 = (int)*(float *)(v13 + 264 * v8 + 64);
        v10 = (char *)G4_VCALL<int>(v4, 72);
        v11 = *(uint8_t *)(v9 + 264 * sub_5A5890(v10, 0xEE949914) + 260);
        v12 = sub_5F2A60();
        sub_9CBFC0((int)(uintptr_t)(v12), 1u, (float)v14, (int)(uintptr_t)(v2), v11);
      }
    }
  }
  if ( byte_20D32F8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D32F8) != 0 )
  {
    sub_A728F0(&unk_20D3300);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D32F8);
    __cxa_atexit((void (*)(void *))sub_545B10, &unk_20D3300, &unk_20D1280);
  }
  return sub_A6CC70(&unk_20D3300, 1);
}

// ----------------------------------------------------------------------------
// Function: sub_9CD130  (binary VA: 0x9cd130)
// Original: sub_9CD130
// ----------------------------------------------------------------------------
void sub_9CD130()
{
  int v0;
  const char *needle;
  void (*v2)(int, char *);
  char v3; // di
  int v4;
  void *v5;
  float v6;
  char v7_alloc;
  uint32_t v7_str;

  if ( *(uint8_t *)(*(uint32_t *)(dword_20DDDC0 + 868) + 34) != 0 )
  {
    v0 = *((uint32_t *)sub_5F2A60() + 6);
    if ( v0 != *((uint32_t *)sub_5F2A60() + 11) )
    {
      needle = (const char *)G4_VCALL<int>(v0, 72);
      if ( strstr("FollowCameraExterior", needle) == nullptr || *((uint32_t *)sub_5F2A60() + 4) != 0 )
      {
        v2 = *(void (**)(int, char *))(*(uint32_t *)v0 + 76);
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v7_str), "FollowCameraExterior", (int)(uintptr_t)(&v7_alloc));
        v2(v0, (char *)&v7_str);
        g4_std::string::Destroy(&v7_str);
        v3 = *(uint8_t *)(dword_20DA1B0 + 788);
        v6 = *(float *)(dword_20DA1B0 + 592);
        v4 = sub_8F0680();
        v5 = sub_5F2A60();
        sub_9CBFC0((int)(uintptr_t)(v5), 0, v6, v4, v3);
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9CD3F0  (binary VA: 0x9cd3f0)
// Original: sub_9CD3F0
// ----------------------------------------------------------------------------
int sub_9CD3F0(uint32_t *a1)
{
  uint8_t *v1;
  unsigned int v2;
  int v3;
  int *v5;
  int v6;
  int v7;
  void *v8;
  unsigned int v9;
  float v10;

  v1 = (uint8_t *)G4_VCALL<int>(a1, 456);
  sub_992A00((int)(uintptr_t)(a1), 1);
  if ( a1[42] == 22 )
  {
    if ( byte_20D5220 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5220) != 0 )
    {
      sub_96C600();
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5220);
      __cxa_atexit((void (*)(void *))((int (** (*)(int a1))(int))sub_992DE0), &dword_20D5240, &unk_20D1280);
    }
    v5 = nullptr;
    if ( byte_20D5248 == 0 )
      v5 = (int *)(&dword_20D5240);
    v6 = v5[4];
    if ( v6 != 3 && v6 != 1 && v6 != 2 && v6 != 4 && v6 != 6 && v6 != 5 )
    {
      v7 = 0;
      v10 = *(float *)(dword_20DA1B0 + 64);
      if ( *((uint32_t *)sub_5F2A60() + 5) != 0 )
        v7 = *(uint32_t *)(*((uint32_t *)sub_5F2A60() + 5) + 12);
      v9 = *((uint32_t *)sub_5F2A60() + 4);
      v8 = sub_5F2A60();
      sub_9CBFC0((int)(uintptr_t)(v8), v9, v10, v7, 0);
    }
  }
  if ( v1 != nullptr
    && (G4_VCALL<void>(v1, 760, 0), v1[1010] != 0)
    && (uint8_t)sub_86EBF0((int)(uintptr_t)(v1)) == 0 )
  {
    v2 = a1[469];
  }
  else
  {
    v2 = a1[469] & 0xFFFFFFF7;
    a1[469] = v2;
  }
  if ( (v2 & 8) == 0 )
  {
    sub_6567A0(a1 + 1062, 0);
    v3 = *a1;
    a1[921] = -1;
    (*(void (**)(uint32_t *))(v3 + 584))(a1);
  }
  if ( v1 != nullptr )
    sub_86D5E0((int)(uintptr_t)(v1));
  G4_VCALL<void>(a1, 76);
  return ((sub_C1B2D0(a1, a1)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_9CE430  (binary VA: 0x9ce430)
// Original: sub_9CE430
// ----------------------------------------------------------------------------
void sub_9CE430(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int v2;
  int v3;
  uint32_t *v4;
  int v5;
  unsigned int v6;

  v2 = sub_8F0680();
  v3 = G4_VCALL<int>(v2, 456);
  v4 = (uint32_t *)sub_8F0680();
  if ( (uint8_t)sub_5EC9B0(v4) != 0 && v3 != 0 && (uint8_t)sub_C170A0(v3) != 0 )
  {
    v6 = G4_VCALL<int>(v3, 568);
    sub_9CBFC0(a1, v6, 0.0, v3, 1);
  }
  else
  {
    v5 = sub_8F0680();
    sub_9CBFC0(a1, 0, 0.0, v5, 1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9CE4E0  (binary VA: 0x9ce4e0)
// Original: sub_9CE4E0
// ----------------------------------------------------------------------------
int sub_9CE4E0(int a1)
{
  reinterpret_cast<SceneCamera *>(static_cast<uintptr_t>(a1) - 112u)->SceneCamera::~SceneCamera();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_9CE4F0  (binary VA: 0x9ce4f0)
// Original: sub_9CE4F0
// ----------------------------------------------------------------------------
int sub_9CE4F0(int a1)
{
  reinterpret_cast<SceneCamera *>(static_cast<uintptr_t>(a1) - 100u)->SceneCamera::~SceneCamera();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_9CE500  (binary VA: 0x9ce500)
// Original: sub_9CE500
// ----------------------------------------------------------------------------
void sub_9CE500(int a1)
{
  reinterpret_cast<SceneCamera *>(static_cast<uintptr_t>(a1))->SceneCamera::~SceneCamera();
}

// ----------------------------------------------------------------------------
// Function: sub_9CE5E0  (binary VA: 0x9ce5e0)
// Original: sub_9CE5E0
// ----------------------------------------------------------------------------
void sub_9CE5E0(uint32_t *a1)
{
  reinterpret_cast<SceneCamera *>(a1)->SceneCamera::~SceneCamera();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9CE8E0  (binary VA: 0x9ce8e0)
// Original: sub_9CE8E0
// ----------------------------------------------------------------------------
void sub_9CE8E0(float *a1, float a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_9ce8e0)((uint32_t)(uintptr_t)a1, COERCE_UNSIGNED_INT(a2));
}

// ----------------------------------------------------------------------------
// Function: sub_9CF9E0  (binary VA: 0x9cf9e0)
// Original: sub_9CF9E0
// ----------------------------------------------------------------------------
float * sub_9CF9E0(float *a1, float a2)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_9cf9e0)((uint32_t)(uintptr_t)a1, COERCE_UNSIGNED_INT(a2));
}

// ----------------------------------------------------------------------------
// Function: sub_9E0890  (binary VA: 0x9e0890)
// Original: sub_9E0890
// ----------------------------------------------------------------------------
int sub_9E0890(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int result;
  int v2;
  glitch::scene::ISceneNode::Self *v3;
  glitch::scene::ISceneNode::Self *v4;
  int *v5;
  int v6;
  float *v7;
  int v8;
  float v9; // xmm3_4
  float v10; // xmm2_4
  float v11; // xmm0_4
  int v12;
  float *v13;
  int v14;
  float v15; // xmm1_4
  void (*v16)(int *, int **);
  int v17;
  void (*v18)(int *, float *);
  float *v19;
  float v20; // xmm6_4
  float v21; // xmm4_4
  float v22; // xmm3_4
  float v23; // xmm2_4
  float v24; // xmm0_4
  int v25;
  int *v26;
  int v27;
  const char *needle;
  char v29; // di
  void *v30;
  g4_cxa_guard_t *v31;
  float v32;
  float v33;
  int v34;
  float v35;
  float v36;
  float v37;
  float v38;
  float v39;
  int *v40;
  float v41;
  float v42;
  float v43;
  float v44;
  float v45;
  float v46;
  void (*v47)(int, char *);
  int *v48;
  int v49;
  float v50;
  float v51;
  float v52;
  float v53;
  float v54;
  int *v55;
  char v56_alloc;
  uint32_t v56_str;
  int *v57;
  float v58[3];
  float v59[3];
  struct alignas(4) {
    float v60;
    float v61;
    float v62;
  } s_v60;
  struct alignas(4) {
    float v63;
    float v64;
    float v65;
  } s_v63;
  float v66[3];
  float v67[3];
  uint32_t v68[11];

  result = G4_VCALL<int>(a1, 456);
  v2 = result;
  if ( result != 0 )
  {
    result = sub_5EC9B0((uint32_t *)a1);
    if ( (uint8_t)result != 0 )
    {
      result = sub_5EC9B0((uint32_t *)a1);
      if ( ((uint8_t)result != 0
         || (result = G4_VCALL<int>(a1, 456)) != 0 && (*(uint8_t *)(a1 + 1873) & 8) != 0)
        && *(uint32_t *)(a1 + 3688) == 0 )
      {
        result = G4_VCALL<int>(v2, 564);
        if ( (uint8_t)result != 0 )
        {
          v49 = *(uint32_t *)(a1 + 3688);
          v48 = (int *)sub_520290(a1 + 568);
          v40 = (int *)G4_VCALL<int>(v2, 168, 1);
          v3 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(a1, 168);
          glitch::scene::ISceneNode::updateAbsolutePosition(v3, true);
          v4 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(v2, 168);
          glitch::scene::ISceneNode::updateAbsolutePosition(v4, true);
          v5 = (int *)sub_8706D0(v2, v49);
          v55 = (int *)sub_520290(a1 + 508);
          sub_5EBF20(v59, v5);
          sub_5EBF20(v58, v40);
          v41 = v58[0] - v59[0];
          v35 = v58[1] - v59[1];
          v44 = v58[2] - v59[2];
          if ( byte_20D4920 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4920) != 0 )
          {
            memset(&dword_20D4940, 0, 0x40u);
            dword_20D4940 = 1065353216;
            dword_20D4954 = 1065353216;
            dword_20D4968 = 1065353216;
            dword_20D497C = 1065353216;
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4920);
          }
          v6 = G4_VCALL<int>(v2, 168);
          v7 = (float *)&dword_20D4940;
          if ( v6 != 0 )
          {
            v8 = G4_VCALL<int>(v2, 168);
            v7 = (float *)G4_VCALL<int>(v8, 72);
          }
          v50 = v41 * *v7;
          v51 = v35 * v7[1];
          v52 = v44 * v7[2];
          v53 = v41 * v7[4];
          v38 = v35 * v7[5];
          v54 = v44 * v7[6];
          v42 = v41 * v7[8];
          v36 = v35 * v7[9];
          v45 = v44 * v7[10];
          sub_5EBF20(&s_v63.v63, v48);
          sub_5EBF20(&s_v60.v60, v55);
          v9 = s_v60.v60 - s_v63.v63;
          v10 = s_v60.v61 - s_v63.v64;
          v11 = s_v60.v62 - s_v63.v65;
          if ( byte_20D4920 == 0 )
          {
            v11 = s_v60.v62 - s_v63.v65;
            v10 = s_v60.v61 - s_v63.v64;
            v9 = s_v60.v60 - s_v63.v63;
            if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4920) != 0 )
            {
              memset(&dword_20D4940, 0, 0x40u);
              dword_20D4940 = 1065353216;
              dword_20D4954 = 1065353216;
              dword_20D4968 = 1065353216;
              dword_20D497C = 1065353216;
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4920);
            }
          }
          v12 = G4_VCALL<int>(a1, 168);
          v13 = (float *)&dword_20D4940;
          if ( v12 != 0 )
          {
            v14 = G4_VCALL<int>(a1, 168);
            v13 = (float *)G4_VCALL<int>(v14, 72);
          }
          v33 = (float)((float)((float)((float)(v51 + v50) + v52) + (float)(*v13 * v9)) + (float)(v13[1] * v10))
              + (float)(v13[2] * v11);
          v39 = (float)((float)((float)((float)(v38 + v53) + v54) + (float)(v13[4] * v9)) + (float)(v13[5] * v10))
              + (float)(v13[6] * v11);
          v37 = (float)((float)((float)((float)(v36 + v42) + v45) + (float)(v9 * v13[8])) + (float)(v10 * v13[9]))
              + (float)(v11 * v13[10]);
          G4_VCALL<void>(v2, 148);
          *(uint32_t *)(a1 + 1872) &= ~0x100u;
          *(uint32_t *)(a1 + 1876) = *(uint32_t *)(a1 + 1876);
          v15 = v33;
          if ( a1 == sub_8F0680() )
          {
            v27 = *((uint32_t *)sub_5F2A60() + 6);
            v15 = v33;
            if ( v27 != *((uint32_t *)sub_5F2A60() + 11) )
            {
              needle = (const char *)G4_VCALL<int>(v27, 72);
              v15 = v33;
              if ( strstr("FollowCameraExterior", needle) == nullptr || (v15 = v33, *((uint32_t *)sub_5F2A60() + 4) != 0) )
              {
                v47 = *(void (**)(int, char *))(*(uint32_t *)v27 + 76);
                g4_std::string::construct_from_cstr((int)(uintptr_t)(&v56_str), "FollowCameraExterior", (int)(uintptr_t)(&v56_alloc));
                v47(v27, (char *)&v56_str);
                g4_std::string::Destroy((char *)&v56_str);
                v29 = *(uint8_t *)(dword_20DA1B0 + 788);
                v32 = *(float *)(dword_20DA1B0 + 592);
                v34 = sub_8F0680();
                v30 = sub_5F2A60();
                sub_9CBFC0((int)(uintptr_t)(v30), 0, v32, v34, v29);
              }
            }
          }
          *(uint8_t *)(*(uint32_t *)(dword_20DDDC0 + 868) + 36) = 0;
          sub_9DA760(a1, 0.0, 1);
          G4_VCALL<void>(a1, 604, 0);
          *(uint8_t *)(*(uint32_t *)(dword_20DDDC0 + 868) + 36) = 1;
          G4_VCALL<void>(a1, 452, v2);
          sub_892600(v2, a1, v49);
          *(uint8_t *)(a1 + 3197) = 1;
          *(uint32_t *)(a1 + 3688) = v49;
          v16 = *(void (**)(int *, int **))(*v48 + 104);
          v57 = v40;
          if ( v40 != nullptr )
            __sync_add_and_fetch((int *)((char *)v40 + *(uint32_t *)(*v40 - 16) + 4), 1u);
          v16(v48, &v57);
          sub_5EDFE0(&v57);
          v17 = *v40;
          v68[0] = 1060439283;
          v68[1] = -1291534237;
          v68[2] = 1060439283;
          v68[3] = -1291534237;
          (*(void (**)(int *, uint32_t *))(v17 + 176))(v40, v68);
          v18 = *(void (**)(int *, float *))(*v40 + 184);
          v19 = (float *)G4_VCALL<int>(v40, 172);
          v43 = v19[1];
          v46 = *v19;
          v20 = v19[2];
          v21 = (float)(*v19 * v39) - (float)(v43 * v15);
          v22 = (float)(v20 * v15) - (float)(*v19 * v37);
          v23 = (float)(v43 * v37) - (float)(v39 * v20);
          v24 = v19[3] + v19[3];
          v66[0] = (float)((float)((float)(v43 * v21) - (float)(v22 * v20))
                         + (float)((float)(v43 * v21) - (float)(v22 * v20)))
                 + (float)((float)(v23 * v24) + v15);
          v66[2] = (float)((float)(v24 * v21) + v37)
                 + (float)((float)((float)(v22 * v46) - (float)(v23 * v43))
                         + (float)((float)(v22 * v46) - (float)(v23 * v43)));
          v66[1] = (float)((float)(v22 * v24) + v39)
                 + (float)((float)((float)(v20 * v23) - (float)(v46 * v21))
                         + (float)((float)(v20 * v23) - (float)(v46 * v21)));
          v18(v40, v66);
          glitch::scene::ISceneNode::updateAbsolutePosition((glitch::scene::ISceneNode::Self *)v40, true);
          v25 = *(uint32_t *)(a1 + 1876);
          if ( *(int *)(a1 + 1872) >= 0 && (v25 & 1) == 0 && (v25 & 4) == 0 )
            sub_9D4450(a1, 191, 1065353216, 0, 0, 1);
          sub_995C20((uint32_t *)a1);
          result = *(uint32_t *)(a1 + 1836);
          if ( result != 0 )
          {
            v26 = (int *)G4_VCALL<int>(a1, 168);
            sub_5EBF20(v67, v26);
            v31 = (g4_cxa_guard_t *)(*(uint32_t *)(**(uint32_t **)(a1 + 1836) - 12) + *(uint32_t *)(a1 + 1836));
            result = G4_VCALL<int>(v31, 144, v67, 1);
          }
          *(uint32_t *)(a1 + 1872) |= 0x800u;
          *(uint32_t *)(a1 + 1876) = *(uint32_t *)(a1 + 1876);
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9E1220  (binary VA: 0x9e1220)
// Original: sub_9E1220
// ----------------------------------------------------------------------------
int sub_9E1220(uint32_t *a1, const void *a2_ptr, int a3)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  int v3;
  uint32_t *v4;
  int v5;
  uint32_t *v6;
  float v7; // xmm3_4
  float v8; // xmm2_4
  float v9; // xmm5_4
  int v10;
  int v11;
  int *v13;
  int v14;
  int v15;
  void *v16;
  unsigned int v17;
  float v18;
  uint32_t v19[3];
  uint32_t v20[4];
  struct alignas(4) {
    float v21;
    float v22;
    float v23;
    float v24;
  } s_v21;
  struct alignas(4) {
    float v25;
    float v26;
    float v27;
    float v28;
  } s_v25;
  uint32_t v29[16];
  uint32_t v30[23];

  G4_VCALL<void>(a1, 588);
  v3 = sub_86F260(a2, a3);
  if ( v3 != 0 )
  {
    if ( a1[42] == 22 )
    {
      if ( byte_20D5220 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5220) != 0 )
      {
        sub_96C600();
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5220);
        __cxa_atexit((void (*)(void *))((int (** (*)(int a1))(int))sub_992DE0), &dword_20D5240, &unk_20D1280);
      }
      v13 = nullptr;
      if ( byte_20D5248 == 0 )
        v13 = (int *)(&dword_20D5240);
      v14 = v13[4];
      if ( v14 != 3 && v14 != 1 && v14 != 2 && v14 != 4 && v14 != 6 && v14 != 5 )
      {
        v15 = 0;
        v18 = *(float *)(dword_20DA1B0 + 4552);
        if ( *((uint32_t *)sub_5F2A60() + 5) != 0 )
          v15 = *(uint32_t *)(*((uint32_t *)sub_5F2A60() + 5) + 12);
        v17 = *((uint32_t *)sub_5F2A60() + 4);
        v16 = sub_5F2A60();
        sub_9CBFC0((int)(uintptr_t)(v16), v17, v18, v15, 0);
      }
    }
    v4 = (uint32_t *)G4_VCALL<int>(v3, 72);
    sub_969B00(v29, v4);
    v5 = G4_VCALL<int>(a1, 168);
    v6 = (uint32_t *)G4_VCALL<int>(v5, 72);
    sub_969B00(v30, v6);
    sub_A041C0(v20, v30);
    sub_A041C0(&s_v21.v21, v29);
    s_v21.v21 = *(float *)v20;
    s_v21.v22 = *(float *)&v20[1];
    sub_968860((int)(uintptr_t)(&s_v25.v25), 3.1415927f);
    v7 = s_v21.v21;
    v8 = s_v21.v22;
    s_v21.v21 = (float)((float)((float)(s_v21.v21 * s_v25.v28) + (float)(s_v25.v25 * s_v21.v24)) + (float)(s_v25.v27 * s_v21.v22)) - (float)(s_v25.v26 * s_v21.v23);
    s_v21.v22 = (float)((float)((float)(s_v21.v22 * s_v25.v28) + (float)(s_v25.v26 * s_v21.v24)) + (float)(s_v21.v23 * s_v25.v25)) - (float)(s_v25.v27 * v7);
    v9 = (float)((float)((float)(s_v21.v24 * s_v25.v28) - (float)(v7 * s_v25.v25)) - (float)(v8 * s_v25.v26)) - (float)(s_v21.v23 * s_v25.v27);
    s_v21.v23 = (float)((float)((float)(s_v21.v23 * s_v25.v28) + (float)(s_v25.v27 * s_v21.v24)) + (float)(s_v25.v26 * v7)) - (float)(v8 * s_v25.v25);
    s_v21.v24 = v9;
    sub_C17B30(a1, &s_v21.v21);
    v10 = *a1;
    v19[0] = v29[12];
    v19[1] = v29[13];
    v19[2] = v29[14];
    (*(void (**)(uint32_t *, uint32_t *))(v10 + 308))(a1, v19);
    v11 = *a1;
    *((uint8_t *)a1 + 308) = 0;
    a1[76] = 3;
    (*(void (**)(uint32_t *))(v11 + 180))(a1);
  }
  return sub_9D4450((int)(uintptr_t)(a1), 164, 1065353216, 125, 0, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_9E9C10  (binary VA: 0x9e9c10)
// Original: sub_9E9C10
// ----------------------------------------------------------------------------
int sub_9E9C10(const void *a1_ptr, const void *a2_ptr)
{
  auto *self = const_cast<Character *>(reinterpret_cast<const Character *>(a1_ptr));
  auto *target = const_cast<GameObjectInterface *>(reinterpret_cast<const GameObjectInterface *>(a2_ptr));
  const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));
  auto *raw = reinterpret_cast<uint8_t *>(self);

  sub_9B73A0(reinterpret_cast<uint32_t *>(self), nullptr);

  Vehicle *targetVeh = nullptr;
  if ( target != nullptr )
  {
    const auto *rtti = static_cast<const int *>(target->GetRtti());
    while ( rtti != nullptr )
    {
      if ( rtti == reinterpret_cast<const int *>(&dword_20D68D0) )
      {
        targetVeh = reinterpret_cast<Vehicle *>(target);
        break;
      }
      rtti = reinterpret_cast<const int *>(static_cast<uintptr_t>(static_cast<uint32_t>(rtti[1])));
    }
  }

  if ( static_cast<uint8_t>(sub_5EC9B0(reinterpret_cast<uint32_t *>(self))) == 0 )
  {
    if ( self->getVehicle() == nullptr || (self->m_charStateFlagsLo & 0x0800u) == 0 )
      self->clearVehicleInteractions(false);
    if ( self->m_isInCover )
      self->leaveCover(true);
    if ( targetVeh == nullptr
      && (self->m_movementState != 0
       || self->m_crouchStateC98 != 0
       || self->m_isCrouching
       || self->m_flagC82
       || self->m_fieldCA8 != 0
       || self->m_stanceBlend < 1.0f) )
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
  }
  else
  {
    self->moveOutOfVehicle();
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

  self->m_flagEA7 = false;
  self->m_fallDuration = 0.0f;
  self->m_movementState = 0;
  self->m_postureOrWaterState = 0;
  sub_992A00(selfAddr, 1);

  int result = 0;
  if ( targetVeh != nullptr )
  {
    bool driverSeatEmpty = true;
    if ( targetVeh->m_seatCount > 0 )
      driverSeatEmpty = (*reinterpret_cast<Character **>(targetVeh->m_seats) == nullptr);
    self->moveToVehicle(targetVeh, driverSeatEmpty);
  }
  else
  {
    result = sub_C10EE0(selfAddr, static_cast<int>(reinterpret_cast<uintptr_t>(target)));
  }

  self->m_flag134 = false;
  self->m_snapToFloorState = 3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9EA430  (binary VA: 0x9ea430)
// Original: sub_9EA430
// ----------------------------------------------------------------------------
void sub_9EA430(const void *a1_ptr, uint32_t *a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  char v7;
  int v8;
  int v9;
  int v10;
  uint32_t *v11;
  int v12;
  int v13;
  int v14;
  int *v15;
  int v16;
  uint32_t *v17;
  int v18;
  uint32_t *v19;
  void *v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  g4_cxa_guard_t *v27;
  int v28;
  float v29;
  int v30;
  unsigned int v31;

  if ( a2 != nullptr )
  {
    v2 = sub_A04BF0();
    sub_C010A0(v2, a1, (int)(uintptr_t)(a2));
    if ( *(uint8_t *)(a1 + 3197) != 0 )
    {
      sub_9859D0((int *)a1);
      v3 = *(uint32_t *)(a1 + 3684);
      v26 = -1;
    }
    else
    {
      G4_VCALL<void>(a1, 588);
      sub_86D610((int)(uintptr_t)(a2));
      v3 = *(uint32_t *)(a1 + 3684);
      v6 = sub_86F260((int)(uintptr_t)(a2), v3);
      if ( v6 != 0 && (v22 = v6, v7 = sub_890450(a2, v3, a1), v8 = v22, v7 != 0) )
      {
        if ( *(uint32_t *)(a1 + 168) == 22 )
        {
          if ( byte_20D5220 == 0 )
          {
            v21 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5220);
            v8 = v22;
            if ( v21 != 0 )
            {
              sub_96C600();
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5220);
              __cxa_atexit((void (*)(void *))((int (** (*)(int a1))(int))sub_992DE0), &dword_20D5240, &unk_20D1280);
              v8 = v22;
            }
          }
          v15 = nullptr;
          if ( byte_20D5248 == 0 )
            v15 = (int *)(&dword_20D5240);
          v16 = v15[4];
          if ( v16 != 3 && v16 != 1 && v16 != 2 && v16 != 4 && v16 != 6 && v16 != 5 )
          {
            v24 = v8;
            v29 = *(float *)(dword_20DA1B0 + 4552);
            v17 = (uint32_t *)(sub_5F2A60());
            v27 = nullptr;
            v18 = v24;
            if ( v17[5] != 0 )
            {
              v19 = (uint32_t *)(sub_5F2A60());
              v18 = v24;
              v27 = *(g4_cxa_guard_t **)(v19[5] + 12);
            }
            v25 = v18;
            v31 = *((uint32_t *)sub_5F2A60() + 4);
            v20 = sub_5F2A60();
            sub_9CBFC0((int)(uintptr_t)(v20), v31, v29, (int)(uintptr_t)(v27), 0);
            v8 = v25;
          }
        }
        sub_96BD30((int *)a1, v8);
        v13 = sub_86D8B0((int)(uintptr_t)(a2), v3);
        v26 = v13;
      }
      else
      {
        v26 = -1;
      }
      v28 = G4_VCALL<int>(a2, 748, v3);
      v9 = sub_86C160((int)(uintptr_t)(a2), v28);
      if ( v9 != 0 )
      {
        v10 = *(uint32_t *)(v9 + 1892);
        v30 = *(uint32_t *)(a1 + 1892);
        if ( byte_20D5DE0 == 0 )
        {
          v23 = *(uint32_t *)(v9 + 1892);
          v14 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5DE0);
          v10 = v23;
          if ( v14 != 0 )
          {
            sub_787620((int)(uintptr_t)(&unk_20D5E00));
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5DE0);
            __cxa_atexit((void (*)(void *))sub_7BEFE0, &unk_20D5E00, &unk_20D1280);
            v10 = v23;
          }
        }
        v11 = nullptr;
        if ( byte_20D5E04 == 0 )
          v11 = (uint32_t *)(&unk_20D5E00);
        if ( v10 == v30 || sub_7CD120(v11, v30, v10) > 0 )
        {
          v12 = sub_8F0680();
          sub_893430(a2, v28, v12 == a1);
        }
      }
      else
      {
        *(uint32_t *)(a1 + 4252) &= ~0x100u;
      }
    }
    if ( v3 != -1 )
    {
      if ( v26 != -1 )
      {
        v4 = sub_A04BF0();
        if ( (int)sub_C01FB0(v4, a1 + 464, v26) >= 0 )
        {
          v5 = sub_A04BF0();
          sub_C01270(v5, a1 + 464, 41, a1 + 464, v26);
          sub_9D4450(a1, 41, 1065353216, 125, 0, 0);
        }
      }
      sub_884AC0((int)(uintptr_t)(a2), v3);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A014A0  (binary VA: 0xa014a0)
// Original: sub_A014A0
// ----------------------------------------------------------------------------
void sub_A014A0(const void *a1_ptr)
{
  auto *self = const_cast<Character *>(reinterpret_cast<const Character *>(a1_ptr));
  const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));
  auto *animSetVec = reinterpret_cast<uint32_t *>(&self->m_vec04);

  if ( self->m_enterVehicleTask != nullptr )
    opDelete(self->m_enterVehicleTask);
  self->m_enterVehicleTask = nullptr;

  auto *enterTask = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_4EBBF0(0x14u, 1)));
  enterTask[2] = COERCE_UNSIGNED_INT(3000.0f);
  enterTask[1] = COERCE_UNSIGNED_INT(3000.0f);
  enterTask[0] = COERCE_UNSIGNED_INT(3000.0f);
  enterTask[3] = 0;
  enterTask[4] = 0;
  self->m_enterVehicleTask = enterTask;

  Vehicle *veh = self->getVehicle();
  if ( veh != nullptr )
  {
    const int vehAddr = static_cast<int>(reinterpret_cast<uintptr_t>(veh));
    const int32_t doorIdx = self->m_doorIndex;
    const int doorInteractInfo = sub_86F260(vehAddr, doorIdx);
    const int32_t seatIdx = self->getVehicle()->getDoorSeat(doorIdx);
    if ( sub_8706D0(static_cast<int>(reinterpret_cast<uintptr_t>(self->getVehicle())), seatIdx) != 0 )
    {
      self->m_seatIndex = veh->getDoorSeat(doorIdx);
      self->Stop();
      sub_86D610(vehAddr);
      self->removeCollisions(false);
      sub_C010A0(sub_A04BF0(), selfAddr, vehAddr);

      const int enterAnimAction = sub_86D690(vehAddr, doorIdx);
      bool hasEnterAnim;
      if ( enterAnimAction == -1
        || static_cast<int>(sub_C01FB0(sub_A04BF0(), animSetVec, enterAnimAction)) < 0
        || static_cast<uint8_t>(sub_86EBF0(vehAddr)) != 0
        || static_cast<uint8_t>(sub_890450(reinterpret_cast<uint32_t *>(veh), doorIdx, selfAddr)) == 0 )
      {
        self->m_isInsideVehicleDoor = true;
        self->m_lockedAnimActionId = -1;
        self->m_animLockActive = false;
        self->m_animLockInterruptible = true;
        hasEnterAnim = false;
      }
      else
      {
        if ( doorInteractInfo != 0 )
        {
          if ( self->m_type == 22 )
          {
            if ( byte_20D5220 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5220)) != 0 )
            {
              sub_96C600();
              _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5220));
              __cxa_atexit((void (*)(void *))((int (** (*)(int a1))(int))sub_992DE0), &dword_20D5240, &unk_20D1280);
            }
            const int *hudState = (byte_20D5248 == 0) ? reinterpret_cast<const int *>(&dword_20D5240) : nullptr;
            const int hudMode = hudState[4];
            if ( hudMode != 3 && hudMode != 1 && hudMode != 2 && hudMode != 4 && hudMode != 6 && hudMode != 5 )
            {
              const float camBlendTime = *reinterpret_cast<const float *>(dword_20DA1B0 + 4552);
              const int camTarget = *reinterpret_cast<const int *>(*reinterpret_cast<const uint32_t *>(static_cast<uint32_t *>(sub_5F2A60()) + 5) + 12);
              const unsigned int camMode = *reinterpret_cast<const unsigned int *>(static_cast<uint32_t *>(sub_5F2A60()) + 4);
              void *camMgr = sub_5F2A60();
              sub_9CBFC0(static_cast<int>(reinterpret_cast<uintptr_t>(camMgr)), camMode, camBlendTime, camTarget, 0);
            }
          }
          sub_96BD30(reinterpret_cast<int *>(self), doorInteractInfo);
        }
        const int enterSpeedBits = COERCE_INT(veh->m_enterAnimSpeed);
        sub_C01270(sub_A04BF0(), animSetVec, 38, animSetVec, enterAnimAction);
        sub_9D4450(selfAddr, 38, enterSpeedBits, 125, 0, 0);
        self->m_lockedAnimActionId = 38;
        self->m_animLockActive = false;
        self->m_animLockInterruptible = false;
        hasEnterAnim = true;
      }

      Vehicle *targetVeh = self->m_targetVehicleHandle.ptr;
      if ( targetVeh != nullptr
        && targetVeh->vslot141_v182_added()
        && (self->m_vehicleInteractFlags & 2u) != 0 )
      {
        const int enterSpeedBits = COERCE_INT(veh->m_enterAnimSpeed);
        sub_C01270(sub_A04BF0(), animSetVec, 38, animSetVec, enterAnimAction);
        sub_9D4450(selfAddr, 38, enterSpeedBits, 125, 0, 0);
        self->m_lockedAnimActionId = 0;
        self->m_animLockActive = false;
        self->m_animLockInterruptible = false;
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

        static_cast<PhysicsBody *>(reinterpret_cast<PhysicsVehicleBody *>(veh->m_physicsVehicleBody))->enableCollision(false);
        sub_86B570(vehAddr, 1u);
        sub_86EE10(vehAddr, 10.0f);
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
          const int blendMs = (animSpeed <= 0.0f) ? 125 : static_cast<int>(125.0f / animSpeed);
          auto *layerTableEntry = reinterpret_cast<uint32_t *>(&(&dword_20D7620)[3 * layerIdx]);
          const int animatorAddr = static_cast<int>(reinterpret_cast<uintptr_t>(static_cast<CharacterAnimator *>(self)));
          if ( !sub_C019B0(self->m_pendingAnimRequest.m_animId) )
          {
            if ( static_cast<uint8_t>(sub_9D40B0(animatorAddr, reinterpret_cast<uint32_t *>(&self->m_pendingAnimRequest), layerTableEntry, blendMs)) != 0 )
              sub_9D6530(static_cast<int>(reinterpret_cast<uintptr_t>(self->m_ownerHandleA.ptr)));
          }
          else
          {
            sub_9D3DA0(animatorAddr, static_cast<int>(reinterpret_cast<uintptr_t>(&self->m_pendingAnimRequest)), layerTableEntry, blendMs);
          }
        }

        sub_9D6900(selfAddr, 125);
        sub_9D4450(selfAddr, 156, COERCE_INT(1.0f), 125, 0, 0);

        const float jetpackCamTime = *reinterpret_cast<const float *>(dword_20DA1B0 + 5080);
        const int playerAddr = sub_8F0680();
        void *camMgr = sub_5F2A60();
        sub_9CBFC0(static_cast<int>(reinterpret_cast<uintptr_t>(camMgr)), 0, jetpackCamTime, playerAddr, 1);

        auto *phaseNodeList = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(8u)));
        phaseNodeList[0] = 0;
        phaseNodeList[1] = 0;
        self->m_jetpackPhaseNodeList = phaseNodeList;
        auto *phaseNode = new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(0x50u)))) JetpackPhaseNode0();
        sub_8ECA40(static_cast<uint32_t *>(self->m_jetpackPhaseNodeList), static_cast<int>(reinterpret_cast<uintptr_t>(phaseNode)));

        int *soundMgr = sub_5F28E0();
        alignas(16) uint8_t sfxEmitter[60];
        sub_AC4FE0(reinterpret_cast<vox::EmitterHandle::Self *>(sfxEmitter), soundMgr, (glf::Self *)"sfx_jetpack_equip", COERCE_INT(0.05f));
        vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(sfxEmitter));

        if ( !hasEnterAnim )
        {
          veh->m_isBeingEntered = true;
          return;
        }
      }
      else
      {
        const int flagVal = hasEnterAnim ? 1 : 0;
        sub_9D5C90(selfAddr, flagVal, flagVal);
        if ( !hasEnterAnim )
        {
          veh->m_isBeingEntered = true;
          return;
        }
      }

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
              sub_A00190(selfAddr, 0);
            }
          }
        }
      }
      veh->m_isBeingEntered = true;
      return;
    }
  }
  self->clearVehicleInteractions(false);
}

// ----------------------------------------------------------------------------
// Function: sub_A03B20  (binary VA: 0xa03b20)
// Original: Camera::enter()
// ----------------------------------------------------------------------------
int sub_A03B20(int a1)
{
  reinterpret_cast<Camera *>(static_cast<uintptr_t>(a1))->Camera::enter();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03B30  (binary VA: 0xa03b30)
// Original: Camera::exit()
// ----------------------------------------------------------------------------
int sub_A03B30(int a1)
{
  reinterpret_cast<Camera *>(static_cast<uintptr_t>(a1))->Camera::exit();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03B80  (binary VA: 0xa03b80)
// Original: Camera::hasCollisions() const
// ----------------------------------------------------------------------------
int sub_A03B80()
{
  return Camera::HasCollisionsDefault() ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A03B90  (binary VA: 0xa03b90)
// Original: Camera::getCameraPreset() const
// ----------------------------------------------------------------------------
int sub_A03B90(void *a1)
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      reinterpret_cast<const Camera *>(a1)->Camera::getCameraPreset()));
}

// ----------------------------------------------------------------------------
// Function: sub_A03BA0  (binary VA: 0xa03ba0)
// Original: Camera::setLookAtHeightOffset(float)
// ----------------------------------------------------------------------------
int sub_A03BA0(int a1, int a2)
{
  reinterpret_cast<Camera *>(static_cast<uintptr_t>(a1))->Camera::setLookAtHeightOffset(COERCE_FLOAT(a2));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03BB0  (binary VA: 0xa03bb0)
// Original: Camera::getLookAtHeightOffset() const
// ----------------------------------------------------------------------------
long double sub_A03BB0(int a1)
{
  return reinterpret_cast<const Camera *>(static_cast<uintptr_t>(a1))->Camera::getLookAtHeightOffset();
}

// ----------------------------------------------------------------------------
// Function: sub_A03BC0  (binary VA: 0xa03bc0)
// Original: Camera::getLookAtHeight() const
// ----------------------------------------------------------------------------
long double sub_A03BC0(int a1)
{
  return reinterpret_cast<const Camera *>(static_cast<uintptr_t>(a1))->Camera::getLookAtHeight();
}

// ----------------------------------------------------------------------------
// Function: sub_A03BE0  (binary VA: 0xa03be0)
// Original: sub_A03BE0
// ----------------------------------------------------------------------------
const void *sub_A03BE0(void *a1)
{
  return 
      reinterpret_cast<const SceneCamera *>(static_cast<const uint8_t *>(a1) - 100u)->SceneCamera::GetRtti();
}

// ----------------------------------------------------------------------------
// Function: sub_A03BF0  (binary VA: 0xa03bf0)
// Original: sub_A03BF0
// ----------------------------------------------------------------------------
int * sub_A03BF0()
{
  return reinterpret_cast<int *>(const_cast<void *>(SceneCamera::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: sub_A03C10  (binary VA: 0xa03c10)
// Original: sub_A03C10
// ----------------------------------------------------------------------------
int sub_A03C10(int a1)
{
  reinterpret_cast<SceneCamera *>(static_cast<uintptr_t>(a1) - 100u)->SceneCamera::removeCollisions();
  return a1 - 100;
}

// ----------------------------------------------------------------------------
// Function: sub_A03C20  (binary VA: 0xa03c20)
// Original: sub_A03C20
// ----------------------------------------------------------------------------
int sub_A03C20(int a1)
{
  reinterpret_cast<SceneCamera *>(static_cast<uintptr_t>(a1))->SceneCamera::removeCollisions();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03C30  (binary VA: 0xa03c30)
// Original: sub_A03C30
// ----------------------------------------------------------------------------
int sub_A03C30(int a1)
{
  reinterpret_cast<SceneCamera *>(static_cast<uintptr_t>(a1) - 100u)->SceneCamera::resetCollisions();
  return a1 - 100;
}

// ----------------------------------------------------------------------------
// Function: sub_A03C40  (binary VA: 0xa03c40)
// Original: sub_A03C40
// ----------------------------------------------------------------------------
int sub_A03C40(int a1)
{
  reinterpret_cast<SceneCamera *>(static_cast<uintptr_t>(a1))->SceneCamera::resetCollisions();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03C50  (binary VA: 0xa03c50)
// Original: sub_A03C50
// ----------------------------------------------------------------------------
int sub_A03C50(int a1)
{
  return reinterpret_cast<const SceneCamera *>(static_cast<uintptr_t>(a1) - 100u)->SceneCamera::hasCollisions() ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A03C70  (binary VA: 0xa03c70)
// Original: DebugCamera::hasCollisions() const
// ----------------------------------------------------------------------------
int sub_A03C70()
{
  return DebugCamera::HasCollisionsDefault() ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A03C80  (binary VA: 0xa03c80)
// Original: sub_A03C80
// ----------------------------------------------------------------------------
const void *sub_A03C80(int a1)
{
  return 
      reinterpret_cast<const CinematicCamera *>(static_cast<uintptr_t>(a1) - 100u)->CinematicCamera::GetRtti();
}

// ----------------------------------------------------------------------------
// Function: sub_A03C90  (binary VA: 0xa03c90)
// Original: sub_A03C90
// ----------------------------------------------------------------------------
int * sub_A03C90()
{
  return reinterpret_cast<int *>(const_cast<void *>(CinematicCamera::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: sub_A03F70  (binary VA: 0xa03f70)
// Original: Camera::setCameraPreset(const std::string&)
// ----------------------------------------------------------------------------
int sub_A03F70(int a1, int a2)
{
  reinterpret_cast<Camera *>(static_cast<uintptr_t>(a1))->Camera::setCameraPreset(
      *reinterpret_cast<const G4CowStringSlot *>(static_cast<uintptr_t>(a2)));
  return a1 + 96;
}

// ----------------------------------------------------------------------------
// Function: sub_A04F10  (binary VA: 0xa04f10)
// Original: sub_A04F10
// ----------------------------------------------------------------------------
uint32_t * sub_A04F10(uint32_t *a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t v4[19];

  v2 = (uint32_t *)G4_VCALL<int>(*a2, 72);
  sub_969B00(v4, v2);
  *a1 = v4[4];
  a1[1] = v4[5];
  a1[2] = v4[6];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A09EF0  (binary VA: 0xa09ef0)
// Original: sub_A09EF0
// ----------------------------------------------------------------------------
float * sub_A09EF0(float *a1, double a2, float *a3)
{
  float v3; // xmm4_4
  long double v4; // fst7
  float v5; // xmm0_4
  float v6; // xmm3_4
  float v8; // xmm2_4
  float v9; // xmm1_4
  float v10; // xmm0_4

  v3 = cos(0.017453292519943295 * a2);
  v4 = sin(0.017453292519943295 * a2);
  v5 = *a1 - *a3;
  v6 = v4;
  *a1 = v5;
  v8 = a1[1] - a3[1];
  v9 = (float)(v3 * v8) + (float)(v6 * v5);
  v10 = (float)(v5 * v3) - (float)(v8 * v6);
  a1[1] = v9;
  *a1 = v10;
  *a1 = v10 + *a3;
  a1[1] = v9 + a3[1];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A09FD0  (binary VA: 0xa09fd0)
// Original: sub_A09FD0
// ----------------------------------------------------------------------------
int sub_A09FD0(int a1, float a2)
{
  int result;
  int v3;
  float v4; // xmm2_4
  float v5; // xmm6_4
  float v6; // xmm3_4
  float v7; // xmm1_4
  float v8; // xmm3_4
  float v9; // xmm5_4
  float v10; // xmm2_4
  float v11; // xmm4_4
  float v12; // xmm1_4
  float v13; // xmm0_4
  float v14; // xmm2_4
  float v15; // xmm0_4
  float v16; // xmm2_4
  float v17; // xmm2_4

  result = a1;
  v3 = *(uint32_t *)(a1 + 52);
  switch ( v3 )
  {
    case 1:
      v4 = *(float *)(a1 + 60);
      if ( v4 > 0.0 )
      {
        v5 = (float)(a2 / v4) + *(float *)(a1 + 48);
        *(float *)(a1 + 48) = v5;
        if ( v5 > 1.0 )
        {
LABEL_16:
          v8 = *(float *)a1;
          *(uint32_t *)(a1 + 48) = 1065353216;
          v9 = *(float *)(a1 + 4);
          v10 = *(float *)(a1 + 12) - v8;
          v11 = *(float *)(a1 + 8);
          v12 = *(float *)(a1 + 16) - v9;
          v13 = *(float *)(a1 + 20) - v11;
LABEL_21:
          v15 = (float)(v13 + v11) + *(float *)(a1 + 44);
          v16 = (float)(v10 + v8) + *(float *)(a1 + 36);
          *(float *)(a1 + 28) = (float)(v12 + v9) + *(float *)(a1 + 40);
          *(float *)(a1 + 32) = v15;
          *(float *)(a1 + 24) = v16;
          return result;
        }
        goto LABEL_9;
      }
      goto LABEL_32;
    case 2:
      v14 = *(float *)(a1 + 60);
      v13 = 0.0;
      if ( v14 <= 0.0 )
      {
        v5 = *(float *)(a1 + 48);
      }
      else
      {
        v5 = (float)(a2 / v14) + *(float *)(a1 + 48);
        *(float *)(a1 + 48) = v5;
      }
      if ( v5 <= 1.0 && v14 > 0.0 )
        goto LABEL_27;
      goto LABEL_20;
    case 3:
      v17 = *(float *)(a1 + 60);
      v13 = 0.0;
      if ( *(uint8_t *)(a1 + 56) != 0 )
      {
        if ( v17 <= 0.0 )
        {
          v5 = *(float *)(a1 + 48);
        }
        else
        {
          v5 = (float)(a2 / v17) + *(float *)(a1 + 48);
          *(float *)(a1 + 48) = v5;
        }
        if ( v5 > 1.0 || v17 <= 0.0 )
        {
          *(uint8_t *)(a1 + 56) = 0;
          goto LABEL_16;
        }
LABEL_27:
        v8 = *(float *)a1;
        v9 = *(float *)(a1 + 4);
        v11 = *(float *)(a1 + 8);
        v10 = (float)(*(float *)(a1 + 12) - *(float *)a1) * v5;
        v12 = (float)(*(float *)(a1 + 16) - v9) * v5;
        v13 = (float)(*(float *)(a1 + 20) - v11) * v5;
        goto LABEL_21;
      }
      if ( v17 <= 0.0 )
      {
        v5 = *(float *)(a1 + 48);
      }
      else
      {
        v5 = *(float *)(a1 + 48) - (float)(a2 / v17);
        *(float *)(a1 + 48) = v5;
      }
      if ( v5 >= 0.0 && v17 > 0.0 )
        goto LABEL_27;
      *(uint8_t *)(a1 + 56) = 1;
LABEL_20:
      *(uint32_t *)(a1 + 48) = 0;
      v12 = 0.0;
      v8 = *(float *)a1;
      v10 = 0.0;
      v9 = *(float *)(a1 + 4);
      v11 = *(float *)(a1 + 8);
      goto LABEL_21;
    case 4:
      v4 = *(float *)(a1 + 60);
      if ( v4 > 0.0 )
      {
        v6 = *(float *)(a1 + 48);
        if ( v6 < *(float *)(a1 + 64) )
          v7 = a2 / v4;
        else
          v7 = a2 / (float)(*(float *)(a1 + 68) * v4);
        v5 = v7 + v6;
        *(float *)(a1 + 48) = v7 + v6;
LABEL_15:
        if ( v5 > 1.0 )
          goto LABEL_16;
LABEL_9:
        if ( v4 <= 0.0 )
          goto LABEL_16;
        goto LABEL_27;
      }
LABEL_32:
      v5 = *(float *)(a1 + 48);
      goto LABEL_15;
    default:
      return result;
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_CameraParameters_2b7d80::M_fill_insert  (binary VA: 0xa160a0)
// Original: std::vector<CameraParameters>::_M_fill_insert
// ----------------------------------------------------------------------------
void g4_std::vector_CameraParameters_2b7d80::M_fill_insert(int a1, double *a2, unsigned int a3, double **a4)
{
  int32_t v4;
  int v5;
  double *v6; // xmm0_4
  double *v7; // xmm0_4
  double *v8; // xmm1_4
  double *v9; // xmm2_4
  double *v10; // xmm3_4
  double *v11; // xmm4_4
  double *v12; // xmm5_4
  double *v13; // xmm6_4
  double **v14;
  uint32_t v15;
  double **v16;
  double *v17; // xmm0_4
  int32_t v18;
  char *v19;
  double **v20;
  uint32_t *v21;
  __m128 v22;
  __m128 v23;
  __m128 v24;
  __m128 v25;
  __m128 v26;
  __m128 v27;
  unsigned int v28;
  unsigned int v29;
  int v30;
  __m128 v31;
  __m128 v32;
  double *v33;
  unsigned int v34;
  __m128 v35;
  __m128 v36;
  __m128 v37;
  __m128 v38;
  __m128 v39;
  __m128 v40;
  __m128 v41;
  __m128 v42;
  __m128 v43;
  __m128 v44;
  __m128 v45;
  __m128 v46;
  double **v47;
  uint32_t *v48;
  double *v49; // xmm7_4
  int32_t v50;
  char *v51;
  double *v52; // xmm0_4
  char *v53;
  bool v54;
  unsigned int v55;
  int v56;
  int v57;
  bool v58;
  unsigned int v59;
  int32_t v60;
  double **v61;
  uint32_t *v62;
  uint32_t *v63;
  double *v64;
  uint32_t v65;
  uint32_t *v66;
  double *v67;
  uint32_t *v68;
  uint32_t *v69;
  uint32_t *v70;
  uint32_t *v71;
  int32_t v72;
  int32_t v73;
  double *v74;
  double *v75;
  uint32_t *v76;
  int32_t v77;
  uint32_t *v78;
  uint32_t *v79;
  double *v80;
  uint32_t *v81;
  int32_t v82;
  int32_t v83;
  int32_t v84;
  int32_t v85;
  size_t v86;
  int v87;
  __m128 v88;
  __m128 v89;
  __m128 v90;
  __m128 v91;
  __m128 v92;
  __m128 v93;
  unsigned int v94; // xmm0_4
  int v95;
  int v96;
  int32_t v97;
  int32_t v98;
  int v99; // xmm7_4
  int32_t v100;
  int v101;
  unsigned int v102;
  unsigned int v103;
  int v104;
  __m128 v105;
  unsigned int v106;
  __m128 v107;
  __m128 v108;
  __m128 v109;
  __m128 v110;
  double *v111;
  __m128 v112;
  __m128 v113;
  __m128 v114;
  __m128 v115;
  __m128 v116;
  __m128 v117;
  __m128 v118;
  __m128 v119;
  double **v120;
  uint32_t *v121;
  double *v122; // xmm7_4
  int32_t v123;
  char *v124;
  double *v125; // xmm0_4
  char *v126;
  alignas(16) double v127;
  unsigned int v128;
  unsigned int v129;
  unsigned int v130;
  unsigned int v131;
  unsigned int v132;
  unsigned int v133;
  unsigned int v134;
  int32_t v135;
  int32_t v136;
  __m128 v137;
  __m128 v138;
  __m128 v139;
  int32_t v140;
  unsigned int v141;
  double v142;
  alignas(16) double v143;
  double v144;
  __m128 v145;
  __m128 v146;
  __m128 v147;
  __m128 v148;
  __m128 v149;
  alignas(16) double v150;
  int32_t v151;
  double *v152;
  __m128 v153;

g4_m128_lane<int32_t>(v146, 0) = (int32_t)(uintptr_t)(a2);
  if ( a3 == 0 )
    return;
  v4 = *(uint32_t *)(a1 + 4);
  v5 = *(uint32_t *)(a1 + 8) - v4;
g4_m128_lane<int32_t>(v149, 0) = v4;
  if ( a3 <= 954437177 * (v5 >> 2) )
  {
    v6 = *a4;
g4_m128_lane<int32_t>(v145, 0) = 954437177 * ((v4 - (int)(uintptr_t)(a2)) >> 2);
    v152 = v6;
    v7 = a4[2];
    v141 = (unsigned int)(uintptr_t)(a4[1]);
    v128 = (unsigned int)(uintptr_t)(v7);
    v8 = a4[3];
    v9 = a4[4];
    v10 = a4[5];
    v11 = a4[6];
    v12 = a4[7];
    v13 = a4[8];
    if ( a3 <g4_m128_lane<int32_t>(v145, 0) )
    {
      v134 = (unsigned int)(uintptr_t)(a4[3]);
      v133 = (unsigned int)(uintptr_t)(v9);
      v132 = (unsigned int)(uintptr_t)(v10);
      v131 = (unsigned int)(uintptr_t)(v11);
g4_m128_lane<int32_t>(v139, 0) = 36 * a3;
      LODWORD(v142) = v4 - 36 * a3;
      v130 = (unsigned int)(uintptr_t)(v12);
      v129 = (unsigned int)(uintptr_t)(v13);
      sub_966400((uint32_t *)LODWORD(v142),g4_m128_lane<int32_t>(v149, 0),g4_m128_lane<int32_t>(v149, 0));
      v87 = 954437177 * (((int32_t)(LODWORD(v142) - (int)(uintptr_t)(a2))) >> 2);
      *(uint32_t *)(a1 + 4) += 36 * a3;
g4_m128_lane<int32_t>(v153, 0) = v87;
g4_m128_raw(v88) = v134;
g4_m128_raw(v89) = v133;
g4_m128_raw(v90) = v132;
g4_m128_raw(v91) = v131;
g4_m128_raw(v92) = v130;
g4_m128_raw(v93) = v129;
      if ( v87 > 0 )
      {
g4_m128_lane<int32_t>(v147, 0) =g4_m128_lane<int32_t>(v149, 0);
g4_m128_lane<int32_t>(v148, 0) = LODWORD(v142);
        v94 = v128;
g4_m128_lane<int32_t>(v145, 0) =g4_m128_lane<int32_t>(v149, 0) - 36;
        LODWORD(v144) =g4_m128_lane<int32_t>(v149, 0) - 24;
        v95 = LODWORD(v142) - 36;
        LODWORD(v143) =g4_m128_lane<int32_t>(v149, 0) - 12;
        v96 = LODWORD(v142) - 24;
        LODWORD(v150) = LODWORD(v142) - 12;
        do
        {
g4_m128_lane<int32_t>(v148, 0) -= 36;
          v97 =g4_m128_lane<int32_t>(v148, 0) - LODWORD(v142);
          v98 =g4_m128_lane<int32_t>(v145, 0);
          v99 = *(uint32_t *)(g4_m128_lane<int32_t>(v148, 0) - LODWORD(v142) + v95 + 36);
g4_m128_lane<int32_t>(v147, 0) -= 36;
          v100 =g4_m128_lane<int32_t>(v147, 0) -g4_m128_lane<int32_t>(v149, 0);
          *(uint32_t *)(v100 +g4_m128_lane<int32_t>(v145, 0) + 36) = v99;
          *(uint32_t *)(v100 + v98 + 40) = *(uint32_t *)(v97 + v95 + 40);
          *(uint32_t *)(v100 + v98 + 44) = *(uint32_t *)(v97 + v95 + 44);
          v101 = LODWORD(v144);
          *(uint32_t *)(v100 + LODWORD(v144) + 36) = *(uint32_t *)(v97 + v96 + 36);
          *(uint32_t *)(v100 + v101 + 40) = *(uint32_t *)(v97 + v96 + 40);
          *(uint32_t *)(v100 + v101 + 44) = *(uint32_t *)(v97 + v96 + 44);
          *(uint32_t *)(v100 + LODWORD(v143) + 36) = *(uint32_t *)(v97 + LODWORD(v150) + 36);
          *(uint32_t *)(v100 + LODWORD(v143) + 40) = *(uint32_t *)(v97 + LODWORD(v150) + 40);
          *(uint32_t *)(v100 + LODWORD(v143) + 44) = *(uint32_t *)(v97 + LODWORD(v150) + 44);
          --g4_m128_lane<int32_t>(v153, 0);
        }
        while (g4_m128_lane<int32_t>(v153, 0) != 0 );
        v128 = v94;
      }
g4_m128_lane<int32_t>(v153, 0) = (int32_t)(uintptr_t)(a2) +g4_m128_lane<int32_t>(v139, 0);
      if ( (double *)((char *)a2 +g4_m128_lane<int32_t>(v139, 0)) != a2 )
      {
        v102 = ((954437177 * ((unsigned int)(g4_m128_lane<int32_t>(v139, 0) - 36) >> 2)) & 0x3FFFFFFF) + 1;
        v103 = v102 >> 2;
        v104 = 4 * (v102 >> 2);
        if ( v102 <= 3 )
          goto LABEL_57;
        if ( v104 == 0 )
          goto LABEL_57;
        _mm_storel_ps(&v127, _mm_unpacklo_ps(v92, v93));
        _mm_storel_ps(&v144, _mm_unpacklo_ps(v90, v91));
        v105 = _mm_loadh_ps(_mm_loadl_ps(&v144), &v127);
        _mm_storel_ps((double *)g4_m128_ptr<uint64_t>(v146), _mm_unpacklo_ps(v88, v89));
        v106 = 0;
        v149 = v105;
        _mm_storel_ps(&v143, _mm_unpacklo_ps(G4_BITCAST<__m128>(v141), G4_BITCAST<__m128>(v128)));
        v139 = _mm_loadh_ps(_mm_loadl_ps(&v143), (const double *)g4_m128_ptr<uint64_t>(v146));
        _mm_storel_ps((double *)g4_m128_ptr<uint64_t>(v147), _mm_unpacklo_ps(v93, g4_to_m128((unsigned int)(uintptr_t)(v152))));
        v107 = _mm_loadh_ps(_mm_unpacklo_ps(v91, v92), (const double *)g4_m128_ptr<uint64_t>(v147));
        _mm_storel_ps(&v150, _mm_unpacklo_ps(v91, v92));
        v138 = v107;
        v108 = _mm_unpacklo_ps(G4_BITCAST<__m128>(v128), v88);
        _mm_storel_ps((double *)g4_m128_ptr<uint64_t>(v148), _mm_unpacklo_ps(v89, v90));
        v109 = _mm_loadh_ps(v108, (const double *)g4_m128_ptr<uint64_t>(v148));
        _mm_storel_ps(&v142, v108);
        v137 = v109;
        _mm_storel_ps((double *)g4_m128_ptr<uint64_t>(v145), _mm_unpacklo_ps(g4_to_m128((unsigned int)(uintptr_t)(v152)), G4_BITCAST<__m128>(v141)));
        v110 = _mm_loadh_ps(_mm_loadl_ps(&v127), (const double *)g4_m128_ptr<uint64_t>(v145));
        v146 = _mm_loadh_ps(_mm_loadl_ps((const double *)g4_m128_ptr<uint64_t>(v146)), &v144);
        v147 = _mm_loadh_ps(_mm_loadl_ps((const double *)g4_m128_ptr<uint64_t>(v147)), &v143);
        v148 = _mm_loadh_ps(_mm_loadl_ps((const double *)g4_m128_ptr<uint64_t>(v148)), &v150);
        v111 = a2;
        v145 = _mm_loadh_ps(_mm_loadl_ps((const double *)g4_m128_ptr<uint64_t>(v145)), &v142);
        LODWORD(v143) =g4_m128_lane<int32_t>(v88, 0);
        LODWORD(v150) =g4_m128_lane<int32_t>(v89, 0);
        LODWORD(v142) =g4_m128_lane<int32_t>(v90, 0);
        v140 =g4_m128_lane<int32_t>(v91, 0);
        v136 =g4_m128_lane<int32_t>(v92, 0);
        v135 =g4_m128_lane<int32_t>(v93, 0);
        LODWORD(v144) = v128;
        v112 = v138;
        v113 = v137;
        v114 = v146;
        v115 = v147;
        v116 = v148;
        v117 = v145;
        do
        {
          v118 = v139;
          ++v106;
          _mm_storel_ps(v111 + 14, v139);
          _mm_storeh_ps(v111 + 15, v118);
          v119 = v149;
          _mm_storel_ps(v111, v117);
          _mm_storeh_ps(v111 + 1, v117);
          _mm_storel_ps(v111 + 2, v116);
          _mm_storeh_ps(v111 + 3, v116);
          _mm_storel_ps(v111 + 4, v115);
          _mm_storeh_ps(v111 + 5, v115);
          _mm_storel_ps(v111 + 6, v114);
          _mm_storeh_ps(v111 + 7, v114);
          _mm_storel_ps(v111 + 8, v110);
          _mm_storeh_ps(v111 + 9, v110);
          _mm_storel_ps(v111 + 10, v113);
          _mm_storeh_ps(v111 + 11, v113);
          _mm_storel_ps(v111 + 12, v112);
          _mm_storeh_ps(v111 + 13, v112);
          _mm_storel_ps(v111 + 16, v119);
          _mm_storeh_ps(v111 + 17, v119);
          v111 += 18;
        }
        while ( v103 > v106 );
        v128 = LODWORD(v144);
g4_m128_lane<int32_t>(v88, 0) = LODWORD(v143);
g4_m128_lane<int32_t>(v146, 0) = (int32_t)(uintptr_t)(&a2[18 * v103]);
g4_m128_lane<int32_t>(v89, 0) = LODWORD(v150);
g4_m128_lane<int32_t>(v90, 0) = LODWORD(v142);
g4_m128_lane<int32_t>(v91, 0) = v140;
g4_m128_lane<int32_t>(v92, 0) = v136;
g4_m128_lane<int32_t>(v93, 0) = v135;
        if ( v102 != v104 )
        {
LABEL_57:
          v120 = (double **)g4_m128_lane<int32_t>(v146, 0);
          v121 = (uint32_t *)(g4_m128_lane<int32_t>(v146, 0) + 16);
          v122 = (double *)v141;
          v123 =g4_m128_lane<int32_t>(v146, 0) + 24;
          v151 =g4_m128_lane<int32_t>(v146, 0) + 12;
          do
          {
            *v120 = v152;
            v124 = (char *)v120 -g4_m128_lane<int32_t>(v146, 0);
            v125 = (double *)v128;
            v120[1] = v122;
            v126 = (char *)v121 - v151;
            v120[2] = v125;
            v120 += 9;
            v54 =g4_m128_lane<int32_t>(v153, 0) == (uint32_t)(uintptr_t)(v120);
            *(v121 - 1) =g4_m128_lane<int32_t>(v88, 0);
            *v121 =g4_m128_lane<int32_t>(v89, 0);
            v121[1] =g4_m128_lane<int32_t>(v90, 0);
            v121 += 9;
            *(uint32_t *)&v124[v123] =g4_m128_lane<int32_t>(v91, 0);
            *(uint32_t *)&v126[v123] =g4_m128_lane<int32_t>(v92, 0);
            *(uint32_t *)&v124[v123 + 8] =g4_m128_lane<int32_t>(v93, 0);
          }
          while ( !v54 );
        }
      }
    }
    else
    {
      v14 = (double **)g4_m128_lane<int32_t>(v149, 0);
g4_m128_lane<int32_t>(v153, 0) = a3 -g4_m128_lane<int32_t>(v145, 0);
      if ( a3 !=g4_m128_lane<int32_t>(v145, 0) )
      {
        v15 = a3 -g4_m128_lane<int32_t>(v145, 0);
g4_m128_lane<int32_t>(v148, 0) =g4_m128_lane<int32_t>(v149, 0) + 12;
        v16 = (double **)(g4_m128_lane<int32_t>(v149, 0) + 16);
        v17 = (double *)v128;
        v18 =g4_m128_lane<int32_t>(v149, 0);
        do
        {
          if ( v14 != nullptr )
          {
            *v14 = v152;
            v19 = (char *)v16 -g4_m128_lane<int32_t>(v148, 0);
            v14[1] = (double *)v141;
            v14[2] = v17;
            *(v16 - 1) = v8;
            *v16 = v9;
            v16[1] = v10;
            v14[6] = v11;
            *(uint32_t *)&v19[v18 + 24] = (uint32_t)(uintptr_t)(v12);
            v14[8] = v13;
          }
          v14 += 9;
          v16 += 9;
          --v15;
        }
        while ( v15 != 0 );
        v128 = (unsigned int)(uintptr_t)(v17);
        v14 = *(double ***)(a1 + 4);
      }
      v20 = &v14[9 *g4_m128_lane<int32_t>(v153, 0)];
      v21 = (uint32_t *)g4_m128_lane<int32_t>(v149, 0);
      *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v20);
      v134 = (unsigned int)(uintptr_t)(v8);
      v133 = (unsigned int)(uintptr_t)(v9);
      v132 = (unsigned int)(uintptr_t)(v10);
      v131 = (unsigned int)(uintptr_t)(v11);
      v130 = (unsigned int)(uintptr_t)(v12);
      v129 = (unsigned int)(uintptr_t)(v13);
      sub_966400(a2, v21, v20);
      *(uint32_t *)(a1 + 4) += 36 *g4_m128_lane<int32_t>(v145, 0);
g4_m128_raw(v22) = v134;
g4_m128_raw(v23) = v133;
g4_m128_raw(v24) = v132;
g4_m128_raw(v25) = v131;
g4_m128_raw(v26) = v130;
g4_m128_raw(v27) = v129;
      if ( (double *)g4_m128_lane<int32_t>(v149, 0) != a2 )
      {
        v28 = ((954437177 * ((unsigned int)(g4_m128_lane<int32_t>(v149, 0) - ((uint32_t)(uintptr_t)(a2) + 36)) >> 2)) & 0x3FFFFFFF) + 1;
        v29 = v28 >> 2;
        v30 = 4 * (v28 >> 2);
        if ( v28 <= 3 )
          goto LABEL_16;
        if ( v30 == 0 )
          goto LABEL_16;
        v31 = _mm_unpacklo_ps(G4_BITCAST<__m128>(v132), G4_BITCAST<__m128>(v131));
        _mm_storel_ps(&v127, _mm_unpacklo_ps(G4_BITCAST<__m128>(v130), G4_BITCAST<__m128>(v129)));
        _mm_storel_ps(&v144, v31);
        v32 = _mm_loadh_ps(v31, &v127);
        _mm_storel_ps((double *)g4_m128_ptr<uint64_t>(v146), _mm_unpacklo_ps(v22, v23));
        v33 = a2;
        v34 = 0;
        v153 = v32;
        _mm_storel_ps(&v143, _mm_unpacklo_ps(G4_BITCAST<__m128>(v141), G4_BITCAST<__m128>(v128)));
        v139 = _mm_loadh_ps(_mm_loadl_ps(&v143), (const double *)g4_m128_ptr<uint64_t>(v146));
        _mm_storel_ps((double *)g4_m128_ptr<uint64_t>(v147), _mm_unpacklo_ps(v27, g4_to_m128((unsigned int)(uintptr_t)(v152))));
        v35 = _mm_loadh_ps(_mm_unpacklo_ps(v25, v26), (const double *)g4_m128_ptr<uint64_t>(v147));
        _mm_storel_ps(&v150, _mm_unpacklo_ps(v25, v26));
        v138 = v35;
        v36 = _mm_unpacklo_ps(G4_BITCAST<__m128>(v128), v22);
        _mm_storel_ps((double *)g4_m128_ptr<uint64_t>(v148), _mm_unpacklo_ps(v23, v24));
        v37 = _mm_loadh_ps(v36, (const double *)g4_m128_ptr<uint64_t>(v148));
        _mm_storel_ps(&v142, v36);
        v137 = v37;
        _mm_storel_ps((double *)g4_m128_ptr<uint64_t>(v145), _mm_unpacklo_ps(g4_to_m128((unsigned int)(uintptr_t)(v152)), G4_BITCAST<__m128>(v141)));
        v38 = _mm_loadh_ps(_mm_loadl_ps(&v127), (const double *)g4_m128_ptr<uint64_t>(v145));
        v146 = _mm_loadh_ps(_mm_loadl_ps((const double *)g4_m128_ptr<uint64_t>(v146)), &v144);
        v147 = _mm_loadh_ps(_mm_loadl_ps((const double *)g4_m128_ptr<uint64_t>(v147)), &v143);
        v148 = _mm_loadh_ps(_mm_loadl_ps((const double *)g4_m128_ptr<uint64_t>(v148)), &v150);
        v145 = _mm_loadh_ps(_mm_loadl_ps((const double *)g4_m128_ptr<uint64_t>(v145)), &v142);
        LODWORD(v143) =g4_m128_lane<int32_t>(v22, 0);
        LODWORD(v150) =g4_m128_lane<int32_t>(v23, 0);
        LODWORD(v142) =g4_m128_lane<int32_t>(v24, 0);
        v140 =g4_m128_lane<int32_t>(v25, 0);
        v136 =g4_m128_lane<int32_t>(v26, 0);
        v135 =g4_m128_lane<int32_t>(v27, 0);
        LODWORD(v144) = v128;
        v39 = v138;
        v40 = v137;
        v41 = v146;
        v42 = v147;
        v43 = v148;
        v44 = v145;
        do
        {
          v45 = v139;
          ++v34;
          _mm_storel_ps(v33 + 14, v139);
          _mm_storeh_ps(v33 + 15, v45);
          v46 = v153;
          _mm_storel_ps(v33, v44);
          _mm_storeh_ps(v33 + 1, v44);
          _mm_storel_ps(v33 + 2, v43);
          _mm_storeh_ps(v33 + 3, v43);
          _mm_storel_ps(v33 + 4, v42);
          _mm_storeh_ps(v33 + 5, v42);
          _mm_storel_ps(v33 + 6, v41);
          _mm_storeh_ps(v33 + 7, v41);
          _mm_storel_ps(v33 + 8, v38);
          _mm_storeh_ps(v33 + 9, v38);
          _mm_storel_ps(v33 + 10, v40);
          _mm_storeh_ps(v33 + 11, v40);
          _mm_storel_ps(v33 + 12, v39);
          _mm_storeh_ps(v33 + 13, v39);
          _mm_storel_ps(v33 + 16, v46);
          _mm_storeh_ps(v33 + 17, v46);
          v33 += 18;
        }
        while ( v29 > v34 );
        v128 = LODWORD(v144);
g4_m128_lane<int32_t>(v22, 0) = LODWORD(v143);
g4_m128_lane<int32_t>(v146, 0) = (int32_t)(uintptr_t)(&a2[18 * v29]);
g4_m128_lane<int32_t>(v23, 0) = LODWORD(v150);
g4_m128_lane<int32_t>(v24, 0) = LODWORD(v142);
g4_m128_lane<int32_t>(v25, 0) = v140;
g4_m128_lane<int32_t>(v26, 0) = v136;
g4_m128_lane<int32_t>(v27, 0) = v135;
        if ( v28 != v30 )
        {
LABEL_16:
          v47 = (double **)g4_m128_lane<int32_t>(v146, 0);
          v48 = (uint32_t *)(g4_m128_lane<int32_t>(v146, 0) + 16);
          v49 = (double *)v141;
          v50 =g4_m128_lane<int32_t>(v146, 0) + 24;
          v151 =g4_m128_lane<int32_t>(v146, 0) + 12;
          do
          {
            *v47 = v152;
            v51 = (char *)v47 -g4_m128_lane<int32_t>(v146, 0);
            v52 = (double *)v128;
            v47[1] = v49;
            v53 = (char *)v48 - v151;
            v47[2] = v52;
            v47 += 9;
            v54 =g4_m128_lane<int32_t>(v149, 0) == (uint32_t)(uintptr_t)(v47);
            *(v48 - 1) =g4_m128_lane<int32_t>(v22, 0);
            *v48 =g4_m128_lane<int32_t>(v23, 0);
            v48[1] =g4_m128_lane<int32_t>(v24, 0);
            v48 += 9;
            *(uint32_t *)&v51[v50] =g4_m128_lane<int32_t>(v25, 0);
            *(uint32_t *)&v53[v50] =g4_m128_lane<int32_t>(v26, 0);
            *(uint32_t *)&v51[v50 + 8] =g4_m128_lane<int32_t>(v27, 0);
          }
          while ( !v54 );
        }
      }
    }
    return;
  }
  v55 = 954437177 * ((v4 - *(uint32_t *)a1) >> 2);
  if ( a3 > 119304647 - v55 )
    sub_1900180("vector::_M_fill_insert");
  v56 = a3;
  if ( v55 >= a3 )
    v56 = 954437177 * ((v4 - *(uint32_t *)a1) >> 2);
  v57 = 954437177 * (((int)(uintptr_t)(a2) - *(uint32_t *)a1) >> 2);
  v58 = __CFADD__(v56, v55);
  v59 = v56 + v55;
  if ( v58 || v59 > 0x71C71C7 )
  {
g4_m128_lane<int32_t>(v145, 0) = -4;
    v86 = 0xFFFFFFFC;
  }
  else
  {
    if ( v59 == 0 )
    {
g4_m128_lane<int32_t>(v146, 0) = 0;
g4_m128_lane<int32_t>(v145, 0) = 0;
      v60 = 0;
      goto LABEL_26;
    }
g4_m128_lane<int32_t>(v145, 0) = 36 * v59;
    v86 = 36 * v59;
  }
g4_m128_lane<int32_t>(v146, 0) = opNew(v86);
  v60 =g4_m128_lane<int32_t>(v146, 0);
LABEL_26:
  v61 = (double **)(v60 + 36 * v57);
g4_m128_lane<int32_t>(v149, 0) = a3;
  v62 = (uint32_t *)(v61 + 4);
  v63 = (uint32_t *)(v61 + 6);
  do
  {
    if ( v61 != nullptr )
    {
      *v61 = *a4;
      v61[1] = a4[1];
      v61[2] = a4[2];
      *(v62 - 1) = (uint32_t)(uintptr_t)(a4[3]);
      *v62 = (uint32_t)(uintptr_t)(a4[4]);
      v62[1] = (uint32_t)(uintptr_t)(a4[5]);
      *v63 = (uint32_t)(uintptr_t)(a4[6]);
      v63[1] = (uint32_t)(uintptr_t)(a4[7]);
      v63[2] = (uint32_t)(uintptr_t)(a4[8]);
    }
    v61 += 9;
    v62 += 9;
    v63 += 9;
    --g4_m128_lane<int32_t>(v149, 0);
  }
  while (g4_m128_lane<int32_t>(v149, 0) != 0 );
  v64 = a2;
  v65 =g4_m128_lane<int32_t>(v146, 0);
  v66 = *(uint32_t **)a1;
g4_m128_lane<int32_t>(v148, 0) = *(uint32_t *)a1;
  if ( (double *)g4_m128_lane<int32_t>(v148, 0) != a2 )
  {
    v67 = (double *)v66;
g4_m128_lane<int32_t>(v149, 0) =g4_m128_lane<int32_t>(v146, 0) + 24;
    v68 = v66 + 4;
    v69 = v66 + 6;
    v70 = (uint32_t *)g4_m128_lane<int32_t>(v146, 0);
g4_m128_lane<int32_t>(v153, 0) =g4_m128_lane<int32_t>(v146, 0) + 16;
    do
    {
      if ( v70 != nullptr )
      {
        *v70 = *(uint32_t *)v67;
        v70[1] = *((uint32_t *)v67 + 1);
        v70[2] = *((uint32_t *)v67 + 2);
        v71 = (uint32_t *)g4_m128_lane<int32_t>(v153, 0);
        *(uint32_t *)(g4_m128_lane<int32_t>(v153, 0) - 4) = *(v68 - 1);
        *v71 = *v68;
        v71[1] = v68[1];
        v72 =g4_m128_lane<int32_t>(v149, 0);
        *(uint32_t *)g4_m128_lane<int32_t>(v149, 0) = *v69;
        *(uint32_t *)(v72 + 4) = v69[1];
        *(uint32_t *)(v72 + 8) = v69[2];
      }
      v67 = (double *)((char *)v67 + 36);
      v70 += 9;
      v68 += 9;
g4_m128_lane<int32_t>(v153, 0) += 36;
      v69 += 9;
g4_m128_lane<int32_t>(v149, 0) += 36;
    }
    while ( a2 != v67 );
    v65 =g4_m128_lane<int32_t>(v146, 0) + 4 * (((unsigned int)(uintptr_t)(a2) -g4_m128_lane<int32_t>(v148, 0) - 36) >> 2) + 36;
    v64 = a2;
  }
  v73 = v65 + 36 * a3;
  v152 = *(double **)(a1 + 4);
g4_m128_lane<int32_t>(v148, 0) = v73;
  if ( v152 != v64 )
  {
    v74 = v64;
    v75 = v64;
    v76 = (uint32_t *)(v65 + 36 * a3);
    v77 = v73 + 16;
g4_m128_lane<int32_t>(v149, 0) = v73 + 24;
    v78 = (uint32_t *)(v75 + 2);
    v79 = (uint32_t *)(v74 + 3);
    v80 = a2;
g4_m128_lane<int32_t>(v153, 0) = v77;
    do
    {
      if ( v76 != nullptr )
      {
        *v76 = *(uint32_t *)v80;
        v76[1] = *((uint32_t *)v80 + 1);
        v76[2] = *((uint32_t *)v80 + 2);
        v81 = (uint32_t *)g4_m128_lane<int32_t>(v153, 0);
        *(uint32_t *)(g4_m128_lane<int32_t>(v153, 0) - 4) = *(v78 - 1);
        *v81 = *v78;
        v81[1] = v78[1];
        v82 =g4_m128_lane<int32_t>(v149, 0);
        *(uint32_t *)g4_m128_lane<int32_t>(v149, 0) = *v79;
        *(uint32_t *)(v82 + 4) = v79[1];
        *(uint32_t *)(v82 + 8) = v79[2];
      }
      v80 = (double *)((char *)v80 + 36);
      v76 += 9;
      v78 += 9;
g4_m128_lane<int32_t>(v153, 0) += 36;
      v79 += 9;
g4_m128_lane<int32_t>(v149, 0) += 36;
    }
    while ( v152 != v80 );
g4_m128_lane<int32_t>(v148, 0) += 4 * ((unsigned int)((char *)v152 - ((char *)a2 + 36)) >> 2) + 36;
  }
  if ( *(uint32_t *)a1 != 0 )
    opDelete(*(void **)a1);
  v83 =g4_m128_lane<int32_t>(v146, 0);
  v84 =g4_m128_lane<int32_t>(v148, 0);
  *(uint32_t *)a1 =g4_m128_lane<int32_t>(v146, 0);
  v85 =g4_m128_lane<int32_t>(v145, 0) + v83;
  *(uint32_t *)(a1 + 4) = v84;
  *(uint32_t *)(a1 + 8) = v85;
}

