#include "Core/Utils/DecompTypes.h"
#include "gameswf_ASBitmapData.h"



// recovered bodies (sources/Recovered)
extern "C" void g4r_1159320(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_115e140(void);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASBitmapData::getPixel  (binary VA: 0x114eea0)
// Original: gameswf::ASBitmapData::getPixel
// ----------------------------------------------------------------------------
int gameswf::ASBitmapData::getPixel(int a1)
{
  uint32_t *v1;
  unsigned int v2;
  int v3;
  uint32_t *v4;
  typedef int _g4_t_v6;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);

  v1 = *(uint32_t **)(a1 + 4);
  if ( v1 != nullptr && (*(uint8_t (**)(uint32_t, int))(*v1 + 8))(*(uint32_t *)(a1 + 4), 65) == 0 )
    v1 = nullptr;
  v2 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v3 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
  v4 = (uint32_t *)v1[17];
  if ( v4 == nullptr )
    return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, 0.0);
  glitch::video::CImage::getPixel((glitch::video::CImage::Self *)&v6, v4, v2, v4[5] + ~v3);
  return gameswf::ASValue::setDouble(
           *(gameswf::ASValue::Self **)a1,
           (double)(int)(v6 & 0xFF00 | BYTE2(v6) | ((uint8_t)v6 << 16) | v6 & 0xFF000000));
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASBitmapData::getStandardMember  (binary VA: 0x114efb0)
// Original: gameswf::ASBitmapData::getStandardMember
// ----------------------------------------------------------------------------
int gameswf::ASBitmapData::getStandardMember(int a1, int a2, gameswf::ASValue::Self *a3)
{
  if ( a2 == 8 )
  {
    gameswf::ASValue::setDouble(a3, (double)*(int *)(a1 + 40));
    return 1;
  }
  else if ( a2 == 9 )
  {
    gameswf::ASValue::setDouble(a3, (double)*(int *)(a1 + 44));
    return 1;
  }
  else
  {
    return 0;
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASBitmapData::createClass  (binary VA: 0x1159090)
// Original: gameswf::ASBitmapData::createClass
// ----------------------------------------------------------------------------
gameswf::Self ** gameswf::ASBitmapData::createClass(gameswf::ASBitmapData::Self *self)
{
  gameswf::Self **v1;
  typedef uint8_t _g4_t_v3[12];
  typedef uint8_t _g4_t_v4[12];
  typedef uint8_t _g4_t_v5[12];
  typedef uint8_t _g4_t_v6[20];
  typedef uint8_t _g4_t_v7[20];
  typedef uint8_t _g4_t_v8[48];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (0u + sizeof(_g4_t_v3)) > _g4_s0 ? (0u + sizeof(_g4_t_v3)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v4)) > _g4_s1 ? (12u + sizeof(_g4_t_v4)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v5)) > _g4_s2 ? (24u + sizeof(_g4_t_v5)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v6)) > _g4_s3 ? (36u + sizeof(_g4_t_v6)) : _g4_s3,
    _g4_s5 = (56u + sizeof(_g4_t_v7)) > _g4_s4 ? (56u + sizeof(_g4_t_v7)) : _g4_s4,
    _g4_s6 = (76u + sizeof(_g4_t_v8)) > _g4_s5 ? (76u + sizeof(_g4_t_v8)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 0u);
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 12u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 24u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 36u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 56u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 76u);

  sub_776320((gameswf::String::Self *)v6, (gameswf::Self *)"BitmapData");
  v3[0] = 0;
  v3[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v3, (int)(uintptr_t)((int (*)(int))gameswf::ASBitmapData::init));
  v1 = (gameswf::Self **)opNew(0x8Cu);
  gameswf::ASClass::Construct(
    v1,
    self,
    (const gameswf::String::Self *)v6,
    (gameswf::ASObject::Self *(*)(gameswf::Player::Self *))gameswf::ASBitmapData::newOp,
    (const gameswf::ASValue::Self *)v3,
    false);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v3);
  sub_59CE50((int)(uintptr_t)(v6));
  v4[0] = 0;
  v4[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v4, (int)(uintptr_t)(gameswf::ASBitmapData::draw));
  sub_776320((gameswf::String::Self *)v7, (gameswf::Self *)"draw");
  gameswf::ASClass::builtinMethod((gameswf::ASClass::Self *)v1, (const gameswf::String::Self *)v7, (const gameswf::ASValue::Self *)v4);
  sub_59CE50((int)(uintptr_t)(v7));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v4);
  v5[0] = 0;
  v5[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v5, (int)(uintptr_t)(gameswf::ASBitmapData::getPixel));
  sub_776320((gameswf::String::Self *)v8, (gameswf::Self *)"getPixel");
  gameswf::ASClass::builtinMethod((gameswf::ASClass::Self *)v1, (const gameswf::String::Self *)v8, (const gameswf::ASValue::Self *)v5);
  sub_59CE50((int)(uintptr_t)(v8));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v5);
  return v1;
}



