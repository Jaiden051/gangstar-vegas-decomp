#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpConvexP.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1792da0(void);
extern "C" void g4r_17933b0(void);
extern "C" void g4r_1793690(void);
extern "C" void g4r_1794810(void);

// ----------------------------------------------------------------------------
// Function: hkpConvexPenetrationUtil::codeBegin  (binary VA: 0x1792a60)
// Original: hkpConvexPenetrationUtil::codeBegin
// ----------------------------------------------------------------------------
void hkpConvexPenetrationUtil::codeBegin()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexPenetrationUtil::getPointForSimplex  (binary VA: 0x1792a70)
// Original: hkpConvexPenetrationUtil::getPointForSimplex
// ----------------------------------------------------------------------------
int hkpConvexPenetrationUtil::getPointForSimplex(hkpConvexPenetrationUtil::Self *self, const hkVector4f::Self *a2, Vertex *a3)
{
  float v4; // xmm0_4
  float v5; // xmm4_4
  float v6; // xmm3_4
  int v7;
  float v8; // xmm2_4
  float v9; // xmm1_4
  float v10; // xmm0_4
  float v11; // xmm4_4
  float v12; // xmm2_4
  int result;
  float v14; // xmm3_4
  float v15; // xmm5_4
  float v16; // xmm4_4
  float v17; // xmm2_4
  float v18; // xmm1_4
  float v19; // xmm0_4
  float v20; // xmm4_4
  float v21; // xmm3_4
  float v22; // xmm2_4
  float v23; // xmm1_4
  float v24[7];

  (*(void (**)(uint32_t, const hkVector4f::Self *, uint16_t *))(**((uint32_t **)self + 21) + 40))(
    *((uint32_t *)self + 21),
    a2,
    (uint16_t *)(&a3[2].flags));
  v4 = -*(float *)a2;
  v5 = -*((float *)a2 + 1);
  v6 = -*((float *)a2 + 2);
  v7 = *((uint32_t *)self + 22);
  v8 = (float)(*(float *)self * v4) + (float)(*((float *)self + 1) * v5);
  v9 = (float)(*((float *)self + 4) * v4) + (float)(*((float *)self + 5) * v5);
  v10 = (float)(v4 * *((float *)self + 8)) + (float)(v5 * *((float *)self + 9));
  v11 = *((float *)self + 10) * v6;
  v12 = v8 + (float)(v6 * *((float *)self + 2));
  v24[1] = v9 + (float)(*((float *)self + 6) * v6);
  v24[2] = v10 + v11;
  v24[0] = v12;
  v24[3] = v10 + v11;
  result = G4_VCALL<int>(v7, 40, v24, &a3[5].y);
  v14 = *(float *)&a3[5].y;
  v15 = *(float *)&a3[6].x;
  v16 = *(float *)&a3[6].flags;
  v17 = (float)((float)(*((float *)self + 1) * v14) + (float)(*((float *)self + 5) * v15))
      + (float)(*((float *)self + 9) * v16);
  v18 = (float)((float)(*((float *)self + 2) * v14) + (float)(*((float *)self + 6) * v15))
      + (float)(*((float *)self + 10) * v16);
  v19 = (float)((float)((float)(*((float *)self + 3) * v14) + (float)(*((float *)self + 7) * v15))
              + (float)(*((float *)self + 11) * v16))
      + *((float *)self + 15);
  v20 = *(float *)&a3[2].flags
      - (float)((float)((float)((float)(v14 * *(float *)self) + (float)(v15 * *((float *)self + 4)))
                      + (float)(v16 * *((float *)self + 8)))
              + *((float *)self + 12));
  v21 = *(float *)&a3[3].y - (float)(v17 + *((float *)self + 13));
  v22 = *(float *)&a3[4].x - (float)(v18 + *((float *)self + 14));
  v23 = *(float *)&a3[4].flags - v19;
  *(float *)&a3->x = v20;
  *(float *)&a3->flags = v21;
  *(float *)&a3[1].y = v22;
  *(float *)&a3[2].x = v23;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexPenetrationUtil::findBestProjection  (binary VA: 0x1792c40)
// Original: hkpConvexPenetrationUtil::findBestProjection
// ----------------------------------------------------------------------------
float * hkpConvexPenetrationUtil::findBestProjection(hkpConvexPenetrationUtil::Self *a1, hkVector4f::Self *a2, float *a3, Vertex *a4, float *a5)
{
  float v5; // xmm4_4
  float v6; // xmm3_4
  float v7; // xmm1_4
  float v8; // xmm0_4
  typedef __m128 _g4_t_v10;
  typedef Vertex _g4_t_v11[12];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (0u + sizeof(_g4_t_v10)) > _g4_s0 ? (0u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v11)) > _g4_s1 ? (16u + sizeof(_g4_t_v11)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 0u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 16u);

  v10 = _mm_xor_ps(*(__m128 *)a2, G4_BITCAST<__m128>(xmmword_1C7C2A0));
  hkpConvexPenetrationUtil::getPointForSimplex(a1, a2, v11);
  hkpConvexPenetrationUtil::getPointForSimplex(a1, (const hkVector4f::Self *)&v10, a4);
  v5 = a3[1];
  v6 = a3[2];
  v7 = (float)((float)((float)(*(float *)&v11[0].x - *a3) * *(float *)a2)
             + (float)((float)(*(float *)&v11[0].flags - v5) * *((float *)a2 + 1)))
     + (float)((float)(*(float *)&v11[1].y - v6) * *((float *)a2 + 2));
  v8 = (float)((float)((float)(*(float *)&a4->x - *a3) *g4_m128_lane<float>(v10, 0))
             + (float)((float)(*(float *)&a4->flags - v5) *g4_m128_lane<float>(v10, 1)))
     + (float)((float)(*(float *)&a4[1].y - v6) *g4_m128_lane<float>(v10, 2));
  if ( v7 >= v8 )
  {
    *(uint32_t *)&a4->x = *(uint32_t *)&v11[0].x;
    *(uint32_t *)&a4->flags = *(uint32_t *)&v11[0].flags;
    *(uint32_t *)&a4[1].y = *(uint32_t *)&v11[1].y;
    *(uint32_t *)&a4[2].x = *(uint32_t *)&v11[2].x;
    *(uint32_t *)&a4[2].flags = *(uint32_t *)&v11[2].flags;
    *(uint32_t *)&a4[3].y = *(uint32_t *)&v11[3].y;
    *(uint32_t *)&a4[4].x = *(uint32_t *)&v11[4].x;
    *(uint32_t *)&a4[4].flags = *(uint32_t *)&v11[4].flags;
    *(uint32_t *)&a4[5].y = *(uint32_t *)&v11[5].y;
    *(uint32_t *)&a4[6].x = *(uint32_t *)&v11[6].x;
    *(uint32_t *)&a4[6].flags = *(uint32_t *)&v11[6].flags;
    *(uint32_t *)&a4[7].y = *(uint32_t *)&v11[7].y;
    *(uint32_t *)&a4[8].x = *(uint32_t *)&v11[8].x;
    *a5 = v7;
    return a5;
  }
  else
  {
    *a5 = v8;
    return a5;
  }
}

