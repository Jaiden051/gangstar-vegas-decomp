#include "GrapherLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "savemanager/SaveManagerTypes.h"
#include "Game/CoreStates/Wave24GameManagers.h"
#include "Core/XmlData/TU19_VFXAndXmlDataSchemas.h"
#include "Game/AI/TemplateManagers.h"
#include "Game/Audio/SoundManager.h"
#include "Game/CoreStates/DebugAndTraceManagers.h"
#include "Game/CoreStates/TweakerSystem.h"
#include "Game/CoreStates/Wave30WorldStreamsAndPhysics.h"
#include "Game/CoreStates/Wave30GlfSubclasses.h"
#include "Core/XmlData/DataManagerReflection.h"
#include "Game/Online/LargeCoreManagers.h"
#include "Game/Online/SmallSingletons.h"
#include "Game/Online/SystemSingletons.h"
#include <cstdarg>
#include <new>

// recovered from x86 (sources/Recovered)
extern "C" int g4_noop_ret0();


extern "C" void g4r_a95c10(void);
extern "C" void g4r_a95f30(void);
extern "C" void g4r_a95fe0(void);
extern "C" void g4r_a96090(void);
extern "C" void g4r_a96350(void);
extern "C" void g4r_a96430(void);
extern "C" void g4r_a96840(void);
extern "C" void g4r_a98090(void);
extern "C" void g4r_a98170(void);
extern "C" void g4r_a9a3c0(void);
extern "C" void g4r_a9a4c0(void);
extern "C" void g4r_a9f180(void);
extern "C" void g4r_a9f460(void);
extern "C" void g4r_a9f960(void);
extern "C" void g4r_a9fb40(void);
extern "C" void g4r_aa0a20(void);
extern "C" void g4r_abb5a0(void);
extern "C" void g4r_abb800(void);
extern "C" void g4r_abf830(void);
extern "C" void g4r_acab30(void);
extern "C" void g4r_acac60(void);
extern "C" void g4r_acad90(void);
extern "C" void g4r_acaee0(void);
extern "C" void g4r_acb020(void);
extern "C" void g4r_acb460(void);
extern "C" void g4r_ad53a0(void);
extern "C" void g4r_adc100(void);
extern "C" void g4r_af5650(void);
extern "C" void g4r_af7db0(void);
extern "C" void g4r_af8250(void);
extern "C" void g4r_af8410(void);
extern "C" void g4r_afeb60(void);
extern "C" void g4r_aff5f0(void);

