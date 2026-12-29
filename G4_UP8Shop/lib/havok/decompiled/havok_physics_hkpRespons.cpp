#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpRespons.h"

// recovered bodies (sources/Recovered/recovered_havok.c)
extern "C" {
int32_t g4r_1784710(uint32_t *g4p_this, uint32_t *g4p_a2, uint32_t *g4p_a3, uint32_t *g4p_a4, uint32_t *g4p_a5, uint32_t *g4p_a6);
int32_t g4r_1784890(uint32_t *g4p_this, uint32_t *g4p_a2, uint32_t *g4p_a3, uint32_t *g4p_a4);
int32_t g4r_1784a90(uint32_t *g4p_this, uint32_t *g4p_a2, uint32_t *g4p_a3, uint32_t *g4p_a4, uint32_t *g4p_a5, uint32_t *g4p_a6);
int32_t g4r_1784c10(uint32_t *g4p_this, uint32_t *g4p_a2, uint32_t *g4p_a3, uint32_t *g4p_a4, uint32_t *g4p_a5, float g4p_a6);
int32_t g4r_1784fb0(uint32_t *g4p_this, uint32_t *g4p_a2);
int32_t g4r_17850a0(uint32_t *g4p_this, uint32_t *g4p_a2);
int32_t g4r_1785180(uint32_t *g4p_this, uint32_t *g4p_a2);
}

// ----------------------------------------------------------------------------
// Function: hkpResponseModifier::setInvMassScalingForContact  (binary VA: 0x1784710)
// Original: hkpResponseModifier::setInvMassScalingForContact
// ----------------------------------------------------------------------------
int hkpResponseModifier::setInvMassScalingForContact(hkpResponseModifier::Self *self, hkpDynamicsContactMgr::Self *a3, hkpRigidBody::Self *a4, hkpRigidBody::Self *a5, hkpConstraintOwner::Self *a6, const hkVector4f::Self *a7)
{
  return (int)g4r_1784710(
    (uint32_t *)self,
    (uint32_t *)a3,
    (uint32_t *)a4,
    (uint32_t *)a5,
    (uint32_t *)a6,
    (uint32_t *)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpResponseModifier::setInvMassScalingForContact  (binary VA: 0x1784890)
// Original: hkpResponseModifier::setInvMassScalingForContact
// ----------------------------------------------------------------------------
int hkpResponseModifier::setInvMassScalingForContact(hkpResponseModifier::Self *self, hkpDynamicsContactMgr::Self *a3, hkpRigidBody::Self *a4, hkpConstraintOwner::Self *a5)
{
  return (int)g4r_1784890(
    (uint32_t *)self,
    (uint32_t *)a3,
    (uint32_t *)a4,
    (uint32_t *)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpResponseModifier::setCenterOfMassDisplacementForContact  (binary VA: 0x1784a90)
// Original: hkpResponseModifier::setCenterOfMassDisplacementForContact
// ----------------------------------------------------------------------------
int hkpResponseModifier::setCenterOfMassDisplacementForContact(hkpResponseModifier::Self *self, hkpDynamicsContactMgr::Self *a3, hkpRigidBody::Self *a4, hkpRigidBody::Self *a5, hkpConstraintOwner::Self *a6, const hkVector4f::Self *a7)
{
  return (int)g4r_1784a90(
    (uint32_t *)self,
    (uint32_t *)a3,
    (uint32_t *)a4,
    (uint32_t *)a5,
    (uint32_t *)a6,
    (uint32_t *)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpResponseModifier::setImpulseScalingForContact  (binary VA: 0x1784c10)
// Original: hkpResponseModifier::setImpulseScalingForContact
// ----------------------------------------------------------------------------
int hkpResponseModifier::setImpulseScalingForContact(hkpResponseModifier::Self *self, hkpDynamicsContactMgr::Self *a3, hkpRigidBody::Self *a4, hkpRigidBody::Self *a5, float a6, float a7)
{
  return (int)g4r_1784c10(
    (uint32_t *)self,
    (uint32_t *)a3,
    (uint32_t *)a4,
    (uint32_t *)a5,
    (uint32_t *)(uintptr_t)COERCE_UNSIGNED_INT(a6), // G4_PTR32
    a7);
}

// ----------------------------------------------------------------------------
// Function: hkpResponseModifier::clearSurfaceVelocity  (binary VA: 0x1784f00)
// Original: hkpResponseModifier::clearSurfaceVelocity
// ----------------------------------------------------------------------------
int hkpResponseModifier::clearSurfaceVelocity(hkpResponseModifier::Self *self, hkpDynamicsContactMgr::Self *a3)
{
  uint64_t v3; // rax
  uint32_t *v4;
  int *address;
  int v6;
  int *v7;
  uint32_t *v8;
  uint64_t v9; // rax
  int v10;
  uint32_t *v11;
  char v13 = 0;
  __m128i dummy_a1 = {};

  LODWORD(v3) = G4_VCALL<int>(self, 72);
  v4 = (uint32_t *)v3;
  if ( (uint32_t)v3 != 0 )
  {
    G4_VCALL<void>(a3, 32);
    address = (int *)_emutls_get_address(&g4_emutls_v_hkMonitorStream__m_instance);
    v6 = *address;
    v7 = address;
    v8 = *(uint32_t **)(*address + 4);
    if ( (unsigned int)(uintptr_t)(v8) < *(uint32_t *)(*address + 12) )
    {
      *v8 = (uint32_t)(uintptr_t)("TtClrSurfVel");
      v9 = __rdtsc();
      v8[1] = v9;
      *(uint32_t *)(v6 + 4) = (uint32_t)(uintptr_t)(v8 + 3);
    }
    LODWORD(v3) = hkpWorldConstraintUtil::removeAndDeleteModifier(v4, a3, 33, v13, dummy_a1);
    v10 = *v7;
    v11 = *(uint32_t **)(*v7 + 4);
    if ( (unsigned int)(uintptr_t)(v11) < *(uint32_t *)(*v7 + 12) )
    {
      *v11 = (uint32_t)(uintptr_t)("Et");
      v3 = __rdtsc();
      v11[1] = v3;
      *(uint32_t *)(v10 + 4) = (uint32_t)(uintptr_t)(v11 + 3);
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: hkpResponseModifier::setLowSurfaceViscosity  (binary VA: 0x1784fb0)
// Original: hkpResponseModifier::setLowSurfaceViscosity
// ----------------------------------------------------------------------------
int hkpResponseModifier::setLowSurfaceViscosity(hkpResponseModifier::Self *self, hkpDynamicsContactMgr::Self *a3)
{
  return (int)g4r_1784fb0((uint32_t *)self, (uint32_t *)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpResponseModifier::disableConstraint  (binary VA: 0x17850a0)
// Original: hkpResponseModifier::disableConstraint
// ----------------------------------------------------------------------------
int hkpResponseModifier::disableConstraint(hkpConstraintOwner::Self **self, hkpConstraintInstance::Self *a3)
{
  return (int)g4r_17850a0((uint32_t *)self, (uint32_t *)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpResponseModifier::enableConstraint  (binary VA: 0x1785180)
// Original: hkpResponseModifier::enableConstraint
// ----------------------------------------------------------------------------
int hkpResponseModifier::enableConstraint(hkpResponseModifier::Self *self, hkpConstraintInstance::Self *a3)
{
  return (int)g4r_1785180((uint32_t *)self, (uint32_t *)a3);
}
