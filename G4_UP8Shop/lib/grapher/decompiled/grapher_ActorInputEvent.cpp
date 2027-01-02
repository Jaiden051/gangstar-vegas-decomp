#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorInputEvent.h"

// ============================================================================
// G4_UP8Shop/lib/grapher/decompiled/grapher_ActorInputEvent.cpp
// Library: grapher | Module: grapher_ActorInputEvent
// Binary Address Span: 0x13b8960 .. 0x13b94e0 (2 functions)
// ============================================================================

// ----------------------------------------------------------------------------
// Function: grapher::ActorInputEvent::ActorInputEvent
// Binary VA: 0x13b8960
// ----------------------------------------------------------------------------
grapher::ActorInputEvent::ActorInputEvent(ActorBase *actor, int32_t pinIndex)
  : m_actor(actor)
  , m_pinIndex(pinIndex)
{
  if ( m_actor != nullptr )
    m_actor->DBG_IncrementPinConnectionCount(m_pinIndex, true);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorInputEvent::Event
// Binary VA: 0x13b94e0
// ----------------------------------------------------------------------------
int grapher::ActorInputEvent::Event(ActorContext *ctx)
{
  if ( m_actor != nullptr )
  {
    m_actor->OnEvent(m_pinIndex);
    m_actor->Event(m_pinIndex, ctx);
  }
  return 0;
}
