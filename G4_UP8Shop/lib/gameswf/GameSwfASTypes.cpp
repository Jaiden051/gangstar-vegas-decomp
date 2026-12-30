// Wave 28A GameSwf Phase 2 Zero-PCH Implementation (28A-3..4 ActionScript)
#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
  int32_t g4r_106f430(int32_t g4p_a1, int32_t * g4p_a2);
  int32_t g4r_10b1b00(uint32_t * g4p_this);
  int32_t g4r_10b1b90(uint32_t * g4p_this, uint32_t * g4p_a2);
  char * g4r_114b050(uint32_t * g4p_this);
  int32_t g4r_116f2f0(uint32_t * g4p_this, uint32_t * g4p_a2);
  int32_t g4r_117dfc0(uint32_t * g4p_this, uint32_t * g4p_a2, uint32_t * g4p_a3);
} // extern "C"

namespace {
template <typename T>
struct TailProbe : T {
    uint8_t m_tailByte;
};
static inline int32_t g4_float_to_i32(float f) {
    int32_t u = 0;
    std::memcpy(&u, &f, sizeof(u));
    return u;
}
static inline uint32_t g4_float_to_u32(float f) {
    uint32_t u = 0;
    std::memcpy(&u, &f, sizeof(u));
    return u;
}
static inline float g4_u32_to_float(uint32_t u) {
    float f = 0.0f;
    std::memcpy(&f, &u, sizeof(f));
    return f;
}
static inline __m128 g4_zero_m128() {
    __m128 z{};
    return z;
}
} // namespace

namespace gameswf {

// ============================================================================
// gameswf::ASObject (sizeof=40, dsize=40, _ZTV=112 B)
// ============================================================================
ASObject::~ASObject() {
gameswf::ASObject::Self * self = reinterpret_cast<gameswf::ASObject::Self *>(this);

  int v1;
  int v2;
  int v3;
  int v4;
  gameswf::Self *v5;
  int v6;
  int v7;
  int i;
  uint32_t *v9;
  gameswf::Self *v10;
  int v11;
  int v12;

  v1 = *((uint32_t *)self + 8);

  v2 = *((uint32_t *)self + 9);
  if ( v1 != 0 )
  {
    if ( v2 << 8 >> 8 > 0 )
    {
      v3 = 0;
      v4 = 0;
      while ( 1 )
      {
        ++v4;
        v10 = (gameswf::Self *)(v3 + v1);
        v3 += 12;
        gameswf::ASValue::dropRefs(v10);
        v2 = *((uint32_t *)self + 9);
        if ( v4 >= v2 << 8 >> 8 )
          break;
        v1 = *((uint32_t *)self + 8);
      }
    }
    if ( *((uint8_t *)self + 39) != 0 )
    {
      gameswf::free_internal(*((gameswf::Self **)self + 8));
      v2 = *((uint32_t *)self + 9);
    }
  }
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 9) = v2 & 0xFF000000;
  v5 = *((gameswf::Self **)self + 3);
  *((uint8_t *)self + 39) = 0;
  if ( v5 != nullptr )
  {
    v6 = *((uint32_t *)v5 + 1);
    if ( v6 >= 0 )
    {
      v7 = 8;
      for ( i = 0; i <= v6; ++i )
      {
        v9 = (uint32_t *)((char *)v5 + v7);
        if ( *(uint32_t *)((char *)v5 + v7) != -2 )
        {
          v12 = v7;
          v11 = v6;
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v9 + 3));
          *v9 = -2;
          v9[1] = 0;
          v5 = *((gameswf::Self **)self + 3);
          v6 = v11;
          v7 = v12;
        }
        v7 += 24;
      }
    }
    gameswf::free_internal(v5);
    *((uint32_t *)self + 3) = 0;
  }
}

// [2] x86 VA 0x10b4de0
intptr_t ASObject::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASObject::is(reinterpret_cast<gameswf::ASObject::Self *>(this), static_cast<int>(a1)));
}

// [3] x86 VA 0x10b1a30
const char * ASObject::toString() {
    return ::gameswf::ASObject::toString(reinterpret_cast<gameswf::ASObject::Self *>(this));
}

// [4] x86 VA 0x10b1aa0
double ASObject::toNumber() {
    return static_cast<double>(::gameswf::ASObject::toNumber(reinterpret_cast<gameswf::ASObject::Self *>(this)));
}

// [5] ASObject::toBool() -> defined directly in legacy gameswf_*.cpp
// [6] ASObject::typeof() -> defined directly in legacy gameswf_*.cpp
// [7] ASObject::construct() -> defined directly in legacy gameswf_*.cpp
// [8] x86 VA 0x10797a0
intptr_t ASObject::setStandardMember(int32_t a1, const void * a2) {
    return static_cast<intptr_t>(::gameswf::ASObject::setStandardMember());
}

// [9] x86 VA 0x10797b0
intptr_t ASObject::getStandardMember(int32_t a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::ASObject::getStandardMember());
}

// [10] x86 VA 0x10b2cb0
intptr_t ASObject::deleteMember(const void * a1) {
    return static_cast<intptr_t>(::gameswf::ASObject::deleteMember(reinterpret_cast<gameswf::ASObject::Self *>(this), reinterpret_cast<const gameswf::StringI::Self *>(a1)));
}

// [11] x86 VA 0x10b3730
intptr_t ASObject::v_getMemberByName(const void * a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::ASObject::getMemberByName(reinterpret_cast<gameswf::ASObject::Self *>(this), reinterpret_cast<const gameswf::StringI::Self *>(a1), reinterpret_cast<gameswf::ASValue::Self *>(a2)));
}

// [12] x86 VA 0x10b48f0
intptr_t ASObject::setMemberByName(const void * a1, const void * a2) {
    return static_cast<intptr_t>(::gameswf::ASObject::setMemberByName(reinterpret_cast<gameswf::ASObject::Self *>(this), reinterpret_cast<const gameswf::StringI::Self *>(a1), reinterpret_cast<const gameswf::ASValue::Self *>(a2)));
}

// [13] x86 VA 0x10b1d50
intptr_t ASObject::getMemberByKey(const void * a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::ASObject::getMemberByKey(reinterpret_cast<gameswf::ASObject::Self *>(this), reinterpret_cast<const gameswf::ASValue::Self *>(a1), reinterpret_cast<gameswf::ASValue::Self *>(a2)));
}

// [14] x86 VA 0x10b1c50
intptr_t ASObject::setMemberByKey(const void * a1, const void * a2) {
    return static_cast<intptr_t>(::gameswf::ASObject::setMemberByKey(reinterpret_cast<gameswf::ASObject::Self *>(this), reinterpret_cast<const gameswf::ASValue::Self *>(a1), reinterpret_cast<const gameswf::ASValue::Self *>(a2)));
}

// [15] x86 VA 0x10b1b90
intptr_t ASObject::deleteMemberByKey(const void * a1) {
    return static_cast<intptr_t>(g4r_10b1b90(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(a1)))));
}

// [16] x86 VA 0x10b2f90
intptr_t ASObject::v_onEvent(const void * a1) {
    return static_cast<intptr_t>(::gameswf::ASObject::onEvent(reinterpret_cast<gameswf::ASObject::Self *>(this), reinterpret_cast<const gameswf::EventId::Self *>(a1)));
}

// [17] x86 VA 0x10b1e50
intptr_t ASObject::enumerate(void * a1) {
    ::gameswf::ASObject::enumerate(reinterpret_cast<gameswf::ASObject::Self *>(this), reinterpret_cast<gameswf::ASEnvironment::Self *>(a1));
    return 0;
}

// [18] x86 VA 0x10b2060
intptr_t ASObject::clearRefs(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASObject::clearRefs(reinterpret_cast<gameswf::ASObject::Self *>(this), static_cast<int>(a1)));
}

// [19] x86 VA 0x10b2990
intptr_t ASObject::thisAlive() {
    return static_cast<intptr_t>(::gameswf::ASObject::thisAlive(reinterpret_cast<gameswf::ASObject::Self *>(this)));
}

// [20] x86 VA 0x10b2310
intptr_t ASObject::copyTo(void * a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::ASObject::copyTo(reinterpret_cast<gameswf::ASObject::Self *>(this), reinterpret_cast<gameswf::ASObject::Self *>(a1))));
}

// [21] x86 VA 0x10b2460
intptr_t ASObject::v_dump(void * a1) {
    return static_cast<intptr_t>(::gameswf::ASObject::dump(reinterpret_cast<gameswf::ASObject::Self *>(this), reinterpret_cast<gameswf::String::Self *>(a1)));
}

// [22] x86 VA 0x10b1b00
intptr_t ASObject::dump() {
    return static_cast<intptr_t>(g4r_10b1b00(reinterpret_cast<uint32_t *>(this)));
}

// [23] ASObject::getEnvironment() -> defined directly in legacy gameswf_*.cpp
// [24] x86 VA 0x10797d0
intptr_t ASObject::v_advance(float a1) {
    ::gameswf::ASObject::advance();
    return 0;
}

// [25] x86 VA 0x10797e0
intptr_t ASObject::v_notifySetMember(const void * a1, const void * a2) {
    ::gameswf::ASObject::notifySetMember();
    return 0;
}

// ============================================================================
// gameswf::ASProperty (sizeof=20, dsize=20, _ZTV=16 B)
// ============================================================================
ASProperty::~ASProperty() {
gameswf::RefCounted::Self ** self = reinterpret_cast<gameswf::RefCounted::Self **>(this);

  if ( *(self + 4) != nullptr )
    gameswf::RefCounted::dropRef(*(self + 4));
  if ( *(self + 3) != nullptr )
    gameswf::RefCounted::dropRef(*(self + 3));
}

// ============================================================================
// gameswf::ScriptScope (sizeof=40, dsize=40, _ZTV=112 B)
// ============================================================================
ScriptScope::~ScriptScope() = default;

// [2] x86 VA 0x1079890
intptr_t ScriptScope::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ScriptScope::is(reinterpret_cast<gameswf::ScriptScope::Self *>(this), static_cast<int>(a1)));
}

// [3] ScriptScope::toString() -> defined directly in legacy gameswf_*.cpp
// ============================================================================
// gameswf::ASArray (sizeof=76, dsize=76, _ZTV=112 B)
// ============================================================================
ASArray::~ASArray() {
gameswf::ASArray::Self * self = reinterpret_cast<gameswf::ASArray::Self *>(this);

  gameswf::Self *v1;

  gameswf::array_gameswf_ASValue_3ea8a1::resize((gameswf::ASArray::Self *)((char *)self + 60), 0);
  if ( *((uint32_t *)self + 18) == 0 )
  {
    v1 = *((gameswf::Self **)self + 15);
    *((uint32_t *)self + 17) = 0;
    if ( v1 != nullptr )
      gameswf::free_internal(v1);
    *((uint32_t *)self + 15) = 0;
  }
  if ( *((uint8_t *)self + 40) == 0xFF && (*((uint8_t *)self + 59) & 1) != 0 )
    gameswf::free_internal(*((gameswf::Self **)self + 13));
}

// [2] x86 VA 0x1121300
intptr_t ASArray::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASArray::is(reinterpret_cast<gameswf::ASArray::Self *>(this), static_cast<int>(a1)));
}

// [3] x86 VA 0x111beb0
const char * ASArray::toString() {
    return reinterpret_cast<const char *>(::gameswf::ASArray::toString(reinterpret_cast<gameswf::ASArray::Self *>(this)));
}

// [9] x86 VA 0x111bb10
intptr_t ASArray::getStandardMember(int32_t a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::ASArray::getStandardMember(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(a1), reinterpret_cast<gameswf::ASValue::Self *>(a2)));
}

// [11] x86 VA 0x111fb80
intptr_t ASArray::v_getMemberByName(const void * a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::ASArray::getMemberByName(reinterpret_cast<gameswf::ASArray::Self *>(this), reinterpret_cast<const gameswf::StringI::Self *>(a1), reinterpret_cast<gameswf::ASValue::Self *>(a2)));
}

// [12] x86 VA 0x111fe10
intptr_t ASArray::setMemberByName(const void * a1, const void * a2) {
    return static_cast<intptr_t>(::gameswf::ASArray::setMemberByName(reinterpret_cast<gameswf::ASArray::Self *>(this), reinterpret_cast<const gameswf::StringI::Self *>(a1), reinterpret_cast<const gameswf::ASValue::Self *>(a2)));
}

// [13] x86 VA 0x111f5c0
intptr_t ASArray::getMemberByKey(const void * a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::ASArray::getMemberByKey(reinterpret_cast<gameswf::ASArray::Self *>(this), reinterpret_cast<const gameswf::ASValue::Self *>(a1), reinterpret_cast<gameswf::ASValue::Self *>(a2)));
}

// [14] x86 VA 0x111fdd0
intptr_t ASArray::setMemberByKey(const void * a1, const void * a2) {
    return static_cast<intptr_t>(::gameswf::ASArray::setMemberByKey(reinterpret_cast<gameswf::ASArray::Self *>(this), reinterpret_cast<const gameswf::ASValue::Self *>(a1), reinterpret_cast<const gameswf::ASValue::Self *>(a2)));
}

// [17] x86 VA 0x111bd80
intptr_t ASArray::enumerate(void * a1) {
    ::gameswf::ASArray::enumerate(reinterpret_cast<gameswf::ASArray::Self *>(this), reinterpret_cast<gameswf::ASEnvironment::Self *>(a1));
    return 0;
}

// [19] x86 VA 0x111bb60
intptr_t ASArray::thisAlive() {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::ASArray::thisAlive(reinterpret_cast<gameswf::ASArray::Self *>(this))));
}

