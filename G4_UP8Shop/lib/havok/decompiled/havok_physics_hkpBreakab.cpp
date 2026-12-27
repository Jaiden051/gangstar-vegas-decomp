#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpBreakab.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_172f780(void);
extern "C" void g4r_172f830(void);
extern "C" void g4r_172f910(void);
extern "C" void g4r_172fa30(void);
extern "C" void g4r_172fb90(void);
extern "C" void g4r_172fdd0(void);
extern "C" void g4r_1731250(void);
extern "C" void g4r_1753120(void);
extern "C" void g4r_17531e0(void);
extern "C" void g4r_1766820(void);
extern "C" void g4r_1766900(void);
extern "C" void g4r_1766990(void);
extern "C" void g4r_1766aa0(void);
extern "C" void g4r_1766c50(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_17670a0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_1730170(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1730170(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_1766b10(void);
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableBody::Controller::Destroy  (binary VA: 0x172b0e0)
// Original: hkpBreakableBody::Controller::~Controller
// ----------------------------------------------------------------------------
void hkpBreakableBody::Controller::Destroy(hkpBreakableBody::Controller::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableBody::Controller::Destroy_ea172b140  (binary VA: 0x172b140)
// Original: hkpBreakableBody::Controller::~Controller
// ----------------------------------------------------------------------------
void hkpBreakableBody::Controller::Destroy_ea172b140(hkpBreakableBody::Controller::Self *self)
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
// Function: hkpBreakableBody::Controller::staticClass  (binary VA: 0x172b1a0)
// Original: hkpBreakableBody::Controller::staticClass
// ----------------------------------------------------------------------------
void * hkpBreakableBody::Controller::staticClass()
{
  return &hkpBreakableBodyControllerClass;
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableBody::staticClass  (binary VA: 0x172b1c0)
// Original: hkpBreakableBody::staticClass
// ----------------------------------------------------------------------------
void * hkpBreakableBody::staticClass()
{
  return &hkpBreakableBodyClass;
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableConstraintData::staticClass  (binary VA: 0x172b990)
// Original: hkpBreakableConstraintData::staticClass
// ----------------------------------------------------------------------------
void * hkpBreakableConstraintData::staticClass()
{
  return &hkpBreakableConstraintDataClass;
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableMaterial::getSubShapeMaterialIndex  (binary VA: 0x172f6e0)
// Original: hkpBreakableMaterial::getSubShapeMaterialIndex
// ----------------------------------------------------------------------------
int hkpBreakableMaterial::getSubShapeMaterialIndex()
{
  return -1;
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableMaterial::getShapeKeyMaterial  (binary VA: 0x172f6f0)
// Original: hkpBreakableMaterial::getShapeKeyMaterial
// ----------------------------------------------------------------------------
int hkpBreakableMaterial::getShapeKeyMaterial()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableMaterial::convertShapeKeyToSubShapeId  (binary VA: 0x172f700)
// Original: hkpBreakableMaterial::convertShapeKeyToSubShapeId
// ----------------------------------------------------------------------------
unsigned int hkpBreakableMaterial::convertShapeKeyToSubShapeId(hkpBreakableMaterial::Self *self, unsigned int a2)
{
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableMaterial::convertShapeKeysToSubShapeIds  (binary VA: 0x172f710)
// Original: hkpBreakableMaterial::convertShapeKeysToSubShapeIds
// ----------------------------------------------------------------------------
void hkpBreakableMaterial::convertShapeKeysToSubShapeIds()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableMaterial::disableSubShapes  (binary VA: 0x172f720)
// Original: hkpBreakableMaterial::disableSubShapes
// ----------------------------------------------------------------------------
void hkpBreakableMaterial::disableSubShapes()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableMaterial::getShapeKeysForSubShapes  (binary VA: 0x172f730)
// Original: hkpBreakableMaterial::getShapeKeysForSubShapes
// ----------------------------------------------------------------------------
void hkpBreakableMaterial::getShapeKeysForSubShapes()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableMaterial::getSubShapeMaterialIndices  (binary VA: 0x172f740)
// Original: hkpBreakableMaterial::getSubShapeMaterialIndices
// ----------------------------------------------------------------------------
void hkpBreakableMaterial::getSubShapeMaterialIndices()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableMultiMaterial::getClassType  (binary VA: 0x172f750)
// Original: hkpBreakableMultiMaterial::getClassType
// ----------------------------------------------------------------------------
void * hkpBreakableMultiMaterial::getClassType()
{
  return &hkpBreakableMultiMaterialClass;
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableMultiMaterial::getNumSubMaterials  (binary VA: 0x172f770)
// Original: hkpBreakableMultiMaterial::getNumSubMaterials
// ----------------------------------------------------------------------------
int hkpBreakableMultiMaterial::getNumSubMaterials(hkpBreakableMultiMaterial::Self *self)
{
  return *((uint32_t *)self + 6);
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableMultiMaterial::InverseMapping::Destroy  (binary VA: 0x172f780)
// Original: hkpBreakableMultiMaterial::InverseMapping::~InverseMapping
// ----------------------------------------------------------------------------
void hkpBreakableMultiMaterial::InverseMapping::Destroy(hkpBreakableMultiMaterial::InverseMapping::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_172f780)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableMultiMaterial::InverseMapping::Destroy_ea172f830  (binary VA: 0x172f830)
// Original: hkpBreakableMultiMaterial::InverseMapping::~InverseMapping
// ----------------------------------------------------------------------------
void hkpBreakableMultiMaterial::InverseMapping::Destroy_ea172f830(hkpBreakableMultiMaterial::InverseMapping::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_172f830)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableMultiMaterial::Destroy  (binary VA: 0x172f910)
// Original: hkpBreakableMultiMaterial::~hkpBreakableMultiMaterial
// ----------------------------------------------------------------------------
void hkpBreakableMultiMaterial::Destroy(hkpBreakableMultiMaterial::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_172f910)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableMultiMaterial::Destroy_ea172fa30  (binary VA: 0x172fa30)
// Original: hkpBreakableMultiMaterial::~hkpBreakableMultiMaterial
// ----------------------------------------------------------------------------
void hkpBreakableMultiMaterial::Destroy_ea172fa30(hkpBreakableMultiMaterial::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_172fa30)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableMultiMaterial::Construct  (binary VA: 0x172fb90)
// Original: hkpBreakableMultiMaterial::hkpBreakableMultiMaterial
// ----------------------------------------------------------------------------
uint32_t * hkpBreakableMultiMaterial::Construct(uint32_t *a1, uint32_t *a2, int a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_172fb90)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableMultiMaterial::Construct  (binary VA: 0x172fdd0)
// Original: hkpBreakableMultiMaterial::hkpBreakableMultiMaterial
// ----------------------------------------------------------------------------
void hkpBreakableMultiMaterial::Construct(hkpBreakableMultiMaterial::Self *self, const hkpBreakableMultiMaterial::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_172fdd0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableMultiMaterial::InverseMapping::Construct  (binary VA: 0x1730090)
// Original: hkpBreakableMultiMaterial::InverseMapping::InverseMapping
// ----------------------------------------------------------------------------
hkpBreakableMultiMaterial::InverseMapping::Self * hkpBreakableMultiMaterial::InverseMapping::Construct(hkpBreakableMultiMaterial::InverseMapping::Self *self)
{
  *((uint32_t *)self + 1) = -65535;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209EB80);
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0x80000000;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0x80000000;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableMultiMaterial::Construct  (binary VA: 0x17300e0)
// Original: hkpBreakableMultiMaterial::hkpBreakableMultiMaterial
// ----------------------------------------------------------------------------
uint32_t * hkpBreakableMultiMaterial::Construct(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_209EBA8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableMultiMaterial::InverseMapping::Construct  (binary VA: 0x1730100)
// Original: hkpBreakableMultiMaterial::InverseMapping::InverseMapping
// ----------------------------------------------------------------------------
uint32_t * hkpBreakableMultiMaterial::InverseMapping::Construct(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_209EB80);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableMultiMaterial::findSubMaterial  (binary VA: 0x1730120)
// Original: hkpBreakableMultiMaterial::findSubMaterial
// ----------------------------------------------------------------------------
int hkpBreakableMultiMaterial::findSubMaterial(hkpBreakableMultiMaterial::Self *self, const hkpBreakableMaterial::Self *a2)
{
  int result;
  int v3;

  result = *((uint32_t *)self + 6) - 1;
  if ( result < 0 )
    return -1;
  v3 = *((uint32_t *)self + 5);
  if ( a2 != *(const hkpBreakableMaterial::Self **)(v3 + 4 * result) )
  {
    do
      --result;
    while ( result != -1 && a2 != *(const hkpBreakableMaterial::Self **)(v3 + 4 * result) );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableMultiMaterial::createInverseMapping  (binary VA: 0x1730170)
// Original: hkpBreakableMultiMaterial::createInverseMapping
// ----------------------------------------------------------------------------
const hkcdShape::Self * hkpBreakableMultiMaterial::createInverseMapping(hkpBreakableMultiMaterial::Self *self, const hkcdShape::Self *a2)
{
  return (const hkcdShape::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1730170)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableMultiMaterial::InverseMappingDescriptor::staticClass  (binary VA: 0x1730dd0)
// Original: hkpBreakableMultiMaterial::InverseMappingDescriptor::staticClass
// ----------------------------------------------------------------------------
void * hkpBreakableMultiMaterial::InverseMappingDescriptor::staticClass()
{
  return &hkpBreakableMultiMaterialInverseMappingDescriptorClass;
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableMultiMaterial::InverseMapping::staticClass  (binary VA: 0x1730df0)
// Original: hkpBreakableMultiMaterial::InverseMapping::staticClass
// ----------------------------------------------------------------------------
void * hkpBreakableMultiMaterial::InverseMapping::staticClass()
{
  return &hkpBreakableMultiMaterialInverseMappingClass;
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableMultiMaterial::staticClass  (binary VA: 0x1730e10)
// Original: hkpBreakableMultiMaterial::staticClass
// ----------------------------------------------------------------------------
void * hkpBreakableMultiMaterial::staticClass()
{
  return &hkpBreakableMultiMaterialClass;
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableMaterial::ShapeKeyCollector::Destroy  (binary VA: 0x1731160)
// Original: hkpBreakableMaterial::ShapeKeyCollector::~ShapeKeyCollector
// ----------------------------------------------------------------------------
void hkpBreakableMaterial::ShapeKeyCollector::Destroy(hkpBreakableMaterial::ShapeKeyCollector::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209EDB0);
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableMaterial::createInverseMapping  (binary VA: 0x1731180)
// Original: hkpBreakableMaterial::createInverseMapping
// ----------------------------------------------------------------------------
void hkpBreakableMaterial::createInverseMapping()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableMaterial::getNumSubMaterials  (binary VA: 0x1731190)
// Original: hkpBreakableMaterial::getNumSubMaterials
// ----------------------------------------------------------------------------
int hkpBreakableMaterial::getNumSubMaterials()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableMaterial::ShapeKeyCollector::addShapeKeyBatch  (binary VA: 0x17311a0)
// Original: hkpBreakableMaterial::ShapeKeyCollector::addShapeKeyBatch
// ----------------------------------------------------------------------------
int hkpBreakableMaterial::ShapeKeyCollector::addShapeKeyBatch(hkpBreakableMaterial::ShapeKeyCollector::Self *self, const unsigned int *a2, int a3)
{
  int v3;
  int result;
  unsigned int v5;

  v3 = 0;
  result = a3;
  if ( a3 > 0 )
  {
    do
    {
      v5 = a2[v3++];
      result = G4_VCALL<int>(self, 8, v5);
    }
    while ( v3 != a3 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableMaterial::ShapeKeyCollector::addContiguousShapeKeyRange  (binary VA: 0x17311f0)
// Original: hkpBreakableMaterial::ShapeKeyCollector::addContiguousShapeKeyRange
// ----------------------------------------------------------------------------
int hkpBreakableMaterial::ShapeKeyCollector::addContiguousShapeKeyRange(hkpBreakableMaterial::ShapeKeyCollector::Self *self, unsigned int a2, int a3)
{
  int v3;
  unsigned int v4;
  int result;

  v3 = 0;
  if ( a3 > 0 )
  {
    do
    {
      v4 = v3++ | a2;
      result = G4_VCALL<int>(self, 8, v4);
    }
    while ( v3 != a3 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableMaterial::setDefaultMapping  (binary VA: 0x1731240)
// Original: hkpBreakableMaterial::setDefaultMapping
// ----------------------------------------------------------------------------
hkpBreakableMaterial::Self * hkpBreakableMaterial::setDefaultMapping(hkpBreakableMaterial::Self *self)
{
  *((uint32_t *)self + 3) &= 0xFFFFFF0F;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableMaterial::Destroy  (binary VA: 0x1731250)
// Original: hkpBreakableMaterial::~hkpBreakableMaterial
// ----------------------------------------------------------------------------
void hkpBreakableMaterial::Destroy(hkpBreakableMaterial::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1731250)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableMaterial::Destroy_ea17312d0  (binary VA: 0x17312d0)
// Original: hkpBreakableMaterial::~hkpBreakableMaterial
// ----------------------------------------------------------------------------
void hkpBreakableMaterial::Destroy_ea17312d0(hkpBreakableMaterial::Self *self)
{
  int v1;
  int v2;

  hkpBreakableMaterial::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 20;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableMaterial::ShapeKeyCollector::Destroy_ea1731330  (binary VA: 0x1731330)
// Original: hkpBreakableMaterial::ShapeKeyCollector::~ShapeKeyCollector
// ----------------------------------------------------------------------------
void hkpBreakableMaterial::ShapeKeyCollector::Destroy_ea1731330(hkpBreakableMaterial::ShapeKeyCollector::Self *self)
{
  int address;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209EDB0);
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  (*(void (**)(uint32_t, hkpBreakableMaterial::ShapeKeyCollector::Self *, int))(**(uint32_t **)(*(uint32_t *)address + 44)
                                                                              + 12))(
    *(uint32_t *)(*(uint32_t *)address + 44),
    self,
    4);
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableShape::Destroy  (binary VA: 0x1753120)
// Original: hkpBreakableShape::~hkpBreakableShape
// ----------------------------------------------------------------------------
void hkpBreakableShape::Destroy(hkpBreakableShape::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1753120)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableShape::Destroy_ea17531e0  (binary VA: 0x17531e0)
// Original: hkpBreakableShape::~hkpBreakableShape
// ----------------------------------------------------------------------------
void hkpBreakableShape::Destroy_ea17531e0(hkpBreakableShape::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_17531e0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableShape::staticClass  (binary VA: 0x17532e0)
// Original: hkpBreakableShape::staticClass
// ----------------------------------------------------------------------------
void * hkpBreakableShape::staticClass()
{
  return &hkpBreakableShapeClass;
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableMaterial::staticClass  (binary VA: 0x17533d0)
// Original: hkpBreakableMaterial::staticClass
// ----------------------------------------------------------------------------
void * hkpBreakableMaterial::staticClass()
{
  return &hkpBreakableMaterialClass;
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableConstraintData::isBuildJacobianCallbackRequired  (binary VA: 0x17667a0)
// Original: hkpBreakableConstraintData::isBuildJacobianCallbackRequired
// ----------------------------------------------------------------------------
hkpBreakableConstraintData::Self * hkpBreakableConstraintData::isBuildJacobianCallbackRequired(hkpBreakableConstraintData::Self *self)
{
  *(uint8_t *)self = 1;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableConstraintData::getConstraintInfo  (binary VA: 0x17667b0)
// Original: hkpBreakableConstraintData::getConstraintInfo
// ----------------------------------------------------------------------------
int hkpBreakableConstraintData::getConstraintInfo(int a1, int a2)
{
  (*(void (**)(uint32_t, int))(**(uint32_t **)(a1 + 12) + 24))(*(uint32_t *)(a1 + 12), a2);
  *(uint32_t *)(a2 + 16) = a1 + 16;
  *(uint32_t *)(a2 + 20) = 16;
  return 16;
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableConstraintData::getRuntimeInfo  (binary VA: 0x17667f0)
// Original: hkpBreakableConstraintData::getRuntimeInfo
// ----------------------------------------------------------------------------
uint32_t * hkpBreakableConstraintData::getRuntimeInfo(int a1, int a2, uint32_t *a3)
{
  a3[1] = *(uint16_t *)(a1 + 34);
  *a3 = *(uint16_t *)(a1 + 32) + 52;
  return a3;
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableConstraintData::getType  (binary VA: 0x1766810)
// Original: hkpBreakableConstraintData::getType
// ----------------------------------------------------------------------------
int hkpBreakableConstraintData::getType()
{
  return 12;
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableConstraintData::Destroy  (binary VA: 0x1766820)
// Original: hkpBreakableConstraintData::~hkpBreakableConstraintData
// ----------------------------------------------------------------------------
void hkpBreakableConstraintData::Destroy(hkpBreakableConstraintData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1766820)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableConstraintData::Destroy_ea17668a0  (binary VA: 0x17668a0)
// Original: hkpBreakableConstraintData::~hkpBreakableConstraintData
// ----------------------------------------------------------------------------
void hkpBreakableConstraintData::Destroy_ea17668a0(hkpBreakableConstraintData::Self *self)
{
  int v1;
  int v2;

  hkpBreakableConstraintData::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 48;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableConstraintData::Construct  (binary VA: 0x1766900)
// Original: hkpBreakableConstraintData::hkpBreakableConstraintData
// ----------------------------------------------------------------------------
void hkpBreakableConstraintData::Construct(hkpBreakableConstraintData::Self *self, hkpConstraintData::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_1766900)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableConstraintData::deepClone  (binary VA: 0x1766990)
// Original: hkpBreakableConstraintData::deepClone
// ----------------------------------------------------------------------------
int hkpBreakableConstraintData::deepClone(hkpBreakableConstraintData::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1766990)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableConstraintData::postFinish  (binary VA: 0x1766a50)
// Original: hkpBreakableConstraintData::postFinish
// ----------------------------------------------------------------------------
int hkpBreakableConstraintData::postFinish(hkpBreakableConstraintData::Self *self)
{
  int result;
  typedef char _g4_t_v2;
  typedef uint32_t _g4_t_v3[2];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v2)) > _g4_s0 ? (4u + sizeof(_g4_t_v2)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v3)) > _g4_s1 ? (24u + sizeof(_g4_t_v3)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 4u);
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 24u);

  result = *((uint32_t *)self + 3);
  *((uint16_t *)self + 16) = 0;
  *((uint16_t *)self + 17) = 0;
  if ( result != 0 )
  {
    v2 = 1;
    G4_VCALL<void>(result, 76, v2, v3);
    *((uint16_t *)self + 16) = v3[0];
    result = v3[1];
    *((uint16_t *)self + 17) = v3[1];
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableConstraintData::Construct  (binary VA: 0x1766aa0)
// Original: hkpBreakableConstraintData::hkpBreakableConstraintData
// ----------------------------------------------------------------------------
hkpBridgeConstraintAtom::Self * hkpBreakableConstraintData::Construct(hkpConstraintData::Self **a1, int a2)
{
  return (hkpBridgeConstraintAtom::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1766aa0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableConstraintData::setBroken  (binary VA: 0x1766b10)
// Original: hkpBreakableConstraintData::setBroken
// ----------------------------------------------------------------------------
uint8_t * hkpBreakableConstraintData::setBroken(int a1, int a2, char a3, int a4)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (uint8_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1766b10)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableConstraintData::buildJacobianCallback  (binary VA: 0x1766c50)
// Original: hkpBreakableConstraintData::buildJacobianCallback
// ----------------------------------------------------------------------------
int hkpBreakableConstraintData::buildJacobianCallback(int a1, uint32_t *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1766c50)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableConstraintData::buildNopJacobian  (binary VA: 0x1767070)
// Original: hkpBreakableConstraintData::buildNopJacobian
// ----------------------------------------------------------------------------
int hkpBreakableConstraintData::buildNopJacobian(int a1, int a2, int a3)
{
  return (*(int (**)(int, int, uint32_t, int))(a2 + 92))(a2, a3, 0, 8);
}

// ----------------------------------------------------------------------------
// Function: hkpBreakableConstraintData::buildJacobian  (binary VA: 0x17670a0)
// Original: hkpBreakableConstraintData::buildJacobian
// ----------------------------------------------------------------------------
int hkpBreakableConstraintData::buildJacobian(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17670a0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}


