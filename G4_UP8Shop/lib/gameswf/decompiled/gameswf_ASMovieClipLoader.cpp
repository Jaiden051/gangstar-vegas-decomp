#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_ASMovieClipLoader.h"

// ----------------------------------------------------------------------------
// Function: gameswf::ASMovieClipLoader::unloadClip  (binary VA: 0x1133bd0)
// Original: gameswf::ASMovieClipLoader::unloadClip
// ----------------------------------------------------------------------------
int gameswf::ASMovieClipLoader::unloadClip(int a1)
{
  if ( *(uint32_t *)(a1 + 16) != 1 )
    return gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)a1, 0);
  gameswf::ASEnvironment::loadFile(
    *(gameswf::ASObject::Self ***)(a1 + 12),
    (gameswf::Self *)&unk_1B15112,
    (const gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  return gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)a1, 1);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASMovieClipLoader::removeListener  (binary VA: 0x1133c60)
// Original: gameswf::ASMovieClipLoader::removeListener
// ----------------------------------------------------------------------------
int gameswf::ASMovieClipLoader::removeListener(int a1)
{
  int v1;
  gameswf::ASObject::Self *v3;
  int v4;

  v1 = *(uint32_t *)(a1 + 4);
  if ( v1 != 0 && (*(uint8_t (**)(uint32_t, int))(*(uint32_t *)v1 + 8))(*(uint32_t *)(a1 + 4), 42) == 0 )
    v1 = 0;
  if ( *(uint32_t *)(a1 + 16) != 1 )
    return gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)a1, 0);
  v3 = nullptr;
  v4 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v4 == 5 )
    v3 = *(gameswf::ASObject::Self **)(v4 + 4);
  gameswf::Listener::remove((gameswf::Listener::Self *)(v1 + 40), v3);
  return gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)a1, 1);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASMovieClipLoader::addListener  (binary VA: 0x1133d10)
// Original: gameswf::ASMovieClipLoader::addListener
// ----------------------------------------------------------------------------
int gameswf::ASMovieClipLoader::addListener(int a1)
{
  gameswf::Player::Self **v1;
  gameswf::ASObject::Self *v3;
  int v4;
  int Root;

  v1 = *(gameswf::Player::Self ***)(a1 + 4);
  if ( v1 != nullptr && (*((uint8_t (**)(uint32_t, int))*v1 + 2))(*(uint32_t *)(a1 + 4), 42) == 0 )
    v1 = nullptr;
  if ( *(uint32_t *)(a1 + 16) != 1 )
    return gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)a1, 0);
  v3 = nullptr;
  v4 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v4 == 5 )
    v3 = *(gameswf::ASObject::Self **)(v4 + 4);
  gameswf::Listener::add((gameswf::Listener::Self *)(v1 + 10), v3);
  gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)a1, 1);
  Root = gameswf::ASObject::getRoot(v1);
  { gameswf::Listener::add((gameswf::Listener::Self *)(Root + 260), (gameswf::ASObject::Self *)v1); return 0; }
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASMovieClipLoader::Destroy  (binary VA: 0x1133de0)
// Original: gameswf::ASMovieClipLoader::~ASMovieClipLoader
// ----------------------------------------------------------------------------
void gameswf::ASMovieClipLoader::Destroy(gameswf::ASMovieClipLoader::Self *self)
{
  gameswf::ASMovieClipLoader::Self *v1;
  int v2;
  int i;
  int v4;
  gameswf::Self *v5;
  bool v6;
  int v7;
  gameswf::Self *v8;
  int v9;
  int j;
  gameswf::Self *v11;
  int v12;
  gameswf::Self *v13;
  int v14;
  uint32_t *v15;
  int v16;
  uint32_t *v17;

  v1 = self;
  v2 = *((uint32_t *)self + 15);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208FE48);
  if ( v2 <= 0 )
  {
    if ( v2 < 0 )
    {
      v16 = 16 * v2;
      do
      {
        v17 = (uint32_t *)(*((uint32_t *)self + 14) + v16);
        if ( v17 != nullptr )
        {
          *v17 = 0;
          v17[1] = 0;
          v17[2] = 0;
          v17[3] = 0;
        }
        v16 += 16;
        ++v2;
      }
      while ( v2 != 0 );
    }
  }
  else
  {
    for ( i = 0; i != v2; ++i )
    {
      v4 = *((uint32_t *)self + 14) + 16 * i;
      v5 = *(gameswf::Self **)(v4 + 4);
      if ( v5 != nullptr )
      {
        v6 = (*(uint16_t *)v5)-- == 1;
        if ( v6 )
          gameswf::free_internal(v5);
      }
      if ( *(uint32_t *)v4 != 0 )
        gameswf::RefCounted::dropRef(*(gameswf::RefCounted::Self **)v4);
    }
    v1 = self;
  }
  v7 = *((uint32_t *)v1 + 17);
  *((uint32_t *)v1 + 15) = 0;
  if ( v7 == 0 )
  {
    v8 = *((gameswf::Self **)v1 + 14);
    *((uint32_t *)v1 + 16) = 0;
    if ( v8 != nullptr )
      gameswf::free_internal(v8);
    *((uint32_t *)v1 + 14) = 0;
  }
  v9 = *((uint32_t *)v1 + 11);
  if ( v9 <= 0 )
  {
    if ( v9 < 0 )
    {
      v14 = 8 * v9;
      do
      {
        v15 = (uint32_t *)(*((uint32_t *)v1 + 10) + v14);
        if ( v15 != nullptr )
        {
          *v15 = 0;
          v15[1] = 0;
        }
        v14 += 8;
        ++v9;
      }
      while ( v9 != 0 );
    }
  }
  else
  {
    for ( j = 0; j != v9; ++j )
    {
      v11 = *(gameswf::Self **)(*((uint32_t *)v1 + 10) + 8 * j);
      if ( v11 != nullptr )
      {
        v6 = (*(uint16_t *)v11)-- == 1;
        if ( v6 )
          gameswf::free_internal(v11);
      }
    }
  }
  v12 = *((uint32_t *)v1 + 13);
  *((uint32_t *)v1 + 11) = 0;
  if ( v12 == 0 )
  {
    v13 = *((gameswf::Self **)v1 + 10);
    *((uint32_t *)v1 + 12) = 0;
    if ( v13 != nullptr )
      gameswf::free_internal(v13);
    *((uint32_t *)v1 + 10) = 0;
  }
  gameswf::ASObject::Destroy(v1);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASMovieClipLoader::Destroy_ea1133f90  (binary VA: 0x1133f90)
