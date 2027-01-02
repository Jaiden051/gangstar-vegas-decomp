#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorCompareBool.h"

// ----------------------------------------------------------------------------
// Function: grapher::ActorCompareBool::Init
// Binary VA: 0x139ffd0
// ----------------------------------------------------------------------------
void grapher::ActorCompareBool::Init()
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

  this->SetArraySize(3, 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v21), "Compare Bool", (int)(uintptr_t)(&v14));
  this->SetDisplayName(&v21);
  v1 = (void *)(v21 - 12);
  if ( (uint32_t *)(v21 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v21 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v1);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v22), "In", (int)(uintptr_t)(&v14) + 1);
  this->AddPin(0, &v22, true, -1);
  v2 = (void *)(v22 - 12);
  if ( (uint32_t *)(v22 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v22 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v23), "True", (int)(uintptr_t)(&v14) + 2);
  this->AddPin(1, &v23, false, -1);
  v3 = (void *)(v23 - 12);
  if ( (uint32_t *)(v23 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v23 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v24), "False", (int)(uintptr_t)(&v14) + 3);
  this->AddPin(2, &v24, false, -1);
  v4 = (void *)(v24 - 12);
  if ( (uint32_t *)(v24 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v24 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v18), (char *)&unk_1B15112, (int)(uintptr_t)(&v15) + 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v17), "A", (int)(uintptr_t)(&v15));
  v12 = (void *)gll_operator_new(0x10u, "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorCompare.cpp", 156);
  new (v12) grapher::ActorVariable(v17, grapher::ActorVariable::VAR_BOOL, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v25), "A", (int)(uintptr_t)(&v15) + 1);
  this->AddProperty(0, &v25, reinterpret_cast<grapher::ActorVariable *>(v12), true, true, v18, 1);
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
  v13 = (void *)gll_operator_new(0x10u, "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorCompare.cpp", 157);
  new (v13) grapher::ActorVariable(v19, grapher::ActorVariable::VAR_BOOL, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v26), "B", (int)(uintptr_t)(v16));
  this->AddProperty(1, v26, reinterpret_cast<grapher::ActorVariable *>(v13), true, true, v20, 1);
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
  v11 = (void *)(v20[0] - 12);
  if ( (uint32_t *)(v20[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v20[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v11);
  }
}