// ----------------------------------------------------------------------------
// Function: sub_A95100  (binary VA: 0xa95100)
// Original: sub_A95100
// ----------------------------------------------------------------------------
int sub_A95100(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;
  unsigned int v3;
  int v4;
  unsigned int v5[4];

  v5[0] = ((int32_t)(*(uint32_t *)(a1 + 44) - *(uint32_t *)(a1 + 40))) >> 2;
  G4_VCALL<void>(a2, 44, v5, 4);
  result = v5[0];
  if ( v5[0] != 0 )
  {
    v3 = 0;
    do
    {
      v4 = *(uint32_t *)(*(uint32_t *)(a1 + 40) + 4 * v3++);
      result = G4_VCALL<int>(v4, 32, a2);
    }
    while ( v5[0] > v3 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A95170  (binary VA: 0xa95170)
// Original: sub_A95170
// ----------------------------------------------------------------------------
int sub_A95170(void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int result;
  int *v2;
  int *i;
  int v4;

  result = a1;
  v2 = *(int **)(a1 + 40);
  for ( i = *(int **)(a1 + 44); i != v2; result = G4_VCALL<int>(v4, 44) )
    v4 = *v2++;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A951A0  (binary VA: 0xa951a0)
// Original: sub_A951A0
// ----------------------------------------------------------------------------
int sub_A951A0(void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int result;
  int *v2;
  int *i;
  int v4;

  result = a1;
  v2 = *(int **)(a1 + 40);
  for ( i = *(int **)(a1 + 44); i != v2; result = G4_VCALL<int>(v4, 56) )
    v4 = *v2++;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A951E0  (binary VA: 0xa951e0)
// Original: sub_A951E0
// ----------------------------------------------------------------------------
int sub_A951E0(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  uint8_t v3[13];

  v3[0] = *(uint8_t *)(a1 + 56);
  return G4_VCALL<int>(a2, 44, v3, 1);
}

// ----------------------------------------------------------------------------
// Function: sub_A95220  (binary VA: 0xa95220)
// Original: sub_A95220
// ----------------------------------------------------------------------------
int sub_A95220(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  uint8_t v3[13];

  v3[0] = *(uint8_t *)(a1 + 56);
  return G4_VCALL<int>(a2, 44, v3, 1);
}

// ----------------------------------------------------------------------------
// Function: sub_A95260  (binary VA: 0xa95260)
// Original: sub_A95260
// ----------------------------------------------------------------------------
int sub_A95260(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  uint32_t v3[4];

  v3[0] = *(uint32_t *)(a1 + 56);
  return G4_VCALL<int>(a2, 44, v3, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A95290  (binary VA: 0xa95290)
// Original: sub_A95290
// ----------------------------------------------------------------------------
int sub_A95290(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  uint32_t v3[4];

  v3[0] = *(uint32_t *)(a1 + 56);
  return G4_VCALL<int>(a2, 44, v3, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A952C0  (binary VA: 0xa952c0)
// Original: sub_A952C0
// ----------------------------------------------------------------------------
int sub_A952C0(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  uint32_t v3[4];

  v3[0] = *(uint32_t *)(a1 + 56);
  return G4_VCALL<int>(a2, 44, v3, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A952F0  (binary VA: 0xa952f0)
// Original: sub_A952F0
// ----------------------------------------------------------------------------
int sub_A952F0(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  uint32_t v3[4];

  v3[0] = *(uint32_t *)(a1 + 56);
  return G4_VCALL<int>(a2, 44, v3, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A95320  (binary VA: 0xa95320)
// Original: sub_A95320
// ----------------------------------------------------------------------------
int sub_A95320(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return G4_VCALL<int>(a2, 44, a1 + 56, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A95350  (binary VA: 0xa95350)
// Original: sub_A95350
// ----------------------------------------------------------------------------
int sub_A95350(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return G4_VCALL<int>(a2, 44, a1 + 56, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A95380  (binary VA: 0xa95380)
// Original: sub_A95380
// ----------------------------------------------------------------------------
int sub_A95380(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int v3;

  v3 = *(uint32_t *)(*(uint32_t *)(a1 + 56) - 12);
  G4_VCALL<void>(a2, 44, &v3, 4);
  return G4_VCALL<int>(a2, 44, *(uint32_t *)(a1 + 56), *(uint32_t *)(*(uint32_t *)(a1 + 56) - 12));
}

// ----------------------------------------------------------------------------
// Function: sub_A953E0  (binary VA: 0xa953e0)
// Original: sub_A953E0
// ----------------------------------------------------------------------------
int sub_A953E0(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int v3;

  v3 = *(uint32_t *)(*(uint32_t *)(a1 + 56) - 12);
  G4_VCALL<void>(a2, 44, &v3, 4);
  return G4_VCALL<int>(a2, 44, *(uint32_t *)(a1 + 56), v3);
}

// ----------------------------------------------------------------------------
// Function: sub_A95460  (binary VA: 0xa95460)
// Original: sub_A95460
// ----------------------------------------------------------------------------
int sub_A95460(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return (*(int (**)(uint32_t, const void *))(**(uint32_t **)(a1 + 68) + 20))(*(uint32_t *)(a1 + 68), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A95480  (binary VA: 0xa95480)
// Original: sub_A95480
// ----------------------------------------------------------------------------
int sub_A95480(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;
  unsigned int v3;
  int v4;
  unsigned int v5[4];

  v5[0] = ((int32_t)(*(uint32_t *)(a1 + 60) - *(uint32_t *)(a1 + 56))) >> 2;
  G4_VCALL<void>(a2, 44, v5, 4);
  result = v5[0];
  if ( v5[0] != 0 )
  {
    v3 = 0;
    do
    {
      v4 = *(uint32_t *)(*(uint32_t *)(a1 + 56) + 4 * v3++);
      result = G4_VCALL<int>(v4, 52, a2);
    }
    while ( v5[0] > v3 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A954F0  (binary VA: 0xa954f0)
// Original: sub_A954F0
// ----------------------------------------------------------------------------
int sub_A954F0(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;
  int v2;
  int v3;
  int v4;

  result = *(uint32_t *)(a1 + 56);
  v2 = ((int32_t)(*(uint32_t *)(a1 + 60) - result)) >> 2;
  if ( v2 != 0 )
  {
    v3 = 0;
    while ( 1 )
    {
      v4 = *(uint32_t *)(result + 4 * v3++);
      result = G4_VCALL<int>(v4, 56);
      if ( v3 == v2 )
        break;
      result = *(uint32_t *)(a1 + 56);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A95530  (binary VA: 0xa95530)
// Original: sub_A95530
// ----------------------------------------------------------------------------
int sub_A95530(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;
  unsigned int v3;
  int v4;
  unsigned int v5[4];

  v5[0] = ((int32_t)(*(uint32_t *)(a1 + 60) - *(uint32_t *)(a1 + 56))) >> 2;
  G4_VCALL<void>(a2, 44, v5, 4);
  result = v5[0];
  if ( v5[0] != 0 )
  {
    v3 = 0;
    do
    {
      v4 = *(uint32_t *)(*(uint32_t *)(a1 + 56) + 4 * v3++);
      result = G4_VCALL<int>(v4, 120, a2);
    }
    while ( v5[0] > v3 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A955A0  (binary VA: 0xa955a0)
// Original: sub_A955A0
// ----------------------------------------------------------------------------
int sub_A955A0(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;
  int v2;
  int v3;
  int v4;

  result = *(uint32_t *)(a1 + 56);
  v2 = ((int32_t)(*(uint32_t *)(a1 + 60) - result)) >> 2;
  if ( v2 != 0 )
  {
    v3 = 0;
    while ( 1 )
    {
      v4 = *(uint32_t *)(result + 4 * v3++);
      result = G4_VCALL<int>(v4, 124);
      if ( v3 == v2 )
        break;
      result = *(uint32_t *)(a1 + 56);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A955E0  (binary VA: 0xa955e0)
// Original: sub_A955E0
// ----------------------------------------------------------------------------
int sub_A955E0(uint32_t *a1, const void *a2_ptr)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  int result;
  int *v3;
  int *v4;
  int v5;

  result = (int)(uintptr_t)(a1);
  v3 = (int *)a1[10];
  v4 = (int *)a1[11];
  for ( a1[1] = a2; v4 != v3; result = (**(int (***)(int, int))(v5 + 4))(v5 + 4, a2) )
    v5 = *v3++;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A95620  (binary VA: 0xa95620)
// Original: sub_A95620
// ----------------------------------------------------------------------------
int sub_A95620(uint32_t *a1, const void *a2_ptr)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  int result;
  int *v3;
  int *v4;
  int v5;

  result = (int)(uintptr_t)(a1);
  v3 = (int *)a1[10];
  v4 = (int *)a1[11];
  for ( a1[1] = a2; v4 != v3; result = (**(int (***)(int, int))(v5 + 16))(v5 + 16, a2) )
    v5 = *v3++;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A95660  (binary VA: 0xa95660)
// Original: sub_A95660
// ----------------------------------------------------------------------------
int sub_A95660(uint32_t *a1, const void *a2_ptr)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  int result;
  int (****v3)(uint32_t, int);
  int (****v4)(uint32_t, int);
  int (***v5)(uint32_t, int);

  result = (int)(uintptr_t)(a1);
  v3 = (int (****)(uint32_t, int))a1[10];
  v4 = (int (****)(uint32_t, int))a1[11];
  for ( a1[1] = a2; v4 != v3; result = (**v5)((uint32_t)(uintptr_t)(v5), a2) )
    v5 = *v3++;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A956A0  (binary VA: 0xa956a0)
// Original: sub_A956A0
// ----------------------------------------------------------------------------
int sub_A956A0(const void *a1, void *a2)
{
  return G4_VCALL<int>(a1, 76, a2, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_A958F0  (binary VA: 0xa958f0)
// Original: sub_A958F0
// ----------------------------------------------------------------------------
void sub_A958F0(const void *a1_raw, const void *a2_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  if ( a2 != 0 && strcmp(*(const char **)(a2 + 36), *(const char **)(a1 + 36)) == 0 )
  {
    *(uint32_t *)(a1 + 60) = *(uint32_t *)(a2 + 60);
    *(uint32_t *)(a1 + 64) = *(uint32_t *)(a2 + 64);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A95950  (binary VA: 0xa95950)
// Original: sub_A95950
// ----------------------------------------------------------------------------
void sub_A95950(const void *a1_raw, const void *a2_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  if ( a2 != 0 && strcmp(*(const char **)(a2 + 36), *(const char **)(a1 + 36)) == 0 )
  {
    *(uint32_t *)(a1 + 60) = *(uint32_t *)(a2 + 60);
    *(uint32_t *)(a1 + 64) = *(uint32_t *)(a2 + 64);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A959B0  (binary VA: 0xa959b0)
// Original: sub_A959B0
// ----------------------------------------------------------------------------
int sub_A959B0(void *a1_ptr, glf::Self *a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  bool v2;
  int v3;
  const char *v5;
  const char *v6;

  v2 = false;
  if ( a2 != nullptr && *(uint8_t *)a2 != 0 && *(uint8_t *)a2 != 48 )
  {
    v3 = glf::Stricmp(a2, "false");
    v2 = false;
    if ( v3 != 0 )
      v2 = glf::Stricmp(a2, "False") != 0;
  }
  *(uint8_t *)(a1 + 56) = v2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A95A30  (binary VA: 0xa95a30)
// Original: sub_A95A30
// ----------------------------------------------------------------------------
int sub_A95A30(void *a1_ptr, char *s)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  return sscanf(s, "%f", a1 + 56);
}

// ----------------------------------------------------------------------------
// Function: sub_A95A70  (binary VA: 0xa95a70)
// Original: sub_A95A70
// ----------------------------------------------------------------------------
int sub_A95A70(void *a1_ptr, char *s)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  return sscanf(s, "%d", a1 + 56);
}

// ----------------------------------------------------------------------------
// Function: sub_A95C10  (binary VA: 0xa95c10)
// Original: sub_A95C10
// ----------------------------------------------------------------------------
int sub_A95C10(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_a95c10)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_A95CD0  (binary VA: 0xa95cd0)
// Original: sub_A95CD0
// ----------------------------------------------------------------------------
long double sub_A95CD0(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return (float)strtod((const char *)*(uint32_t *)(a1 + 56), nullptr);
}

// ----------------------------------------------------------------------------
// Function: sub_A95D20  (binary VA: 0xa95d20)
// Original: sub_A95D20
// ----------------------------------------------------------------------------
int sub_A95D20(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return strtol(*(const char **)(a1 + 56), nullptr, 10);
}

// ----------------------------------------------------------------------------
// Function: sub_A95D60  (binary VA: 0xa95d60)
// Original: sub_A95D60
// ----------------------------------------------------------------------------
int sub_A95D60(const void *a1_raw, const void *a2, void *a3)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  double v4;
  double v5;
  alignas(8) uint8_t v6[4];
  alignas(4) uint8_t v7[16];

  sub_B7E540(a3, (glf::Self *)"min");
  v4 = *(float *)(a1 + 60);
  sub_B7D5B0((int8_t **)(uintptr_t)(v6), (int *)(uintptr_t)(a3), const_cast<char *>("min"), nullptr);
  sub_B7CC00(v6, v4);
  sub_B7E540(a3, (glf::Self *)"max");
  v5 = *(float *)(a1 + 64);
  sub_B7D5B0((int8_t **)(uintptr_t)(v7), (int *)(uintptr_t)(a3), const_cast<char *>("max"), nullptr);
  return sub_B7CC00(v7, v5);
}

// ----------------------------------------------------------------------------
// Function: sub_A95E50  (binary VA: 0xa95e50)
// Original: sub_A95E50
// ----------------------------------------------------------------------------
int sub_A95E50(const void *a1_raw, const void *a2, void *a3)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int v4;
  int v5;
  alignas(8) uint8_t v6[4];
  alignas(4) uint8_t v7[16];

  sub_B7E540(a3, (glf::Self *)"min");
  v5 = *(uint32_t *)(a1 + 60);
  sub_B7D5B0((int8_t **)(uintptr_t)(v6), (int *)(uintptr_t)(a3), const_cast<char *>("min"), nullptr);
  sub_B7CB00(v6, v5);
  sub_B7E540(a3, (glf::Self *)"max");
  v4 = *(uint32_t *)(a1 + 64);
  sub_B7D5B0((int8_t **)(uintptr_t)(v7), (int *)(uintptr_t)(a3), const_cast<char *>("max"), nullptr);
  return sub_B7CB00(v7, v4);
}

// ----------------------------------------------------------------------------
// Function: sub_A95F30  (binary VA: 0xa95f30)
// Original: sub_A95F30
// ----------------------------------------------------------------------------
int sub_A95F30(int a1, int a2)
{
  return (int)reinterpret_cast<int32_t (*)(int32_t, int32_t)>(&g4r_a95f30)(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A95FE0  (binary VA: 0xa95fe0)
// Original: sub_A95FE0
// ----------------------------------------------------------------------------
int sub_A95FE0(int a1, int a2)
{
  return (int)reinterpret_cast<int32_t (*)(int32_t, int32_t)>(&g4r_a95fe0)(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A96090  (binary VA: 0xa96090)
// Original: sub_A96090
// ----------------------------------------------------------------------------
int sub_A96090(uint32_t *a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_a96090)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_A96350  (binary VA: 0xa96350)
// Original: sub_A96350
// ----------------------------------------------------------------------------
int sub_A96350(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_a96350)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A96430  (binary VA: 0xa96430)
// Original: sub_A96430
// ----------------------------------------------------------------------------
int sub_A96430(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_a96430)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_A96760  (binary VA: 0xa96760)
// Original: sub_A96760
// ----------------------------------------------------------------------------
void sub_A96760(const void *a1_raw, const void *a2_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  if ( a2 != 0 && strcmp(*(const char **)(a2 + 36), *(const char **)(a1 + 36)) == 0 )
    (*(void (**)(uint32_t, uint32_t))(**(uint32_t **)(a1 + 68) + 12))(*(uint32_t *)(a1 + 68), *(uint32_t *)(a2 + 68));
}

// ----------------------------------------------------------------------------
// Function: sub_A967C0  (binary VA: 0xa967c0)
// Original: sub_A967C0
// ----------------------------------------------------------------------------
int sub_A967C0(void *a1_ptr, char *s)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int v3;

  v3 = a1 + 56;
  if ( strstr(s, "0x") != nullptr )
    return sscanf(s + 2, "%x", v3);
  else
    return sscanf(s, "%x", v3);
}

// ----------------------------------------------------------------------------
// Function: sub_A96840  (binary VA: 0xa96840)
// Original: sub_A96840
// ----------------------------------------------------------------------------
int sub_A96840(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_a96840)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A98090  (binary VA: 0xa98090)
// Original: sub_A98090
// ----------------------------------------------------------------------------
int sub_A98090(uint32_t *a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_a98090)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_A98170  (binary VA: 0xa98170)
// Original: sub_A98170
// ----------------------------------------------------------------------------
int sub_A98170(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_a98170)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_A98650  (binary VA: 0xa98650)
// Original: sub_A98650
// ----------------------------------------------------------------------------
int sub_A98650(uint32_t *a1, uint32_t *a2)
{
  int result;
  int i;
  void *v4;
  unsigned int v5;

  if ( *(uint32_t *)(a1[15] - 12) == 0 || a1[17] == a1[16] )
    return (int)(uintptr_t)(g4_std::string::clear(a2, 0, *(uint32_t *)(*a2 - 12), 0));
  g4_std::string::assign_str(a2, a1 + 15);
  g4_std::string::append((int)(uintptr_t)(a2), ".", 1u);
  g4_std::string::append_str(a2, a1[16]);
  result = a1[16];
  v5 = ((int32_t)(a1[17] - result)) >> 2;
  if ( v5 > 1 )
  {
    for ( i = 1; i != v5; ++i )
    {
      g4_std::string::append((int)(uintptr_t)(a2), "|", 1u);
      v4 = (void *)(a1[16] + 4 * i);
      result = (int)(uintptr_t)(g4_std::string::append_str(a2, v4));
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A98760  (binary VA: 0xa98760)
// Original: sub_A98760
// ----------------------------------------------------------------------------
int sub_A98760(const void *a1_raw, uint32_t *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  if ( *(uint32_t *)(*(uint32_t *)(a1 + 60) - 12) == 0 )
    return (int)(uintptr_t)(g4_std::string::clear(a2, 0, *(uint32_t *)(*a2 - 12), 0));
  g4_std::string::assign_str(a2, a1 + 60);
  g4_std::string::append((int)(uintptr_t)(a2), ".", 1u);
  return (int)(uintptr_t)(g4_std::string::append_str(a2, a1 + 64));
}

// ----------------------------------------------------------------------------
// Function: sub_A98800  (binary VA: 0xa98800)
// Original: sub_A98800
// ----------------------------------------------------------------------------
int sub_A98800(const void *a1_raw, uint32_t *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  if ( *(uint32_t *)(*(uint32_t *)(a1 + 60) - 12) == 0 )
    return (int)(uintptr_t)(g4_std::string::clear(a2, 0, *(uint32_t *)(*a2 - 12), 0));
  g4_std::string::assign_str(a2, a1 + 60);
  g4_std::string::append((int)(uintptr_t)(a2), ".", 1u);
  return (int)(uintptr_t)(g4_std::string::append_str(a2, a1 + 64));
}

// ----------------------------------------------------------------------------
// Function: sub_A991E0  (binary VA: 0xa991e0)
// Original: sub_A991E0
// ----------------------------------------------------------------------------
char * sub_A991E0(void *a1_ptr, char *a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  char *result;
  const char *s;
  int v4;
  bool v5;
  char *v6;
  char *v7;
  int v8;
  int *v9;
  int v10;
  unsigned int v11;
  const void *v12;
  int *v13;
  uint8_t *v14;
  int v15;
  int v16;
  char *v17;
  int v18;
  int v19;
  char *v20;
  int v21;
  void *src;
  char *srca;
  char *v24;
  unsigned int v25;
  char *dest;

  result = a2;
  if ( *a2 != 0 )
  {
    v24 = a2;
    s = a2;
    do
    {
      v6 = (char *)(strchr(s, 94));
      v7 = v6;
      if ( v6 != nullptr )
        *v6 = 0;
      v8 = (*(int (**)(void))(a1 + 52))();
      G4_VCALL<void>(v8, 12, *(uint32_t *)(a1 + 68));
      G4_VCALL<void>(v8, 24, v24);
      v9 = *(int **)(a1 + 60);
      if ( v9 == *(int **)(a1 + 64) )
      {
        v10 = ((int32_t)((int)(uintptr_t)(v9) - *(uint32_t *)(a1 + 56))) >> 2;
        v21 = 4;
        v25 = v10;
        if ( v10 != 0 )
        {
          v11 = 2 * v10;
          if ( v25 > v11 || v11 > 0x3FFFFFFF )
            v21 = -4;
          else
            v21 = 8 * v25;
        }
        src = *(void **)(a1 + 60);
        dest = (char *)opNew(v21);
        v12 = src;
        v13 = (int *)&dest[4 * v25];
        if ( v13 != nullptr )
          *v13 = v8;
        v14 = *(uint8_t **)(a1 + 56);
        v15 = 0;
        v16 = ((uint8_t *)src - v14) >> 2;
        if ( v16 != 0 )
        {
          v15 = 4 * v16;
          memmove(dest, v14, 4 * v16);
          v12 = src;
        }
        v17 = &dest[v15 + 4];
        v18 = 0;
        v19 = ((int32_t)(*(uint32_t *)(a1 + 60) - (int)(uintptr_t)(v12))) >> 2;
        if ( v19 != 0 )
        {
          v18 = 4 * v19;
          srca = v17;
          memmove(v17, v12, 4 * v19);
          v17 = srca;
        }
        v20 = &v17[v18];
        if ( *(uint32_t *)(a1 + 56) != 0 )
          opDelete(*(void **)(a1 + 56));
        result = dest;
        *(uint32_t *)(a1 + 56) = (uint32_t)(uintptr_t)(dest);
        *(uint32_t *)(a1 + 60) = (uint32_t)(uintptr_t)(v20);
        *(uint32_t *)(a1 + 64) = (uint32_t)(uintptr_t)(&dest[v21]);
        if ( v7 == nullptr )
          return result;
      }
      else
      {
        v4 = 0;
        if ( v9 != nullptr )
        {
          *v9 = v8;
          v4 = *(uint32_t *)(a1 + 60);
        }
        result = (char *)(v4 + 4);
        *(uint32_t *)(a1 + 60) = (uint32_t)(uintptr_t)(result);
        if ( v7 == nullptr )
          return result;
      }
      v5 = v7[1] == 0;
      s = v7 + 1;
      *v7 = 94;
      v24 = v7 + 1;
    }
    while ( !v5 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A99ED0  (binary VA: 0xa99ed0)
// Original: sub_A99ED0
// ----------------------------------------------------------------------------
int sub_A99ED0(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int v2;
  int v3;
  int v4;
  int v6;
  alignas(16) uint32_t v7[7];

  v2 = 0;
  v7[0] = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std_compat::string_assign(a2, "{", 1u);
  v3 = *(uint32_t *)(a1 + 56);
  v6 = ((int32_t)(*(uint32_t *)(a1 + 60) - v3)) >> 2;
  if ( v6 != 0 )
  {
    while ( 1 )
    {
      v4 = *(uint32_t *)(v3 + 4 * v2++);
      G4_VCALL<void>(v4, 108, v7);
      g4_std::string::append_str(a2, v7);
      if ( v2 == v6 )
        break;
      if ( v2 != 0 )
        g4_std::string::append(a2, ", ", 2u);
      v3 = *(uint32_t *)(a1 + 56);
    }
  }
  g4_std::string::append(a2, "}", 1u);
  return ((g4_std::string::Destroy(v7)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_A99FC0  (binary VA: 0xa99fc0)
// Original: sub_A99FC0
// ----------------------------------------------------------------------------
int sub_A99FC0(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  char s[524];

  sprintf(
    s,
    "\tassert(%s);\n\tgll_delete[] %s;\n\t%s = 0;\n",
    *(const char **)(a1 + 40),
    *(const char **)(a1 + 40),
    *(const char **)(a1 + 40));
  return g4_std_compat::string_assign(a2, s, strlen(s));
}

// ----------------------------------------------------------------------------
// Function: sub_A9A060  (binary VA: 0xa9a060)
// Original: sub_A9A060
// ----------------------------------------------------------------------------
int sub_A9A060(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  char s[524];

  sprintf(
    s,
    "\t{\n"
    "\t\tuint32 sz;\n"
    "\t\ts->readAs(sz);\n"
    "\t\t%s = (char*)gll_new byte[sz+1];\n"
    "\t\ts->read((byte*)%s, sz);\n"
    "\t\t%s[sz] = '\\0';\n"
    "\t}\n",
    *(const char **)(a1 + 40),
    *(const char **)(a1 + 40),
    *(const char **)(a1 + 40));
  return g4_std_compat::string_assign(a2, s, strlen(s));
}

// ----------------------------------------------------------------------------
// Function: sub_A9A100  (binary VA: 0xa9a100)
// Original: sub_A9A100
// ----------------------------------------------------------------------------
int sub_A9A100(const void *a1_raw, float a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  size_t v2;

  sprintf(((char *)(&byte_20DD4F2)), "%f", a2);
  v2 = strlen(((char *)(&byte_20DD4F2)));
  return g4_std_compat::string_assign(a1 + 56, ((char *)(&byte_20DD4F2)), v2);
}

// ----------------------------------------------------------------------------
// Function: sub_A9A170  (binary VA: 0xa9a170)
// Original: sub_A9A170
// ----------------------------------------------------------------------------
int sub_A9A170(const void *a1_raw, int a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  size_t v2;

  sprintf(((char *)(&byte_20DD4E3)), "%d", a2);
  v2 = strlen(((char *)(&byte_20DD4E3)));
  return g4_std_compat::string_assign(a1 + 56, ((char *)(&byte_20DD4E3)), v2);
}

// ----------------------------------------------------------------------------
// Function: sub_A9A1E0  (binary VA: 0xa9a1e0)
// Original: sub_A9A1E0
// ----------------------------------------------------------------------------
int sub_A9A1E0(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  size_t v2;

  sprintf(((char *)(&byte_20DD4CF)), "%f", *(float *)(a1 + 56));
  v2 = strlen(((char *)(&byte_20DD4CF)));
  return g4_std_compat::string_assign(a2, ((char *)(&byte_20DD4CF)), v2);
}

// ----------------------------------------------------------------------------
// Function: sub_A9A250  (binary VA: 0xa9a250)
// Original: sub_A9A250
// ----------------------------------------------------------------------------
int sub_A9A250(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  size_t v2;

  sprintf(((char *)(&byte_20DD4C0)), "0x%x", *(uint32_t *)(a1 + 56));
  v2 = strlen(((char *)(&byte_20DD4C0)));
  return g4_std_compat::string_assign(a2, ((char *)(&byte_20DD4C0)), v2);
}

// ----------------------------------------------------------------------------
// Function: sub_A9A2C0  (binary VA: 0xa9a2c0)
// Original: sub_A9A2C0
// ----------------------------------------------------------------------------
int sub_A9A2C0(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  size_t v2;

  sprintf(((char *)(&byte_20DCC34)), "%d", *(uint32_t *)(a1 + 56));
  v2 = strlen(((char *)(&byte_20DCC34)));
  return g4_std_compat::string_assign(a2, ((char *)(&byte_20DCC34)), v2);
}

// ----------------------------------------------------------------------------
// Function: sub_A9A330  (binary VA: 0xa9a330)
// Original: sub_A9A330
// ----------------------------------------------------------------------------
int sub_A9A330(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  char s[268];

  sprintf(s, "\t{\n\t\tbyte b;\n\t\ts->readAs(b);\n\t\t%s = b ? true : false; \n\t}\n", *(const char **)(a1 + 40));
  return g4_std_compat::string_assign(a2, s, strlen(s));
}

// ----------------------------------------------------------------------------
// Function: sub_A9A3C0  (binary VA: 0xa9a3c0)
// Original: sub_A9A3C0
// ----------------------------------------------------------------------------
int sub_A9A3C0(int a1, int a2, int a3, int a4, int a5, int a6, int a7, ...)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_a9a3c0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A9A4C0  (binary VA: 0xa9a4c0)
// Original: sub_A9A4C0
// ----------------------------------------------------------------------------
int sub_A9A4C0(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, ...)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_a9a4c0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A9A5E0  (binary VA: 0xa9a5e0)
// Original: sub_A9A5E0
// ----------------------------------------------------------------------------
char * sub_A9A5E0(const void *a1_raw, char *s)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  char *result;
  char *v3;
  size_t v4;
  char *v5;
  size_t v6;

  result = strchr(s, 46);
  v3 = result;
  if ( result != nullptr )
  {
    *result = 0;
    v4 = strlen(s);
    v5 = v3 + 1;
    g4_std_compat::string_assign(a1 + 60, s, v4);
    v6 = strlen(v5);
    result = (char *)g4_std_compat::string_assign(a1 + 64, v5, v6);
  }
  *(uint32_t *)(a1 + 56) = -1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A9A680  (binary VA: 0xa9a680)
// Original: sub_A9A680
// ----------------------------------------------------------------------------
int sub_A9A680(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  if ( *(uint32_t *)(*(uint32_t *)(a1 + 60) - 12) == 0 )
    return g4_std_compat::string_assign(a2, &a0[2], 1u);
  g4_std::string::assign_str(a2, a1 + 60);
  g4_std::string::append(a2, "::", 2u);
  return (int)(uintptr_t)(g4_std::string::append_str(a2, a1 + 64));
}

// ----------------------------------------------------------------------------
// Function: sub_A9A720  (binary VA: 0xa9a720)
// Original: sub_A9A720
// ----------------------------------------------------------------------------
int sub_A9A720(const void *a1_raw, int *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int v2;
  int result;
  void *v4;
  int v5;

  g4_std::string::clear(a2, 0, *(uint32_t *)(*a2 - 12), 0);
  v5 = ((int32_t)(*(uint32_t *)(a1 + 68) - *(uint32_t *)(a1 + 64))) >> 2;
  if ( v5 != 0 )
  {
    v2 = 0;
    g4_std::string::append_str(a2, a1 + 60);
    while ( 1 )
    {
      g4_std::string::append((int)(uintptr_t)(a2), "::", 2u);
      v4 = (void *)(*(uint32_t *)(a1 + 64) + 4 * v2++);
      g4_std::string::append_str(a2, v4);
      if ( v2 == v5 )
        break;
      if ( v2 != 0 )
        g4_std::string::append((int)(uintptr_t)(a2), "|", 1u);
      g4_std::string::append_str(a2, a1 + 60);
    }
  }
  result = *a2;
  if ( *(uint32_t *)(*a2 - 12) == 0 )
    return g4_std_compat::string_assign((int)(uintptr_t)(a2), &a0[2], 1u);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A9F050  (binary VA: 0xa9f050)
// Original: sub_A9F050
// ----------------------------------------------------------------------------
int sub_A9F050(uint32_t *a1, void *a2)
{
  int v2;
  int v3;
  char s[140];

  v2 = a1[10];
  v3 = G4_VCALL<int>(a1, 96);
  sprintf(s, "\t%s* %s;\n", v3, v2);
  G4_VCALL<void>(a2, 44, s, strlen(s));
  sprintf(s, "\tuint32 %sSize;\n", a1[10]);
  return G4_VCALL<int>(a2, 44, s, strlen(s));
}

// ----------------------------------------------------------------------------
// Function: sub_A9F180  (binary VA: 0xa9f180)
// Original: sub_A9F180
// ----------------------------------------------------------------------------
int sub_A9F180(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_a9f180)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A9F460  (binary VA: 0xa9f460)
// Original: sub_A9F460
// ----------------------------------------------------------------------------
int sub_A9F460(uint32_t *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_a9f460)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A9F6C0  (binary VA: 0xa9f6c0)
// Original: sub_A9F6C0
// ----------------------------------------------------------------------------
int sub_A9F6C0(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  char s[140];

  sprintf(s, "\t%s = 0;\n", *(const char **)(a1 + 40));
  G4_VCALL<void>(a2, 44, s, strlen(s));
  sprintf(s, "\t%sSize = 0;\n", *(uint32_t *)(a1 + 40));
  return G4_VCALL<int>(a2, 44, s, strlen(s));
}

// ----------------------------------------------------------------------------
// Function: sub_A9F7E0  (binary VA: 0xa9f7e0)
// Original: sub_A9F7E0
// ----------------------------------------------------------------------------
int sub_A9F7E0(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  char s[140];

  sprintf(s, "\tGLF_ASSERT(%s);\n", *(const char **)(a1 + 40));
  G4_VCALL<void>(a2, 44, s, strlen(s));
  sprintf(s, "\tgll_delete[] %s;\n", *(uint32_t *)(a1 + 40));
  G4_VCALL<void>(a2, 44, s, strlen(s));
  sprintf(s, "\t%s = 0;\n", *(uint32_t *)(a1 + 40));
  return G4_VCALL<int>(a2, 44, s, strlen(s));
}

// ----------------------------------------------------------------------------
// Function: sub_A9F960  (binary VA: 0xa9f960)
// Original: sub_A9F960
// ----------------------------------------------------------------------------
int sub_A9F960(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_a9f960)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A9FB40  (binary VA: 0xa9fb40)
// Original: sub_A9FB40
// ----------------------------------------------------------------------------
int sub_A9FB40(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_a9fb40)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A9FC40  (binary VA: 0xa9fc40)
// Original: sub_A9FC40
// ----------------------------------------------------------------------------
int sub_A9FC40(uint32_t *a1, void *a2)
{
  int v2;
  int v3;
  char s[128];

  v2 = a1[10];
  v3 = G4_VCALL<int>(a1, 96);
  sprintf(s, "\t%s %s;\n", v3, v2);
  return G4_VCALL<int>(a2, 44, s, strlen(s));
}

// ----------------------------------------------------------------------------
// Function: sub_A9FD00  (binary VA: 0xa9fd00)
// Original: sub_A9FD00
// ----------------------------------------------------------------------------
int sub_A9FD00(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  char s[128];

  sprintf(s, "\tstream->ReadAs(%s);\n", *(const char **)(a1 + 40));
  return G4_VCALL<int>(a2, 44, s, strlen(s));
}

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// ----------------------------------------------------------------------------
// Function: sub_AA08C0  (binary VA: 0xaa08c0)
// Original: sub_AA08C0
// ----------------------------------------------------------------------------
int sub_AA08C0(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int v2;
  int v3;
  int v5;
  alignas(4) char s[1052];

  sprintf(s, "#if defined(XML_MAP_FUNCTION_%s)\n", *(const char **)(a1 + 8));
  G4_VCALL<void>(a2, 44, s, strlen(s));
  v2 = *(uint32_t *)(a1 + 40);
  v5 = ((int32_t)(*(uint32_t *)(a1 + 44) - v2)) >> 2;
  if ( v5 > 0 )
  {
    v3 = 0;
    sprintf(
      s,
      "XML_MAP_FUNCTION_%s(%s,\"%s\")\n",
      *(uint32_t *)(a1 + 8),
      *(uint32_t *)(*(uint32_t *)v2 + 8),
      *(uint32_t *)(*(uint32_t *)v2 + 8));
    while ( 1 )
    {
      ++v3;
      G4_VCALL<void>(a2, 44, s, strlen(s));
      if ( v3 == v5 )
        break;
      sprintf(
        s,
        "XML_MAP_FUNCTION_%s(%s,\"%s\")\n",
        *(uint32_t *)(a1 + 8),
        *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 40) + 4 * v3) + 8),
        *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 40) + 4 * v3) + 8));
    }
  }
  return G4_VCALL<int>(a2, 44, "#endif\n\n", 8);
}

// ----------------------------------------------------------------------------
// Function: sub_AA0A20  (binary VA: 0xaa0a20)
// Original: sub_AA0A20
// ----------------------------------------------------------------------------
int sub_AA0A20(uint32_t *a1, int *a2, int a3, ...)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_aa0a20)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// ----------------------------------------------------------------------------
// Function: sub_AB9AD0  (binary VA: 0xab9ad0)
// Original: sub_AB9AD0
// ----------------------------------------------------------------------------
int sub_AB9AD0(const void *a1_ptr, char *a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int v2;
  int v3;
  int v4;
  char v5;
  int result;
  int v7;
  int v8;
  int v9;
  union { int v10; int v11; };
  int v12;
  int v13;
  alignas(8) int v14;
  int v15[8];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v14), a2, (int)(uintptr_t)(&v13));
  v2 = a1 + 20;
  v3 = a1 + 20;
  v4 = *(uint32_t *)(a1 + 24);
  if ( v4 != 0 )
  {
    do
    {
      while ( (uint8_t)std::op_char(v4 + 16, &v14) == 0 )
      {
        v2 = v4;
        v4 = *(uint32_t *)(v4 + 8);
        if ( v4 == 0 )
          goto LABEL_6;
      }
      v4 = *(uint32_t *)(v4 + 12);
    }
    while ( v4 != 0 );
LABEL_6:
    v3 = v2;
    v2 = a1 + 20;
    if ( v3 != a1 + 20 )
    {
      v10 = v3;
      v5 = std::op_char(&v14, v3 + 16);
      v3 = v10;
      if ( v5 != 0 )
        v3 = a1 + 20;
    }
  }
  v11 = v3;
  g4_std::string::Destroy(&v14);
  if ( v2 != v11 )
    return *(uint32_t *)(v11 + 20);
  if ( *(uint32_t *)(*(uint32_t *)(a1 + 72) - 12) != 0 )
  {
    v7 = *(uint32_t *)(a1 + 76);
    if ( v7 != 0 )
      return G4_VCALL<int>(v7, 48, a2);
    v7 = sub_AB9940(*(uint32_t *)(a1 + 80), *(char **)(a1 + 72));
    *(uint32_t *)(a1 + 76) = v7;
    if ( v7 != 0 )
      return G4_VCALL<int>(v7, 48, a2);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v15), a2, (int)(uintptr_t)(&v13) + 1);
  sub_AB86F0(&v12, a1 + 16, (int)(uintptr_t)(v15));
  v8 = v12;
  g4_std::string::Destroy(v15);
  if ( v2 != v8 )
    return *(uint32_t *)(v8 + 20);
  result = 0;
  v9 = *(uint32_t *)(a1 + 52);
  if ( v9 != 0 )
    return G4_VCALL<int>(v9, 48, a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB9E50  (binary VA: 0xab9e50)
// Original: sub_AB9E50
// ----------------------------------------------------------------------------
int sub_AB9E50(const void *a1_ptr, char *a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int v2;
  int v3;
  int result;
  int v5;
  int v6;
  int v7[8];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(v7) + 1, a2, (int)(uintptr_t)(v7));
  v6 = a1 + 20;
  v2 = a1 + 20;
  v3 = *(uint32_t *)(a1 + 24);
  if ( v3 != 0 )
  {
    do
    {
      while ( (uint8_t)std::op_char(v3 + 16, (char *)v7 + 1) == 0 )
      {
        v2 = v3;
        v3 = *(uint32_t *)(v3 + 8);
        if ( v3 == 0 )
          goto LABEL_6;
      }
      v3 = *(uint32_t *)(v3 + 12);
    }
    while ( v3 != 0 );
LABEL_6:
    if ( v6 == v2 )
    {
      v2 = a1 + 20;
    }
    else if ( (uint8_t)std::op_char((char *)v7 + 1, v2 + 16) != 0 )
    {
      v2 = a1 + 20;
    }
  }
  g4_std::string::Destroy((char *)v7 + 1);
  if ( v6 != v2 )
    return *(uint32_t *)(v2 + 20);
  result = 0;
  v5 = *(uint32_t *)(a1 + 52);
  if ( v5 != 0 )
    return G4_VCALL<int>(v5, 48, a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_ABB5A0  (binary VA: 0xabb5a0)
// Original: sub_ABB5A0
// ----------------------------------------------------------------------------
int sub_ABB5A0(int a1, void *a2)
{
  return (int)reinterpret_cast<int32_t (*)(int32_t, void *)>(&g4r_abb5a0)(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_ABB800  (binary VA: 0xabb800)
// Original: sub_ABB800
// ----------------------------------------------------------------------------
int sub_ABB800(int a1, char *s, char *a3, char *a4, char *a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_abb800)((uint32_t)a1, (uint32_t)(uintptr_t)s, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: sub_ABBD70  (binary VA: 0xabbd70)
// Original: sub_ABBD70
// ----------------------------------------------------------------------------
int sub_ABBD70(const void *a1_raw, uint32_t *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int v2;
  int v3;
  uint32_t *v5;
  union { int v6; int v7; };
  int v8[4];
  int v9;
  alignas(16) uint32_t v10[4];
  alignas(16) uint32_t v11[2];
  alignas(8) int v12;
  int v13;
  union {
    alignas(16) uint8_t _g4_raw[8];
    int _m0;
    struct { uint8_t _p[4]; int _m; } _s1;
  } _g4_u0;
  int &v14 = _g4_u0._m0;
  int &v15 = _g4_u0._s1._m;
  union {
    alignas(8) uint8_t _g4_raw[20];
    int _m0;
    struct { uint8_t _p[4]; uint8_t _m[16]; } _s1;
  } _g4_u1;
  int &v16 = _g4_u1._m0;
  uint8_t (&v17)[16] = _g4_u1._s1._m;

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v12), "min", (int)(uintptr_t)(&v9));
  v5 = a2 + 1;
  v6 = (int)(uintptr_t)(a2 + 1);
  v2 = a2[2];
  if ( v2 == 0 )
    goto LABEL_17;
  do
  {
    while ( (uint8_t)std::op_char(v2 + 16, &v12) == 0 )
    {
      v6 = v2;
      v2 = *(uint32_t *)(v2 + 8);
      if ( v2 == 0 )
        goto LABEL_6;
    }
    v2 = *(uint32_t *)(v2 + 12);
  }
  while ( v2 != 0 );
LABEL_6:
  if ( v5 == (uint32_t *)v6 || (uint8_t)std::op_char(&v12, v6 + 16) != 0 )
  {
LABEL_17:
    v10[0] = (uint32_t)(uintptr_t)(&dword_213B814);
    g4_std::string::construct_copy(&v14, &v12);
    g4_std::string::construct_copy(&v15, v10);
    sub_ABB1F0(v8, a2, v6, (int)(uintptr_t)(&v14));
    v6 = v8[0];
    g4_std::string::Destroy(&v15);
    g4_std::string::Destroy(&v14);
    g4_std::string::Destroy(v10);
  }
  *(uint32_t *)(a1 + 60) = strtol(*(const char **)(v6 + 20), nullptr, 10);
  g4_std::string::Destroy(&v12);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v13), "max", (int)(uintptr_t)(&v9) + 1);
  v7 = (int)(uintptr_t)(a2 + 1);
  v3 = a2[2];
  if ( v3 == 0 )
    goto LABEL_15;
  do
  {
    while ( (uint8_t)std::op_char(v3 + 16, &v13) == 0 )
    {
      v7 = v3;
      v3 = *(uint32_t *)(v3 + 8);
      if ( v3 == 0 )
        goto LABEL_13;
    }
    v3 = *(uint32_t *)(v3 + 12);
  }
  while ( v3 != 0 );
LABEL_13:
  if ( v5 == (uint32_t *)v7 || (uint8_t)std::op_char(&v13, v7 + 16) != 0 )
  {
LABEL_15:
    v11[0] = (uint32_t)(uintptr_t)(&dword_213B814);
    g4_std::string::construct_copy(&v16, &v13);
    g4_std::string::construct_copy(v17, v11);
    sub_ABB1F0(v8, a2, v7, (int)(uintptr_t)(&v16));
    v7 = v8[0];
    g4_std::string::Destroy(v17);
    g4_std::string::Destroy(&v16);
    g4_std::string::Destroy(v11);
  }
  *(uint32_t *)(a1 + 64) = strtol(*(const char **)(v7 + 20), nullptr, 10);
  return ((g4_std::string::Destroy(&v13)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_ABBFF0  (binary VA: 0xabbff0)
// Original: sub_ABBFF0
// ----------------------------------------------------------------------------
int sub_ABBFF0(const void *a1_raw, uint32_t *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int v2;
  float v3; // xmm0_4
  int v4;
  float v5; // xmm0_4
  union { int v7; int v8; };
  uint32_t *v9;
  int v10[4];
  int v11;
  alignas(16) uint32_t v12[4];
  alignas(16) uint32_t v13[2];
  alignas(8) int v14;
  int v15;
  union {
    alignas(16) uint8_t _g4_raw[8];
    int _m0;
    struct { uint8_t _p[4]; int _m; } _s1;
  } _g4_u0;
  int &v16 = _g4_u0._m0;
  int &v17 = _g4_u0._s1._m;
  union {
    alignas(8) uint8_t _g4_raw[20];
    int _m0;
    struct { uint8_t _p[4]; uint8_t _m[16]; } _s1;
  } _g4_u1;
  int &v18 = _g4_u1._m0;
  uint8_t (&v19)[16] = _g4_u1._s1._m;

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v14), "min", (int)(uintptr_t)(&v11));
  v9 = a2 + 1;
  v7 = (int)(uintptr_t)(a2 + 1);
  v2 = a2[2];
  if ( v2 == 0 )
    goto LABEL_17;
  do
  {
    while ( (uint8_t)std::op_char(v2 + 16, &v14) == 0 )
    {
      v7 = v2;
      v2 = *(uint32_t *)(v2 + 8);
      if ( v2 == 0 )
        goto LABEL_6;
    }
    v2 = *(uint32_t *)(v2 + 12);
  }
  while ( v2 != 0 );
LABEL_6:
  if ( v9 == (uint32_t *)v7 || (uint8_t)std::op_char(&v14, v7 + 16) != 0 )
  {
LABEL_17:
    v12[0] = (uint32_t)(uintptr_t)(&dword_213B814);
    g4_std::string::construct_copy(&v16, &v14);
    g4_std::string::construct_copy(&v17, v12);
    sub_ABB1F0(v10, a2, v7, (int)(uintptr_t)(&v16));
    v7 = v10[0];
    g4_std::string::Destroy(&v17);
    g4_std::string::Destroy(&v16);
    g4_std::string::Destroy(v12);
  }
  v3 = strtod((const char *)*(uint32_t *)(v7 + 20), nullptr);
  *(float *)(a1 + 60) = v3;
  g4_std::string::Destroy(&v14);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v15), "max", (int)(uintptr_t)(&v11) + 1);
  v8 = (int)(uintptr_t)(a2 + 1);
  v4 = a2[2];
  if ( v4 == 0 )
    goto LABEL_15;
  do
  {
    while ( (uint8_t)std::op_char(v4 + 16, &v15) == 0 )
    {
      v8 = v4;
      v4 = *(uint32_t *)(v4 + 8);
      if ( v4 == 0 )
        goto LABEL_13;
    }
    v4 = *(uint32_t *)(v4 + 12);
  }
  while ( v4 != 0 );
LABEL_13:
  if ( v9 == (uint32_t *)v8 || (uint8_t)std::op_char(&v15, v8 + 16) != 0 )
  {
LABEL_15:
    v13[0] = (uint32_t)(uintptr_t)(&dword_213B814);
    g4_std::string::construct_copy(&v18, &v15);
    g4_std::string::construct_copy(v19, v13);
    sub_ABB1F0(v10, a2, v8, (int)(uintptr_t)(&v18));
    v8 = v10[0];
    g4_std::string::Destroy(v19);
    g4_std::string::Destroy(&v18);
    g4_std::string::Destroy(v13);
  }
  v5 = strtod((const char *)*(uint32_t *)(v8 + 20), nullptr);
  *(float *)(a1 + 64) = v5;
  return ((g4_std::string::Destroy(&v15)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_ABF5B0  (binary VA: 0xabf5b0)
// Original: sub_ABF5B0
// ----------------------------------------------------------------------------
long double sub_ABF5B0(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  if ( *(uint32_t *)(a1 + 44) == *(uint32_t *)(a1 + 40) )
    return *(float *)(a1 + 32);
  else
    return (float)sub_ABEBC0((uint32_t *)a1);
}

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// ----------------------------------------------------------------------------
// Function: sub_ABF830  (binary VA: 0xabf830)
// Original: sub_ABF830
// ----------------------------------------------------------------------------
int * sub_ABF830(uint32_t *a1, int a2, int a3)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_abf830)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// ----------------------------------------------------------------------------
// Function: sub_AC0510  (binary VA: 0xac0510)
// Original: sub_AC0510
// ----------------------------------------------------------------------------
int sub_AC0510(uint32_t *a1)
{
  int v1;
  int result;
  char *v3;
  int v4;
  char *v5;
  char *v6;
  int v7;
  int v8;
  char *v9;
  char *v10;
  int v11;
  uint32_t *v12;

  v1 = (int)(uintptr_t)(xmldata::DataManager::GetInstance());
  ++*(uint32_t *)(v1 + 128);
  result = -1;
  if ( a1 != (uint32_t *)-60 )
  {
    v3 = (char *)a1[15];
    if ( *((uint32_t *)v3 - 3) != 0 && *(uint32_t *)(a1[16] - 12) != 0 )
    {
      v4 = (int)(uintptr_t)(xmldata::DataManager::GetInstance());
      if ( (uint8_t)sub_AB92B0(v4, v3) != 0
        && (v5 = (char *)a1[16],
            v6 = (char *)a1[15],
            v7 = (int)(uintptr_t)(xmldata::DataManager::GetInstance()),
            v8 = sub_AB9480(v7, v6),
            (uint8_t)sub_AB9A20(v8, v5) != 0) )
      {
        v9 = (char *)a1[16];
        v10 = (char *)a1[15];
        v11 = (int)(uintptr_t)(xmldata::DataManager::GetInstance());
        v12 = (uint32_t *)sub_AB9480(v11, v10);
        result = sub_AB9550(v12, v9);
      }
      else
      {
        xmldata::DataManager::LogError("Can't Resolve OID of '%s.%s'\n", a1[15], a1[16]);
        result = -1;
      }
    }
  }
  a1[14] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AC1650  (binary VA: 0xac1650)
// Original: sub_AC1650
// ----------------------------------------------------------------------------
int sub_AC1650(const void *a1_raw, uint32_t *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  const void *s1;
  const void *s2;
  bool v4;
  int v5;
  char v6;
  int *v8;
  int v9;

  g4_std::string::assign_str(a1 + 32, a2);
  s1 = *(const void **)(a1 + 28);
  s2 = *(const void **)(a1 + 32);
  v4 = true;
  if ( *((uint32_t *)s1 - 3) == *((uint32_t *)s2 - 3) )
    v4 = memcmp(s1, s2, *((uint32_t *)s1 - 3)) != 0;
  *(uint8_t *)(a1 + 24) = v4;
  v5 = *(uint32_t *)(a1 + 20);
  if ( v5 != 0 )
  {
    v6 = *(uint8_t *)(v5 + 104);
    *(uint8_t *)(v5 + 104) = 1;
    if ( v6 == 0 )
    {
      xmldata::DataManager::GetInstance();
      if ( byte_20DD688 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20DD688) != 0 )
      {
        glf::debugger::Tweakable::Construct((glf::debugger::Tweakable::Self *)dword_20DD6A0);
        byte_20DD6F5 = 0;
        dword_20DD6A0[0] = (int)((uint32_t)(uintptr_t)&off_20693E8);
        dword_20DD6FC = 0;
        dword_20DD700 = 0;
        dword_20DD6F8 = (int)(uintptr_t)(&off_2069408);
        dword_20DD704 = 0;
        g4_std_compat::string_assign((int)(uintptr_t)(&unk_20DD6E0), "XMLData", 7u);
        dword_20DD6A0[0] = (int)((uint32_t)(uintptr_t)&off_206A428);
        byte_20DD70C = 0;
        dword_20DD708 = (int)((uint32_t)(uintptr_t)&off_206A448);
        dword_20DD710 = 0;
        dword_20DD714 = 0;
        dword_20DD718 = 0;
        dword_20DD71C = 0;
        dword_20DD720 = 0;
        dword_20DD724 = 0;
        dword_20DD728 = 0;
        dword_20DD72C = 0;
        dword_20DD730 = 0;
        dword_20DD734 = 0;
        dword_20DD738 = 0;
        dword_20DD73C = 0;
        dword_20DD744 = 0;
        dword_20DD748 = 0;
        dword_20DD74C = 0;
        dword_20DD750 = 0;
        dword_20DD754 = 0;
        dword_20DD758 = 0;
        dword_20DD75C = 0;
        byte_20DD760 = 1;
        dword_20DD764 = 50;
        dword_20DD768 = 0;
        dword_20DD76C = 0;
        dword_20DD770 = 0;
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20DD688);
        __cxa_atexit((void (*)(void *))sub_AFC040, dword_20DD6A0, &unk_20D1280);
      }
      v8 = nullptr;
      if ( byte_20DD70C == 0 )
        v8 = (int *)(dword_20DD6A0);
      v9 = v8[47];
      if ( v9 != 0 )
        G4_VCALL<void>(v9, 8);
    }
  }
  return G4_VCALL<int>(a1, 92, *a2, 0);
}

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// ----------------------------------------------------------------------------
// Function: sub_AC7880  (binary VA: 0xac7880)
// Original: sub_AC7880
// ----------------------------------------------------------------------------
char * sub_AC7880(uint32_t *a1, char *a2)
{
  char *v2;
  int v3;
  int v4;
  int v5;
  int v6;
  char *result;
  size_t v8;
  char *v9;
  char *v10;
  char *v11;
  char *s;
  char *v13;
  int v14;
  int v15[8];

  v2 = strchr(a2, 46);
  v13 = v2;
  if ( v2 != nullptr )
  {
    *v2 = 0;
    v3 = (int)(uintptr_t)(xmldata::DataManager::GetInstance());
    ++*(uint32_t *)(v3 + 104);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(v15) + 1, a2, (int)(uintptr_t)(v15));
    v4 = v3 + 36;
    v5 = *(uint32_t *)(v3 + 40);
    v14 = v4;
    v6 = v4;
    if ( v5 != 0 )
    {
      do
      {
        while ( (uint8_t)std::op_char(v5 + 16, (char *)v15 + 1) == 0 )
        {
          v6 = v5;
          v5 = *(uint32_t *)(v5 + 8);
          if ( v5 == 0 )
            goto LABEL_7;
        }
        v5 = *(uint32_t *)(v5 + 12);
      }
      while ( v5 != 0 );
LABEL_7:
      if ( v6 != v14 && (uint8_t)std::op_char((char *)v15 + 1, v6 + 16) != 0 )
        v6 = v14;
    }
    g4_std::string::Destroy((char *)v15 + 1);
    if ( v14 == v6 )
    {
      xmldata::DataManager::LogError("Can't find flag '%s.%s'\n", a2, v13 + 1);
    }
    else
    {
      v8 = strlen(a2);
      g4_std_compat::string_assign((int)(uintptr_t)(a1 + 15), a2, v8);
      sub_AC7370(a1, v13 + 1);
    }
    *v13 = 46;
    return v13;
  }
  else if ( *(uint32_t *)(a1[15] - 12) != 0 )
  {
    return (char *)sub_AC7370(a1, a2);
  }
  else if ( a2 != nullptr && *a2 != 0 )
  {
    return (char *)xmldata::DataManager::LogError("Invalid flag '%s'\n", a2);
  }
  else
  {
    result = (char *)g4_std::string::clear(a1 + 15, 0, 0, 0);
    v9 = (char *)a1[16];
    v10 = (char *)a1[17];
    if ( v9 != v10 )
    {
      v11 = (char *)a1[16];
      do
      {
        s = v11;
        v11 += 4;
        result = (g4_std::string::Destroy(s), (char *)0);
      }
      while ( v10 != v11 );
    }
    a1[17] = (uint32_t)(uintptr_t)(v9);
    a1[14] = 0;
  }
  return result;
}

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// ----------------------------------------------------------------------------
// Function: sub_AC8880  (binary VA: 0xac8880)
// Original: sub_AC8880
// ----------------------------------------------------------------------------
int sub_AC8880(void *a1_ptr, void *a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  char *v2;
  int v3;
  uint32_t *v4;
  int v5;

  v2 = *(char **)(a1 + 40);
  v3 = opNew(0x20u);
  sub_AC8470((uint32_t *)v3, a2, v2);
  v4 = (uint32_t *)opNew(0x44u);
  v4[1] = a1;
  *v4 = (uint32_t)(uintptr_t)(&off_206A4B8);
  v4[3] = 0;
  v4[4] = 0;
  v4[2] = (uint32_t)(uintptr_t)(sub_A956D0);
  v4[5] = 0;
  v4[6] = 0;
  v4[7] = 0;
  v4[9] = 0;
  v4[10] = 0;
  v4[11] = 0;
  v4[12] = 0;
  v4[13] = 0;
  v4[14] = 0;
  v4[15] = 0;
  v4[16] = 0;
  v4[8] = (uint32_t)(uintptr_t)(sub_AC1390);
  if ( *(uint32_t *)(v3 + 8) != 0 )
  {
    opDelete(*(void **)(v3 + 8));
    *(uint32_t *)(v3 + 8) = 0;
  }
  v5 = *(uint32_t *)v3;
  *(uint32_t *)(v3 + 8) = (uint32_t)(uintptr_t)(v4);
  (*(void (**)(int))(v5 + 8))(v3);
  *(uint32_t *)(a1 + 8) = v3;
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sub_AC8DA0  (binary VA: 0xac8da0)
// Original: sub_AC8DA0
// ----------------------------------------------------------------------------
int sub_AC8DA0(void *a1_ptr, void *a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  char *v2;
  int v3;
  uint32_t *v4;
  int v5;

  v2 = *(char **)(a1 + 40);
  v3 = opNew(0x20u);
  sub_AC8990((uint32_t *)v3, a2, v2);
  v4 = (uint32_t *)opNew(0x44u);
  v4[1] = a1;
  *v4 = (uint32_t)(uintptr_t)(&off_206A4D0);
  v4[3] = 0;
  v4[4] = 0;
  v4[2] = (uint32_t)(uintptr_t)(sub_A956F0);
  v4[5] = 0;
  v4[6] = 0;
  v4[7] = 0;
  v4[9] = 0;
  v4[10] = 0;
  v4[11] = 0;
  v4[12] = 0;
  v4[13] = 0;
  v4[14] = 0;
  v4[15] = 0;
  v4[16] = 0;
  v4[8] = (uint32_t)(uintptr_t)(sub_AC10D0);
  if ( *(uint32_t *)(v3 + 8) != 0 )
  {
    opDelete(*(void **)(v3 + 8));
    *(uint32_t *)(v3 + 8) = 0;
  }
  v5 = *(uint32_t *)v3;
  *(uint32_t *)(v3 + 8) = (uint32_t)(uintptr_t)(v4);
  (*(void (**)(int))(v5 + 8))(v3);
  *(uint32_t *)(a1 + 8) = v3;
  return v3;
}

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// ----------------------------------------------------------------------------
// Function: sub_AC94F0  (binary VA: 0xac94f0)
// Original: sub_AC94F0
// ----------------------------------------------------------------------------
int sub_AC94F0(void *a1_ptr, void *a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  char *v2;
  int v3;
  uint32_t *v4;
  int v5;

  v2 = *(char **)(a1 + 40);
  v3 = opNew(0x20u);
  sub_AC90E0((uint32_t *)v3, a2, v2);
  v4 = (uint32_t *)opNew(0x44u);
  v4[1] = a1;
  *v4 = (uint32_t)(uintptr_t)(&off_206A500);
  v4[3] = 0;
  v4[4] = 0;
  v4[2] = (uint32_t)(uintptr_t)(sub_A95770);
  v4[5] = 0;
  v4[6] = 0;
  v4[7] = 0;
  v4[9] = 0;
  v4[10] = 0;
  v4[11] = 0;
  v4[12] = 0;
  v4[13] = 0;
  v4[14] = 0;
  v4[15] = 0;
  v4[16] = 0;
  v4[8] = (uint32_t)(uintptr_t)(sub_AC0E10);
  if ( *(uint32_t *)(v3 + 8) != 0 )
  {
    opDelete(*(void **)(v3 + 8));
    *(uint32_t *)(v3 + 8) = 0;
  }
  v5 = *(uint32_t *)v3;
  *(uint32_t *)(v3 + 8) = (uint32_t)(uintptr_t)(v4);
  (*(void (**)(int))(v5 + 8))(v3);
  *(uint32_t *)(a1 + 8) = v3;
  return v3;
}

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// ----------------------------------------------------------------------------
// Function: sub_AC9830  (binary VA: 0xac9830)
// Original: sub_AC9830
// ----------------------------------------------------------------------------
int sub_AC9830(void *a1_ptr, void *a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  char *v2;
  int v3;
  uint32_t *v4;
  int v5;

  v2 = *(char **)(a1 + 24);
  v3 = opNew(0x20u);
  sub_AC90E0((uint32_t *)v3, a2, v2);
  v4 = (uint32_t *)opNew(0x44u);
  v4[1] = a1;
  *v4 = (uint32_t)(uintptr_t)(&off_206A5D8);
  v4[3] = 0;
  v4[4] = 0;
  v4[5] = 0;
  v4[6] = 0;
  v4[7] = 0;
  v4[9] = 0;
  v4[10] = 0;
  v4[11] = 0;
  v4[12] = 0;
  v4[13] = 0;
  v4[14] = 0;
  v4[15] = 0;
  v4[16] = 0;
  v4[2] = 9;
  v4[8] = 13;
  if ( *(uint32_t *)(v3 + 8) != 0 )
  {
    opDelete(*(void **)(v3 + 8));
    *(uint32_t *)(v3 + 8) = 0;
  }
  v5 = *(uint32_t *)v3;
  *(uint32_t *)(v3 + 8) = (uint32_t)(uintptr_t)(v4);
  (*(void (**)(int))(v5 + 8))(v3);
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sub_ACAB30  (binary VA: 0xacab30)
// Original: sub_ACAB30
// ----------------------------------------------------------------------------
int sub_ACAB30(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_acab30)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_ACAC60  (binary VA: 0xacac60)
// Original: sub_ACAC60
// ----------------------------------------------------------------------------
int sub_ACAC60(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_acac60)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_ACAD90  (binary VA: 0xacad90)
// Original: sub_ACAD90
// ----------------------------------------------------------------------------
int sub_ACAD90(uint32_t *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_acad90)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_ACAEE0  (binary VA: 0xacaee0)
// Original: sub_ACAEE0
// ----------------------------------------------------------------------------
int sub_ACAEE0(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_acaee0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_ACB020  (binary VA: 0xacb020)
// Original: sub_ACB020
// ----------------------------------------------------------------------------
int sub_ACB020(uint32_t *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_acb020)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_ACB460  (binary VA: 0xacb460)
// Original: sub_ACB460
// ----------------------------------------------------------------------------
int sub_ACB460(uint32_t *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_acb460)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_ACBAB0  (binary VA: 0xacbab0)
// Original: sub_ACBAB0
// ----------------------------------------------------------------------------
void sub_ACBAB0(uint32_t *a1, void *a2)
{
  uint32_t *i;
  unsigned int v3;
  char *v4;
  char *v5;
  char *v6;
  uint32_t *v7;
  uint32_t *v8;
  char *v9;
  int v10;
  int v11;
  char *v12;
  char *v13;
  uint32_t *v14;
  char *v15;
  uint32_t *v16;
  union { uint32_t *v17; int v18; int v19; };
  union {
    alignas(16) uint8_t _g4_raw[12];
    char *_m0;
    struct { uint8_t _p[4]; char *_m; } _s1;
    struct { uint8_t _p[8]; char *_m; } _s2;
  } _g4_u0;
  char *&v20 = _g4_u0._m0;
  char *&v21 = _g4_u0._s1._m;
  char *&v22 = _g4_u0._s2._m;

  v20 = nullptr;
  v21 = nullptr;
  v22 = nullptr;
  for ( i = a1; i[13] != 0; i = (uint32_t *)i[13] )
    ;
  v16 = (uint32_t *)i[10];
  v17 = (uint32_t *)i[11];
  v3 = v17 - v16;
  if ( v3 > 0x3FFFFFFF )
    sub_1900180("vector::reserve");
  if ( v3 != 0 )
  {
    v19 = 4 * v3;
    v6 = (char *)opNew(4 * v3);
    v14 = (uint32_t *)i[10];
    v4 = &v6[v19];
    v7 = (uint32_t *)i[11];
    v16 = v14;
    v20 = v6;
    v21 = v6;
    v22 = &v6[v19];
    v17 = v7;
    v5 = v6;
  }
  else
  {
    v4 = nullptr;
    v5 = nullptr;
    v6 = nullptr;
    v7 = (uint32_t *)i[11];
  }
  if ( v16 != v7 )
  {
    v8 = v16;
    while ( 1 )
    {
      if ( v6 == v4 )
      {
        g4_std::vector_string_86c307::M_insert_aux(&v20, v6, *v8 + 40);
        v6 = v21;
      }
      else
      {
        v9 = nullptr;
        if ( v6 != nullptr )
        {
          g4_std::string::construct_copy(v6, *v8 + 40);
          v9 = v21;
        }
        v6 = v9 + 4;
        v21 = v9 + 4;
      }
      if ( v17 == ++v8 )
        break;
      v4 = v22;
    }
    v5 = v20;
    v18 = (v6 - v20) >> 2;
    if ( v18 != 0 )
    {
      v10 = 0;
      while ( 1 )
      {
        v11 = G4_VCALL<int>(a1, 48, *(uint32_t *)&v5[4 * v10++]);
        G4_VCALL<void>(v11, 52, a2);
        if ( v10 == v18 )
          break;
        v5 = v20;
      }
      v6 = v21;
      v5 = v20;
    }
  }
  if ( v6 != v5 )
  {
    v12 = v5;
    v13 = v6;
    do
    {
      v15 = v12;
      v12 += 4;
      g4_std::string::Destroy(v15);
    }
    while ( v12 != v13 );
    v6 = v20;
  }
  if ( v6 != nullptr )
    opDelete(v6);
}

// ----------------------------------------------------------------------------
// Function: sub_AD52F0  (binary VA: 0xad52f0)
// Original: sub_AD52F0
// ----------------------------------------------------------------------------
int sub_AD52F0(uint32_t *a1)
{
  uint32_t *v1;

  v1 = (uint32_t *)xmldata::DataManager::GetInstance();
  sub_AD4C70(v1, a1);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_AD53A0  (binary VA: 0xad53a0)
// Original: sub_AD53A0
// ----------------------------------------------------------------------------
int sub_AD53A0(uint32_t *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_ad53a0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_AD55D0  (binary VA: 0xad55d0)
// Original: sub_AD55D0
// ----------------------------------------------------------------------------
int sub_AD55D0(void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  *(uint32_t *)(a1 + 44) = *(uint32_t *)(a1 + 40);
  g4_std::Rb_tree_string_pair_string_const_1f59fb::M_erase(
    a1 + 16,
    *(void **)(a1 + 24));
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = a1 + 20;
  *(uint32_t *)(a1 + 32) = a1 + 20;
  *(uint32_t *)(a1 + 36) = 0;
  return a1 + 20;
}

// ----------------------------------------------------------------------------
// Function: sub_ADC100  (binary VA: 0xadc100)
// Original: sub_ADC100
// ----------------------------------------------------------------------------
int sub_ADC100(int a1, char *a2, char *a3, char *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_adc100)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// ----------------------------------------------------------------------------
// Function: sub_AF47A0  (binary VA: 0xaf47a0)
// Original: sub_AF47A0
// ----------------------------------------------------------------------------
int sub_AF47A0()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_AF49B0  (binary VA: 0xaf49b0)
// Original: sub_AF49B0
// ----------------------------------------------------------------------------
int sub_AF49B0(int a1)
{
  return sub_AF49C0((const void *)(uintptr_t)(a1 - 20));
}

// ----------------------------------------------------------------------------
// Function: sub_AF49C0  (binary VA: 0xaf49c0)
// Original: sub_AF49C0
// ----------------------------------------------------------------------------
int sub_AF49C0(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  return *(uint32_t *)(a1 + 4);
}

// ----------------------------------------------------------------------------
// Function: sub_AF49D0  (binary VA: 0xaf49d0)
// Original: sub_AF49D0
// ----------------------------------------------------------------------------
int sub_AF49D0(int a1, int a2)
{
  *(uint32_t *)(a1 + 4) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4A60  (binary VA: 0xaf4a60)
// Original: sub_AF4A60
// ----------------------------------------------------------------------------
int sub_AF4A60(int a1)
{
  return sub_AF4A70((const void *)(uintptr_t)(a1 - 12));
}

// ----------------------------------------------------------------------------
// Function: sub_AF4A70  (binary VA: 0xaf4a70)
// Original: sub_AF4A70
// ----------------------------------------------------------------------------
int sub_AF4A70(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  return *(uint32_t *)(a1 + 8);
}

// ----------------------------------------------------------------------------
// Function: sub_AF4A80  (binary VA: 0xaf4a80)
// Original: sub_AF4A80
// ----------------------------------------------------------------------------
int sub_AF4A80(const void *a1)
{
  int v1;

  v1 = G4_VCALL<int>(a1, 8);
  G4_VCALL<void>(v1, 12, a1);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4AD0  (binary VA: 0xaf4ad0)
// Original: sub_AF4AD0
// ----------------------------------------------------------------------------
int sub_AF4AD0(void *a1, const void *a2)
{
  return G4_VCALL<int>(a1, 92, a2, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_AF4B20  (binary VA: 0xaf4b20)
// Original: sub_AF4B20
// ----------------------------------------------------------------------------
int sub_AF4B20()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4B30  (binary VA: 0xaf4b30)
// Original: sub_AF4B30
// ----------------------------------------------------------------------------
int sub_AF4B30(const void *a1, void *a2)
{
  return G4_VCALL<int>(a1, 76, a2, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_AF4B60  (binary VA: 0xaf4b60)
// Original: sub_AF4B60
// ----------------------------------------------------------------------------
int sub_AF4B60(const void *a1, void *a2)
{
  return G4_VCALL<int>(a1, 76, a2, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_AF4BB0  (binary VA: 0xaf4bb0)
// Original: sub_AF4BB0
// ----------------------------------------------------------------------------
int sub_AF4BB0(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return *(uint8_t *)(a1 + 56);
}

// ----------------------------------------------------------------------------
// Function: sub_AF4BC0  (binary VA: 0xaf4bc0)
// Original: sub_AF4BC0
// ----------------------------------------------------------------------------
int sub_AF4BC0(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return *(uint8_t *)(a1 + 56);
}

// ----------------------------------------------------------------------------
// Function: sub_AF4BD0  (binary VA: 0xaf4bd0)
// Original: sub_AF4BD0
// ----------------------------------------------------------------------------
long double sub_AF4BD0(int a1)
{
  long double result; // fst7

  result = 0.0;
  if ( *(uint8_t *)(a1 + 56) != 0 )
    return 1.0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4BF0  (binary VA: 0xaf4bf0)
// Original: sub_AF4BF0
// ----------------------------------------------------------------------------
int sub_AF4BF0(void *a1_ptr, char a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  *(uint8_t *)(a1 + 56) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4C00  (binary VA: 0xaf4c00)
// Original: sub_AF4C00
// ----------------------------------------------------------------------------
int sub_AF4C00(void *a1_ptr, int a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  *(uint8_t *)(a1 + 56) = a2 != 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4C10  (binary VA: 0xaf4c10)
// Original: sub_AF4C10
// ----------------------------------------------------------------------------
int sub_AF4C10(void *a1_ptr, float a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  *(uint8_t *)(a1 + 56) = a2 != 0.0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4C40  (binary VA: 0xaf4c40)
// Original: sub_AF4C40
// ----------------------------------------------------------------------------
const char * sub_AF4C40()
{
  return "bool";
}

// ----------------------------------------------------------------------------
// Function: sub_AF4C60  (binary VA: 0xaf4c60)
// Original: sub_AF4C60
// ----------------------------------------------------------------------------
bool sub_AF4C60(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return *(uint32_t *)(a1 + 56) != 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4C70  (binary VA: 0xaf4c70)
// Original: sub_AF4C70
// ----------------------------------------------------------------------------
int sub_AF4C70(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return *(uint32_t *)(a1 + 56);
}

// ----------------------------------------------------------------------------
// Function: sub_AF4C80  (binary VA: 0xaf4c80)
// Original: sub_AF4C80
// ----------------------------------------------------------------------------
long double sub_AF4C80(int a1)
{
  return (float)*(int *)(a1 + 56);
}

// ----------------------------------------------------------------------------
// Function: sub_AF4CA0  (binary VA: 0xaf4ca0)
// Original: sub_AF4CA0
// ----------------------------------------------------------------------------
int sub_AF4CA0(void *a1_ptr, uint8_t a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  *(uint32_t *)(a1 + 56) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4CB0  (binary VA: 0xaf4cb0)
// Original: sub_AF4CB0
// ----------------------------------------------------------------------------
int sub_AF4CB0(void *a1_ptr, int a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  *(uint32_t *)(a1 + 56) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4CC0  (binary VA: 0xaf4cc0)
// Original: sub_AF4CC0
// ----------------------------------------------------------------------------
int sub_AF4CC0(void *a1_ptr, float a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  *(uint32_t *)(a1 + 56) = (int)a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4CD0  (binary VA: 0xaf4cd0)
// Original: sub_AF4CD0
// ----------------------------------------------------------------------------
const char * sub_AF4CD0()
{
  return "int32";
}

// ----------------------------------------------------------------------------
// Function: sub_AF4CF0  (binary VA: 0xaf4cf0)
// Original: sub_AF4CF0
// ----------------------------------------------------------------------------
bool sub_AF4CF0(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return *(uint32_t *)(a1 + 56) != 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4D00  (binary VA: 0xaf4d00)
// Original: sub_AF4D00
// ----------------------------------------------------------------------------
int sub_AF4D00(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return *(uint32_t *)(a1 + 56);
}

// ----------------------------------------------------------------------------
// Function: sub_AF4D10  (binary VA: 0xaf4d10)
// Original: sub_AF4D10
// ----------------------------------------------------------------------------
long double sub_AF4D10(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return (float)((float)((float)HIWORD(*(uint32_t *)(a1 + 56)) * 65536.0) + (float)(uint16_t)*(uint32_t *)(a1 + 56));
}

// ----------------------------------------------------------------------------
// Function: sub_AF4D50  (binary VA: 0xaf4d50)
// Original: sub_AF4D50
// ----------------------------------------------------------------------------
int sub_AF4D50(void *a1_ptr, uint8_t a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  *(uint32_t *)(a1 + 56) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4D60  (binary VA: 0xaf4d60)
// Original: sub_AF4D60
// ----------------------------------------------------------------------------
int sub_AF4D60(void *a1_ptr, int a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  *(uint32_t *)(a1 + 56) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4D70  (binary VA: 0xaf4d70)
// Original: sub_AF4D70
// ----------------------------------------------------------------------------
int sub_AF4D70(void *a1_ptr, float a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  *(uint32_t *)(a1 + 56) = (int)a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4D80  (binary VA: 0xaf4d80)
// Original: sub_AF4D80
// ----------------------------------------------------------------------------
const char * sub_AF4D80()
{
  return "uint32";
}

// ----------------------------------------------------------------------------
// Function: sub_AF4DA0  (binary VA: 0xaf4da0)
// Original: sub_AF4DA0
// ----------------------------------------------------------------------------
bool sub_AF4DA0(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return *(float *)(a1 + 56) != 0.0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4DB0  (binary VA: 0xaf4db0)
// Original: sub_AF4DB0
// ----------------------------------------------------------------------------
int sub_AF4DB0(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return (int)*(float *)(a1 + 56);
}

// ----------------------------------------------------------------------------
// Function: sub_AF4DC0  (binary VA: 0xaf4dc0)
// Original: sub_AF4DC0
// ----------------------------------------------------------------------------
long double sub_AF4DC0(int a1)
{
  return *(float *)(a1 + 56);
}

// ----------------------------------------------------------------------------
// Function: sub_AF4DD0  (binary VA: 0xaf4dd0)
// Original: sub_AF4DD0
// ----------------------------------------------------------------------------
int sub_AF4DD0(const void *a1_raw, char a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;

  result = 0;
  if ( a2 != 0 )
    result = 1065353216;
  *(uint32_t *)(a1 + 56) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4DF0  (binary VA: 0xaf4df0)
// Original: sub_AF4DF0
// ----------------------------------------------------------------------------
int sub_AF4DF0(void *a1_ptr, int a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  *(float *)(a1 + 56) = (float)a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4E10  (binary VA: 0xaf4e10)
// Original: sub_AF4E10
// ----------------------------------------------------------------------------
int sub_AF4E10(int a1, int a2)
{
  *(uint32_t *)(a1 + 56) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4E20  (binary VA: 0xaf4e20)
// Original: sub_AF4E20
// ----------------------------------------------------------------------------
const char * sub_AF4E20()
{
  return "float";
}

// ----------------------------------------------------------------------------
// Function: sub_AF4E40  (binary VA: 0xaf4e40)
// Original: sub_AF4E40
// ----------------------------------------------------------------------------
uint32_t * sub_AF4E40(uint32_t *a1, uint8_t a2)
{
  uint32_t *result;
  int v3;

  result = a1;
  v3 = a1[16];
  if ( a2 <= v3 )
    v3 = a2;
  if ( v3 < (int32_t)a1[15] )
    v3 = a1[15];
  a1[14] = v3;
  a1[17] = v3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4E60  (binary VA: 0xaf4e60)
// Original: sub_AF4E60
// ----------------------------------------------------------------------------
uint32_t * sub_AF4E60(uint32_t *a1, int a2)
{
  uint32_t *result;
  int v3;

  result = a1;
  v3 = a1[16];
  if ( a2 <= v3 )
    v3 = a2;
  if ( v3 < (int32_t)a1[15] )
    v3 = a1[15];
  a1[14] = v3;
  a1[17] = v3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4E80  (binary VA: 0xaf4e80)
// Original: sub_AF4E80
// ----------------------------------------------------------------------------
uint32_t * sub_AF4E80(uint32_t *a1, float a2)
{
  uint32_t *result;
  int v3;

  result = a1;
  v3 = a1[16];
  if ( (int)a2 <= v3 )
    v3 = (int)a2;
  if ( v3 < (int32_t)a1[15] )
    v3 = a1[15];
  a1[14] = v3;
  a1[17] = v3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4EB0  (binary VA: 0xaf4eb0)
// Original: sub_AF4EB0
// ----------------------------------------------------------------------------
float * sub_AF4EB0(float *a1, char a2)
{
  float *result;
  float v3; // xmm0_4
  float v4; // xmm0_4

  result = a1;
  v3 = 0.0;
  if ( a2 != 0 )
    v3 = 1.0;
  v4 = fmaxf(fminf(v3, a1[16]), a1[15]);
  a1[14] = v4;
  a1[17] = v4;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4EF0  (binary VA: 0xaf4ef0)
// Original: sub_AF4EF0
// ----------------------------------------------------------------------------
float * sub_AF4EF0(float *a1, int a2)
{
  float v3; // xmm0_4

  v3 = fmaxf(fminf((float)a2, a1[16]), a1[15]);
  a1[14] = v3;
  a1[17] = v3;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4F10  (binary VA: 0xaf4f10)
// Original: sub_AF4F10
// ----------------------------------------------------------------------------
float * sub_AF4F10(float *a1, float a2)
{
  float v3; // xmm0_4

  v3 = fmaxf(fminf(a2, a1[16]), a1[15]);
  a1[14] = v3;
  a1[17] = v3;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4F30  (binary VA: 0xaf4f30)
// Original: sub_AF4F30
// ----------------------------------------------------------------------------
bool sub_AF4F30(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return *(uint32_t *)(*(uint32_t *)(a1 + 56) - 12) != 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4F40  (binary VA: 0xaf4f40)
// Original: sub_AF4F40
// ----------------------------------------------------------------------------
const char * sub_AF4F40()
{
  return "const char*";
}

// ----------------------------------------------------------------------------
// Function: sub_AF4F60  (binary VA: 0xaf4f60)
// Original: sub_AF4F60
// ----------------------------------------------------------------------------
int sub_AF4F60(uint32_t *a1)
{
  int (*v1)(uint32_t *, uint32_t, uint32_t);

  v1 = *(int (**)(uint32_t *, uint32_t, uint32_t))(*a1 + 92);
  G4_VCALL<void>(a1, 76, a1 + 12, 0);
  return v1(a1, a1[12], 0);
}

// ----------------------------------------------------------------------------
// Function: sub_AF4FB0  (binary VA: 0xaf4fb0)
// Original: sub_AF4FB0
// ----------------------------------------------------------------------------
bool sub_AF4FB0(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return *(uint32_t *)(a1 + 56) != 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF4FC0  (binary VA: 0xaf4fc0)
// Original: sub_AF4FC0
// ----------------------------------------------------------------------------
int sub_AF4FC0(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return *(uint32_t *)(a1 + 56);
}

// ----------------------------------------------------------------------------
// Function: sub_AF4FD0  (binary VA: 0xaf4fd0)
// Original: sub_AF4FD0
// ----------------------------------------------------------------------------
long double sub_AF4FD0(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return (float)*(int *)(a1 + 56);
}

// ----------------------------------------------------------------------------
// Function: sub_AF5020  (binary VA: 0xaf5020)
// Original: sub_AF5020
// ----------------------------------------------------------------------------
int sub_AF5020(uint32_t *a1)
{
  int (*v1)(uint32_t *, uint32_t, uint32_t);

  v1 = *(int (**)(uint32_t *, uint32_t, uint32_t))(*a1 + 92);
  G4_VCALL<void>(a1, 76, a1 + 12, 0);
  return v1(a1, a1[12], 0);
}

// ----------------------------------------------------------------------------
// Function: sub_AF5070  (binary VA: 0xaf5070)
// Original: sub_AF5070
// ----------------------------------------------------------------------------
bool sub_AF5070(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return *(uint32_t *)(a1 + 56) != 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF5080  (binary VA: 0xaf5080)
// Original: sub_AF5080
// ----------------------------------------------------------------------------
int sub_AF5080(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return *(uint32_t *)(a1 + 56);
}

// ----------------------------------------------------------------------------
// Function: sub_AF5090  (binary VA: 0xaf5090)
// Original: sub_AF5090
// ----------------------------------------------------------------------------
long double sub_AF5090(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return (float)*(int *)(a1 + 56);
}

// ----------------------------------------------------------------------------
// Function: sub_AF50E0  (binary VA: 0xaf50e0)
// Original: sub_AF50E0
// ----------------------------------------------------------------------------
int sub_AF50E0(uint32_t *a1)
{
  int (*v1)(uint32_t *, uint32_t, uint32_t);

  v1 = *(int (**)(uint32_t *, uint32_t, uint32_t))(*a1 + 92);
  G4_VCALL<void>(a1, 76, a1 + 12, 0);
  return v1(a1, a1[12], 0);
}

// ----------------------------------------------------------------------------
// Function: sub_AF5130  (binary VA: 0xaf5130)
// Original: sub_AF5130
// ----------------------------------------------------------------------------
bool sub_AF5130(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return *(uint32_t *)(a1 + 56) != -1;
}

// ----------------------------------------------------------------------------
// Function: sub_AF5140  (binary VA: 0xaf5140)
// Original: sub_AF5140
// ----------------------------------------------------------------------------
int sub_AF5140(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return *(uint32_t *)(a1 + 56);
}

// ----------------------------------------------------------------------------
// Function: sub_AF5150  (binary VA: 0xaf5150)
// Original: sub_AF5150
// ----------------------------------------------------------------------------
long double sub_AF5150(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return (float)*(int *)(a1 + 56);
}

// ----------------------------------------------------------------------------
// Function: sub_AF51A0  (binary VA: 0xaf51a0)
// Original: sub_AF51A0
// ----------------------------------------------------------------------------
int sub_AF51A0(const void *a1_raw, void *a2, void *a3)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return (*(int (**)(uint32_t, const void *, const void *))(**(uint32_t **)(a1 + 68) + 28))(*(uint32_t *)(a1 + 68), a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_AF51D0  (binary VA: 0xaf51d0)
// Original: sub_AF51D0
// ----------------------------------------------------------------------------
int sub_AF51D0(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return ((int32_t)(*(uint32_t *)(a1 + 60) - *(uint32_t *)(a1 + 56))) >> 2;
}

// ----------------------------------------------------------------------------
// Function: sub_AF51E0  (binary VA: 0xaf51e0)
// Original: sub_AF51E0
// ----------------------------------------------------------------------------
int sub_AF51E0(const void *a1_raw, int a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return (*(int (**)(uint32_t, uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 56) + 4 * a2) + 64))(
           *(uint32_t *)(*(uint32_t *)(a1 + 56) + 4 * a2),
           0);
}

// ----------------------------------------------------------------------------
// Function: sub_AF5210  (binary VA: 0xaf5210)
// Original: sub_AF5210
// ----------------------------------------------------------------------------
int sub_AF5210(const void *a1_raw, int a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return (*(int (**)(uint32_t, uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 56) + 4 * a2) + 68))(
           *(uint32_t *)(*(uint32_t *)(a1 + 56) + 4 * a2),
           0);
}

// ----------------------------------------------------------------------------
// Function: sub_AF5240  (binary VA: 0xaf5240)
// Original: sub_AF5240
// ----------------------------------------------------------------------------
int sub_AF5240(int a1, int a2)
{
  return (*(int (**)(uint32_t, uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 56) + 4 * a2) + 72))(
           *(uint32_t *)(*(uint32_t *)(a1 + 56) + 4 * a2),
           0);
}

extern "C" long double g4_af5240_get(int a1, int a2)
{
  uint32_t obj = *(uint32_t *)(*(uint32_t *)(a1 + 56) + 4 * a2);
  return (*(long double (**)(uint32_t, uint32_t))(*(uint32_t *)obj + 72))(obj, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_AF5270  (binary VA: 0xaf5270)
// Original: sub_AF5270
// ----------------------------------------------------------------------------
int sub_AF5270(const void *a1_raw, void *a2, int a3)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return (*(int (**)(uint32_t, const void *, uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 56) + 4 * a3) + 76))(
           *(uint32_t *)(*(uint32_t *)(a1 + 56) + 4 * a3),
           a2,
           0);
}

// ----------------------------------------------------------------------------
// Function: sub_AF52A0  (binary VA: 0xaf52a0)
// Original: sub_AF52A0
// ----------------------------------------------------------------------------
int sub_AF52A0(const void *a1_raw, uint8_t a2, int a3)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return (*(int (**)(uint32_t, uint32_t, uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 56) + 4 * a3) + 80))(
           *(uint32_t *)(*(uint32_t *)(a1 + 56) + 4 * a3),
           a2,
           0);
}

// ----------------------------------------------------------------------------
// Function: sub_AF52D0  (binary VA: 0xaf52d0)
// Original: sub_AF52D0
// ----------------------------------------------------------------------------
int sub_AF52D0(const void *a1_raw, int a2, int a3)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return (*(int (**)(uint32_t, int, uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 56) + 4 * a3) + 84))(
           *(uint32_t *)(*(uint32_t *)(a1 + 56) + 4 * a3),
           a2,
           0);
}

// ----------------------------------------------------------------------------
// Function: sub_AF5300  (binary VA: 0xaf5300)
// Original: sub_AF5300
// ----------------------------------------------------------------------------
int sub_AF5300(int a1, int a2, int a3)
{
  return (*(int (**)(uint32_t, int, uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 56) + 4 * a3) + 88))(
           *(uint32_t *)(*(uint32_t *)(a1 + 56) + 4 * a3),
           a2,
           0);
}

// ----------------------------------------------------------------------------
// Function: sub_AF5330  (binary VA: 0xaf5330)
// Original: sub_AF5330
// ----------------------------------------------------------------------------
int sub_AF5330(const void *a1_raw, const void *a2_ptr, int a3)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return (*(int (**)(uint32_t, int, uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 56) + 4 * a3) + 92))(
           *(uint32_t *)(*(uint32_t *)(a1 + 56) + 4 * a3),
           a2,
           0);
}

// ----------------------------------------------------------------------------
// Function: sub_AF5360  (binary VA: 0xaf5360)
// Original: sub_AF5360
// ----------------------------------------------------------------------------
int sub_AF5360(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 68) + 96))(*(uint32_t *)(a1 + 68));
}

// ----------------------------------------------------------------------------
// Function: sub_AF5380  (binary VA: 0xaf5380)
// Original: sub_AF5380
// ----------------------------------------------------------------------------
const char * sub_AF5380()
{
  return "struct";
}

// ----------------------------------------------------------------------------
// Function: sub_AF53A0  (binary VA: 0xaf53a0)
// Original: sub_AF53A0
// ----------------------------------------------------------------------------
int sub_AF53A0(int a1)
{
  return sub_AF53B0((const void *)(uintptr_t)(a1 - 12));
}

// ----------------------------------------------------------------------------
// Function: sub_AF53B0  (binary VA: 0xaf53b0)
// Original: sub_AF53B0
// ----------------------------------------------------------------------------
int sub_AF53B0(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  return *(uint32_t *)(a1 + 8);
}

// ----------------------------------------------------------------------------
// Function: sub_AF53C0  (binary VA: 0xaf53c0)
// Original: sub_AF53C0
// ----------------------------------------------------------------------------
const char * sub_AF53C0()
{
  return "entry";
}

// ----------------------------------------------------------------------------
// Function: sub_AF53E0  (binary VA: 0xaf53e0)
// Original: sub_AF53E0
// ----------------------------------------------------------------------------
const char * sub_AF53E0()
{
  return "array";
}

// ----------------------------------------------------------------------------
// Function: sub_AF5400  (binary VA: 0xaf5400)
// Original: sub_AF5400
// ----------------------------------------------------------------------------
int sub_AF5400(int a1)
{
  return sub_AF5410((const void *)(uintptr_t)(a1 - 12));
}

// ----------------------------------------------------------------------------
// Function: sub_AF5410  (binary VA: 0xaf5410)
// Original: sub_AF5410
// ----------------------------------------------------------------------------
int sub_AF5410(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  return *(uint32_t *)(a1 + 8);
}

// ----------------------------------------------------------------------------
// Function: sub_AF5550  (binary VA: 0xaf5550)
// Original: sub_AF5550
// ----------------------------------------------------------------------------
int sub_AF5550(uint32_t *a1)
{
  reinterpret_cast<DataManager::Data *>(a1)->DataManager::Data::~Data();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF5580  (binary VA: 0xaf5580)
// Original: sub_AF5580
// ----------------------------------------------------------------------------
int sub_AF5580(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::DebugDataField *>(a1)->DataManager::Structure::DebugDataField::~DebugDataField();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF55B0  (binary VA: 0xaf55b0)
// Original: sub_AF55B0
// ----------------------------------------------------------------------------
int sub_AF55B0(uint32_t *a1)
{
  reinterpret_cast<TweakableXMLData *>(a1)->TweakableXMLData::~TweakableXMLData();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AF5650  (binary VA: 0xaf5650)
// Original: sub_AF5650
// ----------------------------------------------------------------------------
int sub_AF5650(int *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_af5650)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_AF5930  (binary VA: 0xaf5930)
// Original: sub_AF5930
// ----------------------------------------------------------------------------
int sub_AF5930(uint32_t *a1, uint32_t *a2)
{
  int result;
  char *v3;
  uint32_t *v4;
  int (*v5)(uint32_t);
  uint32_t *v6;
  char *v7;
  uint32_t *v8;

  result = a1[1];
  if ( result == 0 )
    return result;
  v3 = (char *)a1[8];
  if ( v3 != nullptr )
  {
    v4 = (uint32_t *)(a1[9] + result);
    if ( G4_PMF_IS_VIRTUAL(v3) )
      v3 = *(char **)&v3[*v4 - 1];
    ((void (*)(uint32_t *, uint32_t))v3)(v4, *a2);
    goto LABEL_6;
  }
  v7 = (char *)a1[6];
  if ( v7 != nullptr )
  {
    v8 = (uint32_t *)(a1[7] + result);
    if ( G4_PMF_IS_VIRTUAL(v7) )
      v7 = *(char **)&v7[*v8 - 1];
    ((void (*)(uint32_t *, uint32_t *))v7)(v8, a2);
LABEL_6:
    result = a1[1];
    if ( result == 0 )
      return result;
  }
  v5 = (int (*)(uint32_t))a1[10];
  if ( v5 != nullptr )
  {
    v6 = (uint32_t *)(a1[11] + result);
    if ( (uintptr_t)(v5) < 0x10000u && ((uintptr_t)(v5) & 1) != 0 )
      v5 = *(int (**)(uint32_t))((char *)v5 + *v6 - 1);
    return v5((uint32_t)(uintptr_t)(v6));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AF5B50  (binary VA: 0xaf5b50)
// Original: sub_AF5B50
// ----------------------------------------------------------------------------
int sub_AF5B50(uint32_t *a1, uint32_t *a2)
{
  int result;
  char *v3;
  uint32_t *v4;
  int (*v5)(uint32_t);
  uint32_t *v6;
  char *v7;
  uint32_t *v8;

  result = a1[1];
  if ( result == 0 )
    return result;
  v3 = (char *)a1[8];
  if ( v3 != nullptr )
  {
    v4 = (uint32_t *)(a1[9] + result);
    if ( G4_PMF_IS_VIRTUAL(v3) )
      v3 = *(char **)&v3[*v4 - 1];
    ((void (*)(uint32_t *, uint32_t))v3)(v4, *a2);
    goto LABEL_6;
  }
  v7 = (char *)a1[6];
  if ( v7 != nullptr )
  {
    v8 = (uint32_t *)(a1[7] + result);
    if ( G4_PMF_IS_VIRTUAL(v7) )
      v7 = *(char **)&v7[*v8 - 1];
    ((void (*)(uint32_t *, uint32_t *))v7)(v8, a2);
LABEL_6:
    result = a1[1];
    if ( result == 0 )
      return result;
  }
  v5 = (int (*)(uint32_t))a1[10];
  if ( v5 != nullptr )
  {
    v6 = (uint32_t *)(a1[11] + result);
    if ( (uintptr_t)(v5) < 0x10000u && ((uintptr_t)(v5) & 1) != 0 )
      v5 = *(int (**)(uint32_t))((char *)v5 + *v6 - 1);
    return v5((uint32_t)(uintptr_t)(v6));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AF5BF0  (binary VA: 0xaf5bf0)
// Original: sub_AF5BF0
// ----------------------------------------------------------------------------
int sub_AF5BF0(uint32_t *a1, uint32_t *a2)
{
  int result;
  char *v3;
  uint32_t *v4;
  int (*v5)(uint32_t);
  uint32_t *v6;
  char *v7;
  uint32_t *v8;

  result = a1[1];
  if ( result == 0 )
    return result;
  v3 = (char *)a1[8];
  if ( v3 != nullptr )
  {
    v4 = (uint32_t *)(a1[9] + result);
    if ( G4_PMF_IS_VIRTUAL(v3) )
      v3 = *(char **)&v3[*v4 - 1];
    ((void (*)(uint32_t *, uint32_t))v3)(v4, *a2);
    goto LABEL_6;
  }
  v7 = (char *)a1[6];
  if ( v7 != nullptr )
  {
    v8 = (uint32_t *)(a1[7] + result);
    if ( G4_PMF_IS_VIRTUAL(v7) )
      v7 = *(char **)&v7[*v8 - 1];
    ((void (*)(uint32_t *, uint32_t *))v7)(v8, a2);
LABEL_6:
    result = a1[1];
    if ( result == 0 )
      return result;
  }
  v5 = (int (*)(uint32_t))a1[10];
  if ( v5 != nullptr )
  {
    v6 = (uint32_t *)(a1[11] + result);
    if ( (uintptr_t)(v5) < 0x10000u && ((uintptr_t)(v5) & 1) != 0 )
      v5 = *(int (**)(uint32_t))((char *)v5 + *v6 - 1);
    return v5((uint32_t)(uintptr_t)(v6));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AF5C90  (binary VA: 0xaf5c90)
// Original: sub_AF5C90
// ----------------------------------------------------------------------------
int sub_AF5C90(uint32_t *a1, uint32_t *a2)
{
  int result;
  char *v3;
  uint32_t *v4;
  int (*v5)(uint32_t);
  uint32_t *v6;
  char *v7;
  uint32_t *v8;

  result = a1[1];
  if ( result == 0 )
    return result;
  v3 = (char *)a1[8];
  if ( v3 != nullptr )
  {
    v4 = (uint32_t *)(a1[9] + result);
    if ( G4_PMF_IS_VIRTUAL(v3) )
      v3 = *(char **)&v3[*v4 - 1];
    ((void (*)(uint32_t *, uint32_t))v3)(v4, *a2);
    goto LABEL_6;
  }
  v7 = (char *)a1[6];
  if ( v7 != nullptr )
  {
    v8 = (uint32_t *)(a1[7] + result);
    if ( G4_PMF_IS_VIRTUAL(v7) )
      v7 = *(char **)&v7[*v8 - 1];
    ((void (*)(uint32_t *, uint32_t *))v7)(v8, a2);
LABEL_6:
    result = a1[1];
    if ( result == 0 )
      return result;
  }
  v5 = (int (*)(uint32_t))a1[10];
  if ( v5 != nullptr )
  {
    v6 = (uint32_t *)(a1[11] + result);
    if ( (uintptr_t)(v5) < 0x10000u && ((uintptr_t)(v5) & 1) != 0 )
      v5 = *(int (**)(uint32_t))((char *)v5 + *v6 - 1);
    return v5((uint32_t)(uintptr_t)(v6));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AF5D40  (binary VA: 0xaf5d40)
// Original: sub_AF5D40
// ----------------------------------------------------------------------------
int sub_AF5D40(uint32_t *a1, uint32_t *a2)
{
  int result;
  char *v3;
  uint32_t *v4;
  int (*v5)(uint32_t);
  uint32_t *v6;
  char *v7;
  uint32_t *v8;

  result = a1[1];
  if ( result == 0 )
    return result;
  v3 = (char *)a1[8];
  if ( v3 != nullptr )
  {
    v4 = (uint32_t *)(a1[9] + result);
    if ( G4_PMF_IS_VIRTUAL(v3) )
      v3 = *(char **)&v3[*v4 - 1];
    ((void (*)(uint32_t *, uint32_t))v3)(v4, *a2);
    goto LABEL_6;
  }
  v7 = (char *)a1[6];
  if ( v7 != nullptr )
  {
    v8 = (uint32_t *)(a1[7] + result);
    if ( G4_PMF_IS_VIRTUAL(v7) )
      v7 = *(char **)&v7[*v8 - 1];
    ((void (*)(uint32_t *, uint32_t *))v7)(v8, a2);
LABEL_6:
    result = a1[1];
    if ( result == 0 )
      return result;
  }
  v5 = (int (*)(uint32_t))a1[10];
  if ( v5 != nullptr )
  {
    v6 = (uint32_t *)(a1[11] + result);
    if ( (uintptr_t)(v5) < 0x10000u && ((uintptr_t)(v5) & 1) != 0 )
      v5 = *(int (**)(uint32_t))((char *)v5 + *v6 - 1);
    return v5((uint32_t)(uintptr_t)(v6));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AF5DE0  (binary VA: 0xaf5de0)
// Original: sub_AF5DE0
// ----------------------------------------------------------------------------
int sub_AF5DE0(uint32_t *a1, uint8_t *a2)
{
  int result;
  char *v3;
  uint32_t *v4;
  int (*v5)(uint32_t);
  uint32_t *v6;
  char *v7;
  uint32_t *v8;

  result = a1[1];
  if ( result == 0 )
    return result;
  v3 = (char *)a1[8];
  if ( v3 != nullptr )
  {
    v4 = (uint32_t *)(a1[9] + result);
    if ( G4_PMF_IS_VIRTUAL(v3) )
      v3 = *(char **)&v3[*v4 - 1];
    ((void (*)(uint32_t *, uint32_t))v3)(v4, *a2);
    goto LABEL_6;
  }
  v7 = (char *)a1[6];
  if ( v7 != nullptr )
  {
    v8 = (uint32_t *)(a1[7] + result);
    if ( G4_PMF_IS_VIRTUAL(v7) )
      v7 = *(char **)&v7[*v8 - 1];
    ((void (*)(uint32_t *, uint8_t *))v7)(v8, a2);
LABEL_6:
    result = a1[1];
    if ( result == 0 )
      return result;
  }
  v5 = (int (*)(uint32_t))a1[10];
  if ( v5 != nullptr )
  {
    v6 = (uint32_t *)(a1[11] + result);
    if ( (uintptr_t)(v5) < 0x10000u && ((uintptr_t)(v5) & 1) != 0 )
      v5 = *(int (**)(uint32_t))((char *)v5 + *v6 - 1);
    return v5((uint32_t)(uintptr_t)(v6));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AF6BA0  (binary VA: 0xaf6ba0)
// Original: sub_AF6BA0
// ----------------------------------------------------------------------------
int sub_AF6BA0(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return (int)(uintptr_t)(g4_std::string::assign_str(a2, a1 + 56));
}

// ----------------------------------------------------------------------------
// Function: sub_AF6BD0  (binary VA: 0xaf6bd0)
// Original: sub_AF6BD0
// ----------------------------------------------------------------------------
int sub_AF6BD0()
{
  return (int)(uintptr_t)(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::IntRangeField), 1)))) DataManager::Structure::IntRangeField());
}

// ----------------------------------------------------------------------------
// Function: sub_AF6C70  (binary VA: 0xaf6c70)
// Original: sub_AF6C70
// ----------------------------------------------------------------------------
int sub_AF6C70()
{
  return (int)(uintptr_t)(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::IntRangeField), 1)))) DataManager::Structure::IntRangeField());
}

// ----------------------------------------------------------------------------
// Function: sub_AF6D10  (binary VA: 0xaf6d10)
// Original: sub_AF6D10
// ----------------------------------------------------------------------------
int sub_AF6D10()
{
  return (int)(uintptr_t)(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::IntField), 1)))) DataManager::Structure::IntField());
}

// ----------------------------------------------------------------------------
// Function: sub_AF6D90  (binary VA: 0xaf6d90)
// Original: sub_AF6D90
// ----------------------------------------------------------------------------
int sub_AF6D90()
{
  return (int)(uintptr_t)(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::IntField), 1)))) DataManager::Structure::IntField());
}

// ----------------------------------------------------------------------------
// Function: sub_AF6E10  (binary VA: 0xaf6e10)
// Original: sub_AF6E10
// ----------------------------------------------------------------------------
int sub_AF6E10()
{
  return (int)(uintptr_t)(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::FloatRangeField), 1)))) DataManager::Structure::FloatRangeField());
}

// ----------------------------------------------------------------------------
// Function: sub_AF6EA0  (binary VA: 0xaf6ea0)
// Original: sub_AF6EA0
// ----------------------------------------------------------------------------
int sub_AF6EA0()
{
  return (int)(uintptr_t)(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::FloatRangeField), 1)))) DataManager::Structure::FloatRangeField());
}

// ----------------------------------------------------------------------------
// Function: sub_AF6F30  (binary VA: 0xaf6f30)
// Original: sub_AF6F30
// ----------------------------------------------------------------------------
int sub_AF6F30()
{
  return (int)(uintptr_t)(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::FloatField), 1)))) DataManager::Structure::FloatField());
}

// ----------------------------------------------------------------------------
// Function: sub_AF6FB0  (binary VA: 0xaf6fb0)
// Original: sub_AF6FB0
// ----------------------------------------------------------------------------
int sub_AF6FB0()
{
  return (int)(uintptr_t)(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::FloatField), 1)))) DataManager::Structure::FloatField());
}

// ----------------------------------------------------------------------------
// Function: sub_AF7030  (binary VA: 0xaf7030)
// Original: sub_AF7030
// ----------------------------------------------------------------------------
int sub_AF7030()
{
  return (int)(uintptr_t)(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::HexField), 1)))) DataManager::Structure::HexField());
}

// ----------------------------------------------------------------------------
// Function: sub_AF70B0  (binary VA: 0xaf70b0)
// Original: sub_AF70B0
// ----------------------------------------------------------------------------
int sub_AF70B0()
{
  return (int)(uintptr_t)(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::HexField), 1)))) DataManager::Structure::HexField());
}

// ----------------------------------------------------------------------------
// Function: sub_AF7130  (binary VA: 0xaf7130)
// Original: sub_AF7130
// ----------------------------------------------------------------------------
int sub_AF7130()
{
  return (int)(uintptr_t)(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::BoolField), 1)))) DataManager::Structure::BoolField());
}

// ----------------------------------------------------------------------------
// Function: sub_AF71B0  (binary VA: 0xaf71b0)
// Original: sub_AF71B0
// ----------------------------------------------------------------------------
int sub_AF71B0()
{
  return (int)(uintptr_t)(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::BoolField), 1)))) DataManager::Structure::BoolField());
}

// ----------------------------------------------------------------------------
// Function: sub_AF7230  (binary VA: 0xaf7230)
// Original: sub_AF7230
// ----------------------------------------------------------------------------
int sub_AF7230()
{
  return (int)(uintptr_t)(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::OidField), 1)))) DataManager::Structure::OidField());
}

// ----------------------------------------------------------------------------
// Function: sub_AF72C0  (binary VA: 0xaf72c0)
// Original: sub_AF72C0
// ----------------------------------------------------------------------------
int sub_AF72C0()
{
  return (int)(uintptr_t)(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::OidField), 1)))) DataManager::Structure::OidField());
}

// ----------------------------------------------------------------------------
// Function: sub_AF7350  (binary VA: 0xaf7350)
// Original: sub_AF7350
// ----------------------------------------------------------------------------
int sub_AF7350()
{
  return (int)(uintptr_t)(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::FlagField), 1)))) DataManager::Structure::FlagField());
}

// ----------------------------------------------------------------------------
// Function: sub_AF73F0  (binary VA: 0xaf73f0)
// Original: sub_AF73F0
// ----------------------------------------------------------------------------
int sub_AF73F0()
{
  return (int)(uintptr_t)(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::FlagField), 1)))) DataManager::Structure::FlagField());
}

