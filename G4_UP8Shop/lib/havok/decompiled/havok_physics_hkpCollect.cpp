#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpCollect.h"













// recovered bodies (sources/Recovered)
extern "C" void g4r_170a7a0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16ca510(void);
extern "C" void g4r_16ca590(void);
extern "C" void g4r_16ca610(void);
extern "C" void g4r_16ca680(void);
extern "C" void g4r_16cbd20(void);
extern "C" void g4r_170a5a0(void);
extern "C" void g4r_170a7d0(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_16cd640(void);
}

// ----------------------------------------------------------------------------
// Function: hkpCollectionCollectionAgent3::updateFilter  (binary VA: 0x16ca510)
// Original: hkpCollectionCollectionAgent3::updateFilter
// ----------------------------------------------------------------------------
int hkpCollectionCollectionAgent3::updateFilter(int a1, int a2, int *a3, int *a4, int a5, int a6, int a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16ca510)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpCollectionCollectionAgent3::invalidateTim  (binary VA: 0x16ca590)
// Original: hkpCollectionCollectionAgent3::invalidateTim
// ----------------------------------------------------------------------------
int hkpCollectionCollectionAgent3::invalidateTim(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16ca590)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpCollectionCollectionAgent3::warpTime  (binary VA: 0x16ca5c0)
// Original: hkpCollectionCollectionAgent3::warpTime
// ----------------------------------------------------------------------------
int hkpCollectionCollectionAgent3::warpTime(void *entry, void *agentData, float oldTime, float newTime, const void *input)
{
  (void)entry;
  return hkAgent1nMachine_WarpTime(
    (uint32_t **)((char *)agentData + 4),
    (int64_t)g4_pack64(oldTime, newTime),
    (uint32_t *)const_cast<void *>(input));
}

// ----------------------------------------------------------------------------
// Function: hkpCollectionCollectionAgent3::initAgentFunc  (binary VA: 0x16ca610)
// Original: hkpCollectionCollectionAgent3::initAgentFunc
// ----------------------------------------------------------------------------
int hkpCollectionCollectionAgent3::initAgentFunc(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_16ca610)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: hkpCollectionCollectionAgent3::registerAgent3  (binary VA: 0x16ca680)
// Original: hkpCollectionCollectionAgent3::registerAgent3
// ----------------------------------------------------------------------------
uint8_t * hkpCollectionCollectionAgent3::registerAgent3(hkpCollectionCollectionAgent3::Self *self)
{
  return (uint8_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_16ca680)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCollectionCollectionAgent3::process_gatherShapeKeys  (binary VA: 0x16cbd20)
// Original: hkpCollectionCollectionAgent3::process_gatherShapeKeys
// ----------------------------------------------------------------------------
int hkpCollectionCollectionAgent3::process_gatherShapeKeys(int **a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16cbd20)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpCollectionCollectionAgent3::process  (binary VA: 0x16cd640)
// Original: hkpCollectionCollectionAgent3::process
// ----------------------------------------------------------------------------
int hkpCollectionCollectionAgent3::process(int **a1, int a2, int a3, int a4, char *a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, g4_int128_t a16)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16cd640)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpCollectionAgent3::process  (binary VA: 0x170a5a0)
// Original: hkpCollectionAgent3::process
// ----------------------------------------------------------------------------
int hkpCollectionAgent3::process(int **a1, int a2, int a3, int a4, char *a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_170a5a0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}



// ============================================================================
// Address:   0x170a7a0 (size: 45 bytes)
// Symbol:    _ZN19hkpCollectionAgent313initAgentFuncERN22hkpCollisionDispatcher11Agent3FuncsE
// Demangled: hkpCollectionAgent3::initAgentFunc(hkpCollisionDispatcher::Agent3Funcs &)
// ============================================================================
int (*hkpCollectionAgent3::initAgentFunc(int a1))(int **a1, int a2, int a3, int a4, char *a5)
{
  return reinterpret_cast<decltype(hkpCollectionAgent3::initAgentFunc(a1))>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_170a7a0)((uint32_t)a1));
}
// ----------------------------------------------------------------------------
// Function: hkpCollectionAgent3::registerAgent3  (binary VA: 0x170a7d0)
// Original: hkpCollectionAgent3::registerAgent3
// ----------------------------------------------------------------------------
int hkpCollectionAgent3::registerAgent3(hkpCollectionAgent3::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_170a7d0)((uint32_t)(uintptr_t)self);
}


