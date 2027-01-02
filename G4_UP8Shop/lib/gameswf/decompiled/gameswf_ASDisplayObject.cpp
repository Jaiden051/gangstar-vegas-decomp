#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_ASDisplayObject.h"
extern "C" void g4r_11550c0(void);

// ----------------------------------------------------------------------------
// Function: gameswf::ASDisplayObject::newOp  (binary VA: 0x114d3c0)
// Original: gameswf::ASDisplayObject::newOp
// ----------------------------------------------------------------------------
int gameswf::ASDisplayObject::newOp()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASDisplayObject::init  (binary VA: 0x114d3d0)
// Original: gameswf::ASDisplayObject::init
// ----------------------------------------------------------------------------
void gameswf::ASDisplayObject::init()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASDisplayObject::hitTestObject  (binary VA: 0x114e650)
// Original: gameswf::ASDisplayObject::hitTestObject
// ----------------------------------------------------------------------------
int gameswf::ASDisplayObject::hitTestObject(int a1)
{
  gameswf::Character::Self *v1;
  int v2;
  int v3;
  gameswf::Character::Self *v5;

  v1 = *(gameswf::Character::Self **)(a1 + 4);
  if ( v1 != nullptr && (*(uint8_t (**)(uint32_t, int))(*(uint32_t *)v1 + 8))(*(uint32_t *)(a1 + 4), 1) == 0 )
    v1 = nullptr;
  v2 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v2 == 5
    && (v5 = *(gameswf::Character::Self **)(v2 + 4)) != nullptr
    && (*(uint8_t (**)(gameswf::Character::Self *, int))(*(uint32_t *)v5 + 8))(v5, 1) != 0 )
  {
    v3 = (uint8_t)gameswf::Character::hitTestObject(v1, v5);
  }
  else
  {
    v3 = 0;
  }
  return gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)a1, v3);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASDisplayObject::hitTestPoint  (binary VA: 0x114f2d0)
// Original: gameswf::ASDisplayObject::hitTestPoint
// ----------------------------------------------------------------------------
int gameswf::ASDisplayObject::hitTestPoint(int a1)
{
  int v1;
  float v2; // xmm0_4
  long double v3; // fst7
  int v4;
  float v5; // xmm0_4
  uint8_t v6;
  float v8;
  float v9;

  v1 = *(uint32_t *)(a1 + 4);
  if ( v1 != 0 && (*(uint8_t (**)(uint32_t, int))(*(uint32_t *)v1 + 8))(*(uint32_t *)(a1 + 4), 1) == 0 )
    v1 = 0;
  v2 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v9 = v2;
  v3 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
  v4 = 0;
  v5 = v3;
  if ( *(int *)(a1 + 16) > 2 )
  {
    v8 = v3;
    v4 = (uint8_t)gameswf::ASValue::toBool((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12)
                                                                      + 4 * (3 * *(uint32_t *)(a1 + 20) - 6)));
    v5 = v8;
  }
  v6 = G4_VCALL<int>(v1, 116, COERCE_FLOAT(LODWORD(v9)), COERCE_FLOAT(LODWORD(v5)), v4);
  return gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)a1, v6);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASDisplayObject::getBounds  (binary VA: 0x1151a80)
