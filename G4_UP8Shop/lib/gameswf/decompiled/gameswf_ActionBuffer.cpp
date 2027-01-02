#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_ActionBuffer.h"
extern "C" void g4r_106cc00(void);

// ----------------------------------------------------------------------------
// Function: gameswf::ActionBuffer::Construct  (binary VA: 0x106cb70)
// Original: gameswf::ActionBuffer::ActionBuffer
// ----------------------------------------------------------------------------
gameswf::ActionBuffer::Self * gameswf::ActionBuffer::Construct(gameswf::ActionBuffer::Self *self)
{
  gameswf::MemBuf::Self *v1;
  gameswf::ActionBuffer::Self *result;

  v1 = (gameswf::MemBuf::Self *)opNew(0x24u);
  result = (gameswf::ActionBuffer::Self *)(gameswf::MemBuf::Construct(v1));
  *((uint32_t *)v1 + 4) = 0;
  *((uint32_t *)v1 + 5) = 0;
  *((uint32_t *)v1 + 6) = 0;
  *((uint32_t *)v1 + 7) = 0;
  *((uint32_t *)v1 + 8) = 0;
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v1);
  ++*((uint32_t *)v1 + 4);
  *((uint32_t *)self + 1) = -1;
  *((uint32_t *)self + 2) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ActionBuffer::read  (binary VA: 0x106cc00)
