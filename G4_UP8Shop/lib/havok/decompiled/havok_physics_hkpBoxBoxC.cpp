#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpBoxBoxC.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16f9000(void);
extern "C" void g4r_16f92f0(void);
extern "C" void g4r_16f9990(void);
extern "C" void g4r_16fa850(void);
extern "C" void g4r_16fc690(void);
extern "C" void g4r_16fca60(void);
extern "C" void g4r_16fe720(void);
extern "C" void g4r_16ff1d0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_16fbfc0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_16fdd70(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16fdd70(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_16fc8a0(void);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxBoxCollisionDetection::checkCompleteness  (binary VA: 0x16f9000)
// Original: hkpBoxBoxCollisionDetection::checkCompleteness
// ----------------------------------------------------------------------------
hkpBoxBoxManifold::Self * hkpBoxBoxCollisionDetection::checkCompleteness(hkpBoxBoxCollisionDetection::Self *self, hkpBoxBoxManifold::Self *a2, int a3, int a4)
{
  return (hkpBoxBoxManifold::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16f9000)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxBoxCollisionDetection::addPoint  (binary VA: 0x16f92f0)
// Original: hkpBoxBoxCollisionDetection::addPoint
// ----------------------------------------------------------------------------
uint32_t * hkpBoxBoxCollisionDetection::addPoint(uint32_t *a1, float *a2, hkpBoxBoxManifold::Self *a3, int a4, uint8_t *a5)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16f92f0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxBoxCollisionDetection::findAdditionalManifoldPoints  (binary VA: 0x16f9990)
// Original: hkpBoxBoxCollisionDetection::findAdditionalManifoldPoints
// ----------------------------------------------------------------------------
const int16_t * hkpBoxBoxCollisionDetection::findAdditionalManifoldPoints(float *a1, hkpBoxBoxManifold::Self *a2, unsigned int a3)
{
  return (const int16_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16f9990)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxBoxCollisionDetection::checkIntersection  (binary VA: 0x16fa850)
// Original: hkpBoxBoxCollisionDetection::checkIntersection
// ----------------------------------------------------------------------------
hkpBoxBoxCollisionDetection::Self * hkpBoxBoxCollisionDetection::checkIntersection(hkpBoxBoxCollisionDetection::Self *self, const hkVector4f::Self *a2, float *a3)
{
  return (hkpBoxBoxCollisionDetection::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16fa850)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxBoxCollisionDetection::isValidEdgeEdge  (binary VA: 0x16fbfc0)
// Original: hkpBoxBoxCollisionDetection::isValidEdgeEdge
// ----------------------------------------------------------------------------
bool hkpBoxBoxCollisionDetection::isValidEdgeEdge(float *a1, int a2)
{
  return (bool)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16fbfc0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxBoxCollisionDetection::addAdditionalEdgeHelper  (binary VA: 0x16fc690)
// Original: hkpBoxBoxCollisionDetection::addAdditionalEdgeHelper
// ----------------------------------------------------------------------------
char hkpBoxBoxCollisionDetection::addAdditionalEdgeHelper(float *a1, uint8_t *a2, uint8_t *a3, float *a4)
{
  return (char)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16fc690)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxBoxCollisionDetection::tryToAddPointOnEdge  (binary VA: 0x16fc8a0)
// Original: hkpBoxBoxCollisionDetection::tryToAddPointOnEdge
// ----------------------------------------------------------------------------
char hkpBoxBoxCollisionDetection::tryToAddPointOnEdge(float *a1, uint8_t *a2, int a3, int a4, char a5, char a6, float *a7, float *a8, float *a9)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (char)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16fc8a0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)(uintptr_t)a7, (uint32_t)(uintptr_t)a8, (uint32_t)(uintptr_t)a9);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxBoxCollisionDetection::findClosestPoint  (binary VA: 0x16fca60)
// Original: hkpBoxBoxCollisionDetection::findClosestPoint
// ----------------------------------------------------------------------------
int hkpBoxBoxCollisionDetection::findClosestPoint(float *a1, int a2, uint8_t *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16fca60)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxBoxCollisionDetection::refreshManifold  (binary VA: 0x16fdd70)
// Original: hkpBoxBoxCollisionDetection::refreshManifold
// ----------------------------------------------------------------------------
int hkpBoxBoxCollisionDetection::refreshManifold(int a1, hkpBoxBoxManifold::Self *a2, float *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16fdd70)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxBoxCollisionDetection::calculateClosestPoint  (binary VA: 0x16fe720)
// Original: hkpBoxBoxCollisionDetection::calculateClosestPoint
// ----------------------------------------------------------------------------
hkpBoxBoxCollisionDetection::Self * hkpBoxBoxCollisionDetection::calculateClosestPoint(hkpBoxBoxCollisionDetection::Self *self, hkContactPoint::Self *a2, g4_int128_t *a3)
{
  return (hkpBoxBoxCollisionDetection::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16fe720)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxBoxCollisionDetection::calcManifold  (binary VA: 0x16ff1d0)
// Original: hkpBoxBoxCollisionDetection::calcManifold
// ----------------------------------------------------------------------------
int16_t * hkpBoxBoxCollisionDetection::calcManifold(hkpBoxBoxCollisionDetection::Self *self, hkpBoxBoxManifold::Self *a2)
{
  return (int16_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16ff1d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}


