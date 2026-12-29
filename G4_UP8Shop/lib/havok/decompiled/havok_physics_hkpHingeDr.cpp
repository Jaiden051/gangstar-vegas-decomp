#include "Core/Utils/DecompTypes.h"
#include "havok/HavokVdbLegacyDecls.h"
#include "havok_physics_hkpHingeDr.h"



// recovered bodies (sources/Recovered)
extern "C" void g4r_1aed2e0(void);

// ----------------------------------------------------------------------------
// Function: hkpHingeDrawer::drawConstraint  (binary VA: 0x1aed2e0)
// Original: hkpHingeDrawer::drawConstraint
// ----------------------------------------------------------------------------
int hkpHingeDrawer::drawConstraint(hkpHingeDrawer::Self *self, const hkpHingeConstraintData::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, hkDebugDisplayHandler::Self *a5, int a6, int a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1aed2e0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7);
}


