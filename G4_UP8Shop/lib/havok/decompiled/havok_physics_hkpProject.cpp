#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpProject.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_184ddb0(void);
extern "C" void g4r_184e640(void);
extern "C" void g4r_184e6b0(void);
extern "C" void g4r_184e770(void);
extern "C" void g4r_184e8a0(void);
extern "C" void g4r_184ebf0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_184eaf0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_184eaf0(void);

// ----------------------------------------------------------------------------
// Function: hkpProjectileGun::staticClass  (binary VA: 0x18374a0)
// Original: hkpProjectileGun::staticClass
// ----------------------------------------------------------------------------
void * hkpProjectileGun::staticClass()
{
  return &hkpProjectileGunClass;
}

// ----------------------------------------------------------------------------
// Function: hkpProjectileGun::onGunFired  (binary VA: 0x184dda0)
// Original: hkpProjectileGun::onGunFired
// ----------------------------------------------------------------------------
void hkpProjectileGun::onGunFired()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpProjectileGun::stepGun  (binary VA: 0x184ddb0)
// Original: hkpProjectileGun::stepGun
// ----------------------------------------------------------------------------
int hkpProjectileGun::stepGun(hkpProjectileGun::Self *self, float a2, hkpWorld::Self *a3, const hkpRigidBody::Self *a4, const hkTransformf::Self *a5, bool a6, bool a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_184ddb0)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2), (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpProjectileGun::fireGun  (binary VA: 0x184de30)
// Original: hkpProjectileGun::fireGun
// ----------------------------------------------------------------------------
hkpProjectileGun::Self * hkpProjectileGun::fireGun(hkpProjectileGun::Self *self, hkpWorld::Self *a2, const hkTransformf::Self *a3)
{
  hkpProjectileGun::Self *result;

  result = self;
  if ( *((float *)self + 10) <= 0.0 )
  {
    *((uint32_t *)self + 10) = *((uint32_t *)self + 9);
    return (hkpProjectileGun::Self *)G4_VCALL<int>(self, 44, a2, a3);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpProjectileGun::Construct  (binary VA: 0x184e640)
// Original: hkpProjectileGun::hkpProjectileGun
// ----------------------------------------------------------------------------
int hkpProjectileGun::Construct(hkpFirstPersonGun::Self *a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_184e640)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpProjectileGun::clearProjectiles  (binary VA: 0x184e6b0)
// Original: hkpProjectileGun::clearProjectiles
// ----------------------------------------------------------------------------
int hkpProjectileGun::clearProjectiles(hkpProjectileGun::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_184e6b0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpProjectileGun::reset  (binary VA: 0x184e740)
// Original: hkpProjectileGun::reset
// ----------------------------------------------------------------------------
int hkpProjectileGun::reset(hkpProjectileGun::Self *self)
{
  return hkpProjectileGun::clearProjectiles(self);
}

// ----------------------------------------------------------------------------
// Function: hkpProjectileGun::Destroy  (binary VA: 0x184e770)
// Original: hkpProjectileGun::~hkpProjectileGun
// ----------------------------------------------------------------------------
void hkpProjectileGun::Destroy(hkpProjectileGun::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_184e770)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpProjectileGun::Destroy_ea184e8a0  (binary VA: 0x184e8a0)
// Original: hkpProjectileGun::~hkpProjectileGun
// ----------------------------------------------------------------------------
void hkpProjectileGun::Destroy_ea184e8a0(hkpProjectileGun::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_184e8a0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpProjectileGun::destroyAgedProjectiles  (binary VA: 0x184ea00)
// Original: hkpProjectileGun::destroyAgedProjectiles
// ----------------------------------------------------------------------------
int hkpProjectileGun::destroyAgedProjectiles(hkpProjectileGun::Self *self, float a2)
{
  int v2;
  int v3;
  int result;
  hkpGunProjectile::Self *v5;

  v2 = 0;
  v3 = *((uint32_t *)self + 12);
  if ( v3 > 0 )
  {
    do
    {
      while ( 1 )
      {
        result = *(uint32_t *)(*((uint32_t *)self + 11) + 4 * v2);
        if ( *(float *)(result + 20) > a2 )
          break;
        if ( ++v2 == v3 )
          return result;
      }
      v5 = *(hkpGunProjectile::Self **)(*((uint32_t *)self + 11) + 4 * v2++);
      result = hkpGunProjectile::destroy(v5);
    }
    while ( v2 != v3 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpProjectileGun::updateProjectiles  (binary VA: 0x184ea70)
// Original: hkpProjectileGun::updateProjectiles
// ----------------------------------------------------------------------------
hkpGunProjectile::Self * hkpProjectileGun::updateProjectiles(hkpProjectileGun::Self *self, float a2)
{
  int v2;
  int v3;
  hkpGunProjectile::Self *v4;
  hkpGunProjectile::Self *result;

  v2 = 0;
  v3 = *((uint32_t *)self + 12);
  if ( v3 > 0 )
  {
    do
    {
      v4 = *(hkpGunProjectile::Self **)(*((uint32_t *)self + 11) + 4 * v2++);
      result = hkpGunProjectile::update(v4, a2);
    }
    while ( v2 != v3 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpProjectileGun::clearHitProjectiles  (binary VA: 0x184eac0)
// Original: hkpProjectileGun::clearHitProjectiles
// ----------------------------------------------------------------------------
int hkpProjectileGun::clearHitProjectiles(hkpProjectileGun::Self *self)
{
  int result;
  int v2;
  int v3;

  result = 0;
  v2 = *((uint32_t *)self + 12);
  if ( v2 > 0 )
  {
    do
    {
      v3 = *(uint32_t *)(*((uint32_t *)self + 11) + 4 * result++);
      *(uint8_t *)(v3 + 12) &= ~2u;
    }
    while ( result != v2 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpProjectileGun::removeDestroyedProjectiles  (binary VA: 0x184eaf0)
// Original: hkpProjectileGun::removeDestroyedProjectiles
// ----------------------------------------------------------------------------
void hkpProjectileGun::removeDestroyedProjectiles(hkpProjectileGun::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_184eaf0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpProjectileGun::onUpdate  (binary VA: 0x184ebb0)
// Original: hkpProjectileGun::onUpdate
// ----------------------------------------------------------------------------
void hkpProjectileGun::onUpdate(hkpProjectileGun::Self *self, float a2)
{
  hkpProjectileGun::updateProjectiles(self, a2);
  hkpProjectileGun::clearHitProjectiles(self);
  hkpProjectileGun::removeDestroyedProjectiles(self);
}

// ----------------------------------------------------------------------------
// Function: hkpProjectileGun::addProjectile  (binary VA: 0x184ebf0)
// Original: hkpProjectileGun::addProjectile
// ----------------------------------------------------------------------------
hkpEntity::Self * hkpProjectileGun::addProjectile(hkpProjectileGun::Self *self, hkpGunProjectile::Self *a2)
{
  return (hkpEntity::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_184ebf0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpProjectileGun::getFirstActiveProjectile  (binary VA: 0x184eca0)
// Original: hkpProjectileGun::getFirstActiveProjectile
// ----------------------------------------------------------------------------
int hkpProjectileGun::getFirstActiveProjectile(hkpProjectileGun::Self *self)
{
  int v1;
  int *v2;
  int result;
  int v4;

  v1 = *((uint32_t *)self + 12);
  if ( v1 > 0 )
  {
    v2 = *((int **)self + 11);
    result = *v2;
    if ( (*(uint8_t *)(*v2 + 12) & 1) == 0 )
      return result;
    v4 = 0;
    while ( ++v4 != v1 )
    {
      result = v2[v4];
      if ( (*(uint8_t *)(result + 12) & 1) == 0 )
        return result;
    }
  }
  return 0;
}


