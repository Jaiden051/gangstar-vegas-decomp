#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_EditTextCharacter.h"
extern "C" void g4r_11006a0(void);
extern "C" void g4r_1105b60(void);
extern "C" void g4r_1104ee0(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_1102ea0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_10ff500(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_10ff500(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_1102730(void);
void g4r_1103b80(void);
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::canHandleMouseEvent  (binary VA: 0x10f9140)
// Original: gameswf::EditTextCharacter::canHandleMouseEvent
// ----------------------------------------------------------------------------
int gameswf::EditTextCharacter::canHandleMouseEvent(gameswf::EditTextCharacter::Self *self)
{
  int result;

  result = 1;
  if ( *(uint8_t *)(*((uint32_t *)self + 4) + 232) == 0 )
    return *((uint8_t *)self + 563) ^ 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::hitTest  (binary VA: 0x10f9160)
// Original: gameswf::EditTextCharacter::hitTest
// ----------------------------------------------------------------------------
bool gameswf::EditTextCharacter::hitTest(gameswf::EditTextCharacter::Self *self, float a2, float a3)
{
  return G4_VCALL<int>(self, 108, LODWORD(a2), LODWORD(a3)) != 0;
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::getBoundingBox  (binary VA: 0x10f9190)
// Original: gameswf::EditTextCharacter::getBoundingBox
// ----------------------------------------------------------------------------
int gameswf::EditTextCharacter::getBoundingBox(gameswf::ASDisplayObjectContainer::Self *a1, int a2, int a3)
{
  gameswf::ASDisplayObjectContainer::getBoundingBox(a1, a2, a3);
  return (int)(uintptr_t)gameswf::Character::getBoundingBox(a1, a2, a3);
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::advance  (binary VA: 0x10f91f0)
// Original: gameswf::EditTextCharacter::advance
// ----------------------------------------------------------------------------
int gameswf::EditTextCharacter::advance(gameswf::EditTextCharacter::Self *self, float a2)
{
  gameswf::ASDisplayObjectContainer::advance(self, a2);
  return G4_VCALL<int>(self, 12);
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::getTopmostMouseEntity  (binary VA: 0x10f9230)
// Original: gameswf::EditTextCharacter::getTopmostMouseEntity
// ----------------------------------------------------------------------------
int gameswf::EditTextCharacter::getTopmostMouseEntity(gameswf::ASDisplayObjectContainer::Self *a1, float a2, float a3, int a4)
{
  int result;

  result = (int)(uintptr_t)(gameswf::ASDisplayObjectContainer::getTopmostMouseEntity(a1, a2, a3, a4));
  if ( result == 0 )
    return G4_VCALL<int>(a1, 108, LODWORD(a2), LODWORD(a3));
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::getMemberByName  (binary VA: 0x10f93e0)
// Original: gameswf::EditTextCharacter::getMemberByName
// ----------------------------------------------------------------------------
int gameswf::EditTextCharacter::getMemberByName(gameswf::EditTextCharacter::Self *self, const gameswf::StringI::Self *a2, gameswf::ASValue::Self *a3)
{
  char builtin;
  int v4;

  builtin = gameswf::get_builtin(8, (char *)a2, a3);
  v4 = 1;
  if ( builtin == 0 )
    return gameswf::ASObject::getMemberByName(self, a2, a3);
  return v4;
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::getStandardMember  (binary VA: 0x10f94c0)
// Original: gameswf::EditTextCharacter::getStandardMember
// ----------------------------------------------------------------------------
int gameswf::EditTextCharacter::getStandardMember(int a2, int a3, gameswf::ASValue::Self *a4)
{
  // Hex-Rays added leading x87/xmm inputs that are not real parameters.
  long double a1 = {};
  int result;
  float v5; // xmm0_4
  int v6;
  const char *v7;

  switch ( a3 )
  {
    case 22:
      gameswf::ASValue::setString(a4, (const gameswf::String::Self *)(a2 + 468));
      return 1;
    case 23:
      gameswf::ASValue::setString(a4, (const gameswf::String::Self *)(a2 + 488));
      return 1;
    case 24:
      v5 = *(float *)(a2 + 456) - *(float *)(a2 + 452);
      goto LABEL_9;
    case 25:
      v5 = *(float *)(a2 + 464) - *(float *)(a2 + 460);
LABEL_9:
      gameswf::ASValue::setDouble(a4, v5);
      return 1;
    case 26:
      v6 = *(uint8_t *)(a2 + 586)
         + (*(uint8_t *)(a2 + 584) << 16)
         + (*(uint8_t *)(a2 + 585) << 8);
      goto LABEL_12;
    case 27:
      gameswf::ASValue::setBool(a4, *(uint8_t *)(*(uint32_t *)(a2 + 252) + 74));
      return 1;
    case 28:
      gameswf::ASValue::setBool(a4, *(uint8_t *)(a2 + 561));
      return 1;
    case 29:
      gameswf::ASValue::setBool(a4, *(uint8_t *)(a2 + 560));
      return 1;
    case 31:
      v7 = "dynamic";
      if ( *(uint8_t *)(a2 + 563) == 0 )
        v7 = "input";
      gameswf::ASValue::setString(a4, v7);
      return 1;
    case 32:
      v6 = *(uint8_t *)(a2 + 622)
         | (*(uint8_t *)(a2 + 621) << 8)
         | (*(uint8_t *)(a2 + 620) << 16);
LABEL_12:
      gameswf::ASValue::setDouble(a4, (double)v6);
      result = 1;
      break;
    case 55:
      gameswf::ASValue::setObject(a4, *(gameswf::ASObject::Self **)(a2 + 624));
      result = 1;
      break;
    case 56:
      gameswf::ASValue::setDouble(a4, (double)*(int *)(a2 + 556));
      result = 1;
      break;
    case 57:
      gameswf::ASValue::setBool(a4, *(uint8_t *)(a2 + 562));
      result = 1;
      break;
    case 58:
      gameswf::ASValue::opAssign(a4, (const gameswf::ASValue::Self *)(a2 + 544));
      result = 1;
      break;
    case 59:
      gameswf::ASValue::setDouble(a4, (double)*(int *)(a2 + 324));
      result = 1;
      break;
    default:
      result = gameswf::Character::getStandardMember((gameswf::ASObject::Self *)a2, a3, a4);
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::getTopmostMouseEntity  (binary VA: 0x10f9750)
// Original: gameswf::EditTextCharacter::getTopmostMouseEntity
// ----------------------------------------------------------------------------
gameswf::EditTextCharacter::Self * gameswf::EditTextCharacter::getTopmostMouseEntity(gameswf::EditTextCharacter::Self *self, float a2, float a3)
{
  int v3;
  const gameswf::Matrix::Self *v4;
  float v5; // xmm0_4
  float v7; // xmm0_4
  float v8[9];

  v3 = 0;
  if ( *((uint8_t *)self + 148) != 0 )
  {
    memset(v8, 0, 0x18u);
    v4 = *((const gameswf::Matrix::Self **)self + 17);
    v8[0] = 1.0;
    v8[4] = 1.0;
    gameswf::Matrix::setInverse((gameswf::Matrix::Self *)v8, v4);
    v5 = (float)((float)(a2 * v8[0]) + v8[2]) + (float)(a3 * v8[1]);
    if ( v5 >= *((float *)self + 142) && v5 <= *((float *)self + 143) )
    {
      v7 = (float)((float)(a2 * v8[3]) + v8[5]) + (float)(v8[4] * a3);
      if ( v7 >= *((float *)self + 144) && v7 <= *((float *)self + 145) )
        return self;
    }
  }
  return (gameswf::EditTextCharacter::Self *)v3;
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::showCursor  (binary VA: 0x10fd070)
// Original: gameswf::EditTextCharacter::showCursor
// ----------------------------------------------------------------------------
gameswf::Self * gameswf::EditTextCharacter::showCursor(gameswf::EditTextCharacter::Self *self)
{
  gameswf::Self *result;
  float v2; // xmm0_4
  uint32_t *v3;
  int v4;
  char v5; // di
  char v6; // si
  char v7;
  struct alignas(4) Rect16 {
    int v8;
    float v9;
    int v10;
    float v11;
  };
  Rect16 s_rect;
  alignas(4) uint32_t v12[13];

  result = (gameswf::Self *)(self);
  v2 = *((float *)self + 147);
  s_rect.v9 = *((float *)self + 130);
  s_rect.v8 = *((uint32_t *)self + 129);
  s_rect.v10 = s_rect.v8;
  v3 = (uint32_t *)(gameswf::s_render_handler);
  s_rect.v11 = (float)(v2 + s_rect.v9) + 10.0;
  if ( gameswf::s_render_handler != nullptr )
  {
    v4 = *((uint32_t *)self + 28);
    LOBYTE(v12[0]) = 2;
    gameswf::s_render_handler[29] = v4;
    v3[30] = *((uint32_t *)self + 29);
    v3[31] = *((uint32_t *)self + 30);
    v3[32] = *((uint32_t *)self + 31);
    v3[33] = *((uint32_t *)self + 32);
    v3[34] = *((uint32_t *)self + 33);
    v12[2] = 0;
    v5 = *((uint8_t *)self + 584);
    HIWORD(v12[3]) = 0;
    v6 = *((uint8_t *)self + 585);
    v12[4] = 0;
    LOBYTE(v4) = *((uint8_t *)self + 586);
    v12[9] = 0;
    v7 = *((uint8_t *)self + 587);
    *((uint8_t *)v3 + 202) = v4;
    *((uint8_t *)v3 + 203) = v7;
    *((uint8_t *)v3 + 200) = v5;
    *((uint8_t *)v3 + 201) = v6;
    v3[51] = 0x40000000;
    BYTE1(v12[0]) = 1;
    v12[1] = (uint32_t)(uintptr_t)(&s_rect.v8);
    LOWORD(v12[3]) = 2;
    return gameswf::RenderHandler::draw((gameswf::Root::Self **)v3, (gameswf::Self *)v12);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::getVarName  (binary VA: 0x10fd1a0)
// Original: gameswf::EditTextCharacter::getVarName
// ----------------------------------------------------------------------------
int gameswf::EditTextCharacter::getVarName(gameswf::EditTextCharacter::Self *self)
{
  return *((uint32_t *)self + 63) + 48;
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::resetBoundingBox  (binary VA: 0x10fd1b0)
// Original: gameswf::EditTextCharacter::resetBoundingBox
// ----------------------------------------------------------------------------
gameswf::EditTextCharacter::Self * gameswf::EditTextCharacter::resetBoundingBox(gameswf::EditTextCharacter::Self *self, unsigned int a2, unsigned int a3)
{
  __m128 v3;
g4_m128_lane<uint64_t>(v3, 0) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(G4_BITCAST<__m128>(a2), G4_BITCAST<__m128>(a2)), 0);
g4_m128_lane<uint64_t>(v3, 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(G4_BITCAST<__m128>(a3), G4_BITCAST<__m128>(a3)), 0);
  _mm_storel_ps((double *)((char *)self + 452), v3);
  _mm_storeh_ps((double *)((char *)self + 460), v3);
  return self;
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::alignLine  (binary VA: 0x10fd1e0)
// Original: gameswf::EditTextCharacter::alignLine
// ----------------------------------------------------------------------------
int gameswf::EditTextCharacter::alignLine(int a1, int a2, int *a3, int a4, float a5)
{
  int result;
  float v6; // xmm1_4
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int i;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  float v21; // xmm1_4
  int v22;
  float v23; // xmm0_4
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  int v31;

  result = a2;
  v6 = a5;
  switch ( a2 )
  {
    case 0:
      return result;
    case 1:
      goto LABEL_6;
    case 2:
      v6 = a5 * 0.5;
      goto LABEL_6;
    case 3:
      result = a3[1];
      if ( result > 0 )
      {
        v30 = 0;
        v28 = 0;
        result = 0;
        v31 = *a3;
        do
        {
          v10 = *(uint32_t *)(v30 + v31 + 48);
          if ( v10 > 0 )
          {
            v11 = 0;
            for ( i = 0; i != v10; ++i )
            {
              if ( *(uint16_t *)(*(uint32_t *)(v30 + v31 + 44) + v11 + 32) == 32 )
                ++result;
              v11 += 44;
            }
          }
          ++v28;
          v30 += 60;
        }
        while ( v28 != a3[1] );
        if ( result != 0 )
        {
          v13 = v31 + 60 * (v28 - 1);
          v14 = *(uint32_t *)(v13 + 48);
          v15 = v14 - 1;
          v16 = v14 - 1;
          if ( v14 - 1 < 0 || *(uint16_t *)((v17 = *(uint32_t *)(v13 + 44) + 44 * v15) + 32) != 32 )
          {
            v21 = a5 / (float)result;
LABEL_33:
            v29 = 0;
            v22 = 0;
            v23 = 0.0;
            do
            {
              v24 = *a3 + v29;
              v25 = *(uint32_t *)(v24 + 48);
              *(float *)(v24 + 16) = *(float *)(v24 + 16) + v23;
              if ( v25 > 0 )
              {
                v26 = 0;
                if ( result > 0 )
                {
                  do
                  {
                    v27 = *(uint32_t *)(v24 + 44) + 44 * v26;
                    if ( *(uint16_t *)(v27 + 32) == 32 )
                    {
                      v23 = v23 + v21;
                      --result;
                      *(float *)v27 = *(float *)v27 + v21;
                      v25 = *(uint32_t *)(v24 + 48);
                    }
                    ++v26;
                  }
                  while ( v26 < v25 && result > 0 );
                }
              }
              if ( a3[1] <= ++v22 )
                break;
              v29 += 60;
            }
            while ( result > 0 );
            return result;
          }
          v18 = 44 * (v14 - 2);
          while ( 1 )
          {
            if ( v15 > v16 )
              v6 = v6 + *(float *)v17;
            --v16;
            --result;
            *(uint32_t *)v17 = 0;
            v20 = a3[1];
            if ( v16 == -1 )
              break;
            v19 = *a3 + 60 * (v20 - 1);
            v17 = *(uint32_t *)(v19 + 44) + v18;
            v18 -= 44;
            if ( *(uint16_t *)(v17 + 32) != 32 )
              break;
            v15 = *(uint32_t *)(v19 + 48) - 1;
          }
          if ( v20 > 0 )
          {
            v21 = v6 / (float)result;
            if ( result > 0 )
              goto LABEL_33;
          }
        }
      }
      return result;
    default:
      v6 = 0.0;
LABEL_6:
      result = (int)(uintptr_t)(a3);
      v7 = a3[1];
      if ( v7 > 0 )
      {
        v8 = 0;
        for ( result = 0; result < v7; ++result )
        {
          v9 = *a3 + v8;
          if ( *(uint8_t *)(v9 + 32) != 0 )
          {
            *(float *)(v9 + 16) = *(float *)(v9 + 16) + v6;
            v7 = a3[1];
          }
          v8 += 60;
        }
      }
      *(float *)(a1 + 516) = v6 + *(float *)(a1 + 516);
      return result;
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::updateRecordOffsets  (binary VA: 0x10fd840)
// Original: gameswf::EditTextCharacter::updateRecordOffsets
// ----------------------------------------------------------------------------
gameswf::array<gameswf::TextGlyphRecord> * gameswf::EditTextCharacter::updateRecordOffsets(gameswf::EditTextCharacter::Self *self, gameswf::array<gameswf::TextGlyphRecord> *a2, float a3, float a4, float a5, float a6)
{
  gameswf::array<gameswf::TextGlyphRecord> *result;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int i;

  result = a2;
  if ( *((int *)a2 + 1) > 0 )
  {
    v8 = 0;
    v9 = 0;
    do
    {
      v10 = *(uint32_t *)a2 + v8;
      *(float *)(v10 + 16) = a3;
      v11 = *(uint32_t *)(v10 + 40);
      if ( v11 == 1 )
      {
        *(float *)(v10 + 20) = *(float *)(v10 + 20) + a4;
      }
      else if ( v11 == 3 )
      {
        *(float *)(v10 + 20) = (float)((float)(*(float *)(v10 + 20) * 0.5) + a4) + (float)(a6 * 0.5);
      }
      else
      {
        *(float *)(v10 + 20) = a5 + a4;
      }
      v12 = *(uint32_t *)(v10 + 48);
      if ( v12 > 0 )
      {
        v13 = *(uint32_t *)(v10 + 44);
        v14 = 0;
        for ( i = 0; i != v12; ++i )
        {
          a3 = a3 + *(float *)(v13 + v14);
          v14 += 44;
        }
      }
      result = a2;
      ++v9;
      v8 += 60;
    }
    while ( (int32_t)(*((uint32_t *)a2 + 1)) > v9 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::getRecordWidth  (binary VA: 0x10fd910)
// Original: gameswf::EditTextCharacter::getRecordWidth
// ----------------------------------------------------------------------------
long double gameswf::EditTextCharacter::getRecordWidth(gameswf::EditTextCharacter::Self *self, const gameswf::array<gameswf::TextGlyphRecord> *a2)
{
  float v2; // xmm0_4
  int v3;
  int v4;
  int v5;
  int v6;
  int i;
  int v9;

  v2 = 0.0;
  if ( *((int *)a2 + 1) > 0 )
  {
    v3 = 0;
    v9 = *(uint32_t *)a2;
    v4 = 0;
    do
    {
      v5 = *(uint32_t *)(v9 + v3 + 48);
      if ( v5 > 0 )
      {
        v6 = 0;
        for ( i = 0; i != v5; ++i )
        {
          v2 = v2 + *(float *)(*(uint32_t *)(v9 + v3 + 44) + v6);
          v6 += 44;
        }
      }
      ++v4;
      v3 += 60;
    }
    while ( v4 != *((uint32_t *)a2 + 1) );
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::getMaxHeight  (binary VA: 0x10fd980)
// Original: gameswf::EditTextCharacter::getMaxHeight
// ----------------------------------------------------------------------------
float * gameswf::EditTextCharacter::getMaxHeight(gameswf::EditTextCharacter::Self *self, const gameswf::array<gameswf::TextGlyphRecord> *a2, float *a3, float *a4)
{
  float *result;
  int v5;
  float v6; // xmm0_4
  float v7; // xmm1_4
  int i;
  int v9;
  float v10; // xmm3_4
  float v11; // xmm2_4
  int v12;
  int j;
  float v14; // xmm3_4
  float v15; // xmm2_4
  float v16; // xmm3_4
  int v17;
  int v18;

  *a3 = 0.0;
  *a4 = 0.0;
  result = *((float **)a2 + 1);
  if ( (int)(uintptr_t)(result) <= 0 )
  {
    result = a3;
    v7 = 0.0;
    v6 = *a3;
  }
  else
  {
    v5 = 0;
    v6 = *a3;
    v7 = 0.0;
    for ( i = 0; i < (int)(uintptr_t)(result); ++i )
    {
      v9 = *(uint32_t *)a2 + v5;
      if ( *(uint32_t *)(v9 + 40) == 0 )
      {
        v10 = *(float *)(v9 + 20);
        v6 = fmaxf(v6, v10);
        v11 = *(float *)(v9 + 28) - v10;
        *a3 = v6;
        result = *((float **)a2 + 1);
        v7 = fmaxf(v7, v11);
      }
      v5 += 60;
    }
    if ( (int)(uintptr_t)(result) > 0 )
    {
      v12 = 0;
      for ( j = 0; j < (int)(uintptr_t)(result); ++j )
      {
        while ( 1 )
        {
          v17 = *(uint32_t *)a2 + v12;
          v18 = *(uint32_t *)(v17 + 40);
          if ( v18 != 1 )
            break;
          ++j;
          v12 += 60;
          v7 = fmaxf(v7, *(float *)(v17 + 28) - v6);
          if ( j >= (int)(uintptr_t)(result) )
            goto LABEL_13;
        }
        if ( v18 == 3 )
        {
          v14 = *(float *)(v17 + 28);
          v15 = (float)(v14 + v6) * 0.5;
          v16 = (float)(v14 - v6) * 0.5;
          v6 = fmaxf(v6, v15);
          v7 = fmaxf(v7, v16);
          *a3 = v6;
          result = *((float **)a2 + 1);
        }
        v12 += 60;
      }
    }
  }
LABEL_13:
  *a4 = v6 + v7;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::getCurrentZoneMargins  (binary VA: 0x10fda90)
// Original: gameswf::EditTextCharacter::getCurrentZoneMargins
// ----------------------------------------------------------------------------
float * gameswf::EditTextCharacter::getCurrentZoneMargins(gameswf::EditTextCharacter::Self *self, float *a2, float *a3)
{
  float *result;
  int v4;
  float v5; // xmm4_4
  float v6; // xmm5_4
  int v7;
  int v8;
  int v9;
  float v10; // xmm0_4
  float v11; // xmm2_4
  float v12; // xmm2_4
  alignas(16) float v13;
  float v14;
  alignas(8) float v15;
  float v16[8];

  result = *((float **)self + 77);
  if ( (int)(uintptr_t)(result) > 0 )
  {
    gameswf::EditTextCharacter::getMaxHeight(self, (gameswf::EditTextCharacter::Self *)((char *)self + 272), &v13, &v14);
    result = gameswf::EditTextCharacter::getMaxHeight(
               self,
               (gameswf::EditTextCharacter::Self *)((char *)self + 272),
               &v15,
               v16);
    v4 = *((uint32_t *)self + 77);
    v5 = *((float *)self + 132);
    v6 = fmaxf(v14, v16[0]) + v5;
    if ( v4 > 0 )
    {
      v7 = *((uint32_t *)self + 76);
      v8 = 0;
      v9 = 0;
      while ( 1 )
      {
        result = (float *)(v7 + v8);
        v10 = *(float *)(v7 + v8 + 4);
        if ( v10 <= 10000.0 )
        {
          v11 = result[2];
          if ( v11 >= -10000.0 && v5 <= result[4] && v6 >= result[3] )
            break;
        }
        ++v9;
        v8 += 20;
        if ( v9 == v4 )
          return result;
      }
      v12 = v11 - v10;
      if ( *(uint32_t *)result == 1 )
      {
        *a2 = fmaxf(v12, *a2);
        return a2;
      }
      else
      {
        *a3 = fmaxf(v12, *a3);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::getGlyphCount  (binary VA: 0x10fdba0)
// Original: gameswf::EditTextCharacter::getGlyphCount
// ----------------------------------------------------------------------------
int gameswf::EditTextCharacter::getGlyphCount(gameswf::EditTextCharacter::Self *self, const gameswf::array<gameswf::TextGlyphRecord> *a2)
{
  int result;
  int v3;
  int v4;
  int i;

  result = 0;
  v3 = *((uint32_t *)a2 + 1);
  if ( v3 > 0 )
  {
    v4 = 0;
    for ( i = 0; i != v3; ++i )
    {
      result += *(uint32_t *)(*(uint32_t *)a2 + v4 + 48);
      v4 += 60;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::updateChildBounds  (binary VA: 0x10fdbd0)
// Original: gameswf::EditTextCharacter::updateChildBounds
// ----------------------------------------------------------------------------
void gameswf::EditTextCharacter::updateChildBounds(gameswf::EditTextCharacter::Self *self)
{
  float v1; // xmm2_4
  int v2;
  int v3;
  float v4; // xmm0_4
  int v5;
  int v6;
  float v7; // xmm1_4
  int *v8;
  int v9;
  int v10;
  float v11; // xmm1_4
  void (*v12)(int *, int, uint8_t *);
  int v13;
  float v14; // xmm1_4
  void (*v15)(int *, int, uint8_t *);
  int v16;
  float v17; // xmm1_4
  void (*v18)(int *, int, uint8_t *);
  int v19;
  int v20;
  float v21;
  int v22;
  int v23;
  double d_v25;
  double d_v27;
  double d_v29;
  double d_v31;
  struct alignas(4) ASVal12 {
    uint8_t tag[4];
    uint8_t data[8];
  };
  ASVal12 s_v24;
  ASVal12 s_v26;
  ASVal12 s_v28;
  ASVal12 s_v30;

  if ( *((uint32_t *)self + 54) != 0 && *((int *)self + 65) > 0 )
  {
    v23 = 0;
    v22 = 0;
    v20 = 0;
    do
    {
      v1 = 0.0;
      v2 = *((uint32_t *)self + 64) + v23;
      if ( *(uint8_t *)(v2 + 35) == 0 )
        v1 = (float)((float)(*((float *)self + 143) - *((float *)self + 142)) - *((float *)self + 151)) - 4.0;
      v3 = *(uint32_t *)(v2 + 48);
      v4 = *(float *)(v2 + 16);
      v21 = *(float *)(v2 + 20);
      if ( v3 > 0 )
      {
        v5 = 0;
        do
        {
          while ( 1 )
          {
            v6 = *(uint32_t *)(v2 + 44) + 44 * v5;
            if ( *(uint8_t *)(v6 + 34) == 3 )
              break;
            ++v5;
            v4 = v4 + *(float *)v6;
            if ( v5 >= v3 )
              goto LABEL_13;
          }
          v7 = v4;
          v8 = *(int **)(*((uint32_t *)self + 53) + 4 * v20);
          if ( *(uint8_t *)(v2 + 35) == 0 )
            v7 = (float)(v1 - v4) - *(float *)v6;
          v9 = *v8;
          d_v25 = v7;
          std::memcpy(s_v24.data, &d_v25, 8);
          s_v24.tag[0] = 2;
          s_v24.tag[1] = 0;
          ++v5;
          v19 = v2;
          (*(void (**)(int *, uint32_t, uint8_t *))(v9 + 32))(v8, 0, s_v24.tag);
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&s_v24);
          v10 = *v8;
          v11 = *(float *)(v6 + 20) - *(float *)(v6 + 16);
          s_v26.tag[0] = 2;
          s_v26.tag[1] = 0;
          v12 = *(void (**)(int *, int, uint8_t *))(v10 + 32);
          d_v27 = (float)(v21 - v11);
          std::memcpy(s_v26.data, &d_v27, 8);
          v12(v8, 1, s_v26.tag);
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&s_v26);
          v13 = *v8;
          v14 = *(float *)(v6 + 12) - *(float *)(v6 + 8);
          s_v28.tag[0] = 2;
          s_v28.tag[1] = 0;
          v15 = *(void (**)(int *, int, uint8_t *))(v13 + 32);
          d_v29 = v14;
          std::memcpy(s_v28.data, &d_v29, 8);
          v15(v8, 8, s_v28.tag);
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&s_v28);
          v16 = *v8;
          v17 = *(float *)(v6 + 20) - *(float *)(v6 + 16);
          s_v30.tag[0] = 2;
          s_v30.tag[1] = 0;
          v18 = *(void (**)(int *, int, uint8_t *))(v16 + 32);
          d_v31 = v17;
          std::memcpy(s_v30.data, &d_v31, 8);
          v18(v8, 9, s_v30.tag);
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&s_v30);
          v2 = v19;
          ++v20;
          v4 = v4 + *(float *)v6;
          v3 = *(uint32_t *)(v19 + 48);
        }
        while ( v5 < v3 );
      }
LABEL_13:
      ++v22;
      v23 += 60;
    }
    while ( (int32_t)(*((uint32_t *)self + 65)) > v22 );
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::getCharBoundaries  (binary VA: 0x10fde50)
// Original: gameswf::EditTextCharacter::getCharBoundaries
// ----------------------------------------------------------------------------
gameswf::EditTextCharacter::Self * gameswf::EditTextCharacter::getCharBoundaries(gameswf::EditTextCharacter::Self *self, int a2, gameswf::Rect::Self *a3)
{
  gameswf::EditTextCharacter::Self *result;
  int v4;
  gameswf::EditTextCharacter::Self *v5;
  float v6; // xmm1_4
  int v7;
  float v8; // xmm0_4
  float v9; // xmm3_4
  int v10;
  float *v11;
  int v12;
  int v13;

  result = self;
  *(uint32_t *)a3 = 0;
  *((uint32_t *)a3 + 1) = 0;
  *((uint32_t *)a3 + 2) = 0;
  *((uint32_t *)a3 + 3) = 0;
  if ( *((uint32_t *)self + 65) != 0 )
  {
    if ( *((int *)self + 65) <= 0 )
    {
      v9 = 0.0;
    }
    else
    {
      v13 = 0;
      v4 = 0;
      v12 = 0;
      while ( 1 )
      {
        v5 = self;
        v6 = 0.0;
        v7 = *((uint32_t *)self + 64) + v13;
        v8 = *(float *)(v7 + 16);
        *(float *)a3 = v8;
        v9 = *(float *)(v7 + 20);
        *((float *)a3 + 3) = v9;
        if ( *(int *)(v7 + 48) > 0 )
        {
          v10 = 0;
          if ( a2 == v4 )
          {
LABEL_9:
            v5 = self;
            *((float *)a3 + 1) = v8 + *(float *)(*(uint32_t *)(v7 + 44) + v10);
            v6 = *(float *)(v7 + 24);
          }
          else
          {
            while ( 1 )
            {
              v11 = (float *)(*(uint32_t *)(v7 + 44) + 44 * v10);
              ++v4;
              ++v10;
              v8 = v8 + *v11;
              *(float *)a3 = v8;
              if ( v10 >= (int32_t)*(uint32_t *)(v7 + 48) )
                break;
              if ( a2 == v4 )
              {
                v10 *= 44;
                goto LABEL_9;
              }
            }
            v6 = 0.0;
            v5 = self;
          }
        }
        result = (gameswf::EditTextCharacter::Self *)++v12;
        if ( v12 >= (int32_t)(*((uint32_t *)v5 + 65)) )
          break;
        v13 += 60;
        if ( v6 != 0.0 )
        {
          *((float *)a3 + 2) = v9 - v6;
          return result;
        }
      }
      if ( v6 != 0.0 )
        goto LABEL_16;
    }
    result = self;
    v6 = *((float *)self + 147);
LABEL_16:
    *((float *)a3 + 2) = v9 - v6;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::updateCursorPosition  (binary VA: 0x10fdf70)
// Original: gameswf::EditTextCharacter::updateCursorPosition
// ----------------------------------------------------------------------------
float * gameswf::EditTextCharacter::updateCursorPosition(gameswf::EditTextCharacter::Self *self)
{
  float *result;
  alignas(8) float v2;
  float v3;
  alignas(16) uint32_t v4[5];

  gameswf::EditTextCharacter::getCharBoundaries(self, *((uint32_t *)self + 128), (gameswf::Rect::Self *)v4);
  *((uint32_t *)self + 129) = v4[0];
  *((uint32_t *)self + 130) = v4[2];
  result = *((float **)self + 65);
  if ( result == nullptr )
  {
    result = *((float **)self + 149);
    if ( result != nullptr )
    {
      if ( result == (float *)((char *)&dword_0 + 1) )
      {
        v2 = 0.0;
        v3 = 0.0;
        result = gameswf::EditTextCharacter::getCurrentZoneMargins(self, &v2, &v3);
        *((float *)self + 129) = (float)((float)((float)(*((float *)self + 143) - *((float *)self + 142))
                                               - *((float *)self + 151))
                                       - v3)
                               - 4.0;
      }
    }
    else
    {
      *((uint32_t *)self + 129) = 0;
    }
    *((uint32_t *)self + 130) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::flushPendingWord  (binary VA: 0x10fe720)
// Original: gameswf::EditTextCharacter::flushPendingWord
// ----------------------------------------------------------------------------
int gameswf::EditTextCharacter::flushPendingWord(gameswf::EditTextCharacter::Self *self, bool a2)
{
  const gameswf::array<gameswf::TextGlyphRecord> *v2;
  int v3;
  int v4;
  int v5;
  int v6;
  float *v7;
  int v8;
  int v9;
  int v10;
  int16_t v11; // bp
  uint16_t *v12;
  int v13;
  char *v14;
  char *v15;
  float v16; // xmm1_4
  int v17;
  float v18; // xmm5_4
  gameswf::EditTextCharacter::Self *v19;
  float v20; // xmm6_4
  float v21; // xmm2_4
  float v22; // xmm6_4
  float v23; // xmm2_4
  float v24; // xmm1_4
  int v25;
  gameswf::EditTextCharacter::Self *v26;
  gameswf::Self *v27;
  char *v28;
  int v29;
  int v30;
  char *v31;
  gameswf::RefCounted::Self *v32;
  uint32_t *v33;
  int v34;
  int v35;
  int v36;
  int v37;
  int v38;
  int i;
  int v40;
  int v41;
  int v42;
  int v43;
  gameswf::RefCounted::Self *v44;
  gameswf::RefCounted::Self *v45;
  int v46;
  int v47;
  int v48;
  int v49;
  gameswf::Self *v50;
  int v51;
  gameswf::Self *v52;
  gameswf::Self *v53;
  int v54;
  int v55;
  int v56;
  gameswf::Self *v57;
  char *v58;
  int v59;
  gameswf::RefCounted::Self **v60;
  char *v61;
  gameswf::RefCounted::Self *v62;
  gameswf::RefCounted::Self *v63;
  int v64;
  int v66;
  int v67;
  gameswf::Self *v68;
  int v69;
  int v70;
  float v71; // xmm2_4
  float v72; // xmm7_4
  float v73; // xmm3_4
  int v74;
  union { float RecordWidth; float v76; };
  union { float v77; float v78; gameswf::RefCounted::Self *v79; };
  union { int v80; int v81; gameswf::RefCounted::Self *v82; };
  union { gameswf::Self *v83; gameswf::Self *v84; gameswf::Self *v85; gameswf::Self *v86; };
  union {
    float v87;
    int v88;
    int v89;
    char *v90;
    int v91;
  };
  union { float v92; int v93; int v94; char *v95; };
  union { int16_t GlyphCount; float v97; int v98; };
  union { int v99; int v100; };
  union { int v101; int v102; };
  int v103;
  gameswf::array<gameswf::TextGlyphRecord> *v104;
  alignas(16) float v105;
  float v106;
  alignas(8) float v107;
  float v108[8];

  v105 = 0.0;
  v106 = 0.0;
  gameswf::EditTextCharacter::getCurrentZoneMargins(self, &v105, &v106);
  v2 = (const gameswf::array<gameswf::TextGlyphRecord> *)((gameswf::EditTextCharacter::Self *)((char *)self + 272));
  v77 = v105 + *((float *)self + 131);
  RecordWidth = gameswf::EditTextCharacter::getRecordWidth(self, (gameswf::EditTextCharacter::Self *)((char *)self + 272));
  v104 = (gameswf::array<gameswf::TextGlyphRecord> *)((gameswf::EditTextCharacter::Self *)((char *)self + 288));
  v78 = v77 + RecordWidth;
  v76 = gameswf::EditTextCharacter::getRecordWidth(self, (gameswf::EditTextCharacter::Self *)((char *)self + 288));
  if ( (float)(v76 + v78) < (float)((float)((float)((float)(*((float *)self + 143) - *((float *)self + 142))
                                                  - *((float *)self + 151))
                                          - v106)
                                  - 4.0)
    && !a2 )
  {
    goto LABEL_28;
  }
  v87 = gameswf::EditTextCharacter::getRecordWidth(self, v2);
  v3 = *((uint32_t *)self + 69);
  if ( v3 > 0 )
  {
    v4 = *((uint32_t *)self + 68) + 60 * (v3 - 1);
    v5 = *(uint32_t *)(v4 + 48);
    if ( v5 > 0 )
    {
      v6 = *(uint32_t *)(v4 + 44) + 44 * (v5 - 1);
      if ( *(uint16_t *)(v6 + 32) == 32 )
        v87 = v87 - *(float *)v6;
    }
  }
  gameswf::EditTextCharacter::getMaxHeight(self, v2, &v107, v108);
  gameswf::EditTextCharacter::updateRecordOffsets(
    self,
    (gameswf::array<gameswf::TextGlyphRecord> *)(v2),
    v105 + *((float *)self + 131),
    *((float *)self + 132),
    v107,
    v108[0]);
  v7 = (float *)self;
  v8 = *((uint32_t *)self + 69);
  if ( v8 <= 0 )
  {
    v9 = *((uint32_t *)self + 149);
  }
  else
  {
    v7 = (float *)self;
    v9 = *(uint32_t *)(*((uint32_t *)self + 68) + 60 * (v8 - 1) + 36);
  }
  *(float *)&v74 = (float)((float)(v105 + v7[131]) + v7[133]) + v87;
  gameswf::EditTextCharacter::alignLine(
    (int)(uintptr_t)(v7),
    v9,
    (int *)v2,
    v74,
    (float)((float)((float)((float)(v7[143] - v7[142]) - v7[151]) - v106) - *(float *)&v74) - 4.0);
  if ( *((int *)self + 69) > 0 )
  {
    v10 = *((uint32_t *)self + 81);
    v11 = 0;
    if ( v10 > 0 )
    {
      v12 = (uint16_t *)(*((uint32_t *)self + 80) + 4 * v10 - 4);
      v11 = *v12 + v12[1];
    }
    GlyphCount = gameswf::EditTextCharacter::getGlyphCount(self, v2);
    v13 = *((uint32_t *)self + 81);
    v99 = v13 + 1;
    v101 = *((uint32_t *)self + 82);
    if ( v13 + 1 <= v101 || *((uint32_t *)self + 83) != 0 )
    {
      v14 = *((char **)self + 80);
    }
    else
    {
      v69 = v99 + (v99 >> 1);
      *((uint32_t *)self + 82) = v69;
      if ( v69 != 0 )
      {
        if ( *((uint32_t *)self + 80) != 0 )
          v14 = (char *)gameswf::realloc_internal(*((gameswf::Self **)self + 80), 4 * v69, 4 * v101);
        else
          v14 = (char *)gameswf::malloc_internal(4 * v69);
        *((uint32_t *)self + 80) = (uint32_t)(uintptr_t)(v14);
        v13 = *((uint32_t *)self + 81);
      }
      else
      {
        if ( *((uint32_t *)self + 80) != 0 )
        {
          gameswf::free_internal(*((gameswf::Self **)self + 80));
          v13 = *((uint32_t *)self + 81);
        }
        v14 = nullptr;
        *((uint32_t *)self + 80) = 0;
      }
    }
    v15 = &v14[4 * v13];
    if ( v15 != nullptr )
    {
      *(uint16_t *)v15 = v11;
      *((uint16_t *)v15 + 1) = GlyphCount;
    }
    *((uint32_t *)self + 81) = v99;
  }
  gameswf::array_gameswf_TextGlyphRecord_2b5322::append((gameswf::EditTextCharacter::Self *)((char *)self + 256), v2);
  gameswf::array_gameswf_TextGlyphRecord_2b5322::resize(v2, 0);
  v16 = v108[0];
  v17 = *((uint32_t *)self + 65);
  v18 = v108[0] + *((float *)self + 132);
  if ( v17 > 0 && *(uint8_t *)(*((uint32_t *)self + 64) + 60 * (v17 - 1) + 35) == 0 && (unsigned int)v9 <= 1 )
    v9 ^= 1u;
  switch ( v9 )
  {
    case 0:
      v19 = self;
      v21 = *((float *)self + 131);
      goto LABEL_126;
    case 1:
      v19 = self;
      v21 = (float)(*((float *)self + 143) - *((float *)self + 151)) - v87;
LABEL_126:
      v92 = *((float *)v19 + 150);
      v97 = v21;
      v20 = v87;
      goto LABEL_23;
    case 2:
      v19 = self;
      v92 = *((float *)self + 150);
      v20 = v87;
      v21 = (float)((float)((float)((float)((float)(*((float *)self + 143) - *((float *)self + 142)) - v92)
                                  - *((float *)self + 151))
                          * 0.5)
                  + *((float *)self + 142))
          - (float)(0.5 * v87);
      v97 = v21;
      goto LABEL_23;
    case 3:
      v19 = self;
      v92 = *((float *)self + 150);
      v97 = v92;
      v20 = *((float *)self + 151);
      v21 = 0.0;
      goto LABEL_23;
    default:
      v19 = self;
      v92 = *((float *)self + 150);
      v20 = v87;
      v21 = 0.0;
      v97 = 0.0;
LABEL_23:
      v22 = v20 + v21;
      if ( *((uint32_t *)v19 + 81) == 1 )
      {
        *((uint32_t *)v19 + 115) = 0;
        *((float *)v19 + 113) = v97;
        *((float *)v19 + 114) = v22;
        *((float *)v19 + 116) = v18;
      }
      else
      {
        v71 = fmaxf(fmaxf(*((float *)v19 + 116), 0.0), v18);
        v72 = fminf(fminf(v97, *((float *)v19 + 113)), v22);
        v73 = fmaxf(fmaxf(*((float *)v19 + 114), v97), v22);
        *((float *)v19 + 115) = fminf(fminf(*((float *)v19 + 115), 0.0), v18);
        *((float *)v19 + 116) = v71;
        *((float *)v19 + 113) = v72;
        *((float *)v19 + 114) = v73;
      }
      v23 = 0.0;
      if ( a2 )
        v23 = *((float *)self + 152);
      v24 = v16 + *((float *)self + 132);
      *((float *)self + 131) = fmaxf(v23 + v92, 0.0);
      *((float *)self + 132) = v24;
LABEL_28:
      v25 = *((uint32_t *)self + 69);
      if ( v25 <= 0 )
      {
        gameswf::array_gameswf_TextGlyphRecord_2b5322::append(v2, v104);
      }
      else
      {
        v88 = *((uint32_t *)self + 73);
        if ( v88 > 0 )
        {
          v102 = 0;
          v100 = 0;
          v26 = self;
          while ( 1 )
          {
            v27 = *((gameswf::Self **)v26 + 68);
            v28 = (char *)v27 + 60 * v25 - 60;
            v83 = v27;
            v29 = *((uint32_t *)self + 72) + v102;
            if ( (((uint8_t)v28[9] << 8)
                | (uint8_t)v28[10]
                | ((uint8_t)v28[8] << 16)
                | ((uint8_t)v28[11] << 24)) != ((*(uint8_t *)(v29 + 9) << 8)
                                                      | *(uint8_t *)(v29 + 10)
                                                      | (*(uint8_t *)(v29 + 8) << 16)
                                                      | (*(uint8_t *)(v29 + 11) << 24))
              || *((uint32_t *)v28 + 1) != *(uint32_t *)(v29 + 4)
              || v28[12] != *(uint8_t *)(v29 + 12)
              || *((float *)v28 + 6) != *(float *)(v29 + 24) )
            {
              break;
            }
            v49 = *(uint32_t *)(v29 + 48);
            v98 = v49;
            v103 = *(uint32_t *)(v29 + 44);
            if ( v49 > 0 )
            {
              v50 = *((gameswf::Self **)v28 + 12);
              v51 = (int)(uintptr_t)(v50) + v49;
              v85 = v50;
              v52 = *((gameswf::Self **)v28 + 11);
              if ( (int)(uintptr_t)(v50) > (int)(uintptr_t)((char *)v50 + v49) )
              {
                v90 = v28;
                v94 = (int)(uintptr_t)(v50) + v49;
                v53 = (gameswf::Self *)((char *)v50 + v49);
                v54 = 44 * v51;
                do
                {
                  if ( *(uint32_t *)((char *)v52 + v54 + 4) != 0 )
                  {
                    gameswf::RefCounted::dropRef(*(gameswf::RefCounted::Self **)((char *)v52 + v54 + 4));
                    v52 = *((gameswf::Self **)v90 + 11);
                  }
                  v53 = (gameswf::Self *)((char *)v53 + 1);
                  v54 += 44;
                }
                while ( v53 != v85 );
                v28 = v90;
                v51 = v94;
              }
              if ( v51 != 0 )
              {
                v55 = *((uint32_t *)v28 + 13);
                if ( v51 > v55 && *((uint32_t *)v28 + 14) == 0 )
                {
                  v70 = v51 + (v51 >> 1);
                  *((uint32_t *)v28 + 13) = v70;
                  if ( v70 != 0 )
                  {
                    if ( v52 != nullptr )
                      v52 = (gameswf::Self *)gameswf::realloc_internal(v52, 44 * v70, 44 * v55);
                    else
                      v52 = (gameswf::Self *)gameswf::malloc_internal(44 * v70);
                    *((uint32_t *)v28 + 11) = (uint32_t)(uintptr_t)(v52);
                  }
                  else
                  {
                    if ( v52 != nullptr )
                      gameswf::free_internal(v52);
                    *((uint32_t *)v28 + 11) = 0;
                    v52 = nullptr;
                  }
                }
              }
              if ( (int)(uintptr_t)(v85) < v51 )
              {
                v56 = 44 * (uint32_t)(uintptr_t)(v85);
                v57 = v85;
                do
                {
                  v58 = (char *)v52 + v56;
                  if ( (gameswf::Self *)((char *)v52 + v56) != nullptr )
                  {
                    *(uint32_t *)v58 = 1140850688;
                    *((uint32_t *)v58 + 1) = 0;
                    *((uint32_t *)v58 + 6) = 0;
                    *((uint16_t *)v58 + 14) = 0;
                    *((uint16_t *)v58 + 15) = -1;
                    *((uint16_t *)v58 + 16) = 0;
                    v58[34] = 0;
                    *((uint32_t *)v58 + 9) = 0;
                    *((uint32_t *)v58 + 10) = 0;
                    v52 = *((gameswf::Self **)v28 + 11);
                  }
                  v57 = (gameswf::Self *)((char *)v57 + 1);
                  v56 += 44;
                }
                while ( v57 != (gameswf::Self *)v51 );
              }
              *((uint32_t *)v28 + 12) = v51;
              v59 = v103;
              v86 = (gameswf::Self *)(44 * (uint32_t)(uintptr_t)(v85));
              v95 = v28;
              v91 = 0;
              v60 = (gameswf::RefCounted::Self **)(v103 + 4);
              while ( 1 )
              {
                v61 = (char *)v52 + (uint32_t)(uintptr_t)(v86);
                *(uint32_t *)v61 = *(uint32_t *)v59;
                v62 = *((gameswf::RefCounted::Self **)v61 + 1);
                v63 = *v60;
                if ( *v60 != v62 )
                {
                  if ( v62 != nullptr )
                  {
                    v82 = *v60;
                    gameswf::RefCounted::dropRef(v62);
                    v63 = v82;
                  }
                  *((uint32_t *)v61 + 1) = (uint32_t)(uintptr_t)(v63);
                  if ( v63 != nullptr )
                    gameswf::RefCounted::addRef(v63);
                }
                ++v91;
                *((uint32_t *)v61 + 2) = *(uint32_t *)(v59 + 8);
                *((uint32_t *)v61 + 3) = *(uint32_t *)(v59 + 12);
                *((uint32_t *)v61 + 4) = *(uint32_t *)(v59 + 16);
                *((uint32_t *)v61 + 5) = *(uint32_t *)(v59 + 20);
                *((uint32_t *)v61 + 6) = *(uint32_t *)(v59 + 24);
                *((uint16_t *)v61 + 14) = *(uint16_t *)(v59 + 28);
                *((uint16_t *)v61 + 15) = *(uint16_t *)(v59 + 30);
                *((uint16_t *)v61 + 16) = *(uint16_t *)(v59 + 32);
                v86 = (gameswf::Self *)((char *)v86 + 44);
                v60 += 11;
                v61[34] = *(uint8_t *)(v59 + 34);
                v64 = *(uint32_t *)(v59 + 36);
                *((uint32_t *)v61 + 10) = *(uint32_t *)(v59 + 40);
                v59 += 44;
                *((uint32_t *)v61 + 9) = v64;
                if ( v91 == v98 )
                  break;
                v52 = *((gameswf::Self **)v95 + 11);
              }
              v88 = *((uint32_t *)self + 73);
            }
LABEL_57:
            ++v100;
            v102 += 60;
            if ( v100 >= v88 )
              return ((gameswf::array_gameswf_TextGlyphRecord_2b5322::resize(v104, 0)), (int)0);
            v26 = self;
            v25 = *((uint32_t *)self + 69);
          }
          v89 = v25 + 1;
          v30 = *((uint32_t *)self + 70);
          if ( v25 + 1 > v30 && *((uint32_t *)self + 71) == 0 )
          {
            v66 = v89 + (v89 >> 1);
            *((uint32_t *)self + 70) = v66;
            if ( v66 != 0 )
            {
              if ( v83 != nullptr )
                v83 = (gameswf::Self *)gameswf::realloc_internal(v83, 60 * v66, 60 * v30);
              else
                v83 = (gameswf::Self *)gameswf::malloc_internal(60 * v66);
              *((uint32_t *)self + 68) = (uint32_t)(uintptr_t)(v83);
              v25 = *((uint32_t *)self + 69);
            }
            else
            {
              if ( v83 != nullptr )
              {
                gameswf::free_internal(v83);
                v25 = *((uint32_t *)self + 69);
              }
              v83 = nullptr;
              *((uint32_t *)self + 68) = 0;
            }
          }
          v31 = (char *)v83 + 60 * v25;
          if ( v31 != nullptr )
          {
            *(uint32_t *)v31 = *(uint32_t *)v29;
            v32 = *(gameswf::RefCounted::Self **)(v29 + 4);
            *((uint32_t *)v31 + 1) = (uint32_t)(uintptr_t)(v32);
            if ( v32 != nullptr )
              gameswf::RefCounted::addRef(v32);
            *((uint32_t *)v31 + 2) = *(uint32_t *)(v29 + 8);
            v84 = (gameswf::Self *)(v29 + 44);
            v33 = (uint32_t *)(v31 + 44);
            v31[12] = *(uint8_t *)(v29 + 12);
            *((uint32_t *)v31 + 4) = *(uint32_t *)(v29 + 16);
            *((uint32_t *)v31 + 5) = *(uint32_t *)(v29 + 20);
            *((uint32_t *)v31 + 6) = *(uint32_t *)(v29 + 24);
            *((uint32_t *)v31 + 7) = *(uint32_t *)(v29 + 28);
            v31[32] = *(uint8_t *)(v29 + 32);
            v31[33] = *(uint8_t *)(v29 + 33);
            v31[34] = *(uint8_t *)(v29 + 34);
            v31[35] = *(uint8_t *)(v29 + 35);
            *((uint32_t *)v31 + 9) = *(uint32_t *)(v29 + 36);
            *((uint32_t *)v31 + 10) = *(uint32_t *)(v29 + 40);
            *((uint32_t *)v31 + 11) = 0;
            *((uint32_t *)v31 + 12) = 0;
            *((uint32_t *)v31 + 13) = 0;
            *((uint32_t *)v31 + 14) = 0;
            v34 = *(uint32_t *)(v29 + 48);
            if ( v34 < 0 )
            {
              v35 = 0;
              v36 = 44 * v34;
              v93 = v34;
              while ( 1 )
              {
                if ( *(uint32_t *)(v35 + v36 + 4) != 0 )
                  gameswf::RefCounted::dropRef(*(gameswf::RefCounted::Self **)(v35 + v36 + 4));
                v36 += 44;
                if ( ++v34 == 0 )
                  break;
                v35 = *((uint32_t *)v31 + 11);
              }
              v33 = (uint32_t *)(v31 + 44);
              v34 = v93;
              goto LABEL_43;
            }
            if ( v34 != 0 )
            {
LABEL_43:
              v37 = *((uint32_t *)v31 + 13);
              if ( v34 > v37 && *((uint32_t *)v31 + 14) == 0 )
              {
                v67 = v34 + (v34 >> 1);
                *((uint32_t *)v31 + 13) = v67;
                if ( v67 != 0 )
                {
                  v68 = *((gameswf::Self **)v31 + 11);
                  if ( v68 != nullptr )
                    *((uint32_t *)v31 + 11) = (uint32_t)(uintptr_t)(gameswf::realloc_internal(v68, 44 * v67, 44 * v37));
                  else
                    *((uint32_t *)v31 + 11) = gameswf::malloc_internal(44 * v67);
                }
                else
                {
                  if ( *((uint32_t *)v31 + 11) != 0 )
                    gameswf::free_internal(*((gameswf::Self **)v31 + 11));
                  *((uint32_t *)v31 + 11) = 0;
                }
              }
              if ( v34 <= 0 )
              {
                *((uint32_t *)v31 + 12) = v34;
              }
              else
              {
                v38 = 0;
                for ( i = 0; i != v34; ++i )
                {
                  v40 = *v33 + v38;
                  if ( v40 != 0 )
                  {
                    *(uint32_t *)v40 = 1140850688;
                    *(uint32_t *)(v40 + 4) = 0;
                    *(uint32_t *)(v40 + 24) = 0;
                    *(uint16_t *)(v40 + 28) = 0;
                    *(uint16_t *)(v40 + 30) = -1;
                    *(uint16_t *)(v40 + 32) = 0;
                    *(uint8_t *)(v40 + 34) = 0;
                    *(uint32_t *)(v40 + 36) = 0;
                    *(uint32_t *)(v40 + 40) = 0;
                  }
                  v38 += 44;
                }
                *((uint32_t *)v31 + 12) = i;
                v41 = 0;
                do
                {
                  v42 = *v33 + 44 * v41;
                  v43 = *(uint32_t *)v84 + 44 * v41;
                  v44 = *(gameswf::RefCounted::Self **)(v42 + 4);
                  *(uint32_t *)v42 = *(uint32_t *)v43;
                  v45 = *(gameswf::RefCounted::Self **)(v43 + 4);
                  if ( v45 != v44 )
                  {
                    if ( v44 != nullptr )
                    {
                      v80 = v43;
                      v79 = *(gameswf::RefCounted::Self **)(v43 + 4);
                      gameswf::RefCounted::dropRef(v44);
                      v45 = v79;
                      v43 = v80;
                    }
                    *(uint32_t *)(v42 + 4) = (uint32_t)(uintptr_t)(v45);
                    if ( v45 != nullptr )
                    {
                      v81 = v43;
                      gameswf::RefCounted::addRef(v45);
                      v43 = v81;
                    }
                  }
                  ++v41;
                  *(uint32_t *)(v42 + 8) = *(uint32_t *)(v43 + 8);
                  *(uint32_t *)(v42 + 12) = *(uint32_t *)(v43 + 12);
                  *(uint32_t *)(v42 + 16) = *(uint32_t *)(v43 + 16);
                  *(uint32_t *)(v42 + 20) = *(uint32_t *)(v43 + 20);
                  *(uint32_t *)(v42 + 24) = *(uint32_t *)(v43 + 24);
                  *(uint16_t *)(v42 + 28) = *(uint16_t *)(v43 + 28);
                  *(uint16_t *)(v42 + 30) = *(uint16_t *)(v43 + 30);
                  *(uint16_t *)(v42 + 32) = *(uint16_t *)(v43 + 32);
                  *(uint8_t *)(v42 + 34) = *(uint8_t *)(v43 + 34);
                  v46 = *(uint32_t *)(v43 + 40);
                  v47 = *(uint32_t *)(v43 + 36);
                  *(uint32_t *)(v42 + 40) = v46;
                  *(uint32_t *)(v42 + 36) = v47;
                }
                while ( v41 < (int32_t)v33[1] );
              }
              goto LABEL_56;
            }
            *((uint32_t *)v31 + 12) = 0;
          }
LABEL_56:
          v48 = *((uint32_t *)self + 73);
          *((uint32_t *)self + 69) = v89;
          v88 = v48;
          goto LABEL_57;
        }
      }
      return ((gameswf::array_gameswf_TextGlyphRecord_2b5322::resize(v104, 0)), (int)0);
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::display  (binary VA: 0x10ff500)
// Original: gameswf::EditTextCharacter::display
// ----------------------------------------------------------------------------
void gameswf::EditTextCharacter::display(long double a1, gameswf::EditTextCharacter::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_10ff500)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::preloadGlyphs  (binary VA: 0x1100440)
// Original: gameswf::EditTextCharacter::preloadGlyphs
// ----------------------------------------------------------------------------
gameswf::Self * gameswf::EditTextCharacter::preloadGlyphs(uint32_t *a1, int a2)
{
  extern int32_t *g4r_1100440(uint32_t *, int32_t) __asm__("g4r_1100440");
  return (gameswf::Self *)g4r_1100440(a1, (int32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::preloadGlyphs  (binary VA: 0x11006a0)
// Original: gameswf::EditTextCharacter::preloadGlyphs
// ----------------------------------------------------------------------------
gameswf::Self * gameswf::EditTextCharacter::preloadGlyphs(gameswf::EditTextCharacter::Self *self)
{
  return (gameswf::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_11006a0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::Destroy  (binary VA: 0x1100700)
// Original: gameswf::EditTextCharacter::~EditTextCharacter
// ----------------------------------------------------------------------------
void gameswf::EditTextCharacter::Destroy(gameswf::EditTextCharacter::Self *self)
{
  gameswf::Self *v1;
  gameswf::Self *v3;
  int v4;
  gameswf::Self *v5;
  int v6;
  int v7;
  uint8_t *v8;
  int v9;
  gameswf::Self *v10;
  int v11;
  gameswf::Self *v12;
  int v13;
  gameswf::Self *v14;
  int v15;
  int v16;
  int v17;
  int v18;
  gameswf::Self *v19;
  int v20;
  int v21;
  uint16_t *v22;
  int v23;
  gameswf::Self *v24;
  int v25;
  int v26;
  uint32_t *v27;
  int v28;
  gameswf::Self *v29;
  gameswf::Self *v30;
  gameswf::Self *v31;
  gameswf::Self *v32;
  int v33;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208F728);
  v1 = *((gameswf::Self **)self + 157);
  if ( v1 != nullptr && (*(uint16_t *)v1)-- == 1 )
    gameswf::free_internal(v1);
  if ( *((uint32_t *)self + 156) != 0 )
    gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)self + 156));
  if ( *((uint32_t *)self + 148) != 0 )
    gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)self + 148));
  gameswf::ASValue::dropRefs((gameswf::EditTextCharacter::Self *)((char *)self + 544));
  sub_59CE50((int)(uintptr_t)(self) + 488);
  sub_59CE50((int)(uintptr_t)(self) + 468);
  sub_777050((int)(uintptr_t)(self) + 416, 0);
  if ( *((uint32_t *)self + 107) == 0 )
  {
    v3 = *((gameswf::Self **)self + 104);
    *((uint32_t *)self + 106) = 0;
    if ( v3 != nullptr )
      gameswf::free_internal(v3);
    *((uint32_t *)self + 104) = 0;
  }
  v4 = *((uint32_t *)self + 103);
  *((uint32_t *)self + 101) = 0;
  if ( v4 == 0 )
  {
    v5 = *((gameswf::Self **)self + 100);
    *((uint32_t *)self + 102) = 0;
    if ( v5 != nullptr )
      gameswf::free_internal(v5);
    *((uint32_t *)self + 100) = 0;
  }
  v6 = *((uint32_t *)self + 97);
  v33 = v6;
  if ( v6 < 0 )
  {
    v7 = 24 * v6;
    do
    {
      v8 = (uint8_t *)(*((uint32_t *)self + 96) + v7);
      if ( v8 != nullptr )
      {
        memset(v8, 0, 0x18u);
        v8[8] = -1;
        v8[9] = -1;
        v8[10] = -1;
        v8[11] = -1;
      }
      v7 += 24;
      ++v33;
    }
    while ( v33 != 0 );
  }
  v9 = *((uint32_t *)self + 99);
  *((uint32_t *)self + 97) = 0;
  if ( v9 == 0 )
  {
    v10 = *((gameswf::Self **)self + 96);
    *((uint32_t *)self + 98) = 0;
    if ( v10 != nullptr )
      gameswf::free_internal(v10);
    *((uint32_t *)self + 96) = 0;
  }
  v11 = *((uint32_t *)self + 95);
  *((uint32_t *)self + 93) = 0;
  if ( v11 == 0 )
  {
    v12 = *((gameswf::Self **)self + 92);
    *((uint32_t *)self + 94) = 0;
    if ( v12 != nullptr )
      gameswf::free_internal(v12);
    *((uint32_t *)self + 92) = 0;
  }
  v13 = *((uint32_t *)self + 91);
  *((uint32_t *)self + 89) = 0;
  if ( v13 == 0 )
  {
    v14 = *((gameswf::Self **)self + 88);
    *((uint32_t *)self + 90) = 0;
    if ( v14 != nullptr )
      gameswf::free_internal(v14);
    *((uint32_t *)self + 88) = 0;
  }
  v15 = *((uint32_t *)self + 85);
  if ( v15 < 0 )
  {
    v16 = 32 * v15;
    do
    {
      v17 = *((uint32_t *)self + 84) + v16;
      if ( v17 != 0 )
      {
        *(uint32_t *)v17 = 0;
        *(uint8_t *)(v17 + 8) = -1;
        *(uint8_t *)(v17 + 9) = -1;
        *(uint8_t *)(v17 + 10) = -1;
        *(uint8_t *)(v17 + 11) = -1;
        *(uint8_t *)(v17 + 12) = -1;
        *(uint8_t *)(v17 + 13) = -1;
        *(uint8_t *)(v17 + 14) = -1;
        *(uint8_t *)(v17 + 15) = -1;
      }
      v16 += 32;
      ++v15;
    }
    while ( v15 != 0 );
  }
  v18 = *((uint32_t *)self + 87);
  *((uint32_t *)self + 85) = 0;
  if ( v18 == 0 )
  {
    v19 = *((gameswf::Self **)self + 84);
    *((uint32_t *)self + 86) = 0;
    if ( v19 != nullptr )
      gameswf::free_internal(v19);
    *((uint32_t *)self + 84) = 0;
  }
  v20 = *((uint32_t *)self + 81);
  if ( v20 < 0 )
  {
    v21 = 4 * v20;
    do
    {
      v22 = (uint16_t *)(*((uint32_t *)self + 80) + v21);
      if ( v22 != nullptr )
      {
        *v22 = 0;
        v22[1] = 0;
      }
      v21 += 4;
      ++v20;
    }
    while ( v20 != 0 );
  }
  v23 = *((uint32_t *)self + 83);
  *((uint32_t *)self + 81) = 0;
  if ( v23 == 0 )
  {
    v24 = *((gameswf::Self **)self + 80);
    *((uint32_t *)self + 82) = 0;
    if ( v24 != nullptr )
      gameswf::free_internal(v24);
    *((uint32_t *)self + 80) = 0;
  }
  v25 = *((uint32_t *)self + 77);
  if ( v25 < 0 )
  {
    v26 = 20 * v25;
    do
    {
      v27 = (uint32_t *)(*((uint32_t *)self + 76) + v26);
      if ( v27 != nullptr )
      {
        *v27 = 0;
        v27[1] = 0;
        v27[2] = 0;
        v27[3] = 0;
        v27[4] = 0;
      }
      v26 += 20;
      ++v25;
    }
    while ( v25 != 0 );
  }
  v28 = *((uint32_t *)self + 79);
  *((uint32_t *)self + 77) = 0;
  if ( v28 == 0 )
  {
    v29 = *((gameswf::Self **)self + 76);
    *((uint32_t *)self + 78) = 0;
    if ( v29 != nullptr )
      gameswf::free_internal(v29);
    *((uint32_t *)self + 76) = 0;
  }
  gameswf::array_gameswf_TextGlyphRecord_2b5322::resize((gameswf::EditTextCharacter::Self *)((char *)self + 288), 0);
  if ( *((uint32_t *)self + 75) == 0 )
  {
    v30 = *((gameswf::Self **)self + 72);
    *((uint32_t *)self + 74) = 0;
    if ( v30 != nullptr )
      gameswf::free_internal(v30);
    *((uint32_t *)self + 72) = 0;
  }
  gameswf::array_gameswf_TextGlyphRecord_2b5322::resize((gameswf::EditTextCharacter::Self *)((char *)self + 272), 0);
  if ( *((uint32_t *)self + 71) == 0 )
  {
    v31 = *((gameswf::Self **)self + 68);
    *((uint32_t *)self + 70) = 0;
    if ( v31 != nullptr )
      gameswf::free_internal(v31);
    *((uint32_t *)self + 68) = 0;
  }
  gameswf::array_gameswf_TextGlyphRecord_2b5322::resize((gameswf::EditTextCharacter::Self *)((char *)self + 256), 0);
  if ( *((uint32_t *)self + 67) == 0 )
  {
    v32 = *((gameswf::Self **)self + 64);
    *((uint32_t *)self + 66) = 0;
    if ( v32 != nullptr )
      gameswf::free_internal(v32);
    *((uint32_t *)self + 64) = 0;
  }
  if ( *((uint32_t *)self + 63) != 0 )
    gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)self + 63));
  gameswf::ASDisplayObjectContainer::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::Destroy_ea1100c10  (binary VA: 0x1100c10)
// Original: gameswf::EditTextCharacter::~EditTextCharacter
// ----------------------------------------------------------------------------
void gameswf::EditTextCharacter::Destroy_ea1100c10(gameswf::EditTextCharacter::Self *self)
{
  gameswf::EditTextCharacter::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::isAccepted  (binary VA: 0x1100c50)
// Original: gameswf::EditTextCharacter::isAccepted
// ----------------------------------------------------------------------------
int gameswf::EditTextCharacter::isAccepted(gameswf::EditTextCharacter::Self *self, uint16_t a2)
{
  uint16_t v2; // di
  char v3;
  char *v4;
  char v5;
  gameswf::String::Self *v6;
  const char *v7;
  int v8;
  char v9;
  gameswf::String::Self *v10;
  gameswf::Self **v11;
  int v12;
  gameswf::Self **v13;
  int v14;
  int16_t v15;
  gameswf::Self *v16;
  gameswf::Self *v17;
  uint16_t *v18;
  gameswf::Self *v19;
  int v20;
  uint16_t *v21;
  int v22;
  int v23;
  uint16_t *v24;
  int v25;
  int v26;
  uint16_t *v27;
  int v29;
  int v30;
  gameswf::Self *v31;
  gameswf::Self *v32;
  gameswf::Self *v33;
  uint32_t *v34;
  gameswf::Self *v35;
  bool v36;
  int v37;
  int v38;
  gameswf::Self *v39;
  int v40;
  uint16_t *v41;
  int v42;
  int v43;
  uint16_t *v44;
  gameswf::Self *v45;
  gameswf::Self **v46;
  gameswf::Self **v47;
  gameswf::Self **v48;
  gameswf::Self **v49;
  gameswf::Self **v50;
  gameswf::Self **v51;
  gameswf::Self **v52;
  gameswf::Self *v53;
  int v54;
  int16_t v55;
  uint8_t v56;
  char v57;
  int v58;
  int v59;
  alignas(4) int v60;
  struct alignas(4) Arr16 {
    gameswf::Self *ptr;
    int size;
    int cap;
    int is_inline;
  };
  Arr16 s_arr1;
  Arr16 s_arr2;
  Arr16 s_arr3;

  v2 = a2;
  v3 = *((uint8_t *)self + 544);
  if ( v3 == 5 )
  {
    v56 = 1;
    if ( *((uint32_t *)self + 137) == 0 )
      return v56;
  }
  else if ( v3 == 3 || v3 == 4 )
  {
    v4 = *((char **)self + 137);
LABEL_5:
    v5 = *v4;
    if ( *v4 == -1 )
    {
      v42 = *((uint32_t *)v4 + 1);
      v6 = *((gameswf::String::Self **)v4 + 3);
      v7 = (const char *)(v42 - 1);
    }
    else
    {
      v6 = (gameswf::String::Self *)(v4 + 1);
      v7 = (const char *)(v5 - 1);
    }
    v8 = gameswf::String::charCountUTF8(v6, v7);
    s_arr1.ptr = nullptr;
    s_arr1.size = 0;
    s_arr1.cap = 0;
    s_arr1.is_inline = 0;
    sub_777050((int)(uintptr_t)(&s_arr1), v8);
    v9 = *((uint8_t *)self + 544);
    if ( v9 == 3 || v9 == 4 )
    {
      v10 = *((gameswf::String::Self **)self + 137);
    }
    else
    {
      v10 = (gameswf::String::Self *)&byte_20D6378;
      if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
      {
        v37 = dword_20D6388;
        byte_20D6378 = 1;
        byte_20D6379 = 0;
        dword_20D6388 |= 0x7FFFFFu;
        BYTE2(dword_20D6388) &= ~0x80u;
        HIBYTE(dword_20D6388) = ((v37 | 0x7FFFFFu) >> 24) | 1;
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
        __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
      }
    }
    gameswf::String::decodeUTF8ToWchar(v10, (const gameswf::String::Self *)&s_arr1);
    s_arr2.ptr = nullptr;
    s_arr2.size = 0;
    s_arr2.cap = 0;
    s_arr2.is_inline = 0;
    s_arr3.ptr = nullptr;
    s_arr3.size = 0;
    s_arr3.cap = 0;
    s_arr3.is_inline = 0;
    v60 = 0;
    v54 = s_arr1.size;
    v11 = &s_arr1.ptr;
    if ( s_arr1.size <= 0 )
      goto LABEL_84;
    v12 = 0;
    v13 = &s_arr2.ptr;
    v57 = 0;
    v14 = 0;
    do
    {
      v15 = *((uint16_t *)*v11 + v12);
      if ( v57 != 0 )
        goto LABEL_16;
      switch ( v15 )
      {
        case '-':
          v14 = 1;
          goto LABEL_22;
        case '\\':
          v57 = 1;
          goto LABEL_22;
        case '^':
          v36 = v13 == &s_arr2.ptr;
          v13 = &s_arr3.ptr;
          if ( !v36 )
            v13 = &s_arr2.ptr;
LABEL_22:
          ++v12;
          break;
        default:
LABEL_16:
          *((uint16_t *)&v60 + v14) = v15;
          if ( v14 == 1 )
          {
            v32 = v13[1];
            v58 = (int)(uintptr_t)(v32) + 1;
            v53 = v13[2];
            if ( (int)(uintptr_t)((char *)v32 + 1) <= (int)(uintptr_t)(v53) || v13[3] != nullptr )
            {
              v33 = *v13;
            }
            else
            {
              v35 = (gameswf::Self *)((v58 >> 1) + v58);
              v13[2] = v35;
              if ( v35 != nullptr )
              {
                v51 = v11;
                if ( *v13 != nullptr )
                  v33 = (gameswf::Self *)gameswf::realloc_internal(*v13, 4 * (uint32_t)(uintptr_t)(v35), 4 * (uint32_t)(uintptr_t)(v53));
                else
                  v33 = (gameswf::Self *)gameswf::malloc_internal(4 * (uint32_t)(uintptr_t)(v35));
                *v13 = v33;
                v32 = v13[1];
                v11 = v51;
              }
              else
              {
                if ( *v13 != nullptr )
                {
                  v49 = v11;
                  gameswf::free_internal(*v13);
                  v32 = v13[1];
                  v11 = v49;
                }
                *v13 = nullptr;
                v33 = nullptr;
              }
            }
            v34 = (uint32_t *)((char *)v33 + 4 * (uint32_t)(uintptr_t)(v32));
            if ( v34 != nullptr )
              *v34 = v60;
          }
          else
          {
            v16 = v13[1];
            v55 = *((uint16_t *)*v11 + v12);
            v58 = (int)(uintptr_t)(v16) + 1;
            v45 = v13[2];
            if ( (int)(uintptr_t)((char *)v16 + 1) <= (int)(uintptr_t)(v45) || v13[3] != nullptr )
            {
              v17 = *v13;
            }
            else
            {
              v31 = (gameswf::Self *)((v58 >> 1) + v58);
              v13[2] = v31;
              if ( v31 != nullptr )
              {
                v50 = v11;
                if ( *v13 != nullptr )
                  v17 = (gameswf::Self *)gameswf::realloc_internal(*v13, 4 * (uint32_t)(uintptr_t)(v31), 4 * (uint32_t)(uintptr_t)(v45));
                else
                  v17 = (gameswf::Self *)gameswf::malloc_internal(4 * (uint32_t)(uintptr_t)(v31));
                *v13 = v17;
                v16 = v13[1];
                v11 = v50;
              }
              else
              {
                if ( *v13 != nullptr )
                {
                  v48 = v11;
                  gameswf::free_internal(*v13);
                  v16 = v13[1];
                  v11 = v48;
                }
                *v13 = nullptr;
                v17 = nullptr;
              }
            }
            v18 = (uint16_t *)((char *)v17 + 4 * (uint32_t)(uintptr_t)(v16));
            if ( v18 != nullptr )
            {
              *v18 = v55;
              v18[1] = v55;
            }
          }
          v19 = v11[1];
          v13[1] = (gameswf::Self *)v58;
          v54 = (int)(uintptr_t)(v19);
          v57 = 0;
          v14 = 0;
          goto LABEL_22;
      }
    }
    while ( v12 < v54 );
    v2 = a2;
    v59 = s_arr2.size;
    if ( s_arr2.size == 0 )
    {
LABEL_84:
      v38 = s_arr2.cap;
      if ( s_arr2.cap > 0 || s_arr2.is_inline != 0 )
      {
        v39 = s_arr2.ptr;
        v40 = 0;
      }
      else
      {
        s_arr2.cap = 1;
        v52 = v11;
        if ( s_arr2.ptr != nullptr )
          v39 = (gameswf::Self *)gameswf::realloc_internal(s_arr2.ptr, 4u, 4 * v38);
        else
          v39 = (gameswf::Self *)gameswf::malloc_internal(4u);
        s_arr2.ptr = v39;
        v40 = s_arr2.size;
        v11 = v52;
      }
      v41 = (uint16_t *)((char *)v39 + 4 * v40);
      if ( v41 != nullptr )
      {
        *v41 = 0;
        v41[1] = -1;
      }
      s_arr2.size = 1;
      v59 = 1;
      goto LABEL_25;
    }
    v56 = 0;
    if ( s_arr2.size > 0 )
    {
LABEL_25:
      v20 = 0;
      do
      {
        v21 = (uint16_t *)((char *)s_arr2.ptr + 4 * v20);
        if ( v2 >= *v21 && v2 <= v21[1] )
        {
          v56 = 1;
          goto LABEL_29;
        }
        ++v20;
      }
      while ( v20 != v59 );
      v56 = 0;
    }
LABEL_29:
    v22 = s_arr3.size;
    if ( s_arr3.size <= 0 )
    {
      if ( s_arr3.size < 0 )
      {
        v43 = 4 * s_arr3.size;
        do
        {
          v44 = (uint16_t *)((char *)s_arr3.ptr + v43);
          if ( (gameswf::Self *)((char *)s_arr3.ptr + v43) != nullptr )
          {
            *v44 = 0;
            v44[1] = -1;
          }
          v43 += 4;
          ++v22;
        }
        while ( v22 != 0 );
      }
    }
    else
    {
      v23 = 0;
      while ( 1 )
      {
        v24 = (uint16_t *)((char *)s_arr3.ptr + 4 * v23);
        if ( v2 >= *v24 && v2 <= v24[1] )
          break;
        if ( ++v23 == s_arr3.size )
          goto LABEL_34;
      }
      v56 = 0;
    }
LABEL_34:
    s_arr3.size = 0;
    if ( s_arr3.is_inline == 0 )
    {
      s_arr3.cap = 0;
      if ( s_arr3.ptr != nullptr )
      {
        v46 = v11;
        gameswf::free_internal(s_arr3.ptr);
        v11 = v46;
      }
      s_arr3.ptr = nullptr;
    }
    v25 = s_arr2.size;
    if ( s_arr2.size < 0 )
    {
      v26 = 4 * s_arr2.size;
      do
      {
        v27 = (uint16_t *)((char *)s_arr2.ptr + v26);
        if ( (gameswf::Self *)((char *)s_arr2.ptr + v26) != nullptr )
        {
          *v27 = 0;
          v27[1] = -1;
        }
        v26 += 4;
        ++v25;
      }
      while ( v25 != 0 );
    }
    s_arr2.size = 0;
    if ( s_arr2.is_inline == 0 )
    {
      s_arr2.cap = 0;
      if ( s_arr2.ptr != nullptr )
      {
        v47 = v11;
        gameswf::free_internal(s_arr2.ptr);
        v11 = v47;
      }
      s_arr2.ptr = nullptr;
    }
    sub_777050((int)(uintptr_t)(v11), 0);
    if ( s_arr1.is_inline == 0 )
    {
      s_arr1.cap = 0;
      if ( s_arr1.ptr != nullptr )
        gameswf::free_internal(s_arr1.ptr);
    }
    return v56;
  }
  v4 = (char *)(&byte_20D6378);
  if ( byte_20D6370 == 0 )
  {
    v29 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370);
    v4 = (char *)(&byte_20D6378);
    if ( v29 != 0 )
    {
      v30 = dword_20D6388;
      byte_20D6378 = 1;
      byte_20D6379 = 0;
      dword_20D6388 |= 0x7FFFFFu;
      BYTE2(dword_20D6388) &= ~0x80u;
      HIBYTE(dword_20D6388) = ((v30 | 0x7FFFFFu) >> 24) | 1;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
      v4 = (char *)(&byte_20D6378);
    }
  }
  goto LABEL_5;
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::addPendingRecord  (binary VA: 0x1101440)
// Original: gameswf::EditTextCharacter::addPendingRecord
// ----------------------------------------------------------------------------
char * gameswf::EditTextCharacter::addPendingRecord(int a1, int a2)
{
  int v2;
  int v3;
  int v4;
  char *v5;
  char *result;
  gameswf::RefCounted::Self *v7;
  int v8;
  char *v9;

  v2 = *(uint32_t *)(a1 + 292);
  v3 = *(uint32_t *)(a1 + 296);
  v4 = v2 + 1;
  if ( v2 + 1 <= v3 || *(uint32_t *)(a1 + 300) != 0 )
  {
    v5 = *(char **)(a1 + 288);
  }
  else
  {
    v8 = v4 + (v4 >> 1);
    *(uint32_t *)(a1 + 296) = v8;
    if ( v8 != 0 )
    {
      if ( *(uint32_t *)(a1 + 288) != 0 )
        v5 = (char *)gameswf::realloc_internal(*(gameswf::Self **)(a1 + 288), 60 * v8, 60 * v3);
      else
        v5 = (char *)gameswf::malloc_internal(60 * v8);
      *(uint32_t *)(a1 + 288) = (uint32_t)(uintptr_t)(v5);
      v2 = *(uint32_t *)(a1 + 292);
    }
    else
    {
      if ( *(uint32_t *)(a1 + 288) != 0 )
      {
        gameswf::free_internal(*(gameswf::Self **)(a1 + 288));
        v2 = *(uint32_t *)(a1 + 292);
      }
      *(uint32_t *)(a1 + 288) = 0;
      v5 = nullptr;
    }
  }
  result = &v5[60 * v2];
  if ( result != nullptr )
  {
    *(uint32_t *)result = *(uint32_t *)a2;
    v7 = *(gameswf::RefCounted::Self **)(a2 + 4);
    *((uint32_t *)result + 1) = (uint32_t)(uintptr_t)(v7);
    if ( v7 != nullptr )
    {
      v9 = result;
      gameswf::RefCounted::addRef(v7);
      result = v9;
    }
    *((uint32_t *)result + 2) = *(uint32_t *)(a2 + 8);
    result[12] = *(uint8_t *)(a2 + 12);
    *((uint32_t *)result + 4) = *(uint32_t *)(a2 + 16);
    *((uint32_t *)result + 5) = *(uint32_t *)(a2 + 20);
    *((uint32_t *)result + 6) = *(uint32_t *)(a2 + 24);
    *((uint32_t *)result + 7) = *(uint32_t *)(a2 + 28);
    result[32] = *(uint8_t *)(a2 + 32);
    result[33] = *(uint8_t *)(a2 + 33);
    result[34] = *(uint8_t *)(a2 + 34);
    result[35] = *(uint8_t *)(a2 + 35);
    *((uint32_t *)result + 9) = *(uint32_t *)(a2 + 36);
    *((uint32_t *)result + 10) = *(uint32_t *)(a2 + 40);
    *((uint32_t *)result + 11) = 0;
    *((uint32_t *)result + 12) = 0;
    *((uint32_t *)result + 13) = 0;
    *((uint32_t *)result + 14) = 0;
    result = (gameswf::array_gameswf_Glyph_bb2b5c::opAssign(
                       (gameswf::array<gameswf::Glyph> *)(result + 44),
                       (const gameswf::array<gameswf::Glyph> *)(a2 + 44)), (char *)0);
  }
  *(uint32_t *)(a1 + 292) = v4;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::appendText  (binary VA: 0x1101600)
// Original: gameswf::EditTextCharacter::appendText
// ----------------------------------------------------------------------------
void gameswf::EditTextCharacter::appendText(long double a1, gameswf::EditTextCharacter::Self *a2, gameswf::array<unsigned short> *a3, int a4, int a5, int *a6)
{
  gameswf::Font::Self **v6;
  int v7;
  char *v8;
  char *v9;
  unsigned int v10;
  uint32_t *v11;
  char *v12;
  float v13; // xmm0_4
  float v14; // xmm2_4
  float *v15;
  float v16; // xmm1_4
  float v17; // xmm1_4
  float v18; // xmm1_4
  char v19;
  gameswf::Font::Self *v20;
  float v21; // xmm1_4
  char *v22;
  bool v23;
  int v24;
  int v25;
  uint16_t GlyphIndex;
  int v27;
  int v28;
  int v29;
  gameswf::Self *v30;
  char *v31;
  int v32;
  char Glyph;
  uint16_t v34;
  float v35; // xmm0_4
  const gameswf::array<gameswf::TextGlyphRecord> *v36;
  float v37; // xmm2_4
  int v38;
  int v39;
  gameswf::Self *v40;
  char *v41;
  gameswf::RefCounted::Self *v42;
  float v43;
  char v44;
  int16_t v45;
  float v46; // xmm2_4
  float v47; // xmm1_4
  FT_FaceRec_ *v48;
  int v49;
  float v50;
  float v51;
  float RecordWidth;
  float v53;
  int v54;
  char *v55;
  uint16_t v56;
  const gameswf::array<gameswf::TextGlyphRecord> *v57;
  int v58;
  int v59;
  int v60;
  uint16_t v61;
  uint16_t v62;
  float v63;
  float v64;
  float v65;
  float v66;
  uint32_t *v67;
  bool v68;
  int v69;
  int v70;
  float v71;
  unsigned int v72;
  char *v73;
  int FaceById;
  int v75;
  float v76;
  int *v77;
  char *v78;
  float v79;
  int v80;
  int16_t v81;
  float v82;
  float v83;
  int v84;
  int v85;
  float v86;
  float v87;
  struct alignas(4) Glyph44 {
    float advance;
    gameswf::RefCounted::Self *bmp;
    float x0;
    float x1;
    float y0;
    float y1;
    int face_id;
    int16_t font_size;
    int16_t glyph_idx;
    int16_t char_code;
    char flags;
    uint8_t _pad35;
    float off_x;
    float off_y;
  };
  Glyph44 g1;
  Glyph44 g2;
  struct alignas(4) TextGlyphRec60 {
    int v114;
    gameswf::RefCounted::Self *v115;
    int v116;
    char v117;
    uint8_t _pad13[3];
    int v118;
    float v119;
    float v120;
    float v121;
    char v122;
    char v123;
    char v124;
    char v125;
    int v126;
    int v127;
    gameswf::Self *v128;
    int v129;
    int v130;
    int v131;
  };
  TextGlyphRec60 s_rec;

  v6 = (gameswf::Font::Self **)a6;
  if ( *((uint32_t *)a3 + 1) == 0 )
    return;
  v8 = gameswf::TextShaper::DoShape(
         *(gameswf::TextShaper::Self **)(*(uint32_t *)(*((uint32_t *)a2 + 4) + 12) + 20),
         a3,
         a4,
         a5,
         a6[1],
         *(uint8_t *)(*a6 + 73),
         *(uint8_t *)(*a6 + 72));
  v78 = *(char **)v8;
  v9 = *((char **)v8 + 1);
  v10 = (int)(uintptr_t)(&v9[-*(uint32_t *)v8]) >> 5;
  v67 = nullptr;
  if ( v10 != 0 )
  {
    if ( v10 > 0x7FFFFFF )
      sub_18FFEE0(v9, v7);
    v32 = opNew(32 * v10);
    v9 = *((char **)v8 + 1);
    v67 = (uint32_t *)v32;
    v78 = *(char **)v8;
  }
  v72 = (unsigned int)(uintptr_t)(v67);
  if ( v9 != v78 )
  {
    v11 = v67;
    v12 = v78;
    do
    {
      if ( v11 != nullptr )
      {
        *v11 = *(uint32_t *)v12;
        v11[1] = *((uint32_t *)v12 + 1);
        v11[2] = *((uint32_t *)v12 + 2);
        v11[3] = *((uint32_t *)v12 + 3);
        v11[4] = *((uint32_t *)v12 + 4);
        v11[5] = *((uint32_t *)v12 + 5);
        v11[6] = *((uint32_t *)v12 + 6);
        v11[7] = *((uint32_t *)v12 + 7);
      }
      v12 += 32;
      v11 += 8;
    }
    while ( v12 != v9 );
    v72 = (unsigned int)(uintptr_t)(v67) + ((v12 - (v78 + 32)) & 0xFFFFFFE0) + 32;
  }
  v66 = (float)a6[1] * 0.0009765625;
  if ( *(uint32_t *)(*a6 + 120) != 0 )
    v66 = (float)((float)a6[1] * 0.0009765625) * 0.05f;
  v65 = 1.0 / *(float *)(*(uint32_t *)(*(uint32_t *)(*((uint32_t *)a2 + 4) + 12) + 12) + 4);
  a1 = gameswf::Font::getUnitsPerEM((gameswf::Font::Self *)*a6);
  v79 = a1;
  v76 = (float)a6[1];
  a1 = gameswf::Font::getHeight((gameswf::Font::Self *)*a6);
  v50 = a1;
  v13 = (float)(v50 / v79) * v76;
  if ( v13 == 0.0 )
    v13 = (float)a6[1];
  v14 = (float)a6[1];
  v15 = (float *)*a6;
  s_rec.v114 = -1;
  v16 = v15[22];
  s_rec.v115 = (gameswf::RefCounted::Self *)v15;
  s_rec.v116 = -1;
  v17 = v16 - v15[21];
  s_rec.v117 = 0;
  s_rec.v118 = 0;
  s_rec.v120 = 1.0;
  s_rec.v121 = 1.0;
  s_rec.v122 = 0;
  s_rec.v123 = 0;
  s_rec.v124 = 1;
  s_rec.v125 = 1;
  s_rec.v126 = 0;
  s_rec.v127 = 0;
  s_rec.v128 = nullptr;
  s_rec.v129 = 0;
  s_rec.v130 = 0;
  s_rec.v131 = 0;
  s_rec.v119 = (float)(v17 * v66) + v14;
  gameswf::RefCounted::addRef((gameswf::RefCounted::Self *)v15);
  v18 = (float)a6[1];
  s_rec.v116 = a6[2];
  s_rec.v122 = 1;
  v19 = *((uint8_t *)a6 + 12);
  s_rec.v123 = 1;
  s_rec.v117 = v19;
  v20 = (gameswf::Font::Self *)*a6;
  s_rec.v120 = v18;
  s_rec.v124 = 1;
  v86 = 0.0;
  v21 = v66 * *((float *)v20 + 22);
  s_rec.v126 = a6[9];
  LOBYTE(v20) = *((uint8_t *)a6 + 13);
  v87 = 0.0;
  s_rec.v125 = (char)(uintptr_t)(v20);
  s_rec.v121 = (float)(v21 + *((float *)a2 + 153)) + v13;
  gameswf::EditTextCharacter::getCurrentZoneMargins(a2, &v86, &v87);
  *((uint32_t *)a2 + 133) = *((uint32_t *)a2 + 134);
  if ( v67 != (uint32_t *)v72 )
  {
    v22 = (char *)(v67 + 8);
    v77 = (int *)(v67 + 11);
    v71 = 0.0;
    v69 = -1;
    while ( 1 )
    {
      v24 = *((uint32_t *)v22 - 8);
      v73 = v22;
      v25 = v24;
      GlyphIndex = *((uint16_t *)v22 - 14);
      if ( *((uint8_t *)a2 + 562) != 0 )
      {
        GlyphIndex = gameswf::Font::getGlyphIndex((gameswf::Font::Self *)*a6, 0x2Au, *((FT_FaceRec_ **)v22 - 6));
        v25 = 42;
      }
      v80 = *((uint32_t *)v22 - 5);
      FaceById = *((uint32_t *)v22 - 6);
      if ( v24 == 164 )
      {
        v80 = *((uint32_t *)v22 - 5) & 1;
        v58 = v25;
        FaceById = gameswf::FaceProvider::GetFaceById(
                     *(gameswf::FaceProvider::Self **)(*(uint32_t *)(*((uint32_t *)a2 + 4) + 12) + 16),
                     v80);
        v48 = (FT_FaceRec_ *)gameswf::FaceProvider::GetFaceById(
                               *(gameswf::FaceProvider::Self **)(*(uint32_t *)(*((uint32_t *)a2 + 4) + 12) + 16),
                               v80);
        GlyphIndex = gameswf::Font::getGlyphIndex((gameswf::Font::Self *)*a6, 0xA4u, v48);
        v68 = false;
        v25 = v58;
        goto LABEL_36;
      }
      if ( v24 != 10 )
        break;
      v23 = v69 == 13;
      v69 = 10;
      if ( !v23 )
        goto LABEL_23;
LABEL_17:
      v22 += 32;
      v77 += 8;
      if ( v73 == (char *)v72 )
      {
        v6 = (gameswf::Font::Self **)a6;
        goto LABEL_88;
      }
    }
    if ( v24 != 13 )
    {
      if ( v24 == 8 )
      {
        if ( s_rec.v129 > 0 )
          *((uint32_t *)s_rec.v128 + 11 * s_rec.v129 - 11) = 0;
        v69 = 8;
        goto LABEL_17;
      }
      v68 = v24 == 17;
      if ( v24 == 32 || v24 == 17 )
      {
        GlyphIndex = gameswf::Font::getGlyphIndex((gameswf::Font::Self *)*a6, 0x20u, *((FT_FaceRec_ **)v22 - 6));
        v25 = 32;
      }
      if ( v24 == 160 )
      {
        GlyphIndex = gameswf::Font::getGlyphIndex((gameswf::Font::Self *)*a6, 0x20u, *((FT_FaceRec_ **)v22 - 6));
        v25 = 32;
      }
LABEL_36:
      g1.advance = 512.0;
      v49 = (int)(float)a6[1];
      g1.bmp = nullptr;
      g1.face_id = 0;
      g1.font_size = 0;
      g1.glyph_idx = -1;
      g1.char_code = 0;
      g1.flags = 0;
      g1.off_x = 0.0;
      g1.off_y = 0.0;
      v61 = GlyphIndex;
      v54 = v25;
      Glyph = gameswf::Font::getGlyph((gameswf::Font::Self *)*a6, (struct ::Glyph *)&g1, GlyphIndex, v80, v49);
      v34 = v61;
      if ( Glyph != 0
        && (v54 == 32 || v24 == 32 || (float)(g1.x1 - g1.x0) != 0.0 || (float)(g1.y1 - g1.y0) != 0.0 || v24 == 164) )
      {
        v81 = v54;
        if ( v24 == v54 )
          goto LABEL_75;
LABEL_43:
        v35 = (float)a6[1];
      }
      else
      {
        v62 = gameswf::Font::getGlyphIndex((gameswf::Font::Self *)*a6, 0x3Fu, v80);
        gameswf::Font::getGlyph((gameswf::Font::Self *)*a6, (struct ::Glyph *)&g1, v62, v80, (int)(float)a6[1]);
        v81 = 63;
        *((uint8_t *)a2 + 564) = 1;
        v34 = v62;
        if ( v24 != 63 )
          goto LABEL_43;
LABEL_75:
        v46 = 0.015625 * *((float *)v22 - 1);
        v47 = *((float *)v22 - 2) * 0.0171875f;
        v35 = (float)a6[1];
        g1.off_y = v46;
        g1.off_x = v47;
        if ( v24 == 3660 && (v47 = v47 - (float)(0.14285715f * v35), g1.off_x = v47, v69 == 3611) )
        {
          g1.off_x = v47 - (float)(0.04f * v35);
          g1.off_y = v46 + (float)(0.04f * v35);
        }
        else if ( v24 == 3657 || v24 == 3633 )
        {
          g1.off_x = v47 - (float)(0.14285715f * v35);
        }
      }
      g1.font_size = (int)v35;
      g1.char_code = v81;
      g1.glyph_idx = v34;
      g1.face_id = FaceById;
      g1.advance = v65 * g1.advance;
      if ( v68 )
        g1.advance = 0.0;
      if ( v22 == (char *)v72 )
      {
        v36 = (const gameswf::array<gameswf::TextGlyphRecord> *)((gameswf::EditTextCharacter::Self *)((char *)a2 + 288));
      }
      else if ( gameswf::DoesCharIsSymbolsForTransferWithPrevNeighbor((gameswf::Self *)*(v77 - 3)) )
      {
        g2.advance = 512.0;
        g2.bmp = nullptr;
        g2.face_id = 0;
        g2.font_size = 0;
        g2.glyph_idx = -1;
        g2.char_code = 0;
        g2.flags = 0;
        g2.off_x = 0.0;
        g2.off_y = 0.0;
        v56 = *((uint16_t *)v77 - 6);
        v44 = gameswf::Font::getGlyph((gameswf::Font::Self *)*a6, (struct ::Glyph *)&g2, v56, *v77, (int)(float)a6[1]);
        v45 = v56;
        if ( v44 == 0 || v24 != 32 && (float)(g2.x1 - g2.x0) == 0.0 && (float)(g2.y1 - g2.y0) == 0.0 )
        {
          gameswf::Font::getGlyph((gameswf::Font::Self *)*a6, (struct ::Glyph *)&g2, 0x3Fu, *v77, (int)(float)a6[1]);
          *((uint8_t *)a2 + 564) = 1;
          v45 = 63;
        }
        g2.char_code = v45;
        g2.advance = g2.advance + *((float *)a2 + 154);
        g2.font_size = (int)(float)a6[1];
        if ( v68 )
          g2.advance = 0.0;
        v83 = *((float *)a2 + 131);
        v64 = v86;
        RecordWidth = gameswf::EditTextCharacter::getRecordWidth(a2, (gameswf::EditTextCharacter::Self *)((char *)a2 + 288));
        v36 = (const gameswf::array<gameswf::TextGlyphRecord> *)((gameswf::EditTextCharacter::Self *)((char *)a2 + 288));
        if ( (float)((float)((float)((float)((float)(v64 + v83) + g1.advance) + g2.advance) + v71) + RecordWidth) >= (float)((float)((float)((float)(*((float *)a2 + 143) - *((float *)a2 + 142)) - *((float *)a2 + 151)) - v87) - 4.0) )
        {
          gameswf::EditTextCharacter::addPendingRecord((int)(uintptr_t)(a2), (int)(uintptr_t)(&s_rec));
          gameswf::EditTextCharacter::flushPendingWord(a2, true);
          gameswf::array_gameswf_Glyph_bb2b5c::resize((gameswf::array<gameswf::Glyph> *)&s_rec.v128, 0);
          v71 = 0.0;
          v36 = (const gameswf::array<gameswf::TextGlyphRecord> *)((gameswf::EditTextCharacter::Self *)((char *)a2 + 288));
        }
        if ( g2.bmp != nullptr )
        {
          v57 = v36;
          gameswf::RefCounted::dropRef(g2.bmp);
          v36 = v57;
        }
      }
      else
      {
        v36 = (const gameswf::array<gameswf::TextGlyphRecord> *)((gameswf::EditTextCharacter::Self *)((char *)a2 + 288));
      }
      v82 = *((float *)a2 + 131);
      v63 = v86;
      a1 = gameswf::EditTextCharacter::getRecordWidth(a2, v36);
      v37 = g1.advance;
      v51 = a1;
      if ( (float)((float)((float)((float)(v63 + v82) + g1.advance) + v51) + v71) >= (float)((float)((float)((float)(*((float *)a2 + 143) - *((float *)a2 + 142)) - *((float *)a2 + 151)) - v87)
                                                                                               - 4.0)
        && (*((uint8_t *)a2 + 563) != 0 || *((uint8_t *)a2 + 561) != 0) )
      {
        gameswf::EditTextCharacter::addPendingRecord((int)(uintptr_t)(a2), (int)(uintptr_t)(&s_rec));
        gameswf::EditTextCharacter::flushPendingWord(a2, true);
        gameswf::array_gameswf_Glyph_bb2b5c::resize((gameswf::array<gameswf::Glyph> *)&s_rec.v128, 0);
        v37 = g1.advance;
        v71 = 0.0;
      }
      v38 = s_rec.v129;
      v39 = s_rec.v130;
      v70 = s_rec.v129 + 1;
      v71 = v37 + v71;
      if ( s_rec.v129 + 1 <= s_rec.v130 || s_rec.v131 != 0 )
      {
        v40 = s_rec.v128;
      }
      else
      {
        v84 = v70 + (v70 >> 1);
        s_rec.v130 = v84;
        if ( v84 != 0 )
        {
          if ( s_rec.v128 != nullptr )
            v40 = (gameswf::Self *)gameswf::realloc_internal(s_rec.v128, 44 * v84, 44 * v39);
          else
            v40 = (gameswf::Self *)gameswf::malloc_internal(44 * v84);
          s_rec.v128 = v40;
          v38 = s_rec.v129;
        }
        else
        {
          if ( s_rec.v128 != nullptr )
          {
            gameswf::free_internal(s_rec.v128);
            v38 = s_rec.v129;
          }
          s_rec.v128 = nullptr;
          v40 = nullptr;
        }
      }
      v41 = (char *)v40 + 44 * v38;
      if ( v41 != nullptr )
      {
        *(float *)v41 = g1.advance;
        v42 = g1.bmp;
        v23 = g1.bmp == nullptr;
        *((uint32_t *)v41 + 1) = (uint32_t)(uintptr_t)(g1.bmp);
        if ( !v23 )
        {
          v55 = v41;
          gameswf::RefCounted::addRef(v42);
          v41 = v55;
        }
        *((float *)v41 + 2) = g1.x0;
        *((float *)v41 + 3) = g1.x1;
        *((float *)v41 + 4) = g1.y0;
        *((float *)v41 + 5) = g1.y1;
        *((uint32_t *)v41 + 6) = g1.face_id;
        *((uint16_t *)v41 + 14) = g1.font_size;
        *((uint16_t *)v41 + 15) = g1.glyph_idx;
        *((uint16_t *)v41 + 16) = g1.char_code;
        v41[34] = g1.flags;
        v43 = g1.off_y;
        *((float *)v41 + 9) = g1.off_x;
        *((float *)v41 + 10) = v43;
      }
      s_rec.v129 = v70;
      if ( (v24 == 32 || v68) && (*((uint8_t *)a2 + 563) != 0 || *((uint8_t *)a2 + 561) != 0) )
      {
        gameswf::EditTextCharacter::addPendingRecord((int)(uintptr_t)(a2), (int)(uintptr_t)(&s_rec));
        gameswf::EditTextCharacter::flushPendingWord(a2, false);
        gameswf::array_gameswf_Glyph_bb2b5c::resize((gameswf::array<gameswf::Glyph> *)&s_rec.v128, 0);
        v71 = 0.0;
      }
      v69 = v24;
      if ( g1.bmp != nullptr )
        gameswf::RefCounted::dropRef(g1.bmp);
      goto LABEL_17;
    }
LABEL_23:
    v27 = s_rec.v129;
    v69 = v24;
    v28 = a6[1];
    v29 = s_rec.v129 + 1;
    v75 = s_rec.v130;
    if ( s_rec.v129 + 1 <= s_rec.v130 || s_rec.v131 != 0 )
    {
      v30 = s_rec.v128;
    }
    else
    {
      v85 = v29 + (v29 >> 1);
      s_rec.v130 = v85;
      if ( v85 != 0 )
      {
        v60 = v28;
        if ( s_rec.v128 != nullptr )
          v30 = (gameswf::Self *)gameswf::realloc_internal(s_rec.v128, 44 * v85, 44 * v75);
        else
          v30 = (gameswf::Self *)gameswf::malloc_internal(44 * v85);
        s_rec.v128 = v30;
        v28 = v60;
        v27 = s_rec.v129;
      }
      else
      {
        if ( s_rec.v128 != nullptr )
        {
          v59 = v28;
          gameswf::free_internal(s_rec.v128);
          v27 = s_rec.v129;
          v28 = v59;
        }
        s_rec.v128 = nullptr;
        v30 = nullptr;
      }
    }
    v31 = (char *)v30 + 44 * v27;
    if ( v31 != nullptr )
    {
      *(uint32_t *)v31 = 0;
      *((uint32_t *)v31 + 1) = 0;
      *((uint32_t *)v31 + 2) = 0;
      *((uint32_t *)v31 + 3) = 0;
      *((uint32_t *)v31 + 4) = 0;
      *((uint32_t *)v31 + 5) = 0;
      *((uint32_t *)v31 + 6) = 0;
      *((uint16_t *)v31 + 14) = (int)(float)v28;
      *((uint16_t *)v31 + 15) = -1;
      *((uint16_t *)v31 + 16) = 10;
      v31[34] = 0;
      *((uint32_t *)v31 + 9) = 0;
      *((uint32_t *)v31 + 10) = 0;
    }
    s_rec.v129 = v29;
    gameswf::EditTextCharacter::addPendingRecord((int)(uintptr_t)(a2), (int)(uintptr_t)(&s_rec));
    gameswf::EditTextCharacter::flushPendingWord(a2, false);
    gameswf::EditTextCharacter::flushPendingWord(a2, true);
    gameswf::array_gameswf_Glyph_bb2b5c::resize((gameswf::array<gameswf::Glyph> *)&s_rec.v128, 0);
    v71 = 0.0;
    goto LABEL_17;
  }
LABEL_88:
  gameswf::EditTextCharacter::addPendingRecord((int)(uintptr_t)(a2), (int)(uintptr_t)(&s_rec));
  a1 = gameswf::Font::getDescentReal(*v6);
  v53 = a1;
  *((float *)a2 + 135) = fmaxf(v53 * v66, *((float *)a2 + 135));
  gameswf::array_gameswf_Glyph_bb2b5c::resize((gameswf::array<gameswf::Glyph> *)&s_rec.v128, 0);
  if ( s_rec.v131 == 0 )
  {
    s_rec.v130 = 0;
    if ( s_rec.v128 != nullptr )
      gameswf::free_internal(s_rec.v128);
    s_rec.v128 = nullptr;
  }
  if ( s_rec.v115 != nullptr )
    gameswf::RefCounted::dropRef(s_rec.v115);
  if ( v67 != nullptr )
    opDelete(v67);
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::appendText  (binary VA: 0x1102730)
// Original: gameswf::EditTextCharacter::appendText
// ----------------------------------------------------------------------------
int gameswf::EditTextCharacter::appendText(long double a1, gameswf::EditTextCharacter::Self *a2, gameswf::String::Self *a3, int *a4)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1102730)((uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::addFloatingZone  (binary VA: 0x1102ae0)
// Original: gameswf::EditTextCharacter::addFloatingZone
// ----------------------------------------------------------------------------
float * gameswf::EditTextCharacter::addFloatingZone(int a1, int a2, int a3, int *a4)
{
  int v4;
  int v5;
  char *v6;
  int v7;
  char *v8;
  gameswf::RefCounted::Self *v9;
  int v10;
  int *v11;
  float v12; // xmm0_4
  int v13;
  int v14;
  float v15; // xmm2_4
  int v16;
  int v17;
  char *v18;
  float *result;
  gameswf::Self *v20;
  int v21;
  int v22;
  gameswf::Self *v23;
  int v24;
  char *v25;
  int v26;
  int v27;

  v4 = *(uint32_t *)(a1 + 260);
  v5 = *(uint32_t *)(a1 + 264);
  v26 = v4 + 1;
  if ( v4 + 1 <= v5 || *(uint32_t *)(a1 + 268) != 0 )
  {
    v6 = *(char **)(a1 + 256);
    v7 = *(uint32_t *)(a1 + 260);
  }
  else
  {
    v20 = *(gameswf::Self **)(a1 + 256);
    v21 = v26 + (v26 >> 1);
    *(uint32_t *)(a1 + 264) = v21;
    if ( v21 != 0 )
    {
      if ( v20 != nullptr )
        v6 = (char *)gameswf::realloc_internal(v20, 60 * v21, 60 * v5);
      else
        v6 = (char *)gameswf::malloc_internal(60 * v21);
      *(uint32_t *)(a1 + 256) = (uint32_t)(uintptr_t)(v6);
      v7 = *(uint32_t *)(a1 + 260);
    }
    else
    {
      v7 = v4;
      if ( v20 != nullptr )
      {
        gameswf::free_internal(v20);
        v7 = *(uint32_t *)(a1 + 260);
      }
      *(uint32_t *)(a1 + 256) = 0;
      v6 = nullptr;
    }
  }
  v8 = &v6[60 * v7];
  if ( v8 != nullptr )
  {
    *(uint32_t *)v8 = *(uint32_t *)a2;
    v9 = *(gameswf::RefCounted::Self **)(a2 + 4);
    *((uint32_t *)v8 + 1) = (uint32_t)(uintptr_t)(v9);
    if ( v9 != nullptr )
    {
      v25 = v8;
      gameswf::RefCounted::addRef(v9);
      v8 = v25;
    }
    *((uint32_t *)v8 + 2) = *(uint32_t *)(a2 + 8);
    v8[12] = *(uint8_t *)(a2 + 12);
    *((uint32_t *)v8 + 4) = *(uint32_t *)(a2 + 16);
    *((uint32_t *)v8 + 5) = *(uint32_t *)(a2 + 20);
    *((uint32_t *)v8 + 6) = *(uint32_t *)(a2 + 24);
    *((uint32_t *)v8 + 7) = *(uint32_t *)(a2 + 28);
    v8[32] = *(uint8_t *)(a2 + 32);
    v8[33] = *(uint8_t *)(a2 + 33);
    v8[34] = *(uint8_t *)(a2 + 34);
    v8[35] = *(uint8_t *)(a2 + 35);
    *((uint32_t *)v8 + 9) = *(uint32_t *)(a2 + 36);
    *((uint32_t *)v8 + 10) = *(uint32_t *)(a2 + 40);
    *((uint32_t *)v8 + 11) = 0;
    *((uint32_t *)v8 + 12) = 0;
    *((uint32_t *)v8 + 13) = 0;
    *((uint32_t *)v8 + 14) = 0;
    gameswf::array_gameswf_Glyph_bb2b5c::opAssign(
      (gameswf::array<gameswf::Glyph> *)(v8 + 44),
      (const gameswf::array<gameswf::Glyph> *)(a2 + 44));
  }
  *(uint32_t *)(a1 + 260) = v26;
  v10 = *(uint32_t *)(a1 + 256) + 60 * v4;
  *(float *)(v10 + 20) = *(float *)(v10 + 20) + *(float *)(a1 + 528);
  if ( *(uint32_t *)(a3 + 32) == 1 )
  {
    v12 = *(float *)(a1 + 524);
    v11 = a4;
  }
  else
  {
    v11 = a4;
    v12 = (float)((float)((float)(*(float *)(a1 + 572) - *(float *)(a1 + 568)) - *(float *)(a1 + 604)) - (float)*a4)
        - 4.0;
  }
  *(float *)(v10 + 16) = v12;
  v13 = *(uint32_t *)(a1 + 308);
  v27 = v11[1];
  v14 = *(uint32_t *)(a1 + 312);
  v15 = *(float *)(a1 + 528);
  v16 = v13 + 1;
  v17 = *a4;
  v24 = *(uint32_t *)(a3 + 32);
  if ( v13 + 1 <= v14 || *(uint32_t *)(a1 + 316) != 0 )
  {
    v18 = *(char **)(a1 + 304);
  }
  else
  {
    v22 = v16 + (v16 >> 1);
    *(uint32_t *)(a1 + 312) = v22;
    if ( v22 != 0 )
    {
      if ( *(uint32_t *)(a1 + 304) != 0 )
        v18 = (char *)gameswf::realloc_internal(*(gameswf::Self **)(a1 + 304), 20 * v22, 20 * v14);
      else
        v18 = (char *)gameswf::malloc_internal(20 * v22);
      *(uint32_t *)(a1 + 304) = (uint32_t)(uintptr_t)(v18);
      v13 = *(uint32_t *)(a1 + 308);
    }
    else
    {
      v23 = *(gameswf::Self **)(a1 + 304);
      if ( v23 != nullptr )
      {
        gameswf::free_internal(v23);
        v13 = *(uint32_t *)(a1 + 308);
      }
      *(uint32_t *)(a1 + 304) = 0;
      v18 = nullptr;
    }
  }
  result = (float *)&v18[20 * v13];
  if ( result != nullptr )
  {
    result[1] = v12;
    *(uint32_t *)result = v24;
    result[2] = (float)v17 + v12;
    result[3] = v15;
    result[4] = (float)v27 + v15;
  }
  *(uint32_t *)(a1 + 308) = v16;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::appendImage  (binary VA: 0x1102ea0)
// Original: gameswf::EditTextCharacter::appendImage
// ----------------------------------------------------------------------------
gameswf::RefCounted::Self * gameswf::EditTextCharacter::appendImage(int a1, gameswf::String::Self *a2, gameswf::Self *a3, int a4, int a5, int a6)
{
  return (gameswf::RefCounted::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1102ea0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::formatText  (binary VA: 0x1103b80)
// Original: gameswf::EditTextCharacter::formatText
// ----------------------------------------------------------------------------
void gameswf::EditTextCharacter::formatText(long double a1, gameswf::EditTextCharacter::Self *self)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1103b80)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::onTouchEvent  (binary VA: 0x1104150)
// Original: gameswf::EditTextCharacter::onTouchEvent
// ----------------------------------------------------------------------------
void gameswf::EditTextCharacter::onTouchEvent(long double a1, gameswf::EditTextCharacter::Self *self, float a3, float a4)
{
  gameswf::EditTextCharacter::Self *v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  char v10;
  const char *v11;
  gameswf::String::Self *v12;
  int v13;
  char v14;
  int v15;
  int v16;
  int v17;
  int v18;
  float v19;
  float v20;
  alignas(4) float v21[4];
  struct alignas(4) Arr16 {
    gameswf::Self *ptr;
    int size;
    int cap;
    int is_inline;
  };
  Arr16 s_arr;
  alignas(4) float s_rect[4];

  v4 = self;
  v5 = *((uint32_t *)self + 65);
  if ( v5 > 0 )
  {
    v16 = 0;
    v15 = 0;
    v14 = 1;
    v6 = 0;
    while ( 1 )
    {
      v17 = *((uint32_t *)self + 64) + v16;
      if ( *(int *)(v17 + 48) > 0 )
      {
        v7 = 0;
        do
        {
          gameswf::EditTextCharacter::getCharBoundaries(self, v6, (gameswf::Rect::Self *)v21);
          if ( a3 >= v21[0] && a3 <= v21[1] && a4 >= v21[2] && a4 <= v21[3] )
          {
            v14 = 0;
            *((uint32_t *)self + 128) = v6;
            v5 = *((uint32_t *)self + 65);
            goto LABEL_7;
          }
          ++v6;
          ++v7;
        }
        while ( (int32_t)*(uint32_t *)(v17 + 48) > v7 );
        v5 = *((uint32_t *)self + 65);
      }
      if ( v14 != 0 && a4 > v21[2] && a4 < v21[3] )
        break;
LABEL_7:
      ++v15;
      v16 += 60;
      if ( v15 >= v5 )
      {
        v4 = self;
        goto LABEL_18;
      }
    }
    v4 = self;
    if ( v5 - 1 == v15 )
    {
      v10 = *((uint8_t *)self + 468);
      if ( v10 == -1 )
      {
        v12 = *((gameswf::String::Self **)self + 120);
        v11 = (const char *)(*((uint32_t *)self + 118) - 1);
      }
      else
      {
        v11 = (const char *)(v10 - 1);
        v12 = (gameswf::String::Self *)((gameswf::EditTextCharacter::Self *)((char *)self + 469));
      }
      v13 = gameswf::String::charCountUTF8(v12, v11);
      s_arr.ptr = nullptr;
      s_arr.size = 0;
      s_arr.cap = 0;
      s_arr.is_inline = 0;
      sub_777050((int)(uintptr_t)(&s_arr), v13 + 1);
      gameswf::String::decodeUTF8ToWchar(
        (gameswf::EditTextCharacter::Self *)((char *)self + 468),
        (const gameswf::String::Self *)&s_arr);
      v18 = 0;
      sub_10F9B70((int)(uintptr_t)(&s_arr), &v18);
      *((uint32_t *)self + 128) = s_arr.size - 1;
      gameswf::array_unsigned_short_f9a054::Destroy((gameswf::array<unsigned short> *)&s_arr);
    }
    else
    {
      *((uint32_t *)self + 128) = v6 - 1;
    }
  }
LABEL_18:
  if ( *((uint8_t *)v4 + 563) == 0 && *((uint8_t *)v4 + 561) == 0 && *((uint32_t *)v4 + 149) == 1 )
  {
    v8 = *((uint32_t *)v4 + 128) - 1;
    if ( v8 >= 0 )
    {
      gameswf::EditTextCharacter::getCharBoundaries(v4, v8, (gameswf::Rect::Self *)s_rect);
      if ( s_rect[0] < 0.0 )
        *((float *)v4 + 134) = *((float *)v4 + 134) - (float)(s_rect[1] - s_rect[0]);
    }
    if ( *((uint32_t *)v4 + 65) == 1 )
    {
      v9 = *((uint32_t *)v4 + 128) + 1;
      if ( v9 <= (int32_t)(*(uint32_t *)(*((uint32_t *)v4 + 64) + 48)) )
      {
        v19 = 0.0;
        v20 = 0.0;
        gameswf::EditTextCharacter::getCurrentZoneMargins(v4, &v19, &v20);
        gameswf::EditTextCharacter::getCharBoundaries(v4, v9, (gameswf::Rect::Self *)s_rect);
        if ( s_rect[1] > (float)((float)((float)((float)(*((float *)v4 + 143) - *((float *)v4 + 142)) - *((float *)v4 + 151))
                                 - v20)
                         - 4.0) )
          *((float *)v4 + 134) = (float)(*((float *)v4 + 134) + s_rect[1]) - s_rect[0];
      }
    }
  }
  gameswf::EditTextCharacter::formatText(a1, v4);
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::setText  (binary VA: 0x1104480)
// Original: gameswf::EditTextCharacter::setText
// ----------------------------------------------------------------------------
void gameswf::EditTextCharacter::setText(long double a1, gameswf::EditTextCharacter::Self *self, const gameswf::String::Self *a3, bool a4)
{
  uint8_t *v4;
  const char *s2;
  const char *s1;
  const char *v7;
  const char *v8;
  char *v9;
  gameswf::Self *v10;

  v4 = (uint8_t *)((char *)a3 + 1);
  if ( *(uint8_t *)a3 == 0xFF )
    v4 = *((uint8_t **)a3 + 3);
  if ( *v4 == 0 )
    *((uint32_t *)self + 134) = 0;
  if ( a4 )
  {
    if ( a3 == (const gameswf::String::Self *)(uintptr_t)((gameswf::EditTextCharacter::Self *)((char *)self + 488)) )
      return;
    s2 = (char *)a3 + 1;
    if ( *(uint8_t *)a3 == 0xFF )
      s2 = *((const char **)a3 + 3);
    s1 = (char *)self + 489;
    if ( *((uint8_t *)self + 488) == 0xFF )
      s1 = *((const char **)self + 125);
    if ( strcmp(s1, s2) == 0 )
      return;
    gameswf::String::opAssign((gameswf::Self **)self + 122, (gameswf::Self **)a3);
    gameswf::String::resize((gameswf::EditTextCharacter::Self *)((char *)self + 468), 0);
    LOBYTE(v9) = *((uint8_t *)self + 468);
    if ( (uint8_t)(uintptr_t)(v9) == 0xFF )
    {
      v9 = *((char **)self + 118);
      v10 = *((gameswf::Self **)self + 120);
    }
    else
    {
      v9 = (char *)(char)(uintptr_t)(v9);
      v10 = (gameswf::Self *)((gameswf::EditTextCharacter::Self *)((char *)self + 469));
    }
    gameswf::Strcpy_s(v10, v9, (gameswf::Self *)&unk_1B15112);
    *((uint32_t *)self + 121) |= 0x7FFFFFu;
    *((uint8_t *)self + 508) = 1;
LABEL_23:
    gameswf::EditTextCharacter::formatText(a1, self);
    return;
  }
  if ( a3 != (const gameswf::String::Self *)(uintptr_t)((gameswf::EditTextCharacter::Self *)((char *)self + 468)) )
  {
    v7 = (char *)a3 + 1;
    if ( *(uint8_t *)a3 == 0xFF )
      v7 = *((const char **)a3 + 3);
    v8 = (char *)self + 469;
    if ( *((uint8_t *)self + 468) == 0xFF )
      v8 = *((const char **)self + 120);
    if ( strcmp(v8, v7) != 0 )
    {
      gameswf::String::opAssign((gameswf::Self **)self + 122, (gameswf::Self **)a3);
      gameswf::String::opAssign((gameswf::Self **)self + 117, (gameswf::Self **)a3);
      *((uint8_t *)self + 508) = 0;
      goto LABEL_23;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::toString  (binary VA: 0x1104630)
// Original: gameswf::EditTextCharacter::toString
// ----------------------------------------------------------------------------
char * gameswf::EditTextCharacter::toString(long double a1, gameswf::EditTextCharacter::Self *self)
{
  char *VarName;
  int v3;
  gameswf::Player::Self **Target;
  gameswf::Self *v5;
  char *v6;
  gameswf::Self **v7;
  char *v8;
  int StandardMemberID;
  char v10; // di
  char *result;
  gameswf::EditTextCharacter::Self *v13;
  char *v14;
  const char *v15;
  const char *v16;
  char *v17;
  gameswf::Self *v18;
  int v19;
  struct alignas(4) ASVal12 {
    uint8_t tag[4];
    gameswf::EditTextCharacter::Self *ptr;
    uint32_t hi;
  };
  ASVal12 s_val;
  struct alignas(4) Str20_v22 {
    gameswf::Self *v22[4];
    int16_t v23;
    char v24;
    char v25;
  };
  Str20_v22 s_v22;
  alignas(4) int v26[5];
  alignas(4) uint8_t v27[20];
  alignas(4) uint8_t v28[20];

  VarName = (char *)gameswf::EditTextCharacter::getVarName(self);
  if ( *VarName == -1 )
    v3 = *((uint32_t *)VarName + 1) - 1;
  else
    v3 = *VarName - 1;
  if ( v3 > 0 )
  {
    Target = *((gameswf::Player::Self ***)self + 14);
    if ( Target != nullptr )
    {
      v5 = *((gameswf::Self **)self + 13);
      if ( *((uint8_t *)v5 + 2) == 0 )
      {
        if ( (*(uint16_t *)v5)-- == 1 )
          gameswf::free_internal(v5);
        *((uint32_t *)self + 13) = 0;
        *((uint32_t *)self + 14) = 0;
        Target = nullptr;
      }
    }
    LOWORD(s_v22.v22[0]) = 1;
    s_v22.v23 = -1;
    s_v22.v24 = 127;
    s_v22.v25 |= 1u;
    v6 = (char *)gameswf::EditTextCharacter::getVarName(self);
    sub_7763C0((gameswf::String::Self *)v26, v6);
    v7 = (gameswf::Self **)gameswf::EditTextCharacter::getVarName(self);
    if ( (uint8_t)gameswf::ASEnvironment::parsePath(v7, s_v22.v22, (gameswf::Self **)v26) != 0 )
    {
      v8 = (char *)s_v22.v22 + 1;
      if ( LOBYTE(s_v22.v22[0]) == 0xFF )
        v8 = (char *)s_v22.v22[3];
      Target = gameswf::ASObject::findTarget(Target, v8);
    }
    if ( Target != nullptr )
    {
      s_val.tag[0] = 0;
      s_val.tag[1] = 0;
      sub_7763C0((gameswf::String::Self *)v27, (char *)v26);
      StandardMemberID = gameswf::getStandardMemberID((gameswf::Self *)v27);
      if ( (StandardMemberID == -1
         || (*((uint8_t (**)(gameswf::Player::Self **, int, uint8_t *))*Target + 9))(
              Target,
              StandardMemberID,
              s_val.tag) == 0)
        && (*((uint8_t (**)(gameswf::Player::Self **, uint8_t *, uint8_t *))*Target + 11))(Target, v27, s_val.tag) == 0 )
      {
        goto LABEL_14;
      }
      v13 = nullptr;
      if ( s_val.tag[0] == 5 )
        v13 = s_val.ptr;
      v10 = 1;
      if ( self == v13 )
LABEL_14:
        v10 = 0;
      sub_59CE50((int)(uintptr_t)(v27));
      if ( v10 != 0 )
      {
        v14 = (char *)s_val.ptr;
        if ( s_val.tag[0] != 3 )
        {
          if ( s_val.tag[0] == 4 )
          {
            v14 = (char *)s_val.ptr;
          }
          else
          {
            v14 = (char *)(&byte_20D6378);
            if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
              v14 = sub_10F9450();
          }
        }
        v15 = (char *)self + 469;
        if ( *((uint8_t *)self + 468) == 0xFF )
          v15 = *((const char **)self + 120);
        if ( *v14 == -1 )
          v16 = *((const char **)v14 + 3);
        else
          v16 = v14 + 1;
        if ( strcmp(v16, v15) != 0 )
        {
          v17 = (char *)s_val.ptr;
          if ( s_val.tag[0] != 3 )
          {
            if ( s_val.tag[0] == 4 )
            {
              v17 = (char *)s_val.ptr;
            }
            else
            {
              v17 = (char *)(&byte_20D6378);
              if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
              {
                byte_20D6378 = 1;
                v19 = dword_20D6388 | 0x7FFFFF;
                byte_20D6379 = 0;
                dword_20D6388 = v19;
                BYTE2(dword_20D6388) = BYTE2(v19) & 0x7F;
                HIBYTE(dword_20D6388) = HIBYTE(v19) | 1;
                _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
                __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
              }
            }
          }
          if ( *v17 == -1 )
            v18 = *((gameswf::Self **)v17 + 3);
          else
            v18 = (gameswf::Self *)(v17 + 1);
          sub_776320((gameswf::String::Self *)v28, v18);
          gameswf::EditTextCharacter::setText(a1, self, (const gameswf::String::Self *)v28, false);
          sub_59CE50((int)(uintptr_t)(v28));
        }
      }
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&s_val);
    }
    sub_59CE50((int)(uintptr_t)(v26));
    sub_59CE50((int)(uintptr_t)(s_v22.v22));
  }
  result = (char *)self + 469;
  if ( *((uint8_t *)self + 468) == 0xFF )
    return *((char **)self + 120);
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::setTextValue  (binary VA: 0x11049e0)
// Original: gameswf::EditTextCharacter::setTextValue
// ----------------------------------------------------------------------------
char * gameswf::EditTextCharacter::setTextValue(long double a1, gameswf::Player::Self ***self, const gameswf::String::Self *a3, bool a4)
{
  gameswf::EditTextCharacter::Self *v4;
  char *result;
  int v6;
  gameswf::Self *v7;
  int v8;
  gameswf::Self *v9;
  char *v10;
  gameswf::Self *v11;
  int v12;
  unsigned int v13;
  gameswf::Self **v14;
  char *v15;
  const char *v16;
  int v17;
  gameswf::Self *v18;
  char *v19;
  gameswf::Self *v20;
  int v21;
  unsigned int v22;
  int StandardMemberID;
  int v24;
  char *v25;
  int v26;
  int v27;
  gameswf::Self *v28;
  int v29;
  int v30;
  int v31;
  int v33;
  gameswf::Player::Self **Target;
  char *VarName;
  alignas(4) uint8_t v36[12];
  struct alignas(4) Str20_a {
    gameswf::Self *v37[4];
    int16_t v38;
    char v39;
    char v40;
  };
  Str20_a s_v37;
  struct alignas(4) Str20_b {
    gameswf::Self *v41;
    char *v42;
    int _pad8;
    gameswf::Self *v43;
    unsigned int v44;
  };
  Str20_b s_v41;
  struct alignas(4) Str20_c {
    char v45;
    char v46;
    uint8_t _pad2[2];
    char *v47;
    int _pad8;
    gameswf::Self *v48;
    int v49;
  };
  Str20_c s_v45;

  v4 = (gameswf::EditTextCharacter::Self *)self;
  gameswf::EditTextCharacter::setText(a1, (gameswf::EditTextCharacter::Self *)self, a3, a4);
  result = (char *)gameswf::EditTextCharacter::getVarName((gameswf::EditTextCharacter::Self *)self);
  if ( *result == -1 )
    v6 = *((uint32_t *)result + 1) - 1;
  else
    v6 = *result - 1;
  if ( v6 <= 0 )
    return result;
  Target = *(self + 14);
  if ( Target != nullptr )
  {
    v7 = (gameswf::Self *)*(self + 13);
    if ( *((uint8_t *)v7 + 2) == 0 )
    {
      if ( (*(uint16_t *)v7)-- == 1 )
        gameswf::free_internal(v7);
      *(self + 13) = nullptr;
      *(self + 14) = nullptr;
      Target = nullptr;
    }
  }
  LOWORD(s_v37.v37[0]) = 1;
  s_v37.v38 = -1;
  s_v37.v39 = 127;
  s_v37.v40 |= 1u;
  VarName = (char *)gameswf::EditTextCharacter::getVarName((gameswf::EditTextCharacter::Self *)self);
  LOWORD(s_v41.v41) = 1;
  if ( *VarName == -1 )
    v8 = *((uint32_t *)VarName + 1) - 1;
  else
    v8 = *VarName - 1;
  gameswf::String::resize((gameswf::String::Self *)&s_v41, v8);
  v9 = (gameswf::Self *)(VarName + 1);
  if ( *VarName == -1 )
  {
    LOBYTE(v10) = (uint8_t)(uintptr_t)(s_v41.v41);
    v9 = *((gameswf::Self **)VarName + 3);
    if ( (uint8_t)(uintptr_t)(s_v41.v41) != 0xFF )
      goto LABEL_10;
LABEL_58:
    v10 = s_v41.v42;
    v11 = s_v41.v43;
    goto LABEL_11;
  }
  LOBYTE(v10) = (uint8_t)(uintptr_t)(s_v41.v41);
  if ( (uint8_t)(uintptr_t)(s_v41.v41) == 0xFF )
    goto LABEL_58;
LABEL_10:
  v10 = (char *)(char)(uintptr_t)(v10);
  v11 = (gameswf::Self *)((char *)&s_v41.v41 + 1);
LABEL_11:
  gameswf::Strcpy_s(v11, v10, v9);
  v33 = *((uint32_t *)VarName + 4);
  if ( (uint8_t *)(v33 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
  {
    if ( *VarName == -1 )
    {
      v25 = *((char **)VarName + 3);
      v24 = *((uint32_t *)VarName + 1) - 1;
    }
    else
    {
      v24 = *VarName - 1;
      v25 = VarName + 1;
    }
    v12 = 5381;
    if ( v24 > 0 )
    {
      do
      {
        --v24;
        v26 = 33 * v12;
        v27 = (uint8_t)v25[v24] + 32;
        if ( (uint8_t)(v25[v24] - 65) > 0x19u )
          v27 = (uint8_t)v25[v24];
        v12 = v26 ^ v27;
      }
      while ( v24 != 0 );
      v4 = (gameswf::EditTextCharacter::Self *)self;
      v12 = v12 << 9 >> 9;
    }
    *((uint32_t *)VarName + 4) = v12 & 0x7FFFFF | v33 & 0xFF800000;
  }
  else
  {
    v12 = v33 << 9 >> 9;
  }
  v13 = v12 & 0x7FFFFF | s_v41.v44 & 0xFF800000;
  LOWORD(s_v41.v44) = v12;
  BYTE2(s_v41.v44) = BYTE2(v13) & 0x7F;
  HIBYTE(s_v41.v44) = HIBYTE(v13) | 1;
  v14 = (gameswf::Self **)gameswf::EditTextCharacter::getVarName(v4);
  if ( (uint8_t)gameswf::ASEnvironment::parsePath(v14, s_v37.v37, &s_v41.v41) != 0 )
  {
    v15 = (char *)s_v37.v37 + 1;
    if ( LOBYTE(s_v37.v37[0]) == 0xFF )
      v15 = (char *)s_v37.v37[3];
    Target = gameswf::ASObject::findTarget(Target, v15);
  }
  if ( Target != nullptr )
  {
    v16 = (char *)a3 + 1;
    if ( *(uint8_t *)a3 == 0xFF )
      v16 = *((const char **)a3 + 3);
    v36[0] = 0;
    v36[1] = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v36, v16);
    s_v45.v45 = 1;
    s_v45.v46 = 0;
    if ( (uint8_t)(uintptr_t)(s_v41.v41) == 0xFF )
      v17 = (int)(uintptr_t)(s_v41.v42 - 1);
    else
      v17 = (char)(uintptr_t)(s_v41.v41) - 1;
    gameswf::String::resize((gameswf::String::Self *)&s_v45, v17);
    v18 = (gameswf::Self *)((char *)&s_v41.v41 + 1);
    if ( (uint8_t)(uintptr_t)(s_v41.v41) == 0xFF )
      v18 = s_v41.v43;
    if ( s_v45.v45 == -1 )
    {
      v19 = s_v45.v47;
      v20 = s_v45.v48;
    }
    else
    {
      v19 = (char *)s_v45.v45;
      v20 = (gameswf::Self *)&s_v45.v46;
    }
    gameswf::Strcpy_s(v20, v19, v18);
    if ( (uint8_t *)(s_v41.v44 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
    {
      if ( (uint8_t)(uintptr_t)(s_v41.v41) == 0xFF )
      {
        v28 = s_v41.v43;
        v29 = (int)(uintptr_t)(s_v41.v42 - 1);
      }
      else
      {
        v28 = (gameswf::Self *)((char *)&s_v41.v41 + 1);
        v29 = (char)(uintptr_t)(s_v41.v41) - 1;
      }
      v21 = 5381;
      if ( v29 > 0 )
      {
        do
        {
          --v29;
          v30 = 33 * v21;
          v31 = *((uint8_t *)v28 + v29) + 32;
          if ( (uint8_t)(*((uint8_t *)v28 + v29) - 65) > 0x19u )
            v31 = *((uint8_t *)v28 + v29);
          v21 = v30 ^ v31;
        }
        while ( v29 != 0 );
        v21 = v21 << 9 >> 9;
      }
      s_v41.v44 = v21 & 0x7FFFFF | s_v41.v44 & 0xFF800000;
    }
    else
    {
      v21 = (int)(s_v41.v44 << 9) >> 9;
    }
    v22 = v21 & 0x7FFFFF | s_v45.v49 & 0xFF800000;
    LOWORD(s_v45.v49) = v21;
    BYTE2(s_v45.v49) = BYTE2(v22) & 0x7F;
    HIBYTE(s_v45.v49) = HIBYTE(v22) | 1;
    StandardMemberID = gameswf::getStandardMemberID((gameswf::Self *)&s_v45);
    if ( StandardMemberID == -1
      || (*((uint8_t (**)(gameswf::Player::Self **, int, uint8_t *))*Target + 8))(Target, StandardMemberID, v36) == 0 )
    {
      (*((void (**)(gameswf::Player::Self **, char *, uint8_t *))*Target + 12))(Target, &s_v45.v45, v36);
    }
    sub_59CE50((int)(uintptr_t)(&s_v45));
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v36);
  }
  sub_59CE50((int)(uintptr_t)(&s_v41));
  return (char *)sub_59CE50((int)(uintptr_t)(s_v37.v37));
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::Construct  (binary VA: 0x1104ee0)
// Original: gameswf::EditTextCharacter::EditTextCharacter
// ----------------------------------------------------------------------------
gameswf::EditTextCharacter::Self * gameswf::EditTextCharacter::Construct(long double a1, gameswf::EditTextCharacter::Self *self, gameswf::Player::Self *a3, gameswf::Character::Self *a4, gameswf::EditTextCharacterDef::Self *a5, char *a6)
{
  return (gameswf::EditTextCharacter::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1104ee0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::setStandardMember  (binary VA: 0x1105670)
// Original: gameswf::EditTextCharacter::setStandardMember
// ----------------------------------------------------------------------------
int gameswf::EditTextCharacter::setStandardMember(gameswf::Character::Self *a3, int a4, char **a5)
{
  // Hex-Rays added leading x87/xmm inputs that are not real parameters.
  long double a1 = {};
  __m128 a2 = {};
  int result;
  float v6; // xmm0_4
  float v7; // xmm0_4
  const gameswf::String::Self *v8;
  const gameswf::String::Self *v9;
  int v10;
  int v11;
  char *v12;
  gameswf::String::Self *v13;
  int v14;
  gameswf::RefCounted::Self *v15;
  gameswf::RefCounted::Self *v16;
  float v17; // xmm0_4
  char *v18;
  gameswf::String::Self *v19;
  int v20;
  int v21;
  union { float v22; float v23; };
  union {
    alignas(4) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[16]; int16_t _m; } _s2;
    struct { uint8_t _p[18]; char _m; } _s3;
    struct { uint8_t _p[19]; char _m; } _s4;
  } _g4_u0;
  char &v24 = _g4_u0._m0;
  char &v25 = _g4_u0._s1._m;
  int16_t &v26 = _g4_u0._s2._m;
  char &v27 = _g4_u0._s3._m;
  char &v28 = _g4_u0._s4._m;

  switch ( a4 )
  {
    case 8:
      v22 = *((float *)a3 + 142);
      a1 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)a5);
      v6 = a1;
      *((float *)a3 + 143) = v6 + v22;
      gameswf::EditTextCharacter::formatText(a1, (gameswf::EditTextCharacter::Self *)(a3));
      return 1;
    case 9:
      v23 = *((float *)a3 + 144);
      a1 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)a5);
      v7 = a1;
      *((float *)a3 + 145) = v7 + v23;
      gameswf::EditTextCharacter::formatText(a1, (gameswf::EditTextCharacter::Self *)(a3));
      return 1;
    case 22:
      v24 = 1;
      v25 = 0;
      v26 = -1;
      v27 = 127;
      v28 |= 1u;
      v8 = (const gameswf::String::Self *)gameswf::ASValue::toString((gameswf::ASValue::Self *)a5, (gameswf::String::Self *)&v24);
      gameswf::EditTextCharacter::setTextValue(a1, (gameswf::Player::Self ***)a3, v8, false);
      goto LABEL_9;
    case 23:
      v24 = 1;
      v25 = 0;
      v26 = -1;
      v27 = 127;
      v28 |= 1u;
      v9 = (const gameswf::String::Self *)gameswf::ASValue::toString((gameswf::ASValue::Self *)a5, (gameswf::String::Self *)&v24);
      gameswf::EditTextCharacter::setTextValue(a1, (gameswf::Player::Self ***)a3, v9, true);
LABEL_9:
      sub_59CE50((int)(uintptr_t)(&v24));
      return 1;
    case 26:
      a1 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)a5);
      v10 = (int)(double)a1;
      *((uint8_t *)a3 + 586) = v10;
      *((uint8_t *)a3 + 587) = -1;
      *((uint8_t *)a3 + 584) = BYTE2(v10);
      *((uint8_t *)a3 + 585) = BYTE1(v10);
      gameswf::EditTextCharacter::formatText(a1, (gameswf::EditTextCharacter::Self *)(a3));
      return 1;
    case 27:
      v11 = *((uint32_t *)a3 + 63);
      *(uint8_t *)(v11 + 74) = gameswf::ASValue::toBool((gameswf::ASValue::Self *)a5);
      gameswf::EditTextCharacter::formatText(a1, (gameswf::EditTextCharacter::Self *)(a3));
      return 1;
    case 28:
      *((uint8_t *)a3 + 561) = gameswf::ASValue::toBool((gameswf::ASValue::Self *)a5);
      gameswf::EditTextCharacter::formatText(a1, (gameswf::EditTextCharacter::Self *)(a3));
      return 1;
    case 29:
      *((uint8_t *)a3 + 560) = gameswf::ASValue::toBool((gameswf::ASValue::Self *)a5);
      gameswf::EditTextCharacter::formatText(a1, (gameswf::EditTextCharacter::Self *)(a3));
      return 1;
    case 31:
      if ( *(uint8_t *)a5 == 3 || *(uint8_t *)a5 == 4 )
      {
        v12 = a5[1];
      }
      else
      {
        v12 = (char *)(&byte_20D6378);
        if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
          v12 = sub_10F9450();
      }
      if ( *v12 == -1 )
        v13 = *((gameswf::String::Self **)v12 + 3);
      else
        v13 = (gameswf::String::Self *)(v12 + 1);
      if ( gameswf::String::stricmp(v13, "input") != 0 )
      {
        if ( *(uint8_t *)a5 == 3 || *(uint8_t *)a5 == 4 )
        {
          v18 = a5[1];
        }
        else
        {
          v18 = (char *)(&byte_20D6378);
          if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
          {
            byte_20D6378 = 1;
            v21 = dword_20D6388 | 0x7FFFFF;
            byte_20D6379 = 0;
            dword_20D6388 = v21;
            BYTE2(dword_20D6388) = BYTE2(v21) & 0x7F;
            HIBYTE(dword_20D6388) = HIBYTE(v21) | 1;
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
            __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
          }
        }
        if ( *v18 == -1 )
          v19 = *((gameswf::String::Self **)v18 + 3);
        else
          v19 = (gameswf::String::Self *)(v18 + 1);
        v20 = gameswf::String::stricmp(v19, "dynamic");
        result = 1;
        if ( v20 == 0 )
          *((uint8_t *)a3 + 563) = 1;
      }
      else
      {
        *((uint8_t *)a3 + 563) = 0;
        return 1;
      }
      return result;
    case 32:
      a1 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)a5);
      v14 = (int)(double)a1;
      *((uint8_t *)a3 + 622) = v14;
      *((uint8_t *)a3 + 623) = -1;
      *((uint8_t *)a3 + 620) = BYTE2(v14);
      *((uint8_t *)a3 + 621) = BYTE1(v14);
      gameswf::EditTextCharacter::formatText(a1, (gameswf::EditTextCharacter::Self *)(a3));
      return 1;
    case 55:
      v15 = nullptr;
      if ( *(uint8_t *)a5 == 5 )
      {
        v15 = (gameswf::RefCounted::Self *)a5[1];
        if ( v15 != nullptr && (*(uint8_t (**)(char *, int))(*(uint32_t *)v15 + 8))(a5[1], 41) == 0 )
          v15 = nullptr;
      }
      v16 = *((gameswf::RefCounted::Self **)a3 + 156);
      if ( v15 != v16 )
      {
        if ( v16 != nullptr )
          gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)a3 + 156));
        *((uint32_t *)a3 + 156) = (uint32_t)(uintptr_t)(v15);
        if ( v15 != nullptr )
          gameswf::RefCounted::addRef(v15);
      }
      goto LABEL_31;
    case 56:
      *((uint32_t *)a3 + 139) = gameswf::ASValue::toInt((gameswf::ASValue::Self *)a5);
      gameswf::EditTextCharacter::formatText(a1, (gameswf::EditTextCharacter::Self *)(a3));
      return 1;
    case 57:
      *((uint8_t *)a3 + 562) = gameswf::ASValue::toBool((gameswf::ASValue::Self *)a5);
LABEL_31:
      gameswf::EditTextCharacter::formatText(a1, (gameswf::EditTextCharacter::Self *)(a3));
      result = 1;
      break;
    case 58:
      gameswf::ASValue::opAssign((gameswf::Character::Self *)((char *)a3 + 544), (const gameswf::ASValue::Self *)a5);
      result = 1;
      break;
    default:
      if ( a4 == 30 )
      {
        a1 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)a5);
        v17 = a1;
        *((float *)a3 + 153) = v17;
        gameswf::EditTextCharacter::formatText(a1, (gameswf::EditTextCharacter::Self *)(a3));
        result = 1;
      }
      else
      {
        result = gameswf::Character::setStandardMember(a3, a4, a5);
      }
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::onKeyboardEvent  (binary VA: 0x1105b60)
// Original: gameswf::EditTextCharacter::onKeyboardEvent
// ----------------------------------------------------------------------------
void gameswf::EditTextCharacter::onKeyboardEvent(long double a1, gameswf::EditTextCharacter::Self *self, const gameswf::ASKeyboardEvent::Self *a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_1105b60)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::onLostFocus  (binary VA: 0x1106190)
// Original: gameswf::EditTextCharacter::onLostFocus
// ----------------------------------------------------------------------------
gameswf::EditTextCharacter::Self * gameswf::EditTextCharacter::onLostFocus(long double a1, gameswf::EditTextCharacter::Self *self)
{
  gameswf::EditTextCharacter::Self *result;
  glf::InputManager::Self *InputMgr;
  int Keyboard;

  result = self;
  if ( *((uint8_t *)self + 509) != 0 )
  {
    *((uint8_t *)self + 509) = 0;
    gameswf::EditTextCharacter::formatText(a1, self);
    InputMgr = (glf::InputManager::Self *)glf::GetInputMgr();
    Keyboard = glf::InputManager::GetKeyboard(InputMgr);
    *(uint8_t *)(Keyboard + 904) = 0;
    return (gameswf::EditTextCharacter::Self *)sub_194E130(
                                           Keyboard + 908,
                                           0,
                                           *(uint32_t *)(*(uint32_t *)(Keyboard + 908) - 12),
                                           0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::onGotFocus  (binary VA: 0x1106210)
// Original: gameswf::EditTextCharacter::onGotFocus
// ----------------------------------------------------------------------------
void gameswf::EditTextCharacter::onGotFocus(long double a1, gameswf::EditTextCharacter::Self *self)
{
  char v2;
  gameswf::String::Self *v3;
  const char *v4;
  char v5;
  const char *v6;
  gameswf::String::Self *v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  glf::InputManager::Self *InputMgr;
  int Keyboard;
  int v16;
  int v17;
  void *v18;
  int v19;
  int v20;
  int v21;
  int v22;
  alignas(4) uint32_t v23[3];
  int v24;
  struct alignas(4) Arr16 {
    gameswf::Self *v25[2];
    int v26;
    int v27;
  };
  Arr16 s_arr;

  if ( *((uint8_t *)self + 563) == 0 && *((uint8_t *)self + 509) == 0 )
  {
    v2 = *((uint8_t *)self + 468);
    *((uint8_t *)self + 509) = 1;
    if ( v2 == -1 )
    {
      v3 = *((gameswf::String::Self **)self + 120);
      v4 = (const char *)(*((uint32_t *)self + 118) - 1);
    }
    else
    {
      v3 = (gameswf::String::Self *)((gameswf::EditTextCharacter::Self *)((char *)self + 469));
      v4 = (const char *)(v2 - 1);
    }
    *((uint32_t *)self + 128) = gameswf::String::charCountUTF8(v3, v4);
    gameswf::EditTextCharacter::formatText(a1, self);
    v23[0] = (uint32_t)(uintptr_t)(&unk_213B8B4);
    v5 = *((uint8_t *)self + 468);
    if ( v5 == -1 )
    {
      v7 = *((gameswf::String::Self **)self + 120);
      v6 = (const char *)(*((uint32_t *)self + 118) - 1);
    }
    else
    {
      v6 = (const char *)(v5 - 1);
      v7 = (gameswf::String::Self *)((gameswf::EditTextCharacter::Self *)((char *)self + 469));
    }
    v8 = gameswf::String::charCountUTF8(v7, v6);
    s_arr.v25[0] = nullptr;
    s_arr.v25[1] = nullptr;
    s_arr.v26 = 0;
    s_arr.v27 = 0;
    sub_777050((int)(uintptr_t)(s_arr.v25), v8);
    gameswf::String::decodeUTF8ToWchar((gameswf::EditTextCharacter::Self *)((char *)self + 468), (const gameswf::String::Self *)s_arr.v25);
    if ( v8 > 0 )
    {
      v21 = 2 * v8;
      v9 = 0;
      do
      {
        v22 = *(uint16_t *)((char *)s_arr.v25[0] + v9);
        v10 = v23[0];
        v11 = *(uint32_t *)(v23[0] - 12);
        v12 = v11 + 1;
        if ( (unsigned int)(v11 + 1) > *(uint32_t *)(v23[0] - 8) || *(int *)(v23[0] - 4) > 0 )
        {
          v19 = v11 + 1;
          sub_194F140(v23, v12);
          v10 = v23[0];
          v12 = v19;
          v11 = *(uint32_t *)(v23[0] - 12);
        }
        *(uint32_t *)(v10 + 4 * v11) = v22;
        v13 = v23[0];
        if ( (void *)(v23[0] - 12) != &unk_213B8A8 )
        {
          *(uint32_t *)(v23[0] - 4) = 0;
          *(uint32_t *)(v13 - 12) = v12;
          *(uint32_t *)(v13 + 4 * v12) = 0;
        }
        v9 += 2;
      }
      while ( v9 != v21 );
    }
    v20 = *((uint32_t *)self + 139);
    sub_194F880(&v24, v23);
    InputMgr = (glf::InputManager::Self *)glf::GetInputMgr();
    Keyboard = glf::InputManager::GetKeyboard(InputMgr);
    *(uint8_t *)(Keyboard + 904) = 1;
    v16 = Keyboard;
    sub_194F8F0(Keyboard + 908, &v24);
    v17 = v24;
    ++*(uint32_t *)(v16 + 912);
    *(uint32_t *)(v16 + 916) = v20;
    if ( (void *)(v17 - 12) != &unk_213B8A8
      && __sync_fetch_and_add((volatile int32_t *)(v17 - 4), 0xFFFFFFFF) <= 0 )
    {
      sub_194E070((void *)(v17 - 12));
    }
    sub_777050((int)(uintptr_t)(s_arr.v25), 0);
    if ( s_arr.v27 == 0 )
    {
      s_arr.v26 = 0;
      if ( s_arr.v25[0] != nullptr )
        gameswf::free_internal(s_arr.v25[0]);
      s_arr.v25[0] = nullptr;
    }
    v18 = (void *)(v23[0] - 12);
    if ( (void *)(v23[0] - 12) != &unk_213B8A8
      && __sync_fetch_and_add((volatile int32_t *)(v23[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      sub_194E070(v18);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::resetFormat  (binary VA: 0x11064f0)
// Original: gameswf::EditTextCharacter::resetFormat
// ----------------------------------------------------------------------------
int gameswf::EditTextCharacter::resetFormat(long double a1, gameswf::EditTextCharacter::Self *self, gameswf::ASTextFormat::Self *a3)
{
  gameswf::Self *v3;
  int StandardMemberID;
  gameswf::Self *v5;
  int v6;
  gameswf::Self *v7;
  int v8;
  gameswf::Self *v9;
  int v10;
  gameswf::Self *v11;
  int v12;
  gameswf::Self *v13;
  int v14;
  gameswf::Self *v15;
  int v16;
  gameswf::Self *v17;
  int v18;
  int v19;
  char v20;
  int v21;
  gameswf::Self *v22;
  char *v23;
  gameswf::Self *v24;
  int v25;
  unsigned int v26;
  gameswf::Self *v27;
  int v28;
  gameswf::Self *v29;
  int v30;
  gameswf::Self *v31;
  int v32;
  int v33;
  int v34;
  gameswf::RefCounted::Self *v35;
  gameswf::Player::Self *v36;
  gameswf::Font::Self *v37;
  gameswf::RefCounted::Self *v38;
  gameswf::EditTextCharacter::Self *v39;
  char v40; // di
  char v41; // di
  char v42; // di
  gameswf::Self **v43;
  char v44; // di
  char *v45;
  const char *v46;
  char v47; // di
  float v48; // xmm0_4
  char v49; // di
  int v50;
  char v51; // di
  float v52; // xmm0_4
  char v53; // di
  float v54; // xmm0_4
  char v55; // di
  float v56; // xmm0_4
  char v57; // di
  float v58; // xmm0_4
  char v59; // di
  float v60; // xmm0_4
  char v61;
  int v62;
  int v63;
  int v64;
  int v65;
  const char *v66;
  const char *v67;
  gameswf::RefCounted::Self *v69;
  char *v70;
  const char *v71;
  int v72;
  int v73;
  char *v74;
  const char *v75;
  char *v76;
  const char *v77;
  int v78;
  int v79;
  int v80;
  int v81;
  char v82;
  char v83;
  struct alignas(4) ASVal12 {
    uint8_t tag[4];
    char *ptr;
    uint32_t hi;
  };
  ASVal12 s_val;
  struct alignas(4) Str20 {
    char len;
    char data[11];
    gameswf::Self *ptr;
    int16_t hash_lo;
    char hash_hi;
    char flags;
  };
  Str20 s_v86;
  Str20 s_v92;
  Str20 s_v98;
  Str20 s_v104;
  Str20 s_v110;
  Str20 s_v116;
  Str20 s_v122;
  Str20 s_v128;
  struct alignas(4) Str20_font {
    gameswf::Self *v134[3];
    gameswf::Self *v135;
    int v136;
  };
  Str20_font s_font;
  Str20 s_v137;
  Str20 s_v143;
  Str20 s_v149;

  s_val.tag[0] = 0;
  s_val.tag[1] = 0;
  s_v86.len = 1;
  s_v86.data[0] = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_v86, 10);
  v3 = (gameswf::Self *)s_v86.data;
  if ( s_v86.len == -1 )
    v3 = s_v86.ptr;
  gameswf::Strcpy_s(v3, &byte_9[2], (gameswf::Self *)"leftMargin");
  s_v86.hash_lo = -1;
  s_v86.hash_hi = 127;
  s_v86.flags |= 1u;
  StandardMemberID = gameswf::getStandardMemberID((gameswf::Self *)&s_v86);
  if ( StandardMemberID == -1
    || G4_VCALL<uint8_t>(a3, 36, StandardMemberID, s_val.tag) == 0 )
  {
    v59 = G4_VCALL<int>(a3, 44, &s_v86, s_val.tag);
    sub_59CE50((int)(uintptr_t)(&s_v86));
    if ( v59 == 0 )
      goto LABEL_6;
  }
  else
  {
    sub_59CE50((int)(uintptr_t)(&s_v86));
  }
  a1 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)&s_val);
  v60 = a1;
  *((float *)self + 150) = v60;
LABEL_6:
  s_v92.len = 1;
  s_v92.data[0] = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_v92, 6);
  v5 = (gameswf::Self *)s_v92.data;
  if ( s_v92.len == -1 )
    v5 = s_v92.ptr;
  gameswf::Strcpy_s(v5, (char *)&loc_6 + 1, (gameswf::Self *)"indent");
  s_v92.hash_lo = -1;
  s_v92.hash_hi = 127;
  s_v92.flags |= 1u;
  v6 = gameswf::getStandardMemberID((gameswf::Self *)&s_v92);
  if ( v6 == -1
    || G4_VCALL<uint8_t>(a3, 36, v6, s_val.tag) == 0 )
  {
    v57 = G4_VCALL<int>(a3, 44, &s_v92, s_val.tag);
    sub_59CE50((int)(uintptr_t)(&s_v92));
    if ( v57 == 0 )
      goto LABEL_11;
  }
  else
  {
    sub_59CE50((int)(uintptr_t)(&s_v92));
  }
  a1 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)&s_val);
  v58 = a1;
  *((float *)self + 152) = v58;
LABEL_11:
  s_v98.len = 1;
  s_v98.data[0] = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_v98, 11);
  v7 = (gameswf::Self *)s_v98.data;
  if ( s_v98.len == -1 )
    v7 = s_v98.ptr;
  gameswf::Strcpy_s(v7, &byte_9[3], (gameswf::Self *)"rightMargin");
  s_v98.hash_lo = -1;
  s_v98.hash_hi = 127;
  s_v98.flags |= 1u;
  v8 = gameswf::getStandardMemberID((gameswf::Self *)&s_v98);
  if ( v8 == -1
    || G4_VCALL<uint8_t>(a3, 36, v8, s_val.tag) == 0 )
  {
    v55 = G4_VCALL<int>(a3, 44, &s_v98, s_val.tag);
    sub_59CE50((int)(uintptr_t)(&s_v98));
    if ( v55 == 0 )
      goto LABEL_16;
  }
  else
  {
    sub_59CE50((int)(uintptr_t)(&s_v98));
  }
  a1 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)&s_val);
  v56 = a1;
  *((float *)self + 151) = v56;
LABEL_16:
  s_v104.len = 1;
  s_v104.data[0] = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_v104, 7);
  v9 = (gameswf::Self *)s_v104.data;
  if ( s_v104.len == -1 )
    v9 = s_v104.ptr;
  gameswf::Strcpy_s(v9, byte_8, (gameswf::Self *)"leading");
  s_v104.hash_lo = -1;
  s_v104.hash_hi = 127;
  s_v104.flags |= 1u;
  v10 = gameswf::getStandardMemberID((gameswf::Self *)&s_v104);
  if ( v10 == -1
    || G4_VCALL<uint8_t>(a3, 36, v10, s_val.tag) == 0 )
  {
    v53 = G4_VCALL<int>(a3, 44, &s_v104, s_val.tag);
    sub_59CE50((int)(uintptr_t)(&s_v104));
    if ( v53 == 0 )
      goto LABEL_21;
  }
  else
  {
    sub_59CE50((int)(uintptr_t)(&s_v104));
  }
  a1 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)&s_val);
  v54 = a1;
  *((float *)self + 153) = v54;
LABEL_21:
  s_v110.len = 1;
  s_v110.data[0] = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_v110, 13);
  v11 = (gameswf::Self *)s_v110.data;
  if ( s_v110.len == -1 )
    v11 = s_v110.ptr;
  gameswf::Strcpy_s(v11, &byte_9[5], (gameswf::Self *)"letterSpacing");
  s_v110.hash_lo = -1;
  s_v110.hash_hi = 127;
  s_v110.flags |= 1u;
  v12 = gameswf::getStandardMemberID((gameswf::Self *)&s_v110);
  if ( v12 == -1
    || G4_VCALL<uint8_t>(a3, 36, v12, s_val.tag) == 0 )
  {
    v51 = G4_VCALL<int>(a3, 44, &s_v110, s_val.tag);
    sub_59CE50((int)(uintptr_t)(&s_v110));
    if ( v51 == 0 )
      goto LABEL_26;
  }
  else
  {
    sub_59CE50((int)(uintptr_t)(&s_v110));
  }
  a1 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)&s_val);
  v52 = a1;
  *((float *)self + 154) = v52;
LABEL_26:
  s_v116.len = 1;
  s_v116.data[0] = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_v116, 5);
  v13 = (gameswf::Self *)s_v116.data;
  if ( s_v116.len == -1 )
    v13 = s_v116.ptr;
  gameswf::Strcpy_s(v13, (char *)&loc_6, (gameswf::Self *)"color");
  s_v116.hash_lo = -1;
  s_v116.hash_hi = 127;
  s_v116.flags |= 1u;
  v14 = gameswf::getStandardMemberID((gameswf::Self *)&s_v116);
  if ( v14 == -1
    || G4_VCALL<uint8_t>(a3, 36, v14, s_val.tag) == 0 )
  {
    v49 = G4_VCALL<int>(a3, 44, &s_v116, s_val.tag);
    sub_59CE50((int)(uintptr_t)(&s_v116));
    if ( v49 == 0 )
      goto LABEL_31;
  }
  else
  {
    sub_59CE50((int)(uintptr_t)(&s_v116));
  }
  v50 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)&s_val);
  *((uint8_t *)self + 584) = BYTE2(v50);
  *((uint8_t *)self + 586) = v50;
  *((uint8_t *)self + 585) = BYTE1(v50);
  *((uint8_t *)self + 587) = -1;
LABEL_31:
  s_v122.len = 1;
  s_v122.data[0] = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_v122, 4);
  v15 = (gameswf::Self *)s_v122.data;
  if ( s_v122.len == -1 )
    v15 = s_v122.ptr;
  gameswf::Strcpy_s(v15, (char *)&loc_4 + 1, (gameswf::Self *)"size");
  s_v122.hash_lo = -1;
  s_v122.hash_hi = 127;
  s_v122.flags |= 1u;
  v16 = gameswf::getStandardMemberID((gameswf::Self *)&s_v122);
  if ( v16 == -1
    || G4_VCALL<uint8_t>(a3, 36, v16, s_val.tag) == 0 )
  {
    v47 = G4_VCALL<int>(a3, 44, &s_v122, s_val.tag);
    sub_59CE50((int)(uintptr_t)(&s_v122));
    if ( v47 == 0 )
      goto LABEL_36;
  }
  else
  {
    sub_59CE50((int)(uintptr_t)(&s_v122));
  }
  a1 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)&s_val);
  v48 = a1;
  *((float *)self + 147) = v48;
LABEL_36:
  s_v128.len = 1;
  s_v128.data[0] = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_v128, 5);
  v17 = (gameswf::Self *)s_v128.data;
  if ( s_v128.len == -1 )
    v17 = s_v128.ptr;
  gameswf::Strcpy_s(v17, (char *)&loc_6, (gameswf::Self *)"align");
  s_v128.hash_lo = -1;
  s_v128.hash_hi = 127;
  s_v128.flags |= 1u;
  v18 = gameswf::getStandardMemberID((gameswf::Self *)&s_v128);
  if ( v18 == -1
    || G4_VCALL<uint8_t>(a3, 36, v18, s_val.tag) == 0 )
  {
    v44 = G4_VCALL<int>(a3, 44, &s_v128, s_val.tag);
    sub_59CE50((int)(uintptr_t)(&s_v128));
    if ( v44 == 0 )
      goto LABEL_41;
  }
  else
  {
    sub_59CE50((int)(uintptr_t)(&s_v128));
  }
  v45 = s_val.ptr;
  if ( s_val.tag[0] != 3 )
  {
    if ( s_val.tag[0] == 4 )
    {
      v45 = s_val.ptr;
    }
    else
    {
      v45 = (char *)(&byte_20D6378);
      if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
      {
        byte_20D6378 = 1;
        v73 = dword_20D6388 | 0x7FFFFF;
        byte_20D6379 = 0;
        dword_20D6388 = v73;
        BYTE2(dword_20D6388) = BYTE2(v73) & 0x7F;
        HIBYTE(dword_20D6388) = HIBYTE(v73) | 1;
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
        __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
      }
    }
  }
  if ( *v45 == -1 )
    v46 = *((const char **)v45 + 3);
  else
    v46 = v45 + 1;
  if ( strcmp(v46, "left") == 0 )
  {
    *((uint32_t *)self + 149) = 0;
  }
  else
  {
    v70 = s_val.ptr;
    if ( s_val.tag[0] != 3 )
    {
      if ( s_val.tag[0] == 4 )
      {
        v70 = s_val.ptr;
      }
      else
      {
        v70 = (char *)(&byte_20D6378);
        if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
          v70 = sub_10F9450();
      }
    }
    if ( *v70 == -1 )
      v71 = *((const char **)v70 + 3);
    else
      v71 = v70 + 1;
    if ( strcmp(v71, "center") == 0 )
    {
      *((uint32_t *)self + 149) = 2;
    }
    else
    {
      v74 = s_val.ptr;
      if ( s_val.tag[0] != 3 )
      {
        if ( s_val.tag[0] == 4 )
        {
          v74 = s_val.ptr;
        }
        else
        {
          v74 = (char *)(&byte_20D6378);
          if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
          {
            byte_20D6378 = 1;
            v78 = dword_20D6388 | 0x7FFFFF;
            byte_20D6379 = 0;
            dword_20D6388 = v78;
            BYTE2(dword_20D6388) = BYTE2(v78) & 0x7F;
            HIBYTE(dword_20D6388) = HIBYTE(v78) | 1;
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
            __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
          }
        }
      }
      if ( *v74 == -1 )
        v75 = *((const char **)v74 + 3);
      else
        v75 = v74 + 1;
      if ( strcmp(v75, "right") == 0 )
      {
        *((uint32_t *)self + 149) = 1;
      }
      else
      {
        v76 = s_val.ptr;
        if ( s_val.tag[0] != 3 )
        {
          if ( s_val.tag[0] == 4 )
          {
            v76 = s_val.ptr;
          }
          else
          {
            v76 = (char *)(&byte_20D6378);
            if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
            {
              byte_20D6378 = 1;
              v79 = dword_20D6388 | 0x7FFFFF;
              byte_20D6379 = 0;
              dword_20D6388 = v79;
              BYTE2(dword_20D6388) = BYTE2(v79) & 0x7F;
              HIBYTE(dword_20D6388) = HIBYTE(v79) | 1;
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
              __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
            }
          }
        }
        if ( *v76 == -1 )
          v77 = *((const char **)v76 + 3);
        else
          v77 = v76 + 1;
        if ( strcmp(v77, "justify") == 0 )
          *((uint32_t *)self + 149) = 3;
      }
    }
  }
LABEL_41:
  LOWORD(s_font.v134[0]) = 1;
  v19 = *((uint32_t *)self + 148);
  v81 = v19;
  v20 = *(uint8_t *)(v19 + 44);
  if ( v20 == -1 )
    v21 = *(uint32_t *)(v19 + 48) - 1;
  else
    v21 = v20 - 1;
  gameswf::String::resize((gameswf::String::Self *)s_font.v134, v21);
  if ( *(uint8_t *)(v81 + 44) == 0xFF )
    v22 = *(gameswf::Self **)(v81 + 56);
  else
    v22 = (gameswf::Self *)(v81 + 45);
  if ( LOBYTE(s_font.v134[0]) == 0xFF )
  {
    v23 = (char *)s_font.v134[1];
    v24 = s_font.v135;
  }
  else
  {
    v23 = (char *)SLOBYTE(s_font.v134[0]);
    v24 = (gameswf::Self *)((char *)s_font.v134 + 1);
  }
  gameswf::Strcpy_s(v24, v23, v22);
  v80 = *(uint32_t *)(v81 + 60);
  if ( (uint8_t *)(v80 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
  {
    v61 = *(uint8_t *)(v81 + 44);
    if ( v61 == -1 )
    {
      v63 = *(uint32_t *)(v81 + 56);
      v62 = *(uint32_t *)(v81 + 48) - 1;
    }
    else
    {
      v62 = v61 - 1;
      v63 = v81 + 45;
    }
    v25 = 5381;
    if ( v62 > 0 )
    {
      do
      {
        --v62;
        v64 = 33 * v25;
        v65 = *(uint8_t *)(v63 + v62) + 32;
        if ( (uint8_t)(*(uint8_t *)(v63 + v62) - 65) > 0x19u )
          v65 = *(uint8_t *)(v63 + v62);
        v25 = v64 ^ v65;
      }
      while ( v62 != 0 );
      v25 = v25 << 9 >> 9;
    }
    *(uint32_t *)(v81 + 60) = v25 & 0x7FFFFF | v80 & 0xFF800000;
  }
  else
  {
    v25 = v80 << 9 >> 9;
  }
  v26 = v25 & 0x7FFFFF | s_font.v136 & 0xFF800000;
  s_v137.len = 1;
  LOWORD(s_font.v136) = v25;
  s_v137.data[0] = 0;
  BYTE2(s_font.v136) = BYTE2(v26) & 0x7F;
  HIBYTE(s_font.v136) = HIBYTE(v26) | 1;
  gameswf::String::resize((gameswf::String::Self *)&s_v137, 4);
  v27 = (gameswf::Self *)s_v137.data;
  if ( s_v137.len == -1 )
    v27 = s_v137.ptr;
  gameswf::Strcpy_s(v27, (char *)&loc_4 + 1, (gameswf::Self *)"font");
  s_v137.hash_lo = -1;
  s_v137.hash_hi = 127;
  s_v137.flags |= 1u;
  v28 = gameswf::getStandardMemberID((gameswf::Self *)&s_v137);
  if ( v28 == -1
    || G4_VCALL<uint8_t>(a3, 36, v28, s_val.tag) == 0 )
  {
    v42 = G4_VCALL<int>(a3, 44, &s_v137, s_val.tag);
    sub_59CE50((int)(uintptr_t)(&s_v137));
    if ( v42 == 0 )
      goto LABEL_54;
  }
  else
  {
    sub_59CE50((int)(uintptr_t)(&s_v137));
  }
  v43 = (gameswf::Self **)s_val.ptr;
  if ( s_val.tag[0] != 3 )
  {
    if ( s_val.tag[0] == 4 )
    {
      v43 = (gameswf::Self **)s_val.ptr;
    }
    else
    {
      v43 = (gameswf::Self **)&byte_20D6378;
      if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
      {
        byte_20D6378 = 1;
        v72 = dword_20D6388 | 0x7FFFFF;
        byte_20D6379 = 0;
        dword_20D6388 = v72;
        BYTE2(dword_20D6388) = BYTE2(v72) & 0x7F;
        HIBYTE(dword_20D6388) = HIBYTE(v72) | 1;
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
        __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
      }
    }
  }
  gameswf::String::opAssign(s_font.v134, v43);
LABEL_54:
  s_v143.len = 1;
  s_v143.data[0] = 0;
  v82 = *(uint8_t *)(*((uint32_t *)self + 148) + 73);
  gameswf::String::resize((gameswf::String::Self *)&s_v143, 4);
  v29 = (gameswf::Self *)s_v143.data;
  if ( s_v143.len == -1 )
    v29 = s_v143.ptr;
  gameswf::Strcpy_s(v29, (char *)&loc_4 + 1, (gameswf::Self *)"bold");
  s_v143.hash_lo = -1;
  s_v143.hash_hi = 127;
  s_v143.flags |= 1u;
  v30 = gameswf::getStandardMemberID((gameswf::Self *)&s_v143);
  if ( v30 == -1
    || G4_VCALL<uint8_t>(a3, 36, v30, s_val.tag) == 0 )
  {
    v41 = G4_VCALL<int>(a3, 44, &s_v143, s_val.tag);
    sub_59CE50((int)(uintptr_t)(&s_v143));
    if ( v41 == 0 )
      goto LABEL_59;
  }
  else
  {
    sub_59CE50((int)(uintptr_t)(&s_v143));
  }
  v82 = gameswf::ASValue::toBool((gameswf::ASValue::Self *)&s_val);
LABEL_59:
  s_v149.len = 1;
  s_v149.data[0] = 0;
  v83 = *(uint8_t *)(*((uint32_t *)self + 148) + 72);
  gameswf::String::resize((gameswf::String::Self *)&s_v149, 6);
  v31 = (gameswf::Self *)s_v149.data;
  if ( s_v149.len == -1 )
    v31 = s_v149.ptr;
  gameswf::Strcpy_s(v31, (char *)&loc_6 + 1, (gameswf::Self *)"italic");
  s_v149.hash_lo = -1;
  s_v149.hash_hi = 127;
  s_v149.flags |= 1u;
  v32 = gameswf::getStandardMemberID((gameswf::Self *)&s_v149);
  if ( v32 == -1
    || G4_VCALL<uint8_t>(a3, 36, v32, s_val.tag) == 0 )
  {
    v40 = G4_VCALL<int>(a3, 44, &s_v149, s_val.tag);
    sub_59CE50((int)(uintptr_t)(&s_v149));
    if ( v40 == 0 )
      goto LABEL_64;
  }
  else
  {
    sub_59CE50((int)(uintptr_t)(&s_v149));
  }
  v83 = gameswf::ASValue::toBool((gameswf::ASValue::Self *)&s_val);
LABEL_64:
  v33 = *((uint32_t *)self + 148);
  if ( v83 == *(uint8_t *)(v33 + 72) && v82 == *(uint8_t *)(v33 + 73) )
  {
    if ( *(uint8_t *)(v33 + 44) == 0xFF )
      v66 = *(const char **)(v33 + 56);
    else
      v66 = (const char *)(v33 + 45);
    v67 = (char *)s_font.v134 + 1;
    if ( LOBYTE(s_font.v134[0]) == 0xFF )
      v67 = (const char *)s_font.v135;
    if ( strcmp(v67, v66) == 0 )
    {
LABEL_122:
      gameswf::EditTextCharacter::formatText(a1, self);
      sub_59CE50((int)(uintptr_t)(s_font.v134));
      return gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&s_val);
    }
  }
  v34 = G4_VCALL<int>(self, 152, s_font.v134);
  v35 = (gameswf::RefCounted::Self *)v34;
  if ( v34 != 0 && G4_VCALL<uint8_t>(v34, 8, 23) != 0 )
  {
    v69 = nullptr;
    if ( G4_VCALL<uint8_t>(v35, 8, 23) != 0 )
      v69 = v35;
    v38 = *((gameswf::RefCounted::Self **)self + 148);
    if ( v69 != v38 )
    {
      if ( v38 != nullptr )
        gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)self + 148));
      v39 = self;
      v38 = nullptr;
      *((uint32_t *)self + 148) = (uint32_t)(uintptr_t)(v69);
      if ( v69 != nullptr )
      {
        gameswf::RefCounted::addRef(v69);
        v39 = self;
        v38 = *((gameswf::RefCounted::Self **)self + 148);
      }
      goto LABEL_134;
    }
  }
  else
  {
    v36 = *((gameswf::Player::Self **)self + 4);
    v37 = (gameswf::Font::Self *)opNew(0x84u);
    gameswf::Font::Construct(v37, v36);
    v38 = *((gameswf::RefCounted::Self **)self + 148);
    if ( v37 != (gameswf::Font::Self *)(uintptr_t)(v38) )
    {
      if ( v38 != nullptr )
        gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)self + 148));
      v39 = self;
      v38 = nullptr;
      *((uint32_t *)self + 148) = (uint32_t)(uintptr_t)(v37);
      if ( v37 != nullptr )
      {
        gameswf::RefCounted::addRef(v37);
        v39 = self;
        v38 = *((gameswf::RefCounted::Self **)self + 148);
      }
      goto LABEL_134;
    }
  }
  v39 = self;
LABEL_134:
  *((uint8_t *)v38 + 73) = v82;
  *(uint8_t *)(*((uint32_t *)v39 + 148) + 72) = v83;
  gameswf::String::opAssign((gameswf::Self **)(*((uint32_t *)v39 + 148) + 44), s_font.v134);
  goto LABEL_122;
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::is  (binary VA: 0x11078a0)
// Original: gameswf::EditTextCharacter::is
// ----------------------------------------------------------------------------
bool gameswf::EditTextCharacter::is(gameswf::EditTextCharacter::Self *self, int a2)
{
  bool result;

  result = true;
  if ( a2 != 37 && a2 != 4 && a2 != 1 && a2 != 57 )
    return a2 == 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::getCharacterDef  (binary VA: 0x11078d0)
// Original: gameswf::EditTextCharacter::getCharacterDef
// ----------------------------------------------------------------------------
int gameswf::EditTextCharacter::getCharacterDef(gameswf::EditTextCharacter::Self *self)
{
  return *((uint32_t *)self + 63);
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::isFocusNeedsPress  (binary VA: 0x11078e0)
// Original: gameswf::EditTextCharacter::isFocusNeedsPress
// ----------------------------------------------------------------------------
int gameswf::EditTextCharacter::isFocusNeedsPress(gameswf::EditTextCharacter::Self *self)
{
  return *((uint8_t *)self + 563) ^ 1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::getBoundInternal  (binary VA: 0x1107930)
// Original: gameswf::EditTextCharacter::getBoundInternal
// ----------------------------------------------------------------------------
gameswf::Rect::Self * gameswf::EditTextCharacter::getBoundInternal(gameswf::EditTextCharacter::Self *self, gameswf::Rect::Self *a2)
{
  *(uint32_t *)a2 = *((uint32_t *)self + 142);
  *((uint32_t *)a2 + 1) = *((uint32_t *)self + 143);
  *((uint32_t *)a2 + 2) = *((uint32_t *)self + 144);
  *((uint32_t *)a2 + 3) = *((uint32_t *)self + 145);
  return gameswf::Matrix::transform(*((gameswf::Matrix::Self **)self + 17), a2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::updateWorldCxForm  (binary VA: 0x1107980)
// Original: gameswf::EditTextCharacter::updateWorldCxForm
// ----------------------------------------------------------------------------
uint32_t * gameswf::EditTextCharacter::updateWorldCxForm(gameswf::EditTextCharacter::Self *self)
{
  uint32_t *result;

  result = gameswf::Character::updateWorldCxForm(self);
  *((uint8_t *)self + 434) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::EditTextCharacter::updateWorldMatrix  (binary VA: 0x11079c0)
// Original: gameswf::EditTextCharacter::updateWorldMatrix
// ----------------------------------------------------------------------------
uint32_t gameswf::EditTextCharacter::updateWorldMatrix(gameswf::EditTextCharacter::Self *self)
{
  uint32_t result;

  result = gameswf::Character::updateWorldMatrix(self);
  *((uint8_t *)self + 433) = 1;
  return result;
}


