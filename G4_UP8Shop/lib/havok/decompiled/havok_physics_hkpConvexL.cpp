#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpConvexL.h"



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
  int v3;
  int v4;
  float v5; // xmm1_4
  int v6;
  int result;
  typedef int _g4_t_v8;
  typedef float _g4_t_v9;
  typedef int _g4_t_v10;
  typedef float _g4_t_v11[7];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v8)) > _g4_s0 ? (0u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v9)) > _g4_s1 ? (8u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v10)) > _g4_s2 ? (12u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v11)) > _g4_s3 ? (16u + sizeof(_g4_t_v11)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 0u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 8u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 12u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 16u);

  v3 = a1;
  v9 = -3.40282e38f;
  if ( *(int *)(a1 + 72) <= 0 )
  {
    v6 = 0;
  }
  else
  {
    v4 = 0;
    v8 = 0;
    do
    {
      v10 = v3;
      (*(void (**)(uint32_t, float *, float *))(**(uint32_t **)(*(uint32_t *)(v3 + 68) + 4 * v4) + 40))(
        *(uint32_t *)(*(uint32_t *)(v3 + 68) + 4 * v4),
        a2,
        v11);
      v3 = v10;
      v5 = v11[2] * a2[2];
      if ( (float)((float)((float)(v11[0] * *a2) + (float)(v11[1] * a2[1])) + v5) > v9 )
      {
        v9 = (float)((float)(v11[0] * *a2) + (float)(v11[1] * a2[1])) + v5;
        v8 = v4;
        *a3 = v11[0];
        a3[1] = v11[1];
        a3[2] = v11[2];
        a3[3] = v11[3];
      }
      ++v4;
    }
    while ( (int32_t)*(uint32_t *)(v10 + 72) > v4 );
    v6 = v8 << 8;
  }
  result = (v6 + *((uint16_t *)a3 + 6)) | 0x3F000000;
  *((uint32_t *)a3 + 3) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListShape::convertVertexIdsToVertices  (binary VA: 0x16c94d0)
