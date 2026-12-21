#include "Core/Utils/DecompTypes.h"
#include "TU11_SwfHudAndMinimap.h"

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
  typedef int _g4_t_v1;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v1)) > _g4_s0 ? (12u + sizeof(_g4_t_v1)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 12u);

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
// Function: sub_7F3B10  (binary VA: 0x7f3b10)
// Original: sub_7F3B10
// ----------------------------------------------------------------------------
int sub_7F3B10(int a1)
{
  return G4_VCALL<int>(a1, 12);
}

// ----------------------------------------------------------------------------
// Function: nullsub_266  (binary VA: 0x7f3b38)
// Original: nullsub_266
// ----------------------------------------------------------------------------
void nullsub_266()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_267  (binary VA: 0x7f3b48)
// Original: nullsub_267
// ----------------------------------------------------------------------------
void nullsub_267()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_7F3B50  (binary VA: 0x7f3b50)
// Original: sub_7F3B50
// ----------------------------------------------------------------------------
int sub_7F3B50(int a1, char a2)
{
  int result;

  result = a1;
  if ( a2 != 0 )
    *(uint32_t *)(a1 + 8) |= 0x40u;
  else
    *(uint32_t *)(a1 + 8) &= ~0x40u;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F3B70  (binary VA: 0x7f3b70)
// Original: sub_7F3B70
// ----------------------------------------------------------------------------
int sub_7F3B70(int a1)
{
  char v1;
  int v2;
  int v3;
  int result;

  v1 = 0;
  v2 = *(uint32_t *)(a1 + 12);
  v3 = *(uint32_t *)(v2 + 4);
  if ( v3 != 0 )
  {
    v1 = G4_VCALL<int>(v3, 16, "LevelUp_mc", 0);
    v2 = *(uint32_t *)(a1 + 12);
  }
  *(uint8_t *)(a1 + 117) = v1;
  result = *(uint32_t *)(v2 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 12, "LevelUp_mc", 0, 0);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F3BF0  (binary VA: 0x7f3bf0)
// Original: sub_7F3BF0
// ----------------------------------------------------------------------------
int sub_7F3BF0(int a1)
{
  int result;

  result = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 40, "hitAnim", 1065353216, a1 + 24, 0);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F3C40  (binary VA: 0x7f3c40)
// Original: sub_7F3C40
// ----------------------------------------------------------------------------
int sub_7F3C40(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  float v9; // xmm0_4
  int result;

  v1 = -1;
  v2 = *(uint32_t *)(a1 + 12);
  v3 = *(uint32_t *)(a1 + 164);
  v4 = *(uint32_t *)(v2 + 4);
  if ( v4 != 0 )
  {
    v1 = G4_VCALL<int>(v4, 76, "width", a1 + 24, *(uint32_t *)(a1 + 164), 0);
    v2 = *(uint32_t *)(a1 + 12);
    v3 = *(uint32_t *)(a1 + 164);
  }
  *(uint32_t *)(a1 + 176) = v1;
  v5 = *(uint32_t *)(v2 + 4);
  v6 = -1;
  if ( v5 != 0 )
    v6 = G4_VCALL<int>(v5, 76, "height", a1 + 24, v3, 0);
  v7 = *(uint32_t *)(a1 + 120);
  v8 = *(uint32_t *)(a1 + 176);
  *(uint32_t *)(a1 + 180) = v6;
  v9 = 0.0;
  *(uint32_t *)(v7 + 28) = v8;
  *(uint32_t *)(v7 + 32) = v6;
  result = *(uint32_t *)(a1 + 176);
  if ( result != 0 )
    v9 = (float)(*(float *)(*(uint32_t *)(a1 + 120) + 16) - *(float *)(*(uint32_t *)(a1 + 120) + 8))
       * (float)(*(float *)(a1 + 128) / (float)result);
  *(float *)(a1 + 132) = v9;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F3D40  (binary VA: 0x7f3d40)
// Original: sub_7F3D40
// ----------------------------------------------------------------------------
int sub_7F3D40(int a1, int a2)
{
  return sub_7F3D50(a1 - 4, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_7F3D50  (binary VA: 0x7f3d50)
// Original: sub_7F3D50
// ----------------------------------------------------------------------------
int sub_7F3D50(int a1, unsigned int a2)
{
  int result;

  result = 0;
  if ( a2 <= 3 )
    return *(uint8_t *)(*(uint32_t *)(a1 + 140) + 32 * a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F3D70  (binary VA: 0x7f3d70)
// Original: sub_7F3D70
// ----------------------------------------------------------------------------
int sub_7F3D70(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_7f3d70)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_7F3E70  (binary VA: 0x7f3e70)
// Original: sub_7F3E70
// ----------------------------------------------------------------------------
uint32_t * sub_7F3E70(uint32_t *a1)
{
  int v2;
  int v3;

  v2 = a1[28];
  v3 = v2 + a1[33];
  a1[41] = a1[32] + v2;
  a1[42] = v3;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7F3EA0  (binary VA: 0x7f3ea0)
// Original: sub_7F3EA0
// ----------------------------------------------------------------------------
int sub_7F3EA0(int a1, int a2)
{
  int result;

  result = G4_VCALL<int>(dword_20D42C0, 56, a2);
  if ( result != 0 )
  {
    result = (int)(float)((float)((float)*(int16_t *)(result + 2) + *(float *)(a1 + 140)) / *(float *)(a1 + 144));
    *(uint32_t *)(a1 + 128) = result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F3F10  (binary VA: 0x7f3f10)
// Original: sub_7F3F10
// ----------------------------------------------------------------------------
int sub_7F3F10(int a1)
{
  return G4_VCALL<int>(a1, 12);
}

// ----------------------------------------------------------------------------
// Function: sub_7F3F30  (binary VA: 0x7f3f30)
// Original: sub_7F3F30
// ----------------------------------------------------------------------------
int sub_7F3F30(int a1)
{
  return G4_VCALL<int>(a1, 12);
}

// ----------------------------------------------------------------------------
// Function: sub_7F3F50  (binary VA: 0x7f3f50)
// Original: sub_7F3F50
// ----------------------------------------------------------------------------
int sub_7F3F50(int a1)
{
  return G4_VCALL<int>(a1, 12);
}

// ----------------------------------------------------------------------------
// Function: sub_7F3F70  (binary VA: 0x7f3f70)
// Original: sub_7F3F70
// ----------------------------------------------------------------------------
int sub_7F3F70(uint32_t *a1)
{
  int result;
  int v2;
  int v3;

  result = (int)(uintptr_t)(a1);
  v2 = a1[3];
  a1[28] = -1;
  a1[27] = -1;
  v3 = *(uint32_t *)(v2 + 4);
  if ( v3 != 0 )
    return G4_VCALL<int>(v3, 44, "text", "/", a1 + 6, "tf_slash");
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F3FE0  (binary VA: 0x7f3fe0)
// Original: sub_7F3FE0
// ----------------------------------------------------------------------------
uint32_t * sub_7F3FE0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205B428);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_268  (binary VA: 0x7f4008)
// Original: nullsub_268
// ----------------------------------------------------------------------------
void nullsub_268()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_269  (binary VA: 0x7f4018)
// Original: nullsub_269
// ----------------------------------------------------------------------------
void nullsub_269()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_270  (binary VA: 0x7f4028)
// Original: nullsub_270
// ----------------------------------------------------------------------------
void nullsub_270()
{
  ;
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
      v4 = *(uint32_t *)(*(uint32_t *)(a1 + 4) + 4 * i) > 0;
      result += v4;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F4060  (binary VA: 0x7f4060)
// Original: sub_7F4060
// ----------------------------------------------------------------------------
int sub_7F4060(int a1)
{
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
      if ( *(uint32_t *)(a1 + 8) <= v2 || *(int *)(*(uint32_t *)(a1 + 4) + 4 * v1) <= 0 )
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
  if ( dword_20D9560 > 0 )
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
  *(uint8_t *)(a1 + 4) = 1;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7F4190  (binary VA: 0x7f4190)
// Original: sub_7F4190
// ----------------------------------------------------------------------------
void sub_7F4190(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205B428);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7F41C0  (binary VA: 0x7f41c0)
// Original: sub_7F41C0
// ----------------------------------------------------------------------------
void sub_7F41C0(uint8_t *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  a1[4] = 1;
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7F41F0  (binary VA: 0x7f41f0)
// Original: sub_7F41F0
// ----------------------------------------------------------------------------
uint32_t * sub_7F41F0(uint32_t *a1)
{
  uint32_t *result;
  uint32_t *v2;

  *a1 = (uint32_t)(uintptr_t)(&off_205B568);
  result = (uint32_t *)a1[3];
  if ( result != a1 + 3 )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)*result;
      result = (uint32_t *)sub_4EB870((int)(uintptr_t)(result));
      if ( v2 == a1 + 3 )
        break;
      result = v2;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F4240  (binary VA: 0x7f4240)
// Original: sub_7F4240
// ----------------------------------------------------------------------------
int16_t sub_7F4240(int a1, int a2)
{
  int v2;
  int v3;
  uint16_t *v4;

  v3 = sub_8F0680(v2);
  if ( *(uint32_t *)(v3 + 2296) != 0 )
  {
    v3 = G4_VCALL<int>(dword_20D42C0, 60, a2);
    v4 = (uint16_t *)v3;
    if ( v3 != 0 && *(int16_t *)v3 > 0 )
    {
      v3 = G4_VCALL<int>(dword_20D42C0, 56, a2);
      if ( v3 != 0 )
      {
        LOWORD(v3) = *(uint16_t *)v3 - *v4;
        *(uint16_t *)(a1 + 136) = v3;
      }
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sub_7F42D0  (binary VA: 0x7f42d0)
// Original: sub_7F42D0
// ----------------------------------------------------------------------------
int sub_7F42D0(int a1)
{
  int v1;
  int v2;
  int result;
  int v4;
  int v5;
  int v6;
  typedef int *_g4_t_v7;
  typedef int _g4_t_v8;
  typedef int _g4_t_v9;
  typedef uint32_t _g4_t_v10[9];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v7)) > _g4_s0 ? (4u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v8)) > _g4_s1 ? (8u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v9)) > _g4_s2 ? (12u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v10)) > _g4_s3 ? (24u + sizeof(_g4_t_v10)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 4u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 24u);

  v2 = sub_8F0680(v1);
  result = (int)(uintptr_t)(sub_8F3CE0(v2));
  v9 = result;
  if ( result != 0 )
  {
    result = *(uint32_t *)(a1 + 8);
    if ( result > 0 )
    {
      v4 = 0;
      v5 = 0;
      do
      {
        *(uint32_t *)(*(uint32_t *)(a1 + 4) + 4 * v5) = 0;
        v6 = dword_20D9550 + v4;
        result = *(uint32_t *)(dword_20D9550 + v4 + 52);
        if ( result > 0 )
        {
          v7 = (int *)(*(uint32_t *)(a1 + 4) + 4 * v5);
          v8 = *(uint32_t *)(v6 + 52);
          sub_732C30(v10, v9, *(uint32_t *)(v6 + 48));
          result = sub_BDFB10(v10, v8);
          *v7 = result;
        }
        ++v5;
        v4 += 72;
      }
      while ( *(uint32_t *)(a1 + 8) > v5 );
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F4390  (binary VA: 0x7f4390)
// Original: sub_7F4390
// ----------------------------------------------------------------------------
int sub_7F4390(int a1)
{
  int v1;
  int v2;
  int result;
  int v4;
  int v5;
  int i;
  int v7;
  int *v8;
  typedef int _g4_t_v9;
  typedef int _g4_t_v10;
  typedef uint32_t _g4_t_v11[9];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v9)) > _g4_s0 ? (8u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v10)) > _g4_s1 ? (12u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v11)) > _g4_s2 ? (24u + sizeof(_g4_t_v11)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 8u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 12u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 24u);

  v2 = sub_8F0680(v1);
  result = (int)(uintptr_t)(sub_8F3CE0(v2));
  v10 = result;
  if ( result != 0 )
  {
    v4 = *(uint32_t *)(a1 + 8);
    if ( v4 > 0 )
    {
      v5 = 0;
      for ( i = 0; i < v4; ++i )
      {
        v7 = dword_20D9550 + v5;
        result = *(uint32_t *)(dword_20D9550 + v5 + 52);
        if ( result > 0 )
        {
          v8 = (int *)(*(uint32_t *)(a1 + 4) + 4 * i);
          v9 = *(uint32_t *)(v7 + 52);
          sub_732C30(v11, v10, *(uint32_t *)(v7 + 48));
          result = sub_BDFB10(v11, v9);
          *v8 = result;
          v4 = *(uint32_t *)(a1 + 8);
        }
        v5 += 72;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F4440  (binary VA: 0x7f4440)
// Original: sub_7F4440
// ----------------------------------------------------------------------------
int sub_7F4440(uint32_t *a1)
{
  int v1;
  int v2;
  int result;
  int v4;
  int v5;

  v2 = sub_8F0680(v1);
  result = (int)(uintptr_t)(sub_8F3CE0(v2));
  v4 = result;
  if ( result != 0 )
  {
    result = a1[2];
    if ( result > 0 )
    {
      v5 = 0;
      do
      {
        *(uint32_t *)(a1[1] + 4 * v5) = 0;
        result = G4_VCALL<int>(a1, 28, v5, v4);
        if ( (uint8_t)result != 0 )
        {
          result = a1[1];
          *(uint32_t *)(result + 4 * v5) = 1;
        }
        ++v5;
      }
      while ( a1[2] > v5 );
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F44C0  (binary VA: 0x7f44c0)
// Original: sub_7F44C0
// ----------------------------------------------------------------------------
int sub_7F44C0(uint32_t *a1)
{
  int v1;
  int v2;
  int result;
  int v4;
  void *v5;
  int v6;
  int v7;
  int v8;
  int v9;

  v2 = sub_8F0680(v1);
  result = (int)(uintptr_t)(sub_8F3CE0(v2));
  v4 = result;
  if ( result != 0 )
  {
    if ( byte_20D13A8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D13A8) != 0 )
    {
      sub_52A480((int)(uintptr_t)(&unk_20D13C0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D13A8);
      __cxa_atexit((void (*)(void *))sub_529EE0, &unk_20D13C0, &unk_20D1280);
    }
    v5 = nullptr;
    if ( byte_20D13C4 == 0 )
      v5 = &unk_20D13C0;
    result = sub_4FB000((int)(uintptr_t)(v5), 16);
    if ( (int)a1[2] > 0 )
    {
      v6 = 0;
      if ( (uint8_t)result != 0 )
      {
        v9 = v4;
        v7 = 0;
        do
        {
          result = G4_VCALL<int>(a1, 28, v6, v9);
          if ( (uint8_t)result != 0 )
            *(uint32_t *)(a1[1] + 4 * v6) = 1;
          v8 = a1[2];
          if ( v8 > v6 && *(int *)(a1[1] + 4 * v6) > 0 )
          {
            sub_B9FBA0(dword_20DDDC0, *(uint32_t *)(dword_20D9530 + v7 + 28), (uint8_t)result ^ 1);
            v8 = a1[2];
          }
          ++v6;
          v7 += 72;
        }
        while ( v6 < v8 );
      }
      else
      {
        do
        {
          result = G4_VCALL<int>(a1, 28, v6, v4);
          if ( (uint8_t)result != 0 )
          {
            result = a1[1];
            *(uint32_t *)(result + 4 * v6) = 1;
          }
          ++v6;
        }
        while ( a1[2] > v6 );
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F4640  (binary VA: 0x7f4640)
// Original: sub_7F4640
// ----------------------------------------------------------------------------
int sub_7F4640(int a1, int a2, int a3)
{
  uint32_t *v3;
  int result;
  int v5;
  int v6;
  typedef int _g4_t_v7;
  typedef int _g4_t_v8;
  typedef uint32_t _g4_t_v9[9];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v7)) > _g4_s0 ? (4u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v8)) > _g4_s1 ? (12u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v9)) > _g4_s2 ? (24u + sizeof(_g4_t_v9)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 4u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 24u);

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
void sub_7F4710(int a1, int a2)
{
  int v2;
  int v3;
  int v4;
  uint32_t *v5;
  int v6;
  int v7;
  int v8;
  int v9;
  typedef int _g4_t_v10;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef uint32_t _g4_t_v13[9];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v10)) > _g4_s0 ? (0u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v11)) > _g4_s1 ? (4u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v12)) > _g4_s2 ? (12u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v13)) > _g4_s3 ? (24u + sizeof(_g4_t_v13)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 0u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 4u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 24u);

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
// Function: sub_7F4890  (binary VA: 0x7f4890)
// Original: sub_7F4890
// ----------------------------------------------------------------------------
int sub_7F4890(int a1, float *a2)
{
  int *Root;
  float v3; // xmm2_4
  float v4; // xmm1_4
  float v5; // xmm0_4
  gameswf::Root::Self *v6;
  gameswf::Root::Self *v7;
  int result;
  typedef float _g4_t_v9;
  typedef float _g4_t_v10;
  typedef float _g4_t_v11;
  typedef float _g4_t_v12;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v9)) > _g4_s0 ? (0u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v10)) > _g4_s1 ? (4u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v11)) > _g4_s2 ? (8u + sizeof(_g4_t_v11)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v12)) > _g4_s3 ? (12u + sizeof(_g4_t_v12)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 0u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 4u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);

  Root = (int *)gameswf::RenderFX::getRoot((gameswf::RenderFX::Self *)(a1 + 4));
  v3 = (float)Root[6];
  v4 = (float)Root[7];
  v5 = (float)Root[8] + v3;
  v9 = (float)Root[5];
  v10 = v3;
  v12 = v5;
  v11 = v4 + v9;
  v6 = (gameswf::Root::Self *)gameswf::RenderFX::getRoot((gameswf::RenderFX::Self *)(a1 + 4));
  gameswf::Root::screenToLogical(v6, (gameswf::Point::Self *)&v9);
  v7 = (gameswf::Root::Self *)gameswf::RenderFX::getRoot((gameswf::RenderFX::Self *)(a1 + 4));
  gameswf::Root::screenToLogical(v7, (gameswf::Point::Self *)&v11);
  *a2 = v9;
  a2[1] = v10;
  a2[2] = v11;
  result = LODWORD(v12);
  a2[3] = v12;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F4950  (binary VA: 0x7f4950)
// Original: sub_7F4950
// ----------------------------------------------------------------------------
int sub_7F4950(int a1)
{
  int *v1;
  int v2;
  int v3;
  int result;

  if ( byte_20D2C40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2C40) != 0 )
  {
    sub_7A0040((int)(uintptr_t)(&dword_20D2C60));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2C40);
    __cxa_atexit((void (*)(void *))sub_7AE4A0, &dword_20D2C60, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D2C64 == 0 )
    v1 = (int *)(&dword_20D2C60);
  v2 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
  v3 = v1[7];
  result = v1[8];
  if ( v2 != 0 )
    return G4_VCALL<int>(v2, 40, "qty", (float)((float)((unsigned int)((result - v3) >> 2) >> 16) * 65536.0)
           + (float)(uint16_t)((result - v3) >> 2), a1 + 24, 0);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F4A50  (binary VA: 0x7f4a50)
// Original: sub_7F4A50
// ----------------------------------------------------------------------------
void sub_7F4A50(uint32_t *a1, int a2)
{
  if ( a1[46] != 0 )
    sub_7B82C0(a1[29], *(uint32_t *)(a1[16] + 8 * a2));
}

// ----------------------------------------------------------------------------
// Function: sub_7F4A90  (binary VA: 0x7f4a90)
// Original: sub_7F4A90
// ----------------------------------------------------------------------------
void sub_7F4A90(int a1)
{
  int v1;
  int v2;

  if ( *(uint8_t *)(a1 + 116) == 0 )
  {
    v1 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
    if ( v1 != 0 )
    {
      (*(void (**)(uint32_t, const char *, int, int, const char *))(*(uint32_t *)v1 + 40))(
        *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4),
        "visible",
        1065353216,
        a1 + 24,
        "progress");
      v2 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
      if ( v2 != 0 )
        G4_VCALL<void>(v2, 24, "show", 1, a1 + 24, "progress");
    }
    *(uint8_t *)(a1 + 116) = 1;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_7F4B40  (binary VA: 0x7f4b40)
// Original: sub_7F4B40
// ----------------------------------------------------------------------------
void sub_7F4B40(int a1)
{
  int v1;
  int v2;

  if ( *(uint32_t *)(a1 + 156) == 1 )
  {
    v1 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
    if ( v1 != 0
      && G4_VCALL<int>(v1, 76, "visible", a1 + 24, "LiftArrows_mc", 0) != 0 )
    {
      v2 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
      if ( v2 != 0 )
        G4_VCALL<void>(v2, 40, "visible", 0, a1 + 24, "LiftArrows_mc");
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_7F4C00  (binary VA: 0x7f4c00)
// Original: sub_7F4C00
// ----------------------------------------------------------------------------
int sub_7F4C00(int a1)
{
  int v1;
  int result;
  int v3;
  int v4;
  int v5;
  int v6;
  float v7; // xmm0_4
  int v8;
  float v9; // xmm1_4
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  float v16; // xmm0_4
  int v17;
  float v18; // xmm1_4
  int v19;
  int v20;
  int v21;
  typedef float _g4_t_v22;
  typedef float _g4_t_v23;
  typedef float _g4_t_v24;
  typedef float _g4_t_v25;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v22)) > _g4_s0 ? (0u + sizeof(_g4_t_v22)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v23)) > _g4_s1 ? (4u + sizeof(_g4_t_v23)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v24)) > _g4_s2 ? (8u + sizeof(_g4_t_v24)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v25)) > _g4_s3 ? (12u + sizeof(_g4_t_v25)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 0u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 4u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 8u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 12u);

  result = *(uint32_t *)(a1 + 156);
  if ( result == 1 )
  {
    v12 = *(uint32_t *)(a1 + 12);
    v22 = 0.0;
    v23 = 0.0;
    v24 = 0.0;
    v25 = 0.0;
    v13 = *(uint32_t *)(v12 + 4);
    if ( v13 != 0 )
      G4_VCALL<void>(v13, 64, &v22);
    v14 = sub_B97E20(v1);
    v16 = (float)(*(uint32_t *)(*(uint32_t *)(v14 + 304) + 52) + *(uint32_t *)(*(uint32_t *)(v14 + 304) + 16))
        / (float)(v25 - v23);
    v17 = *(uint32_t *)(a1 + 12);
    v18 = -1.0;
    *(float *)(a1 + 148) = v16;
    v19 = *(uint32_t *)(v17 + 4);
    if ( v19 != 0 )
    {
      v18 = (float)G4_VCALL<int>(v19, 76, "stageHeight", "stage", 0, 0);
      v16 = *(float *)(a1 + 148);
    }
    v20 = *(uint32_t *)(sub_B97E20(v15) + 304);
    v21 = *(uint32_t *)(a1 + 12);
    *(float *)(a1 + 140) = (float)((float)(v16 * v18) - (float)(*(uint32_t *)(v20 + 52) + *(uint32_t *)(v20 + 16))) * 0.5;
    result = *(uint32_t *)(v21 + 4);
    if ( result != 0 )
      return G4_VCALL<int>(result, 40, "visible", 1065353216, a1 + 24, "LiftArrows_mc");
  }
  else if ( result == 0 )
  {
    v3 = *(uint32_t *)(a1 + 12);
    v22 = 0.0;
    v23 = 0.0;
    v24 = 0.0;
    v25 = 0.0;
    v4 = *(uint32_t *)(v3 + 4);
    if ( v4 != 0 )
      G4_VCALL<void>(v4, 64, &v22);
    v5 = sub_B97E20(v1);
    v7 = (float)(*(uint32_t *)(*(uint32_t *)(v5 + 304) + 48) + *(uint32_t *)(*(uint32_t *)(v5 + 304) + 12)) / (float)(v24 - v22);
    v8 = *(uint32_t *)(a1 + 12);
    v9 = -1.0;
    *(float *)(a1 + 144) = v7;
    v10 = *(uint32_t *)(v8 + 4);
    if ( v10 != 0 )
    {
      v9 = (float)G4_VCALL<int>(v10, 76, "stageWidth", "stage", 0, 0);
      v7 = *(float *)(a1 + 144);
    }
    v11 = sub_B97E20(v6);
    result = *(uint32_t *)(*(uint32_t *)(v11 + 304) + 48) + *(uint32_t *)(*(uint32_t *)(v11 + 304) + 12);
    *(float *)(a1 + 136) = (float)((float)(v7 * v9) - (float)result) * 0.5;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F4E50  (binary VA: 0x7f4e50)
// Original: sub_7F4E50
// ----------------------------------------------------------------------------
int sub_7F4E50(int a1, unsigned int a2)
{
  int result;
  int v3;
  typedef uint16_t _g4_t_v4[12];
  typedef int *_g4_t_v5;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v4)) > _g4_s0 ? (0u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v5)) > _g4_s1 ? (24u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 0u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 24u);

  v5 = &a1;
  result = a2;
  v3 = a1;
  if ( a2 <= 3 )
  {
    result = (*(int (**)(uint16_t *, int, int))(*(uint32_t *)dword_20D42C0 + 68))(v4, (int)(uintptr_t)((uint32_t *)dword_20D42C0), (int)(uintptr_t)(a2));
    if ( v4[0] != 0 || v4[1] != 0 )
      *(uint8_t *)(v3 + 117) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F4ED0  (binary VA: 0x7f4ed0)
// Original: sub_7F4ED0
// ----------------------------------------------------------------------------
float * sub_7F4ED0(float *result, float *a2, float *a3)
{
  float v3; // xmm5_4
  float v4; // xmm0_4
  float v5; // xmm1_4
  float v6; // xmm2_4
  float v7; // xmm4_4
  float v8; // xmm3_4
  float v9; // xmm0_4
  float v10; // xmm5_4
  float v11; // xmm6_4
  float v12; // xmm0_4
  float v13; // xmm4_4
  float v14; // xmm0_4
  float v15; // xmm3_4
  float v16; // xmm6_4
  float v17; // xmm5_4
  float v18; // xmm6_4
  float v19; // xmm4_4
  float v20; // xmm6_4
  float v21; // xmm3_4
  float v22; // xmm6_4
  float v23; // xmm0_4
  float v24; // xmm6_4
  float v25; // xmm5_4
  float v26; // xmm0_4
  float v27; // xmm6_4
  float v28; // xmm4_4
  float v29; // xmm7_4
  float v30; // xmm6_4
  float v31; // xmm3_4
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
  float v43;
  float v44;
  float v45;
  float v46;

  v3 = *a3;
  v4 = a3[1];
  v5 = *a2;
  v6 = a2[4];
  v34 = a2[12];
  v33 = a2[8];
  v7 = a3[2];
  v8 = a3[3];
  *result = (float)((float)((float)(v4 * v6) + (float)(*a3 * *a2)) + (float)(v33 * v7)) + (float)(v34 * v8);
  v35 = a2[1];
  v36 = a2[5];
  v37 = a2[9];
  v38 = a2[13];
  result[1] = (float)((float)((float)(v36 * v4) + (float)(v35 * v3)) + (float)(v37 * v7)) + (float)(v38 * v8);
  v39 = a2[2];
  v40 = a2[6];
  v41 = a2[10];
  v42 = a2[14];
  result[2] = (float)((float)((float)(v40 * v4) + (float)(v39 * v3)) + (float)(v41 * v7)) + (float)(v42 * v8);
  v43 = a2[3];
  v44 = a2[7];
  v45 = a2[11];
  v9 = (float)(v4 * v44) + (float)(v3 * v43);
  v10 = a3[4];
  v46 = a2[15];
  v11 = a3[5];
  v12 = v9 + (float)(v7 * v45);
  v13 = a3[6];
  v14 = v12 + (float)(v8 * v46);
  v15 = a3[7];
  result[3] = v14;
  result[4] = (float)((float)((float)(v11 * v6) + (float)(v10 * v5)) + (float)(v33 * v13)) + (float)(v34 * v15);
  result[5] = (float)((float)((float)(v36 * v11) + (float)(v35 * v10)) + (float)(v37 * v13)) + (float)(v38 * v15);
  result[6] = (float)((float)((float)(v40 * v11) + (float)(v39 * v10)) + (float)(v41 * v13)) + (float)(v42 * v15);
  v16 = (float)(v11 * v44) + (float)(v10 * v43);
  v17 = a3[8];
  v18 = v16 + (float)(v13 * v45);
  v19 = a3[10];
  v20 = v18 + (float)(v15 * v46);
  v21 = a3[11];
  result[7] = v20;
  v22 = a3[9];
  result[8] = (float)((float)((float)(v22 * v6) + (float)(v17 * v5)) + (float)(v33 * v19)) + (float)(v34 * v21);
  result[9] = (float)((float)((float)(v36 * v22) + (float)(v35 * v17)) + (float)(v37 * v19)) + (float)(v38 * v21);
  v23 = (float)(v40 * v22) + (float)(v39 * v17);
  v24 = (float)(v22 * v44) + (float)(v17 * v43);
  v25 = a3[13];
  v26 = v23 + (float)(v41 * v19);
  v27 = v24 + (float)(v19 * v45);
  v28 = a3[12];
  v29 = v42 * v21;
  v30 = v27 + (float)(v21 * v46);
  v31 = a3[14];
  result[10] = v26 + v29;
  v32 = a3[15];
  result[11] = v30;
  result[12] = (float)((float)((float)(v6 * v25) + (float)(v5 * v28)) + (float)(v33 * v31)) + (float)(v34 * v32);
  result[13] = (float)((float)((float)(v36 * v25) + (float)(v35 * v28)) + (float)(v37 * v31)) + (float)(v38 * v32);
  result[14] = (float)((float)((float)(v40 * v25) + (float)(v39 * v28)) + (float)(v41 * v31)) + (float)(v42 * v32);
  result[15] = (float)((float)((float)(v25 * v44) + (float)(v28 * v43)) + (float)(v31 * v45)) + (float)(v32 * v46);
  return result;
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
// Function: sub_7F53C0  (binary VA: 0x7f53c0)
// Original: sub_7F53C0
// ----------------------------------------------------------------------------
int * sub_7F53C0(int *a1, int a2, int a3, int a4, int *a5)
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
    v12 = *a5 < *(uint32_t *)(a4 + 16);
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
// Function: sub_7F5480  (binary VA: 0x7f5480)
// Original: sub_7F5480
// ----------------------------------------------------------------------------
uint32_t * sub_7F5480(uint32_t *a1, int a2, int a3, int a4, int a5)
{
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
uint32_t * sub_7F5560(uint32_t *a1, int a2, int a3, int a4, int a5)
{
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
int * sub_7F5630(int *a1, int a2, int a3, int a4, int a5)
{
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
// Function: sub_7F56F0  (binary VA: 0x7f56f0)
// Original: sub_7F56F0
// ----------------------------------------------------------------------------
int * sub_7F56F0(int *a1, int a2, int a3, int a4, int a5)
{
  int v7;
  int v8;
  int v10;
  int v11;
  int v12;
  int v13;

  v7 = a2 + 4;
  LOBYTE(v12) = 1;
  v13 = v7;
  if ( a3 == 0 && a4 != v7 )
    v12 = g4_std::string::compare_str(a5, a4 + 16) >> 31;
  v8 = opNew(0x18u);
  if ( v8 != -16 )
  {
    v10 = v8;
    g4_std::string::construct_copy(v8 + 16, a5);
    v8 = v10;
    *(uint32_t *)(v10 + 20) = *(uint32_t *)(a5 + 4);
  }
  v11 = v8;
  sub_1904970(v12, v8, a4, v13);
  ++*(uint32_t *)(a2 + 20);
  *a1 = v11;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7F57D0  (binary VA: 0x7f57d0)
// Original: sub_7F57D0
// ----------------------------------------------------------------------------
int * sub_7F57D0(int *a1, int a2, int a3, int a4, int a5)
{
  int v7;
  int v8;
  int v9;
  int v11;
  int v12;
  int v13;
  int v14;

  v7 = a2 + 4;
  LOBYTE(v13) = 1;
  v14 = v7;
  if ( a3 == 0 && a4 != v7 )
    v13 = g4_std::string::compare_str(a5, a4 + 16) >> 31;
  v8 = opNew(0x1Cu);
  if ( v8 != -16 )
  {
    v11 = v8;
    g4_std::string::construct_copy(v8 + 16, a5);
    v8 = v11;
    v9 = *(uint32_t *)(a5 + 4);
    *(uint32_t *)(v11 + 24) = *(uint32_t *)(a5 + 8);
    *(uint32_t *)(v11 + 20) = v9;
  }
  v12 = v8;
  sub_1904970(v13, v8, a4, v14);
  ++*(uint32_t *)(a2 + 20);
  *a1 = v12;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7F58B0  (binary VA: 0x7f58b0)
// Original: sub_7F58B0
// ----------------------------------------------------------------------------
char sub_7F58B0(int a1, char a2)
{
  int v2;
  int v3;
  int v4;
  float v5; // xmm0_4

  v2 = 1;
  if ( (a2 & 1) != 0 )
  {
    v3 = *(uint32_t *)(a1 + 120);
    LOBYTE(v2) = 2;
    if ( v3 != 0 )
      v2 = *(uint8_t *)(v3 + 24) != 0 ? 2 : 0;
  }
  v4 = *(uint32_t *)(a1 + 228);
  if ( v4 < v2 )
  {
    *(uint32_t *)(a1 + 204) = -1082130432;
  }
  else if ( v4 <= v2 )
  {
    if ( v4 == v2 )
      return v2;
  }
  else
  {
    *(uint32_t *)(a1 + 204) = 1065353216;
  }
  *(uint8_t *)(a1 + 188) = 1;
  v5 = *(float *)(a1 + 4 * v2 + 216) - *(float *)(a1 + 4 * v4 + 216);
  *(uint32_t *)(a1 + 228) = v2;
  *(uint32_t *)(a1 + 192) = 0;
  *(float *)(a1 + 196) = fabs(v5);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_7F5950  (binary VA: 0x7f5950)
// Original: sub_7F5950
// ----------------------------------------------------------------------------
void sub_7F5950(int a1, int a2)
{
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
      if ( v8 > *v10 )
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
  uint32_t *result;
  uint32_t *v2;

  *a1 = (uint32_t)(uintptr_t)(&off_205B568);
  result = (uint32_t *)a1[3];
  if ( result != a1 + 3 )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)*result;
      result = (uint32_t *)sub_4EB870((int)(uintptr_t)(result));
      if ( v2 == a1 + 3 )
        break;
      result = v2;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F5C60  (binary VA: 0x7f5c60)
// Original: sub_7F5C60
// ----------------------------------------------------------------------------
void sub_7F5C60(uint32_t *a1)
{
  uint32_t *v1;
  uint32_t *v2;

  *a1 = (uint32_t)(uintptr_t)(&off_205B568);
  v1 = (uint32_t *)a1[3];
  if ( v1 != a1 + 3 )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)*v1;
      sub_4EB870((int)(uintptr_t)(v1));
      if ( v2 == a1 + 3 )
        break;
      v1 = v2;
    }
  }
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7F5CC0  (binary VA: 0x7f5cc0)
// Original: sub_7F5CC0
// ----------------------------------------------------------------------------
uint32_t * sub_7F5CC0(uint32_t *a1)
{
  uint32_t *result;
  uint32_t *v2;

  *a1 = (uint32_t)(uintptr_t)(&off_205B568);
  result = (uint32_t *)a1[3];
  if ( result != a1 + 3 )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)*result;
      result = (uint32_t *)sub_4EB870((int)(uintptr_t)(result));
      if ( v2 == a1 + 3 )
        break;
      result = v2;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F5D10  (binary VA: 0x7f5d10)
// Original: sub_7F5D10
// ----------------------------------------------------------------------------
void sub_7F5D10(uint32_t *a1)
{
  uint32_t *v1;
  uint32_t *v2;

  *a1 = (uint32_t)(uintptr_t)(&off_205B568);
  v1 = (uint32_t *)a1[3];
  if ( v1 != a1 + 3 )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)*v1;
      sub_4EB870((int)(uintptr_t)(v1));
      if ( v2 == a1 + 3 )
        break;
      v1 = v2;
    }
  }
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7F5D70  (binary VA: 0x7f5d70)
// Original: sub_7F5D70
// ----------------------------------------------------------------------------
void sub_7F5D70(uint32_t *a1)
{
  uint32_t *v1;
  uint32_t *v2;

  *a1 = (uint32_t)(uintptr_t)(&off_205B568);
  v1 = (uint32_t *)a1[3];
  if ( v1 != a1 + 3 )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)*v1;
      sub_4EB870((int)(uintptr_t)(v1));
      if ( v2 == a1 + 3 )
        break;
      v1 = v2;
    }
  }
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7F5DD0  (binary VA: 0x7f5dd0)
// Original: sub_7F5DD0
// ----------------------------------------------------------------------------
uint8_t * sub_7F5DD0(uint32_t *a1, char a2)
{
  uint8_t *result;

  if ( a2 != 0 )
  {
    result = (uint8_t *)a1[35];
    a1[2] |= 0x40u;
    if ( *result == 0 )
    {
LABEL_3:
      if ( result[32] == 0 )
        goto LABEL_4;
      goto LABEL_9;
    }
  }
  else
  {
    result = (uint8_t *)a1[35];
    a1[2] &= ~0x40u;
    if ( *result == 0 )
      goto LABEL_3;
  }
  G4_VCALL<void>(a1, 52, 0);
  result = (uint8_t *)a1[35];
  if ( result[32] == 0 )
  {
LABEL_4:
    if ( result[64] == 0 )
      goto LABEL_5;
    goto LABEL_10;
  }
LABEL_9:
  G4_VCALL<void>(a1, 52, 1);
  result = (uint8_t *)a1[35];
  if ( result[64] == 0 )
  {
LABEL_5:
    if ( result[96] == 0 )
      return result;
    return (uint8_t *)G4_VCALL<int>(a1, 52, 3);
  }
LABEL_10:
  G4_VCALL<void>(a1, 52, 2);
  result = (uint8_t *)a1[35];
  if ( result[96] != 0 )
    return (uint8_t *)G4_VCALL<int>(a1, 52, 3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F5E90  (binary VA: 0x7f5e90)
// Original: sub_7F5E90
// ----------------------------------------------------------------------------
void sub_7F5E90(int a1)
{
  int v1;
  bool v2;
  int v3;

  if ( *(uint8_t *)(a1 + 112) == 0 )
  {
    v1 = *(uint32_t *)(a1 + 20);
    v2 = (*(uint8_t *)(a1 + 8) & 4) == 0;
    *(uint8_t *)(a1 + 112) = 1;
    *(uint32_t *)(a1 + 108) = v1;
    if ( !v2 )
    {
      v3 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
      if ( v3 != 0 )
        G4_VCALL<void>(v3, 48, a1 + 24, 1065353216, 0);
      *(uint32_t *)(a1 + 20) = 1065353216;
    }
  }
  *(uint32_t *)(a1 + 104) = 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7F5F10  (binary VA: 0x7f5f10)
// Original: sub_7F5F10
// ----------------------------------------------------------------------------
int sub_7F5F10(int a1)
{
  int v1;
  int v2;
  int result;
  int *v4;
  int v5;
  int *v6;

  v2 = sub_8F0680(v1);
  result = G4_VCALL<int>(v2, 456);
  if ( result != 0 )
  {
    if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
    {
      sub_ADB4E0(&dword_20D4AC0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
      __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
    }
    v4 = nullptr;
    if ( byte_20D4AC4 == 0 )
      v4 = (int *)(&dword_20D4AC0);
    result = sub_AB5060((int)(uintptr_t)(v4));
    v5 = result;
    if ( result >= 0 )
    {
      if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
      {
        sub_ADB4E0(&dword_20D4AC0);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
        __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
      }
      v6 = nullptr;
      if ( byte_20D4AC4 == 0 )
        v6 = (int *)(&dword_20D4AC0);
      result = sub_AB5200((int)(uintptr_t)(v6));
      if ( v5 < result )
      {
        result = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
        if ( result != 0 )
          result = G4_VCALL<int>(result, 40, "dataIndex", (float)v5, a1 + 24, "Radio_mc");
        *(uint32_t *)(a1 + 104) = v5;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F60A0  (binary VA: 0x7f60a0)
// Original: sub_7F60A0
// ----------------------------------------------------------------------------
char * sub_7F60A0(int a1, int a2, char *src, char a4, char a5, char *a6)
{
  char *result;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  float v14; // xmm0_4
  float v15; // xmm1_4

  *(uint32_t *)(a1 + 8) = 8;
  *(uint32_t *)(a1 + 12) = a2;
  *(uint32_t *)(a1 + 20) = 1050253722;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205AA08);
  *(uint32_t *)(a1 + 4) = ((uint32_t)(uintptr_t)&off_205AA74);
  result = a6;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint8_t *)(a1 + 16) = (uint8_t)(uintptr_t)(a6);
  *(uint8_t *)(a1 + 60) = 1;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint32_t *)(a1 + 72) = 0;
  *(uint32_t *)(a1 + 76) = 0;
  *(uint32_t *)(a1 + 80) = 0;
  *(uint32_t *)(a1 + 84) = 0;
  *(uint32_t *)(a1 + 88) = 0;
  *(uint32_t *)(a1 + 92) = 0;
  *(uint32_t *)(a1 + 96) = -1;
  *(uint8_t *)(a1 + 100) = 0;
  if ( src != nullptr )
  {
    result = strcpy((char *)(a1 + 24), src);
    a2 = *(uint32_t *)(a1 + 12);
  }
  if ( a2 != 0 )
  {
    v8 = *(uint32_t *)(a2 + 4);
    v9 = 0;
    if ( v8 != 0 )
    {
      G4_VCALL<void>(v8, 28, src, &unk_1B15112);
      a2 = *(uint32_t *)(a1 + 12);
      v9 = *(uint32_t *)(a2 + 4);
    }
    if ( a4 != 0 )
    {
      if ( v9 != 0 )
      {
        G4_VCALL<void>(v9, 56, a1 + 24, a1, 0);
        a2 = *(uint32_t *)(a1 + 12);
        v9 = *(uint32_t *)(a2 + 4);
        if ( v9 != 0 )
          goto LABEL_8;
      }
    }
    else if ( v9 != 0 )
    {
LABEL_8:
      v10 = G4_VCALL<int>(v9, 76, "y", a1 + 24, 0, 0);
      a2 = *(uint32_t *)(a1 + 12);
      v11 = v10;
      v12 = *(uint32_t *)(a2 + 4);
      if ( v12 != 0 )
      {
        v13 = G4_VCALL<int>(v12, 76, "x", a1 + 24, 0, 0);
        v14 = (float)v13;
        v15 = (float)v11;
        a2 = *(uint32_t *)(a1 + 12);
      }
      else
      {
        v15 = (float)v11;
        v14 = -1.0;
        v13 = -1;
      }
LABEL_10:
      *(uint32_t *)(a1 + 80) = v13;
      *(uint32_t *)(a1 + 84) = v11;
      *(uint32_t *)(a1 + 88) = v13;
      *(uint32_t *)(a1 + 92) = v11;
      result = *(char **)(a2 + 4);
      if ( result != nullptr )
        result = (char *)G4_VCALL<int>(result, 52, COERCE_FLOAT(LODWORD(v14)), COERCE_FLOAT(LODWORD(v15)), a1 + 24, 0);
      goto LABEL_12;
    }
    v14 = -1.0;
    v11 = -1;
    v15 = -1.0;
    v13 = -1;
    goto LABEL_10;
  }
LABEL_12:
  if ( a5 != 0 )
    *(uint32_t *)(a1 + 8) |= 4u;
  return result;
}



// ============================================================================
// Address:   0x7f62a0 (size: 170 bytes)
// Symbol:    sub_7F62A0
// Demangled: sub_7F62A0
// ============================================================================
int (**sub_7F62A0(int a1))(int)
{
  int v1;
  int v2;
  int v3;
  int v4;

  v1 = *(uint32_t *)(a1 + 8);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205B540);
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
  *(uint8_t *)(a1 + 4) = 1;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  return (int (**)(int))(uintptr_t)(&off_2048CA0);
}
// ----------------------------------------------------------------------------
// Function: sub_7F6350  (binary VA: 0x7f6350)
// Original: sub_7F6350
// ----------------------------------------------------------------------------
void sub_7F6350(uint32_t *a1)
{
  int v1;
  int v2;
  int v3;
  int v4;

  v1 = a1[2];
  *a1 = (uint32_t)(uintptr_t)(&off_205B540);
  if ( v1 != 0 )
  {
    if ( *(uint32_t *)(v1 + 4) != 0 )
      opDeleteArray(*(void **)(v1 + 4));
    *(uint32_t *)(v1 + 4) = 0;
    v2 = a1[2];
    if ( v2 != 0 )
      (*(void (**)(uint32_t))(*(uint32_t *)v2 + 4))(a1[2]);
  }
  v3 = a1[3];
  a1[2] = 0;
  if ( v3 != 0 )
  {
    if ( *(uint32_t *)(v3 + 4) != 0 )
      opDeleteArray(*(void **)(v3 + 4));
    *(uint32_t *)(v3 + 4) = 0;
    v4 = a1[3];
    if ( v4 != 0 )
      (*(void (**)(uint32_t))(*(uint32_t *)v4 + 4))(a1[3]);
  }
  a1[3] = 0;
  *((uint8_t *)a1 + 4) = 1;
  *a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7F6410  (binary VA: 0x7f6410)
// Original: sub_7F6410
// ----------------------------------------------------------------------------
int sub_7F6410(int a1, int a2)
{
  return sub_7F6420(a1 - 4, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_7F6420  (binary VA: 0x7f6420)
// Original: sub_7F6420
// ----------------------------------------------------------------------------
int sub_7F6420(int *a1, int a2)
{
  int result;
  int v3;
  int v4;

  if ( strcmp((const char *)a1 + 24, "btn_skip") == 0 || (uint8_t)(result = sub_62F450(0)) != 0 )
  {
    result = G4_VCALL<int>(a1, 40);
    if ( (uint8_t)result == 0 || *((uint8_t *)a1 + 100) != 0 )
    {
      G4_VCALL<void>(a1, 76, a2);
      v3 = *a1;
      a1[2] &= ~2u;
      result = (*(int (**)(int *, int))(v3 + 56))(a1, a2);
      if ( (uint8_t)result == 0 && *((uint8_t *)a1 + 16) != 0 )
      {
        result = G4_VCALL<int>(a1, 64);
        v4 = *(uint32_t *)(a1[3] + 4);
        if ( v4 != 0 )
          return G4_VCALL<int>(v4, 24, "released", 1, a1 + 6, result);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F6520  (binary VA: 0x7f6520)
// Original: sub_7F6520
// ----------------------------------------------------------------------------
int sub_7F6520(int a1)
{
  int *v1;
  int result;
  int v3;
  int v4;
  int v5;
  int *v6;

  if ( byte_20D3BA0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3BA0) != 0 )
  {
    sub_971D40(&dword_20D3BC0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3BA0);
    __cxa_atexit((void (*)(void *))sub_964D30, &dword_20D3BC0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D3BC4 == 0 )
    v1 = (int *)(&dword_20D3BC0);
  result = sub_971F30(v1);
  if ( result > 0 )
  {
    v3 = 0;
    v4 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
    if ( v4 != 0 )
    {
      v5 = G4_VCALL<int>(v4, 76, "frozen", a1 + 24, 0, 0);
      LOBYTE(v5) = v5 > 0;
      v3 = v5;
    }
    if ( byte_20D3BA0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3BA0) != 0 )
    {
      sub_971D40(&dword_20D3BC0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3BA0);
      __cxa_atexit((void (*)(void *))sub_964D30, &dword_20D3BC0, &unk_20D1280);
    }
    v6 = nullptr;
    if ( byte_20D3BC4 == 0 )
      v6 = (int *)(&dword_20D3BC0);
    result = sub_972AB0(v6);
    if ( (uint8_t)result != 0 )
    {
      result = v3;
      if ( (uint8_t)v3 == 0 )
      {
        result = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
        if ( result != 0 )
          return G4_VCALL<int>(result, 40, "frozen", 1065353216, a1 + 24, 0);
      }
    }
    else if ( (uint8_t)v3 != 0 )
    {
      result = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
      if ( result != 0 )
        return G4_VCALL<int>(result, 40, "frozen", 0, a1 + 24, 0);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F6710  (binary VA: 0x7f6710)
// Original: sub_7F6710
// ----------------------------------------------------------------------------
int sub_7F6710(int a1)
{
  int v1;
  int result;
  int *v3;
  int v4;
  int *v5;
  int v6;
  int v7;
  int v8;
  int *v9;
  int v10;
  int v11;
  bool v12;
  int v13;
  int v14;

  result = sub_8F0680(v1);
  if ( result != 0 )
  {
    v14 = sub_BDEDA0(result + 5468);
    if ( byte_20D3C30 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3C30) != 0 )
    {
      sub_630BF0((int)(uintptr_t)(&dword_20D3C40));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3C30);
      __cxa_atexit((void (*)(void *))sub_6467F0, &dword_20D3C40, &unk_20D1280);
    }
    v3 = nullptr;
    if ( byte_20D3C44 == 0 )
      v3 = (int *)(&dword_20D3C40);
    v4 = sub_631600((int)(uintptr_t)(v3), v14);
    if ( byte_20D3C30 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3C30) != 0 )
    {
      sub_630BF0((int)(uintptr_t)(&dword_20D3C40));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3C30);
      __cxa_atexit((void (*)(void *))sub_6467F0, &dword_20D3C40, &unk_20D1280);
    }
    v5 = nullptr;
    if ( byte_20D3C44 == 0 )
      v5 = (int *)(&dword_20D3C40);
    v6 = sub_631660((int)(uintptr_t)(v5), v4);
    v7 = v4 + 1;
    if ( byte_20D3C30 == 0 )
    {
      v13 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3C30);
      v7 = v4 + 1;
      if ( v13 != 0 )
      {
        sub_630BF0((int)(uintptr_t)(&dword_20D3C40));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3C30);
        __cxa_atexit((void (*)(void *))sub_6467F0, &dword_20D3C40, &unk_20D1280);
        v7 = v4 + 1;
      }
    }
    v8 = 0;
    v9 = (int *)(&dword_20D3C40);
    if ( byte_20D3C44 != 0 )
      v9 = nullptr;
    result = sub_631660((int)(uintptr_t)(v9), v7);
    if ( result != v6 )
    {
      v10 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
      if ( v10 != 0 )
      {
        v11 = (int)(float)((float)((float)(v14 - v6) / (float)(result - v6)) * 100.0);
        if ( v11 > 100 )
          v11 = 100;
        if ( v11 >= 0 )
          v8 = v11;
        result = G4_VCALL<int>(v10, 40, "value", (float)v8, a1 + 24, "Bar_mc.Indicator_mc");
      }
      if ( *(uint8_t *)(a1 + 112) == 0 )
      {
        result = *(uint32_t *)(a1 + 20);
        v12 = (*(uint8_t *)(a1 + 8) & 4) == 0;
        *(uint8_t *)(a1 + 112) = 1;
        *(uint32_t *)(a1 + 108) = result;
        if ( !v12 )
        {
          result = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
          if ( result != 0 )
            result = G4_VCALL<int>(result, 48, a1 + 24, 1065353216, 0);
          *(uint32_t *)(a1 + 20) = 1065353216;
        }
      }
      *(uint32_t *)(a1 + 104) = 0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F69C0  (binary VA: 0x7f69c0)
// Original: sub_7F69C0
// ----------------------------------------------------------------------------
void sub_7F69C0(int a1, int a2)
{
  int v2;
  int v3;
  int v4;

  if ( *(uint8_t *)(a1 + 112) != 0 )
  {
    v2 = *(uint32_t *)(a1 + 104) + a2;
    *(uint32_t *)(a1 + 104) = v2;
    if ( v2 > 3999 )
    {
      v3 = *(uint32_t *)(a1 + 108);
      if ( (*(uint8_t *)(a1 + 8) & 4) != 0 )
      {
        v4 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
        if ( v4 != 0 )
          G4_VCALL<void>(v4, 48, a1 + 24, v3, 0);
        *(uint32_t *)(a1 + 20) = v3;
      }
      *(uint8_t *)(a1 + 112) = 0;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_7F6A40  (binary VA: 0x7f6a40)
// Original: sub_7F6A40
// ----------------------------------------------------------------------------
int sub_7F6A40(uint32_t *a1)
{
  int v1;
  int v2;
  int *v3;
  uint32_t v5[8];

  v5[1] = 13;
  v5[0] = (uint32_t)(uintptr_t)(&off_205B640);
  v5[2] = 2;
  v1 = a1[28];
  v2 = a1[26];
  v5[4] = a1[19];
  v5[3] = v2;
  v5[5] = v1;
  if ( byte_20D5480 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
  {
    sub_A6BF60(&dword_20D54A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
    __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
  }
  v3 = nullptr;
  if ( byte_20D54A8 == 0 )
    v3 = (int *)(&dword_20D54A0);
  return sub_A736A0(v3, v5);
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
  typedef float _g4_t_v20;
  typedef float _g4_t_v21;
  typedef float _g4_t_v22;
  typedef float _g4_t_v23;
  typedef float _g4_t_v26;
  typedef float _g4_t_v27[2];
  typedef int _g4_t_v28;
  typedef float _g4_t_v29;
  typedef float _g4_t_v30;
  typedef float _g4_t_v31;
  enum : size_t {
    _g4_s0 = 256u,
    _g4_s1 = (12u + sizeof(_g4_t_v20)) > _g4_s0 ? (12u + sizeof(_g4_t_v20)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v21)) > _g4_s1 ? (28u + sizeof(_g4_t_v21)) : _g4_s1,
    _g4_s3 = (44u + sizeof(_g4_t_v22)) > _g4_s2 ? (44u + sizeof(_g4_t_v22)) : _g4_s2,
    _g4_s4 = (60u + sizeof(_g4_t_v23)) > _g4_s3 ? (60u + sizeof(_g4_t_v23)) : _g4_s3,
    _g4_s5 = (120u + sizeof(_g4_t_v26)) > _g4_s4 ? (120u + sizeof(_g4_t_v26)) : _g4_s4,
    _g4_s6 = (124u + sizeof(_g4_t_v27)) > _g4_s5 ? (124u + sizeof(_g4_t_v27)) : _g4_s5,
    _g4_s7 = (132u + sizeof(_g4_t_v28)) > _g4_s6 ? (132u + sizeof(_g4_t_v28)) : _g4_s6,
    _g4_s8 = (144u + sizeof(_g4_t_v29)) > _g4_s7 ? (144u + sizeof(_g4_t_v29)) : _g4_s7,
    _g4_s9 = (148u + sizeof(_g4_t_v30)) > _g4_s8 ? (148u + sizeof(_g4_t_v30)) : _g4_s8,
    _g4_s10 = (152u + sizeof(_g4_t_v31)) > _g4_s9 ? (152u + sizeof(_g4_t_v31)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 12u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 28u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 44u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 60u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 120u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 124u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 132u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 144u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 148u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 152u);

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
          && (int)sub_BDEDA0(a1 + 72) <= 0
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
// Function: sub_7F6F00  (binary VA: 0x7f6f00)
// Original: sub_7F6F00
// ----------------------------------------------------------------------------
int sub_7F6F00(uint32_t *a1)
{
  int v1;
  int v2;
  int *v3;
  uint32_t v5[8];

  v5[1] = 13;
  v5[0] = (uint32_t)(uintptr_t)(&off_205B640);
  v5[2] = 2;
  v1 = a1[28];
  v2 = a1[26];
  v5[4] = a1[19];
  v5[3] = v2;
  v5[5] = v1;
  if ( byte_20D5480 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
  {
    sub_A6BF60(&dword_20D54A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
    __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
  }
  v3 = nullptr;
  if ( byte_20D54A8 == 0 )
    v3 = (int *)(&dword_20D54A0);
  return sub_A736A0(v3, v5);
}

// ----------------------------------------------------------------------------
// Function: sub_7F6FE0  (binary VA: 0x7f6fe0)
// Original: sub_7F6FE0
// ----------------------------------------------------------------------------
int sub_7F6FE0(uint32_t *a1)
{
  int result;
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
  int v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int *_g4_t_v19;
  typedef int (**_g4_t_v20)(int);
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (4u + sizeof(_g4_t_v13)) > _g4_s0 ? (4u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v14)) > _g4_s1 ? (8u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v15)) > _g4_s2 ? (12u + sizeof(_g4_t_v15)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v16)) > _g4_s3 ? (16u + sizeof(_g4_t_v16)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v17)) > _g4_s4 ? (20u + sizeof(_g4_t_v17)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v18)) > _g4_s5 ? (24u + sizeof(_g4_t_v18)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v19)) > _g4_s6 ? (28u + sizeof(_g4_t_v19)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v20)) > _g4_s7 ? (32u + sizeof(_g4_t_v20)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v21)) > _g4_s8 ? (36u + sizeof(_g4_t_v21)) : _g4_s8,
    _g4_s10 = (40u + sizeof(_g4_t_v22)) > _g4_s9 ? (40u + sizeof(_g4_t_v22)) : _g4_s9,
    _g4_s11 = (44u + sizeof(_g4_t_v23)) > _g4_s10 ? (44u + sizeof(_g4_t_v23)) : _g4_s10,
    _g4_s12 = (48u + sizeof(_g4_t_v24)) > _g4_s11 ? (48u + sizeof(_g4_t_v24)) : _g4_s11,
    _g4_s13 = (52u + sizeof(_g4_t_v25)) > _g4_s12 ? (52u + sizeof(_g4_t_v25)) : _g4_s12,
    _g4_s14 = (56u + sizeof(_g4_t_v26)) > _g4_s13 ? (56u + sizeof(_g4_t_v26)) : _g4_s13,
    _g4_s15 = (60u + sizeof(_g4_t_v27)) > _g4_s14 ? (60u + sizeof(_g4_t_v27)) : _g4_s14
  };
  alignas(16) uint8_t _g4_sf[_g4_s15];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 4u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 8u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 12u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 16u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 20u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 24u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 28u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 32u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 36u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 40u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 44u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 48u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 52u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 56u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 60u);

  result = a1[2] & 3;
  if ( result == 3 )
  {
    v2 = a1[28];
    v3 = a1[19];
    v4 = a1[26];
    v21 = 13;
    v20 = (int (**)(int))(uintptr_t)(&off_205B640);
    v22 = 2;
    v23 = v4;
    v24 = v3;
    v25 = v2;
    if ( byte_20D5480 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
    {
      v19 = (int *)(&dword_20D54A0);
      sub_A6BF60(&dword_20D54A0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
      __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
    }
    v5 = nullptr;
    if ( byte_20D54A8 == 0 )
      v5 = (int *)(&dword_20D54A0);
    sub_A736A0(v5, &v20);
    G4_VCALL<void>(a1, 12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27);
    v7 = *(uint32_t *)(*(uint32_t *)(sub_8F0680(v6) + 1132) + 60);
    v9 = sub_8F0680(v8);
    result = sub_922740(*(uint32_t *)(v9 + 1132), v7);
    v11 = 1;
    if ( (uint8_t)result == 0 )
    {
      v12 = sub_8F0680(v10);
      result = sub_9228F0(*(uint32_t *)(v12 + 1132), v7);
      v11 = result;
    }
    a1[29] = v11;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F7140  (binary VA: 0x7f7140)
// Original: sub_7F7140
// ----------------------------------------------------------------------------
int sub_7F7140(uint32_t *a1, int a2)
{
  int result;
  int v3;
  int v4;
  int *v5;
  uint32_t v6[8];

  result = a1[2] & 3;
  if ( result == 3 )
  {
    v3 = a1[19] + a2;
    a1[19] = v3;
    v4 = a1[26];
    v6[1] = 13;
    v6[0] = (uint32_t)(uintptr_t)(&off_205B640);
    v6[2] = 1;
    v6[3] = v4;
    v6[4] = v3;
    v6[5] = 0;
    if ( byte_20D5480 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
    {
      sub_A6BF60(&dword_20D54A0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
      __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
    }
    v5 = nullptr;
    if ( byte_20D54A8 == 0 )
      v5 = (int *)(&dword_20D54A0);
    return sub_A736A0(v5, v6);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F7240  (binary VA: 0x7f7240)
// Original: sub_7F7240
// ----------------------------------------------------------------------------
uint32_t * sub_7F7240(uint32_t *a1)
{
  uint32_t *result;
  int v2;
  int v3;
  int v4;
  int *v5;
  uint32_t v6[8];

  result = a1;
  v2 = a1[2];
  if ( (v2 & 1) != 0 && (v2 & 2) == 0 )
  {
    v3 = a1[28];
    a1[19] = 0;
    v4 = a1[26];
    v6[1] = 13;
    v6[0] = (uint32_t)(uintptr_t)(&off_205B640);
    v6[2] = 0;
    v6[3] = v4;
    v6[4] = 0;
    v6[5] = v3;
    if ( byte_20D5480 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
    {
      sub_A6BF60(&dword_20D54A0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
      __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
    }
    v5 = nullptr;
    if ( byte_20D54A8 == 0 )
      v5 = (int *)(&dword_20D54A0);
    return (uint32_t *)sub_A736A0(v5, v6);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F7340  (binary VA: 0x7f7340)
// Original: sub_7F7340
// ----------------------------------------------------------------------------
int sub_7F7340(int a1, int a2)
{
  int v2;
  int v3;
  int result;
  int v5;
  int v6;
  float v7; // xmm0_4
  int v8;
  int v9;
  int v10;
  int v11;
  bool v12;
  int *v13;
  typedef float _g4_t_v14;
  typedef uint32_t _g4_t_v15[8];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v14)) > _g4_s0 ? (12u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (32u + sizeof(_g4_t_v15)) > _g4_s1 ? (32u + sizeof(_g4_t_v15)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 12u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 32u);

  v3 = *(uint32_t *)(a1 + 8);
  if ( (v3 & 1) != 0 && *(uint8_t *)(a1 + 116) != 0 )
  {
    v5 = sub_8F0680(v2);
    v14 = sub_9840C0(v5);
    v6 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
    v7 = (float)(1.0 - v14) * 100.0;
    if ( v6 != 0 )
      G4_VCALL<void>(v6, 40, "value", (float)(int)v7, a1 + 24, "progress");
    v3 = *(uint32_t *)(a1 + 8);
    if ( v7 <= 0.0 && (v3 & 2) == 0 )
    {
      v8 = *(uint32_t *)(a1 + 12);
      *(uint8_t *)(a1 + 116) = 0;
      v9 = *(uint32_t *)(v8 + 4);
      if ( v9 != 0 )
      {
        G4_VCALL<void>(v9, 24, "hide", 1, a1 + 24, "progress");
        v3 = *(uint32_t *)(a1 + 8);
      }
    }
  }
  result = v3 & 3;
  if ( result == 3 )
  {
    v10 = *(uint32_t *)(a1 + 104);
    v11 = *(uint32_t *)(a1 + 76) + a2;
    v12 = byte_20D5480 == 0;
    *(uint32_t *)(a1 + 76) = v11;
    v15[1] = 13;
    v15[0] = (uint32_t)(uintptr_t)(&off_205B640);
    v15[2] = 1;
    v15[3] = v10;
    v15[4] = v11;
    v15[5] = 0;
    if ( v12 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
    {
      sub_A6BF60(&dword_20D54A0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
      __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
    }
    v13 = nullptr;
    if ( byte_20D54A8 == 0 )
      v13 = (int *)(&dword_20D54A0);
    return sub_A736A0(v13, v15);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F7520  (binary VA: 0x7f7520)
// Original: sub_7F7520
// ----------------------------------------------------------------------------
int sub_7F7520(uint32_t *a1, int a2)
{
  int result;
  int v3;
  int v4;
  int *v5;
  uint32_t v6[8];

  result = a1[2] & 3;
  if ( result == 3 )
  {
    v3 = a1[19] + a2;
    a1[19] = v3;
    v4 = a1[26];
    v6[1] = 13;
    v6[0] = (uint32_t)(uintptr_t)(&off_205B640);
    v6[2] = 1;
    v6[3] = v4;
    v6[4] = v3;
    v6[5] = 0;
    if ( byte_20D5480 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
    {
      sub_A6BF60(&dword_20D54A0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
      __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
    }
    v5 = nullptr;
    if ( byte_20D54A8 == 0 )
      v5 = (int *)(&dword_20D54A0);
    return sub_A736A0(v5, v6);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F7620  (binary VA: 0x7f7620)
// Original: sub_7F7620
// ----------------------------------------------------------------------------
int sub_7F7620(int a1)
{
  int v1;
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
  bool v12;
  int v13;

  result = sub_8F0680(v1);
  if ( result != 0 )
  {
    v3 = result + 280;
    v4 = sub_BDEDA0(result + 288);
    v5 = 100 * v4 / sub_BDEDA0(v3);
    v6 = 100;
    if ( v5 <= 100 )
      v6 = v5;
    v7 = *(uint32_t *)(a1 + 12);
    v8 = 0;
    if ( v6 >= 0 )
      v8 = v6;
    v9 = *(uint32_t *)(v7 + 4);
    if ( v9 != 0 )
    {
      G4_VCALL<void>(v9, 40, "value", (float)v8, a1 + 24, "Bar_mc.Indicator_mc");
      v7 = *(uint32_t *)(a1 + 12);
    }
    if ( v8 > 24 )
    {
      if ( *(uint8_t *)(a1 + 112) == 0 )
      {
        v11 = *(uint32_t *)(a1 + 20);
        v12 = (*(uint8_t *)(a1 + 8) & 4) == 0;
        *(uint8_t *)(a1 + 112) = 1;
        *(uint32_t *)(a1 + 108) = v11;
        if ( !v12 )
        {
          v13 = *(uint32_t *)(v7 + 4);
          if ( v13 != 0 )
          {
            G4_VCALL<void>(v13, 48, a1 + 24, 1065353216, 0);
            v7 = *(uint32_t *)(a1 + 12);
          }
          *(uint32_t *)(a1 + 20) = 1065353216;
        }
      }
      *(uint32_t *)(a1 + 104) = 0;
      *(uint8_t *)(a1 + 113) = 0;
      v10 = 0;
    }
    else
    {
      *(uint8_t *)(a1 + 113) = 1;
      v10 = 1065353216;
    }
    result = *(uint32_t *)(v7 + 4);
    if ( result != 0 )
      return G4_VCALL<int>(result, 40, "blink", v10, a1 + 24, "Bar_mc.Indicator_mc");
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F7780  (binary VA: 0x7f7780)
// Original: sub_7F7780
// ----------------------------------------------------------------------------
int sub_7F7780(int a1)
{
  int v1;
  int *v2;
  int v3;
  int *v4;
  int *v5;
  int v6;
  int v7;
  int v9;
  int v10;
  uint32_t v11[7];

  if ( *(uint8_t *)(a1 + 117) != 0 )
  {
    v1 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
    if ( v1 != 0 )
      G4_VCALL<void>(v1, 12, "LevelUp_mc", 1, 0);
    *(uint8_t *)(a1 + 117) = 0;
  }
  *(uint8_t *)(a1 + 116) = 0;
  v11[0] = (uint32_t)(uintptr_t)(&dword_213B814);
  if ( byte_20D34B0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D34B0) != 0 )
  {
    sub_5B54D0((int)(uintptr_t)(&dword_20D34C0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D34B0);
    __cxa_atexit((void (*)(void *))sub_5D43D0, &dword_20D34C0, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D34C4 == 0 )
    v2 = (int *)(&dword_20D34C0);
  v3 = sub_5B8020((int)(uintptr_t)(v2), 1);
  if ( byte_20D34B0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D34B0) != 0 )
  {
    sub_5B54D0((int)(uintptr_t)(&dword_20D34C0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D34B0);
    __cxa_atexit((void (*)(void *))sub_5D43D0, &dword_20D34C0, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D34C4 == 0 )
    v4 = (int *)(&dword_20D34C0);
  sub_5B82B0((int)(uintptr_t)(v4), (int)(uintptr_t)(v11), 1, v3);
  if ( byte_20D34B0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D34B0) != 0 )
  {
    sub_5B54D0((int)(uintptr_t)(&dword_20D34C0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D34B0);
    __cxa_atexit((void (*)(void *))sub_5D43D0, &dword_20D34C0, &unk_20D1280);
  }
  v5 = nullptr;
  if ( byte_20D34C4 == 0 )
    v5 = (int *)(&dword_20D34C0);
  if ( sub_5B8020((int)(uintptr_t)(v5), 1) <= 0 )
  {
    v9 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
    if ( v9 != 0 )
    {
      (*(void (**)(uint32_t, const char *, void *, int, uint32_t))(*(uint32_t *)v9 + 44))(
        *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4),
        "qty",
        &unk_1B15112,
        a1 + 24,
        0);
      v10 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
      if ( v10 != 0 )
        G4_VCALL<void>(v10, 44, "icon", "levelupman", a1 + 24, 0);
    }
  }
  else
  {
    v6 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
    if ( v6 != 0 )
    {
      (*(void (**)(uint32_t, const char *, uint32_t, int, uint32_t))(*(uint32_t *)v6 + 44))(
        *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4),
        "qty",
        v11[0],
        a1 + 24,
        0);
      v7 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
      if ( v7 != 0 )
        G4_VCALL<void>(v7, 44, "icon", "level_up", a1 + 24, 0);
    }
  }
  return ((g4_std::string::Destroy(v11)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_7F7AA0  (binary VA: 0x7f7aa0)
// Original: sub_7F7AA0
// ----------------------------------------------------------------------------
void sub_7F7AA0(uint32_t *a1)
{
  int v1;
  int v2;
  int *v3;
  int v4;
  int *v5;
  int v6;
  int v7;
  int v8;
  int *v9;
  int v10;
  char *v11;
  uint32_t *v12;
  uint32_t v13[11];

  v13[1] = 13;
  v13[0] = (uint32_t)(uintptr_t)(&off_205B640);
  v13[2] = 2;
  v1 = a1[28];
  v2 = a1[26];
  v13[4] = a1[19];
  v13[3] = v2;
  v13[5] = v1;
  if ( byte_20D5480 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
  {
    sub_A6BF60(&dword_20D54A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
    __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
  }
  v3 = nullptr;
  if ( byte_20D54A8 == 0 )
    v3 = (int *)(&dword_20D54A0);
  sub_A736A0(v3, v13);
  v4 = a1[29];
  if ( v4 > 0
    || (v6 = sub_8F0680(v4), (uint8_t)sub_9873F0(v6, 13) != 0)
    || (v8 = sub_8F0680(v7), G4_VCALL<uint8_t>(v8, 740) != 0) )
  {
    if ( byte_20D34B0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D34B0) != 0 )
    {
      sub_5B54D0((int)(uintptr_t)(&dword_20D34C0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D34B0);
      __cxa_atexit((void (*)(void *))sub_5D43D0, &dword_20D34C0, &unk_20D1280);
    }
    v5 = nullptr;
    if ( byte_20D34C4 == 0 )
      v5 = (int *)(&dword_20D34C0);
    sub_5B5CF0((unsigned int)(uintptr_t)(v5), 7);
  }
  else
  {
    if ( byte_20D34B0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D34B0) != 0 )
    {
      sub_5B54D0((int)(uintptr_t)(&dword_20D34C0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D34B0);
      __cxa_atexit((void (*)(void *))sub_5D43D0, &dword_20D34C0, &unk_20D1280);
    }
    v9 = nullptr;
    if ( byte_20D34C4 == 0 )
      v9 = (int *)(&dword_20D34C0);
    v10 = sub_5B5830(v9, 7);
    v11 = *(char **)(dword_20D92F0 + 32);
    if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
    {
      sub_7D7730((int)(uintptr_t)(&unk_20D2D60));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
      __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
    }
    v12 = nullptr;
    if ( byte_20D2D64 == 0 )
      v12 = (uint32_t *)(&unk_20D2D60);
    sub_7A08C0(v12, v11, 1, v10, 7, -1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_7F7D70  (binary VA: 0x7f7d70)
// Original: sub_7F7D70
// ----------------------------------------------------------------------------
int sub_7F7D70(uint32_t *a1)
{
  uint32_t *v1;
  int v2;
  int v3;
  int *v4;
  int *v5;
  char *v6;
  uint32_t *v7;
  int v8;
  int v9;
  int v10;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef int *_g4_t_obj;
  typedef g4_cxa_guard_t *_g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int (**_g4_t_v27)(int);
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef uint32_t _g4_t_v35[14];
  enum : size_t {
    _g4_s0 = 224u,
    _g4_s1 = (12u + sizeof(_g4_t_v12)) > _g4_s0 ? (12u + sizeof(_g4_t_v12)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v13)) > _g4_s1 ? (16u + sizeof(_g4_t_v13)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v14)) > _g4_s2 ? (20u + sizeof(_g4_t_v14)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v15)) > _g4_s3 ? (24u + sizeof(_g4_t_v15)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v16)) > _g4_s4 ? (28u + sizeof(_g4_t_v16)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v17)) > _g4_s5 ? (32u + sizeof(_g4_t_v17)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v18)) > _g4_s6 ? (36u + sizeof(_g4_t_v18)) : _g4_s6,
    _g4_s8 = (40u + sizeof(_g4_t_v19)) > _g4_s7 ? (40u + sizeof(_g4_t_v19)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v20)) > _g4_s8 ? (44u + sizeof(_g4_t_v20)) : _g4_s8,
    _g4_s10 = (48u + sizeof(_g4_t_obj)) > _g4_s9 ? (48u + sizeof(_g4_t_obj)) : _g4_s9,
    _g4_s11 = (52u + sizeof(_g4_t_v22)) > _g4_s10 ? (52u + sizeof(_g4_t_v22)) : _g4_s10,
    _g4_s12 = (56u + sizeof(_g4_t_v23)) > _g4_s11 ? (56u + sizeof(_g4_t_v23)) : _g4_s11,
    _g4_s13 = (60u + sizeof(_g4_t_v24)) > _g4_s12 ? (60u + sizeof(_g4_t_v24)) : _g4_s12,
    _g4_s14 = (64u + sizeof(_g4_t_v25)) > _g4_s13 ? (64u + sizeof(_g4_t_v25)) : _g4_s13,
    _g4_s15 = (68u + sizeof(_g4_t_v26)) > _g4_s14 ? (68u + sizeof(_g4_t_v26)) : _g4_s14,
    _g4_s16 = (72u + sizeof(_g4_t_v27)) > _g4_s15 ? (72u + sizeof(_g4_t_v27)) : _g4_s15,
    _g4_s17 = (76u + sizeof(_g4_t_v28)) > _g4_s16 ? (76u + sizeof(_g4_t_v28)) : _g4_s16,
    _g4_s18 = (80u + sizeof(_g4_t_v29)) > _g4_s17 ? (80u + sizeof(_g4_t_v29)) : _g4_s17,
    _g4_s19 = (84u + sizeof(_g4_t_v30)) > _g4_s18 ? (84u + sizeof(_g4_t_v30)) : _g4_s18,
    _g4_s20 = (88u + sizeof(_g4_t_v31)) > _g4_s19 ? (88u + sizeof(_g4_t_v31)) : _g4_s19,
    _g4_s21 = (92u + sizeof(_g4_t_v32)) > _g4_s20 ? (92u + sizeof(_g4_t_v32)) : _g4_s20,
    _g4_s22 = (96u + sizeof(_g4_t_v33)) > _g4_s21 ? (96u + sizeof(_g4_t_v33)) : _g4_s21,
    _g4_s23 = (100u + sizeof(_g4_t_v34)) > _g4_s22 ? (100u + sizeof(_g4_t_v34)) : _g4_s22,
    _g4_s24 = (104u + sizeof(_g4_t_v35)) > _g4_s23 ? (104u + sizeof(_g4_t_v35)) : _g4_s23
  };
  alignas(16) uint8_t _g4_sf[_g4_s24];
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 16u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 20u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 24u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 28u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 32u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 36u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 40u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 44u);
  _g4_t_obj &obj = *reinterpret_cast<_g4_t_obj *>(_g4_sf + 48u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 52u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 56u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 60u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 64u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 68u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 72u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 76u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 80u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 84u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 88u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 92u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 96u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 100u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 104u);

  v35[10] = (uint32_t)(uintptr_t)(&a1);
  v1 = a1;
  v28 = 13;
  v27 = (int (**)(int))(uintptr_t)(&off_205B640);
  v29 = 2;
  v2 = a1[28];
  v3 = a1[26];
  v31 = a1[19];
  v30 = v3;
  v32 = v2;
  if ( byte_20D5480 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
  {
    obj = (int *)(&dword_20D54A0);
    sub_A6BF60(&dword_20D54A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
    __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D54A8 == 0 )
    v4 = (int *)(&dword_20D54A0);
  sub_A736A0(v4, &v27);
  if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
  {
    obj = (int *)(&dword_20D4AC0);
    sub_ADB4E0(&dword_20D4AC0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
    __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
  }
  v5 = nullptr;
  if ( byte_20D4AC4 == 0 )
    v5 = (int *)(&dword_20D4AC0);
  sub_AC4FE0((vox::EmitterHandle::Self *)v35, (int)(uintptr_t)(v5), (glf::Self *)"menu_pause", 1028443341);
  vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v35);
  if ( (*((uint8_t *)v1 + 58) & 0x20) != 0 )
  {
    v6 = *(char **)(dword_20D92F0 + 464);
    if ( byte_20D2D50 != 0 )
      goto LABEL_9;
  }
  else
  {
    v6 = *(char **)(dword_20D92F0 + 152);
    if ( byte_20D2D50 != 0 )
      goto LABEL_9;
  }
  v22 = (g4_cxa_guard_t *)&byte_20D2D50;
  if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
  {
    obj = (int *)&unk_20D2D60;
    sub_7D7730((int)(uintptr_t)(&unk_20D2D60));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
    __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
  }
LABEL_9:
  v7 = nullptr;
  if ( byte_20D2D64 == 0 )
    v7 = (uint32_t *)(&unk_20D2D60);
  sub_7A08C0(v7, v6, 1, -1, -1, -1);
  v8 = v1[3];
  *((uint8_t *)v1 + 116) = 1;
  if ( v8 != 0 )
  {
    v9 = *(uint32_t *)(v8 + 4);
    if ( v9 != 0 )
      G4_VCALL<void>(v9, 12, v1 + 6, 0, 0);
  }
  v10 = *v1;
  v1[2] &= 0xFFFFFFFC;
  (*(void (**)(uint32_t *, int, int, int, int, int, int, int, int, int, int *, g4_cxa_guard_t *, int, int, int, int, int (**)(int), int, int, int, int, int, int, int, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(v10 + 84))(
    v1,
    v12,
    v13,
    v14,
    v15,
    v16,
    v17,
    v18,
    v19,
    v20,
    obj,
    v22,
    v23,
    v24,
    v25,
    v26,
    v27,
    v28,
    v29,
    v30,
    v31,
    v32,
    v33,
    v34,
    v35[0],
    v35[1],
    v35[2],
    v35[3],
    v35[4],
    v35[5],
    v35[6],
    v35[7],
    v35[8]);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v26), "is visible : No by code", (int)(uintptr_t)(&v25) + 3);
  return ((g4_std::string::Destroy(&v26)), (int)0);
}



// ============================================================================
// Address:   0x7f8030 (size: 345 bytes)
// Symbol:    sub_7F8030
// Demangled: sub_7F8030
// ============================================================================
int (**sub_7F8030(int a1))(int)
{
  int (**result)(int);
  int v2;
  int v3;
  char v4;
  int *v5;
  uint32_t v6[4];

  result = *(int (***)(int))(a1 + 8);
  if ( ((uint8_t)(uintptr_t)(result) & 1) != 0 )
  {
    if ( ((uint8_t)(uintptr_t)(result) & 2) != 0 )
    {
      result = *(int (***)(int))(a1 + 156);
      if ( result != nullptr )
        return result;
      v3 = *(uint32_t *)(a1 + 160);
      v4 = *(uint8_t *)(a1 + 173);
      v6[1] = 10;
      v6[0] = (uint32_t)(uintptr_t)(&off_205B668);
      LOBYTE(v6[2]) = v4;
      v6[3] = v3;
      if ( byte_20D5480 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
      {
        sub_A6BF60(&dword_20D54A0);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
        __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
      }
      v5 = nullptr;
      if ( byte_20D54A8 == 0 )
        v5 = (int *)(&dword_20D54A0);
      sub_A736A0(v5, v6);
      result = (int (**)(int))(uintptr_t)(&off_204B178);
      v6[0] = (uint32_t)(uintptr_t)(&off_204B178);
    }
    if ( *(uint32_t *)(a1 + 156) == 0 )
    {
      v2 = *(uint32_t *)(a1 + 112);
      result = *(int (***)(int))(*(uint32_t *)(a1 + 12) + 4);
      if ( result != nullptr )
        result = (int (**)(int))(*((int (**)(uint32_t, const char *, float, int, const char *))*result + 10))(
                                          *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4),
                                          "x",
                                          (float)(v2 - *(uint32_t *)(a1 + 120)),
                                          a1 + 24,
                                          "SlideButton_mc");
      *(uint32_t *)(a1 + 116) = v2;
    }
  }
  return result;
}
// ----------------------------------------------------------------------------
// Function: sub_7F8190  (binary VA: 0x7f8190)
// Original: sub_7F8190
// ----------------------------------------------------------------------------
void sub_7F8190(int a1, int a2)
{
  int v2;
  int v3;
  int v4;

  if ( *(uint8_t *)(a1 + 112) != 0 )
  {
    v2 = *(uint32_t *)(a1 + 104) + a2;
    *(uint32_t *)(a1 + 104) = v2;
    if ( v2 > 3999 )
    {
      v3 = *(uint32_t *)(a1 + 108);
      if ( (*(uint8_t *)(a1 + 8) & 4) != 0 )
      {
        v4 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
        if ( v4 != 0 )
          G4_VCALL<void>(v4, 48, a1 + 24, v3, 0);
        *(uint32_t *)(a1 + 20) = v3;
      }
      *(uint8_t *)(a1 + 112) = 0;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_7F8210  (binary VA: 0x7f8210)
// Original: sub_7F8210
// ----------------------------------------------------------------------------
void sub_7F8210(int a1, int a2)
{
  int v2;
  int v3;
  int v4;

  if ( *(uint8_t *)(a1 + 112) != 0 )
  {
    v2 = *(uint32_t *)(a1 + 104) + a2;
    *(uint32_t *)(a1 + 104) = v2;
    if ( v2 > 3999 )
    {
      v3 = *(uint32_t *)(a1 + 108);
      if ( (*(uint8_t *)(a1 + 8) & 4) != 0 )
      {
        v4 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
        if ( v4 != 0 )
          G4_VCALL<void>(v4, 48, a1 + 24, v3, 0);
        *(uint32_t *)(a1 + 20) = v3;
      }
      *(uint8_t *)(a1 + 112) = 0;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_7F8290  (binary VA: 0x7f8290)
// Original: sub_7F8290
// ----------------------------------------------------------------------------
int sub_7F8290(int a1, uint32_t *a2, float *a3)
{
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
  typedef float *_g4_t_v17;
  typedef int _g4_t_v18;
  typedef uint32_t *_g4_t_v19;
  typedef char _g4_t_v20;
  typedef int _g4_t_v21[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v17)) > _g4_s0 ? (12u + sizeof(_g4_t_v17)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v18)) > _g4_s1 ? (16u + sizeof(_g4_t_v18)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v19)) > _g4_s2 ? (20u + sizeof(_g4_t_v19)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v20)) > _g4_s3 ? (24u + sizeof(_g4_t_v20)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v21)) > _g4_s4 ? (28u + sizeof(_g4_t_v21)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 12u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 16u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 20u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 24u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 28u);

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
    sub_7F5630(v21, (int)(uintptr_t)(a2), 0, v5, (int)(uintptr_t)(a3));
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
int sub_7F83D0(int a1, uint32_t *a2, float *a3)
{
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
  typedef float *_g4_t_v18;
  typedef int _g4_t_v19;
  typedef uint32_t *_g4_t_v20;
  typedef char _g4_t_v21;
  typedef int _g4_t_v22[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v18)) > _g4_s0 ? (12u + sizeof(_g4_t_v18)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v19)) > _g4_s1 ? (16u + sizeof(_g4_t_v19)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v20)) > _g4_s2 ? (20u + sizeof(_g4_t_v20)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v21)) > _g4_s3 ? (24u + sizeof(_g4_t_v21)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v22)) > _g4_s4 ? (28u + sizeof(_g4_t_v22)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 12u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 16u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 20u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 24u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 28u);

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
// Function: sub_7F8520  (binary VA: 0x7f8520)
// Original: sub_7F8520
// ----------------------------------------------------------------------------
int sub_7F8520(uint32_t *a1, int a2, int a3, int (**a4)(int), int a5, int a6, int a7, int a8, int a9)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_7f8520)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_7F86C0  (binary VA: 0x7f86c0)
// Original: sub_7F86C0
// ----------------------------------------------------------------------------
int sub_7F86C0(int a1, uint32_t *a2, float *a3)
{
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
  typedef float *_g4_t_v18;
  typedef int _g4_t_v19;
  typedef uint32_t *_g4_t_v20;
  typedef char _g4_t_v21;
  typedef int _g4_t_v22[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v18)) > _g4_s0 ? (12u + sizeof(_g4_t_v18)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v19)) > _g4_s1 ? (16u + sizeof(_g4_t_v19)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v20)) > _g4_s2 ? (20u + sizeof(_g4_t_v20)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v21)) > _g4_s3 ? (24u + sizeof(_g4_t_v21)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v22)) > _g4_s4 ? (28u + sizeof(_g4_t_v22)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 12u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 16u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 20u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 24u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 28u);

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
// Function: sub_7F8810  (binary VA: 0x7f8810)
// Original: sub_7F8810
// ----------------------------------------------------------------------------
int sub_7F8810(uint32_t *a1)
{
  int v1;
  int result;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  typedef int _g4_t_v11;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (8u + sizeof(_g4_t_v11)) > _g4_s0 ? (8u + sizeof(_g4_t_v11)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);

  result = sub_8F0680(v1);
  if ( result != 0 )
  {
    v4 = sub_8F0680(v3);
    v5 = sub_BDEDA0(v4 + 1852);
    v7 = sub_8F0680(v6);
    if ( 100 * v5 / sub_BDEDA0(v7 + 1860) <= 0 && G4_VCALL<uint8_t>(a1, 32) != 0 )
    {
      v8 = a1[3];
      if ( v8 != 0 )
      {
        v9 = *(uint32_t *)(v8 + 4);
        if ( v9 != 0 )
          G4_VCALL<void>(v9, 12, a1 + 6, 0, 0);
      }
      v10 = *a1;
      a1[2] &= 0xFFFFFFFC;
      (*(void (**)(uint32_t *))(v10 + 84))(a1);
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v11) + 1, "is visible : No by code", (int)(uintptr_t)(&v11));
      return ((g4_std::string::Destroy((char *)&v11 + 1)), (int)0);
    }
    else
    {
      return G4_VCALL<int>(a1, 12);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F8910  (binary VA: 0x7f8910)
// Original: sub_7F8910
// ----------------------------------------------------------------------------
bool sub_7F8910()
{
  int *v0;
  int v1;
  bool result;

  if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0(&dword_20D49A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  v0 = nullptr;
  if ( byte_20D49A8 == 0 )
    v0 = (int *)(&dword_20D49A0);
  v1 = *(uint32_t *)(v0[3] + 112);
  result = false;
  if ( v1 != 0 )
    return (*(uint8_t *)(v1 + 58) & 0x20) != 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F89C0  (binary VA: 0x7f89c0)
// Original: sub_7F89C0
// ----------------------------------------------------------------------------
int sub_7F89C0(int a1)
{
  int result;
  int v2;
  int v3;
  char v4; // si
  int v5;
  int v6;
  int v7;
  int *v8;

  result = G4_VCALL<int>(a1, 40);
  if ( (uint8_t)result == 0 )
  {
    v4 = 1;
    if ( sub_8F0680(v2) != 0 )
    {
      v5 = sub_8F0680(v3);
      v6 = G4_VCALL<int>(v5, 456);
      if ( v6 != 0 )
      {
        if ( *(uint32_t *)(*(uint32_t *)(v6 + 408) - 12) == 0
          || (v7 = *(uint32_t *)(v6 + 404)) == 0
          || (v4 = 0, (*(int (**)(int))(*(uint32_t *)v7 + 28))(v7) != 12) )
        {
          v4 = 1;
        }
      }
    }
    if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
    {
      sub_82DAB0(&dword_20D49A0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
      __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
    }
    v8 = nullptr;
    if ( byte_20D49A8 == 0 )
      v8 = (int *)(&dword_20D49A0);
    return sub_82A280(v8, 28, v4, 0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F8AE0  (binary VA: 0x7f8ae0)
// Original: sub_7F8AE0
// ----------------------------------------------------------------------------
int * sub_7F8AE0(int a1)
{
  int v1;
  int *result;
  int v3;
  int v4;
  int v5;
  unsigned int v6;
  float v7; // xmm0_4
  unsigned int v8;
  bool v9;
  int *v10;
  int v11;
  int v12;
  int v13;
  int v14;
  uint32_t v15[4];

  result = *(int **)(a1 + 8);
  if ( ((uint8_t)(uintptr_t)(result) & 1) == 0 )
    return result;
  if ( ((uint8_t)(uintptr_t)(result) & 2) != 0 )
  {
    v1 = *(uint32_t *)(a1 + 156);
    if ( v1 == 0 )
    {
      v3 = *(uint32_t *)(a1 + 108);
      if ( *(uint32_t *)(a1 + 164) - *(uint32_t *)(a1 + 128) <= v3 )
        v3 = *(uint32_t *)(a1 + 164) - *(uint32_t *)(a1 + 128);
      if ( v3 < *(uint32_t *)(a1 + 104) )
        v3 = *(uint32_t *)(a1 + 104);
      v4 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
      if ( v4 != 0 )
        (*(void (**)(uint32_t, const char *, float, int, const char *))(*(uint32_t *)v4 + 40))(
          *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4),
          "x",
          (float)(v3 - *(uint32_t *)(a1 + 120)),
          a1 + 24,
          "SlideButton_mc");
      v5 = *(uint32_t *)(a1 + 112);
      *(uint32_t *)(a1 + 116) = v3;
      v6 = v5 - v3;
      v7 = 0.0;
      if ( v5 != 0 )
        v7 = (float)(int)__builtin_abs(v6) / (float)v5;
      v8 = v6 >> 31;
      v9 = byte_20D5480 == 0;
      *(uint8_t *)(a1 + 173) = v8;
      *(float *)(a1 + 160) = v7;
      v15[1] = 9;
      v15[0] = (uint32_t)(uintptr_t)(&off_205B680);
      LOBYTE(v15[2]) = v8;
      *(float *)&v15[3] = v7;
      if ( v9 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
      {
        sub_A6BF60(&dword_20D54A0);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
        __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
      }
      v10 = nullptr;
      if ( byte_20D54A8 == 0 )
        v10 = (int *)(&dword_20D54A0);
      return (int *)sub_A736A0(v10, v15);
    }
  }
  else if ( *(uint32_t *)(a1 + 156) != 1 )
  {
    return result;
  }
  v11 = *(uint32_t *)(a1 + 108);
  if ( *(uint32_t *)(a1 + 168) - *(uint32_t *)(a1 + 132) <= v11 )
    v11 = *(uint32_t *)(a1 + 168) - *(uint32_t *)(a1 + 132);
  if ( v11 < *(uint32_t *)(a1 + 104) )
    v11 = *(uint32_t *)(a1 + 104);
  v12 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
  if ( v12 != 0 )
    (*(void (**)(uint32_t, const char *, float, int, const char *))(*(uint32_t *)v12 + 40))(
      *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4),
      "y",
      (float)(v11 - *(uint32_t *)(a1 + 124)),
      a1 + 24,
      "SlideButton_mc");
  v13 = *(uint32_t *)(a1 + 112);
  *(uint32_t *)(a1 + 116) = v11;
  v9 = byte_20D4980 == 0;
  *(float *)(a1 + 160) = (float)(v13 - v11) / (float)*(int *)(a1 + 152);
  if ( v9 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0(&dword_20D49A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  result = nullptr;
  if ( byte_20D49A8 == 0 )
    result = (int *)(&dword_20D49A0);
  if ( *((uint8_t *)result + 72) == 0 )
  {
    v14 = sub_8F0680(v1);
    return (int *)G4_VCALL<int>(v14, 396, *(uint32_t *)(a1 + 160));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F8DA0  (binary VA: 0x7f8da0)
// Original: sub_7F8DA0
// ----------------------------------------------------------------------------
void sub_7F8DA0(int a1, int a2, int a3)
{
  bool v5; // bp
  float v6; // xmm1_4
  bool v7;
  int *v8;
  int v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;
  int v13;
  int *v14;

  v5 = *(uint32_t *)(a1 + 104) != a2;
  if ( *(uint32_t *)(a1 + 104) != a2 )
  {
    v13 = sub_8F0680(a3);
    sub_97D780(*(uint32_t *)(v13 + 600), 125);
  }
  sub_9A5670(a1 + 104, a2);
  if ( *(uint32_t *)(a1 + 104) != 0 )
  {
    v6 = *(float *)(a2 + 368);
    v7 = byte_20D4980 == 0;
    *(float *)(a1 + 124) = v6;
    *(float *)(a1 + 128) = *(float *)(a2 + 372) - v6;
    if ( v7 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
    {
      sub_82DAB0(&dword_20D49A0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
      __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
    }
    v8 = nullptr;
    if ( byte_20D49A8 == 0 )
      v8 = (int *)(&dword_20D49A0);
    sub_82A280(v8, 39, 1, 0);
    *(uint32_t *)(a1 + 132) = 0;
    v9 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
    if ( v9 != 0 )
      G4_VCALL<void>(v9, 44, "mode", off_20BBBE0[0], a1 + 24, 0);
    if ( v5 )
    {
      v10 = *(uint32_t **)(a1 + 140);
      v11 = (uint32_t *)(a1 + 140);
      if ( v10 != (uint32_t *)(a1 + 140) )
      {
        while ( 1 )
        {
          v12 = (uint32_t *)*v10;
          opDelete(v10);
          if ( v12 == v11 )
            break;
          v10 = v12;
        }
      }
      *(uint32_t *)(a1 + 140) = (uint32_t)(uintptr_t)(v11);
      *(uint32_t *)(a1 + 144) = (uint32_t)(uintptr_t)(v11);
    }
  }
  else
  {
    if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
    {
      sub_82DAB0(&dword_20D49A0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
      __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
    }
    v14 = nullptr;
    if ( byte_20D49A8 == 0 )
      v14 = (int *)(&dword_20D49A0);
    sub_82A280(v14, 39, 0, 0);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_7F8FE0  (binary VA: 0x7f8fe0)
// Original: sub_7F8FE0
// ----------------------------------------------------------------------------
char * sub_7F8FE0(int a1, unsigned int a2)
{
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
    if ( v6 <= (*(uint32_t *)(a1 + 8) - (int)(uintptr_t)(v3)) >> 2 )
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
    v26 = (*(uint32_t *)(a1 + 4) - (int)(uintptr_t)(v39)) >> 2;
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
// Function: sub_7F92C0  (binary VA: 0x7f92c0)
// Original: sub_7F92C0
// ----------------------------------------------------------------------------
int sub_7F92C0(int a1, uint32_t *a2, int *a3)
{
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  uint32_t *v7;
  char v8; // bp
  int v9;
  char v11; // bp
  int v12;
  int v13;
  int v14;
  typedef uint32_t *_g4_t_v16;
  typedef uint32_t *_g4_t_v17;
  typedef int _g4_t_v18[8];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v16)) > _g4_s0 ? (4u + sizeof(_g4_t_v16)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v17)) > _g4_s1 ? (8u + sizeof(_g4_t_v17)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v18)) > _g4_s2 ? (12u + sizeof(_g4_t_v18)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 4u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 8u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 12u);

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
      v11 = v16[4] > v6;
    v12 = opNew(0x18u);
    if ( v12 != -16 )
    {
      v13 = *a3;
      *(uint32_t *)(v12 + 20) = a3[1];
      *(uint32_t *)(v12 + 16) = v13;
    }
    sub_1904970(v11, v12, v16, v17);
    *(uint32_t *)a1 = v12;
    *(uint8_t *)(a1 + 4) = 1;
    ++a2[5];
    return a1;
  }
LABEL_12:
  if ( (uint32_t *)a2[3] == v4 )
  {
    sub_7F53C0(v18, (int)(uintptr_t)(a2), 0, (int)(uintptr_t)(v4), a3);
    v14 = v18[0];
    *(uint8_t *)(a1 + 4) = 1;
    *(uint32_t *)a1 = v14;
  }
  else
  {
    v16 = v4;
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
  typedef int *_g4_t_v13;
  typedef char _g4_t_v14;
  typedef int _g4_t_v15[8];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v13)) > _g4_s0 ? (4u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v14)) > _g4_s1 ? (8u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v15)) > _g4_s2 ? (12u + sizeof(_g4_t_v15)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 4u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 8u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 12u);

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
// Function: sub_7F9540  (binary VA: 0x7f9540)
// Original: sub_7F9540
// ----------------------------------------------------------------------------
int sub_7F9540(int a1, uint32_t *a2, int a3)
{
  int v3;
  int v4;
  int v5;
  char v6;
  int v7;
  int v9;
  int v10;
  int v11;
  int v12;
  typedef int _g4_t_v15;
  typedef uint32_t *_g4_t_v16;
  typedef int _g4_t_v17[8];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v15)) > _g4_s0 ? (4u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v16)) > _g4_s1 ? (8u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v17)) > _g4_s2 ? (12u + sizeof(_g4_t_v17)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 4u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 8u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 12u);

  v3 = a1;
  v4 = a2[2];
  v16 = a2 + 1;
  if ( v4 == 0 )
  {
    v4 = (int)(uintptr_t)(a2 + 1);
    goto LABEL_12;
  }
  while ( 1 )
  {
    v7 = v4 + 16;
    if ( (int)g4_std::string::compare_str(a3, v4 + 16) >= 0 )
      break;
    v5 = *(uint32_t *)(v4 + 8);
    v6 = 1;
    if ( v5 == 0 )
      goto LABEL_7;
LABEL_4:
    v4 = v5;
  }
  v5 = *(uint32_t *)(v4 + 12);
  v6 = 0;
  if ( v5 != 0 )
    goto LABEL_4;
LABEL_7:
  v3 = a1;
  v15 = v4;
  if ( v6 == 0 )
    goto LABEL_8;
LABEL_12:
  if ( a2[3] == v4 )
  {
    sub_7F56F0(v17, (int)(uintptr_t)(a2), 0, v4, a3);
    v10 = v17[0];
    *(uint8_t *)(v3 + 4) = 1;
    *(uint32_t *)v3 = v10;
    return v3;
  }
  else
  {
    v9 = sub_19048F0(v4);
    v7 = v9 + 16;
    v15 = v4;
    v4 = v9;
LABEL_8:
    if ( (int)g4_std::string::compare_str(v7, a3) >= 0 )
    {
      *(uint32_t *)v3 = v4;
      *(uint8_t *)(v3 + 4) = 0;
      return v3;
    }
    LOBYTE(v11) = 1;
    if ( v16 != (uint32_t *)v15 )
      v11 = g4_std::string::compare_str(a3, v15 + 16) >> 31;
    v12 = opNew(0x18u);
    if ( v12 != -16 )
    {
      g4_std::string::construct_copy(v12 + 16, a3);
      *(uint32_t *)(v12 + 20) = *(uint32_t *)(a3 + 4);
    }
    sub_1904970(v11, v12, v15, v16);
    *(uint32_t *)v3 = v12;
    *(uint8_t *)(v3 + 4) = 1;
    ++a2[5];
    return v3;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_7F96B0  (binary VA: 0x7f96b0)
// Original: sub_7F96B0
// ----------------------------------------------------------------------------
void sub_7F96B0(int a1, int a2)
{
  int v2;
  int v3;
  int v4;

  if ( *(uint8_t *)(a1 + 113) == 0 && *(uint8_t *)(a1 + 112) != 0 )
  {
    v2 = *(uint32_t *)(a1 + 104) + a2;
    *(uint32_t *)(a1 + 104) = v2;
    if ( v2 > 3999 )
    {
      v3 = *(uint32_t *)(a1 + 108);
      if ( (*(uint8_t *)(a1 + 8) & 4) != 0 )
      {
        v4 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
        if ( v4 != 0 )
          G4_VCALL<void>(v4, 48, a1 + 24, v3, 0);
        *(uint32_t *)(a1 + 20) = v3;
      }
      *(uint8_t *)(a1 + 112) = 0;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_7F9730  (binary VA: 0x7f9730)
// Original: sub_7F9730
// ----------------------------------------------------------------------------
int sub_7F9730(int a1, uint32_t *a2, int a3)
{
  int v3;
  int v4;
  int v5;
  char v6;
  int v7;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  typedef int _g4_t_v16;
  typedef uint32_t *_g4_t_v17;
  typedef int _g4_t_v18[8];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v16)) > _g4_s0 ? (4u + sizeof(_g4_t_v16)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v17)) > _g4_s1 ? (8u + sizeof(_g4_t_v17)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v18)) > _g4_s2 ? (12u + sizeof(_g4_t_v18)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 4u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 8u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 12u);

  v3 = a1;
  v4 = a2[2];
  v17 = a2 + 1;
  if ( v4 == 0 )
  {
    v4 = (int)(uintptr_t)(a2 + 1);
    goto LABEL_12;
  }
  while ( 1 )
  {
    v7 = v4 + 16;
    if ( (int)g4_std::string::compare_str(a3, v4 + 16) >= 0 )
      break;
    v5 = *(uint32_t *)(v4 + 8);
    v6 = 1;
    if ( v5 == 0 )
      goto LABEL_7;
LABEL_4:
    v4 = v5;
  }
  v5 = *(uint32_t *)(v4 + 12);
  v6 = 0;
  if ( v5 != 0 )
    goto LABEL_4;
LABEL_7:
  v3 = a1;
  v16 = v4;
  if ( v6 == 0 )
    goto LABEL_8;
LABEL_12:
  if ( a2[3] == v4 )
  {
    sub_7F57D0(v18, (int)(uintptr_t)(a2), 0, v4, a3);
    v10 = v18[0];
    *(uint8_t *)(v3 + 4) = 1;
    *(uint32_t *)v3 = v10;
    return v3;
  }
  else
  {
    v9 = sub_19048F0(v4);
    v7 = v9 + 16;
    v16 = v4;
    v4 = v9;
LABEL_8:
    if ( (int)g4_std::string::compare_str(v7, a3) >= 0 )
    {
      *(uint32_t *)v3 = v4;
      *(uint8_t *)(v3 + 4) = 0;
      return v3;
    }
    LOBYTE(v11) = 1;
    if ( v17 != (uint32_t *)v16 )
      v11 = g4_std::string::compare_str(a3, v16 + 16) >> 31;
    v12 = opNew(0x1Cu);
    if ( v12 != -16 )
    {
      g4_std::string::construct_copy(v12 + 16, a3);
      v13 = *(uint32_t *)(a3 + 4);
      *(uint32_t *)(v12 + 24) = *(uint32_t *)(a3 + 8);
      *(uint32_t *)(v12 + 20) = v13;
    }
    sub_1904970(v11, v12, v16, v17);
    *(uint32_t *)v3 = v12;
    *(uint8_t *)(v3 + 4) = 1;
    ++a2[5];
    return v3;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_7F98B0  (binary VA: 0x7f98b0)
// Original: sub_7F98B0
// ----------------------------------------------------------------------------
int * sub_7F98B0(int *a1, uint32_t *a2, int a3, int a4)
{
  int v4;
  int v7;
  int v9;
  typedef int _g4_t_v10;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef uint32_t *_g4_t_v13;
  typedef int _g4_t_v14;
  typedef uint32_t _g4_t_v15[5];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v10)) > _g4_s0 ? (12u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v11)) > _g4_s1 ? (12u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v12)) > _g4_s2 ? (12u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v13)) > _g4_s3 ? (16u + sizeof(_g4_t_v13)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v14)) > _g4_s4 ? (20u + sizeof(_g4_t_v14)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v15)) > _g4_s5 ? (24u + sizeof(_g4_t_v15)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 12u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 16u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 20u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 24u);

  v4 = a3;
  v13 = a2 + 1;
  if ( (uint32_t *)a3 == a2 + 1 )
  {
    if ( a2[5] == 0 || (v4 = a2[4], (int)g4_std::string::compare_str(v4 + 16, a4) >= 0) )
    {
LABEL_20:
      sub_7F9540((int)(uintptr_t)(v15), a2, a4);
LABEL_21:
      *a1 = v15[0];
      return a1;
    }
LABEL_22:
    sub_7F56F0(a1, (int)(uintptr_t)(a2), 0, v4, a4);
    return a1;
  }
  if ( (int)g4_std::string::compare_str(a4, a3 + 16) < 0 )
  {
    if ( a3 == a2[3] )
    {
      sub_7F56F0(a1, (int)(uintptr_t)(a2), a3, a3, a4);
      return a1;
    }
    v10 = sub_1904940(a3);
    if ( (int)g4_std::string::compare_str(v10 + 16, a4) < 0 )
    {
      if ( *(uint32_t *)(v10 + 12) != 0 )
      {
        v7 = opNew(0x18u);
        if ( v7 != -16 )
        {
          v11 = v7;
          g4_std::string::construct_copy(v7 + 16, a4);
          v7 = v11;
          *(uint32_t *)(v11 + 20) = *(uint32_t *)(a4 + 4);
        }
        v12 = v7;
        sub_1904970(1, v7, a3, v13);
        ++a2[5];
        *a1 = v12;
      }
      else
      {
        sub_7F56F0(a1, (int)(uintptr_t)(a2), 0, v10, a4);
      }
      return a1;
    }
    goto LABEL_20;
  }
  if ( (int)g4_std::string::compare_str(a3 + 16, a4) >= 0 )
  {
    *a1 = a3;
    return a1;
  }
  if ( a3 == a2[4] )
    goto LABEL_22;
  v14 = sub_19048E0(a3);
  if ( (int)g4_std::string::compare_str(a4, v14 + 16) >= 0 )
  {
    sub_7F9540((int)(uintptr_t)(v15), a2, a4);
    goto LABEL_21;
  }
  if ( *(uint32_t *)(a3 + 12) == 0 )
    goto LABEL_22;
  v9 = opNew(0x18u);
  if ( v9 != -16 )
  {
    g4_std::string::construct_copy(v9 + 16, a4);
    *(uint32_t *)(v9 + 20) = *(uint32_t *)(a4 + 4);
  }
  sub_1904970(1, v9, v14, v13);
  ++a2[5];
  *a1 = v9;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7F9B40  (binary VA: 0x7f9b40)
// Original: sub_7F9B40
// ----------------------------------------------------------------------------
int sub_7F9B40(uint32_t *a1, int a2)
{
  int v4;
  typedef int _g4_t_v6;
  typedef uint32_t *_g4_t_v7;
  typedef int _g4_t_v8[3];
  typedef uint8_t _g4_t_v9[4];
  typedef int _g4_t_v10;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v6)) > _g4_s0 ? (4u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v7)) > _g4_s1 ? (8u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v8)) > _g4_s2 ? (12u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v9)) > _g4_s3 ? (24u + sizeof(_g4_t_v9)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v10)) > _g4_s4 ? (28u + sizeof(_g4_t_v10)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 4u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 24u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 28u);

  v4 = a1[2];
  v7 = a1 + 1;
  v6 = (int)(uintptr_t)(a1 + 1);
  if ( v4 == 0 )
    goto LABEL_8;
  do
  {
    while ( (int)g4_std::string::compare_str(v4 + 16, a2) >= 0 )
    {
      v6 = v4;
      v4 = *(uint32_t *)(v4 + 8);
      if ( v4 == 0 )
        goto LABEL_6;
    }
    v4 = *(uint32_t *)(v4 + 12);
  }
  while ( v4 != 0 );
LABEL_6:
  if ( v7 == (uint32_t *)v6 || (int)g4_std::string::compare_str(a2, v6 + 16) < 0 )
  {
LABEL_8:
    g4_std::string::construct_copy(v9, a2);
    v10 = 0;
    sub_7F98B0(v8, a1, v6, (int)(uintptr_t)(v9));
    v6 = v8[0];
    g4_std::string::Destroy(v9);
  }
  return v6 + 20;
}

// ----------------------------------------------------------------------------
// Function: sub_7F9C00  (binary VA: 0x7f9c00)
// Original: sub_7F9C00
// ----------------------------------------------------------------------------
void sub_7F9C00(uint32_t *a1)
{
  unsigned int v1;
  void **v2;
  int *v3;
  int v4;
  void *v5;
  void *v6;
  unsigned int v7;

  *a1 = (uint32_t)(uintptr_t)(&off_205B530);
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
    while ( v7 < a1[9] );
  }
  v5 = (void *)a1[6];
  v6 = (void *)a1[2];
  a1[3] = (uint32_t)(uintptr_t)(v6);
  a1[7] = (uint32_t)(uintptr_t)(v5);
  a1[5] = 0;
  a1[9] = 0;
  if ( v5 != nullptr )
  {
    opDelete(v5);
    v6 = (void *)a1[2];
  }
  if ( v6 != nullptr )
    opDelete(v6);
  *((uint8_t *)a1 + 4) = 1;
  *a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  opDelete(a1);
}



// ============================================================================
// Address:   0x7f9d00 (size: 248 bytes)
// Symbol:    sub_7F9D00
// Demangled: sub_7F9D00
// ============================================================================
int (**sub_7F9D00(int a1))(int)
{
  int v1;
  unsigned int v2;
  void **v3;
  int *v4;
  int v5;
  void *v6;
  void *v7;
  unsigned int v9;

  v1 = *(uint32_t *)(a1 + 20);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205B530);
  if ( v1 != 0 )
  {
    v2 = 0;
    do
    {
      v3 = (void **)(*(uint32_t *)(a1 + 8) + 4 * v2);
      if ( *v3 != nullptr )
        opDelete(*v3);
      *v3 = nullptr;
      ++v2;
    }
    while ( v2 < *(uint32_t *)(a1 + 20) );
  }
  if ( *(uint32_t *)(a1 + 36) != 0 )
  {
    v9 = 0;
    do
    {
      v4 = (int *)(*(uint32_t *)(a1 + 24) + 4 * v9);
      v5 = *v4;
      if ( *v4 != 0 )
      {
        *(uint32_t *)(v5 + 12) = *(uint32_t *)(v5 + 8);
        g4_std::string::Destroy(v5 + 20);
        if ( *(uint32_t *)(v5 + 8) != 0 )
          opDelete(*(void **)(v5 + 8));
        opDelete((void *)v5);
      }
      ++v9;
      *v4 = 0;
    }
    while ( v9 < *(uint32_t *)(a1 + 36) );
  }
  v6 = *(void **)(a1 + 24);
  v7 = *(void **)(a1 + 8);
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(v7);
  *(uint32_t *)(a1 + 28) = (uint32_t)(uintptr_t)(v6);
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  if ( v6 != nullptr )
  {
    opDelete(v6);
    v7 = *(void **)(a1 + 8);
  }
  if ( v7 != nullptr )
    opDelete(v7);
  *(uint8_t *)(a1 + 4) = 1;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  return (int (**)(int))(uintptr_t)(&off_2048CA0);
}
// ----------------------------------------------------------------------------
// Function: sub_7F9E00  (binary VA: 0x7f9e00)
// Original: sub_7F9E00
// ----------------------------------------------------------------------------
int * sub_7F9E00(int *result, uint32_t *a2, int a3, int *a4)
{
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  typedef char _g4_t_v13;
  typedef uint32_t *_g4_t_v14;
  typedef uint32_t *_g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int *_g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23[5];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v13)) > _g4_s0 ? (4u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v14)) > _g4_s1 ? (8u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v15)) > _g4_s2 ? (8u + sizeof(_g4_t_v15)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v16)) > _g4_s3 ? (12u + sizeof(_g4_t_v16)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v17)) > _g4_s4 ? (12u + sizeof(_g4_t_v17)) : _g4_s4,
    _g4_s6 = (12u + sizeof(_g4_t_v18)) > _g4_s5 ? (12u + sizeof(_g4_t_v18)) : _g4_s5,
    _g4_s7 = (16u + sizeof(_g4_t_v19)) > _g4_s6 ? (16u + sizeof(_g4_t_v19)) : _g4_s6,
    _g4_s8 = (20u + sizeof(_g4_t_v20)) > _g4_s7 ? (20u + sizeof(_g4_t_v20)) : _g4_s7,
    _g4_s9 = (20u + sizeof(_g4_t_v21)) > _g4_s8 ? (20u + sizeof(_g4_t_v21)) : _g4_s8,
    _g4_s10 = (20u + sizeof(_g4_t_v22)) > _g4_s9 ? (20u + sizeof(_g4_t_v22)) : _g4_s9,
    _g4_s11 = (24u + sizeof(_g4_t_v23)) > _g4_s10 ? (24u + sizeof(_g4_t_v23)) : _g4_s10
  };
  alignas(16) uint8_t _g4_sf[_g4_s11];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 4u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 8u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 8u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 12u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 12u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 12u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 16u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 20u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 20u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 20u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 24u);

  v19 = result;
  if ( (uint32_t *)a3 == a2 + 1 )
  {
    if ( a2[5] == 0 )
      goto LABEL_19;
    v10 = a2[4];
    v22 = v10;
    if ( *(uint32_t *)(v10 + 16) >= *a4 )
      goto LABEL_19;
    v13 = a3 == v10;
    v11 = opNew(0x18u);
    if ( v11 != -16 )
    {
      v12 = *a4;
      *(uint32_t *)(v11 + 20) = a4[1];
      *(uint32_t *)(v11 + 16) = v12;
    }
    v18 = v11;
    sub_1904970(v13, v11, v22, a3);
    ++a2[5];
    *v19 = v18;
    return v19;
  }
  else
  {
    if ( *a4 < *(uint32_t *)(a3 + 16) )
    {
      if ( a3 == a2[3] )
      {
        sub_7F53C0(result, (int)(uintptr_t)(a2), a3, a3, a4);
        return v19;
      }
      v16 = *a4;
      v14 = a2 + 1;
      v5 = sub_1904940(a3);
      if ( v16 > *(uint32_t *)(v5 + 16) )
      {
        if ( *(uint32_t *)(v5 + 12) != 0 )
        {
          v6 = opNew(0x18u);
          v20 = v6;
          if ( v6 != -16 )
          {
            v7 = a4[1];
            *(uint32_t *)(v6 + 16) = *a4;
            *(uint32_t *)(v6 + 20) = v7;
          }
          sub_1904970(1, v6, a3, v14);
          ++a2[5];
          *v19 = v20;
          return v19;
        }
        sub_7F53C0(v19, (int)(uintptr_t)(a2), 0, v5, a4);
        return v19;
      }
LABEL_19:
      sub_7F92C0((int)(uintptr_t)(v23), a2, a4);
      *v19 = v23[0];
      return v19;
    }
    if ( *a4 <= *(uint32_t *)(a3 + 16) )
    {
      *result = a3;
      return result;
    }
    if ( a3 == a2[4] )
      goto LABEL_26;
    v17 = *a4;
    v15 = a2 + 1;
    v21 = sub_19048E0(a3);
    if ( v17 >= *(uint32_t *)(v21 + 16) )
      goto LABEL_19;
    if ( *(uint32_t *)(a3 + 12) == 0 )
    {
LABEL_26:
      sub_7F53C0(v19, (int)(uintptr_t)(a2), 0, a3, a4);
      return v19;
    }
    v8 = opNew(0x18u);
    if ( v8 != -16 )
    {
      v9 = *a4;
      *(uint32_t *)(v8 + 20) = a4[1];
      *(uint32_t *)(v8 + 16) = v9;
    }
    sub_1904970(1, v8, v21, v15);
    ++a2[5];
    *v19 = v8;
    return v19;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_7FA0A0  (binary VA: 0x7fa0a0)
// Original: sub_7FA0A0
// ----------------------------------------------------------------------------
int sub_7FA0A0(int a1, gameswf::CharacterHandle::Self *a2)
{
  int v2;
  int Name;
  char *v5;
  char *v6;
  char *v7;
  int v8;
  char *v9;
  int v10;
  int v11;
  int v12;
  int v13;
  typedef char *_g4_t_v15;
  typedef char *_g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef char *_g4_t_v19;
  typedef char *_g4_t_v20;
  typedef int _g4_t_v22[4];
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef char _g4_t_v26[4];
  typedef int _g4_t_v27;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (12u + sizeof(_g4_t_v15)) > _g4_s0 ? (12u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v16)) > _g4_s1 ? (12u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v17)) > _g4_s2 ? (12u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v18)) > _g4_s3 ? (12u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v19)) > _g4_s4 ? (16u + sizeof(_g4_t_v19)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v20)) > _g4_s5 ? (16u + sizeof(_g4_t_v20)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v22)) > _g4_s6 ? (28u + sizeof(_g4_t_v22)) : _g4_s6,
    _g4_s8 = (46u + sizeof(_g4_t_v23)) > _g4_s7 ? (46u + sizeof(_g4_t_v23)) : _g4_s7,
    _g4_s9 = (48u + sizeof(_g4_t_v24)) > _g4_s8 ? (48u + sizeof(_g4_t_v24)) : _g4_s8,
    _g4_s10 = (52u + sizeof(_g4_t_v25)) > _g4_s9 ? (52u + sizeof(_g4_t_v25)) : _g4_s9,
    _g4_s11 = (56u + sizeof(_g4_t_v26)) > _g4_s10 ? (56u + sizeof(_g4_t_v26)) : _g4_s10,
    _g4_s12 = (60u + sizeof(_g4_t_v27)) > _g4_s11 ? (60u + sizeof(_g4_t_v27)) : _g4_s11
  };
  alignas(16) uint8_t _g4_sf[_g4_s12];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 12u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 12u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 12u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 12u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 16u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 16u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 28u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 46u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 48u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 52u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 56u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 60u);

  v2 = 0;
  if ( (uint8_t)gameswf::CharacterHandle::isValid(a2) != 0 )
  {
    Name = (int)(uintptr_t)(gameswf::CharacterHandle::getName(a2));
    if ( *(uint8_t *)Name == 0xFF )
      v5 = *(char **)(Name + 12);
    else
      v5 = (char *)(Name + 1);
    v19 = v5;
    v6 = (char *)(a1 + 380);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v25), v5, (int)(uintptr_t)(&v23) + 1);
    v7 = (char *)(a1 + 380);
    v8 = *(uint32_t *)(a1 + 384);
    if ( v8 != 0 )
    {
      do
      {
        while ( (int)g4_std::string::compare_str(v8 + 16, &v25) >= 0 )
        {
          v6 = (char *)v8;
          v8 = *(uint32_t *)(v8 + 8);
          if ( v8 == 0 )
            goto LABEL_9;
        }
        v8 = *(uint32_t *)(v8 + 12);
      }
      while ( v8 != 0 );
LABEL_9:
      v9 = v6;
      v6 = (char *)(a1 + 380);
      if ( (char *)(a1 + 380) == v9 )
      {
        v7 = (char *)(a1 + 380);
      }
      else
      {
        v15 = v9;
        v10 = g4_std::string::compare_str(&v25, v9 + 16);
        v7 = v15;
        if ( v10 < 0 )
          v7 = (char *)(a1 + 380);
      }
    }
    v16 = v7;
    g4_std::string::Destroy(&v25);
    v2 = 0;
    if ( v6 != v16 )
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v24), v19, (int)(uintptr_t)(&v23));
      v11 = (int)(uintptr_t)(v6);
      v12 = *(uint32_t *)(a1 + 384);
      if ( v12 == 0 )
        goto LABEL_20;
      v20 = v6;
      do
      {
        while ( (int)g4_std::string::compare_str(v12 + 16, &v24) >= 0 )
        {
          v6 = (char *)v12;
          v12 = *(uint32_t *)(v12 + 8);
          if ( v12 == 0 )
            goto LABEL_18;
        }
        v12 = *(uint32_t *)(v12 + 12);
      }
      while ( v12 != 0 );
LABEL_18:
      v11 = (int)(uintptr_t)(v6);
      if ( v20 == v6 || (v13 = g4_std::string::compare_str(&v24, v6 + 16), v11 = (int)(uintptr_t)(v6), v13 < 0) )
      {
LABEL_20:
        v17 = v11;
        g4_std::string::construct_copy(v26, &v24);
        v27 = 0;
        sub_7F98B0(v22, (uint32_t *)(a1 + 376), v17, (int)(uintptr_t)(v26));
        v18 = v22[0];
        g4_std::string::Destroy(v26);
        v11 = v18;
      }
      v2 = *(uint32_t *)(v11 + 20);
      g4_std::string::Destroy(&v24);
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_7FA290  (binary VA: 0x7fa290)
// Original: sub_7FA290
// ----------------------------------------------------------------------------
bool sub_7FA290(int a1, uint32_t *a2, int a3)
{
  void *v4;
  uint32_t *v5;
  volatile int32_t *v6;
  bool result;
  typedef void (*_g4_t_v8)(int *);
  typedef uint32_t *_g4_t_v10;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef uint8_t _g4_t_v13[20];
  typedef int *_g4_t_v14;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (8u + sizeof(_g4_t_v8)) > _g4_s0 ? (8u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v10)) > _g4_s1 ? (28u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v11)) > _g4_s2 ? (32u + sizeof(_g4_t_v11)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v12)) > _g4_s3 ? (36u + sizeof(_g4_t_v12)) : _g4_s3,
    _g4_s5 = (52u + sizeof(_g4_t_v13)) > _g4_s4 ? (52u + sizeof(_g4_t_v13)) : _g4_s4,
    _g4_s6 = (72u + sizeof(_g4_t_v14)) > _g4_s5 ? (72u + sizeof(_g4_t_v14)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 28u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 32u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 36u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 52u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 72u);

  v14 = &a3;
  v8 = *(void (**)(int *))(**(uint32_t **)(*(uint32_t *)(*(uint32_t *)(dword_20DDDC0 + 832) + 16) + 28) + 24);
  if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
  {
    sub_9C9CC0(&unk_20D4E60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
    __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D4E64 == 0 )
    v4 = &unk_20D4E60;
  v5 = (uint32_t *)sub_974E20(v4);
  v10 = v5;
  if ( v5 != nullptr )
    __sync_add_and_fetch((uint32_t *)((char *)v5 + *(uint32_t *)(*v5 - 16) + 4), 1u);
  (*(void (**)(uint8_t *, uint32_t))(*(uint32_t *)a1 + 52))(v13, (uint32_t)(uintptr_t)(a1));
  v8(&v11);
  if ( v10 != nullptr )
  {
    v6 = (volatile int32_t *)((uint32_t *)((char *)v10 + *(uint32_t *)(*v10 - 16)));
    if ( __sync_fetch_and_add(v6 + 1, 0xFFFFFFFF) == 1 )
    {
      G4_VCALL<void>(v6, 8);
      G4_VCALL<void>(v6, 4);
    }
  }
  result = false;
  if ( v12 - 10 < a2[3] && v12 + 10 > a2[1] && v11 - 10 < a2[2] )
    return v11 + 10 > *a2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FA610  (binary VA: 0x7fa610)
// Original: sub_7FA610
// ----------------------------------------------------------------------------
gameswf::Self * sub_7FA610(int a1, void *a2, int a3)
{
  int v3;
  int v4;
  gameswf::Self *result;
  const gameswf::String::Self **v6;
  gameswf::String::Self *v7;
  int v8;
  int v10;
  int v11;
  int v12;
  char **v13;
  char *v14;
  int v15;
  int v16;
  int v17;
  int v18;
  void *v19;
  void *v20;
  int v21;
  int v22;
  void *retaddr;
  typedef gameswf::String::Self *_g4_t_v23;
  typedef uint32_t _g4_t_v24[5];
  typedef uint8_t _g4_t_v25[12];
  typedef void *_g4_t_v26[8];
  typedef void *_g4_t_v27[8];
  typedef void *_g4_t_v28[13];
  typedef void *_g4_t_v29;
  typedef void *_g4_t_v30;
  typedef void *_g4_t_v31;
  enum : size_t {
    _g4_s0 = 288u,
    _g4_s1 = (8u + sizeof(_g4_t_v23)) > _g4_s0 ? (8u + sizeof(_g4_t_v23)) : _g4_s0,
    _g4_s2 = (48u + sizeof(_g4_t_v24)) > _g4_s1 ? (48u + sizeof(_g4_t_v24)) : _g4_s1,
    _g4_s3 = (68u + sizeof(_g4_t_v25)) > _g4_s2 ? (68u + sizeof(_g4_t_v25)) : _g4_s2,
    _g4_s4 = (80u + sizeof(_g4_t_v26)) > _g4_s3 ? (80u + sizeof(_g4_t_v26)) : _g4_s3,
    _g4_s5 = (112u + sizeof(_g4_t_v27)) > _g4_s4 ? (112u + sizeof(_g4_t_v27)) : _g4_s4,
    _g4_s6 = (144u + sizeof(_g4_t_v28)) > _g4_s5 ? (144u + sizeof(_g4_t_v28)) : _g4_s5,
    _g4_s7 = (196u + sizeof(_g4_t_v29)) > _g4_s6 ? (196u + sizeof(_g4_t_v29)) : _g4_s6,
    _g4_s8 = (200u + sizeof(_g4_t_v30)) > _g4_s7 ? (200u + sizeof(_g4_t_v30)) : _g4_s7,
    _g4_s9 = (204u + sizeof(_g4_t_v31)) > _g4_s8 ? (204u + sizeof(_g4_t_v31)) : _g4_s8
  };
  alignas(16) uint8_t _g4_sf[_g4_s9];
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 8u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 48u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 68u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 80u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 112u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 144u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 196u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 200u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 204u);

  v10 = a3;
  v11 = sub_8F0680(a1);
  if ( (uint8_t)sub_9873F0(v11, 13) != 0 )
    v13 = (char **)(uintptr_t)(off_20BBC04);
  else
    v13 = (char **)(uintptr_t)(off_20BBC08);
  v14 = *v13;
  v15 = *(uint32_t *)(*(uint32_t *)(v10 + 12) + 4);
  if ( v15 != 0 )
    G4_VCALL<void>(v15, 44, "icon", v14, v10 + 24, 0);
  v16 = sub_8F0680(v12);
  if ( G4_VCALL<uint8_t>(v16, 740) != 0 )
  {
    v18 = v10;
    v19 = v30;
    v20 = v31;
    v31 = retaddr;
    v30 = a2;
    v28[11] = v29;
    v28[10] = &a3;
    v28[12] = v19;
    v29 = v20;
    v3 = v18;
    v4 = sub_732CE0();
    result = (gameswf::Self *)sub_733A60(v4, 1u);
    v6 = (const gameswf::String::Self **)result;
    if ( result != nullptr )
    {
      result = *(gameswf::Self **)result;
      if ( result != nullptr )
      {
        sub_776320((gameswf::String::Self *)v28, (gameswf::Self *)"INFINITY_SYMBOL");
        sub_776320((gameswf::String::Self *)v27, (gameswf::Self *)"Strings");
        sub_776320((gameswf::String::Self *)v26, (gameswf::Self *)"managers");
        gameswf::RenderFX::findClass((gameswf::RenderFX::Self *)v24, *v6, (const gameswf::String::Self *)v26, (gameswf::String::Self *)v27);
        v23 = (gameswf::String::Self *)v28;
        gameswf::ASClassHandle::getMember((gameswf::ASClassHandle::Self *)v25, (const gameswf::String::Self *)v24, (gameswf::String::Self *)v28);
        v7 = (gameswf::String::Self *)gameswf::ASValue::toCStr((gameswf::ASValue::Self *)v25);
        v8 = *(uint32_t *)(*(uint32_t *)(v3 + 12) + 4);
        if ( v8 != 0 )
        {
          v23 = v7;
          G4_VCALL<void>(v8, 44, "qty");
        }
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v25);
        result = (gameswf::Self *)v24[0];
        if ( v24[0] != 0 && (*(uint16_t *)v24[0])-- == 1 )
          result = (gameswf::Self *)gameswf::free_internal(result, nullptr, (unsigned int)(uintptr_t)(v23));
        if ( LOBYTE(v26[0]) == 0xFF && (HIBYTE(v26[4]) & 1) != 0 )
          result = (gameswf::Self *)gameswf::free_internal((gameswf::Self *)v26[3], v26[2], (unsigned int)(uintptr_t)(v23));
        if ( LOBYTE(v27[0]) == 0xFF && (HIBYTE(v27[4]) & 1) != 0 )
          result = (gameswf::Self *)gameswf::free_internal((gameswf::Self *)v27[3], v27[2], (unsigned int)(uintptr_t)(v23));
        if ( LOBYTE(v28[0]) == 0xFF && (HIBYTE(v28[4]) & 1) != 0 )
          return (gameswf::Self *)gameswf::free_internal((gameswf::Self *)v28[3], v28[2], (unsigned int)(uintptr_t)(v23));
      }
    }
  }
  else
  {
    v21 = sub_8F0680(v17);
    result = (gameswf::Self *)sub_983C00(v21);
    v22 = *(uint32_t *)(*(uint32_t *)(v10 + 12) + 4);
    if ( v22 != 0 )
      return (gameswf::Self *)G4_VCALL<int>(v22, 40, "qty", (float)(int)(uintptr_t)(result), v10 + 24, 0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FA710  (binary VA: 0x7fa710)
// Original: sub_7FA710
// ----------------------------------------------------------------------------
gameswf::Self * sub_7FA710(int a1, int a2, int a3)
{
  int v3;
  int v4;
  gameswf::Self *result;
  const gameswf::String::Self **v6;
  uint8_t *v7;
  int v8;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  void *v15;
  int v16;
  int v17;
  void *retaddr;
  typedef uint8_t *_g4_t_v18;
  typedef uint32_t _g4_t_v19[5];
  typedef uint8_t _g4_t_v20[12];
  typedef uint8_t _g4_t_v21[32];
  typedef char _g4_t_v22;
  typedef uint8_t _g4_t_v23[20];
  typedef int *_g4_t_v24;
  typedef int _g4_t_v25;
  typedef void *_g4_t_v26;
  typedef int _g4_t_v27;
  typedef void *_g4_t_v28;
  enum : size_t {
    _g4_s0 = 288u,
    _g4_s1 = (4u + sizeof(_g4_t_v18)) > _g4_s0 ? (4u + sizeof(_g4_t_v18)) : _g4_s0,
    _g4_s2 = (44u + sizeof(_g4_t_v19)) > _g4_s1 ? (44u + sizeof(_g4_t_v19)) : _g4_s1,
    _g4_s3 = (64u + sizeof(_g4_t_v20)) > _g4_s2 ? (64u + sizeof(_g4_t_v20)) : _g4_s2,
    _g4_s4 = (76u + sizeof(_g4_t_v21)) > _g4_s3 ? (76u + sizeof(_g4_t_v21)) : _g4_s3,
    _g4_s5 = (108u + sizeof(_g4_t_v22)) > _g4_s4 ? (108u + sizeof(_g4_t_v22)) : _g4_s4,
    _g4_s6 = (140u + sizeof(_g4_t_v23)) > _g4_s5 ? (140u + sizeof(_g4_t_v23)) : _g4_s5,
    _g4_s7 = (180u + sizeof(_g4_t_v24)) > _g4_s6 ? (180u + sizeof(_g4_t_v24)) : _g4_s6,
    _g4_s8 = (184u + sizeof(_g4_t_v25)) > _g4_s7 ? (184u + sizeof(_g4_t_v25)) : _g4_s7,
    _g4_s9 = (188u + sizeof(_g4_t_v26)) > _g4_s8 ? (188u + sizeof(_g4_t_v26)) : _g4_s8,
    _g4_s10 = (196u + sizeof(_g4_t_v27)) > _g4_s9 ? (196u + sizeof(_g4_t_v27)) : _g4_s9,
    _g4_s11 = (200u + sizeof(_g4_t_v28)) > _g4_s10 ? (200u + sizeof(_g4_t_v28)) : _g4_s10
  };
  alignas(16) uint8_t _g4_sf[_g4_s11];
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 4u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 44u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 64u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 76u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 108u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 140u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 180u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 184u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 188u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 196u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 200u);

  v10 = a3;
  v11 = sub_8F0680(a1);
  if ( G4_VCALL<uint8_t>(v11, 740) != 0 )
  {
    v13 = v10;
    v14 = v27;
    v15 = v28;
    v28 = retaddr;
    v27 = a2;
    v25 = v14;
    v24 = &a3;
    v26 = v15;
    v3 = v13;
    v4 = sub_732CE0();
    result = (gameswf::Self *)sub_733A60(v4, 1u);
    v6 = (const gameswf::String::Self **)result;
    if ( result != nullptr )
    {
      result = *(gameswf::Self **)result;
      if ( result != nullptr )
      {
        sub_776320((gameswf::String::Self *)v23, (gameswf::Self *)"INFINITY_SYMBOL");
        sub_776320((gameswf::String::Self *)&v22, (gameswf::Self *)"Strings");
        sub_776320((gameswf::String::Self *)v21, (gameswf::Self *)"managers");
        gameswf::RenderFX::findClass((gameswf::RenderFX::Self *)v19, *v6, (const gameswf::String::Self *)v21, (gameswf::String::Self *)&v22);
        v18 = v23;
        gameswf::ASClassHandle::getMember((gameswf::ASClassHandle::Self *)v20, (const gameswf::String::Self *)v19, (gameswf::String::Self *)v23);
        v7 = (uint8_t *)gameswf::ASValue::toCStr((gameswf::ASValue::Self *)v20);
        v8 = *(uint32_t *)(*(uint32_t *)(v3 + 12) + 4);
        if ( v8 != 0 )
        {
          v18 = v7;
          G4_VCALL<void>(v8, 44, "qty");
        }
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v20);
        result = (gameswf::Self *)v19[0];
        if ( v19[0] != 0 && (*(uint16_t *)v19[0])-- == 1 )
          result = (gameswf::Self *)gameswf::free_internal(result, nullptr, (unsigned int)(uintptr_t)(v18));
        if ( v21[0] == 0xFF )
          G4_JUMPOUT(0x7FA5A8);
        if ( v22 == -1 )
          G4_JUMPOUT(0x7FA5C8);
        if ( v23[0] == 0xFF )
          G4_JUMPOUT(0x7FA5E8);
      }
    }
  }
  else
  {
    v16 = sub_8F0680(v12);
    result = (gameswf::Self *)sub_983C00(v16);
    v17 = *(uint32_t *)(*(uint32_t *)(v10 + 12) + 4);
    if ( v17 != 0 )
      return (gameswf::Self *)G4_VCALL<int>(v17, 40, "qty", (float)(int)(uintptr_t)(result), v10 + 24, 0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FA7B0  (binary VA: 0x7fa7b0)
// Original: sub_7FA7B0
// ----------------------------------------------------------------------------
gameswf::Self * sub_7FA7B0(int a1, int a2, int a3)
{
  int v3;
  int v4;
  const gameswf::String::Self **v5;
  uint8_t *v6;
  int v7;
  int v9;
  gameswf::Self *v10;
  int v11;
  gameswf::Self *result;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  void *v22;
  void *retaddr;
  typedef uint8_t *_g4_t_v23;
  typedef uint32_t _g4_t_v24[5];
  typedef uint8_t _g4_t_v25[12];
  typedef uint8_t _g4_t_v26[32];
  typedef char _g4_t_v27;
  typedef uint8_t _g4_t_v28[20];
  typedef int *_g4_t_v29;
  typedef void *_g4_t_v30;
  typedef int _g4_t_v31;
  typedef void *_g4_t_v32;
  typedef int _g4_t_v33;
  typedef void *_g4_t_v34;
  enum : size_t {
    _g4_s0 = 288u,
    _g4_s1 = (4u + sizeof(_g4_t_v23)) > _g4_s0 ? (4u + sizeof(_g4_t_v23)) : _g4_s0,
    _g4_s2 = (44u + sizeof(_g4_t_v24)) > _g4_s1 ? (44u + sizeof(_g4_t_v24)) : _g4_s1,
    _g4_s3 = (64u + sizeof(_g4_t_v25)) > _g4_s2 ? (64u + sizeof(_g4_t_v25)) : _g4_s2,
    _g4_s4 = (76u + sizeof(_g4_t_v26)) > _g4_s3 ? (76u + sizeof(_g4_t_v26)) : _g4_s3,
    _g4_s5 = (108u + sizeof(_g4_t_v27)) > _g4_s4 ? (108u + sizeof(_g4_t_v27)) : _g4_s4,
    _g4_s6 = (140u + sizeof(_g4_t_v28)) > _g4_s5 ? (140u + sizeof(_g4_t_v28)) : _g4_s5,
    _g4_s7 = (180u + sizeof(_g4_t_v29)) > _g4_s6 ? (180u + sizeof(_g4_t_v29)) : _g4_s6,
    _g4_s8 = (184u + sizeof(_g4_t_v30)) > _g4_s7 ? (184u + sizeof(_g4_t_v30)) : _g4_s7,
    _g4_s9 = (188u + sizeof(_g4_t_v31)) > _g4_s8 ? (188u + sizeof(_g4_t_v31)) : _g4_s8,
    _g4_s10 = (192u + sizeof(_g4_t_v32)) > _g4_s9 ? (192u + sizeof(_g4_t_v32)) : _g4_s9,
    _g4_s11 = (196u + sizeof(_g4_t_v33)) > _g4_s10 ? (196u + sizeof(_g4_t_v33)) : _g4_s10,
    _g4_s12 = (200u + sizeof(_g4_t_v34)) > _g4_s11 ? (200u + sizeof(_g4_t_v34)) : _g4_s11
  };
  alignas(16) uint8_t _g4_sf[_g4_s12];
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 4u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 44u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 64u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 76u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 108u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 140u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 180u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 184u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 188u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 192u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 196u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 200u);

  (void)a2; (void)a3;
  v9 = a1;
  v10 = *(gameswf::Self **)(a1 + 116);
  v11 = sub_8F0680(0);
  result = (gameswf::Self *)sub_983C00(v11);
  if ( v10 != result )
  {
    v14 = sub_8F0680(v13);
    *(uint32_t *)(v9 + 116) = sub_983C00(v14);
    v16 = sub_8F0680(v15);
    if ( G4_VCALL<uint8_t>(v16, 740) != 0 )
    {
      v3 = v9;
      v4 = sub_732CE0();
      result = (gameswf::Self *)sub_733A60(v4, 1u);
      v5 = (const gameswf::String::Self **)result;
      if ( result != nullptr )
      {
        result = *(gameswf::Self **)result;
        if ( result != nullptr )
        {
          sub_776320((gameswf::String::Self *)v28, (gameswf::Self *)"INFINITY_SYMBOL");
          sub_776320((gameswf::String::Self *)&v27, (gameswf::Self *)"Strings");
          sub_776320((gameswf::String::Self *)v26, (gameswf::Self *)"managers");
          gameswf::RenderFX::findClass((gameswf::RenderFX::Self *)v24, *v5, (const gameswf::String::Self *)v26, (gameswf::String::Self *)&v27);
          gameswf::ASClassHandle::getMember((gameswf::ASClassHandle::Self *)v25, (const gameswf::String::Self *)v24, (gameswf::String::Self *)v28);
          v6 = (uint8_t *)gameswf::ASValue::toCStr((gameswf::ASValue::Self *)v25);
          v7 = *(uint32_t *)(*(uint32_t *)(v3 + 12) + 4);
          if ( v7 != 0 )
          {
            G4_VCALL<void>(v7, 44, "qty", v6, v3 + 24, 0);
          }
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v25);
          result = (gameswf::Self *)v24[0];
          if ( v24[0] != 0 && (*(uint16_t *)v24[0])-- == 1 )
            result = (gameswf::Self *)gameswf::free_internal(result, nullptr, 0);
          sub_59CE50((int)(uintptr_t)(v26));
          sub_59CE50((int)(uintptr_t)(&v27));
          sub_59CE50((int)(uintptr_t)(v28));
        }
      }
    }
    else
    {
      v18 = sub_8F0680(v17);
      result = (gameswf::Self *)sub_983C00(v18);
      v19 = *(uint32_t *)(*(uint32_t *)(v9 + 12) + 4);
      if ( v19 != 0 )
        return (gameswf::Self *)G4_VCALL<int>(v19, 40, "qty", (float)(int)(uintptr_t)(result), v9 + 24, 0);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FA880  (binary VA: 0x7fa880)
// Original: sub_7FA880
// ----------------------------------------------------------------------------
gameswf::Self * sub_7FA880(int a1, int a2)
{
  gameswf::Self *result;
  int v4;
  gameswf::Self *v5;
  int v6;
  int v7;
  int v8;
  int v9;
  const gameswf::String::Self **v10;
  int v11;
  uint8_t *v12;
  int v13;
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
  typedef uint8_t *_g4_t_v25;
  typedef gameswf::String::Self *_g4_t_v26;
  typedef gameswf::Self *_g4_t_v27;
  typedef gameswf::Self *_g4_t_v28[5];
  typedef uint8_t _g4_t_v29[12];
  typedef uint8_t _g4_t_v30[8];
  typedef void *_g4_t_v31;
  typedef gameswf::Self *_g4_t_v32;
  typedef char _g4_t_v33;
  typedef uint8_t _g4_t_v34[8];
  typedef void *_g4_t_v35;
  typedef gameswf::Self *_g4_t_v36;
  typedef char _g4_t_v37;
  typedef uint8_t _g4_t_v38[8];
  typedef void *_g4_t_v39;
  typedef gameswf::Self *_g4_t_v40;
  typedef char _g4_t_v41;
  typedef char _g4_t_s[72];
  typedef int *_g4_t_v43;
  enum : size_t {
    _g4_s0 = 352u,
    _g4_s1 = (8u + sizeof(_g4_t_v25)) > _g4_s0 ? (8u + sizeof(_g4_t_v25)) : _g4_s0,
    _g4_s2 = (52u + sizeof(_g4_t_v26)) > _g4_s1 ? (52u + sizeof(_g4_t_v26)) : _g4_s1,
    _g4_s3 = (60u + sizeof(_g4_t_v27)) > _g4_s2 ? (60u + sizeof(_g4_t_v27)) : _g4_s2,
    _g4_s4 = (64u + sizeof(_g4_t_v28)) > _g4_s3 ? (64u + sizeof(_g4_t_v28)) : _g4_s3,
    _g4_s5 = (84u + sizeof(_g4_t_v29)) > _g4_s4 ? (84u + sizeof(_g4_t_v29)) : _g4_s4,
    _g4_s6 = (96u + sizeof(_g4_t_v30)) > _g4_s5 ? (96u + sizeof(_g4_t_v30)) : _g4_s5,
    _g4_s7 = (104u + sizeof(_g4_t_v31)) > _g4_s6 ? (104u + sizeof(_g4_t_v31)) : _g4_s6,
    _g4_s8 = (108u + sizeof(_g4_t_v32)) > _g4_s7 ? (108u + sizeof(_g4_t_v32)) : _g4_s7,
    _g4_s9 = (115u + sizeof(_g4_t_v33)) > _g4_s8 ? (115u + sizeof(_g4_t_v33)) : _g4_s8,
    _g4_s10 = (128u + sizeof(_g4_t_v34)) > _g4_s9 ? (128u + sizeof(_g4_t_v34)) : _g4_s9,
    _g4_s11 = (136u + sizeof(_g4_t_v35)) > _g4_s10 ? (136u + sizeof(_g4_t_v35)) : _g4_s10,
    _g4_s12 = (140u + sizeof(_g4_t_v36)) > _g4_s11 ? (140u + sizeof(_g4_t_v36)) : _g4_s11,
    _g4_s13 = (147u + sizeof(_g4_t_v37)) > _g4_s12 ? (147u + sizeof(_g4_t_v37)) : _g4_s12,
    _g4_s14 = (160u + sizeof(_g4_t_v38)) > _g4_s13 ? (160u + sizeof(_g4_t_v38)) : _g4_s13,
    _g4_s15 = (168u + sizeof(_g4_t_v39)) > _g4_s14 ? (168u + sizeof(_g4_t_v39)) : _g4_s14,
    _g4_s16 = (172u + sizeof(_g4_t_v40)) > _g4_s15 ? (172u + sizeof(_g4_t_v40)) : _g4_s15,
    _g4_s17 = (179u + sizeof(_g4_t_v41)) > _g4_s16 ? (179u + sizeof(_g4_t_v41)) : _g4_s16,
    _g4_s18 = (192u + sizeof(_g4_t_s)) > _g4_s17 ? (192u + sizeof(_g4_t_s)) : _g4_s17,
    _g4_s19 = (264u + sizeof(_g4_t_v43)) > _g4_s18 ? (264u + sizeof(_g4_t_v43)) : _g4_s18
  };
  alignas(16) uint8_t _g4_sf[_g4_s19];
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 8u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 52u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 60u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 64u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 84u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 96u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 104u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 108u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 115u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 128u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 136u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 140u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 147u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 160u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 168u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 172u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 179u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 192u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 264u);

  v43 = &a2;
  result = (gameswf::Self *)sub_5B18B0(*(uint32_t *)(a1 + 104));
  v5 = result;
  if ( (int)(uintptr_t)(result) >= 0 )
  {
    v6 = sub_8F0680(v4);
    result = (gameswf::Self *)sub_987280(v6);
    v27 = result;
    if ( result != nullptr )
    {
      if ( (uint8_t)sub_5B1B10(*(uint32_t *)(a1 + 104)) != 0 )
      {
        v7 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
        if ( v7 != 0 )
        {
          G4_VCALL<void>(v7, 12, a1 + 24, 0, "tf_slash");
          v8 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
          if ( v8 != 0 )
            G4_VCALL<void>(v8, 12, a1 + 24, 0, "Ammo_mc.Bullet_mc.tf");
        }
      }
      else
      {
        v19 = sub_5B1900(*(uint32_t *)(a1 + 104));
        if ( v19 != *(uint32_t *)(a1 + 108) )
        {
          v20 = 0;
          if ( v19 >= 0 )
            v20 = v19;
          v21 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
          if ( v21 != 0 )
          {
            v26 = (gameswf::String::Self *)v20;
            G4_VCALL<void>(v21, 40, "text", (float)v20, a1 + 24, "Ammo_mc.Bullet_mc.tf");
            v20 = (int)(uintptr_t)(v26);
          }
          *(uint32_t *)(a1 + 108) = v20;
        }
      }
      result = (gameswf::Self *)sub_8EDBB0(v27);
      if ( (uint8_t)(uintptr_t)(result) != 0 )
      {
        if ( *(uint8_t *)(a1 + 116) == 0 )
        {
          v9 = sub_732CE0();
          result = (gameswf::Self *)sub_733A60(v9, 1);
          v10 = (const gameswf::String::Self **)result;
          if ( result != nullptr )
          {
            result = *(gameswf::Self **)result;
            if ( result != nullptr )
            {
              v11 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
              if ( v11 != 0 )
                G4_VCALL<void>(v11, 12, a1 + 24, 1, "Ammo_mc.Clip_mc.tf");
              sub_776320((gameswf::String::Self *)v38, (gameswf::Self *)"INFINITY_SYMBOL");
              sub_776320((gameswf::String::Self *)v34, (gameswf::Self *)"Strings");
              sub_776320((gameswf::String::Self *)v30, (gameswf::Self *)"managers");
              gameswf::RenderFX::findClass((gameswf::RenderFX::Self *)v28, *v10, (const gameswf::String::Self *)v30, (gameswf::String::Self *)v34);
              v25 = v38;
              gameswf::ASClassHandle::getMember((gameswf::ASClassHandle::Self *)v29, (const gameswf::String::Self *)v28, (gameswf::String::Self *)v38);
              v12 = (uint8_t *)gameswf::ASValue::toCStr((gameswf::ASValue::Self *)v29);
              v13 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
              if ( v13 != 0 )
              {
                v25 = v12;
                G4_VCALL<void>(v13, 44, "text");
              }
              gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v29);
              result = v28[0];
              if ( v28[0] != nullptr && (*(uint16_t *)v28[0])-- == 1 )
                result = (gameswf::Self *)gameswf::free_internal(result, nullptr, (unsigned int)(uintptr_t)(v25));
              if ( v30[0] == 0xFF && (v33 & 1) != 0 )
                result = (gameswf::Self *)gameswf::free_internal(v32, v31, (unsigned int)(uintptr_t)(v25));
              if ( v34[0] == 0xFF && (v37 & 1) != 0 )
                result = (gameswf::Self *)gameswf::free_internal(v36, v35, (unsigned int)(uintptr_t)(v25));
              if ( v38[0] == 0xFF && (v41 & 1) != 0 )
                result = (gameswf::Self *)gameswf::free_internal(v40, v39, (unsigned int)(uintptr_t)(v25));
              *(uint8_t *)(a1 + 116) = 1;
            }
          }
        }
      }
      else
      {
        v15 = sub_8ED5B0(v27, v5);
        v16 = v15;
        if ( *(uint8_t *)(a1 + 116) == 0 && v15 == *(uint32_t *)(a1 + 112) )
        {
          v17 = *(uint32_t *)(a1 + 12);
        }
        else
        {
          v17 = *(uint32_t *)(a1 + 12);
          v18 = *(uint32_t *)(v17 + 4);
          if ( v18 != 0 )
          {
            G4_VCALL<void>(v18, 40, "text", (float)v16, a1 + 24, "Ammo_mc.Clip_mc.tf");
            v17 = *(uint32_t *)(a1 + 12);
          }
          *(uint32_t *)(a1 + 112) = v16;
        }
        if ( *(int *)(a1 + 108) > 0 || v16 > 0 )
        {
          result = *(gameswf::Self **)(v17 + 4);
          if ( result != nullptr )
          {
            result = (gameswf::Self *)G4_VCALL<int>(result, 16, a1 + 24, "tf_slash");
            if ( (uint8_t)(uintptr_t)(result) == 0 )
            {
              result = *(gameswf::Self **)(*(uint32_t *)(a1 + 12) + 4);
              if ( result != nullptr )
              {
                (*(void (**)(uint32_t, const char *, uint32_t, int, const char *))(*(uint32_t *)result + 40))(
                  *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4),
                  "isOutOfAmmo",
                  0,
                  a1 + 24,
                  "weapons_list");
                result = *(gameswf::Self **)(*(uint32_t *)(a1 + 12) + 4);
                if ( result != nullptr )
                {
                  (*(void (**)(uint32_t, int, int, const char *))(*(uint32_t *)result + 12))(
                    *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4),
                    a1 + 24,
                    1,
                    "tf_slash");
                  result = *(gameswf::Self **)(*(uint32_t *)(a1 + 12) + 4);
                  if ( result != nullptr )
                  {
                    (*(void (**)(uint32_t, int, int, const char *))(*(uint32_t *)result + 12))(
                      *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4),
                      a1 + 24,
                      1,
                      "Ammo_mc.Clip_mc.tf");
                    result = *(gameswf::Self **)(*(uint32_t *)(a1 + 12) + 4);
                    if ( result != nullptr )
                      result = (gameswf::Self *)G4_VCALL<int>(result, 12, a1 + 24, 1, "Ammo_mc.Bullet_mc.tf");
                  }
                }
              }
            }
          }
        }
        else
        {
          result = *(gameswf::Self **)(v17 + 4);
          if ( result != nullptr )
          {
            result = (gameswf::Self *)G4_VCALL<int>(result, 16, a1 + 24, "tf_slash");
            if ( (uint8_t)(uintptr_t)(result) != 0 )
            {
              v22 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
              if ( v22 != 0 )
              {
                (*(void (**)(uint32_t, const char *, int, int, const char *))(*(uint32_t *)v22 + 40))(
                  *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4),
                  "isOutOfAmmo",
                  1065353216,
                  a1 + 24,
                  "weapons_list");
                v23 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
                if ( v23 != 0 )
                {
                  (*(void (**)(uint32_t, int, uint32_t, const char *))(*(uint32_t *)v23 + 12))(
                    *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4),
                    a1 + 24,
                    0,
                    "tf_slash");
                  v24 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
                  if ( v24 != 0 )
                    G4_VCALL<void>(v24, 12, a1 + 24, 0, "Ammo_mc.Clip_mc.tf");
                }
              }
              sprintf(s, "<font color=\"#FF3300\">%i</font>", 0);
              result = *(gameswf::Self **)(*(uint32_t *)(a1 + 12) + 4);
              if ( result != nullptr )
                result = (gameswf::Self *)(*(int (**)(uint32_t, const char *, char *, int, const char *))(*(uint32_t *)result + 44))(
                                      *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4),
                                      "htmlText",
                                      s,
                                      a1 + 24,
                                      "Ammo_mc.Bullet_mc.tf");
            }
          }
        }
        *(uint8_t *)(a1 + 116) = 0;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FAED0  (binary VA: 0x7faed0)
// Original: sub_7FAED0
// ----------------------------------------------------------------------------
void sub_7FAED0(int a1)
{
  if ( (*(uint8_t *)(a1 + 8) & 1) != 0
    && G4_VCALL<uint8_t>(a1, 40) == 0
    && *(uint32_t *)(a1 + 104) != 0
    && (uint8_t)sub_5B1A00(*(uint32_t *)(a1 + 104)) != 0 )
  {
    sub_7FA880(a1, a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_7FAF40  (binary VA: 0x7faf40)
// Original: sub_7FAF40
// ----------------------------------------------------------------------------
int sub_7FAF40(uint32_t *a1)
{
  uint32_t *v1;
  int result;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  const gameswf::String::Self **v11;
  int v12;
  uint8_t *v13;
  int v14;
  gameswf::Self *v15;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  typedef uint8_t *_g4_t_v25;
  typedef const gameswf::String::Self **_g4_t_v26;
  typedef int _g4_t_v27;
  typedef gameswf::Self *_g4_t_v28[5];
  typedef uint8_t _g4_t_v29[12];
  typedef uint8_t _g4_t_v30[8];
  typedef void *_g4_t_v31;
  typedef gameswf::Self *_g4_t_v32;
  typedef char _g4_t_v33;
  typedef uint8_t _g4_t_v34[8];
  typedef void *_g4_t_v35;
  typedef gameswf::Self *_g4_t_v36;
  typedef char _g4_t_v37;
  typedef uint8_t _g4_t_v38[8];
  typedef void *_g4_t_v39;
  typedef gameswf::Self *_g4_t_v40;
  typedef char _g4_t_v41;
  typedef uint32_t *_g4_t_v42;
  enum : size_t {
    _g4_s0 = 288u,
    _g4_s1 = (8u + sizeof(_g4_t_v25)) > _g4_s0 ? (8u + sizeof(_g4_t_v25)) : _g4_s0,
    _g4_s2 = (32u + sizeof(_g4_t_v26)) > _g4_s1 ? (32u + sizeof(_g4_t_v26)) : _g4_s1,
    _g4_s3 = (59u + sizeof(_g4_t_v27)) > _g4_s2 ? (59u + sizeof(_g4_t_v27)) : _g4_s2,
    _g4_s4 = (64u + sizeof(_g4_t_v28)) > _g4_s3 ? (64u + sizeof(_g4_t_v28)) : _g4_s3,
    _g4_s5 = (84u + sizeof(_g4_t_v29)) > _g4_s4 ? (84u + sizeof(_g4_t_v29)) : _g4_s4,
    _g4_s6 = (96u + sizeof(_g4_t_v30)) > _g4_s5 ? (96u + sizeof(_g4_t_v30)) : _g4_s5,
    _g4_s7 = (104u + sizeof(_g4_t_v31)) > _g4_s6 ? (104u + sizeof(_g4_t_v31)) : _g4_s6,
    _g4_s8 = (108u + sizeof(_g4_t_v32)) > _g4_s7 ? (108u + sizeof(_g4_t_v32)) : _g4_s7,
    _g4_s9 = (115u + sizeof(_g4_t_v33)) > _g4_s8 ? (115u + sizeof(_g4_t_v33)) : _g4_s8,
    _g4_s10 = (128u + sizeof(_g4_t_v34)) > _g4_s9 ? (128u + sizeof(_g4_t_v34)) : _g4_s9,
    _g4_s11 = (136u + sizeof(_g4_t_v35)) > _g4_s10 ? (136u + sizeof(_g4_t_v35)) : _g4_s10,
    _g4_s12 = (140u + sizeof(_g4_t_v36)) > _g4_s11 ? (140u + sizeof(_g4_t_v36)) : _g4_s11,
    _g4_s13 = (147u + sizeof(_g4_t_v37)) > _g4_s12 ? (147u + sizeof(_g4_t_v37)) : _g4_s12,
    _g4_s14 = (160u + sizeof(_g4_t_v38)) > _g4_s13 ? (160u + sizeof(_g4_t_v38)) : _g4_s13,
    _g4_s15 = (168u + sizeof(_g4_t_v39)) > _g4_s14 ? (168u + sizeof(_g4_t_v39)) : _g4_s14,
    _g4_s16 = (172u + sizeof(_g4_t_v40)) > _g4_s15 ? (172u + sizeof(_g4_t_v40)) : _g4_s15,
    _g4_s17 = (179u + sizeof(_g4_t_v41)) > _g4_s16 ? (179u + sizeof(_g4_t_v41)) : _g4_s16,
    _g4_s18 = (200u + sizeof(_g4_t_v42)) > _g4_s17 ? (200u + sizeof(_g4_t_v42)) : _g4_s17
  };
  alignas(16) uint8_t _g4_sf[_g4_s18];
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 8u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 32u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 59u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 64u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 84u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 96u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 104u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 108u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 115u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 128u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 136u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 140u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 147u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 160u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 168u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 172u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 179u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 200u);

  v42 = (uint32_t *)(&a1);
  v1 = a1;
  result = G4_VCALL<int>(a1, 40);
  if ( (uint8_t)result == 0 )
  {
    result = G4_VCALL<int>(v1, 32);
    if ( (uint8_t)result != 0 )
    {
      v4 = *(uint32_t *)(*(uint32_t *)(sub_8F0680(v3) + 1132) + 60);
      v6 = sub_8F0680(v5);
      if ( (uint8_t)sub_922840(*(uint32_t *)(v6 + 1132), v4) != 0
        || (v7 = *(uint32_t *)(sub_8F0680(v7) + 1144)) != 0 )
      {
        v8 = sub_8F0680(v7);
        if ( (uint8_t)sub_922740(*(uint32_t *)(v8 + 1132), v4) != 0 )
        {
          v10 = sub_732CE0();
          v11 = (const gameswf::String::Self **)sub_733A60(v10, 1u);
          if ( v11 != nullptr && *v11 != nullptr )
          {
            v26 = v11;
            sub_776320((gameswf::String::Self *)v30, (gameswf::Self *)"INFINITY_SYMBOL");
            sub_776320((gameswf::String::Self *)v34, (gameswf::Self *)"Strings");
            sub_776320((gameswf::String::Self *)v38, (gameswf::Self *)"managers");
            gameswf::RenderFX::findClass((gameswf::RenderFX::Self *)v28, *v26, (const gameswf::String::Self *)v38, (gameswf::String::Self *)v34);
            v25 = v30;
            gameswf::ASClassHandle::getMember((gameswf::ASClassHandle::Self *)v29, (const gameswf::String::Self *)v28, (gameswf::String::Self *)v30);
            v13 = (uint8_t *)gameswf::ASValue::toCStr((gameswf::ASValue::Self *)v29);
            v14 = *(uint32_t *)(v1[3] + 4);
            if ( v14 != 0 )
            {
              v25 = v13;
              G4_VCALL<void>(v14, 44, "qty");
            }
            gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v29);
            v15 = v28[0];
            if ( v28[0] != nullptr && (*(uint16_t *)v28[0])-- == 1 )
              gameswf::free_internal(v15, nullptr, (unsigned int)(uintptr_t)(v25));
            if ( v38[0] == 0xFF && (v41 & 1) != 0 )
              gameswf::free_internal(v40, v39, (unsigned int)(uintptr_t)(v25));
            if ( v34[0] == 0xFF && (v37 & 1) != 0 )
              gameswf::free_internal(v36, v35, (unsigned int)(uintptr_t)(v25));
            if ( v30[0] == 0xFF && (v33 & 1) != 0 )
              gameswf::free_internal(v32, v31, (unsigned int)(uintptr_t)(v25));
          }
        }
        else
        {
          v22 = sub_8F0680(v9);
          v23 = sub_9228F0(*(uint32_t *)(v22 + 1132), v4);
          v24 = *(uint32_t *)(v1[3] + 4);
          if ( v24 != 0 )
            G4_VCALL<void>(v24, 40, "qty", (float)v23, v1 + 6, 0);
        }
        v17 = sub_8F0680(v12);
        result = sub_8ED670(*(uint32_t *)(v17 + 1132), v4);
        if ( result >= 0 && result < v1[30] )
        {
          v18 = *(uint32_t *)(v1[31] + 4 * result);
          result = *(uint32_t *)(v1[3] + 4);
          if ( result != 0 )
            return G4_VCALL<int>(result, 44, "icon", v18, v1 + 6, 0);
        }
      }
      else
      {
        v19 = v1[3];
        if ( v19 != 0 )
        {
          v20 = *(uint32_t *)(v19 + 4);
          if ( v20 != 0 )
            G4_VCALL<void>(v20, 12, v1 + 6, 0, 0);
        }
        v21 = *v1;
        v1[2] &= 0xFFFFFFFC;
        (*(void (**)(uint32_t *))(v21 + 84))(v1);
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v27) + 1, "is visible : No by code", (int)(uintptr_t)(&v27));
        return ((g4_std::string::Destroy((char *)&v27 + 1)), (int)0);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FB320  (binary VA: 0x7fb320)
// Original: sub_7FB320
// ----------------------------------------------------------------------------
int sub_7FB320(void *a1, gameswf::CharacterHandle::Self *a2, char a3)
{
  int result;
  typedef unsigned int _g4_t_v6;
  typedef unsigned int _g4_t_v7;
  typedef unsigned int _g4_t_v8;
  typedef unsigned int _g4_t_v9;
  typedef void *_g4_t_v10[8];
  typedef void *_g4_t_v11[8];
  typedef void *_g4_t_v12[8];
  typedef void *_g4_t_v13[11];
  enum : size_t {
    _g4_s0 = 256u,
    _g4_s1 = (8u + sizeof(_g4_t_v6)) > _g4_s0 ? (8u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v7)) > _g4_s1 ? (8u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v8)) > _g4_s2 ? (8u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v9)) > _g4_s3 ? (8u + sizeof(_g4_t_v9)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v10)) > _g4_s4 ? (48u + sizeof(_g4_t_v10)) : _g4_s4,
    _g4_s6 = (80u + sizeof(_g4_t_v11)) > _g4_s5 ? (80u + sizeof(_g4_t_v11)) : _g4_s5,
    _g4_s7 = (112u + sizeof(_g4_t_v12)) > _g4_s6 ? (112u + sizeof(_g4_t_v12)) : _g4_s6,
    _g4_s8 = (144u + sizeof(_g4_t_v13)) > _g4_s7 ? (144u + sizeof(_g4_t_v13)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 8u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 8u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 48u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 80u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 112u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 144u);

  if ( a3 != 0 )
  {
    sub_776320((gameswf::String::Self *)v10, (gameswf::Self *)"mouseUp");
    gameswf::CharacterHandle::addEventListener(
      a2,
      (const gameswf::String::Self *)v10,
      (void (*)(const gameswf::ASNativeEventState::Self *))sub_7FBB10,
      a1,
      true,
      10);
    if ( LOBYTE(v10[0]) == 0xFF && (HIBYTE(v10[4]) & 1) != 0 )
      gameswf::free_internal((gameswf::Self *)v10[3], v10[2], v6);
  }
  else
  {
    sub_776320((gameswf::String::Self *)v11, (gameswf::Self *)"mouseUp");
    gameswf::CharacterHandle::addEventListener(
      a2,
      (const gameswf::String::Self *)v11,
      (void (*)(const gameswf::ASNativeEventState::Self *))sub_7FBB10,
      a1,
      false,
      0);
    if ( LOBYTE(v11[0]) == 0xFF && (HIBYTE(v11[4]) & 1) != 0 )
      gameswf::free_internal((gameswf::Self *)v11[3], v11[2], v8);
    sub_776320((gameswf::String::Self *)v12, (gameswf::Self *)"mouseDown");
    gameswf::CharacterHandle::addEventListener(
      a2,
      (const gameswf::String::Self *)v12,
      (void (*)(const gameswf::ASNativeEventState::Self *))sub_8096B0,
      a1,
      false,
      0);
    if ( LOBYTE(v12[0]) == 0xFF && (HIBYTE(v12[4]) & 1) != 0 )
      gameswf::free_internal((gameswf::Self *)v12[3], v12[2], v9);
  }
  sub_776320((gameswf::String::Self *)v13, (gameswf::Self *)"mouseMove");
  result = gameswf::CharacterHandle::addEventListener(
             a2,
             (const gameswf::String::Self *)v13,
             (void (*)(const gameswf::ASNativeEventState::Self *))sub_7FB630,
             a1,
             false,
             0);
  if ( LOBYTE(v13[0]) == 0xFF && (HIBYTE(v13[4]) & 1) != 0 )
    return gameswf::free_internal((gameswf::Self *)v13[3], v13[2], v7);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FB550  (binary VA: 0x7fb550)
// Original: sub_7FB550
// ----------------------------------------------------------------------------
void sub_7FB550(uint32_t *a1, int a2, int a3)
{
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  int v7;
  typedef int _g4_t_v8;
  typedef int _g4_t_v9[2];
  typedef uint8_t _g4_t_v10[64];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (12u + sizeof(_g4_t_v8)) > _g4_s0 ? (12u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v9)) > _g4_s1 ? (20u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v10)) > _g4_s2 ? (28u + sizeof(_g4_t_v10)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 20u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 28u);

  v3 = (uint32_t *)a1[102];
  if ( v3 != nullptr )
  {
    v4 = a1 + 101;
    v5 = (uint32_t *)a1[102];
    v6 = a1 + 101;
    do
    {
      while ( v5[4] >= a2 )
      {
        v6 = v5;
        v5 = (uint32_t *)v5[2];
        if ( v5 == nullptr )
          goto LABEL_6;
      }
      v5 = (uint32_t *)v5[3];
    }
    while ( v5 != nullptr );
LABEL_6:
    if ( v4 != v6 && v6[4] <= a2 )
    {
      v7 = (int)(uintptr_t)(a1 + 101);
      do
      {
        while ( v3[4] >= a2 )
        {
          v7 = (int)(uintptr_t)(v3);
          v3 = (uint32_t *)v3[2];
          if ( v3 == nullptr )
            goto LABEL_12;
        }
        v3 = (uint32_t *)v3[3];
      }
      while ( v3 != nullptr );
LABEL_12:
      if ( v4 == (uint32_t *)v7 || *(uint32_t *)(v7 + 16) > a2 )
      {
        v9[0] = a2;
        v9[1] = 0;
        sub_7F9E00(&v8, a1 + 100, v7, v9);
        v7 = v8;
      }
      if ( *(uint32_t *)(v7 + 20) != 0 )
      {
        sub_819790(v10, *(uint32_t *)(v7 + 20));
        gameswf::CharacterHandle::opAssign(a3, (gameswf::CharacterHandle::Self *)v10);
        gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v10);
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_7FB630  (binary VA: 0x7fb630)
// Original: sub_7FB630
// ----------------------------------------------------------------------------
void sub_7FB630(int a1)
{
  int v1;
  int Name;
  const char *v3;
  typedef unsigned int _g4_t_v4;
  typedef unsigned int _g4_t_v5;
  typedef int _g4_t_v6;
  typedef uint32_t *_g4_t_v7;
  typedef uint16_t _g4_t_v8[6];
  typedef uint16_t _g4_t_v9[6];
  typedef void *_g4_t_v10[8];
  typedef void *_g4_t_v11[5];
  typedef uint8_t _g4_t_v12[36];
  typedef uint8_t _g4_t_v13[36];
  typedef uint8_t _g4_t_v14[48];
  enum : size_t {
    _g4_s0 = 304u,
    _g4_s1 = (0u + sizeof(_g4_t_v4)) > _g4_s0 ? (0u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v5)) > _g4_s1 ? (0u + sizeof(_g4_t_v5)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v6)) > _g4_s2 ? (16u + sizeof(_g4_t_v6)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v7)) > _g4_s3 ? (20u + sizeof(_g4_t_v7)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v8)) > _g4_s4 ? (32u + sizeof(_g4_t_v8)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v9)) > _g4_s5 ? (44u + sizeof(_g4_t_v9)) : _g4_s5,
    _g4_s7 = (56u + sizeof(_g4_t_v10)) > _g4_s6 ? (56u + sizeof(_g4_t_v10)) : _g4_s6,
    _g4_s8 = (88u + sizeof(_g4_t_v11)) > _g4_s7 ? (88u + sizeof(_g4_t_v11)) : _g4_s7,
    _g4_s9 = (108u + sizeof(_g4_t_v12)) > _g4_s8 ? (108u + sizeof(_g4_t_v12)) : _g4_s8,
    _g4_s10 = (144u + sizeof(_g4_t_v13)) > _g4_s9 ? (144u + sizeof(_g4_t_v13)) : _g4_s9,
    _g4_s11 = (180u + sizeof(_g4_t_v14)) > _g4_s10 ? (180u + sizeof(_g4_t_v14)) : _g4_s10
  };
  alignas(16) uint8_t _g4_sf[_g4_s11];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 0u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 0u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 16u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 20u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 32u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 44u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 56u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 88u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 108u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 144u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 180u);

  v7 = *(uint32_t **)(a1 + 44);
  if ( v7 != nullptr )
  {
    sub_776320((gameswf::String::Self *)v10, (gameswf::Self *)"controllerID");
    v8[0] = 0;
    gameswf::ASValue::getMember((gameswf::ASValue::Self *)(a1 + 28), (const gameswf::String::Self *)v10, (gameswf::ASValue::Self *)v8);
    v6 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)v8);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v8);
    if ( LOBYTE(v10[0]) == 0xFF && (HIBYTE(v10[4]) & 1) != 0 )
      gameswf::free_internal((gameswf::Self *)v10[3], v10[2], v4);
    gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v12, nullptr);
    sub_7FB550(v7, v6, (int)(uintptr_t)(v12));
    if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v12) != 0 )
    {
      sub_776320((gameswf::String::Self *)v11, (gameswf::Self *)"currentTarget");
      v9[0] = 0;
      gameswf::ASValue::getMember((gameswf::ASValue::Self *)(a1 + 28), (const gameswf::String::Self *)v11, (gameswf::ASValue::Self *)v9);
      gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v13, (const gameswf::ASValue::Self *)v9);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v9);
      if ( LOBYTE(v11[0]) == 0xFF && (HIBYTE(v11[4]) & 1) != 0 )
        gameswf::free_internal((gameswf::Self *)v11[3], v11[2], v5);
      if ( (uint8_t)gameswf::CharacterHandle::opNe(
                              (gameswf::CharacterHandle::Self *)v13,
                              (const gameswf::CharacterHandle::Self *)v12) != 0 )
      {
        Name = (int)(uintptr_t)(gameswf::CharacterHandle::getName((gameswf::CharacterHandle::Self *)v13));
        v3 = (const char *)(Name + 1);
        if ( *(uint8_t *)Name == 0xFF )
          v3 = *(const char **)(Name + 12);
        if ( strcmp(v3, "stage") != 0 )
        {
          gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v13);
          gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v12);
          return;
        }
      }
      sub_819790(v14, v12);
      v1 = sub_7FA0A0((int)(uintptr_t)(v7), (gameswf::CharacterHandle::Self *)v14);
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v14);
      if ( v1 != 0 && G4_VCALL<uint8_t>(v1, 32) != 0 )
        G4_VCALL<void>(v1, 48, v6);
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v13);
    }
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v12);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_7FB890  (binary VA: 0x7fb890)
// Original: sub_7FB890
// ----------------------------------------------------------------------------
void sub_7FB890(uint32_t *a1, int a2, int a3, char a4)
{
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  int v8;
  int v9;
  typedef int _g4_t_v10;
  typedef int _g4_t_v11[2];
  typedef uint8_t _g4_t_v12[64];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (12u + sizeof(_g4_t_v10)) > _g4_s0 ? (12u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v11)) > _g4_s1 ? (20u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v12)) > _g4_s2 ? (28u + sizeof(_g4_t_v12)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 12u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 20u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 28u);

  v4 = (uint32_t *)a1[102];
  if ( v4 != nullptr )
  {
    v5 = a1 + 101;
    v6 = (uint32_t *)a1[102];
    v7 = a1 + 101;
    do
    {
      while ( v6[4] >= a2 )
      {
        v7 = v6;
        v6 = (uint32_t *)v6[2];
        if ( v6 == nullptr )
          goto LABEL_6;
      }
      v6 = (uint32_t *)v6[3];
    }
    while ( v6 != nullptr );
LABEL_6:
    if ( v5 != v7 && v7[4] <= a2 )
    {
      v8 = (int)(uintptr_t)(a1 + 101);
      do
      {
        while ( v4[4] >= a2 )
        {
          v8 = (int)(uintptr_t)(v4);
          v4 = (uint32_t *)v4[2];
          if ( v4 == nullptr )
            goto LABEL_12;
        }
        v4 = (uint32_t *)v4[3];
      }
      while ( v4 != nullptr );
LABEL_12:
      if ( v5 == (uint32_t *)v8 || *(uint32_t *)(v8 + 16) > a2 )
      {
        v11[0] = a2;
        v11[1] = 0;
        sub_7F9E00(&v10, a1 + 100, v8, v11);
        v8 = v10;
      }
      v9 = *(uint32_t *)(v8 + 20);
      if ( v9 != 0 )
      {
        sub_819790(v12, a3);
        gameswf::CharacterHandle::opAssign(v9, (gameswf::CharacterHandle::Self *)v12);
        gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v12);
        *(uint8_t *)(v9 + 36) = a4;
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_7FB980  (binary VA: 0x7fb980)
// Original: sub_7FB980
// ----------------------------------------------------------------------------
void sub_7FB980(uint32_t *a1, int a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  int v7;
  typedef gameswf::CharacterHandle::Self *_g4_t_v8;
  typedef int _g4_t_v9[4];
  typedef int _g4_t_v10[2];
  typedef uint8_t _g4_t_v11[36];
  typedef uint8_t _g4_t_v12[36];
  typedef uint8_t _g4_t_v13[64];
  enum : size_t {
    _g4_s0 = 240u,
    _g4_s1 = (8u + sizeof(_g4_t_v8)) > _g4_s0 ? (8u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v9)) > _g4_s1 ? (12u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v10)) > _g4_s2 ? (28u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v11)) > _g4_s3 ? (36u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (72u + sizeof(_g4_t_v12)) > _g4_s4 ? (72u + sizeof(_g4_t_v12)) : _g4_s4,
    _g4_s6 = (108u + sizeof(_g4_t_v13)) > _g4_s5 ? (108u + sizeof(_g4_t_v13)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 28u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 36u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 72u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 108u);

  v2 = (uint32_t *)a1[102];
  if ( v2 != nullptr )
  {
    v3 = a1 + 101;
    v4 = (uint32_t *)a1[102];
    v5 = a1 + 101;
    do
    {
      while ( v4[4] >= a2 )
      {
        v5 = v4;
        v4 = (uint32_t *)v4[2];
        if ( v4 == nullptr )
          goto LABEL_6;
      }
      v4 = (uint32_t *)v4[3];
    }
    while ( v4 != nullptr );
LABEL_6:
    if ( v3 != v5 && v5[4] <= a2 )
    {
      v6 = (int)(uintptr_t)(a1 + 101);
      do
      {
        while ( v2[4] >= a2 )
        {
          v6 = (int)(uintptr_t)(v2);
          v2 = (uint32_t *)v2[2];
          if ( v2 == nullptr )
            goto LABEL_12;
        }
        v2 = (uint32_t *)v2[3];
      }
      while ( v2 != nullptr );
LABEL_12:
      if ( v3 == (uint32_t *)v6 || *(uint32_t *)(v6 + 16) > a2 )
      {
        v10[0] = a2;
        v10[1] = 0;
        sub_7F9E00(v9, a1 + 100, v6, v10);
        v6 = v9[0];
      }
      v7 = *(uint32_t *)(v6 + 20);
      if ( v7 != 0 && *(uint8_t *)(v7 + 36) != 0 )
      {
        gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v11, nullptr);
        sub_7FB550(a1, a2, (int)(uintptr_t)(v11));
        sub_819790(v12, v11);
        v8 = (gameswf::CharacterHandle::Self *)sub_7FA0A0((int)(uintptr_t)(a1), (gameswf::CharacterHandle::Self *)v12);
        gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v12);
        if ( v8 != nullptr )
          G4_VCALL<void>(v8, 52, a2);
        gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v13, nullptr);
        sub_7FB890(a1, a2, (int)(uintptr_t)(v13), 0);
        gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v13);
        gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v11);
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_7FBB10  (binary VA: 0x7fbb10)
// Original: sub_7FBB10
// ----------------------------------------------------------------------------
void sub_7FBB10(int a1)
{
  int Name;
  char *v2;
  uint32_t *v3;
  int v4;
  uint32_t *v5;
  int v6;
  typedef unsigned int _g4_t_v7;
  typedef char *_g4_t_v8;
  typedef int _g4_t_v9;
  typedef uint32_t *_g4_t_v10;
  typedef uint32_t *_g4_t_v11;
  typedef uint32_t *_g4_t_v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef uint16_t _g4_t_v16[6];
  typedef void *_g4_t_v17[5];
  typedef uint8_t _g4_t_v18[36];
  typedef uint8_t _g4_t_v19[36];
  typedef uint8_t _g4_t_v20[48];
  enum : size_t {
    _g4_s0 = 288u,
    _g4_s1 = (12u + sizeof(_g4_t_v7)) > _g4_s0 ? (12u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (32u + sizeof(_g4_t_v8)) > _g4_s1 ? (32u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (36u + sizeof(_g4_t_v9)) > _g4_s2 ? (36u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (40u + sizeof(_g4_t_v10)) > _g4_s3 ? (40u + sizeof(_g4_t_v10)) : _g4_s3,
    _g4_s5 = (44u + sizeof(_g4_t_v11)) > _g4_s4 ? (44u + sizeof(_g4_t_v11)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v12)) > _g4_s5 ? (48u + sizeof(_g4_t_v12)) : _g4_s5,
    _g4_s7 = (62u + sizeof(_g4_t_v13)) > _g4_s6 ? (62u + sizeof(_g4_t_v13)) : _g4_s6,
    _g4_s8 = (64u + sizeof(_g4_t_v14)) > _g4_s7 ? (64u + sizeof(_g4_t_v14)) : _g4_s7,
    _g4_s9 = (68u + sizeof(_g4_t_v15)) > _g4_s8 ? (68u + sizeof(_g4_t_v15)) : _g4_s8,
    _g4_s10 = (72u + sizeof(_g4_t_v16)) > _g4_s9 ? (72u + sizeof(_g4_t_v16)) : _g4_s9,
    _g4_s11 = (84u + sizeof(_g4_t_v17)) > _g4_s10 ? (84u + sizeof(_g4_t_v17)) : _g4_s10,
    _g4_s12 = (104u + sizeof(_g4_t_v18)) > _g4_s11 ? (104u + sizeof(_g4_t_v18)) : _g4_s11,
    _g4_s13 = (140u + sizeof(_g4_t_v19)) > _g4_s12 ? (140u + sizeof(_g4_t_v19)) : _g4_s12,
    _g4_s14 = (176u + sizeof(_g4_t_v20)) > _g4_s13 ? (176u + sizeof(_g4_t_v20)) : _g4_s13
  };
  alignas(16) uint8_t _g4_sf[_g4_s14];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 12u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 32u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 36u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 40u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 44u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 48u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 62u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 64u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 68u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 72u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 84u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 104u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 140u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 176u);

  v11 = *(uint32_t **)(a1 + 44);
  if ( v11 != nullptr )
  {
    sub_776320((gameswf::String::Self *)v17, (gameswf::Self *)"controllerID");
    v16[0] = 0;
    gameswf::ASValue::getMember((gameswf::ASValue::Self *)(a1 + 28), (const gameswf::String::Self *)v17, (gameswf::ASValue::Self *)v16);
    v9 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)v16);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v16);
    if ( LOBYTE(v17[0]) == 0xFF && (HIBYTE(v17[4]) & 1) != 0 )
      gameswf::free_internal((gameswf::Self *)v17[3], v17[2], v7);
    gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v18, nullptr);
    sub_7FB550(v11, v9, (int)(uintptr_t)(v18));
    sub_819790(v19, v18);
    if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v19) == 0 )
      goto LABEL_23;
    Name = (int)(uintptr_t)(gameswf::CharacterHandle::getName((gameswf::CharacterHandle::Self *)v19));
    if ( *(uint8_t *)Name == 0xFF )
      v2 = *(char **)(Name + 12);
    else
      v2 = (char *)(Name + 1);
    v8 = v2;
    v10 = v11 + 95;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v15), v2, (int)(uintptr_t)(&v13) + 1);
    v12 = v11 + 95;
    v3 = (uint32_t *)v11[96];
    if ( v3 != nullptr )
    {
      do
      {
        while ( (int)g4_std::string::compare_str(v3 + 4, &v15) >= 0 )
        {
          v12 = v3;
          v3 = (uint32_t *)v3[2];
          if ( v3 == nullptr )
            goto LABEL_11;
        }
        v3 = (uint32_t *)v3[3];
      }
      while ( v3 != nullptr );
LABEL_11:
      if ( v10 == v12 )
      {
        v12 = v11 + 95;
      }
      else
      {
        v4 = g4_std::string::compare_str(&v15, v12 + 4);
        v5 = v11 + 95;
        if ( v4 >= 0 )
          v5 = v12;
        v12 = v5;
      }
    }
    g4_std::string::Destroy(&v15);
    if ( v10 == v12 )
    {
LABEL_23:
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v19);
    }
    else
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v14), v8, (int)(uintptr_t)(&v13));
      v6 = *(uint32_t *)sub_7F9B40(v11 + 94, (int)(uintptr_t)(&v14));
      g4_std::string::Destroy(&v14);
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v19);
      if ( v6 != 0 )
        G4_VCALL<void>(v6, 52, v9);
    }
    gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v20, nullptr);
    sub_7FB890(v11, v9, (int)(uintptr_t)(v20), 0);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v20);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v18);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_7FBDD0  (binary VA: 0x7fbdd0)
// Original: sub_7FBDD0
// ----------------------------------------------------------------------------
int * sub_7FBDD0(int *a1, int a2, int a3, int a4, int a5)
{
  int v8;
  int v9;
  int v10;

  LOBYTE(v9) = 1;
  v10 = a2 + 4;
  if ( a3 == 0 && a4 != a2 + 4 && (int)g4_std::string::compare_str(a5, a4 + 16) >= 0 )
  {
    LOBYTE(v9) = 0;
    if ( (int)g4_std::string::compare_str(a4 + 16, a5) >= 0 )
      v9 = g4_std::string::compare_str(a5 + 4, a4 + 20) >> 31;
  }
  v8 = opNew(0x3Cu);
  if ( v8 != -16 )
  {
    g4_std::string::construct_copy(v8 + 16, a5);
    g4_std::string::construct_copy(v8 + 20, a5 + 4);
    sub_819790(v8 + 24, a5 + 8);
  }
  sub_1904970(v9, v8, a4, v10);
  ++*(uint32_t *)(a2 + 20);
  *a1 = v8;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7FBF20  (binary VA: 0x7fbf20)
// Original: sub_7FBF20
// ----------------------------------------------------------------------------
int sub_7FBF20(int a1, int a2, int a3)
{
  int v3;
  int v4;
  char v5;
  int v6;
  int v8;
  typedef int _g4_t_v9;
  typedef int _g4_t_v12[8];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v9)) > _g4_s0 ? (0u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v12)) > _g4_s1 ? (12u + sizeof(_g4_t_v12)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 0u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);

  v3 = *(uint32_t *)(a2 + 8);
  if ( v3 == 0 )
  {
    v3 = a2 + 4;
    goto LABEL_14;
  }
  while ( 1 )
  {
    v6 = v3 + 16;
    if ( (int)g4_std::string::compare_str(a3, v3 + 16) < 0
      || (int)g4_std::string::compare_str(v3 + 16, a3) >= 0 && (int)g4_std::string::compare_str(a3 + 4, v3 + 20) < 0 )
    {
      break;
    }
    v4 = *(uint32_t *)(v3 + 12);
    v5 = 0;
    if ( v4 == 0 )
      goto LABEL_9;
LABEL_6:
    v3 = v4;
  }
  v4 = *(uint32_t *)(v3 + 8);
  v5 = 1;
  if ( v4 != 0 )
    goto LABEL_6;
LABEL_9:
  v9 = v3;
  if ( v5 == 0 )
  {
    if ( (int)g4_std::string::compare_str(v3 + 16, a3) >= 0 )
    {
LABEL_11:
      if ( (int)g4_std::string::compare_str(a3, v6) < 0 || (int)g4_std::string::compare_str(v3 + 20, a3 + 4) >= 0 )
      {
        *(uint32_t *)a1 = v3;
        *(uint8_t *)(a1 + 4) = 0;
        return a1;
      }
    }
LABEL_16:
    sub_7FBDD0(v12, a2, 0, v9, a3);
    goto LABEL_17;
  }
LABEL_14:
  if ( *(uint32_t *)(a2 + 12) != v3 )
  {
    v8 = sub_19048F0(v3);
    v6 = v8 + 16;
    v9 = v3;
    v3 = v8;
    if ( (int)g4_std::string::compare_str(v8 + 16, a3) >= 0 )
      goto LABEL_11;
    goto LABEL_16;
  }
  sub_7FBDD0(v12, a2, 0, v3, a3);
LABEL_17:
  *(uint32_t *)a1 = v12[0];
  *(uint8_t *)(a1 + 4) = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7FC080  (binary VA: 0x7fc080)
// Original: sub_7FC080
// ----------------------------------------------------------------------------
int sub_7FC080(uint32_t *a1, int a2)
{
  int v3;
  int v4;
  int v6;
  int v7;
  int v8;
  int v9;
  typedef int _g4_t_v10;
  typedef int _g4_t_v11;
  typedef gameswf::CharacterHandle::Self *_g4_t_v12;
  typedef gameswf::CharacterHandle::Self *_g4_t_v13;
  typedef gameswf::CharacterHandle::Self *_g4_t_v14;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17[3];
  typedef int _g4_t_v18;
  typedef uint8_t _g4_t_v19[36];
  typedef char _g4_t_v20[4];
  typedef char _g4_t_v21[4];
  typedef uint8_t _g4_t_v22[64];
  enum : size_t {
    _g4_s0 = 224u,
    _g4_s1 = (8u + sizeof(_g4_t_v10)) > _g4_s0 ? (8u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v11)) > _g4_s1 ? (12u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v12)) > _g4_s2 ? (16u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v13)) > _g4_s3 ? (16u + sizeof(_g4_t_v13)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v14)) > _g4_s4 ? (20u + sizeof(_g4_t_v14)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v16)) > _g4_s5 ? (28u + sizeof(_g4_t_v16)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v17)) > _g4_s6 ? (32u + sizeof(_g4_t_v17)) : _g4_s6,
    _g4_s8 = (44u + sizeof(_g4_t_v18)) > _g4_s7 ? (44u + sizeof(_g4_t_v18)) : _g4_s7,
    _g4_s9 = (48u + sizeof(_g4_t_v19)) > _g4_s8 ? (48u + sizeof(_g4_t_v19)) : _g4_s8,
    _g4_s10 = (84u + sizeof(_g4_t_v20)) > _g4_s9 ? (84u + sizeof(_g4_t_v20)) : _g4_s9,
    _g4_s11 = (88u + sizeof(_g4_t_v21)) > _g4_s10 ? (88u + sizeof(_g4_t_v21)) : _g4_s10,
    _g4_s12 = (92u + sizeof(_g4_t_v22)) > _g4_s11 ? (92u + sizeof(_g4_t_v22)) : _g4_s11
  };
  alignas(16) uint8_t _g4_sf[_g4_s12];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 16u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 16u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 20u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 28u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 32u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 44u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 48u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 84u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 88u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 92u);

  v3 = a1[2];
  if ( v3 != 0 )
  {
    v14 = (gameswf::CharacterHandle::Self *)(a1 + 1);
    v11 = (int)(uintptr_t)(a1 + 1);
    v12 = (gameswf::CharacterHandle::Self *)(a2 + 4);
    do
    {
      while ( (int)g4_std::string::compare_str(v3 + 16, a2) >= 0
           && ((int)g4_std::string::compare_str(a2, v3 + 16) < 0 || (int)g4_std::string::compare_str(v3 + 20, v12) >= 0) )
      {
        v11 = v3;
        v3 = *(uint32_t *)(v3 + 8);
        if ( v3 == 0 )
          goto LABEL_8;
      }
      v3 = *(uint32_t *)(v3 + 12);
    }
    while ( v3 != 0 );
LABEL_8:
    if ( v14 != (gameswf::CharacterHandle::Self *)v11 )
    {
      v4 = v11 + 16;
      if ( (int)g4_std::string::compare_str(a2, v11 + 16) < 0 )
      {
        v13 = (gameswf::CharacterHandle::Self *)(a2 + 4);
      }
      else
      {
        if ( (int)g4_std::string::compare_str(v4, a2) < 0 )
          return v11 + 24;
        v13 = (gameswf::CharacterHandle::Self *)(a2 + 4);
        if ( (int)g4_std::string::compare_str(a2 + 4, v11 + 20) >= 0 )
          return v11 + 24;
      }
      gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v19, nullptr);
      g4_std::string::construct_copy(v20, a2);
      g4_std::string::construct_copy(v21, v13);
      sub_819790(v22, v19);
      if ( (int)g4_std::string::compare_str(v20, v4) >= 0 )
      {
        if ( (int)g4_std::string::compare_str(v4, v20) < 0 )
        {
LABEL_29:
          if ( v11 != a1[4] )
          {
            v8 = sub_19048E0(v11);
            v10 = v8 + 16;
            v9 = v8;
            if ( (int)g4_std::string::compare_str(v20, v8 + 16) < 0
              || (int)g4_std::string::compare_str(v10, v20) >= 0 && (int)g4_std::string::compare_str(v21, v9 + 20) < 0 )
            {
              if ( *(uint32_t *)(v11 + 12) != 0 )
              {
                sub_7FBDD0(&v18, (int)(uintptr_t)(a1), v9, v9, (int)(uintptr_t)(v20));
                goto LABEL_35;
              }
LABEL_28:
              sub_7FBDD0(&v18, (int)(uintptr_t)(a1), 0, v11, (int)(uintptr_t)(v20));
LABEL_35:
              v11 = v18;
              goto LABEL_18;
            }
LABEL_23:
            sub_7FBF20((int)(uintptr_t)(v17), (int)(uintptr_t)(a1), (int)(uintptr_t)(v20));
            v11 = v17[0];
            goto LABEL_18;
          }
          sub_7FBDD0(&v18, (int)(uintptr_t)(a1), 0, v11, (int)(uintptr_t)(v20));
LABEL_41:
          v11 = v18;
          goto LABEL_18;
        }
        if ( (int)g4_std::string::compare_str(v21, v11 + 20) >= 0 )
        {
          if ( (int)g4_std::string::compare_str(v11 + 20, v21) >= 0 )
          {
LABEL_18:
            gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v22);
            g4_std::string::Destroy(v21);
            g4_std::string::Destroy(v20);
            gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v19);
            return v11 + 24;
          }
          goto LABEL_29;
        }
      }
      if ( v11 != a1[3] )
      {
        v6 = sub_1904940(v11);
        v7 = v6 + 16;
        v16 = v6;
        if ( (int)g4_std::string::compare_str(v6 + 16, v20) < 0 || (int)g4_std::string::compare_str(v20, v7) >= 0 && (int)g4_std::string::compare_str(v16 + 20, v21) < 0 )
        {
          if ( *(uint32_t *)(v16 + 12) != 0 )
            sub_7FBDD0(&v18, (int)(uintptr_t)(a1), v11, v11, (int)(uintptr_t)(v20));
          else
            sub_7FBDD0(&v18, (int)(uintptr_t)(a1), 0, v16, (int)(uintptr_t)(v20));
          goto LABEL_35;
        }
        goto LABEL_23;
      }
      sub_7FBDD0(&v18, (int)(uintptr_t)(a1), v11, v11, (int)(uintptr_t)(v20));
      goto LABEL_41;
    }
  }
  gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v19, nullptr);
  g4_std::string::construct_copy(v20, a2);
  g4_std::string::construct_copy(v21, a2 + 4);
  sub_819790(v22, v19);
  if ( a1[5] != 0 )
  {
    v11 = a1[4];
    if ( (int)g4_std::string::compare_str(v11 + 16, v20) < 0
      || (int)g4_std::string::compare_str(v20, v11 + 16) >= 0 && (int)g4_std::string::compare_str(v11 + 20, v21) < 0 )
    {
      goto LABEL_28;
    }
  }
  goto LABEL_23;
}

// ----------------------------------------------------------------------------
// Function: sub_7FC490  (binary VA: 0x7fc490)
// Original: sub_7FC490
// ----------------------------------------------------------------------------
void sub_7FC490(int a1, char *a2, char *a3)
{
  int v3;
  typedef int _g4_t_v4;
  typedef int _g4_t_v5;
  typedef int _g4_t_v6;
  typedef uint8_t _g4_t_v7[4];
  typedef uint8_t _g4_t_v8[4];
  typedef int _g4_t_v9[9];
  typedef uint8_t _g4_t_v10[36];
  typedef uint8_t _g4_t_v11[36];
  typedef uint8_t _g4_t_v12[36];
  typedef uint8_t _g4_t_v13[48];
  enum : size_t {
    _g4_s0 = 304u,
    _g4_s1 = (10u + sizeof(_g4_t_v4)) > _g4_s0 ? (10u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v5)) > _g4_s1 ? (12u + sizeof(_g4_t_v5)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v6)) > _g4_s2 ? (16u + sizeof(_g4_t_v6)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v7)) > _g4_s3 ? (20u + sizeof(_g4_t_v7)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v8)) > _g4_s4 ? (24u + sizeof(_g4_t_v8)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v9)) > _g4_s5 ? (28u + sizeof(_g4_t_v9)) : _g4_s5,
    _g4_s7 = (64u + sizeof(_g4_t_v10)) > _g4_s6 ? (64u + sizeof(_g4_t_v10)) : _g4_s6,
    _g4_s8 = (100u + sizeof(_g4_t_v11)) > _g4_s7 ? (100u + sizeof(_g4_t_v11)) : _g4_s7,
    _g4_s9 = (136u + sizeof(_g4_t_v12)) > _g4_s8 ? (136u + sizeof(_g4_t_v12)) : _g4_s8,
    _g4_s10 = (172u + sizeof(_g4_t_v13)) > _g4_s9 ? (172u + sizeof(_g4_t_v13)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 10u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 16u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 20u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 24u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 28u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 64u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 100u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 136u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 172u);

  gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v10, nullptr);
  gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v9, (gameswf::Root::Self **)(uintptr_t)((uintptr_t)a1 + 4), (char *)(uintptr_t)a2, (gameswf::CharacterHandle::Self *)v10);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v10);
  if ( a3 != nullptr && *a3 != 0 )
  {
    sub_819790(v11, v9);
    gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v12, (gameswf::Root::Self **)(uintptr_t)((uintptr_t)a1 + 4), (char *)(uintptr_t)a3, (gameswf::CharacterHandle::Self *)v11);
    gameswf::CharacterHandle::opAssign((int)(uintptr_t)(v9), (gameswf::CharacterHandle::Self *)v12);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v12);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v11);
  }
  if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v9) != 0 )
  {
    sub_819790(v13, v9);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v6), a3, (int)(uintptr_t)(&v4) + 1);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v5), a2, (int)(uintptr_t)(&v4));
    g4_std::string::construct_copy(v7, &v5);
    g4_std::string::construct_copy(v8, &v6);
    v3 = sub_7FC080((uint32_t *)(a1 + 424), (int)(uintptr_t)(v7));
    gameswf::CharacterHandle::opAssign(v3, (gameswf::CharacterHandle::Self *)v13);
    g4_std::string::Destroy(v8);
    g4_std::string::Destroy(v7);
    g4_std::string::Destroy(&v5);
    g4_std::string::Destroy(&v6);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v13);
    gameswf::CharacterHandle::setVisible((gameswf::CharacterHandle::Self *)v9, false);
  }
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v9);
}



// ============================================================================
// Address:   0x7fc6b0 (size: 114 bytes)
// Symbol:    sub_7FC6B0
// Demangled: sub_7FC6B0
// ============================================================================
int (**sub_7FC6B0(int a1, int a2, char *a3))(int)
{
  sub_7F60A0(a1, a2, a3, 0, 1, (uint8_t *)&dword_0 + 1);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205A808);
  *(uint32_t *)(a1 + 104) = 0;
  *(uint32_t *)(a1 + 4) = ((uint32_t)(uintptr_t)&off_205A874);
  *(uint32_t *)(a1 + 108) = 0;
  *(uint8_t *)(a1 + 112) = 0;
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_205A874));
}
// ----------------------------------------------------------------------------
// Function: sub_7FC730  (binary VA: 0x7fc730)
// Original: sub_7FC730
// ----------------------------------------------------------------------------
int sub_7FC730(int a1, int a2)
{
  int result;

  result = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 40, "value", (float)a2, a1 + 24, "Bar_mc.Indicator_mc");
  return result;
}



// ============================================================================
// Address:   0x7fc7a0 (size: 118 bytes)
// Symbol:    sub_7FC7A0
// Demangled: sub_7FC7A0
// ============================================================================
int (**sub_7FC7A0(int a1, int a2, char *a3))(int)
{
  sub_7F60A0(a1, a2, a3, 0, 1, (uint8_t *)&dword_0 + 1);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205A888);
  *(uint32_t *)(a1 + 104) = 0;
  *(uint32_t *)(a1 + 108) = 0;
  *(uint8_t *)(a1 + 112) = 0;
  *(uint32_t *)(a1 + 4) = ((uint32_t)(uintptr_t)&off_205A8F4);
  *(uint8_t *)(a1 + 113) = 0;
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_205A8F4));
}


// ============================================================================
// Address:   0x7fc820 (size: 114 bytes)
// Symbol:    sub_7FC820
// Demangled: sub_7FC820
// ============================================================================
int (**sub_7FC820(int a1, int a2, char *a3))(int)
{
  sub_7F60A0(a1, a2, a3, 0, 1, (uint8_t *)&dword_0 + 1);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205A908);
  *(uint32_t *)(a1 + 104) = 0;
  *(uint32_t *)(a1 + 108) = 0;
  *(uint8_t *)(a1 + 112) = 0;
  *(uint32_t *)(a1 + 4) = ((uint32_t)(uintptr_t)&off_205A974);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_205A974));
}


// ============================================================================
// Address:   0x7fc8a0 (size: 114 bytes)
// Symbol:    sub_7FC8A0
// Demangled: sub_7FC8A0
// ============================================================================
int (**sub_7FC8A0(int a1, int a2, char *a3))(int)
{
  sub_7F60A0(a1, a2, a3, 0, 1, (uint8_t *)&dword_0 + 1);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205A988);
  *(uint32_t *)(a1 + 104) = 0;
  *(uint32_t *)(a1 + 108) = 0;
  *(uint8_t *)(a1 + 112) = 0;
  *(uint32_t *)(a1 + 4) = ((uint32_t)(uintptr_t)&off_205A9F4);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_205A9F4));
}
// ----------------------------------------------------------------------------
// Function: sub_7FC920  (binary VA: 0x7fc920)
// Original: sub_7FC920
// ----------------------------------------------------------------------------
char * sub_7FC920(int a1, int a2, char *src, char a4, void *a5, char a6, char *a7)
{
  int v7;
  char *result;
  void *v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  float v16; // xmm0_4
  float v17; // xmm1_4

  v7 = a2;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205AA08);
  *(uint32_t *)(a1 + 4) = ((uint32_t)(uintptr_t)&off_205AA74);
  *(uint32_t *)(a1 + 8) = 8;
  *(uint32_t *)(a1 + 12) = a2;
  result = a7;
  *(uint8_t *)(a1 + 16) = (uint8_t)(uintptr_t)(a7);
  *(uint32_t *)(a1 + 20) = 1050253722;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint8_t *)(a1 + 60) = 1;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint32_t *)(a1 + 72) = 0;
  *(uint32_t *)(a1 + 76) = 0;
  *(uint32_t *)(a1 + 80) = 0;
  *(uint32_t *)(a1 + 84) = 0;
  *(uint32_t *)(a1 + 88) = 0;
  *(uint32_t *)(a1 + 92) = 0;
  *(uint32_t *)(a1 + 96) = -1;
  *(uint8_t *)(a1 + 100) = 0;
  if ( src != nullptr )
  {
    result = strcpy((char *)(a1 + 24), src);
    v7 = *(uint32_t *)(a1 + 12);
  }
  if ( v7 != 0 )
  {
    v9 = &unk_1B15112;
    v10 = *(uint32_t *)(v7 + 4);
    if ( a5 != nullptr )
      v9 = a5;
    v11 = 0;
    if ( v10 != 0 )
    {
      G4_VCALL<void>(v10, 28, src, v9);
      v7 = *(uint32_t *)(a1 + 12);
      v11 = *(uint32_t *)(v7 + 4);
    }
    if ( a4 != 0 )
    {
      if ( v11 != 0 )
      {
        G4_VCALL<void>(v11, 56, a1 + 24, a1, a5);
        v7 = *(uint32_t *)(a1 + 12);
        v11 = *(uint32_t *)(v7 + 4);
        if ( v11 != 0 )
          goto LABEL_10;
      }
    }
    else if ( v11 != 0 )
    {
LABEL_10:
      v12 = G4_VCALL<int>(v11, 76, "y", a1 + 24, 0, 0);
      v7 = *(uint32_t *)(a1 + 12);
      v13 = v12;
      v14 = *(uint32_t *)(v7 + 4);
      if ( v14 != 0 )
      {
        v15 = G4_VCALL<int>(v14, 76, "x", a1 + 24, 0, 0);
        v16 = (float)v15;
        v17 = (float)v13;
        v7 = *(uint32_t *)(a1 + 12);
      }
      else
      {
        v17 = (float)v13;
        v16 = -1.0;
        v15 = -1;
      }
LABEL_12:
      *(uint32_t *)(a1 + 80) = v15;
      *(uint32_t *)(a1 + 84) = v13;
      *(uint32_t *)(a1 + 88) = v15;
      *(uint32_t *)(a1 + 92) = v13;
      result = *(char **)(v7 + 4);
      if ( result != nullptr )
        result = (char *)G4_VCALL<int>(result, 52, COERCE_FLOAT(LODWORD(v16)), COERCE_FLOAT(LODWORD(v17)), a1 + 24, 0);
      goto LABEL_14;
    }
    v16 = -1.0;
    v13 = -1;
    v17 = -1.0;
    v15 = -1;
    goto LABEL_12;
  }
LABEL_14:
  if ( a6 != 0 )
    *(uint32_t *)(a1 + 8) |= 4u;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FCB30  (binary VA: 0x7fcb30)
// Original: sub_7FCB30
// ----------------------------------------------------------------------------
void sub_7FCB30(int a1, int a2)
{
  int v2;

  if ( (*(uint8_t *)(a1 + 8) & 4) != 0 )
  {
    v2 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
    if ( v2 != 0 )
      G4_VCALL<void>(v2, 48, a1 + 24, a2, 0);
    *(uint32_t *)(a1 + 20) = a2;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_7FCB80  (binary VA: 0x7fcb80)
// Original: sub_7FCB80
// ----------------------------------------------------------------------------
int sub_7FCB80(uint32_t *a1, uint8_t a2, uint8_t a3)
{
  int result;

  if ( (G4_VCALL<uint8_t>(a1, 32) != 0 || (result = a3, a3 != 0))
    && (result = a2, a2 != 0) )
  {
    a1[2] |= 0x10u;
  }
  else
  {
    a1[2] &= ~0x10u;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FCBE0  (binary VA: 0x7fcbe0)
// Original: sub_7FCBE0
// ----------------------------------------------------------------------------
int sub_7FCBE0(int *a1)
{
  int v1;
  int v2;
  int v3;
  int v5[4];

  v1 = a1[3];
  if ( v1 != 0 )
  {
    v2 = *(uint32_t *)(v1 + 4);
    if ( v2 != 0 )
      G4_VCALL<void>(v2, 12, a1 + 6, 0, 0);
  }
  v3 = *a1;
  a1[2] &= 0xFFFFFFFC;
  (*(void (**)(int *))(v3 + 84))(a1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v5) + 1, "is visible : No by code", (int)(uintptr_t)(v5));
  return ((g4_std::string::Destroy((char *)v5 + 1)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_7FCC60  (binary VA: 0x7fcc60)
// Original: sub_7FCC60
// ----------------------------------------------------------------------------
unsigned int sub_7FCC60(uint32_t *a1)
{
  int v1;
  int v2;
  unsigned int result;
  int *v4;
  int v5[4];

  a1[2] |= 1u;
  if ( *(uint8_t *)(sub_5BC940() + 4) == 0 || a1[24] == -1 )
    goto LABEL_2;
  if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0(&dword_20D49A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D49A8 == 0 )
    v4 = (int *)(&dword_20D49A0);
  if ( *((uint8_t *)v4 + 74) != 0
    || ((result = a1[24]) & 0x80000000) == 0
    && result < dword_20D9320
    && *(uint8_t *)((result = dword_20D9310 + 20 * result) + 16) != 0 )
  {
LABEL_2:
    v1 = a1[3];
    if ( v1 != 0 )
    {
      v2 = *(uint32_t *)(v1 + 4);
      if ( v2 != 0 )
        G4_VCALL<void>(v2, 12, a1 + 6, 1, 0);
    }
    G4_VCALL<void>(a1, 80);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(v5) + 1, "is visible : Yes by code", (int)(uintptr_t)(v5));
    return ((g4_std::string::Destroy((char *)v5 + 1)), (unsigned int)0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FCDB0  (binary VA: 0x7fcdb0)
// Original: sub_7FCDB0
// ----------------------------------------------------------------------------
unsigned int sub_7FCDB0(uint32_t *a1)
{
  unsigned int result;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;

  result = G4_VCALL<int>(a1, 40);
  if ( (uint8_t)result == 0 )
  {
    v3 = *(uint32_t *)(*(uint32_t *)(sub_8F0680(v2) + 1132) + 60);
    v5 = sub_8F0680(v4);
    if ( (uint8_t)sub_922840(*(uint32_t *)(v5 + 1132), v3) != 0
      || (result = *(uint32_t *)(sub_8F0680(v6) + 1144)) != 0 )
    {
      result = G4_VCALL<int>(a1, 32);
      if ( (uint8_t)result == 0 )
      {
        v8 = sub_8F0680(v7);
        a1[29] = sub_9228F0(*(uint32_t *)(v8 + 1132), v3);
        return sub_7FCC60(a1);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FCE70  (binary VA: 0x7fce70)
// Original: sub_7FCE70
// ----------------------------------------------------------------------------
uint8_t * sub_7FCE70(uint32_t *a1)
{
  int v1;
  uint8_t *result;
  uint8_t *v3;

  result = (uint8_t *)sub_8F0680(v1);
  v3 = result;
  if ( result != nullptr )
  {
    result = (uint8_t *)G4_VCALL<int>(result, 456);
    if ( result != nullptr )
    {
      result = (uint8_t *)G4_VCALL<int>(v3, 456);
      if ( result[2073] != 0 )
      {
        sub_7FCC60(a1);
        return (uint8_t *)G4_VCALL<int>(a1, 12);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FCEE0  (binary VA: 0x7fcee0)
// Original: sub_7FCEE0
// ----------------------------------------------------------------------------
unsigned int sub_7FCEE0(uint32_t *a1)
{
  int v1;
  unsigned int result;
  unsigned int v3;

  result = sub_8F0680(v1);
  v3 = result;
  if ( result != 0 && ((uint8_t)sub_9873F0(result, 12) != 0 || (uint8_t)(result = sub_9873F0(v3, 13)) != 0) )
  {
    G4_VCALL<void>(a1, 12);
    return sub_7FCC60(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FCF70  (binary VA: 0x7fcf70)
// Original: sub_7FCF70
// ----------------------------------------------------------------------------
uint32_t * sub_7FCF70(uint32_t *a1)
{
  uint32_t *result;

  result = a1;
  if ( *((uint8_t *)a1 + 116) == 0 )
    return (uint32_t *)sub_7FCC60(a1);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FCF90  (binary VA: 0x7fcf90)
// Original: sub_7FCF90
// ----------------------------------------------------------------------------
int sub_7FCF90(int a1)
{
  int v1;
  int result;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  bool v10;
  int v11;
  float v12;

  result = sub_8F0680(v1);
  if ( result == 0 )
    return result;
  v4 = sub_8F0680(v3);
  v5 = sub_BDEDA0(v4 + 1852);
  v7 = sub_8F0680(v6);
  v8 = 100 * v5 / sub_BDEDA0(v7 + 1860);
  if ( v8 >= 0 )
  {
    if ( v8 > 100 )
    {
      v12 = 100.0;
LABEL_5:
      if ( G4_VCALL<uint8_t>(a1, 32) == 0 )
        sub_7FCC60((uint32_t *)a1);
      if ( *(uint8_t *)(a1 + 112) != 0 )
      {
        v9 = *(uint32_t *)(a1 + 12);
      }
      else
      {
        v10 = (*(uint8_t *)(a1 + 8) & 4) == 0;
        *(uint32_t *)(a1 + 108) = *(uint32_t *)(a1 + 20);
        *(uint8_t *)(a1 + 112) = 1;
        v9 = *(uint32_t *)(a1 + 12);
        if ( !v10 )
        {
          v11 = *(uint32_t *)(v9 + 4);
          if ( v11 != 0 )
          {
            G4_VCALL<void>(v11, 48, a1 + 24, 1065353216, 0);
            v9 = *(uint32_t *)(a1 + 12);
          }
          *(uint32_t *)(a1 + 20) = 1065353216;
        }
      }
      *(uint32_t *)(a1 + 104) = 0;
      result = *(uint32_t *)(v9 + 4);
      if ( result != 0 )
      {
        G4_VCALL<void>(result, 40, "value", COERCE_FLOAT(LODWORD(v12)), a1 + 24, "Bar_mc.Indicator_mc_glow");
        result = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
        if ( result != 0 )
        {
          G4_VCALL<void>(result, 40, "visible", 1065353216, a1 + 24, "Bar_mc.Indicator_mc_glow");
          result = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
          if ( result != 0 )
            return G4_VCALL<int>(result, 40, "value", COERCE_FLOAT(LODWORD(v12)), a1 + 24, "Bar_mc.Indicator_mc");
        }
      }
      return result;
    }
    if ( v8 != 0 )
    {
      v12 = (float)v8;
      goto LABEL_5;
    }
  }
  result = G4_VCALL<int>(a1, 32);
  if ( (uint8_t)result != 0 )
    return sub_7FCBE0((int *)a1);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FD190  (binary VA: 0x7fd190)
// Original: sub_7FD190
// ----------------------------------------------------------------------------
int sub_7FD190(int *a1)
{
  int *v1;
  int v2;
  int v3;
  int result;
  char v5;

  if ( byte_20D3BA0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3BA0) != 0 )
  {
    sub_971D40(&dword_20D3BC0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3BA0);
    __cxa_atexit((void (*)(void *))sub_964D30, &dword_20D3BC0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D3BC4 == 0 )
    v1 = (int *)(&dword_20D3BC0);
  v2 = sub_971F30(v1);
  v5 = 0;
  v3 = *(uint32_t *)(a1[3] + 4);
  result = 0;
  if ( v3 != 0 )
  {
    v5 = G4_VCALL<int>(v3, 16, a1 + 6, a1[26]);
    result = *(uint32_t *)(a1[3] + 4);
  }
  if ( v2 > 0 )
  {
    if ( result == 0
      || G4_VCALL<uint8_t>(result, 16, a1 + 6, 0) == 0 )
    {
      sub_7FCC60(a1);
    }
    if ( v5 == 0 )
    {
      result = *(uint32_t *)(a1[3] + 4);
      if ( result == 0 )
        return result;
      G4_VCALL<void>(result, 12, a1 + 6, 1, a1[26]);
    }
    result = *(uint32_t *)(a1[3] + 4);
    if ( result == 0 )
      return result;
    (*(void (**)(uint32_t, int *, uint32_t, int))(*(uint32_t *)result + 48))(
      *(uint32_t *)(a1[3] + 4),
      a1 + 6,
      (float)v2 / (float)a1[27],
      a1[26]);
    result = *(uint32_t *)(a1[3] + 4);
LABEL_12:
    if ( result != 0 )
      return G4_VCALL<int>(result, 40, "value", (float)v2, a1 + 6, 0);
    return result;
  }
  if ( v5 == 0 )
  {
LABEL_23:
    if ( result == 0 )
      return result;
    if ( G4_VCALL<uint8_t>(result, 16, a1 + 6, 0) != 0 )
      sub_7FCBE0(a1);
    result = *(uint32_t *)(a1[3] + 4);
    goto LABEL_12;
  }
  if ( result != 0 )
  {
    G4_VCALL<void>(result, 12, a1 + 6, 0, a1[26]);
    result = *(uint32_t *)(a1[3] + 4);
    if ( result != 0 )
    {
      (*(void (**)(uint32_t, const char *, uint32_t, int *, uint32_t))(*(uint32_t *)result + 40))(
        *(uint32_t *)(a1[3] + 4),
        "frozen",
        0,
        a1 + 6,
        0);
      result = *(uint32_t *)(a1[3] + 4);
      goto LABEL_23;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FD3D0  (binary VA: 0x7fd3d0)
// Original: sub_7FD3D0
// ----------------------------------------------------------------------------
int sub_7FD3D0(int a1, int a2, int a3, int a4)
{
  (*(void (**)(int, int, int, int))(*(uint32_t *)a2 + 96))(a1, (int)(uintptr_t)(a2), (int)(uintptr_t)(a3), (int)(uintptr_t)(a4));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7FD410  (binary VA: 0x7fd410)
// Original: sub_7FD410
// ----------------------------------------------------------------------------
int sub_7FD410(uint32_t *a1, int a2, int a3)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int result;
  typedef int _g4_t_v6;
  typedef int _g4_t_v7;
  typedef uint32_t _g4_t_v8[5];
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (4u + sizeof(_g4_t_v6)) > _g4_s0 ? (4u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v7)) > _g4_s1 ? (8u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v8)) > _g4_s2 ? (12u + sizeof(_g4_t_v8)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 4u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);

  (*(void (**)(uint32_t *, int, int, int))(*a1 + 96))(v8, (int)(uintptr_t)(a1), (int)(uintptr_t)(a2), (int)(uintptr_t)(a3));
  v1 = a1[3];
  v2 = *(uint32_t *)(v1 + 4);
  if ( v2 != 0 )
  {
    G4_VCALL<void>(v2, 32, a1 + 6, v8[0], v8[1], &v6, &v7, 1);
    v1 = a1[3];
  }
  v3 = v7;
  v4 = v6;
  a1[22] = v6;
  a1[23] = v3;
  result = *(uint32_t *)(v1 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 52, (float)v4, (float)v3, a1 + 6, 0);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FD4D0  (binary VA: 0x7fd4d0)
// Original: sub_7FD4D0
// ----------------------------------------------------------------------------
int sub_7FD4D0(uint32_t *a1)
{
  int result;
  int v2;
  int v3;
  int v4;
  int v5;

  result = (int)(uintptr_t)(a1);
  v2 = a1[3];
  v3 = a1[20];
  v4 = a1[21];
  a1[22] = v3;
  a1[23] = v4;
  v5 = *(uint32_t *)(v2 + 4);
  if ( v5 != 0 )
    return G4_VCALL<int>(v5, 52, (float)v3, (float)v4, a1 + 6, 0);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FD530  (binary VA: 0x7fd530)
// Original: sub_7FD530
// ----------------------------------------------------------------------------
int sub_7FD530(uint32_t *a1)
{
  int result;
  int v2;

  result = G4_VCALL<int>(a1, 64);
  v2 = *(uint32_t *)(a1[3] + 4);
  if ( v2 != 0 )
    return G4_VCALL<int>(v2, 24, "pressed", 1, a1 + 6, result);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FD590  (binary VA: 0x7fd590)
// Original: sub_7FD590
// ----------------------------------------------------------------------------
int sub_7FD590(int a1, int a2)
{
  return sub_7FD5A0(a1 - 4, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_7FD5A0  (binary VA: 0x7fd5a0)
// Original: sub_7FD5A0
// ----------------------------------------------------------------------------
int sub_7FD5A0(uint32_t *a1, int a2)
{
  int result;
  int v3;

  if ( strcmp((const char *)a1 + 24, "btn_skip") == 0 || (uint8_t)(result = sub_62F450(0)) != 0 )
  {
    result = G4_VCALL<int>(a1, 40);
    if ( (uint8_t)result == 0 || *((uint8_t *)a1 + 100) != 0 )
    {
      v3 = a1[2];
      if ( (v3 & 1) != 0 && (v3 & 2) == 0 )
        sub_7FD530(a1);
      G4_VCALL<void>(a1, 72, a2);
      result = G4_VCALL<int>(a1, 32);
      if ( (uint8_t)result != 0 )
        a1[2] |= 2u;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FD660  (binary VA: 0x7fd660)
// Original: sub_7FD660
// ----------------------------------------------------------------------------
int sub_7FD660(uint32_t *a1)
{
  int result;
  int v2;

  result = G4_VCALL<int>(a1, 64);
  v2 = *(uint32_t *)(a1[3] + 4);
  if ( v2 != 0 )
    return G4_VCALL<int>(v2, 24, "released", 1, a1 + 6, result);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FD6C0  (binary VA: 0x7fd6c0)
// Original: sub_7FD6C0
// ----------------------------------------------------------------------------
int sub_7FD6C0(uint32_t *a1)
{
  int result;
  int v2;

  result = G4_VCALL<int>(a1, 64);
  v2 = *(uint32_t *)(a1[3] + 4);
  if ( v2 != 0 )
    return G4_VCALL<int>(v2, 24, "emphasis", 1, a1 + 6, result);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FD720  (binary VA: 0x7fd720)
// Original: sub_7FD720
// ----------------------------------------------------------------------------
int sub_7FD720(int a1, int a2)
{
  int result;

  result = a2;
  if ( a2 < 0 )
  {
    *(uint32_t *)(a1 + 96) = -1;
    return -1;
  }
  else
  {
    if ( a2 >= (unsigned int)dword_20D9320 )
      result = -1;
    *(uint32_t *)(a1 + 96) = result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FD760  (binary VA: 0x7fd760)
// Original: sub_7FD760
// ----------------------------------------------------------------------------
const char * sub_7FD760(int a1, char a2)
{
  int v2;
  const char *s;
  int v4;

  v2 = *(uint32_t *)(a1 + 96);
  s = (const char *)&unk_1B15112;
  if ( v2 >= 0 && v2 < (unsigned int)dword_20D9320 )
  {
    v4 = dword_20D9310 + 20 * v2;
    if ( a2 != 0 )
      s = *(const char **)(v4 + 12);
    else
      s = *(const char **)(v4 + 8);
    if ( s != nullptr )
    {
      if ( strlen(s) != 1 )
        return (const char *)&unk_1B15112;
    }
    else
    {
      return (const char *)&unk_1B15112;
    }
  }
  return s;
}

// ----------------------------------------------------------------------------
// Function: sub_7FD7F0  (binary VA: 0x7fd7f0)
// Original: sub_7FD7F0
// ----------------------------------------------------------------------------
int sub_7FD7F0(int a1)
{
  int result;
  int *v2;
  int v3;

  result = 1;
  if ( *(uint32_t *)(a1 + 96) != -1 )
  {
    if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
    {
      sub_82DAB0(&dword_20D49A0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
      __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
    }
    v2 = nullptr;
    if ( byte_20D49A8 == 0 )
      v2 = (int *)(&dword_20D49A0);
    result = 1;
    if ( *((uint8_t *)v2 + 74) == 0 )
    {
      v3 = *(uint32_t *)(a1 + 96);
      result = 0;
      if ( v3 >= 0 && v3 < (unsigned int)dword_20D9320 )
        return *(uint8_t *)(dword_20D9310 + 20 * v3 + 16);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FD8E0  (binary VA: 0x7fd8e0)
// Original: sub_7FD8E0
// ----------------------------------------------------------------------------
void sub_7FD8E0()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_271  (binary VA: 0x7fd908)
// Original: nullsub_271
// ----------------------------------------------------------------------------
void nullsub_271()
{
  ;
}



// ============================================================================
// Address:   0x7fd910 (size: 125 bytes)
// Symbol:    sub_7FD910
// Demangled: sub_7FD910
// ============================================================================
int (**sub_7FD910(int a1, int a2, char *a3, int a4))(int)
{
  sub_7F60A0(a1, a2, a3, 1, 1, (uint8_t *)&dword_0 + 1);
  *(uint32_t *)(a1 + 108) = -1;
  *(uint32_t *)(a1 + 104) = a4;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205AA88);
  *(uint32_t *)(a1 + 112) = 0;
  *(uint32_t *)(a1 + 4) = ((uint32_t)(uintptr_t)&off_205AAF4);
  *(uint8_t *)(a1 + 116) = 1;
  *(uint8_t *)(a1 + 117) = 0;
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_205AAF4));
}
// ----------------------------------------------------------------------------
// Function: sub_7FD990  (binary VA: 0x7fd990)
// Original: sub_7FD990
// ----------------------------------------------------------------------------
int sub_7FD990(int *a1)
{
  int v1;
  int v2;
  int v3;
  int v5[4];

  v1 = a1[3];
  *((uint8_t *)a1 + 116) = 1;
  if ( v1 != 0 )
  {
    v2 = *(uint32_t *)(v1 + 4);
    if ( v2 != 0 )
      G4_VCALL<void>(v2, 12, a1 + 6, 0, 0);
  }
  v3 = *a1;
  a1[2] &= 0xFFFFFFFC;
  (*(void (**)(int *))(v3 + 84))(a1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v5) + 1, "is visible : No by code", (int)(uintptr_t)(v5));
  return ((g4_std::string::Destroy((char *)v5 + 1)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_7FDA10  (binary VA: 0x7fda10)
// Original: sub_7FDA10
// ----------------------------------------------------------------------------
int sub_7FDA10(int a1, int a2, char *a3)
{
  sub_7F60A0(a1, a2, a3, 1, 0, (uint8_t *)&dword_0 + 1);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205AB08);
  *(uint32_t *)(a1 + 4) = ((uint32_t)(uintptr_t)&off_205AB74);
  sub_9A6D10(a1 + 104, 0);
  *(uint32_t *)(a1 + 132) = 2;
  *(uint32_t *)(a1 + 120) = 1065353216;
  *(uint32_t *)(a1 + 124) = 1065353216;
  *(uint32_t *)(a1 + 128) = 1065353216;
  *(uint32_t *)(a1 + 140) = a1 + 140;
  *(uint32_t *)(a1 + 144) = a1 + 140;
  *(uint16_t *)(a1 + 136) = 0;
  *(uint16_t *)(a1 + 138) = 0;
  *(uint32_t *)(a1 + 148) = 0;
  *(uint32_t *)(a1 + 152) = 0;
  *(uint32_t *)(a1 + 156) = 5;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7FDAD0  (binary VA: 0x7fdad0)
// Original: sub_7FDAD0
// ----------------------------------------------------------------------------
void sub_7FDAD0(int a1, int a2, int a3)
{
  int v3;
  float v4; // xmm1_4
  bool v5;
  int *v6;
  char *v7;
  int v8;
  int v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;
  char **v13;
  int v14;
  int *v15;
  bool v16;

  v16 = a2 != *(uint32_t *)(a1 + 104);
  if ( a2 != *(uint32_t *)(a1 + 104) )
  {
    v14 = sub_8F0680(v3);
    sub_97D780(*(uint32_t *)(v14 + 600), 125);
  }
  sub_9A5670(a1 + 104, a2);
  if ( *(uint32_t *)(a1 + 104) != 0 )
  {
    v4 = *(float *)(a2 + 368);
    v5 = byte_20D4980 == 0;
    *(float *)(a1 + 124) = v4;
    *(float *)(a1 + 128) = *(float *)(a2 + 372) - v4;
    if ( v5 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
    {
      sub_82DAB0(&dword_20D49A0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
      __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
    }
    v6 = nullptr;
    if ( byte_20D49A8 == 0 )
      v6 = (int *)(&dword_20D49A0);
    sub_82A280(v6, 39, 1, 0);
    if ( a3 != 0 )
    {
      if ( a3 == 2 )
        v13 = (char **)(off_20BBBE8);
      else
        v13 = (char **)(off_20BBBE4);
      v7 = *v13;
    }
    else
    {
      v7 = (char *)(uintptr_t)(off_20BBBE0[0]);
    }
    v8 = *(uint32_t *)(a1 + 12);
    *(uint32_t *)(a1 + 132) = a3;
    v9 = *(uint32_t *)(v8 + 4);
    if ( v9 != 0 )
      G4_VCALL<void>(v9, 44, "mode", v7, a1 + 24, 0);
    if ( v16 )
    {
      v10 = *(uint32_t **)(a1 + 140);
      v11 = (uint32_t *)(a1 + 140);
      if ( v10 != (uint32_t *)(a1 + 140) )
      {
        while ( 1 )
        {
          v12 = (uint32_t *)*v10;
          opDelete(v10);
          if ( v12 == v11 )
            break;
          v10 = v12;
        }
      }
      *(uint32_t *)(a1 + 140) = (uint32_t)(uintptr_t)(v11);
      *(uint32_t *)(a1 + 144) = (uint32_t)(uintptr_t)(v11);
    }
  }
  else
  {
    if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
    {
      sub_82DAB0(&dword_20D49A0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
      __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
    }
    v15 = nullptr;
    if ( byte_20D49A8 == 0 )
      v15 = (int *)(&dword_20D49A0);
    sub_82A280(v15, 39, 0, 0);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_7FDD30  (binary VA: 0x7fdd30)
// Original: sub_7FDD30
// ----------------------------------------------------------------------------
uint8_t * sub_7FDD30(uint32_t *a1)
{
  int v1;
  uint8_t *result;
  uint32_t *v3;
  int v4;
  int v5;
  int v6;
  uint32_t *v7;
  int v8;
  int v9;
  uint8_t v10[40];

  result = (uint8_t *)a1[26];
  if ( result != nullptr )
  {
    if ( result[188] != 0
      && (v7 = (uint32_t *)sub_8F0680(v1), G4_VCALL<int>(v7, 456) != 0)
      && (v8 = v7[468], v9 = v7[469], (v8 & 0x100) != 0)
      && v8 >= 0
      && (v9 & 1) == 0
      && (v9 & 4) == 0 )
    {
      sub_986D80(v10, (int *)(uintptr_t)(((uint32_t *)(uintptr_t)a1) + 26));
      v3 = a1 + 35;
    }
    else
    {
      sub_986D80(v10, (int *)(uintptr_t)(((uint32_t *)(uintptr_t)a1) + 26));
      v3 = nullptr;
    }
    (*(void (**)(uint32_t, uint8_t *, uint32_t *, uint32_t, uint32_t *))(**(uint32_t **)(a1[3] + 4) + 60))(
      *(uint32_t *)(a1[3] + 4),
      v10,
      a1 + 6,
      0,
      v3);
    v4 = sub_BDEDA0(a1[26] + 288);
    result = (uint8_t *)sub_BDEDA0(a1[26] + 280);
    v5 = *(uint32_t *)(a1[3] + 4);
    if ( v5 != 0 )
    {
      G4_VCALL<void>(v5, 40, "health", (float)v4 / (float)(int)(uintptr_t)(result), a1 + 6, 0);
      result = *(uint8_t **)(a1[3] + 4);
      if ( result != nullptr )
      {
        G4_VCALL<void>(result, 40, "precision", a1[30], a1 + 6, 0);
        v6 = a1[30];
        result = *(uint8_t **)(a1[3] + 4);
        if ( result != nullptr )
        {
          (*(void (**)(uint32_t, const char *, int, uint32_t *, uint32_t))(*(uint32_t *)result + 40))(
            *(uint32_t *)(a1[3] + 4),
            "boxScaleX",
            v6,
            a1 + 6,
            0);
          result = *(uint8_t **)(a1[3] + 4);
          if ( result != nullptr )
            return (uint8_t *)G4_VCALL<int>(result, 40, "boxScaleY", v6, a1 + 6, 0);
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FDF00  (binary VA: 0x7fdf00)
// Original: sub_7FDF00
// ----------------------------------------------------------------------------
int sub_7FDF00(int a1, char a2)
{
  int *v2;

  if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0(&dword_20D49A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D49A8 == 0 )
    v2 = (int *)(&dword_20D49A0);
  return sub_82A280(v2, 39, a2, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_7FDFC0  (binary VA: 0x7fdfc0)
// Original: sub_7FDFC0
// ----------------------------------------------------------------------------
int sub_7FDFC0(int a1, int a2)
{
  int result;
  char *v3;
  int v4;

  result = a1;
  if ( a2 != 0 )
  {
    if ( a2 == 2 )
      v3 = (char *)(uintptr_t)(off_20BBBE8[0]);
    else
      v3 = (char *)(uintptr_t)(off_20BBBE4[0]);
  }
  else
  {
    v3 = (char *)(uintptr_t)(off_20BBBE0[0]);
  }
  *(uint32_t *)(a1 + 132) = a2;
  v4 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
  if ( v4 != 0 )
    return G4_VCALL<int>(v4, 44, "mode", v3, a1 + 24, 0);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FE060  (binary VA: 0x7fe060)
// Original: sub_7FE060
// ----------------------------------------------------------------------------
int sub_7FE060(int a1, int a2)
{
  int result;

  result = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 40, "health", a2, a1 + 24, 0);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FE0B0  (binary VA: 0x7fe0b0)
// Original: sub_7FE0B0
// ----------------------------------------------------------------------------
int sub_7FE0B0(int a1, int a2)
{
  int result;

  result = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 40, "precision", a2, a1 + 24, 0);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FE100  (binary VA: 0x7fe100)
// Original: sub_7FE100
// ----------------------------------------------------------------------------
int sub_7FE100(int a1, int a2, int a3)
{
  int result;

  result = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
  if ( result != 0 )
  {
    G4_VCALL<void>(result, 40, "boxScaleX", a2, a1 + 24, 0);
    result = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
    if ( result != 0 )
      return G4_VCALL<int>(result, 40, "boxScaleY", a3, a1 + 24, 0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FE1A0  (binary VA: 0x7fe1a0)
// Original: sub_7FE1A0
// ----------------------------------------------------------------------------
int sub_7FE1A0(int a1)
{
  return *(uint32_t *)(a1 + 132);
}

// ----------------------------------------------------------------------------
// Function: sub_7FE1B0  (binary VA: 0x7fe1b0)
// Original: sub_7FE1B0
// ----------------------------------------------------------------------------
int sub_7FE1B0(int a1, int16_t *a2)
{
  int v2;
  int v3;
  int v4;
  uint32_t *v5;
  uint32_t **v6;
  float *v7;
  float v8; // xmm1_4
  float v9; // xmm0_4
  float v10; // xmm2_4
  float v11; // xmm3_4
  float v12; // xmm2_4
  float v13; // xmm2_4
  int *v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  float v20; // xmm0_4
  float v21; // xmm1_4
  float v22; // xmm2_4
  float v23; // xmm3_4
  float v24; // xmm2_4
  float v25; // xmm2_4
  int v27;
  int v28;
  typedef void *_g4_t_obj;
  typedef float _g4_t_v30;
  typedef float _g4_t_v31;
  typedef float _g4_t_v32;
  typedef float _g4_t_v33;
  typedef float _g4_t_v34;
  typedef float _g4_t_v35;
  typedef float _g4_t_v36[3];
  typedef float _g4_t_v37;
  typedef float _g4_t_v38;
  typedef float _g4_t_v39;
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (12u + sizeof(_g4_t_obj)) > _g4_s0 ? (12u + sizeof(_g4_t_obj)) : _g4_s0,
    _g4_s2 = (44u + sizeof(_g4_t_v30)) > _g4_s1 ? (44u + sizeof(_g4_t_v30)) : _g4_s1,
    _g4_s3 = (48u + sizeof(_g4_t_v31)) > _g4_s2 ? (48u + sizeof(_g4_t_v31)) : _g4_s2,
    _g4_s4 = (52u + sizeof(_g4_t_v32)) > _g4_s3 ? (52u + sizeof(_g4_t_v32)) : _g4_s3,
    _g4_s5 = (68u + sizeof(_g4_t_v33)) > _g4_s4 ? (68u + sizeof(_g4_t_v33)) : _g4_s4,
    _g4_s6 = (72u + sizeof(_g4_t_v34)) > _g4_s5 ? (72u + sizeof(_g4_t_v34)) : _g4_s5,
    _g4_s7 = (76u + sizeof(_g4_t_v35)) > _g4_s6 ? (76u + sizeof(_g4_t_v35)) : _g4_s6,
    _g4_s8 = (80u + sizeof(_g4_t_v36)) > _g4_s7 ? (80u + sizeof(_g4_t_v36)) : _g4_s7,
    _g4_s9 = (92u + sizeof(_g4_t_v37)) > _g4_s8 ? (92u + sizeof(_g4_t_v37)) : _g4_s8,
    _g4_s10 = (96u + sizeof(_g4_t_v38)) > _g4_s9 ? (96u + sizeof(_g4_t_v38)) : _g4_s9,
    _g4_s11 = (100u + sizeof(_g4_t_v39)) > _g4_s10 ? (100u + sizeof(_g4_t_v39)) : _g4_s10
  };
  alignas(16) uint8_t _g4_sf[_g4_s11];
  _g4_t_obj &obj = *reinterpret_cast<_g4_t_obj *>(_g4_sf + 12u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 44u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 48u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 52u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 68u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 72u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 76u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 80u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 92u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 96u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 100u);

  v3 = 0;
  if ( *(uint32_t *)(sub_8F0680(v2) + 2296) != 0 )
  {
    if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
    {
      sub_9C9CC0(&unk_20D4E60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
      __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
    }
    v5 = nullptr;
    if ( byte_20D4E64 == 0 )
      v5 = (uint32_t *)(&unk_20D4E60);
    v3 = 0;
    if ( v5[5] != 0 )
    {
      obj = (void *)(sub_8F0680(v4) + 2296);
      sub_986D80(&v33);
      if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
      {
        sub_9C9CC0(&unk_20D4E60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
        __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
      }
      v6 = nullptr;
      if ( byte_20D4E64 == 0 )
        v6 = (uint32_t **)&unk_20D4E60;
      v7 = (float *)(*(int (**)(uint32_t *, void *))(*v6[5] + 12))(v6[5], obj);
      v8 = *v7 - v33;
      v9 = v7[1] - v34;
      v10 = (float)(v9 * v9) + (float)(v8 * v8);
      if ( v10 != 0.0 )
      {
        v11 = 1.0 / fsqrt(v10);
        v12 = (float)((float)((float)(v10 * v11) * v11) + -3.0) * (float)(v11 * -0.5);
        v8 = v8 * v12;
        v9 = v9 * v12;
      }
      v13 = 1.0;
      if ( *a2 < 0 )
        v13 = -1.0;
      v30 = (float)(v9 * 6.123234e-17f) + (float)(v13 * v8);
      v31 = (float)(v8 * 6.123234e-17f) - (float)(v9 * v13);
      if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
      {
        sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
        __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
      }
      v14 = nullptr;
      if ( byte_20D4A64 == 0 )
        v14 = (int *)(&dword_20D4A60);
      v3 = 0;
      v15 = *(uint32_t *)(v14[8] + 16);
      if ( v15 != 0 )
      {
        v32 = 9999999.0;
        do
        {
          while ( 1 )
          {
            if ( (uint8_t)sub_C170A0(v15) != 0
              && G4_VCALL<int>(v15, 168) != 0
              && (*(uint32_t *)((*(int (**)(int))(*(uint32_t *)v15 + 168))(v15) + 244) & 0x18) == 0x18
              && (*(uint8_t *)(v15 + 176) & 4) != 0 )
            {
              v17 = sub_8F0680(v16);
              if ( v15 != G4_VCALL<int>(v17, 456)
                && G4_VCALL<uint8_t>(v15, 208) == 0
                && v15 != *(uint32_t *)(sub_8F0680(v18) + 2296) )
              {
                if ( *(uint32_t *)(v15 + 168) != 17
                  || (*(int (**)(int))(*(uint32_t *)v15 + 456))(v15) == 0
                  || (v27 = *(uint32_t *)(v15 + 1872), v28 = *(uint32_t *)(v15 + 1876), (v27 & 0x100) == 0)
                  || v27 < 0
                  || (v28 & 1) != 0
                  || (v28 & 4) != 0 )
                {
                  if ( v15 != sub_8F0680(v19) )
                  {
                    (*(void (**)(float *, uint32_t))(*(uint32_t *)v15 + 52))(v36, (uint32_t)(uintptr_t)(v15));
                    v20 = v36[0] - v33;
                    v21 = v36[1] - v34;
                    v22 = (float)(v21 * v21) + (float)(v20 * v20);
                    if ( v22 != 0.0 )
                    {
                      v23 = 1.0 / fsqrt(v22);
                      v24 = (float)((float)((float)(v22 * v23) * v23) + -3.0) * (float)(v23 * -0.5);
                      v20 = v20 * v24;
                      v21 = v21 * v24;
                    }
                    if ( (float)((float)(v21 * v30) + (float)(v20 * v31)) >= 0.0 )
                    {
                      (*(void (**)(float *, uint32_t))(*(uint32_t *)v15 + 52))(&v37, (uint32_t)(uintptr_t)(v15));
                      v25 = (float)(v37 - v33) * (float)(v37 - v33);
                      if ( v32 > (float)((float)((float)((float)(v38 - v34) * (float)(v38 - v34)) + v25)
                                       + (float)((float)(v39 - v35) * (float)(v39 - v35))) )
                        break;
                    }
                  }
                }
              }
            }
            if ( *((uint8_t *)&reinterpret_cast<G4Elf32Sym *>(stru_1AA54)->st_size + (uint32_t)(uintptr_t)(&dword_20B9FF4)) == 0 )
              goto LABEL_34;
LABEL_19:
            v15 = *(uint32_t *)(v15 + 444);
            if ( v15 == 0 )
              return v3;
          }
          v3 = v15;
          v32 = (float)((float)((float)(v38 - v34) * (float)(v38 - v34)) + v25)
              + (float)((float)(v39 - v35) * (float)(v39 - v35));
          if ( *((uint8_t *)&reinterpret_cast<G4Elf32Sym *>(stru_1AA54)->st_size + (uint32_t)(uintptr_t)(&dword_20B9FF4)) != 0 )
            goto LABEL_19;
LABEL_34:
          if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) == 0 )
            goto LABEL_19;
          sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
          __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
          v15 = *(uint32_t *)(v15 + 444);
        }
        while ( v15 != 0 );
      }
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sub_7FE690  (binary VA: 0x7fe690)
// Original: sub_7FE690
// ----------------------------------------------------------------------------
int sub_7FE690(int a1)
{
  int v1;
  int result;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;

  if ( abs16(*(uint16_t *)(a1 + 136)) > 5u )
  {
    v6 = sub_7FE1B0(a1, (int16_t *)(a1 + 136));
    sub_7F8DA0(a1, v6, v7);
    v9 = sub_8F0680(v8);
    sub_90DA60(v9, v6, 1);
    *(uint16_t *)(a1 + 136) = 0;
  }
  else
  {
    result = *(uint32_t *)(a1 + 132);
    if ( result != 0 )
    {
      sub_7F8DA0(a1, *(uint32_t *)(a1 + 104), v1);
      v3 = *(uint32_t *)(a1 + 104);
      v5 = sub_8F0680(v4);
      return ((sub_90DA60(v5, v3, 1)), (int)0);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FE750  (binary VA: 0x7fe750)
// Original: sub_7FE750
// ----------------------------------------------------------------------------
int sub_7FE750(int a1, uint8_t *a2)
{
  int v2;
  int v4;
  int v5;

  v2 = 0;
  if ( (uint8_t)sub_C170A0(a2) != 0
    && G4_VCALL<int>(a2, 168) != 0
    && (*(uint32_t *)((*(int (**)(uint8_t *))(*(uint32_t *)a2 + 168))(a2) + 244) & 0x18) == 0x18
    && (a2[176] & 4) != 0 )
  {
    v5 = sub_8F0680(v4);
    if ( (uint8_t *)G4_VCALL<int>(v5, 456) != a2 )
      return G4_VCALL<int>(a2, 208) ^ 1;
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_7FE7F0  (binary VA: 0x7fe7f0)
// Original: sub_7FE7F0
// ----------------------------------------------------------------------------
int sub_7FE7F0(int *a1, int a2)
{
  int result;
  int v3;
  bool v4;
  int (*v5)(int *, int);
  int *v6;

  result = sub_79C340(a1[29], a2);
  a1[30] = result;
  if ( result != 0 )
  {
    v3 = *a1;
    v4 = byte_20D4980 == 0;
    *((uint8_t *)a1 + 189) = 1;
    v5 = *(int (**)(int *, int))(v3 + 28);
    if ( v4 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
    {
      sub_82DAB0(&dword_20D49A0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
      __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
    }
    v6 = nullptr;
    if ( byte_20D49A8 == 0 )
      v6 = (int *)(&dword_20D49A0);
    return v5(a1, v6[12]);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FED40  (binary VA: 0x7fed40)
// Original: sub_7FED40
// ----------------------------------------------------------------------------
long double sub_7FED40(int a1, unsigned int a2, unsigned int *a3, float *a4)
{
  int *v4;
  int v5;
  int v6;
  int v7;
  unsigned int v8;
  unsigned int v9;
  float v10; // xmm3_4
  float v11; // xmm2_4
  float v12; // xmm5_4
  float v13; // xmm4_4
  float v14; // xmm1_4
  float v15; // xmm0_4
  float v16; // xmm4_4
  typedef void *_g4_t_obj;
  typedef float _g4_t_v19;
  typedef float _g4_t_v20;
  typedef float _g4_t_v21;
  typedef float _g4_t_v22;
  typedef float _g4_t_v23;
  typedef float _g4_t_v24;
  typedef float _g4_t_v25;
  typedef float _g4_t_v26;
  typedef float _g4_t_v27;
  typedef float _g4_t_v28;
  typedef float _g4_t_v29;
  typedef float _g4_t_v30;
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (8u + sizeof(_g4_t_obj)) > _g4_s0 ? (8u + sizeof(_g4_t_obj)) : _g4_s0,
    _g4_s2 = (36u + sizeof(_g4_t_v19)) > _g4_s1 ? (36u + sizeof(_g4_t_v19)) : _g4_s1,
    _g4_s3 = (40u + sizeof(_g4_t_v20)) > _g4_s2 ? (40u + sizeof(_g4_t_v20)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_v21)) > _g4_s3 ? (48u + sizeof(_g4_t_v21)) : _g4_s3,
    _g4_s5 = (64u + sizeof(_g4_t_v22)) > _g4_s4 ? (64u + sizeof(_g4_t_v22)) : _g4_s4,
    _g4_s6 = (68u + sizeof(_g4_t_v23)) > _g4_s5 ? (68u + sizeof(_g4_t_v23)) : _g4_s5,
    _g4_s7 = (72u + sizeof(_g4_t_v24)) > _g4_s6 ? (72u + sizeof(_g4_t_v24)) : _g4_s6,
    _g4_s8 = (76u + sizeof(_g4_t_v25)) > _g4_s7 ? (76u + sizeof(_g4_t_v25)) : _g4_s7,
    _g4_s9 = (80u + sizeof(_g4_t_v26)) > _g4_s8 ? (80u + sizeof(_g4_t_v26)) : _g4_s8,
    _g4_s10 = (84u + sizeof(_g4_t_v27)) > _g4_s9 ? (84u + sizeof(_g4_t_v27)) : _g4_s9,
    _g4_s11 = (88u + sizeof(_g4_t_v28)) > _g4_s10 ? (88u + sizeof(_g4_t_v28)) : _g4_s10,
    _g4_s12 = (92u + sizeof(_g4_t_v29)) > _g4_s11 ? (92u + sizeof(_g4_t_v29)) : _g4_s11,
    _g4_s13 = (96u + sizeof(_g4_t_v30)) > _g4_s12 ? (96u + sizeof(_g4_t_v30)) : _g4_s12
  };
  alignas(16) uint8_t _g4_sf[_g4_s13];
  _g4_t_obj &obj = *reinterpret_cast<_g4_t_obj *>(_g4_sf + 8u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 36u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 40u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 48u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 64u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 68u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 72u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 76u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 80u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 84u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 88u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 92u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 96u);

  if ( byte_20D6390 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6390) != 0 )
  {
    sub_7ADD70((int)(uintptr_t)(&dword_20D63A0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6390);
    __cxa_atexit((void (*)(void *))sub_7ACFB0, &dword_20D63A0, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D63A4 == 0 )
    v4 = (int *)(&dword_20D63A0);
  v5 = sub_787DC0((int)(uintptr_t)(v4), a2);
  obj = (void *)sub_8F0680(v6);
  (*(void (**)(float *, uint32_t))(*(uint32_t *)obj + 52))(&v22, (uint32_t)(uintptr_t)(obj));
  v7 = *(uint32_t *)(v5 + 4);
  v20 = 999999733760.0;
  if ( (unsigned int)(*(uint32_t *)(v5 + 8) - v7) >> 2 != 0 )
  {
    v8 = 0;
    v9 = 0;
    do
    {
      sub_6E3C90(&v25, *(uint32_t *)(v7 + 4 * v8));
      v10 = v28;
      v11 = v29;
      v19 = v24;
      v12 = v28 - v25;
      v13 = v29 - v26;
      v14 = v30 - v27;
      v15 = fsqrt((float)((float)(v13 * v13) + (float)(v12 * v12)) + (float)(v14 * v14));
      if ( v15 != 0.0 )
      {
        v21 = v13 * (float)(1.0 / v15);
        v16 = (float)((float)((float)(v22 - v25) * (float)(v12 * (float)(1.0 / v15))) + (float)((float)(v23 - v26) * v21))
            + (float)((float)((float)(v24 - v27) * v14) * (float)(1.0 / v15));
        if ( v16 >= 0.0 )
        {
          if ( v16 <= v15 )
          {
            v10 = (float)((float)(v12 * (float)(1.0 / v15)) * v16) + v25;
            v11 = (float)(v21 * v16) + v26;
          }
        }
        else
        {
          v11 = v26;
          v10 = v25;
        }
      }
      if ( (float)((float)((float)((float)(v11 - v23) * (float)(v11 - v23))
                         + (float)((float)(v10 - v22) * (float)(v10 - v22)))
                 - v20) < 100.0 )
      {
        v20 = (float)((float)(v11 - v23) * (float)(v11 - v23)) + (float)((float)(v10 - v22) * (float)(v10 - v22));
        *a3 = v9;
        *a4 = v10;
        a4[1] = v11;
        a4[2] = v19;
      }
      v7 = *(uint32_t *)(v5 + 4);
      v8 = ++v9;
    }
    while ( v9 < (*(uint32_t *)(v5 + 8) - v7) >> 2 );
  }
  return v20;
}

// ----------------------------------------------------------------------------
// Function: sub_7FEFF0  (binary VA: 0x7feff0)
// Original: sub_7FEFF0
// ----------------------------------------------------------------------------
int sub_7FEFF0(int *a1, int a2)
{
  int *v2;
  int *v3;
  int *v4;
  int result;
  g4_cxa_guard_t *v6;
  long double v7; // fst7
  int v8;
  bool v9;
  int v10;
  float v11; // xmm1_4
  int v12;
  uint32_t v13;
  unsigned int v14;
  float *v15;
  float v16; // xmm1_4
  int v17;
  float v18; // xmm1_4
  int v19;
  int *v20;
  int *v21;
  bool v22;
  int *v23;
  typedef float _g4_t_v24;
  typedef int _g4_t_v25;
  typedef g4_cxa_guard_t *_g4_t_v26;
  typedef unsigned int _g4_t_v27;
  typedef int *_g4_t_v28;
  typedef unsigned int _g4_t_v29[2];
  typedef int _g4_t_v30[2];
  typedef float _g4_t_v31;
  typedef float _g4_t_v32;
  typedef float _g4_t_v33[3];
  typedef float _g4_t_v34[9];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (0u + sizeof(_g4_t_v24)) > _g4_s0 ? (0u + sizeof(_g4_t_v24)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v25)) > _g4_s1 ? (8u + sizeof(_g4_t_v25)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v26)) > _g4_s2 ? (20u + sizeof(_g4_t_v26)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v27)) > _g4_s3 ? (24u + sizeof(_g4_t_v27)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v28)) > _g4_s4 ? (28u + sizeof(_g4_t_v28)) : _g4_s4,
    _g4_s6 = (36u + sizeof(_g4_t_v29)) > _g4_s5 ? (36u + sizeof(_g4_t_v29)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v30)) > _g4_s6 ? (44u + sizeof(_g4_t_v30)) : _g4_s6,
    _g4_s8 = (52u + sizeof(_g4_t_v31)) > _g4_s7 ? (52u + sizeof(_g4_t_v31)) : _g4_s7,
    _g4_s9 = (56u + sizeof(_g4_t_v32)) > _g4_s8 ? (56u + sizeof(_g4_t_v32)) : _g4_s8,
    _g4_s10 = (60u + sizeof(_g4_t_v33)) > _g4_s9 ? (60u + sizeof(_g4_t_v33)) : _g4_s9,
    _g4_s11 = (72u + sizeof(_g4_t_v34)) > _g4_s10 ? (72u + sizeof(_g4_t_v34)) : _g4_s10
  };
  alignas(16) uint8_t _g4_sf[_g4_s11];
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 0u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 8u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 20u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 24u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 28u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 36u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 44u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 52u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 56u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 60u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 72u);

  LODWORD(v34[5]) = (uint32_t)(uintptr_t)(&a1);
  v2 = a1;
  v25 = a2;
  if ( byte_20D6390 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6390) != 0 )
  {
    sub_7ADD70((int)(uintptr_t)(&dword_20D63A0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6390);
    __cxa_atexit((void (*)(void *))sub_7ACFB0, &dword_20D63A0, &unk_20D1280);
  }
  v3 = nullptr;
  if ( byte_20D63A4 == 0 )
    v3 = (int *)(&dword_20D63A0);
  sub_788100(v3);
  v27 = 0;
  v28 = v2;
  do
  {
    if ( *((uint8_t *)&reinterpret_cast<G4Elf32Sym *>(stru_1C394)->st_size + (uint32_t)(uintptr_t)(&dword_20B9FF4)) == 0
      && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6390) != 0 )
    {
      sub_7ADD70((int)(uintptr_t)(&dword_20D63A0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6390);
      __cxa_atexit((void (*)(void *))sub_7ACFB0, &dword_20D63A0, &unk_20D1280);
    }
    v4 = nullptr;
    if ( *(&reinterpret_cast<G4Elf32Sym *>(stru_1C3A4)->st_info + (uint32_t)(uintptr_t)(&dword_20B9FF4)) == 0 )
      v4 = (int *)(&dword_20D63A0);
    result = sub_787DC0((int)(uintptr_t)(v4), v27);
    v6 = (g4_cxa_guard_t *)result;
    if ( result != 0 && *(uint8_t *)(result + 40) != 0 )
    {
      result = *(uint32_t *)result;
      if ( result != 0 )
      {
        v29[0] = 0xFFFFFFFF;
        memset(v33, 0, sizeof(v33));
        v7 = sub_7FED40((int)(uintptr_t)(v28), v27, v29, v33);
        result = v29[0];
        v8 = v28[35] + v25;
        v9 = (v29[0] & 0x80000000) != 0;
        v28[35] = v8;
        if ( !v9 )
        {
          v24 = v7;
          if ( v24 <= 6250000.0 )
            goto LABEL_13;
        }
        if ( v8 > 1499 )
        {
          v29[0] = 0xFFFFFFFF;
          v22 = *((uint8_t *)&reinterpret_cast<G4Elf32Sym *>(stru_1C394)->st_size + (uint32_t)(uintptr_t)(&dword_20B9FF4)) == 0;
          v28[35] = 0;
          if ( v22 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6390) != 0 )
          {
            sub_7ADD70((int)(uintptr_t)(&dword_20D63A0));
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6390);
            __cxa_atexit((void (*)(void *))sub_7ACFB0, &dword_20D63A0, &unk_20D1280);
          }
          v23 = nullptr;
          if ( *(&reinterpret_cast<G4Elf32Sym *>(stru_1C3A4)->st_info + (uint32_t)(uintptr_t)(&dword_20B9FF4)) == 0 )
            v23 = (int *)(&dword_20D63A0);
          if ( (uint8_t)sub_787B70((int)(uintptr_t)(v23), v27, 1u) != 0 )
            sub_7FED40((int)(uintptr_t)(v28), v27, v29, v33);
          result = v29[0];
        }
        if ( result >= 0 )
        {
LABEL_13:
          v30[0] = (int)(uintptr_t)(v30);
          v30[1] = (int)(uintptr_t)(v30);
          v10 = v28[30];
          v31 = 0.0;
          v32 = 0.0;
          sub_78D980(v10, v33, &v31, 1);
          v11 = (float)v28[44] * v31;
          v32 = (float)v28[45] * v32;
          v31 = v11;
          v12 = sub_4EB830(0x10u);
          if ( v12 != -8 )
          {
            *(float *)(v12 + 8) = v31;
            *(float *)(v12 + 12) = v32;
          }
          sub_1901920(v12, v30);
          v13 = v6[1];
          if ( (v6[2] - v13) >> 2 > v29[0] + 1 )
          {
            v26 = v6;
            v14 = v29[0] + 1;
            do
            {
              v15 = (float *)(*(int (**)(uint32_t))(**(uint32_t **)(v13 + 4 * v14) + 8))(*(uint32_t *)(v13 + 4 * v14));
              sub_78D980(v28[30], v15, &v31, 1);
              v16 = (float)v28[44] * v31;
              v32 = (float)v28[45] * v32;
              v31 = v16;
              v17 = sub_4EB830(0x10u);
              if ( v17 != -8 )
              {
                *(float *)(v17 + 8) = v31;
                *(float *)(v17 + 12) = v32;
              }
              ++v14;
              sub_1901920(v17, v30);
              v13 = v26[1];
            }
            while ( v14 < (v26[2] - v13) >> 2 );
            v6 = v26;
          }
          (*(void (**)(float *, int))(*(uint32_t *)*v6 + 52))(v34, (int)(uintptr_t)((uint32_t *)*v6));
          sub_78D980(v28[30], v34, &v31, 1);
          v18 = (float)v28[44] * v31;
          v32 = (float)v28[45] * v32;
          v31 = v18;
          v19 = sub_4EB830(0x10u);
          if ( v19 != -8 )
          {
            *(float *)(v19 + 8) = v31;
            *(float *)(v19 + 12) = v32;
          }
          sub_1901920(v19, v30);
          if ( *((uint8_t *)&reinterpret_cast<G4Elf32Sym *>(stru_1C394)->st_size + (uint32_t)(uintptr_t)(&dword_20B9FF4)) == 0
            && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6390) != 0 )
          {
            sub_7ADD70((int)(uintptr_t)(&dword_20D63A0));
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6390);
            __cxa_atexit((void (*)(void *))sub_7ACFB0, &dword_20D63A0, &unk_20D1280);
          }
          v20 = nullptr;
          if ( *(&reinterpret_cast<G4Elf32Sym *>(stru_1C3A4)->st_info + (uint32_t)(uintptr_t)(&dword_20B9FF4)) == 0 )
            v20 = (int *)(&dword_20D63A0);
          sub_787FC0((int)(uintptr_t)(v20), v27, v30);
          result = v30[0];
          if ( (int *)v30[0] != v30 )
          {
            while ( 1 )
            {
              v21 = *(int **)result;
              result = sub_4EB870(result);
              if ( v21 == v30 )
                break;
              result = (int)(uintptr_t)(v21);
            }
          }
        }
      }
    }
    ++v27;
  }
  while ( v27 != 2 );
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FF550  (binary VA: 0x7ff550)
// Original: sub_7FF550
// ----------------------------------------------------------------------------
int sub_7FF550(int a1, int a2, uint8_t a3)
{
  char v3; // bp
  char v4;
  int v5;
  int v7;

  v3 = sub_C163D0(a2);
  v4 = sub_C170A0(a2);
  v5 = 0;
  if ( v4 != 0 && (v3 & 2) == 0 && *(uint32_t *)(a2 + 168) != 22 )
  {
    v7 = *(uint32_t *)(a2 + 384);
    v5 = 1;
    if ( v7 >= 0 && v7 < (unsigned int)dword_20D92E0 )
    {
      v5 = *(uint32_t *)(a1 + 116);
      LOBYTE(v5) = v7 == *(uint32_t *)(v5 + 28);
    }
  }
  if ( a3 == 0 && (v3 & 0x40) != 0 )
    return a3;
  return v5;
}

// ----------------------------------------------------------------------------
// Function: sub_7FF600  (binary VA: 0x7ff600)
// Original: sub_7FF600
// ----------------------------------------------------------------------------
bool sub_7FF600(int a1, int a2)
{
  int v2;
  bool result;

  v2 = *(uint32_t *)(a2 + 384);
  result = true;
  if ( v2 >= 0 && v2 < (unsigned int)dword_20D92E0 )
    return v2 == *(uint32_t *)(*(uint32_t *)(a1 + 116) + 28);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FF640  (binary VA: 0x7ff640)
// Original: sub_7FF640
// ----------------------------------------------------------------------------
int sub_7FF640(int a1, int a2, char a3)
{
  int v3;
  int v4;
  float v5; // xmm0_4
  int v6;
  int v7;
  float v9; // xmm1_4
  float v10; // xmm1_4

  v3 = a2 + *(uint32_t *)(a1 + 192);
  *(uint32_t *)(a1 + 192) = v3;
  if ( a3 != 0 || (v4 = *(uint32_t *)(a1 + 200), v3 > v4) )
  {
    v5 = *(float *)(a1 + 4 * *(uint32_t *)(a1 + 228) + 216);
    *(uint8_t *)(a1 + 188) = 0;
    *(float *)(a1 + 212) = v5;
    *(uint8_t *)(a1 + 189) = 0;
    *(float *)(a1 + 208) = v5;
  }
  else
  {
    v9 = (float)(*(float *)(a1 + 204) * *(float *)(a1 + 196)) * (float)((float)a2 / (float)v4);
    v5 = *(float *)(a1 + 208) + v9;
    v10 = v9 + *(float *)(a1 + 212);
    *(float *)(a1 + 208) = v5;
    *(float *)(a1 + 212) = v10;
  }
  v6 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
  if ( v6 != 0 )
  {
    G4_VCALL<void>(v6, 40, "scaleX", COERCE_FLOAT(LODWORD(v5)), a1 + 24, *(uint32_t *)(a1 + 164));
    v7 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
    if ( v7 != 0 )
      G4_VCALL<void>(v7, 40, "scaleY", *(uint32_t *)(a1 + 212), a1 + 24, *(uint32_t *)(a1 + 164));
  }
  return G4_VCALL<int>(a1, 12);
}

// ----------------------------------------------------------------------------
// Function: sub_7FF790  (binary VA: 0x7ff790)
// Original: sub_7FF790
// ----------------------------------------------------------------------------
char sub_7FF790(uint32_t *a1, char a2)
{
  int v2;
  int v3;

  v2 = 1;
  if ( (a2 & 1) != 0 )
  {
    v3 = a1[30];
    LOBYTE(v2) = 2;
    if ( v3 != 0 )
      v2 = *(uint8_t *)(v3 + 24) != 0 ? 2 : 0;
  }
  if ( v2 > a1[57] )
  {
    a1[51] = -1082130432;
  }
  else if ( v2 < a1[57] )
  {
    a1[51] = 1065353216;
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_7FF7E0  (binary VA: 0x7ff7e0)
// Original: sub_7FF7E0
// ----------------------------------------------------------------------------
int sub_7FF7E0(int a1, char a2)
{
  int result;

  result = *(uint32_t *)(a1 + 120);
  *(uint8_t *)(result + 25) = a2;
  return result;
}



// ============================================================================
// Address:   0x7ff7f0 (size: 124 bytes)
// Symbol:    sub_7FF7F0
// Demangled: sub_7FF7F0
// ============================================================================
int (**sub_7FF7F0(uint32_t *a1, int a2, char *a3, int a4))(int)
{
  sub_7F60A0((int)(uintptr_t)(a1), a2, a3, 1, 1, (uint8_t *)&dword_0 + 1);
  a1[27] = -1;
  a1[26] = a4;
  *a1 = (uint32_t)(uintptr_t)(&off_205AC08);
  a1[28] = 0;
  a1[1] = ((uint32_t)(uintptr_t)&off_205AC74);
  a1[29] = -1;
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_205AC74));
}
// ----------------------------------------------------------------------------
// Function: sub_7FF870  (binary VA: 0x7ff870)
// Original: sub_7FF870
// ----------------------------------------------------------------------------
gameswf::Self * sub_7FF870(int a1, int a2, int a3)
{
  int v3;
  int v4;
  gameswf::Self *result;
  const gameswf::String::Self **v6;
  uint8_t *v7;
  int v8;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  void *v15;
  int v16;
  int v17;
  void *retaddr;
  typedef uint8_t *_g4_t_v18;
  typedef uint32_t _g4_t_v19[5];
  typedef uint8_t _g4_t_v20[12];
  typedef uint8_t _g4_t_v21[32];
  typedef char _g4_t_v22;
  typedef uint8_t _g4_t_v23[20];
  typedef int *_g4_t_v24;
  typedef int _g4_t_v25;
  typedef void *_g4_t_v26;
  typedef int _g4_t_v27;
  typedef void *_g4_t_v28;
  enum : size_t {
    _g4_s0 = 288u,
    _g4_s1 = (4u + sizeof(_g4_t_v18)) > _g4_s0 ? (4u + sizeof(_g4_t_v18)) : _g4_s0,
    _g4_s2 = (44u + sizeof(_g4_t_v19)) > _g4_s1 ? (44u + sizeof(_g4_t_v19)) : _g4_s1,
    _g4_s3 = (64u + sizeof(_g4_t_v20)) > _g4_s2 ? (64u + sizeof(_g4_t_v20)) : _g4_s2,
    _g4_s4 = (76u + sizeof(_g4_t_v21)) > _g4_s3 ? (76u + sizeof(_g4_t_v21)) : _g4_s3,
    _g4_s5 = (108u + sizeof(_g4_t_v22)) > _g4_s4 ? (108u + sizeof(_g4_t_v22)) : _g4_s4,
    _g4_s6 = (140u + sizeof(_g4_t_v23)) > _g4_s5 ? (140u + sizeof(_g4_t_v23)) : _g4_s5,
    _g4_s7 = (180u + sizeof(_g4_t_v24)) > _g4_s6 ? (180u + sizeof(_g4_t_v24)) : _g4_s6,
    _g4_s8 = (184u + sizeof(_g4_t_v25)) > _g4_s7 ? (184u + sizeof(_g4_t_v25)) : _g4_s7,
    _g4_s9 = (188u + sizeof(_g4_t_v26)) > _g4_s8 ? (188u + sizeof(_g4_t_v26)) : _g4_s8,
    _g4_s10 = (196u + sizeof(_g4_t_v27)) > _g4_s9 ? (196u + sizeof(_g4_t_v27)) : _g4_s9,
    _g4_s11 = (200u + sizeof(_g4_t_v28)) > _g4_s10 ? (200u + sizeof(_g4_t_v28)) : _g4_s10
  };
  alignas(16) uint8_t _g4_sf[_g4_s11];
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 4u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 44u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 64u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 76u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 108u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 140u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 180u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 184u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 188u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 196u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 200u);

  v10 = a3;
  v11 = sub_8F0680(a1);
  if ( G4_VCALL<uint8_t>(v11, 740) != 0 )
  {
    v13 = v10;
    v14 = v27;
    v15 = v28;
    v28 = retaddr;
    v27 = a2;
    v25 = v14;
    v24 = &a3;
    v26 = v15;
    v3 = v13;
    v4 = sub_732CE0();
    result = (gameswf::Self *)sub_733A60(v4, 1u);
    v6 = (const gameswf::String::Self **)result;
    if ( result != nullptr )
    {
      result = *(gameswf::Self **)result;
      if ( result != nullptr )
      {
        sub_776320((gameswf::String::Self *)v23, (gameswf::Self *)"INFINITY_SYMBOL");
        sub_776320((gameswf::String::Self *)&v22, (gameswf::Self *)"Strings");
        sub_776320((gameswf::String::Self *)v21, (gameswf::Self *)"managers");
        gameswf::RenderFX::findClass((gameswf::RenderFX::Self *)v19, *v6, (const gameswf::String::Self *)v21, (gameswf::String::Self *)&v22);
        v18 = v23;
        gameswf::ASClassHandle::getMember((gameswf::ASClassHandle::Self *)v20, (const gameswf::String::Self *)v19, (gameswf::String::Self *)v23);
        v7 = (uint8_t *)gameswf::ASValue::toCStr((gameswf::ASValue::Self *)v20);
        v8 = *(uint32_t *)(*(uint32_t *)(v3 + 12) + 4);
        if ( v8 != 0 )
        {
          v18 = v7;
          G4_VCALL<void>(v8, 44, "qty");
        }
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v20);
        result = (gameswf::Self *)v19[0];
        if ( v19[0] != 0 && (*(uint16_t *)v19[0])-- == 1 )
          result = (gameswf::Self *)gameswf::free_internal(result, nullptr, (unsigned int)(uintptr_t)(v18));
        if ( v21[0] == 0xFF )
          G4_JUMPOUT(0x7FA5A8);
        if ( v22 == -1 )
          G4_JUMPOUT(0x7FA5C8);
        if ( v23[0] == 0xFF )
          G4_JUMPOUT(0x7FA5E8);
      }
    }
  }
  else
  {
    v16 = sub_8F0680(v12);
    result = (gameswf::Self *)sub_983C00(v16);
    v17 = *(uint32_t *)(*(uint32_t *)(v10 + 12) + 4);
    if ( v17 != 0 )
      return (gameswf::Self *)G4_VCALL<int>(v17, 40, "qty", (float)(int)(uintptr_t)(result), v10 + 24, 0);
  }
  return result;
}



// ============================================================================
// Address:   0x7ff910 (size: 118 bytes)
// Symbol:    sub_7FF910
// Demangled: sub_7FF910
// ============================================================================
int (**sub_7FF910(uint32_t *a1, int a2, char *a3, int a4, char a5))(int)
{
  sub_7F60A0((int)(uintptr_t)(a1), a2, a3, 1, a5, (uint8_t *)&dword_0 + 1);
  a1[27] = -1;
  a1[26] = a4;
  *a1 = (uint32_t)(uintptr_t)(&off_205AC88);
  a1[28] = 0;
  a1[1] = ((uint32_t)(uintptr_t)&off_205ACF4);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_205ACF4));
}
// ----------------------------------------------------------------------------
// Function: sub_7FF990  (binary VA: 0x7ff990)
// Original: sub_7FF990
// ----------------------------------------------------------------------------
int sub_7FF990(int a1, int a2)
{
  int result;

  result = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 40, "value", (float)a2, a1 + 24, "progress");
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FFA00  (binary VA: 0x7ffa00)
// Original: sub_7FFA00
// ----------------------------------------------------------------------------
int sub_7FFA00(int a1)
{
  int v1;

  v1 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
  if ( v1 != 0 )
    return G4_VCALL<int>(v1, 76, "value", a1 + 24, "progress", 0);
  else
    return -1;
}



// ============================================================================
// Address:   0x7ffa70 (size: 103 bytes)
// Symbol:    sub_7FFA70
// Demangled: sub_7FFA70
// ============================================================================
int (**sub_7FFA70(uint32_t *a1, int a2, char *a3))(int)
{
  sub_7F60A0((int)(uintptr_t)(a1), a2, a3, 1, 1, nullptr);
  *a1 = (uint32_t)(uintptr_t)(&off_205AD08);
  a1[26] = -1;
  a1[1] = ((uint32_t)(uintptr_t)&off_205AD74);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_205AD74));
}
// ----------------------------------------------------------------------------
// Function: sub_7FFAE0  (binary VA: 0x7ffae0)
// Original: sub_7FFAE0
// ----------------------------------------------------------------------------
unsigned int sub_7FFAE0(int a1, int a2, char *a3, int a4)
{
  int v4;
  float v5; // xmm3_4
  float v6; // xmm1_4
  float v7; // xmm2_4
  float v8; // xmm0_4
  float v9; // xmm1_4
  int v10;
  float v11; // xmm0_4
  float v12; // xmm4_4
  float v13; // xmm0_4
  unsigned int result;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16[4];
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (8u + sizeof(_g4_t_v15)) > _g4_s0 ? (8u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v16)) > _g4_s1 ? (12u + sizeof(_g4_t_v16)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 8u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 12u);

  sub_7F60A0(a1, a2, a3, 1, 0, (uint8_t *)&dword_0 + 1);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205AD88);
  *(uint32_t *)(a1 + 108) = 0;
  *(uint32_t *)(a1 + 4) = ((uint32_t)(uintptr_t)&off_205ADF4);
  *(uint32_t *)(a1 + 104) = a4;
  *(uint32_t *)(a1 + 112) = 0;
  *(uint32_t *)(a1 + 116) = 0;
  *(uint32_t *)(a1 + 120) = 0;
  *(uint32_t *)(a1 + 124) = 0;
  *(uint32_t *)(a1 + 128) = 0;
  *(uint32_t *)(a1 + 132) = 0;
  *(uint32_t *)(a1 + 136) = 0;
  *(uint8_t *)(a1 + 152) = 0;
  v4 = sub_4EBC30(0x80u, 1);
  *(uint8_t *)v4 = 0;
  *(uint8_t *)(v4 + 1) = 0;
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 8) = 0;
  *(uint16_t *)(v4 + 20) = 0;
  *(uint16_t *)(v4 + 22) = 0;
  *(uint32_t *)(v4 + 24) = -1;
  *(uint8_t *)(v4 + 28) = 0;
  *(uint8_t *)(v4 + 32) = 0;
  *(uint8_t *)(v4 + 33) = 0;
  *(uint32_t *)(v4 + 36) = 0;
  *(uint32_t *)(v4 + 40) = 0;
  *(uint16_t *)(v4 + 52) = 0;
  *(uint16_t *)(v4 + 54) = 0;
  *(uint32_t *)(v4 + 56) = -1;
  *(uint8_t *)(v4 + 60) = 0;
  *(uint8_t *)(v4 + 64) = 0;
  *(uint8_t *)(v4 + 65) = 0;
  *(uint32_t *)(v4 + 68) = 0;
  *(uint32_t *)(v4 + 72) = 0;
  *(uint16_t *)(v4 + 84) = 0;
  *(uint16_t *)(v4 + 86) = 0;
  *(uint32_t *)(v4 + 88) = -1;
  *(uint8_t *)(v4 + 92) = 0;
  *(uint8_t *)(v4 + 96) = 0;
  *(uint8_t *)(v4 + 97) = 0;
  *(uint32_t *)(v4 + 100) = 0;
  *(uint32_t *)(v4 + 104) = 0;
  *(uint16_t *)(v4 + 116) = 0;
  *(uint16_t *)(v4 + 118) = 0;
  *(uint32_t *)(v4 + 120) = -1;
  *(uint8_t *)(v4 + 124) = 0;
  *(uint32_t *)(a1 + 140) = v4;
  *(uint32_t *)(a1 + 144) = -1;
  *(uint32_t *)(a1 + 148) = -1;
  sub_B9D330(dword_20DDDC0, &v15, v16);
  v5 = (float)(v16[0] >> 1);
  v6 = (float)(100 * (v16[0] >> 1)) * 0.01f;
  v7 = (float)(v15 >> 1);
  v8 = v5 - v6;
  v9 = v6 + v5;
  v10 = (int)v8;
  v11 = (float)(100 * (v15 >> 1)) * 0.01f;
  v12 = v7 - v11;
  *(uint32_t *)(a1 + 112) = v10;
  v13 = v11 + v7;
  *(uint32_t *)(a1 + 120) = (int)v9;
  *(uint32_t *)(a1 + 128) = v10;
  *(uint32_t *)(a1 + 136) = (int)v9;
  *(uint32_t *)(a1 + 108) = (int)v12;
  *(uint32_t *)(a1 + 124) = (int)v12;
  *(uint32_t *)(a1 + 116) = (int)v13;
  *(uint32_t *)(a1 + 132) = (int)v13;
  result = sub_7FCC60((uint32_t *)a1);
  *(uint8_t *)(a1 + 100) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FFD10  (binary VA: 0x7ffd10)
// Original: sub_7FFD10
// ----------------------------------------------------------------------------
bool sub_7FFD10(uint32_t *a1, int a2, int a3)
{
  int *v3;
  float *v4;
  float v5; // xmm1_4
  float v6; // xmm3_4
  float v7; // xmm4_4
  float v8; // xmm5_4
  float v9; // xmm2_4
  bool result;
  float v11; // xmm0_4
  float v12; // xmm2_4
  int v13;

  if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0(&dword_20D49A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  v3 = nullptr;
  if ( byte_20D49A8 == 0 )
    v3 = (int *)(&dword_20D49A0);
  if ( (v3[12] & 2) == 0 || (v13 = v3[14], result = false, (v13 & *(uint32_t *)(a1[26] + 56)) != 0) )
  {
    v4 = (float *)(dword_20D90F0 + 540 * dword_20BAD70);
    v5 = (float)(a1[29] - a1[27]);
    v6 = v4[96] * v5;
    v7 = v4[95];
    v8 = v4[94];
    v9 = v4[97];
    result = false;
    if ( (int)v6 <= a2 )
    {
      v11 = (float)(a1[30] - a1[28]);
      v12 = v9 * v11;
      if ( (int)v12 <= a3 && (int)(float)(v5 * v8) + (int)v6 >= a2 )
        return (int)(float)(v11 * v7) + (int)v12 >= a3;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FFE70  (binary VA: 0x7ffe70)
// Original: sub_7FFE70
// ----------------------------------------------------------------------------
uint8_t * sub_7FFE70(uint32_t *a1)
{
  uint8_t *result;

  result = (uint8_t *)a1[35];
  if ( *result != 0 )
  {
    G4_VCALL<void>(a1, 52, 0);
    result = (uint8_t *)a1[35];
    if ( result[32] == 0 )
    {
LABEL_3:
      if ( result[64] == 0 )
        goto LABEL_4;
      goto LABEL_8;
    }
  }
  else if ( result[32] == 0 )
  {
    goto LABEL_3;
  }
  G4_VCALL<void>(a1, 52, 1);
  result = (uint8_t *)a1[35];
  if ( result[64] == 0 )
  {
LABEL_4:
    if ( result[96] == 0 )
      return result;
    return (uint8_t *)G4_VCALL<int>(a1, 52, 3);
  }
LABEL_8:
  G4_VCALL<void>(a1, 52, 2);
  result = (uint8_t *)a1[35];
  if ( result[96] != 0 )
    return (uint8_t *)G4_VCALL<int>(a1, 52, 3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FFF10  (binary VA: 0x7fff10)
// Original: sub_7FFF10
// ----------------------------------------------------------------------------
bool sub_7FFF10(int a1, int a2, uint32_t *a3)
{
  void *v3;

  if ( a2 == 0 )
    return false;
  if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
  {
    sub_9C9CC0(&unk_20D4E60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
    __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
  }
  v3 = nullptr;
  if ( byte_20D4E64 == 0 )
    v3 = &unk_20D4E60;
  return sub_974E20(v3) != 0 && sub_7FA290(a2, a3, a1);
}

// ----------------------------------------------------------------------------
// Function: sub_800000  (binary VA: 0x800000)
// Original: sub_800000
// ----------------------------------------------------------------------------
char sub_800000(int a1, int a2)
{
  int v2;
  void *v3;
  typedef int _g4_t_v5;
  typedef __m128i _g4_t_v6;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v5)) > _g4_s0 ? (0u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (32u + sizeof(_g4_t_v6)) > _g4_s1 ? (32u + sizeof(_g4_t_v6)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 0u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 32u);

  LOBYTE(v2) = 0;
  v6 = *(__m128i *)(a1 + 108);
  if ( a2 != 0 )
  {
    if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
    {
      sub_9C9CC0(&unk_20D4E60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
      __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
    }
    v3 = nullptr;
    if ( byte_20D4E64 == 0 )
      v3 = &unk_20D4E60;
    v2 = sub_974E20(v3);
    if ( v2 != 0 )
      LOBYTE(v2) = sub_7FA290(a2, &v6, v5);
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_8000D0  (binary VA: 0x8000d0)
// Original: sub_8000D0
// ----------------------------------------------------------------------------
char sub_8000D0(int a1, int a2)
{
  int v2;
  void *v3;
  typedef int _g4_t_v5;
  typedef __m128i _g4_t_v6;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v5)) > _g4_s0 ? (0u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (32u + sizeof(_g4_t_v6)) > _g4_s1 ? (32u + sizeof(_g4_t_v6)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 0u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 32u);

  LOBYTE(v2) = 0;
  v6 = *(__m128i *)(a1 + 124);
  if ( a2 != 0 )
  {
    if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
    {
      sub_9C9CC0(&unk_20D4E60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
      __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
    }
    v3 = nullptr;
    if ( byte_20D4E64 == 0 )
      v3 = &unk_20D4E60;
    v2 = sub_974E20(v3);
    if ( v2 != 0 )
      LOBYTE(v2) = sub_7FA290(a2, &v6, v5);
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_800320  (binary VA: 0x800320)
// Original: sub_800320
// ----------------------------------------------------------------------------
int sub_800320(uint32_t *a1)
{
  float v1; // xmm3_4
  float v2; // xmm1_4
  float v3; // xmm2_4
  int v4;
  float v5; // xmm0_4
  int result;
  int v7;
  typedef int _g4_t_v8;
  typedef int _g4_t_v9;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (8u + sizeof(_g4_t_v8)) > _g4_s0 ? (8u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v9)) > _g4_s1 ? (12u + sizeof(_g4_t_v9)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);

  sub_B9D330(dword_20DDDC0, &v8, &v9);
  v1 = (float)(v9 >> 1);
  v2 = (float)(100 * (v9 >> 1)) * 0.01f;
  v3 = (float)(v8 >> 1);
  v4 = (int)(float)(v1 - v2);
  v5 = (float)(100 * (v8 >> 1)) * 0.01f;
  result = (int)(float)(v2 + v1);
  a1[28] = v4;
  a1[30] = result;
  a1[32] = v4;
  a1[34] = result;
  v7 = (int)(float)(v5 + v3);
  a1[27] = (int)(float)(v3 - v5);
  a1[29] = v7;
  a1[31] = (int)(float)(v3 - v5);
  a1[33] = v7;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_8003F0  (binary VA: 0x8003f0)
// Original: sub_8003F0
// ----------------------------------------------------------------------------
uint32_t * sub_8003F0(uint8_t *a1, int a2)
{
  uint32_t *result;
  int v3;
  float *v4;
  int v5;
  int v6;
  uint32_t **v7;
  float v8;

  if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
  {
    sub_9C9CC0(&unk_20D4E60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
    __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
  }
  result = nullptr;
  if ( byte_20D4E64 == 0 )
    result = (uint32_t *)(&unk_20D4E60);
  if ( result[5] != 0 )
  {
    result = (uint32_t *)G4_VCALL<int>(a1, 40);
    if ( (uint8_t)(uintptr_t)(result) == 0 )
    {
      result = *(uint32_t **)(a2 + 16);
      if ( *(uint32_t **)(a2 + 12) != result )
      {
        if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
        {
          sub_7D7730((int)(uintptr_t)(&unk_20D2D60));
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
          __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
        }
        v4 = nullptr;
        if ( byte_20D2D64 == 0 )
          v4 = (float *)&unk_20D2D60;
        v8 = v4[11];
        v5 = sub_8F0680(v3);
        v6 = G4_VCALL<int>(v5, 428);
        if ( sub_5B1BB0(v6) )
        {
          if ( byte_20D32F8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D32F8) != 0 )
          {
            sub_A728F0(&unk_20D3300);
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D32F8);
            __cxa_atexit((void (*)(void *))sub_545B10, &unk_20D3300, &unk_20D1280);
          }
          if ( dword_20D3350 == 3 )
            v8 = v8 * 0.25;
        }
        if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
        {
          sub_9C9CC0(&unk_20D4E60);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
          __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
        }
        v7 = nullptr;
        if ( byte_20D4E64 == 0 )
          v7 = (uint32_t **)&unk_20D4E60;
        result = (uint32_t *)(*(int (**)(uint32_t *, uint32_t, uint32_t))(*v7[5] + 40))(
                             v7[5],
                             (float)*(int16_t *)(a2 + 20) * v8,
                             (float)*(int16_t *)(a2 + 22) * v8);
        a1[152] = 1;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_8006A0  (binary VA: 0x8006a0)
// Original: sub_8006A0
// ----------------------------------------------------------------------------
uint32_t * sub_8006A0()
{
  char v0;
  uint32_t *result;
  uint32_t **v2;

  if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
  {
    sub_9C9CC0(&unk_20D4E60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
    __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
  }
  v0 = byte_20D4E64;
  result = nullptr;
  if ( byte_20D4E64 == 0 )
    result = (uint32_t *)(&unk_20D4E60);
  if ( result[5] != 0 )
  {
    if ( byte_20D4E40 == 0 )
    {
      if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
      {
        sub_9C9CC0(&unk_20D4E60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
        __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
      }
      v0 = byte_20D4E64;
    }
    result = nullptr;
    if ( v0 == 0 )
      result = (uint32_t *)(&unk_20D4E60);
    if ( result[5] != 0 )
    {
      if ( byte_20D4E40 == 0 )
      {
        if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
        {
          sub_9C9CC0(&unk_20D4E60);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
          __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
        }
        v0 = byte_20D4E64;
      }
      v2 = nullptr;
      if ( v0 == 0 )
        v2 = (uint32_t **)&unk_20D4E60;
      return (uint32_t *)(*(int (**)(uint32_t *))(*v2[5] + 44))(v2[5]);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_800830  (binary VA: 0x800830)
// Original: sub_800830
// ----------------------------------------------------------------------------
void sub_800830()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_800840  (binary VA: 0x800840)
// Original: sub_800840
// ----------------------------------------------------------------------------
void sub_800840(uint32_t *a1)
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
  int v21; // kr04_4
  int v22;
  int v23;

  v1 = a1[3];
  if ( v1 != 0 )
  {
    v2 = *(uint32_t *)(v1 + 4);
    v3 = -1;
    if ( a1[39] != 0 )
    {
      if ( v2 != 0 )
      {
        v3 = G4_VCALL<int>(v2, 76, "height", a1 + 6, "bg", 0);
        v1 = a1[3];
      }
      a1[38] = v3;
      v4 = *(uint32_t *)(v1 + 4);
      v5 = 0;
      if ( v4 != 0 )
      {
        v6 = G4_VCALL<int>(v4, 76, "height", a1 + 6, "SlideButton_mc", 0);
        v1 = a1[3];
        v5 = v6 / 2;
      }
      a1[33] = v5;
      v7 = *(uint32_t *)(v1 + 4);
      v8 = -1;
      if ( v7 != 0 )
      {
        v8 = G4_VCALL<int>(v7, 76, "y", a1 + 6, 0, 0);
        v5 = a1[33];
        v1 = a1[3];
      }
      v9 = a1[38];
      a1[31] = v8;
      v10 = v8 + v9;
      a1[26] = v8 - v5;
      v11 = a1[39];
      v12 = v10 - v5;
      a1[28] = v12;
      a1[27] = v12;
      v13 = a1[29];
      if ( v11 == 0 )
      {
LABEL_10:
        v14 = *(uint32_t *)(v1 + 4);
        if ( v14 != 0 )
          G4_VCALL<void>(v14, 40, "x", (float)(v13 - a1[30]), a1 + 6, "SlideButton_mc");
LABEL_12:
        a1[29] = v13;
        return;
      }
    }
    else
    {
      if ( v2 != 0 )
      {
        v3 = G4_VCALL<int>(v2, 76, "width", a1 + 6, "bg", 0);
        v1 = a1[3];
      }
      a1[38] = v3;
      v15 = *(uint32_t *)(v1 + 4);
      v16 = 0;
      if ( v15 != 0 )
      {
        v17 = (*(int (**)(uint32_t, const char *, uint32_t *, const char *, uint32_t))(*(uint32_t *)v15 + 76))(
                *(uint32_t *)(v1 + 4),
                "width",
                a1 + 6,
                "SlideButton_mc",
                0);
        v1 = a1[3];
        v16 = v17 / 2;
      }
      a1[32] = v16;
      v18 = *(uint32_t *)(v1 + 4);
      v19 = -1;
      if ( v18 != 0 )
      {
        v19 = G4_VCALL<int>(v18, 76, "x", a1 + 6, 0, 0);
        v1 = a1[3];
      }
      a1[30] = v19;
      v20 = a1[38];
      a1[27] = v20;
      a1[26] = 0;
      v21 = v20;
      v22 = a1[39];
      v13 = v21 / 2;
      a1[28] = v21 / 2;
      a1[29] = v21 / 2;
      if ( v22 == 0 )
        goto LABEL_10;
    }
    v23 = *(uint32_t *)(v1 + 4);
    if ( v23 != 0 )
      G4_VCALL<void>(v23, 40, "y", (float)(v13 - a1[31]), a1 + 6, "SlideButton_mc");
    goto LABEL_12;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_800AD0  (binary VA: 0x800ad0)
// Original: sub_800AD0
// ----------------------------------------------------------------------------
int sub_800AD0(int a1, int a2, char *a3, int a4)
{
  int v4;
  int v5;
  int result;

  sub_7F60A0(a1, a2, a3, 1, 1, (uint8_t *)&dword_0 + 1);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205AE08);
  *(uint32_t *)(a1 + 4) = ((uint32_t)(uintptr_t)&off_205AE74);
  *(uint32_t *)(a1 + 144) = 1065353216;
  *(uint32_t *)(a1 + 148) = 1065353216;
  *(uint32_t *)(a1 + 136) = 0;
  *(uint32_t *)(a1 + 140) = 0;
  *(uint32_t *)(a1 + 156) = a4;
  *(uint32_t *)(a1 + 160) = 0;
  *(uint32_t *)(a1 + 104) = 0;
  *(uint32_t *)(a1 + 108) = 0;
  *(uint32_t *)(a1 + 112) = 0;
  *(uint32_t *)(a1 + 116) = 0;
  *(uint32_t *)(a1 + 128) = 0;
  *(uint32_t *)(a1 + 132) = 0;
  *(uint32_t *)(a1 + 152) = 0;
  *(uint32_t *)(a1 + 164) = 0;
  *(uint32_t *)(a1 + 168) = 0;
  *(uint8_t *)(a1 + 172) = 0;
  *(uint8_t *)(a1 + 173) = 0;
  sub_800840((uint32_t *)a1);
  v4 = *(uint32_t *)(a1 + 112);
  v5 = v4 + *(uint32_t *)(a1 + 132);
  result = *(uint32_t *)(a1 + 128) + v4;
  *(uint32_t *)(a1 + 164) = result;
  *(uint32_t *)(a1 + 168) = v5;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_800BE0  (binary VA: 0x800be0)
// Original: sub_800BE0
// ----------------------------------------------------------------------------
int sub_800BE0(uint32_t *a1, int a2, int a3)
{
  int result;

  if ( a2 != 0 )
  {
    result = *(uint32_t *)(a1[3] + 4);
    if ( result != 0 )
      result = G4_VCALL<int>(result, 40, "y", (float)(a3 - a1[31]), a1 + 6, "SlideButton_mc");
  }
  else
  {
    result = *(uint32_t *)(a1[3] + 4);
    if ( result != 0 )
      result = G4_VCALL<int>(result, 40, "x", (float)(a3 - a1[30]), a1 + 6, "SlideButton_mc");
  }
  a1[29] = a3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_800CB0  (binary VA: 0x800cb0)
// Original: sub_800CB0
// ----------------------------------------------------------------------------
int sub_800CB0(int a1, float a2)
{
  int result;
  int v3;
  int v4;
  int v5;
  float v6; // xmm0_4

  result = a1;
  v3 = *(uint32_t *)(a1 + 112);
  v4 = v3 + *(uint32_t *)(a1 + 128);
  v5 = *(uint32_t *)(a1 + 132) + v3;
  v6 = fminf(fmaxf(a2, 0.0), 1.0);
  if ( *(uint32_t *)(a1 + 156) != 0 )
    v5 = (int)(float)((float)((float)v5 + 0.5) - (float)((float)(*(uint32_t *)(a1 + 108) - *(uint32_t *)(a1 + 104)) * v6));
  else
    v4 = (int)(float)((float)((float)v4 + 0.5) - (float)((float)(*(uint32_t *)(a1 + 108) - *(uint32_t *)(a1 + 104)) * v6));
  *(uint32_t *)(a1 + 164) = v4;
  *(uint32_t *)(a1 + 168) = v5;
  *(float *)(a1 + 160) = v6;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_800D50  (binary VA: 0x800d50)
// Original: sub_800D50
// ----------------------------------------------------------------------------
long double sub_800D50(int a1)
{
  return *(float *)(a1 + 160);
}



// ============================================================================
// Address:   0x800d60 (size: 96 bytes)
// Symbol:    sub_800D60
// Demangled: sub_800D60
// ============================================================================
int (**sub_800D60(uint32_t *a1, int a2, char *a3))(int)
{
  sub_7F60A0((int)(uintptr_t)(a1), a2, a3, 1, 1, nullptr);
  *a1 = (uint32_t)(uintptr_t)(&off_205AE88);
  a1[1] = ((uint32_t)(uintptr_t)&off_205AEF4);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_205AEF4));
}


// ============================================================================
// Address:   0x800dc0 (size: 99 bytes)
// Symbol:    sub_800DC0
// Demangled: sub_800DC0
// ============================================================================
int (**sub_800DC0(uint32_t *a1, int a2, char *a3, char a4, char a5, uint8_t a6))(int)
{
  sub_7F60A0((int)(uintptr_t)(a1), a2, a3, a4, a5, (char *)a6);
  *a1 = (uint32_t)(uintptr_t)(&off_205AF08);
  a1[1] = ((uint32_t)(uintptr_t)&off_205AF74);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_205AF74));
}


// ============================================================================
// Address:   0x800e30 (size: 96 bytes)
// Symbol:    sub_800E30
// Demangled: sub_800E30
// ============================================================================
int (**sub_800E30(uint32_t *a1, int a2, char *a3))(int)
{
  sub_7F60A0((int)(uintptr_t)(a1), a2, a3, 1, 1, (uint8_t *)&dword_0 + 1);
  *a1 = (uint32_t)(uintptr_t)(&off_205AF88);
  a1[1] = ((uint32_t)(uintptr_t)&off_205AFF4);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_205AFF4));
}


// ============================================================================
// Address:   0x800e90 (size: 100 bytes)
// Symbol:    sub_800E90
// Demangled: sub_800E90
// ============================================================================
int (**sub_800E90(int a1, int a2, char *a3))(int)
{
  sub_7F60A0(a1, a2, a3, 0, 0, nullptr);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205B008);
  *(uint8_t *)(a1 + 101) = 1;
  *(uint32_t *)(a1 + 4) = ((uint32_t)(uintptr_t)&off_205B074);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_205B074));
}
// ----------------------------------------------------------------------------
// Function: sub_800F00  (binary VA: 0x800f00)
// Original: sub_800F00
// ----------------------------------------------------------------------------
int sub_800F00(uint32_t *a1, int a2, char *a3, int a4)
{
  int v4;
  int result;

  sub_7F60A0((int)(uintptr_t)(a1), a2, a3, 1, 1, (uint8_t *)&dword_0 + 1);
  a1[27] = -1;
  a1[26] = a4;
  *a1 = (uint32_t)(uintptr_t)(&off_205B088);
  a1[1] = ((uint32_t)(uintptr_t)&off_205B0F4);
  v4 = a1[3];
  a1[28] = 0;
  result = *(uint32_t *)(v4 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 40, "qty", 0, a1 + 6, 0);
  return result;
}



// ============================================================================
// Address:   0x800fa0 (size: 122 bytes)
// Symbol:    sub_800FA0
// Demangled: sub_800FA0
// ============================================================================
int (**sub_800FA0(int a1, int a2, char *a3, int a4, char a5))(int)
{
  sub_7F60A0(a1, a2, a3, 1, a5, (uint8_t *)&dword_0 + 1);
  *(uint32_t *)(a1 + 108) = -1;
  *(uint32_t *)(a1 + 104) = a4;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205B108);
  *(uint32_t *)(a1 + 112) = 0;
  *(uint32_t *)(a1 + 4) = ((uint32_t)(uintptr_t)&off_205B174);
  *(uint8_t *)(a1 + 116) = 0;
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_205B174));
}
// ----------------------------------------------------------------------------
// Function: sub_801020  (binary VA: 0x801020)
// Original: sub_801020
// ----------------------------------------------------------------------------
int sub_801020(int a1, float *a2, float a3, bool a4)
{
  gameswf::CharacterHandle::Self *v4;
  int result;
  float v6; // xmm0_4
  float v7; // xmm0_4
  typedef unsigned int _g4_t_v8;
  typedef unsigned int _g4_t_v9;
  typedef unsigned int _g4_t_v10;
  typedef uint16_t _g4_t_v11[6];
  typedef uint16_t _g4_t_v12[6];
  typedef uint16_t _g4_t_v13[6];
  typedef void *_g4_t_v14[8];
  typedef void *_g4_t_v15[8];
  typedef void *_g4_t_v16[8];
  enum : size_t {
    _g4_s0 = 256u,
    _g4_s1 = (12u + sizeof(_g4_t_v8)) > _g4_s0 ? (12u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v9)) > _g4_s1 ? (12u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v10)) > _g4_s2 ? (12u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_v11)) > _g4_s3 ? (48u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (60u + sizeof(_g4_t_v12)) > _g4_s4 ? (60u + sizeof(_g4_t_v12)) : _g4_s4,
    _g4_s6 = (72u + sizeof(_g4_t_v13)) > _g4_s5 ? (72u + sizeof(_g4_t_v13)) : _g4_s5,
    _g4_s7 = (84u + sizeof(_g4_t_v14)) > _g4_s6 ? (84u + sizeof(_g4_t_v14)) : _g4_s6,
    _g4_s8 = (116u + sizeof(_g4_t_v15)) > _g4_s7 ? (116u + sizeof(_g4_t_v15)) : _g4_s7,
    _g4_s9 = (148u + sizeof(_g4_t_v16)) > _g4_s8 ? (148u + sizeof(_g4_t_v16)) : _g4_s8
  };
  alignas(16) uint8_t _g4_sf[_g4_s9];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 12u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 48u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 60u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 72u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 84u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 116u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 148u);

  v4 = (gameswf::CharacterHandle::Self *)(a1 + 112);
  result = gameswf::CharacterHandle::opEq((gameswf::CharacterHandle::Self *)(a1 + 112), (gameswf::Character::Self *)nullptr);
  if ( (uint8_t)result == 0 )
  {
    gameswf::CharacterHandle::setVisible(v4, a4);
    result = a4;
    if ( a4 )
    {
      v11[0] = 2;
      *(double *)&v11[2] = a3;
      sub_776320((gameswf::String::Self *)v14, (gameswf::Self *)"radius");
      gameswf::CharacterHandle::setMember(v4, (const gameswf::String::Self *)v14, (const gameswf::ASValue::Self *)v11);
      if ( LOBYTE(v14[0]) == 0xFF && (HIBYTE(v14[4]) & 1) != 0 )
        gameswf::free_internal((gameswf::Self *)v14[3], v14[2], v8);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v11);
      v6 = *a2;
      v12[0] = 2;
      *(double *)&v12[2] = v6;
      sub_776320((gameswf::String::Self *)v15, (gameswf::Self *)"x");
      gameswf::CharacterHandle::setMember(v4, (const gameswf::String::Self *)v15, (const gameswf::ASValue::Self *)v12);
      if ( LOBYTE(v15[0]) == 0xFF && (HIBYTE(v15[4]) & 1) != 0 )
        gameswf::free_internal((gameswf::Self *)v15[3], v15[2], v9);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v12);
      v7 = a2[1];
      v13[0] = 2;
      *(double *)&v13[2] = v7;
      sub_776320((gameswf::String::Self *)v16, (gameswf::Self *)"y");
      gameswf::CharacterHandle::setMember(v4, (const gameswf::String::Self *)v16, (const gameswf::ASValue::Self *)v13);
      if ( LOBYTE(v16[0]) == 0xFF && (HIBYTE(v16[4]) & 1) != 0 )
        gameswf::free_internal((gameswf::Self *)v16[3], v16[2], v10);
      return gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v13);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_801230  (binary VA: 0x801230)
// Original: sub_801230
// ----------------------------------------------------------------------------
int sub_801230(int a1, uint32_t *a2)
{
  int v2;
  int v3;
  int v5;
  int v6;
  int v7;

  v2 = -1;
  if ( a2 != nullptr && *(uint32_t *)(a2[102] - 12) != 0 )
  {
    v3 = a2[101];
    if ( v3 != 0 && (*(int (**)(uint32_t))(*(uint32_t *)v3 + 28))(a2[101]) == 18 )
    {
      v5 = G4_VCALL<int>(a2, 196);
      if ( v5 >= 0 && v5 < (unsigned int)dword_20D9980 )
      {
        v6 = dword_20D9970;
        v7 = *(uint32_t *)(dword_20D9970 + 164 * v5 + 8);
        if ( v7 >= 0 && v7 < (unsigned int)dword_20D9A20 && *(uint32_t *)(dword_20D9A10 + 32 * v7 + 12) == 0 )
          return *(uint32_t *)(v6 + 164 * G4_VCALL<int>(a2, 196) + 24);
      }
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_801330  (binary VA: 0x801330)
// Original: sub_801330
// ----------------------------------------------------------------------------
int sub_801330(uint32_t *a1, int a2, char *a3, int a4, char a5)
{
  uint32_t *v5;
  int v6;
  uint32_t *v7;
  uint32_t *v8;
  size_t v9;
  char *v10;
  size_t v11;
  char *v12;
  size_t v13;
  char *v14;
  size_t v15;
  char *v16;
  size_t v17;
  char *v19;

  sub_7F60A0((int)(uintptr_t)(a1), a2, a3, 1, a5, (uint8_t *)&dword_0 + 1);
  a1[27] = -1;
  a1[26] = a4;
  *a1 = (uint32_t)(uintptr_t)(&off_205B228);
  a1[28] = 0;
  a1[1] = ((uint32_t)(uintptr_t)&off_205B294);
  a1[29] = 0;
  a1[30] = 10;
  v5 = (uint32_t *)sub_4EBC30(0x2Cu, 1);
  v6 = (int)(uintptr_t)(v5 + 1);
  *v5 = 10;
  v7 = v5 + 1;
  v8 = v5 + 11;
  do
    *v7++ = (uint32_t)(uintptr_t)(&dword_213B814);
  while ( v7 != v8 );
  a1[31] = v6;
  v19 = (char *)(uintptr_t)(off_20BBC10[0]);
  v9 = strlen(off_20BBC10[0]);
  g4_std_compat::string_assign(v6, v19, v9);
  v10 = (char *)(uintptr_t)(off_20BBC10[0]);
  v11 = strlen(off_20BBC10[0]);
  g4_std_compat::string_assign(a1[31] + 4, v10, v11);
  v12 = (char *)(uintptr_t)(off_20BBC0C[0]);
  v13 = strlen(off_20BBC0C[0]);
  g4_std_compat::string_assign(a1[31] + 8, v12, v13);
  v14 = (char *)(uintptr_t)(off_20BBC0C[0]);
  v15 = strlen(off_20BBC0C[0]);
  g4_std_compat::string_assign(a1[31] + 20, v14, v15);
  v16 = (char *)(uintptr_t)(off_20BBC00[0]);
  v17 = strlen(off_20BBC00[0]);
  return g4_std_compat::string_assign(a1[31] + 12, v16, v17);
}

// ----------------------------------------------------------------------------
// Function: sub_8014A0  (binary VA: 0x8014a0)
// Original: sub_8014A0
// ----------------------------------------------------------------------------
int sub_8014A0(uint32_t *a1, int a2, char *a3, int a4, char a5, uint8_t a6)
{
  sub_7F60A0((int)(uintptr_t)(a1), a2, a3, 1, a5, (char *)a6);
  *a1 = (uint32_t)(uintptr_t)(&off_205B2A8);
  a1[27] = -1;
  a1[1] = ((uint32_t)(uintptr_t)&off_205B314);
  a1[26] = a4;
  a1[28] = 0;
  return a4;
}

// ----------------------------------------------------------------------------
// Function: sub_801520  (binary VA: 0x801520)
// Original: sub_801520
// ----------------------------------------------------------------------------
int sub_801520(uint32_t *a1, int a2, char *a3)
{
  int result;
  int v4[3];

  sub_7F60A0((int)(uintptr_t)(a1), a2, a3, 1, 0, (uint8_t *)&dword_0 + 1);
  *a1 = (uint32_t)(uintptr_t)(&off_205B328);
  a1[1] = ((uint32_t)(uintptr_t)&off_205B394);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(a1 + 26), "WarningBloodyInnerGlow_mc", (int)(uintptr_t)(v4));
  result = dword_20D94A0;
  a1[27] = dword_20D94A0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_8015A0  (binary VA: 0x8015a0)
// Original: sub_8015A0
// ----------------------------------------------------------------------------
int sub_8015A0(int a1, uint8_t a2)
{
  int result;

  result = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 40, "frozen", (float)((float)0 * 65536.0) + (float)a2, a1 + 24, 0);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_801620  (binary VA: 0x801620)
// Original: sub_801620
// ----------------------------------------------------------------------------
int sub_801620(int a1, int a2, char *a3)
{
  int v3;
  int result;

  sub_7F60A0(a1, a2, a3, 1, 1, nullptr);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205B3A8);
  *(uint32_t *)(a1 + 104) = 0;
  *(uint32_t *)(a1 + 4) = ((uint32_t)(uintptr_t)&off_205B414);
  v3 = *(uint32_t *)(a1 + 12);
  *(uint32_t *)(a1 + 108) = -1;
  *(uint32_t *)(a1 + 112) = -1;
  *(uint8_t *)(a1 + 116) = 0;
  *(uint8_t *)(a1 + 117) = 1;
  result = *(uint32_t *)(v3 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 12, "Ammo_mc", 0, 0);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_8016C0  (binary VA: 0x8016c0)
// Original: sub_8016C0
// ----------------------------------------------------------------------------
int sub_8016C0(int a1, int a2)
{
  int result;
  bool v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  uint8_t v9;

  result = a2;
  *(uint32_t *)(a1 + 104) = a2;
  if ( a2 != 0 )
  {
    v3 = G4_VCALL<uint8_t>(a1, 40) == 0;
    v4 = *(uint32_t *)(a1 + 104);
    if ( v3 && v4 != 0 )
    {
      if ( (uint8_t)sub_5B1A00(*(uint32_t *)(a1 + 104)) != 0 )
        sub_7FA880(a1, v8);
      v4 = *(uint32_t *)(a1 + 104);
    }
    result = sub_5B1A00(v4);
    v5 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
    v6 = 0;
    if ( v5 != 0 )
    {
      v9 = result;
      G4_VCALL<void>(v5, 12, "Ammo_mc", (uint8_t)result, 0);
      result = v9;
      v6 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
    }
    v7 = 0;
    if ( (uint8_t)result != 0 )
    {
      result = *(uint32_t *)(a1 + 108);
      if ( result <= 0 && *(int *)(a1 + 112) <= 0 )
      {
        v7 = 1065353216;
        if ( *(uint8_t *)(a1 + 116) != 0 )
          v7 = 0;
      }
    }
    if ( v6 != 0 )
      return G4_VCALL<int>(v6, 40, "isOutOfAmmo", v7, a1 + 24, "weapons_list");
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_8017D0  (binary VA: 0x8017d0)
// Original: sub_8017D0
// ----------------------------------------------------------------------------
gameswf::Self * sub_8017D0(int *a1)
{
  gameswf::Self *result;

  result = (gameswf::Self *)G4_VCALL<int>(a1, 40);
  if ( (uint8_t)(uintptr_t)(result) == 0 )
  {
    result = (gameswf::Self *)a1[26];
    if ( result != nullptr )
    {
      result = (gameswf::Self *)sub_5B1A00(a1[26]);
      if ( (uint8_t)(uintptr_t)(result) != 0 )
        return sub_7FA880((int)(uintptr_t)(a1), (int)(uintptr_t)(a1));
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_801830  (binary VA: 0x801830)
// Original: sub_801830
// ----------------------------------------------------------------------------
void sub_801830(int a1, char *a2, int a3)
{
  int *v3;
  int *v4;
  int v5;
  uint32_t *v6;
  uint8_t v7[44];

  if ( a2 != nullptr && *a2 != 0 )
  {
    if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
    {
      sub_ADB4E0(&dword_20D4AC0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
      __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
    }
    v3 = nullptr;
    if ( byte_20D4AC4 == 0 )
      v3 = (int *)(&dword_20D4AC0);
    sub_AC4FE0((vox::EmitterHandle::Self *)v7, (int)(uintptr_t)(v3), (glf::Self *)"menu_pause", 1028443341);
    vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v7);
    if ( byte_20D34B0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D34B0) != 0 )
    {
      sub_5B54D0((int)(uintptr_t)(&dword_20D34C0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D34B0);
      __cxa_atexit((void (*)(void *))sub_5D43D0, &dword_20D34C0, &unk_20D1280);
    }
    v4 = nullptr;
    if ( byte_20D34C4 == 0 )
      v4 = (int *)(&dword_20D34C0);
    v5 = sub_5B5830(v4, a3);
    if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
    {
      sub_7D7730((int)(uintptr_t)(&unk_20D2D60));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
      __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
    }
    v6 = nullptr;
    if ( byte_20D2D64 == 0 )
      v6 = (uint32_t *)(&unk_20D2D60);
    sub_7A08C0(v6, a2, 1, v5, a3, -1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_801A50  (binary VA: 0x801a50)
// Original: sub_801A50
// ----------------------------------------------------------------------------
void sub_801A50(int a1)
{
  int v1;
  int *v2;
  int v3;
  char *v4;
  int v5;
  int v6;
  int v7;

  if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0(&dword_20D49A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D49A8 == 0 )
    v2 = (int *)(&dword_20D49A0);
  v3 = *(uint32_t *)(v2[3] + 112);
  if ( v3 != 0 && (*(uint8_t *)(v3 + 58) & 0x20) != 0 )
  {
    v4 = *(char **)(dword_20D92F0 + 368);
  }
  else
  {
    if ( *(uint8_t *)(a1 + 117) == 0 )
      goto LABEL_12;
    v7 = *(uint32_t *)(sub_8F0680(v1) + 1132);
    if ( v7 == 0 || G4_VCALL<int>(v7, 32) == 0 )
      goto LABEL_12;
    v4 = *(char **)(dword_20D92F0 + 32);
  }
  if ( v4 != nullptr && *v4 != 0 )
  {
    v5 = *(uint32_t *)(sub_8F0680(v1) + 1132);
    if ( v5 != 0 )
    {
      v6 = G4_VCALL<int>(v5, 32);
      if ( v6 != 0 )
        sub_801830(a1, v4, *(uint32_t *)(v6 + 492));
    }
  }
LABEL_12:
  *(uint8_t *)(a1 + 117) = 1;
}

// ----------------------------------------------------------------------------
// Function: sub_801BA0  (binary VA: 0x801ba0)
// Original: sub_801BA0
// ----------------------------------------------------------------------------
uint32_t * sub_801BA0(uint32_t *a1, int a2)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205B428);
  a1[1] = a2;
  return a1;
}



// ============================================================================
// Address:   0x801be0 (size: 27 bytes)
// Symbol:    sub_801BE0
// Demangled: sub_801BE0
// ============================================================================
int (***sub_801BE0(int a1))(uint32_t)
{
  int (***result)(uint32_t);

  result = *(int (****)(uint32_t))(a1 + 4);
  if ( result != nullptr )
    return (int (***)(uint32_t))(**result)(*(uint32_t *)(a1 + 4));
  return result;
}
// ----------------------------------------------------------------------------
// Function: sub_801C00  (binary VA: 0x801c00)
// Original: sub_801C00
// ----------------------------------------------------------------------------
int sub_801C00(int a1)
{
  int result;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    return (*(int (**)(uint32_t))(*(uint32_t *)result + 4))(*(uint32_t *)(a1 + 4));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_801C20  (binary VA: 0x801c20)
// Original: sub_801C20
// ----------------------------------------------------------------------------
int sub_801C20(int a1, int a2)
{
  int result;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 8, a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_801C50  (binary VA: 0x801c50)
// Original: sub_801C50
// ----------------------------------------------------------------------------
int sub_801C50(int a1, int a2, uint8_t a3, int a4)
{
  int result;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 12, a2, a3, a4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_801C90  (binary VA: 0x801c90)
// Original: sub_801C90
// ----------------------------------------------------------------------------
int sub_801C90(int a1, int a2, int a3)
{
  int v3;
  int result;

  v3 = *(uint32_t *)(a1 + 4);
  result = 0;
  if ( v3 != 0 )
    return G4_VCALL<int>(v3, 16, a2, a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_801CC0  (binary VA: 0x801cc0)
// Original: sub_801CC0
// ----------------------------------------------------------------------------
int sub_801CC0(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int result;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 20, a2, a3, a4, a5, a6);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_801D10  (binary VA: 0x801d10)
// Original: sub_801D10
// ----------------------------------------------------------------------------
int sub_801D10(int a1, int a2, uint8_t a3, int a4, int a5)
{
  int result;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 24, a2, a3, a4, a5);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_801D60  (binary VA: 0x801d60)
// Original: sub_801D60
// ----------------------------------------------------------------------------
int sub_801D60(int a1, int a2, int a3, int a4, uint8_t a5)
{
  int v5;

  v5 = *(uint32_t *)(a1 + 4);
  if ( v5 != 0 )
    return G4_VCALL<int>(v5, 76, a2, a3, a4, a5);
  else
    return -1;
}

// ----------------------------------------------------------------------------
// Function: sub_801DB0  (binary VA: 0x801db0)
// Original: sub_801DB0
// ----------------------------------------------------------------------------
int sub_801DB0(int a1, int a2, uint8_t a3, int a4, int a5)
{
  int result;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 80, a2, a3, a4, a5);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_801E00  (binary VA: 0x801e00)
// Original: sub_801E00
// ----------------------------------------------------------------------------
int sub_801E00(int a1, int a2, int a3, int a4)
{
  int result;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 48, a2, a3, a4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_801E40  (binary VA: 0x801e40)
// Original: sub_801E40
// ----------------------------------------------------------------------------
int sub_801E40(int a1, int a2, int a3)
{
  int result;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 28, a2, a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_801E70  (binary VA: 0x801e70)
// Original: sub_801E70
// ----------------------------------------------------------------------------
int sub_801E70(int a1, int a2, int a3, int a4, int a5)
{
  int result;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 52, a2, a3, a4, a5);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_801EB0  (binary VA: 0x801eb0)
// Original: sub_801EB0
// ----------------------------------------------------------------------------
int sub_801EB0(int a1, int a2, int a3, int a4, int a5, int a6, uint8_t a7)
{
  int result;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 32, a2, a3, a4, a5, a6, a7);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_801F00  (binary VA: 0x801f00)
// Original: sub_801F00
// ----------------------------------------------------------------------------
int sub_801F00(int a1, int a2, int a3, int a4, int a5, int a6, uint8_t a7)
{
  int result;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 36, a2, a3, a4, a5, a6, a7);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_801F50  (binary VA: 0x801f50)
// Original: sub_801F50
// ----------------------------------------------------------------------------
int sub_801F50(int a1, int a2, int a3, int a4)
{
  int result;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 56, a2, a3, a4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_801F90  (binary VA: 0x801f90)
// Original: sub_801F90
// ----------------------------------------------------------------------------
int sub_801F90(int a1, int a2, int a3, uint8_t a4, int a5)
{
  return (*(int (**)(uint32_t, int, int, uint32_t, int))(**(uint32_t **)(a1 + 4) + 60))(
           *(uint32_t *)(a1 + 4),
           a2,
           a3,
           a4,
           a5);
}

// ----------------------------------------------------------------------------
// Function: sub_801FD0  (binary VA: 0x801fd0)
// Original: sub_801FD0
// ----------------------------------------------------------------------------
int sub_801FD0(int a1, int a2)
{
  int result;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 64, a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_802000  (binary VA: 0x802000)
// Original: sub_802000
// ----------------------------------------------------------------------------
int sub_802000()
{
  char *v0;
  uint32_t *v1;

  v0 = *(char **)(dword_20D92F0 + 152);
  if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
  {
    sub_7D7730((int)(uintptr_t)(&unk_20D2D60));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
    __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D2D64 == 0 )
    v1 = (uint32_t *)(&unk_20D2D60);
  sub_7A08C0(v1, v0, 1, -1, -1, -1);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_8020E0  (binary VA: 0x8020e0)
// Original: sub_8020E0
// ----------------------------------------------------------------------------
int sub_8020E0(uint32_t *a1)
{
  int v1;
  int result;

  *a1 = ((uint32_t)(uintptr_t)&off_205B6A8);
  gameswf::FlashFX::Construct((gameswf::FlashFX::Self *)(a1 + 1));
  *a1 = (uint32_t)(uintptr_t)(&off_205B448);
  a1[86] = ((uint32_t)(uintptr_t)&off_205B4FC);
  a1[97] = (uint32_t)(uintptr_t)(a1 + 95);
  a1[98] = (uint32_t)(uintptr_t)(a1 + 95);
  a1[103] = (uint32_t)(uintptr_t)(a1 + 101);
  a1[104] = (uint32_t)(uintptr_t)(a1 + 101);
  a1[109] = (uint32_t)(uintptr_t)(a1 + 107);
  a1[110] = (uint32_t)(uintptr_t)(a1 + 107);
  a1[115] = (uint32_t)(uintptr_t)(a1 + 113);
  a1[116] = (uint32_t)(uintptr_t)(a1 + 113);
  a1[118] = 0;
  a1[119] = 0;
  a1[1] = ((uint32_t)(uintptr_t)&off_205B4A4);
  a1[95] = 0;
  a1[96] = 0;
  a1[99] = 0;
  a1[101] = 0;
  a1[102] = 0;
  a1[105] = 0;
  a1[107] = 0;
  a1[108] = 0;
  a1[111] = 0;
  a1[113] = 0;
  a1[114] = 0;
  a1[117] = 0;
  a1[120] = 0;
  a1[121] = 1114636288;
  a1[122] = 1114636288;
  a1[123] = 1120403456;
  a1[124] = 1132593152;
  result = sub_B97E20(v1);
  a1[120] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_802230  (binary VA: 0x802230)
// Original: sub_802230
// ----------------------------------------------------------------------------
void sub_802230(uint32_t *a1, int a2, int a3)
{
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  int v7;
  int v8;
  typedef int _g4_t_v9;
  typedef int _g4_t_v10[2];
  typedef uint8_t _g4_t_v11[64];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (12u + sizeof(_g4_t_v9)) > _g4_s0 ? (12u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v10)) > _g4_s1 ? (20u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v11)) > _g4_s2 ? (28u + sizeof(_g4_t_v11)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 20u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 28u);

  v3 = (uint32_t *)a1[102];
  if ( v3 != nullptr )
  {
    v4 = a1 + 101;
    v5 = (uint32_t *)a1[102];
    v6 = a1 + 101;
    do
    {
      while ( v5[4] >= a2 )
      {
        v6 = v5;
        v5 = (uint32_t *)v5[2];
        if ( v5 == nullptr )
          goto LABEL_6;
      }
      v5 = (uint32_t *)v5[3];
    }
    while ( v5 != nullptr );
LABEL_6:
    if ( v4 != v6 && v6[4] <= a2 )
    {
      v7 = (int)(uintptr_t)(a1 + 101);
      do
      {
        while ( v3[4] >= a2 )
        {
          v7 = (int)(uintptr_t)(v3);
          v3 = (uint32_t *)v3[2];
          if ( v3 == nullptr )
            goto LABEL_12;
        }
        v3 = (uint32_t *)v3[3];
      }
      while ( v3 != nullptr );
LABEL_12:
      if ( v4 == (uint32_t *)v7 || *(uint32_t *)(v7 + 16) > a2 )
      {
        v10[0] = a2;
        v10[1] = 0;
        sub_7F9E00(&v9, a1 + 100, v7, v10);
        v7 = v9;
      }
      v8 = *(uint32_t *)(v7 + 20);
      if ( v8 != 0 )
      {
        sub_819790(v11, v8);
        gameswf::CharacterHandle::opAssign(a3, (gameswf::CharacterHandle::Self *)v11);
        gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v11);
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_802320  (binary VA: 0x802320)
// Original: sub_802320
// ----------------------------------------------------------------------------
int sub_802320(int a1, int a2, int a3, uint8_t a4)
{
  int result;
  uint32_t *v5;
  int v6;
  int v7;
  int v8;
  typedef int _g4_t_v9;
  typedef int _g4_t_v10[2];
  typedef uint8_t _g4_t_v11[64];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (12u + sizeof(_g4_t_v9)) > _g4_s0 ? (12u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v10)) > _g4_s1 ? (20u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v11)) > _g4_s2 ? (28u + sizeof(_g4_t_v11)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 20u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 28u);

  result = a4;
  v5 = *(uint32_t **)(a1 + 408);
  if ( v5 != nullptr )
  {
    v6 = a1 + 404;
    result = *(uint32_t *)(a1 + 408);
    v7 = a1 + 404;
    do
    {
      while ( *(uint32_t *)(result + 16) >= a2 )
      {
        v7 = result;
        result = *(uint32_t *)(result + 8);
        if ( result == 0 )
          goto LABEL_6;
      }
      result = *(uint32_t *)(result + 12);
    }
    while ( result != 0 );
LABEL_6:
    if ( v6 != v7 && *(uint32_t *)(v7 + 16) <= a2 )
    {
      result = a1 + 404;
      do
      {
        while ( v5[4] >= a2 )
        {
          result = (int)(uintptr_t)(v5);
          v5 = (uint32_t *)v5[2];
          if ( v5 == nullptr )
            goto LABEL_12;
        }
        v5 = (uint32_t *)v5[3];
      }
      while ( v5 != nullptr );
LABEL_12:
      if ( v6 == result || *(uint32_t *)(result + 16) > a2 )
      {
        v10[0] = a2;
        v10[1] = 0;
        sub_7F9E00(&v9, (uint32_t *)(a1 + 400), result, v10);
        result = v9;
      }
      v8 = *(uint32_t *)(result + 20);
      if ( v8 != 0 )
      {
        sub_819790(v11, a3);
        gameswf::CharacterHandle::opAssign(v8, (gameswf::CharacterHandle::Self *)v11);
        gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v11);
        result = a4;
        *(uint8_t *)(v8 + 36) = a4;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_802420  (binary VA: 0x802420)
// Original: sub_802420
// ----------------------------------------------------------------------------
uint32_t * sub_802420(uint32_t *a1, int a2)
{
  uint32_t *result;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  int v7;
  typedef int _g4_t_v8[3];
  typedef int _g4_t_v9[5];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v8)) > _g4_s0 ? (12u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v9)) > _g4_s1 ? (24u + sizeof(_g4_t_v9)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 24u);

  result = nullptr;
  v3 = (uint32_t *)a1[102];
  if ( v3 != nullptr )
  {
    v4 = a1 + 101;
    result = (uint32_t *)a1[102];
    v5 = a1 + 101;
    do
    {
      while ( result[4] >= a2 )
      {
        v5 = result;
        result = (uint32_t *)result[2];
        if ( result == nullptr )
          goto LABEL_6;
      }
      result = (uint32_t *)result[3];
    }
    while ( result != nullptr );
LABEL_6:
    if ( v4 == v5 )
    {
      return nullptr;
    }
    else if ( v5[4] <= a2 )
    {
      v6 = (int)(uintptr_t)(a1 + 101);
      do
      {
        while ( v3[4] >= a2 )
        {
          v6 = (int)(uintptr_t)(v3);
          v3 = (uint32_t *)v3[2];
          if ( v3 == nullptr )
            goto LABEL_12;
        }
        v3 = (uint32_t *)v3[3];
      }
      while ( v3 != nullptr );
LABEL_12:
      if ( v4 == (uint32_t *)v6 || *(uint32_t *)(v6 + 16) > a2 )
      {
        v9[0] = a2;
        v9[1] = 0;
        sub_7F9E00(v8, a1 + 100, v6, v9);
        v6 = v8[0];
      }
      v7 = *(uint32_t *)(v6 + 20);
      result = nullptr;
      if ( v7 != 0 )
        return (uint32_t *)*(uint8_t *)(v7 + 36);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_8024E0  (binary VA: 0x8024e0)
// Original: sub_8024E0
// ----------------------------------------------------------------------------
int sub_8024E0(int a1)
{
  int v1;
  int v2;

  v1 = *(uint32_t *)(a1 + 412);
  if ( v1 == a1 + 404 )
    return 0;
  while ( 1 )
  {
    v2 = *(uint32_t *)(v1 + 20);
    if ( v2 != 0 && *(uint8_t *)(v2 + 36) != 0 )
      break;
    v1 = sub_1904890(v1);
    if ( v1 == a1 + 404 )
      return 0;
  }
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_802540  (binary VA: 0x802540)
// Original: sub_802540
// ----------------------------------------------------------------------------
int sub_802540(int a1, gameswf::CharacterHandle::Self *a2)
{
  int v2;
  int Name;
  char *v4;
  int v5;
  int v6;
  int v7;
  int v8;
  typedef int _g4_t_v10;
  typedef char *_g4_t_v11;
  typedef int _g4_t_v12[4];
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef uint8_t _g4_t_v16[4];
  typedef int _g4_t_v17;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (4u + sizeof(_g4_t_v10)) > _g4_s0 ? (4u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v11)) > _g4_s1 ? (8u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v12)) > _g4_s2 ? (12u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (30u + sizeof(_g4_t_v13)) > _g4_s3 ? (30u + sizeof(_g4_t_v13)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v14)) > _g4_s4 ? (32u + sizeof(_g4_t_v14)) : _g4_s4,
    _g4_s6 = (36u + sizeof(_g4_t_v15)) > _g4_s5 ? (36u + sizeof(_g4_t_v15)) : _g4_s5,
    _g4_s7 = (40u + sizeof(_g4_t_v16)) > _g4_s6 ? (40u + sizeof(_g4_t_v16)) : _g4_s6,
    _g4_s8 = (44u + sizeof(_g4_t_v17)) > _g4_s7 ? (44u + sizeof(_g4_t_v17)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 4u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 30u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 32u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 36u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 40u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 44u);

  v2 = 0;
  if ( (uint8_t)gameswf::CharacterHandle::isValid(a2) != 0 )
  {
    Name = (int)(uintptr_t)(gameswf::CharacterHandle::getName(a2));
    if ( *(uint8_t *)Name == 0xFF )
      v4 = *(char **)(Name + 12);
    else
      v4 = (char *)(Name + 1);
    v11 = v4;
    v10 = a1 + 380;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v14), v4, (int)(uintptr_t)(&v13));
    v5 = a1 + 380;
    v6 = *(uint32_t *)(a1 + 384);
    if ( v6 != 0 )
    {
      do
      {
        while ( (int)g4_std::string::compare_str(v6 + 16, &v14) >= 0 )
        {
          v5 = v6;
          v6 = *(uint32_t *)(v6 + 8);
          if ( v6 == 0 )
            goto LABEL_9;
        }
        v6 = *(uint32_t *)(v6 + 12);
      }
      while ( v6 != 0 );
LABEL_9:
      if ( v10 == v5 )
      {
        v5 = a1 + 380;
      }
      else if ( (int)g4_std::string::compare_str(&v14, v5 + 16) < 0 )
      {
        v5 = a1 + 380;
      }
    }
    v2 = 0;
    g4_std::string::Destroy(&v14);
    if ( v10 != v5 )
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v15), v11, (int)(uintptr_t)(&v13) + 1);
      v7 = a1 + 380;
      v8 = *(uint32_t *)(a1 + 384);
      if ( v8 == 0 )
        goto LABEL_20;
      do
      {
        while ( (int)g4_std::string::compare_str(v8 + 16, &v15) >= 0 )
        {
          v7 = v8;
          v8 = *(uint32_t *)(v8 + 8);
          if ( v8 == 0 )
            goto LABEL_18;
        }
        v8 = *(uint32_t *)(v8 + 12);
      }
      while ( v8 != 0 );
LABEL_18:
      if ( v10 == v7 || (int)g4_std::string::compare_str(&v15, v7 + 16) < 0 )
      {
LABEL_20:
        g4_std::string::construct_copy(v16, &v15);
        v17 = 0;
        sub_7F98B0(v12, (uint32_t *)(a1 + 376), v7, (int)(uintptr_t)(v16));
        v7 = v12[0];
        g4_std::string::Destroy(v16);
      }
      v2 = *(uint32_t *)(v7 + 20);
      g4_std::string::Destroy(&v15);
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_8026F0  (binary VA: 0x8026f0)
// Original: sub_8026F0
// ----------------------------------------------------------------------------
gameswf::CharacterHandle::Self * sub_8026F0(gameswf::CharacterHandle::Self *a1, int a2, char *a3, char *a4)
{
  char *v4;
  int v5;
  int v6;
  int v8;
  typedef int _g4_t_v9;
  typedef int _g4_t_v10;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef uint8_t _g4_t_v13[4];
  typedef uint8_t _g4_t_v14[4];
  typedef int _g4_t_v15[9];
  typedef uint8_t _g4_t_v16[36];
  typedef uint8_t _g4_t_v17[36];
  typedef uint8_t _g4_t_v18[36];
  typedef uint8_t _g4_t_v19[64];
  enum : size_t {
    _g4_s0 = 320u,
    _g4_s1 = (8u + sizeof(_g4_t_v9)) > _g4_s0 ? (8u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (26u + sizeof(_g4_t_v10)) > _g4_s1 ? (26u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v11)) > _g4_s2 ? (28u + sizeof(_g4_t_v11)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v12)) > _g4_s3 ? (32u + sizeof(_g4_t_v12)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v13)) > _g4_s4 ? (36u + sizeof(_g4_t_v13)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v14)) > _g4_s5 ? (40u + sizeof(_g4_t_v14)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v15)) > _g4_s6 ? (44u + sizeof(_g4_t_v15)) : _g4_s6,
    _g4_s8 = (80u + sizeof(_g4_t_v16)) > _g4_s7 ? (80u + sizeof(_g4_t_v16)) : _g4_s7,
    _g4_s9 = (116u + sizeof(_g4_t_v17)) > _g4_s8 ? (116u + sizeof(_g4_t_v17)) : _g4_s8,
    _g4_s10 = (152u + sizeof(_g4_t_v18)) > _g4_s9 ? (152u + sizeof(_g4_t_v18)) : _g4_s9,
    _g4_s11 = (188u + sizeof(_g4_t_v19)) > _g4_s10 ? (188u + sizeof(_g4_t_v19)) : _g4_s10
  };
  alignas(16) uint8_t _g4_sf[_g4_s11];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 8u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 26u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 28u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 32u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 36u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 40u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 44u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 80u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 116u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 152u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 188u);

  if ( a3 != nullptr && *a3 != 0 )
  {
    v4 = (char *)&unk_1B15112;
    if ( a4 != nullptr )
      v4 = a4;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v12), v4, (int)(uintptr_t)(&v10) + 1);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v11), a3, (int)(uintptr_t)(&v10));
    g4_std::string::construct_copy(v13, &v11);
    g4_std::string::construct_copy(v14, &v12);
    g4_std::string::Destroy(&v11);
    g4_std::string::Destroy(&v12);
    v5 = *(uint32_t *)(a2 + 432);
    if ( v5 == 0 )
      goto LABEL_19;
    v9 = a2 + 428;
    do
    {
      while ( (int)g4_std::string::compare_str(v5 + 16, v13) >= 0
           && ((int)g4_std::string::compare_str(v13, v5 + 16) < 0 || (int)g4_std::string::compare_str(v5 + 20, v14) >= 0) )
      {
        v9 = v5;
        v5 = *(uint32_t *)(v5 + 8);
        if ( v5 == 0 )
          goto LABEL_12;
      }
      v5 = *(uint32_t *)(v5 + 12);
    }
    while ( v5 != 0 );
LABEL_12:
    if ( a2 + 428 == v9
      || (int)g4_std::string::compare_str(v13, v9 + 16) < 0
      || (int)g4_std::string::compare_str(v9 + 16, v13) >= 0 && (int)g4_std::string::compare_str(v14, v9 + 20) < 0 )
    {
LABEL_19:
      gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v16, nullptr);
      gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v15, (gameswf::Root::Self **)(uintptr_t)((uintptr_t)a2 + 4), (char *)(uintptr_t)a3, (gameswf::CharacterHandle::Self *)v16);
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v16);
      if ( a4 != nullptr && *a4 != 0 )
      {
        sub_819790(v17, v15);
        gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v18, (gameswf::Root::Self **)(uintptr_t)((uintptr_t)a2 + 4), (char *)(uintptr_t)a4, (gameswf::CharacterHandle::Self *)v17);
        gameswf::CharacterHandle::opAssign((int)(uintptr_t)(v15), (gameswf::CharacterHandle::Self *)v18);
        gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v18);
        gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v17);
      }
      if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v15) != 0 )
      {
        sub_819790(v19, v15);
        v8 = sub_7FC080((uint32_t *)(a2 + 424), (int)(uintptr_t)(v13));
        gameswf::CharacterHandle::opAssign(v8, (gameswf::CharacterHandle::Self *)v19);
        gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v19);
        sub_819790(a1, v15);
      }
      else
      {
        gameswf::CharacterHandle::Construct(a1, nullptr);
      }
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v15);
    }
    else
    {
      v6 = sub_7FC080((uint32_t *)(a2 + 424), (int)(uintptr_t)(v13));
      sub_819790(a1, v6);
    }
    g4_std::string::Destroy(v14);
    g4_std::string::Destroy(v13);
  }
  else
  {
    gameswf::CharacterHandle::Construct(a1, nullptr);
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_802A30  (binary VA: 0x802a30)
// Original: sub_802A30
// ----------------------------------------------------------------------------
void sub_802A30(uint32_t *a1, char *a2, int a3, char *a4)
{
  uint32_t *v4;
  bool v5;
  uint32_t *v6;
  int Name;
  char *v8;
  typedef uint32_t *_g4_t_v9;
  typedef uint32_t *_g4_t_v10;
  typedef char *_g4_t_v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef uint8_t _g4_t_v15[64];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (4u + sizeof(_g4_t_v9)) > _g4_s0 ? (4u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v10)) > _g4_s1 ? (8u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v11)) > _g4_s2 ? (12u + sizeof(_g4_t_v11)) : _g4_s2,
    _g4_s4 = (18u + sizeof(_g4_t_v12)) > _g4_s3 ? (18u + sizeof(_g4_t_v12)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v13)) > _g4_s4 ? (20u + sizeof(_g4_t_v13)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v14)) > _g4_s5 ? (24u + sizeof(_g4_t_v14)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v15)) > _g4_s6 ? (28u + sizeof(_g4_t_v15)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 4u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 18u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 20u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 24u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 28u);

  sub_8026F0((gameswf::CharacterHandle::Self *)v15, (int)(uintptr_t)(a1), a2, a4);
  if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v15) != 0 )
  {
    if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v15) != 0 )
      sub_7FB320(a1, (gameswf::CharacterHandle::Self *)v15, 0);
    v11 = a4;
    if ( a4 == nullptr )
    {
      Name = (int)(uintptr_t)(gameswf::CharacterHandle::getName((gameswf::CharacterHandle::Self *)v15));
      if ( *(uint8_t *)Name == 0xFF )
        v8 = *(char **)(Name + 12);
      else
        v8 = (char *)(Name + 1);
      v11 = v8;
    }
    v10 = a1 + 95;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v13), v11, (int)(uintptr_t)(&v12));
    v4 = (uint32_t *)a1[96];
    v9 = a1 + 95;
    if ( v4 != nullptr )
    {
      do
      {
        while ( (int)g4_std::string::compare_str(v4 + 4, &v13) >= 0 )
        {
          v9 = v4;
          v4 = (uint32_t *)v4[2];
          if ( v4 == nullptr )
            goto LABEL_11;
        }
        v4 = (uint32_t *)v4[3];
      }
      while ( v4 != nullptr );
LABEL_11:
      if ( v10 == v9 )
      {
        v9 = a1 + 95;
      }
      else
      {
        v5 = (int)g4_std::string::compare_str(&v13, v9 + 4) < 0;
        v6 = a1 + 95;
        if ( !v5 )
          v6 = v9;
        v9 = v6;
      }
    }
    g4_std::string::Destroy(&v13);
    if ( v10 == v9 )
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v14), v11, (int)(uintptr_t)(&v12) + 1);
      *(uint32_t *)sub_7F9B40(a1 + 94, (int)(uintptr_t)(&v14)) = a3;
      g4_std::string::Destroy(&v14);
    }
  }
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v15);
}

// ----------------------------------------------------------------------------
// Function: sub_802BD0  (binary VA: 0x802bd0)
// Original: sub_802BD0
// ----------------------------------------------------------------------------
void sub_802BD0(int a1, char *a2, int a3, int a4, uint32_t *a5, uint32_t *a6, char a7)
{
  float v7; // xmm0_4
  typedef float _g4_t_v8[6];
  typedef uint8_t _g4_t_v9[36];
  typedef uint8_t _g4_t_v10[36];
  typedef uint8_t _g4_t_v11[36];
  typedef uint8_t _g4_t_v12[48];
  enum : size_t {
    _g4_s0 = 272u,
    _g4_s1 = (8u + sizeof(_g4_t_v8)) > _g4_s0 ? (8u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (32u + sizeof(_g4_t_v9)) > _g4_s1 ? (32u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (68u + sizeof(_g4_t_v10)) > _g4_s2 ? (68u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (104u + sizeof(_g4_t_v11)) > _g4_s3 ? (104u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (140u + sizeof(_g4_t_v12)) > _g4_s4 ? (140u + sizeof(_g4_t_v12)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 32u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 68u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 104u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 140u);

  if ( a7 != 0 )
  {
    sub_8026F0((gameswf::CharacterHandle::Self *)v10, a1, a2, nullptr);
    gameswf::CharacterHandle::getParent((gameswf::CharacterHandle::Self *)v9, (gameswf::CharacterHandle::Self *)v10);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v10);
  }
  else
  {
    sub_8026F0((gameswf::CharacterHandle::Self *)v11, a1, a2, nullptr);
    gameswf::CharacterHandle::getParent((gameswf::CharacterHandle::Self *)v12, (gameswf::CharacterHandle::Self *)v11);
    gameswf::CharacterHandle::getParent((gameswf::CharacterHandle::Self *)v9, (gameswf::CharacterHandle::Self *)v12);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v12);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v11);
  }
  if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v9) != 0 )
  {
    gameswf::CharacterHandle::getWorldMatrix((gameswf::CharacterHandle::Self *)v8, (gameswf::CharacterHandle::Self *)v9);
    v7 = (float)((float)(v8[3] * (float)a3) + v8[5]) + (float)(v8[4] * (float)a4);
    *a5 = (int)(float)((float)((float)((float)a3 * v8[0]) + v8[2]) + (float)((float)a4 * v8[1]));
    *a6 = (int)v7;
  }
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v9);
}

// ----------------------------------------------------------------------------
// Function: sub_802D90  (binary VA: 0x802d90)
// Original: sub_802D90
// ----------------------------------------------------------------------------
void sub_802D90(int a1, char *a2, int a3, int a4, uint32_t *a5, uint32_t *a6, char a7)
{
  float v7; // xmm0_4
  typedef float _g4_t_v8[6];
  typedef uint8_t _g4_t_v9[24];
  typedef uint8_t _g4_t_v10[36];
  typedef uint8_t _g4_t_v11[48];
  enum : size_t {
    _g4_s0 = 224u,
    _g4_s1 = (8u + sizeof(_g4_t_v8)) > _g4_s0 ? (8u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (32u + sizeof(_g4_t_v9)) > _g4_s1 ? (32u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (56u + sizeof(_g4_t_v10)) > _g4_s2 ? (56u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (92u + sizeof(_g4_t_v11)) > _g4_s3 ? (92u + sizeof(_g4_t_v11)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 32u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 56u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 92u);

  if ( a7 != 0 )
  {
    sub_8026F0((gameswf::CharacterHandle::Self *)v11, a1, a2, nullptr);
    gameswf::CharacterHandle::getParent((gameswf::CharacterHandle::Self *)v10, (gameswf::CharacterHandle::Self *)v11);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v11);
  }
  else
  {
    sub_8026F0((gameswf::CharacterHandle::Self *)v10, a1, a2, nullptr);
  }
  if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v10) != 0 )
  {
    memset(v8, 0, sizeof(v8));
    v8[0] = 1.0;
    v8[4] = 1.0;
    gameswf::CharacterHandle::getWorldMatrix((gameswf::CharacterHandle::Self *)v9, (gameswf::CharacterHandle::Self *)v10);
    gameswf::Matrix::setInverse((gameswf::Matrix::Self *)v8, (const gameswf::Matrix::Self *)v9);
    v7 = (float)((float)(v8[3] * (float)a3) + v8[5]) + (float)(v8[4] * (float)a4);
    *a5 = (int)(float)((float)((float)((float)a3 * v8[0]) + v8[2]) + (float)((float)a4 * v8[1]));
    *a6 = (int)v7;
  }
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v10);
}

// ----------------------------------------------------------------------------
// Function: sub_802F20  (binary VA: 0x802f20)
// Original: sub_802F20
// ----------------------------------------------------------------------------
void sub_802F20(int a1, float a2, float a3, char *a4, char *a5)
{
  typedef unsigned int _g4_t_v5;
  typedef unsigned int _g4_t_v6;
  typedef float _g4_t_v7;
  typedef float _g4_t_v8;
  typedef unsigned int _g4_t_v9;
  typedef double _g4_t_v10 __attribute__((aligned(1)));
  typedef unsigned int _g4_t_v11;
  typedef double _g4_t_v12;
  typedef uint8_t _g4_t_v13[8];
  typedef void *_g4_t_v14;
  typedef gameswf::Self *_g4_t_v15;
  typedef char _g4_t_v16;
  typedef uint8_t _g4_t_v17[8];
  typedef void *_g4_t_v18;
  typedef gameswf::Self *_g4_t_v19;
  typedef char _g4_t_v20;
  typedef uint8_t _g4_t_v21[44];
  typedef int *_g4_t_v22;
  enum : size_t {
    _g4_s0 = 256u,
    _g4_s1 = (8u + sizeof(_g4_t_v5)) > _g4_s0 ? (8u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v6)) > _g4_s1 ? (8u + sizeof(_g4_t_v6)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v7)) > _g4_s2 ? (24u + sizeof(_g4_t_v7)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v8)) > _g4_s3 ? (28u + sizeof(_g4_t_v8)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v9)) > _g4_s4 ? (40u + sizeof(_g4_t_v9)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v10)) > _g4_s5 ? (44u + sizeof(_g4_t_v10)) : _g4_s5,
    _g4_s7 = (52u + sizeof(_g4_t_v11)) > _g4_s6 ? (52u + sizeof(_g4_t_v11)) : _g4_s6,
    _g4_s8 = (56u + sizeof(_g4_t_v12)) > _g4_s7 ? (56u + sizeof(_g4_t_v12)) : _g4_s7,
    _g4_s9 = (64u + sizeof(_g4_t_v13)) > _g4_s8 ? (64u + sizeof(_g4_t_v13)) : _g4_s8,
    _g4_s10 = (72u + sizeof(_g4_t_v14)) > _g4_s9 ? (72u + sizeof(_g4_t_v14)) : _g4_s9,
    _g4_s11 = (76u + sizeof(_g4_t_v15)) > _g4_s10 ? (76u + sizeof(_g4_t_v15)) : _g4_s10,
    _g4_s12 = (83u + sizeof(_g4_t_v16)) > _g4_s11 ? (83u + sizeof(_g4_t_v16)) : _g4_s11,
    _g4_s13 = (96u + sizeof(_g4_t_v17)) > _g4_s12 ? (96u + sizeof(_g4_t_v17)) : _g4_s12,
    _g4_s14 = (104u + sizeof(_g4_t_v18)) > _g4_s13 ? (104u + sizeof(_g4_t_v18)) : _g4_s13,
    _g4_s15 = (108u + sizeof(_g4_t_v19)) > _g4_s14 ? (108u + sizeof(_g4_t_v19)) : _g4_s14,
    _g4_s16 = (115u + sizeof(_g4_t_v20)) > _g4_s15 ? (115u + sizeof(_g4_t_v20)) : _g4_s15,
    _g4_s17 = (124u + sizeof(_g4_t_v21)) > _g4_s16 ? (124u + sizeof(_g4_t_v21)) : _g4_s16,
    _g4_s18 = (168u + sizeof(_g4_t_v22)) > _g4_s17 ? (168u + sizeof(_g4_t_v22)) : _g4_s17
  };
  alignas(16) uint8_t _g4_sf[_g4_s18];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 8u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 8u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 24u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 28u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 40u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 44u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 52u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 56u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 64u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 72u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 76u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 83u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 96u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 104u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 108u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 115u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 124u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 168u);

  v22 = &a1;
  v8 = a2;
  v7 = a3;
  sub_8026F0((gameswf::CharacterHandle::Self *)v21, a1, a4, a5);
  if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v21) != 0 )
  {
    LOWORD(v9) = 2;
    v10 = v8;
    sub_776320((gameswf::String::Self *)v13, (gameswf::Self *)"x");
    gameswf::CharacterHandle::setMember(
      (gameswf::CharacterHandle::Self *)v21,
      (const gameswf::String::Self *)v13,
      (const gameswf::ASValue::Self *)&v9);
    if ( v13[0] == 0xFF && (v16 & 1) != 0 )
      gameswf::free_internal(v15, v14, v5);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v9);
    LOWORD(v11) = 2;
    v12 = v7;
    sub_776320((gameswf::String::Self *)v17, (gameswf::Self *)"y");
    gameswf::CharacterHandle::setMember(
      (gameswf::CharacterHandle::Self *)v21,
      (const gameswf::String::Self *)v17,
      (const gameswf::ASValue::Self *)&v11);
    if ( v17[0] == 0xFF && (v20 & 1) != 0 )
      gameswf::free_internal(v19, v18, v6);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v11);
  }
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v21);
}

// ----------------------------------------------------------------------------
// Function: sub_8030C0  (binary VA: 0x8030c0)
// Original: sub_8030C0
// ----------------------------------------------------------------------------
void sub_8030C0(int a1, char *a2, float a3, char *a4)
{
  uint8_t v4[48];

  sub_8026F0((gameswf::CharacterHandle::Self *)v4, a1, a2, a4);
  if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v4) != 0 && a3 >= 0.0 )
    gameswf::CharacterHandle::setAlpha((gameswf::CharacterHandle::Self *)v4, a3);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v4);
}

// ----------------------------------------------------------------------------
// Function: sub_803140  (binary VA: 0x803140)
// Original: sub_803140
// ----------------------------------------------------------------------------
void sub_803140(int a1, char *a2, char a3, uint32_t *a4, char *a5)
{
  uint32_t *v5;
  typedef char _g4_t_v6;
  typedef uint32_t _g4_t_v7[7];
  typedef uint8_t _g4_t_v8[44];
  typedef int *_g4_t_v9;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (15u + sizeof(_g4_t_v6)) > _g4_s0 ? (15u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v7)) > _g4_s1 ? (16u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (44u + sizeof(_g4_t_v8)) > _g4_s2 ? (44u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (88u + sizeof(_g4_t_v9)) > _g4_s3 ? (88u + sizeof(_g4_t_v9)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 15u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 16u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 44u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 88u);

  v9 = &a1;
  v5 = a4;
  v6 = a3;
  sub_8026F0((gameswf::CharacterHandle::Self *)v8, a1, a2, a5);
  if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v8) != 0 )
  {
    if ( v6 != 0 )
      gameswf::CharacterHandle::getWorldBound((gameswf::CharacterHandle::Self *)v8, (gameswf::Rect::Self *)v7);
    else
      gameswf::CharacterHandle::getBound((gameswf::CharacterHandle::Self *)v8, (gameswf::Rect::Self *)v7);
    *v5 = v7[0];
    v5[1] = v7[2];
    v5[2] = v7[1];
    v5[3] = v7[3];
  }
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v8);
}

// ----------------------------------------------------------------------------
// Function: sub_803200  (binary VA: 0x803200)
// Original: sub_803200
// ----------------------------------------------------------------------------
int sub_803200(long double a1, int a2, gameswf::Self *a3, char *a4, char *a5, char a6)
{
  gameswf::Self *v6;
  int v7;
  typedef char _g4_t_v9;
  typedef uint8_t _g4_t_v10[12];
  typedef uint8_t _g4_t_v11[12];
  typedef unsigned int _g4_t_v12[4];
  typedef char _g4_t_v13;
  typedef unsigned int _g4_t_v14[4];
  typedef char _g4_t_v15;
  typedef uint8_t _g4_t_v16[36];
  typedef uint8_t _g4_t_v17[44];
  typedef int *_g4_t_v18;
  enum : size_t {
    _g4_s0 = 272u,
    _g4_s1 = (15u + sizeof(_g4_t_v9)) > _g4_s0 ? (15u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v10)) > _g4_s1 ? (24u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (36u + sizeof(_g4_t_v11)) > _g4_s2 ? (36u + sizeof(_g4_t_v11)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_v12)) > _g4_s3 ? (48u + sizeof(_g4_t_v12)) : _g4_s3,
    _g4_s5 = (67u + sizeof(_g4_t_v13)) > _g4_s4 ? (67u + sizeof(_g4_t_v13)) : _g4_s4,
    _g4_s6 = (80u + sizeof(_g4_t_v14)) > _g4_s5 ? (80u + sizeof(_g4_t_v14)) : _g4_s5,
    _g4_s7 = (99u + sizeof(_g4_t_v15)) > _g4_s6 ? (99u + sizeof(_g4_t_v15)) : _g4_s6,
    _g4_s8 = (104u + sizeof(_g4_t_v16)) > _g4_s7 ? (104u + sizeof(_g4_t_v16)) : _g4_s7,
    _g4_s9 = (140u + sizeof(_g4_t_v17)) > _g4_s8 ? (140u + sizeof(_g4_t_v17)) : _g4_s8,
    _g4_s10 = (184u + sizeof(_g4_t_v18)) > _g4_s9 ? (184u + sizeof(_g4_t_v18)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 15u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 24u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 36u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 48u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 67u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 80u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 99u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 104u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 140u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 184u);

  v18 = &a2;
  v6 = a3;
  v9 = a6;
  if ( a3 == nullptr )
    return -1;
  sub_8026F0((gameswf::CharacterHandle::Self *)v16, a2, a4, a5);
  if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v16) != 0 )
  {
    if ( v9 != 0 )
    {
      sub_776320((gameswf::String::Self *)v12, v6);
      gameswf::CharacterHandle::getParent((gameswf::CharacterHandle::Self *)v17, (gameswf::CharacterHandle::Self *)v16);
      gameswf::CharacterHandle::getMember((gameswf::CharacterHandle::Self *)v10, (const gameswf::String::Self *)v17, (gameswf::String::Self *)v12);
      a1 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)v10);
      v7 = (int)(double)a1;
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v10);
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v17);
      if ( LOBYTE(v12[0]) == 0xFF && (v13 & 1) != 0 )
        gameswf::free_internal((gameswf::Self *)v12[3], (void *)v12[2], (unsigned int)(uintptr_t)(v12));
    }
    else
    {
      sub_776320((gameswf::String::Self *)v14, v6);
      gameswf::CharacterHandle::getMember((gameswf::CharacterHandle::Self *)v11, (const gameswf::String::Self *)v16, (gameswf::String::Self *)v14);
      a1 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)v11);
      v7 = (int)(double)a1;
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v11);
      if ( LOBYTE(v14[0]) == 0xFF && (v15 & 1) != 0 )
        gameswf::free_internal((gameswf::Self *)v14[3], (void *)v14[2], (unsigned int)(uintptr_t)(v14));
    }
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v16);
  }
  else
  {
    v7 = -1;
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v16);
  }
  return v7;
}

// ----------------------------------------------------------------------------
// Function: sub_803420  (binary VA: 0x803420)
// Original: sub_803420
// ----------------------------------------------------------------------------
void sub_803420(int a1, gameswf::Self *a2, char *a3, char *a4, char *a5)
{
  gameswf::Self *v5;
  typedef unsigned int _g4_t_v6;
  typedef char *_g4_t_s;
  typedef uint16_t _g4_t_v8[6];
  typedef uint8_t _g4_t_v9[8];
  typedef void *_g4_t_v10;
  typedef gameswf::Self *_g4_t_v11;
  typedef char _g4_t_v12;
  typedef uint8_t _g4_t_v13[44];
  typedef int *_g4_t_v14;
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (8u + sizeof(_g4_t_v6)) > _g4_s0 ? (8u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_s)) > _g4_s1 ? (28u + sizeof(_g4_t_s)) : _g4_s1,
    _g4_s3 = (36u + sizeof(_g4_t_v8)) > _g4_s2 ? (36u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_v9)) > _g4_s3 ? (48u + sizeof(_g4_t_v9)) : _g4_s3,
    _g4_s5 = (56u + sizeof(_g4_t_v10)) > _g4_s4 ? (56u + sizeof(_g4_t_v10)) : _g4_s4,
    _g4_s6 = (60u + sizeof(_g4_t_v11)) > _g4_s5 ? (60u + sizeof(_g4_t_v11)) : _g4_s5,
    _g4_s7 = (67u + sizeof(_g4_t_v12)) > _g4_s6 ? (67u + sizeof(_g4_t_v12)) : _g4_s6,
    _g4_s8 = (76u + sizeof(_g4_t_v13)) > _g4_s7 ? (76u + sizeof(_g4_t_v13)) : _g4_s7,
    _g4_s9 = (120u + sizeof(_g4_t_v14)) > _g4_s8 ? (120u + sizeof(_g4_t_v14)) : _g4_s8
  };
  alignas(16) uint8_t _g4_sf[_g4_s9];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 8u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 28u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 36u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 48u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 56u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 60u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 67u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 76u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 120u);

  v14 = &a1;
  v5 = a2;
  s = a3;
  if ( a2 != nullptr )
  {
    sub_8026F0((gameswf::CharacterHandle::Self *)v13, a1, a4, a5);
    if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v13) != 0 )
    {
      v8[0] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v8, s);
      sub_776320((gameswf::String::Self *)v9, v5);
      gameswf::CharacterHandle::setMember(
        (gameswf::CharacterHandle::Self *)v13,
        (const gameswf::String::Self *)v9,
        (const gameswf::ASValue::Self *)v8);
      if ( v9[0] == 0xFF && (v12 & 1) != 0 )
        gameswf::free_internal(v11, v10, v6);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v8);
    }
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v13);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_803520  (binary VA: 0x803520)
// Original: sub_803520
// ----------------------------------------------------------------------------
void sub_803520(int a1, gameswf::Self *a2, float a3, char *a4, char *a5)
{
  gameswf::Self *v5;
  typedef unsigned int _g4_t_v6;
  typedef float _g4_t_v7;
  typedef unsigned int _g4_t_v8;
  typedef double _g4_t_v9;
  typedef uint8_t _g4_t_v10[8];
  typedef void *_g4_t_v11;
  typedef gameswf::Self *_g4_t_v12;
  typedef char _g4_t_v13;
  typedef uint8_t _g4_t_v14[44];
  typedef int *_g4_t_v15;
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (8u + sizeof(_g4_t_v6)) > _g4_s0 ? (8u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v7)) > _g4_s1 ? (28u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (36u + sizeof(_g4_t_v8)) > _g4_s2 ? (36u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (40u + sizeof(_g4_t_v9)) > _g4_s3 ? (40u + sizeof(_g4_t_v9)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v10)) > _g4_s4 ? (48u + sizeof(_g4_t_v10)) : _g4_s4,
    _g4_s6 = (56u + sizeof(_g4_t_v11)) > _g4_s5 ? (56u + sizeof(_g4_t_v11)) : _g4_s5,
    _g4_s7 = (60u + sizeof(_g4_t_v12)) > _g4_s6 ? (60u + sizeof(_g4_t_v12)) : _g4_s6,
    _g4_s8 = (67u + sizeof(_g4_t_v13)) > _g4_s7 ? (67u + sizeof(_g4_t_v13)) : _g4_s7,
    _g4_s9 = (76u + sizeof(_g4_t_v14)) > _g4_s8 ? (76u + sizeof(_g4_t_v14)) : _g4_s8,
    _g4_s10 = (120u + sizeof(_g4_t_v15)) > _g4_s9 ? (120u + sizeof(_g4_t_v15)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 8u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 28u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 36u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 40u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 48u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 56u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 60u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 67u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 76u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 120u);

  v15 = &a1;
  v5 = a2;
  v7 = a3;
  if ( a2 != nullptr )
  {
    sub_8026F0((gameswf::CharacterHandle::Self *)v14, a1, a4, a5);
    if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v14) != 0 )
    {
      v9 = v7;
      LOWORD(v8) = 2;
      sub_776320((gameswf::String::Self *)v10, v5);
      gameswf::CharacterHandle::setMember(
        (gameswf::CharacterHandle::Self *)v14,
        (const gameswf::String::Self *)v10,
        (const gameswf::ASValue::Self *)&v8);
      if ( v10[0] == 0xFF && (v13 & 1) != 0 )
        gameswf::free_internal(v12, v11, v6);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v8);
    }
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v14);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_803620  (binary VA: 0x803620)
// Original: sub_803620
// ----------------------------------------------------------------------------
void sub_803620(int a1, char *s, char a3, char *a4, char *a5)
{
  uint8_t v5[48];

  sub_8026F0((gameswf::CharacterHandle::Self *)v5, a1, a4, a5);
  if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v5) != 0 )
  {
    if ( a3 != 0 )
      gameswf::CharacterHandle::gotoAndPlay((gameswf::CharacterHandle::Self *)v5, s);
    else
      gameswf::CharacterHandle::gotoAndStop((gameswf::CharacterHandle::Self *)v5, s);
  }
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v5);
}

// ----------------------------------------------------------------------------
// Function: sub_8036C0  (binary VA: 0x8036c0)
// Original: sub_8036C0
// ----------------------------------------------------------------------------
void sub_8036C0(int a1, char *a2, gameswf::ASValue::Self *a3, int *a4, char *a5, int a6)
{
  int v6;
  int v7;
  uint8_t *v8;
  int v9;
  int v10;
  gameswf::ASValue::Self *v11;
  int v12;
  int v13;
  gameswf::ASValue::Self *i;
  typedef gameswf::ASValue::Self *_g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef int *_g4_t_v18;
  typedef uint8_t _g4_t_v19[4];
  typedef double _g4_t_v20 __attribute__((aligned(1)));
  typedef uint8_t _g4_t_v21[12];
  typedef char _g4_t_v22[12];
  typedef char _g4_t_v23[64];
  enum : size_t {
    _g4_s0 = 224u,
    _g4_s1 = (0u + sizeof(_g4_t_v15)) > _g4_s0 ? (0u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (36u + sizeof(_g4_t_v16)) > _g4_s1 ? (36u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (40u + sizeof(_g4_t_v17)) > _g4_s2 ? (40u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (44u + sizeof(_g4_t_v18)) > _g4_s3 ? (44u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (56u + sizeof(_g4_t_v19)) > _g4_s4 ? (56u + sizeof(_g4_t_v19)) : _g4_s4,
    _g4_s6 = (60u + sizeof(_g4_t_v20)) > _g4_s5 ? (60u + sizeof(_g4_t_v20)) : _g4_s5,
    _g4_s7 = (68u + sizeof(_g4_t_v21)) > _g4_s6 ? (68u + sizeof(_g4_t_v21)) : _g4_s6,
    _g4_s8 = (80u + sizeof(_g4_t_v22)) > _g4_s7 ? (80u + sizeof(_g4_t_v22)) : _g4_s7,
    _g4_s9 = (92u + sizeof(_g4_t_v23)) > _g4_s8 ? (92u + sizeof(_g4_t_v23)) : _g4_s8
  };
  alignas(16) uint8_t _g4_sf[_g4_s9];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 0u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 36u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 40u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 44u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 56u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 60u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 68u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 80u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 92u);

  sub_8026F0((gameswf::CharacterHandle::Self *)v23, a1, a2, a5);
  if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v23) != 0 )
  {
    if ( a6 != 0 && *a4 > 0 )
    {
      v18 = (int *)sub_4EBC30(12 * *a4 + 4, 1);
      *v18 = *a4;
      v6 = *a4;
      v17 = (int)(uintptr_t)(v18 + 1);
      v7 = *a4;
      if ( *a4 != 0 )
      {
        v8 = (uint8_t *)(v18 + 1);
        v9 = 0;
        do
        {
          ++v9;
          *v8 = 0;
          v8[1] = 0;
          v8 += 12;
        }
        while ( v6 != v9 );
        v7 = *a4;
      }
      if ( v7 > 0 )
      {
        v10 = 0;
        v11 = (gameswf::ASValue::Self *)(v18 + 1);
        v12 = a6;
        do
        {
          v13 = *(uint32_t *)(v12 + 4 * v10);
          v19[0] = 2;
          v16 = v12;
          v20 = (double)v13;
          v15 = v11;
          v19[1] = 0;
          ++v10;
          v11 = (gameswf::ASValue::Self *)((char *)v11 + 12);
          gameswf::ASValue::opAssign(v15, (const gameswf::ASValue::Self *)v19);
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v19);
          v12 = v16;
        }
        while ( *a4 > v10 );
      }
      gameswf::CharacterHandle::invokeMethod((gameswf::CharacterHandle::Self *)v21, v23, a3, (gameswf::ASValue::Self *)v17, *a4);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v21);
      for ( i = (gameswf::ASValue::Self *)(v17 + 12 * *v18); (gameswf::ASValue::Self *)v17 != i; gameswf::ASValue::dropRefs(i) )
        i = (gameswf::ASValue::Self *)((char *)i - 12);
      opDeleteArray(v18);
    }
    else
    {
      gameswf::CharacterHandle::invokeMethod((gameswf::CharacterHandle::Self *)v22, v23, a3, 0);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v22);
    }
  }
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v23);
}

// ----------------------------------------------------------------------------
// Function: sub_8038B0  (binary VA: 0x8038b0)
// Original: sub_8038B0
// ----------------------------------------------------------------------------
int sub_8038B0(int a1, char *a2, char *a3)
{
  int isVisible;
  uint8_t v5[36];

  isVisible = 0;
  sub_8026F0((gameswf::CharacterHandle::Self *)v5, a1, a2, a3);
  if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v5) != 0 )
    isVisible = gameswf::CharacterHandle::isVisible((gameswf::CharacterHandle::Self *)v5);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v5);
  return isVisible;
}

// ----------------------------------------------------------------------------
// Function: sub_803930  (binary VA: 0x803930)
// Original: sub_803930
// ----------------------------------------------------------------------------
void sub_803930(int a1, char *a2, bool a3, char *a4)
{
  uint8_t v4[36];

  sub_8026F0((gameswf::CharacterHandle::Self *)v4, a1, a2, a4);
  if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v4) != 0 )
    gameswf::CharacterHandle::setVisible((gameswf::CharacterHandle::Self *)v4, a3);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v4);
}

// ----------------------------------------------------------------------------
// Function: sub_8039B0  (binary VA: 0x8039b0)
// Original: sub_8039B0
// ----------------------------------------------------------------------------
int sub_8039B0(void *a1, gameswf::CharacterHandle::Self *a2, char a3, char a4)
{
  int result;
  typedef unsigned int _g4_t_v5;
  typedef unsigned int _g4_t_v6;
  typedef unsigned int _g4_t_v7;
  typedef unsigned int _g4_t_v8;
  typedef unsigned int _g4_t_v9;
  typedef unsigned int _g4_t_v10;
  typedef unsigned int _g4_t_v11;
  typedef void *_g4_t_v12[8];
  typedef void *_g4_t_v13[8];
  typedef void *_g4_t_v14[8];
  typedef void *_g4_t_v15[8];
  typedef void *_g4_t_v16[8];
  typedef void *_g4_t_v17[8];
  typedef void *_g4_t_v18[8];
  enum : size_t {
    _g4_s0 = 352u,
    _g4_s1 = (8u + sizeof(_g4_t_v5)) > _g4_s0 ? (8u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v6)) > _g4_s1 ? (8u + sizeof(_g4_t_v6)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v7)) > _g4_s2 ? (8u + sizeof(_g4_t_v7)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v8)) > _g4_s3 ? (8u + sizeof(_g4_t_v8)) : _g4_s3,
    _g4_s5 = (8u + sizeof(_g4_t_v9)) > _g4_s4 ? (8u + sizeof(_g4_t_v9)) : _g4_s4,
    _g4_s6 = (8u + sizeof(_g4_t_v10)) > _g4_s5 ? (8u + sizeof(_g4_t_v10)) : _g4_s5,
    _g4_s7 = (8u + sizeof(_g4_t_v11)) > _g4_s6 ? (8u + sizeof(_g4_t_v11)) : _g4_s6,
    _g4_s8 = (48u + sizeof(_g4_t_v12)) > _g4_s7 ? (48u + sizeof(_g4_t_v12)) : _g4_s7,
    _g4_s9 = (80u + sizeof(_g4_t_v13)) > _g4_s8 ? (80u + sizeof(_g4_t_v13)) : _g4_s8,
    _g4_s10 = (112u + sizeof(_g4_t_v14)) > _g4_s9 ? (112u + sizeof(_g4_t_v14)) : _g4_s9,
    _g4_s11 = (144u + sizeof(_g4_t_v15)) > _g4_s10 ? (144u + sizeof(_g4_t_v15)) : _g4_s10,
    _g4_s12 = (176u + sizeof(_g4_t_v16)) > _g4_s11 ? (176u + sizeof(_g4_t_v16)) : _g4_s11,
    _g4_s13 = (208u + sizeof(_g4_t_v17)) > _g4_s12 ? (208u + sizeof(_g4_t_v17)) : _g4_s12,
    _g4_s14 = (240u + sizeof(_g4_t_v18)) > _g4_s13 ? (240u + sizeof(_g4_t_v18)) : _g4_s13
  };
  alignas(16) uint8_t _g4_sf[_g4_s14];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 8u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 8u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 8u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 48u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 80u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 112u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 144u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 176u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 208u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 240u);

  result = gameswf::CharacterHandle::isValid(a2);
  if ( (uint8_t)result != 0 )
  {
    if ( a3 != 0 )
    {
      if ( a4 != 0 )
      {
        sub_776320((gameswf::String::Self *)v15, (gameswf::Self *)"mouseUp");
        gameswf::CharacterHandle::addEventListener(
          a2,
          (const gameswf::String::Self *)v15,
          (void (*)(const gameswf::ASNativeEventState::Self *))sub_7FBB10,
          a1,
          true,
          10);
        if ( LOBYTE(v15[0]) == 0xFF && (HIBYTE(v15[4]) & 1) != 0 )
          gameswf::free_internal((gameswf::Self *)v15[3], v15[2], v10);
      }
      else
      {
        sub_776320((gameswf::String::Self *)v16, (gameswf::Self *)"mouseUp");
        gameswf::CharacterHandle::addEventListener(
          a2,
          (const gameswf::String::Self *)v16,
          (void (*)(const gameswf::ASNativeEventState::Self *))sub_7FBB10,
          a1,
          false,
          0);
        if ( LOBYTE(v16[0]) == 0xFF && (HIBYTE(v16[4]) & 1) != 0 )
          gameswf::free_internal((gameswf::Self *)v16[3], v16[2], v7);
        sub_776320((gameswf::String::Self *)v17, (gameswf::Self *)"mouseDown");
        gameswf::CharacterHandle::addEventListener(
          a2,
          (const gameswf::String::Self *)v17,
          (void (*)(const gameswf::ASNativeEventState::Self *))sub_8096B0,
          a1,
          false,
          0);
        if ( LOBYTE(v17[0]) == 0xFF && (HIBYTE(v17[4]) & 1) != 0 )
          gameswf::free_internal((gameswf::Self *)v17[3], v17[2], v8);
      }
      sub_776320((gameswf::String::Self *)v18, (gameswf::Self *)"mouseMove");
      result = gameswf::CharacterHandle::addEventListener(
                 a2,
                 (const gameswf::String::Self *)v18,
                 (void (*)(const gameswf::ASNativeEventState::Self *))sub_7FB630,
                 a1,
                 false,
                 0);
      if ( LOBYTE(v18[0]) == 0xFF && (HIBYTE(v18[4]) & 1) != 0 )
        return gameswf::free_internal((gameswf::Self *)v18[3], v18[2], v9);
    }
    else
    {
      if ( a4 == 0 )
      {
        sub_776320((gameswf::String::Self *)v12, (gameswf::Self *)"mouseDown");
        gameswf::CharacterHandle::removeEventListener(
          a2,
          (const gameswf::String::Self *)v12,
          (void (*)(const gameswf::ASNativeEventState::Self *))sub_8096B0,
          false);
        if ( LOBYTE(v12[0]) == 0xFF && (HIBYTE(v12[4]) & 1) != 0 )
          gameswf::free_internal((gameswf::Self *)v12[3], v12[2], v11);
      }
      sub_776320((gameswf::String::Self *)v13, (gameswf::Self *)"mouseUp");
      gameswf::CharacterHandle::removeEventListener(
        a2,
        (const gameswf::String::Self *)v13,
        (void (*)(const gameswf::ASNativeEventState::Self *))sub_7FBB10,
        false);
      if ( LOBYTE(v13[0]) == 0xFF && (HIBYTE(v13[4]) & 1) != 0 )
        gameswf::free_internal((gameswf::Self *)v13[3], v13[2], v5);
      sub_776320((gameswf::String::Self *)v14, (gameswf::Self *)"mouseMove");
      result = gameswf::CharacterHandle::removeEventListener(
                 a2,
                 (const gameswf::String::Self *)v14,
                 (void (*)(const gameswf::ASNativeEventState::Self *))sub_7FB630,
                 false);
      if ( LOBYTE(v14[0]) == 0xFF && (HIBYTE(v14[4]) & 1) != 0 )
        return gameswf::free_internal((gameswf::Self *)v14[3], v14[2], v6);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_804120  (binary VA: 0x804120)
// Original: sub_804120
// ----------------------------------------------------------------------------
int sub_804120(void *a1, gameswf::CharacterHandle::Self *a2, gameswf::Self *a3, void (*a4)(const gameswf::ASNativeEventState::Self *), char a5, int a6)
{
  int result;
  typedef unsigned int _g4_t_v7;
  typedef void *_g4_t_v8[8];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (8u + sizeof(_g4_t_v7)) > _g4_s0 ? (8u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (48u + sizeof(_g4_t_v8)) > _g4_s1 ? (48u + sizeof(_g4_t_v8)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 48u);

  result = gameswf::CharacterHandle::isValid(a2);
  if ( (uint8_t)result != 0 )
  {
    sub_776320((gameswf::String::Self *)v8, a3);
    result = gameswf::CharacterHandle::addEventListener(a2, (const gameswf::String::Self *)v8, a4, a1, a5, a6);
    if ( LOBYTE(v8[0]) == 0xFF && (HIBYTE(v8[4]) & 1) != 0 )
      return gameswf::free_internal((gameswf::Self *)v8[3], v8[2], v7);
  }
  return result;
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
  typedef int _g4_t_v14;
  typedef int _g4_t_v15[2];
  typedef int _g4_t_v16[3];
  typedef int _g4_t_v17[11];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v14)) > _g4_s0 ? (12u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v15)) > _g4_s1 ? (16u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v16)) > _g4_s2 ? (24u + sizeof(_g4_t_v16)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v17)) > _g4_s3 ? (36u + sizeof(_g4_t_v17)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 12u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 16u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 24u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 36u);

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
        0,
        (int)(uintptr_t)(&v14));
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
        0,
        (int)(uintptr_t)(v15));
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
        0,
        (int)(uintptr_t)(v16));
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
        0,
        (int)(uintptr_t)(v17));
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
  typedef uint32_t *_g4_t_v9;
  typedef int _g4_t_v10;
  typedef uint32_t *_g4_t_v11;
  typedef uint8_t _g4_t_v12[4];
  typedef uint8_t _g4_t_v13[4];
  typedef int _g4_t_v14;
  typedef uint8_t _g4_t_v15[4];
  typedef int _g4_t_v16;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v9)) > _g4_s0 ? (8u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v10)) > _g4_s1 ? (8u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v11)) > _g4_s2 ? (12u + sizeof(_g4_t_v11)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v12)) > _g4_s3 ? (28u + sizeof(_g4_t_v12)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v13)) > _g4_s4 ? (32u + sizeof(_g4_t_v13)) : _g4_s4,
    _g4_s6 = (36u + sizeof(_g4_t_v14)) > _g4_s5 ? (36u + sizeof(_g4_t_v14)) : _g4_s5,
    _g4_s7 = (40u + sizeof(_g4_t_v15)) > _g4_s6 ? (40u + sizeof(_g4_t_v15)) : _g4_s6,
    _g4_s8 = (44u + sizeof(_g4_t_v16)) > _g4_s7 ? (44u + sizeof(_g4_t_v16)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 8u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 28u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 32u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 36u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 40u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 44u);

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
uint32_t * sub_804900(int a1)
{
  int v1;
  uint32_t *result;

  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205B520);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)(a1 + 24) = -1;
  v1 = *(uint32_t *)(*(uint32_t *)(sub_B97E00() + 8) + 464);
  result = (uint32_t *)opNew(0x64u);
  *result = 0;
  result[1] = 0;
  result[2] = 0;
  result[3] = 0;
  result[4] = 0;
  result[5] = 0;
  result[6] = 0;
  result[7] = 0;
  result[8] = 0;
  result[9] = 0;
  result[10] = 0;
  result[11] = 0;
  result[12] = 0;
  result[13] = 0;
  result[14] = 0;
  result[15] = 0;
  result[16] = 0;
  result[17] = 0;
  result[19] = 0;
  result[20] = 0;
  result[23] = 0;
  result[24] = v1;
  result[21] = (uint32_t)(uintptr_t)(result + 19);
  result[22] = (uint32_t)(uintptr_t)(result + 19);
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(result);
  return result;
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
int sub_804A50(int a1)
{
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
  int v5;
  float v6; // xmm1_4

  v1 = dword_20D9F40;
  *(uint32_t *)(a1 + 20) = dword_20D9F40;
  sub_7F8FE0(a1 + 8, v1);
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
    if ( v5 <= (a1[8] - (int)(uintptr_t)(v70)) >> 2 )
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
            v36 = ((int)(uintptr_t)(v70) - v1[6]) >> 2;
            if ( v36 != 0 )
            {
              v35 = 4 * v36;
              v47 = v1;
              memmove(v64, (const void *)v1[6], 4 * v36);
              v1 = v47;
            }
            v37 = &v64[4 * v68 + v35];
            v38 = 0;
            v39 = (v1[7] - (int)(uintptr_t)(v70)) >> 2;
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
      v16 = ((int)(uintptr_t)(v15) - *(uint32_t *)(v14 + 8)) >> 2;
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
      v20 = ((int)(uintptr_t)(v71) - *(uint32_t *)(v14 + 8)) >> 2;
      if ( v20 != 0 )
      {
        v50 = 4 * v20;
        memmove(v53, *(const void **)(v14 + 8), 4 * v20);
        v19 = v50;
        v1 = v44;
      }
      v57 = &v53[v19 + 4];
      v21 = 0;
      v22 = (*(uint32_t *)(v14 + 12) - (int)(uintptr_t)(v71)) >> 2;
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
      if ( v5 > (*(uint32_t *)(a3 + 8) - *(uint32_t *)a3) >> 2 )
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
      if ( a3 < (unsigned int)((v4[1] - *v4) >> 2) )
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
  int v16;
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
  int v32;
  int v33;
  int v34;
  int v35;
  char v36; // si
  int v37;
  int v38;
  int v39;
  int v40;
  typedef int _g4_t_v41;
  typedef int _g4_t_v42;
  typedef int *_g4_t_v43;
  typedef int _g4_t_v44;
  typedef int _g4_t_v45;
  typedef int _g4_t_v46;
  typedef int *_g4_t_v47;
  typedef char _g4_t_v48;
  typedef int *_g4_t_v49;
  typedef int _g4_t_v50;
  typedef unsigned int _g4_t_v51;
  typedef int _g4_t_v52;
  typedef uint32_t _g4_t_v53[3];
  typedef int *_g4_t_v54;
  typedef int _g4_t_v55;
  typedef int _g4_t_v56;
  typedef int _g4_t_v57;
  typedef int _g4_t_v58;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (12u + sizeof(_g4_t_v41)) > _g4_s0 ? (12u + sizeof(_g4_t_v41)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v42)) > _g4_s1 ? (16u + sizeof(_g4_t_v42)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v43)) > _g4_s2 ? (16u + sizeof(_g4_t_v43)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v44)) > _g4_s3 ? (16u + sizeof(_g4_t_v44)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v45)) > _g4_s4 ? (20u + sizeof(_g4_t_v45)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v46)) > _g4_s5 ? (24u + sizeof(_g4_t_v46)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v47)) > _g4_s6 ? (24u + sizeof(_g4_t_v47)) : _g4_s6,
    _g4_s8 = (24u + sizeof(_g4_t_v48)) > _g4_s7 ? (24u + sizeof(_g4_t_v48)) : _g4_s7,
    _g4_s9 = (28u + sizeof(_g4_t_v49)) > _g4_s8 ? (28u + sizeof(_g4_t_v49)) : _g4_s8,
    _g4_s10 = (28u + sizeof(_g4_t_v50)) > _g4_s9 ? (28u + sizeof(_g4_t_v50)) : _g4_s9,
    _g4_s11 = (28u + sizeof(_g4_t_v51)) > _g4_s10 ? (28u + sizeof(_g4_t_v51)) : _g4_s10,
    _g4_s12 = (28u + sizeof(_g4_t_v52)) > _g4_s11 ? (28u + sizeof(_g4_t_v52)) : _g4_s11,
    _g4_s13 = (32u + sizeof(_g4_t_v53)) > _g4_s12 ? (32u + sizeof(_g4_t_v53)) : _g4_s12,
    _g4_s14 = (44u + sizeof(_g4_t_v54)) > _g4_s13 ? (44u + sizeof(_g4_t_v54)) : _g4_s13,
    _g4_s15 = (48u + sizeof(_g4_t_v55)) > _g4_s14 ? (48u + sizeof(_g4_t_v55)) : _g4_s14,
    _g4_s16 = (52u + sizeof(_g4_t_v56)) > _g4_s15 ? (52u + sizeof(_g4_t_v56)) : _g4_s15,
    _g4_s17 = (64u + sizeof(_g4_t_v57)) > _g4_s16 ? (64u + sizeof(_g4_t_v57)) : _g4_s16,
    _g4_s18 = (68u + sizeof(_g4_t_v58)) > _g4_s17 ? (68u + sizeof(_g4_t_v58)) : _g4_s17
  };
  alignas(16) uint8_t _g4_sf[_g4_s18];
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 12u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 16u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 16u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 16u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 20u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 24u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 24u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 24u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 28u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 28u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 28u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 28u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 32u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 44u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 48u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 52u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 64u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 68u);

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
        v55 = i;
        v56 = 0;
        if ( (int *)dword_20D665C == v28 )
        {
          sub_7F5300((int *)&v54, (int)(uintptr_t)(v28), v28, &v55);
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
              v31 = v56;
              v28[4] = v55;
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
              v38 = v56;
              v28[4] = v55;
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
    v55 = i;
    v56 = 0;
    if ( dword_20D6664 != 0 && *(uint32_t *)(dword_20D6660 + 16) < i )
    {
      v42 = dword_20D6660;
      v36 = dword_20D6660 == (uint32_t)(uintptr_t)(&dword_20D6654);
      v28 = (int *)opNew(0x18u);
      if ( v28 != (int *)-16 )
      {
        v37 = v56;
        v28[4] = v55;
        v28[5] = v37;
      }
      sub_1904970(v36, v28, v42, &dword_20D6654);
      ++dword_20D6664;
      v46 = dword_20D6658;
      goto LABEL_55;
    }
LABEL_73:
    sub_7F9400((int)(uintptr_t)(v53), &v55);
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
        v57 = a2;
        v58 = 0;
        if ( dword_20D6664 != 0 && *(uint32_t *)(dword_20D6660 + 16) < a2 )
        {
          v44 = dword_20D6660;
          v48 = dword_20D6660 == (uint32_t)(uintptr_t)(v5);
          v39 = opNew(0x18u);
          v52 = v39;
          if ( v39 != -16 )
          {
            v40 = v58;
            *(uint32_t *)(v39 + 16) = v57;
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
        v57 = a2;
        v58 = 0;
        if ( (int *)dword_20D665C == v5 )
        {
          sub_7F5300((int *)&v54, (int)(uintptr_t)(v5), v5, &v57);
          v10 = (int)(uintptr_t)(v54);
          goto LABEL_24;
        }
        v7 = (int *)sub_1904940(v5);
        if ( v7[4] < a2 )
        {
          if ( v7[3] == 0 )
          {
            sub_7F5300((int *)&v54, 0, v7, &v57);
            v10 = (int)(uintptr_t)(v54);
            goto LABEL_24;
          }
          v8 = opNew(0x18u);
          v49 = (int *)v8;
          if ( v8 != -16 )
          {
            v9 = v58;
            *(uint32_t *)(v8 + 16) = v57;
            *(uint32_t *)(v8 + 20) = v9;
          }
          sub_1904970(1, v8, v47, &dword_20D6654);
          ++dword_20D6664;
          goto LABEL_23;
        }
      }
      sub_7F9400((int)(uintptr_t)(v53), &v57);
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
    sub_7D7730((int)(uintptr_t)(&unk_20D2D60));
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
  typedef int _g4_t_v11;
  typedef uint8_t _g4_t_v12[4];
  typedef uint8_t _g4_t_v13[108];
  enum : size_t {
    _g4_s0 = 224u,
    _g4_s1 = (8u + sizeof(_g4_t_v11)) > _g4_s0 ? (8u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v12)) > _g4_s1 ? (28u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v13)) > _g4_s2 ? (32u + sizeof(_g4_t_v13)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 28u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 32u);

  v1 = 0;
  v2 = *(uint32_t *)(dword_20D9F50 + 68 * *a1 + 16);
  if ( v2 <= 4 )
  {
    if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
    {
      sub_7D7730((int)(uintptr_t)(&unk_20D2D60));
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
      v1 = sub_BDED20(v13);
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
  int v2;
  unsigned int v3;
  unsigned int v4;
  int v5;
  int v6;
  int v7;
  float v8; // xmm1_4
  float v9; // xmm0_4
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  uint32_t *v15;
  unsigned int v16;
  int v17;
  int v18;
  int v19;
  uint32_t *v20;
  bool v21;
  int v22;
  int v24;
  int v25;
  int v26;

  v25 = sub_805DB0(a1);
  v3 = a1[3];
  v4 = a1[2];
  ++a1[1];
  v5 = (int)(v3 - v4) >> 2;
  if ( v5 > 0 )
  {
    v6 = dword_20D9F30;
    v7 = 0;
    while ( 1 )
    {
      v10 = *(uint32_t *)(v4 + 4 * v7);
      if ( v10 != 0 )
      {
        v2 = *(uint32_t *)(v10 + 4);
        if ( v2 != 0 )
        {
          switch ( *(uint32_t *)(v2 + 4) )
          {
            case 1:
              v2 = v6 + 36 * *(uint32_t *)v10;
              v8 = *(float *)(v2 + 12);
              *(float *)(v10 + 8) = v8;
              v9 = (float)(*(float *)(v2 + 16) - v8) * 0.01f;
              break;
            case 2:
              v2 = v6 + 36 * *(uint32_t *)v10;
              v8 = *(float *)(v2 + 16);
              *(float *)(v10 + 8) = v8;
              v9 = (float)(*(float *)(v2 + 20) - v8) * 0.01f;
              break;
            case 3:
              v2 = v6 + 36 * *(uint32_t *)v10;
              v8 = *(float *)(v2 + 20);
              *(float *)(v10 + 8) = v8;
              v9 = (float)(*(float *)(v2 + 24) - v8) * 0.01f;
              break;
            case 4:
              v2 = v6 + 36 * *(uint32_t *)v10;
              v8 = *(float *)(v2 + 24);
              *(float *)(v10 + 8) = v8;
              v9 = (float)(*(float *)(v2 + 28) - v8) * 0.01f;
              break;
            case 5:
              v9 = 0.0;
              v2 = 9 * *(uint32_t *)v10;
              v8 = *(float *)(v6 + 36 * *(uint32_t *)v10 + 28);
              break;
            default:
              v2 = v6 + 36 * *(uint32_t *)v10;
              v8 = *(float *)(v2 + 8);
              *(float *)(v10 + 8) = v8;
              v9 = (float)(*(float *)(v2 + 12) - v8) * 0.01f;
              break;
          }
          *(float *)(v10 + 12) = v9;
          *(float *)(v10 + 8) = v8 * 0.01f;
        }
      }
      if ( ++v7 == v5 )
        break;
      v4 = a1[2];
    }
  }
  v11 = sub_8F0680(v2);
  sub_8F5550(v11, 1);
  v13 = sub_8F0680(v12);
  sub_8F3C20(v13, 100, v25);
  if ( a1[1] == 5 )
  {
    v24 = sub_8F0680(v14);
    sub_8F3C20(v24, 101, 1);
  }
  if ( byte_20D2450 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2450) != 0 )
  {
    sub_557B70((int)(uintptr_t)(&unk_20D2460));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2450);
    __cxa_atexit((void (*)(void *))sub_550A70, &unk_20D2460, &unk_20D1280);
  }
  v15 = nullptr;
  if ( byte_20D2464 == 0 )
    v15 = (uint32_t *)(&unk_20D2460);
  if ( sub_557AC0(1) && v15[42] != 0 )
  {
    v16 = *a1;
    v17 = a1[1];
    v18 = dword_20D9F50 + 68 * v16;
    v26 = *(uint32_t *)(v18 + 64);
    v19 = *(uint32_t *)(dword_20D9F70 + 20 * *(uint32_t *)(v18 + 20) + 16);
    if ( byte_20D2450 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2450) != 0 )
    {
      sub_557B70((int)(uintptr_t)(&unk_20D2460));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2450);
      __cxa_atexit((void (*)(void *))sub_550A70, &unk_20D2460, &unk_20D1280);
    }
    v20 = nullptr;
    if ( byte_20D2464 == 0 )
      v20 = (uint32_t *)(&unk_20D2460);
    v21 = sub_557AC0(1);
    v22 = 0;
    if ( v21 )
      v22 = v20[42];
    sub_502E80(v22, v26, v19, v17, v25);
  }
  return 1;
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
  typedef char *_g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef uint32_t _g4_t_v19[6];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v16)) > _g4_s0 ? (4u + sizeof(_g4_t_v16)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v17)) > _g4_s1 ? (8u + sizeof(_g4_t_v17)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v18)) > _g4_s2 ? (8u + sizeof(_g4_t_v18)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v19)) > _g4_s3 ? (20u + sizeof(_g4_t_v19)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 4u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 8u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 8u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 20u);

  v2 = 0;
  if ( a2 >= 0
    && (unsigned int)a2 < *(uint32_t *)(a1 + 36)
    && sub_805DB0(*(unsigned int **)(*(uint32_t *)(a1 + 24) + 4 * a2)) != -1 )
  {
    if ( byte_20D34B0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D34B0) != 0 )
    {
      sub_5B54D0((int)(uintptr_t)(&dword_20D34C0));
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
        sub_5B54D0((int)(uintptr_t)(&dword_20D34C0));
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
          sub_5B54D0((int)(uintptr_t)(&dword_20D34C0));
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
        sub_5B54D0((int)(uintptr_t)(&dword_20D34C0));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D34B0);
        __cxa_atexit((void (*)(void *))sub_5D43D0, &dword_20D34C0, &unk_20D1280);
      }
      v9 = nullptr;
      if ( byte_20D34C4 == 0 )
        v9 = (int *)(&dword_20D34C0);
      v16 = (char *)sub_5B8020((int)(uintptr_t)(v9), 1);
      if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
      {
        sub_7D7730((int)(uintptr_t)(&unk_20D2D60));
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
        sub_BDF3C0(v12 + 2);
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
  int v3;
  int *v5;
  int v6;
  unsigned int *v7;
  int *v8;
  int *v9;
  int v10;
  int v11;
  int v12;
  int *v13;
  int *v14;
  int v15;
  void *v16;
  char v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int *v24;
  char *v25;
  int v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef uint32_t _g4_t_v30[2];
  typedef uint32_t _g4_t_v31[6];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (4u + sizeof(_g4_t_v27)) > _g4_s0 ? (4u + sizeof(_g4_t_v27)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v28)) > _g4_s1 ? (8u + sizeof(_g4_t_v28)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v29)) > _g4_s2 ? (8u + sizeof(_g4_t_v29)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v30)) > _g4_s3 ? (28u + sizeof(_g4_t_v30)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v31)) > _g4_s4 ? (36u + sizeof(_g4_t_v31)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 4u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 8u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 8u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 28u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 36u);

  v3 = 0;
  if ( a2 >= 0 )
  {
    if ( a3 < 0 || (unsigned int)a2 >= a1[11] )
    {
      return 0;
    }
    else
    {
      v5 = (int *)(a1[10] + 12 * a2);
      v6 = *v5;
      if ( a3 < (unsigned int)((v5[1] - *v5) >> 2) )
      {
        v7 = *(unsigned int **)(v6 + 4 * a3);
        if ( v7 != nullptr && sub_805DB0(*(unsigned int **)(v6 + 4 * a3)) != -1 )
        {
          if ( byte_20D34B0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D34B0) != 0 )
          {
            sub_5B54D0((int)(uintptr_t)(&dword_20D34C0));
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D34B0);
            __cxa_atexit((void (*)(void *))sub_5D43D0, &dword_20D34C0, &unk_20D1280);
          }
          v8 = nullptr;
          if ( byte_20D34C4 == 0 )
            v8 = (int *)(&dword_20D34C0);
          v3 = 0;
          v28 = sub_5B8020((int)(uintptr_t)(v8), 1);
          if ( v28 >= sub_805DB0(v7) )
          {
            if ( byte_20D34B0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D34B0) != 0 )
            {
              sub_5B54D0((int)(uintptr_t)(&dword_20D34C0));
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D34B0);
              __cxa_atexit((void (*)(void *))sub_5D43D0, &dword_20D34C0, &unk_20D1280);
            }
            v9 = nullptr;
            if ( byte_20D34C4 == 0 )
              v9 = (int *)(&dword_20D34C0);
            v29 = sub_5B8020((int)(uintptr_t)(v9), 1);
            v10 = sub_805DB0(v7);
            v11 = v10;
            v12 = -v10;
            if ( byte_20D34B0 == 0 )
            {
              v27 = -v10;
              v26 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D34B0);
              v12 = v27;
              if ( v26 != 0 )
              {
                sub_5B54D0((int)(uintptr_t)(&dword_20D34C0));
                _cxa_guard_release((g4_cxa_guard_t *)&byte_20D34B0);
                __cxa_atexit((void (*)(void *))sub_5D43D0, &dword_20D34C0, &unk_20D1280);
                v12 = v27;
              }
            }
            v13 = nullptr;
            if ( byte_20D34C4 == 0 )
              v13 = (int *)(&dword_20D34C0);
            sub_5B80A0((int)(uintptr_t)(v13), 1, v12);
            if ( byte_20D34B0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D34B0) != 0 )
            {
              sub_5B54D0((int)(uintptr_t)(&dword_20D34C0));
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D34B0);
              __cxa_atexit((void (*)(void *))sub_5D43D0, &dword_20D34C0, &unk_20D1280);
            }
            v14 = nullptr;
            if ( byte_20D34C4 == 0 )
              v14 = (int *)(&dword_20D34C0);
            v15 = sub_5B8020((int)(uintptr_t)(v14), 1);
            if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
            {
              sub_7D7730((int)(uintptr_t)(&unk_20D2D60));
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
              __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
            }
            v16 = nullptr;
            if ( byte_20D2D64 == 0 )
              v16 = &unk_20D2D60;
            v17 = sub_795DB0((int)(uintptr_t)(v16), 4u);
            if ( v11 + v15 != v29 || v17 == 0 && v11 == 0 )
            {
              if ( byte_20D3290 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3290) != 0 )
              {
                sub_564440((int)(uintptr_t)(&dword_20D32A0));
                _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3290);
                __cxa_atexit((void (*)(void *))sub_574C60, &dword_20D32A0, &unk_20D1280);
              }
              v24 = nullptr;
              if ( byte_20D32A4 == 0 )
                v24 = (int *)(&dword_20D32A0);
              sub_BDF3C0(v24 + 2);
              sub_6E54B0(v31);
              v25 = (char *)sub_6E54F0();
              sub_6F5DF0((int)(uintptr_t)(v31), v25);
              sub_6D4B90(v31);
            }
            v3 = 0;
            if ( v7[1] <= 4 )
            {
              v3 = sub_806030(v7);
              if ( (uint8_t)v3 != 0 )
              {
                v19 = sub_8F0680(v18);
                v20 = (int)(uintptr_t)(sub_8F3CE0(v19));
                if ( v20 != 0 )
                {
                  v21 = a1[9];
                  sub_732C30(v30, v20, 101);
                  if ( (uint8_t)sub_BDF8D0(v30, v21) != 0 )
                  {
                    v23 = sub_8F0680(v22);
                    sub_8F3C20(v23, 102, 1);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v3;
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
  int v7;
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
    v6 = (a1[3] - v5) >> 2;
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
                v3 = v7 + 36 * *(uint32_t *)v11;
                v9 = *(float *)(v3 + 12);
                *(float *)(v11 + 8) = v9;
                v10 = (float)(*(float *)(v3 + 16) - v9) * 0.01f;
                break;
              case 2:
                v3 = v7 + 36 * *(uint32_t *)v11;
                v9 = *(float *)(v3 + 16);
                *(float *)(v11 + 8) = v9;
                v10 = (float)(*(float *)(v3 + 20) - v9) * 0.01f;
                break;
              case 3:
                v3 = v7 + 36 * *(uint32_t *)v11;
                v9 = *(float *)(v3 + 20);
                *(float *)(v11 + 8) = v9;
                v10 = (float)(*(float *)(v3 + 24) - v9) * 0.01f;
                break;
              case 4:
                v3 = v7 + 36 * *(uint32_t *)v11;
                v9 = *(float *)(v3 + 24);
                *(float *)(v11 + 8) = v9;
                v10 = (float)(*(float *)(v3 + 28) - v9) * 0.01f;
                break;
              case 5:
                v10 = 0.0;
                v3 = 9 * *(uint32_t *)v11;
                v9 = *(float *)(v7 + 36 * *(uint32_t *)v11 + 28);
                break;
              default:
                v3 = v7 + 36 * *(uint32_t *)v11;
                v9 = *(float *)(v3 + 8);
                *(float *)(v11 + 8) = v9;
                v10 = (float)(*(float *)(v3 + 12) - v9) * 0.01f;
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
  int v3;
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
  int result;
  float v2; // xmm1_4

  result = dword_20D9F30 + 36 * *(uint32_t *)a1;
  v2 = *(float *)(result + 8);
  *(float *)(a1 + 8) = 0.01f * v2;
  *(float *)(a1 + 12) = *(float *)(result + 12) - v2;
  return result;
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
  int v3;
  float v4; // xmm1_4
  float v5; // xmm0_4
  int v6;
  int v7;
  int v8;
  int v9;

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
  int v2;
  float v3; // xmm1_4
  float v4; // xmm0_4
  float v5; // xmm1_4
  int v6;
  float v7; // xmm1_4
  float v8; // xmm0_4
  int v9;
  float v10; // xmm1_4
  float v11; // xmm0_4
  int v12;
  float v13; // xmm1_4
  float v14; // xmm0_4
  int v15;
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
  int v1;
  int v2;
  void *s;
  int v4;
  int v5;
  int v6;
  void *v7;
  int v8;

  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205B540);
  *(uint32_t *)(a1 + 16) = 0;
  v1 = sub_4EBBF0(0x18u, 1);
  v2 = dword_20D9540;
  *(uint32_t *)v1 = (uint32_t)(uintptr_t)(&off_205B568);
  *(uint32_t *)(v1 + 8) = v2;
  *(uint32_t *)(v1 + 12) = v1 + 12;
  *(uint32_t *)(v1 + 16) = v1 + 12;
  *(uint32_t *)(v1 + 4) = 0;
  *(uint8_t *)(v1 + 20) = 0;
  s = (void *)sub_4EBC30(4 * v2, 1);
  v4 = *(uint32_t *)(v1 + 8);
  *(uint32_t *)(v1 + 4) = (uint32_t)(uintptr_t)(s);
  memset(s, 0, 4 * v4);
  *(uint32_t *)v1 = (uint32_t)(uintptr_t)(&off_205B5A8);
  *(uint32_t *)(a1 + 8) = v1;
  v5 = sub_4EBBF0(0x18u, 1);
  v6 = dword_20D9560;
  *(uint32_t *)v5 = (uint32_t)(uintptr_t)(&off_205B568);
  *(uint32_t *)(v5 + 8) = v6;
  *(uint32_t *)(v5 + 12) = v5 + 12;
  *(uint32_t *)(v5 + 16) = v5 + 12;
  *(uint32_t *)(v5 + 4) = 0;
  *(uint8_t *)(v5 + 20) = 0;
  v7 = (void *)sub_4EBC30(4 * v6, 1);
  v8 = *(uint32_t *)(v5 + 8);
  *(uint32_t *)(v5 + 4) = (uint32_t)(uintptr_t)(v7);
  memset(v7, 0, 4 * v8);
  *(uint32_t *)v5 = (uint32_t)(uintptr_t)(&off_205B5E8);
  *(uint32_t *)(a1 + 12) = v5;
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
  int v2;
  int result;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;

  result = a1[4] + a2;
  a1[4] = result;
  if ( result > 1000 )
  {
    v4 = a1[2];
    if ( v4 != 0 )
    {
      result = sub_8F0680(v2);
      if ( result != 0 )
      {
        v5 = sub_8F0680(v2);
        result = (int)(uintptr_t)(sub_8F3CE0(v5));
        if ( result != 0 )
          result = G4_VCALL<int>(v4, 24, result);
      }
    }
    v6 = a1[3];
    if ( v6 != 0 )
    {
      result = sub_8F0680(v2);
      if ( result != 0 )
      {
        v8 = sub_8F0680(v7);
        result = (int)(uintptr_t)(sub_8F3CE0(v8));
        if ( result != 0 )
          return G4_VCALL<int>(v6, 24, result);
      }
    }
  }
  return result;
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
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;

  v2 = *(uint32_t *)(a1 + 8);
  if ( v2 != 0 && sub_8F0680(v1) != 0 )
  {
    v3 = sub_8F0680(v1);
    v4 = (int)(uintptr_t)(sub_8F3CE0(v3));
    if ( v4 != 0 )
      G4_VCALL<void>(v2, 24, v4);
  }
  v5 = *(uint32_t *)(a1 + 12);
  if ( v5 != 0 && sub_8F0680(v1) != 0 )
  {
    v7 = sub_8F0680(v6);
    v8 = (int)(uintptr_t)(sub_8F3CE0(v7));
    if ( v8 != 0 )
      G4_VCALL<void>(v5, 24, v8);
  }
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
  int v2;
  int result;
  int v4;
  int v5;

  result = sub_8F0680(v2);
  if ( result != 0 )
  {
    v5 = sub_8F0680(v4);
    result = (int)(uintptr_t)(sub_8F3CE0(v5));
    if ( result != 0 )
      return G4_VCALL<int>(a2, 24, result);
  }
  return result;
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
  int v3;
  int result;
  int v5;
  int v6;
  int v7;
  int v8;

  result = 0;
  if ( a2 <= 1 )
  {
    v5 = *(uint32_t *)(a1 + 4 * a2 + 8);
    if ( v5 != 0 )
    {
      if ( a3 != 0 )
      {
        if ( sub_8F0680(v3) != 0 )
        {
          v7 = sub_8F0680(v6);
          v8 = (int)(uintptr_t)(sub_8F3CE0(v7));
          if ( v8 != 0 )
            G4_VCALL<void>(v5, 24, v8);
        }
        v5 = *(uint32_t *)(a1 + 4 * a2 + 8);
      }
      return v5 + 12;
    }
  }
  return result;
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
  void *s;
  int v3;

  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205B568);
  *(uint32_t *)(a1 + 8) = a2;
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 12) = a1 + 12;
  *(uint32_t *)(a1 + 16) = a1 + 12;
  *(uint8_t *)(a1 + 20) = 0;
  s = (void *)sub_4EBC30(4 * a2, 1);
  v3 = *(uint32_t *)(a1 + 8);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(s);
  return memset(s, 0, 4 * v3);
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
  int v2;
  int v3;
  int v4;

  v3 = 0;
  if ( a2 >= 0 && a2 < (unsigned int)dword_20D9640 )
    v3 = *(uint32_t *)(dword_20D9630 + 16 * a2 + 8);
  v4 = sub_8F0680(v2);
  sub_91EF20(v4, v3);
  return v3;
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
  int v1;
  void *s;
  int v3;

  v1 = dword_20D9540;
  *(uint32_t *)(a1 + 8) = dword_20D9540;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205B568);
  *(uint32_t *)(a1 + 4) = 0;
  *(uint8_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 12) = a1 + 12;
  *(uint32_t *)(a1 + 16) = a1 + 12;
  s = (void *)sub_4EBC30(4 * v1, 1);
  v3 = *(uint32_t *)(a1 + 8);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(s);
  memset(s, 0, 4 * v3);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205B5A8);
  return (int (**)(int))(uintptr_t)(&off_205B5A8);
}


// ============================================================================
// Address:   0x808250 (size: 123 bytes)
// Symbol:    sub_808250
// Demangled: sub_808250
// ============================================================================
int (**sub_808250(int a1))(int)
{
  int v1;
  void *s;
  int v3;

  v1 = dword_20D9560;
  *(uint32_t *)(a1 + 8) = dword_20D9560;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205B568);
  *(uint32_t *)(a1 + 4) = 0;
  *(uint8_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 12) = a1 + 12;
  *(uint32_t *)(a1 + 16) = a1 + 12;
  s = (void *)sub_4EBC30(4 * v1, 1);
  v3 = *(uint32_t *)(a1 + 8);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(s);
  memset(s, 0, 4 * v3);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205B5E8);
  return (int (**)(int))(uintptr_t)(&off_205B5E8);
}
// ----------------------------------------------------------------------------
// Function: sub_8082D0  (binary VA: 0x8082d0)
// Original: sub_8082D0
// ----------------------------------------------------------------------------
int sub_8082D0(int a1)
{
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205B618);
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
  int v10;
  int *v11;
  uint32_t *i;
  int v13;
  int v14;
  int v15;
  uint32_t *v16;
  int v17;
  int v18;

  if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
  {
    sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
    __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
  }
  v11 = nullptr;
  if ( byte_20D4A64 == 0 )
    v11 = (int *)(&dword_20D4A60);
  for ( i = *(uint32_t **)(v11[8] + 16); i != nullptr; i = (uint32_t *)i[111] )
  {
    while ( 1 )
    {
      if ( a8 == 0
        || a6 == nullptr
        || i != a6
        && (G4_VCALL<int>(a6, 456) == 0
         || (v13 = a6[468], v14 = a6[469], (v13 & 0x100) == 0)
         || v13 < 0
         || (v14 & 1) != 0
         || (v14 & 4) != 0
         || i != (uint32_t *)G4_VCALL<int>(a6, 456)) )
      {
        sub_7F6B20(i, a2, a3, a4, a5, (int)(uintptr_t)(a6), a7, a9, a10);
      }
      if ( *((uint8_t *)&reinterpret_cast<G4Elf32Sym *>(stru_1AA54)->st_size + (uint32_t)(uintptr_t)(&dword_20B9FF4)) == 0
        && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
      {
        break;
      }
      i = (uint32_t *)i[111];
      if ( i == nullptr )
        goto LABEL_16;
    }
    sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
    __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
  }
LABEL_16:
  v15 = sub_8F0680(v10);
  v16 = (uint32_t *)v15;
  if ( a8 == 0
    || a6 == nullptr
    || a6 != (uint32_t *)v15
    && (G4_VCALL<int>(a6, 456) == 0
     || (v17 = a6[468], v18 = a6[469], (v17 & 0x100) == 0)
     || v17 < 0
     || (v18 & 1) != 0
     || (v18 & 4) != 0
     || v16 != (uint32_t *)G4_VCALL<int>(a6, 456)) )
  {
    sub_7F6B20(v16, a2, a3, a4, a5, (int)(uintptr_t)(a6), a7, a9, a10);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_808700  (binary VA: 0x808700)
// Original: sub_808700
// ----------------------------------------------------------------------------
float * sub_808700(float *a1, float *a2, char a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, float a24, float a25, int a26, float a27, float a28, float a29, int a30, float a31, float a32, unsigned int a33, unsigned int a34, float a35, float a36, unsigned int a37, unsigned int a38, float a39, float a40, float a41, int a42, float a43, float a44, float a45, int a46, float a47, float a48, unsigned int a49, unsigned int a50, float a51, float a52, unsigned int a53, unsigned int a54, float a55, float a56, float a57, int a58, float a59, float a60, float a61, int a62, float a63, float a64)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_808700)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_808BB0  (binary VA: 0x808bb0)
// Original: sub_808BB0
// ----------------------------------------------------------------------------
void sub_808BB0(int a1, unsigned int a2)
{
  int16_t *v2;
  int v3;
  int16_t v4;
  bool v5;
  int16_t *v6;
  char v7;
  int v8;
  int v9;
  int16_t *v10;
  uint32_t *v11;
  int *v12;
  int v13;
  unsigned int v14;
  char v15;
  char v16;
  int v17;
  typedef void *_g4_t_lpdso_handle;
  typedef int16_t *_g4_t_v19;
  typedef int16_t *_g4_t_v20;
  typedef int16_t *_g4_t_v21;
  typedef int16_t *_g4_t_v22;
  typedef int16_t *_g4_t_v23;
  typedef int16_t _g4_t_v24;
  typedef uint32_t *_g4_t_v25;
  typedef unsigned int _g4_t_v26;
  typedef g4_cxa_guard_t *_g4_t_v27;
  typedef uint16_t _g4_t_v28[8];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_lpdso_handle)) > _g4_s0 ? (12u + sizeof(_g4_t_lpdso_handle)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v19)) > _g4_s1 ? (20u + sizeof(_g4_t_v19)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v20)) > _g4_s2 ? (20u + sizeof(_g4_t_v20)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v21)) > _g4_s3 ? (20u + sizeof(_g4_t_v21)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v22)) > _g4_s4 ? (20u + sizeof(_g4_t_v22)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v23)) > _g4_s5 ? (20u + sizeof(_g4_t_v23)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v24)) > _g4_s6 ? (28u + sizeof(_g4_t_v24)) : _g4_s6,
    _g4_s8 = (28u + sizeof(_g4_t_v25)) > _g4_s7 ? (28u + sizeof(_g4_t_v25)) : _g4_s7,
    _g4_s9 = (28u + sizeof(_g4_t_v26)) > _g4_s8 ? (28u + sizeof(_g4_t_v26)) : _g4_s8,
    _g4_s10 = (32u + sizeof(_g4_t_v27)) > _g4_s9 ? (32u + sizeof(_g4_t_v27)) : _g4_s9,
    _g4_s11 = (48u + sizeof(_g4_t_v28)) > _g4_s10 ? (48u + sizeof(_g4_t_v28)) : _g4_s10
  };
  alignas(16) uint8_t _g4_sf[_g4_s11];
  _g4_t_lpdso_handle &lpdso_handle = *reinterpret_cast<_g4_t_lpdso_handle *>(_g4_sf + 12u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 20u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 20u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 20u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 20u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 20u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 28u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 28u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 28u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 32u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 48u);

  if ( a2 > 3 )
    return;
  v2 = (int16_t *)G4_VCALL<int>(dword_20D42C0, 56, a2);
  if ( v2 == nullptr )
    return;
  v3 = *(uint32_t *)(a1 + 140) + 32 * a2;
  v24 = v2[1];
  *(uint16_t *)(v3 + 12) = *v2;
  *(uint16_t *)(v3 + 14) = v24;
  v19 = v2;
  (*(void (**)(uint16_t *, int, int))(*(uint32_t *)dword_20D42C0 + 68))(v28, (int)(uintptr_t)(dword_20D42C0), (int)(uintptr_t)(a2));
  v4 = v28[1];
  v5 = v28[0] == 0;
  *(uint16_t *)(v3 + 20) = v28[0];
  *(uint16_t *)(v3 + 22) = v4;
  v6 = v19;
  if ( !v5 || v4 != 0 )
  {
    v7 = G4_VCALL<int>(a1, 40);
    v6 = v19;
    if ( v7 == 0 )
    {
      if ( *(uint8_t *)(v3 + 1) == 0 )
        *(uint8_t *)(v3 + 1) = 1;
      if ( a2 == *(uint32_t *)(a1 + 148) )
        (*(void (**)(uint32_t, unsigned int))(**(uint32_t **)(a1 + 104) + 48))(*(uint32_t *)(a1 + 104), a2);
      else
        sub_8003F0((uint8_t *)a1, v3);
      goto LABEL_12;
    }
  }
  if ( *(uint8_t *)v3 != 0 )
  {
LABEL_12:
    v8 = *(uint32_t *)(v3 + 12);
    *(uint8_t *)v3 = 1;
    *(uint32_t *)(v3 + 16) = v8;
    return;
  }
  *(uint32_t *)(v3 + 8) = dword_20DDD80;
  v20 = v6;
  v9 = sub_5BC940();
  v10 = v20;
  if ( *(uint8_t *)(v9 + 4) == 0 )
  {
    v15 = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 104) + 32))(*(uint32_t *)(a1 + 104));
    v10 = v20;
    if ( v15 == 0 )
      goto LABEL_22;
LABEL_28:
    v21 = v10;
    v14 = sub_7FFD10((uint32_t *)a1, *v10, v10[1]);
    v26 = v14;
    v10 = v21;
    if ( v14 > 1 )
      goto LABEL_12;
    goto LABEL_23;
  }
  v11 = *(uint32_t **)(a1 + 104);
  v25 = v11;
  if ( v11[24] != -1 )
  {
    if ( byte_20D4980 == 0 )
    {
      v17 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980);
      v10 = v20;
      if ( v17 != 0 )
      {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
        __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
        v10 = v20;
      }
    }
    v12 = nullptr;
    if ( byte_20D49A8 == 0 )
      v12 = (int *)(&dword_20D49A0);
    if ( *((uint8_t *)v12 + 74) == 0 )
    {
      v13 = v25[24];
      if ( v13 < 0 || v13 >= (unsigned int)dword_20D9320 || *(uint8_t *)(dword_20D9310 + 20 * v13 + 16) == 0 )
        goto LABEL_22;
    }
    v11 = *(uint32_t **)(a1 + 104);
  }
  v22 = v10;
  v16 = G4_VCALL<int>(v11, 32);
  v10 = v22;
  if ( v16 != 0 )
    goto LABEL_28;
LABEL_22:
  v26 = 0;
  v14 = 0;
LABEL_23:
  v27 = (g4_cxa_guard_t *)(v14 + 36);
  if ( *(int *)(a1 + 4 * (v14 + 36)) >= 0 )
    goto LABEL_12;
  if ( v26 != 1 )
  {
LABEL_25:
    *(uint32_t *)(a1 + 4 * (uint32_t)(uintptr_t)(v27)) = a2;
    *(uint32_t *)(v3 + 24) = v26;
    goto LABEL_12;
  }
  v23 = v10;
  if ( (*(uint8_t (**)(uint32_t))(**(uint32_t **)(a1 + 104) + 40))(*(uint32_t *)(a1 + 104)) == 0
    && *((uint8_t *)sub_5EE750() + 69) != 0 )
  {
    lpdso_handle = (void *)v23[1];
    sub_7FD410(*(uint32_t **)(a1 + 104), *v23, v23[1]);
    sub_7FD530(*(uint32_t **)(a1 + 104));
    if ( *(uint8_t *)(dword_20D9B70 + 8) == 0 )
      sub_7FCC60(*(uint32_t **)(a1 + 104));
    (*(void (**)(uint32_t, unsigned int, void *))(**(uint32_t **)(a1 + 104) + 48))(
      *(uint32_t *)(a1 + 104),
      a2,
      lpdso_handle);
    goto LABEL_25;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_808F10  (binary VA: 0x808f10)
// Original: sub_808F10
// ----------------------------------------------------------------------------
int sub_808F10()
{
  char v0;
  uint32_t *v1;
  uint32_t *v2;
  void *v3;
  int result;
  int v5;
  int *v6;
  int v7;
  int v8;
  uint32_t *v9;
  int v10;
  uint32_t *v11;
  int v12;
  uint32_t *v13;
  int v14;
  int v15;
  int v16;
  void *v17;
  int v18;
  int v19;
  char v20;
  int v21;
  int v22;
  int v23;
  int v24;
  void *v25;

  if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
  {
    sub_9C9CC0(&unk_20D4E60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
    __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
  }
  v0 = byte_20D4E64;
  v1 = nullptr;
  if ( byte_20D4E64 == 0 )
    v1 = (uint32_t *)(&unk_20D4E60);
  if ( v1[4] == 1 )
    goto LABEL_28;
  if ( byte_20D4E40 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
    {
      sub_9C9CC0(&unk_20D4E60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
      __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
    }
    v0 = byte_20D4E64;
  }
  v2 = nullptr;
  if ( v0 == 0 )
    v2 = (uint32_t *)(&unk_20D4E60);
  if ( v2[4] == 2 )
  {
LABEL_28:
    if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
    {
      sub_82DAB0(&dword_20D49A0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
      __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
    }
    v6 = nullptr;
    if ( byte_20D49A8 == 0 )
      v6 = (int *)(&dword_20D49A0);
    sub_82B830(v6, 0, -1);
    v8 = sub_8F0680(v7);
    v9 = (uint32_t *)G4_VCALL<int>(v8, 456);
    v11 = (uint32_t *)sub_8F0680(v10);
    result = G4_VCALL<int>(v11, 456);
    if ( result != 0 )
    {
      result = v11[468];
      v12 = v11[469];
      if ( (result & 0x100) != 0 && result >= 0 && (v12 & 1) == 0 && (v12 & 4) == 0 && v9 != nullptr )
      {
        result = sub_C170A0(v9);
        if ( (uint8_t)result != 0 )
        {
          result = v9[188];
          if ( result == 0 )
          {
            v13 = (uint32_t *)(sub_5F2A60());
            v14 = dword_20DA1B0;
            v13[2] = *(uint32_t *)(dword_20DA1B0 + 64);
            v15 = *(uint32_t *)(v14 + 64);
            v16 = G4_VCALL<int>(v9, 568);
            v17 = sub_5F2A60();
            return sub_9CB030(v17, v16, v9, v15, 0, 1, 0, 1065353216);
          }
        }
      }
    }
  }
  else
  {
    if ( byte_20D4E40 == 0 )
    {
      if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
      {
        sub_9C9CC0(&unk_20D4E60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
        __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
      }
      v0 = byte_20D4E64;
    }
    v3 = nullptr;
    if ( v0 == 0 )
      v3 = &unk_20D4E60;
    result = sub_9742A0(v3, 0);
    if ( (uint8_t)result != 0 )
    {
      result = sub_8F0680(v5);
      if ( (*(uint8_t *)(result + 1872) & 1) == 0 )
      {
        *((uint32_t *)sub_5F2A60() + 2) = *(uint32_t *)(dword_20DA1B0 + 64);
        v19 = sub_8F0680(v18);
        v20 = G4_VCALL<int>(v19, 724);
        v21 = *(uint32_t *)(dword_20DA1B0 + 64);
        v22 = v20 == 0 ? 0 : 4;
        v24 = sub_8F0680(v23);
        v25 = sub_5F2A60();
        return sub_9CB030(v25, 0, v24, v21, v22, 1, 0, 1065353216);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_8092B0  (binary VA: 0x8092b0)
// Original: sub_8092B0
// ----------------------------------------------------------------------------
int sub_8092B0(int a1, unsigned int a2)
{
  int result;
  int v3;
  unsigned int v4;
  uint32_t **v5;

  result = a2;
  if ( a2 <= 3 )
  {
    v3 = *(uint32_t *)(a1 + 140) + 32 * a2;
    v4 = *(uint32_t *)(v3 + 24);
    if ( v4 <= 1 )
    {
      *(uint32_t *)(a1 + 4 * v4 + 144) = -1;
      *(uint32_t *)(v3 + 24) = -1;
      if ( v4 == 1 )
      {
        (*(void (**)(uint32_t, unsigned int))(**(uint32_t **)(a1 + 104) + 52))(*(uint32_t *)(a1 + 104), a2);
        sub_7FD660(*(uint32_t **)(a1 + 104));
        if ( *(uint8_t *)(dword_20D9B70 + 8) != 0 )
        {
          result = sub_7FD4D0(*(uint32_t **)(a1 + 104));
        }
        else
        {
          result = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
          if ( result != 0 )
            result = G4_VCALL<int>(result, 24, "hide", 1, *(uint32_t *)(a1 + 104) + 24, 0);
        }
      }
    }
    if ( *(uint8_t *)(v3 + 1) != 0 )
    {
      result = *((uint32_t *)sub_5F2A60() + 5);
      if ( result != 0 )
      {
        result = *((uint32_t *)sub_5F2A60() + 5);
        if ( result != 0 )
        {
          v5 = (uint32_t **)sub_5F2A60();
          result = (*(int (**)(uint32_t *))(*v5[5] + 44))(v5[5]);
        }
      }
      *(uint8_t *)(v3 + 1) = 0;
    }
    else if ( v4 != 1 )
    {
      ++*(uint32_t *)(v3 + 4);
    }
    *(uint8_t *)v3 = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_8093E0  (binary VA: 0x8093e0)
// Original: sub_8093E0
// ----------------------------------------------------------------------------
void sub_8093E0(char *a1, gameswf::CharacterHandle::Self *a2, int a3, int a4, int a5, char a6, int a7)
{
  uint32_t *v7;
  typedef unsigned int _g4_t_v8;
  typedef void *_g4_t_v9[7];
  typedef uint8_t _g4_t_v10[36];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (8u + sizeof(_g4_t_v8)) > _g4_s0 ? (8u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (48u + sizeof(_g4_t_v9)) > _g4_s1 ? (48u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (76u + sizeof(_g4_t_v10)) > _g4_s2 ? (76u + sizeof(_g4_t_v10)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 48u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 76u);

  if ( (uint8_t)gameswf::CharacterHandle::isValid(a2) != 0 )
  {
    v7 = (uint32_t *)g4_std::map_string_bool_SwfHud_void_08c4c9::opIndex(
                     a1 + 448,
                     a3);
    *v7 = a4;
    v7[1] = a5;
    sub_819790(v10, a2);
    if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v10) != 0 )
    {
      sub_776320((gameswf::String::Self *)v9, (gameswf::Self *)"mouseDown");
      gameswf::CharacterHandle::addEventListener(
        (gameswf::CharacterHandle::Self *)v10,
        (const gameswf::String::Self *)v9,
        (void (*)(const gameswf::ASNativeEventState::Self *))sub_8096B0,
        a1,
        a6,
        a7);
      if ( LOBYTE(v9[0]) == 0xFF && (HIBYTE(v9[4]) & 1) != 0 )
        gameswf::free_internal((gameswf::Self *)v9[3], v9[2], v8);
    }
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v10);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_809500  (binary VA: 0x809500)
// Original: sub_809500
// ----------------------------------------------------------------------------
int sub_809500(int a1, gameswf::CharacterHandle::Self *a2)
{
  int Name;
  char *v3;
  char v4;
  bool v5;
  int v7;
  bool v8;
  int v9;
  int v10;
  int (*v11)(uint32_t);
  uint32_t *v12;
  int v13;
  int v14;
  typedef bool _g4_t_v15;
  typedef bool _g4_t_v16;
  typedef uint8_t _g4_t_v17;
  typedef char *_g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v15)) > _g4_s0 ? (4u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v16)) > _g4_s1 ? (4u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v17)) > _g4_s2 ? (4u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v18)) > _g4_s3 ? (12u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (17u + sizeof(_g4_t_v19)) > _g4_s4 ? (17u + sizeof(_g4_t_v19)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v20)) > _g4_s5 ? (20u + sizeof(_g4_t_v20)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v21)) > _g4_s6 ? (24u + sizeof(_g4_t_v21)) : _g4_s6,
    _g4_s8 = (28u + sizeof(_g4_t_v22)) > _g4_s7 ? (28u + sizeof(_g4_t_v22)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 4u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 4u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 4u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 12u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 17u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 20u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 24u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 28u);

  Name = (int)(uintptr_t)(gameswf::CharacterHandle::getName(a2));
  v3 = (char *)(Name + 1);
  if ( *(uint8_t *)Name == 0xFF )
    v3 = *(char **)(Name + 12);
  v4 = 0;
  if ( v3 != nullptr && *v3 != 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v20), v3, (int)(uintptr_t)(&v19));
    v13 = *(uint32_t *)(a1 + 456);
    if ( v13 == 0 )
      goto LABEL_20;
    v18 = v3;
    v14 = a1 + 452;
    do
    {
      if ( (int)g4_std::string::compare_str(v13 + 16, &v20) >= 0 )
      {
        v14 = v13;
        v13 = *(uint32_t *)(v13 + 8);
      }
      else
      {
        v13 = *(uint32_t *)(v13 + 12);
      }
    }
    while ( v13 != 0 );
    v7 = v14;
    v8 = a1 + 452 == v14;
    v3 = v18;
    if ( v8 )
    {
LABEL_20:
      v4 = 1;
    }
    else
    {
      v9 = g4_std::string::compare_str(&v20, v7 + 16);
      v4 = 1;
      if ( v9 >= 0 )
      {
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v21), v18, (int)(uintptr_t)(&v19) + 1);
        v15 = *(uint32_t *)g4_std::map_string_bool_SwfHud_void_08c4c9::opIndex(
                           a1 + 448,
                           &v21) != 0;
        g4_std::string::Destroy(&v21);
        v5 = v15;
        goto LABEL_10;
      }
    }
  }
  v5 = false;
  if ( v4 == 0 )
    return 0;
LABEL_10:
  v16 = v5;
  g4_std::string::Destroy(&v20);
  if ( !v16 )
    return 0;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v22), v3, (int)(uintptr_t)(&v19) + 2);
  v10 = (int)(uintptr_t)(g4_std::map_string_bool_SwfHud_void_08c4c9::opIndex(
          a1 + 448,
          v22));
  v11 = *(int (**)(uint32_t))v10;
  v12 = (uint32_t *)(a1 + *(uint32_t *)(v10 + 4));
  if ( (uintptr_t)(v11) < 0x10000u && ((uintptr_t)(v11) & 1) != 0 )
    v11 = *(int (**)(uint32_t))((char *)v11 + *v12 - 1);
  v17 = v11((uint32_t)(uintptr_t)(v12));
  g4_std::string::Destroy(v22);
  return v17;
}

// ----------------------------------------------------------------------------
// Function: sub_8096B0  (binary VA: 0x8096b0)
// Original: sub_8096B0
// ----------------------------------------------------------------------------
void sub_8096B0(int a1)
{
  int v1;
  uint32_t *v2;
  int v3;
  int v4;
  typedef unsigned int _g4_t_v5;
  typedef unsigned int _g4_t_v6;
  typedef gameswf::ASValue::Self *_g4_t_v7;
  typedef int _g4_t_v8;
  typedef uint16_t _g4_t_v9[6];
  typedef uint16_t _g4_t_v10[6];
  typedef uint8_t _g4_t_v11[8];
  typedef void *_g4_t_v12;
  typedef gameswf::Self *_g4_t_v13;
  typedef char _g4_t_v14;
  typedef uint8_t _g4_t_v15[8];
  typedef void *_g4_t_v16;
  typedef gameswf::Self *_g4_t_v17;
  typedef char _g4_t_v18;
  typedef uint8_t _g4_t_v19[36];
  typedef int _g4_t_v20[9];
  typedef uint8_t _g4_t_v21[36];
  typedef uint8_t _g4_t_v22[36];
  typedef uint8_t _g4_t_v23[44];
  typedef int *_g4_t_v24;
  enum : size_t {
    _g4_s0 = 400u,
    _g4_s1 = (8u + sizeof(_g4_t_v5)) > _g4_s0 ? (8u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v6)) > _g4_s1 ? (8u + sizeof(_g4_t_v6)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v7)) > _g4_s2 ? (16u + sizeof(_g4_t_v7)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v8)) > _g4_s3 ? (24u + sizeof(_g4_t_v8)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v9)) > _g4_s4 ? (40u + sizeof(_g4_t_v9)) : _g4_s4,
    _g4_s6 = (52u + sizeof(_g4_t_v10)) > _g4_s5 ? (52u + sizeof(_g4_t_v10)) : _g4_s5,
    _g4_s7 = (64u + sizeof(_g4_t_v11)) > _g4_s6 ? (64u + sizeof(_g4_t_v11)) : _g4_s6,
    _g4_s8 = (72u + sizeof(_g4_t_v12)) > _g4_s7 ? (72u + sizeof(_g4_t_v12)) : _g4_s7,
    _g4_s9 = (76u + sizeof(_g4_t_v13)) > _g4_s8 ? (76u + sizeof(_g4_t_v13)) : _g4_s8,
    _g4_s10 = (83u + sizeof(_g4_t_v14)) > _g4_s9 ? (83u + sizeof(_g4_t_v14)) : _g4_s9,
    _g4_s11 = (96u + sizeof(_g4_t_v15)) > _g4_s10 ? (96u + sizeof(_g4_t_v15)) : _g4_s10,
    _g4_s12 = (104u + sizeof(_g4_t_v16)) > _g4_s11 ? (104u + sizeof(_g4_t_v16)) : _g4_s11,
    _g4_s13 = (108u + sizeof(_g4_t_v17)) > _g4_s12 ? (108u + sizeof(_g4_t_v17)) : _g4_s12,
    _g4_s14 = (115u + sizeof(_g4_t_v18)) > _g4_s13 ? (115u + sizeof(_g4_t_v18)) : _g4_s13,
    _g4_s15 = (124u + sizeof(_g4_t_v19)) > _g4_s14 ? (124u + sizeof(_g4_t_v19)) : _g4_s14,
    _g4_s16 = (160u + sizeof(_g4_t_v20)) > _g4_s15 ? (160u + sizeof(_g4_t_v20)) : _g4_s15,
    _g4_s17 = (196u + sizeof(_g4_t_v21)) > _g4_s16 ? (196u + sizeof(_g4_t_v21)) : _g4_s16,
    _g4_s18 = (232u + sizeof(_g4_t_v22)) > _g4_s17 ? (232u + sizeof(_g4_t_v22)) : _g4_s17,
    _g4_s19 = (268u + sizeof(_g4_t_v23)) > _g4_s18 ? (268u + sizeof(_g4_t_v23)) : _g4_s18,
    _g4_s20 = (312u + sizeof(_g4_t_v24)) > _g4_s19 ? (312u + sizeof(_g4_t_v24)) : _g4_s19
  };
  alignas(16) uint8_t _g4_sf[_g4_s20];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 8u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 8u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 16u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 24u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 40u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 52u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 64u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 72u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 76u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 83u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 96u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 104u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 108u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 115u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 124u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 160u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 196u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 232u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 268u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 312u);

  v24 = &a1;
  v1 = a1;
  v2 = *(uint32_t **)(a1 + 44);
  v3 = sub_732CE0();
  v4 = sub_733A80(v3);
  if ( v2 != nullptr && v4 != 0 && *(uint32_t *)(v4 + 4) == 1 )
  {
    sub_776320((gameswf::String::Self *)v11, (gameswf::Self *)"controllerID");
    v9[0] = 0;
    gameswf::ASValue::getMember((gameswf::ASValue::Self *)(v1 + 28), (const gameswf::String::Self *)v11, (gameswf::ASValue::Self *)v9);
    v8 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)v9);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v9);
    if ( v11[0] == 0xFF && (v14 & 1) != 0 )
      gameswf::free_internal(v13, v12, v5);
    sub_8026F0((gameswf::CharacterHandle::Self *)v19, (int)(uintptr_t)(v2), "stage", nullptr);
    if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v19) != 0 )
      sub_7FB320(v2, (gameswf::CharacterHandle::Self *)v19, 1);
    gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v20, nullptr);
    sub_776320((gameswf::String::Self *)v15, (gameswf::Self *)"currentTarget");
    v10[0] = 0;
    gameswf::ASValue::getMember((gameswf::ASValue::Self *)(v1 + 28), (const gameswf::String::Self *)v15, (gameswf::ASValue::Self *)v10);
    gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v21, (const gameswf::ASValue::Self *)v10);
    gameswf::CharacterHandle::opAssign((int)(uintptr_t)(v20), (gameswf::CharacterHandle::Self *)v21);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v21);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v10);
    if ( v15[0] == 0xFF && (v18 & 1) != 0 )
      gameswf::free_internal(v17, v16, v6);
    sub_819790(v22, v20);
    sub_7FB890(v2, v8, (int)(uintptr_t)(v22), 1);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v22);
    sub_819790(v23, v20);
    v7 = (gameswf::ASValue::Self *)sub_7FA0A0((int)(uintptr_t)(v2), (gameswf::CharacterHandle::Self *)v23);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v23);
    if ( v7 != nullptr )
    {
      if ( G4_VCALL<uint8_t>(v7, 32) != 0 )
        G4_VCALL<void>(v7, 20);
    }
    else if ( (uint8_t)sub_809500((int)(uintptr_t)(v2), (gameswf::CharacterHandle::Self *)v20) == 0 )
    {
      goto LABEL_13;
    }
    gameswf::ASNativeEventState::stopImmediatePropagation((gameswf::ASNativeEventState::Self *)v1);
LABEL_13:
    sub_7FB630(v1);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v20);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v19);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_80A380  (binary VA: 0x80a380)
// Original: sub_80A380
// ----------------------------------------------------------------------------
extern "C" int32_t *g4r_80a380(int32_t *, char *);
int sub_80A380(int *a1, char *a2)
{
  // realigned regparm x86 function (a1@eax, a2@edx); use the recovered body
  return (int)g4r_80a380((int32_t *)a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_80AAD0  (binary VA: 0x80aad0)
// Original: sub_80AAD0
// ----------------------------------------------------------------------------
uint32_t * sub_80AAD0(uint32_t *a1, int a2, float *a3, int *a4, char a5)
{
  int *v5;
  int v6;
  float v8; // xmm0_4
  uint32_t *v9;
  int v10;
  int v11;
  float *v12;
  float v13; // xmm4_4
  float v14; // xmm0_4
  float v15; // xmm3_4
  int v16;
  float *v17;
  int *v18;
  float *v19;
  float v20; // xmm0_4
  float v21; // xmm1_4
  int v22;
  int v23;
  int *v24;
  float v25; // xmm2_4
  float v26; // xmm2_4
  float *v27;
  float *v28;
  float *v29;
  int v30;
  typedef int *_g4_t_v31;
  typedef int *_g4_t_v32;
  typedef int *_g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef float _g4_t_v38;
  typedef float _g4_t_v39;
  typedef float _g4_t_v40;
  typedef float _g4_t_v41;
  typedef float _g4_t_v42;
  typedef float _g4_t_v43;
  typedef float _g4_t_v44;
  typedef float _g4_t_v45;
  typedef float _g4_t_v46;
  typedef float _g4_t_v47;
  typedef float _g4_t_v48;
  typedef float _g4_t_v49;
  typedef float _g4_t_v50;
  typedef float _g4_t_v51;
  typedef float _g4_t_v52;
  typedef float _g4_t_v53[16];
  typedef uint8_t _g4_t_v54[64];
  typedef float _g4_t_v55[16];
  typedef float _g4_t_v56[16];
  typedef uint8_t _g4_t_v57[76];
  enum : size_t {
    _g4_s0 = 496u,
    _g4_s1 = (12u + sizeof(_g4_t_v31)) > _g4_s0 ? (12u + sizeof(_g4_t_v31)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v32)) > _g4_s1 ? (12u + sizeof(_g4_t_v32)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v33)) > _g4_s2 ? (12u + sizeof(_g4_t_v33)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v34)) > _g4_s3 ? (32u + sizeof(_g4_t_v34)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v35)) > _g4_s4 ? (36u + sizeof(_g4_t_v35)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v36)) > _g4_s5 ? (40u + sizeof(_g4_t_v36)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v37)) > _g4_s6 ? (44u + sizeof(_g4_t_v37)) : _g4_s6,
    _g4_s8 = (52u + sizeof(_g4_t_v38)) > _g4_s7 ? (52u + sizeof(_g4_t_v38)) : _g4_s7,
    _g4_s9 = (52u + sizeof(_g4_t_v39)) > _g4_s8 ? (52u + sizeof(_g4_t_v39)) : _g4_s8,
    _g4_s10 = (56u + sizeof(_g4_t_v40)) > _g4_s9 ? (56u + sizeof(_g4_t_v40)) : _g4_s9,
    _g4_s11 = (56u + sizeof(_g4_t_v41)) > _g4_s10 ? (56u + sizeof(_g4_t_v41)) : _g4_s10,
    _g4_s12 = (60u + sizeof(_g4_t_v42)) > _g4_s11 ? (60u + sizeof(_g4_t_v42)) : _g4_s11,
    _g4_s13 = (60u + sizeof(_g4_t_v43)) > _g4_s12 ? (60u + sizeof(_g4_t_v43)) : _g4_s12,
    _g4_s14 = (64u + sizeof(_g4_t_v44)) > _g4_s13 ? (64u + sizeof(_g4_t_v44)) : _g4_s13,
    _g4_s15 = (64u + sizeof(_g4_t_v45)) > _g4_s14 ? (64u + sizeof(_g4_t_v45)) : _g4_s14,
    _g4_s16 = (68u + sizeof(_g4_t_v46)) > _g4_s15 ? (68u + sizeof(_g4_t_v46)) : _g4_s15,
    _g4_s17 = (68u + sizeof(_g4_t_v47)) > _g4_s16 ? (68u + sizeof(_g4_t_v47)) : _g4_s16,
    _g4_s18 = (72u + sizeof(_g4_t_v48)) > _g4_s17 ? (72u + sizeof(_g4_t_v48)) : _g4_s17,
    _g4_s19 = (72u + sizeof(_g4_t_v49)) > _g4_s18 ? (72u + sizeof(_g4_t_v49)) : _g4_s18,
    _g4_s20 = (84u + sizeof(_g4_t_v50)) > _g4_s19 ? (84u + sizeof(_g4_t_v50)) : _g4_s19,
    _g4_s21 = (88u + sizeof(_g4_t_v51)) > _g4_s20 ? (88u + sizeof(_g4_t_v51)) : _g4_s20,
    _g4_s22 = (92u + sizeof(_g4_t_v52)) > _g4_s21 ? (92u + sizeof(_g4_t_v52)) : _g4_s21,
    _g4_s23 = (96u + sizeof(_g4_t_v53)) > _g4_s22 ? (96u + sizeof(_g4_t_v53)) : _g4_s22,
    _g4_s24 = (160u + sizeof(_g4_t_v54)) > _g4_s23 ? (160u + sizeof(_g4_t_v54)) : _g4_s23,
    _g4_s25 = (224u + sizeof(_g4_t_v55)) > _g4_s24 ? (224u + sizeof(_g4_t_v55)) : _g4_s24,
    _g4_s26 = (288u + sizeof(_g4_t_v56)) > _g4_s25 ? (288u + sizeof(_g4_t_v56)) : _g4_s25,
    _g4_s27 = (352u + sizeof(_g4_t_v57)) > _g4_s26 ? (352u + sizeof(_g4_t_v57)) : _g4_s26
  };
  alignas(16) uint8_t _g4_sf[_g4_s27];
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 12u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 12u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 12u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 32u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 36u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 40u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 44u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 52u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 52u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 56u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 56u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 60u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 60u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 64u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 64u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 68u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 68u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 72u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 72u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 84u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 88u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 92u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 96u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 160u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 224u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 288u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 352u);

  v5 = a4;
  v6 = *(uint32_t *)(a2 + 480);
  if ( a4 == nullptr || v6 == 0 )
  {
    *a1 = -1000;
    a1[1] = -1000;
    return a1;
  }
  v8 = 0.0;
  v9 = **(uint32_t ***)(v6 + 300);
  v37 = v9[8];
  v36 = v9[6];
  v35 = v9[7];
  v34 = v9[5];
  memset(v53, 0, sizeof(v53));
  v53[0] = 1.0;
  v53[5] = 1.0;
  v53[10] = 1.0;
  v53[15] = 1.0;
  v50 = *a3;
  v51 = a3[1];
  v52 = a3[2];
  if ( a5 != 0 )
  {
    v16 = *a4;
    if ( (*((uint8_t *)a4 + 245) & 8) != 0 )
    {
      v28 = (float *)(*(int (**)(int *))(v16 + 64))(a4);
      v18 = a4;
      v47 = (float)(v28[3] + *v28) * 0.5;
      v43 = (float)(v28[4] + v28[1]) * 0.5;
      v45 = 0.5 * (float)(v28[5] + v28[2]);
    }
    else
    {
      v17 = (float *)(*(int (**)(int *))(v16 + 72))(a4);
      v18 = a4;
      v45 = v17[14];
      v43 = v17[13];
      v47 = v17[12];
    }
    v41 = *a3 - v47;
    v39 = a3[1] - v43;
    v32 = v18;
    v49 = a3[2] - v45;
    v19 = (float *)G4_VCALL<int>(v18, 356);
    v20 = (float)(v39 * v19[12]) + (float)(v41 * v19[11]);
    v21 = v49 * v19[13];
    v22 = *v32;
    if ( (float)(v20 + v21) <= 0.0 )
    {
      v29 = (float *)(*(int (**)(int *))(v22 + 356))(v32);
      v5 = v32;
      if ( (float)((float)((float)(v39 * v29[16]) + (float)(v41 * v29[15])) + (float)(v49 * v29[17])) <= 0.0 )
      {
        v8 = 0.0;
        goto LABEL_6;
      }
      v30 = G4_VCALL<int>(v32, 356);
      v25 = -*(float *)(v30 + 64);
      v51 = *(float *)(v30 + 60);
      v24 = v32;
    }
    else
    {
      v23 = (*(int (**)(int *))(v22 + 356))(v32);
      v24 = v32;
      v25 = *(float *)(v23 + 48);
      v51 = -*(float *)(v23 + 44);
    }
    v33 = v24;
    v52 = 0.0;
    v50 = v25;
    sub_5ED3D0(&v50);
    v26 = fsqrt((float)(v39 * v39) + (float)(v41 * v41));
    v51 = (float)(v51 * v26) + v43;
    v50 = (float)(v26 * v50) + v47;
    v52 = v49 + v45;
    v27 = (float *)sub_5F2A60();
    v5 = v33;
    v8 = -v27[83];
  }
LABEL_6:
  v31 = v5;
  v10 = G4_VCALL<int>(v5, 292);
  sub_81A520(v54, v10, 1);
  v53[13] = 0.0;
  v53[14] = 0.0;
  v48 = v50;
  v11 = *v31;
  v40 = v51;
  v38 = v52;
  v53[12] = v8;
  v12 = (float *)(*(int (**)(int *))(v11 + 288))(v31);
  sub_7F4ED0(v56, v53, v12);
  std::memcpy(v55, v56, sizeof(v55));
  std::memcpy(v57, v56, 64);
  sub_819AF0(v55, v57, v54);
  v46 = v55[5];
  v44 = v55[9];
  v42 = v55[13];
  v13 = v55[1];
  v14 = (float)((float)((float)(v48 * v55[3]) + (float)(v40 * v55[7])) + v55[15]) + (float)(v38 * v55[11]);
  if ( v14 < 0.0 )
  {
    if ( a5 != 0 )
    {
      v14 = -v14;
      goto LABEL_7;
    }
    *a1 = -10000;
    a1[1] = -10000;
    return a1;
  }
LABEL_7:
  v15 = 1.0;
  if ( v14 != 0.0 )
    v15 = 1.0 / v14;
  *a1 = (int)(float)((float)((float)((float)(int)(float)((float)(v35 - v34) * 0.5)
                                   * (float)((float)((float)((float)(v55[0] * v48) + (float)(v55[4] * v40)) + v55[12])
                                           + (float)(v55[8] * v38)))
                           * v15)
                   + 0.5)
      + (int)(float)((float)(v35 - v34) * 0.5);
  a1[1] = (int)(float)((float)(v37 - v36) * 0.5)
        - (int)(float)((float)((float)((float)(int)(float)((float)(v37 - v36) * 0.5)
                                     * (float)((float)((float)((float)(v13 * v48) + (float)(v46 * v40)) + v42)
                                             + (float)(v44 * v38)))
                             * v15)
                     + 0.5);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_80B250  (binary VA: 0x80b250)
// Original: sub_80B250
// ----------------------------------------------------------------------------
int sub_80B250(float *a1, int a2, int a3, char a4, int a5)
{
  float *v5;
  int v6;
  void *v7;
  float v8; // xmm3_4
  float v9; // xmm1_4
  float v10; // xmm4_4
  char v11;
  float v12; // xmm2_4
  float v13; // xmm7_4
  float v14; // xmm0_4
  float v15; // xmm5_4
  float v16; // xmm6_4
  float v17; // xmm0_4
  char v18;
  float *v19;
  float v20; // xmm2_4
  float v21; // xmm0_4
  float *v22;
  int v23;
  float v24; // xmm0_4
  float v25; // xmm1_4
  uint32_t *v26;
  unsigned int v27;
  float v28; // xmm2_4
  float v29; // xmm4_4
  float v30; // xmm3_4
  float v31; // xmm3_4
  int v32;
  float v33; // xmm2_4
  int v35;
  float *v36;
  float v37; // xmm0_4
  float v38; // xmm1_4
  float v39; // xmm0_4
  typedef int _g4_t_v40;
  typedef int _g4_t_v41;
  typedef int _g4_t_v42;
  typedef float _g4_t_v43;
  typedef int _g4_t_v44;
  typedef int _g4_t_v45;
  typedef int _g4_t_v46;
  typedef float _g4_t_v47;
  typedef int _g4_t_v48;
  typedef int _g4_t_v49;
  typedef int _g4_t_v50;
  typedef float _g4_t_v51;
  typedef int _g4_t_v52;
  typedef int _g4_t_v53;
  typedef int _g4_t_v54;
  typedef float _g4_t_v55;
  typedef int _g4_t_v56;
  typedef int _g4_t_v57;
  typedef int _g4_t_v58;
  typedef gameswf::RenderFX::Self *_g4_t_v59;
  typedef float _g4_t_v60;
  typedef int _g4_t_v61;
  typedef int _g4_t_v62;
  typedef int _g4_t_v63;
  typedef int _g4_t_v64;
  typedef gameswf::CharacterHandle::Self *_g4_t_MovieWidth;
  typedef gameswf::CharacterHandle::Self *_g4_t_MovieHeight;
  typedef gameswf::CharacterHandle::Self *_g4_t_v67;
  typedef int _g4_t_v68;
  typedef g4_cxa_guard_t *_g4_t_v69;
  typedef int _g4_t_v70;
  typedef int _g4_t_v71;
  typedef int _g4_t_v72;
  typedef gameswf::RenderFX::Self *_g4_t_obj;
  typedef int *_g4_t_Root;
  typedef gameswf::Root::Self *_g4_t_v75;
  typedef float _g4_t_v76;
  typedef float _g4_t_v77;
  typedef int _g4_t_v78;
  typedef int _g4_t_v79;
  typedef float _g4_t_v80;
  typedef float _g4_t_v81;
  typedef int _g4_t_v82;
  typedef int _g4_t_v83;
  typedef float _g4_t_v84;
  typedef float _g4_t_v85;
  typedef int _g4_t_v86;
  typedef int _g4_t_v87;
  typedef int _g4_t_v88;
  typedef float _g4_t_v89;
  typedef int _g4_t_v90;
  typedef uint32_t _g4_t_v91[15];
  enum : size_t {
    _g4_s0 = 320u,
    _g4_s1 = (4u + sizeof(_g4_t_v40)) > _g4_s0 ? (4u + sizeof(_g4_t_v40)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v41)) > _g4_s1 ? (8u + sizeof(_g4_t_v41)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v42)) > _g4_s2 ? (12u + sizeof(_g4_t_v42)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v43)) > _g4_s3 ? (16u + sizeof(_g4_t_v43)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v44)) > _g4_s4 ? (20u + sizeof(_g4_t_v44)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v45)) > _g4_s5 ? (24u + sizeof(_g4_t_v45)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v46)) > _g4_s6 ? (28u + sizeof(_g4_t_v46)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v47)) > _g4_s7 ? (32u + sizeof(_g4_t_v47)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v48)) > _g4_s8 ? (36u + sizeof(_g4_t_v48)) : _g4_s8,
    _g4_s10 = (40u + sizeof(_g4_t_v49)) > _g4_s9 ? (40u + sizeof(_g4_t_v49)) : _g4_s9,
    _g4_s11 = (44u + sizeof(_g4_t_v50)) > _g4_s10 ? (44u + sizeof(_g4_t_v50)) : _g4_s10,
    _g4_s12 = (48u + sizeof(_g4_t_v51)) > _g4_s11 ? (48u + sizeof(_g4_t_v51)) : _g4_s11,
    _g4_s13 = (52u + sizeof(_g4_t_v52)) > _g4_s12 ? (52u + sizeof(_g4_t_v52)) : _g4_s12,
    _g4_s14 = (56u + sizeof(_g4_t_v53)) > _g4_s13 ? (56u + sizeof(_g4_t_v53)) : _g4_s13,
    _g4_s15 = (60u + sizeof(_g4_t_v54)) > _g4_s14 ? (60u + sizeof(_g4_t_v54)) : _g4_s14,
    _g4_s16 = (64u + sizeof(_g4_t_v55)) > _g4_s15 ? (64u + sizeof(_g4_t_v55)) : _g4_s15,
    _g4_s17 = (68u + sizeof(_g4_t_v56)) > _g4_s16 ? (68u + sizeof(_g4_t_v56)) : _g4_s16,
    _g4_s18 = (72u + sizeof(_g4_t_v57)) > _g4_s17 ? (72u + sizeof(_g4_t_v57)) : _g4_s17,
    _g4_s19 = (76u + sizeof(_g4_t_v58)) > _g4_s18 ? (76u + sizeof(_g4_t_v58)) : _g4_s18,
    _g4_s20 = (80u + sizeof(_g4_t_v59)) > _g4_s19 ? (80u + sizeof(_g4_t_v59)) : _g4_s19,
    _g4_s21 = (80u + sizeof(_g4_t_v60)) > _g4_s20 ? (80u + sizeof(_g4_t_v60)) : _g4_s20,
    _g4_s22 = (84u + sizeof(_g4_t_v61)) > _g4_s21 ? (84u + sizeof(_g4_t_v61)) : _g4_s21,
    _g4_s23 = (88u + sizeof(_g4_t_v62)) > _g4_s22 ? (88u + sizeof(_g4_t_v62)) : _g4_s22,
    _g4_s24 = (92u + sizeof(_g4_t_v63)) > _g4_s23 ? (92u + sizeof(_g4_t_v63)) : _g4_s23,
    _g4_s25 = (96u + sizeof(_g4_t_v64)) > _g4_s24 ? (96u + sizeof(_g4_t_v64)) : _g4_s24,
    _g4_s26 = (100u + sizeof(_g4_t_MovieWidth)) > _g4_s25 ? (100u + sizeof(_g4_t_MovieWidth)) : _g4_s25,
    _g4_s27 = (100u + sizeof(_g4_t_MovieHeight)) > _g4_s26 ? (100u + sizeof(_g4_t_MovieHeight)) : _g4_s26,
    _g4_s28 = (100u + sizeof(_g4_t_v67)) > _g4_s27 ? (100u + sizeof(_g4_t_v67)) : _g4_s27,
    _g4_s29 = (104u + sizeof(_g4_t_v68)) > _g4_s28 ? (104u + sizeof(_g4_t_v68)) : _g4_s28,
    _g4_s30 = (108u + sizeof(_g4_t_v69)) > _g4_s29 ? (108u + sizeof(_g4_t_v69)) : _g4_s29,
    _g4_s31 = (112u + sizeof(_g4_t_v70)) > _g4_s30 ? (112u + sizeof(_g4_t_v70)) : _g4_s30,
    _g4_s32 = (116u + sizeof(_g4_t_v71)) > _g4_s31 ? (116u + sizeof(_g4_t_v71)) : _g4_s31,
    _g4_s33 = (116u + sizeof(_g4_t_v72)) > _g4_s32 ? (116u + sizeof(_g4_t_v72)) : _g4_s32,
    _g4_s34 = (120u + sizeof(_g4_t_obj)) > _g4_s33 ? (120u + sizeof(_g4_t_obj)) : _g4_s33,
    _g4_s35 = (124u + sizeof(_g4_t_Root)) > _g4_s34 ? (124u + sizeof(_g4_t_Root)) : _g4_s34,
    _g4_s36 = (124u + sizeof(_g4_t_v75)) > _g4_s35 ? (124u + sizeof(_g4_t_v75)) : _g4_s35,
    _g4_s37 = (128u + sizeof(_g4_t_v76)) > _g4_s36 ? (128u + sizeof(_g4_t_v76)) : _g4_s36,
    _g4_s38 = (132u + sizeof(_g4_t_v77)) > _g4_s37 ? (132u + sizeof(_g4_t_v77)) : _g4_s37,
    _g4_s39 = (136u + sizeof(_g4_t_v78)) > _g4_s38 ? (136u + sizeof(_g4_t_v78)) : _g4_s38,
    _g4_s40 = (140u + sizeof(_g4_t_v79)) > _g4_s39 ? (140u + sizeof(_g4_t_v79)) : _g4_s39,
    _g4_s41 = (144u + sizeof(_g4_t_v80)) > _g4_s40 ? (144u + sizeof(_g4_t_v80)) : _g4_s40,
    _g4_s42 = (148u + sizeof(_g4_t_v81)) > _g4_s41 ? (148u + sizeof(_g4_t_v81)) : _g4_s41,
    _g4_s43 = (152u + sizeof(_g4_t_v82)) > _g4_s42 ? (152u + sizeof(_g4_t_v82)) : _g4_s42,
    _g4_s44 = (156u + sizeof(_g4_t_v83)) > _g4_s43 ? (156u + sizeof(_g4_t_v83)) : _g4_s43,
    _g4_s45 = (160u + sizeof(_g4_t_v84)) > _g4_s44 ? (160u + sizeof(_g4_t_v84)) : _g4_s44,
    _g4_s46 = (164u + sizeof(_g4_t_v85)) > _g4_s45 ? (164u + sizeof(_g4_t_v85)) : _g4_s45,
    _g4_s47 = (168u + sizeof(_g4_t_v86)) > _g4_s46 ? (168u + sizeof(_g4_t_v86)) : _g4_s46,
    _g4_s48 = (172u + sizeof(_g4_t_v87)) > _g4_s47 ? (172u + sizeof(_g4_t_v87)) : _g4_s47,
    _g4_s49 = (176u + sizeof(_g4_t_v88)) > _g4_s48 ? (176u + sizeof(_g4_t_v88)) : _g4_s48,
    _g4_s50 = (180u + sizeof(_g4_t_v89)) > _g4_s49 ? (180u + sizeof(_g4_t_v89)) : _g4_s49,
    _g4_s51 = (184u + sizeof(_g4_t_v90)) > _g4_s50 ? (184u + sizeof(_g4_t_v90)) : _g4_s50,
    _g4_s52 = (188u + sizeof(_g4_t_v91)) > _g4_s51 ? (188u + sizeof(_g4_t_v91)) : _g4_s51
  };
  alignas(16) uint8_t _g4_sf[_g4_s52];
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 4u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 8u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 12u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 16u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 20u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 24u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 28u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 32u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 36u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 40u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 44u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 48u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 52u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 56u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 60u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 64u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 68u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 72u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 76u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 80u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 80u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 84u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 88u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 92u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 96u);
  _g4_t_MovieWidth &MovieWidth = *reinterpret_cast<_g4_t_MovieWidth *>(_g4_sf + 100u);
  _g4_t_MovieHeight &MovieHeight = *reinterpret_cast<_g4_t_MovieHeight *>(_g4_sf + 100u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 100u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 104u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 108u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 112u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 116u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 116u);
  _g4_t_obj &obj = *reinterpret_cast<_g4_t_obj *>(_g4_sf + 120u);
  _g4_t_Root &Root = *reinterpret_cast<_g4_t_Root *>(_g4_sf + 124u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 124u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 128u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 132u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 136u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 140u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 144u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 148u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 152u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 156u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 160u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 164u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 168u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 172u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 176u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 180u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 184u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 188u);

  v91[11] = (uint32_t)(uintptr_t)(&a1);
  v5 = a1;
  v6 = a5;
  v71 = a3;
  HIBYTE(v68) = a4;
  v59 = (gameswf::RenderFX::Self *)(a1 + 1);
  gameswf::RenderFX::getRootHandle((gameswf::RenderFX::Self *)v91, (int)(uintptr_t)(((uint32_t *)(uintptr_t)a1) + 1));
  obj = (gameswf::RenderFX::Self *)gameswf::CharacterHandle::getPlayer((gameswf::CharacterHandle::Self *)v91);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v91);
  Root = (int *)gameswf::RenderFX::getRoot(v59);
  if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
  {
    sub_9C9CC0(&unk_20D4E60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
    __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
  }
  v7 = nullptr;
  v69 = (g4_cxa_guard_t *)&unk_20D4E60;
  if ( byte_20D4E64 == 0 )
    v7 = &unk_20D4E60;
  sub_974E20(v7);
  sub_80AAD0(&v89);
  v60 = v89;
  v70 = v90;
  MovieWidth = (gameswf::CharacterHandle::Self *)gameswf::RenderFX::getMovieWidth(obj);
  v47 = (float)(int)(uintptr_t)(MovieWidth) / (float)(int)gameswf::RenderFX::getBoundWidth(obj);
  MovieHeight = (gameswf::CharacterHandle::Self *)gameswf::RenderFX::getMovieHeight(obj);
  v8 = (float)(int)(uintptr_t)(MovieHeight) / (float)(int)gameswf::RenderFX::getBoundHeight(obj);
  v9 = (float)Root[5];
  v10 = (float)Root[6];
  v11 = byte_20D4E40;
  v12 = (float)Root[8] + v10;
  v13 = (float)SLODWORD(v60);
  v80 = (float)Root[7] + v9;
  v14 = v80 - v9;
  v15 = (float)v70 * v8;
  v76 = v9;
  v77 = v10;
  v81 = v12;
  v16 = v47;
  if ( byte_20D4E40 == 0 )
  {
    v43 = v80 - v9;
    v55 = v8;
    v51 = (float)v70 * v8;
    v60 = (float)SLODWORD(v60);
    v14 = v80 - v9;
    v15 = v51;
    v16 = v47;
    v13 = v60;
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
    {
      sub_9C9CC0(&unk_20D4E60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
      __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
      v12 = v81;
      v10 = v77;
      v11 = byte_20D4E40;
      v13 = v60;
      v16 = v47;
      v15 = (float)v70 * v8;
      v14 = v80 - v9;
    }
    else
    {
      v12 = v81;
      v10 = v77;
      v11 = byte_20D4E40;
    }
  }
  v17 = v14 * 0.5;
  v18 = byte_20D4E64;
  v19 = nullptr;
  if ( byte_20D4E64 == 0 )
    v19 = (float *)&unk_20D4E60;
  v20 = v12 - v10;
  v21 = (float)((float)(v17 * v19[83]) + v13) * v16;
  if ( v11 == 0 )
  {
    v69 = (g4_cxa_guard_t *)&byte_20D4E40;
    v43 = v21;
    v60 = 0.5;
    v47 = v20;
    v55 = v8;
    v51 = v15;
    v35 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40);
    v18 = byte_20D4E64;
    if ( v35 != 0 )
    {
      sub_9C9CC0(&unk_20D4E60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
      __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
      v18 = byte_20D4E64;
    }
  }
  v22 = nullptr;
  v84 = v21;
  if ( v18 == 0 )
    v22 = (float *)&unk_20D4E60;
  v85 = v15 - (float)((float)((float)(0.5 * v8) * v20) * v22[84]);
  gameswf::Point::pixelsToTwips((gameswf::Point::Self *)&v84);
  gameswf::Root::screenToLogical((gameswf::Root::Self *)Root, (gameswf::Point::Self *)&v76);
  gameswf::Root::screenToLogical((gameswf::Root::Self *)Root, (gameswf::Point::Self *)&v80);
  if ( HIBYTE(v68) != 0 )
  {
    v23 = 4;
    if ( v5[123] <= v85 )
    {
      if ( v85 > (float)(v81 - v5[124]) )
      {
        v85 = v81 - v5[124];
        v23 = 2;
      }
    }
    else
    {
      v85 = v5[123];
      v23 = 0;
    }
    if ( v5[121] <= v84 )
    {
      if ( v84 > (float)(v80 - v5[122]) )
      {
        v84 = v80 - v5[122];
        v23 = 1;
      }
    }
    else
    {
      v84 = v5[121];
      v23 = 3;
    }
    G4_VCALL<void>(v5, 40, "arrowDirection", (float)v23, v71, 0, v40, v41, v42, COERCE_FLOAT(LODWORD(v43)), v44, v45, v46, COERCE_FLOAT(LODWORD(v47)), v48, v49, v50, COERCE_FLOAT(LODWORD(v51)), v52, v53, v54, COERCE_FLOAT(LODWORD(v55)), v56, v57, v58, COERCE_FLOAT(LODWORD(v60)), v61, v62, v63, v64, MovieHeight, v68, v69, v70, v71, &unk_20D4E60, Root, COERCE_FLOAT(LODWORD(v76)), COERCE_FLOAT(LODWORD(v77)), v78, v79, COERCE_FLOAT(LODWORD(v80)), COERCE_FLOAT(LODWORD(v81)), v82, v83, COERCE_FLOAT(LODWORD(v84)), COERCE_FLOAT(LODWORD(v85)), v86, v87, v88, COERCE_FLOAT(LODWORD(v89)), v90, v91[0], v91[1], v91[2], v91[3], v91[4], v91[5], v91[6], v91[7], v91[8], v91[9], v91[10]);
  }
  else
  {
    G4_VCALL<void>(v5, 40, "arrowDirection", (float)4, v71, 0, v40, v41, v42, COERCE_FLOAT(LODWORD(v43)), v44, v45, v46, COERCE_FLOAT(LODWORD(v47)), v48, v49, v50, COERCE_FLOAT(LODWORD(v51)), v52, v53, v54, COERCE_FLOAT(LODWORD(v55)), v56, v57, v58, COERCE_FLOAT(LODWORD(v60)), v61, v62, v63, v64, MovieHeight, v68, v69, v70, v71, &unk_20D4E60, Root, COERCE_FLOAT(LODWORD(v76)), COERCE_FLOAT(LODWORD(v77)), v78, v79, COERCE_FLOAT(LODWORD(v80)), COERCE_FLOAT(LODWORD(v81)), v82, v83, COERCE_FLOAT(LODWORD(v84)), COERCE_FLOAT(LODWORD(v85)), v86, v87, v88, COERCE_FLOAT(LODWORD(v89)), v90, v91[0], v91[1], v91[2], v91[3], v91[4], v91[5], v91[6], v91[7], v91[8], v91[9], v91[10]);
  }
  v24 = v77 + v85;
  v25 = v76 + v84;
  if ( v6 != 0 )
  {
    v26 = *(uint32_t **)v6;
    if ( v6 == *(uint32_t *)v6 )
    {
      v30 = 0.0;
      v75 = nullptr;
      v29 = 0.0;
      v28 = 0.0;
    }
    else
    {
      v27 = 0;
      do
      {
        v26 = (uint32_t *)*v26;
        ++v27;
      }
      while ( (uint32_t *)v6 != v26 );
      v75 = (gameswf::Root::Self *)v27;
      v28 = (float)((float)HIWORD(v27) * 65536.0) + (float)(uint16_t)v27;
      v29 = *(float *)(v6 + 8) * v28;
      v30 = *(float *)(v6 + 12) * v28;
    }
    v31 = (float)(v77 + v85) + v30;
    *(float *)(v6 + 8) = (float)(v76 + v84) + v29;
    *(float *)(v6 + 12) = v31;
    v32 = opNew(0x10u);
    if ( v32 != -8 )
    {
      *(float *)(v32 + 8) = v25;
      *(float *)(v32 + 12) = v24;
    }
    sub_1901920(v32, v6);
    if ( *(uint32_t *)(v6 + 16) <= (unsigned int)(uintptr_t)(v75) )
    {
      v36 = *(float **)v6;
      v37 = *(float *)(v6 + 12);
      v38 = *(float *)(v6 + 8) - *(float *)(*(uint32_t *)v6 + 8);
      *(float *)(v6 + 8) = v38;
      v39 = (float)(v37 - v36[3]) / v28;
      *(float *)(v6 + 8) = v38 / v28;
      *(float *)(v6 + 12) = v39;
      v67 = (gameswf::CharacterHandle::Self *)v36;
      sub_1901940(v36);
      opDelete(v67);
      v25 = *(float *)(v6 + 8);
      v24 = *(float *)(v6 + 12);
    }
    else
    {
      v33 = (float)((float)(((unsigned int)(uintptr_t)(v75) + 1) >> 16) * 65536.0) + (float)(uint16_t)((uint16_t)(uintptr_t)(v75) + 1);
      v25 = *(float *)(v6 + 8) / v33;
      v24 = *(float *)(v6 + 12) / v33;
      *(float *)(v6 + 8) = v25;
      *(float *)(v6 + 12) = v24;
    }
  }
  G4_VCALL<void>(v5, 40, "x", COERCE_FLOAT(LODWORD(v25)), v72, 0);
  return G4_VCALL<int>(v5, 40, "y", COERCE_FLOAT(LODWORD(v24)), v72, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_80BA60  (binary VA: 0x80ba60)
// Original: sub_80BA60
// ----------------------------------------------------------------------------
int sub_80BA60(int a1, int *a2, int a3, int a4, int a5, int a6, int a7, char *a8, char *a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_80ba60)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_80C1A0  (binary VA: 0x80bdb0)
// Original: sub_80C1A0
// ----------------------------------------------------------------------------
uint32_t * sub_80C1A0(int a1, int a2, int a3)
{
  int v3;
  uint32_t *v4;
  uint32_t *result;
  int v6;
  int v7;
  char v8;
  uint32_t *v9;
  uint32_t **v10;
  uint32_t *v11;
  int v12;
  void *v13;
  uint8_t v14; // di
  void *obj;
  uint32_t v16[2];
  uint32_t v17[6];

  if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
  {
    sub_9C9CC0(&unk_20D4E60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
    __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D4E64 == 0 )
    v4 = (uint32_t *)(&unk_20D4E60);
  result = (uint32_t *)v4[5];
  if ( result != nullptr )
  {
    v6 = sub_8F0680(v3);
    result = (uint32_t *)G4_VCALL<int>(v6, 568);
    if ( (uint8_t)(uintptr_t)(result) == 0 )
    {
      if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
      {
        sub_9C9CC0(&unk_20D4E60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
        __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
      }
      v8 = byte_20D4E64;
      v9 = nullptr;
      if ( byte_20D4E64 == 0 )
        v9 = (uint32_t *)(&unk_20D4E60);
      if ( v9[5] != 0 )
      {
        if ( byte_20D4E40 == 0 )
        {
          if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
          {
            sub_9C9CC0(&unk_20D4E60);
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
            __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
          }
          v8 = byte_20D4E64;
        }
        v10 = nullptr;
        if ( v8 == 0 )
          v10 = (uint32_t **)&unk_20D4E60;
        v11 = (uint32_t *)(*(int (**)(uint32_t *))(*v10[5] + 12))(v10[5]);
        v17[0] = *v11;
        v17[1] = v11[1];
        v17[2] = v11[2];
      }
      else
      {
        obj = (void *)sub_8F0680(v7);
        (*(void (**)(uint32_t *, uint32_t))(*(uint32_t *)obj + 52))(v17, (uint32_t)(uintptr_t)(obj));
      }
      v16[0] = a2;
      v16[1] = a3;
      v12 = sub_80BDB0(a1, v16, v17);
      if ( v12 != 0 )
      {
        if ( *(uint8_t *)(v6 + 2408) != 0 && v12 == *(uint32_t *)(v6 + 2296) )
        {
          return (uint32_t *)G4_VCALL<int>(v6, 464, 1);
        }
        else
        {
          sub_90DA60(v6, v12, 1);
          v13 = sub_5F2A60();
          result = (uint32_t *)sub_9742A0(v13, 0);
          if ( (uint8_t)(uintptr_t)(result) != 0 )
          {
            result = (uint32_t *)(sub_5F2A60());
            result[2] = *(uint32_t *)(dword_20DA1B0 + 60);
          }
        }
      }
      else
      {
        v14 = *(uint8_t *)(v6 + 2408);
        if ( *(uint32_t *)(v6 + 2296) != 0 )
          sub_8F1F90(v6, 0, 1, 1);
        return (uint32_t *)G4_VCALL<int>(v6, 464, v14);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_80C490  (binary VA: 0x80c490)
// Original: sub_80C490
// ----------------------------------------------------------------------------
unsigned int sub_80C490(int a1)
{
  unsigned int i;
  unsigned int result;
  int v3;
  int v4;
  uint32_t *v5;
  char v6;
  uint32_t *v7;
  uint32_t **v8;
  uint32_t *v9;
  int v10;
  void *v11;
  int v12;
  unsigned int v13;
  uint8_t v14; // bp
  typedef void *_g4_t_obj;
  typedef void *_g4_t_v16;
  typedef int _g4_t_v17;
  typedef g4_cxa_guard_t *_g4_t_v18;
  typedef int16_t _g4_t_v19;
  typedef int16_t _g4_t_v20;
  typedef uint32_t _g4_t_v21[2];
  typedef uint32_t _g4_t_v22[10];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (4u + sizeof(_g4_t_obj)) > _g4_s0 ? (4u + sizeof(_g4_t_obj)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v16)) > _g4_s1 ? (28u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v17)) > _g4_s2 ? (28u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v18)) > _g4_s3 ? (36u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v19)) > _g4_s4 ? (40u + sizeof(_g4_t_v19)) : _g4_s4,
    _g4_s6 = (42u + sizeof(_g4_t_v20)) > _g4_s5 ? (42u + sizeof(_g4_t_v20)) : _g4_s5,
    _g4_s7 = (60u + sizeof(_g4_t_v21)) > _g4_s6 ? (60u + sizeof(_g4_t_v21)) : _g4_s6,
    _g4_s8 = (68u + sizeof(_g4_t_v22)) > _g4_s7 ? (68u + sizeof(_g4_t_v22)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_obj &obj = *reinterpret_cast<_g4_t_obj *>(_g4_sf + 4u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 28u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 28u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 36u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 40u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 42u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 60u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 68u);

  for ( i = 0; i != 128; i += 32 )
  {
    while ( 1 )
    {
      result = *(uint32_t *)(a1 + 140) + i;
      v3 = *(uint32_t *)(result + 4);
      if ( v3 > 0 )
        break;
LABEL_12:
      i += 32;
      if ( i == 128 )
        goto LABEL_13;
    }
    if ( (float)((float)((float)((unsigned int)(dword_20DDD80 - *(uint32_t *)(result + 8)) >> 16) * 65536.0)
               + (float)(uint16_t)(dword_20DDD80 - *(uint16_t *)(result + 8))) > *(float *)(dword_20DA1B0 + 14704) )
    {
      if ( v3 != 1 )
      {
        v16 = (void *)(*(uint32_t *)(a1 + 140) + i);
        sub_808F10();
        result = (unsigned int)(uintptr_t)(v16);
      }
      *(uint32_t *)(result + 4) = 0;
LABEL_7:
      v4 = *(uint16_t *)(result + 14);
      *(uint8_t *)(result + 28) = 1;
      v19 = v4;
      v20 = *(uint16_t *)(result + 12);
      if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
      {
        sub_9C9CC0(&unk_20D4E60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
        __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
      }
      v5 = nullptr;
      if ( byte_20D4E64 == 0 )
        v5 = (uint32_t *)(&unk_20D4E60);
      result = v5[5];
      if ( result != 0 )
      {
        v18 = (g4_cxa_guard_t *)sub_8F0680(v4);
        result = G4_VCALL<int>(v18, 568);
        if ( (uint8_t)result == 0 )
        {
          if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
          {
            sub_9C9CC0(&unk_20D4E60);
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
            __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
          }
          v6 = byte_20D4E64;
          v7 = nullptr;
          if ( byte_20D4E64 == 0 )
            v7 = (uint32_t *)(&unk_20D4E60);
          if ( v7[5] != 0 )
          {
            if ( byte_20D4E40 == 0 )
            {
              if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
              {
                sub_9C9CC0(&unk_20D4E60);
                _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
                __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
              }
              v6 = byte_20D4E64;
            }
            v8 = nullptr;
            if ( v6 == 0 )
              v8 = (uint32_t **)&unk_20D4E60;
            v9 = (uint32_t *)(*(int (**)(uint32_t *))(*v8[5] + 12))(v8[5]);
            v22[0] = *v9;
            v22[1] = v9[1];
            v22[2] = v9[2];
          }
          else
          {
            obj = (void *)sub_8F0680((uint8_t)byte_20D4E64);
            (*(void (**)(uint32_t *, uint32_t))(*(uint32_t *)obj + 52))(v22, (uint32_t)(uintptr_t)(obj));
          }
          v21[0] = v20;
          v21[1] = v19;
          v10 = sub_80BDB0(a1, v21, v22);
          if ( v10 != 0 )
          {
            if ( *((uint8_t *)v18 + 2408) != 0 && v10 == v18[574] )
            {
              result = G4_VCALL<int>(v18, 464, 1);
            }
            else
            {
              sub_90DA60(v18, v10, 1);
              v11 = sub_5F2A60();
              result = sub_9742A0(v11, 0);
              if ( (uint8_t)result != 0 )
              {
                result = (unsigned int)(uintptr_t)(sub_5F2A60());
                *(uint32_t *)(result + 8) = *(uint32_t *)(dword_20DA1B0 + 60);
              }
            }
          }
          else
          {
            v14 = *((uint8_t *)v18 + 2408);
            if ( v18[574] != 0 )
              sub_8F1F90(v18, 0, 1, 1);
            result = G4_VCALL<int>(v18, 464, v14);
          }
        }
      }
      goto LABEL_12;
    }
    if ( *(uint8_t *)(result + 28) == 0 )
      goto LABEL_7;
  }
LABEL_13:
  if ( byte_20D6620 != 0 )
  {
    sub_62AB50(&dword_20D65FC - 3, &dword_20D65FC, -1);
    v12 = dword_20D6614;
    result = -1431655765 * ((dword_20D6618 - dword_20D6614) >> 3);
    if ( result != 0 )
    {
      v13 = 0;
      LOWORD(i) = 0;
      do
      {
        ++i;
        v17 = 24 * v13;
        sub_62DAB0((int *)(24 * v13 + v12), -16776961);
        sub_62DAB0((int *)(*(uint32_t *)((char *)&reinterpret_cast<G4Elf32Sym *>(stru_1C614)->st_name + (uint32_t)(uintptr_t)(&dword_20B9FF4)) + v17), -65536);
        v13 = i;
        v12 = *(uint32_t *)(&reinterpret_cast<G4Elf32Sym *>(stru_1C614)->st_info + (uint32_t)(uintptr_t)(&dword_20B9FF4));
        result = -1431655765
               * ((int32_t)(*(uint32_t *)((char *)&reinterpret_cast<G4Elf32Sym *>(stru_1C624)->st_name + (uint32_t)(uintptr_t)(&dword_20B9FF4)) - v12) >> 3);
      }
      while ( i < result );
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_80C950  (binary VA: 0x80c950)
// Original: sub_80C950
// ----------------------------------------------------------------------------
int sub_80C950(int a1)
{
  int v1;
  int result;
  void *v3;
  int v4;
  int v5;
  int v6;
  float v7; // xmm1_4
  int v8;
  int v9;
  int *v10;
  int v11;
  int v12;
  uint32_t *v13;
  int v14;
  int v15;
  int v16;
  typedef void *_g4_t_v17;
  typedef float _g4_t_v18;
  typedef float _g4_t_v19;
  typedef float _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef float _g4_t_v23;
  typedef float _g4_t_v24;
  typedef float _g4_t_v25;
  typedef float _g4_t_v26[3];
  typedef uint32_t _g4_t_v27[3];
  typedef char _g4_t_v28;
  typedef int _g4_t_v29;
  typedef float _g4_t_v30;
  typedef float _g4_t_v31;
  typedef float _g4_t_v32;
  typedef float _g4_t_v33;
  typedef float _g4_t_v34;
  typedef float _g4_t_v35;
  typedef int _g4_t_v36;
  typedef uint32_t _g4_t_v37[26];
  enum : size_t {
    _g4_s0 = 368u,
    _g4_s1 = (4u + sizeof(_g4_t_v17)) > _g4_s0 ? (4u + sizeof(_g4_t_v17)) : _g4_s0,
    _g4_s2 = (32u + sizeof(_g4_t_v18)) > _g4_s1 ? (32u + sizeof(_g4_t_v18)) : _g4_s1,
    _g4_s3 = (48u + sizeof(_g4_t_v19)) > _g4_s2 ? (48u + sizeof(_g4_t_v19)) : _g4_s2,
    _g4_s4 = (64u + sizeof(_g4_t_v20)) > _g4_s3 ? (64u + sizeof(_g4_t_v20)) : _g4_s3,
    _g4_s5 = (84u + sizeof(_g4_t_v21)) > _g4_s4 ? (84u + sizeof(_g4_t_v21)) : _g4_s4,
    _g4_s6 = (84u + sizeof(_g4_t_v22)) > _g4_s5 ? (84u + sizeof(_g4_t_v22)) : _g4_s5,
    _g4_s7 = (108u + sizeof(_g4_t_v23)) > _g4_s6 ? (108u + sizeof(_g4_t_v23)) : _g4_s6,
    _g4_s8 = (112u + sizeof(_g4_t_v24)) > _g4_s7 ? (112u + sizeof(_g4_t_v24)) : _g4_s7,
    _g4_s9 = (116u + sizeof(_g4_t_v25)) > _g4_s8 ? (116u + sizeof(_g4_t_v25)) : _g4_s8,
    _g4_s10 = (120u + sizeof(_g4_t_v26)) > _g4_s9 ? (120u + sizeof(_g4_t_v26)) : _g4_s9,
    _g4_s11 = (132u + sizeof(_g4_t_v27)) > _g4_s10 ? (132u + sizeof(_g4_t_v27)) : _g4_s10,
    _g4_s12 = (144u + sizeof(_g4_t_v28)) > _g4_s11 ? (144u + sizeof(_g4_t_v28)) : _g4_s11,
    _g4_s13 = (148u + sizeof(_g4_t_v29)) > _g4_s12 ? (148u + sizeof(_g4_t_v29)) : _g4_s12,
    _g4_s14 = (152u + sizeof(_g4_t_v30)) > _g4_s13 ? (152u + sizeof(_g4_t_v30)) : _g4_s13,
    _g4_s15 = (156u + sizeof(_g4_t_v31)) > _g4_s14 ? (156u + sizeof(_g4_t_v31)) : _g4_s14,
    _g4_s16 = (160u + sizeof(_g4_t_v32)) > _g4_s15 ? (160u + sizeof(_g4_t_v32)) : _g4_s15,
    _g4_s17 = (164u + sizeof(_g4_t_v33)) > _g4_s16 ? (164u + sizeof(_g4_t_v33)) : _g4_s16,
    _g4_s18 = (168u + sizeof(_g4_t_v34)) > _g4_s17 ? (168u + sizeof(_g4_t_v34)) : _g4_s17,
    _g4_s19 = (172u + sizeof(_g4_t_v35)) > _g4_s18 ? (172u + sizeof(_g4_t_v35)) : _g4_s18,
    _g4_s20 = (176u + sizeof(_g4_t_v36)) > _g4_s19 ? (176u + sizeof(_g4_t_v36)) : _g4_s19,
    _g4_s21 = (180u + sizeof(_g4_t_v37)) > _g4_s20 ? (180u + sizeof(_g4_t_v37)) : _g4_s20
  };
  alignas(16) uint8_t _g4_sf[_g4_s21];
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 4u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 32u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 48u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 64u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 84u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 84u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 108u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 112u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 116u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 120u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 132u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 144u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 148u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 152u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 156u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 160u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 164u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 168u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 172u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 176u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 180u);

  v37[25] = (uint32_t)(uintptr_t)(&a1);
  v1 = a1;
  result = G4_VCALL<int>(a1, 32);
  if ( (uint8_t)result != 0 )
  {
    if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
    {
      sub_9C9CC0(&unk_20D4E60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
      __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
    }
    sub_974130((int)(uintptr_t)&v23, byte_20D4E64 == 0 ? (int)(uintptr_t)&unk_20D4E60 : 0);
    if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
    {
      sub_9C9CC0(&unk_20D4E60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
      __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
    }
    v3 = nullptr;
    if ( byte_20D4E64 == 0 )
      v3 = &unk_20D4E60;
    v17 = v3;
    sub_974210((uint32_t *)v26, (int)(uintptr_t)v17);
    v20 = v26[0] - v23;
    v19 = v26[1] - v24;
    v18 = v26[2] - v25;
    v5 = sub_8F0680(v4);
    v6 = G4_VCALL<int>(v5, 428, v17);
    v7 = (float)sub_5B2260(v6);
    v27[0] = (uint32_t)(uintptr_t)(&off_204B138);
    v30 = v23;
    v31 = v24;
    v32 = v25;
    memset(&v37[12], 0, 32);
    memset(v37, 0, 40);
    v37[10] = -1;
    v37[11] = -1;
    v36 = -1;
    v27[1] = 0;
    v27[2] = 8;
    v28 = 1;
    v29 = 0;
    v33 = (float)(v20 * v7) + v23;
    v34 = (float)(v19 * v7) + v24;
    v35 = (float)(v18 * v7) + v25;
    v8 = sub_6645E0();
    if ( G4_VCALL<uint8_t>(v8, 48, v27, &v36) != 0
      && v37[0] != 0
      && G4_VCALL<int>(v37[0], 256) != 0 )
    {
      v9 = G4_VCALL<int>(v37[0], 256);
      if ( v9 != 0 )
      {
        v21 = v9;
        v10 = (int *)G4_VCALL<int>(v9, 16);
        if ( v10 != nullptr )
        {
          if ( v10 == (int *)(uintptr_t)(&dword_20D75F0) )
          {
LABEL_15:
            v11 = *(uint32_t *)(sub_8F0680(&dword_20D75F0) + 1892);
            v12 = *(uint32_t *)(v21 + 1892);
            if ( byte_20D5DE0 == 0 )
            {
              v22 = *(uint32_t *)(v21 + 1892);
              v16 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5DE0);
              v12 = v22;
              if ( v16 != 0 )
              {
                sub_787620((int)(uintptr_t)(&unk_20D5E00));
                _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5DE0);
                __cxa_atexit((void (*)(void *))sub_7BEFE0, &unk_20D5E00, &unk_20D1280);
                v12 = v22;
              }
            }
            v13 = nullptr;
            if ( byte_20D5E04 == 0 )
              v13 = (uint32_t *)(&unk_20D5E00);
            if ( v11 != v12 && sub_7CD120(v13, v12, v11) <= 0 && *(uint8_t *)(v1 + 101) != 0 )
            {
              v14 = *(uint32_t *)(*(uint32_t *)(v1 + 12) + 4);
              if ( v14 != 0 )
                G4_VCALL<void>(v14, 44, "crosshairMode", "over", v1 + 24, 0);
              *(uint8_t *)(v1 + 101) = 0;
            }
          }
          else
          {
            while ( 1 )
            {
              v10 = (int *)v10[1];
              if ( v10 == nullptr )
                break;
              if ( v10 == (int *)(uintptr_t)(&dword_20D75F0) )
                goto LABEL_15;
            }
          }
        }
      }
    }
    else if ( *(uint8_t *)(v1 + 101) == 0 )
    {
      v15 = *(uint32_t *)(*(uint32_t *)(v1 + 12) + 4);
      if ( v15 != 0 )
        G4_VCALL<void>(v15, 44, "crosshairMode", "out", v1 + 24, 0);
      *(uint8_t *)(v1 + 101) = 1;
    }
    result = v37[0];
    if ( v37[0] != 0 )
      return sub_5459F0((int)(uintptr_t)(v37), v37[0] + 4);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_80CE70  (binary VA: 0x80ce70)
// Original: sub_80CE70
// ----------------------------------------------------------------------------
int sub_80CE70(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, float a19, int a20, float a21, int a22, float a23)
{
  int v23;
  int v24;
  int v25;
  int v26;
  bool v27;
  int v28;
  int v29;
  int v30;
  char *v31;
  int v32;
  void *v33;
  int v34;
  int v35;
  int v36;
  int v37;
  int v38;
  int v39;
  int v40;
  int v41;
  float v42; // xmm0_4
  int v43;
  float v44; // xmm1_4
  int v45;
  int v46;
  int result;
  int v48;
  int v49;
  int v50;
  int v51;
  int v52;
  int v53;
  int v54;
  int v55;
  int v56;
  int v57;
  int v58;
  int v59;
  int v60;
  int v61;
  int v62;
  int v63;
  int v64;
  int v65;
  int v66;
  int v67;
  int v68;
  int v69;
  int v70;
  int v71;
  int v72;
  int v73;
  int v74;
  void *retaddr;
  void *v76;

  v24 = 0;
  v25 = sub_8F0680(v23);
  v26 = G4_VCALL<int>(v25, 456, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74);
  v27 = v26 == 0;
  v28 = v26 + 12;
  v29 = *(uint32_t *)(a1 + 120);
  if ( !v27 )
    v24 = v28;
  if ( v29 != 0 )
    sub_5459F0(a1 + 120, v29 + 16);
  if ( v24 != 0 )
  {
    v30 = 0;
    *(uint32_t *)(a1 + 120) = v24 - 12;
    a12 = a1 + 120;
    if ( v24 != 12 )
      v30 = v24;
    v31 = *(char **)(v30 + 8);
    if ( v31 == *(char **)(v30 + 12) )
    {
      g4_std::vector_Gangstar_Handleable_a745f6::M_insert_aux(v30 + 4, v31, &a12);
    }
    else
    {
      v32 = 0;
      if ( v31 != nullptr )
      {
        *(uint32_t *)v31 = a1 + 120;
        v32 = *(uint32_t *)(v30 + 8);
      }
      *(uint32_t *)(v30 + 8) = v32 + 4;
    }
  }
  else
  {
    *(uint32_t *)(a1 + 120) = 0;
  }
  v33 = *(void **)(a1 + 124);
  a17 = 0;
  v76 = v33;
  v34 = *(uint32_t *)(a1 + 12);
  a18 = 0;
  a19 = 0.0;
  v35 = 0;
  a16 = 0;
  v36 = *(uint32_t *)(v34 + 4);
  if ( v36 != 0 )
  {
    retaddr = v76;
    G4_VCALL<void>(v36, 80, a1 + 24, 1, &a16);
    v35 = (int)a19;
    v34 = *(uint32_t *)(a1 + 12);
  }
  *(uint32_t *)(a1 + 132) = v35;
  a21 = 0.0;
  a22 = 0;
  a23 = 0.0;
  v37 = *(uint32_t *)(v34 + 4);
  a20 = 0;
  v38 = -1;
  if ( v37 != 0 )
  {
    G4_VCALL<void>(v37, 64, &a20);
    v35 = *(uint32_t *)(a1 + 124);
    v38 = -1;
    v39 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
    if ( v39 != 0 )
    {
      retaddr = nullptr;
      v38 = G4_VCALL<int>(v39, 76, "height", a1 + 24, *(uint32_t *)(a1 + 124));
    }
  }
  *(uint32_t *)(a1 + 136) = v38;
  v40 = sub_B97E20(v35);
  v42 = (float)(*(uint32_t *)(*(uint32_t *)(v40 + 304) + 52) + *(uint32_t *)(*(uint32_t *)(v40 + 304) + 16))
      / (float)(a23 - a21);
  v43 = *(uint32_t *)(a1 + 12);
  v44 = -1.0;
  *(float *)(a1 + 144) = v42;
  v45 = *(uint32_t *)(v43 + 4);
  if ( v45 != 0 )
  {
    retaddr = nullptr;
    v44 = (float)G4_VCALL<int>(v45, 76, "stageHeight", "stage", 0);
    v42 = *(float *)(a1 + 144);
  }
  v46 = sub_B97E20(v41);
  result = *(uint32_t *)(*(uint32_t *)(v46 + 304) + 52) + *(uint32_t *)(*(uint32_t *)(v46 + 304) + 16);
  *(float *)(a1 + 140) = (float)((float)(v42 * v44) - (float)result) * 0.5;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_80D0D0  (binary VA: 0x80d0d0)
// Original: sub_80D0D0
// ----------------------------------------------------------------------------
int sub_80D0D0(int a1, int a2, char *a3, int a4, char a5)
{
  int v6[3];

  sub_7F60A0(a1, a2, a3, 1, a5, (uint8_t *)&dword_0 + 1);
  *(uint32_t *)(a1 + 108) = -1;
  *(uint32_t *)(a1 + 104) = a4;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205B188);
  *(uint32_t *)(a1 + 4) = ((uint32_t)(uintptr_t)&off_205B1F4);
  *(uint32_t *)(a1 + 112) = 0;
  *(uint8_t *)(a1 + 116) = 0;
  *(uint32_t *)(a1 + 120) = 0;
  g4_std::string::construct_from_cstr(a1 + 124, "bounds", (int)(uintptr_t)(v6));
  *(uint32_t *)(a1 + 128) = 0;
  *(uint32_t *)(a1 + 132) = 0;
  *(uint32_t *)(a1 + 136) = 0;
  *(uint32_t *)(a1 + 140) = 0;
  *(uint32_t *)(a1 + 144) = 0;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_80D190  (binary VA: 0x80d190)
// Original: sub_80D190
// ----------------------------------------------------------------------------
void sub_80D190(int a1, gameswf::CharacterHandle::Self *a2)
{
  gameswf::CharacterHandle::setVisible(a2, false);
  *((uint8_t *)a2 + 36) = 1;
  sub_5F76C0((uint32_t *)a2 + 10, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_80D1E0  (binary VA: 0x80d1e0)
// Original: sub_80D1E0
// ----------------------------------------------------------------------------
void sub_80D1E0(int a1, int a2)
{
  int v2;

  v2 = 0;
  if ( a2 != 0 )
    v2 = a2 + 12;
  sub_5F76C0((uint32_t *)(a1 + 124), v2);
}

// ----------------------------------------------------------------------------
// Function: sub_80D210  (binary VA: 0x80d210)
// Original: sub_80D210
// ----------------------------------------------------------------------------
void sub_80D210(int a1)
{
  int v1;
  int v2;
  int *v3;
  int v4;
  int v5;
  float v6; // xmm0_4
  int v7;
  float v8; // xmm1_4
  int v9;
  char v10; // di
  int *v11;
  typedef float _g4_t_v12;
  typedef float _g4_t_v13;
  typedef float _g4_t_v14;
  typedef float _g4_t_v15;
  typedef float _g4_t_v16;
  typedef float _g4_t_v17;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v12)) > _g4_s0 ? (0u + sizeof(_g4_t_v12)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v13)) > _g4_s1 ? (4u + sizeof(_g4_t_v13)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v14)) > _g4_s2 ? (8u + sizeof(_g4_t_v14)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v15)) > _g4_s3 ? (12u + sizeof(_g4_t_v15)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v16)) > _g4_s4 ? (16u + sizeof(_g4_t_v16)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v17)) > _g4_s5 ? (20u + sizeof(_g4_t_v17)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 0u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 4u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 8u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 12u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 16u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 20u);

  if ( (uint8_t)sub_62F450(0) == 0 )
    goto LABEL_6;
  v1 = *(uint32_t *)(a1 + 104);
  if ( v1 == 0 )
    goto LABEL_19;
  if ( (int)sub_BDEDA0(v1 + 288) <= 0 || (*(uint8_t *)(*(uint32_t *)(a1 + 104) + 176) & 4) == 0 )
  {
    sub_7F8DA0(a1, 0, v2);
LABEL_6:
    if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
    {
      sub_82DAB0(&dword_20D49A0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
      __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
    }
    v3 = nullptr;
    if ( byte_20D49A8 == 0 )
      v3 = (int *)(&dword_20D49A0);
    sub_82A280(v3, 39, 0, 0);
    return;
  }
  v4 = sub_8F0680(v2);
  (*(void (**)(float *, uint32_t))(*(uint32_t *)v4 + 52))(&v15, (uint32_t)(uintptr_t)(v4));
  (*(void (**)(float *, int))(**(uint32_t **)(a1 + 104) + 52))(&v12, (int)(uintptr_t)(*(uint32_t **)(a1 + 104)));
  v6 = fsqrt(
         (float)((float)((float)(v13 - v16) * (float)(v13 - v16)) + (float)((float)(v12 - v15) * (float)(v12 - v15)))
       + (float)((float)(v14 - v17) * (float)(v14 - v17)));
  if ( v6 > 5000.0 )
  {
    v8 = *(float *)(*(uint32_t *)(a1 + 104) + 368);
  }
  else
  {
    v7 = *(uint32_t *)(a1 + 104);
    if ( v6 >= 500.0 )
      v8 = (float)((float)(1.0 - (float)((float)(v6 + -500.0) * 0.00022222222f))
                 * (float)(*(float *)(v7 + 372) - *(float *)(v7 + 368)))
         + *(float *)(v7 + 368);
    else
      v8 = *(float *)(v7 + 372);
  }
  *(float *)(a1 + 120) = v8;
  v9 = sub_8F0680(v5);
  v10 = G4_VCALL<int>(v9, 568) ^ 1;
  if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0(&dword_20D49A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  v11 = nullptr;
  if ( byte_20D49A8 == 0 )
    v11 = (int *)(&dword_20D49A0);
  sub_82A280(v11, 39, v10, 0);
  sub_7FDD30((uint32_t *)a1);
  if ( *(uint32_t *)(a1 + 104) == 0 || *(uint32_t *)(a1 + 132) != 0 )
  {
LABEL_19:
    if ( dword_20D6630 != 0 )
      G4_VCALL<void>(dword_20D6630, 4);
    dword_20D6630 = 0;
    sub_5F76C0(&dword_20D6624, 0);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_80D500  (binary VA: 0x80d500)
// Original: sub_80D500
// ----------------------------------------------------------------------------
void sub_80D500(uint32_t *a1, int a2)
{
  uint32_t *v2;
  int v3;
  int v4;
  uint8_t v5[32];

  v2 = (uint32_t *)a1[16];
  v3 = (a1[17] - (int)(uintptr_t)(v2)) >> 3;
  if ( v3 != 0 )
  {
    v4 = 0;
    if ( a2 == *v2 )
    {
      v4 = 0;
LABEL_7:
      G4_VCALL<void>(a1, 92, v4);
      g4_std::vector_pair_Gangstar_Handle_Lev_496130::erase(v5);
    }
    else
    {
      while ( ++v4 != v3 )
      {
        if ( a2 == v2[2 * v4] )
          goto LABEL_7;
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_80D590  (binary VA: 0x80d590)
// Original: sub_80D590
// ----------------------------------------------------------------------------
uint32_t * sub_80D590(uint32_t *a1)
{
  int v1;
  uint32_t *result;
  int v3;
  int v4;
  uint32_t *v5;

  v1 = 0;
  result = a1;
  do
  {
    if ( v1 != 0 )
    {
      v3 = result[14];
      v4 = result[15];
    }
    else
    {
      v3 = result[1];
      v4 = result[2];
    }
    while ( v4 != v3 )
    {
      if ( *(uint8_t *)(v3 + 36) == 0 && *(uint32_t *)(v3 + 40) == 0 )
      {
        v5 = result;
        gameswf::CharacterHandle::setVisible((gameswf::CharacterHandle::Self *)v3, false);
        *(uint8_t *)(v3 + 36) = 1;
        sub_5F76C0((uint32_t *)(v3 + 40), 0);
        result = v5;
      }
      v3 += 52;
    }
    ++v1;
  }
  while ( v1 != 2 );
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_80D620  (binary VA: 0x80d620)
// Original: sub_80D620
// ----------------------------------------------------------------------------
void sub_80D620(uint32_t *a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  uint32_t *v5;
  int i;

  for ( i = 0; i != 2; ++i )
  {
    if ( i != 0 )
    {
      v1 = a1[14];
      v2 = a1[15];
    }
    else
    {
      v1 = a1[1];
      v2 = a1[2];
    }
    if ( v2 != v1 )
    {
      v3 = v1;
      do
      {
        v4 = *(uint32_t *)(v3 + 40);
        if ( v4 != 0 )
          sub_C167D0(v4, -1);
        gameswf::CharacterHandle::setVisible((gameswf::CharacterHandle::Self *)v3, false);
        *(uint8_t *)(v3 + 36) = 1;
        v5 = (uint32_t *)(v3 + 40);
        v3 += 52;
        sub_5F76C0(v5, 0);
      }
      while ( v2 != v3 );
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_80D6E0  (binary VA: 0x80d6e0)
// Original: sub_80D6E0
// ----------------------------------------------------------------------------
int sub_80D6E0(int *a1)
{
  unsigned int i;
  uint32_t *v2;
  uint32_t *v3;
  int v4;
  int result;
  uint32_t *v6;

  for ( i = 0; i != 7; ++i )
  {
    v2 = (uint32_t *)sub_78DB10(a1[29], i);
    v3 = (uint32_t *)*v2;
    v6 = (uint32_t *)v2[1];
    if ( (uint32_t *)*v2 != v6 )
    {
      do
      {
        if ( *v3 != 0 )
          sub_C167D0(*v3, -1);
        ++v3;
      }
      while ( v6 != v3 );
    }
  }
  if ( a1[46] != 0 )
    sub_80D620((uint32_t *)a1[46]);
  v4 = a1[30];
  if ( v4 != 0 )
    *(uint8_t *)(v4 + 25) = 0;
  result = a1[46];
  if ( result != 0 )
    result = (*(int (**)(int))(*(uint32_t *)result + 4))(a1[46]);
  a1[46] = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_80D790  (binary VA: 0x80d790)
// Original: sub_80D790
// ----------------------------------------------------------------------------
void sub_80D790(int a1, int a2)
{
  char v2;
  uint32_t *v3;
  int v4;
  int v5;

  if ( a2 != 0 )
  {
    v2 = sub_C163D0(a2);
    v3 = (uint32_t *)(a1 + 4);
    v4 = *(uint32_t *)(a2 + 148);
    if ( (v2 & 0x10) == 0 )
      v3 = (uint32_t *)(a1 + 56);
    if ( v4 >= 0 && v4 < (unsigned int)(-991146299 * ((v3[1] - *v3) >> 2)) )
    {
      v5 = 52 * v4 + *v3;
      gameswf::CharacterHandle::setVisible((gameswf::CharacterHandle::Self *)v5, false);
      *(uint8_t *)(v5 + 36) = 1;
      sub_5F76C0((uint32_t *)(v5 + 40), 0);
      sub_C167D0(a2, -1);
    }
  }
}



// ============================================================================
// Address:   0x80d840 (size: 176 bytes)
// Symbol:    sub_80D840
// Demangled: sub_80D840
// ============================================================================
int (**sub_80D840(uint32_t *a1))(int)
{
  int v1;
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;

  *a1 = (uint32_t)(uintptr_t)(&off_205AA08);
  a1[1] = ((uint32_t)(uintptr_t)&off_205AA74);
  v1 = a1[16];
  v7 = (uint32_t *)a1[17];
  if ( (uint32_t *)v1 == v7 )
  {
    a1[17] = v1;
  }
  else
  {
    v2 = (uint32_t *)a1[16];
    do
    {
      g4_std::string::Destroy(v2 + 1);
      v5 = v2;
      v2 += 2;
      sub_5F76C0(v5, 0);
    }
    while ( v7 != v2 );
    v3 = (uint32_t *)a1[16];
    a1[17] = v1;
    if ( (uint32_t *)v1 != v3 )
    {
      do
      {
        g4_std::string::Destroy(v3 + 1);
        v6 = v3;
        v3 += 2;
        sub_5F76C0(v6, 0);
      }
      while ( (uint32_t *)v1 != v3 );
      v1 = a1[16];
    }
  }
  if ( v1 != 0 )
    sub_4EB870(v1);
  *a1 = (uint32_t)(uintptr_t)(&off_2048D88);
  return (int (**)(int))(uintptr_t)(&off_2048D88);
}


// ============================================================================
// Address:   0x80d8f0 (size: 73 bytes)
// Symbol:    sub_80D8F0
// Demangled: sub_80D8F0
// ============================================================================
int (**sub_80D8F0(uint32_t *a1))(int)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205B328);
  a1[1] = ((uint32_t)(uintptr_t)&off_205B394);
  g4_std::string::Destroy(a1 + 26);
  return sub_80D840(a1);
}


// ============================================================================
// Address:   0x80d940 (size: 34 bytes)
// Symbol:    sub_80D940
// Demangled: sub_80D940
// ============================================================================
int (**sub_80D940(uint32_t *a1))(int)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205AF08);
  a1[1] = ((uint32_t)(uintptr_t)&off_205AF74);
  return sub_80D840(a1);
}


// ============================================================================
// Address:   0x80d970 (size: 34 bytes)
// Symbol:    sub_80D970
// Demangled: sub_80D970
// ============================================================================
int (**sub_80D970(uint32_t *a1))(int)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205AE88);
  a1[1] = ((uint32_t)(uintptr_t)&off_205AEF4);
  return sub_80D840(a1);
}


// ============================================================================
// Address:   0x80d9a0 (size: 90 bytes)
// Symbol:    sub_80D9A0
// Demangled: sub_80D9A0
// ============================================================================
int (**sub_80D9A0(int a1))(int)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205AD88);
  *(uint32_t *)(a1 + 4) = ((uint32_t)(uintptr_t)&off_205ADF4);
  if ( *(uint32_t *)(a1 + 140) != 0 )
    opDeleteArray(*(void **)(a1 + 140));
  *(uint32_t *)(a1 + 140) = 0;
  return sub_80D840((uint32_t *)a1);
}
// ----------------------------------------------------------------------------
// Function: sub_80DA00  (binary VA: 0x80da00)
// Original: sub_80DA00
// ----------------------------------------------------------------------------
void sub_80DA00(uint32_t *a1)
{
  sub_80D840(a1);
  opDelete(a1);
}



// ============================================================================
// Address:   0x80da40 (size: 34 bytes)
// Symbol:    sub_80DA40
// Demangled: sub_80DA40
// ============================================================================
int (**sub_80DA40(uint32_t *a1))(int)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205A808);
  a1[1] = ((uint32_t)(uintptr_t)&off_205A874);
  return sub_80D840(a1);
}
// ----------------------------------------------------------------------------
// Function: sub_80DA70  (binary VA: 0x80da70)
// Original: sub_80DA70
// ----------------------------------------------------------------------------
void sub_80DA70(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205AF08);
  a1[1] = ((uint32_t)(uintptr_t)&off_205AF74);
  sub_80D840(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_80DAC0  (binary VA: 0x80dac0)
// Original: sub_80DAC0
// ----------------------------------------------------------------------------
void sub_80DAC0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205AE88);
  a1[1] = ((uint32_t)(uintptr_t)&off_205AEF4);
  sub_80D840(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_80DB10  (binary VA: 0x80db10)
// Original: sub_80DB10
// ----------------------------------------------------------------------------
void sub_80DB10(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205A808);
  a1[1] = ((uint32_t)(uintptr_t)&off_205A874);
  sub_80D840(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_80DB60  (binary VA: 0x80db60)
// Original: sub_80DB60
// ----------------------------------------------------------------------------
void sub_80DB60(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205AF08);
  a1[1] = ((uint32_t)(uintptr_t)&off_205AF74);
  sub_80D840(a1);
  opDelete(a1);
}



// ============================================================================
// Address:   0x80dbb0 (size: 34 bytes)
// Symbol:    sub_80DBB0
// Demangled: sub_80DBB0
// ============================================================================
int (**sub_80DBB0(uint32_t *a1))(int)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205AF08);
  a1[1] = ((uint32_t)(uintptr_t)&off_205AF74);
  return sub_80D840(a1);
}


// ============================================================================
// Address:   0x80dbe0 (size: 34 bytes)
// Symbol:    sub_80DBE0
// Demangled: sub_80DBE0
// ============================================================================
int (**sub_80DBE0(uint32_t *a1))(int)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205AF08);
  a1[1] = ((uint32_t)(uintptr_t)&off_205AF74);
  return sub_80D840(a1);
}
// ----------------------------------------------------------------------------
// Function: sub_80DC10  (binary VA: 0x80dc10)
// Original: sub_80DC10
// ----------------------------------------------------------------------------
void sub_80DC10(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205AF08);
  a1[1] = ((uint32_t)(uintptr_t)&off_205AF74);
  sub_80D840(a1);
  opDelete(a1);
}



// ============================================================================
// Address:   0x80dc60 (size: 34 bytes)
// Symbol:    sub_80DC60
// Demangled: sub_80DC60
// ============================================================================
int (**sub_80DC60(uint32_t *a1))(int)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205AE88);
  a1[1] = ((uint32_t)(uintptr_t)&off_205AEF4);
  return sub_80D840(a1);
}


// ============================================================================
// Address:   0x80dc90 (size: 34 bytes)
// Symbol:    sub_80DC90
// Demangled: sub_80DC90
// ============================================================================
int (**sub_80DC90(uint32_t *a1))(int)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205AE88);
  a1[1] = ((uint32_t)(uintptr_t)&off_205AEF4);
  return sub_80D840(a1);
}
// ----------------------------------------------------------------------------
// Function: sub_80DCC0  (binary VA: 0x80dcc0)
// Original: sub_80DCC0
// ----------------------------------------------------------------------------
void sub_80DCC0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205AE88);
  a1[1] = ((uint32_t)(uintptr_t)&off_205AEF4);
  sub_80D840(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_80DD10  (binary VA: 0x80dd10)
// Original: sub_80DD10
// ----------------------------------------------------------------------------
void sub_80DD10(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205AE88);
  a1[1] = ((uint32_t)(uintptr_t)&off_205AEF4);
  sub_80D840(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_80DD60  (binary VA: 0x80dd60)
// Original: sub_80DD60
// ----------------------------------------------------------------------------
void sub_80DD60(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205A808);
  a1[1] = ((uint32_t)(uintptr_t)&off_205A874);
  sub_80D840(a1);
  opDelete(a1);
}



// ============================================================================
// Address:   0x80ddb0 (size: 34 bytes)
// Symbol:    sub_80DDB0
// Demangled: sub_80DDB0
// ============================================================================
int (**sub_80DDB0(uint32_t *a1))(int)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205A808);
  a1[1] = ((uint32_t)(uintptr_t)&off_205A874);
  return sub_80D840(a1);
}


// ============================================================================
// Address:   0x80dde0 (size: 34 bytes)
// Symbol:    sub_80DDE0
// Demangled: sub_80DDE0
// ============================================================================
int (**sub_80DDE0(uint32_t *a1))(int)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205A808);
  a1[1] = ((uint32_t)(uintptr_t)&off_205A874);
  return sub_80D840(a1);
}


// ============================================================================
// Address:   0x80de10 (size: 34 bytes)
// Symbol:    sub_80DE10
// Demangled: sub_80DE10
// ============================================================================
int (**sub_80DE10(uint32_t *a1))(int)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205A808);
  a1[1] = ((uint32_t)(uintptr_t)&off_205A874);
  return sub_80D840(a1);
}
// ----------------------------------------------------------------------------
// Function: sub_80DE40  (binary VA: 0x80de40)
// Original: sub_80DE40
// ----------------------------------------------------------------------------
void sub_80DE40(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205A808);
  a1[1] = ((uint32_t)(uintptr_t)&off_205A874);
  sub_80D840(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_80DE90  (binary VA: 0x80de90)
// Original: sub_80DE90
// ----------------------------------------------------------------------------
void sub_80DE90(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205A808);
  a1[1] = ((uint32_t)(uintptr_t)&off_205A874);
  sub_80D840(a1);
  opDelete(a1);
}



// ============================================================================
// Address:   0x80dee0 (size: 34 bytes)
// Symbol:    sub_80DEE0
// Demangled: sub_80DEE0
// ============================================================================
int (**sub_80DEE0(uint32_t *a1))(int)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205B2A8);
  a1[1] = ((uint32_t)(uintptr_t)&off_205B314);
  return sub_80D840(a1);
}
// ----------------------------------------------------------------------------
// Function: sub_80DF10  (binary VA: 0x80df10)
// Original: sub_80DF10
// ----------------------------------------------------------------------------
void sub_80DF10(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205B328);
  a1[1] = ((uint32_t)(uintptr_t)&off_205B394);
  g4_std::string::Destroy(a1 + 26);
  sub_80D840(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_80DF70  (binary VA: 0x80df70)
// Original: sub_80DF70
// ----------------------------------------------------------------------------
void sub_80DF70(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205B2A8);
  a1[1] = ((uint32_t)(uintptr_t)&off_205B314);
  sub_80D840(a1);
  opDelete(a1);
}



// ============================================================================
// Address:   0x80dfc0 (size: 34 bytes)
// Symbol:    sub_80DFC0
// Demangled: sub_80DFC0
// ============================================================================
int (**sub_80DFC0(uint32_t *a1))(int)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205B2A8);
  a1[1] = ((uint32_t)(uintptr_t)&off_205B314);
  return sub_80D840(a1);
}


// ============================================================================
// Address:   0x80dff0 (size: 34 bytes)
// Symbol:    sub_80DFF0
// Demangled: sub_80DFF0
// ============================================================================
int (**sub_80DFF0(uint32_t *a1))(int)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205B2A8);
  a1[1] = ((uint32_t)(uintptr_t)&off_205B314);
  return sub_80D840(a1);
}


// ============================================================================
// Address:   0x80e020 (size: 34 bytes)
// Symbol:    sub_80E020
// Demangled: sub_80E020
// ============================================================================
int (**sub_80E020(uint32_t *a1))(int)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205B2A8);
  a1[1] = ((uint32_t)(uintptr_t)&off_205B314);
  return sub_80D840(a1);
}


// ============================================================================
// Address:   0x80e050 (size: 34 bytes)
// Symbol:    sub_80E050
// Demangled: sub_80E050
// ============================================================================
int (**sub_80E050(uint32_t *a1))(int)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205B2A8);
  a1[1] = ((uint32_t)(uintptr_t)&off_205B314);
  return sub_80D840(a1);
}


// ============================================================================
// Address:   0x80e080 (size: 161 bytes)
// Symbol:    sub_80E080
// Demangled: sub_80E080
// ============================================================================
int (**sub_80E080(int *a1))(int)
{
  *a1 = (int)(uintptr_t)(&off_205AB88);
  a1[1] = (int)((uint32_t)(uintptr_t)&off_205ABF4);
  sub_80D6E0(a1);
  g4_std::string::Destroy(a1 + 43);
  g4_std::string::Destroy(a1 + 42);
  g4_std::string::Destroy(a1 + 41);
  g4_std::string::Destroy(a1 + 40);
  g4_std::string::Destroy(a1 + 39);
  sub_5F76C0(a1 + 31, 0);
  *a1 = (int)(uintptr_t)(&off_205B2A8);
  a1[1] = (int)((uint32_t)(uintptr_t)&off_205B314);
  return (int (**)(int))(uintptr_t)(sub_80D840(a1));
}
// ----------------------------------------------------------------------------
// Function: sub_80E130  (binary VA: 0x80e130)
// Original: sub_80E130
// ----------------------------------------------------------------------------
void sub_80E130(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205B2A8);
  a1[1] = ((uint32_t)(uintptr_t)&off_205B314);
  sub_80D840(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_80E180  (binary VA: 0x80e180)
// Original: sub_80E180
// ----------------------------------------------------------------------------
void sub_80E180(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205B2A8);
  a1[1] = ((uint32_t)(uintptr_t)&off_205B314);
  sub_80D840(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_80E1D0  (binary VA: 0x80e1d0)
// Original: sub_80E1D0
// ----------------------------------------------------------------------------
void sub_80E1D0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205B2A8);
  a1[1] = ((uint32_t)(uintptr_t)&off_205B314);
  sub_80D840(a1);
  opDelete(a1);
}



// ============================================================================
// Address:   0x80e220 (size: 122 bytes)
// Symbol:    sub_80E220
// Demangled: sub_80E220
// ============================================================================
int (**sub_80E220(uint32_t *a1))(int)
{
  int v1;
  int i;

  *a1 = (uint32_t)(uintptr_t)(&off_205B228);
  a1[1] = ((uint32_t)(uintptr_t)&off_205B294);
  v1 = a1[31];
  if ( v1 != 0 )
  {
    for ( i = v1 + 4 * *(uint32_t *)(v1 - 4); v1 != i; v1 = a1[31] )
    {
      i -= 4;
      g4_std::string::Destroy(i);
    }
    opDeleteArray((void *)(v1 - 4));
  }
  *a1 = (uint32_t)(uintptr_t)(&off_205B2A8);
  a1[31] = 0;
  a1[1] = ((uint32_t)(uintptr_t)&off_205B314);
  return sub_80D840(a1);
}


// ============================================================================
// Address:   0x80e2a0 (size: 107 bytes)
// Symbol:    sub_80E2A0
// Demangled: sub_80E2A0
// ============================================================================
int (**sub_80E2A0(uint32_t *a1))(int)
{
  int v1;

  *a1 = (uint32_t)(uintptr_t)(&off_205B188);
  a1[1] = ((uint32_t)(uintptr_t)&off_205B1F4);
  g4_std::string::Destroy(a1 + 31);
  v1 = a1[30];
  if ( v1 != 0 )
    sub_5459F0((int)(uintptr_t)(a1 + 30), v1 + 16);
  *a1 = (uint32_t)(uintptr_t)(&off_205B2A8);
  a1[30] = 0;
  a1[1] = ((uint32_t)(uintptr_t)&off_205B314);
  return sub_80D840(a1);
}
// ----------------------------------------------------------------------------
// Function: sub_80E310  (binary VA: 0x80e310)
// Original: sub_80E310
// ----------------------------------------------------------------------------
void sub_80E310(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205B2A8);
  a1[1] = ((uint32_t)(uintptr_t)&off_205B314);
  sub_80D840(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_80E360  (binary VA: 0x80e360)
// Original: sub_80E360
// ----------------------------------------------------------------------------
void sub_80E360(uint32_t *a1)
{
  int v1;

  *a1 = (uint32_t)(uintptr_t)(&off_205B188);
  a1[1] = ((uint32_t)(uintptr_t)&off_205B1F4);
  g4_std::string::Destroy(a1 + 31);
  v1 = a1[30];
  if ( v1 != 0 )
    sub_5459F0((int)(uintptr_t)(a1 + 30), v1 + 16);
  *a1 = (uint32_t)(uintptr_t)(&off_205B2A8);
  a1[30] = 0;
  a1[1] = ((uint32_t)(uintptr_t)&off_205B314);
  sub_80D840(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_80E3E0  (binary VA: 0x80e3e0)
// Original: sub_80E3E0
// ----------------------------------------------------------------------------
void sub_80E3E0(int *a1)
{
  *a1 = (int)(uintptr_t)(&off_205AB88);
  a1[1] = (int)((uint32_t)(uintptr_t)&off_205ABF4);
  sub_80D6E0(a1);
  g4_std::string::Destroy(a1 + 43);
  g4_std::string::Destroy(a1 + 42);
  g4_std::string::Destroy(a1 + 41);
  g4_std::string::Destroy(a1 + 40);
  g4_std::string::Destroy(a1 + 39);
  sub_5F76C0(a1 + 31, 0);
  *a1 = (int)(uintptr_t)(&off_205B2A8);
  a1[1] = (int)((uint32_t)(uintptr_t)&off_205B314);
  sub_80D840(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_80E490  (binary VA: 0x80e490)
// Original: sub_80E490
// ----------------------------------------------------------------------------
void sub_80E490(uint32_t *a1)
{
  int v1;
  int i;

  *a1 = (uint32_t)(uintptr_t)(&off_205B228);
  a1[1] = ((uint32_t)(uintptr_t)&off_205B294);
  v1 = a1[31];
  if ( v1 != 0 )
  {
    for ( i = v1 + 4 * *(uint32_t *)(v1 - 4); v1 != i; v1 = a1[31] )
    {
      i -= 4;
      g4_std::string::Destroy(i);
    }
    opDeleteArray((void *)(v1 - 4));
  }
  *a1 = (uint32_t)(uintptr_t)(&off_205B2A8);
  a1[31] = 0;
  a1[1] = ((uint32_t)(uintptr_t)&off_205B314);
  sub_80D840(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_80E520  (binary VA: 0x80e520)
// Original: sub_80E520
// ----------------------------------------------------------------------------
void sub_80E520(void *a1)
{
  int v1;
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;

  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205AD88);
  *((uint32_t *)a1 + 1) = ((uint32_t)(uintptr_t)&off_205ADF4);
  if ( *((uint32_t *)a1 + 35) != 0 )
    opDeleteArray(*((void **)a1 + 35));
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205AA08);
  v1 = *((uint32_t *)a1 + 16);
  *((uint32_t *)a1 + 1) = ((uint32_t)(uintptr_t)&off_205AA74);
  v2 = *((uint32_t **)a1 + 17);
  *((uint32_t *)a1 + 35) = 0;
  v7 = v2;
  if ( (uint32_t *)v1 == v2 )
  {
    *((uint32_t *)a1 + 17) = v1;
  }
  else
  {
    v3 = (uint32_t *)v1;
    do
    {
      g4_std::string::Destroy(v3 + 1);
      v5 = v3;
      v3 += 2;
      sub_5F76C0(v5, 0);
    }
    while ( v7 != v3 );
    v4 = *((uint32_t **)a1 + 16);
    *((uint32_t *)a1 + 17) = v1;
    if ( v4 != (uint32_t *)v1 )
    {
      do
      {
        g4_std::string::Destroy(v4 + 1);
        v6 = v4;
        v4 += 2;
        sub_5F76C0(v6, 0);
      }
      while ( (uint32_t *)v1 != v4 );
      v1 = *((uint32_t *)a1 + 16);
    }
  }
  if ( v1 != 0 )
    sub_4EB870(v1);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048D88);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_80E610  (binary VA: 0x80e610)
// Original: sub_80E610
// ----------------------------------------------------------------------------
void sub_80E610(uint32_t *a1)
{
  gameswf::CharacterHandle::Self *v1;
  gameswf::CharacterHandle::Self *v2;
  gameswf::CharacterHandle::Self *v3;
  gameswf::CharacterHandle::Self *v4;
  int v5;
  int v6;
  int v7;
  int v8;
  gameswf::CharacterHandle::Self *v9;
  gameswf::CharacterHandle::Self *v10;
  gameswf::CharacterHandle::Self *v11;
  gameswf::CharacterHandle::Self *v12;
  gameswf::CharacterHandle::Self *v13;
  gameswf::CharacterHandle::Self *v14;

  *a1 = (uint32_t)(uintptr_t)(&off_205B208);
  v1 = (gameswf::CharacterHandle::Self *)a1[2];
  v13 = (gameswf::CharacterHandle::Self *)a1[1];
  if ( v13 != v1 )
  {
    v2 = (gameswf::CharacterHandle::Self *)a1[1];
    do
    {
      sub_5F76C0((uint32_t *)v2 + 10, 0);
      v9 = v2;
      v2 = (gameswf::CharacterHandle::Self *)((char *)v2 + 52);
      gameswf::CharacterHandle::Destroy(v9);
    }
    while ( v1 != v2 );
  }
  v3 = (gameswf::CharacterHandle::Self *)a1[15];
  a1[2] = (uint32_t)(uintptr_t)(v13);
  v14 = (gameswf::CharacterHandle::Self *)a1[14];
  if ( v14 != v3 )
  {
    v4 = (gameswf::CharacterHandle::Self *)a1[14];
    do
    {
      sub_5F76C0((uint32_t *)v4 + 10, 0);
      v10 = v4;
      v4 = (gameswf::CharacterHandle::Self *)((char *)v4 + 52);
      gameswf::CharacterHandle::Destroy(v10);
    }
    while ( v3 != v4 );
  }
  a1[15] = (uint32_t)(uintptr_t)(v14);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)(a1 + 28));
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)(a1 + 17));
  v5 = a1[15];
  v6 = a1[14];
  if ( v5 != v6 )
  {
    do
    {
      sub_5F76C0((uint32_t *)(v6 + 40), 0);
      v11 = (gameswf::CharacterHandle::Self *)v6;
      v6 += 52;
      gameswf::CharacterHandle::Destroy(v11);
    }
    while ( v5 != v6 );
    v6 = a1[14];
  }
  if ( v6 != 0 )
    sub_4EB870(v6);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)(a1 + 4));
  v7 = a1[2];
  v8 = a1[1];
  if ( v7 != v8 )
  {
    do
    {
      sub_5F76C0((uint32_t *)(v8 + 40), 0);
      v12 = (gameswf::CharacterHandle::Self *)v8;
      v8 += 52;
      gameswf::CharacterHandle::Destroy(v12);
    }
    while ( v7 != v8 );
    v8 = a1[1];
  }
  if ( v8 != 0 )
    sub_4EB870(v8);
}

// ----------------------------------------------------------------------------
// Function: sub_80E760  (binary VA: 0x80e760)
// Original: sub_80E760
// ----------------------------------------------------------------------------
void sub_80E760(uint32_t *a1)
{
  sub_80E610(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_80E7A0  (binary VA: 0x80e7a0)
// Original: sub_80E7A0
// ----------------------------------------------------------------------------
void sub_80E7A0(uint32_t *a1, int a2)
{
  int v2;
  int v3;
  int v4;
  char v5;
  uint32_t *v6;
  uint32_t *v7;
  bool v8;
  int v9;
  int v10;

  v2 = a1[46];
  if ( v2 != 0 )
  {
    v3 = *(uint32_t *)(a1[16] + 8 * a2);
    v4 = 0;
    if ( v3 != 0 )
    {
      v5 = sub_C163D0(*(uint32_t *)(a1[16] + 8 * a2));
      v6 = (uint32_t *)(v2 + 4);
      v7 = (uint32_t *)(v2 + 56);
      v8 = (v5 & 0x10) == 0;
      v9 = *(uint32_t *)(v3 + 148);
      if ( v8 )
        v6 = v7;
      if ( v9 >= 0 && v9 < (unsigned int)(-991146299 * ((v6[1] - *v6) >> 2)) )
      {
        v10 = *v6 + 52 * v9;
        gameswf::CharacterHandle::setVisible((gameswf::CharacterHandle::Self *)v10, false);
        *(uint8_t *)(v10 + 36) = 1;
        sub_5F76C0((uint32_t *)(v10 + 40), 0);
        sub_C167D0(v3, -1);
      }
      v4 = *(uint32_t *)(a1[16] + 8 * a2);
    }
    sub_7ACB50(a1[29], v4);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_80E880  (binary VA: 0x80e880)
// Original: sub_80E880
// ----------------------------------------------------------------------------
unsigned int sub_80E880(unsigned int a1, int a2)
{
  unsigned int result;
  int v3;
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  int v7;

  result = a1;
  v3 = *(uint32_t *)(a1 + 184);
  if ( v3 != 0 && a2 != 0 )
  {
    result = sub_C163D0(a2);
    v4 = (uint32_t *)(v3 + 4);
    v5 = (uint32_t *)(v3 + 56);
    v6 = *(uint32_t *)(a2 + 148);
    if ( (result & 0x10) == 0 )
      v4 = v5;
    if ( v6 >= 0 )
    {
      result = -991146299 * ((v4[1] - *v4) >> 2);
      if ( v6 < result )
      {
        v7 = 52 * v6 + *v4;
        gameswf::CharacterHandle::setVisible((gameswf::CharacterHandle::Self *)v7, false);
        *(uint8_t *)(v7 + 36) = 1;
        sub_5F76C0((uint32_t *)(v7 + 40), 0);
        return sub_C167D0(a2, -1);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_80E930  (binary VA: 0x80e930)
// Original: sub_80E930
// ----------------------------------------------------------------------------
int * sub_80E930(int *a1, int *a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  char v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int *v12;
  int v13;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  unsigned int v21;
  int v22;
  int v23;
  int v24;
  bool v25;
  int v26;
  unsigned int v27;
  char v28;
  int v29;
  int v30;
  typedef gameswf::CharacterHandle::Self *_g4_t_v31;
  typedef gameswf::CharacterHandle::Self *_g4_t_v32;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef int _g4_t_v39;
  typedef int _g4_t_v40;
  typedef int _g4_t_v41;
  typedef uint8_t _g4_t_v42[36];
  typedef uint8_t _g4_t_v43[36];
  typedef uint8_t _g4_t_v44[64];
  enum : size_t {
    _g4_s0 = 256u,
    _g4_s1 = (0u + sizeof(_g4_t_v31)) > _g4_s0 ? (0u + sizeof(_g4_t_v31)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v32)) > _g4_s1 ? (0u + sizeof(_g4_t_v32)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v34)) > _g4_s2 ? (24u + sizeof(_g4_t_v34)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v35)) > _g4_s3 ? (24u + sizeof(_g4_t_v35)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v36)) > _g4_s4 ? (24u + sizeof(_g4_t_v36)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v37)) > _g4_s5 ? (28u + sizeof(_g4_t_v37)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v39)) > _g4_s6 ? (36u + sizeof(_g4_t_v39)) : _g4_s6,
    _g4_s8 = (40u + sizeof(_g4_t_v40)) > _g4_s7 ? (40u + sizeof(_g4_t_v40)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v41)) > _g4_s8 ? (44u + sizeof(_g4_t_v41)) : _g4_s8,
    _g4_s10 = (52u + sizeof(_g4_t_v42)) > _g4_s9 ? (52u + sizeof(_g4_t_v42)) : _g4_s9,
    _g4_s11 = (88u + sizeof(_g4_t_v43)) > _g4_s10 ? (88u + sizeof(_g4_t_v43)) : _g4_s10,
    _g4_s12 = (124u + sizeof(_g4_t_v44)) > _g4_s11 ? (124u + sizeof(_g4_t_v44)) : _g4_s11
  };
  alignas(16) uint8_t _g4_sf[_g4_s12];
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 0u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 0u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 24u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 24u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 24u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 28u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 36u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 40u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 44u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 52u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 88u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 124u);

  if ( a2 != a1 )
  {
    v2 = *a1;
    v37 = *a2;
    v3 = a2[1];
    v4 = (v3 - *a2) >> 2;
    v40 = -991146299 * v4;
    if ( -991146299 * v4 <= (unsigned int)(-991146299 * ((a1[2] - *a1) >> 2)) )
    {
      v41 = a1[1];
      v15 = (v41 - v2) >> 2;
      if ( v40 > (unsigned int)(-991146299 * v15) )
      {
        v21 = v37 + 4 * v15;
        v36 = -991146299 * v15;
        if ( -991146299 * v15 > 0 )
        {
          v22 = v37;
          do
          {
            sub_819790(v44, v22);
            gameswf::CharacterHandle::opAssign(v2, (gameswf::CharacterHandle::Self *)v44);
            gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v44);
            *(uint8_t *)(v2 + 36) = *(uint8_t *)(v22 + 36);
            v23 = *(uint32_t *)(v22 + 40);
            v24 = v23 + 12;
            if ( v23 == 0 )
              v24 = 0;
            sub_5F76C0((uint32_t *)(v2 + 40), v24);
            v25 = v36-- == 1;
            *(uint32_t *)(v2 + 44) = *(uint32_t *)(v22 + 44);
            *(uint32_t *)(v2 + 48) = *(uint32_t *)(v22 + 48);
            v22 += 52;
            v2 += 52;
          }
          while ( !v25 );
          v3 = a2[1];
          v41 = a1[1];
          v2 = *a1;
          v21 = *a2 + ((v41 - *a1) & 0xFFFFFFFC);
        }
        v26 = v41;
        if ( v3 == v21 )
        {
          v13 = 52 * v40 + v2;
          v12 = a1;
        }
        else
        {
          v27 = v21;
          do
          {
            if ( v26 != 0 )
            {
              sub_819790(v26, v27);
              v28 = *(uint8_t *)(v27 + 36);
              *(uint32_t *)(v26 + 40) = 0;
              *(uint8_t *)(v26 + 36) = v28;
              v29 = *(uint32_t *)(v27 + 40);
              v30 = v29 + 12;
              if ( v29 == 0 )
                v30 = 0;
              sub_5F76C0((uint32_t *)(v26 + 40), v30);
              *(uint32_t *)(v26 + 44) = *(uint32_t *)(v27 + 44);
              *(uint32_t *)(v26 + 48) = *(uint32_t *)(v27 + 48);
            }
            v27 += 52;
            v26 += 52;
          }
          while ( v3 != v27 );
          v12 = a1;
          v13 = *a1 + 52 * v40;
        }
      }
      else
      {
        if ( v40 > 0 )
        {
          v16 = v37;
          v17 = v2;
          v35 = v2;
          v18 = -991146299 * v4;
          do
          {
            sub_819790(v43, v16);
            gameswf::CharacterHandle::opAssign(v17, (gameswf::CharacterHandle::Self *)v43);
            gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v43);
            *(uint8_t *)(v17 + 36) = *(uint8_t *)(v16 + 36);
            v19 = *(uint32_t *)(v16 + 40);
            v20 = v19 + 12;
            if ( v19 == 0 )
              v20 = 0;
            sub_5F76C0((uint32_t *)(v17 + 40), v20);
            *(uint32_t *)(v17 + 44) = *(uint32_t *)(v16 + 44);
            *(uint32_t *)(v17 + 48) = *(uint32_t *)(v16 + 48);
            v16 += 52;
            v17 += 52;
            --v18;
          }
          while ( v18 != 0 );
          v2 = 52 * v40 + v35;
        }
        while ( v41 != v2 )
        {
          sub_5F76C0((uint32_t *)(v2 + 40), 0);
          v32 = (gameswf::CharacterHandle::Self *)v2;
          v2 += 52;
          gameswf::CharacterHandle::Destroy(v32);
        }
        v12 = a1;
        v13 = *a1 + 52 * v40;
      }
    }
    else
    {
      v39 = 0;
      v34 = 0;
      if ( -991146299 * v4 != 0 )
      {
        v39 = 4 * v4;
        v34 = sub_4EB830(4 * v4);
      }
      if ( v37 != v3 )
      {
        v5 = v37;
        v6 = v34;
        do
        {
          if ( v6 != 0 )
          {
            sub_819790(v6, v5);
            v7 = *(uint8_t *)(v5 + 36);
            *(uint32_t *)(v6 + 40) = 0;
            *(uint8_t *)(v6 + 36) = v7;
            v8 = *(uint32_t *)(v5 + 40);
            v9 = v8 + 12;
            if ( v8 == 0 )
              v9 = 0;
            sub_5F76C0((uint32_t *)(v6 + 40), v9);
            *(uint32_t *)(v6 + 44) = *(uint32_t *)(v5 + 44);
            *(uint32_t *)(v6 + 48) = *(uint32_t *)(v5 + 48);
          }
          v5 += 52;
          v6 += 52;
        }
        while ( v3 != v5 );
      }
      v10 = a1[1];
      v11 = *a1;
      if ( v10 != *a1 )
      {
        do
        {
          sub_5F76C0((uint32_t *)(v11 + 40), 0);
          v31 = (gameswf::CharacterHandle::Self *)v11;
          v11 += 52;
          gameswf::CharacterHandle::Destroy(v31);
        }
        while ( v10 != v11 );
        v11 = *a1;
      }
      if ( v11 != 0 )
        sub_4EB870(v11);
      v12 = a1;
      v13 = v34 + v39;
      *a1 = v34;
      a1[2] = v34 + v39;
    }
    v12[1] = v13;
  }
  sub_819790(v42, a2 + 3);
  gameswf::CharacterHandle::opAssign((int)(uintptr_t)(a1 + 3), (gameswf::CharacterHandle::Self *)v42);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v42);
  a1[12] = a2[12];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_80ED10  (binary VA: 0x80ed10)
// Original: sub_80ED10
// ----------------------------------------------------------------------------
char * sub_80ED10(int a1)
{
  char *v1;
  char *result;
  char *v3;
  int v4;
  int v5;
  char *v6;

  v1 = *(char **)(a1 + 64);
  result = *(char **)(a1 + 68);
  while ( v1 != result )
  {
    if ( *(uint32_t *)v1 != 0 )
    {
      v1 += 8;
    }
    else
    {
      v3 = v1 + 8;
      if ( v1 + 8 != result )
      {
        v4 = (result - v3) >> 3;
        if ( v4 > 0 )
        {
          do
          {
            v5 = *(uint32_t *)v3 + 12;
            if ( *(uint32_t *)v3 == 0 )
              v5 = 0;
            sub_5F76C0((uint32_t *)v3 - 2, v5);
            g4_std::string::assign_str(v3 - 4, v3 + 4);
            --v4;
            v3 += 8;
          }
          while ( v4 != 0 );
          result = *(char **)(a1 + 68);
        }
      }
      v6 = result - 8;
      *(uint32_t *)(a1 + 68) = (uint32_t)(uintptr_t)(result - 8);
      g4_std::string::Destroy(result - 4);
      sub_5F76C0(v6, 0);
      result = *(char **)(a1 + 68);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_80EDD0  (binary VA: 0x80edd0)
// Original: sub_80EDD0
// ----------------------------------------------------------------------------
int sub_80EDD0(uint32_t *a1, int a2)
{
  char *v2;
  char *v3;
  char *v4;
  int v5;
  int v6;
  int v7;
  int v8;
  uint32_t *v9;
  int v10;
  char *v12;
  int v13;
  int v14;
  char *v15;
  typedef char *_g4_t_v16;
  typedef char _g4_t_v17[19];
  typedef uint8_t _g4_t_v18[5];
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef uint8_t _g4_t_v21[32];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v16)) > _g4_s0 ? (8u + sizeof(_g4_t_v16)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v17)) > _g4_s1 ? (12u + sizeof(_g4_t_v17)) : _g4_s1,
    _g4_s3 = (31u + sizeof(_g4_t_v18)) > _g4_s2 ? (31u + sizeof(_g4_t_v18)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v19)) > _g4_s3 ? (36u + sizeof(_g4_t_v19)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v20)) > _g4_s4 ? (40u + sizeof(_g4_t_v20)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v21)) > _g4_s5 ? (44u + sizeof(_g4_t_v21)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 8u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 12u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 31u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 36u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 40u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 44u);

  v2 = (char *)a1[16];
  v3 = (char *)a1[17];
  while ( v2 != v3 )
  {
    if ( *(uint32_t *)v2 != 0 )
    {
      v2 += 8;
    }
    else
    {
      v12 = v2 + 8;
      if ( v2 + 8 != v3 && (v3 - v12) >> 3 > 0 )
      {
        v16 = v2;
        v13 = (v3 - v12) >> 3;
        do
        {
          v14 = *(uint32_t *)v12 + 12;
          if ( *(uint32_t *)v12 == 0 )
            v14 = 0;
          sub_5F76C0((uint32_t *)v12 - 2, v14);
          g4_std::string::assign_str(v12 - 4, v12 + 4);
          --v13;
          v12 += 8;
        }
        while ( v13 != 0 );
        v2 = v16;
        v3 = (char *)a1[17];
      }
      v15 = v3 - 8;
      a1[17] = (uint32_t)(uintptr_t)(v3 - 8);
      g4_std::string::Destroy(v3 - 4);
      sub_5F76C0(v15, 0);
      v3 = (char *)a1[17];
    }
  }
  v4 = (char *)a1[16];
  v5 = (v2 - v4) >> 3;
  if ( v5 != 0 )
  {
    if ( a2 == *(uint32_t *)v4 )
    {
      v6 = 0;
LABEL_30:
      G4_VCALL<void>(a1, 92, v6);
      g4_std::vector_pair_Gangstar_Handle_Lev_496130::erase(v17);
    }
    else
    {
      v6 = 0;
      while ( ++v6 != v5 )
      {
        if ( a2 == *(uint32_t *)&v4[8 * v6] )
          goto LABEL_30;
      }
    }
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v19), (char *)&unk_1B15112, (int)(uintptr_t)(v18));
  v7 = 0;
  v8 = a2 + 12;
  *(uint32_t *)&v18[1] = 0;
  if ( a2 == 0 )
    v8 = 0;
  sub_5F76C0(&v18[1], v8);
  v20 = 0;
  if ( *(uint32_t *)&v18[1] != 0 )
    v7 = *(uint32_t *)&v18[1] + 12;
  sub_5F76C0(&v20, v7);
  g4_std::string::construct_copy(v21, &v19);
  v9 = (uint32_t *)a1[17];
  if ( v9 == (uint32_t *)a1[18] )
  {
    g4_std::vector_pair_Gangstar_Handle_Lev_496130::M_insert_aux(
      a1 + 16,
      a1[17],
      &v20);
  }
  else
  {
    v10 = 0;
    if ( v9 != nullptr )
    {
      *v9 = 0;
      if ( v20 != 0 )
        v10 = v20 + 12;
      sub_5F76C0(v9, v10);
      g4_std::string::construct_copy(v9 + 1, v21);
      v10 = a1[17];
    }
    a1[17] = v10 + 8;
  }
  g4_std::string::Destroy(v21);
  sub_5F76C0(&v20, 0);
  sub_5F76C0(&v18[1], 0);
  g4_std::string::Destroy(&v19);
  return G4_VCALL<int>(a1, 88, ((a1[17] - a1[16]) >> 3) - 1);
}

// ----------------------------------------------------------------------------
// Function: sub_80F040  (binary VA: 0x80f040)
// Original: sub_80F040
// ----------------------------------------------------------------------------
int sub_80F040(uint32_t *a1, int a2)
{
  int v2;
  int v3;
  int v4;
  float v5; // xmm0_4
  int v6;
  int v7;
  int result;
  int v9;
  int v10;
  bool v11;
  int *v12;
  int *v13;
  int v14;
  int v15;
  int v16;
  typedef float _g4_t_v17;
  typedef float _g4_t_v18;
  typedef float _g4_t_v19;
  typedef float _g4_t_v20;
  typedef float _g4_t_v21;
  typedef uint32_t _g4_t_v22[8];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (12u + sizeof(_g4_t_v17)) > _g4_s0 ? (12u + sizeof(_g4_t_v17)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v18)) > _g4_s1 ? (12u + sizeof(_g4_t_v18)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v19)) > _g4_s2 ? (16u + sizeof(_g4_t_v19)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v20)) > _g4_s3 ? (16u + sizeof(_g4_t_v20)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v21)) > _g4_s4 ? (32u + sizeof(_g4_t_v21)) : _g4_s4,
    _g4_s6 = (64u + sizeof(_g4_t_v22)) > _g4_s5 ? (64u + sizeof(_g4_t_v22)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 12u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 12u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 16u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 16u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 32u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 64u);

  v2 = a1[2];
  if ( (v2 & 1) != 0 )
  {
    v3 = a1[30];
    if ( v3 != 0 )
    {
      v17 = ((long double (*)(uint32_t))*(uint32_t *)(*(uint32_t *)v3 + 216))(a1[30]);
      v19 = v17;
      v18 = ((long double (*)(uint32_t))*(uint32_t *)(*(uint32_t *)a1[30] + 668))(a1[30]);
      v5 = v19 / v18;
      v6 = (int)(float)(100.0 * (float)(v19 / v18));
      if ( (a1[2] & 2) != 0 )
      {
        if ( byte_20D4980 == 0 )
        {
          v20 = v19 / v18;
          v5 = v20;
          if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
          {
            sub_82DAB0(&dword_20D49A0);
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
            __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
            v5 = v20;
          }
        }
        v13 = nullptr;
        if ( byte_20D49A8 == 0 )
          v13 = (int *)(&dword_20D49A0);
        if ( *((uint8_t *)v13 + 72) == 0 )
        {
          v14 = a1[33] - a1[32];
          if ( v14 >= 0 )
          {
            v15 = a1[34];
            if ( v14 < v15 && (float)((float)v14 / (float)v15) > v5 )
            {
              v21 = (float)v14 / (float)v15;
              v16 = sub_8F0680(v4);
              G4_VCALL<void>(v16, 396, LODWORD(v21));
            }
          }
        }
      }
      else if ( v6 <= 0 )
      {
        sub_6567A0(a1 + 30, 0);
      }
      v7 = *(uint32_t *)(a1[3] + 4);
      if ( v7 != 0 )
        G4_VCALL<void>(v7, 40, "value", (float)v6, a1 + 6, "progress");
      v2 = a1[2];
    }
  }
  result = v2 & 3;
  if ( result == 3 )
  {
    v9 = a1[26];
    v10 = a1[19] + a2;
    v11 = byte_20D5480 == 0;
    a1[19] = v10;
    v22[1] = 13;
    v22[0] = (uint32_t)(uintptr_t)(&off_205B640);
    v22[2] = 1;
    v22[3] = v9;
    v22[4] = v10;
    v22[5] = 0;
    if ( v11 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
    {
      sub_A6BF60(&dword_20D54A0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
      __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
    }
    v12 = nullptr;
    if ( byte_20D54A8 == 0 )
      v12 = (int *)(&dword_20D54A0);
    return sub_A736A0(v12, v22);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_80F300  (binary VA: 0x80f300)
// Original: sub_80F300
// ----------------------------------------------------------------------------
void sub_80F300(int a1, gameswf::CharacterHandle::Self *a2)
{
  int v2;
  gameswf::CharacterHandle::Self *v3;
  int v4;
  bool v5;
  int v6;
  char v7;
  int v8;
  typedef unsigned int _g4_t_v9;
  typedef uint8_t _g4_t_v10[8];
  typedef void *_g4_t_v11;
  typedef gameswf::Self *_g4_t_v12;
  typedef char _g4_t_v13;
  typedef uint8_t _g4_t_v14[8];
  typedef void *_g4_t_v15;
  typedef gameswf::Self *_g4_t_v16;
  typedef char _g4_t_v17;
  typedef uint8_t _g4_t_v18[36];
  typedef uint8_t _g4_t_v19[36];
  typedef uint8_t _g4_t_v20[36];
  typedef uint8_t _g4_t_v21[36];
  typedef char _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int *_g4_t_v26;
  enum : size_t {
    _g4_s0 = 352u,
    _g4_s1 = (8u + sizeof(_g4_t_v9)) > _g4_s0 ? (8u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (32u + sizeof(_g4_t_v10)) > _g4_s1 ? (32u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (40u + sizeof(_g4_t_v11)) > _g4_s2 ? (40u + sizeof(_g4_t_v11)) : _g4_s2,
    _g4_s4 = (44u + sizeof(_g4_t_v12)) > _g4_s3 ? (44u + sizeof(_g4_t_v12)) : _g4_s3,
    _g4_s5 = (51u + sizeof(_g4_t_v13)) > _g4_s4 ? (51u + sizeof(_g4_t_v13)) : _g4_s4,
    _g4_s6 = (64u + sizeof(_g4_t_v14)) > _g4_s5 ? (64u + sizeof(_g4_t_v14)) : _g4_s5,
    _g4_s7 = (72u + sizeof(_g4_t_v15)) > _g4_s6 ? (72u + sizeof(_g4_t_v15)) : _g4_s6,
    _g4_s8 = (76u + sizeof(_g4_t_v16)) > _g4_s7 ? (76u + sizeof(_g4_t_v16)) : _g4_s7,
    _g4_s9 = (83u + sizeof(_g4_t_v17)) > _g4_s8 ? (83u + sizeof(_g4_t_v17)) : _g4_s8,
    _g4_s10 = (96u + sizeof(_g4_t_v18)) > _g4_s9 ? (96u + sizeof(_g4_t_v18)) : _g4_s9,
    _g4_s11 = (132u + sizeof(_g4_t_v19)) > _g4_s10 ? (132u + sizeof(_g4_t_v19)) : _g4_s10,
    _g4_s12 = (168u + sizeof(_g4_t_v20)) > _g4_s11 ? (168u + sizeof(_g4_t_v20)) : _g4_s11,
    _g4_s13 = (204u + sizeof(_g4_t_v21)) > _g4_s12 ? (204u + sizeof(_g4_t_v21)) : _g4_s12,
    _g4_s14 = (240u + sizeof(_g4_t_v22)) > _g4_s13 ? (240u + sizeof(_g4_t_v22)) : _g4_s13,
    _g4_s15 = (244u + sizeof(_g4_t_v23)) > _g4_s14 ? (244u + sizeof(_g4_t_v23)) : _g4_s14,
    _g4_s16 = (248u + sizeof(_g4_t_v24)) > _g4_s15 ? (248u + sizeof(_g4_t_v24)) : _g4_s15,
    _g4_s17 = (252u + sizeof(_g4_t_v25)) > _g4_s16 ? (252u + sizeof(_g4_t_v25)) : _g4_s16,
    _g4_s18 = (264u + sizeof(_g4_t_v26)) > _g4_s17 ? (264u + sizeof(_g4_t_v26)) : _g4_s17
  };
  alignas(16) uint8_t _g4_sf[_g4_s18];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 8u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 32u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 40u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 44u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 51u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 64u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 72u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 76u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 83u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 96u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 132u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 168u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 204u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 240u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 244u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 248u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 252u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 264u);

  v26 = &a1;
  v2 = a1;
  v3 = a2;
  sub_776320((gameswf::String::Self *)v14, (gameswf::Self *)"MinimapIcon");
  sub_776320((gameswf::String::Self *)v10, (gameswf::Self *)&unk_1B15112);
  gameswf::RenderFX::createObject(
    (gameswf::RenderFX::Self *)v18,
    *(const gameswf::String::Self **)(v2 + 48),
    (const gameswf::String::Self *)v10, (const gameswf::String::Self *)(uintptr_t)(v14));
  gameswf::CharacterHandle::opAssign((int)(uintptr_t)(v3), (gameswf::CharacterHandle::Self *)v18);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v18);
  if ( v10[0] == 0xFF && (v13 & 1) != 0 )
  {
    gameswf::free_internal(v12, v11, v9);
    if ( v14[0] != 0xFF )
      goto LABEL_3;
  }
  else if ( v14[0] != 0xFF )
  {
    goto LABEL_3;
  }
  if ( (v17 & 1) != 0 )
    gameswf::free_internal(v16, v15, v9);
LABEL_3:
  gameswf::CharacterHandle::setVisible(v3, false);
  sub_819790(v19, v3);
  gameswf::CharacterHandle::addChild(v2 + 12, (gameswf::CharacterHandle::Self *)v19);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v19);
  sub_819790(v20, v3);
  sub_819790(v21, v20);
  v22 = 1;
  v23 = 0;
  sub_5F76C0(&v23, 0);
  v4 = *(uint32_t *)(v2 + 4);
  v5 = v4 == *(uint32_t *)(v2 + 8);
  v24 = 1065353216;
  v25 = 1065353216;
  if ( v5 )
  {
    g4_std::vector_SwfMinimapHud_MinimapIco_0d9267::M_insert_aux(
      v2,
      v4,
      v21);
  }
  else
  {
    v6 = 0;
    if ( v4 != 0 )
    {
      sub_819790(v4, v21);
      v7 = v22;
      *(uint32_t *)(v4 + 40) = 0;
      *(uint8_t *)(v4 + 36) = v7;
      v8 = 0;
      if ( v23 != 0 )
        v8 = v23 + 12;
      sub_5F76C0((uint32_t *)(v4 + 40), v8);
      *(uint32_t *)(v4 + 44) = v24;
      *(uint32_t *)(v4 + 48) = v25;
      v6 = *(uint32_t *)(v2 + 4);
    }
    *(uint32_t *)(v2 + 4) = v6 + 52;
  }
  sub_5F76C0(&v23, 0);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v21);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v20);
}

// ----------------------------------------------------------------------------
// Function: sub_80F5A0  (binary VA: 0x80f5a0)
// Original: sub_80F5A0
// ----------------------------------------------------------------------------
int sub_80F5A0(int *a1, gameswf::CharacterHandle::Self *a2)
{
  int v2;
  int v3;
  int v4;
  uint8_t v6[64];

  v2 = 0;
  v3 = *a1;
  v4 = a1[1];
  if ( *a1 == v4 )
  {
LABEL_6:
    sub_80F300((int)(uintptr_t)(a1), a2);
    *(uint8_t *)(a1[1] - 16) = 0;
    return v2;
  }
  else
  {
    while ( *(uint8_t *)(v3 + 36) == 0 )
    {
      v3 += 52;
      ++v2;
      if ( v3 == v4 )
        goto LABEL_6;
    }
    *(uint8_t *)(v3 + 36) = 0;
    sub_819790(v6, v3);
    gameswf::CharacterHandle::opAssign((int)(uintptr_t)(a2), (gameswf::CharacterHandle::Self *)v6);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v6);
    return v2;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_80F630  (binary VA: 0x80f630)
// Original: sub_80F630
// ----------------------------------------------------------------------------
void sub_80F630(int a1, gameswf::CharacterHandle::Self *a2, int a3)
{
  int v5;
  bool v6;
  int v7;
  char v8;
  int v9;
  typedef unsigned int _g4_t_v10;
  typedef uint8_t _g4_t_v11[8];
  typedef void *_g4_t_v12;
  typedef gameswf::Self *_g4_t_v13;
  typedef char _g4_t_v14;
  typedef uint8_t _g4_t_v15[8];
  typedef void *_g4_t_v16;
  typedef gameswf::Self *_g4_t_v17;
  typedef char _g4_t_v18;
  typedef uint8_t _g4_t_v19[36];
  typedef uint8_t _g4_t_v20[36];
  typedef uint8_t _g4_t_v21[36];
  typedef uint8_t _g4_t_v22[36];
  typedef char _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int *_g4_t_v27;
  enum : size_t {
    _g4_s0 = 352u,
    _g4_s1 = (8u + sizeof(_g4_t_v10)) > _g4_s0 ? (8u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (32u + sizeof(_g4_t_v11)) > _g4_s1 ? (32u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (40u + sizeof(_g4_t_v12)) > _g4_s2 ? (40u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (44u + sizeof(_g4_t_v13)) > _g4_s3 ? (44u + sizeof(_g4_t_v13)) : _g4_s3,
    _g4_s5 = (51u + sizeof(_g4_t_v14)) > _g4_s4 ? (51u + sizeof(_g4_t_v14)) : _g4_s4,
    _g4_s6 = (64u + sizeof(_g4_t_v15)) > _g4_s5 ? (64u + sizeof(_g4_t_v15)) : _g4_s5,
    _g4_s7 = (72u + sizeof(_g4_t_v16)) > _g4_s6 ? (72u + sizeof(_g4_t_v16)) : _g4_s6,
    _g4_s8 = (76u + sizeof(_g4_t_v17)) > _g4_s7 ? (76u + sizeof(_g4_t_v17)) : _g4_s7,
    _g4_s9 = (83u + sizeof(_g4_t_v18)) > _g4_s8 ? (83u + sizeof(_g4_t_v18)) : _g4_s8,
    _g4_s10 = (96u + sizeof(_g4_t_v19)) > _g4_s9 ? (96u + sizeof(_g4_t_v19)) : _g4_s9,
    _g4_s11 = (132u + sizeof(_g4_t_v20)) > _g4_s10 ? (132u + sizeof(_g4_t_v20)) : _g4_s10,
    _g4_s12 = (168u + sizeof(_g4_t_v21)) > _g4_s11 ? (168u + sizeof(_g4_t_v21)) : _g4_s11,
    _g4_s13 = (204u + sizeof(_g4_t_v22)) > _g4_s12 ? (204u + sizeof(_g4_t_v22)) : _g4_s12,
    _g4_s14 = (240u + sizeof(_g4_t_v23)) > _g4_s13 ? (240u + sizeof(_g4_t_v23)) : _g4_s13,
    _g4_s15 = (244u + sizeof(_g4_t_v24)) > _g4_s14 ? (244u + sizeof(_g4_t_v24)) : _g4_s14,
    _g4_s16 = (248u + sizeof(_g4_t_v25)) > _g4_s15 ? (248u + sizeof(_g4_t_v25)) : _g4_s15,
    _g4_s17 = (252u + sizeof(_g4_t_v26)) > _g4_s16 ? (252u + sizeof(_g4_t_v26)) : _g4_s16,
    _g4_s18 = (264u + sizeof(_g4_t_v27)) > _g4_s17 ? (264u + sizeof(_g4_t_v27)) : _g4_s17
  };
  alignas(16) uint8_t _g4_sf[_g4_s18];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 32u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 40u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 44u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 51u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 64u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 72u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 76u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 83u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 96u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 132u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 168u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 204u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 240u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 244u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 248u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 252u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 264u);

  v27 = &a3;
  sub_776320((gameswf::String::Self *)v15, (gameswf::Self *)"MinimapIcon");
  sub_776320((gameswf::String::Self *)v11, (gameswf::Self *)&unk_1B15112);
  gameswf::RenderFX::createObject(
    (gameswf::RenderFX::Self *)v21,
    *(const gameswf::String::Self **)(a1 + 48),
    (const gameswf::String::Self *)v11, (const gameswf::String::Self *)(uintptr_t)(v15));
  gameswf::CharacterHandle::opAssign((int)(uintptr_t)(a2), (gameswf::CharacterHandle::Self *)v21);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v21);
  if ( v11[0] == 0xFF && (v14 & 1) != 0 )
  {
    gameswf::free_internal(v13, v12, v10);
    if ( v15[0] != 0xFF )
      goto LABEL_3;
  }
  else if ( v15[0] != 0xFF )
  {
    goto LABEL_3;
  }
  if ( (v18 & 1) != 0 )
    gameswf::free_internal(v17, v16, v10);
LABEL_3:
  gameswf::CharacterHandle::setVisible(a2, false);
  sub_819790(v20, a2);
  gameswf::CharacterHandle::addChild(a1 + 12, (gameswf::CharacterHandle::Self *)v20);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v20);
  sub_819790(v19, a2);
  sub_819790(v22, v19);
  v23 = 1;
  v24 = 0;
  sub_5F76C0(&v24, 0);
  v5 = *(uint32_t *)(a1 + 4);
  v6 = v5 == *(uint32_t *)(a1 + 8);
  v25 = 1065353216;
  v26 = 1065353216;
  if ( v6 )
  {
    g4_std::vector_SwfMinimapHud_MinimapIco_0d9267::M_insert_aux(
      a1,
      v5,
      v22);
  }
  else
  {
    v7 = 0;
    if ( v5 != 0 )
    {
      sub_819790(v5, v22);
      v8 = v23;
      *(uint32_t *)(v5 + 40) = 0;
      *(uint8_t *)(v5 + 36) = v8;
      v9 = 0;
      if ( v24 != 0 )
        v9 = v24 + 12;
      sub_5F76C0((uint32_t *)(v5 + 40), v9);
      *(uint32_t *)(v5 + 44) = v25;
      *(uint32_t *)(v5 + 48) = v26;
      v7 = *(uint32_t *)(a1 + 4);
    }
    *(uint32_t *)(a1 + 4) = v7 + 52;
  }
  sub_5F76C0(&v24, 0);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v22);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v19);
}

// ----------------------------------------------------------------------------
// Function: sub_80F8D0  (binary VA: 0x80f8d0)
// Original: sub_80F8D0
// ----------------------------------------------------------------------------
int sub_80F8D0(long double a1, uint32_t *a2, float *a3, uint32_t *a4, char a5, int a6)
{
  float *v6;
  int v7;
  double v8; // xmm0_8
  int v10;
  float v11; // xmm0_4
  float v12; // xmm1_4
  float v13; // xmm0_4
  int v14;
  int v15;
  gameswf::ASValue::Self *v16;
  gameswf::ASValue::Self *v17;
  int v18;
  int v19;
  double v20; // xmm0_8
  double v21; // xmm0_8
  float v22; // xmm2_4
  float v23; // xmm0_4
  float v24; // xmm0_4
  float v25; // xmm0_4
  float v26; // xmm1_4
  double v27; // xmm0_8
  double v28; // xmm0_8
  int v29;
  unsigned int v30;
  int v31;
  int v32;
  gameswf::CharacterHandle::Self *v33;
  int savedregs;
  typedef int _g4_t_v34;
  typedef unsigned int _g4_t_v35;
  typedef unsigned int _g4_t_v36;
  typedef unsigned int _g4_t_v37;
  typedef unsigned int _g4_t_v38;
  typedef gameswf::CharacterHandle::Self *_g4_t_v39;
  typedef float _g4_t_v40;
  typedef float _g4_t_v41;
  typedef float _g4_t_v42;
  typedef float _g4_t_v43;
  typedef gameswf::ASValue::Self *_g4_t_v44;
  typedef gameswf::ASValue::Self *_g4_t_v45;
  typedef gameswf::ASValue::Self *_g4_t_v46;
  typedef char _g4_t_v47;
  typedef uint32_t *_g4_t_v48;
  typedef int _g4_t_v49;
  typedef int _g4_t_v50;
  typedef int _g4_t_v51;
  typedef uint32_t *_g4_t_v52;
  typedef int _g4_t_v53;
  typedef unsigned int _g4_t_v54;
  typedef double _g4_t_v55;
  typedef unsigned int _g4_t_v56;
  typedef double _g4_t_v57 __attribute__((aligned(1)));
  typedef unsigned int _g4_t_v58;
  typedef double _g4_t_v59;
  typedef unsigned int _g4_t_v60;
  typedef double _g4_t_v61 __attribute__((aligned(1)));
  typedef uint8_t _g4_t_v62[12];
  typedef unsigned int _g4_t_v63;
  typedef double _g4_t_v64 __attribute__((aligned(1)));
  typedef unsigned int _g4_t_v65;
  typedef double _g4_t_v66;
  typedef unsigned int _g4_t_v67;
  typedef char _g4_t_v68;
  typedef uint8_t _g4_t_v69[12];
  typedef uint8_t _g4_t_v70[12];
  typedef unsigned int _g4_t_v71;
  typedef double _g4_t_v72;
  typedef unsigned int _g4_t_v73;
  typedef double _g4_t_v74 __attribute__((aligned(1)));
  typedef uint8_t _g4_t_v75[8];
  typedef void *_g4_t_v76;
  typedef gameswf::Self *_g4_t_v77;
  typedef char _g4_t_v78;
  typedef uint8_t _g4_t_v79[8];
  typedef void *_g4_t_v80;
  typedef gameswf::Self *_g4_t_v81;
  typedef char _g4_t_v82;
  typedef uint8_t _g4_t_v83[8];
  typedef void *_g4_t_v84;
  typedef gameswf::Self *_g4_t_v85;
  typedef char _g4_t_v86;
  typedef uint8_t _g4_t_v87[8];
  typedef void *_g4_t_v88;
  typedef gameswf::Self *_g4_t_v89;
  typedef char _g4_t_v90;
  typedef uint8_t _g4_t_v91[8];
  typedef void *_g4_t_v92;
  typedef gameswf::Self *_g4_t_v93;
  typedef char _g4_t_v94;
  typedef uint8_t _g4_t_v95[8];
  typedef void *_g4_t_v96;
  typedef gameswf::Self *_g4_t_v97;
  typedef char _g4_t_v98;
  typedef uint8_t _g4_t_v99[8];
  typedef void *_g4_t_v100;
  typedef gameswf::Self *_g4_t_v101;
  typedef char _g4_t_v102;
  typedef uint8_t _g4_t_v103[8];
  typedef void *_g4_t_v104;
  typedef gameswf::Self *_g4_t_v105;
  typedef char _g4_t_v106;
  typedef uint8_t _g4_t_v107[8];
  typedef void *_g4_t_v108;
  typedef gameswf::Self *_g4_t_v109;
  typedef char _g4_t_v110;
  typedef uint8_t _g4_t_v111[8];
  typedef void *_g4_t_v112;
  typedef gameswf::Self *_g4_t_v113;
  typedef char _g4_t_v114;
  typedef uint8_t _g4_t_v115[8];
  typedef void *_g4_t_v116;
  typedef gameswf::Self *_g4_t_v117;
  typedef char _g4_t_v118;
  typedef float _g4_t_v119[6];
  typedef int _g4_t_v120;
  typedef double _g4_t_v121 __attribute__((aligned(1)));
  typedef uint8_t _g4_t_v122[4];
  typedef double _g4_t_v123;
  typedef float _g4_t_v124[6];
  typedef char _g4_t_v125[36];
  typedef uint8_t _g4_t_v126[36];
  typedef uint8_t _g4_t_v127[36];
  typedef uint8_t _g4_t_v128[36];
  typedef uint8_t _g4_t_v129[36];
  typedef char _g4_t_v130;
  typedef uint32_t _g4_t_v131[13];
  typedef uint8_t *_g4_t_v132;
  enum : size_t {
    _g4_s0 = 1040u,
    _g4_s1 = (8u + sizeof(_g4_t_v34)) > _g4_s0 ? (8u + sizeof(_g4_t_v34)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v35)) > _g4_s1 ? (12u + sizeof(_g4_t_v35)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v36)) > _g4_s2 ? (12u + sizeof(_g4_t_v36)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v37)) > _g4_s3 ? (12u + sizeof(_g4_t_v37)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v38)) > _g4_s4 ? (12u + sizeof(_g4_t_v38)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v39)) > _g4_s5 ? (48u + sizeof(_g4_t_v39)) : _g4_s5,
    _g4_s7 = (52u + sizeof(_g4_t_v40)) > _g4_s6 ? (52u + sizeof(_g4_t_v40)) : _g4_s6,
    _g4_s8 = (52u + sizeof(_g4_t_v41)) > _g4_s7 ? (52u + sizeof(_g4_t_v41)) : _g4_s7,
    _g4_s9 = (68u + sizeof(_g4_t_v42)) > _g4_s8 ? (68u + sizeof(_g4_t_v42)) : _g4_s8,
    _g4_s10 = (68u + sizeof(_g4_t_v43)) > _g4_s9 ? (68u + sizeof(_g4_t_v43)) : _g4_s9,
    _g4_s11 = (68u + sizeof(_g4_t_v44)) > _g4_s10 ? (68u + sizeof(_g4_t_v44)) : _g4_s10,
    _g4_s12 = (68u + sizeof(_g4_t_v45)) > _g4_s11 ? (68u + sizeof(_g4_t_v45)) : _g4_s11,
    _g4_s13 = (68u + sizeof(_g4_t_v46)) > _g4_s12 ? (68u + sizeof(_g4_t_v46)) : _g4_s12,
    _g4_s14 = (92u + sizeof(_g4_t_v47)) > _g4_s13 ? (92u + sizeof(_g4_t_v47)) : _g4_s13,
    _g4_s15 = (100u + sizeof(_g4_t_v48)) > _g4_s14 ? (100u + sizeof(_g4_t_v48)) : _g4_s14,
    _g4_s16 = (100u + sizeof(_g4_t_v49)) > _g4_s15 ? (100u + sizeof(_g4_t_v49)) : _g4_s15,
    _g4_s17 = (108u + sizeof(_g4_t_v50)) > _g4_s16 ? (108u + sizeof(_g4_t_v50)) : _g4_s16,
    _g4_s18 = (108u + sizeof(_g4_t_v51)) > _g4_s17 ? (108u + sizeof(_g4_t_v51)) : _g4_s17,
    _g4_s19 = (112u + sizeof(_g4_t_v52)) > _g4_s18 ? (112u + sizeof(_g4_t_v52)) : _g4_s18,
    _g4_s20 = (112u + sizeof(_g4_t_v53)) > _g4_s19 ? (112u + sizeof(_g4_t_v53)) : _g4_s19,
    _g4_s21 = (116u + sizeof(_g4_t_v54)) > _g4_s20 ? (116u + sizeof(_g4_t_v54)) : _g4_s20,
    _g4_s22 = (120u + sizeof(_g4_t_v55)) > _g4_s21 ? (120u + sizeof(_g4_t_v55)) : _g4_s21,
    _g4_s23 = (128u + sizeof(_g4_t_v56)) > _g4_s22 ? (128u + sizeof(_g4_t_v56)) : _g4_s22,
    _g4_s24 = (132u + sizeof(_g4_t_v57)) > _g4_s23 ? (132u + sizeof(_g4_t_v57)) : _g4_s23,
    _g4_s25 = (140u + sizeof(_g4_t_v58)) > _g4_s24 ? (140u + sizeof(_g4_t_v58)) : _g4_s24,
    _g4_s26 = (144u + sizeof(_g4_t_v59)) > _g4_s25 ? (144u + sizeof(_g4_t_v59)) : _g4_s25,
    _g4_s27 = (152u + sizeof(_g4_t_v60)) > _g4_s26 ? (152u + sizeof(_g4_t_v60)) : _g4_s26,
    _g4_s28 = (156u + sizeof(_g4_t_v61)) > _g4_s27 ? (156u + sizeof(_g4_t_v61)) : _g4_s27,
    _g4_s29 = (164u + sizeof(_g4_t_v62)) > _g4_s28 ? (164u + sizeof(_g4_t_v62)) : _g4_s28,
    _g4_s30 = (176u + sizeof(_g4_t_v63)) > _g4_s29 ? (176u + sizeof(_g4_t_v63)) : _g4_s29,
    _g4_s31 = (180u + sizeof(_g4_t_v64)) > _g4_s30 ? (180u + sizeof(_g4_t_v64)) : _g4_s30,
    _g4_s32 = (188u + sizeof(_g4_t_v65)) > _g4_s31 ? (188u + sizeof(_g4_t_v65)) : _g4_s31,
    _g4_s33 = (192u + sizeof(_g4_t_v66)) > _g4_s32 ? (192u + sizeof(_g4_t_v66)) : _g4_s32,
    _g4_s34 = (200u + sizeof(_g4_t_v67)) > _g4_s33 ? (200u + sizeof(_g4_t_v67)) : _g4_s33,
    _g4_s35 = (204u + sizeof(_g4_t_v68)) > _g4_s34 ? (204u + sizeof(_g4_t_v68)) : _g4_s34,
    _g4_s36 = (212u + sizeof(_g4_t_v69)) > _g4_s35 ? (212u + sizeof(_g4_t_v69)) : _g4_s35,
    _g4_s37 = (224u + sizeof(_g4_t_v70)) > _g4_s36 ? (224u + sizeof(_g4_t_v70)) : _g4_s36,
    _g4_s38 = (236u + sizeof(_g4_t_v71)) > _g4_s37 ? (236u + sizeof(_g4_t_v71)) : _g4_s37,
    _g4_s39 = (240u + sizeof(_g4_t_v72)) > _g4_s38 ? (240u + sizeof(_g4_t_v72)) : _g4_s38,
    _g4_s40 = (248u + sizeof(_g4_t_v73)) > _g4_s39 ? (248u + sizeof(_g4_t_v73)) : _g4_s39,
    _g4_s41 = (252u + sizeof(_g4_t_v74)) > _g4_s40 ? (252u + sizeof(_g4_t_v74)) : _g4_s40,
    _g4_s42 = (260u + sizeof(_g4_t_v75)) > _g4_s41 ? (260u + sizeof(_g4_t_v75)) : _g4_s41,
    _g4_s43 = (268u + sizeof(_g4_t_v76)) > _g4_s42 ? (268u + sizeof(_g4_t_v76)) : _g4_s42,
    _g4_s44 = (272u + sizeof(_g4_t_v77)) > _g4_s43 ? (272u + sizeof(_g4_t_v77)) : _g4_s43,
    _g4_s45 = (279u + sizeof(_g4_t_v78)) > _g4_s44 ? (279u + sizeof(_g4_t_v78)) : _g4_s44,
    _g4_s46 = (292u + sizeof(_g4_t_v79)) > _g4_s45 ? (292u + sizeof(_g4_t_v79)) : _g4_s45,
    _g4_s47 = (300u + sizeof(_g4_t_v80)) > _g4_s46 ? (300u + sizeof(_g4_t_v80)) : _g4_s46,
    _g4_s48 = (304u + sizeof(_g4_t_v81)) > _g4_s47 ? (304u + sizeof(_g4_t_v81)) : _g4_s47,
    _g4_s49 = (311u + sizeof(_g4_t_v82)) > _g4_s48 ? (311u + sizeof(_g4_t_v82)) : _g4_s48,
    _g4_s50 = (324u + sizeof(_g4_t_v83)) > _g4_s49 ? (324u + sizeof(_g4_t_v83)) : _g4_s49,
    _g4_s51 = (332u + sizeof(_g4_t_v84)) > _g4_s50 ? (332u + sizeof(_g4_t_v84)) : _g4_s50,
    _g4_s52 = (336u + sizeof(_g4_t_v85)) > _g4_s51 ? (336u + sizeof(_g4_t_v85)) : _g4_s51,
    _g4_s53 = (343u + sizeof(_g4_t_v86)) > _g4_s52 ? (343u + sizeof(_g4_t_v86)) : _g4_s52,
    _g4_s54 = (356u + sizeof(_g4_t_v87)) > _g4_s53 ? (356u + sizeof(_g4_t_v87)) : _g4_s53,
    _g4_s55 = (364u + sizeof(_g4_t_v88)) > _g4_s54 ? (364u + sizeof(_g4_t_v88)) : _g4_s54,
    _g4_s56 = (368u + sizeof(_g4_t_v89)) > _g4_s55 ? (368u + sizeof(_g4_t_v89)) : _g4_s55,
    _g4_s57 = (375u + sizeof(_g4_t_v90)) > _g4_s56 ? (375u + sizeof(_g4_t_v90)) : _g4_s56,
    _g4_s58 = (388u + sizeof(_g4_t_v91)) > _g4_s57 ? (388u + sizeof(_g4_t_v91)) : _g4_s57,
    _g4_s59 = (396u + sizeof(_g4_t_v92)) > _g4_s58 ? (396u + sizeof(_g4_t_v92)) : _g4_s58,
    _g4_s60 = (400u + sizeof(_g4_t_v93)) > _g4_s59 ? (400u + sizeof(_g4_t_v93)) : _g4_s59,
    _g4_s61 = (407u + sizeof(_g4_t_v94)) > _g4_s60 ? (407u + sizeof(_g4_t_v94)) : _g4_s60,
    _g4_s62 = (420u + sizeof(_g4_t_v95)) > _g4_s61 ? (420u + sizeof(_g4_t_v95)) : _g4_s61,
    _g4_s63 = (428u + sizeof(_g4_t_v96)) > _g4_s62 ? (428u + sizeof(_g4_t_v96)) : _g4_s62,
    _g4_s64 = (432u + sizeof(_g4_t_v97)) > _g4_s63 ? (432u + sizeof(_g4_t_v97)) : _g4_s63,
    _g4_s65 = (439u + sizeof(_g4_t_v98)) > _g4_s64 ? (439u + sizeof(_g4_t_v98)) : _g4_s64,
    _g4_s66 = (452u + sizeof(_g4_t_v99)) > _g4_s65 ? (452u + sizeof(_g4_t_v99)) : _g4_s65,
    _g4_s67 = (460u + sizeof(_g4_t_v100)) > _g4_s66 ? (460u + sizeof(_g4_t_v100)) : _g4_s66,
    _g4_s68 = (464u + sizeof(_g4_t_v101)) > _g4_s67 ? (464u + sizeof(_g4_t_v101)) : _g4_s67,
    _g4_s69 = (471u + sizeof(_g4_t_v102)) > _g4_s68 ? (471u + sizeof(_g4_t_v102)) : _g4_s68,
    _g4_s70 = (484u + sizeof(_g4_t_v103)) > _g4_s69 ? (484u + sizeof(_g4_t_v103)) : _g4_s69,
    _g4_s71 = (492u + sizeof(_g4_t_v104)) > _g4_s70 ? (492u + sizeof(_g4_t_v104)) : _g4_s70,
    _g4_s72 = (496u + sizeof(_g4_t_v105)) > _g4_s71 ? (496u + sizeof(_g4_t_v105)) : _g4_s71,
    _g4_s73 = (503u + sizeof(_g4_t_v106)) > _g4_s72 ? (503u + sizeof(_g4_t_v106)) : _g4_s72,
    _g4_s74 = (516u + sizeof(_g4_t_v107)) > _g4_s73 ? (516u + sizeof(_g4_t_v107)) : _g4_s73,
    _g4_s75 = (524u + sizeof(_g4_t_v108)) > _g4_s74 ? (524u + sizeof(_g4_t_v108)) : _g4_s74,
    _g4_s76 = (528u + sizeof(_g4_t_v109)) > _g4_s75 ? (528u + sizeof(_g4_t_v109)) : _g4_s75,
    _g4_s77 = (535u + sizeof(_g4_t_v110)) > _g4_s76 ? (535u + sizeof(_g4_t_v110)) : _g4_s76,
    _g4_s78 = (548u + sizeof(_g4_t_v111)) > _g4_s77 ? (548u + sizeof(_g4_t_v111)) : _g4_s77,
    _g4_s79 = (556u + sizeof(_g4_t_v112)) > _g4_s78 ? (556u + sizeof(_g4_t_v112)) : _g4_s78,
    _g4_s80 = (560u + sizeof(_g4_t_v113)) > _g4_s79 ? (560u + sizeof(_g4_t_v113)) : _g4_s79,
    _g4_s81 = (567u + sizeof(_g4_t_v114)) > _g4_s80 ? (567u + sizeof(_g4_t_v114)) : _g4_s80,
    _g4_s82 = (580u + sizeof(_g4_t_v115)) > _g4_s81 ? (580u + sizeof(_g4_t_v115)) : _g4_s81,
    _g4_s83 = (588u + sizeof(_g4_t_v116)) > _g4_s82 ? (588u + sizeof(_g4_t_v116)) : _g4_s82,
    _g4_s84 = (592u + sizeof(_g4_t_v117)) > _g4_s83 ? (592u + sizeof(_g4_t_v117)) : _g4_s83,
    _g4_s85 = (599u + sizeof(_g4_t_v118)) > _g4_s84 ? (599u + sizeof(_g4_t_v118)) : _g4_s84,
    _g4_s86 = (608u + sizeof(_g4_t_v119)) > _g4_s85 ? (608u + sizeof(_g4_t_v119)) : _g4_s85,
    _g4_s87 = (632u + sizeof(_g4_t_v120)) > _g4_s86 ? (632u + sizeof(_g4_t_v120)) : _g4_s86,
    _g4_s88 = (636u + sizeof(_g4_t_v121)) > _g4_s87 ? (636u + sizeof(_g4_t_v121)) : _g4_s87,
    _g4_s89 = (644u + sizeof(_g4_t_v122)) > _g4_s88 ? (644u + sizeof(_g4_t_v122)) : _g4_s88,
    _g4_s90 = (648u + sizeof(_g4_t_v123)) > _g4_s89 ? (648u + sizeof(_g4_t_v123)) : _g4_s89,
    _g4_s91 = (656u + sizeof(_g4_t_v124)) > _g4_s90 ? (656u + sizeof(_g4_t_v124)) : _g4_s90,
    _g4_s92 = (680u + sizeof(_g4_t_v125)) > _g4_s91 ? (680u + sizeof(_g4_t_v125)) : _g4_s91,
    _g4_s93 = (716u + sizeof(_g4_t_v126)) > _g4_s92 ? (716u + sizeof(_g4_t_v126)) : _g4_s92,
    _g4_s94 = (752u + sizeof(_g4_t_v127)) > _g4_s93 ? (752u + sizeof(_g4_t_v127)) : _g4_s93,
    _g4_s95 = (788u + sizeof(_g4_t_v128)) > _g4_s94 ? (788u + sizeof(_g4_t_v128)) : _g4_s94,
    _g4_s96 = (824u + sizeof(_g4_t_v129)) > _g4_s95 ? (824u + sizeof(_g4_t_v129)) : _g4_s95,
    _g4_s97 = (860u + sizeof(_g4_t_v130)) > _g4_s96 ? (860u + sizeof(_g4_t_v130)) : _g4_s96,
    _g4_s98 = (896u + sizeof(_g4_t_v131)) > _g4_s97 ? (896u + sizeof(_g4_t_v131)) : _g4_s97,
    _g4_s99 = (948u + sizeof(_g4_t_v132)) > _g4_s98 ? (948u + sizeof(_g4_t_v132)) : _g4_s98
  };
  alignas(16) uint8_t _g4_sf[_g4_s99];
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 8u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 12u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 12u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 12u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 12u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 48u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 52u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 52u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 68u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 68u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 68u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 68u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 68u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 92u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 100u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 100u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 108u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 108u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 112u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 112u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 116u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 120u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 128u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 132u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 140u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 144u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 152u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 156u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 164u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 176u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 180u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 188u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 192u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 200u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 204u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 212u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 224u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 236u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 240u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 248u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 252u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 260u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 268u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 272u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 279u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 292u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 300u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 304u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 311u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 324u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 332u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 336u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 343u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 356u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 364u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 368u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 375u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 388u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 396u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 400u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 407u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 420u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 428u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 432u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 439u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 452u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 460u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 464u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 471u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 484u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 492u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 496u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 503u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 516u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 524u);
  _g4_t_v109 &v109 = *reinterpret_cast<_g4_t_v109 *>(_g4_sf + 528u);
  _g4_t_v110 &v110 = *reinterpret_cast<_g4_t_v110 *>(_g4_sf + 535u);
  _g4_t_v111 &v111 = *reinterpret_cast<_g4_t_v111 *>(_g4_sf + 548u);
  _g4_t_v112 &v112 = *reinterpret_cast<_g4_t_v112 *>(_g4_sf + 556u);
  _g4_t_v113 &v113 = *reinterpret_cast<_g4_t_v113 *>(_g4_sf + 560u);
  _g4_t_v114 &v114 = *reinterpret_cast<_g4_t_v114 *>(_g4_sf + 567u);
  _g4_t_v115 &v115 = *reinterpret_cast<_g4_t_v115 *>(_g4_sf + 580u);
  _g4_t_v116 &v116 = *reinterpret_cast<_g4_t_v116 *>(_g4_sf + 588u);
  _g4_t_v117 &v117 = *reinterpret_cast<_g4_t_v117 *>(_g4_sf + 592u);
  _g4_t_v118 &v118 = *reinterpret_cast<_g4_t_v118 *>(_g4_sf + 599u);
  _g4_t_v119 &v119 = *reinterpret_cast<_g4_t_v119 *>(_g4_sf + 608u);
  _g4_t_v120 &v120 = *reinterpret_cast<_g4_t_v120 *>(_g4_sf + 632u);
  _g4_t_v121 &v121 = *reinterpret_cast<_g4_t_v121 *>(_g4_sf + 636u);
  _g4_t_v122 &v122 = *reinterpret_cast<_g4_t_v122 *>(_g4_sf + 644u);
  _g4_t_v123 &v123 = *reinterpret_cast<_g4_t_v123 *>(_g4_sf + 648u);
  _g4_t_v124 &v124 = *reinterpret_cast<_g4_t_v124 *>(_g4_sf + 656u);
  _g4_t_v125 &v125 = *reinterpret_cast<_g4_t_v125 *>(_g4_sf + 680u);
  _g4_t_v126 &v126 = *reinterpret_cast<_g4_t_v126 *>(_g4_sf + 716u);
  _g4_t_v127 &v127 = *reinterpret_cast<_g4_t_v127 *>(_g4_sf + 752u);
  _g4_t_v128 &v128 = *reinterpret_cast<_g4_t_v128 *>(_g4_sf + 788u);
  _g4_t_v129 &v129 = *reinterpret_cast<_g4_t_v129 *>(_g4_sf + 824u);
  _g4_t_v130 &v130 = *reinterpret_cast<_g4_t_v130 *>(_g4_sf + 860u);
  _g4_t_v131 &v131 = *reinterpret_cast<_g4_t_v131 *>(_g4_sf + 896u);
  _g4_t_v132 &v132 = *reinterpret_cast<_g4_t_v132 *>(_g4_sf + 948u);

  v131[11] = (uint32_t)(uintptr_t)(&a2);
  v6 = a3;
  v52 = a2;
  v48 = a4;
  v7 = a4[37];
  v50 = a6;
  v47 = a5;
  if ( v7 >= 0 )
  {
    if ( a5 != 0 )
    {
      v40 = *a3;
      v42 = a3[1];
      gameswf::CharacterHandle::getWorldMatrix((gameswf::CharacterHandle::Self *)v119, (gameswf::CharacterHandle::Self *)(v52 + 17));
      v10 = v52[1] + 52 * v7;
      v11 = (float)((float)(v40 * v119[3]) + (float)(v42 * v119[4])) + v119[5];
      v43 = (float)((float)(v119[0] * v40) + (float)(v119[1] * v42)) + v119[2];
      sub_819790(v125, v10);
      v12 = v43 * *(float *)(v10 + 44);
      LOWORD(v54) = 2;
      v55 = v12;
      sub_776320((gameswf::String::Self *)v75, (gameswf::Self *)"x");
      gameswf::CharacterHandle::setMember(
        (gameswf::CharacterHandle::Self *)v125,
        (const gameswf::String::Self *)v75,
        (const gameswf::ASValue::Self *)&v54);
      if ( v75[0] == 0xFF && (v78 & 1) != 0 )
        gameswf::free_internal(v77, v76, v37);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v54);
      v13 = v11 * *(float *)(v10 + 48);
      LOWORD(v56) = 2;
      v57 = v13;
      sub_776320((gameswf::String::Self *)v79, (gameswf::Self *)"y");
      gameswf::CharacterHandle::setMember(
        (gameswf::CharacterHandle::Self *)v125,
        (const gameswf::String::Self *)v79,
        (const gameswf::ASValue::Self *)&v56);
      if ( v79[0] == 0xFF && (v82 & 1) != 0 )
        gameswf::free_internal(v81, v80, v38);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v56);
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v125);
      return 0;
    }
    else
    {
      sub_819790(v125, a2[14] + 52 * v7);
      v59 = *v6;
      LOWORD(v58) = 2;
      sub_776320((gameswf::String::Self *)v83, (gameswf::Self *)"x");
      gameswf::CharacterHandle::setMember(
        (gameswf::CharacterHandle::Self *)v125,
        (const gameswf::String::Self *)v83,
        (const gameswf::ASValue::Self *)&v58);
      if ( v83[0] == 0xFF && (v86 & 1) != 0 )
        gameswf::free_internal(v85, v84, v35);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v58);
      v8 = v6[1];
      LOWORD(v60) = 2;
      v61 = v8;
      sub_776320((gameswf::String::Self *)v87, (gameswf::Self *)"y");
      gameswf::CharacterHandle::setMember(
        (gameswf::CharacterHandle::Self *)v125,
        (const gameswf::String::Self *)v87,
        (const gameswf::ASValue::Self *)&v60);
      if ( v87[0] == 0xFF && (v90 & 1) != 0 )
        gameswf::free_internal(v89, v88, v36);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v60);
      gameswf::CharacterHandle::setRotation((gameswf::CharacterHandle::Self *)v125, (float)-v50);
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v125);
      return 0;
    }
  }
  gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v125, nullptr);
  if ( v47 != 0 )
  {
    v14 = v52[1];
    v15 = v52[2];
    if ( v15 == v14 )
    {
      v51 = 0;
      v16 = nullptr;
LABEL_16:
      v44 = v16;
      sub_80F630((int)(uintptr_t)(v52 + 1), (gameswf::CharacterHandle::Self *)v125, 0);
      *(uint8_t *)(v52[2] - 16) = 0;
      v17 = v44;
      goto LABEL_32;
    }
    v16 = nullptr;
    if ( *(uint8_t *)(v14 + 36) != 0 )
    {
      v51 = 0;
      v16 = nullptr;
    }
    else
    {
      do
      {
        v14 += 52;
        v16 = (gameswf::ASValue::Self *)((char *)v16 + 1);
        if ( v15 == v14 )
        {
          v51 = 52 * (uint32_t)(uintptr_t)(v16);
          goto LABEL_16;
        }
      }
      while ( *(uint8_t *)(v14 + 36) == 0 );
      v51 = 52 * (uint32_t)(uintptr_t)(v16);
    }
    *(uint8_t *)(v14 + 36) = 0;
    v34 = v14;
    v33 = (gameswf::CharacterHandle::Self *)&v130;
  }
  else
  {
    v18 = v52[14];
    v19 = v52[15];
    if ( v18 == v19 )
    {
      v51 = 0;
      v16 = nullptr;
LABEL_31:
      v45 = v16;
      sub_80F630((int)(uintptr_t)(v52 + 14), (gameswf::CharacterHandle::Self *)v125, 0);
      *(uint8_t *)(v52[15] - 16) = 0;
      v17 = v45;
      goto LABEL_32;
    }
    v16 = nullptr;
    if ( *(uint8_t *)(v18 + 36) != 0 )
    {
      v51 = 0;
      v16 = nullptr;
    }
    else
    {
      do
      {
        v18 += 52;
        v16 = (gameswf::ASValue::Self *)((char *)v16 + 1);
        if ( v18 == v19 )
        {
          v51 = 52 * (uint32_t)(uintptr_t)(v16);
          goto LABEL_31;
        }
      }
      while ( *(uint8_t *)(v18 + 36) == 0 );
      v51 = 52 * (uint32_t)(uintptr_t)(v16);
    }
    *(uint8_t *)(v18 + 36) = 0;
    v34 = v18;
    v33 = (gameswf::CharacterHandle::Self *)v131;
  }
  v46 = v16;
  v39 = v33;
  sub_819790(v33, v34);
  gameswf::CharacterHandle::opAssign((int)(uintptr_t)(v125), v39);
  gameswf::CharacterHandle::Destroy(v39);
  v17 = v46;
LABEL_32:
  sub_C167D0(v48, v17);
  gameswf::CharacterHandle::setVisible((gameswf::CharacterHandle::Self *)v125, true);
  v20 = (double)G4_VCALL<int>(v48, 172);
  LOWORD(v120) = 2;
  v121 = v20;
  if ( *(uint32_t *)(v48[102] - 12) != 0
    && (v29 = v48[101]) != 0
    && (*(int (**)(uint32_t))(*(uint32_t *)v29 + 28))(v48[101]) == 18
    && ((v30 = (*(int (**)(uint32_t *))(*v48 + 196))(v48)) & 0x80000000) == 0 )
  {
    v21 = -1.0;
    if ( v30 < dword_20D9980 )
    {
      v31 = dword_20D9970;
      v32 = *(uint32_t *)(dword_20D9970 + 164 * v30 + 8);
      if ( v32 >= 0 && v32 < (unsigned int)dword_20D9A20 && *(uint32_t *)(dword_20D9A10 + 32 * v32 + 12) == 0 )
        v21 = (double)*(int *)(v31 + 164 * G4_VCALL<int>(v48, 196) + 24);
    }
  }
  else
  {
    v21 = -1.0;
  }
  v123 = v21;
  v122[0] = 2;
  v122[1] = 0;
  savedregs = 2;
  gameswf::CharacterHandle::invokeMethod(
    (gameswf::CharacterHandle::Self *)v62,
    v125,
    (const gameswf::ASValue::Self *)"showIcon",
    (gameswf::ASValue::Self *)&v120,
    2);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v62);
  if ( v47 != 0 )
  {
    v22 = v6[1];
    v23 = *v6;
    v131[12] = (uint32_t)(uintptr_t)(v52 + 17);
    gameswf::CharacterHandle::getWorldMatrix((gameswf::CharacterHandle::Self *)v124, (gameswf::CharacterHandle::Self *)(v52 + 17));
    LOWORD(v63) = 2;
    v41 = (float)((float)(v23 * v124[3]) + (float)(v22 * v124[4])) + v124[5];
    v64 = (float)((float)((float)(v124[0] * v23) + (float)(v124[1] * v22)) + v124[2]);
    sub_776320((gameswf::String::Self *)v91, (gameswf::Self *)"x");
    gameswf::CharacterHandle::setMember(
      (gameswf::CharacterHandle::Self *)v125,
      (const gameswf::String::Self *)v91,
      (const gameswf::ASValue::Self *)&v63);
    v24 = v41;
    if ( v91[0] == 0xFF && (v94 & 1) != 0 )
    {
      gameswf::free_internal(v93, v92, (unsigned int)(uintptr_t)(v132));
      v24 = v41;
    }
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v63);
    LOWORD(v65) = 2;
    v66 = v24;
    sub_776320((gameswf::String::Self *)v95, (gameswf::Self *)"y");
    gameswf::CharacterHandle::setMember(
      (gameswf::CharacterHandle::Self *)v125,
      (const gameswf::String::Self *)v95,
      (const gameswf::ASValue::Self *)&v65);
    if ( v95[0] == 0xFF && (v98 & 1) != 0 )
      gameswf::free_internal(v97, v96, (unsigned int)(uintptr_t)(v132));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v65);
    LOWORD(v67) = 1;
    v68 = 1;
    sub_776320((gameswf::String::Self *)v99, (gameswf::Self *)"blink");
    gameswf::CharacterHandle::setMember(
      (gameswf::CharacterHandle::Self *)v125,
      (const gameswf::String::Self *)v99,
      (const gameswf::ASValue::Self *)&v67);
    if ( v99[0] == 0xFF && (v102 & 1) != 0 )
      gameswf::free_internal(v101, v100, (unsigned int)(uintptr_t)(v132));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v67);
    sub_5F76C0(v52[1] + v51 + 40, v48 + 3);
    v49 = v52[1] + v51;
    sub_776320((gameswf::String::Self *)v103, (gameswf::Self *)"scaleX");
    v131[12] = (uint32_t)(uintptr_t)(v125);
    gameswf::CharacterHandle::getParent((gameswf::CharacterHandle::Self *)v127, (gameswf::CharacterHandle::Self *)v125);
    v131[12] = (uint32_t)(uintptr_t)(v127);
    gameswf::CharacterHandle::getParent((gameswf::CharacterHandle::Self *)v126, (gameswf::CharacterHandle::Self *)v127);
    v132 = v103;
    gameswf::CharacterHandle::getMember((gameswf::CharacterHandle::Self *)v69, (const gameswf::String::Self *)v126, (gameswf::String::Self *)v103);
    a1 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)v69);
    v25 = a1;
    *(float *)(v49 + 44) = 1.0 / v25;
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v69);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v126);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v127);
    if ( v103[0] == 0xFF && (v106 & 1) != 0 )
      gameswf::free_internal(v105, v104, (unsigned int)(uintptr_t)(v132));
    v53 = v52[1] + v51;
    sub_776320((gameswf::String::Self *)v107, (gameswf::Self *)"scaleY");
    v131[12] = (uint32_t)(uintptr_t)(v125);
    gameswf::CharacterHandle::getParent((gameswf::CharacterHandle::Self *)v129, (gameswf::CharacterHandle::Self *)v125);
    v131[12] = (uint32_t)(uintptr_t)(v129);
    gameswf::CharacterHandle::getParent((gameswf::CharacterHandle::Self *)v128, (gameswf::CharacterHandle::Self *)v129);
    v132 = v107;
    gameswf::CharacterHandle::getMember((gameswf::CharacterHandle::Self *)v70, (const gameswf::String::Self *)v128, (gameswf::String::Self *)v107);
    a1 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)v70);
    v26 = a1;
    *(float *)(v53 + 48) = 1.0 / v26;
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v70);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v128);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v129);
    if ( v107[0] == 0xFF && (v110 & 1) != 0 )
      gameswf::free_internal(v109, v108, (unsigned int)(uintptr_t)(v132));
  }
  else
  {
    v27 = *v6;
    LOWORD(v71) = 2;
    v72 = v27;
    sub_776320((gameswf::String::Self *)v111, (gameswf::Self *)"x");
    gameswf::CharacterHandle::setMember(
      (gameswf::CharacterHandle::Self *)v125,
      (const gameswf::String::Self *)v111,
      (const gameswf::ASValue::Self *)&v71);
    if ( v111[0] == 0xFF && (v114 & 1) != 0 )
      gameswf::free_internal(v113, v112, (unsigned int)(uintptr_t)(v132));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v71);
    v28 = v6[1];
    LOWORD(v73) = 2;
    v74 = v28;
    sub_776320((gameswf::String::Self *)v115, (gameswf::Self *)"y");
    gameswf::CharacterHandle::setMember(
      (gameswf::CharacterHandle::Self *)v125,
      (const gameswf::String::Self *)v115,
      (const gameswf::ASValue::Self *)&v73);
    if ( v115[0] == 0xFF && (v118 & 1) != 0 )
      gameswf::free_internal(v117, v116, (unsigned int)(uintptr_t)(v132));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v73);
    sub_5F76C0(v52[14] + v51 + 40, v48 + 3);
  }
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v122);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v120);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v125);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_8106F0  (binary VA: 0x8106f0)
// Original: sub_8106F0
// ----------------------------------------------------------------------------
int sub_8106F0(long double a1, int a2, uint32_t *a3, float *a4)
{
  int result;
  int v5;
  int v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  int v10;
  int v11;
  float v12; // xmm5_4
  float v13; // xmm3_4
  float v14; // xmm2_4
  float v15; // xmm1_4
  float v16; // xmm4_4
  float v17; // xmm7_4
  float v18; // xmm4_4
  typedef gameswf::CharacterHandle::Self *_g4_t_v19;
  typedef float _g4_t_v20;
  typedef char _g4_t_v21;
  typedef float _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef float _g4_t_v25;
  typedef float _g4_t_v26;
  typedef float _g4_t_v27;
  typedef float _g4_t_v28[3];
  typedef float _g4_t_v29[3];
  typedef float _g4_t_v30[6];
  enum : size_t {
    _g4_s0 = 240u,
    _g4_s1 = (8u + sizeof(_g4_t_v19)) > _g4_s0 ? (8u + sizeof(_g4_t_v19)) : _g4_s0,
    _g4_s2 = (40u + sizeof(_g4_t_v20)) > _g4_s1 ? (40u + sizeof(_g4_t_v20)) : _g4_s1,
    _g4_s3 = (68u + sizeof(_g4_t_v21)) > _g4_s2 ? (68u + sizeof(_g4_t_v21)) : _g4_s2,
    _g4_s4 = (68u + sizeof(_g4_t_v22)) > _g4_s3 ? (68u + sizeof(_g4_t_v22)) : _g4_s3,
    _g4_s5 = (80u + sizeof(_g4_t_v23)) > _g4_s4 ? (80u + sizeof(_g4_t_v23)) : _g4_s4,
    _g4_s6 = (84u + sizeof(_g4_t_v24)) > _g4_s5 ? (84u + sizeof(_g4_t_v24)) : _g4_s5,
    _g4_s7 = (88u + sizeof(_g4_t_v25)) > _g4_s6 ? (88u + sizeof(_g4_t_v25)) : _g4_s6,
    _g4_s8 = (92u + sizeof(_g4_t_v26)) > _g4_s7 ? (92u + sizeof(_g4_t_v26)) : _g4_s7,
    _g4_s9 = (96u + sizeof(_g4_t_v27)) > _g4_s8 ? (96u + sizeof(_g4_t_v27)) : _g4_s8,
    _g4_s10 = (100u + sizeof(_g4_t_v28)) > _g4_s9 ? (100u + sizeof(_g4_t_v28)) : _g4_s9,
    _g4_s11 = (112u + sizeof(_g4_t_v29)) > _g4_s10 ? (112u + sizeof(_g4_t_v29)) : _g4_s10,
    _g4_s12 = (124u + sizeof(_g4_t_v30)) > _g4_s11 ? (124u + sizeof(_g4_t_v30)) : _g4_s11
  };
  alignas(16) uint8_t _g4_sf[_g4_s12];
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 8u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 40u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 68u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 68u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 80u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 84u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 88u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 92u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 96u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 100u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 112u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 124u);

  v21 = (sub_C163D0(a3) & 0x10) != 0;
  (*(void (**)(float *, int))(*a3 + 52))(&v25, (int)(uintptr_t)(a3));
  if ( *(float *)(a2 + 132) > fsqrt(
                                (float)((float)((float)(v26 - a4[1]) * (float)(v26 - a4[1]))
                                      + (float)((float)(v25 - *a4) * (float)(v25 - *a4)))
                              + (float)((float)(v27 - a4[2]) * (float)(v27 - a4[2]))) )
  {
    v10 = *a3;
    v23 = 0;
    v24 = 0;
    (*(void (**)(float *, int))(v10 + 52))(v28, (int)(uintptr_t)(a3));
    sub_78D980(*(uint32_t *)(a2 + 120), v28, (float *)&v23, 0);
    return sub_80F8D0(a1, *(uint32_t **)(a2 + 184), (float *)&v23, a3, v21, *(uint32_t *)(a2 + 136));
  }
  else if ( v21 != 0 )
  {
    v11 = *a3;
    v20 = *(float *)(a2 + 132);
    v23 = 0;
    v24 = 0;
    (*(void (**)(float *, int))(v11 + 52))(v29, (int)(uintptr_t)(a3));
    v12 = a4[1];
    v13 = v29[0] - *a4;
    v14 = v29[1] - v12;
    v22 = a4[2];
    v15 = v29[2] - v22;
    v16 = (float)((float)(v14 * v14) + (float)(v13 * v13)) + (float)(v15 * v15);
    if ( v16 != 0.0 )
    {
      v17 = 1.0 / fsqrt(v16);
      v18 = (float)((float)((float)(v16 * v17) * v17) + -3.0) * (float)(v17 * -0.5);
      v13 = v13 * v18;
      v14 = v14 * v18;
      v15 = v15 * v18;
    }
    v19 = *(gameswf::CharacterHandle::Self **)(a2 + 120);
    v30[0] = (float)(v13 * v20) + *a4;
    v30[1] = (float)(v14 * v20) + v12;
    v30[2] = (float)(v20 * v15) + v22;
    sub_78D980((int)(uintptr_t)(v19), v30, (float *)&v23, 0);
    return sub_80F8D0(a1, *(uint32_t **)(a2 + 184), (float *)&v23, a3, 1, *(uint32_t *)(a2 + 136));
  }
  else
  {
    result = a3[37];
    if ( result >= 0 )
    {
      v5 = *(uint32_t *)(a2 + 184);
      result = sub_C163D0(a3);
      v6 = a3[37];
      v7 = (uint32_t *)(v5 + 4);
      v8 = (uint32_t *)(v5 + 56);
      if ( (result & 0x10) == 0 )
        v7 = v8;
      if ( v6 >= 0 )
      {
        result = -991146299 * ((v7[1] - *v7) >> 2);
        if ( v6 < (unsigned int)result )
        {
          v9 = 52 * v6 + *v7;
          gameswf::CharacterHandle::setVisible((gameswf::CharacterHandle::Self *)v9, false);
          *(uint8_t *)(v9 + 36) = 1;
          sub_5F76C0((uint32_t *)(v9 + 40), 0);
          return sub_C167D0(a3, -1);
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_8109F0  (binary VA: 0x8109f0)
// Original: sub_8109F0
// ----------------------------------------------------------------------------
void sub_8109F0(long double a1, int a2, unsigned int a3, float *a4)
{
  int *v4;
  int v5;
  uint32_t *v6;
  int v7;
  char v8;
  bool v9;
  int v10;
  int v11;
  char v12;
  uint32_t *v13;
  bool v14;
  int v15;
  uint32_t *obj;
  char *v17;
  gameswf::CharacterHandle::Self *v18;
  char v19;
  uint32_t *v20;
  int v21;

  if ( *(float *)(a2 + 132) > 0.0 )
  {
    if ( byte_20D3BA0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3BA0) != 0 )
    {
      sub_971D40(&dword_20D3BC0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3BA0);
      __cxa_atexit((void (*)(void *))sub_964D30, &dword_20D3BC0, &unk_20D1280);
    }
    v4 = nullptr;
    if ( byte_20D3BC4 == 0 )
      v4 = (int *)(&dword_20D3BC0);
    v21 = sub_971F30(v4);
    if ( a3 <= 6 )
    {
      v5 = sub_78DB10(*(uint32_t *)(a2 + 116), a3);
      v6 = *(uint32_t **)v5;
      v20 = *(uint32_t **)(v5 + 4);
      if ( *(uint32_t **)v5 != v20 )
      {
        do
        {
          while ( 1 )
          {
            v7 = *v6;
            if ( *v6 != 0 )
              break;
LABEL_23:
            if ( v20 == ++v6 )
              return;
          }
          v19 = sub_C163D0(*v6);
          v8 = sub_C170A0(v7);
          v9 = false;
          if ( v8 != 0 && (v19 & 2) == 0 && *(uint32_t *)(v7 + 168) != 22 )
          {
            v10 = *(uint32_t *)(v7 + 384);
            v9 = true;
            if ( v10 >= 0 && v10 < (unsigned int)dword_20D92E0 )
              v9 = v10 == *(uint32_t *)(*(uint32_t *)(a2 + 116) + 28);
          }
          if ( v21 <= 0 && (v19 & 0x40) != 0 || !v9 )
          {
            v11 = *v6;
            if ( *(int *)(*v6 + 148) >= 0 )
            {
              v17 = *(char **)(a2 + 184);
              v12 = sub_C163D0(*v6);
              v13 = (uint32_t *)(v17 + 4);
              v14 = (v12 & 0x10) == 0;
              v15 = *(uint32_t *)(v11 + 148);
              if ( v14 )
                v13 = (uint32_t *)(v17 + 56);
              if ( v15 >= 0 && v15 < (unsigned int)(-991146299 * ((v13[1] - *v13) >> 2)) )
              {
                v18 = (gameswf::CharacterHandle::Self *)(*v13 + 52 * v15);
                gameswf::CharacterHandle::setVisible(v18, false);
                *((uint8_t *)v18 + 36) = 1;
                sub_5F76C0((uint32_t *)v18 + 10, 0);
                sub_C167D0(v11, -1);
              }
            }
            goto LABEL_23;
          }
          obj = (uint32_t *)*v6++;
          sub_8106F0(a1, a2, obj, a4);
        }
        while ( v20 != v6 );
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_810C30  (binary VA: 0x810c30)
// Original: sub_810C30
// ----------------------------------------------------------------------------
int sub_810C30(long double a1, int a2, float *a3)
{
  int v3;
  int result;
  int v5;
  int v6;
  int *v7;
  int v8;
  uint32_t *v9;
  uint32_t *v10;
  int v11;
  char v12;
  uint32_t *v13;
  bool v14;
  int v15;
  char v16;
  bool v17;
  int v18;
  uint32_t *v19;
  int v20;
  int v21;
  int v22;
  unsigned int i;
  char v24;
  int v25;

  v3 = 0;
  result = *(uint32_t *)(a2 + 184);
  do
  {
    if ( v3 != 0 )
    {
      v5 = *(uint32_t *)(result + 56);
      v6 = *(uint32_t *)(result + 60);
    }
    else
    {
      v5 = *(uint32_t *)(result + 4);
      v6 = *(uint32_t *)(result + 8);
    }
    while ( v6 != v5 )
    {
      if ( *(uint8_t *)(v5 + 36) == 0 && *(uint32_t *)(v5 + 40) == 0 )
      {
        v22 = result;
        gameswf::CharacterHandle::setVisible((gameswf::CharacterHandle::Self *)v5, false);
        *(uint8_t *)(v5 + 36) = 1;
        sub_5F76C0((uint32_t *)(v5 + 40), 0);
        result = v22;
      }
      v5 += 52;
    }
    ++v3;
  }
  while ( v3 != 2 );
  for ( i = 0; i != 7; ++i )
  {
    if ( *(float *)(a2 + 132) > 0.0 )
    {
      if ( byte_20D3BA0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3BA0) != 0 )
      {
        sub_971D40(&dword_20D3BC0);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3BA0);
        __cxa_atexit((void (*)(void *))sub_964D30, &dword_20D3BC0, &unk_20D1280);
      }
      v7 = nullptr;
      if ( byte_20D3BC4 == 0 )
        v7 = (int *)(&dword_20D3BC0);
      v25 = sub_971F30(v7);
      v8 = sub_78DB10(*(uint32_t *)(a2 + 116), i);
      v9 = *(uint32_t **)v8;
      result = *(uint32_t *)(v8 + 4);
      if ( v9 != (uint32_t *)result )
      {
        v10 = (uint32_t *)result;
        do
        {
          while ( 1 )
          {
            v15 = *v9;
            if ( *v9 != 0 )
              break;
LABEL_24:
            if ( v10 == ++v9 )
              goto LABEL_35;
          }
          v24 = sub_C163D0(*v9);
          v16 = sub_C170A0(v15);
          v17 = false;
          if ( v16 != 0 && (v24 & 2) == 0 && *(uint32_t *)(v15 + 168) != 22 )
          {
            v18 = *(uint32_t *)(v15 + 384);
            v17 = true;
            if ( v18 >= 0 && v18 < (unsigned int)dword_20D92E0 )
              v17 = v18 == *(uint32_t *)(*(uint32_t *)(a2 + 116) + 28);
          }
          if ( v25 <= 0 && (v24 & 0x40) != 0 || !v17 )
          {
            v11 = *v9;
            result = *(uint32_t *)(*v9 + 148);
            if ( result >= 0 )
            {
              v20 = *(uint32_t *)(a2 + 184);
              v12 = sub_C163D0(*v9);
              v13 = (uint32_t *)(v20 + 4);
              v14 = (v12 & 0x10) == 0;
              result = *(uint32_t *)(v11 + 148);
              if ( v14 )
                v13 = (uint32_t *)(v20 + 56);
              if ( result >= 0 && result < (unsigned int)(-991146299 * ((v13[1] - *v13) >> 2)) )
              {
                v21 = *v13 + 52 * result;
                gameswf::CharacterHandle::setVisible((gameswf::CharacterHandle::Self *)v21, false);
                *(uint8_t *)(v21 + 36) = 1;
                sub_5F76C0((uint32_t *)(v21 + 40), 0);
                result = sub_C167D0(v11, -1);
              }
            }
            goto LABEL_24;
          }
          v19 = (uint32_t *)*v9++;
          result = sub_8106F0(a1, a2, v19, a3);
        }
        while ( v10 != v9 );
      }
    }
LABEL_35:
    ;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_810F00  (binary VA: 0x810f00)
// Original: sub_810F00
// ----------------------------------------------------------------------------
int sub_810F00(int a1, float *a2, long double a3)
{
  uint32_t *v3;
  int i;
  int v5;
  int v6;
  int v7;
  int result;
  int *v9;
  uint32_t *v10;
  uint32_t *v11;
  int v12;
  bool v13;
  uint32_t *v14;
  char v15;
  uint32_t *v16;
  bool v17;
  float v18; // xmm0_4
  float v19; // xmm5_4
  float v20; // xmm3_4
  float v21; // xmm2_4
  float v22; // xmm1_4
  float v23; // xmm4_4
  float v24; // xmm7_4
  float v25; // xmm4_4
  typedef g4_cxa_guard_t *_g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef uint32_t *_g4_t_v29;
  typedef char _g4_t_v30;
  typedef char _g4_t_v31;
  typedef float _g4_t_v32;
  typedef unsigned int _g4_t_v34;
  typedef uint32_t *_g4_t_v35;
  typedef int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef int _g4_t_v39;
  typedef int _g4_t_v40;
  typedef float _g4_t_v41;
  typedef float _g4_t_v42;
  typedef float _g4_t_v43;
  typedef float _g4_t_v44[3];
  typedef float _g4_t_v45[3];
  typedef float _g4_t_v46[10];
  enum : size_t {
    _g4_s0 = 256u,
    _g4_s1 = (8u + sizeof(_g4_t_v26)) > _g4_s0 ? (8u + sizeof(_g4_t_v26)) : _g4_s0,
    _g4_s2 = (40u + sizeof(_g4_t_v27)) > _g4_s1 ? (40u + sizeof(_g4_t_v27)) : _g4_s1,
    _g4_s3 = (40u + sizeof(_g4_t_v28)) > _g4_s2 ? (40u + sizeof(_g4_t_v28)) : _g4_s2,
    _g4_s4 = (40u + sizeof(_g4_t_v29)) > _g4_s3 ? (40u + sizeof(_g4_t_v29)) : _g4_s3,
    _g4_s5 = (64u + sizeof(_g4_t_v30)) > _g4_s4 ? (64u + sizeof(_g4_t_v30)) : _g4_s4,
    _g4_s6 = (64u + sizeof(_g4_t_v31)) > _g4_s5 ? (64u + sizeof(_g4_t_v31)) : _g4_s5,
    _g4_s7 = (64u + sizeof(_g4_t_v32)) > _g4_s6 ? (64u + sizeof(_g4_t_v32)) : _g4_s6,
    _g4_s8 = (68u + sizeof(_g4_t_v34)) > _g4_s7 ? (68u + sizeof(_g4_t_v34)) : _g4_s7,
    _g4_s9 = (72u + sizeof(_g4_t_v35)) > _g4_s8 ? (72u + sizeof(_g4_t_v35)) : _g4_s8,
    _g4_s10 = (76u + sizeof(_g4_t_v36)) > _g4_s9 ? (76u + sizeof(_g4_t_v36)) : _g4_s9,
    _g4_s11 = (80u + sizeof(_g4_t_v37)) > _g4_s10 ? (80u + sizeof(_g4_t_v37)) : _g4_s10,
    _g4_s12 = (96u + sizeof(_g4_t_v39)) > _g4_s11 ? (96u + sizeof(_g4_t_v39)) : _g4_s11,
    _g4_s13 = (100u + sizeof(_g4_t_v40)) > _g4_s12 ? (100u + sizeof(_g4_t_v40)) : _g4_s12,
    _g4_s14 = (104u + sizeof(_g4_t_v41)) > _g4_s13 ? (104u + sizeof(_g4_t_v41)) : _g4_s13,
    _g4_s15 = (108u + sizeof(_g4_t_v42)) > _g4_s14 ? (108u + sizeof(_g4_t_v42)) : _g4_s14,
    _g4_s16 = (112u + sizeof(_g4_t_v43)) > _g4_s15 ? (112u + sizeof(_g4_t_v43)) : _g4_s15,
    _g4_s17 = (116u + sizeof(_g4_t_v44)) > _g4_s16 ? (116u + sizeof(_g4_t_v44)) : _g4_s16,
    _g4_s18 = (128u + sizeof(_g4_t_v45)) > _g4_s17 ? (128u + sizeof(_g4_t_v45)) : _g4_s17,
    _g4_s19 = (140u + sizeof(_g4_t_v46)) > _g4_s18 ? (140u + sizeof(_g4_t_v46)) : _g4_s18
  };
  alignas(16) uint8_t _g4_sf[_g4_s19];
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 8u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 40u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 40u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 40u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 64u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 64u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 64u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 68u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 72u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 76u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 80u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 96u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 100u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 104u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 108u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 112u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 116u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 128u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 140u);

  v3 = *(uint32_t **)(a1 + 184);
  for ( i = 0; i != 2; ++i )
  {
    if ( i != 0 )
    {
      v5 = v3[14];
      v6 = v3[15];
    }
    else
    {
      v5 = v3[1];
      v6 = v3[2];
    }
    while ( v6 != v5 )
    {
      if ( *(uint8_t *)(v5 + 36) == 0 && *(uint32_t *)(v5 + 40) == 0 )
      {
        v29 = v3;
        gameswf::CharacterHandle::setVisible((gameswf::CharacterHandle::Self *)v5, false);
        *(uint8_t *)(v5 + 36) = 1;
        sub_5F76C0((uint32_t *)(v5 + 40), 0);
        v3 = v29;
      }
      v5 += 52;
    }
  }
  v7 = a1;
  v34 = 0;
  v37 = v7;
  do
  {
    result = v37;
    if ( *(float *)(v37 + 132) > 0.0 )
    {
      if ( byte_20D3BA0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3BA0) != 0 )
      {
        sub_971D40(&dword_20D3BC0);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3BA0);
        __cxa_atexit((void (*)(void *))sub_964D30, &dword_20D3BC0, &unk_20D1280);
      }
      v9 = nullptr;
      if ( byte_20D3BC4 == 0 )
        v9 = (int *)(&dword_20D3BC0);
      v36 = sub_971F30(v9);
      v10 = (uint32_t *)sub_78DB10(*(uint32_t *)(v37 + 116), v34);
      v11 = (uint32_t *)*v10;
      result = v10[1];
      v35 = (uint32_t *)result;
      while ( v35 != v11 )
      {
        v12 = *v11;
        if ( *v11 != 0 )
        {
          v30 = sub_C163D0(*v11);
          result = sub_C170A0(v12);
          v13 = false;
          if ( (uint8_t)result != 0 && (v30 & 2) == 0 && *(uint32_t *)(v12 + 168) != 22 )
          {
            result = *(uint32_t *)(v12 + 384);
            v13 = true;
            if ( result >= 0 && result < (unsigned int)dword_20D92E0 )
              v13 = result == *(uint32_t *)(*(uint32_t *)(v37 + 116) + 28);
          }
          if ( v36 <= 0 && (v30 & 0x40) != 0 || !v13 )
          {
            v14 = (uint32_t *)*v11;
LABEL_26:
            if ( (int)v14[37] >= 0 )
            {
              v27 = *(uint32_t *)(v37 + 184);
              v15 = sub_C163D0(v14);
              v16 = (uint32_t *)(v27 + 4);
              v17 = (v15 & 0x10) == 0;
              result = v14[37];
              if ( v17 )
                v16 = (uint32_t *)(v27 + 56);
              if ( result >= 0 && result < (unsigned int)(-991146299 * ((v16[1] - *v16) >> 2)) )
              {
                v28 = *v16 + 52 * result;
                gameswf::CharacterHandle::setVisible((gameswf::CharacterHandle::Self *)v28, false);
                *(uint8_t *)(v28 + 36) = 1;
                sub_5F76C0((uint32_t *)(v28 + 40), 0);
                result = sub_C167D0(v14, -1);
              }
            }
            goto LABEL_32;
          }
          v14 = (uint32_t *)*v11;
          v31 = (sub_C163D0(*v11) & 0x10) != 0;
          result = (*(int (**)(float *, int))(*v14 + 52))(&v41, (int)(uintptr_t)(v14));
          v18 = *(float *)(v37 + 132);
          if ( v18 > fsqrt(
                       (float)((float)((float)(v42 - a2[1]) * (float)(v42 - a2[1]))
                             + (float)((float)(v41 - *a2) * (float)(v41 - *a2)))
                     + (float)((float)(v43 - a2[2]) * (float)(v43 - a2[2]))) )
          {
            v39 = 0;
            v40 = 0;
            (*(void (**)(float *, int))(*v14 + 52))(v44, (int)(uintptr_t)(v14));
            sub_78D980(*(uint32_t *)(v37 + 120), v44, (float *)&v39, 0);
            result = sub_80F8D0(a3, *(uint32_t **)(v37 + 184), (float *)&v39, v14, v31, *(uint32_t *)(v37 + 136));
          }
          else
          {
            if ( v31 == 0 )
              goto LABEL_26;
            v39 = 0;
            v40 = 0;
            (*(void (**)(float *, int))(*v14 + 52))(v46, (int)(uintptr_t)(v14));
            v19 = a2[1];
            v20 = v46[0] - *a2;
            v21 = v46[1] - v19;
            v32 = a2[2];
            v22 = v46[2] - v32;
            v23 = (float)((float)(v21 * v21) + (float)(v20 * v20)) + (float)(v22 * v22);
            if ( v23 != 0.0 )
            {
              v24 = 1.0 / fsqrt(v23);
              v25 = (float)((float)((float)(v23 * v24) * v24) + -3.0) * (float)(v24 * -0.5);
              v20 = v20 * v25;
              v21 = v21 * v25;
              v22 = v22 * v25;
            }
            v26 = *(g4_cxa_guard_t **)(v37 + 120);
            v45[0] = (float)(v20 * v18) + *a2;
            v45[1] = (float)(v21 * v18) + v19;
            v45[2] = (float)(v18 * v22) + v32;
            sub_78D980((int)(uintptr_t)(v26), v45, (float *)&v39, 0);
            result = sub_80F8D0(a3, *(uint32_t **)(v37 + 184), (float *)&v39, v14, 1, *(uint32_t *)(v37 + 136));
          }
        }
LABEL_32:
        ++v11;
      }
    }
    ++v34;
  }
  while ( v34 != 7 );
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_8113F0  (binary VA: 0x8113f0)
// Original: sub_8113F0
// ----------------------------------------------------------------------------
int sub_8113F0(int a1, int a2)
{
  int v2;
  int result;
  int v4;
  int v5;
  char v6;
  int v7;
  float v8; // xmm0_4
  int v9;
  int v10;
  float v11; // xmm1_4
  float v12; // xmm0_4
  float v13; // xmm2_4
  float v14; // xmm3_4
  float v15; // xmm2_4
  float v16; // xmm0_4
  int v17;
  float v18; // xmm0_4
  float v19; // xmm1_4
  float v20; // xmm2_4
  float v21; // xmm3_4
  float v22; // xmm2_4
  float v23; // xmm1_4
  float v24; // xmm0_4
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int *v30;
  int *v31;
  int v32;
  float v33; // xmm0_4
  float v34; // xmm1_4
  int *v35;
  gameswf::CharacterHandle::Self *v36;
  int *v37;
  int *v38;
  int v39;
  float v40; // xmm1_4
  float v41; // xmm1_4
  typedef int _g4_t_v42;
  typedef unsigned int _g4_t_v43;
  typedef unsigned int _g4_t_v44;
  typedef unsigned int _g4_t_v45;
  typedef float _g4_t_v46;
  typedef g4_cxa_guard_t *_g4_t_v47;
  typedef int _g4_t_v48;
  typedef int _g4_t_v49;
  typedef float _g4_t_v50;
  typedef float _g4_t_v51;
  typedef float _g4_t_v52;
  typedef float _g4_t_v53;
  typedef int _g4_t_v54;
  typedef float _g4_t_v55;
  typedef float _g4_t_v56;
  typedef int _g4_t_v57;
  typedef uint8_t _g4_t_v58[12];
  typedef float _g4_t_v59[3];
  typedef unsigned int _g4_t_v60;
  typedef double _g4_t_v61 __attribute__((aligned(1)));
  typedef unsigned int _g4_t_v62;
  typedef double _g4_t_v63;
  typedef unsigned int _g4_t_v64;
  typedef double _g4_t_v65 __attribute__((aligned(1)));
  typedef uint8_t _g4_t_v66[8];
  typedef void *_g4_t_v67;
  typedef gameswf::Self *_g4_t_v68;
  typedef char _g4_t_v69;
  typedef uint8_t _g4_t_v70[8];
  typedef void *_g4_t_v71;
  typedef gameswf::Self *_g4_t_v72;
  typedef char _g4_t_v73;
  typedef uint8_t _g4_t_v74[8];
  typedef void *_g4_t_v75;
  typedef gameswf::Self *_g4_t_v76;
  typedef char _g4_t_v77;
  typedef int *_g4_t_v78;
  enum : size_t {
    _g4_s0 = 432u,
    _g4_s1 = (12u + sizeof(_g4_t_v42)) > _g4_s0 ? (12u + sizeof(_g4_t_v42)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v43)) > _g4_s1 ? (20u + sizeof(_g4_t_v43)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v44)) > _g4_s2 ? (20u + sizeof(_g4_t_v44)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v45)) > _g4_s3 ? (20u + sizeof(_g4_t_v45)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v46)) > _g4_s4 ? (48u + sizeof(_g4_t_v46)) : _g4_s4,
    _g4_s6 = (92u + sizeof(_g4_t_v47)) > _g4_s5 ? (92u + sizeof(_g4_t_v47)) : _g4_s5,
    _g4_s7 = (96u + sizeof(_g4_t_v48)) > _g4_s6 ? (96u + sizeof(_g4_t_v48)) : _g4_s6,
    _g4_s8 = (108u + sizeof(_g4_t_v49)) > _g4_s7 ? (108u + sizeof(_g4_t_v49)) : _g4_s7,
    _g4_s9 = (132u + sizeof(_g4_t_v50)) > _g4_s8 ? (132u + sizeof(_g4_t_v50)) : _g4_s8,
    _g4_s10 = (136u + sizeof(_g4_t_v51)) > _g4_s9 ? (136u + sizeof(_g4_t_v51)) : _g4_s9,
    _g4_s11 = (140u + sizeof(_g4_t_v52)) > _g4_s10 ? (140u + sizeof(_g4_t_v52)) : _g4_s10,
    _g4_s12 = (144u + sizeof(_g4_t_v53)) > _g4_s11 ? (144u + sizeof(_g4_t_v53)) : _g4_s11,
    _g4_s13 = (148u + sizeof(_g4_t_v54)) > _g4_s12 ? (148u + sizeof(_g4_t_v54)) : _g4_s12,
    _g4_s14 = (156u + sizeof(_g4_t_v55)) > _g4_s13 ? (156u + sizeof(_g4_t_v55)) : _g4_s13,
    _g4_s15 = (160u + sizeof(_g4_t_v56)) > _g4_s14 ? (160u + sizeof(_g4_t_v56)) : _g4_s14,
    _g4_s16 = (164u + sizeof(_g4_t_v57)) > _g4_s15 ? (164u + sizeof(_g4_t_v57)) : _g4_s15,
    _g4_s17 = (176u + sizeof(_g4_t_v58)) > _g4_s16 ? (176u + sizeof(_g4_t_v58)) : _g4_s16,
    _g4_s18 = (188u + sizeof(_g4_t_v59)) > _g4_s17 ? (188u + sizeof(_g4_t_v59)) : _g4_s17,
    _g4_s19 = (200u + sizeof(_g4_t_v60)) > _g4_s18 ? (200u + sizeof(_g4_t_v60)) : _g4_s18,
    _g4_s20 = (204u + sizeof(_g4_t_v61)) > _g4_s19 ? (204u + sizeof(_g4_t_v61)) : _g4_s19,
    _g4_s21 = (212u + sizeof(_g4_t_v62)) > _g4_s20 ? (212u + sizeof(_g4_t_v62)) : _g4_s20,
    _g4_s22 = (216u + sizeof(_g4_t_v63)) > _g4_s21 ? (216u + sizeof(_g4_t_v63)) : _g4_s21,
    _g4_s23 = (224u + sizeof(_g4_t_v64)) > _g4_s22 ? (224u + sizeof(_g4_t_v64)) : _g4_s22,
    _g4_s24 = (228u + sizeof(_g4_t_v65)) > _g4_s23 ? (228u + sizeof(_g4_t_v65)) : _g4_s23,
    _g4_s25 = (236u + sizeof(_g4_t_v66)) > _g4_s24 ? (236u + sizeof(_g4_t_v66)) : _g4_s24,
    _g4_s26 = (244u + sizeof(_g4_t_v67)) > _g4_s25 ? (244u + sizeof(_g4_t_v67)) : _g4_s25,
    _g4_s27 = (248u + sizeof(_g4_t_v68)) > _g4_s26 ? (248u + sizeof(_g4_t_v68)) : _g4_s26,
    _g4_s28 = (255u + sizeof(_g4_t_v69)) > _g4_s27 ? (255u + sizeof(_g4_t_v69)) : _g4_s27,
    _g4_s29 = (268u + sizeof(_g4_t_v70)) > _g4_s28 ? (268u + sizeof(_g4_t_v70)) : _g4_s28,
    _g4_s30 = (276u + sizeof(_g4_t_v71)) > _g4_s29 ? (276u + sizeof(_g4_t_v71)) : _g4_s29,
    _g4_s31 = (280u + sizeof(_g4_t_v72)) > _g4_s30 ? (280u + sizeof(_g4_t_v72)) : _g4_s30,
    _g4_s32 = (287u + sizeof(_g4_t_v73)) > _g4_s31 ? (287u + sizeof(_g4_t_v73)) : _g4_s31,
    _g4_s33 = (300u + sizeof(_g4_t_v74)) > _g4_s32 ? (300u + sizeof(_g4_t_v74)) : _g4_s32,
    _g4_s34 = (308u + sizeof(_g4_t_v75)) > _g4_s33 ? (308u + sizeof(_g4_t_v75)) : _g4_s33,
    _g4_s35 = (312u + sizeof(_g4_t_v76)) > _g4_s34 ? (312u + sizeof(_g4_t_v76)) : _g4_s34,
    _g4_s36 = (319u + sizeof(_g4_t_v77)) > _g4_s35 ? (319u + sizeof(_g4_t_v77)) : _g4_s35,
    _g4_s37 = (340u + sizeof(_g4_t_v78)) > _g4_s36 ? (340u + sizeof(_g4_t_v78)) : _g4_s36
  };
  alignas(16) uint8_t _g4_sf[_g4_s37];
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 12u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 20u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 20u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 20u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 48u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 92u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 96u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 108u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 132u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 136u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 140u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 144u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 148u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 156u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 160u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 164u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 176u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 188u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 200u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 204u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 212u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 216u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 224u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 228u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 236u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 244u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 248u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 255u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 268u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 276u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 280u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 287u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 300u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 308u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 312u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 319u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 340u);

  v78 = &a1;
  v2 = a1;
  v48 = a2;
  if ( (uint8_t)sub_B9EDF0(dword_20DDDC0) != 0
    && *(uint8_t *)(*(uint32_t *)(v2 + 120) + 24) == 0
    && byte_20D6621 != 0 )
  {
    byte_20D6621 = 0;
    if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
    {
      sub_82DAB0(&dword_20D49A0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
      __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
    }
    v37 = nullptr;
    if ( byte_20D49A8 == 0 )
      v37 = (int *)(&dword_20D49A0);
    sub_82B980(v37, 28, 2, 1);
    if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
    {
      sub_82DAB0(&dword_20D49A0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
      __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
    }
    v38 = nullptr;
    if ( byte_20D49A8 == 0 )
      v38 = (int *)(&dword_20D49A0);
    sub_82B980(v38, 28, 2, 0);
  }
  result = *(uint32_t *)(v2 + 124);
  if ( result != 0 && (*(uint8_t *)(v2 + 8) & 1) != 0 )
  {
    (*(void (**)(uint8_t *, uint32_t))(*(uint32_t *)result + 52))(v58, *(uint32_t *)(v2 + 124));
    v4 = v2 + 24;
    if ( *(uint8_t *)(v2 + 188) != 0 )
    {
      v5 = *(uint32_t *)(v2 + 120);
      v4 = v2 + 24;
      if ( v5 != 0 && *(uint8_t *)(v5 + 25) != 0 )
      {
        v6 = *(uint8_t *)(v2 + 189);
        v7 = *(uint32_t *)(v2 + 192) + v48;
        *(uint32_t *)(v2 + 192) = v7;
        if ( v6 != 0 || (v39 = *(uint32_t *)(v2 + 200), v7 > v39) )
        {
          v8 = *(float *)(v2 + 4 * *(uint32_t *)(v2 + 228) + 216);
          *(uint8_t *)(v2 + 188) = 0;
          *(float *)(v2 + 212) = v8;
          *(uint8_t *)(v2 + 189) = 0;
          *(float *)(v2 + 208) = v8;
        }
        else
        {
          v40 = (float)(*(float *)(v2 + 204) * *(float *)(v2 + 196)) * (float)((float)v48 / (float)v39);
          v8 = *(float *)(v2 + 208) + v40;
          v41 = v40 + *(float *)(v2 + 212);
          *(float *)(v2 + 208) = v8;
          *(float *)(v2 + 212) = v41;
        }
        v4 = v2 + 24;
        v9 = *(uint32_t *)(*(uint32_t *)(v2 + 12) + 4);
        if ( v9 != 0 )
        {
          G4_VCALL<void>(v9, 40, "scaleX", COERCE_FLOAT(LODWORD(v8)), v2 + 24, *(uint32_t *)(v2 + 164));
          v10 = *(uint32_t *)(*(uint32_t *)(v2 + 12) + 4);
          if ( v10 != 0 )
            G4_VCALL<void>(v10, 40, "scaleY", *(uint32_t *)(v2 + 212), v2 + 24, *(uint32_t *)(v2 + 164));
        }
        G4_VCALL<void>(v2, 12);
      }
    }
    (*(void (**)(float *, uint32_t))(**(uint32_t **)(v2 + 124) + 296))(&v52, *(uint32_t *)(v2 + 124));
    v11 = v52;
    v12 = v53;
    v54 = 0;
    v13 = (float)(v12 * v12) + (float)(v11 * v11);
    if ( v13 != 0.0 )
    {
      v14 = 1.0 / fsqrt(v13);
      v15 = (float)((float)((float)(v13 * v14) * v14) + -3.0) * (float)(v14 * -0.5);
      v11 = v52 * v15;
      v12 = v53 * v15;
      v52 = v52 * v15;
      v53 = v53 * v15;
    }
    v16 = acos(fminf(fmaxf((float)(v12 * *(float *)(v2 + 148)) + (float)(*(float *)(v2 + 144) * v11), -1.0), 1.0))
        * 57.2957763671875;
    if ( v11 <= 0.0 )
      v16 = -v16;
    v17 = *(uint32_t *)(*(uint32_t *)(v2 + 12) + 4);
    if ( v17 != 0 )
      G4_VCALL<void>(v17, 40, "rotation", COERCE_FLOAT(LODWORD(v16)), v4, *(uint32_t *)(v2 + 172));
    if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
    {
      sub_9C9CC0(&unk_20D4E60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
      __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
    }
    sub_974130((int)(uintptr_t)v59, byte_20D4E64 == 0 ? (int)(uintptr_t)&unk_20D4E60 : 0);
    if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
    {
      sub_9C9CC0(&unk_20D4E60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
      __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
    }
    sub_974210((uint32_t *)&v55, byte_20D4E64 == 0 ? (int)(uintptr_t)&unk_20D4E60 : 0);
    v57 = 0;
    v55 = v55 - v59[0];
    v18 = v55;
    v56 = v56 - v59[1];
    v19 = v56;
    v20 = (float)(v19 * v19) + (float)(v18 * v18);
    if ( v20 != 0.0 )
    {
      v21 = 1.0 / fsqrt(v20);
      v22 = (float)((float)((float)(v20 * v21) * v21) + -3.0) * (float)(v21 * -0.5);
      v18 = v55 * v22;
      v19 = v56 * v22;
      v55 = v55 * v22;
      v56 = v56 * v22;
    }
    v23 = acos(fminf(fmaxf((float)(v19 * *(float *)(v2 + 148)) + (float)(*(float *)(v2 + 144) * v18), -1.0), 1.0));
    if ( v18 <= 0.0 )
      v23 = -v23;
    v47 = *(g4_cxa_guard_t **)(v2 + 168);
    v24 = (float)-v23 * 57.295776f;
    v25 = *(uint32_t *)(v2 + 12);
    *(uint32_t *)(v2 + 136) = (int)v24;
    v26 = *(uint32_t *)(v25 + 4);
    if ( v26 != 0 )
      G4_VCALL<void>(v26, 40, "rotation", (float)(int)v24, v4, v47);
    v42 = *(uint32_t *)(v2 + 120);
    v50 = 0.0;
    v51 = 0.0;
    sub_78D980(v42, v58, &v50, 0);
    v28 = *(uint32_t *)(*(uint32_t *)(v2 + 12) + 4);
    if ( v28 != 0 )
    {
      G4_VCALL<void>(v28, 52, -v50, -v51, v4, *(uint32_t *)(v2 + 160));
      v27 = *(uint32_t *)(v2 + 156);
      v29 = *(uint32_t *)(*(uint32_t *)(v2 + 12) + 4);
      if ( v29 != 0 )
        G4_VCALL<void>(v29, 40, "rotation", (float)*(int *)(v2 + 136), v4, v27);
    }
    sub_810F00(v2, (float *)v58, 0.0L);
    if ( *(uint32_t *)(v2 + 184) != 0 && *(uint32_t *)(v2 + 120) != 0 )
    {
      if ( byte_20D3BA0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3BA0) != 0 )
      {
        sub_971D40(&dword_20D3BC0);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3BA0);
        __cxa_atexit((void (*)(void *))sub_964D30, &dword_20D3BC0, &unk_20D1280);
      }
      v30 = nullptr;
      if ( byte_20D3BC4 == 0 )
        v30 = (int *)(&dword_20D3BC0);
      v49 = sub_971F30(v30);
      v55 = 0.0;
      v56 = 0.0;
      if ( byte_20D3BA0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3BA0) != 0 )
      {
        sub_971D40(&dword_20D3BC0);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3BA0);
        __cxa_atexit((void (*)(void *))sub_964D30, &dword_20D3BC0, &unk_20D1280);
      }
      v31 = nullptr;
      if ( byte_20D3BC4 == 0 )
        v31 = (int *)(&dword_20D3BC0);
      v46 = sub_973A80(v31);
      v32 = *(uint32_t *)(v2 + 120);
      v33 = *(float *)(v32 + 16) - *(float *)(v32 + 8);
      if ( v33 == 0.0 )
        v34 = 0.0;
      else
        v34 = (float)((float)((float)*(int *)(v32 + 28) / v33) * 100.0) * v46;
      if ( byte_20D3BA0 == 0 )
      {
        if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3BA0) != 0 )
        {
          sub_971D40(&dword_20D3BC0);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3BA0);
          __cxa_atexit((void (*)(void *))sub_964D30, &dword_20D3BC0, &unk_20D1280);
        }
        v32 = *(uint32_t *)(v2 + 120);
      }
      v35 = nullptr;
      if ( byte_20D3BC4 == 0 )
        v35 = (int *)(&dword_20D3BC0);
      sub_78D980(v32, v35 + 20, &v55, 0);
      v36 = (gameswf::CharacterHandle::Self *)(*(uint32_t *)(v2 + 184) + 112);
      if ( (uint8_t)gameswf::CharacterHandle::opEq(v36, (gameswf::Character::Self *)nullptr) == 0 )
      {
        gameswf::CharacterHandle::setVisible(v36, v49 > 0);
        if ( v49 > 0 )
        {
          v61 = v34;
          LOWORD(v60) = 2;
          sub_776320((gameswf::String::Self *)v66, (gameswf::Self *)"radius");
          gameswf::CharacterHandle::setMember(v36, (const gameswf::String::Self *)v66, (const gameswf::ASValue::Self *)&v60);
          if ( v66[0] == 0xFF && (v69 & 1) != 0 )
            gameswf::free_internal(v68, v67, v43);
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v60);
          v63 = v55;
          LOWORD(v62) = 2;
          sub_776320((gameswf::String::Self *)v70, (gameswf::Self *)"x");
          gameswf::CharacterHandle::setMember(v36, (const gameswf::String::Self *)v70, (const gameswf::ASValue::Self *)&v62);
          if ( v70[0] == 0xFF && (v73 & 1) != 0 )
            gameswf::free_internal(v72, v71, v44);
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v62);
          v65 = v56;
          LOWORD(v64) = 2;
          sub_776320((gameswf::String::Self *)v74, (gameswf::Self *)"y");
          gameswf::CharacterHandle::setMember(v36, (const gameswf::String::Self *)v74, (const gameswf::ASValue::Self *)&v64);
          if ( v74[0] == 0xFF && (v77 & 1) != 0 )
            gameswf::free_internal(v76, v75, v45);
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v64);
        }
      }
    }
    return sub_7FEFF0(v2, v48);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_812060  (binary VA: 0x812060)
// Original: sub_812060
// ----------------------------------------------------------------------------
void sub_812060(gameswf::Self *a1, int a2)
{
  gameswf::Self *v2;
  int v3;
  gameswf::CharacterHandle::Self *v4;
  int v5;
  gameswf::CharacterHandle::Self *v6;
  gameswf::CharacterHandle::Self *v7;
  bool v8;
  int v9;
  int v10;
  gameswf::CharacterHandle::Self *v11;
  int v12;
  int v13;
  gameswf::CharacterHandle::Self *v14;
  int v15;
  int v16;
  int v17;
  gameswf::CharacterHandle::Self *v18;
  int v19;
  gameswf::CharacterHandle::Self *v20;
  int v21;
  int v22;
  char v23;
  int v24;
  typedef gameswf::CharacterHandle::Self *_g4_t_v25;
  typedef gameswf::CharacterHandle::Self *_g4_t_v26;
  typedef unsigned int _g4_t_v27;
  typedef unsigned int _g4_t_v28;
  typedef unsigned int _g4_t_v29;
  typedef unsigned int _g4_t_v30;
  typedef gameswf::CharacterHandle::Self *_g4_t_v31;
  typedef gameswf::CharacterHandle::Self *_g4_t_v32;
  typedef gameswf::CharacterHandle::Self *_g4_t_v33;
  typedef gameswf::CharacterHandle::Self *_g4_t_v34;
  typedef gameswf::CharacterHandle::Self *_g4_t_v35;
  typedef int _g4_t_v36;
  typedef char *_g4_t_v37;
  typedef int _g4_t_v38;
  typedef char *_g4_t_v39;
  typedef gameswf::Self *_g4_t_v40;
  typedef int _g4_t_v41;
  typedef int _g4_t_v42;
  typedef int _g4_t_v43;
  typedef gameswf::CharacterHandle::Self *_g4_t_v44;
  typedef gameswf::CharacterHandle::Self *_g4_t_v45;
  typedef gameswf::Self *_g4_t_v46;
  typedef uint8_t _g4_t_v47[8];
  typedef void *_g4_t_v48;
  typedef gameswf::Self *_g4_t_v49;
  typedef char _g4_t_v50;
  typedef uint8_t _g4_t_v51[8];
  typedef void *_g4_t_v52;
  typedef gameswf::Self *_g4_t_v53;
  typedef char _g4_t_v54;
  typedef unsigned int _g4_t_v55[4];
  typedef char _g4_t_v56;
  typedef char _g4_t_v57[8];
  typedef void *_g4_t_v58;
  typedef gameswf::Self *_g4_t_v59;
  typedef char _g4_t_v60;
  typedef uint8_t _g4_t_v61[36];
  typedef uint8_t _g4_t_v62[36];
  typedef uint8_t _g4_t_v63[36];
  typedef uint8_t _g4_t_v64[36];
  typedef int _g4_t_v65[9];
  typedef uint8_t _g4_t_v66[36];
  typedef uint8_t _g4_t_v67[36];
  typedef uint8_t _g4_t_v68[36];
  typedef uint8_t _g4_t_v69[36];
  typedef uint8_t _g4_t_v70[36];
  typedef uint8_t _g4_t_v71[36];
  typedef uint8_t _g4_t_v72[36];
  typedef uint8_t _g4_t_v73[36];
  typedef int _g4_t_v74;
  typedef gameswf::CharacterHandle::Self *_g4_t_v75;
  typedef int _g4_t_v76;
  typedef uint8_t _g4_t_v77[36];
  typedef gameswf::CharacterHandle::Self *_g4_t_v78;
  typedef int _g4_t_v79;
  typedef gameswf::CharacterHandle::Self *_g4_t_v80;
  typedef int _g4_t_v81;
  typedef uint8_t _g4_t_v82[36];
  typedef gameswf::CharacterHandle::Self *_g4_t_v83;
  typedef uint8_t _g4_t_v84[36];
  typedef char _g4_t_v85;
  typedef int _g4_t_v86;
  typedef int _g4_t_v87;
  typedef int _g4_t_v88;
  typedef uint8_t _g4_t_v89[36];
  typedef char _g4_t_v90;
  typedef int _g4_t_v91;
  typedef int _g4_t_v92;
  typedef int _g4_t_v93;
  typedef gameswf::Self **_g4_t_v94;
  enum : size_t {
    _g4_s0 = 992u,
    _g4_s1 = (12u + sizeof(_g4_t_v25)) > _g4_s0 ? (12u + sizeof(_g4_t_v25)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v26)) > _g4_s1 ? (12u + sizeof(_g4_t_v26)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v27)) > _g4_s2 ? (20u + sizeof(_g4_t_v27)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v28)) > _g4_s3 ? (20u + sizeof(_g4_t_v28)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v29)) > _g4_s4 ? (20u + sizeof(_g4_t_v29)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v30)) > _g4_s5 ? (20u + sizeof(_g4_t_v30)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v31)) > _g4_s6 ? (36u + sizeof(_g4_t_v31)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v32)) > _g4_s7 ? (36u + sizeof(_g4_t_v32)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v33)) > _g4_s8 ? (36u + sizeof(_g4_t_v33)) : _g4_s8,
    _g4_s10 = (40u + sizeof(_g4_t_v34)) > _g4_s9 ? (40u + sizeof(_g4_t_v34)) : _g4_s9,
    _g4_s11 = (40u + sizeof(_g4_t_v35)) > _g4_s10 ? (40u + sizeof(_g4_t_v35)) : _g4_s10,
    _g4_s12 = (44u + sizeof(_g4_t_v36)) > _g4_s11 ? (44u + sizeof(_g4_t_v36)) : _g4_s11,
    _g4_s13 = (48u + sizeof(_g4_t_v37)) > _g4_s12 ? (48u + sizeof(_g4_t_v37)) : _g4_s12,
    _g4_s14 = (52u + sizeof(_g4_t_v38)) > _g4_s13 ? (52u + sizeof(_g4_t_v38)) : _g4_s13,
    _g4_s15 = (60u + sizeof(_g4_t_v39)) > _g4_s14 ? (60u + sizeof(_g4_t_v39)) : _g4_s14,
    _g4_s16 = (64u + sizeof(_g4_t_v40)) > _g4_s15 ? (64u + sizeof(_g4_t_v40)) : _g4_s15,
    _g4_s17 = (68u + sizeof(_g4_t_v41)) > _g4_s16 ? (68u + sizeof(_g4_t_v41)) : _g4_s16,
    _g4_s18 = (68u + sizeof(_g4_t_v42)) > _g4_s17 ? (68u + sizeof(_g4_t_v42)) : _g4_s17,
    _g4_s19 = (68u + sizeof(_g4_t_v43)) > _g4_s18 ? (68u + sizeof(_g4_t_v43)) : _g4_s18,
    _g4_s20 = (72u + sizeof(_g4_t_v44)) > _g4_s19 ? (72u + sizeof(_g4_t_v44)) : _g4_s19,
    _g4_s21 = (72u + sizeof(_g4_t_v45)) > _g4_s20 ? (72u + sizeof(_g4_t_v45)) : _g4_s20,
    _g4_s22 = (72u + sizeof(_g4_t_v46)) > _g4_s21 ? (72u + sizeof(_g4_t_v46)) : _g4_s21,
    _g4_s23 = (76u + sizeof(_g4_t_v47)) > _g4_s22 ? (76u + sizeof(_g4_t_v47)) : _g4_s22,
    _g4_s24 = (84u + sizeof(_g4_t_v48)) > _g4_s23 ? (84u + sizeof(_g4_t_v48)) : _g4_s23,
    _g4_s25 = (88u + sizeof(_g4_t_v49)) > _g4_s24 ? (88u + sizeof(_g4_t_v49)) : _g4_s24,
    _g4_s26 = (95u + sizeof(_g4_t_v50)) > _g4_s25 ? (95u + sizeof(_g4_t_v50)) : _g4_s25,
    _g4_s27 = (108u + sizeof(_g4_t_v51)) > _g4_s26 ? (108u + sizeof(_g4_t_v51)) : _g4_s26,
    _g4_s28 = (116u + sizeof(_g4_t_v52)) > _g4_s27 ? (116u + sizeof(_g4_t_v52)) : _g4_s27,
    _g4_s29 = (120u + sizeof(_g4_t_v53)) > _g4_s28 ? (120u + sizeof(_g4_t_v53)) : _g4_s28,
    _g4_s30 = (127u + sizeof(_g4_t_v54)) > _g4_s29 ? (127u + sizeof(_g4_t_v54)) : _g4_s29,
    _g4_s31 = (140u + sizeof(_g4_t_v55)) > _g4_s30 ? (140u + sizeof(_g4_t_v55)) : _g4_s30,
    _g4_s32 = (159u + sizeof(_g4_t_v56)) > _g4_s31 ? (159u + sizeof(_g4_t_v56)) : _g4_s31,
    _g4_s33 = (172u + sizeof(_g4_t_v57)) > _g4_s32 ? (172u + sizeof(_g4_t_v57)) : _g4_s32,
    _g4_s34 = (180u + sizeof(_g4_t_v58)) > _g4_s33 ? (180u + sizeof(_g4_t_v58)) : _g4_s33,
    _g4_s35 = (184u + sizeof(_g4_t_v59)) > _g4_s34 ? (184u + sizeof(_g4_t_v59)) : _g4_s34,
    _g4_s36 = (191u + sizeof(_g4_t_v60)) > _g4_s35 ? (191u + sizeof(_g4_t_v60)) : _g4_s35,
    _g4_s37 = (200u + sizeof(_g4_t_v61)) > _g4_s36 ? (200u + sizeof(_g4_t_v61)) : _g4_s36,
    _g4_s38 = (236u + sizeof(_g4_t_v62)) > _g4_s37 ? (236u + sizeof(_g4_t_v62)) : _g4_s37,
    _g4_s39 = (272u + sizeof(_g4_t_v63)) > _g4_s38 ? (272u + sizeof(_g4_t_v63)) : _g4_s38,
    _g4_s40 = (308u + sizeof(_g4_t_v64)) > _g4_s39 ? (308u + sizeof(_g4_t_v64)) : _g4_s39,
    _g4_s41 = (344u + sizeof(_g4_t_v65)) > _g4_s40 ? (344u + sizeof(_g4_t_v65)) : _g4_s40,
    _g4_s42 = (380u + sizeof(_g4_t_v66)) > _g4_s41 ? (380u + sizeof(_g4_t_v66)) : _g4_s41,
    _g4_s43 = (416u + sizeof(_g4_t_v67)) > _g4_s42 ? (416u + sizeof(_g4_t_v67)) : _g4_s42,
    _g4_s44 = (452u + sizeof(_g4_t_v68)) > _g4_s43 ? (452u + sizeof(_g4_t_v68)) : _g4_s43,
    _g4_s45 = (488u + sizeof(_g4_t_v69)) > _g4_s44 ? (488u + sizeof(_g4_t_v69)) : _g4_s44,
    _g4_s46 = (524u + sizeof(_g4_t_v70)) > _g4_s45 ? (524u + sizeof(_g4_t_v70)) : _g4_s45,
    _g4_s47 = (560u + sizeof(_g4_t_v71)) > _g4_s46 ? (560u + sizeof(_g4_t_v71)) : _g4_s46,
    _g4_s48 = (596u + sizeof(_g4_t_v72)) > _g4_s47 ? (596u + sizeof(_g4_t_v72)) : _g4_s47,
    _g4_s49 = (632u + sizeof(_g4_t_v73)) > _g4_s48 ? (632u + sizeof(_g4_t_v73)) : _g4_s48,
    _g4_s50 = (668u + sizeof(_g4_t_v74)) > _g4_s49 ? (668u + sizeof(_g4_t_v74)) : _g4_s49,
    _g4_s51 = (672u + sizeof(_g4_t_v75)) > _g4_s50 ? (672u + sizeof(_g4_t_v75)) : _g4_s50,
    _g4_s52 = (676u + sizeof(_g4_t_v76)) > _g4_s51 ? (676u + sizeof(_g4_t_v76)) : _g4_s51,
    _g4_s53 = (680u + sizeof(_g4_t_v77)) > _g4_s52 ? (680u + sizeof(_g4_t_v77)) : _g4_s52,
    _g4_s54 = (716u + sizeof(_g4_t_v78)) > _g4_s53 ? (716u + sizeof(_g4_t_v78)) : _g4_s53,
    _g4_s55 = (732u + sizeof(_g4_t_v79)) > _g4_s54 ? (732u + sizeof(_g4_t_v79)) : _g4_s54,
    _g4_s56 = (736u + sizeof(_g4_t_v80)) > _g4_s55 ? (736u + sizeof(_g4_t_v80)) : _g4_s55,
    _g4_s57 = (740u + sizeof(_g4_t_v81)) > _g4_s56 ? (740u + sizeof(_g4_t_v81)) : _g4_s56,
    _g4_s58 = (744u + sizeof(_g4_t_v82)) > _g4_s57 ? (744u + sizeof(_g4_t_v82)) : _g4_s57,
    _g4_s59 = (780u + sizeof(_g4_t_v83)) > _g4_s58 ? (780u + sizeof(_g4_t_v83)) : _g4_s58,
    _g4_s60 = (788u + sizeof(_g4_t_v84)) > _g4_s59 ? (788u + sizeof(_g4_t_v84)) : _g4_s59,
    _g4_s61 = (824u + sizeof(_g4_t_v85)) > _g4_s60 ? (824u + sizeof(_g4_t_v85)) : _g4_s60,
    _g4_s62 = (828u + sizeof(_g4_t_v86)) > _g4_s61 ? (828u + sizeof(_g4_t_v86)) : _g4_s61,
    _g4_s63 = (832u + sizeof(_g4_t_v87)) > _g4_s62 ? (832u + sizeof(_g4_t_v87)) : _g4_s62,
    _g4_s64 = (836u + sizeof(_g4_t_v88)) > _g4_s63 ? (836u + sizeof(_g4_t_v88)) : _g4_s63,
    _g4_s65 = (840u + sizeof(_g4_t_v89)) > _g4_s64 ? (840u + sizeof(_g4_t_v89)) : _g4_s64,
    _g4_s66 = (876u + sizeof(_g4_t_v90)) > _g4_s65 ? (876u + sizeof(_g4_t_v90)) : _g4_s65,
    _g4_s67 = (880u + sizeof(_g4_t_v91)) > _g4_s66 ? (880u + sizeof(_g4_t_v91)) : _g4_s66,
    _g4_s68 = (884u + sizeof(_g4_t_v92)) > _g4_s67 ? (884u + sizeof(_g4_t_v92)) : _g4_s67,
    _g4_s69 = (888u + sizeof(_g4_t_v93)) > _g4_s68 ? (888u + sizeof(_g4_t_v93)) : _g4_s68,
    _g4_s70 = (900u + sizeof(_g4_t_v94)) > _g4_s69 ? (900u + sizeof(_g4_t_v94)) : _g4_s69
  };
  alignas(16) uint8_t _g4_sf[_g4_s70];
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 12u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 12u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 20u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 20u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 20u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 20u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 36u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 36u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 36u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 40u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 40u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 44u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 48u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 52u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 60u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 64u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 68u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 68u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 68u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 72u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 72u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 72u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 76u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 84u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 88u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 95u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 108u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 116u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 120u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 127u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 140u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 159u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 172u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 180u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 184u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 191u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 200u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 236u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 272u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 308u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 344u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 380u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 416u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 452u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 488u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 524u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 560u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 596u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 632u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 668u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 672u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 676u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 680u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 716u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 732u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 736u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 740u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 744u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 780u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 788u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 824u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 828u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 832u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 836u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 840u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 876u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 880u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 884u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 888u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 900u);

  v94 = &a1;
  v2 = a1;
  v3 = a2;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205B208);
  *((uint32_t *)v2 + 1) = 0;
  *((uint32_t *)v2 + 2) = 0;
  *((uint32_t *)v2 + 3) = 0;
  v41 = (int)(uintptr_t)(v2) + 16;
  gameswf::CharacterHandle::Construct((gameswf::Self *)((char *)v2 + 16), nullptr);
  *((uint32_t *)v2 + 13) = 0;
  *((uint32_t *)v2 + 14) = 0;
  *((uint32_t *)v2 + 15) = 0;
  *((uint32_t *)v2 + 16) = 0;
  v38 = (int)(uintptr_t)(v2) + 68;
  gameswf::CharacterHandle::Construct((gameswf::Self *)((char *)v2 + 68), nullptr);
  *((uint32_t *)v2 + 26) = 0;
  v36 = (int)(uintptr_t)(v2) + 112;
  gameswf::CharacterHandle::Construct((gameswf::Self *)((char *)v2 + 112), nullptr);
  v4 = nullptr;
  *((uint32_t *)v2 + 27) = v3;
  if ( v3 != 0 )
    v4 = (gameswf::CharacterHandle::Self *)(v3 + 4);
  v31 = v4;
  gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v62, nullptr);
  gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v61, (gameswf::Root::Self **)(uintptr_t)((uintptr_t)*((uint32_t *)v2 + 27) + 4), (char *)"icons_container_over", (gameswf::CharacterHandle::Self *)v62);
  v74 = 0;
  v75 = nullptr;
  v76 = 0;
  sub_819790(v77, v61);
  v78 = v31;
  v39 = (char *)v2 + 4;
  sub_80E930((int *)v39, (int *)&v74);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v77);
  v5 = v74;
  v44 = v75;
  if ( v75 != (gameswf::CharacterHandle::Self *)v74 )
  {
    v40 = v2;
    v6 = (gameswf::CharacterHandle::Self *)v74;
    do
    {
      sub_5F76C0((char *)v6 + 40, 0);
      v25 = v6;
      v6 = (gameswf::CharacterHandle::Self *)((char *)v6 + 52);
      gameswf::CharacterHandle::Destroy(v25);
    }
    while ( v44 != v6 );
    v2 = v40;
    v5 = v74;
  }
  if ( v5 != 0 )
    sub_4EB870(v5);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v61);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v62);
  gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v65, nullptr);
  sub_776320((gameswf::String::Self *)v51, (gameswf::Self *)"MinimapIcon");
  sub_776320((gameswf::String::Self *)v47, (gameswf::Self *)&unk_1B15112);
  gameswf::RenderFX::createObject(
    (gameswf::RenderFX::Self *)v70,
    *((const gameswf::String::Self **)v2 + 13),
    (const gameswf::String::Self *)v47, (const gameswf::String::Self *)(uintptr_t)(v51));
  gameswf::CharacterHandle::opAssign((int)(uintptr_t)(v65), (gameswf::CharacterHandle::Self *)v70);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v70);
  if ( v47[0] == 0xFF && (v50 & 1) != 0 )
    gameswf::free_internal(v49, v48, v27);
  if ( v51[0] == 0xFF && (v54 & 1) != 0 )
    gameswf::free_internal(v53, v52, v27);
  gameswf::CharacterHandle::setVisible((gameswf::CharacterHandle::Self *)v65, false);
  sub_819790(v69, v65);
  gameswf::CharacterHandle::addChild(v41, (gameswf::CharacterHandle::Self *)v69);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v69);
  sub_819790(v68, v65);
  sub_819790(v84, v68);
  v85 = 1;
  v86 = 0;
  sub_5F76C0(&v86, 0);
  v7 = *((gameswf::CharacterHandle::Self **)v2 + 2);
  v8 = v7 == *((gameswf::CharacterHandle::Self **)v2 + 3);
  v87 = 1065353216;
  v88 = 1065353216;
  if ( v8 )
  {
    g4_std::vector_SwfMinimapHud_MinimapIco_0d9267::M_insert_aux(
      v39,
      v7,
      v84);
  }
  else
  {
    if ( v7 != nullptr )
    {
      v34 = v7;
      sub_819790(v7, v84);
      *((uint8_t *)v34 + 36) = v85;
      *((uint32_t *)v34 + 10) = 0;
      v9 = 0;
      if ( v86 != 0 )
        v9 = v86 + 12;
      sub_5F76C0((char *)v34 + 40, v9);
      *((uint32_t *)v34 + 11) = v87;
      *((uint32_t *)v34 + 12) = v88;
      v10 = *((uint32_t *)v2 + 2);
    }
    else
    {
      v10 = 0;
    }
    *((uint32_t *)v2 + 2) = v10 + 52;
  }
  sub_5F76C0(&v86, 0);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v84);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v68);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v65);
  gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v65, nullptr);
  sub_776320((gameswf::String::Self *)v51, (gameswf::Self *)"MinimapIcon");
  sub_776320((gameswf::String::Self *)v47, (gameswf::Self *)&unk_1B15112);
  gameswf::RenderFX::createObject(
    (gameswf::RenderFX::Self *)v70,
    *((const gameswf::String::Self **)v2 + 13),
    (const gameswf::String::Self *)v47, (const gameswf::String::Self *)(uintptr_t)(v51));
  gameswf::CharacterHandle::opAssign((int)(uintptr_t)(v65), (gameswf::CharacterHandle::Self *)v70);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v70);
  if ( v47[0] == 0xFF && (v50 & 1) != 0 )
    gameswf::free_internal(v49, v48, v28);
  if ( v51[0] == 0xFF && (v54 & 1) != 0 )
    gameswf::free_internal(v53, v52, v28);
  gameswf::CharacterHandle::setVisible((gameswf::CharacterHandle::Self *)v65, false);
  sub_819790(v69, v65);
  gameswf::CharacterHandle::addChild(v41, (gameswf::CharacterHandle::Self *)v69);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v69);
  sub_819790(v68, v65);
  sub_819790(v84, v68);
  v85 = 1;
  v86 = 0;
  sub_5F76C0(&v86, 0);
  v11 = *((gameswf::CharacterHandle::Self **)v2 + 2);
  v8 = v11 == *((gameswf::CharacterHandle::Self **)v2 + 3);
  v87 = 1065353216;
  v88 = 1065353216;
  if ( v8 )
  {
    g4_std::vector_SwfMinimapHud_MinimapIco_0d9267::M_insert_aux(
      v39,
      v11,
      v84);
  }
  else
  {
    if ( v11 != nullptr )
    {
      v35 = v11;
      sub_819790(v11, v84);
      *((uint8_t *)v35 + 36) = v85;
      *((uint32_t *)v35 + 10) = 0;
      v12 = 0;
      if ( v86 != 0 )
        v12 = v86 + 12;
      sub_5F76C0((char *)v35 + 40, v12);
      *((uint32_t *)v35 + 11) = v87;
      *((uint32_t *)v35 + 12) = v88;
      v13 = *((uint32_t *)v2 + 2);
    }
    else
    {
      v13 = 0;
    }
    *((uint32_t *)v2 + 2) = v13 + 52;
  }
  sub_5F76C0(&v86, 0);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v84);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v68);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v65);
  gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v65, nullptr);
  sub_776320((gameswf::String::Self *)v51, (gameswf::Self *)"MinimapIcon");
  sub_776320((gameswf::String::Self *)v47, (gameswf::Self *)&unk_1B15112);
  gameswf::RenderFX::createObject(
    (gameswf::RenderFX::Self *)v70,
    *((const gameswf::String::Self **)v2 + 13),
    (const gameswf::String::Self *)v47, (const gameswf::String::Self *)(uintptr_t)(v51));
  gameswf::CharacterHandle::opAssign((int)(uintptr_t)(v65), (gameswf::CharacterHandle::Self *)v70);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v70);
  if ( v47[0] == 0xFF && (v50 & 1) != 0 )
    gameswf::free_internal(v49, v48, v29);
  if ( v51[0] == 0xFF && (v54 & 1) != 0 )
    gameswf::free_internal(v53, v52, v29);
  gameswf::CharacterHandle::setVisible((gameswf::CharacterHandle::Self *)v65, false);
  sub_819790(v69, v65);
  gameswf::CharacterHandle::addChild(v41, (gameswf::CharacterHandle::Self *)v69);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v69);
  sub_819790(v68, v65);
  sub_819790(v84, v68);
  v85 = 1;
  v86 = 0;
  sub_5F76C0(&v86, 0);
  v14 = *((gameswf::CharacterHandle::Self **)v2 + 2);
  v8 = v14 == *((gameswf::CharacterHandle::Self **)v2 + 3);
  v87 = 1065353216;
  v88 = 1065353216;
  if ( v8 )
  {
    g4_std::vector_SwfMinimapHud_MinimapIco_0d9267::M_insert_aux(
      v39,
      v14,
      v84);
  }
  else
  {
    v15 = 0;
    if ( v14 != nullptr )
    {
      v32 = v14;
      sub_819790(v14, v84);
      *((uint8_t *)v32 + 36) = v85;
      *((uint32_t *)v32 + 10) = 0;
      v16 = 0;
      if ( v86 != 0 )
        v16 = v86 + 12;
      sub_5F76C0((char *)v32 + 40, v16);
      *((uint32_t *)v32 + 11) = v87;
      *((uint32_t *)v32 + 12) = v88;
      v15 = *((uint32_t *)v2 + 2);
    }
    *((uint32_t *)v2 + 2) = v15 + 52;
  }
  sub_5F76C0(&v86, 0);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v84);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v68);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v65);
  v17 = *((uint32_t *)v2 + 27);
  v18 = nullptr;
  if ( v17 != 0 )
    v18 = (gameswf::CharacterHandle::Self *)(v17 + 4);
  v33 = v18;
  gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v64, nullptr);
  gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v63, (gameswf::Root::Self **)(uintptr_t)((uintptr_t)*((uint32_t *)v2 + 27) + 4), (char *)"icons_container_masked", (gameswf::CharacterHandle::Self *)v64);
  v79 = 0;
  v80 = nullptr;
  v81 = 0;
  sub_819790(v82, v63);
  v83 = v33;
  v37 = (char *)v2 + 56;
  sub_80E930((int *)v37, (int *)&v79);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v82);
  v19 = v79;
  v45 = v80;
  if ( v80 != (gameswf::CharacterHandle::Self *)v79 )
  {
    v42 = (int)(uintptr_t)(v2);
    v20 = (gameswf::CharacterHandle::Self *)v79;
    do
    {
      sub_5F76C0((char *)v20 + 40, 0);
      v26 = v20;
      v20 = (gameswf::CharacterHandle::Self *)((char *)v20 + 52);
      gameswf::CharacterHandle::Destroy(v26);
    }
    while ( v45 != v20 );
    v2 = (gameswf::Self *)v42;
    v19 = v79;
  }
  if ( v19 != 0 )
    sub_4EB870(v19);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v63);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v64);
  v43 = 8;
  v46 = v2;
  do
  {
    gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v65, nullptr);
    sub_776320((gameswf::String::Self *)v57, (gameswf::Self *)"MinimapIcon");
    sub_776320((gameswf::String::Self *)v55, (gameswf::Self *)&unk_1B15112);
    gameswf::RenderFX::createObject(
      (gameswf::RenderFX::Self *)v73,
      *((const gameswf::String::Self **)v46 + 26),
      (const gameswf::String::Self *)v55, (const gameswf::String::Self *)(uintptr_t)(v57));
    gameswf::CharacterHandle::opAssign((int)(uintptr_t)(v65), (gameswf::CharacterHandle::Self *)v73);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v73);
    if ( LOBYTE(v55[0]) == 0xFF && (v56 & 1) != 0 )
    {
      gameswf::free_internal((gameswf::Self *)v55[3], (void *)v55[2], v30);
      if ( v57[0] != -1 )
        goto LABEL_43;
    }
    else if ( v57[0] != -1 )
    {
      goto LABEL_43;
    }
    if ( (v60 & 1) != 0 )
      gameswf::free_internal(v59, v58, v30);
LABEL_43:
    gameswf::CharacterHandle::setVisible((gameswf::CharacterHandle::Self *)v65, false);
    sub_819790(v72, v65);
    gameswf::CharacterHandle::addChild(v38, (gameswf::CharacterHandle::Self *)v72);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v72);
    sub_819790(v71, v65);
    sub_819790(v89, v71);
    v90 = 1;
    v91 = 0;
    sub_5F76C0(&v91, 0);
    v92 = 1065353216;
    v93 = 1065353216;
    v21 = *((uint32_t *)v46 + 15);
    if ( v21 == *((uint32_t *)v46 + 16) )
    {
      g4_std::vector_SwfMinimapHud_MinimapIco_0d9267::M_insert_aux(
        v37,
        *((uint32_t *)v46 + 15),
        v89);
    }
    else
    {
      v22 = 0;
      if ( v21 != 0 )
      {
        sub_819790(v21, v89);
        v23 = v90;
        *(uint32_t *)(v21 + 40) = 0;
        *(uint8_t *)(v21 + 36) = v23;
        v24 = 0;
        if ( v91 != 0 )
          v24 = v91 + 12;
        sub_5F76C0(v21 + 40, v24);
        *(uint32_t *)(v21 + 44) = v92;
        *(uint32_t *)(v21 + 48) = v93;
        v22 = *((uint32_t *)v46 + 15);
      }
      *((uint32_t *)v46 + 15) = v22 + 52;
    }
    sub_5F76C0(&v91, 0);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v89);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v71);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v65);
    --v43;
  }
  while ( v43 != 0 );
  gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v67, nullptr);
  gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v66, (gameswf::Root::Self **)(uintptr_t)((uintptr_t)*((uint32_t *)v2 + 27) + 4), (char *)"wanted_level_circle", (gameswf::CharacterHandle::Self *)v67);
  gameswf::CharacterHandle::opAssign(v36, (gameswf::CharacterHandle::Self *)v66);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v66);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v67);
}

// ----------------------------------------------------------------------------
// Function: sub_812E70  (binary VA: 0x812e70)
// Original: sub_812E70
// ----------------------------------------------------------------------------
int sub_812E70(int a1, int a2, char *a3, char *a4)
{
  int v4;
  gameswf::Self *v5;
  uint32_t *v6;
  float v7; // xmm0_4
  int v8;
  int v9;
  int v10;
  float v11; // xmm0_4
  bool v12;
  uint32_t *v13;
  int result;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (11u + sizeof(_g4_t_v15)) > _g4_s0 ? (11u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v16)) > _g4_s1 ? (12u + sizeof(_g4_t_v16)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 11u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 12u);

  sub_7F60A0(a1, a2, a3, 1, 0, (uint8_t *)&dword_0 + 1);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205AB88);
  *(uint32_t *)(a1 + 104) = 7;
  *(uint32_t *)(a1 + 4) = ((uint32_t)(uintptr_t)&off_205ABF4);
  *(uint32_t *)(a1 + 108) = -1;
  *(uint32_t *)(a1 + 112) = 0;
  *(uint32_t *)(a1 + 116) = 0;
  *(uint32_t *)(a1 + 120) = 0;
  *(uint32_t *)(a1 + 124) = 0;
  sub_5F76C0((uint32_t *)(a1 + 124), 0);
  *(uint32_t *)(a1 + 128) = 0;
  *(uint32_t *)(a1 + 132) = 0;
  *(uint32_t *)(a1 + 136) = 0;
  *(uint32_t *)(a1 + 140) = 0;
  *(uint32_t *)(a1 + 144) = 0;
  *(uint32_t *)(a1 + 148) = 1065353216;
  *(uint32_t *)(a1 + 152) = 0;
  g4_std::string::construct_from_cstr(a1 + 156, "Angle_mc", (int)(uintptr_t)(&v15));
  g4_std::string::construct_from_cstr(a1 + 160, "Angle_mc.Position_mc", (int)(uintptr_t)(&v16));
  g4_std::string::construct_from_cstr(a1 + 164, a4, (int)(uintptr_t)(&v16) + 1);
  g4_std::string::construct_from_cstr(a1 + 168, "North_mc", (int)(uintptr_t)(&v16) + 2);
  g4_std::string::construct_from_cstr(a1 + 172, "player_mc", (int)(uintptr_t)(&v16) + 3);
  *(uint32_t *)(a1 + 176) = 0;
  *(uint32_t *)(a1 + 180) = 0;
  v4 = *(uint32_t *)(a2 + 4);
  v5 = (gameswf::Self *)sub_4EBBF0(0x94u, 1);
  sub_812060(v5, v4);
  *(uint32_t *)(a1 + 184) = (uint32_t)(uintptr_t)(v5);
  *(uint8_t *)(a1 + 188) = 0;
  *(uint8_t *)(a1 + 189) = 0;
  *(uint32_t *)(a1 + 192) = 0;
  *(uint32_t *)(a1 + 196) = 0;
  v6 = (uint32_t *)dword_20D9230;
  v7 = (float)*(int *)(dword_20D9230 + 92);
  *(uint32_t *)(a1 + 216) = 0;
  *(uint32_t *)(a1 + 220) = 0;
  *(uint32_t *)(a1 + 224) = 0;
  *(uint32_t *)(a1 + 200) = (int)v7;
  *(uint32_t *)(a1 + 204) = 1065353216;
  *(uint32_t *)(a1 + 208) = 1065353216;
  *(uint32_t *)(a1 + 212) = 1065353216;
  *(uint32_t *)(a1 + 228) = -1;
  *(uint32_t *)(a1 + 216) = v6[21];
  *(uint32_t *)(a1 + 220) = v6[20];
  *(uint32_t *)(a1 + 224) = v6[22];
  v8 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
  if ( v8 != 0
    && ((*(void (**)(uint32_t, const char *, uint32_t, int, uint32_t))(*(uint32_t *)v8 + 40))(
          *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4),
          "mouseEnabled",
          0,
          a1 + 24,
          0),
        (v9 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4)) != 0)
    && ((*(void (**)(uint32_t, const char *, uint32_t, int, uint32_t))(*(uint32_t *)v9 + 40))(
          *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4),
          "mouseChildren",
          0,
          a1 + 24,
          0),
        (v10 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4)) != 0) )
  {
    v11 = (float)G4_VCALL<int>(v10, 76, "width", a1 + 24, "mc_diameter", 0)
        * 0.5;
  }
  else
  {
    v11 = -0.5;
  }
  v12 = byte_20D2D50 == 0;
  *(float *)(a1 + 128) = v11;
  if ( v12 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
  {
    sub_7D7730((int)(uintptr_t)(&unk_20D2D60));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
    __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
  }
  v13 = nullptr;
  byte_20D6621 = 1;
  if ( byte_20D2D64 == 0 )
    v13 = (uint32_t *)(&unk_20D2D60);
  result = v13[27];
  *(uint32_t *)(a1 + 116) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_813200  (binary VA: 0x813200)
// Original: sub_813200
// ----------------------------------------------------------------------------
int sub_813200(int a1)
{
  int v1;
  int i;
  int result;
  gameswf::CharacterHandle::Self *v4;

  v1 = *(uint32_t *)(a1 + 412);
  for ( i = a1 + 404; v1 != i; v1 = sub_1904890(v1) )
  {
    if ( *(uint32_t *)(v1 + 20) != 0 )
    {
      v4 = *(gameswf::CharacterHandle::Self **)(v1 + 20);
      gameswf::CharacterHandle::Destroy(v4);
      opDelete(v4);
    }
    *(uint32_t *)(v1 + 20) = 0;
  }
  g4_std::Rb_tree_int_pair_int_const_SwfHu_7ff11f::M_erase(
             a1 + 400,
             *(void **)(a1 + 408));
  *(uint32_t *)(a1 + 412) = i;
  *(uint32_t *)(a1 + 408) = 0;
  *(uint32_t *)(a1 + 416) = i;
  *(uint32_t *)(a1 + 420) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_8132A0  (binary VA: 0x8132a0)
// Original: sub_8132A0
// ----------------------------------------------------------------------------
int sub_8132A0(int a1)
{
  return sub_8132C0(a1 - 344);
}

// ----------------------------------------------------------------------------
// Function: sub_8132B0  (binary VA: 0x8132b0)
// Original: sub_8132B0
// ----------------------------------------------------------------------------
int sub_8132B0(int a1)
{
  return sub_8132C0(a1 - 4);
}



// ============================================================================
// Address:   0x8132c0 (size: 501 bytes)
// Symbol:    sub_8132C0
// Demangled: sub_8132C0
// ============================================================================
void ( **sub_8132C0(int a1))()
{
  int v1;
  int v2;
  void *v3;
  int v4;
  uint32_t *v5;
  int i;
  gameswf::RefCounted::Self *v7;
  int v8;
  gameswf::Self *v9;
  int v10;
  int v12;
  uint32_t *v13;
  unsigned int v14;
  gameswf::CharacterHandle::Self *v15;
  uint32_t *v16;
  uint32_t *v17;

  v1 = *(uint32_t *)(a1 + 412);
  v2 = a1 + 404;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205B448);
  *(uint32_t *)(a1 + 4) = ((uint32_t)(uintptr_t)&off_205B4A4);
  for ( *(uint32_t *)(a1 + 344) = ((uint32_t)(uintptr_t)&off_205B4FC); v1 != v2; v1 = sub_1904890(v1) )
  {
    if ( *(uint32_t *)(v1 + 20) != 0 )
    {
      v15 = *(gameswf::CharacterHandle::Self **)(v1 + 20);
      gameswf::CharacterHandle::Destroy(v15);
      opDelete(v15);
    }
    *(uint32_t *)(v1 + 20) = 0;
  }
  g4_std::Rb_tree_int_pair_int_const_SwfHu_7ff11f::M_erase(
    a1 + 400,
    *(void **)(a1 + 408));
  *(uint32_t *)(a1 + 412) = v2;
  *(uint32_t *)(a1 + 416) = v2;
  v3 = *(void **)(a1 + 456);
  *(uint32_t *)(a1 + 408) = 0;
  *(uint32_t *)(a1 + 420) = 0;
  g4_std::Rb_tree_string_pair_string_const_be8f6b::M_erase(
    a1 + 448,
    v3);
  g4_std::Rb_tree_pair_string_string_pair_8c4a8a::M_erase(
    a1 + 424,
    *(void **)(a1 + 432));
  g4_std::Rb_tree_int_pair_int_const_SwfHu_7ff11f::M_erase(
    a1 + 400,
    *(void **)(a1 + 408));
  g4_std::Rb_tree_string_pair_string_const_297cc8::M_erase(
    a1 + 376,
    *(void **)(a1 + 384));
  v4 = *(uint32_t *)(a1 + 364);
  v5 = (uint32_t *)(a1 + 4);
  *(uint32_t *)(a1 + 4) = ((uint32_t)(uintptr_t)&off_208FA88);
  *(uint32_t *)(a1 + 344) = ((uint32_t)(uintptr_t)&off_208FAE0);
  if ( v4 <= 0 )
  {
    if ( v4 < 0 )
    {
      v12 = 4 * v4;
      do
      {
        v13 = (uint32_t *)(v12 + *(uint32_t *)(a1 + 360));
        if ( v13 != nullptr )
          *v13 = 0;
        v12 += 4;
        ++v4;
      }
      while ( v4 != 0 );
    }
  }
  else
  {
    for ( i = 0; i != v4; ++i )
    {
      v7 = *(gameswf::RefCounted::Self **)(v5[89] + 4 * i);
      if ( v7 != nullptr )
      {
        v16 = v5;
        gameswf::RefCounted::dropRef(v7);
        v5 = v16;
      }
    }
  }
  v8 = *(uint32_t *)(a1 + 372);
  *(uint32_t *)(a1 + 364) = 0;
  if ( v8 == 0 )
  {
    v9 = *(gameswf::Self **)(a1 + 360);
    v10 = *(uint32_t *)(a1 + 368);
    *(uint32_t *)(a1 + 368) = 0;
    if ( v9 != nullptr )
    {
      v17 = v5;
      gameswf::free_internal(v9, (void *)(4 * v10), v14);
      v5 = v17;
    }
    *(uint32_t *)(a1 + 360) = 0;
  }
  *(uint32_t *)(a1 + 344) = (uint32_t)(uintptr_t)(&off_205A508);
  gameswf::RenderFX::Destroy((gameswf::RenderFX::Self *)v5);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_205B6A8);
  return (void (**)())(uintptr_t)(((uint32_t)(uintptr_t)&off_205B6A8));
}
// ----------------------------------------------------------------------------
// Function: sub_8134C0  (binary VA: 0x8134c0)
// Original: sub_8134C0
// ----------------------------------------------------------------------------
int sub_8134C0(int a1)
{
  return ((sub_8134E0((void *)(a1 - 344))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_8134D0  (binary VA: 0x8134d0)
// Original: sub_8134D0
// ----------------------------------------------------------------------------
int sub_8134D0(int a1)
{
  return ((sub_8134E0((void *)(a1 - 4))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_8134E0  (binary VA: 0x8134e0)
// Original: sub_8134E0
// ----------------------------------------------------------------------------
void sub_8134E0(char *a1)
{
  int v1;
  char *v2;
  void *v3;
  int v4;
  uint32_t *v5;
  int i;
  gameswf::RefCounted::Self *v7;
  int v8;
  gameswf::Self *v9;
  int v10;
  int v11;
  uint32_t *v12;
  unsigned int v13;
  gameswf::CharacterHandle::Self *v14;
  uint32_t *v15;
  uint32_t *v16;

  v1 = *((uint32_t *)a1 + 103);
  v2 = a1 + 404;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205B448);
  *((uint32_t *)a1 + 1) = ((uint32_t)(uintptr_t)&off_205B4A4);
  for ( *((uint32_t *)a1 + 86) = ((uint32_t)(uintptr_t)&off_205B4FC); (char *)v1 != v2; v1 = sub_1904890(v1) )
  {
    if ( *(uint32_t *)(v1 + 20) != 0 )
    {
      v14 = *(gameswf::CharacterHandle::Self **)(v1 + 20);
      gameswf::CharacterHandle::Destroy(v14);
      opDelete(v14);
    }
    *(uint32_t *)(v1 + 20) = 0;
  }
  g4_std::Rb_tree_int_pair_int_const_SwfHu_7ff11f::M_erase(
    (int)(uintptr_t)(a1 + 400),
    *((void **)a1 + 102));
  *((uint32_t *)a1 + 103) = (uint32_t)(uintptr_t)(v2);
  *((uint32_t *)a1 + 104) = (uint32_t)(uintptr_t)(v2);
  v3 = *((void **)a1 + 114);
  *((uint32_t *)a1 + 102) = 0;
  *((uint32_t *)a1 + 105) = 0;
  g4_std::Rb_tree_string_pair_string_const_be8f6b::M_erase(
    (int)(uintptr_t)(a1 + 448),
    v3);
  g4_std::Rb_tree_pair_string_string_pair_8c4a8a::M_erase(
    (int)(uintptr_t)(a1 + 424),
    *((void **)a1 + 108));
  g4_std::Rb_tree_int_pair_int_const_SwfHu_7ff11f::M_erase(
    (int)(uintptr_t)(a1 + 400),
    *((void **)a1 + 102));
  g4_std::Rb_tree_string_pair_string_const_297cc8::M_erase(
    (int)(uintptr_t)(a1 + 376),
    *((void **)a1 + 96));
  v4 = *((uint32_t *)a1 + 91);
  v5 = (uint32_t *)(a1 + 4);
  *((uint32_t *)a1 + 1) = ((uint32_t)(uintptr_t)&off_208FA88);
  *((uint32_t *)a1 + 86) = ((uint32_t)(uintptr_t)&off_208FAE0);
  if ( v4 <= 0 )
  {
    if ( v4 < 0 )
    {
      v11 = 4 * v4;
      do
      {
        v12 = (uint32_t *)(v11 + *((uint32_t *)a1 + 90));
        if ( v12 != nullptr )
          *v12 = 0;
        v11 += 4;
        ++v4;
      }
      while ( v4 != 0 );
    }
  }
  else
  {
    for ( i = 0; i != v4; ++i )
    {
      v7 = *(gameswf::RefCounted::Self **)(v5[89] + 4 * i);
      if ( v7 != nullptr )
      {
        v15 = v5;
        gameswf::RefCounted::dropRef(v7);
        v5 = v15;
      }
    }
  }
  v8 = *((uint32_t *)a1 + 93);
  *((uint32_t *)a1 + 91) = 0;
  if ( v8 == 0 )
  {
    v9 = *((gameswf::Self **)a1 + 90);
    v10 = *((uint32_t *)a1 + 92);
    *((uint32_t *)a1 + 92) = 0;
    if ( v9 != nullptr )
    {
      v16 = v5;
      gameswf::free_internal(v9, (void *)(4 * v10), v13);
      v5 = v16;
    }
    *((uint32_t *)a1 + 90) = 0;
  }
  *((uint32_t *)a1 + 86) = (uint32_t)(uintptr_t)(&off_205A508);
  gameswf::RenderFX::Destroy((gameswf::RenderFX::Self *)v5);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_205B6A8);
  opDelete(a1);
}



// ============================================================================
// Address:   0x8136e0 (size: 201 bytes)
// Symbol:    sub_8136E0
// Demangled: sub_8136E0
// ============================================================================
int (**sub_8136E0(int a1))(int)
{
  int v1;

  v1 = *(uint32_t *)(a1 + 12);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205B520);
  if ( v1 != 0 )
  {
    g4_std::Rb_tree_string_pair_string_const_6e8774::M_erase(
      v1 + 72,
      *(uint32_t **)(v1 + 80));
    if ( *(uint32_t *)(v1 + 60) != 0 )
      opDelete(*(void **)(v1 + 60));
    if ( *(uint32_t *)(v1 + 48) != 0 )
      opDelete(*(void **)(v1 + 48));
    if ( *(uint32_t *)(v1 + 36) != 0 )
      opDelete(*(void **)(v1 + 36));
    if ( *(uint32_t *)(v1 + 24) != 0 )
      opDelete(*(void **)(v1 + 24));
    if ( *(uint32_t *)(v1 + 12) != 0 )
      opDelete(*(void **)(v1 + 12));
    if ( *(uint32_t *)v1 != 0 )
      opDelete(*(void **)v1);
    opDelete((void *)v1);
  }
  g4_std::string::Destroy(a1 + 16);
  *(uint8_t *)(a1 + 4) = 1;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  return (int (**)(int))(uintptr_t)(&off_2048CA0);
}
// ----------------------------------------------------------------------------
// Function: sub_8137B0  (binary VA: 0x8137b0)
// Original: sub_8137B0
// ----------------------------------------------------------------------------
void sub_8137B0(uint32_t *a1)
{
  int v1;

  v1 = a1[3];
  *a1 = (uint32_t)(uintptr_t)(&off_205B520);
  if ( v1 != 0 )
  {
    g4_std::Rb_tree_string_pair_string_const_6e8774::M_erase(
      v1 + 72,
      *(uint32_t **)(v1 + 80));
    if ( *(uint32_t *)(v1 + 60) != 0 )
      opDelete(*(void **)(v1 + 60));
    if ( *(uint32_t *)(v1 + 48) != 0 )
      opDelete(*(void **)(v1 + 48));
    if ( *(uint32_t *)(v1 + 36) != 0 )
      opDelete(*(void **)(v1 + 36));
    if ( *(uint32_t *)(v1 + 24) != 0 )
      opDelete(*(void **)(v1 + 24));
    if ( *(uint32_t *)(v1 + 12) != 0 )
      opDelete(*(void **)(v1 + 12));
    if ( *(uint32_t *)v1 != 0 )
      opDelete(*(void **)v1);
    opDelete((void *)v1);
  }
  g4_std::string::Destroy(a1 + 4);
  *((uint8_t *)a1 + 4) = 1;
  *a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_813890  (binary VA: 0x813890)
// Original: sub_813890
// ----------------------------------------------------------------------------
void sub_813890(int a1, int a2, char a3)
{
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
  typedef int _g4_t_v24;
  typedef char *_g4_t_v25;
  typedef uint32_t *_g4_t_v26;
  typedef uint32_t *_g4_t_v27;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef char *_g4_t_v31;
  typedef uint32_t *_g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef char _g4_t_v36;
  typedef int _g4_t_v37;
  typedef int _g4_t_v38;
  typedef uint32_t _g4_t_v39[4];
  typedef char *_g4_t_v40;
  typedef void *_g4_t_v41;
  typedef int _g4_t_v42;
  typedef int _g4_t_v43;
  typedef int _g4_t_v44;
  typedef int _g4_t_v45;
  typedef int _g4_t_v46;
  typedef int _g4_t_v47;
  typedef int _g4_t_v48;
  typedef int _g4_t_v49;
  typedef int _g4_t_v50;
  typedef uint8_t _g4_t_v51[12];
  typedef uint8_t _g4_t_v52[12];
  typedef int _g4_t_v53;
  typedef uint8_t _g4_t_v54[24];
  enum : size_t {
    _g4_s0 = 288u,
    _g4_s1 = (4u + sizeof(_g4_t_v24)) > _g4_s0 ? (4u + sizeof(_g4_t_v24)) : _g4_s0,
    _g4_s2 = (60u + sizeof(_g4_t_v25)) > _g4_s1 ? (60u + sizeof(_g4_t_v25)) : _g4_s1,
    _g4_s3 = (60u + sizeof(_g4_t_v26)) > _g4_s2 ? (60u + sizeof(_g4_t_v26)) : _g4_s2,
    _g4_s4 = (60u + sizeof(_g4_t_v27)) > _g4_s3 ? (60u + sizeof(_g4_t_v27)) : _g4_s3,
    _g4_s5 = (64u + sizeof(_g4_t_v28)) > _g4_s4 ? (64u + sizeof(_g4_t_v28)) : _g4_s4,
    _g4_s6 = (64u + sizeof(_g4_t_v29)) > _g4_s5 ? (64u + sizeof(_g4_t_v29)) : _g4_s5,
    _g4_s7 = (64u + sizeof(_g4_t_v30)) > _g4_s6 ? (64u + sizeof(_g4_t_v30)) : _g4_s6,
    _g4_s8 = (68u + sizeof(_g4_t_v31)) > _g4_s7 ? (68u + sizeof(_g4_t_v31)) : _g4_s7,
    _g4_s9 = (72u + sizeof(_g4_t_v32)) > _g4_s8 ? (72u + sizeof(_g4_t_v32)) : _g4_s8,
    _g4_s10 = (76u + sizeof(_g4_t_v33)) > _g4_s9 ? (76u + sizeof(_g4_t_v33)) : _g4_s9,
    _g4_s11 = (80u + sizeof(_g4_t_v34)) > _g4_s10 ? (80u + sizeof(_g4_t_v34)) : _g4_s10,
    _g4_s12 = (80u + sizeof(_g4_t_v35)) > _g4_s11 ? (80u + sizeof(_g4_t_v35)) : _g4_s11,
    _g4_s13 = (80u + sizeof(_g4_t_v36)) > _g4_s12 ? (80u + sizeof(_g4_t_v36)) : _g4_s12,
    _g4_s14 = (95u + sizeof(_g4_t_v37)) > _g4_s13 ? (95u + sizeof(_g4_t_v37)) : _g4_s13,
    _g4_s15 = (96u + sizeof(_g4_t_v38)) > _g4_s14 ? (96u + sizeof(_g4_t_v38)) : _g4_s14,
    _g4_s16 = (100u + sizeof(_g4_t_v39)) > _g4_s15 ? (100u + sizeof(_g4_t_v39)) : _g4_s15,
    _g4_s17 = (116u + sizeof(_g4_t_v40)) > _g4_s16 ? (116u + sizeof(_g4_t_v40)) : _g4_s16,
    _g4_s18 = (120u + sizeof(_g4_t_v41)) > _g4_s17 ? (120u + sizeof(_g4_t_v41)) : _g4_s17,
    _g4_s19 = (124u + sizeof(_g4_t_v42)) > _g4_s18 ? (124u + sizeof(_g4_t_v42)) : _g4_s18,
    _g4_s20 = (128u + sizeof(_g4_t_v43)) > _g4_s19 ? (128u + sizeof(_g4_t_v43)) : _g4_s19,
    _g4_s21 = (132u + sizeof(_g4_t_v44)) > _g4_s20 ? (132u + sizeof(_g4_t_v44)) : _g4_s20,
    _g4_s22 = (136u + sizeof(_g4_t_v45)) > _g4_s21 ? (136u + sizeof(_g4_t_v45)) : _g4_s21,
    _g4_s23 = (140u + sizeof(_g4_t_v46)) > _g4_s22 ? (140u + sizeof(_g4_t_v46)) : _g4_s22,
    _g4_s24 = (144u + sizeof(_g4_t_v47)) > _g4_s23 ? (144u + sizeof(_g4_t_v47)) : _g4_s23,
    _g4_s25 = (148u + sizeof(_g4_t_v48)) > _g4_s24 ? (148u + sizeof(_g4_t_v48)) : _g4_s24,
    _g4_s26 = (152u + sizeof(_g4_t_v49)) > _g4_s25 ? (152u + sizeof(_g4_t_v49)) : _g4_s25,
    _g4_s27 = (156u + sizeof(_g4_t_v50)) > _g4_s26 ? (156u + sizeof(_g4_t_v50)) : _g4_s26,
    _g4_s28 = (172u + sizeof(_g4_t_v51)) > _g4_s27 ? (172u + sizeof(_g4_t_v51)) : _g4_s27,
    _g4_s29 = (184u + sizeof(_g4_t_v52)) > _g4_s28 ? (184u + sizeof(_g4_t_v52)) : _g4_s28,
    _g4_s30 = (196u + sizeof(_g4_t_v53)) > _g4_s29 ? (196u + sizeof(_g4_t_v53)) : _g4_s29,
    _g4_s31 = (200u + sizeof(_g4_t_v54)) > _g4_s30 ? (200u + sizeof(_g4_t_v54)) : _g4_s30
  };
  alignas(16) uint8_t _g4_sf[_g4_s31];
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 4u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 60u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 60u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 60u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 64u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 64u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 64u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 68u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 72u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 76u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 80u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 80u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 80u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 95u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 96u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 100u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 116u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 120u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 124u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 128u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 132u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 136u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 140u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 144u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 148u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 152u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 156u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 172u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 184u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 196u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 200u);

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
    sub_AF1D00(v32, &v41, v7, v29);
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
      v48 = 0;
      v49 = 0;
      v50 = 0;
      v51[0] = 1;
      v51[1] = 0;
      v51[4] = 1;
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v43), "isTattoo", (int)(uintptr_t)(&v37));
      g4_std::string::construct_copy(&v53, &v43);
      v54[0] = 0;
      v54[1] = 0;
      gameswf::ASValue::opAssign((gameswf::ASValue::Self *)v54, (const gameswf::ASValue::Self *)v51);
      if ( v49 == v50 )
      {
        g4_std::vector_pair_string_gameswf_ASVa_e7213d::M_insert_aux(
          &v48,
          v49,
          &v53);
      }
      else
      {
        v11 = 0;
        if ( v49 != 0 )
        {
          v30 = v49;
          g4_std::string::construct_copy(v49, &v53);
          *(uint8_t *)(v30 + 4) = 0;
          *(uint8_t *)(v30 + 5) = 0;
          gameswf::ASValue::opAssign((gameswf::ASValue::Self *)(v30 + 4), (const gameswf::ASValue::Self *)v54);
          v11 = v49;
        }
        v49 = v11 + 16;
      }
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v54);
      g4_std::string::Destroy(&v53);
      g4_std::string::Destroy(&v43);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v51);
      v52[0] = 0;
      v52[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v52, *(const char **)(dword_20D9550 + v33 + 16));
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v44), (char *)&unk_1B15112, (int)(uintptr_t)(&v38));
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v45), v31, (int)(uintptr_t)(&v38) + 1);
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
        (int)(uintptr_t)(&v48),
        0);
      g4_std::string::Destroy(&v45);
      g4_std::string::Destroy(&v44);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v52);
      v35 = v49;
      v13 = v48;
      if ( v49 != v48 )
      {
        v14 = v48;
        do
        {
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v14 + 4));
          v24 = v14;
          v14 += 16;
          g4_std::string::Destroy(v24);
        }
        while ( v35 != v14 );
        v3 = a2;
        v13 = v48;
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
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v46), v21, (int)(uintptr_t)(&v38) + 2);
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
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v42), v20, (int)(uintptr_t)(&v38) + 3);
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
void sub_814400(int16_t a1, int a2, char a3)
{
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
  typedef int _g4_t_v23;
  typedef char *_g4_t_v24;
  typedef uint32_t *_g4_t_v25;
  typedef uint32_t *_g4_t_v26;
  typedef int _g4_t_v27;
  typedef char *_g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef uint32_t *_g4_t_v31;
  typedef int _g4_t_v32;
  typedef int64_t _g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef int _g4_t_v38;
  typedef int _g4_t_v39;
  typedef int _g4_t_v40;
  typedef int _g4_t_v41;
  typedef int _g4_t_v42;
  typedef uint8_t _g4_t_v43[12];
  typedef uint8_t _g4_t_v44[12];
  typedef int _g4_t_v45;
  typedef uint8_t _g4_t_v46[24];
  enum : size_t {
    _g4_s0 = 272u,
    _g4_s1 = (0u + sizeof(_g4_t_v23)) > _g4_s0 ? (0u + sizeof(_g4_t_v23)) : _g4_s0,
    _g4_s2 = (60u + sizeof(_g4_t_v24)) > _g4_s1 ? (60u + sizeof(_g4_t_v24)) : _g4_s1,
    _g4_s3 = (60u + sizeof(_g4_t_v25)) > _g4_s2 ? (60u + sizeof(_g4_t_v25)) : _g4_s2,
    _g4_s4 = (60u + sizeof(_g4_t_v26)) > _g4_s3 ? (60u + sizeof(_g4_t_v26)) : _g4_s3,
    _g4_s5 = (60u + sizeof(_g4_t_v27)) > _g4_s4 ? (60u + sizeof(_g4_t_v27)) : _g4_s4,
    _g4_s6 = (68u + sizeof(_g4_t_v28)) > _g4_s5 ? (68u + sizeof(_g4_t_v28)) : _g4_s5,
    _g4_s7 = (68u + sizeof(_g4_t_v29)) > _g4_s6 ? (68u + sizeof(_g4_t_v29)) : _g4_s6,
    _g4_s8 = (72u + sizeof(_g4_t_v30)) > _g4_s7 ? (72u + sizeof(_g4_t_v30)) : _g4_s7,
    _g4_s9 = (76u + sizeof(_g4_t_v31)) > _g4_s8 ? (76u + sizeof(_g4_t_v31)) : _g4_s8,
    _g4_s10 = (95u + sizeof(_g4_t_v32)) > _g4_s9 ? (95u + sizeof(_g4_t_v32)) : _g4_s9,
    _g4_s11 = (96u + sizeof(_g4_t_v33)) > _g4_s10 ? (96u + sizeof(_g4_t_v33)) : _g4_s10,
    _g4_s12 = (104u + sizeof(_g4_t_v34)) > _g4_s11 ? (104u + sizeof(_g4_t_v34)) : _g4_s11,
    _g4_s13 = (108u + sizeof(_g4_t_v35)) > _g4_s12 ? (108u + sizeof(_g4_t_v35)) : _g4_s12,
    _g4_s14 = (112u + sizeof(_g4_t_v36)) > _g4_s13 ? (112u + sizeof(_g4_t_v36)) : _g4_s13,
    _g4_s15 = (116u + sizeof(_g4_t_v37)) > _g4_s14 ? (116u + sizeof(_g4_t_v37)) : _g4_s14,
    _g4_s16 = (120u + sizeof(_g4_t_v38)) > _g4_s15 ? (120u + sizeof(_g4_t_v38)) : _g4_s15,
    _g4_s17 = (124u + sizeof(_g4_t_v39)) > _g4_s16 ? (124u + sizeof(_g4_t_v39)) : _g4_s16,
    _g4_s18 = (128u + sizeof(_g4_t_v40)) > _g4_s17 ? (128u + sizeof(_g4_t_v40)) : _g4_s17,
    _g4_s19 = (132u + sizeof(_g4_t_v41)) > _g4_s18 ? (132u + sizeof(_g4_t_v41)) : _g4_s18,
    _g4_s20 = (136u + sizeof(_g4_t_v42)) > _g4_s19 ? (136u + sizeof(_g4_t_v42)) : _g4_s19,
    _g4_s21 = (152u + sizeof(_g4_t_v43)) > _g4_s20 ? (152u + sizeof(_g4_t_v43)) : _g4_s20,
    _g4_s22 = (164u + sizeof(_g4_t_v44)) > _g4_s21 ? (164u + sizeof(_g4_t_v44)) : _g4_s21,
    _g4_s23 = (176u + sizeof(_g4_t_v45)) > _g4_s22 ? (176u + sizeof(_g4_t_v45)) : _g4_s22,
    _g4_s24 = (180u + sizeof(_g4_t_v46)) > _g4_s23 ? (180u + sizeof(_g4_t_v46)) : _g4_s23
  };
  alignas(16) uint8_t _g4_sf[_g4_s24];
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 0u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 60u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 60u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 60u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 60u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 68u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 68u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 72u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 76u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 95u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 96u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 104u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 108u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 112u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 116u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 120u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 124u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 128u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 132u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 136u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 152u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 164u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 176u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 180u);

  v3 = a2;
  if ( a2 >= 0 && a2 < (unsigned int)dword_20D9540 )
  {
    v4 = 72 * a2;
    v31 = *(uint32_t **)(dword_20DDDC0 + 864);
    v28 = (char *)sub_AC5E50(v31, *(uint32_t *)(dword_20D9530 + 72 * a2 + 8));
    v5 = dword_20D9530 + 72 * a2;
    v30 = *(uint32_t *)(v5 + 44);
    v6 = sub_AC5E50(v31, *(uint32_t *)(v5 + 12));
    HIDWORD(v33) = (uint32_t)(uintptr_t)(&dword_213B814);
    v7 = a3;
    if ( v30 == 1 )
    {
      sub_AF1D00(v31, (char *)&v33 + 4, v6, **(uint32_t **)(dword_20D9530 + v4 + 40));
      v7 = a3;
    }
    else if ( v30 > 1 )
    {
      v24 = (char *)v6;
      v8 = strlen(v6);
      g4_std_compat::string_assign((int)(uintptr_t)(&v33) + 4, v24, v8);
      v7 = a3;
    }
    if ( v7 != 0 )
    {
      v40 = 0;
      v41 = 0;
      v42 = 0;
      v43[0] = 1;
      v43[1] = 0;
      v43[4] = 1;
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v35), "isTrophy", (int)(uintptr_t)(&v32));
      g4_std::string::construct_copy(&v45, &v35);
      v46[0] = 0;
      v46[1] = 0;
      gameswf::ASValue::opAssign((gameswf::ASValue::Self *)v46, (const gameswf::ASValue::Self *)v43);
      if ( v41 == v42 )
      {
        g4_std::vector_pair_string_gameswf_ASVa_e7213d::M_insert_aux(
          &v40,
          v41,
          &v45);
      }
      else
      {
        v16 = 0;
        if ( v41 != 0 )
        {
          v27 = v41;
          g4_std::string::construct_copy(v41, &v45);
          *(uint8_t *)(v27 + 4) = 0;
          *(uint8_t *)(v27 + 5) = 0;
          gameswf::ASValue::opAssign((gameswf::ASValue::Self *)(v27 + 4), (const gameswf::ASValue::Self *)v46);
          v16 = v41;
        }
        v41 = v16 + 16;
      }
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v46);
      g4_std::string::Destroy(&v45);
      g4_std::string::Destroy(&v35);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v43);
      v44[0] = 0;
      v44[1] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v44, *(const char **)(dword_20D9530 + v4 + 16));
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v36), (char *)&unk_1B15112, (int)(uintptr_t)(&v33));
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v37), v28, (int)(uintptr_t)(&v33) + 1);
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
        (int)(uintptr_t)(&v33) + 4,
        (int)(uintptr_t)(&v37),
        (int)(uintptr_t)(&v36),
        0,
        (gameswf::ASValue::Self *)v44,
        (int)(uintptr_t)(&v40),
        0);
      g4_std::string::Destroy(&v37);
      g4_std::string::Destroy(&v36);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v44);
      v18 = v40;
      if ( v41 != v40 )
      {
        v19 = v40;
        v20 = v41;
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
        v18 = v40;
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
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v38), v22, (int)(uintptr_t)(&v33) + 2);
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
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v34), v14, (int)(uintptr_t)(&v33) + 3);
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
    g4_std::string::Destroy((char *)&v33 + 4);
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
  int v5;
  float v6; // xmm1_4

  v1 = dword_20D9F40;
  a1[5] = dword_20D9F40;
  sub_7F8FE0((int)(uintptr_t)(a1 + 2), v1);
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
  int v10;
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
  sub_7F8FE0((int)(uintptr_t)(a1 + 2), v6);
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
int sub_8155A0(int a1)
{
  unsigned int v1;
  int v2;
  unsigned int v3;
  int v4;
  int v5;
  float v6; // xmm1_4

  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205B530);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  v1 = dword_20D9F40;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 52) = -1;
  *(uint32_t *)(a1 + 20) = v1;
  sub_7F8FE0(a1 + 8, v1);
  if ( *(uint32_t *)(a1 + 20) != 0 )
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
      *(uint32_t *)(*(uint32_t *)(a1 + 8) + 4 * v3++) = v4;
    }
    while ( v3 < *(uint32_t *)(a1 + 20) );
  }
  sub_804C00((uint32_t *)a1);
  return sub_8150F0((uint32_t *)a1);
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
      v11 = (a1[3] - (int)(uintptr_t)(src)) >> 2;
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
extern "C" int32_t g4r_815830(int32_t, int32_t *, int32_t *);
int sub_815830(int a1, int *a2, int *a3)
{
  // realigned regparm x86 function (a1@eax, node@edx); use the recovered body
  return g4r_815830(a1, a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_815E40  (binary VA: 0x815e40)
// Original: sub_815E40
// ----------------------------------------------------------------------------
extern "C" int32_t g4r_815e40(uint32_t *, int32_t);
int sub_815E40(int a1, int a2)
{
  // realigned x86 function (bug class 37); a2 is a pugi::xml_node passed by value
  return g4r_815e40((uint32_t *)(uintptr_t)a1, a2);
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
  typedef int _g4_t_v14;
  typedef void (*_g4_t_v15)(volatile int32_t *, void *, int);
  typedef uint32_t _g4_t_v16[3];
  typedef volatile int32_t *_g4_t_v17;
  typedef uint8_t _g4_t_v18[12];
  typedef uint8_t _g4_t_v19[228];
  enum : size_t {
    _g4_s0 = 336u,
    _g4_s1 = (8u + sizeof(_g4_t_v14)) > _g4_s0 ? (8u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v15)) > _g4_s1 ? (12u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v16)) > _g4_s2 ? (16u + sizeof(_g4_t_v16)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v17)) > _g4_s3 ? (28u + sizeof(_g4_t_v17)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v18)) > _g4_s4 ? (32u + sizeof(_g4_t_v18)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v19)) > _g4_s5 ? (44u + sizeof(_g4_t_v19)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 8u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 12u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 16u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 28u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 32u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 44u);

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
  typedef int *_g4_t_v11;
  typedef uint32_t _g4_t_v12[8];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (8u + sizeof(_g4_t_v11)) > _g4_s0 ? (8u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v12)) > _g4_s1 ? (12u + sizeof(_g4_t_v12)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);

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
  int v2;
  int result;
  int v4;
  const char *v5;
  int *v6;
  unsigned int v7;
  int *v8;
  uint32_t *v9;
  int v10;
  size_t v11;
  const char *v12;
  unsigned int i;
  int v14;
  int *v15;
  int *v16;
  int *v17;
  typedef int *_g4_t_v18;
  typedef int *_g4_t_v19;
  typedef uint32_t _g4_t_v20[2];
  typedef int _g4_t_v21;
  typedef uint32_t *_g4_t_v22;
  typedef int *_g4_t_v23;
  typedef int *_g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26[2];
  typedef int _g4_t_v27;
  typedef uint32_t *_g4_t_v28;
  typedef int *_g4_t_v29;
  typedef int *_g4_t_v30;
  typedef int _g4_t_v31;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (12u + sizeof(_g4_t_v18)) > _g4_s0 ? (12u + sizeof(_g4_t_v18)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v19)) > _g4_s1 ? (16u + sizeof(_g4_t_v19)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v20)) > _g4_s2 ? (28u + sizeof(_g4_t_v20)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v21)) > _g4_s3 ? (36u + sizeof(_g4_t_v21)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v22)) > _g4_s4 ? (40u + sizeof(_g4_t_v22)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v23)) > _g4_s5 ? (44u + sizeof(_g4_t_v23)) : _g4_s5,
    _g4_s7 = (48u + sizeof(_g4_t_v24)) > _g4_s6 ? (48u + sizeof(_g4_t_v24)) : _g4_s6,
    _g4_s8 = (52u + sizeof(_g4_t_v25)) > _g4_s7 ? (52u + sizeof(_g4_t_v25)) : _g4_s7,
    _g4_s9 = (64u + sizeof(_g4_t_v26)) > _g4_s8 ? (64u + sizeof(_g4_t_v26)) : _g4_s8,
    _g4_s10 = (72u + sizeof(_g4_t_v27)) > _g4_s9 ? (72u + sizeof(_g4_t_v27)) : _g4_s9,
    _g4_s11 = (76u + sizeof(_g4_t_v28)) > _g4_s10 ? (76u + sizeof(_g4_t_v28)) : _g4_s10,
    _g4_s12 = (80u + sizeof(_g4_t_v29)) > _g4_s11 ? (80u + sizeof(_g4_t_v29)) : _g4_s11,
    _g4_s13 = (84u + sizeof(_g4_t_v30)) > _g4_s12 ? (84u + sizeof(_g4_t_v30)) : _g4_s12,
    _g4_s14 = (88u + sizeof(_g4_t_v31)) > _g4_s13 ? (88u + sizeof(_g4_t_v31)) : _g4_s13
  };
  alignas(16) uint8_t _g4_sf[_g4_s14];
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 12u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 16u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 28u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 36u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 40u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 44u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 48u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 52u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 64u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 72u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 76u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 80u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 84u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 88u);

  v2 = dword_20D9F50 + 68 * *a1;
  result = -1;
  v4 = *(uint32_t *)(v2 + 56);
  if ( a2 < 0 || v4 <= 0 || v4 <= a2 )
    return result;
  v5 = *(const char **)(*(uint32_t *)(v2 + 52) + 4 * a2);
  v6 = (int *)dword_20D7CC8;
  if ( dword_20D7CC8 != 0 )
  {
    v18 = (int *)(&dword_20D7CC4);
    do
    {
      while ( (unsigned int)v6[4] > 0xA347D0D0 )
      {
        v18 = v6;
        v6 = (int *)v6[2];
        if ( v6 == nullptr )
          goto LABEL_9;
      }
      v6 = (int *)v6[3];
    }
    while ( v6 != nullptr );
LABEL_9:
    if ( v18 != (int *)(uintptr_t)(&dword_20D7CC4) )
    {
      if ( (unsigned int)v18[4] <= 0xA347D0D1 )
        goto LABEL_18;
      v24 = &v21;
      v23 = &v21;
      v29 = &v27;
      v30 = &v27;
      v25 = 0;
      v31 = 0;
      v21 = 0;
      v22 = nullptr;
      v26[0] = -1555574575;
      v27 = 0;
      v28 = nullptr;
      v7 = v18[4];
      if ( v7 <= 0xA347D0D1 )
      {
        v9 = nullptr;
        if ( v7 > 0xA347D0D0 )
          goto LABEL_17;
        if ( (int *)dword_20D7CD0 == v18 )
          goto LABEL_40;
        v17 = (int *)sub_19048E0(v18);
        if ( (unsigned int)v17[4] <= 0xA347D0D1 )
          goto LABEL_32;
        if ( v18[3] == 0 )
LABEL_40:
          sub_8171A0(v20, 0, v18, v26);
        else
          sub_8171A0(v20, (int)(uintptr_t)(v17), v17, v26);
      }
      else
      {
        if ( (int *)dword_20D7CCC != v18 )
        {
          v8 = (int *)sub_1904940(v18);
          if ( (unsigned int)v8[4] <= 0xA347D0D0 )
          {
            if ( v8[3] != 0 )
              sub_8171A0(v20, (int)(uintptr_t)(v18), v18, v26);
            else
              sub_8171A0(v20, 0, v8, v26);
            goto LABEL_16;
          }
LABEL_32:
          sub_8172C0((int)(uintptr_t)(&v19), v26);
          v18 = v19;
          v9 = v28;
          goto LABEL_17;
        }
        sub_8171A0(v20, (int)(uintptr_t)(v18), v18, v26);
      }
LABEL_16:
      v18 = (int *)v20[0];
      v9 = v28;
LABEL_17:
      sub_7F5A60(v7, v9);
      sub_7F5A60(v10, v22);
LABEL_18:
      v11 = strlen(v5);
      v12 = &v5[v11];
      for ( i = 0; v5 != v12; i ^= (i << 6) + ((unsigned int)(i) >> 2) - 1640531527 + v14 )
        v14 = *v5++;
      v15 = (int *)v18[7];
      result = -1;
      if ( v15 != nullptr )
      {
        v16 = v18 + 6;
        do
        {
          while ( v15[4] >= i )
          {
            v16 = v15;
            v15 = (int *)v15[2];
            if ( v15 == nullptr )
              goto LABEL_25;
          }
          v15 = (int *)v15[3];
        }
        while ( v15 != nullptr );
LABEL_25:
        result = -1;
        if ( v18 + 6 != v16 && v16[4] <= i )
          return v16[5];
      }
      return result;
    }
  }
  v23 = &v21;
  v24 = &v21;
  v21 = 0;
  v22 = nullptr;
  v25 = 0;
  v26[0] = -1555574575;
  v27 = 0;
  v28 = nullptr;
  v31 = 0;
  v29 = &v27;
  v30 = &v27;
  if ( dword_20D7CD4 != 0 && *(uint32_t *)(dword_20D7CD0 + 16) <= 0xA347D0D0 )
  {
    sub_8171A0(v20, 0, (int *)dword_20D7CD0, v26);
    v18 = (int *)v20[0];
    v9 = v28;
    goto LABEL_17;
  }
  goto LABEL_32;
}

// ----------------------------------------------------------------------------
// Function: sub_8176F0  (binary VA: 0x8176f0)
// Original: sub_8176F0
// ----------------------------------------------------------------------------
uint32_t * sub_8176F0(uint32_t *a1, int a2, int a3, int a4)
{
  int v4;
  uint32_t *v5;
  bool v6;
  uint32_t *v7;
  uint32_t *result;
  int *v9;
  int v10;
  uint32_t *v11;
  int v12;
  int v13;
  const char *v14;
  int *v15;
  int *v16;
  int *v17;
  int *v18;
  unsigned int v19;
  int v20;
  int v21;
  int v22;
  const char *v23;
  unsigned int i;
  int v25;
  int *v26;
  int *v27;
  int v28;
  int *v29;
  int v30;
  int v31;
  int v32;
  int *v33;
  int *v34;
  int v35;
  int v36;
  int v37;
  char v38;
  int *v39;
  int *v40;
  int *v41;
  char v42;
  int *v43;
  unsigned int v44;
  int *v45;
  int *v46;
  int *v47;
  int *v48;
  typedef int _g4_t_v49;
  typedef int _g4_t_v50;
  typedef int _g4_t_v51;
  typedef int _g4_t_v52;
  typedef uint32_t *_g4_t_v53;
  typedef size_t _g4_t_v54;
  typedef int *_g4_t_v55;
  typedef int _g4_t_v56;
  typedef int *_g4_t_v57;
  typedef int _g4_t_v58;
  typedef int _g4_t_v59;
  typedef int *_g4_t_v60;
  typedef int _g4_t_v61;
  typedef int _g4_t_v62;
  typedef int *_g4_t_v63;
  typedef int *_g4_t_v64;
  typedef int _g4_t_v65;
  typedef int _g4_t_v66;
  typedef int _g4_t_v67;
  typedef int _g4_t_v68;
  typedef int _g4_t_v69;
  typedef int _g4_t_v70;
  typedef int *_g4_t_v71;
  typedef int *_g4_t_v72;
  typedef int _g4_t_v73;
  typedef uint32_t _g4_t_v74[2];
  typedef int _g4_t_v75;
  typedef int _g4_t_v76;
  typedef int *_g4_t_v77;
  typedef int *_g4_t_v78;
  typedef int _g4_t_v79;
  typedef uint8_t _g4_t_v80[36];
  typedef uint8_t _g4_t_v81[36];
  typedef uint8_t _g4_t_v82[36];
  typedef uint8_t _g4_t_v83[48];
  enum : size_t {
    _g4_s0 = 384u,
    _g4_s1 = (12u + sizeof(_g4_t_v49)) > _g4_s0 ? (12u + sizeof(_g4_t_v49)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v50)) > _g4_s1 ? (16u + sizeof(_g4_t_v50)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v51)) > _g4_s2 ? (20u + sizeof(_g4_t_v51)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v52)) > _g4_s3 ? (20u + sizeof(_g4_t_v52)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v53)) > _g4_s4 ? (24u + sizeof(_g4_t_v53)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v54)) > _g4_s5 ? (28u + sizeof(_g4_t_v54)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v55)) > _g4_s6 ? (32u + sizeof(_g4_t_v55)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v56)) > _g4_s7 ? (36u + sizeof(_g4_t_v56)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v57)) > _g4_s8 ? (40u + sizeof(_g4_t_v57)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v58)) > _g4_s9 ? (44u + sizeof(_g4_t_v58)) : _g4_s9,
    _g4_s11 = (44u + sizeof(_g4_t_v59)) > _g4_s10 ? (44u + sizeof(_g4_t_v59)) : _g4_s10,
    _g4_s12 = (48u + sizeof(_g4_t_v60)) > _g4_s11 ? (48u + sizeof(_g4_t_v60)) : _g4_s11,
    _g4_s13 = (48u + sizeof(_g4_t_v61)) > _g4_s12 ? (48u + sizeof(_g4_t_v61)) : _g4_s12,
    _g4_s14 = (48u + sizeof(_g4_t_v62)) > _g4_s13 ? (48u + sizeof(_g4_t_v62)) : _g4_s13,
    _g4_s15 = (52u + sizeof(_g4_t_v63)) > _g4_s14 ? (52u + sizeof(_g4_t_v63)) : _g4_s14,
    _g4_s16 = (64u + sizeof(_g4_t_v64)) > _g4_s15 ? (64u + sizeof(_g4_t_v64)) : _g4_s15,
    _g4_s17 = (79u + sizeof(_g4_t_v65)) > _g4_s16 ? (79u + sizeof(_g4_t_v65)) : _g4_s16,
    _g4_s18 = (84u + sizeof(_g4_t_v66)) > _g4_s17 ? (84u + sizeof(_g4_t_v66)) : _g4_s17,
    _g4_s19 = (88u + sizeof(_g4_t_v67)) > _g4_s18 ? (88u + sizeof(_g4_t_v67)) : _g4_s18,
    _g4_s20 = (92u + sizeof(_g4_t_v68)) > _g4_s19 ? (92u + sizeof(_g4_t_v68)) : _g4_s19,
    _g4_s21 = (104u + sizeof(_g4_t_v69)) > _g4_s20 ? (104u + sizeof(_g4_t_v69)) : _g4_s20,
    _g4_s22 = (108u + sizeof(_g4_t_v70)) > _g4_s21 ? (108u + sizeof(_g4_t_v70)) : _g4_s21,
    _g4_s23 = (112u + sizeof(_g4_t_v71)) > _g4_s22 ? (112u + sizeof(_g4_t_v71)) : _g4_s22,
    _g4_s24 = (116u + sizeof(_g4_t_v72)) > _g4_s23 ? (116u + sizeof(_g4_t_v72)) : _g4_s23,
    _g4_s25 = (120u + sizeof(_g4_t_v73)) > _g4_s24 ? (120u + sizeof(_g4_t_v73)) : _g4_s24,
    _g4_s26 = (132u + sizeof(_g4_t_v74)) > _g4_s25 ? (132u + sizeof(_g4_t_v74)) : _g4_s25,
    _g4_s27 = (140u + sizeof(_g4_t_v75)) > _g4_s26 ? (140u + sizeof(_g4_t_v75)) : _g4_s26,
    _g4_s28 = (144u + sizeof(_g4_t_v76)) > _g4_s27 ? (144u + sizeof(_g4_t_v76)) : _g4_s27,
    _g4_s29 = (148u + sizeof(_g4_t_v77)) > _g4_s28 ? (148u + sizeof(_g4_t_v77)) : _g4_s28,
    _g4_s30 = (152u + sizeof(_g4_t_v78)) > _g4_s29 ? (152u + sizeof(_g4_t_v78)) : _g4_s29,
    _g4_s31 = (156u + sizeof(_g4_t_v79)) > _g4_s30 ? (156u + sizeof(_g4_t_v79)) : _g4_s30,
    _g4_s32 = (164u + sizeof(_g4_t_v80)) > _g4_s31 ? (164u + sizeof(_g4_t_v80)) : _g4_s31,
    _g4_s33 = (200u + sizeof(_g4_t_v81)) > _g4_s32 ? (200u + sizeof(_g4_t_v81)) : _g4_s32,
    _g4_s34 = (236u + sizeof(_g4_t_v82)) > _g4_s33 ? (236u + sizeof(_g4_t_v82)) : _g4_s33,
    _g4_s35 = (272u + sizeof(_g4_t_v83)) > _g4_s34 ? (272u + sizeof(_g4_t_v83)) : _g4_s34
  };
  alignas(16) uint8_t _g4_sf[_g4_s35];
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 12u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 16u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 20u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 20u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 24u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 28u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 32u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 36u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 40u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 44u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 44u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 48u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 48u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 48u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 52u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 64u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 79u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 84u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 88u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 92u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 104u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 108u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 112u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 116u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 120u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 132u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 140u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 144u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 148u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 152u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 156u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 164u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 200u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 236u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 272u);

  v4 = 0;
  if ( a2 >= 0 )
  {
    if ( a3 < 0 || (unsigned int)a2 >= a1[11] )
    {
      v6 = byte_20D2D50 == 0;
      a1[12] = 0;
      if ( !v6 )
        goto LABEL_7;
LABEL_80:
      if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
      {
        sub_7D7730(&unk_20D2D60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
        __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
      }
      goto LABEL_7;
    }
    v5 = (uint32_t *)(a1[10] + 12 * a2);
    if ( a3 < (unsigned int)((v5[1] - *v5) >> 2) )
      v4 = *(uint32_t *)(*v5 + 4 * a3);
  }
  v6 = byte_20D2D50 == 0;
  a1[12] = v4;
  if ( v6 )
    goto LABEL_80;
LABEL_7:
  v7 = nullptr;
  if ( byte_20D2D64 == 0 )
    v7 = (uint32_t *)(&unk_20D2D60);
  result = (uint32_t *)v7[39];
  v53 = result;
  if ( result == nullptr )
    return result;
  sub_819790(v80, a4);
  sub_7B5020(v53, v80);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v80);
  result = (uint32_t *)a1[12];
  if ( result == nullptr )
    return result;
  g4_std::string::construct_from_cstr(
    (int)(uintptr_t)(&v65) + 1,
    *(char **)(dword_20D9F10 + 16 * *(uint32_t *)(dword_20D9F50 + 68 * *result + 36) + 8),
    (int)(uintptr_t)(&v65));
  v9 = (int *)a1[12];
  v10 = *v9;
  v11 = (uint32_t *)(dword_20D9F50 + 68 * *v9);
  v12 = v11[14];
  v50 = *(uint32_t *)(dword_20D9F10 + 16 * v11[9] + 12);
  if ( v12 <= 0 )
  {
    v61 = v11[10];
    v59 = v11[15];
    v66 = 0;
    v68 = 0;
    v56 = 0;
    v30 = 0;
    goto LABEL_53;
  }
  v56 = 0;
  v57 = nullptr;
  v55 = nullptr;
  v58 = 0;
  v13 = dword_20D9F50;
  do
  {
    if ( v12 <= 0 )
    {
      v52 = v56;
      v11 = (uint32_t *)(v13 + 68 * v10);
      goto LABEL_44;
    }
    v14 = *(const char **)(v11[13] + 4 * v58);
    v15 = (int *)dword_20D7CC8;
    if ( dword_20D7CC8 == 0 )
      goto LABEL_62;
    v16 = (int *)(&dword_20D7CC4);
    v17 = (int *)dword_20D7CC8;
    do
    {
      while ( (unsigned int)v17[4] > 0xA347D0D0 )
      {
        v16 = v17;
        v17 = (int *)v17[2];
        if ( v17 == nullptr )
          goto LABEL_19;
      }
      v17 = (int *)v17[3];
    }
    while ( v17 != nullptr );
LABEL_19:
    v60 = v16;
    if ( v16 == (int *)(uintptr_t)(&dword_20D7CC4) )
    {
LABEL_62:
      v69 = 0;
      v71 = &v69;
      v72 = &v69;
      v70 = 0;
      v73 = 0;
      v74[0] = -1555574575;
      v75 = 0;
      v76 = 0;
      v79 = 0;
      v77 = &v75;
      v78 = &v75;
      if ( dword_20D7CD4 != 0 )
      {
        v20 = dword_20D7CD0;
        if ( *(uint32_t *)(dword_20D7CD0 + 16) <= 0xA347D0D0 )
        {
LABEL_76:
          sub_8171A0(v20, v74);
LABEL_77:
          v60 = v64;
          v21 = v76;
          goto LABEL_27;
        }
      }
      if ( dword_20D7CC8 != 0 )
      {
        do
        {
          while ( 1 )
          {
            v18 = (int *)v15[4];
            v39 = v15;
            if ( (unsigned int)(uintptr_t)(v18) <= 0xA347D0D1 )
              break;
            v15 = (int *)v15[2];
            v38 = 1;
            if ( v15 == nullptr )
              goto LABEL_69;
          }
          v15 = (int *)v15[3];
          v38 = 0;
        }
        while ( v15 != nullptr );
LABEL_69:
        v60 = v39;
        v15 = v39;
        if ( v38 == 0 )
        {
LABEL_70:
          v21 = 0;
          if ( (unsigned int)(uintptr_t)(v18) <= 0xA347D0D0 )
            goto LABEL_71;
          goto LABEL_27;
        }
      }
      else
      {
        v60 = (int *)(&dword_20D7CC4);
      }
      v40 = v60;
      if ( (int *)dword_20D7CCC != v60 )
      {
        v15 = v60;
        v48 = (int *)sub_19048F0(v60);
        v18 = (int *)v48[4];
        v21 = 0;
        v60 = v48;
        if ( (unsigned int)(uintptr_t)(v18) > 0xA347D0D0 )
          goto LABEL_27;
LABEL_71:
        sub_8171A0(v15, v74);
LABEL_26:
        v18 = (int *)(v74);
        v60 = v64;
        v21 = v76;
        goto LABEL_27;
      }
LABEL_109:
      sub_8171A0(v40, v74);
      goto LABEL_26;
    }
    if ( (unsigned int)v16[4] <= 0xA347D0D1 )
      goto LABEL_28;
    v18 = v16;
    v73 = 0;
    v72 = &v69;
    v71 = &v69;
    v79 = 0;
    v77 = &v75;
    v78 = &v75;
    v19 = v16[4];
    v69 = 0;
    v70 = 0;
    v74[0] = -1555574575;
    v75 = 0;
    v76 = 0;
    if ( v19 <= 0xA347D0D1 )
    {
      v21 = 0;
      if ( v19 > 0xA347D0D0 )
        goto LABEL_27;
      v40 = v60;
      if ( v60 != (int *)dword_20D7CD0 )
      {
        v20 = sub_19048E0(v60);
        if ( *(uint32_t *)(v20 + 16) <= 0xA347D0D1 )
        {
          sub_8172C0();
          v18 = (int *)(v74);
          v60 = v63;
          v21 = v76;
          goto LABEL_27;
        }
        v40 = v60;
        if ( v60[3] != 0 )
          goto LABEL_76;
      }
      goto LABEL_109;
    }
    v51 = dword_20D7CCC;
    if ( v16 == (int *)dword_20D7CCC )
    {
      sub_8171A0(v16, v74);
      goto LABEL_77;
    }
    v20 = sub_1904940(v16);
    if ( *(uint32_t *)(v20 + 16) <= 0xA347D0D0 )
    {
      if ( *(uint32_t *)(v20 + 12) != 0 )
      {
        sub_8171A0(v60, v74);
        goto LABEL_26;
      }
      goto LABEL_76;
    }
    while ( 1 )
    {
      v18 = (int *)v15[4];
      if ( (unsigned int)(uintptr_t)(v18) <= 0xA347D0D1 )
        break;
      v41 = (int *)v15[2];
      v42 = 1;
      if ( v41 == nullptr )
        goto LABEL_88;
LABEL_85:
      v15 = v41;
    }
    v41 = (int *)v15[3];
    v42 = 0;
    if ( v41 != nullptr )
      goto LABEL_85;
LABEL_88:
    v60 = v15;
    if ( v42 == 0 )
      goto LABEL_70;
    if ( (int *)v51 == v15 )
    {
      sub_8171A0(v51, v74);
      goto LABEL_77;
    }
    v43 = (int *)sub_19048F0(v15);
    v18 = (int *)v43[4];
    v21 = 0;
    v60 = v43;
    if ( (unsigned int)(uintptr_t)(v18) <= 0xA347D0D0 )
      goto LABEL_71;
LABEL_27:
    sub_7F5A60(v18, v21);
    sub_7F5A60(v22, v70);
LABEL_28:
    v23 = &v14[strlen(v14)];
    for ( i = 0; v14 != v23; i ^= (i << 6) + ((unsigned int)(i) >> 2) - 1640531527 + v25 )
      v25 = *v14++;
    v26 = (int *)v60[7];
    v27 = v60 + 6;
    if ( v26 == nullptr )
    {
LABEL_42:
      v13 = dword_20D9F50;
      v29 = (int *)a1[12];
      goto LABEL_43;
    }
    do
    {
      while ( i <= v26[4] )
      {
        v27 = v26;
        v26 = (int *)v26[2];
        if ( v26 == nullptr )
          goto LABEL_35;
      }
      v26 = (int *)v26[3];
    }
    while ( v26 != nullptr );
LABEL_35:
    if ( v60 + 6 == v27 || i < v27[4] || (v28 = v27[5]) < 0 )
    {
      v13 = dword_20D9F50;
      v29 = (int *)a1[12];
LABEL_43:
      v10 = *v29;
      v11 = (uint32_t *)(v13 + 68 * v10);
      v12 = v11[14];
      v52 = v56;
    }
    else
    {
      if ( v55 != v57 )
      {
        if ( v57 != nullptr )
          *v57 = v28;
        ++v57;
        goto LABEL_42;
      }
      v44 = ((int)(uintptr_t)(v55) - v56) >> 2;
      v54 = 4;
      if ( v44 != 0 )
      {
        if ( v44 > 2 * v44 || 2 * v44 > 0x3FFFFFFF )
          v54 = 0xFFFFFFFC;
        else
          v54 = 8 * v44;
      }
      v62 = sub_4EB830(v54);
      v52 = v62;
      v57 = (int *)(v62 + 4);
      v45 = (int *)(v62 + 4 * (((int)(uintptr_t)(v55) - v56) >> 2));
      if ( v45 != nullptr )
        *v45 = v28;
      if ( (int *)v56 != v55 )
      {
        v46 = (int *)v56;
        v47 = (int *)v62;
        do
        {
          if ( v47 != nullptr )
            *v47 = *v46;
          ++v46;
          ++v47;
        }
        while ( v46 != v55 );
        v57 = (int *)(v62 + 4 * (((unsigned int)(uintptr_t)(v46) - v56 - 4) >> 2) + 8);
      }
      if ( v56 != 0 )
        sub_4EB870(v56);
      v55 = (int *)(v54 + v62);
      v13 = dword_20D9F50;
      v56 = v62;
      v10 = *(uint32_t *)a1[12];
      v11 = (uint32_t *)(dword_20D9F50 + 68 * v10);
      v12 = v11[14];
    }
LABEL_44:
    ++v58;
  }
  while ( v12 > v58 );
  v30 = 0;
  v31 = ((int)(uintptr_t)(v57) - v52) >> 2;
  v61 = v11[10];
  v59 = v11[15];
  v66 = 0;
  v67 = 0;
  v32 = 4 * v31;
  v68 = 0;
  if ( v31 != 0 )
    v30 = sub_4EB830(4 * v31);
  v33 = (int *)v56;
  v66 = v30;
  v67 = v30;
  v68 = v30 + v32;
  if ( v57 == (int *)v56 )
  {
    v9 = (int *)a1[12];
  }
  else
  {
    v34 = (int *)v30;
    do
    {
      if ( v34 != nullptr )
        *v34 = *v33;
      ++v33;
      ++v34;
    }
    while ( v57 != v33 );
    v9 = (int *)a1[12];
    v30 += 4 * (((unsigned int)(uintptr_t)(v57) - v56 - 4) >> 2) + 4;
  }
LABEL_53:
  v67 = v30;
  v35 = dword_20D9F50 + 68 * *v9;
  v36 = *(uint32_t *)(v35 + 44);
  v49 = *(uint32_t *)(v35 + 48);
  sub_819790(v81, a4);
  sub_7D8100(v53, v81, (char *)&v65 + 1, v36, v49, &v66, v59, v61);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v81);
  if ( v66 != 0 )
    sub_4EB870(v66);
  sub_819790(v82, a4);
  v37 = (int)(uintptr_t)(sub_794D20(v53, v82));
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v82);
  if ( v37 != 0 )
  {
    sub_819790(v83, a4);
    *(uint32_t *)((uint8_t *)(sub_794D20(v53, v83)) + 52) = v50;
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v83);
  }
  if ( v56 != 0 )
    sub_4EB870(v56);
  return (g4_std::string::Destroy((char *)&v65 + 1), (uint32_t *)0);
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
  typedef int *_g4_t_v11;
  typedef uint32_t _g4_t_v12[8];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (8u + sizeof(_g4_t_v11)) > _g4_s0 ? (8u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v12)) > _g4_s1 ? (12u + sizeof(_g4_t_v12)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);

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
long double sub_8182E0(int a1, char *s, char a3)
{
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
// Function: nullsub_274  (binary VA: 0x8186b8)
// Original: nullsub_274
// ----------------------------------------------------------------------------
void nullsub_274()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_275  (binary VA: 0x8186c8)
// Original: nullsub_275
// ----------------------------------------------------------------------------
void nullsub_275()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_8186D0  (binary VA: 0x8186d0)
// Original: sub_8186D0
// ----------------------------------------------------------------------------
int sub_8186D0(int a1)
{
  return *(uint32_t *)(a1 + 8) & 1;
}

// ----------------------------------------------------------------------------
// Function: sub_8186E0  (binary VA: 0x8186e0)
// Original: sub_8186E0
// ----------------------------------------------------------------------------
bool sub_8186E0(int a1)
{
  return (*(uint8_t *)(a1 + 8) & 0x10) != 0;
}

// ----------------------------------------------------------------------------
// Function: sub_8186F0  (binary VA: 0x8186f0)
// Original: sub_8186F0
// ----------------------------------------------------------------------------
bool sub_8186F0(int a1)
{
  return (*(uint8_t *)(a1 + 8) & 0x40) != 0;
}

// ----------------------------------------------------------------------------
// Function: nullsub_276  (binary VA: 0x818708)
// Original: nullsub_276
// ----------------------------------------------------------------------------
void nullsub_276()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_818710  (binary VA: 0x818710)
// Original: sub_818710
// ----------------------------------------------------------------------------
int sub_818710(int a1)
{
  return sub_818720(a1 - 4);
}

// ----------------------------------------------------------------------------
// Function: sub_818720  (binary VA: 0x818720)
// Original: sub_818720
// ----------------------------------------------------------------------------
bool sub_818720(int a1)
{
  return (*(uint8_t *)(a1 + 8) & 2) != 0;
}

// ----------------------------------------------------------------------------
// Function: sub_818730  (binary VA: 0x818730)
// Original: sub_818730
// ----------------------------------------------------------------------------
int sub_818730(int a1, char a2)
{
  int result;

  result = a1;
  if ( a2 != 0 )
    *(uint32_t *)(a1 + 8) |= 2u;
  else
    *(uint32_t *)(a1 + 8) &= ~2u;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_818750  (binary VA: 0x818750)
// Original: sub_818750
// ----------------------------------------------------------------------------
int sub_818750()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: nullsub_277  (binary VA: 0x818768)
// Original: nullsub_277
// ----------------------------------------------------------------------------
void nullsub_277()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_278  (binary VA: 0x818778)
// Original: nullsub_278
// ----------------------------------------------------------------------------
void nullsub_278()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_279  (binary VA: 0x818788)
// Original: nullsub_279
// ----------------------------------------------------------------------------
void nullsub_279()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_280  (binary VA: 0x818798)
// Original: nullsub_280
// ----------------------------------------------------------------------------
void nullsub_280()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_281  (binary VA: 0x8187a8)
// Original: nullsub_281
// ----------------------------------------------------------------------------
void nullsub_281()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_282  (binary VA: 0x8187b8)
// Original: nullsub_282
// ----------------------------------------------------------------------------
void nullsub_282()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_283  (binary VA: 0x8187c8)
// Original: nullsub_283
// ----------------------------------------------------------------------------
void nullsub_283()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_284  (binary VA: 0x8187d8)
// Original: nullsub_284
// ----------------------------------------------------------------------------
void nullsub_284()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_8187E0  (binary VA: 0x8187e0)
// Original: sub_8187E0
// ----------------------------------------------------------------------------
uint32_t * sub_8187E0(uint32_t *a1, int a2, int a3, int a4)
{
  *a1 = a3;
  a1[1] = a4;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_818810  (binary VA: 0x818810)
// Original: sub_818810
// ----------------------------------------------------------------------------
uint32_t * sub_818810(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_205B6A8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_818830  (binary VA: 0x818830)
// Original: sub_818830
// ----------------------------------------------------------------------------
uint32_t * sub_818830(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204B178);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_818850  (binary VA: 0x818850)
// Original: sub_818850
// ----------------------------------------------------------------------------
uint32_t * sub_818850(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204B178);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_818870  (binary VA: 0x818870)
// Original: sub_818870
// ----------------------------------------------------------------------------
uint32_t * sub_818870(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204B178);
  return a1;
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
  a1[1] = *a3;
  a1[2] = a3[1];
  a1[3] = a3[2];
  a1[4] = a3[3];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_818960  (binary VA: 0x818960)
// Original: sub_818960
// ----------------------------------------------------------------------------
uint32_t * sub_818960(uint32_t *a1, uint32_t *a2)
{
  int v3;

  *a1 = a2[1];
  a1[1] = a2[2];
  v3 = a2[4];
  a1[2] = a2[3];
  a1[3] = v3;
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
  a1[1] = *a3;
  a1[2] = a3[1];
  a1[3] = a3[2];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_8189C0  (binary VA: 0x8189c0)
// Original: sub_8189C0
// ----------------------------------------------------------------------------
uint32_t * sub_8189C0(uint32_t *a1, uint32_t *a2)
{
  *a1 = a2[1];
  a1[1] = a2[2];
  a1[2] = a2[3];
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
  *(uint32_t *)(a1 + 4) = *a3;
  *(uint32_t *)(a1 + 8) = a3[1];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_818A10  (binary VA: 0x818a10)
// Original: sub_818A10
// ----------------------------------------------------------------------------
uint32_t * sub_818A10(uint32_t *a1, int a2)
{
  *a1 = *(uint32_t *)(a2 + 4);
  a1[1] = *(uint32_t *)(a2 + 8);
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
  *(uint32_t *)(a1 + 4) = *a3;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_818A50  (binary VA: 0x818a50)
// Original: sub_818A50
// ----------------------------------------------------------------------------
long double sub_818A50(int a1)
{
  return *(float *)(a1 + 4);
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
// Function: sub_818A70  (binary VA: 0x818a70)
// Original: sub_818A70
// ----------------------------------------------------------------------------
void sub_818A70(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204B178);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_818AA0  (binary VA: 0x818aa0)
// Original: sub_818AA0
// ----------------------------------------------------------------------------
void sub_818AA0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204B178);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_818AD0  (binary VA: 0x818ad0)
// Original: sub_818AD0
// ----------------------------------------------------------------------------
void sub_818AD0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204B178);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_818B00  (binary VA: 0x818b00)
// Original: sub_818B00
// ----------------------------------------------------------------------------
void sub_818B00(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_205B6A8);
  opDelete(a1);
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
  int v3;
  int v4;
  int v5;
  __m128 v6;
  __m128 v7;
  __m128 v8;
  __m128 v9;
  __m128 v10;
  __m128 v11;
  __m128 v13;
  __m128 v14;
  v3 = *(uint32_t *)(a2 + 12);
  v4 = a2 + 8;
  while ( v3 != 0 )
  {
    while ( (float)(a3 + 0.000001f) < *(float *)(v3 + 16) )
    {
      v4 = v3;
      v3 = *(uint32_t *)(v3 + 8);
      if ( v3 == 0 )
        goto LABEL_5;
    }
    v3 = *(uint32_t *)(v3 + 12);
  }
LABEL_5:
  v5 = sub_1904940(v4);
  if ( a2 + 8 == v5 )
  {
    *(uint32_t *)a1 = *(uint32_t *)(v4 + 20);
    *(uint32_t *)(a1 + 4) = *(uint32_t *)(v4 + 24);
    *(uint32_t *)(a1 + 8) = *(uint32_t *)(v4 + 28);
    *(uint32_t *)(a1 + 12) = *(uint32_t *)(v4 + 32);
    return a1;
  }
  else if ( a2 + 8 == v4
         || (g4_m128_raw(v6) = *(unsigned int *)(v5 + 16),
g4_m128_raw(v7) = *(unsigned int *)(v4 + 16),
g4_m128_lane<float>(v6, 0) ==g4_m128_lane<float>(v7, 0)) )
  {
    *(uint32_t *)a1 = *(uint32_t *)(v5 + 20);
    *(uint32_t *)(a1 + 4) = *(uint32_t *)(v5 + 24);
    *(uint32_t *)(a1 + 8) = *(uint32_t *)(v5 + 28);
    *(uint32_t *)(a1 + 12) = *(uint32_t *)(v5 + 32);
    return a1;
  }
  else
  {
    v8 = _mm_shuffle_ps(v6, v6, 0);
    v9 = _mm_sub_ps(_mm_shuffle_ps(g4_m128_from<__m128>(LODWORD(a3)), g4_m128_from<__m128>(LODWORD(a3)), 0), v8);
    v10 = _mm_sub_ps(_mm_shuffle_ps(v7, v7, 0), v8);
    v11 = _mm_loadh_ps((const double *)(v5 + 28));
    v13 = _mm_div_ps(v9, v10);
    v14 = _mm_add_ps(
            _mm_mul_ps(_mm_sub_ps(G4_BITCAST<__m128>(xmmword_1C7C2E0), v13), v11),
            _mm_mul_ps(_mm_loadh_ps((const double *)(v4 + 28)), v13));
    _mm_storel_ps((double *)a1, v14);
    _mm_storeh_ps((double *)(a1 + 8), v14);
    return a1;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_818D50  (binary VA: 0x818d50)
// Original: sub_818D50
// ----------------------------------------------------------------------------
float * sub_818D50(float *a1, int a2, float a3)
{
  float *v3;
  int v4;
  float *v5;
  float *v6;
  float v7; // xmm1_4
  float v8; // xmm2_4
  float v9; // xmm0_4
  float v10; // xmm1_4
  float v11; // xmm5_4
  float v12; // xmm4_4
  float v13; // xmm0_4
  float v14; // xmm3_4
  float v15; // xmm2_4
  float v16; // xmm1_4

  v3 = (float *)(a2 + 8);
  v4 = *(uint32_t *)(a2 + 12);
  v5 = (float *)(a2 + 8);
  while ( v4 != 0 )
  {
    while ( (float)(a3 + 0.000001f) < *(float *)(v4 + 16) )
    {
      v5 = (float *)v4;
      v4 = *(uint32_t *)(v4 + 8);
      if ( v4 == 0 )
        goto LABEL_5;
    }
    v4 = *(uint32_t *)(v4 + 12);
  }
LABEL_5:
  v6 = (float *)sub_1904940(v5);
  if ( v3 == v6 )
  {
    *a1 = v5[5];
    a1[1] = v5[6];
    a1[2] = v5[7];
    return a1;
  }
  else if ( v3 == v5 || (v7 = v6[4], v8 = v5[4], v7 == v8) )
  {
    *a1 = v6[5];
    a1[1] = v6[6];
    a1[2] = v6[7];
    return a1;
  }
  else
  {
    v9 = (float)(a3 - v7) / (float)(v8 - v7);
    v10 = 1.0 - v9;
    v11 = v5[6] * v9;
    v12 = v5[7] * v9;
    v13 = v9 * v5[5];
    v14 = v6[6] * v10;
    v15 = v6[7] * v10;
    v16 = v10 * v6[5];
    a1[1] = v14 + v11;
    a1[2] = v15 + v12;
    *a1 = v16 + v13;
    return a1;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_818E90  (binary VA: 0x818e90)
// Original: sub_818E90
// ----------------------------------------------------------------------------
float * sub_818E90(float *a1, int a2, float a3)
{
  float *v3;
  int v4;
  float *v5;
  float *v6;
  float v7; // xmm1_4
  float v8; // xmm2_4
  float v9; // xmm0_4
  float v10; // xmm1_4
  float v11; // xmm3_4
  float v12; // xmm0_4
  float v13; // xmm2_4
  float v14; // xmm1_4

  v3 = (float *)(a2 + 8);
  v4 = *(uint32_t *)(a2 + 12);
  v5 = (float *)(a2 + 8);
  while ( v4 != 0 )
  {
    while ( (float)(a3 + 0.000001f) < *(float *)(v4 + 16) )
    {
      v5 = (float *)v4;
      v4 = *(uint32_t *)(v4 + 8);
      if ( v4 == 0 )
        goto LABEL_5;
    }
    v4 = *(uint32_t *)(v4 + 12);
  }
LABEL_5:
  v6 = (float *)sub_1904940(v5);
  if ( v3 == v6 )
  {
    *a1 = v5[5];
    a1[1] = v5[6];
    return a1;
  }
  else if ( v3 == v5 || (v7 = v6[4], v8 = v5[4], v7 == v8) )
  {
    *a1 = v6[5];
    a1[1] = v6[6];
    return a1;
  }
  else
  {
    v9 = (float)(a3 - v7) / (float)(v8 - v7);
    v10 = 1.0 - v9;
    v11 = v5[6] * v9;
    v12 = v9 * v5[5];
    v13 = v6[6] * v10;
    v14 = v10 * v6[5];
    a1[1] = v13 + v11;
    *a1 = v14 + v12;
    return a1;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_818FA0  (binary VA: 0x818fa0)
// Original: sub_818FA0
// ----------------------------------------------------------------------------
long double sub_818FA0(int a1, float a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  float v6; // xmm0_4
  float v7; // xmm1_4

  v2 = a1 + 8;
  v3 = *(uint32_t *)(a1 + 12);
  v4 = a1 + 8;
  while ( v3 != 0 )
  {
    while ( (float)(a2 + 0.000001f) < *(float *)(v3 + 16) )
    {
      v4 = v3;
      v3 = *(uint32_t *)(v3 + 8);
      if ( v3 == 0 )
        goto LABEL_5;
    }
    v3 = *(uint32_t *)(v3 + 12);
  }
LABEL_5:
  v5 = sub_1904940(v4);
  if ( v2 == v5 )
  {
    return *(float *)(v4 + 20);
  }
  else
  {
    if ( v2 == v4 )
      return *(float *)(v5 + 20);
    v6 = *(float *)(v5 + 16);
    v7 = *(float *)(v4 + 16);
    if ( v6 == v7 )
      return *(float *)(v5 + 20);
    else
      return (float)((float)(*(float *)(v4 + 20) * (float)((float)(a2 - v6) / (float)(v7 - v6)))
                   + (float)((float)(1.0 - (float)((float)(a2 - v6) / (float)(v7 - v6))) * *(float *)(v5 + 20)));
  }
}

// ----------------------------------------------------------------------------
// Function: sub_819060  (binary VA: 0x819060)
// Original: sub_819060
// ----------------------------------------------------------------------------
int sub_819060(uint32_t *a1, float a2, uint32_t *a3)
{
  int v3;
  uint32_t *v4;
  int result;
  bool v6;
  int v7;
  int v8;
  int v9;
  int v10;
  float v11; // xmm1_4
  int v12;
  int v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef uint32_t *_g4_t_v18;
  typedef char _g4_t_v19;
  typedef uint32_t _g4_t_v20[3];
  typedef int _g4_t_v21;
  typedef float _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (8u + sizeof(_g4_t_v14)) > _g4_s0 ? (8u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (40u + sizeof(_g4_t_v15)) > _g4_s1 ? (40u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (40u + sizeof(_g4_t_v16)) > _g4_s2 ? (40u + sizeof(_g4_t_v16)) : _g4_s2,
    _g4_s4 = (40u + sizeof(_g4_t_v17)) > _g4_s3 ? (40u + sizeof(_g4_t_v17)) : _g4_s3,
    _g4_s5 = (44u + sizeof(_g4_t_v18)) > _g4_s4 ? (44u + sizeof(_g4_t_v18)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v19)) > _g4_s5 ? (44u + sizeof(_g4_t_v19)) : _g4_s5,
    _g4_s7 = (48u + sizeof(_g4_t_v20)) > _g4_s6 ? (48u + sizeof(_g4_t_v20)) : _g4_s6,
    _g4_s8 = (60u + sizeof(_g4_t_v21)) > _g4_s7 ? (60u + sizeof(_g4_t_v21)) : _g4_s7,
    _g4_s9 = (64u + sizeof(_g4_t_v22)) > _g4_s8 ? (64u + sizeof(_g4_t_v22)) : _g4_s8,
    _g4_s10 = (68u + sizeof(_g4_t_v23)) > _g4_s9 ? (68u + sizeof(_g4_t_v23)) : _g4_s9,
    _g4_s11 = (72u + sizeof(_g4_t_v24)) > _g4_s10 ? (72u + sizeof(_g4_t_v24)) : _g4_s10
  };
  alignas(16) uint8_t _g4_sf[_g4_s11];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 8u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 40u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 40u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 40u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 44u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 44u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 48u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 60u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 64u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 68u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 72u);

  v3 = a1[3];
  v4 = a1 + 2;
  if ( v3 == 0 )
    goto LABEL_15;
  result = (int)(uintptr_t)(a1 + 2);
  do
  {
    while ( a2 <= *(float *)(v3 + 16) )
    {
      result = v3;
      v3 = *(uint32_t *)(v3 + 8);
      if ( v3 == 0 )
        goto LABEL_6;
    }
    v3 = *(uint32_t *)(v3 + 12);
  }
  while ( v3 != 0 );
LABEL_6:
  v14 = result;
  if ( v4 == (uint32_t *)result )
  {
LABEL_15:
    v9 = a1[6];
    v23 = 0;
    v24 = 0;
    v22 = a2;
    if ( v9 != 0 && (v10 = a1[5], v11 = *(float *)(v10 + 16), a2 > v11) )
    {
      v19 = 1;
      if ( v4 != (uint32_t *)v10 )
        v19 = v11 > a2;
      v16 = a1[5];
      v12 = opNew(0x1Cu);
      v13 = v16;
      if ( v12 != -16 )
      {
        *(float *)(v12 + 16) = v22;
        *(uint32_t *)(v12 + 20) = v23;
        *(uint32_t *)(v12 + 24) = v24;
      }
      v17 = v12;
      sub_1904970(v19, v12, v13, a1 + 2);
      ++a1[6];
      result = v17;
    }
    else
    {
      sub_7F83D0((int)(uintptr_t)(v20), a1 + 1, &v22);
      result = v20[0];
    }
  }
  else if ( a2 < *(float *)(result + 16) )
  {
    v6 = a1[4] == result;
    v22 = a2;
    v23 = 0;
    v24 = 0;
    v18 = a1 + 1;
    if ( v6 )
    {
      sub_7F5560(&v21, (int)(uintptr_t)(v18), result, result, (int)(uintptr_t)(&v22));
      result = v21;
    }
    else
    {
      v7 = sub_1904940(result);
      if ( a2 <= *(float *)(v7 + 16) )
      {
        sub_7F83D0((int)(uintptr_t)(v20), v18, &v22);
        result = v20[0];
      }
      else if ( *(uint32_t *)(v7 + 12) != 0 )
      {
        v8 = opNew(0x1Cu);
        if ( v8 != -16 )
        {
          *(float *)(v8 + 16) = v22;
          *(uint32_t *)(v8 + 20) = v23;
          *(uint32_t *)(v8 + 24) = v24;
        }
        v15 = v8;
        sub_1904970(1, v8, v14, a1 + 2);
        ++a1[6];
        result = v15;
      }
      else
      {
        sub_7F5560(&v21, (int)(uintptr_t)(v18), 0, v7, (int)(uintptr_t)(&v22));
        result = v21;
      }
    }
  }
  *(uint32_t *)(result + 20) = *a3;
  *(uint32_t *)(result + 24) = a3[1];
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_8192D0  (binary VA: 0x8192d0)
// Original: sub_8192D0
// ----------------------------------------------------------------------------
int sub_8192D0(uint32_t *a1, float a2, int *a3)
{
  uint32_t *v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int result;
  int v10;
  int v11;
  float v12; // xmm1_4
  char v13; // si
  int v14;
  typedef uint32_t *_g4_t_v15;
  typedef int _g4_t_v16;
  typedef uint32_t _g4_t_v17[3];
  typedef int _g4_t_v18;
  typedef float _g4_t_v19;
  typedef int _g4_t_v20;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v15)) > _g4_s0 ? (12u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v16)) > _g4_s1 ? (12u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v17)) > _g4_s2 ? (16u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v18)) > _g4_s3 ? (28u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v19)) > _g4_s4 ? (32u + sizeof(_g4_t_v19)) : _g4_s4,
    _g4_s6 = (36u + sizeof(_g4_t_v20)) > _g4_s5 ? (36u + sizeof(_g4_t_v20)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 12u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 12u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 16u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 28u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 32u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 36u);

  v3 = a1 + 2;
  v4 = a1[3];
  if ( v4 == 0 )
    goto LABEL_15;
  v5 = (int)(uintptr_t)(a1 + 2);
  do
  {
    while ( a2 <= *(float *)(v4 + 16) )
    {
      v5 = v4;
      v4 = *(uint32_t *)(v4 + 8);
      if ( v4 == 0 )
        goto LABEL_6;
    }
    v4 = *(uint32_t *)(v4 + 12);
  }
  while ( v4 != 0 );
LABEL_6:
  v6 = v5;
  if ( v3 == (uint32_t *)v5 )
  {
LABEL_15:
    v10 = a1[6];
    v20 = 0;
    v19 = a2;
    if ( v10 != 0 && (v11 = a1[5], v12 = *(float *)(v11 + 16), v16 = v11, a2 > v12) )
    {
      v13 = 1;
      if ( v3 != (uint32_t *)v11 )
        v13 = v12 > a2;
      v5 = opNew(0x18u);
      if ( v5 != -16 )
      {
        v14 = v20;
        *(float *)(v5 + 16) = v19;
        *(uint32_t *)(v5 + 20) = v14;
      }
      sub_1904970(v13, v5, v16, a1 + 2);
      ++a1[6];
    }
    else
    {
      sub_7F8290((int)(uintptr_t)(v17), a1 + 1, &v19);
      v5 = v17[0];
    }
  }
  else if ( a2 < *(float *)(v5 + 16) )
  {
    v20 = 0;
    v15 = a1 + 1;
    v19 = a2;
    if ( a1[4] == v5 )
    {
      sub_7F5630(&v18, (int)(uintptr_t)(v15), v5, v5, (int)(uintptr_t)(&v19));
      v5 = v18;
    }
    else
    {
      v7 = sub_1904940(v5);
      if ( a2 <= *(float *)(v7 + 16) )
      {
        sub_7F8290((int)(uintptr_t)(v17), v15, &v19);
        v5 = v17[0];
      }
      else if ( *(uint32_t *)(v7 + 12) != 0 )
      {
        v5 = opNew(0x18u);
        if ( v5 != -16 )
        {
          v8 = v20;
          *(float *)(v5 + 16) = v19;
          *(uint32_t *)(v5 + 20) = v8;
        }
        sub_1904970(1, v5, v6, a1 + 2);
        ++a1[6];
      }
      else
      {
        sub_7F5630(&v18, (int)(uintptr_t)(v15), 0, v7, (int)(uintptr_t)(&v19));
        v5 = v18;
      }
    }
  }
  result = *a3;
  *(uint32_t *)(v5 + 20) = *a3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_819500  (binary VA: 0x819500)
// Original: sub_819500
// ----------------------------------------------------------------------------
int sub_819500(uint32_t *a1, float a2, uint32_t *a3)
{
  int v3;
  uint32_t *v4;
  int result;
  bool v6;
  int v7;
  int v8;
  int v9;
  int v10;
  float v11; // xmm1_4
  int v12;
  int v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef uint32_t *_g4_t_v18;
  typedef char _g4_t_v19;
  typedef uint32_t _g4_t_v20[3];
  typedef int _g4_t_v21;
  typedef float _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (8u + sizeof(_g4_t_v14)) > _g4_s0 ? (8u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (40u + sizeof(_g4_t_v15)) > _g4_s1 ? (40u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (40u + sizeof(_g4_t_v16)) > _g4_s2 ? (40u + sizeof(_g4_t_v16)) : _g4_s2,
    _g4_s4 = (40u + sizeof(_g4_t_v17)) > _g4_s3 ? (40u + sizeof(_g4_t_v17)) : _g4_s3,
    _g4_s5 = (44u + sizeof(_g4_t_v18)) > _g4_s4 ? (44u + sizeof(_g4_t_v18)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v19)) > _g4_s5 ? (44u + sizeof(_g4_t_v19)) : _g4_s5,
    _g4_s7 = (48u + sizeof(_g4_t_v20)) > _g4_s6 ? (48u + sizeof(_g4_t_v20)) : _g4_s6,
    _g4_s8 = (60u + sizeof(_g4_t_v21)) > _g4_s7 ? (60u + sizeof(_g4_t_v21)) : _g4_s7,
    _g4_s9 = (64u + sizeof(_g4_t_v22)) > _g4_s8 ? (64u + sizeof(_g4_t_v22)) : _g4_s8,
    _g4_s10 = (68u + sizeof(_g4_t_v23)) > _g4_s9 ? (68u + sizeof(_g4_t_v23)) : _g4_s9,
    _g4_s11 = (72u + sizeof(_g4_t_v24)) > _g4_s10 ? (72u + sizeof(_g4_t_v24)) : _g4_s10,
    _g4_s12 = (76u + sizeof(_g4_t_v25)) > _g4_s11 ? (76u + sizeof(_g4_t_v25)) : _g4_s11
  };
  alignas(16) uint8_t _g4_sf[_g4_s12];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 8u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 40u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 40u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 40u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 44u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 44u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 48u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 60u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 64u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 68u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 72u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 76u);

  v3 = a1[3];
  v4 = a1 + 2;
  if ( v3 == 0 )
    goto LABEL_15;
  result = (int)(uintptr_t)(a1 + 2);
  do
  {
    while ( a2 <= *(float *)(v3 + 16) )
    {
      result = v3;
      v3 = *(uint32_t *)(v3 + 8);
      if ( v3 == 0 )
        goto LABEL_6;
    }
    v3 = *(uint32_t *)(v3 + 12);
  }
  while ( v3 != 0 );
LABEL_6:
  v14 = result;
  if ( v4 == (uint32_t *)result )
  {
LABEL_15:
    v9 = a1[6];
    v23 = 0;
    v24 = 0;
    v22 = a2;
    v25 = 0;
    if ( v9 != 0 && (v10 = a1[5], v11 = *(float *)(v10 + 16), a2 > v11) )
    {
      v19 = 1;
      if ( v4 != (uint32_t *)v10 )
        v19 = v11 > a2;
      v16 = a1[5];
      v12 = opNew(0x20u);
      v13 = v16;
      if ( v12 != -16 )
      {
        *(float *)(v12 + 16) = v22;
        *(uint32_t *)(v12 + 20) = v23;
        *(uint32_t *)(v12 + 24) = v24;
        *(uint32_t *)(v12 + 28) = v25;
      }
      v17 = v12;
      sub_1904970(v19, v12, v13, a1 + 2);
      ++a1[6];
      result = v17;
    }
    else
    {
      sub_7F86C0((int)(uintptr_t)(v20), a1 + 1, &v22);
      result = v20[0];
    }
  }
  else if ( a2 < *(float *)(result + 16) )
  {
    v6 = a1[4] == result;
    v22 = a2;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v18 = a1 + 1;
    if ( v6 )
    {
      sub_7F5480(&v21, (int)(uintptr_t)(v18), result, result, (int)(uintptr_t)(&v22));
      result = v21;
    }
    else
    {
      v7 = sub_1904940(result);
      if ( a2 <= *(float *)(v7 + 16) )
      {
        sub_7F86C0((int)(uintptr_t)(v20), v18, &v22);
        result = v20[0];
      }
      else if ( *(uint32_t *)(v7 + 12) != 0 )
      {
        v8 = opNew(0x20u);
        if ( v8 != -16 )
        {
          *(float *)(v8 + 16) = v22;
          *(uint32_t *)(v8 + 20) = v23;
          *(uint32_t *)(v8 + 24) = v24;
          *(uint32_t *)(v8 + 28) = v25;
        }
        v15 = v8;
        sub_1904970(1, v8, v14, a1 + 2);
        ++a1[6];
        result = v15;
      }
      else
      {
        sub_7F5480(&v21, (int)(uintptr_t)(v18), 0, v7, (int)(uintptr_t)(&v22));
        result = v21;
      }
    }
  }
  *(uint32_t *)(result + 20) = *a3;
  *(uint32_t *)(result + 24) = a3[1];
  *(uint32_t *)(result + 28) = a3[2];
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_819790  (binary VA: 0x819790)
// Original: sub_819790
// ----------------------------------------------------------------------------
int sub_819790(int a1, int a2)
{
  int v2;
  uint16_t *v3;
  int v4;
  char v5;
  int v6;
  gameswf::Self *v7;
  char *v8;
  gameswf::Self *v9;
  int v10;
  unsigned int v11;
  int result;
  char v13;
  int v14;
  int v15;
  int v16;
  int v17;
  const char *v18;
  int v19;

  v2 = a2;
  *(uint32_t *)a1 = *(uint32_t *)a2;
  v3 = *(uint16_t **)(a2 + 4);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v3);
  if ( v3 != nullptr )
    ++*v3;
  v4 = *(uint32_t *)(a2 + 8);
  *(uint8_t *)(a1 + 12) = 1;
  *(uint32_t *)(a1 + 8) = v4;
  *(uint8_t *)(a1 + 13) = 0;
  v5 = *(uint8_t *)(a2 + 12);
  if ( v5 == -1 )
    v6 = *(uint32_t *)(a2 + 16) - 1;
  else
    v6 = v5 - 1;
  gameswf::String::resize((gameswf::String::Self *)(a1 + 12), v6);
  v7 = (gameswf::Self *)(a2 + 13);
  if ( *(uint8_t *)(a2 + 12) == 0xFF )
    v7 = *(gameswf::Self **)(a2 + 24);
  LOBYTE(v8) = *(uint8_t *)(a1 + 12);
  if ( (uint8_t)(uintptr_t)(v8) == 0xFF )
  {
    v8 = *(char **)(a1 + 16);
    v9 = *(gameswf::Self **)(a1 + 24);
  }
  else
  {
    v8 = (char *)(char)(uintptr_t)(v8);
    v9 = (gameswf::Self *)(a1 + 13);
  }
  gameswf::Strcpy_s(v9, v8, v7, v18);
  v19 = *(uint32_t *)(a2 + 28);
  if ( (uint8_t *)(v19 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
  {
    v13 = *(uint8_t *)(a2 + 12);
    if ( v13 == -1 )
    {
      v14 = *(uint32_t *)(a2 + 24);
      v15 = *(uint32_t *)(a2 + 16) - 1;
    }
    else
    {
      v14 = a2 + 13;
      v15 = v13 - 1;
    }
    v10 = 5381;
    if ( v15 > 0 )
    {
      do
      {
        --v15;
        v16 = 33 * v10;
        v17 = *(uint8_t *)(v14 + v15) + 32;
        if ( (uint8_t)(*(uint8_t *)(v14 + v15) - 65) > 0x19u )
          v17 = *(uint8_t *)(v14 + v15);
        v10 = v16 ^ v17;
      }
      while ( v15 != 0 );
      v2 = a2;
      v10 = v10 << 9 >> 9;
    }
    *(uint32_t *)(v2 + 28) = v10 & 0x7FFFFF | v19 & 0xFF800000;
  }
  else
  {
    v10 = v19 << 9 >> 9;
  }
  v11 = v10 & 0x7FFFFF | *(uint32_t *)(a1 + 28) & 0xFF800000;
  *(uint32_t *)(a1 + 28) = v11;
  *(uint8_t *)(a1 + 30) = BYTE2(v11) & 0x7F;
  *(uint8_t *)(a1 + 31) = HIBYTE(v11) | 1;
  result = *(uint8_t *)(v2 + 32);
  *(uint8_t *)(a1 + 32) = result;
  return result;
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
// Function: sub_819AF0  (binary VA: 0x819af0)
// Original: sub_819AF0
// ----------------------------------------------------------------------------
float * sub_819AF0(float *a1, float *a2, float *a3)
{
  *a1 = (float)((float)((float)(a3[1] * a2[4]) + (float)(*a3 * *a2)) + (float)(a3[2] * a2[8])) + (float)(a3[3] * a2[12]);
  a1[1] = (float)((float)((float)(a3[1] * a2[5]) + (float)(*a3 * a2[1])) + (float)(a3[2] * a2[9]))
        + (float)(a3[3] * a2[13]);
  a1[2] = (float)((float)((float)(a3[1] * a2[6]) + (float)(*a3 * a2[2])) + (float)(a3[2] * a2[10]))
        + (float)(a3[3] * a2[14]);
  a1[3] = (float)((float)((float)(a3[1] * a2[7]) + (float)(*a3 * a2[3])) + (float)(a3[2] * a2[11]))
        + (float)(a3[3] * a2[15]);
  a1[4] = (float)((float)((float)(a3[5] * a2[4]) + (float)(a3[4] * *a2)) + (float)(a3[6] * a2[8]))
        + (float)(a3[7] * a2[12]);
  a1[5] = (float)((float)((float)(a3[5] * a2[5]) + (float)(a3[4] * a2[1])) + (float)(a3[6] * a2[9]))
        + (float)(a3[7] * a2[13]);
  a1[6] = (float)((float)((float)(a3[5] * a2[6]) + (float)(a3[4] * a2[2])) + (float)(a3[6] * a2[10]))
        + (float)(a3[7] * a2[14]);
  a1[7] = (float)((float)((float)(a3[5] * a2[7]) + (float)(a3[4] * a2[3])) + (float)(a3[6] * a2[11]))
        + (float)(a3[7] * a2[15]);
  a1[8] = (float)((float)((float)(a3[9] * a2[4]) + (float)(a3[8] * *a2)) + (float)(a3[10] * a2[8]))
        + (float)(a3[11] * a2[12]);
  a1[9] = (float)((float)((float)(a3[9] * a2[5]) + (float)(a3[8] * a2[1])) + (float)(a3[10] * a2[9]))
        + (float)(a3[11] * a2[13]);
  a1[10] = (float)((float)((float)(a3[9] * a2[6]) + (float)(a3[8] * a2[2])) + (float)(a3[10] * a2[10]))
         + (float)(a3[11] * a2[14]);
  a1[11] = (float)((float)((float)(a3[9] * a2[7]) + (float)(a3[8] * a2[3])) + (float)(a3[10] * a2[11]))
         + (float)(a3[11] * a2[15]);
  a1[12] = (float)((float)((float)(a3[13] * a2[4]) + (float)(a3[12] * *a2)) + (float)(a3[14] * a2[8]))
         + (float)(a3[15] * a2[12]);
  a1[13] = (float)((float)((float)(a3[13] * a2[5]) + (float)(a3[12] * a2[1])) + (float)(a3[14] * a2[9]))
         + (float)(a3[15] * a2[13]);
  a1[14] = (float)((float)((float)(a3[13] * a2[6]) + (float)(a3[12] * a2[2])) + (float)(a3[14] * a2[10]))
         + (float)(a3[15] * a2[14]);
  a1[15] = (float)((float)((float)(a3[13] * a2[7]) + (float)(a3[12] * a2[3])) + (float)(a3[14] * a2[11]))
         + (float)(a3[15] * a2[15]);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: g4_std::map_string_bool_SwfHud_void_08c4c9::opIndex  (binary VA: 0x819e90)
// Original: std::map<std::string,bool (SwfHud::*)(void),std::less<std::string>,std::allocator<std::pair<std::string const,bool (SwfHud::*)(void)>>>::operator[]
// ----------------------------------------------------------------------------
uint32_t * g4_std::map_string_bool_SwfHud_void_08c4c9::opIndex(uint32_t *a1, int a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  bool v6;
  int v7;
  int v9;
  int v10;
  typedef uint32_t *_g4_t_v11;
  typedef int _g4_t_v12;
  typedef uint32_t *_g4_t_v13;
  typedef uint32_t *_g4_t_v14;
  typedef uint32_t *_g4_t_v15;
  typedef int _g4_t_v16[2];
  typedef char _g4_t_v17[4];
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (4u + sizeof(_g4_t_v11)) > _g4_s0 ? (4u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v12)) > _g4_s1 ? (4u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v13)) > _g4_s2 ? (8u + sizeof(_g4_t_v13)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v14)) > _g4_s3 ? (12u + sizeof(_g4_t_v14)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v15)) > _g4_s4 ? (16u + sizeof(_g4_t_v15)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v16)) > _g4_s5 ? (28u + sizeof(_g4_t_v16)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v17)) > _g4_s6 ? (36u + sizeof(_g4_t_v17)) : _g4_s6,
    _g4_s8 = (40u + sizeof(_g4_t_v18)) > _g4_s7 ? (40u + sizeof(_g4_t_v18)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v19)) > _g4_s8 ? (44u + sizeof(_g4_t_v19)) : _g4_s8
  };
  alignas(16) uint8_t _g4_sf[_g4_s9];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 4u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 4u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 8u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 12u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 16u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 28u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 36u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 40u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 44u);

  v2 = a1;
  if ( a1[2] != 0 )
  {
    v13 = a1 + 1;
    v3 = a1 + 1;
    v4 = (uint32_t *)a1[2];
    do
    {
      while ( (int)g4_std::string::compare_str(v4 + 4, a2) >= 0 )
      {
        v3 = v4;
        v4 = (uint32_t *)v4[2];
        if ( v4 == nullptr )
          goto LABEL_6;
      }
      v4 = (uint32_t *)v4[3];
    }
    while ( v4 != nullptr );
LABEL_6:
    v5 = v3;
    v6 = v13 == v3;
    v2 = a1;
    v14 = v5;
    if ( !v6 )
    {
      v11 = v5 + 4;
      if ( (int)g4_std::string::compare_str(a2, v5 + 4) < 0 )
      {
        g4_std::string::construct_copy(v17, a2);
        v18 = 0;
        v19 = 0;
        if ( (int)g4_std::string::compare_str(v17, v11) >= 0 )
        {
          if ( (int)g4_std::string::compare_str(v11, v17) >= 0 )
            goto LABEL_16;
          if ( (uint32_t *)a1[4] == v5 )
            goto LABEL_27;
          v12 = sub_19048E0(v5);
          if ( (int)g4_std::string::compare_str(v17, v12 + 16) < 0 )
          {
            if ( v5[3] != 0 )
            {
              v5 = (uint32_t *)opNew(0x1Cu);
              if ( v5 != (uint32_t *)-16 )
              {
                g4_std::string::construct_copy(v5 + 4, v17);
                v9 = v19;
                v5[5] = v18;
                v5[6] = v9;
              }
              sub_1904970(1, v5, v12, v13);
              goto LABEL_15;
            }
LABEL_27:
            sub_7F57D0(v16, (int)(uintptr_t)(v2), 0, (int)(uintptr_t)(v5), (int)(uintptr_t)(v17));
            v5 = (uint32_t *)v16[0];
            goto LABEL_16;
          }
        }
        else
        {
          if ( (uint32_t *)a1[3] == v5 )
          {
            sub_7F57D0(v16, (int)(uintptr_t)(a1), (int)(uintptr_t)(v5), (int)(uintptr_t)(v5), (int)(uintptr_t)(v17));
            v5 = (uint32_t *)v16[0];
            goto LABEL_16;
          }
          v5 = (uint32_t *)sub_1904940(v5);
          if ( (int)g4_std::string::compare_str(v5 + 4, v17) < 0 )
          {
            if ( v5[3] != 0 )
            {
              v5 = (uint32_t *)opNew(0x1Cu);
              if ( v5 != (uint32_t *)-16 )
              {
                g4_std::string::construct_copy(v5 + 4, v17);
                v7 = v19;
                v5[5] = v18;
                v5[6] = v7;
              }
              sub_1904970(1, v5, v14, v13);
LABEL_15:
              ++a1[5];
LABEL_16:
              g4_std::string::Destroy(v17);
              return v5 + 5;
            }
            goto LABEL_27;
          }
        }
LABEL_28:
        sub_7F9730((int)(uintptr_t)(&v15), v2, (int)(uintptr_t)(v17));
        v5 = v15;
        goto LABEL_16;
      }
      return v5 + 5;
    }
  }
  g4_std::string::construct_copy(v17, a2);
  v10 = v2[5];
  v18 = 0;
  v19 = 0;
  if ( v10 != 0 )
  {
    v5 = (uint32_t *)v2[4];
    if ( (int)g4_std::string::compare_str(v5 + 4, v17) < 0 )
      goto LABEL_27;
  }
  goto LABEL_28;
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
  if ( a2 >> 3 < (unsigned int)((*(uint32_t *)(a1 + 16) - v4) >> 2) )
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
  typedef int64_t _g4_t_v6;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (8u + sizeof(_g4_t_v6)) > _g4_s0 ? (8u + sizeof(_g4_t_v6)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 8u);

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
  typedef double *_g4_t_v6;
  typedef uint32_t _g4_t_v7[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v7)) > _g4_s1 ? (16u + sizeof(_g4_t_v7)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 16u);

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
  typedef char *_g4_t_v10;
  typedef double _g4_t_v11;
  typedef double _g4_t_v12;
  typedef double _g4_t_v13;
  typedef char *_g4_t_v14;
  typedef char *_g4_t_v15;
  typedef int _g4_t_v16;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (0u + sizeof(_g4_t_v10)) > _g4_s0 ? (0u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v11)) > _g4_s1 ? (24u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v12)) > _g4_s2 ? (32u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (40u + sizeof(_g4_t_v13)) > _g4_s3 ? (40u + sizeof(_g4_t_v13)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v14)) > _g4_s4 ? (48u + sizeof(_g4_t_v14)) : _g4_s4,
    _g4_s6 = (52u + sizeof(_g4_t_v15)) > _g4_s5 ? (52u + sizeof(_g4_t_v15)) : _g4_s5,
    _g4_s7 = (56u + sizeof(_g4_t_v16)) > _g4_s6 ? (56u + sizeof(_g4_t_v16)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 0u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 24u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 32u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 40u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 48u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 52u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 56u);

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
  typedef char *_g4_t_v8;
  typedef double _g4_t_v9;
  typedef char *_g4_t_v10;
  typedef char *_g4_t_v11;
  typedef int _g4_t_v12;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v8)) > _g4_s0 ? (0u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v9)) > _g4_s1 ? (24u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v10)) > _g4_s2 ? (32u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v11)) > _g4_s3 ? (36u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v12)) > _g4_s4 ? (40u + sizeof(_g4_t_v12)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 0u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 24u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 32u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 36u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 40u);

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
// Function: sub_81A520  (binary VA: 0x81a520)
// Original: sub_81A520
// ----------------------------------------------------------------------------
int sub_81A520(int a1, int a2, int a3)
{
  int result;
  uint16_t *v4;
  unsigned int v5;
  uint16_t *v6;
  uint16_t *v7;
  unsigned int v8;
  uint16_t *v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14; // xmm0_4
  int v15; // xmm0_4
  int v16; // xmm0_4
  int v17;

  result = a2;
  switch ( a3 )
  {
    case 1:
      *(uint32_t *)a1 = *(uint32_t *)a2;
      *(uint32_t *)(a1 + 4) = *(uint32_t *)(a2 + 4);
      *(uint32_t *)(a1 + 8) = *(uint32_t *)(a2 + 8);
      *(uint32_t *)(a1 + 12) = *(uint32_t *)(a2 + 12);
      *(uint32_t *)(a1 + 16) = *(uint32_t *)(a2 + 16);
      *(uint32_t *)(a1 + 20) = *(uint32_t *)(a2 + 20);
      *(uint32_t *)(a1 + 24) = *(uint32_t *)(a2 + 24);
      *(uint32_t *)(a1 + 28) = *(uint32_t *)(a2 + 28);
      *(uint32_t *)(a1 + 32) = *(uint32_t *)(a2 + 32);
      *(uint32_t *)(a1 + 36) = *(uint32_t *)(a2 + 36);
      *(uint32_t *)(a1 + 40) = *(uint32_t *)(a2 + 40);
      *(uint32_t *)(a1 + 44) = *(uint32_t *)(a2 + 44);
      *(uint32_t *)(a1 + 48) = *(uint32_t *)(a2 + 48);
      *(uint32_t *)(a1 + 52) = *(uint32_t *)(a2 + 52);
      *(uint32_t *)(a1 + 56) = *(uint32_t *)(a2 + 56);
      result = *(uint32_t *)(a2 + 60);
      *(uint32_t *)(a1 + 60) = result;
      return result;
    case 2:
      v4 = (uint16_t *)a1;
      v5 = 64;
      if ( (a1 & 1) != 0 )
      {
        *(uint8_t *)a1 = 0;
        v4 = (uint16_t *)(a1 + 1);
        LOBYTE(v5) = 63;
      }
      if ( ((uint8_t)(uintptr_t)(v4) & 2) != 0 )
      {
        *v4 = 0;
        v5 -= 2;
        ++v4;
      }
      result = 0;
      memset(v4, 0, 4 * (v5 >> 2));
      v6 = &v4[2 * (v5 >> 2)];
      if ( (v5 & 2) != 0 )
        *v6++ = 0;
      if ( (v5 & 1) != 0 )
        *(uint8_t *)v6 = 0;
      *(uint32_t *)a1 = 1065353216;
      *(uint32_t *)(a1 + 20) = 1065353216;
      *(uint32_t *)(a1 + 40) = 1065353216;
      *(uint32_t *)(a1 + 60) = 1065353216;
      return result;
    case 3:
      *(uint32_t *)a1 = *(uint32_t *)a2;
      *(uint32_t *)(a1 + 4) = *(uint32_t *)(a2 + 16);
      *(uint32_t *)(a1 + 8) = *(uint32_t *)(a2 + 32);
      *(uint32_t *)(a1 + 12) = *(uint32_t *)(a2 + 48);
      *(uint32_t *)(a1 + 16) = *(uint32_t *)(a2 + 4);
      *(uint32_t *)(a1 + 20) = *(uint32_t *)(a2 + 20);
      *(uint32_t *)(a1 + 24) = *(uint32_t *)(a2 + 36);
      *(uint32_t *)(a1 + 28) = *(uint32_t *)(a2 + 52);
      *(uint32_t *)(a1 + 32) = *(uint32_t *)(a2 + 8);
      *(uint32_t *)(a1 + 36) = *(uint32_t *)(a2 + 24);
      *(uint32_t *)(a1 + 40) = *(uint32_t *)(a2 + 40);
      *(uint32_t *)(a1 + 44) = *(uint32_t *)(a2 + 56);
      *(uint32_t *)(a1 + 48) = *(uint32_t *)(a2 + 12);
      *(uint32_t *)(a1 + 52) = *(uint32_t *)(a2 + 28);
      *(uint32_t *)(a1 + 56) = *(uint32_t *)(a2 + 44);
      result = *(uint32_t *)(a2 + 60);
      *(uint32_t *)(a1 + 60) = result;
      return result;
    case 4:
      result = sub_5F6220((float *)a2, (float *)a1);
      if ( (uint8_t)result == 0 )
        goto LABEL_13;
      return result;
    case 5:
      if ( (uint8_t)sub_5F6220((float *)a2, (float *)a1) == 0 )
        goto LABEL_13;
      v10 = *(uint32_t *)(a1 + 4);
      v17 = *(uint32_t *)(a1 + 44);
      v11 = *(uint32_t *)(a1 + 8);
      v12 = *(uint32_t *)(a1 + 12);
      *(uint32_t *)(a1 + 4) = *(uint32_t *)(a1 + 16);
      v13 = *(uint32_t *)(a1 + 24);
      result = *(uint32_t *)(a1 + 28);
      *(uint32_t *)(a1 + 8) = *(uint32_t *)(a1 + 32);
      *(uint32_t *)(a1 + 16) = v10;
      v14 = *(uint32_t *)(a1 + 48);
      *(uint32_t *)(a1 + 32) = v11;
      *(uint32_t *)(a1 + 12) = v14;
      *(uint32_t *)(a1 + 48) = v12;
      v15 = *(uint32_t *)(a1 + 36);
      *(uint32_t *)(a1 + 36) = v13;
      *(uint32_t *)(a1 + 24) = v15;
      v16 = *(uint32_t *)(a1 + 52);
      *(uint32_t *)(a1 + 52) = result;
      *(uint32_t *)(a1 + 28) = v16;
      *(uint32_t *)(a1 + 44) = *(uint32_t *)(a1 + 56);
      *(uint32_t *)(a1 + 56) = v17;
      return result;
    case 6:
LABEL_13:
      v7 = (uint16_t *)a1;
      v8 = 64;
      if ( (a1 & 1) != 0 )
      {
        *(uint8_t *)a1 = 0;
        v7 = (uint16_t *)(a1 + 1);
        LOBYTE(v8) = 63;
      }
      if ( ((uint8_t)(uintptr_t)(v7) & 2) != 0 )
      {
        *v7 = 0;
        v8 -= 2;
        ++v7;
      }
      result = 0;
      memset(v7, 0, 4 * (v8 >> 2));
      v9 = &v7[2 * (v8 >> 2)];
      if ( (v8 & 2) != 0 )
      {
        *v9++ = 0;
        if ( (v8 & 1) != 0 )
          goto LABEL_19;
      }
      else if ( (v8 & 1) != 0 )
      {
LABEL_19:
        *(uint8_t *)v9 = 0;
      }
      return result;
    default:
      return result;
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_pair_Gangstar_Handle_Lev_496130::erase  (binary VA: 0x81a7d0)
// Original: std::vector<std::pair<Gangstar::Handle<LevelObject,false>,std::string>,GameAllocator<std::pair<Gangstar::Handle<LevelObject,false>,std::string>>>::erase
// ----------------------------------------------------------------------------
uint32_t * g4_std::vector_pair_Gangstar_Handle_Lev_496130::erase(uint32_t *a1, int a2, int a3)
{
  uint32_t *v3;
  int v4;
  int v5;
  int v6;
  uint32_t *v7;

  v3 = (uint32_t *)(a3 + 8);
  v4 = *(uint32_t *)(a2 + 4);
  if ( v4 != a3 + 8 )
  {
    v5 = (v4 - (int)(uintptr_t)(v3)) >> 3;
    if ( v5 > 0 )
    {
      do
      {
        v6 = *v3 + 12;
        if ( *v3 == 0 )
          v6 = 0;
        sub_5F76C0(v3 - 2, v6);
        g4_std::string::assign_str(v3 - 1, v3 + 1);
        --v5;
        v3 += 2;
      }
      while ( v5 != 0 );
      v4 = *(uint32_t *)(a2 + 4);
    }
  }
  v7 = (uint32_t *)(v4 - 8);
  *(uint32_t *)(a2 + 4) = v4 - 8;
  g4_std::string::Destroy(v4 - 4);
  sub_5F76C0(v7, 0);
  *a1 = a3;
  return a1;
}



// ============================================================================
// Address:   0x81a880 (size: 34 bytes)
// Symbol:    sub_81A880
// Demangled: sub_81A880
// ============================================================================
int (**sub_81A880(uint32_t *a1))(int)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205AE08);
  a1[1] = ((uint32_t)(uintptr_t)&off_205AE74);
  return sub_80D840(a1);
}


// ============================================================================
// Address:   0x81a8b0 (size: 34 bytes)
// Symbol:    sub_81A8B0
// Demangled: sub_81A8B0
// ============================================================================
int (**sub_81A8B0(uint32_t *a1))(int)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205B2A8);
  a1[1] = ((uint32_t)(uintptr_t)&off_205B314);
  return sub_80D840(a1);
}


// ============================================================================
// Address:   0x81a8e0 (size: 108 bytes)
// Symbol:    sub_81A8E0
// Demangled: sub_81A8E0
// ============================================================================
int (**sub_81A8E0(uint32_t *a1))(int)
{
  uint32_t *v1;
  uint32_t *v2;

  *a1 = (uint32_t)(uintptr_t)(&off_205AB08);
  a1[1] = ((uint32_t)(uintptr_t)&off_205AB74);
  v1 = (uint32_t *)a1[35];
  if ( v1 != a1 + 35 )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)*v1;
      opDelete(v1);
      if ( v2 == a1 + 35 )
        break;
      v1 = v2;
    }
  }
  sub_5F76C0(a1 + 26, 0);
  return sub_80D840(a1);
}
// ----------------------------------------------------------------------------
// Function: sub_81A950  (binary VA: 0x81a950)
// Original: sub_81A950
// ----------------------------------------------------------------------------
void sub_81A950(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205AE08);
  a1[1] = ((uint32_t)(uintptr_t)&off_205AE74);
  sub_80D840(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_81A9A0  (binary VA: 0x81a9a0)
// Original: sub_81A9A0
// ----------------------------------------------------------------------------
void sub_81A9A0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_205B2A8);
  a1[1] = ((uint32_t)(uintptr_t)&off_205B314);
  sub_80D840(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_81A9F0  (binary VA: 0x81a9f0)
// Original: sub_81A9F0
// ----------------------------------------------------------------------------
void sub_81A9F0(uint32_t *a1)
{
  void **v1;
  void **v2;

  *a1 = (uint32_t)(uintptr_t)(&off_205AB08);
  a1[1] = ((uint32_t)(uintptr_t)&off_205AB74);
  v1 = (void **)a1[35];
  if ( v1 != (void **)(uintptr_t)(a1 + 35) )
  {
    while ( 1 )
    {
      v2 = (void **)*v1;
      opDelete(v1);
      if ( v2 == (void **)(uintptr_t)(a1 + 35) )
        break;
      v1 = v2;
    }
  }
  sub_5F76C0(a1 + 26, 0);
  sub_80D840(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_pair_Gangstar_Handle_Lev_496130::M_insert_aux  (binary VA: 0x81aa70)
// Original: std::vector<std::pair<Gangstar::Handle<LevelObject,false>,std::string>,GameAllocator<std::pair<Gangstar::Handle<LevelObject,false>,std::string>>>::_M_insert_aux
// ----------------------------------------------------------------------------
void g4_std::vector_pair_Gangstar_Handle_Lev_496130::M_insert_aux(int *a1, uint32_t *a2, uint32_t *a3)
{
  uint32_t *v3;
  uint32_t *v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int i;
  int v11;
  int v12;
  int v13;
  int v14;
  char *v15;
  unsigned int v16;
  int v17;
  int v18;
  uint32_t *v19;
  uint32_t *v20;
  int v21;
  int *v22;
  uint32_t *v23;
  uint32_t *v24;
  int v25;
  int v26;
  int v27;
  unsigned int v28;
  typedef uint32_t *_g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef uint32_t *_g4_t_v32;
  typedef size_t _g4_t_v33;
  typedef uint32_t *_g4_t_v34;
  typedef uint32_t *_g4_t_v35;
  typedef int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef uint8_t _g4_t_v38[24];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (0u + sizeof(_g4_t_v29)) > _g4_s0 ? (0u + sizeof(_g4_t_v29)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v30)) > _g4_s1 ? (20u + sizeof(_g4_t_v30)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v31)) > _g4_s2 ? (20u + sizeof(_g4_t_v31)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v32)) > _g4_s3 ? (20u + sizeof(_g4_t_v32)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v33)) > _g4_s4 ? (28u + sizeof(_g4_t_v33)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v34)) > _g4_s5 ? (32u + sizeof(_g4_t_v34)) : _g4_s5,
    _g4_s7 = (40u + sizeof(_g4_t_v35)) > _g4_s6 ? (40u + sizeof(_g4_t_v35)) : _g4_s6,
    _g4_s8 = (44u + sizeof(_g4_t_v36)) > _g4_s7 ? (44u + sizeof(_g4_t_v36)) : _g4_s7,
    _g4_s9 = (48u + sizeof(_g4_t_v37)) > _g4_s8 ? (48u + sizeof(_g4_t_v37)) : _g4_s8,
    _g4_s10 = (52u + sizeof(_g4_t_v38)) > _g4_s9 ? (52u + sizeof(_g4_t_v38)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 0u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 20u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 20u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 20u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 28u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 32u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 40u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 44u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 48u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 52u);

  v3 = a2;
  v4 = (uint32_t *)a1[1];
  if ( v4 != (uint32_t *)a1[2] )
  {
    v5 = 0;
    if ( v4 != nullptr )
    {
      v6 = *(v4 - 2);
      *v4 = 0;
      if ( v6 != 0 )
        v5 = v6 + 12;
      sub_5F76C0(v4, v5);
      g4_std::string::construct_copy(v4 + 1, v4 - 1);
      v5 = a1[1];
    }
    v37 = 0;
    a1[1] = v5 + 8;
    v7 = 0;
    if ( *a3 != 0 )
      v7 = *a3 + 12;
    sub_5F76C0(&v37, v7);
    g4_std::string::construct_copy(v38, a3 + 1);
    v36 = a1[1];
    v8 = (v36 - 16 - (int)(uintptr_t)(a2)) >> 3;
    if ( v8 > 0 )
    {
      v9 = v36 - 8;
      for ( i = v36 - 24; ; i = v36 - 24 )
      {
        v11 = v9 - 8;
        v12 = *(uint32_t *)(i + v9 - 8 - v36 + 16);
        v30 = v9;
        v13 = v12 + 12;
        if ( v12 == 0 )
          v13 = 0;
        sub_5F76C0((uint32_t *)(v9 - 8), v13);
        g4_std::string::assign_str(v30 - 4, v30 - 12);
        if ( --v8 == 0 )
          break;
        v9 = v11;
      }
    }
    v14 = 0;
    if ( v37 != 0 )
      v14 = v37 + 12;
    sub_5F76C0(a2, v14);
    g4_std::string::assign_str(a2 + 1, v38);
    g4_std::string::Destroy(v38);
    sub_5F76C0(&v37, 0);
    return;
  }
  v15 = (char *)*a1;
  v16 = ((int)(uintptr_t)(v4) - *a1) >> 3;
  if ( v16 != 0 )
  {
    v28 = 2 * v16;
    if ( v16 > 2 * v16 || v28 > 0x1FFFFFFF )
    {
      v33 = 0xFFFFFFFE;
      v17 = ((char *)a2 - v15) >> 3;
    }
    else
    {
      v17 = ((char *)a2 - v15) >> 3;
      v33 = 4 * v16;
      if ( v28 == 0 )
      {
        v34 = nullptr;
        v19 = (uint32_t *)&byte_8;
        v18 = 0;
        goto LABEL_20;
      }
    }
  }
  else
  {
    v33 = 2;
    v17 = ((char *)a2 - v15) >> 3;
  }
  v31 = v17;
  v18 = sub_4EB830(v33 * 4);
  v34 = (uint32_t *)v18;
  v19 = (uint32_t *)(v18 + 8);
  v17 = v31;
LABEL_20:
  v20 = (uint32_t *)(v18 + 8 * v17);
  if ( v20 != nullptr )
  {
    *v20 = 0;
    v32 = v20;
    v21 = 0;
    if ( *a3 != 0 )
      v21 = *a3 + 12;
    sub_5F76C0(v20, v21);
    g4_std::string::construct_copy(v32 + 1, a3 + 1);
  }
  v22 = a1;
  if ( (uint32_t *)*a1 != a2 )
  {
    v23 = v34;
    v24 = (uint32_t *)*a1;
    do
    {
      if ( v23 != nullptr )
      {
        *v23 = 0;
        v25 = *v24 + 12;
        if ( *v24 == 0 )
          v25 = 0;
        sub_5F76C0(v23, v25);
        g4_std::string::construct_copy(v23 + 1, v24 + 1);
      }
      v24 += 2;
      v23 += 2;
    }
    while ( v24 != a2 );
    v3 = a2;
    v19 = v23 + 2;
    v22 = a1;
  }
  v35 = (uint32_t *)v22[1];
  if ( v35 != a2 )
  {
    do
    {
      if ( v19 != nullptr )
      {
        *v19 = 0;
        v26 = *v3 + 12;
        if ( *v3 == 0 )
          v26 = 0;
        sub_5F76C0(v19, v26);
        g4_std::string::construct_copy(v19 + 1, v3 + 1);
      }
      v3 += 2;
      v19 += 2;
    }
    while ( v35 != v3 );
    v35 = (uint32_t *)a1[1];
  }
  v27 = *a1;
  if ( (uint32_t *)*a1 != v35 )
  {
    do
    {
      g4_std::string::Destroy(v27 + 4);
      v29 = (uint32_t *)v27;
      v27 += 8;
      sub_5F76C0(v29, 0);
    }
    while ( v35 != (uint32_t *)v27 );
    v27 = *a1;
  }
  if ( v27 != 0 )
    sub_4EB870(v27);
  a1[1] = (int)(uintptr_t)(v19);
  *a1 = (int)(uintptr_t)(v34);
  a1[2] = (int)(uintptr_t)(&v34[v33]);
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_SwfMinimapHud_MinimapIco_0d9267::M_insert_aux  (binary VA: 0x81ae00)
// Original: std::vector<SwfMinimapHud::MinimapIconData,GameAllocator<SwfMinimapHud::MinimapIconData>>::_M_insert_aux
// ----------------------------------------------------------------------------
void g4_std::vector_SwfMinimapHud_MinimapIco_0d9267::M_insert_aux(int *a1, int a2, int a3)
{
  int *v3;
  int v4;
  int v5;
  char v6;
  int v7;
  int v8;
  int v9;
  int v10;
  size_t v11;
  size_t v12;
  int v13;
  size_t v14;
  size_t v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  unsigned int v21;
  unsigned int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  char v31;
  int v32;
  int v33;
  int v34;
  int v35;
  int v36;
  int v37;
  char v38;
  int v39;
  int v40;
  int v41;
  int v42;
  typedef gameswf::CharacterHandle::Self *_g4_t_v43;
  typedef int _g4_t_v44;
  typedef int _g4_t_v45;
  typedef int _g4_t_v46;
  typedef int _g4_t_v47;
  typedef size_t _g4_t_v48;
  typedef int _g4_t_v49;
  typedef size_t _g4_t_v50;
  typedef int *_g4_t_v51;
  typedef int *_g4_t_v52;
  typedef uint8_t _g4_t_v53[36];
  typedef uint8_t _g4_t_v54[36];
  typedef uint8_t _g4_t_v55[36];
  typedef char _g4_t_v56;
  typedef int _g4_t_v57;
  typedef int _g4_t_v58;
  typedef int _g4_t_v59;
  enum : size_t {
    _g4_s0 = 272u,
    _g4_s1 = (0u + sizeof(_g4_t_v43)) > _g4_s0 ? (0u + sizeof(_g4_t_v43)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v44)) > _g4_s1 ? (28u + sizeof(_g4_t_v44)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v45)) > _g4_s2 ? (28u + sizeof(_g4_t_v45)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v46)) > _g4_s3 ? (32u + sizeof(_g4_t_v46)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v47)) > _g4_s4 ? (32u + sizeof(_g4_t_v47)) : _g4_s4,
    _g4_s6 = (36u + sizeof(_g4_t_v48)) > _g4_s5 ? (36u + sizeof(_g4_t_v48)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v49)) > _g4_s6 ? (36u + sizeof(_g4_t_v49)) : _g4_s6,
    _g4_s8 = (40u + sizeof(_g4_t_v50)) > _g4_s7 ? (40u + sizeof(_g4_t_v50)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v51)) > _g4_s8 ? (40u + sizeof(_g4_t_v51)) : _g4_s8,
    _g4_s10 = (40u + sizeof(_g4_t_v52)) > _g4_s9 ? (40u + sizeof(_g4_t_v52)) : _g4_s9,
    _g4_s11 = (52u + sizeof(_g4_t_v53)) > _g4_s10 ? (52u + sizeof(_g4_t_v53)) : _g4_s10,
    _g4_s12 = (88u + sizeof(_g4_t_v54)) > _g4_s11 ? (88u + sizeof(_g4_t_v54)) : _g4_s11,
    _g4_s13 = (124u + sizeof(_g4_t_v55)) > _g4_s12 ? (124u + sizeof(_g4_t_v55)) : _g4_s12,
    _g4_s14 = (160u + sizeof(_g4_t_v56)) > _g4_s13 ? (160u + sizeof(_g4_t_v56)) : _g4_s13,
    _g4_s15 = (164u + sizeof(_g4_t_v57)) > _g4_s14 ? (164u + sizeof(_g4_t_v57)) : _g4_s14,
    _g4_s16 = (168u + sizeof(_g4_t_v58)) > _g4_s15 ? (168u + sizeof(_g4_t_v58)) : _g4_s15,
    _g4_s17 = (172u + sizeof(_g4_t_v59)) > _g4_s16 ? (172u + sizeof(_g4_t_v59)) : _g4_s16
  };
  alignas(16) uint8_t _g4_sf[_g4_s17];
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 0u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 28u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 28u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 32u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 32u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 36u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 36u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 40u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 40u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 40u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 52u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 88u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 124u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 160u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 164u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 168u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 172u);

  v3 = a1;
  v4 = a1[1];
  if ( v4 != a1[2] )
  {
    v5 = 0;
    if ( v4 != 0 )
    {
      sub_819790(v4, v4 - 52);
      v6 = *(uint8_t *)(v4 - 16);
      *(uint32_t *)(v4 + 40) = 0;
      *(uint8_t *)(v4 + 36) = v6;
      v7 = *(uint32_t *)(v4 - 12);
      v8 = 0;
      if ( v7 != 0 )
        v8 = v7 + 12;
      sub_5F76C0((uint32_t *)(v4 + 40), v8);
      *(uint32_t *)(v4 + 44) = *(uint32_t *)(v4 - 8);
      *(uint32_t *)(v4 + 48) = *(uint32_t *)(v4 - 4);
      v5 = a1[1];
    }
    a1[1] = v5 + 52;
    sub_819790((int)(uintptr_t)(v55), a3);
    v9 = *(uint32_t *)(a3 + 40);
    v57 = 0;
    v56 = *(uint8_t *)(a3 + 36);
    v10 = 0;
    if ( v9 != 0 )
      v10 = v9 + 12;
    sub_5F76C0(&v57, v10);
    v11 = a1[1];
    v58 = *(uint32_t *)(a3 + 44);
    v59 = *(uint32_t *)(a3 + 48);
    v48 = v11;
    v46 = -991146299 * ((int)(v11 - 104 - a2) >> 2);
    if ( v46 > 0 )
    {
      v12 = v11 - 116;
      v13 = v11 - 52;
      v14 = v11 - 120;
      v15 = v11 - 68;
      v50 = v12;
      while ( 1 )
      {
        v16 = v13 - 52;
        v44 = v13;
        sub_819790((int)(uintptr_t)(v53), v13 - 104);
        gameswf::CharacterHandle::opAssign(v16, (gameswf::CharacterHandle::Self *)v53);
        gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v53);
        *(uint8_t *)v15 = *(uint8_t *)v14;
        v17 = *(uint32_t *)(v50 + v16 - v48 + 104);
        v18 = v17 + 12;
        if ( v17 == 0 )
          v18 = 0;
        sub_5F76C0((uint32_t *)(v44 - 12), v18);
        *(uint32_t *)(v15 + 8) = *(uint32_t *)(v14 + 8);
        *(uint32_t *)(v15 + 12) = *(uint32_t *)(v14 + 12);
        v14 -= 52;
        v15 -= 52;
        if ( --v46 == 0 )
          break;
        v13 = v16;
      }
    }
    sub_819790((int)(uintptr_t)(v54), (int)(uintptr_t)(v55));
    gameswf::CharacterHandle::opAssign(a2, (gameswf::CharacterHandle::Self *)v54);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v54);
    *(uint8_t *)(a2 + 36) = v56;
    v19 = 0;
    if ( v57 != 0 )
      v19 = v57 + 12;
    sub_5F76C0((uint32_t *)(a2 + 40), v19);
    *(uint32_t *)(a2 + 44) = v58;
    *(uint32_t *)(a2 + 48) = v59;
    sub_5F76C0(&v57, 0);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v55);
    return;
  }
  v20 = *a1;
  v21 = -991146299 * ((v4 - *a1) >> 2);
  if ( v21 != 0 )
  {
    v22 = 2 * v21;
    if ( v21 > 2 * v21 || v22 > 0x4EC4EC4 )
    {
      v49 = -48;
      v23 = -991146299 * ((a2 - v20) >> 2);
    }
    else
    {
      v49 = 104 * v21;
      v23 = -991146299 * ((a2 - v20) >> 2);
      if ( v22 == 0 )
      {
        v25 = 52;
        v47 = 0;
        goto LABEL_22;
      }
    }
    v24 = sub_4EB830(v49);
  }
  else
  {
    v49 = 52;
    v23 = -991146299 * ((a2 - v20) >> 2);
    v24 = sub_4EB830(0x34u);
  }
  v47 = v24;
  v25 = v24 + 52;
LABEL_22:
  v26 = v47 + 52 * v23;
  if ( v26 != 0 )
  {
    v45 = v25;
    sub_819790(v26, a3);
    *(uint8_t *)(v26 + 36) = *(uint8_t *)(a3 + 36);
    *(uint32_t *)(v26 + 40) = 0;
    v27 = *(uint32_t *)(a3 + 40);
    v28 = 0;
    if ( v27 != 0 )
      v28 = v27 + 12;
    sub_5F76C0((uint32_t *)(v26 + 40), v28);
    *(uint32_t *)(v26 + 44) = *(uint32_t *)(a3 + 44);
    *(uint32_t *)(v26 + 48) = *(uint32_t *)(a3 + 48);
    v25 = v45;
  }
  v29 = *a1;
  if ( *a1 != a2 )
  {
    v30 = v47;
    do
    {
      if ( v30 != 0 )
      {
        sub_819790(v30, v29);
        v31 = *(uint8_t *)(v29 + 36);
        *(uint32_t *)(v30 + 40) = 0;
        *(uint8_t *)(v30 + 36) = v31;
        v32 = *(uint32_t *)(v29 + 40);
        v33 = v32 + 12;
        if ( v32 == 0 )
          v33 = 0;
        sub_5F76C0((uint32_t *)(v30 + 40), v33);
        *(uint32_t *)(v30 + 44) = *(uint32_t *)(v29 + 44);
        *(uint32_t *)(v30 + 48) = *(uint32_t *)(v29 + 48);
      }
      v29 += 52;
      v30 += 52;
    }
    while ( v29 != a2 );
    v3 = a1;
    v25 = v30 + 52;
  }
  v34 = v3[1];
  v35 = v25;
  if ( v34 != a2 )
  {
    v51 = v3;
    v36 = a2;
    v37 = v3[1];
    do
    {
      if ( v35 != 0 )
      {
        sub_819790(v35, v36);
        v38 = *(uint8_t *)(v36 + 36);
        *(uint32_t *)(v35 + 40) = 0;
        *(uint8_t *)(v35 + 36) = v38;
        v39 = *(uint32_t *)(v36 + 40);
        v40 = v39 + 12;
        if ( v39 == 0 )
          v40 = 0;
        sub_5F76C0((uint32_t *)(v35 + 40), v40);
        *(uint32_t *)(v35 + 44) = *(uint32_t *)(v36 + 44);
        *(uint32_t *)(v35 + 48) = *(uint32_t *)(v36 + 48);
      }
      v36 += 52;
      v35 += 52;
    }
    while ( v37 != v36 );
    v3 = v51;
    v34 = v51[1];
  }
  v41 = *v3;
  if ( *v3 != v34 )
  {
    v52 = v3;
    v42 = v34;
    do
    {
      sub_5F76C0((uint32_t *)(v41 + 40), 0);
      v43 = (gameswf::CharacterHandle::Self *)v41;
      v41 += 52;
      gameswf::CharacterHandle::Destroy(v43);
    }
    while ( v42 != v41 );
    v3 = v52;
    v41 = *v52;
  }
  if ( v41 != 0 )
    sub_4EB870(v41);
  v3[1] = v35;
  *v3 = v47;
  v3[2] = v49 + v47;
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_string_pair_string_const_297cc8::M_erase  (binary VA: 0x81b2d0)
// Original: std::_Rb_tree<std::string,std::pair<std::string const,HudElement *>,std::_Select1st<std::pair<std::string const,HudElement *>>,std::less<std::string>,std::allocator<std::pair<std::string const,HudElement *>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_string_pair_string_const_297cc8::M_erase(int a1, uint32_t *a2)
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
                                      g4_std::Rb_tree_string_pair_string_const_297cc8::M_erase(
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
// Function: g4_std::Rb_tree_int_pair_int_const_SwfHu_7ff11f::M_erase  (binary VA: 0x81b510)
// Original: std::_Rb_tree<int,std::pair<int const,SwfHud::TouchedTargetInfo *>,std::_Select1st<std::pair<int const,SwfHud::TouchedTargetInfo *>>,std::less<int>,std::allocator<std::pair<int const,SwfHud::TouchedTargetInfo *>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_int_pair_int_const_SwfHu_7ff11f::M_erase(int a1, uint32_t *a2)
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
                                      g4_std::Rb_tree_int_pair_int_const_SwfHu_7ff11f::M_erase(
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
// Function: g4_std::Rb_tree_pair_string_string_pair_8c4a8a::M_erase  (binary VA: 0x81b6c0)
// Original: std::_Rb_tree<std::pair<std::string,std::string>,std::pair<std::pair<std::string,std::string> const,gameswf::CharacterHandle>,std::_Select1st<std::pair<std::pair<std::string,std::string> const,gameswf::CharacterHandle>>,std::less<std::pair<std::string,std::string>>,std::allocator<std::pair<std::pair<std::string,std::string> const,gameswf::CharacterHandle>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_pair_string_string_pair_8c4a8a::M_erase(int a1, uint32_t *a2)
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
                                      g4_std::Rb_tree_pair_string_string_pair_8c4a8a::M_erase(
                                        a1,
                                        (uint32_t *)(*(void **)(v9 + 12)));
                                      v10 = *(uint32_t *)(v9 + 8);
                                      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)(v9 + 24));
                                      g4_std::string::Destroy(v9 + 20);
                                      g4_std::string::Destroy(v9 + 16);
                                      opDelete((void *)v9);
                                      if ( v10 == 0 )
                                        break;
                                      v9 = v10;
                                    }
                                  }
                                  v11 = (uint32_t *)v19[2];
                                  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)(v19 + 6));
                                  g4_std::string::Destroy(v19 + 5);
                                  g4_std::string::Destroy(v19 + 4);
                                  opDelete(v19);
                                  if ( v11 == nullptr )
                                    break;
                                  v19 = v11;
                                  v8 = v11;
                                }
                              }
                              v12 = (uint32_t *)v20[2];
                              gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)(v20 + 6));
                              g4_std::string::Destroy(v20 + 5);
                              g4_std::string::Destroy(v20 + 4);
                              opDelete(v20);
                              if ( v12 == nullptr )
                                break;
                              v20 = v12;
                              v7 = v12;
                            }
                          }
                          v13 = (uint32_t *)v25[2];
                          gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)(v25 + 6));
                          g4_std::string::Destroy(v25 + 5);
                          g4_std::string::Destroy(v25 + 4);
                          opDelete(v25);
                          if ( v13 == nullptr )
                            break;
                          v25 = v13;
                          v6 = v13;
                        }
                      }
                      v14 = (uint32_t *)v24[2];
                      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)(v24 + 6));
                      g4_std::string::Destroy(v24 + 5);
                      g4_std::string::Destroy(v24 + 4);
                      opDelete(v24);
                      if ( v14 == nullptr )
                        break;
                      v24 = v14;
                      v5 = v14;
                    }
                  }
                  v15 = (uint32_t *)v23[2];
                  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)(v23 + 6));
                  g4_std::string::Destroy(v23 + 5);
                  g4_std::string::Destroy(v23 + 4);
                  opDelete(v23);
                  if ( v15 == nullptr )
                    break;
                  v23 = v15;
                  v4 = v15;
                }
              }
              v16 = (uint32_t *)v22[2];
              gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)(v22 + 6));
              g4_std::string::Destroy(v22 + 5);
              g4_std::string::Destroy(v22 + 4);
              opDelete(v22);
              if ( v16 == nullptr )
                break;
              v22 = v16;
              v3 = v16;
            }
          }
          v17 = (uint32_t *)v21[2];
          gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)(v21 + 6));
          g4_std::string::Destroy(v21 + 5);
          g4_std::string::Destroy(v21 + 4);
          opDelete(v21);
          if ( v17 == nullptr )
            break;
          v21 = v17;
          v2 = v17;
        }
      }
      v18 = (uint32_t *)a2[2];
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)(a2 + 6));
      g4_std::string::Destroy(a2 + 5);
      g4_std::string::Destroy(a2 + 4);
      opDelete(a2);
      if ( v18 == nullptr )
        break;
      a2 = v18;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_string_pair_string_const_be8f6b::M_erase  (binary VA: 0x81ba00)
// Original: std::_Rb_tree<std::string,std::pair<std::string const,bool (SwfHud::*)(void)>,std::_Select1st<std::pair<std::string const,bool (SwfHud::*)(void)>>,std::less<std::string>,std::allocator<std::pair<std::string const,bool (SwfHud::*)(void)>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_string_pair_string_const_be8f6b::M_erase(int a1, uint32_t *a2)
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
                                      g4_std::Rb_tree_string_pair_string_const_be8f6b::M_erase(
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
// Function: sub_81BC40  (binary VA: 0x81bc40)
// Original: sub_81BC40
// ----------------------------------------------------------------------------
extern "C" int32_t g4r_81bc40(int32_t, int32_t);
int sub_81BC40(int a1, int a2)
{
  // realigned x86 function (bug class 37); a2 is a pugi::xml_node passed by value
  return g4r_81bc40(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: g4_std::map_int_int_f837c9::Destroy  (binary VA: 0x81bf70)
// Original: std::map<int,int>::~map
// ----------------------------------------------------------------------------
void g4_std::map_int_int_f837c9::Destroy(std::map<int,int> *self)
{
  g4_std::Rb_tree_int_pair_int_const_int_S_bf339a::M_erase(
    (int)(uintptr_t)(self),
    *((uint32_t **)self + 2));
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_pair_string_gameswf_ASVa_e7213d::M_insert_aux  (binary VA: 0x81bfa0)
// Original: std::vector<std::pair<std::string,gameswf::ASValue>,GameAllocator<std::pair<std::string,gameswf::ASValue>>>::_M_insert_aux
// ----------------------------------------------------------------------------
int g4_std::vector_pair_string_gameswf_ASVa_e7213d::M_insert_aux(int *a1, int a2, int a3)
{
  int *v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v9;
  unsigned int v10;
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
  size_t v23;
  unsigned int v24;
  typedef size_t _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int *_g4_t_v27;
  typedef int *_g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef char _g4_t_v31[4];
  typedef uint8_t _g4_t_v32[40];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (0u + sizeof(_g4_t_v25)) > _g4_s0 ? (0u + sizeof(_g4_t_v25)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v26)) > _g4_s1 ? (28u + sizeof(_g4_t_v26)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v27)) > _g4_s2 ? (32u + sizeof(_g4_t_v27)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v28)) > _g4_s3 ? (32u + sizeof(_g4_t_v28)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v29)) > _g4_s4 ? (36u + sizeof(_g4_t_v29)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v30)) > _g4_s5 ? (40u + sizeof(_g4_t_v30)) : _g4_s5,
    _g4_s7 = (48u + sizeof(_g4_t_v31)) > _g4_s6 ? (48u + sizeof(_g4_t_v31)) : _g4_s6,
    _g4_s8 = (52u + sizeof(_g4_t_v32)) > _g4_s7 ? (52u + sizeof(_g4_t_v32)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 0u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 28u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 32u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 32u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 36u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 40u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 48u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 52u);

  v3 = a1;
  v4 = a1[1];
  if ( v4 != a1[2] )
  {
    v5 = 0;
    if ( v4 != 0 )
    {
      g4_std::string::construct_copy(a1[1], v4 - 16);
      *(uint8_t *)(v4 + 4) = 0;
      *(uint8_t *)(v4 + 5) = 0;
      gameswf::ASValue::opAssign((gameswf::ASValue::Self *)(v4 + 4), (const gameswf::ASValue::Self *)(v4 - 12));
      v5 = a1[1];
    }
    a1[1] = v5 + 16;
    g4_std::string::construct_copy(v31, a3);
    v32[0] = 0;
    v32[1] = 0;
    gameswf::ASValue::opAssign((gameswf::ASValue::Self *)v32, (const gameswf::ASValue::Self *)(a3 + 4));
    v6 = a1[1] - 32;
    v7 = (v6 - a2) >> 4;
    if ( v7 > 0 )
    {
      while ( 1 )
      {
        g4_std::string::assign_str(v6, v6 - 16);
        gameswf::ASValue::opAssign((gameswf::ASValue::Self *)(v6 + 4), (const gameswf::ASValue::Self *)(v6 - 12));
        if ( --v7 == 0 )
          break;
        v6 -= 16;
      }
    }
    g4_std::string::assign_str(a2, v31);
    gameswf::ASValue::opAssign((gameswf::ASValue::Self *)(a2 + 4), (const gameswf::ASValue::Self *)v32);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v32);
    return ((g4_std::string::Destroy(v31)), (int)0);
  }
  v9 = *a1;
  v10 = (v4 - *a1) >> 4;
  if ( v10 != 0 )
  {
    v24 = 2 * v10;
    if ( v10 > 2 * v10 || v24 > 0xFFFFFFF )
    {
      v30 = -16;
      v11 = (a2 - v9) >> 4;
      v12 = sub_4EB830(0xFFFFFFF0);
      goto LABEL_12;
    }
    v30 = 32 * v10;
    v11 = (a2 - v9) >> 4;
    if ( v24 == 0 )
    {
      v13 = 16;
      v29 = 0;
      goto LABEL_13;
    }
  }
  else
  {
    v30 = 16;
    v11 = (a2 - v9) >> 4;
  }
  v12 = sub_4EB830(v30);
LABEL_12:
  v29 = v12;
  v13 = v12 + 16;
LABEL_13:
  v14 = v29 + 16 * v11;
  if ( v14 != 0 )
  {
    v26 = v13;
    g4_std::string::construct_copy(v14, a3);
    *(uint8_t *)(v14 + 4) = 0;
    *(uint8_t *)(v14 + 5) = 0;
    gameswf::ASValue::opAssign((gameswf::ASValue::Self *)(v14 + 4), (const gameswf::ASValue::Self *)(a3 + 4));
    v13 = v26;
  }
  v15 = *a1;
  if ( *a1 != a2 )
  {
    v16 = v29;
    do
    {
      if ( v16 != 0 )
      {
        g4_std::string::construct_copy(v16, v15);
        *(uint8_t *)(v16 + 4) = 0;
        *(uint8_t *)(v16 + 5) = 0;
        gameswf::ASValue::opAssign((gameswf::ASValue::Self *)(v16 + 4), (const gameswf::ASValue::Self *)(v15 + 4));
      }
      v15 += 16;
      v16 += 16;
    }
    while ( v15 != a2 );
    v3 = a1;
    v13 = v16 + 16;
  }
  v17 = v3[1];
  v18 = v13;
  if ( v17 != a2 )
  {
    v27 = v3;
    v19 = v3[1];
    v20 = a2;
    do
    {
      if ( v18 != 0 )
      {
        g4_std::string::construct_copy(v18, v20);
        *(uint8_t *)(v18 + 4) = 0;
        *(uint8_t *)(v18 + 5) = 0;
        gameswf::ASValue::opAssign((gameswf::ASValue::Self *)(v18 + 4), (const gameswf::ASValue::Self *)(v20 + 4));
      }
      v20 += 16;
      v18 += 16;
    }
    while ( v19 != v20 );
    v3 = v27;
    v17 = v27[1];
  }
  v21 = *v3;
  if ( *v3 != v17 )
  {
    v28 = v3;
    v22 = v17;
    v23 = v21;
    do
    {
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v23 + 4));
      v25 = v23;
      v23 += 16;
      g4_std::string::Destroy(v25);
    }
    while ( v22 != v23 );
    v3 = v28;
    v21 = *v28;
  }
  if ( v21 != 0 )
    sub_4EB870(v21);
  v3[1] = v18;
  *v3 = v29;
  v3[2] = v30 + v29;
  return v30 + v29;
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
  v4 = (*((uint32_t *)self + 1) - *(uint32_t *)self) >> 2;
  if ( 0x3FFFFFFF - v4 < a2 )
    sub_1900180(a3);
  result = 0x3FFFFFFF;
  if ( v4 >= a2 )
    v3 = (*((uint32_t *)self + 1) - *(uint32_t *)self) >> 2;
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
  v4 = (*((uint32_t *)self + 1) - *(uint32_t *)self) >> 2;
  if ( 0x3FFFFFFF - v4 < a2 )
    sub_1900180(a3);
  result = 0x3FFFFFFF;
  if ( v4 >= a2 )
    v3 = (*((uint32_t *)self + 1) - *(uint32_t *)self) >> 2;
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
  if ( a3 > (*(uint32_t *)(a1 + 8) - (int)(uintptr_t)(v4)) >> 2 )
  {
    v25 = ((int)(uintptr_t)(v4) - *(uint32_t *)a1) >> 2;
    if ( a3 > 0x3FFFFFFF - v25 )
      sub_1900180("vector::_M_fill_insert");
    v26 = a3;
    if ( v25 >= a3 )
      v26 = ((int)(uintptr_t)(v4) - *(uint32_t *)a1) >> 2;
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
        v44 = (*(uint32_t *)(v39 + 4) - (int)(uintptr_t)(src)) >> 2;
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
  if ( a3 > (*(uint32_t *)(a1 + 8) - (int)(uintptr_t)(v5)) >> 2 )
  {
    v25 = ((int)(uintptr_t)(v5) - *(uint32_t *)a1) >> 2;
    if ( a3 > 0x3FFFFFFF - v25 )
      sub_1900180("vector::_M_fill_insert");
    v26 = a3;
    if ( v25 >= a3 )
      v26 = ((int)(uintptr_t)(v5) - *(uint32_t *)a1) >> 2;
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
        v44 = (*(uint32_t *)(v39 + 4) - (int)(uintptr_t)(src)) >> 2;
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
  if ( a3 > (*(uint32_t *)(a1 + 8) - (int)(uintptr_t)(v4)) >> 2 )
  {
    v25 = ((int)(uintptr_t)(v4) - *(uint32_t *)a1) >> 2;
    if ( a3 > 0x3FFFFFFF - v25 )
      sub_1900180("vector::_M_fill_insert");
    v26 = a3;
    if ( v25 >= a3 )
      v26 = ((int)(uintptr_t)(v4) - *(uint32_t *)a1) >> 2;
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
        v44 = (*(uint32_t *)(v39 + 4) - (int)(uintptr_t)(src)) >> 2;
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
  if ( a3 > (*(uint32_t *)(a1 + 8) - (int)(uintptr_t)(v5)) >> 2 )
  {
    v25 = ((int)(uintptr_t)(v5) - *(uint32_t *)a1) >> 2;
    if ( a3 > 0x3FFFFFFF - v25 )
      sub_1900180("vector::_M_fill_insert");
    v26 = a3;
    if ( v25 >= a3 )
      v26 = ((int)(uintptr_t)(v5) - *(uint32_t *)a1) >> 2;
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
        v44 = (*(uint32_t *)(v39 + 4) - (int)(uintptr_t)(src)) >> 2;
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
void g4_std::Rb_tree_float_pair_float_const_f_157d15::M_erase(int a1, uint32_t *a2)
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
  g4_std::Rb_tree_float_pair_float_const_f_157d15::M_erase(
    a1 + 4,
    *(uint32_t **)(a1 + 12));
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = a1 + 8;
  *(uint32_t *)(a1 + 20) = a1 + 8;
  *(uint32_t *)(a1 + 24) = 0;
  return a1 + 8;
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_float_pair_float_const_v_84037a::M_erase  (binary VA: 0x81dad0)
// Original: std::_Rb_tree<float,std::pair<float const,glitch::core::vector2d<float>>,std::_Select1st<std::pair<float const,glitch::core::vector2d<float>>>,std::less<float>,std::allocator<std::pair<float const,glitch::core::vector2d<float>>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_float_pair_float_const_v_84037a::M_erase(int a1, uint32_t *a2)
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
  g4_std::Rb_tree_float_pair_float_const_v_84037a::M_erase(
    a1 + 4,
    *(uint32_t **)(a1 + 12));
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = a1 + 8;
  *(uint32_t *)(a1 + 20) = a1 + 8;
  *(uint32_t *)(a1 + 24) = 0;
  return a1 + 8;
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_float_pair_float_const_v_d93c64::M_erase  (binary VA: 0x81dce0)
// Original: std::_Rb_tree<float,std::pair<float const,glitch::core::vector3d<float>>,std::_Select1st<std::pair<float const,glitch::core::vector3d<float>>>,std::less<float>,std::allocator<std::pair<float const,glitch::core::vector3d<float>>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_float_pair_float_const_v_d93c64::M_erase(int a1, uint32_t *a2)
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
  g4_std::Rb_tree_float_pair_float_const_v_d93c64::M_erase(
    a1 + 4,
    *(uint32_t **)(a1 + 12));
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = a1 + 8;
  *(uint32_t *)(a1 + 20) = a1 + 8;
  *(uint32_t *)(a1 + 24) = 0;
  return a1 + 8;
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_float_pair_float_const_v_5ea31e::M_erase  (binary VA: 0x81def0)
// Original: std::_Rb_tree<float,std::pair<float const,glitch::core::vector4d<float>>,std::_Select1st<std::pair<float const,glitch::core::vector4d<float>>>,std::less<float>,std::allocator<std::pair<float const,glitch::core::vector4d<float>>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_float_pair_float_const_v_5ea31e::M_erase(int a1, uint32_t *a2)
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
  g4_std::Rb_tree_float_pair_float_const_v_5ea31e::M_erase(
    a1 + 4,
    *(uint32_t **)(a1 + 12));
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = a1 + 8;
  *(uint32_t *)(a1 + 20) = a1 + 8;
  *(uint32_t *)(a1 + 24) = 0;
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
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef uint32_t *_g4_t_v15;
  typedef uint32_t *_g4_t_v16;
  typedef char _g4_t_v17;
  typedef int _g4_t_v18[8];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v13)) > _g4_s0 ? (0u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v14)) > _g4_s1 ? (0u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (0u + sizeof(_g4_t_v15)) > _g4_s2 ? (0u + sizeof(_g4_t_v15)) : _g4_s2,
    _g4_s4 = (4u + sizeof(_g4_t_v16)) > _g4_s3 ? (4u + sizeof(_g4_t_v16)) : _g4_s3,
    _g4_s5 = (8u + sizeof(_g4_t_v17)) > _g4_s4 ? (8u + sizeof(_g4_t_v17)) : _g4_s4,
    _g4_s6 = (12u + sizeof(_g4_t_v18)) > _g4_s5 ? (12u + sizeof(_g4_t_v18)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 0u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 0u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 0u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 4u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 8u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 12u);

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
int * g4_std::Rb_tree_float_pair_float_const_v_5ea31e::M_insert_unique(int *a1, uint32_t *a2, int a3, int a4)
{
  float v4; // xmm0_4
  float v5; // xmm1_4
  int v6;
  int v7;
  uint32_t *v8;
  int v10;
  uint32_t *v11;
  uint32_t *v12;
  typedef uint32_t *_g4_t_v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15[5];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v13)) > _g4_s0 ? (4u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v14)) > _g4_s1 ? (4u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v15)) > _g4_s2 ? (8u + sizeof(_g4_t_v15)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 4u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 4u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 8u);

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
  int v3;
  int v4;
  int result;
  typedef int _g4_t_v6[4];
  typedef uint32_t _g4_t_v7[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v7)) > _g4_s1 ? (28u + sizeof(_g4_t_v7)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 28u);

  v3 = *(uint32_t *)(a1 + 12);
  v4 = a1 + 8;
  if ( v3 == 0 )
    goto LABEL_8;
  do
  {
    while ( a2 <= *(float *)(v3 + 16) )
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
  if ( a1 + 8 == v4 || a2 < *(float *)(v4 + 16) )
  {
LABEL_8:
    *(float *)v7 = a2;
    memset(&v7[1], 0, 16);
    g4_std::Rb_tree_float_pair_float_const_v_5ea31e::M_insert_unique(
      v6,
      (uint32_t *)(a1 + 4),
      v4,
      (int)(uintptr_t)(v7));
    v4 = v6[0];
  }
  *(uint32_t *)(v4 + 20) = *a3;
  *(uint32_t *)(v4 + 24) = a3[1];
  *(uint32_t *)(v4 + 28) = a3[2];
  result = a3[3];
  *(uint32_t *)(v4 + 32) = result;
  return result;
}


