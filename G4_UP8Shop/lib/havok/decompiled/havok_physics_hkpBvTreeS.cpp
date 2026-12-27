#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpBvTreeS.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_169d650(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_1692f70(void);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeShape::Destroy  (binary VA: 0x1692ef0)
// Original: hkpBvTreeShape::~hkpBvTreeShape
// ----------------------------------------------------------------------------
void hkpBvTreeShape::Destroy(hkpBvTreeShape::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeShape::Destroy_ea1692f10  (binary VA: 0x1692f10)
// Original: hkpBvTreeShape::~hkpBvTreeShape
// ----------------------------------------------------------------------------
void hkpBvTreeShape::Destroy_ea1692f10(hkpBvTreeShape::Self *self)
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

// ----------------------------------------------------------------------------
// Function: hkpBvTreeShape::castAabbImpl  (binary VA: 0x1692f70)
// Original: hkpBvTreeShape::castAabbImpl
// ----------------------------------------------------------------------------
hkLifoAllocator::Self * hkpBvTreeShape::castAabbImpl(hkpBvTreeShape::Self *self, const hkAabb::Self *a2, const hkVector4f::Self *a3, hkpAabbCastCollector::Self *a4, int a5, int a6, int a7, int a8, hkLifoAllocator::Self **a9, int a10, char *a11)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (hkLifoAllocator::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1692f70)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}



