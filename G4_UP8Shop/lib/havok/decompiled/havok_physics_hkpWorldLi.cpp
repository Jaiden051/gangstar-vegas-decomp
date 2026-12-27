#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpWorldLi.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1ad2590(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1ad2490(void);

// ----------------------------------------------------------------------------
// Function: hkpWorldLinearCaster::Destroy  (binary VA: 0x1ad2470)
// Original: hkpWorldLinearCaster::~hkpWorldLinearCaster
// ----------------------------------------------------------------------------
void hkpWorldLinearCaster::Destroy(hkpWorldLinearCaster::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_2055238);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldLinearCaster::addBroadPhaseHandle  (binary VA: 0x1ad2490)
// Original: hkpWorldLinearCaster::addBroadPhaseHandle
// ----------------------------------------------------------------------------
long double hkpWorldLinearCaster::addBroadPhaseHandle(hkpWorldLinearCaster::Self *self, const hkpBroadPhaseHandle *a2)
{
  return reinterpret_cast<double (*)(uint32_t, uint32_t)>(&g4r_1ad2490)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldLinearCaster::Destroy_ea1ad2540  (binary VA: 0x1ad2540)
// Original: hkpWorldLinearCaster::~hkpWorldLinearCaster
// ----------------------------------------------------------------------------
void hkpWorldLinearCaster::Destroy_ea1ad2540(hkpWorldLinearCaster::Self *self)
{
  uint32_t *address;

  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_2055238);
  address = _emutls_get_address(g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE);
  (*(void (**)(uint32_t, hkpWorldLinearCaster::Self *, int))(**(uint32_t **)(*address + 44) + 12))(
    *(uint32_t *)(*address + 44),
    self,
    144);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldLinearCaster::linearCast  (binary VA: 0x1ad2590)
// Original: hkpWorldLinearCaster::linearCast
// ----------------------------------------------------------------------------
int hkpWorldLinearCaster::linearCast(int a1, int a2, uint32_t *a3, float *a4, int a5, uint32_t *a6, int a7, int a8, int a9, int a10)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1ad2590)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9, (uint32_t)a10);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldLinearCastJob::setRunsOnSpuOrPpu  (binary VA: 0x1aea430)
// Original: hkpWorldLinearCastJob::setRunsOnSpuOrPpu
// ----------------------------------------------------------------------------
void hkpWorldLinearCastJob::setRunsOnSpuOrPpu()
{
  ;
}


