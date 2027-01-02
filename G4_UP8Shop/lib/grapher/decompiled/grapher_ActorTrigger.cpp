#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorTrigger.h"

// ----------------------------------------------------------------------------
// Function: grapher::ActorTrigger::Loaded
// Binary VA: 0x13b3f60
// ----------------------------------------------------------------------------
void grapher::ActorTrigger::Loaded()
{
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorTrigger::Init
// Binary VA: 0x13b3ff0
// ----------------------------------------------------------------------------
void grapher::ActorTrigger::Init()
{
  void *v1;
  void *v2;
  void *v3;
  void *v4;
  void *v5;
  void *v6;
  void *v8;
  grapher::ActorVariable *v9;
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

  this->SetArraySize(1, 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v16), "Trigger", (int)(uintptr_t)(&v10));
  this->SetDisplayName(&v16);
  v1 = (void *)(v16 - 12);
  if ( (uint32_t *)(v16 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v16 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v1);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v17), "DEBUG", (int)(uintptr_t)(&v10) + 1);
  this->SetCategoryName(&v17);
  v2 = (void *)(v17 - 12);
  if ( (uint32_t *)(v17 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v17 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v18), "Pressed", (int)(uintptr_t)(&v11));
  this->AddPin(0, &v18, false, -1);
  v3 = (void *)(v18 - 12);
  if ( (uint32_t *)(v18 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v18 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v15), "Key to use to toggle this box", (int)(uintptr_t)(&v12));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v13), "Key", (int)(uintptr_t)(&v11) + 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v14), "t", (int)(uintptr_t)(&v11) + 2);
  v9 = new ((void *)gll_operator_new(0x10u, "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorTrigger.cpp", 32))
    grapher::ActorVariable(v13, v14, grapher::ActorVariable::VAR_STRING);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v19), "Key", (int)(uintptr_t)(&v11) + 3);
  this->AddProperty(0, v19, v9, true, true, v15, 1);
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
  v8 = (void *)(v15[0] - 12);
  if ( (uint32_t *)(v15[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v15[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v8);
  }
}
