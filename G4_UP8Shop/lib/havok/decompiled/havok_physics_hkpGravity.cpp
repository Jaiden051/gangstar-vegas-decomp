#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpGravity.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_18446c0(void);
extern "C" void g4r_1844a00(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1843e50(void);
extern "C" void g4r_1843f70(void);
extern "C" void g4r_18440c0(void);
extern "C" void g4r_1844200(void);
extern "C" void g4r_1844540(void);
extern "C" void g4r_18445f0(void);
extern "C" void g4r_1844700(void);
extern "C" void g4r_1844a40(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1844180(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_1844820(void);
extern "C" void g4r_1844e20(void);

// ----------------------------------------------------------------------------
// Function: hkpGravityGun::staticClass  (binary VA: 0x1834ce0)
// Original: hkpGravityGun::staticClass
// ----------------------------------------------------------------------------
void * hkpGravityGun::staticClass()
{
  return &hkpGravityGunClass;
}

// ----------------------------------------------------------------------------
// Function: hkpGravityGun::Destroy  (binary VA: 0x1843e50)
// Original: hkpGravityGun::~hkpGravityGun
// ----------------------------------------------------------------------------
void hkpGravityGun::Destroy(hkpGravityGun::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1843e50)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpGravityGun::Destroy_ea1843f70  (binary VA: 0x1843f70)
// Original: hkpGravityGun::~hkpGravityGun
// ----------------------------------------------------------------------------
void hkpGravityGun::Destroy_ea1843f70(hkpGravityGun::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1843f70)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpGravityGun::Construct  (binary VA: 0x18440c0)
// Original: hkpGravityGun::hkpGravityGun
// ----------------------------------------------------------------------------
void hkpGravityGun::Construct(hkpGravityGun::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_18440c0)((uint32_t)(uintptr_t)self);
}



// ============================================================================
// Address:   0x1844180 (size: 121 bytes)
// Symbol:    _ZN13hkpGravityGunC1E24hkFinishLoadedObjectFlag
// Demangled: hkpGravityGun::hkpGravityGun(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN13hkpGravityGunC2E24hkFinishLoadedObjectFlag'
void (**hkpGravityGun::Construct(int a1, int a2))(hkpGravityGun::Self * self)
{
  return reinterpret_cast<decltype(hkpGravityGun::Construct(a1, a2))>(reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1844180)((uint32_t)a1, (uint32_t)a2));
}
// ----------------------------------------------------------------------------
// Function: hkpGravityGun::pickBody  (binary VA: 0x1844200)
// Original: hkpGravityGun::pickBody
// ----------------------------------------------------------------------------
const hkpRigidBody::Self * hkpGravityGun::pickBody(hkpGravityGun::Self *self, const hkTransformf::Self *a2, const hkpRigidBody::Self *a3, const hkpWorld::Self *a4)
{
  return (const hkpRigidBody::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1844200)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpGravityGun::takeObject  (binary VA: 0x1844540)
// Original: hkpGravityGun::takeObject
// ----------------------------------------------------------------------------
int hkpGravityGun::takeObject(hkpGravityGun::Self *self, hkpRigidBody::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1844540)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpGravityGun::dropObject  (binary VA: 0x18445f0)
// Original: hkpGravityGun::dropObject
// ----------------------------------------------------------------------------
int hkpGravityGun::dropObject(hkpGravityGun::Self *self, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_18445f0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpGravityGun::reset  (binary VA: 0x18446c0)
// Original: hkpGravityGun::reset
// ----------------------------------------------------------------------------
int hkpGravityGun::reset(hkpGravityGun::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_18446c0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpGravityGun::gravityGunPull  (binary VA: 0x1844700)
// Original: hkpGravityGun::gravityGunPull
// ----------------------------------------------------------------------------
float * hkpGravityGun::gravityGunPull(hkpGravityGun::Self *self, const hkTransformf::Self *a2, const hkpRigidBody::Self *a3, const hkpWorld::Self *a4)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1844700)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpGravityGun::gravityGunPush  (binary VA: 0x1844820)
// Original: hkpGravityGun::gravityGunPush
// ----------------------------------------------------------------------------
hkpEntity::Self * hkpGravityGun::gravityGunPush(hkpGravityGun::Self *self, const hkTransformf::Self *a2, const hkpRigidBody::Self *a3, const hkpWorld::Self *a4)
{
  return (hkpEntity::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1844820)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpGravityGun::gravityGunPutDown  (binary VA: 0x1844a00)
// Original: hkpGravityGun::gravityGunPutDown
// ----------------------------------------------------------------------------
hkpGravityGun::Self * hkpGravityGun::gravityGunPutDown(hkpGravityGun::Self *self)
{
  return (hkpGravityGun::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1844a00)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpGravityGun::gravityGunStep  (binary VA: 0x1844a40)
// Original: hkpGravityGun::gravityGunStep
// ----------------------------------------------------------------------------
void hkpGravityGun::gravityGunStep(__m128 *self, float a2, const hkTransformf::Self *a3, const hkpRigidBody::Self *a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1844a40)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2), (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpGravityGun::stepGun  (binary VA: 0x1844e20)
// Original: hkpGravityGun::stepGun
// ----------------------------------------------------------------------------
void hkpGravityGun::stepGun(hkpGravityGun::Self *self, float a2, hkpWorld::Self *a3, const hkpRigidBody::Self *a4, const hkTransformf::Self *a5, bool a6, bool a7)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1844e20)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2), (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7);
}


