#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorPrint.h"



// recovered bodies (sources/Recovered)
extern "C" void g4r_13ae990(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_13ae8b0(void);

// ----------------------------------------------------------------------------
// Function: grapher::ActorPrint::Destroy  (binary VA: 0x13ae840)
// Original: grapher::ActorPrint::~ActorPrint
// ----------------------------------------------------------------------------
void grapher::ActorPrint::Destroy(grapher::ActorPrint::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2094788);
  grapher::ActorBase::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorPrint::Destroy_ea13ae870  (binary VA: 0x13ae870)
// Original: grapher::ActorPrint::~ActorPrint
// ----------------------------------------------------------------------------
void grapher::ActorPrint::Destroy_ea13ae870(grapher::ActorPrint::Self *self)
{
  grapher::ActorPrint::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorPrint::Event  (binary VA: 0x13ae8b0)
// Original: grapher::ActorPrint::Event
// ----------------------------------------------------------------------------
int grapher::ActorPrint::Event(grapher::ActorPrint::Self *self, int a2, grapher::ActorContext::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_13ae8b0)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorPrint::Init  (binary VA: 0x13ae990)
// Original: grapher::ActorPrint::Init
// ----------------------------------------------------------------------------
int grapher::ActorPrint::Init(grapher::ActorPrint::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_13ae990)((uint32_t)(uintptr_t)self);
}



// ============================================================================
// Address:   0x13aed20 (size: 67 bytes)
// Symbol:    _ZN7grapher10ActorPrintC1Ej
// Demangled: grapher::ActorPrint::ActorPrint(unsigned int)
// ============================================================================
// Alternative name is '_ZN7grapher10ActorPrintC2Ej'
void (**grapher::ActorPrint::ActorPrint(
        grapher::ActorPrint::Self *self,
        unsigned int a2))(grapher::ActorPrint::Self * self)
{
  grapher::ActorBase::Construct(self, a2);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2094788);
  return (void (**)(grapher::ActorPrint::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_2094788));
}

