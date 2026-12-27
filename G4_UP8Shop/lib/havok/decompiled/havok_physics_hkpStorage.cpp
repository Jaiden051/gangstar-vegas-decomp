#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpStorage.h"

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
  int v1;
  int v2;
  int v3;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209A4E0);
  v1 = *((uint32_t *)self + 10);
  *((uint32_t *)self + 9) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 8),
      2 * (v1 & 0x3FFFFFFF));
  v2 = *((uint32_t *)self + 7);
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 10) = 0x80000000;
  *((uint32_t *)self + 6) = 0;
  if ( v2 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 5),
      12 * v2);
  v3 = *((uint32_t *)self + 4);
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 7) = 0x80000000;
  *((uint32_t *)self + 3) = 0;
  if ( v3 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 2),
      v3 & 0x3FFFFFFF);
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 4) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpStorageExtendedMeshShape::ShapeSubpartStorage::Destroy_ea16b9530  (binary VA: 0x16b9530)
// Original: hkpStorageExtendedMeshShape::ShapeSubpartStorage::~ShapeSubpartStorage
// ----------------------------------------------------------------------------
void hkpStorageExtendedMeshShape::ShapeSubpartStorage::Destroy_ea16b9530(hkpStorageExtendedMeshShape::ShapeSubpartStorage::Self *self)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209A4E0);
  v1 = *((uint32_t *)self + 10);
  *((uint32_t *)self + 9) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 8),
      2 * (v1 & 0x3FFFFFFF));
  v2 = *((uint32_t *)self + 7);
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 10) = 0x80000000;
  *((uint32_t *)self + 6) = 0;
  if ( v2 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 5),
      12 * v2);
  v3 = *((uint32_t *)self + 4);
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 7) = 0x80000000;
  *((uint32_t *)self + 3) = 0;
  if ( v3 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 2),
      v3 & 0x3FFFFFFF);
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 4) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v4 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v5 = 44;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v5 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v4, 12, self, v5);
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
  int v1;
  hkpStorageExtendedMeshShape::Self *v2;
  int v3;
  int v4;
  int v5;
  int32_t v6; // kr00_4
  int32_t v7;
  int32_t v8; // ett
  int v9;
  hkpExtendedMeshShape::ShapesSubpart::Self *v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int32_t v15; // kr04_4
  int32_t v16;
  int32_t v17; // ett
  int v18;
  int v19;
  hkpExtendedMeshShape::Self *thisa;
  hkpExtendedMeshShape::Self *thisb;

  v1 = 0;
  v2 = self;
  v3 = *((uint32_t *)self + 61);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209A508);
  *((uint32_t *)self + 4) = ((uint32_t)(uintptr_t)&off_209A584);
  if ( v3 > 0 )
  {
    do
    {
      v4 = *(uint32_t *)(*((uint32_t *)v2 + 60) + 4 * v1);
      if ( *(uint16_t *)(v4 + 6) != 0 )
      {
        thisa = (hkpExtendedMeshShape::Self *)(v2);
        do
        {
          v6 = *(uint32_t *)(v4 + 4);
          HIWORD(v5) = HIWORD(v6);
          LOWORD(v5) = 0;
          v7 = v5 | (uint16_t)(v6 - 1);
          v8 = v6;
        }
        while ( v8 != __sync_val_compare_and_swap((volatile int32_t *)(v4 + 4), v8, v7) );
        v2 = (hkpStorageExtendedMeshShape::Self *)(thisa);
        if ( (uint16_t)v7 == 0 )
          G4_VCALL<void>(v4, 16);
        v3 = *((uint32_t *)thisa + 61);
      }
      ++v1;
    }
    while ( v1 < v3 );
  }
  v9 = *((uint32_t *)v2 + 50) - 1;
  v10 = (hkpExtendedMeshShape::ShapesSubpart::Self *)(*((uint32_t *)v2 + 49) + (v9 << 6));
  if ( v9 >= 0 )
  {
    do
    {
      --v9;
      hkpExtendedMeshShape::ShapesSubpart::Destroy(v10);
      v10 = (hkpExtendedMeshShape::ShapesSubpart::Self *)((char *)v10 - 64);
    }
    while ( v9 != -1 );
  }
  v11 = *((uint32_t *)v2 + 64);
  v12 = 0;
  for ( *((uint32_t *)v2 + 50) = 0; v12 < v11; ++v12 )
  {
    v13 = *(uint32_t *)(*((uint32_t *)v2 + 63) + 4 * v12);
    if ( *(uint16_t *)(v13 + 6) != 0 )
    {
      thisb = (hkpExtendedMeshShape::Self *)(v2);
      do
      {
        v15 = *(uint32_t *)(v13 + 4);
        HIWORD(v14) = HIWORD(v15);
        LOWORD(v14) = 0;
        v16 = v14 | (uint16_t)(v15 - 1);
        v17 = v15;
      }
      while ( v17 != __sync_val_compare_and_swap((volatile int32_t *)(v13 + 4), v17, v16) );
      v2 = (hkpStorageExtendedMeshShape::Self *)(thisb);
      if ( (uint16_t)v16 == 0 )
        G4_VCALL<void>(v13, 16);
      v11 = *((uint32_t *)thisb + 64);
    }
  }
  *((uint32_t *)v2 + 64) = 0;
  *((uint32_t *)v2 + 44) = (uint32_t)(uintptr_t)(&hkpStorageExtendedMeshShapeMaterialClass);
  v18 = *((uint32_t *)v2 + 65);
  if ( v18 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)v2 + 63),
      4 * v18);
  v19 = *((uint32_t *)v2 + 62);
  *((uint32_t *)v2 + 63) = 0;
  *((uint32_t *)v2 + 65) = 0x80000000;
  *((uint32_t *)v2 + 61) = 0;
  if ( v19 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)v2 + 60),
      4 * v19);
  *((uint32_t *)v2 + 60) = 0;
  *((uint32_t *)v2 + 62) = 0x80000000;
  hkpExtendedMeshShape::Destroy(v2);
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
  const hkpExtendedMeshShape::Self *v2;
  hkpStorageExtendedMeshShape::Self *v3;
  int v4;
  const hkpExtendedMeshShape::Self *v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  unsigned int v12;
  int v13;
  int v14;
  hkpStorageExtendedMeshShape::Self *thisa;
  typedef const hkpExtendedMeshShape::TrianglesSubpart::Self *_g4_t_v15;
  typedef unsigned int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef signed int _g4_t_v18;
  typedef unsigned int _g4_t_v19;
  typedef int _g4_t_v20;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v15)) > _g4_s0 ? (4u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v16)) > _g4_s1 ? (16u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v17)) > _g4_s2 ? (20u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v18)) > _g4_s3 ? (24u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v19)) > _g4_s4 ? (28u + sizeof(_g4_t_v19)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v20)) > _g4_s5 ? (32u + sizeof(_g4_t_v20)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 4u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 16u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 20u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 24u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 28u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 32u);

  v2 = a2;
  v3 = self;
  hkpExtendedMeshShape::Construct(self, *((float *)a2 + 58), *((uint32_t *)a2 + 45));
  *((uint32_t *)self + 60) = 0;
  *((uint32_t *)self + 4) = ((uint32_t)(uintptr_t)&off_209A584);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209A508);
  *((uint32_t *)self + 61) = 0;
  *((uint32_t *)self + 62) = 0x80000000;
  *((uint32_t *)self + 63) = 0;
  *((uint32_t *)self + 64) = 0;
  *((uint32_t *)self + 65) = 0x80000000;
  *((uint32_t *)self + 3) = *((uint32_t *)a2 + 3);
  *((uint8_t *)self + 20) = *((uint8_t *)a2 + 20);
  if ( *((int *)a2 + 47) > 0 )
  {
    v4 = 0;
    do
    {
      v15 = (const hkpExtendedMeshShape::TrianglesSubpart::Self *)(*((uint32_t *)a2 + 46) + 112 * v4++);
      hkpStorageExtendedMeshShape::addTrianglesSubpart(self, v15);
    }
    while ( v4 < (int32_t)(*((uint32_t *)a2 + 47)) );
    v2 = a2;
    v3 = self;
  }
  if ( *((int *)v2 + 50) > 0 )
  {
    thisa = v3;
    v5 = v2;
    v6 = 0;
    do
    {
      v7 = v6++;
      hkpStorageExtendedMeshShape::addShapesSubpart(
        thisa,
        (const hkpExtendedMeshShape::ShapesSubpart::Self *)(*((uint32_t *)v5 + 49) + (v7 << 6)));
    }
    while ( v6 < (int32_t)(*((uint32_t *)v5 + 50)) );
    v2 = v5;
    v3 = thisa;
  }
  v8 = *((uint32_t *)v2 + 53);
  v9 = *((uint32_t *)v3 + 54) & 0x3FFFFFFF;
  if ( v9 >= v8 )
  {
    v12 = *((uint32_t *)v3 + 52);
    v18 = *((uint32_t *)v2 + 53);
  }
  else
  {
    if ( *((int *)v3 + 54) >= 0 )
    {
      (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
        (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
        *((uint32_t *)v3 + 52),
        2 * v9);
      v8 = *((uint32_t *)v2 + 53);
    }
    v20 = 2 * v8;
    v10 = (*(int (**)(uint32_t *, int *))(hkContainerHeapAllocator::s_alloc + 16))(
            (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
            &v20);
    v11 = v20;
    *((uint32_t *)v3 + 52) = v10;
    *((uint32_t *)v3 + 54) = v11 / 2;
    v18 = *((uint32_t *)v2 + 53);
    v12 = v10;
    v8 = v18;
  }
  *((uint32_t *)v3 + 53) = v8;
  v19 = *((uint32_t *)v2 + 52);
  if ( v8 > 0 )
  {
    if ( (v12 >= v19 + 16 || v19 >= v12 + 16) && (unsigned int)v18 > 0xA )
    {
      v13 = 0;
      v16 = 0;
      v17 = 8 * ((unsigned int)v18 >> 3);
      do
      {
        ++v16;
        *(__m128i *)(v12 + v13) = *(__m128i *)(v19 + v13);
        v13 += 16;
      }
      while ( (unsigned int)v18 >> 3 > v16 );
      if ( v18 != v17 )
      {
        *(uint16_t *)(v12 + 16 * ((unsigned int)v18 >> 3)) = *(uint16_t *)(v19 + 16 * ((unsigned int)v18 >> 3));
        if ( v17 + 1 < v18 )
        {
          *(uint16_t *)(v12 + 2 * (v17 + 1)) = *(uint16_t *)(v19 + 2 * (v17 + 1));
          if ( v18 > v17 + 2 )
          {
            *(uint16_t *)(v12 + 2 * (v17 + 2)) = *(uint16_t *)(v19 + 2 * (v17 + 2));
            if ( v18 > v17 + 3 )
            {
              *(uint16_t *)(v12 + 2 * (v17 + 3)) = *(uint16_t *)(v19 + 2 * (v17 + 3));
              if ( v18 > v17 + 4 )
              {
                *(uint16_t *)(v12 + 2 * (v17 + 4)) = *(uint16_t *)(v19 + 2 * (v17 + 4));
                if ( v18 > v17 + 5 )
                {
                  *(uint16_t *)(v12 + 2 * (v17 + 5)) = *(uint16_t *)(v19 + 2 * (v17 + 5));
                  if ( v18 > v17 + 6 )
                    *(uint16_t *)(v12 + 2 * (v17 + 6)) = *(uint16_t *)(v19 + 2 * (v17 + 6));
                }
              }
            }
          }
        }
      }
    }
    else
    {
      v14 = 0;
      do
      {
        *(uint16_t *)(v12 + 2 * v14) = *(uint16_t *)(v19 + 2 * v14);
        ++v14;
      }
      while ( v14 != v18 );
    }
  }
  *((uint8_t *)v3 + 220) = *((uint8_t *)v2 + 220);
  hkpExtendedMeshShape::recalcAabbExtents(v3);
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
  int v1;
  int v2;
  int v3;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20B1B88);
  v1 = *((uint32_t *)self + 34);
  *((uint32_t *)self + 33) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 32),
      4 * v1);
  *((uint32_t *)self + 32) = 0;
  *((uint32_t *)self + 34) = 0x80000000;
  hkpSampledHeightFieldShape::Destroy(self);
  v2 = *(uint32_t *)(*_emutls_get_address(g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v3 = 144;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v3 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v2, 12, self, v3);
}

