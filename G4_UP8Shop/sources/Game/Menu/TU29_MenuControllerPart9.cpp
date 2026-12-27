#include "Core/Utils/DecompTypes.h"
#include "TU29_MenuControllerPart9.h"












// recovered bodies (sources/Recovered)
extern "C" void g4r_c06040(void);
extern "C" void g4r_c07b80(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_c0a2a0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_c09a90(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_c09a90(void);

// ----------------------------------------------------------------------------
// Function: sub_C05710  (binary VA: 0xc05710)
// Original: sub_C05710
// ----------------------------------------------------------------------------
int sub_C05710()
{
  typedef int _g4_t_v1;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v1)) > _g4_s0 ? (12u + sizeof(_g4_t_v1)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 12u);

  sub_1900D70(&unk_20DE740);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_20DE740, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE744), "UNKNOWN", (int)(uintptr_t)(&v1) + 2);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE744, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE748), "IMEI", (int)(uintptr_t)(&v1) + 1);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE748, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE74C), "HDIDFV", (int)(uintptr_t)(&v1));
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE74C, &unk_20D1280);
  dword_20DE750 = 1056964608;
  dword_20DE754 = 1056964608;
  dword_20DE758 = 1056964608;
  return 1056964608;
}

// ----------------------------------------------------------------------------
// Function: sub_C05830  (binary VA: 0xc05830)
// Original: sub_C05830
// ----------------------------------------------------------------------------
int * sub_C05830(int *a1, int a2, int a3, int a4, int *a5)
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
// Function: sub_C058F0  (binary VA: 0xc058f0)
// Original: sub_C058F0
// ----------------------------------------------------------------------------
int sub_C058F0(int a1, int a2, int a3, int a4)
{
  int v4;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v16;
  typedef unsigned int _g4_t_v17;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v11)) > _g4_s0 ? (12u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v12)) > _g4_s1 ? (12u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v13)) > _g4_s2 ? (16u + sizeof(_g4_t_v13)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v16)) > _g4_s3 ? (32u + sizeof(_g4_t_v16)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v17)) > _g4_s4 ? (36u + sizeof(_g4_t_v17)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 16u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 32u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 36u);

  v4 = a2;
  if ( a2 < (a3 - 1) / 2 )
  {
    while ( 1 )
    {
      v9 = 2 * (v4 + 1) - 1;
      v10 = a1 + 8 * v9;
      if ( *(uint32_t *)(16 * (v4 + 1) + a1 + 4) >= *(uint32_t *)(v10 + 4) )
      {
        v10 = 16 * (v4 + 1) + a1;
        v9 = 2 * (v4 + 1);
      }
      v11 = a1 + 8 * v4;
      g4_std::string::assign_str(v11, v10);
      *(uint32_t *)(v11 + 4) = *(uint32_t *)(v10 + 4);
      if ( v9 >= (a3 - 1) / 2 )
        break;
      v4 = v9;
    }
  }
  else
  {
    v9 = a2;
    v10 = a1 + 8 * a2;
  }
  if ( (a3 & 1) == 0 && v9 == (a3 - 2) / 2 )
  {
    v9 = 2 * v9 + 1;
    g4_std::string::assign_str(v10, a1 + 8 * v9);
    *(uint32_t *)(v10 + 4) = *(uint32_t *)(a1 + 8 * v9 + 4);
    v10 = a1 + 8 * v9;
  }
  g4_std::string::construct_copy(&v16, a4);
  v17 = *(uint32_t *)(a4 + 4);
  if ( v9 > a2 && *(uint32_t *)(a1 + 8 * ((v9 - 1) / 2) + 4) < v17 )
  {
    v6 = a1;
    v7 = (v9 - 1) / 2;
    do
    {
      v8 = v9;
      v10 = v6 + 8 * v7;
      v9 = v7;
      v13 = v6;
      v12 = v6 + 8 * v8;
      g4_std::string::assign_str(v12, v10);
      *(uint32_t *)(v12 + 4) = *(uint32_t *)(v10 + 4);
      v6 = v13;
      if ( a2 >= v9 )
        break;
      v7 = (v9 - 1) / 2;
    }
    while ( *(uint32_t *)(v13 + 8 * v7 + 4) < v17 );
  }
  g4_std::string::assign_str(v10, &v16);
  *(uint32_t *)(v10 + 4) = v17;
  { g4_std::string::Destroy(&v16); return 0; }
}

// ----------------------------------------------------------------------------
// Function: sub_C05AA0  (binary VA: 0xc05aa0)
// Original: sub_C05AA0
// ----------------------------------------------------------------------------
int sub_C05AA0(int result, int a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  bool v7;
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
  typedef int _g4_t_v19;
  typedef uint8_t _g4_t_v21[4];
  typedef unsigned int _g4_t_v22;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v13)) > _g4_s0 ? (8u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v14)) > _g4_s1 ? (8u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v15)) > _g4_s2 ? (12u + sizeof(_g4_t_v15)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v16)) > _g4_s3 ? (12u + sizeof(_g4_t_v16)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v17)) > _g4_s4 ? (16u + sizeof(_g4_t_v17)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v18)) > _g4_s5 ? (20u + sizeof(_g4_t_v18)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v19)) > _g4_s6 ? (24u + sizeof(_g4_t_v19)) : _g4_s6,
    _g4_s8 = (40u + sizeof(_g4_t_v21)) > _g4_s7 ? (40u + sizeof(_g4_t_v21)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v22)) > _g4_s8 ? (44u + sizeof(_g4_t_v22)) : _g4_s8
  };
  alignas(16) uint8_t _g4_sf[_g4_s9];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 8u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 8u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 12u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 12u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 16u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 20u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 24u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 40u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 44u);

  v18 = result;
  if ( result != a2 )
  {
    v2 = result + 8;
    while ( a2 != v2 )
    {
      v3 = v2;
      if ( *(uint32_t *)(v2 + 4) >= *(uint32_t *)(v18 + 4) )
      {
        g4_std::string::construct_copy(v21, v2);
        v7 = *(uint32_t *)(v2 + 4) < *(uint32_t *)(v2 - 4);
        v22 = *(uint32_t *)(v2 + 4);
        v8 = v2;
        if ( v7 )
        {
          v9 = v2 - 8;
          v10 = v2 - 4;
          v16 = v2;
          while ( 1 )
          {
            v14 = v10;
            v11 = v9;
            g4_std::string::assign_str(v3, v9);
            v10 = v14;
            v12 = v9 - v16;
            v9 -= 8;
            *(uint32_t *)(v3 + 4) = *(uint32_t *)(v12 + v14 + 8);
            if ( v22 >= *(uint32_t *)(v9 + 4) )
              break;
            v3 = v11;
          }
          v8 = v11;
          v2 = v16;
        }
        v2 += 8;
        g4_std::string::assign_str(v8, v21);
        *(uint32_t *)(v8 + 4) = v22;
        g4_std::string::Destroy(v21);
      }
      else
      {
        g4_std::string::construct_copy(v21, v2);
        v22 = *(uint32_t *)(v2 + 4);
        v19 = v2 + 8;
        if ( (v2 - v18) >> 3 > 0 )
        {
          v4 = v2;
          v5 = v2 - 4;
          v17 = v2;
          v15 = v2 + 4;
          v6 = (v2 - v18) >> 3;
          do
          {
            v13 = v5;
            g4_std::string::assign_str(v4, v4 - 8);
            v5 = v13;
            --v6;
            *(uint32_t *)(v4 - v17 + v15) = *(uint32_t *)(v4 - v17 + v13);
            v4 -= 8;
          }
          while ( v6 != 0 );
        }
        g4_std::string::assign_str(v18, v21);
        *(uint32_t *)(v18 + 4) = v22;
        g4_std::string::Destroy(v21);
        v2 = v19;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C05C20  (binary VA: 0xc05c20)
// Original: sub_C05C20
// ----------------------------------------------------------------------------
int sub_C05C20(int a1, uint32_t *a2, int *a3)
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
    sub_C05830(v18, (int)(uintptr_t)(a2), 0, (int)(uintptr_t)(v4), a3);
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
// Function: sub_C05D60  (binary VA: 0xc05d60)
// Original: sub_C05D60
// ----------------------------------------------------------------------------
char * sub_C05D60(int a1, unsigned int a2)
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
    if ( v6 <= ((int32_t)(*(uint32_t *)(a1 + 8) - (int)(uintptr_t)(v3))) >> 2 )
    {
      v7 = -((uint8_t)((uint8_t)(uintptr_t)v3 & 0xF) >> 2) & 3;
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
    v18 = -((uint8_t)((uint8_t)(uintptr_t)v17 & 0xF) >> 2) & 3;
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
// Function: sub_C06040  (binary VA: 0xc06040)
// Original: sub_C06040
// ----------------------------------------------------------------------------
int sub_C06040(int a1, unsigned int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_c06040)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_C06EE0  (binary VA: 0xc06ee0)
// Original: sub_C06EE0
// ----------------------------------------------------------------------------
int * sub_C06EE0(int *result, uint32_t *a2, int a3, int *a4)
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
    if ( (int32_t)*(uint32_t *)(v10 + 16) >= *a4 )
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
    if ( *a4 < (int32_t)*(uint32_t *)(a3 + 16) )
    {
      if ( a3 == a2[3] )
      {
        sub_C05830(result, (int)(uintptr_t)(a2), a3, a3, a4);
        return v19;
      }
      v16 = *a4;
      v14 = a2 + 1;
      v5 = sub_1904940(a3);
      if ( v16 > (int32_t)*(uint32_t *)(v5 + 16) )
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
        sub_C05830(v19, (int)(uintptr_t)(a2), 0, v5, a4);
        return v19;
      }
LABEL_19:
      sub_C05C20((int)(uintptr_t)(v23), a2, a4);
      *v19 = v23[0];
      return v19;
    }
    if ( *a4 <= (int32_t)*(uint32_t *)(a3 + 16) )
    {
      *result = a3;
      return result;
    }
    if ( a3 == a2[4] )
      goto LABEL_26;
    v17 = *a4;
    v15 = a2 + 1;
    v21 = sub_19048E0(a3);
    if ( v17 >= (int32_t)*(uint32_t *)(v21 + 16) )
      goto LABEL_19;
    if ( *(uint32_t *)(a3 + 12) == 0 )
    {
LABEL_26:
      sub_C05830(v19, (int)(uintptr_t)(a2), 0, a3, a4);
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
// Function: sub_C07180  (binary VA: 0xc07180)
// Original: sub_C07180
// ----------------------------------------------------------------------------
int * sub_C07180(int *a1, int a2, int a3, int a4, int a5)
{
  int v7;
  int v8;
  size_t n;
  unsigned int v11;
  int v12;
  int v13;
  unsigned int v14;
  size_t v15;
  int v16;
  size_t v17;

  v7 = a2 + 4;
  LOBYTE(v14) = 1;
  v16 = v7;
  if ( a3 == 0 && a4 != v7 )
  {
    v15 = *(uint32_t *)(*(uint32_t *)a5 - 12);
    v17 = *(uint32_t *)(*(uint32_t *)(a4 + 16) - 12);
    n = v15;
    if ( v17 <= v15 )
      n = *(uint32_t *)(*(uint32_t *)(a4 + 16) - 12);
    v11 = memcmp(*(const void **)a5, *(const void **)(a4 + 16), n);
    if ( v11 == 0 )
      v11 = v15 - v17;
    v14 = v11 >> 31;
  }
  v8 = opNew(0x18u);
  if ( v8 != -16 )
  {
    v12 = v8;
    g4_std::string::construct_copy(v8 + 16, a5);
    v8 = v12;
    *(uint32_t *)(v12 + 20) = *(uint32_t *)(a5 + 4);
  }
  v13 = v8;
  sub_1904970(v14, v8, a4, v16);
  ++*(uint32_t *)(a2 + 20);
  *a1 = v13;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C07290  (binary VA: 0xc07290)
// Original: sub_C07290
// ----------------------------------------------------------------------------
int * sub_C07290(int *a1, int a2, int a3, int a4, int a5)
{
  int v7;
  int v8;
  int v9;
  size_t n;
  unsigned int v12;
  int v13;
  int v14;
  unsigned int v15;
  size_t v16;
  int v17;
  size_t v18;

  v7 = a2 + 4;
  LOBYTE(v15) = 1;
  v17 = v7;
  if ( a3 == 0 && a4 != v7 )
  {
    v16 = *(uint32_t *)(*(uint32_t *)a5 - 12);
    v18 = *(uint32_t *)(*(uint32_t *)(a4 + 16) - 12);
    n = v16;
    if ( v18 <= v16 )
      n = *(uint32_t *)(*(uint32_t *)(a4 + 16) - 12);
    v12 = memcmp(*(const void **)a5, *(const void **)(a4 + 16), n);
    if ( v12 == 0 )
      v12 = v16 - v18;
    v15 = v12 >> 31;
  }
  v8 = opNew(0x1Cu);
  if ( v8 != -16 )
  {
    v13 = v8;
    g4_std::string::construct_copy(v8 + 16, a5);
    v8 = v13;
    v9 = *(uint32_t *)(a5 + 4);
    *(uint32_t *)(v13 + 24) = *(uint32_t *)(a5 + 8);
    *(uint32_t *)(v13 + 20) = v9;
  }
  v14 = v8;
  sub_1904970(v15, v8, a4, v17);
  ++*(uint32_t *)(a2 + 20);
  *a1 = v14;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C073A0  (binary VA: 0xc073a0)
// Original: sub_C073A0
// ----------------------------------------------------------------------------
int sub_C073A0(int a1, uint32_t *a2, void **a3)
{
  size_t v3;
  uint32_t *v4;
  size_t v5;
  size_t i;
  size_t v7;
  uint32_t *v8;
  size_t v9;
  size_t n;
  int v11;
  uint32_t *v12;
  int v13;
  size_t v14;
  uint32_t *v15;
  int v16;
  int v17;
  int v19;
  int v20;
  int v21;
  void *v22;
  typedef size_t _g4_t_v23;
  typedef char _g4_t_v24;
  typedef void *_g4_t_s1;
  typedef size_t _g4_t_v28;
  typedef size_t _g4_t_v29;
  typedef uint32_t *_g4_t_v30;
  typedef int _g4_t_v31[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v23)) > _g4_s0 ? (0u + sizeof(_g4_t_v23)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v24)) > _g4_s1 ? (4u + sizeof(_g4_t_v24)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_s1)) > _g4_s2 ? (8u + sizeof(_g4_t_s1)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v28)) > _g4_s3 ? (20u + sizeof(_g4_t_v28)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v29)) > _g4_s4 ? (20u + sizeof(_g4_t_v29)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v30)) > _g4_s5 ? (24u + sizeof(_g4_t_v30)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v31)) > _g4_s6 ? (28u + sizeof(_g4_t_v31)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 0u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 4u);
  _g4_t_s1 &s1 = *reinterpret_cast<_g4_t_s1 *>(_g4_sf + 8u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 20u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 20u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 24u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 28u);

  v3 = a2[2];
  v4 = a2 + 1;
  v30 = v4;
  if ( v3 == 0 )
  {
    v13 = (int)(uintptr_t)(v4);
    goto LABEL_17;
  }
  s1 = *a3;
  v5 = *((uint32_t *)*a3 - 3);
  for ( i = v3; ; i = v7 )
  {
    v8 = *(uint32_t **)(i + 16);
    v9 = *(v8 - 3);
    n = v9;
    v23 = i;
    if ( v5 <= v9 )
      n = v5;
    v28 = n;
    v11 = memcmp(s1, *(const void **)(i + 16), n);
    if ( v11 == 0 )
      v11 = v5 - v9;
    if ( v11 >= 0 )
      break;
    v7 = *(uint32_t *)(v23 + 8);
    v24 = 1;
    if ( v7 == 0 )
      goto LABEL_11;
LABEL_4:
    ;
  }
  v7 = *(uint32_t *)(v23 + 12);
  v24 = 0;
  if ( v7 != 0 )
    goto LABEL_4;
