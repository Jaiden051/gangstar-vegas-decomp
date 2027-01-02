#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpBvTreeS.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1692f10(void);
extern "C" void g4r_169be70(void);
extern "C" void g4r_169bf70(void);
extern "C" void g4r_169c070(void);
extern "C" void g4r_169c480(void);
extern "C" void g4r_169c5c0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_169c4d0(void);
extern "C" void g4r_169c900(void);
extern "C" void g4r_169cb30(void);
extern "C" void g4r_169cf10(void);
extern "C" void g4r_169cfa0(void);
extern "C" void g4r_169d010(void);
extern "C" void g4r_169d170(void);
extern "C" void g4r_169d1f0(void);
extern "C" void g4r_169d350(void);
extern "C" void g4r_169d450(void);
extern "C" void g4r_169d550(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_169d650(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_1692f70(void);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeShape::Destroy  (binary VA: 0x1692ef0)
// Original: hkpBvTreeShape::~hkpBvTreeShape
// ----------------------------------------------------------------------------
void hkpBvTreeShape::Destroy(hkpBvTreeShape::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeShape::Destroy_ea1692f10  (binary VA: 0x1692f10)
// Original: hkpBvTreeShape::~hkpBvTreeShape
// ----------------------------------------------------------------------------
void hkpBvTreeShape::Destroy_ea1692f10(hkpBvTreeShape::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1692f10)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeShape::castAabbImpl  (binary VA: 0x1692f70)
// Original: hkpBvTreeShape::castAabbImpl
// ----------------------------------------------------------------------------
hkLifoAllocator::Self * hkpBvTreeShape::castAabbImpl(hkpBvTreeShape::Self *self, const hkAabb::Self *a2, const hkVector4f::Self *a3, hkpAabbCastCollector::Self *a4, int a5, int a6, int a7, int a8, hkLifoAllocator::Self **a9, int a10, char *a11)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (hkLifoAllocator::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1692f70)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}



// ============================================================================
// Address:   0x1693230 (size: 69 bytes)
// Symbol:    _ZN14hkpBvTreeShapeC2E24hkFinishLoadedObjectFlag
// Demangled: hkpBvTreeShape::hkpBvTreeShape(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN14hkpBvTreeShapeC1E24hkFinishLoadedObjectFlag'
void (**hkpBvTreeShape::ConstructLegacy(int a1, int a2))(hkpBvTreeShape::Self * self)
{
  void (**result)(hkpBvTreeShape::Self *);

  hkpShape::ConstructLegacy(a1, a2);
  result = (void (**)(hkpBvTreeShape::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_2099248));
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2099248);
  if ( a2 != 0 )
  {
    *(uint8_t *)(a1 + 8) = 22;
    *(uint8_t *)(a1 + 16) = 4;
  }
  return result;
}
// ----------------------------------------------------------------------------
// Function: hkpBvTreeShape::staticClass  (binary VA: 0x1696b90)
// Original: hkpBvTreeShape::staticClass
// ----------------------------------------------------------------------------
void * hkpBvTreeShape::staticClass()
{
  return &hkpBvTreeShapeClass;
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeStreamAgent::getPenetrations  (binary VA: 0x169be70)
// Original: hkpBvTreeStreamAgent::getPenetrations
// ----------------------------------------------------------------------------
int hkpBvTreeStreamAgent::getPenetrations(int a1, int a2, int a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_169be70)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeStreamAgent::getClosestPoints  (binary VA: 0x169bf70)
// Original: hkpBvTreeStreamAgent::getClosestPoints
// ----------------------------------------------------------------------------
int hkpBvTreeStreamAgent::getClosestPoints(int a1, int a2, int a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_169bf70)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeStreamAgent::linearCast  (binary VA: 0x169c070)
// Original: hkpBvTreeStreamAgent::linearCast
// ----------------------------------------------------------------------------
int hkpBvTreeStreamAgent::linearCast(int a1, int a2, int a3, int a4, int a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_169c070)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeStreamAgent::cleanup  (binary VA: 0x169c480)
// Original: hkpBvTreeStreamAgent::cleanup
// ----------------------------------------------------------------------------
int hkpBvTreeStreamAgent::cleanup(hkpBvTreeStreamAgent::Self *self, hkpConstraintOwner::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_169c480)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeStreamAgent::updateShapeCollectionFilter  (binary VA: 0x169c4d0)
// Original: hkpBvTreeStreamAgent::updateShapeCollectionFilter
// ----------------------------------------------------------------------------
int hkpBvTreeStreamAgent::updateShapeCollectionFilter(uint32_t *a1, int a2, uint32_t *a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_169c4d0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeStreamAgent::invalidateTim  (binary VA: 0x169c5c0)
// Original: hkpBvTreeStreamAgent::invalidateTim
// ----------------------------------------------------------------------------
int hkpBvTreeStreamAgent::invalidateTim(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_169c5c0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeStreamAgent::warpTime  (binary VA: 0x169c5f0)
// Original: hkpBvTreeStreamAgent::warpTime
// ----------------------------------------------------------------------------
int hkpBvTreeStreamAgent::warpTime(hkpBvTreeStreamAgent::Self *self, float oldTime, float newTime, const void *input)
{
  return hkAgent1nMachine_WarpTime(
    (uint32_t **)((char *)self + 48),
    (int64_t)g4_pack64(oldTime, newTime),
    (uint32_t *)const_cast<void *>(input));
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeStreamAgent::Destroy  (binary VA: 0x169c900)
// Original: hkpBvTreeStreamAgent::~hkpBvTreeStreamAgent
// ----------------------------------------------------------------------------
void hkpBvTreeStreamAgent::Destroy(hkpBvTreeStreamAgent::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_169c900)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeStreamAgent::Destroy_ea169cb30  (binary VA: 0x169cb30)
// Original: hkpBvTreeStreamAgent::~hkpBvTreeStreamAgent
// ----------------------------------------------------------------------------
void hkpBvTreeStreamAgent::Destroy_ea169cb30(hkpBvTreeStreamAgent::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_169cb30)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeStreamAgent::Construct  (binary VA: 0x169cf10)
// Original: hkpBvTreeStreamAgent::hkpBvTreeStreamAgent
// ----------------------------------------------------------------------------
int hkpBvTreeStreamAgent::Construct(uint32_t *a1, int a2, int a3, int *a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_169cf10)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeStreamAgent::createShapeBvAgent  (binary VA: 0x169cfa0)
// Original: hkpBvTreeStreamAgent::createShapeBvAgent
// ----------------------------------------------------------------------------
uint32_t * hkpBvTreeStreamAgent::createShapeBvAgent(int a1, int a2, int *a3, int a4)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_169cfa0)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeStreamAgent::dispatchConvexListBvTree  (binary VA: 0x169d010)
// Original: hkpBvTreeStreamAgent::dispatchConvexListBvTree
// ----------------------------------------------------------------------------
uint32_t * hkpBvTreeStreamAgent::dispatchConvexListBvTree(int a1, int a2, int a3, int a4)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_169d010)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeStreamAgent::createBvTreeShapeAgent  (binary VA: 0x169d170)
// Original: hkpBvTreeStreamAgent::createBvTreeShapeAgent
// ----------------------------------------------------------------------------
uint32_t * hkpBvTreeStreamAgent::createBvTreeShapeAgent(int a1, int a2, int *a3, int a4)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_169d170)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeStreamAgent::dispatchBvTreeConvexList  (binary VA: 0x169d1f0)
// Original: hkpBvTreeStreamAgent::dispatchBvTreeConvexList
// ----------------------------------------------------------------------------
uint32_t * hkpBvTreeStreamAgent::dispatchBvTreeConvexList(int a1, int a2, int a3, int a4)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_169d1f0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeStreamAgent::registerAgent  (binary VA: 0x169d350)
// Original: hkpBvTreeStreamAgent::registerAgent
// ----------------------------------------------------------------------------
int hkpBvTreeStreamAgent::registerAgent(hkpBvTreeStreamAgent::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_169d350)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeStreamAgent::registerConvexListAgent  (binary VA: 0x169d450)
// Original: hkpBvTreeStreamAgent::registerConvexListAgent
// ----------------------------------------------------------------------------
int hkpBvTreeStreamAgent::registerConvexListAgent(hkpBvTreeStreamAgent::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_169d450)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeStreamAgent::registerMultiRayAgent  (binary VA: 0x169d550)
// Original: hkpBvTreeStreamAgent::registerMultiRayAgent
// ----------------------------------------------------------------------------
int hkpBvTreeStreamAgent::registerMultiRayAgent(hkpBvTreeStreamAgent::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_169d550)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpBvTreeStreamAgent::processCollision  (binary VA: 0x169d650)
// Original: hkpBvTreeStreamAgent::processCollision
// ----------------------------------------------------------------------------
int hkpBvTreeStreamAgent::processCollision(__m128 *a1, uint32_t *a2, float a3, float a4, float a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, float *a15, float a16, float a17, int a18, int *a19, float a20, float a21, float a22, int a23, float a24, int a25, int a26, int a27, float a28, float a29, float a30, float a31, float a32, float a33, float a34, float a35, int a36, int a37, int a38, int a39, int a40, int a41, int a42, int a43, int a44, int a45, int a46, int a47, int a48, int a49, int a50, int a51, int a52)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_169d650)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3), COERCE_UNSIGNED_INT(a4), COERCE_UNSIGNED_INT(a5));
}


