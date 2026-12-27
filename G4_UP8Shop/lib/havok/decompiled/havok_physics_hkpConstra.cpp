#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpConstra.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_171baa0(void);
extern "C" void g4r_174a760(void);
extern "C" void g4r_174a9b0(void);
extern "C" void g4r_174aaa0(void);
extern "C" void g4r_174ab80(void);
extern "C" void g4r_174acd0(void);
extern "C" void g4r_174ad50(void);
extern "C" void g4r_17589b0(void);
extern "C" void g4r_1758b50(void);
extern "C" void g4r_1758c60(void);
extern "C" void g4r_1759150(void);
extern "C" void g4r_1759390(void);
extern "C" void g4r_17599f0(void);
extern "C" void g4r_175afa0(void);
extern "C" void g4r_175f7d0(void);
extern "C" void g4r_175f9e0(void);
extern "C" void g4r_175fb20(void);
extern "C" void g4r_175fbf0(void);
extern "C" void g4r_175fd00(void);
extern "C" void g4r_1760f90(void);
extern "C" void g4r_1761210(void);
extern "C" void g4r_17612b0(void);
extern "C" void g4r_17638b0(void);
extern "C" void g4r_1763a90(void);
extern "C" void g4r_176fd00(void);
extern "C" void g4r_176fe50(void);
extern "C" void g4r_176ffa0(void);
extern "C" void g4r_17700f0(void);
extern "C" void g4r_1770240(void);
extern "C" void g4r_177d0c0(void);
extern "C" void g4r_1785310(void);
extern "C" void g4r_17853b0(void);
extern "C" void g4r_1785510(void);
extern "C" void g4r_1785620(void);
extern "C" void g4r_1785700(void);
extern "C" void g4r_1785770(void);
extern "C" void g4r_17858a0(void);
extern "C" void g4r_17859d0(void);
extern "C" void g4r_1785b10(void);
extern "C" void g4r_1785bd0(void);
extern "C" void g4r_1785c50(void);
extern "C" void g4r_1785e00(void);
extern "C" void g4r_1785fb0(void);
extern "C" void g4r_1786020(void);
extern "C" void g4r_1786090(void);
extern "C" void g4r_1786150(void);
extern "C" void g4r_17861d0(void);
extern "C" void g4r_17862b0(void);
extern "C" void g4r_1786390(void);
extern "C" void g4r_1786560(void);
extern "C" void g4r_17866a0(void);
extern "C" void g4r_17867e0(void);
extern "C" void g4r_1786940(void);
extern "C" void g4r_1786b00(void);
extern "C" void g4r_1786cf0(void);
extern "C" void g4r_1786ee0(void);
extern "C" void g4r_1787020(void);
extern "C" void g4r_1787160(void);
extern "C" void g4r_17872b0(void);
extern "C" void g4r_1787420(void);
extern "C" void g4r_1834190(void);
extern "C" void g4r_1834340(void);
extern "C" void g4r_1834520(void);
extern "C" void g4r_1857fe0(void);
extern "C" void g4r_185a600(void);
extern "C" void g4r_185a800(void);
extern "C" void g4r_185ab50(void);
extern "C" void g4r_185adb0(void);
extern "C" void g4r_185bfe0(void);
extern "C" void g4r_1aedf90(void);
extern "C" void g4r_1aee220(void);
extern "C" void g4r_1aee2a0(void);
extern "C" void g4r_1aee310(void);
extern "C" void g4r_1aee380(void);
extern "C" void g4r_1aee430(void);
extern "C" void g4r_1aee530(void);
extern "C" void g4r_1aee6c0(void);
extern "C" void g4r_1aef040(void);
extern "C" void g4r_1aef5f0(void);
extern "C" void g4r_1aef720(void);
extern "C" void g4r_1aefb70(void);
extern "C" void g4r_1aefd00(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_1759bd0(void);
extern "C" void g4r_175aef0(void);





// recovered bodies (sources/Recovered)
extern "C" void g4r_1758d70(void);
extern "C" void g4r_175a5a0(void);
extern "C" void g4r_184cc50(void);
extern "C" void g4r_1858640(void);
extern "C" void g4r_185a130(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1758d70(void);
extern "C" void g4r_175a5a0(void);
extern "C" void g4r_184cc50(void);
extern "C" void g4r_1858640(void);
extern "C" void g4r_185a130(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_18580c0(void);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintMotor::Destroy  (binary VA: 0x1711d80)
// Original: hkpConstraintMotor::~hkpConstraintMotor
// ----------------------------------------------------------------------------
void hkpConstraintMotor::Destroy(hkpConstraintMotor::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintMotor::Destroy_ea1711e60  (binary VA: 0x1711e60)
// Original: hkpConstraintMotor::~hkpConstraintMotor
// ----------------------------------------------------------------------------
void hkpConstraintMotor::Destroy_ea1711e60(hkpConstraintMotor::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 12;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintMotor::staticClass  (binary VA: 0x1713750)
// Original: hkpConstraintMotor::staticClass
// ----------------------------------------------------------------------------
void * hkpConstraintMotor::staticClass()
{
  return &hkpConstraintMotorClass;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintData::isBuildJacobianCallbackRequired  (binary VA: 0x1713820)
// Original: hkpConstraintData::isBuildJacobianCallbackRequired
// ----------------------------------------------------------------------------
hkpConstraintData::Self * hkpConstraintData::isBuildJacobianCallbackRequired(hkpConstraintData::Self *self)
{
  *(uint8_t *)self = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintData::staticClass  (binary VA: 0x1717620)
// Original: hkpConstraintData::staticClass
// ----------------------------------------------------------------------------
void * hkpConstraintData::staticClass()
{
  return &hkpConstraintDataClass;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintAtom::staticClass  (binary VA: 0x1719990)
// Original: hkpConstraintAtom::staticClass
// ----------------------------------------------------------------------------
void * hkpConstraintAtom::staticClass()
{
  return &hkpConstraintAtomClass;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintData::Destroy  (binary VA: 0x171b8b0)
// Original: hkpConstraintData::~hkpConstraintData
// ----------------------------------------------------------------------------
void hkpConstraintData::Destroy(hkpConstraintData::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintData::getSolverResults  (binary VA: 0x171b8d0)
// Original: hkpConstraintData::getSolverResults
// ----------------------------------------------------------------------------
int hkpConstraintData::getSolverResults(int a1, int a2)
{
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintData::setMaximumLinearImpulse  (binary VA: 0x171b8e0)
// Original: hkpConstraintData::setMaximumLinearImpulse
// ----------------------------------------------------------------------------
void hkpConstraintData::setMaximumLinearImpulse()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintData::setMaximumAngularImpulse  (binary VA: 0x171b8f0)
// Original: hkpConstraintData::setMaximumAngularImpulse
// ----------------------------------------------------------------------------
void hkpConstraintData::setMaximumAngularImpulse()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintData::setBreachImpulse  (binary VA: 0x171b900)
// Original: hkpConstraintData::setBreachImpulse
// ----------------------------------------------------------------------------
void hkpConstraintData::setBreachImpulse()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintData::getMaximumLinearImpulse  (binary VA: 0x171b910)
// Original: hkpConstraintData::getMaximumLinearImpulse
// ----------------------------------------------------------------------------
long double hkpConstraintData::getMaximumLinearImpulse()
{
  return 3.40282e38f;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintData::getMaximumAngularImpulse  (binary VA: 0x171b930)
// Original: hkpConstraintData::getMaximumAngularImpulse
// ----------------------------------------------------------------------------
long double hkpConstraintData::getMaximumAngularImpulse()
{
  return 3.40282e38f;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintData::getBreachImpulse  (binary VA: 0x171b950)
// Original: hkpConstraintData::getBreachImpulse
// ----------------------------------------------------------------------------
long double hkpConstraintData::getBreachImpulse()
{
  return 3.40282e38f;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintData::getNotifiedBodyIndex  (binary VA: 0x171b970)
// Original: hkpConstraintData::getNotifiedBodyIndex
// ----------------------------------------------------------------------------
int hkpConstraintData::getNotifiedBodyIndex()
{
  return -1;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintData::setBodyToNotify  (binary VA: 0x171b980)
// Original: hkpConstraintData::setBodyToNotify
// ----------------------------------------------------------------------------
void hkpConstraintData::setBodyToNotify()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintData::setSolvingMethod  (binary VA: 0x171b990)
// Original: hkpConstraintData::setSolvingMethod
// ----------------------------------------------------------------------------
void hkpConstraintData::setSolvingMethod()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintData::setInertiaStabilizationFactor  (binary VA: 0x171b9a0)
// Original: hkpConstraintData::setInertiaStabilizationFactor
// ----------------------------------------------------------------------------
hkpConstraintData::Self * hkpConstraintData::setInertiaStabilizationFactor(hkpConstraintData::Self *self, float a2)
{
  *(uint32_t *)self = 1;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintData::getInertiaStabilizationFactor  (binary VA: 0x171b9b0)
// Original: hkpConstraintData::getInertiaStabilizationFactor
// ----------------------------------------------------------------------------
hkpConstraintData::Self * hkpConstraintData::getInertiaStabilizationFactor(hkpConstraintData::Self *self, float *a2)
{
  *(uint32_t *)self = 1;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintData::buildJacobian  (binary VA: 0x171b9c0)
// Original: hkpConstraintData::buildJacobian
// ----------------------------------------------------------------------------
void hkpConstraintData::buildJacobian()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintData::buildJacobianCallback  (binary VA: 0x171b9d0)
// Original: hkpConstraintData::buildJacobianCallback
// ----------------------------------------------------------------------------
void hkpConstraintData::buildJacobianCallback()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintData::addInstance  (binary VA: 0x171b9e0)
// Original: hkpConstraintData::addInstance
// ----------------------------------------------------------------------------
hkString::Self * hkpConstraintData::addInstance(int a1, hkString::Self *a2, size_t a3)
{
  hkString::Self *result;

  result = a2;
  if ( a2 != nullptr )
    return (hkString::Self *)hkString::memSet(a2, nullptr, a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintData::Destroy_ea171ba20  (binary VA: 0x171ba20)
// Original: hkpConstraintData::~hkpConstraintData
// ----------------------------------------------------------------------------
void hkpConstraintData::Destroy_ea171ba20(hkpConstraintData::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 12;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintData::Construct  (binary VA: 0x171ba80)
// Original: hkpConstraintData::hkpConstraintData
// ----------------------------------------------------------------------------
uint32_t * hkpConstraintData::Construct(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_209D2A8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintData::getConstraintInfoUtil  (binary VA: 0x171baa0)
// Original: hkpConstraintData::getConstraintInfoUtil
// ----------------------------------------------------------------------------
uint32_t * hkpConstraintData::getConstraintInfoUtil(unsigned int a1, int a2, uint32_t *a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_171baa0)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintChainInstanceAction::staticClass  (binary VA: 0x17307f0)
// Original: hkpConstraintChainInstanceAction::staticClass
// ----------------------------------------------------------------------------
void * hkpConstraintChainInstanceAction::staticClass()
{
  return &hkpConstraintChainInstanceActionClass;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintListener::Destroy  (binary VA: 0x1730b30)
// Original: hkpConstraintListener::~hkpConstraintListener
// ----------------------------------------------------------------------------
void hkpConstraintListener::Destroy(hkpConstraintListener::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209EC68);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintListener::constraintAddedCallback  (binary VA: 0x1730b50)
// Original: hkpConstraintListener::constraintAddedCallback
// ----------------------------------------------------------------------------
void hkpConstraintListener::constraintAddedCallback()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintListener::constraintRemovedCallback  (binary VA: 0x1730b60)
// Original: hkpConstraintListener::constraintRemovedCallback
// ----------------------------------------------------------------------------
void hkpConstraintListener::constraintRemovedCallback()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintListener::constraintDeletedCallback  (binary VA: 0x1730b70)
// Original: hkpConstraintListener::constraintDeletedCallback
// ----------------------------------------------------------------------------
void hkpConstraintListener::constraintDeletedCallback()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintListener::constraintViolatedCallback  (binary VA: 0x1730b80)
// Original: hkpConstraintListener::constraintViolatedCallback
// ----------------------------------------------------------------------------
void hkpConstraintListener::constraintViolatedCallback()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintListener::constraintBreakingCallback  (binary VA: 0x1730b90)
// Original: hkpConstraintListener::constraintBreakingCallback
// ----------------------------------------------------------------------------
void hkpConstraintListener::constraintBreakingCallback()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintListener::constraintRepairedCallback  (binary VA: 0x1730ba0)
// Original: hkpConstraintListener::constraintRepairedCallback
// ----------------------------------------------------------------------------
void hkpConstraintListener::constraintRepairedCallback()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintListener::Destroy_ea1730c30  (binary VA: 0x1730c30)
// Original: hkpConstraintListener::~hkpConstraintListener
// ----------------------------------------------------------------------------
void hkpConstraintListener::Destroy_ea1730c30(hkpConstraintListener::Self *self)
{
  int address;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209EC68);
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  (*(void (**)(uint32_t, hkpConstraintListener::Self *, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 12))(
    *(uint32_t *)(*(uint32_t *)address + 44),
    self,
    4);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintCollisionFilter::staticClass  (binary VA: 0x1730c80)
// Original: hkpConstraintCollisionFilter::staticClass
// ----------------------------------------------------------------------------
void * hkpConstraintCollisionFilter::staticClass()
{
  return &hkpConstraintCollisionFilterClass;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintChainData::staticClass  (binary VA: 0x1747fc0)
// Original: hkpConstraintChainData::staticClass
// ----------------------------------------------------------------------------
void * hkpConstraintChainData::staticClass()
{
  return &hkpConstraintChainDataClass;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintCollisionFilter::Destroy  (binary VA: 0x174a6b0)
// Original: hkpConstraintCollisionFilter::~hkpConstraintCollisionFilter
// ----------------------------------------------------------------------------
void hkpConstraintCollisionFilter::Destroy(hkpConstraintCollisionFilter::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209F548);
  *((uint32_t *)self + 2) = ((uint32_t)(uintptr_t)&off_209F590);
  *((uint32_t *)self + 3) = ((uint32_t)(uintptr_t)&off_209F5A4);
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(&off_209F5C0);
  *((uint32_t *)self + 5) = ((uint32_t)(uintptr_t)&off_209F5D4);
  *((uint32_t *)self + 16) = ((uint32_t)(uintptr_t)&off_209EC68);
  hkpPairCollisionFilter::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintCollisionFilter::init  (binary VA: 0x174a760)
// Original: hkpConstraintCollisionFilter::init
// ----------------------------------------------------------------------------
int hkpConstraintCollisionFilter::init(hkpConstraintCollisionFilter::Self *self, hkpWorld::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_174a760)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintCollisionFilter::constraintRemovedCallback  (binary VA: 0x174a7d0)
// Original: hkpConstraintCollisionFilter::constraintRemovedCallback
// ----------------------------------------------------------------------------
void hkpConstraintCollisionFilter::constraintRemovedCallback(hkpConstraintCollisionFilter::Self *self, hkpConstraintInstance::Self *a2)
{
  hkpEntity::Self *v2;
  hkpEntity::Self *v3;
  int v4;
  hkpWorld::Self *v5;
  hkpWorld::Self *v6;
  typedef hkpWorld::Self *_g4_t_v8;
  typedef uint8_t _g4_t_v9[25];
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v8)) > _g4_s0 ? (0u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (7u + sizeof(_g4_t_v9)) > _g4_s1 ? (7u + sizeof(_g4_t_v9)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 0u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 7u);

  if ( a2 != nullptr && (*(int (**)(uint32_t))(**((uint32_t **)a2 + 3) + 20))(*((uint32_t *)a2 + 3)) != 11 )
  {
    v2 = *((hkpEntity::Self **)a2 + 5);
    if ( *((uint32_t *)v2 + 4) != 0 )
    {
      v3 = *((hkpEntity::Self **)a2 + 6);
      if ( *((uint32_t *)v3 + 4) != 0 && (int)hkpPairCollisionFilter::enableCollisionsBetween(self, v2, v3) <= 0 )
      {
        v4 = *((uint32_t *)self + 15);
        if ( v4 == 0 || ((*(void (**)(uint8_t *))(*(uint32_t *)v4 + 24))(v9), v9[0] != 0) )
        {
          v5 = *((hkpWorld::Self **)v2 + 2);
          if ( v5 != nullptr )
          {
            ++*((uint32_t *)v5 + 35);
            v8 = v5;
            hkpWorld::reenableCollisionBetweenEntityPair(v5, v2, v3);
            v6 = v8;
            if ( (*((uint32_t *)v8 + 35))-- == 1 && *((uint8_t *)v8 + 148) == 0 )
            {
              if ( *((uint32_t *)v8 + 33) != 0 )
              {
                hkpWorld::internal_executePendingOperations(v8);
                v6 = v8;
              }
              if ( *((uint32_t *)v6 + 39) == 1 && *((uint32_t *)v6 + 34) != 0 )
                hkpWorld::internal_executePendingBodyOperations(v6);
            }
          }
        }
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintCollisionFilter::Destroy_ea174a900  (binary VA: 0x174a900)
// Original: hkpConstraintCollisionFilter::~hkpConstraintCollisionFilter
// ----------------------------------------------------------------------------
void hkpConstraintCollisionFilter::Destroy_ea174a900(hkpConstraintCollisionFilter::Self *self)
{
  int v1;
  int v2;

  hkpConstraintCollisionFilter::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 68;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintCollisionFilter::constraintAddedCallback  (binary VA: 0x174a9b0)
// Original: hkpConstraintCollisionFilter::constraintAddedCallback
// ----------------------------------------------------------------------------
void hkpConstraintCollisionFilter::constraintAddedCallback(hkpConstraintCollisionFilter::Self *self, hkpConstraintInstance::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_174a9b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintCollisionFilter::Construct  (binary VA: 0x174aaa0)
// Original: hkpConstraintCollisionFilter::hkpConstraintCollisionFilter
// ----------------------------------------------------------------------------
void hkpConstraintCollisionFilter::Construct(hkpConstraintCollisionFilter::Self *self, const hkpCollisionFilter::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_174aaa0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintCollisionFilter::updateFromWorld  (binary VA: 0x174ab80)
// Original: hkpConstraintCollisionFilter::updateFromWorld
// ----------------------------------------------------------------------------
int hkpConstraintCollisionFilter::updateFromWorld(hkpConstraintCollisionFilter::Self *self, hkpWorld::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_174ab80)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintCollisionFilter::constraintBreakingCallbackImmediate  (binary VA: 0x174ac90)
// Original: hkpConstraintCollisionFilter::_constraintBreakingCallbackImmediate
// ----------------------------------------------------------------------------
int hkpConstraintCollisionFilter::constraintBreakingCallbackImmediate(int *a1, int a2, char a3)
{
  int v3;

  v3 = *a1;
  if ( a3 != 0 )
    return (*(int (**)(int *, int))(v3 + 52))(a1, a2);
  else
    return (*(int (**)(int *, int))(v3 + 48))(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintCollisionFilter::constraintBreakingCallback  (binary VA: 0x174acd0)
// Original: hkpConstraintCollisionFilter::constraintBreakingCallback
// ----------------------------------------------------------------------------
int hkpConstraintCollisionFilter::constraintBreakingCallback(int *a1, int *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_174acd0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintCollisionFilter::constraintRepairedCallback  (binary VA: 0x174ad50)
// Original: hkpConstraintCollisionFilter::constraintRepairedCallback
// ----------------------------------------------------------------------------
int hkpConstraintCollisionFilter::constraintRepairedCallback(int *a1, int *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_174ad50)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintInstance::SmallArraySerializeOverrideType::staticClass  (binary VA: 0x17587a0)
// Original: hkpConstraintInstance::SmallArraySerializeOverrideType::staticClass
// ----------------------------------------------------------------------------
void * hkpConstraintInstance::SmallArraySerializeOverrideType::staticClass()
{
  return &hkpConstraintInstanceSmallArraySerializeOverrideTypeClass;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintInstance::staticClass  (binary VA: 0x17587c0)
// Original: hkpConstraintInstance::staticClass
// ----------------------------------------------------------------------------
void * hkpConstraintInstance::staticClass()
{
  return &hkpConstraintInstanceClass;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintSolverSetup::calcBufferOffsetsForSolve  (binary VA: 0x17589b0)
// Original: hkpConstraintSolverSetup::calcBufferOffsetsForSolve
// ----------------------------------------------------------------------------
int hkpConstraintSolverSetup::calcBufferOffsetsForSolve(uint32_t *a1, int a2, int a3, uint32_t *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17589b0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintSolverSetup::calcBufferSize  (binary VA: 0x1758b50)
// Original: hkpConstraintSolverSetup::calcBufferSize
// ----------------------------------------------------------------------------
int hkpConstraintSolverSetup::calcBufferSize(hkpConstraintSolverSetup::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1758b50)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintSolverSetup_calcBufferSize  (binary VA: 0x1758c60)
// Original: hkpConstraintSolverSetup_calcBufferSize
// ----------------------------------------------------------------------------
int hkpConstraintSolverSetup_calcBufferSize(const hkpSimulationIsland::Self *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1758c60)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintSolverSetup::buildJacobianElements  (binary VA: 0x1758d70)
// Original: hkpConstraintSolverSetup::_buildJacobianElements
// ----------------------------------------------------------------------------
int hkpConstraintSolverSetup::buildJacobianElements(uint32_t *a1, unsigned int a2, int a3, int a4, uint8_t *a5, unsigned int a6, uint8_t *a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1758d70)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)(uintptr_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintSolverSetup::oneStepIntegrate  (binary VA: 0x1759150)
// Original: hkpConstraintSolverSetup::oneStepIntegrate
// ----------------------------------------------------------------------------
int hkpConstraintSolverSetup::oneStepIntegrate(int a1, int a2, int a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1759150)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintSolverSetup::solve  (binary VA: 0x1759390)
// Original: hkpConstraintSolverSetup::solve
// ----------------------------------------------------------------------------
int hkpConstraintSolverSetup::solve(int a1, int a2, uint32_t *a3, uint32_t *a4, int a5, int a6, unsigned int a7, int a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1759390)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintSolverSetup::initializeSolverState  (binary VA: 0x17599f0)
// Original: hkpConstraintSolverSetup::initializeSolverState
// ----------------------------------------------------------------------------
unsigned int hkpConstraintSolverSetup::initializeSolverState(int a1, int a2, int a3, int a4, int a5, void *a6, float *a7, uint32_t *a8)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17599f0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7, (uint32_t)(uintptr_t)a8);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintSolverSetup::shutdownSolver  (binary VA: 0x1759bc0)
// Original: hkpConstraintSolverSetup::shutdownSolver
// ----------------------------------------------------------------------------
void hkpConstraintSolverSetup::shutdownSolver()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintSolverSetup::internalAddAccumulators  (binary VA: 0x1759bd0)
// Original: hkpConstraintSolverSetup::internalAddAccumulators
// ----------------------------------------------------------------------------
uint8_t * hkpConstraintSolverSetup::internalAddAccumulators(__m128 a1, uint32_t *a2, int a3, uint8_t *a4)
{
  return (uint8_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1759bd0)((uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintSolverSetup::internalAddJacobianSchemas  (binary VA: 0x175a5a0)
// Original: hkpConstraintSolverSetup::internalAddJacobianSchemas
// ----------------------------------------------------------------------------
uint32_t * hkpConstraintSolverSetup::internalAddJacobianSchemas(int a1, int *a2, int a3, int *a4)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_175a5a0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintSolverSetup::internalIsMemoryOkForNewAccumulators  (binary VA: 0x175aec0)
// Original: hkpConstraintSolverSetup::internalIsMemoryOkForNewAccumulators
// ----------------------------------------------------------------------------
bool * hkpConstraintSolverSetup::internalIsMemoryOkForNewAccumulators(bool *a1, uint32_t *a2, int a3, int a4)
{
  *a1 = (int32_t)(a2[4] - a2[5] - 16) >= (a4 + (a2[5] == a2[3])) << 7;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintSolverSetup::internalIsMemoryOkForNewJacobianSchemas  (binary VA: 0x175aef0)
// Original: hkpConstraintSolverSetup::internalIsMemoryOkForNewJacobianSchemas
// ----------------------------------------------------------------------------
bool * hkpConstraintSolverSetup::internalIsMemoryOkForNewJacobianSchemas(bool *a1, uint32_t *a2, int *a3, int a4)
{
  return (bool *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_175aef0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintSolverSetup::subSolve  (binary VA: 0x175afa0)
// Original: hkpConstraintSolverSetup::subSolve
// ----------------------------------------------------------------------------
int hkpConstraintSolverSetup::subSolve(uint32_t *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_175afa0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintInstance::getType  (binary VA: 0x175f760)
// Original: hkpConstraintInstance::getType
// ----------------------------------------------------------------------------
int hkpConstraintInstance::getType()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintInstance::entityAddedCallback  (binary VA: 0x175f770)
// Original: hkpConstraintInstance::entityAddedCallback
// ----------------------------------------------------------------------------
void hkpConstraintInstance::entityAddedCallback()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintInstance::entityDeletedCallback  (binary VA: 0x175f780)
// Original: hkpConstraintInstance::entityDeletedCallback
// ----------------------------------------------------------------------------
void hkpConstraintInstance::entityDeletedCallback()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintInstance::entityRemovedCallback  (binary VA: 0x175f790)
// Original: hkpConstraintInstance::entityRemovedCallback
// ----------------------------------------------------------------------------
hkpConstraintInstance::Self * hkpConstraintInstance::entityRemovedCallback(hkpConstraintInstance::Self *self, hkpWorldCallbackUtil::Self **a2)
{
  hkpConstraintInstance::Self *result;

  result = self;
  if ( *((uint32_t *)self + 2) != 0 )
    return (hkpConstraintInstance::Self *)hkpWorldOperationUtil::removeConstraintImmediately(a2[2], self, 1);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintInstance::Destroy  (binary VA: 0x175f7d0)
// Original: hkpConstraintInstance::~hkpConstraintInstance
// ----------------------------------------------------------------------------
void hkpConstraintInstance::Destroy(hkpConstraintInstance::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_175f7d0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintInstance::Destroy_ea175f980  (binary VA: 0x175f980)
// Original: hkpConstraintInstance::~hkpConstraintInstance
// ----------------------------------------------------------------------------
void hkpConstraintInstance::Destroy_ea175f980(hkpConstraintInstance::Self *self)
{
  int v1;
  int v2;

  hkpConstraintInstance::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 56;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintInstance::Construct  (binary VA: 0x175f9e0)
// Original: hkpConstraintInstance::hkpConstraintInstance
// ----------------------------------------------------------------------------
int hkpConstraintInstance::Construct(int a1, int a2, int a3, int a4, char a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_175f9e0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintInstance::Construct  (binary VA: 0x175fb20)
// Original: hkpConstraintInstance::hkpConstraintInstance
// ----------------------------------------------------------------------------
void hkpConstraintInstance::Construct(int a1, char a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_175fb20)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintInstance::setPriority  (binary VA: 0x175fba0)
// Original: hkpConstraintInstance::setPriority
// ----------------------------------------------------------------------------
int hkpConstraintInstance::setPriority(int a1, char a2)
{
  int result;

  *(uint8_t *)(a1 + 28) = a2;
  result = *(uint32_t *)(a1 + 48);
  if ( result != 0 )
    *(uint8_t *)(result + 19) = a2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintInstance::getSimulationIsland  (binary VA: 0x175fbc0)
// Original: hkpConstraintInstance::getSimulationIsland
// ----------------------------------------------------------------------------
int hkpConstraintInstance::getSimulationIsland(hkpConstraintInstance::Self *self)
{
  int v1;

  v1 = *((uint32_t *)self + 5);
  if ( *(uint8_t *)(v1 + 232) == 5 )
    return *(uint32_t *)(*((uint32_t *)self + 6) + 200);
  else
    return *(uint32_t *)(v1 + 200);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintInstance::addConstraintListener  (binary VA: 0x175fbf0)
// Original: hkpConstraintInstance::addConstraintListener
// ----------------------------------------------------------------------------
hkpConstraintListener::Self * hkpConstraintInstance::addConstraintListener(hkpConstraintInstance::Self *self, hkpConstraintListener::Self *a2)
{
  return (hkpConstraintListener::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_175fbf0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintInstance::removeConstraintListener  (binary VA: 0x175fcb0)
// Original: hkpConstraintInstance::removeConstraintListener
// ----------------------------------------------------------------------------
hkpConstraintInstance::Self * hkpConstraintInstance::removeConstraintListener(hkpConstraintListener::Self ***self, hkpConstraintListener::Self *a2)
{
  hkpConstraintInstance::Self *result;
  hkpConstraintListener::Self **v3;
  int v4;
  hkpConstraintInstance::Self *v5;

  result = (hkpConstraintInstance::Self *)self;
  v3 = *(self + 8);
  if ( *((uint16_t *)self + 18) != 0 )
  {
    if ( *v3 == a2 )
    {
      v5 = (hkpConstraintInstance::Self *)*(self + 8);
      goto LABEL_7;
    }
    result = (hkpConstraintInstance::Self *)(v3 + 1);
    v4 = 0;
    while ( ++v4 < *((uint16_t *)self + 18) )
    {
      v5 = result;
      result = (hkpConstraintInstance::Self *)((char *)result + 4);
      if ( *((hkpConstraintListener::Self **)result - 1) == a2 )
        goto LABEL_7;
    }
  }
  v5 = (hkpConstraintInstance::Self *)(v3 - 1);
LABEL_7:
  *(uint32_t *)v5 = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintInstance::pointNullsToFixedRigidBody  (binary VA: 0x175fd00)
// Original: hkpConstraintInstance::pointNullsToFixedRigidBody
// ----------------------------------------------------------------------------
void hkpConstraintInstance::pointNullsToFixedRigidBody(hkpConstraintInstance::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_175fd00)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintInstance::isConstrainedToWorld  (binary VA: 0x175fd80)
// Original: hkpConstraintInstance::isConstrainedToWorld
// ----------------------------------------------------------------------------
hkpConstraintInstance::Self * hkpConstraintInstance::isConstrainedToWorld(hkpConstraintInstance::Self *self, int a2)
{
  hkpConstraintInstance::Self *result;
  int v3;
  int v4;

  result = self;
  v3 = *(uint32_t *)(a2 + 24);
  *(uint8_t *)self = v3 == 0 || (v4 = *(uint32_t *)(*(uint32_t *)(a2 + 20) + 8)) != 0 && v3 == *(uint32_t *)(v4 + 36);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintInstance::transform  (binary VA: 0x175fdc0)
// Original: hkpConstraintInstance::transform
// ----------------------------------------------------------------------------
char * hkpConstraintInstance::transform(hkpConstraintInstance::Self *self, const hkTransformf::Self *a2)
{
  hkpConstraintInstance::Self *v2;
  char *result;
  int i;
  int v5; // kr04_4
  int *v6;
  char *v7;
  hkVector4f::Self *v8;
  hkTransformf::Self *v9;
  char v10;
  int v11;
  int v12;
  int v13;
  char *v14;
  int v15;
  int v16;
  int v17;
  char *v18;
  int v19;
  int v20;
  int v21;
  char *v22;
  int v23;
  int v24;
  int v25;
  char *v26;
  int v27;
  int v28;
  int v29;
  char *v30;
  int v31;
  int v32;
  int v33;
  char *v34;
  int v35;
  int v36;
  int v37;
  char *v38;
  int v39;
  int v40;
  int v41;
  char *v42;
  int v43;
  int v44;
  int v45;
  int v46;
  int v47;
  int v48;
  int v49;
  char *v50;
  int v51;
  int v52;
  int v53;
  char *v54;
  int v55;
  int v56;
  int v57;
  char *v58;
  int v59;
  int v60;
  int v61;
  int v62;
  int v63;
  int v64;
  int v65;
  char *v66;
  hkpConstraintInstance::Self **v67;

  v67 = &self;
  v2 = self;
  v9 = (hkTransformf::Self *)(a2);
  result = (char *)hkpConstraintInstance::isConstrainedToWorld((hkpConstraintInstance::Self *)&v10, (int)(uintptr_t)(self));
  if ( v10 != 0 )
  {
    for ( i = *((uint32_t *)v2 + 3);
          G4_VCALL<int>(i, 20) == 13
       || G4_VCALL<int>(i, 20) == 12;
          i = G4_VCALL<int>(i, 104) )
    {
      ;
    }
    v5 = G4_VCALL<int>(i, 20);
    result = (char *)dword_20B9FF4 + (uint32_t)jpt_17600C8[v5];
    switch ( v5 )
    {
      case 0:
        hkVector4f::setTransformedPos((hkVector4f::Self *)(i + 48), v9, (const hkVector4f::Self *)(i + 48));
        result = (char *)hkpBallAndSocketConstraintData::setInBodySpace(
                           (hkpBallAndSocketConstraintData::Self *)i,
                           (const hkVector4f::Self *)(i + 32),
                           (const hkVector4f::Self *)(i + 48));
        break;
      case 1:
        v35 = *(uint32_t *)(i + 32);
        v36 = *(uint32_t *)(i + 36);
        v37 = *(uint32_t *)(i + 40);
        v38 = *(char **)(i + 44);
        v39 = *(uint32_t *)(i + 48);
        v40 = *(uint32_t *)(i + 52);
        v41 = *(uint32_t *)(i + 56);
        v42 = *(char **)(i + 60);
        v43 = *(uint32_t *)(i + 64);
        v44 = *(uint32_t *)(i + 68);
        v45 = *(uint32_t *)(i + 72);
        v46 = *(uint32_t *)(i + 76);
        v47 = *(uint32_t *)(i + 80);
        v48 = *(uint32_t *)(i + 84);
        v49 = *(uint32_t *)(i + 88);
        v50 = *(char **)(i + 92);
        v51 = *(uint32_t *)(i + 96);
        v52 = *(uint32_t *)(i + 100);
        v53 = *(uint32_t *)(i + 104);
        v54 = *(char **)(i + 108);
        v55 = *(uint32_t *)(i + 112);
        v56 = *(uint32_t *)(i + 116);
        v57 = *(uint32_t *)(i + 120);
        v58 = *(char **)(i + 124);
        v59 = *(uint32_t *)(i + 128);
        v60 = *(uint32_t *)(i + 132);
        v61 = *(uint32_t *)(i + 136);
        v62 = *(uint32_t *)(i + 140);
        v63 = *(uint32_t *)(i + 144);
        v64 = *(uint32_t *)(i + 148);
        v65 = *(uint32_t *)(i + 152);
        v66 = *(char **)(i + 156);
        v27 = v35;
        v28 = v36;
        v29 = v37;
        v30 = v38;
        v31 = v51;
        v34 = v54;
        v32 = v52;
        v33 = v53;
        hkVector4f::setTransformedPos((hkVector4f::Self *)&v63, v9, (const hkVector4f::Self *)&v63);
        hkVector4f::setRotatedDir((hkVector4f::Self *)&v31, v9, (const hkVector4f::Self *)&v31);
        result = (char *)hkpHingeConstraintData::setInBodySpace(
                           (hkpHingeConstraintData::Self *)i,
                           (const hkVector4f::Self *)&v47,
                           (const hkVector4f::Self *)&v63,
                           (const hkVector4f::Self *)&v27,
                           (const hkVector4f::Self *)&v31);
        break;
      case 2:
        v35 = *(uint32_t *)(i + 32);
        v36 = *(uint32_t *)(i + 36);
        v37 = *(uint32_t *)(i + 40);
        v38 = *(char **)(i + 44);
        v39 = *(uint32_t *)(i + 48);
        v40 = *(uint32_t *)(i + 52);
        v41 = *(uint32_t *)(i + 56);
        v42 = *(char **)(i + 60);
        v43 = *(uint32_t *)(i + 64);
        v44 = *(uint32_t *)(i + 68);
        v45 = *(uint32_t *)(i + 72);
        v46 = *(uint32_t *)(i + 76);
        v47 = *(uint32_t *)(i + 80);
        v48 = *(uint32_t *)(i + 84);
        v49 = *(uint32_t *)(i + 88);
        v50 = *(char **)(i + 92);
        v51 = *(uint32_t *)(i + 96);
        v52 = *(uint32_t *)(i + 100);
        v53 = *(uint32_t *)(i + 104);
        v54 = *(char **)(i + 108);
        v55 = *(uint32_t *)(i + 112);
        v56 = *(uint32_t *)(i + 116);
        v57 = *(uint32_t *)(i + 120);
        v58 = *(char **)(i + 124);
        v59 = *(uint32_t *)(i + 128);
        v60 = *(uint32_t *)(i + 132);
        v61 = *(uint32_t *)(i + 136);
        v62 = *(uint32_t *)(i + 140);
        v63 = *(uint32_t *)(i + 144);
        v64 = *(uint32_t *)(i + 148);
        v65 = *(uint32_t *)(i + 152);
        v66 = *(char **)(i + 156);
        v19 = v35;
        v20 = v36;
        v21 = v37;
        v22 = v38;
        v25 = v53;
        v26 = v54;
        v31 = v55;
        v23 = v51;
        v24 = v52;
        v27 = v39;
        v32 = v56;
        v29 = v41;
        v28 = v40;
        v30 = v42;
        v33 = v57;
        v34 = v58;
        hkVector4f::setTransformedPos((hkVector4f::Self *)&v63, v9, (const hkVector4f::Self *)&v63);
        hkVector4f::setRotatedDir((hkVector4f::Self *)&v23, v9, (const hkVector4f::Self *)&v23);
        hkVector4f::setRotatedDir((hkVector4f::Self *)&v31, v9, (const hkVector4f::Self *)&v31);
        result = (char *)hkpLimitedHingeConstraintData::setInBodySpace(
                           (hkpLimitedHingeConstraintData::Self *)i,
                           (const hkVector4f::Self *)&v47,
                           (const hkVector4f::Self *)&v63,
                           (const hkVector4f::Self *)&v19,
                           (const hkVector4f::Self *)&v23,
                           (const hkVector4f::Self *)&v27,
                           (const hkVector4f::Self *)&v31);
        break;
      case 3:
      case 4:
      case 5:
      case 10:
      case 11:
      case 12:
      case 13:
      case 15:
      case 16:
      case 17:
      case 18:
      case 19:
      case 20:
      case 21:
      case 22:
        return result;
      case 6:
        v35 = *(uint32_t *)(i + 32);
        v36 = *(uint32_t *)(i + 36);
        v37 = *(uint32_t *)(i + 40);
        v38 = *(char **)(i + 44);
        v39 = *(uint32_t *)(i + 48);
        v40 = *(uint32_t *)(i + 52);
        v41 = *(uint32_t *)(i + 56);
        v42 = *(char **)(i + 60);
        v43 = *(uint32_t *)(i + 64);
        v44 = *(uint32_t *)(i + 68);
        v45 = *(uint32_t *)(i + 72);
        v46 = *(uint32_t *)(i + 76);
        v47 = *(uint32_t *)(i + 80);
        v48 = *(uint32_t *)(i + 84);
        v49 = *(uint32_t *)(i + 88);
        v50 = *(char **)(i + 92);
        v51 = *(uint32_t *)(i + 96);
        v52 = *(uint32_t *)(i + 100);
        v53 = *(uint32_t *)(i + 104);
        v54 = *(char **)(i + 108);
        v55 = *(uint32_t *)(i + 112);
        v56 = *(uint32_t *)(i + 116);
        v57 = *(uint32_t *)(i + 120);
        v58 = *(char **)(i + 124);
        v59 = *(uint32_t *)(i + 128);
        v60 = *(uint32_t *)(i + 132);
        v61 = *(uint32_t *)(i + 136);
        v62 = *(uint32_t *)(i + 140);
        v63 = *(uint32_t *)(i + 144);
        v64 = *(uint32_t *)(i + 148);
        v65 = *(uint32_t *)(i + 152);
        v7 = *(char **)(i + 156);
        v11 = v35;
        v12 = v36;
        v13 = v37;
        v14 = v38;
        v15 = v39;
        v16 = v40;
        v17 = v41;
        v18 = v42;
        v19 = v47;
        v66 = v7;
        v20 = v48;
        v22 = v50;
        v23 = v51;
        v24 = v52;
        v25 = v53;
        v26 = v54;
        v27 = v55;
        v28 = v56;
        v21 = v49;
        v29 = v57;
        v33 = v65;
        v30 = v58;
        v31 = v63;
        v34 = v7;
        v32 = v64;
        hkVector4f::setTransformedPos((hkVector4f::Self *)&v31, v9, (const hkVector4f::Self *)&v31);
        hkVector4f::setRotatedDir((hkVector4f::Self *)&v23, v9, (const hkVector4f::Self *)&v23);
        hkVector4f::setRotatedDir((hkVector4f::Self *)&v27, v9, (const hkVector4f::Self *)&v27);
        result = (char *)hkpPrismaticConstraintData::setInBodySpace(
                           (hkpPrismaticConstraintData::Self *)i,
                           (const hkVector4f::Self *)&v19,
                           (const hkVector4f::Self *)&v31,
                           (const hkVector4f::Self *)&v11,
                           (const hkVector4f::Self *)&v23,
                           (const hkVector4f::Self *)&v15,
                           (const hkVector4f::Self *)&v27);
        break;
      case 7:
        v35 = *(uint32_t *)(i + 32);
        v36 = *(uint32_t *)(i + 36);
        v37 = *(uint32_t *)(i + 40);
        v38 = *(char **)(i + 44);
        v39 = *(uint32_t *)(i + 48);
        v40 = *(uint32_t *)(i + 52);
        v41 = *(uint32_t *)(i + 56);
        v42 = *(char **)(i + 60);
        v43 = *(uint32_t *)(i + 64);
        v44 = *(uint32_t *)(i + 68);
        v45 = *(uint32_t *)(i + 72);
        v46 = *(uint32_t *)(i + 76);
        v47 = *(uint32_t *)(i + 80);
        v48 = *(uint32_t *)(i + 84);
        v49 = *(uint32_t *)(i + 88);
        v50 = *(char **)(i + 92);
        v51 = *(uint32_t *)(i + 96);
        v52 = *(uint32_t *)(i + 100);
        v53 = *(uint32_t *)(i + 104);
        v54 = *(char **)(i + 108);
        v55 = *(uint32_t *)(i + 112);
        v56 = *(uint32_t *)(i + 116);
        v57 = *(uint32_t *)(i + 120);
        v58 = *(char **)(i + 124);
        v59 = *(uint32_t *)(i + 128);
        v60 = *(uint32_t *)(i + 132);
        v61 = *(uint32_t *)(i + 136);
        v62 = *(uint32_t *)(i + 140);
        v63 = *(uint32_t *)(i + 144);
        v64 = *(uint32_t *)(i + 148);
        v65 = *(uint32_t *)(i + 152);
        v66 = *(char **)(i + 156);
        hkVector4f::setTransformedPos((hkVector4f::Self *)&v63, v9, (const hkVector4f::Self *)&v63);
        hkVector4f::setRotatedDir((hkVector4f::Self *)(i + 112), v9, (const hkVector4f::Self *)(i + 112));
        hkVector4f::setRotatedDir((hkVector4f::Self *)(i + 96), v9, (const hkVector4f::Self *)(i + 96));
        result = (char *)hkpRagdollConstraintData::setInBodySpace(
                           (hkpRagdollConstraintData::Self *)i,
                           (const hkVector4f::Self *)&v47,
                           (const hkVector4f::Self *)&v63,
                           (const hkVector4f::Self *)(i + 48),
                           (const hkVector4f::Self *)(i + 112),
                           (const hkVector4f::Self *)(i + 32),
                           (const hkVector4f::Self *)(i + 96));
        break;
      case 8:
        v35 = *(uint32_t *)(i + 32);
        v36 = *(uint32_t *)(i + 36);
        v37 = *(uint32_t *)(i + 40);
        v38 = *(char **)(i + 44);
        v51 = *(uint32_t *)(i + 48);
        v52 = *(uint32_t *)(i + 52);
        v53 = *(uint32_t *)(i + 56);
        v54 = *(char **)(i + 60);
        v8 = *(hkVector4f::Self **)(i + 84);
        hkVector4f::setTransformedPos((hkVector4f::Self *)&v51, v9, (const hkVector4f::Self *)&v51);
        *(uint32_t *)(i + 32) = v35;
        *(uint32_t *)(i + 36) = v36;
        *(uint32_t *)(i + 40) = v37;
        *(uint32_t *)(i + 44) = (uint32_t)(uintptr_t)(v38);
        *(uint32_t *)(i + 48) = v51;
        *(uint32_t *)(i + 52) = v52;
        *(uint32_t *)(i + 56) = v53;
        result = v54;
        *(uint32_t *)(i + 84) = (uint32_t)(uintptr_t)(v8);
        *(uint32_t *)(i + 60) = (uint32_t)(uintptr_t)(result);
        *(uint32_t *)(i + 88) = (uint32_t)(uintptr_t)(v8);
        break;
      case 9:
        v35 = *(uint32_t *)(i + 32);
        v36 = *(uint32_t *)(i + 36);
        v37 = *(uint32_t *)(i + 40);
        v38 = *(char **)(i + 44);
        v39 = *(uint32_t *)(i + 48);
        v40 = *(uint32_t *)(i + 52);
        v41 = *(uint32_t *)(i + 56);
        v42 = *(char **)(i + 60);
        v43 = *(uint32_t *)(i + 64);
        v44 = *(uint32_t *)(i + 68);
        v45 = *(uint32_t *)(i + 72);
        v46 = *(uint32_t *)(i + 76);
        v47 = *(uint32_t *)(i + 80);
        v48 = *(uint32_t *)(i + 84);
        v49 = *(uint32_t *)(i + 88);
        v50 = *(char **)(i + 92);
        v51 = *(uint32_t *)(i + 96);
        v52 = *(uint32_t *)(i + 100);
        v53 = *(uint32_t *)(i + 104);
        v54 = *(char **)(i + 108);
        v55 = *(uint32_t *)(i + 112);
        v56 = *(uint32_t *)(i + 116);
        v57 = *(uint32_t *)(i + 120);
        v58 = *(char **)(i + 124);
        v59 = *(uint32_t *)(i + 128);
        v60 = *(uint32_t *)(i + 132);
        v61 = *(uint32_t *)(i + 136);
        v62 = *(uint32_t *)(i + 140);
        v63 = *(uint32_t *)(i + 144);
        v64 = *(uint32_t *)(i + 148);
        v65 = *(uint32_t *)(i + 152);
        v66 = *(char **)(i + 156);
        v11 = v47;
        v16 = v64;
        v12 = v48;
        v13 = v49;
        v15 = v63;
        v17 = v65;
        v14 = v50;
        v18 = v66;
        v19 = *(uint32_t *)(i + 96);
        v20 = *(uint32_t *)(i + 100);
        v21 = *(uint32_t *)(i + 104);
        v22 = *(char **)(i + 108);
        v23 = *(uint32_t *)(i + 240);
        v24 = *(uint32_t *)(i + 244);
        v25 = *(uint32_t *)(i + 248);
        v26 = *(char **)(i + 252);
        v27 = *(uint32_t *)(i + 288);
        v28 = *(uint32_t *)(i + 292);
        v29 = *(uint32_t *)(i + 296);
        v30 = *(char **)(i + 300);
        hkVector4f::setTransformedPos((hkVector4f::Self *)&v15, v9, (const hkVector4f::Self *)&v15);
        v31 = *(uint32_t *)(i + 304);
        v32 = *(uint32_t *)(i + 308);
        v33 = *(uint32_t *)(i + 312);
        v34 = *(char **)(i + 316);
        hkVector4f::setRotatedDir((hkVector4f::Self *)&v19, v9, (const hkVector4f::Self *)&v19);
        hkVector4f::setRotatedDir((hkVector4f::Self *)&v27, v9, (const hkVector4f::Self *)&v27);
        hkVector4f::setRotatedDir((hkVector4f::Self *)&v31, v9, (const hkVector4f::Self *)&v31);
        result = (char *)hkpWheelConstraintData::setInBodySpace(
                           (hkpWheelConstraintData::Self *)i,
                           (const hkVector4f::Self *)&v11,
                           (const hkVector4f::Self *)&v15,
                           (const hkVector4f::Self *)&v23,
                           (const hkVector4f::Self *)&v27,
                           (const hkVector4f::Self *)&v19,
                           (const hkVector4f::Self *)&v31);
        break;
      case 14:
        v31 = *(uint32_t *)(i + 80);
        v32 = *(uint32_t *)(i + 84);
        v33 = *(uint32_t *)(i + 88);
        v34 = *(char **)(i + 92);
        v35 = *(uint32_t *)(i + 144);
        v36 = *(uint32_t *)(i + 148);
        v37 = *(uint32_t *)(i + 152);
        v38 = *(char **)(i + 156);
        v6 = (int *)(i + 16 * *(uint8_t *)(i + 162) + 96);
        v51 = *v6;
        v52 = v6[1];
        v53 = v6[2];
        v54 = (char *)v6[3];
        hkVector4f::setTransformedPos((hkVector4f::Self *)&v35, v9, (const hkVector4f::Self *)&v35);
        hkVector4f::setRotatedDir((hkVector4f::Self *)&v51, v9, (const hkVector4f::Self *)&v51);
        result = hkpPointToPlaneConstraintData::setInBodySpace(
                   (hkpPointToPlaneConstraintData::Self *)i,
                   (const hkVector4f::Self *)&v31,
                   (const hkVector4f::Self *)&v35,
                   (const hkVector4f::Self *)&v51);
        break;
      case 23:
        v35 = *(uint32_t *)(i + 32);
        v36 = *(uint32_t *)(i + 36);
        v37 = *(uint32_t *)(i + 40);
        v38 = *(char **)(i + 44);
        v39 = *(uint32_t *)(i + 48);
        v40 = *(uint32_t *)(i + 52);
        v41 = *(uint32_t *)(i + 56);
        v42 = *(char **)(i + 60);
        v43 = *(uint32_t *)(i + 64);
        v44 = *(uint32_t *)(i + 68);
        v45 = *(uint32_t *)(i + 72);
        v46 = *(uint32_t *)(i + 76);
        v47 = *(uint32_t *)(i + 80);
        v48 = *(uint32_t *)(i + 84);
        v49 = *(uint32_t *)(i + 88);
        v50 = *(char **)(i + 92);
        hkTransformf::setMul((hkTransformf::Self *)&v51, v9, (const hkTransformf::Self *)(i + 96));
        result = (char *)hkpFixedConstraintData::setInBodySpace(
                           (hkpFixedConstraintData::Self *)i,
                           (const hkTransformf::Self *)&v35,
                           (const hkTransformf::Self *)&v51);
        break;
      case 24:
        v35 = *(uint32_t *)(i + 32);
        v36 = *(uint32_t *)(i + 36);
        v37 = *(uint32_t *)(i + 40);
        v38 = *(char **)(i + 44);
        v39 = *(uint32_t *)(i + 48);
        v40 = *(uint32_t *)(i + 52);
        v41 = *(uint32_t *)(i + 56);
        v42 = *(char **)(i + 60);
        v43 = *(uint32_t *)(i + 64);
        v44 = *(uint32_t *)(i + 68);
        v45 = *(uint32_t *)(i + 72);
        v46 = *(uint32_t *)(i + 76);
        v47 = *(uint32_t *)(i + 80);
        v48 = *(uint32_t *)(i + 84);
        v49 = *(uint32_t *)(i + 88);
        v50 = *(char **)(i + 92);
        hkTransformf::setMul((hkTransformf::Self *)&v51, v9, (const hkTransformf::Self *)(i + 96));
        result = (char *)hkpDeformableFixedConstraintData::setInBodySpace(
                           (hkpDeformableFixedConstraintData::Self *)i,
                           (const hkTransformf::Self *)&v35,
                           (const hkTransformf::Self *)&v51);
        break;
      default:
        result = (char *)v5;
        break;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintInstance::getPivotsInWorld  (binary VA: 0x1760f90)
// Original: hkpConstraintInstance::getPivotsInWorld
// ----------------------------------------------------------------------------
const hkTransformf::Self * hkpConstraintInstance::getPivotsInWorld(hkpConstraintDataUtils::Self **self, hkVector4f::Self *a2, hkVector4f::Self *a3)
{
  return (const hkTransformf::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1760f90)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintInstance::setVirtualMassInverse  (binary VA: 0x1761040)
// Original: hkpConstraintInstance::setVirtualMassInverse
// ----------------------------------------------------------------------------
uint16_t * hkpConstraintInstance::setVirtualMassInverse(__m128i a1, hkpConstraintOwner::Self **self, const hkVector4f::Self *a3, const hkVector4f::Self *a4)
{
  uint16_t *result;
  int address;
  int v6;
  hkpModifierConstraintAtom::Self *v7;
  int v8;
  hkpConstraintOwner::Self *v9;
  int v10;

  result = hkpWorldConstraintUtil::findModifier((int)(uintptr_t)(self), 31);
  if ( result != nullptr )
  {
    *((uint32_t *)result + 8) = *(uint32_t *)a3;
    *((uint32_t *)result + 9) = *((uint32_t *)a3 + 1);
    *((uint32_t *)result + 10) = *((uint32_t *)a3 + 2);
    *((uint32_t *)result + 11) = *((uint32_t *)a3 + 3);
    *((uint32_t *)result + 12) = *(uint32_t *)a4;
    *((uint32_t *)result + 13) = *((uint32_t *)a4 + 1);
    *((uint32_t *)result + 14) = *((uint32_t *)a4 + 2);
    *((uint32_t *)result + 15) = *((uint32_t *)a4 + 3);
  }
  else
  {
    address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    v6 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
           *(uint32_t *)(*(uint32_t *)address + 44),
           64);
    *(uint16_t *)v6 = 31;
    *(uint16_t *)(v6 + 16) = 64;
    *(uint32_t *)(v6 + 32) = *(uint32_t *)a3;
    *(uint32_t *)(v6 + 36) = *((uint32_t *)a3 + 1);
    *(uint32_t *)(v6 + 40) = *((uint32_t *)a3 + 2);
    *(uint32_t *)(v6 + 44) = *((uint32_t *)a3 + 3);
    *(uint32_t *)(v6 + 48) = *(uint32_t *)a4;
    *(uint32_t *)(v6 + 52) = *((uint32_t *)a4 + 1);
    *(uint32_t *)(v6 + 56) = *((uint32_t *)a4 + 2);
    *(uint32_t *)(v6 + 60) = *((uint32_t *)a4 + 3);
    return (uint16_t *)hkpWorldConstraintUtil::addModifier(
                                 self,
                                 *(self + 2),
                                 (hkpConstraintOwner::Self *)v6,
                                 v7,
                                 a1,
                                 v8,
                                 v9,
                                 v10);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintInstance::enable  (binary VA: 0x1761130)
// Original: hkpConstraintInstance::enable
// ----------------------------------------------------------------------------
int hkpConstraintInstance::enable(hkpConstraintInstance::Self **self)
{
  hkpConstraintOwner::Self *v2;

  return hkpResponseModifier::enableConstraint((hkpResponseModifier::Self *)self, *(self + 2), v2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintInstance::disable  (binary VA: 0x1761160)
// Original: hkpConstraintInstance::disable
// ----------------------------------------------------------------------------
int hkpConstraintInstance::disable(hkpConstraintInstance::Self **self)
{
  hkpConstraintOwner::Self *v2;

  return hkpResponseModifier::disableConstraint((hkpResponseModifier::Self *)self, *(self + 2), v2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintInstance::setEnabled  (binary VA: 0x1761190)
// Original: hkpConstraintInstance::setEnabled
// ----------------------------------------------------------------------------
int hkpConstraintInstance::setEnabled(hkpConstraintInstance::Self **a1, char a2)
{
  if ( a2 != 0 )
    return hkpConstraintInstance::enable(a1);
  else
    return hkpConstraintInstance::disable(a1);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintInstance::isEnabled  (binary VA: 0x17611d0)
// Original: hkpConstraintInstance::isEnabled
// ----------------------------------------------------------------------------
hkpConstraintInstance::Self * hkpConstraintInstance::isEnabled(hkpConstraintInstance::Self *self, int a2)
{
  bool v2;

  v2 = hkpWorldConstraintUtil::findModifier(a2, 34) == nullptr;
  *(uint8_t *)self = v2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintInstance::replaceEntity  (binary VA: 0x1761210)
// Original: hkpConstraintInstance::replaceEntity
// ----------------------------------------------------------------------------
int hkpConstraintInstance::replaceEntity(hkpConstraintInstance::Self *self, hkpEntity::Self *a2, hkpEntity::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1761210)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintInstance::setFixedRigidBodyPointersToZero  (binary VA: 0x17612b0)
// Original: hkpConstraintInstance::setFixedRigidBodyPointersToZero
// ----------------------------------------------------------------------------
int hkpConstraintInstance::setFixedRigidBodyPointersToZero(hkpConstraintInstance::Self *self, hkpWorld::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17612b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintOwner::addConstraintToCriticalLockedIsland  (binary VA: 0x17621b0)
// Original: hkpConstraintOwner::addConstraintToCriticalLockedIsland
// ----------------------------------------------------------------------------
void hkpConstraintOwner::addConstraintToCriticalLockedIsland()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintOwner::removeConstraintFromCriticalLockedIsland  (binary VA: 0x17621c0)
// Original: hkpConstraintOwner::removeConstraintFromCriticalLockedIsland
// ----------------------------------------------------------------------------
void hkpConstraintOwner::removeConstraintFromCriticalLockedIsland()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintOwner::addCallbackRequest  (binary VA: 0x17621d0)
// Original: hkpConstraintOwner::addCallbackRequest
// ----------------------------------------------------------------------------
void hkpConstraintOwner::addCallbackRequest()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintOwner::checkAccessRw  (binary VA: 0x17621e0)
// Original: hkpConstraintOwner::checkAccessRw
// ----------------------------------------------------------------------------
void hkpConstraintOwner::checkAccessRw()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintOwner::Destroy  (binary VA: 0x1762460)
// Original: hkpConstraintOwner::~hkpConstraintOwner
// ----------------------------------------------------------------------------
void hkpConstraintOwner::Destroy(hkpConstraintOwner::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintOwner::Destroy_ea1762a40  (binary VA: 0x1762a40)
// Original: hkpConstraintOwner::~hkpConstraintOwner
// ----------------------------------------------------------------------------
void hkpConstraintOwner::Destroy_ea1762a40(hkpConstraintOwner::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 24;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintChainInstanceAction::applyAction  (binary VA: 0x1763870)
// Original: hkpConstraintChainInstanceAction::applyAction
// ----------------------------------------------------------------------------
void hkpConstraintChainInstanceAction::applyAction()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintChainInstanceAction::clone  (binary VA: 0x1763880)
// Original: hkpConstraintChainInstanceAction::clone
// ----------------------------------------------------------------------------
int hkpConstraintChainInstanceAction::clone()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintChainInstanceAction::entityRemovedCallback  (binary VA: 0x1763890)
// Original: hkpConstraintChainInstanceAction::entityRemovedCallback
// ----------------------------------------------------------------------------
int hkpConstraintChainInstanceAction::entityRemovedCallback(hkpConstraintChainInstanceAction::Self *self, hkpEntity::Self *a2)
{
  return (*(int (**)(uint32_t, hkpEntity::Self *))(**((uint32_t **)self + 6) + 24))(*((uint32_t *)self + 6), a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintChainInstanceAction::getEntities  (binary VA: 0x17638b0)
// Original: hkpConstraintChainInstanceAction::getEntities
// ----------------------------------------------------------------------------
unsigned int hkpConstraintChainInstanceAction::getEntities(int a1, int *a2)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17638b0)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintChainInstanceAction::Destroy  (binary VA: 0x1763a50)
// Original: hkpConstraintChainInstanceAction::~hkpConstraintChainInstanceAction
// ----------------------------------------------------------------------------
void hkpConstraintChainInstanceAction::Destroy(hkpConstraintChainInstanceAction::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20553A8);
  hkStringPtr::Destroy((hkpConstraintChainInstanceAction::Self *)((char *)self + 20));
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintChainInstanceAction::Destroy_ea1763a90  (binary VA: 0x1763a90)
// Original: hkpConstraintChainInstanceAction::~hkpConstraintChainInstanceAction
// ----------------------------------------------------------------------------
void hkpConstraintChainInstanceAction::Destroy_ea1763a90(hkpConstraintChainInstanceAction::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1763a90)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintCallbackUtil::fireConstraintAdded  (binary VA: 0x176fd00)
// Original: hkpConstraintCallbackUtil::fireConstraintAdded
// ----------------------------------------------------------------------------
int hkpConstraintCallbackUtil::fireConstraintAdded(hkpConstraintCallbackUtil::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_176fd00)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintCallbackUtil::fireConstraintRemoved  (binary VA: 0x176fe50)
// Original: hkpConstraintCallbackUtil::fireConstraintRemoved
// ----------------------------------------------------------------------------
int hkpConstraintCallbackUtil::fireConstraintRemoved(hkpConstraintCallbackUtil::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_176fe50)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintCallbackUtil::fireConstraintDeleted  (binary VA: 0x176ffa0)
// Original: hkpConstraintCallbackUtil::fireConstraintDeleted
// ----------------------------------------------------------------------------
int hkpConstraintCallbackUtil::fireConstraintDeleted(hkpConstraintCallbackUtil::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_176ffa0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintCallbackUtil::fireConstraintBroken  (binary VA: 0x17700f0)
// Original: hkpConstraintCallbackUtil::fireConstraintBroken
// ----------------------------------------------------------------------------
int hkpConstraintCallbackUtil::fireConstraintBroken(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_17700f0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintCallbackUtil::fireConstraintRepaired  (binary VA: 0x1770240)
// Original: hkpConstraintCallbackUtil::fireConstraintRepaired
// ----------------------------------------------------------------------------
int hkpConstraintCallbackUtil::fireConstraintRepaired(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1770240)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintChainInstance::staticClass  (binary VA: 0x1770410)
// Original: hkpConstraintChainInstance::staticClass
// ----------------------------------------------------------------------------
void * hkpConstraintChainInstance::staticClass()
{
  return &hkpConstraintChainInstanceClass;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintChainData::Destroy  (binary VA: 0x17707e0)
// Original: hkpConstraintChainData::~hkpConstraintChainData
// ----------------------------------------------------------------------------
void hkpConstraintChainData::Destroy(hkpConstraintChainData::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintChainData::Destroy_ea1770970  (binary VA: 0x1770970)
// Original: hkpConstraintChainData::~hkpConstraintChainData
// ----------------------------------------------------------------------------
void hkpConstraintChainData::Destroy_ea1770970(hkpConstraintChainData::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 12;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintDataCloningUtil::deepClone  (binary VA: 0x177d0c0)
// Original: hkpConstraintDataCloningUtil::deepClone
// ----------------------------------------------------------------------------
hkpMalleableConstraintData::Self * hkpConstraintDataCloningUtil::deepClone(hkpConstraintDataCloningUtil::Self *self)
{
  return (hkpMalleableConstraintData::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_177d0c0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintChainInstance::getType  (binary VA: 0x1785300)
// Original: hkpConstraintChainInstance::getType
// ----------------------------------------------------------------------------
int hkpConstraintChainInstance::getType()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintChainInstance::entityRemovedCallback  (binary VA: 0x1785310)
// Original: hkpConstraintChainInstance::entityRemovedCallback
// ----------------------------------------------------------------------------
int hkpConstraintChainInstance::entityRemovedCallback(hkpAction::Self **self, hkpEntity::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1785310)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintChainInstance::Destroy  (binary VA: 0x17853b0)
// Original: hkpConstraintChainInstance::~hkpConstraintChainInstance
// ----------------------------------------------------------------------------
void hkpConstraintChainInstance::Destroy(hkpConstraintChainInstance::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_17853b0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintChainInstance::Destroy_ea17854b0  (binary VA: 0x17854b0)
// Original: hkpConstraintChainInstance::~hkpConstraintChainInstance
// ----------------------------------------------------------------------------
void hkpConstraintChainInstance::Destroy_ea17854b0(hkpConstraintChainInstance::Self *self)
{
  int v1;
  int v2;

  hkpConstraintChainInstance::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 76;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintChainInstance::Construct  (binary VA: 0x1785510)
// Original: hkpConstraintChainInstance::hkpConstraintChainInstance
// ----------------------------------------------------------------------------
void hkpConstraintChainInstance::Construct(hkpConstraintChainInstance::Self *self, hkpConstraintChainData::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_1785510)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintChainInstance::addEntity  (binary VA: 0x1785620)
// Original: hkpConstraintChainInstance::addEntity
// ----------------------------------------------------------------------------
int hkpConstraintChainInstance::addEntity(hkpConstraintChainInstance::Self *self, hkpEntity::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1785620)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintConstructionKit::begin  (binary VA: 0x1785700)
// Original: hkpConstraintConstructionKit::begin
// ----------------------------------------------------------------------------
char * hkpConstraintConstructionKit::begin(hkpConstraintConstructionKit::Self *self, hkpGenericConstraintData::Self *a2)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1785700)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintConstructionKit::setLinearDofA  (binary VA: 0x1785770)
// Original: hkpConstraintConstructionKit::setLinearDofA
// ----------------------------------------------------------------------------
int hkpConstraintConstructionKit::setLinearDofA(hkpConstraintConstructionKit::Self *self, const hkVector4f::Self *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1785770)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintConstructionKit::setLinearDofB  (binary VA: 0x17858a0)
// Original: hkpConstraintConstructionKit::setLinearDofB
// ----------------------------------------------------------------------------
int hkpConstraintConstructionKit::setLinearDofB(hkpConstraintConstructionKit::Self *self, const hkVector4f::Self *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17858a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintConstructionKit::setLinearDofWorld  (binary VA: 0x17859d0)
// Original: hkpConstraintConstructionKit::setLinearDofWorld
// ----------------------------------------------------------------------------
int hkpConstraintConstructionKit::setLinearDofWorld(hkpConstraintConstructionKit::Self *self, const hkVector4f::Self *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17859d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintConstructionKit::constrainLinearDof  (binary VA: 0x1785b10)
// Original: hkpConstraintConstructionKit::constrainLinearDof
// ----------------------------------------------------------------------------
uint32_t * hkpConstraintConstructionKit::constrainLinearDof(hkpConstraintConstructionKit::Self *self, int a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1785b10)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintConstructionKit::constrainAllLinearDof  (binary VA: 0x1785bd0)
// Original: hkpConstraintConstructionKit::constrainAllLinearDof
// ----------------------------------------------------------------------------
uint32_t * hkpConstraintConstructionKit::constrainAllLinearDof(hkpConstraintConstructionKit::Self *self)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1785bd0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintConstructionKit::setAngularBasisA  (binary VA: 0x1785c50)
// Original: hkpConstraintConstructionKit::setAngularBasisA
// ----------------------------------------------------------------------------
int hkpConstraintConstructionKit::setAngularBasisA(hkpConstraintConstructionKit::Self *self, const hkMatrix3f::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1785c50)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintConstructionKit::setAngularBasisB  (binary VA: 0x1785e00)
// Original: hkpConstraintConstructionKit::setAngularBasisB
// ----------------------------------------------------------------------------
int hkpConstraintConstructionKit::setAngularBasisB(hkpConstraintConstructionKit::Self *self, const hkMatrix3f::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1785e00)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintConstructionKit::setAngularBasisABodyFrame  (binary VA: 0x1785fb0)
// Original: hkpConstraintConstructionKit::setAngularBasisABodyFrame
// ----------------------------------------------------------------------------
int hkpConstraintConstructionKit::setAngularBasisABodyFrame(hkpConstraintConstructionKit::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1785fb0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintConstructionKit::setAngularBasisBBodyFrame  (binary VA: 0x1786020)
// Original: hkpConstraintConstructionKit::setAngularBasisBBodyFrame
// ----------------------------------------------------------------------------
int hkpConstraintConstructionKit::setAngularBasisBBodyFrame(hkpConstraintConstructionKit::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1786020)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintConstructionKit::constrainToAngularDof  (binary VA: 0x1786090)
// Original: hkpConstraintConstructionKit::constrainToAngularDof
// ----------------------------------------------------------------------------
uint32_t * hkpConstraintConstructionKit::constrainToAngularDof(hkpConstraintConstructionKit::Self *self, int a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1786090)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintConstructionKit::constrainAllAngularDof  (binary VA: 0x1786150)
// Original: hkpConstraintConstructionKit::constrainAllAngularDof
// ----------------------------------------------------------------------------
uint32_t * hkpConstraintConstructionKit::constrainAllAngularDof(hkpConstraintConstructionKit::Self *self)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1786150)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintConstructionKit::setPivotA  (binary VA: 0x17861d0)
// Original: hkpConstraintConstructionKit::setPivotA
// ----------------------------------------------------------------------------
int hkpConstraintConstructionKit::setPivotA(hkpConstraintConstructionKit::Self *self, const hkVector4f::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17861d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintConstructionKit::setPivotB  (binary VA: 0x17862b0)
// Original: hkpConstraintConstructionKit::setPivotB
// ----------------------------------------------------------------------------
int hkpConstraintConstructionKit::setPivotB(hkpConstraintConstructionKit::Self *self, const hkVector4f::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17862b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintConstructionKit::setPivotsHelper  (binary VA: 0x1786390)
// Original: hkpConstraintConstructionKit::setPivotsHelper
// ----------------------------------------------------------------------------
int hkpConstraintConstructionKit::setPivotsHelper(hkpConstraintConstructionKit::Self *self, hkpRigidBody::Self *a2, hkpRigidBody::Self *a3, const hkVector4f::Self *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1786390)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintConstructionKit::setLinearLimit  (binary VA: 0x1786560)
// Original: hkpConstraintConstructionKit::setLinearLimit
// ----------------------------------------------------------------------------
int hkpConstraintConstructionKit::setLinearLimit(hkpConstraintConstructionKit::Self *self, uint8_t a2, float a3, unsigned int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1786560)((uint32_t)(uintptr_t)self, (uint32_t)a2, COERCE_UNSIGNED_INT(a3), (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintConstructionKit::setAngularLimit  (binary VA: 0x17866a0)
// Original: hkpConstraintConstructionKit::setAngularLimit
// ----------------------------------------------------------------------------
int hkpConstraintConstructionKit::setAngularLimit(hkpConstraintConstructionKit::Self *self, uint8_t a2, float a3, unsigned int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17866a0)((uint32_t)(uintptr_t)self, (uint32_t)a2, COERCE_UNSIGNED_INT(a3), (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintConstructionKit::setConeLimit  (binary VA: 0x17867e0)
// Original: hkpConstraintConstructionKit::setConeLimit
// ----------------------------------------------------------------------------
int hkpConstraintConstructionKit::setConeLimit(hkpConstraintConstructionKit::Self *self, uint8_t a2, float x)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17867e0)((uint32_t)(uintptr_t)self, (uint32_t)a2, COERCE_UNSIGNED_INT(x));
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintConstructionKit::setTwistLimit  (binary VA: 0x1786940)
// Original: hkpConstraintConstructionKit::setTwistLimit
// ----------------------------------------------------------------------------
int hkpConstraintConstructionKit::setTwistLimit(hkpConstraintConstructionKit::Self *self, uint8_t a2, uint8_t a3, float a4, float x)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1786940)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3, COERCE_UNSIGNED_INT(a4), COERCE_UNSIGNED_INT(x));
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintConstructionKit::setAngularMotor  (binary VA: 0x1786b00)
// Original: hkpConstraintConstructionKit::setAngularMotor
// ----------------------------------------------------------------------------
int hkpConstraintConstructionKit::setAngularMotor(hkpConstraintConstructionKit::Self *self, uint8_t a2, hkpConstraintMotor::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1786b00)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintConstructionKit::setLinearMotor  (binary VA: 0x1786cf0)
// Original: hkpConstraintConstructionKit::setLinearMotor
// ----------------------------------------------------------------------------
int hkpConstraintConstructionKit::setLinearMotor(hkpConstraintConstructionKit::Self *self, uint8_t a2, hkpConstraintMotor::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1786cf0)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintConstructionKit::setAngularFriction  (binary VA: 0x1786ee0)
// Original: hkpConstraintConstructionKit::setAngularFriction
// ----------------------------------------------------------------------------
int hkpConstraintConstructionKit::setAngularFriction(hkpConstraintConstructionKit::Self *self, uint8_t a2, unsigned int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1786ee0)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintConstructionKit::setLinearFriction  (binary VA: 0x1787020)
// Original: hkpConstraintConstructionKit::setLinearFriction
// ----------------------------------------------------------------------------
int hkpConstraintConstructionKit::setLinearFriction(hkpConstraintConstructionKit::Self *self, uint8_t a2, unsigned int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1787020)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintConstructionKit::setStrength  (binary VA: 0x1787160)
// Original: hkpConstraintConstructionKit::setStrength
// ----------------------------------------------------------------------------
int hkpConstraintConstructionKit::setStrength(hkpConstraintConstructionKit::Self *self, unsigned int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1787160)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintConstructionKit::restoreStrength  (binary VA: 0x1787240)
// Original: hkpConstraintConstructionKit::restoreStrength
// ----------------------------------------------------------------------------
int hkpConstraintConstructionKit::restoreStrength(hkpConstraintConstructionKit::Self *self)
{
  uint32_t *v1;
  int v2;
  int result;
  int v4;

  v1 = *((uint32_t **)self + 1);
  --*((uint32_t *)self + 2);
  v2 = v1[8];
  if ( v2 == (v1[9] & 0x3FFFFFFF) )
  {
    hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, (hkMemoryAllocator::Self *)(v1 + 7), 4, v4);
    v2 = v1[8];
  }
  result = v1[7];
  *(uint32_t *)(result + 4 * v2) = 23;
  ++v1[8];
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintConstructionKit::addConstraintModifierCallback  (binary VA: 0x17872b0)
// Original: hkpConstraintConstructionKit::addConstraintModifierCallback
// ----------------------------------------------------------------------------
int hkpConstraintConstructionKit::addConstraintModifierCallback(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17872b0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintConstructionKit::end  (binary VA: 0x17873b0)
// Original: hkpConstraintConstructionKit::end
// ----------------------------------------------------------------------------
int hkpConstraintConstructionKit::end(hkpConstraintConstructionKit::Self *self)
{
  uint32_t *v1;
  int v2;
  int result;
  int v4;

  v1 = *((uint32_t **)self + 1);
  v2 = v1[8];
  if ( v2 == (v1[9] & 0x3FFFFFFF) )
  {
    hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, (hkMemoryAllocator::Self *)(v1 + 7), 4, v4);
    v2 = v1[8];
  }
  result = v1[7];
  *(uint32_t *)(result + 4 * v2) = 0;
  ++v1[8];
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintConstructionKit::computeConstraintInfo  (binary VA: 0x1787420)
// Original: hkpConstraintConstructionKit::computeConstraintInfo
// ----------------------------------------------------------------------------
uint32_t * hkpConstraintConstructionKit::computeConstraintInfo(int a1, uint32_t *a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1787420)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstrainedSystemFilter::staticClass  (binary VA: 0x182da00)
// Original: hkpConstrainedSystemFilter::staticClass
// ----------------------------------------------------------------------------
void * hkpConstrainedSystemFilter::staticClass()
{
  return &hkpConstrainedSystemFilterClass;
}

// ----------------------------------------------------------------------------
// Function: hkpConstrainedSystemFilter::getClassType  (binary VA: 0x1833f60)
// Original: hkpConstrainedSystemFilter::getClassType
// ----------------------------------------------------------------------------
void * hkpConstrainedSystemFilter::getClassType()
{
  return &hkpConstrainedSystemFilterClass;
}

// ----------------------------------------------------------------------------
// Function: hkpConstrainedSystemFilter::isCollisionEnabled  (binary VA: 0x1833f80)
// Original: hkpConstrainedSystemFilter::isCollisionEnabled
// ----------------------------------------------------------------------------
bool * hkpConstrainedSystemFilter::isCollisionEnabled(bool *a1, int a2)
{
  bool *result;
  int v3;
  uint8_t v4[5];

  result = a1;
  v3 = *(uint32_t *)(a2 + 52);
  if ( v3 != 0 )
  {
    (*(void (**)(uint8_t *))(*(uint32_t *)v3 + 28))(v4);
    *a1 = v4[0] != 0;
    return a1;
  }
  else
  {
    *a1 = true;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConstrainedSystemFilter::isCollisionEnabled_ea1834000  (binary VA: 0x1834000)
// Original: hkpConstrainedSystemFilter::isCollisionEnabled
// ----------------------------------------------------------------------------
bool * hkpConstrainedSystemFilter::isCollisionEnabled_ea1834000(bool *a1, int a2)
{
  bool *result;
  int v3;
  uint8_t v4[5];

  result = a1;
  v3 = *(uint32_t *)(a2 + 52);
  if ( v3 != 0 )
  {
    (*(void (**)(uint8_t *))(*(uint32_t *)v3 + 32))(v4);
    *a1 = v4[0] != 0;
    return a1;
  }
  else
  {
    *a1 = true;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConstrainedSystemFilter::isCollisionEnabled_ea1834090  (binary VA: 0x1834090)
// Original: hkpConstrainedSystemFilter::isCollisionEnabled
// ----------------------------------------------------------------------------
bool * hkpConstrainedSystemFilter::isCollisionEnabled_ea1834090(bool *a1, int a2)
{
  bool *result;
  int v3;
  uint8_t v4[5];

  result = a1;
  v3 = *(uint32_t *)(a2 + 52);
  if ( v3 != 0 )
  {
    (*(void (**)(uint8_t *))(*(uint32_t *)v3 + 40))(v4);
    *a1 = v4[0] != 0;
    return a1;
  }
  else
  {
    *a1 = true;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConstrainedSystemFilter::isCollisionEnabled_ea1834100  (binary VA: 0x1834100)
// Original: hkpConstrainedSystemFilter::isCollisionEnabled
// ----------------------------------------------------------------------------
bool * hkpConstrainedSystemFilter::isCollisionEnabled_ea1834100(bool *a1, int a2)
{
  bool *result;
  int v3;
  uint8_t v4[5];

  result = a1;
  v3 = *(uint32_t *)(a2 + 52);
  if ( v3 != 0 )
  {
    (*(void (**)(uint8_t *))(*(uint32_t *)v3 + 44))(v4);
    *a1 = v4[0] != 0;
    return a1;
  }
  else
  {
    *a1 = true;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConstrainedSystemFilter::constraintRemovedCallback  (binary VA: 0x1834170)
// Original: hkpConstrainedSystemFilter::constraintRemovedCallback
// ----------------------------------------------------------------------------
void hkpConstrainedSystemFilter::constraintRemovedCallback()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpConstrainedSystemFilter::isCollisionEnabled  (binary VA: 0x1834190)
// Original: hkpConstrainedSystemFilter::isCollisionEnabled
// ----------------------------------------------------------------------------
hkpConstrainedSystemFilter::Self * hkpConstrainedSystemFilter::isCollisionEnabled(hkpConstrainedSystemFilter::Self *self, const hkpCollidable::Self *a2, const hkpCollidable::Self *a3, int a4)
{
  return (hkpConstrainedSystemFilter::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1834190)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConstrainedSystemFilter::constraintAddedCallback  (binary VA: 0x18342e0)
// Original: hkpConstrainedSystemFilter::constraintAddedCallback
// ----------------------------------------------------------------------------
unsigned int hkpConstrainedSystemFilter::constraintAddedCallback(hkpConstrainedSystemFilter::Self *self, hkpConstraintInstance::Self *a2)
{
  unsigned int result;

  result = (*(int (**)(uint32_t))(**((uint32_t **)a2 + 3) + 20))(*((uint32_t *)a2 + 3));
  if ( result != 11 )
  {
    result = hkAgentNnMachine_FindAgent(*((uint32_t *)a2 + 5) + 16, *((uint32_t *)a2 + 6) + 16);
    if ( result != 0 )
      return hkpWorldAgentUtil::removeAgentAndItsToiEvents(result);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConstrainedSystemFilter::Destroy  (binary VA: 0x1834340)
// Original: hkpConstrainedSystemFilter::~hkpConstrainedSystemFilter
// ----------------------------------------------------------------------------
void hkpConstrainedSystemFilter::Destroy(hkpConstrainedSystemFilter::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1834340)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpConstrainedSystemFilter::Destroy_ea1834470  (binary VA: 0x1834470)
// Original: hkpConstrainedSystemFilter::~hkpConstrainedSystemFilter
// ----------------------------------------------------------------------------
void hkpConstrainedSystemFilter::Destroy_ea1834470(hkpConstrainedSystemFilter::Self *self)
{
  int v1;
  int v2;

  hkpConstrainedSystemFilter::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 56;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstrainedSystemFilter::Construct  (binary VA: 0x1834520)
// Original: hkpConstrainedSystemFilter::hkpConstrainedSystemFilter
// ----------------------------------------------------------------------------
void hkpConstrainedSystemFilter::Construct(hkpConstrainedSystemFilter::Self *self, const hkpCollisionFilter::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_1834520)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintViewer::getProcessTag  (binary VA: 0x18361d0)
// Original: hkpConstraintViewer::getProcessTag
// ----------------------------------------------------------------------------
int hkpConstraintViewer::getProcessTag()
{
  return hkpConstraintViewer::m_tag;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintViewer::worldAddedCallback  (binary VA: 0x1836200)
// Original: hkpConstraintViewer::worldAddedCallback
// ----------------------------------------------------------------------------
int hkpConstraintViewer::worldAddedCallback(hkpConstraintViewer::Self *self, hkpWorld::Self *a2)
{
  return hkpWorld::addWorldPostSimulationListener(a2, (hkpConstraintViewer::Self *)((char *)self + 40));
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintViewer::worldRemovedCallback  (binary VA: 0x1836240)
// Original: hkpConstraintViewer::worldRemovedCallback
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpConstraintViewer::worldRemovedCallback(hkpConstraintViewer::Self *self, hkpWorld::Self *a2)
{
  return hkpWorld::removeWorldPostSimulationListener(a2, (hkpConstraintViewer::Self *)((char *)self + 40));
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintViewer::Destroy  (binary VA: 0x1836280)
// Original: hkpConstraintViewer::~hkpConstraintViewer
// ----------------------------------------------------------------------------
void hkpConstraintViewer::Destroy(hkpConstraintViewer::Self *self)
{
  int v1;
  int v2;
  hkpWorld::Self *v3;
  int v4;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A2768);
  *((uint32_t *)self + 2) = ((uint32_t)(uintptr_t)&off_20A27A0);
  *((uint32_t *)self + 8) = ((uint32_t)(uintptr_t)&off_20A27CC);
  *((uint32_t *)self + 10) = ((uint32_t)(uintptr_t)&off_20A27E4);
  v1 = *((uint32_t *)self + 9);
  if ( v1 != 0 && *(int *)(v1 + 112) > 0 )
  {
    v2 = 0;
    do
    {
      v3 = *(hkpWorld::Self **)(*(uint32_t *)(v1 + 108) + 4 * v2++);
      hkpWorld::removeWorldPostSimulationListener(v3, (hkpConstraintViewer::Self *)((char *)self + 40));
      v1 = *((uint32_t *)self + 9);
    }
    while ( v2 < (int32_t)*(uint32_t *)(v1 + 112) );
  }
  v4 = *((uint32_t *)self + 13);
  *((uint32_t *)self + 12) = 0;
  if ( v4 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 11),
      4 * v4);
  *((uint32_t *)self + 11) = 0;
  *((uint32_t *)self + 13) = 0x80000000;
  *((uint32_t *)self + 10) = ((uint32_t)(uintptr_t)&off_209E868);
  hkpWorldViewerBase::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintViewer::Destroy_ea1836380  (binary VA: 0x1836380)
// Original: hkpConstraintViewer::~hkpConstraintViewer
// ----------------------------------------------------------------------------
void hkpConstraintViewer::Destroy_ea1836380(hkpConstraintViewer::Self *self)
{
  int v1;
  int v2;

  hkpConstraintViewer::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 56;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintViewer::registerViewer  (binary VA: 0x1836b60)
// Original: hkpConstraintViewer::registerViewer
// ----------------------------------------------------------------------------
int hkpConstraintViewer::registerViewer()
{
  int result;

  result = hkProcessFactory::registerProcess(
             (int)(uintptr_t)hkSingleton<hkProcessFactory::Self>::s_instance,
             (char *)"Constraints",
             (int)(uintptr_t)static_cast<uint32_t *(*)(int)>(hkpConstraintViewer::create));
  hkpConstraintViewer::m_tag = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintViewer::Construct  (binary VA: 0x1836bb0)
// Original: hkpConstraintViewer::hkpConstraintViewer
// ----------------------------------------------------------------------------
int hkpConstraintViewer::Construct(uint32_t *a1, int a2)
{
  int result;
  int v3;
  hkpWorld::Self *v4;

  hkpWorldViewerBase::Construct(a1, a2);
  a1[11] = 0;
  a1[12] = 0;
  *a1 = ((uint32_t)(uintptr_t)&off_20A2768);
  a1[13] = 0x80000000;
  a1[2] = ((uint32_t)(uintptr_t)&off_20A27A0);
  a1[10] = ((uint32_t)(uintptr_t)&off_20A27E4);
  result = a1[9];
  a1[8] = ((uint32_t)(uintptr_t)&off_20A27CC);
  if ( result != 0 && *(int *)(result + 112) > 0 )
  {
    v3 = 0;
    do
    {
      v4 = *(hkpWorld::Self **)(*(uint32_t *)(result + 108) + 4 * v3++);
      hkpWorld::addWorldPostSimulationListener(v4, (hkpWorldPostSimulationListener::Self *)(a1 + 10));
      result = a1[9];
    }
    while ( v3 < (int32_t)*(uint32_t *)(result + 112) );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintViewer::create  (binary VA: 0x1836c50)
// Original: hkpConstraintViewer::create
// ----------------------------------------------------------------------------
uint32_t * hkpConstraintViewer::create(int a1)
{
  int address;
  uint32_t *v2;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v2 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                   *(uint32_t *)(*(uint32_t *)address + 44),
                   56);
  hkpConstraintViewer::Construct(v2, a1);
  if ( v2 != nullptr )
    return v2 + 2;
  else
    return nullptr;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintViewer::postSimulationCallback  (binary VA: 0x1836cb0)
// Original: hkpConstraintViewer::postSimulationCallback
// ----------------------------------------------------------------------------
int hkpConstraintViewer::postSimulationCallback(const hkpEntity::Self **self, hkpWorld::Self *a2)
{
  int *address;
  int v3;
  uint32_t *v4;
  uint64_t v5; // rax
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  uint64_t v20; // rax
  int v21;
  uint32_t *v22;
  hkDebugDisplayHandler::Self *v24;
  int i;
  int j;
  int v27;
  int v28;
  int *v29;

  address = (int *)_emutls_get_address(&g4_emutls_v_hkMonitorStream__m_instance);
  v3 = *address;
  v29 = address;
  v4 = *(uint32_t **)(*address + 4);
  if ( (unsigned int)(uintptr_t)(v4) < *(uint32_t *)(*address + 12) )
  {
    *v4 = (uint32_t)(uintptr_t)("TthkpConstraintViewer");
    v5 = __rdtsc();
    v4[1] = v5;
    *(uint32_t *)(v3 + 4) = (uint32_t)(uintptr_t)(v4 + 3);
  }
  if ( *((int *)a2 + 11) > 0 )
  {
    v27 = 0;
    v6 = *((uint32_t *)a2 + 11);
    v7 = *((uint32_t *)a2 + 10);
    do
    {
      v8 = *(uint32_t *)(v7 + 4 * v27);
      v9 = *(uint32_t *)(v8 + 80);
      if ( v9 > 0 )
      {
        for ( i = 0; i < v9; ++i )
        {
          v10 = *(uint32_t *)(*(uint32_t *)(v8 + 76) + 4 * i);
          if ( *(uint16_t *)(v10 + 172) != 0 )
          {
            v11 = 0;
            do
            {
              v12 = 3 * v11++;
              hkpConstraintViewer::draw(
                *(hkpConstraintViewer::Self **)(*(uint32_t *)(v10 + 168) + 16 * v12),
                (hkpConstraintInstance::Self *)v10,
                *(self + 6),
                v24);
            }
            while ( v11 < *(uint16_t *)(v10 + 172) );
            v7 = *((uint32_t *)a2 + 10);
            v8 = *(uint32_t *)(v7 + 4 * v27);
            v9 = *(uint32_t *)(v8 + 80);
          }
        }
        v6 = *((uint32_t *)a2 + 11);
      }
      ++v27;
    }
    while ( v27 < v6 );
  }
  if ( *((int *)a2 + 14) > 0 )
  {
    v28 = 0;
    v13 = *((uint32_t *)a2 + 14);
    v14 = *((uint32_t *)a2 + 13);
    do
    {
      v15 = *(uint32_t *)(v14 + 4 * v28);
      v16 = *(uint32_t *)(v15 + 80);
      if ( v16 > 0 )
      {
        for ( j = 0; j < v16; ++j )
        {
          v17 = *(uint32_t *)(*(uint32_t *)(v15 + 76) + 4 * j);
          if ( *(uint16_t *)(v17 + 172) != 0 )
          {
            v18 = 0;
            do
            {
              v19 = 3 * v18++;
              hkpConstraintViewer::draw(
                *(hkpConstraintViewer::Self **)(*(uint32_t *)(v17 + 168) + 16 * v19),
                (hkpConstraintInstance::Self *)v17,
                *(self + 6),
                v24);
            }
            while ( v18 < *(uint16_t *)(v17 + 172) );
            v14 = *((uint32_t *)a2 + 13);
            v15 = *(uint32_t *)(v14 + 4 * v28);
            v16 = *(uint32_t *)(v15 + 80);
          }
        }
        v13 = *((uint32_t *)a2 + 14);
      }
      ++v28;
    }
    while ( v28 < v13 );
  }
  LODWORD(v20) = (uint32_t)(uintptr_t)(v29);
  v21 = *v29;
  v22 = *(uint32_t **)(*v29 + 4);
  if ( (unsigned int)(uintptr_t)(v22) < *(uint32_t *)(*v29 + 12) )
  {
    *v22 = (uint32_t)(uintptr_t)("Et");
    v20 = __rdtsc();
    v22[1] = v20;
    *(uint32_t *)(v21 + 4) = (uint32_t)(uintptr_t)(v22 + 3);
  }
  return v20;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintChainDrawer::drawConstraint  (binary VA: 0x184cc50)
// Original: hkpConstraintChainDrawer::drawConstraint
// ----------------------------------------------------------------------------
int hkpConstraintChainDrawer::drawConstraint(uint32_t *a1, uint32_t *a2, int a3, int a4, hkDebugDisplayHandler::Self *a5, int a6, int a7, uint32_t *a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_184cc50)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)(uintptr_t)a8);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintUtils::convertToLimits  (binary VA: 0x1857fe0)
// Original: hkpConstraintUtils::convertToLimits
// ----------------------------------------------------------------------------
int hkpConstraintUtils::convertToLimits(hkpConstraintDataUtils::Self **self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1857fe0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintUtils::setHingePivotToOptimalPosition  (binary VA: 0x18580c0)
// Original: hkpConstraintUtils::setHingePivotToOptimalPosition
// ----------------------------------------------------------------------------
int hkpConstraintUtils::setHingePivotToOptimalPosition(hkpConstraintUtils::Self *self, hkpConstraintInstance::Self *a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, float a13, float a14, int a15, int a16, float a17, float a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_18580c0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintUtils::collectConstraints  (binary VA: 0x1858640)
// Original: hkpConstraintUtils::collectConstraints
// ----------------------------------------------------------------------------
void hkpConstraintUtils::collectConstraints(uint32_t *a1, hkMemoryAllocator::Self *a2, int a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1858640)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintUtils::convertToPowered  (binary VA: 0x18587f0)
// Original: hkpConstraintUtils::convertToPowered
// ----------------------------------------------------------------------------
int hkpConstraintUtils::convertToPowered(int a1, hkpConstraintMotor::Self *a2, char a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int32_t v11; // kr00_4
  int32_t v12;
  int32_t v13; // ett
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int32_t v20; // kr04_4
  int i;
  int32_t v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int address;
  int v30;
  int v31;
  int v32[3];
  int v33[135];

  v3 = *(uint32_t *)(a1 + 12);
  v26 = *(uint32_t *)(a1 + 20);
  v27 = *(uint32_t *)(a1 + 24);
  v4 = G4_VCALL<int>(v3, 20);
  if ( v4 == 2 )
  {
    address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    v5 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
           *(uint32_t *)(*(uint32_t *)address + 44),
           272);
    hkpLimitedHingeConstraintData::Construct((hkpLimitedHingeConstraintData::Self *)v5);
    *(uint16_t *)(v5 + 16) = *(uint16_t *)(v3 + 16);
    *(uint32_t *)(v5 + 32) = *(uint32_t *)(v3 + 32);
    *(uint32_t *)(v5 + 36) = *(uint32_t *)(v3 + 36);
    *(uint32_t *)(v5 + 40) = *(uint32_t *)(v3 + 40);
    *(uint32_t *)(v5 + 44) = *(uint32_t *)(v3 + 44);
    *(uint32_t *)(v5 + 48) = *(uint32_t *)(v3 + 48);
    *(uint32_t *)(v5 + 52) = *(uint32_t *)(v3 + 52);
    *(uint32_t *)(v5 + 56) = *(uint32_t *)(v3 + 56);
    *(uint32_t *)(v5 + 60) = *(uint32_t *)(v3 + 60);
    *(uint32_t *)(v5 + 64) = *(uint32_t *)(v3 + 64);
    *(uint32_t *)(v5 + 68) = *(uint32_t *)(v3 + 68);
    *(uint32_t *)(v5 + 72) = *(uint32_t *)(v3 + 72);
    *(uint32_t *)(v5 + 76) = *(uint32_t *)(v3 + 76);
    *(uint32_t *)(v5 + 80) = *(uint32_t *)(v3 + 80);
    *(uint32_t *)(v5 + 84) = *(uint32_t *)(v3 + 84);
    *(uint32_t *)(v5 + 88) = *(uint32_t *)(v3 + 88);
    *(uint32_t *)(v5 + 92) = *(uint32_t *)(v3 + 92);
    *(uint32_t *)(v5 + 96) = *(uint32_t *)(v3 + 96);
    *(uint32_t *)(v5 + 100) = *(uint32_t *)(v3 + 100);
    *(uint32_t *)(v5 + 104) = *(uint32_t *)(v3 + 104);
    *(uint32_t *)(v5 + 108) = *(uint32_t *)(v3 + 108);
    *(uint32_t *)(v5 + 112) = *(uint32_t *)(v3 + 112);
    *(uint32_t *)(v5 + 116) = *(uint32_t *)(v3 + 116);
    *(uint32_t *)(v5 + 120) = *(uint32_t *)(v3 + 120);
    *(uint32_t *)(v5 + 124) = *(uint32_t *)(v3 + 124);
    *(uint32_t *)(v5 + 128) = *(uint32_t *)(v3 + 128);
    *(uint32_t *)(v5 + 132) = *(uint32_t *)(v3 + 132);
    *(uint32_t *)(v5 + 136) = *(uint32_t *)(v3 + 136);
    *(uint32_t *)(v5 + 140) = *(uint32_t *)(v3 + 140);
    *(uint32_t *)(v5 + 144) = *(uint32_t *)(v3 + 144);
    *(uint32_t *)(v5 + 148) = *(uint32_t *)(v3 + 148);
    *(uint32_t *)(v5 + 152) = *(uint32_t *)(v3 + 152);
    *(uint32_t *)(v5 + 156) = *(uint32_t *)(v3 + 156);
    *(uint32_t *)(v5 + 160) = *(uint32_t *)(v3 + 160);
    *(uint32_t *)(v5 + 164) = *(uint32_t *)(v3 + 164);
    *(uint32_t *)(v5 + 168) = *(uint32_t *)(v3 + 168);
    *(uint32_t *)(v5 + 172) = *(uint32_t *)(v3 + 172);
    *(uint32_t *)(v5 + 176) = *(uint32_t *)(v3 + 176);
    *(uint32_t *)(v5 + 180) = *(uint32_t *)(v3 + 180);
    *(uint32_t *)(v5 + 184) = *(uint32_t *)(v3 + 184);
    *(uint32_t *)(v5 + 188) = *(uint32_t *)(v3 + 188);
    v18 = *(uint32_t *)(v3 + 192);
    *(uint32_t *)(v5 + 192) = v18;
    *(uint32_t *)(v5 + 196) = *(uint32_t *)(v3 + 196);
    *(uint32_t *)(v5 + 200) = *(uint32_t *)(v3 + 200);
    *(uint32_t *)(v5 + 204) = *(uint32_t *)(v3 + 204);
    *(uint32_t *)(v5 + 208) = *(uint32_t *)(v3 + 208);
    *(uint32_t *)(v5 + 212) = *(uint32_t *)(v3 + 212);
    *(uint32_t *)(v5 + 216) = *(uint32_t *)(v3 + 216);
    *(uint32_t *)(v5 + 220) = *(uint32_t *)(v3 + 220);
    *(uint32_t *)(v5 + 224) = *(uint32_t *)(v3 + 224);
    *(uint32_t *)(v5 + 228) = *(uint32_t *)(v3 + 228);
    *(uint32_t *)(v5 + 232) = *(uint32_t *)(v3 + 232);
    *(uint32_t *)(v5 + 236) = *(uint32_t *)(v3 + 236);
    *(uint32_t *)(v5 + 240) = *(uint32_t *)(v3 + 240);
    *(uint32_t *)(v5 + 244) = *(uint32_t *)(v3 + 244);
    *(uint32_t *)(v5 + 248) = *(uint32_t *)(v3 + 248);
    *(uint16_t *)(v5 + 252) = *(uint16_t *)(v3 + 252);
    *(uint8_t *)(v5 + 254) = *(uint8_t *)(v3 + 254);
    *(uint32_t *)(v5 + 256) = *(uint32_t *)(v3 + 256);
    *(uint32_t *)(v5 + 260) = *(uint32_t *)(v3 + 260);
    *(uint32_t *)(v5 + 264) = *(uint32_t *)(v3 + 264);
    *(uint32_t *)(v5 + 268) = *(uint32_t *)(v3 + 268);
    v8 = address;
    if ( v18 != 0 && *(uint16_t *)(v18 + 6) != 0 )
    {
      do
      {
        v20 = *(uint32_t *)(v18 + 4);
        HIWORD(v19) = HIWORD(v20);
        LOWORD(v19) = 0;
      }
      while ( v20 != __sync_val_compare_and_swap(
                       (volatile int32_t *)(v18 + 4),
                       v20,
                       v19 | (uint16_t)(v20 + 1)) );
      v8 = address;
    }
  }
  else
  {
    if ( v4 != 7 )
    {
      hkErrStream::Construct((hkErrStream::Self *)v32, (hkString::Self *)v33, 512);
      v15 = *(uint32_t *)(a1 + 40);
      v16 = hkOstream::opShl((int)(uintptr_t)(v32), (hkString::Self *)"Cannot convert constraint \"");
      v17 = hkOstream::opShl(v16, (hkString::Self *)(v15 & 0xFFFFFFFE));
      hkOstream::opShl(v17, (hkString::Self *)"\" to a powered constraint.");
      hkError::messageWarning(
        (hkError::Self *)0xABBA1B34,
        (int)(uintptr_t)(v33),
        "Constraint/Bilateral/hkpConstraintUtils.cpp",
        (const char *)&dword_54 + 1,
        v24);
      hkErrStream::Destroy((hkErrStream::Self *)v32);
      hkErrStream::Construct((hkErrStream::Self *)v32, (hkString::Self *)v33, 512);
      hkOstream::opShl((int)(uintptr_t)(v32), (hkString::Self *)"Only limited hinges and ragdoll constraints can be powered.");
      hkError::messageWarning(
        (hkError::Self *)0xABBA1B34,
        (int)(uintptr_t)(v33),
        "Constraint/Bilateral/hkpConstraintUtils.cpp",
        (const char *)&dword_54 + 2,
        v25);
      hkErrStream::Destroy((hkErrStream::Self *)v32);
      return 0;
    }
    v30 = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    v5 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)v30 + 44) + 8))(
           *(uint32_t *)(*(uint32_t *)v30 + 44),
           384);
    hkpRagdollConstraintData::Construct((hkpRagdollConstraintData::Self *)v5);
    *(uint16_t *)(v5 + 16) = *(uint16_t *)(v3 + 16);
    *(uint32_t *)(v5 + 32) = *(uint32_t *)(v3 + 32);
    *(uint32_t *)(v5 + 36) = *(uint32_t *)(v3 + 36);
    *(uint32_t *)(v5 + 40) = *(uint32_t *)(v3 + 40);
    *(uint32_t *)(v5 + 44) = *(uint32_t *)(v3 + 44);
    *(uint32_t *)(v5 + 48) = *(uint32_t *)(v3 + 48);
    *(uint32_t *)(v5 + 52) = *(uint32_t *)(v3 + 52);
    *(uint32_t *)(v5 + 56) = *(uint32_t *)(v3 + 56);
    *(uint32_t *)(v5 + 60) = *(uint32_t *)(v3 + 60);
    *(uint32_t *)(v5 + 64) = *(uint32_t *)(v3 + 64);
    *(uint32_t *)(v5 + 68) = *(uint32_t *)(v3 + 68);
    *(uint32_t *)(v5 + 72) = *(uint32_t *)(v3 + 72);
    *(uint32_t *)(v5 + 76) = *(uint32_t *)(v3 + 76);
    *(uint32_t *)(v5 + 80) = *(uint32_t *)(v3 + 80);
    *(uint32_t *)(v5 + 84) = *(uint32_t *)(v3 + 84);
    *(uint32_t *)(v5 + 88) = *(uint32_t *)(v3 + 88);
    *(uint32_t *)(v5 + 92) = *(uint32_t *)(v3 + 92);
    *(uint32_t *)(v5 + 96) = *(uint32_t *)(v3 + 96);
    *(uint32_t *)(v5 + 100) = *(uint32_t *)(v3 + 100);
    *(uint32_t *)(v5 + 104) = *(uint32_t *)(v3 + 104);
    *(uint32_t *)(v5 + 108) = *(uint32_t *)(v3 + 108);
    *(uint32_t *)(v5 + 112) = *(uint32_t *)(v3 + 112);
    *(uint32_t *)(v5 + 116) = *(uint32_t *)(v3 + 116);
    *(uint32_t *)(v5 + 120) = *(uint32_t *)(v3 + 120);
    *(uint32_t *)(v5 + 124) = *(uint32_t *)(v3 + 124);
    *(uint32_t *)(v5 + 128) = *(uint32_t *)(v3 + 128);
    *(uint32_t *)(v5 + 132) = *(uint32_t *)(v3 + 132);
    *(uint32_t *)(v5 + 136) = *(uint32_t *)(v3 + 136);
    *(uint32_t *)(v5 + 140) = *(uint32_t *)(v3 + 140);
    *(uint32_t *)(v5 + 144) = *(uint32_t *)(v3 + 144);
    *(uint32_t *)(v5 + 148) = *(uint32_t *)(v3 + 148);
    *(uint32_t *)(v5 + 152) = *(uint32_t *)(v3 + 152);
    *(uint32_t *)(v5 + 156) = *(uint32_t *)(v3 + 156);
    *(uint32_t *)(v5 + 160) = *(uint32_t *)(v3 + 160);
    *(uint32_t *)(v5 + 164) = *(uint32_t *)(v3 + 164);
    *(uint32_t *)(v5 + 168) = *(uint32_t *)(v3 + 168);
    *(uint32_t *)(v5 + 172) = *(uint32_t *)(v3 + 172);
    *(uint16_t *)(v5 + 176) = *(uint16_t *)(v3 + 176);
    *(uint8_t *)(v5 + 178) = *(uint8_t *)(v3 + 178);
    *(uint16_t *)(v5 + 180) = *(uint16_t *)(v3 + 180);
    *(uint16_t *)(v5 + 182) = *(uint16_t *)(v3 + 182);
    *(uint32_t *)(v5 + 192) = *(uint32_t *)(v3 + 192);
    *(uint32_t *)(v5 + 196) = *(uint32_t *)(v3 + 196);
    *(uint32_t *)(v5 + 200) = *(uint32_t *)(v3 + 200);
    *(uint32_t *)(v5 + 204) = *(uint32_t *)(v3 + 204);
    *(uint32_t *)(v5 + 208) = *(uint32_t *)(v3 + 208);
    *(uint32_t *)(v5 + 212) = *(uint32_t *)(v3 + 212);
    *(uint32_t *)(v5 + 216) = *(uint32_t *)(v3 + 216);
    *(uint32_t *)(v5 + 220) = *(uint32_t *)(v3 + 220);
    *(uint32_t *)(v5 + 224) = *(uint32_t *)(v3 + 224);
    *(uint32_t *)(v5 + 228) = *(uint32_t *)(v3 + 228);
    *(uint32_t *)(v5 + 232) = *(uint32_t *)(v3 + 232);
    *(uint32_t *)(v5 + 236) = *(uint32_t *)(v3 + 236);
    *(uint32_t *)(v5 + 240) = *(uint32_t *)(v3 + 240);
    *(uint32_t *)(v5 + 244) = *(uint32_t *)(v3 + 244);
    *(uint32_t *)(v5 + 248) = *(uint32_t *)(v3 + 248);
    *(uint32_t *)(v5 + 256) = *(uint32_t *)(v3 + 256);
    *(uint32_t *)(v5 + 260) = *(uint32_t *)(v3 + 260);
    *(uint32_t *)(v5 + 264) = *(uint32_t *)(v3 + 264);
    *(uint32_t *)(v5 + 268) = *(uint32_t *)(v3 + 268);
    *(uint32_t *)(v5 + 272) = *(uint32_t *)(v3 + 272);
    *(uint32_t *)(v5 + 276) = *(uint32_t *)(v3 + 276);
    *(uint32_t *)(v5 + 280) = *(uint32_t *)(v3 + 280);
    *(uint32_t *)(v5 + 284) = *(uint32_t *)(v3 + 284);
    *(uint32_t *)(v5 + 288) = *(uint32_t *)(v3 + 288);
    *(uint32_t *)(v5 + 292) = *(uint32_t *)(v3 + 292);
    *(uint32_t *)(v5 + 296) = *(uint32_t *)(v3 + 296);
    *(uint32_t *)(v5 + 300) = *(uint32_t *)(v3 + 300);
    *(uint32_t *)(v5 + 304) = *(uint32_t *)(v3 + 304);
    *(uint32_t *)(v5 + 308) = *(uint32_t *)(v3 + 308);
    *(uint32_t *)(v5 + 312) = *(uint32_t *)(v3 + 312);
    *(uint32_t *)(v5 + 316) = *(uint32_t *)(v3 + 316);
    *(uint32_t *)(v5 + 320) = *(uint32_t *)(v3 + 320);
    *(uint32_t *)(v5 + 324) = *(uint32_t *)(v3 + 324);
    *(uint32_t *)(v5 + 328) = *(uint32_t *)(v3 + 328);
    *(uint32_t *)(v5 + 332) = *(uint32_t *)(v3 + 332);
    *(uint32_t *)(v5 + 336) = *(uint32_t *)(v3 + 336);
    *(uint32_t *)(v5 + 340) = *(uint32_t *)(v3 + 340);
    *(uint32_t *)(v5 + 344) = *(uint32_t *)(v3 + 344);
    *(uint32_t *)(v5 + 348) = *(uint32_t *)(v3 + 348);
    *(uint32_t *)(v5 + 352) = *(uint32_t *)(v3 + 352);
    *(uint32_t *)(v5 + 356) = *(uint32_t *)(v3 + 356);
    *(uint32_t *)(v5 + 360) = *(uint32_t *)(v3 + 360);
    *(uint32_t *)(v5 + 364) = *(uint32_t *)(v3 + 364);
    *(uint32_t *)(v5 + 368) = *(uint32_t *)(v3 + 368);
    *(uint32_t *)(v5 + 372) = *(uint32_t *)(v3 + 372);
    *(uint32_t *)(v5 + 376) = *(uint32_t *)(v3 + 376);
    *(uint32_t *)(v5 + 380) = *(uint32_t *)(v3 + 380);
    v6 = v5 + 16;
    do
    {
      v7 = *(uint32_t *)(v6 + 224);
      if ( v7 != 0 && *(uint16_t *)(v7 + 6) != 0 )
      {
        v31 = *(uint32_t *)(v6 + 224);
        for ( i = v31; ; i = v31 )
        {
          v22 = *(uint32_t *)(i + 4);
          HIWORD(v23) = HIWORD(v22);
          LOWORD(v23) = 0;
          if ( v22 == __sync_val_compare_and_swap(
                        (volatile int32_t *)(v7 + 4),
                        v22,
                        v23 | (uint16_t)(v22 + 1)) )
            break;
        }
      }
      v6 += 4;
    }
    while ( v6 != v5 + 28 );
    v8 = v30;
  }
  hkpConstraintDataUtils::convertToPowered((hkpLimitedHingeConstraintData::Self *)v5, a2, a3);
  v28 = *(uint8_t *)(a1 + 28);
  v9 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)v8 + 44) + 8))(*(uint32_t *)(*(uint32_t *)v8 + 44), 56);
  hkpConstraintInstance::Construct(v9, v26, v27, v5, v28);
  if ( *(uint16_t *)(v5 + 6) != 0 )
  {
    do
    {
      v11 = *(uint32_t *)(v5 + 4);
      HIWORD(v10) = HIWORD(v11);
      LOWORD(v10) = 0;
      v12 = v10 | (uint16_t)(v11 - 1);
      v13 = v11;
    }
    while ( v13 != __sync_val_compare_and_swap((volatile int32_t *)(v5 + 4), v13, v12) );
    if ( (uint16_t)v12 == 0 )
      G4_VCALL<void>(v5, 16);
  }
  hkStringPtr::opAssign((hkStringPtr::Self *)(v9 + 40), (hkString::Self *)(*(uint32_t *)(a1 + 40) & 0xFFFFFFFE));
  return v9;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintUtils::checkAndFixConstraint  (binary VA: 0x185a130)
// Original: hkpConstraintUtils::checkAndFixConstraint
// ----------------------------------------------------------------------------
hkpConstraintUtils::Self * hkpConstraintUtils::checkAndFixConstraint(hkpConstraintUtils::Self *self, const hkpConstraintData::Self **a2, float a3, float a4)
{
  return (hkpConstraintUtils::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_185a130)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3), COERCE_UNSIGNED_INT(a4));
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintChainUtil::addConstraintToBallSocketChain  (binary VA: 0x185a600)
// Original: hkpConstraintChainUtil::addConstraintToBallSocketChain
// ----------------------------------------------------------------------------
int hkpConstraintChainUtil::addConstraintToBallSocketChain(hkpConstraintChainUtil::Self *self, hkpConstraintChainInstance::Self *a2, hkpEntity::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_185a600)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintChainUtil::addConstraintToPoweredChain  (binary VA: 0x185a800)
// Original: hkpConstraintChainUtil::addConstraintToPoweredChain
// ----------------------------------------------------------------------------
int hkpConstraintChainUtil::addConstraintToPoweredChain(hkpConstraintChainUtil::Self *self, hkpConstraintChainInstance::Self *a2, hkpEntity::Self *a3, const hkVector4f::Self *a4, hkpConstraintMotor::Self *a5, hkpConstraintMotor::Self *a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_185a800)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintChainUtil::getAdjointEntities  (binary VA: 0x185ab50)
// Original: hkpConstraintChainUtil::getAdjointEntities
// ----------------------------------------------------------------------------
void hkpConstraintChainUtil::getAdjointEntities(uint32_t *a1, int a2, hkMemoryAllocator::Self *a3, uint32_t *a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_185ab50)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintChainUtil::addConstraintToChain  (binary VA: 0x185adb0)
// Original: hkpConstraintChainUtil::addConstraintToChain
// ----------------------------------------------------------------------------
hkpConstraintChainUtil::Self * hkpConstraintChainUtil::addConstraintToChain(hkpConstraintChainUtil::Self *self, const hkpConstraintData::Self **a2, hkpConstraintChainInstance::Self *a3, hkpBallSocketChainData::Self *a4)
{
  return (hkpConstraintChainUtil::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_185adb0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintChainUtil::buildBallSocketChain  (binary VA: 0x185b160)
// Original: hkpConstraintChainUtil::buildBallSocketChain
// ----------------------------------------------------------------------------
int hkpConstraintChainUtil::buildBallSocketChain(int *a1)
{
  int *v1;
  int address;
  int v3;
  int v4;
  hkpEntity::Self *v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int result;
  int v11;
  int32_t v12; // kr00_4
  int32_t v13;
  int32_t v14; // ett
  int v15;
  int32_t v16; // kr04_4
  int32_t v17;
  int32_t v18; // ett
  int v19;
  int32_t v20; // kr08_4
  int32_t v21;
  int32_t v22; // ett
  int v23;
  int32_t v24; // kr0C_4
  int32_t v25;
  int32_t v26; // ett
  int v27;
  int32_t v28; // kr10_4
  int32_t v29;
  int32_t v30; // ett
  hkpBallSocketChainData::Self *v31;
  int *v32;
  int v33;
  uint32_t *v34;
  int v35;
  int v36;
  int v37;
  int v38;
  int v39[3];
  int v40;
  int v41;
  int v42;
  int v43;
  int v44;
  int v45;
  int v46;
  int v47;
  uint32_t v48[134];
  int savedregs;

  v48[130] = (uint32_t)(uintptr_t)(&a1);
  v1 = a1;
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v31 = (hkpBallSocketChainData::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                    *(uint32_t *)(*(uint32_t *)address + 44),
                                    64);
  hkpBallSocketChainData::Construct(v31);
  v3 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
         *(uint32_t *)(*(uint32_t *)address + 44),
         76);
  hkpConstraintChainInstance::Construct((hkpConstraintChainInstance::Self *)v3, (hkpConstraintChainData::Self *)(v31));
  v4 = *(uint32_t *)*v1;
  v5 = *(hkpEntity::Self **)(v4 + 20);
  if ( v1[1] > 1 )
  {
    v6 = *(uint32_t *)(*v1 + 4);
    if ( v5 == *(hkpEntity::Self **)(v6 + 20) || v5 == *(hkpEntity::Self **)(v6 + 24) )
      v5 = *(hkpEntity::Self **)(v4 + 24);
  }
  hkpConstraintChainInstance::addEntity((hkpConstraintChainInstance::Self *)v3, v5);
  if ( v1[1] <= 0 )
  {
LABEL_13:
    result = v3;
    if ( *((uint16_t *)v31 + 3) != 0 )
    {
      do
      {
        v12 = *((uint32_t *)v31 + 1);
        HIWORD(v11) = HIWORD(v12);
        LOWORD(v11) = 0;
        v13 = v11 | (uint16_t)(v12 - 1);
        v14 = v12;
      }
      while ( v14 != __sync_val_compare_and_swap((volatile int32_t *)v31 + 1, v14, v13) );
      result = v3;
      if ( (uint16_t)v13 == 0 )
      {
        G4_VCALL<void>(v31, 16);
        return v3;
      }
    }
  }
  else
  {
    v37 = 0;
    while ( 1 )
    {
      hkpConstraintDataUtils::getConstraintPivots(
        (hkpConstraintDataUtils::Self *)&v38,
        *(const hkpConstraintData::Self **)(*(uint32_t *)(*v1 + 4 * v37) + 12),
        (hkVector4f::Self *)&v40,
        (hkVector4f::Self *)&v44);
      if ( v38 == 1 )
        break;
      v35 = *v1 + 4 * v37;
      v34 = (uint32_t *)(*(uint32_t *)(v3 + 56) + 4 * *(uint32_t *)(v3 + 60) - 4);
      if ( *(uint32_t *)(*(uint32_t *)v35 + 20) != *v34 )
      {
        v32 = v1;
        v48[2] = v42;
        v33 = v42;
        v7 = v40;
        v48[1] = v41;
        v40 = v44;
        v8 = v45;
        v45 = v41;
        v41 = v8;
        v48[0] = v7;
        v9 = v43;
        v42 = v46;
        v44 = v7;
        v43 = v47;
        v48[3] = v9;
        v46 = v33;
        v47 = v9;
        v1 = v32;
        if ( *(uint32_t *)(*(uint32_t *)v35 + 24) != *v34 )
        {
          hkErrStream::Construct((hkErrStream::Self *)v39, (hkString::Self *)v48, 512);
          hkOstream::opShl(
            (int)(uintptr_t)(v39),
            (hkString::Self *)"Constraints are not ordered properly ! Two consecutive constraint share no common hkpEntity.");
          hkError::messageWarning(
            (hkError::Self *)0xABBAD88D,
            (int)(uintptr_t)(v48),
            "Constraint/Chain/hkpConstraintChainUtil.cpp",
            (const char *)&reinterpret_cast<G4Elf32Sym *>(stru_114)->st_value,
            savedregs);
          hkErrStream::Destroy((hkErrStream::Self *)v39);
          if ( *((uint16_t *)v31 + 3) != 0 )
          {
            do
            {
              v24 = *((uint32_t *)v31 + 1);
              HIWORD(v23) = HIWORD(v24);
              LOWORD(v23) = 0;
              v25 = v23 | (uint16_t)(v24 - 1);
              v26 = v24;
            }
            while ( v26 != __sync_val_compare_and_swap((volatile int32_t *)v31 + 1, v26, v25) );
            if ( (uint16_t)v25 == 0 )
              G4_VCALL<void>(v31, 16);
          }
          if ( *(uint16_t *)(v3 + 6) != 0 )
          {
            do
            {
              v28 = *(uint32_t *)(v3 + 4);
              HIWORD(v27) = HIWORD(v28);
              LOWORD(v27) = 0;
              v29 = v27 | (uint16_t)(v28 - 1);
              v30 = v28;
            }
            while ( v30 != __sync_val_compare_and_swap((volatile int32_t *)(v3 + 4), v30, v29) );
            if ( (uint16_t)v29 == 0 )
              goto LABEL_33;
          }
          return 0;
        }
      }
      hkpBallSocketChainData::addConstraintInfoInBodySpace(v31, (const hkVector4f::Self *)&v40, (const hkVector4f::Self *)&v44);
      v36 = *(uint32_t *)(*v1 + 4 * v37);
      if ( *(uint32_t *)(v36 + 20) == *(uint32_t *)(*(uint32_t *)(v3 + 56) + 4 * *(uint32_t *)(v3 + 60) - 4) )
        hkpConstraintChainInstance::addEntity((hkpConstraintChainInstance::Self *)v3, *(hkpEntity::Self **)(v36 + 24));
      else
        hkpConstraintChainInstance::addEntity((hkpConstraintChainInstance::Self *)v3, *(hkpEntity::Self **)(v36 + 20));
      if ( v1[1] <= ++v37 )
        goto LABEL_13;
    }
    hkErrStream::Construct((hkErrStream::Self *)v39, (hkString::Self *)v48, 512);
    hkOstream::opShl((int)(uintptr_t)(v39), (hkString::Self *)"Not supported types of constraints used to build a chain!");
    hkError::messageWarning(
      (hkError::Self *)0xABBAD88D,
      (int)(uintptr_t)(v48),
      "Constraint/Chain/hkpConstraintChainUtil.cpp",
      &dword_10C[1],
      savedregs);
    hkErrStream::Destroy((hkErrStream::Self *)v39);
    if ( *((uint16_t *)v31 + 3) != 0 )
    {
      do
      {
        v16 = *((uint32_t *)v31 + 1);
        HIWORD(v15) = HIWORD(v16);
        LOWORD(v15) = 0;
        v17 = v15 | (uint16_t)(v16 - 1);
        v18 = v16;
      }
      while ( v18 != __sync_val_compare_and_swap((volatile int32_t *)v31 + 1, v18, v17) );
      if ( (uint16_t)v17 == 0 )
        G4_VCALL<void>(v31, 16);
    }
    if ( *(uint16_t *)(v3 + 6) == 0 )
      return 0;
    do
    {
      v20 = *(uint32_t *)(v3 + 4);
      HIWORD(v19) = HIWORD(v20);
      LOWORD(v19) = 0;
      v21 = v19 | (uint16_t)(v20 - 1);
      v22 = v20;
    }
    while ( v22 != __sync_val_compare_and_swap((volatile int32_t *)(v3 + 4), v22, v21) );
    if ( (uint16_t)v21 != 0 )
      return 0;
LABEL_33:
    G4_VCALL<void>(v3, 16);
    return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintChainUtil::findConstraintLinkBetweenEntities  (binary VA: 0x185bfe0)
// Original: hkpConstraintChainUtil::findConstraintLinkBetweenEntities
// ----------------------------------------------------------------------------
uint32_t * hkpConstraintChainUtil::findConstraintLinkBetweenEntities(uint32_t *a1, uint32_t *a2, unsigned int a3, unsigned int a4, int *a5, int *a6)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_185bfe0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintDataUtils::getSizeOfRuntime  (binary VA: 0x1aedf50)
// Original: hkpConstraintDataUtils::getSizeOfRuntime
// ----------------------------------------------------------------------------
int hkpConstraintDataUtils::getSizeOfRuntime(hkpConstraintDataUtils::Self *self)
{
  unsigned int v1;
  int v2;

  v1 = G4_VCALL<int>(self, 20);
  v2 = 0;
  if ( v1 <= 0x18 )
    return dword_1D37BE0[v1];
  return v2;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintDataUtils::getLargestLinearImpulse  (binary VA: 0x1aedf90)
// Original: hkpConstraintDataUtils::getLargestLinearImpulse
// ----------------------------------------------------------------------------
int hkpConstraintDataUtils::getLargestLinearImpulse(int a1, int a2, float *a3, float *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1aedf90)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintDataUtils::constraintSupportsPivotGetSet  (binary VA: 0x1aee1e0)
// Original: hkpConstraintDataUtils::constraintSupportsPivotGetSet
// ----------------------------------------------------------------------------
hkpConstraintDataUtils::Self * hkpConstraintDataUtils::constraintSupportsPivotGetSet(hkpConstraintDataUtils::Self *self, const hkpConstraintData::Self *a2)
{
  unsigned int v2;
  bool v3;

  v2 = G4_VCALL<int>(a2, 20);
  v3 = false;
  if ( v2 <= 0x18 )
    v3 = ((1 << ((v2) & 31)) & 0x180F3C7) != 0;
  *(uint8_t *)self = v3;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintDataUtils::getPivot  (binary VA: 0x1aee220)
// Original: hkpConstraintDataUtils::getPivot
// ----------------------------------------------------------------------------
float * hkpConstraintDataUtils::getPivot(hkpConstraintDataUtils::Self *self, const hkpConstraintData::Self *a2)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1aee220)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintDataUtils::getPivotA  (binary VA: 0x1aee2a0)
// Original: hkpConstraintDataUtils::getPivotA
// ----------------------------------------------------------------------------
float * hkpConstraintDataUtils::getPivotA(hkpConstraintDataUtils::Self *self)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1aee2a0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintDataUtils::getPivotB  (binary VA: 0x1aee310)
// Original: hkpConstraintDataUtils::getPivotB
// ----------------------------------------------------------------------------
float * hkpConstraintDataUtils::getPivotB(hkpConstraintDataUtils::Self *self)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1aee310)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintDataUtils::setPivot  (binary VA: 0x1aee380)
// Original: hkpConstraintDataUtils::setPivot
// ----------------------------------------------------------------------------
uint32_t * hkpConstraintDataUtils::setPivot(hkpConstraintDataUtils::Self *self, hkpConstraintData::Self *a2, const hkVector4f::Self *a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1aee380)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintDataUtils::setPivotTransform  (binary VA: 0x1aee430)
// Original: hkpConstraintDataUtils::setPivotTransform
// ----------------------------------------------------------------------------
uint32_t * hkpConstraintDataUtils::setPivotTransform(hkpConstraintDataUtils::Self *self, hkpConstraintData::Self *a2, const hkTransformf::Self *a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1aee430)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintDataUtils::getPivotTransform  (binary VA: 0x1aee530)
// Original: hkpConstraintDataUtils::getPivotTransform
// ----------------------------------------------------------------------------
char * hkpConstraintDataUtils::getPivotTransform(hkpConstraintDataUtils::Self *self, const hkpConstraintData::Self *a2, uint32_t *a3)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1aee530)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintDataUtils::cloneIfCanHaveMotors  (binary VA: 0x1aee6c0)
// Original: hkpConstraintDataUtils::cloneIfCanHaveMotors
// ----------------------------------------------------------------------------
int hkpConstraintDataUtils::cloneIfCanHaveMotors(hkpConstraintDataUtils::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1aee6c0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintDataUtils::deepClone  (binary VA: 0x1aef040)
// Original: hkpConstraintDataUtils::deepClone
// ----------------------------------------------------------------------------
int hkpConstraintDataUtils::deepClone(hkpConstraintDataUtils::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1aef040)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintDataUtils::convertToPowered  (binary VA: 0x1aef5f0)
// Original: hkpConstraintDataUtils::convertToPowered
// ----------------------------------------------------------------------------
void hkpConstraintDataUtils::convertToPowered(hkpLimitedHingeConstraintData::Self *a1, hkpConstraintMotor::Self *a2, char a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1aef5f0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintDataUtils::createLimited  (binary VA: 0x1aef720)
// Original: hkpConstraintDataUtils::createLimited
// ----------------------------------------------------------------------------
hkpRagdollLimitsData::Self * hkpConstraintDataUtils::createLimited(hkpConstraintDataUtils::Self *self)
{
  return (hkpRagdollLimitsData::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1aef720)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintDataUtils::getConstraintPivots  (binary VA: 0x1aefb70)
// Original: hkpConstraintDataUtils::getConstraintPivots
// ----------------------------------------------------------------------------
hkpConstraintDataUtils::Self * hkpConstraintDataUtils::getConstraintPivots(hkpConstraintDataUtils::Self *self, const hkpConstraintData::Self *a2, hkVector4f::Self *a3, hkVector4f::Self *a4)
{
  return (hkpConstraintDataUtils::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1aefb70)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintDataUtils::getConstraintMotors  (binary VA: 0x1aefd00)
// Original: hkpConstraintDataUtils::getConstraintMotors
// ----------------------------------------------------------------------------
hkpConstraintDataUtils::Self * hkpConstraintDataUtils::getConstraintMotors(hkpConstraintDataUtils::Self *self, const hkpConstraintData::Self *a2, hkpConstraintMotor::Self **a3, hkpConstraintMotor::Self **a4, hkpConstraintMotor::Self **a5)
{
  return (hkpConstraintDataUtils::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1aefd00)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintDrawer::Construct  (binary VA: 0x1aefe50)
// Original: hkpConstraintDrawer::hkpConstraintDrawer
// ----------------------------------------------------------------------------
void hkpConstraintDrawer::Construct(hkpConstraintDrawer::Self *self)
{
  hkpPrimitiveDrawer::Construct((hkpConstraintDrawer::Self *)((char *)self + 192));
  *((uint32_t *)self + 6) = 24;
  *((uint32_t *)self + 1) = 1061158912;
  *((uint32_t *)self + 2) = 1048576000;
  *((uint32_t *)self + 4) = 1056964608;
  *(uint32_t *)self = 1065353216;
  *((uint32_t *)self + 3) = 1065353216;
  *((uint32_t *)self + 5) = 1048576000;
  *((uint32_t *)self + 7) = 1065353216;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintDrawer::drawPivots  (binary VA: 0x1af33a0)
// Original: hkpConstraintDrawer::drawPivots
// ----------------------------------------------------------------------------
int hkpConstraintDrawer::drawPivots(hkpConstraintDrawer::Self *self, int a2, int a3)
{
  hkpPrimitiveDrawer::displayOrientedPoint(
    (hkpConstraintDrawer::Self *)((char *)self + 192),
    (hkpConstraintDrawer::Self *)((char *)self + 64),
    (hkpConstraintDrawer::Self *)((char *)self + 96),
    *((float *)self + 2) * *((float *)self + 7),
    0xFFFF0000,
    a2,
    a3);
  return hkpPrimitiveDrawer::displayOrientedPoint(
           (hkpConstraintDrawer::Self *)((char *)self + 192),
           (hkpConstraintDrawer::Self *)((char *)self + 80),
           (hkpConstraintDrawer::Self *)((char *)self + 144),
           *((float *)self + 2) * *((float *)self + 7),
           0xFFFFFFFF,
           a2,
           a3);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintDrawer::drawBodyFrames  (binary VA: 0x1af3450)
// Original: hkpConstraintDrawer::drawBodyFrames
// ----------------------------------------------------------------------------
int hkpConstraintDrawer::drawBodyFrames(hkpConstraintDrawer::Self *self, int a2, int a3)
{
  typedef unsigned int _g4_t_v5;
  typedef unsigned int _g4_t_v6;
  typedef unsigned int _g4_t_v7;
  typedef g4_int128_t _g4_t_v8;
  typedef g4_int128_t _g4_t_v9;
  typedef g4_int128_t _g4_t_v10;
  typedef g4_int128_t _g4_t_v11;
  typedef g4_int128_t _g4_t_v12;
  typedef uint32_t _g4_t_v13[7];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (0u + sizeof(_g4_t_v5)) > _g4_s0 ? (0u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v6)) > _g4_s1 ? (4u + sizeof(_g4_t_v6)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v7)) > _g4_s2 ? (8u + sizeof(_g4_t_v7)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v8)) > _g4_s3 ? (16u + sizeof(_g4_t_v8)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v9)) > _g4_s4 ? (32u + sizeof(_g4_t_v9)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v10)) > _g4_s5 ? (48u + sizeof(_g4_t_v10)) : _g4_s5,
    _g4_s7 = (64u + sizeof(_g4_t_v11)) > _g4_s6 ? (64u + sizeof(_g4_t_v11)) : _g4_s6,
    _g4_s8 = (80u + sizeof(_g4_t_v12)) > _g4_s7 ? (80u + sizeof(_g4_t_v12)) : _g4_s7,
    _g4_s9 = (96u + sizeof(_g4_t_v13)) > _g4_s8 ? (96u + sizeof(_g4_t_v13)) : _g4_s8
  };
  alignas(16) uint8_t _g4_sf[_g4_s9];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 0u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 4u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 16u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 32u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 48u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 64u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 80u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 96u);

  v7 = hkColor::rgbFromFloats((hkColor::Self *)0x3F800000, 0x3F800000u, 0.0, 0x3F800000u);
  v6 = hkColor::rgbFromFloats((hkColor::Self *)0x3F800000, 0x3F000000u, 0.0, 0x3F800000u);
  v5 = hkColor::rgbFromFloats((hkColor::Self *)0x3F800000, 0, 1.0, 0x3F800000u);
  v8 = *((g4_int128_t *)self + 6);
  v9 = *((g4_int128_t *)self + 7);
  v10 = *((g4_int128_t *)self + 8);
  v11 = *((g4_int128_t *)self + 9);
  v12 = *((g4_int128_t *)self + 10);
  v13[0] = *((uint32_t *)self + 44);
  v13[1] = *((uint32_t *)self + 45);
  v13[2] = *((uint32_t *)self + 46);
  v13[3] = *((uint32_t *)self + 47);
  hkpPrimitiveDrawer::displayArrow(
    (hkpConstraintDrawer::Self *)((char *)self + 192),
    (hkpConstraintDrawer::Self *)((char *)self + 32),
    (const hkVector4f::Self *)&v8,
    (const hkVector4f::Self *)&v9,
    0xFFFF0000,
    (float)(*((float *)self + 3) * *((float *)self + 7)) * 0.2f,
    a2,
    a3);
  hkpPrimitiveDrawer::displayArrow(
    (hkpConstraintDrawer::Self *)((char *)self + 192),
    (hkpConstraintDrawer::Self *)((char *)self + 32),
    (const hkVector4f::Self *)&v9,
    (const hkVector4f::Self *)&v10,
    0xFF008000,
    (float)(*((float *)self + 3) * *((float *)self + 7)) * 0.2f,
    a2,
    a3);
  hkpPrimitiveDrawer::displayArrow(
    (hkpConstraintDrawer::Self *)((char *)self + 192),
    (hkpConstraintDrawer::Self *)((char *)self + 32),
    (const hkVector4f::Self *)&v10,
    (const hkVector4f::Self *)&v8,
    0xFF0000FF,
    (float)(*((float *)self + 3) * *((float *)self + 7)) * 0.2f,
    a2,
    a3);
  hkpPrimitiveDrawer::displayArrow(
    (hkpConstraintDrawer::Self *)((char *)self + 192),
    (hkpConstraintDrawer::Self *)((char *)self + 48),
    (const hkVector4f::Self *)&v11,
    (const hkVector4f::Self *)&v12,
    v7,
    (float)(*((float *)self + 3) * *((float *)self + 7)) * 0.2f,
    a2,
    a3);
  hkpPrimitiveDrawer::displayArrow(
    (hkpConstraintDrawer::Self *)((char *)self + 192),
    (hkpConstraintDrawer::Self *)((char *)self + 48),
    (const hkVector4f::Self *)&v12,
    (const hkVector4f::Self *)v13,
    v6,
    (float)(*((float *)self + 3) * *((float *)self + 7)) * 0.2f,
    a2,
    a3);
  return hkpPrimitiveDrawer::displayArrow(
           (hkpConstraintDrawer::Self *)((char *)self + 192),
           (hkpConstraintDrawer::Self *)((char *)self + 48),
           (const hkVector4f::Self *)v13,
           (const hkVector4f::Self *)&v11,
           v5,
           (float)(*((float *)self + 3) * *((float *)self + 7)) * 0.2f,
           a2,
           a3);
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintDrawer::setLineLength  (binary VA: 0x1af3800)
// Original: hkpConstraintDrawer::setLineLength
// ----------------------------------------------------------------------------
hkpConstraintDrawer::Self * hkpConstraintDrawer::setLineLength(hkpConstraintDrawer::Self *self, float a2)
{
  *(float *)self = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintDrawer::setArcRadius  (binary VA: 0x1af3820)
// Original: hkpConstraintDrawer::setArcRadius
// ----------------------------------------------------------------------------
hkpConstraintDrawer::Self * hkpConstraintDrawer::setArcRadius(hkpConstraintDrawer::Self *self, float a2)
{
  *((float *)self + 1) = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintDrawer::setNumArcSegments  (binary VA: 0x1af3840)
// Original: hkpConstraintDrawer::setNumArcSegments
// ----------------------------------------------------------------------------
hkpConstraintDrawer::Self * hkpConstraintDrawer::setNumArcSegments(hkpConstraintDrawer::Self *self, int a2)
{
  *((uint32_t *)self + 6) = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintDrawer::setPivotSize  (binary VA: 0x1af3850)
// Original: hkpConstraintDrawer::setPivotSize
// ----------------------------------------------------------------------------
hkpConstraintDrawer::Self * hkpConstraintDrawer::setPivotSize(hkpConstraintDrawer::Self *self, float a2)
{
  *((float *)self + 2) = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintDrawer::setArrowSize  (binary VA: 0x1af3870)
// Original: hkpConstraintDrawer::setArrowSize
// ----------------------------------------------------------------------------
hkpConstraintDrawer::Self * hkpConstraintDrawer::setArrowSize(hkpConstraintDrawer::Self *self, float a2)
{
  *((float *)self + 3) = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintDrawer::setScale  (binary VA: 0x1af3890)
// Original: hkpConstraintDrawer::setScale
// ----------------------------------------------------------------------------
hkpConstraintDrawer::Self * hkpConstraintDrawer::setScale(hkpConstraintDrawer::Self *self, float a2)
{
  *((float *)self + 7) = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpConstraintDrawer::updateCommonParameters  (binary VA: 0x1af38b0)
// Original: hkpConstraintDrawer::updateCommonParameters
// ----------------------------------------------------------------------------
hkpConstraintDrawer::Self * hkpConstraintDrawer::updateCommonParameters(hkpConstraintDrawer::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3)
{
  *((uint32_t *)self + 36) = *(uint32_t *)a3;
  *((uint32_t *)self + 37) = *((uint32_t *)a3 + 1);
  *((uint32_t *)self + 38) = *((uint32_t *)a3 + 2);
  *((uint32_t *)self + 39) = *((uint32_t *)a3 + 3);
  *((uint32_t *)self + 40) = *((uint32_t *)a3 + 4);
  *((uint32_t *)self + 41) = *((uint32_t *)a3 + 5);
  *((uint32_t *)self + 42) = *((uint32_t *)a3 + 6);
  *((uint32_t *)self + 43) = *((uint32_t *)a3 + 7);
  *((uint32_t *)self + 44) = *((uint32_t *)a3 + 8);
  *((uint32_t *)self + 45) = *((uint32_t *)a3 + 9);
  *((uint32_t *)self + 46) = *((uint32_t *)a3 + 10);
  *((uint32_t *)self + 47) = *((uint32_t *)a3 + 11);
  *((uint32_t *)self + 24) = *(uint32_t *)a2;
  *((uint32_t *)self + 25) = *((uint32_t *)a2 + 1);
  *((uint32_t *)self + 26) = *((uint32_t *)a2 + 2);
  *((uint32_t *)self + 27) = *((uint32_t *)a2 + 3);
  *((uint32_t *)self + 28) = *((uint32_t *)a2 + 4);
  *((uint32_t *)self + 29) = *((uint32_t *)a2 + 5);
  *((uint32_t *)self + 30) = *((uint32_t *)a2 + 6);
  *((uint32_t *)self + 31) = *((uint32_t *)a2 + 7);
  *((uint32_t *)self + 32) = *((uint32_t *)a2 + 8);
  *((uint32_t *)self + 33) = *((uint32_t *)a2 + 9);
  *((uint32_t *)self + 34) = *((uint32_t *)a2 + 10);
  *((uint32_t *)self + 35) = *((uint32_t *)a2 + 11);
  *((uint32_t *)self + 12) = *((uint32_t *)a3 + 12);
  *((uint32_t *)self + 13) = *((uint32_t *)a3 + 13);
  *((uint32_t *)self + 14) = *((uint32_t *)a3 + 14);
  *((uint32_t *)self + 15) = *((uint32_t *)a3 + 15);
  *((uint32_t *)self + 8) = *((uint32_t *)a2 + 12);
  *((uint32_t *)self + 9) = *((uint32_t *)a2 + 13);
  *((uint32_t *)self + 10) = *((uint32_t *)a2 + 14);
  *((uint32_t *)self + 11) = *((uint32_t *)a2 + 15);
  return self;
}


