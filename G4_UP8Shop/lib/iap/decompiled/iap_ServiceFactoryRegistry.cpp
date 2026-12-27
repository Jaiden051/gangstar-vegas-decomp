#include "Core/Utils/DecompTypes.h"
#include "iap_ServiceFactoryRegistry.h"



// recovered bodies (sources/Recovered)
extern "C" void g4r_15141b0(void);

// ----------------------------------------------------------------------------
// Function: iap::ServiceFactoryRegistry::ConstructService  (binary VA: 0x1513580)
// Original: iap::ServiceFactoryRegistry::ConstructService
// ----------------------------------------------------------------------------
int iap::ServiceFactoryRegistry::ConstructService(int a1, void **a2, int a3)
{
  size_t v3;
  int result;
  int v5;
  size_t n;
  size_t v7;
  int v8;
  int v9;
  size_t v10;
  size_t v11;
  int v12;
  int v13;
  void *s2;
  int v15;

  s2 = *a2;
  v3 = *((uint32_t *)*a2 - 3);
  result = -2147483646;
  if ( v3 != 0 )
  {
    v5 = *(uint32_t *)(a1 + 8);
    if ( v5 != 0 )
    {
      v15 = a1 + 4;
      do
      {
        while ( 1 )
        {
          n = v3;
          v7 = *(uint32_t *)(*(uint32_t *)(v5 + 16) - 12);
          if ( v7 <= v3 )
            n = *(uint32_t *)(*(uint32_t *)(v5 + 16) - 12);
          v8 = v7 - v3;
          v9 = memcmp(*(const void **)(v5 + 16), s2, n);
          if ( v9 != 0 )
            v8 = v9;
          if ( v8 < 0 )
            break;
          v15 = v5;
          v5 = *(uint32_t *)(v5 + 8);
          if ( v5 == 0 )
            goto LABEL_11;
        }
        v5 = *(uint32_t *)(v5 + 12);
      }
      while ( v5 != 0 );
LABEL_11:
      if ( a1 + 4 == v15 )
      {
        return -2147483646;
      }
      else
      {
        v10 = v3;
        v11 = *(uint32_t *)(*(uint32_t *)(v15 + 16) - 12);
        if ( v11 <= v3 )
          v10 = *(uint32_t *)(*(uint32_t *)(v15 + 16) - 12);
        v12 = v3 - v11;
        v13 = memcmp(s2, *(const void **)(v15 + 16), v10);
        if ( v13 != 0 )
          v12 = v13;
        result = -2147483646;
        if ( v12 >= 0 )
        {
          result = (***(int (****)(uint32_t, int))(v15 + 20))(*(uint32_t *)(v15 + 20), a3);
          if ( result > 0 )
            return v5;
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::ServiceFactoryRegistry::DestroyService  (binary VA: 0x1513a40)
// Original: iap::ServiceFactoryRegistry::DestroyService
// ----------------------------------------------------------------------------
int iap::ServiceFactoryRegistry::DestroyService(int a1, void **a2, int a3)
{
  size_t v3;
  int result;
  int v5;
  size_t n;
  size_t v7;
  int v8;
  int v9;
  size_t v10;
  size_t v11;
  int v12;
  int v13;
  void *s2;
  int v15;

  s2 = *a2;
  v3 = *((uint32_t *)*a2 - 3);
  result = -2147483646;
  if ( v3 != 0 )
  {
    v5 = *(uint32_t *)(a1 + 8);
    if ( v5 != 0 )
    {
      v15 = a1 + 4;
      do
      {
        while ( 1 )
        {
          n = v3;
          v7 = *(uint32_t *)(*(uint32_t *)(v5 + 16) - 12);
          if ( v7 <= v3 )
            n = *(uint32_t *)(*(uint32_t *)(v5 + 16) - 12);
          v8 = v7 - v3;
          v9 = memcmp(*(const void **)(v5 + 16), s2, n);
          if ( v9 != 0 )
            v8 = v9;
          if ( v8 < 0 )
            break;
          v15 = v5;
          v5 = *(uint32_t *)(v5 + 8);
          if ( v5 == 0 )
            goto LABEL_11;
        }
        v5 = *(uint32_t *)(v5 + 12);
      }
      while ( v5 != 0 );
LABEL_11:
      if ( a1 + 4 == v15 )
      {
        return -2147483646;
      }
      else
      {
        v10 = v3;
        v11 = *(uint32_t *)(*(uint32_t *)(v15 + 16) - 12);
        if ( v11 <= v3 )
          v10 = *(uint32_t *)(*(uint32_t *)(v15 + 16) - 12);
        v12 = v3 - v11;
        v13 = memcmp(s2, *(const void **)(v15 + 16), v10);
        if ( v13 != 0 )
          v12 = v13;
        result = -2147483646;
        if ( v12 >= 0 )
        {
          result = (*(int (**)(uint32_t, int))(**(uint32_t **)(v15 + 20) + 4))(*(uint32_t *)(v15 + 20), a3);
          if ( result > 0 )
            return v5;
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::ServiceFactoryRegistry::IsServiceRegistered  (binary VA: 0x1513ca0)
// Original: iap::ServiceFactoryRegistry::IsServiceRegistered
// ----------------------------------------------------------------------------
bool iap::ServiceFactoryRegistry::IsServiceRegistered(int a1, void **a2)
{
  size_t v2;
  bool result;
  int v4;
  size_t n;
  size_t v6;
  int v7;
  int v8;
  size_t v9;
  size_t v10;
  int v11;
  int v12;
  void *s2;
  int v14;

  s2 = *a2;
  v2 = *((uint32_t *)*a2 - 3);
  result = false;
  if ( v2 != 0 )
  {
    v4 = *(uint32_t *)(a1 + 8);
    if ( v4 != 0 )
    {
      v14 = a1 + 4;
      do
      {
        while ( 1 )
        {
          n = v2;
          v6 = *(uint32_t *)(*(uint32_t *)(v4 + 16) - 12);
          if ( v6 <= v2 )
            n = *(uint32_t *)(*(uint32_t *)(v4 + 16) - 12);
          v7 = v6 - v2;
          v8 = memcmp(*(const void **)(v4 + 16), s2, n);
          if ( v8 != 0 )
            v7 = v8;
          if ( v7 < 0 )
            break;
          v14 = v4;
          v4 = *(uint32_t *)(v4 + 8);
          if ( v4 == 0 )
            goto LABEL_12;
        }
        v4 = *(uint32_t *)(v4 + 12);
      }
      while ( v4 != 0 );
LABEL_12:
      if ( a1 + 4 == v14 )
      {
        return false;
      }
      else
      {
        v9 = v2;
        v10 = *(uint32_t *)(*(uint32_t *)(v14 + 16) - 12);
        if ( v10 <= v2 )
          v9 = *(uint32_t *)(*(uint32_t *)(v14 + 16) - 12);
        v11 = v2 - v10;
        v12 = memcmp(s2, *(const void **)(v14 + 16), v9);
        if ( v12 == 0 )
          v12 = v11;
        return v12 >= 0;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::ServiceFactoryRegistry::UnregisterServiceFactory  (binary VA: 0x1513d80)
// Original: iap::ServiceFactoryRegistry::UnregisterServiceFactory
// ----------------------------------------------------------------------------
int iap::ServiceFactoryRegistry::UnregisterServiceFactory(int a1, void **a2)
{
  int v2;
  size_t v3;
  int v4;
  size_t n;
  size_t v6;
  int v7;
  int v8;
  size_t v9;
  size_t v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v17;
  void *s2;
  int v19;
  int v20;

  v2 = -2147483646;
  s2 = *a2;
  v3 = *((uint32_t *)*a2 - 3);
  if ( v3 != 0 )
  {
    v4 = *(uint32_t *)(a1 + 8);
    if ( v4 != 0 )
    {
      v20 = a1 + 4;
      v19 = a1 + 4;
      do
      {
        while ( 1 )
        {
          n = v3;
          v6 = *(uint32_t *)(*(uint32_t *)(v4 + 16) - 12);
          if ( v6 <= v3 )
            n = *(uint32_t *)(*(uint32_t *)(v4 + 16) - 12);
          v7 = v6 - v3;
          v8 = memcmp(*(const void **)(v4 + 16), s2, n);
          if ( v8 != 0 )
            v7 = v8;
          if ( v7 < 0 )
            break;
          v19 = v4;
          v4 = *(uint32_t *)(v4 + 8);
          if ( v4 == 0 )
            goto LABEL_11;
        }
        v4 = *(uint32_t *)(v4 + 12);
      }
      while ( v4 != 0 );
LABEL_11:
      v2 = -2147483646;
      if ( v20 != v19 )
      {
        v9 = v3;
        v10 = *(uint32_t *)(*(uint32_t *)(v19 + 16) - 12);
        if ( v10 <= v3 )
          v9 = *(uint32_t *)(*(uint32_t *)(v19 + 16) - 12);
        v11 = v3 - v10;
        v12 = memcmp(s2, *(const void **)(v19 + 16), v9);
        if ( v12 == 0 )
          v12 = v11;
        if ( v12 >= 0 )
        {
          v13 = *(uint32_t *)(v19 + 20);
          if ( v13 != 0 )
          {
            (*(void (**)(uint32_t))(*(uint32_t *)v13 + 8))(*(uint32_t *)(v19 + 20));
            sub_4EBEE0(*(uint32_t *)(v19 + 20));
          }
          v14 = sub_1904AE0(v19, v20);
          v15 = *(uint32_t *)(v14 + 16);
          if ( (uint32_t *)(v15 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v15 - 4), 0xFFFFFFFF) <= 0 )
          {
            v17 = v14;
            g4_std::string::Rep::M_destroy((void *)(v15 - 12));
            v14 = v17;
          }
          v2 = 0;
          sub_4EBEE0(v14);
          --*(uint32_t *)(a1 + 20);
        }
      }
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: iap::ServiceFactoryRegistry::Clear  (binary VA: 0x15141b0)
// Original: iap::ServiceFactoryRegistry::Clear
// ----------------------------------------------------------------------------
char * iap::ServiceFactoryRegistry::Clear(iap::ServiceFactoryRegistry::Self *self)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_15141b0)((uint32_t)(uintptr_t)self);
}


