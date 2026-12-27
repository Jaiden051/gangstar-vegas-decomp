#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpMounted.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1848da0(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_1848570(void);

// ----------------------------------------------------------------------------
// Function: hkpMountedBallGun::staticClass  (binary VA: 0x18313e0)
// Original: hkpMountedBallGun::staticClass
// ----------------------------------------------------------------------------
void * hkpMountedBallGun::staticClass()
{
  return &hkpMountedBallGunClass;
}

// ----------------------------------------------------------------------------
// Function: hkpMountedBallGun::Destroy  (binary VA: 0x18484d0)
// Original: hkpMountedBallGun::~hkpMountedBallGun
// ----------------------------------------------------------------------------
void hkpMountedBallGun::Destroy(hkpMountedBallGun::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A3C68);
  hkpBallGun::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: hkpMountedBallGun::Destroy_ea1848500  (binary VA: 0x1848500)
// Original: hkpMountedBallGun::~hkpMountedBallGun
// ----------------------------------------------------------------------------
void hkpMountedBallGun::Destroy_ea1848500(hkpMountedBallGun::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A3C68);
  hkpBallGun::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 112;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpMountedBallGun::fireGun  (binary VA: 0x1848570)
// Original: hkpMountedBallGun::fireGun
// ----------------------------------------------------------------------------
uint32_t * hkpMountedBallGun::fireGun(hkpMountedBallGun::Self *self, hkpWorld::Self *a2, const hkTransformf::Self *a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1848570)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}



// ============================================================================
// Address:   0x1848da0 (size: 534 bytes)
// Symbol:    _ZN17hkpMountedBallGunC1E24hkFinishLoadedObjectFlag
// Demangled: hkpMountedBallGun::hkpMountedBallGun(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN17hkpMountedBallGunC2E24hkFinishLoadedObjectFlag'
void (**hkpMountedBallGun::Construct(int a1, int a2))(hkpMountedBallGun::Self * self)
{
  return reinterpret_cast<decltype(hkpMountedBallGun::Construct(a1, a2))>(reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1848da0)((uint32_t)a1, (uint32_t)a2));
}
// ----------------------------------------------------------------------------
// Function: hkpMountedBallGun::Construct  (binary VA: 0x1848fc0)
// Original: hkpMountedBallGun::hkpMountedBallGun
// ----------------------------------------------------------------------------
void hkpMountedBallGun::Construct(hkpMountedBallGun::Self *self, int a2)
{
  hkpBallGun::Construct(self, a2);
  *((uint8_t *)self + 8) = 4;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A3C68);
  hkStringPtr::opAssign((hkpMountedBallGun::Self *)((char *)self + 12), (hkString::Self *)"MountedBallGun");
  *((uint32_t *)self + 25) = 1120403456;
  *((uint32_t *)self + 24) = 0;
  *((uint32_t *)self + 26) = 0;
  *((uint32_t *)self + 27) = 0;
}


