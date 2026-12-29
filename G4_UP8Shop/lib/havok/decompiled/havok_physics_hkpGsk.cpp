#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpGsk.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_178e6d0(void);
extern "C" void g4r_178e6e0(void);
extern "C" void g4r_178e6f0(void);
extern "C" void g4r_178eb40(void);
extern "C" void g4r_178f380(void);
extern "C" void g4r_1790320(void);
extern "C" void g4r_1790470(void);
extern "C" void g4r_1790550(void);
extern "C" void g4r_1790560(void);
extern "C" void g4r_1790980(void);
extern "C" void g4r_1791260(void);

// ----------------------------------------------------------------------------
// Function: hkpGsk::print  (binary VA: 0x178e6d0)
// Original: hkpGsk::print
// ----------------------------------------------------------------------------
void hkpGsk::print()
{
  reinterpret_cast<void (*)()>(&g4r_178e6d0)();
}

// ----------------------------------------------------------------------------
// Function: hkpGsk::codeBegin  (binary VA: 0x178e6e0)
// Original: hkpGsk::codeBegin
// ----------------------------------------------------------------------------
void hkpGsk::codeBegin()
{
  reinterpret_cast<void (*)()>(&g4r_178e6e0)();
}

// ----------------------------------------------------------------------------
// Function: hkpGsk::checkTriangleBoundaries  (binary VA: 0x178e6f0)
// Original: hkpGsk::checkTriangleBoundaries
// ----------------------------------------------------------------------------
int hkpGsk::checkTriangleBoundaries(int a1, float *a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_178e6f0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpGsk::processEdgeTriangle  (binary VA: 0x178eb40)
// Original: hkpGsk::processEdgeTriangle
// ----------------------------------------------------------------------------
int hkpGsk::processEdgeTriangle(int a1, __m128 *a2, __m128 *a3, uint32_t *a4, uint32_t *a5, char a6, int a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_178eb40)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpGsk::reduceDimension  (binary VA: 0x178f380)
// Original: hkpGsk::reduceDimension
// ----------------------------------------------------------------------------
int hkpGsk::reduceDimension(__m128 *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_178f380)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpGsk::exitAndExportCacheImpl  (binary VA: 0x1790320)
// Original: hkpGsk::exitAndExportCacheImpl
// ----------------------------------------------------------------------------
int hkpGsk::exitAndExportCacheImpl(hkpGsk::Self *self, hkpGskCache::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1790320)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpGsk::convertFeatureToClosestDistance  (binary VA: 0x1790470)
// Original: hkpGsk::convertFeatureToClosestDistance
// ----------------------------------------------------------------------------
float * hkpGsk::convertFeatureToClosestDistance(int a1, float *a2, float *a3)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1790470)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpGsk::codeEnd  (binary VA: 0x1790550)
// Original: hkpGsk::codeEnd
// ----------------------------------------------------------------------------
void hkpGsk::codeEnd()
{
  reinterpret_cast<void (*)()>(&g4r_1790550)();
}

// ----------------------------------------------------------------------------
// Function: hkpGsk::reduceDimensionExtended  (binary VA: 0x1790560)
// Original: hkpGsk::reduceDimensionExtended
// ----------------------------------------------------------------------------
int hkpGsk::reduceDimensionExtended(hkpGsk::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1790560)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpGsk::handlePenetration  (binary VA: 0x1790980)
// Original: hkpGsk::handlePenetration
// ----------------------------------------------------------------------------
int hkpGsk::handlePenetration(__m128 *self, const hkpConvexShape::Self *a2, const hkpConvexShape::Self *a3, const hkTransformf::Self *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1790980)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpGsk::getClosestFeature  (binary VA: 0x1791260)
// Original: hkpGsk::getClosestFeature
// ----------------------------------------------------------------------------
int hkpGsk::getClosestFeature(__m128 *self, const hkpConvexShape::Self *a2, const hkpConvexShape::Self *a3, const hkTransformf::Self *a4, hkVector4f::Self *a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1791260)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}



// ============================================================================
// Address:   0x1791de0 (size: 961 bytes)
// Symbol:    _ZN6hkpGsk15getClosestPointERKNS_21GetClosesetPointInputER11hkpGskCacheR10hkVector4fS6_
// Demangled: hkpGsk::getClosestPoint(hkpGsk::GetClosesetPointInput const&,hkpGskCache &,hkVector4f &,hkVector4f &)
// ============================================================================

