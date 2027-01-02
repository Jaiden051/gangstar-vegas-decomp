#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorSequence.h"

// ----------------------------------------------------------------------------
// Function: grapher::ActorSequence::Init
// Binary VA: 0x13af840
// ----------------------------------------------------------------------------
void grapher::ActorSequence::Init()
{
  void *v1;
  void *v3;
  int v4;
  alignas(8) int v5;
  int v6[4];

  this->SetArraySize(2, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v5), "In", (int)(uintptr_t)(&v4));
  this->AddPin(0, &v5, true, -1);
  v1 = (void *)(v5 - 12);
  if ( (uint32_t *)(v5 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v5 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v1);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v6), "Out", (int)(uintptr_t)(&v4) + 1);
  this->AddPin(1, v6, false, -1);
  v3 = (void *)(v6[0] - 12);
  if ( (uint32_t *)(v6[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v6[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
}