// ============================================================================
// Address:   0x11591f0 (size: 123 bytes)
// Symbol:    _ZN7gameswf12ASBitmapDataC1EPNS_6PlayerE
// Demangled: gameswf::ASBitmapData::ASBitmapData(gameswf::Player *)
// ============================================================================
// Alternative name is '_ZN7gameswf12ASBitmapDataC2EPNS_6PlayerE'
void (**gameswf::ASBitmapData::ASBitmapData(
        gameswf::ASBitmapData::Self *self,
        gameswf::Player::Self *a2))(gameswf::ASBitmapData::Self * self)
{
  gameswf::ASObject::ASObject(self, a2);
  *((uint32_t *)self + 10) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2090A08);
  *((uint32_t *)self + 11) = 0;
  *((uint32_t *)self + 12) = 0;
  *((uint32_t *)self + 13) = 0;
  *((uint32_t *)self + 14) = 0;
  *((uint32_t *)self + 15) = 0;
  *((uint32_t *)self + 16) = 0;
  *((uint32_t *)self + 17) = 0;
  return (void (**)(gameswf::ASBitmapData::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_2090A08));
}
// ----------------------------------------------------------------------------
// Function: gameswf::ASBitmapData::newOp  (binary VA: 0x1159270)
// Original: gameswf::ASBitmapData::newOp
// ----------------------------------------------------------------------------
gameswf::ASBitmapData::Self * gameswf::ASBitmapData::newOp(gameswf::ASBitmapData::Self *self)
{
  gameswf::ASBitmapData::Self *v1;

  v1 = (gameswf::ASBitmapData::Self *)opNew(0x48u);
  gameswf::ASBitmapData::ASBitmapData(v1, self);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASBitmapData::setBitmapInfo  (binary VA: 0x11592c0)
// Original: gameswf::ASBitmapData::setBitmapInfo
// ----------------------------------------------------------------------------
gameswf::RefCounted::Self * gameswf::ASBitmapData::setBitmapInfo(gameswf::ASBitmapData::Self *self, gameswf::BitmapInfo::Self *a2)
{
  int v2;
  gameswf::RefCounted::Self *result;

  v2 = *((uint32_t *)a2 + 4);
  *((uint32_t *)self + 11) = *((uint32_t *)a2 + 5);
  result = *((gameswf::RefCounted::Self **)self + 16);
  *((uint32_t *)self + 10) = v2;
  if ( a2 != (gameswf::BitmapInfo::Self *)(result) )
  {
    if ( result != nullptr )
      gameswf::RefCounted::dropRef(result);
    *((uint32_t *)self + 16) = (uint32_t)(uintptr_t)(a2);
    return gameswf::RefCounted::addRef(a2);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASBitmapData::renderList  (binary VA: 0x1159320)
// Original: gameswf::ASBitmapData::renderList
// ----------------------------------------------------------------------------
int gameswf::ASBitmapData::renderList(gameswf::ASBitmapData::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1159320)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASBitmapData::init  (binary VA: 0x115e140)
// Original: gameswf::ASBitmapData::init
// ----------------------------------------------------------------------------
int gameswf::ASBitmapData::init(gameswf::ASBitmapData::Self *self, int a2, int a3, bool a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, ...)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_115e140)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASBitmapData::init  (binary VA: 0x115e2c0)
// Original: gameswf::ASBitmapData::init
// ----------------------------------------------------------------------------
int gameswf::ASBitmapData::init(int a1)
{
  char v1; // di
  int v2;
  gameswf::ASBitmapData::Self *v3;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;

  v10 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v1 = 1;
  v11 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
  v2 = -1;
  if ( *(int *)(a1 + 16) > 2 )
  {
    v1 = gameswf::ASValue::toBool((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 6)));
    if ( *(int *)(a1 + 16) > 3 )
      v2 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 9)));
  }
  v3 = *(gameswf::ASBitmapData::Self **)(a1 + 4);
  if ( v3 != nullptr && G4_VCALL<uint8_t>(v3, 8, 65) == 0 )
    v3 = nullptr;
  return gameswf::ASBitmapData::init(v3, v10, v11, v1, v2, v5, v6, v7, v8, v9, v10, v11);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASBitmapData::draw  (binary VA: 0x1161c30)
