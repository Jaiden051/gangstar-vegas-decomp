#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_GraphDebugController.h"

namespace {

// Emits GNU libstdc++ std::endl on a std::ostream (widen('\n') via ctype facet + put + flush).
uint32_t *WriteOstreamEndl(uint32_t *stream)
{
  int32_t vbaseOffset = *reinterpret_cast<int32_t *>(*stream - 12);
  uint8_t *ctypeFacet = *reinterpret_cast<uint8_t **>(reinterpret_cast<char *>(stream) + vbaseOffset + 124);
  if (ctypeFacet == nullptr)
    sub_18FFF30();
  uint8_t newlineChar;
  if (ctypeFacet[28] != 0)
  {
    newlineChar = ctypeFacet[39];
  }
  else
  {
    sub_18FFC70(ctypeFacet);
    newlineChar = static_cast<uint8_t>(G4_VCALL<int>(ctypeFacet, 24, 10));
  }
  uint32_t *afterPut = g4_std::ostream::put(stream, newlineChar);
  return g4_std_compat::ostream_flush(afterPut);
}

} // namespace

// Binary VA: 0x13d32f0 (D1) / 0x13d3310 (D0)
grapher::GraphDebugController::~GraphDebugController()
{
}

// Binary VA: 0x13d3350
grapher::GraphDebugController::GraphDebugController()
  : m_isBreak(false)
{
}

// Binary VA: 0x13d3370
void grapher::GraphDebugController::Break(grapher::ActorBase *actor, int pinId, grapher::ActorContext *ctx)
{
  (void)actor;
  (void)pinId;
  (void)ctx;
}

// Binary VA: 0x13d3380
grapher::GraphDebugController *grapher::GraphDebugController::Continue()
{
  if (!m_isBreak)
    return this;

  m_isBreak = false;
  uint32_t *coutStream = reinterpret_cast<uint32_t *>(unk_213A780);
  g4_std_compat::ostream_write(coutStream, "Continue.", 9);
  return reinterpret_cast<grapher::GraphDebugController *>(WriteOstreamEndl(coutStream));
}

// Binary VA: 0x13d3430
void grapher::GraphDebugController::OnBreak()
{
}
