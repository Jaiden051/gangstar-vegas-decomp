#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpMoppKDo.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1819c10(void);
extern "C" void g4r_1819c50(void);
extern "C" void g4r_1819cb0(void);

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
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1819c10)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppKDopGeometriesVirtualMachine::Destroy  (binary VA: 0x1819c50)
// Original: hkpMoppKDopGeometriesVirtualMachine::~hkpMoppKDopGeometriesVirtualMachine
// ----------------------------------------------------------------------------
void hkpMoppKDopGeometriesVirtualMachine::Destroy(hkpMoppKDopGeometriesVirtualMachine::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1819c50)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppKDopGeometriesVirtualMachine::pushKDop  (binary VA: 0x1819cb0)
// Original: hkpMoppKDopGeometriesVirtualMachine::pushKDop
// ----------------------------------------------------------------------------
uint32_t * hkpMoppKDopGeometriesVirtualMachine::pushKDop(uint32_t *a1, char a2, int a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1819cb0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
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