// Original: gameswf::ASDisplayObject::getBounds
// ----------------------------------------------------------------------------
gameswf::RefCounted::Self * gameswf::ASDisplayObject::getBounds(int a1)
{
  gameswf::Character::Self *v1;
  bool v2;
  gameswf::Character::Self *v3;
  __m128 v4;
  gameswf::Self **v5;
  gameswf::Self **v6;
  gameswf::Self *v7;
  int v8;
  int v9;
  gameswf::Self ***v10;
  gameswf::Character::Self *v11;
  gameswf::Self *v12;
  char *v13;
  gameswf::Self *v14;
  int v15;
  gameswf::Self *v16;
  float *Rectangle;
  gameswf::Character::Self *v19;
  char *WorldMatrix;
  int v21;
  int v22;
  int v23;
  int v24;
  float v25; // xmm3_4
  __m128 v26;
  float v27; // xmm5_4
  __m128i v28;
  float *v29;
  int v30; // xmm0_4
  __m128 v31;
  int v32; // xmm0_4
  __m128 v33;
  int v34; // xmm0_4
  __m128 v35;
  int v36; // xmm0_4
  int v37; // xmm4_4
  int v38; // xmm6_4
  float *v39;
  __m128 v40;
  gameswf::Player::Self *v41;
  float v50;
  float v52;
  float v55;
  float v57;
  float v59;
  float v61;
  gameswf::Character::Self *self_char;
  gameswf::Character::Self *target_char;
  float v66;
  gameswf::Self *v68;
  float v69;
  int v71_rect[4];
  int v75[6];
  unsigned int v76[6];
  gameswf::Self *v77_mat[6];
  struct alignas(4) LocalCharStackArray {
    gameswf::Self *header[4];
    gameswf::Self *storage[32];
  };
  LocalCharStackArray v77_arr;

  v1 = *(gameswf::Character::Self **)(a1 + 4);
  self_char = v1;
  if ( v1 != nullptr )
  {
    v2 = G4_VCALL<uint8_t>(v1, 8, 1) == 0;
    v3 = nullptr;
    if ( !v2 )
      v3 = self_char;
    self_char = v3;
    v1 = v3;
  }
  target_char = v1;
  if ( *(uint32_t *)(a1 + 16) == 1
    && (target_char = nullptr, *(uint8_t *)(v21 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)) == 5)
    && (v22 = *(uint32_t *)(v21 + 4), target_char = (gameswf::Character::Self *)v22, v22 != 0) )
  {
    v2 = G4_VCALL<uint8_t>(v22, 8, 1) == 0;
    v23 = 0;
    if ( !v2 )
      v23 = (int)(uintptr_t)target_char;
    target_char = (gameswf::Character::Self *)v23;
    gameswf::Character::getBound(self_char, (gameswf::Rect::Self *)v71_rect);
  }
  else
  {
    gameswf::Character::getBound(self_char, (gameswf::Rect::Self *)v71_rect);
  }
g4_m128_raw(v4) = 0;
  if ( (float)(*(float *)&v71_rect[1] - *(float *)&v71_rect[0]) < 0.0 || (float)(*(float *)&v71_rect[3] - *(float *)&v71_rect[2]) < 0.0 )
  {
    v5 = (gameswf::Self **)self_char;
    *(float *)&v71_rect[0] = fminf(*(float *)&v71_rect[0], 0.0);
    *(float *)&v71_rect[2] = fminf(*(float *)&v71_rect[2], 0.0);
    *(float *)&v71_rect[1] = fmaxf(*(float *)&v71_rect[1], 0.0);
    *(float *)&v71_rect[3] = fmaxf(*(float *)&v71_rect[3], 0.0);
    if ( target_char != self_char )
      goto LABEL_10;
LABEL_55:
    memset(v77_mat, 0, sizeof(v77_mat));
    v77_mat[0] = (gameswf::Self *)1065353216;
    v77_mat[4] = (gameswf::Self *)1065353216;
    gameswf::Matrix::setInverse((gameswf::Matrix::Self *)v77_mat, v5[17]);
    gameswf::Matrix::transform((gameswf::Matrix::Self *)v77_mat, (gameswf::Rect::Self *)v71_rect);
    goto LABEL_40;
  }
  v5 = (gameswf::Self **)self_char;
  if ( target_char == self_char )
    goto LABEL_55;
