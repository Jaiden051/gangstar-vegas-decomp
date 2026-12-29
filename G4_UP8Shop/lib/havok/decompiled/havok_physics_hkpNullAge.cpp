#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpNullAge.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1711960(void);
extern "C" void g4r_17119c0(void);

// ----------------------------------------------------------------------------
// Function: hkpNullAgent::getPenetrations  (binary VA: 0x17118f0)
// Original: hkpNullAgent::getPenetrations
// ----------------------------------------------------------------------------
void hkpNullAgent::getPenetrations()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpNullAgent::getClosestPoints  (binary VA: 0x1711900)
// Original: hkpNullAgent::getClosestPoints
// ----------------------------------------------------------------------------
void hkpNullAgent::getClosestPoints()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpNullAgent::linearCast  (binary VA: 0x1711910)
// Original: hkpNullAgent::linearCast
// ----------------------------------------------------------------------------
void hkpNullAgent::linearCast()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpNullAgent::processCollision  (binary VA: 0x1711920)
// Original: hkpNullAgent::processCollision
// ----------------------------------------------------------------------------
void hkpNullAgent::processCollision()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpNullAgent::cleanup  (binary VA: 0x1711930)
// Original: hkpNullAgent::cleanup
// ----------------------------------------------------------------------------
void hkpNullAgent::cleanup()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpNullAgent::Destroy  (binary VA: 0x1711940)
// Original: hkpNullAgent::~hkpNullAgent
// ----------------------------------------------------------------------------
void hkpNullAgent::Destroy(hkpNullAgent::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpNullAgent::Destroy_ea1711960  (binary VA: 0x1711960)
// Original: hkpNullAgent::~hkpNullAgent
// ----------------------------------------------------------------------------
void hkpNullAgent::Destroy_ea1711960(hkpNullAgent::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1711960)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpNullAgent::Construct  (binary VA: 0x17119c0)
// Original: hkpNullAgent::hkpNullAgent
// ----------------------------------------------------------------------------
void hkpNullAgent::Construct(hkpNullAgent::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_17119c0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpNullAgent::staticGetClosestPoints  (binary VA: 0x17119f0)
// Original: hkpNullAgent::staticGetClosestPoints
// ----------------------------------------------------------------------------
void hkpNullAgent::staticGetClosestPoints()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpNullAgent::staticGetPenetrations  (binary VA: 0x1711a00)
// Original: hkpNullAgent::staticGetPenetrations
// ----------------------------------------------------------------------------
void hkpNullAgent::staticGetPenetrations()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpNullAgent::staticLinearCast  (binary VA: 0x1711a10)
// Original: hkpNullAgent::staticLinearCast
// ----------------------------------------------------------------------------
void hkpNullAgent::staticLinearCast()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpNullAgent::createNullAgent  (binary VA: 0x1711a20)
// Original: hkpNullAgent::createNullAgent
// ----------------------------------------------------------------------------
void * hkpNullAgent::createNullAgent()
{
  return &unk_2126944;
}

// ----------------------------------------------------------------------------
// Function: hkpNullAgent::getNullAgent  (binary VA: 0x1711a40)
// Original: hkpNullAgent::getNullAgent
// ----------------------------------------------------------------------------
void * hkpNullAgent::getNullAgent()
{
  return &unk_2126944;
}


