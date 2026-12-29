#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpAgentRe.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_169b840(void);
extern "C" void g4r_169b8c0(void);
extern "C" void g4r_169b930(void);
extern "C" void g4r_169b9d0(void);

// ----------------------------------------------------------------------------
// Function: hkpAgentRegisterUtil::registerBvTreeAgents  (binary VA: 0x169b840)
// Original: hkpAgentRegisterUtil::_registerBvTreeAgents
// ----------------------------------------------------------------------------
int hkpAgentRegisterUtil::registerBvTreeAgents(hkpAgentRegisterUtil::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_169b840)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpAgentRegisterUtil::registerListAgents  (binary VA: 0x169b8c0)
// Original: hkpAgentRegisterUtil::_registerListAgents
// ----------------------------------------------------------------------------
int hkpAgentRegisterUtil::registerListAgents(hkpAgentRegisterUtil::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_169b8c0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpAgentRegisterUtil::registerTerminalAgents  (binary VA: 0x169b930)
// Original: hkpAgentRegisterUtil::_registerTerminalAgents
// ----------------------------------------------------------------------------
int hkpAgentRegisterUtil::registerTerminalAgents(hkpAgentRegisterUtil::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_169b930)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpAgentRegisterUtil::registerAllAgents  (binary VA: 0x169b9d0)
// Original: hkpAgentRegisterUtil::registerAllAgents
// ----------------------------------------------------------------------------
int hkpAgentRegisterUtil::registerAllAgents(hkpAgentRegisterUtil::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_169b9d0)((uint32_t)(uintptr_t)self);
}


