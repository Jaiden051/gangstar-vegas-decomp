#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorDivideInt.h"

// ----------------------------------------------------------------------------
// Function: grapher::ActorDivideInt::Init
// Binary VA: 0x13a9ce0
// ----------------------------------------------------------------------------
void grapher::ActorDivideInt::Init()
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
  void *v19;
  union {
    void *v20;
    void *v21;
    void *v22;
    void *v23;
    void *v24;
  };
  alignas(16) int v25;
  int v26;
  alignas(8) int v27;
  int v28;
  alignas(16) int v29[5];
  int v30[4];
  int v31[4];
  int v32[4];
  int v33[4];
  int v34[4];
  int v35[4];
  int v36[4];
  int v37[4];
  int v38[4];
  int v39[4];
  int v40;
  alignas(8) int v41;
  int v42;
  alignas(16) int v43;
  int v44;
  alignas(8) int v45;
  int v46;
  alignas(16) int v47[4];

  this->SetArraySize(2, 5);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v40), "Divide Int", (int)(uintptr_t)(&v25));
  this->SetDisplayName(&v40);
  v1 = (void *)(v40 - 12);
  if ( (uint32_t *)(v40 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v40 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v1);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v41), "In", (int)(uintptr_t)(&v25) + 1);
  this->AddPin(0, &v41, true, -1);
  v2 = (void *)(v41 - 12);
  if ( (uint32_t *)(v41 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v41 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v42), "Out", (int)(uintptr_t)(&v25) + 2);
  this->AddPin(1, &v42, false, -1);
  v3 = (void *)(v42 - 12);
  if ( (uint32_t *)(v42 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v42 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v31), (char *)&unk_1B15112, (int)(uintptr_t)(&v26) + 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v30), "A", (int)(uintptr_t)(&v25) + 3);
  v20 = (void *)gll_operator_new(0x10u, "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorMath.cpp", 111);
  new (v20) grapher::ActorVariable(v30, grapher::ActorVariable::VAR_INT, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v43), "A", (int)(uintptr_t)(&v26));
  this->AddProperty(0, &v43, reinterpret_cast<grapher::ActorVariable *>(v20), true, true, v31, 1);
  v4 = (void *)(v43 - 12);
  if ( (uint32_t *)(v43 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v43 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  v5 = (void *)(v30[0] - 12);
  if ( (uint32_t *)(v30[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v30[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  v6 = (void *)(v31[0] - 12);
  if ( (uint32_t *)(v31[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v31[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v6);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v33), (char *)&unk_1B15112, (int)(uintptr_t)(&v27));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v32), "B", (int)(uintptr_t)(&v26) + 2);
  v21 = (void *)gll_operator_new(0x10u, "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorMath.cpp", 112);
  new (v21) grapher::ActorVariable(v32, grapher::ActorVariable::VAR_INT, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v44), "B", (int)(uintptr_t)(&v26) + 3);
  this->AddProperty(1, &v44, reinterpret_cast<grapher::ActorVariable *>(v21), true, true, v33, 1);
  v7 = (void *)(v44 - 12);
  if ( (uint32_t *)(v44 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v44 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v7);
  }
  v8 = (void *)(v32[0] - 12);
  if ( (uint32_t *)(v32[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v32[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v8);
  }
  v9 = (void *)(v33[0] - 12);
  if ( (uint32_t *)(v33[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v33[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v9);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v35), "Result in INT", (int)(uintptr_t)(&v27) + 3);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v34), "Int Result", (int)(uintptr_t)(&v27) + 1);
  v22 = (void *)gll_operator_new(0x10u, "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorMath.cpp", 113);
  new (v22) grapher::ActorVariable(v34, grapher::ActorVariable::VAR_INT, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v45), "Int Result", (int)(uintptr_t)(&v27) + 2);
  this->AddProperty(2, &v45, reinterpret_cast<grapher::ActorVariable *>(v22), true, true, v35, 2);
  v10 = (void *)(v45 - 12);
  if ( (uint32_t *)(v45 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v45 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v10);
  }
  v11 = (void *)(v34[0] - 12);
  if ( (uint32_t *)(v34[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v34[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v11);
  }
  v12 = (void *)(v35[0] - 12);
  if ( (uint32_t *)(v35[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v35[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v12);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v37), "Result in FLOAT", (int)(uintptr_t)(&v28) + 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v36), "Float Result", (int)(uintptr_t)(&v28));
  v23 = (void *)gll_operator_new(0x10u, "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorMath.cpp", 114);
  new (v23) grapher::ActorVariable(v36, grapher::ActorVariable::VAR_FLOAT, 0.0f);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v46), "Float Result", (int)(uintptr_t)(&v28) + 1);
  this->AddProperty(3, &v46, reinterpret_cast<grapher::ActorVariable *>(v23), true, false, v37, 2);
  v13 = (void *)(v46 - 12);
  if ( (uint32_t *)(v46 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v46 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v13);
  }
  v14 = (void *)(v36[0] - 12);
  if ( (uint32_t *)(v36[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v36[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v14);
  }
  v15 = (void *)(v37[0] - 12);
  if ( (uint32_t *)(v37[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v37[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v15);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v39), "Remainder", (int)(uintptr_t)(v29) + 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v38), "Remainder Result", (int)(uintptr_t)(&v28) + 3);
  v24 = (void *)gll_operator_new(0x10u, "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorMath.cpp", 115);
  new (v24) grapher::ActorVariable(v38, grapher::ActorVariable::VAR_INT, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v47), "Remainder Result", (int)(uintptr_t)(v29));
  this->AddProperty(4, v47, reinterpret_cast<grapher::ActorVariable *>(v24), true, false, v39, 2);
  v16 = (void *)(v47[0] - 12);
  if ( (uint32_t *)(v47[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v47[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v16);
  }
  v17 = (void *)(v38[0] - 12);
  if ( (uint32_t *)(v38[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v38[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v17);
  }
  v19 = (void *)(v39[0] - 12);
  if ( (uint32_t *)(v39[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v39[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v19);
  }
}
