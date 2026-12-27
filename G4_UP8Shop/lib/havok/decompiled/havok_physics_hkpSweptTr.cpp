#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpSweptTr.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_183ce00(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_183c100(void);
extern "C" void g4r_183c830(void);
extern "C" void g4r_183c8f0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_183c100(void);
extern "C" void g4r_183c830(void);
extern "C" void g4r_183c8f0(void);

// ----------------------------------------------------------------------------
// Function: hkpSweptTransformDisplayViewer::getProcessTag  (binary VA: 0x183bc90)
// Original: hkpSweptTransformDisplayViewer::getProcessTag
// ----------------------------------------------------------------------------
int hkpSweptTransformDisplayViewer::getProcessTag()
{
  return hkpSweptTransformDisplayViewer::m_tag;
}

// ----------------------------------------------------------------------------
// Function: hkpSweptTransformDisplayViewer::inactiveEntityMovedCallback  (binary VA: 0x183be70)
// Original: hkpSweptTransformDisplayViewer::inactiveEntityMovedCallback
// ----------------------------------------------------------------------------
int hkpSweptTransformDisplayViewer::inactiveEntityMovedCallback(hkpSweptTransformDisplayViewer::Self *self, hkpEntity::Self *a2)
{
  float *v2;
  float v3; // xmm3_4
  float v4; // xmm5_4
  int v5;
  float v6; // xmm4_4
  float v7; // xmm2_4
  float v8; // xmm1_4
  float v9; // xmm0_4
  float v10; // xmm4_4
  float v11; // xmm3_4
  float v12; // xmm2_4
  float v13; // xmm1_4
  float v14; // xmm3_4
  float v15; // xmm5_4
  int v16;
  float v17; // xmm4_4
  float v18; // xmm2_4
  float v19; // xmm1_4
  float v20; // xmm0_4
  float v21; // xmm4_4
  float v22; // xmm3_4
  float v23; // xmm2_4
  float v24; // xmm1_4
  typedef hkpSweptTransformDisplayViewer::Self *_g4_t_v26;
  typedef uint8_t _g4_t_v27[4];
  typedef float _g4_t_v28;
  typedef float _g4_t_v29;
  typedef float _g4_t_v30;
  typedef float _g4_t_v31;
  typedef float _g4_t_v32;
  typedef float _g4_t_v33;
  typedef float _g4_t_v34;
  typedef float _g4_t_v35;
  typedef float _g4_t_v36;
  typedef float _g4_t_v37;
  typedef float _g4_t_v38;
  typedef float _g4_t_v39;
  typedef float _g4_t_v40;
  typedef float _g4_t_v41;
  typedef float _g4_t_v42;
  typedef float _g4_t_v43;
  typedef hkpSweptTransformDisplayViewer::Self **_g4_t_v44;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (4u + sizeof(_g4_t_v26)) > _g4_s0 ? (4u + sizeof(_g4_t_v26)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v27)) > _g4_s1 ? (8u + sizeof(_g4_t_v27)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v28)) > _g4_s2 ? (12u + sizeof(_g4_t_v28)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v29)) > _g4_s3 ? (16u + sizeof(_g4_t_v29)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v30)) > _g4_s4 ? (20u + sizeof(_g4_t_v30)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v31)) > _g4_s5 ? (24u + sizeof(_g4_t_v31)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v32)) > _g4_s6 ? (28u + sizeof(_g4_t_v32)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v33)) > _g4_s7 ? (32u + sizeof(_g4_t_v33)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v34)) > _g4_s8 ? (36u + sizeof(_g4_t_v34)) : _g4_s8,
    _g4_s10 = (40u + sizeof(_g4_t_v35)) > _g4_s9 ? (40u + sizeof(_g4_t_v35)) : _g4_s9,
    _g4_s11 = (44u + sizeof(_g4_t_v36)) > _g4_s10 ? (44u + sizeof(_g4_t_v36)) : _g4_s10,
    _g4_s12 = (48u + sizeof(_g4_t_v37)) > _g4_s11 ? (48u + sizeof(_g4_t_v37)) : _g4_s11,
    _g4_s13 = (52u + sizeof(_g4_t_v38)) > _g4_s12 ? (52u + sizeof(_g4_t_v38)) : _g4_s12,
    _g4_s14 = (56u + sizeof(_g4_t_v39)) > _g4_s13 ? (56u + sizeof(_g4_t_v39)) : _g4_s13,
    _g4_s15 = (60u + sizeof(_g4_t_v40)) > _g4_s14 ? (60u + sizeof(_g4_t_v40)) : _g4_s14,
    _g4_s16 = (64u + sizeof(_g4_t_v41)) > _g4_s15 ? (64u + sizeof(_g4_t_v41)) : _g4_s15,
    _g4_s17 = (68u + sizeof(_g4_t_v42)) > _g4_s16 ? (68u + sizeof(_g4_t_v42)) : _g4_s16,
    _g4_s18 = (72u + sizeof(_g4_t_v43)) > _g4_s17 ? (72u + sizeof(_g4_t_v43)) : _g4_s17,
    _g4_s19 = (84u + sizeof(_g4_t_v44)) > _g4_s18 ? (84u + sizeof(_g4_t_v44)) : _g4_s18
  };
  alignas(16) uint8_t _g4_sf[_g4_s19];
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 4u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 8u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 12u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 16u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 20u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 24u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 28u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 32u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 36u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 40u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 44u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 48u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 52u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 56u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 60u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 64u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 68u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 72u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 84u);

  v44 = &self;
  v2 = (float *)a2;
  v26 = self;
  hkRotationf::set((hkRotationf::Self *)&v28, (hkpEntity::Self *)((char *)a2 + 336));
  v3 = v2[92];
  v4 = v2[93];
  v5 = *((uint32_t *)v26 + 6);
  v6 = v2[94];
  v7 = (float)((float)(v29 * v3) + (float)(v33 * v4)) + (float)(v37 * v6);
  v8 = (float)((float)(v30 * v3) + (float)(v34 * v4)) + (float)(v38 * v6);
  v9 = (float)((float)(v31 * v3) + (float)(v35 * v4)) + (float)(v39 * v6);
  v10 = v2[76] - (float)((float)((float)(v3 * v28) + (float)(v4 * v32)) + (float)(v6 * v36));
  v11 = v2[77] - v7;
  v12 = v2[78] - v8;
  v13 = v2[79] - v9;
  v40 = v10;
  v41 = v11;
  v42 = v12;
  v43 = v13;
  (*(void (**)(uint8_t *, int, float *, int, uint32_t))(*(uint32_t *)v5 + 36))(
    v27,
    v5,
    &v28,
    (int)(uintptr_t)(v2) + 17,
    hkpSweptTransformDisplayViewer::m_tag);
  hkRotationf::set((hkRotationf::Self *)&v28, (const hkQuaternionf::Self *)(v2 + 88));
  v14 = v2[92];
  v15 = v2[93];
  v16 = *((uint32_t *)v26 + 6);
  v17 = v2[94];
  v18 = (float)((float)(v29 * v14) + (float)(v33 * v15)) + (float)(v37 * v17);
  v19 = (float)((float)(v30 * v14) + (float)(v34 * v15)) + (float)(v38 * v17);
  v20 = (float)((float)(v31 * v14) + (float)(v35 * v15)) + (float)(v39 * v17);
  v21 = v2[80] - (float)((float)((float)(v14 * v28) + (float)(v15 * v32)) + (float)(v17 * v36));
  v22 = v2[81] - v18;
  v23 = v2[82] - v19;
  v24 = v2[83] - v20;
  v40 = v21;
  v41 = v22;
  v42 = v23;
  v43 = v24;
  return (*(int (**)(uint8_t *, int, float *, int, uint32_t))(*(uint32_t *)v16 + 36))(
           v27,
           v16,
           &v28,
           (int)(uintptr_t)(v2) + 18,
           hkpSweptTransformDisplayViewer::m_tag);
}

