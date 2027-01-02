#include "Core/Utils/DecompTypes.h"
#include <cstdio>
#include <cstring>
#include <sys/mman.h>

extern "C" void g4r_5243e0(void);
extern "C" void g4r_5249b0(void);
extern "C" void g4r_524680(void);

// ----------------------------------------------------------------------------
// Function: sub_524220  (binary VA: 0x524220)
// Original: sub_524220
// ----------------------------------------------------------------------------
uint32_t * sub_524220(uint32_t *a1)
{
  int v2;

  *a1 = 0;
  v2 = _page_size;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  a1[4] = v2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_524260  (binary VA: 0x524260)
// Original: sub_524260
// ----------------------------------------------------------------------------
int sub_524260(int a1)
{
  int result;

  if ( *(uint32_t *)(a1 + 20) != 0 )
  {
    munmap(*(void **)(a1 + 8), *(uint32_t *)(a1 + 12));
    result = fclose(*(FILE **)(a1 + 20));
    *(uint32_t *)(a1 + 20) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_5242C0  (binary VA: 0x5242c0)
// Original: sub_5242C0
// ----------------------------------------------------------------------------
int sub_5242C0(int a1)
{
  int result;

  result = *(uint32_t *)(a1 + 20);
  if ( result != 0 )
  {
    munmap(*(void **)(a1 + 8), *(uint32_t *)(a1 + 12));
    result = fclose(*(FILE **)(a1 + 20));
    *(uint32_t *)(a1 + 20) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_524320  (binary VA: 0x524320)
// Original: sub_524320
// ----------------------------------------------------------------------------
int sub_524320(int a1, int a2, int a3)
{
  size_t len;

  len = 0;
  if ( a3 != 0 )
    len = -*(uint32_t *)(a1 + 16) & (*(uint32_t *)(a1 + 16) + a3 - 1);
  return msync((void *)(*(uint32_t *)(a1 + 8) + a2), len, 2);
}

// ----------------------------------------------------------------------------
// Function: sub_524380  (binary VA: 0x524380)
// Original: sub_524380
// ----------------------------------------------------------------------------
int sub_524380(int a1)
{
  size_t len;
  int v2;

  len = 0;
  v2 = *(uint32_t *)(a1 + 12);
  if ( v2 != 0 )
    len = (v2 + *(uint32_t *)(a1 + 16) - 1) & -*(uint32_t *)(a1 + 16);
  return msync(*(void **)(a1 + 8), len, 2);
}

// ----------------------------------------------------------------------------
// Function: sub_5243E0  (binary VA: 0x5243e0)
// Original: sub_5243E0
// ----------------------------------------------------------------------------
int sub_5243E0(int a1, int a2, const char *length, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_5243e0)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)length, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_524570  (binary VA: 0x524570)
// Original: sub_524570
// ----------------------------------------------------------------------------
int sub_524570(uint32_t *a1, int a2, const char *length, int a4)
{
  void *v5;
  int v6;

  if ( (uint8_t)sub_5243E0((int)(uintptr_t)(a1), a2, length, a4) == 0 )
    return 0;
  v5 = mmap(nullptr, a1[3], 3, 1, fileno((FILE *)(uintptr_t)a1[5]), 0);
  a1[2] = (uint32_t)(uintptr_t)(v5);
  printf("create mmap handle 0x%08x\n", v5);
  LOBYTE(v6) = a1[2] != 0;
  return v6;
}

// ----------------------------------------------------------------------------
// Function: sub_524620  (binary VA: 0x524620)
// Original: sub_524620
// ----------------------------------------------------------------------------
int sub_524620(uint32_t *a1, void *src, size_t n)
{
  int result;

  result = 0;
  if ( n + *a1 <= a1[3] )
  {
    memcpy((void *)(a1[2] + *a1), src, n);
    *a1 += n;
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_524680  (binary VA: 0x524680)
// Original: sub_524680
// ----------------------------------------------------------------------------
int sub_524680(int *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_524680)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_524750  (binary VA: 0x524750)
// Original: sub_524750
// ----------------------------------------------------------------------------
int sub_524750(uint32_t *a1, void *dest, size_t n)
{
  int result;
  int v4;

  result = 0;
  v4 = a1[1];
  if ( n + v4 <= a1[3] )
  {
    memcpy(dest, (const void *)(a1[2] + v4), n);
    a1[1] += n;
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_5247B0  (binary VA: 0x5247b0)
// Original: sub_5247B0
// ----------------------------------------------------------------------------
int sub_5247B0(uint32_t *a1, int a2)
{
  int result;
  int v3;
  int v4;
  uint32_t *v5;
  int v6;
  int v7;
  int v8;
  int v9;
  size_t v10;
  bool v11; // cc
  unsigned int v12;
  size_t v13;
  int v14;
  uint8_t v15_alloc;
  alignas(4) uint32_t v15_str;
  alignas(4) uint32_t v16[2];
  int v17;
  int v18;
  alignas(4) char dest[4096];

  v16[1] = (uint32_t)(uintptr_t)(&off_2058860);
  result = 0;
  v3 = a1[1];
  v4 = v3 + 12;
  if ( (unsigned int)(v3 + 12) <= a1[3] )
  {
    v5 = (uint32_t *)(a1[2] + v3);
    v16[1] = *v5;
    v17 = v5[1];
    v6 = v17;
    v7 = v5[2];
    a1[1] = v4;
    v18 = v7;
    *(uint32_t *)(a2 + 4) = v6;
    v8 = a1[1];
    v12 = a1[3];
    v9 = v8 + 4;
    if ( v8 + 4 <= v12 )
    {
      v14 = a1[2];
      v15_str = *(uint32_t *)(v14 + v8);
      v10 = v15_str + 1;
      v11 = (unsigned int)(v15_str + 1) <= 0x1000;
      a1[1] = v9;
      if ( !v11 )
        v10 = 4096;
      v13 = v10 + v9;
      if ( v12 >= v10 + v9 )
      {
        memcpy(dest, (const void *)(v14 + v9), v10);
        a1[1] = v13;
        g4_std::string::construct_from_cstr((int)(uintptr_t)(v16), dest, (int)(uintptr_t)(&v15_alloc));
        g4_std::string::assign_str(a2 + 12, v16);
        g4_std::string::Destroy(v16);
        return 1;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_5248D0  (binary VA: 0x5248d0)
// Original: sub_5248D0
// ----------------------------------------------------------------------------
int sub_5248D0(uint32_t *a1, void *dest, size_t n)
{
  int result;
  int v4;

  result = 0;
  v4 = a1[1];
  if ( n + v4 <= a1[3] )
  {
    memcpy(dest, (const void *)(a1[2] + v4), n);
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_524950  (binary VA: 0x524950)
// Original: sub_524950
// ----------------------------------------------------------------------------
int sub_524950(int a1)
{
  int result;

  result = *(uint32_t *)(a1 + 8);
  if ( result != 0 )
  {
    munmap(*(void **)a1, *(uint32_t *)(a1 + 4));
    result = fclose(*(FILE **)(a1 + 8));
    *(uint32_t *)(a1 + 8) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_5249B0  (binary VA: 0x5249b0)
// Original: sub_5249B0
// ----------------------------------------------------------------------------
int sub_5249B0(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_5249b0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_524D30  (binary VA: 0x524d30)
// Original: sub_524D30
// ----------------------------------------------------------------------------
int sub_524D30(int a1)
{
  int result;

  result = *(uint32_t *)(a1 + 8);
  if ( result != 0 )
  {
    munmap(*(void **)a1, *(uint32_t *)(a1 + 4));
    result = fclose(*(FILE **)(a1 + 8));
    *(uint32_t *)(a1 + 8) = 0;
  }
  return result;
}

