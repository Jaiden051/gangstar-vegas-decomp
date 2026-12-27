#include "Core/Utils/DecompTypes.h"
#include "glf_SpinLock.h"
extern "C" void g4r_c80160(void);

// ----------------------------------------------------------------------------
// Function: glf::SpinLock::Construct  (binary VA: 0xc800f0)
// Original: glf::SpinLock::SpinLock
// ----------------------------------------------------------------------------
glf::SpinLock::Self * glf::SpinLock::Construct(glf::SpinLock::Self *self)
{
  glf::SpinLock::Self *result;

  result = (glf::SpinLock::Self *)sub_4EBD10(4u, 1);
  *(uint32_t *)result = 0;
  *(uint32_t *)self = (uint32_t)(uintptr_t)(result);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glf::SpinLock::Destroy  (binary VA: 0xc80130)
// Original: glf::SpinLock::~SpinLock
// ----------------------------------------------------------------------------
void glf::SpinLock::Destroy(void **self)
{
  if ( *self != nullptr )
    opDelete(*self);
}

// ----------------------------------------------------------------------------
// Function: glf::SpinLock::Lock  (binary VA: 0xc80160)
// Original: glf::SpinLock::Lock
// ----------------------------------------------------------------------------
int32_t glf::SpinLock::Lock(volatile int32_t **self)
{
  return (int32_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_c80160)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: glf::SpinLock::TryLock  (binary VA: 0xc80190)
// Original: glf::SpinLock::TryLock
// ----------------------------------------------------------------------------
bool glf::SpinLock::TryLock(volatile int32_t **self)
{
  return __sync_val_compare_and_swap(*self, 0, 1) == 0;
}

// ----------------------------------------------------------------------------
// Function: glf::SpinLock::Unlock  (binary VA: 0xc801b0)
// Original: glf::SpinLock::Unlock
// ----------------------------------------------------------------------------
uint32_t * glf::SpinLock::Unlock(glf::SpinLock::Self *self)
{
  uint32_t *result;

  result = *(uint32_t **)self;
  __atomic_store_n(result, 0u, __ATOMIC_RELEASE);
  return result;
}


