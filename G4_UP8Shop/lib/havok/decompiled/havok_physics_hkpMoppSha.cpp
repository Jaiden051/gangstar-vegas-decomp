#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpMoppSha.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1b05060(void);
extern "C" void g4r_1b05170(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1b04f60(void);




// ----------------------------------------------------------------------------
// Function: hkpMoppShapeMediator::Destroy  (binary VA: 0x1b04d60)
// Original: hkpMoppShapeMediator::~hkpMoppShapeMediator
// ----------------------------------------------------------------------------
void hkpMoppShapeMediator::Destroy(hkpMoppShapeMediator::Self *self)
{
  *((uint32_t *)self + 2) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppShapeMediator::setSplittingPlaneDirections  (binary VA: 0x1b04d90)
// Original: hkpMoppShapeMediator::setSplittingPlaneDirections
// ----------------------------------------------------------------------------
void hkpMoppShapeMediator::setSplittingPlaneDirections()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppShapeMediator::getPrimitiveProperties  (binary VA: 0x1b04da0)
// Original: hkpMoppShapeMediator::getPrimitiveProperties
// ----------------------------------------------------------------------------
int hkpMoppShapeMediator::getPrimitiveProperties(int a1, int a2, uint32_t *a3)
{
  *a3 = *(uint32_t *)(a2 + 4);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppShapeMediator::getPrimitives  (binary VA: 0x1b04dc0)
// Original: hkpMoppShapeMediator::getPrimitives
// ----------------------------------------------------------------------------
int hkpMoppShapeMediator::getPrimitives(int a1, int *a2)
{
  int v2;
  int result;
  int v5;

  v2 = 0;
  v5 = *(uint32_t *)(a1 + 12);
  result = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 8) + 12))(*(uint32_t *)(a1 + 8));
  if ( v5 > 0 )
  {
    do
    {
      *a2 = result;
      a2[1] = 0;
      a2 += 5;
      ++v2;
      result = (*(int (**)(uint32_t, int))(**(uint32_t **)(a1 + 8) + 16))(*(uint32_t *)(a1 + 8), result);
    }
    while ( v2 != v5 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppShapeMediator::splitPrimitive  (binary VA: 0x1b04e20)
// Original: hkpMoppShapeMediator::splitPrimitive
// ----------------------------------------------------------------------------
uint32_t * hkpMoppShapeMediator::splitPrimitive(int a1, uint32_t *a2, int a3, int a4, int a5, uint32_t *a6)
{
  *a6 = *a2;
  a6[1] = a2[1];
  a6[2] = a2[2];
  a6[3] = a2[3];
  a6[4] = a2[4];
  return a6;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppShapeMediator::getNumPrimitives  (binary VA: 0x1b04e50)
// Original: hkpMoppShapeMediator::getNumPrimitives
// ----------------------------------------------------------------------------
int hkpMoppShapeMediator::getNumPrimitives(hkpMoppShapeMediator::Self *self)
{
  return *((uint32_t *)self + 3);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppShapeMediator::Destroy_ea1b04e60  (binary VA: 0x1b04e60)
// Original: hkpMoppShapeMediator::~hkpMoppShapeMediator
// ----------------------------------------------------------------------------
void hkpMoppShapeMediator::Destroy_ea1b04e60(hkpMoppShapeMediator::Self *self)
{
  int v1;
  int v2;

  hkpMoppShapeMediator::Destroy(self);
  v1 = *(uint32_t *)(*_emutls_get_address(g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 16;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppShapeMediator::Construct  (binary VA: 0x1b04f20)
// Original: hkpMoppShapeMediator::hkpMoppShapeMediator
// ----------------------------------------------------------------------------
void hkpMoppShapeMediator::Construct(hkpMoppShapeMediator::Self *self, const hkpShapeContainer::Self *a2)
{
  *((uint32_t *)self + 1) = -65535;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20B22A8);
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(a2);
  *((uint32_t *)self + 3) = G4_VCALL<int>(a2, 8);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppShapeMediator::projectPrimitive  (binary VA: 0x1b04f60)
// Original: hkpMoppShapeMediator::projectPrimitive
// ----------------------------------------------------------------------------
float * hkpMoppShapeMediator::projectPrimitive(int a1, uint32_t *a2, float *a3, int a4, float *a5, float *a6, int a7, float a8, float a9, float a10, float a11)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1b04f60)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppShapeMediator::projectPrimitives  (binary VA: 0x1b05060)
// Original: hkpMoppShapeMediator::projectPrimitives
// ----------------------------------------------------------------------------
float * hkpMoppShapeMediator::projectPrimitives(int a1, float *a2, int a3, int a4, int a5, float *a6, float *a7)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1b05060)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppShapeMediator::findExtents  (binary VA: 0x1b05170)
// Original: hkpMoppShapeMediator::findExtents
// ----------------------------------------------------------------------------
float * hkpMoppShapeMediator::findExtents(int a1, float *a2, int a3, uint32_t *a4, int a5, float *a6, float *a7)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1b05170)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7);
}


