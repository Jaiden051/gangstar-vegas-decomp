#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpGroupCo.h"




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
  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)(&off_2054D80);
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(&off_2054D98);
  *((uint32_t *)self + 3) = ((uint32_t)(uintptr_t)&off_2054DB0);
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(&off_2054DD0);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpGroupCollisionFilter::Destroy_ea1830230  (binary VA: 0x1830230)
// Original: hkpGroupCollisionFilter::~hkpGroupCollisionFilter
// ----------------------------------------------------------------------------
void hkpGroupCollisionFilter::Destroy_ea1830230(hkpGroupCollisionFilter::Self *self)
{
  int v1;
  int v2;

  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)(&off_2054D80);
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(&off_2054D98);
  *((uint32_t *)self + 3) = ((uint32_t)(uintptr_t)&off_2054DB0);
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(&off_2054DD0);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 180;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpGroupCollisionFilter::Construct  (binary VA: 0x1830300)
// Original: hkpGroupCollisionFilter::hkpGroupCollisionFilter
// ----------------------------------------------------------------------------
void hkpGroupCollisionFilter::Construct(hkpGroupCollisionFilter::Self *self)
{
  char *v1;
  unsigned int v2;
  char *v3;

  hkpCollisionFilter::Construct(self);
  v1 = (char *)self + 52;
  *((uint8_t *)self + 48) = 1;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A1F48);
  *((uint32_t *)self + 2) = ((uint32_t)(uintptr_t)&off_20A1F80);
  *((uint32_t *)self + 3) = ((uint32_t)(uintptr_t)&off_20A1F94);
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(&off_20A1FB0);
  *((uint32_t *)self + 5) = ((uint32_t)(uintptr_t)&off_20A1FC4);
  v2 = 128;
  if ( (((unsigned int)(uintptr_t)(self) + 52) & 1) != 0 )
  {
    v1 = (char *)self + 53;
    *((uint8_t *)self + 52) = 0;
    LOBYTE(v2) = 127;
    if ( (((unsigned int)(uintptr_t)(self) + 53) & 2) == 0 )
      goto LABEL_3;
  }
  else if ( ((uint8_t)(uintptr_t)v1 & 2) == 0 )
  {
    goto LABEL_3;
  }
  *(uint16_t *)v1 = 0;
  v2 -= 2;
  v1 += 2;
LABEL_3:
  memset(v1, 0, 4 * (v2 >> 2));
  v3 = &v1[4 * (v2 >> 2)];
  if ( (v2 & 2) != 0 )
  {
    *(uint16_t *)v3 = 0;
    v3 += 2;
  }
  if ( (v2 & 1) != 0 )
    *v3 = 0;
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
  hkpGroupCollisionFilter::isCollisionEnabled(self, (unsigned int)(uintptr_t)(a2), *((uint32_t *)a3 + 7), *(uint32_t *)(a4 + 28));
  return self;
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
  int v5;

  v5 = G4_VCALL<int>(a4, 20, a5);
  hkpGroupCollisionFilter::isCollisionEnabled(a1, a2, *(uint32_t *)(a3 + 32), v5);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: hkpGroupCollisionFilter::isCollisionEnabled  (binary VA: 0x18307d0)
// Original: hkpGroupCollisionFilter::isCollisionEnabled
// ----------------------------------------------------------------------------
hkpGroupCollisionFilter::Self * hkpGroupCollisionFilter::isCollisionEnabled_CdBody(hkpGroupCollisionFilter::Self *a1, unsigned int a2, int a3, int a4)
{
  hkpGroupCollisionFilter::isCollisionEnabled(a1, a2, *(uint32_t *)(a3 + 36), *(uint32_t *)(a4 + 28));
  return a1;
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


