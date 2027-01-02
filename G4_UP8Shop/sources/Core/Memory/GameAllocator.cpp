#include "Core/Memory/GameAllocator.h"
#include <cstdlib>

// ----------------------------------------------------------------------------
// Function: nullsub_14  (binary VA: 0x523788)
// Original: nullsub_14
// ----------------------------------------------------------------------------
void nullsub_14()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_15  (binary VA: 0x523798)
// Original: nullsub_15
// ----------------------------------------------------------------------------
void nullsub_15()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_16  (binary VA: 0x5237a8)
// Original: nullsub_16
// ----------------------------------------------------------------------------
void nullsub_16()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_17  (binary VA: 0x5237b8)
// Original: nullsub_17
// ----------------------------------------------------------------------------
void nullsub_17()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: Core::Memory::SmallHeapPool::GetHeaps  (binary VA: 0x5237c0)
// ----------------------------------------------------------------------------
Core::Memory::SmallHeap * Core::Memory::SmallHeapPool::GetHeaps()
{
  int *v1;

  if ( byte_20D1980 != 0 || _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D1980) == 0 )
    return reinterpret_cast<Core::Memory::SmallHeap *>(dword_20D19A0);
  v1 = (int *)(dword_20D19A0);
  do
  {
    *v1 = 0;
    v1[1] = 0;
    v1[2] = 0;
    v1[3] = 0;
    v1[4] = 0;
    v1[5] = 0;
    *((uint8_t *)v1 + 24) = 0;
    v1[7] = 0;
    v1 += 40;
  }
  while ( v1 != (int *)&unk_20D23A0 );
  _cxa_guard_release((g4_cxa_guard_t *)&byte_20D1980);
  __cxa_atexit((void (*)(void *))sub_542480, dword_20D19A0, &unk_20D1280);
  return reinterpret_cast<Core::Memory::SmallHeap *>(dword_20D19A0);
}

