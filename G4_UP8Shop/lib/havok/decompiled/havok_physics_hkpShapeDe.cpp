#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpShapeDe.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_1aea360(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1aea360(void);

// ----------------------------------------------------------------------------
// Function: hkpShapeDepthUtil::getShapeDepth  (binary VA: 0x1aea360)
// Original: hkpShapeDepthUtil::getShapeDepth
// ----------------------------------------------------------------------------
int hkpShapeDepthUtil::getShapeDepth(hkpShapeDepthUtil::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1aea360)((uint32_t)(uintptr_t)self);
}


