#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpConvexV.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16d4d30(void);





// recovered bodies (sources/Recovered)
extern "C" void g4r_16b7ab0(void);
extern "C" void g4r_16b7e50(void);
extern "C" void g4r_16d58e0(void);
extern "C" void g4r_16e8a10(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16b7ab0(void);
extern "C" void g4r_16b7e50(void);
extern "C" void g4r_16d58e0(void);
extern "C" void g4r_16e8a10(void);

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::staticClass  (binary VA: 0x1693870)
// Original: hkpConvexVerticesShape::staticClass
// ----------------------------------------------------------------------------
void * hkpConvexVerticesShape::staticClass()
{
  return &hkpConvexVerticesShapeClass;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesConnectivity::staticClass  (binary VA: 0x169eaf0)
// Original: hkpConvexVerticesConnectivity::staticClass
// ----------------------------------------------------------------------------
void * hkpConvexVerticesConnectivity::staticClass()
{
  return &hkpConvexVerticesConnectivityClass;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesConnectivityUtil::createGeometry  (binary VA: 0x16b7460)
// Original: hkpConvexVerticesConnectivityUtil::createGeometry
// ----------------------------------------------------------------------------
uint32_t * hkpConvexVerticesConnectivityUtil::createGeometry(hkpConvexVerticesConnectivityUtil::Self *self, const hkpConvexVerticesShape::Self *a2)
{
  int address;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  int v7;
  int v8;
  int *v9;
  int v10;
  int v11;
  int v12;
  uint32_t *v14;
  int v15;
  int v16;
  int v17;
  unsigned int v18;
  int v19;
  int v20;
  int v21;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v3 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                   *(uint32_t *)(*(uint32_t *)address + 44),
                   32);
  v3[1] = -65535;
  v14 = v3;
  *v3 = ((uint32_t)(uintptr_t)&off_20586B8);
  v3[2] = 0;
  v3[3] = 0;
  v3[4] = 0x80000000;
  v3[5] = 0;
  v3[6] = 0;
  v3[7] = 0x80000000;
  hkpConvexVerticesShape::getOriginalVertices(self, (hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *)(v3 + 2));
  v17 = 0;
  v20 = 0;
  v4 = v14;
  v21 = *((uint32_t *)a2 + 6);
  if ( v21 > 0 )
  {
    v5 = v14;
    do
    {
      v18 = *(uint8_t *)(*((uint32_t *)a2 + 5) + v17);
      v6 = *((uint32_t *)a2 + 2);
      v15 = *(uint16_t *)(v6 + 2 * v20);
      if ( v18 > 2 )
      {
        v7 = v5[6];
        v16 = 2 * *(uint8_t *)(*((uint32_t *)a2 + 5) + v17) - 4;
        v8 = 0;
        while ( 1 )
        {
          v10 = 2 * v20 + v8 + v6;
          v11 = *(uint16_t *)(v10 + 4);
          v12 = *(uint16_t *)(v10 + 2);
          if ( (v5[7] & 0x3FFFFFFF) == v7 )
          {
            v19 = *(uint16_t *)(v10 + 2);
            hkArrayUtil::reserveMore(
              (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
              (hkMemoryAllocator::Self *)(v5 + 5),
              16,
              v15);
            v7 = v5[6];
            v12 = v19;
          }
          v9 = (int *)(v5[5] + 16 * v7);
          v8 += 2;
          *v9 = v15;
          v9[1] = v12;
          v9[2] = v11;
          v9[3] = -1;
          v7 = v5[6] + 1;
          v5[6] = v7;
          if ( v8 == v16 )
            break;
          v6 = *((uint32_t *)a2 + 2);
        }
      }
      ++v17;
      v20 += v18;
    }
    while ( v17 != v21 );
    return v5;
  }
  return v4;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesConnectivityUtil::createGeometry  (binary VA: 0x16b7610)
// Original: hkpConvexVerticesConnectivityUtil::createGeometry
// ----------------------------------------------------------------------------
uint32_t * hkpConvexVerticesConnectivityUtil::createGeometry(hkpConvexVerticesConnectivityUtil::Self *self, const hkpConvexVerticesShape::Self *a2, const hkpConvexVerticesConnectivity::Self *a3)
{
  int address;
  uint32_t *v4;
  uint32_t *v5;
  int i;
  float *v7;
  float v8; // xmm5_4
  float v9; // xmm4_4
  float v10; // xmm2_4
  float v11; // xmm1_4
  float v12; // xmm0_4
  float v13; // xmm6_4
  uint32_t *v14;
  int v15;
  int v16;
  int v17;
  int *v18;
  int v19;
  int v20;
  int v21;
  uint32_t *v23;
  int v24;
  int v25;
  int v26;
  unsigned int v27;
  int v28;
  int v29;
  int v30;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v4 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                   *(uint32_t *)(*(uint32_t *)address + 44),
                   32);
  v4[1] = -65535;
  v23 = v4;
  *v4 = ((uint32_t)(uintptr_t)&off_20586B8);
  v4[2] = 0;
  v4[3] = 0;
  v4[4] = 0x80000000;
  v4[5] = 0;
  v4[6] = 0;
  v4[7] = 0x80000000;
  hkpConvexVerticesShape::getOriginalVertices(self, (hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *)(v4 + 2));
  v5 = v23;
  for ( i = 0; (int32_t)v23[3] > i; v7[3] = (float)(v12 + v13) + *((float *)a3 + 15) )
  {
    v7 = (float *)(v23[2] + 16 * i++);
    v8 = v7[1];
    v9 = v7[2];
    v10 = (float)((float)(*((float *)a3 + 1) * *v7) + (float)(*((float *)a3 + 5) * v8))
        + (float)(*((float *)a3 + 9) * v9);
    v11 = (float)((float)(*((float *)a3 + 2) * *v7) + (float)(*((float *)a3 + 6) * v8))
        + (float)(*((float *)a3 + 10) * v9);
    v12 = (float)(*((float *)a3 + 3) * *v7) + (float)(*((float *)a3 + 7) * v8);
    v13 = *((float *)a3 + 11) * v9;
    *v7 = (float)((float)((float)(*v7 * *(float *)a3) + (float)(v8 * *((float *)a3 + 4)))
                + (float)(v9 * *((float *)a3 + 8)))
        + *((float *)a3 + 12);
    v7[1] = v10 + *((float *)a3 + 13);
    v7[2] = v11 + *((float *)a3 + 14);
  }
  v26 = 0;
  v29 = 0;
  v14 = v23;
  v30 = *((uint32_t *)a2 + 6);
  if ( v30 > 0 )
  {
    do
    {
      v27 = *(uint8_t *)(*((uint32_t *)a2 + 5) + v26);
      v15 = *((uint32_t *)a2 + 2);
      v24 = *(uint16_t *)(v15 + 2 * v29);
      if ( v27 > 2 )
      {
        v16 = v14[6];
        v17 = 0;
        v25 = 2 * *(uint8_t *)(*((uint32_t *)a2 + 5) + v26) - 4;
        while ( 1 )
        {
          v19 = 2 * v29 + v17 + v15;
          v20 = *(uint16_t *)(v19 + 4);
          v21 = *(uint16_t *)(v19 + 2);
          if ( (v14[7] & 0x3FFFFFFF) == v16 )
          {
            v28 = *(uint16_t *)(v19 + 2);
            hkArrayUtil::reserveMore(
              (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
              (hkMemoryAllocator::Self *)(v14 + 5),
              16,
              v24);
            v16 = v14[6];
            v21 = v28;
          }
          v18 = (int *)(v14[5] + 16 * v16);
          v17 += 2;
          *v18 = v24;
          v18[1] = v21;
          v18[2] = v20;
          v18[3] = -1;
          v16 = v14[6] + 1;
          v14[6] = v16;
          if ( v17 == v25 )
            break;
          v15 = *((uint32_t *)a2 + 2);
        }
      }
      ++v26;
      v29 += v27;
    }
    while ( v26 != v30 );
    return v14;
  }
  return v5;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesConnectivityUtil::findConnectivity  (binary VA: 0x16b7890)
// Original: hkpConvexVerticesConnectivityUtil::findConnectivity
// ----------------------------------------------------------------------------
uint32_t * hkpConvexVerticesConnectivityUtil::findConnectivity(hkpConvexVerticesConnectivityUtil::Self *self)
{
  uint32_t *Connectivity;
  typedef const hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *_g4_t_PlaneEquations;
  typedef int _g4_t_v4;
  typedef int _g4_t_v5;
  typedef int _g4_t_v6;
  typedef int _g4_t_v7;
  typedef int _g4_t_v8;
  typedef int _g4_t_v9;
  typedef uint8_t _g4_t_v10[4];
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  enum : size_t {
    _g4_s0 = 1168u,
    _g4_s1 = (8u + sizeof(_g4_t_PlaneEquations)) > _g4_s0 ? (8u + sizeof(_g4_t_PlaneEquations)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v4)) > _g4_s1 ? (16u + sizeof(_g4_t_v4)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v5)) > _g4_s2 ? (20u + sizeof(_g4_t_v5)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v6)) > _g4_s3 ? (24u + sizeof(_g4_t_v6)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v7)) > _g4_s4 ? (32u + sizeof(_g4_t_v7)) : _g4_s4,
    _g4_s6 = (36u + sizeof(_g4_t_v8)) > _g4_s5 ? (36u + sizeof(_g4_t_v8)) : _g4_s5,
    _g4_s7 = (40u + sizeof(_g4_t_v9)) > _g4_s6 ? (40u + sizeof(_g4_t_v9)) : _g4_s6,
    _g4_s8 = (48u + sizeof(_g4_t_v10)) > _g4_s7 ? (48u + sizeof(_g4_t_v10)) : _g4_s7,
    _g4_s9 = (52u + sizeof(_g4_t_v11)) > _g4_s8 ? (52u + sizeof(_g4_t_v11)) : _g4_s8,
    _g4_s10 = (56u + sizeof(_g4_t_v12)) > _g4_s9 ? (56u + sizeof(_g4_t_v12)) : _g4_s9,
    _g4_s11 = (60u + sizeof(_g4_t_v13)) > _g4_s10 ? (60u + sizeof(_g4_t_v13)) : _g4_s10
  };
  alignas(16) uint8_t _g4_sf[_g4_s11];
  _g4_t_PlaneEquations &PlaneEquations = *reinterpret_cast<_g4_t_PlaneEquations *>(_g4_sf + 8u);
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 16u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 20u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 24u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 32u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 36u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 40u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 48u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 52u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 56u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 60u);

  v4 = 0;
  v5 = 0;
  v6 = 0x80000000;
  hkpConvexVerticesShape::getOriginalVertices(self, (hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *)&v4);
  PlaneEquations = (const hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *)hkpConvexVerticesShape::getPlaneEquations(self);
  v7 = 0;
  v8 = 0;
  v9 = 0x80000000;
  hkGeomHull::Construct((hkGeomHull::Self *)v10);
  hkGeomConvexHullBuilder::generateConvexHull(v4, v5, v10, &v7, 1);
  Connectivity = findConnectivity(
                   (const hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *)&v4,
                   PlaneEquations,
                   (const hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *)&v7,
                   (hkGeomHull::Self *)v10);
  v12 = 0;
  if ( v13 >= 0 )
    (*(void (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      v11,
      8 * v13);
  v11 = 0;
  v13 = 0x80000000;
  v8 = 0;
  if ( v9 >= 0 )
    (*(void (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      v7,
      16 * v9);
  v7 = 0;
  v9 = 0x80000000;
  v5 = 0;
  if ( v6 >= 0 )
    (*(void (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      v4,
      16 * v6);
  return Connectivity;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesConnectivityUtil::ensureConnectivity  (binary VA: 0x16b7a10)
// Original: hkpConvexVerticesConnectivityUtil::ensureConnectivity
// ----------------------------------------------------------------------------
hkpConvexVerticesConnectivityUtil::Self * hkpConvexVerticesConnectivityUtil::ensureConnectivity(hkpConvexVerticesConnectivityUtil::Self *self, const hkpConvexVerticesShape::Self *a2)
{
  const hkpConvexVerticesConnectivity::Self *Connectivity;
  const hkpConvexVerticesConnectivity::Self *v4;
  int v5;
  int32_t v6; // kr00_4
  int32_t v7;
  int32_t v8; // ett

  if ( *((uint32_t *)a2 + 24) == 0 )
  {
    Connectivity = (const hkpConvexVerticesConnectivity::Self *)hkpConvexVerticesConnectivityUtil::findConnectivity((hkpConvexVerticesConnectivityUtil::Self *)(a2));
    v4 = Connectivity;
    if ( Connectivity == nullptr )
    {
      *(uint32_t *)self = 1;
      return self;
    }
    hkpConvexVerticesShape::setConnectivity(a2, Connectivity, true);
    if ( *((uint16_t *)v4 + 3) != 0 )
    {
      do
      {
        v6 = *((uint32_t *)v4 + 1);
        HIWORD(v5) = HIWORD(v6);
        LOWORD(v5) = 0;
        v7 = v5 | (uint16_t)(v6 - 1);
        v8 = v6;
      }
      while ( v8 != __sync_val_compare_and_swap((volatile int32_t *)v4 + 1, v8, v7) );
      if ( (uint16_t)v7 == 0 )
        G4_VCALL<void>(v4, 16);
    }
  }
  *(uint32_t *)self = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesConnectivityUtil::ensureConnectivityAll  (binary VA: 0x16b7ab0)
// Original: hkpConvexVerticesConnectivityUtil::ensureConnectivityAll
// ----------------------------------------------------------------------------
hkpConvexVerticesConnectivityUtil::Self * hkpConvexVerticesConnectivityUtil::ensureConnectivityAll(hkpConvexVerticesConnectivityUtil::Self *self, const hkpShape::Self *a2)
{
  return (hkpConvexVerticesConnectivityUtil::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16b7ab0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesConnectivityUtil::calculateVolume  (binary VA: 0x16b7c20)
// Original: hkpConvexVerticesConnectivityUtil::calculateVolume
// ----------------------------------------------------------------------------
long double hkpConvexVerticesConnectivityUtil::calculateVolume(hkpConvexVerticesConnectivityUtil::Self *self, const hkArrayBase<hkVector4f::Self> *a2)
{
  float v2; // xmm5_4
  int v3;
  uint16_t *v4;
  int v5;
  float *v6;
  float v7; // xmm4_4
  float v8; // xmm3_4
  float v9; // xmm6_4
  int v10;
  int i;
  uint16_t v12; // si
  int v13;
  int v14;
  int v16;
  uint8_t *v17;
  int v18;
  uint8_t *v19;

  v2 = 0.0;
  v3 = *((uint32_t *)a2 + 6);
  if ( v3 > 0 )
  {
    v18 = 0;
    v2 = 0.0;
    v17 = *((uint8_t **)a2 + 5);
    v19 = &v17[v3];
    do
    {
      v16 = (uint8_t)*v17;
      if ( *v17 != 0 )
      {
        v4 = (uint16_t *)(*((uint32_t *)a2 + 2) + 2 * v18);
        v6 = (float *)(*(uint32_t *)self + 16 * *v4);
        if ( (uint8_t)*v17 > 2u )
        {
          v7 = *v6;
          v8 = v6[1];
          v9 = v6[2];
          v10 = 2;
          for ( i = v4[1]; ; i = v12 )
          {
            v12 = v4[v10++];
            v5 = *(uint32_t *)self;
            v2 = v2
               + (float)((float)((float)((float)(*(float *)(v5 + 16 * i) - v7)
                                       * (float)(*(float *)(v5 + 16 * v12 + 4) - v8))
                               - (float)((float)(*(float *)(v5 + 16 * i + 4) - v8)
                                       * (float)(*(float *)(v5 + 16 * v12) - v7)))
                       * (float)((float)(*(float *)(v5 + 16 * i + 8) + v9) + *(float *)(v5 + 16 * v12 + 8)));
            if ( v10 == v16 )
              break;
          }
        }
        v18 += v16;
      }
      ++v17;
    }
    while ( v17 != v19 );
  }
  v13 = _mm_cvtsi128_si32(g4_to_m128i(0x40C00000u));
  v14 = (2130706432 - v13) & ((v13 ^ (v13 + 2139095040)) >> 31);
  return (float)((float)((float)(2.0
                               - (float)(6.0
                                       * (float)((float)(2.0
                                                       - (float)(6.0
                                                               * (float)((float)(2.0 - (float)(6.0 * *(float *)&v14))
                                                                       * *(float *)&v14)))
                                               * (float)((float)(2.0 - (float)(6.0 * *(float *)&v14)) * *(float *)&v14))))
                       * (float)((float)(2.0
                                       - (float)(6.0
                                               * (float)((float)(2.0 - (float)(6.0 * *(float *)&v14)) * *(float *)&v14)))
                               * (float)((float)(2.0 - (float)(6.0 * *(float *)&v14)) * *(float *)&v14)))
               * v2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesConnectivityUtil::calculateVolume  (binary VA: 0x16b7dc0)
// Original: hkpConvexVerticesConnectivityUtil::calculateVolume
// ----------------------------------------------------------------------------
long double hkpConvexVerticesConnectivityUtil::calculateVolume(hkpConvexVerticesConnectivityUtil::Self *self, const hkpConvexVerticesShape::Self *a2)
{
  long double result; // fst7
  typedef float _g4_t_v3;
  typedef int _g4_t_v4;
  typedef int _g4_t_v5;
  typedef int _g4_t_v6;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v3)) > _g4_s0 ? (12u + sizeof(_g4_t_v3)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v4)) > _g4_s1 ? (16u + sizeof(_g4_t_v4)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v5)) > _g4_s2 ? (20u + sizeof(_g4_t_v5)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v6)) > _g4_s3 ? (24u + sizeof(_g4_t_v6)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 12u);
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 16u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 20u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 24u);

  v4 = 0;
  v5 = 0;
  v6 = 0x80000000;
  hkpConvexVerticesShape::getOriginalVertices(self, (hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *)&v4);
  result = hkpConvexVerticesConnectivityUtil::calculateVolume((hkpConvexVerticesConnectivityUtil::Self *)&v4, a2);
  v5 = 0;
  if ( v6 >= 0 )
  {
    v3 = result;
    (*(void (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      v4,
      16 * v6);
    return v3;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesConnectivityUtil::cut  (binary VA: 0x16b7e50)
// Original: hkpConvexVerticesConnectivityUtil::cut
// ----------------------------------------------------------------------------
hkpConvexVerticesShape::Self * hkpConvexVerticesConnectivityUtil::cut(hkpConvexVerticesConnectivityUtil::Self *self, const hkpConvexVerticesShape::Self *a2, const hkVector4f::Self *a3, float a4)
{
  return (hkpConvexVerticesShape::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16b7e50)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, COERCE_UNSIGNED_INT(a4));
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::getSize  (binary VA: 0x16d2440)
// Original: hkpConvexVerticesShape::getSize
// ----------------------------------------------------------------------------
int hkpConvexVerticesShape::getSize()
{
  return 112;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::calcSizeForSpu  (binary VA: 0x16d2450)
// Original: hkpConvexVerticesShape::calcSizeForSpu
// ----------------------------------------------------------------------------
int hkpConvexVerticesShape::calcSizeForSpu()
{
  return 112;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::getNumCollisionSpheres  (binary VA: 0x16d2460)
// Original: hkpConvexVerticesShape::getNumCollisionSpheres
// ----------------------------------------------------------------------------
int hkpConvexVerticesShape::getNumCollisionSpheres(hkpConvexVerticesShape::Self *self)
{
  return *((uint32_t *)self + 19);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::getFirstVertex  (binary VA: 0x16d2470)
// Original: hkpConvexVerticesShape::getFirstVertex
// ----------------------------------------------------------------------------
hkVector4f::Self * hkpConvexVerticesShape::getFirstVertex(hkpConvexVerticesShape::Self *self, hkVector4f::Self *a2)
{
  int *v3;
  int v4; // xmm1_4
  int v5; // xmm2_4
  int v6; // xmm0_4

  v3 = *((int **)self + 16);
  v4 = v3[8];
  v5 = v3[4];
  v6 = *v3;
  *((uint32_t *)a2 + 3) = 0;
  *(uint32_t *)a2 = v6;
  *((uint32_t *)a2 + 1) = v5;
  *((uint32_t *)a2 + 2) = v4;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::getAabb  (binary VA: 0x16d24a0)
// Original: hkpConvexVerticesShape::getAabb
// ----------------------------------------------------------------------------
const hkTransformf::Self * hkpConvexVerticesShape::getAabb(hkpConvexVerticesShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4)
{
  float v5; // xmm5_4
  float v6; // xmm4_4
  float v7; // xmm0_4
  float v8; // xmm3_4
  float v9; // xmm6_4
  float v10; // xmm5_4
  float v11; // xmm4_4
  float v12; // xmm7_4
  float v13; // xmm5_4
  float v14; // xmm3_4
  float v15; // xmm2_4
  float v16; // xmm1_4
  float v17; // xmm6_4
  float v18;
  float v19;
  float v20;

  v5 = *((float *)self + 8);
  v6 = *((float *)self + 9);
  v7 = *((float *)self + 10);
  v18 = (float)(fabs(*(float *)a2 * v5) + fabs(*((float *)a2 + 4) * v6))
      + (float)((float)(a3 + *((float *)self + 4)) + fabs(*((float *)a2 + 8) * v7));
  v20 = (float)(fabs(*((float *)a2 + 1) * v5) + fabs(*((float *)a2 + 5) * v6))
      + (float)((float)(a3 + *((float *)self + 4)) + fabs(*((float *)a2 + 9) * v7));
  v8 = fabs(*((float *)a2 + 2) * v5) + fabs(*((float *)a2 + 6) * v6);
  v9 = *((float *)self + 12);
  v10 = fabs(v5 * *((float *)a2 + 3)) + fabs(v6 * *((float *)a2 + 7));
  v11 = *((float *)self + 14);
  v12 = (float)((float)(a3 + *((float *)self + 4)) + fabs(*((float *)a2 + 10) * v7)) + v8;
  v19 = (float)((float)(a3 + *((float *)self + 4)) + fabs(v7 * *((float *)a2 + 11))) + v10;
  v13 = *((float *)self + 13);
  v14 = (float)((float)((float)(*(float *)a2 * v9) + (float)(*((float *)a2 + 4) * v13))
              + (float)(*((float *)a2 + 8) * v11))
      + *((float *)a2 + 12);
  v15 = (float)((float)((float)(*((float *)a2 + 1) * v9) + (float)(*((float *)a2 + 5) * v13))
              + (float)(*((float *)a2 + 9) * v11))
      + *((float *)a2 + 13);
  v16 = (float)((float)((float)(*((float *)a2 + 2) * v9) + (float)(*((float *)a2 + 6) * v13))
              + (float)(*((float *)a2 + 10) * v11))
      + *((float *)a2 + 14);
  v17 = (float)((float)((float)(v9 * *((float *)a2 + 3)) + (float)(v13 * *((float *)a2 + 7)))
              + (float)(v11 * *((float *)a2 + 11)))
      + *((float *)a2 + 15);
  *((float *)a4 + 4) = v18 + v14;
  *(float *)a4 = v14 - v18;
  *((float *)a4 + 5) = v20 + v15;
  *((float *)a4 + 6) = v12 + v16;
  *((float *)a4 + 1) = v15 - v20;
  *((float *)a4 + 2) = v16 - v12;
  *((float *)a4 + 7) = v19 + v17;
  *((float *)a4 + 3) = v17 - v19;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::convertVertexIdsToVertices  (binary VA: 0x16d26c0)
// Original: hkpConvexVerticesShape::convertVertexIdsToVertices
// ----------------------------------------------------------------------------
int hkpConvexVerticesShape::convertVertexIdsToVertices(int a1, uint16_t *a2, int a3, int a4)
{
  uint16_t *v4;
  int result;
  int v6;
  int v7;
  int v8;
  int *v9;
  int v10; // xmm1_4
  int v11; // xmm2_4
  int v12; // xmm0_4

  v4 = a2;
  result = a4;
  if ( a3 > 0 )
  {
    do
    {
      result += 16;
      v6 = *v4 & 3;
      v7 = (uint16_t)*v4;
      v8 = v7 | 0x3F000000;
      ++v4;
      v9 = (int *)(*(uint32_t *)(a1 + 64) + 48 * (v7 >> 2) + 4 * v6);
      v10 = v9[8];
      v11 = v9[4];
      v12 = *v9;
      *(uint32_t *)(result - 4) = v8;
      *(uint32_t *)(result - 16) = v12;
      *(uint32_t *)(result - 12) = v11;
      *(uint32_t *)(result - 8) = v10;
    }
    while ( v4 != &a2[a3] );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::getCentre  (binary VA: 0x16d2750)
// Original: hkpConvexVerticesShape::getCentre
// ----------------------------------------------------------------------------
hkVector4f::Self * hkpConvexVerticesShape::getCentre(hkpConvexVerticesShape::Self *self, hkVector4f::Self *a2)
{
  *(uint32_t *)a2 = *((uint32_t *)self + 12);
  *((uint32_t *)a2 + 1) = *((uint32_t *)self + 13);
  *((uint32_t *)a2 + 2) = *((uint32_t *)self + 14);
  *((uint32_t *)a2 + 3) = *((uint32_t *)self + 15);
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::getCollisionSpheres  (binary VA: 0x16d2770)
// Original: hkpConvexVerticesShape::getCollisionSpheres
// ----------------------------------------------------------------------------
hkSphere::Self * hkpConvexVerticesShape::getCollisionSpheres(hkpConvexVerticesShape::Self *self, hkSphere::Self *a2)
{
  int v2; // xmm4_4
  int *v3;
  int v4;
  char *v5;
  char *v6;
  int v7;
  int v8; // xmm1_4
  int v9; // xmm7_4
  int v10; // xmm2_4
  int v11; // xmm0_4
  int v12; // xmm3_4
  int v13; // xmm5_4
  int v14; // xmm6_4
  int v15;
  hkSphere::Self *v16;
  unsigned int v17;
  int v18;
  hkSphere::Self *v19;
  int v20;
  int v21; // xmm3_4
  int v22; // xmm1_4
  int v23;
  int v24; // xmm6_4
  int v25; // xmm0_4
  int v26; // xmm2_4
  int v28;
  uint32_t *v29;
  uint32_t *v30;
  int *v31;
  int v32;
  int v33;
  hkSphere::Self *v34;
  int v35;
  int v36;
  int v37;
  int v38;
  int v39;

  v2 = *((uint32_t *)self + 4);
  v3 = *((int **)self + 16);
  v31 = v3;
  v28 = *((uint32_t *)self + 19);
  v33 = v28 - 1;
  if ( v28 - 1 <= 2 )
  {
    v19 = a2;
    v20 = *((uint32_t *)self + 19) - 1;
  }
  else
  {
    v4 = *((uint32_t *)self + 16);
    v30 = (uint32_t *)(v3 + 8);
    v34 = a2;
    v29 = (uint32_t *)(v3 + 4);
    v5 = (char *)a2 + 32;
    v6 = (char *)a2 + 16;
    do
    {
      v7 = v4 - (uint32_t)(uintptr_t)(v31);
      v4 += 48;
      v8 = *(uint32_t *)(v4 - 40);
      v9 = *(uint32_t *)(v4 - 36);
      v39 = *(uint32_t *)((char *)v30 + v7 + 8);
      v37 = *(uint32_t *)((char *)v29 + v7 + 4);
      v10 = *(uint32_t *)(v4 - 12);
      v11 = *(uint32_t *)(v4 - 4);
      v12 = *(uint32_t *)(v4 - 44);
      v36 = *(uint32_t *)(v4 - 32);
      v32 = *(uint32_t *)(v4 - 24);
      v13 = *(uint32_t *)(v4 - 16);
      v14 = *(uint32_t *)(v4 - 20);
      *(uint32_t *)v34 = *(uint32_t *)(v4 - 48);
      *((uint32_t *)v34 + 1) = v36;
      *((uint32_t *)v34 + 2) = v13;
      *((uint32_t *)v34 + 3) = v2;
      v15 = v34 - a2;
      v33 -= 4;
      *(uint32_t *)&v6[v15 + 4] = v37;
      *(uint32_t *)&v6[v15] = v12;
      *(uint32_t *)&v6[v15 + 8] = v10;
      *(uint32_t *)&v6[v15 + 12] = v2;
      *(uint32_t *)&v5[v15] = v8;
      *(uint32_t *)&v5[v15 + 4] = v32;
      *(uint32_t *)&v5[v15 + 8] = v39;
      *(uint32_t *)&v5[v15 + 12] = v2;
      v16 = v34;
      *((uint32_t *)v34 + 12) = v9;
      v34 = (hkSphere::Self *)((char *)v34 + 64);
      *((uint32_t *)v16 + 13) = v14;
      *((uint32_t *)v16 + 14) = v11;
      *((uint32_t *)v16 + 15) = v2;
    }
    while ( v33 > 2 );
    v17 = (unsigned int)(v28 - 4) >> 2;
    v18 = -4 * v17++;
    v19 = (hkSphere::Self *)((char *)a2 + 64 * v17);
    v20 = v28 + v18 - 5;
    v31 += 12 * v17;
  }
  if ( v20 >= 0 )
  {
    v21 = v31[1];
    v22 = v31[4];
    v35 = *v31;
    v38 = v31[5];
    v23 = v31[10];
    v24 = v31[6];
    v25 = v31[8];
    v26 = v31[9];
    if ( v20 != 1 )
    {
      if ( v20 != 2 )
      {
LABEL_10:
        *(uint32_t *)v19 = v35;
        *((uint32_t *)v19 + 1) = v22;
        *((uint32_t *)v19 + 2) = v25;
        *((uint32_t *)v19 + 3) = v2;
        return a2;
      }
      *((uint32_t *)v19 + 8) = v31[2];
      *((uint32_t *)v19 + 10) = v23;
      *((uint32_t *)v19 + 9) = v24;
      *((uint32_t *)v19 + 11) = v2;
    }
    *((uint32_t *)v19 + 4) = v21;
    *((uint32_t *)v19 + 5) = v38;
    *((uint32_t *)v19 + 6) = v26;
    *((uint32_t *)v19 + 7) = v2;
    goto LABEL_10;
  }
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::getSupportingVertex  (binary VA: 0x16d2a50)
// Original: hkpConvexVerticesShape::getSupportingVertex
// ----------------------------------------------------------------------------
uint32_t * hkpConvexVerticesShape::getSupportingVertex(int a1, float *a2, uint32_t *a3)
{
  int v3;
  int v4;
  float v5; // xmm4_4
  float *v6;
  float *v7;
  float v8; // xmm5_4
  float v9; // xmm7_4
  float *v10;
  float v11; // xmm2_4
  float v12; // xmm3_4
  float v13; // xmm0_4
  float v14; // xmm1_4
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int *v21;
  int v22; // xmm1_4
  int v23; // xmm2_4
  int v24; // xmm0_4
  int v26;
  float v27;
  float v28;
  float v29;
  float v30;
  int v31;
  unsigned int v32;

  v29 = -3.40282e38f;
  v3 = *(uint32_t *)(a1 + 64);
  v30 = -3.40282e38f;
  v4 = 4 * *(uint32_t *)(a1 + 68);
  v28 = -3.40282e38f;
  v27 = -3.40282e38f;
  if ( v4 <= 0 )
  {
    v19 = 1056964608;
    v20 = 0;
    v18 = 0;
    goto LABEL_17;
  }
  v5 = *a2;
  v6 = (float *)(v3 + 32);
  v7 = *(float **)(a1 + 64);
  v8 = a2[2];
  v31 = v4 + 3;
  v9 = a2[1];
  v26 = 3;
  v32 = 0;
  v10 = (float *)(v3 + 20);
  do
  {
    v11 = (float)((float)(*v7 * v5) + (float)(*(v10 - 1) * v9)) + (float)(*v6 * v8);
    v12 = (float)((float)(v7[1] * v5) + (float)(*v10 * v9)) + (float)(v6[1] * v8);
    v13 = (float)((float)(v7[2] * v5) + (float)(v10[1] * v9)) + (float)(v6[2] * v8);
    v14 = (float)((float)(v7[3] * v5) + (float)(v10[2] * v9)) + (float)(v6[3] * v8);
    v15 = 4 * (v13 > v28);
    if ( v14 > v27 )
      v15 = 4 * (v13 > v28) + 8;
    v16 = (v11 > v29) | (2 * (v12 > v30)) | v15;
    if ( v16 != 0 )
    {
      switch ( v16 )
      {
        case 1:
          goto LABEL_13;
        case 2:
          v27 = (float)((float)(v7[1] * v5) + (float)(*v10 * v9)) + (float)(v6[1] * v8);
          v32 = v26 - 2;
          goto LABEL_14;
        case 4:
          v12 = (float)((float)(v7[2] * v5) + (float)(v10[1] * v9)) + (float)(v6[2] * v8);
          v27 = v12;
          v32 = v26 - 1;
          goto LABEL_14;
        case 8:
          goto LABEL_18;
        case 13:
          goto LABEL_11;
        case 14:
          goto LABEL_8;
        default:
          if ( v11 <= v12 )
          {
LABEL_8:
            v17 = v26;
            if ( v12 > v13 )
            {
              if ( v12 > v14 )
              {
                v27 = (float)((float)(v7[1] * v5) + (float)(*v10 * v9)) + (float)(v6[1] * v8);
                v32 = v26 - 2;
                goto LABEL_14;
              }
LABEL_22:
              v32 = v17;
              v12 = (float)((float)(v7[3] * v5) + (float)(v10[2] * v9)) + (float)(v6[3] * v8);
              v27 = v12;
              goto LABEL_14;
            }
            if ( v13 <= v14 )
              goto LABEL_22;
            goto LABEL_24;
          }
LABEL_11:
          if ( v11 <= v13 )
          {
            v17 = v26;
            if ( v13 <= v14 )
              goto LABEL_22;
LABEL_24:
            v12 = (float)((float)(v7[2] * v5) + (float)(v10[1] * v9)) + (float)(v6[2] * v8);
            v27 = v12;
            v32 = v17 - 1;
            goto LABEL_14;
          }
          if ( v11 <= v14 )
          {
LABEL_18:
            v12 = (float)((float)(v7[3] * v5) + (float)(v10[2] * v9)) + (float)(v6[3] * v8);
            v27 = v12;
            v32 = v26;
          }
          else
          {
LABEL_13:
            v12 = (float)((float)(*v7 * v5) + (float)(*(v10 - 1) * v9)) + (float)(*v6 * v8);
            v27 = v12;
            v32 = v26 - 3;
          }
LABEL_14:
          v28 = v12;
          v30 = v12;
          v29 = v12;
          break;
      }
    }
    v7 += 12;
    v10 += 12;
    v6 += 12;
    v26 += 4;
  }
  while ( v26 != v31 );
  v18 = v32 & 3;
  v19 = v32 | 0x3F000000;
  v20 = 48 * (v32 >> 2);
LABEL_17:
  v21 = (int *)(*(uint32_t *)(a1 + 64) + v20 + 4 * v18);
  v22 = v21[8];
  v23 = v21[4];
  v24 = *v21;
  *a3 = v24;
  a3[1] = v23;
  a3[2] = v22;
  a3[3] = v19;
  return a3;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::Destroy  (binary VA: 0x16d2d40)
// Original: hkpConvexVerticesShape::~hkpConvexVerticesShape
// ----------------------------------------------------------------------------
void hkpConvexVerticesShape::Destroy(hkpConvexVerticesShape::Self *self)
{
  int v1;
  int v2;
  int32_t v3; // kr00_4
  int32_t v4;
  int32_t v5; // ett
  int v6;
  int v7;

  v1 = *((uint32_t *)self + 24);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209B068);
  if ( v1 != 0 && *(uint16_t *)(v1 + 6) != 0 )
  {
    do
    {
      v3 = *(uint32_t *)(v1 + 4);
      HIWORD(v2) = HIWORD(v3);
      LOWORD(v2) = 0;
      v4 = v2 | (uint16_t)(v3 - 1);
      v5 = v3;
    }
    while ( v5 != __sync_val_compare_and_swap((volatile int32_t *)(v1 + 4), v5, v4) );
    if ( (uint16_t)v4 == 0 )
      G4_VCALL<void>(v1, 16);
  }
  v6 = *((uint32_t *)self + 23);
  *((uint32_t *)self + 22) = 0;
  if ( v6 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 21),
      16 * v6);
  v7 = *((uint32_t *)self + 18);
  *((uint32_t *)self + 21) = 0;
  *((uint32_t *)self + 23) = 0x80000000;
  *((uint32_t *)self + 17) = 0;
  if ( v7 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 16),
      48 * v7);
  *((uint32_t *)self + 16) = 0;
  *((uint32_t *)self + 18) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::Destroy_ea16d2e30  (binary VA: 0x16d2e30)
// Original: hkpConvexVerticesShape::~hkpConvexVerticesShape
// ----------------------------------------------------------------------------
void hkpConvexVerticesShape::Destroy_ea16d2e30(hkpConvexVerticesShape::Self *self)
{
  int v1;
  int v2;

  hkpConvexVerticesShape::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 112;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::castRay  (binary VA: 0x16d3cc0)
// Original: hkpConvexVerticesShape::castRay
// ----------------------------------------------------------------------------
bool * hkpConvexVerticesShape::castRay(bool *a1, int a2, int a3, uint32_t *a4)
{
  int v4;
  int v5;
  int *address;
  int v7;
  uint32_t *v8;
  uint64_t v9; // rax
  int v10;
  float v11; // xmm2_4
  float v12; // xmm1_4
  float v13; // xmm1_4
  int v14;
  int v15;
  float v16; // xmm1_4
  float v17; // xmm1_4
  char v18;
  int v19;
  int v20;
  uint32_t *v21;
  uint64_t v22; // rax
  int *v24;
  int v25;
  uint32_t *v26;
  uint64_t v27; // rax
  __m128i v28;
  bool v29;
  float *v30;
  __m128i v31;
  __m128i v32;
  bool v33;
  char v34; // si
  char v35;
  char v36;
  char v37;
  int v38;
  int v39;
  float v40; // xmm6_4
  int v41;
  int v42; // xmm0_4
  int v43;
  int v44;
  int v45;
  uint32_t *v46;
  uint64_t v47; // rax
  int v48;
  int v49;
  float v50; // xmm7_4
  int v51;
  int v52;
  float v53; // xmm7_4
  int v54;
  int v55;
  typedef bool _g4_t_v56;
  typedef int *_g4_t_v57;
  typedef int _g4_t_v58;
  typedef float _g4_t_v59;
  typedef int *_g4_t_v60;
  typedef int _g4_t_v61;
  typedef int _g4_t_v62;
  typedef float _g4_t_v63;
  typedef int _g4_t_v64;
  typedef int _g4_t_v65;
  typedef float _g4_t_v66;
  typedef uint32_t *_g4_t_v67;
  typedef bool *_g4_t_v68;
  typedef int _g4_t_v69[3];
  typedef int _g4_t_v70;
  typedef int _g4_t_v71;
  typedef int _g4_t_v72;
  typedef int _g4_t_v73;
  typedef int _g4_t_v74;
  typedef int _g4_t_v75;
  typedef int _g4_t_v76;
  typedef float _g4_t_v77;
  typedef int _g4_t_v78;
  typedef int _g4_t_v79;
  typedef int _g4_t_v80;
  typedef float _g4_t_v81;
  typedef float _g4_t_v82;
  typedef float _g4_t_v83;
  typedef float _g4_t_v84;
  typedef int _g4_t_v85;
  typedef float _g4_t_v86;
  typedef float _g4_t_v87;
  typedef int _g4_t_v88;
  typedef int _g4_t_v89;
  typedef int _g4_t_v90;
  typedef int _g4_t_v91;
  typedef int _g4_t_v92;
  typedef int _g4_t_v93;
  typedef int _g4_t_v94;
  typedef int _g4_t_v95;
  typedef int _g4_t_v96;
  typedef int _g4_t_v97;
  typedef int _g4_t_v98;
  typedef int _g4_t_v99;
  typedef int _g4_t_v100;
  typedef float _g4_t_v101;
  typedef float _g4_t_v102;
  typedef int _g4_t_v103;
  typedef int _g4_t_v104;
  typedef bool **_g4_t_v105;
  enum : size_t {
    _g4_s0 = 288u,
    _g4_s1 = (0u + sizeof(_g4_t_v56)) > _g4_s0 ? (0u + sizeof(_g4_t_v56)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v57)) > _g4_s1 ? (4u + sizeof(_g4_t_v57)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v58)) > _g4_s2 ? (8u + sizeof(_g4_t_v58)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v59)) > _g4_s3 ? (12u + sizeof(_g4_t_v59)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v60)) > _g4_s4 ? (16u + sizeof(_g4_t_v60)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v61)) > _g4_s5 ? (16u + sizeof(_g4_t_v61)) : _g4_s5,
    _g4_s7 = (16u + sizeof(_g4_t_v62)) > _g4_s6 ? (16u + sizeof(_g4_t_v62)) : _g4_s6,
    _g4_s8 = (16u + sizeof(_g4_t_v63)) > _g4_s7 ? (16u + sizeof(_g4_t_v63)) : _g4_s7,
    _g4_s9 = (20u + sizeof(_g4_t_v64)) > _g4_s8 ? (20u + sizeof(_g4_t_v64)) : _g4_s8,
    _g4_s10 = (20u + sizeof(_g4_t_v65)) > _g4_s9 ? (20u + sizeof(_g4_t_v65)) : _g4_s9,
    _g4_s11 = (20u + sizeof(_g4_t_v66)) > _g4_s10 ? (20u + sizeof(_g4_t_v66)) : _g4_s10,
    _g4_s12 = (24u + sizeof(_g4_t_v67)) > _g4_s11 ? (24u + sizeof(_g4_t_v67)) : _g4_s11,
    _g4_s13 = (28u + sizeof(_g4_t_v68)) > _g4_s12 ? (28u + sizeof(_g4_t_v68)) : _g4_s12,
    _g4_s14 = (32u + sizeof(_g4_t_v69)) > _g4_s13 ? (32u + sizeof(_g4_t_v69)) : _g4_s13,
    _g4_s15 = (44u + sizeof(_g4_t_v70)) > _g4_s14 ? (44u + sizeof(_g4_t_v70)) : _g4_s14,
    _g4_s16 = (48u + sizeof(_g4_t_v71)) > _g4_s15 ? (48u + sizeof(_g4_t_v71)) : _g4_s15,
    _g4_s17 = (52u + sizeof(_g4_t_v72)) > _g4_s16 ? (52u + sizeof(_g4_t_v72)) : _g4_s16,
    _g4_s18 = (56u + sizeof(_g4_t_v73)) > _g4_s17 ? (56u + sizeof(_g4_t_v73)) : _g4_s17,
    _g4_s19 = (60u + sizeof(_g4_t_v74)) > _g4_s18 ? (60u + sizeof(_g4_t_v74)) : _g4_s18,
    _g4_s20 = (64u + sizeof(_g4_t_v75)) > _g4_s19 ? (64u + sizeof(_g4_t_v75)) : _g4_s19,
    _g4_s21 = (68u + sizeof(_g4_t_v76)) > _g4_s20 ? (68u + sizeof(_g4_t_v76)) : _g4_s20,
    _g4_s22 = (84u + sizeof(_g4_t_v77)) > _g4_s21 ? (84u + sizeof(_g4_t_v77)) : _g4_s21,
    _g4_s23 = (88u + sizeof(_g4_t_v78)) > _g4_s22 ? (88u + sizeof(_g4_t_v78)) : _g4_s22,
    _g4_s24 = (92u + sizeof(_g4_t_v79)) > _g4_s23 ? (92u + sizeof(_g4_t_v79)) : _g4_s23,
    _g4_s25 = (96u + sizeof(_g4_t_v80)) > _g4_s24 ? (96u + sizeof(_g4_t_v80)) : _g4_s24,
    _g4_s26 = (100u + sizeof(_g4_t_v81)) > _g4_s25 ? (100u + sizeof(_g4_t_v81)) : _g4_s25,
    _g4_s27 = (104u + sizeof(_g4_t_v82)) > _g4_s26 ? (104u + sizeof(_g4_t_v82)) : _g4_s26,
    _g4_s28 = (108u + sizeof(_g4_t_v83)) > _g4_s27 ? (108u + sizeof(_g4_t_v83)) : _g4_s27,
    _g4_s29 = (112u + sizeof(_g4_t_v84)) > _g4_s28 ? (112u + sizeof(_g4_t_v84)) : _g4_s28,
    _g4_s30 = (116u + sizeof(_g4_t_v85)) > _g4_s29 ? (116u + sizeof(_g4_t_v85)) : _g4_s29,
    _g4_s31 = (120u + sizeof(_g4_t_v86)) > _g4_s30 ? (120u + sizeof(_g4_t_v86)) : _g4_s30,
    _g4_s32 = (124u + sizeof(_g4_t_v87)) > _g4_s31 ? (124u + sizeof(_g4_t_v87)) : _g4_s31,
    _g4_s33 = (128u + sizeof(_g4_t_v88)) > _g4_s32 ? (128u + sizeof(_g4_t_v88)) : _g4_s32,
    _g4_s34 = (132u + sizeof(_g4_t_v89)) > _g4_s33 ? (132u + sizeof(_g4_t_v89)) : _g4_s33,
    _g4_s35 = (136u + sizeof(_g4_t_v90)) > _g4_s34 ? (136u + sizeof(_g4_t_v90)) : _g4_s34,
    _g4_s36 = (140u + sizeof(_g4_t_v91)) > _g4_s35 ? (140u + sizeof(_g4_t_v91)) : _g4_s35,
    _g4_s37 = (144u + sizeof(_g4_t_v92)) > _g4_s36 ? (144u + sizeof(_g4_t_v92)) : _g4_s36,
    _g4_s38 = (148u + sizeof(_g4_t_v93)) > _g4_s37 ? (148u + sizeof(_g4_t_v93)) : _g4_s37,
    _g4_s39 = (152u + sizeof(_g4_t_v94)) > _g4_s38 ? (152u + sizeof(_g4_t_v94)) : _g4_s38,
    _g4_s40 = (156u + sizeof(_g4_t_v95)) > _g4_s39 ? (156u + sizeof(_g4_t_v95)) : _g4_s39,
    _g4_s41 = (160u + sizeof(_g4_t_v96)) > _g4_s40 ? (160u + sizeof(_g4_t_v96)) : _g4_s40,
    _g4_s42 = (164u + sizeof(_g4_t_v97)) > _g4_s41 ? (164u + sizeof(_g4_t_v97)) : _g4_s41,
    _g4_s43 = (168u + sizeof(_g4_t_v98)) > _g4_s42 ? (168u + sizeof(_g4_t_v98)) : _g4_s42,
    _g4_s44 = (172u + sizeof(_g4_t_v99)) > _g4_s43 ? (172u + sizeof(_g4_t_v99)) : _g4_s43,
    _g4_s45 = (176u + sizeof(_g4_t_v100)) > _g4_s44 ? (176u + sizeof(_g4_t_v100)) : _g4_s44,
    _g4_s46 = (180u + sizeof(_g4_t_v101)) > _g4_s45 ? (180u + sizeof(_g4_t_v101)) : _g4_s45,
    _g4_s47 = (184u + sizeof(_g4_t_v102)) > _g4_s46 ? (184u + sizeof(_g4_t_v102)) : _g4_s46,
    _g4_s48 = (188u + sizeof(_g4_t_v103)) > _g4_s47 ? (188u + sizeof(_g4_t_v103)) : _g4_s47,
    _g4_s49 = (192u + sizeof(_g4_t_v104)) > _g4_s48 ? (192u + sizeof(_g4_t_v104)) : _g4_s48,
    _g4_s50 = (204u + sizeof(_g4_t_v105)) > _g4_s49 ? (204u + sizeof(_g4_t_v105)) : _g4_s49
  };
  alignas(16) uint8_t _g4_sf[_g4_s50];
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 0u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 4u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 8u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 12u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 16u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 16u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 16u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 16u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 20u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 20u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 20u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 24u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 28u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 32u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 44u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 48u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 52u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 56u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 60u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 64u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 68u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 84u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 88u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 92u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 96u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 100u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 104u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 108u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 112u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 116u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 120u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 124u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 128u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 132u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 136u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 140u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 144u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 148u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 152u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 156u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 160u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 164u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 168u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 172u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 176u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 180u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 184u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 188u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 192u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 204u);

  v105 = &a1;
  v4 = a2;
  v5 = a3;
  v68 = a1;
  v67 = a4;
  if ( *(uint32_t *)(a2 + 88) == 0 )
  {
    address = (int *)_emutls_get_address(&g4_emutls_v_hkMonitorStream__m_instance);
    v7 = *address;
    v60 = address;
    v8 = *(uint32_t **)(*address + 4);
    v64 = *(uint32_t *)(v7 + 4);
    if ( (unsigned int)(uintptr_t)(v8) < *(uint32_t *)(v7 + 12) )
    {
      *v8 = (uint32_t)(uintptr_t)("TtconvexVertCastRayGSK");
      v9 = __rdtsc();
      *(uint32_t *)(v64 + 4) = v9;
      *(uint32_t *)(v7 + 4) = v64 + 12;
    }
    v10 = *(uint32_t *)(v4 + 64);
    v11 = *(float *)(v4 + 16) + 0.0;
    v103 = 0;
    v104 = 0;
    v85 = 1065353216;
    v97 = 0;
    v86 = 0.0;
    v87 = 0.0;
    v101 = v11;
    v88 = 0;
    v89 = 0;
    v90 = 1065353216;
    v91 = 0;
    v92 = 0;
    v93 = 0;
    v102 = (float)(v11 + 0.001f) * (float)(v11 + 0.001f);
    v94 = 0;
    v95 = 1065353216;
    v96 = 0;
    v98 = 0;
    v12 = *(float *)(v5 + 16);
    v77 = *(float *)v5;
    v13 = v12 - *(float *)v5;
    v99 = 0;
    v14 = *(uint32_t *)(v5 + 4);
    v100 = 0;
    v78 = v14;
    v72 = 0;
    v15 = *(uint32_t *)(v5 + 8);
    v73 = 0;
    v79 = v15;
    v81 = v13;
    v16 = *(float *)(v5 + 20);
    v80 = *(uint32_t *)(v5 + 12);
    v17 = v16 - *(float *)(v5 + 4);
    v74 = 0;
    v75 = 0;
    v82 = v17;
    v83 = *(float *)(v5 + 24) - *(float *)(v5 + 8);
    v84 = *(float *)(v5 + 28) - *(float *)(v5 + 12);
    v76 = v67[4];
    v18 = hkcdGsk::rayCast(v10, *(uint32_t *)(v4 + 76), &v77, &v72);
    if ( v18 != 0 )
    {
      v19 = v72;
      v67[4] = v76;
      *v67 = v19;
      v67[1] = v73;
      v67[2] = v74;
      v67[3] = v75;
      v67[v67[16] + 8] = -1;
    }
    v20 = *v60;
    v21 = *(uint32_t **)(*v60 + 4);
    if ( (unsigned int)(uintptr_t)(v21) < *(uint32_t *)(*v60 + 12) )
    {
      *v21 = (uint32_t)(uintptr_t)("Et");
      v22 = __rdtsc();
      v21[1] = v22;
      *(uint32_t *)(v20 + 4) = (uint32_t)(uintptr_t)(v21 + 3);
    }
    *v68 = v18;
    return v68;
  }
  v61 = *(uint32_t *)(a2 + 88);
  v24 = (int *)_emutls_get_address(&g4_emutls_v_hkMonitorStream__m_instance);
  v25 = *v24;
  v57 = v24;
  v58 = v61;
  v26 = *(uint32_t **)(*v24 + 4);
  v65 = *(uint32_t *)(v25 + 4);
  if ( (unsigned int)(uintptr_t)(v26) < *(uint32_t *)(v25 + 12) )
  {
    *v26 = (uint32_t)(uintptr_t)("TtconvexVertCastRayPlaneEq");
    v27 = __rdtsc();
    *(uint32_t *)(v65 + 4) = v27;
    *(uint32_t *)(v25 + 4) = v65 + 12;
    v58 = *(uint32_t *)(v4 + 88);
  }
g4_m128_raw(v28) = *(unsigned int *)(v5 + 16);
  *(float *)g4_m128_ptr<int32_t>(v28) = *(float *)g4_m128_ptr<int32_t>(v28) - *(float *)v5;
  v29 = false;
g4_m128_raw(v31) = *(unsigned int *)(v5 + 20);
  v30 = *(float **)(v4 + 84);
  *(float *)g4_m128_ptr<int32_t>(v31) = *(float *)g4_m128_ptr<int32_t>(v31) - *(float *)(v5 + 4);
g4_m128_raw(v32) = *(unsigned int *)(v5 + 24);
  v66 = 1.0;
  if ( *(float *)g4_m128_ptr<int32_t>(v28) == 0.0 )
    v29 = !__builtin_isnan(*(float *)g4_m128_ptr<int32_t>(v28));
  *(float *)g4_m128_ptr<int32_t>(v32) = *(float *)g4_m128_ptr<int32_t>(v32) - *(float *)(v5 + 8);
  if ( *(float *)g4_m128_ptr<int32_t>(v31) == 0.0 )
  {
    v33 = *(float *)g4_m128_ptr<int32_t>(v32) == 0.0;
    v34 = v29 | 2;
    if ( __builtin_isnan(*(float *)g4_m128_ptr<int32_t>(v32)) )
      goto LABEL_47;
  }
  else
  {
    v33 = *(float *)g4_m128_ptr<int32_t>(v32) == 0.0;
    v34 = v29;
    if ( __builtin_isnan(*(float *)g4_m128_ptr<int32_t>(v32)) )
    {
LABEL_47:
      v35 = 8;
      v36 = 0;
      goto LABEL_17;
    }
  }
  if ( !v33 )
    goto LABEL_47;
  v35 = 12;
  v36 = 4;
LABEL_17:
  if ( 0.0 != 1.0 )
    v35 = v36;
  v37 = v34 | v35;
  if ( (v37 & 1) != 0 )
  {
    v56 = true;
    v62 = 0;
g4_m128_raw(v28) = 0;
  }
  else
  {
    v62 = _mm_cvtsi128_si32(v28);
    v56 = *(float *)g4_m128_ptr<int32_t>(v28) >= 0.0;
  }
  v38 = _mm_cvtsi128_si32(v31);
  if ( (v37 & 2) != 0 )
  {
    v38 = 0;
g4_m128_raw(v31) = 0;
  }
  v39 = _mm_cvtsi128_si32(v32);
  if ( (v37 & 4) != 0 )
  {
    v39 = 0;
g4_m128_raw(v32) = 0;
  }
  if ( (v37 & 8) != 0 )
    v66 = 0.0;
  v40 = 3.40282e38f;
  if ( v62 < 0 )
    v40 = -3.40282e38f;
  v63 = 3.40282e38f;
  if ( v38 < 0 )
    v63 = -3.40282e38f;
  v59 = 3.40282e38f;
  if ( v39 < 0 )
    v59 = -3.40282e38f;
  if ( *(float *)g4_m128_ptr<int32_t>(v28) != 0.0 )
  {
    v54 = _mm_cvtsi128_si32(v28);
    v55 = (2130706432 - v54) & ((v54 ^ (v54 + 2139095040)) >> 31);
    v40 = (float)(2.0
                - (float)(*(float *)g4_m128_ptr<int32_t>(v28)
                        * (float)((float)(2.0
                                        - (float)(*(float *)g4_m128_ptr<int32_t>(v28)
                                                * (float)((float)(2.0 - (float)(*(float *)g4_m128_ptr<int32_t>(v28) * *(float *)&v55))
                                                        * *(float *)&v55)))
                                * (float)((float)(2.0 - (float)(*(float *)g4_m128_ptr<int32_t>(v28) * *(float *)&v55))
                                        * *(float *)&v55))))
        * (float)((float)(2.0
                        - (float)(*(float *)g4_m128_ptr<int32_t>(v28)
                                * (float)((float)(2.0 - (float)(*(float *)g4_m128_ptr<int32_t>(v28) * *(float *)&v55))
                                        * *(float *)&v55)))
                * (float)((float)(2.0 - (float)(*(float *)g4_m128_ptr<int32_t>(v28) * *(float *)&v55)) * *(float *)&v55));
  }
  if ( *(float *)g4_m128_ptr<int32_t>(v31) != 0.0 )
  {
    v51 = _mm_cvtsi128_si32(v31);
    v52 = (2130706432 - v51) & ((v51 ^ (v51 + 2139095040)) >> 31);
    v53 = (float)((float)(2.0 - (float)(*(float *)g4_m128_ptr<int32_t>(v31) * *(float *)&v52)) * *(float *)&v52)
        * (float)(2.0
                - (float)(*(float *)g4_m128_ptr<int32_t>(v31)
                        * (float)((float)(2.0 - (float)(*(float *)g4_m128_ptr<int32_t>(v31) * *(float *)&v52)) * *(float *)&v52)));
    v63 = v53 * (float)(2.0 - (float)(v53 * *(float *)g4_m128_ptr<int32_t>(v31)));
  }
  if ( *(float *)g4_m128_ptr<int32_t>(v32) != 0.0 )
  {
    v48 = _mm_cvtsi128_si32(v32);
    v49 = (2130706432 - v48) & ((v48 ^ (v48 + 2139095040)) >> 31);
    v50 = (float)((float)(2.0 - (float)(*(float *)g4_m128_ptr<int32_t>(v32) * *(float *)&v49)) * *(float *)&v49)
        * (float)(2.0
                - (float)(*(float *)g4_m128_ptr<int32_t>(v32)
                        * (float)((float)(2.0 - (float)(*(float *)g4_m128_ptr<int32_t>(v32) * *(float *)&v49)) * *(float *)&v49)));
    v59 = v50 * (float)(2.0 - (float)(v50 * *(float *)g4_m128_ptr<int32_t>(v32)));
  }
  v82 = *(float *)g4_m128_ptr<int32_t>(v31);
  v86 = v63;
  v81 = *(float *)g4_m128_ptr<int32_t>(v28);
  v83 = *(float *)g4_m128_ptr<int32_t>(v32);
  v84 = v66;
  v85 = LODWORD(v40);
  v87 = v59;
  LOBYTE(v41) = *(float *)g4_m128_ptr<int32_t>(v32) >= 0.0 ? 4 : 0;
  if ( v66 >= 0.0 )
    v41 = *(float *)g4_m128_ptr<int32_t>(v32) < 0.0 ? 8 : 12;
  v77 = *(float *)v5;
  v78 = *(uint32_t *)(v5 + 4);
  v79 = *(uint32_t *)(v5 + 8);
  v80 = *(uint32_t *)(v5 + 12);
  v42 = v67[4];
  v88 = v41 & 7 | v56 & 7 | (*(float *)g4_m128_ptr<int32_t>(v31) >= 0.0 ? 2 : 0) | 0x3F000000;
  v70 = v42;
  v71 = 0;
  hkcdRayCastConvex(v69, &v77, v30, v58, (float *)&v71, (float *)&v70, &v72, 0);
  v43 = v69[0];
  if ( v69[0] != 0 )
  {
    v44 = v72;
    v67[4] = v70;
    *v67 = v44;
    v67[1] = v73;
    v67[2] = v74;
    v67[3] = v75;
    v67[v67[16] + 8] = -1;
  }
  v45 = *v57;
  v46 = *(uint32_t **)(*v57 + 4);
  if ( (unsigned int)(uintptr_t)(v46) < *(uint32_t *)(*v57 + 12) )
  {
    *v46 = (uint32_t)(uintptr_t)("Et");
    v47 = __rdtsc();
    v46[1] = v47;
    *(uint32_t *)(v45 + 4) = (uint32_t)(uintptr_t)(v46 + 3);
  }
  *v68 = v43 != 0;
  return v68;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::Construct  (binary VA: 0x16d4450)
// Original: hkpConvexVerticesShape::hkpConvexVerticesShape
// ----------------------------------------------------------------------------
void hkpConvexVerticesShape::Construct(hkpConvexVerticesShape::Self *self, float a2)
{
  *((float *)self + 4) = a2;
  *((uint32_t *)self + 1) = -65535;
  *((uint8_t *)self + 8) = 5;
  *((uint8_t *)self + 9) = 4;
  *((uint8_t *)self + 10) = 0;
  *((uint8_t *)self + 11) = 0;
  *((uint32_t *)self + 3) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209B068);
  *((uint32_t *)self + 16) = 0;
  *((uint32_t *)self + 17) = 0;
  *((uint32_t *)self + 18) = 0x80000000;
  *((uint8_t *)self + 80) = 0;
  *((uint32_t *)self + 21) = 0;
  *((uint32_t *)self + 22) = 0;
  *((uint32_t *)self + 23) = 0x80000000;
  *((uint32_t *)self + 24) = 0;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::Construct  (binary VA: 0x16d44d0)
// Original: hkpConvexVerticesShape::hkpConvexVerticesShape
// ----------------------------------------------------------------------------
void hkpConvexVerticesShape::Construct(hkpConvexVerticesShape::Self *self, hkFourTransposedPointsf::Self *a2, int a3, hkVector4f::Self *a4, int a5, const hkAabb::Self *a6, float a7)
{
  int v8;
  float v9; // xmm4_4
  float v10; // xmm3_4
  float v11; // xmm2_4
  float v12; // xmm1_4
  float v13; // xmm4_4
  float v14; // xmm3_4
  float v15; // xmm2_4
  float v16; // xmm1_4

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209B068);
  *((uint32_t *)self + 22) = a5;
  v8 = (a3 + 3) >> 2;
  *((uint32_t *)self + 16) = (uint32_t)(uintptr_t)(a2);
  *((uint32_t *)self + 17) = v8;
  *((uint32_t *)self + 18) = v8 | 0x80000000;
  *((float *)self + 4) = a7;
  *((uint32_t *)self + 19) = a3;
  *((uint32_t *)self + 21) = (uint32_t)(uintptr_t)(a4);
  *((uint32_t *)self + 23) = a5 | 0x80000000;
  *((uint32_t *)self + 1) = -65535;
  *((uint8_t *)self + 8) = 5;
  *((uint8_t *)self + 9) = 4;
  *((uint8_t *)self + 10) = 0;
  *((uint8_t *)self + 11) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint8_t *)self + 80) = 0;
  *((uint32_t *)self + 24) = 0;
  v9 = *((float *)a6 + 4) - *(float *)a6;
  *((float *)self + 8) = v9;
  v10 = *((float *)a6 + 5) - *((float *)a6 + 1);
  *((float *)self + 9) = v10;
  v11 = *((float *)a6 + 6) - *((float *)a6 + 2);
  *((float *)self + 10) = v11;
  v12 = *((float *)a6 + 7) - *((float *)a6 + 3);
  *((float *)self + 8) = v9 * 0.5;
  *((float *)self + 9) = v10 * 0.5;
  *((float *)self + 10) = v11 * 0.5;
  *((float *)self + 11) = v12 * 0.5;
  v13 = *(float *)a6 + *((float *)a6 + 4);
  *((float *)self + 12) = v13;
  v14 = *((float *)a6 + 1) + *((float *)a6 + 5);
  *((float *)self + 13) = v14;
  v15 = *((float *)a6 + 2) + *((float *)a6 + 6);
  *((float *)self + 14) = v15;
  v16 = *((float *)a6 + 3) + *((float *)a6 + 7);
  *((float *)self + 12) = v13 * 0.5;
  *((float *)self + 13) = v14 * 0.5;
  *((float *)self + 14) = v15 * 0.5;
  *((float *)self + 15) = v16 * 0.5;
}



// ============================================================================
// Address:   0x16d4630 (size: 65 bytes)
// Symbol:    _ZN22hkpConvexVerticesShapeC1E24hkFinishLoadedObjectFlag
// Demangled: hkpConvexVerticesShape::hkpConvexVerticesShape(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN22hkpConvexVerticesShapeC2E24hkFinishLoadedObjectFlag'
void (**hkpConvexVerticesShape::Construct(
        int a1,
        int a2))(hkpConvexVerticesShape::Self * self)
{
  void (**result)(hkpConvexVerticesShape::Self *);

  hkpConvexShape::hkpConvexShape(a1, a2);
  result = (void (**)(hkpConvexVerticesShape::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_209B068));
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_209B068);
  if ( a2 != 0 )
    *(uint8_t *)(a1 + 8) = 5;
  return result;
}
// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::getOriginalVertices  (binary VA: 0x16d4680)
// Original: hkpConvexVerticesShape::getOriginalVertices
// ----------------------------------------------------------------------------
hkArrayUtil::Self * hkpConvexVerticesShape::getOriginalVertices(hkpConvexVerticesShape::Self *self, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2)
{
  hkpConvexVerticesShape::Self *v2;
  int *v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  hkArrayUtil::Self *result;
  int v10;
  typedef int _g4_t_v11;
  typedef uint32_t _g4_t_v12[7];
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v11)) > _g4_s0 ? (0u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v12)) > _g4_s1 ? (4u + sizeof(_g4_t_v12)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 0u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 4u);

  v12[3] = (uint32_t)(uintptr_t)(&self);
  v2 = self;
  v3 = (int *)a2;
  v4 = 4 * *((uint32_t *)self + 17);
  v5 = *((uint32_t *)a2 + 2) & 0x3FFFFFFF;
  if ( v4 > v5 )
  {
    v6 = 2 * v5;
    if ( v4 >= v6 )
      v6 = 4 * *((uint32_t *)self + 17);
    v11 = 4 * *((uint32_t *)self + 17);
    hkArrayUtil::reserve(
      (hkArrayUtil::Self *)v12,
      (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
      (int *)a2,
      v6,
      16);
    v4 = v11;
  }
  v7 = *v3;
  v3[1] = v4;
  hkFourTransposedPointsf::getOriginalVertices(*((uint32_t *)v2 + 16), *((uint32_t *)v2 + 19), v7);
  v8 = *((uint32_t *)v2 + 19);
  result = (hkArrayUtil::Self *)(v3[2] & 0x3FFFFFFF);
  if ( v8 > (int)(uintptr_t)(result) )
  {
    v10 = 2 * (uint32_t)(uintptr_t)(result);
    if ( v10 < v8 )
      v10 = v8;
    result = hkArrayUtil::reserve(
               (hkArrayUtil::Self *)v12,
               (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
               v3,
               v10,
               16);
  }
  v3[1] = v8;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::copyVertexData  (binary VA: 0x16d4760)
// Original: hkpConvexVerticesShape::copyVertexData
// ----------------------------------------------------------------------------
hkpConvexVerticesShape::Self * hkpConvexVerticesShape::copyVertexData(hkpConvexVerticesShape::Self *self, hkAabbUtil::Self *a2, int a3, float *a4)
{
  hkpConvexVerticesShape::Self *v4;
  int v5;
  int v6;
  signed int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int *v12;
  hkAabbUtil::Self *v13;
  int v14;
  int v15; // xmm5_4
  int v16; // xmm2_4
  int v17; // xmm4_4
  int v18; // xmm1_4
  int v19; // xmm0_4
  int v20; // xmm7_4
  int v21; // xmm6_4
  int v22; // xmm3_4
  uint32_t *v23;
  int v24;
  int *v25;
  int v26;
  int *v27;
  int v28; // xmm0_4
  int *v29;
  int v30; // xmm2_4
  int v31; // xmm1_4
  int v32; // xmm0_4
  int *v33;
  float v34;
  float v35; // xmm5_4
  float v36; // xmm2_4
  int v37;
  float v38; // xmm1_4
  int v39;
  int v40; // xmm4_4
  int v41; // xmm3_4
  int v42; // xmm0_4
  int v43; // xmm6_4
  float v44;
  int v45;
  float v46; // xmm5_4
  float v48; // xmm4_4
  float v49; // xmm3_4
  float v50; // xmm1_4
  float v51; // xmm6_4
  float v52; // xmm2_4
  float v53; // xmm3_4
  float v54; // xmm2_4
  float v55; // xmm1_4
  typedef hkAabb::Self *_g4_t_v56;
  typedef hkAabbUtil::Self *_g4_t_v57;
  typedef const float *_g4_t_v58;
  typedef int _g4_t_v59;
  typedef hkpConvexVerticesShape::Self *_g4_t_v60;
  typedef int _g4_t_v61;
  typedef int _g4_t_v62;
  typedef int _g4_t_v63;
  typedef int _g4_t_v64;
  typedef hkAabbUtil::Self *_g4_t_v65;
  typedef int _g4_t_v66;
  typedef int _g4_t_v67;
  typedef char _g4_t_v68[8];
  typedef float _g4_t_v69;
  typedef int _g4_t_v70;
  typedef int _g4_t_v71;
  typedef float _g4_t_v72;
  typedef int _g4_t_v73;
  typedef int _g4_t_v74;
  typedef float _g4_t_v75;
  typedef float _g4_t_v76;
  typedef int _g4_t_v77;
  typedef int _g4_t_v78;
  typedef float _g4_t_v79;
  typedef float _g4_t_v80;
  typedef float _g4_t_v81;
  typedef float _g4_t_v82;
  typedef float _g4_t_v83;
  typedef float _g4_t_v84;
  typedef float _g4_t_v85;
  typedef int _g4_t_v86;
  typedef int _g4_t_v87;
  typedef int _g4_t_v88;
  typedef int _g4_t_v89;
  typedef int _g4_t_v90;
  typedef int _g4_t_v91;
  typedef hkpConvexVerticesShape::Self **_g4_t_v92;
  enum : size_t {
    _g4_s0 = 272u,
    _g4_s1 = (12u + sizeof(_g4_t_v56)) > _g4_s0 ? (12u + sizeof(_g4_t_v56)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v57)) > _g4_s1 ? (16u + sizeof(_g4_t_v57)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v58)) > _g4_s2 ? (20u + sizeof(_g4_t_v58)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v59)) > _g4_s3 ? (24u + sizeof(_g4_t_v59)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v60)) > _g4_s4 ? (28u + sizeof(_g4_t_v60)) : _g4_s4,
    _g4_s6 = (36u + sizeof(_g4_t_v61)) > _g4_s5 ? (36u + sizeof(_g4_t_v61)) : _g4_s5,
    _g4_s7 = (40u + sizeof(_g4_t_v62)) > _g4_s6 ? (40u + sizeof(_g4_t_v62)) : _g4_s6,
    _g4_s8 = (44u + sizeof(_g4_t_v63)) > _g4_s7 ? (44u + sizeof(_g4_t_v63)) : _g4_s7,
    _g4_s9 = (48u + sizeof(_g4_t_v64)) > _g4_s8 ? (48u + sizeof(_g4_t_v64)) : _g4_s8,
    _g4_s10 = (48u + sizeof(_g4_t_v65)) > _g4_s9 ? (48u + sizeof(_g4_t_v65)) : _g4_s9,
    _g4_s11 = (52u + sizeof(_g4_t_v66)) > _g4_s10 ? (52u + sizeof(_g4_t_v66)) : _g4_s10,
    _g4_s12 = (52u + sizeof(_g4_t_v67)) > _g4_s11 ? (52u + sizeof(_g4_t_v67)) : _g4_s11,
    _g4_s13 = (56u + sizeof(_g4_t_v68)) > _g4_s12 ? (56u + sizeof(_g4_t_v68)) : _g4_s12,
    _g4_s14 = (64u + sizeof(_g4_t_v69)) > _g4_s13 ? (64u + sizeof(_g4_t_v69)) : _g4_s13,
    _g4_s15 = (68u + sizeof(_g4_t_v70)) > _g4_s14 ? (68u + sizeof(_g4_t_v70)) : _g4_s14,
    _g4_s16 = (72u + sizeof(_g4_t_v71)) > _g4_s15 ? (72u + sizeof(_g4_t_v71)) : _g4_s15,
    _g4_s17 = (76u + sizeof(_g4_t_v72)) > _g4_s16 ? (76u + sizeof(_g4_t_v72)) : _g4_s16,
    _g4_s18 = (84u + sizeof(_g4_t_v73)) > _g4_s17 ? (84u + sizeof(_g4_t_v73)) : _g4_s17,
    _g4_s19 = (88u + sizeof(_g4_t_v74)) > _g4_s18 ? (88u + sizeof(_g4_t_v74)) : _g4_s18,
    _g4_s20 = (92u + sizeof(_g4_t_v75)) > _g4_s19 ? (92u + sizeof(_g4_t_v75)) : _g4_s19,
    _g4_s21 = (96u + sizeof(_g4_t_v76)) > _g4_s20 ? (96u + sizeof(_g4_t_v76)) : _g4_s20,
    _g4_s22 = (104u + sizeof(_g4_t_v77)) > _g4_s21 ? (104u + sizeof(_g4_t_v77)) : _g4_s21,
    _g4_s23 = (108u + sizeof(_g4_t_v78)) > _g4_s22 ? (108u + sizeof(_g4_t_v78)) : _g4_s22,
    _g4_s24 = (112u + sizeof(_g4_t_v79)) > _g4_s23 ? (112u + sizeof(_g4_t_v79)) : _g4_s23,
    _g4_s25 = (116u + sizeof(_g4_t_v80)) > _g4_s24 ? (116u + sizeof(_g4_t_v80)) : _g4_s24,
    _g4_s26 = (120u + sizeof(_g4_t_v81)) > _g4_s25 ? (120u + sizeof(_g4_t_v81)) : _g4_s25,
    _g4_s27 = (124u + sizeof(_g4_t_v82)) > _g4_s26 ? (124u + sizeof(_g4_t_v82)) : _g4_s26,
    _g4_s28 = (128u + sizeof(_g4_t_v83)) > _g4_s27 ? (128u + sizeof(_g4_t_v83)) : _g4_s27,
    _g4_s29 = (132u + sizeof(_g4_t_v84)) > _g4_s28 ? (132u + sizeof(_g4_t_v84)) : _g4_s28,
    _g4_s30 = (136u + sizeof(_g4_t_v85)) > _g4_s29 ? (136u + sizeof(_g4_t_v85)) : _g4_s29,
    _g4_s31 = (140u + sizeof(_g4_t_v86)) > _g4_s30 ? (140u + sizeof(_g4_t_v86)) : _g4_s30,
    _g4_s32 = (144u + sizeof(_g4_t_v87)) > _g4_s31 ? (144u + sizeof(_g4_t_v87)) : _g4_s31,
    _g4_s33 = (148u + sizeof(_g4_t_v88)) > _g4_s32 ? (148u + sizeof(_g4_t_v88)) : _g4_s32,
    _g4_s34 = (156u + sizeof(_g4_t_v89)) > _g4_s33 ? (156u + sizeof(_g4_t_v89)) : _g4_s33,
    _g4_s35 = (160u + sizeof(_g4_t_v90)) > _g4_s34 ? (160u + sizeof(_g4_t_v90)) : _g4_s34,
    _g4_s36 = (164u + sizeof(_g4_t_v91)) > _g4_s35 ? (164u + sizeof(_g4_t_v91)) : _g4_s35,
    _g4_s37 = (180u + sizeof(_g4_t_v92)) > _g4_s36 ? (180u + sizeof(_g4_t_v92)) : _g4_s36
  };
  alignas(16) uint8_t _g4_sf[_g4_s37];
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 12u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 16u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 20u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 24u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 28u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 36u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 40u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 44u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 48u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 48u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 52u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 52u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 56u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 64u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 68u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 72u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 76u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 84u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 88u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 92u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 96u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 104u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 108u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 112u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 116u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 120u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 124u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 128u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 132u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 136u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 140u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 144u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 148u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 156u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 160u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 164u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 180u);

  v92 = &self;
  v4 = self;
  v60 = self;
  v57 = a2;
  v5 = a3;
  v6 = (int)(uintptr_t)(a4);
  v58 = a4;
  *((uint32_t *)self + 19) = (uint32_t)(uintptr_t)(a4);
  v7 = ((v6 + 3) & 0xFFFFFFFC) + 3;
  if ( v6 + 3 >= 0 )
    v7 = (v6 + 3) & 0xFFFFFFFC;
  v8 = v7 >> 2;
  v9 = *((uint32_t *)v4 + 18) & 0x3FFFFFFF;
  if ( v8 > v9 )
  {
    v10 = 2 * v9;
    v66 = v5;
    if ( v10 < v8 )
      v10 = v8;
    hkArrayUtil::reserve(
      (hkArrayUtil::Self *)v68,
      (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
      (int *)v4 + 16,
      v10,
      (int)(uintptr_t)(&word_30));
    v5 = v66;
  }
  *((uint32_t *)v60 + 17) = v8;
  v59 = (int)(uintptr_t)(v58) >> 2;
  if ( (int)(uintptr_t)(v58) >> 2 <= 0 )
  {
    v65 = v57;
  }
  else
  {
    v67 = 4 * v5;
    v11 = 0;
    v12 = (int *)((char *)v57 + 2 * v5);
    v13 = v57;
    do
    {
      v14 = 3 * v11++;
      v64 = *((uint32_t *)v13 + 1);
      v63 = *((uint32_t *)v13 + 2);
      v62 = *(uint32_t *)((char *)v13 + v5 + 8);
      v15 = *v12;
      v16 = v12[1];
      v61 = v12[2];
      v17 = *(int *)((char *)v12 + v5);
      v18 = *(int *)((char *)v12 + v5 + 4);
      v19 = *(int *)((char *)v12 + v5 + 8);
      v20 = *(uint32_t *)v13;
      v21 = *(uint32_t *)((char *)v13 + v5);
      v22 = *(uint32_t *)((char *)v13 + v5 + 4);
      v13 = (hkAabbUtil::Self *)((char *)v13 + v67);
      v23 = (uint32_t *)(*((uint32_t *)v60 + 16) + 16 * v14);
      *v23 = v20;
      v23[2] = v15;
      v23[3] = v17;
      v23[7] = v18;
      v23[1] = v21;
      v23[4] = v64;
      v23[5] = v22;
      v23[6] = v16;
      v23[8] = v63;
      v23[9] = v62;
      v23[10] = v61;
      v23[11] = v19;
      v12 = (int *)((char *)v12 + v67);
    }
    while ( v11 != v59 );
    v65 = (hkAabbUtil::Self *)((char *)v57 + v67 * (v59 - 1) + v67);
  }
  v24 = (int)(uintptr_t)(&v58[-v59]);
  if ( v58 != (const float *)(4 * v59) )
  {
    if ( (int)(uintptr_t)(&v58[-v59]) <= 0 )
    {
      v29 = (int *)((char *)v65 - v5);
    }
    else
    {
      v25 = &v78;
      v26 = 0;
      v27 = (int *)v65;
      do
      {
        ++v26;
        *v25 = *v27;
        v25 += 4;
        *(v25 - 3) = v27[1];
        v28 = v27[2];
        v27 = (int *)((char *)v27 + v5);
        *(v25 - 2) = v28;
      }
      while ( v26 != v24 );
      v29 = (int *)((char *)v65 + v5 * (v24 - 1));
      if ( v24 > 3 )
        goto LABEL_18;
    }
    v30 = *v29;
    v31 = v29[1];
    v32 = v29[2];
    v33 = &v78 + 4 * v24;
    do
    {
      ++v24;
      v33 += 4;
      *(v33 - 4) = v30;
      *(v33 - 3) = v31;
      *(v33 - 2) = v32;
    }
    while ( v24 != 4 );
LABEL_18:
    v69 = v82;
    v34 = v83;
    v35 = v79;
    v36 = v80;
    v37 = *((uint32_t *)v60 + 16) + 48 * v59;
    v38 = v84;
    v39 = v88;
    v40 = v87;
    v41 = v90;
    v42 = v91;
    v70 = v86;
    v43 = v89;
    *(float *)v37 = *(float *)&v78;
    v44 = v69;
    *(float *)(v37 + 20) = v34;
    v71 = v43;
    *(float *)(v37 + 4) = v44;
    v73 = v40;
    *(uint32_t *)(v37 + 8) = v70;
    v45 = v71;
    *(uint32_t *)(v37 + 24) = v73;
    v72 = v35;
    *(uint32_t *)(v37 + 12) = v45;
    v74 = v41;
    *(float *)(v37 + 16) = v72;
    *(uint32_t *)(v37 + 28) = v41;
    *(uint32_t *)(v37 + 40) = v39;
    v75 = v36;
    v76 = v38;
    *(float *)(v37 + 32) = v36;
    v77 = v42;
    *(float *)(v37 + 36) = v76;
    *(uint32_t *)(v37 + 44) = v77;
  }
  hkAabbUtil::calcAabb(v57, v58, v5, (int)(uintptr_t)(&v78), v56);
  v46 = v83;
  v48 = v79;
  v49 = v84;
  v50 = v85;
  v51 = (float)(*(float *)&v78 + v82) * 0.5;
  *((float *)v60 + 8) = (float)(v82 - *(float *)&v78) * 0.5;
  *((float *)v60 + 12) = v51;
  *((float *)v60 + 9) = (float)(v46 - v48) * 0.5;
  v52 = v49 - v80;
  v53 = v49 + v80;
  *((float *)v60 + 13) = (float)(v48 + v46) * 0.5;
  *((float *)v60 + 10) = v52 * 0.5;
  v54 = v50 - v81;
  v55 = (float)(v50 + v81) * 0.5;
  *((float *)v60 + 11) = v54 * 0.5;
  *((float *)v60 + 15) = v55;
  *((float *)v60 + 14) = v53 * 0.5;
  return v60;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::Construct  (binary VA: 0x16d4be0)
// Original: hkpConvexVerticesShape::hkpConvexVerticesShape
// ----------------------------------------------------------------------------
hkpConvexVerticesShape::Self * hkpConvexVerticesShape::Construct(hkpConvexVerticesShape::Self *a1, int a2, int *a3, int a4)
{
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  typedef int _g4_t_v12;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v12)) > _g4_s0 ? (0u + sizeof(_g4_t_v12)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 0u);

  *((uint32_t *)a1 + 4) = a4;
  *((uint32_t *)a1 + 1) = -65535;
  *((uint8_t *)a1 + 8) = 5;
  *((uint8_t *)a1 + 9) = 4;
  *((uint8_t *)a1 + 10) = 0;
  *((uint8_t *)a1 + 11) = 0;
  *((uint32_t *)a1 + 3) = 0;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_209B068);
  *((uint32_t *)a1 + 16) = 0;
  *((uint32_t *)a1 + 17) = 0;
  *((uint32_t *)a1 + 18) = 0x80000000;
  *((uint8_t *)a1 + 80) = 0;
  *((uint32_t *)a1 + 21) = 0;
  *((uint32_t *)a1 + 22) = 0;
  *((uint32_t *)a1 + 23) = 0x80000000;
  *((uint32_t *)a1 + 24) = 0;
  v4 = a3[1];
  if ( v4 <= 0 )
  {
    *((uint32_t *)a1 + 22) = v4;
  }
  else
  {
    v12 = 16 * v4;
    v5 = (*(int (**)(uint32_t *, int *))(hkContainerHeapAllocator::s_alloc + 16))(
           (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
           &v12);
    v6 = v12;
    *((uint32_t *)a1 + 21) = v5;
    *((uint32_t *)a1 + 23) = v6 / 16;
    v7 = a3[1];
    *((uint32_t *)a1 + 22) = v7;
    v8 = *a3;
    if ( v7 > 0 )
    {
      v9 = 16 * v7;
      v10 = 0;
      do
      {
        *(uint32_t *)(v5 + v10) = *(uint32_t *)(v8 + v10);
        *(uint32_t *)(v5 + v10 + 4) = *(uint32_t *)(v8 + v10 + 4);
        *(uint32_t *)(v5 + v10 + 8) = *(uint32_t *)(v8 + v10 + 8);
        *(uint32_t *)(v5 + v10 + 12) = *(uint32_t *)(v8 + v10 + 12);
        v10 += 16;
      }
      while ( v10 != v9 );
    }
  }
  return hkpConvexVerticesShape::copyVertexData(a1, *(hkAabbUtil::Self **)a2, *(uint32_t *)(a2 + 8), *(float **)(a2 + 4));
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::getPlaneEquations  (binary VA: 0x16d4d20)
// Original: hkpConvexVerticesShape::getPlaneEquations
// ----------------------------------------------------------------------------
char * hkpConvexVerticesShape::getPlaneEquations(hkpConvexVerticesShape::Self *self)
{
  return (char *)self + 84;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::transformVerticesAndPlaneEquations  (binary VA: 0x16d4d30)
// Original: hkpConvexVerticesShape::transformVerticesAndPlaneEquations
// ----------------------------------------------------------------------------
int hkpConvexVerticesShape::transformVerticesAndPlaneEquations(hkpConvexVerticesShape::Self *self, const hkTransformf::Self *a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, hkAabbUtil::Self *a16, float *a17, signed int a18, char *a19, int a20)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16d4d30)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::sortPlanes  (binary VA: 0x16d5220)
// Original: hkpConvexVerticesShape::sortPlanes
// ----------------------------------------------------------------------------
int hkpConvexVerticesShape::sortPlanes(hkpConvexVerticesShape::Self *self)
{
  int v1;
  float *v2;
  int v3;
  int v4;
  int v5;
  unsigned int v6;
  int v7;
  void *v8;
  uint32_t *v9;
  int v10;
  unsigned int v11;
  int v12;
  int v13;
  float *v14;
  float v15; // xmm2_4
  float v16; // xmm6_4
  float v17; // xmm3_4
  int v18;
  float *v19;
  float v20; // xmm5_4
  float v21; // xmm0_4
  __m128i v22;
  float v23; // xmm4_4
  float v24; // xmm2_4
  float v25; // xmm6_4
  __m128i v26;
  float v27; // xmm4_4
  float v28; // xmm5_4
  __m128i v29;
  uint32_t *v30;
  int v31;
  int v32;
  int v33;
  int v34;
  int v35;
  int v36;
  int v37;
  signed int v38;
  hkLifoAllocator::Self *v39;
  int result;
  float v41; // xmm2_4
  int v42;
  int v43;
  float v44; // xmm1_4
  float v45; // xmm0_4
  float v46; // xmm1_4
  float v47; // xmm3_4
  float *v48;
  float v49; // xmm4_4
  float v50; // xmm5_4
  float v51; // xmm1_4
  int v52;
  int v53;
  float v54; // xmm0_4
  float v55; // xmm0_4
  bool v56; // cc
  float v57; // xmm0_4
  int v58;
  uint32_t *v59;
  float *v60;
  int v61;
  int v62;
  hkLifoAllocator::Self **address;
  hkLifoAllocator::Self *v64;
  signed int v65;
  int v66;
  int v67;
  typedef hkLifoAllocator::Self **_g4_t_v68;
  typedef int _g4_t_v69;
  typedef int _g4_t_v70;
  typedef hkLifoAllocator::Self **_g4_t_v71;
  typedef int _g4_t_v72;
  typedef hkpConvexVerticesShape::Self *_g4_t_v73;
  typedef hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *_g4_t_v74;
  typedef hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *_g4_t_v75;
  typedef int _g4_t_v76;
  typedef char _g4_t_v77[4];
  typedef int _g4_t_v78;
  typedef int _g4_t_v79;
  typedef signed int _g4_t_v80;
  typedef void *_g4_t_v81;
  typedef int _g4_t_v82;
  typedef hkpConvexVerticesShape::Self **_g4_t_v83;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (0u + sizeof(_g4_t_v68)) > _g4_s0 ? (0u + sizeof(_g4_t_v68)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v69)) > _g4_s1 ? (4u + sizeof(_g4_t_v69)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v70)) > _g4_s2 ? (8u + sizeof(_g4_t_v70)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v71)) > _g4_s3 ? (8u + sizeof(_g4_t_v71)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v72)) > _g4_s4 ? (12u + sizeof(_g4_t_v72)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v73)) > _g4_s5 ? (16u + sizeof(_g4_t_v73)) : _g4_s5,
    _g4_s7 = (20u + sizeof(_g4_t_v74)) > _g4_s6 ? (20u + sizeof(_g4_t_v74)) : _g4_s6,
    _g4_s8 = (20u + sizeof(_g4_t_v75)) > _g4_s7 ? (20u + sizeof(_g4_t_v75)) : _g4_s7,
    _g4_s9 = (24u + sizeof(_g4_t_v76)) > _g4_s8 ? (24u + sizeof(_g4_t_v76)) : _g4_s8,
    _g4_s10 = (28u + sizeof(_g4_t_v77)) > _g4_s9 ? (28u + sizeof(_g4_t_v77)) : _g4_s9,
    _g4_s11 = (32u + sizeof(_g4_t_v78)) > _g4_s10 ? (32u + sizeof(_g4_t_v78)) : _g4_s10,
    _g4_s12 = (36u + sizeof(_g4_t_v79)) > _g4_s11 ? (36u + sizeof(_g4_t_v79)) : _g4_s11,
    _g4_s13 = (40u + sizeof(_g4_t_v80)) > _g4_s12 ? (40u + sizeof(_g4_t_v80)) : _g4_s12,
    _g4_s14 = (44u + sizeof(_g4_t_v81)) > _g4_s13 ? (44u + sizeof(_g4_t_v81)) : _g4_s13,
    _g4_s15 = (48u + sizeof(_g4_t_v82)) > _g4_s14 ? (48u + sizeof(_g4_t_v82)) : _g4_s14,
    _g4_s16 = (72u + sizeof(_g4_t_v83)) > _g4_s15 ? (72u + sizeof(_g4_t_v83)) : _g4_s15
  };
  alignas(16) uint8_t _g4_sf[_g4_s16];
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 0u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 4u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 8u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 8u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 12u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 16u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 20u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 20u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 24u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 28u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 32u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 36u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 40u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 44u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 48u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 72u);

  v83 = &self;
  v73 = self;
  v1 = *((uint32_t *)self + 22);
  v76 = v1;
  if ( v1 <= 0 )
  {
    v2 = nullptr;
    v69 = 0x80000000;
  }
  else
  {
    v78 = 16 * v1;
    v2 = (float *)(*(int (**)(uint32_t *, int *))(hkContainerHeapAllocator::s_alloc + 16))(
                    (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
                    &v78);
    v3 = *((uint32_t *)v73 + 22);
    v76 = v3;
    v69 = v78 / 16;
    v4 = *((uint32_t *)v73 + 21);
    if ( v3 > 0 )
    {
      v5 = 16 * v3;
      v6 = 0;
      do
      {
        v2[v6 / 4] = *(float *)(v4 + v6);
        v2[v6 / 4 + 1] = *(float *)(v4 + v6 + 4);
        v2[v6 / 4 + 2] = *(float *)(v4 + v6 + 8);
        v2[v6 / 4 + 3] = *(float *)(v4 + v6 + 12);
        v6 += 16;
      }
      while ( v6 != v5 );
    }
  }
  v78 = 0;
  v79 = 0;
  v80 = 0x80000000;
  v7 = *((uint32_t *)v73 + 19);
  *((uint32_t *)v73 + 22) = 0;
  v82 = v7;
  if ( v7 != 0 )
  {
    address = (hkLifoAllocator::Self **)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE);
    v64 = *address;
    v71 = address;
    v65 = (16 * v7 + 127) & 0xFFFFFF80;
    v72 = *((uint32_t *)v64 + 3);
    if ( v65 <= (int32_t)(*((uint32_t *)v64 + 2)) && (unsigned int)(v66 = v65 + *((uint32_t *)v64 + 3)) <= *((uint32_t *)v64 + 4) )
      *((uint32_t *)v64 + 3) = v66;
    else
      v72 = hkLifoAllocator::allocateFromNewSlab(v64, (16 * v7 + 127) & 0xFFFFFF80);
    v68 = v71;
    v8 = (void *)v72;
  }
  else
  {
    v68 = (hkLifoAllocator::Self **)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE);
    v8 = nullptr;
  }
  v78 = (int)(uintptr_t)(v8);
  v80 = v7 | 0x80000000;
  v81 = v8;
  hkpConvexVerticesShape::getOriginalVertices(v73, (hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *)&v78);
  v9 = *((uint32_t **)v73 + 24);
  if ( (int)v9[6] <= 0 )
  {
LABEL_15:
    if ( v76 > 0 )
    {
      v31 = *((uint32_t *)v73 + 22);
      v32 = v31 + v76;
      v33 = *((uint32_t *)v73 + 23) & 0x3FFFFFFF;
      if ( v31 + v76 > v33 )
      {
        v67 = 2 * v33;
        if ( v32 >= v67 )
          v67 = v31 + v76;
        hkArrayUtil::reserve(
          (hkArrayUtil::Self *)v77,
          (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
          (int *)v73 + 21,
          v67,
          16);
        v32 = v31 + v76;
      }
      v74 = (hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *)v32;
      v34 = 16 * v31;
      hkMemUtil::memMove((hkMemUtil::Self *)(16 * v32 + *((uint32_t *)v73 + 21)), (char *)(v34 + *((uint32_t *)v73 + 21)), 0);
      v35 = *((uint32_t *)v73 + 21) + v34;
      v36 = 0;
      do
      {
        *(float *)(v35 + v36 * 4) = v2[v36];
        *(float *)(v35 + v36 * 4 + 4) = v2[v36 + 1];
        *(float *)(v35 + v36 * 4 + 8) = v2[v36 + 2];
        *(float *)(v35 + v36 * 4 + 12) = v2[v36 + 3];
        v36 += 4;
      }
      while ( v36 != 4 * v76 );
      *((uint32_t *)v73 + 22) = (uint32_t)(uintptr_t)(v74);
    }
  }
  else if ( v76 != 0 )
  {
    v10 = 0;
    v70 = 0;
    while ( 1 )
    {
      v11 = *(uint8_t *)(v9[5] + v10);
      if ( v11 <= 2 )
        goto LABEL_10;
      v12 = v9[2];
      v13 = 2 * v70;
      v70 += v11;
      v14 = (float *)(v78 + 16 * *(uint16_t *)(v12 + v13));
      v15 = *v14;
      v16 = v14[1];
      v17 = v14[2];
      v18 = v78 + 16 * *(uint16_t *)(v12 + v13 + 2);
      v19 = (float *)(v78 + 16 * *(uint16_t *)(v12 + v13 + 4));
      v20 = *(float *)v18 - v15;
      v21 = *v19 - v15;
g4_m128_raw(v22) = *(unsigned int *)(v18 + 4);
      *(float *)g4_m128_ptr<int32_t>(v22) = *(float *)g4_m128_ptr<int32_t>(v22) - v16;
      v23 = *(float *)(v18 + 8) - v17;
      v24 = v19[1] - v16;
      v25 = v19[2] - v17;
      v26 = v22;
      *(float *)g4_m128_ptr<int32_t>(v26) = (float)(*(float *)g4_m128_ptr<int32_t>(v22) * v25) - (float)(v23 * v24);
      v27 = (float)(v23 * v21) - (float)(v25 * v20);
      v28 = (float)(v20 * v24) - (float)(v21 * *(float *)g4_m128_ptr<int32_t>(v22));
      v29 = v26;
      *(float *)g4_m128_ptr<int32_t>(v29) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v26) * *(float *)g4_m128_ptr<int32_t>(v26)) + (float)(v27 * v27))
                              + (float)(v28 * v28);
      if ( *(float *)g4_m128_ptr<int32_t>(v29) > 0.0 )
        break;
      ++v10;
      v30 = (uint32_t *)(*((uint32_t *)v73 + 21) + 16 * *((uint32_t *)v73 + 22));
      *v30 = *(uint32_t *)v2;
      v30[1] = *((uint32_t *)v2 + 1);
      v30[2] = *((uint32_t *)v2 + 2);
      v30[3] = *((uint32_t *)v2 + 3);
      v9 = *((uint32_t **)v73 + 24);
      ++*((uint32_t *)v73 + 22);
      if ( v10 >= (int32_t)v9[6] )
        goto LABEL_15;
