#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpCollide.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16df080(void);
extern "C" void g4r_16df990(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_16df2a0(void);
extern "C" void g4r_16df650(void);

// ----------------------------------------------------------------------------
// Function: hkpCollideTriangleUtil::setupClosestPointTriangleCache  (binary VA: 0x16df080)
// Original: hkpCollideTriangleUtil::setupClosestPointTriangleCache
// ----------------------------------------------------------------------------
void hkpCollideTriangleUtil::setupClosestPointTriangleCache(float *a1, float *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_16df080)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCollideTriangleUtil::setupPointTriangleDistanceCache  (binary VA: 0x16df2a0)
// Original: hkpCollideTriangleUtil::setupPointTriangleDistanceCache
// ----------------------------------------------------------------------------
int hkpCollideTriangleUtil::setupPointTriangleDistanceCache(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16df2a0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCollideTriangleUtil::calcTrianglePlaneDirections  (binary VA: 0x16df650)
// Original: hkpCollideTriangleUtil::calcTrianglePlaneDirections
// ----------------------------------------------------------------------------
int hkpCollideTriangleUtil::calcTrianglePlaneDirections(float *a1, float *a2, int a3, float *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16df650)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpCollideTriangleUtil::closestPointTriangle  (binary VA: 0x16df990)
// Original: hkpCollideTriangleUtil::closestPointTriangle
// ----------------------------------------------------------------------------
int hkpCollideTriangleUtil::closestPointTriangle(float *a1, int a2, int a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16df990)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}