// Original: hkpConvexListShape::convertVertexIdsToVertices
// ----------------------------------------------------------------------------
int hkpConvexListShape::convertVertexIdsToVertices(int a1, uint16_t *a2, int a3, int a4)
{
  int result;
  uint16_t *v5;
  int v7;
  typedef int _g4_t_v8;
  typedef uint16_t _g4_t_v9[7];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v8)) > _g4_s0 ? (12u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (46u + sizeof(_g4_t_v9)) > _g4_s1 ? (46u + sizeof(_g4_t_v9)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 46u);

  result = a3;
  v5 = a2;
  if ( a3 > 0 )
  {
    do
    {
      v7 = (uint8_t)HIBYTE(*v5);
      v9[0] = (uint8_t)*v5++;
      v8 = a4;
      a4 += 16;
      (*(void (**)(uint32_t, uint16_t *, int, int))(**(uint32_t **)(*(uint32_t *)(a1 + 68) + 4 * v7) + 44))(
        *(uint32_t *)(*(uint32_t *)(a1 + 68) + 4 * v7),
        v9,
        1,
        v8);
      result = (*(uint16_t *)(a4 - 4) + (v7 << 8)) | 0x3F000000;
      *(uint32_t *)(a4 - 4) = result;
    }
    while ( v5 != &a2[a3] );
  }
  return result;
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
  int v1;
  int v2;
  int v3;
  int v4;
  int32_t v5; // kr00_4
  int32_t v6;
  int32_t v7; // ett
  int v8;
  int v9;

  v1 = 0;
  v2 = *((uint32_t *)self + 18);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209ABA8);
  *((uint32_t *)self + 5) = ((uint32_t)(uintptr_t)&off_209AC18);
  if ( v2 > 0 )
  {
    do
    {
      v3 = *(uint32_t *)(*((uint32_t *)self + 17) + 4 * v1);
      if ( *(uint16_t *)(v3 + 6) != 0 )
      {
        v9 = v1;
        do
        {
          v5 = *(uint32_t *)(v3 + 4);
          HIWORD(v4) = HIWORD(v5);
          LOWORD(v4) = 0;
          v6 = v4 | (uint16_t)(v5 - 1);
          v7 = v5;
        }
        while ( v7 != __sync_val_compare_and_swap((volatile int32_t *)(v3 + 4), v7, v6) );
        v1 = v9;
        if ( (uint16_t)v6 == 0 )
          G4_VCALL<void>(v3, 16);
        v2 = *((uint32_t *)self + 18);
      }
      ++v1;
    }
    while ( v1 < v2 );
  }
  v8 = *((uint32_t *)self + 19);
  *((uint32_t *)self + 18) = 0;
  if ( v8 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 17),
      4 * v8);
  *((uint32_t *)self + 17) = 0;
  *((uint32_t *)self + 19) = 0x80000000;
  *((uint32_t *)self + 5) = ((uint32_t)(uintptr_t)&off_20994A8);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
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
  int v3;
  int v4;
  int v5;
  const hkpConvexShape::Self *v6;
  hkpConvexListShape::Self *result;
  const hkpConvexShape::Self *i;
  int32_t v9;
  int v10;
  hkpConvexListShape::Self *v11; // ett
  uint8_t v12[28];

  v3 = *((uint32_t *)self + 19) & 0x3FFFFFFF;
  if ( a3 <= v3 )
  {
    *((uint32_t *)self + 18) = a3;
    result = self;
    *((uint32_t *)self + 4) = *((uint32_t *)*a2 + 4);
    if ( a3 <= 0 )
      return result;
  }
  else
  {
    v4 = 2 * v3;
    if ( v4 < a3 )
      v4 = a3;
    hkArrayUtil::reserve(
      (hkArrayUtil::Self *)v12,
      (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
      (int *)self + 17,
      v4,
      4);
    *((uint32_t *)self + 18) = a3;
    *((uint32_t *)self + 4) = *((uint32_t *)*a2 + 4);
  }
  v5 = 0;
  do
  {
    *(const hkpConvexShape::Self **)(*((uint32_t *)self + 17) + 4 * v5) = a2[v5];
    v6 = a2[v5];
    result = (hkpConvexListShape::Self *)((const hkpConvexShape::Self *)((char *)v6 + 4));
    if ( *((uint16_t *)v6 + 3) != 0 )
    {
      for ( i = a2[v5]; ; i = v6 )
      {
        v9 = *((uint32_t *)i + 1);
        HIWORD(v10) = HIWORD(v9);
        LOWORD(v10) = 0;
        v11 = (hkpConvexListShape::Self *)v9;
        result = (hkpConvexListShape::Self *)__sync_val_compare_and_swap(
                                         (volatile int32_t *)v6 + 1,
                                         v9,
                                         v10 | (uint16_t)(v9 + 1));
        if ( v11 == result )
          break;
      }
    }
    ++v5;
  }
  while ( v5 != a3 );
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListShape::setUseCachedAabb  (binary VA: 0x16ca040)
// Original: hkpConvexListShape::setUseCachedAabb
// ----------------------------------------------------------------------------
void hkpConvexListShape::setUseCachedAabb(hkpConvexListShape::Self *self, bool a2)
{
  float v2; // xmm5_4
  float v3; // xmm3_4
  float v4; // xmm6_4
  float v5; // xmm4_4
  float v6; // xmm2_4
  float v7; // xmm0_4
  int v8;
  int v9;
  typedef float _g4_t_v10;
  typedef float _g4_t_v11;
  typedef float _g4_t_v12[11];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v10)) > _g4_s0 ? (8u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v11)) > _g4_s1 ? (12u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v12)) > _g4_s2 ? (16u + sizeof(_g4_t_v12)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 16u);

  *((uint8_t *)self + 64) = a2;
  if ( a2 )
  {
    v10 = 3.40282e38f;
    v2 = 3.40282e38f;
    v3 = 3.40282e38f;
    v11 = 3.40282e38f;
    v4 = -3.40282e38f;
    v5 = -3.40282e38f;
    v6 = -3.40282e38f;
    v7 = -3.40282e38f;
    if ( *((int *)self + 18) > 0 )
    {
      v8 = 0;
      do
      {
        v9 = *(uint32_t *)(*((uint32_t *)self + 17) + 4 * v8++);
        G4_VCALL<void>(v9, 24, &unk_1D12FD0, 0, v12);
        v2 = fminf(v2, v12[0]);
        v3 = fminf(v3, v12[1]);
        v11 = fminf(v11, v12[2]);
        v10 = fminf(v10, v12[3]);
        v4 = fmaxf(v4, v12[4]);
        v5 = fmaxf(v5, v12[5]);
        v6 = fmaxf(v6, v12[6]);
        v7 = fmaxf(v7, v12[7]);
      }
      while ( (int32_t)(*((uint32_t *)self + 18)) > v8 );
    }
    *((float *)self + 12) = (float)(v4 + v2) * 0.5;
    *((float *)self + 8) = (float)(v4 - v2) * 0.5;
    *((float *)self + 13) = (float)(v5 + v3) * 0.5;
    *((float *)self + 9) = (float)(v5 - v3) * 0.5;
    *((float *)self + 14) = (float)(v11 + v6) * 0.5;
    *((float *)self + 10) = (float)(v6 - v11) * 0.5;
    *((float *)self + 15) = (float)(v10 + v7) * 0.5;
    *((float *)self + 11) = (float)(v7 - v10) * 0.5;
  }
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListShape::Construct  (binary VA: 0x16ca240)
// Original: hkpConvexListShape::hkpConvexListShape
// ----------------------------------------------------------------------------
void hkpConvexListShape::Construct(hkpConvexListShape::Self *self, hkpConvexShape::Self **a2, int a3)
{
  *((uint32_t *)self + 5) = ((uint32_t)(uintptr_t)&off_209AC18);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209ABA8);
  *((uint32_t *)self + 1) = -65535;
  *((uint8_t *)self + 8) = 26;
  *((uint8_t *)self + 9) = 4;
  *((uint8_t *)self + 10) = 0;
  *((uint8_t *)self + 11) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 17) = 0;
  *((uint32_t *)self + 18) = 0;
  *((uint32_t *)self + 19) = 0x80000000;
  *((uint32_t *)self + 6) = 1065353216;
  hkpConvexListShape::setShapesAndRadius(self, a2, a3);
  hkpConvexListShape::setUseCachedAabb(self, true);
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
  if ( *((uint8_t *)self + 120) != 0 )
    hkGskManifold_cleanup((char *)self + 48, *((uint32_t *)self + 2), a2);
  else
    hkAgent1nMachine_Destroy((char *)self + 48, *((uint32_t *)self + 29), *((uint32_t *)self + 2), a2);
  return G4_VCALL<int>(self, 4);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListAgent::updateShapeCollectionFilter  (binary VA: 0x16e9f00)
