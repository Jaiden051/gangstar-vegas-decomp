#include "Core/Utils/DecompTypes.h"
#include "TU31_MenuControllerPart11.h"



// recovered bodies (sources/Recovered)
extern "C" void g4r_c10790(void);
extern "C" int g4_noop_ret0();

// ----------------------------------------------------------------------------
// Function: sub_C0F2B0  (binary VA: 0xc0f2b0)
// Original: sub_C0F2B0
// ----------------------------------------------------------------------------
int sub_C0F2B0()
{
  typedef int _g4_t_v1;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v1)) > _g4_s0 ? (12u + sizeof(_g4_t_v1)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 12u);

  sub_1900D70(&unk_20DE7A4);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_20DE7A4, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE7A8), "UNKNOWN", (int)(uintptr_t)(&v1) + 2);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE7A8, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE7AC), "IMEI", (int)(uintptr_t)(&v1) + 1);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE7AC, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE7B0), "HDIDFV", (int)(uintptr_t)(&v1));
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE7B0, &unk_20D1280);
  dword_20DE7B4 = 1056964608;
  dword_20DE7B8 = 1056964608;
  dword_20DE7BC = 1056964608;
  dword_20DE79C = (int)(uintptr_t)(&dword_20D1870);
  dword_20DE798 = 1920234601;
  dword_20DE7A0 = (int)(uintptr_t)("GSInGameMenu");
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20DE798, &unk_20D1280);
  dword_20DE78C = (int)(uintptr_t)(&dword_20DE784);
  dword_20DE790 = (int)(uintptr_t)(&dword_20DE784);
  dword_20DE784 = 0;
  dword_20DE788 = 0;
  dword_20DE794 = 0;
  return __cxa_atexit((void (*)(void *))g4_std::map_string_string_7c7b5d::Destroy, &dword_20DE784 - 1, &unk_20D1280);
}

// ----------------------------------------------------------------------------
// Function: sub_C0F430  (binary VA: 0xc0f430)
// Original: sub_C0F430
// ----------------------------------------------------------------------------
uint32_t * sub_C0F430(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204BDA8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C0F450  (binary VA: 0xc0f450)
// Original: sub_C0F450
// ----------------------------------------------------------------------------
void sub_C0F450(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204BDA8);
  opDelete(a1);
}



