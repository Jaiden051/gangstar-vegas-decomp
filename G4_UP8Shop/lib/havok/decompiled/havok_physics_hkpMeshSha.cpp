#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpMeshSha.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1aeb790(void);
extern "C" void g4r_1aeba30(void);
extern "C" void g4r_1aebbb0(void);
extern "C" void g4r_1aebcc0(void);
extern "C" void g4r_1aebdf0(void);
extern "C" void g4r_1aebea0(void);
extern "C" void g4r_1aebf70(void);
extern "C" void g4r_1aec080(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_1aec6e0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1aec6e0(void);

// ----------------------------------------------------------------------------
// Function: hkpMeshShape::Subpart::staticClass  (binary VA: 0x1aeb550)
// Original: hkpMeshShape::Subpart::staticClass
// ----------------------------------------------------------------------------
void * hkpMeshShape::Subpart::staticClass()
{
  return &hkpMeshShapeSubpartClass;
}

// ----------------------------------------------------------------------------
// Function: hkpMeshShape::staticClass  (binary VA: 0x1aeb570)
// Original: hkpMeshShape::staticClass
// ----------------------------------------------------------------------------
void * hkpMeshShape::staticClass()
{
  return &hkpMeshShapeClass;
}

// ----------------------------------------------------------------------------
// Function: hkpMeshShape::setWeldingInfo  (binary VA: 0x1aeb750)
// Original: hkpMeshShape::setWeldingInfo
// ----------------------------------------------------------------------------
unsigned int hkpMeshShape::setWeldingInfo(hkpMeshShape::Self *self, unsigned int a2, int16_t a3)
{
  unsigned int result;

  result = *(uint32_t *)(*((uint32_t *)self + 13) + 56 * (a2 >> (((32 - *((uint32_t *)self + 12))) & 31)) + 52)
         + (a2 & (0xFFFFFFFF >> ((*((uint32_t *)self + 12)) & 31)));
  *(uint16_t *)(*((uint32_t *)self + 16) + 2 * result) = a3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpMeshShape::getChildShape  (binary VA: 0x1aeb790)
// Original: hkpMeshShape::getChildShape
// ----------------------------------------------------------------------------
int hkpMeshShape::getChildShape(int a1, unsigned int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1aeb790)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpMeshShape::getCollisionFilterInfo  (binary VA: 0x1aeb9c0)
// Original: hkpMeshShape::getCollisionFilterInfo
// ----------------------------------------------------------------------------
int hkpMeshShape::getCollisionFilterInfo(hkpMeshShape::Self *self, unsigned int a2)
{
  int v2;
  unsigned int v3;
  int v4;
  uint8_t *v5;
  int v6;
  int v7;

  v2 = *((uint32_t *)self + 12);
  v3 = *((uint32_t *)self + 13) + 56 * (a2 >> (((32 - v2)) & 31));
  v4 = *(uint32_t *)(v3 + 32);
  if ( v4 != 0
    && ((v5 = (uint8_t *)(v4 + *(uint32_t *)(v3 + 36) * (a2 & (0xFFFFFFFF >> ((v2) & 31)))), *(uint8_t *)(v3 + 17) == 1)
      ? (v6 = *v5)
      : (v6 = *(uint16_t *)v5),
        (v7 = *(uint32_t *)(v3 + 40) + *(uint32_t *)(v3 + 44) * v6) != 0) )
  {
    return *(uint32_t *)v7;
  }
  else
  {
    return 0;
  }
}

// ----------------------------------------------------------------------------
// Function: hkpMeshShape::initWeldingInfo  (binary VA: 0x1aeba30)
// Original: hkpMeshShape::initWeldingInfo
// ----------------------------------------------------------------------------
int hkpMeshShape::initWeldingInfo(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1aeba30)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMeshShape::getNextKey  (binary VA: 0x1aebbb0)
// Original: hkpMeshShape::getNextKey
// ----------------------------------------------------------------------------
int hkpMeshShape::getNextKey(hkpMeshShape::Self *self, unsigned int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1aebbb0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMeshShape::addSubpart  (binary VA: 0x1aebcc0)
// Original: hkpMeshShape::addSubpart
// ----------------------------------------------------------------------------
uint32_t * hkpMeshShape::addSubpart(hkpMeshShape::Self *self, const hkpMeshShape::Subpart::Self *a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1aebcc0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMeshShape::getFirstKey  (binary VA: 0x1aebdf0)
// Original: hkpMeshShape::getFirstKey
// ----------------------------------------------------------------------------
int hkpMeshShape::getFirstKey(hkpMeshShape::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1aebdf0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpMeshShape::Destroy  (binary VA: 0x1aebea0)
// Original: hkpMeshShape::~hkpMeshShape
// ----------------------------------------------------------------------------
void hkpMeshShape::Destroy(hkpMeshShape::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1aebea0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpMeshShape::Destroy_ea1aebf70  (binary VA: 0x1aebf70)
// Original: hkpMeshShape::~hkpMeshShape
// ----------------------------------------------------------------------------
void hkpMeshShape::Destroy_ea1aebf70(hkpMeshShape::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1aebf70)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpMeshShape::getAabb  (binary VA: 0x1aec080)
// Original: hkpMeshShape::getAabb
// ----------------------------------------------------------------------------
int hkpMeshShape::getAabb(hkpMeshShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1aec080)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3), (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpMeshShape::Construct  (binary VA: 0x1aec6e0)
// Original: hkpMeshShape::hkpMeshShape
// ----------------------------------------------------------------------------
void hkpMeshShape::Construct(hkpMeshShape::Self *self, float a2, int a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1aec6e0)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2), (uint32_t)a3);
}



// ============================================================================
// Address:   0x1aec780 (size: 125 bytes)
// Symbol:    _ZN12hkpMeshShapeC2E24hkFinishLoadedObjectFlag
// Demangled: hkpMeshShape::hkpMeshShape(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN12hkpMeshShapeC1E24hkFinishLoadedObjectFlag'
void (**hkpMeshShape::Construct(int a1, int a2))(hkpMeshShape::Self * self)
{
  void (**result)(hkpMeshShape::Self *);
  int v3;
  int v4;
  int v5;

  hkpShapeCollection::Construct(a1, a2);
  result = (void (**)(hkpMeshShape::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20B1E1C));
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20B1DA8);
  *(uint32_t *)(a1 + 16) = ((uint32_t)(uintptr_t)&off_20B1E1C);
  if ( a2 != 0 )
  {
    v3 = *(uint32_t *)(a1 + 56);
    v4 = 0;
    for ( result = nullptr; (int)(uintptr_t)(result) < v3; v4 += 56 )
    {
      v5 = *(uint32_t *)(a1 + 52) + v4;
      if ( *(uint8_t *)(v5 + 17) == 0 )
      {
        *(uint8_t *)(v5 + 17) = 1;
        v3 = *(uint32_t *)(a1 + 56);
      }
      result = (void (**)(hkpMeshShape::Self *))((char *)result + 1);
    }
    *(uint8_t *)(a1 + 8) = 27;
    *(uint8_t *)(a1 + 21) = 5;
  }
  return result;
}
// ----------------------------------------------------------------------------
// Function: hkpMeshShape::setScaling  (binary VA: 0x1aec800)
// Original: hkpMeshShape::setScaling
// ----------------------------------------------------------------------------
hkpMeshShape::Self * hkpMeshShape::setScaling(hkpMeshShape::Self *self, const hkVector4f::Self *a2)
{
  *((uint32_t *)self + 8) = *(uint32_t *)a2;
  *((uint32_t *)self + 9) = *((uint32_t *)a2 + 1);
  *((uint32_t *)self + 10) = *((uint32_t *)a2 + 2);
  *((uint32_t *)self + 11) = *((uint32_t *)a2 + 3);
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpMeshShape::assertSubpartValidity  (binary VA: 0x1aec820)
// Original: hkpMeshShape::assertSubpartValidity
// ----------------------------------------------------------------------------
void hkpMeshShape::assertSubpartValidity()
{
  ;
}


