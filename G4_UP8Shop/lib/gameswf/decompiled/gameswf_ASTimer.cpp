#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_ASTimer.h"



// recovered bodies (sources/Recovered)
extern "C" void g4r_114b050(void);

// ----------------------------------------------------------------------------
// Function: gameswf::ASTimer::start  (binary VA: 0x1149cf0)
// Original: gameswf::ASTimer::start
// ----------------------------------------------------------------------------
int gameswf::ASTimer::start(int a1)
{
  int result;
  uint8_t *v2;
  bool v3;

  result = a1;
  v2 = *(uint8_t **)(a1 + 4);
  if ( v2 != nullptr )
  {
    v3 = (*(uint8_t (**)(uint32_t, int))(*(uint32_t *)v2 + 8))(*(uint32_t *)(a1 + 4), 43) == 0;
    result = 0;
    if ( v3 )
      v2 = nullptr;
  }
  v2[48] = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTimer::stop  (binary VA: 0x1149d30)
// Original: gameswf::ASTimer::stop
// ----------------------------------------------------------------------------
int gameswf::ASTimer::stop(int a1)
{
  int result;
  uint8_t *v2;
  bool v3;

  result = a1;
  v2 = *(uint8_t **)(a1 + 4);
  if ( v2 != nullptr )
  {
    v3 = (*(uint8_t (**)(uint32_t, int))(*(uint32_t *)v2 + 8))(*(uint32_t *)(a1 + 4), 43) == 0;
    result = 0;
    if ( v3 )
      v2 = nullptr;
  }
  v2[48] = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTimer::init  (binary VA: 0x1149d70)
// Original: gameswf::ASTimer::init
// ----------------------------------------------------------------------------
int gameswf::ASTimer::init(int a1)
{
  int v1;
  long double v2; // fst7
  int result;
  float v4; // xmm0_4

  v1 = *(uint32_t *)(a1 + 4);
  if ( v1 != 0 && (*(uint8_t (**)(uint32_t, int))(*(uint32_t *)v1 + 8))(*(uint32_t *)(a1 + 4), 43) == 0 )
    v1 = 0;
  v2 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  result = 0;
  if ( *(int *)(a1 + 16) > 1 )
    result = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
  v4 = v2;
  *(uint32_t *)(v1 + 56) = result;
  *(uint32_t *)(v1 + 60) = 0;
  *(float *)(v1 + 52) = v4 * 0.001f;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTimer::clearRefs  (binary VA: 0x1149e20)
// Original: gameswf::ASTimer::clearRefs
// ----------------------------------------------------------------------------
int gameswf::ASTimer::clearRefs(gameswf::ASTimer::Self *self, int a2)
{
  int result;
  int v3;
  int v4;
  int v5;
  gameswf::ASValue::Self *v6;
  int v7;
  union {
    alignas(8) uint8_t _g4_raw[16];
    struct { uint8_t _p[4]; uint8_t _m[4]; } _s0;
    struct { uint8_t _p[8]; int64_t _m; } _s1;
  } _g4_u0;
  uint8_t (&v8)[4] = _g4_u0._s0._m;
  int64_t &v9 = _g4_u0._s1._m;
  union {
    alignas(8) uint8_t _g4_raw[12];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; uint8_t _m[8]; } _s1;
  } _g4_u1;
  uint8_t (&v10)[4] = _g4_u1._m0;
  typedef int64_t _g4_ua_v11 __attribute__((aligned(1))); _g4_ua_v11 &v11 = *reinterpret_cast<_g4_ua_v11 *>(_g4_u1._s1._m);
  union {
    alignas(4) uint8_t _g4_raw[12];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; int _m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
  } _g4_u2;
  uint8_t (&v12)[4] = _g4_u2._m0;
  int &v13 = _g4_u2._s1._m;
  int &v14 = _g4_u2._s2._m;

  result = (int)(uintptr_t)(gameswf::ASEventDispatcher::clearRefs(self, a2));
  if ( *((uint8_t *)self + 64) == 5 && (result = *((uint32_t *)self + 17)) != 0 && a2 > (int32_t)*(uint32_t *)(result + 20) )
  {
    v9 = 0;
    v8[0] = 2;
    v8[1] = 0;
    gameswf::ASValue::opAssign((gameswf::ASTimer::Self *)((char *)self + 64), (const gameswf::ASValue::Self *)v8);
    result = gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v8);
    if ( *((uint8_t *)self + 76) != 5 )
      goto LABEL_3;
  }
  else if ( *((uint8_t *)self + 76) != 5 )
  {
    goto LABEL_3;
  }
  result = *((uint32_t *)self + 20);
  if ( result != 0 && a2 > (int32_t)*(uint32_t *)(result + 20) )
  {
    v10[0] = 2;
    v10[1] = 0;
    v11 = 0;
    gameswf::ASValue::opAssign((gameswf::ASTimer::Self *)((char *)self + 76), (const gameswf::ASValue::Self *)v10);
    result = gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v10);
  }
LABEL_3:
  if ( *((int *)self + 24) > 0 )
  {
    v3 = 0;
    v4 = 0;
    v7 = *((uint32_t *)self + 24);
    do
    {
      while ( 1 )
      {
        result = *((uint32_t *)self + 23) + v3;
        if ( *(uint8_t *)result == 5 )
        {
          v5 = *(uint32_t *)(result + 4);
          if ( v5 != 0 && a2 > (int32_t)*(uint32_t *)(v5 + 20) )
            break;
        }
        ++v4;
        v3 += 12;
        if ( v4 >= v7 )
          return result;
      }
      v6 = (gameswf::ASValue::Self *)(*((uint32_t *)self + 23) + v3);
      v12[0] = 2;
      v12[1] = 0;
      v13 = 0;
      v14 = 0;
      gameswf::ASValue::opAssign(v6, (const gameswf::ASValue::Self *)v12);
      ++v4;
      v3 += 12;
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v12);
      result = *((uint32_t *)self + 24);
      v7 = result;
    }
    while ( v4 < result );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTimer::reset  (binary VA: 0x1149f90)
// Original: gameswf::ASTimer::reset
// ----------------------------------------------------------------------------
int gameswf::ASTimer::reset(int a1)
{
  gameswf::Player::Self **v1;
  int Root;
  int v3;

  v1 = *(gameswf::Player::Self ***)(a1 + 4);
  if ( v1 != nullptr && (*((uint8_t (**)(uint32_t, int))*v1 + 2))(*(uint32_t *)(a1 + 4), 43) == 0 )
    v1 = nullptr;
  v1[22] = nullptr;
  v1[15] = nullptr;
  *((uint8_t *)v1 + 48) = 0;
  Root = gameswf::ASObject::getRoot(v1);
  gameswf::Listener::remove((gameswf::Listener::Self *)(Root + 260), (gameswf::ASObject::Self *)v1);
  v3 = gameswf::ASObject::getRoot(v1);
  { gameswf::Listener::add((gameswf::Listener::Self *)(v3 + 260), (gameswf::ASObject::Self *)v1); return 0; }
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTimer::setMemberByName  (binary VA: 0x114a020)
// Original: gameswf::ASTimer::setMemberByName
// ----------------------------------------------------------------------------
int gameswf::ASTimer::setMemberByName(gameswf::ASTimer::Self *self, const gameswf::StringI::Self *a2, const gameswf::ASValue::Self *a3)
{
  gameswf::String::Self *v3;
  gameswf::String::Self *v4;
  long double v6; // fst7
  float v7; // xmm0_4

  v3 = (gameswf::String::Self *)((const gameswf::StringI::Self *)((char *)a2 + 1));
  if ( *(uint8_t *)a2 == 0xFF )
    v3 = *((gameswf::String::Self **)a2 + 3);
  if ( gameswf::String::stricmp(v3, "delay") != 0 )
  {
    v4 = (gameswf::String::Self *)((const gameswf::StringI::Self *)((char *)a2 + 1));
    if ( *(uint8_t *)a2 == 0xFF )
      v4 = *((gameswf::String::Self **)a2 + 3);
    if ( gameswf::String::stricmp(v4, "repeatCount") != 0 )
    {
      return gameswf::ASObject::setMemberByName(self, a2, a3);
    }
    else
    {
      *((uint32_t *)self + 14) = gameswf::ASValue::toInt(a3);
      return 1;
    }
  }
  else
  {
    v6 = gameswf::ASValue::toNumber(a3);
    v7 = v6;
    *((float *)self + 13) = v7 * 0.001f;
    return 1;
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTimer::getMemberByName  (binary VA: 0x114a100)
// Original: gameswf::ASTimer::getMemberByName
// ----------------------------------------------------------------------------
int gameswf::ASTimer::getMemberByName(gameswf::ASTimer::Self *self, const gameswf::StringI::Self *a2, gameswf::ASValue::Self *a3)
{
  gameswf::String::Self *v3;
  gameswf::String::Self *v4;
  gameswf::String::Self *v5;
  gameswf::String::Self *v6;

  v3 = (gameswf::String::Self *)((const gameswf::StringI::Self *)((char *)a2 + 1));
  if ( *(uint8_t *)a2 == 0xFF )
    v3 = *((gameswf::String::Self **)a2 + 3);
  if ( gameswf::String::stricmp(v3, "currentCount") != 0 )
  {
    v4 = (gameswf::String::Self *)((const gameswf::StringI::Self *)((char *)a2 + 1));
    if ( *(uint8_t *)a2 == 0xFF )
      v4 = *((gameswf::String::Self **)a2 + 3);
    if ( gameswf::String::stricmp(v4, "delay") != 0 )
    {
      v5 = (gameswf::String::Self *)((const gameswf::StringI::Self *)((char *)a2 + 1));
      if ( *(uint8_t *)a2 == 0xFF )
        v5 = *((gameswf::String::Self **)a2 + 3);
      if ( gameswf::String::stricmp(v5, "repeatCount") != 0 )
      {
        v6 = (gameswf::String::Self *)((const gameswf::StringI::Self *)((char *)a2 + 1));
        if ( *(uint8_t *)a2 == 0xFF )
          v6 = *((gameswf::String::Self **)a2 + 3);
        if ( gameswf::String::stricmp(v6, "running") != 0 )
        {
          return gameswf::ASObject::getMemberByName(self, a2, a3);
        }
        else
        {
          gameswf::ASValue::setBool(a3, *((uint8_t *)self + 48));
          return 1;
        }
      }
      else
      {
        gameswf::ASValue::setDouble(a3, (double)*((int *)self + 14));
        return 1;
      }
    }
    else
    {
      gameswf::ASValue::setDouble(a3, (double)(int)(float)(1000.0 * *((float *)self + 13)));
      return 1;
    }
  }
  else
  {
    gameswf::ASValue::setDouble(a3, (double)*((int *)self + 15));
    return 1;
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTimer::Destroy  (binary VA: 0x114a280)
// Original: gameswf::ASTimer::~ASTimer
// ----------------------------------------------------------------------------
void gameswf::ASTimer::Destroy(gameswf::ASTimer::Self *self)
{
  uint32_t *v1;
  int v2;
  int v3;
  int v4;
  gameswf::ASValue::Self *v5;
  int v6;
  gameswf::Self *v7;
  gameswf::Self *v8;
  uint32_t *v9;
  int v10;
  bool v11;
  int v12;
  int i;
  gameswf::Self **v14;
  gameswf::Self *v15;
  bool v16;
  gameswf::Self *v17;
  int v18;
  gameswf::Self *v19;
  int v20;
  int v21;
  int v22;
  uint8_t *v23;
  int v24;
  uint32_t *v25;
  int v26;
  int v27;
  int v28;
  int v29;
  gameswf::Self **v30;
  gameswf::Self **v31;

  v1 = (uint32_t *)((char *)self + 92);
  v2 = *((uint32_t *)self + 24);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2090308);
  if ( v2 <= 0 )
  {
    if ( v2 < 0 )
    {
      v22 = 12 * v2;
      do
      {
        v23 = (uint8_t *)(*v1 + v22);
        if ( v23 != nullptr )
        {
          *v23 = 0;
          v23[1] = 0;
        }
        v22 += 12;
        ++v2;
      }
      while ( v2 != 0 );
    }
  }
  else
  {
    v24 = v2;
    v3 = 0;
    v4 = 0;
    do
    {
      ++v3;
      v5 = (gameswf::ASValue::Self *)(v4 + *v1);
      v4 += 12;
      gameswf::ASValue::dropRefs(v5);
    }
    while ( v3 != v24 );
  }
  v6 = *((uint32_t *)self + 26);
  *((uint32_t *)self + 24) = 0;
  if ( v6 == 0 )
  {
    v7 = *((gameswf::Self **)self + 23);
    *((uint32_t *)self + 25) = 0;
    if ( v7 != nullptr )
      gameswf::free_internal(v7);
    *((uint32_t *)self + 23) = 0;
  }
  gameswf::ASValue::dropRefs((gameswf::ASTimer::Self *)((char *)self + 76));
  gameswf::ASValue::dropRefs((gameswf::ASTimer::Self *)((char *)self + 64));
  v31 = (gameswf::Self **)((char *)self + 40);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2091248);
  v30 = (gameswf::Self **)((char *)self + 48);
LABEL_9:
  if ( v30 != v31 )
  {
    while ( 1 )
    {
      v8 = *--v30;
      if ( *v30 == nullptr )
        goto LABEL_9;
      v29 = *((uint32_t *)v8 + 1);
      if ( v29 >= 0 )
        break;
LABEL_31:
      gameswf::free_internal(v8);
      *v30 = nullptr;
      if ( v30 == v31 )
        goto LABEL_32;
    }
    v27 = 8;
    v28 = 0;
    while ( 1 )
    {
      v9 = (uint32_t *)((char *)v8 + v27);
      if ( *(uint32_t *)((char *)v8 + v27) != -2 )
        break;
LABEL_30:
      ++v28;
      v27 += 44;
      if ( v29 < v28 )
        goto LABEL_31;
    }
    if ( *((uint8_t *)v9 + 8) == 0xFF && (*((uint8_t *)v9 + 27) & 1) != 0 )
    {
      gameswf::free_internal((gameswf::Self *)v9[5]);
      v10 = v9[8];
      v11 = v10 < 0;
      if ( v10 <= 0 )
      {
LABEL_35:
        if ( v11 )
        {
          v20 = 24 * v10;
          do
          {
            v21 = v9[7] + v20;
            if ( v21 != 0 )
            {
              *(uint32_t *)v21 = 0;
              *(uint32_t *)(v21 + 4) = 0;
              *(uint32_t *)(v21 + 8) = 0;
              *(uint32_t *)(v21 + 12) = 0;
              *(uint32_t *)(v21 + 16) = 0;
              *(uint8_t *)(v21 + 20) = 0;
            }
            v20 += 24;
            ++v10;
          }
          while ( v10 != 0 );
        }
LABEL_25:
        v18 = v9[10];
        v9[8] = 0;
        if ( v18 == 0 )
        {
          v19 = (gameswf::Self *)v9[7];
          v9[9] = 0;
          if ( v19 != nullptr )
            gameswf::free_internal(v19);
          v9[7] = 0;
        }
        *v9 = -2;
        v9[1] = 0;
        v8 = *v30;
        goto LABEL_30;
      }
    }
    else
    {
      v10 = v9[8];
      v11 = v10 < 0;
      if ( v10 <= 0 )
        goto LABEL_35;
    }
    v26 = v10;
    v12 = 0;
    v25 = v9;
    for ( i = 0; i != v26; ++i )
    {
      v14 = (gameswf::Self **)(v25[7] + v12);
      v15 = v14[2];
      if ( v15 != nullptr )
      {
        v16 = (*(uint16_t *)v15)-- == 1;
        if ( v16 )
          gameswf::free_internal(v15);
      }
      v17 = *v14;
      if ( *v14 != nullptr )
      {
        v16 = (*(uint16_t *)v17)-- == 1;
        if ( v16 )
          gameswf::free_internal(v17);
      }
      v12 += 24;
    }
    v9 = v25;
    goto LABEL_25;
  }
LABEL_32:
  gameswf::ASObject::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTimer::Destroy_ea114a5b0  (binary VA: 0x114a5b0)
// Original: gameswf::ASTimer::~ASTimer
// ----------------------------------------------------------------------------
void gameswf::ASTimer::Destroy_ea114a5b0(gameswf::ASTimer::Self *self)
{
  gameswf::ASTimer::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTimer::createClass  (binary VA: 0x114a5f0)
// Original: gameswf::ASTimer::createClass
// ----------------------------------------------------------------------------
gameswf::Self ** gameswf::ASTimer::createClass(gameswf::ASTimer::Self *self)
{
  gameswf::Self *v1;
  gameswf::Self *v2;
  gameswf::Self *v3;
  int v4;
  gameswf::Self **v5;
  gameswf::Self *v6;
  gameswf::Self *v7;
  gameswf::Self *v8;
  gameswf::ASClass::Self *Class;
  alignas(16) uint8_t v11[12];
  alignas(4) uint16_t v12[6];
  alignas(8) uint16_t v13[6];
  alignas(4) uint16_t v14[6];
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; int16_t _m; } _s4;
  } _g4_u0;
  char &v15 = _g4_u0._m0;
  char &v16 = _g4_u0._s1._m;
  gameswf::Self *&v17 = _g4_u0._s2._m;
  int16_t &v18 = _g4_u0._s3._m;
  int16_t &v19 = _g4_u0._s4._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u1;
  char &v20 = _g4_u1._m0;
  char &v21 = _g4_u1._s1._m;
  gameswf::Self *&v22 = _g4_u1._s2._m;
  int16_t &v23 = _g4_u1._s3._m;
  char &v24 = _g4_u1._s4._m;
  char &v25 = _g4_u1._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; unsigned int _m; } _s3;
  } _g4_u2;
  char &v26 = _g4_u2._m0;
  char &v27 = _g4_u2._s1._m;
  gameswf::Self *&v28 = _g4_u2._s2._m;
  unsigned int &v29 = _g4_u2._s3._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u3;
  char &v30 = _g4_u3._m0;
  char &v31 = _g4_u3._s1._m;
  gameswf::Self *&v32 = _g4_u3._s2._m;
  int16_t &v33 = _g4_u3._s3._m;
  char &v34 = _g4_u3._s4._m;
  char &v35 = _g4_u3._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u4;
  char &v36 = _g4_u4._m0;
  char &v37 = _g4_u4._s1._m;
  gameswf::Self *&v38 = _g4_u4._s2._m;
  int16_t &v39 = _g4_u4._s3._m;
  char &v40 = _g4_u4._s4._m;
  char &v41 = _g4_u4._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u5;
  char &v42 = _g4_u5._m0;
  char &v43 = _g4_u5._s1._m;
  gameswf::Self *&v44 = _g4_u5._s2._m;
  int16_t &v45 = _g4_u5._s3._m;
  char &v46 = _g4_u5._s4._m;
  char &v47 = _g4_u5._s5._m;

  v20 = 1;
  v21 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v20, 15);
  v1 = (gameswf::Self *)&v21;
  if ( v20 == -1 )
    v1 = v22;
  gameswf::Strcpy_s(v1, (char *)&word_10, (gameswf::Self *)"EventDispatcher");
  v15 = 1;
  v23 = -1;
  v16 = 0;
  v24 = 127;
  v25 |= 1u;
  gameswf::String::resize((gameswf::String::Self *)&v15, 12);
  v2 = (gameswf::Self *)&v16;
  if ( v15 == -1 )
    v2 = v17;
  gameswf::Strcpy_s(v2, &byte_9[4], (gameswf::Self *)"flash.events");
  v18 = -1;
  HIBYTE(v19) = ((uint16_t)(v19 | 0x7F) >> 8) | 1;
  LOBYTE(v19) = 127;
  Class = (gameswf::ASClass::Self *)gameswf::ASClassManager::findClass(
                                (gameswf::ASTimer::Self *)((char *)self + 236),
                                (const gameswf::String::Self *)&v15,
                                (const gameswf::String::Self *)&v20,
                                (bool)&dword_0 + 1);
  v26 = 1;
  v27 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v26, 5);
  v3 = (gameswf::Self *)&v27;
  if ( v26 == -1 )
    v3 = v28;
  gameswf::Strcpy_s(v3, (char *)&loc_6, (gameswf::Self *)"Timer");
  v11[0] = 0;
  v11[1] = 0;
  v29 |= 0x7FFFFFu;
  v4 = HIWORD(v29) & 0x7F;
  HIBYTE(v29) |= 1u;
  BYTE2(v29) = v4;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v11, (int)(uintptr_t)((int (*)(int))gameswf::ASTimer::init));
  v5 = (gameswf::Self **)opNew(0x8Cu);
  gameswf::ASClass::Construct(
    v5,
    self,
    Class,
    (const gameswf::String::Self *)&v26,
    (gameswf::ASObject::Self *(*)(gameswf::Player::Self *))gameswf::ASTimer::newOp,
    (const gameswf::ASValue::Self *)v11,
    nullptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v11);
  if ( v26 == -1 && (v29 & 0x1000000) != 0 )
  {
    gameswf::free_internal(v28);
    if ( v15 != -1 )
      goto LABEL_9;
  }
  else if ( v15 != -1 )
  {
    goto LABEL_9;
  }
  if ( (v19 & 0x100) != 0 )
  {
    gameswf::free_internal(v17);
    if ( v20 != -1 )
      goto LABEL_10;
    goto LABEL_24;
  }