// ============================================================================
// Address:   0xc0f480 (size: 81 bytes)
// Symbol:    sub_C0F480
// Demangled: sub_C0F480
// ============================================================================
int (**sub_C0F480(uint32_t *a1))(int)
{
  *a1 = (uint32_t)(uintptr_t)(&off_206B4E8);
  sub_5BCA80(dword_20D42C0);
  *(uint8_t *)(unk_20D186D) = (uint8_t)(uintptr_t)(0);
  *a1 = (uint32_t)(uintptr_t)(&off_206B518);
  return (int (**)(int))(uintptr_t)(&off_206B518);
}
// ----------------------------------------------------------------------------
// Function: sub_C0F4E0  (binary VA: 0xc0f4e0)
// Original: sub_C0F4E0
// ----------------------------------------------------------------------------
uint8_t sub_C0F4E0(int a1)
{
  uint8_t result;
  typedef int _g4_t_v2;
  typedef uint8_t _g4_t_v3[68];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (0u + sizeof(_g4_t_v2)) > _g4_s0 ? (0u + sizeof(_g4_t_v2)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v3)) > _g4_s1 ? (28u + sizeof(_g4_t_v3)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 0u);
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 28u);

  result = sub_AB7290();
  if ( result == 0 )
  {
    result = sub_64D8C0(v2);
    if ( result != 0 && *(uint8_t *)(a1 + 4) == 0 )
    {
      sub_6E55D0((int)(uintptr_t)(v3));
      sub_6E74A0();
      *(uint8_t *)(a1 + 4) = 1;
      return (uint8_t)sub_6D4BF0((int)(uintptr_t)(v3));
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C0F560  (binary VA: 0xc0f560)
// Original: sub_C0F560
// ----------------------------------------------------------------------------
void sub_C0F560(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_206B4E8);
  sub_5BCA80(dword_20D42C0);
  *(uint8_t *)(unk_20D186D) = (uint8_t)(uintptr_t)(0);
  *a1 = (uint32_t)(uintptr_t)(&off_206B518);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C0F5C0  (binary VA: 0xc0f5c0)
// Original: sub_C0F5C0
// ----------------------------------------------------------------------------
int sub_C0F5C0(int a1)
{
  char v1;
  uint8_t *v2;
  uint8_t *v3;
  uint8_t *v4;
  void *v5;
  int result;
  int *v7;
  int v8;
  bool v9;

  if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
  {
    sub_7D7730(&unk_20D2D60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
    __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
  }
  v1 = byte_20D2D64;
  v2 = nullptr;
  if ( byte_20D2D64 == 0 )
    v2 = (uint8_t *)(&unk_20D2D60);
  if ( v2[89] != 0 && *(uint8_t *)(dword_20DDDC0 + 904) != 0 )
  {
    if ( *(uint8_t *)(a1 + 9) == 0 )
    {
      v9 = byte_20D2D50 == 0;
      *(uint8_t *)(a1 + 9) = 1;
      *(uint8_t *)(a1 + 8) = 1;
      if ( !v9 )
        goto LABEL_7;
      goto LABEL_35;
    }
    if ( *(uint8_t *)(dword_20DDDC0 + 872) != 0 )
      exit(1);
  }
  if ( byte_20D2D50 == 0 )
  {
LABEL_35:
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
    {
      sub_7D7730(&unk_20D2D60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
      __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
    }
    v1 = byte_20D2D64;
  }
LABEL_7:
  v3 = nullptr;
  if ( v1 == 0 )
    v3 = (uint8_t *)(&unk_20D2D60);
  if ( v3[89] != 0 && unk_20DDDCD != 0 && *(uint8_t *)(dword_20DDDC0 + 904) == 0 )
  {
    v8 = sub_732CE0();
    if ( (uint8_t)sub_733A40(v8, 0) != 0 && byte_20D186E != 0 )
      *(uint8_t *)(unk_20DDDCD) = (uint8_t)(uintptr_t)(0);
  }
  if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
  {
    sub_7D7730(&unk_20D2D60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
    __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D2D64 == 0 )
    v4 = (uint8_t *)(&unk_20D2D60);
  if ( v4[89] != 0 )
  {
    if ( (*(uint8_t *)unk_20D1864) != 0 )
    {
      if ( byte_20D2800 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2800) != 0 )
      {
        sub_AABC00((int)(uintptr_t)(&dword_20D2820));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2800);
        __cxa_atexit((void (*)(void *))sub_542BE0, &dword_20D2820, &unk_20D1280);
      }
      v7 = nullptr;
      if ( byte_20D2824 == 0 )
        v7 = (int *)(&dword_20D2820);
      sub_AAFA40((int)(uintptr_t)(v7));
      *(uint8_t *)(unk_20D1864) = (uint8_t)(uintptr_t)(0);
      if ( byte_20D2D50 != 0 )
        goto LABEL_17;
    }
    else if ( byte_20D2D50 != 0 )
    {
LABEL_17:
      v5 = nullptr;
      if ( byte_20D2D64 == 0 )
        v5 = &unk_20D2D60;
      sub_7A9A00(v5);
      goto LABEL_20;
    }
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
    {
      sub_7D7730(&unk_20D2D60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
      __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
    }
    goto LABEL_17;
  }
LABEL_20:
  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 8, a1);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C0F930  (binary VA: 0xc0f930)
// Original: sub_C0F930
// ----------------------------------------------------------------------------
uint8_t * sub_C0F930()
{
  uint8_t *result;
  void *v1;

  if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
  {
    sub_7D7730(&unk_20D2D60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
    __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
  }
  result = nullptr;
  if ( byte_20D2D64 == 0 )
    result = (uint8_t *)(&unk_20D2D60);
  if ( result[88] != 0 )
  {
    if ( byte_20D54E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D54E0) != 0 )
    {
      sub_51DC30(&unk_20D5500);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D54E0);
      __cxa_atexit((void (*)(void *))sub_4EEA60, &unk_20D5500, &unk_20D1280);
    }
    v1 = nullptr;
    if ( byte_20D5514 == 0 )
      v1 = &unk_20D5500;
    return (uint8_t *)sub_51DED0(v1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C0FA40  (binary VA: 0xc0fa40)
// Original: sub_C0FA40
// ----------------------------------------------------------------------------
int sub_C0FA40(int a1)
{
  int *v1;
  int v2;
  int result;

  if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D49A8 == 0 )
    v1 = (int *)(&dword_20D49A0);
  sub_82DD80((int)(uintptr_t)(v1), 0);
  v2 = sub_732CE0();
  sub_733930(v2, 0);
  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
  {
    result = (*(int (**)(uint32_t))(*(uint32_t *)result + 4))(*(uint32_t *)(a1 + 4));
    *(uint32_t *)(a1 + 4) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C0FB20  (binary VA: 0xc0fb20)
// Original: sub_C0FB20
// ----------------------------------------------------------------------------
int sub_C0FB20(int a1)
{
  bool v1;
  int *v2;

  v1 = byte_20D4980 == 0;
  *(uint8_t *)(a1 + 8) = 0;
  *(uint8_t *)(a1 + 9) = 0;
  if ( v1 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D49A8 == 0 )
    v2 = (int *)(&dword_20D49A0);
  return sub_82DD80((int)(uintptr_t)(v2), 1);
}



// ============================================================================
// Address:   0xc0fbd0 (size: 805 bytes)
// Symbol:    sub_C0FBD0
// Demangled: sub_C0FBD0
// ============================================================================
int (**sub_C0FBD0(uint32_t *a1))(int)
{
  int v1;
  int v2;
  void *v3;
  int *v4;
  int *v5;
  uint8_t *v6;
  bool v7;
  g4_cxa_guard_t *v9;

  *a1 = (uint32_t)(uintptr_t)(&off_206B500);
  v2 = sub_8F0680(v1);
  if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
  {
    sub_9C9CC0(&unk_20D4E60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
    __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
  }
  v3 = nullptr;
  if ( byte_20D4E64 == 0 )
    v3 = &unk_20D4E60;
  sub_9CB030(v3, 0, v2, 0, 0, 1, 0, 1065353216);
  sub_B9D390(dword_20DDDC0, 0);
  sub_B9D390(dword_20DDDC0, 1);
  sub_5BCA80(dword_20D42C0);
  byte_20D186E = 0;
  if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0(&dword_20D49A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D49A8 == 0 )
    v4 = (int *)(&dword_20D49A0);
  sub_82AAC0(v4);
  if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0(&dword_20D49A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  v5 = nullptr;
  if ( byte_20D49A8 == 0 )
    v5 = (int *)(&dword_20D49A0);
  sub_82D430(v5, 0);
  sub_5BCB60(*(uint32_t *)(dword_20DDDC0 + 852));
  sub_64C700(v9);
  if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
  {
    sub_9C9CC0(&unk_20D4E60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
    __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
  }
  v6 = nullptr;
  if ( byte_20D4E64 == 0 )
    v6 = (uint8_t *)(&unk_20D4E60);
  v7 = byte_20D5B50 == 0;
  v6[75] = 1;
  if ( v7 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5B50) != 0 )
  {
    grapher::ActorManager::Construct((grapher::ActorManager::Self *)&unk_20D5B60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5B50);
    __cxa_atexit((void (*)(void *))g4_noop_dtor, &unk_20D5B60, &unk_20D1280);
  }
  grapher::ActorManager::FireManualEvent((grapher::ActorManager::Self *)&unk_20D5B60, "NewGame", nullptr);
  *a1 = (uint32_t)(uintptr_t)(&off_206B518);
  return (int (**)(int))(uintptr_t)(&off_206B518);
}
// ----------------------------------------------------------------------------
// Function: sub_C0FF00  (binary VA: 0xc0ff00)
// Original: sub_C0FF00
// ----------------------------------------------------------------------------
void sub_C0FF00(uint32_t *a1)
{
  sub_C0FBD0(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C0FF40  (binary VA: 0xc0ff40)
// Original: sub_C0FF40
// ----------------------------------------------------------------------------
uint8_t * sub_C0FF40(int a1)
{
  bool v1;
  uint8_t *result;

  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_206B4A8);
  v1 = byte_20D2D50 == 0;
  *(uint32_t *)(a1 + 4) = 0;
  *(uint8_t *)(a1 + 8) = 0;
  *(uint8_t *)(a1 + 9) = 0;
  if ( v1 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
  {
    sub_7D7730((int)(uintptr_t)(&unk_20D2D60));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
    __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
  }
  result = nullptr;
  if ( byte_20D2D64 == 0 )
    result = (uint8_t *)(&unk_20D2D60);
  result[88] = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C0FFF0  (binary VA: 0xc0fff0)
// Original: sub_C0FFF0
// ----------------------------------------------------------------------------
int sub_C0FFF0(int a1, int a2)
{
  uint8_t *v2;
  uint8_t *v3;
  void *v4;
  int result;
  int v6;
  int v7;
  int v8;

  if ( *(uint8_t *)(*(uint32_t *)(dword_20DDDC0 + 864) + 32) == 0 )
  {
    v8 = sub_4EB830(0xCu);
    if ( v8 != -8 )
      *(uint32_t *)(v8 + 8) = 1;
    sub_1901920(v8, a2);
  }
  if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
  {
    sub_7D7730(&unk_20D2D60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
    __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D2D64 == 0 )
    v2 = (uint8_t *)(&unk_20D2D60);
  if ( v2[51] == 0 && *(uint8_t *)(sub_5BC940() + 4) == 0 )
  {
    v7 = sub_4EB830(0xCu);
    if ( v7 != -8 )
      *(uint32_t *)(v7 + 8) = 0;
    sub_1901920(v7, a2);
  }
  if ( byte_20D2BC0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2BC0) != 0 )
  {
    sub_53C740(&unk_20D2BC8);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2BC0);
    __cxa_atexit((void (*)(void *))sub_4EFD40, &unk_20D2BC8, &unk_20D1280);
  }
  v3 = nullptr;
  if ( byte_20D2BCC == 0 )
    v3 = (uint8_t *)(&unk_20D2BC8);
  if ( v3[20] != 0 )
  {
    v6 = sub_4EB830(0xCu);
    if ( v6 != -8 )
      *(uint32_t *)(v6 + 8) = 5;
    return sub_1901920(v6, a2);
  }
  if ( byte_20D2BE0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2BE0) != 0 )
  {
    sub_A47850(&unk_20D2C00);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2BE0);
    __cxa_atexit((void (*)(void *))sub_A70B50, &unk_20D2C00, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D2C04 == 0 )
    v4 = &unk_20D2C00;
  result = sub_A48050(v4);
  if ( result == 2 )
  {
    v6 = sub_4EB830(0xCu);
    if ( v6 != -8 )
      *(uint32_t *)(v6 + 8) = 2;
    return sub_1901920(v6, a2);
  }
  if ( result >= 2 && result <= 4 )
  {
    if ( byte_20D32F8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D32F8) != 0 )
    {
      sub_A728F0(&byte_20D3300);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D32F8);
      __cxa_atexit((void (*)(void *))sub_545B10, &byte_20D3300, &unk_20D1280);
    }
    byte_20D3364 = 1;
    v6 = sub_4EB830(0xCu);
    if ( v6 != -8 )
      *(uint32_t *)(v6 + 8) = 3;
    return sub_1901920(v6, a2);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C10300  (binary VA: 0xc10300)
// Original: sub_C10300
// ----------------------------------------------------------------------------
int sub_C10300(int a1)
{
  int *v1;
  int *v2;
  int v3;
  int result;

  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_206B4E8);
  *(uint8_t *)(unk_20D186D) = (uint8_t)(uintptr_t)(1);
  if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0(&dword_20D49A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D49A8 == 0 )
    v1 = (int *)(&dword_20D49A0);
  sub_82AAB0(v1);
  if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0(&dword_20D49A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D49A8 == 0 )
    v2 = (int *)(&dword_20D49A0);
  sub_82D060(v2, 0);
  v3 = sub_B97E00();
  result = (*(int (**)(uint32_t))(**(uint32_t **)(v3 + 20) + 12))(*(uint32_t *)(v3 + 20));
  dword_20DE7C0 = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C10450  (binary VA: 0xc10450)
// Original: sub_C10450
// ----------------------------------------------------------------------------
int sub_C10450(uint32_t *a1)
{
  int *v1;
  int *v2;
  int v3;
  bool v4;
  uint8_t *v5;
  int *v6;
  int *v7;
  typedef float _g4_t_v9[6];
  typedef float _g4_t_v10[3];
  typedef float _g4_t_v11[6];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v9)) > _g4_s0 ? (0u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v10)) > _g4_s1 ? (24u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (36u + sizeof(_g4_t_v11)) > _g4_s2 ? (36u + sizeof(_g4_t_v11)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 0u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 24u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 36u);

  *a1 = (uint32_t)(uintptr_t)(&off_206B500);
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  sub_5BCA80(dword_20D42C0);
  sub_B9D390(dword_20DDDC0, 0);
  sub_B9D390(dword_20DDDC0, 1);
  if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0(&dword_20D49A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D49A8 == 0 )
    v1 = (int *)(&dword_20D49A0);
  sub_82D060(v1, 0);
  if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0(&dword_20D49A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D49A8 == 0 )
    v2 = (int *)(&dword_20D49A0);
  sub_82AAB0(v2);
  byte_20D186E = 1;
  v3 = sub_BF6360();
  v4 = byte_20D4E40 == 0;
  *(uint8_t *)(v3 + 16) = 1;
  if ( v4 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
  {
    sub_9C9CC0(&unk_20D4E60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
    __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
  }
  v5 = nullptr;
  v9[0] = -1000000.0;
  if ( byte_20D4E64 == 0 )
    v5 = (uint8_t *)(&unk_20D4E60);
  v4 = byte_20D4AB0 == 0;
  v9[1] = 1000000.0;
  v9[2] = 0.0;
  v5[75] = 0;
  if ( v4 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
  {
    sub_ADB4E0(&dword_20D4AC0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
    __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
  }
  v6 = nullptr;
  if ( byte_20D4AC4 == 0 )
    v6 = (int *)(&dword_20D4AC0);
  sub_AB1340((int)(uintptr_t)(v6), v9);
  v11[0] = 0.0;
  v11[1] = 0.0;
  v11[2] = 1.0;
  v10[0] = 0.0;
  v10[1] = 1.0;
  v10[2] = 0.0;
  if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
  {
    sub_ADB4E0(&dword_20D4AC0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
    __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
  }
  v7 = nullptr;
  if ( byte_20D4AC4 == 0 )
    v7 = (int *)(&dword_20D4AC0);
  return sub_AB1390((int)(uintptr_t)(v7), v10, v11);
}

// ----------------------------------------------------------------------------
// Function: sub_C10790  (binary VA: 0xc10790)
// Original: sub_C10790
// ----------------------------------------------------------------------------
int sub_C10790()
{
  return (int)reinterpret_cast<uint32_t (*)()>(&g4r_c10790)();
}

// ----------------------------------------------------------------------------
// Function: sub_C10C00  (binary VA: 0xc10c00)
// Original: sub_C10C00
// ----------------------------------------------------------------------------
int * sub_C10C00()
{
  return (int *)(&dword_20DE7C4);
}

// ----------------------------------------------------------------------------
// Function: sub_C10C20  (binary VA: 0xc10c20)
// Original: sub_C10C20
// ----------------------------------------------------------------------------
uint32_t * sub_C10C20(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_206B518);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C10C40  (binary VA: 0xc10c40)
// Original: sub_C10C40
// ----------------------------------------------------------------------------
void sub_C10C40(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_206B518);
  opDelete(a1);
}


