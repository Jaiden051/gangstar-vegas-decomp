#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_AS3FunctionBinding.h"



// recovered bodies (sources/Recovered)
extern "C" void g4r_106f430(void);

// ----------------------------------------------------------------------------
// Function: gameswf::AS3FunctionBinding::thisAlive  (binary VA: 0x106eec0)
// Original: gameswf::AS3FunctionBinding::thisAlive
// ----------------------------------------------------------------------------
int gameswf::AS3FunctionBinding::thisAlive(gameswf::AS3FunctionBinding::Self *self)
{
  int v1;
  int result;

  gameswf::ASObject::thisAlive(self);
  v1 = *((uint32_t *)self + 10);
  if ( v1 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v1 + 76))(*((uint32_t *)self + 10));
  result = *((uint32_t *)self + 11);
  if ( result != 0 )
    return (*(int (**)(uint32_t))(*(uint32_t *)result + 76))(*((uint32_t *)self + 11));
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::AS3FunctionBinding::toString  (binary VA: 0x106ef70)
// Original: gameswf::AS3FunctionBinding::toString
// ----------------------------------------------------------------------------
char * gameswf::AS3FunctionBinding::toString(gameswf::AS3FunctionBinding::Self *self)
{
  int v1;

  v1 = (*(int (**)(uint32_t))(**((uint32_t **)self + 10) + 12))(*((uint32_t *)self + 10));
  snprintf(((char *)(&byte_20E2E00)), 0x40u, "%s (binding)", v1);
  return (char *)(uintptr_t)(((char *)(&byte_20E2E00)));
}

// ----------------------------------------------------------------------------
// Function: gameswf::AS3FunctionBinding::clearRefs  (binary VA: 0x106f0e0)
// Original: gameswf::AS3FunctionBinding::clearRefs
// ----------------------------------------------------------------------------
int gameswf::AS3FunctionBinding::clearRefs(gameswf::RefCounted::Self **self, int a2)
{
  int v2;
  int result;

  gameswf::ASObject::clearRefs((gameswf::ASObject::Self *)self, a2);
  v2 = (int)(uintptr_t)(*(self + 10));
  if ( v2 != 0 && a2 > (int32_t)*(uint32_t *)(v2 + 20) )
  {
    gameswf::RefCounted::dropRef(*(self + 10));
    *(self + 10) = nullptr;
  }
  result = (int)(uintptr_t)(*(self + 11));
  if ( result != 0 && a2 > (int32_t)*(uint32_t *)(result + 20) )
  {
    result = gameswf::RefCounted::dropRef(*(self + 11));
    *(self + 11) = nullptr;
  }
  return result;
}



// ============================================================================
// Address:   0x106f430 (size: 244 bytes)
// Symbol:    _ZN7gameswf18AS3FunctionBindingclERKNS_12FunctionCallE
// Demangled: gameswf::AS3FunctionBinding::operator()(gameswf::FunctionCall const&)
// ============================================================================
int gameswf::AS3FunctionBinding::opCall(int a1, int *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_106f430)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}
// ----------------------------------------------------------------------------
// Function: gameswf::AS3FunctionBinding::is  (binary VA: 0x1079870)
// Original: gameswf::AS3FunctionBinding::is
// ----------------------------------------------------------------------------
bool gameswf::AS3FunctionBinding::is(gameswf::AS3FunctionBinding::Self *self, int a2)
{
  bool result;

  result = true;
  if ( a2 != 9 && a2 != 5 )
    return a2 == 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::AS3FunctionBinding::getMemberByName  (binary VA: 0x1079970)
// Original: gameswf::AS3FunctionBinding::getMemberByName
// ----------------------------------------------------------------------------
int gameswf::AS3FunctionBinding::getMemberByName(gameswf::AS3FunctionBinding::Self *self, const gameswf::StringI::Self *a2, gameswf::ASValue::Self *a3)
{
  char builtin;
  int v4;

  builtin = gameswf::get_builtin(7, (int)(uintptr_t)(a2), a3);
  v4 = 1;
  if ( builtin == 0 )
    return gameswf::ASObject::getMemberByName(self, a2, a3);
  return v4;
}

// ----------------------------------------------------------------------------
// Function: gameswf::AS3FunctionBinding::Destroy  (binary VA: 0x1079af0)
// Original: gameswf::AS3FunctionBinding::~AS3FunctionBinding
// ----------------------------------------------------------------------------
void gameswf::AS3FunctionBinding::Destroy(gameswf::RefCounted::Self **self)
{
  *self = (gameswf::RefCounted::Self *)((uint32_t)(uintptr_t)&off_208E208);
  if ( *(self + 11) != nullptr )
    gameswf::RefCounted::dropRef(*(self + 11));
  if ( *(self + 10) != nullptr )
    gameswf::RefCounted::dropRef(*(self + 10));
  *self = (gameswf::RefCounted::Self *)((uint32_t)(uintptr_t)&off_208E288);
  gameswf::ASObject::Destroy((gameswf::ASObject::Self *)self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::AS3FunctionBinding::Destroy_ea1079b60  (binary VA: 0x1079b60)
// Original: gameswf::AS3FunctionBinding::~AS3FunctionBinding
// ----------------------------------------------------------------------------
void gameswf::AS3FunctionBinding::Destroy_ea1079b60(gameswf::RefCounted::Self **self)
{
  *self = (gameswf::RefCounted::Self *)((uint32_t)(uintptr_t)&off_208E208);
  if ( *(self + 11) != nullptr )
    gameswf::RefCounted::dropRef(*(self + 11));
  if ( *(self + 10) != nullptr )
    gameswf::RefCounted::dropRef(*(self + 10));
  *self = (gameswf::RefCounted::Self *)((uint32_t)(uintptr_t)&off_208E288);
  gameswf::ASObject::Destroy((gameswf::ASObject::Self *)self);
  opDelete(self);
}


