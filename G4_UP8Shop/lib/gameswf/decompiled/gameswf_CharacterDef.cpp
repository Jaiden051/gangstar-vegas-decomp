#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_CharacterDef.h"

// ----------------------------------------------------------------------------
// Function: gameswf::CharacterDef::is  (binary VA: 0x10943d0)
// Original: gameswf::CharacterDef::is
// ----------------------------------------------------------------------------
bool gameswf::CharacterDef::is(gameswf::CharacterDef::Self *self, int a2)
{
  return a2 == 14;
}

// ----------------------------------------------------------------------------
// Function: gameswf::CharacterDef::display  (binary VA: 0x10943e0)
// Original: gameswf::CharacterDef::display
// ----------------------------------------------------------------------------
void gameswf::CharacterDef::display()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: gameswf::CharacterDef::pointTestLocal  (binary VA: 0x10943f0)
// Original: gameswf::CharacterDef::pointTestLocal
// ----------------------------------------------------------------------------
int gameswf::CharacterDef::pointTestLocal()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: gameswf::CharacterDef::getBoundInternal  (binary VA: 0x1094400)
// Original: gameswf::CharacterDef::getBoundInternal
// ----------------------------------------------------------------------------
void gameswf::CharacterDef::getBoundInternal()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: gameswf::CharacterDef::csmTextSetting  (binary VA: 0x1094410)
// Original: gameswf::CharacterDef::csmTextSetting
// ----------------------------------------------------------------------------
void gameswf::CharacterDef::csmTextSetting()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: gameswf::CharacterDef::instanciateClass  (binary VA: 0x1094420)
// Original: gameswf::CharacterDef::instanciateClass
// ----------------------------------------------------------------------------
void gameswf::CharacterDef::instanciateClass()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: gameswf::CharacterDef::getMovieDefinition  (binary VA: 0x1094430)
// Original: gameswf::CharacterDef::getMovieDefinition
// ----------------------------------------------------------------------------
int gameswf::CharacterDef::getMovieDefinition()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: gameswf::CharacterDef::createCharacterInstance  (binary VA: 0x109e370)
// Original: gameswf::CharacterDef::createCharacterInstance
// ----------------------------------------------------------------------------
int gameswf::CharacterDef::createCharacterInstance(gameswf::CharacterDef::Self *self, void * g4p_a2, int a3)
{
  gameswf::Character::Self * a2 = reinterpret_cast<gameswf::Character::Self *>(g4p_a2);
  gameswf::Player::Self *v3;
  gameswf::Self *v4;
  int v5;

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
  v5 = opNew(0xE8u);
  gameswf::Character::Construct((gameswf::Character::Self *)v5, v3, a2, a3, 3);
  *(uint32_t *)(v5 + 212) = (uint32_t)(uintptr_t)(self);
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_208E888);
  gameswf::RefCounted::addRef(self);
  (*(void (**)(uint32_t, int))(**(uint32_t **)(v5 + 212) + 20))(*(uint32_t *)(v5 + 212), v5 + 216);
  *(uint8_t *)(v5 + 150) = 0;
  return v5;
}