// Original: gameswf::ASMovieClipLoader::~ASMovieClipLoader
// ----------------------------------------------------------------------------
void gameswf::ASMovieClipLoader::Destroy_ea1133f90(gameswf::ASMovieClipLoader::Self *self)
{
  gameswf::ASMovieClipLoader::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASMovieClipLoader::getProgress  (binary VA: 0x1133fd0)
// Original: gameswf::ASMovieClipLoader::getProgress
// ----------------------------------------------------------------------------
gameswf::RefCounted::Self * gameswf::ASMovieClipLoader::getProgress(int a1)
{
  int v2;
  gameswf::SpriteInstance::Self *v3;
  int v4;
  gameswf::Player::Self *v5;
  gameswf::Self *v6;
  gameswf::ASObject::Self *v7;
  gameswf::Self *v8;
  int StandardMemberID;
  double FileBytes; // xmm0_8
  gameswf::Self *v11;
  int v12;
  gameswf::Player::Self *v14;
  gameswf::SpriteInstance::Self *v15;
  alignas(16) uint16_t v16[6];
  alignas(4) uint16_t v17[6];
  union {
    alignas(8) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u0;
  char &v18 = _g4_u0._m0;
  char &v19 = _g4_u0._s1._m;
  gameswf::Self *&v20 = _g4_u0._s2._m;
  int16_t &v21 = _g4_u0._s3._m;
  char &v22 = _g4_u0._s4._m;
  char &v23 = _g4_u0._s5._m;
  union {
    alignas(8) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u1;
  char &v24 = _g4_u1._m0;
  char &v25 = _g4_u1._s1._m;
  gameswf::Self *&v26 = _g4_u1._s2._m;
  int16_t &v27 = _g4_u1._s3._m;
  char &v28 = _g4_u1._s4._m;
  char &v29 = _g4_u1._s5._m;

  if ( *(uint32_t *)(a1 + 16) != 1 )
    return gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, nullptr);
  v2 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v2 != 5 )
    return gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, nullptr);
  v3 = *(gameswf::SpriteInstance::Self **)(v2 + 4);
  v15 = v3;
  if ( v3 == nullptr || G4_VCALL<uint8_t>(v3, 8, 2) == 0 )
    return gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, nullptr);
  v4 = *(uint32_t *)(a1 + 12);
  v5 = *(gameswf::Player::Self **)(v4 + 212);
  if ( v5 != nullptr )
  {
    v6 = *(gameswf::Self **)(v4 + 208);
    if ( *((uint8_t *)v6 + 2) == 0 )
    {
      if ( (*(uint16_t *)v6)-- == 1 )
        gameswf::free_internal(v6);
      *(uint32_t *)(v4 + 208) = 0;
      *(uint32_t *)(v4 + 212) = 0;
      v5 = nullptr;
    }
  }
  v14 = v5;
  v7 = (gameswf::ASObject::Self *)opNew(0x28u);
  gameswf::ASObject::ConstructLegacy(v7, v14);
  v16[0] = 2;
  *(double *)&v16[2] = (double)gameswf::SpriteInstance::getLoadedBytes(v15);
  v18 = 1;
  v19 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v18, 11);
  v8 = (gameswf::Self *)&v19;
  if ( v18 == -1 )
    v8 = v20;
  gameswf::Strcpy_s(v8, &byte_9[3], (gameswf::Self *)"bytesLoaded");
  v21 = -1;
  v22 = 127;
  v23 |= 1u;
  StandardMemberID = gameswf::getStandardMemberID((gameswf::Self *)&v18);
  if ( StandardMemberID == -1
    || G4_VCALL<uint8_t>(v7, 32, StandardMemberID, v16) == 0 )
  {
    G4_VCALL<void>(v7, 48, &v18, v16);
  }
  if ( v18 == -1 && (v23 & 1) != 0 )
    gameswf::free_internal(v20);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v16);
  FileBytes = (double)gameswf::SpriteInstance::getFileBytes(v15);
  v17[0] = 2;
  *(double *)&v17[2] = FileBytes;
  v24 = 1;
  v25 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v24, 10);
  v11 = (gameswf::Self *)&v25;
  if ( v24 == -1 )
    v11 = v26;
  gameswf::Strcpy_s(v11, &byte_9[2], (gameswf::Self *)"bytesTotal");
  v27 = -1;
  v28 = 127;
  v29 |= 1u;
  v12 = gameswf::getStandardMemberID((gameswf::Self *)&v24);
  if ( v12 == -1
    || G4_VCALL<uint8_t>(v7, 32, v12, v17) == 0 )
  {
    G4_VCALL<void>(v7, 48, &v24, v17);
  }
  if ( v24 == -1 && (v29 & 1) != 0 )
    gameswf::free_internal(v26);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v17);
  return gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v7);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASMovieClipLoader::advance  (binary VA: 0x1134310)
