#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_AS3Engine.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_117ea80(void);

// ----------------------------------------------------------------------------
// Function: gameswf::AS3Engine::Destroy  (binary VA: 0x10bd020)
// Original: gameswf::AS3Engine::~AS3Engine
// ----------------------------------------------------------------------------
void gameswf::AS3Engine::Destroy(gameswf::AS3Engine::Self *self)
{
  int v1;
  int i;
  gameswf::Self *v3;
  bool v4;
  int v5;
  gameswf::Self *v6;
  gameswf::Self *v7;
  int v8;
  int v9;
  int j;
  uint32_t *v11;
  int v12;
  int v13;
  uint32_t *v14;
  int v15;
  gameswf::Self *v16;
  gameswf::Self *v17;
  int k;
  int v19;
  gameswf::Self *v20;
  int v21;
  uint32_t *v22;
  int v23;

  v1 = *((uint32_t *)self + 17);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_2091708);
  if ( v1 <= 0 )
  {
    if ( v1 < 0 )
    {
      v21 = 8 * v1;
      do
      {
        v22 = (uint32_t *)(*((uint32_t *)self + 16) + v21);
        if ( v22 != nullptr )
        {
          *v22 = 0;
          v22[1] = 0;
        }
        v21 += 8;
        ++v1;
      }
      while ( v1 != 0 );
    }
  }
  else
  {
    for ( i = 0; i != v1; ++i )
    {
      v3 = *(gameswf::Self **)(*((uint32_t *)self + 16) + 8 * i);
      if ( v3 != nullptr )
      {
        v4 = (*(uint16_t *)v3)-- == 1;
        if ( v4 )
          gameswf::free_internal(v3);
      }
    }
  }
  v5 = *((uint32_t *)self + 19);
  *((uint32_t *)self + 17) = 0;
  if ( v5 == 0 )
  {
    v6 = *((gameswf::Self **)self + 16);
    *((uint32_t *)self + 18) = 0;
    if ( v6 != nullptr )
      gameswf::free_internal(v6);
    *((uint32_t *)self + 16) = 0;
  }
  if ( *((uint32_t *)self + 15) != 0 )
    gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)self + 15));
  if ( *((uint32_t *)self + 14) != 0 )
    gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)self + 14));
  if ( *((uint32_t *)self + 13) != 0 )
    gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)self + 13));
  if ( *((uint32_t *)self + 12) != 0 )
    gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)self + 12));
  if ( *((uint32_t *)self + 11) != 0 )
    gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)self + 11));
  if ( *((uint32_t *)self + 10) != 0 )
    gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)self + 10));
  if ( *((uint32_t *)self + 9) != 0 )
    gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)self + 9));
  v7 = *((gameswf::Self **)self + 8);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20916F8);
  if ( v7 != nullptr )
  {
    v8 = *((uint32_t *)v7 + 1);
    if ( v8 >= 0 )
    {
      v9 = 8;
      for ( j = 0; j <= v8; ++j )
      {
        v11 = (uint32_t *)((char *)v7 + v9);
        if ( *(uint32_t *)((char *)v7 + v9) != -2 )
        {
          *v11 = -2;
          v11[1] = 0;
          v7 = *((gameswf::Self **)self + 8);
        }
        v9 += 16;
      }
    }
    gameswf::free_internal(v7);
    *((uint32_t *)self + 8) = 0;
  }
  v12 = *((uint32_t *)self + 5);
  if ( v12 < 0 )
  {
    v13 = 4 * v12;
    do
    {
      v14 = (uint32_t *)(*((uint32_t *)self + 4) + v13);
      if ( v14 != nullptr )
        *v14 = 0;
      v13 += 4;
      ++v12;
    }
    while ( v12 != 0 );
  }
  v15 = *((uint32_t *)self + 7);
  *((uint32_t *)self + 5) = 0;
  if ( v15 == 0 )
  {
    v16 = *((gameswf::Self **)self + 4);
    *((uint32_t *)self + 6) = 0;
    if ( v16 != nullptr )
      gameswf::free_internal(v16);
    *((uint32_t *)self + 4) = 0;
  }
  v17 = *((gameswf::Self **)self + 3);
  if ( v17 != nullptr )
  {
    v23 = *((uint32_t *)v17 + 1);
    if ( v23 >= 0 )
    {
      for ( k = 0; k <= v23; ++k )
      {
        v19 = (int)(uintptr_t)(v17) + 32 * k + 8;
        if ( *(uint32_t *)v19 != -2 )
        {
          sub_59CE50((int)(uintptr_t)(v17) + 32 * k + 16);
          if ( *(uint32_t *)(v19 + 28) != 0 )
            gameswf::RefCounted::dropRef(*(gameswf::RefCounted::Self **)(v19 + 28));
          *(uint32_t *)v19 = -2;
          *(uint32_t *)(v19 + 4) = 0;
          v17 = *((gameswf::Self **)self + 3);
        }
      }
    }
    gameswf::free_internal(v17);
    *((uint32_t *)self + 3) = 0;
  }
  v20 = *((gameswf::Self **)self + 1);
  if ( v20 != nullptr )
  {
    v4 = (*(uint16_t *)v20)-- == 1;
    if ( v4 )
      gameswf::free_internal(v20);
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::AS3Engine::registerABC  (binary VA: 0x117ce10)
// Original: gameswf::AS3Engine::registerABC
// ----------------------------------------------------------------------------
gameswf::Self ** gameswf::AS3Engine::registerABC(gameswf::AS3Engine::Self *self, void * g4p_a2)
{
  gameswf::abc_def::Self * a2 = reinterpret_cast<gameswf::abc_def::Self *>(g4p_a2);
  gameswf::RefCounted::Self *v2;
  int v3;
  int v4;
  int v5;
  gameswf::Self **result;
  gameswf::Self **v7;
  gameswf::Self *WeakProxy;
  int v9;
  gameswf::Self *v10;

  v2 = (gameswf::RefCounted::Self *)(a2);
  v3 = *((uint32_t *)self + 17);
  v4 = *((uint32_t *)self + 18);
  v5 = v3 + 1;
  if ( v3 + 1 <= v4 || *((uint32_t *)self + 19) != 0 )
  {
    result = *((gameswf::Self ***)self + 16);
  }
  else
  {
    v9 = v5 + (v5 >> 1);
    *((uint32_t *)self + 18) = v9;
    if ( v9 != 0 )
    {
      if ( *((uint32_t *)self + 16) != 0 )
        result = (gameswf::Self **)gameswf::realloc_internal(*((gameswf::Self **)self + 16), 8 * v9, 8 * v4);
      else
        result = (gameswf::Self **)gameswf::malloc_internal(8 * v9);
      *((uint32_t *)self + 16) = (uint32_t)(uintptr_t)(result);
      v3 = *((uint32_t *)self + 17);
      v2 = (gameswf::RefCounted::Self *)(a2);
    }
    else
    {
      v10 = *((gameswf::Self **)self + 16);
      if ( v10 != nullptr )
      {
        gameswf::free_internal(v10);
        v3 = *((uint32_t *)self + 17);
        v2 = (gameswf::RefCounted::Self *)(a2);
      }
      *((uint32_t *)self + 16) = 0;
      result = nullptr;
    }
  }
  v7 = &result[2 * v3];
  if ( v7 != nullptr )
  {
    *v7 = nullptr;
    v7[1] = (gameswf::Self *)(v2);
    if ( v2 != nullptr )
    {
      WeakProxy = (gameswf::Self *)gameswf::RefCounted::getWeakProxy(v2);
      result = (gameswf::Self **)sub_7E5ED0(v7, WeakProxy);
    }
    else
    {
      result = (gameswf::Self **)sub_7E5ED0(&result[2 * v3], nullptr);
    }
  }
  *((uint32_t *)self + 17) = v5;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::AS3Engine::alive  (binary VA: 0x117cf50)
// Original: gameswf::AS3Engine::alive
// ----------------------------------------------------------------------------
int gameswf::AS3Engine::alive(gameswf::AS3Engine::Self *self)
{
  int v1;
  int v2;
  gameswf::Self **v3;
  int v4;
  int v5;
  int v6;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  char *v15;

  v1 = *((uint32_t *)self + 17);
  if ( v1 > 0 )
  {
    v2 = 0;
    while ( 1 )
    {
      v3 = (gameswf::Self **)(*((uint32_t *)self + 16) + 8 * v2);
      if ( v3[1] == nullptr )
        goto LABEL_4;
      if ( *((uint8_t *)*v3 + 2) != 0 )
      {
        gameswf::abc_def::alive(v3[1]);
        v1 = *((uint32_t *)self + 17);
LABEL_4:
        if ( ++v2 >= v1 )
          break;
      }
      else
      {
        ++v2;
        sub_7E5ED0(v3, nullptr);
        v3[1] = nullptr;
        v1 = *((uint32_t *)self + 17);
        if ( v2 >= v1 )
          break;
      }
    }
  }
  v4 = *((uint32_t *)self + 3);
  v15 = (char *)self + 12;
  if ( v4 != 0 )
  {
    v5 = 0;
    if ( *(int *)(v4 + 4) >= 0 && *(uint32_t *)(v4 + 8) == -2 )
    {
      v8 = 40;
      v9 = 1;
      do
      {
        v5 = v9;
        if ( v9 > (int32_t)*(uint32_t *)(v4 + 4) )
          break;
        v10 = *(uint32_t *)(v4 + v8);
        ++v9;
        v8 += 32;
      }
      while ( v10 == -2 );
    }
    if ( self != (gameswf::AS3Engine::Self *)-12 )
    {
LABEL_11:
      while ( v4 != 0 )
      {
        if ( v5 > (int32_t)*(uint32_t *)(v4 + 4) )
          break;
        (*(void (**)(uint32_t))(**(uint32_t **)(v4 + 32 * v5 + 36) + 76))(*(uint32_t *)(v4 + 32 * v5 + 36));
        v4 = *(uint32_t *)v15;
        v6 = *(uint32_t *)(*(uint32_t *)v15 + 4);
        if ( v5 > v6 )
          break;
        v11 = v5 + 1;
        if ( v6 >= v5 + 1 && *(uint32_t *)(v4 + 32 * v11 + 8) == -2 )
        {
          v12 = v5 + 2;
          v13 = 32 * v12 + 8;
          while ( 1 )
          {
            v11 = v12;
            if ( (int32_t)(*(uint32_t *)(*(uint32_t *)v15 + 4)) < v12 )
              break;
            v14 = *(uint32_t *)(v4 + v13);
            ++v12;
            v13 += 32;
            if ( v14 != -2 )
            {
              v5 = v11;
              goto LABEL_11;
            }
          }
        }
        v5 = v11;
      }
    }
  }
  (*(void (**)(uint32_t))(**((uint32_t **)self + 9) + 76))(*((uint32_t *)self + 9));
  (*(void (**)(uint32_t))(**((uint32_t **)self + 10) + 76))(*((uint32_t *)self + 10));
  return (*(int (**)(uint32_t))(**((uint32_t **)self + 12) + 76))(*((uint32_t *)self + 12));
}

// ----------------------------------------------------------------------------
// Function: gameswf::AS3Engine::getEvent  (binary VA: 0x117d0d0)
// Original: gameswf::AS3Engine::getEvent
// ----------------------------------------------------------------------------
int gameswf::AS3Engine::getEvent(gameswf::AS3Engine::Self *self, gameswf::Self **a2)
{
  int v2;

  v2 = *((uint32_t *)self + 9);
  gameswf::String::opAssign((gameswf::Self **)(v2 + 40), a2);
  *(uint8_t *)(v2 + 60) = 0;
  *(uint8_t *)(v2 + 61) = 0;
  *(uint32_t *)(v2 + 64) = 1;
  *(uint32_t *)(v2 + 72) = 0;
  sub_7E5ED0((gameswf::Self **)(v2 + 68), nullptr);
  *(uint32_t *)(v2 + 80) = 0;
  sub_7E5ED0((gameswf::Self **)(v2 + 76), nullptr);
  return *((uint32_t *)self + 9);
}

// ----------------------------------------------------------------------------
// Function: gameswf::AS3Engine::getMouseEvent  (binary VA: 0x117d160)
// Original: gameswf::AS3Engine::getMouseEvent
// ----------------------------------------------------------------------------
int gameswf::AS3Engine::getMouseEvent(gameswf::AS3Engine::Self *self, gameswf::Self **a2)
{
  int v2;

  v2 = *((uint32_t *)self + 10);
  gameswf::String::opAssign((gameswf::Self **)(v2 + 40), a2);
  *(uint8_t *)(v2 + 60) = 0;
  *(uint8_t *)(v2 + 61) = 0;
  *(uint32_t *)(v2 + 64) = 1;
  *(uint32_t *)(v2 + 72) = 0;
  sub_7E5ED0((gameswf::Self **)(v2 + 68), nullptr);
  *(uint32_t *)(v2 + 80) = 0;
  sub_7E5ED0((gameswf::Self **)(v2 + 76), nullptr);
  *(uint8_t *)(*((uint32_t *)self + 10) + 60) = 1;
  return *((uint32_t *)self + 10);
}

// ----------------------------------------------------------------------------
// Function: gameswf::AS3Engine::getKeyboardEvent  (binary VA: 0x117d200)
// Original: gameswf::AS3Engine::getKeyboardEvent
// ----------------------------------------------------------------------------
int gameswf::AS3Engine::getKeyboardEvent(gameswf::AS3Engine::Self *self, gameswf::Self **a2)
{
  int v2;

  v2 = *((uint32_t *)self + 11);
  gameswf::String::opAssign((gameswf::Self **)(v2 + 40), a2);
  *(uint8_t *)(v2 + 60) = 0;
  *(uint8_t *)(v2 + 61) = 0;
  *(uint32_t *)(v2 + 64) = 1;
  *(uint32_t *)(v2 + 72) = 0;
  sub_7E5ED0((gameswf::Self **)(v2 + 68), nullptr);
  *(uint32_t *)(v2 + 80) = 0;
  sub_7E5ED0((gameswf::Self **)(v2 + 76), nullptr);
  *(uint8_t *)(*((uint32_t *)self + 11) + 60) = 1;
  return *((uint32_t *)self + 11);
}

// ----------------------------------------------------------------------------
// Function: gameswf::AS3Engine::getTimerEvent  (binary VA: 0x117d2a0)
// Original: gameswf::AS3Engine::getTimerEvent
// ----------------------------------------------------------------------------
int gameswf::AS3Engine::getTimerEvent(gameswf::AS3Engine::Self *self, gameswf::Self **a2)
{
  int v2;

  v2 = *((uint32_t *)self + 12);
  gameswf::String::opAssign((gameswf::Self **)(v2 + 40), a2);
  *(uint8_t *)(v2 + 60) = 0;
  *(uint8_t *)(v2 + 61) = 0;
  *(uint32_t *)(v2 + 64) = 1;
  *(uint32_t *)(v2 + 72) = 0;
  sub_7E5ED0((gameswf::Self **)(v2 + 68), nullptr);
  *(uint32_t *)(v2 + 80) = 0;
  sub_7E5ED0((gameswf::Self **)(v2 + 76), nullptr);
  return *((uint32_t *)self + 12);
}

// ----------------------------------------------------------------------------
// Function: gameswf::AS3Engine::getNetStatusEvent  (binary VA: 0x117d330)
// Original: gameswf::AS3Engine::getNetStatusEvent
// ----------------------------------------------------------------------------
int gameswf::AS3Engine::getNetStatusEvent(gameswf::AS3Engine::Self *self, gameswf::Self **a2)
{
  int v2;

  v2 = *((uint32_t *)self + 13);
  gameswf::String::opAssign((gameswf::Self **)(v2 + 40), a2);
  *(uint8_t *)(v2 + 60) = 0;
  *(uint8_t *)(v2 + 61) = 0;
  *(uint32_t *)(v2 + 64) = 1;
  *(uint32_t *)(v2 + 72) = 0;
  sub_7E5ED0((gameswf::Self **)(v2 + 68), nullptr);
  *(uint32_t *)(v2 + 80) = 0;
  sub_7E5ED0((gameswf::Self **)(v2 + 76), nullptr);
  return *((uint32_t *)self + 13);
}

// ----------------------------------------------------------------------------
// Function: gameswf::AS3Engine::getFocusEvent  (binary VA: 0x117d3c0)
// Original: gameswf::AS3Engine::getFocusEvent
// ----------------------------------------------------------------------------
int gameswf::AS3Engine::getFocusEvent(gameswf::AS3Engine::Self *self, gameswf::Self **a2)
{
  int v2;

  v2 = *((uint32_t *)self + 14);
  gameswf::String::opAssign((gameswf::Self **)(v2 + 40), a2);
  *(uint8_t *)(v2 + 60) = 0;
  *(uint8_t *)(v2 + 61) = 0;
  *(uint32_t *)(v2 + 64) = 1;
  *(uint32_t *)(v2 + 72) = 0;
  sub_7E5ED0((gameswf::Self **)(v2 + 68), nullptr);
  *(uint32_t *)(v2 + 80) = 0;
  sub_7E5ED0((gameswf::Self **)(v2 + 76), nullptr);
  *(uint8_t *)(*((uint32_t *)self + 14) + 60) = 1;
  return *((uint32_t *)self + 14);
}

// ----------------------------------------------------------------------------
// Function: gameswf::AS3Engine::getModel3DEvent  (binary VA: 0x117d460)
// Original: gameswf::AS3Engine::getModel3DEvent
// ----------------------------------------------------------------------------
int gameswf::AS3Engine::getModel3DEvent(gameswf::AS3Engine::Self *self, gameswf::Self **a2)
{
  int v2;

  v2 = *((uint32_t *)self + 15);
  gameswf::String::opAssign((gameswf::Self **)(v2 + 40), a2);
  *(uint8_t *)(v2 + 60) = 0;
  *(uint8_t *)(v2 + 61) = 0;
  *(uint32_t *)(v2 + 64) = 1;
  *(uint32_t *)(v2 + 72) = 0;
  sub_7E5ED0((gameswf::Self **)(v2 + 68), nullptr);
  *(uint32_t *)(v2 + 80) = 0;
  sub_7E5ED0((gameswf::Self **)(v2 + 76), nullptr);
  return *((uint32_t *)self + 15);
}

// ----------------------------------------------------------------------------
// Function: gameswf::AS3Engine::registerTopLevelPackage  (binary VA: 0x117ea80)
// Original: gameswf::AS3Engine::registerTopLevelPackage
// ----------------------------------------------------------------------------
int gameswf::AS3Engine::registerTopLevelPackage(gameswf::AS3Engine::Self *self, int a2, int a3, void * g4p_a4, int a5, gameswf::Self *a6, void * g4p_a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, int a37, unsigned int a38, int a39, int a40, unsigned int a41)
{
  gameswf::ASClass::Self * a4 = reinterpret_cast<gameswf::ASClass::Self *>(g4p_a4);
  gameswf::ASPackage::Self * a7 = reinterpret_cast<gameswf::ASPackage::Self *>(g4p_a7);
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_117ea80)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::AS3Engine::init  (binary VA: 0x1180030)
// Original: gameswf::AS3Engine::init
// ----------------------------------------------------------------------------
gameswf::RefCounted::Self * gameswf::AS3Engine::init(gameswf::RefCounted::Self **self, void * g4p_a2)
{
  gameswf::Player::Self * a2 = reinterpret_cast<gameswf::Player::Self *>(g4p_a2);
  gameswf::ASPackage::Self *inited;
  gameswf::ASPackage::Self *v3;
  gameswf::ASPackage::Self *v4;
  gameswf::ASPackage::Self *v5;
  gameswf::ASPackage::Self *v6;
  gameswf::ASPackage::Self *v7;
  gameswf::ASPackage::Self *v8;
  gameswf::ASPackage::Self *v9;
  gameswf::ASPackage::Self *v10;
  gameswf::ASPackage::Self *v11;
  gameswf::Self *v12;
  gameswf::Self *v13;
  gameswf::ASObject::Self *Object;
  gameswf::RefCounted::Self *v15;
  gameswf::RefCounted::Self *v16;
  gameswf::Self *v17;
  gameswf::Self *v18;
  gameswf::ASObject::Self *v19;
  gameswf::RefCounted::Self *v20;
  gameswf::RefCounted::Self *v21;
  gameswf::Self *v22;
  gameswf::Self *v23;
  gameswf::ASObject::Self *v24;
  gameswf::RefCounted::Self *v25;
  gameswf::RefCounted::Self *v26;
  gameswf::Self *v27;
  gameswf::Self *v28;
  gameswf::ASObject::Self *v29;
  gameswf::RefCounted::Self *v30;
  gameswf::RefCounted::Self *v31;
  gameswf::Self *v32;
  gameswf::Self *v33;
  gameswf::ASObject::Self *v34;
  gameswf::RefCounted::Self *v35;
  gameswf::RefCounted::Self *v36;
  gameswf::Self *v37;
  gameswf::Self *v38;
  gameswf::ASObject::Self *v39;
  gameswf::RefCounted::Self *v40;
  gameswf::RefCounted::Self *v41;
  gameswf::Self *v42;
  gameswf::Self *v43;
  gameswf::ASObject::Self *v44;
  gameswf::RefCounted::Self *v45;
  gameswf::RefCounted::Self *result;
  union { int v47; gameswf::Player::Self *v48; gameswf::Player::Self *v49; gameswf::Player::Self *v50; };
  int v51;
  gameswf::ASClass::Self *v52;
  int v53;
  gameswf::Self *v54;
  gameswf::ASPackage::Self *v55;
  int v56;
  union {
    alignas(16) uint8_t _g4_raw[20];
    int _m0[3];
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s1;
    struct { uint8_t _p[16]; int _m; } _s2;
  } _g4_u0;
  int (&v57)[3] = _g4_u0._m0;
  gameswf::Self *&v58 = _g4_u0._s1._m;
  int &v59 = _g4_u0._s2._m;
  int v60;
  int v61;
  int v62;
  union {
    alignas(16) uint8_t _g4_raw[20];
    int _m0[3];
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s1;
    struct { uint8_t _p[16]; int _m; } _s2;
  } _g4_u1;
  int (&v63)[3] = _g4_u1._m0;
  gameswf::Self *&v64 = _g4_u1._s1._m;
  int &v65 = _g4_u1._s2._m;
  int v66;
  int v67;
  int v68;
  union {
    alignas(16) uint8_t _g4_raw[20];
    int _m0[3];
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s1;
    struct { uint8_t _p[16]; int _m; } _s2;
  } _g4_u2;
  int (&v69)[3] = _g4_u2._m0;
  gameswf::Self *&v70 = _g4_u2._s1._m;
  int &v71 = _g4_u2._s2._m;
  int v72;
  int v73;
  int v74;
  union {
    alignas(16) uint8_t _g4_raw[20];
    int _m0[3];
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s1;
    struct { uint8_t _p[16]; int _m; } _s2;
  } _g4_u3;
  int (&v75)[3] = _g4_u3._m0;
  gameswf::Self *&v76 = _g4_u3._s1._m;
  int &v77 = _g4_u3._s2._m;
  unsigned int v78;
  int v79;
  int v80;
  union {
    alignas(16) uint8_t _g4_raw[20];
    unsigned int _m0[3];
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s1;
    struct { uint8_t _p[16]; int16_t _m; } _s2;
    struct { uint8_t _p[18]; char _m; } _s3;
    struct { uint8_t _p[19]; char _m; } _s4;
  } _g4_u4;
  unsigned int (&v81)[3] = _g4_u4._m0;
  gameswf::Self *&v82 = _g4_u4._s1._m;
  int16_t &v83 = _g4_u4._s2._m;
  char &v84 = _g4_u4._s3._m;
  char &v85 = _g4_u4._s4._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u5;
  char &v86 = _g4_u5._m0;
  char &v87 = _g4_u5._s1._m;
  gameswf::Self *&v88 = _g4_u5._s2._m;
  int16_t &v89 = _g4_u5._s3._m;
  char &v90 = _g4_u5._s4._m;
  char &v91 = _g4_u5._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u6;
  char &v92 = _g4_u6._m0;
  char &v93 = _g4_u6._s1._m;
  gameswf::Self *&v94 = _g4_u6._s2._m;
  int16_t &v95 = _g4_u6._s3._m;
  char &v96 = _g4_u6._s4._m;
  char &v97 = _g4_u6._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u7;
  char &v98 = _g4_u7._m0;
  char &v99 = _g4_u7._s1._m;
  gameswf::Self *&v100 = _g4_u7._s2._m;
  int16_t &v101 = _g4_u7._s3._m;
  char &v102 = _g4_u7._s4._m;
  char &v103 = _g4_u7._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u8;
  char &v104 = _g4_u8._m0;
  char &v105 = _g4_u8._s1._m;
  gameswf::Self *&v106 = _g4_u8._s2._m;
  int16_t &v107 = _g4_u8._s3._m;
  char &v108 = _g4_u8._s4._m;
  char &v109 = _g4_u8._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u9;
  char &v110 = _g4_u9._m0;
  char &v111 = _g4_u9._s1._m;
  gameswf::Self *&v112 = _g4_u9._s2._m;
  int16_t &v113 = _g4_u9._s3._m;
  char &v114 = _g4_u9._s4._m;
  char &v115 = _g4_u9._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u10;
  char &v116 = _g4_u10._m0;
  char &v117 = _g4_u10._s1._m;
  gameswf::Self *&v118 = _g4_u10._s2._m;
  int16_t &v119 = _g4_u10._s3._m;
  char &v120 = _g4_u10._s4._m;
  char &v121 = _g4_u10._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u11;
  char &v122 = _g4_u11._m0;
  char &v123 = _g4_u11._s1._m;
  gameswf::Self *&v124 = _g4_u11._s2._m;
  int16_t &v125 = _g4_u11._s3._m;
  char &v126 = _g4_u11._s4._m;
  char &v127 = _g4_u11._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u12;
  char &v128 = _g4_u12._m0;
  char &v129 = _g4_u12._s1._m;
  gameswf::Self *&v130 = _g4_u12._s2._m;
  int16_t &v131 = _g4_u12._s3._m;
  char &v132 = _g4_u12._s4._m;
  char &v133 = _g4_u12._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u13;
  char &v134 = _g4_u13._m0;
  char &v135 = _g4_u13._s1._m;
  gameswf::Self *&v136 = _g4_u13._s2._m;
  int16_t &v137 = _g4_u13._s3._m;
  char &v138 = _g4_u13._s4._m;
  char &v139 = _g4_u13._s5._m;

  gameswf::ASClassManager::init((gameswf::ASClassManager::Self *)self, a2);
  gameswf::AS3Engine::registerTopLevelPackage(
    (gameswf::AS3Engine::Self *)self,
    v47,
    v51,
    v52,
    v53,
    v54,
    v55,
    v56,
    v57[0],
    v57[1],
    v57[2],
    (int)(uintptr_t)(v58),
    v59,
    v60,
    v61,
    v62,
    v63[0],
    v63[1],
    v63[2],
    (int)(uintptr_t)(v64),
    v65,
    v66,
    v67,
    v68,
    v69[0],
    v69[1],
    v69[2],
    (int)(uintptr_t)(v70),
    v71,
    v72,
    v73,
    v74,
    v75[0],
    v75[1],
    v75[2],
    (int)(uintptr_t)(v76),
    v77,
    v78,
    v79,
    v80,
    v81[0]);
  inited = (gameswf::ASPackage::Self *)gameswf::eventsInitPackage(a2);
  gameswf::ASClassManager::registerPackage((gameswf::ASClassManager::Self *)self, inited);
  v3 = (gameswf::ASPackage::Self *)gameswf::displayInitPackage(a2);
  gameswf::ASClassManager::registerPackage((gameswf::ASClassManager::Self *)self, v3);
  v4 = (gameswf::ASPackage::Self *)gameswf::textInitPackage((gameswf::Self *)a2);
  gameswf::ASClassManager::registerPackage((gameswf::ASClassManager::Self *)self, v4);
  v5 = (gameswf::ASPackage::Self *)gameswf::utilsInitPackage(a2);
  gameswf::ASClassManager::registerPackage((gameswf::ASClassManager::Self *)self, v5);
  v6 = (gameswf::ASPackage::Self *)gameswf::netInitPackage((gameswf::Self *)a2);
  gameswf::ASClassManager::registerPackage((gameswf::ASClassManager::Self *)self, v6);
  v7 = (gameswf::ASPackage::Self *)gameswf::geomInitPackage(a2);
  gameswf::ASClassManager::registerPackage((gameswf::ASClassManager::Self *)self, v7);
  v8 = (gameswf::ASPackage::Self *)gameswf::filtersInitPackage(a2);
  gameswf::ASClassManager::registerPackage((gameswf::ASClassManager::Self *)self, v8);
  v9 = (gameswf::ASPackage::Self *)gameswf::mediaInitPackage(a2);
  gameswf::ASClassManager::registerPackage((gameswf::ASClassManager::Self *)self, v9);
  v10 = (gameswf::ASPackage::Self *)gameswf::xmlInitPackage((gameswf::Self *)a2);
  gameswf::ASClassManager::registerPackage((gameswf::ASClassManager::Self *)self, v10);
  v11 = (gameswf::ASPackage::Self *)gameswf::extensionsInitPackage(a2);
  gameswf::ASClassManager::registerPackage((gameswf::ASClassManager::Self *)self, v11);
  LOWORD(v63[0]) = 1;
  gameswf::String::resize((gameswf::String::Self *)v63, 5);
  v12 = (gameswf::Self *)((char *)v63 + 1);
  if ( LOBYTE(v63[0]) == 0xFF )
    v12 = v64;
  gameswf::Strcpy_s(v12, (char *)&loc_6, (gameswf::Self *)"Event");
  LOWORD(v57[0]) = 1;
  LOWORD(v65) = -1;
  BYTE2(v65) = 127;
  HIBYTE(v65) |= 1u;
  gameswf::String::resize((gameswf::String::Self *)v57, 12);
  v13 = (gameswf::Self *)((char *)v57 + 1);
  if ( LOBYTE(v57[0]) == 0xFF )
    v13 = v58;
  gameswf::Strcpy_s(v13, &byte_9[4], (gameswf::Self *)"flash.events");
  LOWORD(v59) = -1;
  BYTE2(v59) = 127;
  HIBYTE(v59) |= 1u;
  Object = (gameswf::ASObject::Self *)gameswf::ASClassManager::createObject(self, (const gameswf::String::Self *)v57, (const gameswf::String::Self *)v63);
  v15 = (gameswf::RefCounted::Self *)(Object);
  if ( Object != nullptr
    && G4_VCALL<uint8_t>(Object, 8, 51) == 0 )
  {
    v15 = nullptr;
  }
  v16 = *(self + 9);
  if ( v15 != v16 )
  {
    if ( v16 != nullptr )
      gameswf::RefCounted::dropRef(*(self + 9));
    *(self + 9) = v15;
    if ( v15 != nullptr )
      gameswf::RefCounted::addRef(v15);
  }
  if ( LOBYTE(v57[0]) == 0xFF && (v59 & 0x1000000) != 0 )
  {
    gameswf::free_internal(v58);
    if ( LOBYTE(v63[0]) != 0xFF )
      goto LABEL_15;
  }
  else if ( LOBYTE(v63[0]) != 0xFF )
  {
    goto LABEL_15;
  }
  if ( (v65 & 0x1000000) != 0 )
    gameswf::free_internal(v64);
LABEL_15:
  LOWORD(v75[0]) = 1;
  gameswf::String::resize((gameswf::String::Self *)v75, 10);
  v17 = (gameswf::Self *)((char *)v75 + 1);
  if ( LOBYTE(v75[0]) == 0xFF )
    v17 = v76;
  gameswf::Strcpy_s(v17, &byte_9[2], (gameswf::Self *)"MouseEvent");
  LOWORD(v69[0]) = 1;
  LOWORD(v77) = -1;
  BYTE2(v77) = 127;
  HIBYTE(v77) |= 1u;
  gameswf::String::resize((gameswf::String::Self *)v69, 12);
  v18 = (gameswf::Self *)((char *)v69 + 1);
  if ( LOBYTE(v69[0]) == 0xFF )
    v18 = v70;
  gameswf::Strcpy_s(v18, &byte_9[4], (gameswf::Self *)"flash.events");
  LOWORD(v71) = -1;
  BYTE2(v71) = 127;
  HIBYTE(v71) |= 1u;
  v19 = (gameswf::ASObject::Self *)gameswf::ASClassManager::createObject(self, (const gameswf::String::Self *)v69, (const gameswf::String::Self *)v75);
  v20 = (gameswf::RefCounted::Self *)(v19);
  if ( v19 != nullptr && G4_VCALL<uint8_t>(v19, 8, 52) == 0 )
    v20 = nullptr;
  v21 = *(self + 10);
  if ( v20 != v21 )
  {
    if ( v21 != nullptr )
      gameswf::RefCounted::dropRef(*(self + 10));
    *(self + 10) = v20;
    if ( v20 != nullptr )
      gameswf::RefCounted::addRef(v20);
  }
  if ( LOBYTE(v69[0]) == 0xFF && (v71 & 0x1000000) != 0 )
    gameswf::free_internal(v70);
  if ( LOBYTE(v75[0]) == 0xFF && (v77 & 0x1000000) != 0 )
    gameswf::free_internal(v76);
  v86 = 1;
  v87 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v86, 13);
  v22 = (gameswf::Self *)&v87;
  if ( v86 == -1 )
    v22 = v88;
  gameswf::Strcpy_s(v22, &byte_9[5], (gameswf::Self *)"KeyboardEvent");
  LOWORD(v81[0]) = 1;
  v89 = -1;
  v90 = 127;
  v91 |= 1u;
  gameswf::String::resize((gameswf::String::Self *)v81, 12);
  v23 = (gameswf::Self *)((char *)v81 + 1);
  if ( LOBYTE(v81[0]) == 0xFF )
    v23 = v82;
  gameswf::Strcpy_s(v23, &byte_9[4], (gameswf::Self *)"flash.events");
  v83 = -1;
  v84 = 127;
  v85 |= 1u;
  v24 = (gameswf::ASObject::Self *)gameswf::ASClassManager::createObject(self, (const gameswf::String::Self *)v81, (const gameswf::String::Self *)&v86);
  v25 = (gameswf::RefCounted::Self *)(v24);
  if ( v24 != nullptr && G4_VCALL<uint8_t>(v24, 8, 53) == 0 )
    v25 = nullptr;
  v26 = *(self + 11);
  if ( v25 != v26 )
  {
    if ( v26 != nullptr )
      gameswf::RefCounted::dropRef(*(self + 11));
    *(self + 11) = v25;
    if ( v25 != nullptr )
      gameswf::RefCounted::addRef(v25);
  }
  if ( LOBYTE(v81[0]) == 0xFF && (v85 & 1) != 0 )
    gameswf::free_internal(v82);
  if ( v86 == -1 && (v91 & 1) != 0 )
    gameswf::free_internal(v88);
  v98 = 1;
  v99 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v98, 10);
  v27 = (gameswf::Self *)&v99;
  if ( v98 == -1 )
    v27 = v100;
  gameswf::Strcpy_s(v27, &byte_9[2], (gameswf::Self *)"TimerEvent");
  v92 = 1;
  v101 = -1;
  v93 = 0;
  v102 = 127;
  v103 |= 1u;
  gameswf::String::resize((gameswf::String::Self *)&v92, 12);
  v28 = (gameswf::Self *)&v93;
  if ( v92 == -1 )
    v28 = v94;
  gameswf::Strcpy_s(v28, &byte_9[4], (gameswf::Self *)"flash.events");
  v95 = -1;
  v96 = 127;
  v97 |= 1u;
  v29 = (gameswf::ASObject::Self *)gameswf::ASClassManager::createObject(self, (const gameswf::String::Self *)&v92, (const gameswf::String::Self *)&v98);
  v30 = (gameswf::RefCounted::Self *)(v29);
  if ( v29 != nullptr && G4_VCALL<uint8_t>(v29, 8, 54) == 0 )
    v30 = nullptr;
  v31 = *(self + 12);
  if ( v30 != v31 )
  {
    if ( v31 != nullptr )
      gameswf::RefCounted::dropRef(*(self + 12));
    *(self + 12) = v30;
    if ( v30 != nullptr )
      gameswf::RefCounted::addRef(v30);
  }
  if ( v92 == -1 && (v97 & 1) != 0 )
    gameswf::free_internal(v94);
  if ( v98 == -1 && (v103 & 1) != 0 )
    gameswf::free_internal(v100);
  v110 = 1;
  v111 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v110, 14);
  v32 = (gameswf::Self *)&v111;
  if ( v110 == -1 )
    v32 = v112;
  gameswf::Strcpy_s(v32, &byte_9[6], (gameswf::Self *)"NetStatusEvent");
  v104 = 1;
  v113 = -1;
  v105 = 0;
  v114 = 127;
  v115 |= 1u;
  gameswf::String::resize((gameswf::String::Self *)&v104, 12);
  v33 = (gameswf::Self *)&v105;
  if ( v104 == -1 )
    v33 = v106;
  gameswf::Strcpy_s(v33, &byte_9[4], (gameswf::Self *)"flash.events");
  v107 = -1;
  v108 = 127;
  v109 |= 1u;
  v34 = (gameswf::ASObject::Self *)gameswf::ASClassManager::createObject(self, (const gameswf::String::Self *)&v104, (const gameswf::String::Self *)&v110);
  v35 = (gameswf::RefCounted::Self *)(v34);
  if ( v34 != nullptr && G4_VCALL<uint8_t>(v34, 8, 55) == 0 )
    v35 = nullptr;
  v36 = *(self + 13);
  if ( v35 != v36 )
  {
    if ( v36 != nullptr )
      gameswf::RefCounted::dropRef(*(self + 13));
    *(self + 13) = v35;
    if ( v35 != nullptr )
      gameswf::RefCounted::addRef(v35);
  }
  if ( v104 == -1 && (v109 & 1) != 0 )
    gameswf::free_internal(v106);
  if ( v110 == -1 && (v115 & 1) != 0 )
    gameswf::free_internal(v112);
  v122 = 1;
  v123 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v122, 10);
  v37 = (gameswf::Self *)&v123;
  if ( v122 == -1 )
    v37 = v124;
  gameswf::Strcpy_s(v37, &byte_9[2], (gameswf::Self *)"FocusEvent");
  v116 = 1;
  v125 = -1;
  v117 = 0;
  v126 = 127;
  v127 |= 1u;
  gameswf::String::resize((gameswf::String::Self *)&v116, 12);
  v38 = (gameswf::Self *)&v117;
  if ( v116 == -1 )
    v38 = v118;
  gameswf::Strcpy_s(v38, &byte_9[4], (gameswf::Self *)"flash.events");
  v119 = -1;
  v120 = 127;
  v121 |= 1u;
  v39 = (gameswf::ASObject::Self *)gameswf::ASClassManager::createObject(self, (const gameswf::String::Self *)&v116, (const gameswf::String::Self *)&v122);
  v40 = (gameswf::RefCounted::Self *)(v39);
  if ( v39 != nullptr && G4_VCALL<uint8_t>(v39, 8, 56) == 0 )
    v40 = nullptr;
  v41 = *(self + 14);
  if ( v40 != v41 )
  {
    if ( v41 != nullptr )
      gameswf::RefCounted::dropRef(*(self + 14));
    *(self + 14) = v40;
    if ( v40 != nullptr )
      gameswf::RefCounted::addRef(v40);
  }
  if ( v116 == -1 && (v121 & 1) != 0 )
    gameswf::free_internal(v118);
  if ( v122 == -1 && (v127 & 1) != 0 )
    gameswf::free_internal(v124);
  v134 = 1;
  v135 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v134, 12);
  v42 = (gameswf::Self *)&v135;
  if ( v134 == -1 )
    v42 = v136;
  gameswf::Strcpy_s(v42, &byte_9[4], (gameswf::Self *)"Model3DEvent");
  v128 = 1;
  v137 = -1;
  v129 = 0;
  v138 = 127;
  v139 |= 1u;
  gameswf::String::resize((gameswf::String::Self *)&v128, 16);
  v43 = (gameswf::Self *)&v129;
  if ( v128 == -1 )
    v43 = v130;
  gameswf::Strcpy_s(v43, (char *)&word_10 + 1, (gameswf::Self *)"gluic.extensions");
  v131 = -1;
  v132 = 127;
  v133 |= 1u;
  v44 = (gameswf::ASObject::Self *)gameswf::ASClassManager::createObject(self, (const gameswf::String::Self *)&v128, (const gameswf::String::Self *)&v134);
  v45 = (gameswf::RefCounted::Self *)(v44);
  if ( v44 != nullptr && G4_VCALL<uint8_t>(v44, 8, 69) == 0 )
    v45 = nullptr;
  result = *(self + 15);
  if ( v45 != result )
  {
    if ( result != nullptr )
      result = (gameswf::RefCounted::Self *)gameswf::RefCounted::dropRef(*(self + 15));
    *(self + 15) = v45;
    if ( v45 != nullptr )
      result = gameswf::RefCounted::addRef(v45);
  }
  if ( v128 == -1 && (v133 & 1) != 0 )
    result = (gameswf::RefCounted::Self *)gameswf::free_internal(v130);
  if ( v134 == -1 && (v139 & 1) != 0 )
    return (gameswf::RefCounted::Self *)gameswf::free_internal(v136);
  return result;
}


