#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorCompareBool.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_13a1880(void);

// ----------------------------------------------------------------------------
// Function: grapher::ActorCompareBool::Destroy  (binary VA: 0x139fe80)
// Original: grapher::ActorCompareBool::~ActorCompareBool
// ----------------------------------------------------------------------------
void grapher::ActorCompareBool::Destroy(grapher::ActorCompareBool::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20940E8);
  grapher::ActorBase::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorCompareBool::Destroy_ea139feb0  (binary VA: 0x139feb0)
// Original: grapher::ActorCompareBool::~ActorCompareBool
// ----------------------------------------------------------------------------
void grapher::ActorCompareBool::Destroy_ea139feb0(grapher::ActorCompareBool::Self *self)
{
  grapher::ActorCompareBool::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorCompareBool::Init  (binary VA: 0x139ffd0)
// Original: grapher::ActorCompareBool::Init
// ----------------------------------------------------------------------------
int grapher::ActorCompareBool::Init(grapher::ActorCompareBool::Self *self)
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
  int result;
  void *v11;
  union { void *v12; void *v13; };
  alignas(16) int v14;
  int v15;
  alignas(8) int v16[3];
  int v17[4];
  int v18[4];
  int v19[4];
  int v20[2];
  int v21;
  alignas(16) int v22;
  int v23;
  alignas(8) int v24;
  int v25;
  alignas(16) int v26[4];

  grapher::ActorBase::SetArraySize(self, 3, 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v21), "Compare Bool", (int)(uintptr_t)(&v14));
  grapher::ActorBase::SetDisplayName(self, &v21);
  v1 = (void *)(v21 - 12);
  if ( (uint32_t *)(v21 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v21 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v1);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v22), "In", (int)(uintptr_t)(&v14) + 1);
  grapher::ActorBase::AddPin(self, 0, &v22, 1, -1);
  v2 = (void *)(v22 - 12);
  if ( (uint32_t *)(v22 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v22 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v23), "True", (int)(uintptr_t)(&v14) + 2);
  grapher::ActorBase::AddPin(self, 1, &v23, 0, -1);
  v3 = (void *)(v23 - 12);
  if ( (uint32_t *)(v23 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v23 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v24), "False", (int)(uintptr_t)(&v14) + 3);
  grapher::ActorBase::AddPin(self, 2, &v24, 0, -1);
  v4 = (void *)(v24 - 12);
  if ( (uint32_t *)(v24 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v24 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v18), (char *)&unk_1B15112, (int)(uintptr_t)(&v15) + 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v17), "A", (int)(uintptr_t)(&v15));
  v12 = (void *)gll_operator_new(0x10u, (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorCompare.cpp"), 156);
  grapher::ActorVariable::Construct(v12, v17, 0, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v25), "A", (int)(uintptr_t)(&v15) + 1);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(self), 0, (int)(uintptr_t)(&v25), v12, 1, 1, (int)(uintptr_t)(v18), 1);
  v5 = (void *)(v25 - 12);
  if ( (uint32_t *)(v25 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v25 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  v6 = (void *)(v17[0] - 12);
  if ( (uint32_t *)(v17[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v17[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v6);
  }
  v7 = (void *)(v18[0] - 12);
  if ( (uint32_t *)(v18[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v18[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v7);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v20), (char *)&unk_1B15112, (int)(uintptr_t)(v16) + 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v19), "B", (int)(uintptr_t)(&v15) + 3);
  v13 = (void *)gll_operator_new(0x10u, (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorCompare.cpp"), 157);
  grapher::ActorVariable::Construct(v13, v19, 0, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v26), "B", (int)(uintptr_t)(v16));
  grapher::ActorBase::AddProperty((int)(uintptr_t)(self), 1, (int)(uintptr_t)(v26), v13, 1, 1, (int)(uintptr_t)(v20), 1);
  v8 = (void *)(v26[0] - 12);
  if ( (uint32_t *)(v26[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v26[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v8);
  }
  v9 = (void *)(v19[0] - 12);
  if ( (uint32_t *)(v19[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v19[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v9);
  }
  result = v20[0];
  v11 = (void *)(v20[0] - 12);
  if ( (uint32_t *)(v20[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v20[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    { g4_std::string::Rep::M_destroy(v11); return 0; }
  }
  return result;
}



// ============================================================================
// Address:   0x13a1540 (size: 173 bytes)
// Symbol:    _ZN7grapher16ActorCompareBoolC1Ej
// Demangled: grapher::ActorCompareBool::ActorCompareBool(unsigned int)
// ============================================================================
// Alternative name is '_ZN7grapher16ActorCompareBoolC2Ej'
void (**grapher::ActorCompareBool::Construct(
        grapher::ActorCompareBool::Self *self,
        unsigned int a2))(grapher::ActorCompareBool::Self * self)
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
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20940A8);
  return (void (**)(grapher::ActorCompareBool::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20940A8));
}
// ----------------------------------------------------------------------------
// Function: grapher::ActorCompareBool::Event  (binary VA: 0x13a1880)
// Original: grapher::ActorCompareBool::Event
// ----------------------------------------------------------------------------
void grapher::ActorCompareBool::Event(grapher::ActorCompareBool::Self *self, int a5, grapher::ActorContext::Self *a6)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_13a1880)((uint32_t)(uintptr_t)self, (uint32_t)a5, (uint32_t)(uintptr_t)a6);
}


