#include "Core/Utils/DecompTypes.h"
#include "havok/HavokVdbLegacyDecls.h"
#include "havok_physics_hkpMidphas.h"



// recovered bodies (sources/Recovered)
extern "C" void g4r_1841240(void);

// ----------------------------------------------------------------------------
// Function: hkpMidphaseViewer::getProcessTag  (binary VA: 0x1840fd0)
// Original: hkpMidphaseViewer::getProcessTag
// ----------------------------------------------------------------------------
int hkpMidphaseViewer::getProcessTag()
{
  return hkpMidphaseViewer::m_tag;
}

// ----------------------------------------------------------------------------
// Function: hkpMidphaseViewer::worldAddedCallback  (binary VA: 0x1841000)
// Original: hkpMidphaseViewer::worldAddedCallback
// ----------------------------------------------------------------------------
int hkpMidphaseViewer::worldAddedCallback(hkpMidphaseViewer::Self *self, hkpWorld::Self *a2)
{
  return hkpWorld::addWorldPostSimulationListener(a2, (hkpMidphaseViewer::Self *)((char *)self + 40));
}

// ----------------------------------------------------------------------------
// Function: hkpMidphaseViewer::worldRemovedCallback  (binary VA: 0x1841040)
// Original: hkpMidphaseViewer::worldRemovedCallback
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpMidphaseViewer::worldRemovedCallback(hkpMidphaseViewer::Self *self, hkpWorld::Self *a2)
{
  return hkpWorld::removeWorldPostSimulationListener(a2, (hkpMidphaseViewer::Self *)((char *)self + 40));
}

// ----------------------------------------------------------------------------
// Function: hkpMidphaseViewer::Destroy  (binary VA: 0x1841080)
// Original: hkpMidphaseViewer::~hkpMidphaseViewer
// ----------------------------------------------------------------------------
void hkpMidphaseViewer::Destroy(hkpMidphaseViewer::Self *self)
{
  int v1;
  int v2;
  hkpWorld::Self *v3;
  int v4;
  hkpWorld::Self *v5;
  void (**v6)(hkpWorld::Self *);
  int v7;
  hkpWorld::Self *v8;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A3668);
  *((uint32_t *)self + 2) = ((uint32_t)(uintptr_t)&off_20A36A0);
  *((uint32_t *)self + 8) = ((uint32_t)(uintptr_t)&off_20A36CC);
  *((uint32_t *)self + 10) = ((uint32_t)(uintptr_t)&off_20A36E4);
  v1 = *((uint32_t *)self + 9);
  if ( v1 != 0 && *(int *)(v1 + 112) > 0 )
  {
    v2 = 0;
    do
    {
      v3 = *(hkpWorld::Self **)(*(uint32_t *)(v1 + 108) + 4 * v2++);
      hkpWorld::removeWorldPostSimulationListener(v3, (hkpMidphaseViewer::Self *)((char *)self + 40));
      v1 = *((uint32_t *)self + 9);
    }
    while ( v2 < (int32_t)*(uint32_t *)(v1 + 112) );
  }
  v4 = *((uint32_t *)self + 12) - 1;
  v5 = (hkpWorld::Self *)(*((uint32_t *)self + 11) + (v4 << 7));
  if ( v4 >= 0 )
  {
    do
    {
      v6 = *(void (***)(hkpWorld::Self *))v5;
      --v4;
      v8 = v5;
      v5 = (hkpWorld::Self *)((char *)v5 - 128);
      (*v6)(v8);
    }
    while ( v4 != -1 );
  }
  v7 = *((uint32_t *)self + 13);
  *((uint32_t *)self + 12) = 0;
  if ( v7 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 11),
      v7 << 7);
  *((uint32_t *)self + 11) = 0;
  *((uint32_t *)self + 13) = 0x80000000;
  *((uint32_t *)self + 10) = ((uint32_t)(uintptr_t)&off_209E868);
  hkpWorldViewerBase::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: hkpMidphaseViewer::Destroy_ea18411b0  (binary VA: 0x18411b0)
// Original: hkpMidphaseViewer::~hkpMidphaseViewer
// ----------------------------------------------------------------------------
void hkpMidphaseViewer::Destroy_ea18411b0(hkpMidphaseViewer::Self *self)
{
  int v1;
  int v2;

  hkpMidphaseViewer::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 56;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpMidphaseViewer::postSimulationCallback  (binary VA: 0x1841240)
// Original: hkpMidphaseViewer::postSimulationCallback
// ----------------------------------------------------------------------------
int hkpMidphaseViewer::postSimulationCallback(hkpMidphaseViewer::Self *self, hkpWorld::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1841240)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMidphaseViewer::registerViewer  (binary VA: 0x18419b0)
// Original: hkpMidphaseViewer::registerViewer
// ----------------------------------------------------------------------------
int hkpMidphaseViewer::registerViewer()
{
  int result;

  result = hkProcessFactory::registerProcess(
             hkSingleton<hkProcessFactory::Self>::s_instance,
             "Midphase",
             hkpMidphaseViewer::create);
  hkpMidphaseViewer::m_tag = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpMidphaseViewer::Construct  (binary VA: 0x1841a00)
// Original: hkpMidphaseViewer::hkpMidphaseViewer
// ----------------------------------------------------------------------------
int hkpMidphaseViewer::Construct(uint32_t *a1, int a2)
{
  int result;
  int v3;
  hkpWorld::Self *v4;

  hkpWorldViewerBase::Construct(a1, a2);
  a1[11] = 0;
  a1[12] = 0;
  *a1 = ((uint32_t)(uintptr_t)&off_20A3668);
  a1[13] = 0x80000000;
  a1[2] = ((uint32_t)(uintptr_t)&off_20A36A0);
  a1[10] = ((uint32_t)(uintptr_t)&off_20A36E4);
  result = a1[9];
  a1[8] = ((uint32_t)(uintptr_t)&off_20A36CC);
  if ( result != 0 && *(int *)(result + 112) > 0 )
  {
    v3 = 0;
    do
    {
      v4 = *(hkpWorld::Self **)(*(uint32_t *)(result + 108) + 4 * v3++);
      hkpWorld::addWorldPostSimulationListener(v4, (hkpWorldPostSimulationListener::Self *)(a1 + 10));
      result = a1[9];
    }
    while ( v3 < (int32_t)*(uint32_t *)(result + 112) );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpMidphaseViewer::create  (binary VA: 0x1841aa0)
// Original: hkpMidphaseViewer::create
// ----------------------------------------------------------------------------
uint32_t * hkpMidphaseViewer::create(int a1)
{
  int address;
  uint32_t *v2;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v2 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                   *(uint32_t *)(*(uint32_t *)address + 44),
                   56);
  hkpMidphaseViewer::Construct(v2, a1);
  if ( v2 != nullptr )
    return v2 + 2;
  else
    return nullptr;
}


