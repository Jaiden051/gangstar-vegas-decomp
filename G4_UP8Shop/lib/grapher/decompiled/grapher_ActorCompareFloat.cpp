#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorCompareFloat.h"

// ----------------------------------------------------------------------------
// Function: grapher::ActorCompareFloat::Init
// Binary VA: 0x13a0c80
// ----------------------------------------------------------------------------
void grapher::ActorCompareFloat::Init()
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

  this->SetArraySize(7, 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v26), "Compare Float", (int)(uintptr_t)(&v18));
  this->SetDisplayName(&v26);
  v1 = (void *)(v26 - 12);
  if ( (uint32_t *)(v26 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v26 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v1);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v27), "In", (int)(uintptr_t)(&v18) + 1);
  this->AddPin(0, &v27, true, -1);
  v2 = (void *)(v27 - 12);
  if ( (uint32_t *)(v27 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v27 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v28), "A==B", (int)(uintptr_t)(&v18) + 2);
  this->AddPin(1, &v28, false, -1);
  v3 = (void *)(v28 - 12);
  if ( (uint32_t *)(v28 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v28 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v29), "A<=B", (int)(uintptr_t)(&v18) + 3);
  this->AddPin(2, &v29, false, -1);
  v4 = (void *)(v29 - 12);
  if ( (uint32_t *)(v29 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v29 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v30), "A>B", (int)(uintptr_t)(&v19));
  this->AddPin(3, &v30, false, -1);
  v5 = (void *)(v30 - 12);
  if ( (uint32_t *)(v30 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v30 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v31), "A!=B", (int)(uintptr_t)(&v19) + 1);
  this->AddPin(4, &v31, false, -1);
  v6 = (void *)(v31 - 12);
  if ( (uint32_t *)(v31 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v31 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v6);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v32), "A<B", (int)(uintptr_t)(&v19) + 2);
  this->AddPin(5, &v32, false, -1);
  v7 = (void *)(v32 - 12);
  if ( (uint32_t *)(v32 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v32 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v7);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v33), "A>=B", (int)(uintptr_t)(&v19) + 3);
  this->AddPin(6, &v33, false, -1);
  v8 = (void *)(v33 - 12);
  if ( (uint32_t *)(v33 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v33 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v8);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v23), (char *)&unk_1B15112, (int)(uintptr_t)(&v20) + 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v22), "A", (int)(uintptr_t)(&v20));
  v16 = (void *)gll_operator_new(0x10u, "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorCompare.cpp", 99);
  new (v16) grapher::ActorVariable(v22, grapher::ActorVariable::VAR_FLOAT, 0.0f);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v34), "A", (int)(uintptr_t)(&v20) + 1);
  this->AddProperty(0, &v34, reinterpret_cast<grapher::ActorVariable *>(v16), true, true, v23, 1);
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
  v17 = (void *)gll_operator_new(0x10u, "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorCompare.cpp", 100);
  new (v17) grapher::ActorVariable(v24, grapher::ActorVariable::VAR_FLOAT, 0.0f);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v35), "B", (int)(uintptr_t)(v21));
  this->AddProperty(1, v35, reinterpret_cast<grapher::ActorVariable *>(v17), true, true, v25, 1);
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
  v15 = (void *)(v25[0] - 12);
  if ( (uint32_t *)(v25[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v25[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v15);
  }
}
