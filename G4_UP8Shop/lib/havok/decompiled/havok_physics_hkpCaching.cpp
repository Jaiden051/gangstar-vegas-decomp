#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpCaching.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1762200(void);
extern "C" void g4r_17622a0(void);
extern "C" void g4r_17623a0(void);
extern "C" void g4r_1762480(void);
extern "C" void g4r_1762d90(void);
extern "C" void g4r_1762e20(void);
extern "C" void g4r_1763010(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_1763080(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_1762b00(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_1762580(void);
}

// ----------------------------------------------------------------------------
// Function: hkpCachingShapePhantom::staticClass  (binary VA: 0x175b150)
// Original: hkpCachingShapePhantom::staticClass
// ----------------------------------------------------------------------------
void * hkpCachingShapePhantom::staticClass()
{
  return &hkpCachingShapePhantomClass;
}

// ----------------------------------------------------------------------------
// Function: hkpCachingShapePhantom::getType  (binary VA: 0x17621f0)
// Original: hkpCachingShapePhantom::getType
// ----------------------------------------------------------------------------
int hkpCachingShapePhantom::getType()
{
  return 2;
}

// ----------------------------------------------------------------------------
// Function: hkpCachingShapePhantom::getClosestPoints  (binary VA: 0x1762200)
// Original: hkpCachingShapePhantom::getClosestPoints
// ----------------------------------------------------------------------------
int hkpCachingShapePhantom::getClosestPoints(uint32_t *a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1762200)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpCachingShapePhantom::getPenetrations  (binary VA: 0x17622a0)
// Original: hkpCachingShapePhantom::getPenetrations
// ----------------------------------------------------------------------------
int hkpCachingShapePhantom::getPenetrations(uint32_t *a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17622a0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpCachingShapePhantom::isOverlappingCollidableAdded  (binary VA: 0x1762350)
// Original: hkpCachingShapePhantom::isOverlappingCollidableAdded
// ----------------------------------------------------------------------------
hkpCachingShapePhantom::Self * hkpCachingShapePhantom::isOverlappingCollidableAdded(hkpCachingShapePhantom::Self *self, const hkpCollidable::Self *a2, int a3)
{
  hkpCachingShapePhantom::Self *result;
  int v4;
  int v5;
  int v6;

  result = self;
  v4 = *((uint32_t *)a2 + 85);
  if ( v4 <= 0 )
  {
LABEL_6:
    *(uint8_t *)self = 0;
    return result;
  }
  v5 = *((uint32_t *)a2 + 84);
  v6 = 0;
  if ( *(uint32_t *)(v5 + 4) != a3 )
  {
    while ( ++v6 != v4 )
    {
      if ( *(uint32_t *)(v5 + 8 * v6 + 4) == a3 )
        goto LABEL_7;
    }
    goto LABEL_6;
  }
LABEL_7:
  *(uint8_t *)self = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpCachingShapePhantom::updateShapeCollectionFilter  (binary VA: 0x17623a0)
// Original: hkpCachingShapePhantom::updateShapeCollectionFilter
// ----------------------------------------------------------------------------
hkpCachingShapePhantom::Self * hkpCachingShapePhantom::updateShapeCollectionFilter(hkpCachingShapePhantom::Self *self)
{
  return (hkpCachingShapePhantom::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_17623a0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCachingShapePhantom::Destroy  (binary VA: 0x1762480)
// Original: hkpCachingShapePhantom::~hkpCachingShapePhantom
// ----------------------------------------------------------------------------
void hkpCachingShapePhantom::Destroy(hkpCachingShapePhantom::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1762480)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCachingShapePhantom::setPositionAndLinearCast  (binary VA: 0x1762580)
// Original: hkpCachingShapePhantom::setPositionAndLinearCast
// ----------------------------------------------------------------------------
int * hkpCachingShapePhantom::setPositionAndLinearCast(hkpPhantom::Self *a1, float *a2, int a3, int a4, int a5, const hkAabb::Self *a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, unsigned int a36, float a37, float a38, float a39, int a40, float a41, int a42)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1762580)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpCachingShapePhantom::Destroy_ea1762980  (binary VA: 0x1762980)
// Original: hkpCachingShapePhantom::~hkpCachingShapePhantom
// ----------------------------------------------------------------------------
void hkpCachingShapePhantom::Destroy_ea1762980(hkpCachingShapePhantom::Self *self)
{
  int v1;
  int v2;

  hkpCachingShapePhantom::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 352;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpCachingShapePhantom::addOverlappingCollidable  (binary VA: 0x1762b00)
// Original: hkpCachingShapePhantom::addOverlappingCollidable
// ----------------------------------------------------------------------------
hkpCollidable::Self * hkpCachingShapePhantom::addOverlappingCollidable(hkpCachingShapePhantom::Self *self, hkpCollidable::Self *a2)
{
  return (hkpCollidable::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1762b00)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCachingShapePhantom::deallocateInternalArrays  (binary VA: 0x1762d90)
// Original: hkpCachingShapePhantom::deallocateInternalArrays
// ----------------------------------------------------------------------------
int hkpCachingShapePhantom::deallocateInternalArrays(hkpCachingShapePhantom::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1762d90)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCachingShapePhantom::removeOverlappingCollidable  (binary VA: 0x1762e20)
// Original: hkpCachingShapePhantom::removeOverlappingCollidable
// ----------------------------------------------------------------------------
hkpCachingShapePhantom::Self * hkpCachingShapePhantom::removeOverlappingCollidable(hkpCachingShapePhantom::Self *self, hkpCollidable::Self *a2)
{
  return (hkpCachingShapePhantom::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1762e20)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCachingShapePhantom::Construct  (binary VA: 0x1763010)
// Original: hkpCachingShapePhantom::hkpCachingShapePhantom
// ----------------------------------------------------------------------------
void hkpCachingShapePhantom::Construct(hkpCachingShapePhantom::Self *self, const hkpShape::Self *a2, const hkTransformf::Self *a3, unsigned int a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1763010)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpCachingShapePhantom::clone  (binary VA: 0x1763080)
// Original: hkpCachingShapePhantom::clone
// ----------------------------------------------------------------------------
int * hkpCachingShapePhantom::clone(hkpCachingShapePhantom::Self *self)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1763080)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCachingShapePhantom::ensureDeterministicOrder  (binary VA: 0x1763660)
// Original: hkpCachingShapePhantom::ensureDeterministicOrder
// ----------------------------------------------------------------------------
void hkpCachingShapePhantom::ensureDeterministicOrder(hkpCachingShapePhantom::Self *self)
{
  int v1;

  if ( *((uint8_t *)self + 348) != 0 )
  {
    v1 = *((uint32_t *)self + 85);
    if ( v1 > 1 )
      hkAlgorithm::quickSortRecursive_099293(
        *((uint32_t *)self + 84),
        0,
        v1 - 1, 0);
    *((uint8_t *)self + 348) = 0;
  }
}


