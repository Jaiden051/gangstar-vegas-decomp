#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_ASNumber.h"
extern "C" void g4r_113bae0(void);

// ----------------------------------------------------------------------------
// Function: gameswf::ASNumber::parseFloat  (binary VA: 0x113b9b0)
// Original: gameswf::ASNumber::parseFloat
// ----------------------------------------------------------------------------
int gameswf::ASNumber::parseFloat(int a1)
{
  gameswf::ASValue::Self *v1;
  long double nan_val; // fst7
  int v4;
  char *v5;
  double *v6;
  int v7;
  const char *lpdso_handle_4;
  double v9[2];

  if ( *(uint32_t *)(a1 + 16) != 1 )
    goto LABEL_2;
  v4 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v4 == 3 || *(uint8_t *)v4 == 4 )
  {
    v5 = *(char **)(v4 + 4);
    if ( *v5 != -1 )
    {
LABEL_8:
      v6 = (double *)(v5 + 1);
      goto LABEL_9;
    }
  }
  else
  {
    v5 = (char *)(&byte_20D6378);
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
    if ( byte_20D6378 != -1 )
      goto LABEL_8;
  }
  v6 = *((double **)v5 + 3);
LABEL_9:
  if ( (uint8_t)gameswf::ASString::toNumber((gameswf::ASString::Self *)v9, v6, lpdso_handle_4) != 0 )
    return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, v9[0]);
LABEL_2:
  v1 = *(gameswf::ASValue::Self **)a1;
  nan_val = gameswf::getNAN();
  return gameswf::ASValue::setDouble(v1, nan_val);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASNumber::parseInt  (binary VA: 0x113bae0)
// Original: gameswf::ASNumber::parseInt
// ----------------------------------------------------------------------------
int gameswf::ASNumber::parseInt(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_113bae0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASNumber::isNaN  (binary VA: 0x113bc30)
// Original: gameswf::ASNumber::isNaN
// ----------------------------------------------------------------------------
int gameswf::ASNumber::isNaN(int a1)
{
  if ( *(uint32_t *)(a1 + 16) != 1 )
    return gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)a1, 1);
  gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  return gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)a1, 0);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASNumber::init  (binary VA: 0x113bcb0)
// Original: gameswf::ASNumber::init
// ----------------------------------------------------------------------------
int gameswf::ASNumber::init(int a1)
{
  long double v2; // fst7

  if ( *(uint32_t *)(a1 + 16) != 1 )
    return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, 0.0);
  v2 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, v2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASNumber::ctor  (binary VA: 0x113bd30)
