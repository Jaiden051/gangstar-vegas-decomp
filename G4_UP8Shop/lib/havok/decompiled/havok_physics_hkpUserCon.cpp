#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpUserCon.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1854450(void);
extern "C" void g4r_1854630(void);

// ----------------------------------------------------------------------------
// Function: hkpUserConvexRadiusBuilder::Destroy  (binary VA: 0x1854450)
// Original: hkpUserConvexRadiusBuilder::~hkpUserConvexRadiusBuilder
// ----------------------------------------------------------------------------
void hkpUserConvexRadiusBuilder::Destroy(hkpUserConvexRadiusBuilder::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1854450)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpUserConvexRadiusBuilder::Destroy_ea1854630  (binary VA: 0x1854630)
// Original: hkpUserConvexRadiusBuilder::~hkpUserConvexRadiusBuilder
// ----------------------------------------------------------------------------
void hkpUserConvexRadiusBuilder::Destroy_ea1854630(hkpUserConvexRadiusBuilder::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1854630)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpUserConvexRadiusBuilder::registerUserConvexRadiusDisplayBuilder  (binary VA: 0x1856680)
// Original: hkpUserConvexRadiusBuilder::registerUserConvexRadiusDisplayBuilder
// ----------------------------------------------------------------------------
void hkpUserConvexRadiusBuilder::registerUserConvexRadiusDisplayBuilder(uint32_t *a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  uint32_t *v6;
  int v7;

  v3 = a1[3];
  if ( v3 > 0 )
  {
    v4 = a1[2];
    if ( *(uint32_t *)(v4 + 4) == a3 )
      return;
    v5 = 0;
    while ( ++v5 != v3 )
    {
      if ( *(uint32_t *)(v4 + 8 * v5 + 4) == a3 )
        return;
    }
  }
  if ( (a1[4] & 0x3FFFFFFF) == v3 )
  {
    hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, (hkMemoryAllocator::Self *)(a1 + 2), 8, v7);
    v3 = a1[3];
  }
  v6 = (uint32_t *)(a1[2] + 8 * v3);
  *v6 = a2;
  v6[1] = a3;
  ++a1[3];
}


