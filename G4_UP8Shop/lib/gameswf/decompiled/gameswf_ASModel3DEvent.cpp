#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_ASModel3DEvent.h"

// ----------------------------------------------------------------------------
// Function: gameswf::ASModel3DEvent::init  (binary VA: 0x114d6e0)
// Original: gameswf::ASModel3DEvent::init
// ----------------------------------------------------------------------------
void gameswf::ASModel3DEvent::init()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASModel3DEvent::newOp  (binary VA: 0x114da70)
// Original: gameswf::ASModel3DEvent::newOp
// ----------------------------------------------------------------------------
gameswf::ASEvent::Self * gameswf::ASModel3DEvent::newOp(gameswf::ASModel3DEvent::Self *self)
{
  gameswf::ASEvent::Self *v1;

  v1 = (gameswf::ASEvent::Self *)opNew(0x60u);
  gameswf::ASEvent::Construct(v1, self, (gameswf::Self *)&unk_1B15112);
  *((uint32_t *)v1 + 21) = 0;
  *(uint32_t *)v1 = ((uint32_t)(uintptr_t)&off_2090FA8);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASModel3DEvent::getMemberByName  (binary VA: 0x114f020)
// Original: gameswf::ASModel3DEvent::getMemberByName
// ----------------------------------------------------------------------------
int gameswf::ASModel3DEvent::getMemberByName(gameswf::ASModel3DEvent::Self *self, const gameswf::StringI::Self *a2, gameswf::ASValue::Self *a3)
{
  gameswf::String::Self *v3;
  gameswf::String::Self *v4;
  gameswf::String::Self *v5;
  double v7; // xmm0_8

  v3 = (gameswf::String::Self *)((const gameswf::StringI::Self *)((char *)a2 + 1));
  if ( *(uint8_t *)a2 == 0xFF )
    v3 = *((gameswf::String::Self **)a2 + 3);
  if ( gameswf::String::stricmp(v3, "animatorID") != 0 )
  {
    v4 = (gameswf::String::Self *)((const gameswf::StringI::Self *)((char *)a2 + 1));
    if ( *(uint8_t *)a2 == 0xFF )
      v4 = *((gameswf::String::Self **)a2 + 3);
    if ( gameswf::String::stricmp(v4, "animationID") != 0 )
    {
      v5 = (gameswf::String::Self *)((const gameswf::StringI::Self *)((char *)a2 + 1));
      if ( *(uint8_t *)a2 == 0xFF )
        v5 = *((gameswf::String::Self **)a2 + 3);
      if ( gameswf::String::stricmp(v5, "currentClipIndex") != 0 )
      {
        return gameswf::ASObject::getMemberByName(self, a2, a3);
      }
      else
      {
        v7 = (double)(*(int (**)(uint32_t))(**((uint32_t **)self + 21) + 60))(*((uint32_t *)self + 21));
        gameswf::ASValue::setDouble(a3, v7);
        return 1;
      }
    }
    else
    {
      gameswf::ASValue::setDouble(a3, (double)*((int *)self + 23));
      return 1;
    }
  }
  else
  {
    gameswf::ASValue::setDouble(a3, (double)*((int *)self + 22));
    return 1;
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASModel3DEvent::createClass  (binary VA: 0x115fe20)
// Original: gameswf::ASModel3DEvent::createClass
// ----------------------------------------------------------------------------
gameswf::Self ** gameswf::ASModel3DEvent::createClass(int **self)
{
  char *v1;
  gameswf::ASClass::Self *Class;
  gameswf::Self **v4;
  alignas(4) uint8_t v5[12];
  alignas(16) const gameswf::String::Self *v6[3];
  alignas(4) uint8_t v7[20];
  alignas(16) uint8_t v8[20];
  alignas(4) uint8_t v9[20];
  alignas(8) uint8_t v10[20];
  alignas(4) uint8_t v11[48];

  sub_776320((gameswf::String::Self *)v8, (gameswf::Self *)"Event");
  sub_776320((gameswf::String::Self *)v7, (gameswf::Self *)"flash.events");
  Class = (gameswf::ASClass::Self *)gameswf::ASClassManager::findClass(
                                (gameswf::ASClassManager::Self *)(self + 59),
                                (const gameswf::String::Self *)v7,
                                (const gameswf::String::Self *)v8,
                                true);
  sub_776320((gameswf::String::Self *)v9, (gameswf::Self *)"Model3DEvent");
  v5[0] = 0;
  v5[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v5, (int)(uintptr_t)(gameswf::ASModel3DEvent::init));
  v4 = (gameswf::Self **)opNew(0x8Cu);
  gameswf::ASClass::Construct(
    v4,
    (gameswf::Player::Self *)self,
    Class,
    (const gameswf::String::Self *)v9,
    gameswf::ASModel3DEvent::newOp,
    (const gameswf::ASValue::Self *)v5,
    nullptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v5);
  sub_59CE50((int)(uintptr_t)(v9));
  sub_59CE50((int)(uintptr_t)(v7));
  sub_59CE50((int)(uintptr_t)(v8));
  sub_776320((gameswf::String::Self *)v10, (gameswf::Self *)"timeline_end");
  v1 = gameswf::PermanentStringCache::get(self + 12, (const gameswf::String::Self *)v10);
  LOWORD(v6[0]) = 0;
  v6[1] = nullptr;
  gameswf::ASValue::setString(v6, (const gameswf::String::Self *)v1);
  sub_776320((gameswf::String::Self *)v11, (gameswf::Self *)"TIMELINE_END");
  gameswf::ASObject::builtinMember((gameswf::ASObject::Self *)v4, (const gameswf::StringI::Self *)v11, (const gameswf::ASValue::Self *)v6);
  sub_59CE50((int)(uintptr_t)(v11));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v6);
  sub_59CE50((int)(uintptr_t)(v10));
  return v4;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASModel3DEvent::is  (binary VA: 0x1162180)
// Original: gameswf::ASModel3DEvent::is
// ----------------------------------------------------------------------------
bool gameswf::ASModel3DEvent::is(gameswf::ASModel3DEvent::Self *self, int a2)
{
  bool result;

  result = true;
  if ( a2 != 69 && a2 != 51 )
    return a2 == 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASModel3DEvent::Destroy  (binary VA: 0x1162d90)
// Original: gameswf::ASModel3DEvent::~ASModel3DEvent
// ----------------------------------------------------------------------------
void gameswf::ASModel3DEvent::Destroy(gameswf::ASModel3DEvent::Self *self)
{
  uint32_t *v1;
  gameswf::Self *v2;
  bool v3;
  gameswf::Self *v4;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2090FA8);
  v1 = *((uint32_t **)self + 21);
  if ( v1 != nullptr )
    sub_5459C0((uint32_t *)((char *)v1 + *(uint32_t *)(*v1 - 12)));
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20911C8);
  v2 = *((gameswf::Self **)self + 19);
  if ( v2 != nullptr )
  {
    v3 = (*(uint16_t *)v2)-- == 1;
    if ( v3 )
      gameswf::free_internal(v2);
  }
  v4 = *((gameswf::Self **)self + 17);
  if ( v4 != nullptr )
  {
    v3 = (*(uint16_t *)v4)-- == 1;
    if ( v3 )
      gameswf::free_internal(v4);
  }
  sub_59CE50((int)(uintptr_t)(self) + 40);
  gameswf::ASObject::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASModel3DEvent::Destroy_ea1162f70  (binary VA: 0x1162f70)
// Original: gameswf::ASModel3DEvent::~ASModel3DEvent
// ----------------------------------------------------------------------------
void gameswf::ASModel3DEvent::Destroy_ea1162f70(gameswf::ASModel3DEvent::Self *self)
{
  uint32_t *v1;
  gameswf::Self *v2;
  bool v3;
  gameswf::Self *v4;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2090FA8);
  v1 = *((uint32_t **)self + 21);
  if ( v1 != nullptr )
    sub_5459C0((uint32_t *)((char *)v1 + *(uint32_t *)(*v1 - 12)));
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20911C8);
  v2 = *((gameswf::Self **)self + 19);
  if ( v2 != nullptr )
  {
    v3 = (*(uint16_t *)v2)-- == 1;
    if ( v3 )
      gameswf::free_internal(v2);
  }
  v4 = *((gameswf::Self **)self + 17);
  if ( v4 != nullptr )
  {
    v3 = (*(uint16_t *)v4)-- == 1;
    if ( v3 )
      gameswf::free_internal(v4);
  }
  sub_59CE50((int)(uintptr_t)(self) + 40);
  gameswf::ASObject::Destroy(self);
  opDelete(self);
}


