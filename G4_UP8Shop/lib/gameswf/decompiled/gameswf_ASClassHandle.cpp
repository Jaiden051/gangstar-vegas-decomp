#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_ASClassHandle.h"

// ----------------------------------------------------------------------------
// Function: gameswf::ASClassHandle::overrideMemberMethod  (binary VA: 0x1070ca0)
// Original: gameswf::ASClassHandle::overrideMemberMethod
// ----------------------------------------------------------------------------
int gameswf::ASClassHandle::overrideMemberMethod(gameswf::Self **a1, int a2, int a3)
{
  int v3;
  int v4;
  gameswf::Self *v5;
  int DeclaredMethod;
  int v7;
  gameswf::ASObject::Self *v8;
  gameswf::ASObject::Self *v9;

  v3 = 0;
  v4 = (int)(uintptr_t)(a1[1]);
  if ( v4 != 0 )
  {
    v5 = *a1;
    if ( *((uint8_t *)*a1 + 2) != 0 )
    {
      DeclaredMethod = gameswf::ASClass::findDeclaredMethod(v4, a2, 1);
      v7 = DeclaredMethod;
      if ( DeclaredMethod != 0
        && G4_VCALL<uint8_t>(DeclaredMethod, 8, 8) != 0 )
      {
        v8 = (gameswf::ASObject::Self *)opNew(0x2Cu);
        v3 = 1;
        gameswf::ASCppFunction::Construct(v8, nullptr, a3);
        v9 = *(gameswf::ASObject::Self **)(v7 + 100);
        if ( v8 != v9 )
        {
          if ( v9 != nullptr )
            gameswf::RefCounted::dropRef(*(gameswf::RefCounted::Self **)(v7 + 100));
          *(uint32_t *)(v7 + 100) = (uint32_t)(uintptr_t)(v8);
          v3 = 1;
          if ( v8 != nullptr )
            gameswf::RefCounted::addRef(v8);
        }
      }
    }
    else
    {
      if ( (*(uint16_t *)v5)-- == 1 )
        gameswf::free_internal(v5);
      *a1 = nullptr;
      a1[1] = nullptr;
      return 0;
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASClassHandle::overrideStaticMethod  (binary VA: 0x1070db0)
// Original: gameswf::ASClassHandle::overrideStaticMethod
// ----------------------------------------------------------------------------
int gameswf::ASClassHandle::overrideStaticMethod(gameswf::ASClass::Self **a1, gameswf::String::Self *a2, int a3)
{
  int v3;
  gameswf::Self *v4;
  int StaticMethod;
  int v6;
  gameswf::ASObject::Self *v7;
  gameswf::ASObject::Self *v8;

  v3 = 0;
  if ( a1[1] != nullptr )
  {
    v4 = (gameswf::Self *)(*a1);
    if ( *((uint8_t *)*a1 + 2) != 0 )
    {
      StaticMethod = gameswf::ASClass::findStaticMethod(a1[1], a2);
      v6 = StaticMethod;
      if ( StaticMethod != 0
        && G4_VCALL<uint8_t>(StaticMethod, 8, 8) != 0 )
      {
        v7 = (gameswf::ASObject::Self *)opNew(0x2Cu);
        v3 = 1;
        gameswf::ASCppFunction::Construct(v7, nullptr, a3);
        v8 = *(gameswf::ASObject::Self **)(v6 + 100);
        if ( v7 != v8 )
        {
          if ( v8 != nullptr )
            gameswf::RefCounted::dropRef(*(gameswf::RefCounted::Self **)(v6 + 100));
          *(uint32_t *)(v6 + 100) = (uint32_t)(uintptr_t)(v7);
          v3 = 1;
          if ( v7 != nullptr )
            gameswf::RefCounted::addRef(v7);
        }
      }
    }
    else
    {
      if ( (*(uint16_t *)v4)-- == 1 )
        gameswf::free_internal(v4);
      *a1 = nullptr;
      a1[1] = nullptr;
      return 0;
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASClassHandle::getMember  (binary VA: 0x1070ec0)
// Original: gameswf::ASClassHandle::getMember
// ----------------------------------------------------------------------------
gameswf::ASClassHandle::Self * gameswf::ASClassHandle::getMember(gameswf::ASClassHandle::Self *self, const gameswf::String::Self *a2, gameswf::String::Self *a3)
{
  gameswf::ASObject::Self *v3;
  gameswf::Self *v4;
  int MemberIndex;
  gameswf::ASObject::Self *v6;
  int v9;

  *(uint8_t *)self = 0;
  *((uint8_t *)self + 1) = 0;
  v3 = *((gameswf::ASObject::Self **)a2 + 1);
  if ( v3 != nullptr )
  {
    v4 = *(gameswf::Self **)a2;
    if ( *(uint8_t *)(*(uint32_t *)a2 + 2) != 0 )
    {
      MemberIndex = gameswf::ASObject::getMemberIndex(v3, a3);
      v6 = *((gameswf::ASObject::Self **)a2 + 1);
      if ( v6 != nullptr && *(uint8_t *)(*(uint32_t *)a2 + 2) == 0 )
      {
        v9 = MemberIndex;
        sub_7E5ED0((gameswf::Self **)a2, nullptr);
        *((uint32_t *)a2 + 1) = 0;
        v6 = nullptr;
        MemberIndex = v9;
      }
      gameswf::ASObject::getMemberAt(v6, MemberIndex, a3, self);
    }
    else
    {
      if ( (*(uint16_t *)v4)-- == 1 )
        gameswf::free_internal(v4);
      *(uint32_t *)a2 = 0;
      *((uint32_t *)a2 + 1) = 0;
    }
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASClassHandle::setMember  (binary VA: 0x1070fb0)
// Original: gameswf::ASClassHandle::setMember
// ----------------------------------------------------------------------------
gameswf::ASObject::Self * gameswf::ASClassHandle::setMember(gameswf::ASClassHandle::Self *self, const gameswf::String::Self *a2, const gameswf::ASValue::Self *a3)
{
  gameswf::ASObject::Self *result;
  gameswf::Self *v4;
  int MemberIndex;
  gameswf::ASObject::Self *v6;
  bool v7;
  int v8;

  result = *((gameswf::ASObject::Self **)self + 1);
  if ( result != nullptr )
  {
    v4 = *(gameswf::Self **)self;
    if ( *(uint8_t *)(*(uint32_t *)self + 2) != 0 )
    {
      MemberIndex = gameswf::ASObject::getMemberIndex(result, a2);
      v6 = *((gameswf::ASObject::Self **)self + 1);
      if ( v6 != nullptr && *(uint8_t *)(*(uint32_t *)self + 2) == 0 )
      {
        v8 = MemberIndex;
        sub_7E5ED0((gameswf::Self **)self, nullptr);
        *((uint32_t *)self + 1) = 0;
        v6 = nullptr;
        MemberIndex = v8;
      }
      return (gameswf::ASObject::Self *)gameswf::ASObject::setMemberAt(v6, MemberIndex, a2, a3);
    }
    else
    {
      result = (gameswf::ASObject::Self *)(*(uint16_t *)v4 - 1);
      v7 = *(uint16_t *)v4 == 1;
      *(uint16_t *)v4 = (uint16_t)(uintptr_t)result;
      if ( v7 )
        result = (gameswf::ASObject::Self *)gameswf::free_internal(v4);
      *(uint32_t *)self = 0;
      *((uint32_t *)self + 1) = 0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASClassHandle::invokeStaticMethod  (binary VA: 0x1072120)
// Original: gameswf::ASClassHandle::invokeStaticMethod
// ----------------------------------------------------------------------------
gameswf::ASClassHandle::Self * gameswf::ASClassHandle::invokeStaticMethod(gameswf::ASClassHandle::Self *self, const gameswf::String::Self *a2, const gameswf::ASValue::Self *a3, gameswf::ASValue::Self *a4, int a5)
{
  const gameswf::String::Self *v5;
  gameswf::ASClassHandle::Self *v6;
  int v7;
  gameswf::Self *v8;
  gameswf::Self *v9;
  gameswf::Self *WeakProxy;
  char *v11;
  gameswf::ASObject::Self *v12;
  const gameswf::ASValue::Self *v15;
  char *v16;
  int v17;
  gameswf::ASValue::Self *v18;
  struct alignas(4) LocalASEnv {
    uint32_t stack[28];
    char r0_type;
    char r0_flags;
    uint8_t r0_pad[10];
    char r1_type;
    char r1_flags;
    uint8_t r1_pad[10];
    char r2_type;
    char r2_flags;
    uint8_t r2_pad[10];
    char r3_type;
    char r3_flags;
    uint8_t r3_pad[10];
    int f160;
    int f164;
    int f168;
    int f172;
    int f176;
    char exc_type;
    char exc_flags;
    uint8_t exc_pad[10];
    int f192;
    int f196;
    int f200;
    int f204;
    gameswf::Self *player_ref[2];
  };
  LocalASEnv env;

  v5 = a2;
  v6 = self;
  v15 = a3;
  v18 = a4;
  v7 = *((uint32_t *)a2 + 1);
  v17 = a5;
  if ( v7 == 0 )
  {
LABEL_15:
    *(uint8_t *)v6 = 0;
    *((uint8_t *)v6 + 1) = 0;
    return v6;
  }
  v8 = *(gameswf::Self **)a2;
  if ( *(uint8_t *)(*(uint32_t *)a2 + 2) == 0 )
  {
    if ( (*(uint16_t *)v8)-- == 1 )
      gameswf::free_internal(v8);
    *(uint32_t *)v5 = 0;
    *((uint32_t *)v5 + 1) = 0;
    goto LABEL_15;
  }
  v9 = *(gameswf::Self **)(v7 + 16);
  memset(env.stack, 0, 16);
  env.r0_type = 0;
  env.r0_flags = 0;
  env.r1_type = 0;
  env.r1_flags = 0;
  env.r2_type = 0;
  env.r2_flags = 0;
  env.r3_type = 0;
  env.r3_flags = 0;
  env.f160 = 0;
  env.f164 = 0;
  env.f168 = 0;
  env.f172 = 0;
  env.f176 = 0;
  env.exc_type = 0;
  env.exc_flags = 0;
  env.f192 = 0;
  env.f196 = 0;
  env.f200 = 0;
  env.f204 = 0;
  env.player_ref[0] = nullptr;
  env.player_ref[1] = v9;
  if ( v9 != nullptr )
  {
    WeakProxy = (gameswf::Self *)gameswf::RefCounted::getWeakProxy(v9);
    if ( WeakProxy != env.player_ref[0] )
    {
      env.player_ref[0] = WeakProxy;
      ++*(uint16_t *)WeakProxy;
    }
  }
  else
  {
    sub_7E5ED0(env.player_ref, nullptr);
  }
  v11 = (char *)v15 + 1;
  if ( *(uint8_t *)v15 == 0xFF )
    v11 = *((char **)v15 + 3);
  v12 = *((gameswf::ASObject::Self **)v5 + 1);
  if ( v12 != nullptr && *(uint8_t *)(*(uint32_t *)v5 + 2) == 0 )
  {
    v16 = v11;
    sub_7E5ED0((gameswf::Self **)v5, nullptr);
    *((uint32_t *)v5 + 1) = 0;
    v12 = nullptr;
    v11 = v16;
  }
  gameswf::call_method(v6, (gameswf::ASEnvironment::Self *)&env, v12, v11, v18, v17);
  gameswf::ASEnvironment::Destroy((gameswf::ASEnvironment::Self *)&env);
  return v6;
}


