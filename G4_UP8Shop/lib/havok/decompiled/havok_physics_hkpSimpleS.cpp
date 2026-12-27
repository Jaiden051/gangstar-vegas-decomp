#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpSimpleS.h"



// recovered bodies (sources/Recovered)
extern "C" void g4r_1772ba0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_1772060(void);
extern "C" void g4r_1772120(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_1772230(void);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleShapePhantom::CollisionDetail::staticClass  (binary VA: 0x172cc50)
// Original: hkpSimpleShapePhantom::CollisionDetail::staticClass
// ----------------------------------------------------------------------------
void * hkpSimpleShapePhantom::CollisionDetail::staticClass()
{
  return &hkpSimpleShapePhantomCollisionDetailClass;
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleShapePhantom::staticClass  (binary VA: 0x172cc70)
// Original: hkpSimpleShapePhantom::staticClass
// ----------------------------------------------------------------------------
void * hkpSimpleShapePhantom::staticClass()
{
  return &hkpSimpleShapePhantomClass;
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleShapePhantom::getType  (binary VA: 0x1772050)
// Original: hkpSimpleShapePhantom::getType
// ----------------------------------------------------------------------------
int hkpSimpleShapePhantom::getType()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleShapePhantom::getClosestPoints  (binary VA: 0x1772060)
// Original: hkpSimpleShapePhantom::getClosestPoints
// ----------------------------------------------------------------------------
int hkpSimpleShapePhantom::getClosestPoints(uint32_t *a1, int a2, int *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1772060)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleShapePhantom::getPenetrations  (binary VA: 0x1772120)
// Original: hkpSimpleShapePhantom::getPenetrations
// ----------------------------------------------------------------------------
uint32_t * hkpSimpleShapePhantom::getPenetrations(uint32_t *a1, int a2, int *a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1772120)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleShapePhantom::isOverlappingCollidableAdded  (binary VA: 0x17721e0)
// Original: hkpSimpleShapePhantom::isOverlappingCollidableAdded
// ----------------------------------------------------------------------------
hkpSimpleShapePhantom::Self * hkpSimpleShapePhantom::isOverlappingCollidableAdded(hkpSimpleShapePhantom::Self *self, const hkpCollidable::Self *a2, int a3)
{
  hkpSimpleShapePhantom::Self *result;
  int v4;
  uint32_t *v5;
  int v6;

  result = self;
  v4 = *((uint32_t *)a2 + 85);
  if ( v4 <= 0 )
  {
LABEL_6:
    *(uint8_t *)self = 0;
    return result;
  }
  v5 = *((uint32_t **)a2 + 84);
  v6 = 0;
  if ( *v5 != a3 )
  {
    while ( ++v6 != v4 )
    {
      if ( v5[v6] == a3 )
        goto LABEL_7;
    }
    goto LABEL_6;
  }
LABEL_7:
  *(uint8_t *)self = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleShapePhantom::setPositionAndLinearCast  (binary VA: 0x1772230)
// Original: hkpSimpleShapePhantom::setPositionAndLinearCast
// ----------------------------------------------------------------------------
int * hkpSimpleShapePhantom::setPositionAndLinearCast(hkpPhantom::Self *a1, float *a2, float *a3, int a4, int a5, const hkAabb::Self *a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, unsigned int a36, float a37, float a38, float a39, int a40, float a41, int a42)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1772230)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleShapePhantom::deallocateInternalArrays  (binary VA: 0x1772640)
// Original: hkpSimpleShapePhantom::deallocateInternalArrays
// ----------------------------------------------------------------------------
int hkpSimpleShapePhantom::deallocateInternalArrays(hkpSimpleShapePhantom::Self *self)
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
      4 * v2);
  *((uint32_t *)self + 84) = 0;
  *((uint32_t *)self + 86) = 0x80000000;
  return hkpShapePhantom::deallocateInternalArrays(self);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleShapePhantom::addOverlappingCollidable  (binary VA: 0x1772790)
// Original: hkpSimpleShapePhantom::addOverlappingCollidable
// ----------------------------------------------------------------------------
int hkpSimpleShapePhantom::addOverlappingCollidable(hkpSimpleShapePhantom::Self *self, hkpCollidable::Self *a2)
{
  int result;
  hkpSimpleShapePhantom::Self *v3;
  int v4;
  int v5;
  int v6;
  int v7;
  typedef int _g4_t_v8;
  typedef hkpSimpleShapePhantom::Self *_g4_t_v9;
  typedef int *_g4_t_v10;
  typedef uint32_t _g4_t_v11[2];
  typedef int _g4_t_v12;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v8)) > _g4_s0 ? (12u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v9)) > _g4_s1 ? (28u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v10)) > _g4_s2 ? (28u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v11)) > _g4_s3 ? (32u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v12)) > _g4_s4 ? (40u + sizeof(_g4_t_v12)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 28u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 28u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 32u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 40u);

  result = (int)(uintptr_t)(a2);
  v3 = self;
  if ( *(uint32_t *)a2 != 0 )
  {
    v4 = *((uint32_t *)self + 35);
    v11[1] = (uint32_t)(uintptr_t)(a2);
    v5 = v4 - 1;
    v11[0] = (uint32_t)(uintptr_t)(self);
    v12 = 0;
    if ( v5 < 0 )
      goto LABEL_9;
    v6 = 4 * v5;
    do
    {
      result = *(uint32_t *)(*((uint32_t *)v3 + 34) + v6);
      if ( result != 0 )
      {
        v9 = v3;
        result = (**(int (***)(int, uint32_t *))result)(result, v11);
        v3 = v9;
      }
      --v5;
      v6 -= 4;
    }
    while ( v5 != -1 );
    if ( v12 == 0 )
    {
LABEL_9:
      result = *((uint32_t *)v3 + 85);
      if ( result == (*((uint32_t *)v3 + 86) & 0x3FFFFFFF) )
      {
        v10 = (int *)v3;
        hkArrayUtil::reserveMore(
          (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
          (hkpSimpleShapePhantom::Self *)((char *)v3 + 336),
          4,
          v8);
        v3 = (hkpSimpleShapePhantom::Self *)v10;
        result = v10[85];
      }
      v7 = *((uint32_t *)v3 + 84);
      *((uint32_t *)v3 + 85) = result + 1;
      *(uint32_t *)(v7 + 4 * result) = (uint32_t)(uintptr_t)(a2);
      *((uint8_t *)v3 + 348) = 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleShapePhantom::Destroy  (binary VA: 0x1772890)
// Original: hkpSimpleShapePhantom::~hkpSimpleShapePhantom
// ----------------------------------------------------------------------------
void hkpSimpleShapePhantom::Destroy(hkpSimpleShapePhantom::Self *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A04A8);
  v1 = *((uint32_t *)self + 86);
  *((uint32_t *)self + 85) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 84),
      4 * v1);
  *((uint32_t *)self + 84) = 0;
  *((uint32_t *)self + 86) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A0B88);
  hkpPhantom::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleShapePhantom::Destroy_ea1772920  (binary VA: 0x1772920)
