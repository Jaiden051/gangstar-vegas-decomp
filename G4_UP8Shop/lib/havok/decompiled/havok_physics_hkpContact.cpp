#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpContact.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_1853a40(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1853a40(void);

// ----------------------------------------------------------------------------
// Function: hkpContactMgr::cleanup  (binary VA: 0x16e97f0)
// Original: hkpContactMgr::cleanup
// ----------------------------------------------------------------------------
void hkpContactMgr::cleanup()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpContactMgr::Destroy  (binary VA: 0x16e9820)
// Original: hkpContactMgr::~hkpContactMgr
// ----------------------------------------------------------------------------
void hkpContactMgr::Destroy(hkpContactMgr::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpContactMgr::Destroy_ea16ea5a0  (binary VA: 0x16ea5a0)
// Original: hkpContactMgr::~hkpContactMgr
// ----------------------------------------------------------------------------
void hkpContactMgr::Destroy_ea16ea5a0(hkpContactMgr::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 12;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpContactMgrFactory::Destroy  (binary VA: 0x1733230)
// Original: hkpContactMgrFactory::~hkpContactMgrFactory
// ----------------------------------------------------------------------------
void hkpContactMgrFactory::Destroy(hkpContactMgrFactory::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpContactMgrFactory::Destroy_ea17334c0  (binary VA: 0x17334c0)
// Original: hkpContactMgrFactory::~hkpContactMgrFactory
// ----------------------------------------------------------------------------
void hkpContactMgrFactory::Destroy_ea17334c0(hkpContactMgrFactory::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 8;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpContactPointViewer::init  (binary VA: 0x18537b0)
// Original: hkpContactPointViewer::init
// ----------------------------------------------------------------------------
int hkpContactPointViewer::init(hkpContactPointViewer::Self *self)
{
  int result;
  int v2;
  int v3;

  result = *((uint32_t *)self + 9);
  if ( result != 0 && *(int *)(result + 112) > 0 )
  {
    v2 = 0;
    do
    {
      v3 = *(uint32_t *)(*(uint32_t *)(result + 108) + 4 * v2++);
      G4_VCALL<void>(self, 36, v3);
      result = *((uint32_t *)self + 9);
    }
    while ( result != 0 && v2 < (int32_t)*(uint32_t *)(result + 112) );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpContactPointViewer::worldAddedCallback  (binary VA: 0x1853810)
// Original: hkpContactPointViewer::worldAddedCallback
// ----------------------------------------------------------------------------
int hkpContactPointViewer::worldAddedCallback(hkpContactPointViewer::Self *self, hkpWorld::Self *a2)
{
  return hkpWorld::addWorldPostSimulationListener(a2, (hkpContactPointViewer::Self *)((char *)self + 40));
}

// ----------------------------------------------------------------------------
// Function: hkpContactPointViewer::worldRemovedCallback  (binary VA: 0x1853850)
// Original: hkpContactPointViewer::worldRemovedCallback
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpContactPointViewer::worldRemovedCallback(hkpContactPointViewer::Self *self, hkpWorld::Self *a2)
{
  return hkpWorld::removeWorldPostSimulationListener(a2, (hkpContactPointViewer::Self *)((char *)self + 40));
}

// ----------------------------------------------------------------------------
// Function: hkpContactPointViewer::Destroy  (binary VA: 0x1853890)
// Original: hkpContactPointViewer::~hkpContactPointViewer
// ----------------------------------------------------------------------------
void hkpContactPointViewer::Destroy(hkpContactPointViewer::Self *self)
{
  int v1;
  int v2;
  hkpWorld::Self *v3;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A4308);
  *((uint32_t *)self + 2) = ((uint32_t)(uintptr_t)&off_20A4344);
  *((uint32_t *)self + 8) = ((uint32_t)(uintptr_t)&off_20A4370);
  *((uint32_t *)self + 10) = ((uint32_t)(uintptr_t)&off_20A4388);
  v1 = *((uint32_t *)self + 9);
  if ( v1 != 0 && *(int *)(v1 + 112) > 0 )
  {
    v2 = 0;
    do
    {
      v3 = *(hkpWorld::Self **)(*(uint32_t *)(v1 + 108) + 4 * v2++);
      hkpContactPointViewer::worldRemovedCallback(self, v3);
      v1 = *((uint32_t *)self + 9);
    }
    while ( v1 != 0 && v2 < (int32_t)*(uint32_t *)(v1 + 112) );
  }
  *((uint32_t *)self + 10) = ((uint32_t)(uintptr_t)&off_209E868);
  hkpWorldViewerBase::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: hkpContactPointViewer::Destroy_ea1853950  (binary VA: 0x1853950)
// Original: hkpContactPointViewer::~hkpContactPointViewer
// ----------------------------------------------------------------------------
void hkpContactPointViewer::Destroy_ea1853950(hkpContactPointViewer::Self *self)
{
  int v1;
  int v2;

  hkpContactPointViewer::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 52;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpContactPointViewer::Construct  (binary VA: 0x18539e0)
// Original: hkpContactPointViewer::hkpContactPointViewer
// ----------------------------------------------------------------------------
int hkpContactPointViewer::Construct(uint32_t *a1, uint32_t *a2, int a3)
{
  hkpWorldViewerBase::Construct((int)(uintptr_t)(a1), a2);
  a1[11] = 0;
  *a1 = ((uint32_t)(uintptr_t)&off_20A4308);
  a1[2] = ((uint32_t)(uintptr_t)&off_20A4344);
  a1[10] = ((uint32_t)(uintptr_t)&off_20A4388);
  a1[8] = ((uint32_t)(uintptr_t)&off_20A4370);
  a1[12] = a3;
  return a3;
}

// ----------------------------------------------------------------------------
// Function: hkpContactPointViewer::drawAllContactPointsInIsland  (binary VA: 0x1853a40)
// Original: hkpContactPointViewer::drawAllContactPointsInIsland
// ----------------------------------------------------------------------------
int hkpContactPointViewer::drawAllContactPointsInIsland(hkpContactPointViewer::Self *self, const hkpSimulationIsland::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1853a40)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpContactPointViewer::postSimulationCallback  (binary VA: 0x1854360)
// Original: hkpContactPointViewer::postSimulationCallback
// ----------------------------------------------------------------------------
int hkpContactPointViewer::postSimulationCallback(hkpContactPointViewer::Self *self, hkpWorld::Self *a2)
{
  int *address;
  uint32_t *v3;
  uint64_t v4; // rax
  uint32_t *v5;
  int i;
  int result;
  uint32_t *v8;
  uint64_t v9; // rax
  hkpSimulationIsland::Self *v10;
  int v11;

  address = (int *)_emutls_get_address(&g4_emutls_v_hkMonitorStream__m_instance);
  v11 = *address;
  v3 = *(uint32_t **)(*address + 4);
  if ( (unsigned int)(uintptr_t)(v3) < *(uint32_t *)(*address + 12) )
  {
    *v3 = (uint32_t)(uintptr_t)("TthkpActiveContactPointViewer::postSimulationCallback");
    v4 = __rdtsc();
    v3[1] = v4;
    *(uint32_t *)(v11 + 4) = (uint32_t)(uintptr_t)(v3 + 3);
  }
  v5 = (uint32_t *)G4_VCALL<int>(self, 48, a2);
  for ( i = 0; (int32_t)v5[1] > i; ++i )
  {
    v10 = *(hkpSimulationIsland::Self **)(*v5 + 4 * i);
    hkpContactPointViewer::drawAllContactPointsInIsland(self, v10);
  }
  result = v11;
  v8 = *(uint32_t **)(v11 + 4);
  if ( (unsigned int)(uintptr_t)(v8) < *(uint32_t *)(v11 + 12) )
  {
    *v8 = (uint32_t)(uintptr_t)("Et");
    v9 = __rdtsc();
    v8[1] = v9;
    *(uint32_t *)(v11 + 4) = (uint32_t)(uintptr_t)(v8 + 3);
    return v11;
  }
  return result;
}