// Original: hkpConvexListAgent::updateShapeCollectionFilter
// ----------------------------------------------------------------------------
void hkpConvexListAgent::updateShapeCollectionFilter(int a1, int a2, uint32_t *a3, int a4, int a5)
{
  uint32_t v5[11];

  if ( *(uint8_t *)(a1 + 120) == 0 )
  {
    v5[0] = a2;
    v5[1] = (uint32_t)(uintptr_t)(a3);
    v5[4] = a4;
    v5[5] = *(uint32_t *)(a1 + 8);
    v5[6] = a5;
    v5[3] = G4_VCALL<int>(*a3, 64);
    hkAgent1nMachine_UpdateShapeCollectionFilter(a1 + 48, v5);
  }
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
  int *address;
  int v5;
  int *v6;
  uint32_t *v7;
  uint64_t v8; // rax
  uint64_t v9; // rax
  int v10;
  uint32_t *v11;
  int v12;
  uint32_t *v13;
  uint64_t v14; // rax
  typedef void (**_g4_t_v16)(hkpFlagCdBodyPairCollector::Self *);
  typedef char _g4_t_v17;
  typedef uint32_t _g4_t_v18[7];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v16)) > _g4_s0 ? (0u + sizeof(_g4_t_v16)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v17)) > _g4_s1 ? (4u + sizeof(_g4_t_v17)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v18)) > _g4_s2 ? (16u + sizeof(_g4_t_v18)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 0u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 4u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 16u);

  address = (int *)_emutls_get_address(&g4_emutls_v_hkMonitorStream__m_instance);
  v5 = *address;
  v6 = address;
  v7 = *(uint32_t **)(*address + 4);
  if ( (unsigned int)(uintptr_t)(v7) < *(uint32_t *)(*address + 12) )
  {
    *v7 = (uint32_t)(uintptr_t)("LtCvxList");
    v7[3] = (uint32_t)(uintptr_t)("StcheckHull");
    v8 = __rdtsc();
    v7[1] = v8;
    *(uint32_t *)(v5 + 4) = (uint32_t)(uintptr_t)(v7 + 4);
  }
  v17 = 0;
  v16 = (void (**)(hkpFlagCdBodyPairCollector::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_209C220));
  LODWORD(v9) = ((uint32_t (*)(int, uint32_t *, int, void (***)(hkpFlagCdBodyPairCollector::Self *)))hkpGskBaseAgent::staticGetPenetrations)(
                  a1,
                  a2,
                  a3,
                  &v16);
  if ( v17 != 0 )
  {
    v10 = *v6;
    v11 = *(uint32_t **)(*v6 + 4);
    if ( (unsigned int)(uintptr_t)(v11) < *(uint32_t *)(*v6 + 12) )
    {
      *v11 = (uint32_t)(uintptr_t)("Stchildren");
      v14 = __rdtsc();
      v11[1] = v14;
      *(uint32_t *)(v10 + 4) = (uint32_t)(uintptr_t)(v11 + 3);
    }
    LOBYTE(v18[1]) = 0;
    v18[0] = ((uint32_t)(uintptr_t)&off_209B848);
    v18[2] = a4;
    LODWORD(v9) = hkpShapeCollectionAgent::staticGetPenetrations(a2, a1, a3, (int)(uintptr_t)(v18));
  }
  v12 = *v6;
  v13 = *(uint32_t **)(v12 + 4);
  if ( (unsigned int)(uintptr_t)(v13) < *(uint32_t *)(v12 + 12) )
  {
    *v13 = (uint32_t)(uintptr_t)("lt");
    v9 = __rdtsc();
    v13[1] = v9;
    *(uint32_t *)(v12 + 4) = (uint32_t)(uintptr_t)(v13 + 3);
  }
  return v9;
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
  int v5;
  int result;
  typedef const hkpConvexShape::Self *_g4_t_v7;
  typedef const hkpConvexShape::Self *_g4_t_v8;
  typedef uint8_t _g4_t_v9[76];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (8u + sizeof(_g4_t_v7)) > _g4_s0 ? (8u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v8)) > _g4_s1 ? (12u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v9)) > _g4_s2 ? (16u + sizeof(_g4_t_v9)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 16u);

  hkpGskfAgent::Construct(a1, a2, a3, a5);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_209B7A8);
  v5 = *a4;
  *((uint8_t *)a1 + 120) = 1;
  *((uint32_t *)a1 + 29) = v5;
  *((uint8_t *)a1 + 121) = 0;
  v7 = (const hkpConvexShape::Self *)(*a2);
  v8 = (const hkpConvexShape::Self *)(*a3);
  hkTransformf::setMulInverseMul((hkTransformf::Self *)v9, a2[2], a3[2]);
  result = (int)(uintptr_t)(hkpGskCache::init((hkpGskfAgent::Self *)((char *)a1 + 12), v7, v8, (const hkTransformf::Self *)v9));
  *((uint32_t *)a1 + 11) = -1082130432;
  *((uint32_t *)a1 + 6) = -1082130432;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListAgent::createConvexConvexListAgent  (binary VA: 0x16eac90)
