#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpCenterO.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1774970(void);
extern "C" void g4r_1774c30(void);

// ----------------------------------------------------------------------------
// Function: hkpCenterOfMassChangerModifierConstraintAtom::staticClass  (binary VA: 0x174aeb0)
// Original: hkpCenterOfMassChangerModifierConstraintAtom::staticClass
// ----------------------------------------------------------------------------
void * hkpCenterOfMassChangerModifierConstraintAtom::staticClass()
{
  return &hkpCenterOfMassChangerModifierConstraintAtomClass;
}

// ----------------------------------------------------------------------------
// Function: hkpCenterOfMassChangerModifierConstraintAtom::collisionResponseBeginCallback  (binary VA: 0x1774970)
// Original: hkpCenterOfMassChangerModifierConstraintAtom::collisionResponseBeginCallback
// ----------------------------------------------------------------------------
float * hkpCenterOfMassChangerModifierConstraintAtom::collisionResponseBeginCallback(float *a1, int a2, int a3, float *a4, int a5, float *a6)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1774970)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpCenterOfMassChangerModifierConstraintAtom::collisionResponseEndCallback  (binary VA: 0x1774c30)
// Original: hkpCenterOfMassChangerModifierConstraintAtom::collisionResponseEndCallback
// ----------------------------------------------------------------------------
float * hkpCenterOfMassChangerModifierConstraintAtom::collisionResponseEndCallback(float *a1, int a2, int a3, int a4, float *a5, int a6, float *a7)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1774c30)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)(uintptr_t)a7);
}


