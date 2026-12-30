#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorCompareFloat.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_13a1720(void);

// ----------------------------------------------------------------------------
// Function: grapher::ActorCompareFloat::Destroy  (binary VA: 0x139fef0)
// Original: grapher::ActorCompareFloat::~ActorCompareFloat
// ----------------------------------------------------------------------------
void grapher::ActorCompareFloat::Destroy(grapher::ActorCompareFloat::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20940E8);
  grapher::ActorBase::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorCompareFloat::Destroy_ea139ff20  (binary VA: 0x139ff20)
// Original: grapher::ActorCompareFloat::~ActorCompareFloat
// ----------------------------------------------------------------------------
void grapher::ActorCompareFloat::Destroy_ea139ff20(grapher::ActorCompareFloat::Self *self)
{
  grapher::ActorCompareFloat::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorCompareFloat::Init  (binary VA: 0x13a0c80)
// Original: grapher::ActorCompareFloat::Init
// ----------------------------------------------------------------------------
int grapher::ActorCompareFloat::Init(grapher::ActorCompareFloat::Self *self)
{
  void *v1;
  void *v2;
  void *v3;
  void *v4;
  void *v5;
  void *v6;
  void *v7;
  void *v8;
  void *v9;
  void *v10;
  void *v11;
  void *v12;
  void *v13;
  int result;
  void *v15;
  union { void *v16; void *v17; };
  alignas(16) int v18;
  int v19;
  alignas(8) int v20;
  int v21[4];
  int v22[4];
  int v23[4];
  int v24[4];
  int v25[2];
  int v26;
  alignas(8) int v27;
  int v28;
  alignas(16) int v29;
  int v30;
  alignas(8) int v31;
  int v32;
  alignas(16) int v33;
  int v34;
  alignas(8) int v35[4];

  grapher::ActorBase::SetArraySize(self, 7, 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v26), "Compare Float", (int)(uintptr_t)(&v18));
  grapher::ActorBase::SetDisplayName(self, &v26);
  v1 = (void *)(v26 - 12);
  if ( (uint32_t *)(v26 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v26 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v1);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v27), "In", (int)(uintptr_t)(&v18) + 1);
  grapher::ActorBase::AddPin(self, 0, &v27, 1, -1);
  v2 = (void *)(v27 - 12);
  if ( (uint32_t *)(v27 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v27 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v28), "A==B", (int)(uintptr_t)(&v18) + 2);
  grapher::ActorBase::AddPin(self, 1, &v28, 0, -1);
  v3 = (void *)(v28 - 12);
  if ( (uint32_t *)(v28 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v28 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v29), "A<=B", (int)(uintptr_t)(&v18) + 3);
  grapher::ActorBase::AddPin(self, 2, &v29, 0, -1);
  v4 = (void *)(v29 - 12);
  if ( (uint32_t *)(v29 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v29 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v30), "A>B", (int)(uintptr_t)(&v19));
  grapher::ActorBase::AddPin(self, 3, &v30, 0, -1);
  v5 = (void *)(v30 - 12);
  if ( (uint32_t *)(v30 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v30 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v31), "A!=B", (int)(uintptr_t)(&v19) + 1);
  grapher::ActorBase::AddPin(self, 4, &v31, 0, -1);
  v6 = (void *)(v31 - 12);
  if ( (uint32_t *)(v31 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v31 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v6);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v32), "A<B", (int)(uintptr_t)(&v19) + 2);
  grapher::ActorBase::AddPin(self, 5, &v32, 0, -1);
  v7 = (void *)(v32 - 12);
  if ( (uint32_t *)(v32 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v32 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v7);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v33), "A>=B", (int)(uintptr_t)(&v19) + 3);
  grapher::ActorBase::AddPin(self, 6, &v33, 0, -1);
  v8 = (void *)(v33 - 12);
  if ( (uint32_t *)(v33 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v33 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v8);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v23), (char *)&unk_1B15112, (int)(uintptr_t)(&v20) + 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v22), "A", (int)(uintptr_t)(&v20));
  v16 = (void *)gll_operator_new(0x10u, (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorCompare.cpp"), 99);
  grapher::ActorVariable::Construct((int)(uintptr_t)(v16), (int)(uintptr_t)(v22), 2, 0.0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v34), "A", (int)(uintptr_t)(&v20) + 1);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(self), 0, (int)(uintptr_t)(&v34), v16, 1, 1, (int)(uintptr_t)(v23), 1);
  v9 = (void *)(v34 - 12);
  if ( (uint32_t *)(v34 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v34 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v9);
  }
  v10 = (void *)(v22[0] - 12);
  if ( (uint32_t *)(v22[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v22[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v10);
  }
  v11 = (void *)(v23[0] - 12);
  if ( (uint32_t *)(v23[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v23[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v11);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v25), (char *)&unk_1B15112, (int)(uintptr_t)(v21) + 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v24), "B", (int)(uintptr_t)(&v20) + 3);
  v17 = (void *)gll_operator_new(0x10u, (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorCompare.cpp"), 100);
  grapher::ActorVariable::Construct((int)(uintptr_t)(v17), (int)(uintptr_t)(v24), 2, 0.0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v35), "B", (int)(uintptr_t)(v21));
  grapher::ActorBase::AddProperty((int)(uintptr_t)(self), 1, (int)(uintptr_t)(v35), v17, 1, 1, (int)(uintptr_t)(v25), 1);
  v12 = (void *)(v35[0] - 12);
  if ( (uint32_t *)(v35[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v35[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v12);
  }
  v13 = (void *)(v24[0] - 12);
  if ( (uint32_t *)(v24[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v24[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v13);
  }
  result = v25[0];
  v15 = (void *)(v25[0] - 12);
  if ( (uint32_t *)(v25[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v25[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    { g4_std::string::Rep::M_destroy(v15); return 0; }
  }
  return result;
}



// ============================================================================
// Address:   0x13a1490 (size: 173 bytes)
// Symbol:    _ZN7grapher17ActorCompareFloatC1Ej
// Demangled: grapher::ActorCompareFloat::ActorCompareFloat(unsigned int)
// ============================================================================
// Alternative name is '_ZN7grapher17ActorCompareFloatC2Ej'
void (**grapher::ActorCompareFloat::Construct(
        grapher::ActorCompareFloat::Self *self,
        unsigned int a2))(grapher::ActorCompareFloat::Self * self)
{
  void *v2;
  uint16_t v4[3];

  grapher::ActorBase::Construct(self, a2);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20940E8);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v4[1]), "Comparison", (int)(uintptr_t)(v4));
  grapher::ActorBase::SetCategoryName(self, &v4[1]);
  v2 = (void *)(*(uint32_t *)&v4[1] - 12);
  if ( (uint32_t *)(*(uint32_t *)&v4[1] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)&v4[1] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2094068);
  return (void (**)(grapher::ActorCompareFloat::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_2094068));
}
// ----------------------------------------------------------------------------
// Function: grapher::ActorCompareFloat::Event  (binary VA: 0x13a1720)
// Original: grapher::ActorCompareFloat::Event
// ----------------------------------------------------------------------------
void grapher::ActorCompareFloat::Event(grapher::ActorCompareFloat::Self *self, int a2, grapher::ActorContext::Self *a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_13a1720)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}


