#include "Core/Utils/DecompTypes.h"
#include "havok/HavokVdbLegacyDecls.h"
#include "havok_internal_5.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_17c9840(void);
extern "C" void g4r_17ce980(void);
extern "C" void g4r_17cede0(void);
extern "C" void g4r_17cee40(void);
extern "C" void g4r_17cee90(void);
extern "C" void g4r_17cef00(void);
extern "C" void g4r_17cf0f0(void);
extern "C" void g4r_17cf2b0(void);
extern "C" void g4r_17cf380(void);
extern "C" void g4r_17cf410(void);
extern "C" void g4r_17d0980(void);
extern "C" void g4r_17d6280(void);
extern "C" void g4r_17dbe90(void);
extern "C" void g4r_17df440(void);
extern "C" void g4r_17e1f50(void);
extern "C" void g4r_17e2260(void);
extern "C" void g4r_17e2430(void);
extern "C" void g4r_17e2680(void);
extern "C" void g4r_17e2a30(void);
extern "C" void g4r_17e2c8a(void);
extern "C" void g4r_17e2d00(void);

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
  return (uint8_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_17c9840)((uint32_t)(uintptr_t)a1);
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
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)()>(&g4r_17ce980)();
}

// ----------------------------------------------------------------------------
// Function: sub_17CEDE0  (binary VA: 0x17cede0)
// Original: sub_17CEDE0
// ----------------------------------------------------------------------------
int sub_17CEDE0(uint32_t *a1, uint16_t *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17cede0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_17CEE40  (binary VA: 0x17cee40)
// Original: sub_17CEE40
// ----------------------------------------------------------------------------
int sub_17CEE40(int a1, uint32_t *a2, uint32_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17cee40)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_17CEE90  (binary VA: 0x17cee90)
// Original: sub_17CEE90
// ----------------------------------------------------------------------------
hkArrayUtil::Self * sub_17CEE90(hkArrayUtil::Self *result, int *a2, int a3)
{
  return (hkArrayUtil::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17cee90)((uint32_t)(uintptr_t)result, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_17CEF00  (binary VA: 0x17cef00)
// Original: sub_17CEF00
// ----------------------------------------------------------------------------
hkMemoryAllocator::Self * sub_17CEF00(hkMemoryAllocator::Self *result, uint16_t *a2)
{
  return (hkMemoryAllocator::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17cef00)((uint32_t)(uintptr_t)result, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_17CF0F0  (binary VA: 0x17cf0f0)
// Original: sub_17CF0F0
// ----------------------------------------------------------------------------
int sub_17CF0F0(int *a1, unsigned int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17cf0f0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_17CF2B0  (binary VA: 0x17cf2b0)
// Original: sub_17CF2B0
// ----------------------------------------------------------------------------
unsigned int sub_17CF2B0(int *a1, unsigned int a2, int16_t a3)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17cf2b0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_17CF380  (binary VA: 0x17cf380)
// Original: sub_17CF380
// ----------------------------------------------------------------------------
int sub_17CF380(int a1, int a2, uint32_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17cf380)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_17CF410  (binary VA: 0x17cf410)
// Original: sub_17CF410
// ----------------------------------------------------------------------------
int sub_17CF410(uint32_t *a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17cf410)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_17D0980  (binary VA: 0x17d0980)
// Original: sub_17D0980
// ----------------------------------------------------------------------------
hkpTreeBroadPhase::Self * sub_17D0980(hkpBroadPhase::Self *a1)
{
  return (hkpTreeBroadPhase::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_17d0980)((uint32_t)(uintptr_t)a1);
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17d6280)((uint32_t)a1, (uint32_t)a2);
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17dbe90)((uint32_t)(uintptr_t)a1, COERCE_UNSIGNED_INT(a2));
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
  int v49;
  int v50;
  int v51;
  int v52;
  bool v53;
  int v54;
  bool v55;
  uint32_t *v56;
  bool v57;
  int v58;
  int v59;
  int v60;
  int v61;
  alignas(16) uint32_t v62[12];
  alignas(16) uint32_t v63[12];
  alignas(16) uint32_t v64[12];
  uint32_t *v65;
  alignas(16) uint32_t v67[12];
  uint32_t *v68;
  alignas(16) uint32_t v70_pair[24];
  uint32_t *v72;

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
          sub_17CF380(a2, (int)(uintptr_t)(&v62[8]), v70_pair);
          v61 = v70_pair[9];
          v40 = (int)v70_pair[21];
          v41 = (uint32_t *)hkArrayBase_hkcdTreeQueries_hkcdTree_fb90a5::expandOne(
                            a4,
                            (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc);
          *v41 = v40;
          v41[1] = v40;
          v42 = hkAabb::overlaps((hkAabb::Self *)v70_pair, (const hkAabb::Self *)(v70_pair + 12));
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
          std::memcpy(v62, v70_pair, 40);
          std::memcpy(v63, v70_pair, 40);
          i = (uint32_t *)v70_pair[8];
          v11 = (uint32_t *)v70_pair[8];
          v9 = v10;
        }
        v21 = v11[9];
        v58 = v21;
        if ( v21 != 0 )
          break;
        v22 = i[9];
        if ( v22 != 0 )
        {
          v70_pair[9] = i[9];
          v51 = v10;
          v70_pair[8] = a3 + 48 * v22;
          v70_pair[0] = *(uint32_t *)v70_pair[8];
          v70_pair[1] = *(uint32_t *)(v70_pair[8] + 4);
          v70_pair[2] = *(uint32_t *)(v70_pair[8] + 8);
          v70_pair[3] = *(uint32_t *)(v70_pair[8] + 12);
          v70_pair[4] = *(uint32_t *)(v70_pair[8] + 16);
          v70_pair[5] = *(uint32_t *)(v70_pair[8] + 20);
          v13 = *(uint32_t *)(v70_pair[8] + 28);
          v70_pair[6] = *(uint32_t *)(v70_pair[8] + 24);
          v70_pair[7] = v13;
          v14 = i[10];
          v70_pair[21] = (uint32_t)v14;
          v72 = (uint32_t *)(a3 + 48 * v14);
          v70_pair[20] = (uint32_t)(uintptr_t)v72;
          v70_pair[12] = *v72;
          v70_pair[13] = v72[1];
          v70_pair[14] = v72[2];
          v70_pair[15] = v72[3];
          v70_pair[16] = v72[4];
          v70_pair[17] = v72[5];
          v15 = v72[7];
          v70_pair[18] = v72[6];
          v70_pair[19] = v15;
          v57 = hkAabb::overlaps((hkAabb::Self *)v62, (const hkAabb::Self *)v70_pair);
          v16 = hkAabb::overlaps((hkAabb::Self *)v62, (const hkAabb::Self *)(v70_pair + 12));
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
          hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, v23, 8, 0);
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
      v64[9] = v11[9];
      v65 = (uint32_t *)(a2 + 48 * v21);
      v64[8] = (uint32_t)(uintptr_t)v65;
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
      v67[9] = (uint32_t)v28;
      v68 = (uint32_t *)(a2 + 48 * v28);
      v67[8] = (uint32_t)(uintptr_t)v68;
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
        sub_17CF380(a3, (int)(uintptr_t)(&v63[8]), v70_pair);
        v55 = hkAabb::overlaps((hkAabb::Self *)v64, (const hkAabb::Self *)v70_pair);
        v35 = hkAabb::overlaps((hkAabb::Self *)v64, (const hkAabb::Self *)(v70_pair + 12));
        v53 = hkAabb::overlaps((hkAabb::Self *)v67, (const hkAabb::Self *)v70_pair);
        v36 = hkAabb::overlaps((hkAabb::Self *)v67, (const hkAabb::Self *)(v70_pair + 12));
        v50 = v70_pair[9];
        v37 = v49;
        v38 = (int)v70_pair[21];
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17df440)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_17DF4B0  (binary VA: 0x17df4b0)
// Original: sub_17DF4B0
// ----------------------------------------------------------------------------
uint32_t * sub_17DF4B0()
{
  union { alignas(16) int v1; uint8_t _g4_pad_v1[112]; };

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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17e1f50)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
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
  return (hkArrayUtil::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17e2260)((uint32_t)(uintptr_t)result, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_17E2430  (binary VA: 0x17e2430)
// Original: sub_17E2430
// ----------------------------------------------------------------------------
int sub_17E2430(int *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17e2430)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_17E2680  (binary VA: 0x17e2680)
// Original: sub_17E2680
// ----------------------------------------------------------------------------
int sub_17E2680(uint32_t *a1, hkMemoryAllocator::Self *a2, float *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17e2680)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_17E2A30  (binary VA: 0x17e2a30)
// Original: sub_17E2A30
// ----------------------------------------------------------------------------
int sub_17E2A30(int *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17e2a30)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_17E2C8A  (binary VA: 0x17e2c8a)
// Original: sub_17E2C8A
// ----------------------------------------------------------------------------
int sub_17E2C8A(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17e2c8a)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_17E2D00  (binary VA: 0x17e2d00)
// Original: sub_17E2D00
// ----------------------------------------------------------------------------
int sub_17E2D00(uint32_t *a1, int *a2, int *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17e2d00)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWeldingViewer::thunk_postSimulationCallback  (binary VA: 0x17e3380)
// Original: `non-virtual thunk to'hkpWeldingViewer::postSimulationCallback
// ----------------------------------------------------------------------------
int hkpWeldingViewer::thunk_postSimulationCallback(hkpWeldingViewer::Self *self, hkpWorld::Self *a2)
{
  return hkpWeldingViewer::postSimulationCallback((hkpWeldingViewer::Self *)((char *)self - 40), a2);
}


