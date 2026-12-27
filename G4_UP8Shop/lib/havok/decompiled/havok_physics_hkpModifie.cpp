#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpModifie.h"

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
  int v3;
  uint16_t *i;
  int v5;

  v3 = 0;
  for ( i = a1; *i > 0x1Du; v3 |= v5 )
  {
    v5 = hkpModifierConstraintAtom::addModifierDataToConstraintInfo(i, a2, a3);
    i = *((uint16_t **)i + 5);
  }
  return v3;
}


