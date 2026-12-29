#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpMovingS.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_17750d0(void);
extern "C" void g4r_1775170(void);

// ----------------------------------------------------------------------------
// Function: hkpMovingSurfaceModifierConstraintAtom::staticClass  (binary VA: 0x174af30)
// Original: hkpMovingSurfaceModifierConstraintAtom::staticClass
// ----------------------------------------------------------------------------
void * hkpMovingSurfaceModifierConstraintAtom::staticClass()
{
  return &hkpMovingSurfaceModifierConstraintAtomClass;
}

// ----------------------------------------------------------------------------
// Function: hkpMovingSurfaceModifierConstraintAtom::collisionResponseBeginCallback  (binary VA: 0x17750d0)
// Original: hkpMovingSurfaceModifierConstraintAtom::collisionResponseBeginCallback
// ----------------------------------------------------------------------------
float * hkpMovingSurfaceModifierConstraintAtom::collisionResponseBeginCallback(float *a1, float *a2, int a3, int a4, int a5, float *a6)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17750d0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpMovingSurfaceModifierConstraintAtom::collisionResponseEndCallback  (binary VA: 0x1775170)
// Original: hkpMovingSurfaceModifierConstraintAtom::collisionResponseEndCallback
// ----------------------------------------------------------------------------
float * hkpMovingSurfaceModifierConstraintAtom::collisionResponseEndCallback(float *a1, float *a2, int a3, int a4, int a5, int a6, float *a7)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1775170)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)(uintptr_t)a7);
}