LABEL_11:
  v12 = v8;
  v13 = v23;
  v14 = v28;
  v15 = v12;
  v29 = v23;
  if ( v24 == 0 )
    goto LABEL_12;
LABEL_17:
  if ( a2[3] == v13 )
  {
    sub_C07290(v31, (int)(uintptr_t)(a2), 0, v13, (int)(uintptr_t)(a3));
    *(uint32_t *)a1 = v31[0];
    *(uint8_t *)(a1 + 4) = 1;
    return a1;
  }
  else
  {
    v19 = sub_19048F0(v13);
    v15 = *(uint32_t **)(v19 + 16);
    v29 = v13;
    v13 = v19;
    v9 = *(v15 - 3);
    s1 = *a3;
    v5 = *((uint32_t *)*a3 - 3);
    v14 = v5;
    if ( v9 <= v5 )
      v14 = *(v15 - 3);
LABEL_12:
    v16 = memcmp(v15, s1, v14);
    v17 = v9 - v5;
    if ( v16 != 0 )
      v17 = v16;
    if ( v17 < 0 )
    {
      LOBYTE(v20) = 1;
      if ( v30 != (uint32_t *)v29 )
        v20 = g4_std::string::compare_str(a3, v29 + 16) >> 31;
      v21 = opNew(0x1Cu);
      if ( v21 != -16 )
      {
        g4_std::string::construct_copy(v21 + 16, a3);
        v22 = a3[1];
        *(uint32_t *)(v21 + 24) = (uint32_t)(uintptr_t)(a3[2]);
        *(uint32_t *)(v21 + 20) = (uint32_t)(uintptr_t)(v22);
      }
      sub_1904970(v20, v21, v29, v30);
      ++a2[5];
      *(uint32_t *)a1 = v21;
      *(uint8_t *)(a1 + 4) = 1;
      return a1;
    }
    else
    {
      *(uint32_t *)a1 = v13;
      *(uint8_t *)(a1 + 4) = 0;
      return a1;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_C07590  (binary VA: 0xc07590)
// Original: sub_C07590
// ----------------------------------------------------------------------------
int sub_C07590(uint32_t *a1, void **a2)
{
  int result;
  int v3;
  size_t v4;
  size_t v5;
  size_t n;
  int v7;
  int v8;
  size_t v9;
  size_t v10;
  int v11;
  int v12;
  int v13;
  int v14;
  uint32_t *v15;
  int v16;
  bool v17;
  int v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  int v23;
  typedef void *_g4_t_s2;
  typedef uint32_t *_g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef uint32_t *_g4_t_v28;
  typedef int _g4_t_v29[9];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_s2)) > _g4_s0 ? (0u + sizeof(_g4_t_s2)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v25)) > _g4_s1 ? (4u + sizeof(_g4_t_v25)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v26)) > _g4_s2 ? (12u + sizeof(_g4_t_v26)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v27)) > _g4_s3 ? (16u + sizeof(_g4_t_v27)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v28)) > _g4_s4 ? (20u + sizeof(_g4_t_v28)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v29)) > _g4_s5 ? (24u + sizeof(_g4_t_v29)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_s2 &s2 = *reinterpret_cast<_g4_t_s2 *>(_g4_sf + 0u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 4u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 12u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 16u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 20u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 24u);

  result = 0;
  v3 = a1[6];
  if ( v3 != 0 )
  {
    v25 = a1 + 5;
    s2 = *a2;
    v4 = *((uint32_t *)*a2 - 3);
    do
    {
      while ( 1 )
      {
        v5 = *(uint32_t *)(*(uint32_t *)(v3 + 16) - 12);
        n = v5;
        if ( v4 <= v5 )
          n = v4;
        v7 = v5 - v4;
        v8 = memcmp(*(const void **)(v3 + 16), s2, n);
        if ( v8 != 0 )
          v7 = v8;
        if ( v7 < 0 )
          break;
        v25 = (uint32_t *)v3;
        v3 = *(uint32_t *)(v3 + 8);
        if ( v3 == 0 )
          goto LABEL_10;
      }
      v3 = *(uint32_t *)(v3 + 12);
    }
    while ( v3 != 0 );
LABEL_10:
    if ( a1 + 5 == v25 )
      return 0;
    v9 = *(uint32_t *)(v25[4] - 12);
    v10 = v9;
    if ( v4 <= v9 )
      v10 = v4;
    v11 = v4 - v9;
    v12 = memcmp(s2, (const void *)v25[4], v10);
    if ( v12 != 0 )
      v11 = v12;
    result = 0;
    if ( v11 >= 0 )
    {
      v13 = sub_8F0680();
      sub_8F5CD0(&v27, v13);
      v14 = sub_C04770(v27);
      v15 = v28;
      v16 = v14;
      if ( v28 != nullptr
        && (v17 = v28[1] == 1, --v28[1], v17)
        && (G4_VCALL<void>(v15, 8), v17 = v15[2] == 1, --v15[2], v17) )
      {
        G4_VCALL<void>(v15, 12);
        v18 = 1;
        if ( v16 <= 0 )
          return v25[5] * v18;
      }
      else
      {
        v18 = 1;
        if ( v16 <= 0 )
          return v25[5] * v18;
      }
      v19 = (uint32_t *)a1[74];
      if ( v19 != nullptr )
      {
        v20 = (uint32_t *)a1[74];
        v21 = a1 + 73;
        v22 = a1 + 73;
        do
        {
          while ( v16 <= (int32_t)v20[4] )
          {
            v22 = v20;
            v20 = (uint32_t *)v20[2];
            if ( v20 == nullptr )
              goto LABEL_24;
          }
          v20 = (uint32_t *)v20[3];
        }
        while ( v20 != nullptr );
LABEL_24:
        v18 = 1;
        if ( v21 != v22 && v16 >= (int32_t)v22[4] )
        {
          v23 = (int)(uintptr_t)(a1 + 73);
          do
          {
            while ( v16 <= (int32_t)v19[4] )
            {
              v23 = (int)(uintptr_t)(v19);
              v19 = (uint32_t *)v19[2];
              if ( v19 == nullptr )
                goto LABEL_30;
            }
            v19 = (uint32_t *)v19[3];
          }
          while ( v19 != nullptr );
LABEL_30:
          if ( v21 == (uint32_t *)v23 || v16 < (int32_t)*(uint32_t *)(v23 + 16) )
          {
            v29[0] = v16;
            v29[1] = 0;
            sub_C06EE0(&v26, a1 + 72, v23, v29);
            v23 = v26;
          }
          v18 = *(uint32_t *)(v23 + 20);
        }
      }
      return v25[5] * v18;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C07780  (binary VA: 0xc07780)
// Original: sub_C07780
// ----------------------------------------------------------------------------
int sub_C07780(int a1, void **a2)
{
  int result;
  int v3;
  size_t v4;
  size_t n;
  size_t v6;
  int v7;
  int v8;
  size_t v9;
  size_t v10;
  int v11;
  int v12;
  void *s2;
  int v14;

  result = 0;
  v3 = *(uint32_t *)(a1 + 48);
  if ( v3 != 0 )
  {
    v14 = a1 + 44;
    s2 = *a2;
    v4 = *((uint32_t *)*a2 - 3);
    do
    {
      while ( 1 )
      {
        n = v4;
        v6 = *(uint32_t *)(*(uint32_t *)(v3 + 16) - 12);
        if ( v6 <= v4 )
          n = *(uint32_t *)(*(uint32_t *)(v3 + 16) - 12);
        v7 = v6 - v4;
        v8 = memcmp(*(const void **)(v3 + 16), s2, n);
        if ( v8 != 0 )
          v7 = v8;
        if ( v7 < 0 )
          break;
        v14 = v3;
        v3 = *(uint32_t *)(v3 + 8);
        if ( v3 == 0 )
          goto LABEL_10;
      }
      v3 = *(uint32_t *)(v3 + 12);
    }
    while ( v3 != 0 );
LABEL_10:
    if ( a1 + 44 == v14 )
    {
      return 0;
    }
    else
    {
      v9 = v4;
      v10 = *(uint32_t *)(*(uint32_t *)(v14 + 16) - 12);
      if ( v10 <= v4 )
        v9 = *(uint32_t *)(*(uint32_t *)(v14 + 16) - 12);
      v11 = v4 - v10;
      v12 = memcmp(s2, *(const void **)(v14 + 16), v9);
      if ( v12 != 0 )
        v11 = v12;
      result = 0;
      if ( v11 >= 0 )
        return *(uint32_t *)(v14 + 20);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C07850  (binary VA: 0xc07850)
// Original: sub_C07850
// ----------------------------------------------------------------------------
char sub_C07850(uint32_t *a1, int a2)
{
  int v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  int v7;
  typedef int _g4_t_v9[3];
  typedef int _g4_t_v10[5];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v9)) > _g4_s0 ? (12u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v10)) > _g4_s1 ? (24u + sizeof(_g4_t_v10)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 24u);

  LOBYTE(v2) = 1;
  if ( a2 > 0 )
  {
    v3 = (uint32_t *)a1[62];
    if ( v3 != nullptr )
    {
      v4 = a1 + 61;
      v5 = (uint32_t *)a1[62];
      v6 = a1 + 61;
      do
      {
        while ( (int32_t)v5[4] >= a2 )
        {
          v6 = v5;
          v5 = (uint32_t *)v5[2];
          if ( v5 == nullptr )
            goto LABEL_7;
        }
        v5 = (uint32_t *)v5[3];
      }
      while ( v5 != nullptr );
LABEL_7:
      if ( v4 == v6 )
      {
        LOBYTE(v2) = 1;
      }
      else
      {
        LOBYTE(v2) = 1;
        if ( (int32_t)v6[4] <= a2 )
        {
          v7 = (int)(uintptr_t)(a1 + 61);
          do
          {
            while ( (int32_t)v3[4] >= a2 )
            {
              v7 = (int)(uintptr_t)(v3);
              v3 = (uint32_t *)v3[2];
              if ( v3 == nullptr )
                goto LABEL_13;
            }
            v3 = (uint32_t *)v3[3];
          }
          while ( v3 != nullptr );
LABEL_13:
          if ( v4 == (uint32_t *)v7 || (int32_t)*(uint32_t *)(v7 + 16) > a2 )
          {
            v10[0] = a2;
            v10[1] = 0;
            sub_C06EE0(v9, a1 + 60, v7, v10);
            v7 = v9[0];
          }
          return *(uint32_t *)(v7 + 20);
        }
      }
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_C07910  (binary VA: 0xc07910)
// Original: sub_C07910
// ----------------------------------------------------------------------------
int sub_C07910(uint32_t *a1)
{
  int v1;
  int v2;
  uint32_t *v3;
  int v4;
  bool v5;
  int v6;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v9;
  int v10;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef uint32_t *_g4_t_v14;
  typedef int _g4_t_v15[9];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v12)) > _g4_s0 ? (12u + sizeof(_g4_t_v12)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v13)) > _g4_s1 ? (16u + sizeof(_g4_t_v13)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v14)) > _g4_s2 ? (20u + sizeof(_g4_t_v14)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v15)) > _g4_s3 ? (24u + sizeof(_g4_t_v15)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 16u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 20u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 24u);

  v1 = sub_8F0680();
  sub_8F5CD0(&v13, v1);
  v2 = sub_C04770(v13);
  v3 = v14;
  v4 = v2;
  if ( v14 != nullptr )
  {
    v5 = v14[1]-- == 1;
    if ( v5 )
    {
      G4_VCALL<void>(v3, 8);
      v5 = v3[2]-- == 1;
      if ( v5 )
        G4_VCALL<void>(v3, 12);
    }
  }
  v6 = 1;
  if ( v4 > 0 )
  {
    v7 = (uint32_t *)a1[68];
    if ( v7 != nullptr )
    {
      v8 = a1 + 67;
      v6 = a1[68];
      v9 = a1 + 67;
      do
      {
        while ( v4 <= (int32_t)*(uint32_t *)(v6 + 16) )
        {
          v9 = (uint32_t *)v6;
          v6 = *(uint32_t *)(v6 + 8);
          if ( v6 == 0 )
            goto LABEL_9;
        }
        v6 = *(uint32_t *)(v6 + 12);
      }
      while ( v6 != 0 );
LABEL_9:
      if ( v9 == v8 )
      {
        v6 = 1;
      }
      else
      {
        LOBYTE(v6) = 1;
        if ( v4 >= (int32_t)v9[4] )
        {
          v10 = (int)(uintptr_t)(a1 + 67);
          do
          {
            while ( v4 <= (int32_t)v7[4] )
            {
              v10 = (int)(uintptr_t)(v7);
              v7 = (uint32_t *)v7[2];
              if ( v7 == nullptr )
                goto LABEL_15;
            }
            v7 = (uint32_t *)v7[3];
          }
          while ( v7 != nullptr );
LABEL_15:
          if ( v8 == (uint32_t *)v10 || v4 < (int32_t)*(uint32_t *)(v10 + 16) )
          {
            v15[0] = v4;
            v15[1] = 0;
            sub_C06EE0(&v12, a1 + 66, v10, v15);
            v10 = v12;
          }
          v6 = *(uint32_t *)(v10 + 20);
        }
      }
    }
  }
  return v6 * a1[17];
}

// ----------------------------------------------------------------------------
// Function: sub_C07A50  (binary VA: 0xc07a50)
// Original: sub_C07A50
// ----------------------------------------------------------------------------
uint32_t * sub_C07A50(uint32_t *a1, int a2)
{
  uint32_t *result;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  typedef int _g4_t_v7[3];
  typedef int _g4_t_v8[5];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v7)) > _g4_s0 ? (12u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v8)) > _g4_s1 ? (24u + sizeof(_g4_t_v8)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 12u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 24u);

  result = nullptr;
  if ( a2 > 0 )
  {
    v3 = (uint32_t *)a1[80];
    if ( v3 != nullptr )
    {
      v4 = a1 + 79;
      result = (uint32_t *)a1[80];
      v5 = a1 + 79;
      do
      {
        while ( (int32_t)result[4] >= a2 )
        {
          v5 = result;
          result = (uint32_t *)result[2];
          if ( result == nullptr )
            goto LABEL_7;
        }
        result = (uint32_t *)result[3];
      }
      while ( result != nullptr );
LABEL_7:
      if ( v4 == v5 )
      {
        return nullptr;
      }
      else if ( (int32_t)v5[4] <= a2 )
      {
        v6 = (int)(uintptr_t)(a1 + 79);
        do
        {
          while ( (int32_t)v3[4] >= a2 )
          {
            v6 = (int)(uintptr_t)(v3);
            v3 = (uint32_t *)v3[2];
            if ( v3 == nullptr )
              goto LABEL_13;
          }
          v3 = (uint32_t *)v3[3];
        }
        while ( v3 != nullptr );
LABEL_13:
        if ( v4 == (uint32_t *)v6 || (int32_t)*(uint32_t *)(v6 + 16) > a2 )
        {
          v8[0] = a2;
          v8[1] = 0;
          sub_C06EE0(v7, a1 + 78, v6, v8);
          v6 = v7[0];
        }
        return *(uint32_t **)(v6 + 20);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C07B10  (binary VA: 0xc07b10)
// Original: sub_C07B10
// ----------------------------------------------------------------------------
int sub_C07B10(uint32_t *a1, unsigned int a2)
{
  int result;

  if ( a2 >= a1[19] )
  {
    result = 0;
    if ( a2 < a1[20] )
      return result;
LABEL_6:
    result = 1;
    if ( a2 < a1[21] )
      return result;
    return 3 - (a2 < a1[22]);
  }
  if ( a2 >= a1[20] )
    goto LABEL_6;
  if ( a1[21] > a2 )
    return 3;
  return 3 - (a2 < a1[22]);
}

// ----------------------------------------------------------------------------
// Function: sub_C07B60  (binary VA: 0xc07b60)
// Original: sub_C07B60
// ----------------------------------------------------------------------------
int sub_C07B60(int a1, unsigned int a2)
{
  if ( a2 <= 3 )
    return *(uint32_t *)(a1 + 4 * a2 + 76);
  else
    return *(uint32_t *)(a1 + 76);
}

// ----------------------------------------------------------------------------
// Function: sub_C07B80  (binary VA: 0xc07b80)
// Original: sub_C07B80
// ----------------------------------------------------------------------------
int sub_C07B80(int a1, int a2, unsigned int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_c07b80)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_C08070  (binary VA: 0xc08070)
// Original: sub_C08070
// ----------------------------------------------------------------------------
int sub_C08070(int a1, int a2, int a3)
{
  int v3;

  v3 = *(uint32_t *)(a1 + 204);
  if ( a3 + 1 > (unsigned int)(((int32_t)(*(uint32_t *)(a1 + 208) - v3)) >> 2) )
  {
    sub_C05D60(a1 + 204, a3 + 1);
    v3 = *(uint32_t *)(a1 + 204);
  }
  *(uint32_t *)(v3 + 4 * a3) = a2;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: sub_C08110  (binary VA: 0xc08110)
// Original: sub_C08110
// ----------------------------------------------------------------------------
int sub_C08110(int a1)
{
  int *v1;
  char v2;
  int result;
  int *v4;

  if ( byte_20D12E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
  {
    sub_A3F880((int)(uintptr_t)(&dword_20D1300));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
    __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D1304 == 0 )
    v1 = (int *)(&dword_20D1300);
  v2 = sub_A41690((int)(uintptr_t)(v1));
  result = -1;
  if ( v2 != 0 )
  {
    if ( byte_20D12E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
    {
      sub_A3F880((int)(uintptr_t)(&dword_20D1300));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
      __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
    }
    v4 = nullptr;
    if ( byte_20D1304 == 0 )
      v4 = (int *)(&dword_20D1300);
    return sub_A41350((int)(uintptr_t)(v4)) - *(uint32_t *)(a1 + 344);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C08240  (binary VA: 0xc08240)
// Original: sub_C08240
// ----------------------------------------------------------------------------
int sub_C08240(int a1)
{
  char v1;
  char v2;
  int v4;
  char v5;
  uint32_t *v6;
  char v7;
  int *v8;
  int v9;
  int v10;
  int v11;
  int v12;
  typedef uint8_t _g4_t_v13;
  typedef char _g4_t_v14;
  typedef char _g4_t_v15;
  typedef char _g4_t_v16;
  typedef char _g4_t_v17;
  typedef char _g4_t_v18;
  typedef char _g4_t_v19;
  typedef char _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int (**_g4_t_v26)(int);
  typedef int _g4_t_v27;
  typedef uint32_t _g4_t_v28[3];
  typedef int _g4_t_v29;
  typedef uint32_t _g4_t_v30[4];
  typedef int _g4_t_v31[19];
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (0u + sizeof(_g4_t_v13)) > _g4_s0 ? (0u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v14)) > _g4_s1 ? (0u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (0u + sizeof(_g4_t_v15)) > _g4_s2 ? (0u + sizeof(_g4_t_v15)) : _g4_s2,
    _g4_s4 = (0u + sizeof(_g4_t_v16)) > _g4_s3 ? (0u + sizeof(_g4_t_v16)) : _g4_s3,
    _g4_s5 = (0u + sizeof(_g4_t_v17)) > _g4_s4 ? (0u + sizeof(_g4_t_v17)) : _g4_s4,
    _g4_s6 = (0u + sizeof(_g4_t_v18)) > _g4_s5 ? (0u + sizeof(_g4_t_v18)) : _g4_s5,
    _g4_s7 = (0u + sizeof(_g4_t_v19)) > _g4_s6 ? (0u + sizeof(_g4_t_v19)) : _g4_s6,
    _g4_s8 = (0u + sizeof(_g4_t_v20)) > _g4_s7 ? (0u + sizeof(_g4_t_v20)) : _g4_s7,
    _g4_s9 = (12u + sizeof(_g4_t_v21)) > _g4_s8 ? (12u + sizeof(_g4_t_v21)) : _g4_s8,
    _g4_s10 = (12u + sizeof(_g4_t_v22)) > _g4_s9 ? (12u + sizeof(_g4_t_v22)) : _g4_s9,
    _g4_s11 = (12u + sizeof(_g4_t_v23)) > _g4_s10 ? (12u + sizeof(_g4_t_v23)) : _g4_s10,
    _g4_s12 = (12u + sizeof(_g4_t_v24)) > _g4_s11 ? (12u + sizeof(_g4_t_v24)) : _g4_s11,
    _g4_s13 = (12u + sizeof(_g4_t_v25)) > _g4_s12 ? (12u + sizeof(_g4_t_v25)) : _g4_s12,
    _g4_s14 = (16u + sizeof(_g4_t_v26)) > _g4_s13 ? (16u + sizeof(_g4_t_v26)) : _g4_s13,
    _g4_s15 = (20u + sizeof(_g4_t_v27)) > _g4_s14 ? (20u + sizeof(_g4_t_v27)) : _g4_s14,
    _g4_s16 = (32u + sizeof(_g4_t_v28)) > _g4_s15 ? (32u + sizeof(_g4_t_v28)) : _g4_s15,
    _g4_s17 = (44u + sizeof(_g4_t_v29)) > _g4_s16 ? (44u + sizeof(_g4_t_v29)) : _g4_s16,
    _g4_s18 = (48u + sizeof(_g4_t_v30)) > _g4_s17 ? (48u + sizeof(_g4_t_v30)) : _g4_s17,
    _g4_s19 = (64u + sizeof(_g4_t_v31)) > _g4_s18 ? (64u + sizeof(_g4_t_v31)) : _g4_s18
  };
  alignas(16) uint8_t _g4_sf[_g4_s19];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 0u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 0u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 0u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 0u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 0u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 0u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 0u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 0u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 12u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 12u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 12u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 12u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 12u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 16u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 20u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 32u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 44u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 48u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 64u);

  sub_C223C0((int)(uintptr_t)(v31), *(char **)(a1 + 12), 129);
  v1 = sub_C22150(v31);
  v2 = 0;
  if ( v1 == 0 )
    goto LABEL_2;
  sub_C21360(v30, v31, 0);
  sub_6E4630(a1, v30);
  v4 = sub_C21CC0(v31);
  v5 = 0;
  if ( v4 <= 0 )
    goto LABEL_17;
  v26 = (int (**)(int))(uintptr_t)(&off_2058860);
  while ( (uint8_t)sub_6E46B0(a1, &v26) != 0 )
  {
    if ( v27 == 2 )
    {
      v28[0] = (uint32_t)(uintptr_t)(&off_2058880);
      v5 = sub_6E4750(a1, v28);
      if ( v5 != 0 )
      {
        v9 = *(uint32_t *)(a1 + 204);
        v23 = v29;
        if ( (unsigned int)(*(uint32_t *)(a1 + 208) - v9) <= 7 )
        {
          v17 = v5;
          sub_C05D60(a1 + 204, 2u);
          v9 = *(uint32_t *)(a1 + 204);
          v5 = v17;
        }
        *(uint32_t *)(v9 + 4) = v23;
      }
      goto LABEL_15;
    }
    if ( v27 > 2 )
    {
      if ( v27 == 4 )
      {
        v28[0] = (uint32_t)(uintptr_t)(&off_2058880);
        v5 = sub_6E4750(a1, v28);
        if ( v5 != 0 )
        {
          v11 = *(uint32_t *)(a1 + 204);
          v25 = v29;
          if ( (unsigned int)(*(uint32_t *)(a1 + 208) - v11) <= 0xF )
          {
            v19 = v5;
            sub_C05D60(a1 + 204, 4u);
            v11 = *(uint32_t *)(a1 + 204);
            v5 = v19;
          }
          *(uint32_t *)(v11 + 12) = v25;
        }
        goto LABEL_15;
      }
      if ( v27 < 4 )
      {
        v28[0] = (uint32_t)(uintptr_t)(&off_2058880);
        v5 = sub_6E4750(a1, v28);
        if ( v5 != 0 )
        {
          v10 = *(uint32_t *)(a1 + 204);
          v24 = v29;
          if ( (unsigned int)(*(uint32_t *)(a1 + 208) - v10) <= 0xB )
          {
            v18 = v5;
            sub_C05D60(a1 + 204, 3u);
            v10 = *(uint32_t *)(a1 + 204);
            v5 = v18;
          }
          *(uint32_t *)(v10 + 8) = v24;
        }
        goto LABEL_15;
      }
      if ( v27 == 2989 )
        break;
    }
    else
    {
      if ( v27 == 0 )
      {
        v28[0] = (uint32_t)(uintptr_t)(&off_2058880);
        v7 = sub_6E4750(a1, v28);
        v5 = v7;
        if ( v7 != 0 && *(uint32_t *)(a1 + 344) == -1 )
        {
          v22 = v29;
          if ( byte_20D12E0 == 0 )
          {
            v20 = v7;
            v12 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0);
            v5 = v20;
            if ( v12 != 0 )
            {
              sub_A3F880(&dword_20D1300);
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
              __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
              v5 = v20;
            }
          }
          v8 = nullptr;
          v16 = v5;
          if ( byte_20D1304 == 0 )
            v8 = (int *)(&dword_20D1300);
          *(uint32_t *)(a1 + 344) = sub_A40990(v8, v22);
          v5 = v16;
        }
        goto LABEL_15;
      }
      if ( v27 == 1 )
      {
        v28[0] = (uint32_t)(uintptr_t)(&off_2058880);
        v5 = sub_6E4750(a1, v28);
        if ( v5 != 0 )
        {
          v6 = *(uint32_t **)(a1 + 204);
          v21 = v29;
          if ( (unsigned int)(*(uint32_t *)(a1 + 208) - (uint32_t)(uintptr_t)(v6)) >> 2 == 0 )
          {
            v14 = v5;
            sub_C05D60(a1 + 204, 1u);
            v6 = *(uint32_t **)(a1 + 204);
            v5 = v14;
          }
          *v6 = v21;
        }
LABEL_15:
        v28[0] = (uint32_t)(uintptr_t)(&off_2058860);
        if ( v5 == 0 )
          goto LABEL_16;
      }
    }
  }
  v5 = 1;
LABEL_16:
  v26 = (int (**)(int))(uintptr_t)(&off_2058860);
LABEL_17:
  v15 = v5;
  sub_6E4630(a1, 0);
  sub_C21EB0(v31);
  *(uint8_t *)(a1 + 336) = 1;
  v30[0] = (uint32_t)(uintptr_t)(&off_206B7E8);
  v2 = v15;
LABEL_2:
  v13 = v2;
  sub_C21F30(v31);
  return v13;
}

// ----------------------------------------------------------------------------
// Function: sub_C08660  (binary VA: 0xc08660)
// Original: sub_C08660
// ----------------------------------------------------------------------------
int sub_C08660(int a1)
{
  int v2;
  int *v3;
  uint32_t *v4;
  void *v5;
  int v6;
  int v7;
  uint32_t *v8;
  int v9;
  unsigned int v10;
  char *v11;
  bool v12;
  char *v13;
  uint32_t *v14;
  int v15;
  unsigned int v16;
  int v17;
  size_t v18;
  unsigned int v19;
  char *v20;
  typedef char *_g4_t_v21;
  typedef int _g4_t_v22;
  typedef void *_g4_t_v23;
  typedef void *_g4_t_v24;
  typedef uint32_t *_g4_t_v25;
  typedef uint32_t *_g4_t_v26;
  typedef uint32_t *_g4_t_v27;
  typedef char *_g4_t_v28;
  typedef char *_g4_t_v29;
  typedef uint32_t *_g4_t_v30;
  typedef unsigned int _g4_t_v31;
  typedef char *_g4_t_v32;
  typedef char *_g4_t_v33;
  typedef unsigned int _g4_t_v34;
  typedef size_t _g4_t_v35;
  typedef size_t _g4_t_v36;
  typedef char *_g4_t_v37;
  typedef unsigned int _g4_t_v38;
  typedef uint8_t _g4_t_v39;
  typedef uint32_t *_g4_t_v40;
  typedef int _g4_t_v41;
  typedef uint32_t _g4_t_v42[4];
  typedef uint32_t _g4_t_v43[4];
  typedef uint32_t _g4_t_v44[4];
  typedef uint32_t _g4_t_v45[4];
  typedef int _g4_t_v46[16];
  enum : size_t {
    _g4_s0 = 256u,
    _g4_s1 = (0u + sizeof(_g4_t_v21)) > _g4_s0 ? (0u + sizeof(_g4_t_v21)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v22)) > _g4_s1 ? (12u + sizeof(_g4_t_v22)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v23)) > _g4_s2 ? (12u + sizeof(_g4_t_v23)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v24)) > _g4_s3 ? (12u + sizeof(_g4_t_v24)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v25)) > _g4_s4 ? (12u + sizeof(_g4_t_v25)) : _g4_s4,
    _g4_s6 = (12u + sizeof(_g4_t_v26)) > _g4_s5 ? (12u + sizeof(_g4_t_v26)) : _g4_s5,
    _g4_s7 = (12u + sizeof(_g4_t_v27)) > _g4_s6 ? (12u + sizeof(_g4_t_v27)) : _g4_s6,
    _g4_s8 = (12u + sizeof(_g4_t_v28)) > _g4_s7 ? (12u + sizeof(_g4_t_v28)) : _g4_s7,
    _g4_s9 = (12u + sizeof(_g4_t_v29)) > _g4_s8 ? (12u + sizeof(_g4_t_v29)) : _g4_s8,
    _g4_s10 = (16u + sizeof(_g4_t_v30)) > _g4_s9 ? (16u + sizeof(_g4_t_v30)) : _g4_s9,
    _g4_s11 = (32u + sizeof(_g4_t_v31)) > _g4_s10 ? (32u + sizeof(_g4_t_v31)) : _g4_s10,
    _g4_s12 = (32u + sizeof(_g4_t_v32)) > _g4_s11 ? (32u + sizeof(_g4_t_v32)) : _g4_s11,
    _g4_s13 = (36u + sizeof(_g4_t_v33)) > _g4_s12 ? (36u + sizeof(_g4_t_v33)) : _g4_s12,
    _g4_s14 = (36u + sizeof(_g4_t_v34)) > _g4_s13 ? (36u + sizeof(_g4_t_v34)) : _g4_s13,
    _g4_s15 = (36u + sizeof(_g4_t_v35)) > _g4_s14 ? (36u + sizeof(_g4_t_v35)) : _g4_s14,
    _g4_s16 = (40u + sizeof(_g4_t_v36)) > _g4_s15 ? (40u + sizeof(_g4_t_v36)) : _g4_s15,
    _g4_s17 = (40u + sizeof(_g4_t_v37)) > _g4_s16 ? (40u + sizeof(_g4_t_v37)) : _g4_s16,
    _g4_s18 = (40u + sizeof(_g4_t_v38)) > _g4_s17 ? (40u + sizeof(_g4_t_v38)) : _g4_s17,
    _g4_s19 = (44u + sizeof(_g4_t_v39)) > _g4_s18 ? (44u + sizeof(_g4_t_v39)) : _g4_s18,
    _g4_s20 = (44u + sizeof(_g4_t_v40)) > _g4_s19 ? (44u + sizeof(_g4_t_v40)) : _g4_s19,
    _g4_s21 = (44u + sizeof(_g4_t_v41)) > _g4_s20 ? (44u + sizeof(_g4_t_v41)) : _g4_s20,
    _g4_s22 = (48u + sizeof(_g4_t_v42)) > _g4_s21 ? (48u + sizeof(_g4_t_v42)) : _g4_s21,
    _g4_s23 = (64u + sizeof(_g4_t_v43)) > _g4_s22 ? (64u + sizeof(_g4_t_v43)) : _g4_s22,
    _g4_s24 = (80u + sizeof(_g4_t_v44)) > _g4_s23 ? (80u + sizeof(_g4_t_v44)) : _g4_s23,
    _g4_s25 = (96u + sizeof(_g4_t_v45)) > _g4_s24 ? (96u + sizeof(_g4_t_v45)) : _g4_s24,
    _g4_s26 = (112u + sizeof(_g4_t_v46)) > _g4_s25 ? (112u + sizeof(_g4_t_v46)) : _g4_s25
  };
  alignas(16) uint8_t _g4_sf[_g4_s26];
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 0u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 12u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 12u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 12u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 12u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 12u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 12u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 12u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 12u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 16u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 32u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 32u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 36u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 36u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 36u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 40u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 40u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 40u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 44u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 44u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 44u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 48u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 64u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 80u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 96u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 112u);

  sub_C223C0((int)(uintptr_t)(v46), *(char **)(a1 + 12), 178);
  v39 = 0;
  if ( (uint8_t)sub_C22150(v46) != 0 )
  {
    sub_C21360(v42, v46, 0);
    sub_6E4630(a1, v42);
    v43[1] = 0;
    v2 = *(uint32_t *)(a1 + 344);
    v43[0] = (uint32_t)(uintptr_t)(&off_2058880);
    if ( byte_20D12E0 == 0 )
    {
      v22 = v2;
      v9 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0);
      v2 = v22;
      if ( v9 != 0 )
      {
        sub_A3F880(&dword_20D1300);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
        __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
        v2 = v22;
      }
    }
    v3 = nullptr;
    if ( byte_20D1304 == 0 )
      v3 = (int *)(&dword_20D1300);
    v43[3] = sub_A409A0(v3, v2);
    sub_6E4640(a1, v43);
    if ( (unsigned int)(*(uint32_t *)(a1 + 208) - *(uint32_t *)(a1 + 204)) <= 0xF )
      sub_C08C40(a1, 0);
    v40 = *(uint32_t **)(a1 + 204);
    v4 = (uint32_t *)opNew(4u);
    v5 = v4;
    if ( v4 != nullptr )
    {
      *v4 = *v40;
      v6 = *(uint32_t *)(a1 + 204);
      v7 = (int)(uintptr_t)(v4 + 1);
    }
    else
    {
      v6 = *(uint32_t *)(a1 + 204);
      v7 = 4;
    }
    v8 = (uint32_t *)(v6 + 4);
    v31 = (v7 - (int)(uintptr_t)(v5)) >> 2;
    if ( v31 != 0 )
    {
      v36 = 0xFFFFFFFC;
      v10 = 2 * v31;
      if ( v31 > 2 * v31 || v10 > 0x3FFFFFFF )
        goto LABEL_16;
      if ( v10 == 0 )
      {
        v36 = 0;
        v21 = nullptr;
LABEL_17:
        v33 = &v21[4 * v31];
        if ( v33 != nullptr )
          *(uint32_t *)v33 = *v8;
        if ( v31 != 0 )
        {
          v24 = v5;
          memmove(v21, v5, 4 * v31);
          v5 = v24;
        }
        v11 = v33 + 4;
        if ( v5 != nullptr )
        {
          opDelete(v5);
          v11 = v33 + 4;
        }
        v12 = &v21[v36] == v11;
        v37 = &v21[v36];
        v41 = *(uint32_t *)(a1 + 204);
        if ( !v12 )
        {
          if ( v11 != nullptr )
          {
            *((uint32_t *)v33 + 1) = *(uint32_t *)(v41 + 8);
            v41 = *(uint32_t *)(a1 + 204);
          }
          v13 = v33 + 8;
          goto LABEL_27;
        }
        v38 = (v11 - v21) >> 2;
        if ( v38 != 0 )
        {
          v35 = 0xFFFFFFFC;
          v19 = 2 * v38;
          if ( v38 > 2 * v38 || v19 > 0x3FFFFFFF )
            goto LABEL_47;
          if ( v19 == 0 )
          {
            v35 = 0;
            v20 = nullptr;
            goto LABEL_48;
          }
        }
        else
        {
          v19 = 1;
        }
        v35 = 4 * v19;
LABEL_47:
        v20 = (char *)opNew(v35);
LABEL_48:
        v32 = &v20[4 * v38];
        if ( v32 != nullptr )
          *(uint32_t *)v32 = *(uint32_t *)(v41 + 8);
        if ( v38 != 0 )
        {
          v28 = v20;
          memmove(v20, v21, 4 * v38);
          v20 = v28;
        }
        v13 = v32 + 4;
        if ( v21 != nullptr )
        {
          v29 = v20;
          opDelete(v21);
          v13 = v32 + 4;
          v20 = v29;
        }
        v21 = v20;
        v37 = &v20[v35];
        v41 = *(uint32_t *)(a1 + 204);
LABEL_27:
        if ( v13 != v37 )
        {
          if ( v13 != nullptr )
            *(uint32_t *)v13 = *(uint32_t *)(v41 + 12);
          v14 = (uint32_t *)(v21);
LABEL_31:
          v44[1] = 1;
          v44[0] = (uint32_t)(uintptr_t)(&off_2058880);
          v44[3] = *v14;
          v25 = v14;
          sub_6E4640(a1, v44);
          v44[1] = 2;
          v44[3] = v25[1];
          sub_6E4640(a1, v44);
          v44[1] = 3;
          v44[3] = v25[2];
          sub_6E4640(a1, v44);
          v44[1] = 4;
          v44[3] = v25[3];
          sub_6E4640(a1, v44);
          v44[0] = (uint32_t)(uintptr_t)(&off_2058860);
          opDelete(v25);
          v45[0] = (uint32_t)(uintptr_t)(&off_2058880);
          v45[1] = 2989;
          sub_6E4640(a1, v45);
          sub_6E4630(a1, 0);
          sub_C21EB0(v46);
          v45[0] = (uint32_t)(uintptr_t)(&off_2058860);
          v43[0] = (uint32_t)(uintptr_t)(&off_2058860);
          v42[0] = (uint32_t)(uintptr_t)(&off_206B7E8);
          v39 = 1;
          goto LABEL_2;
        }
        v15 = (v13 - v21) >> 2;
        v16 = 1;
        v34 = v15;
        if ( v15 != 0 )
        {
          v17 = v15;
          v18 = 0xFFFFFFFC;
          v16 = 2 * v17;
          if ( v34 > v16 || v16 > 0x3FFFFFFF )
            goto LABEL_34;
          v14 = nullptr;
          if ( v16 == 0 )
            goto LABEL_35;
        }
        v18 = 4 * v16;
LABEL_34:
        v14 = (uint32_t *)opNew(v18);
LABEL_35:
        if ( &v14[v34] != nullptr )
          v14[v34] = *(uint32_t *)(v41 + 12);
        if ( v34 != 0 )
        {
          v26 = v14;
          memmove(v14, v21, 4 * v34);
          v14 = v26;
        }
        if ( v21 != nullptr )
        {
          v27 = v14;
          opDelete(v21);
          v14 = v27;
        }
        goto LABEL_31;
      }
    }
    else
    {
      v10 = 1;
    }
    v36 = 4 * v10;
LABEL_16:
    v23 = v5;
    v30 = v8;
    v21 = (char *)opNew(v36);
    v5 = v23;
    v8 = v30;
    goto LABEL_17;
  }
