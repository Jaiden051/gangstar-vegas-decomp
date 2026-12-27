#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpListSha.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16a3af0(void);
extern "C" void g4r_16a3ed0(void);
extern "C" void g4r_16a40f0(void);
extern "C" void g4r_16a4310(void);
extern "C" void g4r_16a4610(void);
extern "C" void g4r_16a47c0(void);
extern "C" void g4r_16a4940(void);
extern "C" void g4r_17841d0(void);
extern "C" void g4r_1784280(void);
extern "C" void g4r_1784370(void);
extern "C" void g4r_17844d0(void);














// recovered bodies (sources/Recovered)
extern "C" void g4r_16a3a40(void);
extern "C" void g4r_16a3b70(void);
extern "C" void g4r_17845f0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16a3a40(void);
extern "C" void g4r_16a3b70(void);
extern "C" void g4r_17845f0(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_16a43d0(void);
}

// ----------------------------------------------------------------------------
// Function: hkpListShape::ChildInfo::staticClass  (binary VA: 0x1690860)
// Original: hkpListShape::ChildInfo::staticClass
// ----------------------------------------------------------------------------
void * hkpListShape::ChildInfo::staticClass()
{
  return &hkpListShapeChildInfoClass;
}

// ----------------------------------------------------------------------------
// Function: hkpListShape::staticClass  (binary VA: 0x1690880)
// Original: hkpListShape::staticClass
// ----------------------------------------------------------------------------
void * hkpListShape::staticClass()
{
  return &hkpListShapeClass;
}

// ----------------------------------------------------------------------------
// Function: hkpListShape::getNumChildShapes  (binary VA: 0x16a39c0)
// Original: hkpListShape::getNumChildShapes
// ----------------------------------------------------------------------------
int hkpListShape::getNumChildShapes(hkpListShape::Self *self)
{
  return *((uint32_t *)self + 7) - *((uint16_t *)self + 19);
}

// ----------------------------------------------------------------------------
// Function: hkpListShape::getChildShape  (binary VA: 0x16a39e0)
// Original: hkpListShape::getChildShape
// ----------------------------------------------------------------------------
int hkpListShape::getChildShape(int a1, int a2)
{
  return *(uint32_t *)(*(uint32_t *)(a1 + 24) + 16 * a2);
}

// ----------------------------------------------------------------------------
// Function: hkpListShape::getCollisionFilterInfo  (binary VA: 0x16a3a10)
// Original: hkpListShape::getCollisionFilterInfo
// ----------------------------------------------------------------------------
int hkpListShape::getCollisionFilterInfo(hkpListShape::Self *self, unsigned int a2)
{
  return *(uint32_t *)(*((uint32_t *)self + 6) + 16 * a2 + 4);
}

