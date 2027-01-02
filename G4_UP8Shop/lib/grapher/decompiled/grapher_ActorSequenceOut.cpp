#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorSequenceOut.h"

// ----------------------------------------------------------------------------
// Function: grapher::ActorSequenceOut::Init
// Binary VA: 0x13af970
// ----------------------------------------------------------------------------
void grapher::ActorSequenceOut::Init()
{
  void *v2;
  uint16_t v3[3];

  this->ActorSequence::Init();
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v3[1]), "Sequence Out", (int)(uintptr_t)(v3));
  this->SetDisplayName(&v3[1]);
  v2 = (void *)(*(uint32_t *)&v3[1] - 12);
  if ( (uint32_t *)(*(uint32_t *)&v3[1] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)&v3[1] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorSequenceOut::Event
// Binary VA: 0x13afc20
// ----------------------------------------------------------------------------
void grapher::ActorSequenceOut::Event(int pinIndex, grapher::ActorContext *ctx)
{
  this->ActorSequence::Event(pinIndex, ctx);
}
