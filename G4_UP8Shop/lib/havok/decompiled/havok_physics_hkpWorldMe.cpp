#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpWorldMe.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_177d260(void);
extern "C" void g4r_177d340(void);
extern "C" void g4r_177d540(void);

// ----------------------------------------------------------------------------
// Function: hkpWorldMemoryUtil::watchHeapMemory  (binary VA: 0x177d260)
// Original: hkpWorldMemoryUtil::watchHeapMemory
// ----------------------------------------------------------------------------
uint32_t * hkpWorldMemoryUtil::watchHeapMemory(hkpWorldMemoryUtil::Self *self)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_177d260)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldMemoryUtil::checkMemoryForIntegration  (binary VA: 0x177d340)
// Original: hkpWorldMemoryUtil::checkMemoryForIntegration
// ----------------------------------------------------------------------------
int hkpWorldMemoryUtil::checkMemoryForIntegration(hkpWorldMemoryUtil::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_177d340)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldMemoryUtil::repeatCollideAndToiHandling  (binary VA: 0x177d4f0)
// Original: hkpWorldMemoryUtil::repeatCollideAndToiHandling
// ----------------------------------------------------------------------------
uint32_t * hkpWorldMemoryUtil::repeatCollideAndToiHandling(hkpWorldMemoryUtil::Self *self)
{
  uint32_t *result;
  int v2;

  result = *((uint32_t **)self + 2);
  v2 = result[10];
  if ( (v2 & 0xFFFFFFFD) == 0 )
  {
    (*(void (**)(uint32_t))(*result + 28))(*((uint32_t *)self + 2));
    result = *((uint32_t **)self + 2);
    v2 = result[10];
  }
  if ( v2 == 3 || v2 == 0 )
    return (uint32_t *)G4_VCALL<int>(result, 32);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldMemoryUtil::tryToRecoverFromMemoryErrors  (binary VA: 0x177d540)
// Original: hkpWorldMemoryUtil::tryToRecoverFromMemoryErrors
// ----------------------------------------------------------------------------
int hkpWorldMemoryUtil::tryToRecoverFromMemoryErrors(hkpWorldMemoryUtil::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_177d540)((uint32_t)(uintptr_t)self);
}


