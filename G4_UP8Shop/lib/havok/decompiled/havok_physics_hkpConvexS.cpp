#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpConvexS.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_169fd10(void);
extern "C" void g4r_16a0180(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_169fdc0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_169fbc0(void);

// ----------------------------------------------------------------------------
// Function: hkpConvexShape::isConvex  (binary VA: 0x1690b80)
// Original: hkpConvexShape::isConvex
// ----------------------------------------------------------------------------
int hkpConvexShape::isConvex()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexShape::staticClass  (binary VA: 0x169a030)
// Original: hkpConvexShape::staticClass
// ----------------------------------------------------------------------------
void * hkpConvexShape::staticClass()
{
  return &hkpConvexShapeClass;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexShape::Destroy  (binary VA: 0x169fba0)
// Original: hkpConvexShape::~hkpConvexShape
// ----------------------------------------------------------------------------
void hkpConvexShape::Destroy(hkpConvexShape::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexShape::castRayWithCollector  (binary VA: 0x169fbc0)
// Original: hkpConvexShape::castRayWithCollector
// ----------------------------------------------------------------------------
int hkpConvexShape::castRayWithCollector(int *a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_169fbc0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexShape::weldContactPoint  (binary VA: 0x169fd00)
// Original: hkpConvexShape::weldContactPoint
// ----------------------------------------------------------------------------
int hkpConvexShape::weldContactPoint()
{
  return 2;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexShape::getCentre  (binary VA: 0x169fd10)
// Original: hkpConvexShape::getCentre
// ----------------------------------------------------------------------------
int hkpConvexShape::getCentre(hkpConvexShape::Self *self, hkVector4f::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_169fd10)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexShape::getMaximumProjection  (binary VA: 0x169fdc0)
// Original: hkpConvexShape::getMaximumProjection
// ----------------------------------------------------------------------------
long double hkpConvexShape::getMaximumProjection(hkpConvexShape::Self *self, const hkVector4f::Self *a2)
{
  return reinterpret_cast<double (*)(uint32_t, uint32_t)>(&g4r_169fdc0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexShape::Destroy_ea169fef0  (binary VA: 0x169fef0)
// Original: hkpConvexShape::~hkpConvexShape
// ----------------------------------------------------------------------------
void hkpConvexShape::Destroy_ea169fef0(hkpConvexShape::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 20;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}



// ============================================================================
// Address:   0x16a00b0 (size: 59 bytes)
// Symbol:    _ZN14hkpConvexShapeC2E24hkFinishLoadedObjectFlag
// Demangled: hkpConvexShape::hkpConvexShape(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN14hkpConvexShapeC1E24hkFinishLoadedObjectFlag'
void (**hkpConvexShape::hkpConvexShape(int a1, int a2))(hkpConvexShape::Self * self)
{
  hkpShape::hkpShape(a1, a2);
  *(uint8_t *)(a1 + 8) = 23;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2099DE8);
  return (void (**)(hkpConvexShape::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_2099DE8));
}
// ----------------------------------------------------------------------------
// Function: hkpConvexShape::getSize  (binary VA: 0x16a0180)
// Original: hkpConvexShape::getSize
// ----------------------------------------------------------------------------
int hkpConvexShape::getSize()
{
  return (int)reinterpret_cast<uint32_t (*)()>(&g4r_16a0180)();
}


