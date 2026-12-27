#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpWrapped.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1af40d0(void);
extern "C" void g4r_1af4190(void);

// ----------------------------------------------------------------------------
// Function: hkpWrappedConstraintData::staticClass  (binary VA: 0x17163d0)
// Original: hkpWrappedConstraintData::staticClass
// ----------------------------------------------------------------------------
void * hkpWrappedConstraintData::staticClass()
{
  return &hkpWrappedConstraintDataClass;
}

// ----------------------------------------------------------------------------
// Function: hkpWrappedConstraintData::getConstraintInfo  (binary VA: 0x1af4010)
// Original: hkpWrappedConstraintData::getConstraintInfo
// ----------------------------------------------------------------------------
int hkpWrappedConstraintData::getConstraintInfo(int a1, int a2)
{
  return (*(int (**)(uint32_t, int))(**(uint32_t **)(a1 + 12) + 24))(*(uint32_t *)(a1 + 12), a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWrappedConstraintData::isValid  (binary VA: 0x1af4030)
// Original: hkpWrappedConstraintData::isValid
// ----------------------------------------------------------------------------
hkpWrappedConstraintData::Self * hkpWrappedConstraintData::isValid(hkpWrappedConstraintData::Self *self, int a2)
{
  (*(void (**)(hkpWrappedConstraintData::Self *, int))(**(uint32_t **)(a2 + 12) + 28))(self, (int)(uintptr_t)(*(uint32_t **)(a2 + 12)));
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpWrappedConstraintData::getRuntimeInfo  (binary VA: 0x1af4060)
// Original: hkpWrappedConstraintData::getRuntimeInfo
// ----------------------------------------------------------------------------
int hkpWrappedConstraintData::getRuntimeInfo(int a1, char a2, int a3)
{
  return (*(int (**)(uint32_t, char, int))(**(uint32_t **)(a1 + 12) + 76))(*(uint32_t *)(a1 + 12), a2, a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWrappedConstraintData::getSolverResults  (binary VA: 0x1af4090)
// Original: hkpWrappedConstraintData::getSolverResults
// ----------------------------------------------------------------------------
int hkpWrappedConstraintData::getSolverResults(int a1, int a2)
{
  return (*(int (**)(uint32_t, int))(**(uint32_t **)(a1 + 12) + 80))(*(uint32_t *)(a1 + 12), a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWrappedConstraintData::getWrappedConstraintData  (binary VA: 0x1af40b0)
// Original: hkpWrappedConstraintData::getWrappedConstraintData
// ----------------------------------------------------------------------------
int hkpWrappedConstraintData::getWrappedConstraintData(hkpWrappedConstraintData::Self *self)
{
  return *((uint32_t *)self + 3);
}

// ----------------------------------------------------------------------------
// Function: hkpWrappedConstraintData::accessWrappedConstraintData  (binary VA: 0x1af40c0)
// Original: hkpWrappedConstraintData::accessWrappedConstraintData
// ----------------------------------------------------------------------------
int hkpWrappedConstraintData::accessWrappedConstraintData(hkpWrappedConstraintData::Self *self)
{
  return *((uint32_t *)self + 3);
}

// ----------------------------------------------------------------------------
// Function: hkpWrappedConstraintData::Destroy  (binary VA: 0x1af40d0)
// Original: hkpWrappedConstraintData::~hkpWrappedConstraintData
// ----------------------------------------------------------------------------
void hkpWrappedConstraintData::Destroy(hkpWrappedConstraintData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1af40d0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWrappedConstraintData::Destroy_ea1af4190  (binary VA: 0x1af4190)
// Original: hkpWrappedConstraintData::~hkpWrappedConstraintData
// ----------------------------------------------------------------------------
void hkpWrappedConstraintData::Destroy_ea1af4190(hkpWrappedConstraintData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1af4190)((uint32_t)(uintptr_t)self);
}



// ============================================================================
// Address:   0x1af4210 (size: 55 bytes)
// Symbol:    _ZN24hkpWrappedConstraintDataC2E24hkFinishLoadedObjectFlag
// Demangled: hkpWrappedConstraintData::hkpWrappedConstraintData(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN24hkpWrappedConstraintDataC1E24hkFinishLoadedObjectFlag'
void (**hkpWrappedConstraintData::Construct(
        uint32_t *a1))(hkpWrappedConstraintData::Self * self)
{
  hkpConstraintData::Construct(a1);
  *a1 = ((uint32_t)(uintptr_t)&off_20B1F88);
  return (void (**)(hkpWrappedConstraintData::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20B1F88));
}
// ----------------------------------------------------------------------------
// Function: hkpWrappedConstraintData::Construct  (binary VA: 0x1af4250)
// Original: hkpWrappedConstraintData::hkpWrappedConstraintData
// ----------------------------------------------------------------------------
void hkpWrappedConstraintData::Construct(hkpWrappedConstraintData::Self *self, hkpConstraintData::Self *a2)
{
  int v2;
  int32_t v3; // kr00_4

  *((uint32_t *)self + 1) = -65535;
  *((uint32_t *)self + 2) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20B1F88);
  if ( a2 != nullptr && *((uint16_t *)a2 + 3) != 0 )
  {
    do
    {
      v3 = *((uint32_t *)a2 + 1);
      HIWORD(v2) = HIWORD(v3);
      LOWORD(v2) = 0;
    }
    while ( v3 != __sync_val_compare_and_swap((volatile int32_t *)a2 + 1, v3, v2 | (uint16_t)(v3 + 1)) );
  }
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(a2);
}


