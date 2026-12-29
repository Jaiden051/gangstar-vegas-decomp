#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpSpringA.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_182adc0(void);
extern "C" void g4r_182aea0(void);
extern "C" void g4r_182b4d0(void);
extern "C" void g4r_182b540(void);
extern "C" void g4r_182b630(void);
extern "C" void g4r_182b760(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_182afc0(void);
}

// ----------------------------------------------------------------------------
// Function: hkpSpringAction::staticClass  (binary VA: 0x182a910)
// Original: hkpSpringAction::staticClass
// ----------------------------------------------------------------------------
void * hkpSpringAction::staticClass()
{
  return &hkpSpringActionClass;
}

// ----------------------------------------------------------------------------
// Function: hkpSpringAction::Destroy  (binary VA: 0x182adc0)
// Original: hkpSpringAction::~hkpSpringAction
// ----------------------------------------------------------------------------
void hkpSpringAction::Destroy(hkpSpringAction::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_182adc0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSpringAction::Destroy_ea182aea0  (binary VA: 0x182aea0)
// Original: hkpSpringAction::~hkpSpringAction
// ----------------------------------------------------------------------------
void hkpSpringAction::Destroy_ea182aea0(hkpSpringAction::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_182aea0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSpringAction::applyAction  (binary VA: 0x182afc0)
// Original: hkpSpringAction::applyAction
// ----------------------------------------------------------------------------
const hkTransformf::Self * hkpSpringAction::applyAction(float a1, float a2, float a3, int a4, int a5, int a6, int a7, float a8, int a9, int a10, int a11, float a12, int a13, int a14)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (const hkTransformf::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_182afc0)(LODWORD(a1), LODWORD(a2));
}

// ----------------------------------------------------------------------------
// Function: hkpSpringAction::Construct  (binary VA: 0x182b4d0)
// Original: hkpSpringAction::hkpSpringAction
// ----------------------------------------------------------------------------
void hkpSpringAction::Construct(hkpSpringAction::Self *self, hkpRigidBody::Self *a2, hkpRigidBody::Self *a3, unsigned int a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_182b4d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpSpringAction::clone  (binary VA: 0x182b540)
// Original: hkpSpringAction::clone
// ----------------------------------------------------------------------------
int hkpSpringAction::clone(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_182b540)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpSpringAction::setPositionsInWorldSpace  (binary VA: 0x182b630)
// Original: hkpSpringAction::setPositionsInWorldSpace
// ----------------------------------------------------------------------------
const hkVector4f::Self * hkpSpringAction::setPositionsInWorldSpace(hkpSpringAction::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3)
{
  return (const hkVector4f::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_182b630)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpSpringAction::setPositionsInBodySpace  (binary VA: 0x182b760)
// Original: hkpSpringAction::setPositionsInBodySpace
// ----------------------------------------------------------------------------
int hkpSpringAction::setPositionsInBodySpace(hkpSpringAction::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_182b760)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}


