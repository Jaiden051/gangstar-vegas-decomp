#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpAabbPha.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1748b10(void);
extern "C" void g4r_1748c80(void);
extern "C" void g4r_1748d80(void);
extern "C" void g4r_1748e10(void);
extern "C" void g4r_1748ef0(void);
extern "C" void g4r_1749480(void);
extern "C" void g4r_1749760(void);
extern "C" void g4r_174a540(void);












// recovered bodies (sources/Recovered)
extern "C" void g4r_1749500(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_1748ff0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_17499e0(void);

// ----------------------------------------------------------------------------
// Function: hkpAabbPhantom::staticClass  (binary VA: 0x172afd0)
// Original: hkpAabbPhantom::staticClass
// ----------------------------------------------------------------------------
void * hkpAabbPhantom::staticClass()
{
  return &hkpAabbPhantomClass;
}

// ----------------------------------------------------------------------------
// Function: hkpAabbPhantom::getMotionState  (binary VA: 0x1748a50)
// Original: hkpAabbPhantom::getMotionState
// ----------------------------------------------------------------------------
int hkpAabbPhantom::getMotionState()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpAabbPhantom::getType  (binary VA: 0x1748a60)
// Original: hkpAabbPhantom::getType
// ----------------------------------------------------------------------------
int hkpAabbPhantom::getType()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpAabbPhantom::calcAabb  (binary VA: 0x1748a70)
// Original: hkpAabbPhantom::calcAabb
// ----------------------------------------------------------------------------
hkAabb::Self * hkpAabbPhantom::calcAabb(hkpAabbPhantom::Self *self, hkAabb::Self *a2)
{
  *(uint32_t *)a2 = *((uint32_t *)self + 40);
  *((uint32_t *)a2 + 1) = *((uint32_t *)self + 41);
  *((uint32_t *)a2 + 2) = *((uint32_t *)self + 42);
  *((uint32_t *)a2 + 3) = *((uint32_t *)self + 43);
  *((uint32_t *)a2 + 4) = *((uint32_t *)self + 44);
  *((uint32_t *)a2 + 5) = *((uint32_t *)self + 45);
  *((uint32_t *)a2 + 6) = *((uint32_t *)self + 46);
  *((uint32_t *)a2 + 7) = *((uint32_t *)self + 47);
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpAabbPhantom::isOverlappingCollidableAdded  (binary VA: 0x1748ac0)
// Original: hkpAabbPhantom::isOverlappingCollidableAdded
// ----------------------------------------------------------------------------
hkpAabbPhantom::Self * hkpAabbPhantom::isOverlappingCollidableAdded(hkpAabbPhantom::Self *self, const hkpCollidable::Self *a2, int a3)
{
  hkpAabbPhantom::Self *result;
  int v4;
  uint32_t *v5;
  int v6;

  result = self;
  v4 = *((uint32_t *)a2 + 49);
  if ( v4 <= 0 )
  {
LABEL_6:
    *(uint8_t *)self = 0;
    return result;
  }
  v5 = *((uint32_t **)a2 + 48);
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
// Function: hkpAabbPhantom::removeOverlappingCollidable  (binary VA: 0x1748b10)
// Original: hkpAabbPhantom::removeOverlappingCollidable
// ----------------------------------------------------------------------------
int hkpAabbPhantom::removeOverlappingCollidable(hkpAabbPhantom::Self *self, hkpCollidable::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1748b10)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpAabbPhantom::addOverlappingCollidable  (binary VA: 0x1748c80)
// Original: hkpAabbPhantom::addOverlappingCollidable
// ----------------------------------------------------------------------------
int hkpAabbPhantom::addOverlappingCollidable(hkpAabbPhantom::Self *self, hkpCollidable::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1748c80)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpAabbPhantom::deallocateInternalArrays  (binary VA: 0x1748d80)
// Original: hkpAabbPhantom::deallocateInternalArrays
// ----------------------------------------------------------------------------
int hkpAabbPhantom::deallocateInternalArrays(hkpAabbPhantom::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1748d80)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpAabbPhantom::Destroy  (binary VA: 0x1748e10)
// Original: hkpAabbPhantom::~hkpAabbPhantom
// ----------------------------------------------------------------------------
void hkpAabbPhantom::Destroy(hkpAabbPhantom::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1748e10)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpAabbPhantom::Destroy_ea1748e90  (binary VA: 0x1748e90)
// Original: hkpAabbPhantom::~hkpAabbPhantom
// ----------------------------------------------------------------------------
void hkpAabbPhantom::Destroy_ea1748e90(hkpAabbPhantom::Self *self)
{
  int v1;
  int v2;

  hkpAabbPhantom::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 208;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpAabbPhantom::Construct  (binary VA: 0x1748ef0)
// Original: hkpAabbPhantom::hkpAabbPhantom
// ----------------------------------------------------------------------------
void hkpAabbPhantom::Construct(hkpAabbPhantom::Self *self, const hkAabb::Self *a2, unsigned int a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1748ef0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpAabbPhantom::clone  (binary VA: 0x1748ff0)
// Original: hkpAabbPhantom::clone
// ----------------------------------------------------------------------------
int * hkpAabbPhantom::clone(hkpAabbPhantom::Self *self)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1748ff0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpAabbPhantom::setAabb  (binary VA: 0x1749480)
// Original: hkpAabbPhantom::setAabb
// ----------------------------------------------------------------------------
int hkpAabbPhantom::setAabb(hkpAabbPhantom::Self *self, const hkAabb::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1749480)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpAabbPhantom::castRay  (binary VA: 0x1749500)
// Original: hkpAabbPhantom::castRay
// ----------------------------------------------------------------------------
int hkpAabbPhantom::castRay(uint32_t *a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1749500)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpAabbPhantom::castRay  (binary VA: 0x1749760)
// Original: hkpAabbPhantom::castRay
// ----------------------------------------------------------------------------
int hkpAabbPhantom::castRay(uint32_t *a1, int a2, hkVector4f::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1749760)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpAabbPhantom::linearCast  (binary VA: 0x17499e0)
// Original: hkpAabbPhantom::linearCast
// ----------------------------------------------------------------------------
int hkpAabbPhantom::linearCast(uint32_t *a1, uint32_t *a2, float *a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17499e0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpAabbPhantom::ensureDeterministicOrder  (binary VA: 0x174a540)
// Original: hkpAabbPhantom::ensureDeterministicOrder
// ----------------------------------------------------------------------------
hkpAabbPhantom::Self * hkpAabbPhantom::ensureDeterministicOrder(hkpAabbPhantom::Self *self)
{
  return (hkpAabbPhantom::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_174a540)((uint32_t)(uintptr_t)self);
}