LABEL_11:
      if ( v76 == 0 )
        goto LABEL_20;
    }
    v41 = 0.5 * *(float *)g4_m128_ptr<int32_t>(v29);
    v42 = _mm_cvtsi128_si32(v29) >> 1;
    v43 = (_mm_cvtsi128_si32(v29) + 2139095040) >> 31;
    v44 = (float)(1.5 * COERCE_FLOAT(v43 & (1597463174 - v42)))
        - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v29)) * COERCE_FLOAT(v43 & (1597463174 - v42)))
                * (float)(COERCE_FLOAT(v43 & (1597463174 - v42)) * COERCE_FLOAT(v43 & (1597463174 - v42))));
    v45 = (float)(1.5 * v44) - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v29)) * v44) * (float)(v44 * v44));
    v46 = (float)(1.5 * v45) - (float)((float)(v41 * v45) * (float)(v45 * v45));
    v47 = *(float *)g4_m128_ptr<int32_t>(v26) * v46;
    v48 = v2;
    v49 = v27 * v46;
    v50 = v28 * v46;
    v51 = (float)((float)(*v2 * v47) + (float)(v2[1] * v49)) + (float)(v2[2] * v50);
    if ( v76 <= 1 )
    {
      v58 = 0;
      v53 = 0;
    }
    else
    {
      v52 = 1;
      v53 = 0;
      do
      {
        v54 = v48[4];
        v48 += 4;
        v55 = (float)((float)(v54 * v47) + (float)(v48[1] * v49)) + (float)(v48[2] * v50);
        v56 = v55 <= v51;
        v57 = fmaxf(v55, v51);
        if ( !v56 )
          v53 = v52;
        ++v52;
        v51 = v57;
      }
      while ( v52 != v76 );
      v58 = 4 * v53;
    }
    v75 = (hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *)&v2[v58];
    --v76;
    v59 = (uint32_t *)(*((uint32_t *)v73 + 21) + 16 * *((uint32_t *)v73 + 22));
    *v59 = LODWORD(v2[v58]);
    v59[1] = LODWORD(v2[v58 + 1]);
    v59[2] = LODWORD(v2[v58 + 2]);
    v59[3] = LODWORD(v2[v58 + 3]);
    ++*((uint32_t *)v73 + 22);
    if ( v53 != v76 )
    {
      v60 = &v2[4 * v76];
      v61 = *(uint32_t *)v60;
      *((float *)v75 + 1) = v60[1];
      *(uint32_t *)v75 = v61;
      v62 = *((uint32_t *)v60 + 3);
      *((float *)v75 + 2) = v60[2];
      *((uint32_t *)v75 + 3) = v62;
    }
    v9 = *((uint32_t **)v73 + 24);
