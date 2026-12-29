#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpHavokSn.h"
extern "C" void g4r_18316b0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_1831b80(void);
extern "C" void g4r_1831cd0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1831b80(void);
extern "C" void g4r_1831cd0(void);

// ----------------------------------------------------------------------------
// Function: hkpHavokSnapshot::ConvertListener::Destroy  (binary VA: 0x1831550)
// Original: hkpHavokSnapshot::ConvertListener::~ConvertListener
// ----------------------------------------------------------------------------
void hkpHavokSnapshot::ConvertListener::Destroy(hkpHavokSnapshot::ConvertListener::Self *self)
{
  int v1;
  int v2;
  int v3;
  int v4;

  v1 = 0;
  v2 = *((uint32_t *)self + 3);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A21E8);
  if ( v2 > 0 )
  {
    do
    {
      v3 = *(uint32_t *)(*((uint32_t *)self + 2) + 4 * v1);
      if ( v3 != 0 )
      {
        (*(void (**)(uint32_t))(*(uint32_t *)v3 + 4))(*(uint32_t *)(*((uint32_t *)self + 2) + 4 * v1));
        v2 = *((uint32_t *)self + 3);
      }
      ++v1;
    }
    while ( v1 < v2 );
  }
  v4 = *((uint32_t *)self + 4);
  *((uint32_t *)self + 3) = 0;
  if ( v4 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 2),
      4 * v4);
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 4) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpHavokSnapshot::ConvertListener::Destroy_ea18315f0  (binary VA: 0x18315f0)
// Original: hkpHavokSnapshot::ConvertListener::~ConvertListener
// ----------------------------------------------------------------------------
void hkpHavokSnapshot::ConvertListener::Destroy_ea18315f0(hkpHavokSnapshot::ConvertListener::Self *self)
{
  int v1;
  int v2;

  hkpHavokSnapshot::ConvertListener::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 20;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpHavokSnapshot::ConvertListener::addObjectCallback  (binary VA: 0x18316b0)
// Original: hkpHavokSnapshot::ConvertListener::addObjectCallback
// ----------------------------------------------------------------------------
hkClass::Self * hkpHavokSnapshot::ConvertListener::addObjectCallback(hkpHavokSnapshot::ConvertListener::Self *self, hkpTriSampledHeightFieldCollection::Self **a2, const hkClass::Self **a3)
{
  return (hkClass::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_18316b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpHavokSnapshot::load  (binary VA: 0x1831b80)
// Original: hkpHavokSnapshot::load
// ----------------------------------------------------------------------------
int hkpHavokSnapshot::load(hkpHavokSnapshot::Self *self, hkStreamReader::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1831b80)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpHavokSnapshot::save  (binary VA: 0x1831cd0)
// Original: hkpHavokSnapshot::save
// ----------------------------------------------------------------------------
bool * hkpHavokSnapshot::save(bool *a1, int a2, int a3, int a4, char a5, int a6, uint32_t *a7)
{
  return (bool *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1831cd0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)(uintptr_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpHavokSnapshot::saveUnderRootLevel  (binary VA: 0x1831e80)
// Original: hkpHavokSnapshot::saveUnderRootLevel
// ----------------------------------------------------------------------------
bool * hkpHavokSnapshot::saveUnderRootLevel(bool *a1, void *a2, hkClass::Self *a3, int a4, char a5, int a6)
{
  hkString::Self *Name;
  uint32_t *v7;
  int v8;
  int v9;
  int Class;
  hkString::Self *v11;
  hkClass::Self *v12;
  char *v13;
  char *v14;
  int v15;
  int v16;
  int32_t v17; // kr00_4
  int32_t v18;
  int32_t v19; // ett
  typedef hkStringPtr::Self *_g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef bool *_g4_t_v24;
  typedef char _g4_t_v25;
  typedef int _g4_t_v26;
  typedef hkClass::Self *_g4_t_v27;
  typedef hkClass::Self *_g4_t_v28;
  typedef void *_g4_t_v29;
  typedef unsigned int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef bool **_g4_t_v35;
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (12u + sizeof(_g4_t_v21)) > _g4_s0 ? (12u + sizeof(_g4_t_v21)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v22)) > _g4_s1 ? (24u + sizeof(_g4_t_v22)) : _g4_s1,
    _g4_s3 = (48u + sizeof(_g4_t_v23)) > _g4_s2 ? (48u + sizeof(_g4_t_v23)) : _g4_s2,
    _g4_s4 = (52u + sizeof(_g4_t_v24)) > _g4_s3 ? (52u + sizeof(_g4_t_v24)) : _g4_s3,
    _g4_s5 = (56u + sizeof(_g4_t_v25)) > _g4_s4 ? (56u + sizeof(_g4_t_v25)) : _g4_s4,
    _g4_s6 = (60u + sizeof(_g4_t_v26)) > _g4_s5 ? (60u + sizeof(_g4_t_v26)) : _g4_s5,
    _g4_s7 = (64u + sizeof(_g4_t_v27)) > _g4_s6 ? (64u + sizeof(_g4_t_v27)) : _g4_s6,
    _g4_s8 = (64u + sizeof(_g4_t_v28)) > _g4_s7 ? (64u + sizeof(_g4_t_v28)) : _g4_s7,
    _g4_s9 = (68u + sizeof(_g4_t_v29)) > _g4_s8 ? (68u + sizeof(_g4_t_v29)) : _g4_s8,
    _g4_s10 = (68u + sizeof(_g4_t_v30)) > _g4_s9 ? (68u + sizeof(_g4_t_v30)) : _g4_s9,
    _g4_s11 = (72u + sizeof(_g4_t_v31)) > _g4_s10 ? (72u + sizeof(_g4_t_v31)) : _g4_s10,
    _g4_s12 = (76u + sizeof(_g4_t_v32)) > _g4_s11 ? (76u + sizeof(_g4_t_v32)) : _g4_s11,
    _g4_s13 = (80u + sizeof(_g4_t_v33)) > _g4_s12 ? (80u + sizeof(_g4_t_v33)) : _g4_s12,
    _g4_s14 = (84u + sizeof(_g4_t_v34)) > _g4_s13 ? (84u + sizeof(_g4_t_v34)) : _g4_s13,
    _g4_s15 = (100u + sizeof(_g4_t_v35)) > _g4_s14 ? (100u + sizeof(_g4_t_v35)) : _g4_s14
  };
  alignas(16) uint8_t _g4_sf[_g4_s15];
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 12u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 24u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 48u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 52u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 56u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 60u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 64u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 64u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 68u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 68u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 72u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 76u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 80u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 84u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 100u);

  v35 = &a1;
  v24 = a1;
  v29 = a2;
  v26 = a4;
  v25 = a5;
  v23 = a6;
  v27 = a3;
  v32 = 0;
  v33 = 0;
  v34 = 0x80000000;
  Name = (hkString::Self *)hkClass::getName(a3);
  hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, (hkMemoryAllocator::Self *)&v32, 12, v22);
  v7 = (uint32_t *)(v32 + 12 * v33);
  hkStringPtr::Construct((hkStringPtr::Self *)v7);
  hkStringPtr::Construct((hkStringPtr::Self *)(v7 + 1));
  v8 = v33;
  v7[2] = 0;
  v33 = v8 + 1;
  v9 = v32 + 12 * v8;
  hkStringPtr::opAssign((hkStringPtr::Self *)v9, Name);
  hkRefVariant::set((hkRefVariant::Self *)(v9 + 8), v29, v27);
  Class = hkRefVariant::getClass((hkRefVariant::Self *)(v9 + 8));
  v11 = nullptr;
  if ( Class != 0 )
  {
    v12 = (hkClass::Self *)hkRefVariant::getClass((hkRefVariant::Self *)(v9 + 8));
    v11 = (hkString::Self *)hkClass::getName(v12);
  }
  hkStringPtr::opAssign((hkStringPtr::Self *)(v9 + 4), v11);
  hkpHavokSnapshot::save(v24, (int)(uintptr_t)(&v32), (int)(uintptr_t)(&hkRootLevelContainerClass), v26, v25, v23, nullptr);
  v31 = v33 - 1;
  if ( v33 - 1 >= 0 )
  {
    v13 = (char *)(v32 + 12 * (v33 - 1));
    v28 = (hkClass::Self *)(-12 * v33 - v32);
    v30 = (unsigned int)(uintptr_t)(v13 + 8);
    do
    {
      v14 = &v13[(uint32_t)(uintptr_t)(v28)];
      v15 = *(uint32_t *)&v13[(uint32_t)(uintptr_t)(v28) + 12 + v30];
      if ( v15 != 0 && *(uint16_t *)(v15 + 6) != 0 )
      {
        do
        {
          v17 = *(uint32_t *)(v15 + 4);
          HIWORD(v16) = HIWORD(v17);
          LOWORD(v16) = 0;
          v18 = v16 | (uint16_t)(v17 - 1);
          v19 = v17;
        }
        while ( v19 != __sync_val_compare_and_swap((volatile int32_t *)(v15 + 4), v19, v18) );
        v14 = &v13[(uint32_t)(uintptr_t)(v28)];
        if ( (uint16_t)v18 == 0 )
          G4_VCALL<void>(v15, 16);
      }
      *(uint32_t *)&v14[v30 + 12] = 0;
      hkStringPtr::Destroy((hkStringPtr::Self *)(v13 + 4));
      v21 = (hkStringPtr::Self *)v13;
      v13 -= 12;
      hkStringPtr::Destroy(v21);
      --v31;
    }
    while ( v31 != -1 );
  }
  v33 = 0;
  if ( v34 >= 0 )
    (*(void (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      v32,
      12 * v34);
  return v24;
}

// ----------------------------------------------------------------------------
// Function: hkpHavokSnapshot::save  (binary VA: 0x18320f0)
// Original: hkpHavokSnapshot::save
// ----------------------------------------------------------------------------
bool * hkpHavokSnapshot::save(bool *a1, void *a2, int a3, char a4, int a5)
{
  hkpHavokSnapshot::saveUnderRootLevel(a1, a2, (hkClass::Self *)&hkpPhysicsDataClass, a3, a4, a5);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: hkpHavokSnapshot::save  (binary VA: 0x1832150)
// Original: hkpHavokSnapshot::save
// ----------------------------------------------------------------------------
bool * hkpHavokSnapshot::save(bool *a1, const hkpWorld::Self *a2, int a3, char a4, int a5, bool a6)
{
  const hkpWorld::Self *v6;
  bool *result;
  bool v8; // di
  typedef bool _g4_t_v9;
  typedef int _g4_t_v10;
  typedef bool *_g4_t_v11;
  typedef int _g4_t_v12;
  typedef char _g4_t_v13;
  typedef bool _g4_t_v14;
  typedef uint32_t _g4_t_v15[12];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (0u + sizeof(_g4_t_v9)) > _g4_s0 ? (0u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v10)) > _g4_s1 ? (4u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v11)) > _g4_s2 ? (8u + sizeof(_g4_t_v11)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v12)) > _g4_s3 ? (12u + sizeof(_g4_t_v12)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v13)) > _g4_s4 ? (16u + sizeof(_g4_t_v13)) : _g4_s4,
    _g4_s6 = (23u + sizeof(_g4_t_v14)) > _g4_s5 ? (23u + sizeof(_g4_t_v14)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v15)) > _g4_s6 ? (32u + sizeof(_g4_t_v15)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 0u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 4u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 16u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 23u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 32u);

  v15[8] = (uint32_t)(uintptr_t)(&a1);
  v6 = a2;
  v13 = a4;
  result = a1;
  v12 = a5;
  if ( a2 != nullptr && a3 != 0 )
  {
    v10 = a3;
    v11 = a1;
    v9 = a6;
    hkpPhysicsData::Construct((hkpPhysicsData::Self *)v15);
    hkpPhysicsData::populateFromWorld((hkpPhysicsData::Self *)v15, v6, v9);
    hkpHavokSnapshot::save(&v14, v15, v10, v13, v12);
    v8 = v14;
    hkpPhysicsData::Destroy((hkpPhysicsData::Self *)v15);
    *v11 = v8;
    return v11;
  }
  else
  {
    *a1 = false;
  }
  return result;
}


