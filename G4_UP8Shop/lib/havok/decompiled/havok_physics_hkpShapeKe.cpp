#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpShapeKe.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_181aee0(void);
extern "C" void g4r_181afc0(void);
extern "C" void g4r_181b1b0(void);
extern "C" void g4r_181b3b0(void);
extern "C" void g4r_181b4c0(void);

// ----------------------------------------------------------------------------
// Function: hkpShapeKeyTable::Block::staticClass  (binary VA: 0x180c9c0)
// Original: hkpShapeKeyTable::Block::staticClass
// ----------------------------------------------------------------------------
void * hkpShapeKeyTable::Block::staticClass()
{
  return &hkpShapeKeyTableBlockClass;
}

// ----------------------------------------------------------------------------
// Function: hkpShapeKeyTable::staticClass  (binary VA: 0x180c9e0)
// Original: hkpShapeKeyTable::staticClass
// ----------------------------------------------------------------------------
void * hkpShapeKeyTable::staticClass()
{
  return &hkpShapeKeyTableClass;
}

// ----------------------------------------------------------------------------
// Function: hkpShapeKeyTable::Block::Construct  (binary VA: 0x181ae10)
// Original: hkpShapeKeyTable::Block::Block
// ----------------------------------------------------------------------------
hkpShapeKeyTable::Block::Self * hkpShapeKeyTable::Block::Construct(hkpShapeKeyTable::Block::Self *self)
{
  hkpShapeKeyTable::Block::Self *result;

  result = (hkpShapeKeyTable::Block::Self *)hkString::memSet(self, (void *)0xFFFFFFFF, 0xFCu);
  *((uint32_t *)self + 63) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpShapeKeyTable::Block::Destroy  (binary VA: 0x181ae50)
// Original: hkpShapeKeyTable::Block::~Block
// ----------------------------------------------------------------------------
void hkpShapeKeyTable::Block::Destroy(hkpShapeKeyTable::Block::Self *self)
{
  int v1;
  int address;

  v1 = *((uint32_t *)self + 63);
  if ( v1 != 0 )
  {
    hkpShapeKeyTable::Block::Destroy(*((hkpShapeKeyTable::Block::Self **)self + 63));
    address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    (*(void (**)(uint32_t, int, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 12))(
      *(uint32_t *)(*(uint32_t *)address + 44),
      v1,
      256);
  }
}

// ----------------------------------------------------------------------------
// Function: hkpShapeKeyTable::Construct  (binary VA: 0x181aeb0)
// Original: hkpShapeKeyTable::hkpShapeKeyTable
// ----------------------------------------------------------------------------
void hkpShapeKeyTable::Construct(hkpShapeKeyTable::Self *self)
{
  *(uint32_t *)self = 0;
  *((uint32_t *)self + 1) = 0;
}

// ----------------------------------------------------------------------------
// Function: hkpShapeKeyTable::Construct  (binary VA: 0x181aed0)
// Original: hkpShapeKeyTable::hkpShapeKeyTable
// ----------------------------------------------------------------------------
void hkpShapeKeyTable::Construct()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpShapeKeyTable::clear  (binary VA: 0x181aee0)
// Original: hkpShapeKeyTable::clear
// ----------------------------------------------------------------------------
hkpShapeKeyTable::Self * hkpShapeKeyTable::clear(hkpShapeKeyTable::Self *self)
{
  return (hkpShapeKeyTable::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_181aee0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpShapeKeyTable::Destroy  (binary VA: 0x181af90)
// Original: hkpShapeKeyTable::~hkpShapeKeyTable
// ----------------------------------------------------------------------------
void hkpShapeKeyTable::Destroy(hkpShapeKeyTable::Self *self)
{
  hkpShapeKeyTable::clear(self);
}

// ----------------------------------------------------------------------------
// Function: hkpShapeKeyTable::insert  (binary VA: 0x181afc0)
// Original: hkpShapeKeyTable::insert
// ----------------------------------------------------------------------------
int * hkpShapeKeyTable::insert(hkpShapeKeyTable::Self *self, unsigned int a2)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_181afc0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpShapeKeyTable::remove  (binary VA: 0x181b1b0)
// Original: hkpShapeKeyTable::remove
// ----------------------------------------------------------------------------
hkpShapeKeyTable::Self * hkpShapeKeyTable::remove(hkpShapeKeyTable::Self *self, unsigned int a2)
{
  return (hkpShapeKeyTable::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_181b1b0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpShapeKeyTable::getDistribution  (binary VA: 0x181b3b0)
// Original: hkpShapeKeyTable::getDistribution
// ----------------------------------------------------------------------------
int hkpShapeKeyTable::getDistribution(hkpShapeKeyTable::Self *self, hkArray<int, hkContainerHeapAllocator::Self> *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_181b3b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpShapeKeyTable::exists  (binary VA: 0x181b4c0)
// Original: hkpShapeKeyTable::exists
// ----------------------------------------------------------------------------
int hkpShapeKeyTable::exists(hkpShapeKeyTable::Self *self, unsigned int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_181b4c0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}


