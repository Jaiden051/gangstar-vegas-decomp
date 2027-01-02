#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_ASString.h"

// ----------------------------------------------------------------------------
// Function: gameswf::ASString::init  (binary VA: 0x1141f50)
// Original: gameswf::ASString::init
// ----------------------------------------------------------------------------
char * gameswf::ASString::init(int a1)
{
  char *result;
  gameswf::String::Self *v2;
  union {
    alignas(16) uint8_t _g4_raw[20];
    gameswf::Self *_m0[4];
    struct { uint8_t _p[16]; int16_t _m; } _s1;
    struct { uint8_t _p[18]; char _m; } _s2;
    struct { uint8_t _p[19]; char _m; } _s3;
  } _g4_u0;
  gameswf::Self *(&v3)[4] = _g4_u0._m0;
  int16_t &v4 = _g4_u0._s1._m;
  char &v5 = _g4_u0._s2._m;
  char &v6 = _g4_u0._s3._m;

  if ( *(uint32_t *)(a1 + 16) != 1 )
    return (char *)gameswf::ASValue::setString(*(gameswf::ASValue::Self **)a1, (char *)&unk_1B15112);
  LOWORD(v3[0]) = 1;
  v4 = -1;
  v5 = 127;
  v6 |= 1u;
  v2 = gameswf::ASValue::toString((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)), v3);
  result = gameswf::ASValue::setString(*(const gameswf::String::Self ***)a1, v2);
  if ( LOBYTE(v3[0]) == 0xFF && (v6 & 1) != 0 )
    return (char *)gameswf::free_internal(v3[3]);
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASString::ctor  (binary VA: 0x1142020)
// Original: gameswf::ASString::ctor
// ----------------------------------------------------------------------------
char * gameswf::ASString::ctor(int a1)
{
  return gameswf::ASString::init(a1);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASString::toNumber  (binary VA: 0x1142050)
// Original: gameswf::ASString::toNumber
// ----------------------------------------------------------------------------
bool gameswf::ASString::toNumber(gameswf::ASString::Self *self, double *nptr)
{
  long double v2; // fst7
  double *v3;
  bool result;
  char *endptr;

  endptr = nullptr;
  v2 = strtod((const char *)nptr, &endptr);
  v3 = (double *)endptr;
  *(double *)self = v2;
  result = false;
  if ( v3 != nptr )
    return *(uint8_t *)v3 == 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASString::toNumber  (binary VA: 0x11420b0)
// Original: gameswf::ASString::toNumber
// ----------------------------------------------------------------------------
bool gameswf::ASString::toNumber(gameswf::ASString::Self *self, char *nptr)
{
  bool result;
  char *endptr;

  endptr = nullptr;
  *(uint32_t *)self = strtol(nptr, &endptr, 10);
  result = false;
  if ( endptr != nptr )
    return *endptr == 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASString::charCodeAt  (binary VA: 0x1142110)
// Original: gameswf::ASString::charCodeAt
// ----------------------------------------------------------------------------
int gameswf::ASString::charCodeAt(int a1)
{
  int v1;
  char *v2;
  int v3;
  gameswf::String::Self *v4;
  const char *v5;
  double v6; // xmm0_8
  gameswf::ASValue::Self *v8;
  long double nan_val; // fst7
  int v10;

  v1 = *(uint32_t *)(a1 + 8);
  if ( *(uint8_t *)v1 == 3 || *(uint8_t *)v1 == 4 )
  {
    v2 = *(char **)(v1 + 4);
  }
  else
  {
    v2 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
    {
      byte_20D6378 = 1;
      v10 = dword_20D6388 | 0x7FFFFF;
      byte_20D6379 = 0;
      dword_20D6388 = v10;
      BYTE2(dword_20D6388) = BYTE2(v10) & 0x7F;
      HIBYTE(dword_20D6388) = HIBYTE(v10) | 1;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
    }
  }
  v3 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  if ( v3 < 0
    || (*v2 == -1
      ? (v4 = *((gameswf::String::Self **)v2 + 3), v5 = (const char *)(*((uint32_t *)v2 + 1) - 1))
      : (v4 = (gameswf::String::Self *)(v2 + 1), v5 = (const char *)(*v2 - 1)),
        v3 >= gameswf::String::charCountUTF8(v4, v5)) )
  {
    v8 = *(gameswf::ASValue::Self **)a1;
    nan_val = gameswf::getNAN();
    return gameswf::ASValue::setDouble(v8, nan_val);
  }
  else
  {
    v6 = (double)(unsigned int)gameswf::String::charAtUTF8((gameswf::String::Self *)v2, v3);
    return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, v6);
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASString::concat  (binary VA: 0x1142270)
// Original: gameswf::ASString::concat
// ----------------------------------------------------------------------------
char * gameswf::ASString::concat(int a1)
{
  int v1;
  int v2;
  char *v3;
  int v4;
  gameswf::Self *v5;
  char *v6;
  gameswf::Self *v7;
  int v8;
  unsigned int v9;
  int v10;
  char v11;
  int v12;
  int v13;
  gameswf::Self *v14;
  char *v15;
  gameswf::String::Self *v16;
  char *result;
  int v18;
  char *v19;
  int v20;
  int v21;
  int v22;
  int v23;
  gameswf::String::Self *v24;
  char *v25;
  int v26;
  gameswf::Self *v27;
  struct alignas(4) {
    char v28;
    uint8_t v29[3];
    char *v30;
    int _pad_cap;
    gameswf::Self *v31;
    int v32;
  } s_v28;
  struct alignas(4) {
    gameswf::Self *v33[4];
    int16_t v34;
    char v35;
    char v36;
  } s_v33;

  v1 = a1;
  v2 = *(uint32_t *)(a1 + 8);
  if ( *(uint8_t *)v2 == 3 || *(uint8_t *)v2 == 4 )
  {
    v3 = *(char **)(v2 + 4);
  }
  else
  {
    v3 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
    {
      byte_20D6378 = 1;
      v18 = dword_20D6388 | 0x7FFFFF;
      byte_20D6379 = 0;
      dword_20D6388 = v18;
      BYTE2(dword_20D6388) = BYTE2(v18) & 0x7F;
      HIBYTE(dword_20D6388) = HIBYTE(v18) | 1;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
    }
  }
  s_v28.v28 = 1;
  s_v28.v29[0] = 0;
  if ( *v3 == -1 )
    v4 = *((uint32_t *)v3 + 1) - 1;
  else
    v4 = *v3 - 1;
  gameswf::String::resize((gameswf::String::Self *)&s_v28, v4);
  v5 = (gameswf::Self *)(v3 + 1);
  if ( *v3 == -1 )
    v5 = *((gameswf::Self **)v3 + 3);
  if ( s_v28.v28 == -1 )
  {
    v6 = s_v28.v30;
    v7 = s_v28.v31;
  }
  else
  {
    v6 = (char *)s_v28.v28;
    v7 = (gameswf::Self *)s_v28.v29;
  }
  gameswf::Strcpy_s(v7, v6, v5);
  v26 = *((uint32_t *)v3 + 4);
  if ( (uint8_t *)(v26 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
  {
    if ( *v3 == -1 )
    {
      v19 = *((char **)v3 + 3);
      v20 = *((uint32_t *)v3 + 1) - 1;
    }
    else
    {
      v19 = v3 + 1;
      v20 = *v3 - 1;
    }
    v8 = 5381;
    if ( v20 > 0 )
    {
      v25 = v3;
      do
      {
        --v20;
        v21 = 33 * v8;
        v22 = (uint8_t)v19[v20] + 32;
        if ( (uint8_t)(v19[v20] - 65) > 0x19u )
          v22 = (uint8_t)v19[v20];
        v8 = v21 ^ v22;
      }
      while ( v20 != 0 );
      v3 = v25;
      v1 = a1;
      v8 = v8 << 9 >> 9;
    }
    *((uint32_t *)v3 + 4) = v8 & 0x7FFFFF | v26 & 0xFF800000;
  }
  else
  {
    v8 = v26 << 9 >> 9;
  }
  LOWORD(s_v33.v33[0]) = 1;
  v9 = v8 & 0x7FFFFF | s_v28.v32 & 0xFF800000;
  LOWORD(s_v28.v32) = v8;
  BYTE2(s_v28.v32) = BYTE2(v9) & 0x7F;
  s_v33.v34 = -1;
  HIBYTE(s_v28.v32) = HIBYTE(v9) | 1;
  s_v33.v35 = 127;
  s_v33.v36 |= 1u;
  if ( *(int *)(v1 + 16) > 0 )
  {
    v10 = 0;
    do
    {
      v16 = gameswf::ASValue::toString(
              (gameswf::ASValue::Self *)(**(uint32_t **)(v1 + 12) + 12 * (*(uint32_t *)(v1 + 20) - v10)),
              s_v33.v33);
      if ( *(uint8_t *)v16 == 0xFF )
      {
        v11 = s_v28.v28;
        v12 = *((uint32_t *)v16 + 1) - 1;
        if ( s_v28.v28 == -1 )
        {
LABEL_23:
          v13 = (int)(uintptr_t)(s_v28.v30 - 1);
          goto LABEL_16;
        }
      }
      else
      {
        v11 = s_v28.v28;
        v12 = *(char *)v16 - 1;
        if ( s_v28.v28 == -1 )
          goto LABEL_23;
      }
      v13 = v11 - 1;
LABEL_16:
      v24 = v16;
      v23 = v13;
      gameswf::String::resize((gameswf::String::Self *)&s_v28, v13 + v12);
      if ( *(uint8_t *)v24 == 0xFF )
        v14 = *((gameswf::Self **)v24 + 3);
      else
        v14 = (gameswf::Self *)((gameswf::String::Self *)((char *)v24 + 1));
      if ( s_v28.v28 == -1 )
      {
        v15 = s_v28.v30;
        v27 = s_v28.v31;
      }
      else
      {
        v27 = (gameswf::Self *)s_v28.v29;
        v15 = (char *)s_v28.v28;
      }
      ++v10;
      gameswf::Strcpy_s((gameswf::Self *)((char *)v27 + v23), v15, v14);
      s_v28.v32 |= 0x7FFFFFu;
    }
    while ( (int32_t)*(uint32_t *)(v1 + 16) > v10 );
  }
  result = gameswf::ASValue::setString(*(const gameswf::String::Self ***)v1, (const gameswf::String::Self *)&s_v28);
  if ( LOBYTE(s_v33.v33[0]) == 0xFF && (s_v33.v36 & 1) != 0 )
    result = (char *)gameswf::free_internal(s_v33.v33[3]);
  if ( s_v28.v28 == -1 && (s_v28.v32 & 0x1000000) != 0 )
    return (char *)gameswf::free_internal(s_v28.v31);
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASString::fromCharCode  (binary VA: 0x1142660)
// Original: gameswf::ASString::fromCharCode
// ----------------------------------------------------------------------------
char * gameswf::ASString::fromCharCode(int a1)
{
  int v1;
  int v2;
  __m128d v3;
  char *result;
  uint64_t v5;
  union {
    alignas(16) uint8_t _g4_raw[20];
    uint8_t _m0[12];
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s1;
    struct { uint8_t _p[16]; int16_t _m; } _s2;
    struct { uint8_t _p[18]; char _m; } _s3;
    struct { uint8_t _p[19]; char _m; } _s4;
  } _g4_u0;
  uint8_t (&v6)[12] = _g4_u0._m0;
  gameswf::Self *&v7 = _g4_u0._s1._m;
  int16_t &v8 = _g4_u0._s2._m;
  char &v9 = _g4_u0._s3._m;
  char &v10 = _g4_u0._s4._m;

  v6[0] = 1;
  v6[1] = 0;
  v8 = -1;
  v9 = 127;
  v10 |= 1u;
  if ( *(int *)(a1 + 16) > 0 )
  {
    v1 = 0;
    do
    {
      v2 = *(uint32_t *)(a1 + 20) - v1++;
      *(double *)&v5 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * v2));
      v3 = _mm_cmple_pd(G4_BITCAST<__m128d>(xmmword_1C7C210), G4_BITCAST<__m128d>(v5));
      gameswf::String::appendWideChar(
        (gameswf::String::Self *)v6,
        (int *)_mm_cvtsi128_si32(
                 _mm_xor_si128(
                   _mm_cvttpd_epi32(_mm_sub_pd(G4_BITCAST<__m128d>(v5), _mm_and_pd(G4_BITCAST<__m128d>(xmmword_1C7C210), v3))),
                   _mm_slli_epi32(G4_BITCAST<__m128i>(v3), 0x1Fu))));
    }
    while ( (int32_t)*(uint32_t *)(a1 + 16) > v1 );
  }
  result = gameswf::ASValue::setString(*(const gameswf::String::Self ***)a1, (const gameswf::String::Self *)v6);
  if ( v6[0] == 0xFF && (v10 & 1) != 0 )
    return (char *)gameswf::free_internal(v7);
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASString::indexOf  (binary VA: 0x1142770)
// Original: gameswf::ASString::indexOf
// ----------------------------------------------------------------------------
int gameswf::ASString::indexOf(int a1)
{
  int v1;
  char *v2;
  int v3;
  int v4;
  gameswf::String::Self *v5;
  char *needle;
  char *v7;
  double v8; // xmm0_8
  int v10;

  v1 = *(uint32_t *)(a1 + 8);
  if ( *(uint8_t *)v1 == 3 || *(uint8_t *)v1 == 4 )
  {
    v2 = *(char **)(v1 + 4);
  }
  else
  {
    v2 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
    {
      byte_20D6378 = 1;
      v10 = dword_20D6388 | 0x7FFFFF;
      byte_20D6379 = 0;
      dword_20D6388 = v10;
      BYTE2(dword_20D6388) = BYTE2(v10) & 0x7F;
      HIBYTE(dword_20D6388) = HIBYTE(v10) | 1;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
    }
  }
  v3 = *(uint32_t *)(a1 + 16);
  if ( v3 <= 0 )
    return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, -1.0);
  v4 = 0;
  if ( v3 != 1 )
    v4 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
  v5 = *v2 == -1 ? *((gameswf::String::Self **)v2 + 3) : (gameswf::String::Self *)(v2 + 1);
  needle = gameswf::ASValue::toCStr((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v7 = (char *)(strstr((const char *)v5 + v4, needle));
  if ( v7 == nullptr )
    return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, -1.0);
  v8 = (double)gameswf::String::charCountUTF8(v5, (const char *)(v7 - (char *)v5));
  return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, v8);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASString::lastIndexOf  (binary VA: 0x1142900)
// Original: gameswf::ASString::lastIndexOf
// ----------------------------------------------------------------------------
int gameswf::ASString::lastIndexOf(int a1)
{
  int v1;
  char *v2;
  int v3;
  int v4;
  gameswf::String::Self *v5;
  const char *haystack;
  char *i;
  char *needle;
  char *v9;
  double v10; // xmm0_8
  int v12;
  gameswf::String::Self *v13;

  v1 = *(uint32_t *)(a1 + 8);
  if ( *(uint8_t *)v1 == 3 || *(uint8_t *)v1 == 4 )
  {
    v2 = *(char **)(v1 + 4);
  }
  else
  {
    v2 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
    {
      byte_20D6378 = 1;
      v12 = dword_20D6388 | 0x7FFFFF;
      byte_20D6379 = 0;
      dword_20D6388 = v12;
      BYTE2(dword_20D6388) = BYTE2(v12) & 0x7F;
      HIBYTE(dword_20D6388) = HIBYTE(v12) | 1;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
    }
  }
  v3 = *(uint32_t *)(a1 + 16);
  if ( v3 <= 0 )
    return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, -1.0);
  v4 = 0;
  if ( v3 != 1 )
    v4 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
  v5 = *v2 == -1 ? *((gameswf::String::Self **)v2 + 3) : (gameswf::String::Self *)(v2 + 1);
  v13 = v5;
  haystack = (char *)v5 + v4;
  for ( i = nullptr; ; i = v9 )
  {
    needle = gameswf::ASValue::toCStr((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
    v9 = (char *)(strstr(haystack, needle));
    if ( v9 == nullptr )
      break;
    haystack = v9 + 1;
  }
  if ( i == nullptr )
    return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, -1.0);
  v10 = (double)gameswf::String::charCountUTF8(v13, (const char *)(i - (char *)v13));
  return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, v10);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASString::slice  (binary VA: 0x1142a90)
// Original: gameswf::ASString::slice
// ----------------------------------------------------------------------------
char * gameswf::ASString::slice(int a1)
{
  int v1;
  int v2;
  char *v3;
  char v4;
  const char *v5;
  gameswf::String::Self *v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  char *result;
  int v13;
  int v14;
  char *obj;
  union {
    alignas(8) uint8_t _g4_raw[20];
    uint8_t _m0[8];
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s1;
    struct { uint8_t _p[19]; char _m; } _s2;
  } _g4_u0;
  uint8_t (&v16)[8] = _g4_u0._m0;
  gameswf::Self *&v17 = _g4_u0._s1._m;
  char &v18 = _g4_u0._s2._m;
  int *v19;

  v19 = &a1;
  v1 = a1;
  v2 = *(uint32_t *)(a1 + 8);
  if ( *(uint8_t *)v2 == 3 || *(uint8_t *)v2 == 4 )
  {
    obj = *(char **)(v2 + 4);
    v3 = obj;
    v4 = *obj;
    if ( *obj != -1 )
    {
LABEL_5:
      v5 = (const char *)(v4 - 1);
      v6 = (gameswf::String::Self *)(v3 + 1);
      goto LABEL_6;
    }
  }
  else
  {
    obj = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
    {
      byte_20D6378 = 1;
      v13 = dword_20D6388 | 0x7FFFFF;
      byte_20D6379 = 0;
      dword_20D6388 = v13;
      BYTE2(dword_20D6388) = BYTE2(v13) & 0x7F;
      HIBYTE(dword_20D6388) = HIBYTE(v13) | 1;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
    }
    v3 = (char *)(&byte_20D6378);
    v4 = byte_20D6378;
    if ( byte_20D6378 != -1 )
      goto LABEL_5;
  }
  v6 = *((gameswf::String::Self **)v3 + 3);
  v5 = (const char *)(*((uint32_t *)v3 + 1) - 1);
LABEL_6:
  v7 = gameswf::String::charCountUTF8(v6, v5);
  v8 = 0;
  v9 = v7;
  if ( *(int *)(v1 + 16) > 0 )
  {
    v10 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(v1 + 12) + 12 * *(uint32_t *)(v1 + 20)));
    v8 = v10;
    if ( v10 < 0 )
      v8 = v9 + v10;
    if ( *(int *)(v1 + 16) <= 1 )
    {
      v7 = v9;
    }
    else
    {
      v14 = v8;
      v7 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(v1 + 12) + 4 * (3 * *(uint32_t *)(v1 + 20) - 3)));
      v8 = v14;
      if ( v7 < 0 )
        v7 += v9;
    }
  }
  if ( v8 > v9 )
    v8 = v9;
  v11 = 0;
  if ( v8 >= 0 )
    v11 = v8;
  if ( v7 > v9 )
    v7 = v9;
  if ( v7 < v11 )
    v7 = v11;
  gameswf::String::substringUTF8((gameswf::String::Self *)v16, (int)(uintptr_t)(obj), v11, v7);
  result = gameswf::ASValue::setString(*(const gameswf::String::Self ***)v1, (const gameswf::String::Self *)v16);
  if ( v16[0] == 0xFF && (v18 & 1) != 0 )
    return (char *)gameswf::free_internal(v17);
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASString::split  (binary VA: 0x1142c90)
// Original: gameswf::ASString::split
// ----------------------------------------------------------------------------
gameswf::RefCounted::Self * gameswf::ASString::split(int a1)
{
  int v1;
  char *v2;
  int v3;
  gameswf::Self *v4;
  gameswf::Self *v5;
  gameswf::RefCounted::Self *Array;
  char *v7;
  gameswf::Self *v8;
  size_t v9;
  char *v10;
  gameswf::Self *v11;
  const char *v12;
  gameswf::String::Self *v13;
  char *v14;
  char v15;
  int v16;
  char *i;
  char *v18;
  char *v19;
  int v20;
  char *v21;
  bool v22;
  gameswf::Self *v23;
  gameswf::Self *v24;
  int v25;
  int v26;
  gameswf::RefCounted::Self *result;
  const char *v28;
  gameswf::Self *v29;
  int v30;
  const char *v31;
  int v32;
  int v33;
  size_t v34;
  int v35;
  int v36;
  char *v37;
  gameswf::ASValue::Self *v38;
  char *v39;
  int v40;
  int v41;
  gameswf::Self *v42;
  int v43;
  gameswf::Self *v44;
  gameswf::Self *v45;
  char *v46;
  int v47;
  char *v48;
  gameswf::ASValue::Self *v49;
  gameswf::Self *v50;
  int v51;
  gameswf::Self *v52;
  int v53;
  int v54;
  int v55;
  int v56;
  size_t v57;
  int v58;
  size_t v59;
  int v60;
  size_t v61;
  int v62;
  signed int v63;
  int v64;
  size_t v65;
  int v66;
  size_t v67;
  int v68;
  int v69;
  bool v70;
  gameswf::RefCounted::Self *v71;
  int v72;
  int v73;
  char *v74;
  size_t v75;
  int v76;
  char *v77;
  char *v78;
  struct alignas(4) {
    char v79;
    uint8_t v80[3];
    char *v81;
    int _pad_cap;
    gameswf::Self *v82;
    int v83;
  } s_v79;
  struct alignas(4) {
    char *v84[3];
    gameswf::Self *v85;
    int16_t v86;
    char v87;
    char v88;
  } s_v84;

  v1 = *(uint32_t *)(a1 + 8);
  if ( *(uint8_t *)v1 == 3 || *(uint8_t *)v1 == 4 )
  {
    v2 = *(char **)(v1 + 4);
  }
  else
  {
    v2 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
    {
      byte_20D6378 = 1;
      v40 = dword_20D6388 | 0x7FFFFF;
      byte_20D6379 = 0;
      dword_20D6388 = v40;
      BYTE2(dword_20D6388) = BYTE2(v40) & 0x7F;
      HIBYTE(dword_20D6388) = HIBYTE(v40) | 1;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
    }
  }
  v3 = *(uint32_t *)(a1 + 12);
  v4 = *(gameswf::Self **)(v3 + 212);
  if ( v4 != nullptr )
  {
    v5 = *(gameswf::Self **)(v3 + 208);
    if ( *((uint8_t *)v5 + 2) == 0 )
    {
      v22 = (*(uint16_t *)v5)-- == 1;
      if ( v22 )
        gameswf::free_internal(v5);
      *(uint32_t *)(v3 + 208) = 0;
      *(uint32_t *)(v3 + 212) = 0;
      v4 = nullptr;
    }
  }
  Array = (gameswf::RefCounted::Self *)(gameswf::createArray(v4));
  v71 = Array;
  if ( Array != nullptr )
    gameswf::RefCounted::addRef(Array);
  s_v79.v79 = 1;
  LOWORD(s_v79.v83) = -1;
  s_v79.v80[0] = 0;
  BYTE2(s_v79.v83) = 127;
  HIBYTE(s_v79.v83) |= 1u;
  if ( *(int *)(a1 + 16) > 0 )
  {
    v7 = gameswf::ASValue::toCStr((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
    v8 = (gameswf::Self *)v7;
    if ( v7 != nullptr )
    {
      v9 = strlen(v7);
      gameswf::String::resize((gameswf::String::Self *)&s_v79, v9);
      if ( s_v79.v79 == -1 )
      {
        v10 = s_v79.v81;
        v11 = s_v79.v82;
      }
      else
      {
        v10 = (char *)s_v79.v79;
        v11 = (gameswf::Self *)s_v79.v80;
      }
      gameswf::Strcpy_s(v11, v10, v8);
      s_v79.v83 |= 0x7FFFFFu;
    }
  }
  if ( *v2 == -1 )
  {
    v13 = *((gameswf::String::Self **)v2 + 3);
    v12 = (const char *)(*((uint32_t *)v2 + 1) - 1);
  }
  else
  {
    v12 = (const char *)(*v2 - 1);
    v13 = (gameswf::String::Self *)(v2 + 1);
  }
  v68 = gameswf::String::charCountUTF8(v13, v12);
  if ( *(int *)(a1 + 16) > 1 )
    v68 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
  if ( *v2 == -1 )
    v14 = *((char **)v2 + 3);
  else
    v14 = v2 + 1;
  v74 = v14;
  v15 = s_v79.v79;
  v77 = v14;
  v16 = s_v79.v79 - 1;
  if ( s_v79.v79 == -1 )
    v16 = (int)(uintptr_t)(s_v79.v81 - 1);
  if ( v16 == 0 )
  {
    if ( v68 > 0 )
    {
      v72 = 0;
      for ( i = v14; ; i = v77 )
      {
        v78 = i;
        gameswf::decodeNextUnicodeCharacter(&v78);
        if ( v78 == v77 )
          break;
        LOWORD(s_v84.v84[0]) = 1;
        if ( v77 != nullptr )
        {
          v75 = v78 - v77;
          gameswf::String::resize((gameswf::String::Self *)&s_v84, v78 - v77);
          v23 = (gameswf::Self *)((char *)s_v84.v84 + 1);
          if ( LOBYTE(s_v84.v84[0]) == 0xFF )
            v23 = s_v84.v85;
          memcpy(v23, v77, v75);
          v24 = (gameswf::Self *)((char *)s_v84.v84 + 1);
          if ( LOBYTE(s_v84.v84[0]) == 0xFF )
            v24 = s_v84.v85;
          *((uint8_t *)v24 + v75) = 0;
        }
        s_v84.v86 = -1;
        s_v84.v87 = 127;
        s_v84.v88 |= 1u;
        v25 = *((uint32_t *)v71 + 16);
        v66 = *((uint32_t *)v71 + 17);
        v20 = v25 + 1;
        if ( v25 + 1 <= v66 || *((uint32_t *)v71 + 18) != 0 )
        {
          v18 = *((char **)v71 + 15);
        }
        else
        {
          v26 = v20 + (v20 >> 1);
          *((uint32_t *)v71 + 17) = v26;
          if ( v26 != 0 )
          {
            v60 = v25 + 1;
            v18 = *((uint32_t *)v71 + 15) != 0
                ? (char *)gameswf::realloc_internal(*((gameswf::Self **)v71 + 15), 12 * v26, 12 * v66)
                : (char *)gameswf::malloc_internal(12 * v26);
            *((uint32_t *)v71 + 15) = (uint32_t)(uintptr_t)(v18);
            v25 = *((uint32_t *)v71 + 16);
            v20 = v60;
          }
          else
          {
            if ( *((uint32_t *)v71 + 15) != 0 )
            {
              v56 = v25 + 1;
              gameswf::free_internal(*((gameswf::Self **)v71 + 15));
              v25 = *((uint32_t *)v71 + 16);
              v20 = v56;
            }
            *((uint32_t *)v71 + 15) = 0;
            v18 = nullptr;
          }
        }
        v19 = &v18[12 * v25];
        if ( v19 != nullptr )
        {
          *v19 = 0;
          v19[1] = 0;
          *((uint32_t *)v19 + 1) = 0;
          v55 = v20;
          gameswf::ASValue::setString((const gameswf::String::Self **)v19, (const gameswf::String::Self *)&s_v84);
          v20 = v55;
        }
        v21 = v78;
        ++v72;
        v22 = LOBYTE(s_v84.v84[0]) == 0xFF;
        *((uint32_t *)v71 + 16) = v20;
        v77 = v21;
        if ( v22 && (s_v84.v88 & 1) != 0 )
          gameswf::free_internal(s_v84.v85);
        if ( v72 == v68 )
          break;
      }
    }
    goto LABEL_43;
  }
  if ( s_v79.v79 == -1 )
    v67 = (size_t)(s_v79.v81 - 1);
  else
    v67 = s_v79.v79 - 1;
  if ( v68 <= 0 )
  {
LABEL_43:
    result = gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v71);
    goto LABEL_44;
  }
  v28 = v14;
  v63 = 0;
  v29 = nullptr;
  v73 = 0;
  v30 = 0;
  while ( 1 )
  {
    v22 = v15 == -1;
    v31 = (const char *)(s_v79.v80);
    if ( v22 )
      v31 = (const char *)s_v79.v82;
    v62 = v30;
    v32 = strncmp(v28, v31, v67);
    v33 = v62;
    v70 = v32 == 0;
    if ( *v28 == 0 || v32 == 0 )
      break;
    gameswf::decodeNextUnicodeCharacter(&v77);
    v30 = v62;
    if ( v68 <= v73 )
    {
LABEL_83:
      v43 = v30;
      goto LABEL_84;
    }
LABEL_72:
    v28 = v77;
    v15 = s_v79.v79;
  }
  v34 = v28 - v74;
  v35 = v28 - v74 + 1;
  if ( v35 < v62 )
    v35 = v62;
  if ( v35 != 0 && v63 < v35 )
  {
    v65 = v35 + (v35 >> 1);
    if ( v65 != 0 )
    {
      v61 = v34;
      if ( v29 != nullptr )
        v50 = (gameswf::Self *)gameswf::realloc_internal(v29, v65, v63);
      else
        v50 = (gameswf::Self *)gameswf::malloc_internal(v65);
      v29 = v50;
      v63 = v35 + (v35 >> 1);
      v34 = v61;
      v33 = v62;
    }
    else
    {
      if ( v29 != nullptr )
      {
        v59 = v34;
        gameswf::free_internal(v29);
        v33 = v62;
        v34 = v59;
      }
      v63 = 0;
      v29 = nullptr;
    }
  }
  if ( v33 < v35 )
  {
    do
    {
      if ( (gameswf::Self *)((char *)v29 + v33) != nullptr )
        *((uint8_t *)v29 + v33) = 0;
      ++v33;
    }
    while ( v33 != v35 );
  }
  v57 = v34;
  memcpy(v29, v74, v34);
  *((uint8_t *)v29 + v57) = 0;
  v36 = *((uint32_t *)v71 + 16);
  v54 = *((uint32_t *)v71 + 17);
  v53 = v36 + 1;
  if ( v36 + 1 > v54 )
  {
    if ( *((uint32_t *)v71 + 18) != 0 )
    {
      v37 = *((char **)v71 + 15);
    }
    else
    {
      v41 = v53 + (v53 >> 1);
      v64 = v41;
      *((uint32_t *)v71 + 17) = v41;
      if ( v41 != 0 )
      {
        v45 = *((gameswf::Self **)v71 + 15);
        if ( v45 != nullptr )
          v46 = (char *)gameswf::realloc_internal(v45, 12 * v64, 12 * v54);
        else
          v46 = (char *)gameswf::malloc_internal(12 * v64);
        v37 = v46;
        *((uint32_t *)v71 + 15) = (uint32_t)(uintptr_t)(v46);
        v36 = *((uint32_t *)v71 + 16);
      }
      else
      {
        v42 = *((gameswf::Self **)v71 + 15);
        if ( v42 != nullptr )
        {
          gameswf::free_internal(v42);
          v36 = *((uint32_t *)v71 + 16);
        }
        v37 = nullptr;
        *((uint32_t *)v71 + 15) = 0;
      }
    }
  }
  else
  {
    v37 = *((char **)v71 + 15);
  }
  v38 = (gameswf::ASValue::Self *)&v37[12 * v36];
  if ( v38 != nullptr )
  {
    *(uint8_t *)v38 = 0;
    *((uint8_t *)v38 + 1) = 0;
    gameswf::ASValue::setString(v38, (char *)v29);
  }
  *((uint32_t *)v71 + 16) = v53;
  v39 = v77;
  if ( v70 )
  {
    v77 += v67;
    v74 = v77;
    v39 = v77;
  }
  if ( *v39 != 0 )
  {
    ++v73;
    v30 = v35;
    if ( v68 <= v73 )
      goto LABEL_83;
    goto LABEL_72;
  }
  v47 = v53;
  v43 = v35;
  if ( v70 )
  {
    v76 = v53 + 1;
    v69 = *((uint32_t *)v71 + 17);
    if ( v53 + 1 <= v69 || *((uint32_t *)v71 + 18) != 0 )
    {
      v48 = *((char **)v71 + 15);
    }
    else
    {
      v51 = v76 + (v76 >> 1);
      *((uint32_t *)v71 + 17) = v51;
      if ( v51 != 0 )
      {
        if ( *((uint32_t *)v71 + 15) != 0 )
          v48 = (char *)gameswf::realloc_internal(*((gameswf::Self **)v71 + 15), 12 * v51, 12 * v69);
        else
          v48 = (char *)gameswf::malloc_internal(12 * v51);
        *((uint32_t *)v71 + 15) = (uint32_t)(uintptr_t)(v48);
        v47 = *((uint32_t *)v71 + 16);
      }
      else
      {
        v52 = *((gameswf::Self **)v71 + 15);
        if ( v52 != nullptr )
        {
          gameswf::free_internal(v52);
          v47 = *((uint32_t *)v71 + 16);
        }
        v48 = nullptr;
        *((uint32_t *)v71 + 15) = 0;
      }
    }
    v49 = (gameswf::ASValue::Self *)&v48[12 * v47];
    if ( v49 != nullptr )
    {
      *(uint8_t *)v49 = 0;
      *((uint8_t *)v49 + 1) = 0;
      gameswf::ASValue::setString(v49, (char *)&unk_1B15112);
    }
    *((uint32_t *)v71 + 16) = v76;
    v43 = v35;
  }
LABEL_84:
  v58 = v43;
  result = gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v71);
  if ( v58 < 0 )
  {
    v44 = (gameswf::Self *)((char *)v29 + v58);
    do
    {
      if ( v44 != nullptr )
        *(uint8_t *)v44 = 0;
      v44 = (gameswf::Self *)((char *)v44 + 1);
    }
    while ( v44 != v29 );
  }
  if ( v29 != nullptr )
  {
    result = (gameswf::RefCounted::Self *)gameswf::free_internal(v29);
    if ( s_v79.v79 == -1 )
      goto LABEL_91;
    goto LABEL_45;
  }
LABEL_44:
  if ( s_v79.v79 == -1 )
  {
LABEL_91:
    if ( (s_v79.v83 & 0x1000000) != 0 )
      result = (gameswf::RefCounted::Self *)gameswf::free_internal(s_v79.v82);
  }
LABEL_45:
  if ( v71 != nullptr )
    return (gameswf::RefCounted::Self *)gameswf::RefCounted::dropRef(v71);
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASString::substr  (binary VA: 0x1143670)
// Original: gameswf::ASString::substr
// ----------------------------------------------------------------------------
int gameswf::ASString::substr(int a1)
{
  int v1;
  uint8_t *v2;
  int result;
  char *v4;
  gameswf::String::Self *v5;
  const char *v6;
  int v7;
  int v8;
  bool v9; // cc
  int v10;
  signed int v11;
  int v12;
  int v13;
  int v14;
  signed int v15;
  char *obj;
  union {
    alignas(16) uint8_t _g4_raw[20];
    uint8_t _m0[8];
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s1;
    struct { uint8_t _p[19]; char _m; } _s2;
  } _g4_u0;
  uint8_t (&v17)[8] = _g4_u0._m0;
  gameswf::Self *&v18 = _g4_u0._s1._m;
  char &v19 = _g4_u0._s2._m;
  int *v20;

  v20 = &a1;
  v1 = a1;
  v2 = *(uint8_t **)(a1 + 8);
  result = *v2;
  if ( (uint8_t)result == 3 || (uint8_t)result == 4 )
  {
    v4 = *((char **)v2 + 1);
  }
  else
  {
    v4 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 )
    {
      result = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370);
      v4 = (char *)(&byte_20D6378);
      if ( result != 0 )
      {
        byte_20D6378 = 1;
        v14 = dword_20D6388 | 0x7FFFFF;
        byte_20D6379 = 0;
        dword_20D6388 = v14;
        BYTE2(dword_20D6388) = BYTE2(v14) & 0x7F;
        HIBYTE(dword_20D6388) = HIBYTE(v14) | 1;
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
        result = __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
        v4 = (char *)(&byte_20D6378);
      }
    }
  }
  if ( *(int *)(v1 + 16) > 0 )
  {
    if ( *v4 == -1 )
    {
      v5 = *((gameswf::String::Self **)v4 + 3);
      v6 = (const char *)(*((uint32_t *)v4 + 1) - 1);
    }
    else
    {
      v5 = (gameswf::String::Self *)(v4 + 1);
      v6 = (const char *)(*v4 - 1);
    }
    obj = v4;
    v7 = gameswf::String::charCountUTF8(v5, v6);
    v8 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(v1 + 12) + 12 * *(uint32_t *)(v1 + 20)));
    v9 = v7 <= v8;
    v10 = v8;
    v11 = 0;
    v12 = (int)(uintptr_t)(obj);
    if ( v9 )
      v10 = v7;
    if ( v10 >= 0 )
      v11 = v10;
    v15 = v11;
    v13 = v7;
    if ( *(int *)(v1 + 16) > 1 )
    {
      v13 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(v1 + 12) + 4 * (3 * *(uint32_t *)(v1 + 20) - 3)));
      v12 = (int)(uintptr_t)(obj);
      if ( v13 > v7 )
        v13 = v7;
      if ( v13 <= 0 )
        v13 = 0;
    }
    result = v15 + v13;
    if ( result > v7 )
      result = v7;
    if ( v15 < result )
    {
      gameswf::String::substringUTF8((gameswf::String::Self *)v17, v12, v15, result);
      result = (int)(uintptr_t)(gameswf::ASValue::setString(*(const gameswf::String::Self ***)v1, (const gameswf::String::Self *)v17));
      if ( v17[0] == 0xFF && (v19 & 1) != 0 )
        return gameswf::free_internal(v18);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASString::substring  (binary VA: 0x1143870)
// Original: gameswf::ASString::substring
// ----------------------------------------------------------------------------
char * gameswf::ASString::substring(int a1)
{
  int v1;
  int v2;
  char *v3;
  char v4;
  gameswf::String::Self *v5;
  const char *v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  char *result;
  int v13;
  int v14;
  char *obj;
  gameswf::String::Self *v16;
  union {
    alignas(4) uint8_t _g4_raw[20];
    uint8_t _m0[8];
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s1;
    struct { uint8_t _p[19]; char _m; } _s2;
  } _g4_u0;
  uint8_t (&v17)[8] = _g4_u0._m0;
  gameswf::Self *&v18 = _g4_u0._s1._m;
  char &v19 = _g4_u0._s2._m;
  int *v20;

  v20 = &a1;
  v1 = a1;
  v2 = *(uint32_t *)(a1 + 8);
  if ( *(uint8_t *)v2 == 3 || *(uint8_t *)v2 == 4 )
  {
    v3 = *(char **)(v2 + 4);
    v4 = *v3;
    if ( *v3 != -1 )
    {
LABEL_5:
      v5 = (gameswf::String::Self *)(v3 + 1);
      v6 = (const char *)(v4 - 1);
      goto LABEL_6;
    }
  }
  else
  {
    v3 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 )
    {
      v13 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370);
      v3 = (char *)(&byte_20D6378);
      if ( v13 != 0 )
      {
        byte_20D6378 = 1;
        v14 = dword_20D6388 | 0x7FFFFF;
        byte_20D6379 = 0;
        dword_20D6388 = v14;
        BYTE2(dword_20D6388) = BYTE2(v14) & 0x7F;
        HIBYTE(dword_20D6388) = HIBYTE(v14) | 1;
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
        __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
        v3 = (char *)(&byte_20D6378);
      }
    }
    v4 = byte_20D6378;
    if ( byte_20D6378 != -1 )
      goto LABEL_5;
  }
  v5 = *((gameswf::String::Self **)v3 + 3);
  v6 = (const char *)(*((uint32_t *)v3 + 1) - 1);