// ----------------------------------------------------------------------------
// Function: gameswf::CharacterDef::setRegisteredClassConstructor  (binary VA: 0x109f780)
// Original: gameswf::CharacterDef::setRegisteredClassConstructor
// ----------------------------------------------------------------------------
gameswf::Self * gameswf::CharacterDef::setRegisteredClassConstructor(gameswf::CharacterDef::Self *self, const gameswf::ASValue::Self *a2)
{
  gameswf::RefCounted::Self *v2;
  gameswf::Self *result;
  gameswf::Self *v4;
  gameswf::Self *v6;

  v2 = (gameswf::RefCounted::Self *)gameswf::ASValue::toFunction(a2);
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(v2);
  if ( v2 == nullptr )
    return sub_7E5ED0((gameswf::Self **)self + 3, nullptr);
  result = (gameswf::Self *)gameswf::RefCounted::getWeakProxy(v2);
  v4 = *((gameswf::Self **)self + 3);
  if ( result != v4 )
  {
    if ( v4 != nullptr && (*(uint16_t *)v4)-- == 1 )
    {
      v6 = result;
      gameswf::free_internal(v4);
      result = v6;
    }
    *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(result);
    if ( result != nullptr )
      ++*(uint16_t *)result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::CharacterDef::instanciateRegisteredClass  (binary VA: 0x10a1a00)
// Original: gameswf::CharacterDef::instanciateRegisteredClass
// ----------------------------------------------------------------------------
int gameswf::CharacterDef::instanciateRegisteredClass(gameswf::Self **self, void * g4p_a2)
{
  gameswf::Character::Self * a2 = reinterpret_cast<gameswf::Character::Self *>(g4p_a2);
  gameswf::CharacterDef::Self *v2;
  gameswf::RefCounted::Self *v3;
  int v4;
  char v5;
  gameswf::CharacterDef::Self *v6;
  char v7;
  char v8;
  int result;
  gameswf::Self *v10;
  gameswf::Self *WeakProxy;
  gameswf::Self *v12;
  int v14;
  gameswf::ASValue::Self *v15;
  gameswf::Self **v16;
  char *v17;
  int v18;
  int v19;
  union { gameswf::ASValue::Self *v20; gameswf::ASValue::Self *v21; };
  gameswf::RefCounted::Self *v22;
  gameswf::ASValue::Self *v23;
  union {
    alignas(16) uint8_t _g4_raw[12];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; gameswf::RefCounted::Self *_m; } _s1;
  } _g4_u0;
  uint8_t (&v24)[4] = _g4_u0._m0;
  gameswf::RefCounted::Self *&v25 = _g4_u0._s1._m;
  union {
    alignas(8) uint8_t _g4_raw[12];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; gameswf::RefCounted::Self *_m; } _s1;
  } _g4_u1;
  uint8_t (&v26)[4] = _g4_u1._m0;
  gameswf::RefCounted::Self *&v27 = _g4_u1._s1._m;
  alignas(4) uint8_t v28[12];
  union {
    alignas(16) uint8_t _g4_raw[248];
    uint32_t _m0[28];
    struct { uint8_t _p[112]; uint8_t _m[12]; } _s1;
    struct { uint8_t _p[124]; uint8_t _m[12]; } _s2;
    struct { uint8_t _p[136]; uint8_t _m[12]; } _s3;
    struct { uint8_t _p[148]; uint8_t _m[12]; } _s4;
    struct { uint8_t _p[160]; gameswf::RefCounted::Self *_m[4]; } _s5;
    struct { uint8_t _p[176]; gameswf::RefCounted::Self *_m; } _s6;
    struct { uint8_t _p[180]; uint8_t _m[12]; } _s7;
    struct { uint8_t _p[192]; gameswf::Self *_m; } _s8;
    struct { uint8_t _p[196]; int _m; } _s9;
    struct { uint8_t _p[200]; int _m; } _s10;
    struct { uint8_t _p[204]; int _m; } _s11;
    struct { uint8_t _p[208]; gameswf::Self *_m[10]; } _s12;
  } _g4_u2;
  uint32_t (&v29)[28] = _g4_u2._m0;
  uint8_t (&v30)[12] = _g4_u2._s1._m;
  uint8_t (&v31)[12] = _g4_u2._s2._m;
  uint8_t (&v32)[12] = _g4_u2._s3._m;
  uint8_t (&v33)[12] = _g4_u2._s4._m;
  gameswf::RefCounted::Self *(&v34)[4] = _g4_u2._s5._m;
  gameswf::RefCounted::Self *&v35 = _g4_u2._s6._m;
  uint8_t (&v36)[12] = _g4_u2._s7._m;
  gameswf::Self *&v37 = _g4_u2._s8._m;
  int &v38 = _g4_u2._s9._m;
  int &v39 = _g4_u2._s10._m;
  int &v40 = _g4_u2._s11._m;
  gameswf::Self *(&v41)[10] = _g4_u2._s12._m;

  v41[6] = (gameswf::Self *)&self;
  v2 = (gameswf::CharacterDef::Self *)self;
  v3 = (gameswf::RefCounted::Self *)(a2);
  v4 = (int)(uintptr_t)(*(self + 6));
  if ( v4 != 0 && *((uint8_t *)*(self + 5) + 2) == 0 )
  {
    sub_7E5ED0(self + 5, nullptr);
    *((uint32_t *)v2 + 6) = 0;
    v4 = 0;
  }
  if ( *(uint8_t *)(v4 + 232) != 0 )
  {
    v5 = G4_VCALL<int>(v2, 8, 12);
    v6 = v2;
    if ( v5 == 0 )
    {
      v7 = G4_VCALL<int>(v2, 8, 15);
      v6 = nullptr;
      if ( v7 != 0 )
      {
        v6 = *((gameswf::CharacterDef::Self **)v2 + 18);
        if ( v6 != nullptr )
        {
          v20 = *((gameswf::ASValue::Self **)v2 + 18);
          v8 = (*(int (**)(gameswf::ASValue::Self *, int))(*(uint32_t *)v6 + 8))(v20, 12);
          v6 = (gameswf::CharacterDef::Self *)(v20);
          if ( v8 == 0 )
            v6 = nullptr;
        }
      }
    }
    G4_VCALL<void>(v6, 32, v3);
    return 1;
  }
  else
  {
    result = 0;
    v22 = *((gameswf::RefCounted::Self **)v2 + 4);
    if ( v22 != nullptr )
    {
      if ( *(uint8_t *)(*((uint32_t *)v2 + 3) + 2) != 0 )
      {
        gameswf::RefCounted::addRef(v22);
        v10 = *((gameswf::Self **)v2 + 6);
        if ( v10 != nullptr && *(uint8_t *)(*((uint32_t *)v2 + 5) + 2) == 0 )
        {
          sub_7E5ED0((gameswf::Self **)v2 + 5, nullptr);
          *((uint32_t *)v2 + 6) = 0;
          v10 = nullptr;
        }
        memset(v29, 0, 16);
        v30[0] = 0;
        v30[1] = 0;
        v31[0] = 0;
        v31[1] = 0;
        v32[0] = 0;
        v32[1] = 0;
        v33[0] = 0;
        v33[1] = 0;
        memset(v34, 0, sizeof(v34));
        v35 = nullptr;
        v36[0] = 0;
        v36[1] = 0;
        v37 = nullptr;
        v38 = 0;
        v39 = 0;
        v40 = 0;
        v41[0] = nullptr;
        v41[1] = v10;
        if ( v10 != nullptr )
        {
          WeakProxy = (gameswf::Self *)gameswf::RefCounted::getWeakProxy(v10);
          sub_7E5ED0(v41, WeakProxy);
        }
        else
        {
          sub_7E5ED0(v41, nullptr);
        }
        v24[0] = 5;
        v24[1] = 0;
        v25 = v3;
        if ( v3 != nullptr )
          gameswf::RefCounted::addRef(v3);
        v27 = v22;
        v26[0] = 5;
        v26[1] = 0;
        gameswf::RefCounted::addRef(v22);
        gameswf::call_method(
          (gameswf::Self *)v28,
          (const gameswf::ASValue::Self *)v26,
          (gameswf::ASEnvironment::Self *)v29,
          (const gameswf::ASValue::Self *)v24,
          0,
          0,
          "<constructor>");
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v28);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v26);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v24);
        v12 = v41[0];
        if ( v41[0] != nullptr && (*(uint16_t *)v41[0])-- == 1 )
          gameswf::free_internal(v12);
        v14 = v38;
        if ( v38 <= 0 )
        {
          if ( v38 < 0 )
          {
            v19 = 32 * v38;
            do
            {
              v17 = (char *)v37 + v19;
              if ( (gameswf::Self *)((char *)v37 + v19) != nullptr )
              {
                v18 = *((uint32_t *)v17 + 4);
                *v17 = 1;
                v18 |= 0x7FFFFFu;
                v17[1] = 0;
                *((uint32_t *)v17 + 4) = v18;
                v17[20] = 0;
                v17[18] = BYTE2(v18) & 0x7F;
                v17[19] = HIBYTE(v18) | 1;
                v17[21] = 0;
              }
              v19 += 32;
              ++v14;
            }
            while ( v14 != 0 );
          }
        }
        else
        {
          v15 = nullptr;
          v23 = (gameswf::ASValue::Self *)v38;
          do
          {
            while ( 1 )
            {
              v16 = (gameswf::Self **)((char *)v37 + 32 * (uint32_t)(uintptr_t)(v15));
              v21 = v15;
              gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v16 + 5));
              if ( *(uint8_t *)v16 == 0xFF && (*((uint8_t *)v16 + 19) & 1) != 0 )
                break;
              v15 = (gameswf::ASValue::Self *)((char *)v21 + 1);
              if ( (gameswf::ASValue::Self *)((char *)v21 + 1) == v23 )
                goto LABEL_30;
            }
            gameswf::free_internal(v16[3]);
            v15 = (gameswf::ASValue::Self *)((char *)v21 + 1);
          }
          while ( (gameswf::ASValue::Self *)((char *)v21 + 1) != v23 );
        }
