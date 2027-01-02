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


extern "C" void g4r_a95b30(void);
extern "C" void g4r_a95b90(void);
extern "C" void g4r_a96640(void);
extern "C" void g4r_a966d0(void);
extern "C" void g4r_a972d0(void);
extern "C" void g4r_a98250(void);
extern "C" void g4r_a9acd0(void);
extern "C" void g4r_a9c1c0(void);
extern "C" void g4r_a9c370(void);
extern "C" void g4r_a9c530(void);
extern "C" void g4r_a9c850(void);
extern "C" void g4r_a9ce50(void);
extern "C" void g4r_a9d410(void);
extern "C" void g4r_a9d920(void);
extern "C" void g4r_aa8140(void);
extern "C" void g4r_aa8890(void);
extern "C" void g4r_aa93f0(void);
extern "C" void g4r_aa99c0(void);
extern "C" void g4r_aaa140(void);
extern "C" void g4r_aae810(void);
extern "C" void g4r_aae8b0(void);
extern "C" void g4r_aafc00(void);
extern "C" void g4r_aafc70(void);

// ----------------------------------------------------------------------------
// Function: sub_A95B30  (binary VA: 0xa95b30)
// Original: sub_A95B30
// ----------------------------------------------------------------------------
int sub_A95B30(void *a1)
{
  return (int)reinterpret_cast<int32_t (*)(void *)>(&g4r_a95b30)(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A95B90  (binary VA: 0xa95b90)
// Original: sub_A95B90
// ----------------------------------------------------------------------------
int sub_A95B90(int a1, void *a2)
{
  return (int)(uintptr_t)reinterpret_cast<uint32_t *(*)(uint32_t *, void *)>(&g4r_a95b90)((uint32_t *)(uintptr_t)a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A96640  (binary VA: 0xa96640)
// Original: sub_A96640
// ----------------------------------------------------------------------------
int sub_A96640(int a1, void *a2)
{
  return (int)(uintptr_t)reinterpret_cast<uint32_t *(*)(uint32_t *, void *)>(&g4r_a96640)((uint32_t *)(uintptr_t)a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A966D0  (binary VA: 0xa966d0)
// Original: sub_A966D0
// ----------------------------------------------------------------------------
int sub_A966D0(int a1, void *a2)
{
  return (int)reinterpret_cast<int32_t (*)(int32_t, void *)>(&g4r_a966d0)(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A969E0  (binary VA: 0xa969e0)
// Original: sub_A969E0
// ----------------------------------------------------------------------------
uint32_t * sub_A969E0(uint32_t *result, int a2, int a3)
{
  *result = a2;
  result[1] = a3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A96A10  (binary VA: 0xa96a10)
// Original: sub_A96A10
// ----------------------------------------------------------------------------
uint32_t * sub_A96A10(uint32_t *result, int a2, int a3)
{
  *result = a2;
  result[1] = a3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A96A40  (binary VA: 0xa96a40)
// Original: sub_A96A40
// ----------------------------------------------------------------------------
uint32_t * sub_A96A40(uint32_t *result, int a2, int a3)
{
  *result = a2;
  result[1] = a3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A96A70  (binary VA: 0xa96a70)
// Original: sub_A96A70
// ----------------------------------------------------------------------------
uint32_t * sub_A96A70(uint32_t *result, int a2, int a3)
{
  *result = a2;
  result[1] = a3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A96AA0  (binary VA: 0xa96aa0)
// Original: sub_A96AA0
// ----------------------------------------------------------------------------
uint32_t * sub_A96AA0(uint32_t *result, int a2, int a3)
{
  *result = a2;
  result[1] = a3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A96AD0  (binary VA: 0xa96ad0)
// Original: sub_A96AD0
// ----------------------------------------------------------------------------
uint32_t * sub_A96AD0(uint32_t *result, int a2, int a3)
{
  *result = a2;
  result[1] = a3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A96B00  (binary VA: 0xa96b00)
// Original: sub_A96B00
// ----------------------------------------------------------------------------
uint32_t * sub_A96B00(uint32_t *result, int a2, int a3)
{
  *result = a2;
  result[1] = a3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A96B30  (binary VA: 0xa96b30)
// Original: sub_A96B30
// ----------------------------------------------------------------------------
uint32_t * sub_A96B30(uint32_t *result, int a2, int a3)
{
  *result = a2;
  result[1] = a3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A96B60  (binary VA: 0xa96b60)
// Original: sub_A96B60
// ----------------------------------------------------------------------------
uint32_t * sub_A96B60(uint32_t *result, int a2, int a3)
{
  *result = a2;
  result[1] = a3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A96B90  (binary VA: 0xa96b90)
// Original: sub_A96B90
// ----------------------------------------------------------------------------
uint32_t * sub_A96B90(uint32_t *result, int a2, int a3)
{
  *result = a2;
  result[1] = a3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A96BC0  (binary VA: 0xa96bc0)
// Original: sub_A96BC0
// ----------------------------------------------------------------------------
uint32_t * sub_A96BC0(uint32_t *result, int a2, int a3)
{
  *result = a2;
  result[1] = a3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A96BF0  (binary VA: 0xa96bf0)
// Original: sub_A96BF0
// ----------------------------------------------------------------------------
uint32_t * sub_A96BF0(uint32_t *result, int a2, int a3)
{
  *result = a2;
  result[1] = a3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A97020  (binary VA: 0xa97020)
// Original: sub_A97020
// ----------------------------------------------------------------------------
int * sub_A97020(int *a1, int a2, int a3, int a4, int *a5)
{
  int v7;
  int v8;
  int v9;
  int v11;
  char v12;
  int v13;

  v7 = a2 + 4;
  v12 = 1;
  v11 = v7;
  if ( a3 == 0 && a4 != v7 )
    v12 = (unsigned int)*a5 < *(uint32_t *)(a4 + 16);
  v8 = opNew(0x18u);
  if ( v8 != -16 )
  {
    v9 = *a5;
    *(uint32_t *)(v8 + 20) = a5[1];
    *(uint32_t *)(v8 + 16) = v9;
  }
  v13 = v8;
  sub_1904970(v12, v8, a4, v11);
  ++*(uint32_t *)(a2 + 20);
  *a1 = v13;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A972D0  (binary VA: 0xa972d0)
// Original: sub_A972D0
// ----------------------------------------------------------------------------
int sub_A972D0(void *a1)
{
  return (int)reinterpret_cast<int32_t (*)(void *)>(&g4r_a972d0)(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A97500  (binary VA: 0xa97500)
// Original: sub_A97500
// ----------------------------------------------------------------------------
void sub_A97500(int a1, uint32_t *a2)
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
                                      sub_A97500(a1, v9[3]);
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
// Function: sub_A976B0  (binary VA: 0xa976b0)
// Original: sub_A976B0
// ----------------------------------------------------------------------------
void sub_A976B0(int a1, uint32_t *a2)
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
                                      sub_A976B0(a1, v9[3]);
                                      v18 = (uint32_t *)v9[2];
                                      g4_std::string::Destroy(v9 + 4);
                                      opDelete(v9);
                                      if ( v18 == nullptr )
                                        break;
                                      v9 = v18;
                                    }
                                  }
                                  v10 = (uint32_t *)v8[2];
                                  g4_std::string::Destroy(v8 + 4);
                                  opDelete(v8);
                                  if ( v10 == nullptr )
                                    break;
                                  v8 = v10;
                                }
                              }
                              v11 = (uint32_t *)v19[2];
                              g4_std::string::Destroy(v19 + 4);
                              opDelete(v19);
                              if ( v11 == nullptr )
                                break;
                              v19 = v11;
                              v7 = v11;
                            }
                          }
                          v12 = (uint32_t *)v24[2];
                          g4_std::string::Destroy(v24 + 4);
                          opDelete(v24);
                          if ( v12 == nullptr )
                            break;
                          v24 = v12;
                          v6 = v12;
                        }
                      }
                      v13 = (uint32_t *)v23[2];
                      g4_std::string::Destroy(v23 + 4);
                      opDelete(v23);
                      if ( v13 == nullptr )
                        break;
                      v23 = v13;
                      v5 = v13;
                    }
                  }
                  v14 = (uint32_t *)v22[2];
                  g4_std::string::Destroy(v22 + 4);
                  opDelete(v22);
                  if ( v14 == nullptr )
                    break;
                  v22 = v14;
                  v4 = v14;
                }
              }
              v15 = (uint32_t *)v21[2];
              g4_std::string::Destroy(v21 + 4);
              opDelete(v21);
              if ( v15 == nullptr )
                break;
              v21 = v15;
              v3 = v15;
            }
          }
          v16 = (uint32_t *)v20[2];
          g4_std::string::Destroy(v20 + 4);
          opDelete(v20);
          if ( v16 == nullptr )
            break;
          v20 = v16;
          v2 = v16;
        }
      }
      v17 = (uint32_t *)v25[2];
      g4_std::string::Destroy(v25 + 4);
      opDelete(v25);
      if ( v17 == nullptr )
        break;
      v25 = v17;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A97B90  (binary VA: 0xa97b90)
// Original: sub_A97B90
// ----------------------------------------------------------------------------
void sub_A97B90(int a1, uint32_t *a2)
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
                                      sub_A97B90(a1, v9[3]);
                                      v18 = (uint32_t *)v9[2];
                                      g4_std::string::Destroy(v9 + 5);
                                      g4_std::string::Destroy(v9 + 4);
                                      opDelete(v9);
                                      if ( v18 == nullptr )
                                        break;
                                      v9 = v18;
                                    }
                                  }
                                  v10 = (uint32_t *)v8[2];
                                  g4_std::string::Destroy(v8 + 5);
                                  g4_std::string::Destroy(v8 + 4);
                                  opDelete(v8);
                                  if ( v10 == nullptr )
                                    break;
                                  v8 = v10;
                                }
                              }
                              v11 = (uint32_t *)v19[2];
                              g4_std::string::Destroy(v19 + 5);
                              g4_std::string::Destroy(v19 + 4);
                              opDelete(v19);
                              if ( v11 == nullptr )
                                break;
                              v19 = v11;
                              v7 = v11;
                            }
                          }
                          v12 = (uint32_t *)v24[2];
                          g4_std::string::Destroy(v24 + 5);
                          g4_std::string::Destroy(v24 + 4);
                          opDelete(v24);
                          if ( v12 == nullptr )
                            break;
                          v24 = v12;
                          v6 = v12;
                        }
                      }
                      v13 = (uint32_t *)v23[2];
                      g4_std::string::Destroy(v23 + 5);
                      g4_std::string::Destroy(v23 + 4);
                      opDelete(v23);
                      if ( v13 == nullptr )
                        break;
                      v23 = v13;
                      v5 = v13;
                    }
                  }
                  v14 = (uint32_t *)v22[2];
                  g4_std::string::Destroy(v22 + 5);
                  g4_std::string::Destroy(v22 + 4);
                  opDelete(v22);
                  if ( v14 == nullptr )
                    break;
                  v22 = v14;
                  v4 = v14;
                }
              }
              v15 = (uint32_t *)v21[2];
              g4_std::string::Destroy(v21 + 5);
              g4_std::string::Destroy(v21 + 4);
              opDelete(v21);
              if ( v15 == nullptr )
                break;
              v21 = v15;
              v3 = v15;
            }
          }
          v16 = (uint32_t *)v20[2];
          g4_std::string::Destroy(v20 + 5);
          g4_std::string::Destroy(v20 + 4);
          opDelete(v20);
          if ( v16 == nullptr )
            break;
          v20 = v16;
          v2 = v16;
        }
      }
      v17 = (uint32_t *)v25[2];
      g4_std::string::Destroy(v25 + 5);
      g4_std::string::Destroy(v25 + 4);
      opDelete(v25);
      if ( v17 == nullptr )
        break;
      v25 = v17;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A98250  (binary VA: 0xa98250)
