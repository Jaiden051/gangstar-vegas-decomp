#include "Core/Utils/DecompTypes.h"
#include "havok/HavokVdbLegacyDecls.h"
#include "havok_physics_hkpConvexR.h"
extern "C" void g4r_184bf80(void);
extern "C" void g4r_1854f00(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1854500(void);
extern "C" void g4r_1854560(void);
extern "C" void g4r_1854830(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_184c390(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_1856760(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_184bc80(void);
extern "C" void g4r_184c1f0(void);
extern "C" void g4r_184c2b0(void);
extern "C" void g4r_18571d0(void);
extern "C" void g4r_1857750(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_184bc80(void);
extern "C" void g4r_184c1f0(void);
extern "C" void g4r_184c2b0(void);
extern "C" void g4r_18571d0(void);
extern "C" void g4r_1857750(void);

// ----------------------------------------------------------------------------
// Function: hkpConvexRadiusViewer::getProcessTag  (binary VA: 0x184bbe0)
// Original: hkpConvexRadiusViewer::getProcessTag
// ----------------------------------------------------------------------------
int hkpConvexRadiusViewer::getProcessTag()
{
  return hkpConvexRadiusViewer::m_tag;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexRadiusViewer::inactiveEntityMovedCallback  (binary VA: 0x184bc10)
// Original: hkpConvexRadiusViewer::inactiveEntityMovedCallback
// ----------------------------------------------------------------------------
int hkpConvexRadiusViewer::inactiveEntityMovedCallback(hkpConvexRadiusViewer::Self *self, hkpEntity::Self *a2)
{
  uint8_t v3[28];

  return (*(int (**)(uint8_t *, uint32_t, char *, char *, uint32_t))(**((uint32_t **)self + 6) + 36))(
           v3,
           *((uint32_t *)self + 6),
           (char *)a2 + 240,
           (char *)a2 + 19,
           hkpConvexRadiusViewer::m_tag);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexRadiusViewer::postSimulationCallback  (binary VA: 0x184bc80)
// Original: hkpConvexRadiusViewer::postSimulationCallback
// ----------------------------------------------------------------------------
int hkpConvexRadiusViewer::postSimulationCallback(hkpConvexRadiusViewer::Self *self, hkpWorld::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_184bc80)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexRadiusViewer::registerViewer  (binary VA: 0x184be00)
// Original: hkpConvexRadiusViewer::registerViewer
// ----------------------------------------------------------------------------
int hkpConvexRadiusViewer::registerViewer()
{
  int result;

  result = hkProcessFactory::registerProcess(
             hkSingleton<hkProcessFactory::Self>::s_instance,
             "Convex Radius",
             hkpConvexRadiusViewer::create);
  hkpConvexRadiusViewer::m_tag = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexRadiusViewer::Construct  (binary VA: 0x184be50)
// Original: hkpConvexRadiusViewer::hkpConvexRadiusViewer
// ----------------------------------------------------------------------------
int hkpConvexRadiusViewer::Construct(uint32_t *a1, uint32_t *a2)
{
  int address;
  hkpConvexRadiusBuilder::Self *v3;
  int v4;
  int result;
  uint8_t v6[32];

  hkpWorldViewerBase::Construct((int)(uintptr_t)(a1), a2);
  a1[12] = 0;
  a1[13] = 0;
  *a1 = ((uint32_t)(uintptr_t)&off_20A3F68);
  a1[14] = 0x80000000;
  a1[2] = ((uint32_t)(uintptr_t)&off_20A3FB0);
  a1[8] = ((uint32_t)(uintptr_t)&off_20A3FDC);
  a1[10] = ((uint32_t)(uintptr_t)&off_20A3FF4);
  a1[11] = ((uint32_t)(uintptr_t)&off_20A4018);
  hkpConvexRadiusBuilder::hkpConvexRadiusBuilderEnvironment::Construct((hkpConvexRadiusBuilder::hkpConvexRadiusBuilderEnvironment::Self *)v6);
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v3 = (hkpConvexRadiusBuilder::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                   *(uint32_t *)(*(uint32_t *)address + 44),
                                   16);
  hkpConvexRadiusBuilder::Construct(
    v3,
    (const hkpConvexRadiusBuilder::hkpConvexRadiusBuilderEnvironment::Self *)v6);
  v4 = dword_21377D4;
  a1[17] = (uint32_t)(uintptr_t)(v3);
  a1[15] = v4;
  result = dword_21377D8;
  a1[16] = dword_21377D8;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexRadiusViewer::create  (binary VA: 0x184bf20)
// Original: hkpConvexRadiusViewer::create
// ----------------------------------------------------------------------------
uint32_t * hkpConvexRadiusViewer::create(uint32_t *a1)
{
  int address;
  uint32_t *v2;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v2 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                   *(uint32_t *)(*(uint32_t *)address + 44),
                   72);
  hkpConvexRadiusViewer::Construct(v2, a1);
  if ( v2 != nullptr )
    return v2 + 2;
  else
    return nullptr;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexRadiusViewer::addWorld  (binary VA: 0x184bf80)
// Original: hkpConvexRadiusViewer::addWorld
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpConvexRadiusViewer::addWorld(hkpConvexRadiusViewer::Self *self, hkpWorld::Self *a2)
{
  return (hkpWorld::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_184bf80)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexRadiusViewer::init  (binary VA: 0x184c140)
// Original: hkpConvexRadiusViewer::init
// ----------------------------------------------------------------------------
int hkpConvexRadiusViewer::init(hkpConvexRadiusViewer::Self *self)
{
  int result;
  int v2;
  hkpWorld::Self *v3;

  result = *((uint32_t *)self + 9);
  if ( result != 0 && *(int *)(result + 112) > 0 )
  {
    v2 = 0;
    do
    {
      v3 = *(hkpWorld::Self **)(*(uint32_t *)(result + 108) + 4 * v2++);
      hkpConvexRadiusViewer::addWorld(self, v3);
      result = *((uint32_t *)self + 9);
    }
    while ( v2 < (int32_t)*(uint32_t *)(result + 112) );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexRadiusViewer::worldAddedCallback  (binary VA: 0x184c1b0)
// Original: hkpConvexRadiusViewer::worldAddedCallback
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpConvexRadiusViewer::worldAddedCallback(hkpConvexRadiusViewer::Self *self, hkpWorld::Self *a2)
{
  return hkpConvexRadiusViewer::addWorld(self, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexRadiusViewer::removeAllGeometries  (binary VA: 0x184c1f0)
// Original: hkpConvexRadiusViewer::removeAllGeometries
// ----------------------------------------------------------------------------
int hkpConvexRadiusViewer::removeAllGeometries(hkpConvexRadiusViewer::Self *self, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_184c1f0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexRadiusViewer::findWorld  (binary VA: 0x184c270)
// Original: hkpConvexRadiusViewer::findWorld
// ----------------------------------------------------------------------------
int hkpConvexRadiusViewer::findWorld(hkpConvexRadiusViewer::Self *self, const hkpWorld::Self *a2)
{
  int v2;
  const hkpWorld::Self ***v3;
  int result;

  v2 = *((uint32_t *)self + 13);
  if ( v2 <= 0 )
    return -1;
  v3 = *((const hkpWorld::Self ****)self + 12);
  result = 0;
  if ( **v3 != a2 )
  {
    while ( ++result != v2 )
    {
      if ( *v3[result] == a2 )
        return result;
    }
    return -1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexRadiusViewer::entityRemovedCallback  (binary VA: 0x184c2b0)
// Original: hkpConvexRadiusViewer::entityRemovedCallback
// ----------------------------------------------------------------------------
int hkpConvexRadiusViewer::entityRemovedCallback(hkpConvexRadiusViewer::Self *self, hkpEntity::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_184c2b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexRadiusViewer::entityAddedCallback  (binary VA: 0x184c390)
// Original: hkpConvexRadiusViewer::entityAddedCallback
// ----------------------------------------------------------------------------
int hkpConvexRadiusViewer::entityAddedCallback(hkpConvexRadiusViewer::Self *self, const hkpWorld::Self **a2, int a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_184c390)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexRadiusViewer::removeWorld  (binary VA: 0x184c890)
// Original: hkpConvexRadiusViewer::removeWorld
// ----------------------------------------------------------------------------
int hkpConvexRadiusViewer::removeWorld(hkpConvexRadiusViewer::Self *self, int a2)
{
  int result;
  uint32_t *v3;
  int v4;
  int address;
  int v6;

  hkpWorld::removeEntityListener(**(uint32_t ***)(*((uint32_t *)self + 12) + 4 * a2), (int)(uintptr_t)(self) + 40);
  hkpWorld::removeWorldPostSimulationListener(
    **(hkpWorld::Self ***)(*((uint32_t *)self + 12) + 4 * a2),
    (hkpConvexRadiusViewer::Self *)((char *)self + 44));
  hkpConvexRadiusViewer::removeAllGeometries(self, a2);
  result = *((uint32_t *)self + 12);
  v3 = *(uint32_t **)(result + 4 * a2);
  if ( v3 != nullptr )
  {
    v4 = v3[3];
    v3[2] = 0;
    if ( v4 >= 0 )
      (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
        (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
        v3[1],
        4 * v4);
    v3[1] = 0;
    v3[3] = 0x80000000;
    address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    (*(void (**)(uint32_t, uint32_t *, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 12))(
      *(uint32_t *)(*(uint32_t *)address + 44),
      v3,
      16);
    result = *((uint32_t *)self + 12);
  }
  v6 = *((uint32_t *)self + 13) - 1;
  *((uint32_t *)self + 13) = v6;
  if ( a2 != v6 )
    *(uint32_t *)(result + 4 * a2) = *(uint32_t *)(result + 4 * v6);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexRadiusViewer::Destroy  (binary VA: 0x184c980)
// Original: hkpConvexRadiusViewer::~hkpConvexRadiusViewer
// ----------------------------------------------------------------------------
void hkpConvexRadiusViewer::Destroy(hkpConvexRadiusViewer::Self *self)
{
  int v1;
  int v2;
  int32_t v3; // kr00_4
  int32_t v4;
  int32_t v5; // ett
  int v6;
  int v7;
  int v8;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A3F68);
  *((uint32_t *)self + 2) = ((uint32_t)(uintptr_t)&off_20A3FB0);
  *((uint32_t *)self + 8) = ((uint32_t)(uintptr_t)&off_20A3FDC);
  *((uint32_t *)self + 10) = ((uint32_t)(uintptr_t)&off_20A3FF4);
  v1 = *((uint32_t *)self + 17);
  *((uint32_t *)self + 11) = ((uint32_t)(uintptr_t)&off_20A4018);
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
  v6 = *((uint32_t *)self + 13) - 1;
  if ( v6 >= 0 )
  {
    do
    {
      v8 = v6--;
      hkpConvexRadiusViewer::removeWorld(self, v8);
    }
    while ( v6 != -1 );
  }
  v7 = *((uint32_t *)self + 14);
  *((uint32_t *)self + 13) = 0;
  if ( v7 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 12),
      4 * v7);
  *((uint32_t *)self + 12) = 0;
  *((uint32_t *)self + 14) = 0x80000000;
  *((uint32_t *)self + 11) = ((uint32_t)(uintptr_t)&off_209E868);
  *((uint32_t *)self + 10) = (uint32_t)(uintptr_t)(&off_2054DE8);
  hkpWorldViewerBase::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexRadiusViewer::Destroy_ea184cad0  (binary VA: 0x184cad0)
// Original: hkpConvexRadiusViewer::~hkpConvexRadiusViewer
// ----------------------------------------------------------------------------
void hkpConvexRadiusViewer::Destroy_ea184cad0(hkpConvexRadiusViewer::Self *self)
{
  int v1;
  int v2;

  hkpConvexRadiusViewer::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 72;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexRadiusViewer::worldRemovedCallback  (binary VA: 0x184cb70)
// Original: hkpConvexRadiusViewer::worldRemovedCallback
// ----------------------------------------------------------------------------
int hkpConvexRadiusViewer::worldRemovedCallback(hkpConvexRadiusViewer::Self *self, hkpWorld::Self *a2)
{
  int result;

  result = hkpConvexRadiusViewer::findWorld(self, a2);
  if ( result >= 0 )
    return hkpConvexRadiusViewer::removeWorld(self, result);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexRadiusViewer::setMinimumVisibleRadius  (binary VA: 0x184cbc0)
// Original: hkpConvexRadiusViewer::setMinimumVisibleRadius
// ----------------------------------------------------------------------------
int hkpConvexRadiusViewer::setMinimumVisibleRadius(hkpConvexRadiusViewer::Self *self, float a2)
{
  int result;

  result = *((uint32_t *)self + 17);
  *(float *)(result + 8) = a2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexRadiusBuilder::Destroy  (binary VA: 0x1854430)
// Original: hkpConvexRadiusBuilder::~hkpConvexRadiusBuilder
// ----------------------------------------------------------------------------
void hkpConvexRadiusBuilder::Destroy(hkpConvexRadiusBuilder::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexRadiusBuilder::Destroy_ea1854500  (binary VA: 0x1854500)
// Original: hkpConvexRadiusBuilder::~hkpConvexRadiusBuilder
// ----------------------------------------------------------------------------
void hkpConvexRadiusBuilder::Destroy_ea1854500(hkpConvexRadiusBuilder::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1854500)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexRadiusBuilder::getInitialContinueData  (binary VA: 0x1854560)
// Original: hkpConvexRadiusBuilder::getInitialContinueData
// ----------------------------------------------------------------------------
uint32_t * hkpConvexRadiusBuilder::getInitialContinueData()
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)()>(&g4r_1854560)();
}



// ============================================================================
// Address:   0x1854820 (size: 15 bytes)
// Symbol:    _ZN22hkpConvexRadiusBuilder33hkpConvexRadiusBuilderEnvironmentC1Ev
// Demangled: hkpConvexRadiusBuilder::hkpConvexRadiusBuilderEnvironment::hkpConvexRadiusBuilderEnvironment(void)
// ============================================================================
// Alternative name is '_ZN22hkpConvexRadiusBuilder33hkpConvexRadiusBuilderEnvironmentC2Ev'
hkpConvexRadiusBuilder::hkpConvexRadiusBuilderEnvironment::Self *hkpConvexRadiusBuilder::hkpConvexRadiusBuilderEnvironment::Construct(
        hkpConvexRadiusBuilder::hkpConvexRadiusBuilderEnvironment::Self *self)
{
  *(uint32_t *)self = 981668463;
  return self;
}
// ----------------------------------------------------------------------------
// Function: hkpConvexRadiusBuilder::Construct  (binary VA: 0x1854830)
// Original: hkpConvexRadiusBuilder::hkpConvexRadiusBuilder
// ----------------------------------------------------------------------------
void hkpConvexRadiusBuilder::Construct(hkpConvexRadiusBuilder::Self *self, const hkpConvexRadiusBuilder::hkpConvexRadiusBuilderEnvironment::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_1854830)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexRadiusBuilder::buildShapeDisplay_Box  (binary VA: 0x1854cf0)
// Original: hkpConvexRadiusBuilder::buildShapeDisplay_Box
// ----------------------------------------------------------------------------
extern "C" void g4r_1854cf0(void);
__m128 * hkpConvexRadiusBuilder::buildShapeDisplay_Box(int a1, __m128 *a2, uint32_t *a3, __m128 **a4, __m128 *a5)
{
  return reinterpret_cast<__m128 *>(reinterpret_cast<uint32_t *(*)(int32_t, uint32_t *, uint32_t *, uint32_t *, uint32_t *)>(&g4r_1854cf0)(a1, reinterpret_cast<uint32_t *>(a2), a3, reinterpret_cast<uint32_t *>(a4), reinterpret_cast<uint32_t *>(a5)));
}

// ----------------------------------------------------------------------------
// Function: hkpConvexRadiusBuilder::buildShapeDisplay_UserShapes  (binary VA: 0x1854e60)
// Original: hkpConvexRadiusBuilder::buildShapeDisplay_UserShapes
// ----------------------------------------------------------------------------
uint8_t * hkpConvexRadiusBuilder::buildShapeDisplay_UserShapes(uint8_t *a1, int a2, int a3, int a4, int a5)
{
  int v5;
  int v6;
  int v7;
  int v8;

  v5 = 0;
  *a1 = 0;
  v6 = (int)(uintptr_t)(hkSingleton<hkpUserConvexRadiusBuilder::Self>::s_instance);
  v7 = *(uint32_t *)(hkSingleton<hkpUserConvexRadiusBuilder::Self>::s_instance + 12);
  if ( v7 > 0 )
  {
    do
    {
      while ( 1 )
      {
        v8 = *(uint32_t *)(v6 + 8) + 8 * v5;
        if ( *(uint32_t *)(v8 + 4) == *(uint8_t *)(a3 + 8) )
          break;
        if ( ++v5 >= v7 )
          return a1;
      }
      ++v5;
      (*(void (**)(int, int, int, int))v8)(a3, a4, a5, a2);
      *a1 = 1;
      v6 = (int)(uintptr_t)(hkSingleton<hkpUserConvexRadiusBuilder::Self>::s_instance);
      v7 = *(uint32_t *)(hkSingleton<hkpUserConvexRadiusBuilder::Self>::s_instance + 12);
    }
    while ( v5 < v7 );
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexRadiusBuilder::getCurrentRawGeometry  (binary VA: 0x1854f00)
// Original: hkpConvexRadiusBuilder::getCurrentRawGeometry
// ----------------------------------------------------------------------------
int hkpConvexRadiusBuilder::getCurrentRawGeometry(int a1, uint32_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1854f00)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexRadiusBuilder::buildShapeDisplay_Triangle  (binary VA: 0x1855010)
// Original: hkpConvexRadiusBuilder::buildShapeDisplay_Triangle
// ----------------------------------------------------------------------------
int hkpConvexRadiusBuilder::buildShapeDisplay_Triangle(int a1, int a2, hkTransformf::Self *a3, uint32_t *a4, float *a5)
{
  int result;
  float v6; // xmm7_4
  int v7;
  float v8;
  float v9; // xmm0_4
  __m128i v10;
  float v11; // xmm3_4
  float v12; // xmm2_4
  float v13; // xmm6_4
  __m128i v14;
  float v15; // xmm5_4
  int v16;
  float v17; // xmm1_4
  float v18; // xmm0_4
  __m128i v19;
  float v20; // xmm3_4
  float v21; // xmm2_4
  float v22; // xmm6_4
  __m128i v23;
  float v24; // xmm5_4
  int v25;
  float v26; // xmm1_4
  float v27; // xmm0_4
  __m128i v28;
  float v29; // xmm3_4
  float v30; // xmm2_4
  float v31; // xmm6_4
  __m128i v32;
  float v33; // xmm5_4
  int v34;
  float v35; // xmm1_4
  float v36; // xmm0_4
  float v37; // xmm7_4
  float v38; // xmm4_4
  int v39;
  float v40; // xmm2_4
  unsigned int v41;
  float *v42;
  float v43; // xmm3_4
  float v44; // xmm0_4
  float v45; // xmm1_4
  int v46;
  float v47; // xmm6_4
  float v48; // xmm1_4
  float v49; // xmm3_4
  float v50; // xmm6_4
  float v51; // xmm0_4
  float v52; // xmm1_4
  __m128i v53;
  __m128i v54;
  float v55; // xmm0_4
  float v56; // xmm6_4
  float v57; // xmm1_4
  float v58; // xmm1_4
  float v59; // xmm0_4
  float v60; // xmm2_4
  float v61; // xmm7_4
  float v62; // xmm2_4
  float v63; // xmm5_4
  float v64; // xmm0_4
  __m128i v65;
  __m128i v66;
  float v67; // xmm4_4
  int v68;
  float v69; // xmm1_4
  float v70; // xmm1_4
  float v71; // xmm2_4
  float v72; // xmm5_4
  float v73; // xmm0_4
  float v74; // xmm1_4
  float v75; // xmm2_4
  float v76; // xmm0_4
  float v77; // xmm1_4
  float v78; // xmm5_4
  __m128i v79;
  float v80; // xmm4_4
  int v81;
  float v82; // xmm1_4
  float v83; // xmm3_4
  float v84; // xmm2_4
  float v85; // xmm5_4
  float v86; // xmm7_4
  float v87; // xmm1_4
  float v88; // xmm2_4
  float v89; // xmm0_4
  __m128i v90;
  float v91; // xmm1_4
  float v92; // xmm5_4
  __m128i v93;
  float v94; // xmm4_4
  int v95;
  float v96; // xmm1_4
  float v97; // xmm3_4
  float v98; // xmm2_4
  float v99; // xmm5_4
  int CurrentRawGeometry;
  int v101;
  float v102;
  float v103;
  float v104;
  float v105;
  float v106;
  float v107;
  float v108;
  float v109;
  float v110;
  float v111;
  float v112;
  float v113;
  float v114;
  float v115;
  float v116;
  float v117;
  float v118;
  float v119;
  float v120;
  float v121;
  float v122;
  float v123;
  float v124;
  float v125;
  uint32_t *v126;
  hkTransformf::Self *v127;
  float v128;
  char v129;
  alignas(4) char v130[4];
  alignas(16) int v131[4];
  alignas(4) int v132_arr[3];
  alignas(16) float v135[4];
  alignas(16) float v139[4];
  alignas(16) float v143[4];

  result = a2;
  v6 = *(float *)(a2 + 16);
  v7 = a1;
  v128 = v6;
  v127 = a3;
  v126 = a4;
  if ( v6 > *(float *)(a1 + 8) )
  {
    v135[0] = *(float *)(a2 + 32);
    v135[1] = *(float *)(a2 + 36);
    v135[2] = *(float *)(a2 + 40);
    v135[3] = *(float *)(a2 + 44);
    v139[0] = *(float *)(a2 + 48);
    v139[1] = *(float *)(a2 + 52);
    v139[2] = *(float *)(a2 + 56);
    v139[3] = *(float *)(a2 + 60);
    v143[0] = *(float *)(a2 + 64);
    v143[1] = *(float *)(a2 + 68);
    v8 = *(float *)(a2 + 76);
    v143[2] = *(float *)(a2 + 72);
    v143[3] = v8;
    if ( a5 != nullptr )
    {
      v9 = *a5;
      v135[0] = v135[0] * *a5;
      v135[1] = v135[1] * v9;
      v135[2] = v135[2] * v9;
      v135[3] = v135[3] * v9;
      v139[0] = v139[0] * v9;
      v139[1] = v139[1] * v9;
      v139[2] = v139[2] * v9;
      v139[3] = v139[3] * v9;
      v143[0] = v143[0] * v9;
      v143[1] = v143[1] * v9;
      v143[2] = v143[2] * v9;
      v143[3] = v143[3] * v9;
      v128 = fabs(v9) * v6;
    }
    v132_arr[0] = 981668463;
    result = hkcdTriangleUtil::isDegenerate(v135, v139, v143, &v132_arr[0]);
    if ( result == 0 )
    {
g4_m128_raw(v10) = LODWORD(v139[0]);
      *(float *)g4_m128_ptr<int32_t>(v10) = v139[0] - v135[0];
      v11 = v139[1] - v135[1];
      v14 = v10;
      v12 = v139[2] - v135[2];
      v13 = 0.0;
      *(float *)g4_m128_ptr<int32_t>(v14) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v10) * *(float *)g4_m128_ptr<int32_t>(v10)) + (float)(v11 * v11))
                              + (float)(v12 * v12);
      if ( *(float *)g4_m128_ptr<int32_t>(v14) > 0.0 )
      {
        v15 = 0.5 * *(float *)g4_m128_ptr<int32_t>(v14);
        v16 = ((_mm_cvtsi128_si32(v14) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v14) >> 1));
        v17 = (float)(*(float *)&v16 * 1.5)
            - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v14)) * *(float *)&v16)
                    * (float)(*(float *)&v16 * *(float *)&v16));
        v18 = (float)(v17 * 1.5) - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v14)) * v17) * (float)(v17 * v17));
        v13 = (float)(1.5 * v18) - (float)((float)(v15 * v18) * (float)(v18 * v18));
      }
      v121 = *(float *)g4_m128_ptr<int32_t>(v10) * v13;
g4_m128_raw(v19) = LODWORD(v143[0]);
      v124 = v11 * v13;
      *(float *)g4_m128_ptr<int32_t>(v19) = v143[0] - v139[0];
      v20 = v143[1] - v139[1];
      v119 = v12 * v13;
      v21 = v143[2] - v139[2];
      v23 = v19;
      v22 = 0.0;
      *(float *)g4_m128_ptr<int32_t>(v23) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v19) * *(float *)g4_m128_ptr<int32_t>(v19)) + (float)(v20 * v20))
                              + (float)(v21 * v21);
      if ( *(float *)g4_m128_ptr<int32_t>(v23) > 0.0 )
      {
        v24 = 0.5 * *(float *)g4_m128_ptr<int32_t>(v23);
        v25 = ((_mm_cvtsi128_si32(v23) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v23) >> 1));
        v26 = (float)(*(float *)&v25 * 1.5)
            - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v23)) * *(float *)&v25)
                    * (float)(*(float *)&v25 * *(float *)&v25));
        v27 = (float)(v26 * 1.5) - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v23)) * v26) * (float)(v26 * v26));
        v22 = (float)(1.5 * v27) - (float)((float)(v24 * v27) * (float)(v27 * v27));
      }
      v113 = *(float *)g4_m128_ptr<int32_t>(v19) * v22;
      v117 = v20 * v22;
g4_m128_raw(v28) = LODWORD(v143[0]);
      *(float *)g4_m128_ptr<int32_t>(v28) = v143[0] - v135[0];
      v29 = v143[1] - v135[1];
      v103 = v21 * v22;
      v30 = v143[2] - v135[2];
      v31 = 0.0;
      v32 = v28;
      *(float *)g4_m128_ptr<int32_t>(v32) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v28) * *(float *)g4_m128_ptr<int32_t>(v28)) + (float)(v29 * v29))
                              + (float)(v30 * v30);
      if ( *(float *)g4_m128_ptr<int32_t>(v32) > 0.0 )
      {
        v33 = 0.5 * *(float *)g4_m128_ptr<int32_t>(v32);
        v34 = ((_mm_cvtsi128_si32(v32) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v32) >> 1));
        v35 = (float)(*(float *)&v34 * 1.5)
            - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v32)) * *(float *)&v34)
                    * (float)(*(float *)&v34 * *(float *)&v34));
        v36 = (float)(v35 * 1.5) - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v32)) * v35) * (float)(v35 * v35));
        v31 = (float)(1.5 * v36) - (float)((float)(v33 * v36) * (float)(v36 * v36));
      }
      v132_arr[0] = 0;
      v132_arr[1] = 0;
      v109 = v31 * v30;
      v132_arr[2] = 0x80000000;
      v131[0] = 128;
      v107 = *(float *)g4_m128_ptr<int32_t>(v28) * v31;
      v105 = v29 * v31;
      v37 = (float)(v124 * (float)(v31 * v30)) - (float)(v119 * (float)(v29 * v31));
      v38 = (float)(v119 * (float)(*(float *)g4_m128_ptr<int32_t>(v28) * v31)) - (float)(v121 * (float)(v31 * v30));
      v39 = (*(int (**)(uint32_t *, int *))(hkContainerHeapAllocator::s_alloc + 16))(
              (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
              v131);
      v132_arr[0] = v39;
      v132_arr[1] = 8;
      v40 = (float)(v121 * (float)(v29 * v31)) - (float)(v124 * v107);
      if ( v131[0] / 16 != 0 )
      {
        v132_arr[2] = v131[0] / 16;
        v41 = (v131[0] / 16) & 0x3FFFFFFF;
        if ( v41 > 7 )
        {
LABEL_14:
          v132_arr[1] = 8;
          *(uint32_t *)(v39 + 12) = 0;
          *(float *)v39 = v37;
          *(float *)(v39 + 4) = v38;
          *(float *)(v39 + 8) = v40;
          v42 = (float *)v132_arr[0];
          v43 = *(float *)(v132_arr[0] + 8);
          v44 = (float)((float)((float)(v128 * *(float *)v132_arr[0]) + v135[0]) * *(float *)v132_arr[0])
              + (float)((float)((float)(v128 * *(float *)(v132_arr[0] + 4)) + v135[1]) * *(float *)(v132_arr[0] + 4));
          v45 = (float)(v128 * v43) + v135[2];
          *(float *)v132_arr[0] = v37;
          v42[1] = v38;
          v42[2] = v40;
          v42[3] = -(float)(v44 + (float)(v45 * v43));
          v46 = v132_arr[0];
          *(float *)(v132_arr[0] + 16) = -v37;
          *(float *)(v46 + 20) = -v38;
          v116 = v135[1];
          v115 = v135[2];
          v47 = v135[0];
          v123 = v135[0];
          *(float *)(v46 + 24) = -v40;
          *(float *)(v46 + 28) = -(float)((float)((float)((float)((float)(v128 * (float)-v37) + v47) * (float)-v37)
                                                + (float)((float)((float)(v128 * (float)-v38) + v116) * (float)-v38))
                                        + (float)((float)((float)(v128 * (float)-v40) + v115) * (float)-v40));
          v48 = (float)(v124 * v40) - (float)(v119 * v38);
          v49 = v121;
          *(float *)(v46 + 32) = v48;
          v122 = v48;
          v50 = (float)(v119 * v37) - (float)(v49 * v40);
          *(float *)(v46 + 36) = v50;
          v120 = v50;
          v125 = (float)(v49 * v38) - (float)(v124 * v37);
          *(float *)(v46 + 40) = v125;
          v51 = (float)((float)(v128 * v48) + v123) * v48;
          v52 = (float)((float)(v128 * v50) + v116) * v50;
g4_m128_raw(v53) = LODWORD(v117);
          *(float *)g4_m128_ptr<int32_t>(v53) = v117 * v40;
          v54 = v53;
          *(float *)(v46 + 44) = -(float)((float)(v51 + v52) + (float)((float)((float)(v128 * v125) + v115) * v125));
          *(float *)g4_m128_ptr<int32_t>(v54) = (float)(v117 * v40) - (float)(v103 * v38);
          *(uint32_t *)(v46 + 48) =g4_m128_lane<int32_t>(v54, 0);
          *(float *)(v46 + 52) = (float)(v103 * v37) - (float)(v113 * v40);
          v55 = v117 * v37;
          v118 = (float)(v103 * v37) - (float)(v113 * v40);
          v56 = (float)(v113 * v38) - v55;
          v102 = v139[0];
          v57 = v139[0];
          v114 = v139[1];
          v112 = v139[2];
          *(float *)(v46 + 56) = v56;
          *(float *)(v46 + 60) = -(float)((float)((float)((float)((float)(v128 * *(float *)g4_m128_ptr<int32_t>(v54)) + v57)
                                                        * *(float *)g4_m128_ptr<int32_t>(v54))
                                                + (float)((float)((float)(v118 * v128) + v114) * v118))
                                        + (float)((float)((float)(v128 * v56) + v112) * v56));
          v58 = (float)(v109 * v38) - (float)(v105 * v40);
          v59 = v40 * v107;
          v60 = v109 * v37;
          v111 = v58;
          *(float *)(v46 + 64) = v58;
          v61 = (float)(v37 * v105) - (float)(v38 * v107);
          v106 = v143[1];
          v110 = v59 - v60;
          *(float *)(v46 + 68) = v59 - v60;
          v108 = v143[0];
          v104 = v143[2];
          *(float *)(v46 + 72) = v61;
          v62 = v120 + v118;
          v63 = 0.0;
          v64 = (float)((float)((float)((float)(v128 * v58) + v108) * v58)
                      + (float)((float)((float)(v128 * v110) + v106) * v110))
              + (float)((float)((float)(v128 * v61) + v104) * v61);
g4_m128_raw(v65) = LODWORD(v122);
          *(float *)g4_m128_ptr<int32_t>(v65) = v122 + *(float *)g4_m128_ptr<int32_t>(v54);
          *(float *)(v46 + 76) = -v64;
          v66 = v65;
          *(float *)g4_m128_ptr<int32_t>(v66) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v65) * *(float *)g4_m128_ptr<int32_t>(v65))
                                          + (float)(v62 * v62))
                                  + (float)((float)(v125 + v56) * (float)(v125 + v56));
          if ( *(float *)g4_m128_ptr<int32_t>(v66) > 0.0 )
          {
            v67 = 0.5 * *(float *)g4_m128_ptr<int32_t>(v66);
            v68 = ((_mm_cvtsi128_si32(v66) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v66) >> 1));
            v69 = (float)(*(float *)&v68 * 1.5)
                - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v66)) * *(float *)&v68)
                        * (float)(*(float *)&v68 * *(float *)&v68));
            v63 = (float)(1.5 * (float)((float)(v69 * 1.5) - (float)((float)(v67 * v69) * (float)(v69 * v69))))
                - (float)((float)(v67 * (float)((float)(v69 * 1.5) - (float)((float)(v67 * v69) * (float)(v69 * v69))))
                        * (float)((float)((float)(v69 * 1.5) - (float)((float)(v67 * v69) * (float)(v69 * v69)))
                                * (float)((float)(v69 * 1.5) - (float)((float)(v67 * v69) * (float)(v69 * v69)))));
          }
          v70 = (float)(v122 + *(float *)g4_m128_ptr<int32_t>(v54)) * v63;
          v71 = v62 * v63;
          v72 = v63 * (float)(v125 + v56);
          *(float *)(v46 + 80) = v70;
          *(float *)(v46 + 84) = v71;
          *(float *)g4_m128_ptr<int32_t>(v54) = *(float *)g4_m128_ptr<int32_t>(v54) + v111;
          *(float *)(v46 + 88) = v72;
          v73 = (float)((float)(v128 * v70) + v102) * v70;
          v74 = (float)((float)(v128 * v71) + v114) * v71;
          v75 = v118 + v110;
          v76 = v73 + v74;
          v77 = (float)((float)(v128 * v72) + v112) * v72;
          v78 = 0.0;
          *(float *)(v46 + 92) = -(float)(v76 + v77);
          v79 = v54;
          *(float *)g4_m128_ptr<int32_t>(v79) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v54) * *(float *)g4_m128_ptr<int32_t>(v54))
                                          + (float)(v75 * v75))
                                  + (float)((float)(v56 + v61) * (float)(v56 + v61));
          if ( *(float *)g4_m128_ptr<int32_t>(v79) > 0.0 )
          {
            v80 = 0.5 * *(float *)g4_m128_ptr<int32_t>(v79);
            v81 = ((_mm_cvtsi128_si32(v79) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v79) >> 1));
            v82 = (float)(*(float *)&v81 * 1.5)
                - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v79)) * *(float *)&v81)
                        * (float)(*(float *)&v81 * *(float *)&v81));
            v78 = (float)(1.5 * (float)((float)(v82 * 1.5) - (float)((float)(v80 * v82) * (float)(v82 * v82))))
                - (float)((float)(v80 * (float)((float)(v82 * 1.5) - (float)((float)(v80 * v82) * (float)(v82 * v82))))
                        * (float)((float)((float)(v82 * 1.5) - (float)((float)(v80 * v82) * (float)(v82 * v82)))
                                * (float)((float)(v82 * 1.5) - (float)((float)(v80 * v82) * (float)(v82 * v82)))));
          }
          v83 = *(float *)g4_m128_ptr<int32_t>(v54) * v78;
          v84 = v75 * v78;
          v85 = v78 * (float)(v56 + v61);
          *(float *)(v46 + 96) = v83;
          *(float *)(v46 + 100) = v84;
          v86 = v61 + v125;
          *(float *)(v46 + 104) = v85;
          v87 = (float)((float)(v128 * v84) + v106) * v84;
          v88 = v120 + v110;
          v89 = (float)((float)((float)(v128 * v83) + v108) * v83) + v87;
