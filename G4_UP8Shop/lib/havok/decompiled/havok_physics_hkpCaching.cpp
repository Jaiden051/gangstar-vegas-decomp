#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpCaching.h"



// recovered bodies (sources/Recovered)
extern "C" void g4r_1763080(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_1762b00(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_1762580(void);
}

// ----------------------------------------------------------------------------
// Function: hkpCachingShapePhantom::staticClass  (binary VA: 0x175b150)
// Original: hkpCachingShapePhantom::staticClass
// ----------------------------------------------------------------------------
void * hkpCachingShapePhantom::staticClass()
{
  return &hkpCachingShapePhantomClass;
}

// ----------------------------------------------------------------------------
// Function: hkpCachingShapePhantom::getType  (binary VA: 0x17621f0)
// Original: hkpCachingShapePhantom::getType
// ----------------------------------------------------------------------------
int hkpCachingShapePhantom::getType()
{
  return 2;
}

// ----------------------------------------------------------------------------
// Function: hkpCachingShapePhantom::getClosestPoints  (binary VA: 0x1762200)
// Original: hkpCachingShapePhantom::getClosestPoints
// ----------------------------------------------------------------------------
int hkpCachingShapePhantom::getClosestPoints(uint32_t *a1, int a2, int a3)
{
  int result;
  int v4;
  int v5;
  int v6;

  if ( a3 == 0 )
    a3 = *(uint32_t *)(a1[2] + 112);
  result = (int)(uintptr_t)(a1 + 4);
  v4 = a1[85] - 1;
  v5 = 8 * v4;
  if ( v4 >= 0 )
  {
    do
    {
      v6 = v5;
      --v4;
      v5 -= 8;
      result = (*(int (**)(uint32_t, uint32_t *, uint32_t, int, int))(**(uint32_t **)(a1[84] + v6) + 24))(
                 *(uint32_t *)(a1[84] + v6),
                 a1 + 4,
                 *(uint32_t *)(a1[84] + v6 + 4),
                 a3,
                 a2);
    }
    while ( v4 != -1 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpCachingShapePhantom::getPenetrations  (binary VA: 0x17622a0)
// Original: hkpCachingShapePhantom::getPenetrations
// ----------------------------------------------------------------------------
int hkpCachingShapePhantom::getPenetrations(uint32_t *a1, int a2, int a3)
{
  int result;
  int v4;
  int v5;
  int v6;

  if ( a3 == 0 )
    a3 = *(uint32_t *)(a1[2] + 112);
  v5 = a1[85];
  result = (int)(uintptr_t)(a1 + 4);
  v4 = 8 * (v5 - 1);
  if ( v5 - 1 >= 0 )
  {
    v6 = v5 - 1;
    do
    {
      result = (*(int (**)(uint32_t, uint32_t *, uint32_t, int, int))(**(uint32_t **)(a1[84] + v4) + 20))(
                 *(uint32_t *)(a1[84] + v4),
                 a1 + 4,
                 *(uint32_t *)(a1[84] + v4 + 4),
                 a3,
                 a2);
      if ( *(uint8_t *)(a2 + 4) != 0 )
        break;
      --v6;
      v4 -= 8;
    }
    while ( v6 != -1 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpCachingShapePhantom::isOverlappingCollidableAdded  (binary VA: 0x1762350)
// Original: hkpCachingShapePhantom::isOverlappingCollidableAdded
// ----------------------------------------------------------------------------
hkpCachingShapePhantom::Self * hkpCachingShapePhantom::isOverlappingCollidableAdded(hkpCachingShapePhantom::Self *self, const hkpCollidable::Self *a2, int a3)
{
  hkpCachingShapePhantom::Self *result;
  int v4;
  int v5;
  int v6;

  result = self;
  v4 = *((uint32_t *)a2 + 85);
  if ( v4 <= 0 )
  {
LABEL_6:
    *(uint8_t *)self = 0;
    return result;
  }
  v5 = *((uint32_t *)a2 + 84);
  v6 = 0;
  if ( *(uint32_t *)(v5 + 4) != a3 )
  {
    while ( ++v6 != v4 )
    {
      if ( *(uint32_t *)(v5 + 8 * v6 + 4) == a3 )
        goto LABEL_7;
    }
    goto LABEL_6;
  }
LABEL_7:
  *(uint8_t *)self = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpCachingShapePhantom::updateShapeCollectionFilter  (binary VA: 0x17623a0)
// Original: hkpCachingShapePhantom::updateShapeCollectionFilter
// ----------------------------------------------------------------------------
hkpCachingShapePhantom::Self * hkpCachingShapePhantom::updateShapeCollectionFilter(hkpCachingShapePhantom::Self *self)
{
  hkpCachingShapePhantom::Self *result;
  int v2;
  int v3;
  uint32_t *v4;
  typedef uint32_t _g4_t_v5[6];
  typedef uint8_t _g4_t_v6[92];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (8u + sizeof(_g4_t_v5)) > _g4_s0 ? (8u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (32u + sizeof(_g4_t_v6)) > _g4_s1 ? (32u + sizeof(_g4_t_v6)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 8u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 32u);

  result = self;
  std::memcpy(v6, *(const void **)(*((uint32_t *)self + 2) + 112), 80);
  v2 = *((uint32_t *)self + 85);
  v3 = 0;
  v5[1] = -65535;
  v5[0] = ((uint32_t)(uintptr_t)&off_209FEA8);
  if ( v2 > 0 )
  {
    do
    {
      v4 = (uint32_t *)(*((uint32_t *)self + 84) + 8 * v3++);
      result = (hkpCachingShapePhantom::Self *)G4_VCALL<int>(*v4, 40, (char *)self + 16, v4[1], v6, v5);
    }
    while ( (int32_t)(*((uint32_t *)self + 85)) > v3 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpCachingShapePhantom::Destroy  (binary VA: 0x1762480)
// Original: hkpCachingShapePhantom::~hkpCachingShapePhantom
// ----------------------------------------------------------------------------
void hkpCachingShapePhantom::Destroy(hkpCachingShapePhantom::Self *self)
{
  hkpCachingShapePhantom::Self *v1;
  int v2;
  int v3;
  int v4;
  int v5;
  typedef hkpCachingShapePhantom::Self *_g4_t_v6;
  typedef hkpCachingShapePhantom::Self *_g4_t_v7;
  typedef uint32_t _g4_t_v8[11];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v7)) > _g4_s1 ? (12u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v8)) > _g4_s2 ? (16u + sizeof(_g4_t_v8)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 12u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 16u);

  v1 = self;
  v8[1] = -65535;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209FEE8);
  v8[0] = ((uint32_t)(uintptr_t)&off_209FEA8);
  v2 = *((uint32_t *)self + 85) - 1;
  v3 = 8 * v2;
  if ( v2 >= 0 )
  {
    do
    {
      v6 = v1;
      --v2;
      v4 = *(uint32_t *)(*((uint32_t *)v1 + 84) + v3);
      v3 -= 8;
      G4_VCALL<void>(v4, 36, v8);
      v1 = v6;
    }
    while ( v2 != -1 );
  }
  v5 = *((uint32_t *)v1 + 86);
  *((uint32_t *)v1 + 85) = 0;
  if ( v5 >= 0 )
  {
    v7 = v1;
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)v1 + 84),
      8 * v5);
    v1 = v7;
  }
  *((uint32_t *)v1 + 84) = 0;
  *((uint32_t *)v1 + 86) = 0x80000000;
  *(uint32_t *)v1 = ((uint32_t)(uintptr_t)&off_20A0B88);
  hkpPhantom::Destroy(v1);
}

// ----------------------------------------------------------------------------
// Function: hkpCachingShapePhantom::setPositionAndLinearCast  (binary VA: 0x1762580)
// Original: hkpCachingShapePhantom::setPositionAndLinearCast
// ----------------------------------------------------------------------------
int * hkpCachingShapePhantom::setPositionAndLinearCast(hkpPhantom::Self *a1, float *a2, int a3, int a4, int a5, const hkAabb::Self *a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, unsigned int a36, float a37, float a38, float a39, int a40, float a41, int a42)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1762580)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpCachingShapePhantom::Destroy_ea1762980  (binary VA: 0x1762980)
// Original: hkpCachingShapePhantom::~hkpCachingShapePhantom
// ----------------------------------------------------------------------------
void hkpCachingShapePhantom::Destroy_ea1762980(hkpCachingShapePhantom::Self *self)
{
  int v1;
  int v2;

  hkpCachingShapePhantom::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 352;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpCachingShapePhantom::addOverlappingCollidable  (binary VA: 0x1762b00)
// Original: hkpCachingShapePhantom::addOverlappingCollidable
// ----------------------------------------------------------------------------
hkpCollidable::Self * hkpCachingShapePhantom::addOverlappingCollidable(hkpCachingShapePhantom::Self *self, hkpCollidable::Self *a2)
{
  return (hkpCollidable::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1762b00)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCachingShapePhantom::deallocateInternalArrays  (binary VA: 0x1762d90)
// Original: hkpCachingShapePhantom::deallocateInternalArrays
// ----------------------------------------------------------------------------
int hkpCachingShapePhantom::deallocateInternalArrays(hkpCachingShapePhantom::Self *self)
{
  int v2;

  if ( *((uint32_t *)self + 85) != 0 )
    return hkpShapePhantom::deallocateInternalArrays(self);
  v2 = *((uint32_t *)self + 86);
  *((uint32_t *)self + 85) = 0;
  if ( v2 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 84),
      8 * v2);
  *((uint32_t *)self + 84) = 0;
  *((uint32_t *)self + 86) = 0x80000000;
  return hkpShapePhantom::deallocateInternalArrays(self);
}

// ----------------------------------------------------------------------------
// Function: hkpCachingShapePhantom::removeOverlappingCollidable  (binary VA: 0x1762e20)
// Original: hkpCachingShapePhantom::removeOverlappingCollidable
// ----------------------------------------------------------------------------
hkpCachingShapePhantom::Self * hkpCachingShapePhantom::removeOverlappingCollidable(hkpCachingShapePhantom::Self *self, hkpCollidable::Self *a2)
{
  hkpCachingShapePhantom::Self *result;
  int v3;
  int v4;
  hkpCollidable::Self **v5;
  hkpCollidable::Self **v6;
  int v7;
  int v8;
  hkpCachingShapePhantom::Self *v9;
  int v10;
  int v11;
  hkpCachingShapePhantom::Self *v12;
  int v13;
  int v14;
  uint32_t *v15;
  uint32_t *v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef hkpCachingShapePhantom::Self *_g4_t_v19;
  typedef int _g4_t_v20;
  typedef hkpCachingShapePhantom::Self *_g4_t_v21;
  typedef uint32_t _g4_t_v22[4];
  typedef uint32_t _g4_t_v23[11];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (0u + sizeof(_g4_t_v17)) > _g4_s0 ? (0u + sizeof(_g4_t_v17)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v18)) > _g4_s1 ? (8u + sizeof(_g4_t_v18)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v19)) > _g4_s2 ? (8u + sizeof(_g4_t_v19)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v20)) > _g4_s3 ? (12u + sizeof(_g4_t_v20)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v21)) > _g4_s4 ? (12u + sizeof(_g4_t_v21)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v22)) > _g4_s5 ? (16u + sizeof(_g4_t_v22)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v23)) > _g4_s6 ? (32u + sizeof(_g4_t_v23)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 0u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 8u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 8u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 12u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 12u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 16u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 32u);

  v23[1] = -65535;
  v23[0] = ((uint32_t)(uintptr_t)&off_209FEA8);
  result = *(hkpCachingShapePhantom::Self **)a2;
  if ( *(uint32_t *)a2 == 0 )
    return result;
  v3 = *((uint32_t *)self + 85) - 1;
  if ( v3 >= 0 )
  {
    v4 = *((uint32_t *)self + 84);
    v20 = 8 * v3;
    v5 = (hkpCollidable::Self **)(v4 + 8 * v3);
    v6 = v5 - 2;
    if ( a2 == v5[1] )
    {
LABEL_13:
      v22[1] = (uint32_t)(uintptr_t)(a2);
      v22[0] = (uint32_t)(uintptr_t)(self);
      LOBYTE(v22[2]) = 1;
      v18 = *((uint32_t *)self + 35);
      if ( v18 - 1 >= 0 )
      {
        v17 = v3;
        v10 = 4 * (v18 - 1);
        v11 = v18 - 1;
        v12 = self;
        do
        {
          v13 = *(uint32_t *)(*((uint32_t *)v12 + 34) + v10);
          if ( v13 != 0 )
          {
            v19 = v12;
            G4_VCALL<void>(v13, 4, v22);
            v12 = v19;
          }
          --v11;
          v10 -= 4;
        }
        while ( v11 != -1 );
        v3 = v17;
        v4 = *((uint32_t *)self + 84);
        v5 = (hkpCollidable::Self **)(v4 + v20);
      }
      if ( *v5 != nullptr )
      {
        G4_VCALL<void>(*v5, 36, v23);
        v4 = *((uint32_t *)self + 84);
      }
      v14 = *((uint32_t *)self + 85) - 1;
      *((uint32_t *)self + 85) = v14;
      if ( v3 != v14 )
      {
        v15 = (uint32_t *)(v4 + 8 * v14);
        v16 = (uint32_t *)(v20 + v4);
        *v16 = *v15;
        v16[1] = v15[1];
      }
      *((uint8_t *)self + 348) = 1;
      return self;
    }
    while ( --v3 != -1 )
    {
      v20 = (int)(uintptr_t)(v6) - v4;
      v5 = v6;
      v6 -= 2;
      if ( a2 == v6[3] )
        goto LABEL_13;
    }
  }
  v22[1] = (uint32_t)(uintptr_t)(a2);
  v22[0] = (uint32_t)(uintptr_t)(self);
  LOBYTE(v22[2]) = 0;
  v7 = *((uint32_t *)self + 35) - 1;
  result = (hkpCachingShapePhantom::Self *)v22;
  v8 = 4 * v7;
  if ( v7 >= 0 )
  {
    v9 = self;
    do
    {
      result = *(hkpCachingShapePhantom::Self **)(*((uint32_t *)v9 + 34) + v8);
      if ( result != nullptr )
      {
        v21 = v9;
        result = (hkpCachingShapePhantom::Self *)G4_VCALL<int>(result, 4, v22);
        v9 = v21;
      }
      --v7;
      v8 -= 4;
    }
    while ( v7 != -1 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpCachingShapePhantom::Construct  (binary VA: 0x1763010)
// Original: hkpCachingShapePhantom::hkpCachingShapePhantom
// ----------------------------------------------------------------------------
void hkpCachingShapePhantom::Construct(hkpCachingShapePhantom::Self *self, const hkpShape::Self *a2, const hkTransformf::Self *a3, unsigned int a4)
{
  hkpShapePhantom::Construct(self, a2, a3);
  *((uint32_t *)self + 84) = 0;
  *((uint32_t *)self + 85) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209FEE8);
  *((uint32_t *)self + 86) = 0x80000000;
  *((uint8_t *)self + 348) = 0;
  *((uint32_t *)self + 11) = a4;
}

// ----------------------------------------------------------------------------
// Function: hkpCachingShapePhantom::clone  (binary VA: 0x1763080)
// Original: hkpCachingShapePhantom::clone
// ----------------------------------------------------------------------------
int * hkpCachingShapePhantom::clone(hkpCachingShapePhantom::Self *self)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1763080)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCachingShapePhantom::ensureDeterministicOrder  (binary VA: 0x1763660)
// Original: hkpCachingShapePhantom::ensureDeterministicOrder
// ----------------------------------------------------------------------------
void hkpCachingShapePhantom::ensureDeterministicOrder(hkpCachingShapePhantom::Self *self)
{
  int v1;

  if ( *((uint8_t *)self + 348) != 0 )
  {
    v1 = *((uint32_t *)self + 85);
    if ( v1 > 1 )
      hkAlgorithm::quickSortRecursive_099293(
        *((uint32_t *)self + 84),
        0,
        v1 - 1, 0);
    *((uint8_t *)self + 348) = 0;
  }
}