// ----------------------------------------------------------------------------
// Function: Core::Memory::SmallHeapPool::Allocate  (binary VA: 0x523880)
// ----------------------------------------------------------------------------
void * Core::Memory::SmallHeapPool::Allocate(uint32_t a1)
{
  int *result;
  int *v2;
  int *v3;
  unsigned int v4;
  unsigned int v5;
  int *v6;
  unsigned int v7;
  int v8;
  uint32_t *v9;
  int v10;
  uint32_t *v11;
  union { int *v12; size_t size; };
  uint32_t *v14;
  uint8_t v15[29];

  G4_MEM_CALL((uintptr_t)(off_20BAC10));
  if ( byte_20D1980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D1980) != 0 )
  {
    v6 = (int *)(dword_20D19A0);
    do
    {
      *v6 = 0;
      v6[1] = 0;
      v6[2] = 0;
      v6[3] = 0;
      v6[4] = 0;
      v6[5] = 0;
      *((uint8_t *)v6 + 24) = 0;
      v6[7] = 0;
      v6 += 40;
    }
    while ( v6 != (int *)&unk_20D23A0 );
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D1980);
    __cxa_atexit((void (*)(void *))sub_542480, dword_20D19A0, &unk_20D1280);
  }
  result = nullptr;
  if ( a1 <= 0x40 )
  {
    glf::debugger::ScopeMutex::ScopeMutex((glf::debugger::ScopeMutex::Self *)v15);
    v2 = nullptr;
    v3 = (int *)(&dword_20D19A0[40 * ((a1 + 3) >> 2) - 40]);
    if ( *((uint8_t *)v3 + 24) == 0 )
    {
LABEL_4:
      v12 = v2;
      glf::debugger::ScopeMutex::Destroy((glf::debugger::ScopeMutex::Self *)v15);
      return v12;
    }
    if ( v3[7] == 0 )
    {
      v7 = v3[3];
      if ( v7 >= v3[2] )
        goto LABEL_4;
      size = v3[1];
      v14 = (uint32_t *)(malloc(size));
      v3[3] = v7 + 1;
      v3[v7 + 8] = (int)(uintptr_t)(v14);
      v8 = *v3;
      v9 = (uint32_t *)((char *)v14 + *v3 * ((size - *v3) / *v3));
      *v9 = 0;
      if ( v14 != v9 )
      {
        v10 = -v8;
        v11 = (uint32_t *)((char *)v9 + v10);
        if ( v14 == (uint32_t *)((char *)v9 + v10) )
        {
          v11 = v9;
        }
        else
        {
          while ( 1 )
          {
            *v11 = (uint32_t)(uintptr_t)(v9);
            if ( v14 == (uint32_t *)((char *)v11 + v10) )
              break;
            v9 = v11;
            v11 = (uint32_t *)((char *)v11 + v10);
          }
        }
        *v14 = (uint32_t)(uintptr_t)(v11);
      }
      v3[7] = (int)(uintptr_t)(v14);
    }
    v4 = v3[5];
    v5 = v3[4] + 1;
    v3[4] = v5;
    if ( v5 < v4 )
      v5 = v4;
    v3[5] = v5;
    v2 = (int *)v3[7];
    v3[7] = *v2;
    goto LABEL_4;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: Core::Memory::SmallHeapPool::Free  (binary VA: 0x523a40)
// ----------------------------------------------------------------------------
bool Core::Memory::SmallHeapPool::Free(void *ptr)
{
  int *a1 = static_cast<int *>(ptr);
  int v1;
  int *v2;
  int v3;
  unsigned int v4;
  int v5;
  int v6;
  int *v8;
  uint8_t v9[29];

  glf::debugger::ScopeMutex::ScopeMutex((glf::debugger::ScopeMutex::Self *)v9);
  if ( byte_20D1980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D1980) != 0 )
  {
    v8 = (int *)(dword_20D19A0);
    do
    {
      *v8 = 0;
      v8[1] = 0;
      v8[2] = 0;
      v8[3] = 0;
      v8[4] = 0;
      v8[5] = 0;
      *((uint8_t *)v8 + 24) = 0;
      v8[7] = 0;
      v8 += 40;
    }
    while ( v8 != (int *)&unk_20D23A0 );
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D1980);
    __cxa_atexit((void (*)(void *))sub_542480, dword_20D19A0, &unk_20D1280);
  }
  v1 = 0;
  while ( 1 )
  {
    v2 = (int *)(&dword_20D19A0[40 * v1]);
    if ( *((uint8_t *)v2 + 24) != 0 && v2[3] != 0 )
      break;
LABEL_9:
    if ( ++v1 == 16 )
    {
      v5 = 0;
      goto LABEL_12;
    }
  }
  v3 = 0;
  while ( 1 )
  {
    v4 = v2[v3 + 8];
    if ( (unsigned int)(uintptr_t)(a1) >= v4 && (unsigned int)(uintptr_t)(a1) < v2[1] + v4 )
      break;
    if ( ++v3 == v2[3] )
      goto LABEL_9;
  }
  v6 = v2[7];
  --v2[4];
  *a1 = v6;
  v2[7] = (int)(uintptr_t)(a1);
  v5 = 1;
LABEL_12:
  glf::debugger::ScopeMutex::Destroy((glf::debugger::ScopeMutex::Self *)v9);
  return v5;
}