LABEL_2:
  sub_C21F30(v46);
  return v39;
}

// ----------------------------------------------------------------------------
// Function: sub_C08C40  (binary VA: 0xc08c40)
// Original: sub_C08C40
// ----------------------------------------------------------------------------
int sub_C08C40(int a1, char a2)
{
  int v2;
  int *v3;
  char v4;
  int v5;
  int *v6;
  int result;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  uint32_t *v13;
  uint32_t *v14;
  int v15;
  int v16;
  uint32_t *v17;
  uint32_t *v18;
  int v19;
  int v20;
  uint32_t *v21;
  uint32_t *v22;
  int v23;
  int v24;
  uint32_t *v25;
  uint32_t *v26;
  int v27;
  unsigned int v28;
  size_t v29;
  char *v30;
  char *v31;
  int v32;
  int v33;
  char *v34;
  int v35;
  int v36;
  void *v37;
  char *v38;
  unsigned int v39;
  size_t v40;
  char *v41;
  size_t v42;
  int v43;
  int v44;
  char *v45;
  int v46;
  int v47;
  void *v48;
  char *v49;
  unsigned int v50;
  size_t v51;
  char *v52;
  size_t v53;
  int v54;
  int v55;
  char *v56;
  int v57;
  int v58;
  void *v59;
  char *v60;
  unsigned int v61;
  size_t v62;
  char *v63;
  size_t v64;
  int v65;
  int v66;
  char *v67;
  int v68;
  int v69;
  void *v70;
  char *v71;
  int v72;
  char *v73;
  size_t v74;
  size_t v75;
  size_t v76;
  size_t v77;
  size_t v78;
  size_t v79;
  size_t v80;
  size_t v81;
  size_t v82;
  char *v83;
  char *v84;
  char *v85;
  int v86;
  int v87;
  int v88;
  char *v89;
  char *v90;
  char *v91;
  char *dest;
  char *desta;
  char *destb;
  char *destc;

  v2 = sub_C08240(a1);
  if ( byte_20D12E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
  {
    sub_A3F880(&dword_20D1300);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
    __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
  }
  v3 = nullptr;
  if ( byte_20D1304 == 0 )
    v3 = (int *)(&dword_20D1300);
  v4 = sub_A41690(v3);
  v5 = -1;
  if ( v4 != 0 )
  {
    if ( byte_20D12E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
    {
      sub_A3F880(&dword_20D1300);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
      __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
    }
    v6 = nullptr;
    if ( byte_20D1304 == 0 )
      v6 = (int *)(&dword_20D1300);
    v5 = sub_A41350(v6) - *(uint32_t *)(a1 + 344);
  }
  result = v2;
  if ( (uint8_t)v2 != 0 || v5 > 0 || a2 != 0 )
  {
    *(uint32_t *)(a1 + 208) = *(uint32_t *)(a1 + 204);
    v8 = ((int32_t)(*(uint32_t *)(a1 + 160) - *(uint32_t *)(a1 + 156))) >> 2;
    if ( v8 != 0 )
    {
      v24 = sub_A45060(0, v8 - 1);
      v25 = *(uint32_t **)(a1 + 208);
      v26 = (uint32_t *)(*(uint32_t *)(a1 + 156) + 4 * v24);
      if ( v25 == *(uint32_t **)(a1 + 212) )
      {
        v50 = ((int32_t)((int)(uintptr_t)(v25) - *(uint32_t *)(a1 + 204))) >> 2;
        v51 = 4;
        if ( v50 != 0 )
        {
          v51 = 0xFFFFFFFC;
          if ( v50 <= 2 * v50 && 2 * v50 <= 0x3FFFFFFF )
            v51 = 8 * v50;
        }
        v87 = ((int32_t)((int)(uintptr_t)(v25) - *(uint32_t *)(a1 + 204))) >> 2;
        v76 = v51;
        v52 = (char *)opNew(v51);
        destb = v52;
        v53 = v76;
        if ( &v52[4 * v87] != nullptr )
          *(uint32_t *)&v52[4 * v87] = *v26;
        v54 = ((int32_t)((int)(uintptr_t)(v25) - *(uint32_t *)(a1 + 204))) >> 2;
        if ( v54 != 0 )
        {
          v55 = 4 * v54;
          memmove(v52, *(const void **)(a1 + 204), 4 * v54);
          v53 = v76;
        }
        else
        {
          v55 = 0;
        }
        v56 = &destb[v55 + 4];
        v57 = ((int32_t)(*(uint32_t *)(a1 + 208) - (int)(uintptr_t)(v25))) >> 2;
        if ( v57 != 0 )
        {
          v58 = 4 * v57;
          v90 = v56;
          v81 = v53;
          memmove(v56, v25, 4 * v57);
          v56 = v90;
          v53 = v81;
        }
        else
        {
          v58 = 0;
        }
        v59 = *(void **)(a1 + 204);
        v60 = &v56[v58];
        if ( v59 != nullptr )
        {
          v77 = v53;
          opDelete(v59);
          v53 = v77;
        }
        *(uint32_t *)(a1 + 208) = (uint32_t)(uintptr_t)(v60);
        *(uint32_t *)(a1 + 204) = (uint32_t)(uintptr_t)(destb);
        *(uint32_t *)(a1 + 212) = (uint32_t)(uintptr_t)(&destb[v53]);
      }
      else
      {
        if ( v25 != nullptr )
        {
          *v25 = *v26;
          v27 = *(uint32_t *)(a1 + 208);
        }
        else
        {
          v27 = 0;
        }
        *(uint32_t *)(a1 + 208) = v27 + 4;
      }
    }
    v9 = ((int32_t)(*(uint32_t *)(a1 + 172) - *(uint32_t *)(a1 + 168))) >> 2;
    if ( v9 != 0 )
    {
      v20 = sub_A45060(0, v9 - 1);
      v21 = *(uint32_t **)(a1 + 208);
      v22 = (uint32_t *)(*(uint32_t *)(a1 + 168) + 4 * v20);
      if ( v21 == *(uint32_t **)(a1 + 212) )
      {
        v39 = ((int32_t)((int)(uintptr_t)(v21) - *(uint32_t *)(a1 + 204))) >> 2;
        v40 = 4;
        if ( v39 != 0 )
        {
          v40 = 0xFFFFFFFC;
          if ( v39 <= 2 * v39 && 2 * v39 <= 0x3FFFFFFF )
            v40 = 8 * v39;
        }
        v86 = ((int32_t)((int)(uintptr_t)(v21) - *(uint32_t *)(a1 + 204))) >> 2;
        v74 = v40;
        v41 = (char *)opNew(v40);
        desta = v41;
        v42 = v74;
        if ( &v41[4 * v86] != nullptr )
          *(uint32_t *)&v41[4 * v86] = *v22;
        v43 = ((int32_t)((int)(uintptr_t)(v21) - *(uint32_t *)(a1 + 204))) >> 2;
        if ( v43 != 0 )
        {
          v44 = 4 * v43;
          memmove(v41, *(const void **)(a1 + 204), 4 * v43);
          v42 = v74;
        }
        else
        {
          v44 = 0;
        }
        v45 = &desta[v44 + 4];
        v46 = ((int32_t)(*(uint32_t *)(a1 + 208) - (int)(uintptr_t)(v21))) >> 2;
        if ( v46 != 0 )
        {
          v47 = 4 * v46;
          v91 = v45;
          v82 = v42;
          memmove(v45, v21, 4 * v46);
          v45 = v91;
          v42 = v82;
        }
        else
        {
          v47 = 0;
        }
        v48 = *(void **)(a1 + 204);
        v49 = &v45[v47];
        if ( v48 != nullptr )
        {
          v75 = v42;
          opDelete(v48);
          v42 = v75;
        }
        *(uint32_t *)(a1 + 208) = (uint32_t)(uintptr_t)(v49);
        *(uint32_t *)(a1 + 204) = (uint32_t)(uintptr_t)(desta);
        *(uint32_t *)(a1 + 212) = (uint32_t)(uintptr_t)(&desta[v42]);
      }
      else
      {
        if ( v21 != nullptr )
        {
          *v21 = *v22;
          v23 = *(uint32_t *)(a1 + 208);
        }
        else
        {
          v23 = 0;
        }
        *(uint32_t *)(a1 + 208) = v23 + 4;
      }
    }
    v10 = ((int32_t)(*(uint32_t *)(a1 + 184) - *(uint32_t *)(a1 + 180))) >> 2;
    if ( v10 != 0 )
    {
      v16 = sub_A45060(0, v10 - 1);
      v17 = *(uint32_t **)(a1 + 208);
      v18 = (uint32_t *)(*(uint32_t *)(a1 + 180) + 4 * v16);
      if ( v17 == *(uint32_t **)(a1 + 212) )
      {
        v61 = ((int32_t)((int)(uintptr_t)(v17) - *(uint32_t *)(a1 + 204))) >> 2;
        v62 = 4;
        if ( v61 != 0 )
        {
          v62 = 0xFFFFFFFC;
          if ( v61 <= 2 * v61 && 2 * v61 <= 0x3FFFFFFF )
            v62 = 8 * v61;
        }
        v88 = ((int32_t)((int)(uintptr_t)(v17) - *(uint32_t *)(a1 + 204))) >> 2;
        v78 = v62;
        v63 = (char *)opNew(v62);
        destc = v63;
        v64 = v78;
        if ( &v63[4 * v88] != nullptr )
          *(uint32_t *)&v63[4 * v88] = *v18;
        v65 = ((int32_t)((int)(uintptr_t)(v17) - *(uint32_t *)(a1 + 204))) >> 2;
        if ( v65 != 0 )
        {
          v66 = 4 * v65;
          memmove(v63, *(const void **)(a1 + 204), 4 * v65);
          v64 = v78;
        }
        else
        {
          v66 = 0;
        }
        v67 = &destc[v66 + 4];
        v68 = ((int32_t)(*(uint32_t *)(a1 + 208) - (int)(uintptr_t)(v17))) >> 2;
        if ( v68 != 0 )
        {
          v69 = 4 * v68;
          v89 = v67;
          v80 = v64;
          memmove(v67, v17, 4 * v68);
          v67 = v89;
          v64 = v80;
        }
        else
        {
          v69 = 0;
        }
        v70 = *(void **)(a1 + 204);
        v71 = &v67[v69];
        if ( v70 != nullptr )
        {
          v79 = v64;
          opDelete(v70);
          v64 = v79;
        }
        *(uint32_t *)(a1 + 208) = (uint32_t)(uintptr_t)(v71);
        *(uint32_t *)(a1 + 204) = (uint32_t)(uintptr_t)(destc);
        *(uint32_t *)(a1 + 212) = (uint32_t)(uintptr_t)(&destc[v64]);
      }
      else
      {
        if ( v17 != nullptr )
        {
          *v17 = *v18;
          v19 = *(uint32_t *)(a1 + 208);
        }
        else
        {
          v19 = 0;
        }
        *(uint32_t *)(a1 + 208) = v19 + 4;
      }
    }
    v11 = ((int32_t)(*(uint32_t *)(a1 + 196) - *(uint32_t *)(a1 + 192))) >> 2;
    if ( v11 != 0 )
    {
      v12 = sub_A45060(0, v11 - 1);
      v13 = *(uint32_t **)(a1 + 208);
      v14 = (uint32_t *)(*(uint32_t *)(a1 + 192) + 4 * v12);
      if ( v13 == *(uint32_t **)(a1 + 212) )
      {
        v28 = ((int32_t)((int)(uintptr_t)(v13) - *(uint32_t *)(a1 + 204))) >> 2;
        v29 = 4;
        if ( v28 != 0 )
        {
          v29 = 0xFFFFFFFC;
          if ( v28 <= 2 * v28 && 2 * v28 <= 0x3FFFFFFF )
            v29 = 8 * v28;
        }
        v83 = (char *)v29;
        v72 = ((int32_t)((int)(uintptr_t)(v13) - *(uint32_t *)(a1 + 204))) >> 2;
        v30 = (char *)opNew(v29);
        dest = v30;
        v31 = v83;
        if ( &v30[4 * v72] != nullptr )
          *(uint32_t *)&v30[4 * v72] = *v14;
        v32 = 0;
        v33 = ((int32_t)((int)(uintptr_t)(v13) - *(uint32_t *)(a1 + 204))) >> 2;
        if ( v33 != 0 )
        {
          v32 = 4 * v33;
          memmove(v30, *(const void **)(a1 + 204), 4 * v33);
          v31 = v83;
        }
        v34 = &dest[v32 + 4];
        v35 = 0;
        v36 = ((int32_t)(*(uint32_t *)(a1 + 208) - (int)(uintptr_t)(v13))) >> 2;
        if ( v36 != 0 )
        {
          v35 = 4 * v36;
          v84 = v31;
          v73 = v34;
          memmove(v34, v13, 4 * v36);
          v34 = v73;
          v31 = v84;
        }
        v37 = *(void **)(a1 + 204);
        v38 = &v34[v35];
        if ( v37 != nullptr )
        {
          v85 = v31;
          opDelete(v37);
          v31 = v85;
        }
        *(uint32_t *)(a1 + 208) = (uint32_t)(uintptr_t)(v38);
        *(uint32_t *)(a1 + 204) = (uint32_t)(uintptr_t)(dest);
        *(uint32_t *)(a1 + 212) = (uint32_t)(uintptr_t)(&v31[(uint32_t)(uintptr_t)(dest)]);
      }
      else
      {
        v15 = 0;
        if ( v13 != nullptr )
        {
          *v13 = *v14;
          v15 = *(uint32_t *)(a1 + 208);
        }
        *(uint32_t *)(a1 + 208) = v15 + 4;
      }
    }
    return sub_C08660(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C09440  (binary VA: 0xc09440)
// Original: sub_C09440
// ----------------------------------------------------------------------------
int sub_C09440(int a1)
{
  int *v1;

  if ( byte_20D12E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D12E0) != 0 )
  {
    sub_A3F880((int)(uintptr_t)(&dword_20D1300));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D12E0);
    __cxa_atexit((void (*)(void *))sub_A731A0, &dword_20D1300, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D1304 == 0 )
    v1 = (int *)(&dword_20D1300);
  *(uint32_t *)(a1 + 344) = sub_A41350((int)(uintptr_t)(v1)) + 86400;
  return sub_C08C40(a1, 1);
}

// ----------------------------------------------------------------------------
// Function: sub_C09510  (binary VA: 0xc09510)
// Original: sub_C09510
// ----------------------------------------------------------------------------
const void ** sub_C09510(const void **a1, int a2, unsigned int a3)
{
  int v3;
  const void **v4;
  char *v5;
  char *src;
  int v7;
  unsigned int v8;
  char *v9;
  uint32_t *v10;
  unsigned int v11;
  unsigned int v12;
  size_t v13;
  char *v15;
  int v16;
  int v17;
  char *v18;
  int v19;
  int v20;
  int i;
  const void **v22;
  const void **v23;
  const void **v24;
  char *v25;
  unsigned int v26;
  char *dest;
  int v28;

  v3 = a2;
  v4 = a1;
  if ( a3 + 1 > ((int32_t)(*(uint32_t *)(a2 + 208) - *(uint32_t *)(a2 + 204))) >> 2 )
  {
    sub_C08C40(a2, 0);
    v3 = a2;
    v4 = a1;
  }
  *v4 = nullptr;
  v4[1] = nullptr;
  v4[2] = nullptr;
  v5 = nullptr;
  src = nullptr;
  v7 = 0;
  v8 = 0;
  for ( i = v3; ; v3 = i )
  {
    v10 = (uint32_t *)(*(uint32_t *)(v3 + 204) + 4 * v7);
    if ( src == v5 )
    {
      v11 = (src - (char *)((uint8_t *)*v4)) >> 2;
      v12 = 1;
      v26 = v11;
      if ( v11 != 0 && ((v12 = 2 * v11, v11 > 2 * v11) || v12 > 0x3FFFFFFF) )
      {
        v28 = -4;
        v13 = 0xFFFFFFFC;
      }
      else
      {
        v13 = 4 * v12;
        v28 = v13;
      }
      v22 = v4;
      dest = (char *)opNew(v13);
      v4 = v22;
      v15 = &dest[4 * v26];
      if ( v15 != nullptr )
        *(uint32_t *)v15 = *v10;
      v16 = 0;
      v17 = (src - (char *)((uint8_t *)*v22)) >> 2;
      if ( v17 != 0 )
      {
        v16 = 4 * v17;
        memmove(dest, *v22, 4 * v17);
        v4 = v22;
      }
      v18 = &dest[v16 + 4];
      v19 = 0;
      v20 = ((uint8_t *)v4[1] - (uint8_t *)(src)) >> 2;
      if ( v20 != 0 )
      {
        v19 = 4 * v20;
        v23 = v4;
        v25 = v18;
        memmove(v18, src, 4 * v20);
        v18 = v25;
        v4 = v23;
      }
      src = &v18[v19];
      if ( *v4 != nullptr )
      {
        v24 = v4;
        opDelete((void *)*v4);
        v4 = v24;
      }
      v4[1] = src;
      *v4 = dest;
      v4[2] = &dest[v28];
    }
    else
    {
      v9 = nullptr;
      if ( src != nullptr )
      {
        *(uint32_t *)src = *v10;
        v9 = (char *)v4[1];
      }
      src = v9 + 4;
      v4[1] = v9 + 4;
    }
    v7 = ++v8;
    if ( a3 < v8 )
      break;
    v5 = (char *)v4[2];
  }
  return v4;
}

// ----------------------------------------------------------------------------
// Function: sub_C096F0  (binary VA: 0xc096f0)
// Original: sub_C096F0
// ----------------------------------------------------------------------------
int sub_C096F0(int a1, int a2)
{
  g4_std::string::construct_copy(a1, a2 + 72);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C09730  (binary VA: 0xc09730)
// Original: sub_C09730
// ----------------------------------------------------------------------------
int sub_C09730(int a1, int a2)
{
  return *(uint32_t *)(a1 + 4 * a2 + 92);
}

// ----------------------------------------------------------------------------
// Function: sub_C09A90  (binary VA: 0xc09a90)
// Original: sub_C09A90
// ----------------------------------------------------------------------------
int sub_C09A90(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_c09a90)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_C09DC0  (binary VA: 0xc09dc0)
// Original: sub_C09DC0
// ----------------------------------------------------------------------------
void sub_C09DC0(int a1, Json::Value::Self *a2, std::map<int,int> *a3, int a4)
{
  const Json::Value::Self *v4;
  Json::Value::Self *v5;
  uint32_t *v6;
  Json::Value::Self *v7;
  uint32_t *v8;
  Json::Value::Self *v9;
  typedef uint32_t *_g4_t_v10;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef uint8_t _g4_t_v14[28];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v10)) > _g4_s0 ? (8u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v11)) > _g4_s1 ? (20u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v12)) > _g4_s2 ? (24u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v13)) > _g4_s3 ? (28u + sizeof(_g4_t_v13)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v14)) > _g4_s4 ? (32u + sizeof(_g4_t_v14)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 20u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 24u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 28u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 32u);

  if ( (uint8_t)Json::Value::isMember(a2, a4) != 0 )
  {
    v4 = (const Json::Value::Self *)Json::Value::opIndex(a2, a4);
    Json::Value::Construct((Json::Value::Self *)v14, v4);
    if ( (uint8_t)Json::Value::isObject((Json::Value::Self *)v14) != 0
      && (uint8_t)Json::Value::isMember((Json::Value::Self *)v14, "bronze") != 0
      && (uint8_t)Json::Value::isMember((Json::Value::Self *)v14, "silver") != 0
      && (uint8_t)Json::Value::isMember((Json::Value::Self *)v14, "gold") != 0 )
    {
      v11 = 1;
      v10 = (uint32_t *)g4_std::map_int_int_f837c9::opIndex(a3, &v11);
      v5 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)v14, (char *)("bronze"));
      *v10 = Json::Value::asInt(v5);
      v12 = 2;
      v6 = (uint32_t *)g4_std::map_int_int_f837c9::opIndex(a3, &v12);
      v7 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)v14, (char *)("silver"));
      *v6 = Json::Value::asInt(v7);
      v13 = 3;
      v8 = (uint32_t *)g4_std::map_int_int_f837c9::opIndex(a3, &v13);
      v9 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)v14, (char *)("gold"));
      *v8 = Json::Value::asInt(v9);
    }
    Json::Value::Destroy((Json::Value::Self *)v14);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_C09F40  (binary VA: 0xc09f40)