// Original: gameswf::ASNumber::ctor
// ----------------------------------------------------------------------------
int gameswf::ASNumber::ctor(int a1)
{
  return gameswf::ASNumber::init(a1);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASNumber::toString  (binary VA: 0x113bd60)
// Original: gameswf::ASNumber::toString
// ----------------------------------------------------------------------------
char * gameswf::ASNumber::toString(int a1)
{
  int v1;
  unsigned int v2;
  size_t v3;
  int v4;
  char *v5;
  gameswf::Self *v6;
  int v7;
  gameswf::Self *v8;
  char *v9;
  gameswf::Self *v10;
  int v11;
  int v12;
  int v13;
  char v14;
  char *v15;
  gameswf::Self *v16;
  gameswf::Self *v17;
  int v18;
  gameswf::Self *v19;
  char *v20;
  gameswf::Self *v21;
  gameswf::Self *v22;
  int v23;
  int v24;
  int v25;
  char *result;
  gameswf::Self *v27;
  int v28;
  int v29;
  int v30;
  int v31;
  int v32;
  int v33;
  char v34;
  char *v35;
  double v36;
  char v37;
  struct alignas(4) LocalString1 {
    int16_t tag_and_b1;
    uint16_t sso_pad;
    char *len;
    uint32_t cap;
    gameswf::Self *heap;
    unsigned int flags;
  };
  struct alignas(4) LocalString2 {
    char tag;
    uint8_t sso[3];
    char *len;
    uint32_t cap;
    gameswf::Self *heap;
    unsigned int flags;
  };
  LocalString1 v38_str;
  LocalString2 v42_str;
  LocalString2 s_str;
  alignas(4) char s_buf[50];

  v36 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)*(uint32_t *)(a1 + 8));
  if ( *(int *)(a1 + 16) <= 0 )
  {
    snprintf(s_buf, 0x32u, "%.14g", v36);
    return (char *)gameswf::ASValue::setString(*(gameswf::ASValue::Self **)a1, s_buf);
  }
  else
  {
    v38_str.tag_and_b1 = 1;
    LOWORD(v38_str.flags) = -1;
    BYTE2(v38_str.flags) = 127;
    HIBYTE(v38_str.flags) |= 1u;
    v31 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
    if ( (unsigned int)(v31 - 2) <= 0x22 )
    {
      v33 = (int)v36;
      do
      {
        s_str.tag = 1;
        s_str.sso[0] = 0;
        v12 = v33 % v31;
        v32 = v33 / v31;
        v33 /= v31;
        s_str.flags |= 0x7FFFFFu;
        v13 = HIWORD(s_str.flags) & 0x7F;
        LOBYTE(v12) = byte_1CC4E80[v12];
        HIBYTE(s_str.flags) |= 1u;
        BYTE2(s_str.flags) = v13;
        v37 = v12;
        v14 = 1;
        if ( (uint8_t)v12 != 0 )
        {
          gameswf::String::resize((gameswf::String::Self *)&s_str, 1);
          if ( s_str.tag == -1 )
          {
            v15 = s_str.len;
            v16 = s_str.heap;
          }
          else
          {
            v15 = (char *)s_str.tag;
            v16 = (gameswf::Self *)s_str.sso;
          }
          gameswf::Strncpy_s(v16, v15, (unsigned int)(uintptr_t)(&v37), (char *)&dword_0 + 1);
          s_str.flags |= 0x7FFFFFu;
          v14 = s_str.tag;
        }
        v17 = (gameswf::Self *)((char *)&v38_str.tag_and_b1 + 1);
        if ( (uint8_t)v38_str.tag_and_b1 == 0xFF )
          v17 = v38_str.heap;
        v35 = (char *)v17;
        v42_str.tag = 1;
        v42_str.sso[0] = 0;
        if ( v14 == -1 )
          v18 = (int)(uintptr_t)(s_str.len - 1);
        else
          v18 = v14 - 1;
        gameswf::String::resize((gameswf::String::Self *)&v42_str, v18);
        v19 = (gameswf::Self *)s_str.sso;
        if ( s_str.tag == -1 )
          v19 = s_str.heap;
        if ( v42_str.tag == -1 )
        {
          v20 = v42_str.len;
          v21 = v42_str.heap;
        }
        else
        {
          v20 = (char *)v42_str.tag;
          v21 = (gameswf::Self *)v42_str.sso;
        }
        gameswf::Strcpy_s(v21, v20, v19);
        if ( (uint8_t *)(s_str.flags & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
        {
          if ( s_str.tag == -1 )
          {
            v22 = s_str.heap;
            v23 = (int)(uintptr_t)(s_str.len - 1);
          }
          else
          {
            v22 = (gameswf::Self *)s_str.sso;
            v23 = s_str.tag - 1;
          }
          v1 = 5381;
          if ( v23 > 0 )
          {
            do
            {
              --v23;
              v24 = 33 * v1;
              v25 = *((uint8_t *)v22 + v23) + 32;
              if ( (uint8_t)(*((uint8_t *)v22 + v23) - 65) > 0x19u )
                v25 = *((uint8_t *)v22 + v23);
              v1 = v24 ^ v25;
            }
            while ( v23 != 0 );
            v1 = v1 << 9 >> 9;
          }
          s_str.flags = v1 & 0x7FFFFF | s_str.flags & 0xFF800000;
        }
        else
        {
          v1 = (int)(s_str.flags << 9) >> 9;
        }
        v2 = v1 & 0x7FFFFF | v42_str.flags & 0xFF800000;
        LOWORD(v42_str.flags) = v1;
        HIBYTE(v42_str.flags) = HIBYTE(v2) | 1;
        BYTE2(v42_str.flags) = BYTE2(v2) & 0x7F;
        v3 = strlen(v35);
        v4 = v42_str.tag - 1;
        if ( v42_str.tag == -1 )
          v4 = (int)(uintptr_t)(v42_str.len - 1);
        gameswf::String::resize((gameswf::String::Self *)&v42_str, v4 + v3);
        if ( v42_str.tag == -1 )
        {
          v5 = v42_str.len;
          v6 = v42_str.heap;
        }
        else
        {
          v5 = (char *)v42_str.tag;
          v6 = (gameswf::Self *)v42_str.sso;
        }
        gameswf::Strcpy_s((gameswf::Self *)((char *)v6 + v4), v5, (gameswf::Self *)v35);
        v42_str.flags |= 0x7FFFFFu;
        if ( v42_str.tag == -1 )
          v7 = (int)(uintptr_t)(v42_str.len - 1);
        else
          v7 = v42_str.tag - 1;
        gameswf::String::resize((gameswf::String::Self *)&v38_str, v7);
        v8 = (gameswf::Self *)v42_str.sso;
        if ( v42_str.tag == -1 )
          v8 = v42_str.heap;
        if ( (uint8_t)v38_str.tag_and_b1 == 0xFF )
        {
          v9 = v38_str.len;
          v10 = v38_str.heap;
        }
        else
        {
          v9 = (char *)(char)v38_str.tag_and_b1;
          v10 = (gameswf::Self *)((char *)&v38_str.tag_and_b1 + 1);
        }
        gameswf::Strcpy_s(v10, v9, v8);
        if ( (uint8_t *)(v42_str.flags & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
        {
          v34 = v42_str.tag;
          if ( v42_str.tag == -1 )
          {
            v27 = v42_str.heap;
            v28 = (int)(uintptr_t)(v42_str.len - 1);
          }
          else
          {
            v27 = (gameswf::Self *)v42_str.sso;
            v28 = v42_str.tag - 1;
          }
          v11 = 5381;
          if ( v28 > 0 )
          {
            do
            {
              --v28;
              v29 = 33 * v11;
              v30 = *((uint8_t *)v27 + v28) + 32;
              if ( (uint8_t)(*((uint8_t *)v27 + v28) - 65) > 0x19u )
                v30 = *((uint8_t *)v27 + v28);
              v11 = v29 ^ v30;
            }
            while ( v28 != 0 );
            v11 = v11 << 9 >> 9;
          }
          v42_str.flags = v11 & 0x7FFFFF | v42_str.flags & 0xFF800000;
        }
        else
        {
          v34 = v42_str.tag;
          v11 = (int)(v42_str.flags << 9) >> 9;
        }
        v38_str.flags = v11 & 0x7FFFFF | v38_str.flags & 0xFF800000;
        if ( v34 == -1 && (v42_str.flags & 0x1000000) != 0 )
        {
          gameswf::free_internal(v42_str.heap);
          if ( s_str.tag == -1 )
          {
LABEL_55:
            if ( (s_str.flags & 0x1000000) != 0 )
              gameswf::free_internal(s_str.heap);
          }
        }
        else if ( s_str.tag == -1 )
        {
          goto LABEL_55;
        }
      }
      while ( v32 > 0 );
    }
    result = gameswf::ASValue::setString(*(const gameswf::String::Self ***)a1, (const gameswf::String::Self *)&v38_str);
    if ( (uint8_t)v38_str.tag_and_b1 == 0xFF && (v38_str.flags & 0x1000000) != 0 )
      return (char *)gameswf::free_internal(v38_str.heap);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASNumber::valueOf  (binary VA: 0x113c360)
// Original: gameswf::ASNumber::valueOf
// ----------------------------------------------------------------------------
void gameswf::ASNumber::valueOf()
{
  ;
}


