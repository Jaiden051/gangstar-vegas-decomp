#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorTrigger.h"

// ----------------------------------------------------------------------------
// Function: grapher::ActorTrigger::Loaded  (binary VA: 0x13b3f60)
// Original: grapher::ActorTrigger::Loaded
// ----------------------------------------------------------------------------
void grapher::ActorTrigger::Loaded()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorTrigger::Update  (binary VA: 0x13b3f70)
// Original: grapher::ActorTrigger::Update
// ----------------------------------------------------------------------------
void grapher::ActorTrigger::Update()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorTrigger::Destroy  (binary VA: 0x13b3f80)
// Original: grapher::ActorTrigger::~ActorTrigger
// ----------------------------------------------------------------------------
void grapher::ActorTrigger::Destroy(grapher::ActorTrigger::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2094B88);
  grapher::ActorBase::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorTrigger::Destroy_ea13b3fb0  (binary VA: 0x13b3fb0)
// Original: grapher::ActorTrigger::~ActorTrigger
// ----------------------------------------------------------------------------
void grapher::ActorTrigger::Destroy_ea13b3fb0(grapher::ActorTrigger::Self *self)
{
  grapher::ActorTrigger::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorTrigger::Init  (binary VA: 0x13b3ff0)
// Original: grapher::ActorTrigger::Init
// ----------------------------------------------------------------------------
int grapher::ActorTrigger::Init(grapher::ActorTrigger::Self *self)
{
  void *v1;
  void *v2;
  void *v3;
  void *v4;
  void *v5;
  void *v6;
  int result;
  void *v8;
  grapher::Self *v9;
  int v10;
  alignas(16) int v11;
  int v12;
  int v13[4];
  int v14[4];
  int v15[4];
  int v16;
  alignas(16) int v17;
  int v18;
  alignas(8) int v19[4];

  grapher::ActorBase::SetArraySize(self, 1, 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v16), "Trigger", (int)(uintptr_t)(&v10));
  grapher::ActorBase::SetDisplayName(self, &v16);
  v1 = (void *)(v16 - 12);
  if ( (uint32_t *)(v16 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v16 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v1);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v17), "DEBUG", (int)(uintptr_t)(&v10) + 1);
  grapher::ActorBase::SetCategoryName(self, &v17);
  v2 = (void *)(v17 - 12);
  if ( (uint32_t *)(v17 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v17 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v18), "Pressed", (int)(uintptr_t)(&v11));
  grapher::ActorBase::AddPin(self, 0, &v18, 0, -1);
  v3 = (void *)(v18 - 12);
  if ( (uint32_t *)(v18 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v18 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v15), "Key to use to toggle this box", (int)(uintptr_t)(&v12));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v13), "Key", (int)(uintptr_t)(&v11) + 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v14), "t", (int)(uintptr_t)(&v11) + 2);
  v9 = (grapher::Self *)gll_operator_new(0x10u, (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorTrigger.cpp"), 32);
  grapher::ActorVariable::Construct(v9, (int)(uintptr_t)(v13), (int)(uintptr_t)(v14), 4);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v19), "Key", (int)(uintptr_t)(&v11) + 3);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(self), 0, (int)(uintptr_t)(v19), v9, 1, 1, (int)(uintptr_t)(v15), 1);
  v4 = (void *)(v19[0] - 12);
  if ( (uint32_t *)(v19[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v19[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  v5 = (void *)(v14[0] - 12);
  if ( (uint32_t *)(v14[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v14[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  v6 = (void *)(v13[0] - 12);
  if ( (uint32_t *)(v13[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v13[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v6);
  }
  result = v15[0];
  v8 = (void *)(v15[0] - 12);
  if ( (uint32_t *)(v15[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v15[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    { g4_std::string::Rep::M_destroy(v8); return 0; }
  }
  return result;
}



// ============================================================================
// Address:   0x13b4340 (size: 67 bytes)
// Symbol:    _ZN7grapher12ActorTriggerC1Ej
// Demangled: grapher::ActorTrigger::ActorTrigger(unsigned int)
// ============================================================================
// Alternative name is '_ZN7grapher12ActorTriggerC2Ej'
void (**grapher::ActorTrigger::Construct(
        grapher::ActorTrigger::Self *self,
        unsigned int a2))(grapher::ActorTrigger::Self * self)
{
  grapher::ActorBase::Construct(self, a2);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2094B88);
  return (void (**)(grapher::ActorTrigger::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_2094B88));
}

