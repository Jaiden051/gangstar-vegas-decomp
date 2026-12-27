#include "Core/Utils/DecompTypes.h"
#include "glf_ReadWriteSpinLock.h"

// ============================================================================
// G4_UP8Shop/lib/glf/decompiled/glf_ReadWriteSpinLock.cpp
// Library: glf | Module: glf_ReadWriteSpinLock
// Binary Address Span: 0xc7fd00 .. 0xc800e0 (8 functions)
// Decompiled via IDA Pro 9.5 MCP (Hex-Rays)
// ============================================================================

// ============================================================================
// Address:   0xc7fd00 (size: 101 bytes)
// Symbol:    _ZN3glf17ReadWriteSpinLockC1Ev
// Demangled: glf::ReadWriteSpinLock::ReadWriteSpinLock(void)
// ============================================================================
// Alternative name is '_ZN3glf17ReadWriteSpinLockC2Ev'
struct glf::ReadWriteSpinLock::Self *glf::ReadWriteSpinLock::ReadWriteSpinLock(glf::ReadWriteSpinLock::Self *self)
{
  glf::ReadWriteSpinLock::Self *v1;
  unsigned int v2;
  struct glf::ReadWriteSpinLock::Self *result;
  uint16_t *v4;

  v1 = self;
  v2 = 32;
  *((uint32_t *)self + 16) = 0;
  *((uint8_t *)self + 68) = 0;
  if ( ((uint8_t)(uintptr_t)self & 1) != 0 )
  {
    *(uint8_t *)self = 0;
    v1 = (glf::ReadWriteSpinLock::Self *)((char *)self + 1);
    LOBYTE(v2) = 31;
    if ( (((unsigned int)(uintptr_t)(self) + 1) & 2) == 0 )
      goto LABEL_3;
  }
  else if ( ((uint8_t)(uintptr_t)self & 2) == 0 )
  {
    goto LABEL_3;
  }
  *(uint16_t *)v1 = 0;
  v2 -= 2;
  v1 = (glf::ReadWriteSpinLock::Self *)((char *)v1 + 2);
LABEL_3:
  result = nullptr;
  memset(v1, 0, 4 * (v2 >> 2));
  v4 = (uint16_t *)((char *)v1 + 4 * (v2 >> 2));
  if ( (v2 & 2) != 0 )
    *v4++ = 0;
  if ( (v2 & 1) != 0 )
    *(uint8_t *)v4 = 0;
  return result;
}
// ----------------------------------------------------------------------------
// Function: glf::ReadWriteSpinLock::hasReadLock  (binary VA: 0xc7fd70)
// Original: glf::ReadWriteSpinLock::hasReadLock
// ----------------------------------------------------------------------------
int glf::ReadWriteSpinLock::hasReadLock(glf::ReadWriteSpinLock::Self *self)
{
  int SequentialThreadId;
  int v2;
  glf::Thread::Self *v4;

  SequentialThreadId = glf::Thread::GetSequentialThreadId(v4);
  v2 = 1;
  if ( *((uint8_t *)self + SequentialThreadId) == 0 )
  {
    v2 = *((uint32_t *)self + 16);
    LOBYTE(v2) = v2 == SequentialThreadId;
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glf::ReadWriteSpinLock::hasWriteLock  (binary VA: 0xc7fdc0)
// Original: glf::ReadWriteSpinLock::hasWriteLock
// ----------------------------------------------------------------------------
bool glf::ReadWriteSpinLock::hasWriteLock(glf::ReadWriteSpinLock::Self *self)
{
  glf::Thread::Self *v2;

  return *((uint32_t *)self + 16) == glf::Thread::GetSequentialThreadId(v2);
}

// Elapsed time is compared unsigned, so a timeout of 0xffffffff waits forever.
static bool g4_lock_timed_out(int64_t &start, unsigned int timeout)
{
  if ( start == 0 )
    start = glf::GetMilliseconds();
  int64_t elapsed = glf::GetMilliseconds() - start;
  return elapsed > (int64_t)timeout;
}

// ----------------------------------------------------------------------------
// Function: glf::ReadWriteSpinLock::readLockImpl  (binary VA: 0xc7fdf0)
// Original: glf::ReadWriteSpinLock::readLockImpl
// ----------------------------------------------------------------------------
int glf::ReadWriteSpinLock::readLockImpl(glf::ReadWriteSpinLock::Self *self, unsigned int a2)
{
  uint8_t *readers = (uint8_t *)self;
  volatile int32_t *owner = (volatile int32_t *)self + 16;
  int threadId = glf::Thread::GetSequentialThreadId();
  int64_t start = 0;

  if ( readers[threadId] != 0 || *owner == threadId )
  {
    ++readers[threadId];
    return 1;
  }
  while ( 1 )
  {
    while ( *owner != 0 )
    {
      glf::Thread::Yield();
      if ( g4_lock_timed_out(start, a2) )
        return 0;
    }
    __sync_add_and_fetch(&readers[threadId], 1u);
    if ( *owner == 0 )
      return 1;
    __sync_sub_and_fetch(&readers[threadId], 1u);
    if ( g4_lock_timed_out(start, a2) )
      return 0;
  }
}

// ----------------------------------------------------------------------------
// Function: glf::ReadWriteSpinLock::readUnlock  (binary VA: 0xc7ff10)
// Original: glf::ReadWriteSpinLock::readUnlock
// ----------------------------------------------------------------------------
int glf::ReadWriteSpinLock::readUnlock(glf::ReadWriteSpinLock::Self *self)
{
  uint8_t *reader = (uint8_t *)self + glf::Thread::GetSequentialThreadId();
  __atomic_store_n(reader, (uint8_t)(*reader - 1), __ATOMIC_RELEASE);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glf::ReadWriteSpinLock::writeUnlock  (binary VA: 0xc7ff50)
// Original: glf::ReadWriteSpinLock::writeUnlock
// ----------------------------------------------------------------------------
int glf::ReadWriteSpinLock::writeUnlock(glf::ReadWriteSpinLock::Self *self)
{
  if ( (*((uint8_t *)self + 68))-- == 1 )
  {
    int threadId = glf::Thread::GetSequentialThreadId();
    *((uint8_t *)self + threadId) = *((uint8_t *)self + threadId + 32);
    __atomic_store_n((int32_t *)self + 16, 0, __ATOMIC_RELEASE);
  }
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glf::ReadWriteSpinLock::writeLockImpl  (binary VA: 0xc7ffa0)
// Original: glf::ReadWriteSpinLock::writeLockImpl
// ----------------------------------------------------------------------------
int glf::ReadWriteSpinLock::writeLockImpl(glf::ReadWriteSpinLock::Self *self, unsigned int a2)
{
  uint8_t *readers = (uint8_t *)self;
  volatile int32_t *owner = (volatile int32_t *)self + 16;
  int threadId = glf::Thread::GetSequentialThreadId();
  int64_t start = 0;

  if ( *owner == threadId )
  {
    ++*((uint8_t *)self + 68);
    return 1;
  }
  readers[threadId + 32] = readers[threadId];
  readers[threadId] = 0;
  while ( __sync_val_compare_and_swap(owner, 0, threadId) != 0 )
  {
    glf::Thread::Yield();
    if ( g4_lock_timed_out(start, a2) )
    {
      readers[threadId] = readers[threadId + 32];
      return 0;
    }
  }
  ++*((uint8_t *)self + 68);
  // Wait for the readers to leave, one word of per-thread counts at a time.
  for ( int i = 0; i < 8; )
  {
    if ( __atomic_load_n((uint32_t *)self + i, __ATOMIC_ACQUIRE) == 0 )
    {
      ++i;
      continue;
    }
    glf::Thread::Yield();
    if ( g4_lock_timed_out(start, a2) )
    {
      glf::ReadWriteSpinLock::writeUnlock(self);
      return 0;
    }
    i = 0;
  }
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glf::ReadWriteSpinLock::getOwner  (binary VA: 0xc800e0)
// Original: glf::ReadWriteSpinLock::getOwner
// ----------------------------------------------------------------------------
int glf::ReadWriteSpinLock::getOwner(glf::ReadWriteSpinLock::Self *self)
{
  return *((uint32_t *)self + 16);
}


