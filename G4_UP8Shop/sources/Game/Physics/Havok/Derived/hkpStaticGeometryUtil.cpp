#include "Core/Utils/DecompTypes.h"
#include "havok/HavokGamePhysicsLegacyDecls.h"

// ----------------------------------------------------------------------------
// Function: hkpStaticGeometryUtil::createCompressedMeshShape  (binary VA: 0x6c6f30)
// Original: hkpStaticGeometryUtil::createCompressedMeshShape
// ----------------------------------------------------------------------------
extern "C" void g4r_6c6f30(void);
unsigned int hkpStaticGeometryUtil::createCompressedMeshShape(int a1, unsigned int a2, hkQsTransformf::Self *a3, float *a4, float *a5, uint32_t *a6, uint8_t *a7, int a8)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_6c6f30)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7, (uint32_t)a8);
}
