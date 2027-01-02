#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "TU33_MenuControllerPart13.h"
#include "Game/Menu/GamepadAndButtonMapping.h"
#include "Game/CoreStates/Wave30GlfSubclasses.h"

#include <new>
extern "C" void g4r_c1c960(void);










// recovered bodies (sources/Recovered)
extern "C" void g4r_c1f070(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_c1fb80(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_c1ecb0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_c1ecb0(void);
extern "C" int g4_noop_ret0();

// ----------------------------------------------------------------------------
// Function: sub_C1C5F0  (binary VA: 0xc1c5f0)
// Original: sub_C1C5F0
// ----------------------------------------------------------------------------
int sub_C1C5F0()
{
  int v1;

  sub_1900D70(&unk_20DE860);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_20DE860, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE864), "UNKNOWN", (int)(uintptr_t)(&v1) + 2);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE864, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE868), "IMEI", (int)(uintptr_t)(&v1) + 1);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE868, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE86C), "HDIDFV", (int)(uintptr_t)(&v1));
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE86C, &unk_20D1280);
  dword_20DE870 = 1056964608;
  dword_20DE874 = 1056964608;
  dword_20DE878 = 1056964608;
  dword_20DE818 = (int)(uintptr_t)(&dword_20D61E8);
  dword_20DE814 = 1920234601;
  dword_20DE81C = (int)(uintptr_t)("LevelObject");
  return __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20DE814, &unk_20D1280);
}