LABEL_10:
  v6 = (gameswf::Self **)v5[14];
  if ( v6 != nullptr && *((uint8_t *)v5[13] + 2) == 0 )
  {
    v6 = nullptr;
    sub_7E5ED0(v5 + 13, nullptr);
    ((gameswf::Self **)self_char)[14] = nullptr;
g4_m128_raw(v4) = 0u;
  }
  if ( target_char == (gameswf::Character::Self *)v6 )
    goto LABEL_40;
  v7 = (gameswf::Self *)v77_arr.storage;
  v77_arr.header[1] = nullptr;
  v77_arr.header[0] = (gameswf::Self *)v77_arr.storage;
  v77_arr.header[2] = (gameswf::Self *)&dword_20;
  v77_arr.header[3] = (gameswf::Self *)(&dword_0 + 1);
  if ( v6 != nullptr )
  {
    if ( *((uint8_t *)((gameswf::Self **)self_char)[13] + 2) != 0 )
    {
      v8 = 0;
      v9 = 1;
      while ( 1 )
      {
        v10 = (gameswf::Self ***)((char *)v7 + 4 * v8);
        if ( v10 != nullptr )
          *v10 = v6;
        v77_arr.header[1] = (gameswf::Self *)v9;
        v11 = (gameswf::Character::Self *)(v6[14]);
        if ( v11 == nullptr )
          break;
        if ( *((uint8_t *)v6[13] + 2) == 0 )
        {
          sub_7E5ED0(v6 + 13, nullptr);
          v6[14] = nullptr;
          break;
        }
        if ( target_char == v11 )
        {
          v24 = v9 - 1;
          memset(v76, 0, sizeof(v76));
          v76[0] = 1065353216;
          v76[4] = 1065353216;
          v50 =g4_m128_lane<float>(v4, 0);
          v25 = 1.0;
          v52 =g4_m128_lane<float>(v4, 0);
          v26 = v4;
          v27 =g4_m128_lane<float>(v4, 0);
          v28 = _mm_cvtsi32_si128(0x3F800000u);
          v29 = *(float **)(*((uint32_t *)v77_arr.header[0] + v9 - 1) + 68);
          v66 = *v29;
          v69 = v29[3];
          v59 = v29[1];
          v61 = v29[4];
          v55 = v29[2];
          v57 = v29[5];
          while ( 1 )
          {
g4_m128_raw(v40) = LODWORD(v69);
            memset(v75, 0, sizeof(v75));
g4_m128_lane<float>(v40, 0) = (float)(v69 * v27) + (float)(v66 * *(float *)g4_m128_ptr<int32_t>(v28));
            v30 =g4_m128_lane<float>(v40, 0) >= -3.4028235e38f
                ?g4_m128_lane<int32_t>(v40, 0) &g4_m128_lane<uint32_t>(_mm_cmple_ss(v40, *(__m128 *)&dword_1C7B5E0), 0)
                :g4_m128_lane<int32_t>(v4, 0);
            v75[0] = v30;
g4_m128_raw(v31) = LODWORD(v69);
g4_m128_lane<float>(v31, 0) = (float)(v69 * v25) + (float)(v66 *g4_m128_lane<float>(v26, 0));
            v32 =g4_m128_lane<float>(v31, 0) < -3.4028235e38f
                ?g4_m128_lane<int32_t>(v4, 0)
                :g4_m128_lane<int32_t>(v31, 0) &g4_m128_lane<uint32_t>(_mm_cmple_ss(v31, *(__m128 *)&dword_1C7B5E0), 0);
            v75[3] = v32;
g4_m128_raw(v33) = LODWORD(v61);
g4_m128_lane<float>(v33, 0) = (float)(v61 * v27) + (float)(v59 * *(float *)g4_m128_ptr<int32_t>(v28));
            v34 =g4_m128_lane<float>(v33, 0) < -3.4028235e38f
                ?g4_m128_lane<int32_t>(v4, 0)
                :g4_m128_lane<int32_t>(v33, 0) &g4_m128_lane<uint32_t>(_mm_cmple_ss(v33, *(__m128 *)&dword_1C7B5E0), 0);
            v75[1] = v34;
g4_m128_raw(v35) = LODWORD(v61);
g4_m128_lane<float>(v35, 0) = (float)(v61 * v25) + (float)(v59 *g4_m128_lane<float>(v26, 0));
            v36 =g4_m128_lane<float>(v35, 0) < -3.4028235e38f
                ?g4_m128_lane<int32_t>(v4, 0)
                :g4_m128_lane<int32_t>(v35, 0) &g4_m128_lane<uint32_t>(_mm_cmple_ss(v35, *(__m128 *)&dword_1C7B5E0), 0);
            v75[4] = v36;
            *(float *)g4_m128_ptr<int32_t>(v28) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v28) * v55) + (float)(v27 * v57)) + v52;
            v37 = *(float *)g4_m128_ptr<int32_t>(v28) < -3.4028235e38f
                ?g4_m128_lane<int32_t>(v4, 0)
                :g4_m128_lane<int32_t>(v28, 0) &g4_m128_lane<uint32_t>(_mm_cmple_ss(g4_m128_raw(G4_BITCAST<__m128>(v28)), *(__m128 *)&dword_1C7B5E0), 0);
            v75[2] = v37;
g4_m128_lane<float>(v26, 0) = (float)((float)(g4_m128_lane<float>(v26, 0) * v55) + (float)(v25 * v57)) + v50;
            v38 =g4_m128_lane<float>(v26, 0) < -3.4028235e38f
                ?g4_m128_lane<int32_t>(v4, 0)
                :g4_m128_lane<int32_t>(v26, 0) &g4_m128_lane<uint32_t>(_mm_cmple_ss(v26, *(__m128 *)&dword_1C7B5E0), 0);
            --v24;
            std::memcpy(v76, v75, 20);
            v75[5] = v38;
            v76[5] = v38;
            if ( v24 == -1 )
              break;
g4_m128_raw(v28) = v76[0];
            v27 = *(float *)&v76[1];
g4_m128_raw(v26) = v76[3];
            v39 = *(float **)(*((uint32_t *)v77_arr.header[0] + v24) + 68);
            v69 = v39[3];
            v66 = *v39;
            v61 = v39[4];
            v59 = v39[1];
            v57 = v39[5];
            v52 = *(float *)&v76[2];
            v55 = v39[2];
            v25 = *(float *)&v76[4];
            v50 = *(float *)&v76[5];
          }
          gameswf::Matrix::transform((gameswf::Matrix::Self *)v76, (gameswf::Rect::Self *)v71_rect);
          goto LABEL_31;
        }
        v7 = v77_arr.header[0];
        v68 = v77_arr.header[2];
        v8 = v9;
        v6 = (gameswf::Self **)v6[14];
        if ( ++v9 > (int)(uintptr_t)(v77_arr.header[2]) && v77_arr.header[3] == nullptr )
        {
          v12 = (gameswf::Self *)(v9 + (v9 >> 1));
          v77_arr.header[2] = v12;
          if ( v12 != nullptr )
          {
            if ( v77_arr.header[0] != nullptr )
              v7 = (gameswf::Self *)gameswf::realloc_internal(v77_arr.header[0], 4 * (uint32_t)(uintptr_t)(v12), 4 * (uint32_t)(uintptr_t)(v68));
            else
              v7 = (gameswf::Self *)gameswf::malloc_internal(4 * (uint32_t)(uintptr_t)(v12));
            v77_arr.header[0] = v7;
            v8 = (int)(uintptr_t)(v77_arr.header[1]);
g4_m128_raw(v4) =g4_m128_lane<uint32_t>(v4, 0);
          }
          else
          {
            if ( v77_arr.header[0] != nullptr )
            {
              gameswf::free_internal(v77_arr.header[0]);
              v8 = (int)(uintptr_t)(v77_arr.header[1]);
g4_m128_raw(v4) =g4_m128_lane<uint32_t>(v4, 0);
            }
            v77_arr.header[0] = nullptr;
            v7 = nullptr;
          }
        }
      }
      v19 = (gameswf::Character::Self *)(((gameswf::Self **)self_char)[14]);
      v75[0] = v71_rect[0];
      v75[1] = v71_rect[1];
      v75[2] = v71_rect[2];
      v75[3] = v71_rect[3];
      if ( v19 != nullptr )
      {
        if ( *((uint8_t *)((gameswf::Self **)self_char)[13] + 2) != 0 )
        {
          WorldMatrix = gameswf::Character::getWorldMatrix(v19);
          gameswf::Matrix::transform((gameswf::Matrix::Self *)WorldMatrix, (gameswf::Rect::Self *)v75);
        }
        else
        {
          sub_7E5ED0((gameswf::Self **)self_char + 13, nullptr);
          ((gameswf::Self **)self_char)[14] = nullptr;
        }
      }
      goto LABEL_30;
    }
    sub_7E5ED0((gameswf::Self **)self_char + 13, nullptr);
    ((gameswf::Self **)self_char)[14] = nullptr;
  }
  v75[0] = v71_rect[0];
  v75[1] = v71_rect[1];
  v75[2] = v71_rect[2];
  v75[3] = v71_rect[3];
