#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpLinearP.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1717730(void);
extern "C" void g4r_1717920(void);
extern "C" void g4r_17179d0(void);
extern "C" void g4r_1717ab0(void);
extern "C" void g4r_1717c20(void);
extern "C" void g4r_1717d30(void);
extern "C" void g4r_1717fa0(void);
extern "C" void g4r_1718f30(void);
extern "C" void g4r_1718fd0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1718770(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_17191e0(void);





// recovered bodies (sources/Recovered)
extern "C" void g4r_1717820(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1717820(void);

// ----------------------------------------------------------------------------
// Function: hkpLinearParametricCurve::staticClass  (binary VA: 0x17122f0)
// Original: hkpLinearParametricCurve::staticClass
// ----------------------------------------------------------------------------
void * hkpLinearParametricCurve::staticClass()
{
  return &hkpLinearParametricCurveClass;
}

// ----------------------------------------------------------------------------
// Function: hkpLinearParametricCurve::isClosedLoop  (binary VA: 0x17176e0)
// Original: hkpLinearParametricCurve::isClosedLoop
// ----------------------------------------------------------------------------
hkpLinearParametricCurve::Self * hkpLinearParametricCurve::isClosedLoop(hkpLinearParametricCurve::Self *self, int a2)
{
  *(uint8_t *)self = *(uint8_t *)(a2 + 12);
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpLinearParametricCurve::getStart  (binary VA: 0x1717700)
// Original: hkpLinearParametricCurve::getStart
// ----------------------------------------------------------------------------
long double hkpLinearParametricCurve::getStart()
{
  return 0.0;
}

// ----------------------------------------------------------------------------
// Function: hkpLinearParametricCurve::getEnd  (binary VA: 0x1717710)
// Original: hkpLinearParametricCurve::getEnd
// ----------------------------------------------------------------------------
long double hkpLinearParametricCurve::getEnd(hkpLinearParametricCurve::Self *self)
{
  return (float)((int32_t)(*((uint32_t *)self + 9) - 1));
}

// ----------------------------------------------------------------------------
// Function: hkpLinearParametricCurve::transformPoints  (binary VA: 0x1717730)
// Original: hkpLinearParametricCurve::transformPoints
// ----------------------------------------------------------------------------
const hkTransformf::Self * hkpLinearParametricCurve::transformPoints(hkpLinearParametricCurve::Self *self, const hkTransformf::Self *a2)
{
  return (const hkTransformf::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1717730)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpLinearParametricCurve::getPointsToDraw  (binary VA: 0x1717820)
// Original: hkpLinearParametricCurve::getPointsToDraw
// ----------------------------------------------------------------------------
int hkpLinearParametricCurve::getPointsToDraw(hkpLinearParametricCurve::Self *self, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1717820)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpLinearParametricCurve::Destroy  (binary VA: 0x1717920)
// Original: hkpLinearParametricCurve::~hkpLinearParametricCurve
// ----------------------------------------------------------------------------
void hkpLinearParametricCurve::Destroy(hkpLinearParametricCurve::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1717920)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpLinearParametricCurve::Destroy_ea17179d0  (binary VA: 0x17179d0)
// Original: hkpLinearParametricCurve::~hkpLinearParametricCurve
// ----------------------------------------------------------------------------
void hkpLinearParametricCurve::Destroy_ea17179d0(hkpLinearParametricCurve::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_17179d0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpLinearParametricCurve::getPoint  (binary VA: 0x1717ab0)
// Original: hkpLinearParametricCurve::getPoint
// ----------------------------------------------------------------------------
float * hkpLinearParametricCurve::getPoint(hkpLinearParametricCurve::Self *self, float a2, hkVector4f::Self *a3)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1717ab0)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2), (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpLinearParametricCurve::getLengthFromStart  (binary VA: 0x1717c20)
// Original: hkpLinearParametricCurve::getLengthFromStart
// ----------------------------------------------------------------------------
long double hkpLinearParametricCurve::getLengthFromStart(hkpLinearParametricCurve::Self *self, float a2)
{
  return reinterpret_cast<double (*)(uint32_t, uint32_t)>(&g4r_1717c20)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2));
}

// ----------------------------------------------------------------------------
// Function: hkpLinearParametricCurve::getBinormal  (binary VA: 0x1717d30)
// Original: hkpLinearParametricCurve::getBinormal
// ----------------------------------------------------------------------------
int * hkpLinearParametricCurve::getBinormal(hkpLinearParametricCurve::Self *self, unsigned int a2, hkVector4f::Self *a3)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1717d30)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpLinearParametricCurve::getTangent  (binary VA: 0x1717fa0)
// Original: hkpLinearParametricCurve::getTangent
// ----------------------------------------------------------------------------
signed int hkpLinearParametricCurve::getTangent(hkpLinearParametricCurve::Self *self, int a2, hkVector4f::Self *a3)
{
  return (signed int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1717fa0)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpLinearParametricCurve::getNearestPoint  (binary VA: 0x1718770)
// Original: hkpLinearParametricCurve::getNearestPoint
// ----------------------------------------------------------------------------
long double hkpLinearParametricCurve::getNearestPoint(hkpLinearParametricCurve::Self *self, float a2, const hkVector4f::Self *a3, hkVector4f::Self *a4)
{
  return reinterpret_cast<double (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1718770)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2), (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpLinearParametricCurve::Construct  (binary VA: 0x1718f30)
// Original: hkpLinearParametricCurve::hkpLinearParametricCurve
// ----------------------------------------------------------------------------
void hkpLinearParametricCurve::Construct(hkpLinearParametricCurve::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1718f30)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpLinearParametricCurve::setClosedLoop  (binary VA: 0x1718fc0)
// Original: hkpLinearParametricCurve::setClosedLoop
// ----------------------------------------------------------------------------
int hkpLinearParametricCurve::setClosedLoop(int a1, uint8_t a2)
{
  *(uint8_t *)(a1 + 12) = a2;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpLinearParametricCurve::addPoint  (binary VA: 0x1718fd0)
// Original: hkpLinearParametricCurve::addPoint
// ----------------------------------------------------------------------------
int hkpLinearParametricCurve::addPoint(hkpLinearParametricCurve::Self *self, const hkVector4f::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1718fd0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpLinearParametricCurve::clone  (binary VA: 0x17191e0)
// Original: hkpLinearParametricCurve::clone
// ----------------------------------------------------------------------------
int hkpLinearParametricCurve::clone(hkpLinearParametricCurve::Self *self, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_17191e0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpLinearParametricCurve::getSmoothingFactor  (binary VA: 0x1719450)
// Original: hkpLinearParametricCurve::getSmoothingFactor
// ----------------------------------------------------------------------------
long double hkpLinearParametricCurve::getSmoothingFactor(hkpLinearParametricCurve::Self *self)
{
  return *((float *)self + 2);
}

// ----------------------------------------------------------------------------
// Function: hkpLinearParametricCurve::setSmoothingFactor  (binary VA: 0x1719470)
// Original: hkpLinearParametricCurve::setSmoothingFactor
// ----------------------------------------------------------------------------
hkpLinearParametricCurve::Self * hkpLinearParametricCurve::setSmoothingFactor(hkpLinearParametricCurve::Self *self, float a2)
{
  *((float *)self + 2) = a2;
  return self;
}


