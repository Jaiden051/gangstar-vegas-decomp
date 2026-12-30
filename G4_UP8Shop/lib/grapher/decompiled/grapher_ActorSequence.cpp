#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorSequence.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_13af720(void);

// ----------------------------------------------------------------------------
// Function: grapher::ActorSequence::Event  (binary VA: 0x13af720)
// Original: grapher::ActorSequence::Event
// ----------------------------------------------------------------------------
int grapher::ActorSequence::Event(grapher::ActorSequence::Self *self, int a2, grapher::ActorContext::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_13af720)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorSequence::Init  (binary VA: 0x13af840)
// Original: grapher::ActorSequence::Init
// ----------------------------------------------------------------------------
int grapher::ActorSequence::Init(grapher::ActorSequence::Self *self)
{
  void *v1;
  int result;
  void *v3;
  int v4;
  alignas(8) int v5;
  int v6[4];

  grapher::ActorBase::SetArraySize(self, 2, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v5), "In", (int)(uintptr_t)(&v4));
  grapher::ActorBase::AddPin(self, 0, &v5, 1, -1);
  v1 = (void *)(v5 - 12);
  if ( (uint32_t *)(v5 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v5 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v1);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v6), "Out", (int)(uintptr_t)(&v4) + 1);
  grapher::ActorBase::AddPin(self, 1, v6, 0, -1);
  result = v6[0];
  v3 = (void *)(v6[0] - 12);
  if ( (uint32_t *)(v6[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v6[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    { g4_std::string::Rep::M_destroy(v3); return 0; }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorSequence::Destroy  (binary VA: 0x13afbf0)
// Original: grapher::ActorSequence::~ActorSequence
// ----------------------------------------------------------------------------
void grapher::ActorSequence::Destroy(grapher::ActorSequence::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2094828);
  grapher::ActorBase::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorSequence::Destroy_ea13afca0  (binary VA: 0x13afca0)
// Original: grapher::ActorSequence::~ActorSequence
// ----------------------------------------------------------------------------
void grapher::ActorSequence::Destroy_ea13afca0(grapher::ActorSequence::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2094828);
  grapher::ActorBase::Destroy(self);
  opDelete(self);
}


