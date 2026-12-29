#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpConvexP.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1792a70(void);
extern "C" void g4r_1792c40(void);
extern "C" void g4r_1795bd0(void);
extern "C" void g4r_1795cb0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1792da0(void);
extern "C" void g4r_17933b0(void);
extern "C" void g4r_1793690(void);
extern "C" void g4r_1794810(void);

// ----------------------------------------------------------------------------
// Function: hkpConvexPenetrationUtil::codeBegin  (binary VA: 0x1792a60)
// Original: hkpConvexPenetrationUtil::codeBegin
// ----------------------------------------------------------------------------
void hkpConvexPenetrationUtil::codeBegin()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexPenetrationUtil::getPointForSimplex  (binary VA: 0x1792a70)
// Original: hkpConvexPenetrationUtil::getPointForSimplex
// ----------------------------------------------------------------------------
int hkpConvexPenetrationUtil::getPointForSimplex(hkpConvexPenetrationUtil::Self *self, const hkVector4f::Self *a2, Vertex *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1792a70)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexPenetrationUtil::findBestProjection  (binary VA: 0x1792c40)
// Original: hkpConvexPenetrationUtil::findBestProjection
// ----------------------------------------------------------------------------
float * hkpConvexPenetrationUtil::findBestProjection(hkpConvexPenetrationUtil::Self *a1, hkVector4f::Self *a2, float *a3, Vertex *a4, float *a5)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1792c40)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexPenetrationUtil::tryToExpandPolytope  (binary VA: 0x1792da0)
// Original: hkpConvexPenetrationUtil::tryToExpandPolytope
// ----------------------------------------------------------------------------
uint32_t * hkpConvexPenetrationUtil::tryToExpandPolytope(uint32_t *a1, float *a2, uint32_t *a3, int a4, float *a5, uint32_t *a6)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1792da0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexPenetrationUtil::convertResultToFeature  (binary VA: 0x17933b0)
// Original: hkpConvexPenetrationUtil::convertResultToFeature
// ----------------------------------------------------------------------------
float * hkpConvexPenetrationUtil::convertResultToFeature(int a1, hkcdWingedEdge::Self *a2, int a3, float *a4)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17933b0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexPenetrationUtil::builtTetrahedron  (binary VA: 0x1793690)
// Original: hkpConvexPenetrationUtil::builtTetrahedron
// ----------------------------------------------------------------------------
uint32_t * hkpConvexPenetrationUtil::builtTetrahedron(uint32_t *a1, hkpConvexPenetrationUtil::Self *a2, float *a3, uint32_t *a4)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1793690)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexPenetrationUtil::calculatePenetrationDepth  (binary VA: 0x1794810)
// Original: hkpConvexPenetrationUtil::calculatePenetrationDepth
// ----------------------------------------------------------------------------
int hkpConvexPenetrationUtil::calculatePenetrationDepth(int a1, float *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1794810)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexPenetrationUtil::codeEnd  (binary VA: 0x1794ca0)
// Original: hkpConvexPenetrationUtil::codeEnd
// ----------------------------------------------------------------------------
void hkpConvexPenetrationUtil::codeEnd()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexPieceStreamData::Destroy  (binary VA: 0x1795bd0)
// Original: hkpConvexPieceStreamData::~hkpConvexPieceStreamData
// ----------------------------------------------------------------------------
void hkpConvexPieceStreamData::Destroy(hkpConvexPieceStreamData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1795bd0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexPieceStreamData::Destroy_ea1795cb0  (binary VA: 0x1795cb0)
// Original: hkpConvexPieceStreamData::~hkpConvexPieceStreamData
// ----------------------------------------------------------------------------
void hkpConvexPieceStreamData::Destroy_ea1795cb0(hkpConvexPieceStreamData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1795cb0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexPieceStreamData::staticClass  (binary VA: 0x1795dd0)
// Original: hkpConvexPieceStreamData::staticClass
// ----------------------------------------------------------------------------
void * hkpConvexPieceStreamData::staticClass()
{
  return &hkpConvexPieceStreamDataClass;
}


