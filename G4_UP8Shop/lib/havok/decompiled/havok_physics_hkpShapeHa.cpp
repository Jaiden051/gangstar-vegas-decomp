#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpShapeHa.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_184f140(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_184ee60(void);
extern "C" void g4r_184f020(void);
extern "C" void g4r_184f100(void);
extern "C" void g4r_184f2a0(void);
extern "C" void g4r_184f430(void);
extern "C" void g4r_184f4f0(void);
extern "C" void g4r_184f600(void);
extern "C" void g4r_184f760(void);
extern "C" void g4r_184f8d0(void);
extern "C" void g4r_184fa40(void);
extern "C" void g4r_184fc00(void);
extern "C" void g4r_184fd80(void);
extern "C" void g4r_1850130(void);
extern "C" void g4r_1850210(void);
extern "C" void g4r_1850260(void);
extern "C" void g4r_18502f0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_184ee60(void);
extern "C" void g4r_184f020(void);
extern "C" void g4r_184f100(void);
extern "C" void g4r_184f2a0(void);
extern "C" void g4r_184f430(void);
extern "C" void g4r_184f4f0(void);
extern "C" void g4r_184f600(void);
extern "C" void g4r_184f760(void);
extern "C" void g4r_184f8d0(void);
extern "C" void g4r_184fa40(void);
extern "C" void g4r_184fc00(void);
extern "C" void g4r_184fd80(void);
extern "C" void g4r_1850130(void);
extern "C" void g4r_1850210(void);
extern "C" void g4r_1850260(void);
extern "C" void g4r_18502f0(void);

