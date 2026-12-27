#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpTypedBr.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_1ada770(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1ada770(void);

// ----------------------------------------------------------------------------
// Function: hkpTypedBroadPhaseHandle::staticClass  (binary VA: 0x16bbc10)
// Original: hkpTypedBroadPhaseHandle::staticClass
// ----------------------------------------------------------------------------
void * hkpTypedBroadPhaseHandle::staticClass()
{
  return &hkpTypedBroadPhaseHandleClass;
}

// ----------------------------------------------------------------------------
// Function: hkpTypedBroadPhaseDispatcher::Construct  (binary VA: 0x1ada580)
// Original: hkpTypedBroadPhaseDispatcher::hkpTypedBroadPhaseDispatcher
// ----------------------------------------------------------------------------
void hkpTypedBroadPhaseDispatcher::Construct(hkpTypedBroadPhaseDispatcher::Self *self)
{
  __m128i v1;
  *((uint32_t *)self + 64) = ((uint32_t)(uintptr_t)&off_20B1F28);
  *((uint32_t *)self + 65) = -65535;
  v1 = _mm_shuffle_epi32(_mm_cvtsi32_si128((unsigned int)(uintptr_t)(self) + 264), 0);
  *((uint32_t *)self + 66) = ((uint32_t)(uintptr_t)&off_20B1F4C);
  *(__m128i *)self = v1;
  *((__m128i *)self + 1) = v1;
  *((__m128i *)self + 2) = v1;
  *((__m128i *)self + 3) = v1;
  *((__m128i *)self + 4) = v1;
  *((__m128i *)self + 5) = v1;
  *((__m128i *)self + 6) = v1;
  *((__m128i *)self + 7) = v1;
  *((__m128i *)self + 8) = v1;
  *((__m128i *)self + 9) = v1;
  *((__m128i *)self + 10) = v1;
  *((__m128i *)self + 11) = v1;
  *((__m128i *)self + 12) = v1;
  *((__m128i *)self + 13) = v1;
  *((__m128i *)self + 14) = v1;
  *((__m128i *)self + 15) = v1;
}

// ----------------------------------------------------------------------------
// Function: hkpTypedBroadPhaseDispatcher::Destroy  (binary VA: 0x1ada640)
// Original: hkpTypedBroadPhaseDispatcher::~hkpTypedBroadPhaseDispatcher
// ----------------------------------------------------------------------------
void hkpTypedBroadPhaseDispatcher::Destroy(hkpTypedBroadPhaseDispatcher::Self *self)
{
  *((uint32_t *)self + 66) = ((uint32_t)(uintptr_t)&off_209F128);
  *((uint32_t *)self + 64) = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpTypedBroadPhaseDispatcher::addPairs  (binary VA: 0x1ada670)
// Original: hkpTypedBroadPhaseDispatcher::addPairs
// ----------------------------------------------------------------------------
int hkpTypedBroadPhaseDispatcher::addPairs(int a1, uint32_t *a2, int a3, int a4)
{
  int result;
  int v6;
  typedef uint32_t *_g4_t_v7;
  typedef int _g4_t_v8;
  typedef uint8_t _g4_t_v9[9];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v7)) > _g4_s0 ? (4u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v8)) > _g4_s1 ? (24u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (31u + sizeof(_g4_t_v9)) > _g4_s2 ? (31u + sizeof(_g4_t_v9)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 4u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 24u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 31u);

  result = a3 - 1;
  v8 = a3 - 1;
  if ( a3 - 1 >= 0 )
  {
    do
    {
      while ( 1 )
      {
        uint32_t hA = a2[0];
        uint32_t hB = a2[1];
        uint32_t colA = hA + (uint32_t)(int32_t)(*(const int8_t *)(uintptr_t)(hA + 5u));
        uint32_t colB = hB + (uint32_t)(int32_t)(*(const int8_t *)(uintptr_t)(hB + 5u));
        result = (*(int (**)(uint8_t *, int, uint32_t, uint32_t))(*(uint32_t *)(uintptr_t)a4 + 8))(v9, a4, colA, colB);
        if ( v9[0] != 0 )
          break;
        --v8;
        a2 += 2;
        if ( v8 == -1 )
          return result;
      }
      v6 = *(uint32_t *)(a1 + 4 * (*(const int8_t *)(a2[1] + 4) + 8 * *(const int8_t *)(*a2 + 4)));
      v7 = a2;
      a2 += 2;
      result = G4_VCALL<int>(v6, 8, v7);
      --v8;
    }
    while ( v8 != -1 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpTypedBroadPhaseDispatcher::removePairs  (binary VA: 0x1ada710)
// Original: hkpTypedBroadPhaseDispatcher::removePairs
// ----------------------------------------------------------------------------
int hkpTypedBroadPhaseDispatcher::removePairs(int a1, uint32_t *a2, int a3)
{
  int v3;
  int v5;
  int result;
  uint32_t *v7;

  v3 = a3 - 1;
  if ( a3 - 1 >= 0 )
  {
    do
    {
      --v3;
      v5 = *(uint32_t *)(a1 + 4 * (*(const int8_t *)(a2[1] + 4) + 8 * *(const int8_t *)(*a2 + 4)));
      v7 = a2;
      a2 += 2;
      result = G4_VCALL<int>(v5, 12, v7);
    }
    while ( v3 != -1 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpTypedBroadPhaseDispatcher::removeDuplicates  (binary VA: 0x1ada770)
// Original: hkpTypedBroadPhaseDispatcher::removeDuplicates
// ----------------------------------------------------------------------------
void hkpTypedBroadPhaseDispatcher::removeDuplicates(int a1, int *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_1ada770)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}


