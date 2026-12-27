#include "Core/Utils/DecompTypes.h"
#include "havok_internal_7.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_18d0df0(void);












// recovered bodies (sources/Recovered)
extern "C" void g4r_18d18e0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_18d5f80(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_18d02d0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_18d17f0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_18d17f0(void);

// ----------------------------------------------------------------------------
// Function: hkDataWorldCloner::copySimpleValue_hkDataArray_Value_159c73  (binary VA: 0x18d02d0)
// Original: hkDataWorldCloner::copySimpleValue<hkDataArray_Value>
// ----------------------------------------------------------------------------
hkTypeManager::Type::Self * hkDataWorldCloner::copySimpleValue_hkDataArray_Value_159c73(hkDataObject::Self *a1, int a2, int a3, uint32_t *a4)
{
  return (hkTypeManager::Type::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_18d02d0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkDataWorldCloner::copySimpleValue_hkDataObject_Value_2e47fa  (binary VA: 0x18d0df0)
// Original: hkDataWorldCloner::copySimpleValue<hkDataObject_Value>
// ----------------------------------------------------------------------------
hkTypeManager::Type::Self * hkDataWorldCloner::copySimpleValue_hkDataObject_Value_2e47fa(hkDataObject::Self *a1, int a2, int a3, hkDataObject_Value::Self *a4)
{
  return (hkTypeManager::Type::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_18d0df0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_18D15E0  (binary VA: 0x18d15e0)
// Original: sub_18D15E0
// ----------------------------------------------------------------------------
hkLifoAllocator::Self * sub_18D15E0(hkOArchive::Self *a1, int a2, unsigned int a3, char *a4)
{
  hkLifoAllocator::Self *v4;
  char *v5;
  unsigned int v6;
  int v7;
  __m128i v8;
  int v9;
  unsigned int v10;
  int v11;
  unsigned int v12;
  int v13;
  hkLifoAllocator::Self *result;
  int i;
  int v16;
  unsigned int v17;
  hkLifoAllocator::Self **address;
  signed int v21;

  if ( a2 == 4 )
    return (hkLifoAllocator::Self *)hkOArchive::writeArrayGeneric(a1, a4, 4, a3);
  address = (hkLifoAllocator::Self **)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE);
  v4 = *address;
  v21 = (8 * a3 + 127) & 0xFFFFFF80;
  v5 = *((char **)*address + 3);
  if ( v21 <= (int32_t)(*((uint32_t *)*address + 2)) && (unsigned int)(uintptr_t)(&v5[v21]) <= *((uint32_t *)v4 + 4) )
    *((uint32_t *)v4 + 3) = (uint32_t)(uintptr_t)(&v5[v21]);
  else
    v5 = (char *)hkLifoAllocator::allocateFromNewSlab(v4, v21);
  if ( (int)a3 > 0 )
  {
    if ( (v5 >= &a4[4 * a3] || a4 >= &v5[8 * a3]) && a3 > 0xB )
    {
      v6 = 0;
      v7 = 0;
      v17 = 4 * (a3 >> 2);
      do
      {
        ++v6;
        v8 = _mm_unpackhi_epi32(*(__m128i *)&a4[v7], g4_m128_from<__m128i>(0LL));
        *(__m128i *)&v5[2 * v7] = _mm_unpacklo_epi32(*(__m128i *)&a4[v7], g4_m128_from<__m128i>(0LL));
        *(__m128i *)&v5[2 * v7 + 16] = v8;
        v7 += 16;
      }
      while ( a3 >> 2 > v6 );
      if ( a3 != v17 )
      {
        v9 = *(uint32_t *)&a4[16 * (a3 >> 2)];
        *(uint32_t *)&v5[32 * (a3 >> 2) + 4] = 0;
        *(uint32_t *)&v5[32 * (a3 >> 2)] = v9;
        v10 = v17 + 1;
        if ( (int)a3 > (int)(v17 + 1) )
        {
          v11 = *(uint32_t *)&a4[4 * v10];
          *(uint32_t *)&v5[8 * v10 + 4] = 0;
          *(uint32_t *)&v5[8 * v10] = v11;
          v12 = v17 + 2;
          if ( (int)a3 > (int)(v17 + 2) )
          {
            v13 = *(uint32_t *)&a4[4 * v12];
            *(uint32_t *)&v5[8 * v12 + 4] = 0;
            *(uint32_t *)&v5[8 * v12] = v13;
          }
        }
      }
    }
    else
    {
      for ( i = 0; i != a3; ++i )
      {
        v16 = *(uint32_t *)&a4[4 * i];
        *(uint32_t *)&v5[8 * i + 4] = 0;
        *(uint32_t *)&v5[8 * i] = v16;
      }
    }
  }
  hkOArchive::writeArrayGeneric(a1, v5, a2, a3);
  result = *address;
  if ( v21 > (int32_t)(*((uint32_t *)*address + 2)) || *((char **)result + 3) != &v5[v21] || v5 == *((char **)result + 5) )
    return hkLifoAllocator::slowBlockFree(result, v5, v21);
  *((uint32_t *)result + 3) = (uint32_t)(uintptr_t)(v5);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_18D17F0  (binary VA: 0x18d17f0)
// Original: sub_18D17F0
// ----------------------------------------------------------------------------
hkLifoAllocator::Self * sub_18D17F0(int a1)
{
  return (hkLifoAllocator::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_18d17f0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_18D18E0  (binary VA: 0x18d18e0)
// Original: sub_18D18E0
// ----------------------------------------------------------------------------
hkClass::Self * sub_18D18E0(hkClass::Self *a1, hkClass::Self *a2, hkClassMember::Self *a3, const void **a4, int a5)
{
  return (hkClass::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_18d18e0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: sub_18D5F80  (binary VA: 0x18d5f80)
// Original: sub_18D5F80
// ----------------------------------------------------------------------------
int sub_18D5F80(int *a1, int a2, float a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_18d5f80)((uint32_t)(uintptr_t)a1, (uint32_t)a2, COERCE_UNSIGNED_INT(a3), (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_18D8F40  (binary VA: 0x18d8f40)
// Original: sub_18D8F40
// ----------------------------------------------------------------------------
int sub_18D8F40(int a1)
{
  int result;
  int v3;
  int v4;
  int64_t v5; // rax
  int64_t v6;
  int64_t v7; // rax
  typedef int _g4_t_v8[3];
  typedef uint8_t _g4_t_v9[540];
  enum : size_t {
    _g4_s0 = 624u,
    _g4_s1 = (4u + sizeof(_g4_t_v8)) > _g4_s0 ? (4u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v9)) > _g4_s1 ? (16u + sizeof(_g4_t_v9)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 4u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 16u);

  if ( *(uint8_t *)(a1 + 104) != 0 && *(uint8_t *)(a1 + 140) != 0 )
  {
    v5 = hkStopwatch::getTickCounter();
    v6 = *(uint64_t *)(a1 + 116) + v5 - *(uint64_t *)(a1 + 108);
    v7 = *(uint64_t *)(a1 + 132) + v5 - *(uint64_t *)(a1 + 124);
    *(uint8_t *)(a1 + 140) = 0;
    *(uint64_t *)(a1 + 116) = v6;
    *(uint64_t *)(a1 + 132) = v7;
    ++*(uint32_t *)(a1 + 144);
  }
  result = *(uint32_t *)(a1 + 8);
  if ( result != 0 )
  {
    result = (*(int (**)(uint32_t))(*(uint32_t *)result + 52))(*(uint32_t *)(a1 + 8));
    v3 = result;
    if ( result != 0 )
    {
      hkErrStream::Construct((hkErrStream::Self *)v8, (hkString::Self *)v9, 512);
      hkOstream::opShl(
        (int)(uintptr_t)(v8),
        (hkString::Self *)"A new network client has been received (host name not available at present)");
      hkError::messageReport((hkError::Self *)0xFFFFFFFF, (int)(uintptr_t)(v9), "hkVisualDebugger.cpp", &stru_134[4]);
      hkErrStream::Destroy((hkErrStream::Self *)v8);
      result = hkVisualDebugger::createClient(
                 (hkVisualDebugger::Self *)a1,
                 (hkSocket::Self *)v3,
                 (hkStreamReader::Self *)(v3 + 8),
                 (hkStreamWriter::Self *)(v3 + 20));
    }
  }
  if ( *(uint8_t *)(a1 + 104) != 0 )
  {
    *(uint8_t *)(a1 + 140) = 1;
    {
      int64_t t64 = hkStopwatch::getTickCounter();
      result = (int)t64;
      v4 = (int)(t64 >> 32);
    }
    *(uint32_t *)(a1 + 108) = result;
    *(uint32_t *)(a1 + 112) = v4;
    *(uint32_t *)(a1 + 124) = result;
    *(uint32_t *)(a1 + 128) = v4;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkInspectProcess::thunk_consumeCommand  (binary VA: 0x18d9580)
// Original: `non-virtual thunk to'hkInspectProcess::consumeCommand
// ----------------------------------------------------------------------------
void hkInspectProcess::thunk_consumeCommand(hkIArchive::Self **self, uint8_t a2)
{
  hkInspectProcess::consumeCommand(self - 2, a2);
}


