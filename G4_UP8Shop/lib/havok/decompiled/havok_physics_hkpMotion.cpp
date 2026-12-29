#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpMotion.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_173fc20(void);
extern "C" void g4r_173fcc0(void);
extern "C" void g4r_173fcf0(void);
extern "C" void g4r_1740050(void);
extern "C" void g4r_1740080(void);
extern "C" void g4r_17400b0(void);
extern "C" void g4r_17400e0(void);
extern "C" void g4r_1740120(void);
extern "C" void g4r_1740150(void);
extern "C" void g4r_17404e0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_173fd20(void);
extern "C" void g4r_173fd90(void);
extern "C" void g4r_173ffa0(void);
extern "C" void g4r_17401b0(void);
extern "C" void g4r_1740320(void);
extern "C" void g4r_1740430(void);
extern "C" void g4r_1740540(void);

// ----------------------------------------------------------------------------
// Function: hkpMotion::staticClass  (binary VA: 0x172f2c0)
// Original: hkpMotion::staticClass
// ----------------------------------------------------------------------------
void * hkpMotion::staticClass()
{
  return &hkpMotionClass;
}

// ----------------------------------------------------------------------------
// Function: hkpMotion::Destroy  (binary VA: 0x173fc00)
// Original: hkpMotion::~hkpMotion
// ----------------------------------------------------------------------------
void hkpMotion::Destroy(hkpMotion::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpMotion::setMass  (binary VA: 0x173fc20)
// Original: hkpMotion::setMass
// ----------------------------------------------------------------------------
int hkpMotion::setMass(hkpMotion::Self *self, float a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_173fc20)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2));
}

// ----------------------------------------------------------------------------
// Function: hkpMotion::setMassInv  (binary VA: 0x173fc80)
// Original: hkpMotion::setMassInv
// ----------------------------------------------------------------------------
hkpMotion::Self * hkpMotion::setMassInv(hkpMotion::Self *self, float a2)
{
  *((float *)self + 51) = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpMotion::setMassInv  (binary VA: 0x173fca0)
// Original: hkpMotion::setMassInv
// ----------------------------------------------------------------------------
int hkpMotion::setMassInv(int a1, uint32_t *a2)
{
  *(uint32_t *)(a1 + 204) = *a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: hkpMotion::setLinearVelocity  (binary VA: 0x173fcc0)
// Original: hkpMotion::setLinearVelocity
// ----------------------------------------------------------------------------
hkpMotion::Self * hkpMotion::setLinearVelocity(hkpMotion::Self *self, const hkVector4f::Self *a2)
{
  return (hkpMotion::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_173fcc0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMotion::setAngularVelocity  (binary VA: 0x173fcf0)
// Original: hkpMotion::setAngularVelocity
// ----------------------------------------------------------------------------
hkpMotion::Self * hkpMotion::setAngularVelocity(hkpMotion::Self *self, const hkVector4f::Self *a2)
{
  return (hkpMotion::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_173fcf0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMotion::applyLinearImpulse  (binary VA: 0x173fd20)
// Original: hkpMotion::applyLinearImpulse
// ----------------------------------------------------------------------------
hkpMotion::Self * hkpMotion::applyLinearImpulse(hkpMotion::Self *self, const hkVector4f::Self *a2)
{
  return (hkpMotion::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_173fd20)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMotion::getMotionStateAndVelocitiesAndDeactivationType  (binary VA: 0x173fd90)
// Original: hkpMotion::getMotionStateAndVelocitiesAndDeactivationType
// ----------------------------------------------------------------------------
hkpMotion::Self * hkpMotion::getMotionStateAndVelocitiesAndDeactivationType(hkpMotion::Self *self, hkpMotion::Self *a2)
{
  return (hkpMotion::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_173fd90)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMotion::setMass  (binary VA: 0x173ffa0)
// Original: hkpMotion::setMass
// ----------------------------------------------------------------------------
int hkpMotion::setMass(int *a1, unsigned int *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_173ffa0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMotion::setCenterOfMassInLocal  (binary VA: 0x1740050)
// Original: hkpMotion::setCenterOfMassInLocal
// ----------------------------------------------------------------------------
int hkpMotion::setCenterOfMassInLocal(hkpMotion::Self *self, const hkVector4f::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1740050)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMotion::setPosition  (binary VA: 0x1740080)
// Original: hkpMotion::setPosition
// ----------------------------------------------------------------------------
int hkpMotion::setPosition(hkpMotion::Self *self, const hkVector4f::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1740080)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMotion::setRotation  (binary VA: 0x17400b0)
// Original: hkpMotion::setRotation
// ----------------------------------------------------------------------------
int hkpMotion::setRotation(hkpMotion::Self *self, const hkQuaternionf::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17400b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMotion::setPositionAndRotation  (binary VA: 0x17400e0)
// Original: hkpMotion::setPositionAndRotation
// ----------------------------------------------------------------------------
int hkpMotion::setPositionAndRotation(hkpMotion::Self *self, const hkVector4f::Self *a2, const hkQuaternionf::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17400e0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpMotion::setTransform  (binary VA: 0x1740120)
// Original: hkpMotion::setTransform
// ----------------------------------------------------------------------------
int hkpMotion::setTransform(hkpMotion::Self *self, const hkTransformf::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1740120)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMotion::Destroy_ea1740150  (binary VA: 0x1740150)
// Original: hkpMotion::~hkpMotion
// ----------------------------------------------------------------------------
void hkpMotion::Destroy_ea1740150(hkpMotion::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1740150)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpMotion::Construct  (binary VA: 0x17401b0)
// Original: hkpMotion::hkpMotion
// ----------------------------------------------------------------------------
void hkpMotion::Construct(hkpMotion::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_17401b0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpMotion::Construct  (binary VA: 0x1740320)
// Original: hkpMotion::hkpMotion
// ----------------------------------------------------------------------------
void hkpMotion::Construct(hkpMotion::Self *self, const hkVector4f::Self *a2, const hkQuaternionf::Self *a3, bool a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1740320)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpMotion::getMass  (binary VA: 0x1740430)
// Original: hkpMotion::getMass
// ----------------------------------------------------------------------------
long double hkpMotion::getMass(hkpMotion::Self *self)
{
  return reinterpret_cast<double (*)(uint32_t)>(&g4r_1740430)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpMotion::approxTransformAt  (binary VA: 0x17404e0)
// Original: hkpMotion::approxTransformAt
// ----------------------------------------------------------------------------
int hkpMotion::approxTransformAt(hkpMotion::Self *self, float a2, hkTransformf::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17404e0)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2), (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpMotion::setDeactivationClass  (binary VA: 0x1740520)
// Original: hkpMotion::setDeactivationClass
// ----------------------------------------------------------------------------
int hkpMotion::setDeactivationClass(hkpMotion::Self *self, int a2)
{
  *((uint8_t *)self + 188) = a2;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpMotion::requestDeactivation  (binary VA: 0x1740540)
// Original: hkpMotion::requestDeactivation
// ----------------------------------------------------------------------------
int hkpMotion::requestDeactivation(hkpMotion::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1740540)((uint32_t)(uintptr_t)self);
}


