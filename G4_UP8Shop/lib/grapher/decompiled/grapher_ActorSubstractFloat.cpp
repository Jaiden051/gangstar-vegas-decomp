#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorSubstractFloat.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_13adec0(void);

// ----------------------------------------------------------------------------
// Function: grapher::ActorSubstractFloat::Destroy  (binary VA: 0x13a74b0)
// Original: grapher::ActorSubstractFloat::~ActorSubstractFloat
// ----------------------------------------------------------------------------
void grapher::ActorSubstractFloat::Destroy(grapher::ActorSubstractFloat::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2094708);
  grapher::ActorBase::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorSubstractFloat::Destroy_ea13a74e0  (binary VA: 0x13a74e0)
// Original: grapher::ActorSubstractFloat::~ActorSubstractFloat
// ----------------------------------------------------------------------------
void grapher::ActorSubstractFloat::Destroy_ea13a74e0(grapher::ActorSubstractFloat::Self *self)
{
  grapher::ActorSubstractFloat::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorSubstractFloat::Init  (binary VA: 0x13a85d0)
// Original: grapher::ActorSubstractFloat::Init
// ----------------------------------------------------------------------------
int grapher::ActorSubstractFloat::Init(grapher::ActorSubstractFloat::Self *self)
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
  int result;
  void *v16;
  union { void *v17; void *v18; void *v19; void *v20; };
  int v21;
  alignas(16) int v22;
  int v23;
  alignas(8) int v24;
  int v25;
  int v26[4];
  int v27[4];
  int v28[4];
  int v29[4];
  int v30[4];
  int v31[4];
  int v32[4];
  int v33;
  alignas(16) int v34;
  int v35;
  alignas(8) int v36;
  int v37;
  alignas(16) int v38;
  int v39;
  alignas(8) int v40[4];

  grapher::ActorBase::SetArraySize(self, 2, 4);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v34), "Substract Float", (int)(uintptr_t)(&v21));
  grapher::ActorBase::SetDisplayName(self, &v34);
  v1 = (void *)(v34 - 12);
  if ( (uint32_t *)(v34 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v34 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v1);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v35), "In", (int)(uintptr_t)(&v21) + 1);
  grapher::ActorBase::AddPin(self, 0, &v35, 1, -1);
  v2 = (void *)(v35 - 12);
  if ( (uint32_t *)(v35 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v35 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v36), "Out", (int)(uintptr_t)(&v22));
  grapher::ActorBase::AddPin(self, 1, &v36, 0, -1);
  v3 = (void *)(v36 - 12);
  if ( (uint32_t *)(v36 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v36 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v27), (char *)&unk_1B15112, (int)(uintptr_t)(&v22) + 3);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v26), "A", (int)(uintptr_t)(&v22) + 1);
  v17 = (void *)gll_operator_new(0x10u, (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorMath.cpp"), 226);
  grapher::ActorVariable::Construct((int)(uintptr_t)(v17), (int)(uintptr_t)(v26), 2, 0.0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v37), "A", (int)(uintptr_t)(&v22) + 2);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(self), 0, (int)(uintptr_t)(&v37), v17, 1, 1, (int)(uintptr_t)(v27), 1);
  v4 = (void *)(v37 - 12);
  if ( (uint32_t *)(v37 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v37 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  v5 = (void *)(v26[0] - 12);
  if ( (uint32_t *)(v26[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v26[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  v6 = (void *)(v27[0] - 12);
  if ( (uint32_t *)(v27[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v27[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v6);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v29), (char *)&unk_1B15112, (int)(uintptr_t)(&v23) + 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v28), "B", (int)(uintptr_t)(&v23));
  v18 = (void *)gll_operator_new(0x10u, (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorMath.cpp"), 227);
  grapher::ActorVariable::Construct((int)(uintptr_t)(v18), (int)(uintptr_t)(v28), 2, 0.0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v38), "B", (int)(uintptr_t)(&v23) + 1);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(self), 1, (int)(uintptr_t)(&v38), v18, 1, 1, (int)(uintptr_t)(v29), 1);
  v7 = (void *)(v38 - 12);
  if ( (uint32_t *)(v38 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v38 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v7);
  }
  v8 = (void *)(v28[0] - 12);
  if ( (uint32_t *)(v28[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v28[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v8);
  }
  v9 = (void *)(v29[0] - 12);
  if ( (uint32_t *)(v29[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v29[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v9);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v31), "Result in FLOAT", (int)(uintptr_t)(&v24) + 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v30), "Float Result", (int)(uintptr_t)(&v23) + 3);
  v19 = (void *)gll_operator_new(0x10u, (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorMath.cpp"), 228);
  grapher::ActorVariable::Construct((int)(uintptr_t)(v19), (int)(uintptr_t)(v30), 2, 0.0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v39), "Float Result", (int)(uintptr_t)(&v24));
  grapher::ActorBase::AddProperty((int)(uintptr_t)(self), 2, (int)(uintptr_t)(&v39), v19, 1, 1, (int)(uintptr_t)(v31), 2);
  v10 = (void *)(v39 - 12);
  if ( (uint32_t *)(v39 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v39 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v10);
  }
  v11 = (void *)(v30[0] - 12);
  if ( (uint32_t *)(v30[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v30[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v11);
  }
  v12 = (void *)(v31[0] - 12);
  if ( (uint32_t *)(v31[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v31[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v12);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v33), "Result in INT", (int)(uintptr_t)(&v25));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v32), "Int Result", (int)(uintptr_t)(&v24) + 2);
  v20 = (void *)gll_operator_new(0x10u, (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorMath.cpp"), 229);
  grapher::ActorVariable::Construct(v20, v32, 1, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v40), "Int Result", (int)(uintptr_t)(&v24) + 3);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(self), 3, (int)(uintptr_t)(v40), v20, 1, 0, (int)(uintptr_t)(&v33), 2);
  v13 = (void *)(v40[0] - 12);
  if ( (uint32_t *)(v40[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v40[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v13);
  }
  v14 = (void *)(v32[0] - 12);
  if ( (uint32_t *)(v32[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v32[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v14);
  }
  result = v33;
  v16 = (void *)(v33 - 12);
  if ( (uint32_t *)(v33 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v33 - 4), 0xFFFFFFFF) <= 0 )
  {
    { g4_std::string::Rep::M_destroy(v16); return 0; }
  }
  return result;
}



// ============================================================================
// Address:   0x13ac1c0 (size: 173 bytes)
// Symbol:    _ZN7grapher19ActorSubstractFloatC1Ej
// Demangled: grapher::ActorSubstractFloat::ActorSubstractFloat(unsigned int)
// ============================================================================
// Alternative name is '_ZN7grapher19ActorSubstractFloatC2Ej'
void (**grapher::ActorSubstractFloat::Construct(
        grapher::ActorSubstractFloat::Self *self,
        unsigned int a2))(grapher::ActorSubstractFloat::Self * self)
{
  void *v2;
  uint16_t v4[3];

  grapher::ActorBase::Construct(self, a2);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2094708);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v4[1]), "Math", (int)(uintptr_t)(v4));
  grapher::ActorBase::SetCategoryName(self, &v4[1]);
  v2 = (void *)(*(uint32_t *)&v4[1] - 12);
  if ( (uint32_t *)(*(uint32_t *)&v4[1] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)&v4[1] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20944E8);
  return (void (**)(grapher::ActorSubstractFloat::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20944E8));
}
// ----------------------------------------------------------------------------
// Function: grapher::ActorSubstractFloat::Event  (binary VA: 0x13adec0)
// Original: grapher::ActorSubstractFloat::Event
// ----------------------------------------------------------------------------
int grapher::ActorSubstractFloat::Event(grapher::ActorSubstractFloat::Self *self, int a2, grapher::ActorContext::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_13adec0)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}