// ============================================================================
// gameswf::ASFunction (sizeof=40, dsize=40, _ZTV=116 B)
// ============================================================================
ASFunction::~ASFunction() = default;

// [2] x86 VA 0x10797f0
intptr_t ASFunction::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASFunction::is(reinterpret_cast<gameswf::ASFunction::Self *>(this), static_cast<int>(a1)));
}

// [3] x86 VA 0x1079920
const char * ASFunction::toString() {
    return reinterpret_cast<const char *>(::gameswf::ASFunction::toString(reinterpret_cast<gameswf::ASFunction::Self *>(this)));
}

// [6] ASFunction::typeof() -> defined directly in legacy gameswf_*.cpp
// ============================================================================
// gameswf::ASClass (sizeof=140, dsize=140, _ZTV=116 B)
// ============================================================================
ASClass::~ASClass() {
gameswf::ASClass::Self * self = reinterpret_cast<gameswf::ASClass::Self *>(this);

  int v1;
  uint32_t *v2;
  int i;
  gameswf::RefCounted::Self *v4;
  int v5;
  gameswf::Self *v6;
  gameswf::Self *v7;
  bool v8;
  gameswf::Self *v9;
  int v10;
  int v11;
  int j;
  uint32_t *v13;
  int v14;
  gameswf::Self *v15;
  int v16;
  gameswf::Self *v17;
  gameswf::Self *v18;
  int v19;
  uint32_t *v20;
  int v21;
  uint32_t *v22;
  int v23;

  v1 = *((uint32_t *)self + 32);

  v2 = (uint32_t *)((char *)self + 124);
  if ( v1 <= 0 )
  {
    if ( v1 < 0 )
    {
      v19 = 4 * v1;
      do
      {
        v20 = (uint32_t *)(*v2 + v19);
        if ( v20 != nullptr )
          *v20 = 0;
        v19 += 4;
        ++v1;
      }
      while ( v1 != 0 );
    }
  }
  else
  {
    for ( i = 0; i != v1; ++i )
    {
      v4 = *(gameswf::RefCounted::Self **)(*v2 + 4 * i);
      if ( v4 != nullptr )
      {
        v22 = v2;
        gameswf::RefCounted::dropRef(v4);
        v2 = v22;
      }
    }
  }
  v5 = *((uint32_t *)self + 34);
  *((uint32_t *)self + 32) = 0;
  if ( v5 == 0 )
  {
    v6 = *((gameswf::Self **)self + 31);
    *((uint32_t *)self + 33) = 0;
    if ( v6 != nullptr )
      gameswf::free_internal(v6);
    *((uint32_t *)self + 31) = 0;
  }
  v7 = *((gameswf::Self **)self + 29);
  if ( v7 != nullptr )
  {
    v8 = (*(uint16_t *)v7)-- == 1;
    if ( v8 )
      gameswf::free_internal(v7);
  }
  v9 = *((gameswf::Self **)self + 26);
  if ( v9 != nullptr )
  {
    v10 = *((uint32_t *)v9 + 1);
    if ( v10 >= 0 )
    {
      v11 = 8;
      for ( j = 0; j <= v10; ++j )
      {
        v13 = (uint32_t *)((char *)v9 + v11);
        if ( *(uint32_t *)((char *)v9 + v11) != -2 )
        {
          v23 = v11;
          v21 = v10;
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v13 + 3));
          *v13 = -2;
          v13[1] = 0;
          v9 = *((gameswf::Self **)self + 26);
          v10 = v21;
          v11 = v23;
        }
        v11 += 24;
      }
    }
    gameswf::free_internal(v9);
    *((uint32_t *)self + 26) = 0;
  }
  v14 = *((uint32_t *)self + 25);
  if ( *((uint32_t *)self + 24) != 0 && *((uint8_t *)self + 103) != 0 )
  {
    gameswf::free_internal(*((gameswf::Self **)self + 24));
    v14 = *((uint32_t *)self + 25);
  }
  v15 = *((gameswf::Self **)self + 22);
  *((uint32_t *)self + 25) = v14 & 0xFF000000;
  *((uint32_t *)self + 24) = 0;
  *((uint8_t *)self + 103) = 0;
  v16 = *((uint32_t *)self + 23);
  if ( v15 != nullptr && *((uint8_t *)self + 95) != 0 )
  {
    gameswf::free_internal(v15);
    v16 = *((uint32_t *)self + 23);
  }
  *((uint32_t *)self + 22) = 0;
  *((uint32_t *)self + 23) = v16 & 0xFF000000;
  v17 = *((gameswf::Self **)self + 20);
  *((uint8_t *)self + 95) = 0;
  if ( v17 != nullptr )
  {
    v8 = (*(uint16_t *)v17)-- == 1;
    if ( v8 )
      gameswf::free_internal(v17);
  }
  v18 = *((gameswf::Self **)self + 18);
  if ( v18 != nullptr )
  {
    v8 = (*(uint16_t *)v18)-- == 1;
    if ( v8 )
      gameswf::free_internal(v18);
  }
  if ( *((uint32_t *)self + 16) != 0 )
    gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)self + 16));
  if ( *((uint8_t *)self + 40) == 0xFF && (*((uint8_t *)self + 59) & 1) != 0 )
    gameswf::free_internal(*((gameswf::Self **)self + 13));
}

// [2] x86 VA 0x1079830
intptr_t ASClass::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASClass::is(reinterpret_cast<gameswf::ASClass::Self *>(this), static_cast<int>(a1)));
}

// [3] x86 VA 0x106ef10
const char * ASClass::toString() {
    return reinterpret_cast<const char *>(::gameswf::ASClass::toString(reinterpret_cast<gameswf::ASClass::Self *>(this)));
}

// [11] x86 VA 0x106efd0
intptr_t ASClass::v_getMemberByName(const void * a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::ASClass::getMemberByName(reinterpret_cast<gameswf::ASClass::Self *>(this), reinterpret_cast<const gameswf::StringI::Self *>(a1), reinterpret_cast<gameswf::ASValue::Self *>(a2)));
}

// [26] x86 VA 0x106f310
intptr_t ASClass::opCall(const void * a1) {
    return static_cast<intptr_t>(::gameswf::ASClass::opCall(static_cast<int>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<gameswf::ASValue::Self **>(const_cast<void *>(static_cast<const void *>(a1)))));
}

// ============================================================================
// gameswf::AS3Function (sizeof=104, dsize=104, _ZTV=116 B)
// ============================================================================
AS3Function::~AS3Function() {
gameswf::RefCounted::Self ** self = reinterpret_cast<gameswf::RefCounted::Self **>(this);

  int v1;
  gameswf::Self *v2;
  int v3;
  gameswf::Self *v4;
  int v5;
  gameswf::Self *v6;
  int v7;

  if ( *(self + 25) != nullptr )
    gameswf::RefCounted::dropRef(*(self + 25));
  v1 = (int)(uintptr_t)(*(self + 24));
  if ( *(self + 23) != nullptr && *((uint8_t *)self + 99) != 0 )
  {
    gameswf::free_internal(*(self + 23));
    v1 = (int)(uintptr_t)(*(self + 24));
  }
  v2 = (gameswf::Self *)(*(self + 21));
  *(self + 24) = (gameswf::RefCounted::Self *)(v1 & 0xFF000000);
  *(self + 23) = nullptr;
  *((uint8_t *)self + 99) = 0;
  v3 = (int)(uintptr_t)(*(self + 22));
  if ( v2 != nullptr && *((uint8_t *)self + 91) != 0 )
  {
    gameswf::free_internal(v2);
    v3 = (int)(uintptr_t)(*(self + 22));
  }
  v4 = (gameswf::Self *)(*(self + 19));
  *(self + 22) = (gameswf::RefCounted::Self *)(v3 & 0xFF000000);
  *(self + 21) = nullptr;
  *((uint8_t *)self + 91) = 0;
  v5 = (int)(uintptr_t)(*(self + 20));
  if ( v4 != nullptr && *((uint8_t *)self + 83) != 0 )
  {
    gameswf::free_internal(v4);
    v5 = (int)(uintptr_t)(*(self + 20));
  }
  v6 = (gameswf::Self *)(*(self + 12));
  *(self + 20) = (gameswf::RefCounted::Self *)(v5 & 0xFF000000);
  *(self + 19) = nullptr;
  *((uint8_t *)self + 83) = 0;
  v7 = (int)(uintptr_t)(*(self + 13));
  if ( v6 != nullptr && *((uint8_t *)self + 55) != 0 )
  {
    gameswf::free_internal(v6);
    v7 = (int)(uintptr_t)(*(self + 13));
  }
  *(self + 12) = nullptr;
  *(self + 13) = (gameswf::RefCounted::Self *)(v7 & 0xFF000000);
  *((uint8_t *)self + 55) = 0;
}

// [2] x86 VA 0x1079850
intptr_t AS3Function::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::AS3Function::is(reinterpret_cast<gameswf::AS3Function::Self *>(this), static_cast<int>(a1)));
}

// [11] x86 VA 0x10799e0
intptr_t AS3Function::v_getMemberByName(const void * a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::AS3Function::getMemberByName(reinterpret_cast<gameswf::AS3Function::Self *>(this), reinterpret_cast<const gameswf::StringI::Self *>(a1), reinterpret_cast<gameswf::ASValue::Self *>(a2)));
}

// [26] x86 VA 0x1079320
intptr_t AS3Function::opCall(const void * a1) {
    return static_cast<intptr_t>(::gameswf::AS3Function::opCall(0.0L, static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(a1))));
}

// ============================================================================
// gameswf::AS3FunctionBinding (sizeof=48, dsize=48, _ZTV=116 B)
// ============================================================================
AS3FunctionBinding::~AS3FunctionBinding() {
gameswf::RefCounted::Self ** self = reinterpret_cast<gameswf::RefCounted::Self **>(this);

  if ( *(self + 11) != nullptr )
    gameswf::RefCounted::dropRef(*(self + 11));
  if ( *(self + 10) != nullptr )
    gameswf::RefCounted::dropRef(*(self + 10));
}

// [2] x86 VA 0x1079870
intptr_t AS3FunctionBinding::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::AS3FunctionBinding::is(reinterpret_cast<gameswf::AS3FunctionBinding::Self *>(this), static_cast<int>(a1)));
}

// [3] x86 VA 0x106ef70
const char * AS3FunctionBinding::toString() {
    return reinterpret_cast<const char *>(::gameswf::AS3FunctionBinding::toString(reinterpret_cast<gameswf::AS3FunctionBinding::Self *>(this)));
}

// [11] x86 VA 0x1079970
intptr_t AS3FunctionBinding::v_getMemberByName(const void * a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::AS3FunctionBinding::getMemberByName(reinterpret_cast<gameswf::AS3FunctionBinding::Self *>(this), reinterpret_cast<const gameswf::StringI::Self *>(a1), reinterpret_cast<gameswf::ASValue::Self *>(a2)));
}

// [18] x86 VA 0x106f0e0
intptr_t AS3FunctionBinding::clearRefs(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::AS3FunctionBinding::clearRefs(reinterpret_cast<gameswf::RefCounted::Self **>(this), static_cast<int>(a1)));
}

// [19] x86 VA 0x106eec0
intptr_t AS3FunctionBinding::thisAlive() {
    return static_cast<intptr_t>(::gameswf::AS3FunctionBinding::thisAlive(reinterpret_cast<gameswf::AS3FunctionBinding::Self *>(this)));
}

// [26] x86 VA 0x106f430
intptr_t AS3FunctionBinding::opCall(const void * a1) {
    return static_cast<intptr_t>(g4r_106f430(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<int32_t *>(const_cast<void *>(static_cast<const void *>(a1)))));
}

// ============================================================================
// gameswf::ASCppFunction (sizeof=44, dsize=44, _ZTV=116 B)
// ============================================================================
ASCppFunction::~ASCppFunction() = default;

// [2] x86 VA 0x109c4b0
intptr_t ASCppFunction::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASCppFunction::is(reinterpret_cast<gameswf::ASCppFunction::Self *>(this), static_cast<int>(a1)));
}

// [11] x86 VA 0x109c580
intptr_t ASCppFunction::v_getMemberByName(const void * a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::ASCppFunction::getMemberByName(reinterpret_cast<gameswf::ASCppFunction::Self *>(this), reinterpret_cast<const gameswf::StringI::Self *>(a1), reinterpret_cast<gameswf::ASValue::Self *>(a2)));
}

// [26] x86 VA 0x109b2a0
intptr_t ASCppFunction::opCall(const void * a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::ASCppFunction::opCall(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(a1)))));
}

// ============================================================================
// gameswf::ASNativeEventListenerFunction (sizeof=52, dsize=52, _ZTV=116 B)
// ============================================================================
ASNativeEventListenerFunction::~ASNativeEventListenerFunction() = default;

// [2] x86 VA 0x109c4f0
intptr_t ASNativeEventListenerFunction::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASNativeEventListenerFunction::is(reinterpret_cast<gameswf::ASNativeEventListenerFunction::Self *>(this), static_cast<int>(a1)));
}

// [26] x86 VA 0x109b2c0
intptr_t ASNativeEventListenerFunction::opCall(const void * a1) {
    ::gameswf::ASNativeEventListenerFunction::opCall(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(a1)));
    return 0;
}

