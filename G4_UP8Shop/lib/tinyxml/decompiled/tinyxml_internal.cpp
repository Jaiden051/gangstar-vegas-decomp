#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "tinyxml_internal.h"
extern "C" void g4r_10494c0(void);
extern "C" void g4r_104b770(void);
extern "C" void g4r_104e680(void);












// recovered bodies (sources/Recovered)
extern "C" void g4r_1049200(void);
extern "C" void g4r_1049ec0(void);
extern "C" void g4r_104f160(void);

// ----------------------------------------------------------------------------
// Function: AdpcmState::Construct  (binary VA: 0x1046a00)
// Original: AdpcmState::AdpcmState
// ----------------------------------------------------------------------------
void AdpcmState::Construct(AdpcmState::Self *self)
{
  *(uint16_t *)self = -1;
  *((uint8_t *)self + 2) = 0;
}

// ----------------------------------------------------------------------------
// Function: AdpcmState::Destroy  (binary VA: 0x1046a10)
// Original: AdpcmState::~AdpcmState
// ----------------------------------------------------------------------------
void AdpcmState::Destroy()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_1046AC0  (binary VA: 0x1046ac0)
// Original: sub_1046AC0
// ----------------------------------------------------------------------------
int sub_1046AC0(int a1)
{
  unsigned int v1;
  unsigned int v2;
  unsigned int v3;

  v1 = ((a1 & 0xAAAAAAAA) >> 1) | (2 * (a1 & 0x55555555));
  v2 = ((v1 & 0xCCCCCCCC) >> 2) | (4 * (v1 & 0x33333333));
  v3 = ((v2 & 0xF0F0F0F0) >> 4) | (16 * (v2 & 0xF0F0F0F));
  return __builtin_rotateleft32(((v3 & 0xFF00FF00) >> 8) | ((v3 & 0xFF00FF) << 8), 16);
}