// ----------------------------------------------------------------------------
// Function: hkpStorageSampledHeightFieldShape::Destroy_ea1ae61d0  (binary VA: 0x1ae61d0)
// Original: hkpStorageSampledHeightFieldShape::~hkpStorageSampledHeightFieldShape
// ----------------------------------------------------------------------------
void hkpStorageSampledHeightFieldShape::Destroy_ea1ae61d0(hkpStorageSampledHeightFieldShape::Self *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20B1B88);
  v1 = *((uint32_t *)self + 34);
  *((uint32_t *)self + 33) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 32),
      4 * v1);
  *((uint32_t *)self + 32) = 0;
  *((uint32_t *)self + 34) = 0x80000000;
  hkpSampledHeightFieldShape::Destroy(self);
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
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;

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
  v7 = *(uint32_t *)(*_emutls_get_address(g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v8 = 80;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v8 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v7, 12, self, v8);
}

// ----------------------------------------------------------------------------
// Function: hkpStorageMeshShape::Destroy  (binary VA: 0x1ae9d50)
// Original: hkpStorageMeshShape::~hkpStorageMeshShape
// ----------------------------------------------------------------------------
void hkpStorageMeshShape::Destroy(hkpStorageMeshShape::Self *self)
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
  int v10;
  int v11;

  v1 = 0;
  v2 = *((uint32_t *)self + 25);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20B1CC8);
  *((uint32_t *)self + 4) = ((uint32_t)(uintptr_t)&off_20B1D3C);
  if ( v2 > 0 )
  {
    do
    {
      v3 = *(uint32_t *)(*((uint32_t *)self + 24) + 4 * v1);
      if ( *(uint16_t *)(v3 + 6) != 0 )
      {
        v11 = v1;
        do
        {
          v5 = *(uint32_t *)(v3 + 4);
          HIWORD(v4) = HIWORD(v5);
          LOWORD(v4) = 0;
          v6 = v4 | (uint16_t)(v5 - 1);
          v7 = v5;
        }
        while ( v7 != __sync_val_compare_and_swap((volatile int32_t *)(v3 + 4), v7, v6) );
        v1 = v11;
        if ( (uint16_t)v6 == 0 )
          G4_VCALL<void>(v3, 16);
        v2 = *((uint32_t *)self + 25);
      }
      ++v1;
    }
    while ( v1 < v2 );
  }
  v8 = *((uint32_t *)self + 26);
  *((uint32_t *)self + 25) = 0;
  if ( v8 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 24),
      4 * v8);
  *((uint32_t *)self + 24) = 0;
  *((uint32_t *)self + 4) = ((uint32_t)(uintptr_t)&off_20B1E1C);
  v9 = *((uint32_t *)self + 18);
  *((uint32_t *)self + 26) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20B1DA8);
  *((uint32_t *)self + 17) = 0;
  if ( v9 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 16),
      2 * (v9 & 0x3FFFFFFF));
  v10 = *((uint32_t *)self + 15);
  *((uint32_t *)self + 16) = 0;
  *((uint32_t *)self + 18) = 0x80000000;
  *((uint32_t *)self + 14) = 0;
  if ( v10 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 13),
      56 * (v10 & 0x3FFFFFFF));
  *((uint32_t *)self + 13) = 0;
  *((uint32_t *)self + 15) = 0x80000000;
  *((uint32_t *)self + 4) = ((uint32_t)(uintptr_t)&off_20994A8);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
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
  const hkpMeshShape::Self *v2;
  hkpStorageMeshShape::Self *v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  unsigned int v9;
  int v10;
  int v11;
  typedef const hkpMeshShape::Subpart::Self *_g4_t_v12;
  typedef unsigned int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef signed int _g4_t_v15;
  typedef unsigned int _g4_t_v16;
  typedef int _g4_t_v17;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v12)) > _g4_s0 ? (4u + sizeof(_g4_t_v12)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v13)) > _g4_s1 ? (16u + sizeof(_g4_t_v13)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v14)) > _g4_s2 ? (20u + sizeof(_g4_t_v14)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v15)) > _g4_s3 ? (24u + sizeof(_g4_t_v15)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v16)) > _g4_s4 ? (28u + sizeof(_g4_t_v16)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v17)) > _g4_s5 ? (32u + sizeof(_g4_t_v17)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 4u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 16u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 20u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 24u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 28u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 32u);

  v2 = a2;
  v3 = self;
  hkpMeshShape::Construct(self, *((float *)a2 + 20), *((uint32_t *)a2 + 12));
  *((uint32_t *)self + 24) = 0;
  *((uint32_t *)self + 4) = ((uint32_t)(uintptr_t)&off_20B1D3C);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20B1CC8);
  *((uint32_t *)self + 25) = 0;
  *((uint32_t *)self + 26) = 0x80000000;
  *((uint32_t *)self + 8) = *((uint32_t *)a2 + 8);
  *((uint32_t *)self + 9) = *((uint32_t *)a2 + 9);
  *((uint32_t *)self + 10) = *((uint32_t *)a2 + 10);
  *((uint32_t *)self + 11) = *((uint32_t *)a2 + 11);
  *((uint32_t *)self + 3) = *((uint32_t *)a2 + 3);
  *((uint8_t *)self + 20) = *((uint8_t *)a2 + 20);
  if ( *((int *)a2 + 14) > 0 )
  {
    v4 = 0;
    do
    {
      v12 = (const hkpMeshShape::Subpart::Self *)(*((uint32_t *)a2 + 13) + 56 * v4++);
      hkpStorageMeshShape::addSubpart(self, v12);
    }
    while ( v4 < (int32_t)(*((uint32_t *)a2 + 14)) );
    v2 = a2;
    v3 = self;
  }
  v5 = *((uint32_t *)v2 + 17);
  v6 = *((uint32_t *)v3 + 18) & 0x3FFFFFFF;
  if ( v6 >= v5 )
  {
    v9 = *((uint32_t *)v3 + 16);
    v15 = *((uint32_t *)v2 + 17);
  }
  else
  {
    if ( *((int *)v3 + 18) >= 0 )
    {
      (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
        (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
        *((uint32_t *)v3 + 16),
        2 * v6);
      v5 = *((uint32_t *)v2 + 17);
    }
    v17 = 2 * v5;
    v7 = (*(int (**)(uint32_t *, int *))(hkContainerHeapAllocator::s_alloc + 16))(
           (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
           &v17);
    v8 = v17;
    *((uint32_t *)v3 + 16) = v7;
    *((uint32_t *)v3 + 18) = v8 / 2;
    v15 = *((uint32_t *)v2 + 17);
    v9 = v7;
    v5 = v15;
  }
  *((uint32_t *)v3 + 17) = v5;
  v16 = *((uint32_t *)v2 + 16);
  if ( v5 <= 0 )
    goto LABEL_22;
  if ( (v9 >= v16 + 16 || v16 >= v9 + 16) && (unsigned int)v15 > 0xA )
  {
    v10 = 0;
    v13 = 0;
    v14 = 8 * ((unsigned int)v15 >> 3);
    do
    {
      ++v13;
      *(__m128i *)(v9 + v10) = *(__m128i *)(v16 + v10);
      v10 += 16;
    }
    while ( (unsigned int)v15 >> 3 > v13 );
    if ( v15 != v14 )
    {
      *(uint16_t *)(v9 + 16 * ((unsigned int)v15 >> 3)) = *(uint16_t *)(v16 + 16 * ((unsigned int)v15 >> 3));
      if ( v14 + 1 < v15 )
      {
        *(uint16_t *)(v9 + 2 * (v14 + 1)) = *(uint16_t *)(v16 + 2 * (v14 + 1));
        if ( v15 > v14 + 2 )
        {
          *(uint16_t *)(v9 + 2 * (v14 + 2)) = *(uint16_t *)(v16 + 2 * (v14 + 2));
          if ( v15 > v14 + 3 )
          {
            *(uint16_t *)(v9 + 2 * (v14 + 3)) = *(uint16_t *)(v16 + 2 * (v14 + 3));
            if ( v15 > v14 + 4 )
            {
              *(uint16_t *)(v9 + 2 * (v14 + 4)) = *(uint16_t *)(v16 + 2 * (v14 + 4));
              if ( v15 > v14 + 5 )
              {
                *(uint16_t *)(v9 + 2 * (v14 + 5)) = *(uint16_t *)(v16 + 2 * (v14 + 5));
                if ( v15 > v14 + 6 )
                  *(uint16_t *)(v9 + 2 * (v14 + 6)) = *(uint16_t *)(v16 + 2 * (v14 + 6));
              }
            }
          }
        }
      }
    }
LABEL_22:
    *((uint8_t *)v3 + 76) = *((uint8_t *)v2 + 76);
    return;
  }
  v11 = 0;
  do
  {
    *(uint16_t *)(v9 + 2 * v11) = *(uint16_t *)(v16 + 2 * v11);
    ++v11;
  }
  while ( v11 != v15 );
  *((uint8_t *)v3 + 76) = *((uint8_t *)v2 + 76);
}


