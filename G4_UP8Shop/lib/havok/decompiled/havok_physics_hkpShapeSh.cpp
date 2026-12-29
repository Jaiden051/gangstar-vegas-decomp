#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpShapeSh.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16f4e90(void);
extern "C" void g4r_16f5030(void);
extern "C" void g4r_16f6ee0(void);













// recovered bodies (sources/Recovered)
extern "C" void g4r_16f6f80(void);

// ----------------------------------------------------------------------------
// Function: hkpShapeShrinker::shrinkBoxShape  (binary VA: 0x16f4e90)
// Original: hkpShapeShrinker::shrinkBoxShape
// ----------------------------------------------------------------------------
hkpShapeShrinker::Self * hkpShapeShrinker::shrinkBoxShape(hkpShapeShrinker::Self *self, hkpBoxShape::Self *a2, float a3)
{
  return (hkpShapeShrinker::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16f4e90)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3));
}

// ----------------------------------------------------------------------------
// Function: hkpShapeShrinker::shrinkCylinderShape  (binary VA: 0x16f5030)
// Original: hkpShapeShrinker::shrinkCylinderShape
// ----------------------------------------------------------------------------
hkpShapeShrinker::Self * hkpShapeShrinker::shrinkCylinderShape(hkpShapeShrinker::Self *self, hkpCylinderShape::Self *a2)
{
  return (hkpShapeShrinker::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16f5030)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpShapeShrinker::shrinkByConvexRadius  (binary VA: 0x16f6ee0)
// Original: hkpShapeShrinker::shrinkByConvexRadius
// ----------------------------------------------------------------------------
hkpConvexVerticesShape::Self * hkpShapeShrinker::shrinkByConvexRadius(long double a1, int a2, hkMemoryAllocator::Self *a3, char a4)
{
  return (hkpConvexVerticesShape::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16f6ee0)((uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpShapeShrinker::shrinkConvexVerticesShape  (binary VA: 0x16f6f80)
// Original: hkpShapeShrinker::shrinkConvexVerticesShape
// ----------------------------------------------------------------------------
int hkpShapeShrinker::shrinkConvexVerticesShape(float a1, float a2, float a3, float a4, hkpConvexVerticesShape::Self *a5, float a6, float a7, float a8, hkString::Self *a9, char a10)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16f6f80)((uint32_t)(uintptr_t)a5, COERCE_UNSIGNED_INT(a6), COERCE_UNSIGNED_INT(a7), COERCE_UNSIGNED_INT(a8), (uint32_t)(uintptr_t)a9, (uint32_t)a10);
}