// Original: sub_A98250
// ----------------------------------------------------------------------------
extern "C" void g4r_a98250(void);
void sub_A98250(int a1, vox::EmitterHandle::Self *a2, long double a3, float a4)
{
  (void)a3;
  (void)reinterpret_cast<double (*)(int32_t, uint32_t *, float)>(&g4r_a98250)(a1, reinterpret_cast<uint32_t *>(a2), a4);
}

// ----------------------------------------------------------------------------
// Function: sub_A9ACD0  (binary VA: 0xa9acd0)
// Original: sub_A9ACD0
// ----------------------------------------------------------------------------
int sub_A9ACD0(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_a9acd0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A9C1C0  (binary VA: 0xa9c1c0)
// Original: sub_A9C1C0
// ----------------------------------------------------------------------------
void sub_A9C1C0(void *a1, char **a2)
{
  reinterpret_cast<void (*)(void *, char **)>(&g4r_a9c1c0)(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A9C370  (binary VA: 0xa9c370)
// Original: sub_A9C370
// ----------------------------------------------------------------------------
void sub_A9C370(void *a1, int a2)
{
  reinterpret_cast<void (*)(void *, int32_t)>(&g4r_a9c370)(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A9C530  (binary VA: 0xa9c530)
// Original: sub_A9C530
// ----------------------------------------------------------------------------
long double sub_A9C530(void *a1)
{
  return (long double)reinterpret_cast<double (*)(void *)>(&g4r_a9c530)(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A9C850  (binary VA: 0xa9c850)
// Original: sub_A9C850
// ----------------------------------------------------------------------------
int sub_A9C850(int a1, float *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_a9c850)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A9CE50  (binary VA: 0xa9ce50)
// Original: sub_A9CE50
// ----------------------------------------------------------------------------
int sub_A9CE50(int a1, float *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_a9ce50)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A9D410  (binary VA: 0xa9d410)
// Original: sub_A9D410
// ----------------------------------------------------------------------------
int sub_A9D410(int a1, float *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_a9d410)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A9D920  (binary VA: 0xa9d920)
// Original: sub_A9D920
// ----------------------------------------------------------------------------
int sub_A9D920(int a1, size_t a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_a9d920)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_A9E420  (binary VA: 0xa9e420)
// Original: sub_A9E420
// ----------------------------------------------------------------------------
int sub_A9E420(int a1, uint32_t *a2, unsigned int *a3)
{
  uint32_t *v4;
  uint32_t *v5;
  unsigned int v6;
  uint32_t *v7;
  char v8; // bp
  unsigned int v9;
  char v11; // bp
  int v12;
  unsigned int v13;
  bool v14;
  int v15;
  unsigned int v16;
  char v17;
  uint32_t *v19;
  uint32_t *v20;

  v4 = (uint32_t *)a2[2];
  v5 = a2 + 1;
  v20 = v5;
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
  v19 = v4;
  if ( v8 == 0 )
  {
    if ( v9 >= v6 )
      goto LABEL_9;
LABEL_14:
    v11 = 1;
    if ( v20 != v19 )
      v11 = v19[4] > v6;
    v12 = opNew(0x18u);
    if ( v12 != -16 )
    {
      v13 = *a3;
      *(uint32_t *)(v12 + 20) = a3[1];
      *(uint32_t *)(v12 + 16) = v13;
    }
    sub_1904970(v11, v12, v19, v20);
    *(uint32_t *)a1 = v12;
    *(uint8_t *)(a1 + 4) = 1;
    ++a2[5];
    return a1;
  }
LABEL_12:
  if ( (uint32_t *)a2[3] == v4 )
  {
    v14 = true;
    if ( v20 != v4 )
      v14 = *a3 < v4[4];
    v17 = v14;
    v15 = opNew(0x18u);
    if ( v15 != -16 )
    {
      v16 = *a3;
      *(uint32_t *)(v15 + 20) = a3[1];
      *(uint32_t *)(v15 + 16) = v16;
    }
    sub_1904970(v17, v15, v4, v20);
    *(uint32_t *)a1 = v15;
    *(uint8_t *)(a1 + 4) = 1;
    ++a2[5];
  }
  else
  {
    v19 = v4;
    v4 = (uint32_t *)sub_19048F0(v4);
    v6 = *a3;
    if ( v4[4] < *a3 )
      goto LABEL_14;
LABEL_9:
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v4);
    *(uint8_t *)(a1 + 4) = 0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A9E5A0  (binary VA: 0xa9e5a0)
// Original: sub_A9E5A0
// ----------------------------------------------------------------------------
int * sub_A9E5A0(int *result, uint32_t *a2, int a3, int *a4)
{
  uint32_t *v5;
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
  int v16;
  char v17;
  int v18;
  int v19;
  int v20;
  union { bool v21; char v22; };
  union {
    unsigned int v23;
    int v24;
    unsigned int v25;
    int v26;
    uint32_t *v27;
    int v28;
  };
  int *v29;
  union { uint32_t *v30; int v31; };
  alignas(8) int v32[5];

  v29 = result;
  v30 = a2 + 1;
  if ( (uint32_t *)a3 == a2 + 1 )
  {
    if ( a2[5] != 0 )
    {
      v11 = a2[4];
      v31 = v11;
      if ( *(uint32_t *)(v11 + 16) < (unsigned int)*a4 )
      {
        v21 = v11 == a3;
        v6 = opNew(0x18u);
        if ( v6 != -16 )
        {
          v12 = *a4;
          *(uint32_t *)(v6 + 20) = a4[1];
          *(uint32_t *)(v6 + 16) = v12;
        }
        v20 = a3;
        v19 = v31;
        v18 = v6;
        v17 = v21;
        goto LABEL_9;
      }
    }
    goto LABEL_20;
  }
  if ( (unsigned int)*a4 >= *(uint32_t *)(a3 + 16) )
  {
    if ( (unsigned int)*a4 <= *(uint32_t *)(a3 + 16) )
    {
      *result = a3;
      return result;
    }
    if ( a3 == a2[4] )
    {
      sub_A97020(result, (int)(uintptr_t)(a2), 0, a3, a4);
      return v29;
    }
    v25 = *a4;
    v8 = sub_19048E0(a3);
    if ( v25 < *(uint32_t *)(v8 + 16) )
    {
      if ( *(uint32_t *)(a3 + 12) != 0 )
      {
        v26 = v8;
        v9 = opNew(0x18u);
        if ( v9 != -16 )
        {
          v10 = *a4;
          *(uint32_t *)(v9 + 20) = a4[1];
          *(uint32_t *)(v9 + 16) = v10;
        }
        sub_1904970(1, v9, v26, v30);
        ++a2[5];
        *v29 = v9;
        return v29;
      }
      else
      {
        v15 = opNew(0x18u);
        if ( v15 != -16 )
        {
          v16 = *a4;
          *(uint32_t *)(v15 + 20) = a4[1];
          *(uint32_t *)(v15 + 16) = v16;
        }
        v28 = v15;
        sub_1904970(0, v15, a3, v30);
        ++a2[5];
        *v29 = v28;
        return v29;
      }
    }
LABEL_20:
    sub_A9E420((int)(uintptr_t)(v32), a2, (unsigned int *)a4);
    *v29 = v32[0];
    return v29;
  }
  if ( a3 == a2[3] )
  {
    sub_A97020(result, (int)(uintptr_t)(a2), a3, a3, a4);
    return v29;
  }
  v23 = *a4;
  v5 = (uint32_t *)sub_1904940(a3);
  if ( v23 <= v5[4] )
    goto LABEL_20;
  if ( v5[3] != 0 )
  {
    v6 = opNew(0x18u);
    if ( v6 != -16 )
    {
      v7 = *a4;
      *(uint32_t *)(v6 + 20) = a4[1];
      *(uint32_t *)(v6 + 16) = v7;
    }
    v19 = a3;
    v20 = (int)(uintptr_t)(v30);
    v18 = v6;
    v17 = 1;
LABEL_9:
    v24 = v6;
    sub_1904970(v17, v18, v19, v20);
    ++a2[5];
    *v29 = v24;
    return v29;
  }
  v27 = v5;
  v22 = v30 == v5;
  v13 = opNew(0x18u);
  if ( v13 != -16 )
  {
    v14 = *a4;
    *(uint32_t *)(v13 + 20) = a4[1];
    *(uint32_t *)(v13 + 16) = v14;
  }
  sub_1904970(v22, v13, v27, v30);
  ++a2[5];
  *v29 = v13;
  return v29;
}

// ----------------------------------------------------------------------------
// Function: sub_AA8140  (binary VA: 0xaa8140)
// Original: sub_AA8140
// ----------------------------------------------------------------------------
uint32_t * sub_AA8140(uint32_t *a1, int a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_aa8140)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_AA8890  (binary VA: 0xaa8890)
// Original: sub_AA8890
// ----------------------------------------------------------------------------
uint32_t * sub_AA8890(int a1, uint32_t *a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_aa8890)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_AA8EF0  (binary VA: 0xaa8ef0)
// Original: sub_AA8EF0
// ----------------------------------------------------------------------------
int *g4_DataManager_InitDep()
{
  int *result;

  if ( byte_20DCB70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20DCB70) != 0 )
  {
    dword_20DCB80 = (int)(uintptr_t)(&off_2069FA8);
    dword_20DCB8C = (int)((uint32_t)(uintptr_t)&off_2069FD0);
    dword_20DCB84 = (int)((uint32_t)(uintptr_t)&off_2069FC0);
    byte_20DCB88 = 0;
    byte_20DCB90 = 0;
    dword_20DCB98 = 0;
    dword_20DCB9C = 0;
    dword_20DCBA8 = 0;
    dword_20DCBA0 = (int)(uintptr_t)(&dword_20DCB98);
    dword_20DCBA4 = (int)(uintptr_t)(&dword_20DCB98);
    dword_20DCBAC = (int)(uintptr_t)(&dword_20DCB98);
    byte_20DCBB0 = 0;
    glf::Thread::ConstructLegacy((glf::Thread::Self *)dword_20DCBB4, glf::SR_ThreadSizeFix == 0 ? 4096 : 0x10000);
    dword_20DCBB4[0] = (int)((uint32_t)(uintptr_t)&off_2068D80);
    glf::Mutex::Construct(&unk_20DCBD0, 0);
    dword_20DCBD4 = 0;
    dword_20DCBD8 = 0;
    dword_20DCBDC = 0;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20DCB70);
    __cxa_atexit((void (*)(void *))sub_AD9FC0, &dword_20DCB98 - 6, &unk_20D1280);
  }
  result = nullptr;
  if ( byte_20DCB88 == 0 )
    result = (int *)(&dword_20DCB80);
  *((uint8_t *)result + 16) = 0;
  return result;
}

int * sub_AA8EF0(int a1)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) ::DataManager();
  return byte_20DCB88 == 0 ? reinterpret_cast<int *>(&dword_20DCB80) : nullptr;
}

// ----------------------------------------------------------------------------
// Function: xmldata::DataManager::GenerateCppFile  (binary VA: 0xaa93f0)
// Original: xmldata::DataManager::GenerateCppFile
// ----------------------------------------------------------------------------
int xmldata::DataManager::GenerateCppFile(int a1, int a2, uint32_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_aa93f0)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// ----------------------------------------------------------------------------
// Function: xmldata::DataManager::GenerateDataManagerFiles  (binary VA: 0xaa99c0)
// Original: xmldata::DataManager::GenerateDataManagerFiles
// ----------------------------------------------------------------------------
int xmldata::DataManager::GenerateDataManagerFiles(int a1, int a2, uint32_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_aa99c0)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_AAA140  (binary VA: 0xaaa140)
// Original: sub_AAA140
// ----------------------------------------------------------------------------
int sub_AAA140(uint32_t *a1, char *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_aaa140)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: xmldata::DataManager::LogError  (binary VA: 0xaaa7e0)
// Original: xmldata::DataManager::LogError
// ----------------------------------------------------------------------------
int xmldata::DataManager::LogError(const char *format, ...)
{
  char s[2052];
  va_list va;

  va_start(va, format);
  vsnprintf(s, 0x800u, format, va);
  return ((sub_A43930(dword_20DCC24, off_20C17B4[0], s)), (int)0);
}

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// ----------------------------------------------------------------------------
// Function: sub_AAAEE0  (binary VA: 0xaaaee0)
// Original: sub_AAAEE0
// ----------------------------------------------------------------------------
uint32_t * sub_AAAEE0(uint32_t *a1)
{
  new (a1) DataManager::Array();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_AAB060  (binary VA: 0xaab060)
// Original: sub_AAB060
// ----------------------------------------------------------------------------
uint32_t * sub_AAB060(uint32_t *a1)
{
  new (a1) DataManager::Structure();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_AAB0E0  (binary VA: 0xaab0e0)
// Original: sub_AAB0E0
// ----------------------------------------------------------------------------
int sub_AAB0E0(int a1, int a2)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;

  while ( 1 )
  {
    if ( a2 == a1 )
      return 1;
    v3 = *(uint32_t *)(a1 + 52);
    if ( v3 == 0 )
      return 0;
    if ( a2 == v3 )
      return 1;
    v4 = *(uint32_t *)(v3 + 52);
    if ( v4 == 0 )
      return 0;
    if ( a2 == v4 )
      return 1;
    v5 = *(uint32_t *)(v4 + 52);
    if ( v5 == 0 )
      return 0;
    if ( a2 == v5 )
      return 1;
    v6 = *(uint32_t *)(v5 + 52);
    if ( v6 == 0 )
      return 0;
    if ( a2 == v6 )
      return 1;
    v7 = *(uint32_t *)(v6 + 52);
    if ( v7 == 0 )
      return 0;
    if ( a2 == v7 )
      return 1;
    v8 = *(uint32_t *)(v7 + 52);
    if ( v8 == 0 )
      return 0;
    if ( a2 == v8 )
      return 1;
    v9 = *(uint32_t *)(v8 + 52);
    if ( v9 == 0 )
      return 0;
    if ( a2 == v9 )
      return 1;
    v10 = *(uint32_t *)(v9 + 52);
    if ( v10 == 0 )
      return 0;
    if ( a2 == v10 )
      break;
    a1 = *(uint32_t *)(v10 + 52);
    if ( a1 == 0 )
      return 0;
  }
  return 1;
}

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// ----------------------------------------------------------------------------
// Function: sub_AAE810  (binary VA: 0xaae810)
// Original: sub_AAE810
// ----------------------------------------------------------------------------
int sub_AAE810()
{
  return (int)reinterpret_cast<uint32_t (*)()>(&g4r_aae810)();
}

// ----------------------------------------------------------------------------
// Function: sub_AAE8B0  (binary VA: 0xaae8b0)
// Original: sub_AAE8B0
// ----------------------------------------------------------------------------
int sub_AAE8B0(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_aae8b0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_AAFC00  (binary VA: 0xaafc00)
// Original: sub_AAFC00
// ----------------------------------------------------------------------------
int sub_AAFC00(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_aafc00)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_AAFC70  (binary VA: 0xaafc70)
// Original: sub_AAFC70
// ----------------------------------------------------------------------------
int sub_AAFC70(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_aafc70)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_AB92B0  (binary VA: 0xab92b0)
// Original: sub_AB92B0
// ----------------------------------------------------------------------------
int sub_AB92B0(int a1, char *a2)
{
  int v2;
  int v3;
  int v4;
  int v6[8];

  v2 = 0;
  ++*(uint32_t *)(a1 + 120);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v6) + 1, a2, (int)(uintptr_t)(v6));
  v3 = *(uint32_t *)(a1 + 88);
  if ( v3 != 0 )
  {
    v4 = a1 + 84;
    do
    {
      while ( (uint8_t)std::op_char(v3 + 16, (char *)v6 + 1) == 0 )
      {
        v4 = v3;
        v3 = *(uint32_t *)(v3 + 8);
        if ( v3 == 0 )
          goto LABEL_6;
      }
      v3 = *(uint32_t *)(v3 + 12);
    }
    while ( v3 != 0 );
LABEL_6:
    if ( a1 + 84 == v4 )
      v2 = 0;
    else
      v2 = std::op_char((char *)v6 + 1, v4 + 16) ^ 1;
  }
  g4_std::string::Destroy((char *)v6 + 1);
  return v2;
}

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// ----------------------------------------------------------------------------
// Function: sub_AB9720  (binary VA: 0xab9720)
// Original: sub_AB9720
// ----------------------------------------------------------------------------
int sub_AB9720(int a1, char *a2)
{
  int v2;
  int v3;
  int v4;
  int v6[8];

  v2 = 0;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v6) + 1, a2, (int)(uintptr_t)(v6));
  v3 = *(uint32_t *)(a1 + 24);
  if ( v3 != 0 )
  {
    v4 = a1 + 20;
    do
    {
      while ( (uint8_t)std::op_char(v3 + 16, (char *)v6 + 1) == 0 )
      {
        v4 = v3;
        v3 = *(uint32_t *)(v3 + 8);
        if ( v3 == 0 )
          goto LABEL_6;
      }
      v3 = *(uint32_t *)(v3 + 12);
    }
    while ( v3 != 0 );
LABEL_6:
    if ( a1 + 20 == v4 )
      v2 = 0;
    else
      v2 = std::op_char((char *)v6 + 1, v4 + 16) ^ 1;
  }
  g4_std::string::Destroy((char *)v6 + 1);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_AB9A20  (binary VA: 0xab9a20)
// Original: sub_AB9A20
// ----------------------------------------------------------------------------
int sub_AB9A20(int a1, char *a2)
{
  int v2;
  int v3;
  int v4;
  int v6[8];

  v2 = 0;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v6) + 1, a2, (int)(uintptr_t)(v6));
  v3 = *(uint32_t *)(a1 + 24);
  if ( v3 != 0 )
  {
    v4 = a1 + 20;
    do
    {
      while ( (uint8_t)std::op_char(v3 + 16, (char *)v6 + 1) == 0 )
      {
        v4 = v3;
        v3 = *(uint32_t *)(v3 + 8);
        if ( v3 == 0 )
          goto LABEL_6;
      }
      v3 = *(uint32_t *)(v3 + 12);
    }
    while ( v3 != 0 );
LABEL_6:
    if ( a1 + 20 == v4 )
      v2 = 0;
    else
      v2 = std::op_char((char *)v6 + 1, v4 + 16) ^ 1;
  }
  g4_std::string::Destroy((char *)v6 + 1);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_ABC8F0  (binary VA: 0xabc8f0)
// Original: sub_ABC8F0
// ----------------------------------------------------------------------------
int sub_ABC8F0(int a1, char *a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v10;
  uint8_t v11;
  int v12;
  int *v13;
  int v14;
  uint8_t v15;
  int *v16;
  int v17;
  int *v18;
  union {
    uint8_t v19;
    int v20;
    uint8_t v21;
    bool v22;
    bool v23;
  };
  union { int v24; int v25; };
  uint32_t v26[4];
  int v27;
  alignas(16) int v28;
  int v29;
  alignas(8) uint8_t v30[4];
  alignas(4) uint8_t v31[4];
  alignas(16) int v32;
  int v33;
  alignas(8) int v34;
  int v35[8];

  v2 = *(uint32_t *)(a1 + 52);
  if ( v2 == 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(v35), a2, (int)(uintptr_t)(&v28) + 3);
    v10 = *(uint32_t *)(a1 + 24);
    v11 = 0;
    if ( v10 != 0 )
    {
      v24 = a1 + 20;
      do
      {
        while ( (uint8_t)std::op_char(v10 + 16, v35) == 0 )
        {
          v24 = v10;
          v10 = *(uint32_t *)(v10 + 8);
          if ( v10 == 0 )
            goto LABEL_16;
        }
        v10 = *(uint32_t *)(v10 + 12);
      }
      while ( v10 != 0 );
LABEL_16:
      if ( a1 + 20 == v24 )
        v11 = 0;
      else
        v11 = std::op_char(v35, v24 + 16) ^ 1;
    }
    v19 = v11;
    g4_std::string::Destroy(v35);
    return v19;
  }
  v3 = *(uint32_t *)(v2 + 52);
  if ( v3 == 0 )
  {
    v12 = v2 + 20;
    v13 = &v34;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v34), a2, (int)(uintptr_t)(&v28) + 2);
    v17 = *(uint32_t *)(v2 + 24);
    v15 = 0;
    if ( v17 != 0 )
    {
      v25 = v12;
      do
      {
        if ( (uint8_t)std::op_char(v17 + 16, &v34) != 0 )
        {
          v17 = *(uint32_t *)(v17 + 12);
        }
        else
        {
          v25 = v17;
          v17 = *(uint32_t *)(v17 + 8);
        }
      }
      while ( v17 != 0 );
LABEL_24:
      if ( v12 == v25 )
        v15 = 0;
      else
        v15 = std::op_char(v13, v25 + 16) ^ 1;
    }
LABEL_26:
    v21 = v15;
    g4_std::string::Destroy(v13);
    return v21;
  }
  v4 = *(uint32_t *)(v3 + 52);
  if ( v4 == 0 )
  {
    v12 = v3 + 20;
    v20 = v3;
    v13 = &v33;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v33), a2, (int)(uintptr_t)(&v28) + 1);
    v14 = *(uint32_t *)(v20 + 24);
    v15 = 0;
    if ( v14 != 0 )
    {
      v25 = v12;
      do
      {
        while ( (uint8_t)std::op_char(v14 + 16, &v33) == 0 )
        {
          v25 = v14;
          v14 = *(uint32_t *)(v14 + 8);
          if ( v14 == 0 )
            goto LABEL_24;
        }
        v14 = *(uint32_t *)(v14 + 12);
      }
      while ( v14 != 0 );
      goto LABEL_24;
    }
    goto LABEL_26;
  }
  v5 = *(uint32_t *)(v4 + 52);
  if ( v5 == 0 )
  {
    v18 = &v32;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v32), a2, (int)(uintptr_t)(&v28));
