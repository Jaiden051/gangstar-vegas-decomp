#include "Core/Utils/DecompTypes.h"
#include "havok/HavokVdbLegacyDecls.h"
#include "havok_physics_hkpWorldSn.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_1830ae0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1830ae0(void);

// ----------------------------------------------------------------------------
// Function: hkpWorldSnapshotViewer::getProcessTag  (binary VA: 0x1830930)
// Original: hkpWorldSnapshotViewer::getProcessTag
// ----------------------------------------------------------------------------
int hkpWorldSnapshotViewer::getProcessTag(hkpWorldSnapshotViewer::Self *self)
{
  return hkpWorldSnapshotViewer::s_tags[*((uint32_t *)self + 10)];
}

// ----------------------------------------------------------------------------
// Function: hkpWorldSnapshotViewer::init  (binary VA: 0x1830960)
// Original: hkpWorldSnapshotViewer::init
// ----------------------------------------------------------------------------
int hkpWorldSnapshotViewer::init(hkpWorldSnapshotViewer::Self *self)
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
    while ( v2 < (int32_t)*(uint32_t *)(result + 112) );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldSnapshotViewer::Destroy  (binary VA: 0x18309c0)
// Original: hkpWorldSnapshotViewer::~hkpWorldSnapshotViewer
// ----------------------------------------------------------------------------
void hkpWorldSnapshotViewer::Destroy(hkpWorldSnapshotViewer::Self *self)
{
  void (**v1)(hkpWorldSnapshotViewer::Self *);
  int v2;
  int v3;
  int v4;

  v1 = (void (**)(hkpWorldSnapshotViewer::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20A1FE8));
  *((uint32_t *)self + 8) = ((uint32_t)(uintptr_t)&off_20A204C);
  v2 = *((uint32_t *)self + 9);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A1FE8);
  *((uint32_t *)self + 2) = ((uint32_t)(uintptr_t)&off_20A2020);
  if ( v2 != 0 && *(int *)(v2 + 112) > 0 )
  {
    v3 = 0;
    while ( 1 )
    {
      v4 = *(uint32_t *)(*(uint32_t *)(v2 + 108) + 4 * v3++);
      ((void (*)(hkpWorldSnapshotViewer::Self *, int))v1[8])(self, v4);
      v2 = *((uint32_t *)self + 9);
      if ( v3 >= (int32_t)*(uint32_t *)(v2 + 112) )
        break;
      v1 = *(void (***)(hkpWorldSnapshotViewer::Self *))self;
    }
  }
  hkpWorldViewerBase::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldSnapshotViewer::Destroy_ea1830a60  (binary VA: 0x1830a60)
// Original: hkpWorldSnapshotViewer::~hkpWorldSnapshotViewer
// ----------------------------------------------------------------------------
void hkpWorldSnapshotViewer::Destroy_ea1830a60(hkpWorldSnapshotViewer::Self *self)
{
  int v1;
  int v2;

  hkpWorldSnapshotViewer::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 44;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldSnapshotViewer::step  (binary VA: 0x1830ae0)
// Original: hkpWorldSnapshotViewer::step
// ----------------------------------------------------------------------------
int hkpWorldSnapshotViewer::step(hkpWorldSnapshotViewer::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1830ae0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldSnapshotViewer::registerViewer  (binary VA: 0x1830dd0)
// Original: hkpWorldSnapshotViewer::registerViewer
// ----------------------------------------------------------------------------
int hkpWorldSnapshotViewer::registerViewer()
{
  int result;

  hkpWorldSnapshotViewer::s_tags[1] = hkProcessFactory::registerProcess(
                                        hkSingleton<hkProcessFactory::Self>::s_instance,
                                        "* Grab World Snapshot (Binary Tagfile)",
                                        hkpWorldSnapshotViewer::createBinaryTagfile);
  result = hkProcessFactory::registerProcess(
             hkSingleton<hkProcessFactory::Self>::s_instance,
             "* Grab World Snapshot (Xml Tagfile)",
             hkpWorldSnapshotViewer::createXmlTagfile);
  hkpWorldSnapshotViewer::s_tags[0] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldSnapshotViewer::Construct  (binary VA: 0x1830e40)
// Original: hkpWorldSnapshotViewer::hkpWorldSnapshotViewer
// ----------------------------------------------------------------------------
int hkpWorldSnapshotViewer::Construct(uint32_t *a1, int a2, int a3)
{
  hkpWorldViewerBase::Construct(a1, a2);
  *a1 = ((uint32_t)(uintptr_t)&off_20A1FE8);
  a1[8] = ((uint32_t)(uintptr_t)&off_20A204C);
  a1[2] = ((uint32_t)(uintptr_t)&off_20A2020);
  a1[10] = a3;
  return a3;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldSnapshotViewer::createBinaryTagfile  (binary VA: 0x1830e90)
// Original: hkpWorldSnapshotViewer::createBinaryTagfile
// ----------------------------------------------------------------------------
uint32_t * hkpWorldSnapshotViewer::createBinaryTagfile(int a1)
{
  int address;
  uint32_t *v2;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v2 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                   *(uint32_t *)(*(uint32_t *)address + 44),
                   44);
  hkpWorldSnapshotViewer::Construct(v2, a1, 1);
  if ( v2 != nullptr )
    return v2 + 2;
  else
    return nullptr;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldSnapshotViewer::createXmlTagfile  (binary VA: 0x1830f00)
// Original: hkpWorldSnapshotViewer::createXmlTagfile
// ----------------------------------------------------------------------------
uint32_t * hkpWorldSnapshotViewer::createXmlTagfile(int a1)
{
  int address;
  uint32_t *v2;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v2 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                   *(uint32_t *)(*(uint32_t *)address + 44),
                   44);
  hkpWorldSnapshotViewer::Construct(v2, a1, 0);
  if ( v2 != nullptr )
    return v2 + 2;
  else
    return nullptr;
}


