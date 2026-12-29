#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpEndOfSt.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1767740(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1767370(void);
extern "C" void g4r_1767480(void);
extern "C" void g4r_17675c0(void);
extern "C" void g4r_1767640(void);
extern "C" void g4r_17676c0(void);
extern "C" void g4r_1767bd0(void);

// ----------------------------------------------------------------------------
// Function: hkpEndOfStepCallbackUtil::Destroy  (binary VA: 0x1767370)
// Original: hkpEndOfStepCallbackUtil::~hkpEndOfStepCallbackUtil
// ----------------------------------------------------------------------------
void hkpEndOfStepCallbackUtil::Destroy(hkpEndOfStepCallbackUtil::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1767370)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpEndOfStepCallbackUtil::Destroy_ea1767480  (binary VA: 0x1767480)
// Original: hkpEndOfStepCallbackUtil::~hkpEndOfStepCallbackUtil
// ----------------------------------------------------------------------------
void hkpEndOfStepCallbackUtil::Destroy_ea1767480(hkpEndOfStepCallbackUtil::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1767480)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpEndOfStepCallbackUtil::Construct  (binary VA: 0x17675c0)
// Original: hkpEndOfStepCallbackUtil::hkpEndOfStepCallbackUtil
// ----------------------------------------------------------------------------
void hkpEndOfStepCallbackUtil::Construct(hkpEndOfStepCallbackUtil::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_17675c0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpEndOfStepCallbackUtil::registerCollision  (binary VA: 0x1767640)
// Original: hkpEndOfStepCallbackUtil::registerCollision
// ----------------------------------------------------------------------------
uint32_t * hkpEndOfStepCallbackUtil::registerCollision(uint32_t *a1, int a2, int a3, int a4)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1767640)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpEndOfStepCallbackUtil::unregisterCollision  (binary VA: 0x17676c0)
// Original: hkpEndOfStepCallbackUtil::unregisterCollision
// ----------------------------------------------------------------------------
uint32_t * hkpEndOfStepCallbackUtil::unregisterCollision(uint32_t *a1, int a2, int a3, int a4)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17676c0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpEndOfStepCallbackUtil::Collision::opEq  (binary VA: 0x1767740)
// Original: hkpEndOfStepCallbackUtil::Collision::operator==
// ----------------------------------------------------------------------------
hkpEndOfStepCallbackUtil::Collision::Self * hkpEndOfStepCallbackUtil::Collision::opEq(hkpEndOfStepCallbackUtil::Collision::Self *self, const hkpEndOfStepCallbackUtil::Collision::Self *a2, uint32_t *a3)
{
  return (hkpEndOfStepCallbackUtil::Collision::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1767740)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpEndOfStepCallbackUtil::fireContactPointEventsForCollision  (binary VA: 0x1767780)
// Original: hkpEndOfStepCallbackUtil::fireContactPointEventsForCollision
// ----------------------------------------------------------------------------
int hkpEndOfStepCallbackUtil::fireContactPointEventsForCollision(uint32_t *a1, int (***a2)(uint32_t, uint32_t *), int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int result;
  int (***v9)(uint32_t, uint32_t *);
  int v10;
  int v11;
  int (**v12)(uint32_t, int *);
  int (***v13)(uint32_t, uint32_t *);
  int v14;
  int v15;
  int v16;
  int (**v17)(uint32_t, int *);
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef uint8_t _g4_t_v21;
  typedef int (***_g4_t_v22)(uint32_t, uint32_t *);
  typedef int (***_g4_t_v23)(uint32_t, uint32_t *);
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef uint32_t *_g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef char _g4_t_v33;
  typedef bool _g4_t_v34;
  typedef bool _g4_t_v35;
  typedef int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef int _g4_t_v38;
  typedef int _g4_t_v39;
  typedef int _g4_t_v40;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (8u + sizeof(_g4_t_v18)) > _g4_s0 ? (8u + sizeof(_g4_t_v18)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v19)) > _g4_s1 ? (8u + sizeof(_g4_t_v19)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v20)) > _g4_s2 ? (12u + sizeof(_g4_t_v20)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v21)) > _g4_s3 ? (16u + sizeof(_g4_t_v21)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v22)) > _g4_s4 ? (16u + sizeof(_g4_t_v22)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v23)) > _g4_s5 ? (16u + sizeof(_g4_t_v23)) : _g4_s5,
    _g4_s7 = (20u + sizeof(_g4_t_v24)) > _g4_s6 ? (20u + sizeof(_g4_t_v24)) : _g4_s6,
    _g4_s8 = (24u + sizeof(_g4_t_v25)) > _g4_s7 ? (24u + sizeof(_g4_t_v25)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v26)) > _g4_s8 ? (44u + sizeof(_g4_t_v26)) : _g4_s8,
    _g4_s10 = (48u + sizeof(_g4_t_v27)) > _g4_s9 ? (48u + sizeof(_g4_t_v27)) : _g4_s9,
    _g4_s11 = (52u + sizeof(_g4_t_v28)) > _g4_s10 ? (52u + sizeof(_g4_t_v28)) : _g4_s10,
    _g4_s12 = (56u + sizeof(_g4_t_v29)) > _g4_s11 ? (56u + sizeof(_g4_t_v29)) : _g4_s11,
    _g4_s13 = (60u + sizeof(_g4_t_v30)) > _g4_s12 ? (60u + sizeof(_g4_t_v30)) : _g4_s12,
    _g4_s14 = (64u + sizeof(_g4_t_v31)) > _g4_s13 ? (64u + sizeof(_g4_t_v31)) : _g4_s13,
    _g4_s15 = (68u + sizeof(_g4_t_v32)) > _g4_s14 ? (68u + sizeof(_g4_t_v32)) : _g4_s14,
    _g4_s16 = (72u + sizeof(_g4_t_v33)) > _g4_s15 ? (72u + sizeof(_g4_t_v33)) : _g4_s15,
    _g4_s17 = (73u + sizeof(_g4_t_v34)) > _g4_s16 ? (73u + sizeof(_g4_t_v34)) : _g4_s16,
    _g4_s18 = (74u + sizeof(_g4_t_v35)) > _g4_s17 ? (74u + sizeof(_g4_t_v35)) : _g4_s17,
    _g4_s19 = (76u + sizeof(_g4_t_v36)) > _g4_s18 ? (76u + sizeof(_g4_t_v36)) : _g4_s18,
    _g4_s20 = (80u + sizeof(_g4_t_v37)) > _g4_s19 ? (80u + sizeof(_g4_t_v37)) : _g4_s19,
    _g4_s21 = (84u + sizeof(_g4_t_v38)) > _g4_s20 ? (84u + sizeof(_g4_t_v38)) : _g4_s20,
    _g4_s22 = (88u + sizeof(_g4_t_v39)) > _g4_s21 ? (88u + sizeof(_g4_t_v39)) : _g4_s21,
    _g4_s23 = (92u + sizeof(_g4_t_v40)) > _g4_s22 ? (92u + sizeof(_g4_t_v40)) : _g4_s22
  };
  alignas(16) uint8_t _g4_sf[_g4_s23];
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 8u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 8u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 12u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 16u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 16u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 16u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 20u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 24u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 44u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 48u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 52u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 56u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 60u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 64u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 68u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 72u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 73u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 74u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 76u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 80u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 84u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 88u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 92u);

  v24 = *(uint32_t *)(G4_VCALL<int>(a1, 72) + 20);
  v25 = *(uint32_t *)(G4_VCALL<int>(a1, 72) + 24);
  v3 = a1[15];
  v4 = v3 + 48;
  v21 = *(uint8_t *)(v3 + 10);
  v18 = *(uint16_t *)(v3 + 4);
  v5 = v3 + 48 + 32 * *(uint16_t *)(v3 + 6);
  v6 = G4_VCALL<int>(a1, 72);
  v7 = v18 - 1;
  v20 = v18 - 1;
  result = *(uint8_t *)(*(uint32_t *)(v6 + 48) + 18) & 8;
  if ( v18 != 0 )
  {
    v19 = v21;
    if ( result > 0 )
    {
      v13 = a2;
      v14 = v4;
      v15 = v5;
      v16 = v20;
      do
      {
        v26 = a3;
        v29 = a1;
        v27 = v24;
        v34 = v16 == v20;
        v35 = v16 == 0;
        v28 = v25;
        v38 = v15 + 20;
        v17 = (int (**)(uint32_t, int *))(uintptr_t)(*v13);
        --v16;
        v31 = v14;
        v32 = v15;
        v23 = v13;
        v30 = 3;
        v33 = 1;
        v36 = 0;
        v37 = 0;
        v39 = 0;
        v40 = 0;
        v14 += 32;
        result = (*v17)((uint32_t)(uintptr_t)(v13), &v26);
        v15 += v19;
        v13 = v23;
      }
      while ( v16 != -1 );
    }
    else
    {
      result = v7;
      v9 = a2;
      v10 = v4;
      v11 = result;
      do
      {
        if ( (*(uint8_t *)(v5 + 15) & 1) != 0 )
        {
          v26 = a3;
          v29 = a1;
          v27 = v24;
          v28 = v25;
          v34 = v11 == v20;
          v38 = v5 + 20;
          v12 = (int (**)(uint32_t, int *))(uintptr_t)(*v9);
          v22 = v9;
          v30 = 3;
          v31 = v10;
          v32 = v5;
          v33 = 0;
          v35 = v11 == 0;
          v36 = 0;
          v37 = 0;
          v39 = 0;
          v40 = 0;
          result = (*v12)((uint32_t)(uintptr_t)(v9), &v26);
          v9 = v22;
        }
        --v11;
        v10 += 32;
        v5 += v19;
      }
      while ( v11 != -1 );
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpEndOfStepCallbackUtil::postSimulationCallback  (binary VA: 0x1767bd0)
// Original: hkpEndOfStepCallbackUtil::postSimulationCallback
// ----------------------------------------------------------------------------
int hkpEndOfStepCallbackUtil::postSimulationCallback(hkpEndOfStepCallbackUtil::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1767bd0)((uint32_t)(uintptr_t)self);
}