LABEL_30:
        v38 = 0;
        if ( v40 == 0 )
        {
          v39 = 0;
          if ( v37 != nullptr )
            gameswf::free_internal(v37);
          v37 = nullptr;
        }
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v36);
        if ( v35 != nullptr )
          gameswf::RefCounted::dropRef(v35);
        gameswf::array_gameswf_ASValue_3ea8a1::Destroy((gameswf::array<gameswf::ASValue::Self> *)v34);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v33);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v32);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v31);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v30);
        gameswf::array_gameswf_ASValue_3ea8a1::Destroy((gameswf::array<gameswf::ASValue::Self> *)v29);
        gameswf::RefCounted::dropRef(v22);
        return 1;
      }
      else
      {
        sub_7E5ED0((gameswf::Self **)v2 + 3, nullptr);
        *((uint32_t *)v2 + 4) = 0;
        return 0;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::CharacterDef::Destroy  (binary VA: 0x10a43f0)
// Original: gameswf::CharacterDef::~CharacterDef
// ----------------------------------------------------------------------------
void gameswf::CharacterDef::Destroy(gameswf::CharacterDef::Self *self)
{
  gameswf::Self *v1;
  bool v2;
  gameswf::Self *v3;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208E728);
  v1 = *((gameswf::Self **)self + 5);
  if ( v1 != nullptr )
  {
    v2 = (*(uint16_t *)v1)-- == 1;
    if ( v2 )
      gameswf::free_internal(v1);
  }
  v3 = *((gameswf::Self **)self + 3);
  if ( v3 != nullptr )
  {
    v2 = (*(uint16_t *)v3)-- == 1;
    if ( v2 )
      gameswf::free_internal(v3);
  }
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208E508);
  gameswf::RefCounted::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::CharacterDef::Destroy_ea10a4570  (binary VA: 0x10a4570)
// Original: gameswf::CharacterDef::~CharacterDef
// ----------------------------------------------------------------------------
void gameswf::CharacterDef::Destroy_ea10a4570(gameswf::CharacterDef::Self *self)
{
  gameswf::Self *v1;
  bool v2;
  gameswf::Self *v3;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208E728);
  v1 = *((gameswf::Self **)self + 5);
  if ( v1 != nullptr )
  {
    v2 = (*(uint16_t *)v1)-- == 1;
    if ( v2 )
      gameswf::free_internal(v1);
  }
  v3 = *((gameswf::Self **)self + 3);
  if ( v3 != nullptr )
  {
    v2 = (*(uint16_t *)v3)-- == 1;
    if ( v2 )
      gameswf::free_internal(v3);
  }
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208E508);
  gameswf::RefCounted::Destroy(self);
  opDelete(self);
}


