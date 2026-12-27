#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpTyremar.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1869270(void);
extern "C" void g4r_1869320(void);
extern "C" void g4r_18696e0(void);
extern "C" void g4r_1869880(void);
extern "C" void g4r_1869980(void);
extern "C" void g4r_1869a30(void);
extern "C" void g4r_1869ac0(void);
extern "C" void g4r_1869dd0(void);

// ----------------------------------------------------------------------------
// Function: hkpTyremarksWheel::Destroy  (binary VA: 0x1869270)
// Original: hkpTyremarksWheel::~hkpTyremarksWheel
// ----------------------------------------------------------------------------
void hkpTyremarksWheel::Destroy(hkpTyremarksWheel::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1869270)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpTyremarksWheel::Destroy_ea1869320  (binary VA: 0x1869320)
// Original: hkpTyremarksWheel::~hkpTyremarksWheel
// ----------------------------------------------------------------------------
void hkpTyremarksWheel::Destroy_ea1869320(hkpTyremarksWheel::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1869320)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpTyremarkPoint::staticClass  (binary VA: 0x1869390)
// Original: hkpTyremarkPoint::staticClass
// ----------------------------------------------------------------------------
void * hkpTyremarkPoint::staticClass()
{
  return &hkpTyremarkPointClass;
}

// ----------------------------------------------------------------------------
// Function: hkpTyremarksInfo::staticClass  (binary VA: 0x18693b0)
// Original: hkpTyremarksInfo::staticClass
// ----------------------------------------------------------------------------
void * hkpTyremarksInfo::staticClass()
{
  return &hkpTyremarksInfoClass;
}

// ----------------------------------------------------------------------------
// Function: hkpTyremarksWheel::staticClass  (binary VA: 0x18693d0)
// Original: hkpTyremarksWheel::staticClass
// ----------------------------------------------------------------------------
void * hkpTyremarksWheel::staticClass()
{
  return &hkpTyremarksWheelClass;
}

// ----------------------------------------------------------------------------
// Function: hkpTyremarksInfo::Destroy  (binary VA: 0x18696e0)
// Original: hkpTyremarksInfo::~hkpTyremarksInfo
// ----------------------------------------------------------------------------
void hkpTyremarksInfo::Destroy(hkpTyremarksInfo::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_18696e0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpTyremarksInfo::Destroy_ea18697b0  (binary VA: 0x18697b0)
// Original: hkpTyremarksInfo::~hkpTyremarksInfo
// ----------------------------------------------------------------------------
void hkpTyremarksInfo::Destroy_ea18697b0(hkpTyremarksInfo::Self *self)
{
  int v1;
  int v2;

  hkpTyremarksInfo::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 28;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpTyremarksWheel::Construct  (binary VA: 0x1869810)
// Original: hkpTyremarksWheel::hkpTyremarksWheel
// ----------------------------------------------------------------------------
void hkpTyremarksWheel::Construct(hkpTyremarksWheel::Self *self)
{
  *((uint32_t *)self + 1) = -65535;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A53C0);
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0x80000000;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 2) = 0;
}

// ----------------------------------------------------------------------------
// Function: hkpTyremarkPoint::Construct  (binary VA: 0x1869860)
// Original: hkpTyremarkPoint::hkpTyremarkPoint
// ----------------------------------------------------------------------------
void hkpTyremarkPoint::Construct(hkpTyremarkPoint::Self *self)
{
  *(g4_int128_t *)self = 0;
  *((g4_int128_t *)self + 1) = 0;
}

// ----------------------------------------------------------------------------
// Function: hkpTyremarksWheel::setNumPoints  (binary VA: 0x1869880)
// Original: hkpTyremarksWheel::setNumPoints
// ----------------------------------------------------------------------------
void * hkpTyremarksWheel::setNumPoints(hkpTyremarksWheel::Self *self, void *a2)
{
  return (void *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1869880)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpTyremarksWheel::getTyremarkPoint  (binary VA: 0x1869960)
// Original: hkpTyremarksWheel::getTyremarkPoint
// ----------------------------------------------------------------------------
int hkpTyremarksWheel::getTyremarkPoint(hkpTyremarksWheel::Self *self, int a2)
{
  return *((uint32_t *)self + 4) + 32 * (((int32_t)(a2 + *((uint32_t *)self + 2))) % (int32_t)(*((uint32_t *)self + 3)));
}

// ----------------------------------------------------------------------------
// Function: hkpTyremarksInfo::getWheelTyremarksStrips  (binary VA: 0x1869980)
// Original: hkpTyremarksInfo::getWheelTyremarksStrips
// ----------------------------------------------------------------------------
int hkpTyremarksInfo::getWheelTyremarksStrips(hkpTyremarksInfo::Self *self, const hkpVehicleInstance::Self *a2, int a3, hkVector4f::Self *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1869980)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTyremarkPoint::getTyremarkStrength  (binary VA: 0x1869a10)
// Original: hkpTyremarkPoint::getTyremarkStrength
// ----------------------------------------------------------------------------
long double hkpTyremarkPoint::getTyremarkStrength(hkpTyremarkPoint::Self *self)
{
  return *((float *)self + 7);
}

// ----------------------------------------------------------------------------
// Function: hkpTyremarksWheel::addTyremarkPoint  (binary VA: 0x1869a30)
// Original: hkpTyremarksWheel::addTyremarkPoint
// ----------------------------------------------------------------------------
int hkpTyremarksWheel::addTyremarkPoint(hkpTyremarksWheel::Self *self, hkpTyremarkPoint::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1869a30)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpTyremarksInfo::updateTyremarksInfo  (binary VA: 0x1869ac0)
// Original: hkpTyremarksInfo::updateTyremarksInfo
// ----------------------------------------------------------------------------
int hkpTyremarksInfo::updateTyremarksInfo(hkpTyremarksInfo::Self *self, float a2, const hkpVehicleInstance::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1869ac0)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2), (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpTyremarksInfo::Construct  (binary VA: 0x1869dd0)
// Original: hkpTyremarksInfo::hkpTyremarksInfo
// ----------------------------------------------------------------------------
void hkpTyremarksInfo::Construct(hkpTyremarksInfo::Self *self, const hkpVehicleData::Self *a2, void *a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1869dd0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}


