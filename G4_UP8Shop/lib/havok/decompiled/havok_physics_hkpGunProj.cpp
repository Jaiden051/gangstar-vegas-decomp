#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpGunProj.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_184de80(void);
extern "C" void g4r_184dff0(void);
extern "C" void g4r_184e1b0(void);
extern "C" void g4r_184e240(void);

// ----------------------------------------------------------------------------
// Function: hkpGunProjectile::onHit  (binary VA: 0x184dd50)
// Original: hkpGunProjectile::onHit
// ----------------------------------------------------------------------------
int hkpGunProjectile::onHit(int a1)
{
  *(uint8_t *)(a1 + 12) |= 2u;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: hkpGunProjectile::onUpdate  (binary VA: 0x184dd60)
// Original: hkpGunProjectile::onUpdate
// ----------------------------------------------------------------------------
void hkpGunProjectile::onUpdate()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpGunProjectile::contactPointCallback  (binary VA: 0x184dd70)
// Original: hkpGunProjectile::contactPointCallback
// ----------------------------------------------------------------------------
int hkpGunProjectile::contactPointCallback(int a1, int a2)
{
  return G4_VCALL<int>(a1, 24, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpGunProjectile::Construct  (binary VA: 0x184de80)
// Original: hkpGunProjectile::hkpGunProjectile
// ----------------------------------------------------------------------------
void hkpGunProjectile::Construct(hkpGunProjectile::Self *self, hkpProjectileGun::Self *a2, hkpRigidBody::Self *a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_184de80)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpGunProjectile::destroy  (binary VA: 0x184def0)
// Original: hkpGunProjectile::destroy
// ----------------------------------------------------------------------------
int hkpGunProjectile::destroy(hkpGunProjectile::Self *self)
{
  int result;

  if ( (*((uint8_t *)self + 12) & 1) == 0 )
  {
    result = G4_VCALL<int>(self, 20);
    *((uint8_t *)self + 12) |= 1u;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpGunProjectile::addToWorld  (binary VA: 0x184df20)
// Original: hkpGunProjectile::addToWorld
// ----------------------------------------------------------------------------
hkpEntity::Self * hkpGunProjectile::addToWorld(hkpGunProjectile::Self *self, hkpWorld::Self *a2)
{
  if ( (*((uint8_t *)self + 12) & 4) != 0 )
    hkpEntity::addContactListener(*((uint32_t *)self + 4), (int)(uintptr_t)(self) + 8);
  return hkpWorld::addEntity(a2, *((hkpEntity::Self **)self + 4), 1);
}

// ----------------------------------------------------------------------------
// Function: hkpGunProjectile::removeFromWorld  (binary VA: 0x184df80)
// Original: hkpGunProjectile::removeFromWorld
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpGunProjectile::removeFromWorld(hkpGunProjectile::Self *self)
{
  hkpWorld::Self *result;
  uint8_t v2[9];

  result = *((hkpWorld::Self **)self + 4);
  if ( result != nullptr )
  {
    result = hkpWorld::removeEntity((hkpWorld::Self *)v2, *((hkpEntity::Self **)result + 2), *((hkpWorld::Self **)self + 4));
    if ( (*((uint8_t *)self + 12) & 4) != 0 )
      return (hkpWorld::Self *)hkpEntity::removeContactListener(*((uint32_t *)self + 4), (int)(uintptr_t)(self) + 8);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpGunProjectile::destroyBody  (binary VA: 0x184dff0)
// Original: hkpGunProjectile::_destroyBody
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpGunProjectile::destroyBody(hkpGunProjectile::Self *self)
{
  return (hkpWorld::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_184dff0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpGunProjectile::Destroy  (binary VA: 0x184e070)
// Original: hkpGunProjectile::~hkpGunProjectile
// ----------------------------------------------------------------------------
void hkpGunProjectile::Destroy(hkpGunProjectile::Self *self)
{
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(&off_20A41D4);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A41A8);
  hkpGunProjectile::destroyBody(self);
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(&off_2054FC8);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpGunProjectile::Destroy_ea184e0d0  (binary VA: 0x184e0d0)
// Original: hkpGunProjectile::~hkpGunProjectile
// ----------------------------------------------------------------------------
void hkpGunProjectile::Destroy_ea184e0d0(hkpGunProjectile::Self *self)
{
  int v1;
  int v2;

  hkpGunProjectile::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 28;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpGunProjectile::onDestroy  (binary VA: 0x184e140)
// Original: hkpGunProjectile::onDestroy
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpGunProjectile::onDestroy(hkpGunProjectile::Self *self)
{
  return hkpGunProjectile::destroyBody(self);
}

// ----------------------------------------------------------------------------
// Function: hkpGunProjectile::update  (binary VA: 0x184e170)
// Original: hkpGunProjectile::update
// ----------------------------------------------------------------------------
hkpGunProjectile::Self * hkpGunProjectile::update(hkpGunProjectile::Self *self, float a2)
{
  hkpGunProjectile::Self *result;
  float v3;

  result = self;
  if ( (*((uint8_t *)self + 12) & 1) == 0 )
  {
    v3 = *(float *)self;
    *((float *)self + 5) = *((float *)self + 5) + a2;
    return (hkpGunProjectile::Self *)(*(int (**)(hkpGunProjectile::Self *, uint32_t))(LODWORD(v3) + 28))(self, LODWORD(a2));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpGunProjectile::setHitListening  (binary VA: 0x184e1b0)
// Original: hkpGunProjectile::setHitListening
// ----------------------------------------------------------------------------
uint32_t * hkpGunProjectile::setHitListening(hkpGunProjectile::Self *self, bool a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_184e1b0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpGunProjectile::flyTrue  (binary VA: 0x184e240)
// Original: hkpGunProjectile::flyTrue
// ----------------------------------------------------------------------------
int hkpGunProjectile::flyTrue(hkpGunProjectile::Self *self, hkpRigidBody::Self *a2, float a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_184e240)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3));
}