// ============================================================================
// gameswf::ASScriptFunction (sizeof=108, dsize=108, _ZTV=116 B)
// ============================================================================
ASScriptFunction::~ASScriptFunction() {
gameswf::ASScriptFunction::Self * self = reinterpret_cast<gameswf::ASScriptFunction::Self *>(this);

  gameswf::ASScriptFunction::Self *v1;
  gameswf::Self *v2;
  bool v3;
  int v4;
  gameswf::ASScriptFunction::Self *v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  gameswf::Self *v11;
  int v12;
  uint32_t *v13;
  int v14;
  int v15;
  uint32_t *v16;
  int v17;
  gameswf::Self *v18;
  gameswf::MemBuf::Self *v19;
  int v20;
  int v21;
  uint32_t *v22;
  int v23;
  gameswf::Self *v24;
  int v25;
  int v26;
  int v27;
  uint32_t *v28;
  gameswf::ASScriptFunction::Self *v29;
  gameswf::ASObject::Self *v30;

  v1 = self;

  v2 = *((gameswf::Self **)self + 25);
  if ( v2 != nullptr )
  {
    v3 = (*(uint16_t *)v2)-- == 1;
    if ( v3 )
      gameswf::free_internal(v2);
  }
  v4 = *((uint32_t *)self + 20);
  if ( v4 <= 0 )
  {
    if ( v4 < 0 )
    {
      v25 = 24 * v4;
      do
      {
        v26 = *((uint32_t *)self + 19) + v25;
        if ( v26 != 0 )
        {
          memset((void *)v26, 0, 0x18u);
          *(uint8_t *)(v26 + 4) = 1;
          *(uint32_t *)(v26 + 20) = (uint32_t)(uintptr_t)(((uint8_t *)(uintptr_t)0x7FFFFF));
          *(uint8_t *)(v26 + 23) = 1;
          *(uint8_t *)(v26 + 22) = (unsigned int)(uintptr_t)((uint8_t *)(uintptr_t)0x7FFFFF) >> 16;
        }
        v25 += 24;
        ++v4;
      }
      while ( v4 != 0 );
      v1 = self;
    }
  }
  else
  {
    v5 = self;
    v6 = 0;
    v7 = *((uint32_t *)self + 20);
    v8 = 0;
    do
    {
      while ( 1 )
      {
        v9 = *((uint32_t *)v5 + 19) + v8;
        if ( *(uint8_t *)(v9 + 4) == 0xFF && (*(uint8_t *)(v9 + 23) & 1) != 0 )
          break;
        ++v6;
        v8 += 24;
        if ( v6 == v7 )
          goto LABEL_10;
      }
      ++v6;
      v29 = v5;
      v8 += 24;
      gameswf::free_internal(*(gameswf::Self **)(v9 + 16));
      v5 = v29;
    }
    while ( v6 != v7 );
LABEL_10:
    v1 = v5;
  }
  v10 = *((uint32_t *)v1 + 22);
  *((uint32_t *)v1 + 20) = 0;
  if ( v10 == 0 )
  {
    v11 = *((gameswf::Self **)v1 + 19);
    *((uint32_t *)v1 + 21) = 0;
    if ( v11 != nullptr )
      gameswf::free_internal(v11);
    *((uint32_t *)v1 + 19) = 0;
  }
  v12 = *((uint32_t *)v1 + 14);
  v13 = (uint32_t *)((char *)v1 + 52);
  if ( v12 <= 0 )
  {
    if ( v12 < 0 )
    {
      v27 = 8 * v12;
      do
      {
        v28 = (uint32_t *)(*v13 + v27);
        if ( v28 != nullptr )
        {
          *v28 = 0;
          v28[1] = 0;
        }
        v27 += 8;
        ++v12;
      }
      while ( v12 != 0 );
    }
  }
  else
  {
    v30 = (gameswf::ASObject::Self *)(v1);
    v14 = 0;
    v15 = *((uint32_t *)v1 + 14);
    v16 = v13;
    do
    {
      if ( *(uint32_t *)(*v16 + 8 * v14) != 0 )
        gameswf::RefCounted::dropRef(*(gameswf::RefCounted::Self **)(*v16 + 8 * v14));
      ++v14;
    }
    while ( v14 != v15 );
    v1 = (gameswf::ASScriptFunction::Self *)(v30);
  }
  v17 = *((uint32_t *)v1 + 16);
  *((uint32_t *)v1 + 14) = 0;
  if ( v17 == 0 )
  {
    v18 = *((gameswf::Self **)v1 + 13);
    *((uint32_t *)v1 + 15) = 0;
    if ( v18 != nullptr )
      gameswf::free_internal(v18);
    *((uint32_t *)v1 + 13) = 0;
  }
  v19 = *((gameswf::MemBuf::Self **)v1 + 10);
  if ( v19 != nullptr )
  {
    v3 = (*((uint32_t *)v19 + 4))-- == 1;
    if ( v3 )
    {
      v20 = *((uint32_t *)v19 + 6);
      if ( v20 < 0 )
      {
        v21 = 4 * v20;
        do
        {
          v22 = (uint32_t *)(*((uint32_t *)v19 + 5) + v21);
          if ( v22 != nullptr )
            *v22 = 0;
          v21 += 4;
          ++v20;
        }
        while ( v20 != 0 );
      }
      v23 = *((uint32_t *)v19 + 8);
      *((uint32_t *)v19 + 6) = 0;
      if ( v23 == 0 )
      {
        v24 = *((gameswf::Self **)v19 + 5);
        *((uint32_t *)v19 + 7) = 0;
        if ( v24 != nullptr )
          gameswf::free_internal(v24);
        *((uint32_t *)v19 + 5) = 0;
      }
      gameswf::MemBuf::Destroy(v19);
      gameswf::free_internal(v19);
    }
  }
  *(uint32_t *)v1 = ((uint32_t)(uintptr_t)&off_208E288);
}

// [2] x86 VA 0x109c4d0
intptr_t ASScriptFunction::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASScriptFunction::is(reinterpret_cast<gameswf::ASScriptFunction::Self *>(this), static_cast<int>(a1)));
}

// [11] x86 VA 0x109c510
intptr_t ASScriptFunction::v_getMemberByName(const void * a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::ASScriptFunction::getMemberByName(reinterpret_cast<gameswf::ASScriptFunction::Self *>(this), reinterpret_cast<const gameswf::StringI::Self *>(a1), reinterpret_cast<gameswf::ASValue::Self *>(a2)));
}

// [26] x86 VA 0x109b290
intptr_t ASScriptFunction::opCall(const void * a1) {
    ::gameswf::ASScriptFunction::opCall();
    return 0;
}

// ============================================================================
// gameswf::ASBitmapFilter (sizeof=148, dsize=148, _ZTV=112 B)
// ============================================================================
ASBitmapFilter::~ASBitmapFilter() {
gameswf::RefCounted::Self ** self = reinterpret_cast<gameswf::RefCounted::Self **>(this);

  if ( *(self + 36) != nullptr )
    gameswf::RefCounted::dropRef(*(self + 36));
  if ( *(self + 35) != nullptr )
    gameswf::RefCounted::dropRef(*(self + 35));
  if ( *(self + 34) != nullptr )
    gameswf::RefCounted::dropRef(*(self + 34));
}

// [2] x86 VA 0x1162130
intptr_t ASBitmapFilter::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASBitmapFilter::is(reinterpret_cast<gameswf::ASBitmapFilter::Self *>(this), static_cast<int>(a1)));
}

// [18] x86 VA 0x11502c0
intptr_t ASBitmapFilter::clearRefs(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASBitmapFilter::clearRefs(reinterpret_cast<gameswf::RefCounted::Self **>(this), static_cast<int>(a1)));
}

// [19] x86 VA 0x114d7c0
intptr_t ASBitmapFilter::thisAlive() {
    return static_cast<intptr_t>(::gameswf::ASBitmapFilter::thisAlive(reinterpret_cast<gameswf::ASBitmapFilter::Self *>(this)));
}

// ============================================================================
// gameswf::ASBlurFilter (sizeof=148, dsize=148, _ZTV=112 B)
// ============================================================================
ASBlurFilter::~ASBlurFilter() = default;

// [8] x86 VA 0x114fc60
intptr_t ASBlurFilter::setStandardMember(int32_t a1, const void * a2) {
    return static_cast<intptr_t>(::gameswf::ASBlurFilter::setStandardMember(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(a1), reinterpret_cast<gameswf::ASValue::Self *>(const_cast<void *>(static_cast<const void *>(a2)))));
}

// [9] x86 VA 0x114e710
intptr_t ASBlurFilter::getStandardMember(int32_t a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::ASBlurFilter::getStandardMember(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(a1), reinterpret_cast<gameswf::ASValue::Self *>(a2)));
}

// ============================================================================
// gameswf::ASColorMatrixFilter (sizeof=152, dsize=152, _ZTV=112 B)
// ============================================================================
ASColorMatrixFilter::~ASColorMatrixFilter() {
gameswf::RefCounted::Self ** self = reinterpret_cast<gameswf::RefCounted::Self **>(this);

  if ( *(self + 37) != nullptr )
    gameswf::RefCounted::dropRef(*(self + 37));
}

// [8] x86 VA 0x115a170
intptr_t ASColorMatrixFilter::setStandardMember(int32_t a1, const void * a2) {
    return static_cast<intptr_t>(::gameswf::ASColorMatrixFilter::setStandardMember(reinterpret_cast<gameswf::ASColorMatrixFilter::Self *>(this), static_cast<int>(a1), static_cast<int>(reinterpret_cast<uintptr_t>(a2))));
}

// [9] x86 VA 0x115a760
intptr_t ASColorMatrixFilter::getStandardMember(int32_t a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::ASColorMatrixFilter::getStandardMember(reinterpret_cast<gameswf::ASColorMatrixFilter::Self *>(this), static_cast<int>(a1), reinterpret_cast<gameswf::ASValue::Self *>(a2)));
}

// ============================================================================
// gameswf::ASDisplacementMapFilter (sizeof=148, dsize=148, _ZTV=112 B)
// ============================================================================
ASDisplacementMapFilter::~ASDisplacementMapFilter() = default;

// [8] x86 VA 0x11588e0
intptr_t ASDisplacementMapFilter::setStandardMember(int32_t a1, const void * a2) {
    return static_cast<intptr_t>(::gameswf::ASDisplacementMapFilter::setStandardMember(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(a1), reinterpret_cast<gameswf::RefCounted::Self **>(const_cast<void *>(static_cast<const void *>(a2)))));
}

// [9] x86 VA 0x1158ea0
intptr_t ASDisplacementMapFilter::getStandardMember(int32_t a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::ASDisplacementMapFilter::getStandardMember(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(a1), reinterpret_cast<gameswf::ASValue::Self *>(a2)));
}

// ============================================================================
// gameswf::ASEvent (sizeof=84, dsize=84, _ZTV=112 B)
// ============================================================================
ASEvent::~ASEvent() {
gameswf::Self ** self = reinterpret_cast<gameswf::Self **>(this);

  sub_7E5E90(self + 19);
  sub_7E5E90(self + 17);
  sub_59CE50((int)(uintptr_t)(self + 10));
}

// [2] x86 VA 0x116a9a0
intptr_t ASEvent::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASEvent::is(reinterpret_cast<gameswf::ASEvent::Self *>(this), static_cast<int>(a1)));
}

// [9] x86 VA 0x1164cf0
intptr_t ASEvent::getStandardMember(int32_t a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::ASEvent::getStandardMember(reinterpret_cast<uint32_t *>(this), static_cast<int>(a1), reinterpret_cast<const gameswf::String::Self **>(a2)));
}

// ============================================================================
// gameswf::ASFocusEvent (sizeof=92, dsize=92, _ZTV=112 B)
// ============================================================================
ASFocusEvent::~ASFocusEvent() {
gameswf::Self ** self = reinterpret_cast<gameswf::Self **>(this);

  sub_7E5E90(self + 21);
}

// [2] x86 VA 0x116aa60
intptr_t ASFocusEvent::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASFocusEvent::is(reinterpret_cast<gameswf::ASFocusEvent::Self *>(this), static_cast<int>(a1)));
}

// [9] x86 VA 0x1164fe0
intptr_t ASFocusEvent::getStandardMember(int32_t a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::ASFocusEvent::getStandardMember(reinterpret_cast<uint32_t *>(this), static_cast<int>(a1), reinterpret_cast<const gameswf::String::Self **>(a2)));
}

// ============================================================================
// gameswf::ASKeyboardEvent (sizeof=96, dsize=95, _ZTV=112 B)
// ============================================================================
ASKeyboardEvent::~ASKeyboardEvent() = default;

// [2] x86 VA 0x116aa00
intptr_t ASKeyboardEvent::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASKeyboardEvent::is(reinterpret_cast<gameswf::ASKeyboardEvent::Self *>(this), static_cast<int>(a1)));
}

// [9] x86 VA 0x1164e00
intptr_t ASKeyboardEvent::getStandardMember(int32_t a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::ASKeyboardEvent::getStandardMember(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(a1), reinterpret_cast<gameswf::ASValue::Self *>(a2)));
}

// ============================================================================
// gameswf::ASModel3DEvent (sizeof=96, dsize=96, _ZTV=112 B)
// ============================================================================
ASModel3DEvent::~ASModel3DEvent() {
gameswf::ASModel3DEvent::Self * self = reinterpret_cast<gameswf::ASModel3DEvent::Self *>(this);

  uint32_t *v1;
  gameswf::Self *v2;
  bool v3;
  gameswf::Self *v4;

  v1 = *((uint32_t **)self + 21);
  if ( v1 != nullptr )
    sub_5459C0((uint32_t *)((char *)v1 + *(uint32_t *)(*v1 - 12)));
}

// [2] x86 VA 0x1162180
intptr_t ASModel3DEvent::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASModel3DEvent::is(reinterpret_cast<gameswf::ASModel3DEvent::Self *>(this), static_cast<int>(a1)));
}

