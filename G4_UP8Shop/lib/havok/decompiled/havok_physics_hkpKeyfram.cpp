#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpKeyfram.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_175d970(void);
extern "C" void g4r_175da50(void);
extern "C" void g4r_175db30(void);
extern "C" void g4r_175dc10(void);
extern "C" void g4r_175dcb0(void);

// ----------------------------------------------------------------------------
// Function: hkpKeyframedRigidMotion::staticClass  (binary VA: 0x172d7b0)
// Original: hkpKeyframedRigidMotion::staticClass
// ----------------------------------------------------------------------------
void * hkpKeyframedRigidMotion::staticClass()
{
  return &hkpKeyframedRigidMotionClass;
}

// ----------------------------------------------------------------------------
// Function: hkpKeyframedRigidMotion::setMass  (binary VA: 0x175d820)
// Original: hkpKeyframedRigidMotion::setMass
// ----------------------------------------------------------------------------
void hkpKeyframedRigidMotion::setMass()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpKeyframedRigidMotion::setMass_ea175d830  (binary VA: 0x175d830)
// Original: hkpKeyframedRigidMotion::setMass
// ----------------------------------------------------------------------------
void hkpKeyframedRigidMotion::setMass_ea175d830()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpKeyframedRigidMotion::setMassInv  (binary VA: 0x175d840)
// Original: hkpKeyframedRigidMotion::setMassInv
// ----------------------------------------------------------------------------
void hkpKeyframedRigidMotion::setMassInv()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpKeyframedRigidMotion::setMassInv_ea175d850  (binary VA: 0x175d850)
// Original: hkpKeyframedRigidMotion::setMassInv
// ----------------------------------------------------------------------------
void hkpKeyframedRigidMotion::setMassInv_ea175d850()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpKeyframedRigidMotion::getInertiaLocal  (binary VA: 0x175d860)
// Original: hkpKeyframedRigidMotion::getInertiaLocal
// ----------------------------------------------------------------------------
hkMatrix3f::Self * hkpKeyframedRigidMotion::getInertiaLocal(hkpKeyframedRigidMotion::Self *self, hkMatrix3f::Self *a2)
{
  *(g4_int128_t *)a2 = 0;
  *((g4_int128_t *)a2 + 1) = 0;
  *((g4_int128_t *)a2 + 2) = 0;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpKeyframedRigidMotion::getInertiaWorld  (binary VA: 0x175d880)
// Original: hkpKeyframedRigidMotion::getInertiaWorld
// ----------------------------------------------------------------------------
hkMatrix3f::Self * hkpKeyframedRigidMotion::getInertiaWorld(hkpKeyframedRigidMotion::Self *self, hkMatrix3f::Self *a2)
{
  *(g4_int128_t *)a2 = 0;
  *((g4_int128_t *)a2 + 1) = 0;
  *((g4_int128_t *)a2 + 2) = 0;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpKeyframedRigidMotion::setInertiaLocal  (binary VA: 0x175d8a0)
// Original: hkpKeyframedRigidMotion::setInertiaLocal
// ----------------------------------------------------------------------------
void hkpKeyframedRigidMotion::setInertiaLocal()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpKeyframedRigidMotion::setInertiaInvLocal  (binary VA: 0x175d8b0)
// Original: hkpKeyframedRigidMotion::setInertiaInvLocal
// ----------------------------------------------------------------------------
void hkpKeyframedRigidMotion::setInertiaInvLocal()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpKeyframedRigidMotion::getInertiaInvLocal  (binary VA: 0x175d8c0)
// Original: hkpKeyframedRigidMotion::getInertiaInvLocal
// ----------------------------------------------------------------------------
hkMatrix3f::Self * hkpKeyframedRigidMotion::getInertiaInvLocal(hkpKeyframedRigidMotion::Self *self, hkMatrix3f::Self *a2)
{
  *(g4_int128_t *)a2 = 0;
  *((g4_int128_t *)a2 + 1) = 0;
  *((g4_int128_t *)a2 + 2) = 0;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpKeyframedRigidMotion::getInertiaInvWorld  (binary VA: 0x175d8e0)
// Original: hkpKeyframedRigidMotion::getInertiaInvWorld
// ----------------------------------------------------------------------------
hkMatrix3f::Self * hkpKeyframedRigidMotion::getInertiaInvWorld(hkpKeyframedRigidMotion::Self *self, hkMatrix3f::Self *a2)
{
  *(g4_int128_t *)a2 = 0;
  *((g4_int128_t *)a2 + 1) = 0;
  *((g4_int128_t *)a2 + 2) = 0;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpKeyframedRigidMotion::applyLinearImpulse  (binary VA: 0x175d900)
// Original: hkpKeyframedRigidMotion::applyLinearImpulse
// ----------------------------------------------------------------------------
void hkpKeyframedRigidMotion::applyLinearImpulse()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpKeyframedRigidMotion::applyPointImpulse  (binary VA: 0x175d910)
// Original: hkpKeyframedRigidMotion::applyPointImpulse
// ----------------------------------------------------------------------------
void hkpKeyframedRigidMotion::applyPointImpulse()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpKeyframedRigidMotion::applyAngularImpulse  (binary VA: 0x175d920)
// Original: hkpKeyframedRigidMotion::applyAngularImpulse
// ----------------------------------------------------------------------------
void hkpKeyframedRigidMotion::applyAngularImpulse()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpKeyframedRigidMotion::applyForce  (binary VA: 0x175d930)
// Original: hkpKeyframedRigidMotion::applyForce
// ----------------------------------------------------------------------------
void hkpKeyframedRigidMotion::applyForce()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpKeyframedRigidMotion::applyForce_ea175d940  (binary VA: 0x175d940)
// Original: hkpKeyframedRigidMotion::applyForce
// ----------------------------------------------------------------------------
void hkpKeyframedRigidMotion::applyForce_ea175d940()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpKeyframedRigidMotion::applyTorque  (binary VA: 0x175d950)
// Original: hkpKeyframedRigidMotion::applyTorque
// ----------------------------------------------------------------------------
void hkpKeyframedRigidMotion::applyTorque()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpKeyframedRigidMotion::setStepPosition  (binary VA: 0x175d960)
// Original: hkpKeyframedRigidMotion::setStepPosition
// ----------------------------------------------------------------------------
void hkpKeyframedRigidMotion::setStepPosition()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpKeyframedRigidMotion::getProjectedPointVelocity  (binary VA: 0x175d970)
// Original: hkpKeyframedRigidMotion::getProjectedPointVelocity
// ----------------------------------------------------------------------------
float * hkpKeyframedRigidMotion::getProjectedPointVelocity(hkpKeyframedRigidMotion::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float *a4, float *a5)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_175d970)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpKeyframedRigidMotion::getProjectedPointVelocitySimd  (binary VA: 0x175da50)
// Original: hkpKeyframedRigidMotion::getProjectedPointVelocitySimd
// ----------------------------------------------------------------------------
uint32_t * hkpKeyframedRigidMotion::getProjectedPointVelocitySimd(float *a1, float *a2, float *a3, float *a4, uint32_t *a5)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_175da50)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpKeyframedRigidMotion::Destroy  (binary VA: 0x175db30)
// Original: hkpKeyframedRigidMotion::~hkpKeyframedRigidMotion
// ----------------------------------------------------------------------------
void hkpKeyframedRigidMotion::Destroy(hkpKeyframedRigidMotion::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_175db30)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpKeyframedRigidMotion::Destroy_ea175dbb0  (binary VA: 0x175dbb0)
// Original: hkpKeyframedRigidMotion::~hkpKeyframedRigidMotion
// ----------------------------------------------------------------------------
void hkpKeyframedRigidMotion::Destroy_ea175dbb0(hkpKeyframedRigidMotion::Self *self)
{
  int v1;
  int v2;

  hkpKeyframedRigidMotion::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 288;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpKeyframedRigidMotion::setStoredMotion  (binary VA: 0x175dc10)
// Original: hkpKeyframedRigidMotion::setStoredMotion
// ----------------------------------------------------------------------------
int hkpKeyframedRigidMotion::setStoredMotion(hkpKeyframedRigidMotion::Self *self, hkpMaxSizeMotion::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_175dc10)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpKeyframedRigidMotion::Construct  (binary VA: 0x175dcb0)
// Original: hkpKeyframedRigidMotion::hkpKeyframedRigidMotion
// ----------------------------------------------------------------------------
void hkpKeyframedRigidMotion::Construct(hkpKeyframedRigidMotion::Self *self, const hkVector4f::Self *a2, const hkQuaternionf::Self *a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_175dcb0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}