// Original: hkpSimpleShapePhantom::~hkpSimpleShapePhantom
// ----------------------------------------------------------------------------
void hkpSimpleShapePhantom::Destroy_ea1772920(hkpSimpleShapePhantom::Self *self)
{
  int v1;
  int v2;

  hkpSimpleShapePhantom::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 352;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleShapePhantom::removeOverlappingCollidable  (binary VA: 0x1772980)
// Original: hkpSimpleShapePhantom::removeOverlappingCollidable
// ----------------------------------------------------------------------------
hkpSimpleShapePhantom::Self * hkpSimpleShapePhantom::removeOverlappingCollidable(hkpSimpleShapePhantom::Self *self, hkpCollidable::Self *a2)
{
  hkpSimpleShapePhantom::Self *result;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  hkpSimpleShapePhantom::Self *v9;
  int v10;
  int v11;
  int v12;
  hkpSimpleShapePhantom::Self *v13;
  int v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef hkpSimpleShapePhantom::Self *_g4_t_v17;
  typedef hkpSimpleShapePhantom::Self *_g4_t_v18;
  typedef uint32_t _g4_t_v19[6];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v15)) > _g4_s0 ? (0u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v16)) > _g4_s1 ? (4u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v17)) > _g4_s2 ? (12u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v18)) > _g4_s3 ? (12u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v19)) > _g4_s4 ? (16u + sizeof(_g4_t_v19)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 0u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 4u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 12u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 12u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 16u);

  result = *(hkpSimpleShapePhantom::Self **)a2;
  if ( *(uint32_t *)a2 == 0 )
    return result;
  v3 = *((uint32_t *)self + 85) - 1;
  if ( v3 < 0 )
    goto LABEL_8;
  v16 = 4 * v3;
  v4 = 4 * v3 - 4;
  v5 = *((uint32_t *)self + 85) - 1;
  v6 = *((uint32_t *)self + 84);
  if ( a2 != *(hkpCollidable::Self **)(v6 + 4 * v3) )
  {
    while ( --v5 != -1 )
    {
      if ( a2 == *(hkpCollidable::Self **)(v6 + v4) )
      {
        v16 = v4;
        goto LABEL_15;
      }
      v4 -= 4;
    }
LABEL_8:
    v19[1] = (uint32_t)(uintptr_t)(a2);
    v19[0] = (uint32_t)(uintptr_t)(self);
    LOBYTE(v19[2]) = 0;
    v7 = *((uint32_t *)self + 35) - 1;
    result = (hkpSimpleShapePhantom::Self *)v19;
    v8 = 4 * v7;
    if ( v7 >= 0 )
    {
      v9 = self;
      do
      {
        result = *(hkpSimpleShapePhantom::Self **)(*((uint32_t *)v9 + 34) + v8);
        if ( result != nullptr )
        {
          v17 = v9;
          result = (hkpSimpleShapePhantom::Self *)G4_VCALL<int>(result, 4, v19);
          v9 = v17;
        }
        --v7;
        v8 -= 4;
      }
      while ( v7 != -1 );
    }
    return result;
  }
  v5 = *((uint32_t *)self + 85) - 1;
