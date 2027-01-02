#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_ASEventDispatcher.h"












// recovered bodies (sources/Recovered)
extern "C" void g4r_1168350(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_116a1c0(void);

// ----------------------------------------------------------------------------
// Function: gameswf::ASEventDispatcher::init  (binary VA: 0x1164400)
// Original: gameswf::ASEventDispatcher::init
// ----------------------------------------------------------------------------
void gameswf::ASEventDispatcher::init()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASEventDispatcher::clearRefs  (binary VA: 0x1164ae0)
// Original: gameswf::ASEventDispatcher::clearRefs
// ----------------------------------------------------------------------------
char * gameswf::ASEventDispatcher::clearRefs(gameswf::ASEventDispatcher::Self *self, int a2)
{
  char *result;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  char *v8;
  int v9;
  uint32_t *v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  char *v19;
  int v20;
  char *v21;
  int v22;
  int i;

  gameswf::ASObject::clearRefs(self, a2);
  for ( i = 0; i != 2; ++i )
  {
    result = (char *)self + 4 * i + 32;
    v3 = *((uint32_t *)self + i + 10);
    v21 = (char *)self + 4 * i + 40;
    if ( v3 != 0 )
    {
      result = *(char **)(v3 + 4);
      v20 = 0;
      if ( (int)(uintptr_t)(result) >= 0 && *(uint32_t *)(v3 + 8) == -2 )
      {
        v12 = 52;
        v13 = 1;
        do
        {
          v14 = v13;
          if ( (int)(uintptr_t)(result) < v13 )
            break;
          v15 = *(uint32_t *)(v3 + v12);
          ++v13;
          v12 += 44;
        }
        while ( v15 == -2 );
        v20 = v14;
      }
      if ( (gameswf::ASEventDispatcher::Self *)((char *)self + 4 * i) != (gameswf::ASEventDispatcher::Self *)-40 )
      {
LABEL_11:
        v22 = 44 * v20 + 8;
        result = *(char **)v21;
        while ( result != nullptr )
        {
          v4 = *((uint32_t *)result + 1);
          if ( v20 > v4 )
            break;
          v19 = &result[v22];
          if ( *(int *)&result[v22 + 32] > 0 )
          {
            v6 = 0;
            v7 = 0;
            v8 = &result[v22];
            do
            {
              v10 = (uint32_t *)(*((uint32_t *)v8 + 7) + v6);
              v11 = v10[1];
              if ( v11 != 0 )
              {
                if ( *(uint8_t *)(*v10 + 2) != 0 )
                {
                  if ( a2 > (int32_t)*(uint32_t *)(v11 + 20) )
                  {
                    v10[1] = 0;
                    gameswf::smart_ptr_proxy::set_ref(v10, 0);
                  }
                }
                else
                {
                  gameswf::smart_ptr_proxy::set_ref(v10, 0);
                  v10[1] = 0;
                }
              }
              v9 = v10[3];
              if ( v9 != 0 )
              {
                if ( *(uint8_t *)(v10[2] + 2) != 0 )
                {
                  if ( a2 > (int32_t)*(uint32_t *)(v9 + 20) )
                  {
                    v10[3] = 0;
                    gameswf::smart_ptr_proxy::set_ref(v10 + 2, 0);
                  }
                }
                else
                {
                  gameswf::smart_ptr_proxy::set_ref(v10 + 2, 0);
                  v10[3] = 0;
                }
              }
              v8 = v19;
              ++v7;
              v6 += 24;
            }
            while ( (int32_t)(*((uint32_t *)v19 + 8)) > v7 );
            result = *(char **)v21;
            v4 = *(uint32_t *)(*(uint32_t *)v21 + 4);
            if ( v4 < v20 )
              continue;
          }
          v5 = v20 + 1;
          if ( v20 + 1 <= v4 && *(uint32_t *)&result[44 * v5 + 8] == -2 )
          {
            v16 = v20 + 2;
            v17 = 44 * (v20 + 2) + 8;
            do
            {
              v5 = v16;
              if ( v16 > v4 )
                break;
              v18 = *(uint32_t *)&result[v17];
              ++v16;
              v17 += 44;
            }
            while ( v18 == -2 );
          }
          v20 = v5;
          goto LABEL_11;
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASEventDispatcher::createClass  (binary VA: 0x1165300)
// Original: gameswf::ASEventDispatcher::createClass
// ----------------------------------------------------------------------------
gameswf::Self ** gameswf::ASEventDispatcher::createClass(gameswf::ASEventDispatcher::Self *self)
{
  gameswf::Self **v1;
  alignas(16) uint8_t v3[12];
  alignas(4) uint8_t v4[12];
  alignas(8) uint8_t v5[12];
  alignas(4) uint8_t v6[12];
  alignas(16) uint8_t v7[12];
  alignas(4) uint8_t v8[20];
  alignas(16) uint8_t v9[20];
  alignas(4) uint8_t v10[20];
  alignas(8) uint8_t v11[20];
  alignas(4) uint8_t v12[48];

  sub_776320((gameswf::String::Self *)v8, (gameswf::Self *)"EventDispatcher");
  v3[0] = 0;
  v3[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v3, (int)(uintptr_t)(gameswf::ASEventDispatcher::init));
  v1 = (gameswf::Self **)opNew(0x8Cu);
  gameswf::ASClass::Construct(
    v1,
    self,
    (const gameswf::String::Self *)v8,
    (gameswf::ASObject::Self *(*)(gameswf::Player::Self *))gameswf::ASEventDispatcher::newOp,
    (const gameswf::ASValue::Self *)v3,
    false);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v3);
  sub_59CE50((int)(uintptr_t)(v8));
  v4[0] = 0;
  v4[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v4, (int)(uintptr_t)((int (*)(int))gameswf::ASEventDispatcher::addEventListener));
  sub_776320((gameswf::String::Self *)v9, (gameswf::Self *)"addEventListener");
  gameswf::ASClass::builtinMethod((gameswf::ASClass::Self *)v1, (const gameswf::String::Self *)v9, (const gameswf::ASValue::Self *)v4);
  sub_59CE50((int)(uintptr_t)(v9));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v4);
  v5[0] = 0;
  v5[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v5, (int)(uintptr_t)((int (*)(int))gameswf::ASEventDispatcher::removeEventListener));
  sub_776320((gameswf::String::Self *)v10, (gameswf::Self *)"removeEventListener");
  gameswf::ASClass::builtinMethod((gameswf::ASClass::Self *)v1, (const gameswf::String::Self *)v10, (const gameswf::ASValue::Self *)v5);
  sub_59CE50((int)(uintptr_t)(v10));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v5);
  v6[0] = 0;
  v6[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v6, (int)(uintptr_t)((int (*)(int))gameswf::ASEventDispatcher::hasEventListener));
  sub_776320((gameswf::String::Self *)v11, (gameswf::Self *)"hasEventListener");
  gameswf::ASClass::builtinMethod((gameswf::ASClass::Self *)v1, (const gameswf::String::Self *)v11, (const gameswf::ASValue::Self *)v6);
  sub_59CE50((int)(uintptr_t)(v11));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v6);
  v7[0] = 0;
  v7[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v7, (int)(uintptr_t)((int (*)(int))gameswf::ASEventDispatcher::dispatchEvent));
  sub_776320((gameswf::String::Self *)v12, (gameswf::Self *)"dispatchEvent");
  gameswf::ASClass::builtinMethod((gameswf::ASClass::Self *)v1, (const gameswf::String::Self *)v12, (const gameswf::ASValue::Self *)v7);
  sub_59CE50((int)(uintptr_t)(v12));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v7);
  return v1;
}



// ============================================================================
// Address:   0x1165510 (size: 81 bytes)
// Symbol:    _ZN7gameswf17ASEventDispatcherC2EPNS_6PlayerE
// Demangled: gameswf::ASEventDispatcher::ConstructLegacy(gameswf::Player *)
// ============================================================================
// Alternative name is '_ZN7gameswf17ASEventDispatcherC1EPNS_6PlayerE'
void (**gameswf::ASEventDispatcher::ConstructLegacy(
        gameswf::ASEventDispatcher::Self *self,
        gameswf::Player::Self *a2))(gameswf::ASEventDispatcher::Self * self)
{
  gameswf::ASObject::ConstructLegacy(self, a2);
  *((uint32_t *)self + 10) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2091248);
  *((uint32_t *)self + 11) = 0;
  return (void (**)(gameswf::ASEventDispatcher::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_2091248));
}
// ----------------------------------------------------------------------------
// Function: gameswf::ASEventDispatcher::newOp  (binary VA: 0x1165570)
// Original: gameswf::ASEventDispatcher::newOp
// ----------------------------------------------------------------------------
gameswf::ASEventDispatcher::Self * gameswf::ASEventDispatcher::newOp(gameswf::ASEventDispatcher::Self *self)
{
  gameswf::ASEventDispatcher::Self *v1;

  v1 = (gameswf::ASEventDispatcher::Self *)opNew(0x30u);
  gameswf::ASEventDispatcher::ConstructLegacy(v1, self);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASEventDispatcher::hasCaptureEventListener  (binary VA: 0x1165930)
// Original: gameswf::ASEventDispatcher::hasCaptureEventListener
// ----------------------------------------------------------------------------
bool gameswf::ASEventDispatcher::hasCaptureEventListener(gameswf::ASEventDispatcher::Self *self, const gameswf::String::Self *a2)
{
  int index;
  bool result;
  int v4;

  index = gameswf::hash_gameswf_String_gameswf_a_5510e3::find_index(
            (gameswf::ASEventDispatcher::Self *)((char *)self + 40),
            a2);
  result = false;
  if ( index >= 0 && self != (gameswf::ASEventDispatcher::Self *)-40 )
  {
    v4 = *((uint32_t *)self + 10);
    if ( v4 != 0 && index <= (int32_t)*(uint32_t *)(v4 + 4) )
      return (int32_t)*(uint32_t *)(v4 + 44 * index + 40) > 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASEventDispatcher::dispatchCaptureEvent  (binary VA: 0x11659a0)
// Original: gameswf::ASEventDispatcher::dispatchCaptureEvent
// ----------------------------------------------------------------------------
int gameswf::ASEventDispatcher::dispatchCaptureEvent(gameswf::ASEventDispatcher::Self *self, gameswf::ASEvent::Self *a2)
{
  int WeakProxy;
  gameswf::ASEventDispatcher::Self *v3;
  int v4;
  int v5;
  gameswf::ASEventDispatcher::Self **v6;
  gameswf::ASEventDispatcher::Self *v7;
  int v8;
  gameswf::ASEvent::Self *v9;
  int v10;
  char v11;
  int v12;
  int v13;
  int v14;
  gameswf::ASEvent::Self *v16;
  int v17;
  alignas(4) uint8_t v18[140];

  *((uint32_t *)a2 + 16) = 0;
  *((uint32_t *)a2 + 18) = (uint32_t)(uintptr_t)(self);
  if ( self != nullptr )
  {
    WeakProxy = gameswf::RefCounted::getWeakProxy(self);
    gameswf::smart_ptr_proxy::set_ref((char *)a2 + 68, WeakProxy);
  }
  else
  {
    gameswf::smart_ptr_proxy::set_ref((char *)a2 + 68, 0);
  }
  v3 = self;
  v17 = 0;
  if ( self == nullptr )
    goto LABEL_30;
  if ( G4_VCALL<uint8_t>(self, 8, 1) != 0 )
  {
    if ( gameswf::ASEventDispatcher::hasCaptureEventListener(self, (gameswf::ASEvent::Self *)((char *)a2 + 40)) )
    {
      v4 = 0;
      v5 = 1;
LABEL_7:
      v6 = (gameswf::ASEventDispatcher::Self **)&v18[4 * v4];
      if ( v6 != nullptr )
        *v6 = v3;
      v17 = v5;
    }
    while ( 1 )
    {
      v7 = *((gameswf::ASEventDispatcher::Self **)v3 + 14);
      if ( v7 == nullptr )
        break;
      if ( *(uint8_t *)(*((uint32_t *)v3 + 13) + 2) == 0 )
      {
        gameswf::smart_ptr_proxy::set_ref((char *)v3 + 52, 0);
        *((uint32_t *)v3 + 14) = 0;
        break;
      }
      v3 = *((gameswf::ASEventDispatcher::Self **)v3 + 14);
      if ( gameswf::ASEventDispatcher::hasCaptureEventListener(v7, (gameswf::ASEvent::Self *)((char *)a2 + 40)) )
      {
        v4 = v17;
        v5 = v17 + 1;
        goto LABEL_7;
      }
    }
  }
  v8 = v17 - 1;
  if ( v17 - 1 >= 0 )
  {
    v9 = a2;
    v10 = 4 * v8;
    v11 = *((uint8_t *)a2 + 60);
    do
    {
      while ( v11 == 0 || *((uint8_t *)v9 + 61) != 0 )
      {
        --v8;
        v10 -= 4;
        if ( v8 == -1 )
          goto LABEL_21;
      }
      --v8;
      v12 = *(uint32_t *)&v18[v10];
      v10 -= 4;
      v16 = v9;
      G4_VCALL<void>(v12, 104, v9);
      v9 = v16;
      v11 = *((uint8_t *)v16 + 60);
    }
    while ( v8 != -1 );
  }
  else
  {
LABEL_30:
    v11 = *((uint8_t *)a2 + 60);
  }
LABEL_21:
  if ( v11 != 0 )
  {
    *((uint32_t *)a2 + 16) = 1;
    G4_VCALL<void>(self, 104, a2);
  }
  v13 = v17;
  if ( v17 < 0 )
  {
    v14 = 4 * v17;
    do
    {
      if ( &v18[v14] != nullptr )
        *(uint32_t *)&v18[v14] = 0;
      v14 += 4;
      ++v13;
    }
    while ( v13 != 0 );
  }
  return 1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASEventDispatcher::dispatchEvent  (binary VA: 0x1165c90)
// Original: gameswf::ASEventDispatcher::dispatchEvent
// ----------------------------------------------------------------------------
int gameswf::ASEventDispatcher::dispatchEvent(int a1)
{
  gameswf::ASEventDispatcher::Self *v1;
  int v2;
  gameswf::ASEvent::Self *v4;

  v1 = *(gameswf::ASEventDispatcher::Self **)(a1 + 4);
  if ( v1 != nullptr && (*(uint8_t (**)(uint32_t, int))(*(uint32_t *)v1 + 8))(*(uint32_t *)(a1 + 4), 57) == 0 )
    v1 = nullptr;
  v2 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v2 != 5 )
    return gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)a1, 0);
  v4 = *(gameswf::ASEvent::Self **)(v2 + 4);
  if ( v4 == nullptr || G4_VCALL<uint8_t>(v4, 8, 51) == 0 )
    return gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)a1, 0);
  if ( *((uint8_t *)v4 + 60) != 0 )
    gameswf::ASEventDispatcher::dispatchCaptureEvent(v1, v4);
  else
    G4_VCALL<void>(v1, 104, v4);
  return gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)a1, 1);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASEventDispatcher::hasEventListener  (binary VA: 0x1165d70)
