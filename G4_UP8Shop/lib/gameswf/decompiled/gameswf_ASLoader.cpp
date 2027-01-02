#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_ASLoader.h"



// recovered bodies (sources/Recovered)
extern "C" void g4r_115e3d0(void);

// ----------------------------------------------------------------------------
// Function: gameswf::ASLoader::init  (binary VA: 0x114d600)
// Original: gameswf::ASLoader::init
// ----------------------------------------------------------------------------
void gameswf::ASLoader::init()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASLoader::thisAlive  (binary VA: 0x114df30)
// Original: gameswf::ASLoader::thisAlive
// ----------------------------------------------------------------------------
int gameswf::ASLoader::thisAlive(gameswf::ASLoader::Self *self)
{
  int result;

  gameswf::ASDisplayObjectContainer::thisAlive(self);
  result = *((uint32_t *)self + 71);
  if ( result != 0 )
    return (*(int (**)(uint32_t))(*(uint32_t *)result + 76))(*((uint32_t *)self + 71));
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASLoader::clearRefs  (binary VA: 0x114ee20)
// Original: gameswf::ASLoader::clearRefs
// ----------------------------------------------------------------------------
uint32_t * gameswf::ASLoader::clearRefs(gameswf::RefCounted::Self **self, int a2)
{
  uint32_t *result;

  gameswf::ASObject::clearRefs((gameswf::ASObject::Self *)self, a2);
  result = (uint32_t *)(*(self + 71));
  if ( result != nullptr )
  {
    (*(void (**)(uint32_t, int))(*result + 72))((uint32_t)(uintptr_t)(*(self + 71)), a2);
    result = (uint32_t *)(*(self + 71));
    if ( a2 > (int32_t)result[5] )
    {
      result = (uint32_t *)gameswf::RefCounted::dropRef(*(self + 71));
      *(self + 71) = nullptr;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASLoader::getStandardMember  (binary VA: 0x1152550)
// Original: gameswf::ASLoader::getStandardMember
// ----------------------------------------------------------------------------
int gameswf::ASLoader::getStandardMember(gameswf::Self **a2, int a3, gameswf::ASValue::Self *a4)
{
  // Hex-Rays added leading x87/xmm inputs that are not real parameters.
  long double a1 = {};
  gameswf::ASObject::Self *v5;

  if ( a3 == 84 )
  {
    gameswf::ASValue::setObject(a4, a2[71]);
    return 1;
  }
  else if ( a3 == 85 )
  {
    v5 = (gameswf::ASObject::Self *)(a2[70]);
    if ( v5 != nullptr && *((uint8_t *)a2[69] + 2) == 0 )
    {
      sub_7E5ED0(a2 + 69, nullptr);
      a2[70] = nullptr;
      v5 = nullptr;
    }
    gameswf::ASValue::setObject(a4, v5);
    return 1;
  }
  else
  {
    return gameswf::Character::getStandardMember((gameswf::ASObject::Self *)a2, a3, a4);
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASLoader::unload  (binary VA: 0x11556f0)
// Original: gameswf::ASLoader::unload
// ----------------------------------------------------------------------------
gameswf::Self * gameswf::ASLoader::unload(int a1)
{
  gameswf::Self **v1;
  gameswf::Character::Self *v2;

  v1 = *(gameswf::Self ***)(a1 + 4);
  if ( v1 != nullptr && (*((uint8_t (**)(gameswf::Self **, int))*v1 + 2))(v1, 60) == 0 )
    v1 = nullptr;
  v2 = (gameswf::Character::Self *)(v1[70]);
  if ( v2 != nullptr && *((uint8_t *)v1[69] + 2) == 0 )
  {
    sub_7E5ED0(v1 + 69, nullptr);
    v1[70] = nullptr;
    v2 = nullptr;
  }
  gameswf::ASDisplayObjectContainer::removeChild((gameswf::ASDisplayObjectContainer::Self *)v1, v2);
  v1[70] = nullptr;
  return sub_7E5ED0(v1 + 69, nullptr);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASLoader::load  (binary VA: 0x1156640)
// Original: gameswf::ASLoader::load
// ----------------------------------------------------------------------------
int gameswf::ASLoader::load(uint32_t *a1)
{
  gameswf::Self **v1;
  gameswf::Character::Self *v2;
  gameswf::Self **v3;
  int v4;
  char *v5;
  gameswf::Player::Self *v6;
  char *Workdir;
  int v8;
  char *v9;
  char *v10;
  gameswf::Self *v11;
  int v12;
  char *v13;
  char *v14;
  char *v15;
  int v16;
  gameswf::Player::Self *v17;
  pthread_mutex_t **Movie;
  gameswf::RefCounted::Self *v19;
  int v20;
  gameswf::Player::Self *v21;
  gameswf::SpriteInstance::Self *SpriteInstance;
  gameswf::SpriteInstance::Self *v23;
  gameswf::Self *WeakProxy;
  gameswf::Self *v25;
  gameswf::Self *v26;
  int v27;
  int v28;
  char *v29;
  char *v30;
  gameswf::Self *v31;
  int v32;
  unsigned int v33;
  int v34;
  gameswf::Self *v35;
  int v36;
  gameswf::Player::Self *v37;
  int Root;
  char *v40;
  int v41;
  int v42;
  int v43;
  char *v44;
  int v45;
  int v46;
  int v47;
  int v48;
  char v49;
  int v50;
  gameswf::Self *v51;
  char *v52;
  char *v53;
  int v54;
  unsigned int v55;
  char v56;
  int v57;
  int v58;
  int v59;
  uint8_t v60;
  unsigned int v61;
  int v62;
  int v63;
  gameswf::String::Self *v64;
  gameswf::String::Self *v65;
  gameswf::String::Self *v66;
  gameswf::String::Self *v67;
  gameswf::Self **v68;
  gameswf::Self **v69;
  int v70;
  char v71;
  gameswf::Self **v72;
  uint32_t *v73;
  int v74;
  unsigned int v75;
  struct alignas(4) LocalString1 {
    char tag;
    uint8_t sso[3];
    int len;
    uint32_t cap;
    char *heap;
    unsigned int flags;
  };
  struct alignas(4) LocalString2 {
    char tag;
    char sso[3];
    char *len;
    uint32_t cap;
    char *heap;
    int flags;
  };
  LocalString1 v76_str;
  LocalString2 v81_str;
  uint32_t v86[5];

  v73 = a1;
  v1 = (gameswf::Self **)a1[1];
  if ( v1 != nullptr && (*((uint8_t (**)(uint32_t, int))*v1 + 2))(a1[1], 60) == 0 )
    v1 = nullptr;
  v2 = (gameswf::Character::Self *)(v1[70]);
  if ( v2 != nullptr && *((uint8_t *)v1[69] + 2) == 0 )
  {
    sub_7E5ED0(v1 + 69, nullptr);
    v1[70] = nullptr;
    v2 = nullptr;
  }
  gameswf::ASDisplayObjectContainer::removeChild((gameswf::ASDisplayObjectContainer::Self *)v1, v2);
  v3 = (gameswf::Self **)v73[3];
  if ( (int)v73[4] <= 0 )
    goto LABEL_9;
  v4 = (int)(uintptr_t)(*v3) + 12 * v73[5];
  if ( *(uint8_t *)v4 != 5 )
    goto LABEL_9;
  v48 = *(uint32_t *)(v4 + 4);
  v74 = v48;
  if ( v48 == 0 )
    goto LABEL_9;
  if ( G4_VCALL<uint8_t>(v48, 8, 62) == 0 )
  {
    v3 = (gameswf::Self **)v73[3];
LABEL_9:
    v81_str.tag = 1;
    v81_str.sso[0] = 0;
    LOWORD(v81_str.flags) = -1;
    v5 = v81_str.sso;
    BYTE2(v81_str.flags) = 127;
    HIBYTE(v81_str.flags) |= 1u;
    goto LABEL_10;
  }
  v81_str.tag = 1;
  v81_str.sso[0] = 0;
  v49 = *(uint8_t *)(v74 + 40);
  if ( v49 == -1 )
    v50 = *(uint32_t *)(v74 + 44) - 1;
  else
    v50 = v49 - 1;
  gameswf::String::resize((gameswf::String::Self *)&v81_str, v50);
  v51 = (gameswf::Self *)(v74 + 41);
  if ( *(uint8_t *)(v74 + 40) == 0xFF )
    v51 = *(gameswf::Self **)(v74 + 52);
  if ( v81_str.tag == -1 )
  {
    v52 = v81_str.len;
    v53 = v81_str.heap;
  }
  else
  {
    v52 = (char *)v81_str.tag;
    v53 = v81_str.sso;
  }
  gameswf::Strcpy_s((gameswf::Self *)v53, v52, v51);
  v70 = *(uint32_t *)(v74 + 56);
  if ( (uint8_t *)(v70 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
  {
    v56 = *(uint8_t *)(v74 + 40);
    if ( v56 == -1 )
    {
      v58 = *(uint32_t *)(v74 + 52);
      v57 = *(uint32_t *)(v74 + 44) - 1;
    }
    else
    {
      v57 = v56 - 1;
      v58 = v74 + 41;
    }
    v54 = 5381;
    if ( v57 > 0 )
    {
      v68 = v1;
      do
      {
        --v57;
        v59 = 33 * v54;
        v60 = *(uint8_t *)(v58 + v57) - 65;
        v75 = *(uint8_t *)(v58 + v57);
        v61 = v75 + 32;
        if ( v60 > 0x19u )
          v61 = v75;
        v54 = v59 ^ v61;
      }
      while ( v57 != 0 );
      v1 = v68;
      v54 = v54 << 9 >> 9;
    }
    *(uint32_t *)(v74 + 56) = v54 & 0x7FFFFF | v70 & 0xFF800000;
  }
  else
  {
    v54 = v70 << 9 >> 9;
  }
  v55 = v54 & 0x7FFFFF | v81_str.flags & 0xFF800000;
  LOWORD(v81_str.flags) = v54;
  HIBYTE(v81_str.flags) = HIBYTE(v55) | 1;
  BYTE2(v81_str.flags) = BYTE2(v55) & 0x7F;
  v3 = (gameswf::Self **)v73[3];
  if ( v81_str.tag == -1 )
    v5 = v81_str.heap;
  else
    v5 = v81_str.sso;
LABEL_10:
  v6 = (gameswf::Player::Self *)(v3[53]);
  if ( v6 != nullptr && *((uint8_t *)v3[52] + 2) == 0 )
  {
    v64 = (gameswf::String::Self *)v3;
    sub_7E5ED0(v3 + 52, nullptr);
    v6 = nullptr;
    *((uint32_t *)v64 + 53) = 0;
  }
  Workdir = gameswf::Player::getWorkdir(v6);
  sub_776320((gameswf::String::Self *)v86, (gameswf::Self *)Workdir);
  v75 = (unsigned int)(uintptr_t)(&v76_str);
  gameswf::getFullURL((gameswf::Self *)&v76_str, (const gameswf::String::Self *)v86, (gameswf::Self *)v5);
  sub_59CE50((int)(uintptr_t)(v86));
  sub_59CE50((int)(uintptr_t)(&v81_str));
  if ( v1 + 63 == (gameswf::Self **)&v76_str )
  {
    v71 = *((uint8_t *)v1 + 252);
  }
  else
  {
    if ( v76_str.tag == -1 )
      v8 = v76_str.len - 1;
    else
      v8 = v76_str.tag - 1;
    gameswf::String::resize((gameswf::String::Self *)(v1 + 63), v8);
    LOBYTE(v9) = *((uint8_t *)v1 + 252);
    v10 = (char *)(v76_str.sso);
    if ( v76_str.tag == -1 )
      v10 = v76_str.heap;
    if ( (uint8_t)(uintptr_t)v9 == 0xFF )
    {
      v9 = (char *)v1[64];
      v11 = v1[66];
    }
    else
    {
      v9 = (char *)(char)(uintptr_t)v9;
      v11 = (gameswf::Self *)((char *)v1 + 253);
    }
    gameswf::Strcpy_s(v11, v9, (gameswf::Self *)v10);
    if ( (uint8_t *)(v76_str.flags & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
    {
      v71 = v76_str.tag;
      if ( v76_str.tag == -1 )
      {
        v44 = v76_str.heap;
        v45 = v76_str.len - 1;
      }
      else
      {
        v44 = (char *)(v76_str.sso);
        v45 = v76_str.tag - 1;
      }
      v12 = 5381;
      if ( v45 > 0 )
      {
        v69 = v1;
        do
        {
          --v45;
          v46 = 33 * v12;
          v47 = (uint8_t)v44[v45] + 32;
          if ( (uint8_t)(v44[v45] - 65) > 0x19u )
            v47 = (uint8_t)v44[v45];
          v12 = v46 ^ v47;
        }
        while ( v45 != 0 );
        v1 = v69;
        v12 = v12 << 9 >> 9;
      }
      v76_str.flags = v12 & 0x7FFFFF | v76_str.flags & 0xFF800000;
    }
    else
    {
      v71 = v76_str.tag;
      v12 = (int)(v76_str.flags << 9) >> 9;
    }
    v1[67] = (gameswf::Self *)(v12 & 0x7FFFFF | (unsigned int)(uintptr_t)(v1[67]) & 0xFF800000);
  }
  v13 = (char *)(v76_str.sso);
  v14 = (char *)(v76_str.sso);
  if ( v71 == -1 )
    v14 = v76_str.heap;
  if ( strstr(v14, ".swf") != nullptr )
  {
    v15 = (char *)(v76_str.sso);
    if ( v71 == -1 )
      v15 = v76_str.heap;
    v16 = v73[3];
    v17 = *(gameswf::Player::Self **)(v16 + 212);
    if ( v17 != nullptr && *(uint8_t *)(*(uint32_t *)(v16 + 208) + 2) == 0 )
    {
      v66 = (gameswf::String::Self *)v15;
      sub_7E5ED0((gameswf::Self **)(v16 + 208), nullptr);
      *(uint32_t *)(v16 + 212) = 0;
      v17 = nullptr;
      v15 = (char *)v66;
    }
    Movie = gameswf::Player::createMovie(v17, (gameswf::Self *)v15);
    v19 = (gameswf::RefCounted::Self *)(v1[68]);
    if ( Movie == (pthread_mutex_t **)v19 )
      goto LABEL_36;
    if ( v19 != nullptr )
    {
      v65 = (gameswf::String::Self *)Movie;
      gameswf::RefCounted::dropRef(v19);
      Movie = (pthread_mutex_t **)v65;
    }
    v1[68] = (gameswf::Self *)Movie;
    if ( Movie != nullptr )
    {
      gameswf::RefCounted::addRef((gameswf::RefCounted::Self *)Movie);
      v19 = (gameswf::RefCounted::Self *)(v1[68]);
LABEL_36:
      if ( v19 != nullptr )
      {
        if ( G4_VCALL<uint8_t>(v19, 8, 12) == 0 )
          v19 = nullptr;
        v20 = v73[3];
        v21 = *(gameswf::Player::Self **)(v20 + 212);
        if ( v21 != nullptr && *(uint8_t *)(*(uint32_t *)(v20 + 208) + 2) == 0 )
        {
          v67 = (gameswf::String::Self *)v73[3];
          sub_7E5ED0((gameswf::Self **)(v20 + 208), nullptr);
          v21 = nullptr;
          *((uint32_t *)v67 + 53) = 0;
        }
        SpriteInstance = (gameswf::SpriteInstance::Self *)gameswf::Player::createSpriteInstance(v21, v19, nullptr, nullptr, (char *)0xFFFFFFFF);
        v23 = SpriteInstance;
        if ( SpriteInstance != nullptr )
        {
          *((uint32_t *)SpriteInstance + 65) = (uint32_t)(uintptr_t)(SpriteInstance);
          WeakProxy = (gameswf::Self *)gameswf::RefCounted::getWeakProxy(SpriteInstance);
          sub_7E5ED0((gameswf::Self **)v23 + 64, WeakProxy);
          *((uint32_t *)v23 + 14) = (uint32_t)(uintptr_t)(v1);
          v25 = (gameswf::Self *)gameswf::RefCounted::getWeakProxy((gameswf::RefCounted::Self *)v1);
          sub_7E5ED0((gameswf::Self **)v23 + 13, v25);
          gameswf::SpriteInstance::doInitActions(v23);
          gameswf::SpriteInstance::invokeConstructor((gameswf::Self ***)v23);
          v1[70] = (gameswf::Self *)(v23);
          v26 = (gameswf::Self *)gameswf::RefCounted::getWeakProxy(v23);
          sub_7E5ED0(v1 + 69, v26);
        }
        else
        {
          v1[70] = nullptr;
          sub_7E5ED0(v1 + 69, nullptr);
        }
        gameswf::ASDisplayObjectContainer::addChild((gameswf::ASDisplayObjectContainer::Self *)v1, v23);
        v27 = opNew(0x24u);
        *(uint8_t *)v27 = 1;
        *(uint8_t *)(v27 + 1) = 0;
        if ( v76_str.tag == -1 )
          v28 = v76_str.len - 1;
        else
          v28 = v76_str.tag - 1;
        gameswf::String::resize((gameswf::String::Self *)v27, v28);
        LOBYTE(v29) = *(uint8_t *)v27;
        v30 = (char *)(v76_str.sso);
        if ( v76_str.tag == -1 )
          v30 = v76_str.heap;
        if ( (uint8_t)(uintptr_t)v29 == 0xFF )
        {
          v29 = *(char **)(v27 + 4);
          v31 = *(gameswf::Self **)(v27 + 12);
        }
        else
        {
          v29 = (char *)(char)(uintptr_t)v29;
          v31 = (gameswf::Self *)(v27 + 1);
        }
        gameswf::Strcpy_s(v31, v29, (gameswf::Self *)v30);
        if ( (uint8_t *)(v76_str.flags & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
        {
          if ( v76_str.tag == -1 )
          {
            v40 = v76_str.heap;
            v41 = v76_str.len - 1;
          }
          else
          {
            v40 = (char *)(v76_str.sso);
            v41 = v76_str.tag - 1;
          }
          v32 = 5381;
          if ( v41 > 0 )
          {
            v72 = v1;
            do
            {
              --v41;
              v42 = 33 * v32;
              v43 = (uint8_t)v40[v41] + 32;
              if ( (uint8_t)(v40[v41] - 65) > 0x19u )
                v43 = (uint8_t)v40[v41];
              v32 = v42 ^ v43;
            }
            while ( v41 != 0 );
            v1 = v72;
            v32 = v32 << 9 >> 9;
          }
          v76_str.flags = v32 & 0x7FFFFF | v76_str.flags & 0xFF800000;
        }
        else
        {
          v32 = (int)(v76_str.flags << 9) >> 9;
        }
        v33 = *(uint32_t *)(v27 + 16) & 0xFF800000;
        *(uint32_t *)(v27 + 24) = (uint32_t)(uintptr_t)(v1);
        v34 = v32 & 0x7FFFFF | v33;
        *(uint32_t *)(v27 + 20) = 0;
        *(uint32_t *)(v27 + 16) = v34;
        *(uint8_t *)(v27 + 18) = BYTE2(v34) & 0x7F;
        *(uint8_t *)(v27 + 19) = HIBYTE(v34) | 1;
        v35 = (gameswf::Self *)gameswf::RefCounted::getWeakProxy((gameswf::RefCounted::Self *)v1);
        sub_7E5ED0((gameswf::Self **)(v27 + 20), v35);
        *(uint32_t *)(v27 + 28) = 0;
        *(uint8_t *)(v27 + 32) = 1;
        v36 = v73[3];
        v37 = *(gameswf::Player::Self **)(v36 + 212);
        if ( v37 != nullptr && *(uint8_t *)(*(uint32_t *)(v36 + 208) + 2) == 0 )
        {
          sub_7E5ED0((gameswf::Self **)(v36 + 208), nullptr);
          *(uint32_t *)(v36 + 212) = 0;
          v37 = nullptr;
        }
        Root = gameswf::Player::getRoot(v37);
        gameswf::ASLoaderManager::process(*(gameswf::ASLoaderManager::Self **)(Root + 308), (Request *)v27);
      }
    }
  }
  else
  {
    if ( v71 == -1 )
      v13 = v76_str.heap;
    if ( strstr(v13, ".xml") == nullptr )
    {
      v62 = v73[3];
      if ( *(uint32_t *)(v62 + 212) != 0 && *(uint8_t *)(*(uint32_t *)(v62 + 208) + 2) == 0 )
      {
        sub_7E5ED0((gameswf::Self **)(v62 + 208), nullptr);
        *(uint32_t *)(v62 + 212) = 0;
      }
      v63 = gameswf::Player::getRoot(*(gameswf::Player::Self **)(v62 + 212));
      gameswf::ASLoaderManager::addRequest(
        *(gameswf::ASLoaderManager::Self **)(v63 + 308),
        (const gameswf::String::Self *)&v76_str,
        (gameswf::ASLoader::Self *)v1);
    }
  }
  return sub_59CE50((int)(uintptr_t)(&v76_str));
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASLoader::createClass  (binary VA: 0x11577c0)
// Original: gameswf::ASLoader::createClass
// ----------------------------------------------------------------------------
gameswf::Self ** gameswf::ASLoader::createClass(gameswf::ASLoader::Self *self)
{
  gameswf::Self *v2;
  gameswf::ASClass::Self *Class;
  union { gameswf::Player::Self *v4; gameswf::Self **v5; };
  alignas(4) uint8_t v6[12];
  alignas(8) uint8_t v7[12];
  alignas(4) uint8_t v8[12];
  alignas(16) uint8_t v9[20];
  alignas(4) uint8_t v10[20];
  alignas(8) uint8_t v11[20];
  alignas(4) uint8_t v12[48];

  v4 = *((gameswf::Player::Self **)self + 4);
  sub_776320((gameswf::String::Self *)v9, (gameswf::Self *)"DisplayObjectContainer");
  Class = (gameswf::ASClass::Self *)gameswf::ASPackage::findClass(self, (const gameswf::String::Self *)v9, true);
  sub_776320((gameswf::String::Self *)v10, (gameswf::Self *)"Loader");
  v6[0] = 0;
  v6[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v6, (int)(uintptr_t)(gameswf::ASLoader::init));
  v2 = (gameswf::Self *)(v4);
  v5 = (gameswf::Self **)opNew(0x8Cu);
  gameswf::ASClass::Construct(
    v5,
    v2,
    Class,
    (const gameswf::String::Self *)v10,
    (gameswf::ASObject::Self *(*)(gameswf::Player::Self *))gameswf::ASLoader::newOp,
    (const gameswf::ASValue::Self *)v6,
    nullptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v6);
  sub_59CE50((int)(uintptr_t)(v10));
  sub_59CE50((int)(uintptr_t)(v9));
  v7[0] = 0;
  v7[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v7, (int)(uintptr_t)(gameswf::ASLoader::load));
  sub_776320((gameswf::String::Self *)v11, (gameswf::Self *)"load");
  gameswf::ASClass::builtinMethod((gameswf::ASClass::Self *)v5, (const gameswf::String::Self *)v11, (const gameswf::ASValue::Self *)v7);
  sub_59CE50((int)(uintptr_t)(v11));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v7);
  v8[0] = 0;
  v8[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v8, (int)(uintptr_t)(gameswf::ASLoader::unload));
  sub_776320((gameswf::String::Self *)v12, (gameswf::Self *)"unload");
  gameswf::ASClass::builtinMethod((gameswf::ASClass::Self *)v5, (const gameswf::String::Self *)v12, (const gameswf::ASValue::Self *)v8);
  sub_59CE50((int)(uintptr_t)(v12));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v8);
  return v5;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASLoader::Construct  (binary VA: 0x1157980)
// Original: gameswf::ASLoader::ASLoader
// ----------------------------------------------------------------------------
gameswf::ASLoader::Self * gameswf::ASLoader::Construct(gameswf::ASLoader::Self *self, gameswf::Player::Self *a2)
{
  int v2;
  gameswf::RefCounted::Self *Object;
  gameswf::RefCounted::Self *v4;
  int v5;
  gameswf::Self *WeakProxy;
  alignas(8) uint8_t v8[20];
  alignas(4) uint8_t v9[48];

  gameswf::Character::Construct(self, a2, nullptr, -1, 60);
  *((uint32_t *)self + 53) = 0;
  *((uint32_t *)self + 54) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2090688);
  v2 = *((uint32_t *)self + 67) | 0x7FFFFF;
  *((uint32_t *)self + 55) = 0;
  *((uint32_t *)self + 67) = v2;
  *((uint32_t *)self + 56) = 0;
  *((uint8_t *)self + 270) = BYTE2(v2) & 0x7F;
  *((uint8_t *)self + 271) = HIBYTE(v2) | 1;
  *((uint32_t *)self + 57) = 0;
  *((uint8_t *)self + 248) = 1;
  *((uint8_t *)self + 249) = 0;
  *((uint8_t *)self + 250) = 0;
  *((uint8_t *)self + 252) = 1;
  *((uint8_t *)self + 253) = 0;
  *((uint32_t *)self + 68) = 0;
  *((uint32_t *)self + 69) = 0;
  *((uint32_t *)self + 70) = 0;
  sub_776320((gameswf::String::Self *)v9, (gameswf::Self *)"LoaderInfo");
  sub_776320((gameswf::String::Self *)v8, (gameswf::Self *)"flash.display");
  Object = (gameswf::RefCounted::Self *)gameswf::ASClassManager::createObject(
                                    (gameswf::Player::Self *)((char *)a2 + 236),
                                    (const gameswf::String::Self *)v8,
                                    (const gameswf::String::Self *)v9);
  v4 = Object;
  if ( Object != nullptr
    && G4_VCALL<uint8_t>(Object, 8, 61) != 0 )
  {
    *((uint32_t *)self + 71) = (uint32_t)(uintptr_t)(v4);
    gameswf::RefCounted::addRef(v4);
  }
  else
  {
    *((uint32_t *)self + 71) = 0;
  }
  sub_59CE50((int)(uintptr_t)(v8));
  sub_59CE50((int)(uintptr_t)(v9));
  v5 = *((uint32_t *)self + 71);
  *(uint32_t *)(v5 + 52) = (uint32_t)(uintptr_t)(self);
  WeakProxy = (gameswf::Self *)gameswf::RefCounted::getWeakProxy(self);
  return (gameswf::ASLoader::Self *)(sub_7E5ED0((gameswf::Self **)(v5 + 48), WeakProxy));
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASLoader::newOp  (binary VA: 0x1157b30)
// Original: gameswf::ASLoader::newOp
// ----------------------------------------------------------------------------
gameswf::ASLoader::Self * gameswf::ASLoader::newOp(gameswf::ASLoader::Self *self)
{
  gameswf::ASLoader::Self *v1;

  v1 = (gameswf::ASLoader::Self *)opNew(0x120u);
  gameswf::ASLoader::Construct(v1, self);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASLoader::loadComplete  (binary VA: 0x115e3d0)
// Original: gameswf::ASLoader::loadComplete
// ----------------------------------------------------------------------------
int gameswf::ASLoader::loadComplete(gameswf::RefCounted::Self **a1, uint32_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_115e3d0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASLoader::is  (binary VA: 0x1162000)
// Original: gameswf::ASLoader::is
// ----------------------------------------------------------------------------
bool gameswf::ASLoader::is(gameswf::ASLoader::Self *self, int a2)
{
  bool result;

  result = true;
  if ( a2 != 60 && a2 != 4 && a2 != 1 && a2 != 57 )
    return a2 == 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASLoader::getCharacterDef  (binary VA: 0x1162030)
// Original: gameswf::ASLoader::getCharacterDef
// ----------------------------------------------------------------------------
int gameswf::ASLoader::getCharacterDef(gameswf::ASLoader::Self *self)
{
  return *((uint32_t *)self + 68);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASLoader::getMovieDefinition  (binary VA: 0x1162040)
// Original: gameswf::ASLoader::getMovieDefinition
// ----------------------------------------------------------------------------
int gameswf::ASLoader::getMovieDefinition(gameswf::ASLoader::Self *self)
{
  int v1;

  v1 = *((uint32_t *)self + 68);
  if ( v1 != 0 && (*(uint8_t (**)(uint32_t, int))(*(uint32_t *)v1 + 8))(*((uint32_t *)self + 68), 14) == 0 )
    return 0;
  return v1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASLoader::Destroy  (binary VA: 0x1162840)
// Original: gameswf::ASLoader::~ASLoader
// ----------------------------------------------------------------------------
void gameswf::ASLoader::Destroy(gameswf::RefCounted::Self **self)
{
  gameswf::Self *v1;
  gameswf::RefCounted::Self **v3;
  gameswf::Self *v4;
  int v5;
  int v6;
  int i;
  uint32_t *v8;
  int v9;
  uint32_t *v10;
  int j;
  int v12;
  gameswf::Self *v13;
  int v14;
  uint32_t *v15;

  *self = (gameswf::RefCounted::Self *)((uint32_t)(uintptr_t)&off_2090688);
  if ( *(self + 71) != nullptr )
    gameswf::RefCounted::dropRef(*(self + 71));
  v1 = (gameswf::Self *)(*(self + 69));
  if ( v1 != nullptr && (*(uint16_t *)v1)-- == 1 )
    gameswf::free_internal(v1);
  if ( *(self + 68) != nullptr )
    gameswf::RefCounted::dropRef(*(self + 68));
  sub_59CE50((int)(uintptr_t)(self + 63));
  v3 = self;
  v4 = (gameswf::Self *)(*(self + 57));
  *self = (gameswf::RefCounted::Self *)((uint32_t)(uintptr_t)&off_2090408);
  if ( v4 != nullptr )
  {
    v5 = *((uint32_t *)v4 + 1);
    if ( v5 >= 0 )
    {
      v6 = 8;
      for ( i = 0; i <= v5; ++i )
      {
        v8 = (uint32_t *)((char *)v4 + v6);
        if ( *(uint32_t *)((char *)v4 + v6) != -2 )
        {
          *v8 = -2;
          v8[1] = 0;
          v4 = (gameswf::Self *)(*(self + 57));
        }
        v6 += 16;
      }
    }
    gameswf::free_internal(v4);
    v3 = self;
    *(self + 57) = nullptr;
  }
  v9 = (int)(uintptr_t)(v3[54]);
  v10 = (uint32_t *)(self + 53);
  if ( v9 <= 0 )
  {
    if ( v9 < 0 )
    {
      v14 = 4 * v9;
      do
      {
        v15 = (uint32_t *)(*v10 + v14);
        if ( v15 != nullptr )
          *v15 = 0;
        v14 += 4;
        ++v9;
      }
      while ( v9 != 0 );
    }
  }
  else
  {
    for ( j = 0; j != v9; ++j )
    {
      if ( *(uint32_t *)(*v10 + 4 * j) != 0 )
        gameswf::RefCounted::dropRef(*(gameswf::RefCounted::Self **)(*v10 + 4 * j));
    }
  }
  v12 = (int)(uintptr_t)(*(self + 56));
  *(self + 54) = nullptr;
  if ( v12 == 0 )
  {
    *(self + 55) = nullptr;
    v13 = (gameswf::Self *)(*(self + 53));
    if ( v13 != nullptr )
      gameswf::free_internal(v13);
    *(self + 53) = nullptr;
  }
  gameswf::Character::Destroy((gameswf::Character::Self *)self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASLoader::Destroy_ea1162a10  (binary VA: 0x1162a10)
// Original: gameswf::ASLoader::~ASLoader
// ----------------------------------------------------------------------------
void gameswf::ASLoader::Destroy_ea1162a10(gameswf::RefCounted::Self **self)
{
  gameswf::Self *v1;
  gameswf::RefCounted::Self **v3;
  gameswf::Self *v4;
  int v5;
  int v6;
  int i;
  uint32_t *v8;
  int v9;
  uint32_t *v10;
  int j;
  int v12;
  gameswf::Self *v13;
  int v14;
  uint32_t *v15;

  *self = (gameswf::RefCounted::Self *)((uint32_t)(uintptr_t)&off_2090688);
  if ( *(self + 71) != nullptr )
    gameswf::RefCounted::dropRef(*(self + 71));
  v1 = (gameswf::Self *)(*(self + 69));
  if ( v1 != nullptr && (*(uint16_t *)v1)-- == 1 )
    gameswf::free_internal(v1);
  if ( *(self + 68) != nullptr )
    gameswf::RefCounted::dropRef(*(self + 68));
  sub_59CE50((int)(uintptr_t)(self + 63));
  v3 = self;
  v4 = (gameswf::Self *)(*(self + 57));
  *self = (gameswf::RefCounted::Self *)((uint32_t)(uintptr_t)&off_2090408);
  if ( v4 != nullptr )
  {
    v5 = *((uint32_t *)v4 + 1);
    if ( v5 >= 0 )
    {
      v6 = 8;
      for ( i = 0; i <= v5; ++i )
      {
        v8 = (uint32_t *)((char *)v4 + v6);
        if ( *(uint32_t *)((char *)v4 + v6) != -2 )
        {
          *v8 = -2;
          v8[1] = 0;
          v4 = (gameswf::Self *)(*(self + 57));
        }
        v6 += 16;
      }
    }
    gameswf::free_internal(v4);
    v3 = self;
    *(self + 57) = nullptr;
  }
  v9 = (int)(uintptr_t)(v3[54]);
  v10 = (uint32_t *)(self + 53);
  if ( v9 <= 0 )
  {
    if ( v9 < 0 )
    {
      v14 = 4 * v9;
      do
      {
        v15 = (uint32_t *)(*v10 + v14);
        if ( v15 != nullptr )
          *v15 = 0;
        v14 += 4;
        ++v9;
      }
      while ( v9 != 0 );
    }
  }
  else
  {
    for ( j = 0; j != v9; ++j )
    {
      if ( *(uint32_t *)(*v10 + 4 * j) != 0 )
        gameswf::RefCounted::dropRef(*(gameswf::RefCounted::Self **)(*v10 + 4 * j));
    }
  }
  v12 = (int)(uintptr_t)(*(self + 56));
  *(self + 54) = nullptr;
  if ( v12 == 0 )
  {
    *(self + 55) = nullptr;
    v13 = (gameswf::Self *)(*(self + 53));
    if ( v13 != nullptr )
      gameswf::free_internal(v13);
    *(self + 53) = nullptr;
  }
  gameswf::Character::Destroy((gameswf::Character::Self *)self);
  opDelete(self);
}


