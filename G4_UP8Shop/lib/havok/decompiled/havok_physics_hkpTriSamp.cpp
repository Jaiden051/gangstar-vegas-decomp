#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpTriSamp.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1ad44f0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_1ad42a0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1ad42a0(void);

// ----------------------------------------------------------------------------
// Function: hkpTriSampledHeightFieldCollection::staticClass  (binary VA: 0x1ad3cb0)
// Original: hkpTriSampledHeightFieldCollection::staticClass
// ----------------------------------------------------------------------------
void * hkpTriSampledHeightFieldCollection::staticClass()
{
  return &hkpTriSampledHeightFieldCollectionClass;
}

// ----------------------------------------------------------------------------
// Function: hkpTriSampledHeightFieldCollection::getFirstKey  (binary VA: 0x1ad4040)
// Original: hkpTriSampledHeightFieldCollection::getFirstKey
// ----------------------------------------------------------------------------
int hkpTriSampledHeightFieldCollection::getFirstKey()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpTriSampledHeightFieldCollection::calcSizeForSpu  (binary VA: 0x1ad4060)
// Original: hkpTriSampledHeightFieldCollection::calcSizeForSpu
// ----------------------------------------------------------------------------
int hkpTriSampledHeightFieldCollection::calcSizeForSpu(int a1, int a2, int a3)
{
  int v3;

  v3 = (*(int (**)(uint32_t, int, int))(**(uint32_t **)(a1 + 24) + 72))(*(uint32_t *)(a1 + 24), a2, a3 - 64);
  if ( v3 > a3 - 64 || v3 < 0 )
    return -1;
  if ( *(uint32_t *)(a1 + 24) == a1 + 64 )
  {
    *(uint32_t *)(a1 + 28) = 0;
    return v3 + 64;
  }
  else
  {
    *(uint32_t *)(a1 + 28) = v3;
    return 64;
  }
}

// ----------------------------------------------------------------------------
// Function: hkpTriSampledHeightFieldCollection::getCollisionFilterInfo  (binary VA: 0x1ad40d0)
// Original: hkpTriSampledHeightFieldCollection::getCollisionFilterInfo
// ----------------------------------------------------------------------------
int hkpTriSampledHeightFieldCollection::getCollisionFilterInfo()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpTriSampledHeightFieldCollection::getNextKey  (binary VA: 0x1ad40f0)
// Original: hkpTriSampledHeightFieldCollection::getNextKey
// ----------------------------------------------------------------------------
unsigned int hkpTriSampledHeightFieldCollection::getNextKey(hkpTriSampledHeightFieldCollection::Self *self, unsigned int a2)
{
  unsigned int v2;
  int v3;
  int v4;
  int v5;
  unsigned int result;

  if ( (a2 & 1) == 0 )
    return a2 | 1;
  v2 = HIWORD(a2);
  v3 = ((uint16_t)a2 >> 1) + 1;
  v4 = *((uint32_t *)self + 6);
  if ( v3 != *(uint32_t *)(v4 + 40) - 1 )
  {
    v5 = 2 * v3;
    return (v2 << 16) + v5;
  }
  ++v2;
  result = 0xFFFFFFFF;
  if ( v2 != *(uint32_t *)(v4 + 44) - 1 )
  {
    v5 = 0;
    return (v2 << 16) + v5;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpTriSampledHeightFieldCollection::Destroy  (binary VA: 0x1ad4150)
// Original: hkpTriSampledHeightFieldCollection::~hkpTriSampledHeightFieldCollection
// ----------------------------------------------------------------------------
void hkpTriSampledHeightFieldCollection::Destroy(hkpTriSampledHeightFieldCollection::Self *self)
{
  int v1;
  int v2;
  int32_t v3; // kr00_4
  int32_t v4;
  int32_t v5; // ett
  int v6;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20B1A68);
  v1 = *((uint32_t *)self + 6);
  *((uint32_t *)self + 4) = ((uint32_t)(uintptr_t)&off_20B1AD8);
  if ( *(uint16_t *)(v1 + 6) != 0 )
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
  v6 = *((uint32_t *)self + 11);
  *((uint32_t *)self + 10) = 0;
  if ( v6 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 9),
      2 * (v6 & 0x3FFFFFFF));
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 11) = 0x80000000;
  *((uint32_t *)self + 4) = ((uint32_t)(uintptr_t)&off_20994A8);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpTriSampledHeightFieldCollection::Destroy_ea1ad4230  (binary VA: 0x1ad4230)
