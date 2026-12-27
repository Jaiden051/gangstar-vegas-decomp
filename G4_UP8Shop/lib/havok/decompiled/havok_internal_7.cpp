#include "Core/Utils/DecompTypes.h"
#include "havok_internal_7.h"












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
  hkTypeManager::Type::Self *result;
  hkTypeManager::Type::Self *v5;
  int v6; // kr00_4
  int v7;
  int v8;
  int16_t v9;
  uint32_t *v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef hkTypeManager::Type::Self *_g4_t_v22;
  typedef hkTypeManager::Type::Self *_g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_TupleSize;
  typedef float _g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef hkTypeManager::Type::Self *_g4_t_v32;
  typedef uint32_t _g4_t_v33[7];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (4u + sizeof(_g4_t_v19)) > _g4_s0 ? (4u + sizeof(_g4_t_v19)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v20)) > _g4_s1 ? (8u + sizeof(_g4_t_v20)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v21)) > _g4_s2 ? (12u + sizeof(_g4_t_v21)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v22)) > _g4_s3 ? (16u + sizeof(_g4_t_v22)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v23)) > _g4_s4 ? (16u + sizeof(_g4_t_v23)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v24)) > _g4_s5 ? (20u + sizeof(_g4_t_v24)) : _g4_s5,
    _g4_s7 = (20u + sizeof(_g4_t_TupleSize)) > _g4_s6 ? (20u + sizeof(_g4_t_TupleSize)) : _g4_s6,
    _g4_s8 = (20u + sizeof(_g4_t_v26)) > _g4_s7 ? (20u + sizeof(_g4_t_v26)) : _g4_s7,
    _g4_s9 = (24u + sizeof(_g4_t_v27)) > _g4_s8 ? (24u + sizeof(_g4_t_v27)) : _g4_s8,
    _g4_s10 = (24u + sizeof(_g4_t_v28)) > _g4_s9 ? (24u + sizeof(_g4_t_v28)) : _g4_s9,
    _g4_s11 = (24u + sizeof(_g4_t_v29)) > _g4_s10 ? (24u + sizeof(_g4_t_v29)) : _g4_s10,
    _g4_s12 = (28u + sizeof(_g4_t_v30)) > _g4_s11 ? (28u + sizeof(_g4_t_v30)) : _g4_s11,
    _g4_s13 = (32u + sizeof(_g4_t_v31)) > _g4_s12 ? (32u + sizeof(_g4_t_v31)) : _g4_s12,
    _g4_s14 = (36u + sizeof(_g4_t_v32)) > _g4_s13 ? (36u + sizeof(_g4_t_v32)) : _g4_s13,
    _g4_s15 = (40u + sizeof(_g4_t_v33)) > _g4_s14 ? (40u + sizeof(_g4_t_v33)) : _g4_s14
  };
  alignas(16) uint8_t _g4_sf[_g4_s15];
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 4u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 8u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 12u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 16u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 16u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 20u);
  _g4_t_TupleSize &TupleSize = *reinterpret_cast<_g4_t_TupleSize *>(_g4_sf + 20u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 20u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 24u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 24u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 24u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 28u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 32u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 36u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 40u);

  result = (hkTypeManager::Type::Self *)hkDataObject_Value::getType(a4);
  v5 = result;
  if ( *(uint32_t *)result <= 9u )
  {
    v6 = *(uint32_t *)result;
    result = (hkTypeManager::Type::Self *)((char *)dword_20B9FF4 + (uint32_t)jpt_18D0E2F[*(uint32_t *)result]);
    switch ( v6 )
    {
      case 0:
      case 1:
      case 8:
        return result;
      case 2:
      case 4:
        v17 = (*(int (**)(uint32_t, uint32_t, int, int, int, hkTypeManager::Type::Self *, int, int, int, int, hkTypeManager::Type::Self *, uint32_t, uint32_t, uint32_t, uint32_t))(**(uint32_t **)a4 + 52))(
                *(uint32_t *)a4,
                *((uint32_t *)a4 + 1),
                v19,
                v20,
                v21,
                v22,
                v24,
                a3,
                v30,
                v31,
                v32,
                v33[0],
                v33[1],
                v33[2],
                v33[3]);
        result = (hkTypeManager::Type::Self *)G4_VCALL<int>(a2, 96, v27, v17);
        break;
      case 3:
        v26 = ((long double (*)(uint32_t, uint32_t, int, int, int, hkTypeManager::Type::Self *, int, int, int, int, hkTypeManager::Type::Self *, uint32_t, uint32_t, uint32_t, uint32_t))*(uint32_t *)(**(uint32_t **)a4 + 64))(
                *(uint32_t *)a4,
                *((uint32_t *)a4 + 1),
                v19,
                v20,
                v21,
                v22,
                v24,
                a3,
                v30,
                v31,
                v32,
                v33[0],
                v33[1],
                v33[2],
                v33[3]);
        result = (hkTypeManager::Type::Self *)G4_VCALL<int>(a2, 84, v28, LODWORD(v26));
        break;
      case 5:
        v18 = (*(int (**)(uint32_t, uint32_t, int, int, int, hkTypeManager::Type::Self *, int, int, int, int, hkTypeManager::Type::Self *, uint32_t, uint32_t, uint32_t, uint32_t))(**(uint32_t **)a4 + 48))(
                *(uint32_t *)a4,
                *((uint32_t *)a4 + 1),
                v19,
                v20,
                v21,
                v22,
                v24,
                a3,
                v30,
                v31,
                v32,
                v33[0],
                v33[1],
                v33[2],
                v33[3]);
        result = (hkTypeManager::Type::Self *)G4_VCALL<int>(a2, 80, v29, v18);
        break;
      case 6:
      case 7:
        v7 = (*(int (**)(uint32_t, uint32_t))(**(uint32_t **)a4 + 56))(*(uint32_t *)a4, *((uint32_t *)a4 + 1));
        v32 = (hkTypeManager::Type::Self *)v7;
        if ( v7 != 0 )
        {
          v8 = *(uint32_t *)(v7 + 4);
          ++*(uint32_t *)(v7 + 8);
          v9 = v8;
          LOWORD(v8) = 0;
          *(uint32_t *)(v7 + 4) = v8 | (uint16_t)(v9 + 1);
        }
        hkDataWorldCloner::copyObject((hkDataWorldCloner::Self *)v33, a1, (hkDataObject::Self *)&v32);
        G4_VCALL<void>(a2, 72, a3, v33[0]);
        v10 = (uint32_t *)v33[0];
        if ( v33[0] != 0 )
        {
          v11 = *(uint32_t *)(v33[0] + 4);
          v12 = *(uint32_t *)(v33[0] + 8);
          LOWORD(v11) = 0;
          *(uint32_t *)(v33[0] + 4) = v11 | (uint16_t)(*(uint32_t *)(v33[0] + 4) - 1);
          v10[2] = v12 - 1;
          if ( v12 == 1 )
            G4_VCALL<void>(v10, 4);
        }
        result = v32;
        if ( v32 != nullptr )
        {
          v13 = *((uint32_t *)v32 + 1);
          v14 = *((uint32_t *)v32 + 2);
          LOWORD(v13) = 0;
          *((uint32_t *)v32 + 1) = v13 | (uint16_t)(*((uint32_t *)v32 + 1) - 1);
          *((uint32_t *)result + 2) = v14 - 1;
          if ( v14 == 1 )
            result = (hkTypeManager::Type::Self *)G4_VCALL<int>(result, 4);
        }
        break;
      case 9:
        result = *((hkTypeManager::Type::Self **)v5 + 1);
        if ( *(uint32_t *)result == 3 )
        {
          v23 = v5;
          TupleSize = hkTypeManager::Type::getTupleSize(v5);
          v15 = hkTypeManager::Type::getTupleSize(v23);
          v16 = (*(int (**)(uint32_t, uint32_t, int))(**(uint32_t **)a4 + 60))(
                  *(uint32_t *)a4,
                  *((uint32_t *)a4 + 1),
                  v15);
          result = (hkTypeManager::Type::Self *)G4_VCALL<int>(a2, 92, a3, v16, TupleSize);
        }
        break;
      default:
        abort();
    }
  }
  return result;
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
    LODWORD(v5) = hkStopwatch::getTickCounter();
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
    result = hkStopwatch::getTickCounter();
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