LABEL_6:
  obj = v3;
  v7 = 0;
  v8 = gameswf::String::charCountUTF8(v5, v6);
  v9 = (int)(uintptr_t)(obj);
  if ( *(int *)(v1 + 16) > 0 )
  {
    v16 = (gameswf::String::Self *)v8;
    v10 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(v1 + 12) + 12 * *(uint32_t *)(v1 + 20)));
    v9 = (int)(uintptr_t)(obj);
    v7 = (int)(uintptr_t)(v16);
    if ( v10 <= (int)(uintptr_t)(v16) )
      v7 = v10;
    if ( v7 <= 0 )
      v7 = 0;
    if ( *(int *)(v1 + 16) <= 1 )
    {
      v8 = (int)(uintptr_t)(v16);
    }
    else
    {
      v8 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(v1 + 12) + 4 * (3 * *(uint32_t *)(v1 + 20) - 3)));
      v9 = (int)(uintptr_t)(obj);
      if ( v8 > (int)(uintptr_t)(v16) )
        v8 = (int)(uintptr_t)(v16);
      if ( v8 <= 0 )
        v8 = 0;
    }
  }
  if ( v8 < v7 )
  {
    v11 = v7;
    v7 = v8;
    v8 = v11;
  }
  gameswf::String::substringUTF8((gameswf::String::Self *)v17, v9, v7, v8);
  result = gameswf::ASValue::setString(*(const gameswf::String::Self ***)v1, (const gameswf::String::Self *)v17);
  if ( v17[0] == 0xFF && (v19 & 1) != 0 )
    return (char *)gameswf::free_internal(v18);
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASString::toLowerCase  (binary VA: 0x1143a80)
// Original: gameswf::ASString::toLowerCase
// ----------------------------------------------------------------------------
char * gameswf::ASString::toLowerCase(int a1)
{
  const gameswf::String::Self ***v1;
  int v2;
  char *v3;
  char *result;
  int v5;
  union {
    alignas(16) uint8_t _g4_raw[20];
    uint8_t _m0[8];
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s1;
    struct { uint8_t _p[19]; char _m; } _s2;
  } _g4_u0;
  uint8_t (&v6)[8] = _g4_u0._m0;
  gameswf::Self *&v7 = _g4_u0._s1._m;
  char &v8 = _g4_u0._s2._m;
  int *v9;

  v9 = &a1;
  v1 = (const gameswf::String::Self ***)a1;
  v2 = *(uint32_t *)(a1 + 8);
  if ( *(uint8_t *)v2 == 3 || *(uint8_t *)v2 == 4 )
  {
    v3 = *(char **)(v2 + 4);
  }
  else
  {
    v3 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
    {
      byte_20D6378 = 1;
      v5 = dword_20D6388 | 0x7FFFFF;
      byte_20D6379 = 0;
      dword_20D6388 = v5;
      BYTE2(dword_20D6388) = BYTE2(v5) & 0x7F;
      HIBYTE(dword_20D6388) = HIBYTE(v5) | 1;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
    }
  }
  gameswf::String::toLowerUTF8((gameswf::String::Self *)v6, (int)(uintptr_t)(v3));
  result = gameswf::ASValue::setString(*v1, (const gameswf::String::Self *)v6);
  if ( v6[0] == 0xFF && (v8 & 1) != 0 )
    return (char *)gameswf::free_internal(v7);
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASString::toUpperCase  (binary VA: 0x1143bb0)
// Original: gameswf::ASString::toUpperCase
// ----------------------------------------------------------------------------
char * gameswf::ASString::toUpperCase(int a1)
{
  const gameswf::String::Self ***v1;
  int v2;
  char *v3;
  char *result;
  int v5;
  union {
    alignas(16) uint8_t _g4_raw[20];
    uint8_t _m0[8];
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s1;
    struct { uint8_t _p[19]; char _m; } _s2;
  } _g4_u0;
  uint8_t (&v6)[8] = _g4_u0._m0;
  gameswf::Self *&v7 = _g4_u0._s1._m;
  char &v8 = _g4_u0._s2._m;
  int *v9;

  v9 = &a1;
  v1 = (const gameswf::String::Self ***)a1;
  v2 = *(uint32_t *)(a1 + 8);
  if ( *(uint8_t *)v2 == 3 || *(uint8_t *)v2 == 4 )
  {
    v3 = *(char **)(v2 + 4);
  }
  else
  {
    v3 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
    {
      byte_20D6378 = 1;
      v5 = dword_20D6388 | 0x7FFFFF;
      byte_20D6379 = 0;
      dword_20D6388 = v5;
      BYTE2(dword_20D6388) = BYTE2(v5) & 0x7F;
      HIBYTE(dword_20D6388) = HIBYTE(v5) | 1;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
    }
  }
  gameswf::String::toUpperUTF8((gameswf::String::Self *)v6, (int)(uintptr_t)(v3));
  result = gameswf::ASValue::setString(*v1, (const gameswf::String::Self *)v6);
  if ( v6[0] == 0xFF && (v8 & 1) != 0 )
    return (char *)gameswf::free_internal(v7);
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASString::charAt  (binary VA: 0x1143ce0)
// Original: gameswf::ASString::charAt
// ----------------------------------------------------------------------------
char * gameswf::ASString::charAt(int a1)
{
  int v1;
  char *v2;
  char *result;
  char *v4;
  gameswf::String::Self *v5;
  const char *v6;
  int v7;
  int v8;
  alignas(4) uint16_t v9[2];
  struct alignas(4) {
    gameswf::Self *v10[4];
    int16_t v11;
    char v12;
    char v13;
  } s_v10;

  v1 = *(uint32_t *)(a1 + 8);
  if ( *(uint8_t *)v1 == 3 || *(uint8_t *)v1 == 4 )
  {
    v2 = *(char **)(v1 + 4);
  }
  else
  {
    v2 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
    {
      byte_20D6378 = 1;
      v7 = dword_20D6388 | 0x7FFFFF;
      byte_20D6379 = 0;
      dword_20D6388 = v7;
      BYTE2(dword_20D6388) = BYTE2(v7) & 0x7F;
      HIBYTE(dword_20D6388) = HIBYTE(v7) | 1;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
    }
  }
  result = (char *)gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v4 = result;
  if ( (int)(uintptr_t)(result) >= 0 )
  {
    if ( *v2 == -1 )
    {
      v5 = *((gameswf::String::Self **)v2 + 3);
      v6 = (const char *)(*((uint32_t *)v2 + 1) - 1);
    }
    else
    {
      v5 = (gameswf::String::Self *)(v2 + 1);
      v6 = (const char *)(*v2 - 1);
    }
    v8 = (int)(uintptr_t)(v4);
    result = (char *)gameswf::String::charCountUTF8(v5, v6);
    if ( v8 < (int)(uintptr_t)(result) )
    {
      v9[0] = gameswf::String::charAtUTF8((gameswf::String::Self *)v2, v8);
      v9[1] = 0;
      LOWORD(s_v10.v10[0]) = 1;
      gameswf::String::encodeUTF8FromWchar(s_v10.v10, (gameswf::String::Self *)v9);
      s_v10.v11 = -1;
      s_v10.v12 = 127;
      s_v10.v13 |= 1u;
      result = gameswf::ASValue::setString(*(const gameswf::String::Self ***)a1, (const gameswf::String::Self *)&s_v10);
      if ( LOBYTE(s_v10.v10[0]) == 0xFF && (s_v10.v13 & 1) != 0 )
        return (char *)gameswf::free_internal(s_v10.v10[3]);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASString::toString  (binary VA: 0x1143eb0)
// Original: gameswf::ASString::toString
// ----------------------------------------------------------------------------
char * gameswf::ASString::toString(int a1)
{
  int v1;
  const gameswf::String::Self *v2;
  int v4;

  v1 = *(uint32_t *)(a1 + 8);
  if ( *(uint8_t *)v1 == 3 || *(uint8_t *)v1 == 4 )
  {
    v2 = *(const gameswf::String::Self **)(v1 + 4);
  }
  else
  {
    v2 = (const gameswf::String::Self *)&byte_20D6378;
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
    {
      byte_20D6378 = 1;
      v4 = dword_20D6388 | 0x7FFFFF;
      byte_20D6379 = 0;
      dword_20D6388 = v4;
      BYTE2(dword_20D6388) = BYTE2(v4) & 0x7F;
      HIBYTE(dword_20D6388) = HIBYTE(v4) | 1;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
    }
  }
  return gameswf::ASValue::setString(*(const gameswf::String::Self ***)a1, v2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASString::length  (binary VA: 0x1143f90)
// Original: gameswf::ASString::length
// ----------------------------------------------------------------------------
int gameswf::ASString::length(int a1)
{
  int v1;
  char *v2;
  char v3;
  gameswf::String::Self *v4;
  const char *v5;
  double v6; // xmm0_8
  int v8;
  int v9;

  v1 = *(uint32_t *)(a1 + 8);
  if ( *(uint8_t *)v1 != 3 && *(uint8_t *)v1 != 4 )
  {
    v2 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
    {
      byte_20D6378 = 1;
      v8 = dword_20D6388 | 0x7FFFFF;
      byte_20D6379 = 0;
      dword_20D6388 = v8;
      BYTE2(dword_20D6388) = BYTE2(v8) & 0x7F;
      HIBYTE(dword_20D6388) = HIBYTE(v8) | 1;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
    }
    v3 = byte_20D6378;
    if ( byte_20D6378 != -1 )
      goto LABEL_5;
LABEL_10:
    v9 = *((uint32_t *)v2 + 1);
    v4 = *((gameswf::String::Self **)v2 + 3);
    v5 = (const char *)(v9 - 1);
    goto LABEL_6;
  }
  v2 = *(char **)(v1 + 4);
  v3 = *v2;
  if ( *v2 == -1 )
    goto LABEL_10;
LABEL_5:
  v4 = (gameswf::String::Self *)(v2 + 1);
  v5 = (const char *)(v3 - 1);
LABEL_6:
  v6 = (double)gameswf::String::charCountUTF8(v4, v5);
  return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, v6);
}


