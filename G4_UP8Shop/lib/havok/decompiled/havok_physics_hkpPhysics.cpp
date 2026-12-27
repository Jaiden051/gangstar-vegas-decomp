#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpPhysics.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1763b20(void);
extern "C" void g4r_17642f0(void);
extern "C" void g4r_17644d0(void);
extern "C" void g4r_1764660(void);
extern "C" void g4r_1764cc0(void);
extern "C" void g4r_1764d60(void);
extern "C" void g4r_1764e00(void);
extern "C" void g4r_1764ea0(void);
extern "C" void g4r_1764f40(void);
extern "C" void g4r_1764fc0(void);
extern "C" void g4r_1765040(void);
extern "C" void g4r_17650c0(void);
extern "C" void g4r_1765140(void);
extern "C" void g4r_17651e0(void);
extern "C" void g4r_182c340(void);
extern "C" void g4r_182c470(void);
extern "C" void g4r_182c6a0(void);
extern "C" void g4r_182cc20(void);
extern "C" void g4r_182cca0(void);
extern "C" void g4r_182cd30(void);
extern "C" void g4r_182d040(void);
extern "C" void g4r_182d370(void);
extern "C" void g4r_182d490(void);
extern "C" void g4r_182d880(void);
extern "C" void g4r_182d920(void);
extern "C" void g4r_1845060(void);
extern "C" void g4r_1845210(void);
extern "C" void g4r_1845ed0(void);
extern "C" void g4r_1845f50(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_1763bc0(void);
extern "C" void g4r_1845360(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1845650(void);

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystem::staticClass  (binary VA: 0x1748930)
// Original: hkpPhysicsSystem::staticClass
// ----------------------------------------------------------------------------
void * hkpPhysicsSystem::staticClass()
{
  return &hkpPhysicsSystemClass;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystem::hasContacts  (binary VA: 0x1763b10)
// Original: hkpPhysicsSystem::hasContacts
// ----------------------------------------------------------------------------
hkpPhysicsSystem::Self * hkpPhysicsSystem::hasContacts(hkpPhysicsSystem::Self *self)
{
  *(uint8_t *)self = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystem::Construct  (binary VA: 0x1763b20)
// Original: hkpPhysicsSystem::hkpPhysicsSystem
// ----------------------------------------------------------------------------
void hkpPhysicsSystem::Construct(hkpPhysicsSystem::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1763b20)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystem::clone  (binary VA: 0x1763bc0)
// Original: hkpPhysicsSystem::clone
// ----------------------------------------------------------------------------
int hkpPhysicsSystem::clone(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1763bc0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystem::removeAll  (binary VA: 0x17642f0)
// Original: hkpPhysicsSystem::removeAll
// ----------------------------------------------------------------------------
int hkpPhysicsSystem::removeAll(hkpPhysicsSystem::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_17642f0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystem::Destroy  (binary VA: 0x17644d0)
// Original: hkpPhysicsSystem::~hkpPhysicsSystem
// ----------------------------------------------------------------------------
void hkpPhysicsSystem::Destroy(hkpPhysicsSystem::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_17644d0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystem::Destroy_ea1764600  (binary VA: 0x1764600)
// Original: hkpPhysicsSystem::~hkpPhysicsSystem
// ----------------------------------------------------------------------------
void hkpPhysicsSystem::Destroy_ea1764600(hkpPhysicsSystem::Self *self)
{
  int v1;
  int v2;

  hkpPhysicsSystem::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 68;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystem::copy  (binary VA: 0x1764660)
// Original: hkpPhysicsSystem::copy
// ----------------------------------------------------------------------------
int hkpPhysicsSystem::copy(hkpPhysicsSystem::Self *self, const hkpPhysicsSystem::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1764660)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystem::addRigidBody  (binary VA: 0x1764cc0)
// Original: hkpPhysicsSystem::addRigidBody
// ----------------------------------------------------------------------------
int hkpPhysicsSystem::addRigidBody(hkpPhysicsSystem::Self *self, hkpRigidBody::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1764cc0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystem::addPhantom  (binary VA: 0x1764d60)
// Original: hkpPhysicsSystem::addPhantom
// ----------------------------------------------------------------------------
int hkpPhysicsSystem::addPhantom(hkpPhysicsSystem::Self *self, hkpPhantom::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1764d60)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystem::addConstraint  (binary VA: 0x1764e00)
// Original: hkpPhysicsSystem::addConstraint
// ----------------------------------------------------------------------------
int hkpPhysicsSystem::addConstraint(hkpPhysicsSystem::Self *self, hkpConstraintInstance::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1764e00)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystem::addAction  (binary VA: 0x1764ea0)
// Original: hkpPhysicsSystem::addAction
// ----------------------------------------------------------------------------
int hkpPhysicsSystem::addAction(hkpPhysicsSystem::Self *self, hkpAction::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1764ea0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystem::removeRigidBody  (binary VA: 0x1764f40)
// Original: hkpPhysicsSystem::removeRigidBody
// ----------------------------------------------------------------------------
int hkpPhysicsSystem::removeRigidBody(hkpPhysicsSystem::Self *self, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1764f40)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystem::removePhantom  (binary VA: 0x1764fc0)
// Original: hkpPhysicsSystem::removePhantom
// ----------------------------------------------------------------------------
int hkpPhysicsSystem::removePhantom(hkpPhysicsSystem::Self *self, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1764fc0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystem::removeConstraint  (binary VA: 0x1765040)
// Original: hkpPhysicsSystem::removeConstraint
// ----------------------------------------------------------------------------
int hkpPhysicsSystem::removeConstraint(hkpPhysicsSystem::Self *self, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1765040)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystem::removeAction  (binary VA: 0x17650c0)
// Original: hkpPhysicsSystem::removeAction
// ----------------------------------------------------------------------------
int hkpPhysicsSystem::removeAction(hkpPhysicsSystem::Self *self, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17650c0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystem::removeNullPhantoms  (binary VA: 0x1765140)
// Original: hkpPhysicsSystem::removeNullPhantoms
// ----------------------------------------------------------------------------
int hkpPhysicsSystem::removeNullPhantoms(hkpPhysicsSystem::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1765140)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystem::transform  (binary VA: 0x17651e0)
// Original: hkpPhysicsSystem::transform
// ----------------------------------------------------------------------------
float * hkpPhysicsSystem::transform(hkpPhysicsSystem::Self *self, const hkTransformf::Self *a2)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17651e0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsData::staticClass  (binary VA: 0x1828e50)
// Original: hkpPhysicsData::staticClass
// ----------------------------------------------------------------------------
void * hkpPhysicsData::staticClass()
{
  return &hkpPhysicsDataClass;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystemWithContacts::staticClass  (binary VA: 0x1828fb0)
// Original: hkpPhysicsSystemWithContacts::staticClass
// ----------------------------------------------------------------------------
void * hkpPhysicsSystemWithContacts::staticClass()
{
  return &hkpPhysicsSystemWithContactsClass;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystemWithContacts::hasContacts  (binary VA: 0x182c320)
// Original: hkpPhysicsSystemWithContacts::hasContacts
// ----------------------------------------------------------------------------
hkpPhysicsSystemWithContacts::Self * hkpPhysicsSystemWithContacts::hasContacts(hkpPhysicsSystemWithContacts::Self *self)
{
  *(uint8_t *)self = 1;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystemWithContacts::clone  (binary VA: 0x182c330)
// Original: hkpPhysicsSystemWithContacts::clone
// ----------------------------------------------------------------------------
int hkpPhysicsSystemWithContacts::clone()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystemWithContacts::Destroy  (binary VA: 0x182c340)
// Original: hkpPhysicsSystemWithContacts::~hkpPhysicsSystemWithContacts
// ----------------------------------------------------------------------------
void hkpPhysicsSystemWithContacts::Destroy(hkpPhysicsSystemWithContacts::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_182c340)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystemWithContacts::Destroy_ea182c410  (binary VA: 0x182c410)
// Original: hkpPhysicsSystemWithContacts::~hkpPhysicsSystemWithContacts
// ----------------------------------------------------------------------------
void hkpPhysicsSystemWithContacts::Destroy_ea182c410(hkpPhysicsSystemWithContacts::Self *self)
{
  int v1;
  int v2;

  hkpPhysicsSystemWithContacts::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 80;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystemWithContacts::copy  (binary VA: 0x182c470)
// Original: hkpPhysicsSystemWithContacts::copy
// ----------------------------------------------------------------------------
unsigned int hkpPhysicsSystemWithContacts::copy(hkpPhysicsSystemWithContacts::Self *self, const hkpPhysicsSystemWithContacts::Self *a2)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_182c470)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystemWithContacts::addContact  (binary VA: 0x182c610)
// Original: hkpPhysicsSystemWithContacts::addContact
// ----------------------------------------------------------------------------
int hkpPhysicsSystemWithContacts::addContact(hkpPhysicsSystemWithContacts::Self *self, hkpSerializedAgentNnEntry::Self *a2)
{
  int v2;
  int32_t v3; // kr00_4
  int v4;
  int result;
  int v6;

  if ( a2 != nullptr )
  {
    if ( *((uint16_t *)a2 + 3) != 0 )
    {
      do
      {
        v3 = *((uint32_t *)a2 + 1);
        HIWORD(v2) = HIWORD(v3);
        LOWORD(v2) = 0;
      }
      while ( v3 != __sync_val_compare_and_swap((volatile int32_t *)a2 + 1, v3, v2 | (uint16_t)(v3 + 1)) );
    }
    v4 = *((uint32_t *)self + 18);
    if ( v4 == (*((uint32_t *)self + 19) & 0x3FFFFFFF) )
    {
      hkArrayUtil::reserveMore(
        (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
        (hkpPhysicsSystemWithContacts::Self *)((char *)self + 68),
        4,
        v6);
      v4 = *((uint32_t *)self + 18);
    }
    result = *((uint32_t *)self + 17);
    *(uint32_t *)(result + 4 * v4) = (uint32_t)(uintptr_t)(a2);
    ++*((uint32_t *)self + 18);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystemWithContacts::removeContact  (binary VA: 0x182c6a0)
// Original: hkpPhysicsSystemWithContacts::removeContact
// ----------------------------------------------------------------------------
int hkpPhysicsSystemWithContacts::removeContact(hkpPhysicsSystemWithContacts::Self *self, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_182c6a0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::getType  (binary VA: 0x182c920)
// Original: hkpPhysicsContext::getType
// ----------------------------------------------------------------------------
const char * hkpPhysicsContext::getType()
{
  return "Physics 2012";
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::actionAddedCallback  (binary VA: 0x182c9b0)
// Original: hkpPhysicsContext::actionAddedCallback
// ----------------------------------------------------------------------------
hkVisualDebugger::Self * hkpPhysicsContext::actionAddedCallback(hkpPhysicsContext::Self *self, hkpAction::Self *a2)
{
  hkVisualDebugger::Self *result;

  result = *((hkVisualDebugger::Self **)self + 3);
  if ( result != nullptr )
    return (hkVisualDebugger::Self *)hkVisualDebugger::addTrackedObject(
                                 result,
                                 a2,
                                 (const hkClass::Self *)&hkpActionClass,
                                 "Actions",
                                 0);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::entityAddedCallback  (binary VA: 0x182ca10)
// Original: hkpPhysicsContext::entityAddedCallback
// ----------------------------------------------------------------------------
hkVisualDebugger::Self * hkpPhysicsContext::entityAddedCallback(hkpPhysicsContext::Self *self, hkpEntity::Self *a2)
{
  hkVisualDebugger::Self *result;

  result = *((hkVisualDebugger::Self **)self + 3);
  if ( result != nullptr )
    return (hkVisualDebugger::Self *)hkVisualDebugger::addTrackedObject(
                                 result,
                                 a2,
                                 (const hkClass::Self *)&hkpEntityClass,
                                 "Entities",
                                 (unsigned int)(uintptr_t)(a2) + 16);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::phantomAddedCallback  (binary VA: 0x182ca70)
// Original: hkpPhysicsContext::phantomAddedCallback
// ----------------------------------------------------------------------------
hkVisualDebugger::Self * hkpPhysicsContext::phantomAddedCallback(hkpPhysicsContext::Self *self, hkpPhantom::Self *a2)
{
  hkVisualDebugger::Self *result;

  result = *((hkVisualDebugger::Self **)self + 3);
  if ( result != nullptr )
    return (hkVisualDebugger::Self *)hkVisualDebugger::addTrackedObject(
                                 result,
                                 a2,
                                 (const hkClass::Self *)&hkpPhantomClass,
                                 "Phantoms",
                                 (unsigned int)(uintptr_t)(a2) + 16);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::entityRemovedCallback  (binary VA: 0x182cad0)
// Original: hkpPhysicsContext::entityRemovedCallback
// ----------------------------------------------------------------------------
int hkpPhysicsContext::entityRemovedCallback(hkpPhysicsContext::Self *self, hkpEntity::Self *a2)
{
  int result;

  result = *((uint32_t *)self + 3);
  if ( result != 0 )
    return hkVisualDebugger::removeTrackedObject(*((hkVisualDebugger::Self **)self + 3), a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::phantomRemovedCallback  (binary VA: 0x182cb20)
// Original: hkpPhysicsContext::phantomRemovedCallback
// ----------------------------------------------------------------------------
int hkpPhysicsContext::phantomRemovedCallback(hkpPhysicsContext::Self *self, hkpPhantom::Self *a2)
{
  int result;

  result = *((uint32_t *)self + 3);
  if ( result != 0 )
    return hkVisualDebugger::removeTrackedObject(*((hkVisualDebugger::Self **)self + 3), a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::actionRemovedCallback  (binary VA: 0x182cb70)
// Original: hkpPhysicsContext::actionRemovedCallback
// ----------------------------------------------------------------------------
int hkpPhysicsContext::actionRemovedCallback(hkpPhysicsContext::Self *self, hkpAction::Self *a2)
{
  int result;

  result = *((uint32_t *)self + 3);
  if ( result != 0 )
    return hkVisualDebugger::removeTrackedObject(*((hkVisualDebugger::Self **)self + 3), a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::constraintRemovedCallback  (binary VA: 0x182cbc0)
// Original: hkpPhysicsContext::constraintRemovedCallback
// ----------------------------------------------------------------------------
void hkpPhysicsContext::constraintRemovedCallback(hkVisualDebugger::Self **self, hkpConstraintInstance::Self *a2)
{
  int v2;

  if ( *(self + 3) != nullptr )
  {
    v2 = *((uint32_t *)a2 + 3);
    if ( v2 != 0 && (*(int (**)(uint32_t))(*(uint32_t *)v2 + 20))(*((uint32_t *)a2 + 3)) != 11 )
      hkVisualDebugger::removeTrackedObject(*(self + 3), a2);
  }
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::constraintAddedCallback  (binary VA: 0x182cc20)
// Original: hkpPhysicsContext::constraintAddedCallback
// ----------------------------------------------------------------------------
int hkpPhysicsContext::constraintAddedCallback(hkpPhysicsContext::Self *self, hkpConstraintInstance::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_182cc20)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::registerAllPhysicsProcesses  (binary VA: 0x182cca0)
// Original: hkpPhysicsContext::registerAllPhysicsProcesses
// ----------------------------------------------------------------------------
int hkpPhysicsContext::registerAllPhysicsProcesses()
{
  return (int)reinterpret_cast<uint32_t (*)()>(&g4r_182cca0)();
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::Construct  (binary VA: 0x182cd30)
// Original: hkpPhysicsContext::hkpPhysicsContext
// ----------------------------------------------------------------------------
void hkpPhysicsContext::Construct(hkpPhysicsContext::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_182cd30)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::addForInspection  (binary VA: 0x182ce00)
// Original: hkpPhysicsContext::addForInspection
// ----------------------------------------------------------------------------
void hkpPhysicsContext::addForInspection(hkpPhysicsContext::Self *self, hkpWorld::Self *a2)
{
  int v2;
  int v3;
  uint32_t *v4;
  void *v5;
  hkVisualDebugger::Self *v6;
  int v7;
  hkpPhysicsSystem::Self *WorldAsOneSystem;
  int i;
  int j;
  int k;
  int v12;
  int32_t v13; // kr00_4
  int32_t v14;
  int32_t v15; // ett
  hkpConstraintListener::Self *v16;
  hkpConstraintListener::Self *v17;
  hkpConstraintListener::Self *v18;
  hkpConstraintListener::Self *v19;
  char *v20;

  if ( *((uint32_t *)self + 3) != 0 && a2 != nullptr )
  {
    hkpWorld::lock(a2);
    hkpWorld::addEntityListener(a2, (int)(uintptr_t)(self) + 92);
    hkpWorld::addPhantomListener(a2, (hkpPhysicsContext::Self *)((char *)self + 96));
    hkpWorld::addActionListener(a2, (hkpPhysicsContext::Self *)((char *)self + 104));
    hkpWorld::addConstraintListener(a2, (hkpPhysicsContext::Self *)((char *)self + 100));
    v2 = *((uint32_t *)self + 31);
    if ( v2 == (*((uint32_t *)self + 32) & 0x3FFFFFFF) )
    {
      hkArrayUtil::reserveMore(
        (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
        (hkpPhysicsContext::Self *)((char *)self + 120),
        240,
        (int)(uintptr_t)(v20));
      v2 = *((uint32_t *)self + 31);
    }
    hkpWorldCinfo::Construct((hkpWorldCinfo::Self *)(*((uint32_t *)self + 30) + 240 * v2));
    v3 = *((uint32_t *)self + 31);
    v4 = (uint32_t *)(*((uint32_t *)self + 30) + 240 * v3);
    *((uint32_t *)self + 31) = v3 + 1;
    v5 = v4;
    hkpWorld::getCinfo(a2, v4);
    v6 = *((hkVisualDebugger::Self **)self + 3);
    if ( v6 != nullptr )
      hkVisualDebugger::addTrackedObject(v6, v5, (const hkClass::Self *)&hkpWorldCinfoClass, "hkpWorldCinfo", 0);
    v7 = 0;
    WorldAsOneSystem = hkpWorld::getWorldAsOneSystem(a2);
    if ( *((int *)WorldAsOneSystem + 3) > 0 )
    {
      do
      {
        v16 = *(hkpConstraintListener::Self **)(*((uint32_t *)WorldAsOneSystem + 2) + 4 * v7++);
        G4_VCALL<void>(self, 32, v16);
      }
      while ( (int32_t)(*((uint32_t *)WorldAsOneSystem + 3)) > v7 );
    }
    for ( i = 0; (int32_t)(*((uint32_t *)WorldAsOneSystem + 12)) > i; ++i )
    {
      v17 = *(hkpConstraintListener::Self **)(*((uint32_t *)WorldAsOneSystem + 11) + 4 * i);
      G4_VCALL<void>(self, 40, v17);
    }
    for ( j = 0; (int32_t)(*((uint32_t *)WorldAsOneSystem + 9)) > j; ++j )
    {
      v18 = *(hkpConstraintListener::Self **)(*((uint32_t *)WorldAsOneSystem + 8) + 4 * j);
      G4_VCALL<void>(self, 56, v18);
    }
    for ( k = 0; (int32_t)(*((uint32_t *)WorldAsOneSystem + 6)) > k; ++k )
    {
      v19 = *(hkpConstraintListener::Self **)(*((uint32_t *)WorldAsOneSystem + 5) + 4 * k);
      G4_VCALL<void>(self, 48, v19);
    }
    if ( *((uint16_t *)WorldAsOneSystem + 3) != 0 )
    {
      do
      {
        v13 = *((uint32_t *)WorldAsOneSystem + 1);
        HIWORD(v12) = HIWORD(v13);
        LOWORD(v12) = 0;
        v14 = v12 | (uint16_t)(v13 - 1);
        v15 = v13;
      }
      while ( v15 != __sync_val_compare_and_swap((volatile int32_t *)WorldAsOneSystem + 1, v15, v14) );
      if ( (uint16_t)v14 == 0 )
        G4_VCALL<void>(WorldAsOneSystem, 16);
    }
    hkpWorld::unlock(a2);
  }
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::addWorld  (binary VA: 0x182d040)
// Original: hkpPhysicsContext::addWorld
// ----------------------------------------------------------------------------
void hkpPhysicsContext::addWorld(hkpPhysicsContext::Self *self, hkpWorld::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_182d040)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::removeFromInspection  (binary VA: 0x182d120)
// Original: hkpPhysicsContext::removeFromInspection
// ----------------------------------------------------------------------------
int hkpPhysicsContext::removeFromInspection(hkpPhysicsContext::Self *self, hkpWorld::Self *a2)
{
  int result;
  int v3;
  hkpWorld::Self **v4;
  int v5;
  int v6;
  hkpPhysicsSystem::Self *WorldAsOneSystem;
  int j;
  int k;
  int v10;
  int v11;
  int32_t v12; // kr00_4
  int32_t v13;
  int32_t v14; // ett
  hkVisualDebugger::Self *v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int i;
  int v21;
  hkpConstraintListener::Self *v22;
  hkpConstraintListener::Self *v23;
  hkpConstraintListener::Self *v24;
  hkpConstraintListener::Self *v25;
  int v26;
  int v27;

  result = *((uint32_t *)self + 3);
  if ( result != 0 && a2 != nullptr )
  {
    hkpWorld::removeEntityListener(a2, (int)(uintptr_t)(self) + 92);
    hkpWorld::removePhantomListener(a2, (hkpPhysicsContext::Self *)((char *)self + 96));
    hkpWorld::removeActionListener(a2, (hkpPhysicsContext::Self *)((char *)self + 104));
    hkpWorld::removeConstraintListener(a2, (hkpPhysicsContext::Self *)((char *)self + 100));
    v3 = *((uint32_t *)self + 28);
    if ( v3 > 0 )
    {
      v4 = *((hkpWorld::Self ***)self + 27);
      if ( *v4 == a2 )
      {
        v15 = *((hkVisualDebugger::Self **)self + 3);
        if ( v15 != nullptr )
        {
          v5 = 0;
          v26 = 0;
LABEL_23:
          v16 = 240 * v5;
          hkVisualDebugger::removeTrackedObject(v15, (void *)(v16 + *((uint32_t *)self + 30)));
          (**(void (***)(int))(*((uint32_t *)self + 30) + v16))(*((uint32_t *)self + 30) + v16);
          v17 = *((uint32_t *)self + 31) - 1;
          *((uint32_t *)self + 31) = v17;
          if ( v26 != v17 )
          {
            v18 = *((uint32_t *)self + 30);
            v19 = v18 + v16;
            v27 = v18 + 240 * v17;
            for ( i = 0; i != 30; ++i )
            {
              v21 = *(uint32_t *)(v27 + 8 * i);
              *(uint32_t *)(v19 + 8 * i + 4) = *(uint32_t *)(v27 + 8 * i + 4);
              *(uint32_t *)(v19 + 8 * i) = v21;
            }
          }
        }
      }
      else
      {
        v5 = 0;
        while ( ++v5 != v3 )
        {
          if ( v4[v5] == a2 )
          {
            v15 = *((hkVisualDebugger::Self **)self + 3);
            if ( v15 != nullptr && v5 != -1 )
            {
              v26 = v5;
              goto LABEL_23;
            }
            break;
          }
        }
      }
    }
    v6 = 0;
    WorldAsOneSystem = hkpWorld::getWorldAsOneSystem(a2);
    if ( *((int *)WorldAsOneSystem + 3) > 0 )
    {
      do
      {
        v22 = *(hkpConstraintListener::Self **)(*((uint32_t *)WorldAsOneSystem + 2) + 4 * v6++);
        G4_VCALL<void>(self, 36, v22);
      }
      while ( (int32_t)(*((uint32_t *)WorldAsOneSystem + 3)) > v6 );
    }
    for ( j = 0; (int32_t)(*((uint32_t *)WorldAsOneSystem + 12)) > j; ++j )
    {
      v23 = *(hkpConstraintListener::Self **)(*((uint32_t *)WorldAsOneSystem + 11) + 4 * j);
      G4_VCALL<void>(self, 44, v23);
    }
    for ( k = 0; (int32_t)(*((uint32_t *)WorldAsOneSystem + 9)) > k; ++k )
    {
      v24 = *(hkpConstraintListener::Self **)(*((uint32_t *)WorldAsOneSystem + 8) + 4 * k);
      G4_VCALL<void>(self, 60, v24);
    }
    result = *((uint32_t *)WorldAsOneSystem + 6);
    v10 = 0;
    if ( result > 0 )
    {
      do
      {
        v25 = *(hkpConstraintListener::Self **)(*((uint32_t *)WorldAsOneSystem + 5) + 4 * v10++);
        result = G4_VCALL<int>(self, 52, v25);
      }
      while ( (int32_t)(*((uint32_t *)WorldAsOneSystem + 6)) > v10 );
    }
    if ( *((uint16_t *)WorldAsOneSystem + 3) != 0 )
    {
      do
      {
        v12 = *((uint32_t *)WorldAsOneSystem + 1);
        HIWORD(v11) = HIWORD(v12);
        LOWORD(v11) = 0;
        v13 = v11 | (uint16_t)(v12 - 1);
        v14 = v12;
        result = __sync_val_compare_and_swap((volatile int32_t *)WorldAsOneSystem + 1, v14, v13);
      }
      while ( v14 != result );
      if ( (uint16_t)v13 == 0 )
        return G4_VCALL<int>(WorldAsOneSystem, 16);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::removeWorld  (binary VA: 0x182d370)
// Original: hkpPhysicsContext::removeWorld
// ----------------------------------------------------------------------------
void hkpPhysicsContext::removeWorld(hkpPhysicsContext::Self *self, hkpWorld::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_182d370)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::worldDeletedCallback  (binary VA: 0x182d450)
// Original: hkpPhysicsContext::worldDeletedCallback
// ----------------------------------------------------------------------------
void hkpPhysicsContext::worldDeletedCallback(hkpPhysicsContext::Self *self, hkpWorld::Self *a2)
{
  hkpPhysicsContext::removeWorld(self, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::Destroy  (binary VA: 0x182d490)
// Original: hkpPhysicsContext::~hkpPhysicsContext
// ----------------------------------------------------------------------------
void hkpPhysicsContext::Destroy(hkpPhysicsContext::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_182d490)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::Destroy_ea182d6d0  (binary VA: 0x182d6d0)
// Original: hkpPhysicsContext::~hkpPhysicsContext
// ----------------------------------------------------------------------------
void hkpPhysicsContext::Destroy_ea182d6d0(hkpPhysicsContext::Self *self)
{
  int v1;
  int v2;

  hkpPhysicsContext::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 144;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::setOwner  (binary VA: 0x182d790)
// Original: hkpPhysicsContext::setOwner
// ----------------------------------------------------------------------------
void hkpPhysicsContext::setOwner(hkpPhysicsContext::Self *self, hkVisualDebugger::Self *a2)
{
  int v2;
  int v3;
  int v4;
  hkpWorld::Self *v5;
  hkpWorld::Self *v6;

  if ( *((uint32_t *)self + 3) != 0 )
  {
    v2 = *((uint32_t *)self + 28) - 1;
    if ( v2 >= 0 )
    {
      v3 = 4 * v2;
      do
      {
        --v2;
        v5 = *(hkpWorld::Self **)(*((uint32_t *)self + 27) + v3);
        v3 -= 4;
        hkpPhysicsContext::removeFromInspection(self, v5);
      }
      while ( v2 != -1 );
    }
  }
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(a2);
  if ( a2 != nullptr && *((int *)self + 28) > 0 )
  {
    v4 = 0;
    do
    {
      v6 = *(hkpWorld::Self **)(*((uint32_t *)self + 27) + 4 * v4++);
      hkpPhysicsContext::addForInspection(self, v6);
    }
    while ( (int32_t)(*((uint32_t *)self + 28)) > v4 );
  }
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::findWorld  (binary VA: 0x182d840)
// Original: hkpPhysicsContext::findWorld
// ----------------------------------------------------------------------------
int hkpPhysicsContext::findWorld(hkpPhysicsContext::Self *self, hkpWorld::Self *a2)
{
  int v2;
  hkpWorld::Self **v3;
  int result;

  v2 = *((uint32_t *)self + 28);
  if ( v2 <= 0 )
    return -1;
  v3 = *((hkpWorld::Self ***)self + 27);
  result = 0;
  if ( *v3 != a2 )
  {
    while ( ++result != v2 )
    {
      if ( v3[result] == a2 )
        return result;
    }
    return -1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::addWorldAddedListener  (binary VA: 0x182d880)
// Original: hkpPhysicsContext::addWorldAddedListener
// ----------------------------------------------------------------------------
void hkpPhysicsContext::addWorldAddedListener(hkpPhysicsContext::Self *self, hkpPhysicsContextWorldListener::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_182d880)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::removeWorldAddedListener  (binary VA: 0x182d920)
// Original: hkpPhysicsContext::removeWorldAddedListener
// ----------------------------------------------------------------------------
void hkpPhysicsContext::removeWorldAddedListener(hkpPhysicsContext::Self *self, hkpPhysicsContextWorldListener::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_182d920)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsData::Destroy  (binary VA: 0x1845060)
// Original: hkpPhysicsData::~hkpPhysicsData
// ----------------------------------------------------------------------------
void hkpPhysicsData::Destroy(hkpPhysicsData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1845060)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsData::Destroy_ea1845170  (binary VA: 0x1845170)
// Original: hkpPhysicsData::~hkpPhysicsData
// ----------------------------------------------------------------------------
void hkpPhysicsData::Destroy_ea1845170(hkpPhysicsData::Self *self)
{
  int v1;
  int v2;

  hkpPhysicsData::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 24;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsData::Construct  (binary VA: 0x18451d0)
// Original: hkpPhysicsData::hkpPhysicsData
// ----------------------------------------------------------------------------
void hkpPhysicsData::Construct(hkpPhysicsData::Self *self)
{
  *((uint32_t *)self + 1) = -65535;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A3928);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  *((uint32_t *)self + 2) = 0;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsData::populateFromWorld  (binary VA: 0x1845210)
// Original: hkpPhysicsData::populateFromWorld
// ----------------------------------------------------------------------------
int hkpPhysicsData::populateFromWorld(hkpPhysicsData::Self *self, const hkpWorld::Self *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1845210)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsData::createWorld  (binary VA: 0x1845360)
// Original: hkpPhysicsData::createWorld
// ----------------------------------------------------------------------------
hkpAgentRegisterUtil::Self ** hkpPhysicsData::createWorld(int a1, char a2)
{
  return (hkpAgentRegisterUtil::Self **)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1845360)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsData::splitPhysicsSystems  (binary VA: 0x1845650)
// Original: hkpPhysicsData::splitPhysicsSystems
// ----------------------------------------------------------------------------
int hkpPhysicsData::splitPhysicsSystems(uint32_t *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1845650)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsData::findPhysicsSystemByName  (binary VA: 0x1845ed0)
// Original: hkpPhysicsData::findPhysicsSystemByName
// ----------------------------------------------------------------------------
int hkpPhysicsData::findPhysicsSystemByName(hkpPhysicsData::Self *self, char *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1845ed0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsData::findRigidBodyByName  (binary VA: 0x1845f50)
// Original: hkpPhysicsData::findRigidBodyByName
// ----------------------------------------------------------------------------
int hkpPhysicsData::findRigidBodyByName(hkpPhysicsData::Self *self, char *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1845f50)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContextWorldListener::Destroy  (binary VA: 0x18467e0)
// Original: hkpPhysicsContextWorldListener::~hkpPhysicsContextWorldListener
// ----------------------------------------------------------------------------
void hkpPhysicsContextWorldListener::Destroy(hkpPhysicsContextWorldListener::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A3A30);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContextWorldListener::Destroy_ea18468b0  (binary VA: 0x18468b0)
// Original: hkpPhysicsContextWorldListener::~hkpPhysicsContextWorldListener
// ----------------------------------------------------------------------------
void hkpPhysicsContextWorldListener::Destroy_ea18468b0(hkpPhysicsContextWorldListener::Self *self)
{
  int address;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A3A30);
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  (*(void (**)(uint32_t, hkpPhysicsContextWorldListener::Self *, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 12))(
    *(uint32_t *)(*(uint32_t *)address + 44),
    self,
    4);
}


