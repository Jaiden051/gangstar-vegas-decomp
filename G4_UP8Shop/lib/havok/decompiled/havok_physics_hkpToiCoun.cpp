#include "Core/Utils/DecompTypes.h"
#include "havok/HavokVdbLegacyDecls.h"
#include "havok_physics_hkpToiCoun.h"



// recovered bodies (sources/Recovered)
extern "C" void g4r_1835ab0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1835840(void);

// ----------------------------------------------------------------------------
// Function: hkpToiCountViewer::getProcessTag  (binary VA: 0x1834f80)
// Original: hkpToiCountViewer::getProcessTag
// ----------------------------------------------------------------------------
int hkpToiCountViewer::getProcessTag()
{
  return hkpToiCountViewer::s_tag;
}

// ----------------------------------------------------------------------------
// Function: hkpToiCountViewer::init  (binary VA: 0x1834fb0)
// Original: hkpToiCountViewer::init
// ----------------------------------------------------------------------------
int hkpToiCountViewer::init(hkpToiCountViewer::Self *self)
{
  int result;
  int v2;
  int v3;

  result = *((uint32_t *)self + 9);
  if ( result != 0 && *(int *)(result + 112) > 0 )
  {
    v2 = 0;
    do
    {
      v3 = *(uint32_t *)(*(uint32_t *)(result + 108) + 4 * v2++);
      G4_VCALL<void>(self, 36, v3);
      result = *((uint32_t *)self + 9);
    }
    while ( result != 0 && v2 < (int32_t)*(uint32_t *)(result + 112) );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpToiCountViewer::entityRemovedCallback  (binary VA: 0x1835010)
// Original: hkpToiCountViewer::entityRemovedCallback
// ----------------------------------------------------------------------------
hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> * hkpToiCountViewer::entityRemovedCallback(hkpToiCountViewer::Self *self, hkpEntity::Self *a2)
{
  uint8_t v3[28];

  hkpEntity::removeEntityListener((int)(uintptr_t)(a2), (int)(uintptr_t)(self) + 48);
  return hkMapBase_unsigned_long_unsigned_l_393416::remove(
           (hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *)v3,
           (hkpToiCountViewer::Self *)((char *)self + 52),
           (unsigned int)(uintptr_t)(a2));
}

// ----------------------------------------------------------------------------
// Function: hkpToiCountViewer::entityDeletedCallback  (binary VA: 0x1835070)
// Original: hkpToiCountViewer::entityDeletedCallback
// ----------------------------------------------------------------------------
hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> * hkpToiCountViewer::entityDeletedCallback(hkpToiCountViewer::Self *self, hkpEntity::Self *a2)
{
  uint8_t v3[28];

  hkpEntity::removeEntityListener((int)(uintptr_t)(a2), (int)(uintptr_t)(self) + 48);
  return hkMapBase_unsigned_long_unsigned_l_393416::remove(
           (hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *)v3,
           (hkpToiCountViewer::Self *)((char *)self + 52),
           (unsigned int)(uintptr_t)(a2));
}

// ----------------------------------------------------------------------------
// Function: hkpToiCountViewer::worldAddedCallback  (binary VA: 0x18350d0)
// Original: hkpToiCountViewer::worldAddedCallback
// ----------------------------------------------------------------------------
int hkpToiCountViewer::worldAddedCallback(hkpToiCountViewer::Self *self, hkpWorld::Self *a2)
{
  hkpWorld::addWorldPostSimulationListener(a2, (hkpToiCountViewer::Self *)((char *)self + 44));
  return hkpWorld::addContactListener(a2, (int)(uintptr_t)(self) + 40);
}

// ----------------------------------------------------------------------------
// Function: hkpToiCountViewer::worldRemovedCallback  (binary VA: 0x1835130)
// Original: hkpToiCountViewer::worldRemovedCallback
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpToiCountViewer::worldRemovedCallback(hkpToiCountViewer::Self *self, hkpWorld::Self *a2)
{
  uint32_t *v2;
  int v3;
  int v4;
  int v6;
  int i;
  int *v8;
  int v9;
  typedef int _g4_t_v10;
  typedef hkpToiCountViewer::Self *_g4_t_v11;
  typedef hkpWorld::Self *_g4_t_v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef uint8_t _g4_t_v15[4];
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef hkpToiCountViewer::Self **_g4_t_v19;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (8u + sizeof(_g4_t_v10)) > _g4_s0 ? (8u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v11)) > _g4_s1 ? (16u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v12)) > _g4_s2 ? (28u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v13)) > _g4_s3 ? (32u + sizeof(_g4_t_v13)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v14)) > _g4_s4 ? (36u + sizeof(_g4_t_v14)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v15)) > _g4_s5 ? (40u + sizeof(_g4_t_v15)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v16)) > _g4_s6 ? (44u + sizeof(_g4_t_v16)) : _g4_s6,
    _g4_s8 = (48u + sizeof(_g4_t_v17)) > _g4_s7 ? (48u + sizeof(_g4_t_v17)) : _g4_s7,
    _g4_s9 = (52u + sizeof(_g4_t_v18)) > _g4_s8 ? (52u + sizeof(_g4_t_v18)) : _g4_s8,
    _g4_s10 = (68u + sizeof(_g4_t_v19)) > _g4_s9 ? (68u + sizeof(_g4_t_v19)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 16u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 28u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 32u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 36u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 40u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 44u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 48u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 52u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 68u);

  v19 = &self;
  v11 = self;
  v12 = a2;
  v16 = 0;
  v17 = 0;
  v18 = 0x80000000;
  v2 = *((uint32_t **)self + 13);
  v3 = *((uint32_t *)self + 15);
  if ( v3 >= 0 )
  {
    v4 = 0;
    if ( *v2 == -1 )
    {
      while ( v3 >= ++v4 )
      {
        if ( v2[2 * v4] != -1 )
        {
          v9 = v4;
          goto LABEL_10;
        }
      }
    }
    else
    {
      v9 = 0;
LABEL_10:
      v6 = v2[2 * v9];
      v13 = 0;
      v14 = 0;
      if ( *(hkpWorld::Self **)(v6 + 8) == a2 )
      {
LABEL_19:
        if ( (v18 & 0x3FFFFFFF) == v13 )
        {
          hkArrayUtil::reserveMore(
            (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
            (hkMemoryAllocator::Self *)&v16,
            4,
            v10);
          v13 = v17;
        }
        *(uint32_t *)(v16 + 4 * v13) = v6;
        ++v17;
        v2 = *((uint32_t **)v11 + 13);
        v3 = *((uint32_t *)v11 + 15);
        v14 = v17;
      }
      while ( ++v4 <= v3 )
      {
        if ( v2[2 * v4] != -1 )
        {
          v13 = v14;
          v6 = v2[2 * v4];
          if ( *(hkpWorld::Self **)(v6 + 8) == v12 )
            goto LABEL_19;
        }
      }
      if ( v14 > 0 )
      {
        for ( i = 0; i != v14; ++i )
        {
          v8 = (int *)(v16 + 4 * i);
          hkpEntity::removeEntityListener(*v8, (int)(uintptr_t)(v11) + 48);
          hkMapBase_unsigned_long_unsigned_l_393416::remove(
            (hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *)v15,
            (hkpToiCountViewer::Self *)((char *)v11 + 52),
            *v8);
        }
      }
    }
  }
  v17 = 0;
  if ( v18 >= 0 )
    (*(void (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      v16,
      4 * v18);
  hkpWorld::removeContactListener(v12, (int)(uintptr_t)(v11) + 40);
  return hkpWorld::removeWorldPostSimulationListener(v12, (hkpToiCountViewer::Self *)((char *)v11 + 44));
}

// ----------------------------------------------------------------------------
// Function: hkpToiCountViewer::Destroy  (binary VA: 0x1835320)
// Original: hkpToiCountViewer::~hkpToiCountViewer
// ----------------------------------------------------------------------------
void hkpToiCountViewer::Destroy(hkpToiCountViewer::Self *self)
{
  int v1;
  int v2;
  hkMemoryAllocator::Self *v3;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A25A8);
  *((uint32_t *)self + 2) = ((uint32_t)(uintptr_t)&off_20A25F0);
  *((uint32_t *)self + 8) = ((uint32_t)(uintptr_t)&off_20A261C);
  *((uint32_t *)self + 10) = (uint32_t)(uintptr_t)(&off_20A2634);
  *((uint32_t *)self + 11) = ((uint32_t)(uintptr_t)&off_20A265C);
  *((uint32_t *)self + 12) = ((uint32_t)(uintptr_t)&off_20A2674);
  v1 = *((uint32_t *)self + 9);
  if ( v1 != 0 && *(int *)(v1 + 112) > 0 )
  {
    v2 = 0;
    do
    {
      v3 = *(hkMemoryAllocator::Self **)(*(uint32_t *)(v1 + 108) + 4 * v2++);
      hkpToiCountViewer::worldRemovedCallback(self, (hkpWorld::Self *)(v3));
      v1 = *((uint32_t *)self + 9);
    }
    while ( v1 != 0 && v2 < (int32_t)*(uint32_t *)(v1 + 112) );
  }
  hkMapBase_unsigned_long_unsigned_l_393416::clearAndDeallocate(
    (hkpToiCountViewer::Self *)((char *)self + 52),
    (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase_unsigned_long_unsigned_l_393416::Destroy();
  *((uint32_t *)self + 12) = (uint32_t)(uintptr_t)(&off_2054DE8);
  *((uint32_t *)self + 11) = ((uint32_t)(uintptr_t)&off_209E868);
  *((uint32_t *)self + 10) = (uint32_t)(uintptr_t)(&off_2054FC8);
  hkpWorldViewerBase::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: hkpToiCountViewer::contactPointCallback  (binary VA: 0x1835450)
// Original: hkpToiCountViewer::contactPointCallback
// ----------------------------------------------------------------------------
int hkpToiCountViewer::contactPointCallback(uint8_t *a1, const uint8_t *a2)
{
  int v2;
  int result;
  unsigned int v4;
  signed int Key;
  int v6;
  int v7;
  hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *v8;

  v2 = 0;
  v8 = (hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *)(a1 + 52);
  result = *(uint32_t *)(a2 + 16);
  if ( result <= 0 )
  {
    do
    {
      v4 = *(uint32_t *)(a2 + 4 * v2 + 4);
      Key = hkMapBase_unsigned_long_unsigned_l_393416::findKey(v8, v4);
      if ( (int32_t)Key > (int32_t)*(int32_t *)(a1 + 60) )
      {
        hkMapBase_unsigned_long_unsigned_l_393416::insert(
          v8,
          (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
          v4,
          (unsigned int)(uintptr_t)(((uint8_t *)(uintptr_t)0x1000001u)));
        result = hkpEntity::addEntityListener(v4, a1 + 48);
      }
      else
      {
        v6 = *(uint32_t *)(a1 + 52) + 8 * Key;
        result = -16777216;
        v7 = 0xFFFFFF;
        if ( (unsigned int)(HIBYTE(*(uint32_t *)(v6 + 4)) + 1) <= 0xFE )
          result = (HIBYTE(*(uint32_t *)(v6 + 4)) + 1) << 24;
        if ( (*(uint32_t *)(v6 + 4) & 0xFFFFFFu) + 1 < 0xFFFFFF )
          v7 = (*(uint32_t *)(v6 + 4) & 0xFFFFFF) + 1;
        *(uint32_t *)(v6 + 4) = result | v7;
      }
      ++v2;
    }
    while ( v2 != 2 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpToiCountViewer::Destroy_ea1835540  (binary VA: 0x1835540)
// Original: hkpToiCountViewer::~hkpToiCountViewer
// ----------------------------------------------------------------------------
void hkpToiCountViewer::Destroy_ea1835540(hkpToiCountViewer::Self *self)
{
  int v1;
  int v2;

  hkpToiCountViewer::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 64;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}



// ============================================================================
// Address:   0x18355f0 (size: 116 bytes)
// Symbol:    _ZN17hkpToiCountViewerC2ERK7hkArrayIP16hkProcessContext24hkContainerHeapAllocatorE
// Demangled: hkpToiCountViewer::hkpToiCountViewer(hkArray<hkProcessContext *,hkContainerHeapAllocator> const&)
// ============================================================================
// Alternative name is '_ZN17hkpToiCountViewerC1ERK7hkArrayIP16hkProcessContext24hkContainerHeapAllocatorE'
void (**hkpToiCountViewer::ConstructLegacy(uint32_t *a1, int a2))(hkpToiCountViewer::Self * self)
{
  hkpWorldViewerBase::Construct(a1, a2);
  a1[13] = 0;
  a1[14] = 0;
  *a1 = ((uint32_t)(uintptr_t)&off_20A25A8);
  a1[15] = -1;
  a1[2] = ((uint32_t)(uintptr_t)&off_20A25F0);
  a1[8] = ((uint32_t)(uintptr_t)&off_20A261C);
  a1[10] = (uint32_t)(uintptr_t)(&off_20A2634);
  a1[11] = ((uint32_t)(uintptr_t)&off_20A265C);
  a1[12] = ((uint32_t)(uintptr_t)&off_20A2674);
  return (void (**)(hkpToiCountViewer::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20A2674));
}
// ----------------------------------------------------------------------------
// Function: hkpToiCountViewer::create  (binary VA: 0x1835670)
// Original: hkpToiCountViewer::create
// ----------------------------------------------------------------------------
uint32_t * hkpToiCountViewer::create(int a1)
{
  int address;
  uint32_t *v2;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v2 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                   *(uint32_t *)(*(uint32_t *)address + 44),
                   64);
  hkpToiCountViewer::ConstructLegacy(v2, a1);
  if ( v2 != nullptr )
    return v2 + 2;
  else
    return nullptr;
}

// ----------------------------------------------------------------------------
// Function: hkpToiCountViewer::registerViewer  (binary VA: 0x18356d0)
// Original: hkpToiCountViewer::registerViewer
// ----------------------------------------------------------------------------
int hkpToiCountViewer::registerViewer()
{
  int result;

  result = hkProcessFactory::registerProcess(
             hkSingleton<hkProcessFactory::Self>::s_instance,
             "TOI counter",
             hkpToiCountViewer::create);
  hkpToiCountViewer::s_tag = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpToiCountViewer::reset  (binary VA: 0x1835720)
// Original: hkpToiCountViewer::reset
// ----------------------------------------------------------------------------
int hkpToiCountViewer::reset(hkpToiCountViewer::Self *self)
{
  int v1;
  uint32_t *v2;
  int v3;
  int v5;

  v1 = *((uint32_t *)self + 15);
  v2 = *((uint32_t **)self + 13);
  if ( v1 >= 0 )
  {
    v3 = 0;
    if ( *v2 == -1 )
    {
      while ( v1 >= ++v3 )
      {
        if ( v2[2 * v3] != -1 )
        {
          v5 = v3;
          goto LABEL_8;
        }
      }
    }
    else
    {
      v5 = 0;
LABEL_8:
      hkpEntity::removeEntityListener(v2[2 * v5], (int)(uintptr_t)(self) + 48);
      v2 = *((uint32_t **)self + 13);
      while ( (int32_t)(*((uint32_t *)self + 15)) >= ++v3 )
      {
        if ( v2[2 * v3] != -1 )
        {
          v5 = v3;
          goto LABEL_8;
        }
      }
    }
  }
  return hkMapBase_unsigned_long_unsigned_l_393416::clear((hkpToiCountViewer::Self *)((char *)self + 52));
}

// ----------------------------------------------------------------------------
// Function: hkpToiCountViewer::getDisplayPositionFromGravityVector  (binary VA: 0x18357c0)
// Original: hkpToiCountViewer::getDisplayPositionFromGravityVector
// ----------------------------------------------------------------------------
int hkpToiCountViewer::getDisplayPositionFromGravityVector(hkpToiCountViewer::Self *self)
{
  __m128 v1;
  __m128 v2;
  float v3; // xmm3_4
  __m128 v4;
  __m128 v5;
  int v6;
  bool v7;
  __m128 v8;
  int v9;
  int32_t v10; // xmm3_4
  float v11; // xmm1_4

g4_m128_raw(v1) = *((unsigned int *)self + 1);
  v2 = _mm_and_ps(g4_m128_u32(*(unsigned int *)self), g4_m128_u32(0x7FFFFFFFu));
  v3 = *((float *)self + 2);
  v4 = _mm_and_ps(v1, g4_m128_u32(0x7FFFFFFFu));
g4_m128_lane<float>(v5, 0) = fabs(v3);
  v6 = 1;
  if (g4_m128_lane<float>(v4, 0) <g4_m128_lane<float>(v2, 0) )
  {
g4_m128_raw(v1) = *(unsigned int *)self;
    v4 = v2;
    v6 = 0;
  }
  v7 =g4_m128_lane<float>(v5, 0) <g4_m128_lane<float>(v4, 0);
  v8 = _mm_cmple_ss(v4, v5);
  v9 = 2;
  v10 = LODWORD(v3) &g4_m128_lane<int32_t>(v8, 0);
  v11 =g4_m128_lane<float>(_mm_andnot_ps(v8, v1), 0);
  if ( v7 )
    v9 = v6;
  return v9 + 3 * (COERCE_FLOAT(LODWORD(v11) | v10) > 0.0);
}

// ----------------------------------------------------------------------------
// Function: hkpToiCountViewer::displayTextAtBody  (binary VA: 0x1835840)
// Original: hkpToiCountViewer::displayTextAtBody
// ----------------------------------------------------------------------------
int hkpToiCountViewer::displayTextAtBody(int a1, int a2, int a3, int a4, int a5, int a6, int a7, char a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1835840)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8);
}

// ----------------------------------------------------------------------------
// Function: hkpToiCountViewer::displayCountForBody  (binary VA: 0x1835ab0)
// Original: hkpToiCountViewer::displayCountForBody
// ----------------------------------------------------------------------------
signed int hkpToiCountViewer::displayCountForBody(int *a1, unsigned int a2, int a3)
{
  return (signed int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1835ab0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpToiCountViewer::postSimulationCallback  (binary VA: 0x1835c10)
// Original: hkpToiCountViewer::postSimulationCallback
// ----------------------------------------------------------------------------
signed int hkpToiCountViewer::postSimulationCallback(hkpToiCountViewer::Self *self, hkpWorld::Self *a2)
{
  int DisplayPositionFromGravityVector;
  int v3;
  int v4;
  int v5;
  int v6;
  signed int result;
  signed int v8;
  unsigned int v9;
  unsigned int v10;
  int v11;

  DisplayPositionFromGravityVector = hkpToiCountViewer::getDisplayPositionFromGravityVector((hkpWorld::Self *)((char *)a2 + 16));
  v11 = 0;
  v3 = *((uint32_t *)a2 + 11);
  if ( v3 > 0 )
  {
    do
    {
      v4 = *(uint32_t *)(*((uint32_t *)a2 + 10) + 4 * v11);
      if ( *(int *)(v4 + 80) > 0 )
      {
        v5 = 0;
        do
        {
          v9 = *(uint32_t *)(*(uint32_t *)(v4 + 76) + 4 * v5++);
          hkpToiCountViewer::displayCountForBody((int *)self, v9, DisplayPositionFromGravityVector);
        }
        while ( (int32_t)*(uint32_t *)(v4 + 80) > v5 );
        v3 = *((uint32_t *)a2 + 11);
      }
      ++v11;
    }
    while ( v11 < v3 );
  }
  v6 = 0;
  result = *((uint32_t *)a2 + 8);
  v8 = result;
  if ( *(int *)(result + 80) > 0 )
  {
    do
    {
      v10 = *(uint32_t *)(*(uint32_t *)(v8 + 76) + 4 * v6++);
      result = hkpToiCountViewer::displayCountForBody((int *)self, v10, DisplayPositionFromGravityVector);
    }
    while ( (int32_t)*(uint32_t *)(v8 + 80) > v6 );
  }
  return result;
}


