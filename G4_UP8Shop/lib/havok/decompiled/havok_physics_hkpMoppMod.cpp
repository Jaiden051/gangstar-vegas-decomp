#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpMoppMod.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1697290(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_17c6e30(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_17c62b0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_17c62b0(void);

// ----------------------------------------------------------------------------
// Function: hkpMoppModifier::Destroy  (binary VA: 0x1697220)
// Original: hkpMoppModifier::~hkpMoppModifier
// ----------------------------------------------------------------------------
void hkpMoppModifier::Destroy(hkpMoppModifier::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2099518);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppModifier::Destroy_ea1697290  (binary VA: 0x1697290)
// Original: hkpMoppModifier::~hkpMoppModifier
// ----------------------------------------------------------------------------
void hkpMoppModifier::Destroy_ea1697290(hkpMoppModifier::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1697290)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppModifyVirtualMachine::queryModicationPointsRecursive  (binary VA: 0x17c62b0)
// Original: hkpMoppModifyVirtualMachine::queryModicationPointsRecursive
// ----------------------------------------------------------------------------
bool * hkpMoppModifyVirtualMachine::queryModicationPointsRecursive(bool *a1, int a2, int *a3, uint8_t *a4, int a5)
{
  return (bool *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17c62b0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppModifyVirtualMachine::queryAabb  (binary VA: 0x17c6e30)
// Original: hkpMoppModifyVirtualMachine::queryAabb
// ----------------------------------------------------------------------------
bool * hkpMoppModifyVirtualMachine::queryAabb(hkpMoppModifyVirtualMachine::Self *self, const hkpMoppCode::Self *a2, const hkAabb::Self *a3, hkpMoppModifier::Self *a4)
{
  return (bool *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17c6e30)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}


