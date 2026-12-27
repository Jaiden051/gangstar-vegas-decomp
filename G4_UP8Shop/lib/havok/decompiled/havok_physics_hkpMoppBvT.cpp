#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpMoppBvT.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16d5d40(void);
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
  unsigned int v3;

  if ( *(uint8_t *)(*(uint32_t *)(a1 + 20) + 44) != 0 )
    return -1;
  v3 = (*(int (**)(uint32_t, int, int))(**(uint32_t **)(a1 + 52) + 72))(*(uint32_t *)(a1 + 52), a2, 256);
  if ( v3 > 0x100 )
    return -1;
  *(uint32_t *)(a1 + 56) = v3;
  return 64;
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
int hkpMoppBvTreeShape::castRayBundle(int a1)
{
  int *address;
  int v2;
  uint32_t *v3;
  uint64_t v4; // rax
  int v5;
  uint32_t *v6;
  uint64_t v7; // rax
  int *v9;

  address = (int *)_emutls_get_address(&g4_emutls_v_hkMonitorStream__m_instance);
  v2 = *address;
  v9 = address;
  v3 = *(uint32_t **)(*address + 4);
  if ( (unsigned int)(uintptr_t)(v3) < *(uint32_t *)(*address + 12) )
  {
    *v3 = (uint32_t)(uintptr_t)("TtrcBundleMopp");
    v4 = __rdtsc();
    v3[1] = v4;
    *(uint32_t *)(v2 + 4) = (uint32_t)(uintptr_t)(v3 + 3);
  }
  hkpMoppRayBundleVirtualMachine::queryRayBundle(a1);
  v5 = *v9;
  v6 = *(uint32_t **)(*v9 + 4);
  if ( (unsigned int)(uintptr_t)(v6) < *(uint32_t *)(*v9 + 12) )
  {
    *v6 = (uint32_t)(uintptr_t)("Et");
    v7 = __rdtsc();
    v6[1] = v7;
    *(uint32_t *)(v5 + 4) = (uint32_t)(uintptr_t)(v6 + 3);
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppBvTreeShape::castRay  (binary VA: 0x16d5f90)
// Original: hkpMoppBvTreeShape::castRay
// ----------------------------------------------------------------------------
int hkpMoppBvTreeShape::castRay(int a1)
{
  int *address;
  int v2;
  uint32_t *v3;
  uint64_t v4; // rax
  int v5;
  uint32_t *v6;
  uint64_t v7; // rax
  int *v9;

  address = (int *)_emutls_get_address(&g4_emutls_v_hkMonitorStream__m_instance);
  v2 = *address;
  v9 = address;
  v3 = *(uint32_t **)(*address + 4);
  if ( (unsigned int)(uintptr_t)(v3) < *(uint32_t *)(*address + 12) )
  {
    *v3 = (uint32_t)(uintptr_t)("TtrcMopp");
    v4 = __rdtsc();
    v3[1] = v4;
    *(uint32_t *)(v2 + 4) = (uint32_t)(uintptr_t)(v3 + 3);
  }
  hkpMoppLongRayVirtualMachine::queryLongRay(a1);
  v5 = *v9;
  v6 = *(uint32_t **)(*v9 + 4);
  if ( (unsigned int)(uintptr_t)(v6) < *(uint32_t *)(*v9 + 12) )
  {
    *v6 = (uint32_t)(uintptr_t)("Et");
    v7 = __rdtsc();
    v6[1] = v7;
    *(uint32_t *)(v5 + 4) = (uint32_t)(uintptr_t)(v6 + 3);
  }
  return a1;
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
  int v1;
  int v2;

  hkpMoppBvTreeShape::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 64;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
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


