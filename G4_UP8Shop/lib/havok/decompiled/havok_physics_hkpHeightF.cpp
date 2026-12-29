#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpHeightF.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1ae6170(void);

// ----------------------------------------------------------------------------
// Function: hkpHeightFieldShape::Destroy  (binary VA: 0x1ae5a90)
// Original: hkpHeightFieldShape::~hkpHeightFieldShape
// ----------------------------------------------------------------------------
void hkpHeightFieldShape::Destroy(hkpHeightFieldShape::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpHeightFieldShape::Destroy_ea1ae6170  (binary VA: 0x1ae6170)
// Original: hkpHeightFieldShape::~hkpHeightFieldShape
// ----------------------------------------------------------------------------
void hkpHeightFieldShape::Destroy_ea1ae6170(hkpHeightFieldShape::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1ae6170)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpHeightFieldShape::staticClass  (binary VA: 0x1aed130)
// Original: hkpHeightFieldShape::staticClass
// ----------------------------------------------------------------------------
void * hkpHeightFieldShape::staticClass()
{
  return &hkpHeightFieldShapeClass;
}


