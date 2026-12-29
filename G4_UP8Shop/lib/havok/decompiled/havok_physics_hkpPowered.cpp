#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpPowered.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_18491d0(void);
extern "C" void g4r_1b03540(void);
extern "C" void g4r_1b035a0(void);
extern "C" void g4r_1b036f0(void);
extern "C" void g4r_1b04c80(void);
extern "C" void g4r_1b04cb0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1849030(void);
extern "C" void g4r_1849230(void);
extern "C" void g4r_1849300(void);
extern "C" void g4r_18493d0(void);
extern "C" void g4r_18494f0(void);
extern "C" void g4r_1b035d0(void);
extern "C" void g4r_1b03750(void);
extern "C" void g4r_1b049c0(void);
extern "C" void g4r_1b04a60(void);
extern "C" void g4r_1b04ad0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_1849620(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1849620(void);

// ----------------------------------------------------------------------------
// Function: hkpPoweredChainMapper::Target::staticClass  (binary VA: 0x1830fd0)
// Original: hkpPoweredChainMapper::Target::staticClass
// ----------------------------------------------------------------------------
void * hkpPoweredChainMapper::Target::staticClass()
{
  return &hkpPoweredChainMapperTargetClass;
}

// ----------------------------------------------------------------------------
// Function: hkpPoweredChainMapper::LinkInfo::staticClass  (binary VA: 0x1830ff0)
// Original: hkpPoweredChainMapper::LinkInfo::staticClass
// ----------------------------------------------------------------------------
void * hkpPoweredChainMapper::LinkInfo::staticClass()
{
  return &hkpPoweredChainMapperLinkInfoClass;
}

// ----------------------------------------------------------------------------
// Function: hkpPoweredChainMapper::staticClass  (binary VA: 0x1831010)
// Original: hkpPoweredChainMapper::staticClass
// ----------------------------------------------------------------------------
void * hkpPoweredChainMapper::staticClass()
{
  return &hkpPoweredChainMapperClass;
}

// ----------------------------------------------------------------------------
// Function: hkpPoweredChainMapper::Destroy  (binary VA: 0x1849030)
// Original: hkpPoweredChainMapper::~hkpPoweredChainMapper
// ----------------------------------------------------------------------------
void hkpPoweredChainMapper::Destroy(hkpPoweredChainMapper::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1849030)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPoweredChainMapper::Destroy_ea18491d0  (binary VA: 0x18491d0)
// Original: hkpPoweredChainMapper::~hkpPoweredChainMapper
// ----------------------------------------------------------------------------
void hkpPoweredChainMapper::Destroy_ea18491d0(hkpPoweredChainMapper::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_18491d0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPoweredChainMapper::getMotors  (binary VA: 0x1849230)
// Original: hkpPoweredChainMapper::getMotors
// ----------------------------------------------------------------------------
int hkpPoweredChainMapper::getMotors(int a1, int a2, int a3, hkMemoryAllocator::Self *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1849230)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpPoweredChainMapper::setForceLimits  (binary VA: 0x1849300)
// Original: hkpPoweredChainMapper::setForceLimits
// ----------------------------------------------------------------------------
int hkpPoweredChainMapper::setForceLimits(hkpPoweredChainMapper::Self *self, int a2, int a3, float a4, float a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1849300)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3, COERCE_UNSIGNED_INT(a4), COERCE_UNSIGNED_INT(a5));
}

// ----------------------------------------------------------------------------
// Function: hkpPoweredChainMapper::setMotors  (binary VA: 0x18493d0)
// Original: hkpPoweredChainMapper::setMotors
// ----------------------------------------------------------------------------
uint32_t * hkpPoweredChainMapper::setMotors(hkpPoweredChainMapper::Self *self, int a2, int a3, hkpConstraintMotor::Self *a4)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_18493d0)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpPoweredChainMapper::setTargetOrientation  (binary VA: 0x18494f0)
// Original: hkpPoweredChainMapper::setTargetOrientation
// ----------------------------------------------------------------------------
int hkpPoweredChainMapper::setTargetOrientation(hkpPoweredChainMapper::Self *self, int a2, const hkQuaternionf::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_18494f0)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpPoweredChainMapper::buildChainMapper  (binary VA: 0x1849620)
// Original: hkpPoweredChainMapper::buildChainMapper
// ----------------------------------------------------------------------------
uint32_t * hkpPoweredChainMapper::buildChainMapper(int16_t a1, hkpConstraintInstance::Self *a2, int *a3, hkMemoryAllocator::Self *a4)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1849620)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpPoweredChainData::ConstraintInfo::staticClass  (binary VA: 0x1b02da0)
// Original: hkpPoweredChainData::ConstraintInfo::staticClass
// ----------------------------------------------------------------------------
void * hkpPoweredChainData::ConstraintInfo::staticClass()
{
  return &hkpPoweredChainDataConstraintInfoClass;
}

