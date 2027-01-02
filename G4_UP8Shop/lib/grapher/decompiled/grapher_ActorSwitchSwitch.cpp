#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorSwitchSwitch.h"

// ----------------------------------------------------------------------------
// Function: grapher::ActorSwitchSwitch::Init
// Binary VA: 0x13b2820
// ----------------------------------------------------------------------------
void grapher::ActorSwitchSwitch::Init()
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

  this->SetArraySize(11, 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v31), "Switch", (int)(uintptr_t)(&v22));
  this->SetDisplayName(&v31);
  v1 = (void *)(v31 - 12);
  if ( (uint32_t *)(v31 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v31 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v1);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v32), "In", (int)(uintptr_t)(&v22) + 1);
  this->AddPin(0, &v32, true, -1);
  v2 = (void *)(v32 - 12);
  if ( (uint32_t *)(v32 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v32 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v33), "1", (int)(uintptr_t)(&v22) + 2);
  this->AddPin(1, &v33, false, -1);
  v3 = (void *)(v33 - 12);
  if ( (uint32_t *)(v33 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v33 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v34), "2", (int)(uintptr_t)(&v22) + 3);
  this->AddPin(2, &v34, false, -1);
  v4 = (void *)(v34 - 12);
  if ( (uint32_t *)(v34 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v34 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v35), "3", (int)(uintptr_t)(&v23));
  this->AddPin(3, &v35, false, -1);
  v5 = (void *)(v35 - 12);
  if ( (uint32_t *)(v35 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v35 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v36), "4", (int)(uintptr_t)(&v23) + 1);
  this->AddPin(4, &v36, false, -1);
  v6 = (void *)(v36 - 12);
  if ( (uint32_t *)(v36 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v36 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v6);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v37), (char *)a56789 /* "56789" */, (int)(uintptr_t)(&v23) + 2);
  this->AddPin(5, &v37, false, -1);
  v7 = (void *)(v37 - 12);
  if ( (uint32_t *)(v37 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v37 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v7);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v38), (char *)&a56789 /* "56789" */[1], (int)(uintptr_t)(&v23) + 3);
  this->AddPin(6, &v38, false, -1);
  v8 = (void *)(v38 - 12);
  if ( (uint32_t *)(v38 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v38 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v8);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v39), (char *)&a56789 /* "56789" */[2], (int)(uintptr_t)(&v24));
  this->AddPin(7, &v39, false, -1);
  v9 = (void *)(v39 - 12);
  if ( (uint32_t *)(v39 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v39 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v9);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v40), (char *)&a56789 /* "56789" */[3], (int)(uintptr_t)(&v24) + 1);
  this->AddPin(8, &v40, false, -1);
  v10 = (void *)(v40 - 12);
  if ( (uint32_t *)(v40 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v40 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v10);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v41), (char *)&a56789 /* "56789" */[4], (int)(uintptr_t)(&v24) + 2);
  this->AddPin(9, &v41, false, -1);
  v11 = (void *)(v41 - 12);
  if ( (uint32_t *)(v41 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v41 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v11);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v42), "10", (int)(uintptr_t)(&v24) + 3);
  this->AddPin(10, &v42, false, -1);
  v12 = (void *)(v42 - 12);
  if ( (uint32_t *)(v42 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v42 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v12);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v28), (char *)&unk_1B15112, (int)(uintptr_t)(&v25) + 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v27), "Index", (int)(uintptr_t)(&v25));
  v20 = (void *)gll_operator_new(0x10u, "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorSwitch.cpp", 84);
  new (v20) grapher::ActorVariable(v27, grapher::ActorVariable::VAR_INT, 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v43), "Index", (int)(uintptr_t)(&v25) + 1);
  this->AddProperty(0, &v43, reinterpret_cast<grapher::ActorVariable *>(v20), true, true, v28, 1);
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
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v30), (char *)&unk_1B15112, (int)(uintptr_t)(v26) + 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v29), "Max", (int)(uintptr_t)(&v25) + 3);
  v21 = (void *)gll_operator_new(0x10u, "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorSwitch.cpp", 85);
  new (v21) grapher::ActorVariable(v29, grapher::ActorVariable::VAR_INT, 11);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v44), "Max", (int)(uintptr_t)(v26));
  this->AddProperty(1, v44, reinterpret_cast<grapher::ActorVariable *>(v21), false, false, v30, 1);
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
  v19 = (void *)(v30[0] - 12);
  if ( (uint32_t *)(v30[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v30[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v19);
  }
}
