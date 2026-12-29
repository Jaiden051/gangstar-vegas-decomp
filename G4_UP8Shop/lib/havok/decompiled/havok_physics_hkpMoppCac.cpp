#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpMoppCac.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1b05d80(void);
extern "C" void g4r_1b05ea0(void);
extern "C" void g4r_1b05f00(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1b05c90(void);
extern "C" void g4r_1b05d10(void);
extern "C" void g4r_1b05e20(void);
extern "C" void g4r_1b05f60(void);

// ----------------------------------------------------------------------------
// Function: hkpMoppCachedShapeMediator::getPrimitiveProperties  (binary VA: 0x1b05c70)
// Original: hkpMoppCachedShapeMediator::getPrimitiveProperties
// ----------------------------------------------------------------------------
int hkpMoppCachedShapeMediator::getPrimitiveProperties(int a1, int a2, uint32_t *a3)
{
  *a3 = 0;
  return 1;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCachedShapeMediator::projectPrimitives  (binary VA: 0x1b05c90)
// Original: hkpMoppCachedShapeMediator::projectPrimitives
// ----------------------------------------------------------------------------
float * hkpMoppCachedShapeMediator::projectPrimitives(int a1, int a2, int a3, int a4, int a5, float *a6, float *a7)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1b05c90)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCachedShapeMediator::findExtents  (binary VA: 0x1b05d10)
// Original: hkpMoppCachedShapeMediator::findExtents
// ----------------------------------------------------------------------------
float * hkpMoppCachedShapeMediator::findExtents(int a1, int a2, int a3, int a4, int a5, float *a6, float *a7)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1b05d10)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCachedShapeMediator::getPrimitives  (binary VA: 0x1b05d80)
// Original: hkpMoppCachedShapeMediator::getPrimitives
// ----------------------------------------------------------------------------
int hkpMoppCachedShapeMediator::getPrimitives(int a1, int *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1b05d80)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCachedShapeMediator::splitPrimitive  (binary VA: 0x1b05de0)
// Original: hkpMoppCachedShapeMediator::splitPrimitive
// ----------------------------------------------------------------------------
uint32_t * hkpMoppCachedShapeMediator::splitPrimitive(int a1, uint32_t *a2, int a3, int a4, int a5, uint32_t *a6)
{
  *a6 = *a2;
  a6[1] = a2[1];
  a6[2] = a2[2];
  a6[3] = a2[3];
  a6[4] = a2[4];
  return a6;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCachedShapeMediator::getNumPrimitives  (binary VA: 0x1b05e10)
// Original: hkpMoppCachedShapeMediator::getNumPrimitives
// ----------------------------------------------------------------------------
int hkpMoppCachedShapeMediator::getNumPrimitives(hkpMoppCachedShapeMediator::Self *self)
{
  return *((uint32_t *)self + 6);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCachedShapeMediator::Destroy  (binary VA: 0x1b05e20)
// Original: hkpMoppCachedShapeMediator::~hkpMoppCachedShapeMediator
// ----------------------------------------------------------------------------
void hkpMoppCachedShapeMediator::Destroy(hkpMoppCachedShapeMediator::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1b05e20)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCachedShapeMediator::Destroy_ea1b05ea0  (binary VA: 0x1b05ea0)
// Original: hkpMoppCachedShapeMediator::~hkpMoppCachedShapeMediator
// ----------------------------------------------------------------------------
void hkpMoppCachedShapeMediator::Destroy_ea1b05ea0(hkpMoppCachedShapeMediator::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1b05ea0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCachedShapeMediator::Construct  (binary VA: 0x1b05f00)
// Original: hkpMoppCachedShapeMediator::hkpMoppCachedShapeMediator
// ----------------------------------------------------------------------------
void hkpMoppCachedShapeMediator::Construct(hkpMoppCachedShapeMediator::Self *self, const hkpShapeContainer::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_1b05f00)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCachedShapeMediator::addConvexShape  (binary VA: 0x1b05f60)
// Original: hkpMoppCachedShapeMediator::addConvexShape
// ----------------------------------------------------------------------------
hkLifoAllocator::Self * hkpMoppCachedShapeMediator::addConvexShape(uint32_t *a1, int a2, int a3, float *a4, int a5)
{
  return (hkLifoAllocator::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1b05f60)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5);
}



// ============================================================================
// Address:   0x1b06180 (size: 208 bytes)
// Symbol:    _ZN26hkpMoppCachedShapeMediator27setSplittingPlaneDirectionsEPK30hkpMoppSplittingPlaneDirectioni
// Demangled: hkpMoppCachedShapeMediator::setSplittingPlaneDirections(hkpMoppSplittingPlaneDirection const*,int)
// ============================================================================

