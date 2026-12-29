#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpGskCach.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_18193d0(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_18196c0(void);
}

// ----------------------------------------------------------------------------
// Function: hkpGskCache::init  (binary VA: 0x18193d0)
// Original: hkpGskCache::init
// ----------------------------------------------------------------------------
hkpGskCache::Self * hkpGskCache::init(hkpGskCache::Self *self, const hkpConvexShape::Self *a2, const hkpConvexShape::Self *a3, const hkTransformf::Self *a4)
{
  return (hkpGskCache::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_18193d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpGskCache::initTriangle  (binary VA: 0x18196c0)
// Original: hkpGskCache::initTriangle
// ----------------------------------------------------------------------------
int hkpGskCache::initTriangle(hkpGskCache::Self *self, const hkpConvexShape::Self *a2, const hkpTriangleShape::Self *a3, const hkTransformf::Self *a4, int a5, int a6, int a7, int a8, int a9, int a10, float a11, int a12, int a13, int a14, int a15, int a16, int a17, float a18, float a19, float a20, float a21, float a22, float a23, float a24, float a25, float a26, int a27, int a28, int a29, int a30, int16_t a31)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_18196c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}