// Original: gameswf::ASEventDispatcher::hasEventListener
// ----------------------------------------------------------------------------
bool gameswf::ASEventDispatcher::hasEventListener(gameswf::ASEventDispatcher::Self *self, const gameswf::String::Self *a2)
{
  int index;
  bool result;
  int v4;

  index = gameswf::hash_gameswf_String_gameswf_a_5510e3::find_index(
            (gameswf::ASEventDispatcher::Self *)((char *)self + 44),
            a2);
  result = false;
  if ( index >= 0 && self != (gameswf::ASEventDispatcher::Self *)-44 )
  {
    v4 = *((uint32_t *)self + 11);
    if ( v4 != 0 && index <= (int32_t)*(uint32_t *)(v4 + 4) )
      return (int32_t)*(uint32_t *)(v4 + 44 * index + 40) > 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASEventDispatcher::hasEventListener  (binary VA: 0x1165de0)
// Original: gameswf::ASEventDispatcher::hasEventListener
// ----------------------------------------------------------------------------
int gameswf::ASEventDispatcher::hasEventListener(int a1)
{
  int v1;
  int index;
  int v3;
  int v5;
  char *v6;
  union {
    alignas(4) uint8_t _g4_raw[20];
    uint8_t _m0[16];
    struct { uint8_t _p[16]; int16_t _m; } _s1;
    struct { uint8_t _p[18]; char _m; } _s2;
    struct { uint8_t _p[19]; char _m; } _s3;
  } _g4_u0;
  uint8_t (&v7)[16] = _g4_u0._m0;
  int16_t &v8 = _g4_u0._s1._m;
  char &v9 = _g4_u0._s2._m;
  char &v10 = _g4_u0._s3._m;

  v1 = *(uint32_t *)(a1 + 4);
  if ( v1 != 0 && (*(uint8_t (**)(uint32_t, int))(*(uint32_t *)v1 + 8))(*(uint32_t *)(a1 + 4), 57) == 0 )
    v1 = 0;
  if ( *(int *)(a1 + 16) > 0 )
  {
    v5 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
    if ( *(uint8_t *)v5 == 3 || *(uint8_t *)v5 == 4 )
    {
      v6 = *(char **)(v5 + 4);
    }
    else
    {
      v6 = (char *)(&byte_20D6378);
      if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
        v6 = sub_1164450();
    }
    sub_7763C0((gameswf::String::Self *)v7, v6);
  }
  else
  {
    v7[0] = 1;
    v7[1] = 0;
    v8 = -1;
    v9 = 127;
    v10 |= 1u;
  }
  index = gameswf::hash_gameswf_String_gameswf_a_5510e3::find_index(
            (gameswf::hash<gameswf::String::Self, gameswf::array<gameswf::ASEventDispatcher::Entry>, gameswf::string_hash_functor<gameswf::String::Self>> *)(v1 + 44),
            (const gameswf::String::Self *)v7);
  if ( index < 0 || v1 == -44 || (v3 = *(uint32_t *)(v1 + 44)) == 0 || index > (int32_t)*(uint32_t *)(v3 + 4) )
    gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)a1, 0);
  else
    gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)a1, (int32_t)*(uint32_t *)(v3 + 44 * index + 40) > 0);
  return sub_59CE50((int)(uintptr_t)(v7));
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASEventDispatcher::dispatchEvent  (binary VA: 0x1165f60)
// Original: gameswf::ASEventDispatcher::dispatchEvent
// ----------------------------------------------------------------------------
gameswf::Self * gameswf::ASEventDispatcher::dispatchEvent(gameswf::Self **self, gameswf::ASEvent::Self *a2)
{
  char *v2;
  gameswf::hash<gameswf::String::Self, gameswf::array<gameswf::ASEventDispatcher::Entry>, gameswf::string_hash_functor<gameswf::String::Self>> *v3;
  gameswf::Self *result;
  gameswf::Self *v5;
  int v6;
  gameswf::Self *v7;
  int v8;
  int v9;
  int v10;
  char *v11;
  int v12;
  int v13;
  uint32_t *v14;
  gameswf::RefCounted::Self *v15;
  gameswf::Self *v16;
  int v17;
  int v18;
  int v19;
  int v20;
  gameswf::Self *v21;
  char *v22;
  int v23;
  int v24;
  char *v25;
  gameswf::RefCounted::Self *v26;
  int v27;
  int v28;
  char *v29;
  int v30;
  int v31;
  int i;
  int v33;
  int v34;
  int j;
  int WeakProxy;
  int v37;
  int v38;
  char *v39;
  int v40;
  char *v41;
  char *v42;
  int v43;
  void (*v44)(int, uint32_t *);
  int v45;
  int v46;
  int v47;
  int v48;
  int v49;
  int v50;
  char *v51;
  int v52;
  int v53;
  int v54;
  int v55;
  int v56;
  int v57;
  alignas(4) uint8_t v58[16];
  struct alignas(4) LocalASVal {
    char type;
    char flags;
    uint16_t pad;
    gameswf::RefCounted::Self *obj;
    uint32_t pad2;
  };
  struct alignas(4) LocalASEnv {
    gameswf::Self *stack_data;
    int stack_size;
    int stack_cap;
    int stack_static;
    uint32_t inline_stack[24];
    uint8_t r0[12];
    uint8_t r1[12];
    uint8_t r2[12];
    uint8_t r3[12];
    gameswf::Self *regs_data;
    int regs_size;
    int regs_cap;
    int regs_static;
    gameswf::RefCounted::Self *target;
    uint8_t exc[12];
    gameswf::Self *locals_data;
    int locals_size;
    int locals_cap;
    int locals_static;
    gameswf::Self *player_ref[2];
  };
  struct alignas(4) LocalEntryStackArray {
    gameswf::Self *data;
    int size;
    int cap;
    int is_static;
    uint32_t storage[192];
  };
  LocalASVal v59_val;
  uint32_t v62[8];
  LocalASEnv env;
  LocalEntryStackArray entries;

  v2 = (char *)a2 + 68;
  if ( *((uint32_t *)a2 + 18) != 0 )
  {
    if ( *(uint8_t *)(*((uint32_t *)a2 + 17) + 2) != 0 )
      goto LABEL_3;
    v2 = (char *)a2 + 68;
    gameswf::smart_ptr_proxy::set_ref((char *)a2 + 68, 0);
    *((uint32_t *)a2 + 18) = 0;
  }
  *((uint32_t *)a2 + 18) = (uint32_t)(uintptr_t)(self);
  if ( self != nullptr )
  {
    WeakProxy = gameswf::RefCounted::getWeakProxy((gameswf::RefCounted::Self *)self);
    gameswf::smart_ptr_proxy::set_ref(v2, WeakProxy);
  }
  else
  {
    gameswf::smart_ptr_proxy::set_ref(v2, 0);
  }
LABEL_3:
  v3 = (gameswf::hash<gameswf::String::Self, gameswf::array<gameswf::ASEventDispatcher::Entry>, gameswf::string_hash_functor<gameswf::String::Self>> *)(self + 10);
  if ( *((uint32_t *)a2 + 16) != 0 )
    v3 = (gameswf::hash<gameswf::String::Self, gameswf::array<gameswf::ASEventDispatcher::Entry>, gameswf::string_hash_functor<gameswf::String::Self>> *)(self + 11);
  result = (gameswf::Self *)gameswf::hash_gameswf_String_gameswf_a_5510e3::find_index(
                        v3,
                        (gameswf::ASEvent::Self *)((char *)a2 + 40));
  v5 = result;
  if ( (int)(uintptr_t)(result) >= 0 && v3 != nullptr )
  {
    result = *(gameswf::Self **)v3;
    if ( *(uint32_t *)v3 != 0 && (int)(uintptr_t)(v5) <= (int32_t)(*((uint32_t *)result + 1)) )
    {
      *((uint32_t *)a2 + 20) = (uint32_t)(uintptr_t)(self);
      if ( self != nullptr )
      {
        v6 = gameswf::RefCounted::getWeakProxy((gameswf::RefCounted::Self *)self);
        v51 = (char *)a2 + 76;
        gameswf::smart_ptr_proxy::set_ref((char *)a2 + 76, v6);
      }
      else
      {
        v51 = (char *)a2 + 76;
        gameswf::smart_ptr_proxy::set_ref((char *)a2 + 76, 0);
      }
      v7 = *(gameswf::Self **)v3;
      entries.data = nullptr;
      entries.size = 0;
      entries.cap = 0;
      entries.is_static = 0;
      v8 = 44 * (uint32_t)(uintptr_t)(v5) + 8;
      if ( *(uint32_t *)((char *)v7 + v8 + 32) <= 0x20u )
      {
        entries.cap = 32;
        entries.data = (gameswf::Self *)entries.storage;
        entries.is_static = 1;
      }
      v54 = *(uint32_t *)v3 + v8;
      gameswf::array_gameswf_ASEventDispatche_897fc7::resize(
        (gameswf::array<gameswf::ASEventDispatcher::Entry> *)&entries,
        *(uint32_t *)(v54 + 32));
      if ( entries.size <= 0 )
        goto LABEL_62;
      v9 = 0;
      v10 = 0;
      do
      {
        v11 = (char *)entries.data + v9;
        v12 = *(uint32_t *)(v54 + 28) + v9;
        v50 = v9;
        v46 = v10;
        gameswf::smart_ptr_proxy::set_ref((char *)entries.data + v9, *(uint32_t *)v12);
        *((uint32_t *)v11 + 1) = *(uint32_t *)(v12 + 4);
        gameswf::smart_ptr_proxy::set_ref(v11 + 8, *(uint32_t *)(v12 + 8));
        *((uint32_t *)v11 + 3) = *(uint32_t *)(v12 + 12);
        *((uint32_t *)v11 + 4) = *(uint32_t *)(v12 + 16);
        v11[20] = *(uint8_t *)(v12 + 20);
        v10 = v46 + 1;
        v13 = entries.size;
        v9 = v50 + 24;
      }
      while ( v46 + 1 < entries.size );
      if ( entries.size <= 0 || (v52 = 0, v53 = 0, *((uint8_t *)a2 + 61) != 0) )
      {
LABEL_62:
        *((uint32_t *)a2 + 20) = 0;
        gameswf::smart_ptr_proxy::set_ref(v51, 0);
        result = (gameswf::Self *)gameswf::array_gameswf_ASEventDispatche_897fc7::resize(
                              (gameswf::array<gameswf::ASEventDispatcher::Entry> *)&entries,
                              0);
        if ( entries.is_static == 0 )
        {
          result = entries.data;
          entries.cap = 0;
          if ( entries.data != nullptr )
            return (gameswf::Self *)gameswf::free_internal(entries.data);
        }
        return result;
      }
      while ( 1 )
      {
        v14 = (uint32_t *)((char *)entries.data + v52);
        v15 = *(gameswf::RefCounted::Self **)((char *)entries.data + v52 + 12);
        if ( *((uint8_t *)entries.data + v52 + 20) == 0 )
          break;
        if ( v15 != nullptr )
        {
          if ( *(uint8_t *)(v14[2] + 2) != 0 )
          {
            v58[0] = 0;
            v58[1] = 0;
LABEL_22:
            v59_val.type = 5;
            v59_val.flags = 0;
            v59_val.obj = v15;
            gameswf::RefCounted::addRef(v15);
            goto LABEL_23;
          }
          gameswf::smart_ptr_proxy::set_ref(v14 + 2, 0);
          v14[3] = 0;
          v13 = entries.size;
        }
LABEL_60:
        if ( ++v53 < v13 )
        {
          v52 += 24;
          if ( *((uint8_t *)a2 + 61) == 0 )
            continue;
        }
        goto LABEL_62;
      }
      v58[0] = 0;
      v58[1] = 0;
      if ( v15 != nullptr )
      {
        if ( *(uint8_t *)(v14[2] + 2) != 0 )
          goto LABEL_22;
        gameswf::smart_ptr_proxy::set_ref(v14 + 2, 0);
        v14[3] = 0;
      }
      v59_val.type = 5;
      v59_val.flags = 0;
      v59_val.obj = nullptr;
LABEL_23:
      env.stack_size = 0;
      env.stack_data = (gameswf::Self *)env.inline_stack;
      env.stack_cap = 8;
      env.stack_static = 1;
      env.r0[0] = 0;
      env.r0[1] = 0;
      v16 = *(self + 4);
      env.r1[0] = 0;
      env.r1[1] = 0;
      env.r2[0] = 0;
      env.r2[1] = 0;
      env.r3[0] = 0;
      env.r3[1] = 0;
      env.regs_data = nullptr;
      env.regs_size = 0;
      env.regs_cap = 0;
      env.regs_static = 0;
      env.target = nullptr;
      env.exc[0] = 0;
      env.exc[1] = 0;
      env.locals_data = nullptr;
      env.locals_size = 0;
      env.locals_cap = 0;
      env.locals_static = 0;
      env.player_ref[0] = nullptr;
      env.player_ref[1] = v16;
      if ( v16 != nullptr )
      {
        v17 = gameswf::RefCounted::getWeakProxy(v16);
        gameswf::smart_ptr_proxy::set_ref(env.player_ref, v17);
      }
      else
      {
        gameswf::smart_ptr_proxy::set_ref(env.player_ref, 0);
      }
      v18 = env.stack_size;
      v19 = env.stack_cap;
      v20 = env.stack_size + 1;
      if ( env.stack_size + 1 <= env.stack_cap || env.stack_static != 0 )
      {
        v21 = env.stack_data;
      }
      else
      {
        v37 = v20 + (v20 >> 1);
        env.stack_cap = v37;
        if ( v37 != 0 )
        {
          if ( env.stack_data != nullptr )
            v21 = (gameswf::Self *)gameswf::realloc_internal(env.stack_data, 12 * v37, 12 * v19);
          else
            v21 = (gameswf::Self *)gameswf::malloc_internal(12 * v37);
          env.stack_data = v21;
          v18 = env.stack_size;
        }
        else
        {
          if ( env.stack_data != nullptr )
          {
            gameswf::free_internal(env.stack_data);
            v18 = env.stack_size;
          }
          env.stack_data = nullptr;
          v21 = nullptr;
        }
      }
      v22 = (char *)v21 + 12 * v18;
      if ( v22 != nullptr )
      {
        *v22 = 5;
        v22[1] = 0;
        *((uint32_t *)v22 + 1) = (uint32_t)(uintptr_t)(a2);
        gameswf::RefCounted::addRef(a2);
      }
      env.stack_size = v20;
      v23 = v14[1];
      v24 = v20;
      if ( v23 != 0 && *(uint8_t *)(*v14 + 2) == 0 )
      {
        gameswf::smart_ptr_proxy::set_ref(v14, 0);
        v14[1] = 0;
        v23 = 0;
        v24 = env.stack_size;
      }
      v44 = *(void (**)(int, uint32_t *))(*(uint32_t *)v23 + 104);
      if ( *((uint8_t *)a2 + 40) == 0xFF )
        v25 = *((char **)a2 + 13);
      else
        v25 = (char *)a2 + 41;
      v62[5] = v24 - 1;
      v26 = nullptr;
      if ( v59_val.type == 5 )
        v26 = v59_val.obj;
      v62[0] = (uint32_t)(uintptr_t)(v58);
      v62[6] = (uint32_t)(uintptr_t)(v25);
      v62[1] = (uint32_t)(uintptr_t)(v26);
      v62[2] = (uint32_t)(uintptr_t)(&v59_val);
      v62[3] = (uint32_t)(uintptr_t)(&env);
      v62[4] = 1;
      v44(v23, v62);
      sub_7E5E90(env.player_ref);
      v27 = env.locals_size;
      if ( env.locals_size <= 0 )
      {
        if ( env.locals_size < 0 )
        {
          v45 = 32 * env.locals_size;
          do
          {
            v42 = (char *)env.locals_data + v45;
            if ( (gameswf::Self *)((char *)env.locals_data + v45) != nullptr )
            {
              v43 = *((uint32_t *)v42 + 4);
              *v42 = 1;
              v43 |= 0x7FFFFFu;
              v42[1] = 0;
              *((uint32_t *)v42 + 4) = v43;
              v42[20] = 0;
              v42[18] = BYTE2(v43) & 0x7F;
              v42[19] = HIBYTE(v43) | 1;
              v42[21] = 0;
            }
            v45 += 32;
            ++v27;
          }
          while ( v27 != 0 );
        }
      }
      else
      {
        v28 = 0;
        v55 = env.locals_size;
        do
        {
          v29 = (char *)env.locals_data + 32 * v28;
          v47 = v28;
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v29 + 20));
          sub_59CE50((int)(uintptr_t)(v29));
          v28 = v47 + 1;
        }
        while ( v47 + 1 != v55 );
      }
      env.locals_size = 0;
      if ( env.locals_static == 0 )
      {
        env.locals_cap = 0;
        if ( env.locals_data != nullptr )
          gameswf::free_internal(env.locals_data);
        env.locals_data = nullptr;
      }
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)env.exc);
      if ( env.target != nullptr )
        gameswf::RefCounted::dropRef(env.target);
      v30 = env.regs_size;
      if ( env.regs_size <= 0 )
      {
        if ( env.regs_size < 0 )
        {
          v40 = 12 * env.regs_size;
          do
          {
            v41 = (char *)env.regs_data + v40;
            if ( (gameswf::Self *)((char *)env.regs_data + v40) != nullptr )
            {
              *v41 = 0;
              v41[1] = 0;
            }
            v40 += 12;
            ++v30;
          }
          while ( v30 != 0 );
        }
      }
      else
      {
        v56 = env.regs_size;
        v31 = 0;
        for ( i = 0; i != v56; ++i )
        {
          v48 = v31;
          gameswf::ASValue::dropRefs((gameswf::Self *)((char *)env.regs_data + v31));
          v31 = v48 + 12;
        }
      }
      env.regs_size = 0;
      if ( env.regs_static == 0 )
      {
        env.regs_cap = 0;
        if ( env.regs_data != nullptr )
          gameswf::free_internal(env.regs_data);
        env.regs_data = nullptr;
      }
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)env.r3);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)env.r2);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)env.r1);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)env.r0);
      v33 = env.stack_size;
      if ( env.stack_size <= 0 )
      {
        if ( env.stack_size < 0 )
        {
          v38 = 12 * env.stack_size;
          do
          {
            v39 = (char *)env.stack_data + v38;
            if ( (gameswf::Self *)((char *)env.stack_data + v38) != nullptr )
            {
              *v39 = 0;
              v39[1] = 0;
            }
            v38 += 12;
            ++v33;
          }
          while ( v33 != 0 );
        }
      }
      else
      {
        v57 = env.stack_size;
        v34 = 0;
        for ( j = 0; j != v57; ++j )
        {
          v49 = v34;
          gameswf::ASValue::dropRefs((gameswf::Self *)((char *)env.stack_data + v34));
          v34 = v49 + 12;
        }
      }
      env.stack_size = 0;
      if ( env.stack_static == 0 )
      {
        env.stack_cap = 0;
        if ( env.stack_data != nullptr )
          gameswf::free_internal(env.stack_data);
        env.stack_data = nullptr;
      }
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v59_val);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v58);
      v13 = entries.size;
      goto LABEL_60;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASEventDispatcher::thisAlive  (binary VA: 0x11668c0)