// [11] x86 VA 0x114f020
intptr_t ASModel3DEvent::v_getMemberByName(const void * a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::ASModel3DEvent::getMemberByName(reinterpret_cast<gameswf::ASModel3DEvent::Self *>(this), reinterpret_cast<const gameswf::StringI::Self *>(a1), reinterpret_cast<gameswf::ASValue::Self *>(a2)));
}

// ============================================================================
// gameswf::ASMouseEvent (sizeof=108, dsize=108, _ZTV=112 B)
// ============================================================================
ASMouseEvent::~ASMouseEvent() = default;

// [2] x86 VA 0x116a9e0
intptr_t ASMouseEvent::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASMouseEvent::is(reinterpret_cast<gameswf::ASMouseEvent::Self *>(this), static_cast<int>(a1)));
}

// [9] x86 VA 0x1164ef0
intptr_t ASMouseEvent::getStandardMember(int32_t a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::ASMouseEvent::getStandardMember(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(a1), reinterpret_cast<gameswf::ASValue::Self *>(a2)));
}

// ============================================================================
// gameswf::ASNetStatusEvent (sizeof=84, dsize=84, _ZTV=112 B)
// ============================================================================
ASNetStatusEvent::~ASNetStatusEvent() = default;

// [2] x86 VA 0x116aa40
intptr_t ASNetStatusEvent::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASNetStatusEvent::is(reinterpret_cast<gameswf::ASNetStatusEvent::Self *>(this), static_cast<int>(a1)));
}

// ============================================================================
// gameswf::ASTimerEvent (sizeof=84, dsize=84, _ZTV=112 B)
// ============================================================================
ASTimerEvent::~ASTimerEvent() = default;

// [2] x86 VA 0x116aa20
intptr_t ASTimerEvent::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASTimerEvent::is(reinterpret_cast<gameswf::ASTimerEvent::Self *>(this), static_cast<int>(a1)));
}

// ============================================================================
// gameswf::ASEventDispatcher (sizeof=48, dsize=48, _ZTV=116 B)
// ============================================================================
ASEventDispatcher::~ASEventDispatcher() {
gameswf::ASEventDispatcher::Self * self = reinterpret_cast<gameswf::ASEventDispatcher::Self *>(this);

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
}

// [2] x86 VA 0x116a9c0
intptr_t ASEventDispatcher::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASEventDispatcher::is(reinterpret_cast<gameswf::ASEventDispatcher::Self *>(this), static_cast<int>(a1)));
}

// [18] x86 VA 0x1164ae0
intptr_t ASEventDispatcher::clearRefs(int32_t a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::ASEventDispatcher::clearRefs(reinterpret_cast<gameswf::ASEventDispatcher::Self *>(this), static_cast<int>(a1))));
}

// [19] x86 VA 0x11668c0
intptr_t ASEventDispatcher::thisAlive() {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::ASEventDispatcher::thisAlive(reinterpret_cast<gameswf::ASEventDispatcher::Self *>(this))));
}

// [26] x86 VA 0x1165f60
intptr_t ASEventDispatcher::v_dispatchEvent(void * a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::ASEventDispatcher::dispatchEvent(reinterpret_cast<gameswf::Self **>(this), reinterpret_cast<gameswf::ASEvent::Self *>(a1))));
}

// ============================================================================
// gameswf::ASLoaderInfo (sizeof=56, dsize=56, _ZTV=116 B)
// ============================================================================
ASLoaderInfo::~ASLoaderInfo() {
gameswf::ASLoaderInfo::Self * self = reinterpret_cast<gameswf::ASLoaderInfo::Self *>(this);

  gameswf::Self *v1;
  gameswf::hash<gameswf::String::Self, gameswf::array<gameswf::ASEventDispatcher::Entry>, gameswf::string_hash_functor<gameswf::String::Self>> **v3;
  gameswf::ASLoaderInfo::Self *v4;

  v1 = *((gameswf::Self **)self + 12);
  if ( v1 != nullptr && (*(uint16_t *)v1)-- == 1 )
    gameswf::free_internal(v1);
}

// [2] x86 VA 0x1162080
intptr_t ASLoaderInfo::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASLoaderInfo::is(reinterpret_cast<gameswf::ASLoaderInfo::Self *>(this), static_cast<int>(a1)));
}

// [9] x86 VA 0x1151990
intptr_t ASLoaderInfo::getStandardMember(int32_t a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::ASLoaderInfo::getStandardMember(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(a1), reinterpret_cast<gameswf::ASValue::Self *>(a2)));
}

// ============================================================================
// gameswf::ASNetStream (sizeof=124, dsize=124, _ZTV=116 B)
// ============================================================================
ASNetStream::~ASNetStream() {
gameswf::ASNetStream::Self * self = reinterpret_cast<gameswf::ASNetStream::Self *>(this);

  gameswf::ASNetStream::Self *v1;
  int v2;
  gameswf::Self *v3;
  int v4;
  int v5;
  int v6;
  int v7;
  uint32_t *v8;
  int v9;
  gameswf::ASNetStream::Self *v10;
  int v11;
  gameswf::Self *v12;
  gameswf::Self *v13;
  uint32_t *v14;
  int v15;
  bool v16;
  int v17;
  int i;
  gameswf::Self **v19;
  gameswf::Self *v20;
  bool v21;
  gameswf::Self *v22;
  int v23;
  gameswf::Self *v24;
  int v25;
  int v26;
  int v27;
  uint8_t *v28;
  int v29;
  int v30;
  uint32_t *v31;
  uint32_t *v32;
  uint32_t *v33;
  int v34;
  int v35;
  int v36;
  int v37;
  gameswf::Self **v38;
  gameswf::Self **v39;

  *((uint8_t *)self + 76) = 0;
  glf::Condition::Signal((gameswf::ASNetStream::Self *)((char *)self + 116));
  v1 = self;
  v2 = *((uint32_t *)self + 27);
  if ( v2 != 0 )
  {
    glf::Thread::Join((pthread_t *)(v2 + 4));
    v1 = self;
    v3 = *((gameswf::Self **)self + 27);
    if ( v3 != nullptr )
    {
      (**(void (***)(uint32_t))v3)(*((uint32_t *)self + 27));
      gameswf::free_internal(v3);
      v1 = self;
    }
  }
  if ( *((uint32_t *)v1 + 30) != 0 )
    gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)v1 + 30));
  glf::Condition::Destroy((gameswf::ASNetStream::Self *)((char *)self + 116));
  glf::Mutex::Destroy((pthread_mutex_t **)self + 28);
  v4 = *((uint32_t *)self + 24);
  if ( v4 > 0 )
  {
    v5 = *((uint32_t *)self + 24);
    v6 = 0;
    v7 = 0;
    v8 = (uint32_t *)((char *)self + 92);
    while ( 1 )
    {
      while ( 1 )
      {
        v9 = *v8 + v7;
        if ( *(uint8_t *)(v9 + 20) == 0xFF && (*(uint8_t *)(v9 + 39) & 1) != 0 )
          break;
        if ( *(uint8_t *)v9 == 0xFF )
          goto LABEL_13;
LABEL_9:
        ++v6;
        v7 += 40;
        if ( v6 == v5 )
          goto LABEL_15;
      }
      v31 = v8;
      v29 = v5;
      gameswf::free_internal(*(gameswf::Self **)(v9 + 32));
      v5 = v29;
      v8 = v31;
      if ( *(uint8_t *)v9 != 0xFF )
        goto LABEL_9;
LABEL_13:
      if ( (*(uint8_t *)(v9 + 19) & 1) == 0 )
        goto LABEL_9;
      ++v6;
      v32 = v8;
      v30 = v5;
      v7 += 40;
      gameswf::free_internal(*(gameswf::Self **)(v9 + 12));
      v5 = v30;
      v8 = v32;
      if ( v6 == v30 )
        goto LABEL_15;
    }
  }
  if ( v4 < 0 )
  {
    v27 = 40 * v4;
    do
    {
      v28 = (uint8_t *)(*((uint32_t *)self + 23) + v27);
      if ( v28 != nullptr )
      {
        memset(v28, 0, 0x28u);
        *v28 = 1;
        *((uint32_t *)v28 + 4) = (uint32_t)(uintptr_t)(((uint8_t *)(uintptr_t)0x7FFFFF));
        v28[20] = 1;
        v28[19] = 1;
        v28[18] = (unsigned int)(uintptr_t)((uint8_t *)(uintptr_t)0x7FFFFF) >> 16;
        *((uint32_t *)v28 + 9) = (uint32_t)(uintptr_t)(((uint8_t *)(uintptr_t)0x7FFFFF));
        v28[39] = 1;
        v28[38] = (unsigned int)(uintptr_t)((uint8_t *)(uintptr_t)0x7FFFFF) >> 16;
      }
      v27 += 40;
      ++v4;
    }
    while ( v4 != 0 );
  }
LABEL_15:
  v10 = self;
  v11 = *((uint32_t *)self + 26);
  *((uint32_t *)self + 24) = 0;
  if ( v11 == 0 )
  {
    v12 = *((gameswf::Self **)self + 23);
    *((uint32_t *)self + 25) = 0;
    if ( v12 != nullptr )
      gameswf::free_internal(v12);
    v10 = self;
    *((uint32_t *)self + 23) = 0;
  }
  if ( *((uint8_t *)v10 + 56) == 0xFF && (*((uint8_t *)v10 + 75) & 1) != 0 )
    gameswf::free_internal(*((gameswf::Self **)v10 + 17));
}

// [2] x86 VA 0x113b7d0
intptr_t ASNetStream::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASNetStream::is(reinterpret_cast<gameswf::ASNetStream::Self *>(this), static_cast<int>(a1)));
}

// ============================================================================
// gameswf::ASTimer (sizeof=108, dsize=108, _ZTV=116 B)
// ============================================================================
ASTimer::~ASTimer() {
gameswf::ASTimer::Self * self = reinterpret_cast<gameswf::ASTimer::Self *>(this);

  uint32_t *v1;
  int v2;
  int v3;
  int v4;
  gameswf::ASValue::Self *v5;
  int v6;
  gameswf::Self *v7;
  gameswf::Self *v8;
  uint32_t *v9;
  int v10;
  bool v11;
  int v12;
  int i;
  gameswf::Self **v14;
  gameswf::Self *v15;
  bool v16;
  gameswf::Self *v17;
  int v18;
  gameswf::Self *v19;
  int v20;
  int v21;
  int v22;
  uint8_t *v23;
  int v24;
  uint32_t *v25;
  int v26;
  int v27;
  int v28;
  int v29;
  gameswf::Self **v30;
  gameswf::Self **v31;

  v1 = (uint32_t *)((char *)self + 92);
  v2 = *((uint32_t *)self + 24);

  if ( v2 <= 0 )
  {
    if ( v2 < 0 )
    {
      v22 = 12 * v2;
      do
      {
        v23 = (uint8_t *)(*v1 + v22);
        if ( v23 != nullptr )
        {
          *v23 = 0;
          v23[1] = 0;
        }
        v22 += 12;
        ++v2;
      }
      while ( v2 != 0 );
    }
  }
  else
  {
    v24 = v2;
    v3 = 0;
    v4 = 0;
    do
    {
      ++v3;
      v5 = (gameswf::ASValue::Self *)(v4 + *v1);
      v4 += 12;
      gameswf::ASValue::dropRefs(v5);
    }
    while ( v3 != v24 );
  }
  v6 = *((uint32_t *)self + 26);
  *((uint32_t *)self + 24) = 0;
  if ( v6 == 0 )
  {
    v7 = *((gameswf::Self **)self + 23);
    *((uint32_t *)self + 25) = 0;
    if ( v7 != nullptr )
      gameswf::free_internal(v7);
    *((uint32_t *)self + 23) = 0;
  }
  gameswf::ASValue::dropRefs((gameswf::ASTimer::Self *)((char *)self + 76));
  gameswf::ASValue::dropRefs((gameswf::ASTimer::Self *)((char *)self + 64));
}

// [2] x86 VA 0x114bbd0
intptr_t ASTimer::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASTimer::is(reinterpret_cast<gameswf::ASTimer::Self *>(this), static_cast<int>(a1)));
}

// [11] x86 VA 0x114a100
intptr_t ASTimer::v_getMemberByName(const void * a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::ASTimer::getMemberByName(reinterpret_cast<gameswf::ASTimer::Self *>(this), reinterpret_cast<const gameswf::StringI::Self *>(a1), reinterpret_cast<gameswf::ASValue::Self *>(a2)));
}

// [12] x86 VA 0x114a020
intptr_t ASTimer::setMemberByName(const void * a1, const void * a2) {
    return static_cast<intptr_t>(::gameswf::ASTimer::setMemberByName(reinterpret_cast<gameswf::ASTimer::Self *>(this), reinterpret_cast<const gameswf::StringI::Self *>(a1), reinterpret_cast<const gameswf::ASValue::Self *>(a2)));
}

// [18] x86 VA 0x1149e20
intptr_t ASTimer::clearRefs(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASTimer::clearRefs(reinterpret_cast<gameswf::ASTimer::Self *>(this), static_cast<int>(a1)));
}

// [19] x86 VA 0x114b050
intptr_t ASTimer::thisAlive() {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(g4r_114b050(reinterpret_cast<uint32_t *>(this))));
}

// [24] x86 VA 0x114b290
intptr_t ASTimer::v_advance(float a1) {
    ::gameswf::ASTimer::advance(reinterpret_cast<gameswf::ASTimer::Self *>(this), a1);
    return 0;
}