// ----------------------------------------------------------------------------
// Function: sub_AF7490  (binary VA: 0xaf7490)
// Original: sub_AF7490
// ----------------------------------------------------------------------------
int sub_AF7490()
{
  return (int)(uintptr_t)(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::EnumField), 1)))) DataManager::Structure::EnumField());
}

// ----------------------------------------------------------------------------
// Function: sub_AF7520  (binary VA: 0xaf7520)
// Original: sub_AF7520
// ----------------------------------------------------------------------------
int sub_AF7520()
{
  return (int)(uintptr_t)(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::EnumField), 1)))) DataManager::Structure::EnumField());
}

// ----------------------------------------------------------------------------
// Function: sub_AF75B0  (binary VA: 0xaf75b0)
// Original: sub_AF75B0
// ----------------------------------------------------------------------------
int sub_AF75B0()
{
  return (int)(uintptr_t)(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::StringField), 1)))) DataManager::Structure::StringField());
}

// ----------------------------------------------------------------------------
// Function: sub_AF7630  (binary VA: 0xaf7630)
// Original: sub_AF7630
// ----------------------------------------------------------------------------
int sub_AF7630()
{
  return (int)(uintptr_t)(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::StringField), 1)))) DataManager::Structure::StringField());
}

// ----------------------------------------------------------------------------
// Function: sub_AF76B0  (binary VA: 0xaf76b0)
// Original: sub_AF76B0
// ----------------------------------------------------------------------------
int sub_AF76B0()
{
  return (int)(uintptr_t)(new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(DataManager::Structure::ListField), 1)))) DataManager::Structure::ListField());
}

