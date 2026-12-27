#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpAngular.h"



// recovered bodies (sources/Recovered)
extern "C" void g4r_182b8d0(void);

// ----------------------------------------------------------------------------
// Function: hkpAngularDashpotAction::staticClass  (binary VA: 0x1823c30)
// Original: hkpAngularDashpotAction::staticClass
// ----------------------------------------------------------------------------
void * hkpAngularDashpotAction::staticClass()
{
  return &hkpAngularDashpotActionClass;
}

// ----------------------------------------------------------------------------
// Function: hkpAngularDashpotAction::applyAction  (binary VA: 0x182b8d0)
// Original: hkpAngularDashpotAction::applyAction
// ----------------------------------------------------------------------------
int hkpAngularDashpotAction::applyAction(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_182b8d0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpAngularDashpotAction::Destroy  (binary VA: 0x182bc90)
// Original: hkpAngularDashpotAction::~hkpAngularDashpotAction
// ----------------------------------------------------------------------------
void hkpAngularDashpotAction::Destroy(hkpAngularDashpotAction::Self *self)
{
  int v1;
  int v2;
  int32_t v3; // kr00_4
  int32_t v4;
  int32_t v5; // ett
  int v6;
  int v7;
  int32_t v8; // kr04_4
  int32_t v9;
  int32_t v10; // ett

  v1 = *((uint32_t *)self + 6);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20B2188);
  if ( v1 != 0 )
  {
    if ( *(uint16_t *)(v1 + 6) != 0 )
    {
      do
      {
        v3 = *(uint32_t *)(v1 + 4);
        HIWORD(v2) = HIWORD(v3);
        LOWORD(v2) = 0;
        v4 = v2 | (uint16_t)(v3 - 1);
        v5 = v3;
      }
      while ( v5 != __sync_val_compare_and_swap((volatile int32_t *)(v1 + 4), v5, v4) );
      if ( (uint16_t)v4 == 0 )
        G4_VCALL<void>(v1, 16);
    }
    *((uint32_t *)self + 6) = 0;
  }
  v6 = *((uint32_t *)self + 7);
  if ( v6 != 0 )
  {
    if ( *(uint16_t *)(v6 + 6) != 0 )
    {
      do
      {
        v8 = *(uint32_t *)(v6 + 4);
        HIWORD(v7) = HIWORD(v8);
        LOWORD(v7) = 0;
        v9 = v7 | (uint16_t)(v8 - 1);
        v10 = v8;
      }
      while ( v10 != __sync_val_compare_and_swap((volatile int32_t *)(v6 + 4), v10, v9) );
      if ( (uint16_t)v9 == 0 )
        G4_VCALL<void>(v6, 16);
    }
    *((uint32_t *)self + 7) = 0;
  }
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20553A8);
  hkStringPtr::Destroy((hkpAngularDashpotAction::Self *)((char *)self + 20));
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpAngularDashpotAction::Destroy_ea182bd70  (binary VA: 0x182bd70)
// Original: hkpAngularDashpotAction::~hkpAngularDashpotAction
// ----------------------------------------------------------------------------
void hkpAngularDashpotAction::Destroy_ea182bd70(hkpAngularDashpotAction::Self *self)
{
  int v1;
  int v2;
  int32_t v3; // kr00_4
  int32_t v4;
  int32_t v5; // ett
  int v6;
  int v7;
  int32_t v8; // kr04_4
  int32_t v9;
  int32_t v10; // ett
  int v11;
  int v12;

  v1 = *((uint32_t *)self + 6);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20B2188);
  if ( v1 != 0 )
  {
    if ( *(uint16_t *)(v1 + 6) != 0 )
    {
      do
      {
        v3 = *(uint32_t *)(v1 + 4);
        HIWORD(v2) = HIWORD(v3);
        LOWORD(v2) = 0;
        v4 = v2 | (uint16_t)(v3 - 1);
        v5 = v3;
      }
      while ( v5 != __sync_val_compare_and_swap((volatile int32_t *)(v1 + 4), v5, v4) );
      if ( (uint16_t)v4 == 0 )
        G4_VCALL<void>(v1, 16);
    }
    *((uint32_t *)self + 6) = 0;
  }
  v6 = *((uint32_t *)self + 7);
  if ( v6 != 0 )
  {
    if ( *(uint16_t *)(v6 + 6) != 0 )
    {
      do
      {
        v8 = *(uint32_t *)(v6 + 4);
        HIWORD(v7) = HIWORD(v8);
        LOWORD(v7) = 0;
        v9 = v7 | (uint16_t)(v8 - 1);
        v10 = v8;
      }
      while ( v10 != __sync_val_compare_and_swap((volatile int32_t *)(v6 + 4), v10, v9) );
      if ( (uint16_t)v9 == 0 )
        G4_VCALL<void>(v6, 16);
    }
    *((uint32_t *)self + 7) = 0;
  }
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20553A8);
  hkStringPtr::Destroy((hkpAngularDashpotAction::Self *)((char *)self + 20));
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v11 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v12 = 64;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v12 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v11, 12, self, v12);
}

// ----------------------------------------------------------------------------
// Function: hkpAngularDashpotAction::Construct  (binary VA: 0x182be90)
// Original: hkpAngularDashpotAction::hkpAngularDashpotAction
// ----------------------------------------------------------------------------
void hkpAngularDashpotAction::Construct(hkpAngularDashpotAction::Self *self, hkpRigidBody::Self *a2, hkpRigidBody::Self *a3, unsigned int a4)
{
  hkpBinaryAction::Construct(self, a2, a3, a4);
  *((uint32_t *)self + 12) = 1036831949;
  *((uint32_t *)self + 13) = 1008981770;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A1B08);
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 10) = 0;
  *((uint32_t *)self + 11) = 1065353216;
}

// ----------------------------------------------------------------------------
// Function: hkpAngularDashpotAction::clone  (binary VA: 0x182bf10)
// Original: hkpAngularDashpotAction::clone
// ----------------------------------------------------------------------------
hkpAngularDashpotAction::Self * hkpAngularDashpotAction::clone(unsigned int *a1, int a2, int a3)
{
  hkpAngularDashpotAction::Self *result;
  hkpRigidBody::Self *v4;
  int address;
  hkpAngularDashpotAction::Self *v6;
  hkpRigidBody::Self *v7;

  result = nullptr;
  if ( *(uint32_t *)(a2 + 4) == 2 && *(uint32_t *)(a3 + 4) == 0 )
  {
    v4 = **(hkpRigidBody::Self ***)a2;
    v7 = *(hkpRigidBody::Self **)(*(uint32_t *)a2 + 4);
    address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    v6 = (hkpAngularDashpotAction::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                      *(uint32_t *)(*(uint32_t *)address + 44),
                                      64);
    hkpAngularDashpotAction::Construct(v6, v4, v7, a1[4]);
    *((uint32_t *)v6 + 8) = a1[8];
    *((uint32_t *)v6 + 9) = a1[9];
    *((uint32_t *)v6 + 10) = a1[10];
    *((uint32_t *)v6 + 11) = a1[11];
    *((uint32_t *)v6 + 12) = a1[12];
    *((uint32_t *)v6 + 13) = a1[13];
    return v6;
  }
  return result;
}


