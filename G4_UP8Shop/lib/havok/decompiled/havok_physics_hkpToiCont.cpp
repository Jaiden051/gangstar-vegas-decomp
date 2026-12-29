#include "Core/Utils/DecompTypes.h"
#include "havok/HavokVdbLegacyDecls.h"
#include "havok_physics_hkpToiCont.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_1838950(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1838950(void);

// ----------------------------------------------------------------------------
// Function: hkpToiContactPointViewer::getProcessTag  (binary VA: 0x18386f0)
// Original: hkpToiContactPointViewer::getProcessTag
// ----------------------------------------------------------------------------
int hkpToiContactPointViewer::getProcessTag()
{
  return hkpToiContactPointViewer::s_tag;
}

// ----------------------------------------------------------------------------
// Function: hkpToiContactPointViewer::init  (binary VA: 0x1838720)
// Original: hkpToiContactPointViewer::init
// ----------------------------------------------------------------------------
int hkpToiContactPointViewer::init(hkpToiContactPointViewer::Self *self)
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
// Function: hkpToiContactPointViewer::worldAddedCallback  (binary VA: 0x1838780)
// Original: hkpToiContactPointViewer::worldAddedCallback
// ----------------------------------------------------------------------------
int hkpToiContactPointViewer::worldAddedCallback(hkpToiContactPointViewer::Self *self, hkpWorld::Self *a2)
{
  return hkpWorld::addContactListener(a2, (int)(uintptr_t)(self) + 40);
}

// ----------------------------------------------------------------------------
// Function: hkpToiContactPointViewer::worldRemovedCallback  (binary VA: 0x18387c0)
// Original: hkpToiContactPointViewer::worldRemovedCallback
// ----------------------------------------------------------------------------
uint32_t * hkpToiContactPointViewer::worldRemovedCallback(hkpToiContactPointViewer::Self *self, hkpWorld::Self *a2)
{
  return hkpWorld::removeContactListener(a2, (int)(uintptr_t)(self) + 40);
}

// ----------------------------------------------------------------------------
// Function: hkpToiContactPointViewer::Destroy  (binary VA: 0x1838800)
// Original: hkpToiContactPointViewer::~hkpToiContactPointViewer
// ----------------------------------------------------------------------------
void hkpToiContactPointViewer::Destroy(hkpToiContactPointViewer::Self *self)
{
  int v1;
  int v2;
  hkpWorld::Self *v3;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A2F48);
  *((uint32_t *)self + 2) = ((uint32_t)(uintptr_t)&off_20A2F84);
  *((uint32_t *)self + 8) = ((uint32_t)(uintptr_t)&off_20A2FB0);
  *((uint32_t *)self + 10) = (uint32_t)(uintptr_t)(&off_20A2FC8);
  v1 = *((uint32_t *)self + 9);
  if ( v1 != 0 && *(int *)(v1 + 112) > 0 )
  {
    v2 = 0;
    do
    {
      v3 = *(hkpWorld::Self **)(*(uint32_t *)(v1 + 108) + 4 * v2++);
      hkpToiContactPointViewer::worldRemovedCallback(self, v3);
      v1 = *((uint32_t *)self + 9);
    }
    while ( v1 != 0 && v2 < (int32_t)*(uint32_t *)(v1 + 112) );
  }
  *((uint32_t *)self + 10) = (uint32_t)(uintptr_t)(&off_2054FC8);
  hkpWorldViewerBase::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: hkpToiContactPointViewer::Destroy_ea18388c0  (binary VA: 0x18388c0)
// Original: hkpToiContactPointViewer::~hkpToiContactPointViewer
// ----------------------------------------------------------------------------
void hkpToiContactPointViewer::Destroy_ea18388c0(hkpToiContactPointViewer::Self *self)
{
  int v1;
  int v2;

  hkpToiContactPointViewer::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 44;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpToiContactPointViewer::contactPointCallback  (binary VA: 0x1838950)
// Original: hkpToiContactPointViewer::contactPointCallback
// ----------------------------------------------------------------------------
uint32_t * hkpToiContactPointViewer::contactPointCallback(uint32_t *a1, int a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1838950)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpToiContactPointViewer::registerViewer  (binary VA: 0x1838ed0)
// Original: hkpToiContactPointViewer::registerViewer
// ----------------------------------------------------------------------------
int hkpToiContactPointViewer::registerViewer()
{
  int result;

  result = hkProcessFactory::registerProcess(
             hkSingleton<hkProcessFactory::Self>::s_instance,
             "Contact Points (TOI)",
             hkpToiContactPointViewer::create);
  hkpToiContactPointViewer::s_tag = result;
  return result;
}



// ============================================================================
// Address:   0x1838f20 (size: 77 bytes)
// Symbol:    _ZN24hkpToiContactPointViewerC2ERK7hkArrayIP16hkProcessContext24hkContainerHeapAllocatorE
// Demangled: hkpToiContactPointViewer::hkpToiContactPointViewer(hkArray<hkProcessContext *,hkContainerHeapAllocator> const&)
// ============================================================================
// Alternative name is '_ZN24hkpToiContactPointViewerC1ERK7hkArrayIP16hkProcessContext24hkContainerHeapAllocatorE'
int (**hkpToiContactPointViewer::hkpToiContactPointViewer(uint32_t *a1, int a2))(int)
{
  hkpWorldViewerBase::Construct(a1, a2);
  *a1 = ((uint32_t)(uintptr_t)&off_20A2F48);
  a1[2] = ((uint32_t)(uintptr_t)&off_20A2F84);
  a1[8] = ((uint32_t)(uintptr_t)&off_20A2FB0);
  a1[10] = (uint32_t)(uintptr_t)(&off_20A2FC8);
  return (int (**)(int))(uintptr_t)(&off_20A2FC8);
}
// ----------------------------------------------------------------------------
// Function: hkpToiContactPointViewer::create  (binary VA: 0x1838f70)
// Original: hkpToiContactPointViewer::create
// ----------------------------------------------------------------------------
uint32_t * hkpToiContactPointViewer::create(int a1)
{
  int address;
  uint32_t *v2;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v2 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                   *(uint32_t *)(*(uint32_t *)address + 44),
                   44);
  hkpToiContactPointViewer::hkpToiContactPointViewer(v2, a1);
  if ( v2 != nullptr )
    return v2 + 2;
  else
    return nullptr;
}