// ----------------------------------------------------------------------------
// Function: sub_AF7DB0  (binary VA: 0xaf7db0)
// Original: sub_AF7DB0
// ----------------------------------------------------------------------------
void sub_AF7DB0(uint32_t *a1, float *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_af7db0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_AF7E10  (binary VA: 0xaf7e10)
// Original: sub_AF7E10
// ----------------------------------------------------------------------------
int sub_AF7E10(uint32_t *a1, void *a2)
{
  int result;
  int v3;
  char *v4;
  uint32_t *v5;
  char *v6;
  uint32_t *v7;

  result = (int)(uintptr_t)(a1);
  v3 = a1[1];
  if ( v3 != 0 )
  {
    v4 = (char *)a1[14];
    if ( v4 != nullptr )
    {
      v5 = (uint32_t *)(a1[15] + v3);
      if ( G4_PMF_IS_VIRTUAL(v4) )
        v4 = *(char **)&v4[*v5 - 1];
      return ((int (*)(uint32_t *, const void *, uint32_t))v4)(v5, a2, a1[16]);
    }
    else
    {
      v6 = (char *)a1[12];
      if ( v6 != nullptr )
      {
        v7 = (uint32_t *)(a1[13] + v3);
        if ( G4_PMF_IS_VIRTUAL(v6) )
          v6 = *(char **)&v6[*v7 - 1];
        return ((int (*)(uint32_t *, const void *))v6)(v7, a2);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AF8250  (binary VA: 0xaf8250)
// Original: sub_AF8250
// ----------------------------------------------------------------------------
void sub_AF8250(uint32_t *a1, float *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_af8250)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_AF82B0  (binary VA: 0xaf82b0)
// Original: sub_AF82B0
// ----------------------------------------------------------------------------
int sub_AF82B0(uint32_t *a1, void *a2)
{
  int result;
  int v3;
  char *v4;
  uint32_t *v5;
  char *v6;
  uint32_t *v7;

  result = (int)(uintptr_t)(a1);
  v3 = a1[1];
  if ( v3 != 0 )
  {
    v4 = (char *)a1[14];
    if ( v4 != nullptr )
    {
      v5 = (uint32_t *)(a1[15] + v3);
      if ( G4_PMF_IS_VIRTUAL(v4) )
        v4 = *(char **)&v4[*v5 - 1];
      return ((int (*)(uint32_t *, const void *, uint32_t))v4)(v5, a2, a1[16]);
    }
    else
    {
      v6 = (char *)a1[12];
      if ( v6 != nullptr )
      {
        v7 = (uint32_t *)(a1[13] + v3);
        if ( G4_PMF_IS_VIRTUAL(v6) )
          v6 = *(char **)&v6[*v7 - 1];
        return ((int (*)(uint32_t *, const void *))v6)(v7, a2);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AF8330  (binary VA: 0xaf8330)
// Original: sub_AF8330
// ----------------------------------------------------------------------------
void sub_AF8330(uint32_t *a1, uint32_t *a2)
{
  int v2;
  int (*v3)(uint32_t);
  uint32_t *v4;
  char *v5;
  uint32_t *v6;

  v2 = a1[1];
  if ( v2 != 0 )
  {
    v3 = (int (*)(uint32_t))a1[2];
    if ( v3 != nullptr )
    {
      v4 = (uint32_t *)(a1[3] + v2);
      if ( (uintptr_t)(v3) < 0x10000u && ((uintptr_t)(v3) & 1) != 0 )
        v3 = *(int (**)(uint32_t))((char *)v3 + *v4 - 1);
      *a2 = v3((uint32_t)(uintptr_t)(v4));
    }
    else
    {
      v5 = (char *)a1[4];
      if ( v5 != nullptr )
      {
        v6 = (uint32_t *)(a1[5] + v2);
        if ( G4_PMF_IS_VIRTUAL(v5) )
          v5 = *(char **)&v5[*v6 - 1];
        ((void (*)(uint32_t *, uint32_t *))v5)(v6, a2);
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_AF8390  (binary VA: 0xaf8390)
// Original: sub_AF8390
// ----------------------------------------------------------------------------
int sub_AF8390(uint32_t *a1, void *a2)
{
  int result;
  int v3;
  char *v4;
  uint32_t *v5;
  char *v6;
  uint32_t *v7;

  result = (int)(uintptr_t)(a1);
  v3 = a1[1];
  if ( v3 != 0 )
  {
    v4 = (char *)a1[14];
    if ( v4 != nullptr )
    {
      v5 = (uint32_t *)(a1[15] + v3);
      if ( G4_PMF_IS_VIRTUAL(v4) )
        v4 = *(char **)&v4[*v5 - 1];
      return ((int (*)(uint32_t *, const void *, uint32_t))v4)(v5, a2, a1[16]);
    }
    else
    {
      v6 = (char *)a1[12];
      if ( v6 != nullptr )
      {
        v7 = (uint32_t *)(a1[13] + v3);
        if ( G4_PMF_IS_VIRTUAL(v6) )
          v6 = *(char **)&v6[*v7 - 1];
        return ((int (*)(uint32_t *, const void *))v6)(v7, a2);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AF8410  (binary VA: 0xaf8410)
// Original: sub_AF8410
// ----------------------------------------------------------------------------
void sub_AF8410(uint32_t *a1, float *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_af8410)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_AF8470  (binary VA: 0xaf8470)
// Original: sub_AF8470
// ----------------------------------------------------------------------------
int sub_AF8470(uint32_t *a1, void *a2)
{
  int result;
  int v3;
  char *v4;
  uint32_t *v5;
  char *v6;
  uint32_t *v7;

  result = (int)(uintptr_t)(a1);
  v3 = a1[1];
  if ( v3 != 0 )
  {
    v4 = (char *)a1[14];
    if ( v4 != nullptr )
    {
      v5 = (uint32_t *)(a1[15] + v3);
      if ( G4_PMF_IS_VIRTUAL(v4) )
        v4 = *(char **)&v4[*v5 - 1];
      return ((int (*)(uint32_t *, const void *, uint32_t))v4)(v5, a2, a1[16]);
    }
    else
    {
      v6 = (char *)a1[12];
      if ( v6 != nullptr )
      {
        v7 = (uint32_t *)(a1[13] + v3);
        if ( G4_PMF_IS_VIRTUAL(v6) )
          v6 = *(char **)&v6[*v7 - 1];
        return ((int (*)(uint32_t *, const void *))v6)(v7, a2);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AF8570  (binary VA: 0xaf8570)
// Original: sub_AF8570
// ----------------------------------------------------------------------------
void sub_AF8570(uint32_t *a1, uint32_t *a2)
{
  int v2;
  int (*v3)(uint32_t);
  uint32_t *v4;
  char *v5;
  uint32_t *v6;

  v2 = a1[1];
  if ( v2 != 0 )
  {
    v3 = (int (*)(uint32_t))a1[2];
    if ( v3 != nullptr )
    {
      v4 = (uint32_t *)(a1[3] + v2);
      if ( (uintptr_t)(v3) < 0x10000u && ((uintptr_t)(v3) & 1) != 0 )
        v3 = *(int (**)(uint32_t))((char *)v3 + *v4 - 1);
      *a2 = v3((uint32_t)(uintptr_t)(v4));
    }
    else
    {
      v5 = (char *)a1[4];
      if ( v5 != nullptr )
      {
        v6 = (uint32_t *)(a1[5] + v2);
        if ( G4_PMF_IS_VIRTUAL(v5) )
          v5 = *(char **)&v5[*v6 - 1];
        ((void (*)(uint32_t *, uint32_t *))v5)(v6, a2);
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_AF85D0  (binary VA: 0xaf85d0)
// Original: sub_AF85D0
// ----------------------------------------------------------------------------
int sub_AF85D0(uint32_t *a1, void *a2)
{
  int result;
  int v3;
  char *v4;
  uint32_t *v5;
  char *v6;
  uint32_t *v7;

  result = (int)(uintptr_t)(a1);
  v3 = a1[1];
  if ( v3 != 0 )
  {
    v4 = (char *)a1[14];
    if ( v4 != nullptr )
    {
      v5 = (uint32_t *)(a1[15] + v3);
      if ( G4_PMF_IS_VIRTUAL(v4) )
        v4 = *(char **)&v4[*v5 - 1];
      return ((int (*)(uint32_t *, const void *, uint32_t))v4)(v5, a2, a1[16]);
    }
    else
    {
      v6 = (char *)a1[12];
      if ( v6 != nullptr )
      {
        v7 = (uint32_t *)(a1[13] + v3);
        if ( G4_PMF_IS_VIRTUAL(v6) )
          v6 = *(char **)&v6[*v7 - 1];
        return ((int (*)(uint32_t *, const void *))v6)(v7, a2);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AF8650  (binary VA: 0xaf8650)
// Original: sub_AF8650
// ----------------------------------------------------------------------------
void sub_AF8650(uint32_t *a1, uint8_t *a2)
{
  int v2;
  int (*v3)(uint32_t);
  uint32_t *v4;
  char *v5;
  uint32_t *v6;

  v2 = a1[1];
  if ( v2 != 0 )
  {
    v3 = (int (*)(uint32_t))a1[2];
    if ( v3 != nullptr )
    {
      v4 = (uint32_t *)(a1[3] + v2);
      if ( (uintptr_t)(v3) < 0x10000u && ((uintptr_t)(v3) & 1) != 0 )
        v3 = *(int (**)(uint32_t))((char *)v3 + *v4 - 1);
      *a2 = v3((uint32_t)(uintptr_t)(v4));
    }
    else
    {
      v5 = (char *)a1[4];
      if ( v5 != nullptr )
      {
        v6 = (uint32_t *)(a1[5] + v2);
        if ( G4_PMF_IS_VIRTUAL(v5) )
          v5 = *(char **)&v5[*v6 - 1];
        ((void (*)(uint32_t *, uint8_t *))v5)(v6, a2);
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_AF86B0  (binary VA: 0xaf86b0)
// Original: sub_AF86B0
// ----------------------------------------------------------------------------
int sub_AF86B0(uint32_t *a1, void *a2)
{
  int result;
  int v3;
  char *v4;
  uint32_t *v5;
  char *v6;
  uint32_t *v7;

  result = (int)(uintptr_t)(a1);
  v3 = a1[1];
  if ( v3 != 0 )
  {
    v4 = (char *)a1[14];
    if ( v4 != nullptr )
    {
      v5 = (uint32_t *)(a1[15] + v3);
      if ( G4_PMF_IS_VIRTUAL(v4) )
        v4 = *(char **)&v4[*v5 - 1];
      return ((int (*)(uint32_t *, const void *, uint32_t))v4)(v5, a2, a1[16]);
    }
    else
    {
      v6 = (char *)a1[12];
      if ( v6 != nullptr )
      {
        v7 = (uint32_t *)(a1[13] + v3);
        if ( G4_PMF_IS_VIRTUAL(v6) )
          v6 = *(char **)&v6[*v7 - 1];
        return ((int (*)(uint32_t *, const void *))v6)(v7, a2);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AF9C90  (binary VA: 0xaf9c90)
// Original: sub_AF9C90
// ----------------------------------------------------------------------------
int sub_AF9C90(uint32_t *a1, char *s)
{
  int result;

  sscanf(s, "%d", a1 + 14);
  result = a1[16];
  if ( (int32_t)a1[14] <= result )
    result = a1[14];
  if ( result < (int32_t)a1[15] )
    result = a1[15];
  a1[14] = result;
  a1[17] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AF9CF0  (binary VA: 0xaf9cf0)
// Original: sub_AF9CF0
// ----------------------------------------------------------------------------
int sub_AF9CF0(uint32_t *a1, char *s)
{
  int result;
  int v3;

  sscanf(s, "%d", a1 + 14);
  result = a1[14];
  v3 = a1[16];
  a1[17] = result;
  if ( result > v3 )
    result = v3;
  if ( result < (int32_t)a1[15] )
    result = a1[15];
  a1[14] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AF9D50  (binary VA: 0xaf9d50)
// Original: sub_AF9D50
// ----------------------------------------------------------------------------
int sub_AF9D50(float *a1, char *s)
{
  int result;
  float v3; // xmm0_4

  result = sscanf(s, "%f", a1 + 14);
  v3 = fmaxf(fminf(a1[16], a1[14]), a1[15]);
  a1[14] = v3;
  a1[17] = v3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AF9DB0  (binary VA: 0xaf9db0)
// Original: sub_AF9DB0
// ----------------------------------------------------------------------------
int sub_AF9DB0(float *a1, char *s)
{
  int result;
  float v3; // xmm0_4

  result = sscanf(s, "%f", a1 + 14);
  v3 = a1[14];
  a1[17] = v3;
  a1[14] = fmaxf(fminf(v3, a1[16]), a1[15]);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AF9E10  (binary VA: 0xaf9e10)
// Original: sub_AF9E10
// ----------------------------------------------------------------------------
void sub_AF9E10(char *a1)
{
  reinterpret_cast<DataManager::Structure::DebugDataField *>(a1)->DataManager::Structure::DebugDataField::~DebugDataField();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_AF9EC0  (binary VA: 0xaf9ec0)
// Original: sub_AF9EC0
// ----------------------------------------------------------------------------
void sub_AF9EC0(char *a1)
{
  reinterpret_cast<DataManager::Data *>(a1)->DataManager::Data::~Data();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_AFA180  (binary VA: 0xafa180)
// Original: sub_AFA180
// ----------------------------------------------------------------------------
int sub_AFA180(int a1)
{
  return sub_AFA190((uint32_t *)(a1 - 16));
}

// ----------------------------------------------------------------------------
// Function: sub_AFA190  (binary VA: 0xafa190)
// Original: sub_AFA190
// ----------------------------------------------------------------------------
int sub_AFA190(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::Field *>(a1)->DataManager::Structure::Field::~Field();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFA210  (binary VA: 0xafa210)
// Original: sub_AFA210
// ----------------------------------------------------------------------------
void sub_AFA210(char *a1)
{
  reinterpret_cast<TweakableXMLData *>(a1)->TweakableXMLData::~TweakableXMLData();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_AFA260  (binary VA: 0xafa260)
// Original: sub_AFA260
// ----------------------------------------------------------------------------
int sub_AFA260(int a1)
{
  return sub_AFA270(a1 - 4);
}

// ----------------------------------------------------------------------------
// Function: sub_AFA270  (binary VA: 0xafa270)
// Original: sub_AFA270
// ----------------------------------------------------------------------------
int sub_AFA270(uint32_t *a1)
{
  reinterpret_cast<DataManager::Constant::Value *>(a1)->DataManager::Constant::Value::~Value();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFA7F0  (binary VA: 0xafa7f0)
// Original: sub_AFA7F0
// ----------------------------------------------------------------------------
int sub_AFA7F0(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  (*(void (**)(uint32_t, const void *))(**(uint32_t **)(a1 + 68) + 104))(*(uint32_t *)(a1 + 68), a2);
  return (int)(uintptr_t)(g4_std::string::append(a2, "*", 1u));
}

// ----------------------------------------------------------------------------
// Function: sub_AFA850  (binary VA: 0xafa850)
// Original: sub_AFA850
// ----------------------------------------------------------------------------
int sub_AFA850(const void *a1, void *a2)
{
  G4_VCALL<void>(a1, 76, a2, 0);
  return (int)(uintptr_t)(g4_std::string::append(a2, "f", 1u));
}

// ----------------------------------------------------------------------------
// Function: sub_AFA8B0  (binary VA: 0xafa8b0)
// Original: sub_AFA8B0
// ----------------------------------------------------------------------------
int sub_AFA8B0(const void *a1, void *a2)
{
  G4_VCALL<void>(a1, 76, a2, 0);
  return (int)(uintptr_t)(g4_std::string::append(a2, "f", 1u));
}

// ----------------------------------------------------------------------------
// Function: sub_AFA9C0  (binary VA: 0xafa9c0)
// Original: sub_AFA9C0
// ----------------------------------------------------------------------------
int sub_AFA9C0(int a1)
{
  return ((sub_AFA9D0((void *)(a1 - 16))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_AFA9D0  (binary VA: 0xafa9d0)
// Original: sub_AFA9D0
// ----------------------------------------------------------------------------
void sub_AFA9D0(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::FloatRangeField *>(a1)->DataManager::Structure::FloatRangeField::~FloatRangeField();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_AFAC50  (binary VA: 0xafac50)
// Original: sub_AFAC50
// ----------------------------------------------------------------------------
void sub_AFAC50(int a1)
{
  sub_AFAC60((uint32_t *)(a1 - 16));
}

// ----------------------------------------------------------------------------
// Function: sub_AFAC60  (binary VA: 0xafac60)
// Original: sub_AFAC60
// ----------------------------------------------------------------------------
void sub_AFAC60(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::BoolField *>(a1)->DataManager::Structure::BoolField::~BoolField();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_AFACE0  (binary VA: 0xaface0)
// Original: sub_AFACE0
// ----------------------------------------------------------------------------
int sub_AFACE0(int a1)
{
  return sub_AFACF0((uint32_t *)(a1 - 16));
}

// ----------------------------------------------------------------------------
// Function: sub_AFACF0  (binary VA: 0xafacf0)
// Original: sub_AFACF0
// ----------------------------------------------------------------------------
int sub_AFACF0(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::BoolField *>(a1)->DataManager::Structure::BoolField::~BoolField();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFAD70  (binary VA: 0xafad70)
// Original: sub_AFAD70
// ----------------------------------------------------------------------------
int sub_AFAD70(int a1)
{
  return sub_AFAD80(a1 - 16);
}

// ----------------------------------------------------------------------------
// Function: sub_AFAD80  (binary VA: 0xafad80)
// Original: sub_AFAD80
// ----------------------------------------------------------------------------
int sub_AFAD80(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::IntField *>(a1)->DataManager::Structure::IntField::~IntField();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFAE00  (binary VA: 0xafae00)
// Original: sub_AFAE00
// ----------------------------------------------------------------------------
int sub_AFAE00(int a1)
{
  return sub_AFAE10(a1 - 16);
}

// ----------------------------------------------------------------------------
// Function: sub_AFAE10  (binary VA: 0xafae10)
// Original: sub_AFAE10
// ----------------------------------------------------------------------------
int sub_AFAE10(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::HexField *>(a1)->DataManager::Structure::HexField::~HexField();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFAE90  (binary VA: 0xafae90)
// Original: sub_AFAE90
// ----------------------------------------------------------------------------
int sub_AFAE90(int a1)
{
  return sub_AFAEA0(a1 - 16);
}

// ----------------------------------------------------------------------------
// Function: sub_AFAEA0  (binary VA: 0xafaea0)
// Original: sub_AFAEA0
// ----------------------------------------------------------------------------
int sub_AFAEA0(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::FloatField *>(a1)->DataManager::Structure::FloatField::~FloatField();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFAF20  (binary VA: 0xafaf20)
// Original: sub_AFAF20
// ----------------------------------------------------------------------------
void sub_AFAF20(int a1)
{
  sub_AFAF30((uint32_t *)(a1 - 16));
}

// ----------------------------------------------------------------------------
// Function: sub_AFAF30  (binary VA: 0xafaf30)
// Original: sub_AFAF30
// ----------------------------------------------------------------------------
void sub_AFAF30(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::Field *>(a1)->DataManager::Structure::Field::~Field();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_AFAFB0  (binary VA: 0xafafb0)
// Original: sub_AFAFB0
// ----------------------------------------------------------------------------
int sub_AFAFB0(int a1)
{
  return sub_AFAFC0(a1 - 16);
}

// ----------------------------------------------------------------------------
// Function: sub_AFAFC0  (binary VA: 0xafafc0)
// Original: sub_AFAFC0
// ----------------------------------------------------------------------------
int sub_AFAFC0(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::ListField *>(a1)->DataManager::Structure::ListField::~ListField();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFB080  (binary VA: 0xafb080)
// Original: sub_AFB080
// ----------------------------------------------------------------------------
int sub_AFB080(int a1)
{
  return sub_AFB090(a1 - 16);
}

// ----------------------------------------------------------------------------
// Function: sub_AFB090  (binary VA: 0xafb090)
// Original: sub_AFB090
// ----------------------------------------------------------------------------
int sub_AFB090(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::StringField *>(a1)->DataManager::Structure::StringField::~StringField();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFB120  (binary VA: 0xafb120)
// Original: sub_AFB120
// ----------------------------------------------------------------------------
int sub_AFB120(int a1)
{
  return ((sub_AFB130((void *)(a1 - 16))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_AFB130  (binary VA: 0xafb130)
// Original: sub_AFB130
// ----------------------------------------------------------------------------
void sub_AFB130(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::HexField *>(a1)->DataManager::Structure::HexField::~HexField();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_AFB1B0  (binary VA: 0xafb1b0)
// Original: sub_AFB1B0
// ----------------------------------------------------------------------------
int sub_AFB1B0(int a1)
{
  return sub_AFB1C0(a1 - 16);
}

// ----------------------------------------------------------------------------
// Function: sub_AFB1C0  (binary VA: 0xafb1c0)
// Original: sub_AFB1C0
// ----------------------------------------------------------------------------
int sub_AFB1C0(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::FloatRangeField *>(a1)->DataManager::Structure::FloatRangeField::~FloatRangeField();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFB240  (binary VA: 0xafb240)
// Original: sub_AFB240
// ----------------------------------------------------------------------------
int sub_AFB240(int a1)
{
  return ((sub_AFB250((void *)(a1 - 16))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_AFB250  (binary VA: 0xafb250)
// Original: sub_AFB250
// ----------------------------------------------------------------------------
void sub_AFB250(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::FloatField *>(a1)->DataManager::Structure::FloatField::~FloatField();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_AFB2D0  (binary VA: 0xafb2d0)
// Original: sub_AFB2D0
// ----------------------------------------------------------------------------
int sub_AFB2D0(int a1)
{
  return sub_AFB2E0(a1 - 16);
}

// ----------------------------------------------------------------------------
// Function: sub_AFB2E0  (binary VA: 0xafb2e0)
// Original: sub_AFB2E0
// ----------------------------------------------------------------------------
int sub_AFB2E0(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::IntRangeField *>(a1)->DataManager::Structure::IntRangeField::~IntRangeField();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFB360  (binary VA: 0xafb360)
// Original: sub_AFB360
// ----------------------------------------------------------------------------
int sub_AFB360(int a1)
{
  return ((sub_AFB370((void *)(a1 - 16))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_AFB370  (binary VA: 0xafb370)
// Original: sub_AFB370
// ----------------------------------------------------------------------------
void sub_AFB370(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::IntRangeField *>(a1)->DataManager::Structure::IntRangeField::~IntRangeField();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_AFB3F0  (binary VA: 0xafb3f0)
// Original: sub_AFB3F0
// ----------------------------------------------------------------------------
int sub_AFB3F0(int a1)
{
  return ((sub_AFB400((void *)(a1 - 16))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_AFB400  (binary VA: 0xafb400)
// Original: sub_AFB400
// ----------------------------------------------------------------------------
void sub_AFB400(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::IntField *>(a1)->DataManager::Structure::IntField::~IntField();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_AFB480  (binary VA: 0xafb480)
// Original: sub_AFB480
// ----------------------------------------------------------------------------
int sub_AFB480(int a1)
{
  return sub_AFB490(a1 - 16);
}

// ----------------------------------------------------------------------------
// Function: sub_AFB490  (binary VA: 0xafb490)
// Original: sub_AFB490
// ----------------------------------------------------------------------------
int sub_AFB490(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::EnumField *>(a1)->DataManager::Structure::EnumField::~EnumField();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFB530  (binary VA: 0xafb530)
// Original: sub_AFB530
// ----------------------------------------------------------------------------
int sub_AFB530(int a1)
{
  return sub_AFB540(a1 - 16);
}

// ----------------------------------------------------------------------------
// Function: sub_AFB540  (binary VA: 0xafb540)
// Original: sub_AFB540
// ----------------------------------------------------------------------------
int sub_AFB540(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::OidField *>(a1)->DataManager::Structure::OidField::~OidField();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFB5E0  (binary VA: 0xafb5e0)
// Original: sub_AFB5E0
// ----------------------------------------------------------------------------
int sub_AFB5E0(int a1)
{
  return ((sub_AFB5F0((void *)(a1 - 16))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_AFB5F0  (binary VA: 0xafb5f0)
// Original: sub_AFB5F0
// ----------------------------------------------------------------------------
void sub_AFB5F0(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::StringField *>(a1)->DataManager::Structure::StringField::~StringField();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_AFB690  (binary VA: 0xafb690)
// Original: sub_AFB690
// ----------------------------------------------------------------------------
int sub_AFB690(int a1)
{
  return ((sub_AFB6A0((void *)(a1 - 16))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_AFB6A0  (binary VA: 0xafb6a0)
// Original: sub_AFB6A0
// ----------------------------------------------------------------------------
void sub_AFB6A0(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::EnumField *>(a1)->DataManager::Structure::EnumField::~EnumField();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_AFB750  (binary VA: 0xafb750)
// Original: sub_AFB750
// ----------------------------------------------------------------------------
int sub_AFB750(int a1)
{
  return ((sub_AFB760((void *)(a1 - 16))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_AFB760  (binary VA: 0xafb760)
// Original: sub_AFB760
// ----------------------------------------------------------------------------
void sub_AFB760(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::OidField *>(a1)->DataManager::Structure::OidField::~OidField();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_AFB810  (binary VA: 0xafb810)
// Original: sub_AFB810
// ----------------------------------------------------------------------------
int sub_AFB810(int a1)
{
  return ((sub_AFB820((void *)(a1 - 16))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_AFB820  (binary VA: 0xafb820)
// Original: sub_AFB820
// ----------------------------------------------------------------------------
void sub_AFB820(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::ListField *>(a1)->DataManager::Structure::ListField::~ListField();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_AFB8F0  (binary VA: 0xafb8f0)
// Original: sub_AFB8F0
// ----------------------------------------------------------------------------
int sub_AFB8F0(int a1)
{
  return ((sub_AFB900((void *)(a1 - 4))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_AFB900  (binary VA: 0xafb900)
// Original: sub_AFB900
// ----------------------------------------------------------------------------
void sub_AFB900(uint32_t *a1)
{
  reinterpret_cast<DataManager::Constant::Value *>(a1)->DataManager::Constant::Value::~Value();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_AFB9A0  (binary VA: 0xafb9a0)
// Original: sub_AFB9A0
// ----------------------------------------------------------------------------
int sub_AFB9A0(const void *a1, void *a2)
{
  return g4_std_compat::string_assign(a2, "char*", 5u);
}

// ----------------------------------------------------------------------------
// Function: sub_AFB9E0  (binary VA: 0xafb9e0)
// Original: sub_AFB9E0
// ----------------------------------------------------------------------------
int sub_AFB9E0(const void *a1_raw, char *s)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  size_t v2;

  v2 = strlen(s);
  return g4_std_compat::string_assign(a1 + 56, s, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_AFBA30  (binary VA: 0xafba30)
// Original: sub_AFBA30
// ----------------------------------------------------------------------------
int sub_AFBA30(const void *a1_raw, char a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int16_t *v2;

  v2 = (int16_t *)"1";
  if ( a2 == 0 )
    v2 = (int16_t *)(&a0[2]);
  return g4_std_compat::string_assign(a1 + 56, v2, 1u);
}

// ----------------------------------------------------------------------------
// Function: sub_AFBA80  (binary VA: 0xafba80)
// Original: sub_AFBA80
// ----------------------------------------------------------------------------
int sub_AFBA80(const void *a1, void *a2)
{
  return g4_std_compat::string_assign(a2, "float", 5u);
}

// ----------------------------------------------------------------------------
// Function: sub_AFBAC0  (binary VA: 0xafbac0)
// Original: sub_AFBAC0
// ----------------------------------------------------------------------------
int sub_AFBAC0(const void *a1, void *a2)
{
  return g4_std_compat::string_assign(a2, "uint32", 6u);
}

// ----------------------------------------------------------------------------
// Function: sub_AFBB00  (binary VA: 0xafbb00)
// Original: sub_AFBB00
// ----------------------------------------------------------------------------
int sub_AFBB00(const void *a1, void *a2)
{
  return g4_std_compat::string_assign(a2, "int32", 5u);
}

// ----------------------------------------------------------------------------
// Function: sub_AFBB40  (binary VA: 0xafbb40)
// Original: sub_AFBB40
// ----------------------------------------------------------------------------
int sub_AFBB40(const void *a1, void *a2)
{
  return g4_std_compat::string_assign(a2, "bool", 4u);
}

// ----------------------------------------------------------------------------
// Function: sub_AFBB80  (binary VA: 0xafbb80)
// Original: sub_AFBB80
// ----------------------------------------------------------------------------
int sub_AFBB80(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  size_t v2;
  char *v3;

  v2 = 5;
  v3 = "false";
  if ( *(uint8_t *)(a1 + 56) != 0 )
  {
    LOBYTE(v2) = 4;
    v3 = "true";
  }
  return g4_std_compat::string_assign(a2, v3, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_AFBBD0  (binary VA: 0xafbbd0)
// Original: sub_AFBBD0
// ----------------------------------------------------------------------------
int sub_AFBBD0(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int16_t *v2;

  v2 = (int16_t *)"1";
  if ( *(uint8_t *)(a1 + 56) == 0 )
    v2 = (int16_t *)(&a0[2]);
  return g4_std_compat::string_assign(a2, v2, 1u);
}

// ----------------------------------------------------------------------------
// Function: sub_AFBC20  (binary VA: 0xafbc20)
// Original: sub_AFBC20
// ----------------------------------------------------------------------------
int sub_AFBC20(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  g4_std_compat::string_assign(a2, "\"", 1u);
  g4_std::string::append_str(a2, a1 + 56);
  return (int)(uintptr_t)(g4_std::string::append(a2, "\"", 1u));
}

// ----------------------------------------------------------------------------
// Function: sub_AFBCA0  (binary VA: 0xafbca0)
// Original: sub_AFBCA0
// ----------------------------------------------------------------------------
int sub_AFBCA0(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  g4_std_compat::string_assign(a2, "\"", 1u);
  g4_std::string::append_str(a2, a1 + 56);
  return (int)(uintptr_t)(g4_std::string::append(a2, "\"", 1u));
}

// ----------------------------------------------------------------------------
// Function: sub_AFBD20  (binary VA: 0xafbd20)
// Original: sub_AFBD20
// ----------------------------------------------------------------------------
int sub_AFBD20(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  g4_std_compat::string_assign(a2, "\ts->readAs(", 0xBu);
  g4_std::string::append_str(a2, a1 + 40);
  return (int)(uintptr_t)(g4_std::string::append(a2, ");\n", 3u));
}

// ----------------------------------------------------------------------------
// Function: sub_AFBD90  (binary VA: 0xafbd90)
// Original: sub_AFBD90
// ----------------------------------------------------------------------------
int sub_AFBD90(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  size_t v2;

  sprintf(((char *)(&byte_20DCC34)), "%d", *(uint32_t *)(a1 + 56));
  v2 = strlen(((char *)(&byte_20DCC34)));
  return g4_std_compat::string_assign(a2, ((char *)(&byte_20DCC34)), v2);
}

// ----------------------------------------------------------------------------
// Function: sub_AFBE00  (binary VA: 0xafbe00)
// Original: sub_AFBE00
// ----------------------------------------------------------------------------
int sub_AFBE00(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  size_t v2;

  sprintf(((char *)(&byte_20DCC34)), "%d", *(uint32_t *)(a1 + 56));
  v2 = strlen(((char *)(&byte_20DCC34)));
  return g4_std_compat::string_assign(a2, ((char *)(&byte_20DCC34)), v2);
}

// ----------------------------------------------------------------------------
// Function: sub_AFBE70  (binary VA: 0xafbe70)
// Original: sub_AFBE70
// ----------------------------------------------------------------------------
int sub_AFBE70(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  size_t v2;

  sprintf(((char *)(&byte_20DCC34)), "%d", *(uint32_t *)(a1 + 56));
  v2 = strlen(((char *)(&byte_20DCC34)));
  return g4_std_compat::string_assign(a2, ((char *)(&byte_20DCC34)), v2);
}

// ----------------------------------------------------------------------------
// Function: sub_AFBEE0  (binary VA: 0xafbee0)
// Original: sub_AFBEE0
// ----------------------------------------------------------------------------
int sub_AFBEE0(const void *a1_raw, void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  size_t v2;

  sprintf(((char *)(&byte_20DCC34)), "%d", *(uint32_t *)(a1 + 56));
  v2 = strlen(((char *)(&byte_20DCC34)));
  return g4_std_compat::string_assign(a2, ((char *)(&byte_20DCC34)), v2);
}

// ----------------------------------------------------------------------------
// Function: sub_AFBF50  (binary VA: 0xafbf50)
// Original: sub_AFBF50
// ----------------------------------------------------------------------------
int sub_AFBF50(int a1)
{
  return sub_AFBF60(a1 - 16);
}

// ----------------------------------------------------------------------------
// Function: sub_AFBF60  (binary VA: 0xafbf60)
// Original: sub_AFBF60
// ----------------------------------------------------------------------------
int sub_AFBF60(uint32_t *a1)
{
  reinterpret_cast<DataManager::Structure::FlagField *>(a1)->DataManager::Structure::FlagField::~FlagField();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AFEB60  (binary VA: 0xafeb60)
// Original: sub_AFEB60
// ----------------------------------------------------------------------------
int sub_AFEB60(glf::debugger::Tweakable::Self *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_afeb60)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_AFED20  (binary VA: 0xafed20)
// Original: sub_AFED20
// ----------------------------------------------------------------------------
int sub_AFED20(glf::debugger::Tweakable::Self *a1)
{
  glf::debugger::Tweakable::Self *v1;
  int result;
  int v3;
  int v4;
  glf::Self *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v9;
  uint32_t *v10;
  int v11;
  int v12;
  int v13;
  bool v14;
  char v15;
  const char *v16;
  union { int v17; int v18; };
  union { char *v19; char *v20; };
  int v21;
  int v22;
  int v23;
  const void *v24[8];

  v1 = a1;
  result = *((uint32_t *)a1 + 45);
  v3 = *(uint32_t *)(result + 16);
  if ( v3 >= 0 )
  {
    v4 = *(uint32_t *)(result + 48);
    result = ((int32_t)(*(uint32_t *)(result + 52) - v4)) >> 2;
    if ( v3 < result )
    {
      result = *(uint32_t *)(v4 + 4 * v3);
      if ( result != 0 )
      {
        result = (**(int (***)(int))result)(result);
        v19 = (char *)result;
        if ( result != 0 )
        {
          v5 = (glf::Self *)(*(int (**)(uint32_t))(**(uint32_t **)(*((uint32_t *)a1 + 42) + 52) + 68))(*(uint32_t *)(*((uint32_t *)a1 + 42) + 52));
          if ( glf::Stricmp(v5, v19) != 0 )
          {
            v22 = *((uint32_t *)a1 + 42);
            g4_std::string::construct_from_cstr((int)(uintptr_t)(v24), v19, (int)(uintptr_t)(&v23));
            v21 = v22 + 20;
            v11 = *(uint32_t *)(v22 + 24);
            v12 = v22 + 20;
            if ( v11 != 0 )
            {
              v13 = v22 + 20;
              do
              {
                while ( (uint8_t)std::op_char((const void **)(v11 + 16), v24) == 0 )
                {
                  v13 = v11;
                  v11 = *(uint32_t *)(v11 + 8);
                  if ( v11 == 0 )
                    goto LABEL_23;
                }
                v11 = *(uint32_t *)(v11 + 12);
              }
              while ( v11 != 0 );
LABEL_23:
              v12 = v13;
              v14 = v13 == v21;
              v1 = a1;
              if ( !v14 )
              {
                v17 = v12;
                v15 = std::op_char(v24, (const void **)(v12 + 16));
                v12 = v17;
                if ( v15 != 0 )
                  v12 = v22 + 20;
              }
            }
            v18 = v12;
            g4_std::string::Destroy(v24);
            if ( v21 == v18 )
            {
              xmldata::DataManager::LogError("Can't find array entry '%s.%s'\n", *(uint32_t *)(v22 + 8), v19);
              result = 0;
            }
            else
            {
              result = *(uint32_t *)(v18 + 20);
            }
            *((uint32_t *)v1 + 41) = result;
          }
          else
          {
            result = *(uint32_t *)(*((uint32_t *)a1 + 42) + 52);
            *((uint32_t *)a1 + 41) = result;
          }
          v6 = *((uint32_t **)v1 + 50);
          if ( v6 != nullptr )
          {
            sub_7E5D80((int)(uintptr_t)(v1), (void ***)v1 + 34);
            v7 = (uint32_t *)v6[1];
            if ( v7 != (uint32_t *)v6[2] )
            {
              v20 = (char *)v1;
              v8 = v6;
              v9 = (uint32_t *)v6[2];
              do
              {
                if ( *v7 != 0 )
                  G4_VCALL<void>(*v7, 4);
                ++v7;
              }
              while ( v9 != v7 );
              v6 = v8;
              v1 = (glf::debugger::Tweakable::Self *)v20;
              v7 = (uint32_t *)v6[1];
            }
            v6[2] = (uint32_t)(uintptr_t)(v7);
            v10 = *((uint32_t **)v1 + 41);
            if ( v10 != nullptr )
              sub_ACE9A0(v10, (int)(uintptr_t)(v1), (int)(uintptr_t)(v6));
            G4_VCALL<void>(v6, 8);
            return ((glf::debugger::Tweakable::SendValues(v1)), (int)0);
          }
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AFEF20  (binary VA: 0xafef20)
// Original: sub_AFEF20
// ----------------------------------------------------------------------------
int sub_AFEF20(glf::debugger::Tweakable::Self *a1)
{
  int result;
  int v2;
  int v3;
  int *v4;
  int *v5;
  int v6;
  int *v7;
  uint32_t *v8;
  uint32_t *v9;
  uint32_t *v10;
  uint32_t *v11;
  int *v12;
  char *v13;
  int v14;
  const void *v15[8];

  result = *((uint32_t *)a1 + 46);
  v2 = *(uint32_t *)(result + 16);
  if ( v2 >= 0 )
  {
    v3 = *(uint32_t *)(result + 48);
    result = ((int32_t)(*(uint32_t *)(result + 52) - v3)) >> 2;
    if ( v2 < result )
    {
      result = *(uint32_t *)(v3 + 4 * v2);
      if ( result != 0 )
      {
        result = (**(int (***)(int))result)(result);
        v13 = (char *)result;
        if ( result != 0 )
        {
          v4 = xmldata::DataManager::GetInstance();
          ++v4[29];
          g4_std::string::construct_from_cstr((int)(uintptr_t)(v15), v13, (int)(uintptr_t)(&v14));
          v5 = v4 + 15;
          v6 = v4[16];
          v12 = v5;
          v7 = v5;
          if ( v6 != 0 )
          {
            do
            {
              while ( (uint8_t)std::op_char((const void **)(v6 + 16), v15) == 0 )
              {
                v7 = (int *)v6;
                v6 = *(uint32_t *)(v6 + 8);
                if ( v6 == 0 )
                  goto LABEL_10;
              }
              v6 = *(uint32_t *)(v6 + 12);
            }
            while ( v6 != 0 );
LABEL_10:
            if ( v7 != v12 && (uint8_t)std::op_char(v15, (const void **)v7 + 4) != 0 )
              v7 = v12;
          }
          g4_std::string::Destroy(v15);
          if ( v12 == v7 )
          {
            xmldata::DataManager::LogError("Can't find structure '%s'\n", v13);
            result = 0;
          }
          else
          {
            result = v7[5];
          }
          v8 = *((uint32_t **)a1 + 51);
          *((uint32_t *)a1 + 41) = result;
          if ( v8 != nullptr )
          {
            sub_7E5D80((int)(uintptr_t)(a1), (void ***)a1 + 31);
            v9 = (uint32_t *)v8[1];
            v10 = (uint32_t *)v8[2];
            if ( v9 != v10 )
            {
              do
              {
                if ( *v9 != 0 )
                  G4_VCALL<void>(*v9, 4);
                ++v9;
              }
              while ( v10 != v9 );
              v9 = (uint32_t *)v8[1];
            }
            v8[2] = (uint32_t)(uintptr_t)(v9);
            v11 = *((uint32_t **)a1 + 41);
            if ( v11 != nullptr )
              sub_ACE9A0(v11, (int)(uintptr_t)(a1), (int)(uintptr_t)(v8));
            G4_VCALL<void>(v8, 8);
            return ((glf::debugger::Tweakable::SendValues(a1)), (int)0);
          }
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AFF0C0  (binary VA: 0xaff0c0)
// Original: sub_AFF0C0
// ----------------------------------------------------------------------------
int sub_AFF0C0(glf::debugger::Tweakable::Self *a1)
{
  glf::debugger::Tweakable::Self *v1;
  uint32_t *v2;
  int v3;
  int v4;
  int (***v5)(uint32_t);
  int *v6;
  char *v7;
  int v8;
  char *v9;
  bool v10;
  char v11;
  int v12;
  uint32_t *v13;
  int v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  int result;
  int v21;
  int v22;
  glf::Self *v23;
  uint32_t *v24;
  uint32_t *v25;
  uint32_t *v26;
  uint32_t *v27;
  uint32_t *v28;
  int v29;
  char *v30;
  char *v31;
  char v32;
  char *v33;
  union { char *v34; char *v35; char *v36; char *v37; };
  union { char *v38; char *v39; char *v40; char *v41; };
  union { char *v42; char *v43; };
  int v44;
  glf::debugger::Tweakable::Self *v45;
  uint16_t v46[3];
  int v47[8];

  v1 = a1;
  v2 = *((uint32_t **)a1 + 44);
  *((uint32_t *)a1 + 42) = 0;
  v3 = v2[4];
  if ( v3 >= 0 )
  {
    v4 = v2[12];
    if ( v3 < (int32_t)((v2[13] - v4) >> 2) )
    {
      v5 = *(int (****)(uint32_t))(v4 + 4 * v3);
      if ( v5 != nullptr )
      {
        v42 = (char *)(**v5)((uint32_t)(uintptr_t)(v5));
        if ( v42 != nullptr )
        {
          v6 = xmldata::DataManager::GetInstance();
          ++v6[31];
          g4_std::string::construct_from_cstr((int)(uintptr_t)(&v46[1]), v42, (int)(uintptr_t)(v46));
          v7 = (char *)(v6 + 21);
          v8 = v6[22];
          v38 = v7;
          if ( v8 != 0 )
          {
            v9 = v7;
            do
            {
              while ( (uint8_t)std::op_char((const void **)(v8 + 16), (const void **)&v46[1]) == 0 )
              {
                v9 = (char *)v8;
                v8 = *(uint32_t *)(v8 + 8);
                if ( v8 == 0 )
                  goto LABEL_10;
              }
              v8 = *(uint32_t *)(v8 + 12);
            }
            while ( v8 != 0 );
LABEL_10:
            v7 = v9;
            v10 = v9 == v38;
            v1 = a1;
            if ( !v10 )
            {
              v34 = v7;
              v11 = std::op_char((const void **)&v46[1], (const void **)v7 + 4);
              v7 = v34;
              if ( v11 != 0 )
                v7 = v38;
            }
          }
          v35 = v7;
          g4_std::string::Destroy(&v46[1]);
          if ( v38 == v35 )
          {
            xmldata::DataManager::LogError("Can't find array '%s'\n", v42);
            v12 = 0;
          }
          else
          {
            v12 = *((uint32_t *)v35 + 5);
          }
          *((uint32_t *)v1 + 42) = v12;
          v13 = *((uint32_t **)v1 + 45);
          v14 = v13[2];
          if ( v14 != 0 )
          {
            G4_VCALL<void>(v14, 12, v13 + 15);
            v13 = *((uint32_t **)v1 + 45);
          }
          G4_VCALL<void>(v13, 8);
          v15 = *((uint32_t **)v1 + 50);
          if ( v15 != nullptr )
          {
            sub_7E5D80((int)(uintptr_t)(v1), (void ***)v1 + 34);
            v16 = (uint32_t *)v15[1];
            if ( v16 != (uint32_t *)v15[2] )
            {
              v39 = (char *)v1;
              v17 = v15;
              v18 = (uint32_t *)v15[2];
              do
              {
                if ( *v16 != 0 )
                  G4_VCALL<void>(*v16, 4);
                ++v16;
              }
              while ( v18 != v16 );
              v15 = v17;
              v1 = (glf::debugger::Tweakable::Self *)v39;
              v16 = (uint32_t *)v15[1];
            }
            v15[2] = (uint32_t)(uintptr_t)(v16);
            v19 = *((uint32_t **)v1 + 41);
            if ( v19 != nullptr )
              sub_ACE9A0(v19, (int)(uintptr_t)(v1), (int)(uintptr_t)(v15));
            G4_VCALL<void>(v15, 8);
            glf::debugger::Tweakable::SendValues(v1);
          }
        }
      }
    }
  }
  result = *((uint32_t *)v1 + 45);
  v21 = *(uint32_t *)(result + 16);
  if ( v21 >= 0 )
  {
    v22 = *(uint32_t *)(result + 48);
    result = ((int32_t)(*(uint32_t *)(result + 52) - v22)) >> 2;
    if ( v21 < result )
    {
      result = *(uint32_t *)(v22 + 4 * v21);
      if ( result != 0 )
      {
        result = (**(int (***)(int))result)(result);
        v40 = (char *)result;
        if ( result != 0 )
        {
          v23 = (glf::Self *)(*(int (**)(uint32_t))(**(uint32_t **)(*((uint32_t *)v1 + 42) + 52) + 68))(*(uint32_t *)(*((uint32_t *)v1 + 42) + 52));
          if ( glf::Stricmp(v23, v40) != 0 )
          {
            v44 = *((uint32_t *)v1 + 42);
            g4_std::string::construct_from_cstr((int)(uintptr_t)(v47), v40, (int)(uintptr_t)(v46) + 1);
            v43 = (char *)(v44 + 20);
            v29 = *(uint32_t *)(v44 + 24);
            v30 = (char *)(v44 + 20);
            if ( v29 != 0 )
            {
              v45 = v1;
              v31 = (char *)(v44 + 20);
              do
              {
                while ( (uint8_t)std::op_char((const void **)(v29 + 16), (const void **)v47) == 0 )
                {
                  v31 = (char *)v29;
                  v29 = *(uint32_t *)(v29 + 8);
                  if ( v29 == 0 )
                    goto LABEL_49;
                }
                v29 = *(uint32_t *)(v29 + 12);
              }
              while ( v29 != 0 );
LABEL_49:
              v30 = v31;
              v10 = v31 == v43;
              v1 = v45;
              if ( !v10 )
              {
                v36 = v30;
                v32 = std::op_char((const void **)v47, (const void **)v30 + 4);
                v30 = v36;
                if ( v32 != 0 )
                  v30 = (char *)(v44 + 20);
              }
            }
            v37 = v30;
            g4_std::string::Destroy(v47);
            if ( v43 == v37 )
            {
              xmldata::DataManager::LogError("Can't find array entry '%s.%s'\n", *(uint32_t *)(v44 + 8), v40);
              result = 0;
            }
            else
            {
              result = *((uint32_t *)v37 + 5);
            }
            *((uint32_t *)v1 + 41) = result;
          }
          else
          {
            result = *(uint32_t *)(*((uint32_t *)v1 + 42) + 52);
            *((uint32_t *)v1 + 41) = result;
          }
          v24 = *((uint32_t **)v1 + 50);
          if ( v24 != nullptr )
          {
            sub_7E5D80((int)(uintptr_t)(v1), (void ***)v1 + 34);
            v25 = (uint32_t *)v24[1];
            if ( v25 != (uint32_t *)v24[2] )
            {
              v41 = (char *)v1;
              v26 = v24;
              v27 = (uint32_t *)v24[2];
              do
              {
                if ( *v25 != 0 )
                  G4_VCALL<void>(*v25, 4);
                ++v25;
              }
              while ( v27 != v25 );
              v24 = v26;
              v1 = (glf::debugger::Tweakable::Self *)v41;
              v25 = (uint32_t *)v24[1];
            }
            v24[2] = (uint32_t)(uintptr_t)(v25);
            v28 = *((uint32_t **)v1 + 41);
            if ( v28 != nullptr )
              sub_ACE9A0(v28, (int)(uintptr_t)(v1), (int)(uintptr_t)(v24));
            G4_VCALL<void>(v24, 8);
            return ((glf::debugger::Tweakable::SendValues(v1)), (int)0);
          }
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AFF480  (binary VA: 0xaff480)
// Original: sub_AFF480
// ----------------------------------------------------------------------------
int sub_AFF480(glf::debugger::Tweakable::Self *a1, int a2)
{
  uint32_t *v2;
  int result;
  uint32_t *v4;

  v2 = *((uint32_t **)a1 + 23);
  v4 = *((uint32_t **)a1 + 24);
  if ( v2 != v4 )
  {
    while ( *v2 == 0 || G4_VCALL<uint8_t>(*v2, 16, a2) == 0 )
    {
      if ( v4 == ++v2 )
        goto LABEL_5;
    }
    G4_VCALL<void>(*v2, 20, a2);
  }
LABEL_5:
  if ( g4_std::string::compare(a2, "Arrays") == 0 && *((uint32_t *)a1 + 44) != 0 && *((uint32_t *)a1 + 45) != 0 )
    return sub_AFF0C0(a1);
  if ( g4_std::string::compare(a2, "Entries") == 0
    && *((uint32_t *)a1 + 44) != 0
    && *((uint32_t *)a1 + 45) != 0
    && *((uint32_t *)a1 + 42) != 0 )
  {
    return sub_AFED20(a1);
  }
  if ( g4_std::string::compare(a2, "Cst") == 0 && *((uint32_t *)a1 + 43) != 0 )
    return sub_AFEB60(a1);
  result = g4_std::string::compare(a2, "Struct");
  if ( result == 0 )
  {
    result = *((uint32_t *)a1 + 46);
    if ( result != 0 )
      return sub_AFEF20(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AFF5F0  (binary VA: 0xaff5f0)
// Original: sub_AFF5F0
// ----------------------------------------------------------------------------
int sub_AFF5F0(int a1, int a2, glf::debugger::Tweakable::Self *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, char *a28, char *a29, int a30, int a31, char *a32, char *a33, int a34, int a35, char *a36, char *a37)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_aff5f0)((uint32_t)a1);
}