g4_m128_raw(v90) = LODWORD(v122);
          *(float *)g4_m128_ptr<int32_t>(v90) = v122 + v111;
          v91 = (float)((float)(v128 * v85) + v104) * v85;
          v92 = 0.0;
          *(float *)(v46 + 108) = -(float)(v89 + v91);
          v93 = v90;
          *(float *)g4_m128_ptr<int32_t>(v93) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v90) * *(float *)g4_m128_ptr<int32_t>(v90))
                                          + (float)(v88 * v88))
                                  + (float)(v86 * v86);
          if ( *(float *)g4_m128_ptr<int32_t>(v93) > 0.0 )
          {
            v94 = 0.5 * *(float *)g4_m128_ptr<int32_t>(v93);
            v95 = ((_mm_cvtsi128_si32(v93) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v93) >> 1));
            v96 = (float)(*(float *)&v95 * 1.5)
                - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v93)) * *(float *)&v95)
                        * (float)(*(float *)&v95 * *(float *)&v95));
            v92 = (float)(1.5 * (float)((float)(v96 * 1.5) - (float)((float)(v94 * v96) * (float)(v96 * v96))))
                - (float)((float)(v94 * (float)((float)(v96 * 1.5) - (float)((float)(v94 * v96) * (float)(v96 * v96))))
                        * (float)((float)((float)(v96 * 1.5) - (float)((float)(v94 * v96) * (float)(v96 * v96)))
                                * (float)((float)(v96 * 1.5) - (float)((float)(v94 * v96) * (float)(v96 * v96)))));
          }
          v97 = *(float *)g4_m128_ptr<int32_t>(v90) * v92;
          v98 = v88 * v92;
          v99 = v92 * v86;
          *(float *)(v46 + 112) = v97;
          *(float *)(v46 + 116) = v98;
          *(float *)(v46 + 120) = v99;
          *(float *)(v46 + 124) = -(float)((float)((float)((float)((float)(v128 * v97) + v123) * v97)
                                                 + (float)((float)((float)(v128 * v98) + v116) * v98))
                                         + (float)((float)((float)(v128 * v99) + v115) * v99));
          CurrentRawGeometry = hkpConvexRadiusBuilder::getCurrentRawGeometry(v7, v126);
          sub_18546A0(&v129, (hkGeometryUtility::Self *)v132_arr, v127, *(uint32_t *)(CurrentRawGeometry + 8));
          result = v132_arr[2];
          v132_arr[1] = 0;
          if ( v132_arr[2] >= 0 )
            return (*(int (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
                     (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
                     v132_arr[0],
                     16 * v132_arr[2]);
          return result;
        }
        v101 = 2 * v41;
        if ( v101 < 8 )
          v101 = 8;
      }
      else
      {
        v132_arr[2] = 0x80000000;
        v101 = 8;
      }
      hkArrayUtil::reserve(
        (hkArrayUtil::Self *)v130,
        (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
        v132_arr,
        v101,
        16);
      v39 = v132_arr[0];
      v40 = (float)(v121 * (float)(v29 * v31)) - (float)(v124 * v107);
      goto LABEL_14;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexRadiusBuilder::buildShapeDisplay_ConvexVertices  (binary VA: 0x1855e60)
// Original: hkpConvexRadiusBuilder::buildShapeDisplay_ConvexVertices
// ----------------------------------------------------------------------------
int hkpConvexRadiusBuilder::buildShapeDisplay_ConvexVertices(int a1, hkpConvexVerticesShape::Self *a2, hkTransformf::Self *a3, hkMemoryAllocator::Self *a4)
{
  hkpConvexVerticesShape::Self *v4;
  int result;
  float v6; // xmm6_4
  int v7;
  float *v8;
  float v9; // xmm1_4
  float *v10;
  float v11; // xmm0_4
  int v12;
  int v13;
  float *v14;
  int v15;
  float v16; // xmm0_4
  int v17;
  int v18;
  int v19;
  unsigned int v20; // xmm1_4
  uint32_t *v21;
  unsigned int v22; // xmm1_4
  uint32_t *v23;
  int v24;
  int v25; // xmm0_4
  uint32_t *v26;
  int v27; // xmm0_4
  uint32_t *v28;
  signed int v29; // xmm0_4
  uint32_t *v30;
  int CurrentRawGeometry;
  int v32;
  int v33;
  int v34;
  int v35;
  int v36;
  int v37;
  hkLifoAllocator::Self **v38;
  hkGeometry::Self *v39;
  int v40;
  int v41;
  hkDisplayConvex::Self *v42;
  int v43;
  int v44;
  hkLifoAllocator::Self *v45;
  signed int v46;
  hkLifoAllocator::Self **address;
  hkLifoAllocator::Self *v48;
  signed int v49;
  char *v50;
  int v51;
  int v52;
  int v53;
  const hkVector4f::Self *v54;
  int v55;
  const hkVector4f::Self *v56;
  int v57;
  hkVector4f::Self *v58;
  hkpConvexVerticesShape::Self *v63;
  char *PlaneEquations;
  int v65;
  hkMemoryAllocator::Self *v66;
  hkTransformf::Self *v67;
  char *v68;
  hkLifoAllocator::Self **v69;
  float v70;
  int v71;
  hkDisplayConvex::Self *v72;
  uint8_t v73_bool;
  int v74;
  alignas(4) int v75_arr[3];
  alignas(4) int v79_arr[3];
  alignas(4) int v83_arr[3];
  alignas(16) uint32_t aabb[8];
  void *v86;
  int v87;

  v4 = a2;
  result = a1;
  v6 = *((float *)a2 + 4);
  v67 = a3;
  v65 = a1;
  v66 = a4;
  if ( v6 <= *(float *)(a1 + 8) )
    return result;
  v70 = *((float *)a2 + 4);
  PlaneEquations = hkpConvexVerticesShape::getPlaneEquations(a2);
  if ( *((int *)PlaneEquations + 1) > 0 )
  {
    v68 = hkpConvexVerticesShape::getPlaneEquations(v4);
    v83_arr[0] = 0;
    v83_arr[1] = 0;
    v83_arr[2] = 0x80000000;
    hkpConvexVerticesShape::getOriginalVertices(v4, (hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *)v83_arr);
    v7 = *((uint32_t *)v68 + 1);
    if ( v83_arr[1] <= 0 )
    {
      v9 = -1000.0;
    }
    else
    {
      v8 = (float *)v83_arr[0];
      v63 = v4;
      v9 = -1000.0;
      LODWORD(v70) = v83_arr[0] + 16 * v83_arr[1];
      do
      {
        if ( v7 > 0 )
        {
          v10 = *(float **)v68;
          do
          {
            v11 = *v10;
            v10 += 4;
            v9 = fmaxf(
                   (float)((float)((float)(v11 * *v8) + (float)(*(v10 - 3) * v8[1])) + (float)(*(v10 - 2) * v8[2]))
                 + *(v10 - 1),
                   v9);
          }
          while ( v10 != (float *)(16 * v7 + *(uint32_t *)v68) );
        }
        v8 += 4;
      }
      while ( v8 != (float *)LODWORD(v70) );
    }
    v83_arr[1] = 0;
    if ( v83_arr[2] >= 0 )
    {
      v68 = (char *)LODWORD(v9);
      v70 = v6;
      (*(void (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
        (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
        v83_arr[0],
        16 * v83_arr[2]);
    }
    v79_arr[0] = 0;
    v79_arr[1] = 0;
    v79_arr[2] = 0x80000000;
    v12 = *((uint32_t *)PlaneEquations + 1);
    if ( v12 > 0 )
    {
      v68 = (char *)LODWORD(v9);
      v83_arr[0] = 16 * v12;
      v70 = v6;
      v32 = (*(int (**)(uint32_t *, int *))(hkContainerHeapAllocator::s_alloc + 16))(
              (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
              &v83_arr[0]);
      v79_arr[0] = v32;
      v79_arr[2] = v83_arr[0] / 16;
      v79_arr[1] = *((uint32_t *)PlaneEquations + 1);
      v33 = *(uint32_t *)PlaneEquations;
      if ( v79_arr[1] > 0 )
      {
        v34 = 16 * v79_arr[1];
        v35 = 0;
        v70 = *(float *)&v4;
        do
        {
          *(uint32_t *)(v32 + v35) = *(uint32_t *)(v33 + v35);
          *(uint32_t *)(v32 + v35 + 4) = *(uint32_t *)(v33 + v35 + 4);
          *(uint32_t *)(v32 + v35 + 8) = *(uint32_t *)(v33 + v35 + 8);
          *(uint32_t *)(v32 + v35 + 12) = *(uint32_t *)(v33 + v35 + 12);
          v35 += 16;
        }
        while ( v35 != v34 );
      }
    }
    else
    {
      v79_arr[1] = *((uint32_t *)PlaneEquations + 1);
    }
    if ( v9 > (float)(0.005f - v6) )
    {
      v13 = *((uint32_t *)PlaneEquations + 1);
      if ( v13 > 0 )
      {
        v14 = (float *)(v79_arr[0] + 12);
        v15 = v79_arr[0] + 12 + 16 * v13;
        do
        {
          v16 = *v14;
          v14 += 4;
          *(v14 - 4) = v16 - v6;
        }
        while ( v14 != (float *)v15 );
      }
    }
    G4_VCALL<void>(v4, 24, &xmmword_1D12FD0, COERCE_FLOAT(LODWORD(v6)), aabb);
    v17 = v79_arr[1];
    if ( v79_arr[1] + 6 > (v79_arr[2] & 0x3FFFFFFF) )
    {
      v36 = 2 * (v79_arr[2] & 0x3FFFFFFF);
      if ( v36 < v79_arr[1] + 6 )
        v36 = v79_arr[1] + 6;
      hkArrayUtil::reserve((hkArrayUtil::Self *)&v74, (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc, v79_arr, v36, 16);
      v17 = v79_arr[1];
      v18 = v79_arr[1] + 6;
    }
    else
    {
      v18 = v79_arr[1] + 6;
    }
    v19 = 16 * v17;
    v79_arr[1] = v18;
    v20 = aabb[4] ^ 0x80000000;
    v21 = (uint32_t *)(v79_arr[0] + v19);
    *v21 = 1065353216;
    v21[1] = 0;
    v21[3] = v20;
    v21[2] = 0;
    v22 = aabb[5] ^ 0x80000000;
    v23 = (uint32_t *)(v79_arr[0] + v19 + 16);
    *v23 = 0;
    v23[1] = 1065353216;
    v23[3] = v22;
    v23[2] = 0;
    v24 = v79_arr[0] + v19 + 32;
    *(float *)(v24 + 12) = -*(float *)&aabb[6];
    *(uint32_t *)v24 = 0;
    *(uint32_t *)(v24 + 4) = 0;
    *(uint32_t *)(v24 + 8) = 1065353216;
    v25 = (int)aabb[0];
    v26 = (uint32_t *)(v79_arr[0] + v19 + 48);
    *v26 = -1082130432;
    v26[1] = 0;
    v26[3] = v25;
    v26[2] = 0;
    v27 = (int)aabb[1];
    v28 = (uint32_t *)(v79_arr[0] + v19 + 64);
    *v28 = 0;
    v28[1] = -1082130432;
    v28[3] = v27;
    v28[2] = 0;
    v29 = (signed int)aabb[2];
    v30 = (uint32_t *)(v79_arr[0] + v19 + 80);
    *v30 = 0;
    v30[1] = 0;
    v30[3] = v29;
    v30[2] = -1082130432;
    CurrentRawGeometry = hkpConvexRadiusBuilder::getCurrentRawGeometry(v65, (uint32_t *)(v66));
    sub_18546A0(&v73_bool, (hkGeometryUtility::Self *)v79_arr, v67, *(uint32_t *)(CurrentRawGeometry + 8));
    result = v79_arr[2];
    v79_arr[1] = 0;
    if ( v79_arr[2] >= 0 )
      return (*(int (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
               (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
               v79_arr[0],
               16 * v79_arr[2]);
    return result;
  }
  v71 = G4_VCALL<int>(v4, 52);
  v83_arr[0] = 0;
  v83_arr[1] = 0;
  v83_arr[2] = 0x80000000;
  v87 = v71;
  if ( v71 != 0 )
  {
    address = (hkLifoAllocator::Self **)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE);
    v48 = *address;
    v69 = address;
    v49 = (16 * v71 + 127) & 0xFFFFFF80;
    v50 = *((char **)*address + 3);
    if ( v49 <= (int32_t)(*((uint32_t *)v48 + 2)) && (unsigned int)(uintptr_t)(&v50[v49]) <= *((uint32_t *)v48 + 4) )
      *((uint32_t *)v48 + 3) = (uint32_t)(uintptr_t)(&v50[v49]);
    else
      v50 = (char *)hkLifoAllocator::allocateFromNewSlab(v48, (16 * v71 + 127) & 0xFFFFFF80);
    v83_arr[0] = (int)(uintptr_t)(v50);
    v86 = v50;
    v83_arr[2] = v71 | 0x80000000;
    if ( v71 <= (v71 & 0x3FFFFFFF) )
    {
      v57 = *(uint32_t *)v4;
      v83_arr[1] = v71;
      v53 = (*(int (**)(hkpConvexVerticesShape::Self *, char *))(v57 + 56))(v4, v50);
      v75_arr[0] = 0;
      v75_arr[1] = 0;
      v75_arr[2] = 0x80000000;
      if ( v71 <= 0 )
      {
        v38 = v69;
        goto LABEL_31;
      }
      hkArrayUtil::reserve((hkArrayUtil::Self *)&v74, (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc, v75_arr, v71, 16);
      v75_arr[1] = v71;
    }
    else
    {
      v51 = 2 * (v71 & 0x3FFFFFFF);
      if ( v51 < v71 )
        v51 = v71;
      hkArrayUtil::reserve((hkArrayUtil::Self *)&v74, (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc, v83_arr, v51, 16);
      v52 = *(uint32_t *)v4;
      v83_arr[1] = v71;
      v53 = (*(int (**)(hkpConvexVerticesShape::Self *, int))(v52 + 56))(v4, v83_arr[0]);
      v75_arr[0] = 0;
      v75_arr[1] = 0;
      v75_arr[2] = 0x80000000;
      hkArrayUtil::reserve((hkArrayUtil::Self *)&v74, (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc, v75_arr, v71, 16);
      v75_arr[1] = v71;
    }
    v54 = (const hkVector4f::Self *)v53;
    v55 = 0;
    v56 = v54;
    do
    {
      v58 = (hkVector4f::Self *)(v75_arr[0] + 16 * v55++);
      hkVector4f::setTransformedPos(v58, v67, v56);
      v56 = (const hkVector4f::Self *)((char *)v56 + 16);
    }
    while ( v55 != v71 );
    v38 = v69;
    goto LABEL_32;
  }
  v37 = *(uint32_t *)v4;
  v86 = nullptr;
  v83_arr[1] = 0;
  (*(void (**)(hkpConvexVerticesShape::Self *, uint32_t))(v37 + 56))(v4, 0);
  v75_arr[0] = 0;
  v75_arr[2] = 0x80000000;
  v38 = (hkLifoAllocator::Self **)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE);
LABEL_31:
  v75_arr[1] = v71;
LABEL_32:
  v39 = (hkGeometry::Self *)(*(int (**)(uint32_t, int))(**((uint32_t **)*v38 + 11) + 8))(*((uint32_t *)*v38 + 11), 32);
  *((uint32_t *)v39 + 1) = -65535;
  *(uint32_t *)v39 = ((uint32_t)(uintptr_t)&off_20586B8);
  v40 = v75_arr[0];
  *((uint32_t *)v39 + 2) = 0;
  *((uint32_t *)v39 + 3) = 0;
  *((uint32_t *)v39 + 4) = 0x80000000;
  *((uint32_t *)v39 + 5) = 0;
  *((uint32_t *)v39 + 6) = 0;
  *((uint32_t *)v39 + 7) = 0x80000000;
  v79_arr[0] = v40;
  v79_arr[1] = v75_arr[1];
  v79_arr[2] = 16;
  hkGeometryUtility::createConvexGeometry(v79_arr, v39);
  v72 = (hkDisplayConvex::Self *)(*(int (**)(uint32_t, int))(**((uint32_t **)*v38 + 11) + 8))(*((uint32_t *)*v38 + 11), 96);
  hkDisplayConvex::Construct(v72, v39);
  v41 = *((uint32_t *)v66 + 1);
  v42 = v72;
  if ( v41 == (*((uint32_t *)v66 + 2) & 0x3FFFFFFF) )
  {
    hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, v66, 4, 0);
    v41 = *((uint32_t *)v66 + 1);
    v42 = v72;
  }
  *(uint32_t *)(*(uint32_t *)v66 + 4 * v41) = (uint32_t)(uintptr_t)(v42);
  v43 = v75_arr[2];
  ++*((uint32_t *)v66 + 1);
  v75_arr[1] = 0;
  if ( v43 >= 0 )
    (*(void (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      v75_arr[0],
      16 * v43);
  v44 = 0;
  if ( (void *)v83_arr[0] != v86 )
    v44 = v83_arr[1];
  v83_arr[1] = v44;
  v45 = *v38;
  v75_arr[2] = 0x80000000;
  v75_arr[0] = 0;
  v46 = (16 * v87 + 127) & 0xFFFFFF80;
  if ( v46 > (int32_t)(*((uint32_t *)v45 + 2)) || *((void **)v45 + 3) != (char *)v86 + v46 || v86 == *((void **)v45 + 5) )
    hkLifoAllocator::slowBlockFree(v45, (char *)v86, (16 * v87 + 127) & 0xFFFFFF80);
  else
    *((uint32_t *)v45 + 3) = (uint32_t)(uintptr_t)(v86);
  result = v83_arr[2];
  v83_arr[1] = 0;
  if ( v83_arr[2] >= 0 )
    return (*(int (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
             (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
             v83_arr[0],
             16 * v83_arr[2]);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexRadiusBuilder::resetCurrentRawGeometry  (binary VA: 0x1856670)
// Original: hkpConvexRadiusBuilder::resetCurrentRawGeometry
// ----------------------------------------------------------------------------
hkpConvexRadiusBuilder::Self * hkpConvexRadiusBuilder::resetCurrentRawGeometry(hkpConvexRadiusBuilder::Self *self)
{
  *((uint32_t *)self + 3) = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexRadiusBuilder::buildShapeDisplay_ConvexTransform  (binary VA: 0x1856760)
// Original: hkpConvexRadiusBuilder::buildShapeDisplay_ConvexTransform
// ----------------------------------------------------------------------------
int hkpConvexRadiusBuilder::buildShapeDisplay_ConvexTransform(int a1, int a2, hkTransformf::Self *a3, hkMemoryAllocator::Self *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1856760)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexRadiusBuilder::buildShapeDisplay  (binary VA: 0x1856bd0)
// Original: hkpConvexRadiusBuilder::buildShapeDisplay
// ----------------------------------------------------------------------------
__m128 * hkpConvexRadiusBuilder::buildShapeDisplay(int a1, hkpConvexVerticesShape::Self *a2, hkTransformf::Self *a3, __m128 **a4, __m128 *a5)
{
  hkpConvexVerticesShape::Self *v5;
  int v6;
  __m128 *result;
  float v8; // xmm3_4
  float v9; // xmm2_4
  float v10; // xmm1_4
  float v11; // xmm0_4
  int v12;
  __m128 *v21;
  __m128 **v24;
  uint8_t v26_bool;
  struct alignas(16) TransformLocal {
    int rot[12];
    float trans[4];
  } xform;
  alignas(16) uint32_t v43[22];

  v5 = a2;
  v6 = a1;
  v24 = a4;
  switch ( *((uint8_t *)a2 + 8) )
  {
    case 0:
    case 4:
    case 0xC:
    case 0x19:
    case 0x1F:
    case 0x21:
      return result;
    case 1:
      result = (__m128 *)hkpConvexRadiusBuilder::buildShapeDisplay_Cylinder(
                           a1,
                           a2,
                           (int)(uintptr_t)(a3),
                           (int)(uintptr_t)(a4),
                           (int)(uintptr_t)(a5));
      break;
    case 2:
      result = (__m128 *)hkpConvexRadiusBuilder::buildShapeDisplay_Triangle(a1, (int)(uintptr_t)(a2), a3, (uint32_t *)(a4),g4_m128_ptr<float>(*(a5)));
      break;
    case 3:
      result = hkpConvexRadiusBuilder::buildShapeDisplay_Box(a1, (__m128 *)a2, (uint32_t *)(a3), a4, a5);
      break;
    case 5:
      result = (__m128 *)hkpConvexRadiusBuilder::buildShapeDisplay_ConvexVertices(a1, a2, a3, (hkMemoryAllocator::Self *)a4);
      break;
    case 6:
    case 7:
    case 8:
    case 9:
    case 0x12:
    case 0x16:
    case 0x1A:
    case 0x1B:
      v12 = G4_VCALL<int>(a2, 64);
      result = (__m128 *)hkpConvexRadiusBuilder::buildShapeDisplay_ShapeContainer(v6, v12, a3, a4);
      break;
    case 0xA:
      v8 = *((float *)a2 + 8);
      v9 = *((float *)a2 + 9);
      v10 = *((float *)a2 + 10);
      v11 = *((float *)a2 + 11);
      if ( a5 != nullptr )
      {
        v8 = v8 *g4_m128_lane<float>(*(a5), 0);
        v9 = v9 *g4_m128_lane<float>(*(a5), 1);
        v10 = v10 *g4_m128_lane<float>(*(a5), 2);
        v11 = v11 *g4_m128_lane<float>(*(a5), 3);
      }
      v21 = a5;
      xform.trans[0] = v8;
      xform.trans[1] = v9;
      xform.trans[2] = v10;
      xform.trans[3] = v11;
      xform.rot[0] = 1065353216;
      xform.rot[1] = 0;
      xform.rot[2] = 0;
      xform.rot[3] = 0;
      xform.rot[4] = 0;
      xform.rot[5] = 1065353216;
      xform.rot[6] = 0;
      xform.rot[7] = 0;
      xform.rot[8] = 0;
      xform.rot[9] = 0;
      xform.rot[10] = 1065353216;
      xform.rot[11] = 0;
      hkTransformf::setMul((hkTransformf::Self *)v43, a3, (const hkTransformf::Self *)&xform);
      result = (__m128 *)hkpConvexRadiusBuilder::buildShapeDisplay(v6, (hkpConvexVerticesShape::Self *)(uintptr_t)(*((uint32_t *)v5 + 6)), v43, v24, v21);
      break;
    case 0xB:
      result = (__m128 *)hkpConvexRadiusBuilder::buildShapeDisplay_ConvexTransform(
                           a1,
                           (int)(uintptr_t)(a2),
                           a3,
                           (hkMemoryAllocator::Self *)a4);
      break;
    case 0xE:
      hkTransformf::setMul((hkTransformf::Self *)v43, a3, (hkpConvexVerticesShape::Self *)((char *)a2 + 48));
      result = (__m128 *)hkpConvexRadiusBuilder::buildShapeDisplay(v6, *((uint32_t *)v5 + 5), v43, v24, 0);
      break;
    case 0x18:
      result = (__m128 *)hkpConvexRadiusBuilder::buildShapeDisplay_ConvexPiece(a1, a2, a3, a4);
      break;
    case 0x1E:
      result = (__m128 *)hkpConvexRadiusBuilder::buildShapeDisplay(a1, *((uint32_t *)a2 + 4), a3, a4, 0);
      break;
    default:
      result = (__m128 *)hkpConvexRadiusBuilder::buildShapeDisplay_UserShapes(
                           &v26_bool,
                           a1,
                           (int)(uintptr_t)(a2),
                           (int)(uintptr_t)(a3),
                           (int)(uintptr_t)(a4));
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexRadiusBuilder::buildDisplayGeometries  (binary VA: 0x1856f10)
// Original: hkpConvexRadiusBuilder::buildDisplayGeometries
// ----------------------------------------------------------------------------
__m128 * hkpConvexRadiusBuilder::buildDisplayGeometries(hkpConvexRadiusBuilder::Self *a1, hkpConvexVerticesShape::Self *a2, int a3)
{
  uint32_t v4[20];

  v4[0] = 1065353216;
  memset(&v4[1], 0, 16);
  v4[5] = 1065353216;
  memset(&v4[6], 0, 16);
  v4[10] = 1065353216;
  memset(&v4[11], 0, 20);
  hkpConvexRadiusBuilder::resetCurrentRawGeometry(a1);
  *(uint32_t *)(a3 + 4) = 0;
  return hkpConvexRadiusBuilder::buildShapeDisplay((int)(uintptr_t)(a1), a2, (hkTransformf::Self *)v4, (__m128 **)a3, nullptr);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexRadiusBuilder::buildDisplayGeometries_ea1857010  (binary VA: 0x1857010)
// Original: hkpConvexRadiusBuilder::buildDisplayGeometries
// ----------------------------------------------------------------------------
__m128 * hkpConvexRadiusBuilder::buildDisplayGeometries_ea1857010(hkpConvexRadiusBuilder::Self *a1, hkpConvexVerticesShape::Self *a2, int a3)
{
  return hkpConvexRadiusBuilder::buildDisplayGeometries(a1, a2, a3);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexRadiusBuilder::buildShapeDisplay_ConvexPiece  (binary VA: 0x1857190)
// Original: hkpConvexRadiusBuilder::buildShapeDisplay_ConvexPiece
// ----------------------------------------------------------------------------
__m128 * hkpConvexRadiusBuilder::buildShapeDisplay_ConvexPiece(int a1, int a2, hkTransformf::Self *a3, __m128 **a4)
{
  __m128 *result;

  result = (__m128 *)a1;
  if ( *(float *)(a2 + 16) > *(float *)(a1 + 8) )
    return (__m128 *)(uintptr_t)(sub_18570F0(a1, (uint32_t *)a2, a3, a4));
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexRadiusBuilder::buildPartialShapeDisplay_ConvexTransform  (binary VA: 0x18571d0)
// Original: hkpConvexRadiusBuilder::buildPartialShapeDisplay_ConvexTransform
// ----------------------------------------------------------------------------
int hkpConvexRadiusBuilder::buildPartialShapeDisplay_ConvexTransform(int a1, int a2, hkTransformf::Self *a3, int a4, int a5, int a6, hkMemoryAllocator::Self *a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_18571d0)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)(uintptr_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexRadiusBuilder::buildPartialShapeDisplay  (binary VA: 0x1857750)
// Original: hkpConvexRadiusBuilder::buildPartialShapeDisplay
// ----------------------------------------------------------------------------
uint8_t * hkpConvexRadiusBuilder::buildPartialShapeDisplay(uint8_t *a1, int a2, hkpConvexVerticesShape::Self *a3, hkTransformf::Self *a4, int a5, uint32_t *a6, int a7, __m128 **a8, __m128 *a9)
{
  return (uint8_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1857750)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)a7, (uint32_t)(uintptr_t)a8, (uint32_t)(uintptr_t)a9);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexRadiusBuilder::buildPartialDisplayGeometries  (binary VA: 0x1857c00)
// Original: hkpConvexRadiusBuilder::buildPartialDisplayGeometries
// ----------------------------------------------------------------------------
uint8_t * hkpConvexRadiusBuilder::buildPartialDisplayGeometries(uint8_t *a1, hkpConvexRadiusBuilder::Self *a2, hkpConvexVerticesShape::Self *a3, uint32_t *a4, int a5, int a6)
{
  hkpConvexRadiusBuilder::Self *v6;
  uint8_t *v7;
  int v9;
  int32_t v10; // kr00_4
  int32_t v11;
  int32_t v12; // ett
  int v13;
  uint32_t *v14;
  hkpConvexVerticesShape::Self *v15;
  int v16;
  char v17;
  alignas(16) uint32_t v18[22];

  v15 = a3;
  v14 = a4;
  v16 = a5;
  v6 = a2;
  v7 = a1;
  v13 = a6;
  v18[0] = 1065353216;
  memset(&v18[1], 0, 16);
  v18[5] = 1065353216;
  memset(&v18[6], 0, 16);
  v18[10] = 1065353216;
  memset(&v18[11], 0, 20);
  hkpConvexRadiusBuilder::resetCurrentRawGeometry(a2);
  *(uint32_t *)(v13 + 4) = 0;
  hkpConvexRadiusBuilder::buildPartialShapeDisplay(
    (uint8_t *)(&v17),
    (int)(uintptr_t)(v6),
    v15,
    (hkTransformf::Self *)v18,
    0,
    v14,
    v16,
    (__m128 **)v13,
    nullptr);
  if ( v17 != 0 )
  {
    if ( *(uint16_t *)(v16 + 6) != 0 )
    {
      do
      {
        v10 = *(uint32_t *)(v16 + 4);
        HIWORD(v9) = HIWORD(v10);
        LOWORD(v9) = 0;
        v11 = v9 | (uint16_t)(v10 - 1);
        v12 = v10;
      }
      while ( v12 != __sync_val_compare_and_swap((volatile int32_t *)(v16 + 4), v12, v11) );
      if ( (uint16_t)v11 == 0 )
        G4_VCALL<void>(v16, 16);
    }
    *v7 = 1;
    return v7;
  }
  else
  {
    *v7 = 0;
    return v7;
  }
}

// ----------------------------------------------------------------------------
// Function: hkpConvexRadiusBuilder::buildPartialShapeDisplay_ShapeContainer  (binary VA: 0x1857da0)
// Original: hkpConvexRadiusBuilder::buildPartialShapeDisplay_ShapeContainer
// ----------------------------------------------------------------------------
uint8_t * hkpConvexRadiusBuilder::buildPartialShapeDisplay_ShapeContainer(uint8_t *a1, int a2, int a3, hkTransformf::Self *a4, int a5, int *a6, uint32_t *a7, __m128 **a8, __m128 *a9)
{
  uint32_t *v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  hkpConvexVerticesShape::Self *v16;
  int v18;
  int v19;
  uint8_t *v21;
  int v22;
  int v23;
  int v24;
  __m128 *v25;
  __m128 **v26;
  hkTransformf::Self *v27;
  int v28;
  int v29;
  int *v30;
  int v31;
  int *v32;
  char v33;
  alignas(16) uint32_t v34[134];

  v21 = a1;
  v28 = a2;
  v9 = a7;
  v10 = a5;
  v27 = a4;
  v32 = a6;
  v26 = a8;
  v25 = a9;
  v11 = a7[3];
  v12 = a3;
  if ( v11 == a5 )
  {
    if ( v11 == (a7[4] & 0x3FFFFFFF) )
    {
      v31 = a5;
      hkArrayUtil::reserveMore(
        (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
        (hkMemoryAllocator::Self *)(a7 + 2),
        4,
        0);
      v11 = v9[3];
      v10 = v31;
    }
    v24 = v10;
    v18 = v9[2];
    v9[3] = v11 + 1;
    v30 = (int *)(v18 + 4 * v11);
    v19 = G4_VCALL<int>(v12, 12);
    v10 = v24;
    *v30 = v19;
  }
  v22 = 4 * v10;
  v13 = *(uint32_t *)(v9[2] + 4 * v10);
  if ( v13 == -1 )
  {
LABEL_10:
    --v9[3];
    *v21 = 1;
    return v21;
  }
  else
  {
    v23 = v10 + 1;
    if ( *v32 > 0 )
    {
      v29 = (int)(uintptr_t)(v9);
      v14 = v12;
      v15 = v13;
      do
      {
        v16 = (hkpConvexVerticesShape::Self *)G4_VCALL<int>(v14, 24, v15, v34);
        hkpConvexRadiusBuilder::buildPartialShapeDisplay((uint8_t *)(&v33), v28, v16, v27, v23, v32, v29, v26, v25);
        if ( v33 == 0 )
          break;
        v15 = G4_VCALL<int>(v14, 16, v15);
        *(uint32_t *)(*(uint32_t *)(v29 + 8) + v22) = v15;
        if ( v15 == -1 )
        {
          v9 = (uint32_t *)v29;
          goto LABEL_10;
        }
      }
      while ( *v32 > 0 );
    }
    *v21 = 0;
    return v21;
  }
}