// ============================================================================
// gameswf::ASBitmapData (sizeof=72, dsize=72, _ZTV=112 B)
// ============================================================================
ASBitmapData::~ASBitmapData() {
gameswf::ASBitmapData::Self * self = reinterpret_cast<gameswf::ASBitmapData::Self *>(this);

  uint32_t *v1;
  int v2;
  int v3;
  int v4;
  gameswf::Self *v5;
  gameswf::ASObject::Self *v7;
  int v8;
  gameswf::Self *v9;
  int v10;
  uint32_t *v11;
  int v12;

  if ( *((uint32_t *)self + 17) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 17));
  if ( *((uint32_t *)self + 16) != 0 )
    gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)self + 16));
  v1 = (uint32_t *)((char *)self + 48);
  v2 = *((uint32_t *)self + 13);
  if ( v2 <= 0 )
  {
    if ( v2 < 0 )
    {
      v10 = 12 * v2;
      do
      {
        v11 = (uint32_t *)(*v1 + v10);
        if ( v11 != nullptr )
        {
          *v11 = 0;
          v11[1] = 0;
          v11[2] = 0;
        }
        v10 += 12;
        ++v2;
      }
      while ( v2 != 0 );
    }
  }
  else
  {
    v12 = *((uint32_t *)self + 13);
    v3 = 0;
    v4 = 0;
    do
    {
      v5 = *(gameswf::Self **)(*v1 + v4 + 4);
      if ( v5 != nullptr && (*(uint16_t *)v5)-- == 1 )
        gameswf::free_internal(v5);
      ++v3;
      v4 += 12;
    }
    while ( v3 != v12 );
  }
  v7 = (gameswf::ASObject::Self *)(self);
  v8 = *((uint32_t *)self + 15);
  *((uint32_t *)self + 13) = 0;
  if ( v8 == 0 )
  {
    v9 = *((gameswf::Self **)self + 12);
    *((uint32_t *)self + 14) = 0;
    if ( v9 != nullptr )
      gameswf::free_internal(v9);
    v7 = (gameswf::ASObject::Self *)(self);
    *((uint32_t *)self + 12) = 0;
  }
}

// [2] x86 VA 0x1161f30
intptr_t ASBitmapData::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASBitmapData::is(reinterpret_cast<gameswf::ASBitmapData::Self *>(this), static_cast<int>(a1)));
}

// [9] x86 VA 0x114efb0
intptr_t ASBitmapData::getStandardMember(int32_t a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::ASBitmapData::getStandardMember(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(a1), reinterpret_cast<gameswf::ASValue::Self *>(a2)));
}

// ============================================================================
// gameswf::ASColor (sizeof=80, dsize=80, _ZTV=112 B)
// ============================================================================
ASColor::~ASColor() {
gameswf::ASColor::Self * self = reinterpret_cast<gameswf::ASColor::Self *>(this);

  gameswf::Self *v1;

  v1 = *((gameswf::Self **)self + 10);
  if ( v1 != nullptr && (*(uint16_t *)v1)-- == 1 )
    gameswf::free_internal(v1);
}

// [2] x86 VA 0x1129e00
intptr_t ASColor::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASColor::is(reinterpret_cast<gameswf::ASColor::Self *>(this), static_cast<int>(a1)));
}

// ============================================================================
// gameswf::ASColorTransform (sizeof=72, dsize=72, _ZTV=112 B)
// ============================================================================
ASColorTransform::~ASColorTransform() = default;

// [2] x86 VA 0x1190720
intptr_t ASColorTransform::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASColorTransform::is(reinterpret_cast<gameswf::ASColorTransform::Self *>(this), static_cast<int>(a1)));
}

// [11] x86 VA 0x1190230
intptr_t ASColorTransform::v_getMemberByName(const void * a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::ASColorTransform::getMemberByName(reinterpret_cast<gameswf::ASColorTransform::Self *>(this), reinterpret_cast<const gameswf::StringI::Self *>(a1), reinterpret_cast<gameswf::ASValue::Self *>(a2)));
}

// [12] x86 VA 0x11903c0
intptr_t ASColorTransform::setMemberByName(const void * a1, const void * a2) {
    return static_cast<intptr_t>(::gameswf::ASColorTransform::setMemberByName(g4_zero_m128(), reinterpret_cast<gameswf::ASColorTransform::Self *>(this), reinterpret_cast<const gameswf::StringI::Self *>(a1), reinterpret_cast<const gameswf::ASValue::Self *>(a2)));
}

// ============================================================================
// gameswf::ASDate (sizeof=48, dsize=48, _ZTV=112 B)
// ============================================================================
ASDate::~ASDate() = default;

// [2] x86 VA 0x112afc0
intptr_t ASDate::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASDate::is(reinterpret_cast<gameswf::ASDate::Self *>(this), static_cast<int>(a1)));
}

// ============================================================================
// gameswf::ASDictionary (sizeof=40, dsize=40, _ZTV=112 B)
// ============================================================================
ASDictionary::~ASDictionary() = default;

// [13] x86 VA 0x116f4c0
intptr_t ASDictionary::getMemberByKey(const void * a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::ASDictionary::getMemberByKey(reinterpret_cast<gameswf::ASDictionary::Self *>(this), reinterpret_cast<const gameswf::ASValue::Self *>(a1), reinterpret_cast<gameswf::ASValue::Self *>(a2)));
}

// [14] x86 VA 0x116f3c0
intptr_t ASDictionary::setMemberByKey(const void * a1, const void * a2) {
    return static_cast<intptr_t>(::gameswf::ASDictionary::setMemberByKey(reinterpret_cast<gameswf::ASDictionary::Self *>(this), reinterpret_cast<const gameswf::ASValue::Self *>(a1), reinterpret_cast<const gameswf::ASValue::Self *>(a2)));
}

// [15] x86 VA 0x116f2f0
intptr_t ASDictionary::deleteMemberByKey(const void * a1) {
    return static_cast<intptr_t>(g4r_116f2f0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(a1)))));
}

// ============================================================================
// gameswf::ASError (sizeof=60, dsize=60, _ZTV=112 B)
// ============================================================================
ASError::~ASError() {
gameswf::ASError::Self * self = reinterpret_cast<gameswf::ASError::Self *>(this);

  bool v1;

  v1 = *((uint8_t *)self + 40) == 0xFF;

  if ( v1 && (*((uint8_t *)self + 59) & 1) != 0 )
    gameswf::free_internal(*((gameswf::Self **)self + 13));
}

// [2] x86 VA 0x1191960
intptr_t ASError::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASError::is(reinterpret_cast<gameswf::ASError::Self *>(this), static_cast<int>(a1)));
}

// [3] x86 VA 0x11913f0
const char * ASError::toString() {
    return reinterpret_cast<const char *>(::gameswf::ASError::toString(reinterpret_cast<gameswf::ASError::Self *>(this)));
}

// [9] x86 VA 0x1191450
intptr_t ASError::getStandardMember(int32_t a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::ASError::getStandardMember(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(a1), reinterpret_cast<const gameswf::String::Self **>(a2)));
}

// ============================================================================
// gameswf::ASFrameLabel (sizeof=48, dsize=48, _ZTV=112 B)
// ============================================================================
ASFrameLabel::~ASFrameLabel() = default;

// [2] x86 VA 0x1161fe0
intptr_t ASFrameLabel::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASFrameLabel::is(reinterpret_cast<gameswf::ASFrameLabel::Self *>(this), static_cast<int>(a1)));
}

// [3] x86 VA 0x114e2a0
const char * ASFrameLabel::toString() {
    return reinterpret_cast<const char *>(::gameswf::ASFrameLabel::toString(reinterpret_cast<gameswf::ASFrameLabel::Self *>(this)));
}

// [9] x86 VA 0x114f240
intptr_t ASFrameLabel::getStandardMember(int32_t a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::ASFrameLabel::getStandardMember(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(a1), reinterpret_cast<gameswf::ASValue::Self *>(a2)));
}

// ============================================================================
// gameswf::ASGraphics (sizeof=48, dsize=48, _ZTV=112 B)
// ============================================================================
ASGraphics::~ASGraphics() {
gameswf::RefCounted::Self ** self = reinterpret_cast<gameswf::RefCounted::Self **>(this);

  if ( *(self + 11) != nullptr )
    gameswf::RefCounted::dropRef(*(self + 11));
  if ( *(self + 10) != nullptr )
    gameswf::RefCounted::dropRef(*(self + 10));
}

// [2] x86 VA 0x1161f50
intptr_t ASGraphics::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASGraphics::is(reinterpret_cast<gameswf::ASGraphics::Self *>(this), static_cast<int>(a1)));
}

// [18] x86 VA 0x114d730
intptr_t ASGraphics::clearRefs(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASGraphics::clearRefs(reinterpret_cast<gameswf::ASGraphics::Self *>(this), static_cast<int>(a1)));
}

// [19] x86 VA 0x114d780
intptr_t ASGraphics::thisAlive() {
    return static_cast<intptr_t>(::gameswf::ASGraphics::thisAlive(reinterpret_cast<gameswf::ASGraphics::Self *>(this)));
}

// ============================================================================
// gameswf::ASKey (sizeof=88, dsize=88, _ZTV=112 B)
// ============================================================================
ASKey::~ASKey() {
gameswf::ASKey::Self * self = reinterpret_cast<gameswf::ASKey::Self *>(this);

  int v1;
  int i;
  gameswf::Self *v3;
  int v5;
  gameswf::Self *v6;
  int v7;
  uint32_t *v8;

  v1 = *((uint32_t *)self + 19);

  if ( v1 <= 0 )
  {
    if ( v1 < 0 )
    {
      v7 = 8 * v1;
      do
      {
        v8 = (uint32_t *)(*((uint32_t *)self + 18) + v7);
        if ( v8 != nullptr )
        {
          *v8 = 0;
          v8[1] = 0;
        }
        v7 += 8;
        ++v1;
      }
      while ( v1 != 0 );
    }
  }
  else
  {
    for ( i = 0; i != v1; ++i )
    {
      v3 = *(gameswf::Self **)(*((uint32_t *)self + 18) + 8 * i);
      if ( v3 != nullptr && (*(uint16_t *)v3)-- == 1 )
        gameswf::free_internal(v3);
    }
  }
  v5 = *((uint32_t *)self + 21);
  *((uint32_t *)self + 19) = 0;
  if ( v5 == 0 )
  {
    v6 = *((gameswf::Self **)self + 18);
    *((uint32_t *)self + 20) = 0;
    if ( v6 != nullptr )
      gameswf::free_internal(v6);
    *((uint32_t *)self + 18) = 0;
  }
}

// [2] x86 VA 0x112ed90
intptr_t ASKey::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASKey::is(reinterpret_cast<gameswf::ASKey::Self *>(this), static_cast<int>(a1)));
}

// ============================================================================
// gameswf::ASListener (sizeof=72, dsize=72, _ZTV=112 B)
// ============================================================================
ASListener::~ASListener() {
gameswf::Self ** self = reinterpret_cast<gameswf::Self **>(this);

  gameswf::ASListener::Self *v1;
  int v2;
  gameswf::Self **v3;
  gameswf::Self *v4;
  int v5;
  gameswf::Self *v6;
  int v7;
  gameswf::ASValue::Self *v8;
  gameswf::Self *v9;
  gameswf::Self *v10;
  bool v11;
  int v12;
  int v13;
  gameswf::ASListener::Self *v14;
  gameswf::Self *v15;
  int v16;
  gameswf::Self *v17;
  int v18;
  uint8_t *v19;
  int v20;
  uint32_t *v21;
  gameswf::Self *v22;
  gameswf::Self ***v23;

  v23 = (gameswf::Self ***)(self + 15);
  while ( 1 )
  {
    v1 = (gameswf::ASListener::Self *)self;
    v2 = (int)(uintptr_t)(*(self + 17));
    if ( v2 == 0 )
      break;
    while ( 1 )
    {
      v3 = (gameswf::Self **)*(self + 16);
      v4 = v3[4];
      *(self + 17) = (gameswf::Self *)(v2 - 1);
      *(self + 16) = v4;
      v5 = (int)(uintptr_t)(v3[1]);
      if ( v5 <= 0 )
      {
        if ( v5 < 0 )
        {
          v18 = 12 * v5;
          do
          {
            v19 = (uint8_t *)((char *)*v3 + v18);
            if ( v19 != nullptr )
            {
              *v19 = 0;
              v19[1] = 0;
            }
            v18 += 12;
            ++v5;
          }
          while ( v5 != 0 );
        }
      }
      else
      {
        v22 = v3[1];
        v6 = nullptr;
        v7 = 0;
        do
        {
          v6 = (gameswf::Self *)((char *)v6 + 1);
          v8 = (gameswf::ASValue::Self *)((gameswf::Self *)((char *)*v3 + v7));
          v7 += 12;
          gameswf::ASValue::dropRefs(v8);
        }
        while ( v6 != v22 );
      }
      v9 = v3[3];
      v3[1] = nullptr;
      if ( v9 == nullptr )
      {
        v10 = *v3;
        v11 = *v3 == nullptr;
        v3[2] = nullptr;
        if ( !v11 )
          gameswf::free_internal(v10);
        *v3 = nullptr;
      }
      gameswf::free_internal((gameswf::Self *)v3);
      if ( v3 != *v23 )
        break;
      v1 = (gameswf::ASListener::Self *)self;
      *v23 = nullptr;
      v2 = (int)(uintptr_t)(*(self + 17));
      if ( v2 == 0 )
        goto LABEL_12;
    }
  }
LABEL_12:
  v12 = *((uint32_t *)v1 + 11);
  if ( v12 <= 0 )
  {
    if ( v12 < 0 )
    {
      v20 = 8 * v12;
      do
      {
        v21 = (uint32_t *)((char *)*(self + 10) + v20);
        if ( v21 != nullptr )
        {
          *v21 = 0;
          v21[1] = 0;
        }
        v20 += 8;
        ++v12;
      }
      while ( v12 != 0 );
    }
  }
  else
  {
    v13 = 0;
    v14 = v1;
    do
    {
      v15 = *(gameswf::Self **)(*((uint32_t *)v14 + 10) + 8 * v13);
      if ( v15 != nullptr )
      {
        v11 = (*(uint16_t *)v15)-- == 1;
        if ( v11 )
          gameswf::free_internal(v15);
      }
      ++v13;
    }
    while ( v13 != v12 );
  }
  v16 = (int)(uintptr_t)(*(self + 13));
  *(self + 11) = nullptr;
  if ( v16 == 0 )
  {
    v17 = *(self + 10);
    *(self + 12) = nullptr;
    if ( v17 != nullptr )
      gameswf::free_internal(v17);
    *(self + 10) = nullptr;
  }
}