// ----------------------------------------------------------------------------
// Function: sub_C1C730  (binary VA: 0xc1c730)
// Original: sub_C1C730
// ----------------------------------------------------------------------------
int sub_C1C730(const void *a1_ptr, int a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int result;
  int v3;

  result = a1;
  v3 = *(uint32_t *)(a1 + 92);
  if ( v3 != a2 && v3 <= 7 )
    *(uint32_t *)(a1 + 92) = a2;
  *(uint8_t *)(a1 + 128) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C1C750  (binary VA: 0xc1c750)
// Original: sub_C1C750
// ----------------------------------------------------------------------------
int * sub_C1C750(int *a1, int a2, int a3, int a4, int *a5)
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
    v12 = *a5 < (int32_t)*(uint32_t *)(a4 + 16);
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
// Function: sub_C1C810  (binary VA: 0xc1c810)
// Original: sub_C1C810
// ----------------------------------------------------------------------------
uint32_t * sub_C1C810(uint32_t *a1, int a2, int a3, int a4, uint32_t *a5)
{
  int v7;
  uint32_t *v8;
  int v9;
  char v11;
  int v12;
  uint32_t *v13;

  v11 = 1;
  v7 = a2 + 4;
  if ( a3 == 0 && a4 != v7 )
    v11 = (int32_t)(*a5) < (int32_t)*(uint32_t *)(a4 + 16);
  v12 = v7;
  v8 = (uint32_t *)opNew(0x20u);
  v9 = v12;
  if ( v8 != (uint32_t *)-16 )
  {
    v8[4] = *a5;
    v8[5] = a5[1];
    v8[6] = a5[2];
    v8[7] = a5[3];
  }
  v13 = v8;
  sub_1904970(v11, v8, a4, v9);
  ++*(uint32_t *)(a2 + 20);
  *a1 = (uint32_t)(uintptr_t)(v13);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C1C8E0  (binary VA: 0xc1c8e0)
// Original: sub_C1C8E0
// ----------------------------------------------------------------------------
int sub_C1C8E0(int a1, uint32_t *a2)
{
  uint8_t *v4;
  int v5;
  uint8_t *i;

  v4 = (uint8_t *)*a2;
  v5 = *(uint32_t *)(*a2 - 4);
  if ( v5 >= 0 )
  {
    sub_19397C0(a2);
    v4 = (uint8_t *)*a2;
    v5 = *(uint32_t *)(*a2 - 4);
  }
  for ( i = v4; ; ++i )
  {
    if ( v5 >= 0 )
    {
      sub_19397C0(a2);
      v4 = (uint8_t *)*a2;
    }
    if ( i == &v4[*((uint32_t *)v4 - 3)] )
      break;
    if ( *i == 32 )
    {
      *i = 95;
      v4 = (uint8_t *)*a2;
    }
    v5 = *((uint32_t *)v4 - 1);
  }
  g4_std::string::construct_copy(a1, a2);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C1C960  (binary VA: 0xc1c960)
// Original: sub_C1C960
// ----------------------------------------------------------------------------
int sub_C1C960(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_c1c960)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C1CC50  (binary VA: 0xc1cc50)
// Original: sub_C1CC50
// ----------------------------------------------------------------------------
int sub_C1CC50(int a1, uint32_t *a2, int *a3)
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
  uint32_t *v16;
  uint32_t *v17;
  int v18[8];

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
      v11 = (int32_t)v16[4] > v6;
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
    sub_C1C750(v18, (int)(uintptr_t)(a2), 0, (int)(uintptr_t)(v4), a3);
    v14 = v18[0];
    *(uint8_t *)(a1 + 4) = 1;
    *(uint32_t *)a1 = v14;
  }
  else
  {
    v16 = v4;
    v4 = (uint32_t *)sub_19048F0(v4);
    v6 = *a3;
    if ( (int32_t)v4[4] < *a3 )
      goto LABEL_14;
LABEL_9:
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v4);
    *(uint8_t *)(a1 + 4) = 0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C1CD90  (binary VA: 0xc1cd90)
// Original: sub_C1CD90
// ----------------------------------------------------------------------------
int sub_C1CD90(int a1, uint32_t *a2, int *a3)
{
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  uint32_t *v7;
  char v8; // bp
  int v9;
  char v11; // bp
  uint32_t *v12;
  uint32_t *v13;
  int v14;
  uint32_t *v16;
  uint32_t *v17;
  int v18[8];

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
      v11 = (int32_t)v16[4] > v6;
    v12 = (uint32_t *)opNew(0x20u);
    v13 = v12;
    if ( v12 != (uint32_t *)-16 )
    {
      v12[4] = *a3;
      v12[5] = a3[1];
      v12[6] = a3[2];
      v12[7] = a3[3];
    }
    sub_1904970(v11, v12, v16, v17);
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v13);
    *(uint8_t *)(a1 + 4) = 1;
    ++a2[5];
    return a1;
  }
LABEL_12:
  if ( (uint32_t *)a2[3] == v4 )
  {
    sub_C1C810(v18, (int)(uintptr_t)(a2), 0, (int)(uintptr_t)(v4), a3);
    v14 = v18[0];
    *(uint8_t *)(a1 + 4) = 1;
    *(uint32_t *)a1 = v14;
  }
  else
  {
    v16 = v4;
    v4 = (uint32_t *)sub_19048F0(v4);
    v6 = *a3;
    if ( (int32_t)v4[4] < *a3 )
      goto LABEL_14;
LABEL_9:
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v4);
    *(uint8_t *)(a1 + 4) = 0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C1CEE0  (binary VA: 0xc1cee0)
// Original: sub_C1CEE0
// ----------------------------------------------------------------------------
int * sub_C1CEE0(int *a1, uint32_t *a2, int a3, int *a4)
{
  int *v6;
  int v7;
  uint32_t *v8;
  uint32_t *v10;
  uint32_t *v11;
  int v12;
  char v13;
  uint32_t *v14;
  int v15;
  uint32_t *v16;
  union { int v17; uint32_t *v18; int v19; };
  int v20;
  union { int v21; bool v22; };
  alignas(8) int v23[5];

  v6 = a4;
  if ( (uint32_t *)a3 == a2 + 1 )
  {
    if ( a2[5] != 0 )
    {
      v12 = a2[4];
      v20 = v12;
      if ( (int32_t)*(uint32_t *)(v12 + 16) < *a4 )
      {
        v22 = a3 == v12;
        v8 = (uint32_t *)opNew(0x20u);
        if ( v8 != (uint32_t *)-16 )
        {
          v8[4] = *a4;
          v8[5] = a4[1];
          v8[6] = a4[2];
          v8[7] = a4[3];
        }
        v16 = (uint32_t *)a3;
        v15 = v20;
        v14 = v8;
        v13 = v22;
LABEL_9:
        v18 = v8;
        sub_1904970(v13, v14, v15, v16);
        ++a2[5];
        *a1 = (int)(uintptr_t)(v18);
        return a1;
      }
    }
LABEL_20:
    sub_C1CD90((int)(uintptr_t)(v23), a2, v6);
    *a1 = v23[0];
    return a1;
  }
  if ( *a4 < (int32_t)*(uint32_t *)(a3 + 16) )
  {
    if ( a3 == a2[3] )
    {
      sub_C1C810(a1, (int)(uintptr_t)(a2), a3, a3, a4);
      return a1;
    }
    v17 = *a4;
    v7 = sub_1904940(a3);
    v6 = a4;
    if ( v17 > (int32_t)*(uint32_t *)(v7 + 16) )
    {
      if ( *(uint32_t *)(v7 + 12) == 0 )
      {
        sub_C1C810(a1, (int)(uintptr_t)(a2), 0, v7, a4);
        return a1;
      }
      v8 = (uint32_t *)opNew(0x20u);
      if ( v8 != (uint32_t *)-16 )
      {
        v8[4] = *a4;
        v8[5] = a4[1];
        v8[6] = a4[2];
        v8[7] = a4[3];
      }
      v15 = a3;
      v16 = a2 + 1;
      v14 = v8;
      v13 = 1;
      goto LABEL_9;
    }
    goto LABEL_20;
  }
  if ( *a4 <= (int32_t)*(uint32_t *)(a3 + 16) )
  {
    *a1 = a3;
    return a1;
  }
  if ( a3 != a2[4] )
  {
    v19 = *a4;
    v21 = sub_19048E0(a3);
    v6 = a4;
    if ( v19 >= (int32_t)*(uint32_t *)(v21 + 16) )
      goto LABEL_20;
    if ( *(uint32_t *)(a3 + 12) != 0 )
    {
      v10 = (uint32_t *)opNew(0x20u);
      v11 = v10;
      if ( v10 != (uint32_t *)-16 )
      {
        v10[4] = *a4;
        v10[5] = a4[1];
        v10[6] = a4[2];
        v10[7] = a4[3];
      }
      sub_1904970(1, v10, v21, a2 + 1);
      ++a2[5];
      *a1 = (int)(uintptr_t)(v11);
      return a1;
    }
  }
  sub_C1C810(a1, (int)(uintptr_t)(a2), 0, a3, v6);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C1D160  (binary VA: 0xc1d160)
// Original: sub_C1D160
// ----------------------------------------------------------------------------
int * sub_C1D160(int *result, uint32_t *a2, int a3, int *a4)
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
  char v15;
  union { uint32_t *v16; uint32_t *v17; };
  union { int v18; int v19; int v20; };
  int *v21;
  union { uint32_t *v22; int v23; int v24; int v25; };
  alignas(8) int v26[5];

  v21 = result;
  if ( (uint32_t *)a3 == a2 + 1 )
  {
    if ( a2[5] == 0 )
      goto LABEL_19;
    v10 = a2[4];
    v25 = v10;
    if ( (int32_t)*(uint32_t *)(v10 + 16) >= *a4 )
      goto LABEL_19;
    v15 = a3 == v10;
    v11 = opNew(0x18u);
    if ( v11 != -16 )
    {
      v12 = *a4;
      *(uint32_t *)(v11 + 20) = a4[1];
      *(uint32_t *)(v11 + 16) = v12;
    }
    v20 = v11;
    sub_1904970(v15, v11, v25, a3);
    ++a2[5];
    *v21 = v20;
    return v21;
  }
  else
  {
    if ( *a4 < (int32_t)*(uint32_t *)(a3 + 16) )
    {
      if ( a3 == a2[3] )
      {
        sub_C1C750(result, (int)(uintptr_t)(a2), a3, a3, a4);
        return v21;
      }
      v18 = *a4;
      v16 = a2 + 1;
      v5 = (uint32_t *)sub_1904940(a3);
      v22 = v5;
      if ( v18 > (int32_t)v5[4] )
      {
        if ( v5[3] != 0 )
        {
          v6 = opNew(0x18u);
          v23 = v6;
          if ( v6 != -16 )
          {
            v7 = a4[1];
            *(uint32_t *)(v6 + 16) = *a4;
            *(uint32_t *)(v6 + 20) = v7;
          }
          sub_1904970(1, v6, a3, v16);
          ++a2[5];
          *v21 = v23;
          return v21;
        }
        else
        {
          v13 = opNew(0x18u);
          if ( v13 != -16 )
          {
            v14 = *a4;
            *(uint32_t *)(v13 + 20) = a4[1];
            *(uint32_t *)(v13 + 16) = v14;
          }
          sub_1904970(v16 == v22, v13, v22, v16);
          ++a2[5];
          *v21 = v13;
          return v21;
        }
      }
LABEL_19:
      sub_C1CC50((int)(uintptr_t)(v26), a2, a4);
      *v21 = v26[0];
      return v21;
    }
    if ( *a4 <= (int32_t)*(uint32_t *)(a3 + 16) )
    {
      *result = a3;
      return result;
    }
    if ( a3 == a2[4] )
      goto LABEL_27;
    v19 = *a4;
    v17 = a2 + 1;
    v24 = sub_19048E0(a3);
    if ( v19 >= (int32_t)*(uint32_t *)(v24 + 16) )
      goto LABEL_19;
    if ( *(uint32_t *)(a3 + 12) == 0 )
    {
LABEL_27:
      sub_C1C750(v21, (int)(uintptr_t)(a2), 0, a3, a4);
      return v21;
    }
    v8 = opNew(0x18u);
    if ( v8 != -16 )
    {
      v9 = *a4;
      *(uint32_t *)(v8 + 20) = a4[1];
      *(uint32_t *)(v8 + 16) = v9;
    }
    sub_1904970(1, v8, v24, v17);
    ++a2[5];
    *v21 = v8;
    return v21;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_C1D440  (binary VA: 0xc1d440)
// Original: sub_C1D440
// ----------------------------------------------------------------------------
int * sub_C1D440()
{
  if ( byte_20DE880 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20DE880) != 0 )
  {
    new (&dword_20DE8A0) GamepadControllerManager();
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20DE880);
    __cxa_atexit((void (*)(void *))sub_C20180, &dword_20DE8A0, &unk_20D1280);
  }
  dword_20D42D0 = reinterpret_cast<uint8_t *>(&dword_20DE8A0);
  return (int *)(&dword_20D42D0);
}

// ----------------------------------------------------------------------------
// Function: sub_C1D7F0  (binary VA: 0xc1d7f0)
// Original: sub_C1D7F0
// ----------------------------------------------------------------------------
int sub_C1D7F0(int a1)
{
  new ((void *)(uintptr_t)a1) GamepadControllerManager();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C1DAD0  (binary VA: 0xc1dad0)
// Original: sub_C1DAD0
// ----------------------------------------------------------------------------
int * sub_C1DAD0(int a1, int a2)
{
  int *result;
  int v3;
  int v4[3];
  union {
    alignas(8) uint8_t _g4_raw[8];
    int _m0;
    struct { uint8_t _p[4]; char _m; } _s1;
  } _g4_u0;
  int &v5 = _g4_u0._m0;
  char &v6 = _g4_u0._s1._m;

  result = *(int **)(a1 + 52);
  *(uint8_t *)(a1 + 128) = 1;
  v3 = a1 + 48;
  if ( result == nullptr )
    goto LABEL_8;
  do
  {
    while ( result[4] >= a2 )
    {
      v3 = (int)(uintptr_t)(result);
      result = (int *)result[2];
      if ( result == nullptr )
        goto LABEL_6;
    }
    result = (int *)result[3];
  }
  while ( result != nullptr );
LABEL_6:
  if ( a1 + 48 == v3 || (int32_t)*(uint32_t *)(v3 + 16) > a2 )
  {
LABEL_8:
    v5 = a2;
    v6 = 0;
    result = sub_C1D160(v4, (uint32_t *)(a1 + 44), v3, &v5);
    v3 = v4[0];
  }
  *(uint8_t *)(v3 + 20) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C1DB50  (binary VA: 0xc1db50)
// Original: sub_C1DB50
// ----------------------------------------------------------------------------
uint32_t * sub_C1DB50(int a1, int a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *result;
  uint32_t *v5;
  uint32_t *v6;

  v2 = *(uint32_t **)(a1 + 52);
  if ( v2 == nullptr )
    return nullptr;
  v3 = (uint32_t *)(a1 + 48);
  result = *(uint32_t **)(a1 + 52);
  v5 = (uint32_t *)(a1 + 48);
  do
  {
    while ( (int32_t)result[4] >= a2 )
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
  if ( v3 == v5 )
    return nullptr;
  if ( (int32_t)v5[4] <= a2 )
  {
    v6 = (uint32_t *)(a1 + 48);
    do
    {
      while ( (int32_t)v2[4] >= a2 )
      {
        v6 = v2;
        v2 = (uint32_t *)v2[2];
        if ( v2 == nullptr )
          goto LABEL_12;
      }
      v2 = (uint32_t *)v2[3];
    }
    while ( v2 != nullptr );
LABEL_12:
    if ( v3 == v6 || (int32_t)v6[4] > a2 )
      sub_1900210("map::at");
    return (uint32_t *)*((uint8_t *)v6 + 20);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C1DC10  (binary VA: 0xc1dc10)
// Original: sub_C1DC10
// ----------------------------------------------------------------------------
int * sub_C1DC10(int a1, int a2, int a3, int a4, int a5)
{
  uint32_t *v5;
  int v6;
  int v7;
  uint32_t *v8;
  int v9;
  uint32_t *v10;
  int v11;
  int *result;
  int v13;
  uint32_t *v14;
  int v15;
  uint32_t *v16;
  int v17;
  alignas(16) int v18[4];
  alignas(16) int v19[4];
  alignas(16) int v20[4];
  alignas(16) int v21[4];
  alignas(16) int v22[11];

  v5 = *(uint32_t **)(a1 + 76);
  v6 = a1 + 72;
  v7 = a1 + 72;
  if ( v5 == nullptr )
    goto LABEL_40;
  do
  {
    while ( (int32_t)v5[4] >= a5 )
    {
      v7 = (int)(uintptr_t)(v5);
      v5 = (uint32_t *)v5[2];
      if ( v5 == nullptr )
        goto LABEL_6;
    }
    v5 = (uint32_t *)v5[3];
  }
  while ( v5 != nullptr );
LABEL_6:
  if ( v6 == v7 || (int32_t)*(uint32_t *)(v7 + 16) > a5 )
  {
LABEL_40:
    v18[0] = a5;
    memset(&v18[1], 0, 12);
    sub_C1CEE0(&v17, (uint32_t *)(a1 + 68), v7, v18);
    v7 = v17;
  }
  *(uint32_t *)(v7 + 28) = a4;
  v8 = *(uint32_t **)(a1 + 76);
  v9 = a1 + 72;
  if ( v8 == nullptr )
    goto LABEL_41;
  do
  {
    while ( (int32_t)v8[4] >= a5 )
    {
      v9 = (int)(uintptr_t)(v8);
      v8 = (uint32_t *)v8[2];
      if ( v8 == nullptr )
        goto LABEL_13;
    }
    v8 = (uint32_t *)v8[3];
  }
  while ( v8 != nullptr );
LABEL_13:
  if ( v6 == v9 || (int32_t)*(uint32_t *)(v9 + 16) > a5 )
  {
LABEL_41:
    v19[0] = a5;
    memset(&v19[1], 0, 12);
    sub_C1CEE0(&v17, (uint32_t *)(a1 + 68), v9, v19);
    v9 = v17;
  }
  *(uint32_t *)(v9 + 20) = a2;
  v10 = *(uint32_t **)(a1 + 76);
  v11 = a1 + 72;
  if ( v10 == nullptr )
    goto LABEL_42;
  do
  {
    while ( (int32_t)v10[4] >= a5 )
    {
      v11 = (int)(uintptr_t)(v10);
      v10 = (uint32_t *)v10[2];
      if ( v10 == nullptr )
        goto LABEL_20;
    }
    v10 = (uint32_t *)v10[3];
  }
  while ( v10 != nullptr );
LABEL_20:
  if ( v6 == v11 || (int32_t)*(uint32_t *)(v11 + 16) > a5 )
  {
LABEL_42:
    v20[0] = a5;
    memset(&v20[1], 0, 12);
    sub_C1CEE0(&v17, (uint32_t *)(a1 + 68), v11, v20);
    v11 = v17;
  }
  *(uint32_t *)(v11 + 24) = a3;
  result = *(int **)(a1 + 76);
  v13 = a1 + 72;
  if ( result == nullptr )
    goto LABEL_45;
  v14 = *(uint32_t **)(a1 + 76);
  do
  {
    while ( (int32_t)v14[4] >= a5 )
    {
      v13 = (int)(uintptr_t)(v14);
      v14 = (uint32_t *)v14[2];
      if ( v14 == nullptr )
        goto LABEL_27;
    }
    v14 = (uint32_t *)v14[3];
  }
  while ( v14 != nullptr );
LABEL_27:
  if ( v6 == v13 || (int32_t)*(uint32_t *)(v13 + 16) > a5 )
  {
LABEL_45:
    v21[0] = a5;
    memset(&v21[1], 0, 12);
    sub_C1CEE0(&v17, (uint32_t *)(a1 + 68), v13, v21);
    result = *(int **)(a1 + 76);
    v16 = (uint32_t *)(a1 + 68);
    if ( result == nullptr )
    {
      v15 = a1 + 72;
      goto LABEL_36;
    }
  }
  v15 = a1 + 72;
  do
  {
    while ( result[4] >= a5 )
    {
      v15 = (int)(uintptr_t)(result);
      result = (int *)result[2];
      if ( result == nullptr )
        goto LABEL_33;
    }
    result = (int *)result[3];
  }
  while ( result != nullptr );
LABEL_33:
  if ( v6 == v15 || (int32_t)*(uint32_t *)(v15 + 16) > a5 )
  {
    v16 = (uint32_t *)(a1 + 68);
LABEL_36:
    v22[0] = a5;
    memset(&v22[1], 0, 12);
    result = sub_C1CEE0(&v17, v16, v15, v22);
  }
  *(uint8_t *)(a1 + 128) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C1DED0  (binary VA: 0xc1ded0)
// Original: sub_C1DED0
// ----------------------------------------------------------------------------
void sub_C1DED0()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_C1DEE0  (binary VA: 0xc1dee0)
// Original: sub_C1DEE0
// ----------------------------------------------------------------------------
int sub_C1DEE0(int a1)
{
  int v1;
  int v2;

  v1 = 0;
  v2 = *(uint32_t *)(a1 + 56);
  *(uint32_t *)(a1 + 152) = v2;
  if ( v2 == a1 + 48 )
    return v1;
  v1 = 1;
  if ( *(uint8_t *)(v2 + 20) != 0 )
    return v1;
  do
  {
    v2 = sub_19048E0(v2);
    *(uint32_t *)(a1 + 152) = v2;
    if ( v2 == a1 + 48 )
      return 0;
  }
  while ( *(uint8_t *)(v2 + 20) == 0 );
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_C1DF50  (binary VA: 0xc1df50)
// Original: sub_C1DF50
// ----------------------------------------------------------------------------
int sub_C1DF50(int a1)
{
  return *(uint32_t *)(a1 + 12) + 200;
}

// ----------------------------------------------------------------------------
// Function: sub_C1DF60  (binary VA: 0xc1df60)
// Original: sub_C1DF60
// ----------------------------------------------------------------------------
void sub_C1DF60(int a1, char a2)
{
  int v2;
  int v3;
  uint8_t *v4;
  const gameswf::String::Self **v5;
  gameswf::Self *v6;
  gameswf::Self *v7;
  gameswf::Self *v8;
  gameswf::Self *v9;
  bool v10;
  gameswf::ASArray::Self *v11;
  int v12;
  int v13;
  unsigned int v14;
  const char **v15;
  int v16;
  gameswf::Self *v17;
  gameswf::Self *v18;
  gameswf::Self *v19;
  gameswf::Self *v20;
  const char **v21;
  gameswf::ASArray::Self *v22;
  const char **v23;
  const char **v24;
  const char *v25;
  union { unsigned int v26; unsigned int v27; };
  union {
    const char *v28;
    const char *v29;
    const char *v30;
    const char *v31;
    const char *v32;
    const char *v33;
  };
  union { gameswf::Player::Self *v35; char v34; };
  gameswf::ASArray::Self *v36;
  char v37;
  const gameswf::String::Self **v38;
  const char **v39;
  union { int v40; const char **v41; };
  alignas(16) gameswf::Self *v42[2];
  alignas(8) gameswf::Self *v43[2];
  alignas(16) unsigned int v44[3];
  alignas(4) char v45[12];
  alignas(8) uint8_t v46[12];
  alignas(4) uint8_t v47[12];
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[8]; void *_m; } _s2;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s3;
    struct { uint8_t _p[16]; int16_t _m; } _s4;
    struct { uint8_t _p[18]; char _m; } _s5;
    struct { uint8_t _p[19]; char _m; } _s6;
  } _g4_u0;
  char &v48 = _g4_u0._m0;
  char &v49 = _g4_u0._s1._m;
  void *&v50 = _g4_u0._s2._m;
  gameswf::Self *&v51 = _g4_u0._s3._m;
  int16_t &v52 = _g4_u0._s4._m;
  char &v53 = _g4_u0._s5._m;
  char &v54 = _g4_u0._s6._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[8]; void *_m; } _s2;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s3;
    struct { uint8_t _p[16]; int16_t _m; } _s4;
    struct { uint8_t _p[18]; char _m; } _s5;
    struct { uint8_t _p[19]; char _m; } _s6;
  } _g4_u1;
  char &v55 = _g4_u1._m0;
  char &v56 = _g4_u1._s1._m;
  void *&v57 = _g4_u1._s2._m;
  gameswf::Self *&v58 = _g4_u1._s3._m;
  int16_t &v59 = _g4_u1._s4._m;
  char &v60 = _g4_u1._s5._m;
  char &v61 = _g4_u1._s6._m;
  union {
    alignas(16) uint8_t _g4_raw[25];
    unsigned int _m0[3];
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s1;
    struct { uint8_t _p[16]; int16_t _m; } _s2;
    struct { uint8_t _p[18]; char _m; } _s3;
    struct { uint8_t _p[19]; char _m; } _s4;
  } _g4_u2;
  unsigned int (&v62)[3] = _g4_u2._m0;
  gameswf::Self *&v63 = _g4_u2._s1._m;
  int16_t &v64 = _g4_u2._s2._m;
  char &v65 = _g4_u2._s3._m;
  char &v66 = _g4_u2._s4._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[8]; void *_m; } _s2;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s3;
    struct { uint8_t _p[16]; int16_t _m; } _s4;
    struct { uint8_t _p[18]; char _m; } _s5;
    struct { uint8_t _p[19]; char _m; } _s6;
  } _g4_u3;
  char &v67 = _g4_u3._m0;
  char &v68 = _g4_u3._s1._m;
  void *&v69 = _g4_u3._s2._m;
  gameswf::Self *&v70 = _g4_u3._s3._m;
  int16_t &v71 = _g4_u3._s4._m;
  char &v72 = _g4_u3._s5._m;
  char &v73 = _g4_u3._s6._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[8]; void *_m; } _s2;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s3;
    struct { uint8_t _p[16]; int16_t _m; } _s4;
    struct { uint8_t _p[18]; char _m; } _s5;
    struct { uint8_t _p[19]; char _m; } _s6;
  } _g4_u4;
  char &v74 = _g4_u4._m0;
  char &v75 = _g4_u4._s1._m;
  void *&v76 = _g4_u4._s2._m;
  gameswf::Self *&v77 = _g4_u4._s3._m;
  int16_t &v78 = _g4_u4._s4._m;
  char &v79 = _g4_u4._s5._m;
  char &v80 = _g4_u4._s6._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[8]; void *_m; } _s2;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s3;
    struct { uint8_t _p[16]; int16_t _m; } _s4;
    struct { uint8_t _p[18]; char _m; } _s5;
    struct { uint8_t _p[19]; char _m; } _s6;
  } _g4_u5;
  char &v81 = _g4_u5._m0;
  char &v82 = _g4_u5._s1._m;
  void *&v83 = _g4_u5._s2._m;
  gameswf::Self *&v84 = _g4_u5._s3._m;
  int16_t &v85 = _g4_u5._s4._m;
  char &v86 = _g4_u5._s5._m;
  char &v87 = _g4_u5._s6._m;
  int *v88;

  v88 = &a1;
  v2 = a1;
  v3 = *(uint32_t *)(a1 + 40);
  if ( *(uint8_t *)(a1 + 32) != 0 )
  {
    v34 = a2;
    v4 = sub_732CE0();
    v5 = (const gameswf::String::Self **)sub_733A60(v4, 1);
    v38 = v5;
    if ( v5 != nullptr && *v5 != nullptr )
    {
      v45[0] = 1;
      v45[1] = 0;
      v37 = (v3 == -1) | v34;
      v45[4] = v37;
      LOWORD(v62[0]) = 1;
      gameswf::String::resize((gameswf::String::Self *)v62, 23);
      v6 = (gameswf::Self *)((char *)v62 + 1);
      if ( LOBYTE(v62[0]) == 0xFF )
        v6 = v63;
      gameswf::Strcpy_s(v6, (char *)&dword_18, (gameswf::Self *)"actionButtonsVisibility", v28);
      v64 = -1;
      v55 = 1;
      v65 = 127;
      v66 |= 1u;
      v56 = 0;
      gameswf::String::resize((gameswf::String::Self *)&v55, 9);
      v7 = (gameswf::Self *)&v56;
      if ( v55 == -1 )
        v7 = v58;
      gameswf::Strcpy_s(v7, &byte_9[1], (gameswf::Self *)"menus_hud", v29);
      v48 = 1;
      v59 = -1;
      v49 = 0;
      v60 = 127;
      v61 |= 1u;
      gameswf::String::resize((gameswf::String::Self *)&v48, 9);
      v8 = (gameswf::Self *)&v49;
      if ( v48 == -1 )
        v8 = v51;
      gameswf::Strcpy_s(v8, &byte_9[1], (gameswf::Self *)"documents", v30);
      v52 = -1;
      v53 = 127;
      v54 |= 1u;
      gameswf::RenderFX::findClass((gameswf::RenderFX::Self *)v42, *v38, (const gameswf::String::Self *)&v48, (gameswf::String::Self *)&v55);
      gameswf::ASClassHandle::invokeStaticMethod(
        (gameswf::ASClassHandle::Self *)v46,
        (const gameswf::String::Self *)v42,
        (const gameswf::ASValue::Self *)v62,
        (gameswf::ASValue::Self *)v45,
        1);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v46);
      v9 = v42[0];
      if ( v42[0] != nullptr )
      {
        v10 = (*(uint16_t *)v42[0])-- == 1;
        if ( v10 )
          gameswf::free_internal(v9, nullptr, v26);
      }
      if ( v48 == -1 && (v54 & 1) != 0 )
        gameswf::free_internal(v51, v50, v26);
      if ( v55 == -1 && (v61 & 1) != 0 )
        gameswf::free_internal(v58, v57, v26);
      if ( LOBYTE(v62[0]) == 0xFF && (v66 & 1) != 0 )
        gameswf::free_internal(v63, (void *)v62[2], v26);
      v35 = *((gameswf::Player::Self **)*v38 + 9);
      v11 = (gameswf::ASArray::Self *)sub_4EBBF0(0x4Cu, 1);
      gameswf::ASArray::Construct(v11, v35);
      v12 = *(uint32_t *)(v2 + 12);
      v39 = nullptr;
      v13 = *(uint32_t *)(v12 + 200);
      v40 = *(uint32_t *)(v12 + 204);
      v14 = (v40 - v13) >> 2;
      if ( v14 != 0 )
      {
        if ( v14 > 0x3FFFFFFF )
          sub_18FFEE0(v40, v14);
        v39 = (const char **)opNew(4 * v14);
        v40 = *(uint32_t *)(v12 + 204);
        v13 = *(uint32_t *)(v12 + 200);
      }
      v15 = v39;
      if ( v40 != v13 )
      {
        v36 = v11;
        v16 = v13;
        do
        {
          if ( v15 != nullptr )
            g4_std::string::construct_copy(v15, v16);
          ++v15;
          v16 += 4;
        }
        while ( v40 != v16 );
        v11 = v36;
      }
      if ( v37 != 0 && v39 != v15 )
      {
        v41 = v15;
        v22 = v11;
        v23 = v39;
        do
        {
          v25 = *v23;
          v47[0] = 0;
          v47[1] = 0;
          ++v23;
          gameswf::ASValue::setString((gameswf::ASValue::Self *)v47, v25);
          gameswf::ASArray::push(v22, (const gameswf::ASValue::Self *)v47);
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v47);
        }
        while ( v41 != v23 );
        v11 = v22;
        v15 = v41;
      }
      LOWORD(v44[0]) = 5;
      v44[1] = (unsigned int)(uintptr_t)(v11);
      if ( v11 != nullptr )
        gameswf::RefCounted::addRef(v11);
      v81 = 1;
      v82 = 0;
      gameswf::String::resize((gameswf::String::Self *)&v81, 17);
      v17 = (gameswf::Self *)&v82;
      if ( v81 == -1 )
        v17 = v84;
      gameswf::Strcpy_s(v17, (char *)&word_12, (gameswf::Self *)"setButtonsMapping", v31);
      v85 = -1;
      v74 = 1;
      v86 = 127;
      v87 |= 1u;
      v75 = 0;
      gameswf::String::resize((gameswf::String::Self *)&v74, 9);
      v18 = (gameswf::Self *)&v75;
      if ( v74 == -1 )
        v18 = v77;
      gameswf::Strcpy_s(v18, &byte_9[1], (gameswf::Self *)"menus_hud", v32);
      v67 = 1;
      v78 = -1;
      v68 = 0;
      v79 = 127;
      v80 |= 1u;
      gameswf::String::resize((gameswf::String::Self *)&v67, 9);
      v19 = (gameswf::Self *)&v68;
      if ( v67 == -1 )
        v19 = v70;
      gameswf::Strcpy_s(v19, &byte_9[1], (gameswf::Self *)"documents", v33);
      v71 = -1;
      v72 = 127;
      v73 |= 1u;
      gameswf::RenderFX::findClass((gameswf::RenderFX::Self *)v43, *v38, (const gameswf::String::Self *)&v67, (gameswf::String::Self *)&v74);
      gameswf::ASClassHandle::setMember(
        (gameswf::ASClassHandle::Self *)v43,
        (const gameswf::String::Self *)&v81,
        (const gameswf::ASValue::Self *)v44);
      v20 = v43[0];
      if ( v43[0] != nullptr )
      {
        v10 = (*(uint16_t *)v43[0])-- == 1;
        if ( v10 )
          gameswf::free_internal(v20, nullptr, v27);
      }
      if ( v67 == -1 && (v73 & 1) != 0 )
        gameswf::free_internal(v70, v69, v27);
      if ( v74 == -1 && (v80 & 1) != 0 )
        gameswf::free_internal(v77, v76, v27);
      if ( v81 == -1 && (v87 & 1) != 0 )
        gameswf::free_internal(v84, v83, v27);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v44);
      if ( v39 != v15 )
      {
        v21 = v39;
        do
        {
          v24 = v21++;
          g4_std::string::Destroy(v24);
        }
        while ( v15 != v21 );
      }
      if ( v39 != nullptr )
        opDelete(v39);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v45);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_C1E6F0  (binary VA: 0xc1e6f0)
