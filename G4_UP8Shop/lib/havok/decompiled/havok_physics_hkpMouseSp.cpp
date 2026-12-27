#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpMouseSp.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_182a090(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_182a090(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1829700(void);
extern "C" void g4r_182a300(void);

// ----------------------------------------------------------------------------
// Function: hkpMouseSpringAction::staticClass  (binary VA: 0x1828930)
// Original: hkpMouseSpringAction::staticClass
// ----------------------------------------------------------------------------
void * hkpMouseSpringAction::staticClass()
{
  return &hkpMouseSpringActionClass;
}

// ----------------------------------------------------------------------------
// Function: hkpMouseSpringAction::applyAction  (binary VA: 0x1829700)
// Original: hkpMouseSpringAction::applyAction
// ----------------------------------------------------------------------------
hkMatrix3f::Self * hkpMouseSpringAction::applyAction(int a1, int a2)
{
  return (hkMatrix3f::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1829700)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMouseSpringAction::Destroy  (binary VA: 0x1829ec0)
// Original: hkpMouseSpringAction::~hkpMouseSpringAction
// ----------------------------------------------------------------------------
void hkpMouseSpringAction::Destroy(hkpMouseSpringAction::Self *self)
{
  int v1;
  int v2;
  int v3;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A1948);
  v1 = *((uint32_t *)self + 23);
  *((uint32_t *)self + 22) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 21),
      4 * v1);
  *((uint32_t *)self + 21) = 0;
  *((uint32_t *)self + 23) = 0x80000000;
  hkpUnaryAction::Destroy(self);
  v2 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v3 = 96;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v3 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v2, 12, self, v3);
}

// ----------------------------------------------------------------------------
// Function: hkpMouseSpringAction::Destroy_ea1829f60  (binary VA: 0x1829f60)
// Original: hkpMouseSpringAction::~hkpMouseSpringAction
// ----------------------------------------------------------------------------
void hkpMouseSpringAction::Destroy_ea1829f60(hkpMouseSpringAction::Self *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A1948);
  v1 = *((uint32_t *)self + 23);
  *((uint32_t *)self + 22) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 21),
      4 * v1);
  *((uint32_t *)self + 21) = 0;
  *((uint32_t *)self + 23) = 0x80000000;
  hkpUnaryAction::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: hkpMouseSpringAction::Construct  (binary VA: 0x1829fd0)
// Original: hkpMouseSpringAction::hkpMouseSpringAction
// ----------------------------------------------------------------------------
void hkpMouseSpringAction::Construct(hkpMouseSpringAction::Self *self, hkpRigidBody::Self *a2)
{
  hkpUnaryAction::Construct(self, a2, 0);
  *((uint32_t *)self + 16) = 1056964608;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A1948);
  *((uint32_t *)self + 17) = 1050253722;
  *((uint32_t *)self + 18) = 1132068864;
  *((uint32_t *)self + 19) = 1064514355;
  *((uint32_t *)self + 21) = 0;
  *((uint32_t *)self + 22) = 0;
  *((uint32_t *)self + 23) = 0x80000000;
  *((uint32_t *)self + 20) = -1;
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 10) = 0;
  *((uint32_t *)self + 11) = 0;
  *((uint32_t *)self + 12) = 0;
  *((uint32_t *)self + 13) = 0;
  *((uint32_t *)self + 14) = 0;
  *((uint32_t *)self + 15) = 0;
  hkStringPtr::opAssign((hkpMouseSpringAction::Self *)((char *)self + 20), (hkString::Self *)hkpMouseSpringAction::s_name);
}

// ----------------------------------------------------------------------------
// Function: hkpMouseSpringAction::clone  (binary VA: 0x182a090)
// Original: hkpMouseSpringAction::clone
// ----------------------------------------------------------------------------
hkpMouseSpringAction::Self * hkpMouseSpringAction::clone(uint32_t *a1, int a2, int a3)
{
  return (hkpMouseSpringAction::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_182a090)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpMouseSpringAction::Construct  (binary VA: 0x182a300)
// Original: hkpMouseSpringAction::hkpMouseSpringAction
// ----------------------------------------------------------------------------
hkStringPtr::Self * hkpMouseSpringAction::Construct(hkpUnaryAction::Self *a1, uint32_t *a2, uint32_t *a3, int a4, int a5, int a6, hkpEntity::Self *a7, int *a8)
{
  return (hkStringPtr::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_182a300)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)(uintptr_t)a7, (uint32_t)(uintptr_t)a8);
}

// ----------------------------------------------------------------------------
// Function: hkpMouseSpringAction::setMousePosition  (binary VA: 0x182a770)
// Original: hkpMouseSpringAction::setMousePosition
// ----------------------------------------------------------------------------
int hkpMouseSpringAction::setMousePosition(hkpMouseSpringAction::Self *self, const hkVector4f::Self *a2)
{
  float v2; // xmm0_4
  uint8_t v3;
  int v4;
  int v5;
  int result;

  v2 = fabs(*((float *)a2 + 2) - *((float *)self + 14));
  v3 = (fabs(*(float *)a2 - *((float *)self + 12)) <= 0.001f)
     | (fabs(*((float *)a2 + 1) - *((float *)self + 13)) <= 0.001f ? 2 : 0);
  LOBYTE(v4) = v2 <= 0.001f ? 4 : 0;
  if ( fabs(*((float *)a2 + 3) - *((float *)self + 15)) <= 0.001f )
    v4 = v2 > 0.001f ? 8 : 12;
  if ( (((uint8_t)v4 | v3) & 7) != 7 )
  {
    v5 = *((uint32_t *)self + 6);
    if ( v5 != 0 && *(uint32_t *)(v5 + 8) != 0 )
      hkpEntity::activate(*((hkpEntity::Self **)self + 6));
  }
  *((uint32_t *)self + 12) = *(uint32_t *)a2;
  *((uint32_t *)self + 13) = *((uint32_t *)a2 + 1);
  *((uint32_t *)self + 14) = *((uint32_t *)a2 + 2);
  result = *((uint32_t *)a2 + 3);
  *((uint32_t *)self + 15) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpMouseSpringAction::setMaxRelativeForce  (binary VA: 0x182a840)
// Original: hkpMouseSpringAction::setMaxRelativeForce
// ----------------------------------------------------------------------------
hkpMouseSpringAction::Self * hkpMouseSpringAction::setMaxRelativeForce(hkpMouseSpringAction::Self *self, float a2)
{
  *((float *)self + 18) = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpMouseSpringAction::entityRemovedCallback  (binary VA: 0x182a860)
// Original: hkpMouseSpringAction::entityRemovedCallback
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpMouseSpringAction::entityRemovedCallback(hkpMouseSpringAction::Self *self)
{
  hkpWorld::Self *result;

  result = hkpUnaryAction::entityRemovedCallback(self);
  *((uint32_t *)self + 6) = 0;
  return result;
}


