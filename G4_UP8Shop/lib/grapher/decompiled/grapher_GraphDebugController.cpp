#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_GraphDebugController.h"
extern "C" void g4r_13d3380(void);

// ----------------------------------------------------------------------------
// Function: grapher::GraphDebugController::~GraphDebugController  (binary VA: 0x13d32f0)
// Original: grapher::GraphDebugController::~GraphDebugController
// ----------------------------------------------------------------------------
grapher::GraphDebugController::~GraphDebugController()
{
}

// ----------------------------------------------------------------------------
// Function: grapher::GraphDebugController::GraphDebugController  (binary VA: 0x13d3350)
// Original: grapher::GraphDebugController::GraphDebugController
// ----------------------------------------------------------------------------
grapher::GraphDebugController::GraphDebugController()
  : m_isBreak(false)
{
}

// ----------------------------------------------------------------------------
// Function: grapher::GraphDebugController::Break  (binary VA: 0x13d3370)
// Original: grapher::GraphDebugController::Break
// ----------------------------------------------------------------------------
void grapher::GraphDebugController::Break(grapher::ActorBase *actor, int pinId, grapher::ActorContext *ctx)
{
  (void)actor;
  (void)pinId;
  (void)ctx;
}

// ----------------------------------------------------------------------------
// Function: grapher::GraphDebugController::Continue  (binary VA: 0x13d3380)
// Original: grapher::GraphDebugController::Continue
// ----------------------------------------------------------------------------
grapher::GraphDebugController *grapher::GraphDebugController::Continue()
{
  return reinterpret_cast<grapher::GraphDebugController *>(
    (uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_13d3380)((uint32_t)(uintptr_t)this));
}

// ----------------------------------------------------------------------------
// Function: grapher::GraphDebugController::OnBreak  (binary VA: 0x13d3430)
// Original: grapher::GraphDebugController::OnBreak
// ----------------------------------------------------------------------------
void grapher::GraphDebugController::OnBreak()
{
}


