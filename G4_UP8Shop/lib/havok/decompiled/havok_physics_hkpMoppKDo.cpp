#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpMoppKDo.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1819cf0(void);
extern "C" void g4r_1819de0(void);
extern "C" void g4r_181aaf0(void);

// ----------------------------------------------------------------------------
// Function: hkpMoppKDopGeometriesVirtualMachine::Construct  (binary VA: 0x1819c10)
// Original: hkpMoppKDopGeometriesVirtualMachine::hkpMoppKDopGeometriesVirtualMachine
// ----------------------------------------------------------------------------
void hkpMoppKDopGeometriesVirtualMachine::Construct(hkpMoppKDopGeometriesVirtualMachine::Self *self)
{
  *((uint32_t *)self + 13) = 0;
  *((uint32_t *)self + 14) = 0;
  *((uint32_t *)self + 15) = 0x80000000;
  *((uint8_t *)self + 176) = 0;
  *((uint32_t *)self + 45) = -1;
  *((uint8_t *)self + 184) = 0;
  *((uint32_t *)self + 47) = 0;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppKDopGeometriesVirtualMachine::Destroy  (binary VA: 0x1819c50)
// Original: hkpMoppKDopGeometriesVirtualMachine::~hkpMoppKDopGeometriesVirtualMachine
// ----------------------------------------------------------------------------
void hkpMoppKDopGeometriesVirtualMachine::Destroy(hkpMoppKDopGeometriesVirtualMachine::Self *self)
{
  int v1;

  v1 = *((uint32_t *)self + 15);
  *((uint32_t *)self + 14) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 13),
      4 * v1);
  *((uint32_t *)self + 13) = 0;
  *((uint32_t *)self + 15) = 0x80000000;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppKDopGeometriesVirtualMachine::pushKDop  (binary VA: 0x1819cb0)
// Original: hkpMoppKDopGeometriesVirtualMachine::pushKDop
// ----------------------------------------------------------------------------
uint32_t * hkpMoppKDopGeometriesVirtualMachine::pushKDop(uint32_t *a1, char a2, int a3)
{
  uint32_t *result;
  int v4;

  result = a1;
  v4 = a1[16];
  *(uint8_t *)(v4 + 109) = a2;
  if ( a2 != 0 )
    *(uint32_t *)(v4 + 104) = a3;
  *(uint8_t *)(v4 + 108) = a1[43];
  std::memcpy((void *)v4, a1 + 17, 104);
  a1[16] += 112;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppKDopGeometriesVirtualMachine::addHit  (binary VA: 0x1819cf0)
// Original: hkpMoppKDopGeometriesVirtualMachine::addHit
// ----------------------------------------------------------------------------
void hkpMoppKDopGeometriesVirtualMachine::addHit(hkpMoppKDopGeometriesVirtualMachine::Self *self, unsigned int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_1819cf0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppKDopGeometriesVirtualMachine::queryMoppKDopGeometriesRecurse  (binary VA: 0x1819de0)
// Original: hkpMoppKDopGeometriesVirtualMachine::queryMoppKDopGeometriesRecurse
// ----------------------------------------------------------------------------
void hkpMoppKDopGeometriesVirtualMachine::queryMoppKDopGeometriesRecurse(hkpMoppKDopGeometriesVirtualMachine::Self *a1, int a2, uint8_t *a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1819de0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppKDopGeometriesVirtualMachine::queryMopp  (binary VA: 0x181aaf0)
// Original: hkpMoppKDopGeometriesVirtualMachine::queryMopp
// ----------------------------------------------------------------------------
void hkpMoppKDopGeometriesVirtualMachine::queryMopp(hkpMoppKDopGeometriesVirtualMachine::Self *a1, int a2, uint32_t *a3, int a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_181aaf0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}


