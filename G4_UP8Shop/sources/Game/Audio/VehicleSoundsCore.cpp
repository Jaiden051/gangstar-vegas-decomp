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

extern "C" void g4r_b67690(void);
extern "C" void g4r_b67720(void);
extern "C" void g4r_b677c0(void);
extern "C" void g4r_b67840(void);
extern "C" void g4r_b678d0(void);
extern "C" void g4r_b67970(void);
extern "C" void g4r_b82230(void);
extern "C" void g4r_b82460(void);
extern "C" void g4r_b82640(void);
extern "C" void g4r_b82790(void);
extern "C" void g4r_b829e0(void);
extern "C" void g4r_b83440(void);
extern "C" void g4r_b83680(void);
extern "C" void g4r_b83910(void);
extern "C" void g4r_b83d30(void);
extern "C" void g4r_b83dc0(void);
extern "C" void g4r_b85380(void);
extern "C" void g4r_b853e0(void);
extern "C" void g4r_b856c0(void);
extern "C" void g4r_b85940(void);
extern "C" void g4r_b86ac0(void);
extern "C" void g4r_b87230(void);
extern "C" void g4r_b873d0(void);
extern "C" void g4r_b87460(void);
extern "C" void g4r_b87500(void);
extern "C" void g4r_b87570(void);
extern "C" void g4r_b87830(void);
extern "C" void g4r_b87b50(void);
extern "C" void g4r_b87d20(void);
extern "C" void g4r_b87da0(void);
extern "C" void g4r_b87e40(void);
extern "C" void g4r_b87ee0(void);
extern "C" void g4r_b87f70(void);
extern "C" void g4r_b88b10(void);
extern "C" void g4r_b88bf0(void);
extern "C" void g4r_b88cb0(void);
extern "C" void g4r_b88d30(void);
extern "C" void g4r_b88e00(void);
extern "C" void g4r_b89560(void);
extern "C" void g4r_b895b0(void);
extern "C" void g4r_b89600(void);
extern "C" void g4r_b89640(void);
extern "C" void g4r_b89680(void);
extern "C" void g4r_b896c0(void);
extern "C" void g4r_b89700(void);
extern "C" void g4r_b89740(void);
extern "C" void g4r_b89780(void);
extern "C" void g4r_b897c0(void);
extern "C" void g4r_b89880(void);
extern "C" void g4r_b89900(void);
extern "C" void g4r_b89980(void);
extern "C" void g4r_b89a00(void);
extern "C" void g4r_b89a90(void);
extern "C" void g4r_b89b30(void);
vox::DecoderMSWav::Self * sub_B83B50(uint32_t *a1);

