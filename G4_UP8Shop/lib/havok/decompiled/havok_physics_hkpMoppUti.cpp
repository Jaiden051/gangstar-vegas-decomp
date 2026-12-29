#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpMoppUti.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1aeb450(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1aeaf60(void);

// ----------------------------------------------------------------------------
// Function: hkpMoppUtility::buildCodeInternal  (binary VA: 0x1aeaf60)
// Original: hkpMoppUtility::buildCodeInternal
// ----------------------------------------------------------------------------
hkpMoppMediator::Self * hkpMoppUtility::buildCodeInternal(hkpMoppMediator::Self *a1, int a2, hkpMoppCompilerInput::Self *a3, int a4)
{
  return (hkpMoppMediator::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1aeaf60)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppUtility::buildCode  (binary VA: 0x1aeb450)
// Original: hkpMoppUtility::buildCode
// ----------------------------------------------------------------------------
hkpMoppMediator::Self * hkpMoppUtility::buildCode(hkpShapeContainer::Self *a1, hkpMoppCompilerInput::Self *a2, int a3)
{
  return (hkpMoppMediator::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1aeb450)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}


