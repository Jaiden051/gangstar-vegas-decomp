#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpPhantom.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16b61a0(void);
extern "C" void g4r_16b6350(void);
extern "C" void g4r_16b63f0(void);
extern "C" void g4r_16b6460(void);
extern "C" void g4r_16b6580(void);
extern "C" void g4r_172dd90(void);
extern "C" void g4r_172de60(void);
extern "C" void g4r_172df00(void);
extern "C" void g4r_172dff0(void);
extern "C" void g4r_172e1f0(void);
extern "C" void g4r_172e260(void);
extern "C" void g4r_172e2d0(void);
extern "C" void g4r_172e340(void);
extern "C" void g4r_172ea90(void);
extern "C" void g4r_172ef30(void);
extern "C" void g4r_172efa0(void);
extern "C" void g4r_172f050(void);
extern "C" void g4r_172f0c0(void);
extern "C" void g4r_1775ec0(void);
extern "C" void g4r_1775f50(void);
extern "C" void g4r_1776020(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_184a2b0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_184a4f0(void);
extern "C" void g4r_184b0c0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_184a4f0(void);
extern "C" void g4r_184b0c0(void);

// ----------------------------------------------------------------------------
// Function: hkpPhantomCallbackShape::staticClass  (binary VA: 0x169b060)
// Original: hkpPhantomCallbackShape::staticClass
// ----------------------------------------------------------------------------
void * hkpPhantomCallbackShape::staticClass()
{
  return &hkpPhantomCallbackShapeClass;
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomAgent::cleanup  (binary VA: 0x16b61a0)
// Original: hkpPhantomAgent::cleanup
// ----------------------------------------------------------------------------
int hkpPhantomAgent::cleanup(hkpPhantomAgent::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_16b61a0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomAgent::processCollision  (binary VA: 0x16b6220)
// Original: hkpPhantomAgent::processCollision
// ----------------------------------------------------------------------------
void hkpPhantomAgent::processCollision()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomAgent::getPenetrations  (binary VA: 0x16b6230)
// Original: hkpPhantomAgent::getPenetrations
// ----------------------------------------------------------------------------
int hkpPhantomAgent::getPenetrations(int a1, int a2, int a3, int a4, int a5)
{
  return G4_VCALL<int>(a5, 8, a2, a3);
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomAgent::staticGetPenetrations  (binary VA: 0x16b6260)
// Original: hkpPhantomAgent::staticGetPenetrations
// ----------------------------------------------------------------------------
int hkpPhantomAgent::staticGetPenetrations(int a1, int a2, int a3, int a4)
{
  return G4_VCALL<int>(a4, 8, a1, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomAgent::getClosestPoints  (binary VA: 0x16b6290)
// Original: hkpPhantomAgent::getClosestPoints
// ----------------------------------------------------------------------------
void hkpPhantomAgent::getClosestPoints()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomAgent::staticGetClosestPoints  (binary VA: 0x16b62a0)
// Original: hkpPhantomAgent::staticGetClosestPoints
// ----------------------------------------------------------------------------
void hkpPhantomAgent::staticGetClosestPoints()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomAgent::linearCast  (binary VA: 0x16b62b0)
// Original: hkpPhantomAgent::linearCast
// ----------------------------------------------------------------------------
void hkpPhantomAgent::linearCast()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomAgent::staticLinearCast  (binary VA: 0x16b62c0)
// Original: hkpPhantomAgent::staticLinearCast
// ----------------------------------------------------------------------------
void hkpPhantomAgent::staticLinearCast()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomAgent::Destroy  (binary VA: 0x16b62d0)
// Original: hkpPhantomAgent::~hkpPhantomAgent
// ----------------------------------------------------------------------------
void hkpPhantomAgent::Destroy(hkpPhantomAgent::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomAgent::Destroy_ea16b62f0  (binary VA: 0x16b62f0)
// Original: hkpPhantomAgent::~hkpPhantomAgent
// ----------------------------------------------------------------------------
void hkpPhantomAgent::Destroy_ea16b62f0(hkpPhantomAgent::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 36;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomAgent::registerAgent  (binary VA: 0x16b6350)
// Original: hkpPhantomAgent::registerAgent
// ----------------------------------------------------------------------------
int hkpPhantomAgent::registerAgent(hkpPhantomAgent::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_16b6350)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomAgent::Construct  (binary VA: 0x16b63f0)
// Original: hkpPhantomAgent::hkpPhantomAgent
// ----------------------------------------------------------------------------
void hkpPhantomAgent::Construct(hkpPhantomAgent::Self *self, const hkpCdBody::Self *a2, const hkpCdBody::Self *a3, hkpContactMgr::Self *a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16b63f0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomAgent::createPhantomAgent  (binary VA: 0x16b6460)
// Original: hkpPhantomAgent::createPhantomAgent
// ----------------------------------------------------------------------------
hkpPhantomAgent::Self * hkpPhantomAgent::createPhantomAgent(const hkpCdBody::Self *a1, const hkpCdBody::Self *a2, int a3, hkpContactMgr::Self *a4)
{
  return (hkpPhantomAgent::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16b6460)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomAgent::createNoPhantomAgent  (binary VA: 0x16b6580)
// Original: hkpPhantomAgent::createNoPhantomAgent
// ----------------------------------------------------------------------------
int hkpPhantomAgent::createNoPhantomAgent(uint32_t *a1, uint32_t *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16b6580)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomOverlapListener::Destroy  (binary VA: 0x172baa0)
// Original: hkpPhantomOverlapListener::~hkpPhantomOverlapListener
// ----------------------------------------------------------------------------
void hkpPhantomOverlapListener::Destroy(hkpPhantomOverlapListener::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209E838);
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomOverlapListener::Destroy_ea172bc20  (binary VA: 0x172bc20)
// Original: hkpPhantomOverlapListener::~hkpPhantomOverlapListener
// ----------------------------------------------------------------------------
void hkpPhantomOverlapListener::Destroy_ea172bc20(hkpPhantomOverlapListener::Self *self)
{
  int address;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209E838);
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  (*(void (**)(uint32_t, hkpPhantomOverlapListener::Self *, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 12))(
    *(uint32_t *)(*(uint32_t *)address + 44),
    self,
    4);
}

// ----------------------------------------------------------------------------
// Function: hkpPhantom::updateShapeCollectionFilter  (binary VA: 0x172dd80)
// Original: hkpPhantom::updateShapeCollectionFilter
// ----------------------------------------------------------------------------
void hkpPhantom::updateShapeCollectionFilter()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpPhantom::deallocateInternalArrays  (binary VA: 0x172dd90)
// Original: hkpPhantom::deallocateInternalArrays
// ----------------------------------------------------------------------------
int hkpPhantom::deallocateInternalArrays(hkpPhantom::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_172dd90)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPhantom::removeNullOverlapListeners  (binary VA: 0x172de60)
// Original: hkpPhantom::removeNullOverlapListeners
// ----------------------------------------------------------------------------
int hkpPhantom::removeNullOverlapListeners(hkpPhantom::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_172de60)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPhantom::removeNullPhantomListeners  (binary VA: 0x172df00)
// Original: hkpPhantom::removeNullPhantomListeners
// ----------------------------------------------------------------------------
int hkpPhantom::removeNullPhantomListeners(hkpPhantom::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_172df00)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPhantom::firePhantomDeleted  (binary VA: 0x172dfa0)
// Original: hkpPhantom::firePhantomDeleted
// ----------------------------------------------------------------------------
int hkpPhantom::firePhantomDeleted(hkpPhantom::Self *self)
{
  int result;
  int v2;
  int v3;

  result = *((uint32_t *)self + 38);
  v2 = result - 1;
  v3 = 4 * (result - 1);
  if ( result - 1 >= 0 )
  {
    do
    {
      result = *(uint32_t *)(*((uint32_t *)self + 37) + v3);
      if ( result != 0 )
        result = G4_VCALL<int>(result, 20, self);
      --v2;
      v3 -= 4;
    }
    while ( v2 != -1 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhantom::Destroy  (binary VA: 0x172dff0)
// Original: hkpPhantom::~hkpPhantom
// ----------------------------------------------------------------------------
void hkpPhantom::Destroy(hkpPhantom::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_172dff0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPhantom::Destroy_ea172e190  (binary VA: 0x172e190)
// Original: hkpPhantom::~hkpPhantom
// ----------------------------------------------------------------------------
void hkpPhantom::Destroy_ea172e190(hkpPhantom::Self *self)
{
  int v1;
  int v2;

  hkpPhantom::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 160;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhantom::firePhantomRemoved  (binary VA: 0x172e1f0)
// Original: hkpPhantom::firePhantomRemoved
// ----------------------------------------------------------------------------
int hkpPhantom::firePhantomRemoved(hkpPhantom::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_172e1f0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPhantom::firePhantomAdded  (binary VA: 0x172e260)
// Original: hkpPhantom::firePhantomAdded
// ----------------------------------------------------------------------------
int hkpPhantom::firePhantomAdded(hkpPhantom::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_172e260)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPhantom::firePhantomShapeSet  (binary VA: 0x172e2d0)
// Original: hkpPhantom::firePhantomShapeSet
// ----------------------------------------------------------------------------
int hkpPhantom::firePhantomShapeSet(hkpPhantom::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_172e2d0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPhantom::setBoundingVolumeData  (binary VA: 0x172e340)
// Original: hkpPhantom::setBoundingVolumeData
// ----------------------------------------------------------------------------
unsigned int hkpPhantom::setBoundingVolumeData(hkpPhantom::Self *self, const hkAabb::Self *a2)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_172e340)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhantom::updateBroadPhase  (binary VA: 0x172ea90)
// Original: hkpPhantom::updateBroadPhase
// ----------------------------------------------------------------------------
int hkpPhantom::updateBroadPhase(hkpPhantom::Self *self, const hkAabb::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_172ea90)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhantom::addPhantomListener  (binary VA: 0x172ef30)
// Original: hkpPhantom::addPhantomListener
// ----------------------------------------------------------------------------
int hkpPhantom::addPhantomListener(hkpPhantom::Self *self, hkpPhantomListener::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_172ef30)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhantom::removePhantomListener  (binary VA: 0x172efa0)
// Original: hkpPhantom::removePhantomListener
// ----------------------------------------------------------------------------
int hkpPhantom::removePhantomListener(hkpPhantom::Self *self, hkpPhantomListener::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_172efa0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhantom::addPhantomOverlapListener  (binary VA: 0x172f050)
// Original: hkpPhantom::addPhantomOverlapListener
// ----------------------------------------------------------------------------
int hkpPhantom::addPhantomOverlapListener(hkpPhantom::Self *self, hkpPhantomOverlapListener::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_172f050)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhantom::removePhantomOverlapListener  (binary VA: 0x172f0c0)
// Original: hkpPhantom::removePhantomOverlapListener
// ----------------------------------------------------------------------------
int hkpPhantom::removePhantomOverlapListener(hkpPhantom::Self *self, hkpPhantomOverlapListener::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_172f0c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhantom::staticClass  (binary VA: 0x1730a70)
// Original: hkpPhantom::staticClass
// ----------------------------------------------------------------------------
void * hkpPhantom::staticClass()
{
  return &hkpPhantomClass;
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomBroadPhaseListener::addCollisionPair  (binary VA: 0x1775ec0)
// Original: hkpPhantomBroadPhaseListener::addCollisionPair
// ----------------------------------------------------------------------------
int hkpPhantomBroadPhaseListener::addCollisionPair(int a1, uint32_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1775ec0)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomBroadPhaseListener::removeCollisionPair  (binary VA: 0x1775f50)
// Original: hkpPhantomBroadPhaseListener::removeCollisionPair
// ----------------------------------------------------------------------------
int hkpPhantomBroadPhaseListener::removeCollisionPair(int a1, uint32_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1775f50)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomBroadPhaseListener::Destroy  (binary VA: 0x1775fe0)
// Original: hkpPhantomBroadPhaseListener::~hkpPhantomBroadPhaseListener
// ----------------------------------------------------------------------------
void hkpPhantomBroadPhaseListener::Destroy(hkpPhantomBroadPhaseListener::Self *self)
{
  *((uint32_t *)self + 2) = ((uint32_t)(uintptr_t)&off_209F128);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomBroadPhaseListener::Destroy_ea1776020  (binary VA: 0x1776020)
// Original: hkpPhantomBroadPhaseListener::~hkpPhantomBroadPhaseListener
// ----------------------------------------------------------------------------
void hkpPhantomBroadPhaseListener::Destroy_ea1776020(hkpPhantomBroadPhaseListener::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1776020)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomListener::Destroy  (binary VA: 0x182c890)
// Original: hkpPhantomListener::~hkpPhantomListener
// ----------------------------------------------------------------------------
void hkpPhantomListener::Destroy(hkpPhantomListener::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A1C28);
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomListener::phantomAddedCallback  (binary VA: 0x182c8b0)
// Original: hkpPhantomListener::phantomAddedCallback
// ----------------------------------------------------------------------------
void hkpPhantomListener::phantomAddedCallback()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomListener::phantomRemovedCallback  (binary VA: 0x182c8c0)
// Original: hkpPhantomListener::phantomRemovedCallback
// ----------------------------------------------------------------------------
void hkpPhantomListener::phantomRemovedCallback()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomListener::phantomShapeSetCallback  (binary VA: 0x182c8d0)
// Original: hkpPhantomListener::phantomShapeSetCallback
// ----------------------------------------------------------------------------
int hkpPhantomListener::phantomShapeSetCallback(hkpPhantomListener::Self *self, hkpPhantom::Self *a2)
{
  int result;

  if ( *((uint32_t *)a2 + 2) != 0 )
  {
    G4_VCALL<void>(self, 12, a2);
    return G4_VCALL<int>(self, 8, a2);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomListener::phantomDeletedCallback  (binary VA: 0x182c910)
// Original: hkpPhantomListener::phantomDeletedCallback
// ----------------------------------------------------------------------------
void hkpPhantomListener::phantomDeletedCallback()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomListener::Destroy_ea182c980  (binary VA: 0x182c980)
// Original: hkpPhantomListener::~hkpPhantomListener
// ----------------------------------------------------------------------------
void hkpPhantomListener::Destroy_ea182c980(hkpPhantomListener::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A1C28);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomDisplayViewer::getProcessTag  (binary VA: 0x184a280)
// Original: hkpPhantomDisplayViewer::getProcessTag
// ----------------------------------------------------------------------------
int hkpPhantomDisplayViewer::getProcessTag()
{
  return hkpPhantomDisplayViewer::m_tag;
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomDisplayViewer::phantomRemovedCallback  (binary VA: 0x184a2b0)
// Original: hkpPhantomDisplayViewer::phantomRemovedCallback
// ----------------------------------------------------------------------------
int hkpPhantomDisplayViewer::phantomRemovedCallback(hkpPhantomDisplayViewer::Self *self, hkpPhantom::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_184a2b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomDisplayViewer::postSimulationCallback  (binary VA: 0x184a4f0)
// Original: hkpPhantomDisplayViewer::postSimulationCallback
// ----------------------------------------------------------------------------
int hkpPhantomDisplayViewer::postSimulationCallback(hkpPhantomDisplayViewer::Self *self, hkpWorld::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_184a4f0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomDisplayViewer::registerViewer  (binary VA: 0x184ab10)
// Original: hkpPhantomDisplayViewer::registerViewer
// ----------------------------------------------------------------------------
int hkpPhantomDisplayViewer::registerViewer()
{
  int result;

  result = hkProcessFactory::registerProcess(
             hkSingleton<hkProcessFactory::Self>::s_instance,
             "Phantoms",
             hkpPhantomDisplayViewer::create);
  hkpPhantomDisplayViewer::m_tag = result;
  return result;
}



// ============================================================================
// Address:   0x184ab60 (size: 107 bytes)
// Symbol:    _ZN23hkpPhantomDisplayViewerC2ERK7hkArrayIP16hkProcessContext24hkContainerHeapAllocatorE
// Demangled: hkpPhantomDisplayViewer::hkpPhantomDisplayViewer(hkArray<hkProcessContext *,hkContainerHeapAllocator> const&)
// ============================================================================
// Alternative name is '_ZN23hkpPhantomDisplayViewerC1ERK7hkArrayIP16hkProcessContext24hkContainerHeapAllocatorE'
void (**hkpPhantomDisplayViewer::hkpPhantomDisplayViewer(
        uint32_t *a1,
        uint32_t *a2))(hkpPhantomDisplayViewer::Self * self)
{
  hkpWorldViewerBase::Construct((int)(uintptr_t)(a1), a2);
  a1[12] = 0;
  a1[13] = 0;
  *a1 = ((uint32_t)(uintptr_t)&off_20A3D68);
  a1[14] = 0x80000000;
  a1[2] = ((uint32_t)(uintptr_t)&off_20A3DAC);
  a1[8] = ((uint32_t)(uintptr_t)&off_20A3DD8);
  a1[10] = ((uint32_t)(uintptr_t)&off_20A3DF0);
  a1[11] = ((uint32_t)(uintptr_t)&off_20A3E10);
  return (void (**)(hkpPhantomDisplayViewer::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20A3E10));
}
// ----------------------------------------------------------------------------
// Function: hkpPhantomDisplayViewer::create  (binary VA: 0x184abd0)
// Original: hkpPhantomDisplayViewer::create
// ----------------------------------------------------------------------------
uint32_t * hkpPhantomDisplayViewer::create(uint32_t *a1)
{
  int address;
  uint32_t *v2;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v2 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                   *(uint32_t *)(*(uint32_t *)address + 44),
                   60);
  hkpPhantomDisplayViewer::hkpPhantomDisplayViewer(v2, a1);
  if ( v2 != nullptr )
    return v2 + 2;
  else
    return nullptr;
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomDisplayViewer::removeWorld  (binary VA: 0x184ac30)
// Original: hkpPhantomDisplayViewer::removeWorld
// ----------------------------------------------------------------------------
int hkpPhantomDisplayViewer::removeWorld(hkpPhantomDisplayViewer::Self *self, hkpWorld::Self *a2)
{
  int v2;
  int result;
  hkpWorldPostSimulationListener::Self *v4;

  v2 = 0;
  hkpWorld::removePhantomListener(a2, (hkpPhantomDisplayViewer::Self *)((char *)self + 40));
  hkpWorld::removeWorldPostSimulationListener(a2, (hkpPhantomDisplayViewer::Self *)((char *)self + 44));
  result = *((uint32_t *)a2 + 70);
  if ( result > 0 )
  {
    do
    {
      v4 = *(hkpWorldPostSimulationListener::Self **)(*((uint32_t *)a2 + 69) + 4 * v2++);
      result = G4_VCALL<int>(self, 52, v4);
    }
    while ( (int32_t)(*((uint32_t *)a2 + 70)) > v2 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomDisplayViewer::worldRemovedCallback  (binary VA: 0x184acb0)
// Original: hkpPhantomDisplayViewer::worldRemovedCallback
// ----------------------------------------------------------------------------
int hkpPhantomDisplayViewer::worldRemovedCallback(hkpPhantomDisplayViewer::Self *self, hkpWorld::Self *a2)
{
  return hkpPhantomDisplayViewer::removeWorld(self, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomDisplayViewer::Destroy  (binary VA: 0x184acf0)
// Original: hkpPhantomDisplayViewer::~hkpPhantomDisplayViewer
// ----------------------------------------------------------------------------
void hkpPhantomDisplayViewer::Destroy(hkpPhantomDisplayViewer::Self *self)
{
  int v1;
  int v2;
  int v3;
  hkpWorld::Self *v4;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A3D68);
  *((uint32_t *)self + 2) = ((uint32_t)(uintptr_t)&off_20A3DAC);
  *((uint32_t *)self + 8) = ((uint32_t)(uintptr_t)&off_20A3DD8);
  *((uint32_t *)self + 10) = ((uint32_t)(uintptr_t)&off_20A3DF0);
  *((uint32_t *)self + 11) = ((uint32_t)(uintptr_t)&off_20A3E10);
  v1 = *((uint32_t *)self + 9);
  if ( v1 != 0 && *(int *)(v1 + 112) > 0 )
  {
    v2 = 0;
    do
    {
      v4 = *(hkpWorld::Self **)(*(uint32_t *)(v1 + 108) + 4 * v2++);
      hkpPhantomDisplayViewer::removeWorld(self, v4);
      v1 = *((uint32_t *)self + 9);
    }
    while ( v2 < (int32_t)*(uint32_t *)(v1 + 112) );
  }
  v3 = *((uint32_t *)self + 14);
  *((uint32_t *)self + 13) = 0;
  if ( v3 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 12),
      4 * v3);
  *((uint32_t *)self + 12) = 0;
  *((uint32_t *)self + 14) = 0x80000000;
  *((uint32_t *)self + 11) = ((uint32_t)(uintptr_t)&off_209E868);
  *((uint32_t *)self + 10) = ((uint32_t)(uintptr_t)&off_20A1C28);
  hkpWorldViewerBase::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomDisplayViewer::Destroy_ea184ae00  (binary VA: 0x184ae00)
// Original: hkpPhantomDisplayViewer::~hkpPhantomDisplayViewer
// ----------------------------------------------------------------------------
void hkpPhantomDisplayViewer::Destroy_ea184ae00(hkpPhantomDisplayViewer::Self *self)
{
  int v1;
  int v2;

  hkpPhantomDisplayViewer::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 60;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomDisplayViewer::addWorld  (binary VA: 0x184aea0)
// Original: hkpPhantomDisplayViewer::addWorld
// ----------------------------------------------------------------------------
int hkpPhantomDisplayViewer::addWorld(hkpPhantomDisplayViewer::Self *self, hkpWorld::Self *a2)
{
  int v2;
  int result;
  hkpWorldPostSimulationListener::Self *v4;

  v2 = 0;
  hkpWorld::addPhantomListener(a2, (hkpPhantomDisplayViewer::Self *)((char *)self + 40));
  result = hkpWorld::addWorldPostSimulationListener(a2, (hkpPhantomDisplayViewer::Self *)((char *)self + 44));
  if ( *((int *)a2 + 70) > 0 )
  {
    do
    {
      v4 = *(hkpWorldPostSimulationListener::Self **)(*((uint32_t *)a2 + 69) + 4 * v2++);
      result = G4_VCALL<int>(self, 48, v4);
    }
    while ( (int32_t)(*((uint32_t *)a2 + 70)) > v2 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomDisplayViewer::init  (binary VA: 0x184af20)
// Original: hkpPhantomDisplayViewer::init
// ----------------------------------------------------------------------------
int hkpPhantomDisplayViewer::init(hkpPhantomDisplayViewer::Self *self)
{
  int result;
  int v2;
  hkpWorld::Self *v3;

  result = *((uint32_t *)self + 9);
  if ( result != 0 && *(int *)(result + 112) > 0 )
  {
    v2 = 0;
    do
    {
      v3 = *(hkpWorld::Self **)(*(uint32_t *)(result + 108) + 4 * v2++);
      hkpPhantomDisplayViewer::addWorld(self, v3);
      result = *((uint32_t *)self + 9);
    }
    while ( v2 < (int32_t)*(uint32_t *)(result + 112) );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomDisplayViewer::worldAddedCallback  (binary VA: 0x184af90)
// Original: hkpPhantomDisplayViewer::worldAddedCallback
// ----------------------------------------------------------------------------
int hkpPhantomDisplayViewer::worldAddedCallback(hkpPhantomDisplayViewer::Self *self, hkpWorld::Self *a2)
{
  return hkpPhantomDisplayViewer::addWorld(self, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhantomDisplayViewer::phantomAddedCallback  (binary VA: 0x184b0c0)
// Original: hkpPhantomDisplayViewer::phantomAddedCallback
// ----------------------------------------------------------------------------
char hkpPhantomDisplayViewer::phantomAddedCallback(hkpPhantomDisplayViewer::Self *self, hkpPhantomDisplayViewer::Self **a2)
{
  return (char)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_184b0c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}