// ----------------------------------------------------------------------------
// Function: hkpSweptTransformDisplayViewer::postSimulationCallback  (binary VA: 0x183c100)
// Original: hkpSweptTransformDisplayViewer::postSimulationCallback
// ----------------------------------------------------------------------------
int hkpSweptTransformDisplayViewer::postSimulationCallback(hkpSweptTransformDisplayViewer::Self *self, hkpWorld::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_183c100)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSweptTransformDisplayViewer::registerViewer  (binary VA: 0x183c460)
// Original: hkpSweptTransformDisplayViewer::registerViewer
// ----------------------------------------------------------------------------
int hkpSweptTransformDisplayViewer::registerViewer()
{
  int result;

  result = hkProcessFactory::registerProcess(
             hkSingleton<hkProcessFactory::Self>::s_instance,
             "Swept Transforms",
             hkpSweptTransformDisplayViewer::create);
  hkpSweptTransformDisplayViewer::m_tag = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSweptTransformDisplayViewer::Construct  (binary VA: 0x183c4b0)
// Original: hkpSweptTransformDisplayViewer::hkpSweptTransformDisplayViewer
// ----------------------------------------------------------------------------
void hkpSweptTransformDisplayViewer::Construct(uint32_t *a1, int a2)
{
  int address;
  hkpShapeDisplayBuilder::Self *v3;
  uint8_t v4[32];

  hkpWorldViewerBase::Construct(a1, a2);
  a1[12] = 0;
  a1[13] = 0;
  *a1 = ((uint32_t)(uintptr_t)&off_20A3328);
  a1[14] = 0x80000000;
  a1[2] = ((uint32_t)(uintptr_t)&off_20A3370);
  a1[8] = ((uint32_t)(uintptr_t)&off_20A339C);
  a1[10] = ((uint32_t)(uintptr_t)&off_20A33B4);
  a1[11] = ((uint32_t)(uintptr_t)&off_20A33D8);
  hkpShapeDisplayBuilder::hkpShapeDisplayBuilderEnvironment::Construct((hkpShapeDisplayBuilder::hkpShapeDisplayBuilderEnvironment::Self *)v4);
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v3 = (hkpShapeDisplayBuilder::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                   *(uint32_t *)(*(uint32_t *)address + 44),
                                   16);
  hkpShapeDisplayBuilder::Construct(
    v3,
    (const hkpShapeDisplayBuilder::hkpShapeDisplayBuilderEnvironment::Self *)v4);
  a1[15] = (uint32_t)(uintptr_t)(v3);
}

// ----------------------------------------------------------------------------
// Function: hkpSweptTransformDisplayViewer::create  (binary VA: 0x183c560)
// Original: hkpSweptTransformDisplayViewer::create
// ----------------------------------------------------------------------------
uint32_t * hkpSweptTransformDisplayViewer::create(int a1)
{
  int address;
  uint32_t *v2;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v2 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                   *(uint32_t *)(*(uint32_t *)address + 44),
                   64);
  hkpSweptTransformDisplayViewer::Construct(v2, a1);
  if ( v2 != nullptr )
    return v2 + 2;
  else
    return nullptr;
}

