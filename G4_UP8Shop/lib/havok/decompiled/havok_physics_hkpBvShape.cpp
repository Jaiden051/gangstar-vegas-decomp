#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpBvShape.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16f4960(void);
extern "C" void g4r_16f4a90(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_16f48a0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_16f47f0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16f47f0(void);

// ----------------------------------------------------------------------------
// Function: hkpBvShape::staticClass  (binary VA: 0x16b6690)
// Original: hkpBvShape::staticClass
// ----------------------------------------------------------------------------
void * hkpBvShape::staticClass()
{
  return &hkpBvShapeClass;
}

// ----------------------------------------------------------------------------
// Function: hkpBvShape::getAabb  (binary VA: 0x16f47a0)
// Original: hkpBvShape::getAabb
// ----------------------------------------------------------------------------
int hkpBvShape::getAabb(hkpBvShape::Self *self, const hkTransformf::Self *a2, int64_t a3)
{
  return (*(int (**)(uint32_t, const hkTransformf::Self *, uint32_t, uint32_t))(**((uint32_t **)self + 4) + 24))(
           *((uint32_t *)self + 4),
           a2,
           a3,
           HIDWORD(a3));
}

// ----------------------------------------------------------------------------
// Function: hkpBvShape::getContainer  (binary VA: 0x16f47e0)
// Original: hkpBvShape::getContainer
// ----------------------------------------------------------------------------
char * hkpBvShape::getContainer(hkpBvShape::Self *self)
{
  return (char *)self + 20;
}

// ----------------------------------------------------------------------------
// Function: hkpBvShape::castRayWithCollector  (binary VA: 0x16f47f0)
// Original: hkpBvShape::castRayWithCollector
// ----------------------------------------------------------------------------
int hkpBvShape::castRayWithCollector(int a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16f47f0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpBvShape::castRay  (binary VA: 0x16f48a0)
// Original: hkpBvShape::castRay
// ----------------------------------------------------------------------------
uint8_t * hkpBvShape::castRay(uint8_t *a1, int a2, int a3, int a4)
{
  return (uint8_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16f48a0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpBvShape::Destroy  (binary VA: 0x16f4960)
// Original: hkpBvShape::~hkpBvShape
// ----------------------------------------------------------------------------
void hkpBvShape::Destroy(hkpBvShape::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16f4960)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpBvShape::Destroy_ea16f4a30  (binary VA: 0x16f4a30)
// Original: hkpBvShape::~hkpBvShape
// ----------------------------------------------------------------------------
void hkpBvShape::Destroy_ea16f4a30(hkpBvShape::Self *self)
{
  int v1;
  int v2;

  hkpBvShape::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 28;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpBvShape::Construct  (binary VA: 0x16f4a90)
// Original: hkpBvShape::hkpBvShape
// ----------------------------------------------------------------------------
void hkpBvShape::Construct(hkpBvShape::Self *self, const hkpShape::Self *a2, const hkpShape::Self *a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16f4a90)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}



// ============================================================================
// Address:   0x16f4b40 (size: 71 bytes)
// Symbol:    _ZN10hkpBvShapeC1E24hkFinishLoadedObjectFlag
// Demangled: hkpBvShape::hkpBvShape(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN10hkpBvShapeC2E24hkFinishLoadedObjectFlag'
void (**hkpBvShape::Construct(int a1, int a2))(hkpSingleShapeContainer::Self * self)
{
  hkpShape::hkpShape(a1, a2);
  *(uint8_t *)(a1 + 8) = 30;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_209BBA8);
  *(uint32_t *)(a1 + 20) = ((uint32_t)(uintptr_t)&off_20994E8);
  return (void (**)(hkpSingleShapeContainer::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20994E8));
}

