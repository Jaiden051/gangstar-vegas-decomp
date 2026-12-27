#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpSimpleM.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1aec890(void);
extern "C" void g4r_1aecb60(void);
extern "C" void g4r_1aecc60(void);
extern "C" void g4r_1aecd60(void);
extern "C" void g4r_1aece20(void);
extern "C" void g4r_1aecf00(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_1aed040(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1aed040(void);

// ----------------------------------------------------------------------------
// Function: hkpSimpleMeshShape::setWeldingInfo  (binary VA: 0x1aec830)
// Original: hkpSimpleMeshShape::setWeldingInfo
// ----------------------------------------------------------------------------
unsigned int hkpSimpleMeshShape::setWeldingInfo(hkpSimpleMeshShape::Self *self, unsigned int a2, int16_t a3)
{
  unsigned int result;

  result = *((uint32_t *)self + 9) + 16 * a2;
  *(uint16_t *)(result + 12) = a3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleMeshShape::initWeldingInfo  (binary VA: 0x1aec850)
// Original: hkpSimpleMeshShape::initWeldingInfo
// ----------------------------------------------------------------------------
int hkpSimpleMeshShape::initWeldingInfo(int a1, char a2)
{
  int v2;
  int result;
  int v4;

  v2 = *(uint32_t *)(a1 + 40);
  *(uint8_t *)(a1 + 64) = a2;
  result = 0;
  if ( v2 > 0 )
  {
    do
    {
      v4 = result++;
      *(uint16_t *)(*(uint32_t *)(a1 + 36) + 16 * v4 + 12) = 0;
    }
    while ( (int32_t)*(uint32_t *)(a1 + 40) > result );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleMeshShape::getAabb  (binary VA: 0x1aec890)
// Original: hkpSimpleMeshShape::getAabb
// ----------------------------------------------------------------------------
const hkTransformf::Self * hkpSimpleMeshShape::getAabb(hkpSimpleMeshShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4)
{
  return (const hkTransformf::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1aec890)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3), (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleMeshShape::getChildShape  (binary VA: 0x1aecb60)
// Original: hkpSimpleMeshShape::getChildShape
// ----------------------------------------------------------------------------
int hkpSimpleMeshShape::getChildShape(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1aecb60)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleMeshShape::Destroy  (binary VA: 0x1aecc60)
// Original: hkpSimpleMeshShape::~hkpSimpleMeshShape
// ----------------------------------------------------------------------------
void hkpSimpleMeshShape::Destroy(hkpSimpleMeshShape::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1aecc60)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleMeshShape::getFirstKey  (binary VA: 0x1aecd60)
// Original: hkpSimpleMeshShape::getFirstKey
// ----------------------------------------------------------------------------
int hkpSimpleMeshShape::getFirstKey(hkpSimpleMeshShape::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1aecd60)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleMeshShape::getNextKey  (binary VA: 0x1aece20)
// Original: hkpSimpleMeshShape::getNextKey
// ----------------------------------------------------------------------------
int hkpSimpleMeshShape::getNextKey(hkpSimpleMeshShape::Self *self, unsigned int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1aece20)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleMeshShape::Destroy_ea1aecf00  (binary VA: 0x1aecf00)
// Original: hkpSimpleMeshShape::~hkpSimpleMeshShape
// ----------------------------------------------------------------------------
void hkpSimpleMeshShape::Destroy_ea1aecf00(hkpSimpleMeshShape::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1aecf00)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSimpleMeshShape::Construct  (binary VA: 0x1aed040)
// Original: hkpSimpleMeshShape::hkpSimpleMeshShape
// ----------------------------------------------------------------------------
void hkpSimpleMeshShape::Construct(hkpSimpleMeshShape::Self *self, float a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_1aed040)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2));
}



// ============================================================================
// Address:   0x1aed0e0 (size: 77 bytes)
// Symbol:    _ZN18hkpSimpleMeshShapeC2E24hkFinishLoadedObjectFlag
// Demangled: hkpSimpleMeshShape::hkpSimpleMeshShape(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN18hkpSimpleMeshShapeC1E24hkFinishLoadedObjectFlag'
void (**hkpSimpleMeshShape::Construct(int a1, int a2))(hkpSimpleMeshShape::Self * self)
{
  void (**result)(hkpSimpleMeshShape::Self *);

  hkpShapeCollection::Construct(a1, a2);
  result = (void (**)(hkpSimpleMeshShape::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20B1ED4));
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20B1E68);
  *(uint32_t *)(a1 + 16) = ((uint32_t)(uintptr_t)&off_20B1ED4);
  if ( a2 != 0 )
  {
    *(uint8_t *)(a1 + 8) = 27;
    *(uint8_t *)(a1 + 21) = 4;
  }
  return result;
}

