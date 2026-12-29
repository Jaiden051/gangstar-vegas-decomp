#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpMeshWel.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1ad4d30(void);
extern "C" void g4r_1ad50f0(void);
extern "C" void g4r_1ad5170(void);
extern "C" void g4r_1ad58a0(void);
extern "C" void g4r_1ad5bf0(void);
extern "C" void g4r_1ad5dd0(void);
extern "C" void g4r_1ad5e60(void);
extern "C" void g4r_1ad6560(void);
extern "C" void g4r_1ad9c60(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_1ad7120(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1ad7120(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1ada260(void);
extern "C" void g4r_1ada3f0(void);

// ----------------------------------------------------------------------------
// Function: hkpMeshWeldingUtility::testWindingConsistency  (binary VA: 0x1ad4d30)
// Original: hkpMeshWeldingUtility::testWindingConsistency
// ----------------------------------------------------------------------------
hkpMeshWeldingUtility::Self * hkpMeshWeldingUtility::testWindingConsistency(hkpMeshWeldingUtility::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkpTriangleShape::Self *a5, const hkVector4f::Self *a6)
{
  return (hkpMeshWeldingUtility::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1ad4d30)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpMeshWeldingUtility::calcAngleForEdge  (binary VA: 0x1ad50f0)
// Original: hkpMeshWeldingUtility::calcAngleForEdge
// ----------------------------------------------------------------------------
long double hkpMeshWeldingUtility::calcAngleForEdge(hkpMeshWeldingUtility::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3)
{
  return reinterpret_cast<double (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1ad50f0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpMeshWeldingUtility::calcAntiClockwiseTriangleNormal  (binary VA: 0x1ad5170)
// Original: hkpMeshWeldingUtility::calcAntiClockwiseTriangleNormal
// ----------------------------------------------------------------------------
const hkVector4f::Self * hkpMeshWeldingUtility::calcAntiClockwiseTriangleNormal(hkpMeshWeldingUtility::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4)
{
  return (const hkVector4f::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1ad5170)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpMeshWeldingUtility::modifyCombinedEdgesBitcode  (binary VA: 0x1ad5850)
// Original: hkpMeshWeldingUtility::modifyCombinedEdgesBitcode
// ----------------------------------------------------------------------------
int hkpMeshWeldingUtility::modifyCombinedEdgesBitcode(hkpMeshWeldingUtility::Self *self, uint16_t a2, int a3)
{
  int v3;

  v3 = ~(31 << (((5 * a2)) & 31));
  LOWORD(v3) = (uint16_t)(uintptr_t)self & v3;
  return (a3 << (((5 * a2)) & 31)) | v3;
}

// ----------------------------------------------------------------------------
// Function: hkpMeshWeldingUtility::calcSingleEdgeBitcode  (binary VA: 0x1ad5880)
// Original: hkpMeshWeldingUtility::calcSingleEdgeBitcode
// ----------------------------------------------------------------------------
int hkpMeshWeldingUtility::calcSingleEdgeBitcode(hkpMeshWeldingUtility::Self *self, uint16_t a2)
{
  return ((int)(uint16_t)(uintptr_t)self >> (((5 * a2)) & 31)) & 0x1F;
}

// ----------------------------------------------------------------------------
// Function: hkpMeshWeldingUtility::createSingularVertexArray  (binary VA: 0x1ad58a0)
// Original: hkpMeshWeldingUtility::createSingularVertexArray
// ----------------------------------------------------------------------------
int hkpMeshWeldingUtility::createSingularVertexArray(hkpMeshWeldingUtility::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float *a4, hkVector4f::Self *a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1ad58a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpMeshWeldingUtility::calcAngleFromVertices  (binary VA: 0x1ad5bf0)
// Original: hkpMeshWeldingUtility::calcAngleFromVertices
// ----------------------------------------------------------------------------
long double hkpMeshWeldingUtility::calcAngleFromVertices(hkpMeshWeldingUtility::Self *self, const hkVector4f::Self *a2, float *a3)
{
  return reinterpret_cast<double (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1ad5bf0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpMeshWeldingUtility::calcEdgeAngleBitcode  (binary VA: 0x1ad5dd0)
// Original: hkpMeshWeldingUtility::calcEdgeAngleBitcode
// ----------------------------------------------------------------------------
int hkpMeshWeldingUtility::calcEdgeAngleBitcode(hkpMeshWeldingUtility::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1ad5dd0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpMeshWeldingUtility::clipLineAgainstTriangle  (binary VA: 0x1ad5e60)
// Original: hkpMeshWeldingUtility::clipLineAgainstTriangle
// ----------------------------------------------------------------------------
hkpMeshWeldingUtility::Self * hkpMeshWeldingUtility::clipLineAgainstTriangle(hkpMeshWeldingUtility::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5, float a6, float *a7, float *a8)
{
  return (hkpMeshWeldingUtility::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1ad5e60)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, COERCE_UNSIGNED_INT(a6), (uint32_t)(uintptr_t)a7, (uint32_t)(uintptr_t)a8);
}

// ----------------------------------------------------------------------------
// Function: hkpMeshWeldingUtility::computeTriangleWeldingInfo  (binary VA: 0x1ad6560)
// Original: hkpMeshWeldingUtility::computeTriangleWeldingInfo
// ----------------------------------------------------------------------------
int hkpMeshWeldingUtility::computeTriangleWeldingInfo(float *a1, float *a2, int a3, char a4, float a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1ad6560)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, COERCE_UNSIGNED_INT(a5));
}

// ----------------------------------------------------------------------------
// Function: hkpMeshWeldingUtility::computeWeldingInfoMultiShape  (binary VA: 0x1ad7120)
// Original: hkpMeshWeldingUtility::computeWeldingInfoMultiShape
// ----------------------------------------------------------------------------
void hkpMeshWeldingUtility::computeWeldingInfoMultiShape(long double a1, float *a2, int a3, int a4, uint32_t *a5, char a6, char a7)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1ad7120)((uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpMeshWeldingUtility::computeWeldingInfo  (binary VA: 0x1ad9c60)
// Original: hkpMeshWeldingUtility::computeWeldingInfo
// ----------------------------------------------------------------------------
int hkpMeshWeldingUtility::computeWeldingInfo(long double a1, int a2, int a3, int a4, char a5, char a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1ad9c60)((uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpMeshWeldingUtility::calcWeldingInfoForTriangle  (binary VA: 0x1ada260)
// Original: hkpMeshWeldingUtility::calcWeldingInfoForTriangle
// ----------------------------------------------------------------------------
uint32_t * hkpMeshWeldingUtility::calcWeldingInfoForTriangle(float *a1, int a2, int a3, void *a4, uint16_t *a5)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1ada260)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpMeshWeldingUtility::isTriangleWindingValid  (binary VA: 0x1ada3f0)
// Original: hkpMeshWeldingUtility::isTriangleWindingValid
// ----------------------------------------------------------------------------
hkpMeshWeldingUtility::Self * hkpMeshWeldingUtility::isTriangleWindingValid(hkpMeshWeldingUtility::Self *self, unsigned int a2, const hkpBvTreeShape::Self *a3)
{
  return (hkpMeshWeldingUtility::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1ada3f0)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}