// Original: sub_C09F40
// ----------------------------------------------------------------------------
void sub_C09F40(Json::Value::Self *a1, std::map<int,int> *a2, int a3)
{
  const Json::Value::Self *v4;
  Json::Value::Self *v5;
  uint32_t *v6;
  Json::Value::Self *v7;
  uint32_t *v8;
  Json::Value::Self *v9;
  typedef uint32_t *_g4_t_v10;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef uint8_t _g4_t_v14[28];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (4u + sizeof(_g4_t_v10)) > _g4_s0 ? (4u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v11)) > _g4_s1 ? (20u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v12)) > _g4_s2 ? (24u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v13)) > _g4_s3 ? (28u + sizeof(_g4_t_v13)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v14)) > _g4_s4 ? (32u + sizeof(_g4_t_v14)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 4u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 20u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 24u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 28u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 32u);

  v4 = (const Json::Value::Self *)Json::Value::opIndex(a1, a3);
  Json::Value::Construct((Json::Value::Self *)v14, v4);
  if ( (uint8_t)Json::Value::isObject((Json::Value::Self *)v14) != 0
    && (uint8_t)Json::Value::isMember((Json::Value::Self *)v14, "bronze") != 0
    && (uint8_t)Json::Value::isMember((Json::Value::Self *)v14, "silver") != 0
    && (uint8_t)Json::Value::isMember((Json::Value::Self *)v14, "gold") != 0 )
  {
    v11 = 1;
    v10 = (uint32_t *)g4_std::map_int_int_f837c9::opIndex(a2, &v11);
    v5 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)v14, (char *)("bronze"));
    *v10 = Json::Value::asInt(v5);
    v12 = 2;
    v6 = (uint32_t *)g4_std::map_int_int_f837c9::opIndex(a2, &v12);
    v7 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)v14, (char *)("silver"));
    *v6 = Json::Value::asInt(v7);
    v13 = 3;
    v8 = (uint32_t *)g4_std::map_int_int_f837c9::opIndex(a2, &v13);
    v9 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)v14, (char *)("gold"));
    *v8 = Json::Value::asInt(v9);
  }
  Json::Value::Destroy((Json::Value::Self *)v14);
}

