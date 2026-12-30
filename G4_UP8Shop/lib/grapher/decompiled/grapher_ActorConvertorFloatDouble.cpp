#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorConvertorFloatDouble.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_13a3840(void);

// ----------------------------------------------------------------------------
// Function: grapher::ActorConvertorFloatDouble::Destroy  (binary VA: 0x13a1aa0)
// Original: grapher::ActorConvertorFloatDouble::~ActorConvertorFloatDouble
// ----------------------------------------------------------------------------
void grapher::ActorConvertorFloatDouble::Destroy(grapher::ActorConvertorFloatDouble::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2094268);
  grapher::ActorBase::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorConvertorFloatDouble::Destroy_ea13a1ad0  (binary VA: 0x13a1ad0)
// Original: grapher::ActorConvertorFloatDouble::~ActorConvertorFloatDouble
// ----------------------------------------------------------------------------
void grapher::ActorConvertorFloatDouble::Destroy_ea13a1ad0(grapher::ActorConvertorFloatDouble::Self *self)
{
  grapher::ActorConvertorFloatDouble::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorConvertorFloatDouble::Init  (binary VA: 0x13a2500)
// Original: grapher::ActorConvertorFloatDouble::Init
// ----------------------------------------------------------------------------
int grapher::ActorConvertorFloatDouble::Init(grapher::ActorConvertorFloatDouble::Self *self)
{
  void *v1;
  void *v2;
  void *v3;
  void *v4;
  void *v5;
  void *v6;
  void *v7;
  void *v8;
  int result;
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

  grapher::ActorBase::SetArraySize(self, 2, 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v20), "Convert Float to Double", (int)(uintptr_t)(&v13));
  grapher::ActorBase::SetDisplayName(self, &v20);
  v1 = (void *)(v20 - 12);
  if ( (uint32_t *)(v20 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v20 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v1);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v21), "In", (int)(uintptr_t)(&v13) + 1);
  grapher::ActorBase::AddPin(self, 0, &v21, 1, -1);
  v2 = (void *)(v21 - 12);
  if ( (uint32_t *)(v21 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v21 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v22), "Out", (int)(uintptr_t)(&v14));
  grapher::ActorBase::AddPin(self, 1, &v22, 0, -1);
  v3 = (void *)(v22 - 12);
  if ( (uint32_t *)(v22 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v22 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v17), (char *)&unk_1B15112, (int)(uintptr_t)(&v14) + 3);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v16), "In", (int)(uintptr_t)(&v14) + 1);
  v11 = (void *)gll_operator_new(0x10u, (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorConvertor.cpp"), 66);
  grapher::ActorVariable::Construct((int)(uintptr_t)(v11), (int)(uintptr_t)(v16), 2, 0.0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v23), "In", (int)(uintptr_t)(&v14) + 2);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(self), 0, (int)(uintptr_t)(&v23), v11, 1, 1, (int)(uintptr_t)(v17), 1);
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
  v12 = (void *)gll_operator_new(0x10u, (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorConvertor.cpp"), 67);
  grapher::ActorVariable::Construct((int *)(uintptr_t)(v12), (int)(uintptr_t)(v18), 3, 0.0);  // double overload (x86 passes the double as two dwords)
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v24), "Result", (int)(uintptr_t)(&v15) + 1);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(self), 1, (int)(uintptr_t)(v24), v12, 1, 1, (int)(uintptr_t)(v19), 2);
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
  result = v19[0];
  v10 = (void *)(v19[0] - 12);
  if ( (uint32_t *)(v19[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v19[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    { g4_std::string::Rep::M_destroy(v10); return 0; }
  }
  return result;
}



// ============================================================================
// Address:   0x13a30d0 (size: 173 bytes)
// Symbol:    _ZN7grapher25ActorConvertorFloatDoubleC1Ej
// Demangled: grapher::ActorConvertorFloatDouble::ActorConvertorFloatDouble(unsigned int)
// ============================================================================
// Alternative name is '_ZN7grapher25ActorConvertorFloatDoubleC2Ej'
void (**grapher::ActorConvertorFloatDouble::Construct(
        grapher::ActorConvertorFloatDouble::Self *self,
        unsigned int a2))(grapher::ActorConvertorFloatDouble::Self * self)
{
  void *v2;
  uint16_t v4[3];

  grapher::ActorBase::Construct(self, a2);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2094268);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v4[1]), "Convertors", (int)(uintptr_t)(v4));
  grapher::ActorBase::SetCategoryName(self, &v4[1]);
  v2 = (void *)(*(uint32_t *)&v4[1] - 12);
  if ( (uint32_t *)(*(uint32_t *)&v4[1] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)&v4[1] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20941A8);
  return (void (**)(grapher::ActorConvertorFloatDouble::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20941A8));
}
// ----------------------------------------------------------------------------
// Function: grapher::ActorConvertorFloatDouble::Event  (binary VA: 0x13a3840)
// Original: grapher::ActorConvertorFloatDouble::Event
// ----------------------------------------------------------------------------
void grapher::ActorConvertorFloatDouble::Event(grapher::ActorConvertorFloatDouble::Self *self, int a2, grapher::ActorContext::Self *a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_13a3840)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}


