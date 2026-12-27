#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpCallbac.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_17244d0(void);

// ----------------------------------------------------------------------------
// Function: hkpCallbackConstraintMotor::staticClass  (binary VA: 0x1714540)
// Original: hkpCallbackConstraintMotor::staticClass
// ----------------------------------------------------------------------------
void * hkpCallbackConstraintMotor::staticClass()
{
  return &hkpCallbackConstraintMotorClass;
}

// ----------------------------------------------------------------------------
// Function: hkpCallbackConstraintMotor::Destroy  (binary VA: 0x1724450)
// Original: hkpCallbackConstraintMotor::~hkpCallbackConstraintMotor
// ----------------------------------------------------------------------------
void hkpCallbackConstraintMotor::Destroy(hkpCallbackConstraintMotor::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpCallbackConstraintMotor::Destroy_ea1724470  (binary VA: 0x1724470)
// Original: hkpCallbackConstraintMotor::~hkpCallbackConstraintMotor
// ----------------------------------------------------------------------------
void hkpCallbackConstraintMotor::Destroy_ea1724470(hkpCallbackConstraintMotor::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 40;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpCallbackConstraintMotor::clone  (binary VA: 0x17244d0)
// Original: hkpCallbackConstraintMotor::clone
// ----------------------------------------------------------------------------
int hkpCallbackConstraintMotor::clone(hkpCallbackConstraintMotor::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_17244d0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCallbackConstraintMotor::Construct  (binary VA: 0x1724570)
// Original: hkpCallbackConstraintMotor::hkpCallbackConstraintMotor
// ----------------------------------------------------------------------------
int hkpCallbackConstraintMotor::Construct(int a1, int a2, int a3)
{
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_209D9C8);
  *(uint32_t *)(a1 + 24) = a2;
  *(uint32_t *)(a1 + 4) = -65535;
  *(uint32_t *)(a1 + 12) = -915135488;
  *(uint32_t *)(a1 + 16) = 1232348160;
  *(uint8_t *)(a1 + 8) = 4;
  *(uint32_t *)(a1 + 20) = a3;
  return a1;
}