// ----------------------------------------------------------------------------
// Function: sub_1046B20  (binary VA: 0x1046b20)
// Original: sub_1046B20
// ----------------------------------------------------------------------------
int sub_1046B20(uint32_t *a1, uint32_t *a2)
{
  int result;

  result = -1;
  if ( *a1 >= *a2 )
    return *a1 > *a2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: point_compare  (binary VA: 0x1046b60)
// Original: point_compare
// ----------------------------------------------------------------------------
int point_compare(uint16_t *a1, uint16_t *a2)
{
  int result;

  result = -1;
  if ( *a1 >= *a2 )
    return *a1 > *a2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_1046BA0  (binary VA: 0x1046ba0)
// Original: sub_1046BA0
// ----------------------------------------------------------------------------
int sub_1046BA0(int a1, int a2, int a3, int a4, float *a5)
{
  int result;
  float *v7;
  float *v8;
  float v9; // xmm1_4
  float v10; // xmm0_4
  float v11; // xmm2_4
  float v12; // xmm4_4
  float v13; // xmm0_4
  float v14; // xmm3_4
  float v15; // xmm1_4
  float v16; // xmm0_4
  float v17; // xmm2_4
  float v18; // xmm4_4
  float v19; // xmm0_4
  float v20; // xmm3_4
  float v21; // xmm1_4
  float v22; // xmm0_4
  float v23; // xmm2_4
  float v24; // xmm4_4
  float v25; // xmm0_4
  float v26; // xmm3_4
  float v27; // xmm1_4
  float v28; // xmm0_4
  float v29; // xmm2_4
  float v30; // xmm0_4
  float v31; // xmm2_4

  result = a1 >> 2;
  if ( result > 0 )
  {
    v7 = (float *)(a2 + 4 * a3);
    v8 = &v7[a4];
    do
    {
      v9 = *(v7 - 1);
      v10 = *v7 - *v8;
      v11 = v9 - *(v8 - 1);
      *v7 = *v7 + *v8;
      *(v7 - 1) = v9 + *(v8 - 1);
      v12 = *(v8 - 2);
      *v8 = (float)(*a5 * v10) - (float)(a5[1] * v11);
      *(v8 - 1) = (float)(v10 * a5[1]) + (float)(v11 * *a5);
      v13 = *(v7 - 2);
      v14 = v13 + v12;
      v15 = *(v7 - 3);
      v16 = v13 - v12;
      v17 = v15 - *(v8 - 3);
      *(v7 - 2) = v14;
      *(v7 - 3) = v15 + *(v8 - 3);
      v18 = *(v8 - 4);
      *(v8 - 2) = (float)(a5[8] * v16) - (float)(a5[9] * v17);
      *(v8 - 3) = (float)(v16 * a5[9]) + (float)(v17 * a5[8]);
      v19 = *(v7 - 4);
      v20 = v19 + v18;
      v21 = *(v7 - 5);
      v22 = v19 - v18;
      v23 = v21 - *(v8 - 5);
      *(v7 - 4) = v20;
      *(v7 - 5) = v21 + *(v8 - 5);
      *(v8 - 4) = (float)(a5[16] * v22) - (float)(a5[17] * v23);
      v24 = *(v8 - 6);
      *(v8 - 5) = (float)(v22 * a5[17]) + (float)(v23 * a5[16]);
      v25 = *(v7 - 6);
      v26 = v25 + v24;
      v27 = *(v7 - 7);
      v28 = v25 - v24;
      v29 = v27 - *(v8 - 7);
      *(v7 - 6) = v26;
      *(v7 - 7) = v27 + *(v8 - 7);
      v7 -= 8;
      *(v8 - 6) = (float)(a5[24] * v28) - (float)(a5[25] * v29);
      v30 = v28 * a5[25];
      v31 = v29 * a5[24];
      a5 += 32;
      --result;
      *(v8 - 7) = v30 + v31;
      v8 -= 8;
    }
    while ( result != 0 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_1046D50  (binary VA: 0x1046d50)
// Original: sub_1046D50
// ----------------------------------------------------------------------------
int sub_1046D50(int a1, int a2, int a3, int a4, float *a5, int a6)
{
  int result;
  float *v8;
  float *v9;
  float v10; // xmm1_4
  float v11; // xmm0_4
  float v12; // xmm2_4
  float v13; // xmm4_4
  float v14; // xmm0_4
  float v15; // xmm3_4
  float v16; // xmm1_4
  float v17; // xmm0_4
  float v18; // xmm2_4
  float v19; // xmm4_4
  float v20; // xmm0_4
  float v21; // xmm3_4
  float v22; // xmm1_4
  float v23; // xmm0_4
  float v24; // xmm2_4
  float v25; // xmm4_4
  float v26; // xmm0_4
  float v27; // xmm3_4
  float v28; // xmm1_4
  float v29; // xmm0_4
  float v30; // xmm2_4
  float v31; // xmm0_4
  float v32; // xmm2_4

  result = a1 >> 2;
  if ( result > 0 )
  {
    v8 = (float *)(a2 + 4 * a3);
    v9 = &v8[a4];
    do
    {
      v10 = *(v8 - 1);
      v11 = *v8 - *v9;
      v12 = v10 - *(v9 - 1);
      *v8 = *v8 + *v9;
      *(v8 - 1) = v10 + *(v9 - 1);
      v13 = *(v9 - 2);
      *v9 = (float)(*a5 * v11) - (float)(a5[1] * v12);
      *(v9 - 1) = (float)(v11 * a5[1]) + (float)(v12 * *a5);
      v14 = *(v8 - 2);
      v15 = v14 + v13;
      v16 = *(v8 - 3);
      v17 = v14 - v13;
      v18 = v16 - *(v9 - 3);
      *(v8 - 2) = v15;
      *(v8 - 3) = v16 + *(v9 - 3);
      v19 = *(v9 - 4);
      *(v9 - 2) = (float)(a5[a6] * v17) - (float)(a5[a6 + 1] * v18);
      *(v9 - 3) = (float)(v17 * a5[a6 + 1]) + (float)(v18 * a5[a6]);
      v20 = *(v8 - 4);
      v21 = v20 + v19;
      v22 = *(v8 - 5);
      v23 = v20 - v19;
      v24 = v22 - *(v9 - 5);
      *(v8 - 4) = v21;
      *(v8 - 5) = v22 + *(v9 - 5);
      *(v9 - 4) = (float)(a5[2 * a6] * v23) - (float)(a5[2 * a6 + 1] * v24);
      v25 = *(v9 - 6);
      *(v9 - 5) = (float)(v23 * a5[2 * a6 + 1]) + (float)(v24 * a5[2 * a6]);
      v26 = *(v8 - 6);
      v27 = v26 + v25;
      v28 = *(v8 - 7);
      v29 = v26 - v25;
      v30 = v28 - *(v9 - 7);
      *(v8 - 6) = v27;
      *(v8 - 7) = v28 + *(v9 - 7);
      v8 -= 8;
      *(v9 - 6) = (float)(a5[3 * a6] * v29) - (float)(a5[3 * a6 + 1] * v30);
      v31 = v29 * a5[3 * a6 + 1];
      v32 = v30 * a5[3 * a6];
      a5 += 4 * a6;
      --result;
      *(v9 - 7) = v31 + v32;
      v9 -= 8;
    }
    while ( result != 0 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_1046F30  (binary VA: 0x1046f30)
// Original: sub_1046F30
// ----------------------------------------------------------------------------
int sub_1046F30(uint32_t *a1, int a2)
{
  size_t v2;
  int v4;
  int v5;
  int result;

  v2 = (a2 + 3) & 0xFFFFFFFC;
  a1[2] += v2;
  v4 = a1[24];
  if ( v4 != 0 )
  {
    v5 = a1[26];
    if ( (signed int)(v2 + v5) <= (int32_t)a1[27] )
    {
      a1[26] = v2 + v5;
      return v5 + v4;
    }
    else
    {
      result = 0;
      if ( v2 != 0 )
        return sub_4EC020(v2, (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/src/stb_vorbis.cpp"), (int)(uintptr_t)("setup_malloc"), 639);
    }
  }
  else
  {
    result = 0;
    if ( v2 != 0 )
      return sub_4EC020(v2, (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/src/stb_vorbis.cpp"), (int)(uintptr_t)("setup_malloc"), 643);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_1046FC0  (binary VA: 0x1046fc0)
// Original: sub_1046FC0
// ----------------------------------------------------------------------------
int sub_1046FC0(int a1)
{
  int result;

  if ( (unsigned int)a1 > 0x3FFF )
  {
    if ( (unsigned int)a1 > 0xFFFFFF )
    {
      if ( (unsigned int)a1 <= 0x1FFFFFFF )
      {
        return byte_1CC1C80[a1 >> 25] + 25;
      }
      else
      {
        result = 0;
        if ( a1 >= 0 )
          return byte_1CC1C80[a1 >> 30] + 30;
      }
    }
    else if ( (unsigned int)a1 > 0x7FFFF )
    {
      return byte_1CC1C80[a1 >> 20] + 20;
    }
    else
    {
      return byte_1CC1C80[a1 >> 15] + 15;
    }
  }
  else if ( (unsigned int)a1 <= 0xF )
  {
    return byte_1CC1C80[a1];
  }
  else if ( (unsigned int)a1 > 0x1FF )
  {
    return byte_1CC1C80[a1 >> 10] + 10;
  }
  else
  {
    return byte_1CC1C80[a1 >> 5] + 5;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_1047070  (binary VA: 0x1047070)
// Original: sub_1047070
// ----------------------------------------------------------------------------
int sub_1047070(int *a1, int a2, int a3, int a4)
{
  int v4;
  int *v5;
  int v6;
  int v7;
  uint32_t *v8;
  float *v9;
  int v10;
  float *v11;
  float v12; // xmm0_4
  float v13; // xmm1_4
  int *v14;
  uint32_t *v15;
  int v16;
  int v17;
  int result;
  int v19;
  int v20;
  int j;
  int v22;
  int v23;
  int i;
  int v27;

  v4 = a1[252];
  v22 = v4;
  if ( v4 != 0 )
  {
    v5 = a1;
    v6 = 2 * v4;
    if ( v6 == a1[32] )
    {
      v5 = a1;
      v27 = a1[277];
    }
    else
    {
      v27 = 0;
      if ( v6 == a1[33] )
      {
        v5 = a1;
        v27 = a1[278];
      }
    }
    v7 = v5[1];
    if ( v7 <= 0 )
    {
      v5[252] = a2 - a4;
LABEL_22:
      v19 = a2;
      if ( a4 <= a2 )
        v19 = a4;
      result = v19 - a3;
      a1[358] += result;
      return result;
    }
    v8 = (uint32_t *)(v5 + 204);
    for ( i = 0; i < v7; ++i )
    {
      if ( v22 > 0 )
      {
        v9 = (float *)(v27 + 4 * v22 - 4);
        v10 = 0;
        v20 = 4 * a3;
        do
        {
          v11 = (float *)(*v8 + v20);
          v20 += 4;
          v12 = *(float *)(v8[32] + 4 * v10) * *v9--;
          v13 = *v11 * *(float *)(v27 + 4 * v10++);
          *v11 = v12 + v13;
        }
        while ( v10 != v22 );
        v7 = a1[1];
      }
      ++v8;
    }
    v23 = a1[252];
    v14 = a1;
  }
  else
  {
    v23 = 0;
    v14 = a1;
    v7 = a1[1];
  }
  v14[252] = a2 - a4;
  if ( v7 > 0 )
  {
    v15 = (uint32_t *)(v14 + 236);
    for ( j = 0; j < v7; ++j )
    {
      if ( a2 > a4 )
      {
        v16 = a4;
        v17 = 0;
        do
        {
          *(uint32_t *)(*v15 + 4 * v17++) = *(uint32_t *)(*(v15 - 32) + 4 * v16);
          v16 = v17 + a4;
        }
        while ( v17 != a2 - a4 );
        v7 = a1[1];
      }
      ++v15;
    }
  }
  result = 0;
  if ( v23 != 0 )
    goto LABEL_22;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_1047250  (binary VA: 0x1047250)
// Original: sub_1047250
// ----------------------------------------------------------------------------
int sub_1047250(int result, int a2, int a3, int a4, int a5, int a6, int a7)
{
  unsigned int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  unsigned int v12;
  int v13;
  int i;
  int v15;
  typedef char *_g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef unsigned int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef uint8_t _g4_t_v27[140];
  enum : size_t {
    _g4_s0 = 272u,
    _g4_s1 = (0u + sizeof(_g4_t_v16)) > _g4_s0 ? (0u + sizeof(_g4_t_v16)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v17)) > _g4_s1 ? (12u + sizeof(_g4_t_v17)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v18)) > _g4_s2 ? (16u + sizeof(_g4_t_v18)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v19)) > _g4_s3 ? (24u + sizeof(_g4_t_v19)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v20)) > _g4_s4 ? (28u + sizeof(_g4_t_v20)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v21)) > _g4_s5 ? (32u + sizeof(_g4_t_v21)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v22)) > _g4_s6 ? (36u + sizeof(_g4_t_v22)) : _g4_s6,
    _g4_s8 = (44u + sizeof(_g4_t_v23)) > _g4_s7 ? (44u + sizeof(_g4_t_v23)) : _g4_s7,
    _g4_s9 = (52u + sizeof(_g4_t_v24)) > _g4_s8 ? (52u + sizeof(_g4_t_v24)) : _g4_s8,
    _g4_s10 = (56u + sizeof(_g4_t_v25)) > _g4_s9 ? (56u + sizeof(_g4_t_v25)) : _g4_s9,
    _g4_s11 = (60u + sizeof(_g4_t_v26)) > _g4_s10 ? (60u + sizeof(_g4_t_v26)) : _g4_s10,
    _g4_s12 = (64u + sizeof(_g4_t_v27)) > _g4_s11 ? (64u + sizeof(_g4_t_v27)) : _g4_s11
  };
  alignas(16) uint8_t _g4_sf[_g4_s12];
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 0u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 12u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 16u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 24u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 28u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 32u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 36u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 44u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 52u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 56u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 60u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 64u);

  v17 = result;
  if ( result > 0 )
  {
    v18 = 0;
    v16 = (char *)&unk_1CC20DC + 8 * result;
    while ( 1 )
    {
      v23 = *(uint32_t *)&v16[4 * v18];
      if ( a7 > 0 )
        break;
LABEL_24:
      ++v18;
      result = v17;
      if ( v18 == v17 )
        return result;
    }
    v19 = *(uint32_t *)(a2 + 4 * v18) + 2 * a3;
    v26 = 32;
    v21 = 4 * a6;
    v22 = 0;
    while ( 1 )
    {
      memset(v27, 0, 0x80u);
      v7 = a7 - v22;
      if ( v26 + v22 <= a7 )
        v7 = v26;
      v26 = v7;
      if ( a4 > 0 )
        break;
LABEL_18:
      if ( v26 > 0 )
      {
        for ( i = 0; i != v26; ++i )
        {
          v15 = (int)(float)(*(float *)&v27[4 * i] * 32768.0);
          if ( (unsigned int)(v15 + 0x8000) > 0xFFFF )
            LOWORD(v15) = ((v15 >> 31) & 1) + 0x7FFF;
          *(uint16_t *)(v19 + 2 * i) = v15;
        }
      }
      v22 += 32;
      v19 += 64;
      v21 += 128;
      if ( a7 <= v22 )
        goto LABEL_24;
    }
    v25 = 0;
    v20 = v7 >> 2;
    v8 = v7;
    v24 = 4 * (v7 >> 2);
    while ( 1 )
    {
      if ( (byte_1CC2100[6 * a4 + v25] & v23) == 0 || v8 <= 0 )
        goto LABEL_17;
      v9 = *(uint32_t *)(a5 + 4 * v25);
      if ( (unsigned int)v8 > 3 && v24 != 0 )
      {
        v10 = v21 + v9;
        v11 = 0;
        v12 = 0;
        do
        {
          ++v12;
          *(__m128 *)&v27[v11] = _mm_add_ps(_mm_loadh_ps((const double *)(v10 + v11 + 8)), *(__m128 *)&v27[v11]);
          v11 += 16;
        }
        while ( v20 > v12 );
        v13 = v24;
        if ( v8 == v24 )
          goto LABEL_17;
      }
      else
      {
        v13 = 0;
        v10 = v21 + v9;
      }
      do
      {
        *(float *)&v27[4 * v13] = *(float *)&v27[4 * v13] + *(float *)(v10 + 4 * v13);
        ++v13;
      }
      while ( v8 > v13 );
LABEL_17:
      if ( ++v25 == a4 )
        goto LABEL_18;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_1047480  (binary VA: 0x1047480)
// Original: sub_1047480
// ----------------------------------------------------------------------------
int sub_1047480(int result, int a2, int a3, int a4, int a5, int a6)
{
  int v6;
  unsigned int v7;
  int v8;
  int v9;
  int v10;
  unsigned int v11;
  int v12;
  __m128 v13;
  __m128 v14;
  __m128 v15;
  int v16;
  float v17; // xmm0_4
  int v18;
  int v19;
  int v20;
  int i;
  int v22;
  int j;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef unsigned int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef uint16_t _g4_t_v35[70];
  enum : size_t {
    _g4_s0 = 272u,
    _g4_s1 = (8u + sizeof(_g4_t_v24)) > _g4_s0 ? (8u + sizeof(_g4_t_v24)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v25)) > _g4_s1 ? (12u + sizeof(_g4_t_v25)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v26)) > _g4_s2 ? (24u + sizeof(_g4_t_v26)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v27)) > _g4_s3 ? (28u + sizeof(_g4_t_v27)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v28)) > _g4_s4 ? (32u + sizeof(_g4_t_v28)) : _g4_s4,
    _g4_s6 = (36u + sizeof(_g4_t_v29)) > _g4_s5 ? (36u + sizeof(_g4_t_v29)) : _g4_s5,
    _g4_s7 = (40u + sizeof(_g4_t_v30)) > _g4_s6 ? (40u + sizeof(_g4_t_v30)) : _g4_s6,
    _g4_s8 = (44u + sizeof(_g4_t_v31)) > _g4_s7 ? (44u + sizeof(_g4_t_v31)) : _g4_s7,
    _g4_s9 = (48u + sizeof(_g4_t_v32)) > _g4_s8 ? (48u + sizeof(_g4_t_v32)) : _g4_s8,
    _g4_s10 = (56u + sizeof(_g4_t_v33)) > _g4_s9 ? (56u + sizeof(_g4_t_v33)) : _g4_s9,
    _g4_s11 = (60u + sizeof(_g4_t_v34)) > _g4_s10 ? (60u + sizeof(_g4_t_v34)) : _g4_s10,
    _g4_s12 = (64u + sizeof(_g4_t_v35)) > _g4_s11 ? (64u + sizeof(_g4_t_v35)) : _g4_s11
  };
  alignas(16) uint8_t _g4_sf[_g4_s12];
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 8u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 12u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 24u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 28u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 32u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 36u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 40u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 44u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 48u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 56u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 60u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 64u);

  v24 = result;
  v25 = 0;
  if ( result > 0 )
  {
    while ( a6 <= 0 )
    {
LABEL_27:
      ++v25;
      result = v24;
      if ( v25 == v24 )
        return result;
    }
    v32 = 0;
    v31 = 16;
    v33 = 4 * a5;
    v6 = 0;
    while ( 1 )
    {
      memset(v35, 0, 0x80u);
      v26 = 2 * v6;
      v7 = a6 - v32;
      if ( v31 + v32 <= a6 )
        v7 = v31;
      v31 = v7;
      if ( a3 > 0 )
        break;
LABEL_21:
      if ( 2 * v31 > 0 )
      {
        v18 = 0;
        do
        {
          v19 = (int)(float)(*(float *)&v35[2 * v18] * 32768.0);
          if ( (unsigned int)(v19 + 0x8000) > 0xFFFF )
            LOWORD(v19) = ((v19 >> 31) & 1) + 0x7FFF;
          *(uint16_t *)(a2 + 2 * v26 + 2 * v18++) = v19;
        }
        while ( v18 != 2 * v31 );
      }
      v32 += 16;
      v33 += 64;
      v6 = v32;
      if ( a6 <= v32 )
        goto LABEL_27;
    }
    v34 = 0;
    v28 = v7 >> 2;
    v8 = v7;
    v30 = 4 * (v7 >> 2);
    while ( 1 )
    {
      while ( 1 )
      {
        v9 = byte_1CC2100[6 * a3 + v34] & 6;
        if ( v9 != 6 )
        {
          if ( v9 == 2 )
          {
            if ( v8 > 0 )
            {
              v20 = *(uint32_t *)(a4 + 4 * v34) + v33;
              for ( i = 0; i != v8; ++i )
                *(float *)&v35[4 * i] = *(float *)(v20 + 4 * i) + *(float *)&v35[4 * i];
            }
          }
          else if ( v9 == 4 && v8 > 0 )
          {
            v22 = *(uint32_t *)(a4 + 4 * v34) + v33;
            for ( j = 0; j != v8; ++j )
              *(float *)&v35[4 * j + 2] = *(float *)(v22 + 4 * j) + *(float *)&v35[4 * j + 2];
          }
          goto LABEL_10;
        }
        if ( v8 > 0 )
          break;
LABEL_10:
        if ( ++v34 == a3 )
          goto LABEL_21;
      }
      v29 = *(uint32_t *)(a4 + 4 * v34);
      if ( v30 != 0 && (unsigned int)v8 > 3 )
      {
        v10 = *(uint32_t *)(a4 + 4 * v34) + v33;
        v11 = 0;
        v12 = 0;
        do
        {
          v13 = *(__m128 *)&v35[v12 + 8];
          v14 = _mm_add_ps(
                  _mm_shuffle_ps(*(__m128 *)&v35[v12], v13, 136),
                  _mm_loadh_ps((const double *)(v10 + v12 + 8)));
          ++v11;
          v15 = _mm_add_ps(
                  _mm_shuffle_ps(*(__m128 *)&v35[v12], v13, 221),
                  _mm_loadh_ps((const double *)(v10 + v12 + 8)));
          *(__m128 *)&v35[v12] = _mm_unpacklo_ps(v14, v15);
          *(__m128 *)&v35[v12 + 8] = _mm_unpackhi_ps(v14, v15);
          v12 += 16;
        }
        while ( v28 > v11 );
        v27 = v30;
        if ( v8 != v30 )
          goto LABEL_18;
        goto LABEL_10;
      }
      v27 = 0;
      v10 = v29 + v33;
LABEL_18:
      v16 = v27;
      do
      {
        v17 = *(float *)(v10 + 4 * v16);
        v10 = v33 + v29;
        *(float *)&v35[4 * v16] = v17 + *(float *)&v35[4 * v16];
        *(float *)&v35[4 * v16 + 2] = *(float *)&v35[4 * v16 + 2] + *(float *)(v33 + v29 + 4 * v16);
        ++v16;
      }
      while ( v8 > v16 );
      if ( ++v34 == a3 )
        goto LABEL_21;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_1047790  (binary VA: 0x1047790)
// Original: sub_1047790
// ----------------------------------------------------------------------------
int sub_1047790(int a1)
{
  uint8_t *v1;
  int result;

  v1 = *(uint8_t **)(a1 + 32);
  if ( v1 != nullptr )
  {
    if ( (unsigned int)(uintptr_t)(v1) < *(uint32_t *)(a1 + 40) )
    {
      result = *v1;
      *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(v1 + 1);
      return result;
    }
    goto LABEL_3;
  }
  result = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
  if ( result == -1 )
  {
LABEL_3:
    *(uint32_t *)(a1 + 112) = 1;
    return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_1047800  (binary VA: 0x1047800)
// Original: sub_1047800
// ----------------------------------------------------------------------------
int sub_1047800(int *a1)
{
  int v2;
  int v3;
  int v4;
  int j;
  int v6;
  int v7;
  int v8;
  int v9;
  int k;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int *v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int *v24;
  int m;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  int v31;
  int v32;
  int v33;
  int v34;
  int v35;
  int v36;
  int v37;
  int v38;
  int v39;
  int v40;
  int v41;
  int result;
  int v43;
  int v44;
  int v45;
  int v46;
  int i;

  v2 = a1[24];
  if ( a1[70] > 0 )
  {
    v45 = 0;
    for ( i = 0; a1[70] > i; ++i )
    {
      v3 = a1[103] + v45;
      v4 = *(uint32_t *)(v3 + 16);
      if ( v4 != 0 )
      {
        v43 = *(uint32_t *)(a1[35] + 2096 * *(uint8_t *)(v3 + 13) + 4);
        if ( v43 > 0 )
        {
          for ( j = 0; j < v43; ++j )
          {
            v6 = *(uint32_t *)(v4 + 4 * j);
            if ( v2 == 0 || v2 > v6 || v6 >= v2 + a1[25] )
            {
              sub_4EC120(*(uint32_t *)(v4 + 4 * j));
              v2 = a1[24];
              v4 = *(uint32_t *)(v3 + 16);
              v43 = *(uint32_t *)(a1[35] + 2096 * *(uint8_t *)(v3 + 13) + 4);
            }
          }
        }
        if ( v2 != 0 && v2 <= v4 && v4 < v2 + a1[25] )
        {
          v7 = *(uint32_t *)(v3 + 20);
LABEL_16:
          if ( v7 >= v2 && v7 < v2 + a1[25] )
            goto LABEL_19;
          goto LABEL_18;
        }
        sub_4EC120(v4);
        v2 = a1[24];
      }
      v7 = *(uint32_t *)(v3 + 20);
      if ( v2 != 0 )
        goto LABEL_16;
LABEL_18:
      sub_4EC120(v7);
      v2 = a1[24];
LABEL_19:
      v45 += 24;
    }
  }
  v8 = a1[35];
  if ( v8 == 0 )
  {
LABEL_52:
    v18 = a1[69];
    if ( v2 == 0 )
      goto LABEL_54;
    goto LABEL_53;
  }
  if ( a1[34] > 0 )
  {
    v9 = 0;
    for ( k = a1[35]; ; k = a1[35] )
    {
      v16 = (int *)(k + 2096 * v9);
      v17 = v16[2];
      if ( v2 != 0 && v2 <= v17 && v17 < v2 + a1[25] )
      {
        v11 = v16[7];
      }
      else
      {
        sub_4EC120(v16[2]);
        v2 = a1[24];
        v11 = v16[7];
        if ( v2 == 0 )
          goto LABEL_26;
      }
      if ( v11 < v2 || v11 >= v2 + a1[25] )
      {
LABEL_26:
        sub_4EC120(v11);
        v2 = a1[24];
        v12 = v16[8];
        if ( v2 == 0 )
          goto LABEL_29;
        goto LABEL_27;
      }
      v12 = v16[8];
LABEL_27:
      if ( v12 >= v2 && v12 < v2 + a1[25] )
      {
        v13 = v16[521];
        goto LABEL_30;
      }
LABEL_29:
      sub_4EC120(v12);
      v2 = a1[24];
      v13 = v16[521];
      if ( v2 == 0 )
        goto LABEL_32;
LABEL_30:
      if ( v13 < v2 || v13 >= v2 + a1[25] )
      {
LABEL_32:
        sub_4EC120(v13);
        v2 = a1[24];
      }
      v14 = v16[522];
      v15 = v14 - 4;
      if ( v14 == 0 )
        v15 = 0;
      if ( v2 == 0 || v2 > v15 || v15 >= v2 + a1[25] )
      {
        sub_4EC120(v15);
        v2 = a1[24];
      }
      if ( a1[34] <= ++v9 )
      {
        v8 = a1[35];
        break;
      }
    }
  }
  if ( v2 == 0 || v2 > v8 || v8 >= v2 + a1[25] )
  {
    sub_4EC120(v8);
    v2 = a1[24];
    goto LABEL_52;
  }
  v18 = a1[69];
LABEL_53:
  if ( v18 >= v2 && v18 < v2 + a1[25] )
  {
    v19 = a1[103];
    goto LABEL_55;
  }
LABEL_54:
  sub_4EC120(v18);
  v2 = a1[24];
  v19 = a1[103];
  if ( v2 == 0 )
  {
LABEL_56:
    sub_4EC120(v19);
    v2 = a1[24];
    goto LABEL_57;
  }
LABEL_55:
  if ( v19 < v2 || v19 >= v2 + a1[25] )
    goto LABEL_56;
LABEL_57:
  v20 = a1[105];
  v44 = a1[104];
  if ( v44 > 0 )
  {
    v21 = 0;
    v22 = 0;
    v46 = a1[105];
    do
    {
      v23 = *(uint32_t *)(v46 + v21 + 4);
      if ( v2 == 0 || v2 > v23 || v23 >= v2 + a1[25] )
      {
        sub_4EC120(*(uint32_t *)(v46 + v21 + 4));
        v46 = a1[105];
        v2 = a1[24];
        v44 = a1[104];
      }
      ++v22;
      v21 += 40;
    }
    while ( v22 < v44 );
    v20 = v46;
  }
  if ( v2 == 0 || v2 > v20 || v20 >= v2 + a1[25] )
  {
    sub_4EC120(v20);
    v2 = a1[24];
  }
  if ( a1[1] > 0 )
  {
    v24 = a1;
    for ( m = 0; a1[1] > m; ++m )
    {
      v28 = v24[204];
      if ( v2 != 0 && v2 <= v28 && v28 < v2 + a1[25] )
      {
        v26 = v24[236];
      }
      else
      {
        sub_4EC120(v24[204]);
        v2 = a1[24];
        v26 = v24[236];
        if ( v2 == 0 )
          goto LABEL_73;
      }
      if ( v26 >= v2 && v26 < v2 + a1[25] )
      {
        v27 = v24[253];
LABEL_74:
        if ( v27 >= v2 && v27 < v2 + a1[25] )
          goto LABEL_77;
        goto LABEL_76;
      }
LABEL_73:
      sub_4EC120(v26);
      v2 = a1[24];
      v27 = v24[253];
      if ( v2 != 0 )
        goto LABEL_74;
LABEL_76:
      sub_4EC120(v27);
      v2 = a1[24];
LABEL_77:
      ++v24;
    }
  }
  v29 = a1[271];
  if ( v2 != 0 && v29 >= v2 && v2 + a1[25] > v29 )
  {
    v30 = a1[273];
  }
  else
  {
    sub_4EC120(a1[271]);
    v2 = a1[24];
    v30 = a1[273];
    if ( v2 == 0 )
      goto LABEL_87;
  }
  if ( v30 >= v2 && v2 + a1[25] > v30 )
  {
    v31 = a1[275];
    goto LABEL_88;
  }
LABEL_87:
  sub_4EC120(v30);
  v2 = a1[24];
  v31 = a1[275];
  if ( v2 == 0 )
    goto LABEL_89;
LABEL_88:
  if ( v31 < v2 || a1[25] + v2 <= v31 )
  {
LABEL_89:
    sub_4EC120(v31);
    v2 = a1[24];
    v32 = a1[277];
    if ( v2 == 0 )
      goto LABEL_91;
    goto LABEL_90;
  }
  v32 = a1[277];
LABEL_90:
  v33 = v2;
  if ( v32 >= v2 && v32 < v2 + a1[25] )
  {
    v34 = a1[279];
    goto LABEL_92;
  }
LABEL_91:
  sub_4EC120(v32);
  v2 = a1[24];
  v34 = a1[279];
  v33 = v2;
  if ( v2 == 0 )
  {
LABEL_93:
    sub_4EC120(v34);
    v2 = a1[24];
    goto LABEL_94;
  }
LABEL_92:
  if ( v34 < v33 || v34 >= a1[25] + v33 )
    goto LABEL_93;
LABEL_94:
  v35 = a1[272];
  if ( v2 != 0 && v2 <= v35 && v35 < v2 + a1[25] )
  {
    v36 = a1[274];
    v37 = v2;
  }
  else
  {
    sub_4EC120(a1[272]);
    v2 = a1[24];
    v36 = a1[274];
    if ( v2 == 0 )
      goto LABEL_99;
    v37 = a1[24];
  }
  if ( v36 >= v2 && v36 < a1[25] + v2 )
  {
    v38 = a1[276];
    v39 = v37;
    goto LABEL_101;
  }
LABEL_99:
  sub_4EC120(v36);
  v37 = a1[24];
  v38 = a1[276];
  if ( v37 != 0 )
  {
    v39 = a1[24];
LABEL_101:
    if ( v38 >= v37 && v38 < a1[25] + v37 )
    {
      v40 = a1[278];
      v41 = v39;
      goto LABEL_104;
    }
  }
  sub_4EC120(v38);
  v39 = a1[24];
  v40 = a1[278];
  if ( v39 != 0 )
  {
    v41 = a1[24];
LABEL_104:
    if ( v40 >= v39 && v40 < a1[25] + v39 )
    {
      result = a1[280];
      goto LABEL_106;
    }
  }
  sub_4EC120(v40);
  v41 = a1[24];
  result = a1[280];
  if ( v41 != 0 )
  {
LABEL_106:
    if ( result >= v41 && result < a1[25] + v41 )
      goto LABEL_108;
  }
  result = sub_4EC120(result);
LABEL_108:
  if ( a1[7] != 0 )
    return fclose();
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_1047E00  (binary VA: 0x1047e00)
// Original: sub_1047E00
// ----------------------------------------------------------------------------
int sub_1047E00(int a1)
{
  uint8_t *v2;
  uint8_t v3;
  int v4;
  int v5;
  int v6;
  bool v8;
  bool v9;
  uint8_t v10;
  int v11;
  int v12;
  int v13;
  uint8_t v14;
  int v15;
  int v16;
  int v17;

  v2 = *(uint8_t **)(a1 + 32);
  if ( v2 != nullptr )
  {
    if ( (unsigned int)(uintptr_t)(v2) >= *(uint32_t *)(a1 + 40) )
    {
      v4 = 0;
      v8 = *(uint32_t *)(a1 + 40) < (unsigned int)(uintptr_t)(v2);
      v9 = *(uint32_t *)(a1 + 40) == (uint32_t)(uintptr_t)(v2);
      *(uint32_t *)(a1 + 112) = 1;
      if ( v8 || v9 )
        goto LABEL_6;
LABEL_13:
      v10 = *v2++;
      *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(v2);
      v11 = v10 << 8;
      goto LABEL_14;
    }
    v3 = *v2++;
    *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(v2);
    v4 = v3;
  }
  else
  {
    v17 = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
    v4 = (uint8_t)v17;
    if ( v17 == -1 )
    {
      *(uint32_t *)(a1 + 112) = 1;
      v4 = 0;
    }
    v2 = *(uint8_t **)(a1 + 32);
  }
  if ( v2 != nullptr )
  {
    if ( *(uint32_t *)(a1 + 40) <= (unsigned int)(uintptr_t)(v2) )
    {
LABEL_6:
      *(uint32_t *)(a1 + 112) = 1;
      goto LABEL_7;
    }
    goto LABEL_13;
  }
  v16 = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
  v11 = (uint8_t)v16 << 8;
  if ( v16 == -1 )
  {
    *(uint32_t *)(a1 + 112) = 1;
    v11 = 0;
  }
  v2 = *(uint8_t **)(a1 + 32);
LABEL_14:
  v4 += v11;
  if ( v2 == nullptr )
  {
    v12 = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
    v13 = (uint8_t)v12 << 16;
    if ( v12 == -1 )
    {
      *(uint32_t *)(a1 + 112) = 1;
      v13 = 0;
    }
    v2 = *(uint8_t **)(a1 + 32);
    goto LABEL_19;
  }
LABEL_7:
  if ( *(uint32_t *)(a1 + 40) <= (unsigned int)(uintptr_t)(v2) )
  {
    *(uint32_t *)(a1 + 112) = 1;
    goto LABEL_9;
  }
  v14 = *v2++;
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(v2);
  v13 = v14 << 16;
LABEL_19:
  v4 += v13;
  if ( v2 == nullptr )
  {
    v15 = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
    v6 = v15 << 24;
    if ( v15 != -1 )
      return v4 + v6;
LABEL_21:
    *(uint32_t *)(a1 + 112) = 1;
    v6 = 0;
    return v4 + v6;
  }
LABEL_9:
  if ( *(uint32_t *)(a1 + 40) <= (unsigned int)(uintptr_t)(v2) )
    goto LABEL_21;
  v5 = *v2;
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(v2 + 1);
  v6 = v5 << 24;
  return v4 + v6;
}

// ----------------------------------------------------------------------------
// Function: sub_1047F90  (binary VA: 0x1047f90)
// Original: sub_1047F90
// ----------------------------------------------------------------------------
int sub_1047F90(int a1)
{
  uint8_t *v2;
  int v3;
  char v5;
  int v6;
  int v7;
  unsigned int v8;
  uint8_t v9;
  int v10;
  int v11;
  unsigned int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  uint8_t v21;
  int v22;
  int v23;
  uint8_t v24;
  int v25;
  int v26;
  uint8_t v27;
  int v28;
  int v29;
  int v30;
  int v31;
  int v32;
  int v33;
  int v34;
  uint8_t v35;
  int v36;
  uint8_t v37;
  int v38;
  uint8_t v39;
  int v40;
  int v41;
  int v42;
  uint8_t v43;
  int v44;
  uint8_t v45;
  int v46;
  int v47;
  int v48;
  unsigned int v49;
  int v50;
  unsigned int v51;
  int v52;
  __m128i *v53;
  unsigned int v54;
  __m128i v55;
  __m128i v56;
  __m128i v57;
  __m128i v58;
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
  int v75;
  int v76;
  int v77;
  int v78;
  int v79;
  int v80;
  int v81;
  int v82;
  int v83;
  int v84;
  int v85;
  int v86;
  unsigned int v87;
  int v88;
  unsigned int v89;
  int v90;
  int v91;
  int v92;
  int v93;

  v2 = *(uint8_t **)(a1 + 32);
  if ( v2 != nullptr )
  {
    if ( (unsigned int)(uintptr_t)(v2) >= *(uint32_t *)(a1 + 40) )
    {
      *(uint32_t *)(a1 + 112) = 1;
      goto LABEL_7;
    }
    LOBYTE(v3) = *v2;
    *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(v2 + 1);
  }
  else
  {
    v3 = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
    if ( v3 == -1 )
    {
      *(uint32_t *)(a1 + 112) = 1;
      goto LABEL_183;
    }
  }
  if ( (uint8_t)v3 != 0 )
  {
    *(uint32_t *)(a1 + 116) = 31;
    return 0;
  }
LABEL_183:
  v2 = *(uint8_t **)(a1 + 32);
  if ( v2 == nullptr )
  {
    v62 = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
    v5 = v62;
    if ( v62 == -1 )
    {
      *(uint32_t *)(a1 + 112) = 1;
      v5 = 0;
    }
    v2 = *(uint8_t **)(a1 + 32);
    goto LABEL_9;
  }
LABEL_7:
  if ( *(uint32_t *)(a1 + 40) <= (unsigned int)(uintptr_t)(v2) )
  {
    *(uint32_t *)(a1 + 112) = 1;
    *(uint8_t *)(a1 + 1391) = 0;
    goto LABEL_11;
  }
  v5 = *v2++;
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(v2);
LABEL_9:
  *(uint8_t *)(a1 + 1391) = v5;
  if ( v2 != nullptr )
  {
    if ( *(uint32_t *)(a1 + 40) <= (unsigned int)(uintptr_t)(v2) )
    {
LABEL_11:
      *(uint32_t *)(a1 + 112) = 1;
      v84 = 0;
      goto LABEL_12;
    }
    v9 = *v2++;
    *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(v2);
    v84 = v9;
  }
  else
  {
    v63 = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
    v84 = (uint8_t)v63;
    if ( v63 == -1 )
    {
      *(uint32_t *)(a1 + 112) = 1;
      v84 = 0;
    }
    v2 = *(uint8_t **)(a1 + 32);
  }
  if ( v2 == nullptr )
  {
    v10 = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
    v88 = (uint8_t)v10 << 8;
    if ( v10 == -1 )
    {
      *(uint32_t *)(a1 + 112) = 1;
      v88 = 0;
    }
    v2 = *(uint8_t **)(a1 + 32);
    goto LABEL_155;
  }
LABEL_12:
  if ( *(uint32_t *)(a1 + 40) <= (unsigned int)(uintptr_t)(v2) )
  {
    *(uint32_t *)(a1 + 112) = 1;
    v88 = 0;
    goto LABEL_14;
  }
  v45 = *v2++;
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(v2);
  v88 = v45 << 8;
LABEL_155:
  if ( v2 == nullptr )
  {
    v46 = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
    v90 = (uint8_t)v46 << 16;
    if ( v46 == -1 )
    {
      *(uint32_t *)(a1 + 112) = 1;
      v90 = 0;
    }
    v2 = *(uint8_t **)(a1 + 32);
    goto LABEL_150;
  }
LABEL_14:
  if ( *(uint32_t *)(a1 + 40) <= (unsigned int)(uintptr_t)(v2) )
  {
    *(uint32_t *)(a1 + 112) = 1;
    v90 = 0;
    goto LABEL_16;
  }
  v43 = *v2++;
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(v2);
  v90 = v43 << 16;
LABEL_150:
  if ( v2 == nullptr )
  {
    v44 = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
    v83 = v44 << 24;
    if ( v44 == -1 )
    {
      *(uint32_t *)(a1 + 112) = 1;
      v83 = 0;
    }
    v2 = *(uint8_t **)(a1 + 32);
    goto LABEL_145;
  }
LABEL_16:
  if ( *(uint32_t *)(a1 + 40) <= (unsigned int)(uintptr_t)(v2) )
  {
    *(uint32_t *)(a1 + 112) = 1;
    v83 = 0;
    goto LABEL_18;
  }
  v41 = *v2++;
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(v2);
  v83 = v41 << 24;
LABEL_145:
  if ( v2 == nullptr )
  {
    v42 = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
    v82 = (uint8_t)v42;
    if ( v42 == -1 )
    {
      *(uint32_t *)(a1 + 112) = 1;
      v82 = 0;
    }
    v2 = *(uint8_t **)(a1 + 32);
    goto LABEL_140;
  }
LABEL_18:
  if ( *(uint32_t *)(a1 + 40) <= (unsigned int)(uintptr_t)(v2) )
  {
    *(uint32_t *)(a1 + 112) = 1;
    v82 = 0;
    goto LABEL_20;
  }
  v39 = *v2++;
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(v2);
  v82 = v39;
LABEL_140:
  if ( v2 == nullptr )
  {
    v40 = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
    v6 = (uint8_t)v40 << 8;
    if ( v40 == -1 )
    {
      *(uint32_t *)(a1 + 112) = 1;
      v6 = 0;
    }
    v2 = *(uint8_t **)(a1 + 32);
    goto LABEL_135;
  }
LABEL_20:
  if ( *(uint32_t *)(a1 + 40) <= (unsigned int)(uintptr_t)(v2) )
  {
    *(uint32_t *)(a1 + 112) = 1;
    v6 = 0;
    goto LABEL_22;
  }
  v37 = *v2++;
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(v2);
  v6 = v37 << 8;
LABEL_135:
  if ( v2 == nullptr )
  {
    v79 = v6;
    v38 = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
    v6 = v79;
    v92 = (uint8_t)v38 << 16;
    if ( v38 == -1 )
    {
      *(uint32_t *)(a1 + 112) = 1;
      v92 = 0;
    }
    v2 = *(uint8_t **)(a1 + 32);
    goto LABEL_130;
  }
LABEL_22:
  if ( (unsigned int)(uintptr_t)(v2) >= *(uint32_t *)(a1 + 40) )
  {
    *(uint32_t *)(a1 + 112) = 1;
    v92 = 0;
    goto LABEL_24;
  }
  v35 = *v2++;
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(v2);
  v92 = v35 << 16;
LABEL_130:
  if ( v2 == nullptr )
  {
    v78 = v6;
    v36 = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
    v6 = v78;
    v81 = v36 << 24;
    if ( v36 == -1 )
    {
      *(uint32_t *)(a1 + 112) = 1;
      v81 = 0;
    }
    v2 = *(uint8_t **)(a1 + 32);
    goto LABEL_125;
  }
LABEL_24:
  if ( (unsigned int)(uintptr_t)(v2) >= *(uint32_t *)(a1 + 40) )
  {
    *(uint32_t *)(a1 + 112) = 1;
    v81 = 0;
    goto LABEL_26;
  }
  v33 = *v2++;
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(v2);
  v81 = v33 << 24;
LABEL_125:
  if ( v2 == nullptr )
  {
    v77 = v6;
    v34 = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
    v6 = v77;
    if ( v34 == -1 )
      *(uint32_t *)(a1 + 112) = 1;
    v2 = *(uint8_t **)(a1 + 32);
    goto LABEL_120;
  }
LABEL_26:
  if ( (unsigned int)(uintptr_t)(v2) >= *(uint32_t *)(a1 + 40) )
  {
    *(uint32_t *)(a1 + 112) = 1;
    goto LABEL_28;
  }
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(++v2);
LABEL_120:
  if ( v2 == nullptr )
  {
    v76 = v6;
    v32 = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
    v6 = v76;
    if ( v32 == -1 )
      *(uint32_t *)(a1 + 112) = 1;
    v2 = *(uint8_t **)(a1 + 32);
    goto LABEL_115;
  }
LABEL_28:
  if ( (unsigned int)(uintptr_t)(v2) >= *(uint32_t *)(a1 + 40) )
  {
    *(uint32_t *)(a1 + 112) = 1;
    goto LABEL_30;
  }
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(++v2);
LABEL_115:
  if ( v2 == nullptr )
  {
    v75 = v6;
    v31 = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
    v6 = v75;
    if ( v31 == -1 )
      *(uint32_t *)(a1 + 112) = 1;
    v2 = *(uint8_t **)(a1 + 32);
    goto LABEL_110;
  }
LABEL_30:
  if ( *(uint32_t *)(a1 + 40) <= (unsigned int)(uintptr_t)(v2) )
  {
    *(uint32_t *)(a1 + 112) = 1;
    goto LABEL_32;
  }
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(++v2);
LABEL_110:
  if ( v2 == nullptr )
  {
    v74 = v6;
    v30 = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
    v6 = v74;
    if ( v30 == -1 )
      *(uint32_t *)(a1 + 112) = 1;
    v2 = *(uint8_t **)(a1 + 32);
    goto LABEL_105;
  }
LABEL_32:
  if ( (unsigned int)(uintptr_t)(v2) >= *(uint32_t *)(a1 + 40) )
  {
    *(uint32_t *)(a1 + 112) = 1;
    goto LABEL_34;
  }
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(++v2);
LABEL_105:
  if ( v2 == nullptr )
  {
    v73 = v6;
    v29 = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
    v6 = v73;
    v7 = (uint8_t)v29;
    if ( v29 == -1 )
    {
      *(uint32_t *)(a1 + 112) = 1;
      v7 = 0;
    }
    v2 = *(uint8_t **)(a1 + 32);
    goto LABEL_100;
  }
LABEL_34:
  if ( *(uint32_t *)(a1 + 40) <= (unsigned int)(uintptr_t)(v2) )
  {
    *(uint32_t *)(a1 + 112) = 1;
    v7 = 0;
    goto LABEL_36;
  }
  v27 = *v2++;
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(v2);
  v7 = v27;
LABEL_100:
  if ( v2 == nullptr )
  {
    v72 = v6;
    v28 = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
    v6 = v72;
    v25 = (uint8_t)v28 << 8;
    if ( v28 == -1 )
    {
      *(uint32_t *)(a1 + 112) = 1;
      v25 = 0;
    }
    v2 = *(uint8_t **)(a1 + 32);
    goto LABEL_95;
  }
LABEL_36:
  if ( *(uint32_t *)(a1 + 40) <= (unsigned int)(uintptr_t)(v2) )
  {
    *(uint32_t *)(a1 + 112) = 1;
    goto LABEL_38;
  }
  v24 = *v2++;
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(v2);
  v25 = v24 << 8;
LABEL_95:
  v7 += v25;
  if ( v2 == nullptr )
  {
    v71 = v6;
    v26 = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
    v6 = v71;
    v22 = (uint8_t)v26 << 16;
    if ( v26 == -1 )
    {
      *(uint32_t *)(a1 + 112) = 1;
      v22 = 0;
    }
    v2 = *(uint8_t **)(a1 + 32);
    goto LABEL_90;
  }
LABEL_38:
  if ( *(uint32_t *)(a1 + 40) <= (unsigned int)(uintptr_t)(v2) )
  {
    *(uint32_t *)(a1 + 112) = 1;
    goto LABEL_40;
  }
  v21 = *v2++;
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(v2);
  v22 = v21 << 16;
LABEL_90:
  v7 += v22;
  if ( v2 == nullptr )
  {
    v70 = v6;
    v23 = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
    v6 = v70;
    v19 = v23 << 24;
    if ( v23 == -1 )
    {
      *(uint32_t *)(a1 + 112) = 1;
      v19 = 0;
    }
    v2 = *(uint8_t **)(a1 + 32);
    goto LABEL_85;
  }
LABEL_40:
  if ( *(uint32_t *)(a1 + 40) <= (unsigned int)(uintptr_t)(v2) )
  {
    *(uint32_t *)(a1 + 112) = 1;
    *(uint32_t *)(a1 + 1128) = v7;
    goto LABEL_42;
  }
  v18 = *v2++;
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(v2);
  v19 = v18 << 24;
LABEL_85:
  *(uint32_t *)(a1 + 1128) = v19 + v7;
  if ( v2 == nullptr )
  {
    v69 = v6;
    v20 = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
    v6 = v69;
    if ( v20 == -1 )
      *(uint32_t *)(a1 + 112) = 1;
    v2 = *(uint8_t **)(a1 + 32);
    goto LABEL_80;
  }
LABEL_42:
  if ( *(uint32_t *)(a1 + 40) <= (unsigned int)(uintptr_t)(v2) )
  {
    *(uint32_t *)(a1 + 112) = 1;
    goto LABEL_44;
  }
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(++v2);
LABEL_80:
  if ( v2 == nullptr )
  {
    v68 = v6;
    v17 = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
    v6 = v68;
    if ( v17 == -1 )
      *(uint32_t *)(a1 + 112) = 1;
    v2 = *(uint8_t **)(a1 + 32);
    goto LABEL_75;
  }
LABEL_44:
  if ( *(uint32_t *)(a1 + 40) <= (unsigned int)(uintptr_t)(v2) )
  {
    *(uint32_t *)(a1 + 112) = 1;
    goto LABEL_46;
  }
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(++v2);
LABEL_75:
  if ( v2 == nullptr )
  {
    v67 = v6;
    v16 = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
    v6 = v67;
    if ( v16 == -1 )
      *(uint32_t *)(a1 + 112) = 1;
    v2 = *(uint8_t **)(a1 + 32);
    goto LABEL_70;
  }
LABEL_46:
  if ( *(uint32_t *)(a1 + 40) <= (unsigned int)(uintptr_t)(v2) )
  {
    *(uint32_t *)(a1 + 112) = 1;
    goto LABEL_48;
  }
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(++v2);
LABEL_70:
  if ( v2 == nullptr )
  {
    v66 = v6;
    v15 = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
    v6 = v66;
    if ( v15 == -1 )
      *(uint32_t *)(a1 + 112) = 1;
    v2 = *(uint8_t **)(a1 + 32);
    goto LABEL_65;
  }
LABEL_48:
  if ( *(uint32_t *)(a1 + 40) <= (unsigned int)(uintptr_t)(v2) )
  {
    *(uint32_t *)(a1 + 112) = 1;
    goto LABEL_50;
  }
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(++v2);
LABEL_65:
  if ( v2 == nullptr )
  {
    v65 = v6;
    v14 = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
    v11 = (uint8_t)v14;
    v8 = (uint8_t)v14;
    v6 = v65;
    if ( v14 == -1 )
    {
      *(uint32_t *)(a1 + 112) = 1;
      v8 = 0;
      v11 = 0;
    }
    v2 = *(uint8_t **)(a1 + 32);
    goto LABEL_61;
  }
LABEL_50:
  if ( *(uint32_t *)(a1 + 40) <= (unsigned int)(uintptr_t)(v2) )
  {
    *(uint32_t *)(a1 + 112) = 1;
    v86 = a1 + 1136;
    *(uint32_t *)(a1 + 1132) = 0;
    v8 = 0;
    goto LABEL_52;
  }
  LOBYTE(v11) = *v2++;
  v11 = (uint8_t)v11;
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(v2);
  v8 = (uint8_t)v11;
LABEL_61:
  *(uint32_t *)(a1 + 1132) = v11;
  v86 = a1 + 1136;
  if ( v2 == nullptr )
  {
    v64 = v6;
    v12 = fread((void *)v86, v8, 1u, *(vox::StreamCursorInterface::Self **)(a1 + 20));
    v13 = v64;
    if ( v12 != 1 )
      goto LABEL_53;
    goto LABEL_160;
  }
LABEL_52:
  if ( *(uint32_t *)(a1 + 40) < (unsigned int)(uintptr_t)(&v2[v8]) )
  {
LABEL_53:
    *(uint32_t *)(a1 + 112) = 1;
    *(uint32_t *)(a1 + 116) = 10;
    return 0;
  }
  v80 = v6;
  memcpy((void *)v86, v2, v8);
  *(uint32_t *)(a1 + 32) += v8;
  v13 = v80;
LABEL_160:
  v47 = v83 + v90 + v84 + v88;
  v91 = v47;
  *(uint32_t *)(a1 + 1420) = -2;
  if ( v92 + v82 + v13 + v81 != -1 || v47 != -1 )
  {
    v61 = *(uint32_t *)(a1 + 1132) - 1;
    if ( v61 >= 0 )
    {
      while ( *(uint8_t *)(a1 + v61 + 1136) == 0xFF )
      {
        if ( --v61 == -1 )
          goto LABEL_162;
      }
      *(uint32_t *)(a1 + 1420) = v61;
      *(uint32_t *)(a1 + 1424) = v91;
    }
  }
LABEL_162:
  if ( *(uint8_t *)(a1 + 1393) != 0 )
  {
    v48 = *(uint32_t *)(a1 + 1132);
    v93 = v48;
    if ( v48 <= 0 )
    {
      v50 = 0;
    }
    else
    {
      v49 = -v86 & 0xF;
      if ( v49 > v48 )
        v49 = *(uint32_t *)(a1 + 1132);
      v50 = 0;
      v51 = 0;
      if ( v49 == 0 )
        goto LABEL_169;
      do
      {
        v52 = *(uint8_t *)(a1 + v51++ + 1136);
        v50 += v52;
      }
      while ( v51 < v49 );
      if ( v93 != v49 )
      {
LABEL_169:
        v87 = v93 - v49;
        v89 = (v93 - v49) >> 4;
        v85 = 16 * v89;
        if ( 16 * v89 == 0 )
          goto LABEL_193;
        v53 = (__m128i *)(a1 + v49 + 1136);
        v54 = 0;
g4_m128_raw(v55) = 0;
        do
        {
          ++v54;
          v56 = _mm_unpackhi_epi8(*v53, g4_m128_from<__m128i>(0LL));
          v57 = _mm_unpacklo_epi8(*v53++, g4_m128_from<__m128i>(0LL));
          v55 = _mm_add_epi32(
                  _mm_add_epi32(
                    _mm_add_epi32(
                      _mm_add_epi32(v55, _mm_unpacklo_epi16(v57, g4_m128_from<__m128i>(0LL))),
                      _mm_unpackhi_epi16(v57, g4_m128_from<__m128i>(0LL))),
                    _mm_unpacklo_epi16(v56, g4_m128_from<__m128i>(0LL))),
                  _mm_unpackhi_epi16(v56, g4_m128_from<__m128i>(0LL)));
        }
        while ( v89 > v54 );
        v51 += v85;
        v58 = _mm_add_epi32(v55, _mm_srli_si128(v55, 8));
        v50 += _mm_cvtsi128_si32(_mm_add_epi32(v58, _mm_srli_si128(v58, 4)));
        if ( v87 != v85 )
        {
LABEL_193:
          do
          {
            v59 = *(uint8_t *)(a1 + v51++ + 1136);
            v50 += v59;
          }
          while ( v93 > (int)v51 );
        }
      }
    }
    v60 = *(uint32_t *)(a1 + 52);
    *(uint32_t *)(a1 + 56) = v60;
    *(uint32_t *)(a1 + 64) = v60;
    *(uint32_t *)(a1 + 68) = 0;
    *(uint32_t *)(a1 + 60) = v60 + v50 + v93 + 27;
    *(uint32_t *)(a1 + 72) = v91;
  }
  *(uint32_t *)(a1 + 1396) = 0;
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_1048AA0  (binary VA: 0x1048aa0)
// Original: sub_1048AA0
// ----------------------------------------------------------------------------
int sub_1048AA0(int a1)
{
  uint8_t v2;
  int v3;
  uint8_t *v4;
  uint8_t v6;
  uint8_t *v7;
  int v8;
  int v9;

  v2 = *(uint8_t *)(a1 + 1392);
  if ( v2 == 0 )
  {
    v3 = -1;
    if ( *(uint32_t *)(a1 + 1400) != 0 )
      return v3;
    v3 = *(uint32_t *)(a1 + 1396);
    if ( v3 != -1 )
      goto LABEL_4;
    *(uint32_t *)(a1 + 1404) = *(uint32_t *)(a1 + 1132) - 1;
    v7 = *(uint8_t **)(a1 + 32);
    if ( v7 != nullptr )
    {
      if ( (unsigned int)(uintptr_t)(v7) < *(uint32_t *)(a1 + 40) )
      {
        LOBYTE(v8) = *v7;
        *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(v7 + 1);
LABEL_17:
        if ( (uint8_t)v8 == 79
          && (uint8_t)sub_1047790(a1) == 103
          && (uint8_t)sub_1047790(a1) == 103
          && (uint8_t)sub_1047790(a1) == 83 )
        {
          if ( sub_1047F90(a1) != 0 )
          {
            if ( (*(uint8_t *)(a1 + 1391) & 1) == 0 )
            {
              *(uint32_t *)(a1 + 116) = 32;
              return v3;
            }
            v3 = *(uint32_t *)(a1 + 1396);
LABEL_4:
            v2 = *(uint8_t *)(a1 + v3 + 1136);
            *(uint32_t *)(a1 + 1396) = v3 + 1;
            if ( v2 != 255 )
            {
              *(uint32_t *)(a1 + 1400) = 1;
              *(uint32_t *)(a1 + 1404) = v3;
            }
            if ( v3 + 1 >= (int32_t)*(uint32_t *)(a1 + 1132) )
              *(uint32_t *)(a1 + 1396) = -1;
            *(uint8_t *)(a1 + 1392) = v2;
            if ( v2 == 0 )
              return -1;
            goto LABEL_9;
          }
LABEL_29:
          *(uint32_t *)(a1 + 1400) = 1;
          return v3;
        }
LABEL_28:
        *(uint32_t *)(a1 + 116) = 30;
        goto LABEL_29;
      }
    }
    else
    {
      v8 = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
      if ( v8 != -1 )
        goto LABEL_17;
    }
    *(uint32_t *)(a1 + 112) = 1;
    goto LABEL_28;
  }
LABEL_9:
  ++*(uint32_t *)(a1 + 1416);
  *(uint8_t *)(a1 + 1392) = v2 - 1;
  v4 = *(uint8_t **)(a1 + 32);
  if ( v4 != nullptr )
  {
    if ( (unsigned int)(uintptr_t)(v4) < *(uint32_t *)(a1 + 40) )
    {
      v6 = *v4;
      *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(v4 + 1);
      return v6;
    }
  }
  else
  {
    v9 = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
    v3 = (uint8_t)v9;
    if ( v9 != -1 )
      return v3;
  }
  *(uint32_t *)(a1 + 112) = 1;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_1048C60  (binary VA: 0x1048c60)
// Original: sub_1048C60
// ----------------------------------------------------------------------------
int sub_1048C60(int a1, int a2)
{
  int v3;
  uint8_t v4;
  int v5;
  int v6;
  int v7;
  uint8_t v8;
  uint8_t *v9;
  int v10;
  int v11;
  int result;
  uint8_t v13;
  unsigned int v14;
  int v15;
  unsigned int v16;
  unsigned int v17;
  unsigned int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  char *v24;
  char v25;
  char *v26;
  char v27;
  int v28;
  int v29;
  int v30;
  unsigned int v31;
  unsigned int v32;

  v3 = *(uint32_t *)(a1 + 1412);
  if ( v3 <= 24 )
  {
    if ( v3 == 0 )
      *(uint32_t *)(a1 + 1408) = 0;
    while ( 1 )
    {
      v8 = *(uint8_t *)(a1 + 1392);
      if ( *(uint32_t *)(a1 + 1400) != 0 )
      {
        if ( v8 == 0 )
          goto LABEL_18;
      }
      else if ( v8 == 0 )
      {
        v10 = *(uint32_t *)(a1 + 1396);
        if ( v10 == -1 )
        {
          *(uint32_t *)(a1 + 1404) = *(uint32_t *)(a1 + 1132) - 1;
          v24 = *(char **)(a1 + 32);
          if ( v24 != nullptr )
          {
            if ( (unsigned int)(uintptr_t)(v24) >= *(uint32_t *)(a1 + 40) )
              goto LABEL_53;
            v25 = *v24;
            *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(v24 + 1);
          }
          else
          {
            v29 = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
            if ( v29 == -1 )
              goto LABEL_53;
            v25 = v29;
          }
          if ( v25 != 79 )
            goto LABEL_54;
          v26 = *(char **)(a1 + 32);
          if ( v26 != nullptr )
          {
            if ( (unsigned int)(uintptr_t)(v26) >= *(uint32_t *)(a1 + 40) )
              goto LABEL_53;
            v27 = *v26;
            *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(v26 + 1);
          }
          else
          {
            v30 = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
            if ( v30 == -1 )
            {
LABEL_53:
              *(uint32_t *)(a1 + 112) = 1;
LABEL_54:
              *(uint32_t *)(a1 + 116) = 30;
LABEL_55:
              *(uint32_t *)(a1 + 1400) = 1;
              goto LABEL_18;
            }
            v27 = v30;
          }
          if ( v27 != 103 || (uint8_t)sub_1047790(a1) != 103 || (uint8_t)sub_1047790(a1) != 83 )
            goto LABEL_54;
          if ( sub_1047F90(a1) == 0 )
            goto LABEL_55;
          if ( (*(uint8_t *)(a1 + 1391) & 1) == 0 )
          {
            *(uint32_t *)(a1 + 116) = 32;
            goto LABEL_18;
          }
          v10 = *(uint32_t *)(a1 + 1396);
        }
        v8 = *(uint8_t *)(a1 + v10 + 1136);
        *(uint32_t *)(a1 + 1396) = v10 + 1;
        if ( v8 != 255 )
        {
          *(uint32_t *)(a1 + 1400) = 1;
          *(uint32_t *)(a1 + 1404) = v10;
        }
        if ( v10 + 1 >= (int32_t)*(uint32_t *)(a1 + 1132) )
          *(uint32_t *)(a1 + 1396) = -1;
        *(uint8_t *)(a1 + 1392) = v8;
        if ( v8 == 0 )
          goto LABEL_18;
      }
      v9 = *(uint8_t **)(a1 + 32);
      ++*(uint32_t *)(a1 + 1416);
      *(uint8_t *)(a1 + 1392) = v8 - 1;
      if ( v9 == nullptr )
        break;
      if ( (unsigned int)(uintptr_t)(v9) >= *(uint32_t *)(a1 + 40) )
        goto LABEL_10;
      v4 = *v9;
      v5 = *(uint32_t *)(a1 + 1412);
      *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(v9 + 1);
      v6 = v4 << ((v5) & 31);
LABEL_5:
      v7 = v5 + 8;
      *(uint32_t *)(a1 + 1408) += v6;
      *(uint32_t *)(a1 + 1412) = v7;
      if ( v7 > 24 )
        goto LABEL_18;
    }
    v23 = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
    if ( v23 != -1 )
    {
      v5 = *(uint32_t *)(a1 + 1412);
      v6 = (uint8_t)v23 << ((v5) & 31);
      goto LABEL_5;
    }
LABEL_10:
    *(uint32_t *)(a1 + 112) = 1;
    v5 = *(uint32_t *)(a1 + 1412);
    v6 = 0;
    goto LABEL_5;
  }
LABEL_18:
  v11 = *(uint32_t *)(a2 + 4);
  if ( v11 > 8 )
  {
    if ( *(uint32_t *)(a2 + 2084) == 0 )
      goto LABEL_20;
LABEL_28:
    v15 = 0;
    v16 = ((*(uint32_t *)(a1 + 1408) & 0xAAAAAAAA) >> 1) | (2 * (*(uint32_t *)(a1 + 1408) & 0x55555555));
    v32 = *(uint32_t *)(a1 + 1408);
    v17 = ((v16 & 0xCCCCCCCC) >> 2) | (4 * (v16 & 0x33333333));
    v18 = ((v17 & 0xF0F0F0F0) >> 4) | (16 * (v17 & 0xF0F0F0F));
    v31 = __builtin_rotateright32(((v18 & 0xFF00FF00) >> 8) | ((v18 & 0xFF00FF) << 8), 16);
    v19 = *(uint32_t *)(a2 + 2092);
    result = 0;
    if ( v19 > 1 )
    {
      do
      {
        v20 = v19 >> 1;
        v19 -= v19 >> 1;
        if ( *(uint32_t *)(*(uint32_t *)(a2 + 2084) + 4 * (v20 + result)) <= v31 )
          result += v20;
        else
          v19 = v20;
      }
      while ( v19 > 1 );
      v15 = result;
    }
    if ( *(uint8_t *)(a2 + 23) == 0 )
    {
      v15 = *(uint32_t *)(*(uint32_t *)(a2 + 2088) + 4 * v15);
      result = v15;
    }
    v21 = *(uint8_t *)(*(uint32_t *)(a2 + 8) + v15);
    v22 = *(uint32_t *)(a1 + 1412);
    if ( v21 <= v22 )
    {
      *(uint32_t *)(a1 + 1412) = v22 - v21;
      *(uint32_t *)(a1 + 1408) = v32 >> ((v21) & 31);
      return result;
    }
LABEL_26:
    *(uint32_t *)(a1 + 1412) = 0;
    return -1;
  }
  if ( *(uint32_t *)(a2 + 32) == 0 )
    goto LABEL_28;
LABEL_20:
  if ( v11 <= 0 )
  {
LABEL_25:
    *(uint32_t *)(a1 + 116) = 21;
    goto LABEL_26;
  }
  result = 0;
  while ( 1 )
  {
    v13 = *(uint8_t *)(*(uint32_t *)(a2 + 8) + result);
    if ( v13 != 0xFF )
    {
      v14 = *(uint32_t *)(a1 + 1408);
      if ( *(uint32_t *)(*(uint32_t *)(a2 + 32) + 4 * result) == (v14 & ((1 << ((v13) & 31)) - 1)) )
        break;
    }
    if ( ++result == v11 )
      goto LABEL_25;
  }
  v28 = *(uint32_t *)(a1 + 1412);
  if ( v28 < v13 )
    goto LABEL_26;
  *(uint32_t *)(a1 + 1408) = v14 >> ((v13) & 31);
  *(uint32_t *)(a1 + 1412) = v28 - *(uint8_t *)(*(uint32_t *)(a2 + 8) + result);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_1049070  (binary VA: 0x1049070)
// Original: sub_1049070
// ----------------------------------------------------------------------------
int sub_1049070(int a1)
{
  uint8_t *v2;
  int v3;
  int v5;
  uint8_t *v6;
  char *v7;
  char v8;
  char *v9;
  char v10;
  int v11;
  int v12;

  while ( 1 )
  {
    if ( *(uint32_t *)(a1 + 1396) != -1 )
    {
      *(uint32_t *)(a1 + 1400) = 0;
      *(uint32_t *)(a1 + 1412) = 0;
      *(uint32_t *)(a1 + 1416) = 0;
      *(uint8_t *)(a1 + 1392) = 0;
      return 1;
    }
    v2 = *(uint8_t **)(a1 + 32);
    if ( v2 != nullptr )
    {
      if ( (unsigned int)(uintptr_t)(v2) >= *(uint32_t *)(a1 + 40) )
        goto LABEL_8;
      LOBYTE(v3) = *v2;
      *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(v2 + 1);
    }
    else
    {
      v3 = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
      if ( v3 == -1 )
      {
        *(uint32_t *)(a1 + 112) = 1;
        goto LABEL_6;
      }
    }
    if ( (uint8_t)v3 != 79 )
      goto LABEL_6;
    v6 = *(uint8_t **)(a1 + 32);
    if ( v6 != nullptr )
    {
      if ( (unsigned int)(uintptr_t)(v6) >= *(uint32_t *)(a1 + 40) )
        goto LABEL_8;
      LOBYTE(v5) = *v6;
      *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(v6 + 1);
    }
    else
    {
      v5 = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
      if ( v5 == -1 )
        goto LABEL_8;
    }
    if ( (uint8_t)v5 != 103 )
      goto LABEL_6;
    v7 = *(char **)(a1 + 32);
    if ( v7 != nullptr )
    {
      if ( (unsigned int)(uintptr_t)(v7) >= *(uint32_t *)(a1 + 40) )
        goto LABEL_8;
      v8 = *v7;
      *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(v7 + 1);
    }
    else
    {
      v11 = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
      if ( v11 == -1 )
        goto LABEL_8;
      v8 = v11;
    }
    if ( v8 != 103 )
      goto LABEL_6;
    v9 = *(char **)(a1 + 32);
    if ( v9 == nullptr )
    {
      v12 = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
      if ( v12 != -1 )
      {
        v10 = v12;
        goto LABEL_20;
      }
LABEL_8:
      *(uint32_t *)(a1 + 112) = 1;
LABEL_6:
      *(uint32_t *)(a1 + 116) = 30;
      return 0;
    }
    if ( (unsigned int)(uintptr_t)(v9) >= *(uint32_t *)(a1 + 40) )
      goto LABEL_8;
    v10 = *v9;
    *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(v9 + 1);
LABEL_20:
    if ( v10 != 83 )
      goto LABEL_6;
    if ( sub_1047F90(a1) == 0 )
      return 0;
    if ( (*(uint8_t *)(a1 + 1391) & 1) != 0 )
    {
      *(uint32_t *)(a1 + 116) = 32;
      return 0;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_1049200  (binary VA: 0x1049200)
// Original: sub_1049200
// ----------------------------------------------------------------------------
int sub_1049200(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1049200)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_10494C0  (binary VA: 0x10494c0)
// Original: sub_10494C0
// ----------------------------------------------------------------------------
int sub_10494C0(int a1, int *a2, int a3, int *a4, int *a5, int *a6, int *a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_10494c0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7);
}

// ----------------------------------------------------------------------------
// Function: sub_1049C70  (binary VA: 0x1049c70)
// Original: sub_1049C70
// ----------------------------------------------------------------------------
unsigned int sub_1049C70(int a1)
{
  unsigned int result;
  uint8_t v3;
  int v4;
  int v5;
  uint8_t *v6;
  int v7;
  int v8;
  char v9;
  char v10;
  char v11;

  result = *(uint32_t *)(a1 + 1412);
  if ( (int)result <= 24 )
  {
    if ( result == 0 )
      *(uint32_t *)(a1 + 1408) = 0;
    while ( 1 )
    {
      result = *(uint8_t *)(a1 + 1392);
      if ( *(uint32_t *)(a1 + 1400) != 0 )
      {
        if ( (uint8_t)result == 0 )
          return result;
      }
      else if ( (uint8_t)result == 0 )
      {
        v7 = *(uint32_t *)(a1 + 1396);
        if ( v7 == -1 )
        {
          *(uint32_t *)(a1 + 1404) = *(uint32_t *)(a1 + 1132) - 1;
          result = *(uint32_t *)(a1 + 32);
          if ( result != 0 )
          {
            if ( result >= *(uint32_t *)(a1 + 40) )
              goto LABEL_37;
            v9 = *(uint8_t *)result++;
            *(uint32_t *)(a1 + 32) = result;
          }
          else
          {
            result = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
            if ( result == -1 )
              goto LABEL_37;
            v9 = result;
          }
          if ( v9 != 79 )
            goto LABEL_38;
          result = *(uint32_t *)(a1 + 32);
          if ( result != 0 )
          {
            if ( result >= *(uint32_t *)(a1 + 40) )
              goto LABEL_37;
            v10 = *(uint8_t *)result++;
            *(uint32_t *)(a1 + 32) = result;
          }
          else
          {
            result = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
            if ( result == -1 )
              goto LABEL_37;
            v10 = result;
          }
          if ( v10 != 103 )
            goto LABEL_38;
          result = *(uint32_t *)(a1 + 32);
          if ( result != 0 )
          {
            if ( result >= *(uint32_t *)(a1 + 40) )
              goto LABEL_37;
            v11 = *(uint8_t *)result++;
            *(uint32_t *)(a1 + 32) = result;
          }
          else
          {
            result = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
            if ( result == -1 )
            {
LABEL_37:
              *(uint32_t *)(a1 + 112) = 1;
LABEL_38:
              *(uint32_t *)(a1 + 116) = 30;
LABEL_39:
              *(uint32_t *)(a1 + 1400) = 1;
              return result;
            }
            v11 = result;
          }
          if ( v11 != 103 )
            goto LABEL_38;
          result = sub_1047790(a1);
          if ( (uint8_t)result != 83 )
            goto LABEL_38;
          result = sub_1047F90(a1);
          if ( result == 0 )
            goto LABEL_39;
          if ( (*(uint8_t *)(a1 + 1391) & 1) == 0 )
          {
            *(uint32_t *)(a1 + 116) = 32;
            return result;
          }
          v7 = *(uint32_t *)(a1 + 1396);
        }
        result = *(uint8_t *)(a1 + v7 + 1136);
        *(uint32_t *)(a1 + 1396) = v7 + 1;
        if ( (uint8_t)result != 255 )
        {
          *(uint32_t *)(a1 + 1400) = 1;
          *(uint32_t *)(a1 + 1404) = v7;
        }
        if ( v7 + 1 >= (int32_t)*(uint32_t *)(a1 + 1132) )
          *(uint32_t *)(a1 + 1396) = -1;
        *(uint8_t *)(a1 + 1392) = result;
        if ( (uint8_t)result == 0 )
          return result;
      }
      v6 = *(uint8_t **)(a1 + 32);
      ++*(uint32_t *)(a1 + 1416);
      *(uint8_t *)(a1 + 1392) = result - 1;
      if ( v6 == nullptr )
        break;
      if ( (unsigned int)(uintptr_t)(v6) >= *(uint32_t *)(a1 + 40) )
        goto LABEL_10;
      v3 = *v6;
      v4 = *(uint32_t *)(a1 + 1412);
      *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(v6 + 1);
      result = v3 << ((v4) & 31);
LABEL_5:
      v5 = v4 + 8;
      *(uint32_t *)(a1 + 1408) += result;
      *(uint32_t *)(a1 + 1412) = v5;
      if ( v5 > 24 )
        return result;
    }
    v8 = fgetc(*(vox::StreamCursorInterface::Self **)(a1 + 20));
    if ( v8 != -1 )
    {
      v4 = *(uint32_t *)(a1 + 1412);
      result = (uint8_t)v8 << ((v4) & 31);
      goto LABEL_5;
    }
LABEL_10:
    *(uint32_t *)(a1 + 112) = 1;
    v4 = *(uint32_t *)(a1 + 1412);
    result = 0;
    goto LABEL_5;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_1049EC0  (binary VA: 0x1049ec0)
// Original: sub_1049EC0
// ----------------------------------------------------------------------------
int sub_1049EC0(uint32_t *a1, int *a2, int a3, int a4, int a5, uint8_t *a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1049ec0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: sub_104B770  (binary VA: 0x104b770)
// Original: sub_104B770
// ----------------------------------------------------------------------------
int sub_104B770(int a1, uint32_t *a2, uint8_t *a3, uint8_t a4, int a5, int a6, int a7, uint32_t *a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_104b770)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)(uintptr_t)a8);
}

// ----------------------------------------------------------------------------
// Function: get_stb_vorbis_struct_size  (binary VA: 0x104e450)
// Original: get_stb_vorbis_struct_size
// ----------------------------------------------------------------------------
int get_stb_vorbis_struct_size()
{
  return 1448;
}

// ----------------------------------------------------------------------------
// Function: stb_vorbis_get_stream_offset  (binary VA: 0x104e460)
// Original: stb_vorbis_get_stream_offset
// ----------------------------------------------------------------------------
int stb_vorbis_get_stream_offset(int a1)
{
  int result;
  int v2;

  result = 0;
  if ( a1 != 0 )
  {
    v2 = *(uint32_t *)(a1 + 20);
    if ( v2 != 0 )
      return G4_VCALL<int>(v2, 24);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: stb_vorbis_get_channel  (binary VA: 0x104e490)
// Original: stb_vorbis_get_channel
// ----------------------------------------------------------------------------
int stb_vorbis_get_channel(int a1)
{
  int result;

  result = 0;
  if ( a1 != 0 )
    return *(uint32_t *)(a1 + 4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: stb_vorbis_get_previous_window  (binary VA: 0x104e4a0)
// Original: stb_vorbis_get_previous_window
// ----------------------------------------------------------------------------
int stb_vorbis_get_previous_window(int a1, int a2)
{
  int result;

  result = 0;
  if ( a1 != 0 && (int32_t)*(uint32_t *)(a1 + 4) > a2 )
    return a1 + 4 * a2 + 944;
  return result;
}

// ----------------------------------------------------------------------------
// Function: stb_vorbis_get_buffer  (binary VA: 0x104e4c0)
// Original: stb_vorbis_get_buffer
// ----------------------------------------------------------------------------
int stb_vorbis_get_buffer(int a1, int a2)
{
  int result;

  result = 0;
  if ( a1 != 0 && (int32_t)*(uint32_t *)(a1 + 4) > a2 )
    return a1 + 4 * a2 + 816;
  return result;
}

// ----------------------------------------------------------------------------
// Function: stb_vorbis_set_stream  (binary VA: 0x104e4e0)
// Original: stb_vorbis_set_stream
// ----------------------------------------------------------------------------
int stb_vorbis_set_stream(int a1, int a2)
{
  int result;

  result = a2;
  if ( a2 != 0 && a1 != 0 )
    *(uint32_t *)(a1 + 20) = a2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: stb_vorbis_get_blocksize_1  (binary VA: 0x104e500)
// Original: stb_vorbis_get_blocksize_1
// ----------------------------------------------------------------------------
int stb_vorbis_get_blocksize_1(int a1)
{
  int result;

  result = 0;
  if ( a1 != 0 )
    return *(uint32_t *)(a1 + 132);
  return result;
}

// ----------------------------------------------------------------------------
// Function: stb_vorbis_copy  (binary VA: 0x104e520)
// Original: stb_vorbis_copy
// ----------------------------------------------------------------------------
void * stb_vorbis_copy(void *a1, const void *a2)
{
  std::memcpy(a1, a2, 1448);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: dct_iv_slow  (binary VA: 0x104e550)
// Original: dct_iv_slow
// ----------------------------------------------------------------------------
int dct_iv_slow(float *src, int a2)
{
  int v2;
  float v3; // xmm0_4
  float *v4;
  int v5;
  float v6; // xmm1_4
  int v7;
  float v8; // xmm0_4
  typedef int _g4_t_v10;
  typedef uint32_t _g4_t_dest[18435];
  enum : size_t {
    _g4_s0 = 73824u,
    _g4_s1 = (0u + sizeof(_g4_t_v10)) > _g4_s0 ? (0u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_dest)) > _g4_s1 ? (16u + sizeof(_g4_t_dest)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 0u);
  _g4_t_dest &dest = *reinterpret_cast<_g4_t_dest *>(_g4_sf + 16u);

  memcpy(dest, src, 4 * a2);
  if ( 8 * a2 > 0 )
  {
    v2 = 0;
    do
    {
      v3 = cos((double)v2 * (1.0 / (double)a2 * 0.7853981633974483));
      *(float *)&dest[v2++ + 2048] = v3;
    }
    while ( v2 != 8 * a2 );
  }
  if ( a2 > 0 )
  {
    v10 = 1;
    do
    {
      v4 = (float *)dest;
      v5 = v10;
      v6 = 0.0;
      do
      {
        v7 = v5 & (8 * a2 - 1);
        v5 += 2 * v10;
        v8 = *(float *)&dest[v7 + 2048] * *v4++;
        v6 = v6 + v8;
      }
      while ( v4 != (float *)&dest[a2] );
      *(float *)((char *)src + 2 * v10 - 2) = v6;
      v10 += 2;
    }
    while ( v10 != 2 * a2 + 1 );
  }
  return sub_4EC120((int)(uintptr_t)(dest));
}

// ----------------------------------------------------------------------------
// Function: inverse_mdct_slow  (binary VA: 0x104e680)
// Original: inverse_mdct_slow
// ----------------------------------------------------------------------------
int inverse_mdct_slow(char *src, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_104e680)((uint32_t)(uintptr_t)src, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: stb_vorbis_close  (binary VA: 0x104ea50)
// Original: stb_vorbis_close
// ----------------------------------------------------------------------------
void stb_vorbis_close(int *a1)
{
  int v1;

  if ( a1 != nullptr )
  {
    sub_1047800(a1);
    v1 = a1[24];
    if ( v1 == 0 || v1 > (int)(uintptr_t)(a1) || (int)(uintptr_t)(a1) >= a1[25] + v1 )
      sub_4EC120((int)(uintptr_t)(a1));
  }
}

// ----------------------------------------------------------------------------
// Function: stb_vorbis_get_sample_offset  (binary VA: 0x104eab0)
// Original: stb_vorbis_get_sample_offset
// ----------------------------------------------------------------------------
int stb_vorbis_get_sample_offset(int a1)
{
  int result;

  result = -1;
  if ( *(uint32_t *)(a1 + 1080) != 0 )
    return *(uint32_t *)(a1 + 1076);
  return result;
}

// ----------------------------------------------------------------------------
// Function: stb_vorbis_get_info  (binary VA: 0x104ead0)
// Original: stb_vorbis_get_info
// ----------------------------------------------------------------------------
uint32_t * stb_vorbis_get_info(uint32_t *a1, uint32_t *a2)
{
  int v3;

  a1[1] = a2[1];
  *a1 = *a2;
  a1[2] = a2[2];
  a1[3] = a2[4];
  v3 = a2[33];
  a1[4] = a2[3];
  a1[5] = v3 >> 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: stb_vorbis_get_error  (binary VA: 0x104eb10)
// Original: stb_vorbis_get_error
// ----------------------------------------------------------------------------
int stb_vorbis_get_error(int a1)
{
  int result;

  result = *(uint32_t *)(a1 + 116);
  *(uint32_t *)(a1 + 116) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: stb_vorbis_get_file_offset  (binary VA: 0x104eb30)
// Original: stb_vorbis_get_file_offset
// ----------------------------------------------------------------------------
int stb_vorbis_get_file_offset(int a1)
{
  int v1;

  v1 = *(uint32_t *)(a1 + 32);
  if ( v1 != 0 )
    return v1 - *(uint32_t *)(a1 + 36);
  else
    return ftell(*(vox::StreamCursorInterface::Self **)(a1 + 20)) - *(uint32_t *)(a1 + 24);
}

// ----------------------------------------------------------------------------
// Function: sub_104EB90  (binary VA: 0x104eb90)
// Original: sub_104EB90
// ----------------------------------------------------------------------------
int sub_104EB90(int a1, int *a2, uint32_t *a3)
{
  int v3;
  int v4;
  uint8_t *v5;
  int v6;
  int v7;
  int v9;
  unsigned int v10;
  unsigned int v11;
  uint8_t *v12;
  int v13;
  uint8_t *v14;
  int v15;
  uint8_t *v16;
  int v17;
  int v18;
  int v19;
  unsigned int i;
  int v21;
  uint8_t *v22;
  int j;
  int v24;
  unsigned int v25;
  uint8_t v26;
  int v27;
  uint8_t *v28;
  int v29;
  int v30;
  int v31;
  int v32;
  uint8_t *v33;
  int v34;
  int v35;
  unsigned int v36;
  int v37;
  int v38;
  unsigned int v39;
  unsigned int v40;
  int v41;
  typedef int _g4_t_v42;
  typedef unsigned int _g4_t_v43;
  typedef int _g4_t_v44;
  typedef uint8_t _g4_t_v46;
  typedef uint8_t _g4_t_v47;
  typedef uint8_t _g4_t_v48;
  typedef uint8_t _g4_t_v49;
  typedef int _g4_t_file_offset;
  typedef int _g4_t_v51;
  typedef uint8_t _g4_t_v52[22];
  typedef uint8_t _g4_t_v53;
  typedef uint8_t _g4_t_v54;
  typedef uint8_t _g4_t_v55;
  typedef uint8_t _g4_t_v56;
  typedef uint8_t _g4_t_v57;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (4u + sizeof(_g4_t_v42)) > _g4_s0 ? (4u + sizeof(_g4_t_v42)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v43)) > _g4_s1 ? (8u + sizeof(_g4_t_v43)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v44)) > _g4_s2 ? (8u + sizeof(_g4_t_v44)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v46)) > _g4_s3 ? (16u + sizeof(_g4_t_v46)) : _g4_s3,
    _g4_s5 = (33u + sizeof(_g4_t_v47)) > _g4_s4 ? (33u + sizeof(_g4_t_v47)) : _g4_s4,
    _g4_s6 = (34u + sizeof(_g4_t_v48)) > _g4_s5 ? (34u + sizeof(_g4_t_v48)) : _g4_s5,
    _g4_s7 = (35u + sizeof(_g4_t_v49)) > _g4_s6 ? (35u + sizeof(_g4_t_v49)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_file_offset)) > _g4_s7 ? (36u + sizeof(_g4_t_file_offset)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v51)) > _g4_s8 ? (44u + sizeof(_g4_t_v51)) : _g4_s8,
    _g4_s10 = (48u + sizeof(_g4_t_v52)) > _g4_s9 ? (48u + sizeof(_g4_t_v52)) : _g4_s9,
    _g4_s11 = (70u + sizeof(_g4_t_v53)) > _g4_s10 ? (70u + sizeof(_g4_t_v53)) : _g4_s10,
    _g4_s12 = (71u + sizeof(_g4_t_v54)) > _g4_s11 ? (71u + sizeof(_g4_t_v54)) : _g4_s11,
    _g4_s13 = (72u + sizeof(_g4_t_v55)) > _g4_s12 ? (72u + sizeof(_g4_t_v55)) : _g4_s12,
    _g4_s14 = (73u + sizeof(_g4_t_v56)) > _g4_s13 ? (73u + sizeof(_g4_t_v56)) : _g4_s13,
    _g4_s15 = (74u + sizeof(_g4_t_v57)) > _g4_s14 ? (74u + sizeof(_g4_t_v57)) : _g4_s14
  };
  alignas(16) uint8_t _g4_sf[_g4_s15];
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 4u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 8u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 8u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 16u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 33u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 34u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 35u);
  _g4_t_file_offset &file_offset = *reinterpret_cast<_g4_t_file_offset *>(_g4_sf + 36u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 44u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 48u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 70u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 71u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 72u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 73u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 74u);

  v3 = a1;
  v4 = *(uint32_t *)(a1 + 112);
LABEL_2:
  if ( v4 != 0 )
    return 0;
  while ( 2 )
  {
    v5 = *(uint8_t **)(v3 + 32);
    if ( v5 != nullptr )
    {
      if ( (unsigned int)(uintptr_t)(v5) >= *(uint32_t *)(v3 + 40) )
        goto LABEL_16;
      LOBYTE(v6) = *v5;
      *(uint32_t *)(v3 + 32) = (uint32_t)(uintptr_t)(v5 + 1);
    }
    else
    {
      v6 = fgetc(*(vox::StreamCursorInterface::Self **)(v3 + 20));
      if ( v6 == -1 )
      {
        *(uint32_t *)(v3 + 112) = 1;
        goto LABEL_7;
      }
    }
    if ( (uint8_t)v6 != 79 )
      goto LABEL_7;
    file_offset = stb_vorbis_get_file_offset(v3);
    if ( (unsigned int)(file_offset - 25) > *(uint32_t *)(v3 + 44) )
      return 0;
    v12 = *(uint8_t **)(v3 + 32);
    if ( v12 != nullptr )
    {
      if ( (unsigned int)(uintptr_t)(v12) >= *(uint32_t *)(v3 + 40) )
        goto LABEL_51;
      LOBYTE(v13) = *v12;
      *(uint32_t *)(v3 + 32) = (uint32_t)(uintptr_t)(v12 + 1);
    }
    else
    {
      v13 = fgetc(*(vox::StreamCursorInterface::Self **)(v3 + 20));
      if ( v13 == -1 )
      {
        *(uint32_t *)(v3 + 112) = 1;
        goto LABEL_76;
      }
    }
    if ( (uint8_t)v13 != 103 )
    {
LABEL_76:
      v18 = *(uint32_t *)(v3 + 112);
      v19 = 1;
      goto LABEL_31;
    }
    v14 = *(uint8_t **)(v3 + 32);
    if ( v14 != nullptr )
    {
      if ( (unsigned int)(uintptr_t)(v14) >= *(uint32_t *)(v3 + 40) )
        goto LABEL_51;
      LOBYTE(v15) = *v14;
      *(uint32_t *)(v3 + 32) = (uint32_t)(uintptr_t)(v14 + 1);
    }
    else
    {
      v15 = fgetc(*(vox::StreamCursorInterface::Self **)(v3 + 20));
      if ( v15 == -1 )
      {
        *(uint32_t *)(v3 + 112) = 1;
        goto LABEL_79;
      }
    }
    if ( (uint8_t)v15 != 103 )
    {
LABEL_79:
      v18 = *(uint32_t *)(v3 + 112);
      v19 = 2;
      goto LABEL_31;
    }
    v16 = *(uint8_t **)(v3 + 32);
    if ( v16 != nullptr )
    {
      if ( (unsigned int)(uintptr_t)(v16) >= *(uint32_t *)(v3 + 40) )
      {
LABEL_51:
        *(uint32_t *)(v3 + 112) = 1;
        return 0;
      }
      LOBYTE(v17) = *v16;
      *(uint32_t *)(v3 + 32) = (uint32_t)(uintptr_t)(v16 + 1);
    }
    else
    {
      v17 = fgetc(*(vox::StreamCursorInterface::Self **)(v3 + 20));
      if ( v17 == -1 )
      {
        *(uint32_t *)(v3 + 112) = 1;
        v18 = 1;
        goto LABEL_82;
      }
    }
    v18 = *(uint32_t *)(v3 + 112);
    if ( (uint8_t)v17 != 83 )
    {
LABEL_82:
      v19 = 3;
      goto LABEL_31;
    }
    v19 = 4;
LABEL_31:
    if ( v18 != 0 )
      return 0;
    if ( v19 != 4 )
      goto LABEL_12;
    std::memcpy(v52, "OggS", 4);
    for ( i = 4; i != 27; ++i )
    {
      while ( 1 )
      {
        v22 = *(uint8_t **)(v3 + 32);
        if ( v22 == nullptr )
          break;
        if ( (unsigned int)(uintptr_t)(v22) >= *(uint32_t *)(v3 + 40) )
        {
          *(uint32_t *)(v3 + 112) = 1;
          goto LABEL_39;
        }
        LOBYTE(v21) = *v22;
        *(uint32_t *)(v3 + 32) = (uint32_t)(uintptr_t)(v22 + 1);
LABEL_35:
        v52[i++] = v21;
        if ( i == 27 )
          goto LABEL_40;
      }
      v21 = fgetc(*(vox::StreamCursorInterface::Self **)(v3 + 20));
      if ( v21 != -1 )
        goto LABEL_35;
      *(uint32_t *)(v3 + 112) = 1;
LABEL_39:
      v52[i] = 0;
    }
LABEL_40:
    if ( *(uint32_t *)(v3 + 112) != 0 )
      return 0;
    if ( v52[4] != 0 )
      goto LABEL_12;
    LOWORD(i) = 0;
    v49 = v53;
    v48 = v54;
    v53 = 0;
    v54 = 0;
    v47 = v55;
    v46 = v56;
    v55 = 0;
    v56 = 0;
    for ( j = 0; j != 27; ++j )
    {
      v24 = (uint8_t)v52[j];
      i = (i << 8) ^ dword_20E28C0[HIBYTE(i) ^ v24];
    }
    if ( v57 == 0 )
      goto LABEL_11;
    v51 = 0;
    v25 = 0;
    while ( 2 )
    {
      v28 = *(uint8_t **)(v3 + 32);
      if ( v28 != nullptr )
      {
        if ( (unsigned int)(uintptr_t)(v28) >= *(uint32_t *)(v3 + 40) )
          goto LABEL_50;
        v26 = *v28;
        *(uint32_t *)(v3 + 32) = (uint32_t)(uintptr_t)(v28 + 1);
        v27 = v26;
        v42 = v26;
      }
      else
      {
        v43 = v25;
        v34 = fgetc(*(vox::StreamCursorInterface::Self **)(v3 + 20));
        v25 = v43;
        v27 = (uint8_t)v34;
        v42 = (uint8_t)v34;
        if ( v34 == -1 )
        {
LABEL_50:
          *(uint32_t *)(v3 + 112) = 1;
          v42 = 0;
          v27 = 0;
        }
      }
      v51 += v27;
      ++v25;
      i = (i << 8) ^ dword_20E28C0[v42 ^ HIBYTE(i)];
      if ( v57 > v25 )
        continue;
      break;
    }
    if ( v51 != 0 )
    {
      if ( *(uint32_t *)(v3 + 112) != 0 )
        return 0;
      v29 = v3;
      v30 = 0;
      v31 = v29;
      while ( 2 )
      {
        v33 = *(uint8_t **)(v31 + 32);
        if ( v33 != nullptr )
        {
          if ( (unsigned int)(uintptr_t)(v33) >= *(uint32_t *)(v31 + 40) )
            goto LABEL_64;
          LOBYTE(v32) = *v33;
          *(uint32_t *)(v31 + 32) = (uint32_t)(uintptr_t)(v33 + 1);
          v32 = (uint8_t)v32;
        }
        else
        {
          v44 = v31;
          v35 = fgetc(*(vox::StreamCursorInterface::Self **)(v31 + 20));
          v31 = v44;
          v32 = (uint8_t)v35;
          if ( v35 == -1 )
          {
LABEL_64:
            *(uint32_t *)(v31 + 112) = 1;
            v32 = 0;
          }
        }
        ++v30;
        i = (i << 8) ^ dword_20E28C0[v32 ^ HIBYTE(i)];
        if ( v30 == v51 )
        {
          v3 = v31;
          break;
        }
        continue;
      }
    }
LABEL_11:
    if ( i != (v46 << 24) + (v48 << 8) + v49 + (v47 << 16) )
    {
LABEL_12:
      v9 = *(uint32_t *)(v3 + 32);
      *(uint32_t *)(v3 + 112) = 0;
      if ( v9 != 0 )
      {
        v10 = *(uint32_t *)(v3 + 36) + file_offset;
        v11 = *(uint32_t *)(v3 + 40);
        if ( file_offset < 0 || v10 >= v11 )
        {
          *(uint32_t *)(v3 + 32) = v11;
LABEL_16:
          *(uint32_t *)(v3 + 112) = 1;
          return 0;
        }
        *(uint32_t *)(v3 + 32) = v10;
        continue;
      }
      v36 = *(uint32_t *)(v3 + 24) + file_offset;
      if ( file_offset < 0 || file_offset > v36 )
      {
        *(uint32_t *)(v3 + 112) = 1;
        v36 = 0x7FFFFFFF;
      }
      if ( fseek(*(vox::StreamCursorInterface::Self **)(v3 + 20), v36, 0) != 0 )
      {
        *(uint32_t *)(v3 + 112) = 1;
        fseek(*(vox::StreamCursorInterface::Self **)(v3 + 20), *(uint32_t *)(v3 + 24), 2);
        v4 = *(uint32_t *)(v3 + 112);
        goto LABEL_2;
      }
LABEL_7:
      if ( *(uint32_t *)(v3 + 112) != 0 )
        return 0;
      continue;
    }
    break;
  }
  if ( a2 != nullptr )
    *a2 = stb_vorbis_get_file_offset(v3);
  if ( a3 != nullptr )
    *a3 = (v52[5] & 4) != 0;
  v37 = *(uint32_t *)(v3 + 32);
  v38 = file_offset - 1;
  *(uint32_t *)(v3 + 112) = 0;
  if ( v37 != 0 )
  {
    v39 = *(uint32_t *)(v3 + 36) + v38;
    v40 = *(uint32_t *)(v3 + 40);
    if ( v38 < 0 || v39 >= v40 )
    {
      *(uint32_t *)(v3 + 32) = v40;
      *(uint32_t *)(v3 + 112) = 1;
      return 1;
    }
    else
    {
      *(uint32_t *)(v3 + 32) = v39;
      return 1;
    }
  }
  else
  {
    if ( v38 < 0 || v38 > (unsigned int)(*(uint32_t *)(v3 + 24) + v38) )
    {
      *(uint32_t *)(v3 + 112) = 1;
      v41 = 0x7FFFFFFF;
    }
    else
    {
      v41 = *(uint32_t *)(v3 + 24) + v38;
    }
    v7 = 1;
    if ( fseek(*(vox::StreamCursorInterface::Self **)(v3 + 20), v41, 0) != 0 )
    {
      *(uint32_t *)(v3 + 112) = 1;
      fseek(*(vox::StreamCursorInterface::Self **)(v3 + 20), *(uint32_t *)(v3 + 24), 2);
    }
  }
  return v7;
}

// ----------------------------------------------------------------------------
// Function: sub_104F160  (binary VA: 0x104f160)
// Original: sub_104F160
// ----------------------------------------------------------------------------
int sub_104F160(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_104f160)((uint32_t)a1);
}


