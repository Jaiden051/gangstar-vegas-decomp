#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpAabbPha.h"












// recovered bodies (sources/Recovered)
extern "C" void g4r_1749500(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_1748ff0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_17499e0(void);

// ----------------------------------------------------------------------------
// Function: hkpAabbPhantom::staticClass  (binary VA: 0x172afd0)
// Original: hkpAabbPhantom::staticClass
// ----------------------------------------------------------------------------
void * hkpAabbPhantom::staticClass()
{
  return &hkpAabbPhantomClass;
}

// ----------------------------------------------------------------------------
// Function: hkpAabbPhantom::getMotionState  (binary VA: 0x1748a50)
// Original: hkpAabbPhantom::getMotionState
// ----------------------------------------------------------------------------
int hkpAabbPhantom::getMotionState()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpAabbPhantom::getType  (binary VA: 0x1748a60)
// Original: hkpAabbPhantom::getType
// ----------------------------------------------------------------------------
int hkpAabbPhantom::getType()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpAabbPhantom::calcAabb  (binary VA: 0x1748a70)
// Original: hkpAabbPhantom::calcAabb
// ----------------------------------------------------------------------------
hkAabb::Self * hkpAabbPhantom::calcAabb(hkpAabbPhantom::Self *self, hkAabb::Self *a2)
{
  *(uint32_t *)a2 = *((uint32_t *)self + 40);
  *((uint32_t *)a2 + 1) = *((uint32_t *)self + 41);
  *((uint32_t *)a2 + 2) = *((uint32_t *)self + 42);
  *((uint32_t *)a2 + 3) = *((uint32_t *)self + 43);
  *((uint32_t *)a2 + 4) = *((uint32_t *)self + 44);
  *((uint32_t *)a2 + 5) = *((uint32_t *)self + 45);
  *((uint32_t *)a2 + 6) = *((uint32_t *)self + 46);
  *((uint32_t *)a2 + 7) = *((uint32_t *)self + 47);
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpAabbPhantom::isOverlappingCollidableAdded  (binary VA: 0x1748ac0)
// Original: hkpAabbPhantom::isOverlappingCollidableAdded
// ----------------------------------------------------------------------------
hkpAabbPhantom::Self * hkpAabbPhantom::isOverlappingCollidableAdded(hkpAabbPhantom::Self *self, const hkpCollidable::Self *a2, int a3)
{
  hkpAabbPhantom::Self *result;
  int v4;
  uint32_t *v5;
  int v6;

  result = self;
  v4 = *((uint32_t *)a2 + 49);
  if ( v4 <= 0 )
  {
LABEL_6:
    *(uint8_t *)self = 0;
    return result;
  }
  v5 = *((uint32_t **)a2 + 48);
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
// Function: hkpAabbPhantom::removeOverlappingCollidable  (binary VA: 0x1748b10)
// Original: hkpAabbPhantom::removeOverlappingCollidable
// ----------------------------------------------------------------------------
int hkpAabbPhantom::removeOverlappingCollidable(hkpAabbPhantom::Self *self, hkpCollidable::Self *a2)
{
  hkpAabbPhantom::Self *v2;
  int v3;
  hkpCollidable::Self **v4;
  int v5;
  bool v6; // si
  int v7;
  int v8;
  int result;
  int v10;
  int v11;
  typedef int _g4_t_v12;
  typedef bool _g4_t_v13;
  typedef int _g4_t_v14;
  typedef hkpAabbPhantom::Self *_g4_t_v15;
  typedef uint32_t _g4_t_v16[6];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v12)) > _g4_s0 ? (12u + sizeof(_g4_t_v12)) : _g4_s0,
    _g4_s2 = (19u + sizeof(_g4_t_v13)) > _g4_s1 ? (19u + sizeof(_g4_t_v13)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v14)) > _g4_s2 ? (20u + sizeof(_g4_t_v14)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v15)) > _g4_s3 ? (28u + sizeof(_g4_t_v15)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v16)) > _g4_s4 ? (32u + sizeof(_g4_t_v16)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 19u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 20u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 28u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 32u);

  v2 = self;
  v3 = *((uint32_t *)self + 49);
  if ( v3 <= 0 )
  {
    v12 = -4;
    v6 = false;
    v13 = false;
    v14 = -1;
  }
  else
  {
    v4 = *((hkpCollidable::Self ***)self + 48);
    if ( *v4 == a2 )
    {
      v12 = 0;
      v6 = true;
      v13 = true;
      v14 = 0;
    }
    else
    {
      v5 = 0;
      do
      {
        if ( ++v5 == v3 )
        {
          v2 = self;
          v12 = -4;
          v6 = false;
          v13 = false;
          v14 = -1;
          goto LABEL_7;
        }
      }
      while ( v4[v5] != a2 );
      v14 = v5;
      v12 = 4 * v5;
      v6 = v5 >= 0;
      v2 = self;
      v13 = v5 >= 0;
    }
  }
