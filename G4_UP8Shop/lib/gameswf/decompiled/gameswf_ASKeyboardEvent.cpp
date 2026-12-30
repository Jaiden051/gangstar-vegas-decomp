#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_ASKeyboardEvent.h"

// ----------------------------------------------------------------------------
// Function: gameswf::ASKeyboardEvent::init  (binary VA: 0x1164410)
// Original: gameswf::ASKeyboardEvent::init
// ----------------------------------------------------------------------------
void gameswf::ASKeyboardEvent::init()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASKeyboardEvent::getStandardMember  (binary VA: 0x1164e00)
// Original: gameswf::ASKeyboardEvent::getStandardMember
// ----------------------------------------------------------------------------
int gameswf::ASKeyboardEvent::getStandardMember(int a1, int a2, gameswf::ASValue::Self *a3)
{
  int result;
  int v4;

  switch ( a2 )
  {
    case 'Y':
      gameswf::ASValue::setDouble(a3, (double)*(int *)(a1 + 84));
      return 1;
    case 'Z':
      gameswf::ASValue::setDouble(a3, (double)*(int *)(a1 + 88));
      return 1;
    case '[':
      v4 = *(uint8_t *)(a1 + 92);
      goto LABEL_5;
    case '\\':
      v4 = *(uint8_t *)(a1 + 93);
      goto LABEL_5;
    case ']':
      v4 = *(uint8_t *)(a1 + 94);
LABEL_5:
      gameswf::ASValue::setDouble(a3, (double)v4);
      result = 1;
      break;
    default:
      result = gameswf::ASEvent::getStandardMember((uint32_t *)a1, a2, (const gameswf::String::Self **)a3);
      break;
  }
  return result;
}



