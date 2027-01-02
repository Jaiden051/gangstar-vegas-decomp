#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorConvertorIntFloat.h"

// ----------------------------------------------------------------------------
// Function: grapher::ActorConvertorIntFloat::Init
// Binary VA: 0x13a29c0
// ----------------------------------------------------------------------------
void grapher::ActorConvertorIntFloat::Init()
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
  void *v13;
  union { void *v14; void *v15; void *v16; };
  alignas(16) int v17;
  int v18;
  alignas(8) int v19;
  alignas(8) int v20[4];
  alignas(8) int v21[4];
  alignas(8) int v22[4];
  alignas(8) int v23[4];
  alignas(8) int v24[4];
  alignas(8) int v25[2];
  alignas(16) int v26;
  int v27;
  alignas(8) int v28;
  int v29;
  alignas(16) int v30;
  int v31[4];

  this->SetArraySize(2, 3);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v26), "Convert Int to Float", (int)(uintptr_t)(&v17));
  this->SetDisplayName(&v26);
  v1 = (void *)(v26 - 12);
  if ( (uint32_t *)(v26 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v26 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v1);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v27), "In", (int)(uintptr_t)(&v17) + 1);
  this->AddPin(0, &v27, true, -1);
  v2 = (void *)(v27 - 12);
  if ( (uint32_t *)(v27 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v27 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v28), "Out", (int)(uintptr_t)(&v17) + 2);
  this->AddPin(1, &v28, false, -1);
  v3 = (void *)(v28 - 12);
  if ( (uint32_t *)(v28 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v28 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v21), (char *)&unk_1B15112, (int)(uintptr_t)(&v18) + 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v20), "In", (int)(uintptr_t)(&v17) + 3);
  v14 = (void *)gll_operator_new(0x10u, "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorConvertor.cpp", 32);
  new (v14) grapher::ActorVariable(v20, grapher::ActorVariable::VAR_INT, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v29), "In", (int)(uintptr_t)(&v18));
  this->AddProperty(0, &v29, reinterpret_cast<grapher::ActorVariable *>(v14), true, true, v21, 1);
  v4 = (void *)(v29 - 12);
  if ( (uint32_t *)(v29 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v29 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  v5 = (void *)(v20[0] - 12);
  if ( (uint32_t *)(v20[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v20[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  v6 = (void *)(v21[0] - 12);
  if ( (uint32_t *)(v21[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v21[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v6);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v23), "Converted variable", (int)(uintptr_t)(&v19));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v22), "Float Result", (int)(uintptr_t)(&v18) + 2);
  v15 = (void *)gll_operator_new(0x10u, "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorConvertor.cpp", 33);
  new (v15) grapher::ActorVariable(v22, grapher::ActorVariable::VAR_FLOAT, 0.0f);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v30), "Float Result", (int)(uintptr_t)(&v18) + 3);
  this->AddProperty(1, &v30, reinterpret_cast<grapher::ActorVariable *>(v15), true, true, v23, 2);
  v7 = (void *)(v30 - 12);
  if ( (uint32_t *)(v30 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v30 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v7);
  }
  v8 = (void *)(v22[0] - 12);
  if ( (uint32_t *)(v22[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v22[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v8);
  }
  v9 = (void *)(v23[0] - 12);
  if ( (uint32_t *)(v23[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v23[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v9);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v25), "Converted variable", (int)(uintptr_t)(&v19) + 3);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v24), "Double Result", (int)(uintptr_t)(&v19) + 1);
  v16 = (void *)gll_operator_new(0x10u, "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorConvertor.cpp", 34);
  new (v16) grapher::ActorVariable(v24, grapher::ActorVariable::VAR_DOUBLE, 0.0);  // double overload (x86 passes the double as two dwords)
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v31), "Double Result", (int)(uintptr_t)(&v19) + 2);
  this->AddProperty(2, v31, reinterpret_cast<grapher::ActorVariable *>(v16), true, false, v25, 2);
  v10 = (void *)(v31[0] - 12);
  if ( (uint32_t *)(v31[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v31[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v10);
  }
  v11 = (void *)(v24[0] - 12);
  if ( (uint32_t *)(v24[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v24[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v11);
  }
  v13 = (void *)(v25[0] - 12);
  if ( (uint32_t *)(v25[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v25[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v13);
  }
}
