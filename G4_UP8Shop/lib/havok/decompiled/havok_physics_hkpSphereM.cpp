#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpSphereM.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_17718b0(void);
extern "C" void g4r_17718e0(void);
extern "C" void g4r_1771930(void);
extern "C" void g4r_1771b60(void);
extern "C" void g4r_1771ba0(void);
extern "C" void g4r_1771e90(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1771980(void);
extern "C" void g4r_1771ad0(void);
extern "C" void g4r_1771be0(void);
extern "C" void g4r_1771cd0(void);
extern "C" void g4r_1771dc0(void);
extern "C" void g4r_1771ef0(void);
extern "C" void g4r_1771f70(void);

// ----------------------------------------------------------------------------
// Function: hkpSphereMotion::staticClass  (binary VA: 0x1767280)
// Original: hkpSphereMotion::staticClass
// ----------------------------------------------------------------------------
void * hkpSphereMotion::staticClass()
{
  return &hkpSphereMotionClass;
}

// ----------------------------------------------------------------------------
// Function: hkpSphereMotion::getInertiaWorld  (binary VA: 0x1771890)
// Original: hkpSphereMotion::getInertiaWorld
// ----------------------------------------------------------------------------
int hkpSphereMotion::getInertiaWorld(hkpSphereMotion::Self *self, hkMatrix3f::Self *a2)
{
  return G4_VCALL<int>(self, 36, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereMotion::setInertiaInvLocal  (binary VA: 0x17718b0)
// Original: hkpSphereMotion::setInertiaInvLocal
// ----------------------------------------------------------------------------
hkpSphereMotion::Self * hkpSphereMotion::setInertiaInvLocal(hkpSphereMotion::Self *self, const hkMatrix3f::Self *a2)
{
  return (hkpSphereMotion::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17718b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereMotion::getInertiaInvLocal  (binary VA: 0x17718e0)
// Original: hkpSphereMotion::getInertiaInvLocal
// ----------------------------------------------------------------------------
hkMatrix3f::Self * hkpSphereMotion::getInertiaInvLocal(hkpSphereMotion::Self *self, hkMatrix3f::Self *a2)
{
  return (hkMatrix3f::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17718e0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereMotion::getInertiaInvWorld  (binary VA: 0x1771930)
// Original: hkpSphereMotion::getInertiaInvWorld
// ----------------------------------------------------------------------------
hkMatrix3f::Self * hkpSphereMotion::getInertiaInvWorld(hkpSphereMotion::Self *self, hkMatrix3f::Self *a2)
{
  return (hkMatrix3f::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1771930)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereMotion::applyPointImpulse  (binary VA: 0x1771980)
// Original: hkpSphereMotion::applyPointImpulse
// ----------------------------------------------------------------------------
float * hkpSphereMotion::applyPointImpulse(hkpSphereMotion::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1771980)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereMotion::applyForce  (binary VA: 0x1771ad0)
// Original: hkpSphereMotion::applyForce
// ----------------------------------------------------------------------------
hkpSphereMotion::Self * hkpSphereMotion::applyForce(hkpSphereMotion::Self *self, float a2, const hkVector4f::Self *a3)
{
  return (hkpSphereMotion::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1771ad0)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2), (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereMotion::applyForce  (binary VA: 0x1771b60)
// Original: hkpSphereMotion::applyForce
// ----------------------------------------------------------------------------
int hkpSphereMotion::applyForce(hkpSphereMotion::Self *self, unsigned int a2, __m128 *a3, const hkVector4f::Self *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1771b60)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereMotion::applyTorque  (binary VA: 0x1771ba0)
// Original: hkpSphereMotion::applyTorque
// ----------------------------------------------------------------------------
int hkpSphereMotion::applyTorque(hkpSphereMotion::Self *self, unsigned int a2, __m128 *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1771ba0)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereMotion::getProjectedPointVelocity  (binary VA: 0x1771be0)
// Original: hkpSphereMotion::getProjectedPointVelocity
// ----------------------------------------------------------------------------
float * hkpSphereMotion::getProjectedPointVelocity(hkpSphereMotion::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float *a4, float *a5)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1771be0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereMotion::getProjectedPointVelocitySimd  (binary VA: 0x1771cd0)
// Original: hkpSphereMotion::getProjectedPointVelocitySimd
// ----------------------------------------------------------------------------
float * hkpSphereMotion::getProjectedPointVelocitySimd(float *a1, float *a2, float *a3, float *a4, float *a5)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1771cd0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereMotion::setInertiaLocal  (binary VA: 0x1771dc0)
// Original: hkpSphereMotion::setInertiaLocal
// ----------------------------------------------------------------------------
hkpSphereMotion::Self * hkpSphereMotion::setInertiaLocal(hkpSphereMotion::Self *self, const hkMatrix3f::Self *a2)
{
  return (hkpSphereMotion::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1771dc0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereMotion::Destroy  (binary VA: 0x1771e70)
// Original: hkpSphereMotion::~hkpSphereMotion
// ----------------------------------------------------------------------------
void hkpSphereMotion::Destroy(hkpSphereMotion::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereMotion::Destroy_ea1771e90  (binary VA: 0x1771e90)
// Original: hkpSphereMotion::~hkpSphereMotion
// ----------------------------------------------------------------------------
void hkpSphereMotion::Destroy_ea1771e90(hkpSphereMotion::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1771e90)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereMotion::applyAngularImpulse  (binary VA: 0x1771ef0)
// Original: hkpSphereMotion::applyAngularImpulse
// ----------------------------------------------------------------------------
hkpSphereMotion::Self * hkpSphereMotion::applyAngularImpulse(hkpSphereMotion::Self *self, const hkVector4f::Self *a2)
{
  return (hkpSphereMotion::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1771ef0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereMotion::getInertiaLocal  (binary VA: 0x1771f70)
// Original: hkpSphereMotion::getInertiaLocal
// ----------------------------------------------------------------------------
hkMatrix3f::Self * hkpSphereMotion::getInertiaLocal(hkpSphereMotion::Self *self, hkMatrix3f::Self *a2)
{
  return (hkMatrix3f::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1771f70)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}