LABEL_30:
  memset(v76, 0, sizeof(v76));
  v76[0] = 1065353216;
  v76[4] = 1065353216;
  v13 = gameswf::Character::getWorldMatrix(target_char);
  gameswf::Matrix::setInverse((gameswf::Matrix::Self *)v76, (const gameswf::Matrix::Self *)v13);
  gameswf::Matrix::transform((gameswf::Matrix::Self *)v76, (gameswf::Rect::Self *)v75);
  v71_rect[0] = v75[0];
  v71_rect[1] = v75[1];
  v71_rect[2] = v75[2];
  v71_rect[3] = v75[3];
LABEL_31:
  v14 = v77_arr.header[1];
  if ( (int)(uintptr_t)(v77_arr.header[1]) < 0 )
  {
    v15 = 4 * (int)(uintptr_t)(v77_arr.header[1]);
    do
    {
      if ( (gameswf::Self *)((char *)v77_arr.header[0] + v15) != nullptr )
        *(uint32_t *)((char *)v77_arr.header[0] + v15) = 0;
      v15 += 4;
      v14 = (gameswf::Self *)((char *)v14 + 1);
    }
    while ( v14 != nullptr );
  }
  v77_arr.header[1] = nullptr;
  if ( v77_arr.header[3] == nullptr )
  {
    v16 = v77_arr.header[2];
    v77_arr.header[2] = nullptr;
    if ( v77_arr.header[0] != nullptr )
    {
      v41 = (gameswf::Player::Self *)(4 * (uint32_t)(uintptr_t)(v16));
      gameswf::free_internal(v77_arr.header[0]);
    }
    v77_arr.header[0] = nullptr;
  }
