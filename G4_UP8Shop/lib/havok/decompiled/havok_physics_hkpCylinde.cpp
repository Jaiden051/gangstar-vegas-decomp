#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpCylinde.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1693c90(void);
extern "C" void g4r_1693d30(void);
extern "C" void g4r_1694390(void);
extern "C" void g4r_16945c0(void);
extern "C" void g4r_1694da0(void);
extern "C" void g4r_1695bb0(void);
extern "C" void g4r_1696430(void);
extern "C" void g4r_1696750(void);

// ----------------------------------------------------------------------------
// Function: hkpCylinderShape::getSize  (binary VA: 0x1693c60)
// Original: hkpCylinderShape::getSize
// ----------------------------------------------------------------------------
int hkpCylinderShape::getSize()
{
  return 96;
}

// ----------------------------------------------------------------------------
// Function: hkpCylinderShape::calcSizeForSpu  (binary VA: 0x1693c70)
// Original: hkpCylinderShape::calcSizeForSpu
// ----------------------------------------------------------------------------
int hkpCylinderShape::calcSizeForSpu()
{
  return 96;
}

// ----------------------------------------------------------------------------
// Function: hkpCylinderShape::getNumCollisionSpheres  (binary VA: 0x1693c80)
// Original: hkpCylinderShape::getNumCollisionSpheres
// ----------------------------------------------------------------------------
int hkpCylinderShape::getNumCollisionSpheres()
{
  return 18;
}