// Original: gameswf::ASMovieClipLoader::advance
// ----------------------------------------------------------------------------
int gameswf::ASMovieClipLoader::advance(gameswf::ASMovieClipLoader::Self *self)
{
  int result;
  int v2;
  int v3;
  char *v4;
  gameswf::RefCounted::Self *v5;
  gameswf::MovieDefImpl::Self *v6;
  int v7;
  int v8;
  int v9;
  gameswf::Self *v10;
  int v11;
  char *v12;
  int v13;
  char *v14;
  int v15;
  int v16;
  int v17;
  gameswf::ASValue::Self *v18;
  int v19;
  int v20;
  gameswf::Self *v21;
  int v22;
  char *v23;
  char *v24;
  gameswf::RefCounted::Self **v25;
  gameswf::Self *v26;
  bool v27;
  int v28;
  bool v29;
  int v30;
  int v31;
  gameswf::ASValue::Self *v32;
  gameswf::RefCounted::Self **v33;
  gameswf::Self *v34;
  int v35;
  char *v36;
  gameswf::MovieDefImpl::Self *v37;
  gameswf::Self *v38;
  int v39;
  char *v40;
  int Root;
  struct alignas(4) LocalASValueArray {
    gameswf::Self *data;
    int size;
    int cap;
    int is_static;
  };
  int v42;
  gameswf::RefCounted::Self **v43;
  int v44;
  int v45;
  int v46;
  int v47;
  int v48;
  int v49;
  int v50;
  int v51;
  int v52;
  int FileBytes;
  int v54;
  gameswf::Listener::Self *v55;
  gameswf::MovieDefImpl::Self **v56;
  int LoadedBytes;
  int v58;
  int v59;
  int v60;
  int v61;
  uint32_t v62[2];
  uint32_t v63[2];
  uint32_t v64[2];
  uint32_t v65[2];
  LocalASValueArray args;

  v54 = 0;
  result = *((uint32_t *)self + 15);
  if ( result != 0 )
  {
    if ( result > 0 )
    {
      do
      {
        args.data = nullptr;
        args.size = 0;
        args.is_static = 0;
        args.cap = 1;
        v2 = 16 * v54;
        v3 = *((uint32_t *)self + 14);
        args.data = (gameswf::Self *)gameswf::malloc_internal(0xCu);
        v4 = (char *)args.data + 12 * args.size;
        if ( v4 != nullptr )
        {
          v5 = *(gameswf::RefCounted::Self **)(v3 + v2 + 12);
          *v4 = 5;
          v4[1] = 0;
          *((uint32_t *)v4 + 1) = (uint32_t)(uintptr_t)(v5);
          if ( v5 != nullptr )
            gameswf::RefCounted::addRef(v5);
        }
        args.size = 1;
        v55 = (gameswf::Listener::Self *)((gameswf::ASMovieClipLoader::Self *)((char *)self + 40));
        v56 = (gameswf::MovieDefImpl::Self **)(*((uint32_t *)self + 14) + v2);
        v6 = *v56;
        if ( *((int *)*v56 + 14) > 0 && v56[3] == nullptr )
        {
          v37 = v56[2];
          if ( v37 != nullptr )
          {
            v38 = (gameswf::Self *)(v56[1]);
            if ( *((uint8_t *)v38 + 2) != 0 )
            {
              v56[3] = (gameswf::MovieDefImpl::Self *)G4_VCALL<int>(v37, 184, v6);
            }
            else
            {
              v27 = (*(uint16_t *)v38)-- == 1;
              if ( v27 )
                gameswf::free_internal(v38);
              v56[1] = nullptr;
              v56[2] = nullptr;
            }
          }
          v62[0] = 24;
          v55 = (gameswf::Listener::Self *)((gameswf::ASMovieClipLoader::Self *)((char *)self + 40));
          v62[1] = (uint32_t)(uintptr_t)(&args);
          gameswf::Listener::notify((gameswf::ASMovieClipLoader::Self *)((char *)self + 40), (const gameswf::EventId::Self *)v62);
          v6 = *(gameswf::MovieDefImpl::Self **)(*((uint32_t *)self + 14) + 16 * v54);
        }
        LoadedBytes = gameswf::MovieDefImpl::getLoadedBytes(v6);
        FileBytes = gameswf::MovieDefImpl::getFileBytes(*(gameswf::MovieDefImpl::Self **)(*((uint32_t *)self + 14) + 16 * v54));
        if ( LoadedBytes >= FileBytes )
        {
          v19 = args.cap;
          v51 = args.size;
          v20 = args.size + 1;
          if ( args.size + 1 <= args.cap || args.is_static != 0 )
          {
            v21 = args.data;
            v22 = args.size;
          }
          else
          {
            v42 = v20 + (v20 >> 1);
            args.cap = v42;
            if ( v42 != 0 )
            {
              v47 = args.size + 1;
              if ( args.data != nullptr )
                v21 = (gameswf::Self *)gameswf::realloc_internal(args.data, 12 * v42, 12 * v19);
              else
                v21 = (gameswf::Self *)gameswf::malloc_internal(12 * v42);
              args.data = v21;
              v22 = args.size;
              v20 = v47;
            }
            else
            {
              v22 = args.size;
              if ( args.data != nullptr )
              {
                v44 = args.size + 1;
                gameswf::free_internal(args.data);
                v22 = args.size;
                v20 = v44;
              }
              args.data = nullptr;
              v21 = nullptr;
            }
          }
          v23 = (char *)v21 + 12 * v22;
          if ( v23 != nullptr )
          {
            *v23 = 2;
            v23[1] = 0;
            *(double *)(v23 + 4) = (double)LoadedBytes;
            v21 = args.data;
          }
          args.size = v20;
          v59 = v51 + 2;
          v48 = args.cap;
          if ( v51 + 2 > args.cap && args.is_static == 0 )
          {
            v52 = (v59 >> 1) + v59;
            args.cap = v52;
            if ( v52 != 0 )
            {
              if ( v21 != nullptr )
                v21 = (gameswf::Self *)gameswf::realloc_internal(v21, 12 * v52, 12 * v48);
              else
                v21 = (gameswf::Self *)gameswf::malloc_internal(12 * v52);
              args.data = v21;
              v20 = args.size;
            }
            else
            {
              if ( v21 != nullptr )
              {
                gameswf::free_internal(v21);
                v20 = args.size;
              }
              args.data = nullptr;
              v21 = nullptr;
            }
          }
          v24 = (char *)v21 + 12 * v20;
          if ( v24 != nullptr )
          {
            *v24 = 2;
            v24[1] = 0;
            *(double *)(v24 + 4) = (double)FileBytes;
          }
          args.size = v59;
          v64[0] = 25;
          v64[1] = (uint32_t)(uintptr_t)(&args);
          gameswf::Listener::notify(v55, (const gameswf::EventId::Self *)v64);
          v65[0] = 22;
          v65[1] = (uint32_t)(uintptr_t)(&args);
          gameswf::Listener::notify(v55, (const gameswf::EventId::Self *)v65);
          if ( *((uint32_t *)self + 15) == 1 )
          {
            v33 = *((gameswf::RefCounted::Self ***)self + 14);
            v34 = (gameswf::Self *)(v33[1]);
            if ( v34 != nullptr )
            {
              v27 = (*(uint16_t *)v34)-- == 1;
              if ( v27 )
                gameswf::free_internal(v34);
            }
            if ( *v33 != nullptr )
              gameswf::RefCounted::dropRef(*v33);
            v28 = args.size;
            v29 = args.size < 0;
            *((uint32_t *)self + 15) = 0;
            if ( v28 <= 0 )
            {
LABEL_47:
              if ( v29 )
              {
                v35 = 12 * v28;
                do
                {
                  v36 = (char *)args.data + v35;
                  if ( (gameswf::Self *)((char *)args.data + v35) != nullptr )
                  {
                    *v36 = 0;
                    v36[1] = 0;
                  }
                  v35 += 12;
                  ++v28;
                }
                while ( v28 != 0 );
              }
              goto LABEL_19;
            }
          }
          else
          {
            v25 = (gameswf::RefCounted::Self **)(*((uint32_t *)self + 14) + v2);
            v26 = (gameswf::Self *)(v25[1]);
            if ( v26 != nullptr )
            {
              v27 = (*(uint16_t *)v26)-- == 1;
              if ( v27 )
              {
                v43 = v25;
                gameswf::free_internal(v26);
                v25 = v43;
              }
            }
            if ( *v25 != nullptr )
              gameswf::RefCounted::dropRef(*v25);
            memmove(
              (void *)(*((uint32_t *)self + 14) + v2),
              (const void *)(*((uint32_t *)self + 14) + 16 * (v54 + 1)),
              16 * (*((uint32_t *)self + 15) + ~v54));
            v28 = args.size;
            --*((uint32_t *)self + 15);
            v29 = v28 < 0;
            if ( v28 <= 0 )
              goto LABEL_47;
          }
          v60 = v28;
          v30 = 0;
          v31 = 0;
          do
          {
            ++v30;
            v32 = (gameswf::ASValue::Self *)((gameswf::Self *)((char *)args.data + v31));
            v31 += 12;
            gameswf::ASValue::dropRefs(v32);
          }
          while ( v30 != v60 );
        }
        else
        {
          v7 = args.size;
          v8 = args.cap;
          v9 = args.size + 1;
          if ( args.size + 1 <= args.cap || args.is_static != 0 )
          {
            v10 = args.data;
            v11 = args.size;
          }
          else
          {
            v49 = v9 + (v9 >> 1);
            args.cap = v49;
            if ( v49 != 0 )
            {
              v46 = args.size + 1;
              if ( args.data != nullptr )
                v10 = (gameswf::Self *)gameswf::realloc_internal(args.data, 12 * v49, 12 * v8);
              else
                v10 = (gameswf::Self *)gameswf::malloc_internal(12 * v49);
              args.data = v10;
              v11 = args.size;
              v9 = v46;
            }
            else
            {
              v11 = args.size;
              if ( args.data != nullptr )
              {
                v45 = args.size + 1;
                gameswf::free_internal(args.data);
                v11 = args.size;
                v9 = v45;
              }
              args.data = nullptr;
              v10 = nullptr;
            }
          }
          v12 = (char *)v10 + 12 * v11;
          if ( v12 != nullptr )
          {
            *v12 = 2;
            v12[1] = 0;
            *(double *)(v12 + 4) = (double)LoadedBytes;
            v10 = args.data;
          }
          v13 = v7 + 2;
          args.size = v9;
          v50 = args.cap;
          if ( v13 > args.cap && args.is_static == 0 )
          {
            v61 = v13 + (v13 >> 1);
            args.cap = v61;
            if ( v61 != 0 )
            {
              if ( v10 != nullptr )
                v10 = (gameswf::Self *)gameswf::realloc_internal(v10, 12 * v61, 12 * v50);
              else
                v10 = (gameswf::Self *)gameswf::malloc_internal(12 * v61);
              args.data = v10;
              v9 = args.size;
            }
            else
            {
              if ( v10 != nullptr )
              {
                gameswf::free_internal(v10);
                v9 = args.size;
              }
              args.data = nullptr;
              v10 = nullptr;
            }
          }
          v14 = (char *)v10 + 12 * v9;
          if ( v14 != nullptr )
          {
            *v14 = 2;
            v14[1] = 0;
            *(double *)(v14 + 4) = (double)FileBytes;
          }
          args.size = v13;
          v63[0] = 25;
          v63[1] = (uint32_t)(uintptr_t)(&args);
          gameswf::Listener::notify(v55, (const gameswf::EventId::Self *)v63);
          v15 = args.size;
          ++v54;
          if ( args.size <= 0 )
          {
            if ( args.size < 0 )
            {
              v39 = 12 * args.size;
              do
              {
                v40 = (char *)args.data + v39;
                if ( (gameswf::Self *)((char *)args.data + v39) != nullptr )
                {
                  *v40 = 0;
                  v40[1] = 0;
                }
                v39 += 12;
                ++v15;
              }
              while ( v15 != 0 );
            }
          }
          else
          {
            v58 = args.size;
            v16 = 0;
            v17 = 0;
            do
            {
              ++v16;
              v18 = (gameswf::ASValue::Self *)((gameswf::Self *)((char *)args.data + v17));
              v17 += 12;
              gameswf::ASValue::dropRefs(v18);
            }
            while ( v16 != v58 );
          }
        }
LABEL_19:
        args.size = 0;
        if ( args.is_static == 0 )
        {
          args.cap = 0;
          if ( args.data != nullptr )
            gameswf::free_internal(args.data);
        }
        result = *((uint32_t *)self + 15);
      }
      while ( v54 < result );
    }
  }
  else
  {
    Root = gameswf::ASObject::getRoot((gameswf::Player::Self **)self);
    return (int)(uintptr_t)(gameswf::Listener::remove((gameswf::Listener::Self *)(Root + 260), self));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASMovieClipLoader::loadClip  (binary VA: 0x1134b90)
// Original: gameswf::ASMovieClipLoader::loadClip
// ----------------------------------------------------------------------------
int gameswf::ASMovieClipLoader::loadClip(int a1)
{
  int v1;
  int v2;
  int result;
  gameswf::Self *v4;
  int v5;
  gameswf::Player::Self *v6;
  gameswf::Self *v7;
  char *Workdir;
  gameswf::Self *v9;
  gameswf::Self *v10;
  gameswf::Player::Self *v11;
  gameswf::Self *v12;
  pthread_mutex_t **Movie;
  int Target;
  gameswf::RefCounted::Self *v15;
  int v16;
  bool v17;
  gameswf::RefCounted::Self **v18;
  int v19;
  gameswf::RefCounted::Self *v20;
  int v21;
  gameswf::ASValue::Self *v22;
  gameswf::RefCounted::Self *WeakProxy;
  char *v24;
  gameswf::Self *v25;
  int v26;
  int v27;
  int v28;
  gameswf::Self *v29;
  gameswf::ASValue::Self *v30;
  int v31;
  gameswf::RefCounted::Self *v32;
  int v33;
  gameswf::ASValue::Self *v34;
  char *v35;
  int v36;
  char *v37;
  char *v38;
  struct alignas(4) LocalASValueArray {
    gameswf::Self *data;
    int size;
    int cap;
    int is_static;
  };
  struct alignas(4) LocalEventId {
    uint8_t id[2];
    int16_t pad;
    LocalASValueArray *args;
  };
  struct alignas(4) LocalString {
    char tag;
    char sso[11];
    gameswf::Self *data;
    int16_t hash_lo;
    char hash_hi;
    char flags_hi;
  };
  gameswf::RefCounted::Self *v39;
  gameswf::Self *v40;
  gameswf::RefCounted::Self *v41;
  gameswf::RefCounted::Self *v42;
  gameswf::RefCounted::Self *v43;
  gameswf::RefCounted::Self *v44;
  gameswf::RefCounted::Self *v45;
  size_t v46;
  int v47;
  gameswf::Self *v48;
  int v49;
  int v50;
  char *v51;
  gameswf::RefCounted::Self **v52;
  gameswf::RefCounted::Self *v53;
  gameswf::RefCounted::Self *v54;
  gameswf::RefCounted::Self *v55;
  char *v56;
  char *v57;
  LocalEventId ev1;
  LocalEventId ev2;
  alignas(4) uint8_t v64[12];
  LocalASValueArray args;
  LocalString str1;
  LocalString str2;

  v1 = a1;
  v2 = *(uint32_t *)(a1 + 4);
  if ( v2 != 0 && (*(uint8_t (**)(uint32_t, int))(*(uint32_t *)v2 + 8))(*(uint32_t *)(a1 + 4), 42) == 0 )
    v2 = 0;
  result = gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)v1, 0);
  if ( *(uint32_t *)(v1 + 16) == 2 )
  {
    args.size = 0;
    args.is_static = 0;
    v64[0] = 0;
    v64[1] = 0;
    args.cap = 1;
    args.data = (gameswf::Self *)gameswf::malloc_internal(0xCu);
    v4 = args.data;
    if ( args.data != nullptr )
    {
      *(uint8_t *)args.data = 0;
      *((uint8_t *)v4 + 1) = 0;
      gameswf::ASValue::opAssign(v4, (const gameswf::ASValue::Self *)v64);
    }
    args.size = 1;
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v64);
    v56 = gameswf::ASValue::toCStr((gameswf::ASValue::Self *)(**(uint32_t **)(v1 + 12) + 12 * *(uint32_t *)(v1 + 20)));
    v5 = *(uint32_t *)(v1 + 12);
    v6 = *(gameswf::Player::Self **)(v5 + 212);
    if ( v6 != nullptr )
    {
      v7 = *(gameswf::Self **)(v5 + 208);
      if ( *((uint8_t *)v7 + 2) == 0 )
      {
        v17 = (*(uint16_t *)v7)-- == 1;
        if ( v17 )
        {
          v47 = v5;
          gameswf::free_internal(v7);
          v5 = v47;
        }
        *(uint32_t *)(v5 + 208) = 0;
        *(uint32_t *)(v5 + 212) = 0;
        v6 = nullptr;
      }
    }
    Workdir = gameswf::Player::getWorkdir(v6);
    str2.tag = 1;
    str2.sso[0] = 0;
    if ( Workdir != nullptr )
    {
      v40 = (gameswf::Self *)Workdir;
      v46 = strlen(Workdir);
      gameswf::String::resize((gameswf::String::Self *)&str2, v46);
      v9 = (gameswf::Self *)str2.sso;
      if ( str2.tag == -1 )
        v9 = str2.data;
      gameswf::Strcpy_s(v9, (char *)(v46 + 1), v40);
    }
    str2.hash_lo = -1;
    str2.hash_hi = 127;
    str2.flags_hi |= 1u;
    gameswf::getFullURL((gameswf::Self *)&str1, (const gameswf::String::Self *)&str2, (gameswf::Self *)v56);
    if ( str2.tag == -1 && (str2.flags_hi & 1) != 0 )
      gameswf::free_internal(str2.data);
    v49 = *(uint32_t *)(v1 + 12);
    v10 = (gameswf::Self *)str1.sso;
    if ( str1.tag == -1 )
      v10 = str1.data;
    v11 = *(gameswf::Player::Self **)(*(uint32_t *)(v1 + 12) + 212);
    if ( v11 != nullptr )
    {
      v12 = *(gameswf::Self **)(*(uint32_t *)(v1 + 12) + 208);
      if ( *((uint8_t *)v12 + 2) == 0 )
      {
        v17 = (*(uint16_t *)v12)-- == 1;
        if ( v17 )
        {
          v48 = v10;
          gameswf::free_internal(v12);
          v10 = v48;
        }
        *(uint32_t *)(v49 + 208) = 0;
        *(uint32_t *)(v49 + 212) = 0;
        v11 = nullptr;
      }
    }
    Movie = gameswf::Player::createMovie(v11, v10);
    if ( Movie != nullptr )
    {
      v41 = (gameswf::RefCounted::Self *)Movie;
      if ( ((uint8_t (*)(pthread_mutex_t **, int))G4_MUTEX_OWNER(*Movie))(Movie, 12) != 0 )
      {
        gameswf::RefCounted::addRef(v41);
        v53 = v41;
      }
      else
      {
        v53 = nullptr;
      }
      Target = gameswf::ASEnvironment::findTarget(
                 *(gameswf::ASObject::Self ***)(v1 + 12),
                 (const gameswf::ASValue::Self *)(**(uint32_t **)(v1 + 12) + 4 * (3 * *(uint32_t *)(v1 + 20) - 3)));
      v39 = (gameswf::RefCounted::Self *)Target;
      if ( Target != 0 && G4_VCALL<uint8_t>(Target, 8, 1) != 0 )
      {
        WeakProxy = (gameswf::RefCounted::Self *)gameswf::RefCounted::getWeakProxy(v39);
        v15 = WeakProxy;
        if ( WeakProxy != nullptr )
          ++*(uint16_t *)WeakProxy;
      }
      else
      {
        v39 = nullptr;
        v15 = nullptr;
      }
      v16 = *(uint32_t *)(v2 + 60);
      v57 = (char *)(v16 + 1);
      v50 = *(uint32_t *)(v2 + 64);
      if ( v16 + 1 <= v50 || *(uint32_t *)(v2 + 68) != 0 )
      {
        v51 = *(char **)(v2 + 56);
      }
      else
      {
        v24 = &v57[(int)(uintptr_t)(v57) >> 1];
        *(uint32_t *)(v2 + 64) = (uint32_t)(uintptr_t)(v24);
        if ( v24 != nullptr )
        {
          v45 = v15;
          if ( *(uint32_t *)(v2 + 56) != 0 )
            v35 = (char *)gameswf::realloc_internal(*(gameswf::Self **)(v2 + 56), 16 * (uint32_t)(uintptr_t)(v24), 16 * v50);
          else
            v35 = (char *)gameswf::malloc_internal(16 * (uint32_t)(uintptr_t)(v24));
          *(uint32_t *)(v2 + 56) = (uint32_t)(uintptr_t)(v35);
          v51 = v35;
          v16 = *(uint32_t *)(v2 + 60);
          v15 = v45;
        }
        else
        {
          v25 = *(gameswf::Self **)(v2 + 56);
          if ( v25 != nullptr )
          {
            v44 = v15;
            gameswf::free_internal(v25);
            v16 = *(uint32_t *)(v2 + 60);
            v15 = v44;
          }
          *(uint32_t *)(v2 + 56) = 0;
          v51 = nullptr;
        }
      }
      v17 = &v51[16 * v16] == nullptr;
      v18 = (gameswf::RefCounted::Self **)&v51[16 * v16];
      v52 = v18;
      if ( !v17 )
      {
        *v18 = v53;
        if ( v53 != nullptr )
        {
          v42 = v15;
          gameswf::RefCounted::addRef(v53);
          v15 = v42;
        }
        v52[1] = v15;
        if ( v15 != nullptr )
          ++*(uint16_t *)v15;
        v52[2] = v39;
        v52[3] = nullptr;
      }
      *(uint32_t *)(v2 + 60) = (uint32_t)(uintptr_t)(v57);
      v43 = v15;
      ev2.args = &args;
      ev2.id[0] = 26;
      ev2.id[1] = 0;
      ev2.pad = 0;
      gameswf::Listener::notify((gameswf::Listener::Self *)(v2 + 40), (const gameswf::EventId::Self *)&ev2);
      result = gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)v1, 1);
      if ( v43 != nullptr )
      {
        result = *(uint16_t *)v43 - 1;
        v17 = *(uint16_t *)v43 == 1;
        *(uint16_t *)v43 = result;
        if ( v17 )
          result = gameswf::free_internal(v43);
      }
      if ( v53 != nullptr )
        result = gameswf::RefCounted::dropRef(v53);
      if ( str1.tag == -1 && (str1.flags_hi & 1) != 0 )
        result = gameswf::free_internal(str1.data);
      v19 = args.size;
      if ( args.size <= 0 )
      {
        if ( args.size < 0 )
        {
          result = 12 * args.size;
          do
          {
            v37 = (char *)args.data + result;
            if ( (gameswf::Self *)((char *)args.data + result) != nullptr )
            {
              *v37 = 0;
              v37[1] = 0;
            }
            result += 12;
            ++v19;
          }
          while ( v19 != 0 );
        }
      }
      else
      {
        v54 = (gameswf::RefCounted::Self *)args.size;
        v20 = nullptr;
        v21 = 0;
        do
        {
          v20 = (gameswf::RefCounted::Self *)((char *)v20 + 1);
          v22 = (gameswf::ASValue::Self *)((gameswf::Self *)((char *)args.data + v21));
          v21 += 12;
          result = gameswf::ASValue::dropRefs(v22);
        }
        while ( v20 != v54 );
      }
    }
    else
    {
      v26 = args.size;
      v27 = args.cap;
      v28 = args.size + 1;
      if ( args.size + 1 <= args.cap || args.is_static != 0 )
      {
        v29 = args.data;
      }
      else
      {
        v36 = v28 + (v28 >> 1);
        args.cap = v36;
        if ( v36 != 0 )
        {
          if ( args.data != nullptr )
            v29 = (gameswf::Self *)gameswf::realloc_internal(args.data, 12 * v36, 12 * v27);
          else
            v29 = (gameswf::Self *)gameswf::malloc_internal(12 * v36);
          args.data = v29;
          v26 = args.size;
        }
        else
        {
          if ( args.data != nullptr )
          {
            gameswf::free_internal(args.data);
            v26 = args.size;
          }
          args.data = nullptr;
          v29 = nullptr;
        }
      }
      v30 = (gameswf::ASValue::Self *)((gameswf::Self *)((char *)v29 + 12 * v26));
      if ( v30 != nullptr )
      {
        *(uint8_t *)v30 = 0;
        *((uint8_t *)v30 + 1) = 0;
        gameswf::ASValue::setString(v30, "URLNotFound");
      }
      args.size = v28;
      ev1.id[0] = 23;
      ev1.id[1] = 0;
      ev1.pad = 0;
      ev1.args = &args;
      gameswf::Listener::notify((gameswf::Listener::Self *)(v2 + 40), (const gameswf::EventId::Self *)&ev1);
      if ( str1.tag == -1 && (str1.flags_hi & 1) != 0 )
        result = gameswf::free_internal(str1.data);
      v31 = args.size;
      if ( args.size <= 0 )
      {
        if ( args.size < 0 )
        {
          result = 12 * args.size;
          do
          {
            v38 = (char *)args.data + result;
            if ( (gameswf::Self *)((char *)args.data + result) != nullptr )
            {
              *v38 = 0;
              v38[1] = 0;
            }
            result += 12;
            ++v31;
          }
          while ( v31 != 0 );
        }
      }
      else
      {
        v55 = (gameswf::RefCounted::Self *)args.size;
        v32 = nullptr;
        v33 = 0;
        do
        {
          v32 = (gameswf::RefCounted::Self *)((char *)v32 + 1);
          v34 = (gameswf::ASValue::Self *)((gameswf::Self *)((char *)args.data + v33));
          v33 += 12;
          result = gameswf::ASValue::dropRefs(v34);
        }
        while ( v32 != v55 );
      }
    }
    args.size = 0;
    if ( args.is_static == 0 )
    {
      result = (int)(uintptr_t)(args.data);
      args.cap = 0;
      if ( args.data != nullptr )
        return gameswf::free_internal(args.data);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASMovieClipLoader::Construct  (binary VA: 0x11353d0)
// Original: gameswf::ASMovieClipLoader::ASMovieClipLoader
// ----------------------------------------------------------------------------
gameswf::ASMovieClipLoader::Self * gameswf::ASMovieClipLoader::Construct(gameswf::ASMovieClipLoader::Self *self, gameswf::Player::Self *a2)
{
  gameswf::Self *v2;
  gameswf::Self *v3;
  gameswf::Self *v4;
  gameswf::Self *v5;
  gameswf::Self *v6;
  alignas(16) uint8_t v8[12];
  alignas(4) uint8_t v9[12];
  alignas(8) uint8_t v10[12];
  alignas(4) uint8_t v11[12];
  alignas(16) uint8_t v12[12];
  union {
    alignas(4) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u0;
  char &v13 = _g4_u0._m0;
  char &v14 = _g4_u0._s1._m;
  gameswf::Self *&v15 = _g4_u0._s2._m;
  int16_t &v16 = _g4_u0._s3._m;
  char &v17 = _g4_u0._s4._m;
  char &v18 = _g4_u0._s5._m;
  union {
    alignas(4) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u1;
  char &v19 = _g4_u1._m0;
  char &v20 = _g4_u1._s1._m;
  gameswf::Self *&v21 = _g4_u1._s2._m;
  int16_t &v22 = _g4_u1._s3._m;
  char &v23 = _g4_u1._s4._m;
  char &v24 = _g4_u1._s5._m;
  union {
    alignas(4) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u2;
  char &v25 = _g4_u2._m0;
  char &v26 = _g4_u2._s1._m;
  gameswf::Self *&v27 = _g4_u2._s2._m;
  int16_t &v28 = _g4_u2._s3._m;
  char &v29 = _g4_u2._s4._m;
  char &v30 = _g4_u2._s5._m;
  union {
    alignas(4) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u3;
  char &v31 = _g4_u3._m0;
  char &v32 = _g4_u3._s1._m;
  gameswf::Self *&v33 = _g4_u3._s2._m;
  int16_t &v34 = _g4_u3._s3._m;
  char &v35 = _g4_u3._s4._m;
  char &v36 = _g4_u3._s5._m;
  union {
    alignas(4) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u4;
  char &v37 = _g4_u4._m0;
  char &v38 = _g4_u4._s1._m;
  gameswf::Self *&v39 = _g4_u4._s2._m;
  int16_t &v40 = _g4_u4._s3._m;
  char &v41 = _g4_u4._s4._m;
  char &v42 = _g4_u4._s5._m;

  gameswf::ASObject::ConstructLegacy(self, a2);
  *((uint32_t *)self + 10) = 0;
  *((uint32_t *)self + 11) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208FE48);
  *((uint32_t *)self + 12) = 0;
  *((uint32_t *)self + 13) = 0;
  *((uint32_t *)self + 14) = 0;
  *((uint32_t *)self + 15) = 0;
  *((uint32_t *)self + 16) = 0;
  *((uint32_t *)self + 17) = 0;
  v8[0] = 0;
  v8[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v8, (int)(uintptr_t)(gameswf::ASMovieClipLoader::addListener));
  v13 = 1;
  v14 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v13, 11);
  v2 = (gameswf::Self *)&v14;
  if ( v13 == -1 )
    v2 = v15;
  gameswf::Strcpy_s(v2, &byte_9[3], (gameswf::Self *)"addListener");
  v16 = -1;
  v17 = 127;
  v18 |= 1u;
  gameswf::ASObject::builtinMember(self, (const gameswf::StringI::Self *)&v13, (const gameswf::ASValue::Self *)v8);
  if ( v13 == -1 && (v18 & 1) != 0 )
    gameswf::free_internal(v15);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v8);
  v9[0] = 0;
  v9[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v9, (int)(uintptr_t)(gameswf::ASMovieClipLoader::removeListener));
  v19 = 1;
  v20 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v19, 14);
  v3 = (gameswf::Self *)&v20;
  if ( v19 == -1 )
    v3 = v21;
  gameswf::Strcpy_s(v3, &byte_9[6], (gameswf::Self *)"removeListener");
  v22 = -1;
  v23 = 127;
  v24 |= 1u;
  gameswf::ASObject::builtinMember(self, (const gameswf::StringI::Self *)&v19, (const gameswf::ASValue::Self *)v9);
  if ( v19 == -1 && (v24 & 1) != 0 )
    gameswf::free_internal(v21);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v9);
  v10[0] = 0;
  v10[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v10, (int)(uintptr_t)(gameswf::ASMovieClipLoader::loadClip));
  v25 = 1;
  v26 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v25, 8);
  v4 = (gameswf::Self *)&v26;
  if ( v25 == -1 )
    v4 = v27;
  gameswf::Strcpy_s(v4, byte_9, (gameswf::Self *)"loadClip");
  v28 = -1;
  v29 = 127;
  v30 |= 1u;
  gameswf::ASObject::builtinMember(self, (const gameswf::StringI::Self *)&v25, (const gameswf::ASValue::Self *)v10);
  if ( v25 == -1 && (v30 & 1) != 0 )
    gameswf::free_internal(v27);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v10);
  v11[0] = 0;
  v11[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v11, (int)(uintptr_t)(gameswf::ASMovieClipLoader::unloadClip));
  v31 = 1;
  v32 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v31, 10);
  v5 = (gameswf::Self *)&v32;
  if ( v31 == -1 )
    v5 = v33;
  gameswf::Strcpy_s(v5, &byte_9[2], (gameswf::Self *)"unloadClip");
  v34 = -1;
  v35 = 127;
  v36 |= 1u;
  gameswf::ASObject::builtinMember(self, (const gameswf::StringI::Self *)&v31, (const gameswf::ASValue::Self *)v11);
  if ( v31 == -1 && (v36 & 1) != 0 )
    gameswf::free_internal(v33);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v11);
  v12[0] = 0;
  v12[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v12, (int)(uintptr_t)(gameswf::ASMovieClipLoader::getProgress));
  v37 = 1;
  v38 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v37, 11);
  v6 = (gameswf::Self *)&v38;
  if ( v37 == -1 )
    v6 = v39;
  gameswf::Strcpy_s(v6, &byte_9[3], (gameswf::Self *)"getProgress");
  v40 = -1;
  v41 = 127;
  v42 |= 1u;
  gameswf::ASObject::builtinMember(self, (const gameswf::StringI::Self *)&v37, (const gameswf::ASValue::Self *)v12);
  if ( v37 != -1 || (v42 & 1) == 0 )
    return (gameswf::ASMovieClipLoader::Self *)gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v12);
  gameswf::free_internal(v39);
  return (gameswf::ASMovieClipLoader::Self *)gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v12);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASMovieClipLoader::ctor  (binary VA: 0x1135940)
