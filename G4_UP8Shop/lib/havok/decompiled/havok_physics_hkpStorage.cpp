#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpStorage.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16b9440(void);
extern "C" void g4r_16b9530(void);
extern "C" void g4r_16b9890(void);
extern "C" void g4r_16bb8b0(void);
extern "C" void g4r_1ae60c0(void);
extern "C" void g4r_1ae61d0(void);
extern "C" void g4r_1ae9b80(void);
extern "C" void g4r_1ae9d50(void);
extern "C" void g4r_1aea070(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1ae5b20(void);
extern "C" void g4r_1ae6400(void);












// recovered bodies (sources/Recovered)
extern "C" void g4r_16bb660(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1ae6250(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_16b9af0(void);
extern "C" void g4r_16ba4f0(void);

// ----------------------------------------------------------------------------
// Function: hkpStorageExtendedMeshShape::Material::staticClass  (binary VA: 0x1699fa0)
// Original: hkpStorageExtendedMeshShape::Material::staticClass
// ----------------------------------------------------------------------------
void * hkpStorageExtendedMeshShape::Material::staticClass()
{
  return &hkpStorageExtendedMeshShapeMaterialClass;
}

// ----------------------------------------------------------------------------
// Function: hkpStorageExtendedMeshShape::MeshSubpartStorage::staticClass  (binary VA: 0x1699fc0)
// Original: hkpStorageExtendedMeshShape::MeshSubpartStorage::staticClass
// ----------------------------------------------------------------------------
void * hkpStorageExtendedMeshShape::MeshSubpartStorage::staticClass()
{
  return &hkpStorageExtendedMeshShapeMeshSubpartStorageClass;
}

// ----------------------------------------------------------------------------
// Function: hkpStorageExtendedMeshShape::ShapeSubpartStorage::staticClass  (binary VA: 0x1699fe0)
// Original: hkpStorageExtendedMeshShape::ShapeSubpartStorage::staticClass
// ----------------------------------------------------------------------------
void * hkpStorageExtendedMeshShape::ShapeSubpartStorage::staticClass()
{
  return &hkpStorageExtendedMeshShapeShapeSubpartStorageClass;
}

// ----------------------------------------------------------------------------
// Function: hkpStorageExtendedMeshShape::staticClass  (binary VA: 0x169a000)
// Original: hkpStorageExtendedMeshShape::staticClass
// ----------------------------------------------------------------------------
void * hkpStorageExtendedMeshShape::staticClass()
{
  return &hkpStorageExtendedMeshShapeClass;
}

// ----------------------------------------------------------------------------
// Function: hkpStorageExtendedMeshShape::ShapeSubpartStorage::Destroy  (binary VA: 0x16b9440)
// Original: hkpStorageExtendedMeshShape::ShapeSubpartStorage::~ShapeSubpartStorage
// ----------------------------------------------------------------------------
void hkpStorageExtendedMeshShape::ShapeSubpartStorage::Destroy(hkpStorageExtendedMeshShape::ShapeSubpartStorage::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16b9440)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpStorageExtendedMeshShape::ShapeSubpartStorage::Destroy_ea16b9530  (binary VA: 0x16b9530)
// Original: hkpStorageExtendedMeshShape::ShapeSubpartStorage::~ShapeSubpartStorage
// ----------------------------------------------------------------------------
void hkpStorageExtendedMeshShape::ShapeSubpartStorage::Destroy_ea16b9530(hkpStorageExtendedMeshShape::ShapeSubpartStorage::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16b9530)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpStorageExtendedMeshShape::MeshSubpartStorage::Destroy  (binary VA: 0x16b9650)
// Original: hkpStorageExtendedMeshShape::MeshSubpartStorage::~MeshSubpartStorage
// ----------------------------------------------------------------------------
void hkpStorageExtendedMeshShape::MeshSubpartStorage::Destroy(hkpStorageExtendedMeshShape::MeshSubpartStorage::Self *self)
{
  int v1;
  int v2;
  int v3;
  hkStringPtr::Self *v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209A4C0);
  v1 = *((uint32_t *)self + 25);
  *((uint32_t *)self + 24) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 23),
      2 * (v1 & 0x3FFFFFFF));
  v2 = *((uint32_t *)self + 21);
  *((uint32_t *)self + 23) = 0;
  v3 = v2 - 1;
  *((uint32_t *)self + 25) = 0x80000000;
  v4 = (hkStringPtr::Self *)(*((uint32_t *)self + 20) + 8 * (v2 - 1) + 4);
  if ( v2 - 1 >= 0 )
  {
    do
    {
      --v3;
      hkStringPtr::Destroy(v4);
      v4 = (hkStringPtr::Self *)((char *)v4 - 8);
    }
    while ( v3 != -1 );
  }
  v5 = *((uint32_t *)self + 22);
  *((uint32_t *)self + 21) = 0;
  if ( v5 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 20),
      8 * v5);
  v6 = *((uint32_t *)self + 19);
  *((uint32_t *)self + 20) = 0;
  *((uint32_t *)self + 22) = 0x80000000;
  *((uint32_t *)self + 18) = 0;
  if ( v6 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 17),
      12 * v6);
  v7 = *((uint32_t *)self + 16);
  *((uint32_t *)self + 17) = 0;
  *((uint32_t *)self + 19) = 0x80000000;
  *((uint32_t *)self + 15) = 0;
  if ( v7 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 14),
      v7 & 0x3FFFFFFF);
  v8 = *((uint32_t *)self + 13);
  *((uint32_t *)self + 14) = 0;
  *((uint32_t *)self + 16) = 0x80000000;
  *((uint32_t *)self + 12) = 0;
  if ( v8 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 11),
      4 * v8);
  v9 = *((uint32_t *)self + 10);
  *((uint32_t *)self + 11) = 0;
  *((uint32_t *)self + 13) = 0x80000000;
  *((uint32_t *)self + 9) = 0;
  if ( v9 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 8),
      2 * (v9 & 0x3FFFFFFF));
  v10 = *((uint32_t *)self + 7);
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 10) = 0x80000000;
  *((uint32_t *)self + 6) = 0;
  if ( v10 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 5),
      v10 & 0x3FFFFFFF);
  v11 = *((uint32_t *)self + 4);
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 7) = 0x80000000;
  *((uint32_t *)self + 3) = 0;
  if ( v11 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 2),
      16 * v11);
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 4) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpStorageExtendedMeshShape::Destroy  (binary VA: 0x16b9890)
// Original: hkpStorageExtendedMeshShape::~hkpStorageExtendedMeshShape
// ----------------------------------------------------------------------------
void hkpStorageExtendedMeshShape::Destroy(hkpStorageExtendedMeshShape::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16b9890)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpStorageExtendedMeshShape::Destroy_ea16b9a80  (binary VA: 0x16b9a80)
// Original: hkpStorageExtendedMeshShape::~hkpStorageExtendedMeshShape
// ----------------------------------------------------------------------------
void hkpStorageExtendedMeshShape::Destroy_ea16b9a80(hkpStorageExtendedMeshShape::Self *self)
{
  int v1;
  int v2;

  hkpStorageExtendedMeshShape::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 272;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpStorageExtendedMeshShape::addShapesSubpart  (binary VA: 0x16b9af0)
// Original: hkpStorageExtendedMeshShape::addShapesSubpart
// ----------------------------------------------------------------------------
int hkpStorageExtendedMeshShape::addShapesSubpart(hkpStorageExtendedMeshShape::Self *self, const hkpExtendedMeshShape::ShapesSubpart::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16b9af0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpStorageExtendedMeshShape::addTrianglesSubpart  (binary VA: 0x16ba4f0)
// Original: hkpStorageExtendedMeshShape::addTrianglesSubpart
// ----------------------------------------------------------------------------
int hkpStorageExtendedMeshShape::addTrianglesSubpart(hkpStorageExtendedMeshShape::Self *self, const hkpExtendedMeshShape::TrianglesSubpart::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16ba4f0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpStorageExtendedMeshShape::MeshSubpartStorage::Destroy_ea16bb3a0  (binary VA: 0x16bb3a0)
// Original: hkpStorageExtendedMeshShape::MeshSubpartStorage::~MeshSubpartStorage
// ----------------------------------------------------------------------------
void hkpStorageExtendedMeshShape::MeshSubpartStorage::Destroy_ea16bb3a0(hkpStorageExtendedMeshShape::MeshSubpartStorage::Self *self)
{
  int v1;
  int v2;
  int v3;
  hkStringPtr::Self *v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209A4C0);
  v1 = *((uint32_t *)self + 25);
  *((uint32_t *)self + 24) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 23),
      2 * (v1 & 0x3FFFFFFF));
  v2 = *((uint32_t *)self + 21);
  *((uint32_t *)self + 23) = 0;
  v3 = v2 - 1;
  *((uint32_t *)self + 25) = 0x80000000;
  v4 = (hkStringPtr::Self *)(*((uint32_t *)self + 20) + 8 * (v2 - 1) + 4);
  if ( v2 - 1 >= 0 )
  {
    do
    {
      --v3;
      hkStringPtr::Destroy(v4);
      v4 = (hkStringPtr::Self *)((char *)v4 - 8);
    }
    while ( v3 != -1 );
  }
  v5 = *((uint32_t *)self + 22);
  *((uint32_t *)self + 21) = 0;
  if ( v5 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 20),
      8 * v5);
  v6 = *((uint32_t *)self + 19);
  *((uint32_t *)self + 20) = 0;
  *((uint32_t *)self + 22) = 0x80000000;
  *((uint32_t *)self + 18) = 0;
  if ( v6 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 17),
      12 * v6);
  v7 = *((uint32_t *)self + 16);
  *((uint32_t *)self + 17) = 0;
  *((uint32_t *)self + 19) = 0x80000000;
  *((uint32_t *)self + 15) = 0;
  if ( v7 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 14),
      v7 & 0x3FFFFFFF);
  v8 = *((uint32_t *)self + 13);
  *((uint32_t *)self + 14) = 0;
  *((uint32_t *)self + 16) = 0x80000000;
  *((uint32_t *)self + 12) = 0;
  if ( v8 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 11),
      4 * v8);
  v9 = *((uint32_t *)self + 10);
  *((uint32_t *)self + 11) = 0;
  *((uint32_t *)self + 13) = 0x80000000;
  *((uint32_t *)self + 9) = 0;
  if ( v9 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 8),
      2 * (v9 & 0x3FFFFFFF));
  v10 = *((uint32_t *)self + 7);
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 10) = 0x80000000;
  *((uint32_t *)self + 6) = 0;
  if ( v10 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 5),
      v10 & 0x3FFFFFFF);
  v11 = *((uint32_t *)self + 4);
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 7) = 0x80000000;
  *((uint32_t *)self + 3) = 0;
  if ( v11 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 2),
      16 * v11);
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 4) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v12 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v13 = 104;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v13 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v12, 12, self, v13);
}