LABEL_40:
  gameswf::Rect::twipsToPixels();
  Rectangle = (float *)gameswf::createRectangle(((gameswf::Self **)self_char)[4], v41);
  Rectangle[10] = *(float *)&v71_rect[0];
  Rectangle[11] = *(float *)&v71_rect[1];
  Rectangle[12] = *(float *)&v71_rect[2];
  Rectangle[13] = *(float *)&v71_rect[3];
  return gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, (gameswf::ASObject::Self *)Rectangle);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASDisplayObject::createClass  (binary VA: 0x11528f0)
// Original: gameswf::ASDisplayObject::createClass
// ----------------------------------------------------------------------------
gameswf::Self ** gameswf::ASDisplayObject::createClass(gameswf::ASDisplayObject::Self *self)
{
  gameswf::ASClass::Self *Class;
  gameswf::Self **v3;
  alignas(8) uint8_t v4[12];
  alignas(4) uint8_t v5[12];
  alignas(16) uint8_t v6[12];
  alignas(4) uint8_t v7[12];
  alignas(8) uint8_t v8[12];
  alignas(4) uint8_t v9[12];
  alignas(16) uint8_t v10[20];
  alignas(4) uint8_t v11[20];
  alignas(8) uint8_t v12[20];
  alignas(4) uint8_t v13[20];
  alignas(16) uint8_t v14[20];
  alignas(4) uint8_t v15[20];
  alignas(8) uint8_t v16[20];
  alignas(4) uint8_t v17[48];

  sub_776320((gameswf::String::Self *)v11, (gameswf::Self *)"EventDispatcher");
  sub_776320((gameswf::String::Self *)v10, (gameswf::Self *)"flash.events");
  Class = (gameswf::ASClass::Self *)gameswf::ASClassManager::findClass(
                                (gameswf::ASDisplayObject::Self *)((char *)self + 236),
                                (const gameswf::String::Self *)v10,
                                (const gameswf::String::Self *)v11,
                                true);
  sub_59CE50((int)(uintptr_t)(v10));
  sub_59CE50((int)(uintptr_t)(v11));
  sub_776320((gameswf::String::Self *)v12, (gameswf::Self *)"DisplayObject");
  v4[0] = 0;
  v4[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v4, (int)(uintptr_t)(gameswf::ASDisplayObject::init));
  v3 = (gameswf::Self **)opNew(0x8Cu);
  gameswf::ASClass::Construct(
    v3,
    self,
    Class,
    (const gameswf::String::Self *)v12,
    (gameswf::ASObject::Self *(*)(gameswf::Player::Self *))gameswf::ASDisplayObject::newOp,
    (const gameswf::ASValue::Self *)v4,
    nullptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v4);
  sub_59CE50((int)(uintptr_t)(v12));
  v5[0] = 0;
  v5[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v5, (int)(uintptr_t)(gameswf::ASDisplayObject::getBounds));
  sub_776320((gameswf::String::Self *)v13, (gameswf::Self *)"getBounds");
  gameswf::ASClass::builtinMethod((gameswf::ASClass::Self *)v3, (const gameswf::String::Self *)v13, (const gameswf::ASValue::Self *)v5);
  sub_59CE50((int)(uintptr_t)(v13));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v5);
  v6[0] = 0;
  v6[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v6, (int)(uintptr_t)(gameswf::ASDisplayObject::localToGlobal));
  sub_776320((gameswf::String::Self *)v14, (gameswf::Self *)"localToGlobal");
  gameswf::ASClass::builtinMethod((gameswf::ASClass::Self *)v3, (const gameswf::String::Self *)v14, (const gameswf::ASValue::Self *)v6);
  sub_59CE50((int)(uintptr_t)(v14));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v6);
  v7[0] = 0;
  v7[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v7, (int)(uintptr_t)(gameswf::ASDisplayObject::globalToLocal));
  sub_776320((gameswf::String::Self *)v15, (gameswf::Self *)"globalToLocal");
  gameswf::ASClass::builtinMethod((gameswf::ASClass::Self *)v3, (const gameswf::String::Self *)v15, (const gameswf::ASValue::Self *)v7);
  sub_59CE50((int)(uintptr_t)(v15));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v7);
  v8[0] = 0;
  v8[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v8, (int)(uintptr_t)(gameswf::ASDisplayObject::hitTestObject));
  sub_776320((gameswf::String::Self *)v16, (gameswf::Self *)"hitTestObject");
  gameswf::ASClass::builtinMethod((gameswf::ASClass::Self *)v3, (const gameswf::String::Self *)v16, (const gameswf::ASValue::Self *)v8);
  sub_59CE50((int)(uintptr_t)(v16));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v8);
  v9[0] = 0;
  v9[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v9, (int)(uintptr_t)(gameswf::ASDisplayObject::hitTestPoint));
  sub_776320((gameswf::String::Self *)v17, (gameswf::Self *)"hitTestPoint");
  gameswf::ASClass::builtinMethod((gameswf::ASClass::Self *)v3, (const gameswf::String::Self *)v17, (const gameswf::ASValue::Self *)v9);
  sub_59CE50((int)(uintptr_t)(v17));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v9);
  return v3;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASDisplayObject::localToGlobal  (binary VA: 0x1152cb0)
