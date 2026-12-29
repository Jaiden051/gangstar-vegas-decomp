#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpMoppCos.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1b05280(void);
extern "C" void g4r_1b05ba0(void);
extern "C" void g4r_1b05be0(void);
extern "C" void g4r_1b05c10(void);

// ----------------------------------------------------------------------------
// Function: hkpMoppCostFunction::Destroy  (binary VA: 0x1b05260)
// Original: hkpMoppCostFunction::~hkpMoppCostFunction
// ----------------------------------------------------------------------------
void hkpMoppCostFunction::Destroy(hkpMoppCostFunction::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCostFunction::Destroy_ea1b05280  (binary VA: 0x1b05280)
// Original: hkpMoppCostFunction::~hkpMoppCostFunction
// ----------------------------------------------------------------------------
void hkpMoppCostFunction::Destroy_ea1b05280(hkpMoppCostFunction::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1b05280)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCostFunction::hkpMoppSplitCostParams::Construct  (binary VA: 0x1b05ba0)
// Original: hkpMoppCostFunction::hkpMoppSplitCostParams::hkpMoppSplitCostParams
// ----------------------------------------------------------------------------
uint32_t * hkpMoppCostFunction::hkpMoppSplitCostParams::Construct(uint32_t *a1)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1b05ba0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCostFunction::updateParams  (binary VA: 0x1b05be0)
// Original: hkpMoppCostFunction::updateParams
// ----------------------------------------------------------------------------
hkpMoppCostFunction::Self * hkpMoppCostFunction::updateParams(hkpMoppCostFunction::Self *self, const hkpMoppCostFunction::hkpMoppSplitCostParams::Self *a2)
{
  return (hkpMoppCostFunction::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1b05be0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCostFunction::Construct  (binary VA: 0x1b05c10)
// Original: hkpMoppCostFunction::hkpMoppCostFunction
// ----------------------------------------------------------------------------
void hkpMoppCostFunction::Construct(hkpMoppCostFunction::Self *self, const hkpMoppCostFunction::hkpMoppSplitCostParams::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_1b05c10)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}


