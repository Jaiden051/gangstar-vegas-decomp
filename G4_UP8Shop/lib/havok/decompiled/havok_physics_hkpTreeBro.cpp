#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpTreeBro.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_17ce9b0(void);
extern "C" void g4r_17cec90(void);
extern "C" void g4r_17ced20(void);
extern "C" void g4r_17cef70(void);
extern "C" void g4r_17cf4c0(void);
extern "C" void g4r_17d00b0(void);
extern "C" void g4r_17d02c0(void);
extern "C" void g4r_17d04a0(void);
extern "C" void g4r_17d0560(void);
extern "C" void g4r_17d0670(void);
extern "C" void g4r_17d0fa0(void);
extern "C" void g4r_17d10d0(void);
extern "C" void g4r_17d15a0(void);
extern "C" void g4r_17d20f0(void);
extern "C" void g4r_17d2d50(void);
extern "C" void g4r_17d32a0(void);
extern "C" void g4r_17d35f0(void);
extern "C" void g4r_17d3770(void);
extern "C" void g4r_17d4350(void);
extern "C" void g4r_17d4750(void);
extern "C" void g4r_17d47f0(void);
extern "C" void g4r_17d5e20(void);
extern "C" void g4r_17d6710(void);
extern "C" void g4r_17d6e30(void);
extern "C" void g4r_17d75c0(void);
extern "C" void g4r_17d7710(void);
extern "C" void g4r_17d7980(void);
extern "C" void g4r_17d8880(void);
extern "C" void g4r_17d92c0(void);
extern "C" void g4r_17dbc50(void);
extern "C" void g4r_17dbe20(void);
extern "C" void g4r_17dd070(void);
extern "C" void g4r_17dddf0(void);
extern "C" void g4r_17dde90(void);
extern "C" void g4r_17de6b0(void);
extern "C" void g4r_17deee0(void);
extern "C" void g4r_17ffc60(void);
extern "C" void g4r_17fff40(void);
extern "C" void g4r_17fffd0(void);
extern "C" void g4r_1800200(void);
extern "C" void g4r_1800600(void);
extern "C" void g4r_1800ab0(void);
extern "C" void g4r_1800b80(void);
extern "C" void g4r_1800d30(void);
extern "C" void g4r_1800da0(void);
extern "C" void g4r_1800f90(void);
extern "C" void g4r_1801050(void);
extern "C" void g4r_1801170(void);
extern "C" void g4r_1801b50(void);
extern "C" void g4r_1801c70(void);
extern "C" void g4r_1802320(void);
extern "C" void g4r_1802520(void);
extern "C" void g4r_1802840(void);
extern "C" void g4r_1802e10(void);
extern "C" void g4r_1803180(void);
extern "C" void g4r_1803400(void);
extern "C" void g4r_1803610(void);
extern "C" void g4r_1803d90(void);
extern "C" void g4r_1804190(void);
extern "C" void g4r_1804230(void);
extern "C" void g4r_18050f0(void);
extern "C" void g4r_1805aa0(void);
extern "C" void g4r_1805bf0(void);
extern "C" void g4r_1806520(void);
extern "C" void g4r_1806ea0(void);
extern "C" void g4r_1807e50(void);
extern "C" void g4r_1808790(void);
extern "C" void g4r_1808af0(void);
extern "C" void g4r_1808d30(void);
extern "C" void g4r_18097f0(void);
extern "C" void g4r_180a630(void);
extern "C" void g4r_180a6d0(void);
extern "C" void g4r_180b200(void);
extern "C" void g4r_180ba30(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_17ddb10(void);
extern "C" void g4r_180a350(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_17cf780(void);
extern "C" void g4r_17d6020(void);
extern "C" void g4r_17d60b0(void);
extern "C" void g4r_1800870(void);
extern "C" void g4r_18070a0(void);
extern "C" void g4r_1807130(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_17cfa90(void);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::getAabbCacheSize  (binary VA: 0x17ce8e0)
// Original: hkpTreeBroadPhase::getAabbCacheSize
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase::getAabbCacheSize(hkpTreeBroadPhase::Self *self)
{
  int v1;
  int result;

  v1 = *((uint32_t *)self + 76);
  result = 0;
  if ( v1 != 0 )
    return (*(int (**)(uint32_t))(*(uint32_t *)v1 + 112))(*((uint32_t *)self + 76));
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::calcAabbCache  (binary VA: 0x17ce910)
// Original: hkpTreeBroadPhase::calcAabbCache
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase::calcAabbCache(hkpTreeBroadPhase::Self *self, const hkAabb::Self *a2, char *a3)
{
  int result;

  result = *((uint32_t *)self + 76);
  if ( result != 0 )
    return G4_VCALL<int>(result, 116, a2, a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::calcAabbCache  (binary VA: 0x17ce940)
// Original: hkpTreeBroadPhase::calcAabbCache
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase::calcAabbCache(int a1, int a2, int a3)
{
  int result;

  result = *(uint32_t *)(a1 + 304);
  if ( result != 0 )
    return G4_VCALL<int>(result, 120, a2, a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::getType  (binary VA: 0x17ce970)
// Original: hkpTreeBroadPhase::getType
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase::getType()
{
  return 2;
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::set32BitOffsetAndScale  (binary VA: 0x17ce9b0)
// Original: hkpTreeBroadPhase::set32BitOffsetAndScale
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase::set32BitOffsetAndScale(hkpTreeBroadPhase::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17ce9b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::getCapabilityDelegate  (binary VA: 0x17cec10)
// Original: hkpTreeBroadPhase::getCapabilityDelegate
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase::getCapabilityDelegate(int a1, int a2)
{
  int result;
  int v3;

  result = a1;
  if ( (a2 & *(uint32_t *)(a1 + 12)) == 0 )
  {
    v3 = *(uint32_t *)(a1 + 304);
    if ( v3 != 0 )
      return G4_VCALL<int>(v3, 24, a2);
    else
      return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::getNumObjects  (binary VA: 0x17cec50)
// Original: hkpTreeBroadPhase::getNumObjects
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase::getNumObjects(hkpTreeBroadPhase::Self *self)
{
  int v1;

  v1 = *((uint32_t *)self + 76);
  if ( v1 != 0 )
    return (*(int (**)(uint32_t))(*(uint32_t *)v1 + 48))(*((uint32_t *)self + 76));
  else
    return *((uint32_t *)self + 44)
         + *((uint32_t *)self + 36)
         + *((uint32_t *)self + 28)
         + *((uint32_t *)self + 20)
         + *((uint32_t *)self + 12);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::getOffsetLowHigh32bit  (binary VA: 0x17cec90)
// Original: hkpTreeBroadPhase::getOffsetLowHigh32bit
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase::getOffsetLowHigh32bit(hkpTreeBroadPhase::Self *self, hkVector4f::Self *a2, hkVector4f::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17cec90)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::getAabb  (binary VA: 0x17ced20)
// Original: hkpTreeBroadPhase::getAabb
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase::getAabb(hkpTreeBroadPhase::Self *self, const hkpBroadPhaseHandle *a2, hkAabb::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17ced20)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::Destroy  (binary VA: 0x17cef70)
// Original: hkpTreeBroadPhase::~hkpTreeBroadPhase
// ----------------------------------------------------------------------------
void hkpTreeBroadPhase::Destroy(hkpTreeBroadPhase::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_17cef70)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::Destroy_ea17cf090  (binary VA: 0x17cf090)
// Original: hkpTreeBroadPhase::~hkpTreeBroadPhase
// ----------------------------------------------------------------------------
void hkpTreeBroadPhase::Destroy_ea17cf090(hkpTreeBroadPhase::Self *self)
{
  int v1;
  int v2;

  hkpTreeBroadPhase::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 320;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::getAllAabbs  (binary VA: 0x17cf4c0)
// Original: hkpTreeBroadPhase::getAllAabbs
// ----------------------------------------------------------------------------
unsigned int hkpTreeBroadPhase::getAllAabbs(int a1, hkMemoryAllocator::Self *a2)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17cf4c0)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::getExtents  (binary VA: 0x17cf780)
// Original: hkpTreeBroadPhase::getExtents
// ----------------------------------------------------------------------------
hkVector4f::Self * hkpTreeBroadPhase::getExtents(hkpTreeBroadPhase::Self *self, hkVector4f::Self *a2, hkVector4f::Self *a3)
{
  return (hkVector4f::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17cf780)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::areAabbsOverlapping  (binary VA: 0x17cfa90)
// Original: hkpTreeBroadPhase::areAabbsOverlapping
// ----------------------------------------------------------------------------
char hkpTreeBroadPhase::areAabbsOverlapping(hkpTreeBroadPhase::Self *self, const hkpBroadPhaseHandle *a2, const hkpBroadPhaseHandle *a3, int a4, int a5, int a6, int a7, ...)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (char)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17cfa90)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhaseInternals::ConvexQuerySorted::processLeaf  (binary VA: 0x17d00b0)
// Original: hkpTreeBroadPhaseInternals::ConvexQuerySorted::processLeaf
// ----------------------------------------------------------------------------
int hkpTreeBroadPhaseInternals::ConvexQuerySorted::processLeaf(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17d00b0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::getMemoryFootPrint  (binary VA: 0x17d0260)
// Original: hkpTreeBroadPhase::getMemoryFootPrint
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase::getMemoryFootPrint(hkpTreeBroadPhase::Self *self)
{
  return 32 * *((uint32_t *)self + 41)
       + 32 * *((uint32_t *)self + 25)
       + 32 * *((uint32_t *)self + 9)
       + 32 * *((uint32_t *)self + 17)
       + 68
       + 32
       + 32 * *((uint32_t *)self + 33)
       + 32
       + 32
       + 8 * (*((uint32_t *)self + 52) + *((uint32_t *)self + 49));
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::updateHandlesMapping  (binary VA: 0x17d02c0)
// Original: hkpTreeBroadPhase::updateHandlesMapping
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase::updateHandlesMapping(hkpTreeBroadPhase::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_17d02c0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::defragment  (binary VA: 0x17d04a0)
// Original: hkpTreeBroadPhase::defragment
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase::defragment(hkpTreeBroadPhase::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_17d04a0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::indexAndCompact  (binary VA: 0x17d0560)
// Original: hkpTreeBroadPhase::indexAndCompact
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase::indexAndCompact(hkpTreeBroadPhase::Self *self, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17d0560)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::setJitterMargin  (binary VA: 0x17d05f0)
// Original: hkpTreeBroadPhase::setJitterMargin
// ----------------------------------------------------------------------------
hkpTreeBroadPhase::Self * hkpTreeBroadPhase::setJitterMargin(hkpTreeBroadPhase::Self *self, float a2)
{
  *((float *)self + 56) = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::setUpdateQuality  (binary VA: 0x17d0610)
// Original: hkpTreeBroadPhase::setUpdateQuality
// ----------------------------------------------------------------------------
hkpTreeBroadPhase::Self * hkpTreeBroadPhase::setUpdateQuality(hkpTreeBroadPhase::Self *self, float a2)
{
  *((float *)self + 57) = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::setMotionPredictionFactor  (binary VA: 0x17d0630)
// Original: hkpTreeBroadPhase::setMotionPredictionFactor
// ----------------------------------------------------------------------------
hkpTreeBroadPhase::Self * hkpTreeBroadPhase::setMotionPredictionFactor(hkpTreeBroadPhase::Self *self, float a2)
{
  *((float *)self + 58) = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::setCacheQuality  (binary VA: 0x17d0650)
// Original: hkpTreeBroadPhase::setCacheQuality
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase::setCacheQuality(hkpTreeBroadPhase::Self *self, int a2)
{
  *((uint32_t *)self + 59) = a2 | 0x3F000000;
  return a2 | 0x3F000000;
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::Construct  (binary VA: 0x17d0670)
// Original: hkpTreeBroadPhase::hkpTreeBroadPhase
// ----------------------------------------------------------------------------
void hkpTreeBroadPhase::Construct(hkpTreeBroadPhase::Self *self, hkpBroadPhase::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_17d0670)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::removeHandles  (binary VA: 0x17d0fa0)
// Original: hkpTreeBroadPhase::removeHandles
// ----------------------------------------------------------------------------
uint32_t * hkpTreeBroadPhase::removeHandles(hkpTreeBroadPhase::Self *self, const hkpBroadPhaseHandle *const *a2, int a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17d0fa0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::removeUserObjects  (binary VA: 0x17d10d0)
// Original: hkpTreeBroadPhase::removeUserObjects
// ----------------------------------------------------------------------------
uint32_t * hkpTreeBroadPhase::removeUserObjects(hkpTreeBroadPhase::Self *self, int a2, hkpBroadPhaseHandle *const *a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17d10d0)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::addHandles  (binary VA: 0x17d15a0)
// Original: hkpTreeBroadPhase::addHandles
// ----------------------------------------------------------------------------
const hkAabb::Self * hkpTreeBroadPhase::addHandles(hkpTreeBroadPhase::Self *self, const hkpBroadPhaseHandle *const *a2, const hkAabb::Self *a3, int a4)
{
  return (const hkAabb::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17d15a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::optimize  (binary VA: 0x17d20f0)
// Original: hkpTreeBroadPhase::optimize
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase::optimize(hkpTreeBroadPhase::Self *self, float a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17d20f0)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2), (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::updateUserObjects  (binary VA: 0x17d2d50)
// Original: hkpTreeBroadPhase::updateUserObjects
// ----------------------------------------------------------------------------
const hkVector4f::Self * hkpTreeBroadPhase::updateUserObjects(hkpTreeBroadPhase::Self *self, const hkVector4f::Self *a2, const hkpBroadPhaseHandle *const *a3, const hkAabb::Self *a4, const hkVector4f::Self *a5)
{
  return (const hkVector4f::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17d2d50)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::updateHandles  (binary VA: 0x17d32a0)
// Original: hkpTreeBroadPhase::updateHandles
// ----------------------------------------------------------------------------
float * hkpTreeBroadPhase::updateHandles(hkpTreeBroadPhase::Self *self, const hkpBroadPhaseHandle *const *a2, const hkAabb::Self *a3, int a4)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17d32a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::shiftAllObjects  (binary VA: 0x17d35f0)
// Original: hkpTreeBroadPhase::shiftAllObjects
// ----------------------------------------------------------------------------
uint16_t * hkpTreeBroadPhase::shiftAllObjects(uint32_t *a1, int a2, float *a3, int a4)
{
  return (uint16_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17d35f0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::addUserObjects  (binary VA: 0x17d3770)
// Original: hkpTreeBroadPhase::addUserObjects
// ----------------------------------------------------------------------------
const hkAabb::Self * hkpTreeBroadPhase::addUserObjects(hkpTreeBroadPhase::Self *self, int a2, hkpBroadPhaseHandle *const *a3, const hkAabb::Self *a4)
{
  return (const hkAabb::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17d3770)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::removeHandlesStandalone  (binary VA: 0x17d4350)
// Original: hkpTreeBroadPhase::removeHandlesStandalone
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase::removeHandlesStandalone(int *a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17d4350)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::removeObject  (binary VA: 0x17d4750)
// Original: hkpTreeBroadPhase::removeObject
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase::removeObject(hkpTreeBroadPhase::Self *a1, hkpBroadPhaseHandle *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17d4750)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::removeObjectBatch  (binary VA: 0x17d47f0)
// Original: hkpTreeBroadPhase::removeObjectBatch
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase::removeObjectBatch(hkpTreeBroadPhase::Self *a1, int *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17d47f0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::querySingleAabb  (binary VA: 0x17d5e20)
// Original: hkpTreeBroadPhase::querySingleAabb
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase::querySingleAabb(int a1, uint32_t *a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17d5e20)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::reQuerySingleObject  (binary VA: 0x17d6020)
// Original: hkpTreeBroadPhase::reQuerySingleObject
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase::reQuerySingleObject(uint32_t *a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17d6020)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::querySingleAabbWithCollector  (binary VA: 0x17d60b0)
// Original: hkpTreeBroadPhase::querySingleAabbWithCollector
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase::querySingleAabbWithCollector(int a1, uint32_t *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17d60b0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::querySingleAabb  (binary VA: 0x17d61e0)
// Original: hkpTreeBroadPhase::querySingleAabb
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase::querySingleAabb(int a1, uint32_t *a2, int a3)
{
  return hkpTreeBroadPhase::querySingleAabb(a1, a2, 0, a3);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::compact  (binary VA: 0x17d6710)
// Original: hkpTreeBroadPhase::compact
// ----------------------------------------------------------------------------
char * hkpTreeBroadPhase::compact(hkpTreeBroadPhase::Self *self)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_17d6710)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::updateHandlesStandalone  (binary VA: 0x17d6e30)
// Original: hkpTreeBroadPhase::updateHandlesStandalone
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase::updateHandlesStandalone(int a1, int a2, __m128 *a3, int a4, int a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17d6e30)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::updateAabbs  (binary VA: 0x17d75c0)
// Original: hkpTreeBroadPhase::updateAabbs
// ----------------------------------------------------------------------------
float * hkpTreeBroadPhase::updateAabbs(hkpTreeBroadPhase::Self *a1, hkpBroadPhaseHandle **a2, hkAabb::Self *a3, int a4, int a5, int a6, int a7)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17d75c0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::updateAabbs  (binary VA: 0x17d76b0)
// Original: hkpTreeBroadPhase::updateAabbs
// ----------------------------------------------------------------------------
float * hkpTreeBroadPhase::updateAabbs(hkpTreeBroadPhase::Self *a1, hkpBroadPhaseHandle **a2, hkAabb::Self *a3, int a4, int a5, int a6)
{
  return hkpTreeBroadPhase::updateAabbs(a1, a2, a3, 0, a4, a5, a6);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::updateAabbsUint32  (binary VA: 0x17d7710)
// Original: hkpTreeBroadPhase::updateAabbsUint32
// ----------------------------------------------------------------------------
hkLifoAllocator::Self * hkpTreeBroadPhase::updateAabbsUint32(hkpTreeBroadPhase::Self *a1, hkpBroadPhaseHandle **a2, int *a3, int a4, int a5, int a6)
{
  return (hkLifoAllocator::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17d7710)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::castAabb  (binary VA: 0x17d7980)
// Original: hkpTreeBroadPhase::castAabb
// ----------------------------------------------------------------------------
void hkpTreeBroadPhase::castAabb(int a1, __m128 *a2, int a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17d7980)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::queryConvex  (binary VA: 0x17d8880)
// Original: hkpTreeBroadPhase::queryConvex
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase::queryConvex(int a1, int a2, int a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17d8880)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::queryConvexSorted  (binary VA: 0x17d92c0)
// Original: hkpTreeBroadPhase::queryConvexSorted
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase::queryConvexSorted(int a1, int *a2, int a3, int a4, int *a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17d92c0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::fullOptimize  (binary VA: 0x17dbc50)
// Original: hkpTreeBroadPhase::fullOptimize
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase::fullOptimize(hkpTreeBroadPhase::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_17dbc50)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::update  (binary VA: 0x17dbe20)
// Original: hkpTreeBroadPhase::update
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase::update(hkpTreeBroadPhase::Self *self, float a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17dbe20)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2));
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::addHandlesStandalone  (binary VA: 0x17dd070)
// Original: hkpTreeBroadPhase::addHandlesStandalone
// ----------------------------------------------------------------------------
hkArrayUtil::Self * hkpTreeBroadPhase::addHandlesStandalone(int *a1, hkpBroadPhaseHandle **a2, hkAabb::Self *a3, int a4, int a5)
{
  return (hkArrayUtil::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17dd070)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::addObject  (binary VA: 0x17ddb10)
// Original: hkpTreeBroadPhase::addObject
// ----------------------------------------------------------------------------
hkArrayUtil::Self * hkpTreeBroadPhase::addObject(hkpTreeBroadPhase::Self *a1, hkpBroadPhaseHandle *a2, int *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, float a12, float a13, float a14, float a15, float a16, float a17, float a18, float a19)
{
  return (hkArrayUtil::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17ddb10)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::addObject  (binary VA: 0x17dddf0)
// Original: hkpTreeBroadPhase::addObject
// ----------------------------------------------------------------------------
hkArrayUtil::Self * hkpTreeBroadPhase::addObject(hkpTreeBroadPhase::Self *a1, hkpBroadPhaseHandle *a2, hkAabb::Self *a3, int a4)
{
  return (hkArrayUtil::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17dddf0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::addObjectBatch  (binary VA: 0x17dde90)
// Original: hkpTreeBroadPhase::addObjectBatch
// ----------------------------------------------------------------------------
hkArrayUtil::Self * hkpTreeBroadPhase::addObjectBatch(hkpTreeBroadPhase::Self *a1, int a2, hkAabb::Self **a3, int a4)
{
  return (hkArrayUtil::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17dde90)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::castRay  (binary VA: 0x17de6b0)
// Original: hkpTreeBroadPhase::castRay
// ----------------------------------------------------------------------------
void hkpTreeBroadPhase::castRay(int a1, int a2, float a3, int a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17de6b0)((uint32_t)a1, (uint32_t)a2, COERCE_UNSIGNED_INT(a3), (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase::shiftBroadPhase  (binary VA: 0x17deee0)
// Original: hkpTreeBroadPhase::shiftBroadPhase
// ----------------------------------------------------------------------------
void hkpTreeBroadPhase::shiftBroadPhase(int a1, int a2, uint32_t *a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17deee0)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::getAabbCacheSize  (binary VA: 0x17ffba0)
// Original: hkpTreeBroadPhase32::getAabbCacheSize
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase32::getAabbCacheSize(hkpTreeBroadPhase32::Self *self)
{
  int v1;
  int result;

  v1 = *((uint32_t *)self + 76);
  result = 0;
  if ( v1 != 0 )
    return (*(int (**)(uint32_t))(*(uint32_t *)v1 + 112))(*((uint32_t *)self + 76));
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::calcAabbCache  (binary VA: 0x17ffbd0)
// Original: hkpTreeBroadPhase32::calcAabbCache
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase32::calcAabbCache(hkpTreeBroadPhase32::Self *self, const hkAabb::Self *a2, char *a3)
{
  int result;

  result = *((uint32_t *)self + 76);
  if ( result != 0 )
    return G4_VCALL<int>(result, 116, a2, a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::calcAabbCache  (binary VA: 0x17ffc00)
// Original: hkpTreeBroadPhase32::calcAabbCache
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase32::calcAabbCache(int a1, int a2, int a3)
{
  int result;

  result = *(uint32_t *)(a1 + 304);
  if ( result != 0 )
    return G4_VCALL<int>(result, 120, a2, a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::getType  (binary VA: 0x17ffc30)
// Original: hkpTreeBroadPhase32::getType
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase32::getType()
{
  return 3;
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::set32BitOffsetAndScale  (binary VA: 0x17ffc60)
// Original: hkpTreeBroadPhase32::set32BitOffsetAndScale
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase32::set32BitOffsetAndScale(hkpTreeBroadPhase32::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17ffc60)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::getCapabilityDelegate  (binary VA: 0x17ffec0)
// Original: hkpTreeBroadPhase32::getCapabilityDelegate
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase32::getCapabilityDelegate(int a1, int a2)
{
  int result;
  int v3;

  result = a1;
  if ( (a2 & *(uint32_t *)(a1 + 12)) == 0 )
  {
    v3 = *(uint32_t *)(a1 + 304);
    if ( v3 != 0 )
      return G4_VCALL<int>(v3, 24, a2);
    else
      return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::getNumObjects  (binary VA: 0x17fff00)
// Original: hkpTreeBroadPhase32::getNumObjects
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase32::getNumObjects(hkpTreeBroadPhase32::Self *self)
{
  int v1;

  v1 = *((uint32_t *)self + 76);
  if ( v1 != 0 )
    return (*(int (**)(uint32_t))(*(uint32_t *)v1 + 48))(*((uint32_t *)self + 76));
  else
    return *((uint32_t *)self + 44)
         + *((uint32_t *)self + 36)
         + *((uint32_t *)self + 28)
         + *((uint32_t *)self + 20)
         + *((uint32_t *)self + 12);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::getOffsetLowHigh32bit  (binary VA: 0x17fff40)
// Original: hkpTreeBroadPhase32::getOffsetLowHigh32bit
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase32::getOffsetLowHigh32bit(hkpTreeBroadPhase32::Self *self, hkVector4f::Self *a2, hkVector4f::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17fff40)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::getAabb  (binary VA: 0x17fffd0)
// Original: hkpTreeBroadPhase32::getAabb
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase32::getAabb(hkpTreeBroadPhase32::Self *self, const hkpBroadPhaseHandle *a2, hkAabb::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17fffd0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::Destroy  (binary VA: 0x1800200)
// Original: hkpTreeBroadPhase32::~hkpTreeBroadPhase32
// ----------------------------------------------------------------------------
void hkpTreeBroadPhase32::Destroy(hkpTreeBroadPhase32::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1800200)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::Destroy_ea1800330  (binary VA: 0x1800330)
// Original: hkpTreeBroadPhase32::~hkpTreeBroadPhase32
// ----------------------------------------------------------------------------
void hkpTreeBroadPhase32::Destroy_ea1800330(hkpTreeBroadPhase32::Self *self)
{
  int v1;
  int v2;

  hkpTreeBroadPhase32::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 320;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::getAllAabbs  (binary VA: 0x1800600)
// Original: hkpTreeBroadPhase32::getAllAabbs
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase32::getAllAabbs(int a1, hkMemoryAllocator::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1800600)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::getExtents  (binary VA: 0x1800870)
// Original: hkpTreeBroadPhase32::getExtents
// ----------------------------------------------------------------------------
hkVector4f::Self * hkpTreeBroadPhase32::getExtents(hkpTreeBroadPhase32::Self *self, hkVector4f::Self *a2, hkVector4f::Self *a3)
{
  return (hkVector4f::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1800870)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::areAabbsOverlapping  (binary VA: 0x1800ab0)
// Original: hkpTreeBroadPhase32::areAabbsOverlapping
// ----------------------------------------------------------------------------
char hkpTreeBroadPhase32::areAabbsOverlapping(hkpTreeBroadPhase32::Self *self, const hkpBroadPhaseHandle *a2, const hkpBroadPhaseHandle *a3)
{
  return (char)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1800ab0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhaseInternals::ConvexQuerySorted::processLeaf_ea1800b80  (binary VA: 0x1800b80)
// Original: hkpTreeBroadPhaseInternals::ConvexQuerySorted::processLeaf
// ----------------------------------------------------------------------------
int hkpTreeBroadPhaseInternals::ConvexQuerySorted::processLeaf_ea1800b80(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1800b80)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::getMemoryFootPrint  (binary VA: 0x1800d30)
// Original: hkpTreeBroadPhase32::getMemoryFootPrint
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase32::getMemoryFootPrint(hkpTreeBroadPhase32::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1800d30)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::updateHandlesMapping  (binary VA: 0x1800da0)
// Original: hkpTreeBroadPhase32::updateHandlesMapping
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase32::updateHandlesMapping(hkpTreeBroadPhase32::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1800da0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::defragment  (binary VA: 0x1800f90)
// Original: hkpTreeBroadPhase32::defragment
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase32::defragment(hkpTreeBroadPhase32::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1800f90)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::indexAndCompact  (binary VA: 0x1801050)
// Original: hkpTreeBroadPhase32::indexAndCompact
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase32::indexAndCompact(hkpTreeBroadPhase32::Self *self, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1801050)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::setJitterMargin  (binary VA: 0x18010f0)
// Original: hkpTreeBroadPhase32::setJitterMargin
// ----------------------------------------------------------------------------
hkpTreeBroadPhase32::Self * hkpTreeBroadPhase32::setJitterMargin(hkpTreeBroadPhase32::Self *self, float a2)
{
  *((float *)self + 56) = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::setUpdateQuality  (binary VA: 0x1801110)
// Original: hkpTreeBroadPhase32::setUpdateQuality
// ----------------------------------------------------------------------------
hkpTreeBroadPhase32::Self * hkpTreeBroadPhase32::setUpdateQuality(hkpTreeBroadPhase32::Self *self, float a2)
{
  *((float *)self + 57) = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::setMotionPredictionFactor  (binary VA: 0x1801130)
// Original: hkpTreeBroadPhase32::setMotionPredictionFactor
// ----------------------------------------------------------------------------
hkpTreeBroadPhase32::Self * hkpTreeBroadPhase32::setMotionPredictionFactor(hkpTreeBroadPhase32::Self *self, float a2)
{
  *((float *)self + 58) = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::setCacheQuality  (binary VA: 0x1801150)
// Original: hkpTreeBroadPhase32::setCacheQuality
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase32::setCacheQuality(hkpTreeBroadPhase32::Self *self, int a2)
{
  *((uint32_t *)self + 59) = a2 | 0x3F000000;
  return a2 | 0x3F000000;
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::Construct  (binary VA: 0x1801170)
// Original: hkpTreeBroadPhase32::hkpTreeBroadPhase32
// ----------------------------------------------------------------------------
void hkpTreeBroadPhase32::Construct(hkpTreeBroadPhase32::Self *self, hkpBroadPhase::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_1801170)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32_createTreeBroadPhase  (binary VA: 0x1801490)
// Original: hkpTreeBroadPhase32_createTreeBroadPhase
// ----------------------------------------------------------------------------
hkpTreeBroadPhase32::Self * hkpTreeBroadPhase32_createTreeBroadPhase(hkpBroadPhase::Self *a1)
{
  int address;
  hkpTreeBroadPhase32::Self *v2;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v2 = (hkpTreeBroadPhase32::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                *(uint32_t *)(*(uint32_t *)address + 44),
                                320);
  hkpTreeBroadPhase32::Construct(v2, a1);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::removeHandles  (binary VA: 0x1801b50)
// Original: hkpTreeBroadPhase32::removeHandles
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase32::removeHandles(hkpTreeBroadPhase32::Self *self, const hkpBroadPhaseHandle *const *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1801b50)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::removeUserObjects  (binary VA: 0x1801c70)
// Original: hkpTreeBroadPhase32::removeUserObjects
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase32::removeUserObjects(hkpTreeBroadPhase32::Self *self, int a2, hkpBroadPhaseHandle *const *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1801c70)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::compact  (binary VA: 0x1802320)
// Original: hkpTreeBroadPhase32::compact
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase32::compact(hkpTreeBroadPhase32::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1802320)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::optimize  (binary VA: 0x1802520)
// Original: hkpTreeBroadPhase32::optimize
// ----------------------------------------------------------------------------
uint32_t * hkpTreeBroadPhase32::optimize(hkpTreeBroadPhase32::Self *self, float a2, int a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1802520)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2), (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::updateUserObjects  (binary VA: 0x1802840)
// Original: hkpTreeBroadPhase32::updateUserObjects
// ----------------------------------------------------------------------------
const hkVector4f::Self * hkpTreeBroadPhase32::updateUserObjects(hkpTreeBroadPhase32::Self *self, const hkVector4f::Self *a2, const hkpBroadPhaseHandle *const *a3, const hkAabb::Self *a4, const hkVector4f::Self *a5)
{
  return (const hkVector4f::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1802840)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::updateHandles  (binary VA: 0x1802e10)
// Original: hkpTreeBroadPhase32::updateHandles
// ----------------------------------------------------------------------------
hkpTreeBroadPhase32::Self * hkpTreeBroadPhase32::updateHandles(hkpTreeBroadPhase32::Self *self, const hkpBroadPhaseHandle *const *a2, const hkAabb::Self *a3, int a4)
{
  return (hkpTreeBroadPhase32::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1802e10)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::addHandles  (binary VA: 0x1803180)
// Original: hkpTreeBroadPhase32::addHandles
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase32::addHandles(hkpTreeBroadPhase32::Self *self, const hkpBroadPhaseHandle *const *a2, const hkAabb::Self *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1803180)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::addUserObjects  (binary VA: 0x1803400)
// Original: hkpTreeBroadPhase32::addUserObjects
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase32::addUserObjects(hkpTreeBroadPhase32::Self *self, int a2, hkpBroadPhaseHandle *const *a3, const hkAabb::Self *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1803400)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::shiftAllObjects  (binary VA: 0x1803610)
// Original: hkpTreeBroadPhase32::shiftAllObjects
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase32::shiftAllObjects(uint32_t *a1, int a2, float *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1803610)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::removeHandlesStandalone  (binary VA: 0x1803d90)
// Original: hkpTreeBroadPhase32::removeHandlesStandalone
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase32::removeHandlesStandalone(uint32_t *a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1803d90)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::removeObject  (binary VA: 0x1804190)
// Original: hkpTreeBroadPhase32::removeObject
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase32::removeObject(hkpTreeBroadPhase32::Self *a1, hkpBroadPhaseHandle *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1804190)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::removeObjectBatch  (binary VA: 0x1804230)
// Original: hkpTreeBroadPhase32::removeObjectBatch
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase32::removeObjectBatch(hkpTreeBroadPhase32::Self *a1, int *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1804230)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::updateHandlesStandalone  (binary VA: 0x18050f0)
// Original: hkpTreeBroadPhase32::updateHandlesStandalone
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase32::updateHandlesStandalone(uint32_t *a1, int a2, __m128 *a3, int a4, int a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_18050f0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::updateAabbs  (binary VA: 0x1805aa0)
// Original: hkpTreeBroadPhase32::updateAabbs
// ----------------------------------------------------------------------------
hkpTreeBroadPhase32::Self * hkpTreeBroadPhase32::updateAabbs(hkpTreeBroadPhase32::Self *a1, hkpBroadPhaseHandle **a2, hkAabb::Self *a3, int a4, int a5, int a6, int a7)
{
  return (hkpTreeBroadPhase32::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1805aa0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::updateAabbs  (binary VA: 0x1805b90)
// Original: hkpTreeBroadPhase32::updateAabbs
// ----------------------------------------------------------------------------
hkpTreeBroadPhase32::Self * hkpTreeBroadPhase32::updateAabbs(hkpTreeBroadPhase32::Self *a1, hkpBroadPhaseHandle **a2, hkAabb::Self *a3, int a4, int a5, int a6)
{
  return hkpTreeBroadPhase32::updateAabbs(a1, a2, a3, 0, a4, a5, a6);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::updateAabbsUint32  (binary VA: 0x1805bf0)
// Original: hkpTreeBroadPhase32::updateAabbsUint32
// ----------------------------------------------------------------------------
hkLifoAllocator::Self * hkpTreeBroadPhase32::updateAabbsUint32(hkpTreeBroadPhase32::Self *a1, hkpBroadPhaseHandle **a2, int *a3, int a4, int a5, int a6)
{
  return (hkLifoAllocator::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1805bf0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::castAabb  (binary VA: 0x1806520)
// Original: hkpTreeBroadPhase32::castAabb
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase32::castAabb(int a1, __m128 *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1806520)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::querySingleAabb  (binary VA: 0x1806ea0)
// Original: hkpTreeBroadPhase32::querySingleAabb
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase32::querySingleAabb(int a1, float *a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1806ea0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::reQuerySingleObject  (binary VA: 0x18070a0)
// Original: hkpTreeBroadPhase32::reQuerySingleObject
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase32::reQuerySingleObject(uint32_t *a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_18070a0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::querySingleAabbWithCollector  (binary VA: 0x1807130)
// Original: hkpTreeBroadPhase32::querySingleAabbWithCollector
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase32::querySingleAabbWithCollector(int a1, float *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1807130)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::querySingleAabb  (binary VA: 0x1807260)
// Original: hkpTreeBroadPhase32::querySingleAabb
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase32::querySingleAabb(int a1, float *a2, int a3)
{
  return hkpTreeBroadPhase32::querySingleAabb(a1, a2, 0, a3);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::queryConvex  (binary VA: 0x1807e50)
// Original: hkpTreeBroadPhase32::queryConvex
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase32::queryConvex(int a1, int a2, int a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1807e50)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::queryConvexSorted  (binary VA: 0x1808790)
// Original: hkpTreeBroadPhase32::queryConvexSorted
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase32::queryConvexSorted(int a1, int *a2, int a3, int a4, int *a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1808790)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::fullOptimize  (binary VA: 0x1808af0)
// Original: hkpTreeBroadPhase32::fullOptimize
// ----------------------------------------------------------------------------
int hkpTreeBroadPhase32::fullOptimize(hkpTreeBroadPhase32::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1808af0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::update  (binary VA: 0x1808d30)
// Original: hkpTreeBroadPhase32::update
// ----------------------------------------------------------------------------
uint32_t * hkpTreeBroadPhase32::update(hkpTreeBroadPhase32::Self *self, float a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1808d30)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2));
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::addHandlesStandalone  (binary VA: 0x18097f0)
// Original: hkpTreeBroadPhase32::addHandlesStandalone
// ----------------------------------------------------------------------------
hkArrayUtil::Self * hkpTreeBroadPhase32::addHandlesStandalone(int *a1, hkpBroadPhaseHandle **a2, hkAabb::Self *a3, int a4, int a5)
{
  return (hkArrayUtil::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_18097f0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::addObject  (binary VA: 0x180a350)
// Original: hkpTreeBroadPhase32::addObject
// ----------------------------------------------------------------------------
hkArrayUtil::Self * hkpTreeBroadPhase32::addObject(hkpTreeBroadPhase32::Self *a1, hkpBroadPhaseHandle *a2, int *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, float a12, float a13, float a14, float a15, float a16, float a17, float a18, float a19)
{
  return (hkArrayUtil::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_180a350)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::addObject  (binary VA: 0x180a630)
// Original: hkpTreeBroadPhase32::addObject
// ----------------------------------------------------------------------------
hkArrayUtil::Self * hkpTreeBroadPhase32::addObject(hkpTreeBroadPhase32::Self *a1, hkpBroadPhaseHandle *a2, hkAabb::Self *a3, int a4)
{
  return (hkArrayUtil::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_180a630)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::addObjectBatch  (binary VA: 0x180a6d0)
// Original: hkpTreeBroadPhase32::addObjectBatch
// ----------------------------------------------------------------------------
hkArrayUtil::Self * hkpTreeBroadPhase32::addObjectBatch(hkpTreeBroadPhase32::Self *a1, int a2, hkAabb::Self **a3, int a4)
{
  return (hkArrayUtil::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_180a6d0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::castRay  (binary VA: 0x180b200)
// Original: hkpTreeBroadPhase32::castRay
// ----------------------------------------------------------------------------
void hkpTreeBroadPhase32::castRay(int a1, int a2, float a3, int a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_180b200)((uint32_t)a1, (uint32_t)a2, COERCE_UNSIGNED_INT(a3), (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTreeBroadPhase32::shiftBroadPhase  (binary VA: 0x180ba30)
// Original: hkpTreeBroadPhase32::shiftBroadPhase
// ----------------------------------------------------------------------------
void hkpTreeBroadPhase32::shiftBroadPhase(int a1, int a2, uint32_t *a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_180ba30)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}