// Original: gameswf::ASDisplayObject::localToGlobal
// ----------------------------------------------------------------------------
void gameswf::ASDisplayObject::localToGlobal(int a1)
{
  gameswf::Character::Self *v1;
  int v2;
  int v3;
  int v4;
  gameswf::Self *v5;
  gameswf::Self *Point;
  int v7;
  char *WorldMatrix;
  char v9;
  int v10;
  int v11;
  int v12;

  v1 = *(gameswf::Character::Self **)(a1 + 4);
  if ( v1 != nullptr && (*(uint8_t (**)(uint32_t, int))(*(uint32_t *)v1 + 8))(*(uint32_t *)(a1 + 4), 1) == 0 )
    v1 = nullptr;
  if ( *(uint32_t *)(a1 + 16) == 1 )
  {
    v2 = *(uint32_t *)(a1 + 12);
    v3 = *(uint32_t *)v2 + 12 * *(uint32_t *)(a1 + 20);
    v4 = 0;
    if ( *(uint8_t *)v3 == 5 )
    {
      v4 = *(uint32_t *)(v3 + 4);
      if ( v4 != 0 )
      {
        v12 = *(uint32_t *)(v3 + 4);
        v9 = G4_VCALL<int>(v4, 8, 29);
        v2 = *(uint32_t *)(a1 + 12);
        v4 = v12;
        if ( v9 == 0 )
          v4 = 0;
      }
    }
    v5 = *(gameswf::Self **)(v2 + 212);
    if ( v5 != nullptr && *(uint8_t *)(*(uint32_t *)(v2 + 208) + 2) == 0 )
    {
      v10 = v4;
      sub_7E5ED0((gameswf::Self **)(v2 + 208), nullptr);
      *(uint32_t *)(v2 + 212) = 0;
      v5 = nullptr;
      v4 = v10;
    }
    v11 = v4;
    Point = (gameswf::Self *)gameswf::createPoint(v5, nullptr, 0.0);
    v7 = *(uint32_t *)(v11 + 40);
    *((uint32_t *)Point + 11) = *(uint32_t *)(v11 + 44);
    *((uint32_t *)Point + 10) = v7;
    WorldMatrix = gameswf::Character::getWorldMatrix(v1);
    gameswf::transformPoint(Point, (gameswf::ASPoint::Self *)WorldMatrix);
    gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, Point);
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASDisplayObject::globalToLocal  (binary VA: 0x11550c0)
// Original: gameswf::ASDisplayObject::globalToLocal
// ----------------------------------------------------------------------------
void gameswf::ASDisplayObject::globalToLocal(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_11550c0)((uint32_t)a1);
}