LABEL_9:
  if ( v20 == -1 )
  {
LABEL_24:
    if ( (v25 & 1) != 0 )
      gameswf::free_internal(v22);
  }
LABEL_10:
  v12[0] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v12, (int)(uintptr_t)(gameswf::ASTimer::start));
  v30 = 1;
  v31 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v30, 5);
  v6 = (gameswf::Self *)&v31;
  if ( v30 == -1 )
    v6 = v32;
  gameswf::Strcpy_s(v6, (char *)&loc_6, (gameswf::Self *)"start");
  v33 = -1;
  v34 = 127;
  v35 |= 1u;
  gameswf::ASClass::builtinMethod((gameswf::ASClass::Self *)v5, (const gameswf::String::Self *)&v30, (const gameswf::ASValue::Self *)v12);
  if ( v30 == -1 && (v35 & 1) != 0 )
    gameswf::free_internal(v32);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v12);
  v13[0] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v13, (int)(uintptr_t)(gameswf::ASTimer::stop));
  v36 = 1;
  v37 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v36, 4);
  v7 = (gameswf::Self *)&v37;
  if ( v36 == -1 )
    v7 = v38;
  gameswf::Strcpy_s(v7, (char *)&loc_4 + 1, (gameswf::Self *)"stop");
  v39 = -1;
  v40 = 127;
  v41 |= 1u;
  gameswf::ASClass::builtinMethod((gameswf::ASClass::Self *)v5, (const gameswf::String::Self *)&v36, (const gameswf::ASValue::Self *)v13);
  if ( v36 == -1 && (v41 & 1) != 0 )
    gameswf::free_internal(v38);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v13);
  v14[0] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v14, (int)(uintptr_t)(gameswf::ASTimer::reset));
  v42 = 1;
  v43 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v42, 5);
  v8 = (gameswf::Self *)&v43;
  if ( v42 == -1 )
    v8 = v44;
  gameswf::Strcpy_s(v8, (char *)&loc_6, (gameswf::Self *)"reset");
  v45 = -1;
  v46 = 127;
  v47 |= 1u;
  gameswf::ASClass::builtinMethod((gameswf::ASClass::Self *)v5, (const gameswf::String::Self *)&v42, (const gameswf::ASValue::Self *)v14);
  if ( v42 == -1 && (v47 & 1) != 0 )
    gameswf::free_internal(v44);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v14);
  return v5;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTimer::Construct  (binary VA: 0x114ac00)
