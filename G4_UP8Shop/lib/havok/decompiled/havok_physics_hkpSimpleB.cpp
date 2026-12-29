#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpSimpleB.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_173fa50(void);
extern "C" void g4r_173faf0(void);
extern "C" void g4r_173fb30(void);
extern "C" void g4r_173fb60(void);
extern "C" void g4r_173fbb0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_173fa80(void);

// ----------------------------------------------------------------------------
// Function: hkpSimpleBreakableMaterial::staticClass  (binary VA: 0x172dc80)
// Original: hkpSimpleBreakableMaterial::staticClass
// ----------------------------------------------------------------------------
void * hkpSimpleBreakableMaterial::staticClass()
{
  return &hkpSimpleBreakableMaterialClass;
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleBreakableMaterial::getClassType  (binary VA: 0x173fa10)
// Original: hkpSimpleBreakableMaterial::getClassType
// ----------------------------------------------------------------------------
void * hkpSimpleBreakableMaterial::getClassType()
{
  return &hkpSimpleBreakableMaterialClass;
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleBreakableMaterial::setDefaultMapping  (binary VA: 0x173fa30)
// Original: hkpSimpleBreakableMaterial::setDefaultMapping
// ----------------------------------------------------------------------------
int hkpSimpleBreakableMaterial::setDefaultMapping(hkpSimpleBreakableMaterial::Self *self)
{
  int v1;
  int result;

  v1 = *((uint32_t *)self + 3);
  LOBYTE(v1) = v1 & 0xF;
  result = v1 | 0x10;
  *((uint32_t *)self + 3) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleBreakableMaterial::getShapeKeyMaterial  (binary VA: 0x173fa40)
// Original: hkpSimpleBreakableMaterial::getShapeKeyMaterial
// ----------------------------------------------------------------------------
hkpSimpleBreakableMaterial::Self * hkpSimpleBreakableMaterial::getShapeKeyMaterial(hkpSimpleBreakableMaterial::Self *self)
{
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleBreakableMaterial::Destroy  (binary VA: 0x173fa50)
// Original: hkpSimpleBreakableMaterial::~hkpSimpleBreakableMaterial
// ----------------------------------------------------------------------------
void hkpSimpleBreakableMaterial::Destroy(hkpSimpleBreakableMaterial::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_173fa50)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleBreakableMaterial::Destroy_ea173fa80  (binary VA: 0x173fa80)
// Original: hkpSimpleBreakableMaterial::~hkpSimpleBreakableMaterial
// ----------------------------------------------------------------------------
void hkpSimpleBreakableMaterial::Destroy_ea173fa80(hkpSimpleBreakableMaterial::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_173fa80)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleBreakableMaterial::Construct  (binary VA: 0x173faf0)
// Original: hkpSimpleBreakableMaterial::hkpSimpleBreakableMaterial
// ----------------------------------------------------------------------------
void hkpSimpleBreakableMaterial::Construct(hkpSimpleBreakableMaterial::Self *self, float a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_173faf0)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2));
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleBreakableMaterial::Construct  (binary VA: 0x173fb30)
// Original: hkpSimpleBreakableMaterial::hkpSimpleBreakableMaterial
// ----------------------------------------------------------------------------
uint32_t * hkpSimpleBreakableMaterial::Construct(uint32_t *a1, int a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_173fb30)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleBreakableMaterial::Construct  (binary VA: 0x173fb60)
// Original: hkpSimpleBreakableMaterial::hkpSimpleBreakableMaterial
// ----------------------------------------------------------------------------
void hkpSimpleBreakableMaterial::Construct(hkpSimpleBreakableMaterial::Self *self, const hkpSimpleBreakableMaterial::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_173fb60)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleBreakableMaterial::duplicate  (binary VA: 0x173fbb0)
// Original: hkpSimpleBreakableMaterial::duplicate
// ----------------------------------------------------------------------------
hkpSimpleBreakableMaterial::Self * hkpSimpleBreakableMaterial::duplicate(hkpSimpleBreakableMaterial::Self *self)
{
  return (hkpSimpleBreakableMaterial::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_173fbb0)((uint32_t)(uintptr_t)self);
}


