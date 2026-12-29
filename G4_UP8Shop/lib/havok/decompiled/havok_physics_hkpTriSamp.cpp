#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpTriSamp.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1ad40f0(void);
extern "C" void g4r_1ad4230(void);
extern "C" void g4r_1ad48d0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1ad4060(void);
extern "C" void g4r_1ad4150(void);
extern "C" void g4r_1ad43b0(void);
extern "C" void g4r_1ad4780(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1ad44f0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_1ad42a0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1ad42a0(void);

// ----------------------------------------------------------------------------
// Function: hkpTriSampledHeightFieldCollection::staticClass  (binary VA: 0x1ad3cb0)
// Original: hkpTriSampledHeightFieldCollection::staticClass
// ----------------------------------------------------------------------------
void * hkpTriSampledHeightFieldCollection::staticClass()
{
  return &hkpTriSampledHeightFieldCollectionClass;
}

// ----------------------------------------------------------------------------
// Function: hkpTriSampledHeightFieldCollection::getFirstKey  (binary VA: 0x1ad4040)
// Original: hkpTriSampledHeightFieldCollection::getFirstKey
// ----------------------------------------------------------------------------
int hkpTriSampledHeightFieldCollection::getFirstKey()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpTriSampledHeightFieldCollection::calcSizeForSpu  (binary VA: 0x1ad4060)
// Original: hkpTriSampledHeightFieldCollection::calcSizeForSpu
// ----------------------------------------------------------------------------
int hkpTriSampledHeightFieldCollection::calcSizeForSpu(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1ad4060)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpTriSampledHeightFieldCollection::getCollisionFilterInfo  (binary VA: 0x1ad40d0)
// Original: hkpTriSampledHeightFieldCollection::getCollisionFilterInfo
// ----------------------------------------------------------------------------
int hkpTriSampledHeightFieldCollection::getCollisionFilterInfo()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpTriSampledHeightFieldCollection::getNextKey  (binary VA: 0x1ad40f0)
// Original: hkpTriSampledHeightFieldCollection::getNextKey
// ----------------------------------------------------------------------------
unsigned int hkpTriSampledHeightFieldCollection::getNextKey(hkpTriSampledHeightFieldCollection::Self *self, unsigned int a2)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1ad40f0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpTriSampledHeightFieldCollection::Destroy  (binary VA: 0x1ad4150)
// Original: hkpTriSampledHeightFieldCollection::~hkpTriSampledHeightFieldCollection
// ----------------------------------------------------------------------------
void hkpTriSampledHeightFieldCollection::Destroy(hkpTriSampledHeightFieldCollection::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1ad4150)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpTriSampledHeightFieldCollection::Destroy_ea1ad4230  (binary VA: 0x1ad4230)
// Original: hkpTriSampledHeightFieldCollection::~hkpTriSampledHeightFieldCollection
// ----------------------------------------------------------------------------
void hkpTriSampledHeightFieldCollection::Destroy_ea1ad4230(hkpTriSampledHeightFieldCollection::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1ad4230)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpTriSampledHeightFieldCollection::Construct  (binary VA: 0x1ad42a0)
// Original: hkpTriSampledHeightFieldCollection::hkpTriSampledHeightFieldCollection
// ----------------------------------------------------------------------------
void hkpTriSampledHeightFieldCollection::Construct(hkpTriSampledHeightFieldCollection::Self *self, const hkpSampledHeightFieldShape::Self *a2, float a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1ad42a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3));
}



// ============================================================================
// Address:   0x1ad4350 (size: 77 bytes)
// Symbol:    _ZN34hkpTriSampledHeightFieldCollectionC1E24hkFinishLoadedObjectFlag
// Demangled: hkpTriSampledHeightFieldCollection::hkpTriSampledHeightFieldCollection(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN34hkpTriSampledHeightFieldCollectionC2E24hkFinishLoadedObjectFlag'
void (**hkpTriSampledHeightFieldCollection::Construct(
        int a1,
        int a2))(hkpTriSampledHeightFieldCollection::Self * self)
{
  void (**result)(hkpTriSampledHeightFieldCollection::Self *);

  hkpShapeCollection::Construct(a1, a2);
  result = (void (**)(hkpTriSampledHeightFieldCollection::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20B1AD8));
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20B1A68);
  *(uint32_t *)(a1 + 16) = ((uint32_t)(uintptr_t)&off_20B1AD8);
  if ( a2 != 0 )
  {
    *(uint8_t *)(a1 + 8) = 6;
    *(uint8_t *)(a1 + 21) = 2;
  }
  return result;
}
// ----------------------------------------------------------------------------
// Function: hkpTriSampledHeightFieldCollection::getHeightFieldShape  (binary VA: 0x1ad43a0)
// Original: hkpTriSampledHeightFieldCollection::getHeightFieldShape
// ----------------------------------------------------------------------------
int hkpTriSampledHeightFieldCollection::getHeightFieldShape(hkpTriSampledHeightFieldCollection::Self *self)
{
  return *((uint32_t *)self + 6);
}

// ----------------------------------------------------------------------------
// Function: hkpTriSampledHeightFieldCollection::getAabb  (binary VA: 0x1ad43b0)
// Original: hkpTriSampledHeightFieldCollection::getAabb
// ----------------------------------------------------------------------------
int hkpTriSampledHeightFieldCollection::getAabb(hkpTriSampledHeightFieldCollection::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1ad43b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3), (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTriSampledHeightFieldCollection::getChildShape  (binary VA: 0x1ad44f0)
// Original: hkpTriSampledHeightFieldCollection::getChildShape
// ----------------------------------------------------------------------------
uint32_t * hkpTriSampledHeightFieldCollection::getChildShape(hkpTriSampledHeightFieldCollection::Self *a1, unsigned int a2, int a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1ad44f0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpTriSampledHeightFieldCollection::initWeldingInfo  (binary VA: 0x1ad4780)
// Original: hkpTriSampledHeightFieldCollection::initWeldingInfo
// ----------------------------------------------------------------------------
int hkpTriSampledHeightFieldCollection::initWeldingInfo(hkpTriSampledHeightFieldCollection::Self *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1ad4780)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpTriSampledHeightFieldCollection::setWeldingInfo  (binary VA: 0x1ad48d0)
// Original: hkpTriSampledHeightFieldCollection::setWeldingInfo
// ----------------------------------------------------------------------------
unsigned int hkpTriSampledHeightFieldCollection::setWeldingInfo(hkpTriSampledHeightFieldCollection::Self *self, unsigned int a2, int16_t a3)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1ad48d0)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3);
}


