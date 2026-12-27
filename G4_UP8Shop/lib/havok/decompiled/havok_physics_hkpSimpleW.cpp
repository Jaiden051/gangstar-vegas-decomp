#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpSimpleW.h"



// recovered bodies (sources/Recovered)
extern "C" void g4r_1aea790(void);
extern "C" void g4r_1aea8c0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_1aea4d0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1aea4d0(void);

// ----------------------------------------------------------------------------
// Function: hkpSimpleWorldRayCaster::Destroy  (binary VA: 0x1aea460)
// Original: hkpSimpleWorldRayCaster::~hkpSimpleWorldRayCaster
// ----------------------------------------------------------------------------
void hkpSimpleWorldRayCaster::Destroy(hkpSimpleWorldRayCaster::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_2055238);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleWorldRayCaster::Destroy_ea1aea480  (binary VA: 0x1aea480)
// Original: hkpSimpleWorldRayCaster::~hkpSimpleWorldRayCaster
// ----------------------------------------------------------------------------
void hkpSimpleWorldRayCaster::Destroy_ea1aea480(hkpSimpleWorldRayCaster::Self *self)
{
  uint32_t *address;

  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_2055238);
  address = _emutls_get_address(g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE);
  (*(void (**)(uint32_t, hkpSimpleWorldRayCaster::Self *, int))(**(uint32_t **)(*address + 44) + 12))(
    *(uint32_t *)(*address + 44),
    self,
    64);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleWorldRayCaster::addBroadPhaseHandle  (binary VA: 0x1aea4d0)
// Original: hkpSimpleWorldRayCaster::addBroadPhaseHandle
// ----------------------------------------------------------------------------
long double hkpSimpleWorldRayCaster::addBroadPhaseHandle(hkpSimpleWorldRayCaster::Self *self, const hkpBroadPhaseHandle *a2, int a3)
{
  return reinterpret_cast<double (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1aea4d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleWorldRayCaster::castRay  (binary VA: 0x1aea790)
// Original: hkpSimpleWorldRayCaster::castRay
// ----------------------------------------------------------------------------
int hkpSimpleWorldRayCaster::castRay(uint32_t *a1, int a2, int *a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1aea790)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleWorldRayCaster::castRay  (binary VA: 0x1aea8c0)
// Original: hkpSimpleWorldRayCaster::castRay
// ----------------------------------------------------------------------------
int hkpSimpleWorldRayCaster::castRay(uint32_t *a1, int a2, int *a3, int a4, int a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1aea8c0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleWorldRayCaster::castRaysFromSinglePoint  (binary VA: 0x1aea9f0)
// Original: hkpSimpleWorldRayCaster::castRaysFromSinglePoint
// ----------------------------------------------------------------------------
int hkpSimpleWorldRayCaster::castRaysFromSinglePoint(uint32_t *a1, int a2, int *a3, int a4, int a5, int a6, int a7)
{
  uint32_t *v7;
  uint64_t v8; // rax
  uint64_t v9; // rax
  int v10;
  uint32_t *v11;
  int v12;
  int v14;
  int v15;
  int v16;
  uint32_t *address;
  uint32_t v18[11];

  address = _emutls_get_address(g4_emutls_v_hkMonitorStream__m_instance);
  v16 = *address;
  v7 = *(uint32_t **)(*address + 4);
  if ( (unsigned int)(uintptr_t)(v7) < *(uint32_t *)(*address + 12) )
  {
    *v7 = (uint32_t)(uintptr_t)("TtRayCstFSPSim");
    v8 = __rdtsc();
    v7[1] = v8;
    *(uint32_t *)(v16 + 4) = (uint32_t)(uintptr_t)(v7 + 3);
  }
  a1[1] = (uint32_t)(uintptr_t)(a3);
  a1[3] = a7;
  if ( a5 != 0 )
  {
    a1[2] = a5 + 20;
    if ( *((uint8_t *)a3 + 32) == 0 )
    {
LABEL_5:
      a1[13] = 0;
      goto LABEL_6;
    }
    v12 = a5 + 16;
  }
  else
  {
    a1[2] = 0;
    if ( *((uint8_t *)a3 + 32) == 0 )
      goto LABEL_5;
    v12 = 0;
  }
  a1[13] = v12;
LABEL_6:
  v18[0] = *a3;
  v18[1] = a3[1];
  v18[2] = a3[2];
  v18[3] = a3[3];
  v18[7] = a6;
  v18[4] = a4;
  v18[6] = 48;
  v18[5] = (uint32_t)(uintptr_t)(a3 + 4);
  G4_VCALL<void>(a2, 108, v18, a1, 0, v14, v15, v16, address);
  LODWORD(v9) = (uint32_t)(uintptr_t)(a3);
  v10 = *a3;
  v11 = *(uint32_t **)(*a3 + 4);
  if ( (unsigned int)(uintptr_t)(v11) < *(uint32_t *)(*a3 + 12) )
  {
    *v11 = (uint32_t)(uintptr_t)("Et");
    v9 = __rdtsc();
    v11[1] = v9;
    *(uint32_t *)(v10 + 4) = (uint32_t)(uintptr_t)(v11 + 3);
  }
  return v9;
}