// ----------------------------------------------------------------------------
// Function: sub_C0A0A0  (binary VA: 0xc0a0a0)
// Original: sub_C0A0A0
// ----------------------------------------------------------------------------
uint32_t * sub_C0A0A0(int a1)
{
  int v1;
  void **v2;
  char *v3;
  char *v4;
  void *v6;
  int v7;

  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_206B440);
  g4_std::Rb_tree_int_pair_int_const_int_S_bf339a::M_erase(
    a1 + 312,
    *(uint32_t **)(a1 + 320));
  g4_std::Rb_tree_int_pair_int_const_int_S_bf339a::M_erase(
    a1 + 288,
    *(uint32_t **)(a1 + 296));
  g4_std::Rb_tree_int_pair_int_const_int_S_bf339a::M_erase(
    a1 + 264,
    *(uint32_t **)(a1 + 272));
  g4_std::Rb_tree_int_pair_int_const_int_S_bf339a::M_erase(
    a1 + 240,
    *(uint32_t **)(a1 + 248));
  g4_std::Rb_tree_string_pair_string_const_d5a7e2::M_erase(
    a1 + 216,
    *(void **)(a1 + 224));
  if ( *(uint32_t *)(a1 + 204) != 0 )
    opDelete(*(void **)(a1 + 204));
  v1 = a1 + 204;
  do
  {
    if ( *(uint32_t *)(v1 - 12) != 0 )
      opDelete(*(void **)(v1 - 12));
    v1 -= 12;
  }
  while ( a1 + 156 != v1 );
  v7 = a1 + 156;
  v2 = (void **)(a1 + 148);
  do
  {
    v3 = (char *)*v2;
    v4 = (char *)*(v2 - 1);
    if ( *v2 != v4 )
    {
      do
      {
        v6 = v4;
        v4 += 4;
        g4_std::string::Destroy(v6);
      }
      while ( v3 != v4 );
    }
    if ( *(uint32_t *)(v7 - 12) != 0 )
      opDelete(*(void **)(v7 - 12));
    v7 -= 12;
    v2 -= 3;
  }
  while ( a1 + 108 != v7 );
  g4_std::string::Destroy(a1 + 72);
  g4_std::Rb_tree_string_pair_string_const_46467f::M_erase(
    a1 + 40,
    *(void **)(a1 + 48));
  g4_std::Rb_tree_string_pair_string_const_46467f::M_erase(
    a1 + 16,
    *(void **)(a1 + 24));
  g4_std::string::Destroy(a1 + 12);
  g4_std::string::Destroy(a1 + 8);
  return sub_6D4070((uint32_t *)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C0A260  (binary VA: 0xc0a260)
// Original: sub_C0A260
// ----------------------------------------------------------------------------
void sub_C0A260(void *a1)
{
  sub_C0A0A0((int)(uintptr_t)(a1));
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C0A2A0  (binary VA: 0xc0a2a0)
// Original: sub_C0A2A0
// ----------------------------------------------------------------------------
void sub_C0A2A0(size_t a1, Json::Value::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_c0a2a0)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_C0B5A0  (binary VA: 0xc0b5a0)
// Original: sub_C0B5A0
// ----------------------------------------------------------------------------
void sub_C0B5A0(size_t a1)
{
  gaia::CrmManager::Self *Instance;
  char *v2;
  char *v3;
  int v4;
  const Json::Value::Self *v5;
  int v6;
  uint32_t *v7;
  bool v8;
  char *v9;
  typedef gaia::CrmManager::Self *_g4_t_v10;
  typedef char *_g4_t_v11;
  typedef size_t _g4_t_v12;
  typedef Json::Value::Self *_g4_t_GameSpecificValues;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef uint32_t *_g4_t_v16;
  typedef void *_g4_t_v17;
  typedef char *_g4_t_v18;
  typedef uint32_t _g4_t_v19[10];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (0u + sizeof(_g4_t_v10)) > _g4_s0 ? (0u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v11)) > _g4_s1 ? (0u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v12)) > _g4_s2 ? (16u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_GameSpecificValues)) > _g4_s3 ? (20u + sizeof(_g4_t_GameSpecificValues)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v14)) > _g4_s4 ? (28u + sizeof(_g4_t_v14)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v15)) > _g4_s5 ? (40u + sizeof(_g4_t_v15)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v16)) > _g4_s6 ? (44u + sizeof(_g4_t_v16)) : _g4_s6,
    _g4_s8 = (48u + sizeof(_g4_t_v17)) > _g4_s7 ? (48u + sizeof(_g4_t_v17)) : _g4_s7,
    _g4_s9 = (52u + sizeof(_g4_t_v18)) > _g4_s8 ? (52u + sizeof(_g4_t_v18)) : _g4_s8,
    _g4_s10 = (64u + sizeof(_g4_t_v19)) > _g4_s9 ? (64u + sizeof(_g4_t_v19)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 0u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 0u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 16u);
  _g4_t_GameSpecificValues &GameSpecificValues = *reinterpret_cast<_g4_t_GameSpecificValues *>(_g4_sf + 20u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 28u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 40u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 44u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 48u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 52u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 64u);

  v19[6] = (uint32_t)(uintptr_t)(&a1);
  v12 = a1;
  Instance = (gaia::CrmManager::Self *)gaia::CrmManager::GetInstance(v10);
  GameSpecificValues = (Json::Value::Self *)gaia::CrmManager::GetGameSpecificValues(Instance);
  if ( (uint8_t)Json::Value::isNull(GameSpecificValues) == 0 )
  {
    Json::Value::getMemberNames(0, (Json::Value::Self *)&v17, (uint8_t *)GameSpecificValues);
    v2 = v18;
    v3 = (char *)v17;
    v14 = (v18 - (char *)((uint8_t *)v17)) >> 2;
    if ( v14 > 0 )
    {
      v4 = 0;
      while ( g4_std::string::compare((int)(uintptr_t)(&v3[4 * v4]), "Vip") != 0 )
      {
        if ( ++v4 == v14 )
        {
          v2 = v18;
          v3 = (char *)v17;
          goto LABEL_12;
        }
        v3 = (char *)v17;
      }
      v5 = (const Json::Value::Self *)Json::Value::opIndex(GameSpecificValues, (const char **)((uintptr_t)(v17) + 4 * v4));
      Json::Value::Construct((Json::Value::Self *)v19, v5);
      sub_C0A2A0(v12, (Json::Value::Self *)v19);
      if ( sub_8F0680() != 0 )
      {
        v6 = sub_8F0680();
        sub_8F5CD0(&v15, v6);
        sub_C05120(v15, 1);
        v7 = v16;
        if ( v16 != nullptr )
        {
          v8 = v16[1]-- == 1;
          if ( v8 )
          {
            G4_VCALL<void>(v7, 8);
            v8 = v7[2]-- == 1;
            if ( v8 )
              G4_VCALL<void>(v7, 12);
          }
        }
      }
      Json::Value::Destroy((Json::Value::Self *)v19);
      v2 = v18;
      v3 = (char *)v17;
    }
LABEL_12:
    if ( v2 != v3 )
    {
      v9 = v3;
      do
      {
        v11 = v9;
        v9 += 4;
        g4_std::string::Destroy(v11);
      }
      while ( v9 != v2 );
      v3 = (char *)v17;
    }
    if ( v3 != nullptr )
      opDelete(v3);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_C0B740  (binary VA: 0xc0b740)
// Original: sub_C0B740
// ----------------------------------------------------------------------------
void sub_C0B740(size_t a1)
{
  char *Path;
  size_t Size;
  char * v3;
  void *v4;
  int v5;
  const Json::Value::Self *v6;
  char *v7;
  char *v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  char *v14;
  char *v15;
  void *v16;
  void **v17;
  unsigned int v18;
  void *v19;
  void *v20;
  void **v21;
  unsigned int v22;
  void *v23;
  char *v24;
  char *v25;
  typedef char *_g4_t_v26;
  typedef char *_g4_t_v27;
  typedef int _g4_t_v28;
  typedef size_t _g4_t_v29;
  typedef int _g4_t_v30;
  typedef void *_g4_t_src;
  typedef char *_g4_t_srca;
  typedef char *_g4_t_dest;
  typedef int *_g4_t_desta;
  typedef int *_g4_t_v35;
  typedef int _g4_t_v36;
  typedef int *_g4_t_v37;
  typedef int _g4_t_v38;
  typedef int _g4_t_v39;
  typedef void *_g4_t_v40;
  typedef char *_g4_t_v41;
  typedef uint8_t _g4_t_v42[16];
  typedef uint8_t _g4_t_v43[16];
  typedef uint32_t _g4_t_v44[13];
  typedef void *_g4_t_v45[5];
  typedef unsigned int _g4_t_v46;
  typedef int _g4_t_v47;
  typedef void *_g4_t_v48;
  typedef int _g4_t_v49;
  typedef int _g4_t_v50;
  typedef unsigned int _g4_t_v51;
  typedef char *_g4_t_v52;
  typedef char *_g4_t_v53;
  typedef unsigned int _g4_t_v54;
  typedef char _g4_t_v55[24];
  typedef uint32_t _g4_t_v56[8];
  enum : size_t {
    _g4_s0 = 384u,
    _g4_s1 = (0u + sizeof(_g4_t_v26)) > _g4_s0 ? (0u + sizeof(_g4_t_v26)) : _g4_s0,
    _g4_s2 = (32u + sizeof(_g4_t_v27)) > _g4_s1 ? (32u + sizeof(_g4_t_v27)) : _g4_s1,
    _g4_s3 = (36u + sizeof(_g4_t_v28)) > _g4_s2 ? (36u + sizeof(_g4_t_v28)) : _g4_s2,
    _g4_s4 = (44u + sizeof(_g4_t_v29)) > _g4_s3 ? (44u + sizeof(_g4_t_v29)) : _g4_s3,
    _g4_s5 = (44u + sizeof(_g4_t_v30)) > _g4_s4 ? (44u + sizeof(_g4_t_v30)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_src)) > _g4_s5 ? (48u + sizeof(_g4_t_src)) : _g4_s5,
    _g4_s7 = (48u + sizeof(_g4_t_srca)) > _g4_s6 ? (48u + sizeof(_g4_t_srca)) : _g4_s6,
    _g4_s8 = (52u + sizeof(_g4_t_dest)) > _g4_s7 ? (52u + sizeof(_g4_t_dest)) : _g4_s7,
    _g4_s9 = (52u + sizeof(_g4_t_desta)) > _g4_s8 ? (52u + sizeof(_g4_t_desta)) : _g4_s8,
    _g4_s10 = (56u + sizeof(_g4_t_v35)) > _g4_s9 ? (56u + sizeof(_g4_t_v35)) : _g4_s9,
    _g4_s11 = (60u + sizeof(_g4_t_v36)) > _g4_s10 ? (60u + sizeof(_g4_t_v36)) : _g4_s10,
    _g4_s12 = (60u + sizeof(_g4_t_v37)) > _g4_s11 ? (60u + sizeof(_g4_t_v37)) : _g4_s11,
    _g4_s13 = (71u + sizeof(_g4_t_v38)) > _g4_s12 ? (71u + sizeof(_g4_t_v38)) : _g4_s12,
    _g4_s14 = (76u + sizeof(_g4_t_v39)) > _g4_s13 ? (76u + sizeof(_g4_t_v39)) : _g4_s13,
    _g4_s15 = (80u + sizeof(_g4_t_v40)) > _g4_s14 ? (80u + sizeof(_g4_t_v40)) : _g4_s14,
    _g4_s16 = (84u + sizeof(_g4_t_v41)) > _g4_s15 ? (84u + sizeof(_g4_t_v41)) : _g4_s15,
    _g4_s17 = (92u + sizeof(_g4_t_v42)) > _g4_s16 ? (92u + sizeof(_g4_t_v42)) : _g4_s16,
    _g4_s18 = (108u + sizeof(_g4_t_v43)) > _g4_s17 ? (108u + sizeof(_g4_t_v43)) : _g4_s17,
    _g4_s19 = (124u + sizeof(_g4_t_v44)) > _g4_s18 ? (124u + sizeof(_g4_t_v44)) : _g4_s18,
    _g4_s20 = (176u + sizeof(_g4_t_v45)) > _g4_s19 ? (176u + sizeof(_g4_t_v45)) : _g4_s19,
    _g4_s21 = (196u + sizeof(_g4_t_v46)) > _g4_s20 ? (196u + sizeof(_g4_t_v46)) : _g4_s20,
    _g4_s22 = (212u + sizeof(_g4_t_v47)) > _g4_s21 ? (212u + sizeof(_g4_t_v47)) : _g4_s21,
    _g4_s23 = (216u + sizeof(_g4_t_v48)) > _g4_s22 ? (216u + sizeof(_g4_t_v48)) : _g4_s22,
    _g4_s24 = (224u + sizeof(_g4_t_v49)) > _g4_s23 ? (224u + sizeof(_g4_t_v49)) : _g4_s23,
    _g4_s25 = (232u + sizeof(_g4_t_v50)) > _g4_s24 ? (232u + sizeof(_g4_t_v50)) : _g4_s24,
    _g4_s26 = (236u + sizeof(_g4_t_v51)) > _g4_s25 ? (236u + sizeof(_g4_t_v51)) : _g4_s25,
    _g4_s27 = (240u + sizeof(_g4_t_v52)) > _g4_s26 ? (240u + sizeof(_g4_t_v52)) : _g4_s26,
    _g4_s28 = (244u + sizeof(_g4_t_v53)) > _g4_s27 ? (244u + sizeof(_g4_t_v53)) : _g4_s27,
    _g4_s29 = (252u + sizeof(_g4_t_v54)) > _g4_s28 ? (252u + sizeof(_g4_t_v54)) : _g4_s28,
    _g4_s30 = (256u + sizeof(_g4_t_v55)) > _g4_s29 ? (256u + sizeof(_g4_t_v55)) : _g4_s29,
    _g4_s31 = (280u + sizeof(_g4_t_v56)) > _g4_s30 ? (280u + sizeof(_g4_t_v56)) : _g4_s30
  };
  alignas(16) uint8_t _g4_sf[_g4_s31];
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 0u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 32u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 36u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 44u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 44u);
  _g4_t_src &src = *reinterpret_cast<_g4_t_src *>(_g4_sf + 48u);
  _g4_t_srca &srca = *reinterpret_cast<_g4_t_srca *>(_g4_sf + 48u);
  _g4_t_dest &dest = *reinterpret_cast<_g4_t_dest *>(_g4_sf + 52u);
  _g4_t_desta &desta = *reinterpret_cast<_g4_t_desta *>(_g4_sf + 52u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 56u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 60u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 60u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 71u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 76u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 80u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 84u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 92u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 108u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 124u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 176u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 196u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 212u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 216u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 224u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 232u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 236u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 240u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 244u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 252u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 256u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 280u);

  v56[4] = (uint32_t)(uintptr_t)(&a1);
  v29 = a1;
  Json::Value::Construct(v42, 0);
  glf::FileStreamImpl::Construct((glf::IOStream::Self *)v44, *(uint32_t *)(v29 + 8), 1);
  v44[0] = ((uint32_t)(uintptr_t)&off_2048D28);
  Path = (char *)glf::FileStreamImpl::GetPath(v44, (char *)&v38 + 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v39), Path, (int)(uintptr_t)(&v38));
  Size = glf::FileStreamImpl::GetSize((glf::FileStreamImpl::Self *)v44);
  src = (void *)sub_4EBC30(Size, 1);
  glf::FileStreamImpl::Read((glf::FileStreamImpl::Self *)v44, src, Size);
  glf::FileStreamImpl::Close((glf::FileStreamImpl::Self *)v44);
  Json::Reader::Construct((Json::Reader::Self *)v45);
  dest = (char *)sub_4EBC30(Size + 1, 1);
  memcpy(dest, src, Size);
  v3 = &dest[Size];
  *((char *)v3) = 0;
  Json::Reader::parse((Json::Reader::Self *)v45, dest, v3, (Json::Value::Self *)v42, true);
  Json::Value::getMemberNames(0, (Json::Value::Self *)&v40, (uint8_t *)v42);
  v4 = v40;
  v36 = (v41 - (char *)((uint8_t *)v40)) >> 2;
  if ( v36 > 0 )
  {
    v5 = 0;
    while ( g4_std::string::compare((int)(uintptr_t)(v4) + 4 * v5, "Vip") != 0 )
    {
      if ( ++v5 == v36 )
        goto LABEL_7;
      v4 = v40;
    }
    v6 = (const Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)v42, (const char **)((uintptr_t)(v40) + 4 * v5));
    Json::Value::Construct((Json::Value::Self *)v43, v6);
    sub_C0A2A0(v29, (Json::Value::Self *)v43);
    Json::Value::Destroy((Json::Value::Self *)v43);
  }
