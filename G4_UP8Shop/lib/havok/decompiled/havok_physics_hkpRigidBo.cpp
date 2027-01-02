#include "Core/Utils/DecompTypes.h"
#include "havok/HavokVdbLegacyDecls.h"
#include "havok_physics_hkpRigidBo.h"
extern "C" void g4r_1841ba0(void);
extern "C" void g4r_184d2b0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_172f450(void);
extern "C" void g4r_172f600(void);
extern "C" void g4r_172f690(void);
extern "C" void g4r_175b970(void);
extern "C" void g4r_175b9a0(void);
extern "C" void g4r_175c250(void);
extern "C" void g4r_175c420(void);
extern "C" void g4r_175c880(void);
extern "C" void g4r_175d070(void);
extern "C" void g4r_175d0b0(void);
extern "C" void g4r_175d0f0(void);
extern "C" void g4r_175d140(void);
extern "C" void g4r_175d180(void);
extern "C" void g4r_175d1b0(void);
extern "C" void g4r_175d200(void);
extern "C" void g4r_175d250(void);
extern "C" void g4r_175d280(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_175bba0(void);
extern "C" void g4r_175bf80(void);
extern "C" void g4r_175c1b0(void);
extern "C" void g4r_175c2d0(void);
extern "C" void g4r_175d6e0(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_175caf0(void);
extern "C" void g4r_175d380(void);
extern "C" void g4r_175d420(void);
extern "C" void g4r_175d4c0(void);
extern "C" void g4r_175d640(void);
extern "C" void g4r_1841c20(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_175cf10(void);
extern "C" void g4r_184d330(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_175cf10(void);
extern "C" void g4r_184d330(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_175d2b0(void);
void g4r_175d560(void);
}

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_175ba00(void);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::staticClass  (binary VA: 0x172db40)
// Original: hkpRigidBody::staticClass
// ----------------------------------------------------------------------------
void * hkpRigidBody::staticClass()
{
  return &hkpRigidBodyClass;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyCinfo::Construct  (binary VA: 0x172f450)
// Original: hkpRigidBodyCinfo::hkpRigidBodyCinfo
// ----------------------------------------------------------------------------
void hkpRigidBodyCinfo::Construct(hkpRigidBodyCinfo::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_172f450)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyCinfo::setMassProperties  (binary VA: 0x172f600)
// Original: hkpRigidBodyCinfo::setMassProperties
// ----------------------------------------------------------------------------
hkpRigidBodyCinfo::Self * hkpRigidBodyCinfo::setMassProperties(hkpRigidBodyCinfo::Self *self, const hkMassProperties::Self *a2)
{
  return (hkpRigidBodyCinfo::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_172f600)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyCinfo::setTransform  (binary VA: 0x172f690)
// Original: hkpRigidBodyCinfo::setTransform
// ----------------------------------------------------------------------------
hkQuaternionf::Self * hkpRigidBodyCinfo::setTransform(hkpRigidBodyCinfo::Self *self, const hkTransformf::Self *a2)
{
  return (hkQuaternionf::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_172f690)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::getMotionState  (binary VA: 0x175b960)
// Original: hkpRigidBody::getMotionState
// ----------------------------------------------------------------------------
char * hkpRigidBody::getMotionState(hkpRigidBody::Self *self)
{
  return (char *)self + 240;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::Destroy  (binary VA: 0x175b970)
// Original: hkpRigidBody::~hkpRigidBody
// ----------------------------------------------------------------------------
void hkpRigidBody::Destroy(hkpRigidBody::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_175b970)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::Destroy_ea175b9a0  (binary VA: 0x175b9a0)
// Original: hkpRigidBody::~hkpRigidBody
// ----------------------------------------------------------------------------
void hkpRigidBody::Destroy_ea175b9a0(hkpRigidBody::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_175b9a0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::updateCachedShapeInfo  (binary VA: 0x175ba00)
// Original: hkpRigidBody::updateCachedShapeInfo
// ----------------------------------------------------------------------------
int hkpRigidBody::updateCachedShapeInfo(hkpRigidBody::Self *self, const hkpShape::Self *a2, hkVector4f::Self *a3, float a4, float a5, float a6, float a7)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_175ba00)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::setShape  (binary VA: 0x175bba0)
// Original: hkpRigidBody::setShape
// ----------------------------------------------------------------------------
int hkpRigidBody::setShape(hkpRigidBody::Self *self, const hkpShape::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_175bba0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::updateShape  (binary VA: 0x175be00)
// Original: hkpRigidBody::updateShape
// ----------------------------------------------------------------------------
int hkpRigidBody::updateShape(hkpRigidBody::Self *a1, int a2)
{
  int v2;
  const hkpShape::Self *v3;
  int v4;
  bool v5;
  alignas(16) uint32_t v13[7];

  v2 = *((uint32_t *)a1 + 2);
  if ( v2 == 0 )
  {
LABEL_4:
    v3 = *((const hkpShape::Self **)a1 + 4);
    if ( a2 != 0 )
      G4_VCALL<void>(a2, 8, *((uint32_t *)a1 + 4));
    hkpRigidBody::updateCachedShapeInfo(a1, v3, (hkVector4f::Self *)v13, 0.0f, 0.0f, 0.0f, 0.0f);
    v4 = *((uint32_t *)a1 + 2);
    if ( v4 == 0 )
      goto LABEL_10;
    v5 = *((uint8_t *)a1 + 232) == 5;
    *((uint32_t *)a1 + 12) = 1;
    *((uint32_t *)a1 + 16) = 0;
    if ( v5 )
    {
      v13[0] = (uint32_t)(uintptr_t)(a1);
      (*(void (**)(uint32_t, uint32_t *, int, uint32_t, int))(**(uint32_t **)(v4 + 8) + 56))(*(uint32_t *)(v4 + 8), v13, 1, (uint32_t)v4, 7);
      hkpWorldOperationUtil::updateEntityBP(*((hkpWorldOperationUtil::Self **)a1 + 2), a1);
      v4 = *((uint32_t *)a1 + 2);
      v5 = (*(uint32_t *)(v4 + 140))-- == 1;
      if ( !v5 )
        goto LABEL_9;
    }
    else
    {
      v5 = (*(uint32_t *)(v4 + 140))-- == 1;
      if ( !v5 )
      {
LABEL_9:
        hkpWorldCallbackUtil::fireEntityShapeSet(*((hkpWorldCallbackUtil::Self **)a1 + 2), a1, (hkpEntity::Self *)nullptr);
LABEL_10:
        hkpEntityCallbackUtil::fireEntityShapeSet(a1, (hkpEntity::Self *)nullptr);
        return 1;
      }
    }
    if ( *(uint8_t *)(v4 + 148) == 0 )
    {
      if ( *(uint32_t *)(v4 + 132) != 0 )
        hkpWorld::internal_executePendingOperations((hkpWorld::Self *)v4);
      if ( *(uint32_t *)(v4 + 156) == 1 && *(uint32_t *)(v4 + 136) != 0 )
        hkpWorld::internal_executePendingBodyOperations((hkpWorld::Self *)v4);
    }
    goto LABEL_9;
  }
  if ( *(uint32_t *)(v2 + 140) == 0 )
  {
    *(uint32_t *)(v2 + 140) = 1;
    goto LABEL_4;
  }
  v13[2] = a2;
  v13[1] = (uint32_t)(uintptr_t)(a1);
  LOBYTE(v13[0]) = 6;
  hkpWorld::queueOperation(v2, (int)(uintptr_t)(v13));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::createDynamicRigidMotion  (binary VA: 0x175bf80)
// Original: hkpRigidBody::createDynamicRigidMotion
// ----------------------------------------------------------------------------
hkUFloat8::Self * hkpRigidBody::createDynamicRigidMotion(int a1, hkVector4f::Self *a2, hkQuaternionf::Self *a3, int a4, float *a5, int a6, int a7, int a8, hkpMotion::Self *a9)
{
  return (hkUFloat8::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_175bf80)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)(uintptr_t)a9);
}



// ============================================================================
// Address:   0x175c170 (size: 55 bytes)
// Symbol:    _ZN12hkpRigidBodyC1E24hkFinishLoadedObjectFlag
// Demangled: hkpRigidBody::hkpRigidBody(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN12hkpRigidBodyC2E24hkFinishLoadedObjectFlag'
void (**hkpRigidBody::Construct(uint32_t *a1, int a2))(hkpRigidBody::Self * self)
{
  hkpEntity::Construct((int)(uintptr_t)(a1), a2);
  *a1 = ((uint32_t)(uintptr_t)&off_209FB28);
  return (void (**)(hkpRigidBody::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_209FB28));
}
// ----------------------------------------------------------------------------
// Function: hkpRigidBody::setMotionType  (binary VA: 0x175c1b0)
// Original: hkpRigidBody::setMotionType
// ----------------------------------------------------------------------------
int hkpRigidBody::setMotionType(hkpWorld::Self *a1, int a2, hkpEntity::Self *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_175c1b0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::setCenterOfMassLocal  (binary VA: 0x175c250)
// Original: hkpRigidBody::setCenterOfMassLocal
// ----------------------------------------------------------------------------
int hkpRigidBody::setCenterOfMassLocal(hkpRigidBody::Self *self, const hkVector4f::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_175c250)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::isDeactivationEnabled  (binary VA: 0x175c2b0)
// Original: hkpRigidBody::isDeactivationEnabled
// ----------------------------------------------------------------------------
bool hkpRigidBody::isDeactivationEnabled(hkpRigidBody::Self *self)
{
  return *((uint8_t *)self + 233) != 0xFF;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::enableDeactivation  (binary VA: 0x175c2d0)
// Original: hkpRigidBody::enableDeactivation
// ----------------------------------------------------------------------------
void hkpRigidBody::enableDeactivation(hkpRigidBody::Self *self, bool a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_175c2d0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::Construct  (binary VA: 0x175c420)
// Original: hkpRigidBody::hkpRigidBody
// ----------------------------------------------------------------------------
void hkpRigidBody::Construct(hkpRigidBody::Self *self, const hkpRigidBodyCinfo::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_175c420)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::getCinfo  (binary VA: 0x175c880)
// Original: hkpRigidBody::getCinfo
// ----------------------------------------------------------------------------
int hkpRigidBody::getCinfo(hkpRigidBody::Self *self, hkpRigidBodyCinfo::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_175c880)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::clone  (binary VA: 0x175caf0)
// Original: hkpRigidBody::clone
// ----------------------------------------------------------------------------
int * hkpRigidBody::clone(hkpRigidBody::Self *self)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_175caf0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::getStoredDynamicMotion  (binary VA: 0x175ced0)
// Original: hkpRigidBody::getStoredDynamicMotion
// ----------------------------------------------------------------------------
int hkpRigidBody::getStoredDynamicMotion(hkpRigidBody::Self *self)
{
  if ( (uint8_t)(*((uint8_t *)self + 232) - 4) <= 1u )
    return *((uint32_t *)self + 126);
  else
    return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::getStoredDynamicMotion_ea175cef0  (binary VA: 0x175cef0)
// Original: hkpRigidBody::getStoredDynamicMotion
// ----------------------------------------------------------------------------
int hkpRigidBody::getStoredDynamicMotion_ea175cef0(hkpRigidBody::Self *self)
{
  if ( (uint8_t)(*((uint8_t *)self + 232) - 4) <= 1u )
    return *((uint32_t *)self + 126);
  else
    return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::updateBroadphaseAndResetCollisionInformationOfWarpedBody  (binary VA: 0x175cf10)
// Original: hkpRigidBody::updateBroadphaseAndResetCollisionInformationOfWarpedBody
// ----------------------------------------------------------------------------
hkpEntity::Self * hkpRigidBody::updateBroadphaseAndResetCollisionInformationOfWarpedBody(hkpRigidBody::Self *self)
{
  return (hkpEntity::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_175cf10)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::setPosition  (binary VA: 0x175d070)
// Original: hkpRigidBody::setPosition
// ----------------------------------------------------------------------------
hkpEntity::Self * hkpRigidBody::setPosition(hkpRigidBody::Self *self, const hkVector4f::Self *a2)
{
  return (hkpEntity::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_175d070)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::setRotation  (binary VA: 0x175d0b0)
// Original: hkpRigidBody::setRotation
// ----------------------------------------------------------------------------
hkpEntity::Self * hkpRigidBody::setRotation(hkpRigidBody::Self *self, const hkQuaternionf::Self *a2)
{
  return (hkpEntity::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_175d0b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::setPositionAndRotation  (binary VA: 0x175d0f0)
// Original: hkpRigidBody::setPositionAndRotation
// ----------------------------------------------------------------------------
hkpEntity::Self * hkpRigidBody::setPositionAndRotation(hkpRigidBody::Self *self, const hkVector4f::Self *a2, const hkQuaternionf::Self *a3)
{
  return (hkpEntity::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_175d0f0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::setTransform  (binary VA: 0x175d140)
// Original: hkpRigidBody::setTransform
// ----------------------------------------------------------------------------
hkpEntity::Self * hkpRigidBody::setTransform(hkpRigidBody::Self *self, const hkTransformf::Self *a2)
{
  return (hkpEntity::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_175d140)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::setMass  (binary VA: 0x175d180)
// Original: hkpRigidBody::setMass
// ----------------------------------------------------------------------------
int hkpRigidBody::setMass(hkpRigidBody::Self *self, float a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_175d180)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2));
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::setMassInv  (binary VA: 0x175d1b0)
// Original: hkpRigidBody::setMassInv
// ----------------------------------------------------------------------------
int hkpRigidBody::setMassInv(hkpRigidBody::Self *self, float a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_175d1b0)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2));
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::setFriction  (binary VA: 0x175d1e0)
// Original: hkpRigidBody::setFriction
// ----------------------------------------------------------------------------
hkpRigidBody::Self * hkpRigidBody::setFriction(hkpRigidBody::Self *self, float a2)
{
  *((float *)self + 35) = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::setRollingFrictionMultiplier  (binary VA: 0x175d200)
// Original: hkpRigidBody::setRollingFrictionMultiplier
// ----------------------------------------------------------------------------
hkpRigidBody::Self * hkpRigidBody::setRollingFrictionMultiplier(hkpRigidBody::Self *self, float a2)
{
  return (hkpRigidBody::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_175d200)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2));
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::setRestitution  (binary VA: 0x175d230)
// Original: hkpRigidBody::setRestitution
// ----------------------------------------------------------------------------
hkpRigidBody::Self * hkpRigidBody::setRestitution(hkpRigidBody::Self *self, float a2)
{
  *((float *)self + 36) = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::setInertiaLocal  (binary VA: 0x175d250)
// Original: hkpRigidBody::setInertiaLocal
// ----------------------------------------------------------------------------
int hkpRigidBody::setInertiaLocal(hkpRigidBody::Self *self, const hkMatrix3f::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_175d250)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::setInertiaInvLocal  (binary VA: 0x175d280)
// Original: hkpRigidBody::setInertiaInvLocal
// ----------------------------------------------------------------------------
int hkpRigidBody::setInertiaInvLocal(hkpRigidBody::Self *self, const hkMatrix3f::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_175d280)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::setPositionAndRotationAsCriticalOperation  (binary VA: 0x175d2b0)
// Original: hkpRigidBody::setPositionAndRotationAsCriticalOperation
// ----------------------------------------------------------------------------
hkpEntity::Self * hkpRigidBody::setPositionAndRotationAsCriticalOperation(hkpRigidBody::Self *self, const hkVector4f::Self *a2, const hkQuaternionf::Self *a3)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (hkpEntity::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_175d2b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::setLinearVelocityAsCriticalOperation  (binary VA: 0x175d380)
// Original: hkpRigidBody::setLinearVelocityAsCriticalOperation
// ----------------------------------------------------------------------------
int hkpRigidBody::setLinearVelocityAsCriticalOperation(hkpRigidBody::Self *self, const hkVector4f::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_175d380)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::setAngularVelocityAsCriticalOperation  (binary VA: 0x175d420)
// Original: hkpRigidBody::setAngularVelocityAsCriticalOperation
// ----------------------------------------------------------------------------
int hkpRigidBody::setAngularVelocityAsCriticalOperation(hkpRigidBody::Self *self, const hkVector4f::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_175d420)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::applyLinearImpulseAsCriticalOperation  (binary VA: 0x175d4c0)
// Original: hkpRigidBody::applyLinearImpulseAsCriticalOperation
// ----------------------------------------------------------------------------
int hkpRigidBody::applyLinearImpulseAsCriticalOperation(hkpRigidBody::Self *self, const hkVector4f::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_175d4c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::applyPointImpulseAsCriticalOperation  (binary VA: 0x175d560)
// Original: hkpRigidBody::applyPointImpulseAsCriticalOperation
// ----------------------------------------------------------------------------
int hkpRigidBody::applyPointImpulseAsCriticalOperation(hkpRigidBody::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_175d560)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::applyAngularImpulseAsCriticalOperation  (binary VA: 0x175d640)
// Original: hkpRigidBody::applyAngularImpulseAsCriticalOperation
// ----------------------------------------------------------------------------
int hkpRigidBody::applyAngularImpulseAsCriticalOperation(hkpRigidBody::Self *self, const hkVector4f::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_175d640)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::checkPerformance  (binary VA: 0x175d6e0)
// Original: hkpRigidBody::checkPerformance
// ----------------------------------------------------------------------------
hkpRigidBody::Self * hkpRigidBody::checkPerformance(hkpRigidBody::Self *self, int a2)
{
  return (hkpRigidBody::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_175d6e0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyLocalFrameViewer::getProcessTag  (binary VA: 0x18345b0)
// Original: hkpRigidBodyLocalFrameViewer::getProcessTag
// ----------------------------------------------------------------------------
int hkpRigidBodyLocalFrameViewer::getProcessTag()
{
  return hkpRigidBodyLocalFrameViewer::m_tag;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyLocalFrameViewer::init  (binary VA: 0x18345e0)
// Original: hkpRigidBodyLocalFrameViewer::init
// ----------------------------------------------------------------------------
int hkpRigidBodyLocalFrameViewer::init(hkpRigidBodyLocalFrameViewer::Self *self)
{
  int result;
  int v2;
  int v3;

  result = *((uint32_t *)self + 9);
  if ( result != 0 && *(int *)(result + 112) > 0 )
  {
    v2 = 0;
    do
    {
      v3 = *(uint32_t *)(*(uint32_t *)(result + 108) + 4 * v2++);
      G4_VCALL<void>(self, 36, v3);
      result = *((uint32_t *)self + 9);
    }
    while ( v2 < (int32_t)*(uint32_t *)(result + 112) );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyLocalFrameViewer::worldRemovedCallback  (binary VA: 0x1834640)
// Original: hkpRigidBodyLocalFrameViewer::worldRemovedCallback
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpRigidBodyLocalFrameViewer::worldRemovedCallback(hkpRigidBodyLocalFrameViewer::Self *self, hkpWorld::Self *a2)
{
  return hkpWorld::removeWorldPostSimulationListener(a2, (hkpRigidBodyLocalFrameViewer::Self *)((char *)self + 40));
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyLocalFrameViewer::Destroy  (binary VA: 0x1834680)
// Original: hkpRigidBodyLocalFrameViewer::~hkpRigidBodyLocalFrameViewer
// ----------------------------------------------------------------------------
void hkpRigidBodyLocalFrameViewer::Destroy(hkpRigidBodyLocalFrameViewer::Self *self)
{
  int v1;
  int v2;
  hkpWorld::Self *v3;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A23C8);
  *((uint32_t *)self + 2) = ((uint32_t)(uintptr_t)&off_20A2404);
  *((uint32_t *)self + 8) = ((uint32_t)(uintptr_t)&off_20A2430);
  *((uint32_t *)self + 10) = ((uint32_t)(uintptr_t)&off_20A2448);
  v1 = *((uint32_t *)self + 9);
  if ( v1 != 0 && *(int *)(v1 + 112) > 0 )
  {
    v2 = 0;
    do
    {
      v3 = *(hkpWorld::Self **)(*(uint32_t *)(v1 + 108) + 4 * v2++);
      hkpRigidBodyLocalFrameViewer::worldRemovedCallback(self, v3);
      v1 = *((uint32_t *)self + 9);
    }
    while ( v2 < (int32_t)*(uint32_t *)(v1 + 112) );
  }
  *((uint32_t *)self + 10) = ((uint32_t)(uintptr_t)&off_209E868);
  hkpWorldViewerBase::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyLocalFrameViewer::worldAddedCallback  (binary VA: 0x1834740)
// Original: hkpRigidBodyLocalFrameViewer::worldAddedCallback
// ----------------------------------------------------------------------------
int hkpRigidBodyLocalFrameViewer::worldAddedCallback(hkpRigidBodyLocalFrameViewer::Self *self, hkpWorld::Self *a2)
{
  return hkpWorld::addWorldPostSimulationListener(a2, (hkpRigidBodyLocalFrameViewer::Self *)((char *)self + 40));
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyLocalFrameViewer::Destroy_ea1834780  (binary VA: 0x1834780)
// Original: hkpRigidBodyLocalFrameViewer::~hkpRigidBodyLocalFrameViewer
// ----------------------------------------------------------------------------
void hkpRigidBodyLocalFrameViewer::Destroy_ea1834780(hkpRigidBodyLocalFrameViewer::Self *self)
{
  int v1;
  int v2;

  hkpRigidBodyLocalFrameViewer::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 44;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyLocalFrameViewer::postSimulationCallback  (binary VA: 0x1834810)
// Original: hkpRigidBodyLocalFrameViewer::postSimulationCallback
// ----------------------------------------------------------------------------
int hkpRigidBodyLocalFrameViewer::postSimulationCallback(hkpRigidBodyLocalFrameViewer::Self *self, hkpWorld::Self *a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  hkpWorld::Self *v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int result;
  int i;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  int v31;
  float CurrentTime;
  alignas(4) int v33_arr[3];
  alignas(16) uint8_t v36[76];

  v33_arr[0] = 0;
  v33_arr[1] = 0;
  v33_arr[2] = 0x80000000;
  v2 = *((uint32_t *)a2 + 11);
  if ( v2 <= 0 )
  {
    v3 = 0;
  }
  else
  {
    v3 = 0;
    v25 = *((uint32_t *)a2 + 10);
    for ( i = 0; i < v2; ++i )
    {
      v4 = *(uint32_t *)(v25 + 4 * i);
      if ( *(int *)(v4 + 80) > 0 )
      {
        v29 = *(uint32_t *)(v4 + 80);
        v5 = v3;
        v6 = 0;
        while ( 1 )
        {
          v7 = *(uint32_t *)(*(uint32_t *)(v4 + 76) + 4 * v6);
          if ( *(uint32_t *)(v7 + 528) != 0 )
          {
            if ( (v33_arr[2] & 0x3FFFFFFF) == v3 )
            {
              hkArrayUtil::reserveMore(
                (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
                (hkMemoryAllocator::Self *)v33_arr,
                4,
                0);
              v5 = v33_arr[1];
            }
            *(uint32_t *)(v33_arr[0] + 4 * v5) = v7;
            v3 = ++v33_arr[1];
            v25 = *((uint32_t *)a2 + 10);
            v4 = *(uint32_t *)(v25 + 4 * i);
            v29 = *(uint32_t *)(v4 + 80);
          }
          if ( ++v6 >= v29 )
            break;
          v5 = v3;
        }
        v2 = *((uint32_t *)a2 + 11);
      }
    }
  }
  v8 = a2;
  v9 = *((uint32_t *)a2 + 14);
  if ( v9 > 0 )
  {
    v24 = 0;
    v26 = *((uint32_t *)a2 + 13);
    do
    {
      v10 = *(uint32_t *)(v26 + 4 * v24);
      if ( *(int *)(v10 + 80) > 0 )
      {
        v30 = *(uint32_t *)(v10 + 80);
        v11 = v3;
        v12 = 0;
        while ( 1 )
        {
          v13 = *(uint32_t *)(*(uint32_t *)(v10 + 76) + 4 * v12);
          if ( *(uint32_t *)(v13 + 528) != 0 )
          {
            if ( (v33_arr[2] & 0x3FFFFFFF) == v3 )
            {
              hkArrayUtil::reserveMore(
                (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
                (hkMemoryAllocator::Self *)v33_arr,
                4,
                0);
              v11 = v33_arr[1];
            }
            *(uint32_t *)(v33_arr[0] + 4 * v11) = v13;
            v3 = ++v33_arr[1];
            v26 = *((uint32_t *)a2 + 13);
            v10 = *(uint32_t *)(v26 + 4 * v24);
            v30 = *(uint32_t *)(v10 + 80);
          }
          if ( ++v12 >= v30 )
            break;
          v11 = v3;
        }
        v9 = *((uint32_t *)a2 + 14);
      }
      ++v24;
    }
    while ( v24 < v9 );
    v8 = a2;
  }
  v14 = *((uint32_t *)v8 + 8);
  v15 = *(uint32_t *)(v14 + 80);
  if ( v15 > 0 )
  {
    v31 = v3;
    v16 = 0;
    while ( 1 )
    {
      v17 = *(uint32_t *)(*(uint32_t *)(v14 + 76) + 4 * v16);
      if ( *(uint32_t *)(v17 + 528) != 0 )
      {
        if ( (v33_arr[2] & 0x3FFFFFFF) == v3 )
        {
          v27 = v14;
          hkArrayUtil::reserveMore(
            (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
            (hkMemoryAllocator::Self *)v33_arr,
            4,
            0);
          v14 = v27;
          v31 = v33_arr[1];
        }
        *(uint32_t *)(v33_arr[0] + 4 * v31) = v17;
        v15 = *(uint32_t *)(v14 + 80);
        v3 = ++v33_arr[1];
      }
      if ( ++v16 >= v15 )
        break;
      v31 = v3;
    }
  }
  if ( v3 > 0 )
  {
    v18 = 0;
    do
    {
      v28 = *(uint32_t *)(v33_arr[0] + 4 * v18);
      CurrentTime = hkpWorld::getCurrentTime((hkpWorld::Self *)*(uint32_t *)(v28 + 8));
      hkpMotion::approxTransformAt((hkpMotion::Self *)(v28 + 224), CurrentTime, (hkTransformf::Self *)v36);
      v19 = *(uint32_t *)(v33_arr[0] + 4 * v18++);
      hkDrawUtil::displayLocalFrame(
        *(hkDrawUtil::Self **)(v19 + 528),
        (const hkLocalFrame::Self *)v36,
        hkpRigidBodyLocalFrameViewer::m_scale,
        COERCE_FLOAT(1),
        184,
        " (local frame)",
        nullptr);
    }
    while ( v33_arr[1] > v18 );
  }
  result = v33_arr[2];
  v33_arr[1] = 0;
  if ( v33_arr[2] >= 0 )
    return (*(int (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
             (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
             v33_arr[0],
             4 * v33_arr[2]);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyLocalFrameViewer::registerViewer  (binary VA: 0x1834b90)
// Original: hkpRigidBodyLocalFrameViewer::registerViewer
// ----------------------------------------------------------------------------
int hkpRigidBodyLocalFrameViewer::registerViewer()
{
  int result;

  result = hkProcessFactory::registerProcess(
             hkSingleton<hkProcessFactory::Self>::s_instance,
             "Physics Local Frames",
             hkpRigidBodyLocalFrameViewer::create);
  hkpRigidBodyLocalFrameViewer::m_tag = result;
  return result;
}



// ============================================================================
// Address:   0x1834be0 (size: 77 bytes)
// Symbol:    _ZN28hkpRigidBodyLocalFrameViewerC2ERK7hkArrayIP16hkProcessContext24hkContainerHeapAllocatorE
// Demangled: hkpRigidBodyLocalFrameViewer::hkpRigidBodyLocalFrameViewer(hkArray<hkProcessContext *,hkContainerHeapAllocator> const&)
// ============================================================================
// Alternative name is '_ZN28hkpRigidBodyLocalFrameViewerC1ERK7hkArrayIP16hkProcessContext24hkContainerHeapAllocatorE'
void (**hkpRigidBodyLocalFrameViewer::ConstructLegacy(
        uint32_t *a1,
        int a2))(hkpRigidBodyLocalFrameViewer::Self * self)
{
  hkpWorldViewerBase::Construct(a1, a2);
  *a1 = ((uint32_t)(uintptr_t)&off_20A23C8);
  a1[2] = ((uint32_t)(uintptr_t)&off_20A2404);
  a1[8] = ((uint32_t)(uintptr_t)&off_20A2430);
  a1[10] = ((uint32_t)(uintptr_t)&off_20A2448);
  return (void (**)(hkpRigidBodyLocalFrameViewer::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20A2448));
}
// ----------------------------------------------------------------------------
// Function: hkpRigidBodyLocalFrameViewer::create  (binary VA: 0x1834c30)
// Original: hkpRigidBodyLocalFrameViewer::create
// ----------------------------------------------------------------------------
uint32_t * hkpRigidBodyLocalFrameViewer::create(int a1)
{
  int address;
  uint32_t *v2;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v2 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                   *(uint32_t *)(*(uint32_t *)address + 44),
                   44);
  hkpRigidBodyLocalFrameViewer::ConstructLegacy(v2, a1);
  if ( v2 != nullptr )
    return v2 + 2;
  else
    return nullptr;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyInertiaViewer::getProcessTag  (binary VA: 0x1841b00)
// Original: hkpRigidBodyInertiaViewer::getProcessTag
// ----------------------------------------------------------------------------
int hkpRigidBodyInertiaViewer::getProcessTag()
{
  return hkpRigidBodyInertiaViewer::m_tag;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyInertiaViewer::entityRemovedCallback  (binary VA: 0x1841b30)
// Original: hkpRigidBodyInertiaViewer::entityRemovedCallback
// ----------------------------------------------------------------------------
void hkpRigidBodyInertiaViewer::entityRemovedCallback(hkpRigidBodyInertiaViewer::Self *self, hkpEntity::Self *a2)
{
  int v2;
  hkpEntity::Self **v3;
  int v4;
  int v5;
  int v6;

  v2 = *((uint32_t *)self + 13);
  if ( v2 > 0 )
  {
    v3 = *((hkpEntity::Self ***)self + 12);
    if ( a2 == *v3 )
    {
      v5 = 0;
      v4 = 0;
LABEL_8:
      v6 = v2 - 1;
      *((uint32_t *)self + 13) = v6;
      if ( v4 != v6 )
        v3[v5] = v3[v6];
    }
    else
    {
      v4 = 0;
      while ( ++v4 != v2 )
      {
        v5 = v4;
        if ( a2 == v3[v4] )
          goto LABEL_8;
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyInertiaViewer::entityAddedCallback  (binary VA: 0x1841ba0)
// Original: hkpRigidBodyInertiaViewer::entityAddedCallback
// ----------------------------------------------------------------------------
int hkpRigidBodyInertiaViewer::entityAddedCallback(hkpRigidBodyInertiaViewer::Self *self, hkpEntity::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1841ba0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyInertiaViewer::postSimulationCallback  (binary VA: 0x1841c20)
// Original: hkpRigidBodyInertiaViewer::postSimulationCallback
// ----------------------------------------------------------------------------
int hkpRigidBodyInertiaViewer::postSimulationCallback(hkpRigidBodyInertiaViewer::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1841c20)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyInertiaViewer::registerViewer  (binary VA: 0x1842510)
// Original: hkpRigidBodyInertiaViewer::registerViewer
// ----------------------------------------------------------------------------
int hkpRigidBodyInertiaViewer::registerViewer()
{
  int result;

  result = hkProcessFactory::registerProcess(
             hkSingleton<hkProcessFactory::Self>::s_instance,
             "Inertia Tensors",
             hkpRigidBodyInertiaViewer::create);
  hkpRigidBodyInertiaViewer::m_tag = result;
  return result;
}



// ============================================================================
// Address:   0x1842560 (size: 128 bytes)
// Symbol:    _ZN25hkpRigidBodyInertiaViewerC2ERK7hkArrayIP16hkProcessContext24hkContainerHeapAllocatorE
// Demangled: hkpRigidBodyInertiaViewer::hkpRigidBodyInertiaViewer(hkArray<hkProcessContext *,hkContainerHeapAllocator> const&)
// ============================================================================
// Alternative name is '_ZN25hkpRigidBodyInertiaViewerC1ERK7hkArrayIP16hkProcessContext24hkContainerHeapAllocatorE'
void (**hkpRigidBodyInertiaViewer::ConstructLegacy(
        uint32_t *a1,
        int a2))(hkpRigidBodyInertiaViewer::Self * self)
{
  hkpWorldViewerBase::Construct(a1, a2);
  a1[12] = 0;
  a1[13] = 0;
  *a1 = ((uint32_t)(uintptr_t)&off_20A3748);
  a1[14] = 0x80000000;
  a1[2] = ((uint32_t)(uintptr_t)&off_20A378C);
  a1[8] = ((uint32_t)(uintptr_t)&off_20A37B8);
  a1[10] = ((uint32_t)(uintptr_t)&off_20A37D0);
  a1[11] = ((uint32_t)(uintptr_t)&off_20A37F4);
  a1[15] = 0;
  a1[16] = 0;
  a1[17] = 0x80000000;
  return (void (**)(hkpRigidBodyInertiaViewer::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20A37F4));
}
// ----------------------------------------------------------------------------
// Function: hkpRigidBodyInertiaViewer::create  (binary VA: 0x18425e0)
// Original: hkpRigidBodyInertiaViewer::create
// ----------------------------------------------------------------------------
uint32_t * hkpRigidBodyInertiaViewer::create(int a1)
{
  int address;
  uint32_t *v2;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v2 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                   *(uint32_t *)(*(uint32_t *)address + 44),
                   72);
  hkpRigidBodyInertiaViewer::ConstructLegacy(v2, a1);
  if ( v2 != nullptr )
    return v2 + 2;
  else
    return nullptr;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyInertiaViewer::removeWorld  (binary VA: 0x1842640)
// Original: hkpRigidBodyInertiaViewer::removeWorld
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpRigidBodyInertiaViewer::removeWorld(hkpRigidBodyInertiaViewer::Self *self, hkpWorld::Self *a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  hkpWorld::Self *result;
  int v9;
  int v10;
  hkpWorldPostSimulationListener::Self *v11;
  hkpWorldPostSimulationListener::Self *v12;
  hkpWorldPostSimulationListener::Self *v13;
  int v14;
  int v15;

  hkpWorld::removeEntityListener(a2, (int)(uintptr_t)(self) + 40);
  hkpWorld::removeWorldPostSimulationListener(a2, (hkpRigidBodyInertiaViewer::Self *)((char *)self + 44));
  v14 = 0;
  v2 = *((uint32_t *)a2 + 11);
  if ( v2 > 0 )
  {
    do
    {
      v3 = *(uint32_t *)(*((uint32_t *)a2 + 10) + 4 * v14);
      if ( *(int *)(v3 + 80) > 0 )
      {
        v4 = 0;
        do
        {
          v11 = *(hkpWorldPostSimulationListener::Self **)(*(uint32_t *)(v3 + 76) + 4 * v4++);
          G4_VCALL<void>(self, 52, v11);
        }
        while ( (int32_t)*(uint32_t *)(v3 + 80) > v4 );
        v2 = *((uint32_t *)a2 + 11);
      }
      ++v14;
    }
    while ( v14 < v2 );
  }
  v15 = 0;
  v5 = *((uint32_t *)a2 + 14);
  if ( v5 > 0 )
  {
    do
    {
      v6 = *(uint32_t *)(*((uint32_t *)a2 + 13) + 4 * v15);
      if ( *(int *)(v6 + 80) > 0 )
      {
        v7 = 0;
        do
        {
          v12 = *(hkpWorldPostSimulationListener::Self **)(*(uint32_t *)(v6 + 76) + 4 * v7++);
          G4_VCALL<void>(self, 52, v12);
        }
        while ( (int32_t)*(uint32_t *)(v6 + 80) > v7 );
        v5 = *((uint32_t *)a2 + 14);
      }
      ++v15;
    }
    while ( v15 < v5 );
  }
  result = a2;
  v9 = *((uint32_t *)a2 + 8);
  if ( v9 != 0 && *(int *)(v9 + 80) > 0 )
  {
    v10 = 0;
    do
    {
      v13 = *(hkpWorldPostSimulationListener::Self **)(*(uint32_t *)(v9 + 76) + 4 * v10++);
      result = (hkpWorld::Self *)G4_VCALL<int>(self, 52, v13);
    }
    while ( (int32_t)*(uint32_t *)(v9 + 80) > v10 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyInertiaViewer::worldRemovedCallback  (binary VA: 0x1842790)
// Original: hkpRigidBodyInertiaViewer::worldRemovedCallback
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpRigidBodyInertiaViewer::worldRemovedCallback(hkpRigidBodyInertiaViewer::Self *self, hkpWorld::Self *a2)
{
  return hkpRigidBodyInertiaViewer::removeWorld(self, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyInertiaViewer::Destroy  (binary VA: 0x18427d0)
// Original: hkpRigidBodyInertiaViewer::~hkpRigidBodyInertiaViewer
// ----------------------------------------------------------------------------
void hkpRigidBodyInertiaViewer::Destroy(hkpRigidBodyInertiaViewer::Self *self)
{
  int v1;
  int v2;
  int v3;
  int v4;
  hkpRigidBodyInertiaViewer::Self *v5;
  void (**v6)(hkpRigidBodyInertiaViewer::Self *);
  int v7;
  int v8;
  hkpRigidBodyInertiaViewer::Self *v9;
  hkpWorld::Self *v10;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A3748);
  *((uint32_t *)self + 2) = ((uint32_t)(uintptr_t)&off_20A378C);
  *((uint32_t *)self + 8) = ((uint32_t)(uintptr_t)&off_20A37B8);
  *((uint32_t *)self + 10) = ((uint32_t)(uintptr_t)&off_20A37D0);
  *((uint32_t *)self + 11) = ((uint32_t)(uintptr_t)&off_20A37F4);
  v1 = *((uint32_t *)self + 9);
  if ( v1 != 0 )
  {
    v2 = *(uint32_t *)(v1 + 112);
    if ( v2 > 0 )
    {
      v3 = 0;
      while ( 1 )
      {
        v10 = *(hkpWorld::Self **)(*(uint32_t *)(v1 + 108) + 4 * v3++);
        hkpRigidBodyInertiaViewer::removeWorld(self, v10);
        if ( v3 == v2 )
          break;
        v1 = *((uint32_t *)self + 9);
      }
    }
  }
  v4 = *((uint32_t *)self + 16) - 1;
  if ( v4 >= 0 )
  {
    v5 = (hkpRigidBodyInertiaViewer::Self *)(112 * v4 + *((uint32_t *)self + 15));
    do
    {
      v6 = *(void (***)(hkpRigidBodyInertiaViewer::Self *))v5;
      --v4;
      v9 = v5;
      v5 = (hkpRigidBodyInertiaViewer::Self *)((char *)v5 - 112);
      (*v6)(v9);
    }
    while ( v4 != -1 );
  }
  v7 = *((uint32_t *)self + 17);
  *((uint32_t *)self + 16) = 0;
  if ( v7 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 15),
      112 * (v7 & 0x3FFFFFFF));
  v8 = *((uint32_t *)self + 14);
  *((uint32_t *)self + 15) = 0;
  *((uint32_t *)self + 17) = 0x80000000;
  *((uint32_t *)self + 13) = 0;
  if ( v8 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 12),
      4 * v8);
  *((uint32_t *)self + 12) = 0;
  *((uint32_t *)self + 14) = 0x80000000;
  *((uint32_t *)self + 11) = ((uint32_t)(uintptr_t)&off_209E868);
  *((uint32_t *)self + 10) = (uint32_t)(uintptr_t)(&off_2054DE8);
  hkpWorldViewerBase::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyInertiaViewer::Destroy_ea1842950  (binary VA: 0x1842950)
// Original: hkpRigidBodyInertiaViewer::~hkpRigidBodyInertiaViewer
// ----------------------------------------------------------------------------
void hkpRigidBodyInertiaViewer::Destroy_ea1842950(hkpRigidBodyInertiaViewer::Self *self)
{
  int v1;
  int v2;

  hkpRigidBodyInertiaViewer::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 72;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyInertiaViewer::addWorld  (binary VA: 0x18429f0)
// Original: hkpRigidBodyInertiaViewer::addWorld
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpRigidBodyInertiaViewer::addWorld(hkpRigidBodyInertiaViewer::Self *self, hkpWorld::Self *a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  hkpWorld::Self *result;
  int v9;
  int v10;
  hkpWorldPostSimulationListener::Self *v11;
  hkpWorldPostSimulationListener::Self *v12;
  hkpWorldPostSimulationListener::Self *v13;
  int v14;
  int v15;

  hkpWorld::addEntityListener(a2, (int)(uintptr_t)(self) + 40);
  hkpWorld::addWorldPostSimulationListener(a2, (hkpRigidBodyInertiaViewer::Self *)((char *)self + 44));
  v14 = 0;
  v2 = *((uint32_t *)a2 + 11);
  if ( v2 > 0 )
  {
    do
    {
      v3 = *(uint32_t *)(*((uint32_t *)a2 + 10) + 4 * v14);
      if ( *(int *)(v3 + 80) > 0 )
      {
        v4 = 0;
        do
        {
          v11 = *(hkpWorldPostSimulationListener::Self **)(*(uint32_t *)(v3 + 76) + 4 * v4++);
          G4_VCALL<void>(self, 48, v11);
        }
        while ( (int32_t)*(uint32_t *)(v3 + 80) > v4 );
        v2 = *((uint32_t *)a2 + 11);
      }
      ++v14;
    }
    while ( v14 < v2 );
  }
  v15 = 0;
  v5 = *((uint32_t *)a2 + 14);
  if ( v5 > 0 )
  {
    do
    {
      v6 = *(uint32_t *)(*((uint32_t *)a2 + 13) + 4 * v15);
      if ( *(int *)(v6 + 80) > 0 )
      {
        v7 = 0;
        do
        {
          v12 = *(hkpWorldPostSimulationListener::Self **)(*(uint32_t *)(v6 + 76) + 4 * v7++);
          G4_VCALL<void>(self, 48, v12);
        }
        while ( (int32_t)*(uint32_t *)(v6 + 80) > v7 );
        v5 = *((uint32_t *)a2 + 14);
      }
      ++v15;
    }
    while ( v15 < v5 );
  }
  result = a2;
  v9 = *((uint32_t *)a2 + 8);
  if ( v9 != 0 )
  {
    result = *(hkpWorld::Self **)(v9 + 80);
    if ( (int)(uintptr_t)(result) > 0 )
    {
      v10 = 0;
      do
      {
        v13 = *(hkpWorldPostSimulationListener::Self **)(*(uint32_t *)(v9 + 76) + 4 * v10++);
        result = (hkpWorld::Self *)G4_VCALL<int>(self, 48, v13);
      }
      while ( (int32_t)*(uint32_t *)(v9 + 80) > v10 );
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyInertiaViewer::init  (binary VA: 0x1842b40)
// Original: hkpRigidBodyInertiaViewer::init
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpRigidBodyInertiaViewer::init(hkpRigidBodyInertiaViewer::Self *self)
{
  hkpWorld::Self *result;
  int v2;
  int v3;
  hkpWorld::Self *v4;

  result = *((hkpWorld::Self **)self + 9);
  if ( result != nullptr )
  {
    v2 = *((uint32_t *)result + 28);
    if ( v2 > 0 )
    {
      v3 = 0;
      while ( 1 )
      {
        v4 = *(hkpWorld::Self **)(*((uint32_t *)result + 27) + 4 * v3++);
        result = hkpRigidBodyInertiaViewer::addWorld(self, v4);
        if ( v3 == v2 )
          break;
        result = *((hkpWorld::Self **)self + 9);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyInertiaViewer::worldAddedCallback  (binary VA: 0x1842bb0)
// Original: hkpRigidBodyInertiaViewer::worldAddedCallback
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpRigidBodyInertiaViewer::worldAddedCallback(hkpRigidBodyInertiaViewer::Self *self, hkpWorld::Self *a2)
{
  return hkpRigidBodyInertiaViewer::addWorld(self, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyCentreOfMassViewer::getProcessTag  (binary VA: 0x184d210)
// Original: hkpRigidBodyCentreOfMassViewer::getProcessTag
// ----------------------------------------------------------------------------
int hkpRigidBodyCentreOfMassViewer::getProcessTag()
{
  return hkpRigidBodyCentreOfMassViewer::m_tag;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyCentreOfMassViewer::entityRemovedCallback  (binary VA: 0x184d240)
// Original: hkpRigidBodyCentreOfMassViewer::entityRemovedCallback
// ----------------------------------------------------------------------------
void hkpRigidBodyCentreOfMassViewer::entityRemovedCallback(hkpRigidBodyCentreOfMassViewer::Self *self, hkpEntity::Self *a2)
{
  int v2;
  hkpEntity::Self **v3;
  int v4;
  int v5;
  int v6;

  v2 = *((uint32_t *)self + 13);
  if ( v2 > 0 )
  {
    v3 = *((hkpEntity::Self ***)self + 12);
    if ( a2 == *v3 )
    {
      v5 = 0;
      v4 = 0;
LABEL_8:
      v6 = v2 - 1;
      *((uint32_t *)self + 13) = v6;
      if ( v4 != v6 )
        v3[v5] = v3[v6];
    }
    else
    {
      v4 = 0;
      while ( ++v4 != v2 )
      {
        v5 = v4;
        if ( a2 == v3[v4] )
          goto LABEL_8;
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyCentreOfMassViewer::entityAddedCallback  (binary VA: 0x184d2b0)
// Original: hkpRigidBodyCentreOfMassViewer::entityAddedCallback
// ----------------------------------------------------------------------------
int hkpRigidBodyCentreOfMassViewer::entityAddedCallback(hkpRigidBodyCentreOfMassViewer::Self *self, hkpEntity::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_184d2b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyCentreOfMassViewer::postSimulationCallback  (binary VA: 0x184d330)
// Original: hkpRigidBodyCentreOfMassViewer::postSimulationCallback
// ----------------------------------------------------------------------------
int hkpRigidBodyCentreOfMassViewer::postSimulationCallback(hkpRigidBodyCentreOfMassViewer::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_184d330)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyCentreOfMassViewer::registerViewer  (binary VA: 0x184d6f0)
// Original: hkpRigidBodyCentreOfMassViewer::registerViewer
// ----------------------------------------------------------------------------
int hkpRigidBodyCentreOfMassViewer::registerViewer()
{
  int result;

  result = hkProcessFactory::registerProcess(
             hkSingleton<hkProcessFactory::Self>::s_instance,
             "Center of Mass",
             hkpRigidBodyCentreOfMassViewer::create);
  hkpRigidBodyCentreOfMassViewer::m_tag = result;
  return result;
}



// ============================================================================
// Address:   0x184d740 (size: 107 bytes)
// Symbol:    _ZN30hkpRigidBodyCentreOfMassViewerC2ERK7hkArrayIP16hkProcessContext24hkContainerHeapAllocatorE
// Demangled: hkpRigidBodyCentreOfMassViewer::hkpRigidBodyCentreOfMassViewer(hkArray<hkProcessContext *,hkContainerHeapAllocator> const&)
// ============================================================================
// Alternative name is '_ZN30hkpRigidBodyCentreOfMassViewerC1ERK7hkArrayIP16hkProcessContext24hkContainerHeapAllocatorE'
void (**hkpRigidBodyCentreOfMassViewer::ConstructLegacy(
        uint32_t *a1,
        uint32_t *a2))(hkpRigidBodyCentreOfMassViewer::Self * self)
{
  hkpWorldViewerBase::Construct((int)(uintptr_t)(a1), a2);
  a1[12] = 0;
  a1[13] = 0;
  *a1 = ((uint32_t)(uintptr_t)&off_20A4088);
  a1[14] = 0x80000000;
  a1[2] = ((uint32_t)(uintptr_t)&off_20A40CC);
  a1[8] = ((uint32_t)(uintptr_t)&off_20A40F8);
  a1[10] = ((uint32_t)(uintptr_t)&off_20A4110);
  a1[11] = ((uint32_t)(uintptr_t)&off_20A4134);
  return (void (**)(hkpRigidBodyCentreOfMassViewer::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20A4134));
}
// ----------------------------------------------------------------------------
// Function: hkpRigidBodyCentreOfMassViewer::create  (binary VA: 0x184d7b0)
// Original: hkpRigidBodyCentreOfMassViewer::create
// ----------------------------------------------------------------------------
uint32_t * hkpRigidBodyCentreOfMassViewer::create(uint32_t *a1)
{
  int address;
  uint32_t *v2;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v2 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                   *(uint32_t *)(*(uint32_t *)address + 44),
                   60);
  hkpRigidBodyCentreOfMassViewer::ConstructLegacy(v2, a1);
  if ( v2 != nullptr )
    return v2 + 2;
  else
    return nullptr;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyCentreOfMassViewer::removeWorld  (binary VA: 0x184d810)
// Original: hkpRigidBodyCentreOfMassViewer::removeWorld
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpRigidBodyCentreOfMassViewer::removeWorld(hkpRigidBodyCentreOfMassViewer::Self *self, hkpWorld::Self *a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  hkpWorld::Self *result;
  int v9;
  int v10;
  hkpWorldPostSimulationListener::Self *v11;
  hkpWorldPostSimulationListener::Self *v12;
  hkpWorldPostSimulationListener::Self *v13;
  int v14;
  int v15;

  hkpWorld::removeEntityListener(a2, (int)(uintptr_t)(self) + 40);
  hkpWorld::removeWorldPostSimulationListener(a2, (hkpRigidBodyCentreOfMassViewer::Self *)((char *)self + 44));
  v14 = 0;
  v2 = *((uint32_t *)a2 + 11);
  if ( v2 > 0 )
  {
    do
    {
      v3 = *(uint32_t *)(*((uint32_t *)a2 + 10) + 4 * v14);
      if ( *(int *)(v3 + 80) > 0 )
      {
        v4 = 0;
        do
        {
          v11 = *(hkpWorldPostSimulationListener::Self **)(*(uint32_t *)(v3 + 76) + 4 * v4++);
          G4_VCALL<void>(self, 52, v11);
        }
        while ( (int32_t)*(uint32_t *)(v3 + 80) > v4 );
        v2 = *((uint32_t *)a2 + 11);
      }
      ++v14;
    }
    while ( v14 < v2 );
  }
  v15 = 0;
  v5 = *((uint32_t *)a2 + 14);
  if ( v5 > 0 )
  {
    do
    {
      v6 = *(uint32_t *)(*((uint32_t *)a2 + 13) + 4 * v15);
      if ( *(int *)(v6 + 80) > 0 )
      {
        v7 = 0;
        do
        {
          v12 = *(hkpWorldPostSimulationListener::Self **)(*(uint32_t *)(v6 + 76) + 4 * v7++);
          G4_VCALL<void>(self, 52, v12);
        }
        while ( (int32_t)*(uint32_t *)(v6 + 80) > v7 );
        v5 = *((uint32_t *)a2 + 14);
      }
      ++v15;
    }
    while ( v15 < v5 );
  }
  result = a2;
  v9 = *((uint32_t *)a2 + 8);
  if ( v9 != 0 && *(int *)(v9 + 80) > 0 )
  {
    v10 = 0;
    do
    {
      v13 = *(hkpWorldPostSimulationListener::Self **)(*(uint32_t *)(v9 + 76) + 4 * v10++);
      result = (hkpWorld::Self *)G4_VCALL<int>(self, 52, v13);
    }
    while ( (int32_t)*(uint32_t *)(v9 + 80) > v10 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyCentreOfMassViewer::worldRemovedCallback  (binary VA: 0x184d960)
// Original: hkpRigidBodyCentreOfMassViewer::worldRemovedCallback
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpRigidBodyCentreOfMassViewer::worldRemovedCallback(hkpRigidBodyCentreOfMassViewer::Self *self, hkpWorld::Self *a2)
{
  return hkpRigidBodyCentreOfMassViewer::removeWorld(self, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyCentreOfMassViewer::Destroy  (binary VA: 0x184d9a0)
// Original: hkpRigidBodyCentreOfMassViewer::~hkpRigidBodyCentreOfMassViewer
// ----------------------------------------------------------------------------
void hkpRigidBodyCentreOfMassViewer::Destroy(hkpRigidBodyCentreOfMassViewer::Self *self)
{
  int v1;
  int v2;
  int v3;
  hkpWorld::Self *v4;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A4088);
  *((uint32_t *)self + 2) = ((uint32_t)(uintptr_t)&off_20A40CC);
  *((uint32_t *)self + 8) = ((uint32_t)(uintptr_t)&off_20A40F8);
  *((uint32_t *)self + 10) = ((uint32_t)(uintptr_t)&off_20A4110);
  *((uint32_t *)self + 11) = ((uint32_t)(uintptr_t)&off_20A4134);
  v1 = *((uint32_t *)self + 9);
  if ( v1 != 0 && *(int *)(v1 + 112) > 0 )
  {
    v2 = 0;
    do
    {
      v4 = *(hkpWorld::Self **)(*(uint32_t *)(v1 + 108) + 4 * v2++);
      hkpRigidBodyCentreOfMassViewer::removeWorld(self, v4);
      v1 = *((uint32_t *)self + 9);
    }
    while ( v2 < (int32_t)*(uint32_t *)(v1 + 112) );
  }
  v3 = *((uint32_t *)self + 14);
  *((uint32_t *)self + 13) = 0;
  if ( v3 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 12),
      4 * v3);
  *((uint32_t *)self + 12) = 0;
  *((uint32_t *)self + 14) = 0x80000000;
  *((uint32_t *)self + 11) = ((uint32_t)(uintptr_t)&off_209E868);
  *((uint32_t *)self + 10) = (uint32_t)(uintptr_t)(&off_2054DE8);
  hkpWorldViewerBase::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyCentreOfMassViewer::Destroy_ea184dab0  (binary VA: 0x184dab0)
// Original: hkpRigidBodyCentreOfMassViewer::~hkpRigidBodyCentreOfMassViewer
// ----------------------------------------------------------------------------
void hkpRigidBodyCentreOfMassViewer::Destroy_ea184dab0(hkpRigidBodyCentreOfMassViewer::Self *self)
{
  int v1;
  int v2;

  hkpRigidBodyCentreOfMassViewer::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 60;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyCentreOfMassViewer::addWorld  (binary VA: 0x184db50)
// Original: hkpRigidBodyCentreOfMassViewer::addWorld
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpRigidBodyCentreOfMassViewer::addWorld(hkpRigidBodyCentreOfMassViewer::Self *self, hkpWorld::Self *a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  hkpWorld::Self *result;
  int v9;
  int v10;
  hkpWorldPostSimulationListener::Self *v11;
  hkpWorldPostSimulationListener::Self *v12;
  hkpWorldPostSimulationListener::Self *v13;
  int v14;
  int v15;

  hkpWorld::addEntityListener(a2, (int)(uintptr_t)(self) + 40);
  hkpWorld::addWorldPostSimulationListener(a2, (hkpRigidBodyCentreOfMassViewer::Self *)((char *)self + 44));
  v14 = 0;
  v2 = *((uint32_t *)a2 + 11);
  if ( v2 > 0 )
  {
    do
    {
      v3 = *(uint32_t *)(*((uint32_t *)a2 + 10) + 4 * v14);
      if ( *(int *)(v3 + 80) > 0 )
      {
        v4 = 0;
        do
        {
          v11 = *(hkpWorldPostSimulationListener::Self **)(*(uint32_t *)(v3 + 76) + 4 * v4++);
          G4_VCALL<void>(self, 48, v11);
        }
        while ( (int32_t)*(uint32_t *)(v3 + 80) > v4 );
        v2 = *((uint32_t *)a2 + 11);
      }
      ++v14;
    }
    while ( v14 < v2 );
  }
  v15 = 0;
  v5 = *((uint32_t *)a2 + 14);
  if ( v5 > 0 )
  {
    do
    {
      v6 = *(uint32_t *)(*((uint32_t *)a2 + 13) + 4 * v15);
      if ( *(int *)(v6 + 80) > 0 )
      {
        v7 = 0;
        do
        {
          v12 = *(hkpWorldPostSimulationListener::Self **)(*(uint32_t *)(v6 + 76) + 4 * v7++);
          G4_VCALL<void>(self, 48, v12);
        }
        while ( (int32_t)*(uint32_t *)(v6 + 80) > v7 );
        v5 = *((uint32_t *)a2 + 14);
      }
      ++v15;
    }
    while ( v15 < v5 );
  }
  result = a2;
  v9 = *((uint32_t *)a2 + 8);
  if ( v9 != 0 && *(int *)(v9 + 80) > 0 )
  {
    v10 = 0;
    do
    {
      v13 = *(hkpWorldPostSimulationListener::Self **)(*(uint32_t *)(v9 + 76) + 4 * v10++);
      result = (hkpWorld::Self *)G4_VCALL<int>(self, 48, v13);
    }
    while ( (int32_t)*(uint32_t *)(v9 + 80) > v10 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyCentreOfMassViewer::init  (binary VA: 0x184dca0)
// Original: hkpRigidBodyCentreOfMassViewer::init
// ----------------------------------------------------------------------------
int hkpRigidBodyCentreOfMassViewer::init(hkpRigidBodyCentreOfMassViewer::Self *self)
{
  int result;
  int v2;
  hkpWorld::Self *v3;

  result = *((uint32_t *)self + 9);
  if ( result != 0 && *(int *)(result + 112) > 0 )
  {
    v2 = 0;
    do
    {
      v3 = *(hkpWorld::Self **)(*(uint32_t *)(result + 108) + 4 * v2++);
      hkpRigidBodyCentreOfMassViewer::addWorld(self, v3);
      result = *((uint32_t *)self + 9);
    }
    while ( v2 < (int32_t)*(uint32_t *)(result + 112) );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyCentreOfMassViewer::worldAddedCallback  (binary VA: 0x184dd10)
// Original: hkpRigidBodyCentreOfMassViewer::worldAddedCallback
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpRigidBodyCentreOfMassViewer::worldAddedCallback(hkpRigidBodyCentreOfMassViewer::Self *self, hkpWorld::Self *a2)
{
  return hkpRigidBodyCentreOfMassViewer::addWorld(self, a2);
}


