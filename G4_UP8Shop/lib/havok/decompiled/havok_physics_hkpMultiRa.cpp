#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpMultiRa.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16d65c0(void);
extern "C" void g4r_16d6990(void);
extern "C" void g4r_16d6a00(void);
extern "C" void g4r_16d6af0(void);

// ----------------------------------------------------------------------------
// Function: hkpMultiRayShape::Ray::staticClass  (binary VA: 0x169acc0)
// Original: hkpMultiRayShape::Ray::staticClass
// ----------------------------------------------------------------------------
void * hkpMultiRayShape::Ray::staticClass()
{
  return &hkpMultiRayShapeRayClass;
}

// ----------------------------------------------------------------------------
// Function: hkpMultiRayShape::staticClass  (binary VA: 0x169ace0)
// Original: hkpMultiRayShape::staticClass
// ----------------------------------------------------------------------------
void * hkpMultiRayShape::staticClass()
{
  return &hkpMultiRayShapeClass;
}

// ----------------------------------------------------------------------------
// Function: hkpMultiRayShape::castRayWithCollector  (binary VA: 0x16d65a0)
// Original: hkpMultiRayShape::castRayWithCollector
// ----------------------------------------------------------------------------
void hkpMultiRayShape::castRayWithCollector()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpMultiRayShape::castRay  (binary VA: 0x16d65b0)
// Original: hkpMultiRayShape::castRay
// ----------------------------------------------------------------------------
uint8_t * hkpMultiRayShape::castRay(uint8_t *a1)
{
  *a1 = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: hkpMultiRayShape::getAabb  (binary VA: 0x16d65c0)
// Original: hkpMultiRayShape::getAabb
// ----------------------------------------------------------------------------
int hkpMultiRayShape::getAabb(hkpMultiRayShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16d65c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3), (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpMultiRayShape::Destroy  (binary VA: 0x16d6990)
// Original: hkpMultiRayShape::~hkpMultiRayShape
// ----------------------------------------------------------------------------
void hkpMultiRayShape::Destroy(hkpMultiRayShape::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16d6990)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpMultiRayShape::Destroy_ea16d6a00  (binary VA: 0x16d6a00)
// Original: hkpMultiRayShape::~hkpMultiRayShape
// ----------------------------------------------------------------------------
void hkpMultiRayShape::Destroy_ea16d6a00(hkpMultiRayShape::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16d6a00)((uint32_t)(uintptr_t)self);
}



// ============================================================================
// Address:   0x16d6ab0 (size: 59 bytes)
// Symbol:    _ZN16hkpMultiRayShapeC1E24hkFinishLoadedObjectFlag
// Demangled: hkpMultiRayShape::hkpMultiRayShape(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN16hkpMultiRayShapeC2E24hkFinishLoadedObjectFlag'
void (**hkpMultiRayShape::Construct(int a1, int a2))(hkpMultiRayShape::Self * self)
{
  hkpShape::ConstructLegacy(a1, a2);
  *(uint8_t *)(a1 + 8) = 33;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_209B1E8);
  return (void (**)(hkpMultiRayShape::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_209B1E8));
}
// ----------------------------------------------------------------------------
// Function: hkpMultiRayShape::Construct  (binary VA: 0x16d6af0)
// Original: hkpMultiRayShape::hkpMultiRayShape
// ----------------------------------------------------------------------------
void hkpMultiRayShape::Construct(hkpMultiRayShape::Self *self, const hkpMultiRayShape::Ray::Self *a2, int a3, float a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16d6af0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3, COERCE_UNSIGNED_INT(a4));
}