// Original: hkpConvexListAgent::createConvexConvexListAgent
// ----------------------------------------------------------------------------
hkpGskfAgent::Self * hkpConvexListAgent::createConvexConvexListAgent(const hkTransformf::Self **a1, const hkTransformf::Self **a2, hkpContactMgr::Self *a3, hkpContactMgr::Self *a4)
{
  int v4;
  int v6;
  int v7;
  int v8;
  uint32_t *v9;
  int address;
  hkpCdBody::Self *v11;
  hkpCdBody::Self *v12;
  hkpContactMgr::Self *v13;
  hkpContactMgr::Self *v14;
  hkpGskfAgent::Self *v15;
  hkpGskfAgent::Self *v16;
  uint32_t *v17;

  if ( a4 == nullptr )
  {
    address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    v9 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                     *(uint32_t *)(*(uint32_t *)address + 44),
                     56);
    v14 = nullptr;
    v13 = a3;
    v12 = (hkpCdBody::Self *)a1;
    v11 = (hkpCdBody::Self *)a2;
    goto LABEL_9;
  }
  v4 = (*(int (**)(uint32_t *, const hkTransformf::Self **, const hkTransformf::Self **, hkpContactMgr::Self *))(**((uint32_t **)a3 + 5) + 20))(
         *((uint32_t **)a3 + 5),
         a2,
         a1,
         a3);
  switch ( v4 )
  {
    case 0:
      v7 = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
      v16 = (hkpGskfAgent::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)v7 + 44) + 8))(
                              *(uint32_t *)(*(uint32_t *)v7 + 44),
                              128);
      hkpConvexListAgent::Construct(v16, a1, a2, (int *)a3, a4);
      return v16;
    case 1:
      v8 = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
      v9 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)v8 + 44) + 8))(
                       *(uint32_t *)(*(uint32_t *)v8 + 44),
                       56);
      v14 = a4;
      v13 = a3;
      v12 = (hkpCdBody::Self *)a1;
      v11 = (hkpCdBody::Self *)a2;
