#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorCancel.h"

// ----------------------------------------------------------------------------
// Function: grapher::ActorCancel::Init
// Binary VA: 0x139f940
// ----------------------------------------------------------------------------
void grapher::ActorCancel::Init()
{
  void *v1;
  void *v2;
  void *v3;
  void *v4;
  void *v5;
  void *v6;
  void *v7;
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

  this->SetArraySize(3, 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v15), "CANCEL", (int)(uintptr_t)(&v11));
  this->SetDisplayName(&v15);
  v1 = (void *)(v15 - 12);
  if ( (uint32_t *)(v15 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v15 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v1);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v16), (char *)&unk_1B15112, (int)(uintptr_t)(&v11) + 1);
  this->SetCategoryName(&v16);
  v2 = (void *)(v16 - 12);
  if ( (uint32_t *)(v16 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v16 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v17), "In", (int)(uintptr_t)(&v11) + 2);
  this->AddPin(0, &v17, true, -1);
  v3 = (void *)(v17 - 12);
  if ( (uint32_t *)(v17 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v17 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v18), "Out", (int)(uintptr_t)(&v11) + 3);
  this->AddPin(1, &v18, false, -1);
  v4 = (void *)(v18 - 12);
  if ( (uint32_t *)(v18 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v18 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v19), "CANCEL", (int)(uintptr_t)(&v12));
  this->AddPin(2, &v19, false, -1);
  v5 = (void *)(v19 - 12);
  if ( (uint32_t *)(v19 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v19 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v14), "Is the cancel command will spread to all the box of the branch it is link", (int)(uintptr_t)(&v12) + 3);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v13), "Recurse", (int)(uintptr_t)(&v12) + 1);
  v10 = (void *)gll_operator_new(0x10u, "F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorCancel.cpp", 36);
  new (v10) grapher::ActorVariable(v13, grapher::ActorVariable::VAR_BOOL, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v20), "Recurse", (int)(uintptr_t)(&v12) + 2);
  this->AddProperty(0, v20, reinterpret_cast<grapher::ActorVariable *>(v10), false, false, v14, 3);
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
  v9 = (void *)(v14[0] - 12);
  if ( (uint32_t *)(v14[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v14[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v9);
  }
}
