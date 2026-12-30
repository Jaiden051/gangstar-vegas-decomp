#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorIncrement.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_13ac420(void);

// ----------------------------------------------------------------------------
// Function: grapher::ActorIncrement::Destroy  (binary VA: 0x13a7280)
// Original: grapher::ActorIncrement::~ActorIncrement
// ----------------------------------------------------------------------------
void grapher::ActorIncrement::Destroy(grapher::ActorIncrement::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20945A8);
  grapher::ActorBase::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorIncrement::Destroy_ea13a72b0  (binary VA: 0x13a72b0)
// Original: grapher::ActorIncrement::~ActorIncrement
// ----------------------------------------------------------------------------
void grapher::ActorIncrement::Destroy_ea13a72b0(grapher::ActorIncrement::Self *self)
{
  grapher::ActorIncrement::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorIncrement::Init  (binary VA: 0x13ab580)
// Original: grapher::ActorIncrement::Init
// ----------------------------------------------------------------------------
int grapher::ActorIncrement::Init(grapher::ActorIncrement::Self *self)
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
  void *v14;
  void *v15;
  void *v16;
  int result;
  void *v18;
  union { void *v19; void *v20; void *v21; };
  int v22;
  alignas(16) int v23;
  int v24;
  alignas(8) int v25;
  int v26;
  int v27[3];
  alignas(16) int v28[4];
  alignas(16) int v29[4];
  alignas(16) int v30[4];
  alignas(16) int v31[4];
  alignas(16) int v32[4];
  alignas(16) int v33;
  int v34;
  alignas(8) int v35;
  int v36;
  alignas(16) int v37;
  int v38;
  alignas(8) int v39;
  int v40;
  alignas(16) int v41;
  int v42;
  alignas(8) int v43;
  int v44[4];

  grapher::ActorBase::SetArraySize(self, 6, 3);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v34), "Increment", (int)(uintptr_t)(&v22));
  grapher::ActorBase::SetDisplayName(self, &v34);
  v1 = (void *)(v34 - 12);
  if ( (uint32_t *)(v34 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v34 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v1);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v35), "Math", (int)(uintptr_t)(&v22) + 1);
  grapher::ActorBase::SetCategoryName(self, &v35);
  v2 = (void *)(v35 - 12);
  if ( (uint32_t *)(v35 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v35 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v39), "Inc", (int)(uintptr_t)(&v25) + 1);
  grapher::ActorBase::AddPin(self, 0, &v39, 1, -1);
  v3 = (void *)(v39 - 12);
  if ( (uint32_t *)(v39 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v39 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v40), "Dec", (int)(uintptr_t)(&v25) + 2);
  grapher::ActorBase::AddPin(self, 1, &v40, 1, -1);
  v4 = (void *)(v40 - 12);
  if ( (uint32_t *)(v40 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v40 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v41), "Out", (int)(uintptr_t)(&v26));
  grapher::ActorBase::AddPin(self, 2, &v41, 0, -1);
  v5 = (void *)(v41 - 12);
  if ( (uint32_t *)(v41 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v41 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v42), "Incremented", (int)(uintptr_t)(&v26) + 2);
  grapher::ActorBase::AddPin(self, 3, &v42, 0, -1);
  v6 = (void *)(v42 - 12);
  if ( (uint32_t *)(v42 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v42 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v6);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v43), "Decremented", (int)(uintptr_t)(v27));
  grapher::ActorBase::AddPin(self, 4, &v43, 0, -1);
  v7 = (void *)(v43 - 12);
  if ( (uint32_t *)(v43 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v43 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v7);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v44), "Reached", (int)(uintptr_t)(v27) + 2);
  grapher::ActorBase::AddPin(self, 5, v44, 0, -1);
  v8 = (void *)(v44[0] - 12);
  if ( (uint32_t *)(v44[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v44[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v8);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v29), "Limit to reach", (int)(uintptr_t)(&v23) + 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v28), "Limit", (int)(uintptr_t)(&v23));
  v19 = (void *)gll_operator_new(0x10u, (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorMath.cpp"), 363);
  grapher::ActorVariable::Construct(v19, v28, 1, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v36), "Limit", (int)(uintptr_t)(&v23) + 1);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(self), 0, (int)(uintptr_t)(&v36), v19, 1, 1, (int)(uintptr_t)(v29), 1);
  v9 = (void *)(v36 - 12);
  if ( (uint32_t *)(v36 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v36 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v9);
  }
  v10 = (void *)(v28[0] - 12);
  if ( (uint32_t *)(v28[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v28[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v10);
  }
  v11 = (void *)(v29[0] - 12);
  if ( (uint32_t *)(v29[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v29[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v11);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v31), "Value of the increment", (int)(uintptr_t)(&v24) + 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v30), "Step", (int)(uintptr_t)(&v23) + 3);
  v20 = (void *)gll_operator_new(0x10u, (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorMath.cpp"), 364);
  grapher::ActorVariable::Construct(v20, v30, 1, 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v37), "Step", (int)(uintptr_t)(&v24));
  grapher::ActorBase::AddProperty((int)(uintptr_t)(self), 1, (int)(uintptr_t)(&v37), v20, 1, 0, (int)(uintptr_t)(v31), 1);
  v12 = (void *)(v37 - 12);
  if ( (uint32_t *)(v37 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v37 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v12);
  }
  v13 = (void *)(v30[0] - 12);
  if ( (uint32_t *)(v30[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v30[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v13);
  }
  v14 = (void *)(v31[0] - 12);
  if ( (uint32_t *)(v31[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v31[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v14);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v33), "Initial Value", (int)(uintptr_t)(&v25));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v32), "Counter", (int)(uintptr_t)(&v24) + 2);
  v21 = (void *)gll_operator_new(0x10u, (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorMath.cpp"), 365);
  grapher::ActorVariable::Construct(v21, v32, 1, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v38), "Counter", (int)(uintptr_t)(&v24) + 3);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(self), 2, (int)(uintptr_t)(&v38), v21, 1, 1, (int)(uintptr_t)(&v33), 3);
  v15 = (void *)(v38 - 12);
  if ( (uint32_t *)(v38 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v38 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v15);
  }
  v16 = (void *)(v32[0] - 12);
  if ( (uint32_t *)(v32[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v32[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v16);
  }
  result = v33;
  v18 = (void *)(v33 - 12);
  if ( (uint32_t *)(v33 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v33 - 4), 0xFFFFFFFF) <= 0 )
  {
    { g4_std::string::Rep::M_destroy(v18); return 0; }
  }
  return result;
}



// ============================================================================
// Address:   0x13ac3d0 (size: 67 bytes)
// Symbol:    _ZN7grapher14ActorIncrementC1Ej
// Demangled: grapher::ActorIncrement::ActorIncrement(unsigned int)
// ============================================================================
// Alternative name is '_ZN7grapher14ActorIncrementC2Ej'
void (**grapher::ActorIncrement::Construct(
        grapher::ActorIncrement::Self *self,
        unsigned int a2))(grapher::ActorIncrement::Self * self)
{
  grapher::ActorBase::Construct(self, a2);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20945A8);
  return (void (**)(grapher::ActorIncrement::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20945A8));
}
// ----------------------------------------------------------------------------
// Function: grapher::ActorIncrement::Event  (binary VA: 0x13ac420)
// Original: grapher::ActorIncrement::Event
// ----------------------------------------------------------------------------
grapher::ActorContext::Self * grapher::ActorIncrement::Event(grapher::ActorIncrement::Self *self, int a2, grapher::ActorContext::Self *a3)
{
  return (grapher::ActorContext::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_13ac420)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}