// Moved verbatim from TU20_GLAdsPugixmlAndActorRegistry.cpp (Stage 1 Wave 2C-1 Move)
// ----------------------------------------------------------------------------
// Function: sub_B65DE0  (binary VA: 0xb65de0)
// Original: sub_B65DE0
// ----------------------------------------------------------------------------
uint32_t * sub_B65DE0(uint32_t *a1)
{
  reinterpret_cast<vox::vs::VSDataGeneratorBase *>(a1)->vox::vs::VSDataGeneratorBase::~VSDataGeneratorBase();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_B65E00  (binary VA: 0xb65e00)
// Original: sub_B65E00
// ----------------------------------------------------------------------------
uint32_t * sub_B65E00(uint32_t *a1)
{
  reinterpret_cast<vox::vs::VehicleSounds3DBase *>(a1)->vox::vs::VehicleSounds3DBase::~VehicleSounds3DBase();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_B65E20  (binary VA: 0xb65e20)
// Original: sub_B65E20
// ----------------------------------------------------------------------------
uint32_t * sub_B65E20(uint32_t *a1, uint32_t *a2)
{
  *a2 = a1[1];
  a2[1] = a1[2];
  a2[2] = a1[3];
  a2[3] = a1[4];
  a2[4] = a1[5];
  a2[5] = a1[6];
  a2[6] = a1[7];
  return a2;
}

// ----------------------------------------------------------------------------
// Function: sub_B65E60  (binary VA: 0xb65e60)
// Original: sub_B65E60
// ----------------------------------------------------------------------------
uint32_t * sub_B65E60(uint32_t *a1, uint32_t *a2)
{
  a1[1] = *a2;
  a1[2] = a2[1];
  a1[3] = a2[2];
  a1[4] = a2[3];
  a1[5] = a2[4];
  a1[6] = a2[5];
  a1[7] = a2[6];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_B65EA0  (binary VA: 0xb65ea0)
// Original: sub_B65EA0
// ----------------------------------------------------------------------------
uint32_t * sub_B65EA0(uint32_t *a1, uint32_t *a2)
{
  *a2 = a1[8];
  a2[1] = a1[9];
  a2[2] = a1[10];
  a2[3] = a1[11];
  a2[4] = a1[12];
  a2[5] = a1[13];
  a2[6] = a1[14];
  a2[7] = a1[15];
  a2[8] = a1[16];
  a2[9] = a1[17];
  a2[10] = a1[18];
  a2[11] = a1[19];
  return a2;
}

// ----------------------------------------------------------------------------
// Function: sub_B65EF0  (binary VA: 0xb65ef0)
// Original: sub_B65EF0
// ----------------------------------------------------------------------------
uint32_t * sub_B65EF0(uint32_t *a1, uint32_t *a2)
{
  a1[8] = *a2;
  a1[9] = a2[1];
  a1[10] = a2[2];
  a1[11] = a2[3];
  a1[12] = a2[4];
  a1[13] = a2[5];
  a1[14] = a2[6];
  a1[15] = a2[7];
  a1[16] = a2[8];
  a1[17] = a2[9];
  a1[18] = a2[10];
  a1[19] = a2[11];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_B65F40  (binary VA: 0xb65f40)
// Original: sub_B65F40
// ----------------------------------------------------------------------------
uint32_t * sub_B65F40(uint32_t *a1, uint32_t *a2)
{
  *a2 = a1[20];
  a2[1] = a1[21];
  a2[2] = a1[22];
  a2[3] = a1[23];
  a2[4] = a1[24];
  a2[5] = a1[25];
  a2[6] = a1[26];
  a2[7] = a1[27];
  a2[8] = a1[28];
  return a2;
}

// ----------------------------------------------------------------------------
// Function: sub_B65F80  (binary VA: 0xb65f80)
// Original: sub_B65F80
// ----------------------------------------------------------------------------
uint32_t * sub_B65F80(uint32_t *a1, uint32_t *a2)
{
  a1[20] = *a2;
  a1[21] = a2[1];
  a1[22] = a2[2];
  a1[23] = a2[3];
  a1[24] = a2[4];
  a1[25] = a2[5];
  a1[26] = a2[6];
  a1[27] = a2[7];
  a1[28] = a2[8];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_B66160  (binary VA: 0xb66160)
// Original: sub_B66160
// ----------------------------------------------------------------------------
int sub_B66160(const void *a1_raw, void *a2, int a3, int a4)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 8, a2, a3, a4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_B661A0  (binary VA: 0xb661a0)
// Original: sub_B661A0
// ----------------------------------------------------------------------------
int sub_B661A0(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 12, a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_B661D0  (binary VA: 0xb661d0)
// Original: sub_B661D0
// ----------------------------------------------------------------------------
int sub_B661D0(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 16, a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_B66200  (binary VA: 0xb66200)
// Original: sub_B66200
// ----------------------------------------------------------------------------
int sub_B66200(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 20, a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_B66230  (binary VA: 0xb66230)
// Original: sub_B66230
// ----------------------------------------------------------------------------
int sub_B66230(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 24, a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_B66260  (binary VA: 0xb66260)
// Original: sub_B66260
// ----------------------------------------------------------------------------
int sub_B66260(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 28, a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_B66290  (binary VA: 0xb66290)
// Original: sub_B66290
// ----------------------------------------------------------------------------
int sub_B66290(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 32, a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_B669A0  (binary VA: 0xb669a0)
// Original: sub_B669A0
// ----------------------------------------------------------------------------
void sub_B669A0(uint32_t *a1)
{
  reinterpret_cast<vox::vs::VehicleSounds3DBase *>(a1)->vox::vs::VehicleSounds3DBase::~VehicleSounds3DBase();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B669D0  (binary VA: 0xb669d0)
// Original: sub_B669D0
// ----------------------------------------------------------------------------
void sub_B669D0(uint32_t *a1)
{
  reinterpret_cast<vox::vs::VSDataGeneratorBase *>(a1)->vox::vs::VSDataGeneratorBase::~VSDataGeneratorBase();
  opDelete(a1);
}

// Address:   0xb66ab0 (size: 88 bytes)
// Symbol:    sub_B66AB0
// Demangled: sub_B66AB0
// ============================================================================
int (**sub_B66AB0(void *a1_ptr))(int)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  void (***v1)(uint32_t);

  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_206A9C8);
  v1 = *(void (****)(uint32_t))(a1 + 4);
  if ( v1 != nullptr )
  {
    (**v1)(*(uint32_t *)(a1 + 4));
    VoxFreeInternal(*(void **)(a1 + 4));
  }
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_206AF10);
  return (int (**)(int))(uintptr_t)(&off_206AF10);
}
// ----------------------------------------------------------------------------
// Function: sub_B67690  (binary VA: 0xb67690)
// Original: sub_B67690
// ----------------------------------------------------------------------------
int sub_B67690(uint32_t *a1, uint32_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b67690)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_B67720  (binary VA: 0xb67720)
// Original: sub_B67720
// ----------------------------------------------------------------------------
int sub_B67720(uint32_t *a1, uint32_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b67720)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_B677C0  (binary VA: 0xb677c0)
// Original: sub_B677C0
// ----------------------------------------------------------------------------
int sub_B677C0(uint32_t *a1, uint32_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b677c0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_B67840  (binary VA: 0xb67840)
// Original: sub_B67840
// ----------------------------------------------------------------------------
int sub_B67840(uint32_t *a1, uint32_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b67840)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_B678D0  (binary VA: 0xb678d0)
// Original: sub_B678D0
// ----------------------------------------------------------------------------
int sub_B678D0(uint32_t *a1, uint32_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b678d0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_B67970  (binary VA: 0xb67970)
// Original: sub_B67970
// ----------------------------------------------------------------------------
int sub_B67970(uint32_t *a1, uint32_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b67970)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_B68F30  (binary VA: 0xb68f30)
// Original: sub_B68F30
// ----------------------------------------------------------------------------
void sub_B68F30(void *a1)
{
  reinterpret_cast<vox::vs::VehicleSounds *>(a1)->vox::vs::VehicleSounds::~VehicleSounds();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B82140  (binary VA: 0xb82140)
// Original: sub_B82140
// ----------------------------------------------------------------------------
uint32_t * sub_B82140(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_206A838);
  return a1;
}



// ============================================================================
// Address:   0xb82180 (size: 173 bytes)
// Symbol:    sub_B82180
// Demangled: sub_B82180
// ============================================================================
struct vox::VoxFilter::Self *sub_B82180(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_206A868);
  vox::Vox3DEmitterParameters::Construct((vox::Vox3DEmitterParameters::Self *)(a1 + 1));
  a1[16] = -1082130432;
  a1[8] = 0;
  a1[9] = 0;
  a1[10] = 0;
  a1[11] = 0;
  a1[12] = 0;
  a1[13] = 0;
  a1[14] = 0;
  a1[15] = 0;
  a1[17] = 0;
  a1[19] = 0;
  a1[20] = 0;
  a1[21] = 0;
  a1[22] = 0;
  a1[23] = 0;
  a1[24] = 0;
  a1[25] = 0;
  a1[26] = 0;
  a1[27] = 0;
  a1[28] = 0;
  a1[18] = 1065353216;
  vox::VoxFilter::VoxFilter((vox::VoxFilter::Self *)(a1 + 29));
  vox::VoxFilter::VoxFilter((vox::VoxFilter::Self *)(a1 + 39));
  vox::VoxFilter::VoxFilter((vox::VoxFilter::Self *)(a1 + 49));
  return vox::VoxFilter::VoxFilter((vox::VoxFilter::Self *)(a1 + 59));
}
// ----------------------------------------------------------------------------
// Function: sub_B82230  (binary VA: 0xb82230)
// Original: sub_B82230
// ----------------------------------------------------------------------------
int sub_B82230(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_b82230)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B82460  (binary VA: 0xb82460)
// Original: sub_B82460
// ----------------------------------------------------------------------------
int sub_B82460(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_b82460)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B82640  (binary VA: 0xb82640)
// Original: sub_B82640
// ----------------------------------------------------------------------------
int sub_B82640(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_b82640)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B82790  (binary VA: 0xb82790)
// Original: sub_B82790
// ----------------------------------------------------------------------------
int * sub_B82790(int a1, int *a2, int *a3)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_b82790)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_B829E0  (binary VA: 0xb829e0)
// Original: sub_B829E0
// ----------------------------------------------------------------------------
float * sub_B829E0(int a1, float *a2, float *a3, float *a4)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_b829e0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_B82D50  (binary VA: 0xb82d50)
// Original: sub_B82D50
// ----------------------------------------------------------------------------
uint32_t * sub_B82D50(uint32_t *a1)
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
// Function: sub_B82E30  (binary VA: 0xb82e30)
// Original: sub_B82E30
// ----------------------------------------------------------------------------
int sub_B82E30(int *a1)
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
// Function: sub_B82F10  (binary VA: 0xb82f10)
// Original: sub_B82F10
// ----------------------------------------------------------------------------
int sub_B82F10(uint8_t a1)
{
  dword_20DDE8C = a1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_B82F30  (binary VA: 0xb82f30)
// Original: sub_B82F30
// ----------------------------------------------------------------------------
long double sub_B82F30(int a1, int a2, int a3, float a4, float a5)
{
  float v5; // xmm0_4
  float v6; // xmm1_4

  v5 = a4;
  if ( a5 != a4 )
  {
    v6 = (1.0 - cos((float)((float)((float)(a3 - a1) / (float)(a2 - a1)) * 3.1415927f))) * 0.5;
    return (float)(a4 + (float)(v6 * (float)(a5 - a4)));
  }
  return v5;
}

// ----------------------------------------------------------------------------
// Function: sub_B82FE0  (binary VA: 0xb82fe0)
// Original: sub_B82FE0
// ----------------------------------------------------------------------------
long double sub_B82FE0(float a1, float a2, float a3, float a4, float a5)
{
  float v5; // xmm0_4
  float v6; // xmm1_4

  v5 = a4;
  if ( a5 != a4 )
  {
    v6 = (1.0 - cos((float)((float)((float)(a3 - a1) / (float)(a2 - a1)) * 3.1415927f))) * 0.5;
    return (float)(a4 + (float)(v6 * (float)(a5 - a4)));
  }
  return v5;
}

// ----------------------------------------------------------------------------
// Function: sub_B83090  (binary VA: 0xb83090)
// Original: sub_B83090
// ----------------------------------------------------------------------------
long double sub_B83090(int a1, int a2, int a3, float a4, float a5)
{
  return (float)((float)((float)((float)(a5 - a4) / (float)(a2 - a1)) * (float)(a3 - a1)) + a4);
}

// ----------------------------------------------------------------------------
// Function: sub_B830E0  (binary VA: 0xb830e0)
// Original: sub_B830E0
// ----------------------------------------------------------------------------
long double sub_B830E0(float a1, float a2, float a3, float a4, float a5)
{
  return (float)((float)((float)((float)(a5 - a4) / (float)(a2 - a1)) * (float)(a3 - a1)) + a4);
}

// ----------------------------------------------------------------------------
// Function: sub_B83130  (binary VA: 0xb83130)
// Original: sub_B83130
// ----------------------------------------------------------------------------
long double sub_B83130(int a1, int a2, int a3, float a4, float a5)
{
  float v5; // xmm0_4
  float v6; // xmm2_4
  float v7; // xmm2_4
  float v9; // xmm2_4

  v5 = a4;
  if ( a4 != a5 )
  {
    v6 = (float)(a3 - a1) / (float)(a2 - a1);
    if ( (float)(a5 - a4) < 0.0 )
    {
      v9 = a5 - sin((float)((float)(v6 + 1.0) * 1.5707964f)) * (float)(a5 - a4);
      if ( a5 > v9 )
        return a5;
      else
        return fminf(a4, v9);
    }
    else
    {
      v5 = a4;
      v7 = sin((float)(v6 * 1.5707964f)) * (float)(a5 - a4) + a4;
      if ( a4 <= v7 )
        return fminf(v7, a5);
    }
  }
  return v5;
}

// ----------------------------------------------------------------------------
// Function: sub_B83270  (binary VA: 0xb83270)
// Original: sub_B83270
// ----------------------------------------------------------------------------
long double sub_B83270(float a1, float a2, float a3, float a4, float a5)
{
  float v5; // xmm0_4
  float v6; // xmm5_4
  float v7; // xmm4_4
  float v8; // xmm2_4
  float v10; // xmm2_4

  v5 = a4;
  if ( a4 != a5 )
  {
    v6 = a2 - a1;
    v7 = a3 - a1;
    if ( (float)(a5 - a4) < 0.0 )
    {
      v10 = a5 - sin((float)((float)((float)(v7 / v6) + 1.0) * 1.5707964f)) * (float)(a5 - a4);
      if ( a5 > v10 )
        return a5;
      else
        return fminf(a4, v10);
    }
    else
    {
      v5 = a4;
      v8 = sin((float)((float)(v7 / v6) * 1.5707964f)) * (float)(a5 - a4) + a4;
      if ( a4 <= v8 )
        return fminf(v8, a5);
    }
  }
  return v5;
}

// ----------------------------------------------------------------------------
// Function: sub_B833C0  (binary VA: 0xb833c0)
// Original: sub_B833C0
// ----------------------------------------------------------------------------
unsigned int sub_B833C0(int a1, char *s1, char *s2)
{
  return (unsigned int)strcasecmp(s1, s2) >> 31;
}

// ----------------------------------------------------------------------------
// Function: sub_B83440  (binary VA: 0xb83440)
// Original: sub_B83440
// ----------------------------------------------------------------------------
int sub_B83440(int a1, char *src)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b83440)((uint32_t)a1, (uint32_t)(uintptr_t)src);
}

// ----------------------------------------------------------------------------
// Function: sub_B83680  (binary VA: 0xb83680)
// Original: sub_B83680
// ----------------------------------------------------------------------------
signed int sub_B83680(int a1, uint32_t *a2)
{
  return (signed int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b83680)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_B837D0  (binary VA: 0xb837d0)
// Original: sub_B837D0
// ----------------------------------------------------------------------------
uint32_t ** sub_B837D0(int a1, uint32_t **a2, int a3, int a4, int *a5, int *a6, int a7)
{
  uint32_t **result;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int64_t v14; // 0:esi.4,4:edi.4
  int64_t v15; // 0:esi.4,4:edi.4

  result = a2;
  v14 = *(uint64_t *)(a4 + 16);
  if ( v14 != 0 )
  {
    if ( *(int *)(a4 + 8) > 0 )
    {
      v12 = 0;
      while ( 1 )
      {
        v15 = *(uint64_t *)(a4 + 24) + v14;
        *(uint64_t *)(a4 + 24) = v15;
        *a5 = HIDWORD(v15);
        ++v12;
        *(*a2)++ += ((int32_t)(*(int16_t *)(a3 + 2 * (*a6 >> 14))
                    + (((*(int16_t *)(a3 + 2 * (*a6 >> 14) + 2) - *(int16_t *)(a3 + 2 * (*a6 >> 14))) * (*a6 & 0x3FFF)) >> 14))
                   * SHIDWORD(v15)) >> 14;
        *a6 += a7;
        if ( v12 >= (int32_t)*(uint32_t *)(a4 + 8) )
          break;
        v14 = *(uint64_t *)(a4 + 16);
      }
    }
  }
  else
  {
    v13 = *(uint32_t *)(a4 + 28);
    *a5 = v13;
    if ( *(int *)(a4 + 8) > 0 )
    {
      v9 = *a6;
      v10 = 0;
      while ( 1 )
      {
        ++v10;
        v11 = *(int16_t *)(a3 + 2 * (v9 >> 14));
        *(*a2)++ += (v13 * (v11 + (((*(int16_t *)(a3 + 2 * (v9 >> 14) + 2) - v11) * (v9 & 0x3FFF)) >> 14))) >> 14;
        v9 = *a6 + a7;
        *a6 = v9;
        if ( (int32_t)*(uint32_t *)(a4 + 8) <= v10 )
          break;
        v13 = *a5;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_B83910  (binary VA: 0xb83910)
// Original: sub_B83910
// ----------------------------------------------------------------------------
int sub_B83910(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_b83910)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B83B50  (binary VA: 0xb83b50)
// Original: sub_B83B50
// ----------------------------------------------------------------------------
vox::DecoderMSWav::Self * sub_B83B50(uint32_t *a1)
{
  int v1;
  vox::DecoderMSWav::Self *result;
  vox::VoxThread::Self *v3;
  union { vox::DecoderNative::Self *v4; int v5; vox::DecoderMSWav::Self *v6; int v7; };
  alignas(16) uint32_t v8[7];

  vox::VoxThread::GetCurThreadId(v3);
  switch ( a1[16] )
  {
    case 0:
      v1 = a1[20];
      v8[2] = 16;
      v8[3] = v1;
      v8[1] = a1[17];
      v8[0] = 1;
      v5 = VoxAllocInternal(
             0x14u,
             0,
             (int)(uintptr_t)("F:\\G4\\G4_UP8Shop\\androidPort\\GameSpecific\\..\\..\\project_vs\\..\\sources\\\\..\\lib\\vox\\Plugin"
                  "s\\VehicleSounds\\vehicle_sounds.cpp"),
             (int)(uintptr_t)("GetDecoder"),
             920);
      vox::DecoderRaw::Construct(v5, v8);
      result = (vox::DecoderMSWav::Self *)v5;
      break;
    case 1:
    case 2:
    case 3:
      v6 = (vox::DecoderMSWav::Self *)VoxAllocInternal(
                                  0x48u,
                                  0,
                                  (int)(uintptr_t)("F:\\G4\\G4_UP8Shop\\androidPort\\GameSpecific\\..\\..\\project_vs\\..\\sources\\\\"
                                       "..\\lib\\vox\\Plugins\\VehicleSounds\\vehicle_sounds.cpp"),
                                  (int)(uintptr_t)("GetDecoder"),
                                  926);
      vox::DecoderMSWav::Construct(v6);
      result = v6;
      break;
    case 4:
      v8[0] = -1;
      v7 = VoxAllocInternal(
             8u,
             0,
             (int)(uintptr_t)("F:\\G4\\G4_UP8Shop\\androidPort\\GameSpecific\\..\\..\\project_vs\\..\\sources\\\\..\\lib\\vox\\Plugin"
                  "s\\VehicleSounds\\vehicle_sounds.cpp"),
             (int)(uintptr_t)("GetDecoder"),
             932);
      vox::DecoderMPC8::Construct(v7, v8);
      result = (vox::DecoderMSWav::Self *)v7;
      break;
    case 5:
      result = (vox::DecoderMSWav::Self *)VoxAllocInternal(
                                      0xCu,
                                      0,
                                      (int)(uintptr_t)("F:\\G4\\G4_UP8Shop\\androidPort\\GameSpecific\\..\\..\\project_vs\\..\\source"
                                           "s\\\\..\\lib\\vox\\Plugins\\VehicleSounds\\vehicle_sounds.cpp"),
                                      (int)(uintptr_t)("GetDecoder"),
                                      936);
      *((uint32_t *)result + 1) = 0;
      *(uint32_t *)result = ((uint32_t)(uintptr_t)&off_208CF88);
      break;
    case 6:
      v4 = (vox::DecoderNative::Self *)VoxAllocInternal(
                                   0x90u,
                                   0,
                                   (int)(uintptr_t)("F:\\G4\\G4_UP8Shop\\androidPort\\GameSpecific\\..\\..\\project_vs\\..\\sources\\"
                                        "\\..\\lib\\vox\\Plugins\\VehicleSounds\\vehicle_sounds.cpp"),
                                   (int)(uintptr_t)("GetDecoder"),
                                   940);
      vox::DecoderNative::Construct(v4);
      result = (vox::DecoderMSWav::Self *)(v4);
      break;
    default:
      result = nullptr;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_B83D30  (binary VA: 0xb83d30)
// Original: sub_B83D30
// ----------------------------------------------------------------------------
int sub_B83D30(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_b83d30)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B83DC0  (binary VA: 0xb83dc0)
// Original: sub_B83DC0
// ----------------------------------------------------------------------------
int sub_B83DC0(int a1, int a2, signed int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_b83dc0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_B842A0  (binary VA: 0xb842a0)
// Original: sub_B842A0
// ----------------------------------------------------------------------------
int sub_B842A0(int a1, uint32_t *a2, int a3, int a4)
{
  int v4;
  int v5;
  int v6;
  int v7;
  int result;
  float v9; // xmm0_4
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int64_t v16; // rax
  int v17;
  int v18;
  int v19;
  uint32_t *v20;
  int v21;
  int v22;
  bool v23;
  bool v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int64_t v29; // rax
  int v30;
  int v31;
  alignas(8) int64_t v34;
  alignas(8) int64_t v35;
  alignas(8) int64_t v36;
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
  int v49;
  int v50[4];
  int v51[4];
  uint32_t v52[11];

  v4 = a1;
  vox::VoxThread::GetCurThreadId(nullptr);
  v5 = 1;
  if ( ((int32_t)(*(uint32_t *)(v4 + 216) * ((int32_t)((*(uint32_t *)(v4 + 68) << 14)) / a4))) >> 14 != 0 )
    v5 = ((int32_t)(*(uint32_t *)(a1 + 216) * ((int32_t)((*(uint32_t *)(a1 + 68) << 14)) / a4))) >> 14;
  v6 = 0;
  v47 = v5;
  if ( *(uint32_t *)(a1 + 36) != 2 && *(int *)(a1 + 204) >= 0 )
    v6 = *(uint32_t *)(a1 + 204);
  v7 = a3;
  *(uint32_t *)(a1 + 96) = v6;
  v45 = v7 - v6;
  v43 = v47 * (v7 - v6);
  v41 = (v43 >> 14) + 3;
  v50[0] = *(uint32_t *)(*(uint32_t *)(a1 + 228) + 24 * *(uint32_t *)(a1 + 244) + 12);
  vox::VoxThread::GetCurThreadId(nullptr);
  result = dword_20DDE70;
  if ( 4 * v41 > (int32_t)dword_20DDE70 )
  {
    if ( dword_20DDE74 != 0 )
      VoxFreeInternal((void *)dword_20DDE74);
    result = VoxAllocInternal(
               4 * v41,
               0,
               (int)(uintptr_t)("F:\\G4\\G4_UP8Shop\\androidPort\\GameSpecific\\..\\..\\project_vs\\..\\sources\\\\..\\lib\\vox\\Plug"
                    "ins\\VehicleSounds\\vehicle_sounds.cpp"),
               (int)(uintptr_t)("GetWorkBuffer"),
               958);
    dword_20DDE74 = result;
    if ( result == 0 )
    {
      dword_20DDE70 = 0;
LABEL_12:
      *(uint32_t *)(a1 + 212) = 0;
      return result;
    }
    dword_20DDE70 = 4 * v41;
    result = 4 * v41;
  }
  if ( result == 0 )
    goto LABEL_12;
  result = ((sub_B83DC0(a1, dword_20DDE74, 2 * v41, v43) / 2) << 14) / v47;
  if ( result <= 0 )
    goto LABEL_12;
  v9 = (float)a4 * 0.003f;
  v44 = dword_20DDE74;
  v10 = (int)v9;
  if ( v45 <= result )
  {
    v11 = *(uint32_t *)(a1 + 208);
    if ( *(uint8_t *)(a1 + 92) != 0 )
    {
      v37 = *(uint32_t *)(a1 + 212);
      if ( v11 > v37 )
      {
        if ( v11 == *(uint32_t *)(a1 + 100) )
        {
          v10 = *(uint32_t *)(a1 + 112);
          *(uint32_t *)(a1 + 108) = v10;
        }
        else
        {
          if ( *(int *)(a1 + 96) > 0 )
            v10 = *(uint32_t *)(a1 + 168);
          *(uint32_t *)(a1 + 104) = v10;
          *(uint32_t *)(a1 + 100) = v11;
          *(uint32_t *)(a1 + 112) = v10;
          *(uint32_t *)(a1 + 108) = v10;
        }
        if ( v45 < v10 )
          *(uint32_t *)(a1 + 108) = v45;
        v12 = -1;
LABEL_24:
        if ( *(int *)(a1 + 112) > 0 || *(int *)(a1 + 148) > 0 )
          v51[0] = v37;
        else
          v51[0] = v11;
        if ( v12 < 0 )
        {
          v14 = *(uint32_t *)(a1 + 108);
          *(uint32_t *)(a1 + 132) = v45 - v14;
          v15 = *(uint32_t *)(a1 + 96);
        }
        else
        {
          v13 = *(uint32_t *)(a1 + 96);
          v14 = *(uint32_t *)(a1 + 108);
          *(uint32_t *)(a1 + 132) = v12 - v13 - v14;
          v15 = v13;
        }
        a2 += v15;
        if ( v14 <= 0 )
          goto LABEL_29;
LABEL_55:
        HIDWORD(v36) = v11 - v37;
        LODWORD(v36) = 0;
        v29 = v36 / *(int *)(a1 + 112);
        *(uint32_t *)(a1 + 116) = v29;
        LODWORD(v29) = v51[0];
        *(uint32_t *)(a1 + 120) = HIDWORD(v29);
        *(uint32_t *)(a1 + 128) = v29;
        *(uint32_t *)(a1 + 124) = 0;
        sub_B837D0(a1, &a2, v44, a1 + 100, v51, v50, v47);
        v30 = *(uint32_t *)(a1 + 108);
        v31 = *(uint32_t *)(a1 + 112) - v30;
        v45 -= v30;
        *(uint32_t *)(a1 + 112) = v31;
        if ( v45 > 0 && v31 == 0 )
          v51[0] = *(uint32_t *)(a1 + 208);
        goto LABEL_29;
      }
    }
    else
    {
      v37 = *(uint32_t *)(a1 + 212);
    }
    v12 = -1;
    if ( v11 < v37 )
    {
      if ( *(uint32_t *)(a1 + 136) == v11 )
      {
        v10 = *(uint32_t *)(a1 + 148);
        v12 = 0;
        *(uint32_t *)(a1 + 144) = v10;
      }
      else
      {
        if ( *(uint32_t *)(a1 + 36) == 2 && (v12 = *(uint32_t *)(a1 + 204), v45 > v12) )
        {
          v10 = *(uint32_t *)(a1 + 168);
          *(uint32_t *)(a1 + 140) = v10;
        }
        else
        {
          *(uint32_t *)(a1 + 140) = v10;
          v12 = 0;
        }
        *(uint32_t *)(a1 + 136) = v11;
        *(uint32_t *)(a1 + 148) = v10;
        *(uint32_t *)(a1 + 144) = v10;
      }
      if ( v45 < v12 + v10 )
        *(uint32_t *)(a1 + 144) = v45 - v12;
    }
    goto LABEL_24;
  }
  v22 = *(uint32_t *)(a1 + 96);
  *(uint32_t *)(a1 + 176) = v10;
  v49 = v22;
  v42 = result + v22 - v10;
  v24 = __OFSUB__(v22, v42);
  v23 = v22 == v42;
  v25 = (int)v9;
  if ( !((v10 - result < 0) ^ v24 | v23) )
  {
    *(uint32_t *)(a1 + 176) = result;
    v25 = result;
    v42 = v49;
  }
  v26 = *(uint32_t *)(a1 + 212);
  v23 = *(uint8_t *)(a1 + 92) == 0;
  *(uint32_t *)(a1 + 180) = v25;
  *(uint32_t *)(a1 + 184) = v25;
  *(uint32_t *)(a1 + 172) = 0;
  v11 = *(uint32_t *)(a1 + 208);
  v37 = v26;
  if ( !v23 && v11 > v26 )
  {
    if ( v11 == *(uint32_t *)(a1 + 100) )
    {
      v10 = *(uint32_t *)(a1 + 112);
      *(uint32_t *)(a1 + 108) = v10;
    }
    else
    {
      if ( v49 > 0 )
        v10 = *(uint32_t *)(a1 + 168);
      *(uint32_t *)(a1 + 104) = v10;
      *(uint32_t *)(a1 + 100) = v11;
      *(uint32_t *)(a1 + 112) = v10;
      *(uint32_t *)(a1 + 108) = v10;
    }
    if ( v42 < v10 )
    {
      *(uint32_t *)(a1 + 100) = -1;
      *(uint32_t *)(a1 + 104) = 0;
      *(uint32_t *)(a1 + 108) = 0;
      *(uint32_t *)(a1 + 112) = 0;
      *(uint32_t *)(a1 + 116) = 0;
      *(uint32_t *)(a1 + 120) = 0;
      *(uint32_t *)(a1 + 124) = 0;
      *(uint32_t *)(a1 + 128) = 0;
    }
  }
  else if ( v11 < v26 )
  {
    if ( *(uint32_t *)(a1 + 136) == v11 )
    {
      v10 = *(uint32_t *)(a1 + 148);
      v40 = 0;
      *(uint32_t *)(a1 + 144) = v10;
    }
    else
    {
      if ( *(uint32_t *)(a1 + 36) == 2 && (v40 = *(uint32_t *)(a1 + 204), v45 > v40) )
      {
        v10 = *(uint32_t *)(a1 + 168);
        *(uint32_t *)(a1 + 140) = v10;
      }
      else
      {
        *(uint32_t *)(a1 + 140) = v10;
        v40 = 0;
      }
      *(uint32_t *)(a1 + 136) = v11;
      *(uint32_t *)(a1 + 148) = v10;
      *(uint32_t *)(a1 + 144) = v10;
    }
    if ( v42 < v10 )
    {
      *(uint32_t *)(a1 + 136) = -1;
      *(uint32_t *)(a1 + 140) = 0;
      *(uint32_t *)(a1 + 144) = 0;
      *(uint32_t *)(a1 + 148) = 0;
      *(uint32_t *)(a1 + 152) = 0;
      *(uint32_t *)(a1 + 156) = 0;
      *(uint32_t *)(a1 + 160) = 0;
      *(uint32_t *)(a1 + 164) = 0;
    }
    v51[0] = v26;
    if ( v40 < 0 )
      goto LABEL_53;
    v27 = *(uint32_t *)(a1 + 108);
    v28 = v40;
LABEL_54:
    v45 = result;
    a2 += v49;
    *(uint32_t *)(a1 + 132) = v28 - v49 - v27;
    if ( v27 > 0 )
      goto LABEL_55;
LABEL_29:
    v52[7] = v51[0];
    v52[2] = *(uint32_t *)(a1 + 132);
    v52[0] = -1;
    v52[1] = 0;
    memset(&v52[3], 0, 16);
    sub_B837D0(a1, &a2, v44, (int)(uintptr_t)(v52), v51, v50, v47);
    v46 = v45 - *(uint32_t *)(a1 + 132);
    if ( *(int *)(a1 + 144) > 0 )
    {
      LODWORD(v34) = 0;
      HIDWORD(v34) = *(uint32_t *)(a1 + 208) - *(uint32_t *)(a1 + 212);
      v16 = v34 / *(int *)(a1 + 148);
      *(uint32_t *)(a1 + 152) = v16;
      LODWORD(v16) = v51[0];
      *(uint32_t *)(a1 + 156) = HIDWORD(v16);
      *(uint32_t *)(a1 + 164) = v16;
      *(uint32_t *)(a1 + 160) = 0;
      sub_B837D0(a1, &a2, v44, a1 + 136, v51, v50, v47);
      v17 = *(uint32_t *)(a1 + 144);
      v46 -= v17;
      *(uint32_t *)(a1 + 148) -= v17;
    }
    if ( *(int *)(a1 + 180) > 0 )
    {
      HIDWORD(v35) = -v51[0];
      LODWORD(v35) = 0;
      v38 = v51[0];
      *(uint64_t *)(a1 + 188) = v35 / *(int *)(a1 + 184);
      *(uint32_t *)(a1 + 196) = 0;
      *(uint32_t *)(a1 + 200) = v38;
      sub_B837D0(a1, &a2, v44, a1 + 172, v51, v50, v47);
      v18 = *(uint32_t *)(a1 + 180);
      *(uint32_t *)(a1 + 172) = -1;
      v46 -= v18;
      *(uint32_t *)(a1 + 176) = 0;
      *(uint32_t *)(a1 + 180) = 0;
      *(uint32_t *)(a1 + 184) = 0;
      *(uint32_t *)(a1 + 188) = 0;
      *(uint32_t *)(a1 + 192) = 0;
      *(uint32_t *)(a1 + 196) = 0;
      *(uint32_t *)(a1 + 200) = 0;
      *(uint32_t *)(a1 + 208) = 0;
    }
    if ( v46 <= 0 )
    {
      v48 = v51[0];
    }
    else
    {
      v48 = *(uint32_t *)(a1 + 208);
      v51[0] = v48;
    }
    if ( v48 != 0 && v46 > 0 )
    {
      v19 = v50[0];
      v20 = a2;
      v39 = 0;
      while ( 1 )
      {
        ++v39;
        v21 = *(int16_t *)(v44 + 2 * (v19 >> 14));
        *v20 += (v48 * (v21 + (((*(int16_t *)(v44 + 2 * (v19 >> 14) + 2) - v21) * (v19 & 0x3FFF)) >> 14))) >> 14;
        v20 = a2 + 1;
        v19 = v50[0] + v47;
        ++a2;
        v50[0] += v47;
        if ( v39 == v46 )
          break;
        v48 = v51[0];
      }
      v4 = a1;
      v48 = v51[0];
    }
    *(uint8_t *)(v4 + 226) = 1;
    *(uint32_t *)(v4 + 212) = v48;
    return v48;
  }
  v51[0] = v26;
LABEL_53:
  v27 = *(uint32_t *)(a1 + 108);
  v28 = v42;
  goto LABEL_54;
}

// ----------------------------------------------------------------------------
// Function: sub_B85330  (binary VA: 0xb84b70)
// Original: sub_B85330
// ----------------------------------------------------------------------------
int sub_B85330()
{
  int result;
  vox::VoxThread::Self *v1;

  vox::VoxThread::GetCurThreadId(v1);
  result = dword_20DDE74;
  if ( dword_20DDE74 != 0 )
  {
    result = VoxFreeInternal((void *)dword_20DDE74);
    dword_20DDE74 = 0;
    dword_20DDE70 = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_B85380  (binary VA: 0xb85380)
// Original: sub_B85380
// ----------------------------------------------------------------------------
int sub_B85380(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b85380)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_B853E0  (binary VA: 0xb853e0)
// Original: sub_B853E0
// ----------------------------------------------------------------------------
extern "C" void g4r_b853e0(void);
int sub_B853E0(int a1, char *src)
{
  return reinterpret_cast<int32_t (*)(int32_t, char *)>(&g4r_b853e0)(a1, src);
}

// ----------------------------------------------------------------------------
// Function: sub_B856C0  (binary VA: 0xb856c0)
// Original: sub_B856C0
// ----------------------------------------------------------------------------
bool sub_B856C0(int a1, int a2)
{
  return (bool)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b856c0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_B856F0  (binary VA: 0xb856f0)
// Original: sub_B856F0
// ----------------------------------------------------------------------------
int sub_B856F0(int a1, char *src)
{
  int v2;
  vox::VoxThread::Self *dest;

  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_206A898);
  *(uint32_t *)(a1 + 36) = *((uint32_t *)src + 18);
  *(uint32_t *)(a1 + 40) = *((uint32_t *)src + 17);
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint32_t *)(a1 + 60) = *((uint32_t *)src + 9);
  *(uint32_t *)(a1 + 64) = *((uint32_t *)src + 10);
  *(uint32_t *)(a1 + 68) = *((uint32_t *)src + 11);
  *(uint32_t *)(a1 + 72) = *((uint32_t *)src + 12);
  *(uint32_t *)(a1 + 76) = *((uint32_t *)src + 13);
  *(uint32_t *)(a1 + 80) = *((uint32_t *)src + 14);
  *(uint32_t *)(a1 + 84) = *((uint32_t *)src + 15);
  *(uint32_t *)(a1 + 88) = *((uint32_t *)src + 16);
  *(uint8_t *)(a1 + 92) = 0;
  *(uint8_t *)(a1 + 93) = 0;
  *(uint32_t *)(a1 + 96) = 0;
  *(uint32_t *)(a1 + 100) = -1;
  *(uint32_t *)(a1 + 104) = 0;
  *(uint32_t *)(a1 + 108) = 0;
  *(uint32_t *)(a1 + 112) = 0;
  *(uint32_t *)(a1 + 116) = 0;
  *(uint32_t *)(a1 + 120) = 0;
  *(uint32_t *)(a1 + 124) = 0;
  *(uint32_t *)(a1 + 128) = 0;
  *(uint32_t *)(a1 + 132) = 0;
  *(uint32_t *)(a1 + 136) = -1;
  *(uint32_t *)(a1 + 140) = 0;
  *(uint32_t *)(a1 + 144) = 0;
  *(uint32_t *)(a1 + 148) = 0;
  *(uint32_t *)(a1 + 152) = 0;
  *(uint32_t *)(a1 + 156) = 0;
  *(uint32_t *)(a1 + 160) = 0;
  *(uint32_t *)(a1 + 164) = 0;
  *(uint32_t *)(a1 + 168) = 0;
  *(uint32_t *)(a1 + 172) = -1;
  *(uint32_t *)(a1 + 176) = 0;
  *(uint32_t *)(a1 + 180) = 0;
  *(uint32_t *)(a1 + 184) = 0;
  *(uint32_t *)(a1 + 188) = 0;
  *(uint32_t *)(a1 + 192) = 0;
  *(uint32_t *)(a1 + 196) = 0;
  *(uint32_t *)(a1 + 200) = 0;
  *(uint32_t *)(a1 + 204) = -1;
  *(uint32_t *)(a1 + 208) = 0;
  *(uint32_t *)(a1 + 212) = 0;
  *(uint32_t *)(a1 + 220) = 0;
  *(uint8_t *)(a1 + 224) = 1;
  *(uint8_t *)(a1 + 226) = 0;
  *(uint32_t *)(a1 + 228) = 0;
  *(uint32_t *)(a1 + 232) = 0;
  *(uint32_t *)(a1 + 236) = 0;
  *(uint32_t *)(a1 + 240) = 0;
  *(uint32_t *)(a1 + 244) = 0;
  *(uint32_t *)(a1 + 248) = 0;
  *(uint32_t *)(a1 + 252) = -1;
  vox::Mutex::Construct((vox::Mutex::Self *)(a1 + 256));
  vox::Mutex::Construct((vox::Mutex::Self *)(a1 + 260));
  vox::VoxThread::GetCurThreadId(dest);
  strcpy((char *)(a1 + 4), src);
  v2 = *((uint32_t *)src + 8);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_206A8D8);
  *(uint8_t *)(a1 + 225) = v2 != 0;
  return sub_B84B70(a1, src);
}

// ----------------------------------------------------------------------------
// Function: sub_B85940  (binary VA: 0xb85940)
// Original: sub_B85940
// ----------------------------------------------------------------------------
int sub_B85940(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b85940)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_B85DA0  (binary VA: 0xb85da0)
// Original: sub_B85DA0
// ----------------------------------------------------------------------------
int sub_B85DA0(void *a2_raw, int *a3, const void *a4_raw)
{
  uint8_t *a2 = static_cast<uint8_t *>(a2_raw);
  const uint8_t *a4 = static_cast<const uint8_t *>(a4_raw);
  float a1 = 0.0f;
  int v4;
  uint32_t *v5;
  float v6; // xmm6_4
  uint32_t *v7;
  int v8;
  float *v9;
  float v10; // xmm5_4
  float v11; // xmm0_4
  int v12;
  unsigned int v13;
  float v14; // xmm3_4
  float i;
  float *v16;
  float v17; // xmm1_4
  float v18; // xmm0_4
  int v19;
  int v20;
  int v21;
  int result;
  float v23; // xmm4_4
  int v24;
  char v25;
  unsigned int v26;
  float *v27;
  float v28; // xmm0_4
  int v29;
  float v30;
  float v31; // xmm3_4
  float *v32;
  float v33; // xmm1_4
  float v34;
  float v35; // xmm3_4
  char v36;
  float v37; // xmm4_4
  char v38;
  bool v39;
  float v40; // xmm4_4
  int v41;
  char v42;
  float v43; // xmm1_4
  int v44;
  float v45; // xmm0_4
  unsigned int v46;
  int v47;
  int v48;
  int j;
  int v50;
  unsigned int v51;
  int v52;
  int v53;
  float v54;
  float v55; // xmm3_4
  float v56; // xmm3_4
  int v57;
  int k;
  float v61;
  float v62;
  float v63;
  float v64;
  char v65;
  char v66;
  float v67;
  float v68;
  bool v69;
  int v70;
  unsigned int v71;
  unsigned int v72;
  uint32_t *v73;
  int v74;
  int v75;
  float v76;
  char v77;
  int v78;
  int v80;
  int v81;
  float v82;
  uint32_t *v83;
  uint32_t *v84;
  char v85;
  struct alignas(8) Call12Args {
    int v86;
    int v87;
    char v88;
    char pad[3];
    int v89;
    int v90;
    int v91;
    int v92;
    int v93;
    int v94;
    int v95;
  } s;

  vox::VoxThread::GetCurThreadId(nullptr);
  v85 = 1;
  v4 = *(uint32_t *)(a2 + 76);
  if ( v4 != 0 )
    v85 = *(uint8_t *)(v4 + 224);
  v5 = *(uint32_t **)(a2 + 120);
  v73 = (uint32_t *)(a2 + 120);
  if ( v5 != (uint32_t *)(a2 + 120) )
  {
    v6 = 1.0;
    v77 = 1;
    v76 = 1.0;
    while ( 1 )
    {
      while ( 1 )
      {
        v7 = (uint32_t *)v5[2];
        v8 = v7[8];
        if ( v8 == 0 )
          break;
        if ( v8 == 1 )
        {
          v64 = *(float *)(a4 + 4);
          v82 = *(float *)(a2 + 84);
          vox::VoxThread::GetCurThreadId(nullptr);
          v27 = (float *)v7[10];
          v10 = v27[2];
          if ( v27[1] <= v64 )
          {
            v72 = -1431655765 * (((int32_t)(v7[11] - (int)(uintptr_t)(v27))) >> 2);
            if ( v72 <= 1 )
            {
              v10 = 0.0;
            }
            else
            {
              v28 = v27[4];
              v68 = v27[5];
              if ( v28 > v64 )
              {
                v33 = v27[5];
                v54 = *v27;
                v62 = v27[1];
                v26 = 1;
              }
              else
              {
                v84 = v5;
                v29 = 6;
                v26 = 1;
                v30 = v27[3];
                v31 = v27[4];
                while ( 1 )
                {
                  if ( ++v26 == v72 )
                  {
                    v5 = v84;
                    v10 = v68;
                    goto LABEL_30;
                  }
                  v32 = &v27[v29];
                  v29 += 3;
                  v28 = v32[1];
                  v33 = v32[2];
                  if ( v28 > v64 )
                    break;
                  v68 = v32[2];
                  v31 = v32[1];
                  v30 = *v32;
                }
                v54 = v30;
                v5 = v84;
                v62 = v31;
                v10 = v68;
              }
              if ( v54 == 0.0 )
              {
                v10 = v10 + (float)((float)(v64 - v62) * (float)((float)(v33 - v10) / (float)(v28 - v62)));
              }
              else if ( LODWORD(v54) == 1 )
              {
                if ( v33 != v10 )
                {
                  v56 = (1.0 - cos((float)((float)((float)(v64 - v62) / (float)(v28 - v62)) * 3.1415927f))) * 0.5;
                  v10 = v10 + (float)(v56 * (float)(v33 - v10));
                }
              }
              else
              {
                v10 = v64;
              }
              if ( v82 <= v64 )
              {
                a1 = v10;
                if ( v64 > v82 && v26 != 0 )
                {
                  v23 = v10;
                  v24 = 12 * v26 - 12;
                  v25 = v77;
                  do
                  {
                    --v26;
                    if ( v82 < *(float *)((char *)v27 + v24 + 4) && v23 > *(float *)((char *)v27 + v24 + 8) )
                    {
                      v23 = *(float *)((char *)v27 + v24 + 8);
                      v25 = 0;
                    }
                    v24 -= 12;
                  }
                  while ( v26 != 0 );
LABEL_29:
                  v77 = v25;
                  a1 = v23;
                }
              }
              else
              {
                a1 = v10;
                if ( v26 < v72 - 1 )
                {
                  if ( v82 > v28 )
                  {
                    v25 = v77;
                    v23 = v10;
                    do
                    {
                      if ( v33 < v23 )
                        v25 = 0;
                      ++v26;
                      v23 = fminf(v23, v33);
                    }
                    while ( v26 < v72 - 1 );
                    goto LABEL_29;
                  }
                  a1 = v10;
                }
              }
            }
          }
LABEL_30:
          v76 = v76 * v10;
          if ( v77 != 0 )
            goto LABEL_17;
LABEL_31:
          v6 = v6 * a1;
        }
        v5 = (uint32_t *)*v5;
        if ( v73 == v5 )
          goto LABEL_18;
      }
      v81 = *(uint32_t *)(a2 + 88);
      v63 = (float)*(int *)a4;
      vox::VoxThread::GetCurThreadId(nullptr);
      v9 = (float *)v7[10];
      v10 = v9[2];
      if ( v9[1] <= v63 )
      {
        v71 = -1431655765 * (((int32_t)(v7[11] - (int)(uintptr_t)(v9))) >> 2);
        if ( v71 <= 1 )
        {
          v10 = 0.0;
          goto LABEL_16;
        }
        v11 = v9[4];
        v67 = v9[5];
        if ( v11 > v63 )
        {
          v17 = v9[5];
          v34 = *v9;
          v61 = v9[1];
          v13 = 1;
        }
        else
        {
          v83 = v5;
          v12 = 6;
          v13 = 1;
          v14 = v9[4];
          for ( i = v9[3]; ; i = *v16 )
          {
            if ( v71 == ++v13 )
            {
              v5 = v83;
              v10 = v67;
              goto LABEL_16;
            }
            v16 = &v9[v12];
            v12 += 3;
            v11 = v16[1];
            v17 = v16[2];
            if ( v11 > v63 )
              break;
            v67 = v16[2];
            v14 = v16[1];
          }
          v34 = i;
          v5 = v83;
          v61 = v14;
          v10 = v67;
        }
        if ( v34 == 0.0 )
        {
          v35 = (float)v81;
          v10 = v10 + (float)((float)(v63 - v61) * (float)((float)(v17 - v10) / (float)(v11 - v61)));
          if ( (float)v81 > v63 )
            goto LABEL_45;
        }
        else
        {
          if ( LODWORD(v34) == 1 )
          {
            if ( v17 != v10 )
            {
              v55 = (1.0 - cos((float)((float)((float)(v63 - v61) / (float)(v11 - v61)) * 3.1415927f))) * 0.5;
              v10 = v10 + (float)(v55 * (float)(v17 - v10));
            }
          }
          else
          {
            v10 = v63;
          }
          v35 = (float)v81;
          if ( (float)v81 > v63 )
          {
LABEL_45:
            a1 = v10;
            if ( v13 < v71 - 1 )
            {
              if ( v35 <= v11 )
              {
                a1 = v10;
              }
              else
              {
                v36 = v77;
                v37 = v10;
                do
                {
                  if ( v17 < v37 )
                    v36 = 0;
                  ++v13;
                  v37 = fminf(v37, v17);
                }
                while ( v13 < v71 - 1 );
                v77 = v36;
                a1 = v37;
              }
            }
            goto LABEL_16;
          }
        }
        a1 = v10;
        if ( v63 > v35 && v13 != 0 )
        {
          v40 = v10;
          v41 = 12 * v13 - 12;
          v42 = v77;
          do
          {
            --v13;
            if ( v35 < *(float *)((char *)v9 + v41 + 4) && v40 > *(float *)((char *)v9 + v41 + 8) )
            {
              v40 = *(float *)((char *)v9 + v41 + 8);
              v42 = 0;
            }
            v41 -= 12;
          }
          while ( v13 != 0 );
          v77 = v42;
          a1 = v40;
        }
      }
LABEL_16:
      v76 = v76 * v10;
      if ( v77 == 0 )
        goto LABEL_31;
LABEL_17:
      v5 = (uint32_t *)*v5;
      v6 = v6 * v10;
      if ( v73 == v5 )
        goto LABEL_18;
    }
  }
  v6 = 1.0;
  v76 = 1.0;
LABEL_18:
  v18 = *(float *)(a2 + 80);
  v19 = *a3;
  v20 = *(uint32_t *)(a2 + 112);
  v21 = *(uint32_t *)(a2 + 116);
  if ( *a3 == 1 )
  {
    if ( (float)(v18 - v6) <= *(float *)(a2 + 96)
      || (v43 = *(float *)(a2 + 92), v18 <= v43)
      || *(float *)(a4 + 4) >= 0.5 )
    {
      if ( v85 != 0 )
      {
        v53 = *(uint32_t *)(a2 + 48);
        if ( v53 == 1 )
          goto LABEL_53;
      }
      else
      {
        v53 = *(uint32_t *)(a2 + 48);
      }
      if ( v53 != 3 )
      {
        if ( v53 != 1 )
          goto LABEL_21;
        v69 = false;
        v38 = 0;
        goto LABEL_55;
      }
      v38 = 0;
    }
    else
    {
      v44 = *(uint32_t *)(a2 + 100);
      v45 = (float)(v18 - v43) * *(float *)(a2 + 104);
      if ( v45 > *(float *)(v44 + 4) && (v46 = *(uint32_t *)(a2 + 68), v47 = 1, v46 > 1) )
      {
        do
          ++v47;
        while ( v45 > *(float *)(v44 + 4 * v47) && v47 != v46 );
        v70 = v47 - 1;
      }
      else
      {
        v70 = 0;
      }
      *(uint8_t *)(a2 + 52) = 0;
      if ( v85 != 0 )
      {
        v78 = *(uint32_t *)(a2 + 56);
        v48 = ((int32_t)(*(uint32_t *)(a2 + 60) - v78)) >> 2;
        if ( v48 != 0 )
        {
          for ( j = 0; j != v48; ++j )
          {
            if ( *(uint32_t *)(*(uint32_t *)(a2 + 108) + 4 * j) == v70 && v21 != j )
            {
              v19 = 1;
              v74 = j;
              v38 = 0;
              goto LABEL_82;
            }
          }
          v19 = 1;
          v74 = v20;
          v38 = 0;
        }
        else
        {
          v74 = v20;
          v38 = 0;
        }
      }
      else
      {
        s.v86 = 2;
        s.v88 = 0;
        s.v89 = a3[2];
        s.v90 = a3[3];
        s.v91 = a3[4];
        s.v87 = *(uint32_t *)(a2 + 44);
        s.v92 = a3[1];
        s.v93 = a3[5];
        s.v94 = a3[6];
        s.v95 = a3[7];
        (*(void (**)(uint32_t, int *))(**(uint32_t **)(a2 + 76) + 12))(*(uint32_t *)(a2 + 76), &s.v86);
        v57 = *(uint32_t *)(a2 + 108);
        if ( *(uint32_t *)(v57 + 4 * *(uint32_t *)(a2 + 112)) == v70 )
        {
          v38 = 1;
          v78 = *(uint32_t *)(a2 + 56);
          v74 = *(uint32_t *)(a2 + 116);
          v20 = *(uint32_t *)(a2 + 112);
        }
        else
        {
          v78 = *(uint32_t *)(a2 + 56);
          v75 = ((int32_t)(*(uint32_t *)(a2 + 60) - v78)) >> 2;
          if ( v75 != 0 )
          {
            for ( k = 0; k != v75; ++k )
            {
              if ( *(uint32_t *)(v57 + 4 * k) == v70 )
                v20 = k;
            }
          }
          v74 = v20;
          v38 = 1;
          v20 = *(uint32_t *)(a2 + 112);
        }
      }
LABEL_82:
      if ( v20 < 0 )
      {
        v80 = 4 * v74;
        v21 = *(uint32_t *)(a2 + 68);
        v66 = v38;
        sub_B85940(*(uint32_t *)(v78 + 4 * v21), *(uint32_t *)(v78 + 4 * v74));
        v38 = v66;
        v78 = *(uint32_t *)(a2 + 56);
      }
      else
      {
        v80 = 4 * v74;
        if ( v74 != v20 )
        {
          v65 = v38;
          sub_B85940(*(uint32_t *)(v78 + 4 * v20), *(uint32_t *)(v78 + 4 * v74));
          v21 = v20;
          v38 = v65;
          v78 = *(uint32_t *)(a2 + 56);
        }
      }
      v50 = *(uint32_t *)(a2 + 60);
      if ( (unsigned int)(v50 - v78) >> 2 != 0 )
      {
        v51 = 0;
        v52 = v78;
        do
        {
          if ( v51 == v21 || v51 == v74 )
          {
            *(uint32_t *)(*(uint32_t *)(a2 + 108) + 4 * v51) = v70;
            v52 = *(uint32_t *)(a2 + 56);
            v50 = *(uint32_t *)(a2 + 60);
          }
          ++v51;
        }
        while ( v51 < (v50 - v52) >> 2 );
        v78 = v52;
      }
      v20 = v74;
      *(uint32_t *)(a2 + 76) = *(uint32_t *)(v78 + v80);
    }
    v69 = false;
    goto LABEL_55;
  }
  if ( v85 == 0 )
  {
    if ( *(uint32_t *)(a2 + 48) != 1 )
      goto LABEL_21;
    goto LABEL_54;
  }
  if ( *(uint32_t *)(a2 + 48) != 1 )
    goto LABEL_21;
LABEL_53:
  v19 = 0;
LABEL_54:
  v69 = v19 == 2 || v19 == 0;
  v38 = 0;
LABEL_55:
  s.v86 = v19;
  s.v89 = a3[2];
  s.v90 = a3[3];
  s.v91 = a3[4];
  v39 = *(uint8_t *)(a2 + 52) == 0;
  s.v87 = *(uint32_t *)(a2 + 44);
  if ( !v39 )
    v38 = 1;
  s.v88 = v38;
  s.v92 = a3[1];
  s.v93 = a3[5];
  s.v94 = a3[6];
  s.v95 = a3[7];
  (*(void (**)(uint32_t, int *))(**(uint32_t **)(a2 + 76) + 12))(*(uint32_t *)(a2 + 76), &s.v86);
  *(uint32_t *)(a2 + 112) = v20;
  *(uint32_t *)(a2 + 116) = v21;
  if ( v69 )
    *(uint32_t *)(a2 + 76) = 0;
  *(uint32_t *)(a2 + 48) = v19;
  *(uint8_t *)(a2 + 52) = 1;
LABEL_21:
  *(float *)(a2 + 80) = v76;
  *(uint32_t *)(a2 + 84) = *(uint32_t *)(a4 + 4);
  result = *(uint32_t *)a4;
  *(uint32_t *)(a2 + 88) = *(uint32_t *)a4;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_B86AC0  (binary VA: 0xb86ac0)
// Original: sub_B86AC0
// ----------------------------------------------------------------------------
char * sub_B86AC0(int a1, int a2)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b86ac0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_B86B50  (binary VA: 0xb86b50)
// Original: sub_B86B50
// ----------------------------------------------------------------------------
int sub_B86B50(long double a1, int a2, int a3)
{
  unsigned int v3;
  int v4;
  int v5;
  unsigned int i;
  unsigned int v7;
  __m128d v8;
  __m128d v9;
  int result;
  vox::VoxThread::Self *v11;
  unsigned int v12;

  *(uint32_t *)a2 = (uint32_t)(uintptr_t)(&off_206A8F8);
  *(uint32_t *)(a2 + 4) = *(uint32_t *)(a3 + 4);
  *(uint32_t *)(a2 + 8) = *(uint32_t *)a3;
  *(uint32_t *)(a2 + 44) = *(uint32_t *)(a3 + 40);
  *(uint32_t *)(a2 + 48) = 0;
  *(uint8_t *)(a2 + 52) = 0;
  *(uint32_t *)(a2 + 56) = 0;
  *(uint32_t *)(a2 + 60) = 0;
  *(uint32_t *)(a2 + 64) = 0;
  vox::VoxThread::GetCurThreadId(v11);
  strcpy((char *)(a2 + 12), (const char *)(a3 + 8));
  *(uint32_t *)a2 = (uint32_t)(uintptr_t)(&off_206A918);
  *(uint32_t *)(a2 + 68) = *(uint32_t *)(a3 + 44);
  *(uint32_t *)(a2 + 72) = *(uint32_t *)(a3 + 48);
  *(uint32_t *)(a2 + 76) = *(uint32_t *)(a3 + 48);
  v12 = *(uint32_t *)(a3 + 56);
  *(uint32_t *)(a2 + 80) = v12;
  v3 = *(uint32_t *)(a3 + 60);
  *(uint32_t *)(a2 + 84) = v3;
  *(uint32_t *)(a2 + 88) = 0;
  *(uint32_t *)(a2 + 92) = 0;
  *(uint32_t *)(a2 + 96) = 0;
  *(uint32_t *)(a2 + 100) = 0;
  *(uint32_t *)(a2 + 104) = 0;
  *(uint32_t *)(a2 + 108) = -1;
  *(uint32_t *)(a2 + 112) = 0;
  *(uint32_t *)(a2 + 116) = 0;
  *(uint32_t *)(a2 + 120) = 0;
  *(uint32_t *)(a2 + 128) = -1;
  if ( v12 <= v3 )
    *(uint32_t *)(a2 + 84) = v12 - 1;
  v4 = VoxAllocInternal(
         4 * (v12 + 1),
         0,
         (int)(uintptr_t)("F:\\G4\\G4_UP8Shop\\androidPort\\GameSpecific\\..\\..\\project_vs\\..\\sources\\\\..\\lib\\vox\\Plugins\\V"
              "ehicleSounds\\vehicle_sounds.cpp"),
         (int)(uintptr_t)("VSClutchEvent"),
         1917);
  *(uint32_t *)(a2 + 124) = v4;
  if ( v12 != -1 )
  {
    v5 = 0;
    for ( i = 0; ; ++i )
    {
      v7 = *(uint32_t *)(a2 + 80);
      if ( i < v7 )
      {
        *(uint32_t *)(v4 + v5) = i;
        v5 += 4;
        if ( i == v12 )
          break;
      }
      else
      {
        *(uint32_t *)(v4 + v5) = v7;
        v5 += 4;
        *(uint32_t *)(a2 + 132) = i;
        if ( i == v12 )
          break;
      }
      v4 = *(uint32_t *)(a2 + 124);
    }
  }
  v8 = g4_m128_from<__m128d>(COERCE_UNSIGNED_INT64(GetTime()));
  v9 = _mm_cmple_pd(G4_BITCAST<__m128d>(xmmword_1C7C210), v8);
  result = _mm_cvtsi128_si32(
             _mm_xor_si128(
               _mm_cvttpd_epi32(_mm_sub_pd(v8, _mm_and_pd(G4_BITCAST<__m128d>(xmmword_1C7C210), v9))),
               _mm_slli_epi32(G4_BITCAST<__m128i>(v9), 0x1Fu)));
  *(uint32_t *)(a2 + 112) = result;
  *(uint32_t *)(a2 + 116) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_B86D00  (binary VA: 0xb86d00)
// Original: sub_B86D00
// ----------------------------------------------------------------------------
int sub_B86D00(uint32_t *a1)
{
  unsigned int v1;
  int *v2;
  int v3;
  int v4;
  unsigned int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  unsigned int v10;

  v1 = 1103515245 * a1[29] + 12345;
  a1[29] = v1;
  v2 = (int *)(a1[22] + 4 * (v1 % a1[23]));
  v3 = v1 % a1[23];
  v4 = *v2;
  if ( a1[21] != 0 )
  {
    v5 = (unsigned int)(a1[27] + 1) % a1[20];
    v6 = a1[24];
    a1[27] = v5;
    *(uint32_t *)(v6 + 4 * v5) = *v2;
    v7 = a1[23];
    v8 = a1[22];
    ++a1[25];
    a1[23] = --v7;
    *(uint32_t *)(v8 + 4 * v3) = *(uint32_t *)(v8 + 4 * v7);
    if ( a1[25] > a1[21] )
    {
      v9 = a1[23];
      *(uint32_t *)(a1[22] + 4 * v9) = *(uint32_t *)(a1[24] + 4 * a1[26]);
      a1[23] = v9 + 1;
      v10 = (unsigned int)(a1[26] + 1) % a1[20];
      --a1[25];
      a1[26] = v10;
    }
  }
  return v4;
}

// ----------------------------------------------------------------------------
// Function: sub_B86DB0  (binary VA: 0xb86db0)
// Original: sub_B86DB0
// ----------------------------------------------------------------------------
void sub_B86DB0(void *a1_ptr, uint32_t *a2, int *a3)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int v3;
  uint32_t *v4;
  uint8_t *result;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  bool v11;
  char v12;
  int v13;
  int v14;
  int v15;
  int i;
  int v17;
  unsigned int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  char v30;
  char v31;
  int v32;
  int v33;
  int v34;
  int v35;
  int v36;
  bool v37;
  int v38;
  int v39;
  struct alignas(4) Call12Args {
    int v40;
    int v41;
    char v42;
    char pad[3];
    int v43;
    int v44;
    int v45;
    int v46;
    int v47;
    int v48;
    int v49;
  } s;

  v3 = a1;
  v4 = a2;
  vox::VoxThread::GetCurThreadId(nullptr);
  v30 = 1;
  a3[1] = 0;
  result = *(uint8_t **)(a1 + 120);
  v34 = *a3;
  if ( result != nullptr )
    v30 = result[224];
  v6 = *(uint32_t *)(a1 + 76);
  v37 = false;
  if ( v6 != v34 )
  {
    v7 = *(uint32_t *)(a1 + 72);
    v37 = v34 != v7;
    if ( v6 == v7 )
      v37 = v34 == *(uint32_t *)(a1 + 68);
  }
  v36 = *(uint32_t *)(a1 + 128);
  v35 = *(uint32_t *)(a1 + 132);
  v29 = *a2;
  if ( *a2 == 1 )
  {
    if ( v37 )
    {
      a3[1] = 2 * (v34 > v6) - 1;
      v14 = sub_B86D00((uint32_t *)a1);
      *(uint8_t *)(a1 + 52) = 0;
      if ( v30 != 0 )
      {
        v15 = *(uint32_t *)(a1 + 56);
        v32 = ((int32_t)(*(uint32_t *)(a1 + 60) - v15)) >> 2;
        if ( v32 != 0 )
        {
          for ( i = 0; i != v32; ++i )
          {
            if ( *(uint32_t *)(*(uint32_t *)(a1 + 124) + 4 * i) == v14 && *(uint32_t *)(a1 + 132) != i )
            {
              v36 = i;
              goto LABEL_26;
            }
          }
          v17 = *(uint32_t *)(a1 + 128);
          v31 = 0;
        }
        else
        {
LABEL_26:
          v17 = *(uint32_t *)(a1 + 128);
          v31 = 0;
        }
      }
      else
      {
        v20 = a2[2];
        s.v40 = 2;
        s.v43 = v20;
        s.v44 = a2[3];
        s.v45 = a2[4];
        s.v41 = *(uint32_t *)(a1 + 44);
        s.v46 = a2[1];
        s.v47 = a2[5];
        s.v48 = a2[6];
        s.v49 = a2[7];
        v21 = *(uint32_t *)(a1 + 120);
        s.v42 = 0;
        v26 = v14;
        G4_VCALL<void>(v21, 12, &s.v40);
        v17 = *(uint32_t *)(a1 + 128);
        v14 = v26;
        v39 = *(uint32_t *)(a1 + 124);
        if ( *(uint32_t *)(v39 + 4 * v17) == v26 )
        {
          v15 = *(uint32_t *)(a1 + 56);
          v36 = *(uint32_t *)(a1 + 132);
          v31 = 1;
        }
        else
        {
          v15 = *(uint32_t *)(a1 + 56);
          v33 = ((int32_t)(*(uint32_t *)(a1 + 60) - v15)) >> 2;
          if ( v33 != 0 )
          {
            v22 = 0;
            v23 = v36;
            do
            {
              if ( v26 == *(uint32_t *)(v39 + 4 * v22) )
                v23 = v22;
              ++v22;
            }
            while ( v22 != v33 );
            v36 = v23;
            v17 = *(uint32_t *)(a1 + 128);
            v3 = a1;
          }
          v31 = 1;
        }
      }
      if ( v17 < 0 )
      {
        v35 = *(uint32_t *)(v3 + 80);
        v38 = 4 * v36;
        v27 = v14;
        sub_B85940(*(uint32_t *)(v15 + 4 * v35), *(uint32_t *)(v15 + 4 * v36));
        v15 = *(uint32_t *)(v3 + 56);
        v14 = v27;
      }
      else
      {
        v38 = 4 * v36;
        if ( v36 != v17 )
        {
          v25 = v14;
          v28 = v17;
          sub_B85940(*(uint32_t *)(v15 + 4 * v17), *(uint32_t *)(v15 + 4 * v36));
          v15 = *(uint32_t *)(v3 + 56);
          v35 = v28;
          v14 = v25;
        }
      }
      if ( (unsigned int)(*(uint32_t *)(v3 + 60) - v15) >> 2 != 0 )
      {
        v18 = 0;
        v19 = *(uint32_t *)(v3 + 60);
        do
        {
          if ( v18 == v35 || v18 == v36 )
          {
            *(uint32_t *)(*(uint32_t *)(v3 + 124) + 4 * v18) = v14;
            v15 = *(uint32_t *)(v3 + 56);
            v19 = *(uint32_t *)(v3 + 60);
          }
          ++v18;
        }
        while ( v18 < (v19 - v15) >> 2 );
        v4 = a2;
      }
      result = *(uint8_t **)(v15 + v38);
      v10 = 0;
      *(uint32_t *)(v3 + 120) = (uint32_t)(uintptr_t)(result);
      goto LABEL_13;
    }
    v6 = *(uint32_t *)(a1 + 48);
    if ( v30 == 0 || v6 != 1 )
    {
      if ( v6 == 3 )
      {
        v31 = 0;
        v10 = 0;
      }
      else
      {
        if ( v6 != 1 )
          goto LABEL_9;
        v10 = 0;
        v31 = 0;
      }
      goto LABEL_13;
    }
  }
  else
  {
    if ( v30 == 0 )
    {
      if ( *(uint32_t *)(a1 + 48) != 1 )
        goto LABEL_9;
      goto LABEL_12;
    }
    if ( *(uint32_t *)(a1 + 48) != 1 )
      goto LABEL_9;
  }
  v29 = 0;
LABEL_12:
  LOBYTE(v6) = v29 == 2;
  v31 = 0;
  v8 = v6;
  v9 = v29;
  LOBYTE(v9) = v29 == 0;
  v10 = v9 | v8;
LABEL_13:
  v11 = *(uint8_t *)(v3 + 52) == 0;
  s.v40 = v29;
  s.v43 = v4[2];
  s.v44 = v4[3];
  s.v45 = v4[4];
  s.v41 = *(uint32_t *)(v3 + 44);
  v12 = v31;
  if ( !v11 )
    v12 = 1;
  s.v46 = v4[1];
  s.v47 = v4[5];
  s.v48 = v4[6];
  v13 = v4[7];
  s.v42 = v12;
  s.v49 = v13;
  G4_VCALL<void>(result, 12, &s.v40);
  result = (uint8_t *)v10;
  *(uint32_t *)(v3 + 128) = v36;
  *(uint32_t *)(v3 + 132) = v35;
  if ( (uint8_t)v10 != 0 )
    *(uint32_t *)(v3 + 120) = 0;
  *(uint8_t *)(v3 + 52) = 1;
  *(uint32_t *)(v3 + 48) = v29;
LABEL_9:
  *(uint32_t *)(v3 + 76) = v34;
}

// ----------------------------------------------------------------------------
// Function: sub_B87230  (binary VA: 0xb87230)
// Original: sub_B87230
// ----------------------------------------------------------------------------
unsigned int sub_B87230(int a1, int a2)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b87230)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_B873D0  (binary VA: 0xb873d0)
// Original: sub_B873D0
// ----------------------------------------------------------------------------
int sub_B873D0(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b873d0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_B87460  (binary VA: 0xb87460)
// Original: sub_B87460
// ----------------------------------------------------------------------------
int sub_B87460(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b87460)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_B87500  (binary VA: 0xb87500)
// Original: sub_B87500
// ----------------------------------------------------------------------------
char * sub_B87500(char *a1, char *src)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b87500)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)src);
}

// ----------------------------------------------------------------------------
// Function: sub_B87570  (binary VA: 0xb87570)
// Original: sub_B87570
// ----------------------------------------------------------------------------
unsigned int sub_B87570(char *a1, int src)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b87570)((uint32_t)(uintptr_t)a1, (uint32_t)src);
}

// ----------------------------------------------------------------------------
// Function: sub_B87830  (binary VA: 0xb87830)
// Original: sub_B87830
// ----------------------------------------------------------------------------
void * sub_B87830(int a1)
{
  return (void *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_b87830)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B87890  (binary VA: 0xb87890)
// Original: sub_B87890
// ----------------------------------------------------------------------------
long double sub_B87890(int a1, float a2, float a3, uint8_t *a4, float *a5)
{
  float v5; // xmm2_4
  float *v6;
  float v7; // xmm5_4
  float v8; // xmm4_4
  float v9;
  float v10; // xmm3_4
  float v11; // xmm3_4
  float v12;
  int v13;
  unsigned int v14;
  float *v15;
  int v17;
  int v18;
  int v19;
  int v20;
  float v21; // xmm0_4
  float v22; // xmm3_4
  float v23; // xmm1_4
  float v24; // xmm0_4
  vox::VoxThread::Self *x;
  float v26;

  vox::VoxThread::GetCurThreadId(x);
  v5 = a2;
  v6 = *(float **)(a1 + 40);
  v7 = v6[1];
  v8 = v6[2];
  v9 = *v6;
  v10 = v8;
  if ( v7 > a2 )
    return v10;
  if ( (unsigned int)(-1431655765 * (((int32_t)(*(uint32_t *)(a1 + 44) - (int)(uintptr_t)(v6))) >> 2)) <= 1 )
    return v26;
  v11 = v6[4];
  v12 = v6[3];
  v13 = 6;
  v26 = v6[5];
  v14 = 1;
  if ( v11 <= a2 )
  {
    while ( ++v14 != -1431655765 * (((int32_t)(*(uint32_t *)(a1 + 44) - (int)(uintptr_t)(v6))) >> 2) )
    {
      v15 = &v6[v13];
      v13 += 3;
      v24 = v15[1];
      v23 = v15[2];
      if ( v24 > a2 )
      {
        v9 = v12;
        v7 = v11;
        v8 = v26;
        goto LABEL_11;
      }
      v26 = v15[2];
      v11 = v15[1];
      v12 = *v15;
    }
    return v26;
  }
  v23 = v6[5];
  v14 = 1;
  v24 = v6[4];
LABEL_11:
  v10 = a2;
  if ( v9 == 0.0 )
  {
    v10 = (float)((float)(a2 - v7) * (float)((float)(v23 - v8) / (float)(v24 - v7))) + v8;
  }
  else if ( LODWORD(v9) == 1 )
  {
    if ( v8 == v23 )
    {
      v10 = v8;
    }
    else
    {
      v5 = a2;
      v22 = (1.0 - cos((float)((float)((float)(a2 - v7) / (float)(v24 - v7)) * 3.1415927f))) * 0.5;
      v10 = (float)(v22 * (float)(v23 - v8)) + v8;
    }
  }
  *a5 = v10;
  if ( a3 <= v5 )
  {
    if ( v5 > a3 && v14 != 0 )
    {
      v19 = 12 * v14 - 12;
      do
      {
        v20 = *(uint32_t *)(a1 + 40) + v19;
        v21 = *(float *)(v20 + 8);
        if ( a3 < *(float *)(v20 + 4) && v21 < *a5 )
        {
          *a5 = v21;
          *a4 = 0;
        }
        v19 -= 12;
        --v14;
      }
      while ( v14 != 0 );
    }
  }
  else
  {
    v17 = *(uint32_t *)(a1 + 44);
    v18 = *(uint32_t *)(a1 + 40);
    if ( v14 < -1431655765 * ((v17 - v18) >> 2) - 1 && a3 > v24 )
    {
      do
      {
        if ( v23 < *a5 )
        {
          *a5 = v23;
          *a4 = 0;
          v18 = *(uint32_t *)(a1 + 40);
          v17 = *(uint32_t *)(a1 + 44);
        }
        ++v14;
      }
      while ( -1431655765 * ((v17 - v18) >> 2) - 1 > v14 );
    }
  }
  return v10;
}

// ----------------------------------------------------------------------------
// Function: sub_B87B50  (binary VA: 0xb87b50)
// Original: sub_B87B50
// ----------------------------------------------------------------------------
extern "C" void g4r_b87b50(void);
long double sub_B87B50(int a1, float a2)
{
  return (long double)reinterpret_cast<double (*)(int32_t, float)>(&g4r_b87b50)(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_B87CA0  (binary VA: 0xb87ca0)
// Original: sub_B87CA0
// ----------------------------------------------------------------------------
long double sub_B87CA0(int a1)
{
  int v1;
  unsigned int v2;
  __m128 v3;
  __m128 v4;
  int v5;
  int v6;
  __m128 v7;
  __m128 v8;
  __m128 v9;
  vox::VoxThread::Self *v11;

  vox::VoxThread::GetCurThreadId(v11);
  v1 = *(uint32_t *)(a1 + 40);
  v2 = -1431655765 * (((int32_t)(*(uint32_t *)(a1 + 44) - v1)) >> 2);
g4_m128_raw(v4) = *(unsigned int *)(v1 + 8);
  if ( v2 > 1 )
  {
    v5 = 12;
    v6 = 1;
    do
    {
      ++v6;
g4_m128_lane<int32_t>(v3, 0) = *(uint32_t *)(v1 + 8);
      v7 = _mm_cmple_ss(g4_m128_u32(*(unsigned int *)(v1 + v5 + 8)), v3);
      v8 = _mm_and_ps(v4, v7);
      v9 = _mm_andnot_ps(v7, g4_m128_u32(*(unsigned int *)(v1 + v5 + 8)));
      v5 += 12;
      v4 = _mm_or_ps(v9, v8);
    }
    while ( v6 != v2 );
  }
  return g4_m128_lane<float>(v4, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_B87D20  (binary VA: 0xb87d20)
// Original: sub_B87D20
// ----------------------------------------------------------------------------
char * sub_B87D20(char *a1, int a2)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b87d20)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_B87DA0  (binary VA: 0xb87da0)
// Original: sub_B87DA0
// ----------------------------------------------------------------------------
int sub_B87DA0(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b87da0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_B87E40  (binary VA: 0xb87e40)
// Original: sub_B87E40
// ----------------------------------------------------------------------------
int sub_B87E40(int a1, char *src)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b87e40)((uint32_t)a1, (uint32_t)(uintptr_t)src);
}

// ----------------------------------------------------------------------------
// Function: sub_B87EE0  (binary VA: 0xb87ee0)
// Original: sub_B87EE0
// ----------------------------------------------------------------------------
int sub_B87EE0(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_b87ee0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_B87F70  (binary VA: 0xb87f70)
// Original: sub_B87F70
// ----------------------------------------------------------------------------
int sub_B87F70(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_b87f70)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B87FD0  (binary VA: 0xb87fd0)
// Original: sub_B87FD0
// ----------------------------------------------------------------------------
int sub_B87FD0(int a1, float *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  int v4;
  int v5;
  float *v7;
  float v8; // xmm4_4
  float v9; // xmm3_4
  float v10;
  float v11; // xmm2_4
  int v12;
  int v13;
  float v14; // xmm0_4
  float v15;
  float v16; // xmm1_4
  float *v17;
  float v18; // xmm4_4
  float v19;
  float v20; // xmm2_4
  int v21;
  int v22;
  float v23; // xmm0_4
  float v24;
  float v25; // xmm1_4
  int *j;
  float *v27;
  float v28;
  int v29;
  int v30;
  float v31;
  float v32; // xmm0_4
  float v33; // xmm0_4
  union { vox::VoxThread::Self *x; vox::VoxThread::Self *xa; };
  float v36;
  float v37;
  union { float v38; float v39; float v40; };
  uint32_t *i;
  float v42;
  float v43;
  float v44;
  union { uint32_t *v45; uint32_t *v46; };
  alignas(8) uint32_t v47[17];

  vox::VoxThread::GetCurThreadId(x);
  v42 = *(float *)(a1 + 40);
  v43 = 1.0;
  v44 = *a2;
  v2 = *(uint32_t **)(a1 + 60);
  for ( i = (uint32_t *)(a1 + 60); i != v2; v43 = v36 * v43 )
  {
    while ( 1 )
    {
      v3 = (uint32_t *)v2[2];
      v4 = v3[8];
      v5 = v3[9];
      if ( v4 != 0 )
        break;
      if ( v5 == 0 )
      {
        v38 = (float)*((int *)a2 + 1);
        vox::VoxThread::GetCurThreadId(xa);
        v7 = (float *)v3[10];
        v8 = v7[1];
        v9 = v38;
        v10 = *v7;
        v11 = v7[2];
        if ( v8 <= v38 )
        {
          if ( (unsigned int)(-1431655765 * (((int32_t)(v3[11] - (int)(uintptr_t)(v7))) >> 2)) > 1 )
          {
            v12 = 3;
            v13 = 1;
            v45 = v2;
            while ( 1 )
            {
              v14 = v7[v12 + 1];
              v15 = v7[v12];
              v16 = v7[v12 + 2];
              if ( v14 > v38 )
              {
                if ( v10 == 0.0 )
                {
LABEL_48:
                  v2 = v45;
                  v42 = (float)(v11 + (float)((float)(v9 - v8) * (float)((float)(v16 - v11) / (float)(v14 - v8)))) * v42;
                  goto LABEL_5;
                }
                if ( LODWORD(v10) == 1 )
                  goto LABEL_49;
              }
              ++v13;
              v12 += 3;
              if ( v13 == -1431655765 * (((int32_t)(v3[11] - (int)(uintptr_t)(v7))) >> 2) )
              {
LABEL_24:
                v2 = v45;
                v11 = v16;
                goto LABEL_25;
              }
              v11 = v16;
              v8 = v14;
              v10 = v15;
            }
          }
LABEL_54:
          v11 = 0.0;
        }
LABEL_25:
        v42 = v11 * v42;
        goto LABEL_5;
      }
      if ( v5 == 1 )
      {
        v39 = (float)*((int *)a2 + 1);
        vox::VoxThread::GetCurThreadId(xa);
        v17 = (float *)v3[10];
        v18 = v17[1];
        v19 = *v17;
        v20 = v17[2];
        if ( v18 <= v39 )
        {
          if ( (unsigned int)(-1431655765 * (((int32_t)(v3[11] - (int)(uintptr_t)(v17))) >> 2)) <= 1 )
          {
            v20 = 0.0;
          }
          else
          {
            v21 = 3;
            v22 = 1;
            v46 = v2;
            while ( 1 )
            {
              v23 = v17[v21 + 1];
              v24 = v17[v21];
              v25 = v17[v21 + 2];
              if ( v23 > v39 )
              {
                if ( v19 == 0.0 )
                {
                  v2 = v46;
                  v20 = v20 + (float)((float)(v39 - v18) * (float)((float)(v25 - v20) / (float)(v23 - v18)));
                  goto LABEL_35;
                }
                if ( LODWORD(v19) == 1 )
                  break;
              }
              ++v22;
              v21 += 3;
              if ( v22 == -1431655765 * (((int32_t)(v3[11] - (int)(uintptr_t)(v17))) >> 2) )
              {
                v2 = v46;
                v20 = v25;
                goto LABEL_35;
              }
              v20 = v25;
              v18 = v23;
              v19 = v24;
            }
            v2 = v46;
            if ( v25 != v20 )
            {
              v37 = v17[v21 + 2];
              v33 = (1.0 - cos((float)((float)((float)(v39 - v18) / (float)(v23 - v18)) * 3.1415927f))) * 0.5;
              v20 = v20 + (float)(v33 * (float)(v37 - v20));
            }
          }
        }
LABEL_35:
        v43 = v20 * v43;
      }
LABEL_5:
      v2 = (uint32_t *)*v2;
      if ( i == v2 )
        goto LABEL_11;
    }
    if ( v4 != 1 )
      goto LABEL_5;
    if ( v5 == 0 )
    {
      v40 = a2[2];
      vox::VoxThread::GetCurThreadId(xa);
      v27 = (float *)v3[10];
      v8 = v27[1];
      v9 = v40;
      v28 = *v27;
      v11 = v27[2];
      if ( v8 > v40 )
        goto LABEL_25;
      if ( (unsigned int)(-1431655765 * (((int32_t)(v3[11] - (int)(uintptr_t)(v27))) >> 2)) <= 1 )
        goto LABEL_54;
      v29 = 3;
      v30 = 1;
      v45 = v2;
      while ( 1 )
      {
        v14 = v27[v29 + 1];
        v31 = v27[v29];
        v16 = v27[v29 + 2];
        if ( v14 > v40 )
        {
          if ( v28 == 0.0 )
            goto LABEL_48;
          if ( LODWORD(v28) == 1 )
            break;
        }
        ++v30;
        v29 += 3;
        if ( v30 == -1431655765 * (((int32_t)(v3[11] - (int)(uintptr_t)(v27))) >> 2) )
          goto LABEL_24;
        v11 = v16;
        v8 = v14;
        v28 = v31;
      }
LABEL_49:
      v2 = v45;
      if ( v16 == v11 )
        goto LABEL_25;
      v32 = (1.0 - cos((float)((float)((float)(v9 - v8) / (float)(v14 - v8)) * 3.1415927f))) * 0.5;
      v42 = (float)(v11 + (float)(v32 * (float)(v16 - v11))) * v42;
      goto LABEL_5;
    }
    if ( v5 != 1 )
      goto LABEL_5;
    v36 = sub_B87B50(v2[2], a2[2]);
    v2 = (uint32_t *)*v2;
  }
LABEL_11:
  if ( *(uint8_t *)(a1 + 48) != 0 )
    v43 = v43 * a2[4];
  if ( LODWORD(v44) == 1 || *(uint32_t *)(a1 + 36) == 1 )
  {
    *(float *)v47 = v44;
    *(float *)&v47[2] = v42;
    *(float *)&v47[3] = a2[5];
    *(float *)&v47[4] = a2[6];
    *(float *)&v47[5] = a2[7];
    *(float *)&v47[1] = a2[1];
    v47[6] = ((int32_t)(*((uint32_t *)a2 + 3) * (int)(float)(v43 * 16384.0))) >> 14;
    *(float *)&v47[7] = a2[8];
    *(float *)&v47[8] = a2[9];
    *(float *)&v47[9] = a2[10];
    for ( j = *(int **)(a1 + 52); (int *)(a1 + 52) != j; j = (int *)*j )
      G4_VCALL<void>(j[2], 12, v47);
  }
  *(float *)(a1 + 36) = v44;
  return LODWORD(v44);
}

// ----------------------------------------------------------------------------
// Function: sub_B88540  (binary VA: 0xb88540)
// Original: sub_B88540
// ----------------------------------------------------------------------------
vox::Mutex::Self * sub_B88540(int a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_206A868);
  vox::Vox3DEmitterParameters::Construct((vox::Vox3DEmitterParameters::Self *)(a1 + 4));
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint32_t *)(a1 + 60) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint32_t *)(a1 + 76) = 0;
  *(uint32_t *)(a1 + 72) = 1065353216;
  *(uint32_t *)(a1 + 80) = 0;
  *(uint32_t *)(a1 + 84) = 0;
  *(uint32_t *)(a1 + 88) = 0;
  *(uint32_t *)(a1 + 92) = 0;
  *(uint32_t *)(a1 + 96) = 0;
  *(uint32_t *)(a1 + 100) = 0;
  *(uint32_t *)(a1 + 104) = 0;
  *(uint32_t *)(a1 + 108) = 0;
  *(uint32_t *)(a1 + 112) = 0;
  *(uint32_t *)(a1 + 64) = -1082130432;
  vox::VoxFilter::VoxFilter((vox::VoxFilter::Self *)(a1 + 116));
  vox::VoxFilter::VoxFilter((vox::VoxFilter::Self *)(a1 + 156));
  vox::VoxFilter::VoxFilter((vox::VoxFilter::Self *)(a1 + 196));
  vox::VoxFilter::VoxFilter((vox::VoxFilter::Self *)(a1 + 236));
  *(uint32_t *)(a1 + 1136) = 1065353216;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_206A988);
  *(uint32_t *)(a1 + 1220) = 0;
  *(uint32_t *)(a1 + 1056) = 0;
  *(uint8_t *)(a1 + 1060) = 0;
  *(uint8_t *)(a1 + 1061) = 0;
  *(uint32_t *)(a1 + 1064) = 0;
  *(uint32_t *)(a1 + 1068) = 0;
  *(uint32_t *)(a1 + 1072) = 10;
  *(uint8_t *)(a1 + 1076) = 0;
  *(uint32_t *)(a1 + 1080) = -1;
  *(uint32_t *)(a1 + 1116) = 0;
  *(uint32_t *)(a1 + 1120) = 0;
  *(uint32_t *)(a1 + 1124) = 0;
  *(uint32_t *)(a1 + 1128) = 0;
  *(uint32_t *)(a1 + 1132) = 0;
  *(uint32_t *)(a1 + 1152) = -1;
  *(uint32_t *)(a1 + 1156) = 0;
  *(uint32_t *)(a1 + 1160) = 0;
  *(uint32_t *)(a1 + 1164) = 0;
  *(uint32_t *)(a1 + 1168) = 0;
  *(uint32_t *)(a1 + 1172) = 0;
  *(uint32_t *)(a1 + 1176) = 0;
  *(uint32_t *)(a1 + 1180) = 0;
  *(uint32_t *)(a1 + 1184) = -1;
  *(uint32_t *)(a1 + 1188) = 0;
  *(uint32_t *)(a1 + 1192) = 0;
  *(uint32_t *)(a1 + 1196) = 0;
  *(uint32_t *)(a1 + 1200) = 0;
  *(uint32_t *)(a1 + 1204) = 0;
  *(uint32_t *)(a1 + 1208) = 0;
  *(uint32_t *)(a1 + 1212) = 0;
  *(uint8_t *)(a1 + 1216) = 0;
  *(uint32_t *)(a1 + 1224) = 0;
  *(uint32_t *)(a1 + 1228) = 0;
  *(uint32_t *)(a1 + 1232) = 0;
  *(uint32_t *)(a1 + 1288) = 0;
  *(uint32_t *)(a1 + 1292) = 0;
  *(uint32_t *)(a1 + 1296) = 0;
  *(uint32_t *)(a1 + 1300) = 0;
  *(uint32_t *)(a1 + 1304) = 0;
  *(uint32_t *)(a1 + 1308) = 0;
  *(uint32_t *)(a1 + 1312) = 0;
  *(uint32_t *)(a1 + 1316) = 0;
  *(uint32_t *)(a1 + 1320) = 0;
  *(uint32_t *)(a1 + 1324) = 0;
  *(uint32_t *)(a1 + 1328) = 0;
  *(uint32_t *)(a1 + 1332) = 0;
  *(uint32_t *)(a1 + 1348) = 0;
  *(uint64_t *)(a1 + 1336) = 0;
  *(uint32_t *)(a1 + 1352) = 0;
  *(uint32_t *)(a1 + 1356) = 0;
  *(uint32_t *)(a1 + 1360) = 0;
  *(uint32_t *)(a1 + 1364) = 0;
  *(uint32_t *)(a1 + 1368) = 0;
  *(uint32_t *)(a1 + 1372) = 0;
  *(uint32_t *)(a1 + 1376) = 0;
  *(uint32_t *)(a1 + 1380) = 0;
  *(uint8_t *)(a1 + 1236) = 0;
  *(uint8_t *)(a1 + 1237) = 0;
  *(uint32_t *)(a1 + 1240) = 0;
  *(uint32_t *)(a1 + 1244) = 0;
  *(uint32_t *)(a1 + 1256) = -1;
  *(uint32_t *)(a1 + 1276) = 0;
  *(uint32_t *)(a1 + 1280) = 0;
  *(uint32_t *)(a1 + 1284) = -1;
  *(uint32_t *)(a1 + 1344) = -1;
  *(uint32_t *)(a1 + 1384) = 0;
  *(uint32_t *)(a1 + 1388) = 0;
  *(uint64_t *)(a1 + 1396) = 0;
  *(uint32_t *)(a1 + 1392) = 0;
  *(uint32_t *)(a1 + 1404) = 1056964608;
  *(uint32_t *)(a1 + 1408) = 1056964608;
  *(uint32_t *)(a1 + 1424) = 0;
  *(uint8_t *)(a1 + 1432) = 0;
  *(uint32_t *)(a1 + 1472) = a1 + 1472;
  *(uint32_t *)(a1 + 1476) = a1 + 1472;
  *(uint32_t *)(a1 + 1436) = 0x4000;
  *(uint8_t *)(a1 + 1444) = 0;
  *(uint8_t *)(a1 + 1445) = 0;
  *(uint8_t *)(a1 + 1446) = 1;
  *(uint8_t *)(a1 + 1447) = 0;
  *(uint8_t *)(a1 + 1448) = 1;
  *(uint32_t *)(a1 + 1452) = 0;
  *(uint32_t *)(a1 + 1456) = -1;
  *(uint8_t *)(a1 + 1460) = 0;
  *(uint64_t *)(a1 + 1464) = 0x3FF0000000000000LL;
  *(uint32_t *)(a1 + 1480) = a1 + 1480;
  *(uint32_t *)(a1 + 1484) = a1 + 1480;
  *(uint32_t *)(a1 + 1488) = 0;
  *(uint32_t *)(a1 + 1492) = 10;
  return vox::Mutex::Construct((vox::Mutex::Self *)(a1 + 1496));
}

// ----------------------------------------------------------------------------
// Function: sub_B88920  (binary VA: 0xb88920)
// Original: sub_B88920
// ----------------------------------------------------------------------------
int sub_B88920(int a1)
{
  int v1;

  v1 = -1;
  vox::Mutex::Lock((vox::Mutex::Self *)(a1 + 1496));
  if ( *(uint8_t *)(a1 + 1060) != 0 && *(uint8_t *)(a1 + 1061) != 0 )
    v1 = *(uint32_t *)(a1 + 1248);
  vox::Mutex::Unlock((vox::Mutex::Self *)(a1 + 1496));
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_B88990  (binary VA: 0xb88990)
// Original: sub_B88990
// ----------------------------------------------------------------------------
int sub_B88990(int a1)
{
  int v1;

  v1 = -1;
  vox::Mutex::Lock((vox::Mutex::Self *)(a1 + 1496));
  if ( *(uint8_t *)(a1 + 1060) != 0 && *(uint8_t *)(a1 + 1061) != 0 )
    v1 = *(uint32_t *)(a1 + 1240);
  vox::Mutex::Unlock((vox::Mutex::Self *)(a1 + 1496));
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_B88A00  (binary VA: 0xb88a00)
// Original: sub_B88A00
// ----------------------------------------------------------------------------
int sub_B88A00(int a1)
{
  int v1;

  v1 = -1;
  vox::Mutex::Lock((vox::Mutex::Self *)(a1 + 1496));
  if ( *(uint8_t *)(a1 + 1060) != 0 && *(uint8_t *)(a1 + 1061) != 0 )
    v1 = *(uint32_t *)(a1 + 1244);
  vox::Mutex::Unlock((vox::Mutex::Self *)(a1 + 1496));
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_B88A70  (binary VA: 0xb88a70)
// Original: sub_B88A70
// ----------------------------------------------------------------------------
long double sub_B88A70(int a1)
{
  float v3; // xmm0_4

  if ( *(uint8_t *)(a1 + 1216) != 0 )
  {
    v3 = *(float *)(a1 + 1232) + *(float *)(a1 + 1228);
    *(float *)(a1 + 1228) = v3;
    return (float)(sin(v3) * *(float *)(a1 + 1220) + 1.0);
  }
  else
  {
    *(uint32_t *)(a1 + 1228) = 0;
    return 1.0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_B88B10  (binary VA: 0xb88b10)
// Original: sub_B88B10
// ----------------------------------------------------------------------------
int sub_B88B10(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_b88b10)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B88BF0  (binary VA: 0xb88bf0)
// Original: sub_B88BF0
// ----------------------------------------------------------------------------
char sub_B88BF0(int a1)
{
  return (char)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_b88bf0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B88CB0  (binary VA: 0xb88cb0)
// Original: sub_B88CB0
// ----------------------------------------------------------------------------
uint32_t * sub_B88CB0(int a1, int a2, uint32_t *a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_b88cb0)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_B88D30  (binary VA: 0xb88d30)
// Original: sub_B88D30
// ----------------------------------------------------------------------------
int sub_B88D30(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_b88d30)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B88E00  (binary VA: 0xb88e00)
// Original: sub_B88E00
// ----------------------------------------------------------------------------
int sub_B88E00(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_b88e00)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B89560  (binary VA: 0xb89560)
// Original: sub_B89560
// ----------------------------------------------------------------------------
int sub_B89560(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b89560)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_B895B0  (binary VA: 0xb895b0)
// Original: sub_B895B0
// ----------------------------------------------------------------------------
int sub_B895B0(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b895b0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_B89600  (binary VA: 0xb89600)
// Original: sub_B89600
// ----------------------------------------------------------------------------
int sub_B89600(int a1, unsigned int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b89600)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_B89640  (binary VA: 0xb89640)
// Original: sub_B89640
// ----------------------------------------------------------------------------
int sub_B89640(int a1, unsigned int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b89640)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_B89680  (binary VA: 0xb89680)
// Original: sub_B89680
// ----------------------------------------------------------------------------
int sub_B89680(int a1, unsigned int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b89680)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_B896C0  (binary VA: 0xb896c0)
// Original: sub_B896C0
// ----------------------------------------------------------------------------
int sub_B896C0(int a1, unsigned int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b896c0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_B89700  (binary VA: 0xb89700)
// Original: sub_B89700
// ----------------------------------------------------------------------------
int sub_B89700(int a1, unsigned int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b89700)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_B89740  (binary VA: 0xb89740)
// Original: sub_B89740
// ----------------------------------------------------------------------------
int sub_B89740(int a1, unsigned int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b89740)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_B89780  (binary VA: 0xb89780)
// Original: sub_B89780
// ----------------------------------------------------------------------------
int sub_B89780(int a1, unsigned int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b89780)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_B897C0  (binary VA: 0xb897c0)
// Original: sub_B897C0
// ----------------------------------------------------------------------------
int sub_B897C0(int a1, char a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b897c0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_B89880  (binary VA: 0xb89880)
// Original: sub_B89880
// ----------------------------------------------------------------------------
int sub_B89880(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_b89880)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B89900  (binary VA: 0xb89900)
// Original: sub_B89900
// ----------------------------------------------------------------------------
int sub_B89900(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_b89900)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B89980  (binary VA: 0xb89980)
// Original: sub_B89980
// ----------------------------------------------------------------------------
int sub_B89980(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_b89980)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_B89A00  (binary VA: 0xb89a00)
// Original: sub_B89A00
// ----------------------------------------------------------------------------
int sub_B89A00(int a1, float a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b89a00)((uint32_t)a1, COERCE_UNSIGNED_INT(a2));
}

// ----------------------------------------------------------------------------
// Function: sub_B89A90  (binary VA: 0xb89a90)
// Original: sub_B89A90
// ----------------------------------------------------------------------------
int sub_B89A90(int a1, float a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b89a90)((uint32_t)a1, COERCE_UNSIGNED_INT(a2));
}

// ----------------------------------------------------------------------------
// Function: sub_B89B30  (binary VA: 0xb89b30)
// Original: sub_B89B30
// ----------------------------------------------------------------------------
int sub_B89B30(long double a1, int a2, int *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_b89b30)((uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_B89F80  (binary VA: 0xb89f80)
// Original: sub_B89F80
// ----------------------------------------------------------------------------
int sub_B89F80(int a1)
{
  int result;
  int v2;
  double v3; // xmm1_8
  int v4;
  double v5; // xmm0_8
  int v6;

  result = a1;
  v2 = *(uint32_t *)(a1 + 1344) - *(uint32_t *)(a1 + 1284);
  v3 = *(double *)(a1 + 1396) - *(double *)(a1 + 1336);
  v4 = *(uint32_t *)(a1 + 1276);
  *(uint32_t *)(a1 + 1280) = v4;
  v5 = (double)v2 / v3;
  if ( v5 <= 300.0 || v4 == 1 )
  {
    v6 = v4;
    if ( v5 < -300.0 )
    {
      v6 = -1;
      if ( v4 != -1 )
        *(uint32_t *)(a1 + 1276) = -1;
    }
  }
  else
  {
    *(uint32_t *)(a1 + 1276) = 1;
    v6 = 1;
  }
  if ( *(uint8_t *)(a1 + 1460) != 0 )
  {
    if ( *(uint8_t *)(a1 + 1432) != 0 )
    {
      if ( v4 != -1 || v6 != 1 )
        return result;
LABEL_13:
      *(uint8_t *)(a1 + 1460) = 0;
      *(uint64_t *)(a1 + 1464) = 0x3FF0000000000000LL;
      return result;
    }
    if ( v4 == 1 && v6 == -1 )
      goto LABEL_13;
  }
  return result;
}

