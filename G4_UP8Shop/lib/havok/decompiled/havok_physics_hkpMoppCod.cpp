#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpMoppCod.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1b0ff90(void);

// ----------------------------------------------------------------------------
// Function: hkpMoppCode::Destroy  (binary VA: 0x17957e0)
// Original: hkpMoppCode::~hkpMoppCode
// ----------------------------------------------------------------------------
void hkpMoppCode::Destroy(hkpMoppCode::Self *self)
{
  int v1;
  int v2;
  int v3;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A0BF0);
  v1 = *((uint32_t *)self + 10);
  *((uint32_t *)self + 9) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 8),
      v1 & 0x3FFFFFFF);
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 10) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v2 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v3 = 48;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v3 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v2, 12, self, v3);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCode::Destroy_ea1795890  (binary VA: 0x1795890)
// Original: hkpMoppCode::~hkpMoppCode
// ----------------------------------------------------------------------------
void hkpMoppCode::Destroy_ea1795890(hkpMoppCode::Self *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A0BF0);
  v1 = *((uint32_t *)self + 10);
  *((uint32_t *)self + 9) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 8),
      v1 & 0x3FFFFFFF);
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 10) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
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
  int v1;
  uint32_t *address;
  int v3;

  v1 = *((uint32_t *)self + 4);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20B24E0);
  if ( v1 != 0 )
  {
    address = _emutls_get_address(g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE);
    (*(void (**)(uint32_t, int, uint32_t))(**(uint32_t **)(*address + 40) + 12))(
      *(uint32_t *)(*address + 40),
      v1,
      *((uint32_t *)self + 2));
  }
  v3 = *((uint32_t *)self + 7);
  *((uint32_t *)self + 6) = 0;
  if ( v3 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 5),
      8 * v3);
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 7) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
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
  uint32_t *address;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20B24E0);
  *((uint32_t *)self + 1) = -65535;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0x80000000;
  address = _emutls_get_address(g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE);
  *((uint32_t *)self + 4) = (*(int (**)(uint32_t, int))(**(uint32_t **)(*address + 40) + 8))(
                            *(uint32_t *)(*address + 40),
                            a2);
  *((uint32_t *)self + 2) = a2;
  *((uint32_t *)self + 3) = 0;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCodeGenerator::resize  (binary VA: 0x1b0fee0)
// Original: hkpMoppCodeGenerator::resize
// ----------------------------------------------------------------------------
int hkpMoppCodeGenerator::resize(hkpMoppCodeGenerator::Self *self)
{
  uint32_t *address;
  hkString::Self *v3;
  int result;

  address = _emutls_get_address(g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE);
  v3 = (hkString::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*address + 40) + 8))(
                     *(uint32_t *)(*address + 40),
                     2 * *((uint32_t *)self + 2));
  hkString::memSet(v3, (char *)&dword_CC + 1, *((uint32_t *)self + 2));
  hkString::memCpy((hkString::Self *)((char *)v3 + *((uint32_t *)self + 2)), *((void **)self + 4), *((uint32_t *)self + 2));
  result = (*(int (**)(uint32_t, uint32_t, uint32_t))(**(uint32_t **)(*address + 40) + 12))(
             *(uint32_t *)(*address + 40),
             *((uint32_t *)self + 4),
             *((uint32_t *)self + 2));
  *((uint32_t *)self + 2) *= 2;
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(v3);
  return result;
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


