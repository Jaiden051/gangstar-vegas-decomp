#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorSubstractFloat.h"

// ----------------------------------------------------------------------------
// Function: grapher::ActorSubstractFloat::Init
// Binary VA: 0x13a85d0
// ----------------------------------------------------------------------------
void grapher::ActorSubstractFloat::Init()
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

  this->SetArraySize(2, 4);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v34), "Substract Float", (int)(uintptr_t)(&v21));
  this->SetDisplayName(&v34);
  v1 = (void *)(v34 - 12);
  if ( (uint32_t *)(v34 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v34 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v1);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v35), "In", (int)(uintptr_t)(&v21) + 1);
  this->AddPin(0, &v35, true, -1);
  v2 = (void *)(v35 - 12);
  if ( (uint32_t *)(v35 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v35 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v36), "Out", (int)(uintptr_t)(&v22));
  this->AddPin(1, &v36, false, -1);
  v3 = (void *)(v36 - 12);
  if ( (uint32_t *)(v36 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v36 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v27), (char *)&unk_1B15112, (int)(uintptr_t)(&v22) + 3);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v26), "A", (int)(uintptr_t)(&v22) + 1);
  v17 = (void *)gll_operator_new(0x10u, "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorMath.cpp", 226);
  new (v17) grapher::ActorVariable(v26, grapher::ActorVariable::VAR_FLOAT, 0.0f);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v37), "A", (int)(uintptr_t)(&v22) + 2);
  this->AddProperty(0, &v37, reinterpret_cast<grapher::ActorVariable *>(v17), true, true, v27, 1);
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
  v18 = (void *)gll_operator_new(0x10u, "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorMath.cpp", 227);
  new (v18) grapher::ActorVariable(v28, grapher::ActorVariable::VAR_FLOAT, 0.0f);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v38), "B", (int)(uintptr_t)(&v23) + 1);
  this->AddProperty(1, &v38, reinterpret_cast<grapher::ActorVariable *>(v18), true, true, v29, 1);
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
  v19 = (void *)gll_operator_new(0x10u, "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorMath.cpp", 228);
  new (v19) grapher::ActorVariable(v30, grapher::ActorVariable::VAR_FLOAT, 0.0f);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v39), "Float Result", (int)(uintptr_t)(&v24));
  this->AddProperty(2, &v39, reinterpret_cast<grapher::ActorVariable *>(v19), true, true, v31, 2);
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
  v20 = (void *)gll_operator_new(0x10u, "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorMath.cpp", 229);
  new (v20) grapher::ActorVariable(v32, grapher::ActorVariable::VAR_INT, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v40), "Int Result", (int)(uintptr_t)(&v24) + 3);
  this->AddProperty(3, v40, reinterpret_cast<grapher::ActorVariable *>(v20), true, false, &v33, 2);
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
  v16 = (void *)(v33 - 12);
  if ( (uint32_t *)(v33 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v33 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v16);
  }
}
