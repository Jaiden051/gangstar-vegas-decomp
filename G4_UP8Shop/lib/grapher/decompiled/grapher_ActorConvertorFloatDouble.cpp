#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorConvertorFloatDouble.h"

// ----------------------------------------------------------------------------
// Function: grapher::ActorConvertorFloatDouble::Init
// Binary VA: 0x13a2500
// ----------------------------------------------------------------------------
void grapher::ActorConvertorFloatDouble::Init()
{
  void *v1;
  void *v2;
  void *v3;
  void *v4;
  void *v5;
  void *v6;
  void *v7;
  void *v8;
  void *v10;
  union { void *v11; void *v12; };
  int v13;
  alignas(16) int v14;
  int v15;
  alignas(16) int v16[4];
  alignas(16) int v17[4];
  alignas(16) int v18[4];
  alignas(16) int v19[3];
  int v20;
  alignas(16) int v21;
  int v22;
  alignas(8) int v23;
  int v24[4];

  this->SetArraySize(2, 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v20), "Convert Float to Double", (int)(uintptr_t)(&v13));
  this->SetDisplayName(&v20);
  v1 = (void *)(v20 - 12);
  if ( (uint32_t *)(v20 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v20 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v1);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v21), "In", (int)(uintptr_t)(&v13) + 1);
  this->AddPin(0, &v21, true, -1);
  v2 = (void *)(v21 - 12);
  if ( (uint32_t *)(v21 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v21 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v22), "Out", (int)(uintptr_t)(&v14));
  this->AddPin(1, &v22, false, -1);
  v3 = (void *)(v22 - 12);
  if ( (uint32_t *)(v22 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v22 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v17), (char *)&unk_1B15112, (int)(uintptr_t)(&v14) + 3);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v16), "In", (int)(uintptr_t)(&v14) + 1);
  v11 = (void *)gll_operator_new(0x10u, "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorConvertor.cpp", 66);
  new (v11) grapher::ActorVariable(v16, grapher::ActorVariable::VAR_FLOAT, 0.0f);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v23), "In", (int)(uintptr_t)(&v14) + 2);
  this->AddProperty(0, &v23, reinterpret_cast<grapher::ActorVariable *>(v11), true, true, v17, 1);
  v4 = (void *)(v23 - 12);
  if ( (uint32_t *)(v23 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v23 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  v5 = (void *)(v16[0] - 12);
  if ( (uint32_t *)(v16[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v16[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  v6 = (void *)(v17[0] - 12);
  if ( (uint32_t *)(v17[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v17[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v6);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v19), "Converted variable", (int)(uintptr_t)(&v15) + 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v18), "Result", (int)(uintptr_t)(&v15));
  v12 = (void *)gll_operator_new(0x10u, "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorConvertor.cpp", 67);
  new (v12) grapher::ActorVariable(v18, grapher::ActorVariable::VAR_DOUBLE, 0.0);  // double overload (x86 passes the double as two dwords)
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v24), "Result", (int)(uintptr_t)(&v15) + 1);
  this->AddProperty(1, v24, reinterpret_cast<grapher::ActorVariable *>(v12), true, true, v19, 2);
  v7 = (void *)(v24[0] - 12);
  if ( (uint32_t *)(v24[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v24[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v7);
  }
  v8 = (void *)(v18[0] - 12);
  if ( (uint32_t *)(v18[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v18[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v8);
  }
  v10 = (void *)(v19[0] - 12);
  if ( (uint32_t *)(v19[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v19[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v10);
  }
}
