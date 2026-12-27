#include "Core/Utils/DecompTypes.h"
#include "gameswf_ShapeCharacterDef.h"



// recovered bodies (sources/Recovered)
extern "C" void g4r_10dc360(void);
extern "C" void g4r_10dcfb0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_10ddab0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_10ddab0(void);

// ----------------------------------------------------------------------------
// Function: gameswf::ShapeCharacterDef::getBoundInternal  (binary VA: 0x10da850)
// Original: gameswf::ShapeCharacterDef::getBoundInternal
// ----------------------------------------------------------------------------
gameswf::Rect::Self * gameswf::ShapeCharacterDef::getBoundInternal(gameswf::ShapeCharacterDef::Self *self, gameswf::Rect::Self *a2)
{
  *(uint32_t *)a2 = *((uint32_t *)self + 19);
  *((uint32_t *)a2 + 1) = *((uint32_t *)self + 20);
  *((uint32_t *)a2 + 2) = *((uint32_t *)self + 21);
  *((uint32_t *)a2 + 3) = *((uint32_t *)self + 22);
  return a2;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ShapeCharacterDef::createCharacterInstance  (binary VA: 0x10da870)
// Original: gameswf::ShapeCharacterDef::createCharacterInstance
// ----------------------------------------------------------------------------
int gameswf::ShapeCharacterDef::createCharacterInstance(gameswf::ShapeCharacterDef::Self *self, gameswf::Character::Self *a2, int a3)
{
  gameswf::Player::Self *v3;
  gameswf::Self *v4;

  v3 = *((gameswf::Player::Self **)self + 6);
  if ( v3 != nullptr )
  {
    v4 = *((gameswf::Self **)self + 5);
    if ( *((uint8_t *)v4 + 2) == 0 )
    {
      if ( (*(uint16_t *)v4)-- == 1 )
        gameswf::free_internal(v4);
      *((uint32_t *)self + 5) = 0;
      *((uint32_t *)self + 6) = 0;
      v3 = nullptr;
    }
  }
  return gameswf::Player::createGenericCharacter(v3, self, a2, a3);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ShapeCharacterDef::pointTestLocal  (binary VA: 0x10daf60)
// Original: gameswf::ShapeCharacterDef::pointTestLocal
// ----------------------------------------------------------------------------
int gameswf::ShapeCharacterDef::pointTestLocal(gameswf::ShapeCharacterDef::Self *self, int64_t a2)
{
  int result;
  int v3;
  int v4;

  result = 0;
  if ( *(float *)&a2 >= *((float *)self + 19)
    && *(float *)&a2 <= *((float *)self + 20)
    && *((float *)&a2 + 1) >= *((float *)self + 21)
    && *((float *)&a2 + 1) <= *((float *)self + 22)
    && *((int *)self + 16) > 0 )
  {
    v3 = 0;
    v4 = 0;
    while ( 1 )
    {
      result = gameswf::Path::pointTest(
                 (gameswf::Path::Self *)(v3 + *((uint32_t *)self + 15)),
                 *(float *)&a2,
                 *((float *)&a2 + 1));
      if ( (uint8_t)result != 0 )
        break;
      ++v4;
      v3 += 40;
      if ( v4 >= (int32_t)(*((uint32_t *)self + 16)) )
        return result;
    }
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ShapeCharacterDef::createMeshSet  (binary VA: 0x10dbe30)
// Original: gameswf::ShapeCharacterDef::createMeshSet
// ----------------------------------------------------------------------------
gameswf::MeshSet::Self * gameswf::ShapeCharacterDef::createMeshSet(gameswf::ShapeCharacterDef::Self *self, const gameswf::ShapeCharacterDef::Self *a2)
{
  gameswf::MeshSet::Self *v2;

  v2 = (gameswf::MeshSet::Self *)opNew(0x14u);
  gameswf::MeshSet::Construct(v2, self, a2);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ShapeCharacterDef::Destroy  (binary VA: 0x10dc360)
// Original: gameswf::ShapeCharacterDef::~ShapeCharacterDef
// ----------------------------------------------------------------------------
void gameswf::ShapeCharacterDef::Destroy(gameswf::ShapeCharacterDef::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_10dc360)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ShapeCharacterDef::Destroy_ea10dc710  (binary VA: 0x10dc710)
// Original: gameswf::ShapeCharacterDef::~ShapeCharacterDef
// ----------------------------------------------------------------------------
void gameswf::ShapeCharacterDef::Destroy_ea10dc710(gameswf::ShapeCharacterDef::Self *self)
{
  gameswf::ShapeCharacterDef::Destroy(self);
  opDelete(self);
}



// ============================================================================
// Address:   0x10dce80 (size: 293 bytes)
// Symbol:    _ZN7gameswf17ShapeCharacterDefC1EPNS_6PlayerE
// Demangled: gameswf::ShapeCharacterDef::ShapeCharacterDef(gameswf::Player *)
// ============================================================================
// Alternative name is '_ZN7gameswf17ShapeCharacterDefC2EPNS_6PlayerE'
void (**gameswf::ShapeCharacterDef::ShapeCharacterDef(
        gameswf::Self **self,
        gameswf::Player::Self *a2))(gameswf::ShapeCharacterDef::Self * self)
{
  gameswf::Self *WeakProxy;
  gameswf::Self *v3;
  gameswf::Self *v6;

  gameswf::RefCounted::RefCounted((gameswf::RefCounted::Self *)self);
  *self = (gameswf::Self *)((uint32_t)(uintptr_t)&off_208E728);
  *(self + 3) = nullptr;
  *(self + 4) = nullptr;
  *(self + 5) = nullptr;
  *(self + 6) = (gameswf::Self *)(a2);
  if ( a2 != nullptr )
  {
    WeakProxy = (gameswf::Self *)gameswf::RefCounted::getWeakProxy(a2);
    v3 = *(self + 5);
    if ( WeakProxy != v3 )
    {
      if ( v3 != nullptr && (*(uint16_t *)v3)-- == 1 )
      {
        v6 = WeakProxy;
        gameswf::free_internal(v3);
        WeakProxy = v6;
      }
      *(self + 5) = WeakProxy;
      if ( WeakProxy != nullptr )
        ++*(uint16_t *)WeakProxy;
    }
  }
  *(self + 7) = nullptr;
  *(self + 8) = nullptr;
  *self = (gameswf::Self *)((uint32_t)(uintptr_t)&off_208F368);
  *(self + 9) = nullptr;
  *(self + 10) = nullptr;
  *(self + 11) = nullptr;
  *(self + 12) = nullptr;
  *(self + 13) = nullptr;
  *(self + 14) = nullptr;
  *(self + 15) = nullptr;
  *(self + 16) = nullptr;
  *(self + 17) = nullptr;
  *(self + 18) = nullptr;
  *((uint8_t *)self + 108) = 0;
  *((uint8_t *)self + 109) = 0;
  *(self + 28) = nullptr;
  *(self + 29) = nullptr;
  *(self + 30) = nullptr;
  *(self + 31) = nullptr;
  return (void (**)(gameswf::ShapeCharacterDef::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_208F368));
}
// ----------------------------------------------------------------------------
// Function: gameswf::ShapeCharacterDef::opAssign  (binary VA: 0x10dcfb0)
// Original: gameswf::ShapeCharacterDef::operator=
// ----------------------------------------------------------------------------
gameswf::ShapeCharacterDef::Self * gameswf::ShapeCharacterDef::opAssign(gameswf::ShapeCharacterDef::Self *self, const gameswf::ShapeCharacterDef::Self *a2)
{
  return (gameswf::ShapeCharacterDef::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_10dcfb0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ShapeCharacterDef::read  (binary VA: 0x10ddab0)
// Original: gameswf::ShapeCharacterDef::read
// ----------------------------------------------------------------------------
gameswf::Self * gameswf::ShapeCharacterDef::read(gameswf::Self **self, gameswf::Stream::Self *a2, signed int a3, bool a4, gameswf::MovieDefinitionSub::Self *a5)
{
  return (gameswf::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_10ddab0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ShapeCharacterDef::sortAndCleanMeshes  (binary VA: 0x10dffe0)
// Original: gameswf::ShapeCharacterDef::sortAndCleanMeshes
// ----------------------------------------------------------------------------
void gameswf::ShapeCharacterDef::sortAndCleanMeshes(gameswf::ShapeCharacterDef::Self *self)
{
  signed int nmemb;

  nmemb = *((uint32_t *)self + 29);
  if ( nmemb > 0 )
    qsort(*((void **)self + 28), nmemb, 4u, (__compar_fn_t)sub_10DA820);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ShapeCharacterDef::display  (binary VA: 0x10e0030)
// Original: gameswf::ShapeCharacterDef::display
// ----------------------------------------------------------------------------
void gameswf::ShapeCharacterDef::display(gameswf::ShapeCharacterDef::Self *a1, int a2, uint32_t *a3, int a4, uint32_t *a5, uint32_t *a6)
{
  float v6; // xmm0_4
  int v7;
  float v8; // xmm1_4
  float **v9;
  float *v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  char *v16;
  int *v17;
  int v18;
  int v19;
  int v20;
  int v21;

  v6 = fsqrt(
         fmaxf(
           (float)(*(float *)(a2 + 16) * *(float *)(a2 + 16)) + (float)(*(float *)(a2 + 12) * *(float *)(a2 + 12)),
           (float)(*(float *)(a2 + 4) * *(float *)(a2 + 4)) + (float)(*(float *)a2 * *(float *)a2)));
  if ( fabs(v6) >= 0.000001f )
  {
    v7 = *((uint32_t *)a1 + 29);
    v8 = *(float *)&dword_20C4390 / (float)(v6 * *(float *)&a4);
    if ( v7 > 0 )
    {
      v9 = *((float ***)a1 + 28);
      v10 = *v9;
      if ( v8 <= (float)(**v9 * 3.0) )
      {
        v11 = 0;
        if ( v8 > **v9 )
        {
LABEL_15:
          gameswf::MeshSet::display((int)(uintptr_t)(v10), (uint32_t *)a2, a3, a5, a6);
          return;
        }
        while ( ++v11 != v7 )
        {
          v10 = v9[v11];
          if ( v8 > (float)(*v10 * 3.0) )
            break;
          if ( v8 > *v10 )
            goto LABEL_15;
        }
      }
    }
    v12 = G4_VCALL<int>(a1, 40, (float)(v8 * 0.75f));
    v13 = *((uint32_t *)a1 + 29);
    v14 = v12;
    v19 = *((uint32_t *)a1 + 30);
    v15 = v13 + 1;
    if ( v13 + 1 <= v19 || *((uint32_t *)a1 + 31) != 0 )
    {
      v16 = *((char **)a1 + 28);
    }
    else
    {
      v18 = v15 + (v15 >> 1);
      *((uint32_t *)a1 + 30) = v18;
      if ( v18 != 0 )
      {
        v21 = v13 + 1;
        if ( *((uint32_t *)a1 + 28) != 0 )
          v16 = (char *)gameswf::realloc_internal(*((gameswf::Self **)a1 + 28), 4 * v18, 4 * v19);
        else
          v16 = (char *)gameswf::malloc_internal(4 * v18);
        *((uint32_t *)a1 + 28) = (uint32_t)(uintptr_t)(v16);
        v13 = *((uint32_t *)a1 + 29);
        v15 = v21;
      }
      else
      {
        if ( *((uint32_t *)a1 + 28) != 0 )
        {
          v20 = v13 + 1;
          gameswf::free_internal(*((gameswf::Self **)a1 + 28));
          v13 = *((uint32_t *)a1 + 29);
          v15 = v20;
        }
        *((uint32_t *)a1 + 28) = 0;
        v16 = nullptr;
      }
    }
    v17 = (int *)&v16[4 * v13];
    if ( v17 != nullptr )
      *v17 = v14;
    *((uint32_t *)a1 + 29) = v15;
    gameswf::MeshSet::display(v14, (uint32_t *)a2, a3, a5, a6);
    gameswf::ShapeCharacterDef::sortAndCleanMeshes(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::ShapeCharacterDef::display  (binary VA: 0x10e0260)
// Original: gameswf::ShapeCharacterDef::display
// ----------------------------------------------------------------------------
void gameswf::ShapeCharacterDef::display(gameswf::ShapeCharacterDef::Self *self, gameswf::Character::Self *a2)
{
  int v2;
  gameswf::Self *v3;
  void *v5;
  int v6;

  v2 = *((uint32_t *)a2 + 14);
  if ( v2 != 0 )
  {
    v3 = *((gameswf::Self **)a2 + 13);
    if ( *((uint8_t *)v3 + 2) == 0 )
    {
      if ( (*(uint16_t *)v3)-- == 1 )
      {
        v5 = nullptr;
        gameswf::free_internal(v3);
      }
      *((uint32_t *)a2 + 13) = 0;
      *((uint32_t *)a2 + 14) = 0;
      v2 = 0;
    }
  }
  *(float *)&v6 = ((long double (*)(int, void *))*(uint32_t *)(*(uint32_t *)v2 + 140))(v2, v5);
  gameswf::ShapeCharacterDef::display(
    self,
    (int)(uintptr_t)(a2) + 112,
    (uint32_t *)a2 + 20,
    v6,
    (uint32_t *)self + 7,
    (uint32_t *)self + 11);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ShapeCharacterDef::computeBound  (binary VA: 0x10e0320)
// Original: gameswf::ShapeCharacterDef::computeBound
// ----------------------------------------------------------------------------
int gameswf::ShapeCharacterDef::computeBound(gameswf::ShapeCharacterDef::Self *self, const gameswf::array<gameswf::Path::Self> *a2)
{
  int result;
  int v3;
  __m128i v4;
  __m128i v5;
  __m128i v6;
  __m128i v7;
  float *v8;
  float v9; // xmm4_4
  float v10; // xmm5_4
  int v11;
  int v12;
  float v13; // xmm4_4
  float v14; // xmm5_4
  uint64_t v15; // xmm1_8
  __m128 v16;
  int v17;

  result = 1343554297;
  *(uint32_t *)a2 = 1343554297;
  *((uint32_t *)a2 + 2) = 1343554297;
  *((uint32_t *)a2 + 1) = -803929351;
  *((uint32_t *)a2 + 3) = -803929351;
  if ( *((int *)self + 1) <= 0 )
  {
g4_m128_raw(v4) = 0xCDEE6B28;
g4_m128_raw(v6) = 0x4DEE6B28u;
g4_m128_raw(v5) = 0xCDEE6B28;
g4_m128_raw(v7) = 0x4DEE6B28u;
  }
  else
  {
    v3 = 0;
    v4 = _mm_cvtsi32_si128(0xD01502F9);
    v5 = v4;
    v6 = _mm_cvtsi32_si128(0x501502F9u);
    v7 = v6;
    v17 = 0;
    do
    {
      v8 = (float *)(*(uint32_t *)self + v3);
      v9 = v8[4];
      v10 = v8[3];
      *(float *)g4_m128_ptr<int32_t>(v6) = fminf(*(float *)g4_m128_ptr<int32_t>(v6), v9);
      *(float *)g4_m128_ptr<int32_t>(v7) = fminf(*(float *)g4_m128_ptr<int32_t>(v7), v10);
      *(float *)g4_m128_ptr<int32_t>(v5) = fmaxf(*(float *)g4_m128_ptr<int32_t>(v5), v10);
      *(float *)g4_m128_ptr<int32_t>(v4) = fmaxf(*(float *)g4_m128_ptr<int32_t>(v4), v9);
      *((uint32_t *)a2 + 2) =g4_m128_lane<int32_t>(v6, 0);
      *(uint32_t *)a2 =g4_m128_lane<int32_t>(v7, 0);
      *((uint32_t *)a2 + 1) =g4_m128_lane<int32_t>(v5, 0);
      *((uint32_t *)a2 + 3) =g4_m128_lane<int32_t>(v4, 0);
      result = *((uint32_t *)v8 + 6);
      if ( result > 0 )
      {
        v11 = 0;
        do
        {
          v12 = v11++;
          result = *((uint32_t *)v8 + 5) + 16 * v12;
          v13 = *(float *)(result + 12);
          v14 = *(float *)(result + 8);
          *(float *)g4_m128_ptr<int32_t>(v6) = fminf(*(float *)g4_m128_ptr<int32_t>(v6), v13);
          *(float *)g4_m128_ptr<int32_t>(v7) = fminf(*(float *)g4_m128_ptr<int32_t>(v7), v14);
          *(float *)g4_m128_ptr<int32_t>(v5) = fmaxf(*(float *)g4_m128_ptr<int32_t>(v5), v14);
          *(float *)g4_m128_ptr<int32_t>(v4) = fmaxf(*(float *)g4_m128_ptr<int32_t>(v4), v13);
          *((uint32_t *)a2 + 2) =g4_m128_lane<int32_t>(v6, 0);
          *(uint32_t *)a2 =g4_m128_lane<int32_t>(v7, 0);
          *((uint32_t *)a2 + 1) =g4_m128_lane<int32_t>(v5, 0);
          *((uint32_t *)a2 + 3) =g4_m128_lane<int32_t>(v4, 0);
        }
        while ( (int32_t)(*((uint32_t *)v8 + 6)) > v11 );
      }
      ++v17;
      v3 += 40;
    }
    while ( (int32_t)(*((uint32_t *)self + 1)) > v17 );
    *(float *)g4_m128_ptr<int32_t>(v7) = *(float *)g4_m128_ptr<int32_t>(v7) * 0.05f;
    *(float *)g4_m128_ptr<int32_t>(v6) = *(float *)g4_m128_ptr<int32_t>(v6) * 0.05f;
    *(float *)g4_m128_ptr<int32_t>(v5) = *(float *)g4_m128_ptr<int32_t>(v5) * 0.05f;
    *(float *)g4_m128_ptr<int32_t>(v4) = *(float *)g4_m128_ptr<int32_t>(v4) * 0.05f;
  }
  v15 =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(g4_m128_raw(G4_BITCAST<__m128>(v6)),g4_m128_raw(G4_BITCAST<__m128>(v4))), 0);
g4_m128_lane<uint64_t>(v16, 0) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(g4_m128_raw(G4_BITCAST<__m128>(v7)),g4_m128_raw(G4_BITCAST<__m128>(v5))), 0);
g4_m128_lane<uint64_t>(v16, 1) = v15;
  _mm_storel_ps((double *)a2, v16);
  _mm_storeh_ps((double *)a2 + 1, v16);
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ShapeCharacterDef::flushCache  (binary VA: 0x10e0460)
// Original: gameswf::ShapeCharacterDef::flushCache
// ----------------------------------------------------------------------------
int gameswf::ShapeCharacterDef::flushCache(gameswf::ShapeCharacterDef::Self *self)
{
  int result;
  int i;
  int v3;
  gameswf::Self *v4;
  int v5;
  uint32_t *v6;

  result = *((uint32_t *)self + 29);
  if ( result > 0 )
  {
    for ( i = 0; i < result; ++i )
    {
      v3 = *((uint32_t *)self + 28);
      v4 = *(gameswf::Self **)(v3 + 4 * i);
      if ( v4 != nullptr )
      {
        gameswf::MeshSet::Destroy(*(gameswf::MeshSet::Self **)(v3 + 4 * i));
        gameswf::free_internal(v4);
        result = *((uint32_t *)self + 29);
      }
    }
  }
  if ( result < 0 )
  {
    v5 = 4 * result;
    do
    {
      v6 = (uint32_t *)(*((uint32_t *)self + 28) + v5);
      if ( v6 != nullptr )
        *v6 = 0;
      v5 += 4;
      ++result;
    }
    while ( result != 0 );
  }
  *((uint32_t *)self + 29) = 0;
  return result;
}


