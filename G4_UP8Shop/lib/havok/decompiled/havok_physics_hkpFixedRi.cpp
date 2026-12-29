#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpFixedRi.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1775dd0(void);
extern "C" void g4r_1775e70(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1775bc0(void);
extern "C" void g4r_1775e00(void);

// ----------------------------------------------------------------------------
// Function: hkpFixedRigidMotion::staticClass  (binary VA: 0x1752ff0)
// Original: hkpFixedRigidMotion::staticClass
// ----------------------------------------------------------------------------
void * hkpFixedRigidMotion::staticClass()
{
  return &hkpFixedRigidMotionClass;
}

// ----------------------------------------------------------------------------
// Function: hkpFixedRigidMotion::setStepPosition  (binary VA: 0x1775bb0)
// Original: hkpFixedRigidMotion::setStepPosition
// ----------------------------------------------------------------------------
void hkpFixedRigidMotion::setStepPosition()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpFixedRigidMotion::getPositionAndVelocities  (binary VA: 0x1775bc0)
// Original: hkpFixedRigidMotion::getPositionAndVelocities
// ----------------------------------------------------------------------------
hkpMotion::Self * hkpFixedRigidMotion::getPositionAndVelocities(hkpFixedRigidMotion::Self *self, hkpMotion::Self *a2)
{
  return (hkpMotion::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1775bc0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpFixedRigidMotion::setLinearVelocity  (binary VA: 0x1775db0)
// Original: hkpFixedRigidMotion::setLinearVelocity
// ----------------------------------------------------------------------------
void hkpFixedRigidMotion::setLinearVelocity()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpFixedRigidMotion::setAngularVelocity  (binary VA: 0x1775dc0)
// Original: hkpFixedRigidMotion::setAngularVelocity
// ----------------------------------------------------------------------------
void hkpFixedRigidMotion::setAngularVelocity()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpFixedRigidMotion::Destroy  (binary VA: 0x1775dd0)
// Original: hkpFixedRigidMotion::~hkpFixedRigidMotion
// ----------------------------------------------------------------------------
void hkpFixedRigidMotion::Destroy(hkpFixedRigidMotion::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1775dd0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpFixedRigidMotion::Destroy_ea1775e00  (binary VA: 0x1775e00)
// Original: hkpFixedRigidMotion::~hkpFixedRigidMotion
// ----------------------------------------------------------------------------
void hkpFixedRigidMotion::Destroy_ea1775e00(hkpFixedRigidMotion::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1775e00)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpFixedRigidMotion::Construct  (binary VA: 0x1775e70)
// Original: hkpFixedRigidMotion::hkpFixedRigidMotion
// ----------------------------------------------------------------------------
void hkpFixedRigidMotion::Construct(hkpFixedRigidMotion::Self *self, const hkVector4f::Self *a2, const hkQuaternionf::Self *a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1775e70)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}


