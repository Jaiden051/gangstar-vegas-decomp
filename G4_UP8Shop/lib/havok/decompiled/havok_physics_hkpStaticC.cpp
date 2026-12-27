#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpStaticC.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16eea00(void);
extern "C" void g4r_16eeb00(void);
extern "C" void g4r_16eeca0(void);
extern "C" void g4r_172d060(void);
extern "C" void g4r_172d0e0(void);
extern "C" void g4r_172d1d0(void);
extern "C" void g4r_172d2b0(void);
extern "C" void g4r_172d410(void);
extern "C" void g4r_180cf60(void);
extern "C" void g4r_180cff0(void);
extern "C" void g4r_180d0e0(void);
extern "C" void g4r_180d2f0(void);
extern "C" void g4r_180d3f0(void);
extern "C" void g4r_180d640(void);
extern "C" void g4r_180d720(void);
extern "C" void g4r_180d940(void);
extern "C" void g4r_180da10(void);
extern "C" void g4r_180db30(void);
extern "C" void g4r_180dbb0(void);
extern "C" void g4r_180dd30(void);
extern "C" void g4r_180f930(void);
extern "C" void g4r_1810aa0(void);
extern "C" void g4r_1812740(void);
extern "C" void g4r_1814270(void);
extern "C" void g4r_1814e50(void);
extern "C" void g4r_1815480(void);
extern "C" void g4r_1816420(void);
extern "C" void g4r_1816910(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_181ac60(void);















// recovered bodies (sources/Recovered)
extern "C" void g4r_16ee680(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_172d530(void);
extern "C" void g4r_180d1a0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_172d530(void);
extern "C" void g4r_180d1a0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16eebb0(void);
extern "C" void g4r_16eec00(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_1812020(void);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundAgent::staticLinearCast  (binary VA: 0x16ee680)
// Original: hkpStaticCompoundAgent::staticLinearCast
// ----------------------------------------------------------------------------
int hkpStaticCompoundAgent::staticLinearCast(float a1, float a2, float a3, float a4, float a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16ee680)(COERCE_UNSIGNED_INT(a1), COERCE_UNSIGNED_INT(a2), COERCE_UNSIGNED_INT(a3), COERCE_UNSIGNED_INT(a4), COERCE_UNSIGNED_INT(a5));
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundAgent::linearCast  (binary VA: 0x16ee9b0)
// Original: hkpStaticCompoundAgent::linearCast
// ----------------------------------------------------------------------------
int hkpStaticCompoundAgent::linearCast(int a1, float a2, float a3, float a4, float a5, float a6)
{
  return hkpStaticCompoundAgent::staticLinearCast(a2, a3, a4, a5, a6);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundAgent::Destroy  (binary VA: 0x16eea00)
// Original: hkpStaticCompoundAgent::~hkpStaticCompoundAgent
// ----------------------------------------------------------------------------
void hkpStaticCompoundAgent::Destroy(hkpStaticCompoundAgent::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16eea00)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundAgent::Destroy_ea16eeb00  (binary VA: 0x16eeb00)
// Original: hkpStaticCompoundAgent::~hkpStaticCompoundAgent
// ----------------------------------------------------------------------------
void hkpStaticCompoundAgent::Destroy_ea16eeb00(hkpStaticCompoundAgent::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16eeb00)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundAgent::Construct  (binary VA: 0x16eeb70)
// Original: hkpStaticCompoundAgent::hkpStaticCompoundAgent
// ----------------------------------------------------------------------------
void hkpStaticCompoundAgent::Construct(hkpStaticCompoundAgent::Self *self, hkpContactMgr::Self *a2)
{
  hkpBvTreeAgent::Construct(self, a2);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209B928);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundAgent::createShapeVsStaticCompoundAgent  (binary VA: 0x16eebb0)
// Original: hkpStaticCompoundAgent::createShapeVsStaticCompoundAgent
// ----------------------------------------------------------------------------
hkpStaticCompoundAgent::Self * hkpStaticCompoundAgent::createShapeVsStaticCompoundAgent(int a1, int a2, int a3, hkpContactMgr::Self *a4)
{
  return (hkpStaticCompoundAgent::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16eebb0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundAgent::createStaticCompoundVsShapeAgent  (binary VA: 0x16eec00)
// Original: hkpStaticCompoundAgent::createStaticCompoundVsShapeAgent
// ----------------------------------------------------------------------------
hkpStaticCompoundAgent::Self * hkpStaticCompoundAgent::createStaticCompoundVsShapeAgent(int a1, int a2, int a3, hkpContactMgr::Self *a4)
{
  return (hkpStaticCompoundAgent::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16eec00)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundAgent::createStaticCompoundVsStaticCompoundAgent  (binary VA: 0x16eec50)
// Original: hkpStaticCompoundAgent::createStaticCompoundVsStaticCompoundAgent
// ----------------------------------------------------------------------------
hkpStaticCompoundAgent::Self * hkpStaticCompoundAgent::createStaticCompoundVsStaticCompoundAgent(int a1, int a2, int a3, hkpContactMgr::Self *a4)
{
  int address;
  hkpStaticCompoundAgent::Self *v5;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v5 = (hkpStaticCompoundAgent::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                   *(uint32_t *)(*(uint32_t *)address + 44),
                                   64);
  hkpStaticCompoundAgent::Construct(v5, a4);
  return v5;
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundAgent::registerAgent  (binary VA: 0x16eeca0)
// Original: hkpStaticCompoundAgent::registerAgent
// ----------------------------------------------------------------------------
int hkpStaticCompoundAgent::registerAgent(hkpStaticCompoundAgent::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_16eeca0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShapeBreakableMaterial::staticClass  (binary VA: 0x172ca40)
// Original: hkpStaticCompoundShapeBreakableMaterial::staticClass
// ----------------------------------------------------------------------------
void * hkpStaticCompoundShapeBreakableMaterial::staticClass()
{
  return &hkpStaticCompoundShapeBreakableMaterialClass;
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShapeBreakableMaterial::getClassType  (binary VA: 0x172cfb0)
// Original: hkpStaticCompoundShapeBreakableMaterial::getClassType
// ----------------------------------------------------------------------------
void * hkpStaticCompoundShapeBreakableMaterial::getClassType()
{
  return &hkpStaticCompoundShapeBreakableMaterialClass;
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShapeBreakableMaterial::setDefaultMapping  (binary VA: 0x172cfd0)
// Original: hkpStaticCompoundShapeBreakableMaterial::setDefaultMapping
// ----------------------------------------------------------------------------
int hkpStaticCompoundShapeBreakableMaterial::setDefaultMapping(hkpStaticCompoundShapeBreakableMaterial::Self *self)
{
  int v1;
  int result;

  v1 = *((uint32_t *)self + 3);
  LOBYTE(v1) = v1 & 0xF;
  result = v1 | 0x20;
  *((uint32_t *)self + 3) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShapeBreakableMaterial::getSubShapeMaterialIndex  (binary VA: 0x172cfe0)
// Original: hkpStaticCompoundShapeBreakableMaterial::getSubShapeMaterialIndex
// ----------------------------------------------------------------------------
int hkpStaticCompoundShapeBreakableMaterial::getSubShapeMaterialIndex(hkpStaticCompoundShapeBreakableMaterial::Self *self, const hkcdShape::Self *a2, unsigned int a3)
{
  return *(uint16_t *)(*((uint32_t *)a2 + 11) + 2 * a3);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShapeBreakableMaterial::getShapeKeyMaterial  (binary VA: 0x172cff0)
// Original: hkpStaticCompoundShapeBreakableMaterial::getShapeKeyMaterial
// ----------------------------------------------------------------------------
int hkpStaticCompoundShapeBreakableMaterial::getShapeKeyMaterial(hkpStaticCompoundShapeBreakableMaterial::Self *self, const hkcdShape::Self *a2, unsigned int a3)
{
  return *(uint32_t *)(*((uint32_t *)self + 5) + 4 * *(int16_t *)(*((uint32_t *)a2 + 11) + 2 * (a3 >> ((*((uint8_t *)self + 13)) & 31))));
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShapeBreakableMaterial::convertShapeKeyToSubShapeId  (binary VA: 0x172d010)
// Original: hkpStaticCompoundShapeBreakableMaterial::convertShapeKeyToSubShapeId
// ----------------------------------------------------------------------------
unsigned int hkpStaticCompoundShapeBreakableMaterial::convertShapeKeyToSubShapeId(hkpStaticCompoundShapeBreakableMaterial::Self *self, unsigned int a2)
{
  return a2 >> ((*((uint8_t *)self + 13)) & 31);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShapeBreakableMaterial::convertShapeKeysToSubShapeIds  (binary VA: 0x172d020)
// Original: hkpStaticCompoundShapeBreakableMaterial::convertShapeKeysToSubShapeIds
// ----------------------------------------------------------------------------
int hkpStaticCompoundShapeBreakableMaterial::convertShapeKeysToSubShapeIds(hkpStaticCompoundShapeBreakableMaterial::Self *self, hkArray<unsigned int, hkContainerHeapAllocator::Self> *a2)
{
  char v2;
  int result;
  int v4;
  uint32_t *v5;

  v2 = *((uint8_t *)self + 13);
  result = *((uint32_t *)a2 + 1) - 1;
  v4 = 4 * result;
  if ( result >= 0 )
  {
    do
    {
      --result;
      v5 = (uint32_t *)(*(uint32_t *)a2 + v4);
      v4 -= 4;
      *v5 >>= ((v2) & 31);
    }
    while ( result != -1 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShapeBreakableMaterial::disableSubShapes  (binary VA: 0x172d060)
// Original: hkpStaticCompoundShapeBreakableMaterial::disableSubShapes
// ----------------------------------------------------------------------------
void hkpStaticCompoundShapeBreakableMaterial::disableSubShapes(hkpStaticCompoundShapeBreakableMaterial::Self *self, hkcdShape::Self *a2, const int16_t *a3, int a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_172d060)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShapeBreakableMaterial::getShapeKeysForSubShapes  (binary VA: 0x172d0e0)
// Original: hkpStaticCompoundShapeBreakableMaterial::getShapeKeysForSubShapes
// ----------------------------------------------------------------------------
int hkpStaticCompoundShapeBreakableMaterial::getShapeKeysForSubShapes(hkpStaticCompoundShapeBreakableMaterial::Self *self, const hkcdShape::Self *a2, const unsigned int *a3, int a4, hkpBreakableMaterial::ShapeKeyCollector::Self *a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_172d0e0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShapeBreakableMaterial::getSubShapeMaterialIndices  (binary VA: 0x172d1d0)
// Original: hkpStaticCompoundShapeBreakableMaterial::getSubShapeMaterialIndices
// ----------------------------------------------------------------------------
int hkpStaticCompoundShapeBreakableMaterial::getSubShapeMaterialIndices(int a1, int a2, uint32_t *a3, int *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_172d1d0)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShapeBreakableMaterial::Destroy  (binary VA: 0x172d2b0)
// Original: hkpStaticCompoundShapeBreakableMaterial::~hkpStaticCompoundShapeBreakableMaterial
// ----------------------------------------------------------------------------
void hkpStaticCompoundShapeBreakableMaterial::Destroy(hkpStaticCompoundShapeBreakableMaterial::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_172d2b0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShapeBreakableMaterial::Destroy_ea172d410  (binary VA: 0x172d410)
// Original: hkpStaticCompoundShapeBreakableMaterial::~hkpStaticCompoundShapeBreakableMaterial
// ----------------------------------------------------------------------------
void hkpStaticCompoundShapeBreakableMaterial::Destroy_ea172d410(hkpStaticCompoundShapeBreakableMaterial::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_172d410)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShapeBreakableMaterial::Construct  (binary VA: 0x172d530)
// Original: hkpStaticCompoundShapeBreakableMaterial::hkpStaticCompoundShapeBreakableMaterial
// ----------------------------------------------------------------------------
int hkpStaticCompoundShapeBreakableMaterial::Construct(uint32_t *a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_172d530)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}



// ============================================================================
// Address:   0x172d580 (size: 55 bytes)
// Symbol:    _ZN39hkpStaticCompoundShapeBreakableMaterialC1E24hkFinishLoadedObjectFlag
// Demangled: hkpStaticCompoundShapeBreakableMaterial::hkpStaticCompoundShapeBreakableMaterial(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN39hkpStaticCompoundShapeBreakableMaterialC2E24hkFinishLoadedObjectFlag'
void (**hkpStaticCompoundShapeBreakableMaterial::Construct(
        uint32_t *a1))(hkpStaticCompoundShapeBreakableMaterial::Self * self)
{
  hkpBreakableMultiMaterial::Construct(a1);
  *a1 = ((uint32_t)(uintptr_t)&off_209E9A8);
  return (void (**)(hkpStaticCompoundShapeBreakableMaterial::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_209E9A8));
}
// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShapeBreakableMaterial::Construct  (binary VA: 0x172d5c0)
// Original: hkpStaticCompoundShapeBreakableMaterial::hkpStaticCompoundShapeBreakableMaterial
// ----------------------------------------------------------------------------
void hkpStaticCompoundShapeBreakableMaterial::Construct(hkpStaticCompoundShapeBreakableMaterial::Self *self, const hkpStaticCompoundShapeBreakableMaterial::Self *a2)
{
  hkpBreakableMultiMaterial::Construct(self, a2);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209E9A8);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShapeBreakableMaterial::duplicate  (binary VA: 0x172d600)
// Original: hkpStaticCompoundShapeBreakableMaterial::duplicate
// ----------------------------------------------------------------------------
hkpStaticCompoundShapeBreakableMaterial::Self * hkpStaticCompoundShapeBreakableMaterial::duplicate(hkpStaticCompoundShapeBreakableMaterial::Self *self)
{
  int address;
  hkpStaticCompoundShapeBreakableMaterial::Self *v2;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v2 = (hkpStaticCompoundShapeBreakableMaterial::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44)
                                                                                  + 8))(
                                                    *(uint32_t *)(*(uint32_t *)address + 44),
                                                    36);
  hkpStaticCompoundShapeBreakableMaterial::Construct(v2, self);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShape::Instance::staticClass  (binary VA: 0x17df470)
// Original: hkpStaticCompoundShape::Instance::staticClass
// ----------------------------------------------------------------------------
void * hkpStaticCompoundShape::Instance::staticClass()
{
  return &hkpStaticCompoundShapeInstanceClass;
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShape::staticClass  (binary VA: 0x17df490)
// Original: hkpStaticCompoundShape::staticClass
// ----------------------------------------------------------------------------
void * hkpStaticCompoundShape::staticClass()
{
  return &hkpStaticCompoundShapeClass;
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShape::getContainer  (binary VA: 0x180cf50)
// Original: hkpStaticCompoundShape::getContainer
// ----------------------------------------------------------------------------
char * hkpStaticCompoundShape::getContainer(hkpStaticCompoundShape::Self *self)
{
  return (char *)self + 20;
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShape::getFirstKey  (binary VA: 0x180cf60)
// Original: hkpStaticCompoundShape::getFirstKey
// ----------------------------------------------------------------------------
int hkpStaticCompoundShape::getFirstKey(hkpStaticCompoundShape::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_180cf60)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShape::getNextKey  (binary VA: 0x180cff0)
// Original: hkpStaticCompoundShape::getNextKey
// ----------------------------------------------------------------------------
int hkpStaticCompoundShape::getNextKey(hkpStaticCompoundShape::Self *self, unsigned int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_180cff0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShape::calcSizeForSpu  (binary VA: 0x180d0e0)
// Original: hkpStaticCompoundShape::calcSizeForSpu
// ----------------------------------------------------------------------------
int hkpStaticCompoundShape::calcSizeForSpu(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_180d0e0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShape_Internals::AabbCastQuery::AabbCastCollectorWrapper::Destroy  (binary VA: 0x180d160)
// Original: hkpStaticCompoundShape_Internals::AabbCastQuery::AabbCastCollectorWrapper::~AabbCastCollectorWrapper
// ----------------------------------------------------------------------------
void hkpStaticCompoundShape_Internals::AabbCastQuery::AabbCastCollectorWrapper::Destroy(hkpStaticCompoundShape_Internals::AabbCastQuery::AabbCastCollectorWrapper::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_209B900);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShape::getNumChildShapes  (binary VA: 0x180d1a0)
// Original: hkpStaticCompoundShape::getNumChildShapes
// ----------------------------------------------------------------------------
int hkpStaticCompoundShape::getNumChildShapes(hkpStaticCompoundShape::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_180d1a0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShape::getMaximumProjection  (binary VA: 0x180d2f0)
// Original: hkpStaticCompoundShape::getMaximumProjection
// ----------------------------------------------------------------------------
long double hkpStaticCompoundShape::getMaximumProjection(long double a1, hkpStaticCompoundShape::Self *self, const hkVector4f::Self *a3)
{
  return reinterpret_cast<double (*)(uint32_t, uint32_t)>(&g4r_180d2f0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShape::Destroy  (binary VA: 0x180d3f0)
// Original: hkpStaticCompoundShape::~hkpStaticCompoundShape
// ----------------------------------------------------------------------------
void hkpStaticCompoundShape::Destroy(hkpStaticCompoundShape::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_180d3f0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShape_Internals::AabbCastQuery::AabbCastCollectorWrapper::Destroy_ea180d5f0  (binary VA: 0x180d5f0)
// Original: hkpStaticCompoundShape_Internals::AabbCastQuery::AabbCastCollectorWrapper::~AabbCastCollectorWrapper
// ----------------------------------------------------------------------------
void hkpStaticCompoundShape_Internals::AabbCastQuery::AabbCastCollectorWrapper::Destroy_ea180d5f0(hkpStaticCompoundShape_Internals::AabbCastQuery::AabbCastCollectorWrapper::Self *self)
{
  int address;

  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_209B900);
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  (*(void (**)(uint32_t, hkpStaticCompoundShape_Internals::AabbCastQuery::AabbCastCollectorWrapper::Self *, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 12))(
    *(uint32_t *)(*(uint32_t *)address + 44),
    self,
    28);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShape::getCollisionFilterInfo  (binary VA: 0x180d640)
// Original: hkpStaticCompoundShape::getCollisionFilterInfo
// ----------------------------------------------------------------------------
int hkpStaticCompoundShape::getCollisionFilterInfo(hkpStaticCompoundShape::Self *self, unsigned int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_180d640)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShape::getAabb  (binary VA: 0x180d720)
// Original: hkpStaticCompoundShape::getAabb
// ----------------------------------------------------------------------------
int hkpStaticCompoundShape::getAabb(hkpStaticCompoundShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_180d720)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3), (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShape::Destroy_ea180d8d0  (binary VA: 0x180d8d0)
// Original: hkpStaticCompoundShape::~hkpStaticCompoundShape
// ----------------------------------------------------------------------------
void hkpStaticCompoundShape::Destroy_ea180d8d0(hkpStaticCompoundShape::Self *self)
{
  int v1;
  int v2;

  hkpStaticCompoundShape::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 112;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShape_Internals::AabbCastQuery::AabbCastCollectorWrapper::addHit  (binary VA: 0x180d940)
// Original: hkpStaticCompoundShape_Internals::AabbCastQuery::AabbCastCollectorWrapper::addHit
// ----------------------------------------------------------------------------
int hkpStaticCompoundShape_Internals::AabbCastQuery::AabbCastCollectorWrapper::addHit(hkpStaticCompoundShape_Internals::AabbCastQuery::AabbCastCollectorWrapper::Self *self, unsigned int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_180d940)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShape::Construct  (binary VA: 0x180da10)
// Original: hkpStaticCompoundShape::hkpStaticCompoundShape
// ----------------------------------------------------------------------------
int hkpStaticCompoundShape::Construct(int a1, char a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_180da10)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShape::Construct  (binary VA: 0x180db30)
// Original: hkpStaticCompoundShape::hkpStaticCompoundShape
// ----------------------------------------------------------------------------
int hkpStaticCompoundShape::Construct(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_180db30)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShape::setShapeKeyEnabled  (binary VA: 0x180dbb0)
// Original: hkpStaticCompoundShape::setShapeKeyEnabled
// ----------------------------------------------------------------------------
unsigned int hkpStaticCompoundShape::setShapeKeyEnabled(hkpStaticCompoundShape::Self *self, unsigned int a2, unsigned int a3)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_180dbb0)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShape::isShapeKeyEnabled  (binary VA: 0x180dd30)
// Original: hkpStaticCompoundShape::isShapeKeyEnabled
// ----------------------------------------------------------------------------
int hkpStaticCompoundShape::isShapeKeyEnabled(hkpStaticCompoundShape::Self *self, unsigned int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_180dd30)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShape::enableAllInstancesAndShapeKeys  (binary VA: 0x180de50)
// Original: hkpStaticCompoundShape::enableAllInstancesAndShapeKeys
// ----------------------------------------------------------------------------
int hkpStaticCompoundShape::enableAllInstancesAndShapeKeys(hkpStaticCompoundShape::Self *self)
{
  int result;
  int v2;
  int v3;
  int v4;

  hkpShapeKeyTable::clear((hkpStaticCompoundShape::Self *)((char *)self + 56));
  result = *((uint32_t *)self + 9);
  v2 = 0;
  if ( result > 0 )
  {
    do
    {
      v3 = v2++;
      result = *((uint32_t *)self + 8) + (v3 << 6);
      v4 = *(uint32_t *)(result + 12);
      *(uint32_t *)(result + 44) = 1056964608;
      *(uint32_t *)(result + 12) = v4 & 0x78F | 0x3F000000;
    }
    while ( (int32_t)(*((uint32_t *)self + 9)) > v2 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShape::queryAabb  (binary VA: 0x180f930)
// Original: hkpStaticCompoundShape::queryAabb
// ----------------------------------------------------------------------------
int hkpStaticCompoundShape::queryAabb(uint8_t **self, const hkAabb::Self *a2, hkArray<unsigned int, hkContainerHeapAllocator::Self> *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_180f930)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShape::queryAabbImpl  (binary VA: 0x1810aa0)
// Original: hkpStaticCompoundShape::queryAabbImpl
// ----------------------------------------------------------------------------
int hkpStaticCompoundShape::queryAabbImpl(uint8_t **self, const hkAabb::Self *a2, unsigned int *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1810aa0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShape::castAabb  (binary VA: 0x1812020)
// Original: hkpStaticCompoundShape::castAabb
// ----------------------------------------------------------------------------
int hkpStaticCompoundShape::castAabb(uint8_t **self, const hkpShape::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4, hkpAabbCastCollector::Self *a5, float a6, int a7, int a8, int a9, int a10, int a11, char *a12, int a13, int a14, char *a15, int a16, int a17, int a18, int a19, float a20, float a21, float a22, float a23, float a24, float a25, float a26, float a27, int32_t a28, float a29, int32_t a30, float a31, int a32, int a33, int a34, int a35, int a36, int a37, int a38, int a39, int a40, int a41, int a42, int a43, int a44, int a45, int a46, int a47, float a48, float a49, float a50, float a51, int32_t a52, int32_t a53, int32_t a54, int a55, float a56, float a57, float a58, int a59, float a60, float a61, float a62, float a63)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1812020)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, LODWORD(a6));
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShape::castAabbImpl  (binary VA: 0x1812740)
// Original: hkpStaticCompoundShape::castAabbImpl
// ----------------------------------------------------------------------------
int hkpStaticCompoundShape::castAabbImpl(uint8_t **self, const hkAabb::Self *a2, const hkVector4f::Self *a3, hkpAabbCastCollector::Self *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1812740)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShape::castRay  (binary VA: 0x1814270)
// Original: hkpStaticCompoundShape::castRay
// ----------------------------------------------------------------------------
uint8_t * hkpStaticCompoundShape::castRay(uint8_t *a1, int a2, int a3, float *a4)
{
  return (uint8_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1814270)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShape::castRayWithCollector  (binary VA: 0x1814e50)
// Original: hkpStaticCompoundShape::castRayWithCollector
// ----------------------------------------------------------------------------
int hkpStaticCompoundShape::castRayWithCollector(int a1, float *a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1814e50)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShape::bake  (binary VA: 0x1815480)
// Original: hkpStaticCompoundShape::bake
// ----------------------------------------------------------------------------
int hkpStaticCompoundShape::bake(long double a1, hkpStaticCompoundShape::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1815480)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShape::addInstance  (binary VA: 0x1816420)
// Original: hkpStaticCompoundShape::addInstance
// ----------------------------------------------------------------------------
int hkpStaticCompoundShape::addInstance(hkpStaticCompoundShape::Self *self, const hkpShape::Self *a2, const hkQsTransformf::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1816420)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShape::getChildShape  (binary VA: 0x1816910)
// Original: hkpStaticCompoundShape::getChildShape
// ----------------------------------------------------------------------------
__m128i * hkpStaticCompoundShape::getChildShape(int a1, unsigned int a2, __m128i *a3)
{
  return (__m128i *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1816910)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpStaticCompoundShape_Internals::getTransformedMaximumProjection  (binary VA: 0x181ac60)
// Original: hkpStaticCompoundShape_Internals::getTransformedMaximumProjection
// ----------------------------------------------------------------------------
long double hkpStaticCompoundShape_Internals::getTransformedMaximumProjection(hkpStaticCompoundShape_Internals::Self *self, const hkpShape::Self *a2, const hkQsTransformf::Self *a3)
{
  return reinterpret_cast<double (*)(uint32_t, uint32_t, uint32_t)>(&g4r_181ac60)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}