LABEL_7:
  if ( dest != nullptr )
    opDeleteArray(dest);
  if ( src != nullptr )
    opDeleteArray(src);
  v7 = v41;
  v8 = (char *)v40;
  if ( v41 != v40 )
  {
    do
    {
      v26 = v8;
      v8 += 4;
      g4_std::string::Destroy(v26);
    }
    while ( v7 != v8 );
    v8 = (char *)v40;
  }
  if ( v8 != nullptr )
    opDelete(v8);
  g4_std::string::Destroy(v56);
  g4_std::string::Destroy(v55);
  v27 = v53;
  srca = v52;
  v30 = v49;
  v35 = (int *)v54;
  desta = (int *)v51;
  v28 = v50;
  v37 = (int *)(v51 + 4);
  if ( v54 > v51 + 4 )
  {
    do
    {
      v9 = *v37;
      v10 = *v37 + 500;
      do
      {
        v11 = v9 + 12;
        v9 += 20;
        g4_std::string::Destroy(v11);
      }
      while ( v9 != v10 );
      ++v37;
    }
    while ( v35 > v37 );
  }
  if ( v35 == desta )
  {
    if ( srca != (char *)v30 )
    {
      v24 = (char *)v30;
      do
      {
        v25 = v24 + 12;
        v24 += 20;
        g4_std::string::Destroy(v25);
      }
      while ( srca != v24 );
    }
  }
  else
  {
    if ( v30 != v28 )
    {
      v12 = v30;
      do
      {
        v13 = v12 + 12;
        v12 += 20;
        g4_std::string::Destroy(v13);
      }
      while ( v28 != v12 );
    }
    if ( srca != v27 )
    {
      v14 = v27;
      do
      {
        v15 = v14 + 12;
        v14 += 20;
        g4_std::string::Destroy(v15);
      }
      while ( srca != v14 );
    }
  }
  v16 = v48;
  if ( v48 != nullptr )
  {
    v17 = (void **)v51;
    v18 = v54 + 4;
    if ( v54 + 4 > v51 )
    {
      do
      {
        v19 = *v17++;
        opDelete(v19);
      }
      while ( v18 > (unsigned int)(uintptr_t)(v17) );
      v16 = v48;
    }
    opDelete(v16);
  }
  v20 = v45[0];
  if ( v45[0] != nullptr )
  {
    v21 = (void **)v46;
    v22 = v47 + 4;
    if ( v47 + 4 > v46 )
    {
      do
      {
        v23 = *v21++;
        opDelete(v23);
      }
      while ( v22 > (unsigned int)(uintptr_t)(v21) );
      v20 = v45[0];
    }
    opDelete(v20);
  }
  g4_std::string::Destroy(&v39);
  v44[0] = ((uint32_t)(uintptr_t)&off_2048D28);
  glf::FileStreamImpl::Destroy((glf::FileStreamImpl::Self *)v44);
  Json::Value::Destroy((Json::Value::Self *)v42);
}

