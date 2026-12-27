#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpMoppCod.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_17957e0(void);
extern "C" void g4r_1795890(void);
extern "C" void g4r_1b0fd60(void);
extern "C" void g4r_1b0fe60(void);
extern "C" void g4r_1b0fee0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1b0ff90(void);

// ----------------------------------------------------------------------------
// Function: hkpMoppCode::Destroy  (binary VA: 0x17957e0)
// Original: hkpMoppCode::~hkpMoppCode
// ----------------------------------------------------------------------------
void hkpMoppCode::Destroy(hkpMoppCode::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_17957e0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCode::Destroy_ea1795890  (binary VA: 0x1795890)
// Original: hkpMoppCode::~hkpMoppCode
// ----------------------------------------------------------------------------
void hkpMoppCode::Destroy_ea1795890(hkpMoppCode::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1795890)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCode::CodeInfo::staticClass  (binary VA: 0x1795900)
// Original: hkpMoppCode::CodeInfo::staticClass
// ----------------------------------------------------------------------------
void * hkpMoppCode::CodeInfo::staticClass()
{
  return &hkpMoppCodeCodeInfoClass;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCode::staticClass  (binary VA: 0x1795920)
// Original: hkpMoppCode::staticClass
// ----------------------------------------------------------------------------
void * hkpMoppCode::staticClass()
{
  return &hkpMoppCodeClass;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCodeReindexedTerminal::staticClass  (binary VA: 0x1795940)
// Original: hkpMoppCodeReindexedTerminal::staticClass
// ----------------------------------------------------------------------------
void * hkpMoppCodeReindexedTerminal::staticClass()
{
  return &hkpMoppCodeReindexedTerminalClass;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCodeGenerator::Destroy  (binary VA: 0x1b0fd60)
// Original: hkpMoppCodeGenerator::~hkpMoppCodeGenerator
// ----------------------------------------------------------------------------
void hkpMoppCodeGenerator::Destroy(hkpMoppCodeGenerator::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1b0fd60)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCodeGenerator::Destroy_ea1b0fe00  (binary VA: 0x1b0fe00)
// Original: hkpMoppCodeGenerator::~hkpMoppCodeGenerator
// ----------------------------------------------------------------------------
void hkpMoppCodeGenerator::Destroy_ea1b0fe00(hkpMoppCodeGenerator::Self *self)
{
  int v1;
  int v2;

  hkpMoppCodeGenerator::Destroy(self);
  v1 = *(uint32_t *)(*_emutls_get_address(g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 32;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCodeGenerator::Construct  (binary VA: 0x1b0fe60)
// Original: hkpMoppCodeGenerator::hkpMoppCodeGenerator
// ----------------------------------------------------------------------------
void hkpMoppCodeGenerator::Construct(hkpMoppCodeGenerator::Self *self, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_1b0fe60)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCodeGenerator::resize  (binary VA: 0x1b0fee0)
// Original: hkpMoppCodeGenerator::resize
// ----------------------------------------------------------------------------
int hkpMoppCodeGenerator::resize(hkpMoppCodeGenerator::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1b0fee0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCodeGenerator::validateJumpCommands  (binary VA: 0x1b0ff80)
// Original: hkpMoppCodeGenerator::validateJumpCommands
// ----------------------------------------------------------------------------
void hkpMoppCodeGenerator::validateJumpCommands()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCodeGenerator::compileCode  (binary VA: 0x1b0ff90)
// Original: hkpMoppCodeGenerator::compileCode
// ----------------------------------------------------------------------------
int hkpMoppCodeGenerator::compileCode(hkpMoppCodeGenerator::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1b0ff90)((uint32_t)(uintptr_t)self);
}