// [2] x86 VA 0x1127220
intptr_t ASListener::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASListener::is(reinterpret_cast<gameswf::ASListener::Self *>(this), static_cast<int>(a1)));
}

// [9] x86 VA 0x11255e0
intptr_t ASListener::getStandardMember(int32_t a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::ASListener::getStandardMember(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(a1), reinterpret_cast<gameswf::ASValue::Self *>(a2)));
}

// [11] x86 VA 0x1125590
intptr_t ASListener::v_getMemberByName(const void * a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::ASListener::getMemberByName(reinterpret_cast<gameswf::ASListener::Self *>(this), reinterpret_cast<const gameswf::StringI::Self *>(a1), reinterpret_cast<gameswf::ASValue::Self *>(a2)));
}

// [17] x86 VA 0x1125560
intptr_t ASListener::enumerate(void * a1) {
    return static_cast<intptr_t>(::gameswf::ASListener::enumerate(reinterpret_cast<gameswf::ASListener::Self *>(this), reinterpret_cast<gameswf::ASEnvironment::Self *>(a1)));
}

// ============================================================================
// gameswf::ASLocalConnection (sizeof=60, dsize=60, _ZTV=112 B)
// ============================================================================
ASLocalConnection::~ASLocalConnection() {
gameswf::ASLocalConnection::Self * self = reinterpret_cast<gameswf::ASLocalConnection::Self *>(this);

  bool v1;

  v1 = *((uint8_t *)self + 40) == 0xFF;

  if ( v1 && (*((uint8_t *)self + 59) & 1) != 0 )
    gameswf::free_internal(*((gameswf::Self **)self + 13));
}

// [2] x86 VA 0x1136ce0
intptr_t ASLocalConnection::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASLocalConnection::is(reinterpret_cast<gameswf::ASLocalConnection::Self *>(this), static_cast<int>(a1)));
}

// ============================================================================
// gameswf::ASMatrix (sizeof=64, dsize=64, _ZTV=112 B)
// ============================================================================
ASMatrix::~ASMatrix() = default;

// [2] x86 VA 0x1133b30
intptr_t ASMatrix::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASMatrix::is(reinterpret_cast<gameswf::ASMatrix::Self *>(this), static_cast<int>(a1)));
}

// [11] x86 VA 0x1131ae0
intptr_t ASMatrix::v_getMemberByName(const void * a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::ASMatrix::getMemberByName(reinterpret_cast<gameswf::ASMatrix::Self *>(this), reinterpret_cast<const gameswf::StringI::Self *>(a1), reinterpret_cast<gameswf::ASValue::Self *>(a2)));
}

// [12] x86 VA 0x1131ce0
intptr_t ASMatrix::setMemberByName(const void * a1, const void * a2) {
    return static_cast<intptr_t>(::gameswf::ASMatrix::setMemberByName(g4_zero_m128(), reinterpret_cast<gameswf::ASMatrix::Self *>(this), reinterpret_cast<const gameswf::StringI::Self *>(a1), reinterpret_cast<const gameswf::ASValue::Self *>(a2)));
}

// ============================================================================
// gameswf::ASMovieClipLoader (sizeof=72, dsize=72, _ZTV=112 B)
// ============================================================================
ASMovieClipLoader::~ASMovieClipLoader() {
gameswf::ASMovieClipLoader::Self * self = reinterpret_cast<gameswf::ASMovieClipLoader::Self *>(this);

  gameswf::ASMovieClipLoader::Self *v1;
  int v2;
  int i;
  int v4;
  gameswf::Self *v5;
  bool v6;
  int v7;
  gameswf::Self *v8;
  int v9;
  int j;
  gameswf::Self *v11;
  int v12;
  gameswf::Self *v13;
  int v14;
  uint32_t *v15;
  int v16;
  uint32_t *v17;

  v1 = self;
  v2 = *((uint32_t *)self + 15);

  if ( v2 <= 0 )
  {
    if ( v2 < 0 )
    {
      v16 = 16 * v2;
      do
      {
        v17 = (uint32_t *)(*((uint32_t *)self + 14) + v16);
        if ( v17 != nullptr )
        {
          *v17 = 0;
          v17[1] = 0;
          v17[2] = 0;
          v17[3] = 0;
        }
        v16 += 16;
        ++v2;
      }
      while ( v2 != 0 );
    }
  }
  else
  {
    for ( i = 0; i != v2; ++i )
    {
      v4 = *((uint32_t *)self + 14) + 16 * i;
      v5 = *(gameswf::Self **)(v4 + 4);
      if ( v5 != nullptr )
      {
        v6 = (*(uint16_t *)v5)-- == 1;
        if ( v6 )
          gameswf::free_internal(v5);
      }
      if ( *(uint32_t *)v4 != 0 )
        gameswf::RefCounted::dropRef(*(gameswf::RefCounted::Self **)v4);
    }
    v1 = self;
  }
  v7 = *((uint32_t *)v1 + 17);
  *((uint32_t *)v1 + 15) = 0;
  if ( v7 == 0 )
  {
    v8 = *((gameswf::Self **)v1 + 14);
    *((uint32_t *)v1 + 16) = 0;
    if ( v8 != nullptr )
      gameswf::free_internal(v8);
    *((uint32_t *)v1 + 14) = 0;
  }
  v9 = *((uint32_t *)v1 + 11);
  if ( v9 <= 0 )
  {
    if ( v9 < 0 )
    {
      v14 = 8 * v9;
      do
      {
        v15 = (uint32_t *)(*((uint32_t *)v1 + 10) + v14);
        if ( v15 != nullptr )
        {
          *v15 = 0;
          v15[1] = 0;
        }
        v14 += 8;
        ++v9;
      }
      while ( v9 != 0 );
    }
  }
  else
  {
    for ( j = 0; j != v9; ++j )
    {
      v11 = *(gameswf::Self **)(*((uint32_t *)v1 + 10) + 8 * j);
      if ( v11 != nullptr )
      {
        v6 = (*(uint16_t *)v11)-- == 1;
        if ( v6 )
          gameswf::free_internal(v11);
      }
    }
  }
  v12 = *((uint32_t *)v1 + 13);
  *((uint32_t *)v1 + 11) = 0;
  if ( v12 == 0 )
  {
    v13 = *((gameswf::Self **)v1 + 10);
    *((uint32_t *)v1 + 12) = 0;
    if ( v13 != nullptr )
      gameswf::free_internal(v13);
    *((uint32_t *)v1 + 10) = 0;
  }
}

// [2] x86 VA 0x1135a10
intptr_t ASMovieClipLoader::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASMovieClipLoader::is(reinterpret_cast<gameswf::ASMovieClipLoader::Self *>(this), static_cast<int>(a1)));
}

// [24] x86 VA 0x1134310
intptr_t ASMovieClipLoader::v_advance(float a1) {
    return static_cast<intptr_t>(::gameswf::ASMovieClipLoader::advance(reinterpret_cast<gameswf::ASMovieClipLoader::Self *>(this)));
}

// ============================================================================
// gameswf::ASNetConnection (sizeof=40, dsize=40, _ZTV=112 B)
// ============================================================================
ASNetConnection::~ASNetConnection() = default;

// [2] x86 VA 0x1136cc0
intptr_t ASNetConnection::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASNetConnection::is(reinterpret_cast<gameswf::ASNetConnection::Self *>(this), static_cast<int>(a1)));
}

// ============================================================================
// gameswf::ASPackage (sizeof=68, dsize=68, _ZTV=112 B)
// ============================================================================
ASPackage::~ASPackage() {
gameswf::ASPackage::Self * self = reinterpret_cast<gameswf::ASPackage::Self *>(this);

  bool v1;
  gameswf::Self *v2;
  int v3;
  int v4;
  int i;
  uint32_t *v6;
  gameswf::ASObject::Self *v7;
  gameswf::Self *v8;
  int v9;
  int j;
  int v11;
  int v12;
  int v13;

  v1 = *((uint8_t *)self + 48) == 0xFF;

  if ( v1 && (*((uint8_t *)self + 67) & 1) != 0 )
    gameswf::free_internal(*((gameswf::Self **)self + 15));
  v2 = *((gameswf::Self **)self + 11);
  if ( v2 != nullptr )
  {
    v3 = *((uint32_t *)v2 + 1);
    if ( v3 >= 0 )
    {
      v4 = 8;
      for ( i = 0; i <= v3; ++i )
      {
        v6 = (uint32_t *)((char *)v2 + v4);
        if ( *(uint32_t *)((char *)v2 + v4) != -2 )
        {
          if ( *((uint8_t *)v6 + 8) == 0xFF && (*((uint8_t *)v6 + 27) & 1) != 0 )
          {
            v13 = v3;
            gameswf::free_internal((gameswf::Self *)v6[5]);
            v3 = v13;
          }
          v12 = v3;
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v6 + 7));
          *v6 = -2;
          v6[1] = 0;
          v3 = v12;
          v2 = *((gameswf::Self **)self + 11);
        }
        v4 += 40;
      }
    }
    gameswf::free_internal(v2);
    *((uint32_t *)self + 11) = 0;
  }
  v7 = (gameswf::ASObject::Self *)(self);
  v8 = *((gameswf::Self **)self + 10);
  if ( v8 != nullptr )
  {
    v9 = *((uint32_t *)v8 + 1);
    if ( v9 >= 0 )
    {
      for ( j = 0; j <= v9; ++j )
      {
        v11 = (int)(uintptr_t)(v8) + 32 * j + 8;
        if ( *(uint32_t *)v11 != -2 )
        {
          if ( *((uint8_t *)v8 + 32 * j + 16) == 0xFF && (*((uint8_t *)v8 + 32 * j + 35) & 1) != 0 )
            gameswf::free_internal(*((gameswf::Self **)v8 + 8 * j + 7));
          if ( *(uint32_t *)(v11 + 28) != 0 )
            gameswf::RefCounted::dropRef(*(gameswf::RefCounted::Self **)(v11 + 28));
          *(uint32_t *)v11 = -2;
          *(uint32_t *)(v11 + 4) = 0;
          v8 = *((gameswf::Self **)self + 10);
        }
      }
    }
    gameswf::free_internal(v8);
    v7 = (gameswf::ASObject::Self *)(self);
    *((uint32_t *)self + 10) = 0;
  }
}

// [2] x86 VA 0x1180e00
intptr_t ASPackage::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASPackage::is(reinterpret_cast<gameswf::ASPackage::Self *>(this), static_cast<int>(a1)));
}

// [3] x86 VA 0x117cb60
const char * ASPackage::toString() {
    return reinterpret_cast<const char *>(::gameswf::ASPackage::toString(reinterpret_cast<gameswf::ASPackage::Self *>(this)));
}

// [11] x86 VA 0x117dfc0
intptr_t ASPackage::v_getMemberByName(const void * a1, void * a2) {
    return static_cast<intptr_t>(g4r_117dfc0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(a1))), reinterpret_cast<uint32_t *>(a2)));
}

// [19] x86 VA 0x117cbc0
intptr_t ASPackage::thisAlive() {
    return static_cast<intptr_t>(::gameswf::ASPackage::thisAlive(reinterpret_cast<gameswf::ASPackage::Self *>(this)));
}

// ============================================================================
// gameswf::ASPoint (sizeof=48, dsize=48, _ZTV=112 B)
// ============================================================================
ASPoint::~ASPoint() = default;

// [2] x86 VA 0x113da30
intptr_t ASPoint::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASPoint::is(reinterpret_cast<gameswf::ASPoint::Self *>(this), static_cast<int>(a1)));
}

// [8] x86 VA 0x113cf80
intptr_t ASPoint::setStandardMember(int32_t a1, const void * a2) {
    return static_cast<intptr_t>(::gameswf::ASPoint::setStandardMember(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(a1), reinterpret_cast<gameswf::ASValue::Self *>(const_cast<void *>(static_cast<const void *>(a2)))));
}

// [9] x86 VA 0x113cea0
intptr_t ASPoint::getStandardMember(int32_t a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::ASPoint::getStandardMember(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(a1), reinterpret_cast<gameswf::ASValue::Self *>(a2)));
}

// ============================================================================
// gameswf::ASRectangle (sizeof=56, dsize=56, _ZTV=112 B)
// ============================================================================
ASRectangle::~ASRectangle() = default;

// [2] x86 VA 0x116eeb0
intptr_t ASRectangle::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASRectangle::is(reinterpret_cast<gameswf::ASRectangle::Self *>(this), static_cast<int>(a1)));
}

