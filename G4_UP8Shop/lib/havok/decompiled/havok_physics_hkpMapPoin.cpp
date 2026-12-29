#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpMapPoin.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16e99f0(void);
extern "C" void g4r_16e9a20(void);
extern "C" void g4r_16e9a50(void);
extern "C" void g4r_16e9c80(void);
extern "C" void g4r_16e9fc0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16e9840(void);

// ----------------------------------------------------------------------------
// Function: hkpMapPointsToSubShapeContactMgr::addContactPointImpl  (binary VA: 0x16e9840)
// Original: hkpMapPointsToSubShapeContactMgr::addContactPointImpl
// ----------------------------------------------------------------------------
int hkpMapPointsToSubShapeContactMgr::addContactPointImpl(int a1, uint32_t *a2, uint32_t *a3, int a4, int a5, int a6, int a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16e9840)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpMapPointsToSubShapeContactMgr::reserveContactPointsImpl  (binary VA: 0x16e99f0)
// Original: hkpMapPointsToSubShapeContactMgr::reserveContactPointsImpl
// ----------------------------------------------------------------------------
hkpMapPointsToSubShapeContactMgr::Self * hkpMapPointsToSubShapeContactMgr::reserveContactPointsImpl(hkpMapPointsToSubShapeContactMgr::Self *self, int a2, int a3)
{
  return (hkpMapPointsToSubShapeContactMgr::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16e99f0)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpMapPointsToSubShapeContactMgr::removeContactPointImpl  (binary VA: 0x16e9a20)
// Original: hkpMapPointsToSubShapeContactMgr::removeContactPointImpl
// ----------------------------------------------------------------------------
int hkpMapPointsToSubShapeContactMgr::removeContactPointImpl(hkpMapPointsToSubShapeContactMgr::Self *self, uint16_t a2, hkpConstraintOwner::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16e9a20)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpMapPointsToSubShapeContactMgr::processContactImpl  (binary VA: 0x16e9a50)
// Original: hkpMapPointsToSubShapeContactMgr::processContactImpl
// ----------------------------------------------------------------------------
int hkpMapPointsToSubShapeContactMgr::processContactImpl(int a1, int a2, int a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16e9a50)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpMapPointsToSubShapeContactMgr::cleanup  (binary VA: 0x16e9a90)
// Original: hkpMapPointsToSubShapeContactMgr::cleanup
// ----------------------------------------------------------------------------
int hkpMapPointsToSubShapeContactMgr::cleanup(hkpMapPointsToSubShapeContactMgr::Self *self)
{
  return (*(int (**)(uint32_t))(**((uint32_t **)self + 3) + 44))(*((uint32_t *)self + 3));
}

// ----------------------------------------------------------------------------
// Function: hkpMapPointsToSubShapeContactMgr::addToiImpl  (binary VA: 0x16e9ab0)
// Original: hkpMapPointsToSubShapeContactMgr::addToiImpl
// ----------------------------------------------------------------------------
int hkpMapPointsToSubShapeContactMgr::addToiImpl(int a1, uint32_t *a2, uint32_t *a3, int a4, int a5, int64_t a6, int a7, int a8, int a9)
{
  uint32_t *v9;
  int v11;
  int v12;
  signed int v13;
  uint16_t v14;
  int v15;
  typedef uint32_t *_g4_t_v16;
  typedef signed int _g4_t_v17;
  typedef uint32_t _g4_t_v18[4];
  typedef uint32_t _g4_t_v19[4];
  typedef uint8_t _g4_t_v20[520];
  enum : size_t {
    _g4_s0 = 640u,
    _g4_s1 = (8u + sizeof(_g4_t_v16)) > _g4_s0 ? (8u + sizeof(_g4_t_v16)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v17)) > _g4_s1 ? (12u + sizeof(_g4_t_v17)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v18)) > _g4_s2 ? (16u + sizeof(_g4_t_v18)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v19)) > _g4_s3 ? (32u + sizeof(_g4_t_v19)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v20)) > _g4_s4 ? (48u + sizeof(_g4_t_v20)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 8u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 12u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 16u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 32u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 48u);

  v16 = a2;
  if ( *(uint8_t *)(*a2 + 8) == 26 )
  {
    v14 = HIBYTE(*(uint16_t *)a7);
    if ( *(uint8_t *)(a7 + 8) > 1u
      && (v14 != *(uint8_t *)(a7 + 3)
       || *(uint8_t *)(a7 + 8) > 2u
       && (v14 != *(uint8_t *)(a7 + 5)
        || *(uint8_t *)(a7 + 8) > 3u && v14 != *(uint8_t *)(a7 + 7))) )
    {
      goto LABEL_15;
    }
    v15 = v14;
    v18[0] = G4_VCALL<int>(*a2, 100, v14, v20);
    v18[3] = (uint32_t)(uintptr_t)(a2);
    v18[1] = v15;
    v16 = v18;
    v18[2] = a2[2];
  }
  v9 = a3;
  if ( *(uint8_t *)(*a3 + 8) != 26 )
    return (*(int (**)(uint32_t, uint32_t *, uint32_t *, int, int, uint32_t, uint32_t, int, int, int))(**(uint32_t **)(a1 + 12) + 36))(
             *(uint32_t *)(a1 + 12),
             v16,
             v9,
             a4,
             a5,
             a6,
             HIDWORD(a6),
             a7,
             a8,
             a9);
  v11 = *(uint8_t *)(a7 + 8);
  v12 = *(uint8_t *)(a7 + 2 * v11 + 1);
  v17 = v11 + *(uint8_t *)(a7 + 9);
  if ( v11 + 1 >= (unsigned int)v17
    || (uint16_t)v12 == *(uint8_t *)(a7 + 2 * (v11 + 1) + 1)
    && (v17 <= v11 + 2
     || (uint16_t)v12 == *(uint8_t *)(a7 + 2 * (v11 + 2) + 1)
     && (v17 <= v11 + 3
      || (uint16_t)v12 == *(uint8_t *)(a7 + 2 * (v11 + 3) + 1)
      && (v17 <= v11 + 4
       || (uint16_t)v12 == *(uint8_t *)(a7 + 2 * (v11 + 4) + 1)
       && ((v13 = v11 + 5, v17 <= v13) || (uint16_t)v12 == *(uint8_t *)(a7 + 2 * v13 + 1))))) )
  {
    v19[0] = G4_VCALL<int>(*a3, 100, v12, v20);
    v19[3] = (uint32_t)(uintptr_t)(a3);
    v19[1] = v12;
    v9 = v19;
    v19[2] = a3[2];
    return (*(int (**)(uint32_t, uint32_t *, uint32_t *, int, int, uint32_t, uint32_t, int, int, int))(**(uint32_t **)(a1 + 12) + 36))(
             *(uint32_t *)(a1 + 12),
             v16,
             v9,
             a4,
             a5,
             a6,
             HIDWORD(a6),
             a7,
             a8,
             a9);
  }