// Original: hkpTriSampledHeightFieldCollection::~hkpTriSampledHeightFieldCollection
// ----------------------------------------------------------------------------
void hkpTriSampledHeightFieldCollection::Destroy_ea1ad4230(hkpTriSampledHeightFieldCollection::Self *self)
{
  int v1;
  int v2;

  hkpTriSampledHeightFieldCollection::Destroy(self);
  v1 = *(uint32_t *)(*_emutls_get_address(g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 64;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpTriSampledHeightFieldCollection::Construct  (binary VA: 0x1ad42a0)
// Original: hkpTriSampledHeightFieldCollection::hkpTriSampledHeightFieldCollection
// ----------------------------------------------------------------------------
void hkpTriSampledHeightFieldCollection::Construct(hkpTriSampledHeightFieldCollection::Self *self, const hkpSampledHeightFieldShape::Self *a2, float a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1ad42a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3));
}



// ============================================================================
// Address:   0x1ad4350 (size: 77 bytes)
// Symbol:    _ZN34hkpTriSampledHeightFieldCollectionC1E24hkFinishLoadedObjectFlag
// Demangled: hkpTriSampledHeightFieldCollection::hkpTriSampledHeightFieldCollection(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN34hkpTriSampledHeightFieldCollectionC2E24hkFinishLoadedObjectFlag'
void (**hkpTriSampledHeightFieldCollection::Construct(
        int a1,
        int a2))(hkpTriSampledHeightFieldCollection::Self * self)
{
  void (**result)(hkpTriSampledHeightFieldCollection::Self *);

  hkpShapeCollection::Construct(a1, a2);
  result = (void (**)(hkpTriSampledHeightFieldCollection::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20B1AD8));
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20B1A68);
  *(uint32_t *)(a1 + 16) = ((uint32_t)(uintptr_t)&off_20B1AD8);
  if ( a2 != 0 )
  {
    *(uint8_t *)(a1 + 8) = 6;
    *(uint8_t *)(a1 + 21) = 2;
  }
  return result;
}
// ----------------------------------------------------------------------------
// Function: hkpTriSampledHeightFieldCollection::getHeightFieldShape  (binary VA: 0x1ad43a0)
// Original: hkpTriSampledHeightFieldCollection::getHeightFieldShape
// ----------------------------------------------------------------------------
int hkpTriSampledHeightFieldCollection::getHeightFieldShape(hkpTriSampledHeightFieldCollection::Self *self)
{
  return *((uint32_t *)self + 6);
}

// ----------------------------------------------------------------------------
// Function: hkpTriSampledHeightFieldCollection::getAabb  (binary VA: 0x1ad43b0)
// Original: hkpTriSampledHeightFieldCollection::getAabb
// ----------------------------------------------------------------------------
int hkpTriSampledHeightFieldCollection::getAabb(hkpTriSampledHeightFieldCollection::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4)
{
  int HeightFieldShape;
  int result;
  float v6; // xmm2_4
  float v7; // xmm5_4
  float v8; // xmm4_4
  float v9; // xmm3_4
  float v10; // xmm0_4
  float v11; // xmm7_4
  float v12; // xmm6_4
  float v13; // xmm1_4
  float v14; // xmm5_4
  float v15; // xmm4_4
  float v16; // xmm3_4
  float v17; // xmm2_4
  float v18; // xmm1_4
  float v19; // xmm6_4
  float v20; // xmm0_4
  typedef float _g4_t_v21;
  typedef float _g4_t_v22;
  typedef float _g4_t_v23[11];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v21)) > _g4_s0 ? (12u + sizeof(_g4_t_v21)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v22)) > _g4_s1 ? (12u + sizeof(_g4_t_v22)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v23)) > _g4_s2 ? (16u + sizeof(_g4_t_v23)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 12u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 12u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 16u);

  v21 = a3 + *((float *)self + 8);
  HeightFieldShape = hkpTriSampledHeightFieldCollection::getHeightFieldShape(self);
  result = G4_VCALL<int>(HeightFieldShape, 24, a2, LODWORD(v21), v23);
  v6 = *((float *)self + 15);
  v7 = *((float *)self + 12);
  v8 = *((float *)self + 13);
  v9 = *((float *)self + 14);
  v22 = v23[3] + v6;
  v10 = fminf(v23[0], v23[0] + v7);
  v11 = fminf(v23[1], v23[1] + v8);
  v12 = fminf(v23[2], v23[2] + v9);
  v13 = fmaxf(v23[4], v7 + v23[4]);
  v14 = v23[5];
  v15 = v8 + v23[5];
  v16 = v9 + v23[6];
  v17 = v6 + v23[7];
  *(float *)a4 = v10;
  *((float *)a4 + 2) = v12;
  *((float *)a4 + 4) = v13;
  v18 = fmaxf(v23[6], v16);
  v19 = fminf(v23[3], v22);
  v20 = fmaxf(v23[7], v17);
  *((float *)a4 + 1) = v11;
  *((float *)a4 + 5) = fmaxf(v14, v15);
  *((float *)a4 + 6) = v18;
  *((float *)a4 + 3) = v19;
  *((float *)a4 + 7) = v20;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpTriSampledHeightFieldCollection::getChildShape  (binary VA: 0x1ad44f0)