// ----------------------------------------------------------------------------
// Function: sub_C0BBB0  (binary VA: 0xc0bbb0)
// Original: sub_C0BBB0
// ----------------------------------------------------------------------------
void sub_C0BBB0(size_t a1)
{
  int v1[2];

  sub_6E45E0((uint32_t *)a1);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_206B440);
  g4_std::string::construct_from_cstr(a1 + 8, "crmGameConfig.json", (int)(uintptr_t)(v1));
  g4_std::string::construct_from_cstr(a1 + 12, "vipStatus.save", (int)(uintptr_t)(v1) + 1);
  *(uint32_t *)(a1 + 28) = a1 + 20;
  *(uint32_t *)(a1 + 32) = a1 + 20;
  *(uint32_t *)(a1 + 52) = a1 + 44;
  *(uint32_t *)(a1 + 56) = a1 + 44;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 72) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(__m128i *)(a1 + 108) = g4_m128_from<__m128i>(0LL);
  *(__m128i *)(a1 + 124) = g4_m128_from<__m128i>(0LL);
  *(__m128i *)(a1 + 140) = g4_m128_from<__m128i>(0LL);
  *(__m128i *)(a1 + 156) = g4_m128_from<__m128i>(0LL);
  *(__m128i *)(a1 + 172) = g4_m128_from<__m128i>(0LL);
  *(__m128i *)(a1 + 188) = g4_m128_from<__m128i>(0LL);
  *(uint32_t *)(a1 + 228) = a1 + 220;
  *(uint32_t *)(a1 + 232) = a1 + 220;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 252) = a1 + 244;
  *(uint32_t *)(a1 + 256) = a1 + 244;
  *(uint32_t *)(a1 + 60) = 0;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint32_t *)(a1 + 204) = 0;
  *(uint32_t *)(a1 + 208) = 0;
  *(uint32_t *)(a1 + 212) = 0;
  *(uint32_t *)(a1 + 220) = 0;
  *(uint32_t *)(a1 + 224) = 0;
  *(uint32_t *)(a1 + 236) = 0;
  *(uint32_t *)(a1 + 244) = 0;
  *(uint32_t *)(a1 + 248) = 0;
  *(uint32_t *)(a1 + 260) = 0;
  *(uint32_t *)(a1 + 268) = 0;
  *(uint32_t *)(a1 + 276) = a1 + 268;
  *(uint32_t *)(a1 + 280) = a1 + 268;
  *(uint32_t *)(a1 + 272) = 0;
  *(uint32_t *)(a1 + 284) = 0;
  *(uint32_t *)(a1 + 300) = a1 + 292;
  *(uint32_t *)(a1 + 304) = a1 + 292;
  *(uint32_t *)(a1 + 292) = 0;
  *(uint32_t *)(a1 + 296) = 0;
  *(uint32_t *)(a1 + 308) = 0;
  *(uint32_t *)(a1 + 316) = 0;
  *(uint32_t *)(a1 + 320) = 0;
  *(uint32_t *)(a1 + 332) = 0;
  *(uint32_t *)(a1 + 324) = a1 + 316;
  *(uint32_t *)(a1 + 328) = a1 + 316;
  *(uint8_t *)(a1 + 336) = 0;
  *(uint32_t *)(a1 + 340) = -1;
  *(uint32_t *)(a1 + 344) = -1;
  sub_C0B740(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C0BDD0  (binary VA: 0xc0bdd0)
// Original: sub_C0BDD0
// ----------------------------------------------------------------------------
int sub_C0BDD0()
{
  int result;
  size_t v1;

  result = dword_20DE760;
  if ( dword_20DE760 == 0 )
  {
    v1 = opNew(0x15Cu);
    sub_C0BBB0(v1);
    dword_20DE760 = v1;
    return v1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::map_string_VIPSettingStorage_5b10c4::opIndex  (binary VA: 0xc0be20)
// Original: std::map<std::string,VIPSettingStorage::MissionInfo>::operator[]
// ----------------------------------------------------------------------------
int g4_std::map_string_VIPSettingStorage_5b10c4::opIndex(uint32_t *a1, const void **a2)
{
  int v2;
  size_t v3;
  size_t v4;
  size_t v5;
  int v6;
  int v7;
  size_t v8;
  size_t v9;
  int v10;
  uint32_t *v11;
  size_t v12;
  int v13;
  int v14;
  uint32_t *v15;
  size_t v16;
  size_t v17;
  int v18;
  int v19;
  int v20;
  int v22;
  int v23;
  uint32_t *v24;
  size_t v25;
  size_t v26;
  int v27;
  size_t v28;
  size_t v29;
  size_t v30;
  int v31;
  int v32;
  typedef size_t _g4_t_v33;
  typedef uint32_t *_g4_t_v34;
  typedef size_t _g4_t_v35;
  typedef int _g4_t_v36;
  typedef uint32_t *_g4_t_v37;
  typedef int _g4_t_v38;
  typedef const void *_g4_t_v39;
  typedef size_t _g4_t_v40;
  typedef int _g4_t_v41;
  typedef uint32_t _g4_t_v42[3];
  typedef int _g4_t_v43;
  typedef uint32_t *_g4_t_v44;
  typedef int _g4_t_v45;
  typedef int _g4_t_v46;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (0u + sizeof(_g4_t_v33)) > _g4_s0 ? (0u + sizeof(_g4_t_v33)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v34)) > _g4_s1 ? (0u + sizeof(_g4_t_v34)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v35)) > _g4_s2 ? (4u + sizeof(_g4_t_v35)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v36)) > _g4_s3 ? (12u + sizeof(_g4_t_v36)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v37)) > _g4_s4 ? (16u + sizeof(_g4_t_v37)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v38)) > _g4_s5 ? (24u + sizeof(_g4_t_v38)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v39)) > _g4_s6 ? (28u + sizeof(_g4_t_v39)) : _g4_s6,
    _g4_s8 = (28u + sizeof(_g4_t_v40)) > _g4_s7 ? (28u + sizeof(_g4_t_v40)) : _g4_s7,
    _g4_s9 = (28u + sizeof(_g4_t_v41)) > _g4_s8 ? (28u + sizeof(_g4_t_v41)) : _g4_s8,
    _g4_s10 = (32u + sizeof(_g4_t_v42)) > _g4_s9 ? (32u + sizeof(_g4_t_v42)) : _g4_s9,
    _g4_s11 = (44u + sizeof(_g4_t_v43)) > _g4_s10 ? (44u + sizeof(_g4_t_v43)) : _g4_s10,
    _g4_s12 = (48u + sizeof(_g4_t_v44)) > _g4_s11 ? (48u + sizeof(_g4_t_v44)) : _g4_s11,
    _g4_s13 = (52u + sizeof(_g4_t_v45)) > _g4_s12 ? (52u + sizeof(_g4_t_v45)) : _g4_s12,
    _g4_s14 = (56u + sizeof(_g4_t_v46)) > _g4_s13 ? (56u + sizeof(_g4_t_v46)) : _g4_s13
  };
  alignas(16) uint8_t _g4_sf[_g4_s14];
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 0u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 0u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 4u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 12u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 16u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 24u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 28u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 28u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 28u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 32u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 44u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 48u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 52u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 56u);

  v2 = a1[2];
  if ( v2 != 0 )
  {
    v37 = a1 + 1;
    v38 = (int)(uintptr_t)(a1 + 1);
    v39 = *a2;
    v3 = *((uint32_t *)*a2 - 3);
    do
    {
      while ( 1 )
      {
        v4 = *(uint32_t *)(*(uint32_t *)(v2 + 16) - 12);
        v5 = v4;
        v33 = v3;
        if ( v3 <= v4 )
          v5 = v3;
        v6 = memcmp(*(const void **)(v2 + 16), v39, v5);
        v3 = v33;
        v7 = v4 - v33;
        if ( v6 == 0 )
          v6 = v7;
        if ( v6 < 0 )
          break;
        v38 = v2;
        v2 = *(uint32_t *)(v2 + 8);
        if ( v2 == 0 )
          goto LABEL_10;
      }
      v2 = *(uint32_t *)(v2 + 12);
    }
    while ( v2 != 0 );
LABEL_10:
    v36 = v38;
    if ( v37 != (uint32_t *)v38 )
    {
      v8 = *(uint32_t *)(*(uint32_t *)(v38 + 16) - 12);
      v9 = v8;
      if ( v33 <= v8 )
        v9 = v33;
      v10 = memcmp(v39, *(const void **)(v38 + 16), v9);
      if ( v10 == 0 )
        v10 = v33 - v8;
      if ( v10 < 0 )
      {
        g4_std::string::construct_copy(&v44, a2);
        v45 = 0;
        v46 = 0;
        v11 = *(uint32_t **)(v38 + 16);
        v12 = *(v44 - 3);
        v40 = v12;
        v34 = v44;
        v35 = *(v11 - 3);
        if ( v35 <= v12 )
          v12 = *(v11 - 3);
        v13 = memcmp(v44, *(const void **)(v38 + 16), v12);
        if ( v13 == 0 )
          v13 = v40 - v35;
        if ( v13 < 0 )
        {
          if ( a1[3] == v38 )
          {
            sub_C07290(&v43, (int)(uintptr_t)(a1), v38, v38, (int)(uintptr_t)(&v44));
            v38 = v43;
            goto LABEL_31;
          }
          v14 = sub_1904940(v38);
          v15 = *(uint32_t **)(v14 + 16);
          v16 = v40;
          v17 = *(v15 - 3);
          if ( v17 <= v40 )
            v16 = *(v15 - 3);
          v18 = memcmp(v15, v34, v16);
          v19 = v17 - v40;
          if ( v18 == 0 )
            v18 = v19;
          if ( v18 < 0 )
          {
            if ( *(uint32_t *)(v14 + 12) != 0 )
            {
              v38 = opNew(0x1Cu);
              if ( v38 != -16 )
              {
                g4_std::string::construct_copy(v38 + 16, &v44);
                v20 = v46;
                *(uint32_t *)(v38 + 20) = v45;
                *(uint32_t *)(v38 + 24) = v20;
              }
              sub_1904970(1, v38, v36, v37);
              ++a1[5];
              goto LABEL_31;
            }
            sub_C07290(&v43, (int)(uintptr_t)(a1), 0, v14, (int)(uintptr_t)(&v44));
            goto LABEL_44;
          }
          goto LABEL_52;
        }
        v22 = memcmp(v11, v34, v12);
        if ( v22 == 0 )
          v22 = v35 - v40;
        if ( v22 >= 0 )
          goto LABEL_31;
        if ( a1[4] == v38 )
        {
          sub_C07290(&v43, (int)(uintptr_t)(a1), 0, v38, (int)(uintptr_t)(&v44));
          v38 = v43;
          goto LABEL_31;
        }
        v23 = sub_19048E0(v38);
        v24 = *(uint32_t **)(v23 + 16);
        v25 = v40;
        v26 = *(v24 - 3);
        if ( v26 <= v40 )
          v25 = *(v24 - 3);
        v27 = memcmp(v34, v24, v25);
        if ( v27 == 0 )
          v27 = v40 - v26;
        if ( v27 >= 0 )
        {
LABEL_52:
          sub_C073A0((int)(uintptr_t)(v42), a1, (void **)&v44);
LABEL_53:
          v38 = v42[0];
          goto LABEL_31;
        }
        if ( *(uint32_t *)(v38 + 12) != 0 )
          sub_C07290(&v43, (int)(uintptr_t)(a1), v23, v23, (int)(uintptr_t)(&v44));
        else
          sub_C07290(&v43, (int)(uintptr_t)(a1), 0, v38, (int)(uintptr_t)(&v44));
LABEL_44:
        v38 = v43;
LABEL_31:
        g4_std::string::Destroy(&v44);
      }
      return v38 + 20;
    }
  }
  g4_std::string::construct_copy(&v44, a2);
  v45 = 0;
  v46 = 0;
  if ( a1[5] != 0 )
  {
    v41 = a1[4];
    v28 = *(uint32_t *)(*(uint32_t *)(v41 + 16) - 12);
    v29 = *(v44 - 3);
    v30 = v28;
    if ( v29 <= v28 )
      v30 = *(v44 - 3);
    v31 = v28 - v29;
    v32 = memcmp(*(const void **)(v41 + 16), v44, v30);
    if ( v32 == 0 )
      v32 = v31;
    if ( v32 < 0 )
    {
      sub_C07290(&v43, (int)(uintptr_t)(a1), 0, v41, (int)(uintptr_t)(&v44));
      goto LABEL_44;
    }
  }
  sub_C073A0((int)(uintptr_t)(v42), a1, (void **)&v44);
  goto LABEL_53;
}