// ----------------------------------------------------------------------------
// Function: hkpSweptTransformDisplayViewer::addWorld  (binary VA: 0x183c5c0)
// Original: hkpSweptTransformDisplayViewer::addWorld
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpSweptTransformDisplayViewer::addWorld(hkpSweptTransformDisplayViewer::Self *self, hkpWorld::Self *a2)
{
  int address;
  uint32_t *v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  hkpWorld::Self *result;
  int v12;
  int v13;
  hkpWorldPostSimulationListener::Self *v14;
  hkpWorldPostSimulationListener::Self *v15;
  hkpWorldPostSimulationListener::Self *v16;
  int v17;
  int v18;
  uint32_t *v19;

  hkpWorld::addEntityListener(a2, (int)(uintptr_t)(self) + 40);
  hkpWorld::addWorldPostSimulationListener(a2, (hkpSweptTransformDisplayViewer::Self *)((char *)self + 44));
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v3 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                   *(uint32_t *)(*(uint32_t *)address + 44),
                   16);
  v3[1] = 0;
  v3[2] = 0;
  v3[3] = 0x80000000;
  *v3 = (uint32_t)(uintptr_t)(a2);
  v4 = *((uint32_t *)self + 13);
  if ( v4 == (*((uint32_t *)self + 14) & 0x3FFFFFFF) )
  {
    hkArrayUtil::reserveMore(
      (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
      (hkpSweptTransformDisplayViewer::Self *)((char *)self + 48),
      4,
      (int)(uintptr_t)(v3));
    v4 = *((uint32_t *)self + 13);
    v3 = v19;
  }
  v17 = 0;
  *(uint32_t *)(*((uint32_t *)self + 12) + 4 * v4) = (uint32_t)(uintptr_t)(v3);
  ++*((uint32_t *)self + 13);
  v5 = *((uint32_t *)a2 + 11);
  if ( v5 > 0 )
  {
    do
    {
      v6 = *(uint32_t *)(*((uint32_t *)a2 + 10) + 4 * v17);
      if ( *(int *)(v6 + 80) > 0 )
      {
        v7 = 0;
        do
        {
          v14 = *(hkpWorldPostSimulationListener::Self **)(*(uint32_t *)(v6 + 76) + 4 * v7++);
          G4_VCALL<void>(self, 48, v14);
        }
        while ( (int32_t)*(uint32_t *)(v6 + 80) > v7 );
        v5 = *((uint32_t *)a2 + 11);
      }
      ++v17;
    }
    while ( v17 < v5 );
  }
  v18 = 0;
  v8 = *((uint32_t *)a2 + 14);
  if ( v8 > 0 )
  {
    do
    {
      v9 = *(uint32_t *)(*((uint32_t *)a2 + 13) + 4 * v18);
      if ( *(int *)(v9 + 80) > 0 )
      {
        v10 = 0;
        do
        {
          v15 = *(hkpWorldPostSimulationListener::Self **)(*(uint32_t *)(v9 + 76) + 4 * v10++);
          G4_VCALL<void>(self, 48, v15);
        }
        while ( (int32_t)*(uint32_t *)(v9 + 80) > v10 );
        v8 = *((uint32_t *)a2 + 14);
      }
      ++v18;
    }
    while ( v18 < v8 );
  }
  result = a2;
  v12 = 0;
  v13 = *((uint32_t *)a2 + 8);
  if ( *(int *)(v13 + 80) > 0 )
  {
    do
    {
      v16 = *(hkpWorldPostSimulationListener::Self **)(*(uint32_t *)(v13 + 76) + 4 * v12++);
      result = (hkpWorld::Self *)G4_VCALL<int>(self, 48, v16);
    }
    while ( (int32_t)*(uint32_t *)(v13 + 80) > v12 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSweptTransformDisplayViewer::init  (binary VA: 0x183c780)
// Original: hkpSweptTransformDisplayViewer::init
// ----------------------------------------------------------------------------
int hkpSweptTransformDisplayViewer::init(hkpSweptTransformDisplayViewer::Self *self)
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
      hkpSweptTransformDisplayViewer::addWorld(self, v3);
      result = *((uint32_t *)self + 9);
    }
    while ( v2 < (int32_t)*(uint32_t *)(result + 112) );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSweptTransformDisplayViewer::worldAddedCallback  (binary VA: 0x183c7f0)
// Original: hkpSweptTransformDisplayViewer::worldAddedCallback
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpSweptTransformDisplayViewer::worldAddedCallback(hkpSweptTransformDisplayViewer::Self *self, hkpWorld::Self *a2)
{
  return hkpSweptTransformDisplayViewer::addWorld(self, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSweptTransformDisplayViewer::removeAllGeometries  (binary VA: 0x183c830)
// Original: hkpSweptTransformDisplayViewer::removeAllGeometries
// ----------------------------------------------------------------------------
int hkpSweptTransformDisplayViewer::removeAllGeometries(hkpSweptTransformDisplayViewer::Self *self, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_183c830)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSweptTransformDisplayViewer::findWorld  (binary VA: 0x183c8b0)
// Original: hkpSweptTransformDisplayViewer::findWorld
// ----------------------------------------------------------------------------
int hkpSweptTransformDisplayViewer::findWorld(hkpSweptTransformDisplayViewer::Self *self, const hkpWorld::Self *a2)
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
// Function: hkpSweptTransformDisplayViewer::entityRemovedCallback  (binary VA: 0x183c8f0)
// Original: hkpSweptTransformDisplayViewer::entityRemovedCallback
// ----------------------------------------------------------------------------
void hkpSweptTransformDisplayViewer::entityRemovedCallback(hkpSweptTransformDisplayViewer::Self *self, const hkpWorld::Self **a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_183c8f0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSweptTransformDisplayViewer::removeWorld  (binary VA: 0x183ca60)
// Original: hkpSweptTransformDisplayViewer::removeWorld
// ----------------------------------------------------------------------------
int hkpSweptTransformDisplayViewer::removeWorld(hkpSweptTransformDisplayViewer::Self *self, int a2)
{
  int result;
  uint32_t *v3;
  int v4;
  int address;
  int v6;

  hkpWorld::removeEntityListener(**(uint32_t ***)(*((uint32_t *)self + 12) + 4 * a2), (int)(uintptr_t)(self) + 40);
  hkpWorld::removeWorldPostSimulationListener(
    **(hkpWorld::Self ***)(*((uint32_t *)self + 12) + 4 * a2),
    (hkpSweptTransformDisplayViewer::Self *)((char *)self + 44));
  hkpSweptTransformDisplayViewer::removeAllGeometries(self, a2);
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
// Function: hkpSweptTransformDisplayViewer::Destroy  (binary VA: 0x183cb50)
// Original: hkpSweptTransformDisplayViewer::~hkpSweptTransformDisplayViewer
// ----------------------------------------------------------------------------
void hkpSweptTransformDisplayViewer::Destroy(hkpSweptTransformDisplayViewer::Self *self)
{
  int v1;
  int v2;
  int32_t v3; // kr00_4
  int32_t v4;
  int32_t v5; // ett
  int v6;
  int v7;
  int v8;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A3328);
  *((uint32_t *)self + 2) = ((uint32_t)(uintptr_t)&off_20A3370);
  *((uint32_t *)self + 8) = ((uint32_t)(uintptr_t)&off_20A339C);
  *((uint32_t *)self + 10) = ((uint32_t)(uintptr_t)&off_20A33B4);
  v1 = *((uint32_t *)self + 15);
  *((uint32_t *)self + 11) = ((uint32_t)(uintptr_t)&off_20A33D8);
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
      hkpSweptTransformDisplayViewer::removeWorld(self, v8);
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
// Function: hkpSweptTransformDisplayViewer::Destroy_ea183cca0  (binary VA: 0x183cca0)
// Original: hkpSweptTransformDisplayViewer::~hkpSweptTransformDisplayViewer
// ----------------------------------------------------------------------------
void hkpSweptTransformDisplayViewer::Destroy_ea183cca0(hkpSweptTransformDisplayViewer::Self *self)
{
  int v1;
  int v2;

  hkpSweptTransformDisplayViewer::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 64;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpSweptTransformDisplayViewer::worldRemovedCallback  (binary VA: 0x183cd40)
// Original: hkpSweptTransformDisplayViewer::worldRemovedCallback
// ----------------------------------------------------------------------------
int hkpSweptTransformDisplayViewer::worldRemovedCallback(hkpSweptTransformDisplayViewer::Self *self, hkpWorld::Self *a2)
{
  int result;

  result = hkpSweptTransformDisplayViewer::findWorld(self, a2);
  if ( result >= 0 )
    return hkpSweptTransformDisplayViewer::removeWorld(self, result);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSweptTransformDisplayViewer::entityAddedCallback  (binary VA: 0x183ce00)
// Original: hkpSweptTransformDisplayViewer::entityAddedCallback
// ----------------------------------------------------------------------------
int hkpSweptTransformDisplayViewer::entityAddedCallback(hkpSweptTransformDisplayViewer::Self *self, const hkpWorld::Self **a2, float *a3, char *a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_183ce00)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}


