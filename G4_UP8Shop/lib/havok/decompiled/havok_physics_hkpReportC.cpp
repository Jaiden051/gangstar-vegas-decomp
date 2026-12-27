#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpReportC.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_17780d0(void);
extern "C" void g4r_1778200(void);

// ----------------------------------------------------------------------------
// Function: hkpReportContactMgr::reserveContactPointsImpl  (binary VA: 0x1777c20)
// Original: hkpReportContactMgr::reserveContactPointsImpl
// ----------------------------------------------------------------------------
hkpReportContactMgr::Self * hkpReportContactMgr::reserveContactPointsImpl(hkpReportContactMgr::Self *self, int a2)
{
  *(uint32_t *)self = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpReportContactMgr::cleanup  (binary VA: 0x1777c30)
// Original: hkpReportContactMgr::cleanup
// ----------------------------------------------------------------------------
hkpReportContactMgr::Self * hkpReportContactMgr::cleanup(hkpReportContactMgr::Self *self)
{
  hkpReportContactMgr::Self *result;

  result = self;
  if ( self != nullptr )
    return (hkpReportContactMgr::Self *)G4_VCALL<int>(self, 4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpReportContactMgr::getType  (binary VA: 0x1777c50)
// Original: hkpReportContactMgr::getType
// ----------------------------------------------------------------------------
int hkpReportContactMgr::getType()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: hkpReportContactMgr::Destroy  (binary VA: 0x1777c60)
// Original: hkpReportContactMgr::~hkpReportContactMgr
// ----------------------------------------------------------------------------
void hkpReportContactMgr::Destroy(hkpReportContactMgr::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpReportContactMgr::Factory::Destroy  (binary VA: 0x1777c80)
// Original: hkpReportContactMgr::Factory::~Factory
// ----------------------------------------------------------------------------
void hkpReportContactMgr::Factory::Destroy(hkpReportContactMgr::Factory::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpReportContactMgr::removeContactPointImpl  (binary VA: 0x1777ca0)
// Original: hkpReportContactMgr::removeContactPointImpl
// ----------------------------------------------------------------------------
int hkpReportContactMgr::removeContactPointImpl(hkpReportContactMgr::Self *self, uint16_t a2, hkpConstraintOwner::Self *a3)
{
  int v3;
  int v4;
  int result;
  typedef int _g4_t_v6;
  typedef uint32_t _g4_t_v7[11];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v6)) > _g4_s0 ? (0u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v7)) > _g4_s1 ? (16u + sizeof(_g4_t_v7)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 0u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 16u);

  v7[5] = (uint32_t)(uintptr_t)(self);
  LOWORD(v7[0]) = a2;
  v7[6] = (uint32_t)(uintptr_t)(a3);
  v3 = *((uint32_t *)self + 4);
  v4 = *((uint32_t *)self + 5);
  v6 = *((uint32_t *)self + 3);
  v7[1] = 0;
  v7[2] = v3;
  v7[3] = v4;
  result = hkpWorldCallbackUtil::fireContactPointRemoved(v6, (int)(uintptr_t)(v7));
  if ( *(uint16_t *)(v3 + 516) != 0 )
    result = hkpEntityCallbackUtil::fireContactPointRemovedInternal(v3, v7);
  if ( *(uint16_t *)(v4 + 516) != 0 )
    return hkpEntityCallbackUtil::fireContactPointRemovedInternal(v4, v7);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpReportContactMgr::confirmToi  (binary VA: 0x1777d40)
// Original: hkpReportContactMgr::confirmToi
// ----------------------------------------------------------------------------
int hkpReportContactMgr::confirmToi(int a1, uint32_t *a2, char a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int result;
  uint32_t v8[19];

  v8[4] = 0;
  LOWORD(v8[7]) = 0;
  BYTE2(v8[7]) = 0;
  v8[11] = 0;
  v8[12] = 0;
  v3 = a2[3];
  v4 = a2[5];
  v8[2] = a2[4];
  v8[3] = v4;
  v8[1] = v3;
  v8[5] = (uint32_t)(uintptr_t)(a2 + 20);
  v8[6] = (uint32_t)(uintptr_t)(a2 + 6);
  v8[8] = (uint32_t)(uintptr_t)(a2 + 1);
  v8[9] = (uint32_t)(uintptr_t)(&a3);
  v8[10] = (uint32_t)(uintptr_t)(a2 + 11);
  v5 = *(uint32_t *)(v3 + 8);
  v8[0] = 2;
  hkpWorldCallbackUtil::fireContactPointCallback(v5, (int)(uintptr_t)(v8));
  v6 = a2[3];
  v8[0] = 0;
  if ( *(uint16_t *)(v6 + 516) != 0 )
    hkpEntityCallbackUtil::fireContactPointCallbackInternal(v6, v8);
  result = a2[4];
  v8[0] = 1;
  if ( *(uint16_t *)(result + 516) != 0 )
    return hkpEntityCallbackUtil::fireContactPointCallbackInternal(result, v8);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpReportContactMgr::processContactImpl  (binary VA: 0x1777f30)
// Original: hkpReportContactMgr::processContactImpl
// ----------------------------------------------------------------------------
uint32_t * hkpReportContactMgr::processContactImpl(int a1, int a2, int a3, int a4, uint32_t *a5)
{
  uint32_t *result;
  int16_t v6;

  result = (uint32_t *)a1;
  v6 = *(uint16_t *)(a1 + 24);
  *(uint16_t *)(a1 + 24) = v6 - 1;
  if ( v6 == 0 )
    return (uint32_t *)(uintptr_t)(sub_1777E30(a1, a2, a3, a5));
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpReportContactMgr::Factory::Destroy_ea1777f70  (binary VA: 0x1777f70)
// Original: hkpReportContactMgr::Factory::~Factory
// ----------------------------------------------------------------------------
void hkpReportContactMgr::Factory::Destroy_ea1777f70(hkpReportContactMgr::Factory::Self *self)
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
// Function: hkpReportContactMgr::Destroy_ea1777fd0  (binary VA: 0x1777fd0)
// Original: hkpReportContactMgr::~hkpReportContactMgr
// ----------------------------------------------------------------------------
void hkpReportContactMgr::Destroy_ea1777fd0(hkpReportContactMgr::Self *self)
{
  int v1;
  int v2;

  hkpReportContactMgr::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 28;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpReportContactMgr::removeToiImpl  (binary VA: 0x1778030)
// Original: hkpReportContactMgr::removeToiImpl
// ----------------------------------------------------------------------------
uint32_t * hkpReportContactMgr::removeToiImpl(int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  uint32_t *result;
  uint32_t v7[11];

  LOWORD(v7[0]) = -1;
  v7[1] = a3;
  v3 = *(uint32_t *)(a1 + 16);
  v4 = *(uint32_t *)(a1 + 20);
  v5 = *(uint32_t *)(v3 + 8);
  v7[5] = a1;
  v7[6] = a2;
  v7[2] = v3;
  v7[3] = v4;
  hkpWorldCallbackUtil::fireContactPointRemoved(v5, (int)(uintptr_t)(v7));
  result = v7;
  if ( *(uint16_t *)(v3 + 516) != 0 )
  {
    hkpEntityCallbackUtil::fireContactPointRemovedInternal(v3, v7);
    result = v7;
  }
  if ( *(uint16_t *)(v4 + 516) != 0 )
    return (uint32_t *)hkpEntityCallbackUtil::fireContactPointRemovedInternal(v4, v7);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpReportContactMgr::addToiImpl  (binary VA: 0x17780d0)
// Original: hkpReportContactMgr::addToiImpl
// ----------------------------------------------------------------------------
int hkpReportContactMgr::addToiImpl(int *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int *a9, uint8_t *a10)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17780d0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)(uintptr_t)a9, (uint32_t)(uintptr_t)a10);
}

// ----------------------------------------------------------------------------
// Function: hkpReportContactMgr::addContactPointImpl  (binary VA: 0x1778200)
// Original: hkpReportContactMgr::addContactPointImpl
// ----------------------------------------------------------------------------
int hkpReportContactMgr::addContactPointImpl(int a1, int a2, int a3, int a4, int a5, int a6, float *a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1778200)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)(uintptr_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpReportContactMgr::Construct  (binary VA: 0x1778460)
// Original: hkpReportContactMgr::hkpReportContactMgr
// ----------------------------------------------------------------------------
void hkpReportContactMgr::Construct(hkpReportContactMgr::Self *self, hkpWorld::Self *a2, hkpRigidBody::Self *a3, hkpRigidBody::Self *a4)
{
  uint16_t v4; // si

  *((uint32_t *)self + 1) = -65535;
  *((uint32_t *)self + 2) = 1;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A08C8);
  v4 = *((uint16_t *)a3 + 83);
  if ( *((uint16_t *)a4 + 83) <= v4 )
    v4 = *((uint16_t *)a4 + 83);
  *((uint16_t *)self + 12) = v4;
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(a2);
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(a3);
  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)(a4);
}

// ----------------------------------------------------------------------------
// Function: hkpReportContactMgr::Factory::createContactMgr  (binary VA: 0x17784c0)
// Original: hkpReportContactMgr::Factory::createContactMgr
// ----------------------------------------------------------------------------
hkpReportContactMgr::Self * hkpReportContactMgr::Factory::createContactMgr(int a1, int a2, int a3)
{
  hkpRigidBody::Self *v3;
  hkpRigidBody::Self *v4;
  int address;
  hkpReportContactMgr::Self *v6;

  v3 = (hkpRigidBody::Self *)(a3 + *(char *)(a3 + 16));
  v4 = (hkpRigidBody::Self *)(a2 + *(char *)(a2 + 16));
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v6 = (hkpReportContactMgr::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                *(uint32_t *)(*(uint32_t *)address + 44),
                                28);
  hkpReportContactMgr::Construct(v6, *(hkpWorld::Self **)(a1 + 8), v4, v3);
  return v6;
}

// ----------------------------------------------------------------------------
// Function: hkpReportContactMgr::Factory::Construct  (binary VA: 0x1778540)
// Original: hkpReportContactMgr::Factory::Factory
// ----------------------------------------------------------------------------
hkpReportContactMgr::Factory::Self * hkpReportContactMgr::Factory::Construct(hkpReportContactMgr::Factory::Self *self, hkpWorld::Self *a2)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A0928);
  *((uint32_t *)self + 1) = -65535;
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(a2);
  return self;
}