LABEL_7:
  v16[1] = (uint32_t)(uintptr_t)(a2);
  LOBYTE(v16[2]) = v6;
  v7 = *((uint32_t *)v2 + 35);
  v16[0] = (uint32_t)(uintptr_t)(v2);
  v8 = v7 - 1;
  result = (int)(uintptr_t)(v16);
  v10 = 4 * v8;
  if ( v8 >= 0 )
  {
    do
    {
      result = *(uint32_t *)(*((uint32_t *)v2 + 34) + v10);
      if ( result != 0 )
      {
        v15 = v2;
        result = G4_VCALL<int>(result, 4, v16);
        v2 = v15;
      }
      --v8;
      v10 -= 4;
    }
    while ( v8 != -1 );
  }
  if ( v13 )
  {
    v11 = *((uint32_t *)v2 + 48);
    result = *((uint32_t *)v2 + 49) - 1;
    *((uint32_t *)v2 + 49) = result;
    if ( v14 != result )
    {
      result = *(uint32_t *)(v11 + 4 * result);
      *(uint32_t *)(v11 + v12) = result;
    }
    *((uint8_t *)v2 + 204) = 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpAabbPhantom::addOverlappingCollidable  (binary VA: 0x1748c80)
// Original: hkpAabbPhantom::addOverlappingCollidable
// ----------------------------------------------------------------------------
int hkpAabbPhantom::addOverlappingCollidable(hkpAabbPhantom::Self *self, hkpCollidable::Self *a2)
{
  hkpAabbPhantom::Self *v2;
  int v3;
  int v4;
  void (***v5)(uint32_t, uint32_t *);
  int result;
  int v7;
  typedef int _g4_t_v8;
  typedef hkpAabbPhantom::Self *_g4_t_v9;
  typedef hkpAabbPhantom::Self *_g4_t_v10;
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

  v2 = self;
  v11[0] = (uint32_t)(uintptr_t)(self);
  v11[1] = (uint32_t)(uintptr_t)(a2);
  v12 = 0;
  v3 = *((uint32_t *)self + 35) - 1;
  if ( v3 < 0 )
    goto LABEL_7;
  v4 = 4 * v3;
  do
  {
    v5 = *(void (****)(uint32_t, uint32_t *))(*((uint32_t *)v2 + 34) + v4);
    if ( v5 != nullptr )
    {
      v9 = v2;
      (**v5)((uint32_t)(uintptr_t)(v5), v11);
      v2 = v9;
    }
    --v3;
    v4 -= 4;
  }
  while ( v3 != -1 );
  result = v12;
  if ( v12 == 0 )
  {
LABEL_7:
    v7 = *((uint32_t *)v2 + 49);
    if ( v7 == (*((uint32_t *)v2 + 50) & 0x3FFFFFFF) )
    {
      v10 = v2;
      hkArrayUtil::reserveMore(
        (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
        (hkpAabbPhantom::Self *)((char *)v2 + 192),
        4,
        v8);
      v2 = v10;
      v7 = *((uint32_t *)v10 + 49);
    }
    result = *((uint32_t *)v2 + 48);
    *(uint32_t *)(result + 4 * v7) = (uint32_t)(uintptr_t)(a2);
    *((uint8_t *)v2 + 204) = 1;
    ++*((uint32_t *)v2 + 49);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpAabbPhantom::deallocateInternalArrays  (binary VA: 0x1748d80)
// Original: hkpAabbPhantom::deallocateInternalArrays
// ----------------------------------------------------------------------------
int hkpAabbPhantom::deallocateInternalArrays(hkpAabbPhantom::Self *self)
{
  int v2;

  if ( *((uint32_t *)self + 49) != 0 )
    return hkpPhantom::deallocateInternalArrays(self);
  v2 = *((uint32_t *)self + 50);
  *((uint32_t *)self + 49) = 0;
  if ( v2 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 48),
      4 * v2);
  *((uint32_t *)self + 48) = 0;
  *((uint32_t *)self + 50) = 0x80000000;
  return hkpPhantom::deallocateInternalArrays(self);
}

// ----------------------------------------------------------------------------
// Function: hkpAabbPhantom::Destroy  (binary VA: 0x1748e10)
// Original: hkpAabbPhantom::~hkpAabbPhantom
// ----------------------------------------------------------------------------
void hkpAabbPhantom::Destroy(hkpAabbPhantom::Self *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209F4C8);
  v1 = *((uint32_t *)self + 50);
  *((uint32_t *)self + 49) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 48),
      4 * v1);
  *((uint32_t *)self + 48) = 0;
  *((uint32_t *)self + 50) = 0x80000000;
  hkpPhantom::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: hkpAabbPhantom::Destroy_ea1748e90  (binary VA: 0x1748e90)
// Original: hkpAabbPhantom::~hkpAabbPhantom
// ----------------------------------------------------------------------------
void hkpAabbPhantom::Destroy_ea1748e90(hkpAabbPhantom::Self *self)
{
  int v1;
  int v2;

  hkpAabbPhantom::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 208;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpAabbPhantom::Construct  (binary VA: 0x1748ef0)
// Original: hkpAabbPhantom::hkpAabbPhantom
// ----------------------------------------------------------------------------
void hkpAabbPhantom::Construct(hkpAabbPhantom::Self *self, const hkAabb::Self *a2, unsigned int a3)
{
  hkpWorldObject::Construct((int)(uintptr_t)(self), 0, 2);
  *((uint32_t *)self + 34) = 0;
  *((uint32_t *)self + 35) = 0;
  *((uint32_t *)self + 36) = 0x80000000;
  *((uint32_t *)self + 37) = 0;
  *((uint32_t *)self + 38) = 0;
  *((uint32_t *)self + 39) = 0x80000000;
  *((uint8_t *)self + 32) = -16;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209F4C8);
  *((uint32_t *)self + 48) = 0;
  *((uint32_t *)self + 49) = 0;
  *((uint32_t *)self + 50) = 0x80000000;
  *((uint8_t *)self + 204) = 0;
  *((uint32_t *)self + 40) = *(uint32_t *)a2;
  *((uint32_t *)self + 41) = *((uint32_t *)a2 + 1);
  *((uint32_t *)self + 42) = *((uint32_t *)a2 + 2);
  *((uint32_t *)self + 43) = *((uint32_t *)a2 + 3);
  *((uint32_t *)self + 44) = *((uint32_t *)a2 + 4);
  *((uint32_t *)self + 45) = *((uint32_t *)a2 + 5);
  *((uint32_t *)self + 46) = *((uint32_t *)a2 + 6);
  *((uint32_t *)self + 47) = *((uint32_t *)a2 + 7);
  *((uint32_t *)self + 11) = a3;
}

// ----------------------------------------------------------------------------
// Function: hkpAabbPhantom::clone  (binary VA: 0x1748ff0)
// Original: hkpAabbPhantom::clone
// ----------------------------------------------------------------------------
int * hkpAabbPhantom::clone(hkpAabbPhantom::Self *self)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1748ff0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpAabbPhantom::setAabb  (binary VA: 0x1749480)
// Original: hkpAabbPhantom::setAabb
// ----------------------------------------------------------------------------
int hkpAabbPhantom::setAabb(hkpAabbPhantom::Self *self, const hkAabb::Self *a2)
{
  *((uint32_t *)self + 40) = *(uint32_t *)a2;
  *((uint32_t *)self + 41) = *((uint32_t *)a2 + 1);
  *((uint32_t *)self + 42) = *((uint32_t *)a2 + 2);
  *((uint32_t *)self + 43) = *((uint32_t *)a2 + 3);
  *((uint32_t *)self + 44) = *((uint32_t *)a2 + 4);
  *((uint32_t *)self + 45) = *((uint32_t *)a2 + 5);
  *((uint32_t *)self + 46) = *((uint32_t *)a2 + 6);
  *((uint32_t *)self + 47) = *((uint32_t *)a2 + 7);
  return hkpPhantom::updateBroadPhase(self, (hkpAabbPhantom::Self *)((char *)self + 160));
}

// ----------------------------------------------------------------------------
// Function: hkpAabbPhantom::castRay  (binary VA: 0x1749500)
// Original: hkpAabbPhantom::castRay
// ----------------------------------------------------------------------------
int hkpAabbPhantom::castRay(uint32_t *a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1749500)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpAabbPhantom::castRay  (binary VA: 0x1749760)
// Original: hkpAabbPhantom::castRay
// ----------------------------------------------------------------------------
int hkpAabbPhantom::castRay(uint32_t *a1, int a2, hkVector4f::Self *a3)
{
  int v3;
  int *address;
  int v5;
  uint32_t *v6;
  uint64_t v7; // rax
  int v8;
  bool v9;
  int v10;
  int **v11;
  int v12;
  float *v13;
  float v14; // xmm0_4
  float v15; // xmm7_4
  float v16; // xmm2_4
  float v17; // xmm6_4
  float v18; // xmm5_4
  float v19; // xmm3_4
  float v20; // xmm1_4
  float v21; // xmm4_4
  float v22; // xmm0_4
  float v23; // xmm7_4
  float v24; // xmm1_4
  float v25; // xmm2_4
  float v26; // xmm0_4
  float v27; // xmm3_4
  float v28; // xmm0_4
  float v29; // xmm1_4
  float v30; // xmm6_4
  float v31; // xmm3_4
  int v32;
  uint64_t v33; // rax
  int v34;
  uint32_t *v35;
  typedef int *_g4_t_v37;
  typedef hkVector4f::Self *_g4_t_v38;
  typedef uint32_t *_g4_t_v39;
  typedef int _g4_t_v40;
  typedef char _g4_t_v41;
  typedef float _g4_t_v42;
  typedef float _g4_t_v43;
  typedef float _g4_t_v44;
  typedef float _g4_t_v45;
  typedef float _g4_t_v46;
  typedef float _g4_t_v47;
  typedef float _g4_t_v48;
  typedef float _g4_t_v49;
  typedef int _g4_t_v50;
  typedef int _g4_t_v51;
  typedef int *_g4_t_v52;
  typedef int _g4_t_v53;
  typedef uint32_t *_g4_t_v54;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (0u + sizeof(_g4_t_v37)) > _g4_s0 ? (0u + sizeof(_g4_t_v37)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v38)) > _g4_s1 ? (8u + sizeof(_g4_t_v38)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v39)) > _g4_s2 ? (12u + sizeof(_g4_t_v39)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v40)) > _g4_s3 ? (12u + sizeof(_g4_t_v40)) : _g4_s3,
    _g4_s5 = (19u + sizeof(_g4_t_v41)) > _g4_s4 ? (19u + sizeof(_g4_t_v41)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v42)) > _g4_s5 ? (20u + sizeof(_g4_t_v42)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v43)) > _g4_s6 ? (24u + sizeof(_g4_t_v43)) : _g4_s6,
    _g4_s8 = (28u + sizeof(_g4_t_v44)) > _g4_s7 ? (28u + sizeof(_g4_t_v44)) : _g4_s7,
    _g4_s9 = (32u + sizeof(_g4_t_v45)) > _g4_s8 ? (32u + sizeof(_g4_t_v45)) : _g4_s8,
    _g4_s10 = (36u + sizeof(_g4_t_v46)) > _g4_s9 ? (36u + sizeof(_g4_t_v46)) : _g4_s9,
    _g4_s11 = (40u + sizeof(_g4_t_v47)) > _g4_s10 ? (40u + sizeof(_g4_t_v47)) : _g4_s10,
    _g4_s12 = (44u + sizeof(_g4_t_v48)) > _g4_s11 ? (44u + sizeof(_g4_t_v48)) : _g4_s11,
    _g4_s13 = (48u + sizeof(_g4_t_v49)) > _g4_s12 ? (48u + sizeof(_g4_t_v49)) : _g4_s12,
    _g4_s14 = (52u + sizeof(_g4_t_v50)) > _g4_s13 ? (52u + sizeof(_g4_t_v50)) : _g4_s13,
    _g4_s15 = (56u + sizeof(_g4_t_v51)) > _g4_s14 ? (56u + sizeof(_g4_t_v51)) : _g4_s14,
    _g4_s16 = (60u + sizeof(_g4_t_v52)) > _g4_s15 ? (60u + sizeof(_g4_t_v52)) : _g4_s15,
    _g4_s17 = (64u + sizeof(_g4_t_v53)) > _g4_s16 ? (64u + sizeof(_g4_t_v53)) : _g4_s16,
    _g4_s18 = (76u + sizeof(_g4_t_v54)) > _g4_s17 ? (76u + sizeof(_g4_t_v54)) : _g4_s17
  };
  alignas(16) uint8_t _g4_sf[_g4_s18];
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 0u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 8u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 12u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 12u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 19u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 20u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 24u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 28u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 32u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 36u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 40u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 44u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 48u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 52u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 56u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 60u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 64u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 76u);

  v54 = (uint32_t *)(&a1);
  v39 = a1;
  v38 = a3;
  v3 = a2;
  address = (int *)_emutls_get_address(&g4_emutls_v_hkMonitorStream__m_instance);
  v5 = *address;
  v37 = address;
  v6 = *(uint32_t **)(*address + 4);
  if ( (unsigned int)(uintptr_t)(v6) < *(uint32_t *)(*address + 12) )
  {
    *v6 = (uint32_t)(uintptr_t)("TtrcPhantom");
    v7 = __rdtsc();
    v6[1] = v7;
    *(uint32_t *)(v5 + 4) = (uint32_t)(uintptr_t)(v6 + 3);
  }
  v8 = *(uint32_t *)(v3 + 36);
  v9 = *(uint8_t *)(v3 + 32) == 0;
  v51 = 0;
  v52 = nullptr;
  v53 = 0;
  v50 = v8;
  if ( !v9 )
  {
    v10 = 0;
    if ( *(uint32_t *)(v39[2] + 116) != 0 )
      v10 = *(uint32_t *)(v39[2] + 116) + 16;
    v51 = v10;
  }
  v53 = *(uint32_t *)(v3 + 40);
  v11 = (int **)v39[48];
  v40 = v39[49] - 1;
  if ( v40 >= 0 )
  {
    do
    {
      v12 = **v11;
      if ( v12 != 0 )
      {
        v13 = (float *)(*v11)[2];
        v14 = *(float *)v3 - v13[12];
        v15 = *(float *)(v3 + 4) - v13[13];
        v16 = *(float *)(v3 + 8) - v13[14];
        v17 = v13[4];
        v18 = v13[5];
        v19 = (float)(*v13 * v14) + (float)(v13[1] * v15);
        v20 = (float)(v14 * v17) + (float)(v15 * v18);
        v21 = v13[6];
        v22 = (float)((float)(v14 * v13[8]) + (float)(v15 * v13[9])) + (float)(v13[10] * v16);
        v23 = v13[2] * v16;
        v44 = v22;
        v24 = v20 + (float)(v16 * v21);
        v25 = *(float *)(v3 + 20) - v13[13];
        v45 = v22;
        v26 = *(float *)(v3 + 24);
        v42 = v19 + v23;
        v27 = *(float *)(v3 + 16) - v13[12];
        v43 = v24;
        v28 = v26 - v13[14];
        v29 = *v13 * v27;
        v30 = v17 * v27;
        v31 = (float)((float)(v27 * v13[8]) + (float)(v25 * v13[9])) + (float)(v13[10] * v28);
        v46 = (float)(v29 + (float)(v13[1] * v25)) + (float)(v13[2] * v28);
        v47 = (float)(v30 + (float)(v18 * v25)) + (float)(v28 * v21);
        v48 = v31;
        v49 = v31;
        v52 = *v11;
        (*(void (**)(char *, int, float *, hkVector4f::Self *))(*(uint32_t *)v12 + 28))(&v41, v12, &v42, v38);
        if ( v41 != 0 )
          *((uint32_t *)v38 + 17) = (uint32_t)(uintptr_t)(*v11);
      }
      --v40;
      ++v11;
    }
    while ( v40 != -1 );
  }
  v32 = *((uint32_t *)v38 + 17);
  if ( v32 != 0 )
    hkVector4f::setRotatedDir(v38, *(const hkMatrix3f::Self **)(v32 + 8), v38);
  LODWORD(v33) = (uint32_t)(uintptr_t)(v37);
  v34 = *v37;
  v35 = *(uint32_t **)(*v37 + 4);
  if ( (unsigned int)(uintptr_t)(v35) < *(uint32_t *)(*v37 + 12) )
  {
    *v35 = (uint32_t)(uintptr_t)("Et");
    v33 = __rdtsc();
    v35[1] = v33;
    *(uint32_t *)(v34 + 4) = (uint32_t)(uintptr_t)(v35 + 3);
  }
  return v33;
}

