#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_ASTimerEvent.h"

// ----------------------------------------------------------------------------
// Function: gameswf::ASTimerEvent::init  (binary VA: 0x1164420)
// Original: gameswf::ASTimerEvent::init
// ----------------------------------------------------------------------------
void gameswf::ASTimerEvent::init()
{
  ;
}



// ============================================================================
// Address:   0x1165740 (size: 77 bytes)
// Symbol:    _ZN7gameswf12ASTimerEventC2EPNS_6PlayerE
// Demangled: gameswf::ASTimerEvent::ConstructLegacy(gameswf::Player *)
// ============================================================================
// Alternative name is '_ZN7gameswf12ASTimerEventC1EPNS_6PlayerE'
void (**gameswf::ASTimerEvent::ConstructLegacy(
        gameswf::ASTimerEvent::Self *self,
        gameswf::Player::Self *a2))(gameswf::ASTimerEvent::Self * self)
{
  gameswf::ASEvent::Construct(self, a2, (gameswf::Self *)&unk_1B15112);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2091448);
  return (void (**)(gameswf::ASTimerEvent::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_2091448));
}
// ----------------------------------------------------------------------------
// Function: gameswf::ASTimerEvent::newOp  (binary VA: 0x1165790)
// Original: gameswf::ASTimerEvent::newOp
// ----------------------------------------------------------------------------
gameswf::ASTimerEvent::Self * gameswf::ASTimerEvent::newOp(gameswf::ASTimerEvent::Self *self)
{
  gameswf::ASTimerEvent::Self *v1;

  v1 = (gameswf::ASTimerEvent::Self *)opNew(0x54u);
  gameswf::ASTimerEvent::ConstructLegacy(v1, self);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTimerEvent::createClass  (binary VA: 0x1167a60)
// Original: gameswf::ASTimerEvent::createClass
// ----------------------------------------------------------------------------
gameswf::Self ** gameswf::ASTimerEvent::createClass(gameswf::ASTimerEvent::Self *self)
{
  gameswf::Self **v1;
  gameswf::String::Self *v2;
  gameswf::String::Self *v3;
  alignas(8) uint8_t v5[12];
  const gameswf::String::Self *v6[3];
  alignas(16) const gameswf::String::Self *v7[3];
  alignas(4) uint8_t v8[20];
  alignas(16) char v9[20];
  alignas(4) uint8_t v10[20];
  alignas(8) char v11[20];
  alignas(4) uint8_t v12[48];

  sub_776320((gameswf::String::Self *)v8, (gameswf::Self *)"TimerEvent");
  v5[0] = 0;
  v5[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v5, (int)(uintptr_t)(gameswf::ASTimerEvent::init));
  v1 = (gameswf::Self **)opNew(0x8Cu);
  gameswf::ASClass::Construct(
    v1,
    self,
    (const gameswf::String::Self *)v8,
    gameswf::ASTimerEvent::newOp,
    (const gameswf::ASValue::Self *)v5,
    false);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v5);
  sub_59CE50((int)(uintptr_t)(v8));
  sub_776320((gameswf::String::Self *)v9, (gameswf::Self *)"timer");
  v2 = sub_1166B80((int *)self + 12, v9);
  LOWORD(v6[0]) = 0;
  v6[1] = nullptr;
  gameswf::ASValue::setString(v6, v2);
  sub_776320((gameswf::String::Self *)v10, (gameswf::Self *)"TIMER");
  gameswf::ASObject::builtinMember((gameswf::ASObject::Self *)v1, (const gameswf::StringI::Self *)v10, (const gameswf::ASValue::Self *)v6);
  sub_59CE50((int)(uintptr_t)(v10));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v6);
  sub_59CE50((int)(uintptr_t)(v9));
  sub_776320((gameswf::String::Self *)v11, (gameswf::Self *)"timerComplete");
  v3 = sub_1166B80((int *)self + 12, v11);
  LOWORD(v7[0]) = 0;
  v7[1] = nullptr;
  gameswf::ASValue::setString(v7, v3);
  sub_776320((gameswf::String::Self *)v12, (gameswf::Self *)"TIMER_COMPLETE");
  gameswf::ASObject::builtinMember((gameswf::ASObject::Self *)v1, (const gameswf::StringI::Self *)v12, (const gameswf::ASValue::Self *)v7);
  sub_59CE50((int)(uintptr_t)(v12));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v7);
  sub_59CE50((int)(uintptr_t)(v11));
  return v1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTimerEvent::is  (binary VA: 0x116aa20)
// Original: gameswf::ASTimerEvent::is
// ----------------------------------------------------------------------------
bool gameswf::ASTimerEvent::is(gameswf::ASTimerEvent::Self *self, int a2)
{
  bool result;

  result = true;
  if ( a2 != 54 && a2 != 51 )
    return a2 == 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTimerEvent::Destroy  (binary VA: 0x116ac10)
// Original: gameswf::ASTimerEvent::~ASTimerEvent
// ----------------------------------------------------------------------------
void gameswf::ASTimerEvent::Destroy(gameswf::Self **self)
{
  *self = (gameswf::Self *)((uint32_t)(uintptr_t)&off_20911C8);
  sub_7E5E90(self + 19);
  sub_7E5E90(self + 17);
  sub_59CE50((int)(uintptr_t)(self + 10));
  gameswf::ASObject::Destroy((gameswf::ASObject::Self *)self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTimerEvent::Destroy_ea116ae20  (binary VA: 0x116ae20)
// Original: gameswf::ASTimerEvent::~ASTimerEvent
// ----------------------------------------------------------------------------
void gameswf::ASTimerEvent::Destroy_ea116ae20(gameswf::Self **self)
{
  *self = (gameswf::Self *)((uint32_t)(uintptr_t)&off_20911C8);
  sub_7E5E90(self + 19);
  sub_7E5E90(self + 17);
  sub_59CE50((int)(uintptr_t)(self + 10));
  gameswf::ASObject::Destroy((gameswf::ASObject::Self *)self);
  opDelete(self);
}


