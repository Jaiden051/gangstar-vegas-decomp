#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpTransfo.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16cdcb0(void);
extern "C" void g4r_16cdea0(void);
extern "C" void g4r_16cdf90(void);
extern "C" void g4r_16ce080(void);
extern "C" void g4r_16cef00(void);
extern "C" void g4r_16de7d0(void);
extern "C" void g4r_16de8a0(void);
extern "C" void g4r_16de930(void);
extern "C" void g4r_16def60(void);
extern "C" void g4r_16deff0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16de6d0(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_16ce8e0(void);
extern "C" void g4r_16dea00(void);
extern "C" void g4r_16decf0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16ce680(void);
extern "C" void g4r_16ce7a0(void);
extern "C" void g4r_16ce160(void);
extern "C" void g4r_16ce340(void);
extern "C" void g4r_16ce450(void);

// ----------------------------------------------------------------------------
// Function: hkpTransformShape::staticClass  (binary VA: 0x16b4950)
// Original: hkpTransformShape::staticClass
// ----------------------------------------------------------------------------
void * hkpTransformShape::staticClass()
{
  return &hkpTransformShapeClass;
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::cleanup  (binary VA: 0x16cdb30)
// Original: hkpTransformAgent::cleanup
// ----------------------------------------------------------------------------
int hkpTransformAgent::cleanup(hkpTransformAgent::Self *self, hkpConstraintOwner::Self *a2)
{
  (*(void (**)(uint32_t, hkpConstraintOwner::Self *))(**((uint32_t **)self + 3) + 36))(*((uint32_t *)self + 3), a2);
  return G4_VCALL<int>(self, 4);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::invalidateTim  (binary VA: 0x16cdb60)
// Original: hkpTransformAgent::invalidateTim
// ----------------------------------------------------------------------------
int hkpTransformAgent::invalidateTim(int a1, int a2)
{
  return (*(int (**)(uint32_t, int))(**(uint32_t **)(a1 + 12) + 44))(*(uint32_t *)(a1 + 12), a2);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::warpTime  (binary VA: 0x16cdb80)
// Original: hkpTransformAgent::warpTime
// ----------------------------------------------------------------------------
int hkpTransformAgent::warpTime(int a1, int64_t a2, int a3)
{
  return (*(int (**)(uint32_t, uint32_t, uint32_t, int))(**(uint32_t **)(a1 + 12) + 48))(
           *(uint32_t *)(a1 + 12),
           a2,
           HIDWORD(a2),
           a3);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::removePoint  (binary VA: 0x16cdbc0)
// Original: hkpTransformAgent::removePoint
// ----------------------------------------------------------------------------
int hkpTransformAgent::removePoint(hkpTransformAgent::Self *self, uint16_t a2)
{
  return (*(int (**)(uint32_t, uint32_t))(**((uint32_t **)self + 3) + 52))(*((uint32_t *)self + 3), a2);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::commitPotential  (binary VA: 0x16cdbf0)
// Original: hkpTransformAgent::commitPotential
// ----------------------------------------------------------------------------
int hkpTransformAgent::commitPotential(hkpTransformAgent::Self *self, uint16_t a2)
{
  return (*(int (**)(uint32_t, uint32_t))(**((uint32_t **)self + 3) + 56))(*((uint32_t *)self + 3), a2);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::createZombie  (binary VA: 0x16cdc20)
// Original: hkpTransformAgent::createZombie
// ----------------------------------------------------------------------------
int hkpTransformAgent::createZombie(hkpTransformAgent::Self *self, uint16_t a2)
{
  return (*(int (**)(uint32_t, uint32_t))(**((uint32_t **)self + 3) + 60))(*((uint32_t *)self + 3), a2);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::Destroy  (binary VA: 0x16cdc50)
// Original: hkpTransformAgent::~hkpTransformAgent
// ----------------------------------------------------------------------------
void hkpTransformAgent::Destroy(hkpTransformAgent::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::linearCast  (binary VA: 0x16cdcb0)
// Original: hkpTransformAgent::linearCast
// ----------------------------------------------------------------------------
int hkpTransformAgent::linearCast(int a1, const hkTransformf::Self **a2, int a3, int a4, int a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16cdcb0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::getClosestPoints  (binary VA: 0x16cdea0)
// Original: hkpTransformAgent::getClosestPoints
// ----------------------------------------------------------------------------
int hkpTransformAgent::getClosestPoints(int a1, const hkTransformf::Self **a2, int a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16cdea0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::getPenetrations  (binary VA: 0x16cdf90)
// Original: hkpTransformAgent::getPenetrations
// ----------------------------------------------------------------------------
int hkpTransformAgent::getPenetrations(int a1, const hkTransformf::Self **a2, int a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16cdf90)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::updateShapeCollectionFilter  (binary VA: 0x16ce080)
// Original: hkpTransformAgent::updateShapeCollectionFilter
// ----------------------------------------------------------------------------
int hkpTransformAgent::updateShapeCollectionFilter(int a1, const hkTransformf::Self **a2, int a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16ce080)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::staticLinearCast  (binary VA: 0x16ce160)
// Original: hkpTransformAgent::staticLinearCast
// ----------------------------------------------------------------------------
int hkpTransformAgent::staticLinearCast(const hkTransformf::Self **a1, int *a2, uint32_t *a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16ce160)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::staticGetClosestPoints  (binary VA: 0x16ce340)
// Original: hkpTransformAgent::staticGetClosestPoints
// ----------------------------------------------------------------------------
int hkpTransformAgent::staticGetClosestPoints(const hkTransformf::Self **a1, int *a2, uint32_t *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16ce340)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::staticGetPenetrations  (binary VA: 0x16ce450)
// Original: hkpTransformAgent::staticGetPenetrations
// ----------------------------------------------------------------------------
int hkpTransformAgent::staticGetPenetrations(const hkTransformf::Self **a1, int *a2, uint32_t *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16ce450)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::Destroy_ea16ce620  (binary VA: 0x16ce620)
// Original: hkpTransformAgent::~hkpTransformAgent
// ----------------------------------------------------------------------------
void hkpTransformAgent::Destroy_ea16ce620(hkpTransformAgent::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 16;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::createTransformAAgent  (binary VA: 0x16ce680)
// Original: hkpTransformAgent::createTransformAAgent
// ----------------------------------------------------------------------------
uint32_t * hkpTransformAgent::createTransformAAgent(uint32_t *a1, int a2, int a3, ...)
{
  va_list va;
  va_start(va, a3);
  const int a4 = va_arg(va, int);
  va_end(va);
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16ce680)(
    (uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::createTransformBAgent  (binary VA: 0x16ce7a0)
// Original: hkpTransformAgent::createTransformBAgent
// ----------------------------------------------------------------------------
uint32_t * hkpTransformAgent::createTransformBAgent(int a1, uint32_t *a2, int a3, ...)
{
  va_list va;
  va_start(va, a3);
  const int a4 = va_arg(va, int);
  va_end(va);
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16ce7a0)(
    (uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::processCollision  (binary VA: 0x16ce8e0)
// Original: hkpTransformAgent::processCollision
// ----------------------------------------------------------------------------
int hkpTransformAgent::processCollision(int a1, const hkTransformf::Self **a2, int a3, int *a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16ce8e0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformAgent::registerAgent  (binary VA: 0x16cef00)
// Original: hkpTransformAgent::registerAgent
// ----------------------------------------------------------------------------
int hkpTransformAgent::registerAgent(hkpTransformAgent::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_16cef00)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformShape::getMaximumProjection  (binary VA: 0x16de6d0)
// Original: hkpTransformShape::getMaximumProjection
// ----------------------------------------------------------------------------
long double hkpTransformShape::getMaximumProjection(hkpTransformShape::Self *self, const hkVector4f::Self *a2)
{
  return reinterpret_cast<double (*)(uint32_t, uint32_t)>(&g4r_16de6d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformShape::getContainer  (binary VA: 0x16de7c0)
// Original: hkpTransformShape::getContainer
// ----------------------------------------------------------------------------
char * hkpTransformShape::getContainer(hkpTransformShape::Self *self)
{
  return (char *)self + 16;
}

// ----------------------------------------------------------------------------
// Function: hkpTransformShape::calcSizeForSpu  (binary VA: 0x16de7d0)
// Original: hkpTransformShape::calcSizeForSpu
// ----------------------------------------------------------------------------
int hkpTransformShape::calcSizeForSpu(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16de7d0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformShape::getAabb  (binary VA: 0x16de840)
// Original: hkpTransformShape::getAabb
// ----------------------------------------------------------------------------
int hkpTransformShape::getAabb(hkpTransformShape::Self *self, const hkTransformf::Self *a2, int64_t a3)
{
  uint8_t v4[76];

  hkTransformf::setMul((hkTransformf::Self *)v4, a2, (hkpTransformShape::Self *)((char *)self + 48));
  return (*(int (**)(uint32_t, uint8_t *, uint32_t, uint32_t))(**((uint32_t **)self + 5) + 24))(
           *((uint32_t *)self + 5),
           v4,
           a3,
           HIDWORD(a3));
}

// ----------------------------------------------------------------------------
// Function: hkpTransformShape::Destroy  (binary VA: 0x16de8a0)
// Original: hkpTransformShape::~hkpTransformShape
// ----------------------------------------------------------------------------
void hkpTransformShape::Destroy(hkpTransformShape::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16de8a0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformShape::Destroy_ea16de930  (binary VA: 0x16de930)
// Original: hkpTransformShape::~hkpTransformShape
// ----------------------------------------------------------------------------
void hkpTransformShape::Destroy_ea16de930(hkpTransformShape::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16de930)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformShape::castRay  (binary VA: 0x16dea00)
// Original: hkpTransformShape::castRay
// ----------------------------------------------------------------------------
int hkpTransformShape::castRay(uint8_t *a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16dea00)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformShape::castRayWithCollector  (binary VA: 0x16decf0)
// Original: hkpTransformShape::castRayWithCollector
// ----------------------------------------------------------------------------
int hkpTransformShape::castRayWithCollector(int a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16decf0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}



// ============================================================================
// Address:   0x16def10 (size: 71 bytes)
// Symbol:    _ZN17hkpTransformShapeC1E24hkFinishLoadedObjectFlag
// Demangled: hkpTransformShape::hkpTransformShape(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN17hkpTransformShapeC2E24hkFinishLoadedObjectFlag'
void (**hkpTransformShape::Construct(int a1, int a2))(hkpSingleShapeContainer::Self * self)
{
  hkpShape::hkpShape(a1, a2);
  *(uint8_t *)(a1 + 8) = 14;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_209B4C8);
  *(uint32_t *)(a1 + 16) = ((uint32_t)(uintptr_t)&off_20994E8);
  return (void (**)(hkpSingleShapeContainer::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20994E8));
}
// ----------------------------------------------------------------------------
// Function: hkpTransformShape::setTransform  (binary VA: 0x16def60)
// Original: hkpTransformShape::setTransform
// ----------------------------------------------------------------------------
hkQuaternionf::Self * hkpTransformShape::setTransform(hkpTransformShape::Self *self, const hkTransformf::Self *a2)
{
  return (hkQuaternionf::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16def60)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpTransformShape::Construct  (binary VA: 0x16deff0)
// Original: hkpTransformShape::hkpTransformShape
// ----------------------------------------------------------------------------
void hkpTransformShape::Construct(hkpTransformShape::Self *self, const hkpShape::Self *a2, const hkTransformf::Self *a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16deff0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}