// ============================================================================
// Address:   0x1165680 (size: 107 bytes)
// Symbol:    _ZN7gameswf15ASKeyboardEventC2EPNS_6PlayerE
// Demangled: gameswf::ASKeyboardEvent::ConstructLegacy(gameswf::Player *)
// ============================================================================
// Alternative name is '_ZN7gameswf15ASKeyboardEventC1EPNS_6PlayerE'
void (**gameswf::ASKeyboardEvent::ConstructLegacy(
        gameswf::ASKeyboardEvent::Self *self,
        gameswf::Player::Self *a2))(gameswf::ASKeyboardEvent::Self * self)
{
  gameswf::ASEvent::Construct(self, a2, (gameswf::Self *)&unk_1B15112);
  *((uint32_t *)self + 21) = 0;
  *((uint32_t *)self + 22) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2091348);
  *((uint8_t *)self + 92) = 0;
  *((uint8_t *)self + 93) = 0;
  *((uint8_t *)self + 94) = 0;
  *((uint8_t *)self + 60) = 1;
  return (void (**)(gameswf::ASKeyboardEvent::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_2091348));
}
// ----------------------------------------------------------------------------
// Function: gameswf::ASKeyboardEvent::newOp  (binary VA: 0x11656f0)
// Original: gameswf::ASKeyboardEvent::newOp
// ----------------------------------------------------------------------------
gameswf::ASKeyboardEvent::Self * gameswf::ASKeyboardEvent::newOp(gameswf::ASKeyboardEvent::Self *self)
{
  gameswf::ASKeyboardEvent::Self *v1;

  v1 = (gameswf::ASKeyboardEvent::Self *)opNew(0x60u);
  gameswf::ASKeyboardEvent::ConstructLegacy(v1, self);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASKeyboardEvent::createClass  (binary VA: 0x1167820)
// Original: gameswf::ASKeyboardEvent::createClass
// ----------------------------------------------------------------------------
gameswf::Self ** gameswf::ASKeyboardEvent::createClass(gameswf::ASKeyboardEvent::Self *self)
{
  gameswf::Self **v1;
  gameswf::String::Self *v2;
  gameswf::String::Self *v3;
  gameswf::ASClass::Self *Class;
  int *v6;
  alignas(4) uint8_t v7[12];
  alignas(16) const gameswf::String::Self *v8[3];
  const gameswf::String::Self *v9[3];
  alignas(8) uint8_t v10[20];
  alignas(4) uint8_t v11[20];
  alignas(16) char v12[20];
  alignas(4) uint8_t v13[20];
  alignas(8) char v14[20];
  alignas(4) uint8_t v15[48];

  v6 = *((int **)self + 4);
  sub_776320((gameswf::String::Self *)v10, (gameswf::Self *)"Event");
  Class = (gameswf::ASClass::Self *)gameswf::ASPackage::findClass(self, (const gameswf::String::Self *)v10, true);
  sub_776320((gameswf::String::Self *)v11, (gameswf::Self *)"KeyboardEvent");
  v7[0] = 0;
  v7[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v7, (int)(uintptr_t)(gameswf::ASKeyboardEvent::init));
  v1 = (gameswf::Self **)opNew(0x8Cu);
  gameswf::ASClass::Construct(
    v1,
    (gameswf::Player::Self *)v6,
    Class,
    (const gameswf::String::Self *)v11,
    gameswf::ASKeyboardEvent::newOp,
    (const gameswf::ASValue::Self *)v7,
    nullptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v7);
  sub_59CE50((int)(uintptr_t)(v11));
  sub_59CE50((int)(uintptr_t)(v10));
  sub_776320((gameswf::String::Self *)v12, (gameswf::Self *)"keyDown");
  v2 = sub_1166B80(v6 + 12, v12);
  LOWORD(v8[0]) = 0;
  v8[1] = nullptr;
  gameswf::ASValue::setString(v8, v2);
  sub_776320((gameswf::String::Self *)v13, (gameswf::Self *)"KEY_DOWN");
  gameswf::ASObject::builtinMember((gameswf::ASObject::Self *)v1, (const gameswf::StringI::Self *)v13, (const gameswf::ASValue::Self *)v8);
  sub_59CE50((int)(uintptr_t)(v13));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v8);
  sub_59CE50((int)(uintptr_t)(v12));
  sub_776320((gameswf::String::Self *)v14, (gameswf::Self *)"keyUp");
  v3 = sub_1166B80(v6 + 12, v14);
  LOWORD(v9[0]) = 0;
  v9[1] = nullptr;
  gameswf::ASValue::setString(v9, v3);
  sub_776320((gameswf::String::Self *)v15, (gameswf::Self *)"KEY_UP");
  gameswf::ASObject::builtinMember((gameswf::ASObject::Self *)v1, (const gameswf::StringI::Self *)v15, (const gameswf::ASValue::Self *)v9);
  sub_59CE50((int)(uintptr_t)(v15));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v9);
  sub_59CE50((int)(uintptr_t)(v14));
  return v1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASKeyboardEvent::is  (binary VA: 0x116aa00)
// Original: gameswf::ASKeyboardEvent::is
// ----------------------------------------------------------------------------
bool gameswf::ASKeyboardEvent::is(gameswf::ASKeyboardEvent::Self *self, int a2)
{
  bool result;

  result = true;
  if ( a2 != 53 && a2 != 51 )
    return a2 == 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASKeyboardEvent::Destroy  (binary VA: 0x116aae0)
// Original: gameswf::ASKeyboardEvent::~ASKeyboardEvent
// ----------------------------------------------------------------------------
void gameswf::ASKeyboardEvent::Destroy(gameswf::Self **self)
{
  *self = (gameswf::Self *)((uint32_t)(uintptr_t)&off_20911C8);
  sub_7E5E90(self + 19);
  sub_7E5E90(self + 17);
  sub_59CE50((int)(uintptr_t)(self + 10));
  gameswf::ASObject::Destroy((gameswf::ASObject::Self *)self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASKeyboardEvent::Destroy_ea116abb0  (binary VA: 0x116abb0)
// Original: gameswf::ASKeyboardEvent::~ASKeyboardEvent
// ----------------------------------------------------------------------------
void gameswf::ASKeyboardEvent::Destroy_ea116abb0(gameswf::Self **self)
{
  *self = (gameswf::Self *)((uint32_t)(uintptr_t)&off_20911C8);
  sub_7E5E90(self + 19);
  sub_7E5E90(self + 17);
  sub_59CE50((int)(uintptr_t)(self + 10));
  gameswf::ASObject::Destroy((gameswf::ASObject::Self *)self);
}