// ----------------------------------------------------------------------------
// Function: Core::Memory::SmallHeapPool::GetStatsReport  (binary VA: 0x523b90)
// ----------------------------------------------------------------------------
G4StdStringSret Core::Memory::SmallHeapPool::GetStatsReport()
{
  G4StdStringSret out;
  int a1 = static_cast<int>(reinterpret_cast<uintptr_t>(&out));
  int i;
  int v2;
  int *v3;
  unsigned int v4;
  int v5;
  int v6;
  unsigned int v7;
  int *v9;
  int v10;
  int v11;
  char v12;
  char v13;
  alignas(4) char s[92];

  glf::debugger::ScopeMutex::ScopeMutex((glf::debugger::ScopeMutex::Self *)&v12);
  g4_std::string::construct_from_cstr(a1, (char *)&unk_1B15112, (int)(uintptr_t)(&v13));
  if ( byte_20D1980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D1980) != 0 )
  {
    v9 = (int *)(dword_20D19A0);
    do
    {
      *v9 = 0;
      v9[1] = 0;
      v9[2] = 0;
      v9[3] = 0;
      v9[4] = 0;
      v9[5] = 0;
      *((uint8_t *)v9 + 24) = 0;
      v9[7] = 0;
      v9 += 40;
    }
    while ( v9 != (int *)&unk_20D23A0 );
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D1980);
    __cxa_atexit((void (*)(void *))sub_542480, dword_20D19A0, &unk_20D1280);
  }
  for ( i = 0; i != 16; ++i )
  {
    sprintf(
      s,
      "Heap[%d] %d/%d\n",
      dword_20D19A0[40 * i],
      dword_20D19A0[40 * i + 4],
      dword_20D19A0[40 * i + 3] * dword_20D19A0[40 * i + 1] / (unsigned int)dword_20D19A0[40 * i]);
    g4_std::string::append(a1, s, strlen(s));
  }
  v2 = 0;
  v11 = 0;
  v10 = 0;
  do
  {
    v3 = (int *)(&dword_20D19A0[40 * v2]);
    v4 = *v3;
    v5 = v3[4];
    v6 = *v3 - 1;
    if ( v6 < 0 )
      v6 = *v3 + 14;
    ++v2;
    v7 = v5 * ((v6 & 0xFFFFFFF0) + 16 - v4);
    v10 += v7;
    v11 += v7 + v4 * (v5 - v3[3] * v3[1] / v4);
  }
  while ( v2 != 16 );
  sprintf(s, "Potential savings : %f Mb\n", (float)((float)v10 * 0.0000009536743f));
  g4_std::string::append(a1, s, strlen(s));
  sprintf(s, "Current savings : %f Mb\n", (float)((float)v11 * 0.0000009536743f));
  g4_std::string::append(a1, s, strlen(s));
  glf::debugger::ScopeMutex::Destroy((glf::debugger::ScopeMutex::Self *)&v12);
  return out;
}

// Android's old dlmalloc left at least 12 usable bytes (then 8n + 4) in every block. The game
// writes into that slack, e.g. blend weights in CAnimationGraph::connectNodes (0xd6ecb0).
static void *g4_malloc_with_slack(size_t size)
{
  size_t padded = size < 12 ? 12 : size + ((4 - size) & 7);
  return malloc(padded < size ? size : padded);
}

// ----------------------------------------------------------------------------
// Function: Core::Memory::AllocateTracked  (binary VA: 0x523eb0)
// ----------------------------------------------------------------------------
void * Core::Memory::AllocateTracked(size_t a1, const char *file, int line, bool a4)
{
  (void)file;
  (void)line;
  size_t size;
  void *result;
  int *v6;
  int *v7;
  unsigned int v8;
  unsigned int v9;
  int *v10;
  int v11;
  uint32_t *v12;
  int v13;
  uint32_t *v14;
  union { int v15; int v16; };
  uint32_t *v17;
  size_t v18;
  uint8_t v19[13];

  size = a1;
  if ( a4 == 0 )
    return g4_malloc_with_slack(size);
  G4_MEM_CALL((uintptr_t)(off_20BAC10));
  if ( byte_20D1980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D1980) != 0 )
  {
    v10 = (int *)(dword_20D19A0);
    do
    {
      *v10 = 0;
      v10[1] = 0;
      v10[2] = 0;
      v10[3] = 0;
      v10[4] = 0;
      v10[5] = 0;
      *((uint8_t *)v10 + 24) = 0;
      v10[7] = 0;
      v10 += 40;
    }
    while ( v10 != (int *)&unk_20D23A0 );
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D1980);
    __cxa_atexit((void (*)(void *))sub_542480, dword_20D19A0, &unk_20D1280);
  }
  if ( a1 > 0x40 )
    return g4_malloc_with_slack(size);
  glf::debugger::ScopeMutex::ScopeMutex((glf::debugger::ScopeMutex::Self *)v19);
  v6 = (int *)(&dword_20D19A0[40 * ((a1 + 3) >> 2) - 40]);
  v7 = nullptr;
  if ( *((uint8_t *)v6 + 24) == 0 )
    goto LABEL_11;
  if ( v6[7] == 0 )
  {
    if ( v6[3] >= (unsigned int)v6[2] )
      goto LABEL_11;
    v16 = v6[3];
    v18 = v6[1];
    v17 = (uint32_t *)(malloc(v18));
    v6[3] = v16 + 1;
    v6[v16 + 8] = (int)(uintptr_t)(v17);
    v11 = *v6;
    v12 = (uint32_t *)((char *)v17 + *v6 * ((v18 - *v6) / *v6));
    *v12 = 0;
    if ( v17 != v12 )
    {
      v13 = -v11;
      v14 = (uint32_t *)((char *)v12 + v13);
      if ( v17 == (uint32_t *)((char *)v12 + v13) )
      {
        v14 = v12;
      }
      else
      {
        while ( 1 )
        {
          *v14 = (uint32_t)(uintptr_t)(v12);
          if ( v17 == (uint32_t *)((char *)v14 + v13) )
            break;
          v12 = v14;
          v14 = (uint32_t *)((char *)v14 + v13);
        }
        v6 = (int *)(&dword_20D19A0[40 * ((a1 + 3) >> 2) - 40]);
        size = a1;
      }
      *v17 = (uint32_t)(uintptr_t)(v14);
    }
    v6[7] = (int)(uintptr_t)(v17);
  }
  v8 = v6[5];
  v9 = v6[4] + 1;
  v6[4] = v9;
  if ( v9 < v8 )
    v9 = v8;
  v6[5] = v9;
  v7 = (int *)v6[7];
  v6[7] = *v7;
