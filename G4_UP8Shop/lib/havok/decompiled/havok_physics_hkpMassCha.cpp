#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpMassCha.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1774780(void);

// ----------------------------------------------------------------------------
// Function: hkpMassChangerModifierConstraintAtom::staticClass  (binary VA: 0x174aef0)
// Original: hkpMassChangerModifierConstraintAtom::staticClass
// ----------------------------------------------------------------------------
void * hkpMassChangerModifierConstraintAtom::staticClass()
{
  return &hkpMassChangerModifierConstraintAtomClass;
}

// ----------------------------------------------------------------------------
// Function: hkpMassChangerModifierConstraintAtom::collisionResponseBeginCallback  (binary VA: 0x1774780)
// Original: hkpMassChangerModifierConstraintAtom::collisionResponseBeginCallback
// ----------------------------------------------------------------------------
void * hkpMassChangerModifierConstraintAtom::collisionResponseBeginCallback(float *a1, int a2, int a3, int a4, int a5)
{
  return (void *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1774780)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpMassChangerModifierConstraintAtom::collisionResponseEndCallback  (binary VA: 0x1774960)
// Original: hkpMassChangerModifierConstraintAtom::collisionResponseEndCallback
// ----------------------------------------------------------------------------
void hkpMassChangerModifierConstraintAtom::collisionResponseEndCallback()
{
  ;
}