// ----------------------------------------------------------------------------
// Function: hkpListShape::calcSizeForSpu  (binary VA: 0x16a3a40)
// Original: hkpListShape::calcSizeForSpu
// ----------------------------------------------------------------------------
int hkpListShape::calcSizeForSpu(int a1, uint8_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16a3a40)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpListShape::getNextKey  (binary VA: 0x16a3af0)
// Original: hkpListShape::getNextKey
// ----------------------------------------------------------------------------
unsigned int hkpListShape::getNextKey(hkpListShape::Self *self, unsigned int a2)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16a3af0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpListShape::castRay  (binary VA: 0x16a3b70)
// Original: hkpListShape::castRay
// ----------------------------------------------------------------------------
char * hkpListShape::castRay(char *a1, int a2, int a3, uint32_t *a4)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16a3b70)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpListShape::castRayWithCollector  (binary VA: 0x16a3ed0)
// Original: hkpListShape::castRayWithCollector
// ----------------------------------------------------------------------------
int hkpListShape::castRayWithCollector(int a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16a3ed0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpListShape::getFirstKey  (binary VA: 0x16a4080)
// Original: hkpListShape::getFirstKey
// ----------------------------------------------------------------------------
int hkpListShape::getFirstKey(hkpListShape::Self *self)
{
  int v1;
  unsigned int v2;

  v1 = *((uint32_t *)self + 7);
  if ( v1 <= 0 )
    return -1;
  if ( (*((uint8_t *)self + 80) & 1) == 0 )
  {
    v2 = 0;
    while ( ++v2 != v1 )
    {
      if ( v2 == 256 )
        return 256;
      if ( ((1 << ((v2) & 31)) & *((uint32_t *)self + (v2 >> 5) + 20)) != 0 )
        return v2;
    }
    return -1;
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpListShape::Destroy  (binary VA: 0x16a40f0)
// Original: hkpListShape::~hkpListShape
// ----------------------------------------------------------------------------
void hkpListShape::Destroy(hkpListShape::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16a40f0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpListShape::Destroy_ea16a41f0  (binary VA: 0x16a41f0)
// Original: hkpListShape::~hkpListShape
// ----------------------------------------------------------------------------
void hkpListShape::Destroy_ea16a41f0(hkpListShape::Self *self)
{
  int v1;
  int v2;

  hkpListShape::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 112;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}



// ============================================================================
// Address:   0x16a4260 (size: 77 bytes)
// Symbol:    _ZN12hkpListShapeC1E24hkFinishLoadedObjectFlag
// Demangled: hkpListShape::hkpListShape(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN12hkpListShapeC2E24hkFinishLoadedObjectFlag'
void (**hkpListShape::Construct(int a1, int a2))(hkpListShape::Self * self)
{
  void (**result)(hkpListShape::Self *);

  hkpShapeCollection::Construct(a1, a2);
  result = (void (**)(hkpListShape::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_2099FFC));
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2099F88);
  *(uint32_t *)(a1 + 16) = ((uint32_t)(uintptr_t)&off_2099FFC);
  if ( a2 != 0 )
  {
    *(uint8_t *)(a1 + 8) = 8;
    *(uint8_t *)(a1 + 21) = 0;
  }
  return result;
}
// ----------------------------------------------------------------------------
// Function: hkpListShape::disableChild  (binary VA: 0x16a42b0)
// Original: hkpListShape::disableChild
// ----------------------------------------------------------------------------
int hkpListShape::disableChild(hkpListShape::Self *self, unsigned int a2)
{
  char *v2;
  int v3;
  int result;

  v2 = (char *)self + 4 * (a2 >> 5);
  v3 = *((uint32_t *)v2 + 20);
  result = v3 & ~(1 << ((a2) & 31));
  if ( v3 != result )
  {
    *((uint32_t *)v2 + 20) = result;
    ++*((uint16_t *)self + 19);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpListShape::enableChild  (binary VA: 0x16a42e0)
// Original: hkpListShape::enableChild
// ----------------------------------------------------------------------------
int hkpListShape::enableChild(hkpListShape::Self *self, unsigned int a2)
{
  char *v2;
  int v3;
  int result;

  v2 = (char *)self + 4 * (a2 >> 5);
  v3 = *((uint32_t *)v2 + 20);
  result = v3 | (1 << ((a2) & 31));
  if ( v3 != result )
  {
    *((uint32_t *)v2 + 20) = result;
    --*((uint16_t *)self + 19);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpListShape::setEnabledChildren  (binary VA: 0x16a4310)
// Original: hkpListShape::setEnabledChildren
// ----------------------------------------------------------------------------
int hkpListShape::setEnabledChildren(hkpListShape::Self *self, const hkBitField::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16a4310)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpListShape::recalcAabbExtents  (binary VA: 0x16a43d0)
// Original: hkpListShape::recalcAabbExtents
// ----------------------------------------------------------------------------
int * hkpListShape::recalcAabbExtents(hkpListShape::Self *self, hkAabb::Self *a2, int a3, float a4, float a5, float a6, float a7, float a8, float a9, float a10, float a11)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16a43d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpListShape::recalcAabbExtents  (binary VA: 0x16a45e0)
// Original: hkpListShape::recalcAabbExtents
// ----------------------------------------------------------------------------
int * hkpListShape::recalcAabbExtents(hkpListShape::Self *self)
{
  typedef int _g4_t_v2;
  typedef float _g4_t_v3;
  typedef float _g4_t_v4[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v2)) > _g4_s0 ? (8u + sizeof(_g4_t_v2)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v3)) > _g4_s1 ? (12u + sizeof(_g4_t_v3)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v4)) > _g4_s2 ? (16u + sizeof(_g4_t_v4)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 8u);
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 12u);
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 16u);

  return hkpListShape::recalcAabbExtents(self, (hkAabb::Self *)v4, v2, v3, v4[0], v4[1], v4[2], v4[3], v4[4], v4[5], v4[6]);
}

// ----------------------------------------------------------------------------
// Function: hkpListShape::getAabb  (binary VA: 0x16a4610)
// Original: hkpListShape::getAabb
// ----------------------------------------------------------------------------
float * hkpListShape::getAabb(hkpListShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16a4610)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3), (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpListShape::setShapes  (binary VA: 0x16a47c0)
// Original: hkpListShape::setShapes
// ----------------------------------------------------------------------------
int * hkpListShape::setShapes(int *a1, int a2, int a3, int a4, int a5)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16a47c0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpListShape::Construct  (binary VA: 0x16a4940)
// Original: hkpListShape::hkpListShape
// ----------------------------------------------------------------------------
int * hkpListShape::Construct(int a1, int a2, int a3, int a4)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16a4940)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpListShape::setCollisionFilterInfo  (binary VA: 0x16a4a40)
// Original: hkpListShape::setCollisionFilterInfo
// ----------------------------------------------------------------------------
unsigned int hkpListShape::setCollisionFilterInfo(hkpListShape::Self *self, unsigned int a2, unsigned int a3)
{
  unsigned int result;

  result = *((uint32_t *)self + 6) + 16 * a2;
  *(uint32_t *)(result + 4) = a3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpListShapeBreakableMaterial::staticClass  (binary VA: 0x17686f0)
// Original: hkpListShapeBreakableMaterial::staticClass
// ----------------------------------------------------------------------------
void * hkpListShapeBreakableMaterial::staticClass()
{
  return &hkpListShapeBreakableMaterialClass;
}

// ----------------------------------------------------------------------------
// Function: hkpListShapeBreakableMaterial::getClassType  (binary VA: 0x1784120)
// Original: hkpListShapeBreakableMaterial::getClassType
// ----------------------------------------------------------------------------
void * hkpListShapeBreakableMaterial::getClassType()
{
  return &hkpListShapeBreakableMaterialClass;
}

// ----------------------------------------------------------------------------
// Function: hkpListShapeBreakableMaterial::setDefaultMapping  (binary VA: 0x1784140)
// Original: hkpListShapeBreakableMaterial::setDefaultMapping
// ----------------------------------------------------------------------------
int hkpListShapeBreakableMaterial::setDefaultMapping(hkpListShapeBreakableMaterial::Self *self)
{
  int v1;
  int result;

  v1 = *((uint32_t *)self + 3);
  LOBYTE(v1) = v1 & 0xF;
  result = v1 | 0x30;
  *((uint32_t *)self + 3) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpListShapeBreakableMaterial::getSubShapeMaterialIndex  (binary VA: 0x1784150)
// Original: hkpListShapeBreakableMaterial::getSubShapeMaterialIndex
// ----------------------------------------------------------------------------
int hkpListShapeBreakableMaterial::getSubShapeMaterialIndex(hkpListShapeBreakableMaterial::Self *self, const hkcdShape::Self **a2, unsigned int a3)
{
  const hkcdShape::Self *v3;

  v3 = (const hkcdShape::Self *)a2;
  if ( *((uint8_t *)a2 + 8) == 9 )
    v3 = a2[13];
  return *(uint16_t *)(*((uint32_t *)v3 + 6) + 16 * a3 + 8);
}

// ----------------------------------------------------------------------------
// Function: hkpListShapeBreakableMaterial::getShapeKeyMaterial  (binary VA: 0x1784170)
// Original: hkpListShapeBreakableMaterial::getShapeKeyMaterial
// ----------------------------------------------------------------------------
int hkpListShapeBreakableMaterial::getShapeKeyMaterial(hkpListShapeBreakableMaterial::Self *self, const hkcdShape::Self **a2, unsigned int a3)
{
  const hkcdShape::Self *v3;

  v3 = (const hkcdShape::Self *)a2;
  if ( *((uint8_t *)a2 + 8) == 9 )
    v3 = a2[13];
  return *(uint32_t *)(*((uint32_t *)self + 5) + 4 * *(int16_t *)(*((uint32_t *)v3 + 6) + 16 * a3 + 8));
}

// ----------------------------------------------------------------------------
// Function: hkpListShapeBreakableMaterial::getShapeKeysForSubShapes  (binary VA: 0x17841a0)
// Original: hkpListShapeBreakableMaterial::getShapeKeysForSubShapes
// ----------------------------------------------------------------------------
int hkpListShapeBreakableMaterial::getShapeKeysForSubShapes(hkpListShapeBreakableMaterial::Self *self, const hkcdShape::Self *a2, const unsigned int *a3, int a4, hkpBreakableMaterial::ShapeKeyCollector::Self *a5)
{
  return G4_VCALL<int>(a5, 12, a3, a4);
}

// ----------------------------------------------------------------------------
// Function: hkpListShapeBreakableMaterial::disableSubShapes  (binary VA: 0x17841d0)
// Original: hkpListShapeBreakableMaterial::disableSubShapes
// ----------------------------------------------------------------------------
int hkpListShapeBreakableMaterial::disableSubShapes(hkpListShapeBreakableMaterial::Self *self, hkpListShape::Self **a2, const int16_t *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17841d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpListShapeBreakableMaterial::getSubShapeMaterialIndices  (binary VA: 0x1784280)
// Original: hkpListShapeBreakableMaterial::getSubShapeMaterialIndices
// ----------------------------------------------------------------------------
int hkpListShapeBreakableMaterial::getSubShapeMaterialIndices(int a1, int a2, uint32_t *a3, int *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1784280)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpListShapeBreakableMaterial::Destroy  (binary VA: 0x1784370)
// Original: hkpListShapeBreakableMaterial::~hkpListShapeBreakableMaterial
// ----------------------------------------------------------------------------
void hkpListShapeBreakableMaterial::Destroy(hkpListShapeBreakableMaterial::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1784370)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpListShapeBreakableMaterial::Destroy_ea17844d0  (binary VA: 0x17844d0)
// Original: hkpListShapeBreakableMaterial::~hkpListShapeBreakableMaterial
// ----------------------------------------------------------------------------
void hkpListShapeBreakableMaterial::Destroy_ea17844d0(hkpListShapeBreakableMaterial::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_17844d0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpListShapeBreakableMaterial::Construct  (binary VA: 0x17845f0)
// Original: hkpListShapeBreakableMaterial::hkpListShapeBreakableMaterial
// ----------------------------------------------------------------------------
int hkpListShapeBreakableMaterial::Construct(uint32_t *a1, uint32_t *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17845f0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}



// ============================================================================
// Address:   0x1784640 (size: 55 bytes)
// Symbol:    _ZN29hkpListShapeBreakableMaterialC1E24hkFinishLoadedObjectFlag
// Demangled: hkpListShapeBreakableMaterial::hkpListShapeBreakableMaterial(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN29hkpListShapeBreakableMaterialC2E24hkFinishLoadedObjectFlag'
void (**hkpListShapeBreakableMaterial::Construct(
        uint32_t *a1))(hkpListShapeBreakableMaterial::Self * self)
{
  hkpBreakableMultiMaterial::Construct(a1);
  *a1 = ((uint32_t)(uintptr_t)&off_20A0AE8);
  return (void (**)(hkpListShapeBreakableMaterial::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20A0AE8));
}
// ----------------------------------------------------------------------------
// Function: hkpListShapeBreakableMaterial::Construct  (binary VA: 0x1784680)
// Original: hkpListShapeBreakableMaterial::hkpListShapeBreakableMaterial
// ----------------------------------------------------------------------------
void hkpListShapeBreakableMaterial::Construct(hkpListShapeBreakableMaterial::Self *self, const hkpListShapeBreakableMaterial::Self *a2)
{
  hkpBreakableMultiMaterial::Construct(self, a2);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A0AE8);
}

// ----------------------------------------------------------------------------
// Function: hkpListShapeBreakableMaterial::duplicate  (binary VA: 0x17846c0)
// Original: hkpListShapeBreakableMaterial::duplicate
// ----------------------------------------------------------------------------
hkpListShapeBreakableMaterial::Self * hkpListShapeBreakableMaterial::duplicate(hkpListShapeBreakableMaterial::Self *self)
{
  int address;
  hkpListShapeBreakableMaterial::Self *v2;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v2 = (hkpListShapeBreakableMaterial::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                          *(uint32_t *)(*(uint32_t *)address + 44),
                                          36);
  hkpListShapeBreakableMaterial::Construct(v2, self);
  return v2;
}


