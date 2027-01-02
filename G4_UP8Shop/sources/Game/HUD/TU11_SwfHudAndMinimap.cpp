#include "Game/CoreStates/Wave24GameManagerDecls.h"
#include "Core/Utils/G4SecureInt32.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/Character/WantedLevelManager.h"
#include "GlfLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Game/CoreStates/CoreAppBridges.h"
#include "Game/HUD/SwfHud.h"
#include "Game/HUD/HudElement.h"
#include "Game/HUD/VirtualButton.h"
#include "Game/HUD/Gauge.h"
#include "Game/HUD/HudGauges.h"
#include "Game/HUD/MiniMap.h"
#include "Game/HUD/Lock.h"
#include "Game/HUD/HudWidgets.h"
#include "Game/HUD/HudButtons.h"
#include "Game/HUD/HudTouchControls.h"
#include "Game/Online/GameplaySingletonManagers.h"
#include "Game/Rendering/VFXAndRenderEffects.h"
#include "Game/Rendering/WorldAndRenderManagers.h"
#include "TU11_SwfHudAndMinimap.h"

#include <cstring>
#include <new>
extern "C" void g4r_7f4240(void);
extern "C" void g4r_7f42d0(void);
extern "C" void g4r_7f4390(void);
extern "C" void g4r_7f4440(void);
extern "C" void g4r_7f44c0(void);
extern "C" void g4r_7f4c00(void);
extern "C" void g4r_7f5f10(void);
extern "C" void g4r_7f6710(void);
extern "C" void g4r_7f7340(void);
extern "C" void g4r_7f7620(void);
extern "C" void g4r_7f7aa0(void);
extern "C" void g4r_7f8810(void);
extern "C" void g4r_7f89c0(void);
extern "C" void g4r_7fcdb0(void);
extern "C" void g4r_7fce70(void);
extern "C" void g4r_7fcee0(void);
extern "C" void g4r_7fcf90(void);
extern "C" void g4r_7fdad0(void);
extern "C" void g4r_7fdd30(void);
extern "C" void g4r_7fe690(void);
extern "C" void g4r_7fe750(void);
extern "C" void g4r_8003f0(void);
extern "C" void g4r_8016c0(void);
extern "C" void g4r_801a50(void);
extern "C" void g4r_8020e0(void);
extern "C" void g4r_806030(void);
extern "C" void g4r_806810(void);
extern "C" void g4r_807a40(void);
extern "C" void g4r_807bc0(void);
extern "C" void g4r_807d40(void);
extern "C" void g4r_807dc0(void);
extern "C" void g4r_808110(void);
extern "C" void g4r_808430(void);
extern "C" void g4r_808f10(void);
extern "C" void g4r_80c950(void);
extern "C" void g4r_80d210(void);
extern "C" void g4r_813200(void);
extern "C" void g4r_8134e0(void);
extern "C" void g4r_8173a0(void);
extern "C" void g4r_7ff870(void);
extern "C" void g4r_7fa710(void);
extern "C" void g4r_7f4950(void);
extern "C" void g4r_7fa290(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_80f040(void);










// recovered bodies (sources/Recovered)
extern "C" void g4r_7fbb10(void);
extern "C" void g4r_800f00(void);
extern "C" void g4r_8113f0(void);
extern "C" void g4r_812060(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_80a380(void);
extern "C" void g4r_815830(void);
extern "C" void g4r_815e40(void);
extern "C" void g4r_81bc40(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_7fa610(void);
extern "C" void g4r_80ce70(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_7f6fe0(void);
extern "C" void g4r_7f7d70(void);
extern "C" void g4r_80c490(void);
extern "C" void g4r_80f8d0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_7fa880(void);
extern "C" void g4r_7faf40(void);
extern "C" void g4r_7fe1b0(void);
extern "C" void g4r_8036c0(void);
extern "C" void g4r_80b250(void);
extern "C" void g4r_80d500(void);
extern "C" void g4r_80edd0(void);
extern "C" void g4r_8176f0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_7fa880(void);
extern "C" void g4r_7faf40(void);
extern "C" void g4r_7fe1b0(void);
extern "C" void g4r_8036c0(void);
extern "C" void g4r_80b250(void);
extern "C" void g4r_80d500(void);
extern "C" void g4r_80edd0(void);
extern "C" void g4r_8176f0(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_7f3d70(void);
void g4r_7f8520(void);
void g4r_808700(void);
void g4r_80ba60(void);
}

// ----------------------------------------------------------------------------
// Function: sub_7F36B0  (binary VA: 0x7f36b0)
// Original: sub_7F36B0
// ----------------------------------------------------------------------------
const char * sub_7F36B0()
{
  const char *result;
  int v1;

  sub_1900D70(&unk_20D6520);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_20D6520, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D6524), "UNKNOWN", (int)(uintptr_t)(&v1));
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D6524, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D6528), "IMEI", (int)(uintptr_t)(&v1) + 1);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D6528, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D652C), "HDIDFV", (int)(uintptr_t)(&v1) + 2);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D652C, &unk_20D1280);
  dword_20D6530 = 1056964608;
  dword_20D6534 = 1056964608;
  dword_20D6538 = 1056964608;
  if ( byte_20D3F40 == 0 )
  {
    byte_20D3F40 = 1;
    dword_20D3F50 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = void]");
  }
  dword_20D6540 = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20D6540, &unk_20D1280);
  dword_20D6544 = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20D6544, &unk_20D1280);
  dword_20D6548 = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20D6548, &unk_20D1280);
  dword_20D654C = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20D654C, &unk_20D1280);
  dword_20D6550 = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20D6550, &unk_20D1280);
  dword_20D6554 = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20D6554, &unk_20D1280);
  dword_20D6558 = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20D6558, &unk_20D1280);
  dword_20D655C = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20D655C, &unk_20D1280);
  dword_20D6560 = opNewArray(0x10u);
  byte_20D6484 = 0;
  dword_20D6480 = 0;
  dword_20D6488 = (int)(uintptr_t)("TYPE");
  byte_20D6485 = 0;
  byte_20D6486 = 0;
  dword_20D6494 = (int)(uintptr_t)("SUBTYPE");
  byte_20D6490 = 0;
  dword_20D648C = 0;
  dword_20D64A0 = (int)(uintptr_t)("RARIRTY");
  byte_20D6491 = 0;
  byte_20D6492 = 0;
  dword_20D64AC = (int)(uintptr_t)("LEVEL");
  byte_20D649C = 0;
  dword_20D6498 = 0;
  dword_20D64B8 = (int)(uintptr_t)("PALETTE");
  byte_20D649D = 0;
  byte_20D649E = 0;
  dword_20D64C4 = (int)(uintptr_t)("LISTINDEX");
  byte_20D64A8 = 0;
  dword_20D64A4 = 0;
  byte_20D64A9 = 0;
  byte_20D64AA = 0;
  byte_20D64B4 = 0;
  dword_20D64B0 = 0;
  byte_20D64B5 = 0;
  byte_20D64B6 = 0;
  byte_20D64C0 = 0;
  dword_20D64BC = 0;
  byte_20D64C1 = 0;
  byte_20D64C2 = 0;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20D644C), (char *)&unk_1B15112, (int)(uintptr_t)(&v1) + 3);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20D644C, &unk_20D1280);
  dword_20D6564 = (uint32_t)(uintptr_t)(sub_18F8270());
  dword_20D6568 = (uint32_t)(uintptr_t)(sub_18F8270());
  dword_20D656C = (uint32_t)(uintptr_t)(sub_18F81E0());
  result = (const char *)sub_A6BC20("MenuTweak", sub_7E8690);
  byte_20D6570 = -1;
  byte_20D6571 = -1;
  byte_20D6572 = -1;
  byte_20D6573 = -1;
  byte_20D6574 = -1;
  byte_20D6575 = -1;
  byte_20D6576 = -1;
  byte_20D6577 = -1;
  byte_20D6578 = -1;
  byte_20D6579 = -1;
  byte_20D657A = -1;
  byte_20D657B = -1;
  byte_20D657C = -1;
  byte_20D657D = -1;
  byte_20D657E = -1;
  byte_20D657F = -1;
  dword_20D6440 = -1;
  dword_20D6444 = -1;
  if ( byte_20D3FE0 == 0 )
  {
    result = "static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::default_barrier_reseter]";
    byte_20D3FE0 = 1;
    dword_20D3FF0 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::default"
                         "_barrier_reseter]");
  }
  if ( byte_20D4000 == 0 )
  {
    result = "static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::void_fct_ptr_barrier_reseter]";
    byte_20D4000 = 1;
    dword_20D4010 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::void_fc"
                         "t_ptr_barrier_reseter]");
  }
  if ( byte_20D4020 == 0 )
  {
    byte_20D4020 = 1;
    dword_20D4030 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = unsigned int (*)()]");
    return "static char const* boost::detail::sp_typeid_<T>::name() [with T = unsigned int (*)()]";
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F4030  (binary VA: 0x7f4030)
// Original: sub_7F4030
// ----------------------------------------------------------------------------
int sub_7F4030(int a1)
{
  int result;
  int v2;
  int i;
  int v4;

  result = 0;
  v2 = *(uint32_t *)(a1 + 8);
  if ( v2 > 0 )
  {
    for ( i = 0; i != v2; ++i )
    {
      v4 = (int32_t)(*(uint32_t *)(*(uint32_t *)(a1 + 4) + 4 * i)) > 0;
      result += v4;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F4060  (binary VA: 0x7f4060)
// Original: sub_7F4060
// ----------------------------------------------------------------------------
int sub_7F4060(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int v1;
  int v2;
  int v4;

  v4 = 0;
  if ( dword_20D9560 != 0 )
  {
    v1 = 0;
    v2 = 0;
    while ( 1 )
    {
      if ( (int32_t)*(uint32_t *)(a1 + 8) <= v2 || *(int *)(*(uint32_t *)(a1 + 4) + 4 * v1) <= 0 )
        goto LABEL_4;
      if ( *(uint8_t *)(dword_20D90F0 + 540 * dword_20BAD70 + 288) == 0 || *(uint8_t *)(dword_20D9550 + 72 * v1 + 60) != 0 )
      {
        ++v4;
LABEL_4:
        v1 = ++v2;
        if ( v2 == dword_20D9560 )
          return v4;
      }
      else
      {
        v1 = ++v2;
        if ( v2 == dword_20D9560 )
          return v4;
      }
    }
  }
  return v4;
}

// ----------------------------------------------------------------------------
// Function: sub_7F4110  (binary VA: 0x7f4110)
// Original: sub_7F4110
// ----------------------------------------------------------------------------
int sub_7F4110()
{
  int result;
  int v1;
  int v2;

  result = 0;
  if ( (int32_t)dword_20D9560 > 0 )
  {
    v1 = dword_20D9550;
    result = dword_20D9560;
    if ( *(uint8_t *)(dword_20D90F0 + 540 * dword_20BAD70 + 288) != 0 )
    {
      v2 = 0;
      result = 0;
      do
      {
        if ( *(uint8_t *)(v1 + 60) != 0 )
          ++result;
        ++v2;
        v1 += 72;
      }
      while ( v2 != dword_20D9560 );
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F4170  (binary VA: 0x7f4170)
// Original: sub_7F4170
// ----------------------------------------------------------------------------
int sub_7F4170(int a1)
{
  reinterpret_cast<AOEManager *>(static_cast<uintptr_t>(a1))->AOEManager::~AOEManager();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7F41C0  (binary VA: 0x7f41c0)
// Original: sub_7F41C0
// ----------------------------------------------------------------------------
void sub_7F41C0(uint8_t *a1)
{
  reinterpret_cast<AOEManager *>(a1)->AOEManager::~AOEManager();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7F41F0  (binary VA: 0x7f41f0)
// Original: sub_7F41F0
// ----------------------------------------------------------------------------
uint32_t * sub_7F41F0(uint32_t *a1)
{
  reinterpret_cast<AchievementManager::Achievements *>(a1)->AchievementManager::Achievements::~Achievements();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7F42D0  (binary VA: 0x7f42d0)
// Original: sub_7F42D0
// ----------------------------------------------------------------------------
int sub_7F42D0(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_7f42d0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7F4390  (binary VA: 0x7f4390)
// Original: sub_7F4390
// ----------------------------------------------------------------------------
int sub_7F4390(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_7f4390)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7F4440  (binary VA: 0x7f4440)
// Original: sub_7F4440
// ----------------------------------------------------------------------------
int sub_7F4440(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_7f4440)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7F44C0  (binary VA: 0x7f44c0)
// Original: sub_7F44C0
// ----------------------------------------------------------------------------
int sub_7F44C0(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_7f44c0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7F4640  (binary VA: 0x7f4640)
// Original: sub_7F4640
// ----------------------------------------------------------------------------
int sub_7F4640(const void *a1, int a2, const void *a3_ptr)
{
  int a3 = (int)(uintptr_t)a3_ptr;
  uint32_t *v3;
  int result;
  int v5;
  int v6;
  int v7;
  int v8;
  alignas(8) uint32_t v9[9];

  v3 = (uint32_t *)(dword_20D9530 + 72 * a2);
  result = 0;
  v5 = v3[9];
  if ( v5 > 0 && v5 == v3[11] )
  {
    v8 = v3[9];
    v6 = 0;
    while ( 1 )
    {
      v7 = *(uint32_t *)(v3[10] + 4 * v6);
      sub_732C30(v9, a3, *(uint32_t *)(v3[8] + 4 * v6));
      if ( (uint8_t)sub_BDFA10(v9, v7) != 0 )
        break;
      if ( v8 == ++v6 )
        return 1;
      v3 = (uint32_t *)(dword_20D9530 + 72 * a2);
    }
    return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F4710  (binary VA: 0x7f4710)
// Original: sub_7F4710
// ----------------------------------------------------------------------------
void sub_7F4710(const void *a1_ptr, const void *a2_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int a2 = (int)(uintptr_t)a2_ptr;
  int v2;
  int v3;
  int v4;
  uint32_t *v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  alignas(8) uint32_t v13[9];

  v2 = *(uint32_t *)(a1 + 8);
  if ( v2 > 0 )
  {
    v3 = 0;
    v4 = 0;
    while ( 1 )
    {
      if ( *(int *)(*(uint32_t *)(a1 + 4) + 4 * v4) > 0 )
        goto LABEL_3;
      v5 = (uint32_t *)(dword_20D9530 + v3);
      v6 = *(uint32_t *)(dword_20D9530 + v3 + 36);
      if ( v6 != *(uint32_t *)(dword_20D9530 + v3 + 44) || v6 <= 0 )
        goto LABEL_3;
      v11 = v3;
      v12 = v4;
      v7 = 0;
      v8 = v5[9];
      while ( 1 )
      {
        v10 = *(uint32_t *)(v5[10] + 4 * v7);
        sub_732C30(v13, a2, *(uint32_t *)(v5[8] + 4 * v7));
        if ( (uint8_t)sub_BDFA10(v13, v10) != 0 )
        {
          v3 = v11;
          v2 = *(uint32_t *)(a1 + 8);
          goto LABEL_3;
        }
        if ( v8 <= ++v7 )
          break;
        v5 = (uint32_t *)(dword_20D9530 + v11);
      }
      v3 = v11;
      *(uint32_t *)(*(uint32_t *)(a1 + 4) + 4 * v4) = 1;
      if ( *(uint8_t *)(a1 + 20) != 0 )
      {
        v9 = sub_4EB830(0x10u);
        if ( v9 != -8 )
        {
          *(uint32_t *)(v9 + 8) = v4;
          *(uint32_t *)(v9 + 12) = 1;
        }
        sub_1901920(v9, a1 + 12);
        ++v4;
        v3 = v11 + 72;
        v2 = *(uint32_t *)(a1 + 8);
        if ( v12 + 1 >= v2 )
          return;
      }
      else
      {
        G4_VCALL<void>(a1, 32, v4, 1);
        v2 = *(uint32_t *)(a1 + 8);
LABEL_3:
        ++v4;
        v3 += 72;
        if ( v4 >= v2 )
          return;
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_7F5300  (binary VA: 0x7f5300)
// Original: sub_7F5300
// ----------------------------------------------------------------------------
int * sub_7F5300(int *a1, int a2, int *a3, int *a4)
{
  int v5;
  int v6;
  char v8;
  int v9;

  v8 = 1;
  if ( a2 == 0 && a3 != (int *)(&dword_20D6654) )
    v8 = *a4 < a3[4];
  v5 = opNew(0x18u);
  if ( v5 != -16 )
  {
    v6 = *a4;
    *(uint32_t *)(v5 + 20) = a4[1];
    *(uint32_t *)(v5 + 16) = v6;
  }
  v9 = v5;
  sub_1904970(v8, v5, a3, &dword_20D6654);
  ++dword_20D6664;
  *a1 = v9;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7F5480  (binary VA: 0x7f5480)
// Original: sub_7F5480
// ----------------------------------------------------------------------------
uint32_t * sub_7F5480(uint32_t *a1, const void *a2_ptr, int a3, int a4, const void *a5_ptr)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  int a5 = (int)(uintptr_t)a5_ptr;
  bool v5;
  int v8;
  uint32_t *v9;
  char v10;
  int v12;
  char v13;
  uint32_t *v14;

  v5 = true;
  v8 = a2 + 4;
  if ( a3 == 0 && a4 != v8 )
    v5 = *(float *)(a4 + 16) > *(float *)a5;
  v12 = v8;
  v13 = v5;
  v9 = (uint32_t *)opNew(0x20u);
  v10 = v13;
  if ( v9 != (uint32_t *)-16 )
  {
    v9[4] = *(uint32_t *)a5;
    v9[5] = *(uint32_t *)(a5 + 4);
    v9[6] = *(uint32_t *)(a5 + 8);
    v9[7] = *(uint32_t *)(a5 + 12);
  }
  v14 = v9;
  sub_1904970(v10, v9, a4, v12);
  ++*(uint32_t *)(a2 + 20);
  *a1 = (uint32_t)(uintptr_t)(v14);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7F5560  (binary VA: 0x7f5560)
// Original: sub_7F5560
// ----------------------------------------------------------------------------
uint32_t * sub_7F5560(uint32_t *a1, const void *a2_ptr, int a3, int a4, const void *a5_ptr)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  int a5 = (int)(uintptr_t)a5_ptr;
  bool v5;
  int v8;
  uint32_t *v9;
  char v10;
  int v12;
  char v13;
  uint32_t *v14;

  v5 = true;
  v8 = a2 + 4;
  if ( a3 == 0 && a4 != v8 )
    v5 = *(float *)(a4 + 16) > *(float *)a5;
  v12 = v8;
  v13 = v5;
  v9 = (uint32_t *)opNew(0x1Cu);
  v10 = v13;
  if ( v9 != (uint32_t *)-16 )
  {
    v9[4] = *(uint32_t *)a5;
    v9[5] = *(uint32_t *)(a5 + 4);
    v9[6] = *(uint32_t *)(a5 + 8);
  }
  v14 = v9;
  sub_1904970(v10, v9, a4, v12);
  ++*(uint32_t *)(a2 + 20);
  *a1 = (uint32_t)(uintptr_t)(v14);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7F5630  (binary VA: 0x7f5630)
// Original: sub_7F5630
// ----------------------------------------------------------------------------
int * sub_7F5630(int *a1, const void *a2_ptr, int a3, int a4, const void *a5_ptr)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  int a5 = (int)(uintptr_t)a5_ptr;
  int v7;
  int v8;
  float v9;
  int v11;
  char v12;
  int v13;

  v7 = a2 + 4;
  v12 = 1;
  v11 = v7;
  if ( a3 == 0 && a4 != v7 )
    v12 = *(float *)(a4 + 16) > *(float *)a5;
  v8 = opNew(0x18u);
  if ( v8 != -16 )
  {
    v9 = *(float *)a5;
    *(uint32_t *)(v8 + 20) = *(uint32_t *)(a5 + 4);
    *(float *)(v8 + 16) = v9;
  }
  v13 = v8;
  sub_1904970(v12, v8, a4, v11);
  ++*(uint32_t *)(a2 + 20);
  *a1 = v13;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7F5950  (binary VA: 0x7f5950)
// Original: sub_7F5950
// ----------------------------------------------------------------------------
void sub_7F5950(const void *a1_ptr, const void *a2_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int a2 = (int)(uintptr_t)a2_ptr;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  uint32_t *v10;
  uint32_t v11[9];

  v2 = dword_20D9560;
  if ( dword_20D9560 != 0 )
  {
    v3 = 0;
    v4 = 0;
    while ( 1 )
    {
      v6 = dword_20D9550 + 72 * v4;
      v7 = *(uint32_t *)(v6 + 52);
      if ( v7 <= 0 )
        goto LABEL_7;
      sub_732C30(v11, a2, *(uint32_t *)(v6 + 48));
      v8 = sub_BDFB10(v11, v7);
      v9 = v8;
      v10 = (uint32_t *)(*(uint32_t *)(a1 + 4) + 4 * v4);
      if ( v8 > (int32_t)*v10 )
      {
        *v10 = v8;
        if ( *(uint8_t *)(a1 + 20) == 0 )
        {
          G4_VCALL<void>(a1, 32, v3, 1);
          v2 = dword_20D9560;
          goto LABEL_11;
        }
        v5 = sub_4EB830(0x10u);
        if ( v5 != -8 )
        {
          *(uint32_t *)(v5 + 8) = v3;
          *(uint32_t *)(v5 + 12) = v9;
        }
        sub_1901920(v5, a1 + 12);
        v2 = dword_20D9560;
LABEL_7:
        v4 = ++v3;
        if ( v3 >= v2 )
          return;
      }
      else
      {
        v2 = dword_20D9560;
LABEL_11:
        v4 = ++v3;
        if ( v3 >= v2 )
          return;
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_7F5A60  (binary VA: 0x7f5a60)
// Original: sub_7F5A60
// ----------------------------------------------------------------------------
void sub_7F5A60(int a1, uint32_t *a2)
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
                                      sub_7F5A60(a1, v9[3]);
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
// Function: sub_7F5C10  (binary VA: 0x7f5c10)
// Original: sub_7F5C10
// ----------------------------------------------------------------------------
uint32_t * sub_7F5C10(uint32_t *a1)
{
  reinterpret_cast<AchievementManager::Tattoos *>(a1)->AchievementManager::Tattoos::~Tattoos();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7F5C60  (binary VA: 0x7f5c60)
// Original: sub_7F5C60
// ----------------------------------------------------------------------------
void sub_7F5C60(uint32_t *a1)
{
  auto *self = reinterpret_cast<AchievementManager::Achievements *>(a1);
  self->AchievementManager::Achievements::~Achievements();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_7F5CC0  (binary VA: 0x7f5cc0)
// Original: sub_7F5CC0
// ----------------------------------------------------------------------------
uint32_t * sub_7F5CC0(uint32_t *a1)
{
  reinterpret_cast<AchievementManager::Trophies *>(a1)->AchievementManager::Trophies::~Trophies();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7F5D10  (binary VA: 0x7f5d10)
// Original: sub_7F5D10
// ----------------------------------------------------------------------------
void sub_7F5D10(uint32_t *a1)
{
  auto *self = reinterpret_cast<AchievementManager::Trophies *>(a1);
  self->AchievementManager::Trophies::~Trophies();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_7F5D70  (binary VA: 0x7f5d70)
// Original: sub_7F5D70
// ----------------------------------------------------------------------------
void sub_7F5D70(uint32_t *a1)
{
  auto *self = reinterpret_cast<AchievementManager::Tattoos *>(a1);
  self->AchievementManager::Tattoos::~Tattoos();
  opDelete(self);
}

// Address:   0x7f62a0 (size: 170 bytes)
// Symbol:    sub_7F62A0
// Demangled: sub_7F62A0
// ============================================================================
int (**sub_7F62A0(int a1))(int)
{
  reinterpret_cast<AchievementManager *>(static_cast<uintptr_t>(a1))->AchievementManager::~AchievementManager();
  return (int (**)(int))(uintptr_t)(&off_2048CA0);
}
// ----------------------------------------------------------------------------
// Function: sub_7F6350  (binary VA: 0x7f6350)
// Original: sub_7F6350
// ----------------------------------------------------------------------------
void sub_7F6350(uint32_t *a1)
{
  reinterpret_cast<AchievementManager *>(a1)->AchievementManager::~AchievementManager();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7F6B20  (binary VA: 0x7f6b20)
// Original: sub_7F6B20
// ----------------------------------------------------------------------------
void sub_7F6B20(uint32_t *a1, float *a2, float a3, float a4, float a5, int a6, int a7, int a8, uint32_t *a9)
{
  float v11; // xmm0_4
  float v12; // xmm5_4
  float v13; // xmm1_4
  int v14;
  int *v15;
  int v16;
  int v17;
  int v18;
  int *v19;
  float v20;
  float v21;
  float v22;
  float v23;
  float v26;
  union {
    alignas(4) uint8_t _g4_raw[20];
    float _m0[2];
    struct { uint8_t _p[8]; int _m; } _s1;
  } _g4_u0;
  float (&v27)[2] = _g4_u0._m0;
  int &v28 = _g4_u0._s1._m;
  union {
    alignas(16) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u1;
  float &v29 = _g4_u1._m0;
  float &v30 = _g4_u1._s1._m;
  float &v31 = _g4_u1._s2._m;

  (*(void (**)(float *, int))(*a1 + 52))(&v29, (int)(uintptr_t)(a1));
  v11 = fsqrt(
          (float)((float)((float)(v30 - a2[1]) * (float)(v30 - a2[1])) + (float)((float)(v29 - *a2) * (float)(v29 - *a2)))
        + (float)((float)(v31 - a2[2]) * (float)(v31 - a2[2])));
  if ( a5 > v11 )
  {
    v12 = 0.0;
    if ( a7 == 360
      || ((*(void (**)(int *, uint32_t *))(*a1 + 52))(&v28, a1),
          (*(void (**)(float *, int))(*(uint32_t *)a6 + 296))(v27, a6),
          v13 = acos((float)((float)((float)(v22 * v27[0]) + (float)(v23 * v26)) + (float)(v21 * v27[1]))),
          v12 = v20,
          (float)a7 >= v13) )
    {
      v14 = (int)(float)(a3 * (float)(1.0 - fminf(fmaxf((float)(v11 - a4) / (float)(a5 - a4), v12), 1.0)));
      if ( (float)v14 > v12 )
      {
        v15 = (int *)G4_VCALL<int>(a1, 16);
        if ( v15 != nullptr )
        {
          if ( v15 == (int *)(uintptr_t)(&dword_20D75F0) )
          {
LABEL_8:
            if ( G4_VCALL<int>(a1, 456) != 0 )
            {
              v16 = a1[468];
              v17 = a1[469];
              if ( (v16 & 0x100) != 0 && v16 >= 0 && (v17 & 1) == 0 && (v17 & 4) == 0 )
                return;
            }
          }
          else
          {
            while ( 1 )
            {
              v15 = (int *)v15[1];
              if ( v15 == nullptr )
                break;
              if ( v15 == (int *)(uintptr_t)(&dword_20D75F0) )
                goto LABEL_8;
            }
          }
        }
        v18 = *a1;
        if ( a8 <= 0 )
        {
          (*(void (**)(uint32_t *, int, int, int, int))(v18 + 140))(a1, v14, 7, 8194, a6);
        }
        else
        {
          (*(void (**)(uint32_t *, int, int, int, int))(v18 + 140))(a1, v14, 7, a8, a6);
          if ( (a8 & 0x18) != 0 )
            sub_C162E0(a1, a6, a8, a9);
        }
        if ( a1 != a9
          && a9 != nullptr
          && (int)((const G4SecureInt32 *)(uintptr_t)(a1 + 72))->GetRawValue() <= 0
          && G4_VCALL<uint8_t>(a1, 208) == 0 )
        {
          v19 = (int *)G4_VCALL<int>(a1, 16);
          if ( v19 != nullptr )
          {
            if ( v19 == (int *)(uintptr_t)(&dword_20D707C) )
              return;
            while ( 1 )
            {
              v19 = (int *)v19[1];
              if ( v19 == nullptr )
                break;
              if ( v19 == (int *)(uintptr_t)(&dword_20D707C) )
                return;
            }
          }
          ++a9[114];
        }
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_7F8290  (binary VA: 0x7f8290)
// Original: sub_7F8290
// ----------------------------------------------------------------------------
int sub_7F8290(const void *a1_ptr, uint32_t *a2, float *a3)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int v5;
  float *v6;
  float v7; // xmm1_4
  int v8;
  char v9;
  float v10; // xmm0_4
  int v11;
  int v13;
  int v14;
  int v15;
  int v16;
  float *v17;
  int v18;
  uint32_t *v19;
  char v20;
  int v21[8];

  v5 = a2[2];
  v6 = a3;
  v19 = a2 + 1;
  if ( v5 == 0 )
  {
    v5 = (int)(uintptr_t)(a2 + 1);
    goto LABEL_12;
  }
  v7 = *a3;
  while ( 1 )
  {
    v10 = *(float *)(v5 + 16);
    if ( v10 <= v7 )
      break;
    v8 = *(uint32_t *)(v5 + 8);
    v9 = 1;
    if ( v8 == 0 )
      goto LABEL_7;
LABEL_4:
    v5 = v8;
  }
  v8 = *(uint32_t *)(v5 + 12);
  v9 = 0;
  if ( v8 != 0 )
    goto LABEL_4;
LABEL_7:
  v11 = v5;
  if ( v9 == 0 )
  {
    if ( v7 <= v10 )
      goto LABEL_9;
LABEL_14:
    v20 = 1;
    if ( v19 != (uint32_t *)v11 )
      v20 = v7 < *(float *)(v11 + 16);
    v17 = v6;
    v18 = v11;
    v14 = opNew(0x18u);
    if ( v14 != -16 )
    {
      v15 = *(uint32_t *)v17;
      *(float *)(v14 + 20) = v17[1];
      *(uint32_t *)(v14 + 16) = v15;
    }
    sub_1904970(v20, v14, v18, v19);
    *(uint32_t *)a1 = v14;
    ++a2[5];
    *(uint8_t *)(a1 + 4) = 1;
    return a1;
  }
LABEL_12:
  if ( a2[3] == v5 )
  {
    sub_7F5630(v21, a2, 0, v5, a3);
    v16 = v21[0];
    *(uint8_t *)(a1 + 4) = 1;
    *(uint32_t *)a1 = v16;
  }
  else
  {
    v13 = sub_19048F0(v5);
    v6 = a3;
    v11 = v5;
    v7 = *a3;
    v5 = v13;
    if ( *a3 > *(float *)(v13 + 16) )
      goto LABEL_14;
LABEL_9:
    *(uint32_t *)a1 = v5;
    *(uint8_t *)(a1 + 4) = 0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7F83D0  (binary VA: 0x7f83d0)
// Original: sub_7F83D0
// ----------------------------------------------------------------------------
int sub_7F83D0(const void *a1_ptr, uint32_t *a2, float *a3)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  uint32_t *v5;
  int v6;
  float *v7;
  float v8; // xmm1_4
  int v9;
  char v10;
  float v11; // xmm0_4
  int v12;
  int v14;
  uint32_t *v15;
  uint32_t *v16;
  int v17;
  float *v18;
  int v19;
  uint32_t *v20;
  char v21;
  int v22[8];

  v5 = a2 + 1;
  v6 = a2[2];
  v7 = a3;
  v20 = v5;
  if ( v6 == 0 )
  {
    v6 = (int)(uintptr_t)(v5);
    goto LABEL_12;
  }
  v8 = *a3;
  while ( 1 )
  {
    v11 = *(float *)(v6 + 16);
    if ( v11 <= v8 )
      break;
    v9 = *(uint32_t *)(v6 + 8);
    v10 = 1;
    if ( v9 == 0 )
      goto LABEL_7;
LABEL_4:
    v6 = v9;
  }
  v9 = *(uint32_t *)(v6 + 12);
  v10 = 0;
  if ( v9 != 0 )
    goto LABEL_4;
LABEL_7:
  v12 = v6;
  if ( v10 == 0 )
  {
    if ( v8 <= v11 )
      goto LABEL_9;
LABEL_14:
    v21 = 1;
    if ( v20 != (uint32_t *)v12 )
      v21 = v8 < *(float *)(v12 + 16);
    v18 = v7;
    v19 = v12;
    v15 = (uint32_t *)opNew(0x1Cu);
    v16 = v15;
    if ( v15 != (uint32_t *)-16 )
    {
      v15[4] = *(uint32_t *)v18;
      v15[5] = *((uint32_t *)v18 + 1);
      v15[6] = *((uint32_t *)v18 + 2);
    }
    sub_1904970(v21, v15, v19, v20);
    ++a2[5];
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v16);
    *(uint8_t *)(a1 + 4) = 1;
    return a1;
  }
LABEL_12:
  if ( a2[3] == v6 )
  {
    sub_7F5560(v22, (int)(uintptr_t)(a2), 0, v6, (int)(uintptr_t)(a3));
    v17 = v22[0];
    *(uint8_t *)(a1 + 4) = 1;
    *(uint32_t *)a1 = v17;
  }
  else
  {
    v14 = sub_19048F0(v6);
    v7 = a3;
    v12 = v6;
    v8 = *a3;
    v6 = v14;
    if ( *a3 > *(float *)(v14 + 16) )
      goto LABEL_14;
LABEL_9:
    *(uint32_t *)a1 = v6;
    *(uint8_t *)(a1 + 4) = 0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7F86C0  (binary VA: 0x7f86c0)
// Original: sub_7F86C0
// ----------------------------------------------------------------------------
int sub_7F86C0(const void *a1_ptr, uint32_t *a2, float *a3)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  uint32_t *v5;
  int v6;
  float *v7;
  float v8; // xmm1_4
  int v9;
  char v10;
  float v11; // xmm0_4
  int v12;
  int v14;
  uint32_t *v15;
  uint32_t *v16;
  int v17;
  float *v18;
  int v19;
  uint32_t *v20;
  char v21;
  int v22[8];

  v5 = a2 + 1;
  v6 = a2[2];
  v7 = a3;
  v20 = v5;
  if ( v6 == 0 )
  {
    v6 = (int)(uintptr_t)(v5);
    goto LABEL_12;
  }
  v8 = *a3;
  while ( 1 )
  {
    v11 = *(float *)(v6 + 16);
    if ( v11 <= v8 )
      break;
    v9 = *(uint32_t *)(v6 + 8);
    v10 = 1;
    if ( v9 == 0 )
      goto LABEL_7;
LABEL_4:
    v6 = v9;
  }
  v9 = *(uint32_t *)(v6 + 12);
  v10 = 0;
  if ( v9 != 0 )
    goto LABEL_4;
LABEL_7:
  v12 = v6;
  if ( v10 == 0 )
  {
    if ( v8 <= v11 )
      goto LABEL_9;
LABEL_14:
    v21 = 1;
    if ( v20 != (uint32_t *)v12 )
      v21 = v8 < *(float *)(v12 + 16);
    v18 = v7;
    v19 = v12;
    v15 = (uint32_t *)opNew(0x20u);
    v16 = v15;
    if ( v15 != (uint32_t *)-16 )
    {
      v15[4] = *(uint32_t *)v18;
      v15[5] = *((uint32_t *)v18 + 1);
      v15[6] = *((uint32_t *)v18 + 2);
      v15[7] = *((uint32_t *)v18 + 3);
    }
    sub_1904970(v21, v15, v19, v20);
    ++a2[5];
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v16);
    *(uint8_t *)(a1 + 4) = 1;
    return a1;
  }
LABEL_12:
  if ( a2[3] == v6 )
  {
    sub_7F5480(v22, (int)(uintptr_t)(a2), 0, v6, (int)(uintptr_t)(a3));
    v17 = v22[0];
    *(uint8_t *)(a1 + 4) = 1;
    *(uint32_t *)a1 = v17;
  }
  else
  {
    v14 = sub_19048F0(v6);
    v7 = a3;
    v12 = v6;
    v8 = *a3;
    v6 = v14;
    if ( *a3 > *(float *)(v14 + 16) )
      goto LABEL_14;
LABEL_9:
    *(uint32_t *)a1 = v6;
    *(uint8_t *)(a1 + 4) = 0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7F8FE0  (binary VA: 0x7f8fe0)
// Original: sub_7F8FE0
// ----------------------------------------------------------------------------
char * sub_7F8FE0(const void *a1_ptr, unsigned int a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  uint32_t *v3;
  char *result;
  unsigned int v5;
  unsigned int v6;
  unsigned int v7;
  uint32_t *v8;
  unsigned int i;
  __m128i *v10;
  unsigned int v11;
  unsigned int v12;
  bool v13;
  unsigned int v14;
  int v15;
  unsigned int v16;
  uint32_t *v17;
  unsigned int v18;
  unsigned int j;
  __m128i *v20;
  unsigned int v21;
  int v22;
  int v23;
  char *v24;
  int v25;
  int v26;
  char *v27;
  char *v28;
  int v29;
  unsigned int v30;
  int v31;
  unsigned int v32;
  unsigned int v33;
  unsigned int v34;
  char *v35;
  int v36;
  uint32_t *v37;
  unsigned int v38;
  uint8_t *v39;

  v3 = *(uint32_t **)(a1 + 4);
  result = *(char **)a1;
  v39 = *(uint8_t **)(a1 + 4);
  v5 = (v39 - (uint8_t *)(result)) >> 2;
  if ( v5 < a2 )
  {
    v6 = a2 - v5;
    v38 = v6;
    if ( v6 == 0 )
      return result;
    if ( v6 <= ((int32_t)(*(uint32_t *)(a1 + 8) - (int)(uintptr_t)(v3))) >> 2 )
    {
      v7 = -((uint8_t)((uint8_t)(uintptr_t)(v3) & 0xF) >> 2) & 3;
      if ( v7 > v6 )
        v7 = v6;
      if ( v7 != 0 )
      {
        v8 = v3;
        for ( i = 0; i < v7; ++i )
        {
          --v6;
          *v8++ = 0;
        }
        if ( v38 == v7 )
        {
LABEL_15:
          result = (char *)(4 * v38);
          *(uint32_t *)(a1 + 4) += 4 * v38;
          return result;
        }
      }
      else
      {
        v8 = *(uint32_t **)(a1 + 4);
      }
      v32 = v38 - v7;
      v34 = (v38 - v7) >> 2;
      v36 = 4 * v34;
      if ( 4 * v34 == 0 )
        goto LABEL_51;
      v10 = (__m128i *)&v39[4 * v7];
      v11 = 0;
      do
      {
        ++v11;
        *v10++ = g4_m128_from<__m128i>(0LL);
      }
      while ( v34 > v11 );
      v6 -= v36;
      v8 += 4 * v34;
      if ( v32 != v36 )
      {
LABEL_51:
        do
        {
          --v6;
          *v8++ = 0;
        }
        while ( v6 != 0 );
      }
      goto LABEL_15;
    }
    if ( v6 > 0x3FFFFFFF - v5 )
      sub_1900180("vector::_M_fill_insert");
    v12 = v6;
    if ( v6 < v5 )
      v12 = v5;
    v29 = -4;
    v13 = __CFADD__(v5, v12);
    v14 = v5 + v12;
    if ( v13 || v14 > 0x3FFFFFFF )
    {
      v15 = opNew(0xFFFFFFFC);
    }
    else
    {
      if ( v14 == 0 )
      {
        v35 = nullptr;
        v29 = 0;
        v15 = 0;
        goto LABEL_25;
      }
      v29 = 4 * v14;
      v15 = opNew(4 * v14);
    }
    v35 = (char *)v15;
LABEL_25:
    v16 = v38;
    v17 = (uint32_t *)(v15 + 4 * v5);
    v37 = v17;
    v18 = -((uint8_t)((uint8_t)(uintptr_t)(v17) & 0xF) >> 2) & 3;
    if ( v18 > v38 )
      v18 = v38;
    if ( v18 == 0 )
      goto LABEL_52;
    for ( j = 0; j < v18; ++j )
    {
      --v16;
      *v17++ = 0;
    }
    if ( v18 != v38 )
    {
LABEL_52:
      v30 = v38 - v18;
      v33 = (v38 - v18) >> 2;
      v31 = 4 * v33;
      if ( 4 * v33 == 0 )
        goto LABEL_53;
      v20 = (__m128i *)&v37[v18];
      v21 = 0;
      do
      {
        ++v21;
        *v20++ = g4_m128_from<__m128i>(0LL);
      }
      while ( v33 > v21 );
      v16 -= v31;
      v17 += 4 * v33;
      if ( v30 != v31 )
      {
LABEL_53:
        do
        {
          --v16;
          *v17++ = 0;
        }
        while ( v16 != 0 );
      }
    }
    v22 = 0;
    v23 = (int)(uintptr_t)(&v39[-*(uint32_t *)a1]) >> 2;
    if ( v23 != 0 )
    {
      v22 = 4 * v23;
      memmove(v35, *(const void **)a1, 4 * v23);
    }
    v24 = &v35[4 * v38 + v22];
    v25 = 0;
    v26 = ((int32_t)(*(uint32_t *)(a1 + 4) - (int)(uintptr_t)(v39))) >> 2;
    if ( v26 != 0 )
    {
      v25 = 4 * v26;
      v28 = v24;
      memmove(v24, v39, 4 * v26);
      v24 = v28;
    }
    v27 = &v24[v25];
    if ( *(uint32_t *)a1 != 0 )
      opDelete(*(void **)a1);
    *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v27);
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v35);
    *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&v35[v29]);
    return &v35[v29];
  }
  if ( v5 > a2 )
  {
    result += 4 * a2;
    *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(result);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F9400  (binary VA: 0x7f9400)
// Original: sub_7F9400
// ----------------------------------------------------------------------------
int sub_7F9400(int a1, int *a2)
{
  int *v3;
  int v4;
  int *v5;
  char v6; // bp
  int v7;
  int v9;
  int v10;
  int v11;
  int *v13;
  char v14;
  int v15[8];

  v3 = (int *)dword_20D6658;
  if ( dword_20D6658 == 0 )
  {
    v3 = (int *)(&dword_20D6654);
    goto LABEL_12;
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
  v13 = v3;
  if ( v6 == 0 )
  {
    if ( v7 >= v4 )
      goto LABEL_9;
LABEL_14:
    v14 = 1;
    if ( v13 != (int *)(uintptr_t)(&dword_20D6654) )
      v14 = v13[4] > v4;
    v9 = opNew(0x18u);
    if ( v9 != -16 )
    {
      v10 = *a2;
      *(uint32_t *)(v9 + 20) = a2[1];
      *(uint32_t *)(v9 + 16) = v10;
    }
    sub_1904970(v14, v9, v13, &dword_20D6654);
    *(uint32_t *)a1 = v9;
    ++dword_20D6664;
    *(uint8_t *)(a1 + 4) = 1;
    return a1;
  }
LABEL_12:
  if ( (int *)dword_20D665C == v3 )
  {
    sub_7F5300(v15, 0, v3, a2);
    v11 = v15[0];
    *(uint8_t *)(a1 + 4) = 1;
    *(uint32_t *)a1 = v11;
  }
  else
  {
    v13 = v3;
    v3 = (int *)sub_19048F0(v3);
    v4 = *a2;
    if ( v3[4] < *a2 )
      goto LABEL_14;
LABEL_9:
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v3);
    *(uint8_t *)(a1 + 4) = 0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7F9C00  (binary VA: 0x7f9c00)
// Original: sub_7F9C00
// ----------------------------------------------------------------------------
void sub_7F9C00(uint32_t *a1)
{
  reinterpret_cast<AbilityManager *>(a1)->AbilityManager::~AbilityManager();
  opDelete(a1);
}



// ============================================================================
// Address:   0x7f9d00 (size: 248 bytes)
// Symbol:    sub_7F9D00
// Demangled: sub_7F9D00
// ============================================================================
int (**sub_7F9D00(int a1))(int)
{
  reinterpret_cast<AbilityManager *>(static_cast<uintptr_t>(a1))->AbilityManager::~AbilityManager();
  return (int (**)(int))(uintptr_t)(&off_2048CA0);
}
// ----------------------------------------------------------------------------
// Function: sub_804290  (binary VA: 0x804290)
// Original: sub_804290
// ----------------------------------------------------------------------------
int sub_804290(uint32_t *a1)
{
  int v1;
  int v2;
  void **v3;
  int v4;
  int v5;
  void **v6;
  int v7;
  int v8;
  void **v9;
  int v10;
  int v11;
  void **v12;
  int result;

  v1 = a1[3];
  v2 = a1[4];
  while ( v1 != v2 )
  {
    while ( 1 )
    {
      v1 += 4;
      v3 = *(void ***)(v1 - 4);
      if ( v3 == nullptr )
        break;
      if ( v3[2] != nullptr )
        opDelete(v3[2]);
      v3[2] = nullptr;
      g4_std::string::Destroy(v3);
      opDelete(v3);
      v2 = a1[4];
      if ( v1 == v2 )
        goto LABEL_7;
    }
  }
LABEL_7:
  v4 = a1[6];
  a1[4] = a1[3];
  v5 = a1[7];
  while ( v4 != v5 )
  {
    while ( 1 )
    {
      v4 += 4;
      v6 = *(void ***)(v4 - 4);
      if ( v6 == nullptr )
        break;
      if ( v6[2] != nullptr )
        opDelete(v6[2]);
      v6[2] = nullptr;
      g4_std::string::Destroy(v6);
      opDelete(v6);
      v5 = a1[7];
      if ( v4 == v5 )
        goto LABEL_13;
    }
  }
LABEL_13:
  v7 = a1[9];
  a1[7] = a1[6];
  v8 = a1[10];
  while ( v7 != v8 )
  {
    while ( 1 )
    {
      v7 += 4;
      v9 = *(void ***)(v7 - 4);
      if ( v9 == nullptr )
        break;
      if ( v9[2] != nullptr )
        opDelete(v9[2]);
      v9[2] = nullptr;
      g4_std::string::Destroy(v9);
      opDelete(v9);
      v8 = a1[10];
      if ( v7 == v8 )
        goto LABEL_19;
    }
  }
LABEL_19:
  v10 = a1[12];
  a1[10] = a1[9];
  v11 = a1[13];
  while ( v10 != v11 )
  {
    while ( 1 )
    {
      v10 += 4;
      v12 = *(void ***)(v10 - 4);
      if ( v12 == nullptr )
        break;
      if ( v12[2] != nullptr )
        opDelete(v12[2]);
      v12[2] = nullptr;
      g4_std::string::Destroy(v12);
      opDelete(v12);
      v11 = a1[13];
      if ( v10 == v11 )
        goto LABEL_25;
    }
  }
LABEL_25:
  result = a1[12];
  a1[13] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_8043D0  (binary VA: 0x8043d0)
// Original: sub_8043D0
// ----------------------------------------------------------------------------
int * sub_8043D0(uint32_t *a1, float a2)
{
  int *v2;
  int *i;
  int v4;
  int *v5;
  int *j;
  int v7;
  int *v8;
  int *k;
  int v10;
  int *v11;
  int *result;
  int v13;
  int v14;
  int v15[2];
  int v16[3];
  int v17[11];

  v2 = (int *)a1[3];
  for ( i = (int *)a1[4]; v2 != i; ++v2 )
  {
    v4 = *v2;
    if ( *v2 != 0 )
    {
      if ( *(uint32_t *)(v4 + 4) == -1 )
        *(uint32_t *)(v4 + 4) = (uint16_t)glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::getId(
                                                  *(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> **)(v4 + 12),
                                                  *(const char **)v4);
      *(float *)&v14 = (float)((long double (*)(uint32_t, float))*(uint32_t *)(**(uint32_t **)(v4 + 8) + 4))(
                         *(uint32_t *)(v4 + 8),
                         a2);
      glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_float_id_ca1afb(
        *(glitch::video::CGlobalMaterialParameterManager::Self **)(v4 + 12),
        *(uint16_t *)(v4 + 4),
        0u,
        (uint32_t *)(&v14));
      i = (int *)a1[4];
    }
  }
  v5 = (int *)a1[6];
  for ( j = (int *)a1[7]; v5 != j; ++v5 )
  {
    v7 = *v5;
    if ( *v5 != 0 )
    {
      if ( *(uint32_t *)(v7 + 4) == -1 )
        *(uint32_t *)(v7 + 4) = (uint16_t)glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::getId(
                                                  *(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> **)(v7 + 12),
                                                  *(const char **)v7);
      (*(void (**)(int *, uint32_t, float))(**(uint32_t **)(v7 + 8) + 4))(v15, *(uint32_t *)(v7 + 8), a2);  // x86 0x804494: (sret, this, t)
      glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_vector2d_float_3d6e87(
        *(glitch::video::CGlobalMaterialParameterManager::Self **)(v7 + 12),
        *(uint16_t *)(v7 + 4),
        0u,
        (uint32_t *)(v15));
      j = (int *)a1[7];
    }
  }
  v8 = (int *)a1[9];
  for ( k = (int *)a1[10]; v8 != k; ++v8 )
  {
    v10 = *v8;
    if ( *v8 != 0 )
    {
      if ( *(uint32_t *)(v10 + 4) == -1 )
        *(uint32_t *)(v10 + 4) = (uint16_t)glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::getId(
                                                   *(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> **)(v10 + 12),
                                                   *(const char **)v10);
      (*(void (**)(int *, uint32_t, float))(**(uint32_t **)(v10 + 8) + 4))(v16, *(uint32_t *)(v10 + 8), a2);  // x86 0x80451c
      glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_vector3d_float_99bb32(
        *(glitch::video::CGlobalMaterialParameterManager::Self **)(v10 + 12),
        *(uint16_t *)(v10 + 4),
        0u,
        (uint32_t *)(v16));
      k = (int *)a1[10];
    }
  }
  v11 = (int *)a1[12];
  for ( result = (int *)a1[13]; v11 != result; ++v11 )
  {
    v13 = *v11;
    if ( *v11 != 0 )
    {
      if ( *(uint32_t *)(v13 + 4) == -1 )
        *(uint32_t *)(v13 + 4) = (uint16_t)glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::getId(
                                                   *(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> **)(v13 + 12),
                                                   *(const char **)v13);
      (*(void (**)(int *, uint32_t, float))(**(uint32_t **)(v13 + 8) + 4))(v17, *(uint32_t *)(v13 + 8), a2);  // x86 0x8045a4
      glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_vector4d_float_a8602d(
        *(glitch::video::CGlobalMaterialParameterManager::Self **)(v13 + 12),
        *(uint16_t *)(v13 + 4),
        0u,
        (uint32_t *)(v17));
      result = (int *)a1[13];
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_804610  (binary VA: 0x804610)
// Original: sub_804610
// ----------------------------------------------------------------------------
int sub_804610(uint32_t *a1, int a2, int a3)
{
  uint32_t *v3;
  uint32_t *v4;
  char v5;
  int v7;
  int v8;
  union { uint32_t *v9; int v10; };
  uint32_t *v11;
  alignas(4) uint8_t v12[4];
  alignas(16) uint8_t v13[4];
  int v14;
  alignas(8) uint8_t v15[4];
  int v16;

  g4_std::string::construct_copy(v12, a2);
  g4_std::string::construct_copy(v13, v12);
  v14 = a3;
  g4_std::string::construct_copy(v15, v13);
  v16 = v14;
  v3 = (uint32_t *)a1[20];
  v11 = a1 + 19;
  if ( v3 == nullptr )
  {
    v3 = a1 + 19;
    goto LABEL_10;
  }
  while ( (int)g4_std::string::compare_str(v15, v3 + 4) < 0 )
  {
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
  v9 = v3;
  if ( v5 == 0 )
  {
    if ( (int)g4_std::string::compare_str(v3 + 4, v15) >= 0 )
      goto LABEL_9;
LABEL_12:
    LOBYTE(v7) = 1;
    if ( v11 != v9 )
      v7 = g4_std::string::compare_str(v15, v9 + 4) >> 31;
    v3 = (uint32_t *)opNew(0x18u);
    if ( v3 != (uint32_t *)-16 )
    {
      g4_std::string::construct_copy(v3 + 4, v15);
      v3[5] = v16;
    }
    sub_1904970(v7, v3, v9, v11);
    ++a1[23];
    goto LABEL_9;
  }
LABEL_10:
  if ( (uint32_t *)a1[21] != v3 )
  {
    v9 = v3;
    v3 = (uint32_t *)sub_19048F0(v3);
    if ( (int)g4_std::string::compare_str(v3 + 4, v15) >= 0 )
      goto LABEL_9;
    goto LABEL_12;
  }
  LOBYTE(v10) = 1;
  if ( v11 != v3 )
    v10 = g4_std::string::compare_str(v15, v3 + 4) >> 31;
  v8 = opNew(0x18u);
  if ( v8 != -16 )
  {
    g4_std::string::construct_copy(v8 + 16, v15);
    *(uint32_t *)(v8 + 20) = v16;
  }
  sub_1904970(v10, v8, v3, v11);
  v3 = (uint32_t *)v8;
  ++a1[23];
LABEL_9:
  g4_std::string::Destroy(v15);
  g4_std::string::Destroy(v13);
  g4_std::string::Destroy(v12);
  return v3[5];
}

// ----------------------------------------------------------------------------
// Function: sub_804820  (binary VA: 0x804820)
// Original: sub_804820
// ----------------------------------------------------------------------------
int sub_804820(int a1, int a2)
{
  int v2;
  int v3;

  v2 = *(uint32_t *)(a1 + 80);
  if ( v2 == 0 )
    return -1;
  v3 = a1 + 76;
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
  if ( a1 + 76 != v3 && (int)g4_std::string::compare_str(a2, v3 + 16) >= 0 )
    return *(uint32_t *)(v3 + 20);
  else
    return -1;
}

// ----------------------------------------------------------------------------
// Function: sub_804900  (binary VA: 0x804900)
// Original: sub_804900
// ----------------------------------------------------------------------------
uint32_t * sub_804900(void *a1)
{
  auto *p = new (a1) LightsManager();
  return static_cast<uint32_t *>(p->m_lightZones);
}

// ----------------------------------------------------------------------------
// Function: sub_804A00  (binary VA: 0x804a00)
// Original: sub_804A00
// ----------------------------------------------------------------------------
int sub_804A00(int a1)
{
  return *(uint32_t *)(a1 + 12);
}

// ----------------------------------------------------------------------------
// Function: sub_804A10  (binary VA: 0x804a10)
// Original: sub_804A10
// ----------------------------------------------------------------------------
int sub_804A10(int a1, int a2)
{
  g4_std::string::construct_copy(a1, a2 + 16);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_804A50  (binary VA: 0x804a50)
// Original: sub_804A50
// ----------------------------------------------------------------------------
int sub_804A50(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return *(uint8_t *)(a1 + 20);
}

// ----------------------------------------------------------------------------
// Function: sub_804A60  (binary VA: 0x804a60)
// Original: sub_804A60
// ----------------------------------------------------------------------------
int sub_804A60(int a1)
{
  return *(uint8_t *)(a1 + 21);
}

// ----------------------------------------------------------------------------
// Function: sub_804A70  (binary VA: 0x804a70)
// Original: sub_804A70
// ----------------------------------------------------------------------------
int * sub_804A70(int a1, float a2)
{
  return sub_8043D0(*(uint32_t **)(a1 + 12), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_804A80  (binary VA: 0x804a80)
// Original: sub_804A80
// ----------------------------------------------------------------------------
int sub_804A80(uint32_t *a1)
{
  unsigned int v1;
  void **v2;
  int *v3;
  int v4;
  int v5;
  int result;
  unsigned int v7;

  if ( a1[5] != 0 )
  {
    v1 = 0;
    do
    {
      v2 = (void **)(a1[2] + 4 * v1);
      if ( *v2 != nullptr )
        opDelete(*v2);
      *v2 = nullptr;
      ++v1;
    }
    while ( a1[5] > v1 );
  }
  if ( a1[9] != 0 )
  {
    v7 = 0;
    do
    {
      v3 = (int *)(a1[6] + 4 * v7);
      v4 = *v3;
      if ( *v3 != 0 )
      {
        *(uint32_t *)(v4 + 12) = *(uint32_t *)(v4 + 8);
        g4_std::string::Destroy(v4 + 20);
        if ( *(uint32_t *)(v4 + 8) != 0 )
          opDelete(*(void **)(v4 + 8));
        opDelete((void *)v4);
      }
      ++v7;
      *v3 = 0;
    }
    while ( a1[9] > v7 );
  }
  v5 = a1[2];
  a1[5] = 0;
  a1[3] = v5;
  result = a1[6];
  a1[7] = result;
  a1[9] = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_804B50  (binary VA: 0x804b50)
// Original: sub_804B50
// ----------------------------------------------------------------------------
int sub_804B50(int a1)
{
  unsigned int v1;
  int result;
  int v3;
  unsigned int v4;
  uint8_t *v5;
  float v6; // xmm1_4

  v1 = dword_20D9F40;
  *(uint32_t *)(a1 + 20) = dword_20D9F40;
  sub_7F8FE0((const void *)(uintptr_t)(a1 + 8), v1);
  result = *(uint32_t *)(a1 + 20);
  if ( result != 0 )
  {
    v3 = 0;
    v4 = 0;
    do
    {
      result = sub_4EBBF0(0x10u, 1);
      *(uint32_t *)result = v4;
      *(uint32_t *)(result + 8) = 1065353216;
      *(uint32_t *)(result + 4) = 0;
      v5 = dword_20D9F30 + v3;
      v3 += 36;
      v6 = *(float *)(v5 + 8);
      *(float *)(result + 8) = 0.01f * v6;
      *(float *)(result + 12) = *(float *)(v5 + 12) - v6;
      *(uint32_t *)(*(uint32_t *)(a1 + 8) + 4 * v4++) = result;
    }
    while ( *(uint32_t *)(a1 + 20) > v4 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_804C00  (binary VA: 0x804c00)
// Original: sub_804C00
// ----------------------------------------------------------------------------
unsigned int sub_804C00(uint32_t *a1)
{
  uint32_t *v1;
  int v2;
  unsigned int result;
  unsigned int v4;
  unsigned int v5;
  unsigned int v6;
  uint32_t *v7;
  unsigned int i;
  __m128i *v9;
  unsigned int v10;
  unsigned int *v11;
  int v12;
  int v13;
  int v14;
  uint32_t *v15;
  int v16;
  unsigned int v17;
  char *v18;
  int v19;
  int v20;
  int v21;
  int v22;
  void *v23;
  char *v24;
  unsigned int v25;
  bool v26;
  unsigned int v27;
  char *v28;
  unsigned int v29;
  char *v30;
  unsigned int v31;
  unsigned int v32;
  __m128i *v33;
  unsigned int v34;
  int v35;
  int v36;
  char *v37;
  int v38;
  int v39;
  void *v40;
  char *v41;
  int v42;
  uint32_t *v43;
  uint32_t *v44;
  uint32_t *v45;
  uint32_t *v46;
  uint32_t *v47;
  uint32_t *v48;
  uint32_t *v49;
  int v50;
  int v51;
  char *v52;
  char *v53;
  size_t v54;
  int v55;
  unsigned int v56;
  char *v57;
  unsigned int v58;
  size_t v59;
  unsigned int v60;
  unsigned int v61;
  char *v62;
  unsigned int v63;
  char *v64;
  int v65;
  int v66;
  unsigned int v67;
  unsigned int v68;
  int v69;
  uint32_t *v70;
  const void *v71;

  v1 = a1;
  v2 = a1[6];
  v70 = (uint32_t *)a1[7];
  result = dword_20D9F60;
  v4 = ((int)(uintptr_t)(v70) - v2) >> 2;
  a1[9] = dword_20D9F60;
  if ( result > v4 )
  {
    v5 = result - v4;
    v68 = result - v4;
    if ( result == v4 )
      goto LABEL_16;
    if ( v5 <= ((int32_t)(a1[8] - (int)(uintptr_t)(v70))) >> 2 )
    {
      v6 = -((uint8_t)((uint8_t)(uintptr_t)(v70) & 0xF) >> 2) & 3;
      if ( v6 > v5 )
        v6 = result - v4;
      if ( v6 != 0 )
      {
        v7 = v70;
        for ( i = 0; i < v6; ++i )
        {
          --v5;
          *v7++ = 0;
        }
        if ( v68 == v6 )
        {
LABEL_15:
          a1[7] += 4 * v68;
          result = a1[9];
          goto LABEL_16;
        }
      }
      else
      {
        v5 = result - v4;
        v7 = v70;
      }
      v60 = v68 - v6;
      v63 = (v68 - v6) >> 2;
      v65 = 4 * v63;
      if ( 4 * v63 == 0 )
        goto LABEL_77;
      v9 = (__m128i *)&v70[v6];
      v10 = 0;
      do
      {
        ++v10;
        *v9++ = g4_m128_from<__m128i>(0LL);
      }
      while ( v10 < v63 );
      v5 -= v65;
      v7 += 4 * v63;
      if ( v60 != v65 )
      {
LABEL_77:
        do
        {
          --v5;
          *v7++ = 0;
        }
        while ( v5 != 0 );
      }
      goto LABEL_15;
    }
    if ( v68 > 0x3FFFFFFF - v4 )
      sub_1900180("vector::_M_fill_insert");
    v25 = result - v4;
    if ( v68 < v4 )
      v25 = v4;
    v59 = 0xFFFFFFFC;
    v26 = __CFADD__(v4, v25);
    v27 = v4 + v25;
    if ( !v26 && v27 <= 0x3FFFFFFF )
    {
      v59 = 0;
      v64 = nullptr;
      if ( v27 == 0 )
      {
LABEL_49:
        v28 = &v64[4 * v4];
        v62 = v28;
        v29 = -((uint8_t)((uint8_t)(uintptr_t)(v28) & 0xF) >> 2) & 3;
        if ( v29 > v68 )
          v29 = v68;
        if ( v29 != 0 )
        {
          v30 = v28;
          v31 = v68;
          v32 = 0;
          do
          {
            ++v32;
            --v31;
            *(uint32_t *)v30 = 0;
            v30 += 4;
          }
          while ( v29 > v32 );
          if ( v68 == v29 )
          {
LABEL_60:
            v35 = 0;
            v36 = ((int32_t)((int)(uintptr_t)(v70) - v1[6])) >> 2;
            if ( v36 != 0 )
            {
              v35 = 4 * v36;
              v47 = v1;
              memmove(v64, (const void *)v1[6], 4 * v36);
              v1 = v47;
            }
            v37 = &v64[4 * v68 + v35];
            v38 = 0;
            v39 = ((int32_t)(v1[7] - (int)(uintptr_t)(v70))) >> 2;
            if ( v39 != 0 )
            {
              v38 = 4 * v39;
              v48 = v1;
              memmove(v37, v70, 4 * v39);
              v1 = v48;
            }
            v40 = (void *)v1[6];
            v41 = &v37[v38];
            if ( v40 != nullptr )
            {
              v49 = v1;
              opDelete(v40);
              v1 = v49;
            }
            v1[7] = (uint32_t)(uintptr_t)(v41);
            v1[6] = (uint32_t)(uintptr_t)(v64);
            v1[8] = (uint32_t)(uintptr_t)(&v64[v59]);
            result = v1[9];
            goto LABEL_16;
          }
        }
        else
        {
          v30 = v28;
          v31 = v68;
        }
        v58 = v68 - v29;
        v67 = (v68 - v29) >> 2;
        v55 = 4 * v67;
        if ( 4 * v67 == 0 )
          goto LABEL_78;
        v33 = (__m128i *)&v62[4 * v29];
        v34 = 0;
        do
        {
          ++v34;
          *v33++ = g4_m128_from<__m128i>(0LL);
        }
        while ( v67 > v34 );
        v31 -= v55;
        v30 += 16 * v67;
        if ( v58 != v55 )
        {
LABEL_78:
          do
          {
            --v31;
            *(uint32_t *)v30 = 0;
            v30 += 4;
          }
          while ( v31 != 0 );
        }
        goto LABEL_60;
      }
      v59 = 4 * v27;
    }
    v64 = (char *)opNew(v59);
    v1 = a1;
    goto LABEL_49;
  }
  if ( result < v4 )
    a1[7] = v2 + 4 * result;
LABEL_16:
  if ( result != 0 )
  {
    v69 = 0;
    v61 = 0;
    while ( 1 )
    {
      v43 = v1;
      v11 = (unsigned int *)sub_4EBBF0(0x18u, 1);
      *v11 = v61;
      v11[5] = (unsigned int)(uintptr_t)(&dword_213B814);
      v11[1] = 0;
      v11[2] = 0;
      v11[3] = 0;
      v11[4] = 0;
      v1 = v43;
      *(uint32_t *)(v43[6] + 4 * v61) = (uint32_t)(uintptr_t)(v11);
      result = dword_20D9F50;
      v66 = *(uint32_t *)(dword_20D9F50 + v69 + 28);
      if ( v66 > 0 )
        break;
LABEL_40:
      ++v61;
      v69 += 68;
      if ( v1[9] <= v61 )
        return result;
    }
    v12 = 0;
    while ( 1 )
    {
      result = *(uint32_t *)(*(uint32_t *)(result + v69 + 24) + 4 * v12);
      if ( result == -1 )
        goto LABEL_23;
      v42 = *(uint32_t *)(v1[2] + 4 * result);
      if ( v42 == 0 )
        goto LABEL_23;
      v14 = *(uint32_t *)(v1[6] + 4 * v61);
      *(uint32_t *)(v42 + 4) = v14;
      v15 = *(uint32_t **)(v14 + 12);
      v71 = v15;
      if ( v15 != *(uint32_t **)(v14 + 16) )
        break;
      v16 = ((int32_t)((int)(uintptr_t)(v15) - *(uint32_t *)(v14 + 8))) >> 2;
      v54 = 4;
      v56 = v16;
      if ( v16 != 0 )
      {
        v17 = 2 * v16;
        if ( v56 > v17 || v17 > 0x3FFFFFFF )
          v54 = 0xFFFFFFFC;
        else
          v54 = 8 * v56;
      }
      v44 = v1;
      v53 = (char *)opNew(v54);
      v1 = v44;
      v18 = &v53[4 * v56];
      if ( v18 != nullptr )
        *(uint32_t *)v18 = v42;
      v19 = 0;
      v20 = ((int32_t)((int)(uintptr_t)(v71) - *(uint32_t *)(v14 + 8))) >> 2;
      if ( v20 != 0 )
      {
        v50 = 4 * v20;
        memmove(v53, *(const void **)(v14 + 8), 4 * v20);
        v19 = v50;
        v1 = v44;
      }
      v57 = &v53[v19 + 4];
      v21 = 0;
      v22 = ((int32_t)(*(uint32_t *)(v14 + 12) - (int)(uintptr_t)(v71))) >> 2;
      if ( v22 != 0 )
      {
        v45 = v1;
        v51 = 4 * v22;
        memmove(v57, v71, 4 * v22);
        v21 = v51;
        v1 = v45;
      }
      v23 = *(void **)(v14 + 8);
      v24 = &v57[v21];
      if ( v23 != nullptr )
      {
        v46 = v1;
        v52 = v24;
        opDelete(v23);
        v24 = v52;
        v1 = v46;
      }
      ++v12;
      *(uint32_t *)(v14 + 8) = (uint32_t)(uintptr_t)(v53);
      result = (unsigned int)(uintptr_t)(&v53[v54]);
      *(uint32_t *)(v14 + 12) = (uint32_t)(uintptr_t)(v24);
      *(uint32_t *)(v14 + 16) = (uint32_t)(uintptr_t)(&v53[v54]);
      if ( v66 == v12 )
        goto LABEL_40;
LABEL_24:
      result = dword_20D9F50;
    }
    v13 = 0;
    if ( v15 != nullptr )
    {
      *v15 = v42;
      v13 = *(uint32_t *)(v14 + 12);
    }
    result = v13 + 4;
    *(uint32_t *)(v14 + 12) = result;
LABEL_23:
    if ( v66 == ++v12 )
      goto LABEL_40;
    goto LABEL_24;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_805160  (binary VA: 0x805160)
// Original: sub_805160
// ----------------------------------------------------------------------------
long double sub_805160(int a1, int a2, char a3)
{
  float v3; // xmm0_4
  int v4;

  v3 = 1.0;
  if ( a2 < 0 || (unsigned int)a2 >= *(uint32_t *)(a1 + 20) )
    return v3;
  v4 = *(uint32_t *)(*(uint32_t *)(a1 + 8) + 4 * a2);
  if ( a3 == 0 )
    return *(float *)(v4 + 8);
  return (float)(0.01f * *(float *)(dword_20D9F30 + 36 * *(uint32_t *)v4 + 8));
}

// ----------------------------------------------------------------------------
// Function: sub_8051E0  (binary VA: 0x8051e0)
// Original: sub_8051E0
// ----------------------------------------------------------------------------
void sub_8051E0(int a1, int a2, int a3)
{
  uint32_t *v3;
  char *dest;
  unsigned int v5;
  unsigned int v6;
  size_t n;
  char *v8;
  char *src;
  size_t v10;
  size_t v11;
  uint8_t *v12;
  char *v13;

  if ( a2 >= 0 && (unsigned int)a2 < *(uint32_t *)(a1 + 44) )
  {
    v3 = (uint32_t *)(*(uint32_t *)(a1 + 40) + 12 * a2);
    if ( v3 != (uint32_t *)a3 )
    {
      v10 = v3[1];
      dest = *(char **)a3;
      v5 = (int)(v10 - *v3) >> 2;
      src = (char *)*v3;
      if ( v5 > ((int32_t)(*(uint32_t *)(a3 + 8) - *(uint32_t *)a3)) >> 2 )
      {
        if ( v5 != 0 )
        {
          if ( v5 > 0x3FFFFFFF )
            sub_18FFEE0(dest, *v3);
          v11 = 4 * v5;
          v8 = (char *)opNew(4 * v5);
          memmove(v8, src, 4 * v5);
        }
        else
        {
          v11 = 0;
          v8 = nullptr;
        }
        if ( *(uint32_t *)a3 != 0 )
          opDelete(*(void **)a3);
        *(uint32_t *)a3 = (uint32_t)(uintptr_t)(v8);
        dest = &v8[v11];
        *(uint32_t *)(a3 + 8) = (uint32_t)(uintptr_t)(&v8[v11]);
      }
      else
      {
        v12 = *(uint8_t **)(a3 + 4);
        v6 = (v12 - (uint8_t *)(dest)) >> 2;
        if ( v5 <= v6 )
        {
          if ( v5 != 0 )
          {
            n = 4 * v5;
            memmove(dest, src, n);
            dest = (char *)(n + *(uint32_t *)a3);
          }
        }
        else
        {
          v13 = &src[4 * v6];
          if ( v6 != 0 )
          {
            memmove(dest, src, 4 * v6);
            dest = *(char **)a3;
            v12 = *(uint8_t **)(a3 + 4);
            v13 = (char *)(*v3 + ((unsigned int)(uintptr_t)(&v12[-*(uint32_t *)a3]) & 0xFFFFFFFC));
            v10 = v3[1];
          }
          if ( (int)(v10 - (uint32_t)(uintptr_t)(v13)) >> 2 != 0 )
          {
            memmove(v12, v13, 4 * ((int)(v10 - (uint32_t)(uintptr_t)(v13)) >> 2));
            dest = (char *)(*(uint32_t *)a3 + 4 * v5);
          }
          else
          {
            dest += 4 * v5;
          }
        }
      }
      *(uint32_t *)(a3 + 4) = (uint32_t)(uintptr_t)(dest);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_8053C0  (binary VA: 0x8053c0)
// Original: sub_8053C0
// ----------------------------------------------------------------------------
const char * sub_8053C0(int a1, int a2)
{
  const char *result;

  result = "Unknown";
  if ( a2 >= 0 && (unsigned int)a2 < *(uint32_t *)(a1 + 44) )
    return *(const char **)(dword_20D9F70 + 20 * a2 + 8);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_805400  (binary VA: 0x805400)
// Original: sub_805400
// ----------------------------------------------------------------------------
int sub_805400(int a1, int a2)
{
  int result;

  result = -1;
  if ( a2 >= 0 && (unsigned int)a2 < *(uint32_t *)(a1 + 44) )
    return *(uint32_t *)(dword_20D9F70 + 20 * a2 + 12);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_805440  (binary VA: 0x805440)
// Original: sub_805440
// ----------------------------------------------------------------------------
int sub_805440(int a1, int a2, int a3)
{
  int result;
  uint32_t *v4;

  result = 0;
  if ( a2 >= 0 )
  {
    if ( a3 < 0 || (unsigned int)a2 >= *(uint32_t *)(a1 + 44) )
    {
      return 0;
    }
    else
    {
      v4 = (uint32_t *)(*(uint32_t *)(a1 + 40) + 12 * a2);
      if ( a3 < (unsigned int)(((int32_t)(v4[1] - *v4)) >> 2) )
        return *(uint32_t *)(*v4 + 4 * a3);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_8054B0  (binary VA: 0x8054b0)
// Original: sub_8054B0
// ----------------------------------------------------------------------------
int sub_8054B0(int a1, int a2)
{
  int result;

  result = 0;
  if ( a2 >= 0 && (unsigned int)a2 < *(uint32_t *)(a1 + 36) )
    return *(uint32_t *)(*(uint32_t *)(a1 + 24) + 4 * a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_8054D0  (binary VA: 0x8054d0)
// Original: sub_8054D0
// ----------------------------------------------------------------------------
int * sub_8054D0(int a1, int a2, unsigned int a3)
{
  int *result;
  int *v4;
  int *v5;
  int *j;
  int *v7;
  int v8;
  int v9;
  int v10;
  uint32_t *v11;
  int v12;
  int v13;
  int v14;
  int v15;
  uint8_t *v16;
  float v17; // xmm1_4
  float v18; // xmm0_4
  int v19;
  int v20;
  unsigned int v21;
  size_t v22;
  const char *v23;
  const char *v24;
  int i;
  int v26;
  int *v27;
  int *v28;
  int *v29;
  int *v30;
  int v31;
  uint8_t *v32;
  uint8_t *v33;
  uint8_t *v34;
  uint8_t *v35;
  char v36; // si
  int v37;
  int v38;
  int v39;
  int v40;
  int v41;
  int v42;
  int *v43;
  int v44;
  int v45;
  int v46;
  int *v47;
  char v48;
  int *v49;
  uint8_t *v50;
  unsigned int v51;
  int v52;
  uint32_t v53[3];
  int *v54;
  int v55[2];
  int v57[2];

  if ( LOBYTE(byte_20D6640[0]) == 0 && _cxa_guard_acquire(byte_20D6640) != 0 )
  {
    dword_20D6654 = 0;
    dword_20D6658 = 0;
    dword_20D6664 = 0;
    dword_20D665C = (int)(uintptr_t)(&dword_20D6654);
    dword_20D6660 = (int)(uintptr_t)(&dword_20D6654);
    _cxa_guard_release(byte_20D6640);
    __cxa_atexit((void (*)(void *))g4_std::map_int_int_f837c9::Destroy, &dword_20D6654 - 1, &unk_20D1280);
  }
  if ( dword_20D6664 == 0 )
  {
    if ( *(uint32_t *)(a1 + 36) == 0 )
    {
      v46 = dword_20D6658;
      goto LABEL_4;
    }
    v46 = dword_20D6658;
    v21 = 0;
    v51 = 0;
    while ( 1 )
    {
      v22 = 0;
      v23 = (const char *)&unk_1B15112;
      if ( dword_20D9F60 > v21 )
      {
        v23 = sub_70AD70(v21);
        v22 = strlen(v23);
      }
      v24 = &v23[v22];
      for ( i = 0; v23 != v24; i ^= (i << 6) + ((unsigned int)i >> 2) - 1640531527 + v26 )
        v26 = *v23++;
      if ( v46 == 0 )
        break;
      v27 = (int *)v46;
      v28 = (int *)(&dword_20D6654);
      do
      {
        while ( v27[4] >= i )
        {
          v28 = v27;
          v27 = (int *)v27[2];
          if ( v27 == nullptr )
            goto LABEL_47;
        }
        v27 = (int *)v27[3];
      }
      while ( v27 != nullptr );
LABEL_47:
      v29 = v28;
      if ( v28 == (int *)(uintptr_t)(&dword_20D6654) )
        break;
      if ( v28[4] > i )
      {
        v55[0] = i;
        v55[1] = 0;
        if ( (int *)dword_20D665C == v28 )
        {
          sub_7F5300((int *)&v54, (int)(uintptr_t)(v28), v28, v55);
          v28 = v54;
          v46 = dword_20D6658;
          goto LABEL_55;
        }
        v41 = i;
        v30 = (int *)sub_1904940(v28);
        if ( v30[4] < v41 )
        {
          if ( v30[3] != 0 )
          {
            v28 = (int *)opNew(0x18u);
            if ( v28 != (int *)-16 )
            {
              v31 = v55[1];
              v28[4] = v55[0];
              v28[5] = v31;
            }
            sub_1904970(1, v28, v29, &dword_20D6654);
            ++dword_20D6664;
            v46 = dword_20D6658;
          }
          else
          {
            v43 = v30;
            v28 = (int *)opNew(0x18u);
            if ( v28 != (int *)-16 )
            {
              v38 = v55[1];
              v28[4] = v55[0];
              v28[5] = v38;
            }
            sub_1904970(v43 == (int *)(uintptr_t)(&dword_20D6654), v28, v43, &dword_20D6654);
            ++dword_20D6664;
            v46 = dword_20D6658;
          }
          goto LABEL_55;
        }
        goto LABEL_73;
      }
LABEL_55:
      v28[5] = v51++;
      v21 = v51;
      if ( v51 >= *(uint32_t *)(a1 + 36) )
        goto LABEL_4;
    }
    v55[0] = i;
    v55[1] = 0;
    if ( dword_20D6664 != 0 && (int32_t)*(uint32_t *)(dword_20D6660 + 16) < i )
    {
      v42 = dword_20D6660;
      v36 = dword_20D6660 == (uint32_t)(uintptr_t)(&dword_20D6654);
      v28 = (int *)opNew(0x18u);
      if ( v28 != (int *)-16 )
      {
        v37 = v55[1];
        v28[4] = v55[0];
        v28[5] = v37;
      }
      sub_1904970(v36, v28, v42, &dword_20D6654);
      ++dword_20D6664;
      v46 = dword_20D6658;
      goto LABEL_55;
    }
LABEL_73:
    sub_7F9400((int)(uintptr_t)(v53), v55);
    v28 = (int *)v53[0];
    v46 = dword_20D6658;
    goto LABEL_55;
  }
  v46 = dword_20D6658;
LABEL_4:
  result = nullptr;
  if ( v46 != 0 )
  {
    result = (int *)v46;
    v4 = (int *)(&dword_20D6654);
    do
    {
      while ( result[4] >= a2 )
      {
        v4 = result;
        result = (int *)result[2];
        if ( result == nullptr )
          goto LABEL_9;
      }
      result = (int *)result[3];
    }
    while ( result != nullptr );
LABEL_9:
    if ( v4 != (int *)(uintptr_t)(&dword_20D6654) && v4[4] <= a2 )
    {
      v5 = (int *)(&dword_20D6654);
      for ( j = (int *)v46; j != nullptr; j = (int *)j[3] )
      {
        while ( j[4] >= a2 )
        {
          v5 = j;
          j = (int *)j[2];
          if ( j == nullptr )
            goto LABEL_15;
        }
      }
LABEL_15:
      v49 = v5;
      v47 = v5;
      if ( v5 == (int *)(uintptr_t)(&dword_20D6654) )
      {
        v57[0] = a2;
        v57[1] = 0;
        if ( dword_20D6664 != 0 && (int32_t)*(uint32_t *)(dword_20D6660 + 16) < a2 )
        {
          v44 = dword_20D6660;
          v48 = dword_20D6660 == (uint32_t)(uintptr_t)(v5);
          v39 = opNew(0x18u);
          v52 = v39;
          if ( v39 != -16 )
          {
            v40 = v57[1];
            *(uint32_t *)(v39 + 16) = v57[0];
            *(uint32_t *)(v39 + 20) = v40;
          }
          sub_1904970(v48, v39, v44, &dword_20D6654);
          ++dword_20D6664;
          v10 = v52;
          goto LABEL_24;
        }
      }
      else
      {
        if ( v5[4] <= a2 )
        {
LABEL_23:
          v10 = (int)(uintptr_t)(v49);
LABEL_24:
          v11 = *(uint32_t **)(*(uint32_t *)(a1 + 24) + 4 * *(uint32_t *)(v10 + 20));
          result = nullptr;
          if ( a3 <= 5 )
          {
            v12 = v11[3];
            v11[1] = a3;
            v13 = v11[2];
            result = (int *)(&dword_0 + 1);
            v14 = (v12 - v13) >> 2;
            if ( v14 > 0 )
            {
              v15 = 0;
              v45 = v14;
              v50 = dword_20D9F30;
              while ( 1 )
              {
                v19 = *(uint32_t *)(v13 + 4 * v15);
                if ( v19 != 0 )
                {
                  v20 = *(uint32_t *)(v19 + 4);
                  if ( v20 != 0 )
                  {
                    switch ( *(uint32_t *)(v20 + 4) )
                    {
                      case 1:
                        v35 = v50 + 36 * *(uint32_t *)v19;
                        v17 = *(float *)(v35 + 12);
                        *(float *)(v19 + 8) = v17;
                        v18 = (float)(*(float *)(v35 + 16) - v17) * 0.01f;
                        break;
                      case 2:
                        v34 = v50 + 36 * *(uint32_t *)v19;
                        v17 = *(float *)(v34 + 16);
                        *(float *)(v19 + 8) = v17;
                        v18 = (float)(*(float *)(v34 + 20) - v17) * 0.01f;
                        break;
                      case 3:
                        v33 = v50 + 36 * *(uint32_t *)v19;
                        v17 = *(float *)(v33 + 20);
                        *(float *)(v19 + 8) = v17;
                        v18 = (float)(*(float *)(v33 + 24) - v17) * 0.01f;
                        break;
                      case 4:
                        v32 = v50 + 36 * *(uint32_t *)v19;
                        v17 = *(float *)(v32 + 24);
                        *(float *)(v19 + 8) = v17;
                        v18 = (float)(*(float *)(v32 + 28) - v17) * 0.01f;
                        break;
                      case 5:
                        v18 = 0.0;
                        v17 = *(float *)(v50 + 36 * *(uint32_t *)v19 + 28);
                        break;
                      default:
                        v16 = v50 + 36 * *(uint32_t *)v19;
                        v17 = *(float *)(v16 + 8);
                        *(float *)(v19 + 8) = v17;
                        v18 = (float)(*(float *)(v16 + 12) - v17) * 0.01f;
                        break;
                    }
                    *(float *)(v19 + 12) = v18;
                    *(float *)(v19 + 8) = v17 * 0.01f;
                  }
                }
                if ( ++v15 == v45 )
                  break;
                v13 = v11[2];
              }
              return (int *)(&dword_0 + 1);
            }
          }
          return result;
        }
        v57[0] = a2;
        v57[1] = 0;
        if ( (int *)dword_20D665C == v5 )
        {
          sub_7F5300((int *)&v54, (int)(uintptr_t)(v5), v5, v57);
          v10 = (int)(uintptr_t)(v54);
          goto LABEL_24;
        }
        v7 = (int *)sub_1904940(v5);
        if ( v7[4] < a2 )
        {
          if ( v7[3] == 0 )
          {
            sub_7F5300((int *)&v54, 0, v7, v57);
            v10 = (int)(uintptr_t)(v54);
            goto LABEL_24;
          }
          v8 = opNew(0x18u);
          v49 = (int *)v8;
          if ( v8 != -16 )
          {
            v9 = v57[1];
            *(uint32_t *)(v8 + 16) = v57[0];
            *(uint32_t *)(v8 + 20) = v9;
          }
          sub_1904970(1, v8, v47, &dword_20D6654);
          ++dword_20D6664;
          goto LABEL_23;
        }
      }
      sub_7F9400((int)(uintptr_t)(v53), v57);
      v10 = v53[0];
      goto LABEL_24;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_805C10  (binary VA: 0x805c10)
// Original: sub_805C10
// ----------------------------------------------------------------------------
void sub_805C10(int a1, int a2)
{
  bool v2;
  uint32_t *v3;
  int v4;
  int v5;

  v2 = byte_20D2D50 == 0;
  *(uint32_t *)(a1 + 52) = a2;
  if ( v2 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
  {
    sub_7D7730(&unk_20D2D60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
    __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
  }
  v3 = nullptr;
  if ( byte_20D2D64 == 0 )
    v3 = (uint32_t *)(&unk_20D2D60);
  v4 = v3[39];
  if ( v4 != 0 )
  {
    sub_7B4E40(v3[39]);
    v5 = -1;
    if ( a2 >= 0 && (unsigned int)a2 < *(uint32_t *)(a1 + 44) )
      v5 = *(uint32_t *)(dword_20D9F70 + 20 * a2 + 12);
    sub_794F00(v4, v5);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_805D10  (binary VA: 0x805d10)
// Original: sub_805D10
// ----------------------------------------------------------------------------
uint32_t * sub_805D10(uint32_t *a1, int a2)
{
  *a1 = a2;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  a1[4] = 0;
  a1[5] = (uint32_t)(uintptr_t)(&dword_213B814);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_805D50  (binary VA: 0x805d50)
// Original: sub_805D50
// ----------------------------------------------------------------------------
void sub_805D50(int a1)
{
  *(uint32_t *)(a1 + 12) = *(uint32_t *)(a1 + 8);
  g4_std::string::Destroy(a1 + 20);
  if ( *(uint32_t *)(a1 + 8) != 0 )
    opDelete(*(void **)(a1 + 8));
}

// ----------------------------------------------------------------------------
// Function: nullsub_272  (binary VA: 0x805da8)
// Original: nullsub_272
// ----------------------------------------------------------------------------
void nullsub_272()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_805DB0  (binary VA: 0x805db0)
// Original: sub_805DB0
// ----------------------------------------------------------------------------
int sub_805DB0(unsigned int *a1)
{
  int v1;
  unsigned int v2;
  void *v4;
  int v5;
  unsigned int v6;
  unsigned int v7;
  void *v8;
  int v9;
  int v10;
  int v11;
  union {
    alignas(4) uint8_t _g4_raw[112];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; uint8_t _m[108]; } _s1;
  } _g4_u0;
  uint8_t (&v12)[4] = _g4_u0._m0;
  uint8_t (&v13)[108] = _g4_u0._s1._m;

  v1 = 0;
  v2 = *(uint32_t *)(dword_20D9F50 + 68 * *a1 + 16);
  if ( v2 <= 4 )
  {
    if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
    {
      sub_7D7730(&unk_20D2D60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
      __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
    }
    v4 = nullptr;
    if ( byte_20D2D64 == 0 )
      v4 = &unk_20D2D60;
    v1 = 0;
    if ( (uint8_t)sub_795DB0((int)(uintptr_t)(v4), 4u) == 0 )
    {
      v5 = 0;
      v6 = 0xFFFFFFFF;
      v9 = 28 * v2;
      switch ( a1[1] )
      {
        case 0u:
          v6 = 1;
          v5 = *(uint32_t *)(dword_20D9F90 + v9 + 8);
          break;
        case 1u:
          v6 = 2;
          v5 = *(uint32_t *)(dword_20D9F90 + v9 + 12);
          break;
        case 2u:
          v6 = 3;
          v5 = *(uint32_t *)(dword_20D9F90 + v9 + 16);
          break;
        case 3u:
          v6 = 4;
          v5 = *(uint32_t *)(dword_20D9F90 + v9 + 20);
          break;
        case 4u:
          v6 = 5;
          v5 = *(uint32_t *)(dword_20D9F90 + v9 + 24);
          break;
        default:
          break;
      }
      v7 = *a1;
      if ( byte_20D2450 == 0 )
      {
        v11 = v5;
        v10 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2450);
        v5 = v11;
        if ( v10 != 0 )
        {
          sub_557B70((int)(uintptr_t)(&unk_20D2460));
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2450);
          __cxa_atexit((void (*)(void *))sub_550A70, &unk_20D2460, &unk_20D1280);
          v5 = v11;
        }
      }
      v8 = nullptr;
      if ( byte_20D2464 == 0 )
        v8 = &unk_20D2460;
      sub_558860((int)(uintptr_t)(v12), (int)(uintptr_t)(v8), v6, v7, v5, 0, 0);
      v1 = ((const G4SecureInt32 *)(uintptr_t)(v13))->GetValue();
      g4_std::string::Destroy(v12);
    }
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_806030  (binary VA: 0x806030)
// Original: sub_806030
// ----------------------------------------------------------------------------
int sub_806030(unsigned int *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_806030)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_8063C0  (binary VA: 0x8063c0)
// Original: sub_8063C0
// ----------------------------------------------------------------------------
int sub_8063C0(int a1, int a2)
{
  int v2;
  int *v4;
  int *v5;
  int v6;
  int v7;
  int *v8;
  int *v9;
  void *v10;
  char v11;
  int *v12;
  char *v13;
  unsigned int *v14;
  int v15;
  char *v16;
  union { int v17; int v18; };
  uint32_t v19[6];

  v2 = 0;
  if ( a2 >= 0
    && (unsigned int)a2 < *(uint32_t *)(a1 + 36)
    && sub_805DB0(*(unsigned int **)(*(uint32_t *)(a1 + 24) + 4 * a2)) != -1 )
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
    v2 = 0;
    v17 = sub_5B8020((int)(uintptr_t)(v4), 1);
    if ( v17 >= sub_805DB0(*(unsigned int **)(*(uint32_t *)(a1 + 24) + 4 * a2)) )
    {
      if ( byte_20D34B0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D34B0) != 0 )
      {
        sub_5B54D0(&dword_20D34C0);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D34B0);
        __cxa_atexit((void (*)(void *))sub_5D43D0, &dword_20D34C0, &unk_20D1280);
      }
      v5 = nullptr;
      if ( byte_20D34C4 == 0 )
        v5 = (int *)(&dword_20D34C0);
      v18 = sub_5B8020((int)(uintptr_t)(v5), 1);
      v6 = sub_805DB0(*(unsigned int **)(*(uint32_t *)(a1 + 24) + 4 * a2));
      v7 = -v6;
      if ( byte_20D34B0 == 0 )
      {
        v15 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D34B0);
        v7 = -v6;
        if ( v15 != 0 )
        {
          sub_5B54D0(&dword_20D34C0);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D34B0);
          __cxa_atexit((void (*)(void *))sub_5D43D0, &dword_20D34C0, &unk_20D1280);
          v7 = -v6;
        }
      }
      v8 = nullptr;
      if ( byte_20D34C4 == 0 )
        v8 = (int *)(&dword_20D34C0);
      sub_5B80A0((int)(uintptr_t)(v8), 1, v7);
      if ( byte_20D34B0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D34B0) != 0 )
      {
        sub_5B54D0(&dword_20D34C0);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D34B0);
        __cxa_atexit((void (*)(void *))sub_5D43D0, &dword_20D34C0, &unk_20D1280);
      }
      v9 = nullptr;
      if ( byte_20D34C4 == 0 )
        v9 = (int *)(&dword_20D34C0);
      v16 = (char *)sub_5B8020((int)(uintptr_t)(v9), 1);
      if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
      {
        sub_7D7730(&unk_20D2D60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
        __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
      }
      v10 = nullptr;
      if ( byte_20D2D64 == 0 )
        v10 = &unk_20D2D60;
      v11 = sub_795DB0((int)(uintptr_t)(v10), 4u);
      if ( &v16[v6] != (char *)v18 || v11 == 0 && v6 == 0 )
      {
        if ( byte_20D3290 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3290) != 0 )
        {
          sub_564440((int)(uintptr_t)(&dword_20D32A0));
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3290);
          __cxa_atexit((void (*)(void *))sub_574C60, &dword_20D32A0, &unk_20D1280);
        }
        v12 = nullptr;
        if ( byte_20D32A4 == 0 )
          v12 = (int *)(&dword_20D32A0);
        (&(((G4SecureInt32 *)(uintptr_t)(v12 + 2))->operator++(0)));
        sub_6E54B0(v19);
        v13 = (char *)sub_6E54F0();
        sub_6F5DF0((int)(uintptr_t)(v19), v13);
        sub_6D4B90(v19);
      }
      v2 = 0;
      v14 = *(unsigned int **)(*(uint32_t *)(a1 + 24) + 4 * a2);
      if ( v14[1] <= 4 )
        return sub_806030(v14);
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_806810  (binary VA: 0x806810)
// Original: sub_806810
// ----------------------------------------------------------------------------
int sub_806810(uint32_t *a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_806810)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_806CB0  (binary VA: 0x806cb0)
// Original: sub_806CB0
// ----------------------------------------------------------------------------
int sub_806CB0(uint32_t *a1)
{
  return *(uint32_t *)(dword_20D9F50 + 68 * *a1 + 20);
}

// ----------------------------------------------------------------------------
// Function: sub_806CE0  (binary VA: 0x806ce0)
// Original: sub_806CE0
// ----------------------------------------------------------------------------
int sub_806CE0(uint32_t *a1)
{
  return *(uint32_t *)(dword_20D9F50 + 68 * *a1 + 36);
}

// ----------------------------------------------------------------------------
// Function: sub_806D10  (binary VA: 0x806d10)
// Original: sub_806D10
// ----------------------------------------------------------------------------
int sub_806D10(uint32_t *a1)
{
  return *(uint32_t *)(dword_20D9F50 + 68 * *a1 + 40);
}

// ----------------------------------------------------------------------------
// Function: sub_806D40  (binary VA: 0x806d40)
// Original: sub_806D40
// ----------------------------------------------------------------------------
long double sub_806D40(uint32_t *a1)
{
  return *(float *)(dword_20D9F50 + 68 * *a1 + 44);
}

// ----------------------------------------------------------------------------
// Function: sub_806D70  (binary VA: 0x806d70)
// Original: sub_806D70
// ----------------------------------------------------------------------------
int sub_806D70(uint32_t *a1)
{
  return *(uint32_t *)(dword_20D9F50 + 68 * *a1 + 48);
}

// ----------------------------------------------------------------------------
// Function: sub_806DA0  (binary VA: 0x806da0)
// Original: sub_806DA0
// ----------------------------------------------------------------------------
int sub_806DA0(uint32_t *a1)
{
  return *(uint32_t *)(dword_20D9F50 + 68 * *a1 + 60);
}

// ----------------------------------------------------------------------------
// Function: sub_806DD0  (binary VA: 0x806dd0)
// Original: sub_806DD0
// ----------------------------------------------------------------------------
const char * sub_806DD0(uint32_t *a1)
{
  return sub_AC5E50(*(uint32_t **)(dword_20DDDC0 + 864), *(uint32_t *)(dword_20D9F50 + 68 * *a1 + 8));
}

// ----------------------------------------------------------------------------
// Function: sub_806E20  (binary VA: 0x806e20)
// Original: sub_806E20
// ----------------------------------------------------------------------------
const char * sub_806E20(uint32_t *a1)
{
  return sub_AC5E50(*(uint32_t **)(dword_20DDDC0 + 864), *(uint32_t *)(dword_20D9F50 + 68 * *a1 + 12));
}

// ----------------------------------------------------------------------------
// Function: sub_806E70  (binary VA: 0x806e70)
// Original: sub_806E70
// ----------------------------------------------------------------------------
int sub_806E70(uint32_t *a1)
{
  return *(uint32_t *)(dword_20D9F50 + 68 * *a1 + 32);
}

// ----------------------------------------------------------------------------
// Function: sub_807250  (binary VA: 0x807250)
// Original: sub_807250
// ----------------------------------------------------------------------------
int sub_807250(uint32_t *a1, unsigned int a2, char a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  uint8_t *v7;
  uint8_t *row;
  int v8;
  float v9; // xmm1_4
  float v10; // xmm0_4
  int v11;
  int v12;

  v4 = 0;
  if ( a2 <= 5 )
  {
    a1[1] = a2;
    v5 = a1[2];
    v6 = ((int32_t)(a1[3] - v5)) >> 2;
    if ( v6 > 0 )
    {
      v7 = dword_20D9F30;
      v8 = 0;
      while ( 1 )
      {
        v11 = *(uint32_t *)(v5 + 4 * v8);
        if ( v11 != 0 )
        {
          v3 = *(uint32_t *)(v11 + 4);
          if ( v3 != 0 )
          {
            switch ( *(uint32_t *)(v3 + 4) )
            {
              case 1:
                row = v7 + 36 * *(uint32_t *)v11;
                v9 = *(float *)(row + 12);
                *(float *)(v11 + 8) = v9;
                v10 = (float)(*(float *)(row + 16) - v9) * 0.01f;
                break;
              case 2:
                row = v7 + 36 * *(uint32_t *)v11;
                v9 = *(float *)(row + 16);
                *(float *)(v11 + 8) = v9;
                v10 = (float)(*(float *)(row + 20) - v9) * 0.01f;
                break;
              case 3:
                row = v7 + 36 * *(uint32_t *)v11;
                v9 = *(float *)(row + 20);
                *(float *)(v11 + 8) = v9;
                v10 = (float)(*(float *)(row + 24) - v9) * 0.01f;
                break;
              case 4:
                row = v7 + 36 * *(uint32_t *)v11;
                v9 = *(float *)(row + 24);
                *(float *)(v11 + 8) = v9;
                v10 = (float)(*(float *)(row + 28) - v9) * 0.01f;
                break;
              case 5:
                v10 = 0.0;
                v3 = 9 * *(uint32_t *)v11;
                v9 = *(float *)(v7 + 36 * *(uint32_t *)v11 + 28);
                break;
              default:
                row = v7 + 36 * *(uint32_t *)v11;
                v9 = *(float *)(row + 8);
                *(float *)(v11 + 8) = v9;
                v10 = (float)(*(float *)(row + 12) - v9) * 0.01f;
                break;
            }
            *(float *)(v11 + 12) = v10;
            *(float *)(v11 + 8) = v9 * 0.01f;
          }
        }
        if ( ++v8 == v6 )
          break;
        v5 = a1[2];
      }
    }
    v4 = 1;
    if ( a3 != 0 )
    {
      v12 = sub_8F0680(v3);
      sub_8F5550(v12, 0);
    }
  }
  return v4;
}

// ----------------------------------------------------------------------------
// Function: sub_807420  (binary VA: 0x807420)
// Original: sub_807420
// ----------------------------------------------------------------------------
int sub_807420(int a1, int a2)
{
  uint8_t *v3;
  float v4; // xmm1_4

  *(uint32_t *)a1 = a2;
  *(uint32_t *)(a1 + 8) = 1065353216;
  *(uint32_t *)(a1 + 4) = 0;
  v3 = dword_20D9F30 + 36 * a2;
  v4 = *(float *)(v3 + 8);
  *(float *)(a1 + 8) = 0.01f * v4;
  *(float *)(a1 + 12) = *(float *)(v3 + 12) - v4;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_273  (binary VA: 0x807488)
// Original: nullsub_273
// ----------------------------------------------------------------------------
void nullsub_273()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_807490  (binary VA: 0x807490)
// Original: sub_807490
// ----------------------------------------------------------------------------
int sub_807490(int a1)
{
  uint8_t *result;
  float v2; // xmm1_4

  result = dword_20D9F30 + 36 * *(uint32_t *)a1;
  v2 = *(float *)(result + 8);
  *(float *)(a1 + 8) = 0.01f * v2;
  *(float *)(a1 + 12) = *(float *)(result + 12) - v2;
  return static_cast<int>(reinterpret_cast<uintptr_t>(result));
}

// ----------------------------------------------------------------------------
// Function: sub_8074F0  (binary VA: 0x8074f0)
// Original: sub_8074F0
// ----------------------------------------------------------------------------
int sub_8074F0(uint32_t *a1)
{
  return *(uint32_t *)(dword_20D9F30 + 36 * *a1 + 32);
}

// ----------------------------------------------------------------------------
// Function: sub_807520  (binary VA: 0x807520)
// Original: sub_807520
// ----------------------------------------------------------------------------
long double sub_807520(uint32_t *a1)
{
  return (float)(0.01f * *(float *)(dword_20D9F30 + 36 * *a1 + 8));
}

// ----------------------------------------------------------------------------
// Function: sub_807560  (binary VA: 0x807560)
// Original: sub_807560
// ----------------------------------------------------------------------------
int sub_807560(int a1)
{
  int result;
  int v2;
  uint8_t *v3;
  float v4; // xmm1_4
  float v5; // xmm0_4
  uint8_t *v6;
  uint8_t *v7;
  uint8_t *v8;
  uint8_t *v9;

  result = 0;
  v2 = *(uint32_t *)(a1 + 4);
  if ( v2 != 0 )
  {
    switch ( *(uint32_t *)(v2 + 4) )
    {
      case 1:
        v9 = dword_20D9F30 + 36 * *(uint32_t *)a1;
        v4 = *(float *)(v9 + 12);
        *(float *)(a1 + 8) = v4;
        v5 = (float)(*(float *)(v9 + 16) - v4) * 0.01f;
        break;
      case 2:
        v8 = dword_20D9F30 + 36 * *(uint32_t *)a1;
        v4 = *(float *)(v8 + 16);
        *(float *)(a1 + 8) = v4;
        v5 = (float)(*(float *)(v8 + 20) - v4) * 0.01f;
        break;
      case 3:
        v7 = dword_20D9F30 + 36 * *(uint32_t *)a1;
        v4 = *(float *)(v7 + 20);
        *(float *)(a1 + 8) = v4;
        v5 = (float)(*(float *)(v7 + 24) - v4) * 0.01f;
        break;
      case 4:
        v6 = dword_20D9F30 + 36 * *(uint32_t *)a1;
        v4 = *(float *)(v6 + 24);
        *(float *)(a1 + 8) = v4;
        v5 = (float)(*(float *)(v6 + 28) - v4) * 0.01f;
        break;
      case 5:
        v5 = 0.0;
        v4 = *(float *)(dword_20D9F30 + 36 * *(uint32_t *)a1 + 28);
        break;
      default:
        v3 = dword_20D9F30 + 36 * *(uint32_t *)a1;
        v4 = *(float *)(v3 + 8);
        *(float *)(a1 + 8) = v4;
        v5 = (float)(*(float *)(v3 + 12) - v4) * 0.01f;
        break;
    }
    result = 1;
    *(float *)(a1 + 12) = v5;
    *(float *)(a1 + 8) = v4 * 0.01f;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_8076E0  (binary VA: 0x8076e0)
// Original: sub_8076E0
// ----------------------------------------------------------------------------
int sub_8076E0(int a1)
{
  int result;
  uint8_t *v2;
  float v3; // xmm1_4
  float v4; // xmm0_4
  float v5; // xmm1_4
  uint8_t *v6;
  float v7; // xmm1_4
  float v8; // xmm0_4
  uint8_t *v9;
  float v10; // xmm1_4
  float v11; // xmm0_4
  uint8_t *v12;
  float v13; // xmm1_4
  float v14; // xmm0_4
  uint8_t *v15;
  float v16; // xmm1_4
  float v17; // xmm0_4

  result = a1;
  switch ( *(uint32_t *)(*(uint32_t *)(a1 + 4) + 4) )
  {
    case 1:
      v6 = dword_20D9F30 + 36 * *(uint32_t *)a1;
      v7 = *(float *)(v6 + 12);
      *(float *)(a1 + 8) = v7;
      v8 = *(float *)(v6 + 16);
      *(float *)(a1 + 8) = v7 * 0.01f;
      *(float *)(a1 + 12) = (float)(v8 - v7) * 0.01f;
      break;
    case 2:
      v9 = dword_20D9F30 + 36 * *(uint32_t *)a1;
      v10 = *(float *)(v9 + 16);
      *(float *)(a1 + 8) = v10;
      v11 = *(float *)(v9 + 20);
      *(float *)(a1 + 8) = v10 * 0.01f;
      *(float *)(a1 + 12) = (float)(v11 - v10) * 0.01f;
      break;
    case 3:
      v12 = dword_20D9F30 + 36 * *(uint32_t *)a1;
      v13 = *(float *)(v12 + 20);
      *(float *)(a1 + 8) = v13;
      v14 = *(float *)(v12 + 24);
      *(float *)(a1 + 8) = v13 * 0.01f;
      *(float *)(a1 + 12) = (float)(v14 - v13) * 0.01f;
      break;
    case 4:
      v15 = dword_20D9F30 + 36 * *(uint32_t *)a1;
      v16 = *(float *)(v15 + 24);
      *(float *)(a1 + 8) = v16;
      v17 = *(float *)(v15 + 28);
      *(float *)(a1 + 8) = v16 * 0.01f;
      *(float *)(a1 + 12) = (float)(v17 - v16) * 0.01f;
      break;
    case 5:
      v5 = *(float *)(dword_20D9F30 + 36 * *(uint32_t *)a1 + 28) * 0.01f;
      *(uint32_t *)(a1 + 12) = 0;
      *(float *)(a1 + 8) = v5;
      break;
    default:
      v2 = dword_20D9F30 + 36 * *(uint32_t *)a1;
      v3 = *(float *)(v2 + 8);
      *(float *)(a1 + 8) = v3;
      v4 = *(float *)(v2 + 12);
      *(float *)(a1 + 8) = v3 * 0.01f;
      *(float *)(a1 + 12) = (float)(v4 - v3) * 0.01f;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_807880  (binary VA: 0x807880)
// Original: sub_807880
// ----------------------------------------------------------------------------
int sub_807880(int a1)
{
  uint32_t *v1;
  int *v2;
  int v3;
  int i;
  int v5;
  int result;

  v1 = *(uint32_t **)(a1 + 28);
  v2 = *(int **)(a1 + 24);
  v3 = 5 * (v1 - (uint32_t *)(v2));
  for ( i = 0; v1 != (uint32_t *)(uintptr_t)(v2); i += *(uint32_t *)(v5 + 4) )
    v5 = *v2++;
  result = -1;
  if ( v3 != 0 )
    return (int)((float)((float)((float)i / (float)v3) * 100.0) + 0.5);
  return result;
}



// ============================================================================
// Address:   0x8078f0 (size: 285 bytes)
// Symbol:    sub_8078F0
// Demangled: sub_8078F0
// ============================================================================
int (**sub_8078F0(int a1))(int)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) AchievementManager();
  return (int (**)(int))(uintptr_t)(&off_205B5E8);
}
// ----------------------------------------------------------------------------
// Function: sub_807A10  (binary VA: 0x807a10)
// Original: sub_807A10
// ----------------------------------------------------------------------------
int sub_807A10(int a1)
{
  int v1;
  int result;

  v1 = *(uint32_t *)(a1 + 8);
  if ( v1 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v1 + 16))(*(uint32_t *)(a1 + 8));
  result = *(uint32_t *)(a1 + 12);
  if ( result != 0 )
    return (*(int (**)(uint32_t))(*(uint32_t *)result + 16))(*(uint32_t *)(a1 + 12));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_807A40  (binary VA: 0x807a40)
// Original: sub_807A40
// ----------------------------------------------------------------------------
int sub_807A40(uint32_t *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_807a40)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_807AF0  (binary VA: 0x807af0)
// Original: sub_807AF0
// ----------------------------------------------------------------------------
void sub_807AF0(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;

  v1 = *(uint32_t *)(a1 + 8);
  if ( v1 != 0 )
  {
    if ( *(uint32_t *)(v1 + 4) != 0 )
      opDeleteArray(*(void **)(v1 + 4));
    *(uint32_t *)(v1 + 4) = 0;
    v2 = *(uint32_t *)(a1 + 8);
    if ( v2 != 0 )
      (*(void (**)(uint32_t))(*(uint32_t *)v2 + 4))(*(uint32_t *)(a1 + 8));
  }
  v3 = *(uint32_t *)(a1 + 12);
  *(uint32_t *)(a1 + 8) = 0;
  if ( v3 != 0 )
  {
    if ( *(uint32_t *)(v3 + 4) != 0 )
      opDeleteArray(*(void **)(v3 + 4));
    *(uint32_t *)(v3 + 4) = 0;
    v4 = *(uint32_t *)(a1 + 12);
    if ( v4 != 0 )
      (*(void (**)(uint32_t))(*(uint32_t *)v4 + 4))(*(uint32_t *)(a1 + 12));
  }
  *(uint32_t *)(a1 + 12) = 0;
}

// ----------------------------------------------------------------------------
// Function: sub_807B90  (binary VA: 0x807b90)
// Original: sub_807B90
// ----------------------------------------------------------------------------
int sub_807B90(int a1)
{
  (*(void (**)(uint32_t))(**(uint32_t **)(a1 + 8) + 20))(*(uint32_t *)(a1 + 8));
  return (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 12) + 20))(*(uint32_t *)(a1 + 12));
}

// ----------------------------------------------------------------------------
// Function: sub_807BC0  (binary VA: 0x807bc0)
// Original: sub_807BC0
// ----------------------------------------------------------------------------
void sub_807BC0(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_807bc0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_807C50  (binary VA: 0x807c50)
// Original: sub_807C50
// ----------------------------------------------------------------------------
int sub_807C50(int a1, unsigned int a2)
{
  int result;
  int v3;

  result = 0;
  if ( a2 <= 1 )
  {
    v3 = *(uint32_t *)(a1 + 4 * a2 + 8);
    if ( v3 != 0 )
      return G4_VCALL<int>(v3, 8);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_807C90  (binary VA: 0x807c90)
// Original: sub_807C90
// ----------------------------------------------------------------------------
int sub_807C90(int a1, unsigned int a2)
{
  int result;
  int v3;

  result = 0;
  if ( a2 <= 1 )
  {
    v3 = *(uint32_t *)(a1 + 4 * a2 + 8);
    if ( v3 != 0 )
      return G4_VCALL<int>(v3, 12);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_807CD0  (binary VA: 0x807cd0)
// Original: sub_807CD0
// ----------------------------------------------------------------------------
uint32_t * sub_807CD0(int a1, unsigned int a2)
{
  uint32_t *result;
  uint32_t *v3;
  int v4;
  int i;

  result = (uint32_t *)a2;
  if ( a2 <= 1 )
  {
    v3 = *(uint32_t **)(a1 + 4 * a2 + 8);
    if ( v3 != nullptr )
    {
      v4 = v3[2];
      if ( v4 > 0 )
      {
        for ( i = 0; i < v4; ++i )
        {
          result = (uint32_t *)(v3[1] + 4 * i);
          if ( *result == 0 )
          {
            *result = 1;
            result = (uint32_t *)G4_VCALL<int>(v3, 32, i, 0);
            v4 = v3[2];
          }
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_807D40  (binary VA: 0x807d40)
// Original: sub_807D40
// ----------------------------------------------------------------------------
int sub_807D40(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_807d40)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_807D90  (binary VA: 0x807d90)
// Original: sub_807D90
// ----------------------------------------------------------------------------
int sub_807D90(int a1, unsigned int a2, int a3)
{
  int result;
  int v4;

  result = 0;
  if ( a2 <= 1 )
  {
    v4 = *(uint32_t *)(a1 + 4 * a2 + 8);
    if ( v4 != 0 )
      return *(uint32_t *)(*(uint32_t *)(v4 + 4) + 4 * a3);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_807DC0  (binary VA: 0x807dc0)
// Original: sub_807DC0
// ----------------------------------------------------------------------------
int sub_807DC0(int a1, unsigned int a2, char a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_807dc0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_807E50  (binary VA: 0x807e50)
// Original: sub_807E50
// ----------------------------------------------------------------------------
unsigned int sub_807E50(int a1, unsigned int a2)
{
  unsigned int result;

  result = a2;
  if ( a2 <= 1 )
  {
    result = *(uint32_t *)(a1 + 4 * a2 + 8);
    if ( result != 0 )
      *(uint8_t *)(result + 20) = 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_807E80  (binary VA: 0x807e80)
// Original: sub_807E80
// ----------------------------------------------------------------------------
unsigned int sub_807E80(int a1, unsigned int a2, uint8_t a3)
{
  unsigned int result;
  int v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;

  result = a2;
  if ( a2 <= 1 )
  {
    v4 = *(uint32_t *)(a1 + 4 * a2 + 8);
    if ( v4 != 0 && *(uint8_t *)(v4 + 20) != 0 )
    {
      v5 = *(uint32_t **)(v4 + 12);
      v7 = (uint32_t *)(v4 + 12);
      if ( v5 != (uint32_t *)(v4 + 12) )
      {
        do
        {
          G4_VCALL<void>(v4, 32, v5[2], a3);
          v5 = (uint32_t *)*v5;
        }
        while ( v7 != v5 );
        v5 = *(uint32_t **)(v4 + 12);
      }
      if ( v5 != v7 )
      {
        while ( 1 )
        {
          v6 = (uint32_t *)*v5;
          sub_4EB870((int)(uintptr_t)(v5));
          if ( v6 == v7 )
            break;
          v5 = v6;
        }
      }
      *(uint8_t *)(v4 + 20) = 0;
      *(uint32_t *)(v4 + 12) = (uint32_t)(uintptr_t)(v7);
      *(uint32_t *)(v4 + 16) = (uint32_t)(uintptr_t)(v7);
      return v4 + 12;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_807F30  (binary VA: 0x807f30)
// Original: sub_807F30
// ----------------------------------------------------------------------------
int sub_807F30(int a1, unsigned int a2, int a3, uint8_t a4)
{
  int result;

  result = a2;
  if ( a2 <= 1 )
  {
    result = *(uint32_t *)(a1 + 4 * a2 + 8);
    if ( result != 0 )
      return G4_VCALL<int>(result, 32, a3, a4);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_807F70  (binary VA: 0x807f70)
// Original: sub_807F70
// ----------------------------------------------------------------------------
void * sub_807F70(int a1, int a2)
{
  auto *self = new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) AchievementManager::Achievements(a2);
  return self->m_unlockedCounts;
}

// ----------------------------------------------------------------------------
// Function: sub_807FE0  (binary VA: 0x807fe0)
// Original: sub_807FE0
// ----------------------------------------------------------------------------
void sub_807FE0(int a1)
{
  if ( *(uint32_t *)(a1 + 4) != 0 )
    opDeleteArray(*(void **)(a1 + 4));
  *(uint32_t *)(a1 + 4) = 0;
}

// ----------------------------------------------------------------------------
// Function: sub_808020  (binary VA: 0x808020)
// Original: sub_808020
// ----------------------------------------------------------------------------
int sub_808020(int a1, uint8_t a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v5;

  v2 = *(uint32_t **)(a1 + 12);
  v5 = (uint32_t *)(a1 + 12);
  if ( v2 != (uint32_t *)(a1 + 12) )
  {
    do
    {
      G4_VCALL<void>(a1, 32, v2[2], a2);
      v2 = (uint32_t *)*v2;
    }
    while ( v5 != v2 );
    v2 = *(uint32_t **)(a1 + 12);
  }
  if ( v2 != v5 )
  {
    while ( 1 )
    {
      v3 = (uint32_t *)*v2;
      sub_4EB870((int)(uintptr_t)(v2));
      if ( v3 == v5 )
        break;
      v2 = v3;
    }
  }
  *(uint8_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(v5);
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(v5);
  return a1 + 12;
}

// ----------------------------------------------------------------------------
// Function: sub_8080E0  (binary VA: 0x8080e0)
// Original: sub_8080E0
// ----------------------------------------------------------------------------
int sub_8080E0(int a1)
{
  int result;

  result = 0;
  if ( a1 >= 0 && a1 < (unsigned int)dword_20D9640 )
    return *(uint32_t *)(dword_20D9630 + 16 * a1 + 8);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_808110  (binary VA: 0x808110)
// Original: sub_808110
// ----------------------------------------------------------------------------
int sub_808110(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_808110)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_808170  (binary VA: 0x808170)
// Original: sub_808170
// ----------------------------------------------------------------------------
void sub_808170(uint32_t *a1)
{
  int v1;
  int i;
  uint32_t *v3;
  int v4;

  v1 = a1[2];
  if ( v1 > 0 )
  {
    for ( i = 0; i < v1; ++i )
    {
      while ( 1 )
      {
        v3 = (uint32_t *)(a1[1] + 4 * i);
        if ( *v3 == 0 )
          break;
        if ( ++i >= v1 )
          return;
      }
      *v3 = 1;
      v4 = i;
      G4_VCALL<void>(a1, 32, v4, 0);
      v1 = a1[2];
    }
  }
}



// ============================================================================
// Address:   0x8081d0 (size: 123 bytes)
// Symbol:    sub_8081D0
// Demangled: sub_8081D0
// ============================================================================
int (**sub_8081D0(int a1))(int)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) AchievementManager::Trophies();
  return (int (**)(int))(uintptr_t)(&off_205B5A8);
}


// ============================================================================
// Address:   0x808250 (size: 123 bytes)
// Symbol:    sub_808250
// Demangled: sub_808250
// ============================================================================
int (**sub_808250(int a1))(int)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) AchievementManager::Tattoos();
  return (int (**)(int))(uintptr_t)(&off_205B5E8);
}
// ----------------------------------------------------------------------------
// Function: sub_8082D0  (binary VA: 0x8082d0)
// Original: sub_8082D0
// ----------------------------------------------------------------------------
int sub_8082D0(int a1)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) AOEManager();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_8082F0  (binary VA: 0x8082f0)
// Original: sub_8082F0
// ----------------------------------------------------------------------------
void sub_8082F0(int a1, uint32_t *a2, float *a3, float a4, float a5, float a6, uint32_t *a7, int a8, char a9, int a10, uint32_t *a11)
{
  float v11; // xmm0_4
  float v12; // xmm1_4
  float v13; // xmm2_4
  uint32_t *v14;
  int v15;
  int v16;
  int v17;
  int v18;

  v11 = a4;
  v12 = a5;
  v13 = a6;
  v14 = a11;
  if ( a9 == 0 )
    goto LABEL_6;
  if ( a7 == nullptr )
    goto LABEL_6;
  if ( a2 != a7 )
  {
    v15 = G4_VCALL<int>(a7, 456);
    v14 = a11;
    v11 = a4;
    v12 = a5;
    v13 = a6;
    if ( v15 == 0
      || (v16 = a7[468], v17 = a7[469], (v16 & 0x100) == 0)
      || v16 < 0
      || (v17 & 1) != 0
      || (v17 & 4) != 0
      || (v18 = G4_VCALL<int>(a7, 456),
          v14 = a11,
          v11 = a4,
          v12 = a5,
          v13 = a6,
          (uint32_t *)v18 != a2) )
    {
LABEL_6:
      sub_7F6B20(a2, a3, v11, v12, v13, (int)(uintptr_t)(a7), a8, a10, v14);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_808430  (binary VA: 0x808430)
// Original: sub_808430
// ----------------------------------------------------------------------------
void sub_808430(int a1, float *a2, float a3, float a4, float a5, uint32_t *a6, int a7, char a8, int a9, uint32_t *a10)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_808430)((uint32_t)a1, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3), COERCE_UNSIGNED_INT(a4), COERCE_UNSIGNED_INT(a5), (uint32_t)(uintptr_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9, (uint32_t)(uintptr_t)a10);
}

// ----------------------------------------------------------------------------
// Function: sub_80A380  (binary VA: 0x80a380)
// Original: sub_80A380
// ----------------------------------------------------------------------------
int sub_80A380(int *a1, char *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_80a380)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// Address:   0x8136e0 (size: 201 bytes)
// Symbol:    sub_8136E0
// Demangled: sub_8136E0
// ============================================================================
int (**sub_8136E0(int a1))(int)
{
  reinterpret_cast<LightsManager *>(static_cast<uintptr_t>(a1))->LightsManager::~LightsManager();
  return (int (**)(int))(uintptr_t)(&off_2048CA0);
}
// ----------------------------------------------------------------------------
// Function: sub_8137B0  (binary VA: 0x8137b0)
// Original: sub_8137B0
// ----------------------------------------------------------------------------
void sub_8137B0(uint32_t *a1)
{
  reinterpret_cast<LightsManager *>(a1)->LightsManager::~LightsManager();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_813890  (binary VA: 0x813890)
// Original: sub_813890
// ----------------------------------------------------------------------------
void sub_813890(const void *a1_raw, int a2, char a3)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  unsigned int v3;
  int v4;
  int v5;
  int v6;
  const char *v7;
  int v8;
  void *v9;
  size_t v10;
  int v11;
  int *v12;
  int v13;
  int v14;
  uint32_t *v15;
  int v16;
  uint32_t *v17;
  char v18;
  int v19;
  char *v20;
  char *v21;
  int *v22;
  void *v23;
  struct alignas(4) PairStrASVal {
    int str;
    uint8_t val[24];
  };
  int v24;
  char *v25;
  uint32_t *v26;
  uint32_t *v27;
  int v28;
  int v29;
  int v30;
  char *v31;
  uint32_t *v32;
  int v33;
  int v34;
  int v35;
  char v36;
  char v37_alloc;
  char v38_alloc0;
  char v38_alloc1;
  char v38_alloc2;
  char v38_alloc3;
  uint32_t v39[4];
  char *v40;
  void *v41;
  int v42;
  int v43;
  int v44;
  int v45;
  int v46;
  int v47;
  int v48_vec[3];
  alignas(4) uint8_t v51[12];
  alignas(4) uint8_t v52[12];
  PairStrASVal v53_pair;

  v3 = a2;
  if ( a2 >= 0 && a2 < (unsigned int)dword_20D9560 )
  {
    v4 = 0;
    v32 = *(uint32_t **)(dword_20DDDC0 + 864);
    v33 = 72 * a2;
    v5 = *(uint32_t *)(dword_20D9550 + 72 * a2 + 20);
    if ( v5 >= 0 && v5 < (unsigned int)dword_20D9640 )
      v4 = *(uint32_t *)(dword_20D9630 + 16 * v5 + 8);
    v28 = v4;
    v6 = sub_8F0680(v4);
    sub_91EF20(v6, v28);
    v31 = (char *)sub_AC5E50(v32, *(uint32_t *)(dword_20D9550 + v33 + 8));
    v41 = &dword_213B814;
    v29 = *(uint32_t *)(dword_20D9550 + v33 + 52);
    v7 = sub_AC5E50(v32, *(uint32_t *)(dword_20D9550 + v33 + 12));
    sub_AF1D00(v32, (int)(uintptr_t)&v41, v7, v29);
    if ( a3 != 0 )
    {
      v39[0] = (uint32_t)(uintptr_t)(&dword_213B814);
      v8 = *(uint32_t *)(dword_20D9550 + v33 + 20);
      if ( v8 >= 0 && v8 < (unsigned int)dword_20D9640 )
      {
        v40 = (char *)&dword_213B814;
        v34 = *(uint32_t *)(dword_20D9630 + 16 * v8 + 8);
        if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
        {
          sub_7D7730(&unk_20D2D60);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
          __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
        }
        v9 = nullptr;
        if ( byte_20D2D64 == 0 )
          v9 = &unk_20D2D60;
        sub_79D200(v9, 0, v34, &v40, 0);
        g4_std::string::append((int)(uintptr_t)(v39), "+", 1u);
        v25 = v40;
        v10 = strlen(v40);
        g4_std::string::append((int)(uintptr_t)(v39), v25, v10);
        g4_std::string::Destroy(&v40);
      }
      v48_vec[0] = 0;
      v48_vec[1] = 0;
      v48_vec[2] = 0;
      v51[0] = 1;
      v51[1] = 0;
      v51[4] = 1;
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v43), "isTattoo", (int)(uintptr_t)(&v37_alloc));
      g4_std::string::construct_copy(&v53_pair.str, &v43);
      v53_pair.val[0] = 0;
      v53_pair.val[1] = 0;
      gameswf::ASValue::opAssign((gameswf::ASValue::Self *)v53_pair.val, (const gameswf::ASValue::Self *)v51);
      if ( v48_vec[1] == v48_vec[2] )
      {
        g4_std::vector_pair_string_gameswf_ASVa_e7213d::M_insert_aux(
          v48_vec,
          v48_vec[1],
          &v53_pair.str);
      }
      else
      {
        v11 = 0;
        if ( v48_vec[1] != 0 )
        {
          v30 = v48_vec[1];
          g4_std::string::construct_copy(v48_vec[1], &v53_pair.str);
          *(uint8_t *)(v30 + 4) = 0;
          *(uint8_t *)(v30 + 5) = 0;
          gameswf::ASValue::opAssign((gameswf::ASValue::Self *)(v30 + 4), (const gameswf::ASValue::Self *)v53_pair.val);
          v11 = v48_vec[1];
        }
        v48_vec[1] = v11 + 16;
      }
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v53_pair.val);
      g4_std::string::Destroy(&v53_pair.str);
      g4_std::string::Destroy(&v43);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v51);
      v52[0] = 0;
      v52[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v52, *(const char **)(dword_20D9550 + v33 + 16));
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v44), (char *)&unk_1B15112, (int)(uintptr_t)(&v38_alloc0));
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v45), v31, (int)(uintptr_t)(&v38_alloc1));
      if ( byte_20D5D70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5D70) != 0 )
      {
        sub_785A60(&dword_20D5D78);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5D70);
        __cxa_atexit((void (*)(void *))sub_785B80, &dword_20D5D78, &unk_20D1280);
      }
      v12 = nullptr;
      if ( byte_20D5D7C == 0 )
        v12 = (int *)(&dword_20D5D78);
      sub_7E2D40(
        (int)(uintptr_t)(v12),
        (int)(uintptr_t)("RewardDialog"),
        (int)(uintptr_t)(v39),
        (int)(uintptr_t)(&v45),
        (int)(uintptr_t)(&v44),
        0,
        (gameswf::ASValue::Self *)v52,
        (int)(uintptr_t)(v48_vec),
        0);
      g4_std::string::Destroy(&v45);
      g4_std::string::Destroy(&v44);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v52);
      v35 = v48_vec[1];
      v13 = v48_vec[0];
      if ( v48_vec[1] != v48_vec[0] )
      {
        v14 = v48_vec[0];
        do
        {
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v14 + 4));
          v24 = v14;
          v14 += 16;
          g4_std::string::Destroy(v24);
        }
        while ( v35 != v14 );
        v3 = a2;
        v13 = v48_vec[0];
      }
      if ( v13 != 0 )
        sub_4EB870(v13);
      g4_std::string::Destroy(v39);
    }
    if ( byte_20D2450 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2450) != 0 )
    {
      sub_557B70(&unk_20D2460);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2450);
      __cxa_atexit((void (*)(void *))sub_550A70, &unk_20D2460, &unk_20D1280);
    }
    v15 = nullptr;
    if ( byte_20D2464 == 0 )
      v15 = (uint32_t *)(&unk_20D2460);
    v26 = v15;
    if ( (uint8_t)sub_557AC0(1) != 0 && v26[42] != 0 )
    {
      v16 = *(uint32_t *)(dword_20D9550 + v33 + 24);
      if ( byte_20D2450 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2450) != 0 )
      {
        sub_557B70(&unk_20D2460);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2450);
        __cxa_atexit((void (*)(void *))sub_550A70, &unk_20D2460, &unk_20D1280);
      }
      v17 = nullptr;
      if ( byte_20D2464 == 0 )
        v17 = (uint32_t *)(&unk_20D2460);
      v27 = v17;
      v18 = sub_557AC0(1);
      v19 = 0;
      if ( v18 != 0 )
        v19 = v27[42];
      sub_5119F0(v19, v16);
    }
    v20 = (char *)&unk_1B15112;
    if ( v3 < dword_20D9560 )
    {
      v21 = (char *)sub_819930(v3);
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v46), v21, (int)(uintptr_t)(&v38_alloc2));
      if ( byte_20D4218 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4218) != 0 )
      {
        sub_561950(&dword_20D4220);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4218);
        __cxa_atexit((void (*)(void *))sub_552870, &dword_20D4220, &unk_20D1280);
      }
      v22 = nullptr;
      if ( byte_20D4224 == 0 )
        v22 = (int *)(&dword_20D4220);
      sub_5722E0(v22, 3, &v46, 0);
      g4_std::string::Destroy(&v46);
      if ( v3 >= dword_20D9560 )
      {
        v20 = (char *)&unk_1B15112;
      }
      else
      {
        switch ( v3 )
        {
          case 0u:
            v20 = "Tattoo_1";
            break;
          case 1u:
            v20 = "Tattoo_2";
            break;
          case 2u:
            v20 = "Tattoo_3";
            break;
          case 3u:
            v20 = "Tattoo_4";
            break;
          case 4u:
            v20 = "Tattoo_5";
            break;
          case 5u:
            v20 = "Tattoo_6";
            break;
          case 6u:
            v20 = "Tattoo_7";
            break;
          case 7u:
            v20 = "Tattoo_8";
            break;
          case 8u:
            v20 = "Tattoo_9";
            break;
          case 9u:
            v20 = "Tattoo_10";
            break;
          case 0xAu:
            v20 = "Tattoo_11";
            break;
          case 0xBu:
            v20 = "Tattoo_12";
            break;
          case 0xCu:
            v20 = "Tattoo_13";
            break;
          case 0xDu:
            v20 = "Tattoo_14";
            break;
          case 0xEu:
            v20 = "Tattoo_15";
            break;
          case 0xFu:
            v20 = "Tattoo_16";
            break;
          case 0x10u:
            v20 = "Tattoo_17";
            break;
          case 0x11u:
            v20 = "Tattoo_18";
            break;
          case 0x12u:
            v20 = "Tattoo_19";
            break;
          case 0x13u:
            v20 = "Tattoo_20";
            break;
          case 0x14u:
            v20 = "Tattoo_21";
            break;
          case 0x15u:
            v20 = "Tattoo_22";
            break;
          case 0x16u:
            v20 = "Tattoo_23";
            break;
          case 0x17u:
            v20 = "Tattoo_24";
            break;
          case 0x18u:
            v20 = "Tattoo_25";
            break;
          case 0x19u:
            v20 = "Tattoo_26";
            break;
          case 0x1Au:
            v20 = "Tattoo_27";
            break;
          case 0x1Bu:
            v20 = "Tattoo_28";
            break;
          case 0x1Cu:
            v20 = "Tattoo_29";
            break;
          case 0x1Du:
            v20 = "Tattoo_30";
            break;
          case 0x1Eu:
            v20 = "Tattoo_31";
            break;
          case 0x1Fu:
            v20 = "Tattoo_32";
            break;
          case 0x20u:
            v20 = "Tattoo_33";
            break;
          case 0x21u:
            v20 = "Tattoo_34";
            break;
          case 0x22u:
            v20 = "Tattoo_35";
            break;
          case 0x23u:
            v20 = "Tattoo_36";
            break;
          case 0x24u:
            v20 = "Tattoo_37";
            break;
          case 0x25u:
            v20 = "Tattoo_38";
            break;
          case 0x26u:
            v20 = "Tattoo_39";
            break;
          case 0x27u:
            v20 = "Tattoo_40";
            break;
          case 0x28u:
            v20 = "Tattoo_41";
            break;
          case 0x29u:
            v20 = "Tattoo_42";
            break;
          case 0x2Au:
            v20 = "Tattoo_43";
            break;
          case 0x2Bu:
            v20 = "Tattoo_44";
            break;
          case 0x2Cu:
            v20 = "Tattoo_45";
            break;
          case 0x2Du:
            v20 = "Tattoo_46";
            break;
          case 0x2Eu:
            v20 = "Tattoo_47";
            break;
          case 0x2Fu:
            v20 = "Tattoo_48";
            break;
          case 0x30u:
            v20 = "Tattoo_49";
            break;
          case 0x31u:
            v20 = "Tattoo_50";
            break;
          case 0x32u:
            v20 = "Tattoo_51";
            break;
          case 0x33u:
            v20 = "Tattoo_52";
            break;
          case 0x34u:
            v20 = "Tattoo_53";
            break;
          case 0x35u:
            v20 = "Tattoo_54";
            break;
          case 0x36u:
            v20 = "Tattoo_55";
            break;
          case 0x37u:
            v20 = "Tattoo_56";
            break;
          case 0x38u:
            v20 = "Tattoo_57";
            break;
          case 0x39u:
            v20 = "Tattoo_58";
            break;
          default:
            v20 = nullptr;
            break;
        }
      }
    }
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v42), v20, (int)(uintptr_t)(&v38_alloc3));
    v36 = *(uint32_t *)(*(uint32_t *)(a1 + 4) + 4 * v3) == 1;
    g4_std::string::construct_copy(&v47, &v42);
    if ( byte_20D2560 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2560) != 0 )
    {
      sub_56E5D0(&unk_20D2580);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2560);
      __cxa_atexit((void (*)(void *))sub_57A380, &unk_20D2580, &unk_20D1280);
    }
    v23 = nullptr;
    if ( byte_20D2584 == 0 )
      v23 = &unk_20D2580;
    sub_5867E0(v23, &v47, v36);
    g4_std::string::Destroy(&v47);
    g4_std::string::Destroy(&v42);
    g4_std::string::Destroy(&v41);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_814400  (binary VA: 0x814400)
// Original: sub_814400
// ----------------------------------------------------------------------------
void sub_814400(const void *a1_ptr, int a2, char a3)
{
  int16_t a1 = (int16_t)(uintptr_t)a1_ptr;
  unsigned int v3;
  int v4;
  int v5;
  const char *v6;
  char v7;
  size_t v8;
  uint32_t *v9;
  uint32_t *v10;
  char v11;
  int v12;
  void *v13;
  char *v14;
  void *v15;
  int v16;
  int *v17;
  int v18;
  int v19;
  int v20;
  int *v21;
  char *v22;
  struct alignas(4) PairStrASVal {
    int str;
    uint8_t val[24];
  };
  int v23;
  char *v24;
  uint32_t *v25;
  uint32_t *v26;
  int v27;
  char *v28;
  int v29;
  int v30;
  uint32_t *v31;
  char v32_alloc;
  char v33_alloc0;
  char v33_alloc1;
  char v33_alloc2;
  char v33_alloc3;
  void *v33_str;
  int v34;
  int v35;
  int v36;
  int v37;
  int v38;
  int v39;
  int v40_vec[3];
  alignas(4) uint8_t v43[12];
  alignas(4) uint8_t v44[12];
  PairStrASVal v45_pair;

  v3 = a2;
  if ( a2 >= 0 && a2 < (unsigned int)dword_20D9540 )
  {
    v4 = 72 * a2;
    v31 = *(uint32_t **)(dword_20DDDC0 + 864);
    v28 = (char *)sub_AC5E50(v31, *(uint32_t *)(dword_20D9530 + 72 * a2 + 8));
    v5 = dword_20D9530 + 72 * a2;
    v30 = *(uint32_t *)(v5 + 44);
    v6 = sub_AC5E50(v31, *(uint32_t *)(v5 + 12));
    v33_str = &dword_213B814;
    v7 = a3;
    if ( v30 == 1 )
    {
      sub_AF1D00(v31, (int)(uintptr_t)&v33_str, v6, **(uint32_t **)(dword_20D9530 + v4 + 40));
      v7 = a3;
    }
    else if ( v30 > 1 )
    {
      v24 = (char *)v6;
      v8 = strlen(v6);
      g4_std_compat::string_assign((int)(uintptr_t)(&v33_str), v24, v8);
      v7 = a3;
    }
    if ( v7 != 0 )
    {
      v40_vec[0] = 0;
      v40_vec[1] = 0;
      v40_vec[2] = 0;
      v43[0] = 1;
      v43[1] = 0;
      v43[4] = 1;
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v35), "isTrophy", (int)(uintptr_t)(&v32_alloc));
      g4_std::string::construct_copy(&v45_pair.str, &v35);
      v45_pair.val[0] = 0;
      v45_pair.val[1] = 0;
      gameswf::ASValue::opAssign((gameswf::ASValue::Self *)v45_pair.val, (const gameswf::ASValue::Self *)v43);
      if ( v40_vec[1] == v40_vec[2] )
      {
        g4_std::vector_pair_string_gameswf_ASVa_e7213d::M_insert_aux(
          v40_vec,
          v40_vec[1],
          &v45_pair.str);
      }
      else
      {
        v16 = 0;
        if ( v40_vec[1] != 0 )
        {
          v27 = v40_vec[1];
          g4_std::string::construct_copy(v40_vec[1], &v45_pair.str);
          *(uint8_t *)(v27 + 4) = 0;
          *(uint8_t *)(v27 + 5) = 0;
          gameswf::ASValue::opAssign((gameswf::ASValue::Self *)(v27 + 4), (const gameswf::ASValue::Self *)v45_pair.val);
          v16 = v40_vec[1];
        }
        v40_vec[1] = v16 + 16;
      }
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v45_pair.val);
      g4_std::string::Destroy(&v45_pair.str);
      g4_std::string::Destroy(&v35);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v43);
      v44[0] = 0;
      v44[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v44, *(const char **)(dword_20D9530 + v4 + 16));
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v36), (char *)&unk_1B15112, (int)(uintptr_t)(&v33_alloc0));
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v37), v28, (int)(uintptr_t)(&v33_alloc1));
      if ( byte_20D5D70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5D70) != 0 )
      {
        sub_785A60(&dword_20D5D78);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5D70);
        __cxa_atexit((void (*)(void *))sub_785B80, &dword_20D5D78, &unk_20D1280);
      }
      v17 = nullptr;
      if ( byte_20D5D7C == 0 )
        v17 = (int *)(&dword_20D5D78);
      sub_7E2D40(
        (int)(uintptr_t)(v17),
        (int)(uintptr_t)("RewardDialog"),
        (int)(uintptr_t)(&v33_str),
        (int)(uintptr_t)(&v37),
        (int)(uintptr_t)(&v36),
        0,
        (gameswf::ASValue::Self *)v44,
        (int)(uintptr_t)(v40_vec),
        0);
      g4_std::string::Destroy(&v37);
      g4_std::string::Destroy(&v36);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v44);
      v18 = v40_vec[0];
      if ( v40_vec[1] != v40_vec[0] )
      {
        v19 = v40_vec[0];
        v20 = v40_vec[1];
        do
        {
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v19 + 4));
          v23 = v19;
          v19 += 16;
          g4_std::string::Destroy(v23);
        }
        while ( v20 != v19 );
        v3 = a2;
        v4 = 72 * a2;
        v18 = v40_vec[0];
      }
      if ( v18 != 0 )
        sub_4EB870(v18);
    }
    if ( byte_20D2450 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2450) != 0 )
    {
      sub_557B70(&unk_20D2460);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2450);
      __cxa_atexit((void (*)(void *))sub_550A70, &unk_20D2460, &unk_20D1280);
    }
    v9 = nullptr;
    if ( byte_20D2464 == 0 )
      v9 = (uint32_t *)(&unk_20D2460);
    v25 = v9;
    if ( (uint8_t)sub_557AC0(1) != 0 && v25[42] != 0 )
    {
      v29 = *(uint32_t *)(dword_20D9530 + v4 + 24);
      if ( byte_20D2450 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2450) != 0 )
      {
        sub_557B70(&unk_20D2460);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2450);
        __cxa_atexit((void (*)(void *))sub_550A70, &unk_20D2460, &unk_20D1280);
      }
      v10 = nullptr;
      if ( byte_20D2464 == 0 )
        v10 = (uint32_t *)(&unk_20D2460);
      v26 = v10;
      v11 = sub_557AC0(1);
      v12 = 0;
      if ( v11 != 0 )
        v12 = v26[42];
      sub_512140(v12, v29);
    }
    if ( v3 < dword_20D9540 )
    {
      switch ( v3 )
      {
        case 0u:
          v22 = "Trophy_1";
          break;
        case 1u:
          v22 = "Trophy_2";
          break;
        case 2u:
          v22 = "Trophy_3";
          break;
        case 3u:
          v22 = "Trophy_4";
          break;
        case 4u:
          v22 = "Trophy_5";
          break;
        case 5u:
          v22 = "Trophy_6";
          break;
        case 6u:
          v22 = "Trophy_7";
          break;
        case 7u:
          v22 = "Trophy_39";
          break;
        case 8u:
          v22 = "Trophy_8";
          break;
        case 9u:
          v22 = "Trophy_9";
          break;
        case 0xAu:
          v22 = "Trophy_10";
          break;
        case 0xBu:
          v22 = "Trophy_11";
          break;
        case 0xCu:
          v22 = "Trophy_12";
          break;
        case 0xDu:
          v22 = "Trophy_40";
          break;
        case 0xEu:
          v22 = "Trophy_33";
          break;
        case 0xFu:
          v22 = "Trophy_42";
          break;
        case 0x10u:
          v22 = "Trophy_14";
          break;
        case 0x11u:
          v22 = "Trophy_13";
          break;
        case 0x12u:
          v22 = "Trophy_15";
          break;
        case 0x13u:
          v22 = "Trophy_16";
          break;
        case 0x14u:
          v22 = "Trophy_17";
          break;
        case 0x15u:
          v22 = "Trophy_25";
          break;
        case 0x16u:
          v22 = "Trophy_18";
          break;
        case 0x17u:
          v22 = "Trophy_19";
          break;
        case 0x18u:
          v22 = "Trophy_20";
          break;
        case 0x19u:
          v22 = "Trophy_30";
          break;
        case 0x1Au:
          v22 = "Trophy_35";
          break;
        case 0x1Bu:
          v22 = "Trophy_21";
          break;
        case 0x1Cu:
          v22 = "Trophy_22";
          break;
        case 0x1Du:
          v22 = "Trophy_23";
          break;
        case 0x1Eu:
          v22 = "Trophy_24";
          break;
        case 0x1Fu:
          v22 = "Trophy_26";
          break;
        case 0x20u:
          v22 = "Trophy_27";
          break;
        case 0x21u:
          v22 = "Trophy_28";
          break;
        case 0x22u:
          v22 = "Trophy_29";
          break;
        case 0x23u:
          v22 = "Trophy_44";
          break;
        case 0x24u:
          v22 = "Trophy_31";
          break;
        case 0x25u:
          v22 = "Trophy_32";
          break;
        case 0x26u:
          v22 = "Trophy_36";
          break;
        case 0x27u:
          v22 = "Trophy_37";
          break;
        case 0x28u:
          v22 = "Trophy_38";
          break;
        case 0x29u:
          v22 = "Trophy_43";
          break;
        case 0x2Au:
          v22 = "Trophy_45";
          break;
        case 0x2Bu:
          v22 = "Trophy_47";
          break;
        case 0x2Cu:
          v22 = "Trophy_48";
          break;
        case 0x2Du:
          v22 = "Trophy_49";
          break;
        case 0x2Eu:
          v22 = "Trophy_50";
          break;
        case 0x2Fu:
          v22 = "Trophy_41";
          break;
        case 0x30u:
          v22 = "Trophy_46";
          break;
        case 0x31u:
          v22 = "Trophy_34";
          break;
        case 0x32u:
          v22 = "Trophy_51";
          break;
        case 0x33u:
          v22 = "Trophy_52";
          break;
        case 0x34u:
          v22 = "Trophy_53";
          break;
        default:
          v22 = nullptr;
          break;
      }
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v38), v22, (int)(uintptr_t)(&v33_alloc2));
      if ( byte_20D4218 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4218) != 0 )
      {
        sub_561950(&dword_20D4220);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4218);
        __cxa_atexit((void (*)(void *))sub_552870, &dword_20D4220, &unk_20D1280);
      }
      v21 = nullptr;
      if ( byte_20D4224 == 0 )
        v21 = (int *)(&dword_20D4220);
      sub_5722E0(v21, 2, &v38, 0);
      g4_std::string::Destroy(&v38);
    }
    if ( byte_20D13A8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
    {
      sub_52A480(&unk_20D13C0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
      __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
    }
    v13 = nullptr;
    if ( byte_20D13C4 == 0 )
      v13 = &unk_20D13C0;
    if ( (uint8_t)sub_4FB000(v13, 16) != 0 )
      sub_B9FBA0(dword_20DDDC0, *(uint32_t *)(dword_20D9530 + v4 + 28), 1);
    v14 = (char *)&unk_1B15112;
    if ( v3 < dword_20D9540 )
    {
      switch ( v3 )
      {
        case 0u:
          v14 = "Trophy_1";
          break;
        case 1u:
          v14 = "Trophy_2";
          break;
        case 2u:
          v14 = "Trophy_3";
          break;
        case 3u:
          v14 = "Trophy_4";
          break;
        case 4u:
          v14 = "Trophy_5";
          break;
        case 5u:
          v14 = "Trophy_6";
          break;
        case 6u:
          v14 = "Trophy_7";
          break;
        case 7u:
          v14 = "Trophy_39";
          break;
        case 8u:
          v14 = "Trophy_8";
          break;
        case 9u:
          v14 = "Trophy_9";
          break;
        case 0xAu:
          v14 = "Trophy_10";
          break;
        case 0xBu:
          v14 = "Trophy_11";
          break;
        case 0xCu:
          v14 = "Trophy_12";
          break;
        case 0xDu:
          v14 = "Trophy_40";
          break;
        case 0xEu:
          v14 = "Trophy_33";
          break;
        case 0xFu:
          v14 = "Trophy_42";
          break;
        case 0x10u:
          v14 = "Trophy_14";
          break;
        case 0x11u:
          v14 = "Trophy_13";
          break;
        case 0x12u:
          v14 = "Trophy_15";
          break;
        case 0x13u:
          v14 = "Trophy_16";
          break;
        case 0x14u:
          v14 = "Trophy_17";
          break;
        case 0x15u:
          v14 = "Trophy_25";
          break;
        case 0x16u:
          v14 = "Trophy_18";
          break;
        case 0x17u:
          v14 = "Trophy_19";
          break;
        case 0x18u:
          v14 = "Trophy_20";
          break;
        case 0x19u:
          v14 = "Trophy_30";
          break;
        case 0x1Au:
          v14 = "Trophy_35";
          break;
        case 0x1Bu:
          v14 = "Trophy_21";
          break;
        case 0x1Cu:
          v14 = "Trophy_22";
          break;
        case 0x1Du:
          v14 = "Trophy_23";
          break;
        case 0x1Eu:
          v14 = "Trophy_24";
          break;
        case 0x1Fu:
          v14 = "Trophy_26";
          break;
        case 0x20u:
          v14 = "Trophy_27";
          break;
        case 0x21u:
          v14 = "Trophy_28";
          break;
        case 0x22u:
          v14 = "Trophy_29";
          break;
        case 0x23u:
          v14 = "Trophy_44";
          break;
        case 0x24u:
          v14 = "Trophy_31";
          break;
        case 0x25u:
          v14 = "Trophy_32";
          break;
        case 0x26u:
          v14 = "Trophy_36";
          break;
        case 0x27u:
          v14 = "Trophy_37";
          break;
        case 0x28u:
          v14 = "Trophy_38";
          break;
        case 0x29u:
          v14 = "Trophy_43";
          break;
        case 0x2Au:
          v14 = "Trophy_45";
          break;
        case 0x2Bu:
          v14 = "Trophy_47";
          break;
        case 0x2Cu:
          v14 = "Trophy_48";
          break;
        case 0x2Du:
          v14 = "Trophy_49";
          break;
        case 0x2Eu:
          v14 = "Trophy_50";
          break;
        case 0x2Fu:
          v14 = "Trophy_41";
          break;
        case 0x30u:
          v14 = "Trophy_46";
          break;
        case 0x31u:
          v14 = "Trophy_34";
          break;
        case 0x32u:
          v14 = "Trophy_51";
          break;
        case 0x33u:
          v14 = "Trophy_52";
          break;
        case 0x34u:
          v14 = "Trophy_53";
          break;
        default:
          v14 = nullptr;
          break;
      }
    }
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v34), v14, (int)(uintptr_t)(&v33_alloc3));
    g4_std::string::construct_copy(&v39, &v34);
    if ( byte_20D2560 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2560) != 0 )
    {
      sub_56E5D0(&unk_20D2580);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2560);
      __cxa_atexit((void (*)(void *))sub_57A380, &unk_20D2580, &unk_20D1280);
    }
    v15 = nullptr;
    if ( byte_20D2584 == 0 )
      v15 = &unk_20D2580;
    sub_5867E0(v15, &v39, 1);
    g4_std::string::Destroy(&v39);
    g4_std::string::Destroy(&v34);
    g4_std::string::Destroy(&v33_str);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_8150F0  (binary VA: 0x8150f0)
// Original: sub_8150F0
// ----------------------------------------------------------------------------
int sub_8150F0(uint32_t *a1)
{
  unsigned int v1;
  unsigned int *v2;
  __m128i *v3;
  int v4;
  unsigned int v5;
  unsigned int v6;
  int result;
  unsigned int i;
  uint32_t **v9;
  std::vector<AbilityManager::Ability *> *v10;
  int v11;
  unsigned int v12;
  const void **v13;
  uint8_t *v14;
  char *v15;
  int v16;
  int v17;
  char *v18;
  int v19;
  int v20;
  char *v21;
  const void **v22;
  const void **v23;
  const void **v24;
  const void **v25;
  uint8_t *v26;
  char *v27;
  int v28;
  char *v29;
  __m128i *v30;
  unsigned int v31;
  unsigned int v32;
  char *v33;

  v1 = dword_20D9F80;
  a1[11] = dword_20D9F80;
  v2 = (unsigned int *)sub_4EBC30(12 * v1 + 4, 1);
  *v2 = v1;
  v3 = (__m128i *)(v2 + 1);
  v31 = v1 - 1;
  v30 = v3;
  if ( v1 != 0 )
  {
    v4 = 4 * (v1 >> 2);
    if ( v1 <= 3 )
      goto LABEL_7;
    if ( v4 == 0 )
      goto LABEL_7;
    v5 = 0;
    do
    {
      ++v5;
      *v3 = g4_m128_from<__m128i>(0LL);
      v3[1] = g4_m128_from<__m128i>(0LL);
      v3[2] = g4_m128_from<__m128i>(0LL);
      v3 += 3;
    }
    while ( v1 >> 2 > v5 );
    v31 -= v4;
    v3 = &v30[3 * (v1 >> 2)];
    if ( v1 != v4 )
    {
LABEL_7:
      v6 = v31;
      do
      {
        --v6;
g4_m128_lane<int32_t>(*(v3), 0) = 0;
g4_m128_lane<int32_t>(*(v3), 1) = 0;
g4_m128_lane<int32_t>(*(v3), 2) = 0;
        v3 = (__m128i *)((char *)v3 + 12);
      }
      while ( v6 != -1 );
    }
  }
  result = (int)(uintptr_t)(v30);
  a1[10] = (uint32_t)(uintptr_t)(v30);
  v32 = a1[9];
  if ( v32 != 0 )
  {
    for ( i = 0; i < v32; ++i )
    {
      v9 = (uint32_t **)(a1[6] + 4 * i);
      result = *(uint32_t *)(dword_20D9F50 + 68 * **v9 + 20);
      if ( result >= 0 && (unsigned int)result < a1[11] )
      {
        v10 = (std::vector<AbilityManager::Ability *> *)(a1[10] + 12 * result);
        v33 = *((char **)v10 + 1);
        if ( v33 == *((char **)v10 + 2) )
        {
          v22 = (const void **)(a1[10] + 12 * result);
          v12 = g4_std::vector_AbilityManager_Ability_05fc6a::M_check_len(v10, 1u, "vector::_M_insert_aux");
          v13 = v22;
          v14 = (uint8_t *)(*v22);
          if ( v12 != 0 )
          {
            if ( v12 > 0x3FFFFFFF )
              sub_18FFEE0(v14, v22);
            v26 = (uint8_t *)(*v22);
            v28 = 4 * v12;
            v29 = (char *)opNew(4 * v12);
            v13 = v22;
            v14 = v26;
          }
          else
          {
            v28 = 0;
            v29 = nullptr;
          }
          v15 = &v29[(v33 - (char *)(v14)) & 0xFFFFFFFC];
          if ( v15 != nullptr )
            *(uint32_t *)v15 = (uint32_t)(uintptr_t)(*v9);
          v16 = 0;
          v17 = (v33 - (char *)((uint8_t *)*v13)) >> 2;
          if ( v17 != 0 )
          {
            v16 = 4 * v17;
            v23 = v13;
            memmove(v29, *v13, 4 * v17);
            v13 = v23;
          }
          v18 = &v29[v16 + 4];
          v19 = 0;
          v20 = ((uint8_t *)v13[1] - (uint8_t *)(v33)) >> 2;
          if ( v20 != 0 )
          {
            v19 = 4 * v20;
            v24 = v13;
            v27 = v18;
            memmove(v18, v33, 4 * v20);
            v18 = v27;
            v13 = v24;
          }
          v21 = &v18[v19];
          if ( *v13 != nullptr )
          {
            v25 = v13;
            opDelete((void *)*v13);
            v13 = v25;
          }
          v13[1] = v21;
          *v13 = v29;
          result = (int)(uintptr_t)(&v29[v28]);
          v13[2] = &v29[v28];
          v32 = a1[9];
        }
        else
        {
          v11 = 0;
          if ( v33 != nullptr )
          {
            *(uint32_t *)v33 = (uint32_t)(uintptr_t)(*v9);
            v11 = *((uint32_t *)v10 + 1);
          }
          result = v11 + 4;
          *((uint32_t *)v10 + 1) = result;
          v32 = a1[9];
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_815380  (binary VA: 0x815380)
// Original: sub_815380
// ----------------------------------------------------------------------------
int sub_815380(uint32_t *a1)
{
  unsigned int v1;
  int v2;
  unsigned int v3;
  int v4;
  uint8_t *v5;
  float v6; // xmm1_4

  v1 = dword_20D9F40;
  a1[5] = dword_20D9F40;
  sub_7F8FE0(a1 + 2, v1);
  if ( a1[5] != 0 )
  {
    v2 = 0;
    v3 = 0;
    do
    {
      v4 = sub_4EBBF0(0x10u, 1);
      *(uint32_t *)v4 = v3;
      *(uint32_t *)(v4 + 8) = 1065353216;
      *(uint32_t *)(v4 + 4) = 0;
      v5 = dword_20D9F30 + v2;
      v2 += 36;
      v6 = *(float *)(v5 + 8);
      *(float *)(v4 + 8) = 0.01f * v6;
      *(float *)(v4 + 12) = *(float *)(v5 + 12) - v6;
      *(uint32_t *)(a1[2] + 4 * v3++) = v4;
    }
    while ( v3 < a1[5] );
  }
  sub_804C00(a1);
  return sub_8150F0(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_815440  (binary VA: 0x815440)
// Original: sub_815440
// ----------------------------------------------------------------------------
int sub_815440(uint32_t *a1)
{
  unsigned int v1;
  void **v2;
  int *v3;
  int v4;
  int v5;
  unsigned int v6;
  int v7;
  unsigned int v8;
  int v9;
  uint8_t *v10;
  float v11; // xmm1_4
  unsigned int v13;

  if ( a1[5] != 0 )
  {
    v1 = 0;
    do
    {
      v2 = (void **)(a1[2] + 4 * v1);
      if ( *v2 != nullptr )
        opDelete(*v2);
      *v2 = nullptr;
      ++v1;
    }
    while ( v1 < a1[5] );
  }
  if ( a1[9] != 0 )
  {
    v13 = 0;
    do
    {
      v3 = (int *)(a1[6] + 4 * v13);
      v4 = *v3;
      if ( *v3 != 0 )
      {
        *(uint32_t *)(v4 + 12) = *(uint32_t *)(v4 + 8);
        g4_std::string::Destroy(v4 + 20);
        if ( *(uint32_t *)(v4 + 8) != 0 )
          opDelete(*(void **)(v4 + 8));
        opDelete((void *)v4);
      }
      ++v13;
      *v3 = 0;
    }
    while ( v13 < a1[9] );
  }
  v5 = a1[2];
  a1[9] = 0;
  a1[3] = v5;
  a1[7] = a1[6];
  v6 = dword_20D9F40;
  a1[5] = dword_20D9F40;
  sub_7F8FE0(a1 + 2, v6);
  if ( a1[5] != 0 )
  {
    v7 = 0;
    v8 = 0;
    do
    {
      v9 = sub_4EBBF0(0x10u, 1);
      *(uint32_t *)v9 = v8;
      *(uint32_t *)(v9 + 8) = 1065353216;
      *(uint32_t *)(v9 + 4) = 0;
      v10 = dword_20D9F30 + v7;
      v7 += 36;
      v11 = *(float *)(v10 + 8);
      *(float *)(v9 + 8) = 0.01f * v11;
      *(float *)(v9 + 12) = *(float *)(v10 + 12) - v11;
      *(uint32_t *)(a1[2] + 4 * v8++) = v9;
    }
    while ( v8 < a1[5] );
  }
  sub_804C00(a1);
  return sub_8150F0(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_8155A0  (binary VA: 0x8155a0)
// Original: sub_8155A0
// ----------------------------------------------------------------------------
int sub_8155A0(void *a1)
{
  new (a1) AbilityManager();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_8156B0  (binary VA: 0x8156b0)
// Original: sub_8156B0
// ----------------------------------------------------------------------------
void sub_8156B0(uint32_t *a1, int a2)
{
  char *src;
  int v3;
  unsigned int v4;
  int v5;
  char *dest;
  char *v7;
  int v8;
  int v9;
  int v10;
  int v11;
  void *v12;
  char *v13;
  int v14;
  int v15;
  int v16;
  int v17;
  char *v18;
  char *v19;
  char *v20;
  uint8_t *v21;
  char *v22;

  if ( a2 != 0 )
  {
    *(uint32_t *)(a2 + 4) = (uint32_t)(uintptr_t)(a1);
    src = (char *)a1[3];
    if ( src == (char *)a1[4] )
    {
      v4 = g4_std::vector_AbilityManager_AbilityDe_814ac8::M_check_len(
             (std::vector<AbilityManager::AbilityDefinition *> *)(a1 + 2),
             1u,
             "vector::_M_insert_aux");
      v5 = 0;
      v21 = (uint8_t *)a1[2];
      dest = nullptr;
      if ( v4 != 0 )
      {
        if ( v4 > 0x3FFFFFFF )
          sub_18FFEE0(0, 0);
        v14 = 4 * v4;
        dest = (char *)opNew(4 * v4);
        v5 = v14;
      }
      v7 = &dest[(src - (char *)(v21)) & 0xFFFFFFFC];
      if ( v7 != nullptr )
        *(uint32_t *)v7 = a2;
      v8 = 0;
      v9 = (int)(uintptr_t)(&src[-a1[2]]) >> 2;
      if ( v9 != 0 )
      {
        v8 = 4 * v9;
        v18 = dest;
        v15 = v5;
        memmove(dest, (const void *)a1[2], 4 * v9);
        v5 = v15;
        dest = v18;
      }
      v22 = &dest[v8 + 4];
      v10 = 0;
      v11 = ((int32_t)(a1[3] - (int)(uintptr_t)(src))) >> 2;
      if ( v11 != 0 )
      {
        v10 = 4 * v11;
        v19 = dest;
        v16 = v5;
        memmove(v22, src, 4 * v11);
        v5 = v16;
        dest = v19;
      }
      v12 = (void *)a1[2];
      v13 = &v22[v10];
      if ( v12 != nullptr )
      {
        v20 = dest;
        v17 = v5;
        opDelete(v12);
        v5 = v17;
        dest = v20;
      }
      a1[2] = (uint32_t)(uintptr_t)(dest);
      a1[3] = (uint32_t)(uintptr_t)(v13);
      a1[4] = (uint32_t)(uintptr_t)(&dest[v5]);
    }
    else
    {
      v3 = 0;
      if ( src != nullptr )
      {
        *(uint32_t *)src = a2;
        v3 = a1[3];
      }
      a1[3] = v3 + 4;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_815830  (binary VA: 0x815830)
// Original: sub_815830
// ----------------------------------------------------------------------------
int sub_815830(int a1, int *a2, int *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_815830)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_815E40  (binary VA: 0x815e40)
// Original: sub_815E40
// ----------------------------------------------------------------------------
int sub_815E40(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_815e40)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_816F40  (binary VA: 0x816f40)
// Original: sub_816F40
// ----------------------------------------------------------------------------
int sub_816F40(int a1, int a2)
{
  int result;
  size_t v4;
  int v5;
  volatile int32_t *v6;
  void *v7;
  int v8;
  char *s;
  size_t v10;
  int v11;
  volatile int32_t *v12;
  int v14;
  void (*v15)(volatile int32_t *, void *, int);
  uint32_t v16[3];
  volatile int32_t *v17;
  alignas(4) uint8_t v18[12];
  alignas(16) uint8_t v19[228];

  v14 = 20 * a2;
  {
    // x86: fs = app->[0x340]->[0x20]; fs->vtbl[3](sret, fs, path = dword_20D9010[a2].name (+12, stride 20))
    uint32_t g4_fs = *(uint32_t *)(*(uint32_t *)(dword_20DDDC0 + 832) + 32);
    char *g4_path = *(char **)(*(uint32_t *)&dword_20D9010 + v14 + 12);
    (*(void (**)(volatile int32_t **, uint32_t, char *))(*(uint32_t *)g4_fs + 12))(&v17, g4_fs, g4_path);
  }
  result = (int)(uintptr_t)(v17);
  if ( v17 != nullptr )
  {
    v4 = G4_VCALL<int>(v17, 32);
    v5 = opNewArray(v4);
    v6 = v17;
    v7 = (void *)v5;
    v15 = *(void (**)(volatile int32_t *, void *, int))(*v17 + 12);
    v8 = G4_VCALL<int>(v17, 32);
    v15(v6, v7, v8);
    sub_B7F7C0((int)(uintptr_t)v19);
    sub_B80500((int *)v18, (int)(uintptr_t)v19, (char *)v7, (size_t)G4_VCALL<int>(v17, 32), 0x74u, 0); // doc.load_buffer(buf, size, 0x74)
    sub_804290(*(uint32_t **)(a1 + 12));
    sub_B7CE80((uint32_t *)v16, (int)(uintptr_t)v19, (glf::Self *)"data"); // doc.child("data")
    sub_815E40(*(uint32_t *)(a1 + 12), (int)v16[0]);
    *(uint32_t *)(a1 + 24) = a2;
    if ( v7 != nullptr )
      opDeleteArray(v7);
    s = *(char **)(dword_20D9010 + v14 + 8);
    v10 = strlen(s);
    g4_std_compat::string_assign(a1 + 16, s, v10);
    v11 = dword_20D9010 + v14;
    *(uint8_t *)(a1 + 20) = *(uint32_t *)(dword_20D9010 + v14 + 16) == 0;
    *(uint8_t *)(a1 + 21) = *(uint32_t *)(v11 + 16) == 2;
    sub_B7F610(v19);
    v12 = v17;
    if ( v17 != nullptr )
    {
      result = __sync_fetch_and_add(v17 + 1, 0xFFFFFFFF);
      if ( result == 1 )
      {
        G4_VCALL<void>(v12, 8);
        return G4_VCALL<int>(v12, 4);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_817110  (binary VA: 0x817110)
// Original: sub_817110
// ----------------------------------------------------------------------------
int sub_817110(int a1, int a2)
{
  int result;

  result = a1;
  if ( a2 >= 0 && a2 < (unsigned int)dword_20D9020 )
    return sub_816F40(a1, a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_817140  (binary VA: 0x817140)
// Original: sub_817140
// ----------------------------------------------------------------------------
int sub_817140(int a1)
{
  int result;

  result = a1;
  if ( dword_20D9020 != 0 )
    return sub_816F40(a1, 0);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_817170  (binary VA: 0x817170)
// Original: sub_817170
// ----------------------------------------------------------------------------
int sub_817170(int a1)
{
  int result;
  int v2;

  result = a1;
  v2 = *(uint32_t *)(a1 + 24);
  if ( v2 >= 0 && v2 < (unsigned int)dword_20D9020 )
    return sub_816F40(a1, v2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_8171A0  (binary VA: 0x8171a0)
// Original: sub_8171A0
// ----------------------------------------------------------------------------
uint32_t * sub_8171A0(uint32_t *a1, int a2, int *a3, int *a4)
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
    if ( a3 != (int *)(uintptr_t)(&dword_20D7CC4) )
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
  sub_1904970(v11, v4, a3, &dword_20D7CC4);
  ++dword_20D7CD4;
  *a1 = (uint32_t)(uintptr_t)(v4);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_8172C0  (binary VA: 0x8172c0)
// Original: sub_8172C0
// ----------------------------------------------------------------------------
int sub_8172C0(int a1, int *a2)
{
  int *v3;
  unsigned int v4;
  int *v5;
  char v6; // bp
  unsigned int v7;
  int v9;
  int *v11;
  uint32_t v12[8];

  v3 = (int *)dword_20D7CC8;
  if ( dword_20D7CC8 == 0 )
  {
    v3 = (int *)(&dword_20D7CC4);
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
    sub_8171A0(v12, 0, v11, a2);
LABEL_13:
    v9 = v12[0];
    *(uint8_t *)(a1 + 4) = 1;
    *(uint32_t *)a1 = v9;
    return a1;
  }
LABEL_10:
  if ( (int *)dword_20D7CCC == v3 )
  {
    sub_8171A0(v12, 0, v3, a2);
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
// Function: sub_8173A0  (binary VA: 0x8173a0)
// Original: sub_8173A0
// ----------------------------------------------------------------------------
int sub_8173A0(uint32_t *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_8173a0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_8176F0  (binary VA: 0x8176f0)
// Original: sub_8176F0
// ----------------------------------------------------------------------------
uint32_t * sub_8176F0(uint32_t *a1, int a2, int a3, int a4)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_8176f0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_8180E0  (binary VA: 0x8180e0)
// Original: sub_8180E0
// ----------------------------------------------------------------------------
uint32_t * sub_8180E0(uint32_t *a1, int a2, int *a3, int *a4)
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
// Function: sub_818200  (binary VA: 0x818200)
// Original: sub_818200
// ----------------------------------------------------------------------------
int sub_818200(int a1, int *a2)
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
    sub_8180E0(v12, 0, v11, a2);
LABEL_13:
    v9 = v12[0];
    *(uint8_t *)(a1 + 4) = 1;
    *(uint32_t *)a1 = v9;
    return a1;
  }
LABEL_10:
  if ( (int *)dword_20D7CE4 == v3 )
  {
    sub_8180E0(v12, 0, v3, a2);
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
// Function: sub_8182E0  (binary VA: 0x8182e0)
// Original: sub_8182E0
// ----------------------------------------------------------------------------
long double sub_8182E0(const void *a1_raw, const char *s, char a3)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int v3;
  float v4; // xmm0_4
  int v5;

  v3 = sub_5A5890(s, 0x5D65262Eu);
  v4 = 1.0;
  if ( v3 >= 0 && (unsigned int)v3 < *(uint32_t *)(a1 + 20) )
  {
    v5 = *(uint32_t *)(*(uint32_t *)(a1 + 8) + 4 * v3);
    if ( a3 != 0 )
      return (float)(0.01f * *(float *)(dword_20D9F30 + 36 * *(uint32_t *)v5 + 8));
    else
      return *(float *)(v5 + 8);
  }
  return v4;
}

// ----------------------------------------------------------------------------
// Function: sub_818380  (binary VA: 0x818380)
// Original: sub_818380
// ----------------------------------------------------------------------------
int sub_818380(int a1, char *s)
{
  int v2;

  v2 = sub_5A5890(s, 0xDA2498A3);
  return sub_8063C0(a1, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_8183B0  (binary VA: 0x8183b0)
// Original: sub_8183B0
// ----------------------------------------------------------------------------
int sub_8183B0(int a1, char *s)
{
  int v3;
  int result; // xmm0_4

  v3 = sub_5A5890(s, 0x5D65262Eu);
  result = 1065353216;
  if ( v3 >= 0 && (unsigned int)v3 < *(uint32_t *)(a1 + 20) )
    return *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 8) + 4 * v3) + 8);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_818410  (binary VA: 0x818410)
// Original: sub_818410
// ----------------------------------------------------------------------------
long double sub_818410(int a1, int a2)
{
  long double result; // fst7
  int v3;

  result = 1.0;
  if ( a2 != 0 )
  {
    result = (float)1.0;
    if ( G4_VCALL<uint8_t>(a2, 80) != 0 )
    {
      v3 = G4_VCALL<int>(a2, 28) - 4;
      result = (float)1.0;
      switch ( v3 )
      {
        case 0:
        case 1:
          result = COERCE_FLOAT(sub_8183B0(a1, "LandVehicle_Acceleration"));
          break;
        case 2:
        case 3:
        case 6:
          result = COERCE_FLOAT(sub_8183B0(a1, "SeaVehicle_Acceleration"));
          break;
        case 4:
        case 5:
        case 7:
        case 8:
          result = COERCE_FLOAT(sub_8183B0(a1, "AirVehicle_Acceleration"));
          break;
        default:
          return result;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_8184F0  (binary VA: 0x8184f0)
// Original: sub_8184F0
// ----------------------------------------------------------------------------
long double sub_8184F0(int a1, int a2)
{
  long double result; // fst7
  int v3;

  result = 1.0;
  if ( a2 != 0 )
  {
    result = (float)1.0;
    if ( G4_VCALL<uint8_t>(a2, 80) != 0 )
    {
      v3 = G4_VCALL<int>(a2, 28) - 4;
      result = (float)1.0;
      switch ( v3 )
      {
        case 0:
        case 1:
          result = COERCE_FLOAT(sub_8183B0(a1, "LandVehicle_TopSpeed"));
          break;
        case 2:
        case 3:
        case 6:
          result = COERCE_FLOAT(sub_8183B0(a1, "SeaVehicle_TopSpeed"));
          break;
        case 4:
        case 5:
        case 7:
        case 8:
          result = COERCE_FLOAT(sub_8183B0(a1, "AirVehicle_TopSpeed"));
          break;
        default:
          return result;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_8185D0  (binary VA: 0x8185d0)
// Original: sub_8185D0
// ----------------------------------------------------------------------------
long double sub_8185D0(int a1, int a2)
{
  long double result; // fst7
  int v3;

  result = 1.0;
  if ( a2 != 0 )
  {
    result = (float)1.0;
    if ( G4_VCALL<uint8_t>(a2, 80) != 0 )
    {
      v3 = G4_VCALL<int>(a2, 28) - 4;
      result = (float)1.0;
      switch ( v3 )
      {
        case 0:
        case 1:
          result = COERCE_FLOAT(sub_8183B0(a1, "LandVehicle_Health"));
          break;
        case 2:
        case 3:
        case 6:
          result = COERCE_FLOAT(sub_8183B0(a1, "SeaVehicle_Health"));
          break;
        case 4:
        case 5:
        case 7:
        case 8:
          result = COERCE_FLOAT(sub_8183B0(a1, "AirVehicle_Health"));
          break;
        default:
          return result;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_818890  (binary VA: 0x818890)
// Original: sub_818890
// ----------------------------------------------------------------------------
int sub_818890(int a1)
{
  *(uint8_t *)(a1 + 4) = 1;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_8188B0  (binary VA: 0x8188b0)
// Original: sub_8188B0
// ----------------------------------------------------------------------------
int sub_8188B0(int a1)
{
  *(uint8_t *)(a1 + 4) = 1;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_8188D0  (binary VA: 0x8188d0)
// Original: sub_8188D0
// ----------------------------------------------------------------------------
int sub_8188D0(int a1)
{
  return *(uint32_t *)(a1 + 8);
}

// ----------------------------------------------------------------------------
// Function: sub_8188E0  (binary VA: 0x8188e0)
// Original: sub_8188E0
// ----------------------------------------------------------------------------
int sub_8188E0()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: nullsub_285  (binary VA: 0x8188f8)
// Original: nullsub_285
// ----------------------------------------------------------------------------
void nullsub_285()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_818900  (binary VA: 0x818900)
// Original: sub_818900
// ----------------------------------------------------------------------------
int sub_818900(int a1)
{
  *(uint8_t *)(a1 + 4) = 1;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_818920  (binary VA: 0x818920)
// Original: sub_818920
// ----------------------------------------------------------------------------
int sub_818920(int a1)
{
  *(uint8_t *)(a1 + 4) = 1;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_818940  (binary VA: 0x818940)
// Original: sub_818940
// ----------------------------------------------------------------------------
uint32_t * sub_818940(uint32_t *a1, int a2, uint32_t *a3)
{
  (void)a2;
  reinterpret_cast<ConstValue<G4CurveVec4> *>(a1)->ConstValue<G4CurveVec4>::Set(
      0.0f, *reinterpret_cast<const G4CurveVec4 *>(a3));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_818960  (binary VA: 0x818960)
// Original: sub_818960
// ----------------------------------------------------------------------------
uint32_t * sub_818960(uint32_t *a1, uint32_t *a2)
{
  *reinterpret_cast<G4CurveVec4 *>(a1) =
      reinterpret_cast<const ConstValue<G4CurveVec4> *>(a2)->ConstValue<G4CurveVec4>::Get(0.0f);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_286  (binary VA: 0x818998)
// Original: nullsub_286
// ----------------------------------------------------------------------------
void nullsub_286()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_8189A0  (binary VA: 0x8189a0)
// Original: sub_8189A0
// ----------------------------------------------------------------------------
uint32_t * sub_8189A0(uint32_t *a1, int a2, uint32_t *a3)
{
  (void)a2;
  reinterpret_cast<ConstValue<G4Vec3f> *>(a1)->ConstValue<G4Vec3f>::Set(
      0.0f, *reinterpret_cast<const G4Vec3f *>(a3));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_8189C0  (binary VA: 0x8189c0)
// Original: sub_8189C0
// ----------------------------------------------------------------------------
uint32_t * sub_8189C0(uint32_t *a1, uint32_t *a2)
{
  *reinterpret_cast<G4Vec3f *>(a1) =
      reinterpret_cast<const ConstValue<G4Vec3f> *>(a2)->ConstValue<G4Vec3f>::Get(0.0f);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_287  (binary VA: 0x8189e8)
// Original: nullsub_287
// ----------------------------------------------------------------------------
void nullsub_287()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_8189F0  (binary VA: 0x8189f0)
// Original: sub_8189F0
// ----------------------------------------------------------------------------
int sub_8189F0(int a1, int a2, uint32_t *a3)
{
  (void)a2;
  reinterpret_cast<ConstValue<G4CurveVec2> *>(static_cast<uintptr_t>(a1))->ConstValue<G4CurveVec2>::Set(
      0.0f, *reinterpret_cast<const G4CurveVec2 *>(a3));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_818A10  (binary VA: 0x818a10)
// Original: sub_818A10
// ----------------------------------------------------------------------------
uint32_t * sub_818A10(uint32_t *a1, int a2)
{
  *reinterpret_cast<G4CurveVec2 *>(a1) =
      reinterpret_cast<const ConstValue<G4CurveVec2> *>(static_cast<uintptr_t>(a2))->ConstValue<G4CurveVec2>::Get(0.0f);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_288  (binary VA: 0x818a38)
// Original: nullsub_288
// ----------------------------------------------------------------------------
void nullsub_288()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_818A40  (binary VA: 0x818a40)
// Original: sub_818A40
// ----------------------------------------------------------------------------
int sub_818A40(int a1, int a2, uint32_t *a3)
{
  (void)a2;
  reinterpret_cast<ConstValue<float> *>(static_cast<uintptr_t>(a1))->ConstValue<float>::Set(
      0.0f, *reinterpret_cast<const float *>(a3));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_818A50  (binary VA: 0x818a50)
// Original: sub_818A50
// ----------------------------------------------------------------------------
long double sub_818A50(int a1)
{
  return reinterpret_cast<const ConstValue<float> *>(static_cast<uintptr_t>(a1))->ConstValue<float>::Get(0.0f);
}

// ----------------------------------------------------------------------------
// Function: nullsub_289  (binary VA: 0x818a68)
// Original: nullsub_289
// ----------------------------------------------------------------------------
void nullsub_289()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_818B30  (binary VA: 0x818b30)
// Original: sub_818B30
// ----------------------------------------------------------------------------
void sub_818B30(uint8_t *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  a1[4] = 1;
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_818B60  (binary VA: 0x818b60)
// Original: sub_818B60
// ----------------------------------------------------------------------------
void sub_818B60(uint8_t *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  a1[4] = 1;
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_818B90  (binary VA: 0x818b90)
// Original: sub_818B90
// ----------------------------------------------------------------------------
void sub_818B90(uint8_t *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  a1[4] = 1;
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_818BC0  (binary VA: 0x818bc0)
// Original: sub_818BC0
// ----------------------------------------------------------------------------
void sub_818BC0(uint8_t *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  a1[4] = 1;
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_aabbox3d_float_GameAlloc_fbdedc::Destroy  (binary VA: 0x818bf0)
// Original: std::vector<glitch::core::aabbox3d<float>,GameAllocator<glitch::core::aabbox3d<float>>>::~vector
// ----------------------------------------------------------------------------
void g4_std::vector_aabbox3d_float_GameAlloc_fbdedc::Destroy(std::vector<glitch::core::aabbox3d<float>, GameAllocator<glitch::core::aabbox3d<float>>> *self)
{
  if ( *(uint32_t *)self != 0 )
    sub_4EB870(*(uint32_t *)self);
}

// ----------------------------------------------------------------------------
// Function: sub_818C20  (binary VA: 0x818c20)
// Original: sub_818C20
// ----------------------------------------------------------------------------
int sub_818C20(int a1, int a2, float a3)
{
  *reinterpret_cast<G4CurveVec4 *>(static_cast<uintptr_t>(a1)) =
      reinterpret_cast<const CurveValue<G4CurveVec4> *>(static_cast<uintptr_t>(a2))->CurveValue<G4CurveVec4>::Get(a3);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_818D50  (binary VA: 0x818d50)
// Original: sub_818D50
// ----------------------------------------------------------------------------
float * sub_818D50(float *a1, int a2, float a3)
{
  *reinterpret_cast<G4Vec3f *>(a1) =
      reinterpret_cast<const CurveValue<G4Vec3f> *>(static_cast<uintptr_t>(a2))->CurveValue<G4Vec3f>::Get(a3);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_818E90  (binary VA: 0x818e90)
// Original: sub_818E90
// ----------------------------------------------------------------------------
float * sub_818E90(float *a1, int a2, float a3)
{
  *reinterpret_cast<G4CurveVec2 *>(a1) =
      reinterpret_cast<const CurveValue<G4CurveVec2> *>(static_cast<uintptr_t>(a2))->CurveValue<G4CurveVec2>::Get(a3);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_818FA0  (binary VA: 0x818fa0)
// Original: sub_818FA0
// ----------------------------------------------------------------------------
long double sub_818FA0(int a1, float a2)
{
  return reinterpret_cast<const CurveValue<float> *>(static_cast<uintptr_t>(a1))->CurveValue<float>::Get(a2);
}

// ----------------------------------------------------------------------------
// Function: sub_819060  (binary VA: 0x819060)
// Original: sub_819060
// ----------------------------------------------------------------------------
int sub_819060(uint32_t *a1, float a2, uint32_t *a3)
{
  reinterpret_cast<CurveValue<G4CurveVec2> *>(a1)->CurveValue<G4CurveVec2>::Set(
      a2, *reinterpret_cast<const G4CurveVec2 *>(a3));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_8192D0  (binary VA: 0x8192d0)
// Original: sub_8192D0
// ----------------------------------------------------------------------------
int sub_8192D0(uint32_t *a1, float a2, int *a3)
{
  reinterpret_cast<CurveValue<float> *>(a1)->CurveValue<float>::Set(
      a2, *reinterpret_cast<const float *>(a3));
  return *a3;
}

// ----------------------------------------------------------------------------
// Function: sub_819500  (binary VA: 0x819500)
// Original: sub_819500
// ----------------------------------------------------------------------------
int sub_819500(uint32_t *a1, float a2, uint32_t *a3)
{
  reinterpret_cast<CurveValue<G4Vec3f> *>(a1)->CurveValue<G4Vec3f>::Set(
      a2, *reinterpret_cast<const G4Vec3f *>(a3));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_819930  (binary VA: 0x819930)
// Original: sub_819930
// ----------------------------------------------------------------------------
const char * sub_819930(int a1)
{
  const char *result;

  switch ( a1 )
  {
    case 0:
      result = "Tattoo_1";
      break;
    case 1:
      result = "Tattoo_2";
      break;
    case 2:
      result = "Tattoo_3";
      break;
    case 3:
      result = "Tattoo_4";
      break;
    case 4:
      result = "Tattoo_5";
      break;
    case 5:
      result = "Tattoo_6";
      break;
    case 6:
      result = "Tattoo_7";
      break;
    case 7:
      result = "Tattoo_8";
      break;
    case 8:
      result = "Tattoo_9";
      break;
    case 9:
      result = "Tattoo_10";
      break;
    case 10:
      result = "Tattoo_11";
      break;
    case 11:
      result = "Tattoo_12";
      break;
    case 12:
      result = "Tattoo_13";
      break;
    case 13:
      result = "Tattoo_14";
      break;
    case 14:
      result = "Tattoo_15";
      break;
    case 15:
      result = "Tattoo_16";
      break;
    case 16:
      result = "Tattoo_17";
      break;
    case 17:
      result = "Tattoo_18";
      break;
    case 18:
      result = "Tattoo_19";
      break;
    case 19:
      result = "Tattoo_20";
      break;
    case 20:
      result = "Tattoo_21";
      break;
    case 21:
      result = "Tattoo_22";
      break;
    case 22:
      result = "Tattoo_23";
      break;
    case 23:
      result = "Tattoo_24";
      break;
    case 24:
      result = "Tattoo_25";
      break;
    case 25:
      result = "Tattoo_26";
      break;
    case 26:
      result = "Tattoo_27";
      break;
    case 27:
      result = "Tattoo_28";
      break;
    case 28:
      result = "Tattoo_29";
      break;
    case 29:
      result = "Tattoo_30";
      break;
    case 30:
      result = "Tattoo_31";
      break;
    case 31:
      result = "Tattoo_32";
      break;
    case 32:
      result = "Tattoo_33";
      break;
    case 33:
      result = "Tattoo_34";
      break;
    case 34:
      result = "Tattoo_35";
      break;
    case 35:
      result = "Tattoo_36";
      break;
    case 36:
      result = "Tattoo_37";
      break;
    case 37:
      result = "Tattoo_38";
      break;
    case 38:
      result = "Tattoo_39";
      break;
    case 39:
      result = "Tattoo_40";
      break;
    case 40:
      result = "Tattoo_41";
      break;
    case 41:
      result = "Tattoo_42";
      break;
    case 42:
      result = "Tattoo_43";
      break;
    case 43:
      result = "Tattoo_44";
      break;
    case 44:
      result = "Tattoo_45";
      break;
    case 45:
      result = "Tattoo_46";
      break;
    case 46:
      result = "Tattoo_47";
      break;
    case 47:
      result = "Tattoo_48";
      break;
    case 48:
      result = "Tattoo_49";
      break;
    case 49:
      result = "Tattoo_50";
      break;
    case 50:
      result = "Tattoo_51";
      break;
    case 51:
      result = "Tattoo_52";
      break;
    case 52:
      result = "Tattoo_53";
      break;
    case 53:
      result = "Tattoo_54";
      break;
    case 54:
      result = "Tattoo_55";
      break;
    case 55:
      result = "Tattoo_56";
      break;
    case 56:
      result = "Tattoo_57";
      break;
    case 57:
      result = "Tattoo_58";
      break;
    default:
      result = nullptr;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_81A110  (binary VA: 0x81a110)
// Original: sub_81A110
// ----------------------------------------------------------------------------
long double sub_81A110(int a1, int a2, int a3)
{
  long double result; // fst7
  int v4;
  int v5;

  result = 0.0;
  v4 = *(uint32_t *)(a1 + 12);
  if ( a2 >> 3 < (unsigned int)(((int32_t)(*(uint32_t *)(a1 + 16) - v4)) >> 2) )
  {
    v5 = *(uint32_t *)(v4 + 4 * (a2 >> 3));
    if ( v5 != 0 )
    {
      float t;
      memcpy(&t, &a3, sizeof(t));
      return (*(long double (**)(uint32_t, float))(**(uint32_t **)(v5 + 8) + 4))(*(uint32_t *)(v5 + 8), t);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_81A160  (binary VA: 0x81a160)
// Original: sub_81A160
// ----------------------------------------------------------------------------
int sub_81A160(int a1, int a2, int a3, int a4)
{
  int result;
  int v4;
  int v5;
  int64_t v6;

  result = a1;
  v4 = *(uint32_t *)(a2 + 24);
  if ( a3 >> 3 < (unsigned int)((*(uint32_t *)(a2 + 28) - v4) >> 2) && (v5 = *(uint32_t *)(v4 + 4 * (a3 >> 3))) != 0 )
  {
    (*(void (**)(int64_t *, int, int))(**(uint32_t **)(v5 + 8) + 4))(&v6, (int)(uintptr_t)(*(uint32_t **)(v5 + 8)), (int)(uintptr_t)(a4));
    *(uint64_t *)a1 = v6;
    return a1;
  }
  else
  {
    *(uint32_t *)a1 = 0;
    *(uint32_t *)(a1 + 4) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_81A1F0  (binary VA: 0x81a1f0)
// Original: sub_81A1F0
// ----------------------------------------------------------------------------
uint32_t * sub_81A1F0(uint32_t *a1, int a2, int a3, int a4)
{
  uint32_t *result;
  int v4;
  int v5;
  uint32_t v6[3];

  result = a1;
  v4 = *(uint32_t *)(a2 + 36);
  if ( a3 >> 3 < (unsigned int)((*(uint32_t *)(a2 + 40) - v4) >> 2) && (v5 = *(uint32_t *)(v4 + 4 * (a3 >> 3))) != 0 )
  {
    (*(void (**)(uint32_t *, int, int))(**(uint32_t **)(v5 + 8) + 4))(v6, (int)(uintptr_t)(*(uint32_t **)(v5 + 8)), (int)(uintptr_t)(a4));
    *a1 = v6[0];
    a1[1] = v6[1];
    a1[2] = v6[2];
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
// Function: sub_81A290  (binary VA: 0x81a290)
// Original: sub_81A290
// ----------------------------------------------------------------------------
double * sub_81A290(double *a1, int a2, int a3, int a4)
{
  double *result;
  int v4;
  int v5;
  double *v6;
  alignas(16) uint32_t v7[8];

  v7[7] = (uint32_t)(uintptr_t)(&a1);
  result = a1;
  v4 = *(uint32_t *)(a2 + 48);
  if ( a3 >> 3 < (unsigned int)((*(uint32_t *)(a2 + 52) - v4) >> 2) && (v5 = *(uint32_t *)(v4 + 4 * (a3 >> 3))) != 0 )
  {
    v6 = a1;
    (*(void (**)(uint32_t *, int, int))(**(uint32_t **)(v5 + 8) + 4))(v7, (int)(uintptr_t)(*(uint32_t **)(v5 + 8)), (int)(uintptr_t)(a4));
    *(uint32_t *)v6 = v7[0];
    *((uint32_t *)v6 + 1) = v7[1];
    *((uint32_t *)v6 + 2) = v7[2];
    *((uint32_t *)v6 + 3) = v7[3];
    return v6;
  }
  else
  {
    _mm_storel_ps(a1, g4_m128_from<__m128>(0LL));
    _mm_storel_ps(result + 1, g4_m128_from<__m128>(0LL));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_81A330  (binary VA: 0x81a330)
// Original: sub_81A330
// ----------------------------------------------------------------------------
void sub_81A330(int a1, float *a2)
{
  char *v2;
  long double v3; // fst7
  char *v4;
  float v5; // xmm0_4
  float v6; // xmm0_4
  float v7; // xmm0_4
  float v8; // xmm0_4
  char *v9;
  char *v10;
  double v11;
  double v12;
  double v13;
  union {
    alignas(16) uint8_t _g4_raw[12];
    char *_m0;
    struct { uint8_t _p[4]; char *_m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
  } _g4_u0;
  char *&v14 = _g4_u0._m0;
  char *&v15 = _g4_u0._s1._m;
  int &v16 = _g4_u0._s2._m;

  v14 = nullptr;
  v15 = nullptr;
  v16 = 0;
  v2 = (char *)sub_B7D310(a1);
  sub_80A380((int *)&v14, v2);
  v13 = strtod((const char *)*((uint32_t *)v14 + 3), nullptr);
  v12 = strtod((const char *)*((uint32_t *)v14 + 2), nullptr);
  v11 = strtod((const char *)*((uint32_t *)v14 + 1), nullptr);
  v3 = strtod((const char *)*(uint32_t *)v14, nullptr);
  v4 = v15;
  v5 = v3;
  *a2 = v5;
  v6 = v11;
  a2[1] = v6;
  v7 = v12;
  a2[2] = v7;
  v8 = v13;
  a2[3] = v8;
  v9 = v14;
  if ( v4 != v14 )
  {
    do
    {
      v10 = v9;
      v9 += 4;
      g4_std::string::Destroy(v10);
    }
    while ( v4 != v9 );
    v9 = v14;
  }
  if ( v9 != nullptr )
    opDelete(v9);
}

// ----------------------------------------------------------------------------
// Function: sub_81A450  (binary VA: 0x81a450)
// Original: sub_81A450
// ----------------------------------------------------------------------------
void sub_81A450(int a1, float *a2)
{
  char *v2;
  long double v3; // fst7
  char *v4;
  float v5; // xmm0_4
  float v6; // xmm0_4
  char *v7;
  char *v8;
  double v9;
  union {
    alignas(16) uint8_t _g4_raw[12];
    char *_m0;
    struct { uint8_t _p[4]; char *_m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
  } _g4_u0;
  char *&v10 = _g4_u0._m0;
  char *&v11 = _g4_u0._s1._m;
  int &v12 = _g4_u0._s2._m;

  v10 = nullptr;
  v11 = nullptr;
  v12 = 0;
  v2 = (char *)sub_B7D310(a1);
  sub_80A380((int *)&v10, v2);
  v9 = strtod((const char *)*((uint32_t *)v10 + 1), nullptr);
  v3 = strtod((const char *)*(uint32_t *)v10, nullptr);
  v4 = v11;
  v5 = v3;
  *a2 = v5;
  v6 = v9;
  a2[1] = v6;
  v7 = v10;
  if ( v4 != v10 )
  {
    do
    {
      v8 = v7;
      v7 += 4;
      g4_std::string::Destroy(v8);
    }
    while ( v4 != v7 );
    v7 = v10;
  }
  if ( v7 != nullptr )
    opDelete(v7);
}

// ----------------------------------------------------------------------------
// Function: sub_81BC40  (binary VA: 0x81bc40)
// Original: sub_81BC40
// ----------------------------------------------------------------------------
int sub_81BC40(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_81bc40)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_AbilityManager_Ability_05fc6a::M_check_len  (binary VA: 0x81c280)
// Original: std::vector<AbilityManager::Ability *>::_M_check_len
// ----------------------------------------------------------------------------
int g4_std::vector_AbilityManager_Ability_05fc6a::M_check_len(std::vector<AbilityManager::Ability *> *self, unsigned int a2, char *a3)
{
  int v3;
  unsigned int v4;
  int result;
  bool v6;
  unsigned int v7;

  v3 = a2;
  v4 = ((int32_t)(*((uint32_t *)self + 1) - *(uint32_t *)self)) >> 2;
  if ( 0x3FFFFFFF - v4 < a2 )
    sub_1900180(a3);
  result = 0x3FFFFFFF;
  if ( v4 >= a2 )
    v3 = ((int32_t)(*((uint32_t *)self + 1) - *(uint32_t *)self)) >> 2;
  v6 = __CFADD__(v4, v3);
  v7 = v4 + v3;
  if ( !v6 && v7 <= 0x3FFFFFFF )
    return v7;
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_AbilityManager_AbilityDe_814ac8::M_check_len  (binary VA: 0x81c2e0)
// Original: std::vector<AbilityManager::AbilityDefinition *>::_M_check_len
// ----------------------------------------------------------------------------
int g4_std::vector_AbilityManager_AbilityDe_814ac8::M_check_len(std::vector<AbilityManager::AbilityDefinition *> *self, unsigned int a2, char *a3)
{
  int v3;
  unsigned int v4;
  int result;
  bool v6;
  unsigned int v7;

  v3 = a2;
  v4 = ((int32_t)(*((uint32_t *)self + 1) - *(uint32_t *)self)) >> 2;
  if ( 0x3FFFFFFF - v4 < a2 )
    sub_1900180(a3);
  result = 0x3FFFFFFF;
  if ( v4 >= a2 )
    v3 = ((int32_t)(*((uint32_t *)self + 1) - *(uint32_t *)self)) >> 2;
  v6 = __CFADD__(v4, v3);
  v7 = v4 + v3;
  if ( !v6 && v7 <= 0x3FFFFFFF )
    return v7;
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_Value_float_allocator_Va_94be13::M_fill_insert  (binary VA: 0x81c340)
// Original: std::vector<Value<float> *,std::allocator<Value<float> *>>::_M_fill_insert
// ----------------------------------------------------------------------------
void g4_std::vector_Value_float_allocator_Va_94be13::M_fill_insert(int a1, unsigned int *src, unsigned int a3, unsigned int *a4)
{
  unsigned int *v4;
  unsigned int v5;
  unsigned int v6;
  unsigned int *v7;
  unsigned int v8;
  unsigned int v9;
  unsigned int j;
  __m128i v11;
  __m128i *v12;
  unsigned int v13;
  unsigned int *v14;
  int v15;
  int v16;
  unsigned int *v17;
  unsigned int v18;
  unsigned int v19;
  unsigned int k;
  unsigned int v21;
  __m128i v22;
  unsigned int v23;
  __m128i *v24;
  unsigned int v25;
  int v26;
  int v27;
  bool v28;
  unsigned int v29;
  int v30;
  unsigned int v31;
  unsigned int v32;
  unsigned int *v33;
  unsigned int v34;
  unsigned int i;
  __m128i v36;
  __m128i *v37;
  unsigned int v38;
  int v39;
  int v40;
  int v41;
  char *v42;
  int v43;
  int v44;
  char *v45;
  size_t v46;
  int v47;
  int v48;
  unsigned int *v49;
  int v50;
  char *v51;
  unsigned int v52;
  unsigned int *v53;
  unsigned int m;
  __m128i v55;
  unsigned int v56;
  __m128i *v57;
  unsigned int *v58;
  int v59;
  unsigned int v60;
  unsigned int v61;
  int v62;
  int v63;
  unsigned int v64;
  unsigned int v65;
  unsigned int v66;
  unsigned int *v67;
  __m128i *v68;
  __m128i *v69;
  unsigned int *v70;
  char *v71;
  unsigned int v72;
  unsigned int v73;
  unsigned int v74;
  unsigned int v75;

  if ( a3 == 0 )
    return;
  v4 = *(unsigned int **)(a1 + 4);
  v70 = v4;
  if ( a3 > ((int32_t)(*(uint32_t *)(a1 + 8) - (int)(uintptr_t)(v4))) >> 2 )
  {
    v25 = ((int32_t)((int)(uintptr_t)(v4) - *(uint32_t *)a1)) >> 2;
    if ( a3 > 0x3FFFFFFF - v25 )
      sub_1900180("vector::_M_fill_insert");
    v26 = a3;
    if ( v25 >= a3 )
      v26 = ((int32_t)((int)(uintptr_t)(v4) - *(uint32_t *)a1)) >> 2;
    v27 = ((int)(uintptr_t)(src) - *(uint32_t *)a1) >> 2;
    v28 = __CFADD__(v26, v25);
    v29 = v26 + v25;
    if ( v28 || v29 > 0x3FFFFFFF )
    {
      v59 = -4;
      v46 = 0xFFFFFFFC;
    }
    else
    {
      if ( v29 == 0 )
      {
        v71 = nullptr;
        v59 = 0;
        v30 = 0;
LABEL_39:
        v31 = *a4;
        v32 = a3;
        v33 = (unsigned int *)(v30 + 4 * v27);
        v67 = v33;
        v34 = -((uint8_t)((uint8_t)(uintptr_t)(v33) & 0xF) >> 2) & 3;
        if ( v34 > a3 )
          v34 = a3;
        if ( v34 == 0 )
          goto LABEL_83;
        for ( i = 0; i < v34; ++i )
        {
          --v32;
          *v33++ = v31;
        }
        if ( a3 != v34 )
        {
LABEL_83:
          v61 = a3 - v34;
          v65 = (a3 - v34) >> 2;
          v63 = 4 * v65;
          if ( 4 * v65 == 0 )
            goto LABEL_84;
          v36 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v31), 0);
          v37 = (__m128i *)&v67[v34];
          v38 = 0;
          do
          {
            ++v38;
            *v37++ = v36;
          }
          while ( v38 < v65 );
          v32 -= v63;
          v33 += 4 * v65;
          if ( v61 != v63 )
          {
LABEL_84:
            do
            {
              --v32;
              *v33++ = v31;
            }
            while ( v32 != 0 );
          }
        }
        v39 = a1;
        v40 = 0;
        v41 = ((int)(uintptr_t)(src) - *(uint32_t *)a1) >> 2;
        if ( v41 != 0 )
        {
          v40 = 4 * v41;
          memmove(v71, *(const void **)a1, 4 * v41);
          v39 = a1;
        }
        v42 = &v71[4 * a3 + v40];
        v43 = 0;
        v44 = ((int32_t)(*(uint32_t *)(v39 + 4) - (int)(uintptr_t)(src))) >> 2;
        if ( v44 != 0 )
        {
          v43 = 4 * v44;
          memmove(v42, src, 4 * v44);
          v39 = a1;
        }
        v45 = &v42[v43];
        if ( *(uint32_t *)v39 != 0 )
          opDelete(*(void **)v39);
        *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v71);
        *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v45);
        *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&v71[v59]);
        return;
      }
      v59 = 4 * v29;
      v46 = 4 * v29;
    }
    v30 = opNew(v46);
    v71 = (char *)v30;
    goto LABEL_39;
  }
  v5 = *a4;
  v66 = v4 - src;
  if ( a3 >= v66 )
  {
    v6 = a3 - v66;
    v7 = *(unsigned int **)(a1 + 4);
    v72 = a3 - v66;
    if ( a3 == v66 )
      goto LABEL_17;
    v8 = -((uint8_t)((uint8_t)(uintptr_t)(v4) & 0xF) >> 2) & 3;
    if ( v8 > v6 )
      v8 = a3 - v66;
    if ( v8 != 0 )
    {
      v9 = a3 - v66;
      for ( j = 0; j < v8; ++j )
      {
        --v9;
        *v7++ = v5;
      }
      if ( v72 == v8 )
      {
LABEL_16:
        v6 = a3 - v66;
        v7 = *(unsigned int **)(a1 + 4);
LABEL_17:
        v14 = &v7[v6];
        *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v14);
        if ( v66 != 0 )
        {
          v15 = v66;
          memmove(v14, src, 4 * v66);
          v16 = a1;
          v14 = *(unsigned int **)(a1 + 4);
        }
        else
        {
          v15 = 0;
          v16 = a1;
        }
        *(uint32_t *)(v16 + 4) = (uint32_t)(uintptr_t)(&v14[v15]);
        if ( v70 != src )
        {
          v17 = src;
          v18 = ((unsigned int)((char *)v70 - (char *)(src + 1)) >> 2) + 1;
          v19 = -((uint8_t)((uint8_t)(uintptr_t)(src) & 0xF) >> 2) & 3;
          if ( v19 > v18 )
            v19 = ((unsigned int)((char *)v70 - (char *)(src + 1)) >> 2) + 1;
          if ( v19 == 0 )
            goto LABEL_26;
          for ( k = 0; k < v19; ++k )
            *v17++ = v5;
          if ( v18 != v19 )
          {
LABEL_26:
            v73 = v18 - v19;
            v21 = (v18 - v19) >> 2;
            if ( 4 * v21 == 0 )
              goto LABEL_85;
            v22 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v5), 0);
            v69 = (__m128i *)&src[v19];
            v23 = 0;
            v24 = v69;
            do
            {
              ++v23;
              *v24++ = v22;
            }
            while ( v23 < v21 );
            v17 += 4 * v21;
            if ( v73 != 4 * v21 )
            {
LABEL_85:
              do
                *v17++ = v5;
              while ( v70 != v17 );
            }
          }
        }
        return;
      }
    }
    else
    {
      v9 = a3 - v66;
      v7 = *(unsigned int **)(a1 + 4);
    }
    v60 = v72 - v8;
    v64 = (v72 - v8) >> 2;
    v62 = 4 * v64;
    if ( 4 * v64 == 0 )
      goto LABEL_86;
    v11 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v5), 0);
    v12 = (__m128i *)&v70[v8];
    v13 = 0;
    do
    {
      ++v13;
      *v12++ = v11;
    }
    while ( v13 < v64 );
    v9 -= v62;
    v7 += 4 * v64;
    if ( v60 != v62 )
    {
LABEL_86:
      do
      {
        --v9;
        *v7++ = v5;
      }
      while ( v9 != 0 );
    }
    goto LABEL_16;
  }
  v47 = a3;
  v48 = *(uint32_t *)(a1 + 4);
  v49 = &v4[-a3];
  if ( (int)(4 * a3) >> 2 != 0 )
  {
    memmove(v70, &v70[-a3], 4 * ((int)(4 * a3) >> 2));
    v49 = &v70[-a3];
    v48 = *(uint32_t *)(a1 + 4);
  }
  v50 = v49 - src;
  *(uint32_t *)(a1 + 4) = v47 * 4 + v48;
  if ( v50 != 0 )
    memmove(&v70[-v50], src, 4 * v50);
  v51 = (char *)&src[v47];
  if ( v51 != (char *)src )
  {
    v52 = -((uint8_t)((uint8_t)(uintptr_t)(src) & 0xF) >> 2) & 3;
    v74 = ((unsigned int)(v51 - (char *)(src + 1)) >> 2) + 1;
    if ( v74 <= v52 )
      v52 = ((unsigned int)(v51 - (char *)(src + 1)) >> 2) + 1;
    v53 = src;
    if ( v52 == 0 )
      goto LABEL_87;
    for ( m = 0; m < v52; ++m )
      *v53++ = v5;
    if ( v74 != v52 )
    {
LABEL_87:
      v75 = v74 - v52;
      if ( 4 * (v75 >> 2) == 0 )
        goto LABEL_88;
      v55 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v5), 0);
      v68 = (__m128i *)&src[v52];
      v56 = 0;
      v57 = v68;
      do
      {
        ++v56;
        *v57++ = v55;
      }
      while ( v56 < v75 >> 2 );
      v53 += 4 * (v75 >> 2);
      if ( v75 != 4 * (v75 >> 2) )
      {
LABEL_88:
        do
        {
          *v53 = v5;
          v58 = v53 + 1;
          if ( v51 == (char *)v58 )
            break;
          *v58 = v5;
          v53 = v58 + 1;
        }
        while ( v51 != (char *)v53 );
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_Value_vector2d_float_all_c77bdf::M_fill_insert  (binary VA: 0x81c8a0)
// Original: std::vector<Value<glitch::core::vector2d<float>> *,std::allocator<Value<glitch::core::vector2d<float>> *>>::_M_fill_insert
// ----------------------------------------------------------------------------
unsigned int * g4_std::vector_Value_vector2d_float_all_c77bdf::M_fill_insert(int a1, unsigned int *src, unsigned int a3, unsigned int *a4)
{
  unsigned int *result;
  unsigned int *v5;
  unsigned int v6;
  unsigned int v7;
  unsigned int *v8;
  unsigned int v9;
  unsigned int v10;
  unsigned int j;
  __m128i v12;
  __m128i *v13;
  unsigned int v14;
  unsigned int *v15;
  int v16;
  int v17;
  unsigned int v18;
  unsigned int v19;
  unsigned int k;
  unsigned int v21;
  __m128i v22;
  unsigned int v23;
  __m128i *v24;
  unsigned int v25;
  int v26;
  int v27;
  bool v28;
  unsigned int v29;
  int v30;
  unsigned int v31;
  unsigned int v32;
  unsigned int *v33;
  unsigned int v34;
  unsigned int i;
  __m128i v36;
  __m128i *v37;
  unsigned int v38;
  int v39;
  int v40;
  int v41;
  char *v42;
  int v43;
  int v44;
  char *v45;
  size_t v46;
  int v47;
  int v48;
  unsigned int *v49;
  int v50;
  char *v51;
  unsigned int v52;
  unsigned int m;
  __m128i v54;
  unsigned int v55;
  __m128i *v56;
  int v57;
  unsigned int v58;
  unsigned int v59;
  int v60;
  int v61;
  unsigned int v62;
  unsigned int v63;
  unsigned int v64;
  unsigned int *v65;
  __m128i *v66;
  __m128i *v67;
  unsigned int *v68;
  char *v69;
  unsigned int v70;
  unsigned int v71;
  unsigned int v72;
  unsigned int v73;

  result = (unsigned int *)a3;
  if ( a3 == 0 )
    return result;
  v5 = *(unsigned int **)(a1 + 4);
  v68 = v5;
  if ( a3 > ((int32_t)(*(uint32_t *)(a1 + 8) - (int)(uintptr_t)(v5))) >> 2 )
  {
    v25 = ((int32_t)((int)(uintptr_t)(v5) - *(uint32_t *)a1)) >> 2;
    if ( a3 > 0x3FFFFFFF - v25 )
      sub_1900180("vector::_M_fill_insert");
    v26 = a3;
    if ( v25 >= a3 )
      v26 = ((int32_t)((int)(uintptr_t)(v5) - *(uint32_t *)a1)) >> 2;
    v27 = ((int)(uintptr_t)(src) - *(uint32_t *)a1) >> 2;
    v28 = __CFADD__(v26, v25);
    v29 = v26 + v25;
    if ( v28 || v29 > 0x3FFFFFFF )
    {
      v57 = -4;
      v46 = 0xFFFFFFFC;
    }
    else
    {
      if ( v29 == 0 )
      {
        v69 = nullptr;
        v57 = 0;
        v30 = 0;
LABEL_39:
        v31 = *a4;
        v32 = a3;
        v33 = (unsigned int *)(v30 + 4 * v27);
        v65 = v33;
        v34 = -((uint8_t)((uint8_t)(uintptr_t)(v33) & 0xF) >> 2) & 3;
        if ( v34 > a3 )
          v34 = a3;
        if ( v34 == 0 )
          goto LABEL_83;
        for ( i = 0; i < v34; ++i )
        {
          --v32;
          *v33++ = v31;
        }
        if ( a3 != v34 )
        {
LABEL_83:
          v59 = a3 - v34;
          v63 = (a3 - v34) >> 2;
          v61 = 4 * v63;
          if ( 4 * v63 == 0 )
            goto LABEL_84;
          v36 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v31), 0);
          v37 = (__m128i *)&v65[v34];
          v38 = 0;
          do
          {
            ++v38;
            *v37++ = v36;
          }
          while ( v38 < v63 );
          v32 -= v61;
          v33 += 4 * v63;
          if ( v59 != v61 )
          {
LABEL_84:
            do
            {
              --v32;
              *v33++ = v31;
            }
            while ( v32 != 0 );
          }
        }
        v39 = a1;
        v40 = 0;
        v41 = ((int)(uintptr_t)(src) - *(uint32_t *)a1) >> 2;
        if ( v41 != 0 )
        {
          v40 = 4 * v41;
          memmove(v69, *(const void **)a1, 4 * v41);
          v39 = a1;
        }
        v42 = &v69[4 * a3 + v40];
        v43 = 0;
        v44 = ((int32_t)(*(uint32_t *)(v39 + 4) - (int)(uintptr_t)(src))) >> 2;
        if ( v44 != 0 )
        {
          v43 = 4 * v44;
          memmove(v42, src, 4 * v44);
          v39 = a1;
        }
        v45 = &v42[v43];
        if ( *(uint32_t *)v39 != 0 )
          opDelete(*(void **)v39);
        *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v69);
        *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v45);
        *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&v69[v57]);
        return (unsigned int *)&v69[v57];
      }
      v57 = 4 * v29;
      v46 = 4 * v29;
    }
    v30 = opNew(v46);
    v69 = (char *)v30;
    goto LABEL_39;
  }
  v6 = *a4;
  v64 = v5 - src;
  if ( a3 >= v64 )
  {
    v7 = a3 - v64;
    v8 = *(unsigned int **)(a1 + 4);
    v70 = a3 - v64;
    if ( a3 == v64 )
      goto LABEL_17;
    v9 = -((uint8_t)((uint8_t)(uintptr_t)(v5) & 0xF) >> 2) & 3;
    if ( v9 > v7 )
      v9 = a3 - v64;
    if ( v9 != 0 )
    {
      v10 = a3 - v64;
      for ( j = 0; j < v9; ++j )
      {
        --v10;
        *v8++ = v6;
      }
      if ( v70 == v9 )
      {
LABEL_16:
        v7 = a3 - v64;
        v8 = *(unsigned int **)(a1 + 4);
LABEL_17:
        v15 = &v8[v7];
        *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v15);
        if ( v64 != 0 )
        {
          v16 = v64;
          memmove(v15, src, 4 * v64);
          v17 = a1;
          v15 = *(unsigned int **)(a1 + 4);
        }
        else
        {
          v16 = 0;
          v17 = a1;
        }
        result = &v15[v16];
        *(uint32_t *)(v17 + 4) = (uint32_t)(uintptr_t)(result);
        if ( v68 != src )
        {
          result = src;
          v18 = ((unsigned int)((char *)v68 - (char *)(src + 1)) >> 2) + 1;
          v19 = -((uint8_t)((uint8_t)(uintptr_t)(src) & 0xF) >> 2) & 3;
          if ( v19 > v18 )
            v19 = ((unsigned int)((char *)v68 - (char *)(src + 1)) >> 2) + 1;
          if ( v19 == 0 )
            goto LABEL_26;
          for ( k = 0; k < v19; ++k )
            *result++ = v6;
          if ( v18 != v19 )
          {
LABEL_26:
            v71 = v18 - v19;
            v21 = (v18 - v19) >> 2;
            if ( 4 * v21 == 0 )
              goto LABEL_85;
            v22 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v6), 0);
            v67 = (__m128i *)&src[v19];
            v23 = 0;
            v24 = v67;
            do
            {
              ++v23;
              *v24++ = v22;
            }
            while ( v23 < v21 );
            result += 4 * v21;
            if ( v71 != 4 * v21 )
            {
LABEL_85:
              do
                *result++ = v6;
              while ( v68 != result );
            }
          }
        }
        return result;
      }
    }
    else
    {
      v10 = a3 - v64;
      v8 = *(unsigned int **)(a1 + 4);
    }
    v58 = v70 - v9;
    v62 = (v70 - v9) >> 2;
    v60 = 4 * v62;
    if ( 4 * v62 == 0 )
      goto LABEL_86;
    v12 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v6), 0);
    v13 = (__m128i *)&v68[v9];
    v14 = 0;
    do
    {
      ++v14;
      *v13++ = v12;
    }
    while ( v14 < v62 );
    v10 -= v60;
    v8 += 4 * v62;
    if ( v58 != v60 )
    {
LABEL_86:
      do
      {
        --v10;
        *v8++ = v6;
      }
      while ( v10 != 0 );
    }
    goto LABEL_16;
  }
  v47 = a3;
  v48 = *(uint32_t *)(a1 + 4);
  v49 = &v5[-a3];
  if ( (int)(4 * a3) >> 2 != 0 )
  {
    memmove(v68, &v68[-a3], 4 * ((int)(4 * a3) >> 2));
    v49 = &v68[-a3];
    v48 = *(uint32_t *)(a1 + 4);
  }
  result = (unsigned int *)(v47 * 4 + v48);
  v50 = v49 - src;
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(result);
  if ( v50 != 0 )
    result = (unsigned int *)memmove(&v68[-v50], src, 4 * v50);
  v51 = (char *)&src[v47];
  if ( v51 != (char *)src )
  {
    v52 = -((uint8_t)((uint8_t)(uintptr_t)(src) & 0xF) >> 2) & 3;
    v72 = ((unsigned int)(v51 - (char *)(src + 1)) >> 2) + 1;
    if ( v72 <= v52 )
      v52 = ((unsigned int)(v51 - (char *)(src + 1)) >> 2) + 1;
    result = src;
    if ( v52 == 0 )
      goto LABEL_87;
    for ( m = 0; m < v52; ++m )
      *result++ = v6;
    if ( v72 != v52 )
    {
LABEL_87:
      v73 = v72 - v52;
      if ( 4 * (v73 >> 2) == 0 )
        goto LABEL_88;
      v54 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v6), 0);
      v66 = (__m128i *)&src[v52];
      v55 = 0;
      v56 = v66;
      do
      {
        ++v55;
        *v56++ = v54;
      }
      while ( v55 < v73 >> 2 );
      result += 4 * (v73 >> 2);
      if ( v73 != 4 * (v73 >> 2) )
      {
LABEL_88:
        do
        {
          *result++ = v6;
          if ( v51 == (char *)result )
            break;
          *result++ = v6;
        }
        while ( v51 != (char *)result );
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_Value_vector3d_float_all_67f0c6::M_fill_insert  (binary VA: 0x81ce00)
// Original: std::vector<Value<glitch::core::vector3d<float>> *,std::allocator<Value<glitch::core::vector3d<float>> *>>::_M_fill_insert
// ----------------------------------------------------------------------------
void g4_std::vector_Value_vector3d_float_all_67f0c6::M_fill_insert(int a1, unsigned int *src, unsigned int a3, unsigned int *a4)
{
  unsigned int *v4;
  unsigned int v5;
  unsigned int v6;
  unsigned int *v7;
  unsigned int v8;
  unsigned int v9;
  unsigned int j;
  __m128i v11;
  __m128i *v12;
  unsigned int v13;
  unsigned int *v14;
  int v15;
  int v16;
  unsigned int *v17;
  unsigned int v18;
  unsigned int v19;
  unsigned int k;
  unsigned int v21;
  __m128i v22;
  unsigned int v23;
  __m128i *v24;
  unsigned int v25;
  int v26;
  int v27;
  bool v28;
  unsigned int v29;
  int v30;
  unsigned int v31;
  unsigned int v32;
  unsigned int *v33;
  unsigned int v34;
  unsigned int i;
  __m128i v36;
  __m128i *v37;
  unsigned int v38;
  int v39;
  int v40;
  int v41;
  char *v42;
  int v43;
  int v44;
  char *v45;
  size_t v46;
  int v47;
  int v48;
  unsigned int *v49;
  int v50;
  char *v51;
  unsigned int v52;
  unsigned int *v53;
  unsigned int m;
  __m128i v55;
  unsigned int v56;
  __m128i *v57;
  unsigned int *v58;
  int v59;
  unsigned int v60;
  unsigned int v61;
  int v62;
  int v63;
  unsigned int v64;
  unsigned int v65;
  unsigned int v66;
  unsigned int *v67;
  __m128i *v68;
  __m128i *v69;
  unsigned int *v70;
  char *v71;
  unsigned int v72;
  unsigned int v73;
  unsigned int v74;
  unsigned int v75;

  if ( a3 == 0 )
    return;
  v4 = *(unsigned int **)(a1 + 4);
  v70 = v4;
  if ( a3 > ((int32_t)(*(uint32_t *)(a1 + 8) - (int)(uintptr_t)(v4))) >> 2 )
  {
    v25 = ((int32_t)((int)(uintptr_t)(v4) - *(uint32_t *)a1)) >> 2;
    if ( a3 > 0x3FFFFFFF - v25 )
      sub_1900180("vector::_M_fill_insert");
    v26 = a3;
    if ( v25 >= a3 )
      v26 = ((int32_t)((int)(uintptr_t)(v4) - *(uint32_t *)a1)) >> 2;
    v27 = ((int)(uintptr_t)(src) - *(uint32_t *)a1) >> 2;
    v28 = __CFADD__(v26, v25);
    v29 = v26 + v25;
    if ( v28 || v29 > 0x3FFFFFFF )
    {
      v59 = -4;
      v46 = 0xFFFFFFFC;
    }
    else
    {
      if ( v29 == 0 )
      {
        v71 = nullptr;
        v59 = 0;
        v30 = 0;
LABEL_39:
        v31 = *a4;
        v32 = a3;
        v33 = (unsigned int *)(v30 + 4 * v27);
        v67 = v33;
        v34 = -((uint8_t)((uint8_t)(uintptr_t)(v33) & 0xF) >> 2) & 3;
        if ( v34 > a3 )
          v34 = a3;
        if ( v34 == 0 )
          goto LABEL_83;
        for ( i = 0; i < v34; ++i )
        {
          --v32;
          *v33++ = v31;
        }
        if ( a3 != v34 )
        {
LABEL_83:
          v61 = a3 - v34;
          v65 = (a3 - v34) >> 2;
          v63 = 4 * v65;
          if ( 4 * v65 == 0 )
            goto LABEL_84;
          v36 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v31), 0);
          v37 = (__m128i *)&v67[v34];
          v38 = 0;
          do
          {
            ++v38;
            *v37++ = v36;
          }
          while ( v38 < v65 );
          v32 -= v63;
          v33 += 4 * v65;
          if ( v61 != v63 )
          {
LABEL_84:
            do
            {
              --v32;
              *v33++ = v31;
            }
            while ( v32 != 0 );
          }
        }
        v39 = a1;
        v40 = 0;
        v41 = ((int)(uintptr_t)(src) - *(uint32_t *)a1) >> 2;
        if ( v41 != 0 )
        {
          v40 = 4 * v41;
          memmove(v71, *(const void **)a1, 4 * v41);
          v39 = a1;
        }
        v42 = &v71[4 * a3 + v40];
        v43 = 0;
        v44 = ((int32_t)(*(uint32_t *)(v39 + 4) - (int)(uintptr_t)(src))) >> 2;
        if ( v44 != 0 )
        {
          v43 = 4 * v44;
          memmove(v42, src, 4 * v44);
          v39 = a1;
        }
        v45 = &v42[v43];
        if ( *(uint32_t *)v39 != 0 )
          opDelete(*(void **)v39);
        *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v71);
        *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v45);
        *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&v71[v59]);
        return;
      }
      v59 = 4 * v29;
      v46 = 4 * v29;
    }
    v30 = opNew(v46);
    v71 = (char *)v30;
    goto LABEL_39;
  }
  v5 = *a4;
  v66 = v4 - src;
  if ( a3 >= v66 )
  {
    v6 = a3 - v66;
    v7 = *(unsigned int **)(a1 + 4);
    v72 = a3 - v66;
    if ( a3 == v66 )
      goto LABEL_17;
    v8 = -((uint8_t)((uint8_t)(uintptr_t)(v4) & 0xF) >> 2) & 3;
    if ( v8 > v6 )
      v8 = a3 - v66;
    if ( v8 != 0 )
    {
      v9 = a3 - v66;
      for ( j = 0; j < v8; ++j )
      {
        --v9;
        *v7++ = v5;
      }
      if ( v72 == v8 )
      {
LABEL_16:
        v6 = a3 - v66;
        v7 = *(unsigned int **)(a1 + 4);
LABEL_17:
        v14 = &v7[v6];
        *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v14);
        if ( v66 != 0 )
        {
          v15 = v66;
          memmove(v14, src, 4 * v66);
          v16 = a1;
          v14 = *(unsigned int **)(a1 + 4);
        }
        else
        {
          v15 = 0;
          v16 = a1;
        }
        *(uint32_t *)(v16 + 4) = (uint32_t)(uintptr_t)(&v14[v15]);
        if ( v70 != src )
        {
          v17 = src;
          v18 = ((unsigned int)((char *)v70 - (char *)(src + 1)) >> 2) + 1;
          v19 = -((uint8_t)((uint8_t)(uintptr_t)(src) & 0xF) >> 2) & 3;
          if ( v19 > v18 )
            v19 = ((unsigned int)((char *)v70 - (char *)(src + 1)) >> 2) + 1;
          if ( v19 == 0 )
            goto LABEL_26;
          for ( k = 0; k < v19; ++k )
            *v17++ = v5;
          if ( v18 != v19 )
          {
LABEL_26:
            v73 = v18 - v19;
            v21 = (v18 - v19) >> 2;
            if ( 4 * v21 == 0 )
              goto LABEL_85;
            v22 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v5), 0);
            v69 = (__m128i *)&src[v19];
            v23 = 0;
            v24 = v69;
            do
            {
              ++v23;
              *v24++ = v22;
            }
            while ( v23 < v21 );
            v17 += 4 * v21;
            if ( v73 != 4 * v21 )
            {
LABEL_85:
              do
                *v17++ = v5;
              while ( v70 != v17 );
            }
          }
        }
        return;
      }
    }
    else
    {
      v9 = a3 - v66;
      v7 = *(unsigned int **)(a1 + 4);
    }
    v60 = v72 - v8;
    v64 = (v72 - v8) >> 2;
    v62 = 4 * v64;
    if ( 4 * v64 == 0 )
      goto LABEL_86;
    v11 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v5), 0);
    v12 = (__m128i *)&v70[v8];
    v13 = 0;
    do
    {
      ++v13;
      *v12++ = v11;
    }
    while ( v13 < v64 );
    v9 -= v62;
    v7 += 4 * v64;
    if ( v60 != v62 )
    {
LABEL_86:
      do
      {
        --v9;
        *v7++ = v5;
      }
      while ( v9 != 0 );
    }
    goto LABEL_16;
  }
  v47 = a3;
  v48 = *(uint32_t *)(a1 + 4);
  v49 = &v4[-a3];
  if ( (int)(4 * a3) >> 2 != 0 )
  {
    memmove(v70, &v70[-a3], 4 * ((int)(4 * a3) >> 2));
    v49 = &v70[-a3];
    v48 = *(uint32_t *)(a1 + 4);
  }
  v50 = v49 - src;
  *(uint32_t *)(a1 + 4) = v47 * 4 + v48;
  if ( v50 != 0 )
    memmove(&v70[-v50], src, 4 * v50);
  v51 = (char *)&src[v47];
  if ( v51 != (char *)src )
  {
    v52 = -((uint8_t)((uint8_t)(uintptr_t)(src) & 0xF) >> 2) & 3;
    v74 = ((unsigned int)(v51 - (char *)(src + 1)) >> 2) + 1;
    if ( v74 <= v52 )
      v52 = ((unsigned int)(v51 - (char *)(src + 1)) >> 2) + 1;
    v53 = src;
    if ( v52 == 0 )
      goto LABEL_87;
    for ( m = 0; m < v52; ++m )
      *v53++ = v5;
    if ( v74 != v52 )
    {
LABEL_87:
      v75 = v74 - v52;
      if ( 4 * (v75 >> 2) == 0 )
        goto LABEL_88;
      v55 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v5), 0);
      v68 = (__m128i *)&src[v52];
      v56 = 0;
      v57 = v68;
      do
      {
        ++v56;
        *v57++ = v55;
      }
      while ( v56 < v75 >> 2 );
      v53 += 4 * (v75 >> 2);
      if ( v75 != 4 * (v75 >> 2) )
      {
LABEL_88:
        do
        {
          *v53 = v5;
          v58 = v53 + 1;
          if ( v51 == (char *)v58 )
            break;
          *v58 = v5;
          v53 = v58 + 1;
        }
        while ( v51 != (char *)v53 );
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_Value_vector4d_float_all_052708::M_fill_insert  (binary VA: 0x81d360)
// Original: std::vector<Value<glitch::core::vector4d<float>> *,std::allocator<Value<glitch::core::vector4d<float>> *>>::_M_fill_insert
// ----------------------------------------------------------------------------
unsigned int * g4_std::vector_Value_vector4d_float_all_052708::M_fill_insert(int a1, unsigned int *src, unsigned int a3, unsigned int *a4)
{
  unsigned int *result;
  unsigned int *v5;
  unsigned int v6;
  unsigned int v7;
  unsigned int *v8;
  unsigned int v9;
  unsigned int v10;
  unsigned int j;
  __m128i v12;
  __m128i *v13;
  unsigned int v14;
  unsigned int *v15;
  int v16;
  int v17;
  unsigned int v18;
  unsigned int v19;
  unsigned int k;
  unsigned int v21;
  __m128i v22;
  unsigned int v23;
  __m128i *v24;
  unsigned int v25;
  int v26;
  int v27;
  bool v28;
  unsigned int v29;
  int v30;
  unsigned int v31;
  unsigned int v32;
  unsigned int *v33;
  unsigned int v34;
  unsigned int i;
  __m128i v36;
  __m128i *v37;
  unsigned int v38;
  int v39;
  int v40;
  int v41;
  char *v42;
  int v43;
  int v44;
  char *v45;
  size_t v46;
  int v47;
  int v48;
  unsigned int *v49;
  int v50;
  char *v51;
  unsigned int v52;
  unsigned int m;
  __m128i v54;
  unsigned int v55;
  __m128i *v56;
  int v57;
  unsigned int v58;
  unsigned int v59;
  int v60;
  int v61;
  unsigned int v62;
  unsigned int v63;
  unsigned int v64;
  unsigned int *v65;
  __m128i *v66;
  __m128i *v67;
  unsigned int *v68;
  char *v69;
  unsigned int v70;
  unsigned int v71;
  unsigned int v72;
  unsigned int v73;

  result = (unsigned int *)a3;
  if ( a3 == 0 )
    return result;
  v5 = *(unsigned int **)(a1 + 4);
  v68 = v5;
  if ( a3 > ((int32_t)(*(uint32_t *)(a1 + 8) - (int)(uintptr_t)(v5))) >> 2 )
  {
    v25 = ((int32_t)((int)(uintptr_t)(v5) - *(uint32_t *)a1)) >> 2;
    if ( a3 > 0x3FFFFFFF - v25 )
      sub_1900180("vector::_M_fill_insert");
    v26 = a3;
    if ( v25 >= a3 )
      v26 = ((int32_t)((int)(uintptr_t)(v5) - *(uint32_t *)a1)) >> 2;
    v27 = ((int)(uintptr_t)(src) - *(uint32_t *)a1) >> 2;
    v28 = __CFADD__(v26, v25);
    v29 = v26 + v25;
    if ( v28 || v29 > 0x3FFFFFFF )
    {
      v57 = -4;
      v46 = 0xFFFFFFFC;
    }
    else
    {
      if ( v29 == 0 )
      {
        v69 = nullptr;
        v57 = 0;
        v30 = 0;
LABEL_39:
        v31 = *a4;
        v32 = a3;
        v33 = (unsigned int *)(v30 + 4 * v27);
        v65 = v33;
        v34 = -((uint8_t)((uint8_t)(uintptr_t)(v33) & 0xF) >> 2) & 3;
        if ( v34 > a3 )
          v34 = a3;
        if ( v34 == 0 )
          goto LABEL_83;
        for ( i = 0; i < v34; ++i )
        {
          --v32;
          *v33++ = v31;
        }
        if ( a3 != v34 )
        {
LABEL_83:
          v59 = a3 - v34;
          v63 = (a3 - v34) >> 2;
          v61 = 4 * v63;
          if ( 4 * v63 == 0 )
            goto LABEL_84;
          v36 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v31), 0);
          v37 = (__m128i *)&v65[v34];
          v38 = 0;
          do
          {
            ++v38;
            *v37++ = v36;
          }
          while ( v38 < v63 );
          v32 -= v61;
          v33 += 4 * v63;
          if ( v59 != v61 )
          {
LABEL_84:
            do
            {
              --v32;
              *v33++ = v31;
            }
            while ( v32 != 0 );
          }
        }
        v39 = a1;
        v40 = 0;
        v41 = ((int)(uintptr_t)(src) - *(uint32_t *)a1) >> 2;
        if ( v41 != 0 )
        {
          v40 = 4 * v41;
          memmove(v69, *(const void **)a1, 4 * v41);
          v39 = a1;
        }
        v42 = &v69[4 * a3 + v40];
        v43 = 0;
        v44 = ((int32_t)(*(uint32_t *)(v39 + 4) - (int)(uintptr_t)(src))) >> 2;
        if ( v44 != 0 )
        {
          v43 = 4 * v44;
          memmove(v42, src, 4 * v44);
          v39 = a1;
        }
        v45 = &v42[v43];
        if ( *(uint32_t *)v39 != 0 )
          opDelete(*(void **)v39);
        *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v69);
        *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v45);
        *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&v69[v57]);
        return (unsigned int *)&v69[v57];
      }
      v57 = 4 * v29;
      v46 = 4 * v29;
    }
    v30 = opNew(v46);
    v69 = (char *)v30;
    goto LABEL_39;
  }
  v6 = *a4;
  v64 = v5 - src;
  if ( a3 >= v64 )
  {
    v7 = a3 - v64;
    v8 = *(unsigned int **)(a1 + 4);
    v70 = a3 - v64;
    if ( a3 == v64 )
      goto LABEL_17;
    v9 = -((uint8_t)((uint8_t)(uintptr_t)(v5) & 0xF) >> 2) & 3;
    if ( v9 > v7 )
      v9 = a3 - v64;
    if ( v9 != 0 )
    {
      v10 = a3 - v64;
      for ( j = 0; j < v9; ++j )
      {
        --v10;
        *v8++ = v6;
      }
      if ( v70 == v9 )
      {
LABEL_16:
        v7 = a3 - v64;
        v8 = *(unsigned int **)(a1 + 4);
LABEL_17:
        v15 = &v8[v7];
        *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v15);
        if ( v64 != 0 )
        {
          v16 = v64;
          memmove(v15, src, 4 * v64);
          v17 = a1;
          v15 = *(unsigned int **)(a1 + 4);
        }
        else
        {
          v16 = 0;
          v17 = a1;
        }
        result = &v15[v16];
        *(uint32_t *)(v17 + 4) = (uint32_t)(uintptr_t)(result);
        if ( v68 != src )
        {
          result = src;
          v18 = ((unsigned int)((char *)v68 - (char *)(src + 1)) >> 2) + 1;
          v19 = -((uint8_t)((uint8_t)(uintptr_t)(src) & 0xF) >> 2) & 3;
          if ( v19 > v18 )
            v19 = ((unsigned int)((char *)v68 - (char *)(src + 1)) >> 2) + 1;
          if ( v19 == 0 )
            goto LABEL_26;
          for ( k = 0; k < v19; ++k )
            *result++ = v6;
          if ( v18 != v19 )
          {
LABEL_26:
            v71 = v18 - v19;
            v21 = (v18 - v19) >> 2;
            if ( 4 * v21 == 0 )
              goto LABEL_85;
            v22 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v6), 0);
            v67 = (__m128i *)&src[v19];
            v23 = 0;
            v24 = v67;
            do
            {
              ++v23;
              *v24++ = v22;
            }
            while ( v23 < v21 );
            result += 4 * v21;
            if ( v71 != 4 * v21 )
            {
LABEL_85:
              do
                *result++ = v6;
              while ( v68 != result );
            }
          }
        }
        return result;
      }
    }
    else
    {
      v10 = a3 - v64;
      v8 = *(unsigned int **)(a1 + 4);
    }
    v58 = v70 - v9;
    v62 = (v70 - v9) >> 2;
    v60 = 4 * v62;
    if ( 4 * v62 == 0 )
      goto LABEL_86;
    v12 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v6), 0);
    v13 = (__m128i *)&v68[v9];
    v14 = 0;
    do
    {
      ++v14;
      *v13++ = v12;
    }
    while ( v14 < v62 );
    v10 -= v60;
    v8 += 4 * v62;
    if ( v58 != v60 )
    {
LABEL_86:
      do
      {
        --v10;
        *v8++ = v6;
      }
      while ( v10 != 0 );
    }
    goto LABEL_16;
  }
  v47 = a3;
  v48 = *(uint32_t *)(a1 + 4);
  v49 = &v5[-a3];
  if ( (int)(4 * a3) >> 2 != 0 )
  {
    memmove(v68, &v68[-a3], 4 * ((int)(4 * a3) >> 2));
    v49 = &v68[-a3];
    v48 = *(uint32_t *)(a1 + 4);
  }
  result = (unsigned int *)(v47 * 4 + v48);
  v50 = v49 - src;
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(result);
  if ( v50 != 0 )
    result = (unsigned int *)memmove(&v68[-v50], src, 4 * v50);
  v51 = (char *)&src[v47];
  if ( v51 != (char *)src )
  {
    v52 = -((uint8_t)((uint8_t)(uintptr_t)(src) & 0xF) >> 2) & 3;
    v72 = ((unsigned int)(v51 - (char *)(src + 1)) >> 2) + 1;
    if ( v72 <= v52 )
      v52 = ((unsigned int)(v51 - (char *)(src + 1)) >> 2) + 1;
    result = src;
    if ( v52 == 0 )
      goto LABEL_87;
    for ( m = 0; m < v52; ++m )
      *result++ = v6;
    if ( v72 != v52 )
    {
LABEL_87:
      v73 = v72 - v52;
      if ( 4 * (v73 >> 2) == 0 )
        goto LABEL_88;
      v54 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v6), 0);
      v66 = (__m128i *)&src[v52];
      v55 = 0;
      v56 = v66;
      do
      {
        ++v55;
        *v56++ = v54;
      }
      while ( v55 < v73 >> 2 );
      result += 4 * (v73 >> 2);
      if ( v73 != 4 * (v73 >> 2) )
      {
LABEL_88:
        do
        {
          *result++ = v6;
          if ( v51 == (char *)result )
            break;
          *result++ = v6;
        }
        while ( v51 != (char *)result );
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_float_pair_float_const_f_157d15::M_erase  (binary VA: 0x81d8c0)
// Original: std::_Rb_tree<float,std::pair<float const,float>,std::_Select1st<std::pair<float const,float>>,std::less<float>,std::allocator<std::pair<float const,float>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_float_pair_float_const_f_157d15::M_erase(const void *a1, uint32_t *a2)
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
                                      g4_std::Rb_tree_float_pair_float_const_f_157d15::M_erase(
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
// Function: sub_81DA70  (binary VA: 0x81da70)
// Original: sub_81DA70
// ----------------------------------------------------------------------------
int sub_81DA70(int a1)
{
  reinterpret_cast<CurveValue<float> *>(static_cast<uintptr_t>(a1))->CurveValue<float>::Clear();
  return a1 + 8;
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_float_pair_float_const_v_84037a::M_erase  (binary VA: 0x81dad0)
// Original: std::_Rb_tree<float,std::pair<float const,glitch::core::vector2d<float>>,std::_Select1st<std::pair<float const,glitch::core::vector2d<float>>>,std::less<float>,std::allocator<std::pair<float const,glitch::core::vector2d<float>>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_float_pair_float_const_v_84037a::M_erase(const void *a1, uint32_t *a2)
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
                                      g4_std::Rb_tree_float_pair_float_const_v_84037a::M_erase(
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
// Function: sub_81DC80  (binary VA: 0x81dc80)
// Original: sub_81DC80
// ----------------------------------------------------------------------------
int sub_81DC80(int a1)
{
  reinterpret_cast<CurveValue<G4CurveVec2> *>(static_cast<uintptr_t>(a1))->CurveValue<G4CurveVec2>::Clear();
  return a1 + 8;
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_float_pair_float_const_v_d93c64::M_erase  (binary VA: 0x81dce0)
// Original: std::_Rb_tree<float,std::pair<float const,glitch::core::vector3d<float>>,std::_Select1st<std::pair<float const,glitch::core::vector3d<float>>>,std::less<float>,std::allocator<std::pair<float const,glitch::core::vector3d<float>>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_float_pair_float_const_v_d93c64::M_erase(const void *a1, uint32_t *a2)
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
                                      g4_std::Rb_tree_float_pair_float_const_v_d93c64::M_erase(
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
// Function: sub_81DE90  (binary VA: 0x81de90)
// Original: sub_81DE90
// ----------------------------------------------------------------------------
int sub_81DE90(int a1)
{
  reinterpret_cast<CurveValue<G4Vec3f> *>(static_cast<uintptr_t>(a1))->CurveValue<G4Vec3f>::Clear();
  return a1 + 8;
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_float_pair_float_const_v_5ea31e::M_erase  (binary VA: 0x81def0)
// Original: std::_Rb_tree<float,std::pair<float const,glitch::core::vector4d<float>>,std::_Select1st<std::pair<float const,glitch::core::vector4d<float>>>,std::less<float>,std::allocator<std::pair<float const,glitch::core::vector4d<float>>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_float_pair_float_const_v_5ea31e::M_erase(const void *a1, uint32_t *a2)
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
                                      g4_std::Rb_tree_float_pair_float_const_v_5ea31e::M_erase(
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
// Function: sub_81E0A0  (binary VA: 0x81e0a0)
// Original: sub_81E0A0
// ----------------------------------------------------------------------------
int sub_81E0A0(int a1)
{
  reinterpret_cast<CurveValue<G4CurveVec4> *>(static_cast<uintptr_t>(a1))->CurveValue<G4CurveVec4>::Clear();
  return a1 + 8;
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_float_pair_float_const_v_5ea31e::M_insert  (binary VA: 0x81e100)
// Original: std::_Rb_tree<float,std::pair<float const,glitch::core::vector4d<float>>,std::_Select1st<std::pair<float const,glitch::core::vector4d<float>>>,std::less<float>,std::allocator<std::pair<float const,glitch::core::vector4d<float>>>>::_M_insert_
// ----------------------------------------------------------------------------
uint32_t * g4_std::Rb_tree_float_pair_float_const_v_5ea31e::M_insert(uint32_t *a1, int a2, int a3, int a4, int a5)
{
  bool v5;
  uint32_t *v6;
  char v7;
  char v9;
  uint32_t *v10;

  v5 = true;
  if ( a3 == 0 && a4 != a2 + 4 )
    v5 = *(float *)(a4 + 16) > *(float *)a5;
  v9 = v5;
  v6 = (uint32_t *)opNew(0x24u);
  v7 = v9;
  if ( v6 != (uint32_t *)-16 )
  {
    v6[4] = *(uint32_t *)a5;
    v6[5] = *(uint32_t *)(a5 + 4);
    v6[6] = *(uint32_t *)(a5 + 8);
    v6[7] = *(uint32_t *)(a5 + 12);
    v6[8] = *(uint32_t *)(a5 + 16);
  }
  v10 = v6;
  sub_1904970(v7, v6, a4, a2 + 4);
  ++*(uint32_t *)(a2 + 20);
  *a1 = (uint32_t)(uintptr_t)(v10);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_float_pair_float_const_v_5ea31e::M_insert_unique  (binary VA: 0x81e1d0)
// Original: std::_Rb_tree<float,std::pair<float const,glitch::core::vector4d<float>>,std::_Select1st<std::pair<float const,glitch::core::vector4d<float>>>,std::less<float>,std::allocator<std::pair<float const,glitch::core::vector4d<float>>>>::_M_insert_unique
// ----------------------------------------------------------------------------
int g4_std::Rb_tree_float_pair_float_const_v_5ea31e::M_insert_unique(int a1, uint32_t *a2, int a3)
{
  int v3;
  float v4; // xmm1_4
  int v5;
  char v6;
  float v7; // xmm0_4
  int v8;
  uint32_t *v10;
  int v11;
  int v12;
  union { int v13; int v14; uint32_t *v15; };
  uint32_t *v16;
  char v17;
  int v18[8];

  v3 = a2[2];
  v16 = a2 + 1;
  if ( v3 == 0 )
  {
    v3 = (int)(uintptr_t)(a2 + 1);
    goto LABEL_12;
  }
  v4 = *(float *)a3;
  while ( 1 )
  {
    v7 = *(float *)(v3 + 16);
    if ( v7 <= v4 )
      break;
    v5 = *(uint32_t *)(v3 + 8);
    v6 = 1;
    if ( v5 == 0 )
      goto LABEL_7;
LABEL_4:
    v3 = v5;
  }
  v5 = *(uint32_t *)(v3 + 12);
  v6 = 0;
  if ( v5 != 0 )
    goto LABEL_4;
LABEL_7:
  v8 = v3;
  if ( v6 == 0 )
  {
    if ( v4 <= v7 )
      goto LABEL_9;
LABEL_14:
    v17 = 1;
    if ( (uint32_t *)v3 != v16 )
      v17 = v4 < *(float *)(v3 + 16);
    v14 = v3;
    v10 = (uint32_t *)opNew(0x24u);
    v11 = v14;
    if ( v10 != (uint32_t *)-16 )
    {
      v10[4] = *(uint32_t *)a3;
      v10[5] = *(uint32_t *)(a3 + 4);
      v10[6] = *(uint32_t *)(a3 + 8);
      v10[7] = *(uint32_t *)(a3 + 12);
      v10[8] = *(uint32_t *)(a3 + 16);
    }
    v15 = v10;
    sub_1904970(v17, v10, v11, v16);
    ++a2[5];
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v15);
    *(uint8_t *)(a1 + 4) = 1;
    return a1;
  }
LABEL_12:
  if ( v3 == a2[3] )
  {
    g4_std::Rb_tree_float_pair_float_const_v_5ea31e::M_insert(
      (uint32_t *)(v18),
      (int)(uintptr_t)(a2),
      0,
      v3,
      a3);
    v12 = v18[0];
    *(uint8_t *)(a1 + 4) = 1;
    *(uint32_t *)a1 = v12;
  }
  else
  {
    v13 = v3;
    v8 = sub_19048F0(v3);
    v3 = v13;
    v4 = *(float *)a3;
    if ( *(float *)a3 > *(float *)(v8 + 16) )
      goto LABEL_14;
LABEL_9:
    *(uint32_t *)a1 = v8;
    *(uint8_t *)(a1 + 4) = 0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_float_pair_float_const_v_5ea31e::M_insert_unique  (binary VA: 0x81e340)
// Original: std::_Rb_tree<float,std::pair<float const,glitch::core::vector4d<float>>,std::_Select1st<std::pair<float const,glitch::core::vector4d<float>>>,std::less<float>,std::allocator<std::pair<float const,glitch::core::vector4d<float>>>>::_M_insert_unique_
// ----------------------------------------------------------------------------
int * g4_std::Rb_tree_float_pair_float_const_v_5ea31e::M_insert_unique(int *a1, uint32_t *a2, int a3, const void *a4_ptr)
{
  int a4 = (int)(uintptr_t)a4_ptr;
  float v4; // xmm0_4
  float v5; // xmm1_4
  int v6;
  int v7;
  uint32_t *v8;
  int v10;
  uint32_t *v11;
  uint32_t *v12;
  union { uint32_t *v13; int v14; };
  alignas(8) int v15[5];

  if ( a2 + 1 == (uint32_t *)a3 )
  {
    if ( a2[5] == 0 )
      goto LABEL_19;
    v7 = a2[4];
    if ( *(float *)a4 <= *(float *)(v7 + 16) )
      goto LABEL_19;
    goto LABEL_21;
  }
  v4 = *(float *)a4;
  v5 = *(float *)(a3 + 16);
  if ( v5 > *(float *)a4 )
  {
    v6 = a2[3];
    if ( v6 == a3 )
    {
      g4_std::Rb_tree_float_pair_float_const_v_5ea31e::M_insert(
        (uint32_t *)(a1),
        (int)(uintptr_t)(a2),
        v6,
        v6,
        a4);
      return a1;
    }
    v7 = sub_1904940(a3);
    if ( v4 > *(float *)(v7 + 16) )
    {
      if ( *(uint32_t *)(v7 + 12) != 0 )
      {
        v8 = (uint32_t *)opNew(0x24u);
        if ( v8 != (uint32_t *)-16 )
        {
          v8[4] = *(uint32_t *)a4;
          v8[5] = *(uint32_t *)(a4 + 4);
          v8[6] = *(uint32_t *)(a4 + 8);
          v8[7] = *(uint32_t *)(a4 + 12);
          v8[8] = *(uint32_t *)(a4 + 16);
        }
        v13 = v8;
        sub_1904970(1, v8, a3, a2 + 1);
        ++a2[5];
        *a1 = (int)(uintptr_t)(v13);
        return a1;
      }
      goto LABEL_21;
    }
LABEL_19:
    g4_std::Rb_tree_float_pair_float_const_v_5ea31e::M_insert_unique(
      (int)(uintptr_t)(v15),
      a2,
      a4);
    *a1 = v15[0];
    return a1;
  }
  if ( v4 <= v5 )
  {
    *a1 = a3;
    return a1;
  }
  v7 = a2[4];
  if ( v7 == a3 )
  {
LABEL_21:
    g4_std::Rb_tree_float_pair_float_const_v_5ea31e::M_insert(
      (uint32_t *)(a1),
      (int)(uintptr_t)(a2),
      0,
      v7,
      a4);
    return a1;
  }
  v10 = sub_19048E0(a3);
  if ( v4 >= *(float *)(v10 + 16) )
    goto LABEL_19;
  if ( *(uint32_t *)(a3 + 12) == 0 )
  {
    g4_std::Rb_tree_float_pair_float_const_v_5ea31e::M_insert(
      (uint32_t *)(a1),
      (int)(uintptr_t)(a2),
      0,
      a3,
      a4);
    return a1;
  }
  v14 = v10;
  v11 = (uint32_t *)opNew(0x24u);
  v12 = v11;
  if ( v11 != (uint32_t *)-16 )
  {
    v11[4] = *(uint32_t *)a4;
    v11[5] = *(uint32_t *)(a4 + 4);
    v11[6] = *(uint32_t *)(a4 + 8);
    v11[7] = *(uint32_t *)(a4 + 12);
    v11[8] = *(uint32_t *)(a4 + 16);
  }
  sub_1904970(1, v11, v14, a2 + 1);
  ++a2[5];
  *a1 = (int)(uintptr_t)(v12);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_81E5A0  (binary VA: 0x81e5a0)
// Original: sub_81E5A0
// ----------------------------------------------------------------------------
int sub_81E5A0(int a1, float a2, uint32_t *a3)
{
  reinterpret_cast<CurveValue<G4CurveVec4> *>(static_cast<uintptr_t>(a1))->CurveValue<G4CurveVec4>::Set(
      a2, *reinterpret_cast<const G4CurveVec4 *>(a3));
  return static_cast<int>(a3[3]);
}


