#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpGroupCo.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_18301a0(void);
extern "C" void g4r_1830600(void);
extern "C" void g4r_1830760(void);
extern "C" void g4r_18307d0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1830230(void);
extern "C" void g4r_1830300(void);




// recovered bodies (sources/Recovered)
extern "C" void g4r_18303b0(void);

// ----------------------------------------------------------------------------
// Function: hkpGroupCollisionFilter::staticClass  (binary VA: 0x182e330)
// Original: hkpGroupCollisionFilter::staticClass
// ----------------------------------------------------------------------------
void * hkpGroupCollisionFilter::staticClass()
{
  return &hkpGroupCollisionFilterClass;
}

// ----------------------------------------------------------------------------
// Function: hkpGroupCollisionFilter::Destroy  (binary VA: 0x18301a0)
// Original: hkpGroupCollisionFilter::~hkpGroupCollisionFilter
// ----------------------------------------------------------------------------
void hkpGroupCollisionFilter::Destroy(hkpGroupCollisionFilter::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_18301a0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpGroupCollisionFilter::Destroy_ea1830230  (binary VA: 0x1830230)
// Original: hkpGroupCollisionFilter::~hkpGroupCollisionFilter
// ----------------------------------------------------------------------------
void hkpGroupCollisionFilter::Destroy_ea1830230(hkpGroupCollisionFilter::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1830230)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpGroupCollisionFilter::Construct  (binary VA: 0x1830300)
// Original: hkpGroupCollisionFilter::hkpGroupCollisionFilter
// ----------------------------------------------------------------------------
void hkpGroupCollisionFilter::Construct(hkpGroupCollisionFilter::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1830300)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpGroupCollisionFilter::isCollisionEnabled  (binary VA: 0x18303b0)
// Original: hkpGroupCollisionFilter::isCollisionEnabled
// ----------------------------------------------------------------------------
hkpGroupCollisionFilter::Self * hkpGroupCollisionFilter::isCollisionEnabled(hkpGroupCollisionFilter::Self *self, unsigned int a2, signed int a3, int a4)
{
  return (hkpGroupCollisionFilter::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_18303b0)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpGroupCollisionFilter::isCollisionEnabled  (binary VA: 0x1830600)
// Original: hkpGroupCollisionFilter::isCollisionEnabled
// ----------------------------------------------------------------------------
hkpGroupCollisionFilter::Self * hkpGroupCollisionFilter::isCollisionEnabled(hkpGroupCollisionFilter::Self *self, const hkpCollidable::Self *a2, const hkpCollidable::Self *a3, int a4)
{
  return (hkpGroupCollisionFilter::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1830600)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpGroupCollisionFilter::isCollisionEnabled  (binary VA: 0x1830660)
// Original: hkpGroupCollisionFilter::isCollisionEnabled
// ----------------------------------------------------------------------------
hkpGroupCollisionFilter::Self * hkpGroupCollisionFilter::isCollisionEnabled(hkpGroupCollisionFilter::Self *a1, unsigned int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
  signed int v9;
  int v10;

  v9 = G4_VCALL<int>(a6, 20, a8);
  v10 = G4_VCALL<int>(a7, 20, a9);
  hkpGroupCollisionFilter::isCollisionEnabled(a1, a2, v9, v10);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: hkpGroupCollisionFilter::isCollisionEnabled  (binary VA: 0x1830760)
// Original: hkpGroupCollisionFilter::isCollisionEnabled
// ----------------------------------------------------------------------------
hkpGroupCollisionFilter::Self * hkpGroupCollisionFilter::isCollisionEnabled(hkpGroupCollisionFilter::Self *a1, unsigned int a2, int a3, int a4, int a5)
{
  return (hkpGroupCollisionFilter::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1830760)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpGroupCollisionFilter::isCollisionEnabled  (binary VA: 0x18307d0)
// Original: hkpGroupCollisionFilter::isCollisionEnabled
// ----------------------------------------------------------------------------
hkpGroupCollisionFilter::Self * hkpGroupCollisionFilter::isCollisionEnabled_CdBody(hkpGroupCollisionFilter::Self *a1, unsigned int a2, int a3, int a4)
{
  return (hkpGroupCollisionFilter::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_18307d0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpGroupCollisionFilter::enableCollisionGroups  (binary VA: 0x1830830)
// Original: hkpGroupCollisionFilter::enableCollisionGroups
// ----------------------------------------------------------------------------
hkpGroupCollisionFilter::Self * hkpGroupCollisionFilter::enableCollisionGroups(hkpGroupCollisionFilter::Self *self, int64_t a2)
{
  int v2;
  hkpGroupCollisionFilter::Self *result;

  v2 = 0;
  result = self;
  if ( a2 != 0 )
  {
    do
    {
      if ( ((unsigned int)a2 & (1 << ((v2) & 31))) != 0 )
        *((uint32_t *)self + v2 + 13) |= HIDWORD(a2);
      if ( (HIDWORD(a2) & (1 << ((v2) & 31))) != 0 )
        *((uint32_t *)self + v2 + 13) |= a2;
      ++v2;
    }
    while ( v2 != 32 );
  }
  else
  {
    *((uint8_t *)self + 48) = 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpGroupCollisionFilter::disableCollisionGroups  (binary VA: 0x1830880)
// Original: hkpGroupCollisionFilter::disableCollisionGroups
// ----------------------------------------------------------------------------
hkpGroupCollisionFilter::Self * hkpGroupCollisionFilter::disableCollisionGroups(hkpGroupCollisionFilter::Self *self, int64_t a2)
{
  int v2;
  hkpGroupCollisionFilter::Self *result;

  v2 = 0;
  result = self;
  if ( a2 != 0 )
  {
    do
    {
      if ( ((unsigned int)a2 & (1 << ((v2) & 31))) != 0 )
        *((uint32_t *)self + v2 + 13) &= ~HIDWORD(a2);
      if ( (HIDWORD(a2) & (1 << ((v2) & 31))) != 0 )
        *((uint32_t *)self + v2 + 13) &= ~(uint32_t)a2;
      ++v2;
    }
    while ( v2 != 32 );
  }
  else
  {
    *((uint8_t *)self + 48) = 0;
  }
  return result;
}