// ----------------------------------------------------------------------------
// Function: hkpPoweredChainData::staticClass  (binary VA: 0x1b02dc0)
// Original: hkpPoweredChainData::staticClass
// ----------------------------------------------------------------------------
void * hkpPoweredChainData::staticClass()
{
  return &hkpPoweredChainDataClass;
}

// ----------------------------------------------------------------------------
// Function: hkpPoweredChainData::isValid  (binary VA: 0x1b03500)
// Original: hkpPoweredChainData::isValid
// ----------------------------------------------------------------------------
hkpPoweredChainData::Self * hkpPoweredChainData::isValid(hkpPoweredChainData::Self *self)
{
  *(uint8_t *)self = 1;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpPoweredChainData::getNumConstraintInfos  (binary VA: 0x1b03510)
// Original: hkpPoweredChainData::getNumConstraintInfos
// ----------------------------------------------------------------------------
int hkpPoweredChainData::getNumConstraintInfos(hkpPoweredChainData::Self *self)
{
  return *((uint32_t *)self + 9);
}

// ----------------------------------------------------------------------------
// Function: hkpPoweredChainData::getSolverResults  (binary VA: 0x1b03520)
// Original: hkpPoweredChainData::getSolverResults
// ----------------------------------------------------------------------------
int hkpPoweredChainData::getSolverResults(int a1, int a2)
{
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpPoweredChainData::getType  (binary VA: 0x1b03530)
// Original: hkpPoweredChainData::getType
// ----------------------------------------------------------------------------
int hkpPoweredChainData::getType()
{
  return 102;
}

// ----------------------------------------------------------------------------
// Function: hkpPoweredChainData::getConstraintInfo  (binary VA: 0x1b03540)
// Original: hkpPoweredChainData::getConstraintInfo
// ----------------------------------------------------------------------------
uint32_t * hkpPoweredChainData::getConstraintInfo(int a1, uint32_t *a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1b03540)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPoweredChainData::getRuntimeInfo  (binary VA: 0x1b035a0)
// Original: hkpPoweredChainData::getRuntimeInfo
// ----------------------------------------------------------------------------
int hkpPoweredChainData::getRuntimeInfo(int a1, int a2, uint32_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1b035a0)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpPoweredChainData::Destroy  (binary VA: 0x1b035d0)
// Original: hkpPoweredChainData::~hkpPoweredChainData
// ----------------------------------------------------------------------------
void hkpPoweredChainData::Destroy(hkpPoweredChainData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1b035d0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPoweredChainData::Destroy_ea1b036f0  (binary VA: 0x1b036f0)
// Original: hkpPoweredChainData::~hkpPoweredChainData
// ----------------------------------------------------------------------------
void hkpPoweredChainData::Destroy_ea1b036f0(hkpPoweredChainData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1b036f0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPoweredChainData::buildJacobian  (binary VA: 0x1b03750)
// Original: hkpPoweredChainData::buildJacobian
// ----------------------------------------------------------------------------
int hkpPoweredChainData::buildJacobian(int a1, int a2, int *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1b03750)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpPoweredChainData::Construct  (binary VA: 0x1b049c0)
// Original: hkpPoweredChainData::hkpPoweredChainData
// ----------------------------------------------------------------------------
void hkpPoweredChainData::Construct(hkpPoweredChainData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1b049c0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPoweredChainData::Construct  (binary VA: 0x1b04a60)
// Original: hkpPoweredChainData::hkpPoweredChainData
// ----------------------------------------------------------------------------
hkpBridgeConstraintAtom::Self * hkpPoweredChainData::Construct(hkpConstraintData::Self **a1, int a2)
{
  return (hkpBridgeConstraintAtom::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1b04a60)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPoweredChainData::addConstraintInfoInBodySpace  (binary VA: 0x1b04ad0)
// Original: hkpPoweredChainData::addConstraintInfoInBodySpace
// ----------------------------------------------------------------------------
int hkpPoweredChainData::addConstraintInfoInBodySpace(hkpPoweredChainData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkQuaternionf::Self *a4, hkpConstraintMotor::Self *a5, hkpConstraintMotor::Self *a6, hkpConstraintMotor::Self *a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1b04ad0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpPoweredChainData::enableMotor  (binary VA: 0x1b04c80)
// Original: hkpPoweredChainData::enableMotor
// ----------------------------------------------------------------------------
uint8_t * hkpPoweredChainData::enableMotor(hkpPoweredChainData::Self *self, hkpConstraintChainInstance::Self *a2, char a3)
{
  return (uint8_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1b04c80)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpPoweredChainData::disableMotor  (binary VA: 0x1b04cb0)
// Original: hkpPoweredChainData::disableMotor
// ----------------------------------------------------------------------------
uint8_t * hkpPoweredChainData::disableMotor(hkpPoweredChainData::Self *self, hkpConstraintChainInstance::Self *a2, char a3)
{
  return (uint8_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1b04cb0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}


