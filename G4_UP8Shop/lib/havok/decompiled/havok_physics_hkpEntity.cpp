#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpEntity.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1731bf0(void);
extern "C" void g4r_1732010(void);
extern "C" void g4r_1732120(void);
extern "C" void g4r_1732520(void);
extern "C" void g4r_1732a90(void);
extern "C" void g4r_1732ae0(void);
extern "C" void g4r_1732c00(void);
extern "C" void g4r_1732d30(void);
extern "C" void g4r_1732d90(void);
extern "C" void g4r_1732df0(void);
extern "C" void g4r_1732e70(void);
extern "C" void g4r_1732ea0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1731c40(void);
extern "C" void g4r_1731d20(void);
extern "C" void g4r_1731e40(void);
extern "C" void g4r_1731f00(void);
extern "C" void g4r_1732060(void);
extern "C" void g4r_1732170(void);
extern "C" void g4r_1732580(void);
extern "C" void g4r_1732b10(void);
extern "C" void g4r_1732c40(void);
extern "C" void g4r_1732ed0(void);
extern "C" void g4r_1732ff0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1731a00(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_1731860(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1731860(void);

// ----------------------------------------------------------------------------
// Function: hkpEntity::getMotionState  (binary VA: 0x1731670)
// Original: hkpEntity::getMotionState
// ----------------------------------------------------------------------------
int hkpEntity::getMotionState()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpEntity::Construct  (binary VA: 0x1731860)
// Original: hkpEntity::hkpEntity
// ----------------------------------------------------------------------------
void hkpEntity::Construct(hkpEntity::Self *self, const hkpShape::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_1731860)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}



// ============================================================================
// Address:   0x1731a00 (size: 492 bytes)
// Symbol:    _ZN9hkpEntityC2E24hkFinishLoadedObjectFlag
// Demangled: hkpEntity::hkpEntity(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN9hkpEntityC1E24hkFinishLoadedObjectFlag'
void (**hkpEntity::Construct(int a1, int a2))(hkpKeyframedRigidMotion::Self * self)
{
  return reinterpret_cast<decltype(hkpEntity::Construct(a1, a2))>(reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1731a00)((uint32_t)a1, (uint32_t)a2));
}
// ----------------------------------------------------------------------------
// Function: hkpEntity::updateCachedAabb  (binary VA: 0x1731bf0)
// Original: hkpEntity::updateCachedAabb
// ----------------------------------------------------------------------------
hkpEntity::Self * hkpEntity::updateCachedAabb(hkpEntity::Self *self)
{
  return (hkpEntity::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1731bf0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpEntity::setCachedShapeData  (binary VA: 0x1731c40)
// Original: hkpEntity::setCachedShapeData
// ----------------------------------------------------------------------------
void hkpEntity::setCachedShapeData(hkpEntity::Self *self, const hkpWorld::Self *a2, const hkpShape::Self *a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1731c40)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpEntity::addEntityListener  (binary VA: 0x1731d20)
// Original: hkpEntity::addEntityListener
// ----------------------------------------------------------------------------
int hkpEntity::addEntityListener(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1731d20)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpEntity::removeEntityListener  (binary VA: 0x1731e40)
// Original: hkpEntity::removeEntityListener
// ----------------------------------------------------------------------------
int hkpEntity::removeEntityListener(const void *a1_raw, const void *a2_raw)
{
  int a1 = (int)(uintptr_t)a1_raw;
  int a2 = (int)(uintptr_t)a2_raw;
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1731e40)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpEntity::addEntityActivationListener  (binary VA: 0x1731f00)
// Original: hkpEntity::addEntityActivationListener
// ----------------------------------------------------------------------------
int hkpEntity::addEntityActivationListener(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1731f00)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpEntity::removeEntityActivationListener  (binary VA: 0x1732010)
// Original: hkpEntity::removeEntityActivationListener
// ----------------------------------------------------------------------------
uint32_t * hkpEntity::removeEntityActivationListener(int a1, int a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1732010)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpEntity::addContactListener  (binary VA: 0x1732060)
// Original: hkpEntity::addContactListener
// ----------------------------------------------------------------------------
int hkpEntity::addContactListener(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1732060)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpEntity::removeContactListener  (binary VA: 0x1732120)
// Original: hkpEntity::removeContactListener
// ----------------------------------------------------------------------------
uint32_t * hkpEntity::removeContactListener(int a1, int a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1732120)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpEntity::Destroy  (binary VA: 0x1732170)
// Original: hkpEntity::~hkpEntity
// ----------------------------------------------------------------------------
void hkpEntity::Destroy(hkpEntity::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1732170)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpEntity::Destroy_ea1732520  (binary VA: 0x1732520)
// Original: hkpEntity::~hkpEntity
// ----------------------------------------------------------------------------
void hkpEntity::Destroy_ea1732520(hkpEntity::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1732520)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpEntity::deallocateInternalArrays  (binary VA: 0x1732580)
// Original: hkpEntity::deallocateInternalArrays
// ----------------------------------------------------------------------------
int hkpEntity::deallocateInternalArrays(hkpEntity::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1732580)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpEntity::findContactMgrTo  (binary VA: 0x1732a90)
// Original: hkpEntity::findContactMgrTo
// ----------------------------------------------------------------------------
int hkpEntity::findContactMgrTo(hkpEntity::Self *self, const hkpEntity::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1732a90)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpEntity::isActive  (binary VA: 0x1732ae0)
// Original: hkpEntity::isActive
// ----------------------------------------------------------------------------
hkpEntity::Self * hkpEntity::isActive(hkpEntity::Self *self, int a2)
{
  return (hkpEntity::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1732ae0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpEntity::activate  (binary VA: 0x1732b10)
// Original: hkpEntity::activate
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpEntity::activate(hkpEntity::Self *self)
{
  return (hkpWorld::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1732b10)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpEntity::requestDeactivation  (binary VA: 0x1732c00)
// Original: hkpEntity::requestDeactivation
// ----------------------------------------------------------------------------
hkpEntity::Self * hkpEntity::requestDeactivation(hkpEntity::Self *self)
{
  return (hkpEntity::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1732c00)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpEntity::deactivate  (binary VA: 0x1732c40)
// Original: hkpEntity::deactivate
// ----------------------------------------------------------------------------
void hkpEntity::deactivate(hkpEntity::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1732c40)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpEntity::activateAsCriticalOperation  (binary VA: 0x1732d30)
// Original: hkpEntity::activateAsCriticalOperation
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpEntity::activateAsCriticalOperation(hkpEntity::Self *self)
{
  return (hkpWorld::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1732d30)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpEntity::requestDeactivationAsCriticalOperation  (binary VA: 0x1732d90)
// Original: hkpEntity::requestDeactivationAsCriticalOperation
// ----------------------------------------------------------------------------
hkpEntity::Self * hkpEntity::requestDeactivationAsCriticalOperation(hkpEntity::Self *self)
{
  return (hkpEntity::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1732d90)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpEntity::deactivateAsCriticalOperation  (binary VA: 0x1732df0)
// Original: hkpEntity::deactivateAsCriticalOperation
// ----------------------------------------------------------------------------
void hkpEntity::deactivateAsCriticalOperation(hkpEntity::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1732df0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpEntity::getNumConstraints  (binary VA: 0x1732e50)
// Original: hkpEntity::getNumConstraints
// ----------------------------------------------------------------------------
int hkpEntity::getNumConstraints(hkpEntity::Self *self)
{
  return *((uint32_t *)self + 45) + *((uint16_t *)self + 86);
}

// ----------------------------------------------------------------------------
// Function: hkpEntity::getConstraint  (binary VA: 0x1732e70)
// Original: hkpEntity::getConstraint
// ----------------------------------------------------------------------------
int hkpEntity::getConstraint(hkpEntity::Self *self, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1732e70)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpEntity::getConstraint_ea1732ea0  (binary VA: 0x1732ea0)
// Original: hkpEntity::getConstraint
// ----------------------------------------------------------------------------
int hkpEntity::getConstraint_ea1732ea0(hkpEntity::Self *self, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1732ea0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpEntity::getAllConstraints  (binary VA: 0x1732ed0)
// Original: hkpEntity::getAllConstraints
// ----------------------------------------------------------------------------
int hkpEntity::getAllConstraints(hkpEntity::Self *a1, int *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1732ed0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpEntity::getConstraintMastersImpl  (binary VA: 0x1732fc0)
// Original: hkpEntity::getConstraintMastersImpl
// ----------------------------------------------------------------------------
char * hkpEntity::getConstraintMastersImpl(hkpEntity::Self *self)
{
  return (char *)self + 168;
}

// ----------------------------------------------------------------------------
// Function: hkpEntity::getConstraintMastersRwImpl  (binary VA: 0x1732fd0)
// Original: hkpEntity::getConstraintMastersRwImpl
// ----------------------------------------------------------------------------
char * hkpEntity::getConstraintMastersRwImpl(hkpEntity::Self *self)
{
  return (char *)self + 168;
}

// ----------------------------------------------------------------------------
// Function: hkpEntity::getConstraintSlavesImpl  (binary VA: 0x1732fe0)
// Original: hkpEntity::getConstraintSlavesImpl
// ----------------------------------------------------------------------------
char * hkpEntity::getConstraintSlavesImpl(hkpEntity::Self *self)
{
  return (char *)self + 176;
}

// ----------------------------------------------------------------------------
// Function: hkpEntity::sortConstraintsSlavesDeterministically  (binary VA: 0x1732ff0)
// Original: hkpEntity::sortConstraintsSlavesDeterministically
// ----------------------------------------------------------------------------
hkpEntity::Self * hkpEntity::sortConstraintsSlavesDeterministically(int self)
{
  return (hkpEntity::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1732ff0)((uint32_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpEntity::SmallArraySerializeOverrideType::staticClass  (binary VA: 0x1752b80)
// Original: hkpEntity::SmallArraySerializeOverrideType::staticClass
// ----------------------------------------------------------------------------
void * hkpEntity::SmallArraySerializeOverrideType::staticClass()
{
  return &hkpEntitySmallArraySerializeOverrideTypeClass;
}

// ----------------------------------------------------------------------------
// Function: hkpEntity::SpuCollisionCallback::staticClass  (binary VA: 0x1752ba0)
// Original: hkpEntity::SpuCollisionCallback::staticClass
// ----------------------------------------------------------------------------
void * hkpEntity::SpuCollisionCallback::staticClass()
{
  return &hkpEntitySpuCollisionCallbackClass;
}

// ----------------------------------------------------------------------------
// Function: hkpEntity::ExtendedListeners::staticClass  (binary VA: 0x1752bc0)
// Original: hkpEntity::ExtendedListeners::staticClass
// ----------------------------------------------------------------------------
void * hkpEntity::ExtendedListeners::staticClass()
{
  return &hkpEntityExtendedListenersClass;
}

// ----------------------------------------------------------------------------
// Function: hkpEntity::staticClass  (binary VA: 0x1752be0)
// Original: hkpEntity::staticClass
// ----------------------------------------------------------------------------
void * hkpEntity::staticClass()
{
  return &hkpEntityClass;
}