// ----------------------------------------------------------------------------
// Function: hkpShapeHashUtil::writeTransform  (binary VA: 0x184ee60)
// Original: hkpShapeHashUtil::writeTransform
// ----------------------------------------------------------------------------
int hkpShapeHashUtil::writeTransform(hkpShapeHashUtil::Self *self, const hkTransformf::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_184ee60)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpShapeHashUtil::writeQsTransform  (binary VA: 0x184f020)
// Original: hkpShapeHashUtil::writeQsTransform
// ----------------------------------------------------------------------------
int hkpShapeHashUtil::writeQsTransform(hkpShapeHashUtil::Self *self, const hkQsTransformf::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_184f020)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpShapeHashUtil::writeSphereShape  (binary VA: 0x184f100)
// Original: hkpShapeHashUtil::writeSphereShape
// ----------------------------------------------------------------------------
int hkpShapeHashUtil::writeSphereShape(hkpShapeHashUtil::Self *self, const hkpSphereShape::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_184f100)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpShapeHashUtil::writeCylinderShape  (binary VA: 0x184f140)
// Original: hkpShapeHashUtil::writeCylinderShape
// ----------------------------------------------------------------------------
int hkpShapeHashUtil::writeCylinderShape(int *a1, hkpCylinderShape::Self *a2, int a3, int a4, int a5, float a6, int a7, int a8, int a9, int a10, int a11)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_184f140)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpShapeHashUtil::writeTriangleShape  (binary VA: 0x184f2a0)
// Original: hkpShapeHashUtil::writeTriangleShape
// ----------------------------------------------------------------------------
int hkpShapeHashUtil::writeTriangleShape(int *a1, uint32_t *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_184f2a0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpShapeHashUtil::writeBoxShape  (binary VA: 0x184f430)
// Original: hkpShapeHashUtil::writeBoxShape
// ----------------------------------------------------------------------------
int hkpShapeHashUtil::writeBoxShape(int *a1, uint32_t *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_184f430)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpShapeHashUtil::writeCapsuleShape  (binary VA: 0x184f4f0)
// Original: hkpShapeHashUtil::writeCapsuleShape
// ----------------------------------------------------------------------------
int hkpShapeHashUtil::writeCapsuleShape(hkpShapeHashUtil::Self *self, const hkpCapsuleShape::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_184f4f0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpShapeHashUtil::writeConvexVerticesShape  (binary VA: 0x184f600)
// Original: hkpShapeHashUtil::writeConvexVerticesShape
// ----------------------------------------------------------------------------
int hkpShapeHashUtil::writeConvexVerticesShape(int *a1, hkpConvexVerticesShape::Self *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_184f600)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpShapeHashUtil::writeSampledHeightFieldShape  (binary VA: 0x184f760)
// Original: hkpShapeHashUtil::writeSampledHeightFieldShape
// ----------------------------------------------------------------------------
int hkpShapeHashUtil::writeSampledHeightFieldShape(hkpShapeHashUtil::Self *self, const hkpSampledHeightFieldShape::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_184f760)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpShapeHashUtil::writeMultiRayShape  (binary VA: 0x184f8d0)
// Original: hkpShapeHashUtil::writeMultiRayShape
// ----------------------------------------------------------------------------
int hkpShapeHashUtil::writeMultiRayShape(hkpShapeHashUtil::Self *self, const hkpMultiRayShape::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_184f8d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpShapeHashUtil::writePhantomCallbackShape  (binary VA: 0x184fa40)
// Original: hkpShapeHashUtil::writePhantomCallbackShape
// ----------------------------------------------------------------------------
int hkpShapeHashUtil::writePhantomCallbackShape(hkpShapeHashUtil::Self *self, const hkpPhantomCallbackShape::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_184fa40)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpShapeHashUtil::writePlaneShape  (binary VA: 0x184fc00)
// Original: hkpShapeHashUtil::writePlaneShape
// ----------------------------------------------------------------------------
int hkpShapeHashUtil::writePlaneShape(int *a1, uint32_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_184fc00)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpShapeHashUtil::writeMoppBvTreeShape  (binary VA: 0x184fd80)
// Original: hkpShapeHashUtil::writeMoppBvTreeShape
// ----------------------------------------------------------------------------
int hkpShapeHashUtil::writeMoppBvTreeShape(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_184fd80)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpShapeHashUtil::writeConvexTranslateShape  (binary VA: 0x1850080)
// Original: hkpShapeHashUtil::writeConvexTranslateShape
// ----------------------------------------------------------------------------
int hkpShapeHashUtil::writeConvexTranslateShape(int *a1, uint32_t *a2, int a3)
{
  int v3;
  int v4;
  int v6;
  int v7;
  int v8;

  v6 = a2[8];
  G4_VCALL<void>(a1, 24, &v6, 4);
  v3 = *a1;
  v8 = a2[9];
  (*(void (**)(int *, int *, int))(v3 + 24))(a1, &v8, 4);
  v4 = *a1;
  v7 = a2[10];
  (*(void (**)(int *, int *, int))(v4 + 24))(a1, &v7, 4);
  return hkpShapeHashUtil::writeShape(a1, a2[6], a3);
}

// ----------------------------------------------------------------------------
// Function: hkpShapeHashUtil::writeConvexTransformShape  (binary VA: 0x1850130)
// Original: hkpShapeHashUtil::writeConvexTransformShape
// ----------------------------------------------------------------------------
int hkpShapeHashUtil::writeConvexTransformShape(hkpShapeHashUtil::Self *a1, uint32_t *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1850130)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpShapeHashUtil::writeTransformShape  (binary VA: 0x1850210)
// Original: hkpShapeHashUtil::writeTransformShape
// ----------------------------------------------------------------------------
int hkpShapeHashUtil::writeTransformShape(hkpShapeHashUtil::Self *a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1850210)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpShapeHashUtil::writeShapeContainer  (binary VA: 0x1850260)
// Original: hkpShapeHashUtil::writeShapeContainer
// ----------------------------------------------------------------------------
void ** hkpShapeHashUtil::writeShapeContainer(int a1, int a2, int a3)
{
  return (void **)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1850260)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpShapeHashUtil::writeBvShape  (binary VA: 0x18502f0)
// Original: hkpShapeHashUtil::writeBvShape
// ----------------------------------------------------------------------------
int hkpShapeHashUtil::writeBvShape(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_18502f0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}


