#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpSimpleC.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1765550(void);
extern "C" void g4r_17656c0(void);
extern "C" void g4r_17657e0(void);
extern "C" void g4r_1765a00(void);
extern "C" void g4r_1765ab0(void);
extern "C" void g4r_1765bb0(void);
extern "C" void g4r_1765e50(void);
extern "C" void g4r_1776280(void);
extern "C" void g4r_1776410(void);
extern "C" void g4r_1776550(void);
extern "C" void g4r_1776830(void);
extern "C" void g4r_1777340(void);
extern "C" void g4r_1777470(void);
extern "C" void g4r_17774f0(void);
extern "C" void g4r_17778e0(void);
extern "C" void g4r_1777ac0(void);
extern "C" void g4r_177b460(void);
extern "C" void g4r_177b540(void);
extern "C" void g4r_177b810(void);
extern "C" void g4r_177b900(void);
extern "C" void g4r_1781a10(void);
extern "C" void g4r_17ce580(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_17768d0(void);
extern "C" void g4r_1776f90(void);


// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_177b9a0(void);
void g4r_177c240(void);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleClosestContactCollector::reset  (binary VA: 0x17052c0)
// Original: hkpSimpleClosestContactCollector::reset
// ----------------------------------------------------------------------------
hkpSimpleClosestContactCollector::Self * hkpSimpleClosestContactCollector::reset(hkpSimpleClosestContactCollector::Self *self)
{
  *((uint32_t *)self + 11) = 2139095022;
  *((uint8_t *)self + 8) = 0;
  *((uint32_t *)self + 1) = 2139095022;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleClosestContactCollector::Destroy  (binary VA: 0x17052f0)
// Original: hkpSimpleClosestContactCollector::~hkpSimpleClosestContactCollector
// ----------------------------------------------------------------------------
void hkpSimpleClosestContactCollector::Destroy(hkpSimpleClosestContactCollector::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2055250);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleClosestContactCollector::addCdPoint  (binary VA: 0x1705310)
// Original: hkpSimpleClosestContactCollector::addCdPoint
// ----------------------------------------------------------------------------
int hkpSimpleClosestContactCollector::addCdPoint(int a1, int a2)
{
  int result;
  float v3; // xmm0_4
  int v4;

  result = a1;
  v3 = *(float *)(a2 + 28);
  if ( *(uint8_t *)(a1 + 8) == 0 || *(float *)(a1 + 44) > v3 )
  {
    *(uint8_t *)(a1 + 8) = 1;
    *(uint32_t *)(a1 + 16) = *(uint32_t *)a2;
    *(uint32_t *)(a1 + 20) = *(uint32_t *)(a2 + 4);
    *(uint32_t *)(a1 + 24) = *(uint32_t *)(a2 + 8);
    *(uint32_t *)(a1 + 28) = *(uint32_t *)(a2 + 12);
    *(uint32_t *)(a1 + 32) = *(uint32_t *)(a2 + 16);
    *(uint32_t *)(a1 + 36) = *(uint32_t *)(a2 + 20);
    *(uint32_t *)(a1 + 40) = *(uint32_t *)(a2 + 24);
    v4 = *(uint32_t *)(a2 + 28);
    *(float *)(a1 + 4) = v3;
    *(uint32_t *)(a1 + 44) = v4;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleClosestContactCollector::Destroy_ea1705370  (binary VA: 0x1705370)
// Original: hkpSimpleClosestContactCollector::~hkpSimpleClosestContactCollector
// ----------------------------------------------------------------------------
void hkpSimpleClosestContactCollector::Destroy_ea1705370(hkpSimpleClosestContactCollector::Self *self)
{
  int address;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2055250);
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  (*(void (**)(uint32_t, hkpSimpleClosestContactCollector::Self *, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 12))(
    *(uint32_t *)(*(uint32_t *)address + 44),
    self,
    48);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleContactConstraintAtom::staticClass  (binary VA: 0x172b490)
// Original: hkpSimpleContactConstraintAtom::staticClass
// ----------------------------------------------------------------------------
void * hkpSimpleContactConstraintAtom::staticClass()
{
  return &hkpSimpleContactConstraintAtomClass;
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleContactConstraintAtom::Construct  (binary VA: 0x17306d0)
// Original: hkpSimpleContactConstraintAtom::hkpSimpleContactConstraintAtom
// ----------------------------------------------------------------------------
uint8_t * hkpSimpleContactConstraintAtom::Construct(uint8_t *a1, int a2)
{
  uint8_t *result;

  result = a1;
  if ( a2 != 0 )
    a1[10] = 4 * (a1[8] + a1[9]) + 20;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleContactConstraintData::getConstraintInfo  (binary VA: 0x1765550)
// Original: hkpSimpleContactConstraintData::getConstraintInfo
// ----------------------------------------------------------------------------
__m128i * hkpSimpleContactConstraintData::getConstraintInfo(int a1, __m128i *a2)
{
  return (__m128i *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1765550)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleContactConstraintData::getRuntimeInfo  (binary VA: 0x1765670)
// Original: hkpSimpleContactConstraintData::getRuntimeInfo
// ----------------------------------------------------------------------------
uint32_t * hkpSimpleContactConstraintData::getRuntimeInfo(int a1, int a2, uint32_t *a3)
{
  *a3 = 0;
  a3[1] = 0;
  return a3;
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleContactConstraintData::getSolverResults  (binary VA: 0x1765690)
// Original: hkpSimpleContactConstraintData::getSolverResults
// ----------------------------------------------------------------------------
int hkpSimpleContactConstraintData::getSolverResults()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleContactConstraintData::isValid  (binary VA: 0x17656a0)
// Original: hkpSimpleContactConstraintData::isValid
// ----------------------------------------------------------------------------
hkpSimpleContactConstraintData::Self * hkpSimpleContactConstraintData::isValid(hkpSimpleContactConstraintData::Self *self)
{
  *(uint8_t *)self = 1;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleContactConstraintData::getType  (binary VA: 0x17656b0)
// Original: hkpSimpleContactConstraintData::getType
// ----------------------------------------------------------------------------
int hkpSimpleContactConstraintData::getType()
{
  return 11;
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleContactConstraintData::collisionResponseBeginCallback  (binary VA: 0x17656c0)
// Original: hkpSimpleContactConstraintData::collisionResponseBeginCallback
// ----------------------------------------------------------------------------
int hkpSimpleContactConstraintData::collisionResponseBeginCallback(int a1, int a2, int a3, int a4, int a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17656c0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleContactConstraintData::collisionResponseEndCallback  (binary VA: 0x17657e0)
// Original: hkpSimpleContactConstraintData::collisionResponseEndCallback
// ----------------------------------------------------------------------------
int hkpSimpleContactConstraintData::collisionResponseEndCallback(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17657e0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleContactConstraintData::Destroy  (binary VA: 0x1765a00)
// Original: hkpSimpleContactConstraintData::~hkpSimpleContactConstraintData
// ----------------------------------------------------------------------------
void hkpSimpleContactConstraintData::Destroy(hkpSimpleContactConstraintData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1765a00)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleContactConstraintData::Destroy_ea1765ab0  (binary VA: 0x1765ab0)
// Original: hkpSimpleContactConstraintData::~hkpSimpleContactConstraintData
// ----------------------------------------------------------------------------
void hkpSimpleContactConstraintData::Destroy_ea1765ab0(hkpSimpleContactConstraintData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1765ab0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleContactConstraintData::allocateContactPoint  (binary VA: 0x1765bb0)
// Original: hkpSimpleContactConstraintData::allocateContactPoint
// ----------------------------------------------------------------------------
int hkpSimpleContactConstraintData::allocateContactPoint(int a1, uint32_t *a2, uint32_t *a3, int *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1765bb0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleContactConstraintData::Construct  (binary VA: 0x1765e50)
// Original: hkpSimpleContactConstraintData::hkpSimpleContactConstraintData
// ----------------------------------------------------------------------------
void hkpSimpleContactConstraintData::Construct(hkpSimpleContactConstraintData::Self *self, hkpConstraintInstance::Self *a2, hkpRigidBody::Self *a3, hkpRigidBody::Self *a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1765e50)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleContactConstraintData::getSimpleConstraintContactMgr  (binary VA: 0x1765f40)
// Original: hkpSimpleContactConstraintData::getSimpleConstraintContactMgr
// ----------------------------------------------------------------------------
char * hkpSimpleContactConstraintData::getSimpleConstraintContactMgr(hkpSimpleContactConstraintData::Self *self)
{
  return (char *)self - 20;
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleConstraintContactMgr::cleanup  (binary VA: 0x1776140)
// Original: hkpSimpleConstraintContactMgr::cleanup
// ----------------------------------------------------------------------------
hkpSimpleConstraintContactMgr::Self * hkpSimpleConstraintContactMgr::cleanup(hkpSimpleConstraintContactMgr::Self *self)
{
  hkpSimpleConstraintContactMgr::Self *result;

  result = self;
  if ( self != nullptr )
    return (hkpSimpleConstraintContactMgr::Self *)G4_VCALL<int>(self, 4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleConstraintContactMgr::getType  (binary VA: 0x1776160)
// Original: hkpSimpleConstraintContactMgr::getType
// ----------------------------------------------------------------------------
int hkpSimpleConstraintContactMgr::getType()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleConstraintContactMgr::getClassType  (binary VA: 0x1776170)
// Original: hkpSimpleConstraintContactMgr::getClassType
// ----------------------------------------------------------------------------
void * hkpSimpleConstraintContactMgr::getClassType()
{
  return &hkpSimpleConstraintContactMgrClass;
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleConstraintContactMgr::getConstraintInstance  (binary VA: 0x1776190)
// Original: hkpSimpleConstraintContactMgr::getConstraintInstance
// ----------------------------------------------------------------------------
char * hkpSimpleConstraintContactMgr::getConstraintInstance(hkpSimpleConstraintContactMgr::Self *self)
{
  return (char *)self + 68;
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleConstraintContactMgr::getConstraintInstance_ea17761a0  (binary VA: 0x17761a0)
// Original: hkpSimpleConstraintContactMgr::getConstraintInstance
// ----------------------------------------------------------------------------
char * hkpSimpleConstraintContactMgr::getConstraintInstance_ea17761a0(hkpSimpleConstraintContactMgr::Self *self)
{
  return (char *)self + 68;
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleConstraintContactMgr::reserveContactPointsImpl  (binary VA: 0x17761b0)
// Original: hkpSimpleConstraintContactMgr::reserveContactPointsImpl
// ----------------------------------------------------------------------------
hkpSimpleConstraintContactMgr::Self * hkpSimpleConstraintContactMgr::reserveContactPointsImpl(hkpSimpleConstraintContactMgr::Self *self, int a2, int a3)
{
  hkpSimpleConstraintContactMgr::Self *result;
  int v4;
  uint16_t v5; // si
  int v6;
  int v7;
  int v8;

  result = self;
  v4 = *(uint32_t *)(a2 + 60);
  v5 = *(uint16_t *)(a2 + 16);
  v6 = *(uint16_t *)(v4 + 12) - 1;
  v7 = v5 + a3 + *(uint16_t *)(v4 + 4);
  v8 = 1;
  if ( v6 > v7 )
  {
    v8 = 0;
    *(uint16_t *)(a2 + 16) = (uint8_t)(a3 + v5);
  }
  *(uint32_t *)self = v8;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleConstraintContactMgr::getContactPoint  (binary VA: 0x1776200)
// Original: hkpSimpleConstraintContactMgr::getContactPoint
// ----------------------------------------------------------------------------
int hkpSimpleConstraintContactMgr::getContactPoint(hkpSimpleConstraintContactMgr::Self *self, uint16_t a2)
{
  return *((uint32_t *)self + 15) + 32 * *(uint8_t *)(*((uint32_t *)self + 8) + a2) + 48;
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleConstraintContactMgr::getContactPointProperties  (binary VA: 0x1776220)
// Original: hkpSimpleConstraintContactMgr::getContactPointProperties
// ----------------------------------------------------------------------------
int hkpSimpleConstraintContactMgr::getContactPointProperties(hkpSimpleConstraintContactMgr::Self *self, uint16_t a2)
{
  int v2;

  v2 = *(uint8_t *)(*((uint32_t *)self + 8) + a2);
  if ( v2 == 255 )
    return 0;
  else
    return *(uint8_t *)(*((uint32_t *)self + 15) + 10) * v2
         + 32 * *(uint16_t *)(*((uint32_t *)self + 15) + 6)
         + *((uint32_t *)self + 15)
         + 48;
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleConstraintContactMgr::Factory::Destroy  (binary VA: 0x1776260)
// Original: hkpSimpleConstraintContactMgr::Factory::~Factory
// ----------------------------------------------------------------------------
void hkpSimpleConstraintContactMgr::Factory::Destroy(hkpSimpleConstraintContactMgr::Factory::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleConstraintContactMgr::fireCallbacksForEarliestToi  (binary VA: 0x1776280)
// Original: hkpSimpleConstraintContactMgr::fireCallbacksForEarliestToi
// ----------------------------------------------------------------------------
uint8_t * hkpSimpleConstraintContactMgr::fireCallbacksForEarliestToi(uint8_t *a1, int a2, int a3, int a4)
{
  return (uint8_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1776280)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleConstraintContactMgr::confirmToi  (binary VA: 0x1776390)
// Original: hkpSimpleConstraintContactMgr::confirmToi
// ----------------------------------------------------------------------------
int hkpSimpleConstraintContactMgr::confirmToi(int a1, int a2, int64_t a3)
{
  int result;
  int v4;

  result = a2;
  v4 = *(uint32_t *)(a2 + 12);
  if ( (*(uint8_t *)(a2 + 39) & 8) == 0
    && ((uint8_t)(*(uint8_t *)(v4 + 232) - 4) > 1u
     || (uint8_t)(*(uint8_t *)(*(uint32_t *)(a2 + 16) + 232) - 4) > 1u) )
  {
    return hkLs_doSimpleCollisionResponse(*(uint32_t *)(v4 + 8), a2, a3, (uint32_t *)HIDWORD(a3));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleConstraintContactMgr::getAllContactPointIds  (binary VA: 0x1776410)
// Original: hkpSimpleConstraintContactMgr::getAllContactPointIds
// ----------------------------------------------------------------------------
int hkpSimpleConstraintContactMgr::getAllContactPointIds(hkpSimpleConstraintContactMgr::Self *self, hkArray<unsigned short, hkContainerHeapAllocator::Self> *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1776410)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleConstraintContactMgr::toiCollisionResponseBeginCallback  (binary VA: 0x17764a0)
// Original: hkpSimpleConstraintContactMgr::toiCollisionResponseBeginCallback
// ----------------------------------------------------------------------------
int hkpSimpleConstraintContactMgr::toiCollisionResponseBeginCallback(int a1, int a2, int a3, int a4, int a5, int a6)
{
  return hkpSimpleContactConstraintData::collisionResponseBeginCallback(a1 + 20, a2, a3, a4, a5, a6);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleConstraintContactMgr::toiCollisionResponseEndCallback  (binary VA: 0x17764f0)
// Original: hkpSimpleConstraintContactMgr::toiCollisionResponseEndCallback
// ----------------------------------------------------------------------------
int hkpSimpleConstraintContactMgr::toiCollisionResponseEndCallback(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  return hkpSimpleContactConstraintData::collisionResponseEndCallback(a1 + 20, a2, a3, a4, a5, a6, a7);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleConstraintContactMgr::processContactImpl  (binary VA: 0x1776550)
// Original: hkpSimpleConstraintContactMgr::processContactImpl
// ----------------------------------------------------------------------------
int * hkpSimpleConstraintContactMgr::processContactImpl(int a1, int a2, int a3, int a4, int a5)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1776550)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleConstraintContactMgr::Factory::Destroy_ea1776770  (binary VA: 0x1776770)
// Original: hkpSimpleConstraintContactMgr::Factory::~Factory
// ----------------------------------------------------------------------------
void hkpSimpleConstraintContactMgr::Factory::Destroy_ea1776770(hkpSimpleConstraintContactMgr::Factory::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 12;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleConstraintContactMgr::removeToiImpl  (binary VA: 0x1776830)
// Original: hkpSimpleConstraintContactMgr::removeToiImpl
// ----------------------------------------------------------------------------
int hkpSimpleConstraintContactMgr::removeToiImpl(uint32_t *a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1776830)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleConstraintContactMgr::addContactPointImpl  (binary VA: 0x17768d0)
// Original: hkpSimpleConstraintContactMgr::addContactPointImpl
// ----------------------------------------------------------------------------
int hkpSimpleConstraintContactMgr::addContactPointImpl(__m128i a1, int a2, uint32_t *a3, uint32_t *a4, int a5, int a6, int a7, float *a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17768d0)((uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)(uintptr_t)a8);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleConstraintContactMgr::addToiImpl  (binary VA: 0x1776f90)
// Original: hkpSimpleConstraintContactMgr::addToiImpl
// ----------------------------------------------------------------------------
int hkpSimpleConstraintContactMgr::addToiImpl(__m128i a1, uint32_t *a2, float a3, float a4, int a5, int a6, int a7, float a8, float a9, int *a10, uint8_t *a11)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1776f90)((uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3), COERCE_UNSIGNED_INT(a4), (uint32_t)a5, (uint32_t)a6, (uint32_t)a7, COERCE_UNSIGNED_INT(a8), COERCE_UNSIGNED_INT(a9), (uint32_t)(uintptr_t)a10, (uint32_t)(uintptr_t)a11);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleConstraintContactMgr::Construct  (binary VA: 0x1777340)
// Original: hkpSimpleConstraintContactMgr::hkpSimpleConstraintContactMgr
// ----------------------------------------------------------------------------
void hkpSimpleConstraintContactMgr::Construct(hkpSimpleConstraintContactMgr::Self *self, hkpWorld::Self *a2, hkpRigidBody::Self *a3, hkpRigidBody::Self *a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1777340)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleConstraintContactMgr::Factory::createContactMgr  (binary VA: 0x1777470)
// Original: hkpSimpleConstraintContactMgr::Factory::createContactMgr
// ----------------------------------------------------------------------------
hkpSimpleConstraintContactMgr::Self * hkpSimpleConstraintContactMgr::Factory::createContactMgr(int a1, int a2, int a3)
{
  return (hkpSimpleConstraintContactMgr::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1777470)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleContactConstraintData::freeContactPoint  (binary VA: 0x17774f0)
// Original: hkpSimpleContactConstraintData::freeContactPoint
// ----------------------------------------------------------------------------
int hkpSimpleContactConstraintData::freeContactPoint(hkpSimpleContactConstraintData::Self *self, hkpConstraintOwner::Self *a2, uint16_t a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17774f0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleConstraintContactMgr::removeContactPointImpl  (binary VA: 0x17778e0)
// Original: hkpSimpleConstraintContactMgr::removeContactPointImpl
// ----------------------------------------------------------------------------
int hkpSimpleConstraintContactMgr::removeContactPointImpl(hkpSimpleConstraintContactMgr::Self *self, uint16_t a2, hkpConstraintOwner::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17778e0)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleConstraintContactMgr::Factory::Construct  (binary VA: 0x1777a00)
// Original: hkpSimpleConstraintContactMgr::Factory::Factory
// ----------------------------------------------------------------------------
hkpSimpleConstraintContactMgr::Factory::Self * hkpSimpleConstraintContactMgr::Factory::Construct(hkpSimpleConstraintContactMgr::Factory::Self *self, hkpWorld::Self *a2)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A0888);
  *((uint32_t *)self + 1) = -65535;
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleConstraintContactMgr::Destroy  (binary VA: 0x1777ac0)
// Original: hkpSimpleConstraintContactMgr::~hkpSimpleConstraintContactMgr
// ----------------------------------------------------------------------------
void hkpSimpleConstraintContactMgr::Destroy(hkpWorldCallbackUtil::Self **self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1777ac0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleConstraintContactMgr::Destroy_ea1777bc0  (binary VA: 0x1777bc0)
// Original: hkpSimpleConstraintContactMgr::~hkpSimpleConstraintContactMgr
// ----------------------------------------------------------------------------
void hkpSimpleConstraintContactMgr::Destroy_ea1777bc0(hkpWorldCallbackUtil::Self **self)
{
  int v1;
  int v2;

  hkpSimpleConstraintContactMgr::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 128;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleContactConstraintAtomUtil::allocateAtom  (binary VA: 0x177b460)
// Original: hkpSimpleContactConstraintAtomUtil::allocateAtom
// ----------------------------------------------------------------------------
int hkpSimpleContactConstraintAtomUtil::allocateAtom(hkpSimpleContactConstraintAtomUtil::Self *self, int a2, int a3, int16_t a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_177b460)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleContactConstraintAtomUtil::copyContents  (binary VA: 0x177b540)
// Original: hkpSimpleContactConstraintAtomUtil::copyContents
// ----------------------------------------------------------------------------
hkpSimpleContactConstraintAtom::Self * hkpSimpleContactConstraintAtomUtil::copyContents(hkpSimpleContactConstraintAtomUtil::Self *self, hkpSimpleContactConstraintAtom::Self *a2)
{
  return (hkpSimpleContactConstraintAtom::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_177b540)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleContactConstraintAtomUtil::expandOne  (binary VA: 0x177b810)
// Original: hkpSimpleContactConstraintAtomUtil::expandOne
// ----------------------------------------------------------------------------
hkpSimpleContactConstraintAtom::Self * hkpSimpleContactConstraintAtomUtil::expandOne(hkpSimpleContactConstraintAtom::Self *a1, uint8_t *a2)
{
  return (hkpSimpleContactConstraintAtom::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_177b810)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleContactConstraintAtomUtil::optimizeCapacity  (binary VA: 0x177b900)
// Original: hkpSimpleContactConstraintAtomUtil::optimizeCapacity
// ----------------------------------------------------------------------------
hkpSimpleContactConstraintAtom::Self * hkpSimpleContactConstraintAtomUtil::optimizeCapacity(hkpSimpleContactConstraintAtom::Self *a1, int a2, uint8_t *a3)
{
  return (hkpSimpleContactConstraintAtom::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_177b900)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleCollisionResponse::solveSingleContact  (binary VA: 0x177b9a0)
// Original: hkpSimpleCollisionResponse::solveSingleContact
// ----------------------------------------------------------------------------
int hkpSimpleCollisionResponse::solveSingleContact(int a1, float a2, int a3, int a4, float *a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, float a36, float a37, float a38, float a39, float a40, float a41, float a42, float a43, float a44, float a45, float a46, float a47, float a48, float a49, float a50, float a51, int a52, int a53, int a54, int a55, unsigned int a56, unsigned int a57, unsigned int a58, unsigned int a59, float a60, float a61, float a62, int a63, int a64)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_177b9a0)((uint32_t)a1, a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleCollisionResponse::solveSingleContact2  (binary VA: 0x177c240)
// Original: hkpSimpleCollisionResponse::solveSingleContact2
// ----------------------------------------------------------------------------
int hkpSimpleCollisionResponse::solveSingleContact2(int *a1, int a2, int a3, int a4, int a5, int a6, int a7, float *a8, int a9, int a10, int a11, int a12, hkMatrix3f::Self *a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, float a32, float a33, float a34, int a35, int a36, int a37, int a38, int a39, float a40, float a41, float a42, int a43)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_177c240)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)(uintptr_t)a8);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleContactConstraintUtil::calculateSeparatingVelocity  (binary VA: 0x1781a10)
// Original: hkpSimpleContactConstraintUtil::calculateSeparatingVelocity
// ----------------------------------------------------------------------------
hkpSimpleContactConstraintUtil::Self * hkpSimpleContactConstraintUtil::calculateSeparatingVelocity(hkpSimpleContactConstraintUtil::Self *self, const hkpRigidBody::Self *a2, const hkpRigidBody::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5, const hkContactPoint::Self *a6)
{
  return (hkpSimpleContactConstraintUtil::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1781a10)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleContactConstraintDataInfo::staticClass  (binary VA: 0x178c2c0)
// Original: hkpSimpleContactConstraintDataInfo::staticClass
// ----------------------------------------------------------------------------
void * hkpSimpleContactConstraintDataInfo::staticClass()
{
  return &hkpSimpleContactConstraintDataInfoClass;
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleConstraintInfo::BodyInfo::getEnergy  (binary VA: 0x17ce580)
// Original: hkpSimpleConstraintInfo::BodyInfo::getEnergy
// ----------------------------------------------------------------------------
long double hkpSimpleConstraintInfo::BodyInfo::getEnergy(unsigned int *a1, float *a2)
{
  return reinterpret_cast<double (*)(uint32_t, uint32_t)>(&g4r_17ce580)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}


