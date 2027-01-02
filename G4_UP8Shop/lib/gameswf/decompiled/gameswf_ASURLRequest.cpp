#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_ASURLRequest.h"

// ----------------------------------------------------------------------------
// Function: gameswf::ASURLRequest::newOp  (binary VA: 0x1191a60)
// Original: gameswf::ASURLRequest::newOp
// ----------------------------------------------------------------------------
int gameswf::ASURLRequest::newOp(gameswf::ASURLRequest::Self *self)
{
  int v1;
  int v2;

  v1 = opNew(0x3Cu);
  gameswf::ASObject::ConstructLegacy((gameswf::ASObject::Self *)v1, self);
  *(uint8_t *)(v1 + 40) = 1;
  *(uint32_t *)v1 = ((uint32_t)(uintptr_t)&off_2091A88);
  v2 = *(uint32_t *)(v1 + 56) | 0x7FFFFF;
  *(uint8_t *)(v1 + 41) = 0;
  *(uint32_t *)(v1 + 56) = v2;
  *(uint8_t *)(v1 + 58) = BYTE2(v2) & 0x7F;
  *(uint8_t *)(v1 + 59) = HIBYTE(v2) | 1;
  return v1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASURLRequest::getStandardMember  (binary VA: 0x1191ae0)
// Original: gameswf::ASURLRequest::getStandardMember
// ----------------------------------------------------------------------------
int gameswf::ASURLRequest::getStandardMember(int a1, int a2, const gameswf::String::Self **a3)
{
  int result;

  result = 0;
  if ( a2 == 15 )
  {
    gameswf::ASValue::setString(a3, (const gameswf::String::Self *)(a1 + 40));
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASURLRequest::setStandardMember  (binary VA: 0x1191b30)
// Original: gameswf::ASURLRequest::setStandardMember
// ----------------------------------------------------------------------------
int gameswf::ASURLRequest::setStandardMember(uint32_t *a1, int a2, int a3)
{
  int result;
  char *v4;
  int v5;
  gameswf::Self *v6;
  char *v7;
  gameswf::Self *v8;
  int v9;
  char *v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;

  result = 0;
  if ( a2 == 15 )
  {
    if ( *(uint8_t *)a3 == 3 || *(uint8_t *)a3 == 4 )
    {
      v4 = *(char **)(a3 + 4);
    }
    else
    {
      v4 = (char *)(&byte_20D6378);
      if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
      {
        byte_20D6378 = 1;
        v14 = dword_20D6388 | 0x7FFFFF;
        byte_20D6379 = 0;
        dword_20D6388 = v14;
        BYTE2(dword_20D6388) = BYTE2(v14) & 0x7F;
        HIBYTE(dword_20D6388) = HIBYTE(v14) | 1;
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
        __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
      }
    }
    result = 1;
    if ( a1 + 10 != (uint32_t *)v4 )
    {
      if ( *v4 == -1 )
        v5 = *((uint32_t *)v4 + 1) - 1;
      else
        v5 = *v4 - 1;
      gameswf::String::resize((gameswf::String::Self *)(a1 + 10), v5);
      v6 = (gameswf::Self *)(v4 + 1);
      if ( *v4 == -1 )
        v6 = *((gameswf::Self **)v4 + 3);
      LOBYTE(v7) = *((uint8_t *)a1 + 40);
      if ( (uint8_t)(uintptr_t)v7 == 0xFF )
      {
        v7 = (char *)a1[11];
        v8 = (gameswf::Self *)a1[13];
      }
      else
      {
        v7 = (char *)(char)(uintptr_t)v7;
        v8 = (gameswf::Self *)((char *)a1 + 41);
      }
      gameswf::Strcpy_s(v8, v7, v6);
      v15 = *((uint32_t *)v4 + 4);
      if ( (uint8_t *)(v15 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
      {
        if ( *v4 == -1 )
        {
          v10 = *((char **)v4 + 3);
          v11 = *((uint32_t *)v4 + 1) - 1;
        }
        else
        {
          v10 = v4 + 1;
          v11 = *v4 - 1;
        }
        v9 = 5381;
        if ( v11 > 0 )
        {
          do
          {
            --v11;
            v12 = 33 * v9;
            v13 = (uint8_t)v10[v11] + 32;
            if ( (uint8_t)(v10[v11] - 65) > 0x19u )
              v13 = (uint8_t)v10[v11];
            v9 = v12 ^ v13;
          }
          while ( v11 != 0 );
          v9 = v9 << 9 >> 9;
        }
        *((uint32_t *)v4 + 4) = v9 & 0x7FFFFF | v15 & 0xFF800000;
      }
      else
      {
        v9 = v15 << 9 >> 9;
      }
      a1[14] = v9 & 0x7FFFFF | a1[14] & 0xFF800000;
      return 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASURLRequest::init  (binary VA: 0x1191d60)
// Original: gameswf::ASURLRequest::init
// ----------------------------------------------------------------------------
int gameswf::ASURLRequest::init(int a1)
{
  uint32_t *v1;
  int v2;
  int v3;
  gameswf::Self *v4;
  char *v5;
  gameswf::Self *v6;
  int v7;
  unsigned int v8;
  int result;
  int v10;
  char *v11;
  gameswf::Self *v12;
  gameswf::Self *v13;
  int v14;
  gameswf::Self *v15;
  int v16;
  int v17;
  int v18;
  int v19;
  char *v20;
  int v21;
  int v22;
  int v23;
  uint32_t *v24;
  int v25;
  uint32_t *v26;
  char *v27;
  char v28;
  struct alignas(4) LocalString {
    char tag;
    uint8_t sso[3];
    char *len;
    uint32_t cap;
    gameswf::Self *heap;
    unsigned int flags;
  };
  LocalString v29_str;

  v1 = *(uint32_t **)(a1 + 4);
  if ( v1 != nullptr && (*(uint8_t (**)(uint32_t, int))(*v1 + 8))(*(uint32_t *)(a1 + 4), 62) == 0 )
    v1 = nullptr;
  if ( *(int *)(a1 + 16) <= 0 )
  {
    v29_str.tag = 1;
    v29_str.sso[0] = 0;
    LOWORD(v29_str.flags) = -1;
    v28 = 1;
    BYTE2(v29_str.flags) = 127;
    HIBYTE(v29_str.flags) |= 1u;
  }
  else
  {
    v2 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
    if ( *(uint8_t *)v2 == 3 || *(uint8_t *)v2 == 4 )
    {
      v27 = *(char **)(v2 + 4);
    }
    else
    {
      v27 = (char *)(&byte_20D6378);
      if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
      {
        byte_20D6378 = 1;
        v23 = dword_20D6388 | 0x7FFFFF;
        byte_20D6379 = 0;
        dword_20D6388 = v23;
        BYTE2(dword_20D6388) = BYTE2(v23) & 0x7F;
        HIBYTE(dword_20D6388) = HIBYTE(v23) | 1;
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
        __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
      }
    }
    v29_str.tag = 1;
    v29_str.sso[0] = 0;
    if ( *v27 == -1 )
      v3 = *((uint32_t *)v27 + 1) - 1;
    else
      v3 = *v27 - 1;
    gameswf::String::resize((gameswf::String::Self *)&v29_str, v3);
    v4 = (gameswf::Self *)(v27 + 1);
    if ( *v27 == -1 )
      v4 = *((gameswf::Self **)v27 + 3);
    if ( v29_str.tag == -1 )
    {
      v5 = v29_str.len;
      v6 = v29_str.heap;
    }
    else
    {
      v5 = (char *)v29_str.tag;
      v6 = (gameswf::Self *)v29_str.sso;
    }
    gameswf::Strcpy_s(v6, v5, v4);
    v25 = *((uint32_t *)v27 + 4);
    if ( (uint8_t *)(v25 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
    {
      if ( *v27 == -1 )
      {
        v20 = *((char **)v27 + 3);
        v19 = *((uint32_t *)v27 + 1) - 1;
      }
      else
      {
        v19 = *v27 - 1;
        v20 = v27 + 1;
      }
      v7 = 5381;
      if ( v19 > 0 )
      {
        v24 = v1;
        do
        {
          --v19;
          v21 = 33 * v7;
          v22 = (uint8_t)v20[v19] + 32;
          if ( (uint8_t)(v20[v19] - 65) > 0x19u )
            v22 = (uint8_t)v20[v19];
          v7 = v21 ^ v22;
        }
        while ( v19 != 0 );
        v1 = v24;
        v7 = v7 << 9 >> 9;
      }
      *((uint32_t *)v27 + 4) = v7 & 0x7FFFFF | v25 & 0xFF800000;
    }
    else
    {
      v7 = v25 << 9 >> 9;
    }
    v8 = v7 & 0x7FFFFF | v29_str.flags & 0xFF800000;
    LOWORD(v29_str.flags) = v7;
    BYTE2(v29_str.flags) = BYTE2(v8) & 0x7F;
    HIBYTE(v29_str.flags) = HIBYTE(v8) | 1;
    v28 = v29_str.tag;
  }
  result = (int)(uintptr_t)(v1 + 10);
  if ( v1 + 10 != (uint32_t *)&v29_str )
  {
    if ( v28 == -1 )
      v10 = (int)(uintptr_t)(v29_str.len - 1);
    else
      v10 = v28 - 1;
    gameswf::String::resize((gameswf::String::Self *)(v1 + 10), v10);
    LOBYTE(v11) = *((uint8_t *)v1 + 40);
    v12 = (gameswf::Self *)v29_str.sso;
    if ( v29_str.tag == -1 )
      v12 = v29_str.heap;
    if ( (uint8_t)(uintptr_t)v11 == 0xFF )
    {
      v11 = (char *)v1[11];
      v13 = (gameswf::Self *)v1[13];
    }
    else
    {
      v11 = (char *)(char)(uintptr_t)v11;
      v13 = (gameswf::Self *)((char *)v1 + 41);
    }
    gameswf::Strcpy_s(v13, v11, v12);
    if ( (uint8_t *)(v29_str.flags & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
    {
      v28 = v29_str.tag;
      if ( v29_str.tag == -1 )
      {
        v15 = v29_str.heap;
        v16 = (int)(uintptr_t)(v29_str.len - 1);
      }
      else
      {
        v15 = (gameswf::Self *)v29_str.sso;
        v16 = v29_str.tag - 1;
      }
      v14 = 5381;
      if ( v16 > 0 )
      {
        v26 = v1;
        do
        {
          --v16;
          v17 = 33 * v14;
          v18 = *((uint8_t *)v15 + v16) + 32;
          if ( (uint8_t)(*((uint8_t *)v15 + v16) - 65) > 0x19u )
            v18 = *((uint8_t *)v15 + v16);
          v14 = v17 ^ v18;
        }
        while ( v16 != 0 );
        v1 = v26;
        v14 = v14 << 9 >> 9;
      }
      v29_str.flags = v14 & 0x7FFFFF | v29_str.flags & 0xFF800000;
    }
    else
    {
      v28 = v29_str.tag;
      v14 = (int)(v29_str.flags << 9) >> 9;
    }
    result = v14 & 0x7FFFFF;
    v1[14] = result | v1[14] & 0xFF800000;
  }
  if ( v28 == -1 && (v29_str.flags & 0x1000000) != 0 )
    return gameswf::free_internal(v29_str.heap);
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASURLRequest::is  (binary VA: 0x11926b0)
// Original: gameswf::ASURLRequest::is
// ----------------------------------------------------------------------------
bool gameswf::ASURLRequest::is(gameswf::ASURLRequest::Self *self, int a2)
{
  bool result;

  result = true;
  if ( a2 != 62 )
    return a2 == 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASURLRequest::Destroy  (binary VA: 0x11926d0)
// Original: gameswf::ASURLRequest::~ASURLRequest
// ----------------------------------------------------------------------------
void gameswf::ASURLRequest::Destroy(gameswf::ASURLRequest::Self *self)
{
  bool v1;

  v1 = *((uint8_t *)self + 40) == 0xFF;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2091A88);
  if ( v1 && (*((uint8_t *)self + 59) & 1) != 0 )
    gameswf::free_internal(*((gameswf::Self **)self + 13));
  gameswf::ASObject::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASURLRequest::Destroy_ea1192740  (binary VA: 0x1192740)
// Original: gameswf::ASURLRequest::~ASURLRequest
// ----------------------------------------------------------------------------
void gameswf::ASURLRequest::Destroy_ea1192740(gameswf::ASURLRequest::Self *self)
{
  bool v1;

  v1 = *((uint8_t *)self + 40) == 0xFF;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2091A88);
  if ( v1 && (*((uint8_t *)self + 59) & 1) != 0 )
    gameswf::free_internal(*((gameswf::Self **)self + 13));
  gameswf::ASObject::Destroy(self);
  opDelete(self);
}


