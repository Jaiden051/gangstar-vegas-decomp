#include "Core/Utils/DecompTypes.h"
#include "havok_internal_5.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_17d3ee0(void);
extern "C" void g4r_17d4890(void);
extern "C" void g4r_17d4d80(void);
extern "C" void g4r_17d5990(void);
extern "C" void g4r_17d8260(void);
extern "C" void g4r_17d84c0(void);
extern "C" void g4r_17d8a40(void);
extern "C" void g4r_17d8da0(void);
extern "C" void g4r_17dc840(void);
extern "C" void g4r_17ddf30(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_17d52b0(void);
extern "C" void g4r_17d7cc0(void);
extern "C" void g4r_17de230(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_17d09e0(void);
extern "C" void g4r_17d69e0(void);










// recovered bodies (sources/Recovered)
extern "C" void g4r_17e2020(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_17c5b60(void);
}
extern "C" int g4_noop_ret0();

// ----------------------------------------------------------------------------
// Function: sub_17C5B60  (binary VA: 0x17c5b60)
// Original: sub_17C5B60
// ----------------------------------------------------------------------------
int sub_17C5B60(int a1, int a2, int a3, int a4, int a5, int a6, int *a7, hkpBvCompressedMeshShapeGc::Self *a8)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17c5b60)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_17C7350  (binary VA: 0x17c7350)
// Original: sub_17C7350
// ----------------------------------------------------------------------------
void sub_17C7350()
{
  byte_2136220 = 0;
}

// ----------------------------------------------------------------------------
// Function: sub_17C9840  (binary VA: 0x17c9840)
// Original: sub_17C9840
// ----------------------------------------------------------------------------
uint8_t * sub_17C9840(uint8_t *a1)
{
  unsigned int v1;
  unsigned int v2;
  int v3;
  int32_t v4;
  int v5;
  int i;
  char v7;
  uint8_t *v8;
  uint8_t v9;
  unsigned int v10;
  uint32_t v11;
  uint8_t *result;
  int v13;
  uint8_t *v14;
  uint8_t v15;
  int v16;
  __m128i v17[5];

  v1 = 0;
  v14 = a1;
  v15 = a1[2];
  v17[0] = *(__m128i *)&flt_1D12E20;
  if ( v15 != 0 )
  {
    do
    {
      v2 = a1[5] + a1[4];
g4_m128_lane<int8_t>(v17[0], (int)a1[8] >> 4) = 1;
g4_m128_lane<int8_t>(v17[0], (int)a1[9] >> 4) = 1;
      if ( v2 > 2 )
      {
g4_m128_lane<int8_t>(v17[0], (int)a1[10] >> 4) = 1;
        if ( v2 == 4 )
g4_m128_lane<int8_t>(v17[0], (int)a1[11] >> 4) = 1;
      }
      ++v1;
      a1 += 8;
    }
    while ( v1 < v15 );
  }
  v3 = *v14;
  v16 = v3 + v14[1];
  if ( v16 != 0 )
  {
    v4 = 0;
    v5 = 0;
    for ( i = 0; i != v16; ++i )
    {
g4_m128_lane<int32_t>(v17[1], i) = v4;
      if (g4_m128_lane<int8_t>(v17[0], i) != 0 )
      {
        v4 += 16;
        *(uint16_t *)&v14[8 * v15 + 4 + 2 * v5++] = *(uint16_t *)&v14[8 * v15 + 4 + 2 * i];
      }
    }
    v7 = v5;
    v8 = v14;
    v3 = *v14;
    v9 = v14[2];
  }
  else
  {
    v9 = v15;
    v7 = 0;
    v8 = v14;
  }
  v10 = 0;
  v11 = (uint32_t)g4_m128_lane<int32_t>(v17[1], v3) >> 4;
  *v8 = v11;
  v8[1] = v7 - v11;
  result = v8;
  if ( v9 != 0 )
  {
    do
    {
      ++v10;
      v13 = (int)(uint8_t)result[8] >> 4;
      result += 8;
      *result =g4_m128_lane<int32_t>(v17[1], v13);
      result[1] =g4_m128_lane<int32_t>(v17[1], (int)(uint8_t)result[1] >> 4);
      result[2] =g4_m128_lane<int32_t>(v17[1], (int)(uint8_t)result[2] >> 4);
      result[3] =g4_m128_lane<int32_t>(v17[1], (int)(uint8_t)result[3] >> 4);
    }
    while ( (uint8_t)v8[2] > v10 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_17CE850  (binary VA: 0x17ce850)
// Original: sub_17CE850
// ----------------------------------------------------------------------------
uint8_t * sub_17CE850()
{
  HK_flyingcolors_constraintutil[0] = 0;
  return (uint8_t *)(HK_flyingcolors_constraintutil);
}

// ----------------------------------------------------------------------------
// Function: sub_17CE870  (binary VA: 0x17ce870)
// Original: sub_17CE870
// ----------------------------------------------------------------------------
unsigned int sub_17CE870(__m128i a1)
{
  int v1;
  unsigned int v2;
  int v3;
  int v4;
  int v5;
  int v6;

  v1 = _mm_cvtsi128_si32(a1);
  v2 = (v1 & 0x7F800000u) >> 23;
  v3 = v2 - 127;
  if ( v2 < 0x7F )
    return 0;
  v4 = _mm_cvtsi128_si32(a1) & 0x7FFFFF | 0x800000;
  v5 = (_mm_cvtsi128_si32(a1) >> 31) | 1;
  if ( v3 > 23 )
    v6 = v4 << (((v2 + 106)) & 31);
  else
    v6 = v4 >> (((23 - v3)) & 31);
  return v1 & 0x80000000 | (v5 * v6) & 0x7FFFFFFF;
}

// ----------------------------------------------------------------------------
// Function: sub_17CE980  (binary VA: 0x17ce980)
// Original: sub_17CE980
// ----------------------------------------------------------------------------
uint32_t * sub_17CE980()
{
  hkpBroadPhase::s_createTreeBroadPhaseFunction = (uintptr_t)(uintptr_t)(sub_17D0980);
  hkpBroadPhase::s_updateTreeBroadPhaseFunction = (void *)(sub_17DBE90);
  return (uint32_t *)(&hkpBroadPhase::s_updateTreeBroadPhaseFunction);
}

// ----------------------------------------------------------------------------
// Function: sub_17CEDE0  (binary VA: 0x17cede0)
// Original: sub_17CEDE0
// ----------------------------------------------------------------------------
int sub_17CEDE0(uint32_t *a1, uint16_t *a2, int a3)
{
  uint32_t *v3;
  int v4; // xmm0_4
  int result;

  *(uint16_t *)(a3 + 36) = *a2;
  v3 = (uint32_t *)(*a1 + 32 * (uint16_t)*a2);
  *(uint32_t *)(a3 + 32) = (uint32_t)(uintptr_t)(v3);
  *(uint32_t *)(a3 + 16) = v3[4];
  *(uint32_t *)(a3 + 20) = v3[5];
  v4 = v3[6];
  *(uint32_t *)(a3 + 28) = 0;
  *(uint32_t *)(a3 + 24) = v4;
  *(uint32_t *)a3 = *v3;
  *(uint32_t *)(a3 + 4) = v3[1];
  *(uint32_t *)(a3 + 8) = v3[2];
  result = v3[3];
  *(uint32_t *)(a3 + 12) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_17CEE40  (binary VA: 0x17cee40)
// Original: sub_17CEE40
// ----------------------------------------------------------------------------
int sub_17CEE40(int a1, uint32_t *a2, uint32_t *a3)
{
  uint32_t *v3;
  int result;

  a3[9] = *a2;
  v3 = (uint32_t *)(a1 + 48 * *a2);
  a3[8] = (uint32_t)(uintptr_t)(v3);
  *a3 = *v3;
  a3[1] = v3[1];
  a3[2] = v3[2];
  a3[3] = v3[3];
  a3[4] = v3[4];
  a3[5] = v3[5];
  a3[6] = v3[6];
  result = v3[7];
  a3[7] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_17CEE90  (binary VA: 0x17cee90)
// Original: sub_17CEE90
// ----------------------------------------------------------------------------
hkArrayUtil::Self * sub_17CEE90(hkArrayUtil::Self *result, int *a2, int a3)
{
  int v3;
  int v4;
  hkArrayUtil::Self *v5;

  v3 = a2[2] & 0x3FFFFFFF;
  if ( v3 >= a3 )
  {
    *(uint32_t *)result = 0;
  }
  else
  {
    v4 = 2 * v3;
    if ( v4 < a3 )
      v4 = a3;
    v5 = result;
    hkArrayUtil::reserve(result, (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc, a2, v4, 2);
    return v5;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_17CEF00  (binary VA: 0x17cef00)
// Original: sub_17CEF00
// ----------------------------------------------------------------------------
hkMemoryAllocator::Self * sub_17CEF00(hkMemoryAllocator::Self *result, uint16_t *a2)
{
  int v2;
  int v3;
  hkMemoryAllocator::Self *v4;
  uint16_t *v5;

  v2 = *((uint32_t *)result + 1);
  if ( v2 == (*((uint32_t *)result + 2) & 0x3FFFFFFF) )
  {
    v5 = a2;
    v4 = result;
    hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, result, 2, v3);
    result = v4;
    a2 = v5;
    v2 = *((uint32_t *)v4 + 1);
  }
  *(uint16_t *)(*(uint32_t *)result + 2 * v2) = *a2;
  ++*((uint32_t *)result + 1);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_17CF0F0  (binary VA: 0x17cf0f0)
// Original: sub_17CF0F0
// ----------------------------------------------------------------------------
int sub_17CF0F0(int *a1, unsigned int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  unsigned int v6;
  int v7;
  int i;
  int v10;
  typedef int _g4_t_v11;
  typedef unsigned int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef uint32_t _g4_t_v16[7];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v11)) > _g4_s0 ? (4u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v12)) > _g4_s1 ? (12u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v13)) > _g4_s2 ? (16u + sizeof(_g4_t_v13)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v16)) > _g4_s3 ? (28u + sizeof(_g4_t_v16)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 4u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 16u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 28u);

  v16[3] = (uint32_t)(uintptr_t)(&a3);
  v3 = a3;
  v4 = a1[1];
  v13 = a3 + v4;
  v5 = a1[2] & 0x3FFFFFFF;
  if ( a3 + v4 > v5 )
  {
    v10 = 2 * v5;
    if ( v10 < a3 + v4 )
      v10 = a3 + v4;
    hkArrayUtil::reserve((hkArrayUtil::Self *)v16, (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc, a1, v10, 2);
    v4 = a1[1];
  }
  v6 = v4 + v4 + *a1;
  if ( v3 > 0 )
  {
    if ( (v6 >= a2 + 16 || a2 >= v6 + 16) && (unsigned int)v3 > 0xA )
    {
      v7 = 0;
      v12 = 0;
      v11 = 8 * ((unsigned int)v3 >> 3);
      do
      {
        ++v12;
        *(__m128i *)(v6 + v7) = *(__m128i *)(a2 + v7);
        v7 += 16;
      }
      while ( (unsigned int)v3 >> 3 > v12 );
      if ( v3 != v11 )
      {
        *(uint16_t *)(v6 + 16 * ((unsigned int)v3 >> 3)) = *(uint16_t *)(a2 + 16 * ((unsigned int)v3 >> 3));
        if ( v3 > v11 + 1 )
        {
          *(uint16_t *)(v6 + 2 * (v11 + 1)) = *(uint16_t *)(a2 + 2 * (v11 + 1));
          if ( v3 > v11 + 2 )
          {
            *(uint16_t *)(v6 + 2 * (v11 + 2)) = *(uint16_t *)(a2 + 2 * (v11 + 2));
            if ( v3 > v11 + 3 )
            {
              *(uint16_t *)(v6 + 2 * (v11 + 3)) = *(uint16_t *)(a2 + 2 * (v11 + 3));
              if ( v3 > v11 + 4 )
              {
                *(uint16_t *)(v6 + 2 * (v11 + 4)) = *(uint16_t *)(a2 + 2 * (v11 + 4));
                if ( v3 > v11 + 5 )
                {
                  *(uint16_t *)(v6 + 2 * (v11 + 5)) = *(uint16_t *)(a2 + 2 * (v11 + 5));
                  if ( v3 > v11 + 6 )
                    *(uint16_t *)(v6 + 2 * (v11 + 6)) = *(uint16_t *)(a2 + 2 * (v11 + 6));
                }
              }
            }
          }
        }
      }
    }
    else
    {
      for ( i = 0; i != v3; ++i )
        *(uint16_t *)(v6 + 2 * i) = *(uint16_t *)(a2 + 2 * i);
    }
  }
  a1[1] = v13;
  return v13;
}

// ----------------------------------------------------------------------------
// Function: sub_17CF2B0  (binary VA: 0x17cf2b0)
// Original: sub_17CF2B0
// ----------------------------------------------------------------------------
unsigned int sub_17CF2B0(int *a1, unsigned int a2, int16_t a3)
{
  int v3;
  int v4;
  unsigned int result;
  int v6;
  unsigned int i;
  uint16_t v8; // di
  bool v9;
  int v10;

  v3 = *a1;
  v4 = 32 * a2 + *a1;
  result = *(uint16_t *)(v4 + 28);
  if ( (uint16_t)result == 0 && (uint16_t)a2 != 0 )
  {
    v6 = *(uint32_t *)(v4 + 12);
    i = a2;
    v8 = v6;
    if ( a3 != (uint16_t)v6 && *(uint16_t *)(v3 + 32 * (uint16_t)v6 + 30) == (uint16_t)a2 )
    {
      for ( i = (uint16_t)v6; ; i = *(uint32_t *)(v3 + 32 * (uint16_t)i + 12) & 0xC0FFFFFF )
      {
        v10 = *(uint32_t *)(v3 + 32 * (uint16_t)i + 12);
        v8 = v10;
        if ( a3 == *(uint16_t *)(v3 + 32 * (uint16_t)i + 12)
          || (uint16_t)i != *(uint16_t *)(v3 + 32 * (uint16_t)v10 + 30) )
        {
          break;
        }
      }
    }
    if ( v8 == 0 || (v9 = (uint16_t)i == *(uint16_t *)(v3 + 32 * v8 + 30), i = *(uint16_t *)(v3 + 32 * v8 + 30), v9) )
    {
      result = 0;
      if ( v8 != a3 )
        return i;
    }
    else
    {
      return *(uint16_t *)(v3 + 32 * v8 + 30);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_17CF380  (binary VA: 0x17cf380)
// Original: sub_17CF380
// ----------------------------------------------------------------------------
int sub_17CF380(int a1, int a2, uint32_t *a3)
{
  int v3;
  uint32_t *v4;
  int v5;
  uint32_t *v6;
  int result;

  v3 = *(uint32_t *)(*(uint32_t *)a2 + 36);
  a3[9] = v3;
  v4 = (uint32_t *)(48 * v3 + a1);
  a3[8] = (uint32_t)(uintptr_t)(v4);
  *a3 = *v4;
  a3[1] = v4[1];
  a3[2] = v4[2];
  a3[3] = v4[3];
  a3[4] = v4[4];
  a3[5] = v4[5];
  a3[6] = v4[6];
  a3[7] = v4[7];
  v5 = *(uint32_t *)(*(uint32_t *)a2 + 40);
  a3[21] = v5;
  v6 = (uint32_t *)(a1 + 48 * v5);
  a3[20] = (uint32_t)(uintptr_t)(v6);
  a3[12] = *v6;
  a3[13] = v6[1];
  a3[14] = v6[2];
  a3[15] = v6[3];
  a3[16] = v6[4];
  a3[17] = v6[5];
  a3[18] = v6[6];
  result = v6[7];
  a3[19] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_17CF410  (binary VA: 0x17cf410)
// Original: sub_17CF410
// ----------------------------------------------------------------------------
int sub_17CF410(uint32_t *a1, int a2, int a3)
{
  int v3;
  uint32_t *v4;
  int v5;
  uint32_t *v6;
  int result;

  v3 = *(uint16_t *)(*(uint32_t *)a2 + 28);
  *(uint16_t *)(a3 + 36) = v3;
  v4 = (uint32_t *)(*a1 + 32 * v3);
  *(uint32_t *)(a3 + 32) = (uint32_t)(uintptr_t)(v4);
  *(uint32_t *)(a3 + 16) = v4[4];
  *(uint32_t *)(a3 + 20) = v4[5];
  *(uint32_t *)(a3 + 24) = v4[6];
  *(uint32_t *)(a3 + 28) = 0;
  *(uint32_t *)a3 = *v4;
  *(uint32_t *)(a3 + 4) = v4[1];
  *(uint32_t *)(a3 + 8) = v4[2];
  *(uint32_t *)(a3 + 12) = v4[3];
  v5 = *(uint16_t *)(*(uint32_t *)a2 + 30);
  *(uint16_t *)(a3 + 84) = v5;
  v6 = (uint32_t *)(*a1 + 32 * v5);
  *(uint32_t *)(a3 + 80) = (uint32_t)(uintptr_t)(v6);
  *(uint32_t *)(a3 + 64) = v6[4];
  *(uint32_t *)(a3 + 68) = v6[5];
  *(uint64_t *)(a3 + 72) = (unsigned int)v6[6];
  *(uint32_t *)(a3 + 48) = *v6;
  *(uint32_t *)(a3 + 52) = v6[1];
  *(uint32_t *)(a3 + 56) = v6[2];
  result = v6[3];
  *(uint32_t *)(a3 + 60) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_17D0980  (binary VA: 0x17d0980)
// Original: sub_17D0980
// ----------------------------------------------------------------------------
hkpTreeBroadPhase::Self * sub_17D0980(hkpBroadPhase::Self *a1)
{
  int address;
  hkpTreeBroadPhase::Self *v2;

  *(uintptr_t *)(unk_2136248) = (uintptr_t)(1);
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v2 = (hkpTreeBroadPhase::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                              *(uint32_t *)(*(uint32_t *)address + 44),
                              320);
  hkpTreeBroadPhase::Construct(v2, a1);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: hkcdDynamicTree::Tree_hkcdDynamicTree_DynamicS_ddc0b8::sortBranch_hkpTreeBroadPhaseInterna_1d0a95  (binary VA: 0x17d09e0)
// Original: hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::sortBranch<hkpTreeBroadPhaseInternals::MappingUpdater>
// ----------------------------------------------------------------------------
int hkcdDynamicTree::Tree_hkcdDynamicTree_DynamicS_ddc0b8::sortBranch_hkpTreeBroadPhaseInterna_1d0a95(int *a1, unsigned int a2, uint32_t *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17d09e0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkAlgorithm::quickSortRecursive_hkVector4f_hkpTreeBroadP_ad60fc  (binary VA: 0x17d1280)
// Original: hkAlgorithm::quickSortRecursive<hkVector4f,hkpTreeBroadPhaseInternals::DepthSort>
// ----------------------------------------------------------------------------
int hkAlgorithm::quickSortRecursive_hkVector4f_hkpTreeBroadP_ad60fc(int a1, int a2, int a3)
{
  float v3; // xmm1_4
  int v4;
  uint32_t *i;
  int v6;
  int v7;
  int v8;
  int result;
  float v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  float v17;
  int v18;

  while ( 1 )
  {
    v3 = *(float *)(a1 + 16 * ((a3 + a2) >> 1));
    v18 = a3;
    v4 = a2 + 1;
    for ( i = (uint32_t *)(a1 + 16 * a2); ; i += 4 )
    {
      v16 = v4 - 1;
      if ( v3 <= *(float *)i )
      {
        v6 = a1 + 16 * v18;
        v7 = v6 - 16;
        if ( *(float *)v6 > v3 )
        {
          v8 = v18;
          do
          {
            v6 = v7;
            v7 -= 16;
            --v8;
          }
          while ( *(float *)(v7 + 16) > v3 );
          v18 = v8;
        }
        if ( v18 < v16 )
          break;
        if ( v18 != v16 )
        {
          v10 = *(float *)v6;
          *(uint32_t *)v6 = *i;
          v17 = v10;
          v11 = *(uint32_t *)(v6 + 4);
          *(uint32_t *)(v6 + 4) = i[1];
          v15 = v11;
          v12 = *(uint32_t *)(v6 + 8);
          *(uint32_t *)(v6 + 8) = i[2];
          v14 = v12;
          v13 = *(uint32_t *)(v6 + 12);
          *(uint32_t *)(v6 + 12) = i[3];
          *(float *)i = v17;
          i[1] = v15;
          i[2] = v14;
          i[3] = v13;
        }
        --v18;
        v16 = v4;
        if ( v18 < v4 )
          break;
      }
      ++v4;
    }
    if ( a2 < v18 )
      break;
    result = v16;
    if ( a3 <= v16 )
      return result;
LABEL_10:
    a2 = result;
  }
  hkAlgorithm::quickSortRecursive_hkVector4f_hkpTreeBroadP_ad60fc(a1, a2, v18);
  result = v16;
  if ( a3 > v16 )
    goto LABEL_10;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9::unary_hkpTreeBroadPhaseSpatial_933b7a  (binary VA: 0x17d3ee0)
// Original: hkcdTreeQueries<hkcdTreeQueriesStacks::DynamicTag,64,0>::unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned short>,hkcdTreeQueries<hkcdTreeQueriesStacks::DynamicTag,64,0>::AabbOverlapsNoEarlyExitWrapper<hkpTreeBroadPhaseInternals::NewPairsQuery>>
// ----------------------------------------------------------------------------
int * hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9::unary_hkpTreeBroadPhaseSpatial_933b7a(int *a1, hkMemoryAllocator::Self *a2, int a3)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17d3ee0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9::unary_hkpTreeBroadPhaseSpatial_434323  (binary VA: 0x17d4890)
// Original: hkcdTreeQueries<hkcdTreeQueriesStacks::DynamicTag,64,0>::unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned short>,hkcdTreeQueries<hkcdTreeQueriesStacks::DynamicTag,64,0>::CoherentKineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>>
// ----------------------------------------------------------------------------
int * hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9::unary_hkpTreeBroadPhaseSpatial_434323(int *a1, hkMemoryAllocator::Self *a2, int a3)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17d4890)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9::unary_hkpTreeBroadPhaseSpatial_fde0c5  (binary VA: 0x17d4d80)
// Original: hkcdTreeQueries<hkcdTreeQueriesStacks::DynamicTag,64,0>::unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned short>,hkcdTreeQueries<hkcdTreeQueriesStacks::DynamicTag,64,0>::KineticAabbOverlapsWrapper<hkpTreeBroadPhaseInternals::UpdatePairsQuery>>
// ----------------------------------------------------------------------------
int hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9::unary_hkpTreeBroadPhaseSpatial_fde0c5(int a1, int *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17d4d80)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9::unary_hkpTreeBroadPhaseSpatial_d7a70f  (binary VA: 0x17d52b0)
// Original: hkcdTreeQueries<hkcdTreeQueriesStacks::DynamicTag,64,0>::unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned short>,hkcdTreeQueries<hkcdTreeQueriesStacks::DynamicTag,64,0>::AabbCastWrapper<hkpTreeBroadPhaseInternals::AabbCastQuery>>
// ----------------------------------------------------------------------------
int hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9::unary_hkpTreeBroadPhaseSpatial_d7a70f(int a1, hkMemoryAllocator::Self *a2, float *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17d52b0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9::unary_hkpTreeBroadPhaseSpatial_1ac094  (binary VA: 0x17d5990)
// Original: hkcdTreeQueries<hkcdTreeQueriesStacks::DynamicTag,64,0>::unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned short>,hkcdTreeQueries<hkcdTreeQueriesStacks::DynamicTag,64,0>::AabbOverlapsNoEarlyExitWrapper<hkpTreeBroadPhaseInternals::AabbQuery>>
// ----------------------------------------------------------------------------
int * hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9::unary_hkpTreeBroadPhaseSpatial_1ac094(int *a1, hkMemoryAllocator::Self *a2, int a3)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17d5990)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_17D6280  (binary VA: 0x17d6280)
// Original: sub_17D6280
// ----------------------------------------------------------------------------
int sub_17D6280(int a1, int a2)
{
  unsigned int v3;
  int v4;
  int result;
  uint16_t v6; // si
  int v7;
  int v8;
  uint16_t v9;
  int v10;
  int v11; // xmm2_4
  int v12; // xmm1_4
  int v13; // xmm0_4
  int v14; // xmm5_4
  int v15; // xmm4_4
  int v16; // xmm3_4
  int v17;
  uint16_t v18; // si
  int v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v23;
  typedef uint16_t _g4_t_v24;
  typedef uint8_t _g4_t_v25[4];
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef unsigned int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef unsigned int _g4_t_v31;
  typedef uint16_t _g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef uint16_t _g4_t_v35;
  typedef uint16_t *_g4_t_v36;
  typedef int _g4_t_v37;
  typedef int _g4_t_v38;
  typedef uint32_t _g4_t_v39[38];
  enum : size_t {
    _g4_s0 = 352u,
    _g4_s1 = (4u + sizeof(_g4_t_v20)) > _g4_s0 ? (4u + sizeof(_g4_t_v20)) : _g4_s0,
    _g4_s2 = (56u + sizeof(_g4_t_v21)) > _g4_s1 ? (56u + sizeof(_g4_t_v21)) : _g4_s1,
    _g4_s3 = (64u + sizeof(_g4_t_v23)) > _g4_s2 ? (64u + sizeof(_g4_t_v23)) : _g4_s2,
    _g4_s4 = (64u + sizeof(_g4_t_v24)) > _g4_s3 ? (64u + sizeof(_g4_t_v24)) : _g4_s3,
    _g4_s5 = (68u + sizeof(_g4_t_v25)) > _g4_s4 ? (68u + sizeof(_g4_t_v25)) : _g4_s4,
    _g4_s6 = (72u + sizeof(_g4_t_v26)) > _g4_s5 ? (72u + sizeof(_g4_t_v26)) : _g4_s5,
    _g4_s7 = (76u + sizeof(_g4_t_v27)) > _g4_s6 ? (76u + sizeof(_g4_t_v27)) : _g4_s6,
    _g4_s8 = (80u + sizeof(_g4_t_v28)) > _g4_s7 ? (80u + sizeof(_g4_t_v28)) : _g4_s7,
    _g4_s9 = (88u + sizeof(_g4_t_v29)) > _g4_s8 ? (88u + sizeof(_g4_t_v29)) : _g4_s8,
    _g4_s10 = (92u + sizeof(_g4_t_v30)) > _g4_s9 ? (92u + sizeof(_g4_t_v30)) : _g4_s9,
    _g4_s11 = (96u + sizeof(_g4_t_v31)) > _g4_s10 ? (96u + sizeof(_g4_t_v31)) : _g4_s10,
    _g4_s12 = (100u + sizeof(_g4_t_v32)) > _g4_s11 ? (100u + sizeof(_g4_t_v32)) : _g4_s11,
    _g4_s13 = (104u + sizeof(_g4_t_v33)) > _g4_s12 ? (104u + sizeof(_g4_t_v33)) : _g4_s12,
    _g4_s14 = (108u + sizeof(_g4_t_v34)) > _g4_s13 ? (108u + sizeof(_g4_t_v34)) : _g4_s13,
    _g4_s15 = (112u + sizeof(_g4_t_v35)) > _g4_s14 ? (112u + sizeof(_g4_t_v35)) : _g4_s14,
    _g4_s16 = (124u + sizeof(_g4_t_v36)) > _g4_s15 ? (124u + sizeof(_g4_t_v36)) : _g4_s15,
    _g4_s17 = (128u + sizeof(_g4_t_v37)) > _g4_s16 ? (128u + sizeof(_g4_t_v37)) : _g4_s16,
    _g4_s18 = (132u + sizeof(_g4_t_v38)) > _g4_s17 ? (132u + sizeof(_g4_t_v38)) : _g4_s17,
    _g4_s19 = (136u + sizeof(_g4_t_v39)) > _g4_s18 ? (136u + sizeof(_g4_t_v39)) : _g4_s18
  };
  alignas(16) uint8_t _g4_sf[_g4_s19];
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 4u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 56u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 64u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 64u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 68u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 72u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 76u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 80u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 88u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 92u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 96u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 100u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 104u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 108u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 112u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 124u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 128u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 132u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 136u);

  v39[34] = (uint32_t)(uintptr_t)(&a2);
  v23 = *(uint32_t *)(a1 + 16);
  v30 = 0;
  v29 = 0;
  v31 = 0x80000000;
  v32 = 0;
  v35 = 0;
  v33 = 0;
  v34 = 0;
  hkcdDynamicTree::DynamicStorage_0_hkcdDynamicTree_Aniso_52f605::reserveNodes(
    (hkcdDynamicTree::DynamicStorage<0, hkcdDynamicTree::AnisotropicMetric::Self, hkcdDynamicTree::Codec32::Self> *)v25,
    (int)(uintptr_t)(&v29),
    2 * v23);
  if ( *(uint16_t *)(a1 + 24) == 0 )
    goto LABEL_2;
  v26 = 0;
  v27 = 0;
  v28 = 0x80000000;
  v7 = *(uint32_t *)(a1 + 4);
  if ( v7 > 0 )
  {
    hkArrayUtil::reserve((hkArrayUtil::Self *)v25, (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc, &v26, v7, 2);
    if ( v7 - v27 > 0 )
      memset((void *)(v27 + v27 + v26), 0, 2 * (v7 - v27));
  }
  v36 = (uint16_t *)(v39);
  v27 = v7;
  v38 = -2147483584;
  LOWORD(v39[0]) = 0;
  v37 = 1;
  v21 = 0;
  v8 = *(uint16_t *)(a1 + 24);
  while ( 1 )
  {
    while ( 1 )
    {
      v9 = v32;
      v10 = *(uint32_t *)a1 + 32 * v8;
      v11 = *(uint32_t *)(v10 + 16);
      v12 = *(uint32_t *)(v10 + 20);
      v13 = *(uint32_t *)(v10 + 24);
      v14 = *(uint32_t *)v10;
      v15 = *(uint32_t *)(v10 + 4);
      v24 = *(uint16_t *)(v26 + 2 * v8);
      v16 = *(uint32_t *)(v10 + 8);
      if ( v32 == 0 )
      {
        hkcdDynamicTree::DynamicStorage_0_hkcdDynamicTree_Aniso_52f605::reserveNodes(
          (hkcdDynamicTree::DynamicStorage<0, hkcdDynamicTree::AnisotropicMetric::Self, hkcdDynamicTree::Codec32::Self> *)v25,
          (int)(uintptr_t)(&v29),
          1);
        v9 = v32;
      }
      v17 = v29 + 32 * v9;
      *(uint32_t *)(v17 + 16) = v11;
      *(uint32_t *)(v17 + 20) = v12;
      *(uint32_t *)(v17 + 24) = v13;
      v32 = *(uint16_t *)v17;
      *(uint32_t *)v17 = v14;
      *(uint32_t *)(v17 + 4) = v15;
      *(uint32_t *)(v17 + 12) = v24 | 0x3F000000;
      *(uint32_t *)(v17 + 8) = v16;
      if ( v24 == 0 )
        break;
      *(uint16_t *)(v29 + v21 + v21 + 32 * v24 + 28) = v9;
      v8 = *(uint16_t *)(v10 + 28);
      v18 = *(uint16_t *)(v10 + 30);
      if ( (uint16_t)v8 == 0 )
        goto LABEL_11;
LABEL_14:
      *(uint16_t *)(v26 + 2 * v8) = v9;
      *(uint16_t *)(v26 + 2 * v18) = v9;
      v19 = v37;
      if ( v37 == (v38 & 0x3FFFFFFF) )
      {
        hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, (hkMemoryAllocator::Self *)&v36, 2, v20);
        v19 = v37;
      }
      v21 = 0;
      v36[v19] = v18;
      ++v37;
    }
    v8 = *(uint16_t *)(v10 + 28);
    v35 = v9;
    v18 = *(uint16_t *)(v10 + 30);
    if ( (uint16_t)v8 != 0 )
      goto LABEL_14;
LABEL_11:
    *(uint16_t *)(v17 + 28) = 0;
    *(uint16_t *)(v17 + 30) = v18;
    v8 = (uint16_t)v36[--v37];
    if ( (uint16_t)v8 == 0 )
      break;
    v21 = 1;
  }
  hkArray_unsigned_short_hkContain_7d639f::clearAndDeallocate((hkArray<unsigned short, hkContainerHeapAllocator::Self> *)&v36);
  hkArray_unsigned_short_hkContain_7d639f::clearAndDeallocate((hkArray<unsigned short, hkContainerHeapAllocator::Self> *)&v26);
LABEL_2:
  v3 = v31;
  v4 = *(uint32_t *)a1;
  v33 = *(uint32_t *)(a1 + 16);
  v34 = *(uint32_t *)(a1 + 20);
  *(uint32_t *)a1 = v29;
  *(uint32_t *)(a1 + 4) = v30;
  result = *(uint32_t *)(a1 + 8);
  v6 = *(uint16_t *)(a1 + 12);
  *(uint32_t *)(a1 + 8) = v3;
  LOWORD(v3) = v32;
  v29 = v4;
  v31 = result;
  v32 = v6;
  *(uint16_t *)(a1 + 12) = v3;
  *(uint16_t *)(a1 + 24) = 1;
  v30 = 0;
  if ( result >= 0 )
    return (*(int (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
             (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
             v4,
             32 * result);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkAlgorithm::explicitStackQuickSort_unsigned_short_hkcdDynam_6c2159  (binary VA: 0x17d69e0)
// Original: hkAlgorithm::_explicitStackQuickSort<unsigned short,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::SAHBin::Sorter>
// ----------------------------------------------------------------------------
uint16_t * hkAlgorithm::explicitStackQuickSort_unsigned_short_hkcdDynam_6c2159(uint16_t *a1, int a2, int a3, int *a4)
{
  return (uint16_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17d69e0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9::unary_hkpTreeBroadPhaseSpatial_6d4fe5  (binary VA: 0x17d7cc0)
// Original: hkcdTreeQueries<hkcdTreeQueriesStacks::DynamicTag,64,0>::unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned short>,hkcdTreeQueries<hkcdTreeQueriesStacks::DynamicTag,64,0>::RayCastWrapper<hkpTreeBroadPhaseInternals::RayCastQuery>>
// ----------------------------------------------------------------------------
int hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9::unary_hkpTreeBroadPhaseSpatial_6d4fe5(int a1, int *a2, float *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17d7cc0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9::ConvexOverlapsWrapper_hkpTreeBroadPhaseInterna_17e1ff::processNode_hkpTreeBroadPhaseSpatial_ea5661  (binary VA: 0x17d8260)
// Original: hkcdTreeQueries<hkcdTreeQueriesStacks::DynamicTag,64,0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>::processNode<hkpTreeBroadPhaseSpatialTree16,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::NodeContext>
// ----------------------------------------------------------------------------
int hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9::ConvexOverlapsWrapper_hkpTreeBroadPhaseInterna_17e1ff::processNode_hkpTreeBroadPhaseSpatial_ea5661(uint32_t *a1, float *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17d8260)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9::unary_hkpTreeBroadPhaseSpatial_9206dc  (binary VA: 0x17d84c0)
// Original: hkcdTreeQueries<hkcdTreeQueriesStacks::DynamicTag,64,0>::unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned short>,hkcdTreeQueries<hkcdTreeQueriesStacks::DynamicTag,64,0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuery>>
// ----------------------------------------------------------------------------
int hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9::unary_hkpTreeBroadPhaseSpatial_9206dc(int a1, hkMemoryAllocator::Self *a2, uint32_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17d84c0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9::ConvexOverlapsWrapper_hkpTreeBroadPhaseInterna_d5f4b1::processNode_hkpTreeBroadPhaseSpatial_ea5661  (binary VA: 0x17d8a40)
// Original: hkcdTreeQueries<hkcdTreeQueriesStacks::DynamicTag,64,0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>::processNode<hkpTreeBroadPhaseSpatialTree16,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::NodeContext>
// ----------------------------------------------------------------------------
int hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9::ConvexOverlapsWrapper_hkpTreeBroadPhaseInterna_d5f4b1::processNode_hkpTreeBroadPhaseSpatial_ea5661(int *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17d8a40)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9::unary_hkpTreeBroadPhaseSpatial_f6d480  (binary VA: 0x17d8da0)
// Original: hkcdTreeQueries<hkcdTreeQueriesStacks::DynamicTag,64,0>::unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned short>,hkcdTreeQueries<hkcdTreeQueriesStacks::DynamicTag,64,0>::ConvexOverlapsWrapper<hkpTreeBroadPhaseInternals::ConvexQuerySorted>>
// ----------------------------------------------------------------------------
int hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9::unary_hkpTreeBroadPhaseSpatial_f6d480(int a1, int *a2, int *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17d8da0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_17DBE90  (binary VA: 0x17dbe90)
// Original: sub_17DBE90
// ----------------------------------------------------------------------------
int sub_17DBE90(hkpTreeBroadPhase::Self *a1, float a2)
{
  return hkpTreeBroadPhase::update(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9::binary_hkcdDynamicTree_Tree_hkc_b8faa5  (binary VA: 0x17dbf20)
// Original: hkcdTreeQueries<hkcdTreeQueriesStacks::DynamicTag,64,0>::binary<hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>>,hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>>,hkcdTreeQueriesStacks::Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::DynamicTag,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>>,hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>>>>,hkcdTreeQueries<hkcdTreeQueriesStacks::DynamicTag,64,0>::AllPairsWrapper<hkpTreeBroadPhaseInternals::InsertionQuery>>
// ----------------------------------------------------------------------------
uint32_t * hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9::binary_hkcdDynamicTree_Tree_hkc_b8faa5(char a1, int a2, int a3, hkArrayBase<hkcdTreeQueries<hkcdTreeQueriesStacks::DynamicTag, 64, 0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8, hkcdDynamicTree::AnisotropicMetric::Self, hkcdDynamicTree::CodecRawUlong::Self>>, hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8, hkcdDynamicTree::AnisotropicMetric::Self, hkcdDynamicTree::CodecRawUlong::Self>>>> *a4, hkMemoryAllocator::Self ***a5, uint32_t *a6, uint32_t *a7)
{
  uint32_t *result;
  int v8;
  int v9;
  int v10;
  uint32_t *v11;
  uint32_t *i;
  int v13;
  int v14;
  int v15;
  bool v16;
  int v17;
  char *v18;
  int v19;
  int *v20;
  int v21;
  int v22;
  hkMemoryAllocator::Self *v23;
  int v24;
  int v25;
  uint32_t *v26;
  int v27;
  int v28;
  int v29;
  int v30;
  bool v31;
  uint32_t *v32;
  uint32_t *v33;
  uint32_t *v34;
  bool v35;
  bool v36;
  int v37;
  int v38;
  uint32_t *v39;
  int v40;
  uint32_t *v41;
  bool v42;
  uint32_t *v43;
  uint32_t *v44;
  uint32_t *v45;
  uint32_t *v46;
  uint32_t *v47;
  typedef int _g4_t_v48;
  typedef int _g4_t_v49;
  typedef int _g4_t_v50;
  typedef int _g4_t_v51;
  typedef int _g4_t_v52;
  typedef bool _g4_t_v53;
  typedef int _g4_t_v54;
  typedef bool _g4_t_v55;
  typedef uint32_t *_g4_t_v56;
  typedef bool _g4_t_v57;
  typedef int _g4_t_v58;
  typedef int _g4_t_v59;
  typedef int _g4_t_v60;
  typedef int _g4_t_v61;
  typedef uint32_t _g4_t_v62[12];
  typedef uint32_t _g4_t_v63[12];
  typedef uint32_t _g4_t_v64[8];
  typedef uint32_t *_g4_t_v65;
  typedef int _g4_t_v66;
  typedef uint32_t _g4_t_v67[8];
  typedef uint32_t *_g4_t_v68;
  typedef int _g4_t_v69;
  typedef uint32_t _g4_t_v70[12];
  typedef uint32_t _g4_t_v71[8];
  typedef uint32_t *_g4_t_v72;
  typedef int _g4_t_v73;
  enum : size_t {
    _g4_s0 = 416u,
    _g4_s1 = (12u + sizeof(_g4_t_v48)) > _g4_s0 ? (12u + sizeof(_g4_t_v48)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v49)) > _g4_s1 ? (20u + sizeof(_g4_t_v49)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v50)) > _g4_s2 ? (24u + sizeof(_g4_t_v50)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v51)) > _g4_s3 ? (28u + sizeof(_g4_t_v51)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v52)) > _g4_s4 ? (28u + sizeof(_g4_t_v52)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v53)) > _g4_s5 ? (28u + sizeof(_g4_t_v53)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v54)) > _g4_s6 ? (28u + sizeof(_g4_t_v54)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v55)) > _g4_s7 ? (32u + sizeof(_g4_t_v55)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v56)) > _g4_s8 ? (36u + sizeof(_g4_t_v56)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v57)) > _g4_s9 ? (44u + sizeof(_g4_t_v57)) : _g4_s9,
    _g4_s11 = (44u + sizeof(_g4_t_v58)) > _g4_s10 ? (44u + sizeof(_g4_t_v58)) : _g4_s10,
    _g4_s12 = (44u + sizeof(_g4_t_v59)) > _g4_s11 ? (44u + sizeof(_g4_t_v59)) : _g4_s11,
    _g4_s13 = (44u + sizeof(_g4_t_v60)) > _g4_s12 ? (44u + sizeof(_g4_t_v60)) : _g4_s12,
    _g4_s14 = (44u + sizeof(_g4_t_v61)) > _g4_s13 ? (44u + sizeof(_g4_t_v61)) : _g4_s13,
    _g4_s15 = (48u + sizeof(_g4_t_v62)) > _g4_s14 ? (48u + sizeof(_g4_t_v62)) : _g4_s14,
    _g4_s16 = (96u + sizeof(_g4_t_v63)) > _g4_s15 ? (96u + sizeof(_g4_t_v63)) : _g4_s15,
    _g4_s17 = (144u + sizeof(_g4_t_v64)) > _g4_s16 ? (144u + sizeof(_g4_t_v64)) : _g4_s16,
    _g4_s18 = (176u + sizeof(_g4_t_v65)) > _g4_s17 ? (176u + sizeof(_g4_t_v65)) : _g4_s17,
    _g4_s19 = (180u + sizeof(_g4_t_v66)) > _g4_s18 ? (180u + sizeof(_g4_t_v66)) : _g4_s18,
    _g4_s20 = (192u + sizeof(_g4_t_v67)) > _g4_s19 ? (192u + sizeof(_g4_t_v67)) : _g4_s19,
    _g4_s21 = (224u + sizeof(_g4_t_v68)) > _g4_s20 ? (224u + sizeof(_g4_t_v68)) : _g4_s20,
    _g4_s22 = (228u + sizeof(_g4_t_v69)) > _g4_s21 ? (228u + sizeof(_g4_t_v69)) : _g4_s21,
    _g4_s23 = (240u + sizeof(_g4_t_v70)) > _g4_s22 ? (240u + sizeof(_g4_t_v70)) : _g4_s22,
    _g4_s24 = (288u + sizeof(_g4_t_v71)) > _g4_s23 ? (288u + sizeof(_g4_t_v71)) : _g4_s23,
    _g4_s25 = (320u + sizeof(_g4_t_v72)) > _g4_s24 ? (320u + sizeof(_g4_t_v72)) : _g4_s24,
    _g4_s26 = (324u + sizeof(_g4_t_v73)) > _g4_s25 ? (324u + sizeof(_g4_t_v73)) : _g4_s25
  };
  alignas(16) uint8_t _g4_sf[_g4_s26];
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 12u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 20u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 24u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 28u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 28u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 28u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 28u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 32u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 36u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 44u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 44u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 44u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 44u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 44u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 48u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 96u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 144u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 176u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 180u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 192u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 224u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 228u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 240u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 288u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 320u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 324u);

  result = a6;
  if ( *(uint32_t *)(a2 + 780) != 0 && *(uint32_t *)(a3 + 780) != 0 )
  {
    v56 = *((uint32_t **)a4 + 1);
    if ( a6 != nullptr )
    {
      v62[0] = *a6;
      v62[1] = a6[1];
      v62[2] = a6[2];
      v62[3] = a6[3];
      v62[4] = a6[4];
      v62[5] = a6[5];
      v62[6] = a6[6];
      v62[7] = a6[7];
      v8 = a6[9];
      v62[8] = a6[8];
      v62[9] = v8;
    }
    else
    {
      sub_17CEE40(a2, (uint32_t *)(a2 + 780), v62);
    }
    if ( a7 != nullptr )
    {
      v63[0] = *a7;
      v63[1] = a7[1];
      v63[2] = a7[2];
      v63[3] = a7[3];
      v63[4] = a7[4];
      v63[5] = a7[5];
      v63[6] = a7[6];
      v63[7] = a7[7];
      v63[8] = a7[8];
      v63[9] = a7[9];
    }
    else
    {
      sub_17CEE40(a3, (uint32_t *)(a3 + 780), v63);
    }
    v9 = v63[9];
    v10 = v62[9];
    if ( a1 != 0
      || (v59 = v62[9],
          result = (uint32_t *)hkAabb::overlaps((hkAabb::Self *)v62, (const hkAabb::Self *)v63),
          v10 = v59,
          result != nullptr) )
    {
      v11 = (uint32_t *)v62[8];
      for ( i = (uint32_t *)v63[8]; ; std::memcpy(v63, i, 32) )
      {
        while ( a1 != 0 && v11 == i )
        {
          if ( v11[9] == 0 )
            goto LABEL_13;
          sub_17CF380(a2, (int)(uintptr_t)(&v62[8]), v70);
          v61 = v70[9];
          v40 = v73;
          v41 = (uint32_t *)hkArrayBase_hkcdTreeQueries_hkcdTree_fb90a5::expandOne(
                            a4,
                            (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc);
          *v41 = v40;
          v41[1] = v40;
          v42 = hkAabb::overlaps((hkAabb::Self *)v70, (const hkAabb::Self *)v71);
          v10 = v61;
          if ( v42 )
          {
            v47 = (uint32_t *)hkArrayBase_hkcdTreeQueries_hkcdTree_fb90a5::expandOne(
                              a4,
                              (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc);
            v10 = v61;
            v47[1] = v40;
            *v47 = v61;
          }
          std::memcpy(v62, v70, 40);
          std::memcpy(v63, v70, 40);
          i = (uint32_t *)v70[8];
          v11 = (uint32_t *)v70[8];
          v9 = v10;
        }
        v21 = v11[9];
        v58 = v21;
        if ( v21 != 0 )
          break;
        v22 = i[9];
        if ( v22 != 0 )
        {
          v70[9] = i[9];
          v51 = v10;
          v70[8] = a3 + 48 * v22;
          v70[0] = *(uint32_t *)v70[8];
          v70[1] = *(uint32_t *)(v70[8] + 4);
          v70[2] = *(uint32_t *)(v70[8] + 8);
          v70[3] = *(uint32_t *)(v70[8] + 12);
          v70[4] = *(uint32_t *)(v70[8] + 16);
          v70[5] = *(uint32_t *)(v70[8] + 20);
          v13 = *(uint32_t *)(v70[8] + 28);
          v70[6] = *(uint32_t *)(v70[8] + 24);
          v70[7] = v13;
          v14 = i[10];
          v73 = v14;
          v72 = (uint32_t *)(a3 + 48 * v14);
          v71[0] = *v72;
          v71[1] = v72[1];
          v71[2] = v72[2];
          v71[3] = v72[3];
          v71[4] = v72[4];
          v71[5] = v72[5];
          v15 = v72[7];
          v71[6] = v72[6];
          v71[7] = v15;
          v57 = hkAabb::overlaps((hkAabb::Self *)v62, (const hkAabb::Self *)v70);
          v16 = hkAabb::overlaps((hkAabb::Self *)v62, (const hkAabb::Self *)v71);
          v17 = v51;
          if ( v16 )
          {
            v34 = (uint32_t *)hkArrayBase_hkcdTreeQueries_hkcdTree_fb90a5::expandOne(
                              a4,
                              (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc);
            v17 = v51;
            v34[1] = v14;
            *v34 = v51;
          }
          if ( v57 )
          {
            v60 = v17;
            v33 = (uint32_t *)hkArrayBase_hkcdTreeQueries_hkcdTree_fb90a5::expandOne(
                              a4,
                              (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc);
            v33[1] = v22;
            *v33 = v60;
          }
          goto LABEL_13;
        }
        v23 = **a5;
        v24 = *((uint32_t *)v23 + 1);
        if ( v24 == (*((uint32_t *)v23 + 2) & 0x3FFFFFFF) )
        {
          hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, v23, 8, v48);
          v24 = *((uint32_t *)v23 + 1);
        }
        v25 = *(uint32_t *)v23;
        *((uint32_t *)v23 + 1) = v24 + 1;
        v26 = (uint32_t *)(v25 + 8 * v24);
        *v26 = *(uint32_t *)(v62[8] + 40);
        v26[1] = *(uint32_t *)(v63[8] + 40);
        result = *((uint32_t **)a4 + 1);
        if ( (int)(uintptr_t)(v56) >= (int)(uintptr_t)(result) )
          return result;
LABEL_14:
        v18 = (char *)result - 1;
        v19 = *(uint32_t *)a4;
        *((uint32_t *)a4 + 1) = (uint32_t)(uintptr_t)(v18);
        v20 = (int *)(v19 + 8 * (uint32_t)(uintptr_t)(v18));
        v10 = *v20;
        v9 = v20[1];
        v63[9] = v9;
        v62[9] = v10;
        v11 = (uint32_t *)(a2 + 48 * v10);
        v62[8] = (uint32_t)(uintptr_t)(v11);
        std::memcpy(v62, v11, 32);
        i = (uint32_t *)(a3 + 48 * v9);
        v63[8] = (uint32_t)(uintptr_t)(i);
      }
      v66 = v11[9];
      v65 = (uint32_t *)(a2 + 48 * v21);
      v64[0] = *v65;
      v64[1] = v65[1];
      v64[2] = v65[2];
      v64[3] = v65[3];
      v64[4] = v65[4];
      v64[5] = v65[5];
      v27 = v65[7];
      v64[6] = v65[6];
      v64[7] = v27;
      v28 = v11[10];
      v69 = v28;
      v68 = (uint32_t *)(a2 + 48 * v28);
      v67[0] = *v68;
      v67[1] = v68[1];
      v67[2] = v68[2];
      v67[3] = v68[3];
      v67[4] = v68[4];
      v67[5] = v68[5];
      v29 = i[9];
      v30 = v68[7];
      v67[6] = v68[6];
      v67[7] = v30;
      if ( v29 != 0 )
      {
        v49 = v28;
        sub_17CF380(a3, (int)(uintptr_t)(&v63[8]), v70);
        v55 = hkAabb::overlaps((hkAabb::Self *)v64, (const hkAabb::Self *)v70);
        v35 = hkAabb::overlaps((hkAabb::Self *)v64, (const hkAabb::Self *)v71);
        v53 = hkAabb::overlaps((hkAabb::Self *)v67, (const hkAabb::Self *)v70);
        v36 = hkAabb::overlaps((hkAabb::Self *)v67, (const hkAabb::Self *)v71);
        v50 = v70[9];
        v37 = v49;
        v38 = v73;
        if ( v36 )
        {
          v45 = (uint32_t *)hkArrayBase_hkcdTreeQueries_hkcdTree_fb90a5::expandOne(
                            a4,
                            (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc);
          v37 = v49;
          v45[1] = v38;
          *v45 = v49;
        }
        if ( v53 )
        {
          v54 = v37;
          v44 = (uint32_t *)hkArrayBase_hkcdTreeQueries_hkcdTree_fb90a5::expandOne(
                            a4,
                            (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc);
          *v44 = v54;
          v44[1] = v50;
        }
        if ( v35 )
        {
          v43 = (uint32_t *)hkArrayBase_hkcdTreeQueries_hkcdTree_fb90a5::expandOne(
                            a4,
                            (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc);
          v43[1] = v38;
          *v43 = v58;
        }
        if ( v55 )
        {
          v39 = (uint32_t *)hkArrayBase_hkcdTreeQueries_hkcdTree_fb90a5::expandOne(
                            a4,
                            (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc);
          *v39 = v58;
          v39[1] = v50;
        }
      }
      else
      {
        v52 = v28;
        v31 = hkAabb::overlaps((hkAabb::Self *)v64, (const hkAabb::Self *)v63);
        if ( hkAabb::overlaps((hkAabb::Self *)v67, (const hkAabb::Self *)v63) )
        {
          v46 = (uint32_t *)hkArrayBase_hkcdTreeQueries_hkcdTree_fb90a5::expandOne(
                            a4,
                            (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc);
          v46[1] = v9;
          *v46 = v52;
        }
        if ( v31 )
        {
          v32 = (uint32_t *)hkArrayBase_hkcdTreeQueries_hkcdTree_fb90a5::expandOne(
                            a4,
                            (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc);
          v32[1] = v9;
          *v32 = v58;
        }
      }
LABEL_13:
      result = *((uint32_t **)a4 + 1);
      if ( (int)(uintptr_t)(v56) >= (int)(uintptr_t)(result) )
        return result;
      goto LABEL_14;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9::binary_hkcdDynamicTree_Tree_hkc_bf7b66  (binary VA: 0x17dc840)
// Original: hkcdTreeQueries<hkcdTreeQueriesStacks::DynamicTag,64,0>::binary<hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>>,hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::DynamicTag,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>>,hkpTreeBroadPhaseSpatialTree16>>,hkcdTreeQueries<hkcdTreeQueriesStacks::DynamicTag,64,0>::AllPairsWrapper<hkpTreeBroadPhaseInternals::InsertionQuery>>
// ----------------------------------------------------------------------------
uint32_t * hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9::binary_hkcdDynamicTree_Tree_hkc_bf7b66(char a1, int a2, int a3, hkArrayBase<hkcdTreeQueries<hkcdTreeQueriesStacks::DynamicTag, 64, 0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8, hkcdDynamicTree::AnisotropicMetric::Self, hkcdDynamicTree::CodecRawUlong::Self>>, hkpTreeBroadPhaseSpatialTree16>> *a4, hkMemoryAllocator::Self ***a5, uint32_t *a6, int a7)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17dc840)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9::RayCastBatchWrapper_hkpTreeBroadPhaseInterna_ab3754::processNode_hkpTreeBroadPhaseSpatial_ea5661  (binary VA: 0x17ddf30)
// Original: hkcdTreeQueries<hkcdTreeQueriesStacks::DynamicTag,64,0>::RayCastBatchWrapper<hkpTreeBroadPhaseInternals::RayCastFanQuery>::processNode<hkpTreeBroadPhaseSpatialTree16,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::NodeContext>
// ----------------------------------------------------------------------------
int hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9::RayCastBatchWrapper_hkpTreeBroadPhaseInterna_ab3754::processNode_hkpTreeBroadPhaseSpatial_ea5661(int a1, int a2, char a3, int a4, char a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17ddf30)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9::unary_hkpTreeBroadPhaseSpatial_213e2e  (binary VA: 0x17de230)
// Original: hkcdTreeQueries<hkcdTreeQueriesStacks::DynamicTag,64,0>::unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned short>,hkcdTreeQueries<hkcdTreeQueriesStacks::DynamicTag,64,0>::RayCastBatchWrapper<hkpTreeBroadPhaseInternals::RayCastFanQuery>>
// ----------------------------------------------------------------------------
int hkcdTreeQueries_hkcdTreeQueriesStacks_Dy_799dd9::unary_hkpTreeBroadPhaseSpatial_213e2e(int a1, int *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17de230)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_17DEEA0  (binary VA: 0x17deea0)
// Original: sub_17DEEA0
// ----------------------------------------------------------------------------
void sub_17DEEA0()
{
  hkOptionalComponent::Construct(
    (hkOptionalComponent::Self *)&hkOptionalComponent_hkpTreeBroadPhase,
    "hkpTreeBroadPhase",
    (void (*)())sub_17CE980);
}

// ----------------------------------------------------------------------------
// Function: nullsub_844  (binary VA: 0x17df418)
// Original: nullsub_844
// ----------------------------------------------------------------------------
void nullsub_844()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_17DF420  (binary VA: 0x17df420)
// Original: sub_17DF420
// ----------------------------------------------------------------------------
int sub_17DF420(int (***a1)(uint32_t))
{
  return (**a1)((uint32_t)(uintptr_t)(a1));
}

// ----------------------------------------------------------------------------
// Function: sub_17DF440  (binary VA: 0x17df440)
// Original: sub_17DF440
// ----------------------------------------------------------------------------
int sub_17DF440(int a1, int a2)
{
  return hkpStaticCompoundShape::Construct(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_17DF4B0  (binary VA: 0x17df4b0)
// Original: sub_17DF4B0
// ----------------------------------------------------------------------------
uint32_t * sub_17DF4B0()
{
  typedef int _g4_t_v1;
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (0u + sizeof(_g4_t_v1)) > _g4_s0 ? (0u + sizeof(_g4_t_v1)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 0u);

  hkClass::Construct(
    (hkClass::Self *)&hkpStaticCompoundShapeInstanceClass,
    "hkpStaticCompoundShapeInstance",
    nullptr,
    64,
    nullptr,
    0,
    nullptr,
    0,
    (const hkClassMember::Self *)&hkpStaticCompoundShape::Instance::Members,
    5,
    nullptr,
    nullptr,
    0,
    0);
  hkpStaticCompoundShapeInstanceTypeInfo = (uint32_t)(uintptr_t)("hkpStaticCompoundShapeInstance");
  *(uintptr_t *)(unk_21362B4) = (uintptr_t)("!hkpStaticCompoundShape::Instance");
  *(uintptr_t *)(unk_21362B8) = (uintptr_t)(0);
  *(uintptr_t *)(unk_21362C0) = (uintptr_t)(0);
  *(uintptr_t *)(unk_21362C4) = (uintptr_t)(64);
  *(uintptr_t *)(unk_21362BC) = (uintptr_t)((&g4_noop_ret0));
  hkClass::Construct(
    (hkClass::Self *)&hkpStaticCompoundShapeClass,
    "hkpStaticCompoundShape",
    (const hkClass::Self *)&hkpBvTreeShapeClass,
    112,
    nullptr,
    1,
    (const hkClassEnum::Self *)&off_203C228,
    1,
    (const hkClassMember::Self *)&hkpStaticCompoundShape::Members,
    7,
    nullptr,
    nullptr,
    0,
    0);
  hkpStaticCompoundShape::Construct(&v1, 0);
  hkpStaticCompoundShapeTypeInfo[1] = (uint32_t)(uintptr_t)("!hkpStaticCompoundShape");
  hkpStaticCompoundShapeTypeInfo[2] = (uint32_t)(uintptr_t)(sub_17DF440);
  hkpStaticCompoundShapeTypeInfo[3] = (uint32_t)(uintptr_t)(sub_17DF420);
  hkpStaticCompoundShapeTypeInfo[0] = (uint32_t)(uintptr_t)("hkpStaticCompoundShape");
  hkpStaticCompoundShapeTypeInfo[4] = v1;
  hkpStaticCompoundShapeTypeInfo[5] = 112;
  return hkpStaticCompoundShapeTypeInfo;
}

// ----------------------------------------------------------------------------
// Function: sub_17E1150  (binary VA: 0x17e1150)
// Original: sub_17E1150
// ----------------------------------------------------------------------------
void sub_17E1150()
{
  byte_2136310 = 0;
}

// ----------------------------------------------------------------------------
// Function: sub_17E1EA0  (binary VA: 0x17e1ea0)
// Original: sub_17E1EA0
// ----------------------------------------------------------------------------
void sub_17E1EA0()
{
  byte_2136320 = 0;
}

// ----------------------------------------------------------------------------
// Function: sub_17E1F50  (binary VA: 0x17e1f50)
// Original: sub_17E1F50
// ----------------------------------------------------------------------------
int sub_17E1F50(int *a1, int a2, int a3)
{
  int v3;
  int v4;
  int result;
  int v6;
  bool v7;

  v3 = *a1;
  v4 = *a1 + 48 * a2;
  result = *(uint32_t *)(v4 + 36);
  if ( result == 0 && a2 != 0 )
  {
    v6 = *(uint32_t *)(v4 + 32);
    if ( a3 != v6 && a2 == *(uint32_t *)(v3 + 48 * v6 + 40) )
    {
      while ( 1 )
      {
        a2 = v6;
        v6 = *(uint32_t *)(v3 + 48 * v6 + 32);
        if ( a3 == v6 )
          break;
        if ( *(uint32_t *)(v3 + 48 * v6 + 40) != a2 )
        {
          if ( v6 == 0 )
            goto LABEL_7;
          goto LABEL_12;
        }
      }
    }
    if ( v6 != 0 )
    {
LABEL_12:
      v7 = a2 == *(uint32_t *)(v3 + 48 * v6 + 40);
      a2 = *(uint32_t *)(v3 + 48 * v6 + 40);
      if ( !v7 )
        return *(uint32_t *)(v3 + 48 * v6 + 40);
    }
LABEL_7:
    result = 0;
    if ( a3 != v6 )
      return a2;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_17E2020  (binary VA: 0x17e2020)
// Original: sub_17E2020
// ----------------------------------------------------------------------------
uint32_t * sub_17E2020(uint32_t *a1, int *a2, int a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17e2020)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_17E2260  (binary VA: 0x17e2260)
// Original: sub_17E2260
// ----------------------------------------------------------------------------
hkArrayUtil::Self * sub_17E2260(hkArrayUtil::Self *result, int *a2, int a3)
{
  int v3;
  int v4;
  hkArrayUtil::Self *v5;

  v3 = a2[2] & 0x3FFFFFFF;
  if ( v3 >= a3 )
  {
    *(uint32_t *)result = 0;
  }
  else
  {
    v4 = 2 * v3;
    if ( v4 < a3 )
      v4 = a3;
    v5 = result;
    hkArrayUtil::reserve(result, (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc, a2, v4, 8);
    return v5;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_17E2430  (binary VA: 0x17e2430)
// Original: sub_17E2430
// ----------------------------------------------------------------------------
int sub_17E2430(int *a1, int a2)
{
  int v2;
  int i;
  int result;
  int v5;
  int v6;
  int v7;
  bool v8;
  int v9;

  v2 = *a1;
  i = *(uint32_t *)(*a1 + 48 * a2 + 36);
  result = 1;
  if ( i != 0 )
  {
    v9 = 0;
    do
    {
      while ( 1 )
      {
        v5 = 48 * i + v2;
        v6 = *(uint32_t *)(v5 + 36);
        v9 += v6 == 0;
        if ( v6 == 0 )
          break;
        i = *(uint32_t *)(v5 + 36);
      }
      v7 = *(uint32_t *)(v5 + 32);
      if ( a2 != v7 && i == *(uint32_t *)(v2 + 48 * v7 + 40) )
      {
        for ( i = *(uint32_t *)(v5 + 32); ; i = v7 )
        {
          v7 = *(uint32_t *)(v2 + 48 * v7 + 32);
          if ( a2 == v7 || *(uint32_t *)(v2 + 48 * v7 + 40) != i )
            break;
        }
      }
      if ( v7 != 0 )
      {
        v8 = i == *(uint32_t *)(v2 + 48 * v7 + 40);
        i = *(uint32_t *)(v2 + 48 * v7 + 40);
        if ( !v8 )
          continue;
      }
      if ( a2 == v7 )
        break;
    }
    while ( i != 0 );
    return v9;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_17E2680  (binary VA: 0x17e2680)
// Original: sub_17E2680
// ----------------------------------------------------------------------------
int sub_17E2680(uint32_t *a1, hkMemoryAllocator::Self *a2, float *a3)
{
  int result;
  hkMemoryAllocator::Self *v5;
  int v6;
  int v7;
  float v8; // xmm7_4
  float *v9;
  int v10;
  bool v11;
  int v12;
  int v13;
  int v14;
  int v15;
  hkMemoryAllocator::Self *v16;
  int v17;
  int v18;
  int v19;
  int v21;
  hkMemoryAllocator::Self *v22;
  hkMemoryAllocator::Self *v23;
  int v24;

  result = a1[6];
  if ( result != 0 )
  {
    v5 = a2;
    v24 = *((uint32_t *)a2 + 1);
    v6 = *a1 + 48 * result;
    if ( a3[4] <= *(float *)(v6 + 16)
      && a3[5] <= *(float *)(v6 + 20)
      && a3[6] <= *(float *)(v6 + 24)
      && *(float *)v6 <= a3[8]
      && *(float *)(v6 + 4) <= a3[9]
      && *(float *)(v6 + 8) <= a3[10] )
    {
      while ( 1 )
      {
        v7 = *(uint32_t *)(v6 + 36);
        if ( v7 == 0 )
          break;
LABEL_9:
        v8 = a3[4];
        v9 = (float *)(48 * v7 + *a1);
        v10 = *(uint32_t *)(v6 + 40);
        v6 = 48 * v10 + *a1;
        v11 = false;
        if ( v8 <= v9[4] && a3[5] <= v9[5] && a3[6] <= v9[6] && *v9 <= a3[8] && v9[1] <= a3[9] )
          v11 = v9[2] <= a3[10];
        if ( v8 > *(float *)(v6 + 16)
          || a3[5] > *(float *)(v6 + 20)
          || a3[6] > *(float *)(v6 + 24)
          || *(float *)v6 > a3[8]
          || *(float *)(v6 + 4) > a3[9]
          || *(float *)(v6 + 8) > a3[10] )
        {
          v21 = 0;
        }
        else
        {
          v21 = 2;
        }
        v12 = v21 | v11;
        if ( v12 != 2 )
        {
          if ( v12 == 3 )
          {
            v18 = *((uint32_t *)v5 + 1);
            if ( v18 == (*((uint32_t *)v5 + 2) & 0x3FFFFFFF) )
            {
              v23 = v5;
              hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, v5, 4, v19);
              v5 = v23;
              v18 = *((uint32_t *)v23 + 1);
            }
            *((uint32_t *)v5 + 1) = v18 + 1;
            *(uint32_t *)(*(uint32_t *)v5 + 4 * v18) = v10;
            v6 = (int)(uintptr_t)(v9);
          }
          else
          {
            if ( v12 != 1 )
              goto LABEL_25;
            v6 = (int)(uintptr_t)(v9);
          }
        }
      }
      while ( 1 )
      {
        v15 = *(uint32_t *)(v6 + 40);
        if ( v15 == **(uint32_t **)a3 )
          break;
        v16 = *(hkMemoryAllocator::Self **)(*(uint32_t *)a3 + 4);
        v17 = *((uint32_t *)v16 + 1);
        if ( v17 == (*((uint32_t *)v16 + 2) & 0x3FFFFFFF) )
        {
          v22 = v5;
          hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, v16, 4, v19);
          v17 = *((uint32_t *)v16 + 1);
          v5 = v22;
        }
        *(uint32_t *)(*(uint32_t *)v16 + 4 * v17) = v15;
        ++*((uint32_t *)v16 + 1);
        result = *((uint32_t *)v5 + 1);
        if ( v24 >= result )
          return result;
LABEL_26:
        v13 = *(uint32_t *)v5;
        v14 = result - 1;
        *((uint32_t *)v5 + 1) = v14;
        v6 = *a1 + 48 * *(uint32_t *)(v13 + 4 * v14);
        v7 = *(uint32_t *)(v6 + 36);
        if ( v7 != 0 )
          goto LABEL_9;
      }
LABEL_25:
      result = *((uint32_t *)v5 + 1);
      if ( v24 < result )
        goto LABEL_26;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_17E2A30  (binary VA: 0x17e2a30)
// Original: sub_17E2A30
// ----------------------------------------------------------------------------
int sub_17E2A30(int *a1, int a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v18;
  bool v19;
  int v20;
  int v22;

  v2 = *a1;
  v3 = 48 * a2 + *a1;
  v4 = *(uint32_t *)(v3 + 32);
  if ( v4 != 0 )
  {
    v5 = *(uint32_t *)(v3 + 32);
    v6 = 0;
    do
    {
      ++v6;
      v5 = *(uint32_t *)(v2 + 48 * v5 + 32);
    }
    while ( v5 != 0 );
    v7 = *(uint32_t *)(v3 + 36);
    if ( v7 != 0 )
      goto LABEL_5;
    v14 = 0;
    do
    {
      ++v14;
      v4 = *(uint32_t *)(v2 + 48 * v4 + 32);
    }
    while ( v4 != 0 );
  }
  else
  {
    v7 = *(uint32_t *)(v3 + 36);
    v6 = 0;
    v14 = 0;
    if ( v7 != 0 )
    {
LABEL_5:
      v20 = 0;
      v22 = v6;
      while ( 1 )
      {
        v8 = 48 * v7 + v2;
        v9 = *(uint32_t *)(v8 + 36);
        if ( v9 == 0 )
        {
          v10 = *(uint32_t *)(v8 + 32);
          if ( v10 != 0 )
          {
            v11 = *(uint32_t *)(v8 + 32);
            v12 = 0;
            do
            {
              ++v12;
              v11 = *(uint32_t *)(v2 + 48 * v11 + 32);
            }
            while ( v11 != 0 );
          }
          else
          {
            v12 = 0;
          }
          for ( ; a2 != v10 && *(uint32_t *)(v2 + 48 * v10 + 40) == v7; v10 = *(uint32_t *)(v2 + 48 * v10 + 32) )
            v7 = v10;
          if ( v10 == 0 || (v19 = *(uint32_t *)(v2 + 48 * v10 + 40) == v7, v7 = *(uint32_t *)(v2 + 48 * v10 + 40), v19) )
          {
            if ( a2 == v10 )
            {
              v18 = v12 - v22;
              if ( v20 >= v18 )
                return v20;
              return v18;
            }
          }
          v13 = v12 - v22;
          if ( v20 >= v13 )
            v13 = v20;
          v20 = v13;
          if ( v7 == 0 )
            return v20;
          v9 = v7;
        }
        v7 = v9;
      }
    }
  }
  v15 = v14 - v6;
  v16 = 0;
  if ( v15 >= 0 )
    return v15;
  return v16;
}

// ----------------------------------------------------------------------------
// Function: sub_17E2C8A  (binary VA: 0x17e2c8a)
// Original: sub_17E2C8A
// ----------------------------------------------------------------------------
int sub_17E2C8A(int a1, int a2)
{
  int v3;
  int v4;
  typedef int _g4_t_v6;
  typedef int _g4_t_v7;
  typedef int _g4_t_v8;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (4u + sizeof(_g4_t_v6)) > _g4_s0 ? (4u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v7)) > _g4_s1 ? (8u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v8)) > _g4_s2 ? (12u + sizeof(_g4_t_v8)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 4u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);

  v3 = ((*(uint8_t *)(a1 + 3) >> 6) + 1) % 3;
  (*(void (**)(uint32_t, int, int *))(**(uint32_t **)(*(uint32_t *)(a2 + 4) + 4) + 20))(
    *(uint32_t *)(*(uint32_t *)(a2 + 4) + 4),
    *(uint32_t *)a1 & 0x3FFFFFFF,
    &v6);
  v4 = *(uint32_t *)(a2 + 8);
  v6 = *(uint32_t *)(v4 + 4 * v6);
  v7 = *(uint32_t *)(v4 + 4 * v7);
  v8 = *(uint32_t *)(v4 + 4 * v8);
  return *(&v6 + v3);
}

// ----------------------------------------------------------------------------
// Function: sub_17E2D00  (binary VA: 0x17e2d00)
// Original: sub_17E2D00
// ----------------------------------------------------------------------------
int sub_17E2D00(uint32_t *a1, int *a2, int *a3)
{
  unsigned int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  uint32_t *v11;
  int v12;
  int i;
  int v14;
  int v15;
  int result;
  int v17;
  int v18;
  int v19;
  int v20;
  bool v21;
  typedef int _g4_t_v22;
  typedef int *_g4_t_v24;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef int **_g4_t_v35;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (4u + sizeof(_g4_t_v22)) > _g4_s0 ? (4u + sizeof(_g4_t_v22)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v24)) > _g4_s1 ? (24u + sizeof(_g4_t_v24)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v26)) > _g4_s2 ? (32u + sizeof(_g4_t_v26)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v27)) > _g4_s3 ? (36u + sizeof(_g4_t_v27)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v28)) > _g4_s4 ? (40u + sizeof(_g4_t_v28)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v29)) > _g4_s5 ? (44u + sizeof(_g4_t_v29)) : _g4_s5,
    _g4_s7 = (48u + sizeof(_g4_t_v30)) > _g4_s6 ? (48u + sizeof(_g4_t_v30)) : _g4_s6,
    _g4_s8 = (52u + sizeof(_g4_t_v31)) > _g4_s7 ? (52u + sizeof(_g4_t_v31)) : _g4_s7,
    _g4_s9 = (56u + sizeof(_g4_t_v32)) > _g4_s8 ? (56u + sizeof(_g4_t_v32)) : _g4_s8,
    _g4_s10 = (60u + sizeof(_g4_t_v33)) > _g4_s9 ? (60u + sizeof(_g4_t_v33)) : _g4_s9,
    _g4_s11 = (64u + sizeof(_g4_t_v34)) > _g4_s10 ? (64u + sizeof(_g4_t_v34)) : _g4_s10,
    _g4_s12 = (80u + sizeof(_g4_t_v35)) > _g4_s11 ? (80u + sizeof(_g4_t_v35)) : _g4_s11
  };
  alignas(16) uint8_t _g4_sf[_g4_s12];
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 4u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 24u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 32u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 36u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 40u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 44u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 48u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 52u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 56u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 60u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 64u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 80u);

  v35 = &a3;
  v3 = a2[2] & 0x3FFFFFFF;
  v24 = a3;
  v32 = 0;
  v33 = 0;
  v34 = -1;
  if ( v3 <= 0xFF )
  {
    v4 = 2 * v3;
    v5 = 256;
    if ( v4 >= 256 )
      v5 = v4;
    hkArrayUtil::reserve((hkArrayUtil::Self *)&v31, (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc, a2, v5, 4);
  }
  v6 = a1[1];
  v7 = v24[2] & 0x3FFFFFFF;
  if ( v6 <= v7 )
  {
    v24[1] = v6;
    if ( v6 <= 0 )
      goto LABEL_25;
  }
  else
  {
    v8 = 2 * v7;
    if ( v8 < v6 )
      v8 = a1[1];
    hkArrayUtil::reserve((hkArrayUtil::Self *)&v31, (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc, v24, v8, 4);
    v24[1] = v6;
  }
  v26 = 0;
  v28 = 0;
  do
  {
    v27 = 4 * v28;
    v29 = *(uint32_t *)(*a1 + 4 * v28);
    v30 = v34;
    if ( 2 * v33 > v34 )
    {
      sub_17E2020(&v31, &v32, 2 * v34 + 2);
      v30 = v34;
    }
    for ( i = v30 & (-1640531535 * v29); ; i = v30 & (i + 1) )
    {
      v14 = 12 * i;
      v15 = v32 + 12 * i;
      if ( *(uint8_t *)(v15 + 4) == 0 )
      {
        *(uint32_t *)v15 = v29;
        v9 = v32;
        *(uint8_t *)(v15 + 4) = 1;
        ++v33;
        *(uint32_t *)(v9 + v14 + 8) = v26;
        goto LABEL_11;
      }
      if ( v29 == *(uint32_t *)v15 )
        break;
    }
    v10 = *(uint32_t *)(v15 + 8);
    if ( v26 == v10 )
    {
LABEL_11:
      v10 = 255;
      if ( v26 != 256 )
      {
        v11 = (uint32_t *)(*a1 + v27);
        v12 = a2[1];
        if ( v12 == (a2[2] & 0x3FFFFFFF) )
        {
          hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, (hkMemoryAllocator::Self *)a2, 4, v22);
          v12 = a2[1];
        }
        *(uint32_t *)(*a2 + 4 * v12) = *v11;
        ++a2[1];
        v10 = v26++;
      }
    }
    ++v28;
    *(uint32_t *)(*v24 + v27) = v10;
  }
  while ( v28 != v6 );
LABEL_25:
  if ( a2[1] < (a2[2] & 0x3FFFFFFF) )
    hkArrayUtil::reduce(&hkContainerHeapAllocator::s_alloc, a2, 4, 0, a2[1]);
  result = v34;
  if ( v34 >= 0 )
  {
    v17 = v32;
    v18 = v32 + 4;
    v19 = v32 + 12 * v34 + 16;
    result = v32 + 4;
    do
    {
      v20 = result;
      result += 12;
      *(uint8_t *)(v20 - v17 + v18 - 4) = 0;
    }
    while ( result != v19 );
  }
  v21 = v33 < 0;
  v33 &= 0x80000000;
  if ( !v21 )
    return (*(int (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 12))(
             (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
             v32,
             4 * (3 * v34 + 3));
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWeldingViewer::thunk_postSimulationCallback  (binary VA: 0x17e3380)
// Original: `non-virtual thunk to'hkpWeldingViewer::postSimulationCallback
// ----------------------------------------------------------------------------
int hkpWeldingViewer::thunk_postSimulationCallback(hkpWeldingViewer::Self *self, hkpWorld::Self *a2)
{
  return hkpWeldingViewer::postSimulationCallback((hkpWeldingViewer::Self *)((char *)self - 40), a2);
}