// ----------------------------------------------------------------------------
// Function: hkpAabbPhantom::linearCast  (binary VA: 0x17499e0)
// Original: hkpAabbPhantom::linearCast
// ----------------------------------------------------------------------------
int hkpAabbPhantom::linearCast(uint32_t *a1, uint32_t *a2, float *a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17499e0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpAabbPhantom::ensureDeterministicOrder  (binary VA: 0x174a540)
// Original: hkpAabbPhantom::ensureDeterministicOrder
// ----------------------------------------------------------------------------
hkpAabbPhantom::Self * hkpAabbPhantom::ensureDeterministicOrder(hkpAabbPhantom::Self *self)
{
  hkpAabbPhantom::Self *result;
  int v2;
  int v3;
  int v4;
  unsigned int v5;
  int v6;
  int *v7;
  int v8;
  int *v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int i;

  result = self;
  if ( *((uint8_t *)self + 204) == 0 )
    return result;
  v2 = *((uint32_t *)self + 49);
  v15 = *((uint32_t *)self + 48);
  if ( v2 <= 1 )
    goto LABEL_14;
  v11 = 0;
  v10 = v2 - 1;
  v3 = v2 - 1;
  v4 = 0;
  while ( 2 )
  {
    v12 = *(uint32_t *)(v15 + 4 * ((v4 + v3) >> 1));
    v5 = *(uint32_t *)(v12 + 20);
    v6 = v4 + 1;
    for ( i = v4 + 1; ; v6 = i )
    {
      v14 = v6 - 1;
      v13 = *(uint32_t *)(v15 + 4 * v6 - 4);
      if ( *(uint32_t *)(v13 + 20) < v5 )
        goto LABEL_20;
      v7 = (int *)(v15 + 4 * v3);
      v8 = *v7;
      if ( *(uint32_t *)(*v7 + 20) > v5 )
      {
        v9 = (int *)(v15 + 4 * v3 - 4);
        do
        {
          v8 = *v9;
          --v3;
          v7 = v9--;
        }
        while ( *(uint32_t *)(v8 + 20) > v5 );
      }
      if ( v3 < v14 )
        break;
      if ( v3 != v14 )
      {
        *v7 = v13;
        *(uint32_t *)(v15 + 4 * i - 4) = v8;
      }
      --v3;
      v14 = i;
      if ( v3 < i )
        break;
      v5 = *(uint32_t *)(v12 + 20);
LABEL_20:
      ++i;
    }
    if ( v11 < v3 )
      hkAlgorithm::quickSortRecursive_hkpCollidable_hkpAabbPha_cd7ee6(v15, v11, v3);
    if ( v10 > v14 )
    {
      v11 = v14;
      v3 = v10;
      v4 = v14;
      continue;
    }
    break;
  }
LABEL_14:
  result = self;
  *((uint8_t *)self + 204) = 0;
  return result;
}


