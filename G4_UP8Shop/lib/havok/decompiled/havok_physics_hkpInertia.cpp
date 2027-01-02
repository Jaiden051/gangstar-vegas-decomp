#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpInertia.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1826760(void);
extern "C" void g4r_18267f0(void);
extern "C" void g4r_18268b0(void);
extern "C" void g4r_1826900(void);
extern "C" void g4r_1828400(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1828180(void);
extern "C" void g4r_1828540(void);

// ----------------------------------------------------------------------------
// Function: hkpInertiaTensorComputer::setMassProperties  (binary VA: 0x1826760)
// Original: hkpInertiaTensorComputer::setMassProperties
// ----------------------------------------------------------------------------
const hkMassProperties::Self * hkpInertiaTensorComputer::setMassProperties(hkpInertiaTensorComputer::Self *self, const hkMassProperties::Self *a2)
{
  return (const hkMassProperties::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1826760)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpInertiaTensorComputer::setAndScaleToMass  (binary VA: 0x18267f0)
// Original: hkpInertiaTensorComputer::setAndScaleToMass
// ----------------------------------------------------------------------------
float * hkpInertiaTensorComputer::setAndScaleToMass(int a1, float *a2, int a3)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_18267f0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpInertiaTensorComputer::setAndScaleToDensity  (binary VA: 0x18268b0)
// Original: hkpInertiaTensorComputer::setAndScaleToDensity
// ----------------------------------------------------------------------------
float * hkpInertiaTensorComputer::setAndScaleToDensity(float *a1, float *a2, int a3)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_18268b0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpInertiaTensorComputer::clipInertia  (binary VA: 0x1826900)
// Original: hkpInertiaTensorComputer::clipInertia
// ----------------------------------------------------------------------------
int hkpInertiaTensorComputer::clipInertia(hkpInertiaTensorComputer::Self *self, float a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1826900)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2));
}

// ----------------------------------------------------------------------------
// Function: hkpInertiaTensorComputer::computeShapeVolumeMassProperties  (binary VA: 0x1828180)
// Original: hkpInertiaTensorComputer::computeShapeVolumeMassProperties
// ----------------------------------------------------------------------------
int hkpInertiaTensorComputer::computeShapeVolumeMassProperties(hkpInertiaTensorComputer::Self *self, const hkcdShape::Self *a2, int32_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1828180)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpInertiaTensorComputer::setShapeVolumeMassProperties  (binary VA: 0x1828400)
// Original: hkpInertiaTensorComputer::setShapeVolumeMassProperties
// ----------------------------------------------------------------------------
void hkpInertiaTensorComputer::setShapeVolumeMassProperties(const hkpShape::Self *shape, float mass, hkpRigidBodyCinfo::Self *result)
{
  reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1828400)(
    (uint32_t)(uintptr_t)shape, COERCE_UNSIGNED_INT(mass), (uint32_t)(uintptr_t)result);
}

// ----------------------------------------------------------------------------
// Function: hkpInertiaTensorComputer::optimizeInertiasOfConstraintTree  (binary VA: 0x1828540)
// Original: hkpInertiaTensorComputer::optimizeInertiasOfConstraintTree
// ----------------------------------------------------------------------------
int hkpInertiaTensorComputer::optimizeInertiasOfConstraintTree(hkpInertiaTensorComputer::Self *self, int a2, hkpRigidBody::Self *a3, hkpRigidBody::Self *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1828540)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}


