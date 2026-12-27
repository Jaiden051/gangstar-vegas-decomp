#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpPairCol.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1761520(void);
extern "C" void g4r_1761730(void);
extern "C" void g4r_1761800(void);
extern "C" void g4r_1761d10(void);
extern "C" void g4r_1761fb0(void);

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// ----------------------------------------------------------------------------
// Function: hkpPairCollisionFilter::MapPairFilterKeyOverrideType::staticClass  (binary VA: 0x172b780)
// Original: hkpPairCollisionFilter::MapPairFilterKeyOverrideType::staticClass
// ----------------------------------------------------------------------------
void * hkpPairCollisionFilter::MapPairFilterKeyOverrideType::staticClass()
{
  return &hkpPairCollisionFilterMapPairFilterKeyOverrideTypeClass;
}

// ----------------------------------------------------------------------------
// Function: hkpPairCollisionFilter::staticClass  (binary VA: 0x172b7a0)
// Original: hkpPairCollisionFilter::staticClass
// ----------------------------------------------------------------------------
void * hkpPairCollisionFilter::staticClass()
{
  return &hkpPairCollisionFilterClass;
}

// ----------------------------------------------------------------------------
// Function: hkpPairCollisionFilter::isCollisionEnabled  (binary VA: 0x1761330)
// Original: hkpPairCollisionFilter::isCollisionEnabled
// ----------------------------------------------------------------------------
bool * hkpPairCollisionFilter::isCollisionEnabled(bool *a1, int a2)
{
  bool *result;
  int v3;
  uint8_t v4[5];

  result = a1;
  v3 = *(uint32_t *)(a2 + 60);
  if ( v3 != 0 )
  {
    (*(void (**)(uint8_t *))(*(uint32_t *)v3 + 28))(v4);
    *a1 = v4[0] != 0;
    return a1;
  }
  else
  {
    *a1 = true;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPairCollisionFilter::isCollisionEnabled_ea17613b0  (binary VA: 0x17613b0)
// Original: hkpPairCollisionFilter::isCollisionEnabled
// ----------------------------------------------------------------------------
bool * hkpPairCollisionFilter::isCollisionEnabled_ea17613b0(bool *a1, int a2)
{
  bool *result;
  int v3;
  uint8_t v4[5];

  result = a1;
  v3 = *(uint32_t *)(a2 + 60);
  if ( v3 != 0 )
  {
    (*(void (**)(uint8_t *))(*(uint32_t *)v3 + 32))(v4);
    *a1 = v4[0] != 0;
    return a1;
  }
  else
  {
    *a1 = true;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPairCollisionFilter::isCollisionEnabled_ea1761440  (binary VA: 0x1761440)
// Original: hkpPairCollisionFilter::isCollisionEnabled
// ----------------------------------------------------------------------------
bool * hkpPairCollisionFilter::isCollisionEnabled_ea1761440(bool *a1, int a2)
{
  bool *result;
  int v3;
  uint8_t v4[5];

  result = a1;
  v3 = *(uint32_t *)(a2 + 60);
  if ( v3 != 0 )
  {
    (*(void (**)(uint8_t *))(*(uint32_t *)v3 + 40))(v4);
    *a1 = v4[0] != 0;
    return a1;
  }
  else
  {
    *a1 = true;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPairCollisionFilter::isCollisionEnabled_ea17614b0  (binary VA: 0x17614b0)
// Original: hkpPairCollisionFilter::isCollisionEnabled
// ----------------------------------------------------------------------------
bool * hkpPairCollisionFilter::isCollisionEnabled_ea17614b0(bool *a1, int a2)
{
  bool *result;
  int v3;
  uint8_t v4[5];

  result = a1;
  v3 = *(uint32_t *)(a2 + 60);
  if ( v3 != 0 )
  {
    (*(void (**)(uint8_t *))(*(uint32_t *)v3 + 44))(v4);
    *a1 = v4[0] != 0;
    return a1;
  }
  else
  {
    *a1 = true;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPairCollisionFilter::Destroy  (binary VA: 0x1761520)
// Original: hkpPairCollisionFilter::~hkpPairCollisionFilter
// ----------------------------------------------------------------------------
void hkpPairCollisionFilter::Destroy(hkpPairCollisionFilter::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1761520)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPairCollisionFilter::Destroy_ea1761690  (binary VA: 0x1761690)
// Original: hkpPairCollisionFilter::~hkpPairCollisionFilter
// ----------------------------------------------------------------------------
void hkpPairCollisionFilter::Destroy_ea1761690(hkpPairCollisionFilter::Self *self)
{
  int v1;
  int v2;

  hkpPairCollisionFilter::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 64;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpPairCollisionFilter::isCollisionEnabled  (binary VA: 0x1761730)
// Original: hkpPairCollisionFilter::isCollisionEnabled
// ----------------------------------------------------------------------------
hkpPairCollisionFilter::Self * hkpPairCollisionFilter::isCollisionEnabled(hkpPairCollisionFilter::Self *self, const hkpEntity::Self *a2, const hkpEntity::Self *a3, const hkpEntity::Self *a4)
{
  return (hkpPairCollisionFilter::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1761730)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpPairCollisionFilter::isCollisionEnabled  (binary VA: 0x1761800)
// Original: hkpPairCollisionFilter::isCollisionEnabled
// ----------------------------------------------------------------------------
hkpPairCollisionFilter::Self * hkpPairCollisionFilter::isCollisionEnabled(hkpPairCollisionFilter::Self *self, const hkpCollidable::Self *a2, const hkpCollidable::Self *a3, int a4)
{
  return (hkpPairCollisionFilter::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1761800)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpPairCollisionFilter::clearAll  (binary VA: 0x17618d0)
// Original: hkpPairCollisionFilter::clearAll
// ----------------------------------------------------------------------------
int hkpPairCollisionFilter::clearAll(hkpPairCollisionFilter::Self *self)
{
  int64_t v1; // rax
  int v2;

  v1 = *((unsigned int *)self + 14);
  v2 = *((uint32_t *)self + 14) + 1;
  if ( (int)v1 >= 0 )
  {
    do
    {
      LODWORD(v1) = HIDWORD(v1)++;
      LODWORD(v1) = *((uint32_t *)self + 12) + 16 * v1;
      *(uint32_t *)v1 = 0;
      *(uint32_t *)(v1 + 4) = 0;
    }
    while ( HIDWORD(v1) != v2 );
  }
  *((uint32_t *)self + 13) &= 0x80000000;
  return v1;
}

// ----------------------------------------------------------------------------
// Function: hkpPairCollisionFilter::enableCollisionsBetween  (binary VA: 0x1761d10)
// Original: hkpPairCollisionFilter::enableCollisionsBetween
// ----------------------------------------------------------------------------
int hkpPairCollisionFilter::enableCollisionsBetween(hkpPairCollisionFilter::Self *self, const hkpEntity::Self *a2, const hkpEntity::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1761d10)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpPairCollisionFilter::disableCollisionsBetween  (binary VA: 0x1761fb0)
// Original: hkpPairCollisionFilter::disableCollisionsBetween
// ----------------------------------------------------------------------------
int hkpPairCollisionFilter::disableCollisionsBetween(hkpPairCollisionFilter::Self *self, const hkpEntity::Self *a2, const hkpEntity::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1761fb0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}


