#include "Core/Utils/DecompTypes.h"
#include "havok/HavokVdbLegacyDecls.h"
#include "havok_physics_hkpPulleyD.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_1af42b0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1af42b0(void);

// ----------------------------------------------------------------------------
// Function: hkpPulleyDrawer::drawConstraint  (binary VA: 0x1af42b0)
// Original: hkpPulleyDrawer::drawConstraint
// ----------------------------------------------------------------------------
int hkpPulleyDrawer::drawConstraint(hkpPulleyDrawer::Self *self, const hkpPulleyConstraintData::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, hkDebugDisplayHandler::Self *a5, int a6, int a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1af42b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7);
}


