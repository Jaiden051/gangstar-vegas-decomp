#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_ASRectangle.h"

// ----------------------------------------------------------------------------
// Function: gameswf::ASRectangle::getStandardMember  (binary VA: 0x116d680)
// Original: gameswf::ASRectangle::getStandardMember
// ----------------------------------------------------------------------------
int gameswf::ASRectangle::getStandardMember(float *a1, int a2, gameswf::ASValue::Self *a3)
{
  int result;
  float v4; // xmm0_4

  switch ( a2 )
  {
    case 0:
    case 67:
      gameswf::ASValue::setDouble(a3, a1[10]);
      result = 1;
      break;
    case 1:
    case 69:
      gameswf::ASValue::setDouble(a3, a1[12]);
      result = 1;
      break;
    case 8:
      v4 = a1[11] - a1[10];
      goto LABEL_7;
    case 9:
      v4 = a1[13] - a1[12];
LABEL_7:
      gameswf::ASValue::setDouble(a3, v4);
      result = 1;
      break;
    case 68:
      gameswf::ASValue::setDouble(a3, a1[11]);
      result = 1;
      break;
    case 70:
      gameswf::ASValue::setDouble(a3, a1[13]);
      result = 1;
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASRectangle::intersects  (binary VA: 0x116d780)
// Original: gameswf::ASRectangle::intersects
// ----------------------------------------------------------------------------
int gameswf::ASRectangle::intersects(int a1)
{
  float *v1;
  int v3;
  bool v4;
  float *v5;

  v1 = *(float **)(a1 + 4);
  if ( v1 != nullptr && (*(uint8_t (**)(uint32_t, int))(*(uint32_t *)v1 + 8))(*(uint32_t *)(a1 + 4), 63) == 0 )
    v1 = nullptr;
  if ( *(uint32_t *)(a1 + 16) != 1 )
    return gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)a1, 0);
  v3 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v3 == 5
    && (v5 = *(float **)(v3 + 4)) != nullptr
    && (*(uint8_t (**)(float *, int))(*(uint32_t *)v5 + 8))(v5, 63) != 0 )
  {
    v4 = false;
    if ( v5[10] <= v1[11] && v1[10] <= v5[11] && v1[12] <= v5[13] )
      v4 = v1[13] >= v5[12];
  }
  else
  {
    v4 = false;
  }
  return gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)a1, v4);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASRectangle::containsRect  (binary VA: 0x116d870)
// Original: gameswf::ASRectangle::containsRect
// ----------------------------------------------------------------------------
int gameswf::ASRectangle::containsRect(int a1)
{
  float *v1;
  int v3;
  bool v4;
  float *v5;
  float v6; // xmm1_4
  float v7; // xmm2_4
  float v8; // xmm3_4
  float v9; // xmm0_4
  float v10; // xmm1_4
  float v11; // xmm4_4
  float v12; // xmm3_4
  float v13; // xmm0_4

  v1 = *(float **)(a1 + 4);
  if ( v1 != nullptr && (*(uint8_t (**)(uint32_t, int))(*(uint32_t *)v1 + 8))(*(uint32_t *)(a1 + 4), 63) == 0 )
    v1 = nullptr;
  if ( *(uint32_t *)(a1 + 16) != 1 )
    return gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)a1, 0);
  v3 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v3 == 5
    && (v5 = *(float **)(v3 + 4)) != nullptr
    && (*(uint8_t (**)(float *, int))(*(uint32_t *)v5 + 8))(v5, 63) != 0 )
  {
    v6 = v5[10];
    v4 = false;
    v7 = v1[10];
    v8 = v5[12];
    if ( v7 <= v6 )
    {
      v9 = v1[11];
      if ( v6 <= v9 )
      {
        v10 = v1[12];
        if ( v10 <= v8 )
        {
          v11 = v1[13];
          if ( v8 <= v11 )
          {
            v12 = v5[11];
            if ( v7 <= v12 && v12 <= v9 )
            {
              v13 = v5[13];
              v4 = false;
              if ( v10 <= v13 )
                v4 = v11 >= v13;
            }
          }
        }
      }
    }
  }
  else
  {
    v4 = false;
  }
  return gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)a1, v4);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASRectangle::contains  (binary VA: 0x116d990)
