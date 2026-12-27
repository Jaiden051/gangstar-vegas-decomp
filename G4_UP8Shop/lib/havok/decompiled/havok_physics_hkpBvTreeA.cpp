#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpBvTreeA.h"












// recovered bodies (sources/Recovered)
extern "C" void g4r_170d870(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_170c9b0(void);

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::cleanup  (binary VA: 0x170bcb0)
// Original: hkpBvTreeAgent::cleanup
// ----------------------------------------------------------------------------
int hkpBvTreeAgent::cleanup(hkpBvTreeAgent::Self *self, hkpConstraintOwner::Self *a2)
{
  hkpBvTreeAgent::Self *v2;
  int v3;
  int v4;
  int v5;

  v2 = self;
  v3 = *((uint32_t *)self + 3);
  v4 = v3 + 12 * *((uint32_t *)self + 4);
  if ( v3 != v4 )
  {
    do
    {
      v5 = *(uint32_t *)(v3 + 8);
      if ( v5 != 0 )
        G4_VCALL<void>(v5, 36, a2);
      v3 += 12;
    }
    while ( v3 != v4 );
    v2 = self;
  }
  return (*(int (**)(hkpBvTreeAgent::Self *))(*(uint32_t *)v2 + 4))(self);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::invalidateTim  (binary VA: 0x170bd10)
// Original: hkpBvTreeAgent::invalidateTim
// ----------------------------------------------------------------------------
int hkpBvTreeAgent::invalidateTim(int a1, int a2)
{
  int v2;
  int result;
  int i;

  v2 = *(uint32_t *)(a1 + 12);
  result = 3 * *(uint32_t *)(a1 + 16);
  for ( i = v2 + 12 * *(uint32_t *)(a1 + 16); v2 != i; v2 += 12 )
  {
    result = *(uint32_t *)(v2 + 8);
    if ( result != 0 )
      result = G4_VCALL<int>(result, 44, a2);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::warpTime  (binary VA: 0x170bd60)
// Original: hkpBvTreeAgent::warpTime
// ----------------------------------------------------------------------------
int hkpBvTreeAgent::warpTime(int a1, int64_t a2, int a3)
{
  int v3;
  int result;
  int i;

  v3 = *(uint32_t *)(a1 + 12);
  result = 3 * *(uint32_t *)(a1 + 16);
  for ( i = v3 + 12 * *(uint32_t *)(a1 + 16); v3 != i; v3 += 12 )
  {
    result = *(uint32_t *)(v3 + 8);
    if ( result != 0 )
      result = G4_VCALL<int>(result, 48, (int)(a2), HIDWORD(a2), a3);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::LinearCastAabbCastCollector::addHit  (binary VA: 0x170bdc0)
// Original: hkpBvTreeAgent::LinearCastAabbCastCollector::addHit
// ----------------------------------------------------------------------------
float * hkpBvTreeAgent::LinearCastAabbCastCollector::addHit(hkpBvTreeAgent::LinearCastAabbCastCollector::Self *self, unsigned int a2)
{
  hkpBvTreeAgent::LinearCastAabbCastCollector::Self *v2;
  float *result;
  int *v4;
  int v5;
  int v6;
  uint32_t *v7;
  int v8;
  int savedregs;
  void *retaddr;
  typedef int _g4_t_v9;
  typedef float *_g4_t_v10;
  typedef int _g4_t_v11;
  typedef unsigned int _g4_t_v12;
  typedef char _g4_t_v13;
  typedef uint32_t _g4_t_v14[4];
  typedef uint32_t _g4_t_v15[134];
  enum : size_t {
    _g4_s0 = 640u,
    _g4_s1 = (0u + sizeof(_g4_t_v9)) > _g4_s0 ? (0u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v10)) > _g4_s1 ? (4u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v11)) > _g4_s2 ? (8u + sizeof(_g4_t_v11)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v12)) > _g4_s3 ? (12u + sizeof(_g4_t_v12)) : _g4_s3,
    _g4_s5 = (19u + sizeof(_g4_t_v13)) > _g4_s4 ? (19u + sizeof(_g4_t_v13)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v14)) > _g4_s5 ? (20u + sizeof(_g4_t_v14)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v15)) > _g4_s6 ? (36u + sizeof(_g4_t_v15)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 0u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 4u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 19u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 20u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 36u);

  v15[131] = (uint32_t)(uintptr_t)(&self);
  v2 = self;
  v12 = a2;
  result = (float *)(*(int (**)(uint32_t))(***((uint32_t ***)self + 3) + 64))(**((uint32_t **)self + 3));
  v11 = *((uint32_t *)v2 + 4);
  v4 = *(int **)(v11 + 16);
  if ( v4 != nullptr )
  {
    v10 = result;
    v9 = *v4;
    a2 = v12;
    self = (hkpBvTreeAgent::LinearCastAabbCastCollector::Self *)result;
    retaddr = *((void **)v2 + 3);
    savedregs = *((uint32_t *)v2 + 2);
    v15[133] = v11;
    v15[132] = (uint32_t)(uintptr_t)(v4);
    (*(void (**)(char *))(v9 + 28))(&v13);
    result = v10;
    if ( v13 != 0 )
    {
      v5 = G4_VCALL<int>(v10, 24, v12, v15);
      v6 = *((uint32_t *)v2 + 3);
      v14[1] = v12;
      v7 = *((uint32_t **)v2 + 4);
      v8 = *((uint32_t *)v2 + 2);
      v14[3] = v6;
      v14[0] = v5;
      v14[2] = *(uint32_t *)(v6 + 8);
      retaddr = *((void **)v2 + 6);
      (*(void (**)(int, uint32_t *, uint32_t *, uint32_t))(*v7
                                                           + 20
                                                           * *(uint8_t *)(*(uint8_t *)(v5 + 8)
                                                                                + *v7
                                                                                + 35
                                                                                * *(uint8_t *)(*(uint32_t *)v8 + 8)
                                                                                + 416)
                                                           + 2880))(
        v8,
        v14,
        v7,
        *((uint32_t *)v2 + 5));
      result = *((float **)v2 + 5);
      *((float *)v2 + 1) = fminf(*((float *)v2 + 1), result[1]);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::LinearCastAabbCastCollector::Destroy  (binary VA: 0x170bf30)
// Original: hkpBvTreeAgent::LinearCastAabbCastCollector::~LinearCastAabbCastCollector
// ----------------------------------------------------------------------------
void hkpBvTreeAgent::LinearCastAabbCastCollector::Destroy(hkpBvTreeAgent::LinearCastAabbCastCollector::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_209B900);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::updateShapeCollectionFilter  (binary VA: 0x170bf50)
// Original: hkpBvTreeAgent::updateShapeCollectionFilter
// ----------------------------------------------------------------------------
uint32_t * hkpBvTreeAgent::updateShapeCollectionFilter(hkpNullAgent::Self *a1, int a2, uint32_t *a3, uint32_t *a4, int a5)
{
  hkpNullAgent::Self *v5;
  int v6;
  uint32_t *result;
  int v8;
  int v9;
  int v10;
  int *v11;
  int v12;
  int *v13;
  int v14;
  hkpNullAgent::Self *v15;
  int v16;
  int v17;
  int v18;
  int v19;
  void *retaddr;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef uint32_t *_g4_t_v22;
  typedef int _g4_t_v23;
  typedef uint32_t *_g4_t_v24;
  typedef uint32_t *_g4_t_v25;
  typedef hkpNullAgent::Self *_g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef char _g4_t_v29;
  typedef uint32_t _g4_t_v30[4];
  typedef char _g4_t_v31;
  typedef hkpNullAgent::Self *_g4_t_v32;
  typedef int _g4_t_v33;
  typedef char *_g4_t_v34;
  enum : size_t {
    _g4_s0 = 672u,
    _g4_s1 = (0u + sizeof(_g4_t_v20)) > _g4_s0 ? (0u + sizeof(_g4_t_v20)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v21)) > _g4_s1 ? (8u + sizeof(_g4_t_v21)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v22)) > _g4_s2 ? (12u + sizeof(_g4_t_v22)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v23)) > _g4_s3 ? (24u + sizeof(_g4_t_v23)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v24)) > _g4_s4 ? (28u + sizeof(_g4_t_v24)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v25)) > _g4_s5 ? (32u + sizeof(_g4_t_v25)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v26)) > _g4_s6 ? (36u + sizeof(_g4_t_v26)) : _g4_s6,
    _g4_s8 = (40u + sizeof(_g4_t_v27)) > _g4_s7 ? (40u + sizeof(_g4_t_v27)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v28)) > _g4_s8 ? (40u + sizeof(_g4_t_v28)) : _g4_s8,
    _g4_s10 = (47u + sizeof(_g4_t_v29)) > _g4_s9 ? (47u + sizeof(_g4_t_v29)) : _g4_s9,
    _g4_s11 = (48u + sizeof(_g4_t_v30)) > _g4_s10 ? (48u + sizeof(_g4_t_v30)) : _g4_s10,
    _g4_s12 = (64u + sizeof(_g4_t_v31)) > _g4_s11 ? (64u + sizeof(_g4_t_v31)) : _g4_s11,
    _g4_s13 = (584u + sizeof(_g4_t_v32)) > _g4_s12 ? (584u + sizeof(_g4_t_v32)) : _g4_s12,
    _g4_s14 = (588u + sizeof(_g4_t_v33)) > _g4_s13 ? (588u + sizeof(_g4_t_v33)) : _g4_s13,
    _g4_s15 = (592u + sizeof(_g4_t_v34)) > _g4_s14 ? (592u + sizeof(_g4_t_v34)) : _g4_s14
  };
  alignas(16) uint8_t _g4_sf[_g4_s15];
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 0u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 8u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 12u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 24u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 28u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 32u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 36u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 40u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 40u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 47u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 48u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 64u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 584u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 588u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 592u);

  v32 = (hkpNullAgent::Self *)&a1;
  v23 = a2;
  v25 = a3;
  v5 = a1;
  v24 = a4;
  v21 = a5;
  v6 = 0;
  v26 = (hkpNullAgent::Self *)G4_VCALL<int>(*a3, 64);
  result = v30;
  if ( *((int *)v5 + 4) > 0 )
  {
    while ( 1 )
    {
      v27 = 12 * v6;
      v9 = *(uint32_t *)v26;
      v34 = &v31;
      v33 = *(uint32_t *)(*((uint32_t *)v5 + 3) + 12 * v6);
      v10 = (*(int (**)(hkpNullAgent::Self *))(v9 + 24))(v26);
      v30[3] = (uint32_t)(uintptr_t)(v25);
      v30[2] = v25[2];
      v11 = (int *)(*((uint32_t *)v5 + 3) + 12 * v6);
      v12 = *v11;
      v30[0] = v10;
      v30[1] = v12;
      v13 = (int *)v24[4];
      v14 = *v13;
      a2 = *v11;
      a1 = v26;
      retaddr = v25;
      (*(void (**)(char *, int *, uint32_t *, int))(v14 + 28))(&v29, v13, v24, v23);
      v22 = *(uint32_t **)(*((uint32_t *)v5 + 3) + 12 * v6 + 8);
      if ( v29 != 0 )
        break;
      result = (uint32_t *)hkpNullAgent::getNullAgent(v32);
      if ( v22 == result )
      {
LABEL_5:
        if ( (int32_t)(*((uint32_t *)v5 + 4)) <= ++v6 )
          return result;
      }
      else
      {
        ++v6;
        v15 = *(hkpNullAgent::Self **)(*((uint32_t *)v5 + 3) + v27 + 8);
        v16 = *(uint32_t *)v15;
        v33 = v21;
        v32 = v15;
        (*(void (**)(void))(v16 + 36))();
        v28 = *((uint32_t *)v5 + 3) + v27;
        result = (uint32_t *)hkpNullAgent::getNullAgent(v32);
        *(uint32_t *)(v28 + 8) = (uint32_t)(uintptr_t)(result);
        if ( (int32_t)(*((uint32_t *)v5 + 4)) <= v6 )
          return result;
      }
    }
    if ( v22 == (uint32_t *)hkpNullAgent::getNullAgent(v32) )
    {
      v20 = *((uint32_t *)v5 + 3) + v27;
      v17 = *v24 + 35 * *(uint8_t *)(*(uint32_t *)v23 + 8);
      v18 = *(uint8_t *)(v30[0] + 8);
      if ( v24[6] != 0 )
        v19 = *(uint8_t *)(v18 + v17 + 1641);
      else
        v19 = *(uint8_t *)(v18 + v17 + 416);
      result = (uint32_t *)(*(int (**)(int, uint32_t *, uint32_t *, uint32_t))(*v24 + 20 * v19 + 2868))(
                           v23,
                           v30,
                           v24,
                           *((uint32_t *)v5 + 2));
      *(uint32_t *)(v20 + 8) = (uint32_t)(uintptr_t)(result);
    }
    else
    {
      v8 = *(uint32_t *)(*((uint32_t *)v5 + 3) + v27 + 8);
      result = (uint32_t *)G4_VCALL<int>(v8, 40, v23, v30, v24, v21);
    }
    goto LABEL_5;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::LinearCastAabbCastCollector::Destroy_ea170c270  (binary VA: 0x170c270)
// Original: hkpBvTreeAgent::LinearCastAabbCastCollector::~LinearCastAabbCastCollector
// ----------------------------------------------------------------------------
void hkpBvTreeAgent::LinearCastAabbCastCollector::Destroy_ea170c270(hkpBvTreeAgent::LinearCastAabbCastCollector::Self *self)
{
  int address;

  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_209B900);
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  (*(void (**)(uint32_t, hkpBvTreeAgent::LinearCastAabbCastCollector::Self *, int))(**(uint32_t **)(*(uint32_t *)address + 44)
                                                                                  + 12))(
    *(uint32_t *)(*(uint32_t *)address + 44),
    self,
    28);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::Destroy  (binary VA: 0x170c2c0)
// Original: hkpBvTreeAgent::~hkpBvTreeAgent
// ----------------------------------------------------------------------------
void hkpBvTreeAgent::Destroy(hkpBvTreeAgent::Self *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209C148);
  v1 = *((uint32_t *)self + 5);
  *((uint32_t *)self + 4) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 3),
      12 * v1);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::Destroy_ea170c410  (binary VA: 0x170c410)
