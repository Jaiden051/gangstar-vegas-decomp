#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorIncrement.h"

// ----------------------------------------------------------------------------
// Function: grapher::ActorIncrement::Init
// Binary VA: 0x13ab580
// ----------------------------------------------------------------------------
void grapher::ActorIncrement::Init()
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

  this->SetArraySize(6, 3);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v34), "Increment", (int)(uintptr_t)(&v22));
  this->SetDisplayName(&v34);
  v1 = (void *)(v34 - 12);
  if ( (uint32_t *)(v34 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v34 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v1);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v35), "Math", (int)(uintptr_t)(&v22) + 1);
  this->SetCategoryName(&v35);
  v2 = (void *)(v35 - 12);
  if ( (uint32_t *)(v35 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v35 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v39), "Inc", (int)(uintptr_t)(&v25) + 1);
  this->AddPin(0, &v39, true, -1);
  v3 = (void *)(v39 - 12);
  if ( (uint32_t *)(v39 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v39 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v40), "Dec", (int)(uintptr_t)(&v25) + 2);
  this->AddPin(1, &v40, true, -1);
  v4 = (void *)(v40 - 12);
  if ( (uint32_t *)(v40 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v40 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v41), "Out", (int)(uintptr_t)(&v26));
  this->AddPin(2, &v41, false, -1);
  v5 = (void *)(v41 - 12);
  if ( (uint32_t *)(v41 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v41 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v42), "Incremented", (int)(uintptr_t)(&v26) + 2);
  this->AddPin(3, &v42, false, -1);
  v6 = (void *)(v42 - 12);
  if ( (uint32_t *)(v42 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v42 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v6);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v43), "Decremented", (int)(uintptr_t)(v27));
  this->AddPin(4, &v43, false, -1);
  v7 = (void *)(v43 - 12);
  if ( (uint32_t *)(v43 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v43 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v7);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v44), "Reached", (int)(uintptr_t)(v27) + 2);
  this->AddPin(5, v44, false, -1);
  v8 = (void *)(v44[0] - 12);
  if ( (uint32_t *)(v44[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v44[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v8);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v29), "Limit to reach", (int)(uintptr_t)(&v23) + 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v28), "Limit", (int)(uintptr_t)(&v23));
  v19 = (void *)gll_operator_new(0x10u, "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorMath.cpp", 363);
  new (v19) grapher::ActorVariable(v28, grapher::ActorVariable::VAR_INT, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v36), "Limit", (int)(uintptr_t)(&v23) + 1);
  this->AddProperty(0, &v36, reinterpret_cast<grapher::ActorVariable *>(v19), true, true, v29, 1);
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
  v20 = (void *)gll_operator_new(0x10u, "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorMath.cpp", 364);
  new (v20) grapher::ActorVariable(v30, grapher::ActorVariable::VAR_INT, 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v37), "Step", (int)(uintptr_t)(&v24));
  this->AddProperty(1, &v37, reinterpret_cast<grapher::ActorVariable *>(v20), true, false, v31, 1);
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
  v21 = (void *)gll_operator_new(0x10u, "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorMath.cpp", 365);
  new (v21) grapher::ActorVariable(v32, grapher::ActorVariable::VAR_INT, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v38), "Counter", (int)(uintptr_t)(&v24) + 3);
  this->AddProperty(2, &v38, reinterpret_cast<grapher::ActorVariable *>(v21), true, true, &v33, 3);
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
  v18 = (void *)(v33 - 12);
  if ( (uint32_t *)(v33 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v33 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v18);
  }
}
