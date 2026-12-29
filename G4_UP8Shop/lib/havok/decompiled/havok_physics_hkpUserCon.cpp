#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpUserCon.h"
extern "C" void g4r_1856680(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1854450(void);
extern "C" void g4r_1854630(void);

// ----------------------------------------------------------------------------
// Function: hkpUserConvexRadiusBuilder::Destroy  (binary VA: 0x1854450)
// Original: hkpUserConvexRadiusBuilder::~hkpUserConvexRadiusBuilder
// ----------------------------------------------------------------------------
void hkpUserConvexRadiusBuilder::Destroy(hkpUserConvexRadiusBuilder::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1854450)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpUserConvexRadiusBuilder::Destroy_ea1854630  (binary VA: 0x1854630)
// Original: hkpUserConvexRadiusBuilder::~hkpUserConvexRadiusBuilder
// ----------------------------------------------------------------------------
void hkpUserConvexRadiusBuilder::Destroy_ea1854630(hkpUserConvexRadiusBuilder::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1854630)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpUserConvexRadiusBuilder::registerUserConvexRadiusDisplayBuilder  (binary VA: 0x1856680)
// Original: hkpUserConvexRadiusBuilder::registerUserConvexRadiusDisplayBuilder
// ----------------------------------------------------------------------------
void hkpUserConvexRadiusBuilder::registerUserConvexRadiusDisplayBuilder(uint32_t *a1, int a2, int a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1856680)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}