// Original: hkpBvTreeAgent::~hkpBvTreeAgent
// ----------------------------------------------------------------------------
void hkpBvTreeAgent::Destroy_ea170c410(hkpBvTreeAgent::Self *self)
{
  int v1;
  int v2;
  int v3;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209C148);
  v1 = *((uint32_t *)self + 5);
  *((uint32_t *)self + 4) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 3),
      12 * v1);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v2 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v3 = 64;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v3 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v2, 12, self, v3);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::Construct  (binary VA: 0x170c620)
// Original: hkpBvTreeAgent::hkpBvTreeAgent
// ----------------------------------------------------------------------------
void hkpBvTreeAgent::Construct(hkpBvTreeAgent::Self *self, hkpContactMgr::Self *a2)
{
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(a2);
  *((uint32_t *)self + 1) = -65535;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209C148);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  *((uint32_t *)self + 12) = 2139095022;
  *((uint32_t *)self + 13) = 2139095022;
  *((uint32_t *)self + 14) = 2139095022;
  *((uint32_t *)self + 8) = 2139095022;
  *((uint32_t *)self + 9) = 2139095022;
  *((uint32_t *)self + 10) = 2139095022;
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::createShapeBvAgent  (binary VA: 0x170c690)
// Original: hkpBvTreeAgent::createShapeBvAgent
// ----------------------------------------------------------------------------
hkpBvTreeAgent::Self * hkpBvTreeAgent::createShapeBvAgent(int a1, int a2, int a3, hkpContactMgr::Self *a4)
{
  int address;
  hkpBvTreeAgent::Self *v5;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v5 = (hkpBvTreeAgent::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                           *(uint32_t *)(*(uint32_t *)address + 44),
                           64);
  hkpBvTreeAgent::Construct(v5, a4);
  return v5;
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::createBvTreeShapeAgent  (binary VA: 0x170c6e0)
// Original: hkpBvTreeAgent::createBvTreeShapeAgent
// ----------------------------------------------------------------------------
hkpBvTreeAgent::Self * hkpBvTreeAgent::createBvTreeShapeAgent(int a1, int a2, int a3, hkpContactMgr::Self *a4)
{
  int address;
  hkpBvTreeAgent::Self *v5;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v5 = (hkpBvTreeAgent::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                           *(uint32_t *)(*(uint32_t *)address + 44),
                           64);
  hkpBvTreeAgent::Construct(v5, a4);
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_209C0E8);
  return v5;
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::createBvBvAgent  (binary VA: 0x170c740)
// Original: hkpBvTreeAgent::createBvBvAgent
// ----------------------------------------------------------------------------
hkpBvTreeAgent::Self * hkpBvTreeAgent::createBvBvAgent(int a1, int a2, int a3, hkpContactMgr::Self *a4)
{
  int v4;
  hkpBvTreeAgent::Self *v5;
  int address;

  if ( *(float *)(*(uint32_t *)(a2 + 8) + 160) > *(float *)(*(uint32_t *)(a1 + 8) + 160) )
  {
    address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    v5 = (hkpBvTreeAgent::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                             *(uint32_t *)(*(uint32_t *)address + 44),
                             64);
    hkpBvTreeAgent::Construct(v5, a4);
  }
  else
  {
    v4 = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    v5 = (hkpBvTreeAgent::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)v4 + 44) + 8))(
                             *(uint32_t *)(*(uint32_t *)v4 + 44),
                             64);
    hkpBvTreeAgent::Construct(v5, a4);
    *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_209C0E8);
  }
  return v5;
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::getUseAabbCaching  (binary VA: 0x170c800)
// Original: hkpBvTreeAgent::getUseAabbCaching
// ----------------------------------------------------------------------------
hkpBvTreeAgent::Self * hkpBvTreeAgent::getUseAabbCaching(hkpBvTreeAgent::Self *self)
{
  *(uint8_t *)self = hkpBvTreeAgent::m_useAabbCaching;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::setUseAabbCaching  (binary VA: 0x170c820)
// Original: hkpBvTreeAgent::setUseAabbCaching
// ----------------------------------------------------------------------------
int hkpBvTreeAgent::setUseAabbCaching(uint8_t a1)
{
  hkpBvTreeAgent::m_useAabbCaching = a1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::registerAgent  (binary VA: 0x170c840)
// Original: hkpBvTreeAgent::registerAgent
// ----------------------------------------------------------------------------
int hkpBvTreeAgent::registerAgent(hkpBvTreeAgent::Self *self)
{
  uint32_t v2[11];

  v2[0] = (uint32_t)(uintptr_t)(hkpBvTreeAgent::createBvTreeShapeAgent);
  v2[1] = (uint32_t)(uintptr_t)(hkpSymmetricAgentLinearCast_hkpBvTreeAgent_1bd3bf::staticGetPenetrations);
  v2[2] = (uint32_t)(uintptr_t)(hkpSymmetricAgentLinearCast_hkpBvTreeAgent_1bd3bf::staticGetClosestPoints);
  v2[3] = (uint32_t)(uintptr_t)(hkpSymmetricAgentLinearCast_hkpBvTreeAgent_1bd3bf::staticLinearCast);
  LOWORD(v2[4]) = 257;
  hkpCollisionDispatcher::registerCollisionAgent((int *)self, (int)(uintptr_t)(v2), 22, -1);
  hkpCollisionDispatcher::registerCollisionAgent((int *)self, (int)(uintptr_t)(v2), 7, -1);
  v2[0] = (uint32_t)(uintptr_t)(hkpBvTreeAgent::createShapeBvAgent);
  v2[1] = (uint32_t)(uintptr_t)(((int (*)(const hkTransformf::Self **, uint32_t *, uint32_t *, int))hkpBvTreeAgent::staticGetPenetrations));
  v2[2] = (uint32_t)(uintptr_t)(((int (*)(const hkTransformf::Self **, uint32_t *, uint32_t *, int))hkpBvTreeAgent::staticGetClosestPoints));
  v2[3] = (uint32_t)(uintptr_t)(((int (*)(const hkTransformf::Self **, uint32_t *, uint32_t *, int, int))hkpBvTreeAgent::staticLinearCast));
  LOWORD(v2[4]) = 256;
  hkpCollisionDispatcher::registerCollisionAgent((int *)self, (int)(uintptr_t)(v2), -1, 22);
  hkpCollisionDispatcher::registerCollisionAgent((int *)self, (int)(uintptr_t)(v2), -1, 7);
  v2[0] = (uint32_t)(uintptr_t)(hkpBvTreeAgent::createBvBvAgent);
  v2[1] = (uint32_t)(uintptr_t)(((int (*)(const hkTransformf::Self **, uint32_t *, uint32_t *, int))hkpBvTreeAgent::staticGetPenetrations));
  v2[2] = (uint32_t)(uintptr_t)(((int (*)(const hkTransformf::Self **, uint32_t *, uint32_t *, int))hkpBvTreeAgent::staticGetClosestPoints));
  v2[3] = (uint32_t)(uintptr_t)(((int (*)(const hkTransformf::Self **, uint32_t *, uint32_t *, int, int))hkpBvTreeAgent::staticLinearCast));
  LOWORD(v2[4]) = 256;
  hkpCollisionDispatcher::registerCollisionAgent((int *)self, (int)(uintptr_t)(v2), 22, 22);
  return hkpCollisionDispatcher::registerCollisionAgent((int *)self, (int)(uintptr_t)(v2), 7, 7);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::defaultAgentCreate  (binary VA: 0x170c9b0)
// Original: hkpBvTreeAgent::defaultAgentCreate
// ----------------------------------------------------------------------------
int hkpBvTreeAgent::defaultAgentCreate(int a1, int a2, uint32_t *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_170c9b0)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::calcAabbLinearCast  (binary VA: 0x170ca20)
// Original: hkpBvTreeAgent::calcAabbLinearCast
// ----------------------------------------------------------------------------
unsigned int hkpBvTreeAgent::calcAabbLinearCast(const hkTransformf::Self **a1, int a2, int a3, __m128 *a4)
{
  float v4; // xmm4_4
  float *v5;
  float v6; // xmm0_4
  __m128 v7;
  __m128 v8;
  __m128 v9;
  unsigned int result;
  __m128 v11;
  unsigned int v12;
  __m128 v13;
  __m128 v14;
  __m128 v15;
  __m128 v16;
  __m128 v17;
  __m128 v18;
  __m128 v19;
  __m128 v20;
  __m128 v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef uint32_t _g4_t_v24[19];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (0u + sizeof(_g4_t_v22)) > _g4_s0 ? (0u + sizeof(_g4_t_v22)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v23)) > _g4_s1 ? (4u + sizeof(_g4_t_v23)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v24)) > _g4_s2 ? (16u + sizeof(_g4_t_v24)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 0u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 4u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 16u);

  hkTransformf::setMulInverseMul((hkTransformf::Self *)v24, *(const hkTransformf::Self **)(a2 + 8), a1[2]);
  G4_VCALL<void>(*a1, 24, v24, *(uint32_t *)(a3 + 12), a4, v22, v23, a1, v24, v24[0], v24[1], v24[2], v24[3], v24[4], v24[5], v24[6], v24[7], v24[8], v24[9], v24[10], v24[11], v24[12], v24[13], v24[14], v24[15]);
g4_m128_raw(v9) = *(unsigned int *)(a3 + 80);
  v4 = *(float *)(a3 + 84);
  v5 = *(float **)(a2 + 8);
g4_m128_raw(v7) = *(unsigned int *)v5;
  v6 = *(float *)(a3 + 88);
g4_m128_lane<float>(v7, 0) = (float)((float)(g4_m128_lane<float>(v7, 0) *g4_m128_lane<float>(v9, 0)) + (float)(v5[1] * v4)) + (float)(v5[2] * v6);
g4_m128_raw(v8) = *((unsigned int *)v5 + 4);
g4_m128_lane<float>(v8, 0) = (float)((float)(g4_m128_lane<float>(v8, 0) *g4_m128_lane<float>(v9, 0)) + (float)(v5[5] * v4)) + (float)(v5[6] * v6);
g4_m128_lane<float>(v9, 0) = (float)((float)(g4_m128_lane<float>(v9, 0) * v5[8]) + (float)(v4 * v5[9])) + (float)(v6 * v5[10]);
  result = _mm_cvtsi128_si32(g4_m128_from<__m128i>(0LL));
  v11 = _mm_andnot_ps(_mm_cmplt_ss(g4_m128_from<__m128>(0LL), v7), v7);
  v12 = result;
  v13 = _mm_andnot_ps(_mm_cmplt_ss(g4_m128_from<__m128>(0LL), v8), v8);
  if (g4_m128_lane<float>(v9, 0) <= 0.0 )
  {
    result = _mm_cvtsi128_si32(g4_m128_raw(G4_BITCAST<__m128i>(v9)));
    v12 = result;
  }
  v14 = _mm_cmplt_ss(v7, g4_m128_from<__m128>(0LL));
  v15 = _mm_and_ps(g4_m128_from<__m128>(0LL), v14);
  v16 = _mm_andnot_ps(v14, v7);
  v17 = _mm_andnot_ps(_mm_cmplt_ss(v8, g4_m128_from<__m128>(0LL)), v8);
  if (g4_m128_lane<float>(v9, 0) < 0.0 )
  {
    v9 = v15;
    v18 = v15;
  }
  else if (g4_m128_lane<float>(v15, 0) >g4_m128_lane<float>(v9, 0) )
  {
    v18 = v15;
  }
  else
  {
    v18 = v9;
  }
g4_m128_lane<uint64_t>(v19, 0) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(v16, v17), 0);
g4_m128_lane<uint64_t>(v19, 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(v9, v18), 0);
g4_m128_lane<uint64_t>(v20, 0) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(v11, v13), 0);
g4_m128_lane<uint64_t>(v20, 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(g4_m128_from<__m128>(_mm_cvtsi32_si128(result)), g4_m128_from<__m128>(_mm_cvtsi32_si128(v12))), 0);
  v21 = _mm_add_ps(v20, *a4);
  a4[1] = _mm_add_ps(v19, a4[1]);
  *a4 = v21;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::staticLinearCast  (binary VA: 0x170cbb0)