LABEL_36:
    sub_AB86F0(v26, v4 + 16, (int)(uintptr_t)(v18));
    v23 = v4 + 20 != v26[0];
    g4_std::string::Destroy(v18);
    return v23;
  }
  v4 = *(uint32_t *)(v5 + 52);
  if ( v4 == 0 )
  {
    v16 = (int *)v31;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(v31), a2, (int)(uintptr_t)(&v27) + 2);
    goto LABEL_28;
  }
  v5 = *(uint32_t *)(v4 + 52);
  if ( v5 == 0 )
  {
    v18 = (int *)v30;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(v30), a2, (int)(uintptr_t)(&v27) + 1);
    goto LABEL_36;
  }
  v6 = *(uint32_t *)(v5 + 52);
  if ( v6 == 0 )
  {
    v16 = &v29;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v29), a2, (int)(uintptr_t)(&v27));
LABEL_28:
    sub_AB86F0(v26, v5 + 16, (int)(uintptr_t)(v16));
    v22 = v5 + 20 != v26[0];
    g4_std::string::Destroy(v16);
    return v22;
  }
  v7 = *(uint32_t *)(v6 + 52);
  if ( v7 != 0 )
  {
    v8 = *(uint32_t *)(v7 + 52);
    if ( v8 != 0 )
      return sub_ABC8F0(v8, a2);
  }
  else
  {
    v7 = *(uint32_t *)(v5 + 52);
  }
  return sub_AB9DB0(v7, a2);
}

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// ----------------------------------------------------------------------------
// Function: sub_AC0600  (binary VA: 0xac0600)
// Original: sub_AC0600
// ----------------------------------------------------------------------------
int sub_AC0600(int a1, int a2)
{
  const void *s1;
  const void *s2;
  bool v4;
  int v5;
  char v6;
  int *v8;
  int v9;
  uint32_t v10[4];

  G4_VCALL<void>(a1, 88, a2, 0);
  v10[0] = (uint32_t)(uintptr_t)(&dword_213B814);
  G4_VCALL<void>(a1, 76, v10, 0);
  g4_std::string::assign_str(a1 + 32, v10);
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
  return ((g4_std::string::Destroy(v10)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_AC0B50  (binary VA: 0xac0b50)
// Original: sub_AC0B50
// ----------------------------------------------------------------------------
int sub_AC0B50(int a1, int a2)
{
  const void *s1;
  const void *s2;
  bool v4;
  int v5;
  char v6;
  int *v8;
  int v9;
  uint32_t v10[4];

  G4_VCALL<void>(a1, 84, a2, 0);
  v10[0] = (uint32_t)(uintptr_t)(&dword_213B814);
  G4_VCALL<void>(a1, 76, v10, 0);
  g4_std::string::assign_str(a1 + 32, v10);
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
  return ((g4_std::string::Destroy(v10)), (int)0);
}

