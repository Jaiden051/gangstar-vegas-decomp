#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpSoftCon.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1774e20(void);
extern "C" void g4r_1774ed0(void);

// ----------------------------------------------------------------------------
// Function: hkpSoftContactModifierConstraintAtom::staticClass  (binary VA: 0x174af50)
// Original: hkpSoftContactModifierConstraintAtom::staticClass
// ----------------------------------------------------------------------------
void * hkpSoftContactModifierConstraintAtom::staticClass()
{
  return &hkpSoftContactModifierConstraintAtomClass;
}

// ----------------------------------------------------------------------------
// Function: hkpSoftContactModifierConstraintAtom::collisionResponseBeginCallback  (binary VA: 0x1774e20)
// Original: hkpSoftContactModifierConstraintAtom::collisionResponseBeginCallback
// ----------------------------------------------------------------------------
int hkpSoftContactModifierConstraintAtom::collisionResponseBeginCallback(int a1, int a2, int a3, int *a4, int a5, int *a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1774e20)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpSoftContactModifierConstraintAtom::collisionResponseEndCallback  (binary VA: 0x1774ed0)
// Original: hkpSoftContactModifierConstraintAtom::collisionResponseEndCallback
// ----------------------------------------------------------------------------
float * hkpSoftContactModifierConstraintAtom::collisionResponseEndCallback(int a1, int a2, int a3, int a4, float *a5, int a6, float *a7)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1774ed0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)(uintptr_t)a7);
}


