#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpSimpleS.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1772790(void);
extern "C" void g4r_1772890(void);
extern "C" void g4r_1772980(void);
extern "C" void g4r_1772b30(void);
extern "C" void g4r_1773900(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_1772ba0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_1772060(void);
extern "C" void g4r_1772120(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_1772230(void);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleShapePhantom::CollisionDetail::staticClass  (binary VA: 0x172cc50)
// Original: hkpSimpleShapePhantom::CollisionDetail::staticClass
// ----------------------------------------------------------------------------
void * hkpSimpleShapePhantom::CollisionDetail::staticClass()
{
  return &hkpSimpleShapePhantomCollisionDetailClass;
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleShapePhantom::staticClass  (binary VA: 0x172cc70)
// Original: hkpSimpleShapePhantom::staticClass
// ----------------------------------------------------------------------------
void * hkpSimpleShapePhantom::staticClass()
{
  return &hkpSimpleShapePhantomClass;
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleShapePhantom::getType  (binary VA: 0x1772050)
// Original: hkpSimpleShapePhantom::getType
// ----------------------------------------------------------------------------
int hkpSimpleShapePhantom::getType()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleShapePhantom::getClosestPoints  (binary VA: 0x1772060)
// Original: hkpSimpleShapePhantom::getClosestPoints
// ----------------------------------------------------------------------------
int hkpSimpleShapePhantom::getClosestPoints(uint32_t *a1, int a2, int *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1772060)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleShapePhantom::getPenetrations  (binary VA: 0x1772120)
// Original: hkpSimpleShapePhantom::getPenetrations
// ----------------------------------------------------------------------------
uint32_t * hkpSimpleShapePhantom::getPenetrations(uint32_t *a1, int a2, int *a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1772120)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleShapePhantom::isOverlappingCollidableAdded  (binary VA: 0x17721e0)
// Original: hkpSimpleShapePhantom::isOverlappingCollidableAdded
// ----------------------------------------------------------------------------
hkpSimpleShapePhantom::Self * hkpSimpleShapePhantom::isOverlappingCollidableAdded(hkpSimpleShapePhantom::Self *self, const hkpCollidable::Self *a2, int a3)
{
  hkpSimpleShapePhantom::Self *result;
  int v4;
  uint32_t *v5;
  int v6;

  result = self;
  v4 = *((uint32_t *)a2 + 85);
  if ( v4 <= 0 )
  {
LABEL_6:
    *(uint8_t *)self = 0;
    return result;
  }
  v5 = *((uint32_t **)a2 + 84);
  v6 = 0;
  if ( *v5 != a3 )
  {
    while ( ++v6 != v4 )
    {
      if ( v5[v6] == a3 )
        goto LABEL_7;
    }
    goto LABEL_6;
  }
LABEL_7:
  *(uint8_t *)self = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleShapePhantom::setPositionAndLinearCast  (binary VA: 0x1772230)
// Original: hkpSimpleShapePhantom::setPositionAndLinearCast
// ----------------------------------------------------------------------------
int * hkpSimpleShapePhantom::setPositionAndLinearCast(hkpPhantom::Self *a1, float *a2, float *a3, int a4, int a5, const hkAabb::Self *a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, unsigned int a36, float a37, float a38, float a39, int a40, float a41, int a42)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1772230)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleShapePhantom::deallocateInternalArrays  (binary VA: 0x1772640)
// Original: hkpSimpleShapePhantom::deallocateInternalArrays
// ----------------------------------------------------------------------------
int hkpSimpleShapePhantom::deallocateInternalArrays(hkpSimpleShapePhantom::Self *self)
{
  int v2;

  if ( *((uint32_t *)self + 85) != 0 )
    return hkpShapePhantom::deallocateInternalArrays(self);
  v2 = *((uint32_t *)self + 86);
  *((uint32_t *)self + 85) = 0;
  if ( v2 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 84),
      4 * v2);
  *((uint32_t *)self + 84) = 0;
  *((uint32_t *)self + 86) = 0x80000000;
  return hkpShapePhantom::deallocateInternalArrays(self);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleShapePhantom::addOverlappingCollidable  (binary VA: 0x1772790)
// Original: hkpSimpleShapePhantom::addOverlappingCollidable
// ----------------------------------------------------------------------------
int hkpSimpleShapePhantom::addOverlappingCollidable(hkpSimpleShapePhantom::Self *self, hkpCollidable::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1772790)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleShapePhantom::Destroy  (binary VA: 0x1772890)
// Original: hkpSimpleShapePhantom::~hkpSimpleShapePhantom
// ----------------------------------------------------------------------------
void hkpSimpleShapePhantom::Destroy(hkpSimpleShapePhantom::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1772890)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleShapePhantom::Destroy_ea1772920  (binary VA: 0x1772920)
// Original: hkpSimpleShapePhantom::~hkpSimpleShapePhantom
// ----------------------------------------------------------------------------
void hkpSimpleShapePhantom::Destroy_ea1772920(hkpSimpleShapePhantom::Self *self)
{
  int v1;
  int v2;

  hkpSimpleShapePhantom::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 352;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleShapePhantom::removeOverlappingCollidable  (binary VA: 0x1772980)
// Original: hkpSimpleShapePhantom::removeOverlappingCollidable
// ----------------------------------------------------------------------------
hkpSimpleShapePhantom::Self * hkpSimpleShapePhantom::removeOverlappingCollidable(hkpSimpleShapePhantom::Self *self, hkpCollidable::Self *a2)
{
  return (hkpSimpleShapePhantom::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1772980)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleShapePhantom::Construct  (binary VA: 0x1772b30)
// Original: hkpSimpleShapePhantom::hkpSimpleShapePhantom
// ----------------------------------------------------------------------------
void hkpSimpleShapePhantom::Construct(hkpSimpleShapePhantom::Self *self, const hkpShape::Self *a2, const hkTransformf::Self *a3, unsigned int a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1772b30)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleShapePhantom::clone  (binary VA: 0x1772ba0)
// Original: hkpSimpleShapePhantom::clone
// ----------------------------------------------------------------------------
int * hkpSimpleShapePhantom::clone(hkpSimpleShapePhantom::Self *self)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1772ba0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleShapePhantom::ensureDeterministicOrder  (binary VA: 0x1773900)
// Original: hkpSimpleShapePhantom::ensureDeterministicOrder
// ----------------------------------------------------------------------------
hkpSimpleShapePhantom::Self * hkpSimpleShapePhantom::ensureDeterministicOrder(hkpSimpleShapePhantom::Self *self)
{
  return (hkpSimpleShapePhantom::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1773900)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Recovered from binary VA 0x1772640:
// hkpSimpleShapePhantom::setTransformAndLinearCast(hkTransformf const&, hkpLinearCastInput const&, hkpCdPointCollector&, hkpCdPointCollector*)
// ----------------------------------------------------------------------------
extern "C" void g4_havok_hkpSimpleShapePhantom_setTransformAndLinearCast(
    hkpPhantom::Self *self,
    const float *xform,
    int input,
    int collector,
    int startCollector)
{
  memcpy((char *)self + 0xA0, xform, 48);
  float *pos = const_cast<float *>(xform + 12);
  float *inp = (float *)(uintptr_t)input;
  g4_adapt_call(hkpSimpleShapePhantom::setPositionAndLinearCast, self, pos, inp, collector, startCollector);
}


