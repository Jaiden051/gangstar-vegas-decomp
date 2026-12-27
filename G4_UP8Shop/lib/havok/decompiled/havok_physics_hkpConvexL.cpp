#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpConvexL.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16c93d0(void);
extern "C" void g4r_16c94d0(void);
extern "C" void g4r_16c9d80(void);
extern "C" void g4r_16c9f40(void);
extern "C" void g4r_16ca040(void);
extern "C" void g4r_16ca240(void);
extern "C" void g4r_16e9e80(void);
extern "C" void g4r_16e9f00(void);
extern "C" void g4r_16ea660(void);
extern "C" void g4r_16eabd0(void);
extern "C" void g4r_16eac90(void);
extern "C" void g4r_16eae40(void);
extern "C" void g4r_16eb270(void);
extern "C" void g4r_16eb390(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_16ea0e0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16ea870(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16eb000(void);
extern "C" void g4r_16eb400(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16eb450(void);


// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_16c9700(void);
void g4r_16c9ae0(void);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListShape::staticClass  (binary VA: 0x169baa0)
// Original: hkpConvexListShape::staticClass
// ----------------------------------------------------------------------------
void * hkpConvexListShape::staticClass()
{
  return &hkpConvexListShapeClass;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListFilter::Destroy  (binary VA: 0x16c2f00)
// Original: hkpConvexListFilter::~hkpConvexListFilter
// ----------------------------------------------------------------------------
void hkpConvexListFilter::Destroy(hkpConvexListFilter::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListFilter::Destroy_ea16c2f50  (binary VA: 0x16c2f50)
// Original: hkpConvexListFilter::~hkpConvexListFilter
// ----------------------------------------------------------------------------
void hkpConvexListFilter::Destroy_ea16c2f50(hkpConvexListFilter::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 8;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListShape::getSupportingVertex  (binary VA: 0x16c93d0)
// Original: hkpConvexListShape::getSupportingVertex
// ----------------------------------------------------------------------------
int hkpConvexListShape::getSupportingVertex(int a1, float *a2, float *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16c93d0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListShape::convertVertexIdsToVertices  (binary VA: 0x16c94d0)
// Original: hkpConvexListShape::convertVertexIdsToVertices
// ----------------------------------------------------------------------------
int hkpConvexListShape::convertVertexIdsToVertices(int a1, uint16_t *a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16c94d0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListShape::getFirstVertex  (binary VA: 0x16c9560)
// Original: hkpConvexListShape::getFirstVertex
// ----------------------------------------------------------------------------
int hkpConvexListShape::getFirstVertex(hkpConvexListShape::Self *self, hkVector4f::Self *a2)
{
  return (*(int (**)(uint32_t, hkVector4f::Self *))(***((uint32_t ***)self + 17) + 76))(**((uint32_t **)self + 17), a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListShape::getNumCollisionSpheres  (binary VA: 0x16c9590)
// Original: hkpConvexListShape::getNumCollisionSpheres
// ----------------------------------------------------------------------------
int hkpConvexListShape::getNumCollisionSpheres(hkpConvexListShape::Self *self)
{
  int v1;
  int v2;
  int v3;

  if ( *((int *)self + 18) <= 0 )
    return 0;
  v1 = 0;
  v2 = 0;
  do
  {
    v3 = *(uint32_t *)(*((uint32_t *)self + 17) + 4 * v1++);
    v2 += G4_VCALL<int>(v3, 52);
  }
  while ( (int32_t)(*((uint32_t *)self + 18)) > v1 );
  return v2;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListShape::getCollisionSpheres  (binary VA: 0x16c95e0)
// Original: hkpConvexListShape::getCollisionSpheres
// ----------------------------------------------------------------------------
hkSphere::Self * hkpConvexListShape::getCollisionSpheres(hkpConvexListShape::Self *self, hkSphere::Self *a2)
{
  int v2;
  hkSphere::Self *i;
  int v4;
  hkSphere::Self *v6;

  v2 = 0;
  for ( i = a2;
        (int32_t)(*((uint32_t *)self + 18)) > v2;
        i = (hkSphere::Self *)((char *)v6 + 16 * G4_VCALL<int>(v4, 52)) )
  {
    v6 = i;
    v4 = *(uint32_t *)(*((uint32_t *)self + 17) + 4 * v2++);
    G4_VCALL<void>(v4, 56, i);
  }
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListShape::getNumChildShapes  (binary VA: 0x16c9640)
// Original: hkpConvexListShape::getNumChildShapes
// ----------------------------------------------------------------------------
int hkpConvexListShape::getNumChildShapes(hkpConvexListShape::Self *self)
{
  return *((uint32_t *)self + 18);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListShape::getFirstKey  (binary VA: 0x16c9660)
// Original: hkpConvexListShape::getFirstKey
// ----------------------------------------------------------------------------
int hkpConvexListShape::getFirstKey()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListShape::getNextKey  (binary VA: 0x16c9680)
// Original: hkpConvexListShape::getNextKey
// ----------------------------------------------------------------------------
int hkpConvexListShape::getNextKey(hkpConvexListShape::Self *self, unsigned int a2)
{
  int result;

  result = -1;
  if ( (signed int)(a2 + 1) < (int32_t)(*((uint32_t *)self + 18)) )
    return a2 + 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListShape::getChildShape  (binary VA: 0x16c96b0)
// Original: hkpConvexListShape::getChildShape
// ----------------------------------------------------------------------------
int hkpConvexListShape::getChildShape(int a1, int a2)
{
  return *(uint32_t *)(*(uint32_t *)(a1 + 68) + 4 * a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListShape::getCollisionFilterInfo  (binary VA: 0x16c96d0)
// Original: hkpConvexListShape::getCollisionFilterInfo
// ----------------------------------------------------------------------------
int hkpConvexListShape::getCollisionFilterInfo()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListShape::getContainer  (binary VA: 0x16c96f0)
// Original: hkpConvexListShape::getContainer
// ----------------------------------------------------------------------------
char * hkpConvexListShape::getContainer(hkpConvexListShape::Self *self)
{
  return (char *)self + 20;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListShape::getAabb  (binary VA: 0x16c9700)
// Original: hkpConvexListShape::getAabb
// ----------------------------------------------------------------------------
float * hkpConvexListShape::getAabb(hkpConvexListShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, float a16, float a17, float a18, float a19, float a20, float a21, float a22, float a23)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16c9700)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, LODWORD(a3), (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListShape::castRayWithCollector  (binary VA: 0x16c9ae0)
// Original: hkpConvexListShape::castRayWithCollector
// ----------------------------------------------------------------------------
uint32_t * hkpConvexListShape::castRayWithCollector(uint32_t *a1, int a2, int a3, int a4, int a5, int a6, int *a7, int a8, int a9, int a10)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16c9ae0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListShape::castRay  (binary VA: 0x16c9be0)
// Original: hkpConvexListShape::castRay
// ----------------------------------------------------------------------------
char * hkpConvexListShape::castRay(char *a1, int *a2, int a3, int a4)
{
  int *v4;
  int *address;
  uint32_t *v6;
  uint64_t v7; // rax
  int v8;
  int *v9;
  int i;
  int v11;
  int v12;
  int v13;
  int v14;
  char v15;
  uint32_t *v16;
  uint64_t v17; // rax
  typedef int _g4_t_v19;
  typedef char *_g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef char _g4_t_v24;
  typedef uint32_t _g4_t_v25[134];
  enum : size_t {
    _g4_s0 = 640u,
    _g4_s1 = (0u + sizeof(_g4_t_v19)) > _g4_s0 ? (0u + sizeof(_g4_t_v19)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v20)) > _g4_s1 ? (4u + sizeof(_g4_t_v20)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v21)) > _g4_s2 ? (16u + sizeof(_g4_t_v21)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v22)) > _g4_s3 ? (20u + sizeof(_g4_t_v22)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v23)) > _g4_s4 ? (24u + sizeof(_g4_t_v23)) : _g4_s4,
    _g4_s6 = (31u + sizeof(_g4_t_v24)) > _g4_s5 ? (31u + sizeof(_g4_t_v24)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v25)) > _g4_s6 ? (32u + sizeof(_g4_t_v25)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 0u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 4u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 16u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 20u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 24u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 31u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 32u);

  v25[130] = (uint32_t)(uintptr_t)(&a1);
  v20 = a1;
  v21 = a3;
  v22 = a4;
  v4 = a2;
  address = (int *)_emutls_get_address(&g4_emutls_v_hkMonitorStream__m_instance);
  v19 = *address;
  v6 = *(uint32_t **)(*address + 4);
  if ( (unsigned int)(uintptr_t)(v6) < *(uint32_t *)(*address + 12) )
  {
    *v6 = (uint32_t)(uintptr_t)("TtrcCxList");
    v7 = __rdtsc();
    v6[1] = v7;
    *(uint32_t *)(v19 + 4) = (uint32_t)(uintptr_t)(v6 + 3);
  }
  ++*(uint32_t *)(v22 + 64);
  v8 = G4_VCALL<int>(v4, 88);
  if ( v8 == -1 )
  {
    --*(uint32_t *)(v22 + 64);
    v15 = 0;
  }
  else
  {
    v23 = -1;
    v9 = v4;
    for ( i = v8; i != -1; i = (*(int (**)(int *))(v13 + 92))(v9) )
    {
      v11 = G4_VCALL<int>(v9, 100, i, v25);
      (*(void (**)(char *, int, int, int))(*(uint32_t *)v11 + 28))(&v24, v11, v21, v22);
      v12 = v23;
      if ( v24 != 0 )
        v12 = i;
      v23 = v12;
      v13 = *v9;
      v25[130] = i;
    }
    v14 = *(uint32_t *)(v22 + 64);
    *(uint32_t *)(v22 + 64) = v14 - 1;
    v15 = 0;
    if ( v23 != -1 )
    {
      *(uint32_t *)(v22 + 4 * v14 + 28) = v23;
      v15 = 1;
    }
  }
  *v20 = v15;
  v16 = *(uint32_t **)(v19 + 4);
  if ( (unsigned int)(uintptr_t)(v16) < *(uint32_t *)(v19 + 12) )
  {
    *v16 = (uint32_t)(uintptr_t)("Et");
    v17 = __rdtsc();
    v16[1] = v17;
    *(uint32_t *)(v19 + 4) = (uint32_t)(uintptr_t)(v16 + 3);
  }
  return v20;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListShape::Destroy  (binary VA: 0x16c9d80)
// Original: hkpConvexListShape::~hkpConvexListShape
// ----------------------------------------------------------------------------
void hkpConvexListShape::Destroy(hkpConvexListShape::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16c9d80)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListShape::Destroy_ea16c9e80  (binary VA: 0x16c9e80)
// Original: hkpConvexListShape::~hkpConvexListShape
// ----------------------------------------------------------------------------
void hkpConvexListShape::Destroy_ea16c9e80(hkpConvexListShape::Self *self)
{
  int v1;
  int v2;

  hkpConvexListShape::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 80;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}



// ============================================================================
// Address:   0x16c9ef0 (size: 67 bytes)
// Symbol:    _ZN18hkpConvexListShapeC1E24hkFinishLoadedObjectFlag
// Demangled: hkpConvexListShape::hkpConvexListShape(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN18hkpConvexListShapeC2E24hkFinishLoadedObjectFlag'
void (**hkpConvexListShape::Construct(int a1, int a2))(hkpConvexListShape::Self * self)
{
  hkpConvexShape::hkpConvexShape(a1, a2);
  *(uint32_t *)(a1 + 20) = ((uint32_t)(uintptr_t)&off_209AC18);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_209ABA8);
  *(uint8_t *)(a1 + 8) = 26;
  return (void (**)(hkpConvexListShape::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_209AC18));
}
// ----------------------------------------------------------------------------
// Function: hkpConvexListShape::setShapesAndRadius  (binary VA: 0x16c9f40)
// Original: hkpConvexListShape::setShapesAndRadius
// ----------------------------------------------------------------------------
hkpConvexListShape::Self * hkpConvexListShape::setShapesAndRadius(hkpConvexListShape::Self *self, const hkpConvexShape::Self *const *a2, int a3)
{
  return (hkpConvexListShape::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16c9f40)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListShape::setUseCachedAabb  (binary VA: 0x16ca040)
// Original: hkpConvexListShape::setUseCachedAabb
// ----------------------------------------------------------------------------
void hkpConvexListShape::setUseCachedAabb(hkpConvexListShape::Self *self, bool a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_16ca040)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListShape::Construct  (binary VA: 0x16ca240)
// Original: hkpConvexListShape::hkpConvexListShape
// ----------------------------------------------------------------------------
void hkpConvexListShape::Construct(hkpConvexListShape::Self *self, hkpConvexShape::Self **a2, int a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16ca240)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListShape::getUseCachedAabb  (binary VA: 0x16ca2e0)
// Original: hkpConvexListShape::getUseCachedAabb
// ----------------------------------------------------------------------------
bool hkpConvexListShape::getUseCachedAabb(hkpConvexListShape::Self *self)
{
  return *((uint8_t *)self + 64) != 0;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListFilter::staticClass  (binary VA: 0x16d7910)
// Original: hkpConvexListFilter::staticClass
// ----------------------------------------------------------------------------
void * hkpConvexListFilter::staticClass()
{
  return &hkpConvexListFilterClass;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListAgent::Destroy  (binary VA: 0x16e9800)
// Original: hkpConvexListAgent::~hkpConvexListAgent
// ----------------------------------------------------------------------------
void hkpConvexListAgent::Destroy(hkpConvexListAgent::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListAgent::invalidateTim  (binary VA: 0x16e9d10)
// Original: hkpConvexListAgent::invalidateTim
// ----------------------------------------------------------------------------
uint32_t * hkpConvexListAgent::invalidateTim(int a1, int a2)
{
  if ( *(uint8_t *)(a1 + 120) != 0 )
    return hkpGskBaseAgent::invalidateTim((uint32_t *)a1);
  else
    return (uint32_t *)hkAgent1nMachine_InvalidateTim(a1 + 48, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListAgent::warpTime  (binary VA: 0x16e9d60)
// Original: hkpConvexListAgent::warpTime
// ----------------------------------------------------------------------------
int hkpConvexListAgent::warpTime(int a1, float a2, int64_t a3)
{
  if ( *(uint8_t *)(a1 + 120) != 0 )
    return hkpGskBaseAgent::warpTime(a1, a2, a3);
  else
    return hkAgent1nMachine_WarpTime(a1 + 48, LODWORD(a2), a3, HIDWORD(a3));
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListAgent::removePoint  (binary VA: 0x16e9dc0)
// Original: hkpConvexListAgent::removePoint
// ----------------------------------------------------------------------------
hkpGskfAgent::Self * hkpConvexListAgent::removePoint(hkpConvexListAgent::Self *self, uint16_t a2)
{
  hkpGskfAgent::Self *result;

  result = (hkpGskfAgent::Self *)(self);
  if ( *((uint8_t *)self + 120) != 0 )
    return hkpGskfAgent::removePoint(self, a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListAgent::commitPotential  (binary VA: 0x16e9e00)
// Original: hkpConvexListAgent::commitPotential
// ----------------------------------------------------------------------------
hkpGskfAgent::Self * hkpConvexListAgent::commitPotential(hkpConvexListAgent::Self *self, uint16_t a2)
{
  hkpGskfAgent::Self *result;

  result = (hkpGskfAgent::Self *)(self);
  if ( *((uint8_t *)self + 120) != 0 )
    return hkpGskfAgent::commitPotential(self, a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListAgent::createZombie  (binary VA: 0x16e9e40)
// Original: hkpConvexListAgent::createZombie
// ----------------------------------------------------------------------------
void hkpConvexListAgent::createZombie(hkpConvexListAgent::Self *self, uint16_t a2)
{
  if ( *((uint8_t *)self + 120) != 0 )
    hkpGskfAgent::createZombie(self, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListAgent::cleanup  (binary VA: 0x16e9e80)
// Original: hkpConvexListAgent::cleanup
// ----------------------------------------------------------------------------
int hkpConvexListAgent::cleanup(hkpConvexListAgent::Self *self, hkpConstraintOwner::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16e9e80)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListAgent::updateShapeCollectionFilter  (binary VA: 0x16e9f00)
// Original: hkpConvexListAgent::updateShapeCollectionFilter
// ----------------------------------------------------------------------------
void hkpConvexListAgent::updateShapeCollectionFilter(int a1, int a2, uint32_t *a3, int a4, int a5)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16e9f00)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListAgent::staticLinearCast  (binary VA: 0x16ea0e0)
// Original: hkpConvexListAgent::staticLinearCast
// ----------------------------------------------------------------------------
int hkpConvexListAgent::staticLinearCast(int a1, uint32_t *a2, int a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16ea0e0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListAgent::linearCast  (binary VA: 0x16ea400)
// Original: hkpConvexListAgent::linearCast
// ----------------------------------------------------------------------------
int hkpConvexListAgent::linearCast(int a1, int a2, uint32_t *a3, int a4, int a5, int a6)
{
  return hkpConvexListAgent::staticLinearCast(a2, a3, a4, a5, a6);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListAgent::Destroy_ea16ea600  (binary VA: 0x16ea600)
// Original: hkpConvexListAgent::~hkpConvexListAgent
// ----------------------------------------------------------------------------
void hkpConvexListAgent::Destroy_ea16ea600(hkpConvexListAgent::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 128;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListAgent::staticGetPenetrations  (binary VA: 0x16ea660)
// Original: hkpConvexListAgent::staticGetPenetrations
// ----------------------------------------------------------------------------
int hkpConvexListAgent::staticGetPenetrations(int a1, uint32_t *a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16ea660)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListAgent::getPenetrations  (binary VA: 0x16ea7d0)
// Original: hkpConvexListAgent::getPenetrations
// ----------------------------------------------------------------------------
int hkpConvexListAgent::getPenetrations(int a1, int a2, uint32_t *a3, int a4, int a5)
{
  return hkpConvexListAgent::staticGetPenetrations(a2, a3, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListAgent::staticGetClosestPoints  (binary VA: 0x16ea870)
// Original: hkpConvexListAgent::staticGetClosestPoints
// ----------------------------------------------------------------------------
int hkpConvexListAgent::staticGetClosestPoints(int a1, uint32_t *a2, int a3, uint32_t *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16ea870)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListAgent::getClosestPoints  (binary VA: 0x16eab30)
// Original: hkpConvexListAgent::getClosestPoints
// ----------------------------------------------------------------------------
int hkpConvexListAgent::getClosestPoints(int a1, int a2, uint32_t *a3, int a4, uint32_t *a5)
{
  return hkpConvexListAgent::staticGetClosestPoints(a2, a3, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListAgent::Construct  (binary VA: 0x16eabd0)
// Original: hkpConvexListAgent::hkpConvexListAgent
// ----------------------------------------------------------------------------
int hkpConvexListAgent::Construct(hkpGskfAgent::Self *a1, const hkTransformf::Self **a2, const hkTransformf::Self **a3, int *a4, hkpContactMgr::Self *a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16eabd0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListAgent::createConvexConvexListAgent  (binary VA: 0x16eac90)
// Original: hkpConvexListAgent::createConvexConvexListAgent
// ----------------------------------------------------------------------------
hkpGskfAgent::Self * hkpConvexListAgent::createConvexConvexListAgent(const hkTransformf::Self **a1, const hkTransformf::Self **a2, hkpContactMgr::Self *a3, hkpContactMgr::Self *a4)
{
  return (hkpGskfAgent::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16eac90)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListAgent::createConvexListConvexAgent  (binary VA: 0x16eae40)
// Original: hkpConvexListAgent::createConvexListConvexAgent
// ----------------------------------------------------------------------------
hkpGskfAgent::Self * hkpConvexListAgent::createConvexListConvexAgent(const hkTransformf::Self **a1, const hkTransformf::Self **a2, int a3, hkpContactMgr::Self *a4)
{
  return (hkpGskfAgent::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16eae40)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListAgent::createConvexListConvexListAgent  (binary VA: 0x16eb000)
// Original: hkpConvexListAgent::createConvexListConvexListAgent
// ----------------------------------------------------------------------------
hkpGskfAgent::Self * hkpConvexListAgent::createConvexListConvexListAgent(const hkTransformf::Self **a1, const hkTransformf::Self **a2, int a3, hkpContactMgr::Self *a4)
{
  return (hkpGskfAgent::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16eb000)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListAgent::registerAgent  (binary VA: 0x16eb270)
// Original: hkpConvexListAgent::registerAgent
// ----------------------------------------------------------------------------
int hkpConvexListAgent::registerAgent(hkpConvexListAgent::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_16eb270)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListAgent::switchToStreamMode  (binary VA: 0x16eb390)
// Original: hkpConvexListAgent::switchToStreamMode
// ----------------------------------------------------------------------------
int hkpConvexListAgent::switchToStreamMode(hkpConvexListAgent::Self *self, hkpConstraintOwner::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16eb390)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListAgent::switchToGskMode  (binary VA: 0x16eb400)
// Original: hkpConvexListAgent::switchToGskMode
// ----------------------------------------------------------------------------
int hkpConvexListAgent::switchToGskMode(hkpConvexListAgent::Self *self, hkpConstraintOwner::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16eb400)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListAgent::processCollision  (binary VA: 0x16eb450)
// Original: hkpConvexListAgent::processCollision
// ----------------------------------------------------------------------------
int hkpConvexListAgent::processCollision(hkpConvexListAgent::Self *a1, int64_t a2, int a3, int a4)
{
  // a2 is two pointers (bodyA, bodyB) that Hex-Rays merged
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16eb450)(
    (uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)((uint64_t)a2 >> 32), (uint32_t)a3, (uint32_t)a4);
}


