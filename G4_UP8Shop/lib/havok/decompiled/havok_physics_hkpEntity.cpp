#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpEntity.h"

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
  hkpEntity::Self *result;
  int v2;
  typedef hkpEntity::Self *_g4_t_v3;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v3)) > _g4_s0 ? (0u + sizeof(_g4_t_v3)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 0u);

  result = self;
  v2 = *((uint32_t *)self + 2);
  if ( v2 != 0 && *((uint32_t *)self + 4) != 0 )
  {
    v3 = self;
    return (hkpEntity::Self *)hkpEntityAabbUtil::entityBatchRecalcAabb(*(uint32_t *)(v2 + 112), &v3, 1);
  }
  return result;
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
int hkpEntity::removeEntityListener(int a1, int a2)
{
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
  uint32_t *result;
  int v3;
  uint32_t *v4;
  int v5;
  uint32_t *v6;

  result = *(uint32_t **)(a1 + 532);
  v3 = *((uint16_t *)result + 2);
  v4 = (uint32_t *)*result;
  if ( *((uint16_t *)result + 2) != 0 )
  {
    if ( *v4 == a2 )
    {
      v6 = (uint32_t *)*result;
      goto LABEL_7;
    }
    result = v4 + 1;
    v5 = 0;
    while ( ++v5 < v3 )
    {
      v6 = result++;
      if ( *(result - 1) == a2 )
        goto LABEL_7;
    }
  }
  v6 = v4 - 1;
LABEL_7:
  *v6 = 0;
  return result;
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
  uint32_t *result;
  uint32_t *v3;
  int v4;
  uint32_t *v5;

  result = (uint32_t *)a1;
  v3 = *(uint32_t **)(a1 + 512);
  if ( *(uint16_t *)(a1 + 516) != 0 )
  {
    if ( *v3 == a2 )
    {
      v5 = *(uint32_t **)(a1 + 512);
      goto LABEL_7;
    }
    result = v3 + 1;
    v4 = 0;
    while ( ++v4 < *(uint16_t *)(a1 + 516) )
    {
      v5 = result++;
      if ( *(result - 1) == a2 )
        goto LABEL_7;
    }
  }
  v5 = v3 - 1;
LABEL_7:
  *v5 = 0;
  return result;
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
  int v1;
  int v2;

  hkpEntity::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 544;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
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
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;

  v2 = *((uint32_t *)self + 25);
  if ( v2 <= 0 )
    return 0;
  v3 = *((uint32_t *)self + 24);
  if ( *(const hkpEntity::Self **)(v3 + 4) != (const hkpEntity::Self *)((char *)a2 + 16) )
  {
    v4 = v3 + 8;
    v5 = 0;
    while ( ++v5 != v2 )
    {
      v6 = v4;
      v4 += 8;
      if ( *(const hkpEntity::Self **)(v4 - 4) == (const hkpEntity::Self *)((char *)a2 + 16) )
        return *(uint32_t *)(*(uint32_t *)v6 + 8);
    }
    return 0;
  }
  v6 = *((uint32_t *)self + 24);
  return *(uint32_t *)(*(uint32_t *)v6 + 8);
}

// ----------------------------------------------------------------------------
// Function: hkpEntity::isActive  (binary VA: 0x1732ae0)
// Original: hkpEntity::isActive
// ----------------------------------------------------------------------------
hkpEntity::Self * hkpEntity::isActive(hkpEntity::Self *self, int a2)
{
  hkpEntity::Self *result;
  int v3;

  result = self;
  v3 = *(uint32_t *)(a2 + 200);
  *(uint8_t *)self = v3 != 0 && (*(uint8_t *)(v3 + 38) & 4) != 0;
  return result;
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
  hkpEntity::Self *result;
  int v2;

  result = self;
  v2 = *((uint32_t *)self + 50);
  if ( v2 != 0 && (*(uint8_t *)(v2 + 38) & 4) != 0 && *((uint8_t *)self + 233) != 0xFF )
    return (hkpEntity::Self *)hkpMotion::requestDeactivation((hkpEntity::Self *)((char *)self + 224));
  return result;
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
  int v1;
  uint32_t v3[4];

  v1 = *((uint32_t *)self + 2);
  if ( v1 == 0 || *(uint32_t *)(v1 + 140) == 0 )
    return hkpEntity::activate(self);
  v3[1] = (uint32_t)(uintptr_t)(self);
  LOBYTE(v3[0]) = 34;
  return (hkpWorld::Self *)hkpWorld::queueOperation(v1, v3);
}

// ----------------------------------------------------------------------------
// Function: hkpEntity::requestDeactivationAsCriticalOperation  (binary VA: 0x1732d90)
// Original: hkpEntity::requestDeactivationAsCriticalOperation
// ----------------------------------------------------------------------------
hkpEntity::Self * hkpEntity::requestDeactivationAsCriticalOperation(hkpEntity::Self *self)
{
  int v1;
  uint32_t v3[4];

  v1 = *((uint32_t *)self + 2);
  if ( v1 == 0 || *(uint32_t *)(v1 + 140) == 0 )
    return hkpEntity::requestDeactivation(self);
  v3[1] = (uint32_t)(uintptr_t)(self);
  LOBYTE(v3[0]) = 35;
  return (hkpEntity::Self *)hkpWorld::queueOperation(v1, v3);
}

// ----------------------------------------------------------------------------
// Function: hkpEntity::deactivateAsCriticalOperation  (binary VA: 0x1732df0)
// Original: hkpEntity::deactivateAsCriticalOperation
// ----------------------------------------------------------------------------
void hkpEntity::deactivateAsCriticalOperation(hkpEntity::Self *self)
{
  int v1;
  uint32_t v2[4];

  v1 = *((uint32_t *)self + 2);
  if ( v1 != 0 && *(uint32_t *)(v1 + 140) != 0 )
  {
    v2[1] = (uint32_t)(uintptr_t)(self);
    LOBYTE(v2[0]) = 36;
    hkpWorld::queueOperation(v1, v2);
  }
  else
  {
    hkpEntity::deactivate(self);
  }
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
  int v2;

  v2 = *((uint16_t *)self + 86);
  if ( a2 < v2 )
    return *(uint32_t *)(*((uint32_t *)self + 42) + 48 * a2);
  else
    return *(uint32_t *)(*((uint32_t *)self + 44) + 4 * (a2 - v2));
}

// ----------------------------------------------------------------------------
// Function: hkpEntity::getConstraint_ea1732ea0  (binary VA: 0x1732ea0)
// Original: hkpEntity::getConstraint
// ----------------------------------------------------------------------------
int hkpEntity::getConstraint_ea1732ea0(hkpEntity::Self *self, int a2)
{
  int v2;

  v2 = *((uint16_t *)self + 86);
  if ( a2 < v2 )
    return *(uint32_t *)(*((uint32_t *)self + 42) + 48 * a2);
  else
    return *(uint32_t *)(*((uint32_t *)self + 44) + 4 * (a2 - v2));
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


