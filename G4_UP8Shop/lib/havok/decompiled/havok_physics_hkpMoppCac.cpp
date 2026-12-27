#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpMoppCac.h"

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
  int v2;
  int result;
  int v5;

  v2 = 0;
  v5 = *(uint32_t *)(a1 + 24);
  result = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 20) + 12))(*(uint32_t *)(a1 + 20));
  if ( v5 > 0 )
  {
    do
    {
      a2[1] = v2;
      *a2 = result;
      a2 += 5;
      ++v2;
      result = (*(int (**)(uint32_t, int))(**(uint32_t **)(a1 + 20) + 16))(*(uint32_t *)(a1 + 20), result);
    }
    while ( v2 != v5 );
  }
  return result;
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
  int v1;
  int v2;

  hkpMoppCachedShapeMediator::Destroy(self);
  v1 = *(uint32_t *)(*_emutls_get_address(g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 28;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCachedShapeMediator::Construct  (binary VA: 0x1b05f00)
// Original: hkpMoppCachedShapeMediator::hkpMoppCachedShapeMediator
// ----------------------------------------------------------------------------
void hkpMoppCachedShapeMediator::Construct(hkpMoppCachedShapeMediator::Self *self, const hkpShapeContainer::Self *a2)
{
  *((uint32_t *)self + 1) = -65535;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20B2328);
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0x80000000;
  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)(a2);
  *((uint32_t *)self + 6) = G4_VCALL<int>(a2, 8);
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

