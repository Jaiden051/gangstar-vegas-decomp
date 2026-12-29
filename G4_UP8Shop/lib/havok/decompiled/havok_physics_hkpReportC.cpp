#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpReportC.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1777f30(void);
extern "C" void g4r_1777f70(void);
extern "C" void g4r_1777fd0(void);
extern "C" void g4r_1778460(void);
extern "C" void g4r_1778540(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1777ca0(void);
extern "C" void g4r_1777d40(void);
extern "C" void g4r_1778030(void);
extern "C" void g4r_17784c0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_17780d0(void);
extern "C" void g4r_1778200(void);

// ----------------------------------------------------------------------------
// Function: hkpReportContactMgr::reserveContactPointsImpl  (binary VA: 0x1777c20)
// Original: hkpReportContactMgr::reserveContactPointsImpl
// ----------------------------------------------------------------------------
hkpReportContactMgr::Self * hkpReportContactMgr::reserveContactPointsImpl(hkpReportContactMgr::Self *self, int a2)
{
  *(uint32_t *)self = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpReportContactMgr::cleanup  (binary VA: 0x1777c30)
// Original: hkpReportContactMgr::cleanup
// ----------------------------------------------------------------------------
hkpReportContactMgr::Self * hkpReportContactMgr::cleanup(hkpReportContactMgr::Self *self)
{
  hkpReportContactMgr::Self *result;

  result = self;
  if ( self != nullptr )
    return (hkpReportContactMgr::Self *)G4_VCALL<int>(self, 4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpReportContactMgr::getType  (binary VA: 0x1777c50)
// Original: hkpReportContactMgr::getType
// ----------------------------------------------------------------------------
int hkpReportContactMgr::getType()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: hkpReportContactMgr::Destroy  (binary VA: 0x1777c60)
// Original: hkpReportContactMgr::~hkpReportContactMgr
// ----------------------------------------------------------------------------
void hkpReportContactMgr::Destroy(hkpReportContactMgr::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpReportContactMgr::Factory::Destroy  (binary VA: 0x1777c80)
// Original: hkpReportContactMgr::Factory::~Factory
// ----------------------------------------------------------------------------
void hkpReportContactMgr::Factory::Destroy(hkpReportContactMgr::Factory::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpReportContactMgr::removeContactPointImpl  (binary VA: 0x1777ca0)
// Original: hkpReportContactMgr::removeContactPointImpl
// ----------------------------------------------------------------------------
int hkpReportContactMgr::removeContactPointImpl(hkpReportContactMgr::Self *self, uint16_t a2, hkpConstraintOwner::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1777ca0)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpReportContactMgr::confirmToi  (binary VA: 0x1777d40)
// Original: hkpReportContactMgr::confirmToi
// ----------------------------------------------------------------------------
int hkpReportContactMgr::confirmToi(int a1, uint32_t *a2, char a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1777d40)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpReportContactMgr::processContactImpl  (binary VA: 0x1777f30)
// Original: hkpReportContactMgr::processContactImpl
// ----------------------------------------------------------------------------
uint32_t * hkpReportContactMgr::processContactImpl(int a1, int a2, int a3, int a4, uint32_t *a5)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1777f30)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpReportContactMgr::Factory::Destroy_ea1777f70  (binary VA: 0x1777f70)
// Original: hkpReportContactMgr::Factory::~Factory
// ----------------------------------------------------------------------------
void hkpReportContactMgr::Factory::Destroy_ea1777f70(hkpReportContactMgr::Factory::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1777f70)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpReportContactMgr::Destroy_ea1777fd0  (binary VA: 0x1777fd0)
// Original: hkpReportContactMgr::~hkpReportContactMgr
// ----------------------------------------------------------------------------
void hkpReportContactMgr::Destroy_ea1777fd0(hkpReportContactMgr::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1777fd0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpReportContactMgr::removeToiImpl  (binary VA: 0x1778030)
// Original: hkpReportContactMgr::removeToiImpl
// ----------------------------------------------------------------------------
uint32_t * hkpReportContactMgr::removeToiImpl(int a1, int a2, int a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1778030)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpReportContactMgr::addToiImpl  (binary VA: 0x17780d0)
// Original: hkpReportContactMgr::addToiImpl
// ----------------------------------------------------------------------------
int hkpReportContactMgr::addToiImpl(int *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int *a9, uint8_t *a10)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17780d0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)(uintptr_t)a9, (uint32_t)(uintptr_t)a10);
}

// ----------------------------------------------------------------------------
// Function: hkpReportContactMgr::addContactPointImpl  (binary VA: 0x1778200)
// Original: hkpReportContactMgr::addContactPointImpl
// ----------------------------------------------------------------------------
int hkpReportContactMgr::addContactPointImpl(int a1, int a2, int a3, int a4, int a5, int a6, float *a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1778200)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)(uintptr_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpReportContactMgr::Construct  (binary VA: 0x1778460)
// Original: hkpReportContactMgr::hkpReportContactMgr
// ----------------------------------------------------------------------------
void hkpReportContactMgr::Construct(hkpReportContactMgr::Self *self, hkpWorld::Self *a2, hkpRigidBody::Self *a3, hkpRigidBody::Self *a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1778460)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpReportContactMgr::Factory::createContactMgr  (binary VA: 0x17784c0)
// Original: hkpReportContactMgr::Factory::createContactMgr
// ----------------------------------------------------------------------------
hkpReportContactMgr::Self * hkpReportContactMgr::Factory::createContactMgr(int a1, int a2, int a3)
{
  return (hkpReportContactMgr::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17784c0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpReportContactMgr::Factory::Construct  (binary VA: 0x1778540)
// Original: hkpReportContactMgr::Factory::Factory
// ----------------------------------------------------------------------------
hkpReportContactMgr::Factory::Self * hkpReportContactMgr::Factory::Construct(hkpReportContactMgr::Factory::Self *self, hkpWorld::Self *a2)
{
  return (hkpReportContactMgr::Factory::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1778540)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}