// Original: hkpTriSampledHeightFieldCollection::getChildShape
// ----------------------------------------------------------------------------
uint32_t * hkpTriSampledHeightFieldCollection::getChildShape(hkpTriSampledHeightFieldCollection::Self *a1, unsigned int a2, int a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1ad44f0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpTriSampledHeightFieldCollection::initWeldingInfo  (binary VA: 0x1ad4780)
// Original: hkpTriSampledHeightFieldCollection::initWeldingInfo
// ----------------------------------------------------------------------------
int hkpTriSampledHeightFieldCollection::initWeldingInfo(hkpTriSampledHeightFieldCollection::Self *a1, int a2)
{
  int *v2;
  int HeightFieldShape;
  int v4;
  int result;
  int v6;
  int v7;
  uint32_t v8[7];

  v8[3] = (uint32_t)(uintptr_t)(&a1);
  v2 = (int *)a1;
  if ( a2 == 6 )
  {
    result = *((uint32_t *)a1 + 11);
    *((uint32_t *)a1 + 10) = 0;
    if ( result >= 0 )
      result = (*(int (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
                 (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
                 v2[9],
                 2 * (result & 0x3FFFFFFF));
    v2[9] = 0;
    v2[11] = 0x80000000;
  }
  else
  {
    HeightFieldShape = hkpTriSampledHeightFieldCollection::getHeightFieldShape(a1);
    v4 = (*(uint32_t *)(HeightFieldShape + 44) - 1)
       * (*(uint32_t *)(HeightFieldShape + 40) + *(uint32_t *)(HeightFieldShape + 40) - 2);
    if ( v4 > (v2[11] & 0x3FFFFFFF) )
    {
      hkArrayUtil::reserve((hkArrayUtil::Self *)v8, (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc, v2 + 9, v4, 2);
      v6 = v2[11] & 0x3FFFFFFF;
      if ( v4 > v6 )
      {
        v7 = 2 * v6;
        if ( v7 < v4 )
          v7 = v4;
        hkArrayUtil::reserve((hkArrayUtil::Self *)v8, (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc, v2 + 9, v7, 2);
      }
    }
    result = v2[10];
    if ( v4 - result > 0 )
      result = (int)(uintptr_t)(memset((void *)(v2[9] + 2 * result), 0, 2 * (v4 - result)));
    v2[10] = v4;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpTriSampledHeightFieldCollection::setWeldingInfo  (binary VA: 0x1ad48d0)
// Original: hkpTriSampledHeightFieldCollection::setWeldingInfo
// ----------------------------------------------------------------------------
unsigned int hkpTriSampledHeightFieldCollection::setWeldingInfo(hkpTriSampledHeightFieldCollection::Self *self, unsigned int a2, int16_t a3)
{
  unsigned int result;

  result = a2 & 1
         | (2
          * ((*(uint32_t *)(hkpTriSampledHeightFieldCollection::getHeightFieldShape(self) + 40) - 1) * HIWORD(a2)
           + ((uint16_t)a2 >> 1)));
  *(uint16_t *)(*((uint32_t *)self + 9) + 2 * result) = a3;
  return result;
}


