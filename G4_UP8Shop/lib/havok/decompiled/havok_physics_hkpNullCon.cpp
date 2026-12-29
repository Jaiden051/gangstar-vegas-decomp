#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpNullCon.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_17333f0(void);
extern "C" void g4r_1733450(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_17331c0(void);
extern "C" void g4r_17331f0(void);

// ----------------------------------------------------------------------------
// Function: hkpNullContactMgr::addContactPointImpl  (binary VA: 0x17331c0)
// Original: hkpNullContactMgr::addContactPointImpl
// ----------------------------------------------------------------------------
int hkpNullContactMgr::addContactPointImpl()
{
  return (int)reinterpret_cast<uint32_t (*)()>(&g4r_17331c0)();
}

// ----------------------------------------------------------------------------
// Function: hkpNullContactMgr::removeContactPointImpl  (binary VA: 0x17331d0)
// Original: hkpNullContactMgr::removeContactPointImpl
// ----------------------------------------------------------------------------
void hkpNullContactMgr::removeContactPointImpl()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpNullContactMgr::processContactImpl  (binary VA: 0x17331e0)
// Original: hkpNullContactMgr::processContactImpl
// ----------------------------------------------------------------------------
void hkpNullContactMgr::processContactImpl()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpNullContactMgr::addToiImpl  (binary VA: 0x17331f0)
// Original: hkpNullContactMgr::addToiImpl
// ----------------------------------------------------------------------------
int hkpNullContactMgr::addToiImpl()
{
  return (int)reinterpret_cast<uint32_t (*)()>(&g4r_17331f0)();
}

// ----------------------------------------------------------------------------
// Function: hkpNullContactMgr::removeToiImpl  (binary VA: 0x1733200)
// Original: hkpNullContactMgr::removeToiImpl
// ----------------------------------------------------------------------------
void hkpNullContactMgr::removeToiImpl()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpNullContactMgr::reserveContactPointsImpl  (binary VA: 0x1733210)
// Original: hkpNullContactMgr::reserveContactPointsImpl
// ----------------------------------------------------------------------------
hkpNullContactMgr::Self * hkpNullContactMgr::reserveContactPointsImpl(hkpNullContactMgr::Self *self, int a2)
{
  *(uint32_t *)self = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpNullContactMgr::cleanup  (binary VA: 0x1733220)
// Original: hkpNullContactMgr::cleanup
// ----------------------------------------------------------------------------
void hkpNullContactMgr::cleanup()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpNullContactMgrFactory::createContactMgr  (binary VA: 0x1733250)
// Original: hkpNullContactMgrFactory::createContactMgr
// ----------------------------------------------------------------------------
int hkpNullContactMgrFactory::createContactMgr(int a1)
{
  return a1 + 8;
}

// ----------------------------------------------------------------------------
// Function: hkpNullContactMgrFactory::Destroy  (binary VA: 0x1733280)
// Original: hkpNullContactMgrFactory::~hkpNullContactMgrFactory
// ----------------------------------------------------------------------------
void hkpNullContactMgrFactory::Destroy(hkpNullContactMgrFactory::Self *self)
{
  *((uint32_t *)self + 2) = ((uint32_t)(uintptr_t)&off_2054CB8);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpNullContactMgr::Destroy  (binary VA: 0x17332a0)
// Original: hkpNullContactMgr::~hkpNullContactMgr
// ----------------------------------------------------------------------------
void hkpNullContactMgr::Destroy(hkpNullContactMgr::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpNullContactMgr::Destroy_ea17333f0  (binary VA: 0x17333f0)
// Original: hkpNullContactMgr::~hkpNullContactMgr
// ----------------------------------------------------------------------------
void hkpNullContactMgr::Destroy_ea17333f0(hkpNullContactMgr::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_17333f0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpNullContactMgrFactory::Destroy_ea1733450  (binary VA: 0x1733450)
// Original: hkpNullContactMgrFactory::~hkpNullContactMgrFactory
// ----------------------------------------------------------------------------
void hkpNullContactMgrFactory::Destroy_ea1733450(hkpNullContactMgrFactory::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1733450)((uint32_t)(uintptr_t)self);
}