// Original: hkpBvTreeAgent::staticLinearCast
// ----------------------------------------------------------------------------
int hkpBvTreeAgent::staticLinearCast(const hkTransformf::Self **a1, uint32_t *a2, uint32_t *a3, int a4, int a5)
{
  uint32_t *v5;
  int *address;
  int v7;
  uint32_t *v8;
  uint64_t v9; // rax
  int v10;
  uint32_t *v11;
  uint64_t v12; // rax
  const hkTransformf::Self ***v13;
  int v14;
  int *v15;
  int v16;
  int v17;
  int v18;
  int v19;
  uint32_t *v20;
  uint64_t v21; // rax
  int result;
  uint32_t *savedregs;
  void *retaddr;
  typedef int *_g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef const hkTransformf::Self ***_g4_t_v28;
  typedef int _g4_t_v29;
  typedef void *_g4_t_v30;
  typedef uint32_t *_g4_t_v31;
  typedef const hkTransformf::Self **_g4_t_v32;
  typedef char _g4_t_v33;
  typedef uint32_t _g4_t_v34[4];
  typedef __m128 _g4_t_v35[2];
  typedef char _g4_t_v36[512];
  typedef const hkTransformf::Self ***_g4_t_v37;
  typedef int _g4_t_v38;
  typedef int _g4_t_v39;
  typedef uint32_t _g4_t_v40[135];
  enum : size_t {
    _g4_s0 = 1216u,
    _g4_s1 = (0u + sizeof(_g4_t_v23)) > _g4_s0 ? (0u + sizeof(_g4_t_v23)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v24)) > _g4_s1 ? (4u + sizeof(_g4_t_v24)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v25)) > _g4_s2 ? (4u + sizeof(_g4_t_v25)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v26)) > _g4_s3 ? (8u + sizeof(_g4_t_v26)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v27)) > _g4_s4 ? (12u + sizeof(_g4_t_v27)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v28)) > _g4_s5 ? (20u + sizeof(_g4_t_v28)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v29)) > _g4_s6 ? (24u + sizeof(_g4_t_v29)) : _g4_s6,
    _g4_s8 = (24u + sizeof(_g4_t_v30)) > _g4_s7 ? (24u + sizeof(_g4_t_v30)) : _g4_s7,
    _g4_s9 = (28u + sizeof(_g4_t_v31)) > _g4_s8 ? (28u + sizeof(_g4_t_v31)) : _g4_s8,
    _g4_s10 = (32u + sizeof(_g4_t_v32)) > _g4_s9 ? (32u + sizeof(_g4_t_v32)) : _g4_s9,
    _g4_s11 = (39u + sizeof(_g4_t_v33)) > _g4_s10 ? (39u + sizeof(_g4_t_v33)) : _g4_s10,
    _g4_s12 = (40u + sizeof(_g4_t_v34)) > _g4_s11 ? (40u + sizeof(_g4_t_v34)) : _g4_s11,
    _g4_s13 = (56u + sizeof(_g4_t_v35)) > _g4_s12 ? (56u + sizeof(_g4_t_v35)) : _g4_s12,
    _g4_s14 = (88u + sizeof(_g4_t_v36)) > _g4_s13 ? (88u + sizeof(_g4_t_v36)) : _g4_s13,
    _g4_s15 = (600u + sizeof(_g4_t_v37)) > _g4_s14 ? (600u + sizeof(_g4_t_v37)) : _g4_s14,
    _g4_s16 = (604u + sizeof(_g4_t_v38)) > _g4_s15 ? (604u + sizeof(_g4_t_v38)) : _g4_s15,
    _g4_s17 = (608u + sizeof(_g4_t_v39)) > _g4_s16 ? (608u + sizeof(_g4_t_v39)) : _g4_s16,
    _g4_s18 = (612u + sizeof(_g4_t_v40)) > _g4_s17 ? (612u + sizeof(_g4_t_v40)) : _g4_s17
  };
  alignas(16) uint8_t _g4_sf[_g4_s18];
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 0u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 4u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 4u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 8u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 12u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 20u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 24u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 24u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 28u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 32u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 39u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 40u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 56u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 88u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 600u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 604u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 608u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 612u);

  v40[131] = (uint32_t)(uintptr_t)(&a1);
  v32 = a1;
  v31 = a2;
  v27 = a4;
  v26 = a5;
  v5 = a3;
  address = (int *)_emutls_get_address(&g4_emutls_v_hkMonitorStream__m_instance);
  v7 = *address;
  v23 = address;
  v8 = *(uint32_t **)(*address + 4);
  if ( (unsigned int)(uintptr_t)(v8) < *(uint32_t *)(*address + 12) )
  {
    *v8 = (uint32_t)(uintptr_t)("LtBvTree");
    v8[3] = (uint32_t)(uintptr_t)("StQueryTree");
    v9 = __rdtsc();
    v8[1] = v9;
    *(uint32_t *)(v7 + 4) = (uint32_t)(uintptr_t)(v8 + 4);
  }
  hkpBvTreeAgent::calcAabbLinearCast(v32, (int)(uintptr_t)(v31), (int)(uintptr_t)(v5), v35);
  v38 = 0;
  v39 = -2147483520;
  v29 = *v31;
  v37 = (const hkTransformf::Self ***)v40;
  G4_VCALL<void>(v29, 76, v35, &v37);
  v10 = *v23;
  v11 = *(uint32_t **)(*v23 + 4);
  if ( (unsigned int)(uintptr_t)(v11) < *(uint32_t *)(*v23 + 12) )
  {
    *v11 = (uint32_t)(uintptr_t)("StNarrowPhase");
    v12 = __rdtsc();
    v11[1] = v12;
    *(uint32_t *)(v10 + 4) = (uint32_t)(uintptr_t)(v11 + 3);
  }
  v13 = v37;
  v14 = *((uint8_t *)*v32 + 8);
  v34[3] = (uint32_t)(uintptr_t)(v31);
  v24 = v14;
  v28 = &v37[v38];
  v34[2] = v31[2];
  v30 = (void *)G4_VCALL<int>(v29, 64);
  v25 = 35 * v24;
  while ( v13 != v28 )
  {
    while ( 1 )
    {
      v15 = (int *)v5[4];
      v16 = *v15;
      a1 = *v13;
      v40[132] = (uint32_t)(uintptr_t)(v15);
      retaddr = v30;
      savedregs = v31;
      v40[133] = (uint32_t)(uintptr_t)(v5);
      v40[134] = (uint32_t)(uintptr_t)(v32);
      (*(void (**)(char *))(v16 + 28))(&v33);
      if ( v33 != 0 )
        break;
      if ( ++v13 == v28 )
        goto LABEL_10;
    }
    v17 = G4_VCALL<int>(v30, 24, *v13++, v36);
    v18 = *(uint8_t *)(v17 + 8);
    v34[1] = (uint32_t)(uintptr_t)(*(v13 - 1));
    v34[0] = v17;
    (*(void (**)(const hkTransformf::Self **, uint32_t *, uint32_t *, int, int))(*v5
                                                                             + 20
                                                                             * *(uint8_t *)(v18 + *v5 + v25 + 416)
                                                                             + 2880))(
      v32,
      v34,
      v5,
      v27,
      v26);
  }