// Original: gameswf::ASBitmapData::draw
// ----------------------------------------------------------------------------
gameswf::Self * gameswf::ASBitmapData::draw(int a1)
{
  gameswf::Player::Self **v1;
  gameswf::Self *result;
  gameswf::RefCounted::Self *v3;
  gameswf::Self *WeakProxy;
  gameswf::Player::Self *v5;
  gameswf::Player::Self *v6;
  int v7;
  gameswf::Player::Self *v8;
  uint32_t *v9;
  gameswf::Self *v10;
  bool v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int *v16;
  gameswf::RefCounted::Self *v17;
  gameswf::Player::Self *v18;
  int i;
  int v20;
  int v21;
  int v22;
  typedef int _g4_t_Root;
  typedef int _g4_t_v24;
  typedef unsigned int _g4_t_v25[4];
  typedef int _g4_t_v26;
  typedef gameswf::Self *_g4_t_v27;
  typedef gameswf::RefCounted::Self *_g4_t_v28;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_Root)) > _g4_s0 ? (8u + sizeof(_g4_t_Root)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v24)) > _g4_s1 ? (16u + sizeof(_g4_t_v24)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v25)) > _g4_s2 ? (32u + sizeof(_g4_t_v25)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_v26)) > _g4_s3 ? (48u + sizeof(_g4_t_v26)) : _g4_s3,
    _g4_s5 = (52u + sizeof(_g4_t_v27)) > _g4_s4 ? (52u + sizeof(_g4_t_v27)) : _g4_s4,
    _g4_s6 = (56u + sizeof(_g4_t_v28)) > _g4_s5 ? (56u + sizeof(_g4_t_v28)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_Root &Root = *reinterpret_cast<_g4_t_Root *>(_g4_sf + 8u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 16u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 32u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 48u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 52u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 56u);

  v1 = *(gameswf::Player::Self ***)(a1 + 4);
  if ( v1 != nullptr && (*((uint8_t (**)(uint32_t, int))*v1 + 2))(*(uint32_t *)(a1 + 4), 65) == 0 )
    v1 = nullptr;
  result = (gameswf::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20));
  if ( *(uint8_t *)result == 5 )
  {
    v3 = *((gameswf::RefCounted::Self **)result + 1);
    if ( v3 != nullptr )
    {
      result = (gameswf::Self *)G4_VCALL<int>(v3, 8, 1);
      if ( (uint8_t)(uintptr_t)result != 0 )
      {
        v28 = v3;
        v27 = nullptr;
        v26 = 0;
        WeakProxy = (gameswf::Self *)gameswf::RefCounted::getWeakProxy(v3);
        sub_7E5ED0(&v27, WeakProxy);
        v5 = v1[13];
        v6 = v1[14];
        v7 = (int)(uintptr_t)(v5) + 1;
        if ( (int)(uintptr_t)((char *)v5 + 1) <= (int)(uintptr_t)(v6) || v1[15] != nullptr )
        {
          v8 = v1[12];
        }
        else
        {
          v18 = (gameswf::Player::Self *)(v7 + (v7 >> 1));
          v1[14] = v18;
          if ( v18 != nullptr )
          {
            if ( v1[12] != nullptr )
              v8 = (gameswf::Player::Self *)gameswf::realloc_internal(v1[12], 12 * (uint32_t)(uintptr_t)(v18), 12 * (uint32_t)(uintptr_t)(v6));
            else
              v8 = (gameswf::Player::Self *)gameswf::malloc_internal(12 * (uint32_t)(uintptr_t)(v18));
            v1[12] = v8;
            v5 = v1[13];
          }
          else
          {
            if ( v1[12] != nullptr )
            {
              gameswf::free_internal(v1[12]);
              v5 = v1[13];
            }
            v1[12] = nullptr;
            v8 = nullptr;
          }
        }
        v9 = (uint32_t *)((char *)v8 + 12 * (uint32_t)(uintptr_t)(v5));
        if ( v9 != nullptr )
        {
          *v9 = v26;
          v10 = v27;
          v11 = v27 == nullptr;
          v9[1] = (uint32_t)(uintptr_t)(v27);
          if ( !v11 )
            ++*(uint16_t *)v10;
          v9[2] = (uint32_t)(uintptr_t)(v28);
        }
        v1[13] = (gameswf::Player::Self *)v7;
        Root = gameswf::ASObject::getRoot(v1);
        v24 = (int)(uintptr_t)(v1);
        v25[0] = (unsigned int)(uintptr_t)(v1);
        gameswf::RefCounted::addRef((gameswf::RefCounted::Self *)v1);
        v12 = *(uint32_t *)(Root + 256);
        if ( v12 == 0 )
          goto LABEL_17;
        v13 = *(uint32_t *)(v12 + 4);
        v14 = 65599
            * (((BYTE2(v24) + 65599 * (HIBYTE(v24) + 352988219)) << 6)
             + BYTE1(v24)
             + 0xFFFF * (BYTE2(v24) + 65599 * (HIBYTE(v24) + 352988219)))
            + (uint8_t)v24;
        v15 = v14 & v13;
        v16 = (int *)(v12 + 16 * (v14 & v13) + 8);
        if ( *v16 == -2 || v15 != (*(uint32_t *)(v12 + 16 * (v14 & v13) + 12) & v13) )
          goto LABEL_17;
        for ( i = *(uint32_t *)(v12 + 16 * (v14 & v13) + 12); v14 != i || v16[2] != v24; i = *(uint32_t *)(v12 + 16 * v15 + 12) )
        {
          v15 = *v16;
          if ( *v16 == -1 )
            goto LABEL_17;
          v16 = (int *)(v12 + 16 * v15 + 8);
        }
        if ( v15 >= 0 )
        {
          v20 = 16 * v15;
          v17 = (gameswf::RefCounted::Self *)v25[0];
          v21 = v12 + v20 + 8;
          v22 = *(uint32_t *)(v12 + v20 + 20);
          if ( v25[0] == v22 )
            goto LABEL_19;
          if ( v22 != 0 )
            gameswf::RefCounted::dropRef(*(gameswf::RefCounted::Self **)(v12 + v20 + 20));
          *(uint32_t *)(v21 + 12) = v25[0];
          if ( v17 != nullptr )
          {
            gameswf::RefCounted::addRef(v17);
            v17 = (gameswf::RefCounted::Self *)v25[0];
            goto LABEL_19;
          }
        }
        else
        {
LABEL_17:
          gameswf::hash_gameswf_ASBitmapData_gam_83cea1::add(
            (gameswf::hash<gameswf::ASBitmapData::Self *, gameswf::smart_ptr<gameswf::ASBitmapData::Self>, gameswf::fixed_size_hash<gameswf::ASBitmapData::Self *>> *)(Root + 256),
            (int)(uintptr_t)(&v24),
            (int)(uintptr_t)(v25));
        }
        v17 = (gameswf::RefCounted::Self *)v25[0];
LABEL_19:
        if ( v17 != nullptr )
          gameswf::RefCounted::dropRef(v17);
        result = v27;
        if ( v27 != nullptr )
        {
          v11 = (*(uint16_t *)v27)-- == 1;
          if ( v11 )
            return (gameswf::Self *)gameswf::free_internal(result);
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASBitmapData::is  (binary VA: 0x1161f30)
// Original: gameswf::ASBitmapData::is
// ----------------------------------------------------------------------------
bool gameswf::ASBitmapData::is(gameswf::ASBitmapData::Self *self, int a2)
{
  bool result;

  result = true;
  if ( a2 != 65 )
    return a2 == 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASBitmapData::Destroy  (binary VA: 0x1162e40)
// Original: gameswf::ASBitmapData::~ASBitmapData
// ----------------------------------------------------------------------------
void gameswf::ASBitmapData::Destroy(gameswf::ASBitmapData::Self *self)
{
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

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2090A08);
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
  gameswf::ASObject::Destroy(v7);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASBitmapData::Destroy_ea1163020  (binary VA: 0x1163020)
// Original: gameswf::ASBitmapData::~ASBitmapData
// ----------------------------------------------------------------------------
void gameswf::ASBitmapData::Destroy_ea1163020(gameswf::ASBitmapData::Self *self)
{
  int v1;
  uint32_t *v2;
  int v3;
  int v4;
  int v5;
  gameswf::Self *v6;
  gameswf::ASObject::Self *v8;
  int v9;
  gameswf::Self *v10;
  int v11;
  uint32_t *v12;
  uint32_t *v13;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2090A08);
  if ( *((uint32_t *)self + 17) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 17));
  if ( *((uint32_t *)self + 16) != 0 )
    gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)self + 16));
  v1 = *((uint32_t *)self + 13);
  if ( v1 <= 0 )
  {
    if ( v1 < 0 )
    {
      v11 = 12 * v1;
      do
      {
        v12 = (uint32_t *)(*((uint32_t *)self + 12) + v11);
        if ( v12 != nullptr )
        {
          *v12 = 0;
          v12[1] = 0;
          v12[2] = 0;
        }
        v11 += 12;
        ++v1;
      }
      while ( v1 != 0 );
    }
  }
  else
  {
    v2 = (uint32_t *)((char *)self + 48);
    v3 = 0;
    v4 = *((uint32_t *)self + 13);
    v5 = 0;
    do
    {
      v6 = *(gameswf::Self **)(*v2 + v5 + 4);
      if ( v6 != nullptr && (*(uint16_t *)v6)-- == 1 )
      {
        v13 = v2;
        gameswf::free_internal(v6);
        v2 = v13;
      }
      ++v3;
      v5 += 12;
    }
    while ( v3 != v4 );
  }
  v8 = (gameswf::ASObject::Self *)(self);
  v9 = *((uint32_t *)self + 15);
  *((uint32_t *)self + 13) = 0;
  if ( v9 == 0 )
  {
    v10 = *((gameswf::Self **)self + 12);
    *((uint32_t *)self + 14) = 0;
    if ( v10 != nullptr )
      gameswf::free_internal(v10);
    v8 = (gameswf::ASObject::Self *)(self);
    *((uint32_t *)self + 12) = 0;
  }
  gameswf::ASObject::Destroy(v8);
  opDelete(self);
}


