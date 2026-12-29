#include "Core/Utils/DecompTypes.h"
#include "havok/HavokVdbLegacyDecls.h"
#include "havok_physics_hkpInconsi.h"



// recovered bodies (sources/Recovered)
extern "C" void g4r_1839760(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_183a1d0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_183a1d0(void);

// ----------------------------------------------------------------------------
// Function: hkpInconsistentWindingViewer::getProcessTag  (binary VA: 0x18392d0)
// Original: hkpInconsistentWindingViewer::getProcessTag
// ----------------------------------------------------------------------------
int hkpInconsistentWindingViewer::getProcessTag()
{
  return hkpInconsistentWindingViewer::m_tag;
}

// ----------------------------------------------------------------------------
// Function: hkpInconsistentWindingViewer::init  (binary VA: 0x1839300)
// Original: hkpInconsistentWindingViewer::init
// ----------------------------------------------------------------------------
int hkpInconsistentWindingViewer::init(hkpInconsistentWindingViewer::Self *self)
{
  int result;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  hkpWorldPostSimulationListener::Self *v8;
  hkpWorldPostSimulationListener::Self *v9;
  int i;
  hkpWorld::Self *v11;
  int v12;

  result = *((uint32_t *)self + 9);
  if ( result != 0 && *(int *)(result + 112) > 0 )
  {
    v12 = 0;
    v2 = 0;
    do
    {
      v11 = *(hkpWorld::Self **)(*(uint32_t *)(result + 108) + 4 * v2);
      hkpWorld::addWorldPostSimulationListener(v11, (hkpInconsistentWindingViewer::Self *)((char *)self + 40));
      hkpWorld::addEntityListener(v11, (int)(uintptr_t)(self) + 44);
      v3 = *((uint32_t *)v11 + 14);
      for ( i = 0; i < v3; ++i )
      {
        v4 = *(uint32_t *)(*((uint32_t *)v11 + 13) + 4 * i);
        if ( *(int *)(v4 + 80) > 0 )
        {
          v5 = 0;
          do
          {
            v8 = *(hkpWorldPostSimulationListener::Self **)(*(uint32_t *)(v4 + 76) + 4 * v5++);
            G4_VCALL<void>(self, 52, v8);
          }
          while ( (int32_t)*(uint32_t *)(v4 + 80) > v5 );
          v3 = *((uint32_t *)v11 + 14);
        }
      }
      v6 = *((uint32_t *)v11 + 8);
      if ( v6 != 0 && *(int *)(v6 + 80) > 0 )
      {
        v7 = 0;
        do
        {
          v9 = *(hkpWorldPostSimulationListener::Self **)(*(uint32_t *)(v6 + 76) + 4 * v7++);
          G4_VCALL<void>(self, 52, v9);
        }
        while ( (int32_t)*(uint32_t *)(v6 + 80) > v7 );
      }
      result = *((uint32_t *)self + 9);
      v2 = ++v12;
    }
    while ( v12 < (int32_t)*(uint32_t *)(result + 112) );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpInconsistentWindingViewer::worldAddedCallback  (binary VA: 0x1839450)
// Original: hkpInconsistentWindingViewer::worldAddedCallback
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpInconsistentWindingViewer::worldAddedCallback(hkpInconsistentWindingViewer::Self *self, hkpWorld::Self *a2)
{
  hkpWorld::Self *result;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  hkpWorldPostSimulationListener::Self *v8;
  hkpWorldPostSimulationListener::Self *v9;
  int v10;

  hkpWorld::addWorldPostSimulationListener(a2, (hkpInconsistentWindingViewer::Self *)((char *)self + 40));
  hkpWorld::addEntityListener(a2, (int)(uintptr_t)(self) + 44);
  result = a2;
  v10 = 0;
  v3 = *((uint32_t *)a2 + 14);
  if ( v3 > 0 )
  {
    do
    {
      v4 = *(uint32_t *)(*((uint32_t *)a2 + 13) + 4 * v10);
      if ( *(int *)(v4 + 80) > 0 )
      {
        v5 = 0;
        do
        {
          v8 = *(hkpWorldPostSimulationListener::Self **)(*(uint32_t *)(v4 + 76) + 4 * v5++);
          G4_VCALL<void>(self, 52, v8);
        }
        while ( (int32_t)*(uint32_t *)(v4 + 80) > v5 );
        v3 = *((uint32_t *)a2 + 14);
      }
      ++v10;
    }
    while ( v10 < v3 );
    result = a2;
  }
  v6 = *((uint32_t *)result + 8);
  if ( v6 != 0 )
  {
    result = *(hkpWorld::Self **)(v6 + 80);
    if ( (int)(uintptr_t)(result) > 0 )
    {
      v7 = 0;
      do
      {
        v9 = *(hkpWorldPostSimulationListener::Self **)(*(uint32_t *)(v6 + 76) + 4 * v7++);
        result = (hkpWorld::Self *)G4_VCALL<int>(self, 52, v9);
      }
      while ( (int32_t)*(uint32_t *)(v6 + 80) > v7 );
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpInconsistentWindingViewer::worldRemovedCallback  (binary VA: 0x1839560)
// Original: hkpInconsistentWindingViewer::worldRemovedCallback
// ----------------------------------------------------------------------------
uint32_t * hkpInconsistentWindingViewer::worldRemovedCallback(hkpInconsistentWindingViewer::Self *self, hkpWorld::Self *a2)
{
  hkpWorld::removeWorldPostSimulationListener(a2, (hkpInconsistentWindingViewer::Self *)((char *)self + 40));
  return hkpWorld::removeEntityListener(a2, (int)(uintptr_t)(self) + 44);
}

// ----------------------------------------------------------------------------
// Function: hkpInconsistentWindingViewer::Destroy  (binary VA: 0x18395c0)
// Original: hkpInconsistentWindingViewer::~hkpInconsistentWindingViewer
// ----------------------------------------------------------------------------
void hkpInconsistentWindingViewer::Destroy(hkpInconsistentWindingViewer::Self *self)
{
  int v1;
  int v2;
  hkpWorld::Self *v3;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A3088);
  *((uint32_t *)self + 2) = ((uint32_t)(uintptr_t)&off_20A30C8);
  *((uint32_t *)self + 8) = ((uint32_t)(uintptr_t)&off_20A30F4);
  *((uint32_t *)self + 10) = ((uint32_t)(uintptr_t)&off_20A310C);
  *((uint32_t *)self + 11) = ((uint32_t)(uintptr_t)&off_20A3124);
  v1 = *((uint32_t *)self + 9);
  if ( v1 != 0 && *(int *)(v1 + 112) > 0 )
  {
    v2 = 0;
    do
    {
      v3 = *(hkpWorld::Self **)(*(uint32_t *)(v1 + 108) + 4 * v2);
      hkpWorld::removeWorldPostSimulationListener(v3, (hkpInconsistentWindingViewer::Self *)((char *)self + 40));
      ++v2;
      hkpWorld::removeEntityListener(v3, (int)(uintptr_t)(self) + 44);
      v1 = *((uint32_t *)self + 9);
    }
    while ( v2 < (int32_t)*(uint32_t *)(v1 + 112) );
  }
  *((uint32_t *)self + 11) = (uint32_t)(uintptr_t)(&off_2054DE8);
  *((uint32_t *)self + 10) = ((uint32_t)(uintptr_t)&off_209E868);
  hkpWorldViewerBase::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: hkpInconsistentWindingViewer::Destroy_ea18396c0  (binary VA: 0x18396c0)
// Original: hkpInconsistentWindingViewer::~hkpInconsistentWindingViewer
// ----------------------------------------------------------------------------
void hkpInconsistentWindingViewer::Destroy_ea18396c0(hkpInconsistentWindingViewer::Self *self)
{
  int v1;
  int v2;

  hkpInconsistentWindingViewer::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 48;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpInconsistentWindingViewer::entityAddedCallback  (binary VA: 0x1839760)
// Original: hkpInconsistentWindingViewer::entityAddedCallback
// ----------------------------------------------------------------------------
int hkpInconsistentWindingViewer::entityAddedCallback(hkpInconsistentWindingViewer::Self *self, hkpEntity::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1839760)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpInconsistentWindingViewer::postSimulationCallback  (binary VA: 0x183a1d0)
// Original: hkpInconsistentWindingViewer::postSimulationCallback
// ----------------------------------------------------------------------------
int hkpInconsistentWindingViewer::postSimulationCallback(hkpInconsistentWindingViewer::Self *self, hkpWorld::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_183a1d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpInconsistentWindingViewer::registerViewer  (binary VA: 0x183aa50)
// Original: hkpInconsistentWindingViewer::registerViewer
// ----------------------------------------------------------------------------
int hkpInconsistentWindingViewer::registerViewer()
{
  int result;

  result = hkProcessFactory::registerProcess(
             hkSingleton<hkProcessFactory::Self>::s_instance,
             "InconsistentWindingViewer",
             hkpInconsistentWindingViewer::create);
  hkpInconsistentWindingViewer::m_tag = result;
  return result;
}



// ============================================================================
// Address:   0x183aaa0 (size: 86 bytes)
// Symbol:    _ZN28hkpInconsistentWindingViewerC2ERK7hkArrayIP16hkProcessContext24hkContainerHeapAllocatorE
// Demangled: hkpInconsistentWindingViewer::hkpInconsistentWindingViewer(hkArray<hkProcessContext *,hkContainerHeapAllocator> const&)
// ============================================================================
// Alternative name is '_ZN28hkpInconsistentWindingViewerC1ERK7hkArrayIP16hkProcessContext24hkContainerHeapAllocatorE'
void (**hkpInconsistentWindingViewer::hkpInconsistentWindingViewer(
        uint32_t *a1,
        int a2))(hkpInconsistentWindingViewer::Self * self)
{
  hkpWorldViewerBase::Construct(a1, a2);
  *a1 = ((uint32_t)(uintptr_t)&off_20A3088);
  a1[2] = ((uint32_t)(uintptr_t)&off_20A30C8);
  a1[8] = ((uint32_t)(uintptr_t)&off_20A30F4);
  a1[10] = ((uint32_t)(uintptr_t)&off_20A310C);
  a1[11] = ((uint32_t)(uintptr_t)&off_20A3124);
  return (void (**)(hkpInconsistentWindingViewer::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20A3124));
}
// ----------------------------------------------------------------------------
// Function: hkpInconsistentWindingViewer::create  (binary VA: 0x183ab00)
// Original: hkpInconsistentWindingViewer::create
// ----------------------------------------------------------------------------
uint32_t * hkpInconsistentWindingViewer::create(int a1)
{
  int address;
  uint32_t *v2;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v2 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                   *(uint32_t *)(*(uint32_t *)address + 44),
                   48);
  hkpInconsistentWindingViewer::hkpInconsistentWindingViewer(v2, a1);
  if ( v2 != nullptr )
    return v2 + 2;
  else
    return nullptr;
}