// Original: gameswf::ASEventDispatcher::thisAlive
// ----------------------------------------------------------------------------
char * gameswf::ASEventDispatcher::thisAlive(gameswf::ASEventDispatcher::Self *self)
{
  char *result;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  char *v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  gameswf::Self **v21;
  int v22;
  gameswf::array<gameswf::ASEventDispatcher::Entry> *v23;
  int v24;
  char *v25;
  int v26;
  int v27;

  result = *((char **)self + 4);
  if ( (int32_t)(*((uint32_t *)result + 25)) > (int32_t)(*((uint32_t *)self + 5)) )
  {
    gameswf::ASObject::thisAlive(self);
    v27 = 0;
    while ( 1 )
    {
      result = (char *)self + 4 * v27 + 32;
      v25 = (char *)self + 4 * v27 + 40;
      v2 = *(uint32_t *)v25;
      if ( *(uint32_t *)v25 != 0 )
      {
        v3 = *(uint32_t *)(v2 + 4);
        v24 = 0;
        if ( v3 >= 0 && *(uint32_t *)(v2 + 8) == -2 )
        {
          v4 = 52;
          v5 = 1;
          do
          {
            v6 = v5;
            if ( v5 > v3 )
              break;
            v7 = *(uint32_t *)(v2 + v4);
            ++v5;
            v4 += 44;
          }
          while ( v7 == -2 );
          v24 = v6;
        }
        result = (char *)self + 4 * v27 + 40;
        if ( (gameswf::ASEventDispatcher::Self *)((char *)self + 4 * v27) != (gameswf::ASEventDispatcher::Self *)-40 )
          break;
      }
LABEL_5:
      if ( ++v27 == 2 )
        return result;
    }
LABEL_17:
    result = *(char **)v25;
    v26 = 44 * v24 + 8;
LABEL_18:
    if ( result == nullptr )
      goto LABEL_5;
    v8 = *((uint32_t *)result + 1);
    if ( v8 < v24 )
      goto LABEL_5;
    v10 = &result[v26];
    v11 = *(uint32_t *)&result[v26 + 32] - 1;
    v23 = (gameswf::array<gameswf::ASEventDispatcher::Entry> *)&result[v26 + 28];
    if ( v11 < 0 )
      goto LABEL_14;
    v12 = 24 * v11;
    while ( 1 )
    {
      v13 = *((uint32_t *)v10 + 7) + v12;
      if ( *(uint8_t *)(v13 + 20) == 0 )
      {
        v14 = *(uint32_t *)(v13 + 4);
        if ( v14 != 0 )
        {
          v19 = *((uint32_t *)v10 + 7) + v12;
          if ( *(uint8_t *)(*(uint32_t *)v13 + 2) != 0 )
          {
            G4_VCALL<void>(v14, 76);
            v13 = v19;
          }
          else
          {
            gameswf::smart_ptr_proxy::set_ref(*((uint32_t *)v10 + 7) + v12, 0);
            v13 = v19;
            *(uint32_t *)(v19 + 4) = 0;
          }
        }
        v15 = *(uint32_t *)(v13 + 12);
        if ( v15 != 0 )
        {
          if ( *(uint8_t *)(*(uint32_t *)(v13 + 8) + 2) != 0 )
          {
            G4_VCALL<void>(v15, 76);
          }
          else
          {
            v22 = v13;
            gameswf::smart_ptr_proxy::set_ref(v13 + 8, 0);
            *(uint32_t *)(v22 + 12) = 0;
          }
        }
        goto LABEL_24;
      }
      if ( *(uint32_t *)(v13 + 12) == 0 )
        goto LABEL_33;
      if ( *(uint8_t *)(*(uint32_t *)(v13 + 8) + 2) == 0 )
        break;
LABEL_24:
      --v11;
      v12 -= 24;
      if ( v11 == -1 )
      {
        result = *(char **)v25;
        v8 = *(uint32_t *)(*(uint32_t *)v25 + 4);
        if ( v8 >= v24 )
        {
LABEL_14:
          v9 = v24 + 1;
          if ( v24 + 1 <= v8 && *(uint32_t *)&result[44 * v9 + 8] == -2 )
          {
            v16 = v24 + 2;
            v17 = 44 * (v24 + 2) + 8;
            do
            {
              v9 = v16;
              if ( v16 > v8 )
                break;
              v18 = *(uint32_t *)&result[v17];
              ++v16;
              v17 += 44;
            }
            while ( v18 == -2 );
          }
          v24 = v9;
          goto LABEL_17;
        }
        goto LABEL_18;
      }
    }
    v20 = *((uint32_t *)v10 + 7) + v12;
    gameswf::smart_ptr_proxy::set_ref(v13 + 8, 0);
    *(uint32_t *)(v20 + 12) = 0;
LABEL_33:
    if ( *((uint32_t *)v23 + 1) == 1 )
    {
      gameswf::array_gameswf_ASEventDispatche_897fc7::resize(v23, 0);
    }
    else
    {
      v21 = (gameswf::Self **)(v12 + *(uint32_t *)v23);
      sub_7E5E90(v21 + 2);
      sub_7E5E90(v21);
      memmove(
        (void *)(v12 + *(uint32_t *)v23),
        (const void *)(*(uint32_t *)v23 + v12 + 24),
        24 * (*((uint32_t *)v23 + 1) + ~v11));
      --*((uint32_t *)v23 + 1);
    }
    goto LABEL_24;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASEventDispatcher::removeEventListener  (binary VA: 0x1168350)
// Original: gameswf::ASEventDispatcher::removeEventListener
// ----------------------------------------------------------------------------
gameswf::Self * gameswf::ASEventDispatcher::removeEventListener(gameswf::ASEventDispatcher::Self *self, const gameswf::String::Self *a2, gameswf::ASFunction::Self *a3, bool a4)
{
  return (gameswf::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1168350)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASEventDispatcher::removeEventListener  (binary VA: 0x11687b0)
// Original: gameswf::ASEventDispatcher::removeEventListener
// ----------------------------------------------------------------------------
int gameswf::ASEventDispatcher::removeEventListener(int a1)
{
  gameswf::ASEventDispatcher::Self *v1;
  gameswf::ASFunction::Self *v2;
  char v3;
  int v5;
  char *v6;
  gameswf::ASFunction::Self *v7;
  union {
    alignas(4) uint8_t _g4_raw[20];
    uint8_t _m0[16];
    struct { uint8_t _p[16]; int16_t _m; } _s1;
    struct { uint8_t _p[18]; char _m; } _s2;
    struct { uint8_t _p[19]; char _m; } _s3;
  } _g4_u0;
  uint8_t (&v8)[16] = _g4_u0._m0;
  int16_t &v9 = _g4_u0._s1._m;
  char &v10 = _g4_u0._s2._m;
  char &v11 = _g4_u0._s3._m;

  v1 = *(gameswf::ASEventDispatcher::Self **)(a1 + 4);
  if ( v1 != nullptr && (*(uint8_t (**)(uint32_t, int))(*(uint32_t *)v1 + 8))(*(uint32_t *)(a1 + 4), 57) == 0 )
    v1 = nullptr;
  if ( *(int *)(a1 + 16) > 0 )
  {
    v5 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
    if ( *(uint8_t *)v5 == 3 || *(uint8_t *)v5 == 4 )
    {
      v6 = *(char **)(v5 + 4);
    }
    else
    {
      v6 = (char *)(&byte_20D6378);
      if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
        v6 = sub_1164450();
    }
    sub_7763C0((gameswf::String::Self *)v8, v6);
    if ( *(int *)(a1 + 16) <= 1 )
    {
      v3 = 0;
      v2 = nullptr;
    }
    else
    {
      v2 = (gameswf::ASFunction::Self *)gameswf::ASValue::toFunction((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12)
                                                                                  + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
      if ( *(int *)(a1 + 16) <= 2 )
      {
        v3 = 0;
      }
      else
      {
        v7 = v2;
        v3 = gameswf::ASValue::toBool((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 6)));
        v2 = v7;
      }
    }
  }
  else
  {
    v8[0] = 1;
    v8[1] = 0;
    v9 = -1;
    v10 = 127;
    v11 |= 1u;
    v2 = nullptr;
    v3 = 0;
  }
  gameswf::ASEventDispatcher::removeEventListener(v1, (const gameswf::String::Self *)v8, v2, v3);
  return sub_59CE50((int)(uintptr_t)(v8));
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASEventDispatcher::addEventListener  (binary VA: 0x116a1c0)
// Original: gameswf::ASEventDispatcher::addEventListener
// ----------------------------------------------------------------------------
gameswf::Self * gameswf::ASEventDispatcher::addEventListener(gameswf::ASEventDispatcher::Self *self, const gameswf::String::Self *a2, gameswf::ASFunction::Self *a3, bool a4, int a5, bool a6)
{
  return (gameswf::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_116a1c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASEventDispatcher::addEventListener  (binary VA: 0x116a780)
// Original: gameswf::ASEventDispatcher::addEventListener
// ----------------------------------------------------------------------------
int gameswf::ASEventDispatcher::addEventListener(int a1)
{
  gameswf::ASEventDispatcher::Self *v1;
  bool v2; // si
  gameswf::Self **v3;
  int v5;
  char *v6;
  char v7;
  gameswf::Self **v8;
  gameswf::Self **v9;
  gameswf::ASFunction::Self *v10;
  int v11;
  char v12;
  union {
    alignas(4) uint8_t _g4_raw[20];
    uint8_t _m0[16];
    struct { uint8_t _p[16]; int16_t _m; } _s1;
    struct { uint8_t _p[18]; char _m; } _s2;
    struct { uint8_t _p[19]; char _m; } _s3;
  } _g4_u0;
  uint8_t (&v13)[16] = _g4_u0._m0;
  int16_t &v14 = _g4_u0._s1._m;
  char &v15 = _g4_u0._s2._m;
  char &v16 = _g4_u0._s3._m;

  v1 = *(gameswf::ASEventDispatcher::Self **)(a1 + 4);
  if ( v1 != nullptr && (*(uint8_t (**)(uint32_t, int))(*(uint32_t *)v1 + 8))(*(uint32_t *)(a1 + 4), 57) == 0 )
    v1 = nullptr;
  if ( *(int *)(a1 + 16) <= 0 )
  {
    v13[0] = 1;
    v13[1] = 0;
    v14 = -1;
    v10 = nullptr;
    v15 = 127;
    v16 |= 1u;
    goto LABEL_6;
  }
  v5 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v5 == 3 || *(uint8_t *)v5 == 4 )
  {
    v6 = *(char **)(v5 + 4);
  }
  else
  {
    v6 = (char *)(&byte_20D6378);
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
      v6 = sub_1164450();
  }
  sub_7763C0((gameswf::String::Self *)v13, v6);
  if ( *(int *)(a1 + 16) <= 1 )
  {
    v10 = nullptr;
    goto LABEL_6;
  }
  v10 = (gameswf::ASFunction::Self *)gameswf::ASValue::toFunction((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12)
                                                                               + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
  if ( *(int *)(a1 + 16) <= 2 )
  {
LABEL_6:
    v2 = false;
LABEL_7:
    v3 = nullptr;
    v11 = 0;
    goto LABEL_8;
  }
  v7 = gameswf::ASValue::toBool((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 6)));
  v12 = v7;
  if ( *(int *)(a1 + 16) <= 3 )
  {
    v2 = v7;
    goto LABEL_7;
  }
  v11 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 9)));
  if ( *(int *)(a1 + 16) <= 4 )
  {
    v2 = v12;
    v3 = nullptr;
  }
  else
  {
    v3 = (gameswf::Self **)(uint8_t)gameswf::ASValue::toBool((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12)
                                                                                  + 4 * (3 * *(uint32_t *)(a1 + 20) - 12)));
    v2 = v12;
  }
LABEL_8:
  v9 = v3;
  gameswf::ASEventDispatcher::removeEventListener(v1, (const gameswf::String::Self *)v13, v10, v2);
  gameswf::ASEventDispatcher::addEventListener(v1, (const gameswf::String::Self *)v13, v10, v2, v11, v9 != nullptr);
  return sub_59CE50((int)(uintptr_t)(v13));
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASEventDispatcher::is  (binary VA: 0x116a9c0)
// Original: gameswf::ASEventDispatcher::is
// ----------------------------------------------------------------------------
bool gameswf::ASEventDispatcher::is(gameswf::ASEventDispatcher::Self *self, int a2)
{
  bool result;

  result = true;
  if ( a2 != 57 )
    return a2 == 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASEventDispatcher::Destroy  (binary VA: 0x116af70)
// Original: gameswf::ASEventDispatcher::~ASEventDispatcher
// ----------------------------------------------------------------------------
void gameswf::ASEventDispatcher::Destroy(gameswf::ASEventDispatcher::Self *self)
{
  gameswf::Self *v1;
  int v2;
  int v3;
  int v4;
  int v5;
  gameswf::Self **v6;
  uint32_t *v7;
  int v8;
  gameswf::Self *v9;
  int v10;
  int v11;
  uint32_t *v12;
  int v13;
  int i;
  int v15;
  int v16;
  int v17;
  char *v18;
  gameswf::ASEventDispatcher::Self *v19;
  gameswf::ASEventDispatcher::Self *v20;

  v20 = (gameswf::ASEventDispatcher::Self *)((char *)self + 48);
  v19 = (gameswf::ASEventDispatcher::Self *)((char *)self + 48);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2091248);
  v18 = (char *)self + 44;
  do
  {
    v17 = ((char *)v19 - (char *)v20);
    v1 = *(gameswf::Self **)&v18[((char *)v19 - (char *)v20)];
    if ( v1 != nullptr )
    {
      v16 = *((uint32_t *)v1 + 1);
      if ( v16 >= 0 )
      {
        v15 = 8;
        for ( i = 0; i <= v16; ++i )
        {
          v12 = (uint32_t *)((char *)v1 + v15);
          if ( *(uint32_t *)((char *)v1 + v15) != -2 )
          {
            sub_59CE50((int)(uintptr_t)(v1) + v15 + 8);
            v2 = v12[8];
            if ( v2 <= 0 )
            {
              if ( v2 < 0 )
              {
                v10 = 24 * v2;
                do
                {
                  v11 = v12[7] + v10;
                  if ( v11 != 0 )
                  {
                    *(uint32_t *)v11 = 0;
                    *(uint32_t *)(v11 + 4) = 0;
                    *(uint32_t *)(v11 + 8) = 0;
                    *(uint32_t *)(v11 + 12) = 0;
                    *(uint32_t *)(v11 + 16) = 0;
                    *(uint8_t *)(v11 + 20) = 0;
                  }
                  v10 += 24;
                  ++v2;
                }
                while ( v2 != 0 );
              }
            }
            else
            {
              v13 = v12[8];
              v3 = 0;
              v4 = 0;
              do
              {
                v5 = v4;
                ++v3;
                v4 += 24;
                v6 = (gameswf::Self **)(v12[7] + v5);
                sub_7E5E90(v6 + 2);
                sub_7E5E90(v6);
              }
              while ( v3 != v13 );
            }
            v7 = v12;
            v8 = v12[10];
            v12[8] = 0;
            if ( v8 == 0 )
            {
              v9 = (gameswf::Self *)v12[7];
              v12[9] = 0;
              if ( v9 != nullptr )
                gameswf::free_internal(v9);
              v7 = v12;
              v12[7] = 0;
            }
            *v7 = -2;
            v7[1] = 0;
            v1 = *(gameswf::Self **)&v18[v17];
          }
          v15 += 44;
        }
      }
      gameswf::free_internal(v1);
      *(uint32_t *)&v18[v17] = 0;
    }
    v19 = (gameswf::ASEventDispatcher::Self *)((char *)v19 - 4);
  }
  while ( (gameswf::ASEventDispatcher::Self *)((char *)self + 40) != v19 );
  gameswf::ASObject::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASEventDispatcher::Destroy_ea116b180  (binary VA: 0x116b180)
// Original: gameswf::ASEventDispatcher::~ASEventDispatcher
// ----------------------------------------------------------------------------
void gameswf::ASEventDispatcher::Destroy_ea116b180(gameswf::ASEventDispatcher::Self *self)
{
  gameswf::Self *v1;
  int v2;
  int v3;
  int v4;
  int v5;
  gameswf::Self **v6;
  uint32_t *v7;
  int v8;
  gameswf::Self *v9;
  int v10;
  int v11;
  uint32_t *v12;
  int v13;
  int i;
  int v15;
  int v16;
  int v17;
  char *v18;
  gameswf::ASEventDispatcher::Self *v19;
  gameswf::ASEventDispatcher::Self *v20;

  v20 = (gameswf::ASEventDispatcher::Self *)((char *)self + 48);
  v19 = (gameswf::ASEventDispatcher::Self *)((char *)self + 48);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2091248);
  v18 = (char *)self + 44;
  do
  {
    v17 = ((char *)v19 - (char *)v20);
    v1 = *(gameswf::Self **)&v18[((char *)v19 - (char *)v20)];
    if ( v1 != nullptr )
    {
      v16 = *((uint32_t *)v1 + 1);
      if ( v16 >= 0 )
      {
        v15 = 8;
        for ( i = 0; i <= v16; ++i )
        {
          v12 = (uint32_t *)((char *)v1 + v15);
          if ( *(uint32_t *)((char *)v1 + v15) != -2 )
          {
            sub_59CE50((int)(uintptr_t)(v1) + v15 + 8);
            v2 = v12[8];
            if ( v2 <= 0 )
            {
              if ( v2 < 0 )
              {
                v10 = 24 * v2;
                do
                {
                  v11 = v12[7] + v10;
                  if ( v11 != 0 )
                  {
                    *(uint32_t *)v11 = 0;
                    *(uint32_t *)(v11 + 4) = 0;
                    *(uint32_t *)(v11 + 8) = 0;
                    *(uint32_t *)(v11 + 12) = 0;
                    *(uint32_t *)(v11 + 16) = 0;
                    *(uint8_t *)(v11 + 20) = 0;
                  }
                  v10 += 24;
                  ++v2;
                }
                while ( v2 != 0 );
              }
            }
            else
            {
              v13 = v12[8];
              v3 = 0;
              v4 = 0;
              do
              {
                v5 = v4;
                ++v3;
                v4 += 24;
                v6 = (gameswf::Self **)(v12[7] + v5);
                sub_7E5E90(v6 + 2);
                sub_7E5E90(v6);
              }
              while ( v3 != v13 );
            }
            v7 = v12;
            v8 = v12[10];
            v12[8] = 0;
            if ( v8 == 0 )
            {
              v9 = (gameswf::Self *)v12[7];
              v12[9] = 0;
              if ( v9 != nullptr )
                gameswf::free_internal(v9);
              v7 = v12;
              v12[7] = 0;
            }
            *v7 = -2;
            v7[1] = 0;
            v1 = *(gameswf::Self **)&v18[v17];
          }
          v15 += 44;
        }
      }
      gameswf::free_internal(v1);
      *(uint32_t *)&v18[v17] = 0;
    }
    v19 = (gameswf::ASEventDispatcher::Self *)((char *)v19 - 4);
  }
  while ( (gameswf::ASEventDispatcher::Self *)((char *)self + 40) != v19 );
  gameswf::ASObject::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: g4_std::copy_backward_gameswf_ASEventDispatche_cfca41  (binary VA: 0x116c2d0)
// Original: std::copy_backward<gameswf::ASEventDispatcher::Entry *,gameswf::ASEventDispatcher::Entry *>
// ----------------------------------------------------------------------------
int g4_std::copy_backward_gameswf_ASEventDispatche_cfca41(int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  char v7;
  bool v8;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;

  if ( -1431655765 * ((a2 - a1) >> 3) > 0 )
  {
    v3 = a3;
    v13 = -1431655765 * ((a2 - a1) >> 3);
    v4 = a2 - 8;
    v10 = a3;
    v15 = a2 - 24;
    v5 = a2 - 16;
    v14 = a3 - 24;
    while ( 1 )
    {
      v11 = v3 - 24;
      v12 = v5;
      gameswf::smart_ptr_proxy::set_ref((gameswf::Self **)(v3 - 24), *(gameswf::Self **)(v4 - 16));
      v6 = v11 - a3;
      *(uint32_t *)(v11 - 24 + 28) = *(uint32_t *)(v4 - 12);
      gameswf::smart_ptr_proxy::set_ref((gameswf::Self **)(v10 - 16), *(gameswf::Self **)(v4 - v15 + v12 - 16));
      v5 = v12;
      *(uint32_t *)(v6 + a3 - 16 + 28) = *(uint32_t *)(v4 - v15 + v12 - 12);
      *(uint32_t *)(v6 + v14 + 40) = *(uint32_t *)v4;
      v7 = *(uint8_t *)(v4 + 4);
      v4 -= 24;
      v8 = v13-- == 1;
      *(uint8_t *)(v6 + v14 + 44) = v7;
      if ( v8 )
        break;
      v10 = v11;
      v3 = v11;
    }
    return a3 - 24 * (-1431655765 * ((a2 - a1) >> 3) - 1) - 24;
  }
  return a3;
}

// ----------------------------------------------------------------------------
// Function: g4_std::copy_gameswf_ASEventDispatche_5bffa4  (binary VA: 0x116cd00)
// Original: std::copy<gameswf::ASEventDispatcher::Entry *,gameswf::ASEventDispatcher::Entry *>
// ----------------------------------------------------------------------------
int g4_std::copy_gameswf_ASEventDispatche_5bffa4(int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  char v6;

  if ( -1431655765 * ((a2 - a1) >> 3) > 0 )
  {
    v3 = a1;
    v4 = a3;
    v5 = -1431655765 * ((a2 - a1) >> 3);
    do
    {
      gameswf::smart_ptr_proxy::set_ref((gameswf::Self **)v4, *(gameswf::Self **)v3);
      *(uint32_t *)(v4 + 4) = *(uint32_t *)(v3 + 4);
      gameswf::smart_ptr_proxy::set_ref((gameswf::Self **)(v4 + 8), *(gameswf::Self **)(v3 + 8));
      --v5;
      *(uint32_t *)(v4 + 12) = *(uint32_t *)(v3 + 12);
      *(uint32_t *)(v4 + 16) = *(uint32_t *)(v3 + 16);
      v6 = *(uint8_t *)(v3 + 20);
      v3 += 24;
      *(uint8_t *)(v4 + 20) = v6;
      v4 += 24;
    }
    while ( v5 != 0 );
    a3 += 8 * ((a2 - a1) >> 3);
  }
  return a3;
}

// ----------------------------------------------------------------------------
// Function: g4_std::move_merge_gameswf_ASEventDispatche_1a29eb  (binary VA: 0x116d400)
// Original: std::__move_merge<gameswf::ASEventDispatcher::Entry *,gameswf::ASEventDispatcher::Entry *,gameswf::ASEventDispatcher::Entry *,gameswf::ASEventDispatcher::PrioritySorter>
// ----------------------------------------------------------------------------
int g4_std::move_merge_gameswf_ASEventDispatche_1a29eb(int a1, int a2, int a3, int a4, int a5)
{
  int v5;
  int v6;
  int v8;
  char v9;
  char v10;
  int v11;
  int v12;
  int v13;
  char v14;
  int v15;
  int v16;
  int v17;
  char v18;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;

  v5 = a3;
  v6 = a1;
  if ( a3 != a4 && a1 != a2 )
  {
    v8 = a1;
    while ( 1 )
    {
      if ( (int32_t)*(uint32_t *)(v5 + 16) > (int32_t)*(uint32_t *)(v8 + 16) )
      {
        gameswf::smart_ptr_proxy::set_ref((gameswf::Self **)a5, *(gameswf::Self **)v5);
        *(uint32_t *)(a5 + 4) = *(uint32_t *)(v5 + 4);
        gameswf::smart_ptr_proxy::set_ref((gameswf::Self **)(a5 + 8), *(gameswf::Self **)(v5 + 8));
        *(uint32_t *)(a5 + 12) = *(uint32_t *)(v5 + 12);
        *(uint32_t *)(a5 + 16) = *(uint32_t *)(v5 + 16);
        v9 = *(uint8_t *)(v5 + 20);
        v5 += 24;
        *(uint8_t *)(a5 + 20) = v9;
        a5 += 24;
        if ( v5 == a4 )
          goto LABEL_8;
      }
      else
      {
        gameswf::smart_ptr_proxy::set_ref((gameswf::Self **)a5, *(gameswf::Self **)v8);
        *(uint32_t *)(a5 + 4) = *(uint32_t *)(v8 + 4);
        gameswf::smart_ptr_proxy::set_ref((gameswf::Self **)(a5 + 8), *(gameswf::Self **)(v8 + 8));
        *(uint32_t *)(a5 + 12) = *(uint32_t *)(v8 + 12);
        *(uint32_t *)(a5 + 16) = *(uint32_t *)(v8 + 16);
        v10 = *(uint8_t *)(v8 + 20);
        v8 += 24;
        *(uint8_t *)(a5 + 20) = v10;
        a5 += 24;
        if ( v5 == a4 )
        {
LABEL_8:
          v6 = v8;
          break;
        }
      }
      if ( v8 == a2 )
        goto LABEL_8;
    }
  }
  v29 = -1431655765 * ((a2 - v6) >> 3);
  if ( v29 > 0 )
  {
    v11 = a5;
    v24 = a5;
    v22 = a5 + 8;
    v30 = v5;
    v20 = v6 + 8;
    v12 = v6;
    v27 = v6;
    v13 = -1431655765 * ((a2 - v6) >> 3);
    do
    {
      gameswf::smart_ptr_proxy::set_ref((gameswf::Self **)v11, *(gameswf::Self **)v12);
      *(uint32_t *)(v11 + 4) = *(uint32_t *)(v12 + 4);
      gameswf::smart_ptr_proxy::set_ref((gameswf::Self **)(v11 + 8), *(gameswf::Self **)(v12 - v27 + v20));
      --v13;
      *(uint32_t *)(v22 + v11 - v24 + 4) = *(uint32_t *)(v12 - v27 + v20 + 4);
      *(uint32_t *)(v11 + 16) = *(uint32_t *)(v12 + 16);
      v14 = *(uint8_t *)(v12 + 20);
      v12 += 24;
      *(uint8_t *)(v11 + 20) = v14;
      v11 += 24;
    }
    while ( v13 != 0 );
    v5 = v30;
    a5 = v24 + 24 * v29;
  }
  v28 = -1431655765 * ((a4 - v5) >> 3);
  if ( v28 > 0 )
  {
    v15 = a5;
    v23 = a5 + 8;
    v26 = a5;
    v16 = v5;
    v25 = v5;
    v21 = v5 + 8;
    v17 = -1431655765 * ((a4 - v5) >> 3);
    do
    {
      gameswf::smart_ptr_proxy::set_ref((gameswf::Self **)v15, *(gameswf::Self **)v16);
      *(uint32_t *)(v15 + 4) = *(uint32_t *)(v16 + 4);
      gameswf::smart_ptr_proxy::set_ref((gameswf::Self **)(v15 + 8), *(gameswf::Self **)(v16 - v25 + v21));
      --v17;
      *(uint32_t *)(v23 + v15 - v26 + 4) = *(uint32_t *)(v16 - v25 + v21 + 4);
      *(uint32_t *)(v15 + 16) = *(uint32_t *)(v16 + 16);
      v18 = *(uint8_t *)(v16 + 20);
      v16 += 24;
      *(uint8_t *)(v15 + 20) = v18;
      v15 += 24;
    }
    while ( v17 != 0 );
    return v26 + 24 * v28;
  }
  return a5;
}


