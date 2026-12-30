#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpMoppBvT.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16d5a40(void);
extern "C" void g4r_16d6230(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16d5d40(void);
extern "C" void g4r_16d5e50(void);
extern "C" void g4r_16d5f90(void);
extern "C" void g4r_16d6150(void);
extern "C" void g4r_16d63e0(void);
extern "C" void g4r_16d9c40(void);

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// ----------------------------------------------------------------------------
// Function: hkpMoppBvTreeShape::staticClass  (binary VA: 0x1692d70)
// Original: hkpMoppBvTreeShape::staticClass
// ----------------------------------------------------------------------------
void * hkpMoppBvTreeShape::staticClass()
{
  return &hkpMoppBvTreeShapeClass;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppBvTreeShape::getContainer  (binary VA: 0x16d59e0)
// Original: hkpMoppBvTreeShape::getContainer
// ----------------------------------------------------------------------------
int hkpMoppBvTreeShape::getContainer(hkpMoppBvTreeShape::Self *self)
{
  return (*(int (**)(uint32_t))(**((uint32_t **)self + 13) + 64))(*((uint32_t *)self + 13));
}

// ----------------------------------------------------------------------------
// Function: hkpMoppBvTreeShape::getAabb  (binary VA: 0x16d5a00)
// Original: hkpMoppBvTreeShape::getAabb
// ----------------------------------------------------------------------------
int hkpMoppBvTreeShape::getAabb(hkpMoppBvTreeShape::Self *self, const hkTransformf::Self *a2, int64_t a3)
{
  return (*(int (**)(uint32_t, const hkTransformf::Self *, uint32_t, uint32_t))(**((uint32_t **)self + 13) + 24))(
           *((uint32_t *)self + 13),
           a2,
           a3,
           HIDWORD(a3));
}

// ----------------------------------------------------------------------------
// Function: hkpMoppBvTreeShape::calcSizeForSpu  (binary VA: 0x16d5a40)
// Original: hkpMoppBvTreeShape::calcSizeForSpu
// ----------------------------------------------------------------------------
int hkpMoppBvTreeShape::calcSizeForSpu(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16d5a40)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppBvTreeShape::castRayWithCollector  (binary VA: 0x16d5d40)
// Original: hkpMoppBvTreeShape::castRayWithCollector
// ----------------------------------------------------------------------------
int hkpMoppBvTreeShape::castRayWithCollector(uint32_t *a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16d5d40)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppBvTreeShape::castRayBundle  (binary VA: 0x16d5e50)
// Original: hkpMoppBvTreeShape::castRayBundle
// ----------------------------------------------------------------------------
int hkpMoppBvTreeShape::castRayBundle(int a1, int a2, int a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16d5e50)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppBvTreeShape::castRay  (binary VA: 0x16d5f90)
// Original: hkpMoppBvTreeShape::castRay
// ----------------------------------------------------------------------------
int hkpMoppBvTreeShape::castRay(int a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16d5f90)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppBvTreeShape::Destroy  (binary VA: 0x16d6150)
// Original: hkpMoppBvTreeShape::~hkpMoppBvTreeShape
// ----------------------------------------------------------------------------
void hkpMoppBvTreeShape::Destroy(hkpMoppBvTreeShape::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16d6150)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppBvTreeShape::Destroy_ea16d6230  (binary VA: 0x16d6230)
// Original: hkpMoppBvTreeShape::~hkpMoppBvTreeShape
// ----------------------------------------------------------------------------
void hkpMoppBvTreeShape::Destroy_ea16d6230(hkpMoppBvTreeShape::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16d6230)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppBvTreeShape::Construct  (binary VA: 0x16d63e0)
// Original: hkpMoppBvTreeShape::hkpMoppBvTreeShape
// ----------------------------------------------------------------------------
void hkpMoppBvTreeShape::Construct(hkpMoppBvTreeShape::Self *self, const hkpShapeCollection::Self *a2, const hkpMoppCode::Self *a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16d63e0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppBvTreeStreamAgent::registerAgent  (binary VA: 0x16d9c40)
// Original: hkpMoppBvTreeStreamAgent::registerAgent
// ----------------------------------------------------------------------------
int hkpMoppBvTreeStreamAgent::registerAgent(hkpMoppBvTreeStreamAgent::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_16d9c40)((uint32_t)(uintptr_t)self);
}