LABEL_11:
  v15 = (int)(uintptr_t)(v7);
  glf::debugger::ScopeMutex::Destroy((glf::debugger::ScopeMutex::Self *)v19);
  result = (void *)v15;
  if ( v15 == 0 )
    return g4_malloc_with_slack(size);
  return result;
}

// ----------------------------------------------------------------------------
// Function: Core::Memory::FreeTracked  (binary VA: 0x5240b0)
// ----------------------------------------------------------------------------
void Core::Memory::FreeTracked(void *rawPtr)
{
  int *ptr = static_cast<int *>(rawPtr);
  int v1;
  int *v2;
  int v3;
  unsigned int v4;
  int v5;
  int *v6;
  uint8_t v7[29];

  glf::debugger::ScopeMutex::ScopeMutex((glf::debugger::ScopeMutex::Self *)v7);
  if ( byte_20D1980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D1980) != 0 )
  {
    v6 = (int *)(dword_20D19A0);
    do
    {
      *v6 = 0;
      v6[1] = 0;
      v6[2] = 0;
      v6[3] = 0;
      v6[4] = 0;
      v6[5] = 0;
      *((uint8_t *)v6 + 24) = 0;
      v6[7] = 0;
      v6 += 40;
    }
    while ( v6 != (int *)&unk_20D23A0 );
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D1980);
    __cxa_atexit((void (*)(void *))sub_542480, dword_20D19A0, &unk_20D1280);
  }
  v1 = 0;
  while ( 1 )
  {
    v2 = (int *)(&dword_20D19A0[40 * v1]);
    if ( *((uint8_t *)v2 + 24) != 0 && v2[3] != 0 )
      break;
LABEL_9:
    if ( ++v1 == 16 )
    {
      glf::debugger::ScopeMutex::Destroy((glf::debugger::ScopeMutex::Self *)v7);
      free(ptr);
      return;
    }
  }
  v3 = 0;
  while ( 1 )
  {
    v4 = v2[v3 + 8];
    if ( (unsigned int)(uintptr_t)(ptr) >= v4 && (unsigned int)(uintptr_t)(ptr) < v2[1] + v4 )
      break;
    if ( ++v3 == v2[3] )
      goto LABEL_9;
  }
  v5 = v2[7];
  --v2[4];
  *ptr = v5;
  v2[7] = (int)(uintptr_t)(ptr);
  glf::debugger::ScopeMutex::Destroy((glf::debugger::ScopeMutex::Self *)v7);
}