// Original: gameswf::ASRectangle::contains
// ----------------------------------------------------------------------------
int gameswf::ASRectangle::contains(int a1)
{
  float *v1;
  float v3; // xmm0_4
  long double v4; // fst7
  bool v5;
  float v6; // xmm0_4

  v1 = *(float **)(a1 + 4);
  if ( v1 != nullptr && (*(uint8_t (**)(uint32_t, int))(*(uint32_t *)v1 + 8))(*(uint32_t *)(a1 + 4), 63) == 0 )
    v1 = nullptr;
  if ( *(uint32_t *)(a1 + 16) != 2 )
    return gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)a1, 0);
  v3 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v4 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
  v5 = false;
  if ( v3 >= v1[10] && v3 <= v1[11] )
  {
    v6 = v4;
    if ( v6 >= v1[12] )
      v5 = v6 <= v1[13];
  }
  return gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)a1, v5);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASRectangle::init  (binary VA: 0x116da90)
// Original: gameswf::ASRectangle::init
// ----------------------------------------------------------------------------
void gameswf::ASRectangle::init(int a1)
{
  float *v1;
  float v2; // xmm1_4
  int v3;
  int v4;
  int v5;
  float v6; // xmm0_4
  float v7; // xmm2_4
  float v8; // xmm1_4
  long double v9; // fst7
  long double v10; // fst7
  long double v11; // fst7
  int v12;

  v1 = *(float **)(a1 + 4);
  if ( v1 != nullptr && (*(uint8_t (**)(uint32_t, int))(*(uint32_t *)v1 + 8))(*(uint32_t *)(a1 + 4), 63) == 0 )
    v1 = nullptr;
  if ( *(int *)(a1 + 16) > 0 )
  {
    v4 = 2;
    v11 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
    v3 = 3;
    v2 = v11;
    v5 = 1;
  }
  else
  {
    v2 = 0.0;
    v3 = 2;
    v4 = 1;
    v5 = 0;
  }
  v6 = 0.0;
  v1[10] = v2;
  if ( (int32_t)*(uint32_t *)(a1 + 16) > v5 )
  {
    v12 = v3;
    v10 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * (*(uint32_t *)(a1 + 20) - v5)));
    v5 = v4;
    v4 = v12;
    v6 = v10;
    v2 = v1[10];
  }
  v1[12] = v6;
  v7 = 0.0;
  if ( (int32_t)*(uint32_t *)(a1 + 16) > v5 )
  {
    v9 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * (*(uint32_t *)(a1 + 20) - v5)));
    v5 = v4;
    v7 = v9;
    v6 = v1[12];
  }
  v1[11] = v2 + v7;
  v8 = 0.0;
  if ( (int32_t)*(uint32_t *)(a1 + 16) > v5 )
    v8 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * (*(uint32_t *)(a1 + 20) - v5)));
  v1[13] = v6 + v8;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASRectangle::setStandardMember  (binary VA: 0x116dc20)