// Original: gameswf::ActionBuffer::read
// ----------------------------------------------------------------------------
gameswf::MemBuf::Self * gameswf::ActionBuffer::read(gameswf::MemBuf::Self ***self, gameswf::Stream::Self *a2)
{
  return (gameswf::MemBuf::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_106cc00)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ActionBuffer::enumerate  (binary VA: 0x106cfd0)
// Original: gameswf::ActionBuffer::enumerate
// ----------------------------------------------------------------------------
int gameswf::ActionBuffer::enumerate(gameswf::ActionBuffer::Self *self, gameswf::ASEnvironment::Self *a2)
{
  int v2;
  int v3;
  char *v4;
  gameswf::ASValue::Self *v5;
  int v7;
  int v8;
  union { int v9; int v10; int v11; };
  alignas(4) uint8_t v12[24];

  v12[0] = 0;
  v12[1] = 0;
  gameswf::ASValue::setObject((gameswf::ASValue::Self *)v12, nullptr);
  v2 = *((uint32_t *)self + 1);
  v8 = *((uint32_t *)self + 2);
  v3 = v2 + 1;
  if ( v2 + 1 <= v8 || *((uint32_t *)self + 3) != 0 )
  {
    v4 = *(char **)self;
  }
  else
  {
    v7 = v3 + (v3 >> 1);
    *((uint32_t *)self + 2) = v7;
    if ( v7 != 0 )
    {
      v11 = v2 + 1;
      if ( *(uint32_t *)self != 0 )
        v4 = (char *)gameswf::realloc_internal(*(gameswf::Self **)self, 12 * v7, 12 * v8);
      else
        v4 = (char *)gameswf::malloc_internal(12 * v7);
      *(uint32_t *)self = (uint32_t)(uintptr_t)(v4);
      v2 = *((uint32_t *)self + 1);
      v3 = v11;
    }
    else
    {
      if ( *(uint32_t *)self != 0 )
      {
        v10 = v2 + 1;
        gameswf::free_internal(*(gameswf::Self **)self);
        v2 = *((uint32_t *)self + 1);
        v3 = v10;
      }
      *(uint32_t *)self = 0;
      v4 = nullptr;
    }
  }
  v5 = (gameswf::ASValue::Self *)&v4[12 * v2];
  if ( v5 != nullptr )
  {
    *(uint8_t *)v5 = 0;
    *((uint8_t *)v5 + 1) = 0;
    v9 = v3;
    gameswf::ASValue::opAssign(v5, (const gameswf::ASValue::Self *)v12);
    v3 = v9;
  }
  *((uint32_t *)self + 1) = v3;
  if ( a2 != nullptr )
    G4_VCALL<void>(a2, 68, self);
  return gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v12);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ActionBuffer::opAssign  (binary VA: 0x106d170)
// Original: gameswf::ActionBuffer::operator=
// ----------------------------------------------------------------------------
gameswf::MemBuf::Self * gameswf::ActionBuffer::opAssign(gameswf::MemBuf::Self **self, gameswf::MemBuf::Self **a2)
{
  gameswf::MemBuf::Self *v2;
  gameswf::MemBuf::Self *v3;
  int v5;
  int v6;
  uint32_t *v7;
  int v8;
  gameswf::Self *v9;
  gameswf::MemBuf::Self *result;
  gameswf::MemBuf::Self *v11;

  v2 = *a2;
  v3 = *self;
  if ( *a2 != *self )
  {
    if ( v3 != nullptr && (*((uint32_t *)v3 + 4))-- == 1 )
    {
      v5 = *((uint32_t *)v3 + 6);
      if ( v5 < 0 )
      {
        v6 = 4 * v5;
        v11 = v2;
        do
        {
          v7 = (uint32_t *)(*((uint32_t *)v3 + 5) + v6);
          if ( v7 != nullptr )
            *v7 = 0;
          v6 += 4;
          ++v5;
        }
        while ( v5 != 0 );
        v2 = v11;
      }
      v8 = *((uint32_t *)v3 + 8);
      *((uint32_t *)v3 + 6) = 0;
      if ( v8 == 0 )
      {
        v9 = *((gameswf::Self **)v3 + 5);
        *((uint32_t *)v3 + 7) = 0;
        if ( v9 != nullptr )
          gameswf::free_internal(v9);
        *((uint32_t *)v3 + 5) = 0;
      }
      gameswf::MemBuf::Destroy(v3);
      gameswf::free_internal(v3);
    }
    *self = v2;
    if ( v2 != nullptr )
      ++*((uint32_t *)v2 + 4);
  }
  *(self + 1) = a2[1];
  result = a2[2];
  *(self + 2) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ActionBuffer::execute  (binary VA: 0x106d270)
// Original: gameswf::ActionBuffer::execute
// ----------------------------------------------------------------------------
void gameswf::ActionBuffer::execute()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ActionBuffer::execute_ea106d280  (binary VA: 0x106d280)
// Original: gameswf::ActionBuffer::execute
// ----------------------------------------------------------------------------
gameswf::Self * gameswf::ActionBuffer::execute_ea106d280()
{
  int v0;
  gameswf::Self **v1;
  int v2;
  gameswf::RefCounted::Self *v3;
  gameswf::Self *result;
  int v5;
  uint32_t *v6;
  gameswf::Self **v7;
  alignas(16) gameswf::Self *v8;
  int v9;
  int v10;
  gameswf::Self *v11;

  v8 = nullptr;
  v9 = 0;
  v10 = 0;
  v11 = nullptr;
  gameswf::ActionBuffer::execute();
  v0 = v9;
  v1 = &v8;
  if ( v9 <= 0 )
  {
    if ( v9 < 0 )
    {
      v5 = 8 * v9;
      do
      {
        v6 = (uint32_t *)((char *)v8 + v5);
        if ( (gameswf::Self *)((char *)v8 + v5) != nullptr )
        {
          *v6 = 0;
          v6[1] = 0;
        }
        v5 += 8;
        ++v0;
      }
      while ( v0 != 0 );
    }
  }
  else
  {
    v2 = 0;
    do
    {
      v3 = *((gameswf::RefCounted::Self **)*v1 + 2 * v2);
      if ( v3 != nullptr )
      {
        v7 = v1;
        gameswf::RefCounted::dropRef(v3);
        v1 = v7;
      }
      ++v2;
    }
    while ( v2 != v0 );
  }
  result = v11;
  v9 = 0;
  if ( v11 == nullptr )
  {
    result = v8;
    v10 = 0;
    if ( v8 != nullptr )
      return (gameswf::Self *)gameswf::free_internal(v8);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ActionBuffer::process_decl_dict  (binary VA: 0x106d730)
// Original: gameswf::ActionBuffer::process_decl_dict
// ----------------------------------------------------------------------------
gameswf::ActionBuffer::Self * gameswf::ActionBuffer::process_decl_dict(char **self, char *a2, int a3, gameswf::Player::Self *a4)
{
  gameswf::ActionBuffer::Self *result;
  int v5;
  char *v6;
  int v7;
  uint32_t *v8;
  char *v9;
  char *v10;
  int v11;
  int v12;
  const char *v13;
  gameswf::Self *v14;
  int v15;
  int v16;
  gameswf::Self *v17;
  int v18;
  int v19;
  gameswf::Self *v20;
  void *v21;
  const char *v22;
  size_t v23;
  gameswf::ActionBuffer::Self **v24;
  int v25;
  gameswf::ActionBuffer::Self **v26;
  int v27;
  gameswf::Self *v28;
  int v29;
  gameswf::PermanentStringCache::Self *v30;
  int v31;
  int v32;
  int v33;
  char *v34;
  struct alignas(4) LocalString1 {
    char tag;
    char sso[7];
    const char *cap;
    gameswf::Self *heap;
    int16_t hash_lo;
    char hash_b2;
    char flags;
  };
  struct alignas(4) LocalString2 {
    char tag;
    char sso[11];
    gameswf::Self *heap;
    int16_t hash_lo;
    char hash_b2;
    char flags;
  };
  LocalString1 v35_str;
  LocalString2 v42_str;

  result = (gameswf::ActionBuffer::Self *)self;
  v5 = a3;
  v34 = *self;
  v6 = *(self + 1);
  if ( v6 != a2 )
  {
    if ( v6 != (char *)-1 )
      return (gameswf::ActionBuffer::Self *)gameswf::logError(
                                        (gameswf::Self *)"error: process_decl_dict(%d, %d): decl_dict was already processed at %d\n",
                                        a2,
                                        a3,
                                        *(self + 1));
    *(self + 1) = a2;
    v33 = *(uint16_t *)&a2[*((uint32_t *)v34 + 2) + 3];
    v7 = *((uint32_t *)v34 + 6);
    if ( *(uint16_t *)&a2[*((uint32_t *)v34 + 2) + 3] != 0 )
    {
      v32 = *((uint32_t *)v34 + 7);
      if ( v33 > v32 && *((uint32_t *)v34 + 8) == 0 )
      {
        v19 = v33 + (v33 >> 1);
        *((uint32_t *)v34 + 7) = v19;
        if ( v19 != 0 )
        {
          if ( *((uint32_t *)v34 + 5) != 0 )
            v21 = gameswf::realloc_internal(*((gameswf::Self **)v34 + 5), 4 * v19, 4 * v32);
          else
            v21 = (void *)gameswf::malloc_internal(4 * v19);
          *((uint32_t *)v34 + 5) = (uint32_t)(uintptr_t)(v21);
          v5 = a3;
        }
        else
        {
          v20 = *((gameswf::Self **)v34 + 5);
          if ( v20 != nullptr )
          {
            gameswf::free_internal(v20);
            v5 = a3;
          }
          *((uint32_t *)v34 + 5) = 0;
        }
      }
    }
    result = (gameswf::ActionBuffer::Self *)(4 * v7);
    if ( v33 > v7 )
    {
      v29 = v5;
      do
      {
        v8 = (uint32_t *)((char *)result + *((uint32_t *)v34 + 5));
        if ( v8 != nullptr )
          *v8 = 0;
        ++v7;
        result = (gameswf::ActionBuffer::Self *)((char *)result + 4);
      }
      while ( v7 != v33 );
      v5 = v29;
    }
    *((uint32_t *)v34 + 6) = v33;
    if ( v33 > 0 )
    {
      v31 = 0;
      v9 = a2 + 2;
      v10 = (char *)v5;
      v30 = (gameswf::PermanentStringCache::Self *)((gameswf::Player::Self *)((char *)a4 + 48));
      v11 = *((uint32_t *)v34 + 2);
      do
      {
        v35_str.tag = 1;
        v35_str.sso[0] = 0;
        v12 = *((uint32_t *)v34 + 5) + 4 * v31;
        v13 = &v9[v11 + 3];
        if ( v13 != nullptr )
        {
          v25 = *((uint32_t *)v34 + 5) + 4 * v31;
          v28 = (gameswf::Self *)v13;
          v23 = strlen(v13);
          gameswf::String::resize((gameswf::String::Self *)&v35_str, v23);
          v14 = (gameswf::Self *)v35_str.sso;
          if ( v35_str.tag == -1 )
            v14 = v35_str.heap;
          gameswf::Strcpy_s(v14, (char *)(v23 + 1), v28);
          v12 = v25;
        }
        v26 = (gameswf::ActionBuffer::Self **)v12;
        v35_str.hash_lo = -1;
        v35_str.hash_b2 = 127;
        v35_str.flags |= 1u;
        result = (gameswf::ActionBuffer::Self *)gameswf::PermanentStringCache::get(v30, (const gameswf::String::Self *)&v35_str);
        *v26 = result;
        if ( v35_str.tag == -1 && (v35_str.flags & 1) != 0 )
        {
          v22 = v35_str.cap;
          result = (gameswf::ActionBuffer::Self *)gameswf::free_internal(v35_str.heap);
        }
        v11 = *((uint32_t *)v34 + 2);
        if ( v9[v11 + 3] != 0 )
        {
          if ( (int)(uintptr_t)(v10) <= (int)(uintptr_t)(v9) )
          {
LABEL_26:
            result = (gameswf::ActionBuffer::Self *)gameswf::logError(
                                                (gameswf::Self *)"error: action buffer dict length exceeded\n",
                                                v22);
            if ( v33 > v31 )
            {
              v15 = 4 * v31;
              v16 = v31;
              do
              {
                v42_str.tag = 1;
                v42_str.sso[0] = 0;
                v27 = v16;
                v24 = (gameswf::ActionBuffer::Self **)(v15 + *((uint32_t *)v34 + 5));
                gameswf::String::resize((gameswf::String::Self *)&v42_str, 9);
                v17 = (gameswf::Self *)v42_str.sso;
                if ( v42_str.tag == -1 )
                  v17 = v42_str.heap;
                gameswf::Strcpy_s(v17, &byte_9[1], (gameswf::Self *)"<invalid>");
                v42_str.hash_lo = -1;
                v42_str.hash_b2 = 127;
                v42_str.flags |= 1u;
                result = (gameswf::ActionBuffer::Self *)gameswf::PermanentStringCache::get(v30, (const gameswf::String::Self *)&v42_str);
                *v24 = result;
                v18 = v27;
                if ( v42_str.tag == -1 && (v42_str.flags & 1) != 0 )
                {
                  result = (gameswf::ActionBuffer::Self *)gameswf::free_internal(v42_str.heap);
                  v18 = v27;
                }
                v16 = v18 + 1;
                v15 += 4;
              }
              while ( v16 != v33 );
            }
            return result;
          }
          while ( 1 )
          {
            ++v9;
            if ( v9[v11 + 3] == 0 )
              break;
            if ( v9 == v10 )
              goto LABEL_26;
          }
        }
        ++v9;
        ++v31;
      }
      while ( v31 != v33 );
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ActionBuffer::Destroy  (binary VA: 0x10a4d20)
// Original: gameswf::ActionBuffer::~ActionBuffer
// ----------------------------------------------------------------------------
void gameswf::ActionBuffer::Destroy(gameswf::MemBuf::Self **self)
{
  gameswf::MemBuf::Self *v1;
  int v3;
  int v4;
  uint32_t *v5;
  int v6;
  gameswf::Self *v7;

  v1 = *self;
  if ( *self != nullptr && (*((uint32_t *)v1 + 4))-- == 1 )
  {
    v3 = *((uint32_t *)v1 + 6);
    if ( v3 < 0 )
    {
      v4 = 4 * v3;
      do
      {
        v5 = (uint32_t *)(*((uint32_t *)v1 + 5) + v4);
        if ( v5 != nullptr )
          *v5 = 0;
        v4 += 4;
        ++v3;
      }
      while ( v3 != 0 );
    }
    v6 = *((uint32_t *)v1 + 8);
    *((uint32_t *)v1 + 6) = 0;
    if ( v6 == 0 )
    {
      v7 = *((gameswf::Self **)v1 + 5);
      *((uint32_t *)v1 + 7) = 0;
      if ( v7 != nullptr )
        gameswf::free_internal(v7);
      *((uint32_t *)v1 + 5) = 0;
    }
    gameswf::MemBuf::Destroy(v1);
    gameswf::free_internal(v1);
  }
}


