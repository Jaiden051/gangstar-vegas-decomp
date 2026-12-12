#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpMoppAge.h"

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_16c88f0(void);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppAgent::staticLinearCast  (binary VA: 0x16c88f0)
// Original: hkpMoppAgent::staticLinearCast
// ----------------------------------------------------------------------------
int hkpMoppAgent::staticLinearCast(const hkTransformf::Self **a1, const hkTransformf::Self **a2, float *a3, float a4, float a5, float a6, float a7, float a8, float a9, float a10, float a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, float a28, float a29, float a30, float a31, float a32, float a33, float a34, float a35, float a36, float a37, float a38, float a39, float *a40, const hkTransformf::Self **a41, const hkTransformf::Self **a42)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, float, float, uint32_t, uint32_t)>(&g4r_16c88f0)((uint32_t)(uintptr_t)a1, COERCE_FLOAT((uint32_t)(uintptr_t)a2), COERCE_FLOAT((uint32_t)(uintptr_t)a3), LODWORD(a4), LODWORD(a5));
}

// ----------------------------------------------------------------------------
// Function: hkpMoppAgent::Destroy  (binary VA: 0x16c8cb0)
// Original: hkpMoppAgent::~hkpMoppAgent
// ----------------------------------------------------------------------------
void hkpMoppAgent::Destroy(hkpMoppAgent::Self *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209C148);
  v1 = *((uint32_t *)self + 5);
  *((uint32_t *)self + 4) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 3),
      12 * v1);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppAgent::Destroy_ea16c8e00  (binary VA: 0x16c8e00)
// Original: hkpMoppAgent::~hkpMoppAgent
// ----------------------------------------------------------------------------
void hkpMoppAgent::Destroy_ea16c8e00(hkpMoppAgent::Self *self)
{
  int v1;
  int v2;
  int v3;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209C148);
  v1 = *((uint32_t *)self + 5);
  *((uint32_t *)self + 4) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 3),
      12 * v1);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v2 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v3 = 64;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v3 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v2, 12, self, v3);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppAgent::Construct  (binary VA: 0x16c8f60)
// Original: hkpMoppAgent::hkpMoppAgent
// ----------------------------------------------------------------------------
void hkpMoppAgent::Construct(hkpMoppAgent::Self *self, hkpContactMgr::Self *a2)
{
  hkpBvTreeAgent::Construct(self, a2);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209A9C8);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppAgent::createBvBvAgent  (binary VA: 0x16c8fa0)
// Original: hkpMoppAgent::createBvBvAgent
// ----------------------------------------------------------------------------
hkpMoppAgent::Self * hkpMoppAgent::createBvBvAgent(int a1, int a2, int a3, hkpContactMgr::Self *a4)
{
  int v4;
  hkpMoppAgent::Self *v5;
  int address;

  if ( *(uint32_t *)(*(uint32_t *)(*(uint32_t *)a1 + 20) + 36) < *(uint32_t *)(*(uint32_t *)(*(uint32_t *)a2 + 20) + 36) )
  {
    address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    v5 = (hkpMoppAgent::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                           *(uint32_t *)(*(uint32_t *)address + 44),
                           64);
    hkpMoppAgent::Construct(v5, a4);
  }
  else
  {
    v4 = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    v5 = (hkpMoppAgent::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)v4 + 44) + 8))(
                           *(uint32_t *)(*(uint32_t *)v4 + 44),
                           64);
    hkpMoppAgent::Construct(v5, a4);
    *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_209AA88);
  }
  return v5;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppAgent::registerAgent  (binary VA: 0x16c9050)
// Original: hkpMoppAgent::registerAgent
// ----------------------------------------------------------------------------
int hkpMoppAgent::registerAgent(hkpMoppAgent::Self *self)
{
  uint32_t v2[11];

  v2[0] = (uint32_t)(uintptr_t)(hkpBvTreeAgent::createBvTreeShapeAgent);
  v2[1] = (uint32_t)(uintptr_t)(hkpSymmetricAgentLinearCast_hkpMoppAgent_39c288::staticGetPenetrations);
  v2[2] = (uint32_t)(uintptr_t)(hkpSymmetricAgentLinearCast_hkpMoppAgent_39c288::staticGetClosestPoints);
  v2[3] = (uint32_t)(uintptr_t)(hkpSymmetricAgentLinearCast_hkpMoppAgent_39c288::staticLinearCast);
  LOWORD(v2[4]) = 1;
  hkpCollisionDispatcher::registerCollisionAgent((int *)self, (int)(uintptr_t)(v2), 9, -1);
  v2[1] = (uint32_t)(uintptr_t)(((int (*)(const hkTransformf::Self **, uint32_t *, uint32_t *, int))hkpBvTreeAgent::staticGetPenetrations));
  v2[2] = (uint32_t)(uintptr_t)(((int (*)(const hkTransformf::Self **, uint32_t *, uint32_t *, int))hkpBvTreeAgent::staticGetClosestPoints));
  v2[0] = (uint32_t)(uintptr_t)(hkpBvTreeAgent::createShapeBvAgent);
  v2[3] = (uint32_t)(uintptr_t)(hkpMoppAgent::staticLinearCast);
  LOWORD(v2[4]) = 0;
  hkpCollisionDispatcher::registerCollisionAgent((int *)self, (int)(uintptr_t)(v2), -1, 9);
  v2[1] = (uint32_t)(uintptr_t)(((int (*)(const hkTransformf::Self **, uint32_t *, uint32_t *, int))hkpBvTreeAgent::staticGetPenetrations));
  v2[2] = (uint32_t)(uintptr_t)(((int (*)(const hkTransformf::Self **, uint32_t *, uint32_t *, int))hkpBvTreeAgent::staticGetClosestPoints));
  LOWORD(v2[4]) = 256;
  v2[0] = (uint32_t)(uintptr_t)(hkpMoppAgent::createBvBvAgent);
  v2[3] = (uint32_t)(uintptr_t)(hkpMoppAgent::staticLinearCast);
  return hkpCollisionDispatcher::registerCollisionAgent((int *)self, (int)(uintptr_t)(v2), 9, 9);
}