// Original: gameswf::ASRectangle::setStandardMember
// ----------------------------------------------------------------------------
int gameswf::ASRectangle::setStandardMember(float *a1, int a2, gameswf::ASValue::Self *a3)
{
  int result;
  long double v4; // fst7
  float v5; // xmm0_4
  long double v6; // fst7
  float v7; // xmm0_4
  long double v8; // fst7
  float v9; // xmm0_4
  long double v10; // fst7
  float v11; // xmm0_4
  long double v12; // fst7
  float v13; // xmm0_4
  long double v14; // fst7
  float v15; // xmm0_4
  float v16;
  float v17;

  switch ( a2 )
  {
    case 0:
    case 67:
      v4 = gameswf::ASValue::toNumber(a3);
      v5 = v4;
      a1[10] = v5;
      result = 1;
      break;
    case 1:
    case 69:
      v6 = gameswf::ASValue::toNumber(a3);
      v7 = v6;
      a1[12] = v7;
      result = 1;
      break;
    case 8:
      v16 = a1[10];
      v8 = gameswf::ASValue::toNumber(a3);
      v9 = v8;
      a1[11] = v9 + v16;
      result = 1;
      break;
    case 9:
      v17 = a1[12];
      v10 = gameswf::ASValue::toNumber(a3);
      v11 = v10;
      a1[13] = v11 + v17;
      result = 1;
      break;
    case 68:
      v12 = gameswf::ASValue::toNumber(a3);
      v13 = v12;
      a1[11] = v13;
      result = 1;
      break;
    case 70:
      v14 = gameswf::ASValue::toNumber(a3);
      v15 = v14;
      a1[13] = v15;
      result = 1;
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASRectangle::createClass  (binary VA: 0x116ddb0)
// Original: gameswf::ASRectangle::createClass
// ----------------------------------------------------------------------------
gameswf::Self ** gameswf::ASRectangle::createClass(gameswf::ASRectangle::Self *self)
{
  gameswf::Self *v1;
  unsigned int v2;
  gameswf::Self **v3;
  gameswf::Self *v4;
  gameswf::Self *v5;
  gameswf::Self *v6;
  gameswf::Self *v7;
  alignas(16) uint8_t v9[12];
  alignas(4) uint16_t v10[6];
  alignas(8) uint16_t v11[6];
  alignas(4) uint16_t v12[6];
  alignas(16) uint16_t v13[6];
  union {
    alignas(4) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; unsigned int _m; } _s3;
  } _g4_u0;
  char &v14 = _g4_u0._m0;
  char &v15 = _g4_u0._s1._m;
  gameswf::Self *&v16 = _g4_u0._s2._m;
  unsigned int &v17 = _g4_u0._s3._m;
  union {
    alignas(4) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u1;
  char &v18 = _g4_u1._m0;
  char &v19 = _g4_u1._s1._m;
  gameswf::Self *&v20 = _g4_u1._s2._m;
  int16_t &v21 = _g4_u1._s3._m;
  char &v22 = _g4_u1._s4._m;
  char &v23 = _g4_u1._s5._m;
  union {
    alignas(4) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u2;
  char &v24 = _g4_u2._m0;
  char &v25 = _g4_u2._s1._m;
  gameswf::Self *&v26 = _g4_u2._s2._m;
  int16_t &v27 = _g4_u2._s3._m;
  char &v28 = _g4_u2._s4._m;
  char &v29 = _g4_u2._s5._m;
  union {
    alignas(4) uint8_t _g4_raw[20];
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
    alignas(4) uint8_t _g4_raw[20];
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

  v14 = 1;
  v15 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v14, 9);
  v1 = (gameswf::Self *)&v15;
  if ( v14 == -1 )
    v1 = v16;
  gameswf::Strcpy_s(v1, &byte_9[1], (gameswf::Self *)"Rectangle");
  v9[0] = 0;
  v9[1] = 0;
  v17 |= 0x7FFFFFu;
  v2 = HIWORD(v17);
  HIBYTE(v17) |= 1u;
  BYTE2(v17) = v2 & 0x7F;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v9, (int)(uintptr_t)(gameswf::ASRectangle::init));
  v3 = (gameswf::Self **)opNew(0x8Cu);
  gameswf::ASClass::Construct(
    v3,
    self,
    (const gameswf::String::Self *)&v14,
    (gameswf::ASObject::Self *(*)(gameswf::Player::Self *))gameswf::ASRectangle::newOp,
    (const gameswf::ASValue::Self *)v9,
    true);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v9);
  if ( v14 == -1 && (v17 & 0x1000000) != 0 )
    gameswf::free_internal(v16);
  v10[0] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v10, (int)(uintptr_t)(gameswf::ASRectangle::contains));
  v18 = 1;
  v19 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v18, 8);
  v4 = (gameswf::Self *)&v19;
  if ( v18 == -1 )
    v4 = v20;
  gameswf::Strcpy_s(v4, byte_9, (gameswf::Self *)"contains");
  v21 = -1;
  v22 = 127;
  v23 |= 1u;
  gameswf::ASClass::builtinMethod((gameswf::ASClass::Self *)v3, (const gameswf::String::Self *)&v18, (const gameswf::ASValue::Self *)v10);
  if ( v18 == -1 && (v23 & 1) != 0 )
    gameswf::free_internal(v20);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v10);
  v11[0] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v11, (int)(uintptr_t)(gameswf::ASRectangle::containsRect));
  v24 = 1;
  v25 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v24, 12);
  v5 = (gameswf::Self *)&v25;
  if ( v24 == -1 )
    v5 = v26;
  gameswf::Strcpy_s(v5, &byte_9[4], (gameswf::Self *)"containsRect");
  v27 = -1;
  v28 = 127;
  v29 |= 1u;
  gameswf::ASClass::builtinMethod((gameswf::ASClass::Self *)v3, (const gameswf::String::Self *)&v24, (const gameswf::ASValue::Self *)v11);
  if ( v24 == -1 && (v29 & 1) != 0 )
    gameswf::free_internal(v26);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v11);
  v12[0] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v12, (int)(uintptr_t)(gameswf::ASRectangle::intersects));
  v30 = 1;
  v31 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v30, 10);
  v6 = (gameswf::Self *)&v31;
  if ( v30 == -1 )
    v6 = v32;
  gameswf::Strcpy_s(v6, &byte_9[2], (gameswf::Self *)"intersects");
  v33 = -1;
  v34 = 127;
  v35 |= 1u;
  gameswf::ASClass::builtinMethod((gameswf::ASClass::Self *)v3, (const gameswf::String::Self *)&v30, (const gameswf::ASValue::Self *)v12);
  if ( v30 == -1 && (v35 & 1) != 0 )
    gameswf::free_internal(v32);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v12);
  v13[0] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v13, (int)(uintptr_t)(gameswf::ASRectangle::intersection));
  v36 = 1;
  v37 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v36, 12);
  v7 = (gameswf::Self *)&v37;
  if ( v36 == -1 )
    v7 = v38;
  gameswf::Strcpy_s(v7, &byte_9[4], (gameswf::Self *)"intersection");
  v39 = -1;
  v40 = 127;
  v41 |= 1u;
  gameswf::ASClass::builtinMethod((gameswf::ASClass::Self *)v3, (const gameswf::String::Self *)&v36, (const gameswf::ASValue::Self *)v13);
  if ( v36 == -1 && (v41 & 1) != 0 )
    gameswf::free_internal(v38);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v13);
  return v3;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASRectangle::Construct  (binary VA: 0x116e300)
