#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpBvTreeA.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_170bcb0(void);
extern "C" void g4r_170bd10(void);
extern "C" void g4r_170c270(void);
extern "C" void g4r_170c690(void);
extern "C" void g4r_170c6e0(void);
extern "C" void g4r_170ce90(void);
extern "C" void g4r_170d030(void);
extern "C" void g4r_170d470(void);
extern "C" void g4r_170d7d0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_170c2c0(void);
extern "C" void g4r_170c410(void);
extern "C" void g4r_170c620(void);
extern "C" void g4r_170c740(void);
extern "C" void g4r_170c840(void);
extern "C" void g4r_170ca20(void);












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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_170bcb0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::invalidateTim  (binary VA: 0x170bd10)
// Original: hkpBvTreeAgent::invalidateTim
// ----------------------------------------------------------------------------
int hkpBvTreeAgent::invalidateTim(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_170bd10)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::warpTime  (binary VA: 0x170bd60)
// Original: hkpBvTreeAgent::warpTime
// ----------------------------------------------------------------------------
int hkpBvTreeAgent::warpTime(hkpBvTreeAgent::Self *self, float oldTime, float newTime, const void *input)
{
  int v3;
  int result;
  int i;

  v3 = *(uint32_t *)((char *)self + 12);
  result = 3 * *(uint32_t *)((char *)self + 16);
  for ( i = v3 + 12 * *(uint32_t *)((char *)self + 16); v3 != i; v3 += 12 )
  {
    result = *(uint32_t *)(v3 + 8);
    if ( result != 0 )
      result = G4_VCALL<int>(result, 48, oldTime, newTime, input);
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
  int v9;
  float *v10;
  int v11;
  unsigned int v12;
  char v13;
  alignas(4) uint32_t v14[4];
  alignas(16) uint32_t v15[134];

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
    (*(void (**)(char *, int *, uint32_t, uint32_t, uint32_t, float *, unsigned int))(v9 + 28))(&v13, v4, v11, *((uint32_t *)v2 + 2), *((uint32_t *)v2 + 3), result, v12);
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
  int v20;
  int v21;
  uint32_t *v22;
  int v23;
  uint32_t *v24;
  uint32_t *v25;
  hkpNullAgent::Self *v26;
  int v27;
  int v28;
  char v29;
  alignas(4) uint32_t v30[4];
  alignas(16) char v31[512];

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
      v10 = (*(int (**)(hkpNullAgent::Self *, uint32_t, char *))(v9 + 24))(
              v26,
              *(uint32_t *)(*((uint32_t *)v5 + 3) + 12 * v6),
              v31);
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
      (*(void (**)(char *, int *, uint32_t *, int, uint32_t *, hkpNullAgent::Self *, int))(v14 + 28))(&v29, v13, v24, v23, v25, v26, *v11);
      v22 = *(uint32_t **)(*((uint32_t *)v5 + 3) + 12 * v6 + 8);
      if ( v29 != 0 )
        break;
      result = (uint32_t *)hkpNullAgent::getNullAgent();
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
        (*(void (**)(hkpNullAgent::Self *, int))(v16 + 36))(v15, v21);
        v28 = *((uint32_t *)v5 + 3) + v27;
        result = (uint32_t *)hkpNullAgent::getNullAgent();
        *(uint32_t *)(v28 + 8) = (uint32_t)(uintptr_t)(result);
        if ( (int32_t)(*((uint32_t *)v5 + 4)) <= v6 )
          return result;
      }
    }
    if ( v22 == (uint32_t *)hkpNullAgent::getNullAgent() )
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
  reinterpret_cast<void (*)(uint32_t)>(&g4r_170c270)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::Destroy  (binary VA: 0x170c2c0)
