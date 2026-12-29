#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpModifie.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1775370(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_17752b0(void);

// ----------------------------------------------------------------------------
// Function: hkpModifierConstraintAtom::staticClass  (binary VA: 0x174af10)
// Original: hkpModifierConstraintAtom::staticClass
// ----------------------------------------------------------------------------
void * hkpModifierConstraintAtom::staticClass()
{
  return &hkpModifierConstraintAtomClass;
}

// ----------------------------------------------------------------------------
// Function: hkpModifierConstraintAtom::addModifierDataToConstraintInfo  (binary VA: 0x17752b0)
// Original: hkpModifierConstraintAtom::addModifierDataToConstraintInfo
// ----------------------------------------------------------------------------
int hkpModifierConstraintAtom::addModifierDataToConstraintInfo(uint16_t *a1, uint32_t *a2, uint8_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17752b0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpModifierConstraintAtom::addAllModifierDataToConstraintInfo  (binary VA: 0x1775370)
// Original: hkpModifierConstraintAtom::addAllModifierDataToConstraintInfo
// ----------------------------------------------------------------------------
int hkpModifierConstraintAtom::addAllModifierDataToConstraintInfo(uint16_t *a1, uint32_t *a2, uint8_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1775370)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}