// Original: sub_C1E6F0
// ----------------------------------------------------------------------------
void sub_C1E6F0(int a1, char a2)
{
  *(uint8_t *)(a1 + 18) = a2;
  sub_C1DF60(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_C1E710  (binary VA: 0xc1e710)
// Original: sub_C1E710
// ----------------------------------------------------------------------------
int sub_C1E710()
{
  bool v0;
  int v1;
  char *v3;
  uint32_t *v4;
  int v5[4];

  v0 = sub_629790();
  v1 = 0;
  if ( v0 )
  {
    if ( byte_20D186A != 0 || byte_20D186E != 0 )
    {
      v3 = (char *)sub_AC5E50(*(uint32_t **)(dword_20DDDC0 + 864), 13864);
      g4_std::string::construct_from_cstr((int)(uintptr_t)(v5) + 1, v3, (int)(uintptr_t)(v5));
      if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
      {
        sub_7D7730(&unk_20D2D60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
        __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
      }
      v4 = nullptr;
      if ( byte_20D2D64 == 0 )
        v4 = (uint32_t *)(&unk_20D2D60);
      sub_7BDAA0(v4, (int)(uintptr_t)(v5) + 1, 1, 33);
      g4_std::string::Destroy((char *)v5 + 1);
      return 1;
    }
    else if ( (*(uint8_t *)unk_20D1865) == 0 )
    {
      *(uint8_t *)(unk_20D1865) = (uint8_t)(uintptr_t)(1);
      if ( byte_20D5B50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5B50) != 0 )
      {
        grapher::ActorManager::Construct((grapher::ActorManager::Self *)&unk_20D5B60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5B50);
        __cxa_atexit((void (*)(void *))g4_noop_dtor, &unk_20D5B60, &unk_20D1280);
      }
      grapher::ActorManager::FireManualEvent((grapher::ActorManager::Self *)&unk_20D5B60, "OpenInGameMenu", nullptr);
      return 0;
    }
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_C1E8C0  (binary VA: 0xc1e8c0)
// Original: sub_C1E8C0
// ----------------------------------------------------------------------------
void sub_C1E8C0(int a1)
{
  uint8_t *v1;
  int v2;
  uint8_t *i;
  int v4;
  int v5;
  uint8_t *j;
  char *v7;
  typedef char *_g4_t_v8;
  typedef uint8_t *_g4_t_v9;
  typedef int _g4_t_v10;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef uint32_t _g4_t_v15[4];
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef uint8_t _g4_t_v19[16];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (8u + sizeof(_g4_t_v8)) > _g4_s0 ? (8u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v9)) > _g4_s1 ? (24u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (46u + sizeof(_g4_t_v10)) > _g4_s2 ? (46u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_v11)) > _g4_s3 ? (48u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (52u + sizeof(_g4_t_v12)) > _g4_s4 ? (52u + sizeof(_g4_t_v12)) : _g4_s4,
    _g4_s6 = (56u + sizeof(_g4_t_v13)) > _g4_s5 ? (56u + sizeof(_g4_t_v13)) : _g4_s5,
    _g4_s7 = (60u + sizeof(_g4_t_v14)) > _g4_s6 ? (60u + sizeof(_g4_t_v14)) : _g4_s6,
    _g4_s8 = (64u + sizeof(_g4_t_v15)) > _g4_s7 ? (64u + sizeof(_g4_t_v15)) : _g4_s7,
    _g4_s9 = (80u + sizeof(_g4_t_v16)) > _g4_s8 ? (80u + sizeof(_g4_t_v16)) : _g4_s8,
    _g4_s10 = (84u + sizeof(_g4_t_v17)) > _g4_s9 ? (84u + sizeof(_g4_t_v17)) : _g4_s9,
    _g4_s11 = (88u + sizeof(_g4_t_v18)) > _g4_s10 ? (88u + sizeof(_g4_t_v18)) : _g4_s10,
    _g4_s12 = (92u + sizeof(_g4_t_v19)) > _g4_s11 ? (92u + sizeof(_g4_t_v19)) : _g4_s11
  };
  alignas(16) uint8_t _g4_sf[_g4_s12];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 24u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 46u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 48u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 52u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 56u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 60u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 64u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 80u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 84u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 88u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 92u);

  if ( *(uint32_t *)(a1 + 12) != 0 )
  {
    switch ( *(uint32_t *)(a1 + 28) )
    {
      case 0:
        g4_std::string::construct_from_cstr((int)(uintptr_t)(v15), "Moga pocket", (int)(uintptr_t)(&v10));
        break;
      case 1:
        g4_std::string::construct_from_cstr((int)(uintptr_t)(v15), "Moga mode A", (int)(uintptr_t)(&v10) + 1);
        break;
      case 2:
        g4_std::string::construct_from_cstr((int)(uintptr_t)(v15), "Moga hid", (int)(uintptr_t)(&v11));
        break;
      case 3:
        g4_std::string::construct_from_cstr((int)(uintptr_t)(v15), "Xperia", (int)(uintptr_t)(&v11) + 1);
        break;
      case 4:
        g4_std::string::construct_from_cstr((int)(uintptr_t)(v15), "Shield", (int)(uintptr_t)(&v11) + 2);
        break;
      case 6:
        g4_std::string::construct_from_cstr((int)(uintptr_t)(v15), "Nyko", (int)(uintptr_t)(&v11) + 3);
        break;
      case 7:
        g4_std::string::construct_from_cstr((int)(uintptr_t)(v15), "Samsung game pad", (int)(uintptr_t)(&v12));
        break;
      case 8:
        g4_std::string::construct_from_cstr((int)(uintptr_t)(v15), "Generic", (int)(uintptr_t)(&v12) + 1);
        break;
      case 9:
        g4_std::string::construct_from_cstr((int)(uintptr_t)(v15), "Keyboard", (int)(uintptr_t)(&v12) + 2);
        break;
      default:
        break;
    }
    v1 = (uint8_t *)v15[0];
    v2 = *(uint32_t *)(v15[0] - 4);
    if ( v2 >= 0 )
    {
      sub_19397C0(v15);
      v1 = (uint8_t *)v15[0];
      v2 = *(uint32_t *)(v15[0] - 4);
    }
    for ( i = v1; ; ++i )
    {
      if ( v2 >= 0 )
      {
        v9 = i;
        sub_19397C0(v15);
        v1 = (uint8_t *)v15[0];
        i = v9;
      }
      if ( i == &v1[*((uint32_t *)v1 - 3)] )
        break;
      if ( *i == 32 )
      {
        *i = 95;
        v1 = (uint8_t *)v15[0];
      }
      v2 = *((uint32_t *)v1 - 1);
    }
    g4_std::string::construct_copy(&v17, v15);
    g4_std::string::construct_copy(&v18, &v17);
    g4_std::string::append((int)(uintptr_t)(&v18), ".json", 5u);
    sub_5D9810(*(uint32_t *)(a1 + 12), &v18);
    g4_std::string::Destroy(&v18);
    g4_std::string::Destroy(&v17);
    g4_std::string::Destroy(v15);
    switch ( *(uint32_t *)(a1 + 28) )
    {
      case 0:
        v8 = (char *)&v12 + 3;
        v7 = "Moga pocket";
        goto LABEL_36;
      case 1:
        v8 = (char *)&v13;
        v7 = "Moga mode A";
        goto LABEL_36;
      case 2:
        v8 = (char *)&v13 + 1;
        v7 = "Moga hid";
        goto LABEL_36;
      case 3:
        v8 = (char *)&v13 + 2;
        v7 = "Xperia";
        goto LABEL_36;
      case 4:
        v8 = (char *)&v13 + 3;
        v7 = "Shield";
        goto LABEL_36;
      case 6:
        v8 = (char *)&v14;
        v7 = "Nyko";
        goto LABEL_36;
      case 7:
        v8 = (char *)&v14 + 1;
        v7 = "Samsung game pad";
        goto LABEL_36;
      case 8:
        v8 = (char *)&v14 + 2;
        v7 = "Generic";
        goto LABEL_36;
      case 9:
        v8 = (char *)&v14 + 3;
        v7 = "Keyboard";
LABEL_36:
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v16), v7, (int)(uintptr_t)(v8));
        v4 = v16;
        v5 = *(uint32_t *)(v16 - 4);
        if ( v5 < 0 )
          goto LABEL_17;
        goto LABEL_16;
      default:
        v4 = v16;
        v5 = *(uint32_t *)(v16 - 4);
        if ( v5 >= 0 )
        {
LABEL_16:
          sub_19397C0(&v16);
          v4 = v16;
          v5 = *(uint32_t *)(v16 - 4);
        }
LABEL_17:
        for ( j = (uint8_t *)v4; ; ++j )
        {
          if ( v5 >= 0 )
          {
            sub_19397C0(&v16);
            v4 = v16;
          }
          if ( j == (uint8_t *)(v4 + *(uint32_t *)(v4 - 12)) )
            break;
          if ( *j == 32 )
          {
            *j = 95;
            v4 = v16;
          }
          v5 = *(uint32_t *)(v4 - 4);
        }
        g4_std::string::construct_copy(v19, &v16);
        sub_5BAA10(*(uint32_t *)(a1 + 12), v19);
        g4_std::string::Destroy(v19);
        g4_std::string::Destroy(&v16);
        break;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_C1ECB0  (binary VA: 0xc1ecb0)
// Original: sub_C1ECB0
// ----------------------------------------------------------------------------
void sub_C1ECB0(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_c1ecb0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C1F020  (binary VA: 0xc1f020)
// Original: sub_C1F020
// ----------------------------------------------------------------------------
int sub_C1F020()
{
  uint8_t *v0;
  int result;
  uint8_t *v2;

  v0 = sub_732CE0();
  result = sub_733A60(v0, 0);
  if ( result == 0 )
  {
    v2 = sub_732CE0();
    return sub_733A60(v2, 2u);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C1F070  (binary VA: 0xc1f070)
// Original: sub_C1F070
// ----------------------------------------------------------------------------
void sub_C1F070(uint32_t *a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_c1f070)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_C1FA10  (binary VA: 0xc1fa10)
// Original: sub_C1FA10
// ----------------------------------------------------------------------------
void sub_C1FA10(int a1)
{
  int v1;
  bool v2;
  uint32_t *v3;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(uint32_t *)(a1 + 12);
    if ( v1 != 0 )
    {
      *(uint8_t *)(a1 + 16) = 0;
      sub_5BB5A0(v1);
      *(uint32_t *)(a1 + 28) = -1;
      *(uint32_t *)(a1 + 40) = -1;
      *(uint8_t *)(a1 + 4) = 0;
      sub_C1ECB0(a1);
      g4_std::Rb_tree_int_pair_int_const_bool_c1a45c::M_erase(
        a1 + 44,
        *(uint32_t **)(a1 + 52));
      *(uint32_t *)(a1 + 52) = 0;
      *(uint32_t *)(a1 + 56) = a1 + 48;
      *(uint32_t *)(a1 + 60) = a1 + 48;
      *(uint32_t *)(a1 + 64) = 0;
      g4_std::Rb_tree_int_pair_int_const_Analo_5877fa::M_erase(
        a1 + 68,
        *(uint32_t **)(a1 + 76));
      v2 = byte_20D2D50 == 0;
      *(uint32_t *)(a1 + 76) = 0;
      *(uint32_t *)(a1 + 80) = a1 + 72;
      *(uint32_t *)(a1 + 84) = a1 + 72;
      *(uint32_t *)(a1 + 88) = 0;
      *(uint8_t *)(a1 + 128) = 1;
      if ( v2 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
      {
        sub_7D7730(&unk_20D2D60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
        __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
      }
      v3 = nullptr;
      if ( byte_20D2D64 == 0 )
        v3 = (uint32_t *)(&unk_20D2D60);
      sub_7A9D50(v3, 22);
      sub_C1DF60(a1, 1);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_C1FB80  (binary VA: 0xc1fb80)
// Original: sub_C1FB80
// ----------------------------------------------------------------------------
int sub_C1FB80(int a1, int a2, uint8_t a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_c1fb80)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_C20180  (binary VA: 0xc20180)
// Original: sub_C20180
// ----------------------------------------------------------------------------
uint32_t * sub_C20180(int a1)
{
  reinterpret_cast<GamepadControllerManager *>((void *)(uintptr_t)a1)->GamepadControllerManager::~GamepadControllerManager();
  return (uint32_t *)(uintptr_t)a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C20330  (binary VA: 0xc20330)
// Original: sub_C20330
// ----------------------------------------------------------------------------
void sub_C20330(uint32_t *a1)
{
  reinterpret_cast<GamepadControllerManager *>(a1)->GamepadControllerManager::~GamepadControllerManager();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C204F0  (binary VA: 0xc204f0)
// Original: sub_C204F0
// ----------------------------------------------------------------------------
int sub_C204F0()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_C20500  (binary VA: 0xc20500)
// Original: sub_C20500
// ----------------------------------------------------------------------------
void * sub_C20500()
{
  return &glf::IOSGameController::sRtti;
}

// ----------------------------------------------------------------------------
// Function: sub_C20520  (binary VA: 0xc20520)
// Original: sub_C20520
// ----------------------------------------------------------------------------
int sub_C20520(int a1, char a2)
{
  *(uint8_t *)(a1 + 32) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C20530  (binary VA: 0xc20530)
// Original: sub_C20530
// ----------------------------------------------------------------------------
void sub_C20530(glf::InputDevice::Self *a1)
{
  reinterpret_cast<glf::IOSGameController *>(a1)->glf::IOSGameController::~IOSGameController();
}

// ----------------------------------------------------------------------------
// Function: sub_C20590  (binary VA: 0xc20590)
// Original: sub_C20590
// ----------------------------------------------------------------------------
void sub_C20590(glf::InputDevice::Self *a1)
{
  reinterpret_cast<glf::IOSGameController *>(a1)->glf::IOSGameController::~IOSGameController();
  opDelete(a1);
}


