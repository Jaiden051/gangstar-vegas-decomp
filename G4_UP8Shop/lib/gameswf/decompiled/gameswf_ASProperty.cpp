#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_ASProperty.h"

// ----------------------------------------------------------------------------
// Function: gameswf::ASProperty::Destroy  (binary VA: 0x110e440)
// Original: gameswf::ASProperty::~ASProperty
// ----------------------------------------------------------------------------
void gameswf::ASProperty::Destroy(gameswf::RefCounted::Self **self)
{
  *self = (gameswf::RefCounted::Self *)((uint32_t)(uintptr_t)&off_208F8A8);
  if ( *(self + 4) != nullptr )
    gameswf::RefCounted::dropRef(*(self + 4));
  if ( *(self + 3) != nullptr )
    gameswf::RefCounted::dropRef(*(self + 3));
  gameswf::RefCounted::Destroy((gameswf::RefCounted::Self *)self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASProperty::Destroy_ea110e4a0  (binary VA: 0x110e4a0)
// Original: gameswf::ASProperty::~ASProperty
// ----------------------------------------------------------------------------
void gameswf::ASProperty::Destroy_ea110e4a0(gameswf::RefCounted::Self **self)
{
  gameswf::ASProperty::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASProperty::Construct  (binary VA: 0x110ff10)
// Original: gameswf::ASProperty::ASProperty
// ----------------------------------------------------------------------------
gameswf::ASProperty::Self * gameswf::ASProperty::Construct(gameswf::RefCounted::Self **self, const gameswf::ASValue::Self *a2, const gameswf::ASValue::Self *a3)
{
  gameswf::RefCounted::Self *v3;
  gameswf::ASProperty::Self *result;
  gameswf::RefCounted::Self *v5;
  bool v6;
  gameswf::RefCounted::Self *v7;
  gameswf::RefCounted::Self *v8;

  gameswf::RefCounted::ConstructLegacy((gameswf::RefCounted::Self *)self);
  *(self + 3) = nullptr;
  *(self + 4) = nullptr;
  *self = (gameswf::RefCounted::Self *)((uint32_t)(uintptr_t)&off_208F8A8);
  if ( *(uint8_t *)a2 != 5 )
    goto LABEL_2;
  v5 = *((gameswf::RefCounted::Self **)a2 + 1);
  if ( v5 == nullptr )
    goto LABEL_2;
  v6 = G4_VCALL<uint8_t>(v5, 8, 5) == 0;
  v7 = *(self + 3);
  if ( v6 )
    v5 = nullptr;
  if ( v5 == v7 )
    goto LABEL_2;
  if ( v7 != nullptr )
    gameswf::RefCounted::dropRef(*(self + 3));
  *(self + 3) = v5;
  if ( v5 != nullptr )
  {
    v8 = v5;
    v3 = nullptr;
    gameswf::RefCounted::addRef(v8);
    if ( *(uint8_t *)a3 != 5 )
      goto LABEL_3;
  }
  else
  {
LABEL_2:
    v3 = nullptr;
    if ( *(uint8_t *)a3 != 5 )
      goto LABEL_3;
  }
  v3 = *((gameswf::RefCounted::Self **)a3 + 1);
  if ( v3 != nullptr && (*(uint8_t (**)(uint32_t, int))(*(uint32_t *)v3 + 8))(*((uint32_t *)a3 + 1), 5) == 0 )
    v3 = nullptr;
LABEL_3:
  result = (gameswf::ASProperty::Self *)(*(self + 4));
  if ( v3 != (gameswf::RefCounted::Self *)(result) )
  {
    if ( result != nullptr )
      result = (gameswf::ASProperty::Self *)gameswf::RefCounted::dropRef(*(self + 4));
    *(self + 4) = v3;
    if ( v3 != nullptr )
      return (gameswf::ASProperty::Self *)(gameswf::RefCounted::addRef(v3));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASProperty::get  (binary VA: 0x1110020)
// Original: gameswf::ASProperty::get
// ----------------------------------------------------------------------------
gameswf::Self * gameswf::ASProperty::get(gameswf::ASProperty::Self *self, gameswf::ASObject::Self *a2, gameswf::ASValue::Self *a3)
{
  gameswf::RefCounted::Self *v3;
  uint16_t *WeakProxy;
  uint32_t *v5;
  int v6;
  uint32_t *v8;
  void (*v9)(uint32_t *, uint32_t *);
  uint32_t v10[5];
  uint32_t v11[7];
  struct alignas(4) LocalASEnv {
    uint16_t raw[104];
    uint16_t *weak_proxy;
    gameswf::RefCounted::Self *player;
  };
  LocalASEnv env;

  memset(env.raw, 0, 16);
  env.raw[56] = 0;
  v3 = *((gameswf::RefCounted::Self **)a2 + 4);
  env.raw[62] = 0;
  env.raw[68] = 0;
  env.raw[74] = 0;
  memset(&env.raw[80], 0, 22);
  memset(&env.raw[96], 0, 16);
  env.weak_proxy = nullptr;
  env.player = v3;
  if ( v3 != nullptr )
  {
    WeakProxy = (uint16_t *)gameswf::RefCounted::getWeakProxy(v3);
    if ( WeakProxy != env.weak_proxy )
    {
      env.weak_proxy = WeakProxy;
      ++*WeakProxy;
    }
  }
  if ( *((uint32_t *)self + 3) != 0 )
  {
    gameswf::RefCounted::addRef(a2);
    v5 = *((uint32_t **)self + 3);
    v6 = *v5;
    LOWORD(v10[0]) = 5;
    v10[1] = (uint32_t)(uintptr_t)(a2);
    v8 = v5;
    v9 = *(void (**)(uint32_t *, uint32_t *))(v6 + 104);
    gameswf::RefCounted::addRef(a2);
    v11[6] = (uint32_t)(uintptr_t)(&off_1B159F1);
    v11[0] = (uint32_t)(uintptr_t)(a3);
    v11[1] = (uint32_t)(uintptr_t)(a2);
    v11[2] = (uint32_t)(uintptr_t)(v10);
    v11[3] = (uint32_t)(uintptr_t)(&env);
    v11[4] = 0;
    v11[5] = 0;
    v9(v8, v11);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v10);
    gameswf::RefCounted::dropRef(a2);
  }
  return sub_110E800((int)(uintptr_t)(&env));
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASProperty::set  (binary VA: 0x11104b0)
// Original: gameswf::ASProperty::set
// ----------------------------------------------------------------------------
gameswf::Self * gameswf::ASProperty::set(gameswf::ASProperty::Self *self, gameswf::ASObject::Self *a2, const gameswf::ASValue::Self *a3)
{
  gameswf::RefCounted::Self *v3;
  gameswf::Self *WeakProxy;
  gameswf::Self *v5;
  int v7;
  int v8;
  int v9;
  gameswf::Self *v10;
  gameswf::ASValue::Self *v11;
  uint32_t *v12;
  int v13;
  int v15;
  uint32_t *v16;
  gameswf::Self *v17;
  int v18;
  void (*v19)(uint32_t *, uint32_t *);
  int v20;
  uint32_t v21[6];
  alignas(4) uint8_t v22[12];
  uint32_t v23[7];
  struct alignas(4) LocalASEnv {
    gameswf::Self *data;
    int size;
    int cap;
    int is_static;
    uint16_t body[96];
    gameswf::Self *weak_proxy;
    gameswf::RefCounted::Self *player;
  };
  LocalASEnv env;

  env.size = 0;
  env.data = (gameswf::Self *)env.body;
  env.cap = 8;
  env.is_static = 1;
  env.body[48] = 0;
  v3 = *((gameswf::RefCounted::Self **)a2 + 4);
  env.body[54] = 0;
  env.body[60] = 0;
  env.body[66] = 0;
  memset(&env.body[72], 0, 22);
  memset(&env.body[88], 0, 16);
  env.weak_proxy = nullptr;
  env.player = v3;
  if ( v3 != nullptr )
  {
    WeakProxy = (gameswf::Self *)gameswf::RefCounted::getWeakProxy(v3);
    v5 = env.weak_proxy;
    if ( WeakProxy != env.weak_proxy )
    {
      if ( env.weak_proxy != nullptr && (*(uint16_t *)env.weak_proxy)-- == 1 )
      {
        v17 = WeakProxy;
        gameswf::free_internal(v5);
        WeakProxy = v17;
      }
      env.weak_proxy = WeakProxy;
      if ( WeakProxy != nullptr )
        ++*(uint16_t *)WeakProxy;
    }
  }
  v7 = env.size;
  v8 = env.cap;
  v9 = env.size + 1;
  if ( env.size + 1 <= env.cap || env.is_static != 0 )
  {
    v10 = env.data;
  }
  else
  {
    v20 = v9 + (v9 >> 1);
    env.cap = v20;
    if ( v20 != 0 )
    {
      if ( env.data != nullptr )
        v10 = (gameswf::Self *)gameswf::realloc_internal(env.data, 12 * v20, 12 * v8);
      else
        v10 = (gameswf::Self *)gameswf::malloc_internal(12 * v20);
      env.data = v10;
      v7 = env.size;
      v9 = env.size + 1;
    }
    else
    {
      if ( env.data != nullptr )
      {
        gameswf::free_internal(env.data);
        v7 = env.size;
        v9 = env.size + 1;
      }
      env.data = nullptr;
      v10 = nullptr;
    }
  }
  v11 = (gameswf::ASValue::Self *)((gameswf::Self *)((char *)v10 + 12 * v7));
  if ( v11 != nullptr )
  {
    *(uint8_t *)v11 = 0;
    *((uint8_t *)v11 + 1) = 0;
    v15 = v9;
    gameswf::ASValue::opAssign(v11, a3);
    v9 = v15;
  }
  env.size = v9;
  if ( *((uint32_t *)self + 4) != 0 )
  {
    v22[0] = 0;
    v22[1] = 0;
    gameswf::RefCounted::addRef(a2);
    v12 = *((uint32_t **)self + 4);
    v13 = *v12;
    LOWORD(v21[0]) = 5;
    v21[1] = (uint32_t)(uintptr_t)(a2);
    v16 = v12;
    v19 = *(void (**)(uint32_t *, uint32_t *))(v13 + 104);
    v18 = env.size - 1;
    gameswf::RefCounted::addRef(a2);
    v23[3] = (uint32_t)(uintptr_t)(&env);
    v23[5] = v18;
    v23[6] = (uint32_t)(uintptr_t)("set");
    v23[2] = (uint32_t)(uintptr_t)(v21);
    v23[1] = (uint32_t)(uintptr_t)(a2);
    v23[0] = (uint32_t)(uintptr_t)(v22);
    v23[4] = 1;
    v19(v16, v23);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v21);
    gameswf::RefCounted::dropRef(a2);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v22);
  }
  return sub_110E800((int)(uintptr_t)(&env));
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASProperty::get  (binary VA: 0x1111540)
// Original: gameswf::ASProperty::get
// ----------------------------------------------------------------------------
int * gameswf::ASProperty::get(gameswf::ASProperty::Self *self, const gameswf::ASValue::Self *a2, gameswf::ASValue::Self *a3)
{
  int *result;
  int v4;
  int (*v5)(int *, uint32_t *);
  int v6;
  uint32_t v7[10];

  result = *((int **)self + 3);
  if ( result != nullptr )
  {
    v4 = *result;
    v7[2] = (uint32_t)(uintptr_t)(a2);
    memset(&v7[3], 0, 12);
    v5 = *(int (**)(int *, uint32_t *))(v4 + 104);
    v7[0] = (uint32_t)(uintptr_t)(a3);
    v7[6] = (uint32_t)(uintptr_t)(&off_1B159F1);
    v6 = 0;
    if ( *(uint8_t *)a2 == 5 )
      v6 = *((uint32_t *)a2 + 1);
    v7[1] = v6;
    return (int *)v5(result, v7);
  }
  return result;
}