// ----------------------------------------------------------------------------
// Function: hkpConvexPenetrationUtil::tryToExpandPolytope  (binary VA: 0x1792da0)
// Original: hkpConvexPenetrationUtil::tryToExpandPolytope
// ----------------------------------------------------------------------------
uint32_t * hkpConvexPenetrationUtil::tryToExpandPolytope(uint32_t *a1, float *a2, uint32_t *a3, int a4, float *a5, uint32_t *a6)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1792da0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexPenetrationUtil::convertResultToFeature  (binary VA: 0x17933b0)
// Original: hkpConvexPenetrationUtil::convertResultToFeature
// ----------------------------------------------------------------------------
float * hkpConvexPenetrationUtil::convertResultToFeature(int a1, hkcdWingedEdge::Self *a2, int a3, float *a4)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17933b0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexPenetrationUtil::builtTetrahedron  (binary VA: 0x1793690)
// Original: hkpConvexPenetrationUtil::builtTetrahedron
// ----------------------------------------------------------------------------
uint32_t * hkpConvexPenetrationUtil::builtTetrahedron(uint32_t *a1, hkpConvexPenetrationUtil::Self *a2, float *a3, uint32_t *a4)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1793690)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexPenetrationUtil::calculatePenetrationDepth  (binary VA: 0x1794810)
// Original: hkpConvexPenetrationUtil::calculatePenetrationDepth
// ----------------------------------------------------------------------------
int hkpConvexPenetrationUtil::calculatePenetrationDepth(int a1, float *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1794810)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexPenetrationUtil::codeEnd  (binary VA: 0x1794ca0)
// Original: hkpConvexPenetrationUtil::codeEnd
// ----------------------------------------------------------------------------
void hkpConvexPenetrationUtil::codeEnd()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexPieceStreamData::Destroy  (binary VA: 0x1795bd0)
// Original: hkpConvexPieceStreamData::~hkpConvexPieceStreamData
// ----------------------------------------------------------------------------
void hkpConvexPieceStreamData::Destroy(hkpConvexPieceStreamData::Self *self)
{
  int v1;
  int v2;
  int v3;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A0C18);
  v1 = *((uint32_t *)self + 10);
  *((uint32_t *)self + 9) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 8),
      4 * v1);
  v2 = *((uint32_t *)self + 7);
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 10) = 0x80000000;
  *((uint32_t *)self + 6) = 0;
  if ( v2 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 5),
      4 * v2);
  v3 = *((uint32_t *)self + 4);
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 7) = 0x80000000;
  *((uint32_t *)self + 3) = 0;
  if ( v3 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 2),
      4 * v3);
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 4) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexPieceStreamData::Destroy_ea1795cb0  (binary VA: 0x1795cb0)
// Original: hkpConvexPieceStreamData::~hkpConvexPieceStreamData
// ----------------------------------------------------------------------------
void hkpConvexPieceStreamData::Destroy_ea1795cb0(hkpConvexPieceStreamData::Self *self)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A0C18);
  v1 = *((uint32_t *)self + 10);
  *((uint32_t *)self + 9) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 8),
      4 * v1);
  v2 = *((uint32_t *)self + 7);
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 10) = 0x80000000;
  *((uint32_t *)self + 6) = 0;
  if ( v2 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 5),
      4 * v2);
  v3 = *((uint32_t *)self + 4);
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 7) = 0x80000000;
  *((uint32_t *)self + 3) = 0;
  if ( v3 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 2),
      4 * v3);
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 4) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v4 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v5 = 44;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v5 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v4, 12, self, v5);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexPieceStreamData::staticClass  (binary VA: 0x1795dd0)
// Original: hkpConvexPieceStreamData::staticClass
// ----------------------------------------------------------------------------
void * hkpConvexPieceStreamData::staticClass()
{
  return &hkpConvexPieceStreamDataClass;
}