// ============================================================================
// Address:   0x1693230 (size: 69 bytes)
// Symbol:    _ZN14hkpBvTreeShapeC2E24hkFinishLoadedObjectFlag
// Demangled: hkpBvTreeShape::hkpBvTreeShape(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN14hkpBvTreeShapeC1E24hkFinishLoadedObjectFlag'
void (**hkpBvTreeShape::hkpBvTreeShape(int a1, int a2))(hkpBvTreeShape::Self * self)
{
  void (**result)(hkpBvTreeShape::Self *);

  hkpShape::hkpShape(a1, a2);
  result = (void (**)(hkpBvTreeShape::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_2099248));
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2099248);
  if ( a2 != 0 )
  {
    *(uint8_t *)(a1 + 8) = 22;
    *(uint8_t *)(a1 + 16) = 4;
  }
  return result;
}
// ----------------------------------------------------------------------------
// Function: hkpBvTreeShape::staticClass  (binary VA: 0x1696b90)
// Original: hkpBvTreeShape::staticClass
// ----------------------------------------------------------------------------
void * hkpBvTreeShape::staticClass()
{
  return &hkpBvTreeShapeClass;
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeStreamAgent::getPenetrations  (binary VA: 0x169be70)
// Original: hkpBvTreeStreamAgent::getPenetrations
// ----------------------------------------------------------------------------
int hkpBvTreeStreamAgent::getPenetrations(int a1, int a2, int a3, int a4, int a5)
{
  return hkpBvTreeAgent::staticGetPenetrations(a2, a3, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeStreamAgent::getClosestPoints  (binary VA: 0x169bf70)
// Original: hkpBvTreeStreamAgent::getClosestPoints
// ----------------------------------------------------------------------------
int hkpBvTreeStreamAgent::getClosestPoints(int a1, int a2, int a3, int a4, int a5)
{
  return hkpBvTreeAgent::staticGetClosestPoints(a2, a3, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeStreamAgent::linearCast  (binary VA: 0x169c070)
// Original: hkpBvTreeStreamAgent::linearCast
// ----------------------------------------------------------------------------
int hkpBvTreeStreamAgent::linearCast(int a1, int a2, int a3, int a4, int a5, int a6)
{
  return hkpBvTreeAgent::staticLinearCast(a2, a3, a4, a5, a6);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeStreamAgent::cleanup  (binary VA: 0x169c480)
// Original: hkpBvTreeStreamAgent::cleanup
// ----------------------------------------------------------------------------
int hkpBvTreeStreamAgent::cleanup(hkpBvTreeStreamAgent::Self *self, hkpConstraintOwner::Self *a2)
{
  hkAgent1nMachine_Destroy((char *)self + 48, *((uint32_t *)self + 3), *((uint32_t *)self + 2), a2);
  return G4_VCALL<int>(self, 4);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeStreamAgent::updateShapeCollectionFilter  (binary VA: 0x169c4d0)
// Original: hkpBvTreeStreamAgent::updateShapeCollectionFilter
// ----------------------------------------------------------------------------
int hkpBvTreeStreamAgent::updateShapeCollectionFilter(uint32_t *a1, int a2, uint32_t *a3, int a4, int a5)
{
  uint32_t v6[11];

  a1[4] = 0;
  a1[5] = 0;
  a1[6] = 0;
  a1[7] = 0;
  a1[8] = 0;
  a1[9] = 0;
  a1[10] = 0;
  a1[11] = 0;
  v6[3] = G4_VCALL<int>(*a3, 64);
  v6[0] = a2;
  v6[4] = a4;
  v6[5] = a1[2];
  v6[1] = (uint32_t)(uintptr_t)(a3);
  v6[6] = a5;
  return hkAgent1nMachine_UpdateShapeCollectionFilter(a1 + 12, v6);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeStreamAgent::invalidateTim  (binary VA: 0x169c5c0)
// Original: hkpBvTreeStreamAgent::invalidateTim
// ----------------------------------------------------------------------------
int hkpBvTreeStreamAgent::invalidateTim(int a1, int a2)
{
  return hkAgent1nMachine_InvalidateTim(a1 + 48, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeStreamAgent::warpTime  (binary VA: 0x169c5f0)
// Original: hkpBvTreeStreamAgent::warpTime
// ----------------------------------------------------------------------------
int hkpBvTreeStreamAgent::warpTime(int a1, int64_t a2, int a3)
{
  return hkAgent1nMachine_WarpTime(a1 + 48, a2, HIDWORD(a2), a3);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeStreamAgent::Destroy  (binary VA: 0x169c900)
// Original: hkpBvTreeStreamAgent::~hkpBvTreeStreamAgent
// ----------------------------------------------------------------------------
void hkpBvTreeStreamAgent::Destroy(hkpBvTreeStreamAgent::Self *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2099CE8);
  v1 = *((uint32_t *)self + 14);
  *((uint32_t *)self + 13) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 12),
      4 * v1);
  *((uint32_t *)self + 12) = 0;
  *((uint32_t *)self + 14) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeStreamAgent::Destroy_ea169cb30  (binary VA: 0x169cb30)
// Original: hkpBvTreeStreamAgent::~hkpBvTreeStreamAgent
// ----------------------------------------------------------------------------
void hkpBvTreeStreamAgent::Destroy_ea169cb30(hkpBvTreeStreamAgent::Self *self)
{
  int v1;
  int v2;
  int v3;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2099CE8);
  v1 = *((uint32_t *)self + 14);
  *((uint32_t *)self + 13) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 12),
      4 * v1);
  *((uint32_t *)self + 12) = 0;
  *((uint32_t *)self + 14) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v2 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v3 = 64;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v3 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v2, 12, self, v3);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeStreamAgent::Construct  (binary VA: 0x169cf10)
// Original: hkpBvTreeStreamAgent::hkpBvTreeStreamAgent
// ----------------------------------------------------------------------------
int hkpBvTreeStreamAgent::Construct(uint32_t *a1, int a2, int a3, int *a4, int a5)
{
  int v5;

  a1[2] = a5;
  a1[1] = -65535;
  *a1 = ((uint32_t)(uintptr_t)&off_2099CE8);
  a1[12] = 0;
  a1[13] = 0;
  a1[14] = 0x80000000;
  v5 = *a4;
  a1[4] = 0;
  a1[3] = v5;
  a1[5] = 0;
  a1[6] = 0;
  a1[7] = 0;
  a1[8] = 0;
  a1[9] = 0;
  a1[10] = 0;
  a1[11] = 0;
  return hkAgent1nMachine_Create(a1 + 12);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeStreamAgent::createShapeBvAgent  (binary VA: 0x169cfa0)
// Original: hkpBvTreeStreamAgent::createShapeBvAgent
// ----------------------------------------------------------------------------
uint32_t * hkpBvTreeStreamAgent::createShapeBvAgent(int a1, int a2, int *a3, int a4)
{
  int address;
  uint32_t *v5;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v5 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                   *(uint32_t *)(*(uint32_t *)address + 44),
                   64);
  hkpBvTreeStreamAgent::Construct(v5, a1, a2, a3, a4);
  return v5;
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeStreamAgent::dispatchConvexListBvTree  (binary VA: 0x169d010)
// Original: hkpBvTreeStreamAgent::dispatchConvexListBvTree
// ----------------------------------------------------------------------------
uint32_t * hkpBvTreeStreamAgent::dispatchConvexListBvTree(int a1, int a2, int a3, int a4)
{
  int v4;
  int v6;
  int address;
  int v8;
  uint32_t *v9;
  int v10;
  uint32_t *v11;

  if ( a4 != 0 )
  {
    v4 = (*(int (**)(uint32_t, int, int, int))(**(uint32_t **)(a3 + 20) + 20))(*(uint32_t *)(a3 + 20), a1, a2, a3);
    if ( v4 == 1 )
    {
      address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
      v10 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
              *(uint32_t *)(*(uint32_t *)address + 44),
              56);
      hkpShapeCollectionAgent::Construct(v10, a1, a2, a3, a4);
      return (uint32_t *)v10;
    }
    else if ( v4 == 2 || v4 == 0 )
    {
      v6 = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
      v9 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)v6 + 44) + 8))(
                       *(uint32_t *)(*(uint32_t *)v6 + 44),
                       64);
      hkpBvTreeStreamAgent::Construct(v9, a1, a2, (int *)a3, a4);
      return v9;
    }
    else
    {
      return nullptr;
    }
  }
  else
  {
    v8 = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    v11 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)v8 + 44) + 8))(
                      *(uint32_t *)(*(uint32_t *)v8 + 44),
                      64);
    hkpBvTreeStreamAgent::Construct(v11, a2, a1, (int *)a3, 0);
    *v11 = ((uint32_t)(uintptr_t)&off_2099BC8);
    return v11;
  }
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeStreamAgent::createBvTreeShapeAgent  (binary VA: 0x169d170)
// Original: hkpBvTreeStreamAgent::createBvTreeShapeAgent
// ----------------------------------------------------------------------------
uint32_t * hkpBvTreeStreamAgent::createBvTreeShapeAgent(int a1, int a2, int *a3, int a4)
{
  int address;
  uint32_t *v5;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v5 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                   *(uint32_t *)(*(uint32_t *)address + 44),
                   64);
  hkpBvTreeStreamAgent::Construct(v5, a2, a1, a3, a4);
  *v5 = ((uint32_t)(uintptr_t)&off_2099BC8);
  return v5;
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeStreamAgent::dispatchBvTreeConvexList  (binary VA: 0x169d1f0)
// Original: hkpBvTreeStreamAgent::dispatchBvTreeConvexList
// ----------------------------------------------------------------------------
uint32_t * hkpBvTreeStreamAgent::dispatchBvTreeConvexList(int a1, int a2, int a3, int a4)
{
  int v4;
  int v6;
  uint32_t *v7;
  int v8;
  int address;
  int v10;
  int v11;
  int *v12;
  int v13;
  uint32_t *v14;
  uint32_t *v15;

  if ( a4 == 0 )
  {
    address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    v7 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                     *(uint32_t *)(*(uint32_t *)address + 44),
                     64);
    v13 = 0;
    v12 = (int *)a3;
    v11 = a1;
    v10 = a2;
LABEL_7:
    v14 = v7;
    hkpBvTreeStreamAgent::Construct(v7, v10, v11, v12, v13);
    *v14 = ((uint32_t)(uintptr_t)&off_2099BC8);
    return v14;
  }
  v4 = (*(int (**)(uint32_t, int, int, int))(**(uint32_t **)(a3 + 20) + 20))(*(uint32_t *)(a3 + 20), a2, a1, a3);
  if ( v4 != 1 )
  {
    if ( v4 != 2 && v4 != 0 )
      return nullptr;
    v6 = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    v7 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)v6 + 44) + 8))(
                     *(uint32_t *)(*(uint32_t *)v6 + 44),
                     64);
    v13 = a4;
    v12 = (int *)a3;
    v11 = a1;
    v10 = a2;
    goto LABEL_7;
  }
  v8 = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v15 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)v8 + 44) + 8))(
                    *(uint32_t *)(*(uint32_t *)v8 + 44),
                    56);
  hkpShapeCollectionAgent::Construct(v15, a2, a1, a3, a4);
  *v15 = ((uint32_t)(uintptr_t)&off_2099C88);
  return v15;
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeStreamAgent::registerAgent  (binary VA: 0x169d350)
// Original: hkpBvTreeStreamAgent::registerAgent
// ----------------------------------------------------------------------------
int hkpBvTreeStreamAgent::registerAgent(hkpBvTreeStreamAgent::Self *self)
{
  uint32_t v2[11];

  v2[0] = (uint32_t)(uintptr_t)(hkpBvTreeStreamAgent::createBvTreeShapeAgent);
  v2[1] = (uint32_t)(uintptr_t)(hkpSymmetricAgentLinearCast_hkpBvTreeAgent_1bd3bf::staticGetPenetrations);
  v2[2] = (uint32_t)(uintptr_t)(hkpSymmetricAgentLinearCast_hkpBvTreeAgent_1bd3bf::staticGetClosestPoints);
  v2[3] = (uint32_t)(uintptr_t)(hkpSymmetricAgentLinearCast_hkpBvTreeAgent_1bd3bf::staticLinearCast);
  LOWORD(v2[4]) = 257;
  hkpCollisionDispatcher::registerCollisionAgent(self, v2, 22, 23);
  hkpCollisionDispatcher::registerCollisionAgent(self, v2, 7, 23);
  v2[0] = (uint32_t)(uintptr_t)(hkpBvTreeStreamAgent::createShapeBvAgent);
  v2[1] = (uint32_t)(uintptr_t)(((int (*)(const hkTransformf::Self **, uint32_t *, uint32_t *, int))hkpBvTreeAgent::staticGetPenetrations));
  v2[2] = (uint32_t)(uintptr_t)(((int (*)(const hkTransformf::Self **, uint32_t *, uint32_t *, int))hkpBvTreeAgent::staticGetClosestPoints));
  v2[3] = (uint32_t)(uintptr_t)(((int (*)(const hkTransformf::Self **, uint32_t *, uint32_t *, int, int))hkpBvTreeAgent::staticLinearCast));
  LOWORD(v2[4]) = 256;
  hkpCollisionDispatcher::registerCollisionAgent(self, v2, 23, 22);
  return hkpCollisionDispatcher::registerCollisionAgent(self, v2, 23, 7);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeStreamAgent::registerConvexListAgent  (binary VA: 0x169d450)
// Original: hkpBvTreeStreamAgent::registerConvexListAgent
// ----------------------------------------------------------------------------
int hkpBvTreeStreamAgent::registerConvexListAgent(hkpBvTreeStreamAgent::Self *self)
{
  uint32_t v2[11];

  v2[0] = (uint32_t)(uintptr_t)(hkpBvTreeStreamAgent::dispatchBvTreeConvexList);
  v2[1] = (uint32_t)(uintptr_t)(hkpSymmetricAgentLinearCast_hkpBvTreeAgent_1bd3bf::staticGetPenetrations);
  v2[2] = (uint32_t)(uintptr_t)(hkpSymmetricAgentLinearCast_hkpBvTreeAgent_1bd3bf::staticGetClosestPoints);
  v2[3] = (uint32_t)(uintptr_t)(hkpSymmetricAgentLinearCast_hkpBvTreeAgent_1bd3bf::staticLinearCast);
  LOWORD(v2[4]) = 257;
  hkpCollisionDispatcher::registerCollisionAgent(self, v2, 22, 26);
  hkpCollisionDispatcher::registerCollisionAgent(self, v2, 7, 26);
  v2[0] = (uint32_t)(uintptr_t)(hkpBvTreeStreamAgent::dispatchConvexListBvTree);
  v2[1] = (uint32_t)(uintptr_t)(((int (*)(const hkTransformf::Self **, uint32_t *, uint32_t *, int))hkpBvTreeAgent::staticGetPenetrations));
  v2[2] = (uint32_t)(uintptr_t)(((int (*)(const hkTransformf::Self **, uint32_t *, uint32_t *, int))hkpBvTreeAgent::staticGetClosestPoints));
  v2[3] = (uint32_t)(uintptr_t)(((int (*)(const hkTransformf::Self **, uint32_t *, uint32_t *, int, int))hkpBvTreeAgent::staticLinearCast));
  LOWORD(v2[4]) = 256;
  hkpCollisionDispatcher::registerCollisionAgent(self, v2, 26, 22);
  return hkpCollisionDispatcher::registerCollisionAgent(self, v2, 26, 7);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeStreamAgent::registerMultiRayAgent  (binary VA: 0x169d550)
// Original: hkpBvTreeStreamAgent::registerMultiRayAgent
// ----------------------------------------------------------------------------
int hkpBvTreeStreamAgent::registerMultiRayAgent(hkpBvTreeStreamAgent::Self *self)
{
  uint32_t v2[11];

  v2[0] = (uint32_t)(uintptr_t)(hkpBvTreeStreamAgent::createBvTreeShapeAgent);
  v2[1] = (uint32_t)(uintptr_t)(hkpSymmetricAgentLinearCast_hkpBvTreeAgent_1bd3bf::staticGetPenetrations);
  v2[2] = (uint32_t)(uintptr_t)(hkpSymmetricAgentLinearCast_hkpBvTreeAgent_1bd3bf::staticGetClosestPoints);
  v2[3] = (uint32_t)(uintptr_t)(hkpSymmetricAgentLinearCast_hkpBvTreeAgent_1bd3bf::staticLinearCast);
  LOWORD(v2[4]) = 257;
  hkpCollisionDispatcher::registerCollisionAgent(self, v2, 22, 33);
  hkpCollisionDispatcher::registerCollisionAgent(self, v2, 7, 33);
  v2[0] = (uint32_t)(uintptr_t)(hkpBvTreeStreamAgent::createShapeBvAgent);
  v2[1] = (uint32_t)(uintptr_t)(((int (*)(const hkTransformf::Self **, uint32_t *, uint32_t *, int))hkpBvTreeAgent::staticGetPenetrations));
  v2[2] = (uint32_t)(uintptr_t)(((int (*)(const hkTransformf::Self **, uint32_t *, uint32_t *, int))hkpBvTreeAgent::staticGetClosestPoints));
  v2[3] = (uint32_t)(uintptr_t)(((int (*)(const hkTransformf::Self **, uint32_t *, uint32_t *, int, int))hkpBvTreeAgent::staticLinearCast));
  LOWORD(v2[4]) = 256;
  hkpCollisionDispatcher::registerCollisionAgent(self, v2, 33, 22);
  return hkpCollisionDispatcher::registerCollisionAgent(self, v2, 33, 7);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeStreamAgent::processCollision  (binary VA: 0x169d650)
// Original: hkpBvTreeStreamAgent::processCollision
// ----------------------------------------------------------------------------
int hkpBvTreeStreamAgent::processCollision(__m128 *a1, uint32_t *a2, float a3, float a4, float a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, float *a15, float a16, float a17, int a18, int *a19, float a20, float a21, float a22, int a23, float a24, int a25, int a26, int a27, float a28, float a29, float a30, float a31, float a32, float a33, float a34, float a35, int a36, int a37, int a38, int a39, int a40, int a41, int a42, int a43, int a44, int a45, int a46, int a47, int a48, int a49, int a50, int a51, int a52)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_169d650)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3), COERCE_UNSIGNED_INT(a4), COERCE_UNSIGNED_INT(a5));
}