// Original: gameswf::ASTimer::ASTimer
// ----------------------------------------------------------------------------
int gameswf::ASTimer::Construct(gameswf::Self **a1, gameswf::ASValue::Self *a2, gameswf::ASValue::Self *a3, int64_t a4, int a5, int a6)
{
  int v6;
  int v7;
  gameswf::Player::Self *v8;
  gameswf::Self *v9;
  float v10; // xmm0_4
  int v11;
  int v12;
  gameswf::ASValue::Self *v13;
  int v14;
  int v15;
  int v16;
  int Root;
  gameswf::Self *v19;
  gameswf::Self *v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;

  v6 = a5;
  v7 = *(uint32_t *)(a5 + 12);
  v8 = *(gameswf::Player::Self **)(v7 + 212);
  if ( v8 != nullptr )
  {
    v9 = *(gameswf::Self **)(v7 + 208);
    if ( *((uint8_t *)v9 + 2) == 0 )
    {
      if ( (*(uint16_t *)v9)-- == 1 )
      {
        gameswf::free_internal(v9);
        v6 = a5;
      }
      *(uint32_t *)(v7 + 208) = 0;
      *(uint32_t *)(v7 + 212) = 0;
      v8 = nullptr;
    }
  }
  v22 = v6;
  gameswf::ASEventDispatcher::ConstructLegacy((gameswf::ASEventDispatcher::Self *)a1, v8);
  v10 = *(double *)&a4;
  *((uint8_t *)a1 + 48) = 1;
  *a1 = (gameswf::Self *)((uint32_t)(uintptr_t)&off_2090308);
  a1[14] = nullptr;
  a1[15] = nullptr;
  *((uint8_t *)a1 + 64) = 0;
  *((float *)a1 + 13) = v10 * 0.001f;
  *((uint8_t *)a1 + 65) = 0;
  gameswf::ASValue::opAssign((gameswf::ASValue::Self *)(a1 + 16), a2);
  *((uint8_t *)a1 + 76) = 0;
  *((uint8_t *)a1 + 77) = 0;
  gameswf::ASValue::opAssign((gameswf::ASValue::Self *)(a1 + 19), a3);
  a1[22] = nullptr;
  a1[23] = nullptr;
  a1[24] = nullptr;
  a1[25] = nullptr;
  a1[26] = nullptr;
  v11 = v22;
  if ( a6 < (int32_t)*(uint32_t *)(v22 + 16) )
  {
    v26 = 0;
    v12 = 0;
    v21 = nullptr;
    v27 = a6;
    while ( 1 )
    {
      v14 = *(uint32_t *)(v11 + 20);
      v28 = **(uint32_t **)(v11 + 12);
      v15 = v12 + 1;
      if ( v12 + 1 > v26 && a1[26] == nullptr )
      {
        v16 = v15 + (v15 >> 1);
        a1[25] = (gameswf::Self *)v16;
        if ( v16 != 0 )
        {
          v25 = v11;
          if ( v21 != nullptr )
            v19 = (gameswf::Self *)gameswf::realloc_internal(v21, 12 * v16, 12 * v26);
          else
            v19 = (gameswf::Self *)gameswf::malloc_internal(12 * v16);
          a1[23] = v19;
          v21 = v19;
          v12 = (int)(uintptr_t)(a1[24]);
          v11 = v25;
        }
        else
        {
          if ( v21 != nullptr )
          {
            v24 = v11;
            gameswf::free_internal(v21);
            v12 = (int)(uintptr_t)(a1[24]);
            v11 = v24;
          }
          a1[23] = nullptr;
          v21 = nullptr;
        }
      }
      v13 = (gameswf::ASValue::Self *)((gameswf::Self *)((char *)v21 + 12 * v12));
      if ( v13 != nullptr )
      {
        *(uint8_t *)v13 = 0;
        *((uint8_t *)v13 + 1) = 0;
        v23 = v11;
        gameswf::ASValue::opAssign(v13, (const gameswf::ASValue::Self *)(v28 + 12 * (v14 - v27)));
        v11 = v23;
      }
      ++v27;
      a1[24] = (gameswf::Self *)v15;
      if ( (int32_t)*(uint32_t *)(v11 + 16) <= v27 )
        break;
      v26 = (int)(uintptr_t)(a1[25]);
      v21 = a1[23];
      v12 = v15;
    }
  }
  Root = gameswf::ASObject::getRoot(a1);
  return ((gameswf::Listener::add((gameswf::Listener::Self *)(Root + 260), (gameswf::ASObject::Self *)a1)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTimer::Construct  (binary VA: 0x114aed0)
// Original: gameswf::ASTimer::ASTimer
// ----------------------------------------------------------------------------
gameswf::ASTimer::Self * gameswf::ASTimer::Construct(gameswf::ASTimer::Self *self, gameswf::Player::Self *a2, double a3, int a4)
{
  float v4; // xmm0_4
  int Root;

  gameswf::ASEventDispatcher::ConstructLegacy(self, a2);
  v4 = a3;
  *((uint8_t *)self + 48) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2090308);
  *((uint32_t *)self + 14) = a4;
  *((uint32_t *)self + 15) = 0;
  *((float *)self + 13) = v4 * 0.001f;
  *((uint8_t *)self + 64) = 5;
  *((uint8_t *)self + 65) = 0;
  *((uint32_t *)self + 17) = 0;
  *((uint8_t *)self + 76) = 5;
  *((uint8_t *)self + 77) = 0;
  *((uint32_t *)self + 20) = 0;
  *((uint32_t *)self + 22) = 0;
  *((uint32_t *)self + 23) = 0;
  *((uint32_t *)self + 24) = 0;
  *((uint32_t *)self + 25) = 0;
  *((uint32_t *)self + 26) = 0;
  Root = gameswf::ASObject::getRoot((gameswf::Player::Self **)self);
  return (gameswf::Listener::add((gameswf::Listener::Self *)(Root + 260), self), (gameswf::ASTimer::Self *)0);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTimer::newOp  (binary VA: 0x114afa0)
// Original: gameswf::ASTimer::newOp
// ----------------------------------------------------------------------------
gameswf::ASTimer::Self * gameswf::ASTimer::newOp(gameswf::ASTimer::Self *self)
{
  gameswf::ASTimer::Self *v1;

  v1 = (gameswf::ASTimer::Self *)opNew(0x6Cu);
  gameswf::ASTimer::Construct(v1, self, 0.0, 0);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTimer::clear  (binary VA: 0x114b000)
// Original: gameswf::ASTimer::clear
// ----------------------------------------------------------------------------
int gameswf::ASTimer::clear(gameswf::Player::Self **self)
{
  int Root;

  Root = gameswf::ASObject::getRoot(self);
  return (int)(uintptr_t)(gameswf::Listener::remove((gameswf::Listener::Self *)(Root + 260), (gameswf::ASObject::Self *)self));
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTimer::thisAlive  (binary VA: 0x114b050)
// Original: gameswf::ASTimer::thisAlive
// ----------------------------------------------------------------------------
int gameswf::ASTimer::thisAlive(gameswf::ASTimer::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_114b050)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTimer::advance  (binary VA: 0x114b290)
// Original: gameswf::ASTimer::advance
// ----------------------------------------------------------------------------
void gameswf::ASTimer::advance(gameswf::ASTimer::Self *self, float a2)
{
  gameswf::ASTimer::Self *v2;
  float v3; // xmm0_4
  bool v4;
  gameswf::RefCounted::Self *v5;
  unsigned int v6;
  gameswf::Self *WeakProxy;
  gameswf::Self *v8;
  bool v9;
  gameswf::ASValue::Self *v10;
  int v11;
  int v12;
  gameswf::Self *v13;
  gameswf::ASValue::Self *v14;
  int v15;
  int v16;
  gameswf::Self *v17;
  gameswf::Self *v18;
  int v19;
  gameswf::ASValue::Self *v20;
  gameswf::Self **v21;
  int v22;
  gameswf::ASValue::Self *v23;
  int i;
  int v25;
  gameswf::ASValue::Self *v26;
  int j;
  gameswf::Player::Self *v28;
  gameswf::Self *v29;
  int TimerEvent;
  int v31;
  gameswf::Player::Self *v32;
  gameswf::Self *v33;
  int v34;
  char *v35;
  int v36;
  int v37;
  char *v38;
  int v39;
  char *v40;
  struct alignas(4) LocalString {
    char tag;
    char sso[11];
    gameswf::Self *data;
    int16_t hash_lo;
    char hash_hi;
    char flags_hi;
  };
  struct alignas(4) LocalASEnv {
    gameswf::Self *stack_data;
    int stack_size;
    int stack_cap;
    int stack_is_static;
    uint8_t inline_stack[96];
    uint8_t reg0[12];
    uint8_t reg1[12];
    uint8_t reg2[12];
    uint8_t reg3[12];
    gameswf::Self *locals_data;
    int locals_size;
    int locals_cap;
    int locals_is_static;
    gameswf::RefCounted::Self *target;
    uint8_t exception[12];
    gameswf::Self *global_data;
    int global_size;
    int global_cap;
    int global_is_static;
    gameswf::Self *player_proxy;
    gameswf::RefCounted::Self *player;
  };
  int v41;
  gameswf::ASValue::Self *v42;
  gameswf::ASValue::Self *v43;
  gameswf::ASValue::Self *v44;
  gameswf::ASValue::Self *v45;
  gameswf::ASValue::Self *v46;
  gameswf::ASValue::Self *v47;
  gameswf::ASValue::Self *v48;
  gameswf::ASTimer::Self *v49;
  int v50;
  int v51;
  gameswf::Self *v52;
  int v53;
  gameswf::ASValue::Self *v54;
  int v55;
  int v56;
  void (*v57)(gameswf::ASTimer::Self *, int);
  void (*v58)(gameswf::ASTimer::Self *, int);
  alignas(4) uint8_t v59[12];
  alignas(4) uint8_t v60[12];
  LocalString str1;
  LocalString str2;
  LocalASEnv env;

  v2 = self;
  if ( *((uint8_t *)self + 48) != 0 )
  {
    v3 = a2 + *((float *)self + 22);
    v4 = v3 < *((float *)self + 13);
    *((float *)self + 22) = v3;
    if ( !v4 )
    {
      if ( *((uint8_t *)v2 + 64) == 5 )
      {
        v16 = *((uint32_t *)v2 + 17);
        if ( v16 != 0
          && G4_VCALL<uint8_t>(v16, 8, 1) != 0
          && *(uint16_t *)(v16 + 140) == 0 )
        {
          if ( *(uint32_t *)(v16 + 56) != 0 )
          {
            v17 = *(gameswf::Self **)(v16 + 52);
            if ( *((uint8_t *)v17 + 2) != 0 )
            {
LABEL_31:
              gameswf::ASTimer::clear((gameswf::Player::Self **)v2);
              return;
            }
            v9 = (*(uint16_t *)v17)-- == 1;
            if ( v9 )
              gameswf::free_internal(v17);
            *(uint32_t *)(v16 + 52) = 0;
            *(uint32_t *)(v16 + 56) = 0;
          }
          if ( *(uint32_t *)(v16 + 48) != -1 )
            goto LABEL_31;
        }
      }
      v5 = *((gameswf::RefCounted::Self **)v2 + 4);
      *((uint32_t *)v2 + 22) = 0;
      if ( *((uint8_t *)v5 + 232) != 0 )
      {
        v28 = *(gameswf::Player::Self **)v2;
        ++*((uint32_t *)v2 + 15);
        str1.tag = 1;
        str1.sso[0] = 0;
        v57 = *((void (**)(gameswf::ASTimer::Self *, int))v28 + 26);
        gameswf::String::resize((gameswf::String::Self *)&str1, 5);
        v29 = (gameswf::Self *)str1.sso;
        if ( str1.tag == -1 )
          v29 = str1.data;
        gameswf::Strcpy_s(v29, (char *)&loc_6, (gameswf::Self *)"timer");
        str1.hash_lo = -1;
        str1.hash_hi = 127;
        str1.flags_hi |= 1u;
        TimerEvent = gameswf::AS3Engine::getTimerEvent(
                       (gameswf::AS3Engine::Self *)(*((uint32_t *)v2 + 4) + 236),
                       (const gameswf::String::Self *)&str1);
        v57(v2, TimerEvent);
        if ( str1.tag == -1 && (str1.flags_hi & 1) != 0 )
          gameswf::free_internal(str1.data);
        v31 = *((uint32_t *)v2 + 14);
        if ( (int32_t)(*((uint32_t *)v2 + 15)) >= v31 && v31 > 0 )
        {
          v32 = *(gameswf::Player::Self **)v2;
          str2.tag = 1;
          str2.sso[0] = 0;
          v58 = *((void (**)(gameswf::ASTimer::Self *, int))v32 + 26);
          gameswf::String::resize((gameswf::String::Self *)&str2, 13);
          v33 = (gameswf::Self *)str2.sso;
          if ( str2.tag == -1 )
            v33 = str2.data;
          gameswf::Strcpy_s(v33, &byte_9[5], (gameswf::Self *)"timerComplete");
          str2.hash_lo = -1;
          str2.hash_hi = 127;
          str2.flags_hi |= 1u;
          v34 = gameswf::AS3Engine::getTimerEvent(
                  (gameswf::AS3Engine::Self *)(*((uint32_t *)v2 + 4) + 236),
                  (const gameswf::String::Self *)&str2);
          v58(v2, v34);
          if ( str2.tag == -1 && (str2.flags_hi & 1) != 0 )
            gameswf::free_internal(str2.data);
          goto LABEL_31;
        }
      }
      else
      {
        v6 = *((uint32_t *)v2 + 24);
        env.stack_data = nullptr;
        env.stack_size = 0;
        env.stack_cap = 0;
        env.stack_is_static = 0;
        if ( v6 <= 8 )
        {
          env.stack_cap = 8;
          env.stack_data = (gameswf::Self *)env.inline_stack;
          env.stack_is_static = 1;
        }
        env.reg0[0] = 0;
        env.reg0[1] = 0;
        env.reg1[0] = 0;
        env.reg1[1] = 0;
        env.reg2[0] = 0;
        env.reg2[1] = 0;
        env.reg3[0] = 0;
        env.reg3[1] = 0;
        env.locals_data = nullptr;
        env.locals_size = 0;
        env.locals_cap = 0;
        env.locals_is_static = 0;
        env.target = nullptr;
        env.exception[0] = 0;
        env.exception[1] = 0;
        env.global_data = nullptr;
        env.global_size = 0;
        env.global_cap = 0;
        env.global_is_static = 0;
        env.player_proxy = nullptr;
        env.player = v5;
        WeakProxy = (gameswf::Self *)gameswf::RefCounted::getWeakProxy(v5);
        v8 = env.player_proxy;
        if ( WeakProxy != env.player_proxy )
        {
          if ( env.player_proxy != nullptr )
          {
            v9 = (*(uint16_t *)env.player_proxy)-- == 1;
            if ( v9 )
            {
              v48 = (gameswf::ASValue::Self *)(WeakProxy);
              gameswf::free_internal(v8);
              WeakProxy = (gameswf::Self *)(v48);
            }
          }
          env.player_proxy = WeakProxy;
          if ( WeakProxy != nullptr )
            ++*(uint16_t *)WeakProxy;
        }
        v50 = *((uint32_t *)v2 + 24);
        if ( v50 > 0 )
        {
          v10 = nullptr;
          v49 = v2;
          v11 = env.stack_size;
          v12 = 0;
          while ( 1 )
          {
            v15 = v11 + 1;
            v53 = *((uint32_t *)v49 + 23);
            v41 = env.stack_cap;
            if ( v11 + 1 <= env.stack_cap || env.stack_is_static != 0 )
            {
              v13 = env.stack_data;
            }
            else
            {
              v51 = v15 + (v15 >> 1);
              env.stack_cap = v51;
              if ( v51 != 0 )
              {
                v47 = v10;
                v13 = env.stack_data != nullptr
                    ? (gameswf::Self *)gameswf::realloc_internal(env.stack_data, 12 * v51, 12 * v41)
                    : (gameswf::Self *)gameswf::malloc_internal(12 * v51);
                env.stack_data = v13;
                v11 = env.stack_size;
                v10 = v47;
              }
              else
              {
                if ( env.stack_data != nullptr )
                {
                  v43 = v10;
                  gameswf::free_internal(env.stack_data);
                  v11 = env.stack_size;
                  v10 = v43;
                }
                env.stack_data = nullptr;
                v13 = nullptr;
              }
            }
            v14 = (gameswf::ASValue::Self *)((gameswf::Self *)((char *)v13 + 12 * v11));
            if ( v14 != nullptr )
            {
              *(uint8_t *)v14 = 0;
              *((uint8_t *)v14 + 1) = 0;
              v42 = v10;
              gameswf::ASValue::opAssign(v14, (gameswf::ASValue::Self *)((char *)v10 + v53));
              v10 = v42;
            }
            ++v12;
            v10 = (gameswf::ASValue::Self *)((char *)v10 + 12);
            env.stack_size = v15;
            if ( v12 == v50 )
              break;
            v11 = v15;
          }
          v2 = v49;
        }
        v59[0] = 0;
        v59[1] = 0;
        gameswf::ASValue::opAssign((gameswf::ASValue::Self *)v59, (gameswf::ASTimer::Self *)((char *)v2 + 64));
        gameswf::call_method(
          (gameswf::Self *)v60,
          (gameswf::ASTimer::Self *)((char *)v2 + 76),
          (gameswf::ASEnvironment::Self *)&env,
          (const gameswf::ASValue::Self *)v59,
          v50,
          env.stack_size - 1,
          "timer");
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v60);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v59);
        v18 = env.player_proxy;
        if ( env.player_proxy != nullptr )
        {
          v9 = (*(uint16_t *)env.player_proxy)-- == 1;
          if ( v9 )
            gameswf::free_internal(v18);
        }
        v19 = env.global_size;
        if ( env.global_size <= 0 )
        {
          if ( env.global_size < 0 )
          {
            v52 = (gameswf::Self *)(32 * env.global_size);
            do
            {
              v35 = (char *)v52 + (uint32_t)(uintptr_t)(env.global_data);
              if ( (gameswf::Self *)((char *)v52 + (uint32_t)(uintptr_t)(env.global_data)) != nullptr )
              {
                v36 = *((uint32_t *)v35 + 4);
                *v35 = 1;
                v36 |= 0x7FFFFFu;
                v35[1] = 0;
                *((uint32_t *)v35 + 4) = v36;
                v35[20] = 0;
                v35[18] = BYTE2(v36) & 0x7F;
                v35[19] = HIBYTE(v36) | 1;
                v35[21] = 0;
              }
              v52 = (gameswf::Self *)((char *)v52 + 32);
              ++v19;
            }
            while ( v19 != 0 );
          }
        }
        else
        {
          v20 = nullptr;
          v54 = (gameswf::ASValue::Self *)env.global_size;
          do
          {
            while ( 1 )
            {
              v21 = (gameswf::Self **)((char *)env.global_data + 32 * (uint32_t)(uintptr_t)(v20));
              v44 = v20;
              gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v21 + 5));
              if ( *(uint8_t *)v21 == 0xFF && (*((uint8_t *)v21 + 19) & 1) != 0 )
                break;
              v20 = (gameswf::ASValue::Self *)((char *)v44 + 1);
              if ( (gameswf::ASValue::Self *)((char *)v44 + 1) == v54 )
                goto LABEL_43;
            }
            gameswf::free_internal(v21[3]);
            v20 = (gameswf::ASValue::Self *)((char *)v44 + 1);
          }
          while ( (gameswf::ASValue::Self *)((char *)v44 + 1) != v54 );
        }
LABEL_43:
        env.global_size = 0;
        if ( env.global_is_static == 0 )
        {
          env.global_cap = 0;
          if ( env.global_data != nullptr )
            gameswf::free_internal(env.global_data);
          env.global_data = nullptr;
        }
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)env.exception);
        if ( env.target != nullptr )
          gameswf::RefCounted::dropRef(env.target);
        v22 = env.locals_size;
        if ( env.locals_size <= 0 )
        {
          if ( env.locals_size < 0 )
          {
            v39 = 12 * env.locals_size;
            do
            {
              v40 = (char *)env.locals_data + v39;
              if ( (gameswf::Self *)((char *)env.locals_data + v39) != nullptr )
              {
                *v40 = 0;
                v40[1] = 0;
              }
              v39 += 12;
              ++v22;
            }
            while ( v22 != 0 );
          }
        }
        else
        {
          v55 = env.locals_size;
          v23 = nullptr;
          for ( i = 0; i != v55; ++i )
          {
            v45 = v23;
            gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)((char *)env.locals_data + (uint32_t)(uintptr_t)(v23)));
            v23 = (gameswf::ASValue::Self *)((char *)v45 + 12);
          }
        }
        env.locals_size = 0;
        if ( env.locals_is_static == 0 )
        {
          env.locals_cap = 0;
          if ( env.locals_data != nullptr )
            gameswf::free_internal(env.locals_data);
          env.locals_data = nullptr;
        }
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)env.reg3);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)env.reg2);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)env.reg1);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)env.reg0);
        v25 = env.stack_size;
        if ( env.stack_size <= 0 )
        {
          if ( env.stack_size < 0 )
          {
            v37 = 12 * env.stack_size;
            do
            {
              v38 = (char *)env.stack_data + v37;
              if ( (gameswf::Self *)((char *)env.stack_data + v37) != nullptr )
              {
                *v38 = 0;
                v38[1] = 0;
              }
              v37 += 12;
              ++v25;
            }
            while ( v25 != 0 );
          }
        }
        else
        {
          v56 = env.stack_size;
          v26 = nullptr;
          for ( j = 0; j != v56; ++j )
          {
            v46 = v26;
            gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)((char *)env.stack_data + (uint32_t)(uintptr_t)(v26)));
            v26 = (gameswf::ASValue::Self *)((char *)v46 + 12);
          }
        }
        env.stack_size = 0;
        if ( env.stack_is_static == 0 )
        {
          env.stack_cap = 0;
          if ( env.stack_data != nullptr )
            gameswf::free_internal(env.stack_data);
        }
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTimer::is  (binary VA: 0x114bbd0)
// Original: gameswf::ASTimer::is
// ----------------------------------------------------------------------------
bool gameswf::ASTimer::is(gameswf::ASTimer::Self *self, int a2)
{
  bool result;

  result = true;
  if ( a2 != 43 && a2 != 57 )
    return a2 == 0;
  return result;
}


