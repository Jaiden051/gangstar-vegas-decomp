#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpSingleS.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1697100(void);
extern "C" void g4r_1697180(void);

// ----------------------------------------------------------------------------
// Function: hkpSingleShapeContainer::getNumChildShapes  (binary VA: 0x1697020)
// Original: hkpSingleShapeContainer::getNumChildShapes
// ----------------------------------------------------------------------------
int hkpSingleShapeContainer::getNumChildShapes()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: hkpSingleShapeContainer::getFirstKey  (binary VA: 0x1697030)
// Original: hkpSingleShapeContainer::getFirstKey
// ----------------------------------------------------------------------------
int hkpSingleShapeContainer::getFirstKey()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpSingleShapeContainer::getNextKey  (binary VA: 0x1697040)
// Original: hkpSingleShapeContainer::getNextKey
// ----------------------------------------------------------------------------
int hkpSingleShapeContainer::getNextKey()
{
  return -1;
}

// ----------------------------------------------------------------------------
// Function: hkpSingleShapeContainer::getChildShape  (binary VA: 0x16970a0)
// Original: hkpSingleShapeContainer::getChildShape
// ----------------------------------------------------------------------------
int hkpSingleShapeContainer::getChildShape(int a1)
{
  return *(uint32_t *)(a1 + 4);
}

// ----------------------------------------------------------------------------
// Function: hkpSingleShapeContainer::Destroy  (binary VA: 0x1697100)
// Original: hkpSingleShapeContainer::~hkpSingleShapeContainer
// ----------------------------------------------------------------------------
void hkpSingleShapeContainer::Destroy(hkpSingleShapeContainer::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1697100)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSingleShapeContainer::Destroy_ea1697180  (binary VA: 0x1697180)
// Original: hkpSingleShapeContainer::~hkpSingleShapeContainer
// ----------------------------------------------------------------------------
void hkpSingleShapeContainer::Destroy_ea1697180(hkpSingleShapeContainer::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1697180)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSingleShapeContainer::staticClass  (binary VA: 0x16b47a0)
// Original: hkpSingleShapeContainer::staticClass
// ----------------------------------------------------------------------------
void * hkpSingleShapeContainer::staticClass()
{
  return &hkpSingleShapeContainerClass;
}