LABEL_10:
    if ( ++v10 >= (int32_t)v9[6] )
      goto LABEL_15;
    goto LABEL_11;
  }
LABEL_20:
  v37 = 0;
  if ( (void *)v78 != v81 )
    v37 = v79;
  v79 = v37;
  v38 = (16 * v82 + 127) & 0xFFFFFF80;
  v39 = *v68;
  if ( v38 > (int32_t)(*((uint32_t *)*v68 + 2)) || *((void **)v39 + 3) != (char *)v81 + v38 || v81 == *((void **)v39 + 5) )
    hkLifoAllocator::slowBlockFree(v39, (char *)v81, (16 * v82 + 127) & 0xFFFFFF80);
  else
    *((uint32_t *)v39 + 3) = (uint32_t)(uintptr_t)(v81);
  result = v80;
  v79 = 0;
  if ( v80 >= 0 )
    result = (*(int (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
               (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
               v78,
               16 * v80);
  v78 = 0;
  v80 = 0x80000000;
  if ( v69 >= 0 )
    return (*(int (**)(uint32_t *, float *, int))(hkContainerHeapAllocator::s_alloc + 20))(
             (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
             v2,
             16 * v69);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::setConnectivity  (binary VA: 0x16d5820)
// Original: hkpConvexVerticesShape::setConnectivity
// ----------------------------------------------------------------------------
int hkpConvexVerticesShape::setConnectivity(hkpConvexVerticesShape::Self *self, const hkpConvexVerticesConnectivity::Self *a2, int a3)
{
  const hkpConvexVerticesConnectivity::Self *v3;
  int v4;
  int v5;
  int32_t v6; // kr00_4
  int v7;
  int v8;
  int32_t v9; // kr04_4
  int32_t v10;
  int32_t v11; // ett
  int result;

  v3 = a2;
  v4 = a3;
  if ( a2 != nullptr && *((uint16_t *)a2 + 3) != 0 )
  {
    do
    {
      v6 = *((uint32_t *)a2 + 1);
      HIWORD(v5) = HIWORD(v6);
      LOWORD(v5) = 0;
    }
    while ( v6 != __sync_val_compare_and_swap((volatile int32_t *)a2 + 1, v6, v5 | (uint16_t)(v6 + 1)) );
    v4 = a3;
  }
  v7 = *((uint32_t *)self + 24);
  if ( v7 != 0 && *(uint16_t *)(v7 + 6) != 0 )
  {
    do
    {
      v9 = *(uint32_t *)(v7 + 4);
      HIWORD(v8) = HIWORD(v9);
      LOWORD(v8) = 0;
      v10 = v8 | (uint16_t)(v9 - 1);
      v11 = v9;
    }
    while ( v11 != __sync_val_compare_and_swap((volatile int32_t *)(v7 + 4), v11, v10) );
    v3 = a2;
    if ( (uint16_t)v10 == 0 )
      G4_VCALL<void>(v7, 16);
  }
  result = v4;
  *((uint32_t *)self + 24) = (uint32_t)(uintptr_t)(v3);
  if ( (uint8_t)v4 != 0 && v3 != nullptr )
    return hkpConvexVerticesShape::sortPlanes(self);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::setPlaneEquations  (binary VA: 0x16d58e0)
// Original: hkpConvexVerticesShape::setPlaneEquations
// ----------------------------------------------------------------------------
hkpConvexVerticesShape::Self * hkpConvexVerticesShape::setPlaneEquations(hkpConvexVerticesShape::Self *self, const hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2)
{
  return (hkpConvexVerticesShape::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16d58e0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}



// ============================================================================
// Address:   0x16e89c0 (size: 70 bytes)
// Symbol:    _ZN22hkpConvexVerticesShape11BuildConfigC1Ev
// Demangled: hkpConvexVerticesShape::BuildConfig::BuildConfig(void)
// ============================================================================
// Alternative name is '_ZN22hkpConvexVerticesShape11BuildConfigC2Ev'
hkpConvexVerticesShape::BuildConfig::Self *hkpConvexVerticesShape::BuildConfig::Construct(
        hkpConvexVerticesShape::BuildConfig::Self *self)
{
  int v2; // xmm0_4

  *(uint8_t *)self = 0;
  *((uint8_t *)self + 1) = 1;
  *((uint8_t *)self + 2) = 0;
  *((uint32_t *)self + 2) = 0;
  v2 = hkConvexShapeDefaultRadius;
  *((uint32_t *)self + 3) = 1028443341;
  *((uint32_t *)self + 1) = v2;
  *((uint32_t *)self + 4) = 1032805417;
  *((uint32_t *)self + 5) = -1110651699;
  return self;
}
// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::Construct  (binary VA: 0x16e8a10)
// Original: hkpConvexVerticesShape::hkpConvexVerticesShape
// ----------------------------------------------------------------------------
void hkpConvexVerticesShape::Construct(hkpConvexVerticesConnectivity::Self *a1, hkpConvexVerticesConnectivity::Self *a2, int a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16e8a10)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesConnectivity::clear  (binary VA: 0x16ec6d0)
// Original: hkpConvexVerticesConnectivity::clear
// ----------------------------------------------------------------------------
hkpConvexVerticesConnectivity::Self * hkpConvexVerticesConnectivity::clear(hkpConvexVerticesConnectivity::Self *self)
{
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 6) = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesConnectivity::Destroy  (binary VA: 0x16ec6f0)
// Original: hkpConvexVerticesConnectivity::~hkpConvexVerticesConnectivity
// ----------------------------------------------------------------------------
void hkpConvexVerticesConnectivity::Destroy(hkpConvexVerticesConnectivity::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209B888);
  v1 = *((uint32_t *)self + 7);
  *((uint32_t *)self + 6) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 5),
      v1 & 0x3FFFFFFF);
  v2 = *((uint32_t *)self + 4);
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 7) = 0x80000000;
  *((uint32_t *)self + 3) = 0;
  if ( v2 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 2),
      2 * (v2 & 0x3FFFFFFF));
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 4) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesConnectivity::Destroy_ea16ec7a0  (binary VA: 0x16ec7a0)
// Original: hkpConvexVerticesConnectivity::~hkpConvexVerticesConnectivity
// ----------------------------------------------------------------------------
void hkpConvexVerticesConnectivity::Destroy_ea16ec7a0(hkpConvexVerticesConnectivity::Self *self)
{
  int v1;
  int v2;
  int v3;
  int v4;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209B888);
  v1 = *((uint32_t *)self + 7);
  *((uint32_t *)self + 6) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 5),
      v1 & 0x3FFFFFFF);
  v2 = *((uint32_t *)self + 4);
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 7) = 0x80000000;
  *((uint32_t *)self + 3) = 0;
  if ( v2 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 2),
      2 * (v2 & 0x3FFFFFFF));
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 4) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v3 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v4 = 32;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v4 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v3, 12, self, v4);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesConnectivity::addFace  (binary VA: 0x16ec890)
// Original: hkpConvexVerticesConnectivity::addFace
// ----------------------------------------------------------------------------
int hkpConvexVerticesConnectivity::addFace(hkpConvexVerticesConnectivity::Self *self, int *a2, int a3)
{
  int *v3;
  int v4;
  int result;
  int v6;
  int *v7;
  int v8;
  int v9;
  int *v10;

  v3 = a2;
  v4 = *((uint32_t *)self + 6);
  if ( v4 == (*((uint32_t *)self + 7) & 0x3FFFFFFF) )
  {
    hkArrayUtil::reserveMore(
      (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
      (hkpConvexVerticesConnectivity::Self *)((char *)self + 20),
      1,
      v9);
    v4 = *((uint32_t *)self + 6);
    v3 = a2;
  }
  *(uint8_t *)(*((uint32_t *)self + 5) + v4) = a3;
  result = a3;
  ++*((uint32_t *)self + 6);
  if ( a3 > 0 )
  {
    v6 = 0;
    v7 = v3;
    result = *((uint32_t *)self + 3);
    do
    {
      v8 = v7[v6];
      if ( result == (*((uint32_t *)self + 4) & 0x3FFFFFFF) )
      {
        v10 = v7;
        hkArrayUtil::reserveMore(
          (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
          (hkpConvexVerticesConnectivity::Self *)((char *)self + 8),
          2,
          v9);
        result = *((uint32_t *)self + 3);
        v7 = v10;
      }
      ++v6;
      *(uint16_t *)(*((uint32_t *)self + 2) + 2 * result) = v8;
      result = *((uint32_t *)self + 3) + 1;
      *((uint32_t *)self + 3) = result;
    }
    while ( v6 != a3 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesConnectivity::isClosed  (binary VA: 0x16ec980)
// Original: hkpConvexVerticesConnectivity::isClosed
// ----------------------------------------------------------------------------
hkpConvexVerticesConnectivity::Self * hkpConvexVerticesConnectivity::isClosed(hkpConvexVerticesConnectivity::Self *self, uint32_t *a2)
{
  int v2;
  int v3;
  int v4;
  unsigned int v5;
  signed int Key;
  int v7;
  int v8;
  int v9;
  int v10;
  int v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef unsigned int _g4_t_v19;
  typedef unsigned int _g4_t_v20;
  typedef uint32_t _g4_t_v21[2];
  typedef int _g4_t_v22;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v13)) > _g4_s0 ? (8u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v14)) > _g4_s1 ? (12u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v15)) > _g4_s2 ? (16u + sizeof(_g4_t_v15)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v16)) > _g4_s3 ? (20u + sizeof(_g4_t_v16)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v17)) > _g4_s4 ? (28u + sizeof(_g4_t_v17)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v18)) > _g4_s5 ? (32u + sizeof(_g4_t_v18)) : _g4_s5,
    _g4_s7 = (40u + sizeof(_g4_t_v19)) > _g4_s6 ? (40u + sizeof(_g4_t_v19)) : _g4_s6,
    _g4_s8 = (44u + sizeof(_g4_t_v20)) > _g4_s7 ? (44u + sizeof(_g4_t_v20)) : _g4_s7,
    _g4_s9 = (48u + sizeof(_g4_t_v21)) > _g4_s8 ? (48u + sizeof(_g4_t_v21)) : _g4_s8,
    _g4_s10 = (56u + sizeof(_g4_t_v22)) > _g4_s9 ? (56u + sizeof(_g4_t_v22)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 8u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 12u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 16u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 20u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 28u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 32u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 40u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 44u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 48u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 56u);

  v21[0] = 0;
  v21[1] = 0;
  v22 = -1;
  v13 = a2[6];
  if ( v13 <= 0 )
    goto LABEL_19;
  v16 = 0;
  v15 = 0;
  do
  {
    v14 = *(uint8_t *)(a2[5] + v16);
    v18 = v15 + v15 + a2[2];
    v2 = *(uint16_t *)(v18 + 2 * v14 - 2);
    v17 = 2 * v14;
    v3 = 0;
    if ( *(uint8_t *)(a2[5] + v16) != 0 )
    {
      while ( 1 )
      {
        v9 = *(uint16_t *)(v18 + v3);
        if ( v9 > v2 )
        {
          v4 = 2;
          v5 = (v9 | (v2 << 16)) + 1;
        }
        else
        {
          v4 = 1;
          v5 = (v2 | (v9 << 16)) + 1;
        }
        v19 = v4;
        v20 = v5;
        Key = hkMapBase_unsigned_long_unsigned_l_393416::findKey(
                (hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *)v21,
                v5);
        if ( Key > v22 )
        {
          hkMapBase_unsigned_long_unsigned_l_393416::insert(
            (hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *)v21,
            (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
            v20,
            v19);
          v3 += 2;
          if ( v3 == v17 )
            break;
        }
        else
        {
          v7 = v21[0] + 8 * Key;
          v8 = *(uint32_t *)(v7 + 4);
          if ( (v8 & v19) != 0 )
            goto LABEL_21;
          v3 += 2;
          *(uint32_t *)(v7 + 4) = v8 | v19;
          if ( v3 == v17 )
            break;
        }
        v2 = v9;
      }
    }
    ++v16;
    v15 += v14;
  }
  while ( v16 != v13 );
  if ( v22 < 0 )
    goto LABEL_19;
  if ( *(uint32_t *)v21[0] == -1 )
  {
    v10 = 0;
    while ( ++v10 <= v22 )
    {
      if ( *(uint32_t *)(v21[0] + 8 * v10) != -1 )
      {
        v12 = 8 * v10;
        goto LABEL_24;
      }
    }
LABEL_19:
    *(uint8_t *)self = 1;
    goto LABEL_22;
  }
  v12 = 0;
  v10 = 0;
LABEL_24:
  if ( *(uint32_t *)(v21[0] + v12 + 4) == 3 )
  {
    while ( ++v10 <= v22 )
    {
      if ( *(uint32_t *)(v21[0] + 8 * v10) != -1 && *(uint32_t *)(v21[0] + 8 * v10 + 4) != 3 )
        goto LABEL_21;
    }
    *(uint8_t *)self = 1;
  }
  else
  {
LABEL_21:
    *(uint8_t *)self = 0;
  }
LABEL_22:
  hkMapBase_unsigned_long_unsigned_l_393416::clearAndDeallocate(
    (hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *)v21,
    (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase_unsigned_long_unsigned_l_393416::Destroy();
  return self;
}