// [8] x86 VA 0x116dc20
intptr_t ASRectangle::setStandardMember(int32_t a1, const void * a2) {
    return static_cast<intptr_t>(::gameswf::ASRectangle::setStandardMember(reinterpret_cast<float *>(this), static_cast<int>(a1), reinterpret_cast<gameswf::ASValue::Self *>(const_cast<void *>(static_cast<const void *>(a2)))));
}

// [9] x86 VA 0x116d680
intptr_t ASRectangle::getStandardMember(int32_t a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::ASRectangle::getStandardMember(reinterpret_cast<float *>(this), static_cast<int>(a1), reinterpret_cast<gameswf::ASValue::Self *>(a2)));
}

// ============================================================================
// gameswf::ASSound (sizeof=56, dsize=56, _ZTV=112 B)
// ============================================================================
ASSound::~ASSound() {
gameswf::Self ** self = reinterpret_cast<gameswf::Self **>(this);

  gameswf::Self *v1;

  gameswf::ASSound::clear((gameswf::ASSound::Self *)self);
  v1 = *(self + 12);
  if ( v1 != nullptr && (*(uint16_t *)v1)-- == 1 )
    gameswf::free_internal(v1);
}

// [2] x86 VA 0x113ece0
intptr_t ASSound::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASSound::is(reinterpret_cast<gameswf::ASSound::Self *>(this), static_cast<int>(a1)));
}

// ============================================================================
// gameswf::ASStyleSheet (sizeof=44, dsize=44, _ZTV=112 B)
// ============================================================================
ASStyleSheet::~ASStyleSheet() {
gameswf::Self ** self = reinterpret_cast<gameswf::Self **>(this);

  gameswf::ASObject::Self *v1;
  gameswf::Self *v2;
  int v3;
  int v4;
  gameswf::Self *v5;
  int v6;
  int v7;
  int v8;
  uint32_t *v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;

  v1 = (gameswf::ASObject::Self *)self;

  v2 = *(self + 10);
  if ( v2 != nullptr )
  {
    v17 = *((uint32_t *)v2 + 1);
    if ( v17 >= 0 )
    {
      v16 = 0;
      v3 = 0;
      do
      {
        v4 = (int)(uintptr_t)(v2) + 32 * v3 + 8;
        if ( *(uint32_t *)v4 != -2 )
        {
          if ( *(uint8_t *)(v4 + 8) == 0xFF && (*(uint8_t *)(v4 + 27) & 1) != 0 )
          {
            v13 = v4;
            gameswf::free_internal(*(gameswf::Self **)(v4 + 20));
            v4 = v13;
          }
          v5 = *(gameswf::Self **)(v4 + 28);
          if ( v5 != nullptr )
          {
            v6 = *((uint32_t *)v5 + 1);
            if ( v6 >= 0 )
            {
              v7 = 8;
              v8 = 0;
              while ( 2 )
              {
                v9 = (uint32_t *)((char *)v5 + v7);
                if ( *(uint32_t *)((char *)v5 + v7) == -2 )
                  goto LABEL_11;
                if ( *((uint8_t *)v9 + 8) == 0xFF && (*((uint8_t *)v9 + 27) & 1) != 0 )
                {
                  v10 = v4;
                  v14 = v6;
                  gameswf::free_internal((gameswf::Self *)v9[5]);
                  v6 = v14;
                  v4 = v10;
                  if ( *((uint8_t *)v9 + 28) == 0xFF )
                    goto LABEL_16;
                }
                else if ( *((uint8_t *)v9 + 28) == 0xFF )
                {
LABEL_16:
                  if ( (*((uint8_t *)v9 + 47) & 1) != 0 )
                  {
                    v11 = v4;
                    v15 = v6;
                    gameswf::free_internal((gameswf::Self *)v9[10]);
                    v6 = v15;
                    v4 = v11;
                  }
                }
                *v9 = -2;
                v9[1] = 0;
                v5 = *(gameswf::Self **)(v4 + 28);
LABEL_11:
                ++v8;
                v7 += 48;
                if ( v6 < v8 )
                  break;
                continue;
              }
            }
            v12 = v4;
            gameswf::free_internal(v5);
            v4 = v12;
            *(uint32_t *)(v12 + 28) = 0;
          }
          *(uint32_t *)v4 = -2;
          *(uint32_t *)(v4 + 4) = 0;
          v2 = *(self + 10);
        }
        v3 = ++v16;
      }
      while ( v17 >= v16 );
    }
    gameswf::free_internal(v2);
    v1 = (gameswf::ASObject::Self *)self;
    *(self + 10) = nullptr;
  }
}

// [2] x86 VA 0x1147e90
intptr_t ASStyleSheet::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASStyleSheet::is(reinterpret_cast<gameswf::ASStyleSheet::Self *>(this), static_cast<int>(a1)));
}

// [3] ASStyleSheet::toString() -> defined directly in legacy gameswf_*.cpp
// ============================================================================
// gameswf::ASTextFormat (sizeof=40, dsize=40, _ZTV=112 B)
// ============================================================================
ASTextFormat::~ASTextFormat() = default;

// [2] x86 VA 0x1149af0
intptr_t ASTextFormat::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASTextFormat::is(reinterpret_cast<gameswf::ASTextFormat::Self *>(this), static_cast<int>(a1)));
}

// ============================================================================
// gameswf::ASTransform (sizeof=48, dsize=48, _ZTV=112 B)
// ============================================================================
ASTransform::~ASTransform() {
gameswf::ASTransform::Self * self = reinterpret_cast<gameswf::ASTransform::Self *>(this);

  gameswf::Self *v1;

  v1 = *((gameswf::Self **)self + 10);
  if ( v1 != nullptr && (*(uint16_t *)v1)-- == 1 )
    gameswf::free_internal(v1);
}

// [2] x86 VA 0x114d2d0
intptr_t ASTransform::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASTransform::is(reinterpret_cast<gameswf::ASTransform::Self *>(this), static_cast<int>(a1)));
}

// [8] x86 VA 0x114bbf0
intptr_t ASTransform::setStandardMember(int32_t a1, const void * a2) {
    return static_cast<intptr_t>(::gameswf::ASTransform::setStandardMember(reinterpret_cast<gameswf::Self **>(this), static_cast<int>(a1), reinterpret_cast<gameswf::ASValue::Self *>(const_cast<void *>(static_cast<const void *>(a2)))));
}

// [9] x86 VA 0x114c320
intptr_t ASTransform::getStandardMember(int32_t a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::ASTransform::getStandardMember(reinterpret_cast<void **>(this), static_cast<int>(a1), reinterpret_cast<gameswf::ASValue::Self *>(a2)));
}

// ============================================================================
// gameswf::ASURLRequest (sizeof=60, dsize=60, _ZTV=112 B)
// ============================================================================
ASURLRequest::~ASURLRequest() {
gameswf::ASURLRequest::Self * self = reinterpret_cast<gameswf::ASURLRequest::Self *>(this);

  bool v1;

  v1 = *((uint8_t *)self + 40) == 0xFF;

  if ( v1 && (*((uint8_t *)self + 59) & 1) != 0 )
    gameswf::free_internal(*((gameswf::Self **)self + 13));
}

// [2] x86 VA 0x11926b0
intptr_t ASURLRequest::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASURLRequest::is(reinterpret_cast<gameswf::ASURLRequest::Self *>(this), static_cast<int>(a1)));
}

// [8] x86 VA 0x1191b30
intptr_t ASURLRequest::setStandardMember(int32_t a1, const void * a2) {
    return static_cast<intptr_t>(::gameswf::ASURLRequest::setStandardMember(reinterpret_cast<uint32_t *>(this), static_cast<int>(a1), static_cast<int>(reinterpret_cast<uintptr_t>(a2))));
}

// [9] x86 VA 0x1191ae0
intptr_t ASURLRequest::getStandardMember(int32_t a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::ASURLRequest::getStandardMember(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(a1), reinterpret_cast<const gameswf::String::Self **>(a2)));
}

// ============================================================================
// gameswf::as_selection (sizeof=40, dsize=40, _ZTV=112 B)
// ============================================================================
as_selection::~as_selection() = default;

// [2] x86 VA 0x113dd20
intptr_t as_selection::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::as_selection::is(reinterpret_cast<gameswf::as_selection::Self *>(this), static_cast<int>(a1)));
}

// ============================================================================
// gameswf::as_stage (sizeof=40, dsize=40, _ZTV=112 B)
// ============================================================================
as_stage::~as_stage() = default;

// [2] x86 VA 0x10bccf0
intptr_t as_stage::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::as_stage::is(reinterpret_cast<gameswf::as_stage::Self *>(this), static_cast<int>(a1)));
}

// [9] x86 VA 0x10bcf00
intptr_t as_stage::getStandardMember(int32_t a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::as_stage::getStandardMember(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(a1), reinterpret_cast<gameswf::ASValue::Self *>(a2)));
}


