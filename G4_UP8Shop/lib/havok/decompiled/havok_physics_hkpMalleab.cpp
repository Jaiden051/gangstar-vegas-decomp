#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpMalleab.h"

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_1773aa0(void);
}

// ----------------------------------------------------------------------------
// Function: hkpMalleableConstraintData::staticClass  (binary VA: 0x172f1c0)
// Original: hkpMalleableConstraintData::staticClass
// ----------------------------------------------------------------------------
void * hkpMalleableConstraintData::staticClass()
{
  return &hkpMalleableConstraintDataClass;
}

// ----------------------------------------------------------------------------
// Function: hkpMalleableConstraintData::getConstraintInfo  (binary VA: 0x1773a50)
// Original: hkpMalleableConstraintData::getConstraintInfo
// ----------------------------------------------------------------------------
int hkpMalleableConstraintData::getConstraintInfo(int a1, int a2)
{
  (*(void (**)(uint32_t, int))(**(uint32_t **)(a1 + 12) + 24))(*(uint32_t *)(a1 + 12), a2);
  *(uint32_t *)(a2 + 16) = a1 + 16;
  *(uint32_t *)(a2 + 20) = 16;
  return 16;
}

// ----------------------------------------------------------------------------
// Function: hkpMalleableConstraintData::getType  (binary VA: 0x1773a90)
// Original: hkpMalleableConstraintData::getType
// ----------------------------------------------------------------------------
int hkpMalleableConstraintData::getType()
{
  return 13;
}

// ----------------------------------------------------------------------------
// Function: hkpMalleableConstraintData::buildJacobian  (binary VA: 0x1773aa0)
// Original: hkpMalleableConstraintData::buildJacobian
// ----------------------------------------------------------------------------
int hkpMalleableConstraintData::buildJacobian(int a1, const void *a2, int a3, int a4, int a5, int a6, int a7, int a8, uint16_t *a9, int a10)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1773aa0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpMalleableConstraintData::Destroy  (binary VA: 0x1773b50)
// Original: hkpMalleableConstraintData::~hkpMalleableConstraintData
// ----------------------------------------------------------------------------
void hkpMalleableConstraintData::Destroy(hkpMalleableConstraintData::Self *self)
{
  int v1;
  int v2;
  int32_t v3; // kr00_4
  int32_t v4;
  int32_t v5; // ett

  v1 = *((uint32_t *)self + 3);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20B1F88);
  if ( v1 != 0 && *(uint16_t *)(v1 + 6) != 0 )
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
  *((uint32_t *)self + 3) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpMalleableConstraintData::Destroy_ea1773bd0  (binary VA: 0x1773bd0)
// Original: hkpMalleableConstraintData::~hkpMalleableConstraintData
// ----------------------------------------------------------------------------
void hkpMalleableConstraintData::Destroy_ea1773bd0(hkpMalleableConstraintData::Self *self)
{
  int v1;
  int v2;

  hkpMalleableConstraintData::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 48;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpMalleableConstraintData::Construct  (binary VA: 0x1773c30)
// Original: hkpMalleableConstraintData::hkpMalleableConstraintData
// ----------------------------------------------------------------------------
void hkpMalleableConstraintData::Construct(hkpMalleableConstraintData::Self *self, hkpConstraintData::Self *a2)
{
  hkpWrappedConstraintData::Construct(self, a2);
  *((uint16_t *)self + 8) = 1;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A0528);
  *((uint32_t *)self + 8) = 1008981770;
  hkpBridgeConstraintAtom::init((hkpMalleableConstraintData::Self *)((char *)self + 16), self);
}

// ----------------------------------------------------------------------------
// Function: hkpMalleableConstraintData::Construct  (binary VA: 0x1773c90)
// Original: hkpMalleableConstraintData::hkpMalleableConstraintData
// ----------------------------------------------------------------------------
hkpBridgeConstraintAtom::Self * hkpMalleableConstraintData::Construct(hkpConstraintData::Self **a1, int a2)
{
  hkpBridgeConstraintAtom::Self *result;

  hkpWrappedConstraintData::Construct((uint32_t *)a1);
  result = (hkpBridgeConstraintAtom::Self *)((uint32_t)(uintptr_t)&off_20A0528);
  *a1 = (hkpConstraintData::Self *)((uint32_t)(uintptr_t)&off_20A0528);
  if ( a2 != 0 )
  {
    hkpBridgeConstraintAtom::init((hkpBridgeConstraintAtom::Self *)(a1 + 4), a1[6]);
    return hkpBridgeConstraintAtom::init((hkpBridgeConstraintAtom::Self *)(a1 + 4), (hkpConstraintData::Self *)a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpMalleableConstraintData::setStrength  (binary VA: 0x1773d00)
// Original: hkpMalleableConstraintData::setStrength
// ----------------------------------------------------------------------------
hkpMalleableConstraintData::Self * hkpMalleableConstraintData::setStrength(hkpMalleableConstraintData::Self *self, float a2)
{
  *((float *)self + 8) = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpMalleableConstraintData::getStrength  (binary VA: 0x1773d20)
// Original: hkpMalleableConstraintData::getStrength
// ----------------------------------------------------------------------------
long double hkpMalleableConstraintData::getStrength(hkpMalleableConstraintData::Self *self)
{
  return *((float *)self + 8);
}

// ----------------------------------------------------------------------------
// Function: hkpMalleableConstraintData::deepClone  (binary VA: 0x1773d40)
// Original: hkpMalleableConstraintData::deepClone
// ----------------------------------------------------------------------------
hkpMalleableConstraintData::Self * hkpMalleableConstraintData::deepClone(hkpMalleableConstraintData::Self *self)
{
  hkpConstraintDataUtils::Self *v1;
  int v2;
  int address;
  hkpMalleableConstraintData::Self *v4;
  int v5;
  int32_t v6; // kr00_4
  int32_t v7;
  int32_t v8; // ett
  hkpConstraintData::Self *v10;
  float Strength;

  v1 = (hkpConstraintDataUtils::Self *)G4_VCALL<int>(self, 100);
  v2 = hkpConstraintDataUtils::deepClone(v1, v10);
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v4 = (hkpMalleableConstraintData::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                       *(uint32_t *)(*(uint32_t *)address + 44),
                                       48);
  hkpMalleableConstraintData::Construct(v4, (hkpConstraintData::Self *)v2);
  if ( *(uint16_t *)(v2 + 6) != 0 )
  {
    do
    {
      v6 = *(uint32_t *)(v2 + 4);
      HIWORD(v5) = HIWORD(v6);
      LOWORD(v5) = 0;
      v7 = v5 | (uint16_t)(v6 - 1);
      v8 = v6;
    }
    while ( v8 != __sync_val_compare_and_swap((volatile int32_t *)(v2 + 4), v8, v7) );
    if ( (uint16_t)v7 == 0 )
      G4_VCALL<void>(v2, 16);
  }
  Strength = hkpMalleableConstraintData::getStrength(self);
  hkpMalleableConstraintData::setStrength(v4, Strength);
  return v4;
}