// ----------------------------------------------------------------------------
// Function: hkpCylinderShape::getCentre  (binary VA: 0x1693c90)
// Original: hkpCylinderShape::getCentre
// ----------------------------------------------------------------------------
void * hkpCylinderShape::getCentre(hkpCylinderShape::Self *self, hkVector4f::Self *a2)
{
  return (void *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1693c90)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCylinderShape::getFirstVertex  (binary VA: 0x1693d10)
// Original: hkpCylinderShape::getFirstVertex
// ----------------------------------------------------------------------------
hkVector4f::Self * hkpCylinderShape::getFirstVertex(hkpCylinderShape::Self *self, hkVector4f::Self *a2)
{
  *(uint32_t *)a2 = *((uint32_t *)self + 12);
  *((uint32_t *)a2 + 1) = *((uint32_t *)self + 13);
  *((uint32_t *)a2 + 2) = *((uint32_t *)self + 14);
  *((uint32_t *)a2 + 3) = *((uint32_t *)self + 15);
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpCylinderShape::getCollisionSpheres  (binary VA: 0x1693d30)
// Original: hkpCylinderShape::getCollisionSpheres
// ----------------------------------------------------------------------------
hkSphere::Self * hkpCylinderShape::getCollisionSpheres(hkpCylinderShape::Self *self, hkSphere::Self *a2)
{
  return (hkSphere::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1693d30)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCylinderShape::Destroy  (binary VA: 0x1694310)
// Original: hkpCylinderShape::~hkpCylinderShape
// ----------------------------------------------------------------------------
void hkpCylinderShape::Destroy(hkpCylinderShape::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpCylinderShape::Destroy_ea1694330  (binary VA: 0x1694330)
// Original: hkpCylinderShape::~hkpCylinderShape
// ----------------------------------------------------------------------------
void hkpCylinderShape::Destroy_ea1694330(hkpCylinderShape::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 96;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpCylinderShape::convertVertexIdsToVertices  (binary VA: 0x1694390)
// Original: hkpCylinderShape::convertVertexIdsToVertices
// ----------------------------------------------------------------------------
int hkpCylinderShape::convertVertexIdsToVertices(__m128 a1, float *a2, uint16_t *a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1694390)((uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpCylinderShape::getAabb  (binary VA: 0x16945c0)
// Original: hkpCylinderShape::getAabb
// ----------------------------------------------------------------------------
__m128 * hkpCylinderShape::getAabb(hkpCylinderShape::Self *self, const hkTransformf::Self *a2, float a3, __m128 *a4)
{
  return (__m128 *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16945c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3), (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpCylinderShape::getSupportingVertex  (binary VA: 0x1694da0)
// Original: hkpCylinderShape::getSupportingVertex
// ----------------------------------------------------------------------------
float * hkpCylinderShape::getSupportingVertex(int a1, float *a2, int a3)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1694da0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpCylinderShape::castRay  (binary VA: 0x1695bb0)
// Original: hkpCylinderShape::castRay
// ----------------------------------------------------------------------------
uint8_t * hkpCylinderShape::castRay(uint8_t *a1, int a2, int a3, int a4)
{
  return (uint8_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1695bb0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}



// ============================================================================
// Address:   0x16962c0 (size: 265 bytes)
// Symbol:    _ZN16hkpCylinderShapeC2E24hkFinishLoadedObjectFlag
// Demangled: hkpCylinderShape::hkpCylinderShape(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN16hkpCylinderShapeC1E24hkFinishLoadedObjectFlag'
void (**hkpCylinderShape::Construct(int a1, int a2))(hkpCylinderShape::Self * self)
{
  void (**result)(hkpCylinderShape::Self *);
  __m128i v3; // xmm0
  bool v4;
  int v5;
  unsigned int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;

  hkpConvexShape::hkpConvexShape(a1, a2);
  result = (void (**)(hkpCylinderShape::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_2099428));
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2099428);
  if ( a2 != 0 )
  {
g4_m128_raw(v3) = 0;
    result = (void (**)(hkpCylinderShape::Self *))&hkpCylinderShape::s_intRoundUpThreshold;
    if ( hkpCylinderShape::s_intRoundUpThreshold < 0.0 )
    {
      v11 = 111;
      while ( 1 )
      {
        v4 = v11-- == 1;
        *(float *)g4_m128_ptr<int32_t>(v3) = *(float *)g4_m128_ptr<int32_t>(v3) + 0.01f;
        if ( v4 )
          break;
        v5 = _mm_cvtsi128_si32(v3);
        v6 = (v5 & 0x7F800000u) >> 23;
        v7 = v6 - 127;
        if ( v6 >= 0x7F )
        {
          v8 = _mm_cvtsi128_si32(v3) & 0x7FFFFF | 0x800000;
          v9 = (_mm_cvtsi128_si32(v3) >> 31) | 1;
          v10 = v7 <= 23 ? v8 >> (((23 - v7)) & 31) : v8 << (((v6 + 106)) & 31);
          if ( (v5 & 0x80000000 | (v10 * v9) & 0x7FFFFFFF) != 0 )
          {
            result = (void (**)(hkpCylinderShape::Self *))&hkpCylinderShape::s_intRoundUpThreshold;
            hkpCylinderShape::s_intRoundUpThreshold = 1.0 - *(float *)g4_m128_ptr<int32_t>(v3);
            goto LABEL_3;
          }
        }
      }
      result = (void (**)(hkpCylinderShape::Self *))&hkpCylinderShape::s_intRoundUpThreshold;
      hkpCylinderShape::s_intRoundUpThreshold = 0.0;
    }
  }
LABEL_3:
  *(uint8_t *)(a1 + 8) = 1;
  return result;
}
// ----------------------------------------------------------------------------
// Function: hkpCylinderShape::setNumberOfVirtualSideSegments  (binary VA: 0x16963d0)
// Original: hkpCylinderShape::setNumberOfVirtualSideSegments
// ----------------------------------------------------------------------------
float * hkpCylinderShape::setNumberOfVirtualSideSegments(hkpCylinderShape::Self *self)
{
  hkpCylinderShape::s_virtualTesselationParameter = (float)((float)((int)(uintptr_t)(self) / 8) - 0.1f) / 0.707f;
  hkpCylinderShape::s_virtualTesselationParameterInv = 1.0 / hkpCylinderShape::s_virtualTesselationParameter;
  return &hkpCylinderShape::s_virtualTesselationParameterInv;
}

// ----------------------------------------------------------------------------
// Function: hkpCylinderShape::presetPerpendicularVector  (binary VA: 0x1696430)
// Original: hkpCylinderShape::presetPerpendicularVector
// ----------------------------------------------------------------------------
hkpCylinderShape::Self * hkpCylinderShape::presetPerpendicularVector(hkpCylinderShape::Self *self)
{
  return (hkpCylinderShape::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1696430)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCylinderShape::getCylinderRadius  (binary VA: 0x1696710)
// Original: hkpCylinderShape::getCylinderRadius
// ----------------------------------------------------------------------------
long double hkpCylinderShape::getCylinderRadius(hkpCylinderShape::Self *self)
{
  return *((float *)self + 5);
}

// ----------------------------------------------------------------------------
// Function: hkpCylinderShape::setCylinderRadius  (binary VA: 0x1696730)
// Original: hkpCylinderShape::setCylinderRadius
// ----------------------------------------------------------------------------
hkpCylinderShape::Self * hkpCylinderShape::setCylinderRadius(hkpCylinderShape::Self *self, float a2)
{
  float v3; // xmm0_4

  *((float *)self + 5) = a2;
  v3 = a2 + *((float *)self + 4);
  *((float *)self + 11) = v3;
  *((float *)self + 15) = v3;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpCylinderShape::Construct  (binary VA: 0x1696750)
// Original: hkpCylinderShape::hkpCylinderShape
// ----------------------------------------------------------------------------
void hkpCylinderShape::Construct(hkpCylinderShape::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float a4, float a5)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1696750)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, COERCE_UNSIGNED_INT(a4), COERCE_UNSIGNED_INT(a5));
}

// ----------------------------------------------------------------------------
// Function: hkpCylinderShape::staticClass  (binary VA: 0x169bc00)
// Original: hkpCylinderShape::staticClass
// ----------------------------------------------------------------------------
void * hkpCylinderShape::staticClass()
{
  return &hkpCylinderShapeClass;
}


