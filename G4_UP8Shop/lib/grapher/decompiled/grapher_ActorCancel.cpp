#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorCancel.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_139fd80(void);

// ----------------------------------------------------------------------------
// Function: grapher::ActorCancel::Destroy  (binary VA: 0x139f8d0)
// Original: grapher::ActorCancel::~ActorCancel
// ----------------------------------------------------------------------------
void grapher::ActorCancel::Destroy(grapher::ActorCancel::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2093F88);
  grapher::ActorBase::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorCancel::Destroy_ea139f900  (binary VA: 0x139f900)
// Original: grapher::ActorCancel::~ActorCancel
// ----------------------------------------------------------------------------
void grapher::ActorCancel::Destroy_ea139f900(grapher::ActorCancel::Self *self)
{
  grapher::ActorCancel::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorCancel::Init  (binary VA: 0x139f940)
// Original: grapher::ActorCancel::Init
// ----------------------------------------------------------------------------
int grapher::ActorCancel::Init(grapher::ActorCancel::Self *self)
{
  void *v1;
  void *v2;
  void *v3;
  void *v4;
  void *v5;
  void *v6;
  void *v7;
  int result;
  void *v9;
  void *v10;
  alignas(16) int v11;
  int v12;
  alignas(16) int v13[4];
  alignas(16) int v14[2];
  alignas(8) int v15;
  int v16;
  alignas(16) int v17;
  int v18;
  alignas(8) int v19;
  int v20[4];

  grapher::ActorBase::SetArraySize(self, 3, 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v15), "CANCEL", (int)(uintptr_t)(&v11));
  grapher::ActorBase::SetDisplayName(self, &v15);
  v1 = (void *)(v15 - 12);
  if ( (uint32_t *)(v15 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v15 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v1);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v16), (char *)&unk_1B15112, (int)(uintptr_t)(&v11) + 1);
  grapher::ActorBase::SetCategoryName(self, &v16);
  v2 = (void *)(v16 - 12);
  if ( (uint32_t *)(v16 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v16 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v17), "In", (int)(uintptr_t)(&v11) + 2);
  grapher::ActorBase::AddPin(self, 0, &v17, 1, -1);
  v3 = (void *)(v17 - 12);
  if ( (uint32_t *)(v17 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v17 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v18), "Out", (int)(uintptr_t)(&v11) + 3);
  grapher::ActorBase::AddPin(self, 1, &v18, 0, -1);
  v4 = (void *)(v18 - 12);
  if ( (uint32_t *)(v18 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v18 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v19), "CANCEL", (int)(uintptr_t)(&v12));
  grapher::ActorBase::AddPin(self, 2, &v19, 0, -1);
  v5 = (void *)(v19 - 12);
  if ( (uint32_t *)(v19 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v19 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v14), "Is the cancel command will spread to all the box of the branch it is link", (int)(uintptr_t)(&v12) + 3);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v13), "Recurse", (int)(uintptr_t)(&v12) + 1);
  v10 = (void *)gll_operator_new(0x10u, (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorCancel.cpp"), 36);
  grapher::ActorVariable::Construct(v10, v13, 0, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v20), "Recurse", (int)(uintptr_t)(&v12) + 2);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(self), 0, (int)(uintptr_t)(v20), v10, 0, 0, (int)(uintptr_t)(v14), 3);
  v6 = (void *)(v20[0] - 12);
  if ( (uint32_t *)(v20[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v20[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v6);
  }
  v7 = (void *)(v13[0] - 12);
  if ( (uint32_t *)(v13[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v13[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v7);
  }
  result = v14[0];
  v9 = (void *)(v14[0] - 12);
  if ( (uint32_t *)(v14[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v14[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    { g4_std::string::Rep::M_destroy(v9); return 0; }
  }
  return result;
}



// ============================================================================
// Address:   0x139fd30 (size: 67 bytes)
// Symbol:    _ZN7grapher11ActorCancelC1Ej
// Demangled: grapher::ActorCancel::ActorCancel(unsigned int)
// ============================================================================
// Alternative name is '_ZN7grapher11ActorCancelC2Ej'
void (**grapher::ActorCancel::Construct(
        grapher::ActorCancel::Self *self,
        unsigned int a2))(grapher::ActorCancel::Self * self)
{
  grapher::ActorBase::Construct(self, a2);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2093F88);
  return (void (**)(grapher::ActorCancel::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_2093F88));
}
// ----------------------------------------------------------------------------
// Function: grapher::ActorCancel::Event  (binary VA: 0x139fd80)
// Original: grapher::ActorCancel::Event
// ----------------------------------------------------------------------------
int grapher::ActorCancel::Event(grapher::ActorCancel::Self *self, int a2, grapher::ActorContext::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_139fd80)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}


