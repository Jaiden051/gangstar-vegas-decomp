#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkp3AxisSw.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16a7220(void);
extern "C" void g4r_16a7db0(void);
extern "C" void g4r_16a7fb0(void);
extern "C" void g4r_16ab670(void);
extern "C" void g4r_16ab6e0(void);
extern "C" void g4r_16ab750(void);
extern "C" void g4r_16ab830(void);
extern "C" void g4r_16ab920(void);
extern "C" void g4r_16abc90(void);
extern "C" void g4r_16acb60(void);
extern "C" void g4r_16acde0(void);
extern "C" void g4r_16acf00(void);
extern "C" void g4r_16ad2c0(void);
extern "C" void g4r_16ada10(void);
extern "C" void g4r_16adb90(void);
extern "C" void g4r_16adc10(void);
extern "C" void g4r_16add60(void);
extern "C" void g4r_16ae1b0(void);
extern "C" void g4r_16af110(void);
extern "C" void g4r_16af240(void);
extern "C" void g4r_16af4c0(void);
extern "C" void g4r_16af6e0(void);
extern "C" void g4r_16af890(void);
extern "C" void g4r_16afcc0(void);
extern "C" void g4r_16b07b0(void);
extern "C" void g4r_16b0e60(void);
extern "C" void g4r_16b1140(void);
extern "C" void g4r_16b16e0(void);
extern "C" void g4r_16b2740(void);
extern "C" void g4r_16b2940(void);
extern "C" void g4r_16b2b30(void);
extern "C" void g4r_16b3550(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16a83c0(void);
extern "C" void g4r_16a9af0(void);
extern "C" void g4r_16b0370(void);












// recovered bodies (sources/Recovered)
extern "C" void g4r_16a7410(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_16a75e0(void);
extern "C" void g4r_16afeb0(void);
extern "C" void g4r_16ae280(void);

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::getOffsetLowHigh32bit  (binary VA: 0x16a71c0)
// Original: hkp3AxisSweep::getOffsetLowHigh32bit
// ----------------------------------------------------------------------------
int hkp3AxisSweep::getOffsetLowHigh32bit(hkp3AxisSweep::Self *self, hkVector4f::Self *a2, hkVector4f::Self *a3)
{
  int result;

  *(uint32_t *)a2 = *((uint32_t *)self + 28);
  *((uint32_t *)a2 + 1) = *((uint32_t *)self + 29);
  *((uint32_t *)a2 + 2) = *((uint32_t *)self + 30);
  *((uint32_t *)a2 + 3) = *((uint32_t *)self + 31);
  *(uint32_t *)a3 = *((uint32_t *)self + 32);
  *((uint32_t *)a3 + 1) = *((uint32_t *)self + 33);
  *((uint32_t *)a3 + 2) = *((uint32_t *)self + 34);
  result = *((uint32_t *)self + 35);
  *((uint32_t *)a3 + 3) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::getType  (binary VA: 0x16a7210)
// Original: hkp3AxisSweep::getType
// ----------------------------------------------------------------------------
int hkp3AxisSweep::getType()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::set32BitOffsetAndScale  (binary VA: 0x16a7220)
// Original: hkp3AxisSweep::set32BitOffsetAndScale
// ----------------------------------------------------------------------------
float * hkp3AxisSweep::set32BitOffsetAndScale(hkp3AxisSweep::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16a7220)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::areAabbsOverlapping  (binary VA: 0x16a7350)
// Original: hkp3AxisSweep::areAabbsOverlapping
// ----------------------------------------------------------------------------
bool hkp3AxisSweep::areAabbsOverlapping(hkp3AxisSweep::Self *self, const hkpBroadPhaseHandle *a2, const hkpBroadPhaseHandle *a3)
{
  int v3;
  int v4;
  int v5;
  bool result;

  v3 = *((uint32_t *)self + 40);
  v4 = v3 + 16 * *(uint32_t *)a2;
  v5 = v3 + 16 * *(uint32_t *)a3;
  result = false;
  if ( (((*(uint16_t *)(v5 + 4) - *(uint16_t *)v4)
       | (*(uint16_t *)(v5 + 10) - *(uint16_t *)(v4 + 8))
       | (*(uint16_t *)(v4 + 4) - *(uint16_t *)v5)
       | (*(uint16_t *)(v4 + 10) - *(uint16_t *)(v5 + 8)))
      & 0x8000u) == 0 )
    return (((*(uint32_t *)(v4 + 4) - *(uint32_t *)v5) | (*(uint32_t *)(v5 + 4) - *(uint32_t *)v4)) & 0x80008000) == 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::getNumObjects  (binary VA: 0x16a73c0)
// Original: hkp3AxisSweep::getNumObjects
// ----------------------------------------------------------------------------
int hkp3AxisSweep::getNumObjects(hkp3AxisSweep::Self *self)
{
  return *((uint32_t *)self + 41) - 1;
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::getAabbCacheSize  (binary VA: 0x16a73d0)
// Original: hkp3AxisSweep::getAabbCacheSize
// ----------------------------------------------------------------------------
int hkp3AxisSweep::getAabbCacheSize(hkp3AxisSweep::Self *self)
{
  return 24 * (*((uint32_t *)self + 41) - *((uint32_t *)self + 52)) + 36;
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::checkDeterminism  (binary VA: 0x16a7400)
// Original: hkp3AxisSweep::checkDeterminism
// ----------------------------------------------------------------------------
void hkp3AxisSweep::checkDeterminism()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::Destroy  (binary VA: 0x16a7410)
// Original: hkp3AxisSweep::~hkp3AxisSweep
// ----------------------------------------------------------------------------
void hkp3AxisSweep::Destroy(hkp3AxisSweep::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16a7410)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::Destroy_ea16a7580  (binary VA: 0x16a7580)
// Original: hkp3AxisSweep::~hkp3AxisSweep
// ----------------------------------------------------------------------------
void hkp3AxisSweep::Destroy_ea16a7580(hkp3AxisSweep::Self *self)
{
  int v1;
  int v2;

  hkp3AxisSweep::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 224;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::addObject  (binary VA: 0x16a75e0)
// Original: hkp3AxisSweep::addObject
// ----------------------------------------------------------------------------
int hkp3AxisSweep::addObject(float *a1, int a2, unsigned int *a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16a75e0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::getExtents  (binary VA: 0x16a7db0)
// Original: hkp3AxisSweep::getExtents
// ----------------------------------------------------------------------------
hkVector4f::Self * hkp3AxisSweep::getExtents(hkp3AxisSweep::Self *self, hkVector4f::Self *a2, hkVector4f::Self *a3)
{
  return (hkVector4f::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16a7db0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::shiftBroadPhase  (binary VA: 0x16a7fb0)
// Original: hkp3AxisSweep::shiftBroadPhase
// ----------------------------------------------------------------------------
float * hkp3AxisSweep::shiftBroadPhase(int a1, __m128 *a2, float *a3, int a4)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16a7fb0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::castRay  (binary VA: 0x16a83c0)
// Original: hkp3AxisSweep::castRay
// ----------------------------------------------------------------------------
hkLifoAllocator::Self * hkp3AxisSweep::castRay(int a1, float *a2, int a3, int a4)
{
  return (hkLifoAllocator::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16a83c0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::castAabb  (binary VA: 0x16a9af0)
// Original: hkp3AxisSweep::castAabb
// ----------------------------------------------------------------------------
int hkp3AxisSweep::castAabb(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16a9af0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::beginOverlap  (binary VA: 0x16ab670)
// Original: hkp3AxisSweep::beginOverlap
// ----------------------------------------------------------------------------
uint32_t * hkp3AxisSweep::beginOverlap(int a1, int a2, hkMemoryAllocator::Self *a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16ab670)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::endOverlap  (binary VA: 0x16ab6e0)
// Original: hkp3AxisSweep::endOverlap
// ----------------------------------------------------------------------------
uint32_t * hkp3AxisSweep::endOverlap(int a1, int a2, hkMemoryAllocator::Self *a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16ab6e0)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::beginOverlapCheckMarker  (binary VA: 0x16ab750)
// Original: hkp3AxisSweep::beginOverlapCheckMarker
// ----------------------------------------------------------------------------
uint32_t * hkp3AxisSweep::beginOverlapCheckMarker(int a1, int a2, int16_t a3, int a4, hkMemoryAllocator::Self *a5)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16ab750)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::endOverlapCheckMarker  (binary VA: 0x16ab830)
// Original: hkp3AxisSweep::endOverlapCheckMarker
// ----------------------------------------------------------------------------
int hkp3AxisSweep::endOverlapCheckMarker(int a1, int a2, int16_t a3, int a4, int *a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16ab830)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::fixDeterministicOrderAfterNodeIdWasDecreased  (binary VA: 0x16ab920)
// Original: hkp3AxisSweep::_fixDeterministicOrderAfterNodeIdWasDecreased
// ----------------------------------------------------------------------------
uint16_t * hkp3AxisSweep::fixDeterministicOrderAfterNodeIdWasDecreased(hkp3AxisSweep::Self *self, unsigned int a2)
{
  return (uint16_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16ab920)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::updateAabb  (binary VA: 0x16abc90)
// Original: hkp3AxisSweep::updateAabb
// ----------------------------------------------------------------------------
int hkp3AxisSweep::updateAabb(uint32_t *a1, unsigned int *a2, unsigned int *a3, hkMemoryAllocator::Self *a4, int *a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16abc90)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::updateAabbs  (binary VA: 0x16acb60)
// Original: hkp3AxisSweep::updateAabbs
// ----------------------------------------------------------------------------
unsigned int ** hkp3AxisSweep::updateAabbs(int a1, unsigned int **a2, unsigned int *a3, int a4, hkMemoryAllocator::Self *a5, int *a6)
{
  return (unsigned int **)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16acb60)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::updateAabbsUint32  (binary VA: 0x16acde0)
// Original: hkp3AxisSweep::updateAabbsUint32
// ----------------------------------------------------------------------------
unsigned int ** hkp3AxisSweep::updateAabbsUint32(uint32_t *a1, unsigned int **a2, uint32_t *a3, int a4, hkMemoryAllocator::Self *a5, int *a6)
{
  return (unsigned int **)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16acde0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::shiftAllObjects  (binary VA: 0x16acf00)
// Original: hkp3AxisSweep::shiftAllObjects
// ----------------------------------------------------------------------------
int hkp3AxisSweep::shiftAllObjects(int a1, int a2, int a3, hkMemoryAllocator::Self *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16acf00)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::Construct  (binary VA: 0x16ad2c0)
// Original: hkp3AxisSweep::hkp3AxisSweep
// ----------------------------------------------------------------------------
void hkp3AxisSweep::Construct(hkp3AxisSweep::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, int a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16ad2c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::hkpBpAxis::insert  (binary VA: 0x16ada10)
// Original: hkp3AxisSweep::hkpBpAxis::insert
// ----------------------------------------------------------------------------
uint16_t * hkp3AxisSweep::hkpBpAxis::insert(int *a1, int a2, unsigned int a3, uint16_t a4, uint16_t a5, uint16_t *a6, uint16_t *a7)
{
  return (uint16_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16ada10)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::hkpBpAxis::remove  (binary VA: 0x16adb90)
// Original: hkp3AxisSweep::hkpBpAxis::remove
// ----------------------------------------------------------------------------
unsigned int hkp3AxisSweep::hkpBpAxis::remove(hkp3AxisSweep::hkpBpAxis::Self *self, int a2, int a3)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16adb90)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::updateNodesAfterInsert  (binary VA: 0x16adc10)
// Original: hkp3AxisSweep::updateNodesAfterInsert
// ----------------------------------------------------------------------------
unsigned int hkp3AxisSweep::updateNodesAfterInsert(int a1, unsigned int a2, int a3, uint16_t *a4)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16adc10)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::collide1Axis  (binary VA: 0x16add60)
// Original: hkp3AxisSweep::collide1Axis
// ----------------------------------------------------------------------------
int hkp3AxisSweep::collide1Axis(int a1, int a2, int a3, int a4, int a5, int a6, hkMemoryAllocator::Self *a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16add60)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)(uintptr_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::collide1Axis  (binary VA: 0x16ae1b0)
// Original: hkp3AxisSweep::collide1Axis
// ----------------------------------------------------------------------------
void hkp3AxisSweep::collide1Axis(int a1, int a2, int a3, hkMemoryAllocator::Self *a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16ae1b0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::updateNodesAfterBatchTailInsert  (binary VA: 0x16ae280)
// Original: hkp3AxisSweep::updateNodesAfterBatchTailInsert
// ----------------------------------------------------------------------------
unsigned int hkp3AxisSweep::updateNodesAfterBatchTailInsert(int a1, unsigned int a2, int a3, int16_t a4, uint16_t *a5)
{
  unsigned int result;
  uint16_t v6; // di
  uint16_t v7; // si
  unsigned int v8;
  int16_t v9;
  unsigned int v10;
  int16_t v11;
  unsigned int v12;
  int16_t v13;
  unsigned int v14;
  int16_t v15;
  int v16;
  int16_t v17;
  int v18;
  int v19;
  unsigned int v20;

  result = a2;
  v20 = a2 + 16 * a3;
  v6 = *a5 - 1;
  v7 = a5[2] - 1;
  if ( a2 < v20 )
  {
    v19 = (uint16_t)(a5[4] - 1);
    do
    {
      v8 = *(uint16_t *)(result + 8);
      result += 16;
      v9 = v8 + ((uint8_t)a4 & (v6 < v8));
      v10 = *(uint16_t *)(result - 16);
      *(uint16_t *)(result - 8) = v9;
      v11 = v10 + ((uint8_t)a4 & (v7 < v10));
      v12 = *(uint16_t *)(result - 6);
      *(uint16_t *)(result - 16) = v11;
      v13 = v12 + ((uint8_t)a4 & (v6 < v12));
      v14 = *(uint16_t *)(result - 12);
      *(uint16_t *)(result - 6) = v13;
      v15 = v14 + ((uint8_t)a4 & (v7 < v14));
      v16 = *(uint16_t *)(result - 14);
      *(uint16_t *)(result - 12) = v15;
      v17 = v16 + ((uint8_t)a4 & (v19 - v16 < 0));
      v18 = *(uint16_t *)(result - 10);
      *(uint16_t *)(result - 14) = v17;
      *(uint16_t *)(result - 10) = v18 + ((uint8_t)a4 & (v19 - v18 < 0));
    }
    while ( v20 > result );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::updateNodesAfterDelete  (binary VA: 0x16af110)
// Original: hkp3AxisSweep::updateNodesAfterDelete
// ----------------------------------------------------------------------------
int hkp3AxisSweep::updateNodesAfterDelete(int a1, int a2, int a3, uint16_t *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16af110)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::setBitsBasedOnXInterval  (binary VA: 0x16af240)
// Original: hkp3AxisSweep::setBitsBasedOnXInterval
// ----------------------------------------------------------------------------
unsigned int hkp3AxisSweep::setBitsBasedOnXInterval(uint32_t *a1, int a2, int a3, int a4, int16_t a5, int a6)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16af240)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::reQuerySingleObject  (binary VA: 0x16af4c0)
// Original: hkp3AxisSweep::reQuerySingleObject
// ----------------------------------------------------------------------------
uint32_t * hkp3AxisSweep::reQuerySingleObject(uint32_t *a1, uint32_t *a2, hkMemoryAllocator::Self *a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16af4c0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::querySingleAabbAddObject  (binary VA: 0x16af6e0)
// Original: hkp3AxisSweep::querySingleAabbAddObject
// ----------------------------------------------------------------------------
int hkp3AxisSweep::querySingleAabbAddObject(uint32_t *a1, int a2, int16_t a3, unsigned int *a4, uint32_t *a5, hkMemoryAllocator::Self *a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16af6e0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::addObject  (binary VA: 0x16af890)
// Original: hkp3AxisSweep::addObject
// ----------------------------------------------------------------------------
int hkp3AxisSweep::addObject(int *a1, unsigned int *a2, uint32_t *a3, hkMemoryAllocator::Self *a4, char a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16af890)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::querySingleAabbRemoveObject  (binary VA: 0x16afcc0)
// Original: hkp3AxisSweep::querySingleAabbRemoveObject
// ----------------------------------------------------------------------------
unsigned int hkp3AxisSweep::querySingleAabbRemoveObject(uint32_t *a1, int a2, int16_t a3, unsigned int *a4, uint32_t *a5, hkMemoryAllocator::Self *a6)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16afcc0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::removeObject  (binary VA: 0x16afeb0)
// Original: hkp3AxisSweep::removeObject(hkpBroadPhaseHandle*, hkArray<hkpBroadPhaseHandlePair>&)
// ----------------------------------------------------------------------------
extern "C" void g4_hkp3AxisSweep_removeObject(uint8_t *self, uint32_t *handle, hkMemoryAllocator::Self *pairsOut)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16afeb0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)handle, (uint32_t)(uintptr_t)pairsOut);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::removeObjectBatch  (binary VA: 0x16ae280)
// Original: hkp3AxisSweep::removeObjectBatch(hkArrayBase<hkpBroadPhaseHandle*> const&, hkArray<hkpBroadPhaseHandlePair>&)
// ----------------------------------------------------------------------------
extern "C" void g4_hkp3AxisSweep_removeObjectBatch(uint8_t *self, uint32_t *handlesArray, hkMemoryAllocator::Self *pairsOut)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16ae280)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)handlesArray, (uint32_t)(uintptr_t)pairsOut);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::checkConsistency  (binary VA: 0x16b0310)
// Original: hkp3AxisSweep::checkConsistency
// ----------------------------------------------------------------------------
void hkp3AxisSweep::checkConsistency()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::hkpBpAxis::find  (binary VA: 0x16b0320)
// Original: hkp3AxisSweep::hkpBpAxis::find
// ----------------------------------------------------------------------------
char * hkp3AxisSweep::hkpBpAxis::find(int a1, char *a2, char *a3, uint16_t a4)
{
  char *result;

  result = a2;
  while ( a3 - result > 67 )
  {
    if ( *(uint16_t *)&result[4 * ((a3 - result) >> 3)] >= a4 )
      a3 = &result[4 * ((a3 - result) >> 3)];
    else
      result += 4 * ((a3 - result) >> 3);
  }
  for ( ; a4 > *(uint16_t *)result; result += 4 )
    ;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::querySingleAabbSub  (binary VA: 0x16b0370)
// Original: hkp3AxisSweep::querySingleAabbSub
// ----------------------------------------------------------------------------
int hkp3AxisSweep::querySingleAabbSub(int a1, int a2, unsigned int *a3, uint32_t *a4, int a5, hkMemoryAllocator::Self *a6, uint32_t *a7, int a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16b0370)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7, (uint32_t)a8);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::querySingleAabb  (binary VA: 0x16b07b0)
// Original: hkp3AxisSweep::_querySingleAabb
// ----------------------------------------------------------------------------
int hkp3AxisSweep::querySingleAabb(int a1, unsigned int *a2, int a3, hkMemoryAllocator::Self *a4, uint32_t *a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16b07b0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::querySingleAabb  (binary VA: 0x16b0dc0)
// Original: hkp3AxisSweep::querySingleAabb
// ----------------------------------------------------------------------------
int hkp3AxisSweep::querySingleAabb(int a1, unsigned int *a2, hkMemoryAllocator::Self *a3)
{
  return hkp3AxisSweep::querySingleAabb(a1, a2, 0, a3, nullptr, 0);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::querySingleAabbWithCollector  (binary VA: 0x16b0e10)
// Original: hkp3AxisSweep::querySingleAabbWithCollector
// ----------------------------------------------------------------------------
int hkp3AxisSweep::querySingleAabbWithCollector(int a1, unsigned int *a2, int a3)
{
  return hkp3AxisSweep::querySingleAabb(a1, a2, 2, nullptr, nullptr, a3);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::getAabbFromNode  (binary VA: 0x16b0e60)
// Original: hkp3AxisSweep::getAabbFromNode
// ----------------------------------------------------------------------------
float * hkp3AxisSweep::getAabbFromNode(int a1, uint16_t *a2, float *a3)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16b0e60)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::getAabb  (binary VA: 0x16b1100)
// Original: hkp3AxisSweep::getAabb
// ----------------------------------------------------------------------------
float * hkp3AxisSweep::getAabb(hkp3AxisSweep::Self *self, const hkpBroadPhaseHandle *a2, hkAabb::Self *a3)
{
  return hkp3AxisSweep::getAabbFromNode(
           (int)(uintptr_t)(self),
           (uint16_t *)(*((uint32_t *)self + 40) + 16 * *(uint32_t *)a2),
           (float *)a3);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::getAllAabbs  (binary VA: 0x16b1140)
// Original: hkp3AxisSweep::getAllAabbs
// ----------------------------------------------------------------------------
float * hkp3AxisSweep::getAllAabbs(uint32_t *a1, int *a2)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16b1140)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::getOriginalAabb  (binary VA: 0x16b1220)
// Original: hkp3AxisSweep::getOriginalAabb
// ----------------------------------------------------------------------------
char * hkp3AxisSweep::getOriginalAabb(hkp3AxisSweep::Self *self)
{
  return (char *)self + 32;
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::addObjectBatch  (binary VA: 0x16b16e0)
// Original: hkp3AxisSweep::addObjectBatch
// ----------------------------------------------------------------------------
int hkp3AxisSweep::addObjectBatch(int a1, uint32_t *a2, uint32_t *a3, hkMemoryAllocator::Self *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16b16e0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::calcAabbCacheInternal  (binary VA: 0x16b2740)
// Original: hkp3AxisSweep::calcAabbCacheInternal
// ----------------------------------------------------------------------------
uint16_t * hkp3AxisSweep::calcAabbCacheInternal(uint32_t *a1, int a2, int a3)
{
  return (uint16_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16b2740)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::calcAabbCache  (binary VA: 0x16b2940)
// Original: hkp3AxisSweep::calcAabbCache
// ----------------------------------------------------------------------------
int hkp3AxisSweep::calcAabbCache(uint32_t *a1, uint32_t *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16b2940)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::calcAabbCache  (binary VA: 0x16b2b30)
// Original: hkp3AxisSweep::calcAabbCache
// ----------------------------------------------------------------------------
int hkp3AxisSweep::calcAabbCache(hkp3AxisSweep::Self *self, const hkAabb::Self *a2, char *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16b2b30)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkp3AxisSweep::defragment  (binary VA: 0x16b3550)
// Original: hkp3AxisSweep::defragment
// ----------------------------------------------------------------------------
uint16_t * hkp3AxisSweep::defragment(hkp3AxisSweep::Self *self)
{
  return (uint16_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_16b3550)((uint32_t)(uintptr_t)self);
}


