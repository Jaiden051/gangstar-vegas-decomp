#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpShapeIn.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16973f0(void);
extern "C" void g4r_1697550(void);

// ----------------------------------------------------------------------------
// Function: hkpShapeInfo::Destroy  (binary VA: 0x16973f0)
// Original: hkpShapeInfo::~hkpShapeInfo
// ----------------------------------------------------------------------------
void hkpShapeInfo::Destroy(hkpShapeInfo::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16973f0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpShapeInfo::Destroy_ea1697550  (binary VA: 0x1697550)
// Original: hkpShapeInfo::~hkpShapeInfo
// ----------------------------------------------------------------------------
void hkpShapeInfo::Destroy_ea1697550(hkpShapeInfo::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1697550)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpShapeInfo::staticClass  (binary VA: 0x1697680)
// Original: hkpShapeInfo::staticClass
// ----------------------------------------------------------------------------
void * hkpShapeInfo::staticClass()
{
  return &hkpShapeInfoClass;
}


