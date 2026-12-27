#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpWorldRa.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_169a530(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_169a710(void);

// ----------------------------------------------------------------------------
// Function: hkpWorldRayCaster::Destroy  (binary VA: 0x169a490)
// Original: hkpWorldRayCaster::~hkpWorldRayCaster
// ----------------------------------------------------------------------------
void hkpWorldRayCaster::Destroy(hkpWorldRayCaster::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_2055238);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldRayCaster::Destroy_ea169a4e0  (binary VA: 0x169a4e0)
// Original: hkpWorldRayCaster::~hkpWorldRayCaster
// ----------------------------------------------------------------------------
void hkpWorldRayCaster::Destroy_ea169a4e0(hkpWorldRayCaster::Self *self)
{
  int address;

  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_2055238);
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  (*(void (**)(uint32_t, hkpWorldRayCaster::Self *, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 12))(
    *(uint32_t *)(*(uint32_t *)address + 44),
    self,
    80);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldRayCaster::addBroadPhaseHandle  (binary VA: 0x169a530)
// Original: hkpWorldRayCaster::addBroadPhaseHandle
// ----------------------------------------------------------------------------
long double hkpWorldRayCaster::addBroadPhaseHandle(hkpWorldRayCaster::Self *self, const hkpBroadPhaseHandle *a2, int a3)
{
  return reinterpret_cast<double (*)(uint32_t, uint32_t, uint32_t)>(&g4r_169a530)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldRayCaster::castRay  (binary VA: 0x169a710)
// Original: hkpWorldRayCaster::castRay
// ----------------------------------------------------------------------------
int hkpWorldRayCaster::castRay(uint32_t *a1, int a2, int *a3, int a4, int a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_169a710)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldRayCaster::castRaysFromSinglePoint  (binary VA: 0x169a850)
// Original: hkpWorldRayCaster::castRaysFromSinglePoint
// ----------------------------------------------------------------------------
int hkpWorldRayCaster::castRaysFromSinglePoint(uint32_t *a1, int a2, int *a3, int a4, int a5, int a6, int a7, int a8)
{
  uint32_t *v8;
  uint64_t v9; // rax
  uint64_t v10; // rax
  int v11;
  uint32_t *v12;
  int v13;
  int v15;
  int v16;
  int v17;
  int *address;
  uint32_t v19[11];

  address = (int *)_emutls_get_address(&g4_emutls_v_hkMonitorStream__m_instance);
  v17 = *address;
  v8 = *(uint32_t **)(*address + 4);
  if ( (unsigned int)(uintptr_t)(v8) < *(uint32_t *)(*address + 12) )
  {
    *v8 = (uint32_t)(uintptr_t)("TtRayCastFSP");
    v9 = __rdtsc();
    v8[1] = v9;
    *(uint32_t *)(v17 + 4) = (uint32_t)(uintptr_t)(v8 + 3);
  }
  a1[1] = (uint32_t)(uintptr_t)(a3);
  if ( a5 != 0 )
  {
    a1[2] = a5 + 20;
    a1[3] = a7;
    a1[4] = a8;
    if ( *((uint8_t *)a3 + 32) == 0 )
    {
LABEL_5:
      a1[17] = 0;
      goto LABEL_6;
    }
    v13 = a5 + 16;
  }
  else
  {
    a1[2] = 0;
    a1[3] = a7;
    a1[4] = a8;
    if ( *((uint8_t *)a3 + 32) == 0 )
      goto LABEL_5;
    v13 = 0;
  }
  a1[17] = v13;
LABEL_6:
  v19[0] = *a3;
  v19[1] = a3[1];
  v19[2] = a3[2];
  v19[3] = a3[3];
  v19[7] = a6;
  v19[4] = a4;
  v19[6] = 48;
  v19[5] = (uint32_t)(uintptr_t)(a3 + 4);
  G4_VCALL<void>(a2, 108, v19, a1, 0, v15, v16, v17, address);
  LODWORD(v10) = (uint32_t)(uintptr_t)(a3);
  v11 = *a3;
  v12 = *(uint32_t **)(*a3 + 4);
  if ( (unsigned int)(uintptr_t)(v12) < *(uint32_t *)(*a3 + 12) )
  {
    *v12 = (uint32_t)(uintptr_t)("Et");
    v10 = __rdtsc();
    v12[1] = v10;
    *(uint32_t *)(v11 + 4) = (uint32_t)(uintptr_t)(v12 + 3);
  }
  return v10;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldRayCastJob::setRunsOnSpuOrPpu  (binary VA: 0x1aea350)
// Original: hkpWorldRayCastJob::setRunsOnSpuOrPpu
// ----------------------------------------------------------------------------
void hkpWorldRayCastJob::setRunsOnSpuOrPpu()
{
  ;
}


