#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_ASDate.h"
extern "C" void g4r_1129f80(void);
extern "C" void g4r_112a420(void);

// ----------------------------------------------------------------------------
// Function: gameswf::ASDate::getTime  (binary VA: 0x1129ef0)
// Original: gameswf::ASDate::getTime
// ----------------------------------------------------------------------------
int64_t gameswf::ASDate::getTime(gameswf::ASDate::Self *self)
{
  return *((uint64_t *)self + 5);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASDate::getYear  (binary VA: 0x1129f00)
// Original: gameswf::ASDate::getYear
// ----------------------------------------------------------------------------
int gameswf::ASDate::getYear(gameswf::ASValue::Self **a1)
{
  gameswf::ASDate::Self *v1;
  int64_t Time; // rax
  double Year; // xmm0_8
  uint64_t v5;

  v1 = (gameswf::ASDate::Self *)(a1[1]);
  if ( v1 != nullptr && (*(uint8_t (**)(gameswf::ASValue::Self *, int))(*(uint32_t *)v1 + 8))(a1[1], 36) == 0 )
    v1 = nullptr;
  Time = gameswf::ASDate::getTime(v1);
  LODWORD(v5) = HIDWORD(Time);
  Year = (double)(int)gameswf::timer::getYear((gameswf::timer::Self *)Time, v5);
  return gameswf::ASValue::setDouble(*a1, Year);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASDate::getTime  (binary VA: 0x1129f80)
// Original: gameswf::ASDate::getTime
// ----------------------------------------------------------------------------
int gameswf::ASDate::getTime(gameswf::ASValue::Self **a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1129f80)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASDate::getSeconds  (binary VA: 0x112a020)
// Original: gameswf::ASDate::getSeconds
// ----------------------------------------------------------------------------
int gameswf::ASDate::getSeconds(gameswf::ASValue::Self **a1)
{
  gameswf::ASDate::Self *v1;
  int64_t Time; // rax
  double Seconds; // xmm0_8
  uint64_t v5;

  v1 = (gameswf::ASDate::Self *)(a1[1]);
  if ( v1 != nullptr && (*(uint8_t (**)(gameswf::ASValue::Self *, int))(*(uint32_t *)v1 + 8))(a1[1], 36) == 0 )
    v1 = nullptr;
  Time = gameswf::ASDate::getTime(v1);
  LODWORD(v5) = HIDWORD(Time);
  Seconds = (double)(int)gameswf::timer::getSeconds((gameswf::timer::Self *)Time, v5);
  return gameswf::ASValue::setDouble(*a1, Seconds);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASDate::getMonth  (binary VA: 0x112a0a0)
// Original: gameswf::ASDate::getMonth
// ----------------------------------------------------------------------------
int gameswf::ASDate::getMonth(gameswf::ASValue::Self **a1)
{
  gameswf::ASDate::Self *v1;
  int64_t Time; // rax
  double Month; // xmm0_8
  uint64_t v5;

  v1 = (gameswf::ASDate::Self *)(a1[1]);
  if ( v1 != nullptr && (*(uint8_t (**)(gameswf::ASValue::Self *, int))(*(uint32_t *)v1 + 8))(a1[1], 36) == 0 )
    v1 = nullptr;
  Time = gameswf::ASDate::getTime(v1);
  LODWORD(v5) = HIDWORD(Time);
  Month = (double)(int)gameswf::timer::getMonth((gameswf::timer::Self *)Time, v5);
  return gameswf::ASValue::setDouble(*a1, Month);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASDate::getMinutes  (binary VA: 0x112a120)
// Original: gameswf::ASDate::getMinutes
// ----------------------------------------------------------------------------
int gameswf::ASDate::getMinutes(gameswf::ASValue::Self **a1)
{
  gameswf::ASDate::Self *v1;
  int64_t Time; // rax
  double Minutes; // xmm0_8
  uint64_t v5;

  v1 = (gameswf::ASDate::Self *)(a1[1]);
  if ( v1 != nullptr && (*(uint8_t (**)(gameswf::ASValue::Self *, int))(*(uint32_t *)v1 + 8))(a1[1], 36) == 0 )
    v1 = nullptr;
  Time = gameswf::ASDate::getTime(v1);
  LODWORD(v5) = HIDWORD(Time);
  Minutes = (double)(int)gameswf::timer::getMinutes((gameswf::timer::Self *)Time, v5);
  return gameswf::ASValue::setDouble(*a1, Minutes);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASDate::getMilliseconds  (binary VA: 0x112a1a0)
// Original: gameswf::ASDate::getMilliseconds
// ----------------------------------------------------------------------------
int gameswf::ASDate::getMilliseconds(gameswf::ASValue::Self **a1)
{
  gameswf::ASDate::Self *v1;
  int64_t Time; // rax
  double Milli; // xmm0_8
  uint64_t v5;

  v1 = (gameswf::ASDate::Self *)(a1[1]);
  if ( v1 != nullptr && (*(uint8_t (**)(gameswf::ASValue::Self *, int))(*(uint32_t *)v1 + 8))(a1[1], 36) == 0 )
    v1 = nullptr;
  Time = gameswf::ASDate::getTime(v1);
  LODWORD(v5) = HIDWORD(Time);
  Milli = (double)(int)gameswf::timer::getMilli((gameswf::timer::Self *)Time, v5);
  return gameswf::ASValue::setDouble(*a1, Milli);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASDate::getHours  (binary VA: 0x112a220)
// Original: gameswf::ASDate::getHours
// ----------------------------------------------------------------------------
int gameswf::ASDate::getHours(gameswf::ASValue::Self **a1)
{
  gameswf::ASDate::Self *v1;
  int64_t Time; // rax
  double Hours; // xmm0_8
  uint64_t v5;

  v1 = (gameswf::ASDate::Self *)(a1[1]);
  if ( v1 != nullptr && (*(uint8_t (**)(gameswf::ASValue::Self *, int))(*(uint32_t *)v1 + 8))(a1[1], 36) == 0 )
    v1 = nullptr;
  Time = gameswf::ASDate::getTime(v1);
  LODWORD(v5) = HIDWORD(Time);
  Hours = (double)(int)gameswf::timer::getHours((gameswf::timer::Self *)Time, v5);
  return gameswf::ASValue::setDouble(*a1, Hours);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASDate::getFullYear  (binary VA: 0x112a2a0)
// Original: gameswf::ASDate::getFullYear
// ----------------------------------------------------------------------------
int gameswf::ASDate::getFullYear(gameswf::ASValue::Self **a1)
{
  gameswf::ASDate::Self *v1;
  int64_t Time; // rax
  double FullYear; // xmm0_8
  uint64_t v5;

  v1 = (gameswf::ASDate::Self *)(a1[1]);
  if ( v1 != nullptr && (*(uint8_t (**)(gameswf::ASValue::Self *, int))(*(uint32_t *)v1 + 8))(a1[1], 36) == 0 )
    v1 = nullptr;
  Time = gameswf::ASDate::getTime(v1);
  LODWORD(v5) = HIDWORD(Time);
  FullYear = (double)(int)gameswf::timer::getFullYear((gameswf::timer::Self *)Time, v5);
  return gameswf::ASValue::setDouble(*a1, FullYear);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASDate::getDay  (binary VA: 0x112a320)
// Original: gameswf::ASDate::getDay
// ----------------------------------------------------------------------------
int gameswf::ASDate::getDay(gameswf::ASValue::Self **a1)
{
  gameswf::ASDate::Self *v1;
  int64_t Time; // rax
  double Day; // xmm0_8
  uint64_t v5;

  v1 = (gameswf::ASDate::Self *)(a1[1]);
  if ( v1 != nullptr && (*(uint8_t (**)(gameswf::ASValue::Self *, int))(*(uint32_t *)v1 + 8))(a1[1], 36) == 0 )
    v1 = nullptr;
  Time = gameswf::ASDate::getTime(v1);
  LODWORD(v5) = HIDWORD(Time);
  Day = (double)(int)gameswf::timer::getDay((gameswf::timer::Self *)Time, v5);
  return gameswf::ASValue::setDouble(*a1, Day);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASDate::getDate  (binary VA: 0x112a3a0)
// Original: gameswf::ASDate::getDate
// ----------------------------------------------------------------------------
int gameswf::ASDate::getDate(gameswf::ASValue::Self **a1)
{
  gameswf::ASDate::Self *v1;
  int64_t Time; // rax
  double Date; // xmm0_8
  uint64_t v5;

  v1 = (gameswf::ASDate::Self *)(a1[1]);
  if ( v1 != nullptr && (*(uint8_t (**)(gameswf::ASValue::Self *, int))(*(uint32_t *)v1 + 8))(a1[1], 36) == 0 )
    v1 = nullptr;
  Time = gameswf::ASDate::getTime(v1);
  LODWORD(v5) = HIDWORD(Time);
  Date = (double)(int)gameswf::timer::getDate((gameswf::timer::Self *)Time, v5);
  return gameswf::ASValue::setDouble(*a1, Date);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASDate::Construct  (binary VA: 0x112a420)
// Original: gameswf::ASDate::ASDate
// ----------------------------------------------------------------------------
int gameswf::ASDate::Construct(gameswf::timer::Self *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_112a420)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASDate::ctor  (binary VA: 0x112af30)
// Original: gameswf::ASDate::ctor
// ----------------------------------------------------------------------------
gameswf::RefCounted::Self * gameswf::ASDate::ctor(gameswf::ASValue::Self **a1)
{
  gameswf::timer::Self *v1;

  v1 = (gameswf::timer::Self *)opNew(0x30u);
  gameswf::ASDate::Construct(v1, (int)(uintptr_t)(a1));
  if ( v1 == nullptr )
    return gameswf::ASValue::setObject(*a1, nullptr);
  gameswf::RefCounted::addRef(v1);
  gameswf::ASValue::setObject(*a1, v1);
  return (gameswf::RefCounted::Self *)gameswf::RefCounted::dropRef(v1);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASDate::is  (binary VA: 0x112afc0)
// Original: gameswf::ASDate::is
// ----------------------------------------------------------------------------
bool gameswf::ASDate::is(gameswf::ASDate::Self *self, int a2)
{
  bool result;

  result = true;
  if ( a2 != 36 )
    return a2 == 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASDate::Destroy  (binary VA: 0x112afe0)
// Original: gameswf::ASDate::~ASDate
// ----------------------------------------------------------------------------
void gameswf::ASDate::Destroy(gameswf::ASDate::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208FCC8);
  gameswf::ASObject::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASDate::Destroy_ea112b010  (binary VA: 0x112b010)
// Original: gameswf::ASDate::~ASDate
// ----------------------------------------------------------------------------
void gameswf::ASDate::Destroy_ea112b010(gameswf::ASDate::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208FCC8);
  gameswf::ASObject::Destroy(self);
  opDelete(self);
}


