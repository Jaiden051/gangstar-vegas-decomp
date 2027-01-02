#include "Core/Utils/DecompTypes.h"
#include "havok/HavokVdbLegacyDecls.h"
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
  hkStringPtr::Self *v21;
  int v23;
  bool *v24;
  char v25;
  int v26;
  hkClass::Self *v27;
  hkClass::Self *v28;
  void *v29;
  unsigned int v30;
  int v31;
  alignas(4) int v32_arr[3];

  v24 = a1;
  v29 = a2;
  v26 = a4;
  v25 = a5;
  v23 = a6;
  v27 = a3;
  v32_arr[0] = 0;
  v32_arr[1] = 0;
  v32_arr[2] = 0x80000000;
  Name = (hkString::Self *)hkClass::getName(a3);
  hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, (hkMemoryAllocator::Self *)v32_arr, 12, 0);
  v7 = (uint32_t *)(v32_arr[0] + 12 * v32_arr[1]);
  hkStringPtr::Construct((hkStringPtr::Self *)v7);
  hkStringPtr::Construct((hkStringPtr::Self *)(v7 + 1));
  v8 = v32_arr[1];
  v7[2] = 0;
  v32_arr[1] = v8 + 1;
  v9 = v32_arr[0] + 12 * v8;
  hkStringPtr::opAssign((hkStringPtr::Self *)v9, Name);
  hkRefVariant::set((hkRefVariant::Self *)(v9 + 8), (int32_t *)v29);
  Class = hkRefVariant::getClass((hkRefVariant::Self *)(v9 + 8));
  v11 = nullptr;
  if ( Class != 0 )
  {
    v12 = (hkClass::Self *)hkRefVariant::getClass((hkRefVariant::Self *)(v9 + 8));
    v11 = (hkString::Self *)hkClass::getName(v12);
  }
  hkStringPtr::opAssign((hkStringPtr::Self *)(v9 + 4), v11);
  hkpHavokSnapshot::save(v24, (int)(uintptr_t)(v32_arr), (int)(uintptr_t)(&hkRootLevelContainerClass), v26, v25, v23, nullptr);
  v31 = v32_arr[1] - 1;
  if ( v32_arr[1] - 1 >= 0 )
  {
    v13 = (char *)(v32_arr[0] + 12 * (v32_arr[1] - 1));
    v28 = (hkClass::Self *)(-12 * v32_arr[1] - v32_arr[0]);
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
  v32_arr[1] = 0;
  if ( v32_arr[2] >= 0 )
    (*(void (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      v32_arr[0],
      12 * v32_arr[2]);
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
  bool v9;
  int v10;
  bool *v11;
  int v12;
  char v13;
  bool v14;
  alignas(4) uint32_t v15[12];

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