LABEL_10:
  v19 = *v23;
  v20 = *(uint32_t **)(*v23 + 4);
  if ( (unsigned int)(uintptr_t)(v20) < *(uint32_t *)(*v23 + 12) )
  {
    *v20 = (uint32_t)(uintptr_t)("lt");
    v21 = __rdtsc();
    v20[1] = v21;
    *(uint32_t *)(v19 + 4) = (uint32_t)(uintptr_t)(v20 + 3);
  }
  result = v39;
  v38 = 0;
  if ( v39 >= 0 )
    return (*(int (**)(uint32_t *, const hkTransformf::Self ***, int))(hkContainerHeapAllocator::s_alloc + 20))(
             (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
             v37,
             4 * v39);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::linearCast  (binary VA: 0x170ce90)
// Original: hkpBvTreeAgent::linearCast
// ----------------------------------------------------------------------------
int hkpBvTreeAgent::linearCast(int a1, const hkTransformf::Self **a2, uint32_t *a3, uint32_t *a4, int a5, int a6)
{
  return hkpBvTreeAgent::staticLinearCast(a2, a3, a4, a5, a6);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::staticCalcAabb  (binary VA: 0x170d030)
// Original: hkpBvTreeAgent::staticCalcAabb
// ----------------------------------------------------------------------------
int hkpBvTreeAgent::staticCalcAabb(const hkTransformf::Self **a1, int a2, int a3, int a4)
{
  uint8_t v5[76];

  hkTransformf::setMulInverseMul((hkTransformf::Self *)v5, *(const hkTransformf::Self **)(a2 + 8), a1[2]);
  return G4_VCALL<int>(*a1, 24, v5, *(uint32_t *)(a3 + 12), a4);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::staticGetClosestPoints  (binary VA: 0x170d0a0)
// Original: hkpBvTreeAgent::staticGetClosestPoints
// ----------------------------------------------------------------------------
int hkpBvTreeAgent::staticGetClosestPoints(const hkTransformf::Self **a1, uint32_t *a2, uint32_t *a3, int a4)
{
  int *address;
  int v5;
  uint32_t *v6;
  uint64_t v7; // rax
  hkLifoAllocator::Self *v8;
  int v9;
  char *v10;
  int v11;
  int v12;
  bool v13; // cc
  int v14;
  int v15;
  int v16;
  uint32_t *v17;
  int v18;
  const hkTransformf::Self **v19;
  int *v20;
  int v21;
  int v22;
  int v23;
  hkLifoAllocator::Self *v24;
  uint64_t v25; // rax
  int v26;
  uint32_t *v27;
  uint64_t v28; // rax
  hkLifoAllocator::Self *v29;
  int v30;
  uint32_t *v31;
  uint32_t *savedregs;
  void *retaddr;
  typedef hkLifoAllocator::Self **_g4_t_v33;
  typedef int *_g4_t_v34;
  typedef int _g4_t_v35;
  typedef int _g4_t_v36;
  typedef void *_g4_t_v37;
  typedef uint32_t *_g4_t_v38;
  typedef const hkTransformf::Self **_g4_t_v39;
  typedef int _g4_t_v40;
  typedef uint32_t *_g4_t_v41;
  typedef char *_g4_t_v42;
  typedef char _g4_t_v43;
  typedef uint32_t _g4_t_v44[4];
  typedef uint8_t _g4_t_v45[32];
  typedef uint32_t _g4_t_v46[134];
  enum : size_t {
    _g4_s0 = 704u,
    _g4_s1 = (0u + sizeof(_g4_t_v33)) > _g4_s0 ? (0u + sizeof(_g4_t_v33)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v34)) > _g4_s1 ? (4u + sizeof(_g4_t_v34)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v35)) > _g4_s2 ? (8u + sizeof(_g4_t_v35)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v36)) > _g4_s3 ? (12u + sizeof(_g4_t_v36)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v37)) > _g4_s4 ? (16u + sizeof(_g4_t_v37)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v38)) > _g4_s5 ? (20u + sizeof(_g4_t_v38)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v39)) > _g4_s6 ? (24u + sizeof(_g4_t_v39)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v40)) > _g4_s7 ? (36u + sizeof(_g4_t_v40)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v41)) > _g4_s8 ? (40u + sizeof(_g4_t_v41)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v42)) > _g4_s9 ? (44u + sizeof(_g4_t_v42)) : _g4_s9,
    _g4_s11 = (51u + sizeof(_g4_t_v43)) > _g4_s10 ? (51u + sizeof(_g4_t_v43)) : _g4_s10,
    _g4_s12 = (52u + sizeof(_g4_t_v44)) > _g4_s11 ? (52u + sizeof(_g4_t_v44)) : _g4_s11,
    _g4_s13 = (68u + sizeof(_g4_t_v45)) > _g4_s12 ? (68u + sizeof(_g4_t_v45)) : _g4_s12,
    _g4_s14 = (100u + sizeof(_g4_t_v46)) > _g4_s13 ? (100u + sizeof(_g4_t_v46)) : _g4_s13
  };
  alignas(16) uint8_t _g4_sf[_g4_s14];
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 0u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 4u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 8u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 12u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 16u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 20u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 24u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 36u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 40u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 44u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 51u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 52u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 68u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 100u);

  v46[130] = (uint32_t)(uintptr_t)(&a1);
  v39 = a1;
  v38 = a2;
  v41 = a3;
  v36 = a4;
  address = (int *)_emutls_get_address(&g4_emutls_v_hkMonitorStream__m_instance);
  v5 = *address;
  v34 = address;
  v6 = *(uint32_t **)(*address + 4);
  if ( (unsigned int)(uintptr_t)(v6) < *(uint32_t *)(*address + 12) )
  {
    *v6 = (uint32_t)(uintptr_t)("LtBvTree");
    v6[3] = (uint32_t)(uintptr_t)("StQueryTree");
    v7 = __rdtsc();
    v6[1] = v7;
    *(uint32_t *)(v5 + 4) = (uint32_t)(uintptr_t)(v6 + 4);
  }
  hkpBvTreeAgent::staticCalcAabb(v39, (int)(uintptr_t)(v38), (int)(uintptr_t)(v41), (int)(uintptr_t)(v45));
  v33 = (hkLifoAllocator::Self **)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE);
  v8 = *v33;
  v42 = *((char **)*v33 + 3);
  if ( *((int *)*v33 + 2) > 0x1FFF && (unsigned int)(v9 = *((uint32_t *)*v33 + 3) + 0x2000) <= *((uint32_t *)v8 + 4) )
  {
    *((uint32_t *)v8 + 3) = v9;
    v10 = v42;
  }
  else
  {
    v42 = (char *)hkLifoAllocator::allocateFromNewSlab(v8, 0x2000);
    v10 = v42;
  }
  v11 = *v38;
  v12 = G4_VCALL<int>(*v38, 84, v45, v10, 2048);
  if ( v12 != 0 )
  {
    v13 = v12 < 2048;
    v14 = v12;
    v15 = 2048;
    if ( v13 )
      v15 = v14;
    v40 = v15;
    v16 = *v34;
    v17 = *(uint32_t **)(*v34 + 4);
    if ( (unsigned int)(uintptr_t)(v17) < *(uint32_t *)(*v34 + 12) )
    {
      *v17 = (uint32_t)(uintptr_t)("StNarrowPhase");
      v28 = __rdtsc();
      v17[1] = v28;
      *(uint32_t *)(v16 + 4) = (uint32_t)(uintptr_t)(v17 + 3);
    }
    v37 = (void *)G4_VCALL<int>(v11, 64);
    v44[3] = (uint32_t)(uintptr_t)(v38);
    v18 = 0;
    v44[2] = v38[2];
    v35 = 35 * *((uint8_t *)*v39 + 8);
    if ( v40 > 0 )
    {
      do
      {
        v19 = *(const hkTransformf::Self ***)&v42[4 * v18];
        v20 = (int *)v41[4];
        if ( v20 != nullptr )
        {
          v21 = *v20;
          v46[132] = (uint32_t)(uintptr_t)(v41);
          retaddr = v37;
          savedregs = v38;
          v46[131] = (uint32_t)(uintptr_t)(v20);
          a1 = v19;
          v46[133] = (uint32_t)(uintptr_t)(v39);
          (*(void (**)(char *))(v21 + 28))(&v43);
          if ( v43 != 0 )
          {
            v22 = G4_VCALL<int>(v37, 24, v19, v46);
            v44[1] = (uint32_t)(uintptr_t)(v19);
            v23 = *(uint8_t *)(v22 + 8);
            v44[0] = v22;
            (*(void (**)(const hkTransformf::Self **, uint32_t *, uint32_t *, int))(*v41
                                                                                + 20
                                                                                * *(uint8_t *)(v23 + *v41 + v35 + 416)
                                                                                + 2876))(
              v39,
              v44,
              v41,
              v36);
          }
        }
        ++v18;
      }
      while ( v18 != v40 );
    }
    v24 = *v33;
    if ( *((int *)*v33 + 2) <= 0x1FFF || *((char **)v24 + 3) != v42 + 0x2000 || v42 == *((char **)v24 + 5) )
      hkLifoAllocator::slowBlockFree(v24, v42, 0x2000);
    else
      *((uint32_t *)v24 + 3) = (uint32_t)(uintptr_t)(v42);
    LODWORD(v25) = (uint32_t)(uintptr_t)(v34);
    v26 = *v34;
    v27 = *(uint32_t **)(*v34 + 4);
    if ( (unsigned int)(uintptr_t)(v27) < *(uint32_t *)(*v34 + 12) )
    {
      *v27 = (uint32_t)(uintptr_t)("lt");
      v25 = __rdtsc();
      v27[1] = v25;
      *(uint32_t *)(v26 + 4) = (uint32_t)(uintptr_t)(v27 + 3);
    }
  }
  else
  {
    v29 = *v33;
    if ( *((int *)*v33 + 2) <= 0x1FFF || *((char **)v29 + 3) != v42 + 0x2000 || v42 == *((char **)v29 + 5) )
      hkLifoAllocator::slowBlockFree(v29, v42, 0x2000);
    else
      *((uint32_t *)v29 + 3) = (uint32_t)(uintptr_t)(v42);
    LODWORD(v25) = (uint32_t)(uintptr_t)(v34);
    v30 = *v34;
    v31 = *(uint32_t **)(*v34 + 4);
    if ( (unsigned int)(uintptr_t)(v31) < *(uint32_t *)(*v34 + 12) )
    {
      *v31 = (uint32_t)(uintptr_t)("lt");
      v25 = __rdtsc();
      v31[1] = v25;
      *(uint32_t *)(v30 + 4) = (uint32_t)(uintptr_t)(v31 + 3);
    }
  }
  return v25;
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::getClosestPoints  (binary VA: 0x170d470)
// Original: hkpBvTreeAgent::getClosestPoints
// ----------------------------------------------------------------------------
int hkpBvTreeAgent::getClosestPoints(int a1, const hkTransformf::Self **a2, uint32_t *a3, uint32_t *a4, int a5)
{
  return hkpBvTreeAgent::staticGetClosestPoints(a2, a3, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::staticGetPenetrations  (binary VA: 0x170d510)
// Original: hkpBvTreeAgent::staticGetPenetrations
// ----------------------------------------------------------------------------
int hkpBvTreeAgent::staticGetPenetrations(const hkTransformf::Self **a1, uint32_t *a2, uint32_t *a3, int a4)
{
  uint32_t *v4;
  int *address;
  int v6;
  uint32_t *v7;
  uint64_t v8; // rax
  int v9;
  uint32_t *v10;
  uint64_t v11; // rax
  const hkTransformf::Self ***v12;
  int v13;
  int *v14;
  int v15;
  int v16;
  int v17;
  int v18;
  uint32_t *v19;
  uint64_t v20; // rax
  int result;
  uint32_t *savedregs;
  void *retaddr;
  typedef int *_g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_i;
  typedef int _g4_t_v25;
  typedef const hkTransformf::Self ***_g4_t_v26;
  typedef uint32_t *_g4_t_v27;
  typedef int _g4_t_v28;
  typedef void *_g4_t_v29;
  typedef const hkTransformf::Self **_g4_t_v30;
  typedef char _g4_t_v31;
  typedef uint32_t _g4_t_v32[4];
  typedef uint8_t _g4_t_v33[32];
  typedef char _g4_t_v34[512];
  typedef const hkTransformf::Self ***_g4_t_v35;
  typedef int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef uint32_t _g4_t_v38[135];
  enum : size_t {
    _g4_s0 = 1216u,
    _g4_s1 = (0u + sizeof(_g4_t_v22)) > _g4_s0 ? (0u + sizeof(_g4_t_v22)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v23)) > _g4_s1 ? (4u + sizeof(_g4_t_v23)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_i)) > _g4_s2 ? (4u + sizeof(_g4_t_i)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v25)) > _g4_s3 ? (8u + sizeof(_g4_t_v25)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v26)) > _g4_s4 ? (16u + sizeof(_g4_t_v26)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v27)) > _g4_s5 ? (20u + sizeof(_g4_t_v27)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v28)) > _g4_s6 ? (24u + sizeof(_g4_t_v28)) : _g4_s6,
    _g4_s8 = (24u + sizeof(_g4_t_v29)) > _g4_s7 ? (24u + sizeof(_g4_t_v29)) : _g4_s7,
    _g4_s9 = (28u + sizeof(_g4_t_v30)) > _g4_s8 ? (28u + sizeof(_g4_t_v30)) : _g4_s8,
    _g4_s10 = (35u + sizeof(_g4_t_v31)) > _g4_s9 ? (35u + sizeof(_g4_t_v31)) : _g4_s9,
    _g4_s11 = (36u + sizeof(_g4_t_v32)) > _g4_s10 ? (36u + sizeof(_g4_t_v32)) : _g4_s10,
    _g4_s12 = (52u + sizeof(_g4_t_v33)) > _g4_s11 ? (52u + sizeof(_g4_t_v33)) : _g4_s11,
    _g4_s13 = (84u + sizeof(_g4_t_v34)) > _g4_s12 ? (84u + sizeof(_g4_t_v34)) : _g4_s12,
    _g4_s14 = (596u + sizeof(_g4_t_v35)) > _g4_s13 ? (596u + sizeof(_g4_t_v35)) : _g4_s13,
    _g4_s15 = (600u + sizeof(_g4_t_v36)) > _g4_s14 ? (600u + sizeof(_g4_t_v36)) : _g4_s14,
    _g4_s16 = (604u + sizeof(_g4_t_v37)) > _g4_s15 ? (604u + sizeof(_g4_t_v37)) : _g4_s15,
    _g4_s17 = (608u + sizeof(_g4_t_v38)) > _g4_s16 ? (608u + sizeof(_g4_t_v38)) : _g4_s16
  };
  alignas(16) uint8_t _g4_sf[_g4_s17];
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 0u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 4u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 4u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 8u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 16u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 20u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 24u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 24u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 28u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 35u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 36u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 52u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 84u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 596u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 600u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 604u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 608u);

  v38[131] = (uint32_t)(uintptr_t)(&a1);
  v30 = a1;
  v27 = a2;
  v25 = a4;
  v4 = a3;
  address = (int *)_emutls_get_address(&g4_emutls_v_hkMonitorStream__m_instance);
  v6 = *address;
  v22 = address;
  v7 = *(uint32_t **)(*address + 4);
  if ( (unsigned int)(uintptr_t)(v7) < *(uint32_t *)(*address + 12) )
  {
    *v7 = (uint32_t)(uintptr_t)("LtBvTree");
    v7[3] = (uint32_t)(uintptr_t)("StQueryTree");
    v8 = __rdtsc();
    v7[1] = v8;
    *(uint32_t *)(v6 + 4) = (uint32_t)(uintptr_t)(v7 + 4);
  }
  hkpBvTreeAgent::staticCalcAabb(v30, (int)(uintptr_t)(v27), (int)(uintptr_t)(v4), (int)(uintptr_t)(v33));
  v36 = 0;
  v37 = -2147483520;
  v28 = *v27;
  v35 = (const hkTransformf::Self ***)v38;
  G4_VCALL<void>(v28, 76, v33, &v35);
  v9 = *v22;
  v10 = *(uint32_t **)(*v22 + 4);
  if ( (unsigned int)(uintptr_t)(v10) < *(uint32_t *)(*v22 + 12) )
  {
    *v10 = (uint32_t)(uintptr_t)("StNarrowPhase");
    v11 = __rdtsc();
    v10[1] = v11;
    *(uint32_t *)(v9 + 4) = (uint32_t)(uintptr_t)(v10 + 3);
  }
  v12 = v35;
  v13 = *((uint8_t *)*v30 + 8);
  v32[3] = (uint32_t)(uintptr_t)(v27);
  v23 = v13;
  v26 = &v35[v36];
  v32[2] = v27[2];
  v29 = (void *)G4_VCALL<int>(v28, 64);
  for ( i = 35 * v23; v12 != v26; ++v12 )
  {
    v14 = (int *)v4[4];
    v15 = *v14;
    a1 = *v12;
    v38[132] = (uint32_t)(uintptr_t)(v14);
    retaddr = v29;
    savedregs = v27;
    v38[133] = (uint32_t)(uintptr_t)(v4);
    v38[134] = (uint32_t)(uintptr_t)(v30);
    (*(void (**)(char *))(v15 + 28))(&v31);
    if ( v31 != 0 )
    {
      v16 = G4_VCALL<int>(v29, 24, *v12, v34);
      v17 = *(uint8_t *)(v16 + 8);
      v32[1] = (uint32_t)(uintptr_t)(*v12);
      v32[0] = v16;
      (*(void (**)(const hkTransformf::Self **, uint32_t *, uint32_t *, int))(*v4
                                                                          + 20
                                                                          * *(uint8_t *)(v17 + *v4 + i + 416)
                                                                          + 2872))(
        v30,
        v32,
        v4,
        v25);
      if ( *(uint8_t *)(v25 + 4) != 0 )
        break;
    }
  }
  v18 = *v22;
  v19 = *(uint32_t **)(*v22 + 4);
  if ( (unsigned int)(uintptr_t)(v19) < *(uint32_t *)(*v22 + 12) )
  {
    *v19 = (uint32_t)(uintptr_t)("lt");
    v20 = __rdtsc();
    v19[1] = v20;
    *(uint32_t *)(v18 + 4) = (uint32_t)(uintptr_t)(v19 + 3);
  }
  result = v37;
  v36 = 0;
  if ( v37 >= 0 )
    return (*(int (**)(uint32_t *, const hkTransformf::Self ***, int))(hkContainerHeapAllocator::s_alloc + 20))(
             (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
             v35,
             4 * v37);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::getPenetrations  (binary VA: 0x170d7d0)
// Original: hkpBvTreeAgent::getPenetrations
// ----------------------------------------------------------------------------
int hkpBvTreeAgent::getPenetrations(int a1, const hkTransformf::Self **a2, uint32_t *a3, uint32_t *a4, int a5)
{
  return hkpBvTreeAgent::staticGetPenetrations(a2, a3, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::processCollision  (binary VA: 0x170d870)
// Original: hkpBvTreeAgent::processCollision
// ----------------------------------------------------------------------------
int hkpBvTreeAgent::processCollision(hkpNullAgent::Self *a1, const hkTransformf::Self **a2, const hkTransformf::Self **a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_170d870)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}