// Layout static_assert proofs (exact x86 libGangstar4.so sizeof/alignof/dsize)
static_assert(sizeof(ASObject) == 40 && alignof(ASObject) == 4 && offsetof(TailProbe<ASObject>, m_tailByte) == 40, "gameswf::ASObject layout mismatch");
static_assert(sizeof(ASProperty) == 20 && alignof(ASProperty) == 4 && offsetof(TailProbe<ASProperty>, m_tailByte) == 20, "gameswf::ASProperty layout mismatch");
static_assert(sizeof(ScriptScope) == 40 && alignof(ScriptScope) == 4 && offsetof(TailProbe<ScriptScope>, m_tailByte) == 40, "gameswf::ScriptScope layout mismatch");
static_assert(sizeof(ASArray) == 76 && alignof(ASArray) == 4 && offsetof(TailProbe<ASArray>, m_tailByte) == 76, "gameswf::ASArray layout mismatch");
static_assert(sizeof(ASFunction) == 40 && alignof(ASFunction) == 4 && offsetof(TailProbe<ASFunction>, m_tailByte) == 40, "gameswf::ASFunction layout mismatch");
static_assert(sizeof(ASClass) == 140 && alignof(ASClass) == 4 && offsetof(TailProbe<ASClass>, m_tailByte) == 140, "gameswf::ASClass layout mismatch");
static_assert(sizeof(AS3Function) == 104 && alignof(AS3Function) == 4 && offsetof(TailProbe<AS3Function>, m_tailByte) == 104, "gameswf::AS3Function layout mismatch");
static_assert(sizeof(AS3FunctionBinding) == 48 && alignof(AS3FunctionBinding) == 4 && offsetof(TailProbe<AS3FunctionBinding>, m_tailByte) == 48, "gameswf::AS3FunctionBinding layout mismatch");
static_assert(sizeof(ASCppFunction) == 44 && alignof(ASCppFunction) == 4 && offsetof(TailProbe<ASCppFunction>, m_tailByte) == 44, "gameswf::ASCppFunction layout mismatch");
static_assert(sizeof(ASNativeEventListenerFunction) == 52 && alignof(ASNativeEventListenerFunction) == 4 && offsetof(TailProbe<ASNativeEventListenerFunction>, m_tailByte) == 52, "gameswf::ASNativeEventListenerFunction layout mismatch");
static_assert(sizeof(ASScriptFunction) == 108 && alignof(ASScriptFunction) == 4 && offsetof(TailProbe<ASScriptFunction>, m_tailByte) == 108, "gameswf::ASScriptFunction layout mismatch");
static_assert(sizeof(ASBitmapFilter) == 148 && alignof(ASBitmapFilter) == 4 && offsetof(TailProbe<ASBitmapFilter>, m_tailByte) == 148, "gameswf::ASBitmapFilter layout mismatch");
static_assert(sizeof(ASBlurFilter) == 148 && alignof(ASBlurFilter) == 4 && offsetof(TailProbe<ASBlurFilter>, m_tailByte) == 148, "gameswf::ASBlurFilter layout mismatch");
static_assert(sizeof(ASColorMatrixFilter) == 152 && alignof(ASColorMatrixFilter) == 4 && offsetof(TailProbe<ASColorMatrixFilter>, m_tailByte) == 152, "gameswf::ASColorMatrixFilter layout mismatch");
static_assert(sizeof(ASDisplacementMapFilter) == 148 && alignof(ASDisplacementMapFilter) == 4 && offsetof(TailProbe<ASDisplacementMapFilter>, m_tailByte) == 148, "gameswf::ASDisplacementMapFilter layout mismatch");
static_assert(sizeof(ASEvent) == 84 && alignof(ASEvent) == 4 && offsetof(TailProbe<ASEvent>, m_tailByte) == 84, "gameswf::ASEvent layout mismatch");
static_assert(sizeof(ASFocusEvent) == 92 && alignof(ASFocusEvent) == 4 && offsetof(TailProbe<ASFocusEvent>, m_tailByte) == 92, "gameswf::ASFocusEvent layout mismatch");
static_assert(sizeof(ASKeyboardEvent) == 96 && alignof(ASKeyboardEvent) == 4 && offsetof(TailProbe<ASKeyboardEvent>, m_tailByte) == 95, "gameswf::ASKeyboardEvent layout mismatch");
static_assert(sizeof(ASModel3DEvent) == 96 && alignof(ASModel3DEvent) == 4 && offsetof(TailProbe<ASModel3DEvent>, m_tailByte) == 96, "gameswf::ASModel3DEvent layout mismatch");
static_assert(sizeof(ASMouseEvent) == 108 && alignof(ASMouseEvent) == 4 && offsetof(TailProbe<ASMouseEvent>, m_tailByte) == 108, "gameswf::ASMouseEvent layout mismatch");
static_assert(sizeof(ASNetStatusEvent) == 84 && alignof(ASNetStatusEvent) == 4 && offsetof(TailProbe<ASNetStatusEvent>, m_tailByte) == 84, "gameswf::ASNetStatusEvent layout mismatch");
static_assert(sizeof(ASTimerEvent) == 84 && alignof(ASTimerEvent) == 4 && offsetof(TailProbe<ASTimerEvent>, m_tailByte) == 84, "gameswf::ASTimerEvent layout mismatch");
static_assert(sizeof(ASEventDispatcher) == 48 && alignof(ASEventDispatcher) == 4 && offsetof(TailProbe<ASEventDispatcher>, m_tailByte) == 48, "gameswf::ASEventDispatcher layout mismatch");
static_assert(sizeof(ASLoaderInfo) == 56 && alignof(ASLoaderInfo) == 4 && offsetof(TailProbe<ASLoaderInfo>, m_tailByte) == 56, "gameswf::ASLoaderInfo layout mismatch");
static_assert(sizeof(ASNetStream) == 124 && alignof(ASNetStream) == 4 && offsetof(TailProbe<ASNetStream>, m_tailByte) == 124, "gameswf::ASNetStream layout mismatch");
static_assert(sizeof(ASTimer) == 108 && alignof(ASTimer) == 4 && offsetof(TailProbe<ASTimer>, m_tailByte) == 108, "gameswf::ASTimer layout mismatch");
static_assert(sizeof(ASBitmapData) == 72 && alignof(ASBitmapData) == 4 && offsetof(TailProbe<ASBitmapData>, m_tailByte) == 72, "gameswf::ASBitmapData layout mismatch");
static_assert(sizeof(ASColor) == 80 && alignof(ASColor) == 4 && offsetof(TailProbe<ASColor>, m_tailByte) == 80, "gameswf::ASColor layout mismatch");
static_assert(sizeof(ASColorTransform) == 72 && alignof(ASColorTransform) == 4 && offsetof(TailProbe<ASColorTransform>, m_tailByte) == 72, "gameswf::ASColorTransform layout mismatch");
static_assert(sizeof(ASDate) == 48 && alignof(ASDate) == 4 && offsetof(TailProbe<ASDate>, m_tailByte) == 48, "gameswf::ASDate layout mismatch");
static_assert(sizeof(ASDictionary) == 40 && alignof(ASDictionary) == 4 && offsetof(TailProbe<ASDictionary>, m_tailByte) == 40, "gameswf::ASDictionary layout mismatch");
static_assert(sizeof(ASError) == 60 && alignof(ASError) == 4 && offsetof(TailProbe<ASError>, m_tailByte) == 60, "gameswf::ASError layout mismatch");
static_assert(sizeof(ASFrameLabel) == 48 && alignof(ASFrameLabel) == 4 && offsetof(TailProbe<ASFrameLabel>, m_tailByte) == 48, "gameswf::ASFrameLabel layout mismatch");
static_assert(sizeof(ASGraphics) == 48 && alignof(ASGraphics) == 4 && offsetof(TailProbe<ASGraphics>, m_tailByte) == 48, "gameswf::ASGraphics layout mismatch");
static_assert(sizeof(ASKey) == 88 && alignof(ASKey) == 4 && offsetof(TailProbe<ASKey>, m_tailByte) == 88, "gameswf::ASKey layout mismatch");
static_assert(sizeof(ASListener) == 72 && alignof(ASListener) == 4 && offsetof(TailProbe<ASListener>, m_tailByte) == 72, "gameswf::ASListener layout mismatch");
static_assert(sizeof(ASLocalConnection) == 60 && alignof(ASLocalConnection) == 4 && offsetof(TailProbe<ASLocalConnection>, m_tailByte) == 60, "gameswf::ASLocalConnection layout mismatch");
static_assert(sizeof(ASMatrix) == 64 && alignof(ASMatrix) == 4 && offsetof(TailProbe<ASMatrix>, m_tailByte) == 64, "gameswf::ASMatrix layout mismatch");
static_assert(sizeof(ASMovieClipLoader) == 72 && alignof(ASMovieClipLoader) == 4 && offsetof(TailProbe<ASMovieClipLoader>, m_tailByte) == 72, "gameswf::ASMovieClipLoader layout mismatch");
static_assert(sizeof(ASNetConnection) == 40 && alignof(ASNetConnection) == 4 && offsetof(TailProbe<ASNetConnection>, m_tailByte) == 40, "gameswf::ASNetConnection layout mismatch");
static_assert(sizeof(ASPackage) == 68 && alignof(ASPackage) == 4 && offsetof(TailProbe<ASPackage>, m_tailByte) == 68, "gameswf::ASPackage layout mismatch");
static_assert(sizeof(ASPoint) == 48 && alignof(ASPoint) == 4 && offsetof(TailProbe<ASPoint>, m_tailByte) == 48, "gameswf::ASPoint layout mismatch");
static_assert(sizeof(ASRectangle) == 56 && alignof(ASRectangle) == 4 && offsetof(TailProbe<ASRectangle>, m_tailByte) == 56, "gameswf::ASRectangle layout mismatch");
static_assert(sizeof(ASSound) == 56 && alignof(ASSound) == 4 && offsetof(TailProbe<ASSound>, m_tailByte) == 56, "gameswf::ASSound layout mismatch");
static_assert(sizeof(ASStyleSheet) == 44 && alignof(ASStyleSheet) == 4 && offsetof(TailProbe<ASStyleSheet>, m_tailByte) == 44, "gameswf::ASStyleSheet layout mismatch");
static_assert(sizeof(ASTextFormat) == 40 && alignof(ASTextFormat) == 4 && offsetof(TailProbe<ASTextFormat>, m_tailByte) == 40, "gameswf::ASTextFormat layout mismatch");
static_assert(sizeof(ASTransform) == 48 && alignof(ASTransform) == 4 && offsetof(TailProbe<ASTransform>, m_tailByte) == 48, "gameswf::ASTransform layout mismatch");
static_assert(sizeof(ASURLRequest) == 60 && alignof(ASURLRequest) == 4 && offsetof(TailProbe<ASURLRequest>, m_tailByte) == 60, "gameswf::ASURLRequest layout mismatch");
static_assert(sizeof(as_selection) == 40 && alignof(as_selection) == 4 && offsetof(TailProbe<as_selection>, m_tailByte) == 40, "gameswf::as_selection layout mismatch");
static_assert(sizeof(as_stage) == 40 && alignof(as_stage) == 4 && offsetof(TailProbe<as_stage>, m_tailByte) == 40, "gameswf::as_stage layout mismatch");

} // namespace gameswf

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-9: GameSwf) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_208E108, _ZTVN7gameswf7ASClassE, 8); // [ZTV] 0x208e108
G4_BIND_VTABLE(off_208E188, _ZTVN7gameswf11AS3FunctionE, 8); // [ZTV] 0x208e188
G4_BIND_VTABLE(off_208E208, _ZTVN7gameswf18AS3FunctionBindingE, 8); // [ZTV] 0x208e208
G4_BIND_VTABLE(off_208E288, _ZTVN7gameswf10ASFunctionE, 8); // [ZTV] 0x208e288
G4_BIND_VTABLE(off_208E308, _ZTVN7gameswf11ScriptScopeE, 8); // [ZTV] 0x208e308
G4_BIND_VTABLE(off_208E5A8, _ZTVN7gameswf16ASScriptFunctionE, 8); // [ZTV] 0x208e5a8
G4_BIND_VTABLE(off_208E628, _ZTVN7gameswf13ASCppFunctionE, 8); // [ZTV] 0x208e628
G4_BIND_VTABLE(off_208E6A8, _ZTVN7gameswf29ASNativeEventListenerFunctionE, 8); // [ZTV] 0x208e6a8
G4_BIND_VTABLE(off_208EC48, _ZTVN7gameswf8ASObjectE, 8); // [ZTV] 0x208ec48
G4_BIND_VTABLE(off_208ECC8, _ZTVN7gameswf8as_stageE, 8); // [ZTV] 0x208ecc8
G4_BIND_VTABLE(off_208F8A8, _ZTVN7gameswf10ASPropertyE, 8); // [ZTV] 0x208f8a8
G4_BIND_VTABLE(off_208FB48, _ZTVN7gameswf7ASArrayE, 8); // [ZTV] 0x208fb48
G4_BIND_VTABLE(off_208FBC8, _ZTVN7gameswf10ASListenerE, 8); // [ZTV] 0x208fbc8
G4_BIND_VTABLE(off_208FC48, _ZTVN7gameswf7ASColorE, 8); // [ZTV] 0x208fc48
G4_BIND_VTABLE(off_208FCC8, _ZTVN7gameswf6ASDateE, 8); // [ZTV] 0x208fcc8
G4_BIND_VTABLE(off_208FD48, _ZTVN7gameswf5ASKeyE, 8); // [ZTV] 0x208fd48
G4_BIND_VTABLE(off_208FDC8, _ZTVN7gameswf8ASMatrixE, 8); // [ZTV] 0x208fdc8
G4_BIND_VTABLE(off_208FE48, _ZTVN7gameswf17ASMovieClipLoaderE, 8); // [ZTV] 0x208fe48
G4_BIND_VTABLE(off_208FEC8, _ZTVN7gameswf15ASNetConnectionE, 8); // [ZTV] 0x208fec8
G4_BIND_VTABLE(off_208FF48, _ZTVN7gameswf17ASLocalConnectionE, 8); // [ZTV] 0x208ff48
G4_BIND_VTABLE(off_208FFC8, _ZTVN7gameswf11ASNetStreamE, 8); // [ZTV] 0x208ffc8
G4_BIND_VTABLE(off_2090088, _ZTVN7gameswf7ASPointE, 8); // [ZTV] 0x2090088
G4_BIND_VTABLE(off_2090108, _ZTVN7gameswf12as_selectionE, 8); // [ZTV] 0x2090108
G4_BIND_VTABLE(off_2090188, _ZTVN7gameswf7ASSoundE, 8); // [ZTV] 0x2090188
G4_BIND_VTABLE(off_2090208, _ZTVN7gameswf12ASStyleSheetE, 8); // [ZTV] 0x2090208
G4_BIND_VTABLE(off_2090288, _ZTVN7gameswf12ASTextFormatE, 8); // [ZTV] 0x2090288
G4_BIND_VTABLE(off_2090308, _ZTVN7gameswf7ASTimerE, 8); // [ZTV] 0x2090308
G4_BIND_VTABLE(off_2090388, _ZTVN7gameswf11ASTransformE, 8); // [ZTV] 0x2090388
G4_BIND_VTABLE(off_2090588, _ZTVN7gameswf12ASFrameLabelE, 8); // [ZTV] 0x2090588
G4_BIND_VTABLE(off_2090608, _ZTVN7gameswf10ASGraphicsE, 8); // [ZTV] 0x2090608
G4_BIND_VTABLE(off_2090808, _ZTVN7gameswf12ASLoaderInfoE, 8); // [ZTV] 0x2090808
G4_BIND_VTABLE(off_2090A08, _ZTVN7gameswf12ASBitmapDataE, 8); // [ZTV] 0x2090a08
G4_BIND_VTABLE(off_2090C08, _ZTVN7gameswf14ASBitmapFilterE, 8); // [ZTV] 0x2090c08
G4_BIND_VTABLE(off_2090C88, _ZTVN7gameswf12ASBlurFilterE, 8); // [ZTV] 0x2090c88
G4_BIND_VTABLE(off_2090D08, _ZTVN7gameswf19ASColorMatrixFilterE, 8); // [ZTV] 0x2090d08
G4_BIND_VTABLE(off_2090D88, _ZTVN7gameswf23ASDisplacementMapFilterE, 8); // [ZTV] 0x2090d88
G4_BIND_VTABLE(off_2090FA8, _ZTVN7gameswf14ASModel3DEventE, 8); // [ZTV] 0x2090fa8
G4_BIND_VTABLE(off_20911C8, _ZTVN7gameswf7ASEventE, 8); // [ZTV] 0x20911c8
G4_BIND_VTABLE(off_2091248, _ZTVN7gameswf17ASEventDispatcherE, 8); // [ZTV] 0x2091248
G4_BIND_VTABLE(off_20912C8, _ZTVN7gameswf12ASMouseEventE, 8); // [ZTV] 0x20912c8
G4_BIND_VTABLE(off_2091348, _ZTVN7gameswf15ASKeyboardEventE, 8); // [ZTV] 0x2091348
G4_BIND_VTABLE(off_20913C8, _ZTVN7gameswf12ASFocusEventE, 8); // [ZTV] 0x20913c8
G4_BIND_VTABLE(off_2091448, _ZTVN7gameswf12ASTimerEventE, 8); // [ZTV] 0x2091448
G4_BIND_VTABLE(off_20914C8, _ZTVN7gameswf16ASNetStatusEventE, 8); // [ZTV] 0x20914c8
G4_BIND_VTABLE(off_2091548, _ZTVN7gameswf11ASRectangleE, 8); // [ZTV] 0x2091548
G4_BIND_VTABLE(off_20915C8, _ZTVN7gameswf12ASDictionaryE, 8); // [ZTV] 0x20915c8
G4_BIND_VTABLE(off_2091688, _ZTVN7gameswf9ASPackageE, 8); // [ZTV] 0x2091688
G4_BIND_VTABLE(off_2091988, _ZTVN7gameswf16ASColorTransformE, 8); // [ZTV] 0x2091988
G4_BIND_VTABLE(off_2091A08, _ZTVN7gameswf7ASErrorE, 8); // [ZTV] 0x2091a08
G4_BIND_VTABLE(off_2091A88, _ZTVN7gameswf12ASURLRequestE, 8); // [ZTV] 0x2091a88
// Bound 50 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
