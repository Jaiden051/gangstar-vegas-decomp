#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorSwitchRandom.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_13b3ce0(void);

// ----------------------------------------------------------------------------
// Function: grapher::ActorSwitchRandom::Destroy  (binary VA: 0x13b27b0)
// Original: grapher::ActorSwitchRandom::~ActorSwitchRandom
// ----------------------------------------------------------------------------
void grapher::ActorSwitchRandom::Destroy(grapher::ActorSwitchRandom::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2094B48);
  grapher::ActorBase::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorSwitchRandom::Destroy_ea13b27e0  (binary VA: 0x13b27e0)
// Original: grapher::ActorSwitchRandom::~ActorSwitchRandom
// ----------------------------------------------------------------------------
void grapher::ActorSwitchRandom::Destroy_ea13b27e0(grapher::ActorSwitchRandom::Self *self)
{
  grapher::ActorSwitchRandom::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorSwitchRandom::Init  (binary VA: 0x13b3190)
// Original: grapher::ActorSwitchRandom::Init
// ----------------------------------------------------------------------------
int grapher::ActorSwitchRandom::Init(grapher::ActorSwitchRandom::Self *self)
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
  void *v17;
  int result;
  void *v19;
  union { void *v20; void *v21; };
  alignas(16) int v22;
  int v23;
  alignas(8) int v24;
  int v25;
  alignas(16) int v26[5];
  int v27[4];
  int v28[4];
  int v29[4];
  int v30[2];
  int v31;
  alignas(16) int v32;
  int v33;
  alignas(8) int v34;
  int v35;
  alignas(16) int v36;
  int v37;
  alignas(8) int v38;
  int v39;
  alignas(16) int v40;
  int v41;
  alignas(8) int v42;
  int v43;
  alignas(16) int v44[4];

  grapher::ActorBase::SetArraySize(self, 11, 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v31), "Switch Random", (int)(uintptr_t)(&v22));
  grapher::ActorBase::SetDisplayName(self, &v31);
  v1 = (void *)(v31 - 12);
  if ( (uint32_t *)(v31 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v31 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v1);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v32), "In", (int)(uintptr_t)(&v22) + 1);
  grapher::ActorBase::AddPin(self, 0, &v32, 1, -1);
  v2 = (void *)(v32 - 12);
  if ( (uint32_t *)(v32 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v32 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v33), "1", (int)(uintptr_t)(&v22) + 2);
  grapher::ActorBase::AddPin(self, 1, &v33, 0, -1);
  v3 = (void *)(v33 - 12);
  if ( (uint32_t *)(v33 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v33 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v34), "2", (int)(uintptr_t)(&v22) + 3);
  grapher::ActorBase::AddPin(self, 2, &v34, 0, -1);
  v4 = (void *)(v34 - 12);
  if ( (uint32_t *)(v34 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v34 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v35), "3", (int)(uintptr_t)(&v23));
  grapher::ActorBase::AddPin(self, 3, &v35, 0, -1);
  v5 = (void *)(v35 - 12);
  if ( (uint32_t *)(v35 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v35 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v36), "4", (int)(uintptr_t)(&v23) + 1);
  grapher::ActorBase::AddPin(self, 4, &v36, 0, -1);
  v6 = (void *)(v36 - 12);
  if ( (uint32_t *)(v36 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v36 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v6);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v37), (char *)a56789 /* "56789" */, (int)(uintptr_t)(&v23) + 2);
  grapher::ActorBase::AddPin(self, 5, &v37, 0, -1);
  v7 = (void *)(v37 - 12);
  if ( (uint32_t *)(v37 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v37 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v7);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v38), (char *)&a56789 /* "56789" */[1], (int)(uintptr_t)(&v23) + 3);
  grapher::ActorBase::AddPin(self, 6, &v38, 0, -1);
  v8 = (void *)(v38 - 12);
  if ( (uint32_t *)(v38 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v38 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v8);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v39), (char *)&a56789 /* "56789" */[2], (int)(uintptr_t)(&v24));
  grapher::ActorBase::AddPin(self, 7, &v39, 0, -1);
  v9 = (void *)(v39 - 12);
  if ( (uint32_t *)(v39 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v39 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v9);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v40), (char *)&a56789 /* "56789" */[3], (int)(uintptr_t)(&v24) + 1);
  grapher::ActorBase::AddPin(self, 8, &v40, 0, -1);
  v10 = (void *)(v40 - 12);
  if ( (uint32_t *)(v40 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v40 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v10);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v41), (char *)&a56789 /* "56789" */[4], (int)(uintptr_t)(&v24) + 2);
  grapher::ActorBase::AddPin(self, 9, &v41, 0, -1);
  v11 = (void *)(v41 - 12);
  if ( (uint32_t *)(v41 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v41 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v11);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v42), "10", (int)(uintptr_t)(&v24) + 3);
  grapher::ActorBase::AddPin(self, 10, &v42, 0, -1);
  v12 = (void *)(v42 - 12);
  if ( (uint32_t *)(v42 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v42 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v12);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v28), "Index", (int)(uintptr_t)(&v25) + 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v27), "Result Index", (int)(uintptr_t)(&v25));
  v20 = (void *)gll_operator_new(0x10u, (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorSwitch.cpp"), 40);
  grapher::ActorVariable::Construct(v20, v27, 1, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v43), "Result Index", (int)(uintptr_t)(&v25) + 1);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(self), 0, (int)(uintptr_t)(&v43), v20, 1, 1, (int)(uintptr_t)(v28), 2);
  v13 = (void *)(v43 - 12);
  if ( (uint32_t *)(v43 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v43 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v13);
  }
  v14 = (void *)(v27[0] - 12);
  if ( (uint32_t *)(v27[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v27[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v14);
  }
  v15 = (void *)(v28[0] - 12);
  if ( (uint32_t *)(v28[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v28[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v15);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v30), "Index", (int)(uintptr_t)(v26) + 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v29), "Max", (int)(uintptr_t)(&v25) + 3);
  v21 = (void *)gll_operator_new(0x10u, (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorSwitch.cpp"), 41);
  grapher::ActorVariable::Construct(v21, v29, 1, 10);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v44), "Max", (int)(uintptr_t)(v26));
  grapher::ActorBase::AddProperty((int)(uintptr_t)(self), 1, (int)(uintptr_t)(v44), v21, 1, 1, (int)(uintptr_t)(v30), 2);
  v16 = (void *)(v44[0] - 12);
  if ( (uint32_t *)(v44[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v44[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v16);
  }
  v17 = (void *)(v29[0] - 12);
  if ( (uint32_t *)(v29[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v29[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v17);
  }
  result = v30[0];
  v19 = (void *)(v30[0] - 12);
  if ( (uint32_t *)(v30[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v30[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    { g4_std::string::Rep::M_destroy(v19); return 0; }
  }
  return result;
}



// ============================================================================
// Address:   0x13b3b00 (size: 173 bytes)
// Symbol:    _ZN7grapher17ActorSwitchRandomC1Ej
// Demangled: grapher::ActorSwitchRandom::ActorSwitchRandom(unsigned int)
// ============================================================================
// Alternative name is '_ZN7grapher17ActorSwitchRandomC2Ej'
void (**grapher::ActorSwitchRandom::Construct(
        grapher::ActorSwitchRandom::Self *self,
        unsigned int a2))(grapher::ActorSwitchRandom::Self * self)
{
  void *v2;
  uint16_t v4[3];

  grapher::ActorBase::Construct(self, a2);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2094B48);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v4[1]), "Switch", (int)(uintptr_t)(v4));
  grapher::ActorBase::SetCategoryName(self, &v4[1]);
  v2 = (void *)(*(uint32_t *)&v4[1] - 12);
  if ( (uint32_t *)(*(uint32_t *)&v4[1] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)&v4[1] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2094AC8);
  return (void (**)(grapher::ActorSwitchRandom::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_2094AC8));
}
// ----------------------------------------------------------------------------
// Function: grapher::ActorSwitchRandom::Event  (binary VA: 0x13b3ce0)
// Original: grapher::ActorSwitchRandom::Event
// ----------------------------------------------------------------------------
void grapher::ActorSwitchRandom::Event(grapher::ActorSwitchRandom::Self *self, int a2, grapher::ActorContext::Self *a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_13b3ce0)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}


