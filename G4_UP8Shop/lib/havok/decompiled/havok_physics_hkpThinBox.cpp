#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpThinBox.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_17316a0(void);
extern "C" void g4r_17852b0(void);

// ----------------------------------------------------------------------------
// Function: hkpThinBoxMotion::Destroy  (binary VA: 0x1731680)
// Original: hkpThinBoxMotion::~hkpThinBoxMotion
// ----------------------------------------------------------------------------
void hkpThinBoxMotion::Destroy(hkpThinBoxMotion::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpThinBoxMotion::Destroy_ea17316a0  (binary VA: 0x17316a0)
// Original: hkpThinBoxMotion::~hkpThinBoxMotion
// ----------------------------------------------------------------------------
void hkpThinBoxMotion::Destroy_ea17316a0(hkpThinBoxMotion::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_17316a0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpThinBoxMotion::staticClass  (binary VA: 0x174b4a0)
// Original: hkpThinBoxMotion::staticClass
// ----------------------------------------------------------------------------
void * hkpThinBoxMotion::staticClass()
{
  return &hkpThinBoxMotionClass;
}

// ----------------------------------------------------------------------------
// Function: hkpThinBoxMotion::Construct  (binary VA: 0x17852b0)
// Original: hkpThinBoxMotion::hkpThinBoxMotion
// ----------------------------------------------------------------------------
void hkpThinBoxMotion::Construct(hkpThinBoxMotion::Self *self, const hkVector4f::Self *a2, const hkQuaternionf::Self *a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17852b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}