// Original: hkpBvTreeAgent::~hkpBvTreeAgent
// ----------------------------------------------------------------------------
void hkpBvTreeAgent::Destroy(hkpBvTreeAgent::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_170c2c0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::Destroy_ea170c410  (binary VA: 0x170c410)
// Original: hkpBvTreeAgent::~hkpBvTreeAgent
// ----------------------------------------------------------------------------
void hkpBvTreeAgent::Destroy_ea170c410(hkpBvTreeAgent::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_170c410)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::Construct  (binary VA: 0x170c620)
// Original: hkpBvTreeAgent::hkpBvTreeAgent
// ----------------------------------------------------------------------------
void hkpBvTreeAgent::Construct(hkpBvTreeAgent::Self *self, hkpContactMgr::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_170c620)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::createShapeBvAgent  (binary VA: 0x170c690)
// Original: hkpBvTreeAgent::createShapeBvAgent
// ----------------------------------------------------------------------------
hkpBvTreeAgent::Self * hkpBvTreeAgent::createShapeBvAgent(int a1, int a2, int a3, hkpContactMgr::Self *a4)
{
  return (hkpBvTreeAgent::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_170c690)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::createBvTreeShapeAgent  (binary VA: 0x170c6e0)
// Original: hkpBvTreeAgent::createBvTreeShapeAgent
// ----------------------------------------------------------------------------
hkpBvTreeAgent::Self * hkpBvTreeAgent::createBvTreeShapeAgent(int a1, int a2, int a3, hkpContactMgr::Self *a4)
{
  return (hkpBvTreeAgent::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_170c6e0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::createBvBvAgent  (binary VA: 0x170c740)
// Original: hkpBvTreeAgent::createBvBvAgent
// ----------------------------------------------------------------------------
hkpBvTreeAgent::Self * hkpBvTreeAgent::createBvBvAgent(int a1, int a2, int a3, hkpContactMgr::Self *a4)
{
  return (hkpBvTreeAgent::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_170c740)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_170c840)((uint32_t)(uintptr_t)self);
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
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_170ca20)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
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
  int *v23;
  int v24;
  int v25;
  int v26;
  int v27;
  const hkTransformf::Self ***v28;
  int v29;
  void *v30;
  uint32_t *v31;
  const hkTransformf::Self **v32;
  char v33;
  alignas(4) uint32_t v34[4];
  alignas(16) __m128 v35[2];
  alignas(16) char v36[512];
  struct alignas(4) KeyArray {
    const hkTransformf::Self ***data;
    int size;
    int cap;
  } keys;
  alignas(4) uint32_t v40[135];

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
  keys.size = 0;
  keys.cap = -2147483520;
  v29 = *v31;
  keys.data = (const hkTransformf::Self ***)v40;
  G4_VCALL<void>(v29, 76, v35, &keys);
  v10 = *v23;
  v11 = *(uint32_t **)(*v23 + 4);
  if ( (unsigned int)(uintptr_t)(v11) < *(uint32_t *)(*v23 + 12) )
  {
    *v11 = (uint32_t)(uintptr_t)("StNarrowPhase");
    v12 = __rdtsc();
    v11[1] = v12;
    *(uint32_t *)(v10 + 4) = (uint32_t)(uintptr_t)(v11 + 3);
  }
  v13 = keys.data;
  v14 = *((uint8_t *)*v32 + 8);
  v34[3] = (uint32_t)(uintptr_t)(v31);
  v24 = v14;
  v28 = &keys.data[keys.size];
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
      retaddr = v30;
      savedregs = v31;
      (*(void (**)(char *, int *, uint32_t *, const hkTransformf::Self **, uint32_t *, void *, uint32_t))(v16 + 28))(&v33, v15, v5, v32, v31, v30, (uint32_t)(uintptr_t)*v13);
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
  result = keys.cap;
  keys.size = 0;
  if ( keys.cap >= 0 )
    return (*(int (**)(uint32_t *, const hkTransformf::Self ***, int))(hkContainerHeapAllocator::s_alloc + 20))(
             (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
             keys.data,
             4 * keys.cap);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::linearCast  (binary VA: 0x170ce90)
// Original: hkpBvTreeAgent::linearCast
// ----------------------------------------------------------------------------
int hkpBvTreeAgent::linearCast(int a1, const hkTransformf::Self **a2, uint32_t *a3, uint32_t *a4, int a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_170ce90)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::staticCalcAabb  (binary VA: 0x170d030)
// Original: hkpBvTreeAgent::staticCalcAabb
// ----------------------------------------------------------------------------
int hkpBvTreeAgent::staticCalcAabb(const hkTransformf::Self **a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_170d030)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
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
  hkLifoAllocator::Self **v33;
  int *v34;
  int v35;
  int v36;
  void *v37;
  uint32_t *v38;
  const hkTransformf::Self **v39;
  int v40;
  uint32_t *v41;
  char *v42;
  char v43;
  alignas(4) uint32_t v44[4];
  alignas(16) uint8_t v45[32];
  alignas(16) uint32_t v46[134];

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
          retaddr = v37;
          savedregs = v38;
          a1 = v19;
          (*(void (**)(char *, int *, uint32_t *, const hkTransformf::Self **, uint32_t *, void *, uint32_t))(v21 + 28))(&v43, v20, v41, v39, v38, v37, (uint32_t)(uintptr_t)v19);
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_170d470)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5);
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
  int *v22;
  int v23;
  int i;
  int v25;
  const hkTransformf::Self ***v26;
  uint32_t *v27;
  int v28;
  void *v29;
  const hkTransformf::Self **v30;
  char v31;
  alignas(4) uint32_t v32[4];
  alignas(16) uint8_t v33[32];
  alignas(16) char v34[512];
  struct alignas(4) KeyArray {
    const hkTransformf::Self ***data;
    int size;
    int cap;
  } keys;
  alignas(4) uint32_t v38[135];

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
  keys.size = 0;
  keys.cap = -2147483520;
  v28 = *v27;
  keys.data = (const hkTransformf::Self ***)v38;
  G4_VCALL<void>(v28, 76, v33, &keys);
  v9 = *v22;
  v10 = *(uint32_t **)(*v22 + 4);
  if ( (unsigned int)(uintptr_t)(v10) < *(uint32_t *)(*v22 + 12) )
  {
    *v10 = (uint32_t)(uintptr_t)("StNarrowPhase");
    v11 = __rdtsc();
    v10[1] = v11;
    *(uint32_t *)(v9 + 4) = (uint32_t)(uintptr_t)(v10 + 3);
  }
  v12 = keys.data;
  v13 = *((uint8_t *)*v30 + 8);
  v32[3] = (uint32_t)(uintptr_t)(v27);
  v23 = v13;
  v26 = &keys.data[keys.size];
  v32[2] = v27[2];
  v29 = (void *)G4_VCALL<int>(v28, 64);
  for ( i = 35 * v23; v12 != v26; ++v12 )
  {
    v14 = (int *)v4[4];
    v15 = *v14;
    a1 = *v12;
    retaddr = v29;
    savedregs = v27;
    (*(void (**)(char *, int *, uint32_t *, const hkTransformf::Self **, uint32_t *, void *, uint32_t))(v15 + 28))(&v31, v14, v4, v30, v27, v29, (uint32_t)(uintptr_t)*v12);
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
  result = keys.cap;
  keys.size = 0;
  if ( keys.cap >= 0 )
    return (*(int (**)(uint32_t *, const hkTransformf::Self ***, int))(hkContainerHeapAllocator::s_alloc + 20))(
             (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
             keys.data,
             4 * keys.cap);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::getPenetrations  (binary VA: 0x170d7d0)
// Original: hkpBvTreeAgent::getPenetrations
// ----------------------------------------------------------------------------
int hkpBvTreeAgent::getPenetrations(int a1, const hkTransformf::Self **a2, uint32_t *a3, uint32_t *a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_170d7d0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeAgent::processCollision  (binary VA: 0x170d870)
// Original: hkpBvTreeAgent::processCollision
// ----------------------------------------------------------------------------
int hkpBvTreeAgent::processCollision(hkpNullAgent::Self *a1, const hkTransformf::Self **a2, const hkTransformf::Self **a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_170d870)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}


