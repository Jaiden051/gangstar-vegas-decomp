#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpShape.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_1699340(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1699340(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_16990e0(void);
}

// ----------------------------------------------------------------------------
// Function: hkpShape::staticClass  (binary VA: 0x1696ef0)
// Original: hkpShape::staticClass
// ----------------------------------------------------------------------------
void * hkpShape::staticClass()
{
  return &hkpShapeClass;
}

// ----------------------------------------------------------------------------
// Function: hkpShape::getMaximumProjection  (binary VA: 0x16990e0)
// Original: hkpShape::getMaximumProjection
// ----------------------------------------------------------------------------
long double hkpShape::getMaximumProjection(hkpShape::Self *self, const hkVector4f::Self *a2, int a3, float a4, float a5, float a6, int a7, float a8, float a9, float a10)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (long double)reinterpret_cast<double (*)(uint32_t, uint32_t)>(&g4r_16990e0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpShape::calcSizeForSpu  (binary VA: 0x16992b0)
// Original: hkpShape::calcSizeForSpu
// ----------------------------------------------------------------------------
int hkpShape::calcSizeForSpu()
{
  return -1;
}

// ----------------------------------------------------------------------------
// Function: hkpShape::Destroy  (binary VA: 0x16992c0)
// Original: hkpShape::~hkpShape
// ----------------------------------------------------------------------------
void hkpShape::Destroy(hkpShape::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpShape::Destroy_ea16992e0  (binary VA: 0x16992e0)
// Original: hkpShape::~hkpShape
// ----------------------------------------------------------------------------
void hkpShape::Destroy_ea16992e0(hkpShape::Self *self)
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
// Function: hkpShape::castRayBundle  (binary VA: 0x1699340)
// Original: hkpShape::castRayBundle
// ----------------------------------------------------------------------------
uint32_t * hkpShape::castRayBundle(uint32_t *a1, uint32_t *a2, int *a3, int a4, int *a5)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1699340)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}



// ============================================================================
// Address:   0x16997d0 (size: 65 bytes)
// Symbol:    _ZN8hkpShapeC2E24hkFinishLoadedObjectFlag
// Demangled: hkpShape::hkpShape(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN8hkpShapeC1E24hkFinishLoadedObjectFlag'
void (**hkpShape::hkpShape(int a1, int a2))(hkpShape::Self * self)
{
  void (**result)(hkpShape::Self *);

  hkpShapeBase::hkpShapeBase(a1, a2);
  result = (void (**)(hkpShape::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20996A8));
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20996A8);
  if ( a2 != 0 )
    *(uint8_t *)(a1 + 8) = 34;
  return result;
}

