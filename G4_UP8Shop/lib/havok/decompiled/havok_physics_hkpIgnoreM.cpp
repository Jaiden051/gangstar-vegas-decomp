#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpIgnoreM.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1775220(void);

// ----------------------------------------------------------------------------
// Function: hkpIgnoreModifierConstraintAtom::staticClass  (binary VA: 0x174aed0)
// Original: hkpIgnoreModifierConstraintAtom::staticClass
// ----------------------------------------------------------------------------
void * hkpIgnoreModifierConstraintAtom::staticClass()
{
  return &hkpIgnoreModifierConstraintAtomClass;
}

// ----------------------------------------------------------------------------
// Function: hkpIgnoreModifierConstraintAtom::getConstraintInfo  (binary VA: 0x1775220)
// Original: hkpIgnoreModifierConstraintAtom::getConstraintInfo
// ----------------------------------------------------------------------------
int hkpIgnoreModifierConstraintAtom::getConstraintInfo(uint16_t *a1, uint32_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1775220)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}