// Original: gameswf::ASMovieClipLoader::ctor
// ----------------------------------------------------------------------------
gameswf::RefCounted::Self * gameswf::ASMovieClipLoader::ctor(int a1)
{
  int v1;
  gameswf::Player::Self *v2;
  gameswf::Self *v3;
  gameswf::ASMovieClipLoader::Self *v4;

  v1 = *(uint32_t *)(a1 + 12);
  v2 = *(gameswf::Player::Self **)(v1 + 212);
  if ( v2 != nullptr )
  {
    v3 = *(gameswf::Self **)(v1 + 208);
    if ( *((uint8_t *)v3 + 2) == 0 )
    {
      if ( (*(uint16_t *)v3)-- == 1 )
        gameswf::free_internal(v3);
      *(uint32_t *)(v1 + 208) = 0;
      *(uint32_t *)(v1 + 212) = 0;
      v2 = nullptr;
    }
  }
  v4 = (gameswf::ASMovieClipLoader::Self *)opNew(0x48u);
  gameswf::ASMovieClipLoader::Construct(v4, v2);
  return gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v4);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASMovieClipLoader::is  (binary VA: 0x1135a10)
// Original: gameswf::ASMovieClipLoader::is
// ----------------------------------------------------------------------------
bool gameswf::ASMovieClipLoader::is(gameswf::ASMovieClipLoader::Self *self, int a2)
{
  bool result;

  result = true;
  if ( a2 != 42 )
    return a2 == 0;
  return result;
}