// ----------------------------------------------------------------------------
// Function: hkpStorageExtendedMeshShape::MeshSubpartStorage::Construct  (binary VA: 0x16bb620)
// Original: hkpStorageExtendedMeshShape::MeshSubpartStorage::MeshSubpartStorage
// ----------------------------------------------------------------------------
uint32_t * hkpStorageExtendedMeshShape::MeshSubpartStorage::Construct(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_209A4C0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: hkpStorageExtendedMeshShape::ShapeSubpartStorage::Construct  (binary VA: 0x16bb640)
// Original: hkpStorageExtendedMeshShape::ShapeSubpartStorage::ShapeSubpartStorage
// ----------------------------------------------------------------------------
uint32_t * hkpStorageExtendedMeshShape::ShapeSubpartStorage::Construct(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_209A4E0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: hkpStorageExtendedMeshShape::Construct  (binary VA: 0x16bb660)
// Original: hkpStorageExtendedMeshShape::hkpStorageExtendedMeshShape
// ----------------------------------------------------------------------------
uint32_t * hkpStorageExtendedMeshShape::Construct(uint32_t *a1, uint32_t *a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16bb660)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpStorageExtendedMeshShape::Construct  (binary VA: 0x16bb820)
// Original: hkpStorageExtendedMeshShape::hkpStorageExtendedMeshShape
// ----------------------------------------------------------------------------
void hkpStorageExtendedMeshShape::Construct(hkpStorageExtendedMeshShape::Self *self, int64_t a2)
{
  hkpExtendedMeshShape::Construct(self, *(float *)&a2, SHIDWORD(a2));
  *((uint32_t *)self + 60) = 0;
  *((uint32_t *)self + 4) = ((uint32_t)(uintptr_t)&off_209A584);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209A508);
  *((uint32_t *)self + 61) = 0;
  *((uint32_t *)self + 62) = 0x80000000;
  *((uint32_t *)self + 63) = 0;
  *((uint32_t *)self + 64) = 0;
  *((uint32_t *)self + 65) = 0x80000000;
}

// ----------------------------------------------------------------------------
// Function: hkpStorageExtendedMeshShape::Construct  (binary VA: 0x16bb8b0)
// Original: hkpStorageExtendedMeshShape::hkpStorageExtendedMeshShape
// ----------------------------------------------------------------------------
void hkpStorageExtendedMeshShape::Construct(hkpStorageExtendedMeshShape::Self *self, const hkpExtendedMeshShape::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_16bb8b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpStorageMeshShape::SubpartStorage::staticClass  (binary VA: 0x1ad3e50)
// Original: hkpStorageMeshShape::SubpartStorage::staticClass
// ----------------------------------------------------------------------------
void * hkpStorageMeshShape::SubpartStorage::staticClass()
{
  return &hkpStorageMeshShapeSubpartStorageClass;
}

// ----------------------------------------------------------------------------
// Function: hkpStorageMeshShape::staticClass  (binary VA: 0x1ad3e70)
// Original: hkpStorageMeshShape::staticClass
// ----------------------------------------------------------------------------
void * hkpStorageMeshShape::staticClass()
{
  return &hkpStorageMeshShapeClass;
}

// ----------------------------------------------------------------------------
// Function: hkpStorageSampledHeightFieldShape::getHeightAtImpl  (binary VA: 0x1ae5ab0)
// Original: hkpStorageSampledHeightFieldShape::getHeightAtImpl
// ----------------------------------------------------------------------------
long double hkpStorageSampledHeightFieldShape::getHeightAtImpl(hkpStorageSampledHeightFieldShape::Self *self, int a2, int a3)
{
  return *(float *)(*((uint32_t *)self + 32) + 4 * (a2 + *((uint32_t *)self + 10) * a3));
}

// ----------------------------------------------------------------------------
// Function: hkpStorageSampledHeightFieldShape::getTriangleFlipImpl  (binary VA: 0x1ae5ae0)
// Original: hkpStorageSampledHeightFieldShape::getTriangleFlipImpl
// ----------------------------------------------------------------------------
hkpStorageSampledHeightFieldShape::Self * hkpStorageSampledHeightFieldShape::getTriangleFlipImpl(hkpStorageSampledHeightFieldShape::Self *self, int a2)
{
  *(uint8_t *)self = *(uint8_t *)(a2 + 140);
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpStorageSampledHeightFieldShape::calcSizeForSpu  (binary VA: 0x1ae5b00)
// Original: hkpStorageSampledHeightFieldShape::calcSizeForSpu
// ----------------------------------------------------------------------------
int hkpStorageSampledHeightFieldShape::calcSizeForSpu(int a1, int a2, int a3)
{
  int result;

  result = -1;
  if ( a3 > 143 )
    return 144;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpStorageSampledHeightFieldShape::collideSpheres  (binary VA: 0x1ae5b20)
// Original: hkpStorageSampledHeightFieldShape::collideSpheres
// ----------------------------------------------------------------------------
void hkpStorageSampledHeightFieldShape::collideSpheres(float *a1, int a2, float *a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1ae5b20)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpStorageSampledHeightFieldShape::Destroy  (binary VA: 0x1ae60c0)
// Original: hkpStorageSampledHeightFieldShape::~hkpStorageSampledHeightFieldShape
// ----------------------------------------------------------------------------
void hkpStorageSampledHeightFieldShape::Destroy(hkpStorageSampledHeightFieldShape::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1ae60c0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpStorageSampledHeightFieldShape::Destroy_ea1ae61d0  (binary VA: 0x1ae61d0)
// Original: hkpStorageSampledHeightFieldShape::~hkpStorageSampledHeightFieldShape
// ----------------------------------------------------------------------------
void hkpStorageSampledHeightFieldShape::Destroy_ea1ae61d0(hkpStorageSampledHeightFieldShape::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1ae61d0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpStorageSampledHeightFieldShape::Construct  (binary VA: 0x1ae6250)
// Original: hkpStorageSampledHeightFieldShape::hkpStorageSampledHeightFieldShape
// ----------------------------------------------------------------------------
int hkpStorageSampledHeightFieldShape::Construct(int a1, int a2, unsigned int *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1ae6250)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpStorageSampledHeightFieldShape::Construct  (binary VA: 0x1ae6400)
// Original: hkpStorageSampledHeightFieldShape::hkpStorageSampledHeightFieldShape
// ----------------------------------------------------------------------------
void hkpStorageSampledHeightFieldShape::Construct(hkpStorageSampledHeightFieldShape::Self *self, const hkpSampledHeightFieldShape::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_1ae6400)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpStorageMeshShape::SubpartStorage::Destroy  (binary VA: 0x1ae91b0)
// Original: hkpStorageMeshShape::SubpartStorage::~SubpartStorage
// ----------------------------------------------------------------------------
void hkpStorageMeshShape::SubpartStorage::Destroy(hkpStorageMeshShape::SubpartStorage::Self *self)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20B1CA8);
  v1 = *((uint32_t *)self + 19);
  *((uint32_t *)self + 18) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 17),
      2 * (v1 & 0x3FFFFFFF));
  v2 = *((uint32_t *)self + 16);
  *((uint32_t *)self + 17) = 0;
  *((uint32_t *)self + 19) = 0x80000000;
  *((uint32_t *)self + 15) = 0;
  if ( v2 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 14),
      4 * v2);
  v3 = *((uint32_t *)self + 13);
  *((uint32_t *)self + 14) = 0;
  *((uint32_t *)self + 16) = 0x80000000;
  *((uint32_t *)self + 12) = 0;
  if ( v3 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 11),
      v3 & 0x3FFFFFFF);
  v4 = *((uint32_t *)self + 10);
  *((uint32_t *)self + 11) = 0;
  *((uint32_t *)self + 13) = 0x80000000;
  *((uint32_t *)self + 9) = 0;
  if ( v4 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 8),
      4 * v4);
  v5 = *((uint32_t *)self + 7);
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 10) = 0x80000000;
  *((uint32_t *)self + 6) = 0;
  if ( v5 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 5),
      2 * (v5 & 0x3FFFFFFF));
  v6 = *((uint32_t *)self + 4);
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 7) = 0x80000000;
  *((uint32_t *)self + 3) = 0;
  if ( v6 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 2),
      4 * v6);
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 4) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpStorageMeshShape::SubpartStorage::Destroy_ea1ae9b80  (binary VA: 0x1ae9b80)
// Original: hkpStorageMeshShape::SubpartStorage::~SubpartStorage
// ----------------------------------------------------------------------------
void hkpStorageMeshShape::SubpartStorage::Destroy_ea1ae9b80(hkpStorageMeshShape::SubpartStorage::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1ae9b80)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpStorageMeshShape::Destroy  (binary VA: 0x1ae9d50)
// Original: hkpStorageMeshShape::~hkpStorageMeshShape
// ----------------------------------------------------------------------------
void hkpStorageMeshShape::Destroy(hkpStorageMeshShape::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1ae9d50)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpStorageMeshShape::Destroy_ea1ae9ed0  (binary VA: 0x1ae9ed0)
// Original: hkpStorageMeshShape::~hkpStorageMeshShape
// ----------------------------------------------------------------------------
void hkpStorageMeshShape::Destroy_ea1ae9ed0(hkpStorageMeshShape::Self *self)
{
  int v1;
  int v2;

  hkpStorageMeshShape::Destroy(self);
  v1 = *(uint32_t *)(*_emutls_get_address(g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 112;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpStorageMeshShape::SubpartStorage::Construct  (binary VA: 0x1ae9f40)
// Original: hkpStorageMeshShape::SubpartStorage::SubpartStorage
// ----------------------------------------------------------------------------
uint32_t * hkpStorageMeshShape::SubpartStorage::Construct(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_20B1CA8);
  return a1;
}



// ============================================================================
// Address:   0x1ae9f60 (size: 169 bytes)
// Symbol:    _ZN19hkpStorageMeshShapeC1E24hkFinishLoadedObjectFlag
// Demangled: hkpStorageMeshShape::hkpStorageMeshShape(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN19hkpStorageMeshShapeC2E24hkFinishLoadedObjectFlag'
void (**hkpStorageMeshShape::Construct(
        uint32_t *a1,
        int a2))(hkpStorageMeshShape::Self * self)
{
  void (**result)(hkpStorageMeshShape::Self *);
  int v3;
  int i;
  bool v5;
  void (*v6)(hkpStorageMeshShape::Self *);
  uint32_t *v7;

  hkpMeshShape::Construct(a1, a2);
  result = (void (**)(hkpStorageMeshShape::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20B1D3C));
  *a1 = ((uint32_t)(uintptr_t)&off_20B1CC8);
  a1[4] = ((uint32_t)(uintptr_t)&off_20B1D3C);
  if ( a2 != 0 && (int)a1[14] > 0 )
  {
    v3 = 0;
    for ( i = 0; (int32_t)a1[14] > i; ++i )
    {
      result = (void (**)(hkpStorageMeshShape::Self *))(v3 + a1[13]);
      v7 = *(uint32_t **)(a1[24] + 4 * i);
      v5 = *((uint8_t *)result + 16) == 1;
      *result = (void (*)(hkpStorageMeshShape::Self *))v7[2];
      if ( v5 )
      {
        v5 = *((uint8_t *)result + 17) == 1;
        result[3] = (void (*)(hkpStorageMeshShape::Self *))v7[5];
        if ( !v5 )
          goto LABEL_9;
      }
      else
      {
        v5 = *((uint8_t *)result + 17) == 1;
        result[3] = (void (*)(hkpStorageMeshShape::Self *))v7[8];
        if ( !v5 )
        {
LABEL_9:
          v6 = (void (*)(hkpStorageMeshShape::Self *))v7[17];
          goto LABEL_6;
        }
      }
      v6 = (void (*)(hkpStorageMeshShape::Self *))v7[11];
LABEL_6:
      result[8] = v6;
      result[10] = (void (*)(hkpStorageMeshShape::Self *))v7[14];
      v3 += 56;
    }
  }
  return result;
}
// ----------------------------------------------------------------------------
// Function: hkpStorageMeshShape::Construct  (binary VA: 0x1aea010)
// Original: hkpStorageMeshShape::hkpStorageMeshShape
// ----------------------------------------------------------------------------
void hkpStorageMeshShape::Construct(hkpStorageMeshShape::Self *self, int64_t a2)
{
  hkpMeshShape::Construct(self, *(float *)&a2, SHIDWORD(a2));
  *((uint32_t *)self + 24) = 0;
  *((uint32_t *)self + 4) = ((uint32_t)(uintptr_t)&off_20B1D3C);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20B1CC8);
  *((uint32_t *)self + 25) = 0;
  *((uint32_t *)self + 26) = 0x80000000;
}

// ----------------------------------------------------------------------------
// Function: hkpStorageMeshShape::Construct  (binary VA: 0x1aea070)
// Original: hkpStorageMeshShape::hkpStorageMeshShape
// ----------------------------------------------------------------------------
void hkpStorageMeshShape::Construct(hkpStorageMeshShape::Self *self, const hkpMeshShape::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_1aea070)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}


