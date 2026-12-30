#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_ASFocusEvent.h"

// ----------------------------------------------------------------------------
// Function: gameswf::ASFocusEvent::init  (binary VA: 0x1164440)
// Original: gameswf::ASFocusEvent::init
// ----------------------------------------------------------------------------
void gameswf::ASFocusEvent::init()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASFocusEvent::getStandardMember  (binary VA: 0x1164fe0)
// Original: gameswf::ASFocusEvent::getStandardMember
// ----------------------------------------------------------------------------
int gameswf::ASFocusEvent::getStandardMember(uint32_t *a1, int a2, const gameswf::String::Self **a3)
{
  gameswf::ASObject::Self *v4;

  if ( a2 != 96 )
    return gameswf::ASEvent::getStandardMember(a1, a2, a3);
  v4 = (gameswf::ASObject::Self *)a1[22];
  if ( v4 != nullptr && *(uint8_t *)(a1[21] + 2) == 0 )
  {
    gameswf::smart_ptr_proxy::set_ref(a1 + 21, 0);
    a1[22] = 0;
    v4 = nullptr;
  }
  gameswf::ASValue::setObject((gameswf::ASValue::Self *)a3, v4);
  return 1;
}



// ============================================================================
// Address:   0x1165880 (size: 95 bytes)
// Symbol:    _ZN7gameswf12ASFocusEventC2EPNS_6PlayerE
// Demangled: gameswf::ASFocusEvent::ConstructLegacy(gameswf::Player *)
// ============================================================================
// Alternative name is '_ZN7gameswf12ASFocusEventC1EPNS_6PlayerE'
void (**gameswf::ASFocusEvent::ConstructLegacy(
        gameswf::ASFocusEvent::Self *self,
        gameswf::Player::Self *a2))(gameswf::ASFocusEvent::Self * self)
{
  gameswf::ASEvent::Construct(self, a2, (gameswf::Self *)&unk_1B15112);
  *((uint32_t *)self + 21) = 0;
  *((uint32_t *)self + 22) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20913C8);
  *((uint8_t *)self + 60) = 1;
  return (void (**)(gameswf::ASFocusEvent::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20913C8));
}
// ----------------------------------------------------------------------------
// Function: gameswf::ASFocusEvent::newOp  (binary VA: 0x11658e0)
// Original: gameswf::ASFocusEvent::newOp
// ----------------------------------------------------------------------------
gameswf::ASFocusEvent::Self * gameswf::ASFocusEvent::newOp(gameswf::ASFocusEvent::Self *self)
{
  gameswf::ASFocusEvent::Self *v1;

  v1 = (gameswf::ASFocusEvent::Self *)opNew(0x5Cu);
  gameswf::ASFocusEvent::ConstructLegacy(v1, self);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASFocusEvent::createClass  (binary VA: 0x1167da0)
// Original: gameswf::ASFocusEvent::createClass
// ----------------------------------------------------------------------------
gameswf::Self ** gameswf::ASFocusEvent::createClass(gameswf::ASFocusEvent::Self *self)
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
  sub_776320((gameswf::String::Self *)v11, (gameswf::Self *)"FocusEvent");
  v7[0] = 0;
  v7[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v7, (int)(uintptr_t)(gameswf::ASFocusEvent::init));
  v1 = (gameswf::Self **)opNew(0x8Cu);
  gameswf::ASClass::Construct(
    v1,
    (gameswf::Player::Self *)v6,
    Class,
    (const gameswf::String::Self *)v11,
    gameswf::ASFocusEvent::newOp,
    (const gameswf::ASValue::Self *)v7,
    nullptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v7);
  sub_59CE50((int)(uintptr_t)(v11));
  sub_59CE50((int)(uintptr_t)(v10));
  sub_776320((gameswf::String::Self *)v12, (gameswf::Self *)"focusIn");
  v2 = sub_1166B80(v6 + 12, v12);
  LOWORD(v8[0]) = 0;
  v8[1] = nullptr;
  gameswf::ASValue::setString(v8, v2);
  sub_776320((gameswf::String::Self *)v13, (gameswf::Self *)"FOCUS_IN");
  gameswf::ASObject::builtinMember((gameswf::ASObject::Self *)v1, (const gameswf::StringI::Self *)v13, (const gameswf::ASValue::Self *)v8);
  sub_59CE50((int)(uintptr_t)(v13));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v8);
  sub_59CE50((int)(uintptr_t)(v12));
  sub_776320((gameswf::String::Self *)v14, (gameswf::Self *)"focusOut");
  v3 = sub_1166B80(v6 + 12, v14);
  LOWORD(v9[0]) = 0;
  v9[1] = nullptr;
  gameswf::ASValue::setString(v9, v3);
  sub_776320((gameswf::String::Self *)v15, (gameswf::Self *)"FOCUS_OUT");
  gameswf::ASObject::builtinMember((gameswf::ASObject::Self *)v1, (const gameswf::StringI::Self *)v15, (const gameswf::ASValue::Self *)v9);
  sub_59CE50((int)(uintptr_t)(v15));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v9);
  sub_59CE50((int)(uintptr_t)(v14));
  return v1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASFocusEvent::is  (binary VA: 0x116aa60)
// Original: gameswf::ASFocusEvent::is
// ----------------------------------------------------------------------------
bool gameswf::ASFocusEvent::is(gameswf::ASFocusEvent::Self *self, int a2)
{
  bool result;

  result = true;
  if ( a2 != 56 && a2 != 51 )
    return a2 == 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASFocusEvent::Destroy  (binary VA: 0x116ad40)
// Original: gameswf::ASFocusEvent::~ASFocusEvent
// ----------------------------------------------------------------------------
void gameswf::ASFocusEvent::Destroy(gameswf::Self **self)
{
  *self = (gameswf::Self *)((uint32_t)(uintptr_t)&off_20913C8);
  sub_7E5E90(self + 21);
  *self = (gameswf::Self *)((uint32_t)(uintptr_t)&off_20911C8);
  sub_7E5E90(self + 19);
  sub_7E5E90(self + 17);
  sub_59CE50((int)(uintptr_t)(self + 10));
  gameswf::ASObject::Destroy((gameswf::ASObject::Self *)self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASFocusEvent::Destroy_ea116af00  (binary VA: 0x116af00)
// Original: gameswf::ASFocusEvent::~ASFocusEvent
// ----------------------------------------------------------------------------
void gameswf::ASFocusEvent::Destroy_ea116af00(gameswf::Self **self)
{
  *self = (gameswf::Self *)((uint32_t)(uintptr_t)&off_20913C8);
  sub_7E5E90(self + 21);
  *self = (gameswf::Self *)((uint32_t)(uintptr_t)&off_20911C8);
  sub_7E5E90(self + 19);
  sub_7E5E90(self + 17);
  sub_59CE50((int)(uintptr_t)(self + 10));
  gameswf::ASObject::Destroy((gameswf::ASObject::Self *)self);
  opDelete(self);
}


