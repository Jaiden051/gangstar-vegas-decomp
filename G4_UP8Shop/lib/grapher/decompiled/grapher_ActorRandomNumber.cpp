#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorRandomNumber.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_13af4f0(void);

// ----------------------------------------------------------------------------
// Function: grapher::ActorRandomNumber::Destroy  (binary VA: 0x13aed70)
// Original: grapher::ActorRandomNumber::~ActorRandomNumber
// ----------------------------------------------------------------------------
void grapher::ActorRandomNumber::Destroy(grapher::ActorRandomNumber::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20947C8);
  grapher::ActorBase::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorRandomNumber::Destroy_ea13aeda0  (binary VA: 0x13aeda0)
// Original: grapher::ActorRandomNumber::~ActorRandomNumber
// ----------------------------------------------------------------------------
void grapher::ActorRandomNumber::Destroy_ea13aeda0(grapher::ActorRandomNumber::Self *self)
{
  grapher::ActorRandomNumber::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorRandomNumber::Init  (binary VA: 0x13aede0)
// Original: grapher::ActorRandomNumber::Init
// ----------------------------------------------------------------------------
int grapher::ActorRandomNumber::Init(grapher::ActorRandomNumber::Self *self)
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
  int result;
  void *v14;
  union { void *v15; void *v16; void *v17; };
  int v18;
  alignas(16) int v19;
  int v20;
  alignas(8) int v21;
  alignas(8) int v22[4];
  alignas(8) int v23[4];
  alignas(8) int v24[4];
  alignas(8) int v25[4];
  alignas(8) int v26[4];
  alignas(8) int v27;
  int v28;
  alignas(16) int v29;
  int v30;
  alignas(8) int v31;
  int v32;
  alignas(16) int v33;
  int v34[4];

  grapher::ActorBase::SetArraySize(self, 2, 3);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v28), "Random Number", (int)(uintptr_t)(&v18));
  grapher::ActorBase::SetDisplayName(self, &v28);
  v1 = (void *)(v28 - 12);
  if ( (uint32_t *)(v28 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v28 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v1);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v29), "Math", (int)(uintptr_t)(&v18) + 1);
  grapher::ActorBase::SetCategoryName(self, &v29);
  v2 = (void *)(v29 - 12);
  if ( (uint32_t *)(v29 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v29 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v30), "In", (int)(uintptr_t)(&v19));
  grapher::ActorBase::AddPin(self, 0, &v30, 1, -1);
  v3 = (void *)(v30 - 12);
  if ( (uint32_t *)(v30 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v30 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v31), "Out", (int)(uintptr_t)(&v19) + 1);
  grapher::ActorBase::AddPin(self, 1, &v31, 0, -1);
  v4 = (void *)(v31 - 12);
  if ( (uint32_t *)(v31 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v31 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v23), (char *)&unk_1B15112, (int)(uintptr_t)(&v20));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v22), "Min", (int)(uintptr_t)(&v19) + 2);
  v15 = (void *)gll_operator_new(0x10u, (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorRandomNumber.cpp"), 31);
  grapher::ActorVariable::Construct(v15, v22, 1, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v32), "Min", (int)(uintptr_t)(&v19) + 3);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(self), 0, (int)(uintptr_t)(&v32), v15, 1, 1, (int)(uintptr_t)(v23), 1);
  v5 = (void *)(v32 - 12);
  if ( (uint32_t *)(v32 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v32 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  v6 = (void *)(v22[0] - 12);
  if ( (uint32_t *)(v22[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v22[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v6);
  }
  v7 = (void *)(v23[0] - 12);
  if ( (uint32_t *)(v23[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v23[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v7);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v25), (char *)&unk_1B15112, (int)(uintptr_t)(&v20) + 3);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v24), "Max", (int)(uintptr_t)(&v20) + 1);
  v16 = (void *)gll_operator_new(0x10u, (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorRandomNumber.cpp"), 32);
  grapher::ActorVariable::Construct(v16, v24, 1, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v33), "Max", (int)(uintptr_t)(&v20) + 2);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(self), 1, (int)(uintptr_t)(&v33), v16, 1, 1, (int)(uintptr_t)(v25), 1);
  v8 = (void *)(v33 - 12);
  if ( (uint32_t *)(v33 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v33 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v8);
  }
  v9 = (void *)(v24[0] - 12);
  if ( (uint32_t *)(v24[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v24[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v9);
  }
  v10 = (void *)(v25[0] - 12);
  if ( (uint32_t *)(v25[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v25[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v10);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v27), "Random number", (int)(uintptr_t)(&v21) + 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v26), "Result", (int)(uintptr_t)(&v21));
  v17 = (void *)gll_operator_new(0x10u, (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorRandomNumber.cpp"), 33);
  grapher::ActorVariable::Construct(v17, v26, 1, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v34), "Result", (int)(uintptr_t)(&v21) + 1);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(self), 2, (int)(uintptr_t)(v34), v17, 1, 1, (int)(uintptr_t)(&v27), 2);
  v11 = (void *)(v34[0] - 12);
  if ( (uint32_t *)(v34[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v34[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v11);
  }
  v12 = (void *)(v26[0] - 12);
  if ( (uint32_t *)(v26[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v26[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v12);
  }
  result = v27;
  v14 = (void *)(v27 - 12);
  if ( (uint32_t *)(v27 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v27 - 4), 0xFFFFFFFF) <= 0 )
  {
    { g4_std::string::Rep::M_destroy(v14); return 0; }
  }
  return result;
}



// ============================================================================
// Address:   0x13af4a0 (size: 67 bytes)
// Symbol:    _ZN7grapher17ActorRandomNumberC1Ej
// Demangled: grapher::ActorRandomNumber::ActorRandomNumber(unsigned int)
// ============================================================================
// Alternative name is '_ZN7grapher17ActorRandomNumberC2Ej'
void (**grapher::ActorRandomNumber::Construct(
        grapher::ActorRandomNumber::Self *self,
        unsigned int a2))(grapher::ActorRandomNumber::Self * self)
{
  grapher::ActorBase::Construct(self, a2);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20947C8);
  return (void (**)(grapher::ActorRandomNumber::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20947C8));
}
// ----------------------------------------------------------------------------
// Function: grapher::ActorRandomNumber::Event  (binary VA: 0x13af4f0)
// Original: grapher::ActorRandomNumber::Event
// ----------------------------------------------------------------------------
int grapher::ActorRandomNumber::Event(grapher::ActorRandomNumber::Self *self, int a2, grapher::ActorContext::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_13af4f0)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}


