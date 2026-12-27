#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpBvAgent.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1705570(void);
extern "C" void g4r_1706a50(void);
extern "C" void g4r_1706ac0(void);
extern "C" void g4r_1706b40(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1705dd0(void);
extern "C" void g4r_1706190(void);
extern "C" void g4r_1706590(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_17063b0(void);
extern "C" void g4r_17067b0(void);
extern "C" void g4r_1706990(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_1705760(void);
void g4r_1705a30(void);
}

// ----------------------------------------------------------------------------
// Function: hkpBvAgent::Destroy  (binary VA: 0x17053c0)
// Original: hkpBvAgent::~hkpBvAgent
// ----------------------------------------------------------------------------
void hkpBvAgent::Destroy(hkpBvAgent::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpBvAgent::cleanup  (binary VA: 0x17053e0)
// Original: hkpBvAgent::cleanup
// ----------------------------------------------------------------------------
int hkpBvAgent::cleanup(hkpBvAgent::Self *self, hkpConstraintOwner::Self *a2)
{
  int v2;

  (*(void (**)(uint32_t, hkpConstraintOwner::Self *))(**((uint32_t **)self + 3) + 36))(*((uint32_t *)self + 3), a2);
  v2 = *((uint32_t *)self + 4);
  if ( v2 != 0 )
  {
    G4_VCALL<void>(v2, 36, a2);
    *((uint32_t *)self + 4) = 0;
  }
  return G4_VCALL<int>(self, 4);
}

// ----------------------------------------------------------------------------
// Function: hkpBvAgent::invalidateTim  (binary VA: 0x1705430)
// Original: hkpBvAgent::invalidateTim
// ----------------------------------------------------------------------------
int hkpBvAgent::invalidateTim(int a1, int a2)
{
  int result;

  (*(void (**)(uint32_t, int))(**(uint32_t **)(a1 + 12) + 44))(*(uint32_t *)(a1 + 12), a2);
  result = *(uint32_t *)(a1 + 16);
  if ( result != 0 )
    return G4_VCALL<int>(result, 44, a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpBvAgent::warpTime  (binary VA: 0x1705470)
// Original: hkpBvAgent::warpTime
// ----------------------------------------------------------------------------
int hkpBvAgent::warpTime(int a1, int64_t a2, int a3)
{
  int result;

  (*(void (**)(uint32_t, uint32_t, uint32_t, int))(**(uint32_t **)(a1 + 12) + 48))(
    *(uint32_t *)(a1 + 12),
    a2,
    HIDWORD(a2),
    a3);
  result = *(uint32_t *)(a1 + 16);
  if ( result != 0 )
    return G4_VCALL<int>(result, 48, (int)(a2), HIDWORD(a2), a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpBvAgent::removePoint  (binary VA: 0x17054e0)
// Original: hkpBvAgent::removePoint
// ----------------------------------------------------------------------------
int hkpBvAgent::removePoint(hkpBvAgent::Self *self, uint16_t a2)
{
  int result;

  result = *((uint32_t *)self + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 52, a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpBvAgent::commitPotential  (binary VA: 0x1705510)
// Original: hkpBvAgent::commitPotential
// ----------------------------------------------------------------------------
int hkpBvAgent::commitPotential(hkpBvAgent::Self *self, uint16_t a2)
{
  int result;

  result = *((uint32_t *)self + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 56, a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpBvAgent::createZombie  (binary VA: 0x1705540)
// Original: hkpBvAgent::createZombie
// ----------------------------------------------------------------------------
int hkpBvAgent::createZombie(hkpBvAgent::Self *self, uint16_t a2)
{
  int result;

  result = *((uint32_t *)self + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 60, a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpBvAgent::updateShapeCollectionFilter  (binary VA: 0x1705570)
// Original: hkpBvAgent::updateShapeCollectionFilter
// ----------------------------------------------------------------------------
int hkpBvAgent::updateShapeCollectionFilter(int a1, int *a2, int a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1705570)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpBvAgent::staticLinearCast  (binary VA: 0x1705760)
// Original: hkpBvAgent::staticLinearCast
// ----------------------------------------------------------------------------
int hkpBvAgent::staticLinearCast(int *a1, int *a2, int *a3, int a4, int a5, int a6, int a7, int a8, int a9, char a10)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1705760)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpBvAgent::linearCast  (binary VA: 0x1705a30)
// Original: hkpBvAgent::linearCast
// ----------------------------------------------------------------------------
int hkpBvAgent::linearCast(int a1, int *a2, int *a3, int a4, int a5, int a6, int a7, int a8, int a9, char a10)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1705a30)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpBvAgent::Destroy_ea1705d70  (binary VA: 0x1705d70)
// Original: hkpBvAgent::~hkpBvAgent
// ----------------------------------------------------------------------------
void hkpBvAgent::Destroy_ea1705d70(hkpBvAgent::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 20;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpBvAgent::processCollision  (binary VA: 0x1705dd0)
// Original: hkpBvAgent::processCollision
// ----------------------------------------------------------------------------
int hkpBvAgent::processCollision(int a1, int *a2, int *a3, uint32_t *a4, int a5, int a6, char a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1705dd0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpBvAgent::getClosestPoints  (binary VA: 0x1706190)
// Original: hkpBvAgent::getClosestPoints
// ----------------------------------------------------------------------------
int hkpBvAgent::getClosestPoints(int a1, int *a2, int *a3, uint32_t *a4, int a5, int a6, char a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1706190)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpBvAgent::staticGetClosestPoints  (binary VA: 0x17063b0)
// Original: hkpBvAgent::staticGetClosestPoints
// ----------------------------------------------------------------------------
int hkpBvAgent::staticGetClosestPoints(int *a1, int *a2, int *a3, int a4, int a5, int a6, char a7)
{
  // x86 reads four args; the rest are Hex-Rays phantoms
  return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17063b0)(
    (uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpBvAgent::getPenetrations  (binary VA: 0x1706590)
// Original: hkpBvAgent::getPenetrations
// ----------------------------------------------------------------------------
int hkpBvAgent::getPenetrations(int a1, int *a2, int *a3, uint32_t *a4, int a5, int a6, char a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1706590)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpBvAgent::staticGetPenetrations  (binary VA: 0x17067b0)
// Original: hkpBvAgent::staticGetPenetrations
// ----------------------------------------------------------------------------
int hkpBvAgent::staticGetPenetrations(int *a1, int *a2, int *a3, int a4, int a5, int a6, char a7)
{
  // x86 reads four args; the rest are Hex-Rays phantoms
  return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17067b0)(
    (uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpBvAgent::Construct  (binary VA: 0x1706990)
// Original: hkpBvAgent::hkpBvAgent
// ----------------------------------------------------------------------------
int hkpBvAgent::Construct(uint32_t *a1, int *a2, int a3, int *a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1706990)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpBvAgent::createBvShapeAgent  (binary VA: 0x1706a50)
// Original: hkpBvAgent::createBvShapeAgent
// ----------------------------------------------------------------------------
uint32_t * hkpBvAgent::createBvShapeAgent(int *a1, int a2, int *a3, int a4)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1706a50)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpBvAgent::createShapeBvAgent  (binary VA: 0x1706ac0)
// Original: hkpBvAgent::createShapeBvAgent
// ----------------------------------------------------------------------------
uint32_t * hkpBvAgent::createShapeBvAgent(int a1, int *a2, int *a3, int a4)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1706ac0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpBvAgent::registerAgent  (binary VA: 0x1706b40)
// Original: hkpBvAgent::registerAgent
// ----------------------------------------------------------------------------
int hkpBvAgent::registerAgent(hkpBvAgent::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1706b40)((uint32_t)(uintptr_t)self);
}