LABEL_9:
      v17 = v9;
      hkpShapeCollectionAgent::Construct(v9, v11, (int)(uintptr_t)(v12), (int)(uintptr_t)(v13), (int)(uintptr_t)(v14));
      *v17 = ((uint32_t)(uintptr_t)&off_2099C88);
      return (hkpGskfAgent::Self *)v17;
    case 2:
      v6 = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
      v15 = (hkpGskfAgent::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)v6 + 44) + 8))(
                              *(uint32_t *)(*(uint32_t *)v6 + 44),
                              128);
      hkpGskfAgent::Construct(v15, a1, a2, a4);
      *(uint32_t *)v15 = ((uint32_t)(uintptr_t)&off_209B248);
      return v15;
    default:
      return nullptr;
  }
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListAgent::createConvexListConvexAgent  (binary VA: 0x16eae40)
// Original: hkpConvexListAgent::createConvexListConvexAgent
// ----------------------------------------------------------------------------
hkpGskfAgent::Self * hkpConvexListAgent::createConvexListConvexAgent(const hkTransformf::Self **a1, const hkTransformf::Self **a2, int a3, hkpContactMgr::Self *a4)
{
  int v4;
  int v6;
  int address;
  int v8;
  int v9;
  hkpGskfAgent::Self *v10;
  hkpGskfAgent::Self *v11;
  uint32_t *v12;
  uint32_t *v13;

  if ( a4 != nullptr )
  {
    v4 = (*(int (**)(uint32_t, const hkTransformf::Self **, const hkTransformf::Self **, int))(**(uint32_t **)(a3 + 20) + 20))(
           *(uint32_t *)(a3 + 20),
           a1,
           a2,
           a3);
    switch ( v4 )
    {
      case 0:
        address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
        v11 = (hkpGskfAgent::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                *(uint32_t *)(*(uint32_t *)address + 44),
                                128);
        hkpConvexListAgent::Construct(v11, a2, a1, (int *)a3, a4);
        *(uint32_t *)v11 = ((uint32_t)(uintptr_t)&off_209B748);
        return v11;
      case 1:
        v8 = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
        v12 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)v8 + 44) + 8))(
                          *(uint32_t *)(*(uint32_t *)v8 + 44),
                          56);
        hkpShapeCollectionAgent::Construct(v12, a1, (int)(uintptr_t)(a2), a3, (int)(uintptr_t)(a4));
        return (hkpGskfAgent::Self *)v12;
      case 2:
        v6 = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
        v10 = (hkpGskfAgent::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)v6 + 44) + 8))(
                                *(uint32_t *)(*(uint32_t *)v6 + 44),
                                128);
        hkpGskfAgent::Construct(v10, a1, a2, a4);
        *(uint32_t *)v10 = ((uint32_t)(uintptr_t)&off_209B248);
        return v10;
      default:
        return nullptr;
    }
  }
  else
  {
    v9 = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    v13 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)v9 + 44) + 8))(
                      *(uint32_t *)(*(uint32_t *)v9 + 44),
                      56);
    hkpShapeCollectionAgent::Construct(v13, a1, (int)(uintptr_t)(a2), a3, 0);
    return (hkpGskfAgent::Self *)v13;
  }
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
  uint32_t v2[11];

  v2[0] = (uint32_t)(uintptr_t)(hkpConvexListAgent::createConvexListConvexAgent);
  v2[1] = (uint32_t)(uintptr_t)(hkpSymmetricAgentLinearCast_hkpConvexListAgent_4b3445::staticGetPenetrations);
  v2[2] = (uint32_t)(uintptr_t)(hkpSymmetricAgentLinearCast_hkpConvexListAgent_4b3445::staticGetClosestPoints);
  v2[3] = (uint32_t)(uintptr_t)(hkpSymmetricAgentLinearCast_hkpConvexListAgent_4b3445::staticLinearCast);
  LOWORD(v2[4]) = 257;
  hkpCollisionDispatcher::registerCollisionAgent((int *)self, (int)(uintptr_t)(v2), 26, 23);
  v2[1] = (uint32_t)(uintptr_t)(hkpConvexListAgent::staticGetPenetrations);
  v2[2] = (uint32_t)(uintptr_t)(hkpConvexListAgent::staticGetClosestPoints);
  v2[0] = (uint32_t)(uintptr_t)(hkpConvexListAgent::createConvexConvexListAgent);
  v2[3] = (uint32_t)(uintptr_t)(hkpConvexListAgent::staticLinearCast);
  LOWORD(v2[4]) = 256;
  hkpCollisionDispatcher::registerCollisionAgent((int *)self, (int)(uintptr_t)(v2), 23, 26);
  v2[1] = (uint32_t)(uintptr_t)(hkpConvexListAgent::staticGetPenetrations);
  v2[2] = (uint32_t)(uintptr_t)(hkpConvexListAgent::staticGetClosestPoints);
  LOWORD(v2[4]) = 256;
  v2[0] = (uint32_t)(uintptr_t)(hkpConvexListAgent::createConvexListConvexListAgent);
  v2[3] = (uint32_t)(uintptr_t)(hkpConvexListAgent::staticLinearCast);
  return hkpCollisionDispatcher::registerCollisionAgent((int *)self, (int)(uintptr_t)(v2), 26, 26);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexListAgent::switchToStreamMode  (binary VA: 0x16eb390)
// Original: hkpConvexListAgent::switchToStreamMode
// ----------------------------------------------------------------------------
int hkpConvexListAgent::switchToStreamMode(hkpConvexListAgent::Self *self, hkpConstraintOwner::Self *a2)
{
  int result;

  hkGskManifold_cleanup((char *)self + 48, *((uint32_t *)self + 2), a2);
  *((uint8_t *)self + 120) = 0;
  *((uint32_t *)self + 12) = 0;
  *((uint32_t *)self + 13) = 0;
  *((uint32_t *)self + 14) = 0x80000000;
  result = hkAgent1nMachine_Create((char *)self + 48);
  *((uint16_t *)self + 61) = 25;
  *((uint32_t *)self + 15) = 0;
  return result;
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