LABEL_15:
  *(uint8_t *)(a1 + 16) = 1;
  return 1;
}

// ----------------------------------------------------------------------------
// Function: hkpMapPointsToSubShapeContactMgr::removeToiImpl  (binary VA: 0x16e9c80)
// Original: hkpMapPointsToSubShapeContactMgr::removeToiImpl
// ----------------------------------------------------------------------------
int hkpMapPointsToSubShapeContactMgr::removeToiImpl(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16e9c80)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpMapPointsToSubShapeContactMgr::Destroy  (binary VA: 0x16e9cf0)
// Original: hkpMapPointsToSubShapeContactMgr::~hkpMapPointsToSubShapeContactMgr
// ----------------------------------------------------------------------------
void hkpMapPointsToSubShapeContactMgr::Destroy(hkpMapPointsToSubShapeContactMgr::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpMapPointsToSubShapeContactMgr::Destroy_ea16e9fc0  (binary VA: 0x16e9fc0)
// Original: hkpMapPointsToSubShapeContactMgr::~hkpMapPointsToSubShapeContactMgr
// ----------------------------------------------------------------------------
void hkpMapPointsToSubShapeContactMgr::Destroy_ea16e9fc0(hkpMapPointsToSubShapeContactMgr::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16e9fc0)((uint32_t)(uintptr_t)self);
}


