#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpSymmetr.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_169c0c0(void);
extern "C" void g4r_169c210(void);
extern "C" void g4r_169c750(void);
extern "C" void g4r_169c800(void);
extern "C" void g4r_169c970(void);
extern "C" void g4r_169c9e0(void);
extern "C" void g4r_169ca50(void);
extern "C" void g4r_169cac0(void);
extern "C" void g4r_169cbe0(void);
extern "C" void g4r_169cc90(void);
extern "C" void g4r_169cd40(void);
extern "C" void g4r_16a1a90(void);
extern "C" void g4r_16a51c0(void);
extern "C" void g4r_16bc380(void);
extern "C" void g4r_16c0c60(void);
extern "C" void g4r_16c8410(void);
extern "C" void g4r_16c8560(void);
extern "C" void g4r_16c8840(void);
extern "C" void g4r_16c8b90(void);
extern "C" void g4r_16c8d20(void);
extern "C" void g4r_16c8d90(void);
extern "C" void g4r_16c8eb0(void);
extern "C" void g4r_16cdd50(void);
extern "C" void g4r_16ce220(void);
extern "C" void g4r_16ced30(void);
extern "C" void g4r_16cf030(void);
extern "C" void g4r_16cf150(void);
extern "C" void g4r_16cf1c0(void);
extern "C" void g4r_16cf2e0(void);
extern "C" void g4r_16cf7e0(void);
extern "C" void g4r_16cfb40(void);
extern "C" void g4r_16d0590(void);
extern "C" void g4r_16d1590(void);
extern "C" void g4r_16d18a0(void);
extern "C" void g4r_16d1ae0(void);
extern "C" void g4r_16d1b50(void);
extern "C" void g4r_16d1c70(void);
extern "C" void g4r_16d21f0(void);
extern "C" void g4r_16dba40(void);
extern "C" void g4r_16ea2e0(void);
extern "C" void g4r_16ea450(void);
extern "C" void g4r_16ec170(void);
extern "C" void g4r_16ec340(void);
extern "C" void g4r_16ec440(void);
extern "C" void g4r_16ee890(void);
extern "C" void g4r_16efe50(void);
extern "C" void g4r_1705910(void);
extern "C" void g4r_1705c20(void);
extern "C" void g4r_1705fc0(void);
extern "C" void g4r_170c330(void);
extern "C" void g4r_170c3a0(void);
extern "C" void g4r_170c4c0(void);
extern "C" void g4r_170c570(void);
extern "C" void g4r_170cee0(void);
extern "C" void g4r_170f300(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_16a1210(void);
extern "C" void g4r_16a4af0(void);
extern "C" void g4r_16bc0e0(void);
extern "C" void g4r_16db730(void);
extern "C" void g4r_16efb50(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_169c330(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_169c330(void);

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpBvTreeStreamAgent_b17254::getPenetrations  (binary VA: 0x169beb0)
// Original: hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent>::getPenetrations
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpBvTreeStreamAgent_b17254::getPenetrations(int a1, int a2, int a3, int a4, int a5)
{
  uint32_t v6[4];

  LOBYTE(v6[1]) = 0;
  v6[0] = ((uint32_t)(uintptr_t)&off_209B848);
  v6[2] = a5;
  return hkpBvTreeStreamAgent::getPenetrations(a1, a3, a2, a4, (int)(uintptr_t)(v6));
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpBvTreeAgent_1bd3bf::staticGetPenetrations  (binary VA: 0x169bf10)
// Original: hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::staticGetPenetrations
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpBvTreeAgent_1bd3bf::staticGetPenetrations(int a1, int a2, int a3, int a4)
{
  uint32_t v5[4];

  LOBYTE(v5[1]) = 0;
  v5[0] = ((uint32_t)(uintptr_t)&off_209B848);
  v5[2] = a4;
  return hkpBvTreeAgent::staticGetPenetrations(a2, a1, a3, v5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpBvTreeStreamAgent_b17254::getClosestPoints  (binary VA: 0x169bfb0)
// Original: hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent>::getClosestPoints
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpBvTreeStreamAgent_b17254::getClosestPoints(int a1, int a2, int a3, int a4, int a5)
{
  uint32_t v6[4];

  v6[1] = 2139095022;
  v6[0] = ((uint32_t)(uintptr_t)&off_209B818);
  v6[2] = a5;
  return hkpBvTreeStreamAgent::getClosestPoints(a1, a3, a2, a4, (int)(uintptr_t)(v6));
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpBvTreeAgent_1bd3bf::staticGetClosestPoints  (binary VA: 0x169c010)
// Original: hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::staticGetClosestPoints
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpBvTreeAgent_1bd3bf::staticGetClosestPoints(int a1, int a2, int a3, int a4)
{
  uint32_t v5[4];

  v5[1] = 2139095022;
  v5[0] = ((uint32_t)(uintptr_t)&off_209B818);
  v5[2] = a4;
  return hkpBvTreeAgent::staticGetClosestPoints(a2, a1, a3, v5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgent_hkpBvTreeStreamAgent_8ab76a::linearCast  (binary VA: 0x169c0c0)
// Original: hkpSymmetricAgent<hkpBvTreeStreamAgent>::linearCast
// ----------------------------------------------------------------------------
int hkpSymmetricAgent_hkpBvTreeStreamAgent_8ab76a::linearCast(int a1, int a2, int a3, int a4, int a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_169c0c0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpBvTreeAgent_1bd3bf::staticLinearCast  (binary VA: 0x169c210)
// Original: hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::staticLinearCast
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpBvTreeAgent_1bd3bf::staticLinearCast(int a1, int a2, float *a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_169c210)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgent_hkpShapeCollectionAgent_42da58::linearCast  (binary VA: 0x169c330)
// Original: hkpSymmetricAgent<hkpShapeCollectionAgent>::linearCast
// ----------------------------------------------------------------------------
int hkpSymmetricAgent_hkpShapeCollectionAgent_42da58::linearCast(int a1, int a2, int a3, int a4, int a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_169c330)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpBvTreeStreamAgent_b17254::updateShapeCollectionFilter  (binary VA: 0x169c570)
// Original: hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent>::updateShapeCollectionFilter
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpBvTreeStreamAgent_b17254::updateShapeCollectionFilter(uint32_t *a1, uint32_t *a2, int a3, int a4, int a5)
{
  return hkpBvTreeStreamAgent::updateShapeCollectionFilter(a1, a3, a2, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpShapeCollectionAgent_530a10::getPenetrations  (binary VA: 0x169c640)
// Original: hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::getPenetrations
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpShapeCollectionAgent_530a10::getPenetrations(int a1, int a2, int a3, int a4, int a5)
{
  uint32_t v6[4];

  LOBYTE(v6[1]) = 0;
  v6[0] = ((uint32_t)(uintptr_t)&off_209B848);
  v6[2] = a5;
  return hkpShapeCollectionAgent::getPenetrations(a1, a3, a2, a4, v6);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpShapeCollectionAgent_530a10::getClosestPoints  (binary VA: 0x169c6a0)
// Original: hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::getClosestPoints
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpShapeCollectionAgent_530a10::getClosestPoints(int a1, int a2, int a3, int a4, int a5)
{
  uint32_t v6[4];

  v6[1] = 2139095022;
  v6[0] = ((uint32_t)(uintptr_t)&off_209B818);
  v6[2] = a5;
  return hkpShapeCollectionAgent::getClosestPoints(a1, a3, a2, a4, v6);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpShapeCollectionAgent_530a10::updateShapeCollectionFilter  (binary VA: 0x169c700)
// Original: hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::updateShapeCollectionFilter
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpShapeCollectionAgent_530a10::updateShapeCollectionFilter(int a1, int a2, int a3, int a4, int a5)
{
  return hkpShapeCollectionAgent::updateShapeCollectionFilter(a1, a3, a2, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgent_hkpBvTreeStreamAgent_8ab76a::Destroy  (binary VA: 0x169c750)
// Original: hkpSymmetricAgent<hkpBvTreeStreamAgent>::~hkpSymmetricAgent
// ----------------------------------------------------------------------------
void hkpSymmetricAgent_hkpBvTreeStreamAgent_8ab76a::Destroy(hkpSymmetricAgent<hkpBvTreeStreamAgent::Self> *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_169c750)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgent_hkpShapeCollectionAgent_42da58::Destroy  (binary VA: 0x169c800)
// Original: hkpSymmetricAgent<hkpShapeCollectionAgent>::~hkpSymmetricAgent
// ----------------------------------------------------------------------------
void hkpSymmetricAgent_hkpShapeCollectionAgent_42da58::Destroy(hkpSymmetricAgent<hkpShapeCollectionAgent::Self> *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_169c800)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpBvTreeStreamAgent_b17254::Destroy  (binary VA: 0x169c970)
// Original: hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent>::~hkpSymmetricAgentLinearCast
// ----------------------------------------------------------------------------
void hkpSymmetricAgentLinearCast_hkpBvTreeStreamAgent_b17254::Destroy(hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent::Self> *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_169c970)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpShapeCollectionAgent_530a10::Destroy  (binary VA: 0x169c9e0)
// Original: hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::~hkpSymmetricAgentLinearCast
// ----------------------------------------------------------------------------
void hkpSymmetricAgentLinearCast_hkpShapeCollectionAgent_530a10::Destroy(hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent::Self> *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_169c9e0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgent_hkpShapeCollectionAgent_42da58::Destroy_ea169ca50  (binary VA: 0x169ca50)
// Original: hkpSymmetricAgent<hkpShapeCollectionAgent>::~hkpSymmetricAgent
// ----------------------------------------------------------------------------
void hkpSymmetricAgent_hkpShapeCollectionAgent_42da58::Destroy_ea169ca50(hkpSymmetricAgent<hkpShapeCollectionAgent::Self> *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_169ca50)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgent_hkpBvTreeStreamAgent_8ab76a::Destroy_ea169cac0  (binary VA: 0x169cac0)
// Original: hkpSymmetricAgent<hkpBvTreeStreamAgent>::~hkpSymmetricAgent
// ----------------------------------------------------------------------------
void hkpSymmetricAgent_hkpBvTreeStreamAgent_8ab76a::Destroy_ea169cac0(hkpSymmetricAgent<hkpBvTreeStreamAgent::Self> *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_169cac0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpShapeCollectionAgent_530a10::Destroy_ea169cbe0  (binary VA: 0x169cbe0)
// Original: hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::~hkpSymmetricAgentLinearCast
// ----------------------------------------------------------------------------
void hkpSymmetricAgentLinearCast_hkpShapeCollectionAgent_530a10::Destroy_ea169cbe0(hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent::Self> *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_169cbe0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpBvTreeStreamAgent_b17254::Destroy_ea169cc90  (binary VA: 0x169cc90)
// Original: hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent>::~hkpSymmetricAgentLinearCast
// ----------------------------------------------------------------------------
void hkpSymmetricAgentLinearCast_hkpBvTreeStreamAgent_b17254::Destroy_ea169cc90(hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent::Self> *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_169cc90)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpShapeCollectionAgent_530a10::processCollision  (binary VA: 0x169cd40)
// Original: hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::processCollision
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpShapeCollectionAgent_530a10::processCollision(int a1, int a2, int a3, int a4, float *a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_169cd40)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpSphereBoxAgent_5d8cb1::Destroy  (binary VA: 0x169e410)
// Original: hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::~hkpSymmetricAgentLinearCast
// ----------------------------------------------------------------------------
void hkpSymmetricAgentLinearCast_hkpSphereBoxAgent_5d8cb1::Destroy(hkpSymmetricAgentLinearCast<hkpSphereBoxAgent::Self> *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpSphereBoxAgent_5d8cb1::updateShapeCollectionFilter  (binary VA: 0x16a1200)
// Original: hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::updateShapeCollectionFilter
// ----------------------------------------------------------------------------
void hkpSymmetricAgentLinearCast_hkpSphereBoxAgent_5d8cb1::updateShapeCollectionFilter()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpSphereBoxAgent_5d8cb1::staticLinearCast  (binary VA: 0x16a1210)
// Original: hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::staticLinearCast
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpSphereBoxAgent_5d8cb1::staticLinearCast(int a1, int a2, float *a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16a1210)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpSphereBoxAgent_5d8cb1::Destroy_ea16a1330  (binary VA: 0x16a1330)
// Original: hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::~hkpSymmetricAgentLinearCast
// ----------------------------------------------------------------------------
void hkpSymmetricAgentLinearCast_hkpSphereBoxAgent_5d8cb1::Destroy_ea16a1330(hkpSymmetricAgentLinearCast<hkpSphereBoxAgent::Self> *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 16;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpSphereBoxAgent_5d8cb1::processCollision  (binary VA: 0x16a1a90)
// Original: hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::processCollision
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpSphereBoxAgent_5d8cb1::processCollision(int a1, uint32_t *a2, uint32_t *a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16a1a90)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpSphereBoxAgent_5d8cb1::staticGetPenetrations  (binary VA: 0x16a1f20)
// Original: hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::staticGetPenetrations
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpSphereBoxAgent_5d8cb1::staticGetPenetrations(uint32_t *a1, uint32_t *a2, int a3, int a4)
{
  uint32_t v5[4];

  LOBYTE(v5[1]) = 0;
  v5[0] = ((uint32_t)(uintptr_t)&off_209B848);
  v5[2] = a4;
  return hkpSphereBoxAgent::staticGetPenetrations(a2, a1, a3, (int)(uintptr_t)(v5));
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpSphereBoxAgent_5d8cb1::getPenetrations  (binary VA: 0x16a1fc0)
// Original: hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::getPenetrations
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpSphereBoxAgent_5d8cb1::getPenetrations(int a1, uint32_t *a2, uint32_t *a3, int a4, int a5)
{
  uint32_t v6[4];

  LOBYTE(v6[1]) = 0;
  v6[0] = ((uint32_t)(uintptr_t)&off_209B848);
  v6[2] = a5;
  return hkpSphereBoxAgent::getPenetrations(a1, a3, a2, a4, (int)(uintptr_t)(v6));
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpSphereBoxAgent_5d8cb1::staticGetClosestPoints  (binary VA: 0x16a2590)
// Original: hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::staticGetClosestPoints
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpSphereBoxAgent_5d8cb1::staticGetClosestPoints(uint32_t *a1, uint32_t *a2, int a3, int a4)
{
  int v5[4];

  v5[1] = 2139095022;
  v5[0] = (int)((uint32_t)(uintptr_t)&off_209B818);
  v5[2] = a4;
  return hkpSphereBoxAgent::staticGetClosestPoints(a2, a1, a3, v5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpSphereBoxAgent_5d8cb1::getClosestPoints  (binary VA: 0x16a2b60)
// Original: hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::getClosestPoints
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpSphereBoxAgent_5d8cb1::getClosestPoints(int a1, uint32_t *a2, uint32_t *a3, int a4, int a5)
{
  int v6[4];

  v6[1] = 2139095022;
  v6[0] = (int)((uint32_t)(uintptr_t)&off_209B818);
  v6[2] = a5;
  return hkpSphereBoxAgent::getClosestPoints(a1, a3, a2, a4, v6);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_4500b0::Destroy  (binary VA: 0x16a4ac0)
// Original: hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::~hkpSymmetricAgentLinearCast
// ----------------------------------------------------------------------------
void hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_4500b0::Destroy(hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent::Self> *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_4500b0::updateShapeCollectionFilter  (binary VA: 0x16a4ae0)
// Original: hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::updateShapeCollectionFilter
// ----------------------------------------------------------------------------
void hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_4500b0::updateShapeCollectionFilter()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_4500b0::staticLinearCast  (binary VA: 0x16a4af0)
// Original: hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::staticLinearCast
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_4500b0::staticLinearCast(int a1, int a2, float *a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16a4af0)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_4500b0::Destroy_ea16a4c10  (binary VA: 0x16a4c10)
// Original: hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::~hkpSymmetricAgentLinearCast
// ----------------------------------------------------------------------------
void hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_4500b0::Destroy_ea16a4c10(hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent::Self> *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 32;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_4500b0::staticGetPenetrations  (binary VA: 0x16a4e70)
// Original: hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::staticGetPenetrations
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_4500b0::staticGetPenetrations(int *a1, int *a2, int a3, int a4)
{
  uint32_t v5[4];

  LOBYTE(v5[1]) = 0;
  v5[0] = ((uint32_t)(uintptr_t)&off_209B848);
  v5[2] = a4;
  return hkpSphereTriangleAgent::staticGetPenetrations(a2, a1, a3, (int)(uintptr_t)(v5));
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_4500b0::getPenetrations  (binary VA: 0x16a5160)
// Original: hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::getPenetrations
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_4500b0::getPenetrations(int a1, int *a2, int *a3, int a4, int a5)
{
  uint32_t v6[4];

  LOBYTE(v6[1]) = 0;
  v6[0] = ((uint32_t)(uintptr_t)&off_209B848);
  v6[2] = a5;
  return hkpSphereTriangleAgent::getPenetrations(a1, a3, a2, a4, (int)(uintptr_t)(v6));
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_4500b0::processCollision  (binary VA: 0x16a51c0)
// Original: hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::processCollision
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_4500b0::processCollision(int a1, float **a2, int *a3, int a4, float *a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16a51c0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_4500b0::getClosestPoints  (binary VA: 0x16a5ed0)
// Original: hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::getClosestPoints
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_4500b0::getClosestPoints(int a1, float **a2, int *a3, int a4, int a5)
{
  int v6[4];

  v6[1] = 2139095022;
  v6[0] = (int)((uint32_t)(uintptr_t)&off_209B818);
  v6[2] = a5;
  return hkpSphereTriangleAgent::getClosestPoints(a1, a3, a2, a4, v6);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_4500b0::staticGetClosestPoints  (binary VA: 0x16a6b80)
// Original: hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::staticGetClosestPoints
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_4500b0::staticGetClosestPoints(float **a1, int *a2, int a3, int a4)
{
  uint32_t v5[4];

  v5[1] = 2139095022;
  v5[0] = ((uint32_t)(uintptr_t)&off_209B818);
  v5[2] = a4;
  return hkpSphereTriangleAgent::staticGetClosestPoints(a2, a1, a3, (int)(uintptr_t)(v5));
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_5d9101::Destroy  (binary VA: 0x16bc0b0)
// Original: hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::~hkpSymmetricAgentLinearCast
// ----------------------------------------------------------------------------
void hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_5d9101::Destroy(hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent::Self> *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_5d9101::updateShapeCollectionFilter  (binary VA: 0x16bc0d0)
// Original: hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::updateShapeCollectionFilter
// ----------------------------------------------------------------------------
void hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_5d9101::updateShapeCollectionFilter()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_5d9101::staticLinearCast  (binary VA: 0x16bc0e0)
// Original: hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::staticLinearCast
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_5d9101::staticLinearCast(int a1, int a2, float *a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16bc0e0)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_5d9101::Destroy_ea16bc200  (binary VA: 0x16bc200)
// Original: hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::~hkpSymmetricAgentLinearCast
// ----------------------------------------------------------------------------
void hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_5d9101::Destroy_ea16bc200(hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent::Self> *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 16;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_5d9101::processCollision  (binary VA: 0x16bc380)
// Original: hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::processCollision
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_5d9101::processCollision(int a1, int *a2, int *a3, int a4, float *a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16bc380)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_5d9101::staticGetPenetrations  (binary VA: 0x16bce40)
// Original: hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::staticGetPenetrations
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_5d9101::staticGetPenetrations(int *a1, int *a2, int a3, int a4)
{
  uint32_t v5[4];

  LOBYTE(v5[1]) = 0;
  v5[0] = ((uint32_t)(uintptr_t)&off_209B848);
  v5[2] = a4;
  return hkpSphereCapsuleAgent::staticGetPenetrations(a2, a1, a3, (int)(uintptr_t)(v5));
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_5d9101::getPenetrations  (binary VA: 0x16bcee0)
// Original: hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::getPenetrations
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_5d9101::getPenetrations(int a1, int *a2, int *a3, int a4, int a5)
{
  uint32_t v6[4];

  LOBYTE(v6[1]) = 0;
  v6[0] = ((uint32_t)(uintptr_t)&off_209B848);
  v6[2] = a5;
  return hkpSphereCapsuleAgent::getPenetrations(a1, a3, a2, a4, (int)(uintptr_t)(v6));
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_5d9101::staticGetClosestPoints  (binary VA: 0x16bd530)
// Original: hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::staticGetClosestPoints
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_5d9101::staticGetClosestPoints(uint32_t *a1, uint32_t *a2, int a3, int a4)
{
  int v5[4];

  v5[1] = 2139095022;
  v5[0] = (int)((uint32_t)(uintptr_t)&off_209B818);
  v5[2] = a4;
  return hkpSphereCapsuleAgent::staticGetClosestPoints(a2, a1, a3, v5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_5d9101::getClosestPoints  (binary VA: 0x16be1c0)
// Original: hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::getClosestPoints
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_5d9101::getClosestPoints(int a1, uint32_t *a2, uint32_t *a3, int a4, int a5)
{
  int v6[4];

  v6[1] = 2139095022;
  v6[0] = (int)((uint32_t)(uintptr_t)&off_209B818);
  v6[2] = a5;
  return hkpSphereCapsuleAgent::getClosestPoints(a1, a3, a2, a4, v6);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpShapeCollectionAgent_530a10::staticGetPenetrations  (binary VA: 0x16c08d0)
// Original: hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::staticGetPenetrations
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpShapeCollectionAgent_530a10::staticGetPenetrations(int a1, uint32_t *a2, int a3, int a4)
{
  uint32_t v5[4];

  LOBYTE(v5[1]) = 0;
  v5[0] = ((uint32_t)(uintptr_t)&off_209B848);
  v5[2] = a4;
  return hkpShapeCollectionAgent::staticGetPenetrations(a2, a1, a3, (int)(uintptr_t)(v5));
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpShapeCollectionAgent_530a10::staticLinearCast  (binary VA: 0x16c0c60)
// Original: hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::staticLinearCast
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpShapeCollectionAgent_530a10::staticLinearCast(int a1, uint32_t *a2, float *a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16c0c60)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpShapeCollectionAgent_530a10::staticGetClosestPoints  (binary VA: 0x16c10a0)
// Original: hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::staticGetClosestPoints
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpShapeCollectionAgent_530a10::staticGetClosestPoints(int a1, uint32_t *a2, int a3, int a4)
{
  uint32_t v5[4];

  v5[1] = 2139095022;
  v5[0] = ((uint32_t)(uintptr_t)&off_209B818);
  v5[2] = a4;
  return hkpShapeCollectionAgent::staticGetClosestPoints(a2, a1, a3, (int)(uintptr_t)(v5));
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpMoppAgent_39c288::getPenetrations  (binary VA: 0x16c8350)
// Original: hkpSymmetricAgentLinearCast<hkpMoppAgent>::getPenetrations
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpMoppAgent_39c288::getPenetrations(int a1, int a2, int a3, int a4, int a5)
{
  uint32_t v6[4];

  LOBYTE(v6[1]) = 0;
  v6[0] = ((uint32_t)(uintptr_t)&off_209B848);
  v6[2] = a5;
  return hkpBvTreeAgent::getPenetrations(a1, a3, a2, a4, v6);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpMoppAgent_39c288::getClosestPoints  (binary VA: 0x16c83b0)
// Original: hkpSymmetricAgentLinearCast<hkpMoppAgent>::getClosestPoints
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpMoppAgent_39c288::getClosestPoints(int a1, int a2, int a3, int a4, int a5)
{
  uint32_t v6[4];

  v6[1] = 2139095022;
  v6[0] = ((uint32_t)(uintptr_t)&off_209B818);
  v6[2] = a5;
  return hkpBvTreeAgent::getClosestPoints(a1, a3, a2, a4, v6);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgent_hkpMoppAgent_c136fc::linearCast  (binary VA: 0x16c8410)
// Original: hkpSymmetricAgent<hkpMoppAgent>::linearCast
// ----------------------------------------------------------------------------
int hkpSymmetricAgent_hkpMoppAgent_c136fc::linearCast(int a1, int a2, int a3, int a4, int a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16c8410)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpMoppAgent_39c288::processCollision  (binary VA: 0x16c8560)
// Original: hkpSymmetricAgentLinearCast<hkpMoppAgent>::processCollision
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpMoppAgent_39c288::processCollision(int a1, int a2, int a3, int a4, float *a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16c8560)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpMoppAgent_39c288::updateShapeCollectionFilter  (binary VA: 0x16c8730)
// Original: hkpSymmetricAgentLinearCast<hkpMoppAgent>::updateShapeCollectionFilter
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpMoppAgent_39c288::updateShapeCollectionFilter(int a1, int a2, int a3, int a4, int a5)
{
  return (int)(uintptr_t)(hkpBvTreeAgent::updateShapeCollectionFilter(a1, a3, a2, a4, a5));
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpMoppAgent_39c288::staticGetPenetrations  (binary VA: 0x16c8780)
// Original: hkpSymmetricAgentLinearCast<hkpMoppAgent>::staticGetPenetrations
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpMoppAgent_39c288::staticGetPenetrations(int a1, int a2, int a3, int a4)
{
  uint32_t v5[4];

  LOBYTE(v5[1]) = 0;
  v5[0] = ((uint32_t)(uintptr_t)&off_209B848);
  v5[2] = a4;
  return hkpBvTreeAgent::staticGetPenetrations(a2, a1, a3, v5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpMoppAgent_39c288::staticGetClosestPoints  (binary VA: 0x16c87e0)
// Original: hkpSymmetricAgentLinearCast<hkpMoppAgent>::staticGetClosestPoints
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpMoppAgent_39c288::staticGetClosestPoints(int a1, int a2, int a3, int a4)
{
  uint32_t v5[4];

  v5[1] = 2139095022;
  v5[0] = ((uint32_t)(uintptr_t)&off_209B818);
  v5[2] = a4;
  return hkpBvTreeAgent::staticGetClosestPoints(a2, a1, a3, v5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgent_hkpMoppAgent_c136fc::Destroy  (binary VA: 0x16c8840)
// Original: hkpSymmetricAgent<hkpMoppAgent>::~hkpSymmetricAgent
// ----------------------------------------------------------------------------
void hkpSymmetricAgent_hkpMoppAgent_c136fc::Destroy(hkpSymmetricAgent<hkpMoppAgent::Self> *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16c8840)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpMoppAgent_39c288::staticLinearCast  (binary VA: 0x16c8b90)
// Original: hkpSymmetricAgentLinearCast<hkpMoppAgent>::staticLinearCast
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpMoppAgent_39c288::staticLinearCast(const hkTransformf::Self **a1, const hkTransformf::Self **a2, float *a3, int a4, float a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16c8b90)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, COERCE_UNSIGNED_INT(a5));
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpMoppAgent_39c288::Destroy  (binary VA: 0x16c8d20)
// Original: hkpSymmetricAgentLinearCast<hkpMoppAgent>::~hkpSymmetricAgentLinearCast
// ----------------------------------------------------------------------------
void hkpSymmetricAgentLinearCast_hkpMoppAgent_39c288::Destroy(hkpSymmetricAgentLinearCast<hkpMoppAgent::Self> *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16c8d20)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgent_hkpMoppAgent_c136fc::Destroy_ea16c8d90  (binary VA: 0x16c8d90)
// Original: hkpSymmetricAgent<hkpMoppAgent>::~hkpSymmetricAgent
// ----------------------------------------------------------------------------
void hkpSymmetricAgent_hkpMoppAgent_c136fc::Destroy_ea16c8d90(hkpSymmetricAgent<hkpMoppAgent::Self> *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16c8d90)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpMoppAgent_39c288::Destroy_ea16c8eb0  (binary VA: 0x16c8eb0)
// Original: hkpSymmetricAgentLinearCast<hkpMoppAgent>::~hkpSymmetricAgentLinearCast
// ----------------------------------------------------------------------------
void hkpSymmetricAgentLinearCast_hkpMoppAgent_39c288::Destroy_ea16c8eb0(hkpSymmetricAgentLinearCast<hkpMoppAgent::Self> *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16c8eb0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpTransformAgent_52dea0::Destroy  (binary VA: 0x16cdc70)
// Original: hkpSymmetricAgentLinearCast<hkpTransformAgent>::~hkpSymmetricAgentLinearCast
// ----------------------------------------------------------------------------
void hkpSymmetricAgentLinearCast_hkpTransformAgent_52dea0::Destroy(hkpSymmetricAgentLinearCast<hkpTransformAgent::Self> *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgent_hkpTransformAgent_17024b::Destroy  (binary VA: 0x16cdc90)
// Original: hkpSymmetricAgent<hkpTransformAgent>::~hkpSymmetricAgent
// ----------------------------------------------------------------------------
void hkpSymmetricAgent_hkpTransformAgent_17024b::Destroy(hkpSymmetricAgent<hkpTransformAgent::Self> *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgent_hkpTransformAgent_17024b::linearCast  (binary VA: 0x16cdd50)
// Original: hkpSymmetricAgent<hkpTransformAgent>::linearCast
// ----------------------------------------------------------------------------
int hkpSymmetricAgent_hkpTransformAgent_17024b::linearCast(int a1, int a2, const hkTransformf::Self **a3, int a4, int a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16cdd50)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpTransformAgent_52dea0::getClosestPoints  (binary VA: 0x16cdf30)
// Original: hkpSymmetricAgentLinearCast<hkpTransformAgent>::getClosestPoints
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpTransformAgent_52dea0::getClosestPoints(int a1, int a2, const hkTransformf::Self **a3, int a4, int a5)
{
  uint32_t v6[4];

  v6[1] = 2139095022;
  v6[0] = ((uint32_t)(uintptr_t)&off_209B818);
  v6[2] = a5;
  return hkpTransformAgent::getClosestPoints(a1, a3, a2, a4, (int)(uintptr_t)(v6));
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpTransformAgent_52dea0::getPenetrations  (binary VA: 0x16ce020)
// Original: hkpSymmetricAgentLinearCast<hkpTransformAgent>::getPenetrations
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpTransformAgent_52dea0::getPenetrations(int a1, int a2, const hkTransformf::Self **a3, int a4, int a5)
{
  uint32_t v6[4];

  LOBYTE(v6[1]) = 0;
  v6[0] = ((uint32_t)(uintptr_t)&off_209B848);
  v6[2] = a5;
  return hkpTransformAgent::getPenetrations(a1, a3, a2, a4, (int)(uintptr_t)(v6));
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpTransformAgent_52dea0::updateShapeCollectionFilter  (binary VA: 0x16ce110)
// Original: hkpSymmetricAgentLinearCast<hkpTransformAgent>::updateShapeCollectionFilter
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpTransformAgent_52dea0::updateShapeCollectionFilter(int a1, int a2, const hkTransformf::Self **a3, int a4, int a5)
{
  return hkpTransformAgent::updateShapeCollectionFilter(a1, a3, a2, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpTransformAgent_52dea0::staticLinearCast  (binary VA: 0x16ce220)
// Original: hkpSymmetricAgentLinearCast<hkpTransformAgent>::staticLinearCast
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpTransformAgent_52dea0::staticLinearCast(int *a1, const hkTransformf::Self **a2, float *a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16ce220)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpTransformAgent_52dea0::staticGetClosestPoints  (binary VA: 0x16ce3f0)
// Original: hkpSymmetricAgentLinearCast<hkpTransformAgent>::staticGetClosestPoints
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpTransformAgent_52dea0::staticGetClosestPoints(int *a1, const hkTransformf::Self **a2, uint32_t *a3, int a4)
{
  uint32_t v5[4];

  v5[1] = 2139095022;
  v5[0] = ((uint32_t)(uintptr_t)&off_209B818);
  v5[2] = a4;
  return hkpTransformAgent::staticGetClosestPoints(a2, a1, a3, (int)(uintptr_t)(v5));
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpTransformAgent_52dea0::staticGetPenetrations  (binary VA: 0x16ce500)
// Original: hkpSymmetricAgentLinearCast<hkpTransformAgent>::staticGetPenetrations
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpTransformAgent_52dea0::staticGetPenetrations(int *a1, const hkTransformf::Self **a2, uint32_t *a3, int a4)
{
  uint32_t v5[4];

  LOBYTE(v5[1]) = 0;
  v5[0] = ((uint32_t)(uintptr_t)&off_209B848);
  v5[2] = a4;
  return hkpTransformAgent::staticGetPenetrations(a2, a1, a3, (int)(uintptr_t)(v5));
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgent_hkpTransformAgent_17024b::Destroy_ea16ce560  (binary VA: 0x16ce560)
// Original: hkpSymmetricAgent<hkpTransformAgent>::~hkpSymmetricAgent
// ----------------------------------------------------------------------------
void hkpSymmetricAgent_hkpTransformAgent_17024b::Destroy_ea16ce560(hkpSymmetricAgent<hkpTransformAgent::Self> *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 16;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpTransformAgent_52dea0::Destroy_ea16ce5c0  (binary VA: 0x16ce5c0)
// Original: hkpSymmetricAgentLinearCast<hkpTransformAgent>::~hkpSymmetricAgentLinearCast
// ----------------------------------------------------------------------------
void hkpSymmetricAgentLinearCast_hkpTransformAgent_52dea0::Destroy_ea16ce5c0(hkpSymmetricAgentLinearCast<hkpTransformAgent::Self> *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 16;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpTransformAgent_52dea0::processCollision  (binary VA: 0x16ced30)
// Original: hkpSymmetricAgentLinearCast<hkpTransformAgent>::processCollision
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpTransformAgent_52dea0::processCollision(int a1, int a2, const hkTransformf::Self **a3, int *a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16ced30)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpMultiSphereAgent_39928a::updateShapeCollectionFilter  (binary VA: 0x16cf020)
// Original: hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::updateShapeCollectionFilter
// ----------------------------------------------------------------------------
void hkpSymmetricAgentLinearCast_hkpMultiSphereAgent_39928a::updateShapeCollectionFilter()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgent_hkpMultiSphereAgent_c244fc::Destroy  (binary VA: 0x16cf030)
// Original: hkpSymmetricAgent<hkpMultiSphereAgent>::~hkpSymmetricAgent
// ----------------------------------------------------------------------------
void hkpSymmetricAgent_hkpMultiSphereAgent_c244fc::Destroy(hkpSymmetricAgent<hkpMultiSphereAgent::Self> *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16cf030)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpMultiSphereAgent_39928a::Destroy  (binary VA: 0x16cf150)
// Original: hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::~hkpSymmetricAgentLinearCast
// ----------------------------------------------------------------------------
void hkpSymmetricAgentLinearCast_hkpMultiSphereAgent_39928a::Destroy(hkpSymmetricAgentLinearCast<hkpMultiSphereAgent::Self> *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16cf150)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgent_hkpMultiSphereAgent_c244fc::Destroy_ea16cf1c0  (binary VA: 0x16cf1c0)
// Original: hkpSymmetricAgent<hkpMultiSphereAgent>::~hkpSymmetricAgent
// ----------------------------------------------------------------------------
void hkpSymmetricAgent_hkpMultiSphereAgent_c244fc::Destroy_ea16cf1c0(hkpSymmetricAgent<hkpMultiSphereAgent::Self> *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16cf1c0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpMultiSphereAgent_39928a::Destroy_ea16cf2e0  (binary VA: 0x16cf2e0)
// Original: hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::~hkpSymmetricAgentLinearCast
// ----------------------------------------------------------------------------
void hkpSymmetricAgentLinearCast_hkpMultiSphereAgent_39928a::Destroy_ea16cf2e0(hkpSymmetricAgentLinearCast<hkpMultiSphereAgent::Self> *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16cf2e0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpMultiSphereAgent_39928a::staticGetClosestPoints  (binary VA: 0x16cf5a0)
// Original: hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::staticGetClosestPoints
// ----------------------------------------------------------------------------
uint32_t * hkpSymmetricAgentLinearCast_hkpMultiSphereAgent_39928a::staticGetClosestPoints(int a1, int *a2, uint32_t *a3, int a4)
{
  uint32_t v5[4];

  v5[1] = 2139095022;
  v5[0] = ((uint32_t)(uintptr_t)&off_209B818);
  v5[2] = a4;
  return hkpMultiSphereAgent::staticGetClosestPoints(a2, a1, a3, (int)(uintptr_t)(v5));
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgent_hkpMultiSphereAgent_c244fc::linearCast  (binary VA: 0x16cf7e0)
// Original: hkpSymmetricAgent<hkpMultiSphereAgent>::linearCast
// ----------------------------------------------------------------------------
int hkpSymmetricAgent_hkpMultiSphereAgent_c244fc::linearCast(int a1, int a2, int *a3, int a4, int a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16cf7e0)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpMultiSphereAgent_39928a::staticLinearCast  (binary VA: 0x16cfb40)
// Original: hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::staticLinearCast
// ----------------------------------------------------------------------------
uint32_t * hkpSymmetricAgentLinearCast_hkpMultiSphereAgent_39928a::staticLinearCast(int a1, int *a2, float *a3, int a4, int a5)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16cfb40)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpMultiSphereAgent_39928a::getClosestPoints  (binary VA: 0x16cfe30)
// Original: hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::getClosestPoints
// ----------------------------------------------------------------------------
uint32_t * hkpSymmetricAgentLinearCast_hkpMultiSphereAgent_39928a::getClosestPoints(int a1, int a2, int *a3, int a4, int a5)
{
  uint32_t v6[4];

  v6[1] = 2139095022;
  v6[0] = ((uint32_t)(uintptr_t)&off_209B818);
  v6[2] = a5;
  return hkpMultiSphereAgent::getClosestPoints(a1, a3, a2, a4, (int)(uintptr_t)(v6));
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpMultiSphereAgent_39928a::staticGetPenetrations  (binary VA: 0x16d00a0)
// Original: hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::staticGetPenetrations
// ----------------------------------------------------------------------------
uint32_t * hkpSymmetricAgentLinearCast_hkpMultiSphereAgent_39928a::staticGetPenetrations(int a1, int *a2, uint32_t *a3, int a4)
{
  uint32_t v5[4];

  LOBYTE(v5[1]) = 0;
  v5[0] = ((uint32_t)(uintptr_t)&off_209B848);
  v5[2] = a4;
  return hkpMultiSphereAgent::staticGetPenetrations(a2, a1, a3, (int)(uintptr_t)(v5));
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpMultiSphereAgent_39928a::getPenetrations  (binary VA: 0x16d02d0)
// Original: hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::getPenetrations
// ----------------------------------------------------------------------------
uint32_t * hkpSymmetricAgentLinearCast_hkpMultiSphereAgent_39928a::getPenetrations(int a1, int a2, int *a3, int a4, int a5)
{
  uint32_t v6[4];

  LOBYTE(v6[1]) = 0;
  v6[0] = ((uint32_t)(uintptr_t)&off_209B848);
  v6[2] = a5;
  return hkpMultiSphereAgent::getPenetrations(a1, a3, a2, a4, v6);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpMultiSphereAgent_39928a::processCollision  (binary VA: 0x16d0590)
// Original: hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::processCollision
// ----------------------------------------------------------------------------
float * hkpSymmetricAgentLinearCast_hkpMultiSphereAgent_39928a::processCollision(int a1, int a2, int *a3, int a4, int a5)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16d0590)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpListAgent_19578b::updateShapeCollectionFilter  (binary VA: 0x16d1540)
// Original: hkpSymmetricAgentLinearCast<hkpListAgent>::updateShapeCollectionFilter
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpListAgent_19578b::updateShapeCollectionFilter(int a1, int *a2, int a3, int a4, int a5)
{
  return hkpListAgent::updateShapeCollectionFilter(a1, a3, a2, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgent_hkpListAgent_ec9aa9::Destroy  (binary VA: 0x16d1590)
// Original: hkpSymmetricAgent<hkpListAgent>::~hkpSymmetricAgent
// ----------------------------------------------------------------------------
void hkpSymmetricAgent_hkpListAgent_ec9aa9::Destroy(hkpSymmetricAgent<hkpListAgent::Self> *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16d1590)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpListAgent_19578b::processCollision  (binary VA: 0x16d18a0)
// Original: hkpSymmetricAgentLinearCast<hkpListAgent>::processCollision
// ----------------------------------------------------------------------------
hkLifoAllocator::Self * hkpSymmetricAgentLinearCast_hkpListAgent_19578b::processCollision(int a1, int *a2, int a3, int a4, float *a5)
{
  return (hkLifoAllocator::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16d18a0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpListAgent_19578b::Destroy  (binary VA: 0x16d1ae0)
// Original: hkpSymmetricAgentLinearCast<hkpListAgent>::~hkpSymmetricAgentLinearCast
// ----------------------------------------------------------------------------
void hkpSymmetricAgentLinearCast_hkpListAgent_19578b::Destroy(hkpSymmetricAgentLinearCast<hkpListAgent::Self> *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16d1ae0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgent_hkpListAgent_ec9aa9::Destroy_ea16d1b50  (binary VA: 0x16d1b50)
// Original: hkpSymmetricAgent<hkpListAgent>::~hkpSymmetricAgent
// ----------------------------------------------------------------------------
void hkpSymmetricAgent_hkpListAgent_ec9aa9::Destroy_ea16d1b50(hkpSymmetricAgent<hkpListAgent::Self> *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16d1b50)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpListAgent_19578b::Destroy_ea16d1c70  (binary VA: 0x16d1c70)
// Original: hkpSymmetricAgentLinearCast<hkpListAgent>::~hkpSymmetricAgentLinearCast
// ----------------------------------------------------------------------------
void hkpSymmetricAgentLinearCast_hkpListAgent_19578b::Destroy_ea16d1c70(hkpSymmetricAgentLinearCast<hkpListAgent::Self> *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16d1c70)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpListAgent_19578b::getClosestPoints  (binary VA: 0x16d2020)
// Original: hkpSymmetricAgentLinearCast<hkpListAgent>::getClosestPoints
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpListAgent_19578b::getClosestPoints(int a1, uint32_t *a2, int a3, int a4, int a5)
{
  uint32_t v6[4];

  v6[1] = 2139095022;
  v6[0] = ((uint32_t)(uintptr_t)&off_209B818);
  v6[2] = a5;
  return hkpListAgent::getClosestPoints(a1, a3, a2, a4, (int)(uintptr_t)(v6));
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgent_hkpListAgent_ec9aa9::linearCast  (binary VA: 0x16d21f0)
// Original: hkpSymmetricAgent<hkpListAgent>::linearCast
// ----------------------------------------------------------------------------
int hkpSymmetricAgent_hkpListAgent_ec9aa9::linearCast(int a1, uint32_t *a2, int a3, int a4, int a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16d21f0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpListAgent_19578b::getPenetrations  (binary VA: 0x16d23e0)
// Original: hkpSymmetricAgentLinearCast<hkpListAgent>::getPenetrations
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpListAgent_19578b::getPenetrations(int a1, uint32_t *a2, int a3, int a4, int a5)
{
  uint32_t v6[4];

  LOBYTE(v6[1]) = 0;
  v6[0] = ((uint32_t)(uintptr_t)&off_209B848);
  v6[2] = a5;
  return hkpListAgent::getPenetrations(a1, a3, a2, a4, (int)(uintptr_t)(v6));
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpMultiSphereTriangleAg_a8843a::Destroy  (binary VA: 0x16db700)
// Original: hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::~hkpSymmetricAgentLinearCast
// ----------------------------------------------------------------------------
void hkpSymmetricAgentLinearCast_hkpMultiSphereTriangleAg_a8843a::Destroy(hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent::Self> *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpMultiSphereTriangleAg_a8843a::updateShapeCollectionFilter  (binary VA: 0x16db720)
// Original: hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::updateShapeCollectionFilter
// ----------------------------------------------------------------------------
void hkpSymmetricAgentLinearCast_hkpMultiSphereTriangleAg_a8843a::updateShapeCollectionFilter()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpMultiSphereTriangleAg_a8843a::staticLinearCast  (binary VA: 0x16db730)
// Original: hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::staticLinearCast
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpMultiSphereTriangleAg_a8843a::staticLinearCast(int a1, int a2, float *a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16db730)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpMultiSphereTriangleAg_a8843a::Destroy_ea16db850  (binary VA: 0x16db850)
// Original: hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::~hkpSymmetricAgentLinearCast
// ----------------------------------------------------------------------------
void hkpSymmetricAgentLinearCast_hkpMultiSphereTriangleAg_a8843a::Destroy_ea16db850(hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent::Self> *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 44;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpMultiSphereTriangleAg_a8843a::processCollision  (binary VA: 0x16dba40)
// Original: hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::processCollision
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpMultiSphereTriangleAg_a8843a::processCollision(int a1, float **a2, int *a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16dba40)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpMultiSphereTriangleAg_a8843a::getPenetrations  (binary VA: 0x16dc8d0)
// Original: hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::getPenetrations
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpMultiSphereTriangleAg_a8843a::getPenetrations(int a1, float **a2, int *a3, int a4, int a5)
{
  uint32_t v6[4];

  LOBYTE(v6[1]) = 0;
  v6[0] = ((uint32_t)(uintptr_t)&off_209B848);
  v6[2] = a5;
  return hkpMultiSphereTriangleAgent::getPenetrations(a1, a3, a2, a4, (int)(uintptr_t)(v6));
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpMultiSphereTriangleAg_a8843a::staticGetPenetrations  (binary VA: 0x16dcef0)
// Original: hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::staticGetPenetrations
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpMultiSphereTriangleAg_a8843a::staticGetPenetrations(float **a1, int *a2, int a3, int a4)
{
  uint32_t v5[4];

  LOBYTE(v5[1]) = 0;
  v5[0] = ((uint32_t)(uintptr_t)&off_209B848);
  v5[2] = a4;
  return hkpMultiSphereTriangleAgent::staticGetPenetrations(a2, a1, a3, (int)(uintptr_t)(v5));
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpMultiSphereTriangleAg_a8843a::staticGetClosestPoints  (binary VA: 0x16dd6c0)
// Original: hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::staticGetClosestPoints
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpMultiSphereTriangleAg_a8843a::staticGetClosestPoints(float **a1, int *a2, int a3, int a4)
{
  uint32_t v5[4];

  v5[1] = 2139095022;
  v5[0] = ((uint32_t)(uintptr_t)&off_209B818);
  v5[2] = a4;
  return hkpMultiSphereTriangleAgent::staticGetClosestPoints(a2, a1, a3, (int)(uintptr_t)(v5));
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpMultiSphereTriangleAg_a8843a::getClosestPoints  (binary VA: 0x16dde70)
// Original: hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::getClosestPoints
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpMultiSphereTriangleAg_a8843a::getClosestPoints(int a1, float **a2, int *a3, int a4, int a5)
{
  uint32_t v6[4];

  v6[1] = 2139095022;
  v6[0] = ((uint32_t)(uintptr_t)&off_209B818);
  v6[2] = a5;
  return hkpMultiSphereTriangleAgent::getClosestPoints(a1, a3, a2, a4, (int)(uintptr_t)(v6));
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpConvexListAgent_4b3445::Destroy  (binary VA: 0x16e9cb0)
// Original: hkpSymmetricAgentLinearCast<hkpConvexListAgent>::~hkpSymmetricAgentLinearCast
// ----------------------------------------------------------------------------
void hkpSymmetricAgentLinearCast_hkpConvexListAgent_4b3445::Destroy(hkpSymmetricAgentLinearCast<hkpConvexListAgent::Self> *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgent_hkpConvexListAgent_e84c7a::Destroy  (binary VA: 0x16e9cd0)
// Original: hkpSymmetricAgent<hkpConvexListAgent>::~hkpSymmetricAgent
// ----------------------------------------------------------------------------
void hkpSymmetricAgent_hkpConvexListAgent_e84c7a::Destroy(hkpSymmetricAgent<hkpConvexListAgent::Self> *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpConvexListAgent_4b3445::updateShapeCollectionFilter  (binary VA: 0x16e9f70)
// Original: hkpSymmetricAgentLinearCast<hkpConvexListAgent>::updateShapeCollectionFilter
// ----------------------------------------------------------------------------
void hkpSymmetricAgentLinearCast_hkpConvexListAgent_4b3445::updateShapeCollectionFilter(int a1, uint32_t *a2, int a3, int a4, int a5)
{
  hkpConvexListAgent::updateShapeCollectionFilter(a1, a3, a2, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgent_hkpConvexListAgent_e84c7a::Destroy_ea16ea020  (binary VA: 0x16ea020)
// Original: hkpSymmetricAgent<hkpConvexListAgent>::~hkpSymmetricAgent
// ----------------------------------------------------------------------------
void hkpSymmetricAgent_hkpConvexListAgent_e84c7a::Destroy_ea16ea020(hkpSymmetricAgent<hkpConvexListAgent::Self> *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 128;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpConvexListAgent_4b3445::Destroy_ea16ea080  (binary VA: 0x16ea080)
// Original: hkpSymmetricAgentLinearCast<hkpConvexListAgent>::~hkpSymmetricAgentLinearCast
// ----------------------------------------------------------------------------
void hkpSymmetricAgentLinearCast_hkpConvexListAgent_4b3445::Destroy_ea16ea080(hkpSymmetricAgentLinearCast<hkpConvexListAgent::Self> *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 128;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpConvexListAgent_4b3445::staticLinearCast  (binary VA: 0x16ea2e0)
// Original: hkpSymmetricAgentLinearCast<hkpConvexListAgent>::staticLinearCast
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpConvexListAgent_4b3445::staticLinearCast(uint32_t *a1, int a2, float *a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16ea2e0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgent_hkpConvexListAgent_e84c7a::linearCast  (binary VA: 0x16ea450)
// Original: hkpSymmetricAgent<hkpConvexListAgent>::linearCast
// ----------------------------------------------------------------------------
int hkpSymmetricAgent_hkpConvexListAgent_e84c7a::linearCast(int a1, uint32_t *a2, int a3, int a4, int a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16ea450)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpConvexListAgent_4b3445::staticGetPenetrations  (binary VA: 0x16ea770)
// Original: hkpSymmetricAgentLinearCast<hkpConvexListAgent>::staticGetPenetrations
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpConvexListAgent_4b3445::staticGetPenetrations(uint32_t *a1, int a2, int a3, int a4)
{
  uint32_t v5[4];

  LOBYTE(v5[1]) = 0;
  v5[0] = ((uint32_t)(uintptr_t)&off_209B848);
  v5[2] = a4;
  return hkpConvexListAgent::staticGetPenetrations(a2, a1, a3, (int)(uintptr_t)(v5));
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpConvexListAgent_4b3445::getPenetrations  (binary VA: 0x16ea810)
// Original: hkpSymmetricAgentLinearCast<hkpConvexListAgent>::getPenetrations
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpConvexListAgent_4b3445::getPenetrations(int a1, uint32_t *a2, int a3, int a4, int a5)
{
  uint32_t v6[4];

  LOBYTE(v6[1]) = 0;
  v6[0] = ((uint32_t)(uintptr_t)&off_209B848);
  v6[2] = a5;
  return hkpConvexListAgent::getPenetrations(a1, a3, a2, a4, (int)(uintptr_t)(v6));
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpConvexListAgent_4b3445::staticGetClosestPoints  (binary VA: 0x16eaad0)
// Original: hkpSymmetricAgentLinearCast<hkpConvexListAgent>::staticGetClosestPoints
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpConvexListAgent_4b3445::staticGetClosestPoints(uint32_t *a1, int a2, int a3, int a4)
{
  uint32_t v5[4];

  v5[1] = 2139095022;
  v5[0] = ((uint32_t)(uintptr_t)&off_209B818);
  v5[2] = a4;
  return hkpConvexListAgent::staticGetClosestPoints(a2, a1, a3, v5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpConvexListAgent_4b3445::getClosestPoints  (binary VA: 0x16eab70)
// Original: hkpSymmetricAgentLinearCast<hkpConvexListAgent>::getClosestPoints
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpConvexListAgent_4b3445::getClosestPoints(int a1, uint32_t *a2, int a3, int a4, int a5)
{
  uint32_t v6[4];

  v6[1] = 2139095022;
  v6[0] = ((uint32_t)(uintptr_t)&off_209B818);
  v6[2] = a5;
  return hkpConvexListAgent::getClosestPoints(a1, a3, a2, a4, v6);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpConvexListAgent_4b3445::processCollision  (binary VA: 0x16ec170)
// Original: hkpSymmetricAgentLinearCast<hkpConvexListAgent>::processCollision
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpConvexListAgent_4b3445::processCollision(hkpConvexListAgent::Self *a1, unsigned int a2, unsigned int a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16ec170)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentFlipCollector::addCdPoint  (binary VA: 0x16ec340)
// Original: hkpSymmetricAgentFlipCollector::addCdPoint
// ----------------------------------------------------------------------------
int hkpSymmetricAgentFlipCollector::addCdPoint(int a1, float *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16ec340)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentFlipCastCollector::addCdPoint  (binary VA: 0x16ec440)
// Original: hkpSymmetricAgentFlipCastCollector::addCdPoint
// ----------------------------------------------------------------------------
int hkpSymmetricAgentFlipCastCollector::addCdPoint(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16ec440)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentFlipBodyCollector::addCdBodyPair  (binary VA: 0x16ec540)
// Original: hkpSymmetricAgentFlipBodyCollector::addCdBodyPair
// ----------------------------------------------------------------------------
int hkpSymmetricAgentFlipBodyCollector::addCdBodyPair(hkpSymmetricAgentFlipBodyCollector::Self *self, const hkpCdBody::Self *a2, const hkpCdBody::Self *a3)
{
  int result;

  (*(void (**)(uint32_t, const hkpCdBody::Self *, const hkpCdBody::Self *))(**((uint32_t **)self + 2) + 8))(
    *((uint32_t *)self + 2),
    a3,
    a2);
  result = *(uint8_t *)(*((uint32_t *)self + 2) + 4);
  *((uint8_t *)self + 4) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentFlipBodyCollector::Destroy  (binary VA: 0x16ec580)
// Original: hkpSymmetricAgentFlipBodyCollector::~hkpSymmetricAgentFlipBodyCollector
// ----------------------------------------------------------------------------
void hkpSymmetricAgentFlipBodyCollector::Destroy(hkpSymmetricAgentFlipBodyCollector::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2055268);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentFlipCastCollector::Destroy  (binary VA: 0x16ec5a0)
// Original: hkpSymmetricAgentFlipCastCollector::~hkpSymmetricAgentFlipCastCollector
// ----------------------------------------------------------------------------
void hkpSymmetricAgentFlipCastCollector::Destroy(hkpSymmetricAgentFlipCastCollector::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2055250);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentFlipCollector::Destroy  (binary VA: 0x16ec5c0)
// Original: hkpSymmetricAgentFlipCollector::~hkpSymmetricAgentFlipCollector
// ----------------------------------------------------------------------------
void hkpSymmetricAgentFlipCollector::Destroy(hkpSymmetricAgentFlipCollector::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2055250);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentFlipCollector::Destroy_ea16ec5e0  (binary VA: 0x16ec5e0)
// Original: hkpSymmetricAgentFlipCollector::~hkpSymmetricAgentFlipCollector
// ----------------------------------------------------------------------------
void hkpSymmetricAgentFlipCollector::Destroy_ea16ec5e0(hkpSymmetricAgentFlipCollector::Self *self)
{
  int address;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2055250);
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  (*(void (**)(uint32_t, hkpSymmetricAgentFlipCollector::Self *, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 12))(
    *(uint32_t *)(*(uint32_t *)address + 44),
    self,
    8);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentFlipCastCollector::Destroy_ea16ec630  (binary VA: 0x16ec630)
// Original: hkpSymmetricAgentFlipCastCollector::~hkpSymmetricAgentFlipCastCollector
// ----------------------------------------------------------------------------
void hkpSymmetricAgentFlipCastCollector::Destroy_ea16ec630(hkpSymmetricAgentFlipCastCollector::Self *self)
{
  int address;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2055250);
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  (*(void (**)(uint32_t, hkpSymmetricAgentFlipCastCollector::Self *, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 12))(
    *(uint32_t *)(*(uint32_t *)address + 44),
    self,
    48);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentFlipBodyCollector::Destroy_ea16ec680  (binary VA: 0x16ec680)
// Original: hkpSymmetricAgentFlipBodyCollector::~hkpSymmetricAgentFlipBodyCollector
// ----------------------------------------------------------------------------
void hkpSymmetricAgentFlipBodyCollector::Destroy_ea16ec680(hkpSymmetricAgentFlipBodyCollector::Self *self)
{
  int address;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2055268);
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  (*(void (**)(uint32_t, hkpSymmetricAgentFlipBodyCollector::Self *, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 12))(
    *(uint32_t *)(*(uint32_t *)address + 44),
    self,
    12);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpStaticCompoundAgent_5a0393::staticGetPenetrations  (binary VA: 0x16ee5c0)
// Original: hkpSymmetricAgentLinearCast<hkpStaticCompoundAgent>::staticGetPenetrations
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpStaticCompoundAgent_5a0393::staticGetPenetrations(int a1, int a2, int a3, int a4)
{
  uint32_t v5[4];

  LOBYTE(v5[1]) = 0;
  v5[0] = ((uint32_t)(uintptr_t)&off_209B848);
  v5[2] = a4;
  return hkpBvTreeAgent::staticGetPenetrations(a2, a1, a3, v5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpStaticCompoundAgent_5a0393::staticGetClosestPoints  (binary VA: 0x16ee620)
// Original: hkpSymmetricAgentLinearCast<hkpStaticCompoundAgent>::staticGetClosestPoints
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpStaticCompoundAgent_5a0393::staticGetClosestPoints(int a1, int a2, int a3, int a4)
{
  uint32_t v5[4];

  v5[1] = 2139095022;
  v5[0] = ((uint32_t)(uintptr_t)&off_209B818);
  v5[2] = a4;
  return hkpBvTreeAgent::staticGetClosestPoints(a2, a1, a3, v5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpStaticCompoundAgent_5a0393::staticLinearCast  (binary VA: 0x16ee890)
// Original: hkpSymmetricAgentLinearCast<hkpStaticCompoundAgent>::staticLinearCast
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpStaticCompoundAgent_5a0393::staticLinearCast(float a1, float a2, float *a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16ee890)(COERCE_UNSIGNED_INT(a1), COERCE_UNSIGNED_INT(a2), (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpCapsuleTriangleAgent_38b2ef::Destroy  (binary VA: 0x16efb20)
// Original: hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::~hkpSymmetricAgentLinearCast
// ----------------------------------------------------------------------------
void hkpSymmetricAgentLinearCast_hkpCapsuleTriangleAgent_38b2ef::Destroy(hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent::Self> *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpCapsuleTriangleAgent_38b2ef::updateShapeCollectionFilter  (binary VA: 0x16efb40)
// Original: hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::updateShapeCollectionFilter
// ----------------------------------------------------------------------------
void hkpSymmetricAgentLinearCast_hkpCapsuleTriangleAgent_38b2ef::updateShapeCollectionFilter()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpCapsuleTriangleAgent_38b2ef::staticLinearCast  (binary VA: 0x16efb50)
// Original: hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::staticLinearCast
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpCapsuleTriangleAgent_38b2ef::staticLinearCast(int a1, int a2, float *a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16efb50)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpCapsuleTriangleAgent_38b2ef::Destroy_ea16efc70  (binary VA: 0x16efc70)
// Original: hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::~hkpSymmetricAgentLinearCast
// ----------------------------------------------------------------------------
void hkpSymmetricAgentLinearCast_hkpCapsuleTriangleAgent_38b2ef::Destroy_ea16efc70(hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent::Self> *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 40;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpCapsuleTriangleAgent_38b2ef::processCollision  (binary VA: 0x16efe50)
// Original: hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::processCollision
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpCapsuleTriangleAgent_38b2ef::processCollision(int a1, int *a2, int *a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16efe50)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpCapsuleTriangleAgent_38b2ef::getPenetrations  (binary VA: 0x16f0e10)
// Original: hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::getPenetrations
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpCapsuleTriangleAgent_38b2ef::getPenetrations(int a1, int *a2, int *a3, int a4, int a5)
{
  uint32_t v6[4];

  LOBYTE(v6[1]) = 0;
  v6[0] = ((uint32_t)(uintptr_t)&off_209B848);
  v6[2] = a5;
  return hkpCapsuleTriangleAgent::getPenetrations(a1, a3, a2, a4, (int)(uintptr_t)(v6));
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpCapsuleTriangleAgent_38b2ef::staticGetPenetrations  (binary VA: 0x16f1460)
// Original: hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::staticGetPenetrations
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpCapsuleTriangleAgent_38b2ef::staticGetPenetrations(int *a1, int *a2, int a3, int a4)
{
  uint32_t v5[4];

  LOBYTE(v5[1]) = 0;
  v5[0] = ((uint32_t)(uintptr_t)&off_209B848);
  v5[2] = a4;
  return hkpCapsuleTriangleAgent::staticGetPenetrations(a2, a1, a3, (int)(uintptr_t)(v5));
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpCapsuleTriangleAgent_38b2ef::getClosestPoints  (binary VA: 0x16f1d70)
// Original: hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::getClosestPoints
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpCapsuleTriangleAgent_38b2ef::getClosestPoints(int a1, int *a2, int *a3, float *a4, int a5)
{
  uint32_t v6[4];

  v6[1] = 2139095022;
  v6[0] = ((uint32_t)(uintptr_t)&off_209B818);
  v6[2] = a5;
  return hkpCapsuleTriangleAgent::getClosestPoints(a1, a3, a2, a4, (int)(uintptr_t)(v6));
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpCapsuleTriangleAgent_38b2ef::staticGetClosestPoints  (binary VA: 0x16f2ee0)
// Original: hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::staticGetClosestPoints
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpCapsuleTriangleAgent_38b2ef::staticGetClosestPoints(int *a1, int *a2, float *a3, int a4)
{
  uint32_t v5[4];

  v5[1] = 2139095022;
  v5[0] = ((uint32_t)(uintptr_t)&off_209B818);
  v5[2] = a4;
  return hkpCapsuleTriangleAgent::staticGetClosestPoints(a2, a1, a3, (int)(uintptr_t)(v5));
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpBvAgent_f657f2::Destroy  (binary VA: 0x1705610)
// Original: hkpSymmetricAgentLinearCast<hkpBvAgent>::~hkpSymmetricAgentLinearCast
// ----------------------------------------------------------------------------
void hkpSymmetricAgentLinearCast_hkpBvAgent_f657f2::Destroy(hkpSymmetricAgentLinearCast<hkpBvAgent::Self> *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgent_hkpBvAgent_054336::Destroy  (binary VA: 0x1705630)
// Original: hkpSymmetricAgent<hkpBvAgent>::~hkpSymmetricAgent
// ----------------------------------------------------------------------------
void hkpSymmetricAgent_hkpBvAgent_054336::Destroy(hkpSymmetricAgent<hkpBvAgent::Self> *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpBvAgent_f657f2::updateShapeCollectionFilter  (binary VA: 0x1705650)
// Original: hkpSymmetricAgentLinearCast<hkpBvAgent>::updateShapeCollectionFilter
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpBvAgent_f657f2::updateShapeCollectionFilter(int a1, int a2, int *a3, int a4, int a5)
{
  return hkpBvAgent::updateShapeCollectionFilter(a1, a3, a2, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgent_hkpBvAgent_054336::Destroy_ea17056a0  (binary VA: 0x17056a0)
// Original: hkpSymmetricAgent<hkpBvAgent>::~hkpSymmetricAgent
// ----------------------------------------------------------------------------
void hkpSymmetricAgent_hkpBvAgent_054336::Destroy_ea17056a0(hkpSymmetricAgent<hkpBvAgent::Self> *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 20;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpBvAgent_f657f2::Destroy_ea1705700  (binary VA: 0x1705700)
// Original: hkpSymmetricAgentLinearCast<hkpBvAgent>::~hkpSymmetricAgentLinearCast
// ----------------------------------------------------------------------------
void hkpSymmetricAgentLinearCast_hkpBvAgent_f657f2::Destroy_ea1705700(hkpSymmetricAgentLinearCast<hkpBvAgent::Self> *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 20;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpBvAgent_f657f2::staticLinearCast  (binary VA: 0x1705910)
// Original: hkpSymmetricAgentLinearCast<hkpBvAgent>::staticLinearCast
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpBvAgent_f657f2::staticLinearCast(int *a1, int *a2, float *a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1705910)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgent_hkpBvAgent_054336::linearCast  (binary VA: 0x1705c20)
// Original: hkpSymmetricAgent<hkpBvAgent>::linearCast
// ----------------------------------------------------------------------------
int hkpSymmetricAgent_hkpBvAgent_054336::linearCast(int a1, int *a2, int *a3, int a4, int a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1705c20)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpBvAgent_f657f2::processCollision  (binary VA: 0x1705fc0)
// Original: hkpSymmetricAgentLinearCast<hkpBvAgent>::processCollision
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpBvAgent_f657f2::processCollision(int a1, int *a2, int *a3, uint32_t *a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1705fc0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpBvAgent_f657f2::getClosestPoints  (binary VA: 0x1706350)
// Original: hkpSymmetricAgentLinearCast<hkpBvAgent>::getClosestPoints
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpBvAgent_f657f2::getClosestPoints(int a1, int *a2, int *a3, uint32_t *a4, int a5)
{
  typedef int _g4_t_v6;
  typedef char _g4_t_v7;
  typedef uint32_t _g4_t_v8[4];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v6)) > _g4_s0 ? (4u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v7)) > _g4_s1 ? (8u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v8)) > _g4_s2 ? (16u + sizeof(_g4_t_v8)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 4u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 16u);

  v8[1] = 2139095022;
  v8[0] = ((uint32_t)(uintptr_t)&off_209B818);
  v8[2] = a5;
  return hkpBvAgent::getClosestPoints(a1, a3, a2, a4, (int)(uintptr_t)(v8), v6, v7);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpBvAgent_f657f2::staticGetClosestPoints  (binary VA: 0x1706530)
// Original: hkpSymmetricAgentLinearCast<hkpBvAgent>::staticGetClosestPoints
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpBvAgent_f657f2::staticGetClosestPoints(int *a1, int *a2, int *a3, char a4)
{
  typedef int _g4_t_v5;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v5)) > _g4_s0 ? (0u + sizeof(_g4_t_v5)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 0u);

  return hkpBvAgent::staticGetClosestPoints(a2, a1, a3, (int)(uintptr_t)(&v5), (int)((uint32_t)(uintptr_t)&off_209B818), 2139095022, a4);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpBvAgent_f657f2::getPenetrations  (binary VA: 0x1706750)
// Original: hkpSymmetricAgentLinearCast<hkpBvAgent>::getPenetrations
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpBvAgent_f657f2::getPenetrations(int a1, int *a2, int *a3, uint32_t *a4, int a5)
{
  typedef int _g4_t_v6;
  typedef char _g4_t_v7;
  typedef uint32_t _g4_t_v8[4];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v6)) > _g4_s0 ? (4u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v7)) > _g4_s1 ? (8u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v8)) > _g4_s2 ? (16u + sizeof(_g4_t_v8)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 4u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 16u);

  LOBYTE(v8[1]) = 0;
  v8[0] = ((uint32_t)(uintptr_t)&off_209B848);
  v8[2] = a5;
  return hkpBvAgent::getPenetrations(a1, a3, a2, a4, (int)(uintptr_t)(v8), v6, v7);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpBvAgent_f657f2::staticGetPenetrations  (binary VA: 0x1706930)
// Original: hkpSymmetricAgentLinearCast<hkpBvAgent>::staticGetPenetrations
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpBvAgent_f657f2::staticGetPenetrations(int *a1, int *a2, int *a3, char a4)
{
  typedef int _g4_t_v5;
  typedef int _g4_t_v6;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v5)) > _g4_s0 ? (0u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v6)) > _g4_s1 ? (4u + sizeof(_g4_t_v6)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 0u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 4u);

  LOBYTE(v6) = 0;
  return hkpBvAgent::staticGetPenetrations(a2, a1, a3, (int)(uintptr_t)(&v5), (int)((uint32_t)(uintptr_t)&off_209B848), v6, a4);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpBvCompressedMeshAgent_9ed280::staticGetPenetrations  (binary VA: 0x170a840)
// Original: hkpSymmetricAgentLinearCast<hkpBvCompressedMeshAgent>::staticGetPenetrations
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpBvCompressedMeshAgent_9ed280::staticGetPenetrations(int a1, int a2, int a3, int a4)
{
  uint32_t v5[4];

  LOBYTE(v5[1]) = 0;
  v5[0] = ((uint32_t)(uintptr_t)&off_209B848);
  v5[2] = a4;
  return hkpBvTreeAgent::staticGetPenetrations(a2, a1, a3, v5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpBvCompressedMeshAgent_9ed280::staticGetClosestPoints  (binary VA: 0x170a8a0)
// Original: hkpSymmetricAgentLinearCast<hkpBvCompressedMeshAgent>::staticGetClosestPoints
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpBvCompressedMeshAgent_9ed280::staticGetClosestPoints(int a1, int a2, int a3, int a4)
{
  uint32_t v5[4];

  v5[1] = 2139095022;
  v5[0] = ((uint32_t)(uintptr_t)&off_209B818);
  v5[2] = a4;
  return hkpBvTreeAgent::staticGetClosestPoints(a2, a1, a3, v5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpBvCompressedMeshAgent_9ed280::staticLinearCast  (binary VA: 0x170aad0)
// Original: hkpSymmetricAgentLinearCast<hkpBvCompressedMeshAgent>::staticLinearCast
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpBvCompressedMeshAgent_9ed280::staticLinearCast(int *a1, const hkTransformf::Self **a2, float *a3, int a4, int a5)
{
  float v5; // xmm1_4
  float v6; // xmm1_4
  float v7; // xmm1_4
  int v8;
  int v9;
  float v10; // xmm1_4
  typedef uint32_t _g4_t_v12[4];
  typedef uint32_t _g4_t_v13[12];
  typedef float _g4_t_v14[31];
  enum : size_t {
    _g4_s0 = 256u,
    _g4_s1 = (0u + sizeof(_g4_t_v12)) > _g4_s0 ? (0u + sizeof(_g4_t_v12)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v13)) > _g4_s1 ? (16u + sizeof(_g4_t_v13)) : _g4_s1,
    _g4_s3 = (64u + sizeof(_g4_t_v14)) > _g4_s2 ? (64u + sizeof(_g4_t_v14)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 0u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 16u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 64u);

  v5 = -a3[20];
  std::memcpy(v14, a3, 112);
  v14[20] = v5;
  v6 = -a3[21];
  v13[0] = ((uint32_t)(uintptr_t)&off_209B830);
  v14[21] = v6;
  v7 = a3[22];
  *(float *)&v13[4] = a3[20];
  v8 = *((uint32_t *)a3 + 21);
  v14[22] = -v7;
  v13[5] = v8;
  v9 = *((uint32_t *)a3 + 22);
  v10 = -a3[23];
  *(float *)&v13[7] = a3[23];
  v13[8] = a4;
  v13[1] = 2139095022;
  v14[23] = v10;
  v13[6] = v9;
  if ( a5 == 0 )
    return hkpBvCompressedMeshAgent::staticLinearCast(a2, a1, (int)(uintptr_t)(v14), (int)(uintptr_t)(v13), 0);
  v12[1] = 2139095022;
  v12[0] = ((uint32_t)(uintptr_t)&off_209B818);
  v12[2] = a5;
  return hkpBvCompressedMeshAgent::staticLinearCast(a2, a1, (int)(uintptr_t)(v14), (int)(uintptr_t)(v13), (int)(uintptr_t)(v12));
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgent_hkpBvCompressedMeshAgent_5cb5cd::linearCast  (binary VA: 0x170ac40)
// Original: hkpSymmetricAgent<hkpBvCompressedMeshAgent>::linearCast
// ----------------------------------------------------------------------------
int hkpSymmetricAgent_hkpBvCompressedMeshAgent_5cb5cd::linearCast(int a1, int *a2, const hkTransformf::Self **a3, int a4, int a5, int a6)
{
  float v6; // xmm1_4
  int v7;
  int v8;
  int v9;
  typedef float _g4_t_v11;
  typedef uint32_t _g4_t_v12[12];
  typedef uint32_t _g4_t_v13[12];
  typedef float _g4_t_v14[31];
  enum : size_t {
    _g4_s0 = 304u,
    _g4_s1 = (8u + sizeof(_g4_t_v11)) > _g4_s0 ? (8u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v12)) > _g4_s1 ? (16u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (64u + sizeof(_g4_t_v13)) > _g4_s2 ? (64u + sizeof(_g4_t_v13)) : _g4_s2,
    _g4_s4 = (112u + sizeof(_g4_t_v14)) > _g4_s3 ? (112u + sizeof(_g4_t_v14)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 16u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 64u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 112u);

  v6 = -*(float *)(a4 + 80);
  std::memcpy(v14, (const void *)a4, 112);
  v14[20] = v6;
  v7 = *(uint32_t *)(a4 + 80);
  v14[21] = -*(float *)(a4 + 84);
  v8 = *(uint32_t *)(a4 + 84);
  v9 = *(uint32_t *)(a4 + 88);
  LODWORD(v14[22]) = v9 ^ 0x80000000;
  v12[1] = 2139095022;
  v11 = *(float *)(a4 + 92);
  *(float *)&v12[7] = v11;
  v12[8] = a5;
  v12[0] = ((uint32_t)(uintptr_t)&off_209B830);
  v14[23] = -v11;
  v12[4] = v7;
  v12[5] = v8;
  v12[6] = v9;
  if ( a6 == 0 )
    return hkpBvCompressedMeshAgent::linearCast(a1, a3, a2, (int)(uintptr_t)(v14), (int)(uintptr_t)(v12), 0);
  v13[0] = ((uint32_t)(uintptr_t)&off_209B830);
  *(float *)&v13[7] = v11;
  v13[1] = 2139095022;
  v13[8] = a6;
  v13[4] = v7;
  v13[5] = v8;
  v13[6] = v9;
  return hkpBvCompressedMeshAgent::linearCast(a1, a3, a2, (int)(uintptr_t)(v14), (int)(uintptr_t)(v12), (int)(uintptr_t)(v13));
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpBvCompressedMeshAgent_9ed280::getPenetrations  (binary VA: 0x170ad90)
// Original: hkpSymmetricAgentLinearCast<hkpBvCompressedMeshAgent>::getPenetrations
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpBvCompressedMeshAgent_9ed280::getPenetrations(int a1, int a2, int a3, int a4, int a5)
{
  uint32_t v6[4];

  LOBYTE(v6[1]) = 0;
  v6[0] = ((uint32_t)(uintptr_t)&off_209B848);
  v6[2] = a5;
  return hkpBvTreeAgent::getPenetrations(a1, a3, a2, a4, v6);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpBvCompressedMeshAgent_9ed280::getClosestPoints  (binary VA: 0x170adf0)
// Original: hkpSymmetricAgentLinearCast<hkpBvCompressedMeshAgent>::getClosestPoints
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpBvCompressedMeshAgent_9ed280::getClosestPoints(int a1, int a2, int a3, int a4, int a5)
{
  uint32_t v6[4];

  v6[1] = 2139095022;
  v6[0] = ((uint32_t)(uintptr_t)&off_209B818);
  v6[2] = a5;
  return hkpBvTreeAgent::getClosestPoints(a1, a3, a2, a4, v6);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpBvCompressedMeshAgent_9ed280::processCollision  (binary VA: 0x170ae50)
// Original: hkpSymmetricAgentLinearCast<hkpBvCompressedMeshAgent>::processCollision
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpBvCompressedMeshAgent_9ed280::processCollision(int a1, int a2, int a3, int a4, float *a5)
{
  unsigned int v5;
  int result;
  unsigned int v7;
  float v8; // xmm0_4
  float v9; // xmm3_4
  float v10; // xmm5_4
  float v11; // xmm6_4
  float v12; // xmm1_4
  float v13; // xmm0_4
  int v14;
  int v15;
  int v16;
  float v17; // xmm2_4
  float v18; // xmm1_4
  int v19;
  float v20; // xmm3_4
  float v21;
  int16_t v22;

  v21 = a5[3084];
  v5 = *(uint32_t *)a5;
  result = hkpBvTreeAgent::processCollision(a1, a3, a2, a4, a5);
  if ( v5 < *(uint32_t *)a5 )
  {
    v7 = v5 + 20;
    result = v5 + 16;
    do
    {
      v8 = *(float *)(v5 + 28);
      v7 += 48;
      v9 = *(float *)(v7 - 52);
      v5 += 48;
      result += 48;
      *(float *)(v5 - 48) = (float)(v8 * v9) + *(float *)(v5 - 48);
      v10 = *(float *)(v7 - 48);
      *(float *)(v5 - 44) = (float)(v8 * v10) + *(float *)(v5 - 44);
      v11 = *(float *)(v7 - 44);
      v12 = v8 * v11;
      v13 = (float)(v8 * v8) + *(float *)(v5 - 36);
      *(float *)(v5 - 40) = v12 + *(float *)(v5 - 40);
      *(float *)(v5 - 36) = v13;
      *(float *)(result - 48) = -v9;
      *(float *)(result - 44) = -v10;
      *(float *)(result - 40) = -v11;
    }
    while ( v5 < *(uint32_t *)a5 );
  }
  if ( v21 != a5[3084] )
  {
    v14 = *((uint8_t *)a5 + 12360);
    v15 = *((uint8_t *)a5 + 12361);
    v22 = *((uint16_t *)a5 + 6176);
    *((uint8_t *)a5 + 12361) = v14;
    *((uint8_t *)a5 + 12360) = v15;
    v16 = (uint8_t)v15 + (uint8_t)v14 - 1;
    result = v15 & v14;
    v17 = -a5[3081];
    v18 = -a5[3082];
    v19 = (int)(uintptr_t)(a5) + 2 * v16;
    v20 = -a5[3080];
    *((uint8_t *)a5 + 12362) = __builtin_rotateleft8(*((uint8_t *)a5 + 12362), 4);
    a5[3080] = v20;
    a5[3081] = v17;
    a5[3082] = v18;
    *((uint16_t *)a5 + 6176) = *(uint16_t *)(v19 + 12352);
    *(uint16_t *)(v19 + 12352) = v22;
    if ( (uint8_t)result == 2 )
    {
      result = *((uint16_t *)a5 + 6177);
      *((uint16_t *)a5 + 6177) = *((uint16_t *)a5 + 6178);
      *((uint16_t *)a5 + 6178) = result;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpBvCompressedMeshAgent_9ed280::updateShapeCollectionFilter  (binary VA: 0x170b020)
// Original: hkpSymmetricAgentLinearCast<hkpBvCompressedMeshAgent>::updateShapeCollectionFilter
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpBvCompressedMeshAgent_9ed280::updateShapeCollectionFilter(int a1, int a2, int a3, int a4, int a5)
{
  return (int)(uintptr_t)(hkpBvTreeAgent::updateShapeCollectionFilter(a1, a3, a2, a4, a5));
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgent_hkpBvCompressedMeshAgent_5cb5cd::Destroy  (binary VA: 0x170b070)
// Original: hkpSymmetricAgent<hkpBvCompressedMeshAgent>::~hkpSymmetricAgent
// ----------------------------------------------------------------------------
void hkpSymmetricAgent_hkpBvCompressedMeshAgent_5cb5cd::Destroy(hkpSymmetricAgent<hkpBvCompressedMeshAgent::Self> *self)
{
  int v1;
  int v2;
  int v3;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209C148);
  v1 = *((uint32_t *)self + 5);
  *((uint32_t *)self + 4) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 3),
      12 * v1);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v2 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v3 = 64;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v3 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v2, 12, self, v3);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpBvCompressedMeshAgent_9ed280::Destroy  (binary VA: 0x170b190)
// Original: hkpSymmetricAgentLinearCast<hkpBvCompressedMeshAgent>::~hkpSymmetricAgentLinearCast
// ----------------------------------------------------------------------------
void hkpSymmetricAgentLinearCast_hkpBvCompressedMeshAgent_9ed280::Destroy(hkpSymmetricAgentLinearCast<hkpBvCompressedMeshAgent::Self> *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209C148);
  v1 = *((uint32_t *)self + 5);
  *((uint32_t *)self + 4) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 3),
      12 * v1);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgent_hkpBvCompressedMeshAgent_5cb5cd::Destroy_ea170b200  (binary VA: 0x170b200)
// Original: hkpSymmetricAgent<hkpBvCompressedMeshAgent>::~hkpSymmetricAgent
// ----------------------------------------------------------------------------
void hkpSymmetricAgent_hkpBvCompressedMeshAgent_5cb5cd::Destroy_ea170b200(hkpSymmetricAgent<hkpBvCompressedMeshAgent::Self> *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209C148);
  v1 = *((uint32_t *)self + 5);
  *((uint32_t *)self + 4) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 3),
      12 * v1);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpBvCompressedMeshAgent_9ed280::Destroy_ea170b320  (binary VA: 0x170b320)
// Original: hkpSymmetricAgentLinearCast<hkpBvCompressedMeshAgent>::~hkpSymmetricAgentLinearCast
// ----------------------------------------------------------------------------
void hkpSymmetricAgentLinearCast_hkpBvCompressedMeshAgent_9ed280::Destroy_ea170b320(hkpSymmetricAgentLinearCast<hkpBvCompressedMeshAgent::Self> *self)
{
  int v1;
  int v2;
  int v3;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209C148);
  v1 = *((uint32_t *)self + 5);
  *((uint32_t *)self + 4) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 3),
      12 * v1);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v2 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v3 = 64;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v3 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v2, 12, self, v3);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpBvTreeAgent_1bd3bf::updateShapeCollectionFilter  (binary VA: 0x170c220)
// Original: hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::updateShapeCollectionFilter
// ----------------------------------------------------------------------------
uint32_t * hkpSymmetricAgentLinearCast_hkpBvTreeAgent_1bd3bf::updateShapeCollectionFilter(hkpNullAgent::Self *a1, uint32_t *a2, int a3, uint32_t *a4, int a5)
{
  return hkpBvTreeAgent::updateShapeCollectionFilter(a1, a3, a2, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpBvTreeAgent_1bd3bf::Destroy  (binary VA: 0x170c330)
// Original: hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::~hkpSymmetricAgentLinearCast
// ----------------------------------------------------------------------------
void hkpSymmetricAgentLinearCast_hkpBvTreeAgent_1bd3bf::Destroy(hkpSymmetricAgentLinearCast<hkpBvTreeAgent::Self> *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_170c330)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgent_hkpBvTreeAgent_347e14::Destroy  (binary VA: 0x170c3a0)
// Original: hkpSymmetricAgent<hkpBvTreeAgent>::~hkpSymmetricAgent
// ----------------------------------------------------------------------------
void hkpSymmetricAgent_hkpBvTreeAgent_347e14::Destroy(hkpSymmetricAgent<hkpBvTreeAgent::Self> *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_170c3a0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpBvTreeAgent_1bd3bf::Destroy_ea170c4c0  (binary VA: 0x170c4c0)
// Original: hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::~hkpSymmetricAgentLinearCast
// ----------------------------------------------------------------------------
void hkpSymmetricAgentLinearCast_hkpBvTreeAgent_1bd3bf::Destroy_ea170c4c0(hkpSymmetricAgentLinearCast<hkpBvTreeAgent::Self> *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_170c4c0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgent_hkpBvTreeAgent_347e14::Destroy_ea170c570  (binary VA: 0x170c570)
// Original: hkpSymmetricAgent<hkpBvTreeAgent>::~hkpSymmetricAgent
// ----------------------------------------------------------------------------
void hkpSymmetricAgent_hkpBvTreeAgent_347e14::Destroy_ea170c570(hkpSymmetricAgent<hkpBvTreeAgent::Self> *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_170c570)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgent_hkpBvTreeAgent_347e14::linearCast  (binary VA: 0x170cee0)
// Original: hkpSymmetricAgent<hkpBvTreeAgent>::linearCast
// ----------------------------------------------------------------------------
int hkpSymmetricAgent_hkpBvTreeAgent_347e14::linearCast(int a1, uint32_t *a2, const hkTransformf::Self **a3, int a4, int a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_170cee0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpBvTreeAgent_1bd3bf::getClosestPoints  (binary VA: 0x170d4b0)
// Original: hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::getClosestPoints
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpBvTreeAgent_1bd3bf::getClosestPoints(int a1, uint32_t *a2, const hkTransformf::Self **a3, uint32_t *a4, int a5)
{
  uint32_t v6[4];

  v6[1] = 2139095022;
  v6[0] = ((uint32_t)(uintptr_t)&off_209B818);
  v6[2] = a5;
  return hkpBvTreeAgent::getClosestPoints(a1, a3, a2, a4, (int)(uintptr_t)(v6));
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpBvTreeAgent_1bd3bf::getPenetrations  (binary VA: 0x170d810)
// Original: hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::getPenetrations
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpBvTreeAgent_1bd3bf::getPenetrations(int a1, uint32_t *a2, const hkTransformf::Self **a3, uint32_t *a4, int a5)
{
  uint32_t v6[4];

  LOBYTE(v6[1]) = 0;
  v6[0] = ((uint32_t)(uintptr_t)&off_209B848);
  v6[2] = a5;
  return hkpBvTreeAgent::getPenetrations(a1, a3, a2, a4, (int)(uintptr_t)(v6));
}

// ----------------------------------------------------------------------------
// Function: hkpSymmetricAgentLinearCast_hkpBvTreeAgent_1bd3bf::processCollision  (binary VA: 0x170f300)
// Original: hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::processCollision
// ----------------------------------------------------------------------------
int hkpSymmetricAgentLinearCast_hkpBvTreeAgent_1bd3bf::processCollision(hkpNullAgent::Self *a1, const hkTransformf::Self **a2, const hkTransformf::Self **a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_170f300)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}


