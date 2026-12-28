#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpCollisi.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_169aeb0(void);
extern "C" void g4r_169b010(void);
extern "C" void g4r_16c33b0(void);
extern "C" void g4r_16c35b0(void);
extern "C" void g4r_16c3610(void);
extern "C" void g4r_16db610(void);
extern "C" void g4r_16f4190(void);
extern "C" void g4r_16f4340(void);
extern "C" void g4r_16f45f0(void);
extern "C" void g4r_177cb30(void);
extern "C" void g4r_177cb80(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_169af40(void);
extern "C" void g4r_16c2fb0(void);
extern "C" void g4r_16c31a0(void);
extern "C" void g4r_16c3490(void);
extern "C" void g4r_16c39b0(void);
extern "C" void g4r_16c3b20(void);
extern "C" void g4r_16c3f50(void);
extern "C" void g4r_16c3ff0(void);
extern "C" void g4r_16c4160(void);
extern "C" void g4r_16c42a0(void);
extern "C" void g4r_16c4860(void);
extern "C" void g4r_16f41e0(void);
extern "C" void g4r_16f4650(void);
extern "C" void g4r_16f46f0(void);
extern "C" void g4r_177cbd0(void);
extern "C" void g4r_177ccd0(void);
extern "C" void g4r_177ce30(void);
extern "C" void g4r_177cf60(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16f43e0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16db5a0(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_16c3c10(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16c43e0(void);
extern "C" void g4r_16c4620(void);

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilter::staticClass  (binary VA: 0x1693980)
// Original: hkpCollisionFilter::staticClass
// ----------------------------------------------------------------------------
void * hkpCollisionFilter::staticClass()
{
  return &hkpCollisionFilterClass;
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilter::numShapeKeyHitsLimitBreached  (binary VA: 0x169ae90)
// Original: hkpCollisionFilter::numShapeKeyHitsLimitBreached
// ----------------------------------------------------------------------------
int hkpCollisionFilter::numShapeKeyHitsLimitBreached(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  return a8;
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilter::Destroy  (binary VA: 0x169aeb0)
// Original: hkpCollisionFilter::~hkpCollisionFilter
// ----------------------------------------------------------------------------
void hkpCollisionFilter::Destroy(hkpCollisionFilter::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_169aeb0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilter::Destroy_ea169af40  (binary VA: 0x169af40)
// Original: hkpCollisionFilter::~hkpCollisionFilter
// ----------------------------------------------------------------------------
void hkpCollisionFilter::Destroy_ea169af40(hkpCollisionFilter::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_169af40)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilter::Construct  (binary VA: 0x169b010)
// Original: hkpCollisionFilter::hkpCollisionFilter
// ----------------------------------------------------------------------------
void hkpCollisionFilter::Construct(hkpCollisionFilter::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_169b010)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilterList::staticClass  (binary VA: 0x169bd80)
// Original: hkpCollisionFilterList::staticClass
// ----------------------------------------------------------------------------
void * hkpCollisionFilterList::staticClass()
{
  return &hkpCollisionFilterListClass;
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionAgent::updateShapeCollectionFilter  (binary VA: 0x16a0200)
// Original: hkpCollisionAgent::updateShapeCollectionFilter
// ----------------------------------------------------------------------------
void hkpCollisionAgent::updateShapeCollectionFilter()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionDispatcher::resetCreationFunctions  (binary VA: 0x16c2fb0)
// Original: hkpCollisionDispatcher::resetCreationFunctions
// ----------------------------------------------------------------------------
int hkpCollisionDispatcher::resetCreationFunctions(hkpCollisionDispatcher::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_16c2fb0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionDispatcher::Construct  (binary VA: 0x16c31a0)
// Original: hkpCollisionDispatcher::hkpCollisionDispatcher
// ----------------------------------------------------------------------------
int hkpCollisionDispatcher::Construct(hkpCollisionDispatcher::Self *a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16c31a0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionDispatcher::setEnableChecks  (binary VA: 0x16c3390)
// Original: hkpCollisionDispatcher::setEnableChecks
// ----------------------------------------------------------------------------
int hkpCollisionDispatcher::setEnableChecks(int a1, uint8_t a2)
{
  *(uint8_t *)(a1 + 8403) = a2;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionDispatcher::disableDebugging  (binary VA: 0x16c33b0)
// Original: hkpCollisionDispatcher::disableDebugging
// ----------------------------------------------------------------------------
void hkpCollisionDispatcher::disableDebugging(hkpCollisionDispatcher::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16c33b0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionDispatcher::Destroy  (binary VA: 0x16c3490)
// Original: hkpCollisionDispatcher::~hkpCollisionDispatcher
// ----------------------------------------------------------------------------
void hkpCollisionDispatcher::Destroy(hkpCollisionDispatcher::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16c3490)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionDispatcher::Destroy_ea16c35b0  (binary VA: 0x16c35b0)
// Original: hkpCollisionDispatcher::~hkpCollisionDispatcher
// ----------------------------------------------------------------------------
void hkpCollisionDispatcher::Destroy_ea16c35b0(hkpCollisionDispatcher::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16c35b0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionDispatcher::internalRegisterCollisionAgent  (binary VA: 0x16c3610)
// Original: hkpCollisionDispatcher::internalRegisterCollisionAgent
// ----------------------------------------------------------------------------
int hkpCollisionDispatcher::internalRegisterCollisionAgent(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16c3610)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionDispatcher::registerCollisionAgent  (binary VA: 0x16c39b0)
// Original: hkpCollisionDispatcher::registerCollisionAgent
// ----------------------------------------------------------------------------
int hkpCollisionDispatcher::registerCollisionAgent(int *a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16c39b0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionDispatcher::registerCollisionAgent2  (binary VA: 0x16c3b20)
// Original: hkpCollisionDispatcher::registerCollisionAgent2
// ----------------------------------------------------------------------------
int hkpCollisionDispatcher::registerCollisionAgent2(int *a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16c3b20)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionDispatcher::registerAgent3  (binary VA: 0x16c3c10)
// Original: hkpCollisionDispatcher::registerAgent3
// ----------------------------------------------------------------------------
int hkpCollisionDispatcher::registerAgent3(int a1, int *a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16c3c10)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionDispatcher::updateHasAlternateType  (binary VA: 0x16c3f50)
// Original: hkpCollisionDispatcher::updateHasAlternateType
// ----------------------------------------------------------------------------
uint32_t * hkpCollisionDispatcher::updateHasAlternateType(int a1, int a2, int a3, int a4)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16c3f50)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionDispatcher::registerAlternateShapeType  (binary VA: 0x16c3ff0)
// Original: hkpCollisionDispatcher::registerAlternateShapeType
// ----------------------------------------------------------------------------
int * hkpCollisionDispatcher::registerAlternateShapeType(uint32_t *a1, int a2, int a3)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16c3ff0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionDispatcher::registerContactMgrFactory  (binary VA: 0x16c4160)
// Original: hkpCollisionDispatcher::registerContactMgrFactory
// ----------------------------------------------------------------------------
int hkpCollisionDispatcher::registerContactMgrFactory(hkpCollisionDispatcher::Self *self, hkpContactMgrFactory::Self *a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16c4160)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionDispatcher::registerContactMgrFactoryWithAll  (binary VA: 0x16c42a0)
// Original: hkpCollisionDispatcher::registerContactMgrFactoryWithAll
// ----------------------------------------------------------------------------
uint32_t * hkpCollisionDispatcher::registerContactMgrFactoryWithAll(hkpCollisionDispatcher::Self *self, hkpContactMgrFactory::Self *a2, int a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16c42a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionDispatcher::getClosestPoints  (binary VA: 0x16c43e0)
// Original: hkpCollisionDispatcher::getClosestPoints
// ----------------------------------------------------------------------------
void hkpCollisionDispatcher::getClosestPoints(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16c43e0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionDispatcher::getPenetrations  (binary VA: 0x16c4620)
// Original: hkpCollisionDispatcher::getPenetrations
// ----------------------------------------------------------------------------
void hkpCollisionDispatcher::getPenetrations(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16c4620)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionDispatcher::initCollisionQualityInfo  (binary VA: 0x16c4860)
// Original: hkpCollisionDispatcher::initCollisionQualityInfo
// ----------------------------------------------------------------------------
int hkpCollisionDispatcher::initCollisionQualityInfo(uint8_t *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16c4860)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionAgent::Destroy  (binary VA: 0x16db5a0)
// Original: hkpCollisionAgent::~hkpCollisionAgent
// ----------------------------------------------------------------------------
void hkpCollisionAgent::Destroy(hkpCollisionAgent::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16db5a0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionAgent::invalidateTim  (binary VA: 0x16db5c0)
// Original: hkpCollisionAgent::invalidateTim
// ----------------------------------------------------------------------------
void hkpCollisionAgent::invalidateTim()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionAgent::warpTime  (binary VA: 0x16db5d0)
// Original: hkpCollisionAgent::warpTime
// ----------------------------------------------------------------------------
void hkpCollisionAgent::warpTime()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionAgent::removePoint  (binary VA: 0x16db5e0)
// Original: hkpCollisionAgent::removePoint
// ----------------------------------------------------------------------------
void hkpCollisionAgent::removePoint()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionAgent::commitPotential  (binary VA: 0x16db5f0)
// Original: hkpCollisionAgent::commitPotential
// ----------------------------------------------------------------------------
void hkpCollisionAgent::commitPotential()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionAgent::createZombie  (binary VA: 0x16db600)
// Original: hkpCollisionAgent::createZombie
// ----------------------------------------------------------------------------
void hkpCollisionAgent::createZombie()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionAgent::Destroy_ea16db610  (binary VA: 0x16db610)
// Original: hkpCollisionAgent::~hkpCollisionAgent
// ----------------------------------------------------------------------------
void hkpCollisionAgent::Destroy_ea16db610(hkpCollisionAgent::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16db610)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilterList::isCollisionEnabled  (binary VA: 0x16f3e40)
// Original: hkpCollisionFilterList::isCollisionEnabled
// ----------------------------------------------------------------------------
hkpCollisionFilterList::Self * hkpCollisionFilterList::isCollisionEnabled(hkpCollisionFilterList::Self *self, const hkpCollidable::Self *a2, const hkpCollidable::Self *a3)
{
  const hkpCollidable::Self *v3;
  int v4;
  int v5;
  typedef const hkpCollidable::Self *_g4_t_v7;
  typedef uint8_t _g4_t_v8[9];
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (8u + sizeof(_g4_t_v7)) > _g4_s0 ? (8u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (15u + sizeof(_g4_t_v8)) > _g4_s1 ? (15u + sizeof(_g4_t_v8)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 15u);

  v3 = a2;
  v4 = *((uint32_t *)a2 + 13) - 1;
  v5 = 4 * v4;
  if ( v4 >= 0 )
  {
    while ( 1 )
    {
      v7 = v3;
      (*(void (**)(uint8_t *, int, int, int))(**(uint32_t **)(*((uint32_t *)v3 + 12) + v5) + 24))(v8, (int)(uintptr_t)(*(uint32_t **)(*((uint32_t *)v3 + 12) + v5)), (int)(uintptr_t)(a3), (int)(uintptr_t)(a4));
      v3 = v7;
      if ( v8[0] == 0 )
        break;
      --v4;
      v5 -= 4;
      if ( v4 == -1 )
        goto LABEL_6;
    }
    *(uint8_t *)self = 0;
    return self;
  }
  else
  {
LABEL_6:
    *(uint8_t *)self = 1;
    return self;
  }
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilterList::isCollisionEnabled  (binary VA: 0x16f3ee0)
// Original: hkpCollisionFilterList::isCollisionEnabled
// ----------------------------------------------------------------------------
uint8_t * hkpCollisionFilterList::isCollisionEnabled(uint8_t *a1, int a2)
{
  int v2;
  int v3;
  int v4;
  typedef int _g4_t_v6;
  typedef uint8_t _g4_t_v7[9];
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (8u + sizeof(_g4_t_v6)) > _g4_s0 ? (8u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (15u + sizeof(_g4_t_v7)) > _g4_s1 ? (15u + sizeof(_g4_t_v7)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 8u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 15u);

  v2 = a2;
  v3 = *(uint32_t *)(a2 + 52) - 1;
  v4 = 4 * v3;
  if ( v3 >= 0 )
  {
    while ( 1 )
    {
      v6 = v2;
      (*(void (**)(uint8_t *))(**(uint32_t **)(*(uint32_t *)(v2 + 48) + v4) + 28))(v7);
      v2 = v6;
      if ( v7[0] == 0 )
        break;
      --v3;
      v4 -= 4;
      if ( v3 == -1 )
        goto LABEL_6;
    }
    *a1 = 0;
    return a1;
  }
  else
  {
LABEL_6:
    *a1 = 1;
    return a1;
  }
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilterList::isCollisionEnabled_ea16f3f90  (binary VA: 0x16f3f90)
// Original: hkpCollisionFilterList::isCollisionEnabled
// ----------------------------------------------------------------------------
uint8_t * hkpCollisionFilterList::isCollisionEnabled_ea16f3f90(uint8_t *a1, int a2)
{
  int v2;
  int v3;
  int v4;
  typedef int _g4_t_v6;
  typedef uint8_t _g4_t_v7[9];
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (8u + sizeof(_g4_t_v6)) > _g4_s0 ? (8u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (15u + sizeof(_g4_t_v7)) > _g4_s1 ? (15u + sizeof(_g4_t_v7)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 8u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 15u);

  v2 = a2;
  v3 = *(uint32_t *)(a2 + 52) - 1;
  v4 = 4 * v3;
  if ( v3 >= 0 )
  {
    while ( 1 )
    {
      v6 = v2;
      (*(void (**)(uint8_t *))(**(uint32_t **)(*(uint32_t *)(v2 + 48) + v4) + 40))(v7);
      v2 = v6;
      if ( v7[0] == 0 )
        break;
      --v3;
      v4 -= 4;
      if ( v3 == -1 )
        goto LABEL_6;
    }
    *a1 = 0;
    return a1;
  }
  else
  {
LABEL_6:
    *a1 = 1;
    return a1;
  }
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilterList::isCollisionEnabled_ea16f4030  (binary VA: 0x16f4030)
// Original: hkpCollisionFilterList::isCollisionEnabled
// ----------------------------------------------------------------------------
uint8_t * hkpCollisionFilterList::isCollisionEnabled_ea16f4030(uint8_t *a1, int a2)
{
  int v2;
  int v3;
  int v4;
  typedef int _g4_t_v6;
  typedef uint8_t _g4_t_v7[9];
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (8u + sizeof(_g4_t_v6)) > _g4_s0 ? (8u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (15u + sizeof(_g4_t_v7)) > _g4_s1 ? (15u + sizeof(_g4_t_v7)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 8u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 15u);

  v2 = a2;
  v3 = *(uint32_t *)(a2 + 52) - 1;
  v4 = 4 * v3;
  if ( v3 >= 0 )
  {
    while ( 1 )
    {
      v6 = v2;
      (*(void (**)(uint8_t *))(**(uint32_t **)(*(uint32_t *)(v2 + 48) + v4) + 32))(v7);
      v2 = v6;
      if ( v7[0] == 0 )
        break;
      --v3;
      v4 -= 4;
      if ( v3 == -1 )
        goto LABEL_6;
    }
    *a1 = 0;
    return a1;
  }
  else
  {
LABEL_6:
    *a1 = 1;
    return a1;
  }
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilterList::isCollisionEnabled_ea16f40f0  (binary VA: 0x16f40f0)
// Original: hkpCollisionFilterList::isCollisionEnabled
// ----------------------------------------------------------------------------
uint8_t * hkpCollisionFilterList::isCollisionEnabled_ea16f40f0(uint8_t *a1, int a2)
{
  int v2;
  int v3;
  int v4;
  typedef int _g4_t_v6;
  typedef uint8_t _g4_t_v7[9];
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (8u + sizeof(_g4_t_v6)) > _g4_s0 ? (8u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (15u + sizeof(_g4_t_v7)) > _g4_s1 ? (15u + sizeof(_g4_t_v7)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 8u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 15u);

  v2 = a2;
  v3 = *(uint32_t *)(a2 + 52) - 1;
  v4 = 4 * v3;
  if ( v3 >= 0 )
  {
    while ( 1 )
    {
      v6 = v2;
      (*(void (**)(uint8_t *))(**(uint32_t **)(*(uint32_t *)(v2 + 48) + v4) + 44))(v7);
      v2 = v6;
      if ( v7[0] == 0 )
        break;
      --v3;
      v4 -= 4;
      if ( v3 == -1 )
        goto LABEL_6;
    }
    *a1 = 0;
    return a1;
  }
  else
  {
LABEL_6:
    *a1 = 1;
    return a1;
  }
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilterList::init  (binary VA: 0x16f4190)
// Original: hkpCollisionFilterList::init
// ----------------------------------------------------------------------------
int hkpCollisionFilterList::init(hkpCollisionFilterList::Self *self, hkpWorld::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16f4190)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilterList::Destroy  (binary VA: 0x16f41e0)
// Original: hkpCollisionFilterList::~hkpCollisionFilterList
// ----------------------------------------------------------------------------
void hkpCollisionFilterList::Destroy(hkpCollisionFilterList::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16f41e0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilterList::Destroy_ea16f4340  (binary VA: 0x16f4340)
// Original: hkpCollisionFilterList::~hkpCollisionFilterList
// ----------------------------------------------------------------------------
void hkpCollisionFilterList::Destroy_ea16f4340(hkpCollisionFilterList::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16f4340)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilterList::Construct  (binary VA: 0x16f43e0)
// Original: hkpCollisionFilterList::hkpCollisionFilterList
// ----------------------------------------------------------------------------
unsigned int hkpCollisionFilterList::Construct(hkpCollisionFilter::Self *a1, int *a2, int a3, int a4)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16f43e0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilterList::Construct  (binary VA: 0x16f45f0)
// Original: hkpCollisionFilterList::hkpCollisionFilterList
// ----------------------------------------------------------------------------
void hkpCollisionFilterList::Construct(hkpCollisionFilterList::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16f45f0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilterList::addCollisionFilter  (binary VA: 0x16f4650)
// Original: hkpCollisionFilterList::addCollisionFilter
// ----------------------------------------------------------------------------
int hkpCollisionFilterList::addCollisionFilter(hkpCollisionFilterList::Self *self, hkpCollisionFilter::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16f4650)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilterList::removeCollisionFilter  (binary VA: 0x16f46f0)
// Original: hkpCollisionFilterList::removeCollisionFilter
// ----------------------------------------------------------------------------
int hkpCollisionFilterList::removeCollisionFilter(hkpCollisionFilterList::Self *self, hkpCollisionFilter::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16f46f0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilterList::getCollisionFilters  (binary VA: 0x16f4790)
// Original: hkpCollisionFilterList::getCollisionFilters
// ----------------------------------------------------------------------------
char * hkpCollisionFilterList::getCollisionFilters(hkpCollisionFilterList::Self *self)
{
  return (char *)self + 48;
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionCallbackUtil::performAttachments  (binary VA: 0x177cb30)
// Original: hkpCollisionCallbackUtil::performAttachments
// ----------------------------------------------------------------------------
int hkpCollisionCallbackUtil::performAttachments(hkpCollisionCallbackUtil::Self *self, hkpWorld::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_177cb30)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionCallbackUtil::performDetachments  (binary VA: 0x177cb80)
// Original: hkpCollisionCallbackUtil::performDetachments
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpCollisionCallbackUtil::performDetachments(hkpCollisionCallbackUtil::Self *self, hkpWorld::Self *a2)
{
  return (hkpWorld::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_177cb80)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionCallbackUtil::constraintRemovedCallback  (binary VA: 0x177cbd0)
// Original: hkpCollisionCallbackUtil::constraintRemovedCallback
// ----------------------------------------------------------------------------
int hkpCollisionCallbackUtil::constraintRemovedCallback(hkpCollisionCallbackUtil::Self *self, hkpConstraintInstance::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_177cbd0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionCallbackUtil::constraintAddedCallback  (binary VA: 0x177ccd0)
// Original: hkpCollisionCallbackUtil::constraintAddedCallback
// ----------------------------------------------------------------------------
int hkpCollisionCallbackUtil::constraintAddedCallback(hkpCollisionCallbackUtil::Self *self, hkpConstraintInstance::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_177ccd0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionCallbackUtil::Destroy  (binary VA: 0x177ce30)
// Original: hkpCollisionCallbackUtil::~hkpCollisionCallbackUtil
// ----------------------------------------------------------------------------
void hkpCollisionCallbackUtil::Destroy(hkpCollisionCallbackUtil::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_177ce30)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionCallbackUtil::Destroy_ea177cf60  (binary VA: 0x177cf60)
// Original: hkpCollisionCallbackUtil::~hkpCollisionCallbackUtil
// ----------------------------------------------------------------------------
void hkpCollisionCallbackUtil::Destroy_ea177cf60(hkpCollisionCallbackUtil::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_177cf60)((uint32_t)(uintptr_t)self);
}