LABEL_15:
  v19[1] = (uint32_t)(uintptr_t)(a2);
  v19[0] = (uint32_t)(uintptr_t)(self);
  LOBYTE(v19[2]) = 1;
  v10 = *((uint32_t *)self + 35) - 1;
  if ( v10 >= 0 )
  {
    v15 = v5;
    v11 = 4 * v10;
    v12 = *((uint32_t *)self + 35) - 1;
    v13 = self;
    do
    {
      v14 = *(uint32_t *)(*((uint32_t *)v13 + 34) + v11);
      if ( v14 != 0 )
      {
        v18 = v13;
        G4_VCALL<void>(v14, 4, v19);
        v13 = v18;
      }
      --v12;
      v11 -= 4;
    }
    while ( v12 != -1 );
    v5 = v15;
    v6 = *((uint32_t *)self + 84);
    v3 = *((uint32_t *)self + 85) - 1;
  }
  *((uint32_t *)self + 85) = v3;
  if ( v5 != v3 )
    *(uint32_t *)(v6 + v16) = *(uint32_t *)(v6 + 4 * v3);
  *((uint8_t *)self + 348) = 1;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleShapePhantom::Construct  (binary VA: 0x1772b30)
// Original: hkpSimpleShapePhantom::hkpSimpleShapePhantom
// ----------------------------------------------------------------------------
void hkpSimpleShapePhantom::Construct(hkpSimpleShapePhantom::Self *self, const hkpShape::Self *a2, const hkTransformf::Self *a3, unsigned int a4)
{
  hkpShapePhantom::Construct(self, a2, a3);
  *((uint32_t *)self + 84) = 0;
  *((uint32_t *)self + 85) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A04A8);
  *((uint32_t *)self + 86) = 0x80000000;
  *((uint8_t *)self + 348) = 0;
  *((uint32_t *)self + 11) = a4;
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleShapePhantom::clone  (binary VA: 0x1772ba0)
// Original: hkpSimpleShapePhantom::clone
// ----------------------------------------------------------------------------
int * hkpSimpleShapePhantom::clone(hkpSimpleShapePhantom::Self *self)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1772ba0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleShapePhantom::ensureDeterministicOrder  (binary VA: 0x1773900)
// Original: hkpSimpleShapePhantom::ensureDeterministicOrder
// ----------------------------------------------------------------------------
hkpSimpleShapePhantom::Self * hkpSimpleShapePhantom::ensureDeterministicOrder(hkpSimpleShapePhantom::Self *self)
{
  hkpSimpleShapePhantom::Self *result;
  int v2;
  int v3;
  int v4;
  int v5;
  unsigned int v6;
  int *v7;
  int v8;
  int *v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;

  result = self;
  if ( *((uint8_t *)self + 348) == 0 )
    return result;
  v2 = *((uint32_t *)self + 85);
  v10 = *((uint32_t *)self + 84);
  if ( v2 <= 1 )
    goto LABEL_14;
  v13 = 0;
  v14 = v2 - 1;
  v3 = v2 - 1;
  v4 = 0;
  while ( 2 )
  {
    v5 = v4 + 1;
    v12 = *(uint32_t *)(v10 + 4 * ((v4 + v3) >> 1));
    v6 = *(uint32_t *)(v12 + 20);
    while ( 1 )
    {
      v11 = v5 - 1;
      if ( *(uint32_t *)(*(uint32_t *)(v10 + 4 * v5 - 4) + 20) < v6 )
        goto LABEL_20;
      v7 = (int *)(v10 + 4 * v3);
      v8 = *v7;
      if ( *(uint32_t *)(*v7 + 20) > v6 )
      {
        v9 = (int *)(v10 + 4 * v3 - 4);
        do
        {
          v8 = *v9;
          --v3;
          v7 = v9--;
        }
        while ( *(uint32_t *)(v8 + 20) > v6 );
      }
      if ( v3 < v11 )
        break;
      if ( v3 != v11 )
      {
        *v7 = *(uint32_t *)(v10 + 4 * v5 - 4);
        *(uint32_t *)(v10 + 4 * v5 - 4) = v8;
      }
      --v3;
      v11 = v5;
      if ( v3 < v5 )
        break;
      v6 = *(uint32_t *)(v12 + 20);
LABEL_20:
      ++v5;
    }
    if ( v13 < v3 )
      hkAlgorithm::quickSortRecursive_bc2233(
        v10,
        v13,
        v3, 0);
    if ( v14 > v11 )
    {
      v13 = v11;
      v3 = v14;
      v4 = v11;
      continue;
    }
    break;
  }
LABEL_14:
  result = self;
  *((uint8_t *)self + 348) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Recovered from binary VA 0x1772640:
// hkpSimpleShapePhantom::setTransformAndLinearCast(hkTransformf const&, hkpLinearCastInput const&, hkpCdPointCollector&, hkpCdPointCollector*)
// ----------------------------------------------------------------------------
extern "C" void g4_havok_hkpSimpleShapePhantom_setTransformAndLinearCast(
    hkpPhantom::Self *self,
    const float *xform,
    int input,
    int collector,
    int startCollector)
{
  memcpy((char *)self + 0xA0, xform, 48);
  float *pos = const_cast<float *>(xform + 12);
  float *inp = (float *)(uintptr_t)input;
  g4_adapt_call(hkpSimpleShapePhantom::setPositionAndLinearCast, self, pos, inp, collector, startCollector);
}


