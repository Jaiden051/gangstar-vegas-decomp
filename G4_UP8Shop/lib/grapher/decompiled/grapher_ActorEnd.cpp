#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorEnd.h"



// recovered bodies (sources/Recovered)
extern "C" void g4r_13a6ca0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_13a70b0(void);

// ----------------------------------------------------------------------------
// Function: grapher::ActorEnd::Destroy  (binary VA: 0x13a6c30)
// Original: grapher::ActorEnd::~ActorEnd
// ----------------------------------------------------------------------------
void grapher::ActorEnd::Destroy(grapher::ActorEnd::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2094308);
  grapher::ActorBase::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorEnd::Destroy_ea13a6c60  (binary VA: 0x13a6c60)
// Original: grapher::ActorEnd::~ActorEnd
// ----------------------------------------------------------------------------
void grapher::ActorEnd::Destroy_ea13a6c60(grapher::ActorEnd::Self *self)
{
  grapher::ActorEnd::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorEnd::Init  (binary VA: 0x13a6ca0)
// Original: grapher::ActorEnd::Init
// ----------------------------------------------------------------------------
int grapher::ActorEnd::Init(grapher::ActorEnd::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_13a6ca0)((uint32_t)(uintptr_t)self);
}



// ============================================================================
// Address:   0x13a7060 (size: 67 bytes)
// Symbol:    _ZN7grapher8ActorEndC1Ej
// Demangled: grapher::ActorEnd::ActorEnd(unsigned int)
// ============================================================================
// Alternative name is '_ZN7grapher8ActorEndC2Ej'
void (**grapher::ActorEnd::Construct(
        grapher::ActorEnd::Self *self,
        unsigned int a2))(grapher::ActorEnd::Self * self)
{
  grapher::ActorBase::Construct(self, a2);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2094308);
  return (void (**)(grapher::ActorEnd::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_2094308));
}
// ----------------------------------------------------------------------------
// Function: grapher::ActorEnd::Event  (binary VA: 0x13a70b0)
// Original: grapher::ActorEnd::Event
// ----------------------------------------------------------------------------
char * grapher::ActorEnd::Event(grapher::ActorEnd::Self *self, int a2, grapher::ActorContext::Self *a3)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_13a70b0)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}