// ----------------------------------------------------------------------------
// Function: g4_std::map_int_int_f837c9::opIndex  (binary VA: 0xc0c240)
// Original: std::map<int,int>::operator[]
// ----------------------------------------------------------------------------
uint32_t * g4_std::map_int_int_f837c9::opIndex(std::map<int,int> *self, int *a2)
{
  uint32_t *v2;
  int v3;
  uint32_t *v4;
  typedef int _g4_t_v6[3];
  typedef int _g4_t_v7[5];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v7)) > _g4_s1 ? (24u + sizeof(_g4_t_v7)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 24u);

  v2 = *((uint32_t **)self + 2);
  v3 = *a2;
  v4 = (uint32_t *)((char *)self + 4);
  if ( v2 == nullptr )
    goto LABEL_8;
  do
  {
    while ( v3 <= (int32_t)v2[4] )
    {
      v4 = v2;
      v2 = (uint32_t *)v2[2];
      if ( v2 == nullptr )
        goto LABEL_6;
    }
    v2 = (uint32_t *)v2[3];
  }
  while ( v2 != nullptr );
LABEL_6:
  if ( (uint32_t *)((char *)self + 4) == v4 || (int32_t)v4[4] > v3 )
  {
LABEL_8:
    v7[0] = *a2;
    v7[1] = 0;
    sub_C06EE0(v6, self, (int)(uintptr_t)(v4), v7);
    v4 = (uint32_t *)v6[0];
  }
  return v4 + 5;
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_string_pair_string_const_46467f::M_erase  (binary VA: 0xc0c2b0)
// Original: std::_Rb_tree<std::string,std::pair<std::string const,unsigned int>,std::_Select1st<std::pair<std::string const,unsigned int>>,std::less<std::string>,std::allocator<std::pair<std::string const,unsigned int>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_string_pair_string_const_46467f::M_erase(int a1, uint32_t *a2)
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
                                      g4_std::Rb_tree_string_pair_string_const_46467f::M_erase(
                                        a1,
                                        *(void **)(v9 + 12));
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
// Function: g4_std::Rb_tree_string_pair_string_const_d5a7e2::M_erase  (binary VA: 0xc0c4f0)
// Original: std::_Rb_tree<std::string,std::pair<std::string const,VIPSettingStorage::MissionInfo>,std::_Select1st<std::pair<std::string const,VIPSettingStorage::MissionInfo>>,std::less<std::string>,std::allocator<std::pair<std::string const,VIPSettingStorage::MissionInfo>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_string_pair_string_const_d5a7e2::M_erase(int a1, uint32_t *a2)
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
                                      g4_std::Rb_tree_string_pair_string_const_d5a7e2::M_erase(
                                        a1,
                                        *(void **)(v9 + 12));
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


