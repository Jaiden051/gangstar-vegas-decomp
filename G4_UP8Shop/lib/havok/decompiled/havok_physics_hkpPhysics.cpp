#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpPhysics.h"



// recovered bodies (sources/Recovered)
extern "C" void g4r_1763bc0(void);
extern "C" void g4r_1845360(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1845650(void);

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystem::staticClass  (binary VA: 0x1748930)
// Original: hkpPhysicsSystem::staticClass
// ----------------------------------------------------------------------------
void * hkpPhysicsSystem::staticClass()
{
  return &hkpPhysicsSystemClass;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystem::hasContacts  (binary VA: 0x1763b10)
// Original: hkpPhysicsSystem::hasContacts
// ----------------------------------------------------------------------------
hkpPhysicsSystem::Self * hkpPhysicsSystem::hasContacts(hkpPhysicsSystem::Self *self)
{
  *(uint8_t *)self = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystem::Construct  (binary VA: 0x1763b20)
// Original: hkpPhysicsSystem::hkpPhysicsSystem
// ----------------------------------------------------------------------------
void hkpPhysicsSystem::Construct(hkpPhysicsSystem::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209FFA8);
  *((uint32_t *)self + 1) = -65535;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0x80000000;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0x80000000;
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 10) = 0x80000000;
  *((uint32_t *)self + 11) = 0;
  *((uint32_t *)self + 12) = 0;
  *((uint32_t *)self + 13) = 0x80000000;
  hkStringPtr::Construct((hkpPhysicsSystem::Self *)((char *)self + 56), nullptr);
  *((uint32_t *)self + 15) = 0;
  *((uint8_t *)self + 64) = 1;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystem::clone  (binary VA: 0x1763bc0)
// Original: hkpPhysicsSystem::clone
// ----------------------------------------------------------------------------
int hkpPhysicsSystem::clone(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1763bc0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystem::removeAll  (binary VA: 0x17642f0)
// Original: hkpPhysicsSystem::removeAll
// ----------------------------------------------------------------------------
int hkpPhysicsSystem::removeAll(hkpPhysicsSystem::Self *self)
{
  int v1;
  int result;
  int v3;
  int v4;
  int32_t v5; // kr00_4
  int32_t v6;
  int32_t v7; // ett
  int v8;
  int v9;
  int v10;
  int v11;
  int32_t v12; // kr04_4
  int32_t v13;
  int32_t v14; // ett
  int v15;
  int v16;
  int v17;
  int v18;
  int32_t v19; // kr08_4
  int32_t v20;
  int32_t v21; // ett
  int v22;
  int v23;
  int v24;
  int v25;
  int32_t v26; // kr0C_4
  int32_t v27;
  int32_t v28; // ett
  int v29;
  int v30;
  int v31;
  int v32;
  int v33;

  v1 = 0;
  if ( *((int *)self + 3) > 0 )
  {
    v29 = *((uint32_t *)self + 3);
    do
    {
      result = *((uint32_t *)self + 2);
      v3 = *(uint32_t *)(result + 4 * v1);
      if ( v3 != 0 && *(uint16_t *)(v3 + 6) != 0 )
      {
        v30 = v1;
        do
        {
          v5 = *(uint32_t *)(v3 + 4);
          HIWORD(v4) = HIWORD(v5);
          LOWORD(v4) = 0;
          v6 = v4 | (uint16_t)(v5 - 1);
          v7 = v5;
          result = __sync_val_compare_and_swap((volatile int32_t *)(v3 + 4), v7, v6);
        }
        while ( v7 != result );
        v1 = v30;
        if ( (uint16_t)v6 == 0 )
          result = G4_VCALL<int>(v3, 16);
      }
      ++v1;
    }
    while ( v1 != v29 );
  }
  v8 = *((uint32_t *)self + 12);
  v9 = 0;
  *((uint32_t *)self + 3) = 0;
  if ( v8 > 0 )
  {
    do
    {
      result = *((uint32_t *)self + 11);
      v10 = *(uint32_t *)(result + 4 * v9);
      if ( v10 != 0 && *(uint16_t *)(v10 + 6) != 0 )
      {
        v31 = v9;
        do
        {
          v12 = *(uint32_t *)(v10 + 4);
          HIWORD(v11) = HIWORD(v12);
          LOWORD(v11) = 0;
          v13 = v11 | (uint16_t)(v12 - 1);
          v14 = v12;
          result = __sync_val_compare_and_swap((volatile int32_t *)(v10 + 4), v14, v13);
        }
        while ( v14 != result );
        v9 = v31;
        if ( (uint16_t)v13 == 0 )
          result = G4_VCALL<int>(v10, 16);
      }
      ++v9;
    }
    while ( v9 != v8 );
  }
  v15 = *((uint32_t *)self + 6);
  v16 = 0;
  *((uint32_t *)self + 12) = 0;
  if ( v15 > 0 )
  {
    do
    {
      result = *((uint32_t *)self + 5);
      v17 = *(uint32_t *)(result + 4 * v16);
      if ( v17 != 0 && *(uint16_t *)(v17 + 6) != 0 )
      {
        v32 = v16;
        do
        {
          v19 = *(uint32_t *)(v17 + 4);
          HIWORD(v18) = HIWORD(v19);
          LOWORD(v18) = 0;
          v20 = v18 | (uint16_t)(v19 - 1);
          v21 = v19;
          result = __sync_val_compare_and_swap((volatile int32_t *)(v17 + 4), v21, v20);
        }
        while ( v21 != result );
        v16 = v32;
        if ( (uint16_t)v20 == 0 )
          result = G4_VCALL<int>(v17, 16);
      }
      ++v16;
    }
    while ( v16 != v15 );
  }
  v22 = *((uint32_t *)self + 9);
  v23 = 0;
  *((uint32_t *)self + 6) = 0;
  if ( v22 > 0 )
  {
    do
    {
      result = *((uint32_t *)self + 8);
      v24 = *(uint32_t *)(result + 4 * v23);
      if ( v24 != 0 && *(uint16_t *)(v24 + 6) != 0 )
      {
        v33 = v23;
        do
        {
          v26 = *(uint32_t *)(v24 + 4);
          HIWORD(v25) = HIWORD(v26);
          LOWORD(v25) = 0;
          v27 = v25 | (uint16_t)(v26 - 1);
          v28 = v26;
          result = __sync_val_compare_and_swap((volatile int32_t *)(v24 + 4), v28, v27);
        }
        while ( v28 != result );
        v23 = v33;
        if ( (uint16_t)v27 == 0 )
          result = G4_VCALL<int>(v24, 16);
      }
      ++v23;
    }
    while ( v23 != v22 );
  }
  *((uint32_t *)self + 9) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystem::Destroy  (binary VA: 0x17644d0)
// Original: hkpPhysicsSystem::~hkpPhysicsSystem
// ----------------------------------------------------------------------------
void hkpPhysicsSystem::Destroy(hkpPhysicsSystem::Self *self)
{
  int v1;
  int v2;
  int v3;
  int v4;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209FFA8);
  hkpPhysicsSystem::removeAll(self);
  hkStringPtr::Destroy((hkpPhysicsSystem::Self *)((char *)self + 56));
  v1 = *((uint32_t *)self + 13);
  *((uint32_t *)self + 12) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 11),
      4 * v1);
  v2 = *((uint32_t *)self + 10);
  *((uint32_t *)self + 11) = 0;
  *((uint32_t *)self + 13) = 0x80000000;
  *((uint32_t *)self + 9) = 0;
  if ( v2 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 8),
      4 * v2);
  v3 = *((uint32_t *)self + 7);
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 10) = 0x80000000;
  *((uint32_t *)self + 6) = 0;
  if ( v3 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 5),
      4 * v3);
  v4 = *((uint32_t *)self + 4);
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 7) = 0x80000000;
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
// Function: hkpPhysicsSystem::Destroy_ea1764600  (binary VA: 0x1764600)
// Original: hkpPhysicsSystem::~hkpPhysicsSystem
// ----------------------------------------------------------------------------
void hkpPhysicsSystem::Destroy_ea1764600(hkpPhysicsSystem::Self *self)
{
  int v1;
  int v2;

  hkpPhysicsSystem::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 68;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystem::copy  (binary VA: 0x1764660)
// Original: hkpPhysicsSystem::copy
// ----------------------------------------------------------------------------
int hkpPhysicsSystem::copy(hkpPhysicsSystem::Self *self, const hkpPhysicsSystem::Self *a2)
{
  int v2;
  const hkpPhysicsSystem::Self *v3;
  int v4;
  int v5;
  int v6;
  int v7;
  const hkpPhysicsSystem::Self *v8;
  int v9;
  int v10;
  int v11;
  int v12;
  const hkpPhysicsSystem::Self *v13;
  int v14;
  int v15;
  int v16;
  int v17;
  const hkpPhysicsSystem::Self *v18;
  int v19;
  unsigned int v20;
  int result;
  int v22;
  int v23;
  int i;
  int k;
  int m;
  int j;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef unsigned int _g4_t_v33;
  typedef unsigned int _g4_t_v34;
  typedef unsigned int _g4_t_v35;
  typedef unsigned int _g4_t_v36;
  typedef unsigned int _g4_t_v37;
  typedef unsigned int _g4_t_v38;
  typedef unsigned int _g4_t_v39;
  typedef unsigned int _g4_t_v40;
  typedef unsigned int _g4_t_v41;
  typedef unsigned int _g4_t_v42;
  typedef unsigned int _g4_t_v43;
  typedef unsigned int _g4_t_v44;
  typedef uint32_t _g4_t_v45[7];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v28)) > _g4_s0 ? (8u + sizeof(_g4_t_v28)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v29)) > _g4_s1 ? (16u + sizeof(_g4_t_v29)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v30)) > _g4_s2 ? (16u + sizeof(_g4_t_v30)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v31)) > _g4_s3 ? (16u + sizeof(_g4_t_v31)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v32)) > _g4_s4 ? (16u + sizeof(_g4_t_v32)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v33)) > _g4_s5 ? (20u + sizeof(_g4_t_v33)) : _g4_s5,
    _g4_s7 = (20u + sizeof(_g4_t_v34)) > _g4_s6 ? (20u + sizeof(_g4_t_v34)) : _g4_s6,
    _g4_s8 = (20u + sizeof(_g4_t_v35)) > _g4_s7 ? (20u + sizeof(_g4_t_v35)) : _g4_s7,
    _g4_s9 = (20u + sizeof(_g4_t_v36)) > _g4_s8 ? (20u + sizeof(_g4_t_v36)) : _g4_s8,
    _g4_s10 = (24u + sizeof(_g4_t_v37)) > _g4_s9 ? (24u + sizeof(_g4_t_v37)) : _g4_s9,
    _g4_s11 = (24u + sizeof(_g4_t_v38)) > _g4_s10 ? (24u + sizeof(_g4_t_v38)) : _g4_s10,
    _g4_s12 = (24u + sizeof(_g4_t_v39)) > _g4_s11 ? (24u + sizeof(_g4_t_v39)) : _g4_s11,
    _g4_s13 = (24u + sizeof(_g4_t_v40)) > _g4_s12 ? (24u + sizeof(_g4_t_v40)) : _g4_s12,
    _g4_s14 = (28u + sizeof(_g4_t_v41)) > _g4_s13 ? (28u + sizeof(_g4_t_v41)) : _g4_s13,
    _g4_s15 = (28u + sizeof(_g4_t_v42)) > _g4_s14 ? (28u + sizeof(_g4_t_v42)) : _g4_s14,
    _g4_s16 = (28u + sizeof(_g4_t_v43)) > _g4_s15 ? (28u + sizeof(_g4_t_v43)) : _g4_s15,
    _g4_s17 = (28u + sizeof(_g4_t_v44)) > _g4_s16 ? (28u + sizeof(_g4_t_v44)) : _g4_s16,
    _g4_s18 = (32u + sizeof(_g4_t_v45)) > _g4_s17 ? (32u + sizeof(_g4_t_v45)) : _g4_s17
  };
  alignas(16) uint8_t _g4_sf[_g4_s18];
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 8u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 16u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 16u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 16u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 16u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 20u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 20u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 20u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 20u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 24u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 24u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 24u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 24u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 28u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 28u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 28u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 28u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 32u);

  v2 = *((uint32_t *)a2 + 3);
  if ( ((int32_t)(*((uint32_t *)self + 4) & 0x3FFFFFFF)) < v2 )
  {
    if ( *((int *)self + 4) >= 0 )
    {
      (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
        (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
        *((uint32_t *)self + 2),
        4 * *((uint32_t *)self + 4));
      v2 = *((uint32_t *)a2 + 3);
    }
    v45[0] = 4 * v2;
    v22 = (*(int (**)(uint32_t *, uint32_t *))(hkContainerHeapAllocator::s_alloc + 16))(
            (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
            v45);
    v23 = v45[0];
    *((uint32_t *)self + 2) = v22;
    v41 = v22;
    v3 = a2;
    *((uint32_t *)self + 4) = v23 / 4;
    v2 = *((uint32_t *)a2 + 3);
  }
  else
  {
    v41 = *((uint32_t *)self + 2);
    v3 = a2;
  }
  *((uint32_t *)self + 3) = v2;
  v37 = *((uint32_t *)v3 + 2);
  if ( v2 > 0 )
  {
    if ( (v37 >= v41 + 16 || v41 >= v37 + 16) && (unsigned int)v2 > 0xB )
    {
      v4 = 0;
      v33 = 0;
      v29 = 4 * ((unsigned int)v2 >> 2);
      do
      {
        ++v33;
        *(__m128i *)(v41 + v4) = *(__m128i *)(v37 + v4);
        v4 += 16;
      }
      while ( (unsigned int)v2 >> 2 > v33 );
      if ( v2 != v29 )
      {
        *(uint32_t *)(v41 + 16 * ((unsigned int)v2 >> 2)) = *(uint32_t *)(v37 + 16 * ((unsigned int)v2 >> 2));
        if ( v2 > v29 + 1 )
        {
          *(uint32_t *)(v41 + 4 * (v29 + 1)) = *(uint32_t *)(v37 + 4 * (v29 + 1));
          if ( v2 > v29 + 2 )
            *(uint32_t *)(v41 + 4 * (v29 + 2)) = *(uint32_t *)(v37 + 4 * (v29 + 2));
        }
      }
    }
    else
    {
      for ( i = 0; i != v2; ++i )
        *(uint32_t *)(v41 + 4 * i) = *(uint32_t *)(v37 + 4 * i);
    }
  }
  v5 = *((uint32_t *)a2 + 12);
  if ( ((int32_t)(*((uint32_t *)self + 13) & 0x3FFFFFFF)) >= v5 )
  {
    v42 = *((uint32_t *)self + 11);
    v8 = a2;
  }
  else
  {
    if ( *((int *)self + 13) >= 0 )
    {
      (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
        (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
        *((uint32_t *)self + 11),
        4 * *((uint32_t *)self + 13));
      v5 = *((uint32_t *)a2 + 12);
    }
    v45[0] = 4 * v5;
    v6 = (*(int (**)(uint32_t *, uint32_t *))(hkContainerHeapAllocator::s_alloc + 16))(
           (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
           v45);
    v7 = v45[0];
    *((uint32_t *)self + 11) = v6;
    v42 = v6;
    v8 = a2;
    *((uint32_t *)self + 13) = v7 / 4;
    v5 = *((uint32_t *)a2 + 12);
  }
  *((uint32_t *)self + 12) = v5;
  v38 = *((uint32_t *)v8 + 11);
  if ( v5 > 0 )
  {
    if ( (v38 >= v42 + 16 || v42 >= v38 + 16) && (unsigned int)v5 > 0xB )
    {
      v9 = 0;
      v34 = 0;
      v30 = 4 * ((unsigned int)v5 >> 2);
      do
      {
        ++v34;
        *(__m128i *)(v42 + v9) = *(__m128i *)(v38 + v9);
        v9 += 16;
      }
      while ( (unsigned int)v5 >> 2 > v34 );
      if ( v5 != v30 )
      {
        *(uint32_t *)(v42 + 16 * ((unsigned int)v5 >> 2)) = *(uint32_t *)(v38 + 16 * ((unsigned int)v5 >> 2));
        if ( v5 > v30 + 1 )
        {
          *(uint32_t *)(v42 + 4 * (v30 + 1)) = *(uint32_t *)(v38 + 4 * (v30 + 1));
          if ( v5 > v30 + 2 )
            *(uint32_t *)(v42 + 4 * (v30 + 2)) = *(uint32_t *)(v38 + 4 * (v30 + 2));
        }
      }
    }
    else
    {
      for ( j = 0; j != v5; ++j )
        *(uint32_t *)(v42 + 4 * j) = *(uint32_t *)(v38 + 4 * j);
    }
  }
  v10 = *((uint32_t *)a2 + 6);
  if ( ((int32_t)(*((uint32_t *)self + 7) & 0x3FFFFFFF)) >= v10 )
  {
    v43 = *((uint32_t *)self + 5);
    v13 = a2;
  }
  else
  {
    if ( *((int *)self + 7) >= 0 )
    {
      (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
        (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
        *((uint32_t *)self + 5),
        4 * *((uint32_t *)self + 7));
      v10 = *((uint32_t *)a2 + 6);
    }
    v45[0] = 4 * v10;
    v11 = (*(int (**)(uint32_t *, uint32_t *))(hkContainerHeapAllocator::s_alloc + 16))(
            (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
            v45);
    v12 = v45[0];
    *((uint32_t *)self + 5) = v11;
    v43 = v11;
    v13 = a2;
    *((uint32_t *)self + 7) = v12 / 4;
    v10 = *((uint32_t *)a2 + 6);
  }
  *((uint32_t *)self + 6) = v10;
  v39 = *((uint32_t *)v13 + 5);
  if ( v10 > 0 )
  {
    if ( (v39 >= v43 + 16 || v43 >= v39 + 16) && (unsigned int)v10 > 0xB )
    {
      v14 = 0;
      v35 = 0;
      v31 = 4 * ((unsigned int)v10 >> 2);
      do
      {
        ++v35;
        *(__m128i *)(v43 + v14) = *(__m128i *)(v39 + v14);
        v14 += 16;
      }
      while ( (unsigned int)v10 >> 2 > v35 );
      if ( v10 != v31 )
      {
        *(uint32_t *)(v43 + 16 * ((unsigned int)v10 >> 2)) = *(uint32_t *)(v39 + 16 * ((unsigned int)v10 >> 2));
        if ( v31 + 1 < v10 )
        {
          *(uint32_t *)(v43 + 4 * (v31 + 1)) = *(uint32_t *)(v39 + 4 * (v31 + 1));
          if ( v31 + 2 < v10 )
            *(uint32_t *)(v43 + 4 * (v31 + 2)) = *(uint32_t *)(v39 + 4 * (v31 + 2));
        }
      }
    }
    else
    {
      for ( k = 0; k != v10; ++k )
        *(uint32_t *)(v43 + 4 * k) = *(uint32_t *)(v39 + 4 * k);
    }
  }
  v15 = *((uint32_t *)a2 + 9);
  if ( ((int32_t)(*((uint32_t *)self + 10) & 0x3FFFFFFF)) >= v15 )
  {
    v44 = *((uint32_t *)self + 8);
    v18 = a2;
  }
  else
  {
    if ( *((int *)self + 10) >= 0 )
    {
      (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
        (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
        *((uint32_t *)self + 8),
        4 * *((uint32_t *)self + 10));
      v15 = *((uint32_t *)a2 + 9);
    }
    v45[0] = 4 * v15;
    v16 = (*(int (**)(uint32_t *, uint32_t *))(hkContainerHeapAllocator::s_alloc + 16))(
            (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
            v45);
    v17 = v45[0];
    *((uint32_t *)self + 8) = v16;
    v44 = v16;
    v18 = a2;
    *((uint32_t *)self + 10) = v17 / 4;
    v15 = *((uint32_t *)a2 + 9);
  }
  *((uint32_t *)self + 9) = v15;
  v40 = *((uint32_t *)v18 + 8);
  if ( v15 > 0 )
  {
    if ( (v40 >= v44 + 16 || v44 >= v40 + 16) && (unsigned int)v15 > 0xB )
    {
      v28 = v15;
      v19 = 0;
      v36 = 0;
      v32 = 4 * ((unsigned int)v15 >> 2);
      v20 = (unsigned int)v15 >> 2;
      do
      {
        ++v36;
        *(__m128i *)(v44 + v19) = *(__m128i *)(v40 + v19);
        v19 += 16;
      }
      while ( v36 < v20 );
      if ( v28 != v32 )
      {
        *(uint32_t *)(v44 + 4 * v32) = *(uint32_t *)(v40 + 4 * v32);
        if ( v28 > v32 + 1 )
        {
          *(uint32_t *)(v44 + 4 * (v32 + 1)) = *(uint32_t *)(v40 + 4 * (v32 + 1));
          if ( v32 + 2 < v28 )
            *(uint32_t *)(v44 + 4 * (v32 + 2)) = *(uint32_t *)(v40 + 4 * (v32 + 2));
        }
      }
    }
    else
    {
      for ( m = 0; m != v15; ++m )
        *(uint32_t *)(v44 + 4 * m) = *(uint32_t *)(v40 + 4 * m);
    }
  }
  hkStringPtr::opAssign((hkpPhysicsSystem::Self *)((char *)self + 56), (const hkpPhysicsSystem::Self *)((char *)a2 + 56));
  *((uint32_t *)self + 15) = *((uint32_t *)a2 + 15);
  result = *((uint8_t *)a2 + 64);
  *((uint8_t *)self + 64) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystem::addRigidBody  (binary VA: 0x1764cc0)
// Original: hkpPhysicsSystem::addRigidBody
// ----------------------------------------------------------------------------
int hkpPhysicsSystem::addRigidBody(hkpPhysicsSystem::Self *self, hkpRigidBody::Self *a2)
{
  int v2;
  int result;
  int v4;
  int32_t v5; // kr00_4
  int v6;

  if ( a2 != nullptr )
  {
    if ( *((uint16_t *)a2 + 3) != 0 )
    {
      do
      {
        v5 = *((uint32_t *)a2 + 1);
        HIWORD(v4) = HIWORD(v5);
        LOWORD(v4) = 0;
      }
      while ( v5 != __sync_val_compare_and_swap((volatile int32_t *)a2 + 1, v5, v4 | (uint16_t)(v5 + 1)) );
      v2 = *((uint32_t *)self + 3);
      if ( v2 != (*((uint32_t *)self + 4) & 0x3FFFFFFF) )
        goto LABEL_4;
    }
    else
    {
      v2 = *((uint32_t *)self + 3);
      if ( v2 != (*((uint32_t *)self + 4) & 0x3FFFFFFF) )
      {
LABEL_4:
        result = *((uint32_t *)self + 2);
        *(uint32_t *)(result + 4 * v2) = (uint32_t)(uintptr_t)(a2);
        ++*((uint32_t *)self + 3);
        return result;
      }
    }
    hkArrayUtil::reserveMore(
      (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
      (hkpPhysicsSystem::Self *)((char *)self + 8),
      4,
      v6);
    v2 = *((uint32_t *)self + 3);
    goto LABEL_4;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystem::addPhantom  (binary VA: 0x1764d60)
// Original: hkpPhysicsSystem::addPhantom
// ----------------------------------------------------------------------------
int hkpPhysicsSystem::addPhantom(hkpPhysicsSystem::Self *self, hkpPhantom::Self *a2)
{
  int v2;
  int result;
  int v4;
  int32_t v5; // kr00_4
  int v6;

  if ( a2 != nullptr )
  {
    if ( *((uint16_t *)a2 + 3) != 0 )
    {
      do
      {
        v5 = *((uint32_t *)a2 + 1);
        HIWORD(v4) = HIWORD(v5);
        LOWORD(v4) = 0;
      }
      while ( v5 != __sync_val_compare_and_swap((volatile int32_t *)a2 + 1, v5, v4 | (uint16_t)(v5 + 1)) );
      v2 = *((uint32_t *)self + 12);
      if ( v2 != (*((uint32_t *)self + 13) & 0x3FFFFFFF) )
        goto LABEL_4;
    }
    else
    {
      v2 = *((uint32_t *)self + 12);
      if ( v2 != (*((uint32_t *)self + 13) & 0x3FFFFFFF) )
      {
LABEL_4:
        result = *((uint32_t *)self + 11);
        *(uint32_t *)(result + 4 * v2) = (uint32_t)(uintptr_t)(a2);
        ++*((uint32_t *)self + 12);
        return result;
      }
    }
    hkArrayUtil::reserveMore(
      (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
      (hkpPhysicsSystem::Self *)((char *)self + 44),
      4,
      v6);
    v2 = *((uint32_t *)self + 12);
    goto LABEL_4;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystem::addConstraint  (binary VA: 0x1764e00)
// Original: hkpPhysicsSystem::addConstraint
// ----------------------------------------------------------------------------
int hkpPhysicsSystem::addConstraint(hkpPhysicsSystem::Self *self, hkpConstraintInstance::Self *a2)
{
  int v2;
  int result;
  int v4;
  int32_t v5; // kr00_4
  int v6;

  if ( a2 != nullptr )
  {
    if ( *((uint16_t *)a2 + 3) != 0 )
    {
      do
      {
        v5 = *((uint32_t *)a2 + 1);
        HIWORD(v4) = HIWORD(v5);
        LOWORD(v4) = 0;
      }
      while ( v5 != __sync_val_compare_and_swap((volatile int32_t *)a2 + 1, v5, v4 | (uint16_t)(v5 + 1)) );
      v2 = *((uint32_t *)self + 6);
      if ( v2 != (*((uint32_t *)self + 7) & 0x3FFFFFFF) )
        goto LABEL_4;
    }
    else
    {
      v2 = *((uint32_t *)self + 6);
      if ( v2 != (*((uint32_t *)self + 7) & 0x3FFFFFFF) )
      {
LABEL_4:
        result = *((uint32_t *)self + 5);
        *(uint32_t *)(result + 4 * v2) = (uint32_t)(uintptr_t)(a2);
        ++*((uint32_t *)self + 6);
        return result;
      }
    }
    hkArrayUtil::reserveMore(
      (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
      (hkpPhysicsSystem::Self *)((char *)self + 20),
      4,
      v6);
    v2 = *((uint32_t *)self + 6);
    goto LABEL_4;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystem::addAction  (binary VA: 0x1764ea0)
// Original: hkpPhysicsSystem::addAction
// ----------------------------------------------------------------------------
int hkpPhysicsSystem::addAction(hkpPhysicsSystem::Self *self, hkpAction::Self *a2)
{
  int v2;
  int result;
  int v4;
  int32_t v5; // kr00_4
  int v6;

  if ( a2 != nullptr )
  {
    if ( *((uint16_t *)a2 + 3) != 0 )
    {
      do
      {
        v5 = *((uint32_t *)a2 + 1);
        HIWORD(v4) = HIWORD(v5);
        LOWORD(v4) = 0;
      }
      while ( v5 != __sync_val_compare_and_swap((volatile int32_t *)a2 + 1, v5, v4 | (uint16_t)(v5 + 1)) );
      v2 = *((uint32_t *)self + 9);
      if ( v2 != (*((uint32_t *)self + 10) & 0x3FFFFFFF) )
        goto LABEL_4;
    }
    else
    {
      v2 = *((uint32_t *)self + 9);
      if ( v2 != (*((uint32_t *)self + 10) & 0x3FFFFFFF) )
      {
LABEL_4:
        result = *((uint32_t *)self + 8);
        *(uint32_t *)(result + 4 * v2) = (uint32_t)(uintptr_t)(a2);
        ++*((uint32_t *)self + 9);
        return result;
      }
    }
    hkArrayUtil::reserveMore(
      (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
      (hkpPhysicsSystem::Self *)((char *)self + 32),
      4,
      v6);
    v2 = *((uint32_t *)self + 9);
    goto LABEL_4;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystem::removeRigidBody  (binary VA: 0x1764f40)
// Original: hkpPhysicsSystem::removeRigidBody
// ----------------------------------------------------------------------------
int hkpPhysicsSystem::removeRigidBody(hkpPhysicsSystem::Self *self, int a2)
{
  hkpPhysicsSystem::Self *v2;
  int result;
  int v4;
  int v5;
  int32_t v6; // kr00_4
  int32_t v7;
  int32_t v8; // ett
  int v9;

  v2 = self;
  result = *((uint32_t *)self + 2);
  v4 = *(uint32_t *)(result + 4 * a2);
  if ( *(uint16_t *)(v4 + 6) != 0 )
  {
    do
    {
      v6 = *(uint32_t *)(v4 + 4);
      HIWORD(v5) = HIWORD(v6);
      LOWORD(v5) = 0;
      v7 = v5 | (uint16_t)(v6 - 1);
      v8 = v6;
    }
    while ( v8 != __sync_val_compare_and_swap((volatile int32_t *)(v4 + 4), v8, v7) );
    v2 = self;
    if ( (uint16_t)v7 == 0 )
      G4_VCALL<void>(v4, 16);
    result = *((uint32_t *)self + 2);
  }
  v9 = *((uint32_t *)v2 + 3) - 1;
  *((uint32_t *)v2 + 3) = v9;
  if ( a2 != v9 )
    *(uint32_t *)(result + 4 * a2) = *(uint32_t *)(result + 4 * v9);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystem::removePhantom  (binary VA: 0x1764fc0)
// Original: hkpPhysicsSystem::removePhantom
// ----------------------------------------------------------------------------
int hkpPhysicsSystem::removePhantom(hkpPhysicsSystem::Self *self, int a2)
{
  hkpPhysicsSystem::Self *v2;
  int result;
  int v4;
  int v5;
  int32_t v6; // kr00_4
  int32_t v7;
  int32_t v8; // ett
  int v9;

  v2 = self;
  result = *((uint32_t *)self + 11);
  v4 = *(uint32_t *)(result + 4 * a2);
  if ( *(uint16_t *)(v4 + 6) != 0 )
  {
    do
    {
      v6 = *(uint32_t *)(v4 + 4);
      HIWORD(v5) = HIWORD(v6);
      LOWORD(v5) = 0;
      v7 = v5 | (uint16_t)(v6 - 1);
      v8 = v6;
    }
    while ( v8 != __sync_val_compare_and_swap((volatile int32_t *)(v4 + 4), v8, v7) );
    v2 = self;
    if ( (uint16_t)v7 == 0 )
      G4_VCALL<void>(v4, 16);
    result = *((uint32_t *)self + 11);
  }
  v9 = *((uint32_t *)v2 + 12) - 1;
  *((uint32_t *)v2 + 12) = v9;
  if ( a2 != v9 )
    *(uint32_t *)(result + 4 * a2) = *(uint32_t *)(result + 4 * v9);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystem::removeConstraint  (binary VA: 0x1765040)
// Original: hkpPhysicsSystem::removeConstraint
// ----------------------------------------------------------------------------
int hkpPhysicsSystem::removeConstraint(hkpPhysicsSystem::Self *self, int a2)
{
  hkpPhysicsSystem::Self *v2;
  int result;
  int v4;
  int v5;
  int32_t v6; // kr00_4
  int32_t v7;
  int32_t v8; // ett
  int v9;

  v2 = self;
  result = *((uint32_t *)self + 5);
  v4 = *(uint32_t *)(result + 4 * a2);
  if ( *(uint16_t *)(v4 + 6) != 0 )
  {
    do
    {
      v6 = *(uint32_t *)(v4 + 4);
      HIWORD(v5) = HIWORD(v6);
      LOWORD(v5) = 0;
      v7 = v5 | (uint16_t)(v6 - 1);
      v8 = v6;
    }
    while ( v8 != __sync_val_compare_and_swap((volatile int32_t *)(v4 + 4), v8, v7) );
    v2 = self;
    if ( (uint16_t)v7 == 0 )
      G4_VCALL<void>(v4, 16);
    result = *((uint32_t *)self + 5);
  }
  v9 = *((uint32_t *)v2 + 6) - 1;
  *((uint32_t *)v2 + 6) = v9;
  if ( a2 != v9 )
    *(uint32_t *)(result + 4 * a2) = *(uint32_t *)(result + 4 * v9);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystem::removeAction  (binary VA: 0x17650c0)
// Original: hkpPhysicsSystem::removeAction
// ----------------------------------------------------------------------------
int hkpPhysicsSystem::removeAction(hkpPhysicsSystem::Self *self, int a2)
{
  hkpPhysicsSystem::Self *v2;
  int result;
  int v4;
  int v5;
  int32_t v6; // kr00_4
  int32_t v7;
  int32_t v8; // ett
  int v9;

  v2 = self;
  result = *((uint32_t *)self + 8);
  v4 = *(uint32_t *)(result + 4 * a2);
  if ( *(uint16_t *)(v4 + 6) != 0 )
  {
    do
    {
      v6 = *(uint32_t *)(v4 + 4);
      HIWORD(v5) = HIWORD(v6);
      LOWORD(v5) = 0;
      v7 = v5 | (uint16_t)(v6 - 1);
      v8 = v6;
    }
    while ( v8 != __sync_val_compare_and_swap((volatile int32_t *)(v4 + 4), v8, v7) );
    v2 = self;
    if ( (uint16_t)v7 == 0 )
      G4_VCALL<void>(v4, 16);
    result = *((uint32_t *)self + 8);
  }
  v9 = *((uint32_t *)v2 + 9) - 1;
  *((uint32_t *)v2 + 9) = v9;
  if ( a2 != v9 )
    *(uint32_t *)(result + 4 * a2) = *(uint32_t *)(result + 4 * v9);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystem::removeNullPhantoms  (binary VA: 0x1765140)
// Original: hkpPhysicsSystem::removeNullPhantoms
// ----------------------------------------------------------------------------
int hkpPhysicsSystem::removeNullPhantoms(hkpPhysicsSystem::Self *self)
{
  int result;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int i;
  uint32_t *v9;

  result = 4 * *((uint32_t *)self + 12);
  v2 = *((uint32_t *)self + 12) - 1;
  if ( v2 >= 0 )
  {
    do
    {
      v3 = result - 4;
      v4 = *((uint32_t *)self + 11);
      v9 = (uint32_t *)(v4 + result - 4);
      if ( *v9 == 0 )
      {
        v5 = *((uint32_t *)self + 12) - 1;
        v6 = result + v4;
        *((uint32_t *)self + 12) = v5;
        v7 = 4 * (v5 - v2);
        if ( v7 > 0 )
        {
          for ( i = 0; i < v7; i += 4 )
            v9[i / 4u] = *(uint32_t *)(v6 + i);
        }
      }
      --v2;
      result = v3;
    }
    while ( v2 != -1 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystem::transform  (binary VA: 0x17651e0)
// Original: hkpPhysicsSystem::transform
// ----------------------------------------------------------------------------
float * hkpPhysicsSystem::transform(hkpPhysicsSystem::Self *self, const hkTransformf::Self *a2)
{
  int v2;
  hkpPhysicsSystem::Self *v3;
  hkpRigidBody::Self *v4;
  int v5;
  hkpConstraintInstance::Self *v6;
  int v7;
  float *result;
  int v9;
  float *v10;
  float v11; // xmm3_4
  float v12; // xmm2_4
  float v13; // xmm1_4
  float v14;
  float v15; // xmm0_4
  typedef hkpPhysicsSystem::Self *_g4_t_v16;
  typedef hkpPhysicsSystem::Self *_g4_t_v17;
  typedef hkpPhysicsSystem::Self *_g4_t_v18;
  typedef int _g4_t_v19;
  typedef float _g4_t_v20;
  typedef float _g4_t_v21;
  typedef float _g4_t_v22;
  typedef float _g4_t_v23;
  typedef float _g4_t_v24;
  typedef float _g4_t_v25;
  typedef float _g4_t_v26;
  typedef float _g4_t_v27;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (8u + sizeof(_g4_t_v16)) > _g4_s0 ? (8u + sizeof(_g4_t_v16)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v17)) > _g4_s1 ? (8u + sizeof(_g4_t_v17)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v18)) > _g4_s2 ? (12u + sizeof(_g4_t_v18)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v19)) > _g4_s3 ? (12u + sizeof(_g4_t_v19)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v20)) > _g4_s4 ? (16u + sizeof(_g4_t_v20)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v21)) > _g4_s5 ? (20u + sizeof(_g4_t_v21)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v22)) > _g4_s6 ? (24u + sizeof(_g4_t_v22)) : _g4_s6,
    _g4_s8 = (28u + sizeof(_g4_t_v23)) > _g4_s7 ? (28u + sizeof(_g4_t_v23)) : _g4_s7,
    _g4_s9 = (32u + sizeof(_g4_t_v24)) > _g4_s8 ? (32u + sizeof(_g4_t_v24)) : _g4_s8,
    _g4_s10 = (36u + sizeof(_g4_t_v25)) > _g4_s9 ? (36u + sizeof(_g4_t_v25)) : _g4_s9,
    _g4_s11 = (40u + sizeof(_g4_t_v26)) > _g4_s10 ? (40u + sizeof(_g4_t_v26)) : _g4_s10,
    _g4_s12 = (44u + sizeof(_g4_t_v27)) > _g4_s11 ? (44u + sizeof(_g4_t_v27)) : _g4_s11,
    _g4_s13 = (48u + sizeof(_g4_t_v28)) > _g4_s12 ? (48u + sizeof(_g4_t_v28)) : _g4_s12,
    _g4_s14 = (52u + sizeof(_g4_t_v29)) > _g4_s13 ? (52u + sizeof(_g4_t_v29)) : _g4_s13,
    _g4_s15 = (56u + sizeof(_g4_t_v30)) > _g4_s14 ? (56u + sizeof(_g4_t_v30)) : _g4_s14,
    _g4_s16 = (60u + sizeof(_g4_t_v31)) > _g4_s15 ? (60u + sizeof(_g4_t_v31)) : _g4_s15,
    _g4_s17 = (64u + sizeof(_g4_t_v32)) > _g4_s16 ? (64u + sizeof(_g4_t_v32)) : _g4_s16,
    _g4_s18 = (68u + sizeof(_g4_t_v33)) > _g4_s17 ? (68u + sizeof(_g4_t_v33)) : _g4_s17,
    _g4_s19 = (72u + sizeof(_g4_t_v34)) > _g4_s18 ? (72u + sizeof(_g4_t_v34)) : _g4_s18,
    _g4_s20 = (76u + sizeof(_g4_t_v35)) > _g4_s19 ? (76u + sizeof(_g4_t_v35)) : _g4_s19
  };
  alignas(16) uint8_t _g4_sf[_g4_s20];
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 8u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 8u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 12u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 12u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 16u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 20u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 24u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 28u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 32u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 36u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 40u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 44u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 48u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 52u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 56u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 60u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 64u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 68u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 72u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 76u);

  v2 = 0;
  v3 = self;
  if ( *((int *)self + 3) > 0 )
  {
    do
    {
      v20 = *(float *)a2;
      v21 = *((float *)a2 + 1);
      v22 = *((float *)a2 + 2);
      v23 = *((float *)a2 + 3);
      v24 = *((float *)a2 + 4);
      v25 = *((float *)a2 + 5);
      v26 = *((float *)a2 + 6);
      v27 = *((float *)a2 + 7);
      v28 = *((uint32_t *)a2 + 8);
      v29 = *((uint32_t *)a2 + 9);
      v30 = *((uint32_t *)a2 + 10);
      v31 = *((uint32_t *)a2 + 11);
      v32 = *((uint32_t *)a2 + 12);
      v33 = *((uint32_t *)a2 + 13);
      v34 = *((uint32_t *)a2 + 14);
      v35 = *((uint32_t *)a2 + 15);
      v16 = v3;
      hkTransformf::setMulEq(
        (hkTransformf::Self *)&v20,
        (const hkTransformf::Self *)(*(uint32_t *)(*((uint32_t *)v3 + 2) + 4 * v2) + 240));
      v4 = *(hkpRigidBody::Self **)(*((uint32_t *)v16 + 2) + 4 * v2++);
      hkpRigidBody::setTransform(v4, (const hkTransformf::Self *)&v20);
      v3 = v16;
    }
    while ( (int32_t)(*((uint32_t *)v16 + 3)) > v2 );
  }
  v5 = 0;
  if ( *((int *)v3 + 6) > 0 )
  {
    do
    {
      v18 = v3;
      v6 = *(hkpConstraintInstance::Self **)(*((uint32_t *)v3 + 5) + 4 * v5++);
      hkpConstraintInstance::transform(v6, a2);
      v3 = v18;
    }
    while ( (int32_t)(*((uint32_t *)v18 + 6)) > v5 );
  }
  v7 = 0;
  for ( result = &v20; (int32_t)(*((uint32_t *)v3 + 12)) > v7; v7 = v9 + 1 )
  {
    while ( 1 )
    {
      v17 = v3;
      v19 = v7;
      v10 = *(float **)(*((uint32_t *)v3 + 11) + 4 * v7);
      result = (float *)G4_VCALL<int>(v10, 32);
      v9 = v19;
      v3 = v17;
      if ( result != nullptr )
        break;
      v20 = v10[40];
      v11 = *((float *)a2 + 12);
      v21 = v10[41];
      v22 = v10[42];
      v12 = *((float *)a2 + 13);
      v23 = v10[43];
      v13 = *((float *)a2 + 14);
      v24 = v10[44];
      v25 = v10[45];
      v26 = v10[46];
      v14 = v10[47];
      v20 = v20 + v11;
      v27 = v14;
      v21 = v21 + v12;
      v24 = v11 + v24;
      v22 = v22 + v13;
      v15 = *((float *)a2 + 15);
      v23 = v23 + v15;
      v25 = v12 + v25;
      v26 = v13 + v26;
      v27 = v15 + v14;
      result = (float *)hkpAabbPhantom::setAabb((hkpAabbPhantom::Self *)v10, (const hkAabb::Self *)&v20);
      v3 = v17;
      v7 = v19 + 1;
      if ( (int32_t)(*((uint32_t *)v17 + 12)) <= v19 + 1 )
        return result;
    }
    if ( (unsigned int)(uintptr_t)(result) <= 2 )
    {
      v20 = v10[40];
      v21 = v10[41];
      v22 = v10[42];
      v23 = v10[43];
      v24 = v10[44];
      v25 = v10[45];
      v26 = v10[46];
      v27 = v10[47];
      v28 = *((uint32_t *)v10 + 48);
      v29 = *((uint32_t *)v10 + 49);
      v30 = *((uint32_t *)v10 + 50);
      v31 = *((uint32_t *)v10 + 51);
      v32 = *((uint32_t *)v10 + 52);
      v33 = *((uint32_t *)v10 + 53);
      v34 = *((uint32_t *)v10 + 54);
      v35 = *((uint32_t *)v10 + 55);
      hkTransformf::setMulEq((hkTransformf::Self *)&v20, a2);
      result = (float *)hkpShapePhantom::setTransform((hkpShapePhantom::Self *)v10, (const hkTransformf::Self *)&v20);
      v3 = v17;
      v9 = v19;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsData::staticClass  (binary VA: 0x1828e50)
// Original: hkpPhysicsData::staticClass
// ----------------------------------------------------------------------------
void * hkpPhysicsData::staticClass()
{
  return &hkpPhysicsDataClass;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystemWithContacts::staticClass  (binary VA: 0x1828fb0)
// Original: hkpPhysicsSystemWithContacts::staticClass
// ----------------------------------------------------------------------------
void * hkpPhysicsSystemWithContacts::staticClass()
{
  return &hkpPhysicsSystemWithContactsClass;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystemWithContacts::hasContacts  (binary VA: 0x182c320)
// Original: hkpPhysicsSystemWithContacts::hasContacts
// ----------------------------------------------------------------------------
hkpPhysicsSystemWithContacts::Self * hkpPhysicsSystemWithContacts::hasContacts(hkpPhysicsSystemWithContacts::Self *self)
{
  *(uint8_t *)self = 1;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystemWithContacts::clone  (binary VA: 0x182c330)
// Original: hkpPhysicsSystemWithContacts::clone
// ----------------------------------------------------------------------------
int hkpPhysicsSystemWithContacts::clone()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystemWithContacts::Destroy  (binary VA: 0x182c340)
// Original: hkpPhysicsSystemWithContacts::~hkpPhysicsSystemWithContacts
// ----------------------------------------------------------------------------
void hkpPhysicsSystemWithContacts::Destroy(hkpPhysicsSystemWithContacts::Self *self)
{
  int v1;
  int v2;
  int v3;
  int32_t v4; // kr00_4
  int32_t v5;
  int32_t v6; // ett
  int v7;
  int v8;
  int v9;

  v1 = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A1B88);
  v9 = *((uint32_t *)self + 18);
  if ( v9 > 0 )
  {
    do
    {
      v2 = *(uint32_t *)(*((uint32_t *)self + 17) + 4 * v1);
      if ( *(uint16_t *)(v2 + 6) != 0 )
      {
        v8 = v1;
        do
        {
          v4 = *(uint32_t *)(v2 + 4);
          HIWORD(v3) = HIWORD(v4);
          LOWORD(v3) = 0;
          v5 = v3 | (uint16_t)(v4 - 1);
          v6 = v4;
        }
        while ( v6 != __sync_val_compare_and_swap((volatile int32_t *)(v2 + 4), v6, v5) );
        v1 = v8;
        if ( (uint16_t)v5 == 0 )
          G4_VCALL<void>(v2, 16);
      }
      ++v1;
    }
    while ( v1 != v9 );
  }
  v7 = *((uint32_t *)self + 19);
  *((uint32_t *)self + 18) = 0;
  if ( v7 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 17),
      4 * v7);
  *((uint32_t *)self + 17) = 0;
  *((uint32_t *)self + 19) = 0x80000000;
  hkpPhysicsSystem::Destroy((hkpPhysicsSystem::Self *)(self));
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystemWithContacts::Destroy_ea182c410  (binary VA: 0x182c410)
// Original: hkpPhysicsSystemWithContacts::~hkpPhysicsSystemWithContacts
// ----------------------------------------------------------------------------
void hkpPhysicsSystemWithContacts::Destroy_ea182c410(hkpPhysicsSystemWithContacts::Self *self)
{
  int v1;
  int v2;

  hkpPhysicsSystemWithContacts::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 80;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystemWithContacts::copy  (binary VA: 0x182c470)
// Original: hkpPhysicsSystemWithContacts::copy
// ----------------------------------------------------------------------------
unsigned int hkpPhysicsSystemWithContacts::copy(hkpPhysicsSystemWithContacts::Self *self, const hkpPhysicsSystemWithContacts::Self *a2)
{
  int v2;
  unsigned int v3;
  unsigned int result;
  int v5;
  unsigned int v6;
  int v7;
  int v8;
  int v9;
  typedef int _g4_t_v10;
  typedef unsigned int _g4_t_v11;
  typedef unsigned int _g4_t_v12;
  typedef int _g4_t_v13;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v10)) > _g4_s0 ? (0u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v11)) > _g4_s1 ? (8u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v12)) > _g4_s2 ? (12u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v13)) > _g4_s3 ? (16u + sizeof(_g4_t_v13)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 0u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 16u);

  hkpPhysicsSystem::copy((hkpPhysicsSystem::Self *)(self), (const hkpPhysicsSystem::Self *)(a2));
  v2 = *((uint32_t *)self + 19);
  v3 = *((uint32_t *)a2 + 18);
  if ( (v2 & 0x3FFFFFFF) < (int)v3 )
  {
    if ( v2 >= 0 )
    {
      (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
        (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
        *((uint32_t *)self + 17),
        4 * *((uint32_t *)self + 19));
      v3 = *((uint32_t *)a2 + 18);
    }
    v13 = 4 * v3;
    v7 = (*(int (**)(uint32_t *, int *))(hkContainerHeapAllocator::s_alloc + 16))(
           (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
           &v13);
    v8 = v13;
    *((uint32_t *)self + 17) = v7;
    v12 = v7;
    *((uint32_t *)self + 19) = v8 / 4;
    v3 = *((uint32_t *)a2 + 18);
  }
  else
  {
    v12 = *((uint32_t *)self + 17);
  }
  *((uint32_t *)self + 18) = v3;
  result = *((uint32_t *)a2 + 17);
  v11 = result;
  if ( (int)v3 > 0 )
  {
    if ( (v12 >= *((uint32_t *)a2 + 17) + 16 || result >= v12 + 16) && v3 > 0xB )
    {
      v5 = 0;
      v6 = 0;
      v10 = 4 * (v3 >> 2);
      do
      {
        ++v6;
        *(__m128i *)(v12 + v5) = *(__m128i *)(result + v5);
        v5 += 16;
      }
      while ( v3 >> 2 > v6 );
      result = 4 * (v3 >> 2);
      if ( v3 != v10 )
      {
        *(uint32_t *)(v12 + 16 * (v3 >> 2)) = *(uint32_t *)(v11 + 16 * (v3 >> 2));
        if ( v10 + 1 < (int)v3 )
        {
          *(uint32_t *)(v12 + 4 * (v10 + 1)) = *(uint32_t *)(v11 + 4 * (v10 + 1));
          if ( (int)v3 > v10 + 2 )
          {
            result = v12;
            *(uint32_t *)(v12 + 4 * (v10 + 2)) = *(uint32_t *)(v11 + 4 * (v10 + 2));
          }
        }
      }
    }
    else
    {
      v9 = 0;
      result = v12;
      do
      {
        *(uint32_t *)(v12 + 4 * v9) = *(uint32_t *)(v11 + 4 * v9);
        ++v9;
      }
      while ( v9 != v3 );
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystemWithContacts::addContact  (binary VA: 0x182c610)
// Original: hkpPhysicsSystemWithContacts::addContact
// ----------------------------------------------------------------------------
int hkpPhysicsSystemWithContacts::addContact(hkpPhysicsSystemWithContacts::Self *self, hkpSerializedAgentNnEntry::Self *a2)
{
  int v2;
  int32_t v3; // kr00_4
  int v4;
  int result;
  int v6;

  if ( a2 != nullptr )
  {
    if ( *((uint16_t *)a2 + 3) != 0 )
    {
      do
      {
        v3 = *((uint32_t *)a2 + 1);
        HIWORD(v2) = HIWORD(v3);
        LOWORD(v2) = 0;
      }
      while ( v3 != __sync_val_compare_and_swap((volatile int32_t *)a2 + 1, v3, v2 | (uint16_t)(v3 + 1)) );
    }
    v4 = *((uint32_t *)self + 18);
    if ( v4 == (*((uint32_t *)self + 19) & 0x3FFFFFFF) )
    {
      hkArrayUtil::reserveMore(
        (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
        (hkpPhysicsSystemWithContacts::Self *)((char *)self + 68),
        4,
        v6);
      v4 = *((uint32_t *)self + 18);
    }
    result = *((uint32_t *)self + 17);
    *(uint32_t *)(result + 4 * v4) = (uint32_t)(uintptr_t)(a2);
    ++*((uint32_t *)self + 18);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsSystemWithContacts::removeContact  (binary VA: 0x182c6a0)
// Original: hkpPhysicsSystemWithContacts::removeContact
// ----------------------------------------------------------------------------
int hkpPhysicsSystemWithContacts::removeContact(hkpPhysicsSystemWithContacts::Self *self, int a2)
{
  hkpPhysicsSystemWithContacts::Self *v2;
  int result;
  int v4;
  int v5;
  int32_t v6; // kr00_4
  int32_t v7;
  int32_t v8; // ett
  int v9;

  v2 = self;
  result = *((uint32_t *)self + 17);
  v4 = *(uint32_t *)(result + 4 * a2);
  if ( *(uint16_t *)(v4 + 6) != 0 )
  {
    do
    {
      v6 = *(uint32_t *)(v4 + 4);
      HIWORD(v5) = HIWORD(v6);
      LOWORD(v5) = 0;
      v7 = v5 | (uint16_t)(v6 - 1);
      v8 = v6;
    }
    while ( v8 != __sync_val_compare_and_swap((volatile int32_t *)(v4 + 4), v8, v7) );
    v2 = self;
    if ( (uint16_t)v7 == 0 )
      G4_VCALL<void>(v4, 16);
    result = *((uint32_t *)self + 17);
  }
  v9 = *((uint32_t *)v2 + 18) - 1;
  *((uint32_t *)v2 + 18) = v9;
  if ( a2 != v9 )
    *(uint32_t *)(result + 4 * a2) = *(uint32_t *)(result + 4 * v9);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::getType  (binary VA: 0x182c920)
// Original: hkpPhysicsContext::getType
// ----------------------------------------------------------------------------
const char * hkpPhysicsContext::getType()
{
  return "Physics 2012";
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::actionAddedCallback  (binary VA: 0x182c9b0)
// Original: hkpPhysicsContext::actionAddedCallback
// ----------------------------------------------------------------------------
hkVisualDebugger::Self * hkpPhysicsContext::actionAddedCallback(hkpPhysicsContext::Self *self, hkpAction::Self *a2)
{
  hkVisualDebugger::Self *result;

  result = *((hkVisualDebugger::Self **)self + 3);
  if ( result != nullptr )
    return (hkVisualDebugger::Self *)hkVisualDebugger::addTrackedObject(
                                 result,
                                 a2,
                                 (const hkClass::Self *)&hkpActionClass,
                                 "Actions",
                                 0);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::entityAddedCallback  (binary VA: 0x182ca10)
// Original: hkpPhysicsContext::entityAddedCallback
// ----------------------------------------------------------------------------
hkVisualDebugger::Self * hkpPhysicsContext::entityAddedCallback(hkpPhysicsContext::Self *self, hkpEntity::Self *a2)
{
  hkVisualDebugger::Self *result;

  result = *((hkVisualDebugger::Self **)self + 3);
  if ( result != nullptr )
    return (hkVisualDebugger::Self *)hkVisualDebugger::addTrackedObject(
                                 result,
                                 a2,
                                 (const hkClass::Self *)&hkpEntityClass,
                                 "Entities",
                                 (unsigned int)(uintptr_t)(a2) + 16);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::phantomAddedCallback  (binary VA: 0x182ca70)
// Original: hkpPhysicsContext::phantomAddedCallback
// ----------------------------------------------------------------------------
hkVisualDebugger::Self * hkpPhysicsContext::phantomAddedCallback(hkpPhysicsContext::Self *self, hkpPhantom::Self *a2)
{
  hkVisualDebugger::Self *result;

  result = *((hkVisualDebugger::Self **)self + 3);
  if ( result != nullptr )
    return (hkVisualDebugger::Self *)hkVisualDebugger::addTrackedObject(
                                 result,
                                 a2,
                                 (const hkClass::Self *)&hkpPhantomClass,
                                 "Phantoms",
                                 (unsigned int)(uintptr_t)(a2) + 16);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::entityRemovedCallback  (binary VA: 0x182cad0)
// Original: hkpPhysicsContext::entityRemovedCallback
// ----------------------------------------------------------------------------
int hkpPhysicsContext::entityRemovedCallback(hkpPhysicsContext::Self *self, hkpEntity::Self *a2)
{
  int result;

  result = *((uint32_t *)self + 3);
  if ( result != 0 )
    return hkVisualDebugger::removeTrackedObject(*((hkVisualDebugger::Self **)self + 3), a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::phantomRemovedCallback  (binary VA: 0x182cb20)
// Original: hkpPhysicsContext::phantomRemovedCallback
// ----------------------------------------------------------------------------
int hkpPhysicsContext::phantomRemovedCallback(hkpPhysicsContext::Self *self, hkpPhantom::Self *a2)
{
  int result;

  result = *((uint32_t *)self + 3);
  if ( result != 0 )
    return hkVisualDebugger::removeTrackedObject(*((hkVisualDebugger::Self **)self + 3), a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::actionRemovedCallback  (binary VA: 0x182cb70)
// Original: hkpPhysicsContext::actionRemovedCallback
// ----------------------------------------------------------------------------
int hkpPhysicsContext::actionRemovedCallback(hkpPhysicsContext::Self *self, hkpAction::Self *a2)
{
  int result;

  result = *((uint32_t *)self + 3);
  if ( result != 0 )
    return hkVisualDebugger::removeTrackedObject(*((hkVisualDebugger::Self **)self + 3), a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::constraintRemovedCallback  (binary VA: 0x182cbc0)
// Original: hkpPhysicsContext::constraintRemovedCallback
// ----------------------------------------------------------------------------
void hkpPhysicsContext::constraintRemovedCallback(hkVisualDebugger::Self **self, hkpConstraintInstance::Self *a2)
{
  int v2;

  if ( *(self + 3) != nullptr )
  {
    v2 = *((uint32_t *)a2 + 3);
    if ( v2 != 0 && (*(int (**)(uint32_t))(*(uint32_t *)v2 + 20))(*((uint32_t *)a2 + 3)) != 11 )
      hkVisualDebugger::removeTrackedObject(*(self + 3), a2);
  }
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::constraintAddedCallback  (binary VA: 0x182cc20)
// Original: hkpPhysicsContext::constraintAddedCallback
// ----------------------------------------------------------------------------
int hkpPhysicsContext::constraintAddedCallback(hkpPhysicsContext::Self *self, hkpConstraintInstance::Self *a2)
{
  int result;

  result = *((uint32_t *)self + 3);
  if ( result != 0 )
  {
    result = *((uint32_t *)a2 + 3);
    if ( result != 0 )
    {
      result = (*(int (**)(uint32_t))(*(uint32_t *)result + 20))(*((uint32_t *)a2 + 3));
      if ( result != 11 )
        return hkVisualDebugger::addTrackedObject(
                 *((hkVisualDebugger::Self **)self + 3),
                 a2,
                 (const hkClass::Self *)&hkpConstraintInstanceClass,
                 "Constraints",
                 0);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::registerAllPhysicsProcesses  (binary VA: 0x182cca0)
// Original: hkpPhysicsContext::registerAllPhysicsProcesses
// ----------------------------------------------------------------------------
int hkpPhysicsContext::registerAllPhysicsProcesses()
{
  hkpBroadphaseViewer::Self *v1;
  hkpMidphaseViewer::Self *v2;
  hkpRigidBodyCentreOfMassViewer::Self *v3;
  hkpRigidBodyLocalFrameViewer::Self *v4;
  hkpConstraintViewer::Self *v5;
  hkpConvexRadiusViewer::Self *v6;
  hkpActiveContactPointViewer::Self *v7;
  hkpInactiveContactPointViewer::Self *v8;
  hkpToiContactPointViewer::Self *v9;
  hkpToiCountViewer::Self *v10;
  hkpRigidBodyInertiaViewer::Self *v11;
  hkpMousePickingViewer::Self *v12;
  hkpPhantomDisplayViewer::Self *v13;
  hkpShapeDisplayViewer::Self *v14;
  hkpSimulationIslandViewer::Self *v15;
  hkpSweptTransformDisplayViewer::Self *v16;
  hkpVehicleViewer::Self *v17;
  hkpWorldSnapshotViewer::Self *v18;
  hkpWeldingViewer::Self *v19;
  hkpInconsistentWindingViewer::Self *v20;
  hkpSingleBodyConstraintViewer::Self *v21;

  hkpBroadphaseViewer::registerViewer(v1);
  hkpMidphaseViewer::registerViewer(v2);
  hkpRigidBodyCentreOfMassViewer::registerViewer(v3);
  hkpRigidBodyLocalFrameViewer::registerViewer(v4);
  hkpConstraintViewer::registerViewer(v5);
  hkpConvexRadiusViewer::registerViewer(v6);
  hkpActiveContactPointViewer::registerViewer(v7);
  hkpInactiveContactPointViewer::registerViewer(v8);
  hkpToiContactPointViewer::registerViewer(v9);
  hkpToiCountViewer::registerViewer(v10);
  hkpRigidBodyInertiaViewer::registerViewer(v11);
  hkpMousePickingViewer::registerViewer(v12);
  hkpPhantomDisplayViewer::registerViewer(v13);
  hkpShapeDisplayViewer::registerViewer(v14);
  hkpSimulationIslandViewer::registerViewer(v15);
  hkpSweptTransformDisplayViewer::registerViewer(v16);
  hkpVehicleViewer::registerViewer(v17);
  hkpWorldSnapshotViewer::registerViewer(v18);
  hkpWeldingViewer::registerViewer(v19);
  hkpInconsistentWindingViewer::registerViewer(v20);
  return hkpSingleBodyConstraintViewer::registerViewer(v21);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::Construct  (binary VA: 0x182cd30)
// Original: hkpPhysicsContext::hkpPhysicsContext
// ----------------------------------------------------------------------------
void hkpPhysicsContext::Construct(hkpPhysicsContext::Self *self)
{
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)((char *)self + 28);
  *((uint32_t *)self + 13) = (uint32_t)(uintptr_t)((char *)self + 64);
  *((uint32_t *)self + 1) = -65535;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A1C48);
  *((uint32_t *)self + 6) = -2147483642;
  *((uint32_t *)self + 2) = ((uint32_t)(uintptr_t)&off_20A1C90);
  *((uint32_t *)self + 22) = ((uint32_t)(uintptr_t)&off_20A1CA8);
  *((uint32_t *)self + 23) = ((uint32_t)(uintptr_t)&off_20A1CC0);
  *((uint32_t *)self + 24) = ((uint32_t)(uintptr_t)&off_20A1CE4);
  *((uint32_t *)self + 14) = 0;
  *((uint32_t *)self + 15) = -2147483642;
  *((uint32_t *)self + 25) = ((uint32_t)(uintptr_t)&off_20A1D04);
  *((uint32_t *)self + 26) = ((uint32_t)(uintptr_t)&off_20A1D2C);
  *((uint32_t *)self + 27) = 0;
  *((uint32_t *)self + 28) = 0;
  *((uint32_t *)self + 29) = 0x80000000;
  *((uint32_t *)self + 30) = 0;
  *((uint32_t *)self + 31) = 0;
  *((uint32_t *)self + 32) = 0x80000000;
  *((uint32_t *)self + 33) = 0;
  *((uint32_t *)self + 34) = 0;
  *((uint32_t *)self + 35) = 0x80000000;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::addForInspection  (binary VA: 0x182ce00)
// Original: hkpPhysicsContext::addForInspection
// ----------------------------------------------------------------------------
void hkpPhysicsContext::addForInspection(hkpPhysicsContext::Self *self, hkpWorld::Self *a2)
{
  int v2;
  int v3;
  uint32_t *v4;
  void *v5;
  hkVisualDebugger::Self *v6;
  int v7;
  hkpPhysicsSystem::Self *WorldAsOneSystem;
  int i;
  int j;
  int k;
  int v12;
  int32_t v13; // kr00_4
  int32_t v14;
  int32_t v15; // ett
  hkpConstraintListener::Self *v16;
  hkpConstraintListener::Self *v17;
  hkpConstraintListener::Self *v18;
  hkpConstraintListener::Self *v19;
  char *v20;

  if ( *((uint32_t *)self + 3) != 0 && a2 != nullptr )
  {
    hkpWorld::lock(a2);
    hkpWorld::addEntityListener(a2, (int)(uintptr_t)(self) + 92);
    hkpWorld::addPhantomListener(a2, (hkpPhysicsContext::Self *)((char *)self + 96));
    hkpWorld::addActionListener(a2, (hkpPhysicsContext::Self *)((char *)self + 104));
    hkpWorld::addConstraintListener(a2, (hkpPhysicsContext::Self *)((char *)self + 100));
    v2 = *((uint32_t *)self + 31);
    if ( v2 == (*((uint32_t *)self + 32) & 0x3FFFFFFF) )
    {
      hkArrayUtil::reserveMore(
        (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
        (hkpPhysicsContext::Self *)((char *)self + 120),
        240,
        (int)(uintptr_t)(v20));
      v2 = *((uint32_t *)self + 31);
    }
    hkpWorldCinfo::Construct((hkpWorldCinfo::Self *)(*((uint32_t *)self + 30) + 240 * v2));
    v3 = *((uint32_t *)self + 31);
    v4 = (uint32_t *)(*((uint32_t *)self + 30) + 240 * v3);
    *((uint32_t *)self + 31) = v3 + 1;
    v5 = v4;
    hkpWorld::getCinfo(a2, v4);
    v6 = *((hkVisualDebugger::Self **)self + 3);
    if ( v6 != nullptr )
      hkVisualDebugger::addTrackedObject(v6, v5, (const hkClass::Self *)&hkpWorldCinfoClass, "hkpWorldCinfo", 0);
    v7 = 0;
    WorldAsOneSystem = hkpWorld::getWorldAsOneSystem(a2);
    if ( *((int *)WorldAsOneSystem + 3) > 0 )
    {
      do
      {
        v16 = *(hkpConstraintListener::Self **)(*((uint32_t *)WorldAsOneSystem + 2) + 4 * v7++);
        G4_VCALL<void>(self, 32, v16);
      }
      while ( (int32_t)(*((uint32_t *)WorldAsOneSystem + 3)) > v7 );
    }
    for ( i = 0; (int32_t)(*((uint32_t *)WorldAsOneSystem + 12)) > i; ++i )
    {
      v17 = *(hkpConstraintListener::Self **)(*((uint32_t *)WorldAsOneSystem + 11) + 4 * i);
      G4_VCALL<void>(self, 40, v17);
    }
    for ( j = 0; (int32_t)(*((uint32_t *)WorldAsOneSystem + 9)) > j; ++j )
    {
      v18 = *(hkpConstraintListener::Self **)(*((uint32_t *)WorldAsOneSystem + 8) + 4 * j);
      G4_VCALL<void>(self, 56, v18);
    }
    for ( k = 0; (int32_t)(*((uint32_t *)WorldAsOneSystem + 6)) > k; ++k )
    {
      v19 = *(hkpConstraintListener::Self **)(*((uint32_t *)WorldAsOneSystem + 5) + 4 * k);
      G4_VCALL<void>(self, 48, v19);
    }
    if ( *((uint16_t *)WorldAsOneSystem + 3) != 0 )
    {
      do
      {
        v13 = *((uint32_t *)WorldAsOneSystem + 1);
        HIWORD(v12) = HIWORD(v13);
        LOWORD(v12) = 0;
        v14 = v12 | (uint16_t)(v13 - 1);
        v15 = v13;
      }
      while ( v15 != __sync_val_compare_and_swap((volatile int32_t *)WorldAsOneSystem + 1, v15, v14) );
      if ( (uint16_t)v14 == 0 )
        G4_VCALL<void>(WorldAsOneSystem, 16);
    }
    hkpWorld::unlock(a2);
  }
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::addWorld  (binary VA: 0x182d040)
// Original: hkpPhysicsContext::addWorld
// ----------------------------------------------------------------------------
void hkpPhysicsContext::addWorld(hkpPhysicsContext::Self *self, hkpWorld::Self *a2)
{
  int v2;
  hkpWorld::Self **v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;

  v2 = *((uint32_t *)self + 28);
  if ( v2 > 0 )
  {
    v3 = *((hkpWorld::Self ***)self + 27);
    if ( *v3 == a2 )
      return;
    v4 = 0;
    while ( ++v4 != v2 )
    {
      if ( v3[v4] == a2 )
      {
        if ( v4 < 0 )
          break;
        return;
      }
    }
  }
  hkpWorld::addWorldDeletionListener(a2, (hkpPhysicsContext::Self *)((char *)self + 88));
  v5 = *((uint32_t *)self + 28);
  if ( v5 == (*((uint32_t *)self + 29) & 0x3FFFFFFF) )
  {
    hkArrayUtil::reserveMore(
      (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
      (hkpPhysicsContext::Self *)((char *)self + 108),
      4,
      v9);
    v5 = *((uint32_t *)self + 28);
  }
  v6 = 0;
  *(uint32_t *)(*((uint32_t *)self + 27) + 4 * v5) = (uint32_t)(uintptr_t)(a2);
  v7 = *((uint32_t *)self + 34);
  ++*((uint32_t *)self + 28);
  if ( v7 > 0 )
  {
    do
    {
      v8 = *(uint32_t *)(*((uint32_t *)self + 33) + 4 * v6++);
      G4_VCALL<void>(v8, 8, a2);
    }
    while ( (int32_t)(*((uint32_t *)self + 34)) > v6 );
  }
  hkpPhysicsContext::addForInspection(self, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::removeFromInspection  (binary VA: 0x182d120)
// Original: hkpPhysicsContext::removeFromInspection
// ----------------------------------------------------------------------------
int hkpPhysicsContext::removeFromInspection(hkpPhysicsContext::Self *self, hkpWorld::Self *a2)
{
  int result;
  int v3;
  hkpWorld::Self **v4;
  int v5;
  int v6;
  hkpPhysicsSystem::Self *WorldAsOneSystem;
  int j;
  int k;
  int v10;
  int v11;
  int32_t v12; // kr00_4
  int32_t v13;
  int32_t v14; // ett
  hkVisualDebugger::Self *v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int i;
  int v21;
  hkpConstraintListener::Self *v22;
  hkpConstraintListener::Self *v23;
  hkpConstraintListener::Self *v24;
  hkpConstraintListener::Self *v25;
  int v26;
  int v27;

  result = *((uint32_t *)self + 3);
  if ( result != 0 && a2 != nullptr )
  {
    hkpWorld::removeEntityListener(a2, (int)(uintptr_t)(self) + 92);
    hkpWorld::removePhantomListener(a2, (hkpPhysicsContext::Self *)((char *)self + 96));
    hkpWorld::removeActionListener(a2, (hkpPhysicsContext::Self *)((char *)self + 104));
    hkpWorld::removeConstraintListener(a2, (hkpPhysicsContext::Self *)((char *)self + 100));
    v3 = *((uint32_t *)self + 28);
    if ( v3 > 0 )
    {
      v4 = *((hkpWorld::Self ***)self + 27);
      if ( *v4 == a2 )
      {
        v15 = *((hkVisualDebugger::Self **)self + 3);
        if ( v15 != nullptr )
        {
          v5 = 0;
          v26 = 0;
LABEL_23:
          v16 = 240 * v5;
          hkVisualDebugger::removeTrackedObject(v15, (void *)(v16 + *((uint32_t *)self + 30)));
          (**(void (***)(int))(*((uint32_t *)self + 30) + v16))(*((uint32_t *)self + 30) + v16);
          v17 = *((uint32_t *)self + 31) - 1;
          *((uint32_t *)self + 31) = v17;
          if ( v26 != v17 )
          {
            v18 = *((uint32_t *)self + 30);
            v19 = v18 + v16;
            v27 = v18 + 240 * v17;
            for ( i = 0; i != 30; ++i )
            {
              v21 = *(uint32_t *)(v27 + 8 * i);
              *(uint32_t *)(v19 + 8 * i + 4) = *(uint32_t *)(v27 + 8 * i + 4);
              *(uint32_t *)(v19 + 8 * i) = v21;
            }
          }
        }
      }
      else
      {
        v5 = 0;
        while ( ++v5 != v3 )
        {
          if ( v4[v5] == a2 )
          {
            v15 = *((hkVisualDebugger::Self **)self + 3);
            if ( v15 != nullptr && v5 != -1 )
            {
              v26 = v5;
              goto LABEL_23;
            }
            break;
          }
        }
      }
    }
    v6 = 0;
    WorldAsOneSystem = hkpWorld::getWorldAsOneSystem(a2);
    if ( *((int *)WorldAsOneSystem + 3) > 0 )
    {
      do
      {
        v22 = *(hkpConstraintListener::Self **)(*((uint32_t *)WorldAsOneSystem + 2) + 4 * v6++);
        G4_VCALL<void>(self, 36, v22);
      }
      while ( (int32_t)(*((uint32_t *)WorldAsOneSystem + 3)) > v6 );
    }
    for ( j = 0; (int32_t)(*((uint32_t *)WorldAsOneSystem + 12)) > j; ++j )
    {
      v23 = *(hkpConstraintListener::Self **)(*((uint32_t *)WorldAsOneSystem + 11) + 4 * j);
      G4_VCALL<void>(self, 44, v23);
    }
    for ( k = 0; (int32_t)(*((uint32_t *)WorldAsOneSystem + 9)) > k; ++k )
    {
      v24 = *(hkpConstraintListener::Self **)(*((uint32_t *)WorldAsOneSystem + 8) + 4 * k);
      G4_VCALL<void>(self, 60, v24);
    }
    result = *((uint32_t *)WorldAsOneSystem + 6);
    v10 = 0;
    if ( result > 0 )
    {
      do
      {
        v25 = *(hkpConstraintListener::Self **)(*((uint32_t *)WorldAsOneSystem + 5) + 4 * v10++);
        result = G4_VCALL<int>(self, 52, v25);
      }
      while ( (int32_t)(*((uint32_t *)WorldAsOneSystem + 6)) > v10 );
    }
    if ( *((uint16_t *)WorldAsOneSystem + 3) != 0 )
    {
      do
      {
        v12 = *((uint32_t *)WorldAsOneSystem + 1);
        HIWORD(v11) = HIWORD(v12);
        LOWORD(v11) = 0;
        v13 = v11 | (uint16_t)(v12 - 1);
        v14 = v12;
        result = __sync_val_compare_and_swap((volatile int32_t *)WorldAsOneSystem + 1, v14, v13);
      }
      while ( v14 != result );
      if ( (uint16_t)v13 == 0 )
        return G4_VCALL<int>(WorldAsOneSystem, 16);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::removeWorld  (binary VA: 0x182d370)
// Original: hkpPhysicsContext::removeWorld
// ----------------------------------------------------------------------------
void hkpPhysicsContext::removeWorld(hkpPhysicsContext::Self *self, hkpWorld::Self *a2)
{
  int v2;
  hkpWorld::Self **v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;

  v2 = *((uint32_t *)self + 28);
  if ( v2 > 0 )
  {
    v3 = *((hkpWorld::Self ***)self + 27);
    if ( *v3 == a2 )
    {
      v9 = 0;
LABEL_9:
      v5 = 0;
      hkpWorld::removeWorldDeletionListener(a2, (hkpPhysicsContext::Self *)((char *)self + 88));
      if ( *((int *)self + 34) > 0 )
      {
        do
        {
          v6 = *(uint32_t *)(*((uint32_t *)self + 33) + 4 * v5++);
          G4_VCALL<void>(v6, 12, a2);
        }
        while ( (int32_t)(*((uint32_t *)self + 34)) > v5 );
      }
      hkpPhysicsContext::removeFromInspection(self, a2);
      v7 = *((uint32_t *)self + 27);
      v8 = *((uint32_t *)self + 28) - 1;
      *((uint32_t *)self + 28) = v8;
      if ( v9 != v8 )
        *(uint32_t *)(v7 + 4 * v9) = *(uint32_t *)(v7 + 4 * v8);
    }
    else
    {
      v4 = 0;
      while ( ++v4 != v2 )
      {
        if ( v3[v4] == a2 )
        {
          if ( v4 < 0 )
            return;
          v9 = v4;
          goto LABEL_9;
        }
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::worldDeletedCallback  (binary VA: 0x182d450)
// Original: hkpPhysicsContext::worldDeletedCallback
// ----------------------------------------------------------------------------
void hkpPhysicsContext::worldDeletedCallback(hkpPhysicsContext::Self *self, hkpWorld::Self *a2)
{
  hkpPhysicsContext::removeWorld(self, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::Destroy  (binary VA: 0x182d490)
// Original: hkpPhysicsContext::~hkpPhysicsContext
// ----------------------------------------------------------------------------
void hkpPhysicsContext::Destroy(hkpPhysicsContext::Self *self)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  hkProcessContext::Self *v6;
  void (**v7)(hkProcessContext::Self *);
  int v8;
  int v9;
  hkProcessContext::Self *v10;
  hkpWorld::Self *v11;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A1C48);
  *((uint32_t *)self + 2) = ((uint32_t)(uintptr_t)&off_20A1C90);
  *((uint32_t *)self + 22) = ((uint32_t)(uintptr_t)&off_20A1CA8);
  *((uint32_t *)self + 23) = ((uint32_t)(uintptr_t)&off_20A1CC0);
  *((uint32_t *)self + 24) = ((uint32_t)(uintptr_t)&off_20A1CE4);
  *((uint32_t *)self + 25) = ((uint32_t)(uintptr_t)&off_20A1D04);
  *((uint32_t *)self + 26) = ((uint32_t)(uintptr_t)&off_20A1D2C);
  v1 = *((uint32_t *)self + 28) - 1;
  v2 = 4 * v1;
  if ( v1 >= 0 )
  {
    do
    {
      --v1;
      v11 = *(hkpWorld::Self **)(*((uint32_t *)self + 27) + v2);
      v2 -= 4;
      hkpPhysicsContext::removeWorld(self, v11);
    }
    while ( v1 != -1 );
  }
  v3 = *((uint32_t *)self + 35);
  *((uint32_t *)self + 34) = 0;
  if ( v3 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 33),
      4 * v3);
  v4 = *((uint32_t *)self + 31);
  *((uint32_t *)self + 33) = 0;
  v5 = v4 - 1;
  *((uint32_t *)self + 35) = 0x80000000;
  if ( v5 >= 0 )
  {
    v6 = (hkProcessContext::Self *)(240 * v5 + *((uint32_t *)self + 30));
    do
    {
      v7 = *(void (***)(hkProcessContext::Self *))v6;
      --v5;
      v10 = v6;
      v6 = (hkProcessContext::Self *)((char *)v6 - 240);
      (*v7)(v10);
    }
    while ( v5 != -1 );
  }
  v8 = *((uint32_t *)self + 32);
  *((uint32_t *)self + 31) = 0;
  if ( v8 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 30),
      240 * (v8 & 0x3FFFFFFF));
  v9 = *((uint32_t *)self + 29);
  *((uint32_t *)self + 30) = 0;
  *((uint32_t *)self + 32) = 0x80000000;
  *((uint32_t *)self + 28) = 0;
  if ( v9 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 27),
      4 * v9);
  *((uint32_t *)self + 27) = 0;
  *((uint32_t *)self + 29) = 0x80000000;
  *((uint32_t *)self + 26) = ((uint32_t)(uintptr_t)&off_20A1C10);
  *((uint32_t *)self + 25) = ((uint32_t)(uintptr_t)&off_209EC68);
  *((uint32_t *)self + 24) = ((uint32_t)(uintptr_t)&off_20A1C28);
  *((uint32_t *)self + 23) = (uint32_t)(uintptr_t)(&off_2054DE8);
  *((uint32_t *)self + 22) = ((uint32_t)(uintptr_t)&off_209E850);
  hkProcessContext::Destroy((hkpPhysicsContext::Self *)((char *)self + 8));
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::Destroy_ea182d6d0  (binary VA: 0x182d6d0)
// Original: hkpPhysicsContext::~hkpPhysicsContext
// ----------------------------------------------------------------------------
void hkpPhysicsContext::Destroy_ea182d6d0(hkpPhysicsContext::Self *self)
{
  int v1;
  int v2;

  hkpPhysicsContext::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 144;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::setOwner  (binary VA: 0x182d790)
// Original: hkpPhysicsContext::setOwner
// ----------------------------------------------------------------------------
void hkpPhysicsContext::setOwner(hkpPhysicsContext::Self *self, hkVisualDebugger::Self *a2)
{
  int v2;
  int v3;
  int v4;
  hkpWorld::Self *v5;
  hkpWorld::Self *v6;

  if ( *((uint32_t *)self + 3) != 0 )
  {
    v2 = *((uint32_t *)self + 28) - 1;
    if ( v2 >= 0 )
    {
      v3 = 4 * v2;
      do
      {
        --v2;
        v5 = *(hkpWorld::Self **)(*((uint32_t *)self + 27) + v3);
        v3 -= 4;
        hkpPhysicsContext::removeFromInspection(self, v5);
      }
      while ( v2 != -1 );
    }
  }
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(a2);
  if ( a2 != nullptr && *((int *)self + 28) > 0 )
  {
    v4 = 0;
    do
    {
      v6 = *(hkpWorld::Self **)(*((uint32_t *)self + 27) + 4 * v4++);
      hkpPhysicsContext::addForInspection(self, v6);
    }
    while ( (int32_t)(*((uint32_t *)self + 28)) > v4 );
  }
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::findWorld  (binary VA: 0x182d840)
// Original: hkpPhysicsContext::findWorld
// ----------------------------------------------------------------------------
int hkpPhysicsContext::findWorld(hkpPhysicsContext::Self *self, hkpWorld::Self *a2)
{
  int v2;
  hkpWorld::Self **v3;
  int result;

  v2 = *((uint32_t *)self + 28);
  if ( v2 <= 0 )
    return -1;
  v3 = *((hkpWorld::Self ***)self + 27);
  result = 0;
  if ( *v3 != a2 )
  {
    while ( ++result != v2 )
    {
      if ( v3[result] == a2 )
        return result;
    }
    return -1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::addWorldAddedListener  (binary VA: 0x182d880)
// Original: hkpPhysicsContext::addWorldAddedListener
// ----------------------------------------------------------------------------
void hkpPhysicsContext::addWorldAddedListener(hkpPhysicsContext::Self *self, hkpPhysicsContextWorldListener::Self *a2)
{
  int v2;
  hkpPhysicsContextWorldListener::Self **v3;
  int v4;
  int v5;

  v2 = *((uint32_t *)self + 34);
  if ( v2 > 0 )
  {
    v3 = *((hkpPhysicsContextWorldListener::Self ***)self + 33);
    if ( *v3 == a2 )
      return;
    v4 = 0;
    while ( ++v4 != v2 )
    {
      if ( v3[v4] == a2 )
        return;
    }
  }
  if ( v2 == (*((uint32_t *)self + 35) & 0x3FFFFFFF) )
  {
    hkArrayUtil::reserveMore(
      (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
      (hkpPhysicsContext::Self *)((char *)self + 132),
      4,
      v5);
    v2 = *((uint32_t *)self + 34);
  }
  *(uint32_t *)(*((uint32_t *)self + 33) + 4 * v2) = (uint32_t)(uintptr_t)(a2);
  ++*((uint32_t *)self + 34);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContext::removeWorldAddedListener  (binary VA: 0x182d920)
// Original: hkpPhysicsContext::removeWorldAddedListener
// ----------------------------------------------------------------------------
void hkpPhysicsContext::removeWorldAddedListener(hkpPhysicsContext::Self *self, hkpPhysicsContextWorldListener::Self *a2)
{
  int v2;
  hkpPhysicsContextWorldListener::Self **v3;
  int v4;
  int v5;
  int v6;

  v2 = *((uint32_t *)self + 34);
  if ( v2 > 0 )
  {
    v3 = *((hkpPhysicsContextWorldListener::Self ***)self + 33);
    if ( *v3 == a2 )
    {
      v5 = 0;
      v4 = 0;
LABEL_8:
      v6 = v2 - 1;
      *((uint32_t *)self + 34) = v6;
      if ( v4 != v6 )
        v3[v5] = v3[v6];
    }
    else
    {
      v4 = 0;
      while ( ++v4 != v2 )
      {
        v5 = v4;
        if ( v3[v4] == a2 )
          goto LABEL_8;
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsData::Destroy  (binary VA: 0x1845060)
// Original: hkpPhysicsData::~hkpPhysicsData
// ----------------------------------------------------------------------------
void hkpPhysicsData::Destroy(hkpPhysicsData::Self *self)
{
  int v1;
  int v2;
  int32_t v3; // kr00_4
  int32_t v4;
  int32_t v5; // ett
  int v6;
  int i;
  int v8;
  int v9;
  int32_t v10; // kr04_4
  int32_t v11;
  int32_t v12; // ett
  int v13;
  int v14;

  v1 = *((uint32_t *)self + 2);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A3928);
  if ( v1 != 0 && *(uint16_t *)(v1 + 6) != 0 )
  {
    do
    {
      v3 = *(uint32_t *)(v1 + 4);
      HIWORD(v2) = HIWORD(v3);
      LOWORD(v2) = 0;
      v4 = v2 | (uint16_t)(v3 - 1);
      v5 = v3;
    }
    while ( v5 != __sync_val_compare_and_swap((volatile int32_t *)(v1 + 4), v5, v4) );
    if ( (uint16_t)v4 == 0 )
      G4_VCALL<void>(v1, 16);
  }
  v6 = *((uint32_t *)self + 4);
  for ( i = 0; i < v6; ++i )
  {
    v8 = *(uint32_t *)(*((uint32_t *)self + 3) + 4 * i);
    if ( *(uint16_t *)(v8 + 6) != 0 )
    {
      v14 = i;
      do
      {
        v10 = *(uint32_t *)(v8 + 4);
        HIWORD(v9) = HIWORD(v10);
        LOWORD(v9) = 0;
        v11 = v9 | (uint16_t)(v10 - 1);
        v12 = v10;
      }
      while ( v12 != __sync_val_compare_and_swap((volatile int32_t *)(v8 + 4), v12, v11) );
      i = v14;
      if ( (uint16_t)v11 == 0 )
        G4_VCALL<void>(v8, 16);
      v6 = *((uint32_t *)self + 4);
    }
  }
  v13 = *((uint32_t *)self + 5);
  *((uint32_t *)self + 4) = 0;
  if ( v13 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 3),
      4 * v13);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsData::Destroy_ea1845170  (binary VA: 0x1845170)
// Original: hkpPhysicsData::~hkpPhysicsData
// ----------------------------------------------------------------------------
void hkpPhysicsData::Destroy_ea1845170(hkpPhysicsData::Self *self)
{
  int v1;
  int v2;

  hkpPhysicsData::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 24;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsData::Construct  (binary VA: 0x18451d0)
// Original: hkpPhysicsData::hkpPhysicsData
// ----------------------------------------------------------------------------
void hkpPhysicsData::Construct(hkpPhysicsData::Self *self)
{
  *((uint32_t *)self + 1) = -65535;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A3928);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  *((uint32_t *)self + 2) = 0;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsData::populateFromWorld  (binary VA: 0x1845210)
// Original: hkpPhysicsData::populateFromWorld
// ----------------------------------------------------------------------------
int hkpPhysicsData::populateFromWorld(hkpPhysicsData::Self *self, const hkpWorld::Self *a2, int a3)
{
  hkpWorldCinfo::Self *v3;
  int result;
  int v5;
  int v6;
  int v7;
  int address;
  hkpWorldCinfo::Self *v9;
  typedef int _g4_t_v10;
  typedef uint8_t _g4_t_v11[4];
  typedef int _g4_t_v12;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v10)) > _g4_s0 ? (12u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v11)) > _g4_s1 ? (24u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v12)) > _g4_s2 ? (28u + sizeof(_g4_t_v12)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 12u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 24u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 28u);

  v3 = *((hkpWorldCinfo::Self **)self + 2);
  if ( v3 == nullptr )
  {
    address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    v9 = (hkpWorldCinfo::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                            *(uint32_t *)(*(uint32_t *)address + 44),
                            240);
    hkpWorldCinfo::Construct(v9);
    *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v9);
    v3 = v9;
  }
  hkpWorld::getCinfo(a2, v3);
  hkpWorld::getWorldAsSystems(a2, (hkpPhysicsData::Self *)((char *)self + 12));
  result = a3;
  if ( (uint8_t)a3 != 0 )
  {
    v11[0] = 0;
    v12 = 0;
    v5 = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    v6 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)v5 + 44) + 8))(*(uint32_t *)(*(uint32_t *)v5 + 44), 80);
    hkpPhysicsSystem::Construct((hkpPhysicsSystem::Self *)v6);
    *(uint32_t *)v6 = ((uint32_t)(uintptr_t)&off_20A1B88);
    *(uint32_t *)(v6 + 68) = 0;
    *(uint32_t *)(v6 + 72) = 0;
    *(uint32_t *)(v6 + 76) = 0x80000000;
    hkpSaveContactPointsUtil::saveContactPoints(v11, a2, v6);
    *(uint8_t *)(v6 + 64) = 0;
    v7 = *((uint32_t *)self + 4);
    if ( v7 == (*((uint32_t *)self + 5) & 0x3FFFFFFF) )
    {
      hkArrayUtil::reserveMore(
        (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
        (hkpPhysicsData::Self *)((char *)self + 12),
        4,
        v10);
      v7 = *((uint32_t *)self + 4);
    }
    result = *((uint32_t *)self + 3);
    *(uint32_t *)(result + 4 * v7) = v6;
    ++*((uint32_t *)self + 4);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsData::createWorld  (binary VA: 0x1845360)
// Original: hkpPhysicsData::createWorld
// ----------------------------------------------------------------------------
hkpAgentRegisterUtil::Self ** hkpPhysicsData::createWorld(int a1, char a2)
{
  return (hkpAgentRegisterUtil::Self **)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1845360)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsData::splitPhysicsSystems  (binary VA: 0x1845650)
// Original: hkpPhysicsData::splitPhysicsSystems
// ----------------------------------------------------------------------------
int hkpPhysicsData::splitPhysicsSystems(uint32_t *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1845650)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsData::findPhysicsSystemByName  (binary VA: 0x1845ed0)
// Original: hkpPhysicsData::findPhysicsSystemByName
// ----------------------------------------------------------------------------
int hkpPhysicsData::findPhysicsSystemByName(hkpPhysicsData::Self *self, char *a2)
{
  int v2;
  int i;

  v2 = *((uint32_t *)self + 4);
  if ( v2 > 0 )
  {
    for ( i = 0; i < v2; ++i )
    {
      if ( (*(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 3) + 4 * i) + 56) & 0xFFFFFFFE) != 0 )
      {
        if ( hkString::strCasecmp(
               (hkString::Self *)(*(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 3) + 4 * i) + 56) & 0xFFFFFFFE),
               a2) == 0 )
          return *(uint32_t *)(*((uint32_t *)self + 3) + 4 * i);
        v2 = *((uint32_t *)self + 4);
      }
    }
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsData::findRigidBodyByName  (binary VA: 0x1845f50)
// Original: hkpPhysicsData::findRigidBodyByName
// ----------------------------------------------------------------------------
int hkpPhysicsData::findRigidBodyByName(hkpPhysicsData::Self *self, char *a2)
{
  int v2;
  int v3;
  int v4;
  int i;
  int v6;
  int v8;

  v8 = 0;
  v2 = *((uint32_t *)self + 4);
  if ( v2 > 0 )
  {
    do
    {
      v3 = *(uint32_t *)(*((uint32_t *)self + 3) + 4 * v8);
      v4 = *(uint32_t *)(v3 + 12);
      if ( v4 > 0 )
      {
        for ( i = 0; i < v4; ++i )
        {
          v6 = *(uint32_t *)(*(uint32_t *)(v3 + 8) + 4 * i);
          if ( (*(uint32_t *)(v6 + 120) & 0xFFFFFFFE) != 0 )
          {
            if ( hkString::strCasecmp((hkString::Self *)(*(uint32_t *)(v6 + 120) & 0xFFFFFFFE), a2) == 0 )
              return v6;
            v4 = *(uint32_t *)(v3 + 12);
          }
        }
        v2 = *((uint32_t *)self + 4);
      }
      ++v8;
    }
    while ( v8 < v2 );
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContextWorldListener::Destroy  (binary VA: 0x18467e0)
// Original: hkpPhysicsContextWorldListener::~hkpPhysicsContextWorldListener
// ----------------------------------------------------------------------------
void hkpPhysicsContextWorldListener::Destroy(hkpPhysicsContextWorldListener::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A3A30);
}

// ----------------------------------------------------------------------------
// Function: hkpPhysicsContextWorldListener::Destroy_ea18468b0  (binary VA: 0x18468b0)
// Original: hkpPhysicsContextWorldListener::~hkpPhysicsContextWorldListener
// ----------------------------------------------------------------------------
void hkpPhysicsContextWorldListener::Destroy_ea18468b0(hkpPhysicsContextWorldListener::Self *self)
{
  int address;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A3A30);
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  (*(void (**)(uint32_t, hkpPhysicsContextWorldListener::Self *, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 12))(
    *(uint32_t *)(*(uint32_t *)address + 44),
    self,
    4);
}