// Original: gameswf::ASRectangle::ASRectangle
// ----------------------------------------------------------------------------
gameswf::ASRectangle::Self * gameswf::ASRectangle::Construct(gameswf::ASRectangle::Self *self, gameswf::Player::Self *a2)
{
  gameswf::ASObject::ConstructLegacy(self, a2);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2091548);
  *((uint32_t *)self + 11) = 0;
  *((uint32_t *)self + 10) = 0;
  *((uint32_t *)self + 13) = 0;
  *((uint32_t *)self + 12) = 0;
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASRectangle::newOp  (binary VA: 0x116e360)
// Original: gameswf::ASRectangle::newOp
// ----------------------------------------------------------------------------
gameswf::ASRectangle::Self * gameswf::ASRectangle::newOp(gameswf::ASRectangle::Self *self)
{
  gameswf::ASRectangle::Self *v1;

  v1 = (gameswf::ASRectangle::Self *)opNew(0x38u);
  gameswf::ASRectangle::Construct(v1, (gameswf::Player::Self *)(self));
  return v1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASRectangle::intersection  (binary VA: 0x116e570)
// Original: gameswf::ASRectangle::intersection
// ----------------------------------------------------------------------------
gameswf::RefCounted::Self * gameswf::ASRectangle::intersection(int a1)
{
  float *v1;
  int v2;
  gameswf::Self *v3;
  gameswf::Self *v4;
  gameswf::ASRectangle::Self *Rectangle;
  float *v6;
  int v8;
  int v9;
  float v10; // xmm2_4
  float v11; // xmm3_4
  float v12; // xmm1_4
  float v13; // xmm0_4
  float v14; // xmm5_4
  float v15; // xmm4_4
  float v16; // xmm6_4
  float v17; // xmm7_4
  float *v19;

  v1 = *(float **)(a1 + 4);
  if ( v1 != nullptr
    && (*(uint8_t (**)(uint32_t, char *))(*(uint32_t *)v1 + 8))(*(uint32_t *)(a1 + 4), (char *)off_3C + 3) == 0 )
  {
    v1 = nullptr;
  }
  v2 = *(uint32_t *)(a1 + 12);
  v3 = *(gameswf::Self **)(v2 + 212);
  if ( v3 != nullptr )
  {
    v4 = *(gameswf::Self **)(v2 + 208);
    if ( *((uint8_t *)v4 + 2) == 0 )
    {
      if ( (*(uint16_t *)v4)-- == 1 )
        gameswf::free_internal(v4);
      *(uint32_t *)(v2 + 208) = 0;
      *(uint32_t *)(v2 + 212) = 0;
      v3 = nullptr;
    }
  }
  Rectangle = gameswf::createRectangle(v3);
  *((uint32_t *)Rectangle + 10) = 0;
  *((uint32_t *)Rectangle + 11) = 0;
  *((uint32_t *)Rectangle + 12) = 0;
  *((uint32_t *)Rectangle + 13) = 0;
  v6 = (float *)Rectangle;
  if ( *(uint32_t *)(a1 + 16) == 1 )
  {
    v8 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
    if ( *(uint8_t *)v8 == 5 )
    {
      v9 = *(uint32_t *)(v8 + 4);
      if ( v9 != 0 )
      {
        v19 = *(float **)(v8 + 4);
        if ( G4_VCALL<uint8_t>(v9, 8, 63) != 0 )
        {
          v10 = v1[11];
          v11 = v19[10];
          if ( v11 <= v10 )
          {
            v12 = v1[10];
            v13 = v19[11];
            if ( v12 <= v13 )
            {
              v14 = v1[12];
              v15 = v19[13];
              if ( v14 <= v15 )
              {
                v16 = v1[13];
                v17 = v19[12];
                if ( v17 <= v16 )
                {
                  v6[10] = fmaxf(v12, v11);
                  v6[11] = fminf(v13, v10);
                  v6[12] = fmaxf(v14, v17);
                  v6[13] = fminf(v15, v16);
                }
              }
            }
          }
        }
      }
    }
  }
  return gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, (gameswf::ASObject::Self *)v6);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASRectangle::is  (binary VA: 0x116eeb0)
// Original: gameswf::ASRectangle::is
// ----------------------------------------------------------------------------
bool gameswf::ASRectangle::is(gameswf::ASRectangle::Self *self, int a2)
{
  bool result;

  result = true;
  if ( a2 != 63 )
    return a2 == 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASRectangle::Destroy  (binary VA: 0x116eed0)
// Original: gameswf::ASRectangle::~ASRectangle
// ----------------------------------------------------------------------------
void gameswf::ASRectangle::Destroy(gameswf::ASRectangle::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2091548);
  gameswf::ASObject::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASRectangle::Destroy_ea116ef00  (binary VA: 0x116ef00)
// Original: gameswf::ASRectangle::~ASRectangle
// ----------------------------------------------------------------------------
void gameswf::ASRectangle::Destroy_ea116ef00(gameswf::ASRectangle::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2091548);
  gameswf::ASObject::Destroy(self);
  opDelete(self);
}


