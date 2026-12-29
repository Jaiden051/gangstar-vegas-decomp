#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_GraphDebugController.h"
extern "C" void g4r_13d3380(void);

// ----------------------------------------------------------------------------
// Function: grapher::GraphDebugController::Destroy  (binary VA: 0x13d32f0)
// Original: grapher::GraphDebugController::~GraphDebugController
// ----------------------------------------------------------------------------
void grapher::GraphDebugController::Destroy(grapher::GraphDebugController::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2094C68);
}

// ----------------------------------------------------------------------------
// Function: grapher::GraphDebugController::Destroy_ea13d3310  (binary VA: 0x13d3310)
// Original: grapher::GraphDebugController::~GraphDebugController
// ----------------------------------------------------------------------------
void grapher::GraphDebugController::Destroy_ea13d3310(grapher::GraphDebugController::Self *self)
{
  grapher::GraphDebugController::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: grapher::GraphDebugController::Construct  (binary VA: 0x13d3350)
// Original: grapher::GraphDebugController::GraphDebugController
// ----------------------------------------------------------------------------
grapher::GraphDebugController::Self * grapher::GraphDebugController::Construct(grapher::GraphDebugController::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2094C68);
  *((uint8_t *)self + 4) = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: grapher::GraphDebugController::Break  (binary VA: 0x13d3370)
// Original: grapher::GraphDebugController::Break
// ----------------------------------------------------------------------------
void grapher::GraphDebugController::Break()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: grapher::GraphDebugController::Continue  (binary VA: 0x13d3380)
// Original: grapher::GraphDebugController::Continue
// ----------------------------------------------------------------------------
grapher::GraphDebugController::Self * grapher::GraphDebugController::Continue(grapher::GraphDebugController::Self *self)
{
  return (grapher::GraphDebugController::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_13d3380)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: grapher::GraphDebugController::OnBreak  (binary VA: 0x13d3430)
// Original: grapher::GraphDebugController::OnBreak
// ----------------------------------------------------------------------------
void grapher::GraphDebugController::OnBreak()
{
  ;
}


